#!/usr/bin/env python3
from toolchain import ndk_tool
from pathlib import Path
from test_provenance import source_hashes
import json, os, subprocess, sys

ROOT = Path(__file__).resolve().parents[1]
RE = ROOT.parent / "reverse-engineering"
sys.path.insert(0, str(RE / "scripts"))
from inventory import ELF

rows = json.loads((ROOT / "reports/singleton-profiles-chunk-o.json").read_text())
if os.environ.get("SINGLETON_CHUNK_O_AGGREGATE"):
    reports = [
        json.loads(
            (
                ROOT
                / f"reports/arm-singleton-profiles-chunk-o-differential-shard-{i}-of-4.json"
            ).read_text()
        )
        for i in range(4)
    ]
    assert all(
        r["returncode"] == 0 and r["trials_per_function"] == 65536 and r["repeats"] == 3
        for r in reports
    )
    result = {
        "executed_test": "tools/test_singleton_profiles_chunk_o_arm.py",
        "functions": 24,
        "shard_count": 4,
        "trials_per_function": 65536,
        "repeats": 3,
        "comparisons": sum(r["comparisons"] for r in reports),
        "returncode": 0,
        "stdout": "PASS: 24 chunk O exports match original ARM across 4 shards\n",
        "source_sha256": reports[0]["source_sha256"],
        "shards": [
            f"arm-singleton-profiles-chunk-o-differential-shard-{i}-of-4.json"
            for i in range(4)
        ],
        "scope": "24 global chunk O exports; JNI calls and field names/values/arrays, singleton fallback order, update resets, setter forwarding and byte narrowing.",
    }
    (ROOT / "reports/arm-singleton-profiles-chunk-o-differential.json").write_text(
        json.dumps(result, indent=2) + "\n"
    )
    print(json.dumps(result, indent=2))
    raise SystemExit(0)
