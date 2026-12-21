#!/usr/bin/env python3
from toolchain import ndk_tool
from pathlib import Path
from test_provenance import source_hashes
import json, os, subprocess, sys

ROOT = Path(__file__).resolve().parents[1]
RE = ROOT.parent / "reverse-engineering"
sys.path.insert(0, str(RE / "scripts"))
from inventory import ELF

cases = int(os.environ.get("NATIVE_COMPLETION_C_CASES", "65536"))
assert 1 <= cases <= 65536
elf = ELF(ROOT.parent / "libcan59.so")
out = ROOT / "build-native-completion-c"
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
rel = []
for addr, (kind, sym) in elf.reloc.items():
    value, external = elf.pointer(addr)
    if kind in (2, 21, 22, 23) and not external and value:
        rel.append("{" + str(addr) + "u," + str(value) + "u}")
index = json.loads((RE / "recovered/index.json").read_text())
plt = {r["name"]: int(r["addr"], 16) for r in index if int(r["addr"], 16) < 0xC43D0}
guards = [
    addr
    for addr, (kind, sym) in elf.reloc.items()
    if elf.symbols[sym]["name"] == "__stack_chk_guard"
]
h = r"""
#include "can59/abi/CCan.hpp"
#include "can59/abi/Runtime.hpp"
#include "can59/abi/CJNIUIHandler.hpp"
#include <stddef.h>
#include <stdint.h>
#include <time.h>
extern "C" uint8_t reference_image[];
extern "C" void* memcpy(void*d,const void*s,size_t n){auto*a=(uint8_t*)d;auto*b=(const uint8_t*)s;for(size_t i=0;i<n;++i)a[i]=b[i];return d;}extern "C" void* memset(void*d,int c,size_t n){auto*a=(uint8_t*)d;for(size_t i=0;i<n;++i)a[i]=uint8_t(c);return d;}
extern "C" void __aeabi_memcpy(void*d,const void*s,size_t n){memcpy(d,s,n);}extern "C" void __aeabi_memcpy4(void*d,const void*s,size_t n){memcpy(d,s,n);}extern "C" void __aeabi_memcpy8(void*d,const void*s,size_t n){memcpy(d,s,n);}extern "C" void __aeabi_memclr(void*d,size_t n){memset(d,0,n);}extern "C" void __aeabi_memclr4(void*d,size_t n){memset(d,0,n);}extern "C" void __aeabi_memclr8(void*d,size_t n){memset(d,0,n);}
extern "C" [[noreturn]] void abort(){register unsigned r0 asm("r0")=99;register unsigned r7 asm("r7")=1;asm volatile("svc 0"::"r"(r0),"r"(r7));__builtin_unreachable();}
struct Event{unsigned kind,a,b,c;};struct Trace{unsigned count;Event event[16];};static Trace trace,expected;static unsigned trial,address;
static unsigned hs(const char*s){unsigned h=2166136261u;while(*s){h^=uint8_t(*s++);h*=16777619u;}return h;}static unsigned hb(const void*p,unsigned n){unsigned h=2166136261u;auto*x=(const uint8_t*)p;for(unsigned i=0;i<n;++i){h^=x[i];h*=16777619u;}return h;}static void rec(unsigned k,unsigned a=0,unsigned b=0,unsigned c=0){if(trace.count==16)abort();trace.event[trace.count++]={k,a,b,c};}
static void writeText(const char*s,unsigned n){register unsigned r0 asm("r0")=1;register const char*r1 asm("r1")=s;register unsigned r2 asm("r2")=n;register unsigned r7 asm("r7")=4;asm volatile("svc 0":"+r"(r0):"r"(r1),"r"(r2),"r"(r7):"memory");}static void diagnostic(unsigned k,unsigned o){char s[]="addr=00000000 case=00000000 kind=00000000 offset=00000000\n";const char*x="0123456789abcdef";unsigned at[]={5,19,33,49},v[]={address,trial,k,o};for(unsigned j=0;j<4;++j)for(unsigned i=0;i<8;++i)s[at[j]+i]=x[(v[j]>>(28-i*4))&15];writeText(s,sizeof(s)-1);}static unsigned diff(const void*a,const void*b,unsigned n){auto*x=(const uint8_t*)a;auto*y=(const uint8_t*)b;for(unsigned i=0;i<n;++i)if(x[i]!=y[i])return i+1;return 0;}
extern "C" unsigned char mcucan[641];unsigned char mcucan[641];alignas(16) static uint8_t object[0xf18],snapshot[0xf18],wantObject[0xf18],wantQueue[641],data[256];
extern "C" int clock_gettime(clockid_t id,timespec*ts){rec(1,unsigned(id));ts->tv_sec=time_t(0x10203u+(trial&0xffff));ts->tv_nsec=long((trial*7919u)%1000000000u);return int(trial&1);}
extern "C" int c_SendCanMsg(unsigned char*p,int n){rec(2,unsigned(n),hb(p,unsigned(n)));return int(0xa5000000u^trial);}
extern "C" CJNIUIHandler* uiCtor(CJNIUIHandler*s) __asm__("_ZN13CJNIUIHandlerC1Ev");extern "C" CJNIUIHandler* uiCtor(CJNIUIHandler*s){s->clazz=nullptr;s->object=nullptr;rec(3);return s;}extern "C" void uiDtor(CJNIUIHandler*) __asm__("_ZN13CJNIUIHandlerD1Ev");extern "C" void uiDtor(CJNIUIHandler*){rec(4);}extern "C" void uiInit(CJNIUIHandler*s,const char*a,const char*b) __asm__("_ZN13CJNIUIHandler7InitObjEPKcS1_");extern "C" void uiInit(CJNIUIHandler*s,const char*a,const char*b){rec(5,hs(a),hs(b));s->clazz=reinterpret_cast<jclass>(0x1234);s->object=reinterpret_cast<jobject>(0x5678);}extern "C" int uiGet(CJNIUIHandler*,const char*n) __asm__("_ZN13CJNIUIHandler11GetIntFieldEPKc");extern "C" int uiGet(CJNIUIHandler*,const char*n){unsigned v=hs(n)^trial^0x31415926u;rec(6,hs(n),v);return int(v);}
static unsigned radio(unsigned x){rec(7,x);return 0x71000000u^trial;}static unsigned dev(int x){rec(8,unsigned(x));return 0x72000000u^unsigned(x)^trial;}
static unsigned make(void*s,unsigned cmd,unsigned char*p,unsigned n,unsigned char*out,unsigned*len){if(s!=object)abort();rec(9,cmd,n,hb(p,n));unsigned q=(trial%64)+1;if(q>*len)q=*len;for(unsigned i=0;i<q;++i)out[i]=uint8_t(trial+i*17);*len=q;return 0x73000000u^trial;}
static uintptr_t vt[12];extern "C" int __android_log_print(int,const char*,const char*,...){rec(10);return 0;}
extern "C" void (*__init_array_start[])();extern "C" void (*__init_array_end[])();static unsigned base,guard=0x51ed270b;static const unsigned relocations[][2]={RELOCATIONS};
static void put(unsigned o,uintptr_t v){unsigned x=unsigned(v);memcpy(reference_image+o,&x,4);}static void hook(unsigned o,uintptr_t t){const uint32_t x=uint32_t((t&~1u)-(uintptr_t(reference_image)+o+4));const unsigned s=(x>>24)&1;const uint16_t z[]={uint16_t(0xf000|(s<<10)|((x>>12)&1023)),uint16_t(0x9000|((1^((x>>23)&1)^s)<<13)|((1^((x>>22)&1)^s)<<11)|((x>>1)&2047))};memcpy(reference_image+o,z,4);}static void hookArm(unsigned o,uintptr_t v){put(o,0xe51ff004u);put(o+4,v);}
template<class F>static F orig(unsigned a){return reinterpret_cast<F>(base+a+1);}static void reset(){for(unsigned i=0;i<sizeof object;++i)object[i]=uint8_t(trial*13+i*37);for(unsigned i=0;i<sizeof mcucan;++i)mcucan[i]=uint8_t(trial+i*11);for(unsigned i=0;i<sizeof data;++i)data[i]=uint8_t(trial+i*19);*reinterpret_cast<uintptr_t*>(object)=reinterpret_cast<uintptr_t>(vt);trace.count=0;}
static bool check(unsigned ret,unsigned wantRet,bool objectState=true){if(ret!=wantRet){diagnostic(1,ret);return false;}unsigned d=diff(&trace,&expected,sizeof trace);if(d){diagnostic(2,d-1);return false;}d=diff(mcucan,wantQueue,sizeof mcucan);if(d){diagnostic(3,d-1);return false;}if(objectState){d=diff(object,wantObject,sizeof object);if(d){diagnostic(4,d-1);return false;}}return true;}
extern "C" int test_main(){for(auto f=__init_array_start;f!=__init_array_end;++f)(*f)();base=unsigned(uintptr_t(reference_image));for(const auto&r:relocations)put(r[0],base+r[1]);GUARDS put(0x252834,reinterpret_cast<uintptr_t>(mcucan));put(0x252f80,reinterpret_cast<uintptr_t>(clock_gettime));put(0x252f8c,reinterpret_cast<uintptr_t>(c_SendCanMsg));HOOKS vt[10]=reinterpret_cast<uintptr_t>(make);
 const unsigned addresses[]={0xc48a0,0xc48b2,0xc4b2a,0xc4f34,0xc8034,0xc81a8,0xc81c4,0xc81d4,0xc81e4,0xc81e8,0xc8208,0xc821c,0xc828c,0xc8860};
 for(unsigned fi=0;fi<14;++fi){address=addresses[fi];for(trial=0;trial<CASE_COUNT;++trial){reset();if(fi==0||fi==1){uintptr_t q=(trial&1)?(fi?reinterpret_cast<uintptr_t>(dev):reinterpret_cast<uintptr_t>(radio)):0;memcpy(object+(fi?0xb40:0xb3c),&q,4);}memcpy(snapshot,object,sizeof object);unsigned wantRet=0,ret=0;trace.count=0;
  switch(fi){case 0:wantRet=orig<unsigned(*)(void*)>(address)(object);break;case 1:wantRet=orig<unsigned(*)(void*,int)>(address)(object,int(trial^0x87654321u));break;case 2:{void*p=(trial&3)==0?nullptr:data;unsigned n=(trial&7)==0?0:((trial&7)==1?80:(trial%80)+1);mcucan[0]=uint8_t(trial>>8);wantRet=orig<unsigned(*)(void*,void*,unsigned)>(address)(object,p,n);break;}case 3:orig<void(*)(void*,uint8_t,uint8_t,uint8_t*,uint8_t,uint8_t)>(address)(object,uint8_t(trial),uint8_t(trial>>8),data,uint8_t(trial%96),uint8_t(trial>>3));break;case 4:wantRet=orig<unsigned(*)()>(address)();break;case 5:wantRet=orig<bool(*)()>(address)();break;case 6:wantRet=orig<uint8_t(*)()>(address)();break;case 7:orig<void(*)()>(address)();break;case 8:wantRet=orig<unsigned(*)()>(address)();break;case 9:wantRet=orig<unsigned(*)()>(address)();break;case 10:wantRet=unsigned(uintptr_t(orig<uint8_t*(*)(int)>(address)(int(trial%20)-4)));break;case 11:wantRet=orig<unsigned(*)(uint8_t*,int)>(address)(data,int(trial%128));break;case 12:orig<void(*)(uint8_t,uint8_t*,uint8_t,uint8_t)>(address)(uint8_t(trial),data,uint8_t(trial%128),uint8_t(trial>>8));break;case 13:{CanIapInfo x{};wantRet=orig<unsigned(*)(CanIapInfo&)>(address)(x);memcpy(wantObject,object,sizeof object);memcpy(wantObject,&x,sizeof x);break;}}
  expected=trace;memcpy(wantQueue,mcucan,sizeof mcucan);if(fi!=13)memcpy(wantObject,object,sizeof object);memcpy(object,snapshot,sizeof object);for(unsigned i=0;i<sizeof mcucan;++i)mcucan[i]=uint8_t(trial+i*11);if(fi==2)mcucan[0]=uint8_t(trial>>8);trace.count=0;
  auto*self=reinterpret_cast<CCan*>(object);switch(fi){case 0:ret=self->IsRadioWin();break;case 1:ret=self->IsDevExist(int(trial^0x87654321u));break;case 2:{void*p=(trial&3)==0?nullptr:data;unsigned n=(trial&7)==0?0:((trial&7)==1?80:(trial%80)+1);ret=self->SimuData(p,n);break;}case 3:self->SendPresetMsg(uint8_t(trial),uint8_t(trial>>8),data,uint8_t(trial%96),uint8_t(trial>>3));break;case 4:ret=GetTickCount();break;case 5:ret=Can_IsMsgNumAvalid();break;case 6:ret=Can_GetMsgNum();break;case 7:Can_ResetMsgNum();break;case 8:ret=Can_GetMaxMsgNum();break;case 9:ret=Can_MsgNumAddOne();break;case 10:ret=unsigned(uintptr_t(Can_GetMsg(int(trial%20)-4)));break;case 11:ret=Can_SendMsg(data,int(trial%128));break;case 12:Can_SendPresetMsg(uint8_t(trial),data,uint8_t(trial%128),uint8_t(trial>>8));break;case 13:{CanIapInfo x{};ret=Can_GetIapInfo(x);memcpy(object,&x,sizeof x);break;}}
  if(!check(ret,wantRet,fi<4||fi==13))return 1;}}
 const char ok[]="PASS: 14 native completion C exports match original ARM\n";writeText(ok,sizeof(ok)-1);return 0;}asm(".global _start\n.type _start,%function\n.thumb_func\n_start:\nbl test_main\nmov r7,#1\nsvc 0\n");
"""
hooks = []
for sym, target in [
    ("_ZN13CJNIUIHandlerC1Ev", "uiCtor"),
    ("_ZN13CJNIUIHandlerD1Ev", "uiDtor"),
    ("_ZN13CJNIUIHandler7InitObjEPKcS1_", "uiInit"),
    ("_ZN13CJNIUIHandler11GetIntFieldEPKc", "uiGet"),
]:
    a = next(x["addr"] for x in elf.symbols if x["section"] and x["name"] == sym)
    hooks.append(f"hook({a:#x},reinterpret_cast<uintptr_t>(&{target}));")
