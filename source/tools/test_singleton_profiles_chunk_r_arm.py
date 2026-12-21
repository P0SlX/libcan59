#!/usr/bin/env python3
from toolchain import ndk_tool
from pathlib import Path
from test_provenance import source_hashes
import json, os, subprocess, sys

ROOT = Path(__file__).resolve().parents[1]
RE = ROOT.parent / "reverse-engineering"
sys.path.insert(0, str(RE / "scripts"))
from inventory import ELF

rows = json.loads((ROOT / "reports/singleton-profiles-chunk-r.json").read_text())
cases = int(os.environ.get("SINGLETON_CHUNK_R_CASES", "65536"))
start = int(os.environ.get("SINGLETON_CHUNK_R_START", "0"))
debug = int(os.environ.get("SINGLETON_CHUNK_R_ADDR", "0"), 0)
sc = int(os.environ.get("SINGLETON_CHUNK_R_SHARD_COUNT", "1"))
si = int(os.environ.get("SINGLETON_CHUNK_R_SHARD_INDEX", "0"))
assert len(rows) == 24 and 0 <= start <= cases <= 65536 and 0 <= si < sc
suffix = f"-{debug:x}" if debug else (f"-shard-{si}-of-{sc}" if sc > 1 else "")
out = ROOT / ("build-singleton-profiles-chunk-r-differential" + suffix)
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
#include "can59/abi/SingletonProfilesChunkR.hpp"
#include <stddef.h>
#include <stdint.h>
extern "C" uint8_t reference_image[];extern "C" void* memcpy(void*d,const void*s,size_t n){auto*x=(uint8_t*)d;auto*y=(const uint8_t*)s;for(size_t i=0;i<n;++i)x[i]=y[i];return d;}extern "C" int memcmp(const void*a,const void*b,size_t n){auto*x=(const uint8_t*)a;auto*y=(const uint8_t*)b;for(size_t i=0;i<n;++i)if(x[i]!=y[i])return int(x[i])-int(y[i]);return 0;}extern "C" void* memset(void*d,int c,size_t n){auto*x=(uint8_t*)d;for(size_t i=0;i<n;++i)x[i]=uint8_t(c);return d;}
extern "C" {alignas(4) uint8_t fakeDataHandler[2048] __asm__("_ZN5can593abi11dataHandlerE");uint32_t Can;void *chunkR_g25b070,*chunkR_g25b210,*chunkR_g25b07c,*chunkR_g25b088,*chunkR_g25af3c,*chunkR_g25b08c,*chunkR_g25af4c,*chunkR_g25aedc,*chunkR_g25b0bc,*chunkR_g25b0c0,*chunkR_g25b0c8,*chunkR_g25b0d4,*chunkR_g25aebc,*chunkR_g25b0dc,*chunkR_g25b0e4,*chunkR_g25b278,*chunkR_g25b0e8;}
namespace can59::abi{void*&nativeCache(uint32_t s){switch(s){case 0x25b070:return chunkR_g25b070;case 0x25b210:return chunkR_g25b210;case 0x25b07c:return chunkR_g25b07c;case 0x25b088:return chunkR_g25b088;case 0x25af3c:return chunkR_g25af3c;case 0x25b08c:return chunkR_g25b08c;case 0x25af4c:return chunkR_g25af4c;case 0x25aedc:return chunkR_g25aedc;case 0x25b0bc:return chunkR_g25b0bc;case 0x25b0c0:return chunkR_g25b0c0;case 0x25b0c8:return chunkR_g25b0c8;case 0x25b0d4:return chunkR_g25b0d4;case 0x25aebc:return chunkR_g25aebc;case 0x25b0dc:return chunkR_g25b0dc;case 0x25b0e4:return chunkR_g25b0e4;case 0x25b278:return chunkR_g25b278;case 0x25b0e8:return chunkR_g25b0e8;default:return chunkR_g25b070;}}}
alignas(16) static uint32_t store[0x6000],snap[0x6000],expectStore[0x6000];static uint8_t*car=(uint8_t*)store;static unsigned addr,trial;
struct E{unsigned k,a,b,c,d,p;};struct T{unsigned n;E e[300];};static T trace,expected;
static void msg(const char*s,unsigned n){register unsigned r0 asm("r0")=1;register const char*r1 asm("r1")=s;register unsigned r2 asm("r2")=n;register unsigned r7 asm("r7")=4;asm volatile("svc 0":"+r"(r0):"r"(r1),"r"(r2),"r"(r7):"memory");}static void diag(unsigned k,unsigned o){char s[]="addr=00000000 case=00000000 kind=00000000 offset=00000000\n";const char*x="0123456789abcdef";unsigned at[]={5,19,33,49},v[]={addr,trial,k,o};for(unsigned j=0;j<4;++j)for(unsigned i=0;i<8;++i)s[at[j]+i]=x[(v[j]>>(28-i*4))&15];msg(s,sizeof(s)-1);}extern "C" [[noreturn]] void abort(){diag(99,0);register unsigned r0 asm("r0")=99,r7 asm("r7")=1;asm volatile("svc 0"::"r"(r0),"r"(r7):"memory");__builtin_unreachable();}
static unsigned hash(const char*s){unsigned h=2166136261u;if(!s)return 0;for(unsigned i=0;s[i]&&i<96;++i)h=(h^uint8_t(s[i]))*16777619u;return h;}static unsigned arrhash(const uint8_t*p,unsigned n){unsigned h=2166136261u;for(unsigned i=0;i<n;++i)h=(h^p[i])*16777619u;return h;}static unsigned norm(const void*p){auto q=uintptr_t(p),c=uintptr_t(car);if(q>=c&&q<c+sizeof store)return q-c;if(q==uintptr_t(fakeDataHandler)||q==uintptr_t(reference_image+0x25b4c8))return 0x30000;if(q==uintptr_t(&Can)||q==uintptr_t(reference_image+0x25ae78))return 0x30004;return 0xffffffff;}static E&rec(unsigned k,unsigned a=0,unsigned b=0,unsigned c=0,unsigned d=0){if(trace.n>=300)abort();auto&e=trace.e[trace.n++];e={k,a,b,c,d,0};return e;}static void mut(unsigned k){store[(trace.n*13)%0x5000]^=k+0x9e3779b9;const unsigned o[]={0x314,0x330,0xf18,0xf24,0xf3c,0xf40,0xf5c,0xf64,0xf84,0xf88,0xf9c,0xfa4,0xfec,0x1000,0x100c,0x1018,0x1024,0x1030};for(unsigned i:o)store[i/4]^=(k*33u+trace.n+i);}
extern "C" unsigned init(void*,uint32_t,uint32_t,const char*) __asm__("_ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc");extern "C" unsigned init(void*s,uint32_t e,uint32_t o,const char*n){auto&x=rec(1,e,o,hash(n));x.p=norm(s);mut(1);return 1;}
extern "C" unsigned setInt(void*,const char*,int) __asm__("_ZN11CJNIHandler11SetIntFieldEPKci");extern "C" unsigned setInt(void*s,const char*n,int v){auto&x=rec(2,hash(n),unsigned(v));x.p=norm(s);mut(2);return 2;}
extern "C" unsigned setInts(void*,const char*,const int*,int) __asm__("_ZN11CJNIHandler16SetIntArrayFieldEPKcPii");extern "C" unsigned setInts(void*s,const char*n,const int*p,int z){auto&x=rec(3,hash(n),z,arrhash((const uint8_t*)p,unsigned(z)*4));x.p=norm(p);if(norm(s)!=0x30000)abort();mut(3);return 3;}
extern "C" unsigned setBytes(void*,const char*,int,const void*,int) __asm__("_ZN11CJNIHandler17SetByteArrayFieldEPKciS1_i");extern "C" unsigned setBytes(void*s,const char*n,int z,const void*p,int l){auto&x=rec(4,hash(n),z,l,arrhash((const uint8_t*)p,unsigned(l)));x.p=norm(p);if(norm(s)!=0x30000)abort();mut(4);return 4;}
extern "C" void setEnv(void*,uint32_t) __asm__("_ZN11CJNIHandler6SetEnvEP7_JNIEnv");extern "C" void setEnv(void*s,uint32_t e){auto&x=rec(5,e);x.p=norm(s);mut(5);}extern "C" unsigned findClass(void*,const char*) __asm__("_ZN11CJNIHandler13FindDataClassEPKc");extern "C" unsigned findClass(void*s,const char*n){auto&x=rec(6,hash(n));x.p=norm(s);mut(6);return (trial&0x4000)?0:1;}extern "C" void setObj(void*,uint32_t) __asm__("_ZN11CJNIHandler6SetObjEP8_jobject");extern "C" void setObj(void*s,uint32_t o){auto&x=rec(7,o);x.p=norm(s);mut(7);}
extern "C" void* getCan(void*) __asm__("_ZN10CCanHanler10GetCanInfoEv");extern "C" void* getCan(void*s){auto&x=rec(8);x.p=norm(s);mut(8);return (trial&0x8000)?nullptr:car;}extern "C" int __android_log_print(int p,const char*t,const char*f,...){rec(9,p,hash(t),hash(f));mut(9);return 9;}
#define H4(NAME,SYM,K) extern "C" void NAME(void*,uint8_t,uint8_t,uint8_t,uint8_t) __asm__(SYM);extern "C" void NAME(void*s,uint8_t a,uint8_t b,uint8_t c,uint8_t d){auto&x=rec(K,a,b,c,d);x.p=norm(s);mut(K);}
H4(saic,"_ZN14CCanSailRwMgWc6CarSetEhhhh",10) H4(honda,"_ZN18CCanHondaAccord9Wc5PcSetEhhhh",11)
#define H6(NAME,SYM,K) extern "C" void NAME(void*,uint8_t,uint8_t,uint8_t,uint8_t,uint8_t,uint8_t) __asm__(SYM);extern "C" void NAME(void*s,uint8_t a,uint8_t b,uint8_t c,uint8_t d,uint8_t e,uint8_t f){auto&x=rec(K,a,b,c,unsigned(d)|(unsigned(e)<<8)|(unsigned(f)<<16));x.p=norm(s);mut(K);}
H6(chana,"_ZN8CCanCS756AirKeyEhhhhhh",12) H6(df,"_ZN15CCanFengshenAX76AirCmdEhhhhhh",13) H6(trumpchi,"_ZN12CCanTrumpchi6MixSetEhhhhhh",14) H6(jacRecord,"_ZN13CCanJACRefine9RecordSetEhhhhhh",15) H6(jacTime,"_ZN13CCanJACRefine12ChargTimeSetEhhhhhh",16)
using Fn=void(*)(uint32_t,uint32_t,uint32_t,uint32_t,uint32_t,uint32_t);
#define O4(A) reinterpret_cast<void(*)(uint32_t,uint32_t,uint32_t,uint32_t)>(reference_image+0x##A+1)
#define V4(A) static void s##A(uint32_t a,uint32_t b,uint32_t c,uint32_t d,uint32_t,uint32_t){singletonChunkR_##A(a,b,c,d);}static void o##A(uint32_t a,uint32_t b,uint32_t c,uint32_t d,uint32_t,uint32_t){O4(A)(a,b,c,d);}
#define V3(A) static void s##A(uint32_t a,uint32_t b,uint32_t c,uint32_t,uint32_t,uint32_t){singletonChunkR_##A(a,b,c);}static void o##A(uint32_t a,uint32_t b,uint32_t c,uint32_t,uint32_t,uint32_t){reinterpret_cast<void(*)(uint32_t,uint32_t,uint32_t)>(reference_image+0x##A+1)(a,b,c);}
#define V6(A) static void s##A(uint32_t a,uint32_t b,uint32_t c,uint32_t d,uint32_t e,uint32_t f){singletonChunkR_##A(a,b,c,d,e,f);}static void o##A(uint32_t a,uint32_t b,uint32_t c,uint32_t d,uint32_t e,uint32_t f){reinterpret_cast<void(*)(uint32_t,uint32_t,uint8_t,uint8_t,uint8_t,uint32_t)>(reference_image+0x##A+1)(a,b,c,d,e,f);}
#define V8(A) static void s##A(uint32_t a,uint32_t b,uint32_t c,uint32_t d,uint32_t e,uint32_t f){singletonChunkR_##A(a,b,c,d,e,f,f>>8,f>>16);}static void o##A(uint32_t a,uint32_t b,uint32_t c,uint32_t d,uint32_t e,uint32_t f){reinterpret_cast<void(*)(uint32_t,uint32_t,uint8_t,uint8_t,uint8_t,uint32_t,uint32_t,uint32_t)>(reference_image+0x##A+1)(a,b,c,d,e,f,f>>8,f>>16);}
V4(f5e1c)V4(f5ee0)V3(f60d8)V3(f6a28)V3(f6c60)V4(f6d00)V6(f6f90)V8(fc1f0)V4(fc2d0)V4(fc6dc)V6(f888c)V4(f88cc)V4(f898c)V4(f8ad4)V4(f8e80)V4(f97d8)V8(f9cb0)V8(f9e98)V3(f9ee4)V4(fa22c)V4(fa310)V3(faabc)V8(fc784)V8(fc7cc)
struct P{unsigned a;Fn s,o;};static const P pairs[]={{0xf5e1c,sf5e1c,of5e1c},{0xf5ee0,sf5ee0,of5ee0},{0xf60d8,sf60d8,of60d8},{0xf6a28,sf6a28,of6a28},{0xf6c60,sf6c60,of6c60},{0xf6d00,sf6d00,of6d00},{0xf6f90,sf6f90,of6f90},{0xfc1f0,sfc1f0,ofc1f0},{0xfc2d0,sfc2d0,ofc2d0},{0xfc6dc,sfc6dc,ofc6dc},{0xf888c,sf888c,of888c},{0xf88cc,sf88cc,of88cc},{0xf898c,sf898c,of898c},{0xf8ad4,sf8ad4,of8ad4},{0xf8e80,sf8e80,of8e80},{0xf97d8,sf97d8,of97d8},{0xf9cb0,sf9cb0,of9cb0},{0xf9e98,sf9e98,of9e98},{0xf9ee4,sf9ee4,of9ee4},{0xfa22c,sfa22c,ofa22c},{0xfa310,sfa310,ofa310},{0xfaabc,sfaabc,ofaabc},{0xfc784,sfc784,ofc784},{0xfc7cc,sfc7cc,ofc7cc}};
static const unsigned reloc[][2]={RELOC};static void hook(unsigned a,uintptr_t t){uint32_t z=uint32_t((t&~1u)-uintptr_t(reference_image+a+4));unsigned s=(z>>24)&1;uint16_t c[]={uint16_t(0xf000|(s<<10)|((z>>12)&1023)),uint16_t(0x9000|((1^((z>>23)&1)^s)<<13)|((1^((z>>22)&1)^s)<<11)|((z>>1)&2047))};memcpy(reference_image+a,c,4);}static void hookArm(unsigned a,uintptr_t t){uint32_t c[]={0xe51ff004u,unsigned(t)};memcpy(reference_image+a,c,8);}static unsigned diff(const void*a,const void*b,unsigned n){auto*x=(const uint32_t*)a,*y=(const uint32_t*)b;for(unsigned i=0;i<n/4;++i)if(x[i]!=y[i])return i*4+1;return 0;}
static unsigned present(unsigned i){return (trial>>(8+(i&7)))&1;}static void globals(){void**g[]={&chunkR_g25b070,&chunkR_g25b210,&chunkR_g25b07c,&chunkR_g25b088,&chunkR_g25af3c,&chunkR_g25b08c,&chunkR_g25af4c,&chunkR_g25aedc,&chunkR_g25b0bc,&chunkR_g25b0c0,&chunkR_g25b0c8,&chunkR_g25b0d4,&chunkR_g25aebc,&chunkR_g25b0dc,&chunkR_g25b0e4,&chunkR_g25b278,&chunkR_g25b0e8};unsigned a[]={0x25b070,0x25b210,0x25b07c,0x25b088,0x25af3c,0x25b08c,0x25af4c,0x25aedc,0x25b0bc,0x25b0c0,0x25b0c8,0x25b0d4,0x25aebc,0x25b0dc,0x25b0e4,0x25b278,0x25b0e8};for(unsigned i=0;i<17;++i){unsigned v=present(i)?uintptr_t(car):0;*g[i]=(void*)v;memcpy(reference_image+a[i],&v,4);}}
extern "C" int test_main(){unsigned base=uintptr_t(reference_image);for(auto&r:reloc){unsigned v=base+r[1];memcpy(reference_image+r[0],&v,4);}HOOKS
 for(unsigned pi=0;pi<24;++pi){auto q=pairs[pi];if(pi%SHARD_COUNT!=SHARD_INDEX)continue;if(DEBUG_ADDR&&q.a!=DEBUG_ADDR)continue;for(unsigned t=START_CASE;t<CASE_COUNT;++t){addr=q.a;trial=t;for(unsigned i=0;i<0x6000;++i)store[i]=0xa5a50000u+t*37+i*0x12345;*reinterpret_cast<uint32_t*>(car+0x314)=(t>>0)&1;*reinterpret_cast<uint32_t*>(car+0x330)=(t>>1)&1;for(unsigned r=0;r<3;++r){uint32_t a=0x10000000u+t,b=t>>8,c=t,d=t*0x10203u+r,e=(t<<16)|(t^0x55aa),f=t*0x9e3779b9u+r;globals();memcpy(snap,store,sizeof store);trace.n=0;q.o(a,b,c,d,e,f);expected=trace;memcpy(expectStore,store,sizeof store);memcpy(store,snap,sizeof store);trace.n=0;q.s(a,b,c,d,e,f);if(trace.n!=expected.n){diag(2,trace.n);return 1;}unsigned x=diff(trace.e,expected.e,sizeof trace.e);if(x){diag(3,x-1);diag(6,reinterpret_cast<unsigned*>(trace.e)[(x-1)/4]);diag(7,reinterpret_cast<unsigned*>(expected.e)[(x-1)/4]);return 1;}x=diff(store,expectStore,sizeof store);if(x){diag(4,x-1);diag(8,store[(x-1)/4]);diag(9,expectStore[(x-1)/4]);return 1;}}}}const char ok[]="PASS: 24 chunk R exports match original ARM\n";msg(ok,sizeof(ok)-1);return 0;}asm(".global _start\n.type _start,%function\n.thumb_func\n_start:\nbl test_main\nmov r7,#1\nsvc 0\n");
