#!/usr/bin/env python3
from toolchain import ndk_tool
from pathlib import Path
from test_provenance import source_hashes
import json, os, subprocess, sys

ROOT = Path(__file__).resolve().parents[1]
RE = ROOT.parent / "reverse-engineering"
sys.path.insert(0, str(RE / "scripts"))
from inventory import ELF

rows = json.loads((ROOT / "reports/singleton-profiles-chunk-n.json").read_text())
assert len(rows) == 20
cases = int(os.environ.get("CHUNK_N_CASES", "65536"))
start = int(os.environ.get("CHUNK_N_START", "0"))
shards = int(os.environ.get("CHUNK_N_SHARD_COUNT", "1"))
shard = int(os.environ.get("CHUNK_N_SHARD_INDEX", "0"))
assert 0 <= start <= cases <= 65536 and shards >= 1 and 0 <= shard < shards
suffix = f"-shard-{shard}-of-{shards}" if shards > 1 else ""
out = ROOT / ("build-singleton-profiles-chunk-n" + suffix)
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

harness = r"""
#include "can59/abi/SingletonProfilesChunkN.hpp"
#include <stddef.h>
extern "C" uint8_t reference_image[];
extern "C" alignas(4) uint8_t ftsetting[0x1000];
alignas(4) uint8_t ftsetting[0x1000];
extern "C" alignas(4) uint8_t Can[4];
alignas(4) uint8_t Can[4];
extern "C" void* memcpy(void*d,const void*s,size_t n){auto*a=(uint8_t*)d;auto*b=(const uint8_t*)s;for(size_t i=0;i<n;++i)a[i]=b[i];return d;}
extern "C" void* memset(void*d,int c,size_t n){auto*a=(uint8_t*)d;for(size_t i=0;i<n;++i)a[i]=uint8_t(c);return d;}
static unsigned trial,repeatIndex,address;
struct Event{uint32_t kind,a,b;};struct Trace{uint32_t count;Event e[8];};static Trace trace,expected;
static uint8_t fakeProfile[32];
static void writeText(const char*s,unsigned n){register unsigned r0 asm("r0")=1;register const char*r1 asm("r1")=s;register unsigned r2 asm("r2")=n;register unsigned r7 asm("r7")=4;asm volatile("svc 0":"+r"(r0):"r"(r1),"r"(r2),"r"(r7):"memory");}
static void diagnostic(unsigned kind,unsigned value){char s[]="addr=00000000 case=00000000 kind=00000000 value=00000000\n";const char*h="0123456789abcdef";unsigned at[]={5,19,33,48},v[]={address,trial,kind,value};for(unsigned j=0;j<4;++j)for(unsigned i=0;i<8;++i)s[at[j]+i]=h[(v[j]>>(28-i*4))&15];writeText(s,sizeof(s)-1);}
extern "C" [[noreturn]] void abort(){diagnostic(99,0);register unsigned r0 asm("r0")=99;register unsigned r7 asm("r7")=1;asm volatile("svc 0"::"r"(r0),"r"(r7));__builtin_unreachable();}
static void rec(unsigned k,unsigned a=0,unsigned b=0){if(trace.count>=8)abort();trace.e[trace.count++]={k,a,b};}
extern "C" uint32_t hCanType(void*) __asm__("_ZN10CCanHanler10GetCanTypeEv");extern "C" uint32_t hCanType(void*){rec(1);return (trial*17u+repeatIndex)&0xffff;}
extern "C" uint32_t hSubType(void*) __asm__("_ZN10CCanHanler10GetSubTypeEv");extern "C" uint32_t hSubType(void*){rec(2);return (trial>>3)&0xff;}
extern "C" uint32_t hFs() __asm__("_ZN10CCanHanler10GetFsCanTpEv");extern "C" uint32_t hFs(){rec(3);return trial^0xa55a5aa5u;}
extern "C" void* hInfo(void*) __asm__("_ZN10CCanHanler10GetCanInfoEv");extern "C" void* hInfo(void*){rec(4);return (trial&7)==0?nullptr:fakeProfile;}
extern "C" uint32_t hGetUpdate(void*) __asm__("_ZN4CCan13GetUpdateTypeEv");extern "C" uint32_t hGetUpdate(void*){rec(5);return (trial>>4)&7;}
extern "C" void hSetUpdate(void*,int) __asm__("_ZN4CCan13SetUpdateTypeEi");extern "C" void hSetUpdate(void*,int v){rec(6,v);}
extern "C" void hSetPrint(void*,int,int) __asm__("_ZN4CCan8SetPrintEii");extern "C" void hSetPrint(void*,int a,int b){rec(7,a,b);}
extern "C" uint32_t hTick() __asm__("_Z12GetTickCountv");extern "C" uint32_t hTick(){rec(8);return 0x10203040u+trial+repeatIndex;}
extern "C" uint32_t hAc() __asm__("_Z13Can_IsAHaveAcv");extern "C" uint32_t hAc(){rec(9);return (trial>>9)&1;}
using Fn=uint32_t(*)();
#define G(A) static uint32_t s##A(){return singleton_chunk_n_##A();}static uint32_t o##A(){return reinterpret_cast<uint32_t(*)()>(reference_image+0x##A+1)();}
G(c8324) G(c8334) G(c8344) G(c8354) G(c8364) G(c8374) G(c8384) G(c8394) G(c83a4) G(c83b4) G(c83c4)
#undef G
static uint32_t sc88fc(){singleton_chunk_n_c88fc(fakeProfile);return 0;}static uint32_t oc88fc(){reinterpret_cast<void(*)(void*)>(reference_image+0xc88fc+1)(fakeProfile);return 0;}
static uint32_t sc88fe(){singleton_chunk_n_c88fe(fakeProfile);return 0;}static uint32_t oc88fe(){reinterpret_cast<void(*)(void*)>(reference_image+(0xc88feu+1u))(fakeProfile);return 0;}
#define J(A) static uint32_t s##A(){return A((void*)0x1111,(void*)0x2222);}static uint32_t o##A(){return reinterpret_cast<uint32_t(*)(void*,void*)>(reference_image+ORIG_##A+1)((void*)0x1111,(void*)0x2222);}
#define ORIG_GetCanType 0xcceec
#define ORIG_GetSubType 0xccefc
#define ORIG_GetCanFsTp 0xccf0c
#define ORIG_GetUpdateType 0xccfa0
#define ORIG_GetTickCount 0xcdb80
#define ORIG_IsHaveAc 0xdd0cc
J(GetCanType) J(GetSubType) J(GetCanFsTp) J(GetUpdateType) J(GetTickCount) J(IsHaveAc)
#undef J
static uint32_t sSetDebugPrint(){return SetDebugPrint((void*)0x1111,(void*)0x2222,trial,int(trial>>8));}static uint32_t oSetDebugPrint(){return reinterpret_cast<uint32_t(*)(void*,void*,int,int)>(reference_image+0xccf10+1)((void*)0x1111,(void*)0x2222,trial,int(trial>>8));}
struct Pair{uint32_t addr;Fn source,original;};
static const Pair pairs[]={
 {0xc8324,sc8324,oc8324},{0xc8334,sc8334,oc8334},{0xc8344,sc8344,oc8344},{0xc8354,sc8354,oc8354},{0xc8364,sc8364,oc8364},{0xc8374,sc8374,oc8374},{0xc8384,sc8384,oc8384},{0xc8394,sc8394,oc8394},{0xc83a4,sc83a4,oc83a4},{0xc83b4,sc83b4,oc83b4},{0xc83c4,sc83c4,oc83c4},{0xc88fc,sc88fc,oc88fc},{0xc88fe,sc88fe,oc88fe},{0xcceec,sGetCanType,oGetCanType},{0xccefc,sGetSubType,oGetSubType},{0xccf0c,sGetCanFsTp,oGetCanFsTp},{0xccfa0,sGetUpdateType,oGetUpdateType},{0xccf10,sSetDebugPrint,oSetDebugPrint},{0xcdb80,sGetTickCount,oGetTickCount},{0xdd0cc,sIsHaveAc,oIsHaveAc}
};
static const unsigned relocations[][2]={RELOCATIONS};
static void hook(unsigned addr,uintptr_t target){const uint32_t bits=uint32_t((target&~1u)-uintptr_t(reference_image+addr+4));const unsigned sign=(bits>>24)&1;const uint16_t code[]={uint16_t(0xf000|(sign<<10)|((bits>>12)&1023)),uint16_t(0x9000|((1^((bits>>23)&1)^sign)<<13)|((1^((bits>>22)&1)^sign)<<11)|((bits>>1)&2047))};memcpy(reference_image+addr,code,4);}
static unsigned diff(const void*a,const void*b,unsigned n){auto*x=(const uint8_t*)a;auto*y=(const uint8_t*)b;for(unsigned i=0;i<n;++i)if(x[i]!=y[i])return i+1;return 0;}
extern "C" int test_main(){
 const unsigned base=uintptr_t(reference_image);for(const auto&r:relocations){unsigned v=base+r[1];memcpy(reference_image+r[0],&v,4);}unsigned fs=uintptr_t(ftsetting);memcpy(reference_image+0x252838,&fs,4);
 HOOKS
 for(unsigned pi=0;pi<20;++pi){if(pi%SHARD_COUNT!=SHARD_INDEX)continue;address=pairs[pi].addr;for(trial=START_CASE;trial<CASE_COUNT;++trial){for(repeatIndex=0;repeatIndex<3;++repeatIndex){for(unsigned i=0;i<sizeof(ftsetting);++i)ftsetting[i]=uint8_t(trial+i*13+repeatIndex*29);trace={};uint32_t oldRet=pairs[pi].original();expected=trace;trace={};uint32_t newRet=pairs[pi].source();if(oldRet!=newRet){diagnostic(1,newRet);return 1;}unsigned d=diff(&trace,&expected,sizeof(trace));if(d){diagnostic(2,d-1);return 1;}}}}
 const char ok[]="PASS: 20 chunk N exports match original ARM\n";writeText(ok,sizeof(ok)-1);return 0;
}
asm(".global _start\n.type _start,%function\n.thumb_func\n_start:\nbl test_main\nmov r7,#1\nsvc 0\n");
"""

