from __future__ import annotations

from collections import Counter
from pathlib import Path

from .config import ArchiveSettings
from .models import Solution
from .statistics import language_family


def _table(counter: Counter[str | int], heading: str) -> str:
    rows = [f"| {heading} | Solutions |", "|---:|---:|"]
    rows.extend(f"| {key} | {value} |" for key, value in counter.items())
    return "\n".join(rows)


def render_readme(settings: ArchiveSettings, solutions: list[Solution]) -> str:
    if not solutions:
        summary = "The archive has been configured and is ready for its first synchronization."
        first = last = highest = "—"
    else:
        summary = (
            f"A reproducible archive of **{len(solutions):,} unique Codeforces problems**, "
            "selected as the first accepted submission for each problem."
        )
        first_solution = min(solutions, key=lambda item: item.submitted_at)
        last_solution = max(solutions, key=lambda item: item.submitted_at)
        rated = [item for item in solutions if item.rating is not None]
        top = max(rated, key=lambda item: item.rating or 0) if rated else None
        first = f"[{first_solution.contest_id}{first_solution.index}]({first_solution.url}) · {first_solution.submitted_at:%d %b %Y}"
        last = f"[{last_solution.contest_id}{last_solution.index}]({last_solution.url}) · {last_solution.submitted_at:%d %b %Y}"
        highest = (
            f"{top.rating} · [{top.contest_id}{top.index} — {top.name}]({top.url})"
            if top
            else "Unrated"
        )
    ratings: Counter[str | int] = Counter(
        item.rating if item.rating is not None else "Unrated" for item in solutions
    )
    ratings = Counter(
        dict(
            sorted(
                ratings.items(),
                key=lambda pair: (
                    pair[0] == "Unrated",
                    pair[0] if isinstance(pair[0], int) else 0,
                ),
            )
        )
    )
    languages = Counter(language_family(item.language) for item in solutions)
    languages = Counter(dict(languages.most_common()))
    return f"""# Competitive Programming Archive

[![Codeforces](https://img.shields.io/badge/Codeforces-{settings.handle}-1f8acb?logo=codeforces&logoColor=white)](https://codeforces.com/profile/{settings.handle})
[![Solutions](https://img.shields.io/badge/unique_solutions-{len(solutions):,}-brightgreen)](data/submissions.json)
[![Archive](https://img.shields.io/badge/archive-reproducible-6f42c1)](docs/ARCHITECTURE.md)
[![License: MIT](https://img.shields.io/badge/License-MIT-yellow.svg)](LICENSE)

{summary}

This repository documents my competitive-programming journey from 2022 through 2025. It is generated from authoritative Codeforces submission metadata, retains source code exactly as submitted, and reconstructs one Git commit per unique solved problem using the original timestamp.

## At a glance

| Metric | Value |
|---|---|
| Unique problems solved | **{len(solutions):,}** |
| First solve | {first} |
| Last solve | {last} |
| Highest-rated solve | {highest} |
| Active solving days | **{len({item.submitted_at.date() for item in solutions}):,}** |
| Languages used | **{len(languages):,}** |

## Statistics

<details open>
<summary><strong>Rating distribution</strong></summary>

{_table(ratings, "Rating") if ratings else "No rating data has been synchronized yet."}

</details>

<details>
<summary><strong>Language distribution</strong></summary>

{_table(languages, "Language") if languages else "No language data has been synchronized yet."}

</details>

## Repository layout

```text
.
├── codeforces/          # Exact accepted sources under <rating>/
├── data/                # Machine-readable archive manifest
├── docs/                # Architecture and operating documentation
├── logs/                # Runtime logs (ignored except for .gitkeep)
├── scripts/             # Stable command wrappers
├── src/cp_archive/      # Typed archive/import/history implementation
└── tests/               # Unit and integration-oriented tests
```

Each source filename follows `<contest><index>_<sanitized_problem_name>.<extension>`. The manifest links every file to its submission, timestamp, language, rating, and SHA-256 digest.

## Automation

The importer pages through the Codeforces API with retry and rate limiting, resolves historical handles, filters the configured date range, selects the chronologically first accepted submission per stable problem key, infers the correct extension, and resumes from a local cache after interruption. README statistics and the JSON manifest are regenerated deterministically.

Historical commits are constructed with Git plumbing in a temporary index. Every unique problem produces one commit named `Solve CF <id><index> - <name>`; both author and committer dates use that solution's original accepted timestamp.

See [Usage](docs/USAGE.md), [Architecture](docs/ARCHITECTURE.md), and [Data integrity](docs/DATA_INTEGRITY.md) for operational details.

## License

Automation code and repository documentation are available under the [MIT License](LICENSE). Individual problem statements belong to their respective platforms. Submitted solution source is retained here as the author's work.
"""


def write_readme(settings: ArchiveSettings, solutions: list[Solution]) -> Path:
    path = settings.root / "README.md"
    path.write_text(render_readme(settings, solutions), encoding="utf-8")
    return path
