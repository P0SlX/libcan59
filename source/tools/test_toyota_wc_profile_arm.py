#!/usr/bin/env python3
"""Compare Toyota Wc profile bodies and real camera JNI chain on ARM."""

from toolchain import ndk_tool
from pathlib import Path
from test_provenance import source_hashes
import ast, json, os, subprocess, sys

ROOT = Path(__file__).resolve().parents[1]
RE = ROOT.parent / "reverse-engineering"
sys.path.insert(0, str(RE / "scripts"))
from inventory import ELF

elf = ELF(ROOT.parent / "libcan59.so")
rows = json.loads((ROOT / "reports/toyota-wc-profile.json").read_text())
cases = int(os.environ.get("TOYOTA_WC_PROFILE_CASES", "73728"))
start = int(os.environ.get("TOYOTA_WC_PROFILE_START", "0"))
debug = int(os.environ.get("TOYOTA_WC_PROFILE_ADDR", "0"), 0)
out = ROOT / "build-toyota-wc-profile-differential"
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
wrappers = []
pairs = []
for r in rows:
    args = "object" + "".join(
        ",input"
        if typ == "unsigned char*"
        else (
            ",uint8_t(currentTrial*31337u+currentRepeat)"
            if i == 3
            else ",uint8_t(currentTrial >> " + str((i - 1) * 8) + ")"
        )
        for i, typ in enumerate(r["types"][1:], 1)
    )
    for prefix, target in [
        ("source_", "toyotaWcProfile_" + r["addr"][2:]),
        (
            "original_",
            "reinterpret_cast<void(*)("
            + ",".join(r["types"])
            + ")>(reference_image+"
            + r["addr"]
            + " + 1)",
        ),
    ]:
        wrappers.append(
            "static void "
            + prefix
            + r["addr"][2:]
            + "(){"
            + target
            + "("
            + args
            + ");}"
        )
    pairs.append(
        "{"
        + r["addr"]
        + ",source_"
        + r["addr"][2:]
        + ",original_"
        + r["addr"][2:]
        + "}"
    )
