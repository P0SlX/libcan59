#!/usr/bin/env python3
"""Recover all pending remaining Ford profile functions in one typed, serial Kuna batch."""

from toolchain import kuna_specs, kuna_tool
from pathlib import Path
import hashlib, json, os, re, subprocess, sys

ROOT = Path(__file__).resolve().parents[1]
RE = ROOT.parent / "reverse-engineering"
sys.path.insert(0, str(RE / "scripts"))
from inventory import ELF

elf = ELF(ROOT.parent / "libcan59.so")
symbols = {s["name"]: s for s in elf.symbols if s["section"] and s["type"] == 2}
index = json.loads((RE / "recovered/index.json").read_text())
byaddr = {x["addr"]: x for x in index}
raw = (RE / "kuna/libcan59.so.c").read_bytes()
covered = {
    x["addr"]
    for x in json.loads((ROOT / "reports/source-coverage.json").read_text())
    if x["status"] != "pending" and x.get("source") != "abi/ford_profile.cpp"
}
folder = RE / "evidence/typed-ford-profile"
folder.mkdir(exist_ok=True)
known = {
    "unsigned long",
    "long",
    "unsigned char",
    "unsigned char*",
    "signed char",
    "int",
    "unsigned int",
    "short",
    "unsigned short",
    "char*",
    "void*",
    "bool",
    "const char*",
    "unsigned short*",
    "const unsigned short*",
    "const unsigned char*",
    "unsigned short const*",
    "char const*",
    "unsigned char const*",
}


def contract(name):
    s = symbols[name]
    f = byaddr[hex(s["addr"])]
    code = re.sub(
        r"//[^\n]*", "", raw[f["c_offset"] : f["c_offset"] + f["c_len"]].decode()
    ).strip()
    prototype = next(l for l in code.splitlines() if "(" in l)
    raw_return = prototype.split(" " + f["name"] + "(")[0]
    ret = (
        "void"
        if raw_return == "void"
        else "unsigned char"
        if raw_return == "char"
        else "unsigned int"
    )
    # Contracts already reconstructed and verified in the CCan core.
    if s["demangled"] in (
        "CCan::DealVolKey(int, int, int, int)",
        "CCan::DealLongPressKey(int, int, int, int, int)",
    ):
        ret = "void"
    if name == "_ZN10CCanHanler10GetFsCanTpEv":
        ret = "unsigned int"
    if name == "_Z12GetTickCountv":
        ret = "unsigned long long"
    if name == "_Z13Can_GetUIModev":
        ret = "unsigned int"
    if name == "_ZN4CCan12GetRadioInfoEv":
        ret = "unsigned int"
    if name == "_ZN8CCanFord7SendCmdEh":
        ret = "unsigned int"
    if name == "_ZN8CCanFord11IsWarnValidEi":
        ret = "int"
    if s["demangled"] in (
        "CCan::HandleKeyDirect(int)",
        "CCan::GetCanSubType() const",
        "CCan::GetBtInfo()",
        "CCan::GotoWin(int)",
        "CCan::HandleAC()",
        "CCan::CurrenPower()",
    ):
        ret = "unsigned int"
    args = [a for a in s["demangled"].split("(")[1].split(")")[0].split(", ") if a]
    args = ["void*" if a.endswith("&") or a == "_SYSTEMTIME*" else a for a in args]
    if name == "_ZN6CCanGM17SetOnStarCallBackEPFimE":
        args = ["unsigned int"]
    if not all(a in known for a in args):
        raise ValueError("Unknown argument ABI: " + s["demangled"])
    member = "::" in s["demangled"] and name != "_ZN10CCanHanler10GetFsCanTpEv"
    return {
        "addr": hex(s["addr"]),
        "name": s["demangled"],
        "symbol": name,
        "types": (["void*"] if member else []) + args,
        "return": ret,
        "member": member,
        "inferred_kuna_return": raw_return,
    }


jobs = []
contracts = {}
for f in index:
    if not f["name"].startswith(("CCanFord::",)) or f["addr"] in covered:
        continue
    code = raw[f["c_offset"] : f["c_offset"] + f["c_len"]].decode()
    names = sorted(set(re.findall(r"\b(_Z\w+)\(", code[code.index("{") :])))
    deps = {n: contract(n) for n in names}
    main = next(
        s["name"] for s in elf.at[int(f["addr"], 16)] if s["section"] and s["type"] == 2
    )
    main_contract = contract(main)
    contracts.update(deps)
    contracts[main] = main_contract
    jobs.append(
        {
            "addr": f["addr"],
            "name": f["name"],
            "symbols": [main],
            "dependencies": deps,
            "types": main_contract["types"],
            "return": main_contract["return"],
            "source": "abi/ford_profile.cpp",
            "output": str((folder / (f["addr"][2:] + ".c")).relative_to(RE)),
        }
    )
jobs.append(
    {
        "addr": "0x128868",
        "name": "internal_128868",
        "symbols": ["fordWarningCompare"],
        "dependencies": {},
        "types": ["const void*", "const void*"],
        "return": "int",
        "source": "abi/ford_profile.cpp",
        "output": str((folder / "128868.c").relative_to(RE)),
    }
)
contracts["fordWarningCompare"] = {
    "addr": "0x128868",
    "return": "int",
    "types": ["const void*", "const void*"],
    "member": False,
}
asserts = []
for name, c in sorted(contracts.items(), key=lambda x: int(x[1]["addr"], 16)):
    args = (
        ",".join(
            t + " " + ("self" if i == 0 and c["member"] else "param" + str(i))
            for i, t in enumerate(c["types"])
        )
        or "void"
    )
    asserts.append(
        "prototype " + c["addr"] + " " + c["return"] + " " + name + "(" + args + ")"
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
    "--define-function",
    "0x128868",
    "--assert",
    "@" + str(assertion_path),
    "--assert-strict",
]
for job in jobs:
    cmd += ["--addr", job["addr"]]
print(
    "Recovering",
    len(jobs),
    "remaining Ford profile functions in one Kuna batch",
    flush=True,
)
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
for job in jobs:
    entry = recovered[job["addr"]]
    code = entry.get("code", "")
    output = RE / job["output"]
    output.write_text(code + "\n")
    job.update(
        returncode=0 if code and not entry.get("error") else 1,
        error=entry.get("error"),
        assertions=str(assertion_path.relative_to(RE)),
        assertions_sha256=hashlib.sha256(assertion_path.read_bytes()).hexdigest(),
        output_sha256=hashlib.sha256(output.read_bytes()).hexdigest(),
        json_output=str((folder / "batch.json").relative_to(RE)),
        json_sha256=hashlib.sha256((folder / "batch.json").read_bytes()).hexdigest(),
    )
(ROOT / "reports/typed-ford-profile.json").write_text(
    json.dumps(sorted(jobs, key=lambda x: int(x["addr"], 16)), indent=2) + "\n"
)
print(
    json.dumps(
        {"functions": len(jobs), "failed": sum(j["returncode"] != 0 for j in jobs)}
    )
)
