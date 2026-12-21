#!/usr/bin/env python3
"""Compare handler ownership, dispatch and the JNI main loop against original ARM."""

from toolchain import ndk_tool
from pathlib import Path
from test_provenance import source_hashes
import json, subprocess, sys

ROOT = Path(__file__).resolve().parents[1]
sys.path.insert(0, str(ROOT.parent / "reverse-engineering/scripts"))
from inventory import ELF

elf = ELF(ROOT.parent / "libcan59.so")
rows = json.loads((ROOT / "reports/handler.json").read_text())
out = ROOT / "build-handler-differential"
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
harness = r"""
#include "can59/abi/Runtime.hpp"
#include "can59/abi/CCan.hpp"
#include "can59/abi/CCanEQ.hpp"
#include "can59/abi/ArmSender.hpp"
#include "can59/abi/CJNIUIHandler.hpp"
#include "can59/abi/JniMethods.hpp"
#include <stddef.h>
#include <stdint.h>
#include <new>
extern "C" void* memcpy(void* d,const void* s,size_t n) {auto a=(unsigned char*)d;auto b=(const unsigned char*)s;for(size_t i=0;i<n;++i)a[i]=b[i];return d;}
extern "C" void* memset(void* d,int c,size_t n) {auto a=(unsigned char*)d;for(size_t i=0;i<n;++i)a[i]=(unsigned char)c;return d;}
extern "C" void __aeabi_memclr4(void* d,size_t n) {memset(d,0,n);}
extern "C" void __aeabi_memcpy4(void* d,const void* s,size_t n) {memcpy(d,s,n);}
extern "C" void __aeabi_memclr8(void* d,size_t n) {memset(d,0,n);}
extern "C" void __aeabi_memcpy8(void* d,const void* s,size_t n) {memcpy(d,s,n);}
extern "C" int __cxa_atexit(void(*)(void*),void*,void*) {return 0;}
extern "C" int __aeabi_atexit(void*,void(*)(void*),void*) {return 0;}
extern "C" void* __dso_handle=nullptr;
extern "C" unsigned char reference_image[];
static unsigned object[128],savedObject[128],expectedObject[128],table[21],storage[16],savedStorage[16],trial,method;
static unsigned* activeHandler;
static CAN_OutTmp temperature,expectedTemperature;
struct Event {unsigned kind,a,b,c;};struct Trace {unsigned count;Event events[32];};static Trace trace,expected;
static void record(unsigned kind,unsigned a=0,unsigned b=0,unsigned c=0) {trace.events[trace.count++]={kind,a,b,c};}
static unsigned hash(const char* p) {unsigned h=0;while(*p)h=h*37+static_cast<unsigned char>(*p++);return h;}
extern "C" int __android_log_print(int level,const char* tag,const char* message,...) {
    record(1,level,hash(tag),hash(message));
    if(method==1&&trial%4==3)*activeHandler=0; // An observable call can change the pointer before its reload.
    return 19;
}
static void destroy(unsigned self) {record(2,self);reinterpret_cast<unsigned*>(self)[3]=0;}
static void setCallback(unsigned self,unsigned callback,int index) {record(3,self,callback,index);reinterpret_cast<unsigned*>(self)[3]=callback;}
unsigned CCan::CanFunc(int input) {record(4,reinterpret_cast<unsigned>(this),input);reinterpret_cast<unsigned*>(this)[1]^=static_cast<unsigned>(input);return trial*0x179134f1u;}
unsigned CCan::GetStep() const {record(5,reinterpret_cast<unsigned>(this));return reinterpret_cast<const unsigned*>(this)[2];}
unsigned CCan::GetCanType() {record(6,reinterpret_cast<unsigned>(this));return object[4];}
unsigned CCan::GetCanSubType() const {record(7,reinterpret_cast<unsigned>(this));return object[5];}
void CCan::GetOutTempInfo(CAN_OutTmp& out) {record(8,reinterpret_cast<unsigned>(this),reinterpret_cast<unsigned>(&out));memcpy(&out,object+6,sizeof out);}
unsigned Can_GetFsCanTp() {record(9);return trial^0x8ff01342u;}
void CCanEQ::Release() {record(10);}
void CJNIUIHandler::SetEnv(JNIEnv* env) {record(11,reinterpret_cast<unsigned>(env));}
CArmSender::CArmSender() {}
CArmSender::~CArmSender() {}
CArmSender ArmSender;
unsigned CArmSender::SenderFunc(int input) {record(12,input);return ~trial;}
extern "C" unsigned sourceCanFunc(unsigned self,int input) {return reinterpret_cast<CCan*>(self)->CanFunc(input);}
extern "C" unsigned sourceStep(unsigned self) {return reinterpret_cast<CCan*>(self)->GetStep();}
extern "C" unsigned sourceType(unsigned self) {return reinterpret_cast<CCan*>(self)->GetCanType();}
extern "C" unsigned sourceSubtype(unsigned self) {return reinterpret_cast<CCan*>(self)->GetCanSubType();}
extern "C" void sourceTemperature(unsigned self,CAN_OutTmp& out) {reinterpret_cast<CCan*>(self)->GetOutTempInfo(out);}
extern "C" unsigned sourceSender(unsigned self,int input) {return reinterpret_cast<CArmSender*>(self)->SenderFunc(input);}
using Fn=unsigned(*)(unsigned,unsigned,unsigned);
static const unsigned addresses[]={ADDRESSES};
static const unsigned relocations[][2]={RELOCATION_DATA};
static void put(unsigned offset,unsigned value) {memcpy(reference_image+offset,&value,4);}
static unsigned get(unsigned offset) {unsigned value;memcpy(&value,reference_image+offset,4);return value;}
static void hookArm(unsigned offset,uintptr_t target) {put(offset,0xe51ff004);put(offset+4,target);}
static void hook(unsigned offset,uintptr_t target) {
    const uint32_t bits=static_cast<uint32_t>((target&~1u)-reinterpret_cast<uintptr_t>(reference_image+offset+4)),sign=(bits>>24)&1;
    uint16_t code[2]={static_cast<uint16_t>(0xf000|(sign<<10)|((bits>>12)&1023)),static_cast<uint16_t>(0x9000|((1^((bits>>23)&1)^sign)<<13)|((1^((bits>>22)&1)^sign)<<11)|((bits>>1)&2047))};memcpy(reference_image+offset,code,4);
}
static void message(const char* p,unsigned n) {register unsigned r0 asm("r0")=1;register const char* r1 asm("r1")=p;register unsigned r2 asm("r2")=n;register unsigned r7 asm("r7")=4;asm volatile("svc 0":"+r"(r0):"r"(r1),"r"(r2),"r"(r7):"memory");}
static bool same(const void* a,const void* b,unsigned n) {auto x=(const unsigned char*)a;auto y=(const unsigned char*)b;for(unsigned i=0;i<n;++i)if(x[i]!=y[i])return false;return true;}
static void fail(unsigned addr,unsigned trial,unsigned kind) {char buf[]="FAIL addr=00000000 trial=00000000 kind=0\n";const char* h="0123456789abcdef";for(unsigned i=0;i<8;++i){buf[10+i]=h[(addr>>(28-4*i))&15];buf[25+i]=h[(trial>>(28-4*i))&15];}buf[39]=char('0'+kind);message(buf,sizeof(buf)-1);}
extern "C" int test_main() {
    const auto base=reinterpret_cast<unsigned>(reference_image);
    for(const auto& r:relocations)put(r[0],base+r[1]);
    hookArm(LOG_PLT,reinterpret_cast<uintptr_t>(__android_log_print));
    HOOKS
    table[1]=reinterpret_cast<unsigned>(destroy);table[2]=reinterpret_cast<unsigned>(setCallback);
    for(method=0;method<12;++method)for(trial=0;trial<2048;++trial) {
        for(unsigned i=0;i<128;++i)object[i]=trial*0x1020113u+i*73;
        object[0]=reinterpret_cast<unsigned>(table);object[2]=(trial/2)%8;
        for(unsigned i=0;i<16;++i)storage[i]=trial+i*173;
        storage[0]=trial%2?reinterpret_cast<unsigned>(object):0;
        memcpy(savedObject,object,sizeof object);memcpy(savedStorage,storage,sizeof storage);
        temperature={0xa5a5a5a5,0xabababab,-71,255};
        const auto initialTemperature=temperature;
        unsigned a=(trial%3==0?0:0x10000001u+trial*2),b=trial*0x79980031u;
        put(0x25ae74,trial*0x89171u);CCanHanler::m_sSubType=trial*0x89171u;
        put(0x25ae78,storage[0]);memcpy(&Can,storage,4);
        unsigned first=reinterpret_cast<unsigned>(storage);
        if(method==5)first=b;
        if(method==10)a=reinterpret_cast<unsigned>(&temperature);
        if(method==11){first=0x10000000u+trial*4;}
        activeHandler=method==11?reinterpret_cast<unsigned*>(reference_image+0x25ae78):storage;
        trace={};unsigned original=reinterpret_cast<Fn>(reference_image+addresses[method]+1)(first,a,b);expected=trace;
        unsigned expectedSubtype=get(0x25ae74),expectedCan=get(0x25ae78),expectedStorage[16];
        memcpy(expectedStorage,storage,sizeof storage);memcpy(expectedObject,object,sizeof object);expectedTemperature=temperature;
        memcpy(storage,savedStorage,sizeof storage);memcpy(object,savedObject,sizeof object);temperature=initialTemperature;trace={};
        activeHandler=method==11?reinterpret_cast<unsigned*>(&Can):storage;
        auto self=reinterpret_cast<CCanHanler*>(storage);unsigned source=0;
        switch(method) {
        case 0:new(storage) CCanHanler;break;case 1:self->~CCanHanler();break;
        case 2:source=self->SetCallBack(reinterpret_cast<int(*)(unsigned long)>(a),static_cast<int>(b));break;
        case 3:source=self->HandleCan(static_cast<int>(a));break;
        case 4:source=reinterpret_cast<unsigned>(self->GetCanInfo());break;
        case 5:CCanHanler::SetUISubType(static_cast<int>(first));break;
        case 6:source=CCanHanler::GetUISubType();break;
        case 7:source=self->GetCanType();break;case 8:source=self->GetSubType();break;
        case 9:source=CCanHanler::GetFsCanTp();break;
        case 10:source=self->GetOutTempInfo(temperature);break;
        case 11:source=static_cast<unsigned>(CanMain(reinterpret_cast<JNIEnv*>(first),reinterpret_cast<jclass>(a),static_cast<int>(b)));break;
        }
        if(method!=0&&method!=1&&method!=5&&original!=source) {fail(addresses[method],trial,1);return 1;}
        if(!same(&trace,&expected,sizeof trace)) {fail(addresses[method],trial,2);return 2;}
        unsigned sourceCan;memcpy(&sourceCan,&Can,4);
        if(!same(object,expectedObject,sizeof object)||!same(storage,expectedStorage,sizeof storage)||!same(&temperature,&expectedTemperature,sizeof temperature)||CCanHanler::m_sSubType!=expectedSubtype||sourceCan!=expectedCan) {fail(addresses[method],trial,3);return 3;}
    }
    const char success[]="PASS: handler state, ownership callbacks, returns and CanMain call order match original ARM\n";message(success,sizeof(success)-1);return 0;
}
asm(".global _start\n.type _start,%function\n.thumb_func\n_start:\nbl test_main\nmov r7,#1\nsvc 0\n");
"""

