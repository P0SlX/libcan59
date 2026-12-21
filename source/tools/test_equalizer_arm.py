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
rows = json.loads((ROOT / "reports/equalizer.json").read_text())
out = ROOT / "build-equalizer-differential"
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
global_eq = next(s["addr"] for s in elf.symbols if s["name"] == "_ZN6CCanEQ5m_pEQE")
harness = (
    r"""
#include "can59/abi/CCanEQ.hpp"

#include <stddef.h>
#include <stdint.h>
#include <new>
extern "C" void* memcpy(void* d,const void* s,size_t n) {auto a=(unsigned char*)d;auto b=(const unsigned char*)s;for(size_t i=0;i<n;++i)a[i]=b[i];return d;}
extern "C" void* memset(void* d,int c,size_t n) {auto a=(unsigned char*)d;for(size_t i=0;i<n;++i)a[i]=(unsigned char)c;return d;}
extern "C" void __aeabi_memcpy4(void* d,const void* s,size_t n) {memcpy(d,s,n);}
extern "C" void __aeabi_memcpy8(void* d,const void* s,size_t n) {memcpy(d,s,n);}
extern "C" void __aeabi_memclr4(void* d,size_t n) {memset(d,0,n);}
extern "C" void __aeabi_memclr8(void* d,size_t n) {memset(d,0,n);}
extern "C" unsigned char reference_image[];
extern "C" const void* eqVtable[] __asm__("_ZTV6CCanEQ");
extern "C" void eqConstructor(void*) __asm__("_ZN6CCanEQC2Ev");
static unsigned object[128],snapshot[128],expectedObject[128],table[5],trial;
static unsigned char payload[256],output[256],expectedOutput[256];
struct Event {unsigned kind,a,b,c;};struct Trace {unsigned count;Event events[64];};static Trace trace,expected;
static void record(unsigned kind,unsigned a=0,unsigned b=0,unsigned c=0) {trace.events[trace.count++]={kind,a,b,c};}
static unsigned normalizeVptr(unsigned p) {return p==reinterpret_cast<unsigned>(eqVtable+2)?reinterpret_cast<unsigned>(reference_image)+0x248630:p;}
void operator delete(void* p) noexcept {record(1,reinterpret_cast<unsigned>(p),normalizeVptr(*static_cast<unsigned*>(p)));}
extern "C" void __cxa_pure_virtual() {__builtin_trap();}
static void setLevel(unsigned self,unsigned band,unsigned value) {record(2,self,band,value);reinterpret_cast<unsigned char*>(self)[6+band]=static_cast<unsigned char>(value);}
static void process(unsigned self,unsigned command,unsigned data,unsigned size) {record(3,self,command,size);record(4,data);}
static unsigned make(unsigned self,unsigned command,unsigned data,unsigned size,unsigned output,unsigned capacity) {record(5,self,command,size);record(6,data,output);*reinterpret_cast<unsigned*>(capacity)=trial%65;for(unsigned i=0;i<trial%65;++i)reinterpret_cast<unsigned char*>(output)[i]=static_cast<unsigned char>(i*37+trial);return trial%2;}
unsigned Can_SendMsg(unsigned char* bytes,int size) {record(7,reinterpret_cast<unsigned>(bytes),static_cast<unsigned>(size));return 1;}
extern "C" unsigned char reference_image[];
using Fn=unsigned(*)(unsigned,unsigned,unsigned,unsigned,unsigned,unsigned);
static const unsigned addresses[]={ADDRESSES};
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
    hookArm(DELETE_PLT,reinterpret_cast<uintptr_t>(static_cast<void(*)(void*)>(::operator delete)));
    hookArm(MEMSET_PLT,reinterpret_cast<uintptr_t>(memset));hookArm(MEMCPY_PLT,reinterpret_cast<uintptr_t>(memcpy));hook(0xc821c,reinterpret_cast<uintptr_t>(Can_SendMsg));
    table[2]=reinterpret_cast<unsigned>(setLevel);table[3]=reinterpret_cast<unsigned>(make);table[4]=reinterpret_cast<unsigned>(process);
    for(unsigned method=0;method<10;++method)for(trial=0;trial<1024;++trial) {
        for(unsigned i=0;i<128;++i)object[i]=trial+i*73;object[0]=reinterpret_cast<unsigned>(table);
        for(unsigned i=0;i<256;++i)payload[i]=static_cast<unsigned char>(trial+i*37);
        auto bytes=reinterpret_cast<unsigned char*>(object);bytes[12]=trial%7;bytes[13]=(trial/7)%7;for(unsigned i=0;i<5;++i)bytes[6+i]=static_cast<unsigned char>((trial/49)%8);
        memcpy(snapshot,object,sizeof object);memset(output,0xa5,sizeof output);
        unsigned capacity=trial%3==0?79:trial%3==1?80:256;unsigned initialCapacity=capacity;
        unsigned first=reinterpret_cast<unsigned>(object),a=trial%8,b=reinterpret_cast<unsigned>(payload),c=trial%65,d=reinterpret_cast<unsigned>(output),e=reinterpret_cast<unsigned>(&capacity);
        if(method==4) {a=trial*37;if(trial%7==0)b=0;if(trial%11==0)d=0;if(trial%13==0)e=0;}
        if(method==5)first=trial%2?first:0;
        if(method==8){first=trial&255;a=b;b=trial%65;}
        unsigned active=trial%3?reinterpret_cast<unsigned>(object):0;put(GLOBAL_EQ,active);CCanEQ::m_pEQ=reinterpret_cast<CCanEQ*>(active);
        trace={};unsigned original=reinterpret_cast<Fn>(reference_image+addresses[method]+1)(first,a,b,c,d,e);expected=trace;
        memcpy(expectedObject,object,sizeof object);memcpy(expectedOutput,output,sizeof output);unsigned expectedCapacity=capacity,expectedGlobal;memcpy(&expectedGlobal,reference_image+GLOBAL_EQ,4);
        memcpy(object,snapshot,sizeof object);memset(output,0xa5,sizeof output);capacity=initialCapacity;trace={};unsigned source=0;auto self=reinterpret_cast<CCanEQ*>(object);
        switch(method) {
        case 0:eqConstructor(object);break;case 1:self->CCanEQ::~CCanEQ();break;case 2:self->CCanEQ::EQInc(a);break;case 3:self->CCanEQ::EQDec(a);break;
        case 4:source=self->CCanEQ::MakeCmd(a,reinterpret_cast<unsigned char*>(b),c,reinterpret_cast<unsigned char*>(d),reinterpret_cast<unsigned*>(e));break;
        case 5:CCanEQ::Attach(reinterpret_cast<CCanEQ*>(first));break;case 6:source=reinterpret_cast<unsigned>(CCanEQ::GetInistance());break;case 7:CCanEQ::Release();break;
        case 8:CCanEQ::HandleCmd(first,reinterpret_cast<unsigned char*>(a),b);break;case 9:source=self->SendCanData(a,reinterpret_cast<unsigned char*>(b),c);break;
        }
        if((method==4||method==6||method==9)&&original!=source) {fail(addresses[method],trial,1);return 1;}
        if(!same(&trace,&expected,sizeof trace)) {fail(addresses[method],trial,2);return 2;}
        object[0]=normalizeVptr(object[0]);
        if(!same(object,expectedObject,sizeof object)||!same(output,expectedOutput,sizeof output)||capacity!=expectedCapacity||reinterpret_cast<unsigned>(CCanEQ::m_pEQ)!=expectedGlobal) {fail(addresses[method],trial,3);return 3;}
    }
    const char success[]="PASS: equalizer object, vtable dispatch, frames, singleton state and returns match original ARM\n";message(success,sizeof(success)-1);return 0;
}
asm(".global _start\n.type _start,%function\n.thumb_func\n_start:\nbl test_main\nmov r7,#1\nsvc 0\n");
""".replace("RELOCATION_DATA", ",\n".join(relocations))
    .replace("DELETE_PLT", str(plt["operator delete"]))
    .replace("MEMSET_PLT", str(plt["memset"]))
    .replace("MEMCPY_PLT", str(plt["memcpy"]))
    .replace("ADDRESSES", ",".join(r["addr"] for r in rows))
    .replace("GLOBAL_EQ", str(global_eq))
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
    str(ROOT / "abi/equalizer.cpp"),
    str(out / "reference.S"),
    "-o",
    str(out / "equalizer-test.elf"),
]
build = subprocess.run(cmd, capture_output=True, text=True)
(out / "build.log").write_text(build.stdout + build.stderr)
if build.returncode:
    print(build.stderr)
    raise SystemExit(build.returncode)
result = subprocess.run(
    ["qemu-arm", str(out / "equalizer-test.elf")],
    capture_output=True,
    text=True,
    timeout=60,
)
report = {
    "functions": 10,
    "trials_per_function": 1024,
    "comparisons": 10240,
    "returncode": result.returncode,
    "stdout": result.stdout,
    "stderr": result.stderr,
    "scope": "Ten CCanEQ methods versus original ARM: object bytes, restored base vtable, singleton pointer, bounds for valid EQ levels, frame construction and virtual calls. Sending uses completed frame sizes 0..64. Physical send and freeing are recording doubles; void returns excluded.",
}
report["source_sha256"] = source_hashes("abi/equalizer.cpp")
(ROOT / "reports/arm-equalizer-differential.json").write_text(
    json.dumps(report, indent=2) + "\n"
)
print(json.dumps(report, indent=2))
raise SystemExit(result.returncode)
