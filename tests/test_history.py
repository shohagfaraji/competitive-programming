from __future__ import annotations

import hashlib
import subprocess
from dataclasses import replace
from datetime import datetime, timedelta
from pathlib import Path

from cp_archive.config import load_settings
from cp_archive.history import HistoryBuilder
from cp_archive.models import Solution


def run_git(root: Path, *args: str) -> str:
    return subprocess.run(
        ["git", *args], cwd=root, check=True, capture_output=True, text=True
    ).stdout.strip()


def test_history_creates_one_commit_per_solution(tmp_path: Path) -> None:
    run_git(tmp_path, "init", "-b", "main")
    (tmp_path / "README.md").write_text("archive\n", encoding="utf-8")
    source_dir = tmp_path / "codeforces" / "800"
    source_dir.mkdir(parents=True)
    base_time = datetime.fromisoformat("2022-03-01T10:00:00+06:00")
    solutions: list[Solution] = []
    for number, offset in enumerate((0, 3600, 86400), start=1):
        relative = f"codeforces/800/{number}A_Example.cpp"
        payload = f"int main() {{ return {number}; }}\n".encode()
        (tmp_path / relative).write_bytes(payload)
        solutions.append(
            Solution(
                submission_id=number,
                contest_id=number,
                index="A",
                name="Example",
                rating=800,
                language="GNU C++17",
                submitted_at=base_time + timedelta(seconds=offset),
                relative_path=relative,
                sha256=hashlib.sha256(payload).hexdigest(),
                url=f"https://codeforces.com/contest/{number}/submission/{number}",
            )
        )
    settings = replace(load_settings(Path(__file__).parents[1] / "archive.yaml"), root=tmp_path)
    commits = HistoryBuilder(settings).build(solutions)
    assert len(commits) == 3
    assert run_git(tmp_path, "rev-list", "--count", "HEAD") == "3"
    subjects = run_git(tmp_path, "log", "--format=%s", "--reverse").splitlines()
    assert subjects == [
        "Solve CF 1A - Example",
        "Solve CF 2A - Example",
        "Solve CF 3A - Example",
    ]
    assert run_git(tmp_path, "status", "--porcelain") == ""
