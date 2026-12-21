#!/usr/bin/env python3
from toolchain import ndk_tool
from pathlib import Path
from test_provenance import source_hashes
import json, os, subprocess, sys

ROOT = Path(__file__).resolve().parents[1]
RE = ROOT.parent / "reverse-engineering"
sys.path.insert(0, str(RE / "scripts"))
from inventory import ELF

rows = json.loads((ROOT / "reports/singleton-profiles-chunk-u.json").read_text())
assert len(rows) == 24
if os.environ.get("CHUNK_U_AGGREGATE"):
    rs = [
        json.loads(
            (
                ROOT
                / f"reports/arm-singleton-profiles-chunk-u-differential-shard-{i}-of-4.json"
            ).read_text()
        )
        for i in range(4)
    ]
    assert all(x["returncode"] == 0 and x["trials_per_function"] == 65536 for x in rs)
    r = {
        "executed_test": "tools/test_singleton_profiles_chunk_u_arm.py",
        "functions": 24,
        "shard_count": 4,
        "trials_per_function": 65536,
        "repeats": 3,
        "comparisons": sum(x["comparisons"] for x in rs),
        "returncode": 0,
        "stdout": "PASS: 24 chunk U exports match original ARM across 4 shards\n",
        "source_sha256": rs[0]["source_sha256"],
        "shards": [
            f"arm-singleton-profiles-chunk-u-differential-shard-{i}-of-4.json"
            for i in range(4)
        ],
        "scope": "24 JNI exports; singleton priority and null paths, JNI values/arrays/strings, object mutations, JNI byte-array pin/release, and downstream calls.",
    }
    (ROOT / "reports/arm-singleton-profiles-chunk-u-differential.json").write_text(
        json.dumps(r, indent=2) + "\n"
    )
    print(json.dumps(r, indent=2))
    raise SystemExit(0)
cases = int(os.environ.get("CHUNK_U_CASES", "65536"))
start = int(os.environ.get("CHUNK_U_START", "0"))
debug = int(os.environ.get("CHUNK_U_ADDR", "0"), 0)
shards = int(os.environ.get("CHUNK_U_SHARD_COUNT", "1"))
shard = int(os.environ.get("CHUNK_U_SHARD_INDEX", "0"))
assert 0 <= start <= cases <= 65536 and shards >= 1 and 0 <= shard < shards
if debug:
    assert debug in {int(r["addr"], 0) for r in rows}
suffix = (
    f"-{debug:x}" if debug else (f"-shard-{shard}-of-{shards}" if shards > 1 else "")
)
out = ROOT / ("build-singleton-profiles-chunk-u" + suffix)
out.mkdir(exist_ok=True)
elf = ELF(ROOT.parent / "libcan59.so")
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
    if kind in (2, 21, 22, 23):
        value, external = elf.pointer(addr)
        if not external and value:
            rel.append("{" + str(addr) + "u," + str(value) + "u}")
