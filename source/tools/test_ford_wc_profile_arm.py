#!/usr/bin/env python3
"""Compare Ford Wc and Mondeo 2013 native functions on ARM."""

from toolchain import ndk_tool
from pathlib import Path
from test_provenance import source_hashes
import json, os, subprocess, sys

ROOT = Path(__file__).resolve().parents[1]
RE = ROOT.parent / "reverse-engineering"
sys.path.insert(0, str(RE / "scripts"))
from inventory import ELF

elf = ELF(ROOT.parent / "libcan59.so")
rows = json.loads((ROOT / "reports/ford-wc-profile.json").read_text())
cases = int(os.environ.get("FORD_WC_PROFILE_CASES", "73728"))
start = int(os.environ.get("FORD_WC_PROFILE_START", "0"))
debug = int(os.environ.get("FORD_WC_PROFILE_ADDR", "0"), 0)
out = ROOT / "build-ford-wc-profile-differential"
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
args = {}
for r in rows:
    tail = r["types"][1:]
    args[r["addr"]] = "object" + "".join(
        ",reinterpret_cast<const char*>(input)"
        if typ in ("const char*", "char const*")
        else ",input"
        if typ in ("unsigned char*", "void*")
        else ",static_cast<" + typ + ">(inputs[" + str(i) + "])"
        for i, typ in enumerate(tail)
    )
wrappers = []
pairs = []
for row in rows:
    for prefix, target in [
        ("source_", "fordWcProfile_" + row["addr"][2:]),
        (
            "original_",
            "reinterpret_cast<"
            + row["return"]
            + "(*)("
            + ",".join(row["types"])
            + ")>(reference_image+"
            + row["addr"]
            + " + 1)",
        ),
    ]:
        call = target + "(" + args[row["addr"]] + ");"
        wrappers.append(
            "static uint64_t "
            + prefix
            + row["addr"][2:]
            + "() {"
            + ("return " + call if row["return"] != "void" else call + "return 0;")
            + "}"
        )
    pairs.append(
        "{"
        + row["addr"]
        + ",source_"
        + row["addr"][2:]
        + ",original_"
        + row["addr"][2:]
        + "}"
    )
