from cp_archive.naming import extension_for, rating_directory, sanitize_component, solution_filename


def test_extensions_cover_common_codeforces_languages() -> None:
    assert extension_for("GNU C++20 (64)") == ".cpp"
    assert extension_for("PyPy 3-64") == ".py"
    assert extension_for("Java 21") == ".java"
    assert extension_for("Unknown VM") == ".txt"


def test_filename_is_portable_and_stable() -> None:
    assert sanitize_component('A/B: "Odd" <Name>?') == "A_B_Odd_Name"
    assert solution_filename(4, "A", "Watermelon", "GNU C++17") == "4A_Watermelon.cpp"


def test_unrated_directory() -> None:
    assert rating_directory(None) == "unrated"
    assert rating_directory(800) == "800"