h = r"""
#include "can59/abi/SingletonProfilesChunkU.hpp"
#include <stddef.h>
extern "C" uint8_t reference_image[];
extern "C" void* memcpy(void*d,const void*s,size_t n){auto*a=(uint8_t*)d;auto*b=(const uint8_t*)s;for(size_t i=0;i<n;++i)a[i]=b[i];return d;}extern "C" void* memset(void*d,int c,size_t n){auto*a=(uint8_t*)d;for(size_t i=0;i<n;++i)a[i]=uint8_t(c);return d;}extern "C" size_t strlen(const char*s){size_t n=0;while(s[n])++n;return n;}
extern "C" void __aeabi_memcpy(void*d,const void*s,size_t n){memcpy(d,s,n);}extern "C" void __aeabi_memcpy4(void*d,const void*s,size_t n){memcpy(d,s,n);}extern "C" void __aeabi_memcpy8(void*d,const void*s,size_t n){memcpy(d,s,n);}extern "C" void __aeabi_memclr(void*d,size_t n){memset(d,0,n);}extern "C" void __aeabi_memclr4(void*d,size_t n){memset(d,0,n);}extern "C" void __aeabi_memclr8(void*d,size_t n){memset(d,0,n);}
alignas(16) static uint8_t object[0x1900],snap[0x1900],want[0x1900],input[256];static unsigned address,trial,repeatIndex,args[9],canInfoEnabled;
struct Event{unsigned kind,name,a,b,c;};struct Trace{unsigned count;Event event[512];};static Trace trace,expected;
static void writeText(const char*s,unsigned n){register unsigned r0 asm("r0")=1;register const char*r1 asm("r1")=s;register unsigned r2 asm("r2")=n;register unsigned r7 asm("r7")=4;asm volatile("svc 0":"+r"(r0):"r"(r1),"r"(r2),"r"(r7):"memory");}
static void diagnostic(unsigned k,unsigned o){char s[]="addr=00000000 case=00000000 kind=00000000 offset=00000000\n";const char*x="0123456789abcdef";unsigned at[]={5,19,33,49},v[]={address,trial,k,o};for(unsigned j=0;j<4;++j)for(unsigned i=0;i<8;++i)s[at[j]+i]=x[(v[j]>>(28-i*4))&15];writeText(s,sizeof(s)-1);}extern "C" [[noreturn]] void abort(){diagnostic(99,0);register unsigned r0 asm("r0")=99;register unsigned r7 asm("r7")=1;asm volatile("svc 0"::"r"(r0),"r"(r7));__builtin_unreachable();}
static unsigned hs(const char*s){unsigned h=2166136261u;while(*s){h^=uint8_t(*s++);h*=16777619u;}return h;}static unsigned hb(const void*p,unsigned n){unsigned h=2166136261u;auto*x=(const uint8_t*)p;for(unsigned i=0;i<n;++i){h^=x[i];h*=16777619u;}return h;}static Event&rec(unsigned k,const char*n=nullptr,unsigned a=0,unsigned b=0,unsigned c=0){if(trace.count==512)abort();auto&e=trace.event[trace.count++];e={k,n?hs(n):0,a,b,c};return e;}
namespace can59::abi{struct H{uint8_t x[64];};H dataHandler;static void*slots[20];static const unsigned ids[]={0x25b204,0x25b214,0x25b274,0x25b27c,0x25b288,0x25b238,0x25b244,0x25b24c,0x25ae98,0x25b2c8,0x25b394,0x25b2e8,0x25b31c,0x25b328,0x25b344,0x25b3a0};void*&nativeCache(uint32_t id){for(unsigned i=0;i<16;++i)if(ids[i]==id)return slots[i];abort();}}
extern "C" uint8_t Can[4];uint8_t Can[4];
extern "C" int jInit(void*,unsigned e,unsigned o,const char*n) __asm__("_ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc");extern "C" int jInit(void*,unsigned e,unsigned o,const char*n){rec(1,n,e,o);return (trial&0x20)?0:1;}
extern "C" void jSet(void*,const char*n,int v) __asm__("_ZN11CJNIHandler11SetIntFieldEPKci");extern "C" void jSet(void*,const char*n,int v){rec(2,n,unsigned(v));}
extern "C" void jBytes(void*,const char*n,int cap,const void*p,int len) __asm__("_ZN11CJNIHandler17SetByteArrayFieldEPKciS1_i");extern "C" void jBytes(void*,const char*n,int cap,const void*p,int len){rec(3,n,unsigned(cap),unsigned(len),hb(p,unsigned(len)));}
extern "C" void jInts(void*,const char*n,int*p,int len) __asm__("_ZN11CJNIHandler16SetIntArrayFieldEPKcPii");extern "C" void jInts(void*,const char*n,int*p,int len){rec(4,n,0,unsigned(len),hb(p,unsigned(len)*4));}
extern "C" void jString(void*,const char*n,const char*p) __asm__("_ZN11CJNIHandler18SetStringCharFieldEPKcS1_");extern "C" void jString(void*,const char*n,const char*p){rec(5,n,hs(p));}
extern "C" void* canInfo(void*) __asm__("_ZN10CCanHanler10GetCanInfoEv");extern "C" void* canInfo(void*){rec(6,nullptr,canInfoEnabled);return canInfoEnabled?object:nullptr;}
extern "C" int tempSwap() __asm__("_Z13GetACTempSwapv");extern "C" int tempSwap(){unsigned v=(trial>>9)&1;rec(7,nullptr,v);return int(v);}
static void call(unsigned k,void*s,const unsigned*v,unsigned n){if(s!=object)abort();rec(k,nullptr,n,0,hb(v,n*4));}
extern "C" void send(void*s,unsigned cmd,uint8_t*p,uint8_t n) __asm__("_ZN4CCan8SendCmdNEjPhh");extern "C" void send(void*s,unsigned cmd,uint8_t*p,uint8_t n){unsigned v[]={cmd,n,hb(p,n)};call(20,s,v,3);}
#define C6(fn,sym,k) extern "C" void fn(void*s,uint8_t a,uint8_t b,uint8_t c,uint8_t d,uint8_t e,uint8_t f) __asm__(sym);extern "C" void fn(void*s,uint8_t a,uint8_t b,uint8_t c,uint8_t d,uint8_t e,uint8_t f){unsigned v[]={a,b,c,d,e,f};call(k,s,v,6);}
C6(land,"_ZN16CCanLandRover_Lz7TimeSetEhhhhhh",21) C6(chrys,"_ZN16CCanChryslerCnbt6AmpCmdEhhhhhh",22)
extern "C" void freeAmp(void*s,uint8_t a,uint8_t b,uint8_t c,uint8_t d,uint8_t e,uint8_t f,uint8_t g) __asm__("_ZN14CCanFreemontXc6AmpCmdEhhhhhhh");extern "C" void freeAmp(void*s,uint8_t a,uint8_t b,uint8_t c,uint8_t d,uint8_t e,uint8_t f,uint8_t g){unsigned v[]={a,b,c,d,e,f,g};call(23,s,v,7);}
#define T(fn,sym,k) extern "C" void fn(void*s,int a,int b,int c) __asm__(sym);extern "C" void fn(void*s,int a,int b,int c){unsigned v[]={unsigned(a),unsigned(b),unsigned(c)};call(k,s,v,3);}
T(toy,"_ZN10CCanToyota8AvmTouchEiii",24) T(toyb,"_ZN13CCanToyotaBnr8AvmTouchEiii",25) T(toyt,"_ZN12CCanToyotaTd8AvmTouchEiii",26)
static void*jniTable[193];static void**jniFunctions=jniTable;
extern "C" void* getElems(void*,unsigned a,uint8_t*){rec(30,nullptr,a);return (trial&0x100)?nullptr:input;}extern "C" void releaseElems(void*,unsigned a,void*p,int m){rec(31,nullptr,a,unsigned(uintptr_t(p)==uintptr_t(input)),unsigned(m));}
struct Pair{unsigned addr,id[3],count,info;};static const Pair pairs[]={
{0x10a8d4,{0x25b204},1,0},{0x10a944,{0x25b204},1,0},{0x10ab24,{0x25b214},1,0},{0x10e1f4,{},0,1},{0x10eb70,{0x25b274},1,0},{0x10ebec,{0x25b274},1,0},{0x10ee68,{0x25b27c},1,0},{0x10f014,{0x25b27c},1,0},{0x10f374,{0x25b288},1,0},{0x10f42c,{},0,1},{0x10b828,{0x25b238},1,0},{0x10b890,{0x25b238},1,0},{0x10b8f8,{0x25b238},1,0},{0x10c380,{},0,1},{0x10c3fc,{0x25b244},1,0},{0x10d188,{},0,2},{0x10d8c8,{0x25b24c},1,0},{0x10dfbc,{0x25ae98,0x25b2c8,0x25b394},3,0},{0x114170,{0x25b2e8},1,0},{0x11554c,{0x25b31c},1,0},{0x1158d0,{0x25b328},1,0},{0x116864,{0x25b344},1,0},{0x1168f4,{0x25b344},1,0},{0x11934c,{0x25b3a0},1,0}};
static void source(unsigned a){switch(a){case 0x10a8d4:chunkU_10a8d4(args[0],args[1],args[2]);break;case 0x10a944:chunkU_10a944(args[0],args[1],args[2]);break;case 0x10ab24:chunkU_10ab24(args[0],args[1],args[2]);break;case 0x10e1f4:chunkU_10e1f4(args[0],args[1],args[2],args[3],args[4]);break;case 0x10eb70:chunkU_10eb70(args[0],args[1],args[2]);break;case 0x10ebec:chunkU_10ebec(args[0],args[1],args[2]);break;case 0x10ee68:chunkU_10ee68(args[0],args[1],args[2]);break;case 0x10f014:chunkU_10f014(args[0],args[1],args[2],args[3],args[4],args[5],args[6],args[7]);break;case 0x10f374:chunkU_10f374(args[0],args[1],args[2],args[3],args[4],args[5],args[6],args[7],args[8]);break;case 0x10f42c:chunkU_10f42c(args[0],args[1],args[2]);break;case 0x10b828:chunkU_10b828(args[0],args[1],args[2]);break;case 0x10b890:chunkU_10b890(args[0],args[1],args[2]);break;case 0x10b8f8:chunkU_10b8f8(args[0],args[1],args[2]);break;case 0x10c380:chunkU_10c380(args[0],args[1],args[2]);break;case 0x10c3fc:chunkU_10c3fc(args[0],args[1],args[2],args[3],args[4],args[5],args[6],args[7]);break;case 0x10d188:chunkU_10d188(args[0],args[1],args[2]);break;case 0x10d8c8:chunkU_10d8c8(args[0],args[1],args[2]);break;case 0x10dfbc:chunkU_10dfbc(args[0],args[1],args[2],args[3],args[4]);break;case 0x114170:chunkU_114170(args[0],args[1],args[2]);break;case 0x11554c:chunkU_11554c(args[0],args[1],args[2]);break;case 0x1158d0:chunkU_1158d0(args[0],args[1],args[2]);break;case 0x116864:chunkU_116864(args[0],args[1],args[2]);break;case 0x1168f4:chunkU_1168f4(args[0],args[1],args[2]);break;case 0x11934c:chunkU_11934c(args[0],args[1],args[2]);break;default:abort();}}
static void original(unsigned a){if(a==0x10e1f4)reinterpret_cast<void(*)(unsigned,unsigned,unsigned,unsigned,unsigned)>(reference_image+a+1)(args[0],args[1],args[2],args[3],args[4]);else if(a==0x10f014||a==0x10c3fc)reinterpret_cast<void(*)(unsigned,unsigned,unsigned,unsigned,unsigned,unsigned,unsigned,unsigned)>(reference_image+a+1)(args[0],args[1],args[2],args[3],args[4],args[5],args[6],args[7]);else if(a==0x10f374)reinterpret_cast<void(*)(unsigned,unsigned,unsigned,unsigned,unsigned,unsigned,unsigned,unsigned,unsigned)>(reference_image+a+1)(args[0],args[1],args[2],args[3],args[4],args[5],args[6],args[7],args[8]);else if(a==0x10dfbc)reinterpret_cast<void(*)(unsigned,unsigned,unsigned,unsigned,unsigned)>(reference_image+a+1)(args[0],args[1],args[2],args[3],args[4]);else reinterpret_cast<void(*)(unsigned,unsigned,unsigned)>(reference_image+a+1)(args[0],args[1],args[2]);}
static const unsigned relocations[][2]={RELOCATIONS};static void hook(unsigned a,uintptr_t t){const uint32_t x=uint32_t((t&~1u)-uintptr_t(reference_image+a+4));const unsigned s=(x>>24)&1;const uint16_t z[]={uint16_t(0xf000|(s<<10)|((x>>12)&1023)),uint16_t(0x9000|((1^((x>>23)&1)^s)<<13)|((1^((x>>22)&1)^s)<<11)|((x>>1)&2047))};memcpy(reference_image+a,z,4);}static void hookArm(unsigned a,uintptr_t t){uint32_t z[]={0xe51ff004u,unsigned(t)};memcpy(reference_image+a,z,8);}static unsigned diff(const void*a,const void*b,unsigned n){auto*x=(const uint8_t*)a;auto*y=(const uint8_t*)b;for(unsigned i=0;i<n;++i)if(x[i]!=y[i])return i+1;return 0;}static void slot(unsigned id,void*p){can59::abi::nativeCache(id)=p;unsigned v=unsigned(uintptr_t(p));memcpy(reference_image+id,&v,4);}
extern "C" int test_main(){const unsigned base=uintptr_t(reference_image);for(const auto&r:relocations){unsigned v=base+r[1];memcpy(reference_image+r[0],&v,4);}unsigned guard=0x51ed270b;memcpy(reference_image+0x252818,&guard,4);jniTable[184]=reinterpret_cast<void*>(getElems);jniTable[192]=reinterpret_cast<void*>(releaseElems);HOOKS
 for(unsigned pi=0;pi<24;++pi){const auto&p=pairs[pi];if(pi%SHARD_COUNT!=SHARD_INDEX||(DEBUG_ADDR&&p.addr!=DEBUG_ADDR))continue;for(trial=START_CASE;trial<CASE_COUNT;++trial){address=p.addr;for(unsigned i=0;i<sizeof object;++i)object[i]=uint8_t(i*37+trial*13+(trial>>8));for(unsigned i=0;i<sizeof input;++i)input[i]=uint8_t(i*19+trial);object[0xf43]=0;object[0xf51]=0;object[0x203]=0;object[0x20b]=0;object[0x24b]=0;object[0x2af]=0;for(unsigned i=0;i<16;++i)slot(can59::abi::ids[i],nullptr);unsigned mode=trial&7;if(p.count==1){if(mode)slot(p.id[0],object);}else if(p.count>1){if(mode>=1&&mode<=p.count)slot(p.id[mode-1],object);else if(mode>p.count)for(unsigned i=0;i<p.count;++i)slot(p.id[i],object);}canInfoEnabled=p.info==2?1:(p.info?unsigned(mode!=0):0);
  for(repeatIndex=0;repeatIndex<3;++repeatIndex){for(unsigned i=0;i<9;++i)args[i]=0x11110000u*(i+1)^trial^(repeatIndex*0x10203u);if(p.addr==0x10e1f4){args[0]=unsigned(uintptr_t(&jniFunctions));args[3]=0xaabb0000u^trial;args[4]=trial&63;}memcpy(snap,object,sizeof object);trace.count=0;original(p.addr);expected=trace;memcpy(want,object,sizeof object);memcpy(object,snap,sizeof object);trace.count=0;source(p.addr);if(trace.count!=expected.count){diagnostic(1,trace.count);return 1;}unsigned d=diff(&trace,&expected,sizeof trace);if(d){diagnostic(2,d-1);return 1;}d=diff(object,want,sizeof object);if(d){diagnostic(3,d-1);return 1;}}}}
 const char ok[]="PASS: 24 chunk U exports match original ARM\n";writeText(ok,sizeof(ok)-1);return 0;}asm(".global _start\n.type _start,%function\n.thumb_func\n_start:\nbl test_main\nmov r7,#1\nsvc 0\n");
"""
hooks = []
mapping = [
    ("_ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc", "jInit"),
    ("_ZN11CJNIHandler11SetIntFieldEPKci", "jSet"),
    ("_ZN11CJNIHandler17SetByteArrayFieldEPKciS1_i", "jBytes"),
    ("_ZN11CJNIHandler16SetIntArrayFieldEPKcPii", "jInts"),
    ("_ZN11CJNIHandler18SetStringCharFieldEPKcS1_", "jString"),
    ("_ZN10CCanHanler10GetCanInfoEv", "canInfo"),
    ("_Z13GetACTempSwapv", "tempSwap"),
    ("_ZN4CCan8SendCmdNEjPhh", "send"),
    ("_ZN16CCanLandRover_Lz7TimeSetEhhhhhh", "land"),
    ("_ZN14CCanFreemontXc6AmpCmdEhhhhhhh", "freeAmp"),
    ("_ZN16CCanChryslerCnbt6AmpCmdEhhhhhh", "chrys"),
    ("_ZN10CCanToyota8AvmTouchEiii", "toy"),
    ("_ZN13CCanToyotaBnr8AvmTouchEiii", "toyb"),
    ("_ZN12CCanToyotaTd8AvmTouchEiii", "toyt"),
]
for s, r in mapping:
    a = next(x["addr"] for x in elf.symbols if x["section"] and x["name"] == s)
    hooks.append(f"hook({a:#x},reinterpret_cast<uintptr_t>({r}));")
