#!/usr/bin/env python3
"""Compare source-information senders, counters, timing and dependency order."""

from toolchain import ndk_bin
from pathlib import Path
from test_provenance import source_hashes
import bisect, csv, json, re, subprocess, sys

ROOT = Path(__file__).resolve().parents[1]
RE = ROOT.parent / "reverse-engineering"
sys.path.insert(0, str(RE / "scripts"))
from inventory import ELF

elf = ELF(ROOT.parent / "libcan59.so")
rows = json.loads((ROOT / "reports/source-senders.json").read_text())
extra_rows = (
    json.loads((ROOT / "reports/source-packets.json").read_text())
    + json.loads((ROOT / "reports/formatted-sources.json").read_text())
    + json.loads((ROOT / "reports/media-details.json").read_text())
)
deps = json.loads((ROOT / "reports/source-sender-dependencies.json").read_text())
deps.update(json.loads((ROOT / "reports/source-packet-dependencies.json").read_text()))
deps.update(
    json.loads((ROOT / "reports/formatted-source-dependencies.json").read_text())
)
deps.update(json.loads((ROOT / "reports/media-details-dependencies.json").read_text()))
out = ROOT / "build-media-details-integrated-differential"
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
index = json.loads((RE / "recovered/index.json").read_text())
byaddr = {int(r["addr"], 16): r for r in index}
plt = {r["name"]: int(r["addr"], 16) for r in index if int(r["addr"], 16) < 0xC43D0}
binroot = Path(ndk_bin())
asm = subprocess.check_output(
    [
        str(binroot / "llvm-objdump"),
        "-d",
        "--triple=thumbv7-linux-gnueabi",
        str(ROOT.parent / "libcan59.so"),
    ],
    text=True,
)
state_rows = json.loads((ROOT / "reports/media-state.json").read_text())
rows += state_rows
deps.update(json.loads((ROOT / "reports/media-state-dependencies.json").read_text()))
control_rows = json.loads((ROOT / "reports/source-control.json").read_text())
rows += [r for r in control_rows if r["name"].endswith("::SendSourceInfo")]
extra_rows += [r for r in control_rows if not r["name"].endswith("::SendSourceInfo")]
deps.update(json.loads((ROOT / "reports/source-control-dependencies.json").read_text()))
time_rows = json.loads((ROOT / "reports/time-senders.json").read_text())
extra_rows += time_rows
deps.update(json.loads((ROOT / "reports/time-senders-dependencies.json").read_text()))
query_rows = json.loads((ROOT / "reports/query-senders.json").read_text())
extra_rows += query_rows
deps.update(json.loads((ROOT / "reports/query-senders-dependencies.json").read_text()))
query_aux_rows = json.loads((ROOT / "reports/query-aux.json").read_text())
extra_rows += query_aux_rows
deps.update(json.loads((ROOT / "reports/query-aux-dependencies.json").read_text()))
ui_rows = json.loads((ROOT / "reports/ui-bridge.json").read_text())
common_rows = json.loads((ROOT / "reports/common-bridge.json").read_text())
selected = sorted(int(r["addr"], 16) for r in rows + extra_rows)
self_symbols = {
    s for r in rows + extra_rows + ui_rows + common_rows for s in r["symbols"]
} | {"_Z5Sleepi"}
calls = []
for m in re.finditer(
    r"^\s*([0-9a-f]+):\s+(?:[0-9a-f]{4}\s+){2}(bl|blx|b\.w)\s+0x([0-9a-f]+)", asm, re.M
):
    address = int(m[1], 16)
    target = int(m[3], 16)
    i = bisect.bisect_right(selected, address) - 1
    if i < 0 or address >= selected[i] + byaddr[selected[i]]["size"]:
        continue
    dep = deps.get(hex(target))
    if not dep or dep["symbol"] in self_symbols:
        continue
    if m[2] == "blx":
        raise ValueError("Unexpected ARM call to a typed Thumb dependency")
    calls.append({"addr": hex(address), "target": hex(target), "link": m[2] == "bl"})
