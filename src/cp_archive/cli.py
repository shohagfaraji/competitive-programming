from __future__ import annotations

import argparse
import getpass
import hashlib
import logging
import os
import sys
from pathlib import Path

from .archive import ArchiveBuilder, load_manifest
from .codeforces import CodeforcesClient, CodeforcesError
from .config import ConfigurationError, load_settings
from .history import HistoryBuilder, HistoryError
from .readme import write_readme
from .statistics import write_statistics


def configure_logging(root: Path, verbose: bool) -> None:
    log_dir = root / "logs"
    log_dir.mkdir(parents=True, exist_ok=True)
    handlers: list[logging.Handler] = [
        logging.StreamHandler(),
        logging.FileHandler(log_dir / "archive.log", encoding="utf-8"),
    ]
    logging.basicConfig(
        level=logging.DEBUG if verbose else logging.INFO,
        format="%(asctime)s | %(levelname)-8s | %(name)s | %(message)s",
        handlers=handlers,
    )


def parser() -> argparse.ArgumentParser:
    result = argparse.ArgumentParser(
        prog="cp-archive", description="Build and maintain the competitive-programming archive."
    )
    result.add_argument("--config", type=Path, default=Path("archive.yaml"))
    result.add_argument("--verbose", action="store_true")
    commands = result.add_subparsers(dest="command", required=True)
    sync = commands.add_parser("sync", help="Fetch submissions, sources, and regenerate metadata")
    sync.add_argument(
        "--metadata-only",
        action="store_true",
        help="Select solutions and build statistics without downloading source code",
    )
    commands.add_parser("render", help="Regenerate README.md from the local manifest")
    commands.add_parser("verify", help="Verify all source files against manifest SHA-256 digests")
    history = commands.add_parser(
        "build-history", help="Create one historical Git commit per solved problem"
    )
    history.add_argument(
        "--force",
        action="store_true",
        help="Replace existing generated history after creating a local backup reference",
    )
    return result


def verify(root: Path, manifest: Path) -> tuple[int, list[str]]:
    solutions = load_manifest(manifest)
    failures: list[str] = []
    for solution in solutions:
        path = root / solution.relative_path
        if not path.is_file():
            failures.append(f"missing: {solution.relative_path}")
            continue
        digest = hashlib.sha256(path.read_bytes()).hexdigest()
        if digest != solution.sha256:
            failures.append(f"digest mismatch: {solution.relative_path}")
    return len(solutions), failures


def prompt_for_codeforces_credentials() -> bool:
    """Prompt securely when source access credentials are not already configured."""
    if os.getenv("CODEFORCES_API_KEY") and os.getenv("CODEFORCES_API_SECRET"):
        return False
    if not sys.stdin.isatty():
        raise CodeforcesError(
            "Codeforces API credentials are required. Run this command in an interactive terminal."
        )
    print("Exact source download requires credentials from https://codeforces.com/settings/api")
    api_key = getpass.getpass("Codeforces API key (input hidden): ").strip()
    api_secret = getpass.getpass("Codeforces API secret (input hidden): ").strip()
    if not api_key or not api_secret:
        raise CodeforcesError("Both the Codeforces API key and API secret are required")
    os.environ["CODEFORCES_API_KEY"] = api_key
    os.environ["CODEFORCES_API_SECRET"] = api_secret
    return True


def main(argv: list[str] | None = None) -> int:
    args = parser().parse_args(argv)
    try:
        settings = load_settings(args.config)
        configure_logging(settings.root, args.verbose)
        if args.command == "sync":
            client = CodeforcesClient(
                settings.root / ".cache" / "codeforces", settings.request_delay_seconds
            )
            prompted = False
            if not args.metadata_only and not client.has_complete_source_cache(
                settings.handle, settings.page_size
            ):
                prompted = prompt_for_codeforces_credentials()
            try:
                solutions, missing = ArchiveBuilder(settings, client).sync(
                    metadata_only=args.metadata_only
                )
            finally:
                if prompted:
                    os.environ.pop("CODEFORCES_API_KEY", None)
                    os.environ.pop("CODEFORCES_API_SECRET", None)
            write_readme(settings, solutions)
            write_statistics(settings.root, solutions)
            logging.info("Archive contains %d selected unique solutions", len(solutions))
            if missing:
                logging.error(
                    "%d sources could not be retrieved. Configure Codeforces API credentials "
                    "and rerun; cached metadata makes the operation resumable.",
                    len(missing),
                )
                return 2
            return 0
        solutions = load_manifest(settings.manifest)
        if args.command == "render":
            write_readme(settings, solutions)
            write_statistics(settings.root, solutions)
            logging.info("README regenerated from %d solutions", len(solutions))
            return 0
        if args.command == "verify":
            count, failures = verify(settings.root, settings.manifest)
            if failures:
                for failure in failures:
                    logging.error("%s", failure)
                return 2
            logging.info("Verified %d solution files", count)
            return 0
        if args.command == "build-history":
            commits = HistoryBuilder(settings).build(solutions, replace_existing=args.force)
            logging.info("Created %d historical solution commits", len(commits))
            return 0
    except KeyboardInterrupt:
        logging.warning("Interrupted safely; cached pages and completed source files are retained")
        return 130
    except (ConfigurationError, CodeforcesError, HistoryError, OSError, ValueError) as exc:
        logging.error("%s", exc)
        return 1
    return 1


if __name__ == "__main__":
    sys.exit(main())
