#!/usr/bin/env python3
from toolchain import ndk_tool
from pathlib import Path
from test_provenance import source_hashes
import json, os, subprocess, sys

ROOT = Path(__file__).resolve().parents[1]
RE = ROOT.parent / "reverse-engineering"
sys.path.insert(0, str(RE / "scripts"))
from inventory import ELF

elf = ELF(ROOT.parent / "libcan59.so")
rows = json.loads((ROOT / "reports/singleton-profiles-chunk-i.json").read_text())
assert len(rows) == 18
cases = int(os.environ.get("SINGLETON_CHUNK_I_CASES", "65536"))
start = int(os.environ.get("SINGLETON_CHUNK_I_START", "0"))
debug = int(os.environ.get("SINGLETON_CHUNK_I_ADDR", "0"), 0)
shard_count = int(os.environ.get("SINGLETON_CHUNK_I_SHARD_COUNT", "1"))
shard_index = int(os.environ.get("SINGLETON_CHUNK_I_SHARD_INDEX", "0"))
assert (
    0 <= start <= cases <= 65536 and shard_count >= 1 and 0 <= shard_index < shard_count
)
suffix = (
    f"-{debug:x}"
    if debug
    else (f"-shard-{shard_index}-of-{shard_count}" if shard_count > 1 else "")
)
out = ROOT / ("build-singleton-profiles-chunk-i-differential" + suffix)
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
harness = r"""
#include "can59/abi/SingletonProfilesChunkI.hpp"
#include <stddef.h>
extern "C" uint8_t reference_image[];extern "C" uintptr_t __stack_chk_guard=0x6a09e667u;
extern "C" void* memcpy(void*d,const void*s,size_t n){auto*a=(uint8_t*)d;auto*b=(const uint8_t*)s;for(size_t i=0;i<n;++i)a[i]=b[i];return d;}extern "C" int memcmp(const void*a,const void*b,size_t n){auto*x=(const uint8_t*)a;auto*y=(const uint8_t*)b;for(size_t i=0;i<n;++i)if(x[i]!=y[i])return int(x[i])-int(y[i]);return 0;}extern "C" void* memset(void*d,int c,size_t n){auto*a=(uint8_t*)d;for(size_t i=0;i<n;++i)a[i]=uint8_t(c);return d;}extern "C" char* strcpy(char*d,const char*s){char*r=d;while((*d++=*s++));return r;}extern "C" void __aeabi_memcpy(void*d,const void*s,size_t n){memcpy(d,s,n);}extern "C" void __aeabi_memcpy4(void*d,const void*s,size_t n){memcpy(d,s,n);}extern "C" void __aeabi_memcpy8(void*d,const void*s,size_t n){memcpy(d,s,n);}extern "C" void __aeabi_memclr(void*d,size_t n){memset(d,0,n);}extern "C" void __aeabi_memclr4(void*d,size_t n){memset(d,0,n);}extern "C" void __aeabi_memclr8(void*d,size_t n){memset(d,0,n);}
alignas(16) static uint8_t object[0x15100],snapshot[0x7000],expectedObject[0x7000],tailSnapshot[0x100],tailExpected[0x100],packet[256],packetBefore[256],packetExpected[256];alignas(16) static uint32_t table[16];static unsigned currentAddress,currentTrial,repeatIndex;
struct Event{unsigned kind,a,b,c;uint8_t data[32];};struct Trace{unsigned count;Event events[32];};static Trace trace,expected;
static void message(const char*s,unsigned n){register unsigned r0 asm("r0")=1;register const char*r1 asm("r1")=s;register unsigned r2 asm("r2")=n;register unsigned r7 asm("r7")=4;asm volatile("svc 0":"+r"(r0):"r"(r1),"r"(r2),"r"(r7):"memory");}static void diagnostic(unsigned kind,unsigned offset){char s[]="addr=00000000 case=00000000 kind=00000000 offset=00000000\n";const char*h="0123456789abcdef";unsigned at[]={5,19,33,49},v[]={currentAddress,currentTrial,kind,offset};for(unsigned j=0;j<4;++j)for(unsigned i=0;i<8;++i)s[at[j]+i]=h[(v[j]>>(28-4*i))&15];message(s,sizeof(s)-1);}extern "C" [[noreturn]] void abort(){diagnostic(99,0);register unsigned r0 asm("r0")=99;register unsigned r7 asm("r7")=1;asm volatile("svc 0"::"r"(r0),"r"(r7):"memory");__builtin_unreachable();}
static Event& record(unsigned k,unsigned a=0,unsigned b=0,unsigned c=0){if(trace.count>=32)abort();auto&e=trace.events[trace.count++];e={};e.kind=k;e.a=a;e.b=b;e.c=c;return e;}static unsigned normalize(const void*p){auto q=uintptr_t(p),o=uintptr_t(object),b=uintptr_t(packet);if(q>=o&&q<o+sizeof object)return unsigned(q-o);if(q>=b&&q<b+sizeof packet)return 0x20000+unsigned(q-b);return 0xffffffffu;}
static unsigned tx(void*self,unsigned cmd,uint8_t*p,unsigned n){if(self!=object||n>32)abort();auto&e=record(1,cmd,n,normalize(p));memcpy(e.data,p,n);return 0x81234567;}static unsigned tx3(void*self,unsigned c,unsigned a,unsigned b){if(self!=object)abort();record(2,c,a,b);return 0x92345678;}
extern "C" unsigned subtype(void*self) __asm__("_ZNK4CCan13GetCanSubTypeEv");extern "C" unsigned subtype(void*self){if(self!=object)abort();unsigned x;if(currentAddress==0x12d4bc){static const unsigned v[]={9,10,11,12,13,14,15,16,17,18,19,20,21,8,22,0};x=v[(currentTrial>>8)&15];}else if(currentAddress==0x1dac9c)x=(currentTrial>>8)&3;else x=(currentTrial>>8)&3;record(3,x);return x;}
extern "C" unsigned directKey(void*self,int k) __asm__("_ZN4CCan15HandleKeyDirectEi");extern "C" unsigned directKey(void*self,int k){if(self!=object)abort();record(4,unsigned(k));return 0xa2345678;}extern "C" unsigned gotoWin(void*self,int k) __asm__("_ZN4CCan7GotoWinEi");extern "C" unsigned gotoWin(void*self,int k){if(self!=object)abort();record(5,unsigned(k));return 0xb2345678;}extern "C" unsigned tick() __asm__("_Z12GetTickCountv");extern "C" unsigned tick(){unsigned x=currentTrial*2003u+repeatIndex*1709u;record(6,x);return x;}extern "C" void turnMode(int x) __asm__("_Z14Can_TurnToModei");extern "C" void turnMode(int x){record(7,unsigned(x));}
extern "C" unsigned yw10() __asm__("_Z7GetYw10v");extern "C" unsigned yw10(){unsigned x=(currentTrial>>9)&1;record(8,x);return x;}extern "C" unsigned yw3() __asm__("_Z6GetYw3v");extern "C" unsigned yw3(){unsigned x=(currentTrial>>10)&1;record(9,x);return x;}extern "C" void handleAc(void*s) __asm__("_ZN4CCan8HandleACEv");extern "C" void handleAc(void*s){if(s!=object)abort();record(10);}
extern "C" void hmTemp(void*s,int x) __asm__("_ZN8CCanHmM311_ZtTemp2StrEi");extern "C" void hmTemp(void*s,int x){if(s!=object)abort();record(11,unsigned(x));}extern "C" void kingTemp(void*s,int x) __asm__("_ZN9CCanRoewe12KingTemp2StrEi");extern "C" void kingTemp(void*s,int x){if(s!=object)abort();record(12,unsigned(x));}extern "C" void sciTemp(void*s,int x,uint8_t a,uint8_t b) __asm__("_ZN9CCanSciLz8Temp2StrEihh");extern "C" void sciTemp(void*s,int x,uint8_t a,uint8_t b){if(s!=object)abort();record(13,unsigned(x),a,b);}
extern "C" unsigned uiMode() __asm__("_Z13Can_GetUIModev");extern "C" unsigned uiMode(){static const unsigned v[]={0,1,2,3,4,7,1,3};unsigned x=v[(currentTrial>>8)&7];record(14,x);return x;}extern "C" void radioInfo(void*s) __asm__("_ZN4CCan12GetRadioInfoEv");extern "C" void radioInfo(void*s){if(s!=object)abort();record(15);object[0xca8]=uint8_t((currentTrial>>5)&7);((uint32_t*)object)[0x32b]=6500u+currentTrial;}
static void callback(void*p){record(16);auto*b=(uint8_t*)p;for(unsigned i=0;i<18;++i)b[i]=uint8_t(currentTrial+i*7+repeatIndex);}
static void putu(char*&d,unsigned v,unsigned width){char t[16];unsigned n=0;do{t[n++]=char('0'+v%10);v/=10;}while(v);while(n<width)t[n++]='0';while(n)*d++=t[--n];}extern "C" int sprintf(char*d,const char*f,...){char*o=d;__builtin_va_list ap;__builtin_va_start(ap,f);if(f[1]=='d'){int v=__builtin_va_arg(ap,int);if(v<0){*d++='-';v=-v;}putu(d,unsigned(v),1);strcpy(d,"Khz");}else{double x=__builtin_va_arg(ap,double);unsigned scale=f[2]=='2'?100:10;unsigned v=unsigned(x*scale+.5);putu(d,v/scale,1);*d++='.';putu(d,v%scale,scale==100?2:1);if(f[2]=='2')strcpy(d,"Mhz");else strcpy(d,f[4]==char(0xe2)?"℉":"℃");}__builtin_va_end(ap);while(*d)++d;return int(d-o);}extern "C" int logprint(int p,const char*t,const char*f,...) __asm__("__android_log_print");extern "C" int logprint(int p,const char*,const char*,...){__builtin_va_list ap;__builtin_va_start(ap,p);__builtin_va_end(ap);record(17,unsigned(p));return 0;}
using Fn=uint64_t(*)(uint8_t,uint8_t,uint8_t*);
#define PTR(addr) static uint64_t s##addr(uint8_t,uint8_t,uint8_t*p){singleton_i_##addr(object,p);return 0;}static uint64_t o##addr(uint8_t,uint8_t,uint8_t*p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x##addr+1)(object,p);return 0;}
PTR(185426) PTR(1cd798) PTR(1cbb84) PTR(135030) PTR(13a500) PTR(13648e) PTR(15bef4) PTR(12da60) PTR(16bce2) PTR(134f18) PTR(195c54)
#undef PTR
#define KEY(addr) static uint64_t s##addr(uint8_t a,uint8_t b,uint8_t*){singleton_i_##addr(object,a,b);return 0;}static uint64_t o##addr(uint8_t a,uint8_t b,uint8_t*){reinterpret_cast<void(*)(void*,uint8_t,uint8_t)>(reference_image+0x##addr+1)(object,a,b);return 0;}
KEY(15a1ac) KEY(15c6fe) KEY(1c3e30)
#undef KEY
static uint64_t s1e4418(uint8_t a,uint8_t,uint8_t*){singleton_i_1e4418(object,a);return 0;}static uint64_t o1e4418(uint8_t a,uint8_t,uint8_t*){reinterpret_cast<void(*)(void*,uint8_t)>(reference_image+0x1e4418+1)(object,a);return 0;}
#define NOARG(addr) static uint64_t s##addr(uint8_t,uint8_t,uint8_t*){singleton_i_##addr(object);return 0;}static uint64_t o##addr(uint8_t,uint8_t,uint8_t*){reinterpret_cast<void(*)(void*)>(reference_image+0x##addr+1)(object);return 0;}
NOARG(12d4bc) NOARG(1dac9c)
#undef NOARG
static uint64_t s19eff0(uint8_t,uint8_t,uint8_t*){return singleton_i_19eff0(object);}static uint64_t o19eff0(uint8_t,uint8_t,uint8_t*){return reinterpret_cast<bool(*)(void*)>(reference_image+0x19eff0+1)(object);}
struct Pair{unsigned addr;Fn s,o;bool pointer;};static const Pair pairs[]={{0x12d4bc,s12d4bc,o12d4bc,false},{0x185426,s185426,o185426,true},{0x1e4418,s1e4418,o1e4418,false},{0x1cd798,s1cd798,o1cd798,true},{0x15a1ac,s15a1ac,o15a1ac,false},{0x1cbb84,s1cbb84,o1cbb84,true},{0x1dac9c,s1dac9c,o1dac9c,false},{0x135030,s135030,o135030,true},{0x13a500,s13a500,o13a500,true},{0x15c6fe,s15c6fe,o15c6fe,false},{0x1c3e30,s1c3e30,o1c3e30,false},{0x13648e,s13648e,o13648e,true},{0x15bef4,s15bef4,o15bef4,true},{0x12da60,s12da60,o12da60,true},{0x16bce2,s16bce2,o16bce2,true},{0x134f18,s134f18,o134f18,true},{0x19eff0,s19eff0,o19eff0,false},{0x195c54,s195c54,o195c54,true}};static const unsigned relocations[][2]={RELOCATIONS};
static void hook(unsigned a,uintptr_t t){const uint32_t bits=uint32_t((t&~1u)-uintptr_t(reference_image+a+4));const unsigned sign=(bits>>24)&1;const uint16_t code[]={uint16_t(0xf000|(sign<<10)|((bits>>12)&1023)),uint16_t(0x9000|((1^((bits>>23)&1)^sign)<<13)|((1^((bits>>22)&1)^sign)<<11)|((bits>>1)&2047))};memcpy(reference_image+a,code,4);}static void hookArm(unsigned a,uintptr_t t){uint32_t code[]={0xe51ff004u,unsigned(t)};memcpy(reference_image+a,code,8);}static unsigned difference(const void*a,const void*b,unsigned n){auto*x=(const uint32_t*)a;auto*y=(const uint32_t*)b;for(unsigned i=0;i<n/4;++i)if(x[i]!=y[i])return i*4+1;return 0;}
extern "C" int test_main(){const unsigned base=uintptr_t(reference_image);for(const auto&r:relocations){unsigned v=base+r[1];memcpy(reference_image+r[0],&v,4);}unsigned gp=uintptr_t(&__stack_chk_guard);memcpy(reference_image+STACK_GUARD_GOT,&gp,4);HOOKS table[11]=uintptr_t(tx);table[13]=uintptr_t(tx3);const unsigned aliases[]={0x3000,0x3800,0x4000,0x4800,0x5000,0x5800,0x6000,0x6800};
 for(unsigned pi=0;pi<18;++pi){const auto&p=pairs[pi];if(pi%SHARD_COUNT!=SHARD_INDEX)continue;if(DEBUG_ADDR&&p.addr!=DEBUG_ADDR)continue;for(unsigned trial=START_CASE;trial<CASE_COUNT;++trial){currentAddress=p.addr;currentTrial=trial;unsigned span=(p.addr==0x13648e||p.addr==0x15bef4)?0x7000:0x2000;for(unsigned i=0;i<span;++i)object[i]=uint8_t(trial+i*29);for(unsigned i=0;i<0x100;++i)object[0x14f00+i]=uint8_t(trial+i*17);*reinterpret_cast<uint32_t*>(object)=uintptr_t(table);for(unsigned i=0;i<256;++i)packet[i]=uint8_t(trial+i*31);uint8_t*input=p.pointer&&((trial>>15)&1)?object+aliases[(trial>>8)&7]:packet;
  for(unsigned repeat=0;repeat<3;++repeat){repeatIndex=repeat;uint8_t a=uint8_t(trial),b=uint8_t(trial>>8);if(p.addr==0x185426)input[0]=uint8_t(((trial>>4)+repeat)%6);if(p.addr==0x1cd798){static const uint8_t c[]={1,5,8,0,9};input[0]=c[((trial>>4)+repeat)%5];}if(p.addr==0x13648e||p.addr==0x15bef4){static const uint8_t c[]={1,2,3,0x80,0,0xff};input[0]=c[((trial>>4)+repeat)%6];((uint32_t*)object)[0x3bf]=3+((trial>>8)%65);if(input[0]==0x80){input[1]=0;input[2]=uint8_t(1+(trial>>8));}}if(p.addr==0x16bce2)input[0]=uint8_t(((trial>>4)+repeat)%8);if(p.addr==0x134f18)input[0]=uint8_t(((trial>>4)+repeat)%6);if(p.addr==0x19eff0)((uint32_t*)object)[0x2d1]=uintptr_t(callback);memcpy(snapshot,object,span);memcpy(tailSnapshot,object+0x14f00,0x100);memcpy(packetBefore,packet,256);trace.count=0;uint64_t old=p.o(a,b,input);expected=trace;memcpy(expectedObject,object,span);memcpy(tailExpected,object+0x14f00,0x100);memcpy(packetExpected,packet,256);memcpy(object,snapshot,span);memcpy(object+0x14f00,tailSnapshot,0x100);memcpy(packet,packetBefore,256);trace.count=0;uint64_t now=p.s(a,b,input);if(old!=now){diagnostic(1,unsigned(old));return 1;}if(trace.count!=expected.count){diagnostic(2,trace.count);return 1;}unsigned d=difference(&trace,&expected,sizeof trace);if(d){diagnostic(3,d-1);return 1;}d=difference(object,expectedObject,span);if(d){diagnostic(10,repeatIndex);diagnostic(4,d-1);diagnostic(8,*reinterpret_cast<uint32_t*>(object+d-1));diagnostic(9,*reinterpret_cast<uint32_t*>(expectedObject+d-1));return 1;}d=difference(object+0x14f00,tailExpected,0x100);if(d){diagnostic(7,0x14f00+d-1);return 1;}d=difference(packet,packetExpected,256);if(d){diagnostic(5,d-1);return 1;}}
 }}const char ok[]="PASS: 18 chunk-I exports match original ARM\n";message(ok,sizeof(ok)-1);return 0;}
asm(".global _start\n.type _start,%function\n.thumb_func\n_start:\nbl test_main\nmov r7,#1\nsvc 0\n");
"""
index = json.loads((RE / "recovered/index.json").read_text())
hooks = []
for symbol, name in [
    ("_ZNK4CCan13GetCanSubTypeEv", "subtype"),
    ("_ZN4CCan15HandleKeyDirectEi", "directKey"),
    ("_ZN4CCan7GotoWinEi", "gotoWin"),
    ("_Z12GetTickCountv", "tick"),
    ("_Z14Can_TurnToModei", "turnMode"),
    ("_Z7GetYw10v", "yw10"),
    ("_Z6GetYw3v", "yw3"),
    ("_ZN4CCan8HandleACEv", "handleAc"),
    ("_ZN8CCanHmM311_ZtTemp2StrEi", "hmTemp"),
    ("_ZN9CCanRoewe12KingTemp2StrEi", "kingTemp"),
    ("_ZN9CCanSciLz8Temp2StrEihh", "sciTemp"),
    ("_Z13Can_GetUIModev", "uiMode"),
    ("_ZN4CCan12GetRadioInfoEv", "radioInfo"),
]:
    address = next(
        s["addr"] for s in elf.symbols if s["section"] and s["name"] == symbol
    )
    hooks.append(f"hook({address:#x},reinterpret_cast<uintptr_t>({name}));")