(out / "call-sites.json").write_text(json.dumps(calls, indent=2) + "\n")
globals_rows = json.loads(
    (ROOT / "reports/media-state-globals.json").read_text()
) + json.loads((ROOT / "reports/time-senders-globals.json").read_text())
harness = r"""
#include "can59/abi/SourceSenders.hpp"
#include "can59/abi/SourcePackets.hpp"
#include "can59/abi/FormattedSources.hpp"
#include "can59/abi/MediaDetails.hpp"
#include "can59/abi/MediaState.hpp"
#include "can59/abi/SourceControl.hpp"
#include "can59/abi/TimeSenders.hpp"
#include "can59/abi/QuerySenders.hpp"
#include "can59/abi/QueryAux.hpp"
#include <stddef.h>
#include <ctime>
extern "C" void* memcpy(void* d,const void* s,size_t n) {auto a=(unsigned char*)d;auto b=(const unsigned char*)s;size_t i=0;if(!((uintptr_t(a)|uintptr_t(b))&3u)) {for(;i+4<=n;i+=4)*reinterpret_cast<uint32_t*>(a+i)=*reinterpret_cast<const uint32_t*>(b+i);}for(;i<n;++i)a[i]=b[i];return d;}
extern "C" void* memset(void* d,int c,size_t n) {auto a=(unsigned char*)d;for(size_t i=0;i<n;++i)a[i]=(unsigned char)c;return d;}
extern "C" int memcmp(const void* a,const void* b,size_t n) {auto x=(const uint8_t*)a;auto y=(const uint8_t*)b;for(size_t i=0;i<n;++i)if(x[i]!=y[i])return int(x[i])-int(y[i]);return 0;}
extern "C" void __aeabi_memcpy4(void* d,const void* s,size_t n) {memcpy(d,s,n);}
extern "C" void __aeabi_memcpy8(void* d,const void* s,size_t n) {memcpy(d,s,n);}
extern "C" void __aeabi_memclr4(void* d,size_t n) {memset(d,0,n);}
extern "C" void __aeabi_memclr8(void* d,size_t n) {memset(d,0,n);}
static unsigned object[131072],snapshot[131072],expectedObject[131072],variant,command,currentAddress,currentCase,subtype,fsType,tick,duration;
static uint8_t frame[512],frameSnapshot[512],frameExpected[512],globalExpected[GLOBAL_BYTES];
static unsigned virtualTable[32];
extern "C" {int32_t __stack_chk_guard=0x5b7ac321;}
extern "C" [[noreturn]] void abort();
extern "C" [[noreturn]] void __stack_chk_fail() {abort();}
GLOBAL_DECLARATIONS
extern "C" unsigned char reference_image[];
static uint8_t* caches[]={GLOBAL_POINTERS};
static const unsigned cacheAddresses[]={GLOBAL_ADDRESSES},cacheSizes[]={GLOBAL_SIZES};static const uint8_t cacheInitial[][390]={GLOBAL_INITIAL};
struct Event {unsigned kind,count,args[8],dataSize;uint8_t data[64];};struct Trace {unsigned count;Event events[128];};static Trace trace,expected;
static unsigned pointerValue(const void* p) {uintptr_t value=reinterpret_cast<uintptr_t>(p),ob=reinterpret_cast<uintptr_t>(object),fb=reinterpret_cast<uintptr_t>(frame);if(!value)return 0;if(value>=ob && value<ob+sizeof object)return 0xa0000000u+value-ob;if(value>=fb&&value<fb+sizeof frame)return 0xb0000000u+value-fb;for(unsigned c=0;c<GLOBAL_COUNT;++c) {uintptr_t native=reinterpret_cast<uintptr_t>(caches[c]),ref=reinterpret_cast<uintptr_t>(reference_image+cacheAddresses[c]);if(value>=native&&value<native+cacheSizes[c])return 0xd0000000u+cacheAddresses[c]+value-native;if(value>=ref&&value<ref+cacheSizes[c])return 0xd0000000u+cacheAddresses[c]+value-ref;}return 0xc0000000u;}
static void record(unsigned kind,unsigned count,const unsigned* args) {if(trace.count>=128)__builtin_trap();auto& e=trace.events[trace.count++];e={};e.kind=kind;e.count=count;for(unsigned i=0;i<count;++i)e.args[i]=args[i];}
static void data(const uint8_t* p) {if(!p)return;auto& e=trace.events[trace.count-1];e.dataSize=16;memcpy(e.data,p,16);}
extern "C" int usleep(unsigned microseconds) {unsigned args[]={microseconds};record(0xf000000a,1,args);return variant&1?-1:0;}
static unsigned effect(unsigned kind,void* self) {auto p=static_cast<unsigned*>(self);++p[1];if(variant&1) {static_cast<uint8_t*>(self)[0x43f]^=0x55;frame[3]^=0x33;}return 0x81000000u+kind+subtype;}
static void uiCallback(int value) {unsigned args[]={static_cast<unsigned>(value)};record(0xf0000001,1,args);effect(0,object);}
static unsigned metadataCallback(void* buffer) {
 unsigned args[]={pointerValue(buffer)};record(0xf000000c,1,args);auto words=static_cast<uint16_t*>(buffer);
 for(unsigned i=0;i<195;++i)words[i]=(i%65)<command%65?uint16_t(0x41+(command+i)%26):0;
 return (variant>>1)&1;
}
static uintptr_t packetAddress,originalPacketAddress,retainedPacketAddress,originalRetainedPacketAddress;
static unsigned virtualTransmit(void* self,unsigned command,void* payload,unsigned length) {
 auto bytes=static_cast<uint8_t*>(payload);if(length>64)abort();packetAddress=reinterpret_cast<uintptr_t>(bytes);
 if(static_cast<unsigned*>(self)[0x246]==packetAddress+6)retainedPacketAddress=packetAddress;
 unsigned args[]={pointerValue(self),command,pointerValue(bytes),length};record(0xf0000002,4,args);
 auto& e=trace.events[trace.count-1];e.dataSize=length;memcpy(e.data,bytes,length);
 if((variant&1)&&length)bytes[length-1]^=0x5a;
 return effect(0xf0000002,self);
}
static unsigned virtualConnect(void* self) {unsigned args[]={pointerValue(self)};record(0xf0000006,1,args);return effect(0xf0000006,self);}
static void virtualCommand1(void* self,unsigned cmd,unsigned char a) {unsigned args[]={pointerValue(self),cmd,a};record(0xf0000007,3,args);effect(0xf0000007,self);}
static void virtualCommand2(void* self,unsigned cmd,unsigned char a,unsigned char b) {unsigned args[]={pointerValue(self),cmd,a,b};record(0xf0000008,4,args);effect(0xf0000008,self);}
static void virtualCommand3(void* self,unsigned cmd,unsigned char a,unsigned char b,unsigned char c) {unsigned args[]={pointerValue(self),cmd,a,b,c};record(0xf000000d,5,args);effect(0xf000000d,self);}
static void virtualCommand4(void* self,unsigned cmd,unsigned char a,unsigned char b,unsigned char c,unsigned char d) {unsigned args[]={pointerValue(self),cmd,a,b,c,d};record(0xf000000e,6,args);effect(0xf000000e,self);}
static void virtualQuery4(void* self,unsigned char a,unsigned char b,unsigned char c,unsigned char d) {unsigned args[]={pointerValue(self),a,b,c,d};record(0xf000000f,5,args);effect(0xf000000f,self);}
static unsigned virtualStart(void* self) {unsigned args[]={pointerValue(self)};record(0xf000000b,1,args);return effect(0xf000000b,self);}
static unsigned textHash(const char* s) {unsigned h=0;while(*s)h=h*31+uint8_t(*s++);return h;}
extern "C" int __android_log_print(int priority,const char* tag,const char* format,...) {__builtin_va_list ap;__builtin_va_start(ap,format);unsigned value=0;for(const char* p=format;*p;++p)if(*p=='%') {value=__builtin_va_arg(ap,unsigned);break;}__builtin_va_end(ap);unsigned args[]={unsigned(priority),textHash(tag),textHash(format),value};record(0xf0000003,4,args);return 0;}
extern "C" char* strcpy(char* dest,const char* src) {unsigned args[]={pointerValue(dest),textHash(src)};record(0xf0000004,2,args);unsigned i=0;do{dest[i]=src[i];}while(src[i++]);return dest;}
extern "C" size_t strlen(const char* s) {size_t n=0;while(s[n])++n;return n;}
extern "C" char* strchr(const char* text,int target) {for(;;++text) {if(*text==char(target))return const_cast<char*>(text);if(!*text)return nullptr;}}
extern "C" char* strstr(const char* text,const char* needle) {if(!*needle)return const_cast<char*>(text);for(;*text;++text) {unsigned i=0;while(needle[i]&&text[i]==needle[i])++i;if(!needle[i])return const_cast<char*>(text);}return nullptr;}
static unsigned number(char* out,uint64_t value,unsigned width,char padding) {char reversed[32];unsigned digits=0;do {reversed[digits++]='0'+value%10;value/=10;}while(value);unsigned n=0;while(n+digits<width)out[n++]=padding;while(digits)out[n++]=reversed[--digits];return n;}
extern "C" int sprintf(char* dest,const char* fmt,...) {
 __builtin_va_list ap;__builtin_va_start(ap,fmt);unsigned values[8]={pointerValue(dest),textHash(fmt)},count=2,length=0;
 for(const char* p=fmt;*p;++p) {
  if(*p!='%') {dest[length++]=*p;continue;}
  ++p;char padding=*p=='0'?'0':' ';unsigned width=0;while(*p>='0'&&*p<='9')width=width*10+unsigned(*p++-'0');
  unsigned precision=6;if(*p=='.') {precision=0;++p;while(*p>='0'&&*p<='9')precision=precision*10+unsigned(*p++-'0');}
  if(*p=='d'||*p=='i'||*p=='u') {unsigned raw=__builtin_va_arg(ap,unsigned);values[count++]=raw;int32_t value=static_cast<int32_t>(raw);if(value<0&&*p!='u') {dest[length++]='-';if(width)--width;length+=number(dest+length,uint64_t(-int64_t(value)),width,padding);}else length+=number(dest+length,raw,width,padding);}
  else if(*p=='f') {double value=__builtin_va_arg(ap,double);uint64_t bits;memcpy(&bits,&value,8);values[count++]=unsigned(bits);values[count++]=unsigned(bits>>32);if(precision>2||value<0||value>100000)abort();unsigned scale=precision==2?100:precision==1?10:1;uint64_t rounded=uint64_t(value*scale+0.5);length+=number(dest+length,rounded/scale,0,' ');if(precision) {dest[length++]='.';length+=number(dest+length,rounded%scale,precision,'0');}}
  else if(*p=='s') {const char* value=__builtin_va_arg(ap,const char*);values[count++]=textHash(value);while(*value)dest[length++]=*value++;}
  else if(*p=='%')dest[length++]='%';else abort();
  if(count>8||length>40)abort();
 }
 __builtin_va_end(ap);dest[length]=0;record(0xf0000005,count,values);return int(length);
}


// Actual UI wrapper sources now run on both sides. Only their JNI boundary is
// replaced, with the same camera/audio/time fixture values used by the profiles.
static unsigned uiObject;
static void uiEvent(unsigned kind,unsigned self,const char* method=nullptr,unsigned argument=0) {
 if(self!=uiObject)abort();unsigned args[]={argument};record(kind,method?1:0,args);
 if(method){auto& e=trace.events[trace.count-1];e.dataSize=strlen(method)+1;if(e.dataSize>sizeof e.data)abort();memcpy(e.data,method,e.dataSize);}
}
extern "C" unsigned uiConstruct(unsigned) __asm__("_ZN13CJNIUIHandlerC1Ev");
extern "C" unsigned uiDestroy(unsigned) __asm__("_ZN13CJNIUIHandlerD1Ev");
extern "C" unsigned uiGet(unsigned,const char*) __asm__("_ZN13CJNIUIHandler13GetIntFuncValEPKc");
extern "C" unsigned uiInt(unsigned,const char*,unsigned) __asm__("_ZN13CJNIUIHandler15CallIntParaFuncEPKci");
extern "C" unsigned uiConstruct(unsigned self) {if(uiObject)abort();uiObject=self;memset(reinterpret_cast<void*>(self),0,8);uiEvent(0xf1000001,self);return self;}
extern "C" unsigned uiDestroy(unsigned self) {uiEvent(0xf1000002,self);uiObject=0;return variant^0xdeaddead;}
extern "C" unsigned uiGet(unsigned self,const char* name) {
 uiEvent(0xf1000003,self,name);
 UI_VALUE_CASES
 abort();
}
extern "C" unsigned uiInt(unsigned self,const char* name,unsigned value) {uiEvent(0xf1000004,self,name,value);if(textHash(name)!=textHash("SoSync"))abort();return variant&1;}
// These helpers are required by linked UI exports but are outside the profile
// paths of this integration fixture. Abort if that assumption ever changes.
extern "C" void uiUnexpectedInit(unsigned,const char*,const char*) __asm__("_ZN13CJNIUIHandler7InitObjEPKcS1_");
extern "C" unsigned uiUnexpectedField(unsigned,const char*) __asm__("_ZN13CJNIUIHandler11GetIntFieldEPKc");
extern "C" void uiUnexpectedString(unsigned,const char*,char*,unsigned) __asm__("_ZN13CJNIUIHandler14GetStringFieldEPKcPci");
extern "C" unsigned uiUnexpectedInt3(unsigned,const char*,unsigned,unsigned,unsigned) __asm__("_ZN13CJNIUIHandler15CallIntParaFuncEPKciii");
extern "C" unsigned uiUnexpectedInt6(unsigned,const char*,unsigned,unsigned,unsigned,unsigned,unsigned,unsigned) __asm__("_ZN13CJNIUIHandler15CallIntParaFuncEPKciiiiii");
extern "C" unsigned uiUnexpectedBytes(unsigned,const char*,unsigned char*,int) __asm__("_ZN13CJNIUIHandler17CallByteParaArrayEPKcPhi");
extern "C" void uiUnexpectedInit(unsigned,const char*,const char*) {abort();}
extern "C" unsigned uiUnexpectedField(unsigned,const char*) {abort();}
extern "C" void uiUnexpectedString(unsigned,const char*,char*,unsigned) {abort();}
extern "C" unsigned uiUnexpectedInt3(unsigned,const char*,unsigned,unsigned,unsigned) {abort();}
extern "C" unsigned uiUnexpectedInt6(unsigned,const char*,unsigned,unsigned,unsigned,unsigned,unsigned,unsigned) {abort();}
extern "C" unsigned uiUnexpectedBytes(unsigned,const char*,unsigned char*,int) {abort();}

// Convert the date fixture through the actual GetLocalTime implementation.
// The real Can_GetIpodInfo is also linked: it returns 1 and writes nothing.
extern "C" {unsigned char ftsetting[0x1000],armpara1[256];}
static std::tm fixtureTime;
extern "C" std::time_t time(std::time_t* output) {unsigned args[]={tick};record(0xf2000001,1,args);*output=static_cast<std::time_t>(tick);return *output;}
extern "C" std::tm* localtime(const std::time_t* input) {
 unsigned args[]={static_cast<unsigned>(*input)};record(0xf2000002,1,args);
 const int years[]={1999,2000,2001,2026,2099,255,65535,0};fixtureTime={};fixtureTime.tm_year=years[variant%8]-1900;fixtureTime.tm_mon=command%12;fixtureTime.tm_wday=command%7;fixtureTime.tm_mday=1+command%31;fixtureTime.tm_hour=command%24;fixtureTime.tm_min=command%60;fixtureTime.tm_sec=(command+13)%60;return &fixtureTime;
}
// Common exports not reached by these profile paths retain linkable boundaries,
// but fail this fixture if called unexpectedly. The standalone common test covers them.
extern "C" void c_SendCanMsgConfig(unsigned char*,int) {abort();}
extern "C" void c_SendClock(unsigned char,unsigned char,unsigned char) {abort();}
extern "C" unsigned c_SendCan360Msg(unsigned char,unsigned char,unsigned char,unsigned char,unsigned char,unsigned char,unsigned char,unsigned char) {abort();}
extern "C" unsigned c_GetCarLang() {abort();}
extern "C" void c_SetCarLang(int) {abort();}
extern "C" unsigned c_IIc_1_SendOneByte(unsigned short,unsigned char,unsigned char) {abort();}

DEFINITIONS
extern "C" unsigned char reference_image[];
WRAPPERS
using Fn=uint32_t(*)(void*,uint8_t*,unsigned);struct Pair {unsigned addr;Fn source;Fn original;unsigned size;unsigned extra;bool returnsValue;};static const Pair pairs[]={PAIRS};
static const unsigned relocations[][2]={RELOCATION_DATA};
static void put(unsigned offset,unsigned value) {memcpy(reference_image+offset,&value,4);}
static void hookCall(unsigned offset,uintptr_t target,bool link) {
 const uint32_t bits=static_cast<uint32_t>((target&~1u)-reinterpret_cast<uintptr_t>(reference_image+offset+4)),sign=(bits>>24)&1;
 uint16_t code[2]={static_cast<uint16_t>(0xf000|(sign<<10)|((bits>>12)&1023)),static_cast<uint16_t>((link?0xd000:0x9000)|((1^((bits>>23)&1)^sign)<<13)|((1^((bits>>22)&1)^sign)<<11)|((bits>>1)&2047))};memcpy(reference_image+offset,code,4);
}
static void hookArm(unsigned offset,uintptr_t target) {put(offset,0xe51ff004);put(offset+4,target);}
static void message(const char* p,unsigned n) {register unsigned r0 asm("r0")=1;register const char* r1 asm("r1")=p;register unsigned r2 asm("r2")=n;register unsigned r7 asm("r7")=4;asm volatile("svc 0":"+r"(r0):"r"(r1),"r"(r2),"r"(r7):"memory");}
static unsigned difference(const void* a,const void* b,unsigned n) {auto x=(const uint8_t*)a;auto y=(const uint8_t*)b;unsigned i=0;if(!((uintptr_t(x)|uintptr_t(y))&3u)) {for(;i+4<=n;i+=4)if(*reinterpret_cast<const uint32_t*>(x+i)!=*reinterpret_cast<const uint32_t*>(y+i))break;}for(;i<n;++i)if(x[i]!=y[i])return i+1;return 0;}
static void diagnostic(unsigned addr,unsigned caseIndex,unsigned kind,unsigned offset) {char buf[]="addr=00000000 case=00000000 kind=00000000 offset=00000000\n";const char* h="0123456789abcdef";unsigned pos[]={5,19,33,49};unsigned values[]={addr,caseIndex,kind,offset};for(unsigned j=0;j<4;++j)for(unsigned i=0;i<8;++i)buf[pos[j]+i]=h[(values[j]>>(28-4*i))&15];message(buf,sizeof(buf)-1);}
extern "C" [[noreturn]] void abort() {diagnostic(currentAddress,currentCase,99,0);register unsigned r0 asm("r0")=2;register unsigned r7 asm("r7")=1;asm volatile("svc 0"::"r"(r0),"r"(r7):"memory");__builtin_unreachable();}
extern "C" int test_main() {
 const auto base=reinterpret_cast<unsigned>(reference_image);for(const auto& r:relocations)put(r[0],base+r[1]);
 HOOKS
 LIBC_SETUP
 put(0x252818,reinterpret_cast<uintptr_t>(&__stack_chk_guard));
 unsigned failures=0;const unsigned subtypes[]={0,1,2,3,4,5,7,8,9,10,11,12,15,16,31,255},factories[]={1,3,0xf0,0x88,0x16c,0xfc,0x76,0xe2},lengths[]={0,1,2,3,4,5,6,7,8,9,10,12,16,24,32,64};
 for(const auto& pair:pairs) {
  for(unsigned caseIndex=0;caseIndex<8192;++caseIndex) {
   variant=(caseIndex/256)%32;command=caseIndex%256;currentAddress=pair.addr;currentCase=caseIndex;subtype=subtypes[variant%16];fsType=factories[variant%8];tick=variant&1?0xffffffffu-command:command*1001;
   const unsigned states[]={0,1,2,3,4,5,9,10,19,20,99,100,255,0x7fffffffu,0x80000000u,0xffffffffu};for(unsigned i=0;i<pair.size/4;++i)object[i]=variant<16?states[variant]:variant<24?command:(i%2)?command:states[variant%16];object[0xccc/4]=subtype;object[0xefc/4]=lengths[variant%16];
   const unsigned durations[]={0,1,59,60,61,119,120,3599,3600,5999,7199,7200,15359,15360,15361,32767};duration=variant<16?durations[variant]:command*61;object[0x45b]=(command*37)%6000;const unsigned matrix=(variant/4)%4;const unsigned sides[]={0,1,2,255};unsigned side=sides[(caseIndex/4096)%4];const uint8_t patterns[]={0,1,2,3,7,15,16,31,32,63,64,127,128,129,254,255};
   for(unsigned i=0;i<sizeof frame;++i)frame[i]=matrix==0?uint8_t(command+i*37+variant*29):matrix==1?uint8_t(command):matrix==2?uint8_t(i==variant?command:patterns[(i+variant)%16]):uint8_t((i&1)?command:patterns[variant%16]);
   uint8_t* input=frame;
   if(pair.addr==0x120a14) {object[0xb44/4]=(variant&1)?reinterpret_cast<uintptr_t>(metadataCallback):0;object[0xf20/4]=variant%4;object[0xf24/4]=(variant/4)%4;
    // Mode 9 consumes the same local bytes as GetLocalTime. Since the
    // actual iPod getter never writes, keep this path inside its defined domain.
    if(command==9){tick=0x10000u+variant*10000u;object[0xf68/4]=0;}
   }
   if(pair.addr==0x139bbc)reinterpret_cast<uint8_t*>(object)[0xf1a]=(variant>>3)&1;

   if(pair.addr==0x13db5c){object[0xfa0/4]=variant&1;object[0xfa4/4]=command-1;}
   if(pair.addr==0x1435b8||pair.addr==0x1de3d4)object[0xf18/4]=(variant%8==0);
   object[0xb30/4]=(variant&1)?reinterpret_cast<uintptr_t>(uiCallback):0;virtualTable[0x2c/4]=reinterpret_cast<uintptr_t>(virtualTransmit);virtualTable[0x18/4]=reinterpret_cast<uintptr_t>(virtualConnect);virtualTable[0x30/4]=reinterpret_cast<uintptr_t>(virtualCommand1);virtualTable[0x34/4]=reinterpret_cast<uintptr_t>(virtualCommand2);virtualTable[0x38/4]=reinterpret_cast<uintptr_t>(virtualCommand3);virtualTable[0x3c/4]=reinterpret_cast<uintptr_t>(virtualCommand4);virtualTable[0x58/4]=reinterpret_cast<uintptr_t>(virtualQuery4);virtualTable[0x1c/4]=reinterpret_cast<uintptr_t>(virtualStart);object[0]=reinterpret_cast<uintptr_t>(virtualTable);
   for(unsigned c=0;c<GLOBAL_COUNT;++c) {for(unsigned i=0;i<cacheSizes[c];++i)caches[c][i]=reference_image[cacheAddresses[c]+i]=variant<4?cacheInitial[c][i]:cacheSizes[c]>4?uint8_t(variant*23+i*37):uint8_t(states[variant%16]>>(8*i));}
   // Repeat with retained object state and an advancing clock, exercising
   // counters, timer gates, date updates and unchanged-date suppression.
   for(unsigned repeat=0;repeat<3;++repeat) {
   if(repeat)tick += 2003;
   memcpy(snapshot,object,pair.size);memcpy(frameSnapshot,frame,sizeof frame);trace.count=0;packetAddress=0;retainedPacketAddress=0;
   unsigned original=pair.original(object,input,side);if(uiObject)abort();
   originalPacketAddress=packetAddress;originalRetainedPacketAddress=retainedPacketAddress;for(unsigned c=0,off=0;c<GLOBAL_COUNT;++c)for(unsigned i=0;i<cacheSizes[c];++i)globalExpected[off++]=reference_image[cacheAddresses[c]+i];expected.count=trace.count;memcpy(expected.events,trace.events,trace.count*sizeof(Event));memcpy(expectedObject,object,pair.size);memcpy(frameExpected,frame,sizeof frame);
   memcpy(object,snapshot,pair.size);memcpy(frame,frameSnapshot,sizeof frame);trace.count=0;packetAddress=0;retainedPacketAddress=0;unsigned source=pair.source(object,input,side);if(uiObject)abort();
   if(pair.returnsValue&&original!=source){diagnostic(pair.addr,caseIndex,4,original);++failures;goto next_pair;}
   unsigned diff=0;for(unsigned c=0,off=0;c<GLOBAL_COUNT;++c)for(unsigned i=0;i<cacheSizes[c];++i,++off)if(caches[c][i]!=globalExpected[off])diff=off+1;if(diff){diagnostic(pair.addr,caseIndex,5,diff-1);++failures;goto next_pair;}
   diff=difference(&trace,&expected,sizeof(unsigned)+trace.count*sizeof(Event));if(diff){diagnostic(pair.addr,caseIndex,1,diff-1);++failures;goto next_pair;}
   if(originalRetainedPacketAddress || retainedPacketAddress) {
    if(!originalRetainedPacketAddress || !retainedPacketAddress || expectedObject[0x246]!=originalRetainedPacketAddress+6 || object[0x246]!=retainedPacketAddress+6) {diagnostic(pair.addr,caseIndex,6,object[0x246]);++failures;goto next_pair;}
    // Both retained pointers must identify byte six of their own transmitted packet.
    expectedObject[0x246]=object[0x246];
   }
   diff=difference(object,expectedObject,pair.size);if(diff){diagnostic(pair.addr,caseIndex,2,diff-1);++failures;goto next_pair;}
   diff=difference(frame,frameExpected,sizeof frame);if(diff){diagnostic(pair.addr,caseIndex,3,diff-1);++failures;goto next_pair;}
   }
  }
 next_pair:;
 }
 if(failures)return 1;
 const char success[]="PASS: integrated source senders and formatted packets, exact format arguments, full objects and transmitted bytes match original ARM\n";message(success,sizeof(success)-1);return 0;
}
asm(".global _start\n.type _start,%function\n.thumb_func\n_start:\nbl test_main\nmov r7,#1\nsvc 0\n");
"""
definitions = []
for addr, dep in sorted(deps.items(), key=lambda x: int(x[0], 16)):
    if dep["symbol"] in self_symbols:
        continue
    name = "dependency_" + addr[2:]
    types = dep["types"]
    args = [t + " value" + str(j) for j, t in enumerate(types)]
    values = (
        ",".join(
            "pointerValue(value" + str(j) + ")"
            if "*" in t
            else "static_cast<unsigned>(value" + str(j) + ")"
            for j, t in enumerate(types)
        )
        or "0"
    )
    symbol = dep["symbol"]
    result = (
        "tick + 17*trace.count"
        if "GetTickCount" in symbol
        else "fsType"
        if "GetFsCanTp" in symbol
        else "static_cast<unsigned*>(value0)[0xccc/4]"
        if "GetCanSubType" in symbol
        else "effect(" + addr + ",value0)"
        if dep["member"]
        else "command"
        if "GetCans" in symbol or "Can_GetUIMode" in symbol or "Can_GetVol" in symbol
        else "variant&1"
    )
    if "GetLang" in symbol:
        result = "command"
    if any(
        x in symbol for x in ("Can_GetFad", "Can_GetBal", "Can_GetBass", "Can_GetTre")
    ):
        result = "(command+variant*13+" + str(sum(symbol.encode()) % 19) + ")&255u"

    if "GetDiscSta" in symbol:
        result = "variant%4"
    if "CurrenPower" in symbol:
        result = "variant%5"
    if "IsCamMode" in symbol:
        result = "(variant>>2)&1"
    if "IsAvmCamMode" in symbol:
        result = "(variant>>3)&1"
    if "IsVolShow" in symbol:
        result = "variant&1"
    if "IsVolMute" in symbol:
        result = "(variant>>1)&1"
    if "IsDevExist" in symbol:
        result = "(variant>>unsigned(value1))&1u"
    content = "".join(
        "data(value" + str(i) + ");"
        for i, t in enumerate(types)
        if t == "unsigned char*"
    )
    if "GetRadioInfo" in symbol:
        content += "auto ob=static_cast<uint8_t*>(value0);ob[0xca8]=variant%((currentAddress==0x1f877c||currentAddress==0x1f85dc||currentAddress==0x1dc110||currentAddress==0x1dc38c||currentAddress==0x171858||currentAddress==0x196100)?6:7);ob[0xca9]=command%7;*reinterpret_cast<uint32_t*>(ob+0xcac)=ob[0xca8]<4?8750+(command%200)*10+(variant&1?5:0):531+(command%120)*9;"
    if "GetMediaInfo" in symbol:
        content += (
            "auto ob=static_cast<uint8_t*>(value0)"
            + (" + 0x7b8" if dep["member"] else "")
            + ";ob[0]=variant&1;*reinterpret_cast<uint32_t*>(ob+4)=(variant>>1)&1;*reinterpret_cast<uint16_t*>(ob+8)=command==255?999:command+1;*reinterpret_cast<uint16_t*>(ob+10)=(command*3)%1000;*reinterpret_cast<uint32_t*>(ob+12)=(variant>>2)&1;ob[16]=command%24;ob[17]=command%60;ob[18]=(command+7)%60;ob[20]=command%60;ob[21]=(command*3)%60;*reinterpret_cast<uint32_t*>(ob+24)=(command*37)%10000;*reinterpret_cast<uint32_t*>(ob+28)=(command*41)%10000;"
        )
    if "GetIpodInfo" in symbol:
        content += "auto ip=static_cast<unsigned*>(value0);ip[0]=(command+1)|((command*3+1)<<16);const unsigned positions[]={0,1,2,99,100,65535,65536,0xffffffffu};ip[1]=positions[variant%8];ip[2]=positions[(variant/4)%8];"
    if "GetMediaStatus" in symbol:
        content += "auto ob=static_cast<uint8_t*>(value0);*reinterpret_cast<unsigned*>(ob+0xc9c)=variant%3;*reinterpret_cast<unsigned*>(ob+0xca0)=(variant>>1)&1;*reinterpret_cast<unsigned*>(ob+0xca4)=(variant>>2)&1;"
    if "HondaOldSys7SendID3" in symbol:
        content += "auto p=reinterpret_cast<const uint8_t*>(value2);auto& e=trace.events[trace.count-1];e.dataSize=32;memcpy(e.data,p,32);"
    if "GetArmSta" in symbol:
        content += "auto arm=static_cast<uint8_t*>(value1);arm[0]=variant&1;arm[1]=(variant>>1)&1;arm[2]=command%7;arm[3]=(variant>>2)&1;arm[4]=(variant>>3)&1;"
    if "GetBtInfo" in symbol:
        content += (
            "auto bt=static_cast<uint8_t*>(value0)"
            + (" + 0xbd0" if dep["member"] else "")
            + ";bt[0]=variant%5;*reinterpret_cast<uint32_t*>(bt+4)=duration;unsigned phoneLength=command%(currentAddress==0x139bbc?32:(currentAddress==0x1435b8||currentAddress==0x1de3d4)?40:13);for(unsigned i=0;i<phoneLength;++i)bt[8+i]=uint8_t(48+(command+i)%10);bt[8+phoneLength]=0;"
        )
    if "GetBtInfo" in symbol and dep["member"]:
        content += "if(currentAddress==0x139bbc){auto ob=static_cast<uint8_t*>(value0);const unsigned durations[]={0,1,59,60,61,3599,3600,3601,86399,86400,359999,0x7fffffffu,0x80000000u,0xffffffffu};*reinterpret_cast<unsigned*>(ob+0xbd4)=durations[command%14];unsigned n=command%25;for(unsigned i=0;i<n;++i)ob[0xbf8+i]=uint8_t(97+(command+i)%26);ob[0xbf8+n]=0;}"
    if "GetLocalTime" in symbol:
        content += "auto p=static_cast<uint16_t*>(value0);const uint16_t years[]={1999,2000,2001,2026,2099,255,65535,0};p[0]=years[variant%8];p[1]=1+command%12;p[2]=command%7;p[3]=1+command%31;p[4]=command%24;p[5]=command%60;p[6]=(command+13)%60;p[7]=command*3;"
    ret = dep["return"]
    finish = (
        ("(void)(" + result + ");return;")
        if ret == "void"
        else "return " + result + ";"
    )
    decl = 'extern "C" ' + ret + " " + name + "(" + ",".join(args) + ")"
    definitions += [
        decl + ' __asm__("' + symbol + '");',
        decl
        + " {unsigned values[]={"
        + values
        + "};record("
        + addr
        + ","
        + str(len(types))
        + ",values);"
        + content
        + finish
        + "}",
    ]
