#!/usr/bin/env python3
"""Exhaustively compare byte radar conversions to the original ARM routines."""

from toolchain import ndk_tool
from pathlib import Path
from test_provenance import source_hashes
import json, subprocess, sys

ROOT = Path(__file__).resolve().parents[1]
sys.path.insert(0, str(ROOT.parent / "reverse-engineering/scripts"))
from inventory import ELF

elf = ELF(ROOT.parent / "libcan59.so")
rows = json.loads((ROOT / "reports/radar-conversions.json").read_text())
out = ROOT / "build-radar-differential"
out.mkdir(exist_ok=True)
sections = [s for s in elf.sections if s["flags"] & 2]
flat = bytearray(max(s["addr"] + s["size"] for s in sections))
for s in sections:
    if s["type"] != 8:
        flat[s["addr"] : s["addr"] + s["size"]] = elf.data[
            s["offset"] : s["offset"] + s["size"]
        ]
(out / "reference-image.bin").write_bytes(flat)
(out / "reference.S").write_text(
    f'.section .reference,"awx",%progbits\n.balign 4096\n.global reference_image\nreference_image:\n.incbin "{out.resolve()}/reference-image.bin"\n'
)
relocations = []
for addr, (kind, sym) in elf.reloc.items():
    if kind in (2, 21, 22, 23):
        value, external = elf.pointer(addr)
        if not external and value:
            relocations.append("{" + str(addr) + "u," + str(value) + "u}")
index = json.loads(
    (ROOT.parent / "reverse-engineering/recovered/index.json").read_text()
)
plt = {r["name"]: int(r["addr"], 16) for r in index if int(r["addr"], 16) < 0xC43D0}
harness = r"""
#include <stddef.h>
#include <stdint.h>
extern "C" void* memcpy(void* d,const void* s,size_t n) {auto a=(unsigned char*)d;auto b=(const unsigned char*)s;for(size_t i=0;i<n;++i)a[i]=b[i];return d;}
extern "C" unsigned char reference_image[];
using Fn=unsigned(*)(void*,unsigned,unsigned);
DECLARATIONS
struct Method {unsigned address;Fn source;unsigned second;};
static const Method methods[]={METHODS};
static const unsigned relocations[][2]={RELOCATION_DATA};
static unsigned object[16],snapshot[16];
static void message(const char* p,unsigned n) {register unsigned r0 asm("r0")=1;register const char* r1 asm("r1")=p;register unsigned r2 asm("r2")=n;register unsigned r7 asm("r7")=4;asm volatile("svc 0":"+r"(r0):"r"(r1),"r"(r2),"r"(r7):"memory");}
static bool same(const void* a,const void* b,unsigned n) {auto x=(const unsigned char*)a;auto y=(const unsigned char*)b;for(unsigned i=0;i<n;++i)if(x[i]!=y[i])return false;return true;}
static void fail(unsigned addr,unsigned input,unsigned second,unsigned original,unsigned rebuilt) {
    char buf[]="FAIL addr=00000000 input=00000000 second=00000000 original=00000000 rebuilt=00000000\n";
    unsigned values[]={addr,input,second,original,rebuilt};unsigned positions[]={10,25,41,59,76};const char* h="0123456789abcdef";
    for(unsigned n=0;n<5;++n)for(unsigned i=0;i<8;++i)buf[positions[n]+i]=h[(values[n]>>(28-4*i))&15];message(buf,sizeof(buf)-1);
}
extern "C" int test_main() {
    const auto base=reinterpret_cast<unsigned>(reference_image);
    for(const auto& r:relocations){unsigned value=base+r[1];memcpy(reference_image+r[0],&value,4);}
    const unsigned intCases[]={0,1,2,3,4,5,6,7,8,9,10,127,128,255,256,0x7fffffff,0x80000000,0xffffffff};
    for(const auto& method:methods)for(unsigned value=0;value<256;++value) {
        unsigned count=method.second==1?255:method.second==2?sizeof(intCases)/sizeof(intCases[0]):1;
        for(unsigned test=0;test<count;++test) {
            unsigned second=method.second==1?test+1:method.second==2?intCases[test]:0;
            for(unsigned i=0;i<16;++i)object[i]=value*0x171897u+second+i*79;
            memcpy(snapshot,object,sizeof object);
            unsigned original=reinterpret_cast<Fn>(reference_image+method.address+1)(object,value,second);
            if(!same(object,snapshot,sizeof object)){fail(method.address,value,second,original,0xdead0001);return 1;}
            unsigned rebuilt=method.source(object,value,second);
            if(original!=rebuilt||!same(object,snapshot,sizeof object)){fail(method.address,value,second,original,rebuilt);return 2;}
        }
    }
    const char success[]="PASS: radar results and unchanged object memory match original ARM across tested byte domains\n";message(success,sizeof(success)-1);return 0;
}
asm(".global _start\n.type _start,%function\n.thumb_func\n_start:\nbl test_main\nmov r7,#1\nsvc 0\n");
"""