for symbol, name in [
    ("memcpy", "memcpy"),
    ("memcmp", "memcmp"),
    ("memset", "memset"),
    ("strcpy", "strcpy"),
    ("sprintf", "sprintf"),
    ("__android_log_print", "logprint"),
]:
    address = next(
        int(r["addr"], 16)
        for r in index
        if r["name"] == symbol and int(r["addr"], 16) < 0xC43D0
    )
    hooks.append(f"hookArm({address:#x},reinterpret_cast<uintptr_t>({name}));")
for token, value in {
    "RELOCATIONS": ",\n".join(relocations),
    "HOOKS": "\n".join(hooks),
    "STACK_GUARD_GOT": "0x252818",
    "CASE_COUNT": str(cases),
    "START_CASE": str(start),
    "DEBUG_ADDR": str(debug),
    "SHARD_COUNT": str(shard_count),
    "SHARD_INDEX": str(shard_index),
}.items():
    harness = harness.replace(token, value)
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
    "-ffunction-sections",
    "-fdata-sections",
    "-Wl,--gc-sections",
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
    str(ROOT / "abi/singleton_profiles_chunk_i.cpp"),
    str(out / "reference.S"),
    builtins,
    "-o",
    str(out / "profile-test.elf"),
]
build = subprocess.run(cmd, capture_output=True, text=True)
(out / "build.log").write_text(build.stdout + build.stderr)
if build.returncode:
    print(build.stderr)
    raise SystemExit(build.returncode)
