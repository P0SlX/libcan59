#!/usr/bin/env python3
from toolchain import ndk_tool
from pathlib import Path
from test_provenance import source_hashes
import json, os, subprocess, sys

ROOT = Path(__file__).resolve().parents[1]
RE = ROOT.parent / "reverse-engineering"
sys.path.insert(0, str(RE / "scripts"))
from inventory import ELF

rows = json.loads((ROOT / "reports/singleton-profiles-chunk-q.json").read_text())
assert len(rows) == 24
if os.environ.get("CHUNK_Q_AGGREGATE"):
    rs = [
        json.loads(
            (
                ROOT
                / f"reports/arm-singleton-profiles-chunk-q-differential-shard-{i}-of-4.json"
            ).read_text()
        )
        for i in range(4)
    ]
    assert all(x["returncode"] == 0 and x["trials_per_function"] == 65536 for x in rs)
    r = {
        "executed_test": "tools/test_singleton_profiles_chunk_q_arm.py",
        "functions": 24,
        "shard_count": 4,
        "trials_per_function": 65536,
        "repeats": 3,
        "comparisons": sum(x["comparisons"] for x in rs),
        "returncode": 0,
        "stdout": "PASS: 24 chunk Q exports match original ARM across 4 shards\n",
        "source_sha256": rs[0]["source_sha256"],
        "shards": [
            f"arm-singleton-profiles-chunk-q-differential-shard-{i}-of-4.json"
            for i in range(4)
        ],
        "scope": "24 global JNI exports; singleton priority, page selection, object mutations, all JNI values/arrays, input structure construction and downstream calls.",
    }
    (ROOT / "reports/arm-singleton-profiles-chunk-q-differential.json").write_text(
        json.dumps(r, indent=2) + "\n"
    )
    print(json.dumps(r, indent=2))
    raise SystemExit(0)
cases = int(os.environ.get("CHUNK_Q_CASES", "65536"))
start = int(os.environ.get("CHUNK_Q_START", "0"))
debug = int(os.environ.get("CHUNK_Q_ADDR", "0"), 0)
shards = int(os.environ.get("CHUNK_Q_SHARD_COUNT", "1"))
shard = int(os.environ.get("CHUNK_Q_SHARD_INDEX", "0"))
assert 0 <= start <= cases <= 65536 and shards >= 1 and 0 <= shard < shards
if debug:
    assert debug in {int(r["addr"], 0) for r in rows}
