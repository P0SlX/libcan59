#!/usr/bin/env python3
"""Recover JSON stack locations and statement addresses for typed query senders."""

from toolchain import kuna_specs, kuna_tool
from pathlib import Path
from concurrent.futures import ThreadPoolExecutor
import json, subprocess, os, hashlib

root = Path(__file__).resolve().parents[2]
re = root / "reverse-engineering"
rows = json.loads((root / "source/reports/typed-query-senders.json").read_text())
folder = re / "evidence/typed-query-senders-json"
folder.mkdir(exist_ok=True)


def run(job):
    out = folder / (job["addr"][2:] + ".json")
    cmd = [
        str(kuna_tool()),
        "decompile",
        str(root / "libcan59.so"),
        job["addr"],
        "--isa",
        "thumb",
        "--define-function",
        "@" + str(re / "evidence/veneers.txt"),
        "--assert",
        "@" + str(re / job["assertions"]),
        "--assert-strict",
        "--json",
    ]
    r = subprocess.run(
        cmd,
        capture_output=True,
        text=True,
        env=dict(os.environ, KUNA_SPECS=str(kuna_specs())),
        timeout=60,
    )
    if r.returncode:
        raise RuntimeError(r.stderr)
    data = json.loads(r.stdout)
    assert data["count"] == 1 and not data["functions"][0]["error"]
    out.write_text(r.stdout)
    return {
        "addr": job["addr"],
        "output": str(out.relative_to(re)),
        "sha256": hashlib.sha256(out.read_bytes()).hexdigest(),
        "assertions_sha256": job["assertions_sha256"],
    }


with ThreadPoolExecutor(max_workers=2) as e:
    res = list(e.map(run, rows))
(root / "source/reports/typed-query-senders-json.json").write_text(
    json.dumps(res, indent=2) + "\n"
)
print("JSON evidence recovered:", len(res))
