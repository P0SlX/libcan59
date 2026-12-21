#!/usr/bin/env python3
"""Create a reproducible source archive from an explicit release allowlist."""

import argparse
import gzip
import hashlib
import io
import os
from pathlib import Path
import re
import tarfile


ROOT = Path(__file__).resolve().parents[2]
REQUIRED_FILES = (
    "README.md",
    "NOTICE.md",
    "CONTRIBUTING.md",
    ".clang-format",
    ".editorconfig",
    ".gitignore",
    "source/README.md",
    "source/CMakeLists.txt",
    "source/CMakePresets.json",
    "source/tests/source_tests.cpp",
    "source/tests/jni_tests.cpp",
    "source/tools/package_source.py",
)
OPTIONAL_FILES = ("source/tools/check_format.py",)
DIRECTORIES = {
    ".github": {".yml", ".yaml"},
    "docs": {".md"},
    "source/cmake": {".cmake", ".in"},
    "source/abi": {".cpp", ".hpp", ".h", ".inc", ".S"},
    "source/include": {".hpp", ".h", ".inc"},
    "source/src": {".cpp", ".hpp", ".h", ".inc", ".S"},
    "source/examples": {".cpp", ".hpp", ".h"},
}
EXCLUDED_COMPONENTS = {
    ".git",
    "__pycache__",
    "dist",
    "reports",
    "reverse-engineering",
    "support",
}


def release_files(root):
    """Return sorted regular source files, rejecting links and binary content."""
    selected = set(REQUIRED_FILES)
    for name in OPTIONAL_FILES:
        if (root / name).exists():
            selected.add(name)

    for name, suffixes in DIRECTORIES.items():
        directory = root / name
        if not directory.is_dir() or directory.is_symlink():
            raise ValueError(f"Missing or linked release directory: {name}")
        for path in directory.rglob("*"):
            relative = path.relative_to(root)
            if any(
                part in EXCLUDED_COMPONENTS or part.startswith("build")
                for part in relative.parts[:-1]
            ):
                continue
            if path.name == "legacy_symbols.hpp":
                continue
            if path.is_symlink():
                raise ValueError(f"Symlinks are not release inputs: {relative}")
            if path.is_file() and path.suffix in suffixes:
                selected.add(relative.as_posix())

    contents = {}
    for name in sorted(selected):
        path = root / name
        if path.is_symlink() or not path.is_file():
            raise ValueError(f"Missing or linked release file: {name}")
        if root.resolve() not in path.resolve().parents:
            raise ValueError(f"Release file escapes the project directory: {name}")
        data = path.read_bytes()
        if b"\0" in data:
            raise ValueError(f"Binary content is not a source release input: {name}")
        contents[name] = data
    return contents


def project_version(root):
    source = (root / "source/CMakeLists.txt").read_text(encoding="utf-8")
    match = re.search(r"project\(can59\s+VERSION\s+([\d.]+)\b", source)
    if not match:
        raise ValueError("Cannot read the version from source/CMakeLists.txt")
    return match.group(1)


def source_date_epoch():
    value = os.environ.get("SOURCE_DATE_EPOCH", "0")
    if not re.fullmatch(r"\d+", value):
        raise ValueError("SOURCE_DATE_EPOCH must be a nonnegative integer")
    epoch = int(value)
    if epoch > 0xFFFFFFFF:
        raise ValueError("SOURCE_DATE_EPOCH exceeds the gzip timestamp range")
    return epoch


def write_archive(output, prefix, contents, epoch):
    manifest = "".join(
        f"{hashlib.sha256(data).hexdigest()}  {name}\n"
        for name, data in sorted(contents.items())
    ).encode("utf-8")
    files = dict(contents, SHA256SUMS=manifest)
    output.parent.mkdir(parents=True, exist_ok=True)
    with output.open("wb") as destination:
        with gzip.GzipFile(
            filename="", fileobj=destination, mode="wb", mtime=epoch
        ) as compressed:
            with tarfile.open(
                fileobj=compressed, mode="w", format=tarfile.PAX_FORMAT
            ) as archive:
                directory = tarfile.TarInfo(prefix)
                directory.type = tarfile.DIRTYPE
                directory.mode = 0o755
                directory.mtime = epoch
                archive.addfile(directory)
                for name, data in sorted(files.items()):
                    entry = tarfile.TarInfo(f"{prefix}/{name}")
                    entry.size = len(data)
                    entry.mode = 0o644
                    entry.mtime = epoch
                    archive.addfile(entry, io.BytesIO(data))


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--version", help="Archive label; defaults to the CMake version")
    parser.add_argument("--output", type=Path, help="Output .tar.gz path")
    parser.add_argument("--list", action="store_true", help="List selected paths without writing")
    args = parser.parse_args()

    try:
        version = args.version or project_version(ROOT)
        if not re.fullmatch(r"[A-Za-z0-9][A-Za-z0-9._-]*", version):
            raise ValueError("Version must be a nonempty alphanumeric archive label")
        epoch = source_date_epoch()
        contents = release_files(ROOT)
        if args.list:
            print("\n".join(contents))
            return
        prefix = f"libcan59-{version}"
        output = (args.output or ROOT / "dist" / f"{prefix}.tar.gz").resolve()
        if output in {(ROOT / name).resolve() for name in contents}:
            raise ValueError("Output would overwrite a release input")
        write_archive(output, prefix, contents, epoch)
    except (OSError, ValueError) as error:
        parser.exit(1, f"package_source: {error}\n")

    digest = hashlib.sha256(output.read_bytes()).hexdigest()
    print(f"{output}\n{len(contents)} source files + SHA256SUMS\nSHA256 {digest}")


if __name__ == "__main__":
    main()
