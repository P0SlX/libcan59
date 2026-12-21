#!/usr/bin/env python3
"""Compare complete native getters with original ARM functions under QEMU.

The original ELF sections are a TEST-ONLY fixture, never a production dependency.
Both sides call the same two recording dependency hooks (InitDataClass/SetIntField).
Tests compare calls in order, field values and all native state memory writes.
"""

from toolchain import ndk_tool
from test_provenance import source_hashes
from pathlib import Path
import json, subprocess, sys

ROOT = Path(__file__).resolve().parents[1]
sys.path.insert(0, str(ROOT.parent / "reverse-engineering/scripts"))
from inventory import ELF

elf = ELF(ROOT.parent / "libcan59.so")
rows = json.loads((ROOT / "reports/tpms-getters.json").read_text())
out = ROOT / "build-tpms-getters-differential"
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
harness = r"""
#include <stdint.h>
#include <stddef.h>
#include "can59/abi/JniGetters.hpp"
#include "can59/abi/TpmsGetters.hpp"
#include "can59/abi/Runtime.hpp"
extern "C" void* memcpy(void* d,const void* s,size_t n) { auto a=(unsigned char*)d;auto b=(const unsigned char*)s;for(size_t i=0;i<n;++i)a[i]=b[i];return d; }
extern "C" void* memset(void* d,int c,size_t n) { auto a=(unsigned char*)d;for(size_t i=0;i<n;++i)a[i]=(unsigned char)c;return d; }
extern "C" void __aeabi_memcpy(void* d,const void* s,size_t n) { memcpy(d,s,n); }
extern "C" void __aeabi_memcpy4(void* d,const void* s,size_t n) { memcpy(d,s,n); }
extern "C" void __aeabi_memcpy8(void* d,const void* s,size_t n) { memcpy(d,s,n); }
extern "C" void __aeabi_memclr(void* d,size_t n) { memset(d,0,n); }
extern "C" void __aeabi_memclr4(void* d,size_t n) { memset(d,0,n); }
extern "C" void __aeabi_memclr8(void* d,size_t n) { memset(d,0,n); }
extern "C" [[noreturn]] void abort() { register int r0 asm("r0")=99;register int r7 asm("r7")=1;asm volatile("svc 0"::"r"(r0),"r"(r7));__builtin_unreachable(); }
extern "C" int __aeabi_atexit(void*,void(*)(void*),void*) { return 0; }
extern "C" int __cxa_atexit(void(*)(void*),void*,void*) { return 0; }
void* __dso_handle;
struct Event { unsigned kind; const char* name; int value; unsigned pointer;int data[64]; };
struct Trace { Event events[100];unsigned count;JNIEnv* env;jobject object; };
static Trace trace,expected;
static int initResult=1;static unsigned currentTrial,currentBankCount;static bool originalActive;static void* selectedCan;
CCanHanler Can;
CCanHanler::CCanHanler() {}
CCanHanler::~CCanHanler() {}
extern "C" void* recordCan(void*);
CCan* CCanHanler::GetCanInfo() {return static_cast<CCan*>(recordCan(this));}
static bool equalString(const char* a,const char* b) { while(*a&&*a==*b) {++a;++b;} return *a==*b; }
static void event(unsigned kind,const char* name,int value) { if(trace.count>=100)abort();trace.events[trace.count++]={kind,name,value}; }
static void mutateState();
extern "C" int recordInit(void*,JNIEnv* env,jobject object,const char* name) {trace.env=env;trace.object=object;event(1,name,0);mutateState();return initResult;}
extern "C" void recordField(void*,const char* name,int value) {event(2,name,value);mutateState();}
// Dependency test doubles: the production implementation is tested separately.
CJNIHandler::CJNIHandler() {}
CJNIHandler::~CJNIHandler() {}
int CJNIHandler::InitDataClass(JNIEnv* env,jobject obj,const char* name) {return recordInit(this,env,obj,name);}
void CJNIHandler::SetIntField(const char* name,int value) {recordField(this,name,value);}
extern "C" unsigned char reference_image[];
using Fn=void(*)(JNIEnv*,jclass,jobject);
using IndexedFn=void(*)(JNIEnv*,jclass,jobject,int);
struct Pair { Fn source;IndexedFn indexed;unsigned addr;unsigned cacheCount;unsigned caches[6];bool handler; };
static const Pair pairs[]={PAIRS};
static const unsigned relocations[][2]={RELOCATIONS};
alignas(16) static uint32_t state[6][2048],snapshot[6][2048],expectedState[6][2048];
static unsigned pointerValue(const void* p) {uintptr_t base=reinterpret_cast<uintptr_t>(state),value=reinterpret_cast<uintptr_t>(p);return value>=base&&value<base+sizeof state?value-base:0xffffffffu;}
static void mutateState() {
 if(!(currentTrial&128))return;
 for(unsigned bank=0;bank<currentBankCount;++bank) {unsigned word=(0x700/4+(currentTrial*17+trace.count*31)%800);state[bank][word]^=0x9e3779b9u+trace.count;}
}
extern "C" void recordArray(void*,const char* name,int* values,int count) {
 if(count<0||count>64)abort();event(3,name,count);auto& e=trace.events[trace.count-1];e.pointer=pointerValue(values);memcpy(e.data,values,count*4);
 if(currentTrial&256)for(int i=0;i<count;++i)values[i]^=0x55550000u+trace.count+i;
 mutateState();
}
void CJNIHandler::SetIntArrayField(const char* name,int* values,int count) {recordArray(this,name,values,count);}
extern "C" void* recordCan(void*) {event(4,"GetCanInfo",0);return selectedCan;}
static void message(const char* p,unsigned n) {
    register unsigned r0 asm("r0")=1;register const char* r1 asm("r1")=p;register unsigned r2 asm("r2")=n;register unsigned r7 asm("r7")=4;
    asm volatile("svc 0":"+r"(r0):"r"(r1),"r"(r2),"r"(r7):"memory");
}
static void failure(unsigned vma,unsigned trial,unsigned kind) {
    char buf[]="FAIL vma=00000000 trial=0 kind=0\n";const char digits[]="0123456789abcdef";
    for(unsigned i=0;i<8;++i)buf[9+i]=digits[(vma>>(28-4*i))&15];buf[24]=char('0'+trial);buf[31]=char('0'+kind);message(buf,sizeof(buf)-1);
}
static void hook(unsigned addr,uintptr_t target) {
    // Thumb LDR.W PC,[PC,#0], followed by the target pointer; fixture only.
    const unsigned op=0xf000f8df;memcpy(reference_image+addr,&op,4);memcpy(reference_image+addr+4,&target,4);
}
extern "C" int test_main() {
    const unsigned base=reinterpret_cast<uintptr_t>(reference_image);for(const auto& relocation:relocations){unsigned value=base+relocation[1];memcpy(reference_image+relocation[0],&value,4);}
    hook(ARRAY_HELPER,reinterpret_cast<uintptr_t>(recordArray));hook(CAN_HELPER,reinterpret_cast<uintptr_t>(recordCan));
    hook(0xc9330,reinterpret_cast<uintptr_t>(recordInit));hook(0xc9348,reinterpret_cast<uintptr_t>(recordField));
    for(const auto& pair:pairs) {
        auto original=reinterpret_cast<Fn>(reference_image+pair.addr+1);
        for(unsigned trial=0;trial<4096;++trial) {
            currentTrial=trial;currentBankCount=pair.cacheCount?pair.cacheCount:1;
            const unsigned words[]={0,1,2,3,0x7f,0x80,0xff,0x100,0x7fff,0x8000,0xffff,0x10000,0x7fffffff,0x80000000,0xfffffffe,0xffffffff};
            for(unsigned bank=0;bank<currentBankCount;++bank)for(unsigned i=0;i<2048;++i)state[bank][i]=(trial>>6)<16?words[(trial>>6)%16]:(i*0x1234567u+bank*0x9e3779b9u+trial*37);
            unsigned bytes=currentBankCount*8192;memcpy(snapshot,state,bytes);
            for(unsigned c=0;c<pair.cacheCount;++c) {
                void* ptr=(trial&(1u<<c))?state[c]:nullptr;memcpy(reference_image+pair.caches[c],&ptr,4);can59::abi::nativeCache(pair.caches[c])=ptr;
            }
            selectedCan=(trial&1)?state[0]:nullptr;initResult=((trial>>6)&1)?1:0;
            auto env=reinterpret_cast<JNIEnv*>(0x1234);auto clazz=reinterpret_cast<jclass>(0x2345);auto dest=reinterpret_cast<jobject>(0x3456);
            unsigned wheel=trial<3584?(trial>>2)&255:words[(trial>>2)%16];
            for(unsigned repeat=0;repeat<3;++repeat) {
            memcpy(snapshot,state,bytes);originalActive=true;trace={};
            if(pair.indexed)reinterpret_cast<IndexedFn>(reference_image+pair.addr+1)(env,clazz,dest,static_cast<int>(wheel));else original(env,clazz,dest);
            expected=trace;memcpy(expectedState,state,bytes);memcpy(state,snapshot,bytes);
            originalActive=false;trace={};if(pair.indexed)pair.indexed(env,clazz,dest,static_cast<int>(wheel));else pair.source(env,clazz,dest);
            if(trace.count!=expected.count||trace.env!=expected.env||trace.object!=expected.object) {failure(pair.addr,trial,1);return 1;}
            for(unsigned j=0;j<trace.count;++j) {
                if(trace.events[j].kind!=expected.events[j].kind||trace.events[j].value!=expected.events[j].value||!equalString(trace.events[j].name,expected.events[j].name)||trace.events[j].pointer!=expected.events[j].pointer) {failure(pair.addr,trial,2);return 2;}
                for(unsigned k=0;k<64;++k)if(trace.events[j].data[k]!=expected.events[j].data[k]){failure(pair.addr,trial,4);return 4;}
            }
            for(unsigned i=0;i<bytes/4;++i)if(reinterpret_cast<uint32_t*>(state)[i]!=reinterpret_cast<uint32_t*>(expectedState)[i]) {failure(pair.addr,trial,3);return 3;}
            }
        }
    }
    const char success[]="PASS: all JNI getter traces and native memory effects match original ARM functions\n";
    message(success,sizeof(success)-1);return 0;
}
asm(".global _start\n.type _start,%function\n.thumb_func\n_start:\nbl test_main\nmov r7,#1\nsvc 0\n");
"""
entries = []
for row in rows:
    indexed = row["signature"].endswith(";I)V")
    entries.append(
        "{"
        + ("nullptr," + row["name"] if indexed else row["name"] + ",nullptr")
        + ","
        + row["addr"]
        + ","
        + str(len(row["caches"]))
        + ",{"
        + (",".join(row["caches"]) or "0")
        + "},"
        + str(row["uses_handler"]).lower()
        + "}"
    )
