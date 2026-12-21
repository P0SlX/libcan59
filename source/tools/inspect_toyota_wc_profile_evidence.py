#!/usr/bin/env python3
"""Reproduce the bounded Thumb disassembly evidence for the Toyota Wc lot."""

from toolchain import ndk_tool
from pathlib import Path
import json, subprocess

ROOT = Path(__file__).resolve().parents[1]
RE = ROOT.parent / "reverse-engineering"
lot = next(
    x
    for x in json.loads((ROOT / "reports/next-parallel-profiles.json").read_text())[
        "lots"
    ]
    if x["id"] == "toyota_wc"
)
objdump = ndk_tool("llvm-objdump")
for kind, key in [("profile", "pending_native"), ("getters", "pending_own_jni")]:
    blocks = []
    for row in lot[key]:
        size = next(iter(row["elf_symbols"].values()))["size_bytes"]
        blocks.append(
            subprocess.check_output(
                [
                    objdump,
                    "-d",
                    "--triple=thumbv7",
                    "--start-address=" + row["addr"],
                    "--stop-address=" + hex(int(row["addr"], 16) + size),
                    "../libcan59.so",
                ],
                cwd=ROOT,
                text=True,
            )
        )
    (RE / ("evidence/toyota-wc-" + kind + ".asm")).write_text("\n".join(blocks))
print("Toyota Wc: bounded Thumb evidence for seven native methods and two JNI readers")
