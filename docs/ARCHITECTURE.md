# Architecture

The project separates remote acquisition, deterministic selection, filesystem materialization, presentation, and Git history construction.

```text
Codeforces API
      │
      ▼
CodeforcesClient ── retry, signing, throttling, page cache
      │
      ▼
ArchiveBuilder ─── first-accepted selection, naming, exact-byte writes
      │
      ├── codeforces/<rating>/<problem>.<ext>
      └── data/submissions.json
                  │
          ┌───────┴────────┐
          ▼                ▼
    README renderer   HistoryBuilder
                      isolated Git index
```

## Stable identity and selection

A problem is identified by `(contestId, index)`, not by its title. Submissions are filtered by configured local date and accepted verdict. For each identity, the minimum `creationTimeSeconds` is selected, making the result independent of the API's newest-first ordering and page boundaries.

## Source fidelity

Authenticated API responses provide the submitted source string. It is encoded as UTF-8 and written directly as bytes with no formatting, header injection, newline normalization, or compilation. SHA-256 is recorded after writing.

## Determinism

Solution ordering, naming, README tables, manifest serialization, and per-problem commit ordering are deterministic. A second run with unchanged upstream data produces the same tracked files.

## Safety boundaries

Secrets are read only from process environment. Logs and cache are ignored. The history builder refuses repositories with an existing `HEAD`, never force-pushes, and validates source completeness before changing a branch reference.
