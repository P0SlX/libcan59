#!/usr/bin/env python3
"""Negative controls use temporary ELF copies; production objects stay intact."""

import json
import struct
import tempfile
from pathlib import Path


import verify_refactor_equivalence as check

root = Path(__file__).resolve().parents[1]
proof = root / "build-maintenance-proof"
mapping = json.loads((root / "reports/source-identifiers.json").read_text())
key = "abi__singleton_profiles_chunk_q.cpp.o"
original = check.Elf32(proof / "before" / key)
current = check.Elf32(proof / "after" / key)
reference, _, _, policy_errors = check.normalized_object(
    original, mapping, allow_names=True
)
assert not policy_errors
symbols_section = next(section for section in current.sections if section["type"] == 2)
symbols = current.symbols(symbols_section["index"])
global_symbol = next(
    symbol for symbol in symbols if symbol["info"] >> 4 == 1 and symbol["name"]
)
local_symbol = next(symbol for symbol in symbols if symbol["name"].startswith("_ZZ"))
strings = current.sections[symbols_section["link"]]
cases = []


def test(label, mutate):
    data = bytearray(current.data)
    mutate(data)
    with tempfile.TemporaryDirectory(prefix="can59-elf-negative-") as temp:
        path = Path(temp) / "changed.o"
        path.write_bytes(data)
        try:
            parsed = check.Elf32(path)
            altered, _, _, errors = check.normalized_object(
                parsed, mapping, allow_names=False
            )
            rejected = bool(errors) or reference != altered
        except (ValueError, struct.error, IndexError):
            rejected = True
    assert rejected, label + " was incorrectly accepted"
    cases.append({"mutation": label, "rejected": rejected})


def flip_section_byte(data, section):
    data[section["offset"]] ^= 1


def change_field(data, offset):
    value = struct.unpack_from("<I", data, offset)[0]
    struct.pack_into("<I", data, offset, value + 1)


def change_symbol_name(data, symbol):
    offset = symbols_section["offset"] + symbol["index"] * 16
    name_offset = struct.unpack_from("<I", data, offset)[0]
    data[strings["offset"] + name_offset + len(symbol["name"]) - 1] ^= 1


code = next(
    section for section in current.sections if section["flags"] & 4 and section["size"]
)
literals = next(
    section for section in current.sections if section["name"] == ".rodata.str1.1"
)
relocations = next(
    section for section in current.sections if section["type"] == 9 and section["size"]
)
test("instruction byte", lambda data: flip_section_byte(data, code))
test(
    "literal data byte (including __func__ storage when present)",
    lambda data: flip_section_byte(data, literals),
)
test("relocation entry byte", lambda data: flip_section_byte(data, relocations))
test(
    "section alignment metadata",
    lambda data: change_field(data, current.header["shoff"] + code["index"] * 40 + 32),
)
test(
    "local symbol value",
    lambda data: change_field(
        data, symbols_section["offset"] + local_symbol["index"] * 16 + 4
    ),
)
test("global symbol name", lambda data: change_symbol_name(data, global_symbol))
test(
    "unapproved local symbol name", lambda data: change_symbol_name(data, local_symbol)
)
test(
    "symbol visibility metadata",
    lambda data: data.__setitem__(
        symbols_section["offset"] + global_symbol["index"] * 16 + 13, 2
    ),
)
test(
    "relocation target section index",
    lambda data: change_field(
        data, current.header["shoff"] + relocations["index"] * 40 + 28
    ),
)
report_path = root / "reports/maintenance-code-equivalence.json"
report = json.loads(report_path.read_text())
report["verifier_negative_controls"] = {
    "status": "PASS",
    "mutated_copies_rejected": len(cases),
    "cases": cases,
    "script": str(Path(__file__).resolve()),
    "script_sha256": check.file_digest(Path(__file__)),
}
report_path.write_text(json.dumps(report, indent=2) + "\n")
print(json.dumps(report["verifier_negative_controls"], indent=2))
