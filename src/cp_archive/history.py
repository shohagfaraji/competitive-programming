from __future__ import annotations

import os
import re
import subprocess
import tempfile
from pathlib import Path

from .config import ArchiveSettings
from .models import Solution


class HistoryError(RuntimeError):
    """Raised when historical commits cannot be created safely."""


def _git(root: Path, *args: str, env: dict[str, str] | None = None) -> str:
    process = subprocess.run(
        ["git", *args], cwd=root, env=env, text=True, capture_output=True, check=False
    )
    if process.returncode:
        raise HistoryError(process.stderr.strip() or process.stdout.strip())
    return process.stdout.strip()


class HistoryBuilder:
    def __init__(self, settings: ArchiveSettings) -> None:
        self.settings = settings

    def _validate(self, solutions: list[Solution], *, replace_existing: bool) -> str | None:
        if not (self.settings.root / ".git").is_dir():
            raise HistoryError(f"Not a Git repository: {self.settings.root}")
        existing = subprocess.run(
            ["git", "rev-parse", "--verify", "HEAD"],
            cwd=self.settings.root,
            capture_output=True,
            check=False,
        )
        current_head = existing.stdout.decode().strip() if existing.returncode == 0 else None
        if current_head and not replace_existing:
            raise HistoryError(
                "History generation is intentionally limited to repositories with no commits; "
                "use --force only when intentionally replacing generated archive history."
            )
        if not solutions:
            raise HistoryError("No solutions are present in the manifest")
        failures: list[str] = []
        for solution in solutions:
            path = self.settings.root / solution.relative_path
            if not path.is_file():
                failures.append(solution.relative_path)
            elif not solution.sha256:
                failures.append(f"{solution.relative_path} (missing digest)")
        if failures:
            sample = ", ".join(failures[:5])
            raise HistoryError(f"Archive is incomplete ({len(failures)} files): {sample}")
        return current_head

    def build(self, solutions: list[Solution], *, replace_existing: bool = False) -> list[str]:
        current_head = self._validate(solutions, replace_existing=replace_existing)
        if current_head:
            _git(
                self.settings.root,
                "update-ref",
                "refs/archive/backups/daily-history",
                current_head,
            )
        commits: list[str] = []
        descriptor, index_name = tempfile.mkstemp(prefix="cp-archive-index-")
        os.close(descriptor)
        Path(index_name).unlink()
        try:
            env = {**os.environ, "GIT_INDEX_FILE": index_name}
            _git(self.settings.root, "read-tree", "--empty", env=env)
            _git(self.settings.root, "add", "-A", env=env)
            for solution in solutions:
                _git(
                    self.settings.root,
                    "update-index",
                    "--force-remove",
                    "--",
                    solution.relative_path,
                    env=env,
                )
            parent: str | None = None
            ordered = sorted(
                solutions,
                key=lambda item: (item.submitted_at, item.submission_id),
            )
            for solution in ordered:
                _git(self.settings.root, "add", "--", solution.relative_path, env=env)
                tree = _git(self.settings.root, "write-tree", env=env)
                timestamp = solution.submitted_at.isoformat()
                commit_env = {
                    **env,
                    "GIT_AUTHOR_NAME": self.settings.git_author_name,
                    "GIT_AUTHOR_EMAIL": self.settings.git_author_email,
                    "GIT_COMMITTER_NAME": self.settings.git_author_name,
                    "GIT_COMMITTER_EMAIL": self.settings.git_author_email,
                    "GIT_AUTHOR_DATE": timestamp,
                    "GIT_COMMITTER_DATE": timestamp,
                }
                clean_name = re.sub(r"\s+", " ", solution.name).strip()
                message = self.settings.commit_message.format(
                    contest_id=solution.contest_id,
                    index=solution.index,
                    name=clean_name,
                )
                args = ["commit-tree", tree, "-m", message]
                if parent:
                    args.extend(["-p", parent])
                parent = _git(self.settings.root, *args, env=commit_env)
                commits.append(parent)
            if parent is None:
                raise HistoryError("No commits were generated")
            _git(self.settings.root, "update-ref", f"refs/heads/{self.settings.git_branch}", parent)
            _git(
                self.settings.root, "symbolic-ref", "HEAD", f"refs/heads/{self.settings.git_branch}"
            )
            _git(self.settings.root, "reset", "--mixed", "HEAD")
        finally:
            Path(index_name).unlink(missing_ok=True)
        return commits
