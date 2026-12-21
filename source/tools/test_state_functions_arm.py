#!/usr/bin/env python3
"""Compare reconstructed straight-line state transformations on original ARM."""

from toolchain import ndk_tool
from pathlib import Path
from test_provenance import source_hashes
import json, subprocess, sys, re

ROOT = Path(__file__).resolve().parents[1]
sys.path.insert(0, str(ROOT.parent / "reverse-engineering/scripts"))
from inventory import ELF

elf = ELF(ROOT.parent / "libcan59.so")
rows = json.loads((ROOT / "reports/state-functions.json").read_text())
out = ROOT / "build-state-differential"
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


def pointer_requirements(row):
    origins = {
        f"r{i}": (i, (), 0)
        for i in range(min(row["argc"], 4))
        if i == 0
        or "*" in row["parameter_types"][i - 1]
        or "&" in row["parameter_types"][i - 1]
    }
    memory_values = {}
    requirements = set()
    indices = set()

    def need(origin):
        if origin and origin[1]:
            requirements.add((origin[0], origin[1]))

    for line in row["body"]:
        store = re.fullmatch(
            r"write_value<(\w+)>\((r\d+), (\d+)u, static_cast<\w+>\((r\d+)\)\);", line
        )
        if store:
            base = origins.get(store[2])
            need(base)
            if base and store[1] == "uint32_t":
                memory_values[(base[0], base[1], base[2] + int(store[3]))] = (
                    origins.get(store[4])
                )
            continue
        assignment = re.search(r"(r\d+|saved_\d+|stack_\d+|base_\d+) = (.*);", line)
        if not assignment:
            continue
        dst, expr = assignment.groups()
        origin = None
        if expr in origins:
            origin = origins[expr]
        arithmetic = re.fullmatch(r"\((r\d+) ([+-]) (\d+)u\)", expr)
        if arithmetic and arithmetic[1] in origins:
            a = origins[arithmetic[1]]
            origin = (
                a[0],
                a[1],
                a[2] + int(arithmetic[3]) * (1 if arithmetic[2] == "+" else -1),
            )
        indexed = re.fullmatch(r"\((r\d+) \+ \((r\d+) << (\d+)u\)\)", expr)
        if indexed:
            index = origins.get(indexed[2])
            if index and index[1]:
                indices.add((index[0], index[1]))
        read = re.search(r"read_value<(\w+)>\((r\d+|base_\d+), (\d+)u\)", expr)
        if read:
            base = origins.get(read[2])
            need(base)
            if base and read[1] == "uint32_t":
                key = (base[0], base[1], base[2] + int(read[3]))
                origin = memory_values.get(
                    key, (base[0], base[1] + (base[2] + int(read[3]),), 0)
                )
        origins.pop(dst, None)
        if origin:
            origins[dst] = origin
    return sorted(requirements), sorted(indices)


wrappers = []
pairs = []
fixture_pointers = 0
fixture_indices = 0
for i, r in enumerate(rows):
    types = ",".join(["uint32_t"] * r["argc"])
    args = ",".join(f"p[{j}]" for j in range(r["argc"]))
    wrappers.append(
        f"static uint32_t invoke_{i}(const uint32_t* p,bool original) {{return original?reinterpret_cast<uint32_t(*)({types})>(reference_image + {r['addr']} + 1)({args}):state_function_{r['addr'][2:]}({args});}}"
    )
    pointer_mask = sum(
        1 << (j + 1) for j, t in enumerate(r["parameter_types"]) if "*" in t or "&" in t
    )
    requirements, indices = pointer_requirements(r)
    fixture_pointers += len(requirements)
    fixture_indices += len(indices)
    prep = []
    for root, offsets in requirements:
        if root != 0 and not pointer_mask >> root & 1:
            raise ValueError("non-pointer root")
        prep.append("{auto location=p[" + str(root) + "];")
        for offset in offsets:
            prep.append(
                "memcpy(reinterpret_cast<void*>(location+"
                + str(offset)
                + "u),&scratch,4);location=scratch;"
            )
        prep.append("}")
    for root, offsets in indices:
        prep.append("{auto location=p[" + str(root) + "];")
        for offset in offsets[:-1]:
            prep.append(
                "memcpy(reinterpret_cast<void*>(location+"
                + str(offset)
                + "u),&scratch,4);location=scratch;"
            )
        prep.append(
            "memcpy(reinterpret_cast<void*>(location+"
            + str(offsets[-1])
            + "u),&trial,4);}"
        )
    wrappers.append(
        "static void prepare_"
        + str(i)
        + "([[maybe_unused]] const uint32_t* p,[[maybe_unused]] uint32_t scratch,[[maybe_unused]] uint32_t trial) {"
        + "".join(prep)
        + "}"
    )
    pairs.append(
        "{"
        + r["addr"]
        + ",invoke_"
        + str(i)
        + ","
        + str(pointer_mask)
        + "u,"
        + str(r["argc"])
        + ",prepare_"
        + str(i)
        + "}"
    )