allocations = {}
for row in csv.DictReader((RE / "inventory/factory-types.tsv").open(), delimiter="\t"):
    if row["allocation_bytes"].isdigit():
        allocations[row["constructors"].split("::")[0]] = int(row["allocation_bytes"])
wrappers = []
entries = []
for r in rows:
    params = ["self"] + [
        "input" if "*" in typ else "static_cast<" + typ + ">(side)"
        for typ in r["types"][1:]
    ]
    source = (
        (
            "source_control_"
            if r in control_rows
            else "media_state_"
            if r in state_rows
            else "source_sender_"
        )
        + r["addr"][2:]
        + "("
        + ",".join(params)
        + ")"
    )
    original = (
        "reinterpret_cast<"
        + r["return"]
        + "(*)("
        + ",".join(r["types"])
        + ")>(reference_image+"
        + r["addr"]
        + " + 1)("
        + ",".join(params)
        + ")"
    )
    for prefix, call in [("wrap_", source), ("original_", original)]:
        wrappers.append(
            "static unsigned "
            + prefix
            + r["addr"][2:]
            + "(void* self,uint8_t* input,unsigned side) {"
            + ("return " + call + ";" if r["return"] != "void" else call + ";return 0;")
            + "}"
        )
    entries.append(
        "{"
        + r["addr"]
        + ",wrap_"
        + r["addr"][2:]
        + ",original_"
        + r["addr"][2:]
        + ","
        + str((allocations.get(r["name"].split("::")[0], 0x42000) + 67) & ~3)
        + ",0,"
        + str(r["return"] != "void").lower()
        + "}"
    )
