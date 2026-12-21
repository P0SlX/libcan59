#!/usr/bin/env python3
"""Recover remaining core JNI getters in one typed Kuna batch."""

from toolchain import kuna_specs, kuna_tool
from pathlib import Path
import csv, hashlib, json, os, subprocess, sys

ROOT = Path(__file__).resolve().parents[1]
RE = ROOT.parent / "reverse-engineering"
sys.path.insert(0, str(RE / "scripts"))
from inventory import ELF

elf = ELF(ROOT.parent / "libcan59.so")
rows = json.loads((ROOT / "reports/core-jni-getters-selection.json").read_text())
assert len(rows) == 15
# JNI registration signatures define all arguments, including stacked destinations/indices.
import re


def signature_types(signature):
    arguments = re.findall(r"L[^;]+;|\[[BCI]|[IZ]", signature[1 : signature.index(")")])
    assert "".join(arguments) == signature[1 : signature.index(")")]
    ret = {"V": "void", "I": "int", "Z": "unsigned char"}[signature.split(")")[1]]
    args = []
    for i, arg in enumerate(arguments):
        args.append(
            {
                "type": "int" if arg in ("I", "Z") else "void*",
                "jni_type": ("jint" if arg == "I" else "jboolean")
                if arg in ("I", "Z")
                else "jobject",
                "name": "arg" + str(i),
                "signature": arg,
            }
        )
    return ret, args


for r in rows:
    r["return"], r["arguments"] = signature_types(r["signature"])
folder = RE / "evidence/typed-core-jni-getters"
folder.mkdir(exist_ok=True)
contracts = {
    "_ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc": (
        "int",
        ["void*", "void*", "void*", "const char*"],
    ),
    "_ZN11CJNIHandler11SetIntFieldEPKci": ("void", ["void*", "const char*", "int"]),
    "_ZN11CJNIHandler16SetIntArrayFieldEPKcPii": (
        "void",
        ["void*", "const char*", "int*", "int"],
    ),
    "_ZN11CJNIHandler17SetByteArrayFieldEPKciS1_i": (
        "void",
        ["void*", "const char*", "int", "const char*", "int"],
    ),
}
contracts.update(
    {
        "_ZN10CCanHanler10GetCanInfoEv": ("void*", ["void*"]),
        "_ZN11CJNIHandler18SetStringCharFieldEPKcS1_": (
            "void",
            ["void*", "const char*", "const char*"],
        ),
        "_ZN11CJNIHandler13FindDataClassEPKc": ("int", ["void*", "const char*"]),
        "_ZN11CJNIHandler6SetEnvEP7_JNIEnv": ("void", ["void*", "void*"]),
        "_ZN11CJNIHandler6SetObjEP8_jobject": ("void", ["void*", "void*"]),
        "_Z13GetACTempSwapv": ("unsigned char", []),
        "_Z7GetCansh": ("unsigned int", ["unsigned char"]),
        "_ZN4CCan17GetRadarUpdateStaEv": ("unsigned int", ["void*"]),
        "_ZN4CCan19ResetRadarUpdateStaEv": ("void", ["void*"]),
    }
)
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
for r in rows:
    extra = "".join("," + arg["type"] + " " + arg["name"] for arg in r["arguments"])
    asserts.append(
        "prototype "
        + r["addr"]
        + " "
        + r["return"]
        + " "
        + r["name"]
        + "(void* env,void* clazz"
        + extra
        + ")"
    )
asserts += [
    "prototype 0xc41cc int __android_log_print(int priority,const char* tag,const char* format,...)",
    "prototype 0x1ff4fc int __android_log_print_veneer(int priority,const char* tag,const char* format,...)",
]
rows.append(
    {
        "addr": "0xc8308",
        "name": "GetACTempSwap",
        "return": "unsigned char",
        "arguments": [],
        "signature": None,
        "symbols": "_Z13GetACTempSwapv",
    }
)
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
print("Recovering", len(rows), "core JNI getters in one Kuna batch", flush=True)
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
        source="abi/core_jni_getters.cpp",
        returncode=0 if code and not entry.get("error") else 1,
        error=entry.get("error"),
        output=str(output.relative_to(RE)),
        assertions=str(assertion_path.relative_to(RE)),
        assertions_sha256=hashlib.sha256(assertion_path.read_bytes()).hexdigest(),
        output_sha256=hashlib.sha256(output.read_bytes()).hexdigest(),
        json_output=str((folder / "batch.json").relative_to(RE)),
        json_sha256=hashlib.sha256((folder / "batch.json").read_bytes()).hexdigest(),
    )
(ROOT / "reports/typed-core-jni-getters.json").write_text(
    json.dumps(rows, indent=2) + "\n"
)
print(
    json.dumps(
        {"functions": len(rows), "failed": sum(r["returncode"] != 0 for r in rows)}
    )
)
