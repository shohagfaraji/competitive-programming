# Data integrity

The archive applies four integrity guarantees:

1. **Uniqueness:** one record per Codeforces `(contestId, index)` pair.
2. **Chronology:** the earliest accepted submission timestamp wins.
3. **Fidelity:** source is stored without transformations and accompanied by SHA-256.
4. **Traceability:** every manifest record contains the original submission URL and identifier.

Run `scripts/archive verify` after synchronization and before generating history. CI performs unit tests and manifest verification whenever a populated archive is pushed.

`data/submissions.json` is the normalized record-level manifest. `data/statistics.json` is a deterministic aggregate containing rating, language, year, active-day, and daily-solve distributions for external visualization or analysis.

Codeforces can re-rate or remove problems. The current API rating is used when a submission payload lacks one; missing ratings are deliberately placed in `codeforces/unrated/` rather than guessed.
