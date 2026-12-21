#!/usr/bin/env python3
"""Compare source-information senders, counters, timing and dependency order."""

from toolchain import ndk_bin
from pathlib import Path
from test_provenance import source_hashes
import bisect, csv, json, re, subprocess, sys, os

ROOT = Path(__file__).resolve().parents[1]
RE = ROOT.parent / "reverse-engineering"
sys.path.insert(0, str(RE / "scripts"))
from inventory import ELF

elf = ELF(ROOT.parent / "libcan59.so")
rows = json.loads((ROOT / "reports/id3-senders.json").read_text())
deps = json.loads((ROOT / "reports/id3-senders-dependencies.json").read_text())
out = ROOT / "build-id3-senders-differential"
out.mkdir(exist_ok=True)
text_rows = json.loads((ROOT / "reports/id3-text.json").read_text())
domain = json.loads((ROOT / "reports/id3-senders-domain.json").read_text())
all_rows = rows
filter_addresses = set(os.environ.get("ID3_SENDERS_FILTER", "").split(",")) - {""}
rows = [r for r in rows if not filter_addresses or r["addr"] in filter_addresses]
case_count = int(os.environ.get("ID3_SENDERS_CASES", "32768"))
repeat_count = 12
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
text_symbols = {
    "_Z6ucslenPKt",
    "_Z7ucsncpyPtPKtj",
    "_Z8ucsncpyhPcPKtj",
    "_Z13UnicodeToUtf8PcS_h",
}
selected = sorted(int(r["addr"], 16) for r in all_rows)
self_symbols = (
    {s for r in all_rows for s in r["symbols"]} | text_symbols | {"_Z5Sleepi"}
)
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
harness = r"""
#include "can59/abi/Id3Senders.hpp"
#include "can59/abi/Runtime.hpp"
#include "can59/abi/Id3Text.hpp"
extern "C" void __aeabi_uidivmod();
#include <stddef.h>
extern "C" void* memcpy(void* d,const void* s,size_t n) {auto a=(unsigned char*)d;auto b=(const unsigned char*)s;size_t i=0;if(!((uintptr_t(a)|uintptr_t(b))&3u)) {for(;i+4<=n;i+=4)*reinterpret_cast<uint32_t*>(a+i)=*reinterpret_cast<const uint32_t*>(b+i);}for(;i<n;++i)a[i]=b[i];return d;}
extern "C" void* memset(void* d,int c,size_t n) {auto a=(unsigned char*)d;for(size_t i=0;i<n;++i)a[i]=(unsigned char)c;return d;}
extern "C" int memcmp(const void* a,const void* b,size_t n) {auto x=(const uint8_t*)a;auto y=(const uint8_t*)b;for(size_t i=0;i<n;++i)if(x[i]!=y[i])return int(x[i])-int(y[i]);return 0;}
extern "C" void __aeabi_memcpy4(void* d,const void* s,size_t n) {memcpy(d,s,n);}
extern "C" void __aeabi_memcpy8(void* d,const void* s,size_t n) {memcpy(d,s,n);}
extern "C" void __aeabi_memclr4(void* d,size_t n) {memset(d,0,n);}
extern "C" void __aeabi_memclr8(void* d,size_t n) {memset(d,0,n);}
static unsigned object[131072],snapshot[131072],expectedObject[131072],variant,command,currentAddress,currentCase,subtype,fsType,tick,uiMode;
static uint16_t metadataText[195];
static uint8_t frame[512],frameSnapshot[512],frameExpected[512],globalExpected[1];
static unsigned virtualTable[32],alternateTable[32],sleepResult;
extern "C" {int32_t __stack_chk_guard=0x5b7ac321;}
extern "C" [[noreturn]] void abort();
extern "C" [[noreturn]] void __stack_chk_fail() {abort();}
static uint8_t* caches[]={nullptr};
static const unsigned cacheAddresses[]={0},cacheSizes[]={0};
struct Event {unsigned kind,count,args[8],dataSize;uint8_t data[512];};struct Trace {unsigned count;Event events[128];};static Trace trace,expected;
static unsigned pointerValue(const void* p) {uintptr_t value=reinterpret_cast<uintptr_t>(p),ob=reinterpret_cast<uintptr_t>(object),fb=reinterpret_cast<uintptr_t>(frame);if(!value)return 0;if(value>=ob && value<ob+sizeof object)return 0xa0000000u+value-ob;if(value>=fb&&value<fb+sizeof frame)return 0xb0000000u+value-fb;return 0xc0000000u;}
static void record(unsigned kind,unsigned count,const unsigned* args) {if(trace.count>=128)__builtin_trap();auto& e=trace.events[trace.count++];e={};e.kind=kind;e.count=count;for(unsigned i=0;i<count;++i)e.args[i]=args[i];}
static void data(const uint8_t* p) {if(!p)return;auto& e=trace.events[trace.count-1];e.dataSize=16;memcpy(e.data,p,16);}
extern "C" int usleep(unsigned microseconds) {unsigned args[]={microseconds};record(0xf000000a,1,args);return static_cast<int>(sleepResult);}
static unsigned effect(unsigned kind,void* self) {auto p=static_cast<unsigned*>(self);++p[1];if(variant&1) {static_cast<uint8_t*>(self)[0x43f]^=0x55;frame[3]^=0x33;}return 0x81000000u+kind+subtype;}
static void metadataCallback(void* buffer) {unsigned args[]={pointerValue(buffer)};record(0xf0000010,1,args);memcpy(buffer,metadataText,390);auto& e=trace.events[trace.count-1];e.dataSize=390;memcpy(e.data,buffer,390);if(variant&8)effect(0,object);}
static uintptr_t packetAddress,originalPacketAddress;
static unsigned virtualTransmit(void* self,unsigned command,void* payload,unsigned length) {
 auto bytes=static_cast<uint8_t*>(payload);if(length>512)abort();packetAddress=reinterpret_cast<uintptr_t>(bytes);
 unsigned args[]={pointerValue(self),command,pointerValue(bytes),length};record(0xf0000002,4,args);
 auto& e=trace.events[trace.count-1];e.dataSize=length;memcpy(e.data,bytes,length);
 // In the Honda mode-exit branch, only 25 bytes of the 32-byte payload
 // are initialized. Bytes 28..31 contain the checked local guard. Compare
 // all defined bytes; never mutate that guard through the recording sender.
 const bool hondaExit=currentAddress==0x17d1b4 && uiMode-2>2;
 if(hondaExit)for(unsigned i=25;i<28;++i)e.data[i]=0;
 if((variant&1)&&length&&!hondaExit)bytes[length-1]^=0x5a;
 return effect(0xf0000002,self);
}
static unsigned alternateTransmit(void* self,unsigned command,void* payload,unsigned length) {
 auto result=virtualTransmit(self,command,payload,length);trace.events[trace.count-1].kind=0xf0000011;return result^0x1234u;
}
static unsigned virtualConnect(void* self) {unsigned args[]={pointerValue(self)};record(0xf0000006,1,args);return effect(0xf0000006,self);}
static unsigned virtualCommand1(void* self,unsigned cmd,unsigned char a) {unsigned args[]={pointerValue(self),cmd,a};record(0xf0000007,3,args);return effect(0xf0000007,self);}
static unsigned virtualCommand2(void* self,unsigned cmd,unsigned char a,unsigned char b) {unsigned args[]={pointerValue(self),cmd,a,b};record(0xf0000008,4,args);return effect(0xf0000008,self);}
static unsigned virtualCommand3(void* self,unsigned cmd,unsigned char a,unsigned char b,unsigned char c) {unsigned args[]={pointerValue(self),cmd,a,b,c};record(0xf000000b,5,args);return effect(0xf000000b,self);}
static unsigned virtualCommand4(void* self,unsigned cmd,unsigned char a,unsigned char b,unsigned char c,unsigned char d) {unsigned args[]={pointerValue(self),cmd,a,b,c,d};record(0xf000000c,6,args);return effect(0xf000000c,self);}
static unsigned virtualQuery4(void* self,unsigned char a,unsigned char b,unsigned char c,unsigned char d) {unsigned args[]={pointerValue(self),a,b,c,d};record(0xf000000d,5,args);return effect(0xf000000d,self);}
static unsigned inputArgument(unsigned) {return command;}
static unsigned alternateCommand2(void* self,unsigned cmd,unsigned char a,unsigned char b) {unsigned args[]={pointerValue(self),cmd,a,b};record(0xf0000009,4,args);return effect(0xf0000009,self);}
static unsigned textHash(const char* s) {unsigned h=0;while(*s)h=h*31+uint8_t(*s++);return h;}
extern "C" int __android_log_print(int priority,const char* tag,const char* format,...) {__builtin_va_list ap;__builtin_va_start(ap,format);unsigned value=0;for(const char* p=format;*p;++p)if(*p=='%') {value=__builtin_va_arg(ap,unsigned);break;}__builtin_va_end(ap);unsigned args[]={unsigned(priority),textHash(tag),textHash(format),value};record(0xf0000003,4,args);return 0;}
extern "C" char* strcpy(char* dest,const char* src) {unsigned args[]={pointerValue(dest),textHash(src)};record(0xf0000004,2,args);unsigned i=0;do{dest[i]=src[i];}while(src[i++]);return dest;}
extern "C" int sprintf(char* dest,const char* fmt,...) {
 __builtin_va_list ap;__builtin_va_start(ap,fmt);char* p=dest;unsigned values[8]={pointerValue(dest),textHash(fmt)},count=2;
 for(const char* f=fmt;*f;++f) {
  if(*f!='%'){*p++=*f;continue;}
  ++f;unsigned width=0;while(*f>='0'&&*f<='9'){width=width*10+unsigned(*f-'0');++f;}
  if(*f!='d'||count>=8)abort();unsigned value=__builtin_va_arg(ap,unsigned);values[count++]=value;char digits[16];unsigned n=0;do{digits[n++]=char('0'+value%10);value/=10;}while(value);
  while(width>n){*p++='0';--width;}while(n)*p++=digits[--n];
 }
 *p=0;__builtin_va_end(ap);record(0xf0000005,count,values);return p-dest;
}

DEFINITIONS
extern "C" unsigned char reference_image[];
WRAPPERS
using Fn=uint32_t(*)(void*,uint8_t*,unsigned);struct Pair {unsigned addr;Fn source;Fn original;unsigned size;unsigned cacheOffset;unsigned trackOffset;unsigned uiOffset;bool returnsValue;unsigned timerOffset[2],timerDelay[2];const unsigned* flagOffsets;unsigned flagCount;};static const Pair pairs[]={PAIRS};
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
static unsigned textHelperChecks=0;
static int testTextHelpers() {
 alignas(4) uint16_t input[80],originalBuffer[256],sourceBuffer[256];
 const unsigned reverseValues[]={0,1,2,255};
 for(unsigned unit=0;unit<65536;++unit) {
  currentCase=unit;
  for(unsigned prefix=0;prefix<2;++prefix)for(unsigned reverse:reverseValues) {
   input[0]=prefix?0x800:static_cast<uint16_t>(unit);input[1]=prefix?static_cast<uint16_t>(unit):0x41;input[2]=prefix?0x41:0;input[3]=0;
   memset(originalBuffer,0x5a,sizeof originalBuffer);memset(sourceBuffer,0x5a,sizeof sourceBuffer);
   currentAddress=0xc80e8;
   auto a=reinterpret_cast<unsigned(*)(char*,char*,unsigned char)>(reference_image+0xc80e8+1)(reinterpret_cast<char*>(originalBuffer)+prefix,reinterpret_cast<char*>(input),reverse);
   auto b=id3TextToUtf8(reinterpret_cast<char*>(sourceBuffer)+prefix,reinterpret_cast<char*>(input),reverse);
   if(a!=b||difference(originalBuffer,sourceBuffer,sizeof sourceBuffer)){diagnostic(currentAddress,unit,8,reverse);return 1;}++textHelperChecks;
  }
  unsigned length=unit%65;for(unsigned i=0;i<80;++i)input[i]=i<length?static_cast<uint16_t>(unit?unit:1):0;
  currentAddress=0xc8098;
  auto a=reinterpret_cast<unsigned(*)(const unsigned short*)>(reference_image+0xc8098+1)(input);
  if(a!=id3TextLength(input)){diagnostic(currentAddress,unit,8,0);return 1;}++textHelperChecks;
  for(unsigned kind=0;kind<2;++kind)for(unsigned overlap=0;overlap<4;++overlap) {
   memset(originalBuffer,0xa5,sizeof originalBuffer);memcpy(originalBuffer+64,input,sizeof input);memcpy(sourceBuffer,originalBuffer,sizeof sourceBuffer);
   unsigned count=(unit/65)%66;unsigned destination=overlap==0?0:overlap==1?128:overlap==2?126:130;
   auto origDest=reinterpret_cast<uint8_t*>(originalBuffer)+destination;auto srcDest=reinterpret_cast<uint8_t*>(sourceBuffer)+destination;
   currentAddress=kind?0xc80cc:0xc80aa;
   uintptr_t a=kind?reinterpret_cast<uintptr_t(*)(char*,const unsigned short*,unsigned)>(reference_image+0xc80cc+1)(reinterpret_cast<char*>(origDest),originalBuffer+64,count):reinterpret_cast<uintptr_t(*)(unsigned short*,const unsigned short*,unsigned)>(reference_image+0xc80aa+1)(reinterpret_cast<uint16_t*>(origDest),originalBuffer+64,count);
   uintptr_t b=kind?reinterpret_cast<uintptr_t>(id3TextCopyBigEndian(reinterpret_cast<char*>(srcDest),sourceBuffer+64,count)):reinterpret_cast<uintptr_t>(id3TextCopy(reinterpret_cast<uint16_t*>(srcDest),sourceBuffer+64,count));
   if(a!=reinterpret_cast<uintptr_t>(origDest)||b!=reinterpret_cast<uintptr_t>(srcDest)||difference(originalBuffer,sourceBuffer,sizeof sourceBuffer)){diagnostic(currentAddress,unit,8,overlap);return 1;}++textHelperChecks;
  }
 }
 return 0;
}
extern "C" int test_main() {
 const auto base=reinterpret_cast<unsigned>(reference_image);for(const auto& r:relocations)put(r[0],base+r[1]);
 HOOKS
 LIBC_SETUP
 put(0x252818,reinterpret_cast<uintptr_t>(&__stack_chk_guard));
 if(testTextHelpers())return 1;
 // Exercise the actual reconstructed Sleep, with the external usleep replaced
 // by a recording double: the original multiplication and tail call still run.
 const unsigned milliseconds[]={0,1,2,10,50,100,999,1000,4294967,4294968,0x7fffffffu,0x80000000u,0xfffffffeu,0xffffffffu};
 const unsigned sleepResults[]={0,1,0xffffffffu,0xfffffffeu,0x7fffffffu,0x80000000u,0x12345678u,0x87654321u};
 for(unsigned ms:milliseconds)for(unsigned result:sleepResults) {
  sleepResult=result;trace.count=0;
  unsigned original=reinterpret_cast<unsigned(*)(int)>(reference_image+0xc8ca8+1)(static_cast<int>(ms));
  expected=trace;trace.count=0;unsigned native=Sleep(static_cast<int>(ms));
  if(original!=native||native!=result||trace.count!=1||trace.events[0].args[0]!=ms*1000u||difference(&trace,&expected,sizeof(unsigned)+trace.count*sizeof(Event))) {diagnostic(0xc8ca8,ms,7,result);return 1;}
 }
 unsigned failures=0;
 const unsigned modes[]={2,3,4,0,1,5,12,0xffffffffu};
 const unsigned subtypes[]={0,1,2,3,4,5,7,9,10,11,255,256};
 const unsigned codeUnits[]={0x41,0x7f,0x80,0x7ff,0x800,0xd800,0xdc00,0xfffe,0xffff};
 for(const auto& pair:pairs) {
  for(unsigned caseIndex=0;caseIndex<CASE_COUNT;++caseIndex) {
   variant=caseIndex/256;command=caseIndex%256;currentAddress=pair.addr;currentCase=caseIndex;
   uiMode=modes[(caseIndex/32)%8];subtype=subtypes[(caseIndex/8)%12];sleepResult=0;fsType=1;
   tick=(caseIndex&16)?0xfffffff0u:100000u;
   memset(object,0,pair.size);
   // Long inputs remain terminated and backed by 65 code units. Patterns
   // include all UTF-8 width transitions, surrogates and the original FFFF error.
   for(unsigned field=0;field<3;++field) {
    unsigned length=(variant+field*13)%65;
    for(unsigned i=0;i<65;++i)metadataText[field*65+i]=i<length?static_cast<uint16_t>(codeUnits[(caseIndex/4+field+((command&64)?i:0))%9]):0;
   }
   // Keep the original ChrOthRZ converter within its local destination.
   // Conversion fault paths are outside the defined-output comparison domain.
   if(pair.addr==0x1368e8||pair.addr==0x13698c)for(unsigned field=0;field<3;++field) {
    unsigned bytes=0;
    for(unsigned i=0;i<65 && metadataText[field*65+i];++i) {
     unsigned unit=metadataText[field*65+i];bytes+=unit<0x80?1:unit<0x800?2:3;
     if(bytes>60){metadataText[field*65+i]=0;break;}
    }
   }
   memset(frame,0xa5,sizeof frame);memcpy(frame+32,metadataText,130);
   uint8_t* input=frame+32;
   const int margins[]={-301,-1,0,1,299,300,301,0x7fffffff};
   for(unsigned i=0;i<2;++i)if(pair.timerOffset[i])object[pair.timerOffset[i]/4]=tick-pair.timerDelay[i]+margins[command%8];
   for(unsigned i=0;i<pair.flagCount;++i)reinterpret_cast<uint8_t*>(object)[pair.flagOffsets[i]]=uint8_t(command+i*17);
   object[0xccc/4]=subtype;
   if(pair.uiOffset)object[pair.uiOffset/4]=(command&1)?uiMode:12;
   if(pair.cacheOffset && (command&2))memcpy(reinterpret_cast<uint8_t*>(object)+pair.cacheOffset,metadataText,390);
   // GetMediaInfo records the same track and time data. Matching these fields
   // allows initial repeat counters, including 255, to survive the cache test.
   if(pair.trackOffset)*reinterpret_cast<uint16_t*>(reinterpret_cast<uint8_t*>(object)+pair.trackOffset)=command*257u;
   if(pair.addr==0x11d8bc){auto ob=reinterpret_cast<uint8_t*>(object);ob[0x17f5]=command%24;ob[0x17f4]=command%60;ob[0x17f6]=(command+7)%60;}
   object[0xb44/4]=(command%16)?reinterpret_cast<uintptr_t>(metadataCallback):0;
   virtualTable[0x2c/4]=reinterpret_cast<uintptr_t>(virtualTransmit);memcpy(alternateTable,virtualTable,sizeof virtualTable);alternateTable[0x2c/4]=reinterpret_cast<uintptr_t>(alternateTransmit);object[0]=reinterpret_cast<uintptr_t>(virtualTable);
   // Repeat with retained object state and an advancing clock, exercising
   // counters, timer gates, date updates and unchanged-date suppression.
   for(unsigned repeat=0;repeat<12;++repeat) {
   if(repeat>=2)tick += 301;
   if(repeat==10)metadataText[0]^=0x37;
   memcpy(snapshot,object,pair.size);memcpy(frameSnapshot,frame,sizeof frame);trace.count=0;packetAddress=0;
   unsigned original=pair.original(object,input,0);
   originalPacketAddress=packetAddress;for(unsigned c=0,off=0;c<1;++c)for(unsigned i=0;i<cacheSizes[c];++i)globalExpected[off++]=reference_image[cacheAddresses[c]+i];expected.count=trace.count;memcpy(expected.events,trace.events,trace.count*sizeof(Event));memcpy(expectedObject,object,pair.size);memcpy(frameExpected,frame,sizeof frame);
   memcpy(object,snapshot,pair.size);memcpy(frame,frameSnapshot,sizeof frame);trace.count=0;packetAddress=0;unsigned source=pair.source(object,input,0);
   if(pair.returnsValue&&original!=source){diagnostic(pair.addr,caseIndex,4,original);++failures;goto next_pair;}
   unsigned diff=0;for(unsigned c=0,off=0;c<1;++c)for(unsigned i=0;i<cacheSizes[c];++i,++off)if(caches[c][i]!=globalExpected[off])diff=off+1;if(diff){diagnostic(pair.addr,caseIndex,5,diff-1);++failures;goto next_pair;}
   diff=difference(&trace,&expected,sizeof(unsigned)+trace.count*sizeof(Event));if(diff){diagnostic(pair.addr,caseIndex,1,diff-1);++failures;goto next_pair;}
   diff=difference(object,expectedObject,pair.size);if(diff){diagnostic(pair.addr,caseIndex,2,diff-1);++failures;goto next_pair;}
   diff=difference(frame,frameExpected,sizeof frame);if(diff){diagnostic(pair.addr,caseIndex,3,diff-1);++failures;goto next_pair;}
   }
  }
 next_pair:;
 }
 if(failures)return 1;
 const char success[]="PASS: ID3 senders, packet bytes, virtual dispatch, return values and object state match original ARM\n";message(success,sizeof(success)-1);return 0;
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
        else "uiMode"
        if "Can_GetUIMode" in symbol
        else "command"
        if "GetCans" in symbol or "Can_GetVol" in symbol
        else "variant&1"
    )
    if "GetLang" in symbol:
        result = "command"
    if "IsDevExist" in symbol:
        result = "(variant>>(value1==1?0:1))&1"
    if "Can_IsCamMode" in symbol:
        result = "(variant>>2)&1"
    if "Can_IsAvmCamMode" in symbol:
        result = "(variant>>3)&1"
    content = "".join(
        "data(value" + str(i) + ");"
        for i, t in enumerate(types)
        if t == "unsigned char*"
    )
    if "GetCanSubType" in symbol:
        content += "if(variant&2)*static_cast<uintptr_t*>(value0)=reinterpret_cast<uintptr_t>(alternateTable);"
    if "GetMediaStatus" in symbol:
        content += "auto ob=static_cast<uint8_t*>(value0);const unsigned status[]={0,1,2,0xffffffffu,0x80000000u,0x7fffffffu};*reinterpret_cast<unsigned*>(ob+0xca0)=status[variant%6];*reinterpret_cast<unsigned*>(ob+0xca4)=status[(variant/6)%6];"
    if "GetRadioInfo" in symbol:
        content += "auto ob=static_cast<uint8_t*>(value0);ob[0xca8]=variant%8;ob[0xca9]=command;*reinterpret_cast<uint32_t*>(ob+0xcac)=command*257u;"
    if "GetMediaInfo" in symbol:
        content += (
            "auto ob=static_cast<uint8_t*>(value0)"
            + (" + 0x7b8" if dep["member"] else "")
            + ";ob[0]=variant&1;*reinterpret_cast<uint32_t*>(ob+4)=(variant>>1)&1;*reinterpret_cast<uint16_t*>(ob+8)=command*257u;*reinterpret_cast<uint32_t*>(ob+12)=(variant>>2)&1;ob[16]=command%24;ob[17]=command%60;ob[18]=(command+7)%60;"
        )
    if "GetBtInfo" in symbol:
        content += (
            "static_cast<uint8_t*>(value0)["
            + ("0xbd0" if dep["member"] else "0")
            + "]=variant%5;"
        )
    if "GetNaviInfo" in symbol:
        content += "auto p=static_cast<uint8_t*>(value0);for(unsigned i=0;i<64;++i)p[i]=static_cast<uint8_t>(i*37+command+variant);"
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
        "reinterpret_cast<" + typ + ">(input)"
        if "*" in typ
        else "static_cast<" + typ + ">(inputArgument(" + str(i) + "))"
        for i, typ in enumerate(r["types"][1:], 1)
    ]
    source = "id3_senders_" + r["addr"][2:] + "(" + ",".join(params) + ")"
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
    text = (RE / r["output"]).read_text()
    timers = [
        (int(a, 0) * 4, int(b, 0))
        for a, b in re.findall(
            r"\(\(int4 \*\)self\)\[(0x[0-9a-f]+|[0-9]+)\] \+ (0x[0-9a-f]+|[0-9]+)U",
            text,
        )
    ]
    timers += [
        (int(a, 0), int(b, 0))
        for a, b in re.findall(
            r"\*\(uint4 \*\)\(\(int4\)self \+ (0x[0-9a-f]+|[0-9]+)\) \+ (0x[0-9a-f]+|[0-9]+)",
            text,
        )
    ]
    assert len(timers) <= 2
    timers += (2 - len(timers)) * [(0, 0)]
    flags = sorted(
        {
            int(a, 0)
            for a in re.findall(
                r"\(\((?:u?int1|char) \*\)self\)\[(0x[0-9a-f]+|[0-9]+)\]", text
            )
        }
    )
    flag_name = "flag_offsets_" + r["addr"][2:]
    wrappers.append(
        "static const unsigned "
        + flag_name
        + "[]={"
        + (",".join(map(str, flags)) or "0")
        + "};"
    )
    cache = re.search(r"memcmp\(\(void \*\)\(\(int4\)self \+ (0x[0-9a-f]+)\)", text)
    track = re.search(
        r"\(\(unsigned short \*\)self\)\[(0x[0-9a-f]+)\] = \(\(unsigned short \*\)self\)\[0x3e0\]",
        text,
    )
    mode = re.search(r"\(\(uint4 \*\)self\)\[(0x[0-9a-f]+)\] != v\d+", text)
    mode_pointer = re.search(
        r"\*\(uint4 \*\)\(\(int4\)self \+ (0x[0-9a-f]+)\) != v\d+", text
    )
    ui = (
        int(mode[1], 16) * 4
        if mode
        else int(mode_pointer[1], 16)
        if mode_pointer
        else 0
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
        + ","
        + str(int(cache[1], 16) if cache else 0)
        + ","
        + str(int(track[1], 16) * 2 if track else 0)
        + ","
        + str(ui)
        + ","
        + str(r["return"] != "void").lower()
        + ",{"
        + ",".join(str(x[0]) for x in timers)
        + "},{"
        + ",".join(str(x[1]) for x in timers)
        + "},"
        + flag_name
        + ","
        + str(len(flags))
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
harness = (
    harness.replace("CASE_COUNT", str(case_count))
    .replace("DEFINITIONS", "\n".join(definitions))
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
                "sprintf",
                "usleep",
                "__stack_chk_fail",
            )
        ),
    )
)
(out / "harness.cpp").write_text(harness)
clang = binroot / "clang++"
builtins = subprocess.check_output(
    [str(clang), "--target=armv7a-linux-androideabi21", "--print-libgcc-file-name"],
    text=True,
).strip()
provenance = source_hashes(
    "abi/id3_senders.cpp", "abi/id3_text.cpp", "abi/runtime_sleep.cpp"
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
    str(ROOT / "abi/id3_senders.cpp"),
    str(ROOT / "abi/id3_text.cpp"),
    str(ROOT / "abi/runtime_sleep.cpp"),
    str(out / "reference.S"),
    builtins,
    "-o",
    str(out / "id3-senders-test.elf"),
]
build = subprocess.run(cmd, capture_output=True, text=True)
(out / "build.log").write_text(build.stdout + build.stderr)
if build.returncode:
    print(build.stderr)
    raise SystemExit(build.returncode)
result = subprocess.run(
    ["qemu-arm", str(out / "id3-senders-test.elf")],
    capture_output=True,
    text=True,
    timeout=1200,
)
report = {
    "functions": len(rows),
    "cases_per_function": case_count,
    "repeats": repeat_count,
    "comparisons": len(rows) * case_count * repeat_count
    if result.returncode == 0
    else 0,
    "runtime_sleep_comparisons": 112,
    "linked_text_helpers": 4,
    "text_helper_comparisons": 65536 * 17 if result.returncode == 0 else 0,
    "recording_dependencies": len(definitions) // 2,
    "reference_call_sites": len(calls),
    "returncode": result.returncode,
    "stdout": result.stdout,
    "stderr": result.stderr,
    "limitations": [
        "ChrOthRZ input strings are bounded to fit the original conversion scratch area; overflow fault behavior is not claimed.",
        "HondaWc mode-exit payload bytes 25..27 are uninitialized in the original and normalized in comparison. Source initializes them to zero. The remaining bytes, including the stored guard, are compared.",
    ],
    "scope": "79 ID3 senders and state methods. Real internal senders, text helpers and Sleep. Bounded UTF-16 input lengths 0..64, all selector bytes, code-unit width boundaries, timer/cache/repeat state, 12 sequential calls. Full object, input and transmitted bytes compared. Media, UI, clock and radio dependencies are recording boundaries. No hardware effects.",
    "source_sha256": provenance,
}
if filter_addresses or case_count != 32768:
    report["scope"] = (
        "Exploratory subset with "
        + str(case_count)
        + " cases per selected function; checks packet bytes, call order, object/input mutations and defined returns."
    )
name = (
    "arm-id3-senders-exploratory.json"
    if filter_addresses or case_count != 32768
    else "arm-id3-senders-differential.json"
)
(ROOT / "reports" / name).write_text(json.dumps(report, indent=2) + "\n")
print(json.dumps(report, indent=2))
raise SystemExit(result.returncode)