entries = []
declarations = []
for i, row in enumerate(rows):
    name = "source_" + str(i)
    declarations.append(
        'extern "C" unsigned '
        + name
        + '(void*,unsigned,unsigned) __asm__("'
        + row["symbols"][0]
        + '");'
    )
    entries.append(
        "{"
        + row["addr"]
        + ","
        + name
        + ","
        + str({None: 0, "byte": 1, "int": 2}[row["second_argument"]])
        + "}"
    )
harness = (
    harness.replace("DECLARATIONS", "\n".join(declarations))
    .replace("METHODS", ",\n".join(entries))
    .replace("RELOCATION_DATA", ",\n".join(relocations))
)
(out / "harness.cpp").write_text(harness)
clang = Path(ndk_tool("clang++"))
builtins = subprocess.check_output(
    [str(clang), "--target=armv7a-linux-androideabi21", "--print-libgcc-file-name"],
    text=True,
).strip()
cmd = [
    str(clang),
    "-include",
    str(ROOT / "tests/support/legacy_symbols.hpp"),
    "--target=armv7a-linux-androideabi21",
    "-mthumb",
    "-std=c++17",
    "-O2",
    "-fno-exceptions",
    "-fno-rtti",
    "-fomit-frame-pointer",
    "-fno-stack-protector",
    "-fno-builtin",
    "-fno-unwind-tables",
    "-fno-asynchronous-unwind-tables",
    "-nostdlib",
    "-static",
    "-Wl,-e,_start",
    str(out / "harness.cpp"),
    str(ROOT / "abi/radar_conversions.cpp"),
    str(out / "reference.S"),
    builtins,
    "-o",
    str(out / "radar-test.elf"),
]
build = subprocess.run(cmd, capture_output=True, text=True)
(out / "build.log").write_text(build.stdout + build.stderr)
if build.returncode:
    print(build.stderr)
    raise SystemExit(build.returncode)
result = subprocess.run(
    ["qemu-arm", str(out / "radar-test.elf")],
    capture_output=True,
    text=True,
    timeout=60,
)
report = {
    "functions": len(rows),
    "comparisons": sum(
        256 * {None: 1, "byte": 255, "int": 18}[r["second_argument"]] for r in rows
    ),
    "returncode": result.returncode,
    "stdout": result.stdout,
    "stderr": result.stderr,
    "scope": "All 256 first-byte inputs for every scalar method. Two-byte methods use each positive second byte (1..255), excluding zero to respect division preconditions; integer second arguments use 18 values including zero, signed extremes and boolean cases. Original internal arithmetic helpers execute without doubles. Return register and unchanged object memory are compared.",
}
report["source_sha256"] = source_hashes("abi/radar_conversions.cpp")
(ROOT / "reports/arm-radar-differential.json").write_text(
    json.dumps(report, indent=2) + "\n"
)
print(json.dumps(report, indent=2))
raise SystemExit(result.returncode)
