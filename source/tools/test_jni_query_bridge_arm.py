#!/usr/bin/env python3
"""Compare six JNI query bridges to their original ARM bodies with recording JNI helpers."""

from toolchain import ndk_tool
from pathlib import Path
import json, subprocess, sys
from test_provenance import source_hashes

ROOT = Path(__file__).resolve().parents[1]
sys.path.insert(0, str(ROOT.parent / "reverse-engineering/scripts"))
from inventory import ELF

elf = ELF(ROOT.parent / "libcan59.so")
rows = json.loads((ROOT / "reports/jni-query-bridge.json").read_text())
provenance = source_hashes(
    "abi/jni_query_bridge.cpp",
    "abi/query_aux.cpp",
    "abi/query_senders.cpp",
    "abi/native_commands.cpp",
    "abi/runtime_sleep.cpp",
)
out = ROOT / "build-jni-query-bridge-differential"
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
#include "can59/abi/JniMethods.hpp"
#include <stdint.h>
#include <stddef.h>
extern "C" void* memcpy(void* d,const void* s,size_t n) {auto a=(unsigned char*)d;auto b=(const unsigned char*)s;for(size_t i=0;i<n;++i)a[i]=b[i];return d;}
extern "C" void* memset(void* d,int c,size_t n) {auto a=(unsigned char*)d;for(size_t i=0;i<n;++i)a[i]=(unsigned char)c;return d;}
extern "C" void __aeabi_memcpy4(void* d,const void* s,size_t n) {memcpy(d,s,n);}
extern "C" void __aeabi_memcpy8(void* d,const void* s,size_t n) {memcpy(d,s,n);}
extern "C" void __aeabi_memclr4(void* d,size_t n) {memset(d,0,n);}
extern "C" void __aeabi_memclr8(void* d,size_t n) {memset(d,0,n);}
static unsigned variant,current;
static unsigned objects[2][1032],initial[2][1032],expectedObjects[2][1032],tables[2][32];
static void* caches[6];static const unsigned slots[]={0x25afb8,0x25aee0,0x25af34,0x25b198,0x25b21c,0x25b220};
extern "C" unsigned Can;unsigned Can;
static unsigned canType;static void* canInfo;
namespace can59::abi {void*& nativeCache(uint32_t slot) {for(unsigned i=0;i<6;++i)if(slots[i]==slot)return caches[i];__builtin_trap();}}
struct Event {unsigned kind,args[8];unsigned char bytes[64];};struct Trace {unsigned count;Event events[16];};static Trace trace,expected;
static Event& record(unsigned kind,unsigned a=0,unsigned b=0,unsigned c=0,unsigned d=0,unsigned e=0,unsigned f=0) {if(trace.count>=16)__builtin_trap();auto& x=trace.events[trace.count++];x={};x.kind=kind;x.args[0]=a;x.args[1]=b;x.args[2]=c;x.args[3]=d;x.args[4]=e;x.args[5]=f;return x;}
extern "C" unsigned getType(unsigned self) __asm__("_ZN10CCanHanler10GetCanTypeEv");
extern "C" unsigned getInfo(unsigned self) __asm__("_ZN10CCanHanler10GetCanInfoEv");
extern "C" unsigned getType(unsigned self) {record(1,self);return canType;}
extern "C" unsigned getInfo(unsigned self) {record(2,self);return reinterpret_cast<unsigned>(canInfo);}
extern "C" int usleep(unsigned n) {record(3,n);return variant&1?-1:0;}
extern "C" int __android_log_print(int level,const char* tag,const char* text,...) {auto& x=record(4,static_cast<unsigned>(level));unsigned n=0;while(tag[n]){x.bytes[n]=tag[n];++n;}x.bytes[n++]=0;unsigned k=0;while(text[k]){if(n>=64)__builtin_trap();x.bytes[n++]=text[k++];}return -1;}
static unsigned transmit(void* self,unsigned command,unsigned char* p,unsigned length) {auto& e=record(5,reinterpret_cast<unsigned>(self),command,length);if(length>64)__builtin_trap();memcpy(e.bytes,p,length);if(variant&1){p[0]^=0x5a;static_cast<unsigned char*>(self)[0xf19]^=1;}return 0x87654321u+variant;}
static unsigned cmd2(void* self,unsigned command,unsigned a,unsigned b) {record(6,reinterpret_cast<unsigned>(self),command,a,b);return 0x80000000u+variant;}
static unsigned cmd4(void* self,unsigned command,unsigned a,unsigned b,unsigned c,unsigned d) {record(7,reinterpret_cast<unsigned>(self),command,a,b,c,d);return variant;}
static unsigned virtualQueryA(void* self,unsigned a,unsigned b,unsigned c,unsigned d) {record(8,reinterpret_cast<unsigned>(self),a,b,c,d);static_cast<unsigned*>(self)[3]^=variant;return variant;}
static unsigned virtualQueryB(void* self,unsigned a,unsigned b,unsigned c,unsigned d) {record(9,reinterpret_cast<unsigned>(self),a,b,c,d);static_cast<unsigned*>(self)[4]^=variant;return variant;}
extern "C" unsigned char reference_image[];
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
using Fn=void(*)(JNIEnv*,jclass,jint,jint,jint,jint);
extern "C" int test_main() {
 const auto base=reinterpret_cast<unsigned>(reference_image);for(const auto& r:relocations)put(r[0],base+r[1]);
 hook(0xc7e00,reinterpret_cast<uintptr_t>(getType));hook(0xc7b64,reinterpret_cast<uintptr_t>(getInfo));
 hookArm(MEMSET_PLT,reinterpret_cast<uintptr_t>(memset));hookArm(LOG_PLT,reinterpret_cast<uintptr_t>(__android_log_print));hookArm(SLEEP_PLT,reinterpret_cast<uintptr_t>(usleep));
 put(0x252818,reinterpret_cast<unsigned>(&stackGuard));put(0x252828,reinterpret_cast<unsigned>(&Can));
 for(unsigned k=0;k<2;++k) {tables[k][0x2c/4]=reinterpret_cast<unsigned>(transmit);tables[k][0x34/4]=reinterpret_cast<unsigned>(cmd2);tables[k][0x3c/4]=reinterpret_cast<unsigned>(cmd4);tables[k][0x58/4]=reinterpret_cast<unsigned>(k?virtualQueryB:virtualQueryA);}
 const unsigned edges[]={0,1,0x7f,0x80,0xff,0x100,0x7fff,0x8000,0xffff,0x10000,0x7fffffff,0x80000000,0xffffffff,0x12345678,0xabcdef01,0x5555aaaa};
 for(current=0;current<6;++current)for(variant=0;variant<16384;++variant) {
   for(unsigned k=0;k<2;++k){for(unsigned i=0;i<1032;++i)objects[k][i]=variant+i*0x13579bu+k*37;objects[k][0]=reinterpret_cast<unsigned>(tables[(variant/256+k)%2]);reinterpret_cast<unsigned char*>(objects[k])[0xf19]=(variant>>9)&1;}
   for(unsigned i=0;i<6;++i){caches[i]=(variant>>(8+i%4))&1?static_cast<void*>(objects[(variant/4096+i)%2]):nullptr;}
   // The TaTa guard may differ from its receiver. A non-null guard with a null
   // receiver is outside the defined domain of the native Query implementation.
   if(caches[4])caches[5]=objects[(variant/8192)%2];
   for(unsigned i=0;i<6;++i)put(slots[i],reinterpret_cast<unsigned>(caches[i]));
   const unsigned types[]={0,1,2,255,256,0xffffffff,0x80000000,1};canType=types[(variant/256)%8];canInfo=objects[(variant/2048)%2];
   jint a[4];for(unsigned i=0;i<4;++i)a[i]=static_cast<jint>(variant<4096?(edges[(variant/256+i*3)%16]&0xffffff00u)|((variant+i*37)&255u):variant*0x87654321u+i*0x13579bdu);
   auto* env=reinterpret_cast<JNIEnv*>(0x76540000u+variant);auto cls=reinterpret_cast<jclass>(0x12340000u+variant);
   memcpy(initial,objects,sizeof objects);trace={};
   reinterpret_cast<Fn>(reference_image+addresses[current]+1)(env,cls,a[0],a[1],a[2],a[3]);
   expected=trace;memcpy(expectedObjects,objects,sizeof objects);memcpy(objects,initial,sizeof objects);trace={};
   switch(current){SOURCE_CASES}
   if(!same(&trace,&expected,sizeof trace))return fail(1);
   if(!same(objects,expectedObjects,sizeof objects))return fail(2);
 }
 const char success[]="PASS: six JNI query bridges, five real query callees, 98304 comparisons\n";message(success,sizeof(success)-1);return 0;
}
asm(".global _start\n.type _start,%function\n.thumb_func\n_start:\nbl test_main\nmov r7,#1\nsvc 0\n");
"""
counts = {
    "ToyotaSpyQuery": 0,
    "ChrOthQuery": 4,
    "FlatDobloQuery": 4,
    "BydRswQuery": 4,
    "TaTaLzQueryData": 2,
    "QueryVwCarInfo": 0,
}
cases = [
    "case "
    + str(i)
    + ": "
    + r["name"]
    + "(env,cls"
    + "".join(",a[" + str(k) + "]" for k in range(counts[r["name"]]))
    + ");break;"
    for i, r in enumerate(rows)
]
for key, value in {
    "ADDRESSES": ",".join(r["addr"] for r in rows),
    "RELOCATION_DATA": ",\n".join(relocations),
    "MEMSET_PLT": str(plt["memset"]),
    "LOG_PLT": str(plt["__android_log_print"]),
    "SLEEP_PLT": str(plt["usleep"]),
    "SOURCE_CASES": "\n".join(cases),
}.items():
    harness = harness.replace(key, value)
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
    "-fwrapv",
    "-ffp-contract=off",
    "-fomit-frame-pointer",
    "-fno-stack-protector",
    "-fno-builtin",
    "-fno-unwind-tables",
    "-fno-asynchronous-unwind-tables",
    "-ffunction-sections",
    "-fdata-sections",
    "-nostdlib",
    "-static",
    "-Wl,-e,_start",
    "-Wl,--gc-sections",
    "-I" + str(ROOT / "include"),
    str(out / "harness.cpp"),
    *[
        str(ROOT / "abi" / x)
        for x in (
            "jni_query_bridge.cpp",
            "query_aux.cpp",
            "query_senders.cpp",
            "native_commands.cpp",
            "runtime_sleep.cpp",
        )
    ],
    str(out / "reference.S"),
    "-o",
    str(out / "jni-query-bridge-test.elf"),
]
build = subprocess.run(cmd, capture_output=True, text=True)
(out / "build.log").write_text(build.stdout + build.stderr)
if build.returncode:
    print(build.stderr)
    raise SystemExit(build.returncode)
result = subprocess.run(
    ["qemu-arm", str(out / "jni-query-bridge-test.elf")],
    capture_output=True,
    text=True,
    timeout=90,
)
report = {
    "functions": 6,
    "linked_query_functions": 5,
    "trials_per_function": 16384,
    "comparisons": 98304 if result.returncode == 0 else 0,
    "returncode": result.returncode,
    "stdout": result.stdout,
    "stderr": result.stderr,
    "source_sha256": provenance,
    "scope": "Six JNI registry entry points versus unchanged original ARM bodies, with five actual native query callees and actual Sleep linked. Compare full guarded objects, all transmitted payload bytes, virtual slot 0x58 selection and slots 0x2c/0x34/0x3c, ordered calls and exact log text. JNI env/class are deliberately inert pointers. Four jint values vary independently across low-byte cycles and signed 32-bit edges, including incoming/outgoing ARM stack arguments. Cache guards, distinct TaTa guard/receiver slots, two receivers/tables, VW type 1 and nonmatching signed/unsigned type boundaries, first-query state and payload mutation are exercised. Non-null guards require valid receiver objects for native callees; undefined null receiver paths are excluded. Cache access, handler reads, virtual hardware boundaries and usleep use recording doubles. JNI void returns are not compared.",
}
(ROOT / "reports/arm-jni-query-bridge-differential.json").write_text(
    json.dumps(report, indent=2) + "\n"
)
print(json.dumps(report, indent=2))
raise SystemExit(result.returncode)
