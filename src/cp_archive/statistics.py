from __future__ import annotations

import json
from collections import Counter
from pathlib import Path
from typing import Any

from .models import Solution


def language_family(language: str) -> str:
    if "C++" in language:
        return "C++"
    if language.startswith(("PyPy", "Python")):
        return "Python"
    if language.startswith("GNU C"):
        return "C"
    return language.split()[0]


def build_statistics(solutions: list[Solution]) -> dict[str, Any]:
    by_rating = Counter(
        str(item.rating) if item.rating is not None else "unrated" for item in solutions
    )
    by_language = Counter(language_family(item.language) for item in solutions)
    by_year = Counter(str(item.submitted_at.year) for item in solutions)
    active_days = Counter(item.submitted_at.date().isoformat() for item in solutions)
    rated = [item for item in solutions if item.rating is not None]
    return {
        "schema_version": 1,
        "total_unique_solved": len(solutions),
        "active_days": len(active_days),
        "first_solve": min((item.submitted_at.isoformat() for item in solutions), default=None),
        "last_solve": max((item.submitted_at.isoformat() for item in solutions), default=None),
        "highest_rating": max((item.rating for item in rated), default=None),
        "by_rating": dict(
            sorted(
                by_rating.items(),
                key=lambda pair: (
                    pair[0] == "unrated",
                    int(pair[0]) if pair[0].isdigit() else 0,
                ),
            )
        ),
        "by_language": dict(by_language.most_common()),
        "by_year": dict(sorted(by_year.items())),
        "solves_per_day": dict(sorted(active_days.items())),
    }


def write_statistics(root: Path, solutions: list[Solution]) -> Path:
    path = root / "data" / "statistics.json"
    path.parent.mkdir(parents=True, exist_ok=True)
    path.write_text(
        json.dumps(build_statistics(solutions), indent=2, ensure_ascii=False) + "\n",
        encoding="utf-8",
    )
    return path
