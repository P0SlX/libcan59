"""Locate developer tools without depending on a contributor's home directory."""

import os
from pathlib import Path
import platform
import re
import shutil


def _version_key(path):
    return tuple(int(part) for part in re.findall(r"\d+", path.name))


def _ndk_binary_directory(root):
    system = {"Linux": "linux", "Darwin": "darwin", "Windows": "windows"}.get(
        platform.system(), platform.system().lower()
    )
    machine = platform.machine().lower()
    architecture = "aarch64" if machine in ("aarch64", "arm64") else "x86_64"
    prebuilt = root / "toolchains/llvm/prebuilt"
    candidates = [prebuilt / f"{system}-{architecture}" / "bin"]
    candidates.extend(sorted(prebuilt.glob(f"{system}-*/bin")))
    for candidate in candidates:
        if (candidate / "clang++").is_file() or (candidate / "clang++.exe").is_file():
            return candidate.resolve()
    return None


def ndk_bin():
    """Return the selected Android NDK LLVM binary directory.

    An explicit NDK variable takes precedence. Otherwise use the newest installed
    side-by-side NDK in the configured/conventional SDK, then an NDK on PATH.
    An ordinary host clang is intentionally not accepted as an Android toolchain.
    """
    for variable in ("ANDROID_NDK_HOME", "ANDROID_NDK_ROOT", "CMAKE_ANDROID_NDK"):
        if os.environ.get(variable):
            root = Path(os.environ[variable]).expanduser()
            directory = _ndk_binary_directory(root)
            if directory:
                return directory
            raise RuntimeError(
                f"{variable}={root} does not contain an Android NDK LLVM toolchain "
                f"for {platform.system()}. Set it to the NDK installation root."
            )
    sdk_roots = [
        Path(os.environ[name]).expanduser()
        for name in ("ANDROID_HOME", "ANDROID_SDK_ROOT")
        if os.environ.get(name)
    ]
    sdk_roots.extend((Path.home() / "Android/Sdk", Path.home() / "Library/Android/sdk"))
    if os.environ.get("LOCALAPPDATA"):
        sdk_roots.append(Path(os.environ["LOCALAPPDATA"]) / "Android/Sdk")
    for sdk in dict.fromkeys(sdk_roots):
        roots = sorted((sdk / "ndk").glob("*"), key=_version_key, reverse=True)
        roots.append(sdk / "ndk-bundle")
        for root in roots:
            directory = _ndk_binary_directory(root)
            if directory:
                return directory
    for name in ("armv7a-linux-androideabi21-clang++", "clang++"):
        executable = shutil.which(name)
        if executable:
            directory = Path(executable).resolve().parent
            if (
                len(directory.parents) >= 5
                and _ndk_binary_directory(directory.parents[4]) == directory
            ):
                return directory
    raise RuntimeError(
        "Android NDK not found. Install an SDK side-by-side NDK and set "
        "ANDROID_NDK_HOME (or ANDROID_NDK_ROOT/CMAKE_ANDROID_NDK), or set "
        "ANDROID_HOME/ANDROID_SDK_ROOT to the SDK installation."
    )


def ndk_tool(name):
    """Return a specific executable from the selected Android NDK."""
    directory = ndk_bin()
    executable = directory / name
    if not executable.is_file() and platform.system() == "Windows":
        executable = directory / (name + ".exe")
    if not executable.is_file():
        raise RuntimeError(f"Android NDK tool {name!r} is missing from {directory}.")
    return executable


def kuna_tool():
    """Return the optional Kuna executable used by the recovery utilities."""
    value = (
        os.environ.get("KUNA_PATH") or os.environ.get("KUNA") or shutil.which("kuna")
    )
    if value:
        candidate = Path(value).expanduser()
        if candidate.is_file():
            return candidate.resolve()
    raise RuntimeError(
        "Kuna not found. Add kuna to PATH or set KUNA_PATH to its executable."
    )


def kuna_specs():
    """Return Ghidra language specifications used by the optional Kuna tools."""
    for variable in ("KUNA_SPECS", "GHIDRA_INSTALL_DIR", "GHIDRA_HOME"):
        if os.environ.get(variable):
            candidate = Path(os.environ[variable]).expanduser()
            if candidate.is_dir():
                return candidate.resolve()
            raise RuntimeError(f"{variable}={candidate} is not an existing directory.")
    executable = shutil.which("analyzeHeadless")
    if executable:
        return Path(executable).resolve().parent.parent
    candidates = sorted(
        Path.home().glob("ghidra_*_PUBLIC"), key=_version_key, reverse=True
    )
    for candidate in candidates:
        if (candidate / "Ghidra").is_dir():
            return candidate.resolve()
    raise RuntimeError(
        "Ghidra language specifications not found. Set KUNA_SPECS or "
        "GHIDRA_INSTALL_DIR to the Ghidra installation directory."
    )
