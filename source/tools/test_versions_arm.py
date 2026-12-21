#!/usr/bin/env python3
"""Verify whole constructor composition, memory, vtable identity and returns."""

from toolchain import ndk_tool
from pathlib import Path
from test_provenance import source_hashes
import json, subprocess, sys

ROOT = Path(__file__).resolve().parents[1]
sys.path.insert(0, str(ROOT.parent / "reverse-engineering/scripts"))
from inventory import ELF

elf = ELF(ROOT.parent / "libcan59.so")
rows = json.loads((ROOT / "reports/version-messages.json").read_text())
out = ROOT / "build-version-messages-differential"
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
harness = (
    r"""
#include "can59/abi/VersionMessages.hpp"

#include <stddef.h>
extern "C" void* memcpy(void* d,const void* s,size_t n) {auto a=(unsigned char*)d;auto b=(const unsigned char*)s;for(size_t i=0;i<n;++i)a[i]=b[i];return d;}
extern "C" void* memset(void* d,int c,size_t n) {auto a=(unsigned char*)d;for(size_t i=0;i<n;++i)a[i]=(unsigned char)c;return d;}
extern "C" void __aeabi_memcpy4(void* d,const void* s,size_t n) {memcpy(d,s,n);}
extern "C" void __aeabi_memcpy8(void* d,const void* s,size_t n) {memcpy(d,s,n);}
extern "C" void __aeabi_memclr4(void* d,size_t n) {memset(d,0,n);}
extern "C" void __aeabi_memclr8(void* d,size_t n) {memset(d,0,n);}
static unsigned object[2048],snapshot[2048],expectedObject[2048];static uint8_t payload[256];
extern "C" unsigned char reference_image[];
using Fn=void(*)(uint8_t*,const uint8_t*,uint32_t);
struct Pair {unsigned addr;Fn source;};static const Pair pairs[]={PAIRS};
static const unsigned relocations[][2]={RELOCATION_DATA};
static void put(unsigned offset,unsigned value) {memcpy(reference_image+offset,&value,4);}
static void hookArm(unsigned offset,uintptr_t target) {put(offset,0xe51ff004);put(offset+4,target);}
static void hook(unsigned offset,uintptr_t target) {
    const uint32_t bits=static_cast<uint32_t>((target&~1u)-reinterpret_cast<uintptr_t>(reference_image+offset+4)),sign=(bits>>24)&1;
    uint16_t code[2]={static_cast<uint16_t>(0xf000|(sign<<10)|((bits>>12)&1023)),static_cast<uint16_t>(0x9000|((1^((bits>>23)&1)^sign)<<13)|((1^((bits>>22)&1)^sign)<<11)|((bits>>1)&2047))};memcpy(reference_image+offset,code,4);
}
static void message(const char* p,unsigned n) {register unsigned r0 asm("r0")=1;register const char* r1 asm("r1")=p;register unsigned r2 asm("r2")=n;register unsigned r7 asm("r7")=4;asm volatile("svc 0":"+r"(r0):"r"(r1),"r"(r2),"r"(r7):"memory");}
static bool same(const void* a,const void* b,unsigned n) {auto x=(const unsigned char*)a;auto y=(const unsigned char*)b;for(unsigned i=0;i<n;++i)if(x[i]!=y[i])return false;return true;}
static void fail(unsigned addr,unsigned trial,unsigned kind) {char buf[]="FAIL addr=00000000 trial=0 kind=0\n";const char* h="0123456789abcdef";for(unsigned i=0;i<8;++i)buf[10+i]=h[(addr>>(28-4*i))&15];buf[25]=char('0'+trial);buf[32]=char('0'+kind);message(buf,sizeof(buf)-1);}
extern "C" int test_main() {
    const auto base=reinterpret_cast<unsigned>(reference_image);
    for(const auto& r:relocations)put(r[0],base+r[1]);
    hookArm(MEMSET_PLT,reinterpret_cast<uintptr_t>(memset));
    const unsigned lengths[]={0,1,15,16,17,30,31,32,47,48,49,67,68,69,0x80000000,0xffffffff};
    const unsigned aliasOffsets[]={0x34c,0x354,0x352,0x356,0xefc};
    for(const auto& pair:pairs)for(unsigned lengthIndex=0;lengthIndex<16;++lengthIndex)for(unsigned variant=0;variant<6;++variant) {
        for(unsigned i=0;i<2048;++i)object[i]=lengthIndex*17+variant+i*73u;
        for(unsigned i=0;i<256;++i)payload[i]=static_cast<uint8_t>(lengthIndex*19+variant+i*37);
        object[0xefc/4]=lengths[lengthIndex];reinterpret_cast<uint8_t*>(object)[0xf4e]=static_cast<uint8_t>(lengths[lengthIndex]);
        auto bytes=reinterpret_cast<uint8_t*>(object);const auto input=variant?bytes+aliasOffsets[variant-1]:payload;
        memcpy(snapshot,object,sizeof object);
        reinterpret_cast<Fn>(reference_image+pair.addr+1)(bytes,input,lengths[lengthIndex]);memcpy(expectedObject,object,sizeof object);
        memcpy(object,snapshot,sizeof object);pair.source(bytes,input,lengths[lengthIndex]);
        if(!same(object,expectedObject,sizeof object)) {fail(pair.addr,lengthIndex,variant);return 3;}
    }
    const char success[]="PASS: all version message state effects, length handling and input aliasing match original ARM\n";message(success,sizeof(success)-1);return 0;
}
asm(".global _start\n.type _start,%function\n.thumb_func\n_start:\nbl test_main\nmov r7,#1\nsvc 0\n");
""".replace("RELOCATION_DATA", ",\n".join(relocations))
    .replace("MEMSET_PLT", str(plt["memset"]))
    .replace(
        "PAIRS",
        ",".join("{" + r["addr"] + ",version_" + r["addr"][2:] + "}" for r in rows),
    )
)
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
    "-fno-strict-aliasing",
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
    str(ROOT / "abi/version_messages.cpp"),
    str(out / "reference.S"),
    "-o",
    str(out / "version-messages-test.elf"),
]
build = subprocess.run(cmd, capture_output=True, text=True)
(out / "build.log").write_text(build.stdout + build.stderr)
if build.returncode:
    print(build.stderr)
    raise SystemExit(build.returncode)
result = subprocess.run(
    ["qemu-arm", str(out / "version-messages-test.elf")],
    capture_output=True,
    text=True,
    timeout=60,
)
report = {
    "functions": len(rows),
    "trials_per_function": 96,
    "comparisons": len(rows) * 96,
    "returncode": result.returncode,
    "stdout": result.stdout,
    "stderr": result.stderr,
    "scope": "Whole version-message methods versus original ARM. Sixteen length boundary values and six input-buffer placements, including overlap with fields cleared/copied by the method. Compares every byte of 8 KiB object buffers; void returns excluded. Unbounded size variants use valid backing storage.",
}
report["source_sha256"] = source_hashes("abi/version_messages.cpp")
(ROOT / "reports/arm-version-messages-differential.json").write_text(
    json.dumps(report, indent=2) + "\n"
)
print(json.dumps(report, indent=2))
raise SystemExit(result.returncode)
