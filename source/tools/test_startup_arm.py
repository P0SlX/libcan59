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
rows = json.loads((ROOT / "reports/startup.json").read_text())
out = ROOT / "build-startup-differential"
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
row = rows[0]
hookdefs = []
hooks = []
for i, d in enumerate(row["dependencies"]):
    ident = "recordDependency" + str(i)
    args = ",".join("unsigned a" + str(j) for j in range(d["argc"]))
    values = ",".join("normalize(a" + str(j) + ")" for j in range(d["argc"]))
    result = (
        "reinterpret_cast<unsigned>(selectedObject)"
        if "GetCanInfo" in d["symbol"]
        else "selectedType"
        if "GetCanType" in d["symbol"]
        else "selectedFs"
        if "GetFsCanTp" in d["symbol"]
        else "0"
    )
    hookdefs.append(
        'extern "C" unsigned '
        + ident
        + "("
        + args
        + ') __asm__("'
        + d["symbol"]
        + '");\nextern "C" unsigned '
        + ident
        + "("
        + args
        + ") {record("
        + str(i + 1)
        + ",{"
        + values
        + "});return "
        + result
        + ";}"
    )
    hooks.append("hook(" + d["addr"] + ",reinterpret_cast<uintptr_t>(" + ident + "));")
callbackdefs = "\n".join(
    'extern "C" int callback'
    + str(i)
    + '(unsigned long) __asm__("'
    + d["symbol"]
    + '");extern "C" int callback'
    + str(i)
    + "(unsigned long) {return 0;}"
    for i, d in enumerate(row["callbacks"])
)
callbackpairs = ",".join(
    "{" + d["addr"] + ",reinterpret_cast<unsigned>(callback" + str(i) + ")}"
    for i, d in enumerate(row["callbacks"])
)
caches = ",".join(row["caches"])
harness = (
    r"""
#include "can59/abi/JniMethods.hpp"

#include <stddef.h>
extern "C" void* memcpy(void* d,const void* s,size_t n) {auto a=(unsigned char*)d;auto b=(const unsigned char*)s;for(size_t i=0;i<n;++i)a[i]=b[i];return d;}
extern "C" void* memset(void* d,int c,size_t n) {auto a=(unsigned char*)d;for(size_t i=0;i<n;++i)a[i]=(unsigned char)c;return d;}
extern "C" void __aeabi_memcpy4(void* d,const void* s,size_t n) {memcpy(d,s,n);}
extern "C" void __aeabi_memcpy8(void* d,const void* s,size_t n) {memcpy(d,s,n);}
extern "C" void __aeabi_memclr4(void* d,size_t n) {memset(d,0,n);}
extern "C" void __aeabi_memclr8(void* d,size_t n) {memset(d,0,n);}
extern "C" unsigned char reference_image[];
extern "C" unsigned handlerState __asm__("Can");unsigned handlerState;
extern "C" unsigned senderState __asm__("ArmSender");unsigned senderState;
static unsigned variant,selectedType,selectedFs,object[16],*selectedObject,table[3];
CALLBACK_DEFINITIONS
static const unsigned callbackPairs[][2]={CALLBACK_DATA};
static unsigned normalize(unsigned value) {
    const auto base=reinterpret_cast<unsigned>(reference_image);
    if(value==base+0x25ae78||value==reinterpret_cast<unsigned>(&handlerState))return 0x25ae78;
    if(value==base+0x25bbd4||value==reinterpret_cast<unsigned>(&senderState))return 0x25bbd4;
    for(const auto& p:callbackPairs)if(value==base+p[0]+1||value==p[1])return p[0];
    return value;
}
struct Arguments {unsigned a[3];};struct Event {unsigned kind;Arguments args;};struct Trace {unsigned count;Event events[64];};static Trace trace,expected;
static void record(unsigned kind,Arguments args) {trace.events[trace.count++]={kind,args};}
extern "C" int __android_log_print(int level,const char*,const char*,...) {record(60,{static_cast<unsigned>(level)});return 0;}
static void install(unsigned self,unsigned cb,unsigned kind) {record(61,{self,normalize(cb),kind});}
HOOK_DEFINITIONS
static const unsigned cacheIds[]={CACHE_IDS};static void* slots[335];static unsigned expectedSlots[335];
namespace can59::abi {void*& nativeCache(unsigned id) {for(unsigned i=0;i<335;++i)if(cacheIds[i]==id)return slots[i];__builtin_trap();}}
extern "C" unsigned char reference_image[];
using Fn=unsigned(*)(unsigned);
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
    HOOK_CALLS
    hookArm(LOG_PLT,reinterpret_cast<uintptr_t>(__android_log_print));
    table[2]=reinterpret_cast<unsigned>(install);object[0]=reinterpret_cast<unsigned>(table);
    const unsigned fsTypes[]={0,0x1d,0x26,0x72,0xf0};
    for(selectedType=0;selectedType<=440;++selectedType)for(auto fs:fsTypes)for(variant=0;variant<2;++variant) {
        selectedFs=fs;selectedObject=variant?object:nullptr;
        for(unsigned i=0;i<335;++i){slots[i]=reinterpret_cast<void*>(0x800000+i*4);put(cacheIds[i],reinterpret_cast<unsigned>(slots[i]));}
        trace={};auto original=reinterpret_cast<unsigned(*)(unsigned,unsigned,unsigned,unsigned)>(reference_image+0xcabd1)(0x1100,0x2200,selectedFs,0x12345678);
        expected=trace;for(unsigned i=0;i<335;++i)memcpy(&expectedSlots[i],reference_image+cacheIds[i],4);
        trace={};auto source=CanStart(reinterpret_cast<JNIEnv*>(0x1100),reinterpret_cast<jclass>(0x2200),selectedFs,0x12345678);
        if(original!=static_cast<unsigned>(source)) {fail(selectedType,variant,1);return 1;}
        if(!same(&trace,&expected,sizeof trace)) {fail(selectedType,variant,2);return 2;}
        if(!same(slots,expectedSlots,sizeof slots)) {fail(selectedType,variant,3);return 3;}
    }
    const char success[]="PASS: startup routing, callbacks, cache writes, dependency order and returns match original ARM\n";message(success,sizeof(success)-1);return 0;
}
asm(".global _start\n.type _start,%function\n.thumb_func\n_start:\nbl test_main\nmov r7,#1\nsvc 0\n");
""".replace("RELOCATION_DATA", ",\n".join(relocations))
    .replace("HOOK_DEFINITIONS", "\n".join(hookdefs))
    .replace("HOOK_CALLS", "\n".join(hooks))
    .replace("LOG_PLT", str(plt["__android_log_print"]))
    .replace("CALLBACK_DEFINITIONS", callbackdefs)
    .replace("CALLBACK_DATA", callbackpairs)
    .replace("CACHE_IDS", caches)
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
    str(ROOT / "abi/startup.cpp"),
    str(out / "reference.S"),
    "-o",
    str(out / "startup-test.elf"),
]
build = subprocess.run(cmd, capture_output=True, text=True)
(out / "build.log").write_text(build.stdout + build.stderr)
if build.returncode:
    print(build.stderr)
    raise SystemExit(build.returncode)
result = subprocess.run(
    ["qemu-arm", str(out / "startup-test.elf")],
    capture_output=True,
    text=True,
    timeout=60,
)
report = {
    "functions": 1,
    "startup_ids": 441,
    "object_states": 2,
    "fs_variants": 5,
    "comparisons": 4410,
    "returncode": result.returncode,
    "stdout": result.stdout,
    "stderr": result.stderr,
    "scope": "Whole CanStart versus original ARM over types 0..440, five filesystem type values and null/non-null active profile. Same recording external dependencies and cache storage abstraction; compares all 335 cache slots (including stale unchanged slots), callback identities/selectors, dependency arguments/order and return. Does not execute downstream hardware/Java callbacks.",
}
report["source_sha256"] = source_hashes("abi/startup.cpp")
(ROOT / "reports/arm-startup-differential.json").write_text(
    json.dumps(report, indent=2) + "\n"
)
print(json.dumps(report, indent=2))
raise SystemExit(result.returncode)
