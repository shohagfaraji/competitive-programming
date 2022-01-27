from __future__ import annotations

import base64
import hashlib
import json
import logging
from datetime import datetime
from pathlib import Path
from typing import Any

from tqdm import tqdm

from .codeforces import CodeforcesClient, CodeforcesError, SourceUnavailableError
from .config import ArchiveSettings
from .models import Solution
from .naming import rating_directory, solution_filename

LOGGER = logging.getLogger(__name__)


class ArchiveIncompleteError(RuntimeError):
    """Raised when one or more selected solutions have no retrievable source."""


class ArchiveBuilder:
    def __init__(self, settings: ArchiveSettings, client: CodeforcesClient) -> None:
        self.settings = settings
        self.client = client

    def select_first_accepted(
        self, submissions: list[dict[str, Any]], ratings: dict[str, int]
    ) -> list[dict[str, Any]]:
        selected: dict[str, dict[str, Any]] = {}
        for submission in submissions:
            problem = submission.get("problem", {})
            contest_id = problem.get("contestId") or submission.get("contestId")
            index = problem.get("index")
            if submission.get("verdict") != self.settings.accepted_verdict:
                continue
            if contest_id is None or not index:
                LOGGER.warning(
                    "Skipping submission %s without a stable problem key", submission.get("id")
                )
                continue
            submitted_at = datetime.fromtimestamp(
                int(submission["creationTimeSeconds"]), tz=self.settings.timezone
            )
            if not self.settings.start_date <= submitted_at.date() <= self.settings.end_date:
                continue
            key = f"{contest_id}:{index}"
            enriched = dict(submission)
            enriched_problem = dict(problem)
            enriched_problem.setdefault("rating", ratings.get(key))
            enriched["problem"] = enriched_problem
            previous = selected.get(key)
            if (
                previous is None
                or submission["creationTimeSeconds"] < previous["creationTimeSeconds"]
            ):
                selected[key] = enriched
        return sorted(selected.values(), key=lambda item: (item["creationTimeSeconds"], item["id"]))

    def _destination(self, submission: dict[str, Any]) -> Path:
        problem = submission["problem"]
        rating = problem.get("rating")
        filename = solution_filename(
            int(problem["contestId"]),
            str(problem["index"]),
            str(problem["name"]),
            str(submission["programmingLanguage"]),
        )
        return self.settings.codeforces_directory / rating_directory(rating) / filename

    def _source_bytes(self, submission: dict[str, Any]) -> bytes:
        if "sourceBase64" in submission:
            try:
                return base64.b64decode(str(submission["sourceBase64"]), validate=True)
            except (ValueError, base64.binascii.Error) as exc:
                raise SourceUnavailableError(
                    f"Submission {submission['id']} contains invalid base64 source"
                ) from exc
        if "source" in submission:
            return str(submission["source"]).encode("utf-8")
        problem = submission["problem"]
        return self.client.fetch_source_from_page(
            int(problem["contestId"]), int(submission["id"])
        ).encode("utf-8")

    def materialize(
        self, selected: list[dict[str, Any]], *, metadata_only: bool = False
    ) -> tuple[list[Solution], list[int]]:
        existing = {entry.problem_key: entry for entry in load_manifest(self.settings.manifest)}
        solutions: list[Solution] = []
        missing: list[int] = []
        for submission in tqdm(
            selected, desc="Archiving first accepted solutions", unit="solution"
        ):
            problem = submission["problem"]
            key = f"{problem['contestId']}:{problem['index']}"
            destination = self._destination(submission)
            previous = existing.get(key)
            source_bytes: bytes | None = None
            if previous and (self.settings.root / previous.relative_path).exists():
                destination = self.settings.root / previous.relative_path
                source_bytes = destination.read_bytes()
            elif not metadata_only:
                try:
                    source_bytes = self._source_bytes(submission)
                except SourceUnavailableError as exc:
                    LOGGER.warning("%s", exc)
                    missing.append(int(submission["id"]))

            if source_bytes is not None:
                destination.parent.mkdir(parents=True, exist_ok=True)
                if not destination.exists() or destination.read_bytes() != source_bytes:
                    destination.write_bytes(source_bytes)
                digest = hashlib.sha256(source_bytes).hexdigest()
            else:
                digest = ""
            submitted_at = datetime.fromtimestamp(
                int(submission["creationTimeSeconds"]), tz=self.settings.timezone
            )
            relative = destination.relative_to(self.settings.root).as_posix()
            solutions.append(
                Solution(
                    submission_id=int(submission["id"]),
                    contest_id=int(problem["contestId"]),
                    index=str(problem["index"]),
                    name=str(problem["name"]),
                    rating=int(problem["rating"]) if problem.get("rating") is not None else None,
                    language=str(submission["programmingLanguage"]),
                    submitted_at=submitted_at,
                    relative_path=relative,
                    sha256=digest,
                    url=(
                        f"https://codeforces.com/contest/{problem['contestId']}"
                        f"/submission/{submission['id']}"
                    ),
                )
            )
        save_manifest(self.settings.manifest, self.settings.handle, solutions)
        return solutions, missing

    def sync(self, *, metadata_only: bool = False) -> tuple[list[Solution], list[int]]:
        canonical = self.client.validate_handle(self.settings.handle)
        LOGGER.info("Resolved Codeforces handle %s to %s", self.settings.handle, canonical)
        cached_sources = self.client.has_complete_source_cache(canonical, self.settings.page_size)
        if not metadata_only and not self.client.has_api_credentials and not cached_sources:
            raise CodeforcesError(
                "Exact source download requires CODEFORCES_API_KEY and "
                "CODEFORCES_API_SECRET; account passwords are intentionally unsupported. "
                "See docs/USAGE.md for secure setup."
            )
        include_sources = not metadata_only and (self.client.has_api_credentials or cached_sources)
        submissions = self.client.fetch_submissions(
            canonical, self.settings.page_size, include_sources=include_sources
        )
        ratings = self.client.fetch_problem_ratings()
        selected = self.select_first_accepted(submissions, ratings)
        LOGGER.info("Selected %d unique first accepted solutions", len(selected))
        return self.materialize(selected, metadata_only=metadata_only)


def save_manifest(path: Path, handle: str, solutions: list[Solution]) -> None:
    path.parent.mkdir(parents=True, exist_ok=True)
    payload = {
        "schema_version": 1,
        "platform": "Codeforces",
        "handle": handle,
        "total": len(solutions),
        "solutions": [solution.to_dict() for solution in solutions],
    }
    path.write_text(json.dumps(payload, indent=2, ensure_ascii=False) + "\n", encoding="utf-8")


def load_manifest(path: Path) -> list[Solution]:
    if not path.exists():
        return []
    payload = json.loads(path.read_text(encoding="utf-8"))
    if payload.get("schema_version") != 1:
        raise ValueError(f"Unsupported manifest schema in {path}")
    return [Solution.from_dict(item) for item in payload.get("solutions", [])]
