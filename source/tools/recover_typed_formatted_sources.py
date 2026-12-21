#!/usr/bin/env python3
"""Re-decompile source-information senders with original mangled ABI argument types."""

from toolchain import kuna_specs, kuna_tool
from pathlib import Path
from concurrent.futures import ThreadPoolExecutor, as_completed
import hashlib, json, os, re, subprocess, sys

ROOT = Path(__file__).resolve().parents[1]
RE = ROOT.parent / "reverse-engineering"
sys.path.insert(0, str(RE / "scripts"))
from inventory import ELF

elf = ELF(ROOT.parent / "libcan59.so")
symbols = {s["name"]: s for s in elf.symbols if s["section"] and s["type"] == 2}
index = json.loads((RE / "recovered/index.json").read_text())
byaddr = {x["addr"]: x for x in index}
data = (RE / "kuna/libcan59.so.c").read_bytes()
covered = {
    x["addr"]
    for x in json.loads((ROOT / "reports/source-coverage.json").read_text())
    if x["status"] != "pending"
    and x.get("source")
    not in {
        "abi/formatted_sources.cpp",
        "abi/media_state.cpp",
        "abi/media_details.cpp",
        "abi/source_control.cpp",
    }
}
folder = RE / "evidence/typed-formatted-sources"
folder.mkdir(exist_ok=True)
known_types = {
    "unsigned char*",
    "unsigned char",
    "signed char",
    "int",
    "char*",
    "unsigned int",
    "unsigned short",
    "short",
    "void*",
    "bool",
}


def callee(name):
    s = symbols[name]
    f = byaddr[hex(s["addr"])]
    text = re.sub(
        r"//[^\n]*", "", data[f["c_offset"] : f["c_offset"] + f["c_len"]].decode()
    ).strip()
    prototype = next((l for l in text.splitlines() if "(" in l), "")
    raw_return = prototype.split(" " + f["name"] + "(")[0]
    ret = (
        "void"
        if raw_return == "void"
        else "unsigned char"
        if raw_return == "char"
        else "unsigned int"
    )
    if s["addr"] == 0x12DDCE:
        ret = "unsigned int"
    if name == "_ZN10CCanHanler10GetFsCanTpEv" or s["demangled"].endswith(
        "::SendSourceInfo()"
    ):
        ret = "unsigned int"
    args = s["demangled"].split("(")[1].split(")")[0].split(", ")
    args = [a for a in args if a]
    args = [
        {
            "Can_MediaInfo&": "void*",
            "CanBTInfo&": "void*",
            "_SYSTEMTIME*": "void*",
            "CanIpodInfo&": "void*",
            "unsigned short const*": "const unsigned short*",
            "ArmModeInfo*": "void*",
            "PgArmSta*": "void*",
        }.get(a, a)
        for a in args
    ]
    if not all(a in known_types | {"const unsigned short*"} for a in args):
        raise ValueError("unknown ABI " + s["demangled"])
    member = "::" in s["demangled"] and name != "_ZN10CCanHanler10GetFsCanTpEv"
    types = (["void*"] if member else []) + args
    return {
        "addr": hex(s["addr"]),
        "name": s["demangled"],
        "symbol": name,
        "types": types,
        "return": ret,
        "member": member,
        "inferred_kuna_return": raw_return,
    }


jobs = []
for f in index:
    if f["addr"] in covered or f["name"].split("::")[-1] not in {
        "SendSourceInfo",
        "SendSrcInfo",
    }:
        continue
    text = data[f["c_offset"] : f["c_offset"] + f["c_len"]].decode()
    names = sorted(set(re.findall(r"\b(_Z\w+)\(", text[text.index("{") :])))
    deps = {n: callee(n) for n in names}
    main = next(
        s["name"] for s in elf.at[int(f["addr"], 16)] if s["section"] and s["type"] == 2
    )
    contract = callee(main)
    types = contract["types"]
    params = ["void *self"] + [
        t + " param" + str(i) for i, t in enumerate(types[1:], 1)
    ]
    asserts = [
        "prototype "
        + f["addr"]
        + " "
        + contract["return"]
        + " "
        + main
        + "("
        + ",".join(params)
        + ")",
        "prototype 0x1ff57c int sprintf_veneer(char *dest,const char *format,unsigned int low,unsigned int high,unsigned int stack0,unsigned int stack1)",
        "prototype 0x1ff56c char *strcpy_veneer(char *dest,const char *text)",
        "prototype 0xc4214 int sprintf(char *dest,const char *format,unsigned int low,unsigned int high,unsigned int stack0,unsigned int stack1)",
    ]
    for name, dep in deps.items():
        asserts.append(
            "prototype "
            + dep["addr"]
            + " "
            + dep["return"]
            + " "
            + name
            + "("
            + (
                ",".join(t + " arg" + str(i) for i, t in enumerate(dep["types"]))
                or "void"
            )
            + ")"
        )
    content = "\n".join(asserts) + "\n"
    ident = f["addr"][2:]
    job = {
        "addr": f["addr"],
        "name": f["name"],
        "symbols": [main],
        "assertions": str((folder / (ident + ".assertions")).relative_to(RE)),
        "output": str((folder / (ident + ".c")).relative_to(RE)),
        "dependencies": deps,
        "types": types,
        "return": contract["return"],
        "assertions_sha256": hashlib.sha256(content.encode()).hexdigest(),
        "source": "abi/formatted_sources.cpp",
    }
    (folder / (ident + ".assertions")).write_text(content)
    jobs.append(job)
cache_path = ROOT / "reports/typed-formatted-sources.json"
cache = (
    {j["addr"]: j for j in json.loads(cache_path.read_text())}
    if cache_path.exists()
    else {}
)


def run(job):
    old = cache.get(job["addr"])
    output = RE / job["output"]
    if (
        old
        and old.get("returncode") == 0
        and old["assertions_sha256"] == job["assertions_sha256"]
        and output.exists()
        and hashlib.sha256(output.read_bytes()).hexdigest() == old.get("output_sha256")
    ):
        return old
    env = dict(os.environ, KUNA_SPECS=str(kuna_specs()))
    cmd = [
        str(kuna_tool()),
        "decompile",
        str(ROOT.parent / "libcan59.so"),
        job["addr"],
        "--isa",
        "thumb",
        "--define-function",
        "@" + str(RE / "evidence/veneers.txt"),
        "--assert",
        "@" + str(RE / job["assertions"]),
        "--assert-strict",
    ]
    r = subprocess.run(cmd, capture_output=True, text=True, env=env, timeout=60)
    output.write_text(r.stdout)
    (folder / (job["addr"][2:] + ".stderr")).write_text(r.stderr)
    job.update(
        returncode=r.returncode,
        output_sha256=hashlib.sha256(r.stdout.encode()).hexdigest(),
    )
    return job


results = []
with ThreadPoolExecutor(max_workers=2) as executor:
    futures = [executor.submit(run, j) for j in jobs]
    for future in as_completed(futures):
        results.append(future.result())
        if len(results) % 50 == 0:
            print("Recovered", len(results), "/", len(jobs), flush=True)
results.sort(key=lambda x: int(x["addr"], 16))
cache_path.write_text(json.dumps(results, indent=2) + "\n")
print(
    json.dumps(
        {
            "functions": len(results),
            "failed": sum(r["returncode"] != 0 for r in results),
        }
    )
)
