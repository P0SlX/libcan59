#!/usr/bin/env python3
"""Recover the remaining native targets of shared JNI commands."""

from toolchain import kuna_specs, kuna_tool
from pathlib import Path
import hashlib, json, os, subprocess

ROOT = Path(__file__).resolve().parents[1]
RE = ROOT.parent / "reverse-engineering"
folder = RE / "evidence/typed-extended-car-aux"
folder.mkdir(exist_ok=True)
rows = json.loads((ROOT / "reports/extended-car-aux-selection.json").read_text())
contracts = (
    "\n".join(
        "prototype "
        + r["addr"]
        + " void "
        + r["symbols"][0]
        + "("
        + ",".join(t + " p" + str(i) for i, t in enumerate(r["types"]))
        + ")"
        for r in rows
    )
    + "\n"
)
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
]
for row in rows:
    cmd += ["--addr", row["addr"]]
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
selection = rows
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
    row = dict(next(r for r in selection if r["addr"] == addr))
    row.update(
        returncode=0,
        evidence="evidence/extended-car-aux.asm",
        output=str(path.relative_to(RE)),
        output_sha256=hashlib.sha256(path.read_bytes()).hexdigest(),
        assertions=str(a.relative_to(RE)),
        assertions_sha256=hashlib.sha256(a.read_bytes()).hexdigest(),
        json_output=str((folder / "batch.json").relative_to(RE)),
        json_sha256=hashlib.sha256((folder / "batch.json").read_bytes()).hexdigest(),
    )
    rows.append(row)
(ROOT / "reports/typed-extended-car-aux.json").write_text(
    json.dumps(rows, indent=2) + "\n"
)
print(json.dumps({"functions": len(rows)}))