# Reuse only freestanding libc/ARM support routines; all profile fixtures follow below.
base = ast.parse((ROOT / "tools/test_ford_profile_arm.py").read_text())
raw = next(
    ast.literal_eval(n.value)
    for n in base.body
    if isinstance(n, ast.Assign)
    and any(isinstance(t, ast.Name) and t.id == "harness" for t in n.targets)
)
libc = raw[
    raw.index('extern "C" void* memcpy') : raw.index(
        "alignas(16) static uint32_t object"
    )
]
harness = r"""
#include "can59/abi/ToyotaWcProfile.hpp"
#include "can59/abi/JniCommands.hpp"
#include "can59/abi/JniGetters.hpp"
#include "can59/abi/Runtime.hpp"
#include <stddef.h>
#include <stdarg.h>
extern "C" uint8_t reference_image[];
LIBC
extern "C" int __cxa_atexit(void(*)(void*),void*,void*){return 0;}
extern "C" int __aeabi_atexit(void*,void(*)(void*),void*){return 0;}
void* __dso_handle;
void operator delete(void*) noexcept {}
void operator delete(void*,size_t) noexcept {}
CJNIHandler::CJNIHandler(){}
CJNIHandler::~CJNIHandler(){}
alignas(16) static uint32_t object[2048],snapshot[2048],expectedObject[2048],tableA[32],tableB[32];
alignas(16) static uint8_t packet[256],packetSnapshot[256],expectedPacket[256];
static unsigned currentAddress,currentTrial,currentRepeat,variant;static uint8_t* input;static bool originalActive;
struct Event{unsigned kind,a,b,c,d;uint8_t data[64];};struct Trace{unsigned count;Event events[16];};static Trace trace,expected;
static void diagnostic(unsigned kind,unsigned offset){char s[]="addr=00000000 case=00000000 kind=00000000 offset=00000000\n";const char* h="0123456789abcdef";unsigned at[]={5,19,33,49},v[]={currentAddress,currentTrial,kind,offset};for(unsigned j=0;j<4;++j)for(unsigned i=0;i<8;++i)s[at[j]+i]=h[(v[j]>>(28-4*i))&15];register unsigned r0 asm("r0")=1;register const char* r1 asm("r1")=s;register unsigned r2 asm("r2")=sizeof(s)-1;register unsigned r7 asm("r7")=4;asm volatile("svc 0":"+r"(r0):"r"(r1),"r"(r2),"r"(r7):"memory");}
extern "C" [[noreturn]] void abort(){diagnostic(99,0);register unsigned r0 asm("r0")=99;register unsigned r7 asm("r7")=1;asm volatile("svc 0"::"r"(r0),"r"(r7):"memory");__builtin_unreachable();}
extern "C" [[noreturn]] void __stack_chk_fail(){abort();}
extern "C" void __cxa_pure_virtual(){abort();}
// Host services retained by native_can's vtables must never execute in this scope.
extern "C" int __android_log_print(int,const char*,const char*,...){abort();}
extern "C" int snprintf(char*,size_t,const char*,...){abort();}
unsigned GetTickCount(){abort();}unsigned Sleep(int){abort();}unsigned Can_SendMsg(unsigned char*,int){abort();}
unsigned CCanHanler::GetUISubType(){abort();}unsigned CCanHanler::m_sSubType;
bool Can_IsMsgNumAvalid(){abort();}unsigned char Can_GetMsgNum(){abort();}unsigned char* Can_GetMsg(int){abort();}void Can_ResetMsgNum(){abort();}unsigned Can_GetMaxMsgNum(){abort();}unsigned Can_MsgNumAddOne(){abort();}void Can_SendPresetMsg(unsigned char,unsigned char*,unsigned char,unsigned char){abort();}unsigned Can_GetIapInfo(CanIapInfo&){abort();}
static Event& record(unsigned kind,unsigned a=0,unsigned b=0,unsigned c=0,unsigned d=0){if(trace.count==16)abort();auto& e=trace.events[trace.count++];e={};e.kind=kind;e.a=a;e.b=b;e.c=c;e.d=d;return e;}
static void mutate(unsigned kind){if(variant&1)object[0]=uintptr_t(kind&1?tableA:tableB);if(variant&2){object[1]^=0x1234567u+kind;object[0xccc/4]^=0x80000001u;}if(variant&4)for(unsigned i=0;i<64;++i)packet[i]^=uint8_t(0x81+i);if(variant&8)object[0xb34/4]=0;if(variant&16){void* value=nullptr;if(originalActive)memcpy(reference_image+0x25b01c,&value,4);else can59::abi::nativeCache(0x25b01c)=value;}}
static int keyCallback(unsigned long key){record(1,unsigned(key));mutate(1);return int(0x81234567u);}
static void camera(unsigned kind,void* self,unsigned command,uint8_t a,uint8_t b,uint8_t c){if(self!=object)abort();record(kind,command,a,b,c);mutate(kind);}
static void cameraA(void* self,unsigned cmd,uint8_t a,uint8_t b,uint8_t c){camera(2,self,cmd,a,b,c);}
static void cameraB(void* self,unsigned cmd,uint8_t a,uint8_t b,uint8_t c){camera(3,self,cmd,a,b,c);}
extern "C" char* strchr(const char* s,int c){for(;;++s){if(*s==char(c))return const_cast<char*>(s);if(!*s)return nullptr;}}
// Capture the real converter's format/double and materialize its exact bounded text.
extern "C" int sprintf(char* dest,const char* fmt,...){va_list ap;va_start(ap,fmt);double value=va_arg(ap,double);va_end(ap);if(strcmp(fmt,"%.1f℃")||value<0||value>126.5)abort();auto& e=record(4,uintptr_t(dest)-uintptr_t(object));memcpy(e.data,&value,8);strcpy(reinterpret_cast<char*>(e.data+8),fmt);unsigned twice=unsigned(value*2.0),integer=twice/2,n=0;if(integer>=100)dest[n++]=char('0'+integer/100);if(integer>=10)dest[n++]=char('0'+(integer/10)%10);dest[n++]=char('0'+integer%10);dest[n++]='.';dest[n++]=char('0'+(twice&1)*5);dest[n++]=char(0xe2);dest[n++]=char(0x84);dest[n++]=char(0x83);dest[n]=0;return int(n);}
WRAPPERS
static void source_ee048(){ToyotaWcCameraSet(reinterpret_cast<JNIEnv*>(0x1234),reinterpret_cast<jclass>(0x2345),jint(currentTrial),jint(currentTrial>>8),jint(currentTrial*31337u+currentRepeat));}
static void original_ee048(){reinterpret_cast<void(*)(JNIEnv*,jclass,jint,jint,jint)>(reference_image+0xee048 + 1)(reinterpret_cast<JNIEnv*>(0x1234),reinterpret_cast<jclass>(0x2345),jint(currentTrial),jint(currentTrial>>8),jint(currentTrial*31337u+currentRepeat));}
struct Pair{unsigned addr;void(*source)();void(*original)();};static const Pair pairs[]={PAIRS,{0xee048,source_ee048,original_ee048}};static const unsigned relocations[][2]={RELOCATIONS};
static void hookArm(unsigned addr,uintptr_t target){uint32_t insns[]={0xe51ff004u,unsigned(target)};memcpy(reference_image+addr,insns,8);}
static unsigned difference(const void* a,const void* b,unsigned n){auto x=(const uint32_t*)a,y=(const uint32_t*)b;for(unsigned i=0;i<n/4;++i)if(x[i]!=y[i])return i*4+1;return 0;}
extern "C" void (*__init_array_start[])();extern "C" void (*__init_array_end[])();
extern "C" int test_main(){for(auto f=__init_array_start;f!=__init_array_end;++f)(*f)();unsigned base=uintptr_t(reference_image);for(const auto& r:relocations){unsigned value=base+r[1];memcpy(reference_image+r[0],&value,4);}unsigned guard=uintptr_t(&__stack_chk_guard);memcpy(reference_image+0x252818,&guard,4);
HOOKS
 tableA[14]=uintptr_t(cameraA);tableB[14]=uintptr_t(cameraB);
 const unsigned edges[]={0,1,7,8,9,255,256,0x7fffffff,0x80000000,0xffffffff,0x55555555,0xaaaaaaaa,0x12345678,0xffff,0x10000,0xfffffffe};
 const unsigned aliases[]={0x184,0x25c,0x260,0x294,0x2a4,0x2a8,0xf68,0xf69,0xf70,0xfe8,0x1100,0x1101,0x1124,0x114c,0x1150,0x1154};
 for(const auto& pair:pairs)for(unsigned trial=START_CASE;trial<CASE_COUNT;++trial){if(DEBUG_ADDR&&pair.addr!=DEBUG_ADDR)continue;currentAddress=pair.addr;currentTrial=trial;variant=(trial>>8)&31;
  for(unsigned i=0;i<2048;++i)object[i]=(trial&8192)?trial*37+i*0x1234567u:edges[(trial>>4)%16];object[0]=uintptr_t((trial&1)?tableA:tableB);
  input=packet;
  for(unsigned repeat=0;repeat<3;++repeat){currentRepeat=repeat;for(unsigned i=0;i<256;++i)packet[i]=uint8_t(trial+i*31+repeat*17);packet[0]=uint8_t(trial);packet[1]=uint8_t(trial>>8);packet[2]=uint8_t(trial*7+repeat);packet[3]=uint8_t(trial);packet[4]=uint8_t(trial>>8);packet[5]=uint8_t(trial+repeat*71);packet[6]=uint8_t(trial>>8);packet[7]=uint8_t(trial);
   if(pair.addr==0x16fe62)for(unsigned i=0;i<30;++i){unsigned v=trial+i*997+repeat*17;packet[i*2]=uint8_t(v>>8);packet[i*2+1]=uint8_t(v);}if(pair.addr==0x1708ee)for(unsigned i=0;i<16;++i){unsigned v=trial+i*997+repeat*17;packet[i*2]=uint8_t(v);packet[i*2+1]=uint8_t(v>>8);}
   object[0xccc/4]=repeat==0?7:repeat==1?8:edges[(trial>>4)%16];object[0xb34/4]=(trial&64)?uintptr_t(keyCallback):0;
   input=packet;if(trial>=65536&&pair.addr!=0x170eaa&&pair.addr!=0xee048){unsigned off=aliases[(trial>>3)%16];if(pair.addr==0x1708ee)off&=~1u;input=reinterpret_cast<uint8_t*>(object)+off;memcpy(input,packet,64);}
   void* cache=(trial&32)?nullptr:object;memcpy(reference_image+0x25b01c,&cache,4);can59::abi::nativeCache(0x25b01c)=cache;
   memcpy(snapshot,object,sizeof object);memcpy(packetSnapshot,packet,256);trace={};originalActive=true;pair.original();expected=trace;memcpy(expectedObject,object,sizeof object);memcpy(expectedPacket,packet,256);void* expectedCache;memcpy(&expectedCache,reference_image+0x25b01c,4);memcpy(object,snapshot,sizeof object);memcpy(packet,packetSnapshot,256);
   trace={};originalActive=false;pair.source();if(difference(&trace,&expected,sizeof trace)){diagnostic(1,difference(&trace,&expected,sizeof trace)-1);return 1;}unsigned diff=difference(object,expectedObject,sizeof object);if(diff){diagnostic(2,diff-1);return 1;}diff=difference(packet,expectedPacket,256);if(diff){diagnostic(3,diff-1);return 1;}if(can59::abi::nativeCache(0x25b01c)!=expectedCache){diagnostic(4,0);return 1;}
  }
 }
 const char ok[]="PASS: Toyota Wc native bodies, real core/BCD/temperature/ID3 conversions and JNI camera chain match ARM\n";register unsigned r0 asm("r0")=1;register const char* r1 asm("r1")=ok;register unsigned r2 asm("r2")=sizeof(ok)-1;register unsigned r7 asm("r7")=4;asm volatile("svc 0":"+r"(r0):"r"(r1),"r"(r2),"r"(r7):"memory");return 0;
}
asm(".global _start\n.type _start,%function\n.thumb_func\n_start:\nbl test_main\nmov r7,#1\nsvc 0\n");
"""
index = json.loads((RE / "recovered/index.json").read_text())
plt = {r["name"]: int(r["addr"], 16) for r in index if int(r["addr"], 16) < 0xC43D0}
hooks = [
    "hookArm(" + hex(plt[name]) + ",uintptr_t(" + name + "));"
    for name in ["memcpy", "memset", "strcpy", "sprintf", "__stack_chk_fail"]
]
for token, value in {
    "LIBC": libc,
    "WRAPPERS": "\n".join(wrappers),
    "PAIRS": ",\n".join(pairs),
    "RELOCATIONS": ",\n".join(relocations),
    "HOOKS": "\n".join(hooks),
    "START_CASE": str(start),
    "CASE_COUNT": str(cases),
    "DEBUG_ADDR": str(debug),
}.items():
    harness = harness.replace(token, value)
