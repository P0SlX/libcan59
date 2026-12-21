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
rows = json.loads((ROOT / "reports/base-control.json").read_text())
out = ROOT / "build-base-control-differential"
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
    "_ZN4CCan10GetCanTypeEv": "getType",
    "_ZN4CCan15HandleKeyDirectEi": "key",
    "_ZN4CCan11CheckIapStaEv": "iap",
    "_Z7GetCansh": "GetCans",
    "_Z7SetCanshh": "SetCans",
    "_Z12GetTickCountv": "GetTickCount",
    "_Z14Can_GetFsCanTpv": "Can_GetFsCanTp",
    "_Z13Can_GetBtInfoR9CanBTInfo": "getBt",
    "_Z18Can_GetMediaStatusR14CanMediaStatus": "getMediaStatus",
    "_Z16Can_GetRadioInfoR12CanRadioInfo": "getRadio",
    "_Z16Can_GetMediaInfoR13Can_MediaInfo": "getMedia",
}
hooks = []
for symbol, ident in hookmap.items():
    addr = next(s["addr"] for s in elf.symbols if s["name"] == symbol and s["section"])
    hooks.append("hook(" + hex(addr) + ",reinterpret_cast<uintptr_t>(" + ident + "));")
harness = (
    r"""
#include "can59/abi/CCan.hpp"

#include <stddef.h>
extern "C" void* memcpy(void* d,const void* s,size_t n) {auto a=(unsigned char*)d;auto b=(const unsigned char*)s;for(size_t i=0;i<n;++i)a[i]=b[i];return d;}
extern "C" void* memset(void* d,int c,size_t n) {auto a=(unsigned char*)d;for(size_t i=0;i<n;++i)a[i]=(unsigned char)c;return d;}
extern "C" void __aeabi_memcpy4(void* d,const void* s,size_t n) {memcpy(d,s,n);}
extern "C" void __aeabi_memcpy8(void* d,const void* s,size_t n) {memcpy(d,s,n);}
extern "C" void __aeabi_memclr4(void* d,size_t n) {memset(d,0,n);}
extern "C" void __aeabi_memclr8(void* d,size_t n) {memset(d,0,n);}
static unsigned object[1024],snapshot[1024],expectedObject[1024],table[21],trial;
static unsigned char cans[256],initialCans[256],expectedCans[256];
static unsigned clockValue,fsType,iapValue,variant;
struct Event {unsigned kind,a,b;};struct Trace {unsigned count;Event events[256];};static Trace trace,expected;
static void record(unsigned kind,unsigned a=0,unsigned b=0) {trace.events[trace.count++]={kind,a,b};}
static unsigned hash(const char* s) {unsigned x=0;while(*s)x=x*31+static_cast<unsigned char>(*s++);return x;}
extern "C" int __android_log_print(int level,const char*,const char* fmt,...) {record(1,level,hash(fmt));return 0;}
extern "C" unsigned getType(unsigned self) __asm__("_ZN4CCan10GetCanTypeEv");
extern "C" unsigned key(unsigned self,unsigned value) __asm__("_ZN4CCan15HandleKeyDirectEi");
extern "C" unsigned iap(unsigned self) __asm__("_ZN4CCan11CheckIapStaEv");
extern "C" unsigned getType(unsigned self) {record(2);return reinterpret_cast<unsigned*>(self)[0xb2c/4];}
extern "C" unsigned key(unsigned,unsigned value) {record(3,value);return 1;}
extern "C" unsigned iap(unsigned) {record(4);return iapValue;}
unsigned GetCans(unsigned char index) {record(5,index);return cans[index];}
void SetCans(unsigned char index,unsigned char value) {record(6,index,value);cans[index]=value;}
unsigned GetTickCount() {record(7);return clockValue;}
unsigned Can_GetFsCanTp() {record(8);return fsType;}
extern "C" unsigned getBt(void*) __asm__("_Z13Can_GetBtInfoR9CanBTInfo");
extern "C" unsigned getMediaStatus(void*) __asm__("_Z18Can_GetMediaStatusR14CanMediaStatus");
extern "C" unsigned getRadio(void*) __asm__("_Z16Can_GetRadioInfoR12CanRadioInfo");
extern "C" unsigned getMedia(void*) __asm__("_Z16Can_GetMediaInfoR13Can_MediaInfo");
static unsigned media(unsigned id,void* p) {record(id,reinterpret_cast<unsigned>(p));memset(p,trial&3,4);return 0x12340000+trial;}
extern "C" unsigned getBt(void* p) {return media(9,p);}
extern "C" unsigned getMediaStatus(void* p) {return media(10,p);}
extern "C" unsigned getRadio(void* p) {return media(11,p);}
extern "C" unsigned getMedia(void* p) {return media(12,p);}
static unsigned virtualCall(unsigned id,unsigned self) {record(id);auto* p=reinterpret_cast<unsigned*>(self);if(variant&1)p[0xb1c/4]=(p[0xb1c/4]+1)%6;if(variant&2)++p[0xb24/4];return 0x321+id;}
static unsigned prehandle(unsigned p) {return virtualCall(13,p);}
static unsigned connect(unsigned p) {return virtualCall(14,p);}
static unsigned start(unsigned p) {return virtualCall(15,p);}
static unsigned stop(unsigned p) {return virtualCall(16,p);}
static unsigned sourceInfo(unsigned p) {return virtualCall(17,p);}
extern "C" unsigned char reference_image[];
using Fn=unsigned(*)(void*,unsigned,unsigned,unsigned,unsigned,unsigned);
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
static void printHex(unsigned value) {char buf[9];const char* h="0123456789abcdef";for(unsigned i=0;i<8;++i)buf[i]=h[(value>>(28-4*i))&15];buf[8]=' ';message(buf,9);}
static void fail(unsigned addr,unsigned trial,unsigned kind) {printHex(addr);printHex(trial);printHex(kind);message("\n",1);}
extern "C" int test_main() {
    const auto base=reinterpret_cast<unsigned>(reference_image);
    for(const auto& r:relocations)put(r[0],base+r[1]);
    HOOK_CALLS
    hookArm(LOG_PLT,reinterpret_cast<uintptr_t>(__android_log_print));
    table[0x14/4]=reinterpret_cast<unsigned>(prehandle);table[0x18/4]=reinterpret_cast<unsigned>(connect);table[0x1c/4]=reinterpret_cast<unsigned>(start);table[0x20/4]=reinterpret_cast<unsigned>(stop);table[0x44/4]=reinterpret_cast<unsigned>(sourceInfo);
    const unsigned values[]={0,1,2,3,4,6,7,8,9,10,11,49,50,0x7fffffff,0x80000000,0xffffffff};
    for(unsigned method=0;method<16;++method)for(trial=0;trial<2048;++trial) {
        variant=(trial/128)%4;clockValue=values[(trial/3)%16]*3500u;fsType=trial%3==0?0xe:trial%3==1?0x66:61;iapValue=trial%2;
        for(unsigned i=0;i<1024;++i)object[i]=trial+i*73;object[0]=reinterpret_cast<unsigned>(table);
        object[0x628/4]=trial%3?trial%16:0xff;object[0xf14/4]=values[(trial/7)%16];object[0xf00/4]=values[(trial/5)%16];object[0xcd4/4]=values[(trial/11)%16];
        object[0xb1c/4]=trial%7==6?~0u:trial%7;object[0xef0/4]=values[(trial/13)%16];object[0xef4/4]=values[(trial/17)%16];object[0xb24/4]=values[(trial/19)%16];object[0xb28/4]=values[(trial/23)%16];object[0x414/4]=trial%2;object[0x41c/4]=values[(trial/29)%16]*3500u;
        for(unsigned i=0;i<256;++i)cans[i]=static_cast<unsigned char>(i*7+trial);cans[6]=0x55;cans[7]=trial%5?0xaa:0;
        if(trial%2){cans[8]=static_cast<unsigned char>(object[0xb2c/4]);cans[9]=static_cast<unsigned char>(object[0xb2c/4]>>8);object[0xb2c/4]&=0xffff;}
        unsigned a=values[trial%16],b=values[(trial/16)%16],c=0x10012,d=0x10013,e=values[(trial/32)%16];
        if(method==4||method==5) {a=73;b=trial%2?73:74;e=values[(trial/2)%16];object[0xf00/4]=values[(trial/32)%16];}
        if(method==6) {a=73;b=74;c=trial%3==0?a:trial%3==1?b:75;d=values[(trial/3)%16];object[0xcd4/4]=values[(trial/48)%16];}
        if(method==3)a=trial%5?cans[10+trial%16]:values[trial%16];
        memcpy(snapshot,object,sizeof object);memcpy(initialCans,cans,sizeof cans);trace={};
        unsigned original=reinterpret_cast<Fn>(reference_image+addresses[method]+1)(object,a,b,c,d,e);expected=trace;memcpy(expectedObject,object,sizeof object);memcpy(expectedCans,cans,sizeof cans);
        memcpy(object,snapshot,sizeof object);memcpy(cans,initialCans,sizeof cans);trace={};unsigned source=0;auto self=reinterpret_cast<CCan*>(object);
        switch(method) {
        case 0:self->SwStudyCmd(a,b);break;case 1:self->SwStudyInit();break;case 2:self->DealSwStudy();break;case 3:source=self->SwStudying(a,b);break;
        case 4:self->DealLongPressKeyS(a,b,c,d,e);break;case 5:self->DealLongPressKey(a,b,c,d,e);break;case 6:self->DealVolKey(a,b,c,d);break;
        case 7:source=self->AccOffMode();break;case 8:source=self->CanFunc(a);break;case 9:source=self->GetBtInfo();break;case 10:source=self->GetMediaStatus();break;case 11:source=self->GetRadioInfo();break;case 12:source=self->GetMediaInfo();break;case 13:source=self->HandleKey(a,b);break;case 14:self->DealFakeOn();break;case 15:source=self->CurrenPower();break;
        }
        if((method==3||(method>=7&&method!=14))&&original!=source) {fail(addresses[method],trial,1);return 1;}
        if(!same(&trace,&expected,sizeof trace)) {fail(addresses[method],trial,2);
            for(unsigned i=0;i<expected.count||i<trace.count;++i) {printHex(expected.events[i].kind);printHex(expected.events[i].a);printHex(expected.events[i].b);printHex(trace.events[i].kind);printHex(trace.events[i].a);printHex(trace.events[i].b);message("\n",1);}return 2;}
        if(!same(object,expectedObject,sizeof object)||!same(cans,expectedCans,sizeof cans)) {fail(addresses[method],trial,3);return 3;}
    }
    const char success[]="PASS: base control, learning, key timing, state machine and media dependencies match original ARM\n";message(success,sizeof(success)-1);return 0;
}
asm(".global _start\n.type _start,%function\n.thumb_func\n_start:\nbl test_main\nmov r7,#1\nsvc 0\n");
""".replace("RELOCATION_DATA", ",\n".join(relocations))
    .replace("HOOK_CALLS", "\n".join(hooks))
    .replace("LOG_PLT", str(plt["__android_log_print"]))
    .replace("ADDRESSES", ",".join(r["addr"] for r in rows))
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
    str(ROOT / "abi/base_control.cpp"),
    str(out / "reference.S"),
    "-o",
    str(out / "base-control-test.elf"),
]
build = subprocess.run(cmd, capture_output=True, text=True)
(out / "build.log").write_text(build.stdout + build.stderr)
if build.returncode:
    print(build.stderr)
    raise SystemExit(build.returncode)
result = subprocess.run(
    ["qemu-arm", str(out / "base-control-test.elf")],
    capture_output=True,
    text=True,
    timeout=60,
)
report = {
    "functions": 16,
    "trials_per_function": 2048,
    "comparisons": 32768,
    "returncode": result.returncode,
    "stdout": result.stdout,
    "stderr": result.stderr,
    "scope": "Sixteen CCan methods versus original ARM, with identical persistent-settings, key, media, IAP, tick and virtual method doubles. Checks whole object/settings memory, dependency order and arguments, defined return values; void returns excluded. Boundary inputs and callback-induced state changes; hardware is not invoked.",
}
report["source_sha256"] = source_hashes("abi/base_control.cpp")
(ROOT / "reports/arm-base-control-differential.json").write_text(
    json.dumps(report, indent=2) + "\n"
)
print(json.dumps(report, indent=2))
raise SystemExit(result.returncode)
