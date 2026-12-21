#!/usr/bin/env python3
"""Compare every common car dispatcher priority and native argument boundary."""

from toolchain import ndk_tool
from pathlib import Path
import ast, json, re, subprocess, sys
from test_provenance import source_hashes

ROOT = Path(__file__).resolve().parents[1]
RE = ROOT.parent / "reverse-engineering"
sys.path.insert(0, str(RE / "scripts"))
from inventory import ELF

elf = ELF(ROOT.parent / "libcan59.so")
rows = json.loads((ROOT / "reports/extended-car-commands.json").read_text())
deps = json.loads(
    (ROOT / "reports/extended-car-commands-dependencies.json").read_text()
)
out = ROOT / "build-extended-car-commands-differential"
out.mkdir(exist_ok=True)
flat = bytearray(max(s["addr"] + s["size"] for s in elf.sections if s["flags"] & 2))
for s in elf.sections:
    if s["flags"] & 2 and s["type"] != 8:
        flat[s["addr"] : s["addr"] + s["size"]] = elf.data[
            s["offset"] : s["offset"] + s["size"]
        ]
(out / "reference-image.bin").write_bytes(flat)
(out / "reference.S").write_text(
    f'.section .reference,"awx",%progbits\n.balign 4096\n.global reference_image\nreference_image:\n.incbin "{out.resolve()}/reference-image.bin"\n'
)
fixture = ast.parse((ROOT / "tools/test_jni_commands_arm.py").read_text())
base = max(
    (
        n.value
        for n in ast.walk(fixture)
        if isinstance(n, ast.Constant) and isinstance(n.value, str)
    ),
    key=len,
)
mem = base[base.index('extern "C" void* memcpy') : base.index("struct Trace")]
hook = base[base.index("static void hook(") : base.index('extern "C" int test_main')]
slots = re.findall(
    r"\bcase\s+(0x[0-9a-fA-F]+)\s*:\s*return\s+slots\s*\[\s*\d+\s*\]\s*;",
    (ROOT / "abi/jni_getters.cpp").read_text(),
)
assert len(slots) == len(set(slots)) == 335
harness = (
    """#include "can59/abi/ExtendedCarCommands.hpp"
#include "can59/abi/JniGetters.hpp"
#include <stddef.h>
"""
    + mem
    + r"""
extern "C" int __aeabi_atexit(void*,void(*)(void*),void*){return 0;}
extern "C" int __cxa_atexit(void(*)(void*),void*,void*){return 0;}
void* __dso_handle;
extern "C" [[noreturn]] void abort(){register unsigned r0 asm("r0")=99;register unsigned r7 asm("r7")=1;asm volatile("svc 0"::"r"(r0),"r"(r7):"memory");__builtin_unreachable();}
CJNIHandler::CJNIHandler(){} CJNIHandler::~CJNIHandler(){}
extern "C" uint8_t reference_image[];
struct Trace {uint32_t id,count,args[16];void* object;};static Trace trace,expected;
static unsigned hits[TARGET_COUNT];static const unsigned slots[]={SLOTS};
alignas(16) static uint32_t objects[335][4];
DEFINITIONS
using Fn=void(*)();
struct Pair {unsigned addr;void(*invoke)(Fn,const uint32_t*,bool);unsigned count,caches[62];};
WRAPPERS
static const Pair pairs[]={PAIRS};
HOOK
static void message(const char* p,unsigned n){register unsigned r0 asm("r0")=1;register const char* r1 asm("r1")=p;register unsigned r2 asm("r2")=n;register unsigned r7 asm("r7")=4;asm volatile("svc 0":"+r"(r0):"r"(r1),"r"(r2),"r"(r7):"memory");}
static int fail(unsigned addr,unsigned branch,unsigned trial,unsigned kind){char b[]="addr=00000000 branch=00000000 trial=00000000 kind=00000000\n";const char* hex="0123456789abcdef";unsigned o[]={5,21,36,50},v[]={addr,branch,trial,kind};for(unsigned j=0;j<4;++j)for(unsigned i=0;i<8;++i)b[o[j]+i]=hex[(v[j]>>(28-4*i))&15];message(b,sizeof b-1);return 1;}
extern "C" int test_main(){
 HOOKS
 const uint32_t edges[]={0,1,127,128,255,256,65535,65536,0x7fffffffu,0x80000000u,0xffffffffu,0x80001234u,0xabcdef01u,0x10000u,0xffff0100u,0x12345678u};
 for(unsigned j=0;j<335;++j)for(unsigned k=0;k<4;++k)objects[j][k]=j*0x1234567u+k;
 for(const auto& pair:pairs)for(unsigned branch=0;branch<=pair.count;++branch)for(unsigned trial=0;trial<4096;++trial){
  for(auto slot:slots){void* nil=nullptr;memcpy(reference_image+slot,&nil,4);can59::abi::nativeCache(slot)=nil;}
  for(unsigned j=0;j<pair.count;++j){bool present=j==branch||(j>branch&&((trial&3)==0||((trial&3)==2&&(j&1))||((trial&3)==3&&((trial+j*31)&8))));void* p=present?objects[j]:nullptr;memcpy(reference_image+pair.caches[j],&p,4);can59::abi::nativeCache(pair.caches[j])=p;}
  uint32_t values[16];for(unsigned j=0;j<16;++j)values[j]=(trial&16)?edges[((trial>>5)+j*7)%16]:(trial+j*0x456789abu);
  if((trial&63)==0)values[0]=0;else if((trial&63)==1)values[0]=256;
  if((trial&63)==0)values[4]=0;else if((trial&63)==1)values[4]=256;
  trace={};pair.invoke(reinterpret_cast<Fn>(reference_image+pair.addr+1),values,true);expected=trace;
  trace={};pair.invoke(nullptr,values,false);
  auto* a=reinterpret_cast<const uint8_t*>(&trace);auto* b=reinterpret_cast<const uint8_t*>(&expected);for(unsigned i=0;i<sizeof trace;++i)if(a[i]!=b[i])return fail(pair.addr,branch,trial,i);
  for(auto slot:slots){void* old;memcpy(&old,reference_image+slot,4);if(old!=can59::abi::nativeCache(slot))return fail(pair.addr,branch,trial,slot);}
 }
 for(unsigned j=0;j<TARGET_COUNT;++j)if(!hits[j])return fail(0,j,0,99);
 const char ok[]="PASS: all38 native targets,37 cache branches, empty selections, priority collisions and independent full-width/byte JNI arguments up to nine values\n";message(ok,sizeof ok-1);return 0;
}
asm(".global _start\n.type _start,%function\n.thumb_func\n_start:\nbl test_main\nmov r7,#1\nsvc 0\n");
"""
)
definitions = []
hooks = []
wrappers = []
pairs = []
for i, d in enumerate(deps):
    args = ",".join(t + " p" + str(j) for j, t in enumerate(d["types"]))
    decl = 'extern "C" void record_' + str(i) + "(" + args + ")"
    definitions += [
        decl + ' __asm__("' + d["symbol"] + '");',
        decl
        + "{trace.id="
        + d["addr"]
        + ";trace.object=p0;++trace.count;++hits["
        + str(i)
        + "];"
        + "".join(
            "trace.args[" + str(j - 1) + "]=static_cast<uint32_t>(p" + str(j) + ");"
            for j in range(1, len(d["types"]))
        )
        + "}",
    ]
    hooks.append(
        "hook(" + d["addr"] + ",reinterpret_cast<uintptr_t>(record_" + str(i) + "));"
    )
