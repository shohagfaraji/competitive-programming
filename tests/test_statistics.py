from cp_archive.statistics import build_statistics


def test_empty_statistics_are_machine_readable() -> None:
    stats = build_statistics([])
    assert stats["total_unique_solved"] == 0
    assert stats["first_solve"] is None
    assert stats["by_rating"] == {}
