#!/usr/bin/env python3
"""Compare 25 UI bridges to their original ARM bodies with recording JNI helpers."""

from toolchain import ndk_tool
from pathlib import Path
import json, subprocess, sys
from test_provenance import source_hashes

ROOT = Path(__file__).resolve().parents[1]
sys.path.insert(0, str(ROOT.parent / "reverse-engineering/scripts"))
from inventory import ELF

elf = ELF(ROOT.parent / "libcan59.so")
rows = json.loads((ROOT / "reports/ui-bridge.json").read_text())
provenance = source_hashes("abi/ui_bridge.cpp")
out = ROOT / "build-ui-bridge-differential"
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
    "_ZN13CJNIUIHandler7InitObjEPKcS1_": "recordInit",
    "_ZN13CJNIUIHandler13GetIntFuncValEPKc": "recordFunc",
    "_ZN13CJNIUIHandler11GetIntFieldEPKc": "recordField",
    "_ZN13CJNIUIHandler14GetStringFieldEPKcPci": "recordString",
    "_ZN13CJNIUIHandler15CallIntParaFuncEPKci": "recordInt1",
    "_ZN13CJNIUIHandler15CallIntParaFuncEPKciii": "recordInt3",
    "_ZN13CJNIUIHandler15CallIntParaFuncEPKciiiiii": "recordInt6",
    "_ZN13CJNIUIHandler17CallByteParaArrayEPKcPhi": "recordBytes",
}
hooks = []
for symbol, ident in hookmap.items():
    addr = next(s["addr"] for s in elf.symbols if s["name"] == symbol and s["section"])
    hooks.append("hook(" + hex(addr) + ",reinterpret_cast<uintptr_t>(" + ident + "));")
cases = []
for i, r in enumerate(rows):
    a = []
    for k, t in enumerate(r["types"]):
        a.append(
            "*reinterpret_cast<CanUiVer*>(buffer+16)"
            if t == "CanUiVer&"
            else "byteInput"
            if t == "unsigned char*"
            else f"static_cast<{t}>(args[{k}])"
        )
    call = r["name"] + "(" + ",".join(a) + ")"
    cases.append(
        f"case {i}: "
        + ("source=" + call if r["return"] != "void" else call)
        + ";break;"
    )
