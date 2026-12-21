#!/usr/bin/env python3
"""Recover the final Old Fiesta JNI text reader and native host-status sender."""

from toolchain import kuna_specs, kuna_tool
from pathlib import Path
import csv, hashlib, json, os, subprocess, sys

ROOT = Path(__file__).resolve().parents[1]
RE = ROOT.parent / "reverse-engineering"
sys.path.insert(0, str(RE / "scripts"))
from inventory import ELF

elf = ELF(ROOT.parent / "libcan59.so")
jni = next(
    dict(r)
    for r in csv.DictReader((RE / "inventory/jni-methods.tsv").open(), delimiter="\t")
    if r["addr"] == "0xdb47c"
)
assert jni["signature"] == "(ILcom/lgb/canmodule/CanDataInfo$FiestaInfo;)I"
jni.update(
    arguments=[
        {"jni_type": "jint", "name": "index", "type": "int"},
        {"jni_type": "jobject", "name": "destination", "type": "void*"},
    ],
    types=["void*", "void*", "int", "void*"],
    return_="int",
)
jni["return"] = jni.pop("return_")
rows = [
    jni,
    {
        "addr": "0x13e2b4",
        "name": "CCanOldFiesta::SendHostSta",
        "symbols": ["_ZN13CCanOldFiesta11SendHostStaEi"],
        "types": ["void*", "int"],
        "return": "void",
    },
]
folder = RE / "evidence/typed-old-fiesta-remaining"
folder.mkdir(exist_ok=True)
contracts = {
    "_ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc": (
        "int",
        ["void*", "void*", "void*", "const char*"],
    ),
    "_ZN11CJNIHandler17SetByteArrayFieldEPKciS1_i": (
        "void",
        ["void*", "const char*", "int", "const char*", "int"],
    ),
    "_Z13Can_GetUIModev": ("unsigned int", []),
    "_Z14Can_GetDiscStav": ("int", []),
}
asserts = []
for name, (ret, args) in contracts.items():
    sym = next(s for s in elf.symbols if s["name"] == name and s["section"])
    asserts.append(
        "prototype "
        + hex(sym["addr"])
        + " "
        + ret
        + " "
        + name
        + "("
        + (",".join(t + " param" + str(i) for i, t in enumerate(args)) or "void")
        + ")"
    )
asserts += [
    "prototype 0xdb47c int OldFiestaGetText(void* env,void* clazz,int index,void* destination)",
    "prototype 0x13e2b4 void _ZN13CCanOldFiesta11SendHostStaEi(void* self,int hostState)",
]
assertion_path = folder / "batch.assertions"
assertion_path.write_text("\n".join(asserts) + "\n")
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
    "--define-function",
    "@" + str(RE / "evidence/veneers.txt"),
    "--assert",
    "@" + str(assertion_path),
    "--assert-strict",
]
for r in rows:
    cmd += ["--addr", r["addr"]]
with (
    (folder / "batch.json").open("w") as out,
    (folder / "batch.stderr").open("w") as err,
):
    result = subprocess.run(
        cmd,
        stdout=out,
        stderr=err,
        env=dict(os.environ, KUNA_SPECS=str(kuna_specs())),
        timeout=3600,
    )
if result.returncode:
    print((folder / "batch.stderr").read_text())
    raise SystemExit(result.returncode)
batch = json.loads((folder / "batch.json").read_text())
recovered = {
    hex(int(x["address"], 0) if isinstance(x["address"], str) else x["address"]): x
    for x in batch["functions"]
}
for r in rows:
    entry = recovered[r["addr"]]
    code = entry.get("code", "")
    output = folder / (r["addr"][2:] + ".c")
    output.write_text(code + "\n")
    r.update(
        source="abi/old_fiesta_remaining.cpp",
        returncode=0 if code and not entry.get("error") else 1,
        error=entry.get("error"),
        output=str(output.relative_to(RE)),
        assertions=str(assertion_path.relative_to(RE)),
        assertions_sha256=hashlib.sha256(assertion_path.read_bytes()).hexdigest(),
        output_sha256=hashlib.sha256(output.read_bytes()).hexdigest(),
        json_output=str((folder / "batch.json").relative_to(RE)),
        json_sha256=hashlib.sha256((folder / "batch.json").read_bytes()).hexdigest(),
    )
(ROOT / "reports/typed-old-fiesta-remaining.json").write_text(
    json.dumps(rows, indent=2) + "\n"
)
print(
    json.dumps(
        {"functions": len(rows), "failed": sum(r["returncode"] != 0 for r in rows)}
    )
)
