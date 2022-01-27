from __future__ import annotations

from dataclasses import dataclass
from datetime import date
from pathlib import Path
from typing import Any
from zoneinfo import ZoneInfo

import yaml


class ConfigurationError(ValueError):
    """Raised when archive configuration is invalid."""


@dataclass(frozen=True, slots=True)
class ArchiveSettings:
    root: Path
    owner_name: str
    handle: str
    historical_handles: tuple[str, ...]
    start_date: date
    end_date: date
    timezone: ZoneInfo
    accepted_verdict: str
    codeforces_directory: Path
    manifest: Path
    request_delay_seconds: float
    page_size: int
    git_author_name: str
    git_author_email: str
    git_branch: str
    commit_message: str


def _required(mapping: dict[str, Any], key: str) -> Any:
    if key not in mapping:
        raise ConfigurationError(f"Missing required configuration key: {key}")
    return mapping[key]


def load_settings(path: Path) -> ArchiveSettings:
    path = path.resolve()
    with path.open("r", encoding="utf-8") as stream:
        raw = yaml.safe_load(stream) or {}
    owner = _required(raw, "owner")
    archive = _required(raw, "archive")
    git = _required(raw, "git")
    root = path.parent
    start = date.fromisoformat(str(_required(archive, "start_date")))
    end = date.fromisoformat(str(_required(archive, "end_date")))
    if end < start:
        raise ConfigurationError("archive.end_date must not precede archive.start_date")
    page_size = int(archive.get("page_size", 1000))
    if not 1 <= page_size <= 10_000:
        raise ConfigurationError("archive.page_size must be between 1 and 10000")
    return ArchiveSettings(
        root=root,
        owner_name=str(_required(owner, "name")),
        handle=str(_required(owner, "codeforces_handle")),
        historical_handles=tuple(owner.get("historical_handles", [])),
        start_date=start,
        end_date=end,
        timezone=ZoneInfo(str(_required(archive, "timezone"))),
        accepted_verdict=str(archive.get("accepted_verdict", "OK")),
        codeforces_directory=root / str(archive.get("codeforces_directory", "codeforces")),
        manifest=root / str(archive.get("manifest", "data/submissions.json")),
        request_delay_seconds=float(archive.get("request_delay_seconds", 2.1)),
        page_size=page_size,
        git_author_name=str(_required(git, "author_name")),
        git_author_email=str(_required(git, "author_email")),
        git_branch=str(git.get("branch", "main")),
        commit_message=str(_required(git, "commit_message")),
    )
