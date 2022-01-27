from __future__ import annotations

import hashlib
import json
import logging
import os
import random
import string
import time
from pathlib import Path
from typing import Any

import requests
from bs4 import BeautifulSoup
from requests.adapters import HTTPAdapter
from urllib3.util.retry import Retry

LOGGER = logging.getLogger(__name__)


class CodeforcesError(RuntimeError):
    """Raised when Codeforces returns an invalid or unsuccessful response."""


class SourceUnavailableError(CodeforcesError):
    """Raised when a submission's exact source cannot be retrieved."""


class CodeforcesClient:
    API_ROOT = "https://codeforces.com/api"
    SITE_ROOT = "https://codeforces.com"

    def __init__(self, cache_dir: Path, delay_seconds: float = 2.1) -> None:
        self.cache_dir = cache_dir
        self.cache_dir.mkdir(parents=True, exist_ok=True)
        self.delay_seconds = delay_seconds
        self._last_request = 0.0
        retry = Retry(
            total=6,
            backoff_factor=1.0,
            status_forcelist=(429, 500, 502, 503, 504),
            allowed_methods=frozenset({"GET"}),
        )
        self.session = requests.Session()
        self.session.headers.update(
            {"User-Agent": "competitive-programming-archive/1.0 (+GitHub archive maintainer)"}
        )
        self.session.mount("https://", HTTPAdapter(max_retries=retry))

    @property
    def has_api_credentials(self) -> bool:
        return bool(os.getenv("CODEFORCES_API_KEY") and os.getenv("CODEFORCES_API_SECRET"))

    def has_complete_source_cache(self, handle: str, page_size: int) -> bool:
        offset = 1
        while True:
            cache = self.cache_dir / f"status-{handle}-{offset}-{page_size}-True.json"
            if not cache.exists():
                return False
            page = json.loads(cache.read_text(encoding="utf-8"))
            if any("sourceBase64" not in item and "source" not in item for item in page):
                return False
            if len(page) < page_size:
                return True
            offset += page_size

    def _throttle(self) -> None:
        wait = self.delay_seconds - (time.monotonic() - self._last_request)
        if wait > 0:
            time.sleep(wait)

    @staticmethod
    def _signed_params(method: str, params: dict[str, Any]) -> dict[str, Any]:
        api_key = os.environ.get("CODEFORCES_API_KEY")
        secret = os.environ.get("CODEFORCES_API_SECRET")
        if not api_key or not secret:
            raise CodeforcesError(
                "Source download requires CODEFORCES_API_KEY and CODEFORCES_API_SECRET. "
                "Create them in Codeforces Settings > API and export them only for this command."
            )
        signed = {**params, "apiKey": api_key, "time": int(time.time())}
        query = "&".join(f"{key}={signed[key]}" for key in sorted(signed))
        prefix = "".join(random.SystemRandom().choices(string.ascii_letters + string.digits, k=6))
        digest = hashlib.sha512(f"{prefix}/{method}?{query}#{secret}".encode()).hexdigest()
        signed["apiSig"] = prefix + digest
        return signed

    def _api_get(
        self, method: str, params: dict[str, Any], *, authenticated: bool = False
    ) -> list[dict[str, Any]] | dict[str, Any]:
        request_params = self._signed_params(method, params) if authenticated else params
        self._throttle()
        response = self.session.get(f"{self.API_ROOT}/{method}", params=request_params, timeout=45)
        self._last_request = time.monotonic()
        response.raise_for_status()
        payload = response.json()
        if payload.get("status") != "OK":
            raise CodeforcesError(payload.get("comment", "Codeforces API request failed"))
        return payload["result"]

    def validate_handle(self, handle: str) -> str:
        result = self._api_get("user.info", {"handles": handle, "checkHistoricHandles": "true"})
        if not isinstance(result, list) or not result:
            raise CodeforcesError(f"Codeforces handle not found: {handle}")
        return str(result[0]["handle"])

    def fetch_submissions(
        self, handle: str, page_size: int, *, include_sources: bool
    ) -> list[dict[str, Any]]:
        submissions: list[dict[str, Any]] = []
        offset = 1
        while True:
            cache = self.cache_dir / f"status-{handle}-{offset}-{page_size}-{include_sources}.json"
            if cache.exists():
                page = json.loads(cache.read_text(encoding="utf-8"))
                LOGGER.info("Loaded cached submissions page at offset %d", offset)
            else:
                params: dict[str, Any] = {"handle": handle, "from": offset, "count": page_size}
                if include_sources:
                    params["includeSources"] = "true"
                result = self._api_get("user.status", params, authenticated=include_sources)
                if not isinstance(result, list):
                    raise CodeforcesError("Unexpected user.status response")
                page = result
                cache.write_text(json.dumps(page, ensure_ascii=False), encoding="utf-8")
            submissions.extend(page)
            LOGGER.info("Fetched %d submissions", len(submissions))
            if len(page) < page_size:
                return submissions
            offset += page_size

    def fetch_problem_ratings(self) -> dict[str, int]:
        cache = self.cache_dir / "problemset.json"
        if cache.exists():
            problems = json.loads(cache.read_text(encoding="utf-8"))
        else:
            result = self._api_get("problemset.problems", {})
            if not isinstance(result, dict):
                raise CodeforcesError("Unexpected problemset.problems response")
            problems = result.get("problems", [])
            cache.write_text(json.dumps(problems, ensure_ascii=False), encoding="utf-8")
        return {
            f"{problem['contestId']}:{problem['index']}": int(problem["rating"])
            for problem in problems
            if "contestId" in problem and "rating" in problem
        }

    def fetch_source_from_page(self, contest_id: int, submission_id: int) -> str:
        url = f"{self.SITE_ROOT}/contest/{contest_id}/submission/{submission_id}"
        self._throttle()
        response = self.session.get(url, timeout=45)
        self._last_request = time.monotonic()
        if response.status_code != 200:
            raise SourceUnavailableError(
                f"Submission {submission_id} returned HTTP {response.status_code}"
            )
        source = BeautifulSoup(response.text, "html.parser").select_one("#program-source-text")
        if source is None:
            raise SourceUnavailableError(f"Source not present on submission page {submission_id}")
        return source.get_text()
