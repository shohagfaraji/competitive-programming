from datetime import date
from pathlib import Path

from cp_archive.archive import ArchiveBuilder
from cp_archive.config import load_settings


def submission(identifier: int, timestamp: int, verdict: str = "OK") -> dict:
    return {
        "id": identifier,
        "creationTimeSeconds": timestamp,
        "verdict": verdict,
        "programmingLanguage": "GNU C++17",
        "problem": {"contestId": 4, "index": "A", "name": "Watermelon"},
    }


def test_selects_earliest_accepted_independent_of_api_order() -> None:
    settings = load_settings(Path(__file__).parents[1] / "archive.yaml")
    builder = ArchiveBuilder(settings, client=None)  # type: ignore[arg-type]
    # Both timestamps fall in the configured date window.
    older = int(__import__("datetime").datetime(2022, 3, 1, tzinfo=settings.timezone).timestamp())
    newer = older + 100
    result = builder.select_first_accepted(
        [submission(3, newer), submission(2, older), submission(1, older - 1, "WRONG_ANSWER")],
        {"4:A": 800},
    )
    assert [item["id"] for item in result] == [2]
    assert result[0]["problem"]["rating"] == 800
    assert (
        date(2022, 3, 1)
        == __import__("datetime")
        .datetime.fromtimestamp(result[0]["creationTimeSeconds"], tz=settings.timezone)
        .date()
    )
