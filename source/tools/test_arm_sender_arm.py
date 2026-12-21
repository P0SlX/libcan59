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
rows = json.loads((ROOT / "reports/arm-sender.json").read_text())
out = ROOT / "build-arm-sender-differential"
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
    "_Z17Can_GetModeDirectv": "Can_GetModeDirect",
    "_Z13Can_GetUIModev": "Can_GetUIMode",
    "_Z10Can_GetVolv": "Can_GetVol",
    "_Z13Can_IsVolShowv": "Can_IsVolShow",
    "_Z13Gan_IsVolMutev": "Gan_IsVolMute",
    "_Z16Can_GetRadioInfoR12CanRadioInfo": "Can_GetRadioInfo",
    "_Z16Can_GetMediaInfoR13Can_MediaInfo": "Can_GetMediaInfo",
    "_Z14Can_GetRdsInfoR7CAN_Rds": "Can_GetRdsInfo",
    "_Z15Can_GetNaviInfoR12Can_NaviInfo": "Can_GetNaviInfo",
    "_Z13Can_GetBtInfoR9CanBTInfo": "Can_GetBtInfo",
    "_Z15Can_SendArmInfoPv": "Can_SendArmInfo",
}
hooks = []
for symbol, ident in hookmap.items():
    addr = next(s["addr"] for s in elf.symbols if s["name"] == symbol and s["section"])
    hooks.append("hook(" + hex(addr) + ",reinterpret_cast<uintptr_t>(" + ident + "));")