hooks = [
    "hookCall("
    + c["addr"]
    + ",reinterpret_cast<uintptr_t>(dependency_"
    + c["target"][2:]
    + "),"
    + str(c["link"]).lower()
    + ");"
    for c in calls
]
ui_values = []
for row in ui_rows:
    if row["types"] or row["name"] == "TestCallBack":
        continue
    symbol = row["symbols"][0]
    name = row["name"].removeprefix("Can_")
    result = "variant&1"
    if any(
        x in symbol for x in ("Can_GetFad", "Can_GetBal", "Can_GetBass", "Can_GetTre")
    ):
        result = "(command+variant*13+" + str(sum(symbol.encode()) % 19) + ")&255u"
    if "GetDiscSta" in symbol:
        result = "variant%4"
    if "IsCamMode" in symbol:
        result = "(variant>>2)&1"
    if "IsAvmCamMode" in symbol:
        result = "(variant>>3)&1"
    ui_values.append(
        'if(textHash(name)==textHash("' + name + '"))return ' + result + ";"
    )
harness = harness.replace("UI_VALUE_CASES", "\n".join(ui_values))
ui_hooks = {
    "_ZN13CJNIUIHandlerC1Ev": "uiConstruct",
    "_ZN13CJNIUIHandlerD1Ev": "uiDestroy",
    "_ZN13CJNIUIHandler13GetIntFuncValEPKc": "uiGet",
    "_ZN13CJNIUIHandler15CallIntParaFuncEPKci": "uiInt",
}
for symbol, name in ui_hooks.items():
    addr = next(s["addr"] for s in elf.symbols if s["name"] == symbol and s["section"])
    hooks.append(
        "hookCall(" + hex(addr) + ",reinterpret_cast<uintptr_t>(" + name + "),false);"
    )