harness = r"""
#include "can59/abi/FordWcProfile.hpp"
#include <stddef.h>
#include <stdarg.h>
#include "can59/abi/MediaBridge.hpp"
extern "C" uint8_t reference_image[];
extern "C" void* memcpy(void* d,const void* s,size_t n){auto a=(uint8_t*)d;auto b=(const uint8_t*)s;size_t i=0;if(!((uintptr_t(a)|uintptr_t(b))&3))for(;i+4<=n;i+=4)*reinterpret_cast<uint32_t*>(a+i)=*reinterpret_cast<const uint32_t*>(b+i);for(;i<n;++i)a[i]=b[i];return d;}
extern "C" void* memset(void* d,int c,size_t n){auto a=(uint8_t*)d;for(size_t i=0;i<n;++i)a[i]=uint8_t(c);return d;}
extern "C" int memcmp(const void* a,const void* b,size_t n){auto x=(const uint8_t*)a,y=(const uint8_t*)b;for(size_t i=0;i<n;++i)if(x[i]!=y[i])return int(x[i])-int(y[i]);return 0;}
extern "C" int strcmp(const char* a,const char* b){while(*a&&*a==*b){++a;++b;}return int(uint8_t(*a))-int(uint8_t(*b));}
extern "C" size_t strlen(const char* p){size_t n=0;while(p[n])++n;return n;}
extern "C" char* strncpy(char* d,const char* s,size_t n){size_t i=0;for(;i<n&&s[i];++i)d[i]=s[i];for(;i<n;++i)d[i]=0;return d;}
extern "C" char* strcpy(char* d,const char* s){auto out=d;do{*d++=*s;}while(*s++);return out;}
extern "C" void __aeabi_memcpy(void* d,const void* s,size_t n){memcpy(d,s,n);}
extern "C" void __aeabi_memcpy4(void* d,const void* s,size_t n){memcpy(d,s,n);}
extern "C" void __aeabi_memcpy8(void* d,const void* s,size_t n){memcpy(d,s,n);}
extern "C" void __aeabi_memclr(void* d,size_t n){memset(d,0,n);}
extern "C" void __aeabi_memclr4(void* d,size_t n){memset(d,0,n);}
extern "C" void __aeabi_memclr8(void* d,size_t n){memset(d,0,n);}
extern "C" {int32_t __stack_chk_guard=0x71a234c5;}
alignas(16) static uint32_t object[4096],snapshot[4096],expectedObject[4096],tableA[32],tableB[32];
alignas(16) static uint8_t packet[256],packetBefore[256],packetExpected[256];
static uint32_t subtype,fsType,powerState;static unsigned currentRepeat;static bool originalActive;static uint64_t tick;static unsigned mode,yw3,disc;static uint8_t menuHeader[4];
static uint16_t calendarFields[8];
static uint8_t* input;static unsigned inputs[4],currentAddress,currentTrial,variant;
struct Event{unsigned kind,command,size;uint8_t bytes[1024];};struct Trace{unsigned count;Event events[32];};static Trace trace,expected;
static void message(const char* s,unsigned n){register unsigned r0 asm("r0")=1;register const char* r1 asm("r1")=s;register unsigned r2 asm("r2")=n;register unsigned r7 asm("r7")=4;asm volatile("svc 0":"+r"(r0):"r"(r1),"r"(r2),"r"(r7):"memory");}
static void diagnostic(unsigned kind,unsigned offset){char s[]="addr=00000000 case=00000000 kind=00000000 offset=00000000\n";const char* h="0123456789abcdef";unsigned at[]={5,19,33,49},v[]={currentAddress,currentTrial,kind,offset};for(unsigned j=0;j<4;++j)for(unsigned i=0;i<8;++i)s[at[j]+i]=h[(v[j]>>(28-4*i))&15];message(s,sizeof(s)-1);}
extern "C" [[noreturn]] void __stack_chk_fail(){diagnostic(99,0);register unsigned r0 asm("r0")=99;register unsigned r7 asm("r7")=1;asm volatile("svc 0"::"r"(r0),"r"(r7):"memory");__builtin_unreachable();}
static Event& record(unsigned kind,unsigned command,unsigned size){if(trace.count>=32)__stack_chk_fail();auto& e=trace.events[trace.count++];e={};e.kind=kind;e.command=command;e.size=size;return e;}
static void mutate(unsigned kind){
 if(variant&1){++object[1];object[0x16e0/4]^=0x80000001u;object[0x16e4/4]^=0x98765432u;object[0x1124/4]^=0x80000000u;}
 if(variant&2)object[0]=uintptr_t(kind&1?tableB:tableA);
 if(variant&4)for(unsigned i=0;i<80;++i)packet[i]^=uint8_t(0x81+i);
 if(variant&16){auto* bytes=reinterpret_cast<uint8_t*>(object);bytes[0x1942]=uint8_t(kind);bytes[0x1943]=uint8_t(kind+1);}
}
static unsigned transmit(unsigned kind,void* self,unsigned command,uint8_t* data,unsigned n){if(self!=object||n>16)__stack_chk_fail();auto& e=record(kind,command,n);memcpy(e.bytes,data,n);if(variant&8)for(unsigned i=0;i<n;++i)data[i]^=uint8_t(0x5a+i);mutate(kind);return 0xa1234000u+command+n;}
static unsigned transmitA(void* self,unsigned c,uint8_t* d,unsigned n){return transmit(1,self,c,d,n);}
static unsigned transmitB(void* self,unsigned c,uint8_t* d,unsigned n){return transmit(2,self,c,d,n);}


extern "C" unsigned gotoWin(void* self,int key) __asm__("_ZN4CCan7GotoWinEi");
extern "C" unsigned gotoWin(void* self,int key){if(self!=object)__stack_chk_fail();auto& e=record(8,unsigned(key),12);auto* bytes=reinterpret_cast<uint8_t*>(object);memcpy(e.bytes,bytes+0x438,8);e.bytes[8]=bytes[0x1930];e.bytes[9]=bytes[0xf70];mutate(8);return 0x81234567u;}
extern "C" unsigned directKey(void* self,int key) __asm__("_ZN4CCan15HandleKeyDirectEi");
extern "C" unsigned directKey(void* self,int key){if(self!=object)__stack_chk_fail();record(9,unsigned(key),0);mutate(9);return 0x72345678u;}
extern "C" unsigned subtypeCall(void* self) __asm__("_ZNK4CCan13GetCanSubTypeEv");
extern "C" unsigned subtypeCall(void* self){if(self!=object)__stack_chk_fail();unsigned value=(variant&16)&&trace.count?((currentTrial>>4)%20):subtype;record(10,value,0);mutate(10);return value;}
extern "C" unsigned fsCall() __asm__("_ZN10CCanHanler10GetFsCanTpEv");
extern "C" unsigned fsCall(){record(11,fsType,0);mutate(11);return fsType;}
extern "C" unsigned handleAir(void* self) __asm__("_ZN4CCan8HandleACEv");
extern "C" unsigned handleAir(void* self){if(self!=object)__stack_chk_fail();auto& e=record(12,0,344);memcpy(e.bytes,reinterpret_cast<uint8_t*>(object)+0x184,344);mutate(12);return 0x62345678u;}
unsigned Can_GetRadioInfo(CanRadioInfo& info){if(&info!=reinterpret_cast<CanRadioInfo*>(reinterpret_cast<uint8_t*>(object)+0xca8))__stack_chk_fail();record(13,0,0);mutate(13);info.Band=uint8_t(currentTrial);info.MemNo=uint8_t(currentTrial>>8);info.CurFreq=currentTrial*71;reinterpret_cast<uint8_t*>(object)[0xa2c]=uint8_t(currentRepeat);return 0x51234567u;}
unsigned Can_GetMediaInfo(Can_MediaInfo& info){if(&info!=reinterpret_cast<Can_MediaInfo*>(reinterpret_cast<uint8_t*>(object)+0x7b8))__stack_chk_fail();record(14,0,0);mutate(14);info.Avalid=uint8_t(currentTrial);info.fgNumAvalid=currentTrial&1;info.CurNum=uint16_t(currentTrial);info.fgTimeAvalid=(currentTrial>>1)&1;info.CurMin=uint8_t(currentTrial>>8);info.CurSec=uint8_t(currentTrial);return 0x51234567u;}
unsigned Can_GetUIMode(){unsigned value=(variant&8)&&trace.count?((mode+trace.count)%18):mode;record(15,value,0);mutate(15);return value;}
extern "C" unsigned long long ticks() __asm__("_Z12GetTickCountv");
extern "C" unsigned long long ticks(){uint64_t value=tick+trace.count;auto& e=record(16,unsigned(value),unsigned(value>>32));e.bytes[0]=uint8_t(object[0x1124/4]);mutate(16);return value;}
extern "C" unsigned armCommand(int a,int b,int c) __asm__("_Z14Can_SoToArmCmdiii");
extern "C" unsigned armCommand(int a,int b,int c){auto& e=record(17,unsigned(a),8);memcpy(e.bytes,&b,4);memcpy(e.bytes+4,&c,4);mutate(17);return 0x87654321u;}
extern "C" unsigned popSet() __asm__("_Z17Can_ExdPopMuteSetv");
extern "C" unsigned popSet(){record(18,1,0);mutate(18);return 0x41234567u;}
extern "C" unsigned getYw3() __asm__("_Z6GetYw3v");
extern "C" unsigned getYw3(){record(19,yw3,0);mutate(19);return yw3;}
extern "C" int __android_log_print(int priority,const char* tag,const char* format,...){
 if(priority!=3||strcmp(tag,"[lgb]CanNative")||strcmp(format,"Hnum= %d  Znum = %d"))__stack_chk_fail();
 va_list args;va_start(args,format);int row=va_arg(args,int),segment=va_arg(args,int);va_end(args);
 record(22,unsigned(row),unsigned(segment));mutate(22);return -1;
}
extern "C" void localTime(void* dest) __asm__("_Z12GetLocalTimeP11_SYSTEMTIME");
extern "C" void localTime(void* dest){auto& e=record(35,0,16);memcpy(e.bytes,calendarFields,16);memcpy(dest,calendarFields,16);mutate(35);}
extern "C" unsigned sleepCall(int ms) __asm__("_Z5Sleepi");
extern "C" unsigned sleepCall(int ms){record(36,unsigned(ms),0);mutate(36);return 0x12345678u;}
static unsigned command4(unsigned kind,void* self,unsigned c,uint8_t a,uint8_t b,uint8_t d,uint8_t f){if(self!=object)__stack_chk_fail();auto& e=record(kind,c,4);e.bytes[0]=a;e.bytes[1]=b;e.bytes[2]=d;e.bytes[3]=f;mutate(kind);return 0x92345678u;}
static unsigned command4A(void* self,unsigned c,uint8_t a,uint8_t b,uint8_t d,uint8_t f){return command4(37,self,c,a,b,d,f);}
static unsigned command4B(void* self,unsigned c,uint8_t a,uint8_t b,uint8_t d,uint8_t f){return command4(38,self,c,a,b,d,f);}

static unsigned command(unsigned kind,void* self,unsigned c,unsigned a,unsigned b,unsigned n){if(self!=object)__stack_chk_fail();auto& e=record(kind,c,n);e.bytes[0]=uint8_t(a);e.bytes[1]=uint8_t(b);mutate(kind);return 0x21234567u;}
extern "C" unsigned discState() __asm__("_Z14Can_GetDiscStav");
extern "C" unsigned discState(){record(31,disc,0);mutate(31);return disc;}
extern "C" unsigned getYw2() __asm__("_Z6GetYw2v");
extern "C" unsigned getYw2(){record(32,yw3,0);mutate(32);return yw3;}
static unsigned command3(unsigned kind,void* self,unsigned c,uint8_t a,uint8_t b,uint8_t d){if(self!=object)__stack_chk_fail();auto& e=record(kind,c,3);e.bytes[0]=a;e.bytes[1]=b;e.bytes[2]=d;mutate(kind);return 0x91234567u;}
static unsigned command3A(void* self,unsigned c,uint8_t a,uint8_t b,uint8_t d){return command3(33,self,c,a,b,d);}
static unsigned command3B(void* self,unsigned c,uint8_t a,uint8_t b,uint8_t d){return command3(34,self,c,a,b,d);}
static unsigned command1A(void* s,unsigned c,uint8_t a){return command(23,s,c,a,0,1);}
static unsigned command1B(void* s,unsigned c,uint8_t a){return command(24,s,c,a,0,1);}
static unsigned command2A(void* s,unsigned c,uint8_t a,uint8_t b){return command(25,s,c,a,b,2);}
static unsigned command2B(void* s,unsigned c,uint8_t a,uint8_t b){return command(26,s,c,a,b,2);}
static int callbackB(unsigned long value);
static int callbackEvent(unsigned kind,unsigned long value){auto& e=record(kind,unsigned(value),20);auto* bytes=reinterpret_cast<uint8_t*>(object);memcpy(e.bytes,bytes+0x16dc,16);e.bytes[16]=bytes[0x1942];e.bytes[17]=bytes[0x1943];mutate(kind);if(variant&8)object[0xb30/4]=0;else if(variant&2)object[0xb30/4]=uintptr_t(callbackB);return -123;}
static int callbackA(unsigned long value){return callbackEvent(27,value);}
static int callbackB(unsigned long value){return callbackEvent(28,value);}
extern "C" char* strchr(const char* s,int c){for(;;++s){if(*s==char(c))return const_cast<char*>(s);if(!*s)return nullptr;}}
extern "C" int sprintf(char* dest,const char* fmt,...){
 va_list ap;va_start(ap,fmt);unsigned low=0,high=0;
 if(strchr(fmt,'f')){double value=va_arg(ap,double);uint64_t bits;memcpy(&bits,&value,8);low=bits;high=bits>>32;}
 else low=va_arg(ap,unsigned);
 va_end(ap);auto& e=record(29,uintptr_t(dest)-uintptr_t(object),8);memcpy(e.bytes,&low,4);memcpy(e.bytes+4,&high,4);strcpy(reinterpret_cast<char*>(e.bytes+8),fmt);
 unsigned hash=low^high;dest[0]='#';for(unsigned i=0;i<5;++i)dest[1+i]='A'+((hash>>(5*i))&15);dest[6]=0;return 6;
}
extern "C" void qsort(void* base,size_t count,size_t size,int(*cmp)(const void*,const void*)){
 if(base!=reinterpret_cast<uint8_t*>(object)+0x17c8||count>128||size!=8)__stack_chk_fail();
 auto& e=record(30,unsigned(count),unsigned(size));memcpy(e.bytes,base,count*size);
 auto* values=static_cast<uint32_t*>(base);
 // Use each side's actual comparator with the same sorting boundary implementation.
 for(unsigned i=1;i<count;++i)for(unsigned j=i;j&&cmp(values+2*(j-1),values+2*j)>0;--j){for(unsigned k=0;k<2;++k){unsigned tmp=values[2*j+k];values[2*j+k]=values[2*(j-1)+k];values[2*(j-1)+k]=tmp;}}
}
static void hook(unsigned addr,uintptr_t target){const uint32_t bits=uint32_t((target&~1u)-uintptr_t(reference_image+addr+4));const unsigned sign=(bits>>24)&1;const uint16_t code[]={uint16_t(0xf000|(sign<<10)|((bits>>12)&1023)),uint16_t(0x9000|((1^((bits>>23)&1)^sign)<<13)|((1^((bits>>22)&1)^sign)<<11)|((bits>>1)&2047))};memcpy(reference_image+addr,code,4);}
WRAPPERS
using Fn=uint64_t(*)();struct Pair{unsigned addr;Fn source,original;};static const Pair pairs[]={PAIRS};
static const unsigned relocations[][2]={RELOCATIONS};
static void hookArm(unsigned a,uintptr_t t){unsigned code[]={0xe51ff004u,unsigned(t)};memcpy(reference_image+a,code,8);}
static unsigned difference(const void* a,const void* b,unsigned n){auto x=(const uint32_t*)a,y=(const uint32_t*)b;for(unsigned i=0;i<n/4;++i)if(x[i]!=y[i])return i*4+1;return 0;}
extern "C" int test_main(){
 const unsigned base=uintptr_t(reference_image);for(const auto& r:relocations){unsigned value=base+r[1];memcpy(reference_image+r[0],&value,4);}
 unsigned guard=uintptr_t(&__stack_chk_guard);memcpy(reference_image+0x252818,&guard,4);
 HOOKS
 tableA[11]=uintptr_t(transmitA);tableB[11]=uintptr_t(transmitB);tableA[12]=uintptr_t(command1A);tableB[12]=uintptr_t(command1B);tableA[13]=uintptr_t(command2A);tableB[13]=uintptr_t(command2B);tableA[14]=uintptr_t(command3A);tableB[14]=uintptr_t(command3B);tableA[15]=uintptr_t(command4A);tableB[15]=uintptr_t(command4B);


 const unsigned edges[]={0,1,2,3,4,5,6,7,8,9,10,11,12,13,14,16,17,1999,2000,2001,0xfffff82eu,0xfffff82fu,0xfffff830u,32767,32768,65535,65536,0x7fffffffu,0x80000000u,0x80000001u,0xfffffffeu,0xffffffffu};
 const unsigned offsets[]={0x438,0x43c,0x1930,0xf70,0x16dc,0x16e0,0x1940,0xf20,0xf28,0x10b0,0x1774,0x1778,0x1818,0x1864,0x18b8,0x18c0};
 for(const auto& pair:pairs)for(unsigned trial=START_CASE;trial<CASE_COUNT;++trial){
  if(DEBUG_ADDR&&pair.addr!=DEBUG_ADDR)continue;currentAddress=pair.addr;currentTrial=trial;variant=(trial>>8)&31;
  for(unsigned i=0;i<4096;++i)object[i]=(trial&512)?trial*37+i*0x1234567u:edges[(trial>>3)%32];
  object[0]=uintptr_t(tableA);for(unsigned i=0;i<256;++i)packet[i]=uint8_t(trial+i*31);
  const bool scalarAlias=pair.addr!=0x17ef8c&&pair.addr!=0x17f5ca&&pair.addr!=0x190930;
  input=trial>=65536&&scalarAlias?reinterpret_cast<uint8_t*>(object)+offsets[(trial>>5)%16]:packet;
  for(unsigned repeat=0;repeat<3;++repeat){
   currentRepeat=repeat;mode=repeat==0?1:repeat==1?2:edges[(trial>>4)%32];
   for(unsigned i=0;i<96;++i)input[i]=uint8_t(trial+i*31+repeat*17);
   input[0]=uint8_t(trial);input[1]=uint8_t(trial>>8);input[2]=uint8_t(trial*7+repeat);input[3]=uint8_t(trial>>8);
   object[0xb30/4]=repeat?uintptr_t(repeat&1?callbackA:callbackB):0;
   if(pair.addr==0x17e24c){reinterpret_cast<uint8_t*>(object)[0x1948]=repeat==0?input[0]:uint8_t(input[0]+1);}
   if(pair.addr==0x17e3f4&&repeat==2){const unsigned selectors[]={1,2,3,4,5,7};input[0]=uint8_t(selectors[(trial>>5)%6]);input[1]=uint8_t(trial);input[2]=uint8_t(trial>>8);}
   inputs[0]=repeat==0?trial:edges[(trial>>3)%32];inputs[1]=trial>>8;inputs[2]=trial*3+repeat;inputs[3]=trial*7+91+repeat;
   tick=(uint64_t(edges[(trial>>8)%32])<<32)|edges[trial%32];
   object[0x1124/4]=repeat==0?uint32_t(tick)-2000:repeat==1?uint32_t(tick)-1999:edges[(trial>>5)%32];
   for(unsigned i=0;i<8;++i)calendarFields[i]=uint16_t(trial*(i+1)+i*0x213u);
   calendarFields[0]=uint16_t(2001+trial%63535);
   memcpy(snapshot,object,sizeof object);memcpy(packetBefore,packet,sizeof packet);trace.count=0;originalActive=true;
   uint64_t oldReturn=pair.original();expected.count=trace.count;memcpy(expected.events,trace.events,trace.count*sizeof(Event));memcpy(expectedObject,object,sizeof object);memcpy(packetExpected,packet,sizeof packet);
   memcpy(object,snapshot,sizeof object);memcpy(packet,packetBefore,sizeof packet);trace.count=0;originalActive=false;
   uint64_t newReturn=pair.source();
   if(oldReturn!=newReturn){diagnostic(1,unsigned(oldReturn));diagnostic(2,unsigned(newReturn));return 1;}
   if(trace.count!=expected.count){diagnostic(6,trace.count);return 1;}
   unsigned diff=difference(trace.events,expected.events,trace.count*sizeof(Event));if(diff){diagnostic(3,diff-1);return 1;}
   diff=difference(object,expectedObject,sizeof object);if(diff){diagnostic(4,diff-1);return 1;}
   diff=difference(packet,packetExpected,sizeof packet);if(diff){diagnostic(5,diff-1);return 1;}
  }
 }

 // Deterministic repair: verify years0..2000 without executing the original
 // branch that would transmit an indeterminate year byte.
 for(unsigned year=0;year<=2000;++year){
  currentAddress=0x190930;currentTrial=year;variant=0;currentRepeat=0;
  memset(object,0,sizeof object);object[0]=uintptr_t(tableA);tick=3000;
  for(unsigned i=0;i<8;++i)calendarFields[i]=uint16_t(year+i*17);calendarFields[0]=uint16_t(year);
  trace.count=0;fordWcProfile_190930(object);
  const uint8_t want[]={0,uint8_t(calendarFields[4]),uint8_t(calendarFields[5]),0,0,1,0,uint8_t(calendarFields[1]),uint8_t(calendarFields[3]),0};
  if(trace.count!=4||trace.events[0].kind!=16||trace.events[1].kind!=35||trace.events[2].command!=0xcb||trace.events[2].size!=10||memcmp(trace.events[2].bytes,want,10)||trace.events[3].kind!=36||trace.events[3].command!=5||object[0x1124/4]!=3000){diagnostic(90,year);return 1;}
  trace.count=0;fordWcProfile_190930(object);if(trace.count!=1||trace.events[0].kind!=16){diagnostic(91,year);return 1;}
 }
 const char ok[]="PASS: eleven Ford Wc/Mondeo native methods, SYNC, vehicle status, radio/CD/VIN, commands, initialized time output and complete memory match original ARM\n";message(ok,sizeof(ok)-1);return 0;
}
asm(".global _start\n.type _start,%function\n.thumb_func\n_start:\nbl test_main\nmov r7,#1\nsvc 0\n");
"""
index = json.loads((RE / "recovered/index.json").read_text())
plt = {r["name"]: r["addr"] for r in index if int(r["addr"], 16) < 0xC43D0}
hooks = [
    "hookArm(" + plt[name] + ",reinterpret_cast<uintptr_t>(" + name + "));"
    for name in (
        "memcpy",
        "memset",
        "memcmp",
        "strlen",
        "strcpy",
        "strncpy",
        "__stack_chk_fail",
        "__android_log_print",
        "sprintf",
        "qsort",
    )
]
for symbol, name in [
    ("_ZN4CCan7GotoWinEi", "gotoWin"),
    ("_ZN4CCan15HandleKeyDirectEi", "directKey"),
    ("_ZNK4CCan13GetCanSubTypeEv", "subtypeCall"),
    ("_ZN10CCanHanler10GetFsCanTpEv", "fsCall"),
    ("_ZN4CCan8HandleACEv", "handleAir"),
    ("_Z16Can_GetRadioInfoR12CanRadioInfo", "Can_GetRadioInfo"),
    ("_Z16Can_GetMediaInfoR13Can_MediaInfo", "Can_GetMediaInfo"),
    ("_Z13Can_GetUIModev", "Can_GetUIMode"),
    ("_Z12GetTickCountv", "ticks"),
    ("_Z14Can_SoToArmCmdiii", "armCommand"),
    ("_Z6GetYw3v", "getYw3"),
    ("_Z6GetYw2v", "getYw2"),
    ("_Z14Can_GetDiscStav", "discState"),
    ("_Z17Can_ExdPopMuteSetv", "popSet"),
    ("_Z12GetLocalTimeP11_SYSTEMTIME", "localTime"),
    ("_Z5Sleepi", "sleepCall"),
]:
    address = next(
        s["addr"] for s in elf.symbols if s["section"] and s["name"] == symbol
    )
    hooks.append(
        "hook(" + hex(address) + ",reinterpret_cast<uintptr_t>(" + name + "));"
    )