for n in ("memcpy", "memset"):
    hooks.append(f"hookArm({plt[n]:#x},reinterpret_cast<uintptr_t>({n}));")
h = (
    h.replace("RELOCATIONS", ",\n".join(rel))
    .replace(
        "GUARDS",
        "".join(f"put({x}u,reinterpret_cast<uintptr_t>(&guard));" for x in guards),
    )
    .replace("HOOKS", "\n".join(hooks))
    .replace("CASE_COUNT", str(cases))
)
(out / "harness.cpp").write_text(h)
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
    "-Wall",
    "-Wextra",
    "-Werror",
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
    str(ROOT / "abi/native_can_iap.cpp"),
    str(ROOT / "abi/runtime.cpp"),
    str(out / "reference.S"),
    builtins,
    "-o",
    str(out / "test.elf"),
]
b = subprocess.run(cmd, capture_output=True, text=True)
(out / "build.log").write_text(b.stdout + b.stderr)
if b.returncode:
    print(b.stderr)
    raise SystemExit(b.returncode)
z = subprocess.run(
    ["qemu-arm", str(out / "test.elf")], capture_output=True, text=True, timeout=1200
)
report = {
    "executed_test": "tools/test_native_completion_c_arm.py",
    "functions": 14,
    "trials_per_function": cases,
    "comparisons": 14 * cases if z.returncode == 0 else 0,
    "returncode": z.returncode,
    "stdout": z.stdout,
    "stderr": z.stderr,
    "scope": "14 native CCan IAP/runtime exports; return values, object/queue state, callback/JNI/hardware-call traces and pointer results over valid original memory domains.",
}
report["source_sha256"] = source_hashes(
    "abi/native_can_iap.cpp", "abi/runtime.cpp", "reports/native-completion-c.json"
)
name = (
    "arm-native-completion-c-differential.json"
    if cases == 65536
    else "arm-native-completion-c-differential-exploratory.json"
)
(ROOT / "reports" / name).write_text(json.dumps(report, indent=2) + "\n")
print(json.dumps(report, indent=2))
raise SystemExit(z.returncode)