hooks = []
for symbol, replacement in [
    ("_ZN10CCanHanler10GetCanTypeEv", "hCanType"),
    ("_ZN10CCanHanler10GetSubTypeEv", "hSubType"),
    ("_ZN10CCanHanler10GetFsCanTpEv", "hFs"),
    ("_ZN10CCanHanler10GetCanInfoEv", "hInfo"),
    ("_ZN4CCan13GetUpdateTypeEv", "hGetUpdate"),
    ("_ZN4CCan13SetUpdateTypeEi", "hSetUpdate"),
    ("_ZN4CCan8SetPrintEii", "hSetPrint"),
    ("_Z12GetTickCountv", "hTick"),
    ("_Z13Can_IsAHaveAcv", "hAc"),
]:
    addr = next(s["addr"] for s in elf.symbols if s["section"] and s["name"] == symbol)
    hooks.append(f"hook({addr:#x},reinterpret_cast<uintptr_t>({replacement}));")
for token, value in {
    "RELOCATIONS": ",\n".join(rel),
    "HOOKS": "\n".join(hooks),
    "CASE_COUNT": str(cases),
    "START_CASE": str(start),
    "SHARD_COUNT": str(shards),
    "SHARD_INDEX": str(shard),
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
    str(ROOT / "abi/singleton_profiles_chunk_n.cpp"),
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
selected = sum(1 for i in range(20) if i % shards == shard)
report = {
    "executed_test": "tools/test_singleton_profiles_chunk_n_arm.py",
    "functions": 20,
    "selected_functions": selected,
    "shard_count": shards,
    "shard_index": shard,
    "trials_per_function": cases,
    "start_case": start,
    "repeats": 3,
    "comparisons": selected * (cases - start) * 3 if result.returncode == 0 else 0,
    "returncode": result.returncode,
    "stdout": result.stdout,
    "stderr": result.stderr,
    "source_sha256": source_hashes(
        "abi/singleton_profiles_chunk_n.cpp",
        "include/can59/abi/SingletonProfilesChunkN.hpp",
        "reports/singleton-profiles-chunk-n.json",
        "tools/test_singleton_profiles_chunk_n_arm.py",
    ),
    "scope": "20 support/JNI exports; return values, call order, arguments, null profile paths, persistent setting storage and update clearing.",
}
name = (
    f"arm-singleton-profiles-chunk-n-differential-shard-{shard}-of-{shards}.json"
    if shards > 1
    else (
        "arm-singleton-profiles-chunk-n-differential.json"
        if cases == 65536 and not start
        else "arm-singleton-profiles-chunk-n-differential-exploratory.json"
    )
)
(ROOT / "reports" / name).write_text(json.dumps(report, indent=2) + "\n")
print(json.dumps(report, indent=2))
raise SystemExit(result.returncode)