harness = (
    harness.replace("DEFINITIONS", "\n".join(definitions))
    .replace("WRAPPERS", "\n".join(wrappers))
    .replace("PAIRS", ",\n".join(entries))
    .replace("RELOCATION_DATA", ",\n".join(relocations))
    .replace("HOOKS", "\n".join(hooks))
    .replace(
        "LIBC_SETUP",
        "\n".join(
            "hookArm(" + str(plt[name]) + ",reinterpret_cast<uintptr_t>(" + name + "));"
            for name in (
                "memcpy",
                "memset",
                "memcmp",
                "__android_log_print",
                "strcpy",
                "strlen",
                "sprintf",
                "usleep",
                "__stack_chk_fail",
                "time",
                "localtime",
            )
        ),
    )
)
global_declarations = []
for row in globals_rows:
    global_declarations.append(
        (
            'extern "C" {uint8_t ' + row["symbol"] + "=0;}"
            if row["external"]
            else "extern "
            + row["type"]
            + " "
            + row["symbol"]
            + ("[" + str(row["size"]) + "]" if row["size"] > 4 else "")
            + ";"
        )
    )
substitutions = {
    "GLOBAL_DECLARATIONS": "\n".join(global_declarations),
    "GLOBAL_POINTERS": ",".join(
        "reinterpret_cast<uint8_t*>(&" + r["symbol"] + ")" for r in globals_rows
    ),
    "GLOBAL_ADDRESSES": ",".join(r["addr"] for r in globals_rows),
    "GLOBAL_SIZES": ",".join(str(r["size"]) for r in globals_rows),
    "GLOBAL_INITIAL": ",".join(
        "{"
        + ",".join(str((r["initial"] >> (8 * i)) & 255) for i in range(r["size"]))
        + "}"
        for r in globals_rows
    ),
    "GLOBAL_BYTES": str(sum(r["size"] for r in globals_rows)),
    "GLOBAL_COUNT": str(len(globals_rows)),
}
for key, value in substitutions.items():
    harness = harness.replace(key, value)
