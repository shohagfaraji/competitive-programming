# Usage

## Installation

Python 3.11 or newer and Git are required.

```bash
python3 -m venv .venv
source .venv/bin/activate
python -m pip install -r requirements-dev.txt
```

All commands can be run through `scripts/archive`; an editable installation with `python -m pip install -e .` also provides the `cp-archive` command.

## Synchronize the archive

Codeforces exposes submission metadata publicly, while exact source retrieval through `user.status?includeSources=true` is restricted to the account owner. Create an API key and secret at Codeforces **Settings → API**, then run:

```bash
scripts/archive sync
```

The command securely asks for the API key and secret. Input is hidden, is retained only for the running process, and is removed immediately afterward. The values are never written to configuration, logs, the manifest, or Git. API credentials are intentionally used instead of an account password.

To inspect counts and generate statistics before source credentials are available:

```bash
scripts/archive sync --metadata-only
```

Metadata pages are cached under `.cache/codeforces/`. Rerunning is safe and resumes without refetching completed pages or rewriting identical source files. Delete only the relevant cache page when an upstream response needs to be refreshed.

## Verify integrity

```bash
scripts/archive verify
```

Verification recomputes SHA-256 for every source and fails on missing or changed files.

## Build historical commits

```bash
scripts/archive build-history
```

For safety, this command runs only when the repository has no commits. It refuses incomplete archives and builds commits through an isolated temporary Git index before updating `main`. Inspect the result, then publish it:

```bash
git log --reverse --format='%ad %s' --date=iso-strict
git push --set-upstream origin main
```

Every unique first-accepted solution receives its own commit. The message follows `Solve CF <id><index> - <problem name>`, and both `GIT_AUTHOR_DATE` and `GIT_COMMITTER_DATE` use the original submission timestamp.

## Refresh generated documentation

```bash
scripts/archive render
```

The command deterministically rebuilds `README.md` from `data/submissions.json`.