suffix = (
    f"-{debug:x}" if debug else (f"-shard-{shard}-of-{shards}" if shards > 1 else "")
)
out = ROOT / ("build-singleton-profiles-chunk-q" + suffix)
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
#include "can59/abi/SingletonProfilesChunkQ.hpp"
#include <stddef.h>
extern "C" uint8_t reference_image[];
extern "C" void* memcpy(void*d,const void*s,size_t n){auto*a=(uint8_t*)d;auto*b=(const uint8_t*)s;for(size_t i=0;i<n;++i)a[i]=b[i];return d;}extern "C" void* memset(void*d,int c,size_t n){auto*a=(uint8_t*)d;for(size_t i=0;i<n;++i)a[i]=uint8_t(c);return d;}extern "C" size_t strlen(const char*s){size_t n=0;while(s[n])++n;return n;}
extern "C" int strcmp(const char*a,const char*b){while(*a&&*a==*b){++a;++b;}return int(uint8_t(*a))-int(uint8_t(*b));}
extern "C" void __aeabi_memcpy(void*d,const void*s,size_t n){memcpy(d,s,n);}extern "C" void __aeabi_memcpy4(void*d,const void*s,size_t n){memcpy(d,s,n);}extern "C" void __aeabi_memcpy8(void*d,const void*s,size_t n){memcpy(d,s,n);}extern "C" void __aeabi_memclr(void*d,size_t n){memset(d,0,n);}extern "C" void __aeabi_memclr4(void*d,size_t n){memset(d,0,n);}extern "C" void __aeabi_memclr8(void*d,size_t n){memset(d,0,n);}
alignas(16) static uint8_t object[0x1900],snap[0x1900],want[0x1900];static unsigned address,trial,repeatIndex,args[4];
struct Event{unsigned kind,name,value,count,hash;};struct Trace{unsigned count;Event event[256];};static Trace trace,expected;
static void writeText(const char*s,unsigned n){register unsigned r0 asm("r0")=1;register const char*r1 asm("r1")=s;register unsigned r2 asm("r2")=n;register unsigned r7 asm("r7")=4;asm volatile("svc 0":"+r"(r0):"r"(r1),"r"(r2),"r"(r7):"memory");}
static void diagnostic(unsigned k,unsigned o){char s[]="addr=00000000 case=00000000 kind=00000000 offset=00000000\n";const char*x="0123456789abcdef";unsigned at[]={5,19,33,49},v[]={address,trial,k,o};for(unsigned j=0;j<4;++j)for(unsigned i=0;i<8;++i)s[at[j]+i]=x[(v[j]>>(28-i*4))&15];writeText(s,sizeof(s)-1);}extern "C" [[noreturn]] void abort(){diagnostic(99,0);register unsigned r0 asm("r0")=99;register unsigned r7 asm("r7")=1;asm volatile("svc 0"::"r"(r0),"r"(r7));__builtin_unreachable();}
static unsigned hs(const char*s){unsigned h=2166136261u;while(*s){h^=uint8_t(*s++);h*=16777619u;}return h;}static unsigned hb(const void*p,unsigned n){unsigned h=2166136261u;auto*x=(const uint8_t*)p;for(unsigned i=0;i<n;++i){h^=x[i];h*=16777619u;}return h;}static Event&rec(unsigned k,const char*n=nullptr,unsigned v=0,unsigned c=0,unsigned x=0){if(trace.count==256)abort();auto&e=trace.event[trace.count++];e={k,n?hs(n):0,v,c,x};return e;}
namespace can59::abi{struct H{uint8_t x[64];};H dataHandler;static void*slots[24];static const unsigned ids[]={0x25b004,0x25b094,0x25b09c,0x25afb0,0x25b0bc,0x25aee0,0x25b02c,0x25b03c,0x25b05c,0x25b080,0x25b064,0x25ae8c,0x25ae90,0x25afe8,0x25b014,0x25ae9c,0x25aea0,0x25b1d8,0x25b06c,0x25b070,0x25b210};void*&nativeCache(uint32_t id){for(unsigned i=0;i<21;++i)if(ids[i]==id)return slots[i];abort();}}
extern "C" int jInit(void*,unsigned e,unsigned o,const char*n) __asm__("_ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc");extern "C" int jInit(void*,unsigned e,unsigned o,const char*n){rec(1,n,e,o);return (trial&0x20)?0:1;}
extern "C" void jSet(void*,const char*n,int v) __asm__("_ZN11CJNIHandler11SetIntFieldEPKci");extern "C" void jSet(void*,const char*n,int v){rec(2,n,unsigned(v));}
extern "C" void jBytes(void*,const char*n,int cap,const void*p,int len) __asm__("_ZN11CJNIHandler17SetByteArrayFieldEPKciS1_i");extern "C" void jBytes(void*,const char*n,int cap,const void*p,int len){rec(3,n,unsigned(cap),unsigned(len),hb(p,unsigned(len)));}
extern "C" void jSetInts(void*,const char*n,int*p,int len) __asm__("_ZN11CJNIHandler16SetIntArrayFieldEPKcPii");extern "C" void jSetInts(void*,const char*n,int*p,int len){rec(4,n,0,unsigned(len),hb(p,unsigned(len)*4));}
extern "C" int jGet(void*,const char*n) __asm__("_ZN11CJNIHandler11GetIntFieldEPKc");extern "C" int jGet(void*,const char*n){unsigned v=hs(n)^trial^(repeatIndex*0x10203u);rec(5,n,v);return int(v);}
extern "C" void jGetInts(void*,const char*n,int*p,int len) __asm__("_ZN11CJNIHandler16GetIntArrayFieldEPKcPii");extern "C" void jGetInts(void*,const char*n,int*p,int len){unsigned seed=hs(n)^trial;for(int i=0;i<len;++i)p[i]=int(seed+unsigned(i)*0x1020304u+repeatIndex);rec(6,n,0,unsigned(len),hb(p,unsigned(len)*4));}
static void down(unsigned k,void*s,void*p,unsigned n,int force=0){if(s!=object)abort();rec(k,nullptr,unsigned(force),n,hb(p,n));}
#define D2(fn,sym,k,n) extern "C" void fn(void*s,void*p) __asm__(sym);extern "C" void fn(void*s,void*p){down(k,s,p,n);}
D2(gb,"_ZN12CCanGolfBase10SetCarTimeER8GolfTime",20,38) D2(gx,"_ZN14CCanGolfBaseXp10SetCarTimeER8GolfTime",21,38) D2(gt,"_ZN13CCanTouaregWc10SetCarTimeER8GolfTime",22,38) D2(gw,"_ZN10CCanGolfWc10SetCarTimeER8GolfTime",23,38)
extern "C" void pm(void*s,void*p,int f) __asm__("_ZN9CCanPsaWc9MemTabSetER12PeugWcMemTabi");extern "C" void pm(void*s,void*p,int f){down(24,s,p,88,f);}extern "C" void pc(void*s,void*p,int f) __asm__("_ZN9CCanPsaWc14CruiseSpeedSetER12PeugWcMemTabi");extern "C" void pc(void*s,void*p,int f){down(25,s,p,88,f);}
struct Pair{unsigned addr,id[4],count;};static const Pair pairs[]={
{0xeae10,{0x25b004},1},{0xf6ff4,{0x25b094},1},{0xf78e4,{0x25b09c},1},{0xf8198,{0x25afb0},1},{0xf87bc,{0x25b0bc},1},{0xd7a54,{0x25aee0},1},{0xd8548,{0x25aee0},1},{0xef930,{0x25b02c},1},{0xef9b4,{0x25b02c},1},{0xf11c0,{0x25b03c},1},{0xf3c00,{0x25b05c,0x25b080},2},{0xf3dd0,{0x25b05c,0x25b080},2},{0xf3f1c,{0x25b05c,0x25b080},2},{0xf4164,{0x25b05c,0x25b080},2},{0xf422c,{0x25b05c,0x25b080},2},{0xf44b4,{0x25b05c},1},{0xf45a8,{0x25b05c},1},{0xf4c7c,{0x25b064},1},{0xcdf9c,{0x25ae8c,0x25ae90,0x25afe8,0x25b014},4},{0xd14ec,{0x25ae9c,0x25aea0,0x25b1d8},3},{0xf580c,{0x25b06c},1},{0xf5910,{0x25b06c},1},{0xf5cfc,{0x25b06c},1},{0xf5d6c,{0x25b070,0x25b210},2}};
static void source(unsigned a){switch(a){case 0xeae10:chunkQ_eae10(args[0],args[1],int(args[2]),args[3]);break;case 0xf6ff4:chunkQ_f6ff4(args[0],args[1],args[2],int(args[3]));break;case 0xf78e4:chunkQ_f78e4(args[0],args[1],args[2],int(args[3]));break;case 0xf8198:chunkQ_f8198(args[0],args[1],args[2]);break;case 0xf87bc:chunkQ_f87bc(args[0],args[1],args[2]);break;case 0xd7a54:chunkQ_d7a54(args[0],args[1],args[2]);break;case 0xd8548:chunkQ_d8548(args[0],args[1],args[2]);break;case 0xef930:chunkQ_ef930(args[0],args[1],args[2],int(args[3]));break;case 0xef9b4:chunkQ_ef9b4(args[0],args[1],args[2],int(args[3]));break;case 0xf11c0:chunkQ_f11c0(args[0],args[1],args[2]);break;case 0xf3c00:chunkQ_f3c00(args[0],args[1],args[2],int(args[3]));break;case 0xf3dd0:chunkQ_f3dd0(args[0],args[1],args[2],int(args[3]));break;case 0xf3f1c:chunkQ_f3f1c(args[0],args[1],args[2],int(args[3]));break;case 0xf4164:chunkQ_f4164(args[0],args[1],args[2]);break;case 0xf422c:chunkQ_f422c(args[0],args[1],args[2]);break;case 0xf44b4:chunkQ_f44b4(args[0],args[1],args[2],int(args[3]));break;case 0xf45a8:chunkQ_f45a8(args[0],args[1],args[2],int(args[3]));break;case 0xf4c7c:chunkQ_f4c7c(args[0],args[1],args[2],int(args[3]));break;case 0xcdf9c:chunkQ_cdf9c(args[0],args[1],args[2]);break;case 0xd14ec:chunkQ_d14ec(args[0],args[1],args[2]);break;case 0xf580c:chunkQ_f580c(args[0],args[1],args[2]);break;case 0xf5910:chunkQ_f5910(args[0],args[1],args[2]);break;case 0xf5cfc:chunkQ_f5cfc(args[0],args[1],args[2]);break;case 0xf5d6c:chunkQ_f5d6c(args[0],args[1],args[2]);break;default:abort();}}
static void original(unsigned a){if(a==0xeae10)reinterpret_cast<void(*)(unsigned,unsigned,int,unsigned)>(reference_image+a+1)(args[0],args[1],int(args[2]),args[3]);else if(a==0xf6ff4||a==0xf78e4||a==0xef930||a==0xef9b4||a==0xf3c00||a==0xf3dd0||a==0xf3f1c||a==0xf44b4||a==0xf45a8||a==0xf4c7c)reinterpret_cast<void(*)(unsigned,unsigned,unsigned,int)>(reference_image+a+1)(args[0],args[1],args[2],int(args[3]));else reinterpret_cast<void(*)(unsigned,unsigned,unsigned)>(reference_image+a+1)(args[0],args[1],args[2]);}
static const unsigned relocations[][2]={RELOCATIONS};static void hook(unsigned a,uintptr_t t){const uint32_t x=uint32_t((t&~1u)-uintptr_t(reference_image+a+4));const unsigned s=(x>>24)&1;const uint16_t z[]={uint16_t(0xf000|(s<<10)|((x>>12)&1023)),uint16_t(0x9000|((1^((x>>23)&1)^s)<<13)|((1^((x>>22)&1)^s)<<11)|((x>>1)&2047))};memcpy(reference_image+a,z,4);}static void hookArm(unsigned a,uintptr_t t){uint32_t z[]={0xe51ff004u,unsigned(t)};memcpy(reference_image+a,z,8);}static unsigned diff(const void*a,const void*b,unsigned n){auto*x=(const uint8_t*)a;auto*y=(const uint8_t*)b;for(unsigned i=0;i<n;++i)if(x[i]!=y[i])return i+1;return 0;}static void slot(unsigned id,void*p){can59::abi::nativeCache(id)=p;unsigned v=unsigned(uintptr_t(p));memcpy(reference_image+id,&v,4);}
extern "C" int test_main(){const unsigned base=uintptr_t(reference_image);for(const auto&r:relocations){unsigned v=base+r[1];memcpy(reference_image+r[0],&v,4);}unsigned guard=0x51ed270b;memcpy(reference_image+0x252818,&guard,4);HOOKS
 for(unsigned pi=0;pi<24;++pi){const auto&p=pairs[pi];if(pi%SHARD_COUNT!=SHARD_INDEX||(DEBUG_ADDR&&p.addr!=DEBUG_ADDR))continue;for(trial=START_CASE;trial<CASE_COUNT;++trial){address=p.addr;for(unsigned i=0;i<sizeof object;++i)object[i]=uint8_t(i*37+trial*13+(trial>>8));for(unsigned i=0;i<15;++i)object[0xf34+i]=uint8_t(1+(trial+i)%255);object[0xf43]=0;for(unsigned i=0;i<21;++i)slot(can59::abi::ids[i],nullptr);unsigned mode=trial&7;if(p.count==1){if(mode)slot(p.id[0],object);}else if(mode>=1&&mode<=p.count)slot(p.id[mode-1],object);else if(mode>p.count)for(unsigned i=0;i<p.count;++i)slot(p.id[i],object);
  for(repeatIndex=0;repeatIndex<3;++repeatIndex){args[0]=0x11110000u^trial;args[1]=0x22220000u^trial;args[2]=0x33330000u^trial;args[3]=(trial&1)?0:(0x44440000u^trial);if(p.addr==0xeae10)args[2]=trial%5;if(p.addr==0xd14ec){object[0xf4c]=(trial&0x10)?0:1;object[0xf84]=(trial&0x10)?0:1;object[0xf90]=(trial&0x10)?0:1;}memcpy(snap,object,sizeof object);trace.count=0;original(p.addr);expected=trace;memcpy(want,object,sizeof object);memcpy(object,snap,sizeof object);trace.count=0;source(p.addr);if(trace.count!=expected.count){diagnostic(1,trace.count);return 1;}unsigned d=diff(&trace,&expected,sizeof trace);if(d){diagnostic(2,d-1);return 1;}d=diff(object,want,sizeof object);if(d){diagnostic(3,d-1);return 1;}}}}
 const char ok[]="PASS: 24 chunk Q exports match original ARM\n";writeText(ok,sizeof(ok)-1);return 0;}asm(".global _start\n.type _start,%function\n.thumb_func\n_start:\nbl test_main\nmov r7,#1\nsvc 0\n");