for i, r in enumerate(rows):
    count = len(r["arguments"])
    arguments = (
        "reinterpret_cast<JNIEnv*>(0x1234),reinterpret_cast<jclass>(0x5678)"
        + "".join(",static_cast<jint>(values[" + str(j) + "])" for j in range(count))
    )
    wrappers.append(
        "static void invoke_"
        + str(i)
        + "(Fn fn,const uint32_t* values,bool old){if(old)reinterpret_cast<void(*)(JNIEnv*,jclass"
        + ",jint" * count
        + ")>(fn)("
        + arguments
        + ");else "
        + r["name"]
        + "("
        + arguments
        + ");}"
    )
    pairs.append(
        "{"
        + r["addr"]
        + ",invoke_"
        + str(i)
        + ","
        + str(len(r["caches"]))
        + ",{"
        + ",".join(r["caches"])
        + "}}"
    )
for token, value in {
    "TARGET_COUNT": str(len(deps)),
    "SLOTS": ",".join(slots),
    "DEFINITIONS": "\n".join(definitions),
    "WRAPPERS": "\n".join(wrappers),
    "PAIRS": ",".join(pairs),
    "HOOKS": "\n".join(hooks),
    "HOOK": hook,
}.items():
    harness = harness.replace(token, value)
(out / "harness.cpp").write_text(harness)
clang = Path(ndk_tool("clang++"))
provenance = source_hashes(
    "abi/extended_car_commands.cpp",
    "abi/jni_getters.cpp",
    "tools/test_jni_commands_arm.py",
    "reports/extended-car-commands.json",
    "reports/extended-car-commands-dependencies.json",
)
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
    str(ROOT / "abi/extended_car_commands.cpp"),
    str(ROOT / "abi/jni_getters.cpp"),
    str(out / "reference.S"),
    "-o",
    str(out / "commands-test.elf"),
]
build = subprocess.run(cmd, capture_output=True, text=True)
(out / "build.log").write_text(build.stdout + build.stderr)
if build.returncode:
    print(build.stderr)
    raise SystemExit(build.returncode)
run = subprocess.run(
    ["qemu-arm", str(out / "commands-test.elf")],
    capture_output=True,
    text=True,
    timeout=1200,
)
report = {
    "functions": len(rows),
    "native_targets": len(deps),
    "cache_branches": sum(len(r["caches"]) for r in rows),
    "comparisons": sum(len(r["caches"]) + 1 for r in rows) * 4096
    if run.returncode == 0
    else 0,
    "returncode": run.returncode,
    "stdout": run.stdout,
    "stderr": run.stderr,
    "source_sha256": provenance,
    "executed_test": "tools/test_extended_car_commands_arm.py",
    "scope": "All first-populated caches and empty selection, suffix presence masks, independent32-bit and byte-boundary Java arguments including up to seven stacked Java arguments, full-int Prius selector0/256, exact native call identity/this/argument vector and335cache identities. All38native bodies are typed recording boundaries here; native emitters have their separate source evidence.",
}
(ROOT / "reports/arm-extended-car-commands-differential.json").write_text(
    json.dumps(report, indent=2) + "\n"
)
print(
    json.dumps(
        {k: report[k] for k in ["returncode", "comparisons", "stdout", "stderr"]}
    )
)
raise SystemExit(run.returncode)