relocations = []
for addr, (kind, sym) in elf.reloc.items():
    if kind in (2, 21, 22, 23):
        value, external = elf.pointer(addr)
        if not external and value:
            relocations.append("{" + str(addr) + "u," + str(value) + "u}")
harness = harness.replace("PAIRS", ",\n".join(entries)).replace(
    "RELOCATIONS", ",\n".join(relocations)
)
for token, symbol in [
    ("ARRAY_HELPER", "_ZN11CJNIHandler16SetIntArrayFieldEPKcPii"),
    ("CAN_HELPER", "_ZN10CCanHanler10GetCanInfoEv"),
]:
    address = next(
        s["addr"] for s in elf.symbols if s["section"] and s["name"] == symbol
    )
    harness = harness.replace(token, hex(address))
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
    str(ROOT / "abi/jni_getters.cpp"),
    str(ROOT / "abi/tpms_getters.cpp"),
    str(out / "reference.S"),
    "-o",
    str(out / "jni-test.elf"),
]
provenance = source_hashes("abi/jni_getters.cpp", "abi/tpms_getters.cpp")
build = subprocess.run(cmd, capture_output=True, text=True)
(out / "build.log").write_text(build.stdout + build.stderr)
if build.returncode:
    print(build.stderr)
    raise SystemExit(build.returncode)
result = subprocess.run(
    ["qemu-arm", str(out / "jni-test.elf")],
    capture_output=True,
    text=True,
    timeout=1200,
)
report = {
    "functions": len(rows),
    "trials_per_function": 4096,
    "repeats": 3,
    "comparisons": len(rows) * 4096 * 3 if result.returncode == 0 else 0,
    "returncode": result.returncode,
    "stdout": result.stdout,
    "stderr": result.stderr,
    "scope": "45 complete ARM JNI getters; cache-presence combinations with distinct state banks, scalar patterns including signed word limits, InitDataClass success/failure, optional JNI-side state and array mutation, full array contents, calls in order and every state byte. Three repeated calls exercise update clears. Sitech wheel indices cover 0..255 plus signed/word edges. JNI helpers and GetCanInfo are recording boundaries; actual nativeCache registry supplies all slots.",
}
report["source_sha256"] = provenance
(ROOT / "reports/arm-tpms-getters-differential.json").write_text(
    json.dumps(report, indent=2) + "\n"
)
print(json.dumps(report, indent=2))
raise SystemExit(result.returncode)
