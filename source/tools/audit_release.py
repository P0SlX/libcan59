#!/usr/bin/env python3
"""Build and audit an ARM32 release against its reference ABI.

The report binds successful checks to the exact sources, build configuration,
dependency libraries and produced ELF. It is evidence for the checked ABI and
host JNI tests, not for target-device integration or universal equivalence.
"""

import argparse
from collections import Counter, defaultdict
import hashlib
import json
import os
from pathlib import Path
import struct
import subprocess

ROOT = Path(__file__).resolve().parents[1]
SCHEMA_VERSION = 2


def sha256(path):
    return hashlib.sha256(Path(path).read_bytes()).hexdigest()


def path_key(path):
    return os.path.relpath(Path(path).resolve(), ROOT)


def source_files():
    files = {ROOT / "CMakeLists.txt", Path(__file__).resolve()}
    for folder in ("abi", "src", "include", "cmake"):
        files.update(path for path in (ROOT / folder).rglob("*") if path.is_file())
    files.update((ROOT / "tests").glob("*.cpp"))
    files.add(ROOT / "reports/external-runtime-functions.json")
    return sorted(files)


def current_sources():
    return {path_key(path): sha256(path) for path in source_files()}


def audit_is_current(report):
    """Reject legacy, missing, changed-source and changed-artifact evidence."""
    try:
        if (
            report.get("schema_version") != SCHEMA_VERSION
            or report.get("result") != "pass"
        ):
            return False
        if report.get("source_sha256") != current_sources():
            return False
        artifacts = report.get("artifact_sha256", {})
        required = {
            report["inputs"][name] for name in ("original", "reconstructed", "hardware")
        }
        required.add(report["build"]["cache"])
        if not required <= artifacts.keys():
            return False
        if not artifacts or any(
            sha256(ROOT / path) != expected for path, expected in artifacts.items()
        ):
            return False
        return report["build"]["returncode"] == 0
    except (KeyError, OSError, ValueError, TypeError):
        return False