index = json.loads((RE / "recovered/index.json").read_text())
for n in ("memcpy", "strlen"):
    a = next(
        int(x["addr"], 16)
        for x in index
        if x["name"] == n and int(x["addr"], 16) < 0xC43D0
    )
    hooks.append(f"hookArm({a:#x},reinterpret_cast<uintptr_t>({n}));")
for k, v in {
    "RELOCATIONS": ",\n".join(rel),
    "HOOKS": "\n".join(hooks),
    "CASE_COUNT": str(cases),
    "START_CASE": str(start),
    "DEBUG_ADDR": str(debug),
    "SHARD_COUNT": str(shards),
    "SHARD_INDEX": str(shard),
}.items():
    h = h.replace(k, v)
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
    str(ROOT / "abi/singleton_profiles_chunk_u.cpp"),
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
z = subprocess.run(
    ["qemu-arm", str(out / "profile-test.elf")],
    capture_output=True,
    text=True,
    timeout=1200,
)
selected = sum(
    1
    for i, r in enumerate(rows)
    if i % shards == shard and (not debug or int(r["addr"], 0) == debug)
)
r = {
    "executed_test": "tools/test_singleton_profiles_chunk_u_arm.py",
    "functions": 24,
    "selected_functions": selected,
    "shard_count": shards,
    "shard_index": shard,
    "trials_per_function": cases,
    "start_case": start,
    "debug_address": hex(debug) if debug else None,
    "repeats": 3,
    "comparisons": selected * (cases - start) * 3 if z.returncode == 0 else 0,
    "returncode": z.returncode,
    "stdout": z.stdout,
    "stderr": z.stderr,
    "source_sha256": source_hashes(
        "abi/singleton_profiles_chunk_u.cpp", "reports/singleton-profiles-chunk-u.json"
    ),
    "scope": "24 JNI exports; singleton priority and null paths, JNI values/arrays/strings, object mutations, JNI byte-array pin/release, and downstream calls.",
}
name = (
    f"arm-singleton-profiles-chunk-u-differential-{debug:x}.json"
    if debug
    else (
        f"arm-singleton-profiles-chunk-u-differential-shard-{shard}-of-{shards}.json"
        if shards > 1
        else (
            "arm-singleton-profiles-chunk-u-differential.json"
            if cases == 65536 and not start
            else "arm-singleton-profiles-chunk-u-differential-exploratory.json"
        )
    )
)
(ROOT / "reports" / name).write_text(json.dumps(r, indent=2) + "\n")
print(json.dumps(r, indent=2))
raise SystemExit(z.returncode)
