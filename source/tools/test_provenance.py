"""Bind differential evidence to source, harness, helpers and reference inputs."""

import ast
import hashlib
import inspect
import re
import stat
from functools import lru_cache
from pathlib import Path

ROOT = Path(__file__).resolve().parents[1]
COMMON_INPUTS = frozenset(
    {
        "../libcan59.so",
        "../reverse-engineering/scripts/inventory.py",
        "../reverse-engineering/recovered/index.json",
        "tools/test_provenance.py",
        "tools/toolchain.py",
        "tests/support/legacy_symbols.hpp",
    }
)


def file_state(path):
    """Track replacement, edits and restored mtimes without rereading file data."""
    try:
        info = path.stat()
    except FileNotFoundError:
        return None
    return (
        info.st_dev,
        info.st_ino,
        info.st_size,
        info.st_mtime_ns,
        info.st_ctime_ns,
        info.st_mode,
    )


@lru_cache(maxsize=4096)
def cached_digest(path, state):
    result = hashlib.sha256(path.read_bytes()).hexdigest()
    if file_state(path) != state:
        raise OSError(f"Input changed while hashing: {path}")
    return result


def digest(path):
    target = (ROOT / path).absolute()
    state = file_state(target)
    if state is None:
        raise FileNotFoundError(target)
    return cached_digest(target, state)


def literal_path(node):
    """Resolve a literal ROOT / 'path' expression without executing test code."""
    if isinstance(node, ast.Name) and node.id == "ROOT":
        return ROOT
    if isinstance(node, ast.Constant) and isinstance(node.value, str):
        return node.value
    if isinstance(node, ast.BinOp) and isinstance(node.op, ast.Div):
        left, right = literal_path(node.left), literal_path(node.right)
        if left is not None and isinstance(right, str):
            return Path(left) / right
    return None


_dependency_cache = {}


def unchanged(states):
    return all(file_state(path) == state for path, state in states.items())


def dependencies(path):
    """Follow local includes, Python helpers, and literal input manifest reads."""
    key = (ROOT, path)
    cached = _dependency_cache.get(key)
    if cached is not None and unchanged(cached[1]):
        return cached[0]
    result = {path}
    states = {}

    def is_file(candidate):
        state = file_state(candidate)
        states.setdefault(candidate, state)
        return state is not None and stat.S_ISREG(state[-1])

    def visit(relative):
        target = ROOT / relative
        states.setdefault(target, file_state(target))
        source = target.read_text()
        candidates = []
        if target.suffix == ".py":
            for node in ast.walk(ast.parse(source)):
                if isinstance(node, ast.ImportFrom) and node.module:
                    candidates.append(
                        target.parent / (node.module.replace(".", "/") + ".py")
                    )
                elif isinstance(node, ast.Import):
                    candidates.extend(
                        target.parent / (item.name.replace(".", "/") + ".py")
                        for item in node.names
                    )
                elif (
                    isinstance(node, ast.Call)
                    and isinstance(node.func, ast.Attribute)
                    and node.func.attr == "read_text"
                ):
                    resolved = literal_path(node.func.value)
                    if isinstance(resolved, Path):
                        candidates.append(resolved)
        elif target.suffix in {".cpp", ".hpp", ".h", ".c"}:
            for name in re.findall(r'^\s*#include\s+"([^"]+)"', source, re.M):
                options = [target.parent / name, ROOT / "include" / name]
                candidates.extend(next(([p] for p in options if is_file(p)), []))
        for candidate in candidates:
            if not is_file(candidate):
                continue
            candidate = candidate.resolve()
            try:
                child = str(candidate.relative_to(ROOT))
            except ValueError:
                continue
            if child not in result:
                result.add(child)
                visit(child)

    visit(path)
    if not unchanged(states):
        raise OSError(f"Inputs changed while discovering dependencies: {path}")
    selected = frozenset(result)
    _dependency_cache[key] = (selected, states)
    return selected


def source_hashes(*paths):
    selected = set(COMMON_INPUTS)
    caller = Path(inspect.currentframe().f_back.f_globals["__file__"]).resolve()
    for path in (*paths, str(caller.relative_to(ROOT))):
        selected.update(dependencies(path))
    states = {ROOT / path: file_state(ROOT / path) for path in selected}
    hashes = {path: digest(path) for path in sorted(selected)}
    if not unchanged(states):
        raise OSError("Inputs changed while recording evidence provenance")
    return hashes


def all_match(entries):
    try:
        return all(expected == digest(path) for path, expected in entries)
    except (OSError, ValueError):
        return False


def matches(report, path):
    try:
        if not isinstance(report, dict):
            return False
        hashes = report.get("source_sha256", {})
        if (
            not isinstance(hashes, dict)
            or report.get("returncode") != 0
            or not COMMON_INPUTS <= hashes.keys()
        ):
            return False
        required = dependencies(path) | COMMON_INPUTS
        for recorded in hashes:
            if not recorded.startswith("../") and Path(recorded).suffix in {
                ".cpp",
                ".hpp",
                ".h",
                ".c",
                ".py",
            }:
                required |= dependencies(recorded)
        return required <= hashes.keys() and all_match(tuple(sorted(hashes.items())))
    except (OSError, ValueError, TypeError, SyntaxError):
        return False
