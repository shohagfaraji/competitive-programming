# Competitive Programming Archive

[![Codeforces](https://img.shields.io/badge/Codeforces-cse-1f8acb?logo=codeforces&logoColor=white)](https://codeforces.com/profile/cse)
[![Solutions](https://img.shields.io/badge/unique_solutions-2,283-brightgreen)](data/submissions.json)
[![Archive](https://img.shields.io/badge/archive-reproducible-6f42c1)](docs/ARCHITECTURE.md)
[![License: MIT](https://img.shields.io/badge/License-MIT-yellow.svg)](LICENSE)

A reproducible archive of **2,283 unique Codeforces problems**, selected as the first accepted submission for each problem.

This repository documents my competitive-programming journey from 2022 through 2025. It is generated from authoritative Codeforces submission metadata, retains source code exactly as submitted, and reconstructs one Git commit per unique solved problem using the original timestamp.

## At a glance

| Metric | Value |
|---|---|
| Unique problems solved | **2,283** |
| First solve | [326175B](https://codeforces.com/contest/326175/submission/144248991) · 27 Jan 2022 |
| Last solve | [2039A](https://codeforces.com/contest/2039/submission/355938748) · 31 Dec 2025 |
| Highest-rated solve | 2000 · [380C — Sereja and Brackets](https://codeforces.com/contest/380/submission/228992647) |
| Active solving days | **1,008** |
| Languages used | **8** |

## Statistics

<details open>
<summary><strong>Rating distribution</strong></summary>

| Rating | Solutions |
|---:|---:|
| 800 | 656 |
| 900 | 221 |
| 1000 | 171 |
| 1100 | 144 |
| 1200 | 321 |
| 1300 | 247 |
| 1400 | 183 |
| 1500 | 80 |
| 1600 | 51 |
| 1700 | 9 |
| 1800 | 3 |
| 1900 | 5 |
| 2000 | 2 |
| Unrated | 190 |

</details>

<details>
<summary><strong>Language distribution</strong></summary>

| Language | Solutions |
|---:|---:|
| C++ | 2004 |
| Java | 259 |
| C | 11 |
| PHP | 5 |
| JavaScript | 1 |
| Python | 1 |
| Mysterious | 1 |
| Pike | 1 |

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
