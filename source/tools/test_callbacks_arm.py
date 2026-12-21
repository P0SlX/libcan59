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
rows = json.loads((ROOT / "reports/callbacks.json").read_text())
out = ROOT / "build-callbacks-differential"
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
hookmap = {
    "_ZN13CJNIUIHandlerC1Ev": "recordConstruct",
    "_ZN13CJNIUIHandlerD1Ev": "recordDestroy",
    "_ZN13CJNIUIHandler15CallIntParaFuncEPKci": "recordInt",
    "_ZN13CJNIUIHandler7InitObjEPKcS1_": "recordInit",
    "_ZN13CJNIUIHandler11GetUCSFieldEPKcPti": "recordUcs",
    "_Z14Can_TurnToModei": "recordMode",
}
hooks = []
for symbol, ident in hookmap.items():
    addr = next(s["addr"] for s in elf.symbols if s["name"] == symbol and s["section"])
    hooks.append("hook(" + hex(addr) + ",reinterpret_cast<uintptr_t>(" + ident + "));")
harness = (
    r"""
#include "can59/abi/Callbacks.hpp"

#include <stddef.h>
#include <stdint.h>
extern "C" void* memcpy(void* d,const void* s,size_t n) {auto a=(unsigned char*)d;auto b=(const unsigned char*)s;for(size_t i=0;i<n;++i)a[i]=b[i];return d;}
extern "C" void* memset(void* d,int c,size_t n) {auto a=(unsigned char*)d;for(size_t i=0;i<n;++i)a[i]=(unsigned char)c;return d;}
extern "C" void __aeabi_memcpy4(void* d,const void* s,size_t n) {memcpy(d,s,n);}
extern "C" void __aeabi_memcpy8(void* d,const void* s,size_t n) {memcpy(d,s,n);}
extern "C" void __aeabi_memclr4(void* d,size_t n) {memset(d,0,n);}
extern "C" void __aeabi_memclr8(void* d,size_t n) {memset(d,0,n);}
extern "C" unsigned char ftsetting[0xb00];unsigned char ftsetting[0xb00];
extern "C" unsigned mcukey[8];unsigned mcukey[8];
static unsigned variant,currentUi,bad;static unsigned short metadata[256],expectedMetadata[256];
struct Arguments {unsigned a[3];};struct Event {unsigned kind;Arguments args;};struct Trace {unsigned count;Event events[16];};static Trace trace,expected;
static void record(unsigned kind,Arguments args) {trace.events[trace.count++]={kind,args};}
static unsigned hash(const char* s) {unsigned x=0;while(*s)x=x*31+static_cast<unsigned char>(*s++);return x;}
extern "C" int __android_log_print(int level,const char*,const char* fmt,...) {record(1,{static_cast<unsigned>(level),hash(fmt)});return 0;}
extern "C" unsigned recordConstruct(unsigned self) __asm__("_ZN13CJNIUIHandlerC1Ev");
extern "C" unsigned recordDestroy(unsigned self) __asm__("_ZN13CJNIUIHandlerD1Ev");
extern "C" unsigned recordInt(unsigned self,const char*,unsigned) __asm__("_ZN13CJNIUIHandler15CallIntParaFuncEPKci");
extern "C" unsigned recordInit(unsigned self,const char*,const char*) __asm__("_ZN13CJNIUIHandler7InitObjEPKcS1_");
extern "C" unsigned recordUcs(unsigned self,const char*,unsigned short*,unsigned) __asm__("_ZN13CJNIUIHandler11GetUCSFieldEPKcPti");
extern "C" unsigned recordMode(unsigned mode) __asm__("_Z14Can_TurnToModei");
extern "C" unsigned recordConstruct(unsigned self) {currentUi=self;record(2,{});memset(reinterpret_cast<void*>(self),0,8);return self;}
extern "C" unsigned recordDestroy(unsigned self) {if(self!=currentUi)bad=1;record(3,{});return self;}
extern "C" unsigned recordInt(unsigned self,const char* name,unsigned value) {if(self!=currentUi)bad=1;record(4,{hash(name),value});return value^0xa5a50000;}
extern "C" unsigned recordInit(unsigned self,const char* method,const char* cls) {if(self!=currentUi)bad=1;record(5,{hash(method),hash(cls)});return 0;}
extern "C" unsigned recordUcs(unsigned self,const char* name,unsigned short* output,unsigned length) {if(self!=currentUi)bad=1;record(6,{hash(name),reinterpret_cast<unsigned>(output),length});for(unsigned i=0;i<length;++i)output[i]=static_cast<unsigned short>(hash(name)+i*73+variant);return 0;}
extern "C" unsigned recordMode(unsigned mode) {record(7,{mode});return 0;}
extern "C" unsigned char reference_image[];
using Fn=int(*)(unsigned long);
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
    HOOK_CALLS
    hookArm(LOG_PLT,reinterpret_cast<uintptr_t>(__android_log_print));hookArm(MEMSET_PLT,reinterpret_cast<uintptr_t>(memset));
    put(0x252838,reinterpret_cast<unsigned>(ftsetting));put(0x25283c,reinterpret_cast<unsigned>(mcukey));
    for(const auto& pair:pairs)for(variant=0;variant<2;++variant)for(unsigned trial=0;trial<144;++trial) {
        unsigned setting=variant?0xffffffff:0;memcpy(ftsetting+0xa40,&setting,4);
        unsigned argument=pair.addr==0xc8e4c?0xfff8+trial:trial*0x1234567;
        if(pair.addr==0xc87f0)argument=trial?reinterpret_cast<unsigned>(metadata):0;
        memset(metadata,0xa5,sizeof metadata);memset(mcukey,0x55,sizeof mcukey);
        trace={};bad=0;int original=reinterpret_cast<Fn>(reference_image+pair.addr+1)(argument);
        expected=trace;memcpy(expectedMetadata,metadata,sizeof metadata);unsigned expectedKeys[8];memcpy(expectedKeys,mcukey,sizeof mcukey);if(bad)return 4;
        memset(metadata,0xa5,sizeof metadata);memset(mcukey,0x55,sizeof mcukey);trace={};
        int source=pair.source(argument);if(bad)return 4;
        if(original!=source) {fail(pair.addr,variant,1);return 1;}
        if(!same(&trace,&expected,sizeof trace)) {fail(pair.addr,variant,2);return 2;}
        if(!same(metadata,expectedMetadata,sizeof metadata)||!same(mcukey,expectedKeys,sizeof mcukey)) {fail(pair.addr,variant,3);return 3;}
    }
    const char success[]="PASS: callbacks, key translation, UTF-16 metadata, dependency order and returns match original ARM\n";message(success,sizeof(success)-1);return 0;
}
asm(".global _start\n.type _start,%function\n.thumb_func\n_start:\nbl test_main\nmov r7,#1\nsvc 0\n");
""".replace("RELOCATION_DATA", ",\n".join(relocations))
    .replace("HOOK_CALLS", "\n".join(hooks))
    .replace("LOG_PLT", str(plt["__android_log_print"]))
    .replace("MEMSET_PLT", str(plt["memset"]))
    .replace("PAIRS", ",".join("{" + r["addr"] + "," + r["name"] + "}" for r in rows))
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
    str(ROOT / "abi/callbacks.cpp"),
    str(ROOT / "abi/key_translation.cpp"),
    str(out / "reference.S"),
    "-o",
    str(out / "callbacks-test.elf"),
]
build = subprocess.run(cmd, capture_output=True, text=True)
(out / "build.log").write_text(build.stdout + build.stderr)
if build.returncode:
    print(build.stderr)
    raise SystemExit(build.returncode)
result = subprocess.run(
    ["qemu-arm", str(out / "callbacks-test.elf")],
    capture_output=True,
    text=True,
    timeout=60,
)
report = {
    "functions": 6,
    "trials_per_function": 288,
    "comparisons": 1728,
    "returncode": result.returncode,
    "stdout": result.stdout,
    "stderr": result.stderr,
    "scope": "All six startup callbacks versus original ARM with identical UI-handler and mode-switch doubles. 144 input cases and two direction settings; covers all key mapping cases, null/non-null metadata, UTF-16 write buffers, call order/names/arguments and r0 return. Does not invoke Java or physical hardware.",
}
report["source_sha256"] = source_hashes("abi/callbacks.cpp", "abi/key_translation.cpp")
(ROOT / "reports/arm-callbacks-differential.json").write_text(
    json.dumps(report, indent=2) + "\n"
)
print(json.dumps(report, indent=2))
raise SystemExit(result.returncode)
