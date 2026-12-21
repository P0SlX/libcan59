#!/usr/bin/env python3
"""Reconstruct typed encoder handlers with their original signed-byte ABI."""

from toolchain import ndk_bin
from pathlib import Path
import hashlib, json, re, subprocess, sys

ROOT = Path(__file__).resolve().parents[1]
RE = ROOT.parent / "reverse-engineering"
jobs = json.loads((ROOT / "reports/typed-ecd-keys.json").read_text())
types = {
    "uint1": "uint8_t",
    "int1": "int8_t",
    "uint2": "uint16_t",
    "int2": "int16_t",
    "uint4": "uint32_t",
    "int4": "int32_t",
}
header = ["#pragma once", "#include <cstdint>"]
source = [
    "// Reconstructed encoder handlers; evidence and signatures: reports/ecd-keys.json.",
    '#include "can59/abi/EcdKeys.hpp"',
    "static_assert(sizeof(void*)==4);",
    'extern "C" unsigned int handleEncoderKey(void*,int) __asm__("_ZN4CCan15HandleKeyDirectEi");',
]
rows = []
for job in jobs:
    path = RE / job["output"]
    text = path.read_text()
    assert hashlib.sha256(path.read_bytes()).hexdigest() == job["output_sha256"]
    assert (
        hashlib.sha256((RE / job["assertions"]).read_bytes()).hexdigest()
        == job["assertions_sha256"]
    )
    assert job["return"] == "void" and job["types"] == [
        "void*",
        "unsigned char",
        "signed char",
    ]
    assert set(job["dependencies"]) == {"_ZN4CCan15HandleKeyDirectEi"}
    text = re.sub(r"//[^\n]*", "", text)
    body = text[text.index("{") : text.rindex("}") + 1]
    selectors = sorted(
        {0, 255}
        | {
            int(s, 0)
            for s in re.findall(
                r"param1\s*(?:==|!=|<=|>=|<|>)\s*(0x[0-9a-f]+|\d+)", body
            )
            + re.findall(r"case (0x[0-9a-f]+|\d+):", body)
        }
    )
    offsets = sorted(
        {int(s, 16) for s in re.findall(r"\(\(int1 \*\)self\)\[0x([0-9a-f]+)\]", body)}
    )
    body = body.replace("_ZN4CCan15HandleKeyDirectEi", "handleEncoderKey")
    body = re.sub(r"\b(" + "|".join(types) + r")\b", lambda m: types[m[1]], body)
    for label in re.findall(r"(?m)^(label_[0-9a-f]+):", body):
        if len(re.findall(r"\b" + label + r"\b", body)) == 1:
            body = re.sub(r"(?m)^" + label + r":\n", "", body)
    assert not re.search(
        r"dat_|\bcode\b|\bCONCAT|\bundefined|\b(?:u?int[1248])\b", body
    )
    decl = (
        'extern "C" void ecd_key_'
        + job["addr"][2:]
        + "(void* self,unsigned char param1,signed char param2)"
    )
    header.append(decl + ' __asm__("' + job["symbols"][0] + '");')
    source += ["// " + job["addr"] + " " + job["name"], decl + " " + body]
    row = {
        k: job[k]
        for k in (
            "addr",
            "name",
            "symbols",
            "source",
            "return",
            "types",
            "output",
            "output_sha256",
            "assertions",
            "assertions_sha256",
            "json_output",
            "json_sha256",
        )
    }
    row.update(
        evidence="evidence/ecd-keys.asm",
        position_offsets=offsets,
        exhaustive_selectors=selectors,
        dependencies=list(job["dependencies"]),
        assembly_corrections=[
            "Restore the signed char input and signed byte position loads; preserve the call before the new position is stored."
        ],
    )
    rows.append(row)
(ROOT / "include/can59/abi/EcdKeys.hpp").write_text("\n".join(header) + "\n")
(ROOT / "abi/ecd_keys.cpp").write_text("\n".join(source) + "\n")
(ROOT / "reports/ecd-keys.json").write_text(json.dumps(rows, indent=2) + "\n")
binroot = Path(ndk_bin())
sys.path.insert(0, str(RE / "scripts"))
from inventory import ELF

elf = ELF(ROOT.parent / "libcan59.so")
sizes = {
    int(r["addr"], 16): r["size"]
    for r in json.loads((RE / "recovered/index.json").read_text())
}
assembly = subprocess.check_output(
    [
        str(binroot / "llvm-objdump"),
        "-d",
        "--triple=thumbv7-linux-gnueabi",
        str(ROOT.parent / "libcan59.so"),
    ],
    text=True,
)
selected = []
for row in rows:
    addr = int(row["addr"], 16)
    selected += ["\n// " + row["addr"] + " " + row["name"]]
    selected += [
        line
        for line in assembly.splitlines()
        if (m := re.match(r"^\s*([0-9a-f]+):", line))
        and addr <= int(m[1], 16) < addr + sizes[addr]
    ]
(RE / "evidence/ecd-keys.asm").write_text("\n".join(selected) + "\n")
print(
    json.dumps(
        {
            "functions": len(rows),
            "pending": 0,
            "signed_position_fields": sum(len(r["position_offsets"]) for r in rows),
        }
    )
)