class ArmElf:
    """The ELF32 sections needed for symbol and relocated vtable comparisons."""

    def __init__(self, path):
        self.path = Path(path)
        self.data = self.path.read_bytes()
        if self.data[:6] != b"\x7fELF\x01\x01":
            raise ValueError(f"{path}: expected little-endian ELF32")
        header = struct.unpack_from("<HHIIIIIHHHHHH", self.data, 16)
        if header[1] != 40:
            raise ValueError(f"{path}: expected ARM ELF")
        self.type, self.flags = header[0], header[6]
        raw = [
            struct.unpack_from("<10I", self.data, header[5] + i * header[10])
            for i in range(header[11])
        ]
        names = self.data[raw[header[12]][4] : raw[header[12]][4] + raw[header[12]][5]]
        fields = (
            "name_offset",
            "type",
            "flags",
            "address",
            "offset",
            "size",
            "link",
            "info",
            "alignment",
            "entry_size",
        )
        self.sections = [dict(zip(fields, item)) for item in raw]
        for section in self.sections:
            section["name"] = self.string_at(names, section["name_offset"])
        self.by_section = {section["name"]: section for section in self.sections}
        table = self.by_section[".dynsym"]
        strings = self.section_bytes(self.sections[table["link"]])
        self.symbols = []
        for offset in range(table["offset"], table["offset"] + table["size"], 16):
            name, value, size, info, visibility, section = struct.unpack_from(
                "<IIIBBH", self.data, offset
            )
            self.symbols.append(
                dict(
                    name=self.string_at(strings, name),
                    value=value,
                    size=size,
                    type=info & 15,
                    binding=info >> 4,
                    visibility=visibility & 3,
                    section=section,
                )
            )
        self.exports = {
            s["name"]: s for s in self.symbols if s["name"] and s["section"]
        }
        self.by_value = defaultdict(set)
        for symbol in self.exports.values():
            self.by_value[symbol["value"]].add(symbol["name"])
        self.relocations = {}
        for section in self.sections:
            if section["type"] != 9 or not section["flags"] & 2:
                continue
            for offset in range(
                section["offset"], section["offset"] + section["size"], 8
            ):
                address, info = struct.unpack_from("<II", self.data, offset)
                self.relocations[address] = (info & 255, info >> 8)
        self.needed, self.soname = [], None
        dynamic = self.by_section.get(".dynamic")
        if dynamic:
            strings = self.section_bytes(self.sections[dynamic["link"]])
            for offset in range(
                dynamic["offset"], dynamic["offset"] + dynamic["size"], 8
            ):
                tag, value = struct.unpack_from("<iI", self.data, offset)
                if tag == 1:
                    self.needed.append(self.string_at(strings, value))
                elif tag == 14:
                    self.soname = self.string_at(strings, value)

    @staticmethod
    def string_at(data, offset):
        end = data.index(0, offset)
        return data[offset:end].decode("utf-8")

    def section_bytes(self, section):
        return self.data[section["offset"] : section["offset"] + section["size"]]

    def word(self, address):
        for section in self.sections:
            if section["type"] != 8 and section["flags"] & 2:
                if (
                    section["address"] <= address
                    and address + 4 <= section["address"] + section["size"]
                ):
                    return struct.unpack_from(
                        "<I",
                        self.data,
                        section["offset"] + address - section["address"],
                    )[0]
        raise ValueError(f"{self.path}: unmapped word {address:#x}")

    def pointer(self, address):
        value = self.word(address)
        kind, index = self.relocations.get(address, (0, 0))
        if kind in (2, 21, 22):
            symbol = self.symbols[index]
            return (
                {symbol["name"]},
                symbol["value"] + value if kind == 2 else symbol["value"],
            )
        if kind not in (0, 23):
            raise ValueError(f"{self.path}: unsupported ARM pointer relocation {kind}")
        return (self.by_value.get(value, set()), value)


def symbol_audit(original, rebuilt, excluded_addresses):
    result = {}
    for category, kind in (
        ("application_function_symbols", 2),
        ("application_object_symbols", 1),
    ):
        expected = {
            name: item
            for name, item in original.exports.items()
            if item["type"] == kind
            and (kind != 2 or hex(item["value"] & ~1) not in excluded_addresses)
        }
        missing, mismatches = [], []
        for name, item in expected.items():
            actual = rebuilt.exports.get(name)
            if actual is None:
                missing.append(name)
                continue
            fields = ["type", "binding", "visibility"] + (["size"] if kind == 1 else [])
            for field in fields:
                if item[field] != actual[field]:
                    mismatches.append(
                        dict(
                            symbol=name,
                            field=field,
                            expected=item[field],
                            actual=actual[field],
                        )
                    )
        result[category] = dict(
            expected=len(expected),
            present=len(expected) - len(missing),
            missing=missing,
            mismatches=mismatches,
            ok=not missing and not mismatches,
        )
    counts = Counter(s["name"] for s in rebuilt.symbols if s["name"] and s["section"])
    result["duplicate_dynamic_symbols"] = {
        name: count for name, count in counts.items() if count > 1
    }
    return result


def vtable_audit(original, rebuilt):
    mismatches, count, slots = [], 0, 0
    for name, symbol in original.exports.items():
        if not name.startswith("_ZTV"):
            continue
        count += 1
        actual = rebuilt.exports.get(name)
        if actual is None or symbol["size"] != actual["size"] or symbol["size"] % 4:
            mismatches.append(dict(symbol=name, reason="missing or different size"))
            continue
        for offset in range(0, symbol["size"], 4):
            expected_names, expected_value = original.pointer(symbol["value"] + offset)
            actual_names, actual_value = rebuilt.pointer(actual["value"] + offset)
            if offset >= 8:
                slots += 1
            matches = (
                bool(expected_names & actual_names)
                if expected_names
                else expected_value == actual_value
            )
            if not matches:
                mismatches.append(
                    dict(
                        symbol=name,
                        offset=offset,
                        expected=sorted(expected_names) or expected_value,
                        actual=sorted(actual_names) or actual_value,
                    )
                )
    return dict(tables=count, slots=slots, mismatches=mismatches, ok=not mismatches)


