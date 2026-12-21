#!/usr/bin/env python3
"""Recover the original mangled unload entry and its cache-unregister helper."""

from toolchain import kuna_specs, kuna_tool
from pathlib import Path
import hashlib, json, os, subprocess

ROOT = Path(__file__).resolve().parents[1]
RE = ROOT.parent / "reverse-engineering"
folder = RE / "evidence/typed-jni-unload"
folder.mkdir(exist_ok=True)
contracts = "prototype 0xc44b8 void JNI_OnUnLoad(void* vm,void* reserved)\nprototype 0xcabc0 void _Z20CanJniFuncUnRegisterv(void)\n"
a = folder / "batch.assertions"
a.write_text(contracts)
cmd = [
    str(kuna_tool()),
    "decompile-all",
    str(ROOT.parent / "libcan59.so"),
    "--json",
    "--isa",
    "thumb",
    "--jobs",
    "1",
    "--max-fn-seconds",
    "30",
    "--assert",
    "@" + str(a),
    "--assert-strict",
    "--addr",
    "0xc44b8",
    "--addr",
    "0xcabc0",
]
with (
    (folder / "batch.json").open("w") as out,
    (folder / "batch.stderr").open("w") as err,
):
    r = subprocess.run(
        cmd,
        stdout=out,
        stderr=err,
        env=dict(os.environ, KUNA_SPECS=str(kuna_specs())),
        timeout=600,
    )
assert r.returncode == 0, (folder / "batch.stderr").read_text()
rows = []
for entry in json.loads((folder / "batch.json").read_text())["functions"]:
    addr = hex(
        int(entry["address"], 0)
        if isinstance(entry["address"], str)
        else entry["address"]
    )
    assert entry.get("code") and not entry.get("error"), entry
    path = folder / (addr[2:] + ".c")
    path.write_text(entry["code"] + "\n")
    symbol = (
        "_Z12JNI_OnUnLoadP7_JavaVMPv"
        if addr == "0xc44b8"
        else "_Z20CanJniFuncUnRegisterv"
    )
    row = {
        "addr": addr,
        "name": "JNI_OnUnLoad" if addr == "0xc44b8" else "CanJniFuncUnRegister",
        "symbols": [symbol],
        "source": "abi/jni_unload.cpp",
        "returncode": 0,
        "evidence": "evidence/jni-unload.asm",
        "output": str(path.relative_to(RE)),
        "output_sha256": hashlib.sha256(path.read_bytes()).hexdigest(),
        "assertions": str(a.relative_to(RE)),
        "assertions_sha256": hashlib.sha256(a.read_bytes()).hexdigest(),
        "json_output": str((folder / "batch.json").relative_to(RE)),
        "json_sha256": hashlib.sha256((folder / "batch.json").read_bytes()).hexdigest(),
    }
    rows.append(row)
(ROOT / "reports/typed-jni-unload.json").write_text(json.dumps(rows, indent=2) + "\n")
print(json.dumps({"functions": len(rows)}))
