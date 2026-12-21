#!/usr/bin/env python3
"""Check the published C++ sources with clang-format 18; use --fix to edit them."""

import argparse
import os
from pathlib import Path
import re
import shutil
import subprocess
import sys

SOURCE_ROOT = Path(__file__).resolve().parents[1]
PROJECT_ROOT = SOURCE_ROOT.parent
SUPPORTED_MAJOR = 18
SOURCE_EXTENSIONS = {".c", ".cc", ".cpp", ".cxx", ".h", ".hh", ".hpp", ".hxx"}


def source_files():
    """Include library sources, examples and the two distributed unit tests."""
    files = {
        path
        for directory in ("abi", "include", "src", "examples")
        for path in (SOURCE_ROOT / directory).rglob("*")
        if path.is_file() and path.suffix in SOURCE_EXTENSIONS
    }
    for name in ("source_tests.cpp", "jni_tests.cpp"):
        path = SOURCE_ROOT / "tests" / name
        if not path.is_file():
            raise ValueError(f"Required unit-test source is missing: {path}")
        files.add(path)
    return sorted(files)


def formatter_executable(selected):
    if selected:
        executable = shutil.which(os.path.expanduser(selected))
        if not executable:
            raise ValueError(f"clang-format executable was not found: {selected}")
        return executable
    for name in ("clang-format-18", "clang-format"):
        executable = shutil.which(name)
        if executable:
            return executable
    raise ValueError(
        "clang-format 18 was not found. Use --clang-format /path/to/clang-format, "
        "set CLANG_FORMAT, or add clang-format-18 to PATH. "
        "Android NDK 27.1.12297006 includes the reference formatter (18.0.2)."
    )


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument(
        "--clang-format",
        default=os.environ.get("CLANG_FORMAT"),
        metavar="EXECUTABLE",
        help="Formatter executable (default: CLANG_FORMAT, then PATH).",
    )
    parser.add_argument(
        "--fix", action="store_true", help="Explicitly apply formatting in place."
    )
    args = parser.parse_args()
    try:
        executable = formatter_executable(args.clang_format)
        version = subprocess.run(
            [executable, "--version"],
            check=True,
            capture_output=True,
            text=True,
        ).stdout.strip()
        match = re.search(r"clang-format version (\d+)\.", version)
        if not match or int(match.group(1)) != SUPPORTED_MAJOR:
            raise ValueError(
                f"Expected clang-format {SUPPORTED_MAJOR}; found {version!r}. "
                "Use the formatter from Android NDK 27.1.12297006 (18.0.2)."
            )
        configuration = PROJECT_ROOT / ".clang-format"
        if not configuration.is_file():
            raise ValueError(f"Formatting configuration is missing: {configuration}")
        files = source_files()
        if not files:
            raise ValueError("No C++ source files were found.")
        print(version, flush=True)
        mode = "Formatting" if args.fix else "Checking"
        print(f"{mode} {len(files)} C++ files.", flush=True)
        command = [executable, f"--style=file:{configuration}"]
        command.extend(["-i"] if args.fix else ["--dry-run", "--Werror"])
        result = subprocess.run(command + [str(path) for path in files])
        if result.returncode == 0:
            print("C++ formatting is consistent.")
        elif not args.fix:
            print(
                "Formatting differences found. Re-run with --fix to apply them.",
                file=sys.stderr,
            )
        return result.returncode
    except (OSError, ValueError, subprocess.CalledProcessError) as error:
        print(f"Format check failed: {error}", file=sys.stderr)
        return 2


if __name__ == "__main__":
    raise SystemExit(main())