"""
hooks = []
mapping = [
    ("_ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc", "jInit"),
    ("_ZN11CJNIHandler11SetIntFieldEPKci", "jSet"),
    ("_ZN11CJNIHandler17SetByteArrayFieldEPKciS1_i", "jBytes"),
    ("_ZN11CJNIHandler16SetIntArrayFieldEPKcPii", "jSetInts"),
    ("_ZN11CJNIHandler11GetIntFieldEPKc", "jGet"),
    ("_ZN11CJNIHandler16GetIntArrayFieldEPKcPii", "jGetInts"),
    ("_ZN12CCanGolfBase10SetCarTimeER8GolfTime", "gb"),
    ("_ZN14CCanGolfBaseXp10SetCarTimeER8GolfTime", "gx"),
    ("_ZN13CCanTouaregWc10SetCarTimeER8GolfTime", "gt"),
    ("_ZN10CCanGolfWc10SetCarTimeER8GolfTime", "gw"),
    ("_ZN9CCanPsaWc9MemTabSetER12PeugWcMemTabi", "pm"),
    ("_ZN9CCanPsaWc14CruiseSpeedSetER12PeugWcMemTabi", "pc"),
]
for s, r in mapping:
    a = next(x["addr"] for x in elf.symbols if x["section"] and x["name"] == s)
    hooks.append(f"hook({a:#x},reinterpret_cast<uintptr_t>({r}));")
index = json.loads((RE / "recovered/index.json").read_text())
for n in ("memset", "strlen"):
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
    str(ROOT / "abi/singleton_profiles_chunk_q.cpp"),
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
    "executed_test": "tools/test_singleton_profiles_chunk_q_arm.py",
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
        "abi/singleton_profiles_chunk_q.cpp", "reports/singleton-profiles-chunk-q.json"
    ),
    "scope": "24 global JNI exports; singleton priority, page selection, object mutations, all JNI values/arrays, input structure construction and downstream calls.",
}
name = (
    f"arm-singleton-profiles-chunk-q-differential-{debug:x}.json"
    if debug
    else (
        f"arm-singleton-profiles-chunk-q-differential-shard-{shard}-of-{shards}.json"
        if shards > 1
        else (
            "arm-singleton-profiles-chunk-q-differential.json"
            if cases == 65536 and not start
            else "arm-singleton-profiles-chunk-q-differential-exploratory.json"
        )
    )
)
(ROOT / "reports" / name).write_text(json.dumps(r, indent=2) + "\n")
print(json.dumps(r, indent=2))
raise SystemExit(z.returncode)
