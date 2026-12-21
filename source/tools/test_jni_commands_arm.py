#!/usr/bin/env python3
"""Differential-test JNI dispatch/argument conversions against original ARM.

The selected vehicle method is a recording dependency in both executions. This
verifies the JNI wrappers, not the still-pending implementation of those methods.
"""

from toolchain import ndk_tool
from test_provenance import source_hashes
from pathlib import Path
import json, subprocess, sys

ROOT = Path(__file__).resolve().parents[1]
sys.path.insert(0, str(ROOT.parent / "reverse-engineering/scripts"))
from inventory import ELF

elf = ELF(ROOT.parent / "libcan59.so")
rows = json.loads((ROOT / "reports/jni-commands.json").read_text())
out = ROOT / "build-command-differential"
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
callees = {b["callee"]: b for r in rows for b in r["branches"]}
definitions = []
hooks = {}
wrappers = []
pairs = []
count = 0
for i, (symbol, b) in enumerate(sorted(callees.items())):
    hooks[symbol] = f"record_{i}"
    args = "void* object" + "".join(
        "," + ty + " p" + str(j) for j, ty in enumerate(b["parameter_types"])
    )
    definitions += [
        f'extern "C" void record_{i}({args}) __asm__("{symbol}");',
        f'extern "C" void record_{i}({args}) {{ trace.id={i + 1};trace.object=object;trace.count++;'
        + "".join(
            f"trace.args[{j}]=static_cast<uint32_t>(p{j});"
            for j in range(len(b["parameter_types"]))
        )
        + "}",
    ]
for i, r in enumerate(rows):
    wrappers.append(
        f"static void invoke_{i}(Fn original,const uint32_t* p,bool native) {{\nif(native) reinterpret_cast<void(*)(JNIEnv*,jclass"
        + ",jint" * r["arguments"]
        + ")>(original)(reinterpret_cast<JNIEnv*>(0x1234),reinterpret_cast<jclass>(0x5678)"
        + "".join(",p[" + str(j) + "]" for j in range(r["arguments"]))
        + ");\nelse "
        + r["name"]
        + "(reinterpret_cast<JNIEnv*>(0x1234),reinterpret_cast<jclass>(0x5678)"
        + "".join(",p[" + str(j) + "]" for j in range(r["arguments"]))
        + ");\n}"
    )
    wrappers.append(
        "static const Branch branches_"
        + str(i)
        + "[]={"
        + ",".join(
            "{"
            + b["cache"]
            + ","
            + b["callee_addr"]
            + ",reinterpret_cast<uintptr_t>("
            + hooks[b["callee"]]
            + ")}"
            for b in r["branches"]
        )
        + "};"
    )
    pairs.append(
        "{"
        + r["addr"]
        + ",invoke_"
        + str(i)
        + ",branches_"
        + str(i)
        + ","
        + str(len(r["branches"]))
        + "}"
    )
    count += (len(r["branches"]) + 1) * 8