harness = r"""
#include "can59/abi/UIBridge.hpp"
#include <stddef.h>
#include <stdint.h>
extern "C" void* memcpy(void* d,const void* s,size_t n) {auto a=(unsigned char*)d;auto b=(const unsigned char*)s;for(size_t i=0;i<n;++i)a[i]=b[i];return d;}
extern "C" void* memset(void* d,int c,size_t n) {auto a=(unsigned char*)d;for(size_t i=0;i<n;++i)a[i]=(unsigned char)c;return d;}
extern "C" void __aeabi_memcpy4(void* d,const void* s,size_t n) {memcpy(d,s,n);}
extern "C" void __aeabi_memcpy8(void* d,const void* s,size_t n) {memcpy(d,s,n);}
extern "C" void __aeabi_memclr4(void* d,size_t n) {memset(d,0,n);}
extern "C" void __aeabi_memclr8(void* d,size_t n) {memset(d,0,n);}
static unsigned variant,method,bad,depth,uiStack[2];
static unsigned char buffer[288],initial[288],expectedBuffer[288];
static unsigned char* byteInput;
struct Event {unsigned kind,a[9];};struct Trace {unsigned count;Event events[192];};
static Trace trace,expected;
static void record(unsigned kind,unsigned a=0,unsigned b=0,unsigned c=0,unsigned d=0,unsigned e=0,unsigned f=0,unsigned g=0,unsigned h=0,unsigned i=0) {
 if(trace.count>=192){bad=10;return;}trace.events[trace.count++]={kind,{a,b,c,d,e,f,g,h,i}};
}
// Store every string byte, not a hash, so method names are compared exactly.
static void name(const char* s) {unsigned n=0;while(s[n])++n;record(20,n);for(unsigned i=0;i<n;i+=4){unsigned x=0;for(unsigned k=0;k<4&&i+k<n;++k)x|=static_cast<unsigned char>(s[i+k])<<(8*k);record(21,x);}}
static unsigned hash(const char* s) {unsigned x=0;while(*s)x=x*31+static_cast<unsigned char>(*s++);return x;}
static unsigned value(const char* s) {return hash(s)^(variant*0x87654321u);}
static void context(unsigned self) {if(!depth||self!=uiStack[depth-1])bad=11;}
extern "C" unsigned recordConstruct(unsigned self) __asm__("_ZN13CJNIUIHandlerC1Ev");
extern "C" unsigned recordDestroy(unsigned self) __asm__("_ZN13CJNIUIHandlerD1Ev");
extern "C" unsigned recordInit(unsigned self,const char*,const char*) __asm__("_ZN13CJNIUIHandler7InitObjEPKcS1_");
extern "C" unsigned recordFunc(unsigned,const char*) __asm__("_ZN13CJNIUIHandler13GetIntFuncValEPKc");
extern "C" unsigned recordField(unsigned,const char*) __asm__("_ZN13CJNIUIHandler11GetIntFieldEPKc");
extern "C" unsigned recordString(unsigned,const char*,char*,unsigned) __asm__("_ZN13CJNIUIHandler14GetStringFieldEPKcPci");
extern "C" unsigned recordInt1(unsigned,const char*,unsigned) __asm__("_ZN13CJNIUIHandler15CallIntParaFuncEPKci");
extern "C" unsigned recordInt3(unsigned,const char*,unsigned,unsigned,unsigned) __asm__("_ZN13CJNIUIHandler15CallIntParaFuncEPKciii");
extern "C" unsigned recordInt6(unsigned,const char*,unsigned,unsigned,unsigned,unsigned,unsigned,unsigned) __asm__("_ZN13CJNIUIHandler15CallIntParaFuncEPKciiiiii");
extern "C" unsigned recordBytes(unsigned,const char*,unsigned char*,int) __asm__("_ZN13CJNIUIHandler17CallByteParaArrayEPKcPhi");
extern "C" unsigned recordConstruct(unsigned self) {if(depth==2){bad=12;return self;}uiStack[depth++]=self;memset(reinterpret_cast<void*>(self),0,8);record(1,depth);return self;}
extern "C" unsigned recordDestroy(unsigned self) {context(self);record(2,depth);--depth;return variant^0xdeaddead;}
extern "C" unsigned recordInit(unsigned self,const char* a,const char* b) {context(self);record(3,depth);name(a);name(b);return 0;}
extern "C" unsigned recordFunc(unsigned self,const char* s) {context(self);record(4,depth);name(s);return value(s);}
extern "C" unsigned recordField(unsigned self,const char* s) {context(self);record(5,depth);name(s);return value(s);}
extern "C" unsigned recordString(unsigned self,const char* s,char* p,unsigned n) {
 context(self);record(6,depth,n);name(s);
 if(method==0) {if(p!=reinterpret_cast<char*>(buffer+16)||n!=7)bad=13;for(unsigned i=0;i<n;++i)record(7,static_cast<unsigned char>(p[i]));}
 // TestCallBack's local Bluetooth structure is not returned. Compare the state
 // visible through each string pointer, including all padding and adjacent fields.
 if(method==24) {
   auto base=reinterpret_cast<unsigned char*>(p)-(s[2]=='N'?8:40);
   for(unsigned i=0;i<204;i+=4){unsigned x;memcpy(&x,base+i,4);record(8,i,x);}
 }
 // Three Java outcomes: no write, empty, or a fully populated bounded string.
 if(variant%3==1)memset(p,0,n);
 if(variant%3==2) {for(unsigned i=0;i+1<n;++i)p[i]=static_cast<char>(value(s)+i*37);p[n-1]=0;}
 return 0;
}
extern "C" unsigned recordInt1(unsigned self,const char* s,unsigned a) {context(self);record(9,depth,a);name(s);return value(s)^a;}
extern "C" unsigned recordInt3(unsigned self,const char* s,unsigned a,unsigned b,unsigned c) {context(self);record(10,depth,a,b,c);name(s);return value(s)^a^(b*3)^(c*7);}
extern "C" unsigned recordInt6(unsigned self,const char* s,unsigned a,unsigned b,unsigned c,unsigned d,unsigned e,unsigned f) {context(self);record(11,depth,a,b,c,d,e,f);name(s);return value(s)^a^(b*3)^(c*7)^(d*11)^(e*13)^(f*17);}
extern "C" unsigned recordBytes(unsigned self,const char* s,unsigned char* p,int n) {
 context(self);record(12,depth,reinterpret_cast<unsigned>(p),static_cast<unsigned>(n));name(s);
 if(p!=byteInput||n<0||n>256)bad=14;
 for(int i=0;i<n;i+=4){unsigned x=0;for(int k=0;k<4&&i+k<n;++k)x|=unsigned(p[i+k])<<(8*k);record(13,x);}
 return value(s)^static_cast<unsigned>(n);
}
extern "C" int __android_log_print(int level,const char* tag,const char* fmt,...) {record(14,static_cast<unsigned>(level));name(tag);name(fmt);return -1;}
extern "C" unsigned char reference_image[];
static const unsigned addresses[]={ADDRESSES};
static const unsigned relocations[][2]={RELOCATION_DATA};
static unsigned stackGuard=0x31415926;
static void put(unsigned offset,unsigned value) {memcpy(reference_image+offset,&value,4);}
static void hookArm(unsigned offset,uintptr_t target) {put(offset,0xe51ff004);put(offset+4,target);}
static void hook(unsigned offset,uintptr_t target) {
 const uint32_t bits=static_cast<uint32_t>((target&~1u)-reinterpret_cast<uintptr_t>(reference_image+offset+4)),sign=(bits>>24)&1;
 uint16_t code[2]={static_cast<uint16_t>(0xf000|(sign<<10)|((bits>>12)&1023)),static_cast<uint16_t>(0x9000|((1^((bits>>23)&1)^sign)<<13)|((1^((bits>>22)&1)^sign)<<11)|((bits>>1)&2047))};memcpy(reference_image+offset,code,4);
}
static void message(const char* p,unsigned n) {register unsigned r0 asm("r0")=1;register const char* r1 asm("r1")=p;register unsigned r2 asm("r2")=n;register unsigned r7 asm("r7")=4;asm volatile("svc 0":"+r"(r0):"r"(r1),"r"(r2),"r"(r7):"memory");}
static bool same(const void* a,const void* b,unsigned n) {auto x=(const unsigned char*)a;auto y=(const unsigned char*)b;for(unsigned i=0;i<n;++i)if(x[i]!=y[i])return false;return true;}
static void hexword(unsigned n) {char b[9];const char* h="0123456789abcdef";for(unsigned i=0;i<8;++i)b[i]=h[(n>>(28-4*i))&15];b[8]=' ';message(b,9);}
static int fail(unsigned kind) {message("FAIL addr/trial/kind/bad ",24);hexword(addresses[method]);hexword(variant);hexword(kind);hexword(bad);message("\n",1);return kind;}
using Fn=unsigned(*)(unsigned,unsigned,unsigned,unsigned,unsigned,unsigned);
extern "C" int test_main() {
 const auto base=reinterpret_cast<unsigned>(reference_image);
 for(const auto& r:relocations)put(r[0],base+r[1]);
 HOOK_CALLS
 hookArm(MEMSET_PLT,reinterpret_cast<uintptr_t>(memset));
 hookArm(LOG_PLT,reinterpret_cast<uintptr_t>(__android_log_print));
 put(0x252818,reinterpret_cast<unsigned>(&stackGuard));
 const unsigned edges[]={0,1,0x7f,0x80,0xff,0x100,0x7fff,0x8000,0xffff,0x10000,0x7fffffff,0x80000000,0xffffffff};
 for(method=0;method<25;++method)for(variant=0;variant<4096;++variant) {
   unsigned args[6];for(unsigned k=0;k<6;++k)args[k]=variant<78?edges[(variant/6+k)%13]:(variant*0x87654321u+k*0x13579bdu);
   if(method==6||method==7||method==17)args[0]=variant&255;
   for(unsigned i=0;i<sizeof buffer;++i)buffer[i]=static_cast<unsigned char>(variant+i*37);
   memcpy(initial,buffer,sizeof buffer);
   if(method==0)args[0]=reinterpret_cast<unsigned>(buffer+16);
   byteInput=(variant%257==0&&variant&256)?nullptr:buffer+16;
   if(method==23){args[0]=reinterpret_cast<unsigned>(byteInput);args[1]=byteInput?variant%257:0;}
   trace={};bad=depth=0;
   unsigned original=reinterpret_cast<Fn>(reference_image+addresses[method]+1)(args[0],args[1],args[2],args[3],args[4],args[5]);
   if(bad||depth)return fail(1);
   expected=trace;memcpy(expectedBuffer,buffer,sizeof buffer);
   memcpy(buffer,initial,sizeof buffer);trace={};bad=depth=0;unsigned source=0;
   switch(method){SOURCE_CASES}
   if(bad||depth)return fail(2);
   if(method!=24&&original!=source)return fail(3);
   if(!same(&trace,&expected,sizeof trace)) {
     for(unsigned i=0;i<192;++i)if(!same(trace.events+i,expected.events+i,sizeof(Event))){hexword(i);hexword(trace.events[i].kind);hexword(expected.events[i].kind);break;}
     return fail(4);
   }
   if(!same(buffer,expectedBuffer,sizeof buffer))return fail(5);
 }
 const char success[]="PASS: 25 UI bridges, 102400 original/source comparisons\n";message(success,sizeof(success)-1);return 0;
}
asm(".global _start\n.type _start,%function\n.thumb_func\n_start:\nbl test_main\nmov r7,#1\nsvc 0\n");
"""
for key, value in {
    "ADDRESSES": ",".join(r["addr"] for r in rows),
    "RELOCATION_DATA": ",\n".join(relocations),
    "HOOK_CALLS": "\n".join(hooks),
    "MEMSET_PLT": str(plt["memset"]),
    "LOG_PLT": str(plt["__android_log_print"]),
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
    str(ROOT / "abi/ui_bridge.cpp"),
    str(out / "reference.S"),
    "-o",
    str(out / "ui-bridge-test.elf"),
]
build = subprocess.run(cmd, capture_output=True, text=True)
(out / "build.log").write_text(build.stdout + build.stderr)
if build.returncode:
    print(build.stderr)
    raise SystemExit(build.returncode)
result = subprocess.run(
    ["qemu-arm", str(out / "ui-bridge-test.elf")],
    capture_output=True,
    text=True,
    timeout=90,
)
report = {
    "functions": 25,
    "trials_per_function": 4096,
    "comparisons": 102400,
    "returncode": result.returncode,
    "stdout": result.stdout,
    "stderr": result.stderr,
    "source_sha256": provenance,
    "scope": "All 25 original UI wrapper bodies compared against rebuilt ARM32 sources. Recording JNI dependencies check exact method/field/class strings, nested constructor/destructor order, six independent integer arguments including ARM stack arguments, low-byte flags, R0 preservation across destructors, byte-array identity and contents (lengths 0..256), seven-byte version output with guards and three string-write outcomes. TestCallBack compares all 204 bytes of its Bluetooth structure as visible to each string helper. Java execution and device effects are outside this test; helper implementations have separate JNI tests.",
}
(ROOT / "reports/arm-ui-bridge-differential.json").write_text(
    json.dumps(report, indent=2) + "\n"
)
print(json.dumps(report, indent=2))
raise SystemExit(result.returncode)