result = subprocess.run(
    ["qemu-arm", str(out / "profile-test.elf")],
    capture_output=True,
    text=True,
    timeout=1200,
)
selected = 1 if debug else (len(rows) + shard_count - 1 - shard_index) // shard_count
report = {
    "executed_test": "tools/test_singleton_profiles_chunk_i_arm.py",
    "functions": 18,
    "selected_functions": selected,
    "shard_count": shard_count,
    "shard_index": shard_index,
    "trials_per_function": cases,
    "start_case": start,
    "debug_address": hex(debug) if debug else None,
    "repeats": 3,
    "comparisons": selected * (cases - start) * 3 if result.returncode == 0 else 0,
    "returncode": result.returncode,
    "stdout": result.stdout,
    "stderr": result.stderr,
    "source_sha256": source_hashes(
        "abi/singleton_profiles_chunk_i.cpp",
        "include/can59/abi/SingletonProfilesChunkI.hpp",
    ),
    "scope": "18 chunk-I exports over all byte-pair inputs and three repeated calls; compares returns, object and packet memory, virtual packets, pointer aliasing, large-object tail and external-call traces.",
}
name = (
    f"arm-singleton-profiles-chunk-i-differential-shard-{shard_index}-of-{shard_count}.json"
    if shard_count > 1 and cases == 65536 and not start and not debug
    else (
        "arm-singleton-profiles-chunk-i-differential.json"
        if cases == 65536 and not start and not debug
        else "arm-singleton-profiles-chunk-i-exploratory.json"
    )
)
(ROOT / "reports" / name).write_text(json.dumps(report, indent=2) + "\n")
print(json.dumps(report, indent=2))
raise SystemExit(result.returncode)