def run(command):
    result = subprocess.run(
        [str(part) for part in command],
        cwd=ROOT,
        text=True,
        stdout=subprocess.PIPE,
        stderr=subprocess.STDOUT,
    )
    return dict(
        command=[str(part) for part in command],
        returncode=result.returncode,
        output=result.stdout[-12000:],
    )


def cache_values(path):
    values = {}
    for line in path.read_text().splitlines():
        if line and not line.startswith(("#", "//")) and "=" in line:
            key, value = line.split("=", 1)
            values[key.split(":", 1)[0]] = value
    return values


def platform_library_directory(cache, explicit):
    if explicit:
        return explicit.resolve()
    toolchain = Path(cache.get("CMAKE_TOOLCHAIN_FILE", ""))
    ndk = Path(
        cache.get("CMAKE_ANDROID_NDK")
        or cache.get("ANDROID_NDK")
        or os.environ.get("ANDROID_NDK_HOME")
        or toolchain.parents[2]
    )
    api = cache.get("ANDROID_PLATFORM", "android-21").removeprefix("android-")
    candidates = list(
        ndk.glob(
            f"toolchains/llvm/prebuilt/*/sysroot/usr/lib/arm-linux-androideabi/{api}"
        )
    )
    if len(candidates) != 1:
        raise ValueError(
            "Cannot determine NDK platform libraries; supply --platform-libraries"
        )
    return candidates[0]


