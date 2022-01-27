from __future__ import annotations

import re
import unicodedata

LANGUAGE_EXTENSIONS: tuple[tuple[str, str], ...] = (
    ("GNU C++", ".cpp"),
    ("Clang++", ".cpp"),
    ("C++", ".cpp"),
    ("GNU C", ".c"),
    ("Clang C", ".c"),
    ("C#", ".cs"),
    ("Java", ".java"),
    ("Kotlin", ".kt"),
    ("PyPy", ".py"),
    ("Python", ".py"),
    ("Rust", ".rs"),
    ("Go", ".go"),
    ("JavaScript", ".js"),
    ("Node.js", ".js"),
    ("TypeScript", ".ts"),
    ("Ruby", ".rb"),
    ("PHP", ".php"),
    ("Haskell", ".hs"),
    ("Scala", ".scala"),
    ("Pascal", ".pas"),
    ("Delphi", ".pas"),
    ("D ", ".d"),
    ("OCaml", ".ml"),
    ("F#", ".fs"),
    ("Perl", ".pl"),
    ("Raku", ".raku"),
    ("Pike", ".pike"),
)


def extension_for(language: str) -> str:
    for prefix, extension in LANGUAGE_EXTENSIONS:
        if language.startswith(prefix):
            return extension
    return ".txt"


def sanitize_component(value: str, *, max_length: int = 90) -> str:
    normalized = unicodedata.normalize("NFKD", value)
    ascii_value = normalized.encode("ascii", "ignore").decode("ascii")
    clean = re.sub(r"[^A-Za-z0-9]+", "_", ascii_value).strip("_.")
    clean = re.sub(r"_+", "_", clean)
    return (clean or "Untitled")[:max_length].rstrip("_.")


def solution_filename(contest_id: int, index: str, name: str, language: str) -> str:
    problem = sanitize_component(f"{contest_id}{index}_{name}")
    return f"{problem}{extension_for(language)}"


def rating_directory(rating: int | None) -> str:
    return "unrated" if rating is None else str(rating)
