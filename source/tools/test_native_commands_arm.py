#!/usr/bin/env python3
"""Test complete native command bodies against original Thumb code under QEMU."""

from toolchain import ndk_tool
from test_provenance import source_hashes
from pathlib import Path
import json, subprocess, sys

ROOT = Path(__file__).resolve().parents[1]
sys.path.insert(0, str(ROOT.parent / "reverse-engineering/scripts"))
from inventory import ELF

elf = ELF(ROOT.parent / "libcan59.so")
rows = json.loads((ROOT / "reports/native-commands.json").read_text())
out = ROOT / "build-native-commands-differential"
out.mkdir(exist_ok=True)
assembly = [".syntax unified", ".thumb", ".text"]
wrappers = []
pairs = []
for i, r in enumerate(rows):
    addr = int(r["addr"], 16)
    label = f"reference_{addr:x}"
    types = ",".join(["uint32_t"] * r["argc"])
    args = ",".join(f"p[{j}]" for j in range(r["argc"]))
    assembly += [
        ".balign 4",
        f".global {label}",
        f".type {label},%function",
        ".thumb_func",
        label + ":",
        f'.incbin "{elf.path.resolve()}", {elf.offset(addr, r["size"])}, {r["size"]}',
        f".size {label}, .-{label}",
    ]
    wrappers.append(
        f'extern "C" uint32_t {label}({types});\nstatic uint32_t invoke_{i}(const uint32_t* p,bool original) {{return original?{label}({args}):native_command_{addr:x}({args});}}'
    )
    pairs.append("{" + r["addr"] + ",invoke_" + str(i) + "}")
(out / "reference.S").write_text("\n".join(assembly) + "\n")
harness = r"""
#include "can59/abi/NativeCommands.hpp"
#include <stddef.h>
extern "C" void* memcpy(void* d,const void* s,size_t n) {auto a=(unsigned char*)d;auto b=(const unsigned char*)s;for(size_t i=0;i<n;++i)a[i]=b[i];return d;}
extern "C" void* memset(void* d,int c,size_t n) {auto a=(unsigned char*)d;for(size_t i=0;i<n;++i)a[i]=(unsigned char)c;return d;}
extern "C" void __aeabi_memcpy4(void* d,const void* s,size_t n) {memcpy(d,s,n);}
extern "C" void __aeabi_memcpy8(void* d,const void* s,size_t n) {memcpy(d,s,n);}
extern "C" void __aeabi_memclr4(void* d,size_t n) {memset(d,0,n);}
struct Trace {unsigned calls,slot,self,command,a,b,length;unsigned char data[64];};static Trace trace,expected;
static unsigned recordData(unsigned self,unsigned command,unsigned char* data,unsigned length) {
    ++trace.calls;trace.slot=0x2c;trace.self=self;trace.command=command;trace.length=length;
    if(length<=64)memcpy(trace.data,data,length);return 0xa547;
}
static unsigned record1(unsigned self,unsigned command,unsigned value) {++trace.calls;trace.slot=0x30;trace.self=self;trace.command=command;trace.a=value;return 0x5678;}
static unsigned record2(unsigned self,unsigned command,unsigned a,unsigned b) {++trace.calls;trace.slot=0x34;trace.self=self;trace.command=command;trace.a=a;trace.b=b;return 0x9988;}
WRAPPERS
struct Pair {unsigned addr;uint32_t(*invoke)(const uint32_t*,bool);};static const Pair pairs[]={PAIRS};
alignas(16) static uint32_t object[1024],snapshot[1024],expectedObject[1024],vtable[21];
static void message(const char* p,unsigned n) {register unsigned r0 asm("r0")=1;register const char* r1 asm("r1")=p;register unsigned r2 asm("r2")=n;register unsigned r7 asm("r7")=4;asm volatile("svc 0":"+r"(r0):"r"(r1),"r"(r2),"r"(r7):"memory");}
static bool same(const void* a,const void* b,unsigned n) {auto x=(const unsigned char*)a;auto y=(const unsigned char*)b;for(unsigned i=0;i<n;++i)if(x[i]!=y[i])return false;return true;}
static void fail(unsigned addr,unsigned trial,unsigned kind) {char buf[]="FAIL addr=00000000 trial=0 kind=0\n";const char* h="0123456789abcdef";for(unsigned i=0;i<8;++i)buf[10+i]=h[(addr>>(28-4*i))&15];buf[25]=char('0'+trial);buf[32]=char('0'+kind);message(buf,sizeof(buf)-1);}
extern "C" int test_main() {
    vtable[0x2c/4]=reinterpret_cast<uint32_t>(recordData);vtable[0x30/4]=reinterpret_cast<uint32_t>(record1);vtable[0x34/4]=reinterpret_cast<uint32_t>(record2);
    const uint32_t samples[]={0,1,127,128,255,256,65535,0xffffffff,0x80000000,0xdeadbeef};
    for(const auto& pair:pairs)for(unsigned trial=0;trial<10;++trial) {
        for(unsigned i=0;i<1024;++i)object[i]=samples[trial]+i*73u;object[0]=reinterpret_cast<uint32_t>(vtable);memcpy(snapshot,object,sizeof object);
        uint32_t args[16];args[0]=reinterpret_cast<uint32_t>(object);for(unsigned i=1;i<16;++i)args[i]=samples[(trial+i-1)%10];
        trace={};auto original=pair.invoke(args,true);expected=trace;memcpy(expectedObject,object,sizeof object);memcpy(object,snapshot,sizeof object);
        trace={};auto source=pair.invoke(args,false);
        if(original!=source) {fail(pair.addr,trial,1);return 1;}
        if(!same(&trace,&expected,sizeof trace)) {fail(pair.addr,trial,2);return 2;}
        if(!same(object,expectedObject,sizeof object)) {fail(pair.addr,trial,3);return 3;}
    }
    const char success[]="PASS: reconstructed native command bytes, virtual dispatch, returns and memory match original ARM\n";message(success,sizeof(success)-1);return 0;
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
    str(ROOT / "abi/native_commands.cpp"),
    str(out / "reference.S"),
    "-o",
    str(out / "native-commands-test.elf"),
]
build = subprocess.run(cmd, capture_output=True, text=True)
(out / "build.log").write_text(build.stdout + build.stderr)
if build.returncode:
    print(build.stderr)
    raise SystemExit(build.returncode)
result = subprocess.run(
    ["qemu-arm", str(out / "native-commands-test.elf")],
    capture_output=True,
    text=True,
    timeout=60,
)
report = {
    "functions": len(rows),
    "trials_per_function": 10,
    "comparisons": len(rows) * 10,
    "returncode": result.returncode,
    "stdout": result.stdout,
    "stderr": result.stderr,
    "scope": "Full original instruction bodies versus source implementations; virtual slot, this, scalar arguments, payload bytes, r0 return and object memory; ten scalar boundary patterns. Virtual sending operations are recording dependencies.",
}
report["source_sha256"] = source_hashes(
    "abi/native_commands.cpp", "include/can59/abi/NativeCommands.hpp"
)
(ROOT / "reports/arm-native-commands-differential.json").write_text(
    json.dumps(report, indent=2) + "\n"
)
print(json.dumps(report, indent=2))
raise SystemExit(result.returncode)
