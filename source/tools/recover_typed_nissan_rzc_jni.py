#!/usr/bin/env python3
"""Recover Escort gear state and Old Fiesta Wc JNI command using original argument contracts."""

from toolchain import kuna_specs, kuna_tool
from pathlib import Path
import csv, hashlib, json, os, subprocess, sys

ROOT = Path(__file__).resolve().parents[1]
RE = ROOT.parent / "reverse-engineering"
sys.path.insert(0, str(RE / "scripts"))
from inventory import ELF

elf = ELF(ROOT.parent / "libcan59.so")
folder = RE / "evidence/typed-nissan-rzc-jni"
folder.mkdir(exist_ok=True)
rows = [
    dict(r)
    for r in csv.DictReader((RE / "inventory/jni-methods.tsv").open(), delimiter="\t")
    if r["addr"] in ["0xf9728", "0x11ae38"]
]
assert len(rows) == 2
for r in rows:
    arguments = (
        [
            {
                "type": "int",
                "jni_type": "jint",
                "name": "arg" + str(i),
                "signature": "I",
            }
            for i in range(6)
        ]
        if r["addr"] == "0xf9728"
        else [
            {
                "type": "void*",
                "jni_type": "jobject",
                "name": "arg0",
                "signature": "Lcom/lgb/canmodule/CanDataInfo$NissanRzcMeterInfo;",
            }
        ]
    )
    r.update(
        symbols=[r["name"]],
        arguments=arguments,
        caches=["0x25b0cc"],
        **{"return": "void"},
    )
assertion_path = folder / "batch.assertions"
assertion_path.write_text(
    "prototype 0xc9330 int _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(void* param0,void* param1,void* param2,const char* param3)\nprototype 0xc9348 void _ZN11CJNIHandler11SetIntFieldEPKci(void* param0,const char* param1,int param2)\nprototype 0x11ae38 void NissanRzcGetMeterInfo(void* env,void* clazz,void* arg0)\nprototype 0xf9728 void NissanRzcAirKey(void* env,void* clazz,int arg0,int arg1,int arg2,int arg3,int arg4,int arg5)\nprototype 0x1945fa void _ZN13CCanNissanRzc6AirKeyEhhhhhh(void* self,unsigned char a,unsigned char b,unsigned char c,unsigned char d,unsigned char e,unsigned char f)\n"
)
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
    "@" + str(assertion_path),
    "--assert-strict",
    "--addr",
    "0xf9728",
    "--addr",
    "0x11ae38",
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
        timeout=3600,
    )
if r.returncode:
    print((folder / "batch.stderr").read_text())
    raise SystemExit(r.returncode)
entries = {
    hex(int(r["address"], 0) if isinstance(r["address"], str) else r["address"]): r
    for r in json.loads((folder / "batch.json").read_text())["functions"]
}
for r in rows:
    e = entries[r["addr"]]
    output = folder / (r["addr"][2:] + ".c")
    output.write_text(e.get("code", "") + "\n")
    r.update(
        source="abi/nissan_rzc_jni.cpp",
        returncode=0 if e.get("code") and not e.get("error") else 1,
        error=e.get("error"),
        output=str(output.relative_to(RE)),
        assertions=str(assertion_path.relative_to(RE)),
        assertions_sha256=hashlib.sha256(assertion_path.read_bytes()).hexdigest(),
        output_sha256=hashlib.sha256(output.read_bytes()).hexdigest(),
        json_output=str((folder / "batch.json").relative_to(RE)),
        json_sha256=hashlib.sha256((folder / "batch.json").read_bytes()).hexdigest(),
    )
(ROOT / "reports/typed-nissan-rzc-jni.json").write_text(
    json.dumps(rows, indent=2) + "\n"
)
print({"functions": len(rows), "failed": sum(r["returncode"] != 0 for r in rows)})