(out / "harness.cpp").write_text(harness)
clang = binroot / "clang++"
builtins = subprocess.check_output(
    [str(clang), "--target=armv7a-linux-androideabi21", "--print-libgcc-file-name"],
    text=True,
).strip()
provenance = source_hashes(
    "abi/source_senders.cpp",
    "abi/source_packets.cpp",
    "abi/formatted_sources.cpp",
    "abi/media_details.cpp",
    "abi/media_state.cpp",
    "abi/source_control.cpp",
    "abi/time_senders.cpp",
    "abi/query_senders.cpp",
    "abi/query_aux.cpp",
    "abi/runtime_sleep.cpp",
    "abi/ui_bridge.cpp",
    "abi/common_bridge.cpp",
    "abi/runtime_time.cpp",
    "abi/type_table.cpp",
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
    "-ffp-contract=off",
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
    str(ROOT / "abi/source_senders.cpp"),
    str(ROOT / "abi/source_packets.cpp"),
    str(ROOT / "abi/formatted_sources.cpp"),
    str(ROOT / "abi/media_details.cpp"),
    str(ROOT / "abi/media_state.cpp"),
    str(ROOT / "abi/source_control.cpp"),
    str(ROOT / "abi/time_senders.cpp"),
    str(ROOT / "abi/query_senders.cpp"),
    str(ROOT / "abi/query_aux.cpp"),
    str(ROOT / "abi/runtime_sleep.cpp"),
    str(ROOT / "abi/ui_bridge.cpp"),
    str(ROOT / "abi/common_bridge.cpp"),
    str(ROOT / "abi/runtime_time.cpp"),
    str(ROOT / "abi/type_table.cpp"),
    str(out / "reference.S"),
    builtins,
    "-o",
    str(out / "media-details-integrated-test.elf"),
]
build = subprocess.run(cmd, capture_output=True, text=True)
(out / "build.log").write_text(build.stdout + build.stderr)
if build.returncode:
    print(build.stderr)
    raise SystemExit(build.returncode)
