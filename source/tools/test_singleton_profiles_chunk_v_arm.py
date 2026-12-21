#!/usr/bin/env python3
from toolchain import ndk_tool
from pathlib import Path
from test_provenance import source_hashes
import json, os, subprocess, sys

ROOT = Path(__file__).resolve().parents[1]
RE = ROOT.parent / "reverse-engineering"
sys.path.insert(0, str(RE / "scripts"))
from inventory import ELF

rows = json.loads((ROOT / "reports/singleton-profiles-chunk-v.json").read_text())
cases = int(os.environ.get("SINGLETON_CHUNK_V_CASES", "65536"))
start = int(os.environ.get("SINGLETON_CHUNK_V_START", "0"))
debug = int(os.environ.get("SINGLETON_CHUNK_V_ADDR", "0"), 0)
sc = int(os.environ.get("SINGLETON_CHUNK_V_SHARD_COUNT", "1"))
si = int(os.environ.get("SINGLETON_CHUNK_V_SHARD_INDEX", "0"))
assert len(rows) == 16 and 0 <= start <= cases <= 65536 and 0 <= si < sc
suffix = f"-{debug:x}" if debug else (f"-shard-{si}-of-{sc}" if sc > 1 else "")
out = ROOT / ("build-singleton-profiles-chunk-v-differential" + suffix)
out.mkdir(exist_ok=True)
elf = ELF(ROOT.parent / "libcan59.so")
secs = [s for s in elf.sections if s["flags"] & 2]
flat = bytearray(max(s["addr"] + s["size"] for s in secs))
for s in secs:
    if s["type"] != 8:
        flat[s["addr"] : s["addr"] + s["size"]] = elf.data[
            s["offset"] : s["offset"] + s["size"]
        ]
(out / "reference-image.bin").write_bytes(flat)
(out / "reference.S").write_text(
    f'.section .reference,"awx",%progbits\n.balign 4096\n.global reference_image\nreference_image:\n.incbin "{out.resolve()}/reference-image.bin"\n'
)
rel = []
for a, (k, sym) in elf.reloc.items():
    if k in (2, 21, 22, 23):
        v, x = elf.pointer(a)
        if not x and v:
            rel.append("{" + str(a) + "u," + str(v) + "u}")