for token, value in {
    "WRAPPERS": "\n".join(wrappers),
    "PAIRS": ",\n".join(pairs),
    "RELOCATIONS": ",\n".join(relocations),
    "HOOKS": "\n".join(hooks),
    "CASE_COUNT": str(cases),
    "START_CASE": str(start),
    "DEBUG_ADDR": str(debug),
}.items():
    harness = harness.replace(token, value)
(out / "harness.cpp").write_text(harness)
clang = Path(ndk_tool("clang++"))
builtins = subprocess.check_output(
    [str(clang), "--target=armv7a-linux-androideabi21", "--print-libgcc-file-name"],
    text=True,
).strip()
provenance = source_hashes(
    "abi/ford_wc_profile.cpp", "include/can59/abi/MediaBridge.hpp"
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
    str(ROOT / "abi/ford_wc_profile.cpp"),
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
report = {
    "functions": len(rows),
    "cases_per_function": cases,
    "repeats": 3,
    "start_case": start,
    "debug_address": hex(debug) if debug else None,
    "comparisons": (1 if debug else len(rows)) * (cases - start) * 3
    if result.returncode == 0
    else 0,
    "returncode": result.returncode,
    "stdout": result.stdout,
    "stderr": result.stderr,
    "source_sha256": provenance,
    "source_only_repair_checks": 4002,
    "scope": "Eleven Ford Wc/Mondeo native methods; full bounded state/input, ordered UI/log/time/callback/virtual-output traces and byte narrowing including stacked arguments. All65536 byte-pair trials plus8192 bounded aliases;10 SYNC rows and3segments, vehicle status gates,17 VIN bytes,36/12 radio words,48-byte CD halves, callback and input reloads. Time comparisons use only year>2000 initialized original outputs; a separate4002 source-only checks verify the documented zero-year repair for years0..2000 and the skipped timer path. No VM or hardware.",
}
name = (
    "arm-ford-wc-profile-differential.json"
    if cases == 73728 and not start and not debug
    else "arm-ford-wc-profile-exploratory.json"
)
if name.endswith("exploratory.json"):
    report["scope"] = (
        "Exploratory interval ["
        + str(start)
        + ","
        + str(cases)
        + ") with the same state and trace comparisons."
    )
(ROOT / "reports" / name).write_text(json.dumps(report, indent=2) + "\n")
print(json.dumps(report, indent=2))
raise SystemExit(result.returncode)
