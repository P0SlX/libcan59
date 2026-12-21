#!/usr/bin/env python3
"""Compare Ford Mustang decoders through shared SYNC and dedicated vehicle/media JNI readers."""

from toolchain import ndk_tool
from test_provenance import source_hashes
from pathlib import Path
import json, os, re, subprocess, sys

ROOT = Path(__file__).resolve().parents[1]
RE = ROOT.parent / "reverse-engineering"
sys.path.insert(0, str(RE / "scripts"))
from inventory import ELF

elf = ELF(ROOT.parent / "libcan59.so")
rows = json.loads((ROOT / "reports/ford-getters.json").read_text())
cases = int(os.environ.get("FORD_MUSTANG_PIPELINE_CASES", "65536"))
debug_addr = int(os.environ.get("FORD_MUSTANG_PIPELINE_DEBUG_ADDR", "0"), 0)
start_case = int(os.environ.get("FORD_MUSTANG_PIPELINE_START_CASE", "0"), 0)
out = ROOT / "build-ford-mustang-profile-integrated"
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
getters = {r["name"]: r for r in rows}
getters.update(
    {
        r["name"]: r
        for r in json.loads((ROOT / "reports/media-getters.json").read_text())
    }
)
source_reader = next(
    r
    for r in json.loads((ROOT / "reports/jni-getters.json").read_text())
    if r["name"] == "FordMustangLzGetSrcInfo"
)
source_reader.update(arguments=[{"jni_type": "jobject"}])
getters[source_reader["name"]] = source_reader
decoders = {
    r["addr"]: r
    for r in json.loads((ROOT / "reports/ford-mustang-profile.json").read_text())
}
mapping = [
    ("0x1ec150", "FordGetSyncCnUI"),
    ("0x1ec264", "FordGetSyncCnUI"),
    ("0x1ec28e", "FordGetSyncCnUI"),
    ("0x1ec5a4", "FordGetSyncUsUI"),
    ("0x1ec5cc", "FordGetSyncUsUI"),
    ("0x1ec5f4", "FordGetSyncUsUI"),
    ("0x1ebfdc", "FordGetActivePark"),
    ("0x1ec620", "FordGetSyncSta"),
    ("0x1ecaa4", "FordGetSyncReq"),
    ("0x1ec48c", "FordMustangLzGetSrcInfo"),
    ("0x1ec2d8", "FordMustangLzGetRadioMenInfo"),
]
factory = json.loads((ROOT / "reports/factory.json").read_text())
assert any(
    c["constructor"] == "_ZN17CCanFordMustangLzC1Ev"
    and c["size"] == 6760
    and c["types"] == [401]
    for c in factory[0]["cases"]
)
assert re.search(
    r"\bcase\s+0x191\s*:\s*can59\s*::\s*abi\s*::\s*nativeCache\s*"
    r"\(\s*0x25b33c\s*\)\s*=",
    (ROOT / "abi/startup.cpp").read_text(),
), "Ford Mustang startup must assign the type 0x191 object to its native cache"
wrappers = []
pairs = []
for address, name in mapping:
    r = getters[name]
    args = ["env", "clazz"] + [
        "static_cast<jint>(values[" + str(i) + "])"
        if a["jni_type"] == "jint"
        else "reinterpret_cast<jobject>(values[" + str(i) + "])"
        for i, a in enumerate(r["arguments"])
    ]
    types = ["JNIEnv*", "jclass"] + [a["jni_type"] for a in r["arguments"]]
    key = address[2:] + "_" + r["addr"][2:]
    for prefix, dc, gc in [
        ("source_", "fordMustangProfile_" + address[2:], name),
        (
            "original_",
            "reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+"
            + address
            + " + 1)",
            "reinterpret_cast<void(*)("
            + ",".join(types)
            + ")>(reference_image+"
            + r["addr"]
            + " + 1)",
        ),
    ]:
        params = "nativeObject,packet"
        wrappers.append(
            "static jint "
            + prefix
            + key
            + "(JNIEnv* env,jclass clazz,const uintptr_t* values){"
            + dc
            + "("
            + params
            + ");"
            + gc
            + "("
            + ",".join(args)
            + ");return 0;}"
        )
    mode = 1 if name == "FordMustangLzGetRadioMenInfo" else 0
    pairs.append(
        "{"
        + address
        + ",source_"
        + key
        + ",original_"
        + key
        + ",1,{0x25b33c},"
        + str(mode)
        + "}"
    )