result = subprocess.run(
    ["qemu-arm", str(out / "media-details-integrated-test.elf")],
    capture_output=True,
    text=True,
    timeout=900,
)
report = {
    "functions": len(rows),
    "linked_packet_and_control_functions": len(extra_rows),
    "linked_ui_functions": len(ui_rows),
    "linked_common_functions": len(common_rows),
    "libc_time_doubles": 2,
    "ui_helper_doubles": len(ui_hooks),
    "trials_per_function": 24576,
    "comparisons": len(rows) * 24576 if result.returncode == 0 else 0,
    "recording_dependencies": len(definitions) // 2,
    "reference_call_sites": len(calls),
    "returncode": result.returncode,
    "stdout": result.stdout,
    "stderr": result.stderr,
    "scope": "The 255 coordinators and twenty-one stateful entry points are linked with 58 reconstructed packet builders, 77 control/status/key-counter methods 121 time/date senders, 206 query methods and 48 auxiliary query methods, including fourteen media-detail methods. The 25 UI bridge exports are linked too; profile calls to their camera, audio, time-format and synchronization wrappers execute actual code, with four recording JNI helper boundaries. Exact Java method strings and context lifetimes are compared. Other UI helper paths abort if unexpectedly reached and are covered by the standalone 25-function UI differential test. Internal calls between the nine reconstructed profile modules execute their sources; Sleep executes runtime_sleep.cpp, with usleep replaced by a recording double returning either zero or minus one. Linking a builder does not imply every coordinator calls it. All 256 UI mode values, 32 state configurations and three successive calls; the six or seven defined radio band codes for each profile, bounded FM/AM frequencies, presets zero through six, tracks one through 999 and valid time fields. Bluetooth durations include minute boundaries and eight-bit minute truncation up to 32767 seconds; MZD durations stay below 6000 seconds, phone strings have up to twelve digits and mute/volume-display flags vary independently. All sixty-three global state variables are compared after every call, including shared g_PowerOff, initialized from ELF values or boundary states; global payload pointers are normalized by original variable identity and offset. C200 retry caches include 20-byte and 32-byte arrays; telephone strings extend to 39 bytes and OldFiesta virtual Start is recorded. Peugeot GetArmSta executes the reconstructed five-byte status helper; independent IsDevExist doubles and media status fields feed it. OldFiesta startup counts include signed boundaries and retry counts zero through 255, with virtual Start recorded. Compare full objects with guards, defined return values, ordered dependency calls, virtual SendCmd1/SendCmd2/SendCmd3/SendCmd4 and profile Query arguments and every transmitted byte. Typed doubles provide radio/media/Bluetooth/date data and can mutate the object and outgoing payload. Clock values advance and include uint32 wraparound. The formatter records exact strings and integer/IEEE-754 arguments, then supplies deterministic decimal text with the requested width/precision; this checks caller behavior and packet layout, not libc decimal-rounding equivalence. Honda ID3 callback absent/failure/success and three 130-byte metadata slices share one 390-byte cache. The 13 common/time exports are linked. Calls to GetLocalTime execute its reconstructed conversion, with time/localtime doubles feeding date fields and milliseconds remaining zero. Can_GetIpodInfo executes its real no-write body. Honda mode 9 uses an open time gate on each repeat so its shared local buffer is initialized by GetLocalTime; mode 9 with a closed gate can expose uninitialized original stack data and is not claimed equivalent. Other modes retain the original timer and wraparound matrix. The isolated media-state test still uses synthetic iPod output to test caller arithmetic and is a component test, not evidence of actual iPod data availability. Peugeot 3008 exercises independent EQ bytes, signed Bluetooth duration arithmetic, name/phone lengths around 18/20 byte limits and all UI modes; its mode switch and media-status flags vary independently. Original sender instructions execute unchanged; direct dependency call sites and virtual table entries are routed to the same recording doubles.",
}
report["source_sha256"] = provenance
(ROOT / "reports/arm-media-details-integrated-differential.json").write_text(
    json.dumps(report, indent=2) + "\n"
)
print(json.dumps(report, indent=2))
raise SystemExit(result.returncode)