guards = [
    addr
    for addr, (kind, sym) in elf.reloc.items()
    if elf.symbols[sym]["name"] == "__stack_chk_guard"
]
harness = (
    r"""
#include "can59/abi/ArmSender.hpp"

#include <stddef.h>
#include <stdint.h>
#include <new>
#include "can59/abi/MediaBridge.hpp"
extern "C" void* memcpy(void* d,const void* s,size_t n) {auto a=(unsigned char*)d;auto b=(const unsigned char*)s;for(size_t i=0;i<n;++i)a[i]=b[i];return d;}
extern "C" void* memset(void* d,int c,size_t n) {auto a=(unsigned char*)d;for(size_t i=0;i<n;++i)a[i]=(unsigned char)c;return d;}
extern "C" void __aeabi_memcpy4(void* d,const void* s,size_t n) {memcpy(d,s,n);}
extern "C" void __aeabi_memcpy8(void* d,const void* s,size_t n) {memcpy(d,s,n);}
extern "C" void __aeabi_memclr4(void* d,size_t n) {memset(d,0,n);}
extern "C" void __aeabi_memclr8(void* d,size_t n) {memset(d,0,n);}
static unsigned object[64],snapshot[64],expectedObject[64],allocation[64],initialAllocation[64],expectedAllocation[64],trial,stackGuard=0x12345678;
struct Event {unsigned kind,a,b;};struct Trace {unsigned count;Event events[64];};static Trace trace,expected;
static void record(unsigned kind,unsigned a=0,unsigned b=0) {trace.events[trace.count++]={kind,a,b};}
void* operator new(size_t size) {record(1,size);return allocation;}
extern "C" int __aeabi_atexit(void*,void(*)(void*),void*) {return 0;}
extern "C" void* __dso_handle;void* __dso_handle;
unsigned Can_GetModeDirect() {record(2);return trial*13;}
unsigned Can_GetUIMode() {static constexpr unsigned modes[]={0,1,2,3,4,9,16,17,0xffffffff};record(3);return modes[trial%9];}
unsigned Can_GetVol() {record(4);return trial*73;}
unsigned Can_IsVolShow() {record(5);return trial&1;}
unsigned Gan_IsVolMute() {record(6);return trial&2;}
unsigned Can_GetRadioInfo(CanRadioInfo& data) {record(7);memset(&data,trial,sizeof data);data.CurFreq=trial*73;return 1;}
unsigned Can_GetMediaInfo(Can_MediaInfo& data) {record(8);memset(&data,trial,sizeof data);data.Avalid=trial&1;data.fgTimeAvalid=trial&2;data.fgPause=trial&4;data.fgLoading=trial&8;data.CurNum=trial*73;return 1;}
unsigned Can_GetRdsInfo(CAN_Rds& data) {record(9);auto p=reinterpret_cast<unsigned char*>(&data);for(unsigned i=0;i<sizeof data;++i)p[i]=static_cast<unsigned char>(trial+i*37);return 1;}
unsigned Can_GetNaviInfo(Can_NaviInfo& data) {record(10);memset(&data,trial,sizeof data);data.Speed=trial*173;return 1;}
unsigned Can_GetBtInfo(CanBTInfo& data) {record(11);memset(&data,trial,sizeof data);return 1;}
unsigned Can_SendArmInfo(void* p) {auto bytes=static_cast<unsigned char*>(p);for(unsigned i=0;i<10;++i)record(12+i,bytes[i]);return 1;}
extern "C" unsigned char reference_image[];
using Fn=unsigned(*)(void*,unsigned);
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
    hookArm(NEW_PLT,reinterpret_cast<uintptr_t>(static_cast<void*(*)(size_t)>(::operator new)));
    hookArm(MEMSET_PLT,reinterpret_cast<uintptr_t>(memset));
    GUARDS
    const unsigned values[]={0,1,2,3,4,14,15,16,0x7fffffff,0x80000000,0xffffffff};
    for(unsigned method=0;method<9;++method)for(trial=0;trial<2048;++trial) {
        for(unsigned i=0;i<64;++i){object[i]=trial+i*73;allocation[i]=trial+i*131;}
        object[5]=allocation[5]=values[(trial/3)%11];object[6]=allocation[6]=values[(trial/7)%11];object[7]=allocation[7]=values[(trial/13)%11];
        if(method>=5)object[0]=trial%3?reinterpret_cast<unsigned>(allocation):0;
        auto argument=values[trial%11];void* pointer=method==2&&trial%17==0?nullptr:object;
        memcpy(snapshot,object,sizeof object);memcpy(initialAllocation,allocation,sizeof allocation);trace={};
        unsigned original=reinterpret_cast<Fn>(reference_image+addresses[method]+1)(pointer,argument);
        expected=trace;memcpy(expectedObject,object,sizeof object);memcpy(expectedAllocation,allocation,sizeof allocation);
        memcpy(object,snapshot,sizeof object);memcpy(allocation,initialAllocation,sizeof allocation);trace={};unsigned source=0;
        auto info=reinterpret_cast<CArmInfo*>(object);auto sender=reinterpret_cast<CArmSender*>(object);
        switch(method) {
        case 0:new(object) CArmInfo(argument);break;case 1:info->~CArmInfo();break;case 2:source=CArmInfo::GetInfo(static_cast<ArmModeInfo*>(pointer));break;
        case 3:source=info->SendSourceInfo();break;case 4:source=info->ArmInfoFunc(argument);break;
        case 5:new(object) CArmSender();break;case 6:sender->~CArmSender();break;case 7:source=sender->Start(argument);break;case 8:source=sender->SenderFunc(argument);break;
        }
        if((method==2||method==3||method==4||method>=7)&&original!=source) {fail(addresses[method],trial,1);return 1;}
        if(!same(&trace,&expected,sizeof trace)) {fail(addresses[method],trial,2);return 2;}
        if(!same(object,expectedObject,sizeof object)||!same(allocation,expectedAllocation,sizeof allocation)) {fail(addresses[method],trial,3);for(unsigned i=0;i<12;++i){printHex(reinterpret_cast<unsigned char*>(expectedObject)[i]);printHex(reinterpret_cast<unsigned char*>(object)[i]);message("\n",1);}return 3;}
    }
    const char success[]="PASS: ARM sender state, ten-byte display message, dependencies and returns match original ARM\n";message(success,sizeof(success)-1);return 0;
}
asm(".global _start\n.type _start,%function\n.thumb_func\n_start:\nbl test_main\nmov r7,#1\nsvc 0\n");
""".replace("RELOCATION_DATA", ",\n".join(relocations))
    .replace("HOOK_CALLS", "\n".join(hooks))
    .replace("NEW_PLT", str(plt["operator new"]))
    .replace("MEMSET_PLT", str(plt["memset"]))
    .replace("ADDRESSES", ",".join(r["addr"] for r in rows))
    .replace(
        "GUARDS",
        "\n".join(
            "put(" + str(a) + ",reinterpret_cast<uintptr_t>(&stackGuard));"
            for a in guards
        ),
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
    str(ROOT / "abi/arm_sender.cpp"),
    str(out / "reference.S"),
    "-o",
    str(out / "arm-sender-test.elf"),
]
build = subprocess.run(cmd, capture_output=True, text=True)
(out / "build.log").write_text(build.stdout + build.stderr)
if build.returncode:
    print(build.stderr)
    raise SystemExit(build.returncode)
result = subprocess.run(
    ["qemu-arm", str(out / "arm-sender-test.elf")],
    capture_output=True,
    text=True,
    timeout=60,
)
report = {
    "functions": 9,
    "trials_per_function": 2048,
    "comparisons": 18432,
    "returncode": result.returncode,
    "stdout": result.stdout,
    "stderr": result.stderr,
    "scope": "Whole CArmInfo/CArmSender methods versus original ARM. Stateful period transitions, constructors preserving other bytes, allocation request, full ten-byte display packets and media dependency ordering. Null GetInfo input and SenderFunc object; signed/unsigned boundary states. Java, allocation and hardware output are test doubles; void constructor/destructor returns excluded.",
}
report["source_sha256"] = source_hashes("abi/arm_sender.cpp")
(ROOT / "reports/arm-arm-sender-differential.json").write_text(
    json.dumps(report, indent=2) + "\n"
)
print(json.dumps(report, indent=2))
raise SystemExit(result.returncode)
