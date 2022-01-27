from __future__ import annotations

from dataclasses import asdict, dataclass
from datetime import datetime
from typing import Any


@dataclass(frozen=True, slots=True)
class ProblemKey:
    contest_id: int
    index: str

    @property
    def value(self) -> str:
        return f"{self.contest_id}:{self.index}"


@dataclass(frozen=True, slots=True)
class Solution:
    submission_id: int
    contest_id: int
    index: str
    name: str
    rating: int | None
    language: str
    submitted_at: datetime
    relative_path: str
    sha256: str
    url: str

    @property
    def problem_key(self) -> str:
        return f"{self.contest_id}:{self.index}"

    def to_dict(self) -> dict[str, Any]:
        result = asdict(self)
        result["submitted_at"] = self.submitted_at.isoformat()
        return result

    @classmethod
    def from_dict(cls, value: dict[str, Any]) -> Solution:
        payload = dict(value)
        payload["submitted_at"] = datetime.fromisoformat(payload["submitted_at"])
        return cls(**payload)