harness = r"""
#include "can59/abi/StateFunctions.hpp"
#include <stddef.h>
extern "C" void* memcpy(void* d,const void* s,size_t n) {auto a=(unsigned char*)d;auto b=(const unsigned char*)s;for(size_t i=0;i<n;++i)a[i]=b[i];return d;}
extern "C" void* memset(void* d,int c,size_t n) {auto a=(unsigned char*)d;for(size_t i=0;i<n;++i)a[i]=(unsigned char)c;return d;}
extern "C" void __aeabi_memcpy4(void* d,const void* s,size_t n) {memcpy(d,s,n);}
extern "C" void __aeabi_memcpy8(void* d,const void* s,size_t n) {memcpy(d,s,n);}
extern "C" void __aeabi_memclr4(void* d,size_t n) {memset(d,0,n);}
extern "C" unsigned char reference_image[];
WRAPPERS
struct Pair {unsigned addr;uint32_t(*invoke)(const uint32_t*,bool);unsigned pointers,argc;void(*prepare)(const uint32_t*,uint32_t,uint32_t);};static const Pair pairs[]={PAIRS};
struct Memory {uint32_t object[32768];uint32_t payload[8][1024];};
alignas(16) static Memory memory,snapshot,expected;
static void message(const char* p,unsigned n) {register unsigned r0 asm("r0")=1;register const char* r1 asm("r1")=p;register unsigned r2 asm("r2")=n;register unsigned r7 asm("r7")=4;asm volatile("svc 0":"+r"(r0):"r"(r1),"r"(r2),"r"(r7):"memory");}
static void fail(unsigned addr,unsigned trial,unsigned offset) {char buf[]="FAIL addr=00000000 trial=0 offset=00000000\n";const char* h="0123456789abcdef";for(unsigned i=0;i<8;++i)buf[10+i]=h[(addr>>(28-4*i))&15];buf[25]=char('0'+trial);for(unsigned i=0;i<8;++i)buf[34+i]=h[(offset>>(28-4*i))&15];message(buf,sizeof(buf)-1);}
extern "C" int test_main() {
    const uint32_t samples[]={0,1,2,3,7,15,31,63};
    for(const auto& pair:pairs)for(unsigned trial=0;trial<8;++trial) {
        auto* bytes=reinterpret_cast<unsigned char*>(&memory);
        for(unsigned i=0;i<sizeof memory;++i)bytes[i]=trial==0?0:trial==1?255:static_cast<unsigned char>(trial*31+i*73+(i>>8)*13);
        uint32_t args[16];args[0]=reinterpret_cast<uint32_t>(memory.object);
        for(unsigned i=1;i<16;++i)args[i]=pair.pointers>>i&1?reinterpret_cast<uint32_t>(memory.payload[(i-1)%8]):samples[(trial+i-1)%8];
        pair.prepare(args,reinterpret_cast<uint32_t>(memory.payload[7]),trial);
        memcpy(&snapshot,&memory,sizeof memory);
        auto original=pair.invoke(args,true);memcpy(&expected,&memory,sizeof memory);memcpy(&memory,&snapshot,sizeof memory);
        auto source=pair.invoke(args,false);
        if(original!=source) {fail(pair.addr,trial,0xffffffff);return 1;}
        auto a=reinterpret_cast<const unsigned char*>(&memory);auto b=reinterpret_cast<const unsigned char*>(&expected);
        for(unsigned i=0;i<sizeof memory;++i)if(a[i]!=b[i]) {fail(pair.addr,trial,i);return 2;}
    }
    const char success[]="PASS: reconstructed state functions match original ARM returns and all fixture memory\n";message(success,sizeof(success)-1);return 0;
}
asm(".global _start\n.type _start,%function\n.thumb_func\n_start:\nbl test_main\nmov r7,#1\nsvc 0\n");
""".replace("WRAPPERS", "\n".join(wrappers)).replace("PAIRS", ",\n".join(pairs))
(out / "harness.cpp").write_text(harness)
clang = Path(ndk_tool("clang++"))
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
    "-I" + str(ROOT / "include"),
    str(out / "harness.cpp"),
    str(ROOT / "abi/state_functions.cpp"),
    str(out / "reference.S"),
    "-o",
    str(out / "state-test.elf"),
]
build = subprocess.run(cmd, capture_output=True, text=True)
(out / "build.log").write_text(build.stdout + build.stderr)
if build.returncode:
    print(build.stderr)
    raise SystemExit(build.returncode)
result = subprocess.run(
    ["qemu-arm", str(out / "state-test.elf")],
    capture_output=True,
    text=True,
    timeout=60,
)
report = {
    "functions": len(rows),
    "initialized_pointer_paths": fixture_pointers,
    "bounded_index_paths": fixture_indices,
    "trials_per_function": 8,
    "comparisons": len(rows) * 8,
    "returncode": result.returncode,
    "stdout": result.stdout,
    "stderr": result.stderr,
    "scope": "Original complete ARM bodies against rebuilt C++: r0 result and all 160 KiB of object/payload fixture memory; zero, all-one and patterned memory, valid pointer parameters and inferred internal pointer fields and array indices 0..7, scalar arguments 0..63.",
}
report["source_sha256"] = source_hashes(
    "abi/state_functions.cpp", "include/can59/abi/StateFunctions.hpp"
)
(ROOT / "reports/arm-state-differential.json").write_text(
    json.dumps(report, indent=2) + "\n"
)
print(json.dumps(report, indent=2))
raise SystemExit(result.returncode)
