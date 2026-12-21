#!/usr/bin/env python3
"""Differential ARM tests for rebuilt CCan/BMWX1 objects; no physical I/O."""

from toolchain import ndk_tool
from test_provenance import source_hashes
from pathlib import Path
import json, subprocess, sys

ROOT = Path(__file__).resolve().parents[1]
RE = ROOT.parent / "reverse-engineering"
sys.path.insert(0, str(RE / "scripts"))
from inventory import ELF

elf = ELF(ROOT.parent / "libcan59.so")
out = ROOT / "build-native-differential"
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
index = json.loads((RE / "recovered/index.json").read_text())
plt = {r["name"]: int(r["addr"], 16) for r in index if int(r["addr"], 16) < 0xC43D0}
guards = [
    addr
    for addr, (kind, sym) in elf.reloc.items()
    if elf.symbols[sym]["name"] == "__stack_chk_guard"
]
hooks = "\n".join(
    f"hookArm({plt[n]},reinterpret_cast<uintptr_t>({f}));"
    for n, f in [
        ("memset", "memset"),
        ("memcpy", "memcpy"),
        ("__android_log_print", "__android_log_print"),
        ("sprintf", "sprintf"),
    ]
)
harness = (
    r"""
#include "can59/abi/CCan.hpp"
#include "can59/abi/Runtime.hpp"
#include <stdint.h>
#include <stddef.h>
#include <new>
#include <cstdarg>
extern "C" void* memcpy(void* d,const void* s,size_t n) {auto a=(unsigned char*)d;auto b=(const unsigned char*)s;for(size_t i=0;i<n;++i)a[i]=b[i];return d;}
extern "C" void* memset(void* d,int c,size_t n) {auto a=(unsigned char*)d;for(size_t i=0;i<n;++i)a[i]=(unsigned char)c;return d;}
extern "C" void __aeabi_memcpy(void* d,const void* s,size_t n) {memcpy(d,s,n);}
extern "C" void __aeabi_memcpy4(void* d,const void* s,size_t n) {memcpy(d,s,n);}
extern "C" void __aeabi_memcpy8(void* d,const void* s,size_t n) {memcpy(d,s,n);}
extern "C" void __aeabi_memclr(void* d,size_t n) {memset(d,0,n);}
extern "C" void __aeabi_memclr4(void* d,size_t n) {memset(d,0,n);}
extern "C" void __aeabi_memclr8(void* d,size_t n) {memset(d,0,n);}
extern "C" void abort() {register int r0 asm("r0")=99;register int r7 asm("r7")=1;asm volatile("svc 0"::"r"(r0),"r"(r7));__builtin_unreachable();}
extern "C" void __cxa_pure_virtual() {abort();}
extern "C" int __cxa_atexit(void(*)(void*),void*,void*) {return 0;}
void* __dso_handle;
void operator delete(void*) noexcept {}
void operator delete(void*,size_t) noexcept {}
// Text is diagnostic-only in this fixture; debug printing is disabled in cases.
extern "C" int snprintf(char* out,size_t size,const char*,...) {if(size)out[0]=0;return 0;}
extern "C" int sprintf(char*,const char*,...) {abort();}
struct Trace {unsigned ticks,logs,sleepCount,slept,messageCount,length[4];unsigned char bytes[4][256];unsigned callbackCount,callbacks[16];};
static Trace trace,expected;
extern "C" int __android_log_print(int,const char*,const char*,...) {++trace.logs;return 0;}
unsigned GetTickCount() {return 1000+trace.ticks++;}
unsigned Sleep(int ms) {++trace.sleepCount;trace.slept=ms;return 0;}
unsigned Can_SendMsg(unsigned char* data,int size) {if(trace.messageCount>=4||size>256)abort();auto index=trace.messageCount++;trace.length[index]=size;memcpy(trace.bytes[index],data,size);return 1;}
unsigned CCanHanler::GetUISubType() {return 7;}
unsigned CCanHanler::m_sSubType;
bool Can_IsMsgNumAvalid() {return false;}
unsigned char Can_GetMsgNum() {return 0;}
unsigned char* Can_GetMsg(int) {abort();}
void Can_ResetMsgNum() {abort();}
unsigned Can_GetMaxMsgNum() {return 8;}
unsigned Can_MsgNumAddOne() {abort();}
void Can_SendPresetMsg(unsigned char,unsigned char*,unsigned char,unsigned char) {}
static unsigned iapType;static int iapState;
unsigned Can_GetIapInfo(CanIapInfo& info) {info={iapType,iapState};return 1;}
extern "C" int callback(unsigned long x) {if(trace.callbackCount>=16)abort();trace.callbacks[trace.callbackCount++]=x;return 37;}
extern "C" unsigned char reference_image[];
extern "C" const void* baseVtable[] __asm__("_ZTV4CCan");
static uintptr_t base;
static unsigned stackGuard=0x45678;
static const unsigned relocations[][2]={RELOCATION_DATA};
static void put(unsigned offset,uintptr_t value) {memcpy(reference_image+offset,&value,4);}
static void hookThumb(unsigned offset,uintptr_t value) {put(offset,0xf000f8df);put(offset+4,value);}
static void hookArm(unsigned offset,uintptr_t value) {put(offset,0xe51ff004);put(offset+4,value);}
static void message(const char* p,unsigned n) {register unsigned r0 asm("r0")=1;register const char* r1 asm("r1")=p;register unsigned r2 asm("r2")=n;register unsigned r7 asm("r7")=4;asm volatile("svc 0":"+r"(r0):"r"(r1),"r"(r2),"r"(r7):"memory");}
static void failure(unsigned method,unsigned trial,unsigned offset) {char buf[]="FAIL method=00 trial=000 offset=00000000\n";const char* h="0123456789abcdef";buf[12]=h[(method>>4)&15];buf[13]=h[method&15];for(unsigned i=0;i<3;++i)buf[21+i]=h[(trial>>(8-4*i))&15];for(unsigned i=0;i<8;++i)buf[32+i]=h[(offset>>(28-4*i))&15];message(buf,sizeof(buf)-1);}
static bool same(const void* a,const void* b,unsigned size) {auto x=(const unsigned char*)a;auto y=(const unsigned char*)b;for(unsigned i=0;i<size;++i)if(x[i]!=y[i])return false;return true;}
alignas(16) static unsigned char nativeBytes[0xf44],originalBytes[0xf44],packet[128];
using Fn=unsigned(*)(void*,void*,unsigned,unsigned);
static unsigned call(unsigned address,void* a,void* b=nullptr,unsigned c=0,unsigned d=0) {return reinterpret_cast<Fn>(base+address+1)(a,b,c,d);}
extern "C" void (*__init_array_start[])();extern "C" void (*__init_array_end[])();
extern "C" int test_main() {
    for(auto f=__init_array_start;f!=__init_array_end;++f)(*f)();
    base=reinterpret_cast<uintptr_t>(reference_image);
    for(const auto& relocation:relocations)put(relocation[0],base+relocation[1]);
    GUARDS
    HOOKS
    hookThumb(0xc8034,reinterpret_cast<uintptr_t>(GetTickCount));
    hookThumb(0xc7b78,reinterpret_cast<uintptr_t>(CCanHanler::GetUISubType));
    hookThumb(0xc8ca8,reinterpret_cast<uintptr_t>(Sleep));
    hookThumb(0xc821c,reinterpret_cast<uintptr_t>(Can_SendMsg));
    hookThumb(0xc8860,reinterpret_cast<uintptr_t>(Can_GetIapInfo));
    const unsigned addresses[]={0x143134,0x1431b0,0x143256,0x14327a,0x1432de,0x143302,0x14331c,0x143374,0x1433de,0x14345c,0x143486,0x1430e8,0x143502,0x143510,0xc44f4,0x143104};
    for(unsigned method=0;method<16;++method)for(unsigned trial=0;trial<256;++trial) {
        memset(nativeBytes,trial,sizeof nativeBytes);memcpy(originalBytes,nativeBytes,sizeof nativeBytes);
        trace={};auto object=new(nativeBytes) CCanBMWX1();trace={};call(0x143134,originalBytes);
        trace={};
        for(unsigned i=0;i<sizeof packet;++i)packet[i]=static_cast<unsigned char>(trial+73*i);
        // Enable user callbacks for door/key/radar paths, keeping logs disabled.
        auto ptr=reinterpret_cast<uintptr_t>(callback);memcpy(nativeBytes+0xb30,&ptr,4);memcpy(nativeBytes+0xb34,&ptr,4);memcpy(originalBytes+0xb30,&ptr,4);memcpy(originalBytes+0xb34,&ptr,4);
        if(method==0) {trace={};memset(originalBytes,trial,sizeof originalBytes);call(addresses[method],originalBytes);}
        else if(method==6)call(addresses[method],originalBytes,reinterpret_cast<void*>(trial%16),trial/16);
        else if(method>=12)call(addresses[method],originalBytes,reinterpret_cast<void*>(trial));
        else call(addresses[method],originalBytes,packet);
        expected=trace;trace={};
        switch(method) {
        case 0:memset(nativeBytes,trial,sizeof nativeBytes);object=new(nativeBytes) CCanBMWX1();break;
        case 1:object->DealDoor(packet);break;case 2:object->DealTrip(packet);break;case 3:object->DealCarState(packet);break;
        case 4:object->DealDate(packet);break;case 5:object->DealTime(packet);break;case 6:object->DealSWKey(trial%16,trial/16);break;
        case 7:object->DealEPS(packet);break;case 8:object->DealRadar(packet);break;case 9:object->DealDriveInfo(packet);break;
        case 10:object->HandleCanCmd(packet);break;case 11:object->Start();break;case 12:object->Query(trial);break;case 13:object->EcuSet(trial);break;case 14:object->CCan::~CCan();break;case 15:object->~CCanBMWX1();break;
        }
        if(method>=14) {
            unsigned nativePointer,originalPointer;memcpy(&nativePointer,nativeBytes,4);memcpy(&originalPointer,originalBytes,4);
            if(nativePointer!=reinterpret_cast<unsigned>(baseVtable+2)||originalPointer!=base+0x2485d0) {failure(method,trial,0);return 3;}
        }
        for(unsigned i=4;i<sizeof nativeBytes;++i)if(nativeBytes[i]!=originalBytes[i]) {failure(method,trial,i);return 1;}
        if(!same(&trace,&expected,sizeof trace)) {failure(method,trial,0xffffffff);return 2;}
    }
    // IAP receive-state handling across format, command, subtype and state branches.
    for(unsigned type=0;type<6;++type)for(unsigned mode=0;mode<3;++mode)for(unsigned trial=0;trial<256;++trial) {
        memset(nativeBytes,0xa5,sizeof nativeBytes);memcpy(originalBytes,nativeBytes,sizeof nativeBytes);
        trace={};auto object=new(nativeBytes) CCanBMWX1();trace={};call(0x143134,originalBytes);
        iapType=type;iapState=mode==0?0:1;CanIapInfo info{type,iapState};
        memcpy(nativeBytes+0xf04,&info,8);memcpy(originalBytes+0xf04,&info,8);
        for(unsigned i=0;i<sizeof packet;++i)packet[i]=static_cast<unsigned char>(trial+73*i);
        packet[2]=static_cast<unsigned char>(trial%34);
        packet[1]=mode==2?(type==4?0x69:0x77):static_cast<unsigned char>(trial);
        packet[3]=static_cast<unsigned char>(trial);
        if(trial&1) {packet[4]=0x5e;packet[5]=0x6a;packet[6]=0xea;packet[7]=0x87;}
        trace={};trace.ticks=mode==1?0:1;auto originalReturn=call(0xc4b8c,originalBytes,packet);expected=trace;
        trace={};trace.ticks=mode==1?0:1;auto nativeReturn=object->DealIapCmd(packet);
        if(originalReturn!=nativeReturn) {failure(14,trial,0xfffffffe);return 3;}
        for(unsigned i=4;i<sizeof nativeBytes;++i)if(nativeBytes[i]!=originalBytes[i]) {failure(14,trial,i);return 4;}
        if(!same(&trace,&expected,sizeof trace)) {failure(14,trial,0xffffffff);return 5;}
    }
    const char success[]="PASS: native BMWX1 object state and dependency effects match original ARM functions\n";message(success,sizeof(success)-1);return 0;
}
asm(".global _start\n.type _start,%function\n.thumb_func\n_start:\nbl test_main\nmov r7,#1\nsvc 0\n");
""".replace("RELOCATION_DATA", ",\n".join(relocations))
    .replace(
        "GUARDS",
        "\n".join(
            f"put({addr}u,reinterpret_cast<uintptr_t>(&stackGuard));" for addr in guards
        ),
    )
    .replace("HOOKS", hooks)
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
    "-fno-threadsafe-statics",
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
    str(ROOT / "abi/native_can.cpp"),
    str(ROOT / "abi/native_can_iap.cpp"),
    str(ROOT / "src/CCan.cpp"),
    str(ROOT / "src/CCanBMWX1.cpp"),
    str(out / "reference.S"),
    "-o",
    str(out / "native-test.elf"),
]
build = subprocess.run(cmd, capture_output=True, text=True)
(out / "build.log").write_text(build.stdout + build.stderr)
if build.returncode:
    print(build.stderr)
    raise SystemExit(build.returncode)
result = subprocess.run(
    ["qemu-arm", str(out / "native-test.elf")],
    capture_output=True,
    text=True,
    timeout=60,
)
report = {
    "methods": 18,
    "bmw_comparisons": 16 * 256,
    "iap_comparisons": 6 * 3 * 256,
    "comparisons": 16 * 256 + 6 * 3 * 256,
    "returncode": result.returncode,
    "stdout": result.stdout,
    "stderr": result.stderr,
    "scope": "Native BMWX1 constructor, CCan/BMWX1 non-deleting destructors and packet/control methods versus original ARM; all object bytes except relocated vptr, ticks, logs count, callbacks, sleeps, outgoing messages. Dependency hooks replace physical I/O. Also IAP command/status formats and JNI refresh dependency; malformed oversized copies and diagnostic text excluded.",
}
report["source_sha256"] = source_hashes(
    "abi/native_can.cpp", "abi/native_can_iap.cpp", "src/CCan.cpp", "src/CCanBMWX1.cpp"
)
(ROOT / "reports/arm-native-differential.json").write_text(
    json.dumps(report, indent=2) + "\n"
)
print(json.dumps(report, indent=2))
raise SystemExit(result.returncode)