syms = {s["name"]: s["addr"] for s in elf.symbols if s["section"]}
hooks = {
    "_ZN4CCan7CanFuncEi": "sourceCanFunc",
    "_ZNK4CCan7GetStepEv": "sourceStep",
    "_ZN4CCan10GetCanTypeEv": "sourceType",
    "_ZNK4CCan13GetCanSubTypeEv": "sourceSubtype",
    "_ZN4CCan14GetOutTempInfoER10CAN_OutTmp": "sourceTemperature",
    "_Z14Can_GetFsCanTpv": "Can_GetFsCanTp",
    "_ZN6CCanEQ7ReleaseEv": "CCanEQ::Release",
    "_ZN13CJNIUIHandler6SetEnvEP7_JNIEnv": "CJNIUIHandler::SetEnv",
    "_ZN10CArmSender10SenderFuncEi": "sourceSender",
}
harness = (
    harness.replace("RELOCATION_DATA", ",\n".join(relocations))
    .replace("ADDRESSES", ",".join(r["addr"] for r in rows))
    .replace("LOG_PLT", str(plt["__android_log_print"]))
    .replace(
        "HOOKS",
        "\n".join(
            "hook(" + str(syms[symbol]) + ",reinterpret_cast<uintptr_t>(" + name + "));"
            for symbol, name in hooks.items()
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
    str(ROOT / "abi/handler.cpp"),
    str(ROOT / "abi/main_loop.cpp"),
    str(out / "reference.S"),
    "-o",
    str(out / "handler-test.elf"),
]
build = subprocess.run(cmd, capture_output=True, text=True)
(out / "build.log").write_text(build.stdout + build.stderr)
if build.returncode:
    print(build.stderr)
    raise SystemExit(build.returncode)
result = subprocess.run(
    ["qemu-arm", str(out / "handler-test.elf")],
    capture_output=True,
    text=True,
    timeout=60,
)
report = {
    "functions": 12,
    "trials_per_function": 2048,
    "comparisons": 24576,
    "returncode": result.returncode,
    "stdout": result.stdout,
    "stderr": result.stderr,
    "scope": "Eleven CCanHanler methods and JNI CanMain versus original ARM. Null/live profiles, object memory, subtype state, temperature output, virtual callbacks and ordered logging/environment/sender calls. Profile behavior, physical effects and freeing are recording doubles. Void/constructor/destructor returns excluded.",
}
report["source_sha256"] = source_hashes("abi/handler.cpp", "abi/main_loop.cpp")
(ROOT / "reports/arm-handler-differential.json").write_text(
    json.dumps(report, indent=2) + "\n"
)
print(json.dumps(report, indent=2))
raise SystemExit(result.returncode)