(out / "harness.cpp").write_text(harness)
clang = Path(ndk_tool("clang++"))
provenance = source_hashes(
    "abi/toyota_wc_profile.cpp",
    "abi/temperature_aux.cpp",
    "abi/bcd_converters.cpp",
    "abi/id3_text.cpp",
    "abi/native_can.cpp",
    "src/CCan.cpp",
    "src/CCanBMWX1.cpp",
    "abi/native_can_iap.cpp",
    "abi/jni_commands.cpp",
    "abi/jni_getters.cpp",
    "tools/test_ford_profile_arm.py",
    "include/can59/abi/JniCommands.hpp",
    "include/can59/abi/JniGetters.hpp",
    "include/can59/abi/Runtime.hpp",
    "reports/toyota-wc-profile.json",
    "reports/jni-commands.json",
)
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
    "-ffp-contract=off",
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
    str(ROOT / "abi/toyota_wc_profile.cpp"),
    str(ROOT / "abi/temperature_aux.cpp"),
    str(ROOT / "abi/bcd_converters.cpp"),
    str(ROOT / "abi/id3_text.cpp"),
    str(ROOT / "abi/native_can.cpp"),
    str(ROOT / "src/CCan.cpp"),
    str(ROOT / "src/CCanBMWX1.cpp"),
    str(ROOT / "abi/native_can_iap.cpp"),
    str(ROOT / "abi/jni_commands.cpp"),
    str(ROOT / "abi/jni_getters.cpp"),
    str(out / "reference.S"),
    builtins,
    "-o",
    str(out / "native-test.elf"),
]
build = subprocess.run(cmd, capture_output=True, text=True)
(out / "build.log").write_text(build.stdout + build.stderr)
if build.returncode:
    print(build.stderr)
    raise SystemExit(build.returncode)