"""
syms = [
    ("_ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc", "init"),
    ("_ZN11CJNIHandler11SetIntFieldEPKci", "setInt"),
    ("_ZN11CJNIHandler16SetIntArrayFieldEPKcPii", "setInts"),
    ("_ZN11CJNIHandler17SetByteArrayFieldEPKciS1_i", "setBytes"),
    ("_ZN11CJNIHandler6SetEnvEP7_JNIEnv", "setEnv"),
    ("_ZN11CJNIHandler13FindDataClassEPKc", "findClass"),
    ("_ZN11CJNIHandler6SetObjEP8_jobject", "setObj"),
    ("_ZN10CCanHanler10GetCanInfoEv", "getCan"),
    ("_ZN14CCanSailRwMgWc6CarSetEhhhh", "saic"),
    ("_ZN18CCanHondaAccord9Wc5PcSetEhhhh", "honda"),
    ("_ZN8CCanCS756AirKeyEhhhhhh", "chana"),
    ("_ZN15CCanFengshenAX76AirCmdEhhhhhh", "df"),
    ("_ZN12CCanTrumpchi6MixSetEhhhhhh", "trumpchi"),
    ("_ZN13CCanJACRefine9RecordSetEhhhhhh", "jacRecord"),
    ("_ZN13CCanJACRefine12ChargTimeSetEhhhhhh", "jacTime"),
]
hooks = []
for sym, name in syms:
    hooks.append(
        f"hook({next(s['addr'] for s in elf.symbols if s['section'] and s['name'] == sym):#x},reinterpret_cast<uintptr_t>({name}));"
    )
idx = json.loads((RE / "recovered/index.json").read_text())
a = next(
    int(r["addr"], 16)
    for r in idx
    if r["name"] == "__android_log_print" and int(r["addr"], 16) < 0xC43D0
)
hooks.append(f"hookArm({a:#x},reinterpret_cast<uintptr_t>(__android_log_print));")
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
    str(ROOT / "abi/singleton_profiles_chunk_r.cpp"),
    str(out / "reference.S"),
    builtins,
    "-o",
    str(out / "profile-test.elf"),
]
b = subprocess.run(cmd, capture_output=True, text=True)
(out / "build.log").write_text(b.stdout + b.stderr)
if b.returncode:
    print(b.stderr)
    raise SystemExit(b.returncode)
r = subprocess.run(
    ["qemu-arm", str(out / "profile-test.elf")],
    capture_output=True,
    text=True,
    timeout=1800,
)
sel = sum(
    1
    for i, x in enumerate(rows)
    if i % sc == si and (not debug or int(x["addr"], 16) == debug)
)
report = {
    "executed_test": "tools/test_singleton_profiles_chunk_r_arm.py",
    "functions": 24,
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
    "source_sha256": source_hashes("abi/singleton_profiles_chunk_r.cpp"),
    "scope": "24 global chunk R exports; objects, JNI calls, exact fields and arrays, CAN handler, globals, resets, external command arguments.",
}
if debug:
    name = f"arm-singleton-profiles-chunk-r-differential-{debug:x}-exploratory.json"
elif sc > 1 and cases == 65536 and not start:
    name = f"arm-singleton-profiles-chunk-r-differential-shard-{si}-of-{sc}.json"
elif cases == 65536 and not start:
    name = "arm-singleton-profiles-chunk-r-differential.json"
else:
    name = "arm-singleton-profiles-chunk-r-differential-exploratory.json"
(ROOT / "reports" / name).write_text(json.dumps(report, indent=2) + "\n")
print(json.dumps(report, indent=2))
raise SystemExit(r.returncode)
