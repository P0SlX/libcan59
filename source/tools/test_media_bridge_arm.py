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
rows = json.loads((ROOT / "reports/media-bridge.json").read_text())
out = ROOT / "build-media-bridge-differential"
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
    "_ZN13CJNIUIHandler13GetIntFuncValEPKc": "recordFunc",
    "_ZN13CJNIUIHandler11GetIntFieldEPKc": "recordField",
    "_ZN13CJNIUIHandler14GetStringFieldEPKcPci": "recordString",
}
hooks = []
for symbol, ident in hookmap.items():
    addr = next(s["addr"] for s in elf.symbols if s["name"] == symbol and s["section"])
    hooks.append("hook(" + hex(addr) + ",reinterpret_cast<uintptr_t>(" + ident + "));")
harness = (
    r"""
#include "can59/abi/MediaBridge.hpp"

#include <stddef.h>
#include <stdint.h>
extern "C" void* memcpy(void* d,const void* s,size_t n) {auto a=(unsigned char*)d;auto b=(const unsigned char*)s;for(size_t i=0;i<n;++i)a[i]=b[i];return d;}
extern "C" void* memset(void* d,int c,size_t n) {auto a=(unsigned char*)d;for(size_t i=0;i<n;++i)a[i]=(unsigned char)c;return d;}
extern "C" void __aeabi_memcpy4(void* d,const void* s,size_t n) {memcpy(d,s,n);}
extern "C" void __aeabi_memcpy8(void* d,const void* s,size_t n) {memcpy(d,s,n);}
extern "C" void __aeabi_memclr4(void* d,size_t n) {memset(d,0,n);}
extern "C" void __aeabi_memclr8(void* d,size_t n) {memset(d,0,n);}
extern "C" unsigned char ftsetting[0x1000];unsigned char ftsetting[0x1000];
extern "C" unsigned char armpara1[256];unsigned char armpara1[256];
extern "C" unsigned can_type_table[441][4];
static unsigned char initialSettings[0x1000],expectedSettings[0x1000],expectedArm[256];
extern "C" void c_MetaZoneFlush();
static unsigned variant,currentUi,bad;static unsigned short metadata[256],expectedMetadata[256];
struct Arguments {unsigned a[3];};struct Event {unsigned kind;Arguments args;};struct Trace {unsigned count;Event events[64];};static Trace trace,expected;
static void record(unsigned kind,Arguments args) {trace.events[trace.count++]={kind,args};}
static unsigned hash(const char* s) {unsigned x=0;while(*s)x=x*31+static_cast<unsigned char>(*s++);return x;}
extern "C" int __android_log_print(int level,const char*,const char* fmt,...) {record(1,{static_cast<unsigned>(level),hash(fmt)});return 0;}
extern "C" unsigned recordConstruct(unsigned self) __asm__("_ZN13CJNIUIHandlerC1Ev");
extern "C" unsigned recordDestroy(unsigned self) __asm__("_ZN13CJNIUIHandlerD1Ev");
extern "C" unsigned recordInt(unsigned self,const char*,unsigned) __asm__("_ZN13CJNIUIHandler15CallIntParaFuncEPKci");
extern "C" unsigned recordInit(unsigned self,const char*,const char*) __asm__("_ZN13CJNIUIHandler7InitObjEPKcS1_");
extern "C" unsigned recordUcs(unsigned self,const char*,unsigned short*,unsigned) __asm__("_ZN13CJNIUIHandler11GetUCSFieldEPKcPti");
extern "C" unsigned recordFunc(unsigned,const char*) __asm__("_ZN13CJNIUIHandler13GetIntFuncValEPKc");
extern "C" unsigned recordFunc(unsigned self,const char* name) {if(self!=currentUi)bad=1;record(10,{hash(name)});return hash(name)^(variant*0x87654321);}
extern "C" void c_SendDisp(unsigned char a,unsigned char b,unsigned char c,unsigned char d,unsigned char e,unsigned char f,unsigned char g,unsigned char h,unsigned char i,unsigned char j) {record(11,{a,b,c});record(12,{d,e,f});record(13,{g,h,i});record(14,{j});}
extern "C" unsigned recordField(unsigned,const char*) __asm__("_ZN13CJNIUIHandler11GetIntFieldEPKc");
extern "C" unsigned recordString(unsigned,const char*,char*,unsigned) __asm__("_ZN13CJNIUIHandler14GetStringFieldEPKcPci");
extern "C" unsigned recordConstruct(unsigned self) {currentUi=self;record(2,{});memset(reinterpret_cast<void*>(self),0,8);return self;}
extern "C" unsigned recordDestroy(unsigned self) {if(self!=currentUi)bad=1;record(3,{});return self;}
extern "C" unsigned recordInt(unsigned self,const char* name,unsigned value) {if(self!=currentUi)bad=1;record(4,{hash(name),value});return value^0xa5a50000;}
extern "C" unsigned recordInit(unsigned self,const char* method,const char* cls) {if(self!=currentUi)bad=1;record(5,{hash(method),hash(cls)});return 0;}
extern "C" unsigned recordUcs(unsigned self,const char* name,unsigned short* output,unsigned length) {if(self!=currentUi)bad=1;record(6,{hash(name),reinterpret_cast<unsigned>(output),length});for(unsigned i=0;i<length;++i)output[i]=static_cast<unsigned short>(hash(name)+i*73+variant);return 0;}
extern "C" unsigned recordField(unsigned self,const char* name) {if(self!=currentUi)bad=1;record(7,{hash(name)});return hash(name)^(variant*0x1234567);}
extern "C" unsigned recordString(unsigned self,const char* name,char* output,unsigned length) {if(self!=currentUi)bad=1;record(8,{hash(name),reinterpret_cast<unsigned>(output),length});for(unsigned i=0;i<length;++i)output[i]=static_cast<char>(hash(name)+i*37+variant);return 0;}
extern "C" void c_MetaZoneFlush() {record(9,{});}
extern "C" unsigned char reference_image[];
using Fn=unsigned(*)(unsigned,unsigned);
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
    HOOK_CALLS
    hookArm(MEMSET_PLT,reinterpret_cast<uintptr_t>(memset));hookArm(FLUSH_PLT,reinterpret_cast<uintptr_t>(c_MetaZoneFlush));
    hookArm(DISPLAY_PLT,reinterpret_cast<uintptr_t>(c_SendDisp));
    put(0x252838,reinterpret_cast<unsigned>(ftsetting));put(0x252844,reinterpret_cast<unsigned>(armpara1));
    if(!same(can_type_table,reference_image+TYPE_TABLE,sizeof can_type_table))return 5;
    for(unsigned method=0;method<19;++method)for(variant=0;variant<512;++variant) {
        for(unsigned i=0;i<sizeof ftsetting;++i)ftsetting[i]=static_cast<unsigned char>(i*37+variant);memcpy(initialSettings,ftsetting,sizeof ftsetting);
        const unsigned iconValue=(variant&3)==0?0u:(variant&3)==1?1u:(variant&3)==2?0x80000000u:0xffffffffu;memcpy(ftsetting+0xa88,&iconValue,4);memcpy(initialSettings,ftsetting,sizeof ftsetting);
        memset(metadata,0xa5,sizeof metadata);memset(armpara1,0x55,sizeof armpara1);
        unsigned argument=variant<500?variant:~(variant-500u),second=variant&255;
        if(method==0||method==1)argument&=255;
        if((method>=5&&method<=8)||method==10||method==11||method==18)argument=reinterpret_cast<unsigned>(metadata);
        put(0x25ae80,variant*0x13579);Can_SetFsTp(static_cast<int>(variant*0x13579));
        trace={};bad=0;unsigned original=reinterpret_cast<Fn>(reference_image+addresses[method]+1)(argument,second);
        expected=trace;memcpy(expectedMetadata,metadata,sizeof metadata);memcpy(expectedSettings,ftsetting,sizeof ftsetting);memcpy(expectedArm,armpara1,sizeof armpara1);unsigned expectedType;memcpy(&expectedType,reference_image+0x25ae80,4);if(bad)return 4;
        memcpy(ftsetting,initialSettings,sizeof ftsetting);memset(metadata,0xa5,sizeof metadata);memset(armpara1,0x55,sizeof armpara1);trace={};unsigned source=0;
        switch(method) {
        case 0:source=GetCans(static_cast<unsigned char>(argument));break;
        case 1:SetCans(static_cast<unsigned char>(argument),static_cast<unsigned char>(second));break;
        case 2:source=Can_GetFsCanTp();break;case 3:Can_SetFsTp(static_cast<int>(argument));break;case 4:source=Can_TurnToMode(static_cast<int>(argument));break;
        case 5:source=Can_GetBtInfo(*reinterpret_cast<CanBTInfo*>(metadata));break;
        case 6:source=Can_GetMediaStatus(*reinterpret_cast<CanMediaStatus*>(metadata));break;
        case 7:source=Can_GetRadioInfo(*reinterpret_cast<CanRadioInfo*>(metadata));break;
        case 8:source=Can_GetMediaInfo(*reinterpret_cast<Can_MediaInfo*>(metadata));break;
        case 9:Can_SendHeadAck(static_cast<int>(argument));break;
        case 10:source=Can_GetRdsInfo(*reinterpret_cast<CAN_Rds*>(metadata));break;
        case 11:source=Can_GetNaviInfo(*reinterpret_cast<Can_NaviInfo*>(metadata));break;
        case 12:source=Can_GetModeDirect();break;case 13:source=Can_GetUIMode();break;case 14:source=Can_GetVol();break;case 15:source=IsDevIconExist();break;case 16:source=Can_IsVolShow();break;case 17:source=Gan_IsVolMute();break;case 18:source=Can_SendArmInfo(metadata);break;
        }
        if(bad)return 4;
        if(method!=1&&method!=3&&method!=9&&original!=source) {fail(addresses[method],variant,1);return 1;}
        if(!same(&trace,&expected,sizeof trace)) {fail(addresses[method],variant,2);return 2;}
        if(Can_GetFsCanTp()!=expectedType||!same(metadata,expectedMetadata,sizeof metadata)||!same(ftsetting,expectedSettings,sizeof ftsetting)||!same(armpara1,expectedArm,sizeof armpara1)) {fail(addresses[method],variant,3);return 3;}
    }
    const char success[]="PASS: media bridge, settings, type selection, table and parameter writes match original ARM\n";message(success,sizeof(success)-1);return 0;
}
asm(".global _start\n.type _start,%function\n.thumb_func\n_start:\nbl test_main\nmov r7,#1\nsvc 0\n");
""".replace("RELOCATION_DATA", ",\n".join(relocations))
    .replace("HOOK_CALLS", "\n".join(hooks))
    .replace("MEMSET_PLT", str(plt["memset"]))
    .replace("FLUSH_PLT", str(plt["c_MetaZoneFlush"]))
    .replace("DISPLAY_PLT", str(plt["c_SendDisp"]))
    .replace(
        "TYPE_TABLE",
        str(next(s["addr"] for s in elf.symbols if s["name"] == "can_type_table")),
    )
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
    str(ROOT / "abi/media_bridge.cpp"),
    str(ROOT / "abi/type_table.cpp"),
    str(ROOT / "abi/navigation_bridge.cpp"),
    str(out / "reference.S"),
    "-o",
    str(out / "media-bridge-test.elf"),
]
build = subprocess.run(cmd, capture_output=True, text=True)
(out / "build.log").write_text(build.stdout + build.stderr)
if build.returncode:
    print(build.stderr)
    raise SystemExit(build.returncode)
result = subprocess.run(
    ["qemu-arm", str(out / "media-bridge-test.elf")],
    capture_output=True,
    text=True,
    timeout=60,
)
report = {
    "functions": 19,
    "trials_per_function": 512,
    "comparisons": 9728,
    "returncode": result.returncode,
    "stdout": result.stdout,
    "stderr": result.stderr,
    "scope": "Nineteen runtime/media/navigation functions versus original ARM. Checks JNI helper order, field names, truncation and zero padding, persistence flush, settings/type state, device-icon configuration and header parameter effects. All 441 configuration rows compared exactly. Recording Java and persistence dependencies replace external effects; void returns excluded.",
    "executed_test": "tools/test_media_bridge_arm.py",
}
report["source_sha256"] = source_hashes(
    "abi/media_bridge.cpp", "abi/type_table.cpp", "abi/navigation_bridge.cpp"
)
(ROOT / "reports/arm-media-bridge-differential.json").write_text(
    json.dumps(report, indent=2) + "\n"
)
print(json.dumps(report, indent=2))
raise SystemExit(result.returncode)
