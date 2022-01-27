from pathlib import Path

from cp_archive.config import load_settings
from cp_archive.readme import render_readme


def test_empty_readme_is_complete() -> None:
    settings = load_settings(Path(__file__).parents[1] / "archive.yaml")
    rendered = render_readme(settings, [])
    assert "Competitive Programming Archive" in rendered
    assert "ready for its first synchronization" in rendered
    assert "TODO" not in rendered
