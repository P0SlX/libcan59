#!/usr/bin/env python3
"""Verify rebuilt vtable symbol sizes, zero prefixes and every relocation target."""

from toolchain import ndk_bin
from pathlib import Path
import json, re, subprocess
from test_provenance import source_hashes

ROOT = Path(__file__).resolve().parents[1]
llvm = Path(ndk_bin())
obj = ROOT / "build-arm/CMakeFiles/can59_vtables.dir/abi/vtables.cpp.o"
raw = subprocess.check_output([str(llvm / "llvm-readelf"), "-r", str(obj)], text=True)
symbols = subprocess.check_output(
    [str(llvm / "llvm-readelf"), "-sW", str(obj)], text=True
)
sizes = {
    name: int(size)
    for size, name in re.findall(
        r"^\s*\d+:\s+\S+\s+(\d+)\s+OBJECT\s+GLOBAL\s+\S+\s+\S+\s+(\S+)", symbols, re.M
    )
}
sections = {
    name: body
    for name, body in re.findall(
        r"Relocation section '([^']+)'[^\n]*\n(.*?)(?:\n\n|\Z)", raw, re.S
    )
}
checks = []
for row in json.loads((ROOT / "reports/vtables.json").read_text()):
    body = sections[".rel.data.rel.ro." + row["symbol"]]
    reloc = {
        int(off, 16): name
        for off, name in re.findall(
            r"^([0-9a-f]{8})\s+\S+\s+R_ARM_ABS32\s+\S+\s+(\S+)", body, re.M
        )
    }
    matches = [
        reloc.get(s["offset"] + 8) in s["original_aliases"] for s in row["slots"]
    ]
    checks.append(
        {
            "class": row["class"],
            "symbol": row["symbol"],
            "size_match": sizes.get(row["symbol"]) == row["size"],
            "zero_prefix": 0 not in reloc and 4 not in reloc,
            "matched_slots": sum(matches),
            "total_slots": len(matches),
            "ok": all(matches)
            and 0 not in reloc
            and 4 not in reloc
            and sizes.get(row["symbol"]) == row["size"],
        }
    )
report = {
    "ok": all(c["ok"] for c in checks),
    "tables": len(checks),
    "matched_slots": sum(c["matched_slots"] for c in checks),
    "checks": checks,
    "source_sha256": source_hashes("abi/vtables.cpp"),
}
(ROOT / "reports/vtables-abi.json").write_text(json.dumps(report, indent=2) + "\n")
print(json.dumps({k: report[k] for k in ("ok", "tables", "matched_slots")}, indent=2))
raise SystemExit(0 if report["ok"] else 1)
