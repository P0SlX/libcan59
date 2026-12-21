#!/usr/bin/env python3
"""Compare ARM ELF32 objects while allowing only mapped local-static names."""

import argparse
import hashlib
import json
import re
import struct
from datetime import datetime, timezone
from pathlib import Path


def digest(data):
    return hashlib.sha256(data).hexdigest()


def file_digest(path):
    return digest(path.read_bytes())


def canonical_digest(value):
    return digest(json.dumps(value, sort_keys=True, separators=(",", ":")).encode())


class Elf32:
    HEADER_FIELDS = (
        "ident",
        "type",
        "machine",
        "version",
        "entry",
        "phoff",
        "shoff",
        "flags",
        "ehsize",
        "phentsize",
        "phnum",
        "shentsize",
        "shnum",
        "shstrndx",
    )
    SECTION_FIELDS = (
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

    def __init__(self, path):
        self.data = path.read_bytes()
        if len(self.data) < 52:
            raise ValueError("Truncated ELF header")
        values = struct.unpack_from("<16sHHIIIIIHHHHHH", self.data)
        self.header = dict(zip(self.HEADER_FIELDS, values))
        h = self.header
        if h["ident"][:7] != b"\x7fELF\x01\x01\x01":
            raise ValueError("Expected little-endian ELF32")
        if h["type"] != 1 or h["machine"] != 40:
            raise ValueError("Expected an ARM relocatable object")
        if h["ehsize"] != 52 or h["shentsize"] != 40 or h["phnum"] != 0:
            raise ValueError("Unsupported ELF layout")
        if h["shnum"] == 0 or h["shstrndx"] == 0xFFFF:
            raise ValueError("Extended ELF indexing is not supported")
        if h["shoff"] + h["shnum"] * 40 > len(self.data):
            raise ValueError("Truncated ELF section table")
        self.sections = []
        for index in range(h["shnum"]):
            fields = struct.unpack_from("<10I", self.data, h["shoff"] + index * 40)
            section = dict(zip(self.SECTION_FIELDS, fields))
            section["index"] = index
            if section["type"] not in (0, 8):
                if section["offset"] + section["size"] > len(self.data):
                    raise ValueError("Section extends beyond file")
            self.sections.append(section)
        names = self.section_bytes(h["shstrndx"])
        for section in self.sections:
            section["name"] = self.string(names, section["name_offset"])

    @staticmethod
    def string(table, offset):
        if offset >= len(table):
            raise ValueError("String offset is outside its table")
        end = table.find(b"\0", offset)
        if end < 0:
            raise ValueError("Unterminated ELF string")
        return table[offset:end].decode("utf-8", errors="strict")

    def section_bytes(self, index):
        section = self.sections[index]
        if section["type"] in (0, 8):
            return b""
        start = section["offset"]
        return self.data[start : start + section["size"]]

    def symbols(self, index):
        section = self.sections[index]
        if section["entry_size"] != 16 or section["size"] % 16:
            raise ValueError("Invalid ELF32 symbol table dimensions")
        strings = self.sections[section["link"]]
        if strings["type"] != 3:
            raise ValueError("Symbol table does not link a string table")
        table = self.section_bytes(section["link"])
        records = []
        for ordinal, fields in enumerate(
            struct.iter_unpack("<IIIBBH", self.section_bytes(index))
        ):
            name, value, size, info, other, shndx = fields
            records.append(
                {
                    "index": ordinal,
                    "name": self.string(table, name),
                    "value": value,
                    "size": size,
                    "info": info,
                    "other": other,
                    "section_index": shndx,
                }
            )
        return records


def normalize_local_name(name, mapping):
    """Replace one length-encoded enclosing function identifier, and nothing else."""
    match = re.search(r"_ZZ([1-9][0-9]*)", name)
    if not match:
        return name
    start = match.end()
    length = int(match[1])
    identifier = name[start : start + length]
    if len(identifier) != length or identifier not in mapping:
        return name
    new_identifier = mapping[identifier]
    return (
        name[: match.start()]
        + "_ZZ"
        + str(len(new_identifier))
        + new_identifier
        + name[start + length :]
    )


def normalized_object(elf, mapping, *, allow_names):
    errors = []
    changes = []
    header = {
        key: value.hex() if isinstance(value, bytes) else value
        for key, value in elf.header.items()
        if key != "shoff"
    }
    normalized_sections = []
    relocation_sections = 0
    symbol_count = 0
    byte_sections = 0
    byte_count = 0
    for section in elf.sections:
        index = section["index"]
        name = section["name"]
        canonical_name = normalize_local_name(name, mapping) if allow_names else name
        if canonical_name != name:
            if section["flags"] & 4 or ".text" in name:
                errors.append(f"Executable/function section name would change: {name}")
            elif not re.match(r"^(?:\.rela?)?\.(?:rodata|data|bss)(?:\.|$)", name):
                errors.append(f"Unapproved local-data section name: {name}")
            else:
                changes.append(
                    {
                        "kind": "section",
                        "index": index,
                        "before": name,
                        "after": canonical_name,
                    }
                )
        canonical = {
            key: section[key]
            for key in (
                "index",
                "type",
                "flags",
                "address",
                "link",
                "info",
                "alignment",
                "entry_size",
            )
        }
        canonical["name"] = canonical_name
        if section["type"] == 3:
            # Name table byte offsets and packing may change after a longer local name.
            canonical["content"] = "string-table: resolved names compared separately"
        elif section["type"] in (2, 11):
            symbols = elf.symbols(index)
            symbol_count += len(symbols)
            for symbol in symbols:
                original = symbol["name"]
                if symbol["info"] >> 4 == 0 and allow_names:
                    normalized = normalize_local_name(original, mapping)
                    if normalized != original:
                        if symbol["info"] & 0xF not in (1, 3):
                            errors.append(
                                f"Only local OBJECT/SECTION names may change: {original}"
                            )
                        changes.append(
                            {
                                "kind": "symbol",
                                "table_index": index,
                                "index": symbol["index"],
                                "before": original,
                                "after": normalized,
                            }
                        )
                    symbol["name"] = normalized
            canonical["size"] = section["size"]
            canonical["symbols"] = symbols
        else:
            content = elf.section_bytes(index)
            canonical["size"] = section["size"]
            canonical["sha256"] = digest(content)
            byte_sections += 1
            byte_count += len(content)
            if section["type"] in (4, 9):
                relocation_sections += 1
        normalized_sections.append(canonical)
    return (
        {
            "header": header,
            "sections": normalized_sections,
        },
        {
            "sections": len(elf.sections),
            "byte_sections": byte_sections,
            "section_bytes": byte_count,
            "relocation_sections": relocation_sections,
            "symbols": symbol_count,
        },
        changes,
        errors,
    )


def explain_difference(before, after):
    differences = []
    if before["header"] != after["header"]:
        differences.append(
            {"kind": "elf_header", "before": before["header"], "after": after["header"]}
        )
    a, b = before["sections"], after["sections"]
    if len(a) != len(b):
        differences.append({"kind": "section_count", "before": len(a), "after": len(b)})
    for index, (old, new) in enumerate(zip(a, b)):
        if old == new:
            continue
        keys = sorted(k for k in old.keys() | new.keys() if old.get(k) != new.get(k))
        item = {"kind": "section", "index": index, "name": old["name"], "fields": keys}
        if "symbols" in keys:
            item["symbol_differences"] = [
                {"before": x, "after": y}
                for x, y in zip(old["symbols"], new["symbols"])
                if x != y
            ]
        differences.append(item)
    return differences


def main():
    parser = argparse.ArgumentParser()
    parser.add_argument(
        "--source-root", type=Path, default=Path(__file__).resolve().parents[1]
    )
    args = parser.parse_args()
    root = args.source_root.resolve()
    proof = root / "build-maintenance-proof"
    mapping_file = root / "reports/source-identifiers.json"
    mapping = json.loads(mapping_file.read_text())
    commands_file = proof / "commands.json"
    commands = json.loads(commands_file.read_text())
    before_hashes = json.loads((proof / "before.json").read_text())
    after_hashes = json.loads((proof / "after.json").read_text())
    expected = {
        Path(entry["file"]).relative_to(root).as_posix().replace("/", "__"): Path(
            entry["file"]
        )
        .relative_to(root)
        .as_posix()
        for entry in commands
    }
    failures = []
    if not (len(expected) == len(commands) == 187):
        failures.append(
            {
                "kind": "object_count",
                "expected": 187,
                "unique_commands": len(expected),
                "commands": len(commands),
            }
        )
    if set(expected) != set(before_hashes) or set(expected) != set(after_hashes):
        failures.append({"kind": "object_inventory_mismatch"})
    for stage in ("before", "after"):
        actual = {path.name[:-2] for path in (proof / stage).glob("*.o")}
        if actual != set(expected):
            failures.append(
                {
                    "kind": "object_files_mismatch",
                    "stage": stage,
                    "missing": sorted(set(expected) - actual),
                    "extra": sorted(actual - set(expected)),
                }
            )
    objects = []
    totals = {
        "sections": 0,
        "byte_sections": 0,
        "section_bytes": 0,
        "relocation_sections": 0,
        "symbols": 0,
    }
    for key, source in sorted(expected.items()):
        paths = {stage: proof / stage / (key + ".o") for stage in ("before", "after")}
        row = {
            "object": key,
            "source": source,
            "source_sha256": file_digest(root / source),
        }
        try:
            a, b = Elf32(paths["before"]), Elf32(paths["after"])
            row["before_sha256"], row["after_sha256"] = digest(a.data), digest(b.data)
            row["byte_identical"] = a.data == b.data
            if row["before_sha256"] != before_hashes.get(key):
                failures.append(
                    {"kind": "recorded_before_hash_mismatch", "object": key}
                )
            if row["after_sha256"] != after_hashes.get(key):
                failures.append({"kind": "recorded_after_hash_mismatch", "object": key})
            # Normalize the old side only. The new side must exactly use the approved name.
            old, stats, renames, errors = normalized_object(
                a, mapping, allow_names=True
            )
            new, _, unexpected_renames, new_errors = normalized_object(
                b, mapping, allow_names=False
            )
            row["normalized_before_sha256"] = canonical_digest(old)
            row["normalized_after_sha256"] = canonical_digest(new)
            row["equivalent"] = old == new and not errors and not new_errors
            row["compared"] = stats
            row["allowed_local_renames"] = renames
            for counter, value in stats.items():
                totals[counter] += value
            if not row["equivalent"]:
                failures.append(
                    {
                        "kind": "object_difference",
                        "object": key,
                        "policy_errors": errors + new_errors,
                        "differences": explain_difference(old, new),
                    }
                )
        except (ValueError, OSError, struct.error, IndexError) as error:
            row["equivalent"] = False
            failures.append({"kind": "parse_error", "object": key, "error": str(error)})
        objects.append(row)
    source_inputs = {
        str(path.relative_to(root)): file_digest(path)
        for directory in ("abi", "include", "src")
        for path in sorted((root / directory).rglob("*"))
        if path.is_file()
    }
    report = {
        "schema_version": 1,
        "generated_at": datetime.now(timezone.utc).isoformat(),
        "status": "PASS" if not failures and len(objects) == 187 else "FAIL",
        "scope": "ARM32 relocatable objects before and after source maintenance",
        "normalization_policy": {
            "allowed": "Only STB_LOCAL OBJECT/SECTION names and matching non-executable data-section names using _ZZ<length><old>... to _ZZ<len(new)><new>... from source-identifiers.json",
            "exact": "Every non-name symbol field and ordinal; every non-local or function symbol name; section order, type, flags, address, size (except string tables), link, info, alignment, entry size; every non-string/non-symbol section byte, including relocation entries and __func__ literal data",
            "physical_layout_only": "ELF section-table offset, section file offsets, section-name string offsets and symbol-name string offsets may change with string-table packing",
            "excluded_payloads": "SHT_STRTAB bytes only; symbol tables are decoded and compared field by field",
        },
        "objects": len(objects),
        "byte_identical_objects": sum(
            row.get("byte_identical", False) for row in objects
        ),
        "equivalent_objects": sum(row["equivalent"] for row in objects),
        "comparison_totals": totals,
        "provenance": {
            "verifier": str(Path(__file__).resolve()),
            "verifier_sha256": file_digest(Path(__file__)),
            "commands": str(commands_file.relative_to(root)),
            "commands_sha256": file_digest(commands_file),
            "mapping": str(mapping_file.relative_to(root)),
            "mapping_sha256": file_digest(mapping_file),
            "before_hashes_sha256": file_digest(proof / "before.json"),
            "after_hashes_sha256": file_digest(proof / "after.json"),
            "source_inputs": source_inputs,
        },
        "object_results": objects,
        "failures": failures,
    }
    output = root / "reports/maintenance-code-equivalence.json"
    output.write_text(json.dumps(report, indent=2) + "\n")
    print(
        json.dumps(
            {
                key: report[key]
                for key in (
                    "status",
                    "objects",
                    "byte_identical_objects",
                    "equivalent_objects",
                    "comparison_totals",
                    "failures",
                )
            },
            indent=2,
        )
    )
    raise SystemExit(0 if report["status"] == "PASS" else 1)


if __name__ == "__main__":
    main()