harness = (
    r"""
#include "can59/abi/JniCommands.hpp"
#include <stdint.h>
#include <stddef.h>
extern "C" void* memcpy(void* d,const void* s,size_t n) {auto a=(unsigned char*)d;auto b=(const unsigned char*)s;for(size_t i=0;i<n;++i)a[i]=b[i];return d;}
extern "C" void* memset(void* d,int c,size_t n) {auto a=(unsigned char*)d;for(size_t i=0;i<n;++i)a[i]=(unsigned char)c;return d;}
extern "C" void __aeabi_memcpy4(void* d,const void* s,size_t n) {memcpy(d,s,n);}
extern "C" void __aeabi_memcpy8(void* d,const void* s,size_t n) {memcpy(d,s,n);}
extern "C" void __aeabi_memclr4(void* d,size_t n) {memset(d,0,n);}
struct Trace {unsigned id,count;void* object;uint32_t args[16];};static Trace trace,expected;
namespace can59::abi {
static void* slots[1024];
void*& nativeCache(uint32_t offset) {return slots[(offset-0x25a000)/4];}
}
DEFINITIONS
extern "C" unsigned char reference_image[];
using Fn=void(*)();
struct Branch {unsigned cache,addr;uintptr_t hook;};
WRAPPERS
struct Pair {unsigned addr;void(*invoke)(Fn,const uint32_t*,bool);const Branch* branches;unsigned count;};
static const Pair pairs[]={PAIRS};
static void message(const char* p,unsigned n) {register unsigned r0 asm("r0")=1;register const char* r1 asm("r1")=p;register unsigned r2 asm("r2")=n;register unsigned r7 asm("r7")=4;asm volatile("svc 0":"+r"(r0):"r"(r1),"r"(r2),"r"(r7):"memory");}
static void failure(unsigned vma,unsigned branch,unsigned trial) {char buf[]="FAIL vma=00000000 branch=00 trial=0\n";const char* h="0123456789abcdef";for(unsigned i=0;i<8;++i)buf[9+i]=h[(vma>>(28-4*i))&15];buf[25]=h[(branch>>4)&15];buf[26]=h[branch&15];buf[34]=char('0'+trial);message(buf,sizeof(buf)-1);}
static void hook(unsigned offset,uintptr_t target) {
    const int32_t delta=static_cast<int32_t>((target&~1u)-reinterpret_cast<uintptr_t>(reference_image+offset+4));
    const uint32_t bits=static_cast<uint32_t>(delta),sign=(bits>>24)&1;
    uint16_t instruction[2]={static_cast<uint16_t>(0xf000|(sign<<10)|((bits>>12)&1023)),static_cast<uint16_t>(0x9000|((1^((bits>>23)&1)^sign)<<13)|((1^((bits>>22)&1)^sign)<<11)|((bits>>1)&2047))};
    memcpy(reference_image+offset,instruction,4);
}
extern "C" int test_main() {
    const uint32_t samples[]={0,1,127,128,255,256,0xffffffff,0x80001234};
    for(const auto& pair:pairs)for(unsigned branch=0;branch<=pair.count;++branch)for(unsigned trial=0;trial<8;++trial) {
        uint32_t p[8];for(unsigned i=0;i<8;++i)p[i]=samples[(trial+i)%8];
        // Prefix absent, suffix present: exercises each priority choice and null-all.
        for(unsigned i=0;i<pair.count;++i) {void* ptr=i<branch?nullptr:reinterpret_cast<void*>(0x76540000+i*16);memcpy(reference_image+pair.branches[i].cache,&ptr,4);can59::abi::nativeCache(pair.branches[i].cache)=ptr;}
        uint32_t saved=0;
        if(branch<pair.count) {memcpy(&saved,reference_image+pair.branches[branch].addr,4);hook(pair.branches[branch].addr,pair.branches[branch].hook);}
        trace={};pair.invoke(reinterpret_cast<Fn>(reference_image+pair.addr+1),p,true);expected=trace;
        if(branch<pair.count)memcpy(reference_image+pair.branches[branch].addr,&saved,4);
        trace={};pair.invoke(nullptr,p,false);
        const auto* a=reinterpret_cast<const unsigned char*>(&trace);const auto* b=reinterpret_cast<const unsigned char*>(&expected);
        for(unsigned i=0;i<sizeof trace;++i)if(a[i]!=b[i]) {failure(pair.addr,branch,trial);return 1;}
    }
    const char success[]="PASS: JNI dispatch priorities and callee arguments match original ARM wrappers\n";message(success,sizeof(success)-1);return 0;
}
asm(".global _start\n.type _start,%function\n.thumb_func\n_start:\nbl test_main\nmov r7,#1\nsvc 0\n");
""".replace("DEFINITIONS", "\n".join(definitions))
    .replace("WRAPPERS", "\n".join(wrappers))
    .replace("PAIRS", ",\n".join(pairs))
)
# Cache space covers original object-cache BSS slots through 0x25b4c4.
harness = harness.replace("slots[1024]", "slots[2048]")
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
    str(ROOT / "abi/jni_commands.cpp"),
    str(out / "reference.S"),
    "-o",
    str(out / "commands-test.elf"),
]
build = subprocess.run(cmd, capture_output=True, text=True)
(out / "build.log").write_text(build.stdout + build.stderr)
if build.returncode:
    print(build.stderr)
    raise SystemExit(build.returncode)
result = subprocess.run(
    ["qemu-arm", str(out / "commands-test.elf")],
    capture_output=True,
    text=True,
    timeout=60,
)
report = {
    "functions": len(rows),
    "comparisons": count,
    "returncode": result.returncode,
    "stdout": result.stdout,
    "stderr": result.stderr,
    "scope": "JNI wrapper dispatch only: each possible first populated cache plus null-all, eight scalar boundary patterns; recorded vehicle-method identity, this pointer and typed arguments. Vehicle method implementations are not covered by this test.",
}
report["source_sha256"] = source_hashes("abi/jni_commands.cpp")
(ROOT / "reports/arm-commands-differential.json").write_text(
    json.dumps(report, indent=2) + "\n"
)
print(json.dumps(report, indent=2))
raise SystemExit(result.returncode)
