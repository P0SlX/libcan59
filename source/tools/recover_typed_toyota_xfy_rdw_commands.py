#!/usr/bin/env python3
"""Recover seven extended JNI car-command dispatchers with typed native targets."""

from toolchain import kuna_specs, kuna_tool
from pathlib import Path
import hashlib, json, os, re, subprocess, sys

ROOT = Path(__file__).resolve().parents[1]
RE = ROOT.parent / "reverse-engineering"
sys.path.insert(0, str(RE / "scripts"))
from inventory import ELF

elf = ELF(ROOT.parent / "libcan59.so")
index = json.loads((RE / "recovered/index.json").read_text())
coverage = {
    r["addr"]: r
    for r in json.loads((ROOT / "reports/source-coverage.json").read_text())
}
rows = json.loads((ROOT / "reports/toyota-xfy-rdw-commands-selection.json").read_text())
folder = RE / "evidence/typed-toyota-xfy-rdw-commands"
folder.mkdir(exist_ok=True)
symbols = {s["name"]: s for s in elf.symbols if s["section"]}
deps = {}
asserts = []
for r in rows:
    old = next(x for x in index if x["addr"] == r["addr"])
    text = (
        (RE / old["source"])
        .read_bytes()[old["c_offset"] : old["c_offset"] + old["c_len"]]
        .decode()
    )
    for name in re.findall(r"(_ZN\w+)\(", text):
        if name in deps:
            continue
        tail = name.rsplit("E", 1)[1]
        assert all(c in "hi" for c in tail), name
        types = ["void*"] + [{"h": "unsigned char", "i": "int"}[c] for c in tail]
        s = symbols[name]
        addr = hex(s["addr"])
        deps[name] = {
            "symbol": name,
            "addr": addr,
            "types": types,
            "source": coverage.get(addr, {}).get("source"),
            "status": coverage.get(addr, {}).get("status"),
        }
        asserts.append(
            "prototype "
            + addr
            + " void "
            + name
            + "("
            + ",".join(t + " param" + str(i) for i, t in enumerate(types))
            + ")"
        )
    r["arguments"] = [
        {"jni_type": "jint", "type": "int", "name": "arg" + str(i)}
        for i in range(r["signature"].count("I"))
    ]
    r["return"] = "void"
    r["source"] = "abi/toyota_xfy_rdw_commands.cpp"
    asserts.append(
        "prototype "
        + r["addr"]
        + " void "
        + r["name"]
        + "(void* env,void* clazz"
        + "".join(",int " + a["name"] for a in r["arguments"])
        + ")"
    )
a = folder / "batch.assertions"
a.write_text("\n".join(asserts) + "\n")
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
for r in rows:
    cmd += ["--addr", r["addr"]]
with (
    (folder / "batch.json").open("w") as out,
    (folder / "batch.stderr").open("w") as err,
):
    run = subprocess.run(
        cmd,
        stdout=out,
        stderr=err,
        env=dict(os.environ, KUNA_SPECS=str(kuna_specs())),
        timeout=600,
    )
assert run.returncode == 0, (folder / "batch.stderr").read_text()
batch = {
    hex(int(e["address"], 0) if isinstance(e["address"], str) else e["address"]): e
    for e in json.loads((folder / "batch.json").read_text())["functions"]
}
for r in rows:
    e = batch[r["addr"]]
    assert e.get("code") and not e.get("error"), e
    path = folder / (r["addr"][2:] + ".c")
    path.write_text(e["code"] + "\n")
    r.update(
        returncode=0,
        output=str(path.relative_to(RE)),
        output_sha256=hashlib.sha256(path.read_bytes()).hexdigest(),
        assertions=str(a.relative_to(RE)),
        assertions_sha256=hashlib.sha256(a.read_bytes()).hexdigest(),
        json_output=str((folder / "batch.json").relative_to(RE)),
        json_sha256=hashlib.sha256((folder / "batch.json").read_bytes()).hexdigest(),
    )
(ROOT / "reports/typed-toyota-xfy-rdw-commands.json").write_text(
    json.dumps(rows, indent=2) + "\n"
)
(ROOT / "reports/toyota-xfy-rdw-commands-dependencies.json").write_text(
    json.dumps(list(deps.values()), indent=2) + "\n"
)
print(
    {
        "functions": len(rows),
        "native_targets": len(deps),
        "pending_targets": sum(d["status"] == "pending" for d in deps.values()),
    }
)