cases = int(os.environ.get("SINGLETON_CHUNK_O_CASES", "65536"))
start = int(os.environ.get("SINGLETON_CHUNK_O_START", "0"))
debug = int(os.environ.get("SINGLETON_CHUNK_O_ADDR", "0"), 0)
sc = int(os.environ.get("SINGLETON_CHUNK_O_SHARD_COUNT", "1"))
si = int(os.environ.get("SINGLETON_CHUNK_O_SHARD_INDEX", "0"))
assert len(rows) == 24 and 0 <= start <= cases <= 65536 and 0 <= si < sc
suffix = f"-{debug:x}" if debug else (f"-shard-{si}-of-{sc}" if sc > 1 else "")
out = ROOT / ("build-singleton-profiles-chunk-o-differential" + suffix)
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
#include "can59/abi/SingletonProfilesChunkO.hpp"
#include <stddef.h>
#include <stdint.h>
extern "C" uint8_t reference_image[];extern "C" void* memcpy(void*d,const void*s,size_t n){auto*x=(uint8_t*)d;auto*y=(const uint8_t*)s;for(size_t i=0;i<n;++i)x[i]=y[i];return d;}extern "C" int memcmp(const void*a,const void*b,size_t n){auto*x=(const uint8_t*)a;auto*y=(const uint8_t*)b;for(size_t i=0;i<n;++i)if(x[i]!=y[i])return int(x[i])-int(y[i]);return 0;}extern "C" void* memset(void*d,int c,size_t n){auto*x=(uint8_t*)d;for(size_t i=0;i<n;++i)x[i]=uint8_t(c);return d;}
static uint32_t trial,addr;alignas(16) static uint32_t store[0x2000],snap[0x2000],expectStore[0x2000];static uint8_t*car=(uint8_t*)store;
static void msg(const char*s,unsigned n){register unsigned r0 asm("r0")=1;register const char*r1 asm("r1")=s;register unsigned r2 asm("r2")=n;register unsigned r7 asm("r7")=4;asm volatile("svc 0":"+r"(r0):"r"(r1),"r"(r2),"r"(r7):"memory");}static void diag(unsigned k,unsigned o){char s[]="addr=00000000 case=00000000 kind=00000000 offset=00000000\n";const char*x="0123456789abcdef";unsigned at[]={5,19,33,49},v[]={addr,trial,k,o};for(unsigned j=0;j<4;++j)for(unsigned i=0;i<8;++i)s[at[j]+i]=x[(v[j]>>(28-i*4))&15];msg(s,sizeof(s)-1);}extern "C" [[noreturn]] void abort(){diag(99,0);register unsigned r0 asm("r0")=99,r7 asm("r7")=1;asm volatile("svc 0"::"r"(r0),"r"(r7):"memory");__builtin_unreachable();}
namespace can59::abi {uint8_t dataHandler[64];static void* slots[22];static const uint32_t ids[]={0x25aeac,0x25af84,0x25af98,0x25b1a0,0x25b044,0x25b04c,0x25b0bc,0x25af20,0x25b35c,0x25af24,0x25af34,0x25af3c,0x25af40,0x25af48,0x25b168,0x25b178,0x25afe8,0x25afec,0x25aff0,0x25aff8,0x25af4c,0x25b000};void*& nativeCache(uint32_t id){for(unsigned i=0;i<22;++i)if(ids[i]==id)return slots[i];abort();}}
struct E{uint32_t k,p,a,b,c,d,e,f,g;};struct T{uint32_t n;E e[256];};static T trace,expected;static unsigned hash(const char*s){unsigned h=2166136261u;if(!s)return 0;for(unsigned i=0;s[i]&&i<100;++i)h=(h^uint8_t(s[i]))*16777619u;return h;}static unsigned norm(const void*p){uintptr_t q=(uintptr_t)p,c=(uintptr_t)car;if(q>=c&&q<c+sizeof store)return q-c;if(q==(uintptr_t)can59::abi::dataHandler||q==(uintptr_t)(reference_image+0x25b4c8))return 0x30000;return 0xffffffff;}static E&rec(unsigned k){if(trace.n>=256)abort();E&e=trace.e[trace.n++];e={k,0,0,0,0,0,0,0,0};return e;}static void mut(unsigned k){unsigned i=(trace.n*73u+trial*7u+k*19u)&0x13ffu;store[i]^=0x9e3779b9u+k;}
extern "C" int init(void*,uint32_t,uint32_t,const char*) __asm__("_ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc");extern "C" int init(void*s,uint32_t e,uint32_t o,const char*n){auto&x=rec(1);x.p=norm(s);x.a=e;x.b=o;x.c=hash(n);mut(1);return (trial&0x4000)?0:1;}
extern "C" void setInt(void*,const char*,int) __asm__("_ZN11CJNIHandler11SetIntFieldEPKci");extern "C" void setInt(void*s,const char*n,int v){auto&x=rec(2);x.p=norm(s);x.a=hash(n);x.b=uint32_t(v);mut(2);}
extern "C" void setInts(void*,const char*,int*,int) __asm__("_ZN11CJNIHandler16SetIntArrayFieldEPKcPii");extern "C" void setInts(void*s,const char*n,int*p,int z){auto&x=rec(3);x.p=norm(s);x.a=hash(n);x.b=norm(p);x.c=z;unsigned h=2166136261u;for(int i=0;i<z;++i)h=(h^uint32_t(p[i]))*16777619u;x.d=h;mut(3);}
static void cmd4(void*s,uint8_t a,uint8_t b,uint8_t c,uint8_t d,unsigned k){auto&x=rec(k);x.p=norm(s);x.a=a;x.b=b;x.c=c;x.d=d;mut(k);}extern "C" void cc(void*,uint8_t,uint8_t,uint8_t,uint8_t) __asm__("_ZN8CCanCCWc7CarSet2Ehhhh");extern "C" void cc(void*s,uint8_t a,uint8_t b,uint8_t c,uint8_t d){cmd4(s,a,b,c,d,4);}extern "C" void htr(void*,uint8_t,uint8_t,uint8_t,uint8_t) __asm__("_ZN9CCanHT_X75AcKeyEhhhh");extern "C" void htr(void*s,uint8_t a,uint8_t b,uint8_t c,uint8_t d){cmd4(s,a,b,c,d,5);}
extern "C" void mini(void*,uint8_t,uint8_t,uint8_t,uint8_t,uint8_t) __asm__("_ZN12CCanBMW_Mini6CarSetEhhhhh");extern "C" void mini(void*s,uint8_t a,uint8_t b,uint8_t c,uint8_t d,uint8_t e){auto&x=rec(6);x.p=norm(s);x.a=a;x.b=b;x.c=c;x.d=d;x.e=e;mut(6);}extern "C" void energy(void*,uint8_t,uint8_t,uint8_t,uint8_t,uint8_t) __asm__("_ZN8CCanCS759EnergyCmdEhhhhh");extern "C" void energy(void*s,uint8_t a,uint8_t b,uint8_t c,uint8_t d,uint8_t e){auto&x=rec(7);x.p=norm(s);x.a=a;x.b=b;x.c=c;x.d=d;x.e=e;mut(7);}extern "C" void htod(void*,uint8_t,uint8_t,uint8_t,uint8_t,uint8_t,uint8_t) __asm__("_ZN11CCanHanT_OD5AcSetEhhhhhh");extern "C" void htod(void*s,uint8_t a,uint8_t b,uint8_t c,uint8_t d,uint8_t e,uint8_t f){auto&x=rec(8);x.p=norm(s);x.a=a;x.b=b;x.c=c;x.d=d;x.e=e;x.f=f;mut(8);}
static void globals(){for(unsigned i=0;i<22;++i){unsigned v=((trial>>(i<16?i:i-16))&1)?uintptr_t(car):0;can59::abi::slots[i]=(void*)v;memcpy(reference_image+can59::abi::ids[i],&v,4);}}
using Fn=void(*)(uint32_t,uint32_t,uint32_t,uint32_t,uint32_t,uint32_t,uint32_t,uint32_t);
#define WRAP4(X,A) static void s##X(uint32_t a,uint32_t b,uint32_t c,uint32_t d,uint32_t,uint32_t,uint32_t,uint32_t){chunkO_##X(a,b,c,d);}static void o##X(uint32_t a,uint32_t b,uint32_t c,uint32_t d,uint32_t,uint32_t,uint32_t,uint32_t){reinterpret_cast<void(*)(uint32_t,uint32_t,uint32_t,uint32_t)>(reference_image+0x##A+1)(a,b,c,d);}
#define WRAP3(X,A) static void s##X(uint32_t a,uint32_t b,uint32_t c,uint32_t,uint32_t,uint32_t,uint32_t,uint32_t){chunkO_##X(a,b,c);}static void o##X(uint32_t a,uint32_t b,uint32_t c,uint32_t,uint32_t,uint32_t,uint32_t,uint32_t){reinterpret_cast<void(*)(uint32_t,uint32_t,uint32_t)>(reference_image+0x##A+1)(a,b,c);}
WRAP4(d3cb0,d3cb0) WRAP4(d4268,d4268) WRAP4(d42ec,d42ec) WRAP4(f1ba8,f1ba8) WRAP4(f1d14,f1d14) WRAP4(f1e74,f1e74) WRAP4(f213c,f213c) WRAP4(f2328,f2328) WRAP4(dbd30,dbd30) WRAP4(dbe74,dbe74) WRAP3(dc12c,dc12c) WRAP3(dd0d0,dd0d0) WRAP3(de88c,de88c) WRAP3(deaf4,deaf4) WRAP4(dee30,dee30) WRAP4(e9480,e9480) WRAP3(e9518,e9518) WRAP3(e9c8c,e9c8c) WRAP4(ea81c,ea81c)
static void sf18c4(uint32_t a,uint32_t b,uint32_t c,uint32_t d,uint32_t e,uint32_t f,uint32_t,uint32_t){chunkO_f18c4(a,b,c,d,e,f);}static void of18c4(uint32_t a,uint32_t b,uint32_t c,uint32_t d,uint32_t e,uint32_t f,uint32_t,uint32_t){reinterpret_cast<void(*)(uint32_t,uint32_t,uint8_t,uint8_t,uint8_t,uint32_t)>(reference_image+0xf18c4+1)(a,b,c,d,e,f);}
static void sde344(uint32_t a,uint32_t b,uint32_t c,uint32_t d,uint32_t e,uint32_t f,uint32_t g,uint32_t){chunkO_de344(a,b,c,d,e,f,g);}static void ode344(uint32_t a,uint32_t b,uint32_t c,uint32_t d,uint32_t e,uint32_t f,uint32_t g,uint32_t){reinterpret_cast<void(*)(uint32_t,uint32_t,uint8_t,uint8_t,uint8_t,uint32_t,uint32_t)>(reference_image+0xde344+1)(a,b,c,d,e,f,g);}
static void sea64c(uint32_t a,uint32_t b,uint32_t c,uint32_t d,uint32_t e,uint32_t f,uint32_t g,uint32_t h){chunkO_ea64c(a,b,c,d,e,f,g,h);}static void oea64c(uint32_t a,uint32_t b,uint32_t c,uint32_t d,uint32_t e,uint32_t f,uint32_t g,uint32_t h){reinterpret_cast<void(*)(uint32_t,uint32_t,uint8_t,uint8_t,uint8_t,uint32_t,uint32_t,uint32_t)>(reference_image+0xea64c+1)(a,b,c,d,e,f,g,h);}
static void sea960(uint32_t a,uint32_t b,uint32_t c,uint32_t d,uint32_t e,uint32_t f,uint32_t g,uint32_t){chunkO_ea960(a,b,c,d,e,f,g);}static void oea960(uint32_t a,uint32_t b,uint32_t c,uint32_t d,uint32_t e,uint32_t f,uint32_t g,uint32_t){reinterpret_cast<void(*)(uint32_t,uint32_t,uint8_t,uint8_t,uint8_t,uint32_t,uint32_t)>(reference_image+0xea960+1)(a,b,c,d,e,f,g);}
static void sead08(uint32_t a,uint32_t b,uint32_t c,uint32_t d,uint32_t e,uint32_t f,uint32_t,uint32_t){chunkO_ead08(a,b,c,d,e,f);}static void oead08(uint32_t a,uint32_t b,uint32_t c,uint32_t d,uint32_t e,uint32_t f,uint32_t,uint32_t){reinterpret_cast<void(*)(uint32_t,uint32_t,uint8_t,uint8_t,uint8_t,uint32_t)>(reference_image+0xead08+1)(a,b,c,d,e,f);}
struct P{unsigned a;Fn s,o;};static const P pairs[]={{0xd3cb0,sd3cb0,od3cb0},{0xd4268,sd4268,od4268},{0xd42ec,sd42ec,od42ec},{0xf18c4,sf18c4,of18c4},{0xf1ba8,sf1ba8,of1ba8},{0xf1d14,sf1d14,of1d14},{0xf1e74,sf1e74,of1e74},{0xf213c,sf213c,of213c},{0xf2328,sf2328,of2328},{0xdbd30,sdbd30,odbd30},{0xdbe74,sdbe74,odbe74},{0xdc12c,sdc12c,odc12c},{0xdd0d0,sdd0d0,odd0d0},{0xde344,sde344,ode344},{0xde88c,sde88c,ode88c},{0xdeaf4,sdeaf4,odeaf4},{0xdee30,sdee30,odee30},{0xe9480,se9480,oe9480},{0xe9518,se9518,oe9518},{0xe9c8c,se9c8c,oe9c8c},{0xea64c,sea64c,oea64c},{0xea81c,sea81c,oea81c},{0xea960,sea960,oea960},{0xead08,sead08,oead08}};
static const unsigned reloc[][2]={RELOC};static void hook(unsigned a,uintptr_t t){uint32_t z=uint32_t((t&~1u)-uintptr_t(reference_image+a+4));unsigned s=(z>>24)&1;uint16_t c[]={uint16_t(0xf000|(s<<10)|((z>>12)&1023)),uint16_t(0x9000|((1^((z>>23)&1)^s)<<13)|((1^((z>>22)&1)^s)<<11)|((z>>1)&2047))};memcpy(reference_image+a,c,4);}static unsigned diff(const void*a,const void*b,unsigned n){auto*x=(const uint32_t*)a,*y=(const uint32_t*)b;for(unsigned i=0;i<n/4;++i)if(x[i]!=y[i])return i*4+1;return 0;}
extern "C" int test_main(){unsigned base=uintptr_t(reference_image);for(auto&r:reloc){unsigned v=base+r[1];memcpy(reference_image+r[0],&v,4);}HOOKS
 for(unsigned pi=0;pi<24;++pi){auto q=pairs[pi];if(pi%SHARD_COUNT!=SHARD_INDEX)continue;if(DEBUG_ADDR&&q.a!=DEBUG_ADDR)continue;for(unsigned t=START_CASE;t<CASE_COUNT;++t){addr=q.a;trial=t;for(unsigned i=0;i<0x2000;++i)store[i]=0xa5a50000u+t*37u+i*0x12345u;for(unsigned r=0;r<3;++r){uint32_t a=0x10000000u+t,b=t>>8,c=t,d=t*0x10203u+r,e=(t<<16)|(t^0x55aa),f=t*0x9e3779b9u+r,g=f>>8,h=f>>16;globals();memcpy(snap,store,sizeof store);trace.n=0;q.o(a,b,c,d,e,f,g,h);expected=trace;memcpy(expectStore,store,sizeof store);memcpy(store,snap,sizeof store);globals();trace.n=0;q.s(a,b,c,d,e,f,g,h);if(trace.n!=expected.n){diag(2,trace.n);return 1;}unsigned x=diff(trace.e,expected.e,sizeof trace.e);if(x){diag(3,x-1);diag(6,reinterpret_cast<unsigned*>(trace.e)[(x-1)/4]);diag(7,reinterpret_cast<unsigned*>(expected.e)[(x-1)/4]);return 1;}x=diff(store,expectStore,sizeof store);if(x){diag(4,x-1);diag(8,store[(x-1)/4]);diag(9,expectStore[(x-1)/4]);return 1;}}}}const char ok[]="PASS: 24 chunk O exports match original ARM\n";msg(ok,sizeof(ok)-1);return 0;}asm(".global _start\n.type _start,%function\n.thumb_func\n_start:\nbl test_main\nmov r7,#1\nsvc 0\n");