h = r"""
#include "can59/abi/SingletonProfilesChunkV.hpp"
#include <stddef.h>
#include <stdint.h>
extern "C" uint8_t reference_image[];extern "C" void* memcpy(void*d,const void*s,size_t n){auto*x=(uint8_t*)d;auto*y=(const uint8_t*)s;for(size_t i=0;i<n;++i)x[i]=y[i];return d;}extern "C" int memcmp(const void*a,const void*b,size_t n){auto*x=(const uint8_t*)a;auto*y=(const uint8_t*)b;for(size_t i=0;i<n;++i)if(x[i]!=y[i])return int(x[i])-int(y[i]);return 0;}extern "C" void* memset(void*d,int c,size_t n){auto*x=(uint8_t*)d;for(size_t i=0;i<n;++i)x[i]=uint8_t(c);return d;}extern "C" size_t strlen(const char*s){size_t n=0;while(s[n])++n;return n;}
static uint32_t trial,addr;alignas(16)static uint32_t store[0x3000],snap[0x3000],expectStore[0x3000];static uint8_t*car=(uint8_t*)store;static uint8_t jniBytes[128];static uint32_t envTable[256],envObject[2];static void msg(const char*s,unsigned n){register unsigned r0 asm("r0")=1;register const char*r1 asm("r1")=s;register unsigned r2 asm("r2")=n;register unsigned r7 asm("r7")=4;asm volatile("svc 0":"+r"(r0):"r"(r1),"r"(r2),"r"(r7):"memory");}static void diag(unsigned k,unsigned o){char s[]="addr=00000000 case=00000000 kind=00000000 offset=00000000\n";const char*x="0123456789abcdef";unsigned at[]={5,19,33,49},v[]={addr,trial,k,o};for(unsigned j=0;j<4;++j)for(unsigned i=0;i<8;++i)s[at[j]+i]=x[(v[j]>>(28-i*4))&15];msg(s,sizeof(s)-1);}extern "C" [[noreturn]]void abort(){diag(99,0);register unsigned r0 asm("r0")=99,r7 asm("r7")=1;asm volatile("svc 0"::"r"(r0),"r"(r7):"memory");__builtin_unreachable();}
namespace can59::abi{uint8_t dataHandler[64];static void*slots[6];static const uint32_t ids[]={0x25b3a0,0x25b2a8,0x25b2ac,0x25b2b8,0x25b350,0x25b3c4};void*&nativeCache(uint32_t id){for(unsigned i=0;i<6;++i)if(ids[i]==id)return slots[i];abort();}}
extern "C" {uint8_t Can[4];}struct E{uint32_t k,p,a,b,c,d,e,f;};struct T{uint32_t n;E e[128];};static T trace,expected;static unsigned hash(const char*s){unsigned h=2166136261u;if(!s)return 0;for(unsigned i=0;s[i]&&i<100;++i)h=(h^uint8_t(s[i]))*16777619u;return h;}static unsigned ph(const void*p,unsigned n){unsigned h=2166136261u;auto*q=(const uint8_t*)p;for(unsigned i=0;i<n;++i)h=(h^q[i])*16777619u;return h;}static unsigned norm(const void*p){uintptr_t q=(uintptr_t)p,c=(uintptr_t)car;if(q>=c&&q<c+sizeof store)return q-c;if(q==(uintptr_t)can59::abi::dataHandler||q==(uintptr_t)(reference_image+0x25b4c8))return 0x30000;if(q==(uintptr_t)Can||q==(uintptr_t)(reference_image+0x25ae78))return 0x40000;if(q==(uintptr_t)jniBytes)return 0x50000;return 0xffffffff;}static E&rec(unsigned k){if(trace.n>=128)abort();auto&e=trace.e[trace.n++];e={k,0,0,0,0,0,0,0};return e;}static void mut(unsigned k){store[(trace.n*37u+k*19u)&0x1fffu]^=0x9e3779b9u+k;const unsigned z[]={0xf18,0xf20,0xf80,0xf94,0xfbc,0xff0,0x1080,0x1120,0x11c0};for(unsigned o:z)store[o/4]^=k*31u+trace.n+o;}
extern "C" int init(void*,uint32_t,uint32_t,const char*)__asm__("_ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc");extern "C" int init(void*s,uint32_t e,uint32_t o,const char*n){auto&x=rec(1);x.p=norm(s);x.a=e;x.b=o;x.c=hash(n);mut(1);return(trial&0x4000)?0:1;}extern "C" void setInt(void*,const char*,int)__asm__("_ZN11CJNIHandler11SetIntFieldEPKci");extern "C" void setInt(void*s,const char*n,int v){auto&x=rec(2);x.p=norm(s);x.a=hash(n);x.b=v;mut(2);}extern "C" void setInts(void*,const char*,int*,int)__asm__("_ZN11CJNIHandler16SetIntArrayFieldEPKcPii");extern "C" void setInts(void*s,const char*n,int*p,int z){auto&x=rec(3);x.p=norm(s);x.a=hash(n);x.b=norm(p);x.c=z;x.d=ph(p,z*4);mut(3);}extern "C" void setBytes(void*,const char*,int,const void*,int)__asm__("_ZN11CJNIHandler17SetByteArrayFieldEPKciS1_i");extern "C" void setBytes(void*s,const char*n,int z,const void*p,int l){auto&x=rec(4);x.p=norm(s);x.a=hash(n);x.b=z;x.c=norm(p);x.d=l;x.e=ph(p,l);mut(4);}
extern "C" int canType(void*)__asm__("_ZN10CCanHanler10GetCanTypeEv");extern "C" int canType(void*s){auto&x=rec(5);x.p=norm(s);mut(5);return(trial&0x2000)?1:2;}extern "C" void*canInfo(void*)__asm__("_ZN10CCanHanler10GetCanInfoEv");extern "C" void*canInfo(void*s){auto&x=rec(6);x.p=norm(s);mut(6);if(addr==0xccf34&&(trial&0x8000))return nullptr;return car;}extern "C" int __android_log_print(int p,const char*t,const char*f,...){auto&x=rec(7);x.a=p;x.b=hash(t);x.c=hash(f);mut(7);return 0;}
static unsigned sendNorm(const void*p){if(p==(const void*)(reference_image+0x25b3c8))return 0x60000;return norm(p)==0xffffffff?0x60000:norm(p);}extern "C" unsigned canSend(uint8_t*,int)__asm__("_Z11Can_SendMsgPhi");extern "C" unsigned canSend(uint8_t*p,int n){auto&x=rec(8);x.p=sendNorm(p);x.a=n;x.b=ph(p,n);if(n)p[0]^=0x5a;mut(8);return 1;}extern "C" void printDbg(void*,int,uint8_t*,int)__asm__("_ZN4CCan8PrintDbgEiPhi");extern "C" void printDbg(void*s,int m,uint8_t*p,int n){auto&x=rec(9);x.p=norm(s);x.a=m;x.b=sendNorm(p);x.c=n;x.d=ph(p,n);mut(9);}
extern "C" void uiCtor(void*)__asm__("_ZN13CJNIUIHandlerC1Ev");extern "C" void uiCtor(void*p){auto&x=rec(10);x.p=0x70000;((uint32_t*)p)[0]=0x11223344;((uint32_t*)p)[1]=0x55667788;}extern "C" unsigned uiGet(void*,const char*)__asm__("_ZN13CJNIUIHandler13GetIntFuncValEPKc");extern "C" unsigned uiGet(void*,const char*n){auto&x=rec(11);x.p=0x70000;x.a=uintptr_t(n);return trial*0x10203u+7;}extern "C" void uiDtor(void*)__asm__("_ZN13CJNIUIHandlerD1Ev");extern "C" void uiDtor(void*){auto&x=rec(12);x.p=0x70000;}
static uint8_t*getBytes(void*s,uint32_t a,void*z){auto&x=rec(13);x.p=(s==envObject)?0x80000:0xffffffff;x.a=a;x.b=uintptr_t(z);if(trial&0x1000)return nullptr;return jniBytes;}static void releaseBytes(void*s,uint32_t a,uint8_t*p,int m){auto&x=rec(14);x.p=(s==envObject)?0x80000:0xffffffff;x.a=a;x.b=norm(p);x.c=m;for(unsigned i=0;i<sizeof jniBytes;++i)jniBytes[i]^=0xa5;}
static void globals(){for(unsigned i=0;i<6;++i){unsigned v=((trial>>i)&1)?uintptr_t(car):0;can59::abi::slots[i]=(void*)v;memcpy(reference_image+can59::abi::ids[i],&v,4);}}
using Fn=uint64_t(*)(uint32_t,uint32_t,uint32_t,uint32_t);
#define V3(A) static uint64_t s##A(uint32_t a,uint32_t b,uint32_t c,uint32_t){singletonChunkV_##A(a,b,c);return 0;}static uint64_t o##A(uint32_t a,uint32_t b,uint32_t c,uint32_t){reinterpret_cast<void(*)(uint32_t,uint32_t,uint32_t)>(reference_image+0x##A+1)(a,b,c);return 0;}
#define V4(A) static uint64_t s##A(uint32_t a,uint32_t b,uint32_t c,uint32_t d){singletonChunkV_##A(a,b,c,d);return 0;}static uint64_t o##A(uint32_t a,uint32_t b,uint32_t c,uint32_t d){reinterpret_cast<void(*)(uint32_t,uint32_t,uint32_t,uint32_t)>(reference_image+0x##A+1)(a,b,c,d);return 0;}
V3(119764)V4(119d78)V4(11a0d4)V3(1123b0)V3(112780)V4(112c14)V3(1132b8)V4(11b5f8)V3(11b660)V3(11b6e0)V4(11b788)V3(11b7f0)V4(cdd48)V4(cde40)
static uint64_t sccf34(uint32_t,uint32_t b,uint32_t c,uint32_t d){return singletonChunkV_ccf34(envObject,b,c,d&63);}static uint64_t occf34(uint32_t,uint32_t b,uint32_t c,uint32_t d){return reinterpret_cast<uint32_t(*)(void*,uint32_t,uint32_t,uint32_t)>(reference_image+0xccf34+1)(envObject,b,c,d&63);}static uint64_t sc8014(uint32_t a,uint32_t b,uint32_t,uint32_t){return singletonChunkV_c8014(a,b);}static uint64_t oc8014(uint32_t a,uint32_t b,uint32_t,uint32_t){return reinterpret_cast<uint32_t(*)(uint32_t,uint32_t)>(reference_image+0xc8014+1)(a,b);}
struct P{unsigned a;Fn s,o;};static const P pairs[]={{0x119764,s119764,o119764},{0x119d78,s119d78,o119d78},{0x11a0d4,s11a0d4,o11a0d4},{0x1123b0,s1123b0,o1123b0},{0x112780,s112780,o112780},{0x112c14,s112c14,o112c14},{0x1132b8,s1132b8,o1132b8},{0x11b5f8,s11b5f8,o11b5f8},{0x11b660,s11b660,o11b660},{0x11b6e0,s11b6e0,o11b6e0},{0x11b788,s11b788,o11b788},{0x11b7f0,s11b7f0,o11b7f0},{0xccf34,sccf34,occf34},{0xcdd48,scdd48,ocdd48},{0xcde40,scde40,ocde40},{0xc8014,sc8014,oc8014}};
static const unsigned reloc[][2]={RELOC};static void hookArm(unsigned a,uintptr_t t){uint32_t c[]={0xe51ff004u,unsigned(t)};memcpy(reference_image+a,c,8);}static void hook(unsigned a,uintptr_t t){uint32_t z=uint32_t((t&~1u)-uintptr_t(reference_image+a+4));unsigned s=(z>>24)&1;uint16_t q[]={uint16_t(0xf000|(s<<10)|((z>>12)&1023)),uint16_t(0x9000|((1^((z>>23)&1)^s)<<13)|((1^((z>>22)&1)^s)<<11)|((z>>1)&2047))};memcpy(reference_image+a,q,4);}static unsigned diff(const void*a,const void*b,unsigned n){auto*x=(const uint32_t*)a,*y=(const uint32_t*)b;for(unsigned i=0;i<n/4;++i)if(x[i]!=y[i])return i*4+1;return 0;}
extern "C" int test_main(){unsigned base=uintptr_t(reference_image);for(auto&r:reloc){unsigned v=base+r[1];memcpy(reference_image+r[0],&v,4);}HOOKS envTable[0x2e0/4]=uintptr_t(getBytes);envTable[0x300/4]=uintptr_t(releaseBytes);envObject[0]=uintptr_t(envTable);for(unsigned pi=0;pi<16;++pi){auto q=pairs[pi];if(pi%SHARD_COUNT!=SHARD_INDEX)continue;if(DEBUG_ADDR&&q.a!=DEBUG_ADDR)continue;for(unsigned t=START_CASE;t<CASE_COUNT;++t){addr=q.a;trial=t;for(unsigned i=0;i<0x3000;++i)store[i]=0xa5a50000u+t*37u+i*0x12345u;car[0xfc4+t%50]=0;car[0xf88+(t>>1)%50]=0;for(unsigned i=0;i<sizeof jniBytes;++i)jniBytes[i]=uint8_t(t+i*13);for(unsigned r=0;r<3;++r){uint32_t a=0x10000000u+t,b=t>>8,c=t,d=t*0x10203u+r;globals();memcpy(snap,store,sizeof store);uint8_t js[sizeof jniBytes];memcpy(js,jniBytes,sizeof js);trace.n=0;uint64_t ro=q.o(a,b,c,d);expected=trace;memcpy(expectStore,store,sizeof store);memcpy(store,snap,sizeof store);memcpy(jniBytes,js,sizeof js);globals();trace.n=0;uint64_t rs=q.s(a,b,c,d);if(ro!=rs){diag(1,unsigned(rs));return 1;}if(trace.n!=expected.n){diag(2,trace.n);return 1;}unsigned x=diff(trace.e,expected.e,sizeof trace.e);if(x){diag(3,x-1);diag(6,reinterpret_cast<unsigned*>(trace.e)[(x-1)/4]);diag(7,reinterpret_cast<unsigned*>(expected.e)[(x-1)/4]);return 1;}x=diff(store,expectStore,sizeof store);if(x){diag(4,x-1);diag(8,store[(x-1)/4]);diag(9,expectStore[(x-1)/4]);return 1;}}}}const char ok[]="PASS: 16 chunk V exports match original ARM\n";msg(ok,sizeof(ok)-1);return 0;}asm(".global _start\n.type _start,%function\n.thumb_func\n_start:\nbl test_main\nmov r7,#1\nsvc 0\n");
"""
syms = [
    ("_ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc", "init"),
    ("_ZN11CJNIHandler11SetIntFieldEPKci", "setInt"),
    ("_ZN11CJNIHandler16SetIntArrayFieldEPKcPii", "setInts"),
    ("_ZN11CJNIHandler17SetByteArrayFieldEPKciS1_i", "setBytes"),
    ("_ZN10CCanHanler10GetCanTypeEv", "canType"),
    ("_ZN10CCanHanler10GetCanInfoEv", "canInfo"),
    ("_Z11Can_SendMsgPhi", "canSend"),
    ("_ZN4CCan8PrintDbgEiPhi", "printDbg"),
    ("_ZN13CJNIUIHandlerC1Ev", "uiCtor"),
    ("_ZN13CJNIUIHandler13GetIntFuncValEPKc", "uiGet"),
    ("_ZN13CJNIUIHandlerD1Ev", "uiDtor"),
]
hooks = []
for sym, name in syms:
    hooks.append(
        f"hook({next(s['addr'] for s in elf.symbols if s['section'] and s['name'] == sym):#x},reinterpret_cast<uintptr_t>({name}));"
    )