result = subprocess.run(
    ["qemu-arm", str(out / "native-test.elf")],
    capture_output=True,
    text=True,
    timeout=1200,
)
report = {
    "functions": len(rows),
    "integrated_pipelines": 1,
    "trials_per_function": cases,
    "start_case": start,
    "debug_address": hex(debug) if debug else None,
    "repeats": 3,
    "comparisons": (1 if debug else len(rows) + 1) * (cases - start) * 3
    if result.returncode == 0
    else 0,
    "returncode": result.returncode,
    "stdout": result.stdout,
    "stderr": result.stderr,
    "source_sha256": provenance,
    "executed_test": "tools/test_toyota_wc_profile_arm.py",
    "scope": "Seven Toyota Wc native bodies and existing ToyotaWcCameraSet JNI to real CameraSet. Real CCan subtype/key implementations, BCD, temperature and ID3 conversions are linked; only libc formatting and inert caller key/camera callbacks are instrumented. All byte values and byte pairs, subtype7/8/rejected, ID3 initialized sixteen UTF16 units, 61-byte YhPage2 and full object/input comparisons, bounded object aliases and three repeated calls; null/present JNI cache and callback mutations. Both new native and JNI methods are void; no unspecified register-return claim. No hardware or VM.",
}
if cases != 73728 or start or debug:
    report["scope"] = "Exploratory subset with same comparisons."
name = (
    "arm-toyota-wc-profile-differential.json"
    if cases == 73728 and not start and not debug
    else "arm-toyota-wc-profile-exploratory.json"
)
(ROOT / "reports" / name).write_text(json.dumps(report, indent=2) + "\n")
print(json.dumps(report, indent=2))
raise SystemExit(result.returncode)