"""
syms = [
    ("_ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc", "init"),
    ("_ZN11CJNIHandler11SetIntFieldEPKci", "setInt"),
    ("_ZN11CJNIHandler16SetIntArrayFieldEPKcPii", "setInts"),
    ("_ZN8CCanCCWc7CarSet2Ehhhh", "cc"),
    ("_ZN12CCanBMW_Mini6CarSetEhhhhh", "mini"),
    ("_ZN11CCanHanT_OD5AcSetEhhhhhh", "htod"),
    ("_ZN8CCanCS759EnergyCmdEhhhhh", "energy"),
    ("_ZN9CCanHT_X75AcKeyEhhhh", "htr"),
]
hooks = []
for sym, name in syms:
    hooks.append(
        f"hook({next(s['addr'] for s in elf.symbols if s['section'] and s['name'] == sym):#x},reinterpret_cast<uintptr_t>({name}));"
    )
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
    str(ROOT / "abi/singleton_profiles_chunk_o.cpp"),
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
    timeout=2400,
)
sel = sum(
    1
    for i, x in enumerate(rows)
    if i % sc == si and (not debug or int(x["addr"], 16) == debug)
)
report = {
    "executed_test": "tools/test_singleton_profiles_chunk_o_arm.py",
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
    "source_sha256": source_hashes(
        "abi/singleton_profiles_chunk_o.cpp",
        "include/can59/abi/SingletonProfilesChunkO.hpp",
        "reports/singleton-profiles-chunk-o.json",
        "tools/test_singleton_profiles_chunk_o_arm.py",
    ),
    "scope": "24 global chunk O exports; JNI calls and field names/values/arrays, singleton fallback order, update resets, setter forwarding and byte narrowing.",
}
if debug:
    name = f"arm-singleton-profiles-chunk-o-differential-{debug:x}-exploratory.json"
elif sc > 1 and cases == 65536 and not start:
    name = f"arm-singleton-profiles-chunk-o-differential-shard-{si}-of-{sc}.json"
elif cases == 65536 and not start:
    name = "arm-singleton-profiles-chunk-o-differential.json"
else:
    name = "arm-singleton-profiles-chunk-o-differential-exploratory.json"
(ROOT / "reports" / name).write_text(json.dumps(report, indent=2) + "\n")
print(json.dumps(report, indent=2))
raise SystemExit(r.returncode)