def main():
    parser = argparse.ArgumentParser(description=__doc__)
    parser.add_argument("--library", type=Path, required=True)
    parser.add_argument("--build-dir", type=Path, required=True)
    parser.add_argument("--host-build-dir", type=Path)
    parser.add_argument("--original", type=Path, default=ROOT.parent / "libcan59.so")
    parser.add_argument("--hardware", type=Path, default=ROOT.parent / "libts59xhw.so")
    parser.add_argument("--platform-libraries", type=Path)
    parser.add_argument("--target", default="can59_reconstructed")
    parser.add_argument("--jobs", type=int, default=4)
    parser.add_argument(
        "--output", type=Path, default=ROOT / "reports/final-abi-build-audit.json"
    )
    args = parser.parse_args()
    args.library, args.build_dir = args.library.resolve(), args.build_dir.resolve()
    if not args.library.is_relative_to(args.build_dir):
        parser.error("--library must be inside --build-dir so its build is checked")
    before = current_sources()
    build = run(
        ["cmake", "--build", args.build_dir, "--target", args.target, "-j", args.jobs]
    )
    cache_path = args.build_dir / "CMakeCache.txt"
    build["cache"] = path_key(cache_path)
    if build["returncode"]:
        args.output.write_text(
            json.dumps(
                dict(schema_version=SCHEMA_VERSION, result="fail", build=build),
                indent=2,
            )
            + "\n"
        )
        print(build["output"])
        return 1
    original, rebuilt = ArmElf(args.original), ArmElf(args.library)
    classification = json.loads(
        (ROOT / "reports/external-runtime-functions.json").read_text()
    )
    excluded = {row["addr"] for row in classification["functions"]}
    symbols = symbol_audit(original, rebuilt, excluded)
    vtables = vtable_audit(original, rebuilt)
    platform = platform_library_directory(
        cache_values(cache_path), args.platform_libraries
    )
    providers, artifacts = (
        {},
        {
            path_key(path): sha256(path)
            for path in (args.original, args.library, args.hardware, cache_path)
        },
    )
    missing_providers = []
    for name in rebuilt.needed:
        path = args.hardware if name == "libts59xhw.so" else platform / name
        if not path.is_file():
            missing_providers.append(name)
            continue
        providers[name] = ArmElf(path).exports
        artifacts[path_key(path)] = sha256(path)
    unresolved, resolved = [], {}
    for symbol in rebuilt.symbols:
        if not symbol["name"] or symbol["section"]:
            continue
        matches = [
            name for name, exports in providers.items() if symbol["name"] in exports
        ]
        if not matches and symbol["binding"] != 2:
            unresolved.append(symbol["name"])
        resolved[symbol["name"]] = matches or ["optional weak import"]
    expected_jni = sorted(
        name
        for name in original.exports
        if name.startswith(("_ZN11CJNIHandler", "_ZN13CJNIUIHandler"))
    )
    jni = dict(
        result="not-run",
        expected_symbols=expected_jni,
        missing_symbols=sorted(set(expected_jni) - rebuilt.exports.keys()),
    )
    if args.host_build_dir:
        host_dir = args.host_build_dir.resolve()
        jni["build"] = run(
            [
                "cmake",
                "--build",
                host_dir,
                "--target",
                "can59_jni_tests",
                "-j",
                args.jobs,
            ]
        )
        if jni["build"]["returncode"] == 0:
            jni["test"] = run(
                [
                    "ctest",
                    "--test-dir",
                    host_dir,
                    "-R",
                    "^jni_semantics$",
                    "--no-tests=error",
                    "--output-on-failure",
                ]
            )
            jni["result"] = (
                "pass"
                if jni["test"]["returncode"] == 0 and not jni["missing_symbols"]
                else "fail"
            )
            for path in (host_dir / "CMakeCache.txt", host_dir / "can59_jni_tests"):
                artifacts[path_key(path)] = sha256(path)
        else:
            jni["result"] = "fail"
    after = current_sources()
    elf_ok = (
        rebuilt.type == 3
        and (rebuilt.flags >> 24) == 5
        and rebuilt.soname == "libcan59.so"
    )
    ok = (
        elf_ok
        and before == after
        and not symbols["duplicate_dynamic_symbols"]
        and all(
            value["ok"]
            for name, value in symbols.items()
            if name.startswith("application_")
        )
        and vtables["ok"]
        and not missing_providers
        and not unresolved
        and jni["result"] != "fail"
    )
    report = dict(
        schema_version=SCHEMA_VERSION,
        result="pass" if ok else "fail",
        inputs=dict(
            original=path_key(args.original),
            reconstructed=path_key(args.library),
            hardware=path_key(args.hardware),
        ),
        build=build,
        source_sha256=after,
        artifact_sha256=artifacts,
        sources_unchanged_during_audit=before == after,
        abi_symbols=symbols,
        vtables=vtables,
        jni_structural=jni,
        dynamic_imports=dict(
            providers=resolved,
            missing_providers=missing_providers,
            unresolved=unresolved,
        ),
        elf=dict(
            elf32_arm_little_endian=True,
            eabi=rebuilt.flags >> 24,
            type=rebuilt.type,
            soname=rebuilt.soname,
            needed=rebuilt.needed,
            ok=elf_ok,
        ),
        limitations=[
            "Target-device loading and hardware/JVM integration remain untested.",
            "Symbol and vtable checks do not prove all runtime behaviors.",
        ],
    )
    args.output.parent.mkdir(parents=True, exist_ok=True)
    args.output.write_text(json.dumps(report, indent=2) + "\n")
    print(
        json.dumps(
            dict(
                result=report["result"],
                functions=symbols["application_function_symbols"],
                objects=symbols["application_object_symbols"],
                vtables=vtables,
                unresolved_imports=unresolved,
                jni=jni["result"],
            ),
            indent=2,
        )
    )
    return 0 if ok else 1


if __name__ == "__main__":
    raise SystemExit(main())