relocations = []
for addr, (kind, sym) in elf.reloc.items():
    if kind in (2, 21, 22, 23):
        value, external = elf.pointer(addr)
        if not external and value:
            relocations.append("{" + str(addr) + "u," + str(value) + "u}")
import ast

fixture = ast.parse((ROOT / "tools/test_ford_getters_arm.py").read_text())
harness = next(
    ast.literal_eval(n.value)
    for n in fixture.body
    if isinstance(n, ast.Assign)
    and any(isinstance(t, ast.Name) and t.id == "harness" for t in n.targets)
)


harness = harness.replace(
    "#include <initializer_list>",
    '#include <initializer_list>\n#include "can59/abi/FordMustangProfile.hpp"\n#include "can59/abi/MediaGetters.hpp"\n#include "can59/abi/JniMethods.hpp"',
)
harness = harness.replace(
    "static JNINativeInterface tableA,tableB;",
    "static uint32_t* nativeObject;static uint8_t packet[256],packetBefore[256],packetExpected[256],menuHeader[4];static unsigned nativeRepeat;static uint32_t nativeTable[16];\nstatic JNINativeInterface tableA,tableB;",
)
harness = harness.replace(
    "static unsigned groupOf(",
    r"""
extern "C" unsigned nativeGoto(void* self,int target) __asm__("_ZN4CCan7GotoWinEi");
extern "C" unsigned nativeGoto(void* self,int target){auto& e=event(40,"GotoWin",target);e.pointer=pointerValue(self);mutateState();return 0x76543210u;}
extern "C" unsigned long long nativeTick() __asm__("_Z12GetTickCountv");
extern "C" unsigned long long nativeTick(){auto& e=event(41,"Tick",nativeRepeat);(void)e;mutateState();return (uint64_t(currentTrial)<<32)|(currentTrial*73u+nativeRepeat);}
extern "C" unsigned nativeUiMode() __asm__("_Z13Can_GetUIModev");
extern "C" unsigned nativeUiMode(){unsigned mode=nativeRepeat==0?12:nativeRepeat==1?1:0;event(46,"UIMode",mode);mutateState();return mode;}
extern "C" unsigned nativeMute() __asm__("_Z17Can_ExdPopMuteSetv");
extern "C" unsigned nativeMute(){event(47,"Mute",0);mutateState();return 1;}
static unsigned nativeCommand2(void* self,unsigned command,uint8_t a,uint8_t b){auto& e=event(45,"Command2",command);e.pointer=pointerValue(self);e.data[0]=a;e.data[1]=b;mutateState();return 0x72345678u;}
static int nativeCallback(unsigned long value){event(42,"FordCallback",value);mutateState();return -123;}
extern "C" int __android_log_print(int level,const char* tag,const char* format,...){
 if(level!=3||!equalString(tag,"[lgb]CanNative")||!equalString(format,"sync menu item , i = %d, len = %d"))abort();
 __builtin_va_list ap;__builtin_va_start(ap,format);int selected=__builtin_va_arg(ap,int),length=__builtin_va_arg(ap,int);__builtin_va_end(ap);
 auto& e=event(43,format,selected);e.capacity=length;mutateState();return -1;
}
extern "C" int memcmp(const void* a,const void* b,size_t n){auto x=(const uint8_t*)a,y=(const uint8_t*)b;for(unsigned i=0;i<n;++i)if(x[i]!=y[i])return int(x[i])-int(y[i]);return 0;}
extern "C" void qsort(void* base,size_t count,size_t size,int(*compare)(const void*,const void*)){
 if(count>128||size!=8)abort();auto& e=event(44,"qsort",count);e.capacity=size;e.pointer=pointerValue(base);memcpy(e.data,base,count*8);
 auto* values=static_cast<uint32_t*>(base);
 for(unsigned i=1;i<count;++i)for(unsigned j=i;j&&compare(values+2*(j-1),values+2*j)>0;--j)for(unsigned k=0;k<2;++k){unsigned v=values[2*j+k];values[2*j+k]=values[2*(j-1)+k];values[2*(j-1)+k]=v;}
}
static unsigned groupOf(""",
)
harness = harness.replace(
    "  const unsigned bytes=currentBanks*sizeof(state[0]);",
    r"""
  for(unsigned slot:{0x25aeb8u,0x25b024u,0x25b2d8u,0x25b33cu}){void* ptr=nullptr;memcpy(reference_image+slot,&ptr,4);can59::abi::nativeCache(slot)=ptr;}
  can59::abi::fordMustangSource=uint8_t(trial>>8);
  const unsigned bytes=currentBanks*sizeof(state[0]);""",
)
harness = harness.replace(
    "   memcpy(snapshot,state,bytes);",
    r"""
   nativeRepeat=repeat;void* selected=can59::abi::nativeCache(0x25b33c);nativeObject=selected?static_cast<uint32_t*>(selected):state[0];
   for(unsigned i=0;i<256;++i)packet[i]=uint8_t(trial+i*31+repeat*17);
   packet[0]=uint8_t(trial);packet[1]=uint8_t(trial>>8);
   if(pair.addr==0x1ec150){packet[0]=uint8_t(trial%18+1);menuHeader[2]=uint8_t(trial>>8);nativeObject[0x1a60/4]=uintptr_t(menuHeader);}
   nativeObject[0xb30/4]=uintptr_t(nativeCallback);
   nativeTable[13]=uintptr_t(nativeCommand2);nativeObject[0]=uintptr_t(nativeTable);
   nativeObject[0x1a54/4]=(trial>>4)&1;nativeObject[0x1a48/4]=repeat;
   nativeObject[0x1a34/4]=trial&1;nativeObject[0x1a38/4]=(trial>>1)&1;
   if(pair.addr==0x1ec48c)nativeObject[0x162c/4]=repeat==0?0:repeat==1?2:edges[(trial>>3)%32];
   if(pair.addr==0x1ec2d8){
     packet[0]=uint8_t(trial%5);packet[1]=uint8_t((trial/5)%6+1);
     nativeObject[0xefc/4]=repeat==0?8:repeat==1?(trial>>8)%11:edges[(trial>>5)%32];
     values[1]=repeat==2?edges[(trial>>3)%32]:packet[0];values[2]=repeat==0?packet[1]-1:(trial>>4)%6;
   }

   const uint8_t previousHost=can59::abi::fordMustangSource;reference_image[0x25c0e8]=previousHost;
   memcpy(packetBefore,packet,sizeof packet);
   memcpy(snapshot,state,bytes);""",
)
harness = harness.replace(
    "expected.count=trace.count;",
    "uint8_t expectedHost=reference_image[0x25c0e8];memcpy(packetExpected,packet,sizeof packet);memcpy(packet,packetBefore,sizeof packet);can59::abi::fordMustangSource=previousHost;expected.count=trace.count;",
)
harness = harness.replace(
    "   if(oldReturn!=newReturn)",
    "   if(can59::abi::fordMustangSource!=expectedHost||difference(packet,packetExpected,sizeof packet)){diagnostic(pair.addr,trial,12,0);return 1;}\n   if(oldReturn!=newReturn)",
)
harness = harness.replace("  if(pair.mode)values[1]=edges[(trial>>3)%32];", "")
harness = harness.replace(
    "PASS: complete Ford JNI signatures, fields, arrays, return values, cache priorities/reloads and update clears match original ARM",
    "PASS: eleven Ford Mustang decoder-to-JNI paths, SYNC, source and radio presets and full state match original ARM",
)
index = json.loads((RE / "recovered/index.json").read_text())
strlen_plt = next(
    int(r["addr"], 16)
    for r in index
    if r["name"] == "strlen" and int(r["addr"], 16) < 0xC43D0
)
hooks = ["hookArm(" + hex(strlen_plt) + ",reinterpret_cast<uintptr_t>(strlen));"]
hooks += [
    "hookArm(" + r["addr"] + ",reinterpret_cast<uintptr_t>(__stack_chk_fail));"
    for r in index
    if r["name"] == "__stack_chk_fail" and int(r["addr"], 16) < 0xC43D0
]
for symbol, hook in [
    ("_ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc", "recordInit"),
    ("_ZN11CJNIHandler11SetIntFieldEPKci", "recordField"),
    ("_ZN11CJNIHandler7ReleaseEv", "recordRelease"),
    ("_ZN11CJNIHandler18SetStringCharFieldEPKcS1_", "recordString"),
    ("_ZN11CJNIHandler16SetIntArrayFieldEPKcPii", "recordArray"),
    ("_ZN11CJNIHandler17SetByteArrayFieldEPKciS1_i", "recordBytes"),
]:
    address = next(
        s["addr"] for s in elf.symbols if s["section"] and s["name"] == symbol
    )
    hooks.append(
        "hook(" + hex(address) + ",reinterpret_cast<uintptr_t>(" + hook + "));"
    )
