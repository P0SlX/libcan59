#!/usr/bin/env python3
"""Compare thirteen common bridges to their original ARM bodies with recording JNI helpers."""

from toolchain import ndk_tool
from pathlib import Path
import json, subprocess, sys
from test_provenance import source_hashes

ROOT = Path(__file__).resolve().parents[1]
sys.path.insert(0, str(ROOT.parent / "reverse-engineering/scripts"))
from inventory import ELF

elf = ELF(ROOT.parent / "libcan59.so")
rows = json.loads((ROOT / "reports/common-bridge.json").read_text())
provenance = source_hashes(
    "abi/common_bridge.cpp", "abi/runtime_time.cpp", "abi/type_table.cpp"
)
out = ROOT / "build-common-bridge-differential"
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
#include "can59/abi/CommonBridge.hpp"
#include <stdint.h>
#include <stddef.h>
#include <time.h>
static_assert(sizeof(time_t)==4);
extern "C" void* memcpy(void* d,const void* s,size_t n) {auto a=(unsigned char*)d;auto b=(const unsigned char*)s;for(size_t i=0;i<n;++i)a[i]=b[i];return d;}
extern "C" void* memset(void* d,int c,size_t n) {auto a=(unsigned char*)d;for(size_t i=0;i<n;++i)a[i]=(unsigned char)c;return d;}
extern "C" void __aeabi_memcpy4(void* d,const void* s,size_t n) {memcpy(d,s,n);}
extern "C" void __aeabi_memcpy8(void* d,const void* s,size_t n) {memcpy(d,s,n);}
extern "C" void __aeabi_memclr4(void* d,size_t n) {memset(d,0,n);}
extern "C" void __aeabi_memclr8(void* d,size_t n) {memset(d,0,n);}
extern "C" unsigned char ftsetting[0x1000],armpara1[256];unsigned char ftsetting[0x1000],armpara1[256];
extern "C" unsigned can_type_table[441][4];
extern unsigned lastClockTick_25ae7c;
extern "C" unsigned char reference_image[];
static unsigned variant,current,tick,language,savedLanguage,count,activeAddress;
static bool referencePass;
static unsigned char buffer[288],initial[288],expectedBuffer[288],initialSettings[0x1000],expectedSettings[0x1000];
static tm local;
struct Event {unsigned kind,args[10];unsigned char bytes[128];};struct Trace {unsigned count;Event events[24];};static Trace trace,expected;
static Event& record(unsigned kind,unsigned a=0,unsigned b=0,unsigned c=0,unsigned d=0,unsigned e=0,unsigned f=0,unsigned g=0,unsigned h=0) {if(trace.count>=24)__builtin_trap();auto& x=trace.events[trace.count++];x={};x.kind=kind;x.args[0]=a;x.args[1]=b;x.args[2]=c;x.args[3]=d;x.args[4]=e;x.args[5]=f;x.args[6]=g;x.args[7]=h;return x;}
static unsigned append(unsigned char* p,const char* s) {unsigned n=0;do{p[n]=s[n];}while(s[n++]);return n;}
static unsigned clockValue() {unsigned value;memcpy(&value,reference_image+0x25ae7c,4);return referencePass?value:lastClockTick_25ae7c;}
extern "C" int __android_log_print(int level,const char* tag,const char* fmt,...) {
 auto& e=record(1,static_cast<unsigned>(level));unsigned n=append(e.bytes,tag);append(e.bytes+n,fmt);
 __builtin_va_list ap;__builtin_va_start(ap,fmt);unsigned k=1;for(const char* p=fmt;*p;++p)if(*p=='%')e.args[k++]=__builtin_va_arg(ap,unsigned);__builtin_va_end(ap);
 if(activeAddress==0xc8c30 && variant&1 && count>0)buffer[16+(variant%(2*count))]^=0xa5;
 return static_cast<int>(0xa5000000u+variant);
}
extern "C" unsigned c_GetCarLang() {record(2);return language;}
extern "C" void c_SetCarLang(int value) {record(3,static_cast<unsigned>(value));savedLanguage=static_cast<unsigned>(value);}
extern "C" unsigned c_SendCan360Msg(unsigned char a,unsigned char b,unsigned char c,unsigned char d,unsigned char e,unsigned char f,unsigned char g,unsigned char h) {record(4,a,b,c,d,e,f,g,h);return 0x87654321u+variant;}
extern "C" unsigned c_IIc_1_SendOneByte(unsigned short a,unsigned char b,unsigned char c) {record(5,a,b,c);return 0x76543210u-variant;}
extern "C" void c_SendCanMsgConfig(unsigned char* p,int n) {auto& e=record(6,reinterpret_cast<unsigned>(p),static_cast<unsigned>(n));if(n>0){if(n>16)__builtin_trap();memcpy(e.bytes,p,2*n);if(variant&2)p[0]^=0x5a;}}
unsigned GetTickCount() {record(7,tick);return tick;}
extern "C" time_t time(time_t* p) {
 auto& e=record(8,clockValue());if(activeAddress==0xc8058)memcpy(e.bytes,buffer+16,16);
 *p=static_cast<time_t>(0x87654321u+variant);return *p;
}
extern "C" tm* localtime(const time_t* p) {record(9,static_cast<unsigned>(*p));return &local;}
extern "C" void c_SendClock(unsigned char a,unsigned char b,unsigned char c) {record(10,a,b,c,clockValue());}
static const unsigned addresses[]={ADDRESSES};
static const unsigned relocations[][2]={RELOCATION_DATA};
static unsigned stackGuard=0x76543210;
static void put(unsigned offset,unsigned value) {memcpy(reference_image+offset,&value,4);}
static void hookArm(unsigned offset,uintptr_t target) {put(offset,0xe51ff004);put(offset+4,target);}
static void hook(unsigned offset,uintptr_t target) {
 const uint32_t bits=static_cast<uint32_t>((target&~1u)-reinterpret_cast<uintptr_t>(reference_image+offset+4)),sign=(bits>>24)&1;
 uint16_t code[2]={static_cast<uint16_t>(0xf000|(sign<<10)|((bits>>12)&1023)),static_cast<uint16_t>(0x9000|((1^((bits>>23)&1)^sign)<<13)|((1^((bits>>22)&1)^sign)<<11)|((bits>>1)&2047))};memcpy(reference_image+offset,code,4);
}
static void message(const char* p,unsigned n) {register unsigned r0 asm("r0")=1;register const char* r1 asm("r1")=p;register unsigned r2 asm("r2")=n;register unsigned r7 asm("r7")=4;asm volatile("svc 0":"+r"(r0):"r"(r1),"r"(r2),"r"(r7):"memory");}
static bool same(const void* a,const void* b,unsigned n) {auto x=(const unsigned char*)a;auto y=(const unsigned char*)b;for(unsigned i=0;i<n;++i)if(x[i]!=y[i])return false;return true;}
static void hexword(unsigned n) {char b[9];const char* h="0123456789abcdef";for(unsigned i=0;i<8;++i)b[i]=h[(n>>(28-4*i))&15];b[8]=' ';message(b,9);}
static int fail(unsigned kind) {message("FAIL addr/trial/kind ",20);hexword(addresses[current]);hexword(variant);hexword(kind);message("\n",1);return kind;}
using Fn=unsigned(*)(unsigned,unsigned,unsigned,unsigned,unsigned,unsigned,unsigned,unsigned);
extern "C" int test_main() {
 const auto base=reinterpret_cast<unsigned>(reference_image);for(const auto& r:relocations)put(r[0],base+r[1]);
 hook(0xc8034,reinterpret_cast<uintptr_t>(GetTickCount));
 HOOKS
 put(0x252818,reinterpret_cast<unsigned>(&stackGuard));put(0x252838,reinterpret_cast<unsigned>(ftsetting));
 if(!same(can_type_table,reference_image+TABLE_ADDRESS,sizeof can_type_table))return 8;
 const unsigned edges[]={0,1,2,999,1000,1001,0x7fff,0x8000,0xffff,0x10000,0xfffffc17,0xfffffc18,0xfffffff0,0x7fffffff,0x80000000,0xffffffff};
 const int lengths[]={0,1,2,3,4,5,6,7,8,9,10,11,15,16,-1,static_cast<int>(0x80000000u)};
 for(current=0;current<13;++current)for(variant=0;variant<8192;++variant) {
   activeAddress=addresses[current];unsigned args[8];for(unsigned k=0;k<8;++k)args[k]=(variant+k*37)&255;
   for(unsigned i=0;i<sizeof buffer;++i)buffer[i]=static_cast<unsigned char>(variant+i*37);
   for(unsigned i=0;i<sizeof ftsetting;++i)ftsetting[i]=static_cast<unsigned char>(variant+i*17);
   language=edges[variant%16]^(variant>=4096?variant*0x87654321u:0);savedLanguage=~language;
   unsigned type=variant%445;if(variant%16==15)type=0x7fffffffu;
   unsigned selected=variant%16==14?0xffffffff:variant%16==13?0x80000000:type;
   memcpy(ftsetting+0xa24,&selected,4);
   unsigned row=type&&type<=440?type:1,oldRow[4];memcpy(oldRow,can_type_table[row],16);
   if(variant&512){can_type_table[row][0]=(variant>>10)%3;can_type_table[row][1]=variant&1024?0x2e:0x2f;can_type_table[row][2]=edges[(variant/256)%16];memcpy(reference_image+TABLE_ADDRESS+16*row,can_type_table[row],16);}
   unsigned seed=edges[(variant/16)%16];lastClockTick_25ae7c=seed;put(0x25ae7c,seed);
   const unsigned offsets[]={0,999,1000,1001,1002,2000,0x80000000,0xffffffff};tick=variant<4096?seed+offsets[variant%8]:edges[variant%16];
   int* fields[]={&local.tm_year,&local.tm_mon,&local.tm_mday,&local.tm_hour,&local.tm_min,&local.tm_sec,&local.tm_wday};for(unsigned k=0;k<7;++k)*fields[k]=static_cast<int>(edges[(variant/8+k*3)%16]+(variant&255));
   switch(activeAddress){
    case 0xc8900:case 0xc85a0:args[0]=reinterpret_cast<unsigned>(buffer+16);break;
    case 0xc8058:args[0]=(variant&16)?0:reinterpret_cast<unsigned>(buffer+16);break;
    case 0xc8c30:args[0]=reinterpret_cast<unsigned>(buffer+16);args[1]=static_cast<unsigned>(lengths[variant%16]);break;
    case 0xc9148:args[0]=type;break;
    case 0xc82e0:args[0]=language;break;
   }
   count=activeAddress==0xc8c30 && static_cast<int>(args[1])>0?args[1]:0;
   for(unsigned repeat=0;repeat<3;++repeat) {
    if(repeat)tick+=1001;
    memcpy(initial,buffer,sizeof buffer);memcpy(initialSettings,ftsetting,sizeof ftsetting);unsigned initialLang=savedLanguage;
    trace={};referencePass=true;unsigned original=reinterpret_cast<Fn>(reference_image+activeAddress+1)(args[0],args[1],args[2],args[3],args[4],args[5],args[6],args[7]);
    expected=trace;memcpy(expectedBuffer,buffer,sizeof buffer);memcpy(expectedSettings,ftsetting,sizeof ftsetting);unsigned expectedClock=clockValue(),expectedLang=savedLanguage;
    memcpy(buffer,initial,sizeof buffer);memcpy(ftsetting,initialSettings,sizeof ftsetting);savedLanguage=initialLang;trace={};referencePass=false;unsigned source=0;
    switch(activeAddress){
     case 0xc8900:source=Can_GetIpodInfo(*reinterpret_cast<CanIpodInfo*>(buffer+16));break;
     case 0xc85a0:source=Can_GetRadioCurFreqStr(reinterpret_cast<char*>(buffer+16));break;
     case 0xc8c10:source=Can_McuSendXKey(static_cast<unsigned char>(args[0]));break;
     case 0xc8c14:source=Can_VolSet(static_cast<unsigned char>(args[0]));break;
     case 0xc8c30:Can_SendConfigData(buffer+16,static_cast<int>(args[1]));break;
     case 0xc9148:source=Can_Is2EWithAck(static_cast<int>(args[0]));break;
     case 0xc9178:source=Can_IsAHaveAc();break;
     case 0xc8258:Can_SendClock();break;
     case 0xc828e:source=Can_SendCan360Msg(args[0],args[1],args[2],args[3],args[4],args[5],args[6],args[7]);break;
     case 0xc82bc:source=Can_GetLang();break;
     case 0xc82e0:source=Can_SaveLang(static_cast<int>(args[0]));break;
     case 0xc8414:source=Can_IIc_1_SendOneByte(args[0],args[1],args[2]);break;
     case 0xc8058:GetLocalTime(reinterpret_cast<_SYSTEMTIME*>(args[0]));break;
    }
    if(activeAddress!=0xc8058&&activeAddress!=0xc8c30&&activeAddress!=0xc8258&&original!=source)return fail(1);
    if(!same(&trace,&expected,sizeof trace))return fail(2);
    if(!same(buffer,expectedBuffer,sizeof buffer)||!same(ftsetting,expectedSettings,sizeof ftsetting))return fail(3);
    if(savedLanguage!=expectedLang||lastClockTick_25ae7c!=expectedClock)return fail(4);
   }
   memcpy(can_type_table[row],oldRow,16);memcpy(reference_image+TABLE_ADDRESS+16*row,oldRow,16);
 }
 const char success[]="PASS: 13 common/time bridges, 319488 comparisons\n";message(success,sizeof(success)-1);return 0;
}
asm(".global _start\n.type _start,%function\n.thumb_func\n_start:\nbl test_main\nmov r7,#1\nsvc 0\n");
"""
hooks = [
    "hookArm(" + str(plt[n]) + ",reinterpret_cast<uintptr_t>(" + n + "));"
    for n in [
        "memset",
        "__android_log_print",
        "c_GetCarLang",
        "c_SetCarLang",
        "c_SendCan360Msg",
        "c_IIc_1_SendOneByte",
        "c_SendCanMsgConfig",
        "time",
        "localtime",
        "c_SendClock",
    ]
]
for key, value in {
    "ADDRESSES": ",".join(r["addr"] for r in rows),
    "RELOCATION_DATA": ",\n".join(relocations),
    "HOOKS": "\n".join(hooks),
    "TABLE_ADDRESS": str(
        next(
            s["addr"]
            for s in elf.symbols
            if s["name"] == "can_type_table" and s["section"]
        )
    ),
}.items():
    harness = harness.replace(key, value)
(out / "harness.cpp").write_text(harness)
clang = Path(ndk_tool("clang++"))
builtins = subprocess.check_output(
    [str(clang), "--target=armv7a-linux-androideabi21", "--print-libgcc-file-name"],
    text=True,
).strip()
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
    "-fwrapv",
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
    *[
        str(ROOT / "abi" / x)
        for x in ("common_bridge.cpp", "runtime_time.cpp", "type_table.cpp")
    ],
    str(out / "reference.S"),
    builtins,
    "-o",
    str(out / "common-bridge-test.elf"),
]
build = subprocess.run(cmd, capture_output=True, text=True)
(out / "build.log").write_text(build.stdout + build.stderr)
if build.returncode:
    print(build.stderr)
    raise SystemExit(build.returncode)
result = subprocess.run(
    ["qemu-arm", str(out / "common-bridge-test.elf")],
    capture_output=True,
    text=True,
    timeout=90,
)
report = {
    "functions": 13,
    "trials_per_function": 8192,
    "repeats": 3,
    "comparisons": 319488 if result.returncode == 0 else 0,
    "returncode": result.returncode,
    "stdout": result.stdout,
    "stderr": result.stderr,
    "source_sha256": provenance,
    "scope": "Thirteen common/time bridges versus original ARM, with real reconstructed GetLocalTime called by Can_SendClock. Recording external hardware and libc time/localtime/log functions prevent device effects. Compare exact log strings/arguments/order, all eight ABI byte parameters including four stack arguments, R0 passthrough and preservation, input buffer guards and no-write functions. Config counts -2147483648,-1,0..11,15,16, with external and log doubles mutating bytes to test read timing. All 441 table rows compared to ELF; indexed queries span 0..444 and INT_MAX, writable table fields include nonboolean 32-bit values, settings selection includes unsigned extremes. Negative Can_Is2EWithAck indices and null libc localtime results are outside the defined memory domain and excluded. GetLocalTime tests null output, exact 16-byte clearing before time(), 16-bit field truncation and zero milliseconds. Clock cache and language state compared across three calls, with one-second boundaries and uint32 wraparound.",
}
(ROOT / "reports/arm-common-bridge-differential.json").write_text(
    json.dumps(report, indent=2) + "\n"
)
print(json.dumps(report, indent=2))
raise SystemExit(result.returncode)