idx = json.loads((RE / "recovered/index.json").read_text())
for sym, name in [
    ("__android_log_print", "__android_log_print"),
    ("strlen", "strlen"),
    ("memcpy", "memcpy"),
]:
    a = next(
        int(x["addr"], 16)
        for x in idx
        if x["name"] == sym and int(x["addr"], 16) < 0xC43D0
    )
    hooks.append(f"hookArm({a:#x},reinterpret_cast<uintptr_t>({name}));")
for token, val in {
    "RELOC": ",\n".join(rel),
    "HOOKS": "\n".join(hooks),
    "CASE_COUNT": str(cases),
    "START_CASE": str(start),
    "DEBUG_ADDR": str(debug),
    "SHARD_COUNT": str(sc),
    "SHARD_INDEX": str(si),
}.items():
    h = h.replace(token, val)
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
    str(ROOT / "abi/singleton_profiles_chunk_v.cpp"),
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
r = subprocess.run(
    ["qemu-arm", str(out / "test.elf")], capture_output=True, text=True, timeout=2400
)
sel = sum(
    1
    for i, x in enumerate(rows)
    if i % sc == si and (not debug or int(x["addr"], 16) == debug)
)
report = {
    "executed_test": "tools/test_singleton_profiles_chunk_v_arm.py",
    "functions": 16,
    "selected_functions": sel,
    "shard_count": sc,
    "shard_index": si,
    "trials_per_function": cases,
    "start_case": start,
    "debug_address": hex(debug) if debug else None,
    "repeats": 3,
    "comparisons": sel * (cases - start) * 3 if r.returncode == 0 else 0,
    "returncode": r.returncode,
    "stdout": r.stdout,
    "stderr": r.stderr,
    "source_sha256": source_hashes(
        "abi/singleton_profiles_chunk_v.cpp",
        "include/can59/abi/SingletonProfilesChunkV.hpp",
        "reports/singleton-profiles-chunk-v.json",
        "tools/test_singleton_profiles_chunk_v_arm.py",
    ),
    "scope": "16 chunk V exports; native cache selection, data handler calls, JNI array callbacks, send buffer payload, CAN calls, UI helper lifetime, fields, arrays and resets.",
}
if cases == 65536 and not start and not debug:
    name = (
        f"arm-singleton-profiles-chunk-v-differential-shard-{si}-of-{sc}.json"
        if sc > 1
        else "arm-singleton-profiles-chunk-v-differential.json"
    )
else:
    name = "arm-singleton-profiles-chunk-v-differential-exploratory.json"
(ROOT / "reports" / name).write_text(json.dumps(report, indent=2) + "\n")
print(json.dumps(report, indent=2))
raise SystemExit(r.returncode)