for symbol, hook in [
    ("_ZN4CCan7GotoWinEi", "nativeGoto"),
    ("_Z12GetTickCountv", "nativeTick"),
    ("_Z13Can_GetUIModev", "nativeUiMode"),
    ("_Z17Can_ExdPopMuteSetv", "nativeMute"),
]:
    address = next(
        s["addr"] for s in elf.symbols if s["section"] and s["name"] == symbol
    )
    hooks.append(
        "hook(" + hex(address) + ",reinterpret_cast<uintptr_t>(" + hook + "));"
    )
for name in ["memcpy", "memset", "memcmp", "qsort", "__android_log_print"]:
    address = next(
        r["addr"] for r in index if r["name"] == name and int(r["addr"], 16) < 0xC43D0
    )
    hooks.append("hookArm(" + address + ",reinterpret_cast<uintptr_t>(" + name + "));")
for token, value in {
    "CACHE_SLOTS": "1",
    "BANK_COUNT": "2",
    "BANK_WORDS": "4096",
    "WRAPPERS": "\n".join(wrappers),
    "PAIRS": ",\n".join(pairs),
    "RELOCATIONS": ",\n".join(relocations),
    "HOOKS": "\n".join(hooks),
    "CASE_COUNT": str(cases),
    "START_CASE": str(start_case),
    "DEBUG_ADDR": str(debug_addr),
}.items():
    harness = harness.replace(token, value)
(out / "harness.cpp").write_text(harness)
clang = Path(ndk_tool("clang++"))
provenance = source_hashes(
    "abi/jni_getters.cpp",
    "abi/ford_getters.cpp",
    "abi/ford_mustang_profile.cpp",
    "abi/media_getters.cpp",
    "abi/native_commands.cpp",
    "abi/startup.cpp",
    "tools/test_ford_getters_arm.py",
    "reports/media-getters.json",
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
    str(ROOT / "abi/jni_getters.cpp"),
    str(ROOT / "abi/ford_getters.cpp"),
    str(ROOT / "abi/ford_mustang_profile.cpp"),
    str(ROOT / "abi/media_getters.cpp"),
    str(ROOT / "abi/native_commands.cpp"),
    str(out / "reference.S"),
    builtins,
    "-o",
    str(out / "jni-test.elf"),
]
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
    "executed_test": "tools/test_ford_mustang_profile_integrated_arm.py",
    "pipelines": len(mapping),
    "trials_per_function": cases,
    "start_case": start_case,
    "debug_address": hex(debug_addr) if debug_addr else None,
    "repeats": 3,
    "comparisons": (1 if debug_addr else len(mapping)) * (cases - start_case) * 3
    if result.returncode == 0
    else 0,
    "returncode": result.returncode,
    "stdout": result.stdout,
    "stderr": result.stderr,
    "source_sha256": provenance,
    "scope": "Eleven Ford Mustang decoder-to-JNI paths: Chinese menu/media/phone, three US texts, status/audio request, active park, source and five-band radio presets. All65536 byte-pair trials, three repeats, complete bounded records, exact JNI scalar/byte fields, cache and JNI table swaps, update-clear timing, actual SYNC menu helpers and SendCmd emitter. Preset reader has no index bound; tested indices stay0..5, all valid and invalid bands are checked. Text is exactly6 bytes. Factory401/allocation6760/cache0x25b33c checked. No VM or hardware.",
}
if cases != 65536 or start_case or debug_addr:
    report["scope"] = (
        "Exploratory trial interval ["
        + str(start_case)
        + ","
        + str(cases)
        + "), "
        + ("function " + hex(debug_addr) if debug_addr else "all functions")
        + " with the same state and JNI comparisons."
    )
name = (
    "arm-ford-mustang-profile-integrated-differential.json"
    if cases == 65536 and not start_case and not debug_addr
    else "arm-ford-mustang-profile-integrated-exploratory.json"
)
(ROOT / "reports" / name).write_text(json.dumps(report, indent=2) + "\n")
print(json.dumps(report, indent=2))
raise SystemExit(result.returncode)
