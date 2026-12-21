#!/usr/bin/env python3
from toolchain import ndk_tool
from pathlib import Path
from test_provenance import source_hashes
import json, os, subprocess, sys

ROOT = Path(__file__).resolve().parents[1]
RE = ROOT.parent / "reverse-engineering"
sys.path.insert(0, str(RE / "scripts"))
from inventory import ELF

elf = ELF(ROOT.parent / "libcan59.so")
rows = json.loads((ROOT / "reports/singleton-profiles.json").read_text())
assert len(rows) == 491
cases = int(os.environ.get("SINGLETON_PROFILE_CASES", "65536"))
start = int(os.environ.get("SINGLETON_PROFILE_START", "0"))
debug = int(os.environ.get("SINGLETON_PROFILE_ADDR", "0"), 0)
shard_count = int(os.environ.get("SINGLETON_PROFILE_SHARD_COUNT", "1"))
shard_index = int(os.environ.get("SINGLETON_PROFILE_SHARD_INDEX", "0"))
assert shard_count >= 1 and 0 <= shard_index < shard_count
suffix = (
    f"-{debug:x}"
    if debug
    else (f"-shard-{shard_index}-of-{shard_count}" if shard_count > 1 else "")
)
out = ROOT / ("build-singleton-profiles-differential" + suffix)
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
harness = r"""
#include "can59/abi/SingletonProfiles.hpp"
#include <stddef.h>
extern "C" uint8_t reference_image[];
extern "C" void* memcpy(void* d,const void* s,size_t n){auto* a=(uint8_t*)d;auto* b=(const uint8_t*)s;for(size_t i=0;i<n;++i)a[i]=b[i];return d;}
extern "C" int memcmp(const void* a,const void* b,size_t n){auto* x=(const uint8_t*)a;auto* y=(const uint8_t*)b;for(size_t i=0;i<n;++i)if(x[i]!=y[i])return int(x[i])-int(y[i]);return 0;}
extern "C" void* memset(void* d,int c,size_t n){auto* a=(uint8_t*)d;for(size_t i=0;i<n;++i)a[i]=uint8_t(c);return d;}
extern "C" size_t strlen(const char* p){size_t n=0;while(p[n])++n;return n;}
extern "C" char* strcpy(char* d,const char* s){unsigned i=0;do{d[i]=s[i];}while(s[i++]);return d;}
extern "C" void __aeabi_memcpy(void* d,const void* s,size_t n){memcpy(d,s,n);}
extern "C" void __aeabi_memcpy4(void* d,const void* s,size_t n){memcpy(d,s,n);}
extern "C" void __aeabi_memcpy8(void* d,const void* s,size_t n){memcpy(d,s,n);}
extern "C" void __aeabi_memclr(void* d,size_t n){memset(d,0,n);}
extern "C" void __aeabi_memclr4(void* d,size_t n){memset(d,0,n);}
extern "C" void __aeabi_memclr8(void* d,size_t n){memset(d,0,n);}
alignas(16) static uint32_t object[2048],snapshot[2048],expectedObject[2048],tableA[16],tableB[16];
alignas(16) static uint32_t largeProfile[0x5410];
alignas(16) static uint8_t packet[256],packetBefore[256],packetExpected[256];
static uint32_t stackGuard=0x6a09e667u;
static unsigned currentAddress,currentTrial,repeatIndex,valueX,valueY;
struct Event{unsigned kind,a,b,pointer;uint8_t data[64];};struct Trace{unsigned count;Event events[16];};static Trace trace,expected;
static void message(const char* s,unsigned n){register unsigned r0 asm("r0")=1;register const char* r1 asm("r1")=s;register unsigned r2 asm("r2")=n;register unsigned r7 asm("r7")=4;asm volatile("svc 0":"+r"(r0):"r"(r1),"r"(r2),"r"(r7):"memory");}
static void diagnostic(unsigned kind,unsigned offset){char s[]="addr=00000000 case=00000000 kind=00000000 offset=00000000\n";const char* h="0123456789abcdef";unsigned at[]={5,19,33,49},v[]={currentAddress,currentTrial,kind,offset};for(unsigned j=0;j<4;++j)for(unsigned i=0;i<8;++i)s[at[j]+i]=h[(v[j]>>(28-4*i))&15];message(s,sizeof(s)-1);}
extern "C" [[noreturn]] void abort(){diagnostic(99,0);register unsigned r0 asm("r0")=99;register unsigned r7 asm("r7")=1;asm volatile("svc 0"::"r"(r0),"r"(r7):"memory");__builtin_unreachable();}
static unsigned normalize(const void* p){auto q=uintptr_t(p),o=uintptr_t(object),b=uintptr_t(packet);if(q>=o&&q<o+sizeof object)return unsigned(q-o);if(q>=b&&q<b+sizeof packet)return 0x10000u+unsigned(q-b);return 0xffffffffu;}
static Event& record(unsigned kind,unsigned a=0,unsigned b=0){if(trace.count>=16)abort();auto& e=trace.events[trace.count++];e={};e.kind=kind;e.a=a;e.b=b;return e;}
static void mutate(unsigned kind){auto* bytes=reinterpret_cast<uint8_t*>(object);if(currentTrial&0x100){object[0x500/4]^=0x9e3779b9u+kind+repeatIndex;bytes[0xf31]^=uint8_t(kind);}if(currentTrial&0x200)object[0]=uintptr_t((trace.count&1)?tableB:tableA);}
static unsigned transmit(unsigned kind,void* self,unsigned command,uint8_t* data,unsigned size){if(self!=object||size>64)abort();auto& e=record(kind,command,size);memcpy(e.data,data,size);if(currentAddress==0x16c9f4&&command==0x84&&size==8)e.data[5]=e.data[6]=e.data[7]=0;if(currentTrial&0x400)for(unsigned i=0;i<size;++i)data[i]^=uint8_t(0x51+i);mutate(kind);return 0x81234567;}
static unsigned transmitA(void* self,unsigned c,uint8_t* p,unsigned n){return transmit(1,self,c,p,n);}
static unsigned transmitB(void* self,unsigned c,uint8_t* p,unsigned n){return transmit(6,self,c,p,n);}
static unsigned transmitValue(unsigned kind,void* self,unsigned command,unsigned value){if(self!=object)abort();record(kind,command,value);mutate(kind);return 0xd2345678;}
static unsigned transmitValueA(void* self,unsigned c,unsigned v){return transmitValue(14,self,c,v);}
static unsigned transmitValueB(void* self,unsigned c,unsigned v){return transmitValue(17,self,c,v);}
static unsigned transmitFour(unsigned kind,void* self,unsigned command,uint8_t a,uint8_t b,uint8_t c,uint8_t d){if(self!=object)abort();auto& e=record(kind,command,4);e.data[0]=a;e.data[1]=b;e.data[2]=c;e.data[3]=d;mutate(kind);return 0xe2345678;}
static unsigned transmitFourA(void* self,unsigned command,uint8_t a,uint8_t b,uint8_t c,uint8_t d){return transmitFour(15,self,command,a,b,c,d);}
static unsigned transmitFourB(void* self,unsigned command,uint8_t a,uint8_t b,uint8_t c,uint8_t d){return transmitFour(18,self,command,a,b,c,d);}
static unsigned transmitTriple(unsigned kind,void* self,unsigned command,unsigned a,unsigned b,unsigned c){if(self!=object)abort();auto& e=record(kind,command,a);e.pointer=b;if(currentAddress==0x131e20)e.data[0]=uint8_t(c);mutate(kind);return 0x2468ace0;}
static unsigned transmitTripleA(void* self,unsigned command,unsigned a,unsigned b,unsigned c){return transmitTriple(27,self,command,a,b,c);}
static unsigned transmitTripleB(void* self,unsigned command,unsigned a,unsigned b,unsigned c){return transmitTriple(28,self,command,a,b,c);}
static unsigned transmitThree(unsigned kind,void* self,unsigned command,uint8_t a,uint8_t b,uint8_t c){if(self!=object)abort();auto& e=record(kind,command,3);e.data[0]=a;e.data[1]=b;e.data[2]=c;mutate(kind);return 0x3579ace0;}
static unsigned transmitThreeA(void* self,unsigned command,uint8_t a,uint8_t b,uint8_t c){return transmitThree(41,self,command,a,b,c);}
static unsigned transmitThreeB(void* self,unsigned command,uint8_t a,uint8_t b,uint8_t c){return transmitThree(42,self,command,a,b,c);}
extern "C" unsigned directKey(void* self,int key) __asm__("_ZN4CCan15HandleKeyDirectEi");
extern "C" unsigned directKey(void* self,int key){if(self!=object)abort();record(2,unsigned(key));mutate(2);return 0x92345678;}
extern "C" unsigned gotoWin(void* self,int value) __asm__("_ZN4CCan7GotoWinEi");
extern "C" unsigned gotoWin(void* self,int value){if(self!=object)abort();record(3,unsigned(value));mutate(3);return 0xa2345678;}
extern "C" void audiBase(void* self,uint8_t* input) __asm__("_ZN10CCanAudiA312DealBaseInfoEPh");
extern "C" void audiBase(void* self,uint8_t* input){if(self!=object)abort();auto& e=record(5,*input);e.pointer=normalize(input);if(currentTrial&0x400)*input^=0x5a;mutate(5);}
extern "C" int __android_log_print(int priority,const char* tag,const char* format,...){__builtin_va_list ap;__builtin_va_start(ap,format);int value=__builtin_va_arg(ap,int);__builtin_va_end(ap);auto& e=record(4,unsigned(priority),unsigned(value));unsigned i=0;for(;i<23&&tag[i];++i)e.data[i]=uint8_t(tag[i]);e.data[i]=0;for(i=0;i<39&&format[i];++i)e.data[24+i]=uint8_t(format[i]);e.data[24+i]=0;mutate(4);return 0xb2345678;}
static void camera(unsigned kind,void* self,int mode){if(self!=object)abort();record(kind,unsigned(mode));mutate(kind);}
extern "C" void cameraH2(void* self,int mode) __asm__("_ZN10CCanCcH2Wc10CallRCamerEi");
extern "C" void cameraH2(void* self,int mode){camera(7,self,mode);}
extern "C" void cameraH6(void* self,int mode) __asm__("_ZN10CCanCcH6Wc10CallRCamerEi");
extern "C" void cameraH6(void* self,int mode){camera(8,self,mode);}
extern "C" void cameraCos1(void* self,int mode) __asm__("_ZN15CCanChanACos1Wc10CallRCamerEi");
extern "C" void cameraCos1(void* self,int mode){camera(9,self,mode);}
extern "C" void cameraCs75(void* self,int mode) __asm__("_ZN15CCanChanACs75Wc10CallRCamerEi");
extern "C" void cameraCs75(void* self,int mode){camera(10,self,mode);}
extern "C" void cameraCx70(void* self,int mode) __asm__("_ZN15CCanChanACx70Wc10CallRCamerEi");
extern "C" void cameraCx70(void* self,int mode){camera(11,self,mode);}
extern "C" unsigned sleepCall(int value) __asm__("_Z5Sleepi");
extern "C" unsigned sleepCall(int value){record(12,unsigned(value));mutate(12);return 0xc2345678;}
extern "C" unsigned subtypeCall(void* self) __asm__("_ZNK4CCan13GetCanSubTypeEv");
extern "C" unsigned subtypeCall(void* self){if(self!=object)abort();unsigned call=trace.count;unsigned scenario=(currentTrial>>8)&3;unsigned value=scenario==0?5:scenario==1?(call==0?4:6):scenario==2?6:7;record(13,value);mutate(13);return value;}
extern "C" void muteSet(uint8_t value) __asm__("_Z11Can_MuteSeth");
extern "C" void muteSet(uint8_t value){record(19,value);mutate(19);}
extern "C" void handleAC(void* self) __asm__("_ZN4CCan8HandleACEv");
extern "C" void handleAC(void* self){if(self!=object)abort();record(20);mutate(20);}
extern "C" void handleDoor(void* self) __asm__("_ZN4CCan10HandleDoorEv");
extern "C" void handleDoor(void* self){if(self!=object)abort();record(46);mutate(46);}
static void query(unsigned kind,void* self,uint8_t a,uint8_t b){if(self!=object)abort();record(kind,a,b);if(currentTrial&0x400)object[0x350/4]=1;mutate(kind);}
extern "C" void beibenQuery(void* self,uint8_t a,uint8_t b) __asm__("_ZN19CCan_Beiben_BB94_Ts5QueryEhh");
extern "C" void beibenQuery(void* self,uint8_t a,uint8_t b){query(21,self,a,b);}
extern "C" void zlzkQuery(void* self,uint8_t a,uint8_t b) __asm__("_ZN18CCan_Zlzk_Yjy01_Ts5QueryEhh");
extern "C" void zlzkQuery(void* self,uint8_t a,uint8_t b){query(22,self,a,b);}
extern "C" unsigned pg2xKey(void* self,uint8_t a,uint8_t b) __asm__("_ZN8CCanPg2x9DealSWKeyEhh");
extern "C" unsigned pg2xKey(void* self,uint8_t a,uint8_t b){if(self!=object)abort();record(23,a,b);mutate(23);return 0xf2345678;}
extern "C" void freemontTemp(void* self,int value) __asm__("_ZN14CCanFreemontXc8Temp2StrEi");
extern "C" void freemontTemp(void* self,int value){if(self!=object)abort();record(24,unsigned(value));mutate(24);}
extern "C" unsigned getTickCount() __asm__("_Z12GetTickCountv");
extern "C" unsigned getTickCount(){record(25,currentTrial^repeatIndex);mutate(25);return currentTrial*0x10203u+repeatIndex*0x4050607u;}
extern "C" unsigned dealVolKey(void* self,int a,int b,int c,int d) __asm__("_ZN4CCan10DealVolKeyEiiii");
extern "C" unsigned dealVolKey(void* self,int a,int b,int c,int d){if(self!=object)abort();auto& e=record(26,unsigned(a),unsigned(b));e.data[0]=uint8_t(c);e.data[1]=uint8_t(d);mutate(26);return 0x13579bdf;}
extern "C" unsigned uiMode() __asm__("_Z13Can_GetUIModev");
extern "C" unsigned uiMode(){unsigned value=(currentTrial&0x80)?0xbb:((currentTrial&0x20)?0xc:((currentTrial>>8)&0xf));record(29,value);mutate(29);return value;}
extern "C" void teanaMKeySet(void* self,uint8_t key,uint8_t state) __asm__("_ZN14CCanTeanaOldDj7MKeySetEhh");
extern "C" void teanaMKeySet(void* self,uint8_t key,uint8_t state){if(self!=object)abort();record(30,key,state);mutate(30);}
extern "C" void getBtInfo(void* self) __asm__("_ZN4CCan9GetBtInfoEv");
extern "C" void getBtInfo(void* self){if(self!=object)abort();record(31);mutate(31);auto* p=reinterpret_cast<uint8_t*>(object);p[0xbd0]=uint8_t((currentTrial>>6)&7);*reinterpret_cast<int32_t*>(p+0xbd4)=int32_t(valueX);}
extern "C" void getRadioInfo(void* self) __asm__("_ZN4CCan12GetRadioInfoEv");
extern "C" void getRadioInfo(void* self){if(self!=object)abort();record(32);mutate(32);auto* p=reinterpret_cast<uint8_t*>(object);p[0xca8]=uint8_t((currentTrial>>5)&7);p[0xca9]=uint8_t(valueX);object[0x32b]=valueY;}
extern "C" unsigned isVolMute() __asm__("_Z13Gan_IsVolMutev");
extern "C" unsigned isVolMute(){unsigned value=(currentTrial>>7)&1;record(33,value);mutate(33);return value;}
extern "C" unsigned getVol() __asm__("_Z10Can_GetVolv");
extern "C" unsigned getVol(){unsigned value=uint8_t(valueY);record(34,value);mutate(34);return value;}
extern "C" void getMediaInfo(void* self) __asm__("_ZN4CCan12GetMediaInfoEv");
extern "C" void getMediaInfo(void* self){if(self!=object)abort();record(35);mutate(35);auto* p=reinterpret_cast<uint8_t*>(object);p[0x7b8]=uint8_t((currentTrial>>6)&1);object[0x1ef]=uint32_t((currentTrial>>7)&1);*reinterpret_cast<uint16_t*>(p+0x7c0)=uint16_t(valueX);object[0x1f1]=uint32_t((currentTrial>>8)&1);p[0x7c9]=uint8_t(valueY);p[0x7ca]=uint8_t(valueY>>8);}
extern "C" unsigned isCamMode() __asm__("_Z13Can_IsCamModev");
extern "C" unsigned isCamMode(){unsigned value=(currentTrial>>9)&1;record(36,value);mutate(36);return value;}
extern "C" unsigned isVolShow() __asm__("_Z13Can_IsVolShowv");
extern "C" unsigned isVolShow(){unsigned value=(currentTrial>>4)&1;record(37,value);mutate(37);return value;}
extern "C" void hyundaiSendTime(void* self) __asm__("_ZN14CCanHyundaiXbs8SendTimeEv");
extern "C" void hyundaiSendTime(void* self){if(self!=object)abort();record(38);mutate(38);}
extern "C" void b70CarSet(void* self,uint8_t a,uint8_t b) __asm__("_ZN10CCanB70_146CarSetEhh");
extern "C" void b70CarSet(void* self,uint8_t a,uint8_t b){if(self!=object)abort();record(39,a,b);mutate(39);}
extern "C" void ccWcCamera(void* self,int mode) __asm__("_ZN8CCanCCWc10CallRCamerEi");
extern "C" void ccWcCamera(void* self,int mode){if(self!=object)abort();record(40,unsigned(mode));mutate(40);}
extern "C" void crosstourQuery(void* self,uint8_t a,uint8_t b) __asm__("_ZN15CCanCrosstour145QueryEhh");
extern "C" void crosstourQuery(void* self,uint8_t a,uint8_t b){if(self!=object)abort();record(43,a,b);mutate(43);}
extern "C" void ccH2CarSet(void* self,uint8_t a,uint8_t b,uint8_t c) __asm__("_ZN8CCanCcH26CarSetEhhh");
extern "C" void ccH2CarSet(void* self,uint8_t a,uint8_t b,uint8_t c){if(self!=object)abort();auto& e=record(44,a,b);e.data[0]=c;mutate(44);}
extern "C" void ccH2BaseCamera(void* self,int mode) __asm__("_ZN8CCanCcH210CallRCamerEi");
extern "C" void ccH2BaseCamera(void* self,int mode){if(self!=object)abort();record(45,unsigned(mode));mutate(45);}
extern "C" void turnToMode(int mode) __asm__("_Z14Can_TurnToModei");
extern "C" void turnToMode(int mode){record(47,unsigned(mode));mutate(47);}
static int callbackArg(unsigned long value){record(48,unsigned(value));mutate(48);return int(0x87654321u);}
static unsigned long callbackNoArg(){record(49);mutate(49);return 0x76543210u;}
extern "C" void baseSetCallback(void* self,int(*callback)(unsigned long),int kind) __asm__("_ZN4CCan11SetCallBackEPFimEi");
extern "C" void baseSetCallback(void* self,int(*callback)(unsigned long),int kind){if(self!=object)abort();auto& e=record(50,unsigned(kind));e.pointer=uintptr_t(callback);mutate(50);}
extern "C" unsigned getFsCanTp() __asm__("_ZN10CCanHanler10GetFsCanTpEv");
extern "C" unsigned getFsCanTp(){unsigned value=(currentTrial&0x100)?0xf3:uint8_t(valueX);record(51,value);mutate(51);return value;}
extern "C" void luxgenCamera(void* self,int mode) __asm__("_ZN12CCanLuxgenWc10CallRCamerEi");
extern "C" void luxgenCamera(void* self,int mode){if(self!=object)abort();record(52,unsigned(mode));mutate(52);}
extern "C" void bencTemp(void* self,uint8_t index) __asm__("_ZN11CCanBencRzc8Temp2StrEh");
extern "C" void bencTemp(void* self,uint8_t index){if(self!=object)abort();record(53,index);mutate(53);}
extern "C" unsigned getYw10() __asm__("_Z7GetYw10v");
extern "C" unsigned getYw10(){unsigned value=(currentTrial>>5)&1;record(54,value);mutate(54);return value;}
extern "C" unsigned globalFsCanTp() __asm__("_Z14Can_GetFsCanTpv");
extern "C" unsigned globalFsCanTp(){unsigned value=(currentTrial&0x40)?0x19b:uint8_t(valueX);record(55,value);mutate(55);return value;}
extern "C" unsigned currentPower(void* self) __asm__("_ZN4CCan11CurrenPowerEv");
extern "C" unsigned currentPower(void* self){if(self!=object)abort();unsigned value=(currentTrial>>5)%5;record(56,value);mutate(56);return value;}
extern "C" void setCans(uint8_t a,uint8_t b) __asm__("_Z7SetCanshh");
extern "C" void setCans(uint8_t a,uint8_t b){record(58,a,b);mutate(58);}
extern "C" unsigned getCans(uint8_t a) __asm__("_Z7GetCansh");
extern "C" unsigned getCans(uint8_t a){unsigned value=((currentTrial>>5)+(trace.count&1))&1;record(59,a,value);mutate(59);return value;}
extern "C" unsigned getLgb1() __asm__("_Z7GetLgb1v");
extern "C" unsigned getLgb1(){unsigned value=((currentTrial>>4)+(trace.count&1))&0xf;record(60,value);mutate(60);return value;}
extern "C" void sendCan360(uint8_t a,uint8_t b,uint8_t c,uint8_t d,uint8_t e,uint8_t f,uint8_t g,uint8_t h) __asm__("_Z17Can_SendCan360Msghhhhhhhh");
extern "C" void sendCan360(uint8_t a,uint8_t b,uint8_t c,uint8_t d,uint8_t e,uint8_t f,uint8_t g,uint8_t h){auto& x=record(61,a,b);x.data[0]=c;x.data[1]=d;x.data[2]=e;x.data[3]=f;x.data[4]=g;x.data[5]=h;mutate(61);}
extern "C" unsigned getLgb4() __asm__("_Z7GetLgb4v");
extern "C" unsigned getLgb4(){unsigned value=(currentTrial>>7)&1;record(62,value);mutate(62);return value;}
extern "C" void accordBnrCamera(void* self,int mode) __asm__("_ZN14CCanAccord_Bnr10CallRCamerEi");
extern "C" void accordBnrCamera(void* self,int mode){if(self!=object)abort();record(63,unsigned(mode));mutate(63);}
extern "C" void mzdCx7AmpSet(void* self,uint8_t a,uint8_t b) __asm__("_ZN11CCanMZD_CX76AmpSetEhh");
extern "C" void mzdCx7AmpSet(void* self,uint8_t a,uint8_t b){if(self!=object)abort();record(64,a,b);mutate(64);}
extern "C" void fiatDjTemp2RStr(void* self,int side) __asm__("_ZN10CCanFiatDj9Temp2RStrEi");
extern "C" void fiatDjTemp2RStr(void* self,int side){if(self!=object)abort();record(65,unsigned(side));mutate(65);}
using Fn=uint64_t(*)(uint8_t,uint8_t,uint8_t*);
static uint64_t source155ec2(uint8_t a,uint8_t,uint8_t*){singleton_155ec2(object,a);return 0;}
static uint64_t original155ec2(uint8_t a,uint8_t,uint8_t*){reinterpret_cast<void(*)(void*,uint8_t)>(reference_image+0x155ec2+1)(object,a);return 0;}
static uint64_t source1b2ea8(uint8_t,uint8_t,uint8_t* p){singleton_1b2ea8(object,p);return 0;}
static uint64_t original1b2ea8(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x1b2ea8+1)(object,p);return 0;}
static uint64_t source138ce6(uint8_t a,uint8_t b,uint8_t* p){singleton_138ce6(object,a,p,b);return 0;}
static uint64_t original138ce6(uint8_t a,uint8_t b,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t,uint8_t*,uint8_t)>(reference_image+0x138ce6+1)(object,a,p,b);return 0;}
static uint64_t source1bd3d4(uint8_t a,uint8_t b,uint8_t*){singleton_1bd3d4(object,a,b);return 0;}
static uint64_t original1bd3d4(uint8_t a,uint8_t b,uint8_t*){reinterpret_cast<void(*)(void*,uint8_t,uint8_t)>(reference_image+0x1bd3d4+1)(object,a,b);return 0;}
static uint64_t source14dca6(uint8_t,uint8_t,uint8_t* p){singleton_14dca6(object,p);return 0;}
static uint64_t original14dca6(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x14dca6+1)(object,p);return 0;}
static uint64_t source12f4b0(uint8_t a,uint8_t b,uint8_t*){return singleton_12f4b0(object,a,b);}
static uint64_t original12f4b0(uint8_t a,uint8_t b,uint8_t*){return reinterpret_cast<unsigned(*)(void*,uint8_t,uint8_t)>(reference_image+0x12f4b0+1)(object,a,b);}
static uint64_t source134644(uint8_t a,uint8_t,uint8_t*){singleton_134644(object,a);return 0;}
static uint64_t original134644(uint8_t a,uint8_t,uint8_t*){reinterpret_cast<void(*)(void*,uint8_t)>(reference_image+0x134644+1)(object,a);return 0;}
static uint64_t source1d7b14(uint8_t a,uint8_t,uint8_t*){singleton_1d7b14(object,a);return 0;}
static uint64_t original1d7b14(uint8_t a,uint8_t,uint8_t*){reinterpret_cast<void(*)(void*,uint8_t)>(reference_image+0x1d7b14+1)(object,a);return 0;}
static uint64_t source1d2c96(uint8_t,uint8_t,uint8_t* p){singleton_1d2c96(object,p);return 0;}
static uint64_t original1d2c96(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x1d2c96+1)(object,p);return 0;}
static uint64_t source1b1234(uint8_t,uint8_t,uint8_t* p){singleton_1b1234(object,p);return 0;}
static uint64_t original1b1234(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x1b1234+1)(object,p);return 0;}
static uint64_t source189516(uint8_t,uint8_t,uint8_t* p){singleton_189516(object,p);return 0;}
static uint64_t original189516(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x189516+1)(object,p);return 0;}
static uint64_t source187aac(uint8_t,uint8_t,uint8_t* p){singleton_187aac(object,p);return 0;}
static uint64_t original187aac(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x187aac+1)(object,p);return 0;}
static uint64_t source1a9834(uint8_t,uint8_t,uint8_t* p){singleton_1a9834(object,p);return 0;}
static uint64_t original1a9834(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x1a9834+1)(object,p);return 0;}
static uint64_t source180622(uint8_t,uint8_t,uint8_t* p){singleton_180622(object,p);return 0;}
static uint64_t original180622(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x180622+1)(object,p);return 0;}
static uint64_t source19e910(uint8_t,uint8_t,uint8_t* p){singleton_19e910(object,p);return 0;}
static uint64_t original19e910(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x19e910+1)(object,p);return 0;}
static uint64_t source14180a(uint8_t a,uint8_t b,uint8_t*){singleton_14180a(object,a,b);return 0;}
static uint64_t original14180a(uint8_t a,uint8_t b,uint8_t*){reinterpret_cast<void(*)(void*,uint8_t,uint8_t)>(reference_image+0x14180a+1)(object,a,b);return 0;}
static uint64_t source13e87e(uint8_t a,uint8_t,uint8_t*){singleton_13e87e(object,a);return 0;}
static uint64_t original13e87e(uint8_t a,uint8_t,uint8_t*){reinterpret_cast<void(*)(void*,uint8_t)>(reference_image+0x13e87e + 1)(object,a);return 0;}
static uint64_t source18c1b8(uint8_t a,uint8_t,uint8_t*){singleton_18c1b8(object,a,int(valueX),int(valueY));return 0;}
static uint64_t original18c1b8(uint8_t a,uint8_t,uint8_t*){reinterpret_cast<void(*)(void*,uint8_t,int,int)>(reference_image+0x18c1b8+1)(object,a,int(valueX),int(valueY));return 0;}
static uint64_t source1c8998(uint8_t a,uint8_t b,uint8_t*){singleton_1c8998(object,a,b,uint8_t(valueX),uint8_t(valueX>>8),uint8_t(valueY),uint8_t(valueY>>8));return 0;}
static uint64_t original1c8998(uint8_t a,uint8_t b,uint8_t*){reinterpret_cast<void(*)(void*,uint8_t,uint8_t,uint8_t,uint8_t,uint8_t,uint8_t)>(reference_image+0x1c8998+1)(object,a,b,uint8_t(valueX),uint8_t(valueX>>8),uint8_t(valueY),uint8_t(valueY>>8));return 0;}
static uint64_t source1c0a66(uint8_t,uint8_t,uint8_t* p){singleton_1c0a66(object,p);return 0;}
static uint64_t original1c0a66(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x1c0a66+1)(object,p);return 0;}
static uint64_t source14e7d0(uint8_t,uint8_t,uint8_t* p){return singleton_14e7d0(object,p);}
static uint64_t original14e7d0(uint8_t,uint8_t,uint8_t* p){return reinterpret_cast<bool(*)(void*,uint8_t*)>(reference_image+0x14e7d0+1)(object,p);}
static uint64_t source1ed5b6(uint8_t,uint8_t,uint8_t* p){singleton_1ed5b6(object,p);return 0;}
static uint64_t original1ed5b6(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x1ed5b6+1)(object,p);return 0;}
static uint64_t source153010(uint8_t a,uint8_t b,uint8_t*){singleton_153010(object,a,b,int(valueX),int(valueY));return 0;}
static uint64_t original153010(uint8_t a,uint8_t b,uint8_t*){reinterpret_cast<void(*)(void*,uint8_t,uint8_t,int,int)>(reference_image+0x153010+1)(object,a,b,int(valueX),int(valueY));return 0;}
static uint64_t source17bdba(uint8_t a,uint8_t,uint8_t*){singleton_17bdba(object,a);return 0;}
static uint64_t original17bdba(uint8_t a,uint8_t,uint8_t*){reinterpret_cast<void(*)(void*,uint8_t)>(reference_image+0x17bdba+1)(object,a);return 0;}
static uint64_t source1343a0(uint8_t a,uint8_t,uint8_t*){singleton_1343a0(object,a);return 0;}
static uint64_t original1343a0(uint8_t a,uint8_t,uint8_t*){reinterpret_cast<void(*)(void*,uint8_t)>(reference_image+0x1343a0+1)(object,a);return 0;}
static uint64_t source14e5a2(uint8_t a,uint8_t,uint8_t*){singleton_14e5a2(object,a);return 0;}
static uint64_t original14e5a2(uint8_t a,uint8_t,uint8_t*){reinterpret_cast<void(*)(void*,uint8_t)>(reference_image+0x14e5a2+1)(object,a);return 0;}
static uint64_t source1e6cde(uint8_t a,uint8_t,uint8_t*){singleton_1e6cde(object,a);return 0;}
static uint64_t original1e6cde(uint8_t a,uint8_t,uint8_t*){reinterpret_cast<void(*)(void*,uint8_t)>(reference_image+0x1e6cde + 1)(object,a);return 0;}
static uint64_t source1fafe8(uint8_t a,uint8_t,uint8_t*){singleton_1fafe8(object,a);return 0;}
static uint64_t original1fafe8(uint8_t a,uint8_t,uint8_t*){reinterpret_cast<void(*)(void*,uint8_t)>(reference_image+0x1fafe8+1)(object,a);return 0;}
static uint64_t source151c6a(uint8_t,uint8_t,uint8_t* p){singleton_151c6a(object,p);return 0;}
static uint64_t original151c6a(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x151c6a+1)(object,p);return 0;}
static uint64_t source1d46a6(uint8_t,uint8_t,uint8_t*){singleton_1d46a6(object);return 0;}
static uint64_t original1d46a6(uint8_t,uint8_t,uint8_t*){reinterpret_cast<void(*)(void*)>(reference_image+0x1d46a6+1)(object);return 0;}
static uint64_t source191496(uint8_t a,uint8_t b,uint8_t*){singleton_191496(object,a,b,uint8_t(valueX),uint8_t(valueY));return 0;}
static uint64_t original191496(uint8_t a,uint8_t b,uint8_t*){reinterpret_cast<void(*)(void*,uint8_t,uint8_t,uint8_t,uint8_t)>(reference_image+0x191496+1)(object,a,b,uint8_t(valueX),uint8_t(valueY));return 0;}
static uint64_t source1ab0f8(uint8_t,uint8_t,uint8_t* p){singleton_1ab0f8(object,p);return 0;}
static uint64_t original1ab0f8(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x1ab0f8+1)(object,p);return 0;}
static uint64_t source1ea1ba(uint8_t a,uint8_t b,uint8_t*){singleton_1ea1ba(object,a,b);return 0;}
static uint64_t original1ea1ba(uint8_t a,uint8_t b,uint8_t*){reinterpret_cast<void(*)(void*,uint8_t,uint8_t)>(reference_image+0x1ea1ba+1)(object,a,b);return 0;}
static uint64_t source1538b0(uint8_t a,uint8_t,uint8_t*){return singleton_1538b0(object,a);}
static uint64_t original1538b0(uint8_t a,uint8_t,uint8_t*){return reinterpret_cast<unsigned(*)(void*,uint8_t)>(reference_image+0x1538b0+1)(object,a);}
static uint64_t source1c54c8(uint8_t,uint8_t,uint8_t* p){singleton_1c54c8(object,p);return 0;}
static uint64_t original1c54c8(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x1c54c8+1)(object,p);return 0;}
static uint64_t source19db20(uint8_t,uint8_t,uint8_t*){singleton_19db20(object,int(valueX),int(valueY));return 0;}
static uint64_t original19db20(uint8_t,uint8_t,uint8_t*){reinterpret_cast<void(*)(void*,int,int)>(reference_image+0x19db20+1)(object,int(valueX),int(valueY));return 0;}
static uint64_t source1c3230(uint8_t,uint8_t,uint8_t*){singleton_1c3230(object);return 0;}
static uint64_t original1c3230(uint8_t,uint8_t,uint8_t*){reinterpret_cast<void(*)(void*)>(reference_image+0x1c3230+1)(object);return 0;}
static uint64_t source12e972(uint8_t a,uint8_t,uint8_t*){return singleton_12e972(object,a);}
static uint64_t original12e972(uint8_t a,uint8_t,uint8_t*){return reinterpret_cast<unsigned(*)(void*,uint8_t)>(reference_image+0x12e972+1)(object,a);}
static uint64_t source1679d6(uint8_t,uint8_t,uint8_t* p){singleton_1679d6(object,p);return 0;}
static uint64_t original1679d6(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x1679d6+1)(object,p);return 0;}
static uint64_t source1c9d72(uint8_t,uint8_t,uint8_t* p){singleton_1c9d72(object,p);return 0;}
static uint64_t original1c9d72(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x1c9d72+1)(object,p);return 0;}
static uint64_t source1f6308(uint8_t,uint8_t,uint8_t* p){singleton_1f6308(object,p);return 0;}
static uint64_t original1f6308(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x1f6308+1)(object,p);return 0;}
static uint64_t source1fd264(uint8_t,uint8_t,uint8_t*){singleton_1fd264(object);return 0;}
static uint64_t original1fd264(uint8_t,uint8_t,uint8_t*){reinterpret_cast<void(*)(void*)>(reference_image+0x1fd264+1)(object);return 0;}
static uint64_t source1c5d6c(uint8_t a,uint8_t b,uint8_t*){singleton_1c5d6c(object,a,b);return 0;}
static uint64_t original1c5d6c(uint8_t a,uint8_t b,uint8_t*){reinterpret_cast<void(*)(void*,uint8_t,uint8_t)>(reference_image+0x1c5d6c+1)(object,a,b);return 0;}
static uint64_t source1e2028(uint8_t,uint8_t,uint8_t* p){singleton_1e2028(object,p);return 0;}
static uint64_t original1e2028(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x1e2028+1)(object,p);return 0;}
static unsigned long hexValue(){static const unsigned long v[]={0,1,9,10,11,99,100,101,999,1000,1001,9999,10000,10001,65535,99999};return currentTrial<16?v[currentTrial]:valueX%100000u;}
static uint64_t source1e175c(uint8_t,uint8_t,uint8_t*){return singleton_1e175c(object,hexValue());}
static uint64_t original1e175c(uint8_t,uint8_t,uint8_t*){return reinterpret_cast<int(*)(void*,unsigned long)>(reference_image+0x1e175c+1)(object,hexValue());}
static uint64_t source1fa516(uint8_t,uint8_t,uint8_t*){singleton_1fa516(object);return 0;}
static uint64_t original1fa516(uint8_t,uint8_t,uint8_t*){reinterpret_cast<void(*)(void*)>(reference_image+0x1fa516+1)(object);return 0;}
static uint64_t source158470(uint8_t a,uint8_t b,uint8_t*){return singleton_158470(object,a,b);}
static uint64_t original158470(uint8_t a,uint8_t b,uint8_t*){return reinterpret_cast<unsigned(*)(void*,uint8_t,uint8_t)>(reference_image+0x158470+1)(object,a,b);}
static uint64_t source15863c(uint8_t a,uint8_t b,uint8_t*){return singleton_15863c(object,a,b);}
static uint64_t original15863c(uint8_t a,uint8_t b,uint8_t*){return reinterpret_cast<unsigned(*)(void*,uint8_t,uint8_t)>(reference_image+0x15863c+1)(object,a,b);}
static uint64_t source1b8484(uint8_t,uint8_t,uint8_t* p){singleton_1b8484(object,p);return 0;}
static uint64_t original1b8484(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x1b8484+1)(object,p);return 0;}
static uint64_t source1dd5a4(uint8_t,uint8_t,uint8_t*){singleton_1dd5a4(object);return 0;}
static uint64_t original1dd5a4(uint8_t,uint8_t,uint8_t*){reinterpret_cast<void(*)(void*)>(reference_image+0x1dd5a4+1)(object);return 0;}
static uint64_t source1d2168(uint8_t,uint8_t,uint8_t* p){singleton_1d2168(object,p);return 0;}
static uint64_t original1d2168(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x1d2168+1)(object,p);return 0;}
static uint64_t source1edbf4(uint8_t,uint8_t,uint8_t* p){singleton_1edbf4(object,p);return 0;}
static uint64_t original1edbf4(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x1edbf4+1)(object,p);return 0;}
static uint64_t source1782a8(uint8_t,uint8_t,uint8_t* p){singleton_1782a8(object,p);return 0;}
static uint64_t original1782a8(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x1782a8+1)(object,p);return 0;}
static uint64_t source158aec(uint8_t,uint8_t,uint8_t*){return singleton_158aec(object);}
static uint64_t original158aec(uint8_t,uint8_t,uint8_t*){return reinterpret_cast<unsigned(*)(void*)>(reference_image+0x158aec+1)(object);}
static uint64_t source196344(uint8_t,uint8_t,uint8_t* p){singleton_196344(object,p);return 0;}
static uint64_t original196344(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x196344+1)(object,p);return 0;}
static uint64_t source1d0570(uint8_t,uint8_t,uint8_t* p){singleton_1d0570(object,p);return 0;}
static uint64_t original1d0570(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x1d0570+1)(object,p);return 0;}
static uint64_t source1d4b54(uint8_t,uint8_t,uint8_t* p){singleton_1d4b54(object,p);return 0;}
static uint64_t original1d4b54(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x1d4b54+1)(object,p);return 0;}
static uint64_t source1f02d4(uint8_t,uint8_t,uint8_t* p){singleton_1f02d4(object,p);return 0;}
static uint64_t original1f02d4(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x1f02d4+1)(object,p);return 0;}
static uint64_t source1ea6a4(uint8_t a,uint8_t b,uint8_t*){singleton_1ea6a4(object,a,b);return 0;}
static uint64_t original1ea6a4(uint8_t a,uint8_t b,uint8_t*){reinterpret_cast<void(*)(void*,uint8_t,uint8_t)>(reference_image+0x1ea6a4+1)(object,a,b);return 0;}
static uint64_t source1ce654(uint8_t,uint8_t,uint8_t*){singleton_1ce654(object);return 0;}
static uint64_t original1ce654(uint8_t,uint8_t,uint8_t*){reinterpret_cast<void(*)(void*)>(reference_image+0x1ce654+1)(object);return 0;}
static uint64_t source1e5164(uint8_t a,uint8_t,uint8_t*){singleton_1e5164(object,a);return 0;}
static uint64_t original1e5164(uint8_t a,uint8_t,uint8_t*){reinterpret_cast<void(*)(void*,uint8_t)>(reference_image+0x1e5164+1)(object,a);return 0;}
static uint64_t source195098(uint8_t a,uint8_t,uint8_t*){singleton_195098(object,a);return 0;}
static uint64_t original195098(uint8_t a,uint8_t,uint8_t*){reinterpret_cast<void(*)(void*,uint8_t)>(reference_image+0x195098+1)(object,a);return 0;}
static uint64_t source1a3986(uint8_t,uint8_t,uint8_t* p){singleton_1a3986(object,p);return 0;}
static uint64_t original1a3986(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x1a3986+1)(object,p);return 0;}
static uint64_t source1b3e14(uint8_t a,uint8_t b,uint8_t*){return singleton_1b3e14(object,a,b);}
static uint64_t original1b3e14(uint8_t a,uint8_t b,uint8_t*){return reinterpret_cast<unsigned(*)(void*,uint8_t,uint8_t)>(reference_image+0x1b3e14+1)(object,a,b);}
static uint64_t source1a3e08(uint8_t a,uint8_t b,uint8_t*){singleton_1a3e08(object,a,b);return 0;}
static uint64_t original1a3e08(uint8_t a,uint8_t b,uint8_t*){reinterpret_cast<void(*)(void*,uint8_t,uint8_t)>(reference_image+0x1a3e08+1)(object,a,b);return 0;}
static uint64_t source13ac12(uint8_t,uint8_t,uint8_t*){singleton_13ac12(object);return 0;}
static uint64_t original13ac12(uint8_t,uint8_t,uint8_t*){reinterpret_cast<void(*)(void*)>(reference_image+0x13ac12+1)(object);return 0;}
static uint64_t source1bbdc2(uint8_t,uint8_t,uint8_t* p){singleton_1bbdc2(object,p);return 0;}
static uint64_t original1bbdc2(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x1bbdc2+1)(object,p);return 0;}
static uint64_t source1d65c0(uint8_t,uint8_t,uint8_t* p){singleton_1d65c0(object,p);return 0;}
static uint64_t original1d65c0(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x1d65c0+1)(object,p);return 0;}
static uint64_t source16a12e(uint8_t,uint8_t,uint8_t*){uint8_t* s=(currentTrial&0x1000)?nullptr:packet;uint8_t* o=(currentTrial&0x2000)?nullptr:packet+80;unsigned* c=(currentTrial&0x4000)?nullptr:reinterpret_cast<unsigned*>(packet+192);if(c)*c=(currentTrial&0x800)?0x4f:0x50;return singleton_16a12e(object,valueX,s,(currentTrial>>4)&63,o,c);}
static uint64_t original16a12e(uint8_t,uint8_t,uint8_t*){uint8_t* s=(currentTrial&0x1000)?nullptr:packet;uint8_t* o=(currentTrial&0x2000)?nullptr:packet+80;unsigned* c=(currentTrial&0x4000)?nullptr:reinterpret_cast<unsigned*>(packet+192);if(c)*c=(currentTrial&0x800)?0x4f:0x50;return reinterpret_cast<unsigned(*)(void*,unsigned,uint8_t*,unsigned,uint8_t*,unsigned*)>(reference_image+0x16a12e + 1)(object,valueX,s,(currentTrial>>4)&63,o,c);}
static uint64_t source18683e(uint8_t,uint8_t b,uint8_t* p){singleton_18683e(object,p,b);return 0;}
static uint64_t original18683e(uint8_t,uint8_t b,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*,uint8_t)>(reference_image+0x18683e + 1)(object,p,b);return 0;}
static uint64_t source1a0b04(uint8_t a,uint8_t b,uint8_t*){singleton_1a0b04(object,a,b);return 0;}
static uint64_t original1a0b04(uint8_t a,uint8_t b,uint8_t*){reinterpret_cast<void(*)(void*,uint8_t,uint8_t)>(reference_image+0x1a0b04+1)(object,a,b);return 0;}
static uint64_t source13470c(uint8_t a,uint8_t,uint8_t*){return singleton_13470c(object,a);}
static uint64_t original13470c(uint8_t a,uint8_t,uint8_t*){return reinterpret_cast<unsigned(*)(void*,uint8_t)>(reference_image+0x13470c+1)(object,a);}
static uint64_t source1bde40(uint8_t,uint8_t,uint8_t*){singleton_1bde40(object);return 0;}
static uint64_t original1bde40(uint8_t,uint8_t,uint8_t*){reinterpret_cast<void(*)(void*)>(reference_image+0x1bde40+1)(object);return 0;}
static uint64_t source1b3128(uint8_t,uint8_t,uint8_t*){singleton_1b3128(object);return 0;}
static uint64_t original1b3128(uint8_t,uint8_t,uint8_t*){reinterpret_cast<void(*)(void*)>(reference_image+0x1b3128+1)(object);return 0;}
static uint64_t source16c9f4(uint8_t,uint8_t,uint8_t*){return singleton_16c9f4(object);}
static uint64_t original16c9f4(uint8_t,uint8_t,uint8_t*){return reinterpret_cast<unsigned(*)(void*)>(reference_image+0x16c9f4+1)(object);}
static uint64_t source1ac382(uint8_t a,uint8_t,uint8_t*){singleton_1ac382(object,a);return 0;}
static uint64_t original1ac382(uint8_t a,uint8_t,uint8_t*){reinterpret_cast<void(*)(void*,uint8_t)>(reference_image+0x1ac382+1)(object,a);return 0;}
static uint64_t source1ac396(uint8_t a,uint8_t,uint8_t*){singleton_1ac396(object,a);return 0;}
static uint64_t original1ac396(uint8_t a,uint8_t,uint8_t*){reinterpret_cast<void(*)(void*,uint8_t)>(reference_image+0x1ac396+1)(object,a);return 0;}
static uint64_t source12f416(uint8_t a,uint8_t,uint8_t*){singleton_12f416(object,a);return 0;}
static uint64_t original12f416(uint8_t a,uint8_t,uint8_t*){reinterpret_cast<void(*)(void*,uint8_t)>(reference_image+0x12f416+1)(object,a);return 0;}
static uint64_t source12f332(uint8_t,uint8_t,uint8_t* p){singleton_12f332(object,p);return 0;}
static uint64_t original12f332(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x12f332+1)(object,p);return 0;}
static uint64_t source1830c8(uint8_t a,uint8_t b,uint8_t*){singleton_1830c8(object,a,b,uint8_t(valueX));return 0;}
static uint64_t original1830c8(uint8_t a,uint8_t b,uint8_t*){reinterpret_cast<void(*)(void*,uint8_t,uint8_t,uint8_t)>(reference_image+0x1830c8+1)(object,a,b,uint8_t(valueX));return 0;}
static uint64_t source1830de(uint8_t a,uint8_t b,uint8_t*){singleton_1830de(object,a,b,uint8_t(valueX));return 0;}
static uint64_t original1830de(uint8_t a,uint8_t b,uint8_t*){reinterpret_cast<void(*)(void*,uint8_t,uint8_t,uint8_t)>(reference_image+0x1830de + 1)(object,a,b,uint8_t(valueX));return 0;}
static uint64_t source128672(uint8_t,uint8_t,uint8_t* p){singleton_128672(object,p);return 0;}
static uint64_t original128672(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x128672+1)(object,p);return 0;}
static uint64_t source128688(uint8_t,uint8_t,uint8_t* p){singleton_128688(object,p);return 0;}
static uint64_t original128688(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x128688+1)(object,p);return 0;}
static uint64_t source17b876(uint8_t,uint8_t,uint8_t* p){singleton_17b876(object,p);return 0;}
static uint64_t original17b876(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x17b876+1)(object,p);return 0;}
static uint64_t source17ba14(uint8_t a,uint8_t b,uint8_t*){singleton_17ba14(object,a,b,uint8_t(valueX),uint8_t(valueY));return 0;}
static uint64_t original17ba14(uint8_t a,uint8_t b,uint8_t*){reinterpret_cast<void(*)(void*,uint8_t,uint8_t,uint8_t,uint8_t)>(reference_image+0x17ba14+1)(object,a,b,uint8_t(valueX),uint8_t(valueY));return 0;}
static uint64_t source1526ea(uint8_t a,uint8_t,uint8_t*){singleton_1526ea(object,a);return 0;}
static uint64_t original1526ea(uint8_t a,uint8_t,uint8_t*){reinterpret_cast<void(*)(void*,uint8_t)>(reference_image+0x1526ea + 1)(object,a);return 0;}
static uint64_t source152704(uint8_t a,uint8_t b,uint8_t*){singleton_152704(object,a,b);return 0;}
static uint64_t original152704(uint8_t a,uint8_t b,uint8_t*){reinterpret_cast<void(*)(void*,uint8_t,uint8_t)>(reference_image+0x152704+1)(object,a,b);return 0;}
static uint64_t source1b76ba(uint8_t a,uint8_t,uint8_t*){singleton_1b76ba(object,a);return 0;}
static uint64_t original1b76ba(uint8_t a,uint8_t,uint8_t*){reinterpret_cast<void(*)(void*,uint8_t)>(reference_image+0x1b76ba + 1)(object,a);return 0;}
static uint64_t source1b76d4(uint8_t a,uint8_t b,uint8_t*){singleton_1b76d4(object,a,b);return 0;}
static uint64_t original1b76d4(uint8_t a,uint8_t b,uint8_t*){reinterpret_cast<void(*)(void*,uint8_t,uint8_t)>(reference_image+0x1b76d4+1)(object,a,b);return 0;}
static uint64_t source12bc4e(uint8_t a,uint8_t,uint8_t*){singleton_12bc4e(object,a);return 0;}
static uint64_t original12bc4e(uint8_t a,uint8_t,uint8_t*){reinterpret_cast<void(*)(void*,uint8_t)>(reference_image+0x12bc4e + 1)(object,a);return 0;}
static uint64_t source12bc64(uint8_t,uint8_t,uint8_t*){singleton_12bc64(object);return 0;}
static uint64_t original12bc64(uint8_t,uint8_t,uint8_t*){reinterpret_cast<void(*)(void*)>(reference_image+0x12bc64+1)(object);return 0;}
static uint64_t source1a639e(uint8_t a,uint8_t,uint8_t*){singleton_1a639e(object,a);return 0;}
static uint64_t original1a639e(uint8_t a,uint8_t,uint8_t*){reinterpret_cast<void(*)(void*,uint8_t)>(reference_image+0x1a639e + 1)(object,a);return 0;}
static uint64_t source1a63b4(uint8_t,uint8_t,uint8_t*){singleton_1a63b4(object);return 0;}
static uint64_t original1a63b4(uint8_t,uint8_t,uint8_t*){reinterpret_cast<void(*)(void*)>(reference_image+0x1a63b4+1)(object);return 0;}
static uint64_t source13ad94(uint8_t,uint8_t,uint8_t* p){return singleton_13ad94(object,p);}
static uint64_t original13ad94(uint8_t,uint8_t,uint8_t* p){return reinterpret_cast<unsigned(*)(void*,uint8_t*)>(reference_image+0x13ad94+1)(object,p);}
static uint64_t source13ada8(uint8_t a,uint8_t,uint8_t*){return singleton_13ada8(object,a);}
static uint64_t original13ada8(uint8_t a,uint8_t,uint8_t*){return reinterpret_cast<unsigned(*)(void*,uint8_t)>(reference_image+0x13ada8+1)(object,a);}
static uint64_t source1fd93a(uint8_t a,uint8_t b,uint8_t*){singleton_1fd93a(object,a,b);return 0;}
static uint64_t original1fd93a(uint8_t a,uint8_t b,uint8_t*){reinterpret_cast<void(*)(void*,uint8_t,uint8_t)>(reference_image+0x1fd93a+1)(object,a,b);return 0;}
static uint64_t source1fd5fe(uint8_t,uint8_t,uint8_t*){singleton_1fd5fe(object);return 0;}
static uint64_t original1fd5fe(uint8_t,uint8_t,uint8_t*){reinterpret_cast<void(*)(void*)>(reference_image+0x1fd5fe + 1)(object);return 0;}
static uint64_t source1c6c2c(uint8_t,uint8_t,uint8_t* p){singleton_1c6c2c(object,p);return 0;}
static uint64_t original1c6c2c(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x1c6c2c+1)(object,p);return 0;}
static uint64_t source1c6c48(uint8_t,uint8_t,uint8_t* p){singleton_1c6c48(object,p);return 0;}
static uint64_t original1c6c48(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x1c6c48+1)(object,p);return 0;}
static uint64_t source17449a(uint8_t a,uint8_t,uint8_t*){singleton_17449a(object,a);return 0;}
static uint64_t original17449a(uint8_t a,uint8_t,uint8_t*){reinterpret_cast<void(*)(void*,uint8_t)>(reference_image+0x17449a+1)(object,a);return 0;}
static uint64_t source1740b4(uint8_t a,uint8_t b,uint8_t*){return singleton_1740b4(object,a,b);}
static uint64_t original1740b4(uint8_t a,uint8_t b,uint8_t*){return reinterpret_cast<unsigned(*)(void*,uint8_t,uint8_t)>(reference_image+0x1740b4+1)(object,a,b);}
static uint64_t source1fa9fa(uint8_t a,uint8_t,uint8_t*){singleton_1fa9fa(object,a);return 0;}
static uint64_t original1fa9fa(uint8_t a,uint8_t,uint8_t*){reinterpret_cast<void(*)(void*,uint8_t)>(reference_image+0x1fa9fa+1)(object,a);return 0;}
static uint64_t source1fa64c(uint8_t a,uint8_t b,uint8_t*){return singleton_1fa64c(object,a,b);}
static uint64_t original1fa64c(uint8_t a,uint8_t b,uint8_t*){return reinterpret_cast<unsigned(*)(void*,uint8_t,uint8_t)>(reference_image+0x1fa64c+1)(object,a,b);}
static uint64_t source12b534(uint8_t a,uint8_t,uint8_t*){singleton_12b534(object,a);return 0;}
static uint64_t original12b534(uint8_t a,uint8_t,uint8_t*){reinterpret_cast<void(*)(void*,uint8_t)>(reference_image+0x12b534+1)(object,a);return 0;}
static uint64_t source12b83c(uint8_t a,uint8_t,uint8_t*){singleton_12b83c(object,a);return 0;}
static uint64_t original12b83c(uint8_t a,uint8_t,uint8_t*){reinterpret_cast<void(*)(void*,uint8_t)>(reference_image+0x12b83c+1)(object,a);return 0;}
static uint64_t source12cd70(uint8_t a,uint8_t,uint8_t*){singleton_12cd70(object,a);return 0;}
static uint64_t original12cd70(uint8_t a,uint8_t,uint8_t*){reinterpret_cast<void(*)(void*,uint8_t)>(reference_image+0x12cd70+1)(object,a);return 0;}
static uint64_t source12d0fc(uint8_t a,uint8_t,uint8_t*){singleton_12d0fc(object,a);return 0;}
static uint64_t original12d0fc(uint8_t a,uint8_t,uint8_t*){reinterpret_cast<void(*)(void*,uint8_t)>(reference_image+0x12d0fc+1)(object,a);return 0;}
static uint64_t source131094(uint8_t a,uint8_t,uint8_t*){singleton_131094(object,a);return 0;}
static uint64_t original131094(uint8_t a,uint8_t,uint8_t*){reinterpret_cast<void(*)(void*,uint8_t)>(reference_image+0x131094+1)(object,a);return 0;}
static uint64_t source1472d0(uint8_t a,uint8_t,uint8_t*){singleton_1472d0(object,a);return 0;}
static uint64_t original1472d0(uint8_t a,uint8_t,uint8_t*){reinterpret_cast<void(*)(void*,uint8_t)>(reference_image+0x1472d0+1)(object,a);return 0;}
static uint64_t source1480ee(uint8_t a,uint8_t,uint8_t*){singleton_1480ee(object,a);return 0;}
static uint64_t original1480ee(uint8_t a,uint8_t,uint8_t*){reinterpret_cast<void(*)(void*,uint8_t)>(reference_image+0x1480ee + 1)(object,a);return 0;}
static uint64_t source18114c(uint8_t a,uint8_t,uint8_t*){singleton_18114c(object,a);return 0;}
static uint64_t original18114c(uint8_t a,uint8_t,uint8_t*){reinterpret_cast<void(*)(void*,uint8_t)>(reference_image+0x18114c+1)(object,a);return 0;}
static uint64_t source12e640(uint8_t a,uint8_t,uint8_t*){singleton_12e640(object,a);return 0;}
static uint64_t original12e640(uint8_t a,uint8_t,uint8_t*){reinterpret_cast<void(*)(void*,uint8_t)>(reference_image+0x12e640+1)(object,a);return 0;}
static uint64_t source13a188(uint8_t a,uint8_t,uint8_t*){singleton_13a188(object,a);return 0;}
static uint64_t original13a188(uint8_t a,uint8_t,uint8_t*){reinterpret_cast<void(*)(void*,uint8_t)>(reference_image+0x13a188+1)(object,a);return 0;}
static uint64_t source13a6bc(uint8_t a,uint8_t,uint8_t*){singleton_13a6bc(object,a);return 0;}
static uint64_t original13a6bc(uint8_t a,uint8_t,uint8_t*){reinterpret_cast<void(*)(void*,uint8_t)>(reference_image+0x13a6bc+1)(object,a);return 0;}
static uint64_t source14bd64(uint8_t a,uint8_t,uint8_t*){singleton_14bd64(object,a);return 0;}
static uint64_t original14bd64(uint8_t a,uint8_t,uint8_t*){reinterpret_cast<void(*)(void*,uint8_t)>(reference_image+0x14bd64+1)(object,a);return 0;}
static uint64_t source153efc(uint8_t a,uint8_t,uint8_t*){singleton_153efc(object,a);return 0;}
static uint64_t original153efc(uint8_t a,uint8_t,uint8_t*){reinterpret_cast<void(*)(void*,uint8_t)>(reference_image+0x153efc+1)(object,a);return 0;}
static uint64_t source157fd0(uint8_t a,uint8_t,uint8_t*){singleton_157fd0(object,a);return 0;}
static uint64_t original157fd0(uint8_t a,uint8_t,uint8_t*){reinterpret_cast<void(*)(void*,uint8_t)>(reference_image+0x157fd0+1)(object,a);return 0;}
static uint64_t source192d1a(uint8_t a,uint8_t,uint8_t*){singleton_192d1a(object,a);return 0;}
static uint64_t original192d1a(uint8_t a,uint8_t,uint8_t*){reinterpret_cast<void(*)(void*,uint8_t)>(reference_image+0x192d1a+1)(object,a);return 0;}
static uint64_t source1f9a16(uint8_t a,uint8_t,uint8_t*){singleton_1f9a16(object,a);return 0;}
static uint64_t original1f9a16(uint8_t a,uint8_t,uint8_t*){reinterpret_cast<void(*)(void*,uint8_t)>(reference_image+0x1f9a16+1)(object,a);return 0;}
static uint64_t source12b5e4(uint8_t a,uint8_t b,uint8_t*){singleton_12b5e4(object,a,b);return 0;}
static uint64_t original12b5e4(uint8_t a,uint8_t b,uint8_t*){reinterpret_cast<void(*)(void*,uint8_t,uint8_t)>(reference_image+0x12b5e4+1)(object,a,b);return 0;}
static uint64_t source13bd20(uint8_t a,uint8_t b,uint8_t*){singleton_13bd20(object,a,b,uint8_t(valueX));return 0;}
static uint64_t original13bd20(uint8_t a,uint8_t b,uint8_t*){reinterpret_cast<void(*)(void*,uint8_t,uint8_t,uint8_t)>(reference_image+0x13bd20+1)(object,a,b,uint8_t(valueX));return 0;}
static uint64_t source13bdf4(uint8_t a,uint8_t,uint8_t*){singleton_13bdf4(object,a);return 0;}
static uint64_t original13bdf4(uint8_t a,uint8_t,uint8_t*){reinterpret_cast<void(*)(void*,uint8_t)>(reference_image+0x13bdf4+1)(object,a);return 0;}
static uint64_t source171862(uint8_t a,uint8_t b,uint8_t*){singleton_171862(object,a,b);return 0;}
static uint64_t original171862(uint8_t a,uint8_t b,uint8_t*){reinterpret_cast<void(*)(void*,uint8_t,uint8_t)>(reference_image+0x171862+1)(object,a,b);return 0;}
static uint64_t source183fe0(uint8_t a,uint8_t b,uint8_t*){singleton_183fe0(object,a,b);return 0;}
static uint64_t original183fe0(uint8_t a,uint8_t b,uint8_t*){reinterpret_cast<void(*)(void*,uint8_t,uint8_t)>(reference_image+0x183fe0+1)(object,a,b);return 0;}
static uint64_t source1a2638(uint8_t a,uint8_t b,uint8_t*){singleton_1a2638(object,a,b,uint8_t(valueX));return 0;}
static uint64_t original1a2638(uint8_t a,uint8_t b,uint8_t*){reinterpret_cast<void(*)(void*,uint8_t,uint8_t,uint8_t)>(reference_image+0x1a2638+1)(object,a,b,uint8_t(valueX));return 0;}
static uint64_t source1c80de(uint8_t a,uint8_t b,uint8_t*){singleton_1c80de(object,a,b,uint8_t(valueX));return 0;}
static uint64_t original1c80de(uint8_t a,uint8_t b,uint8_t*){reinterpret_cast<void(*)(void*,uint8_t,uint8_t,uint8_t)>(reference_image+0x1c80de + 1)(object,a,b,uint8_t(valueX));return 0;}
static uint64_t source17143c(uint8_t,uint8_t,uint8_t* p){singleton_17143c(object,p);return 0;}
static uint64_t original17143c(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x17143c+1)(object,p);return 0;}
static uint64_t source14ad5a(uint8_t a,uint8_t,uint8_t*){singleton_14ad5a(object,a);return 0;}
static uint64_t original14ad5a(uint8_t a,uint8_t,uint8_t*){reinterpret_cast<void(*)(void*,uint8_t)>(reference_image+0x14ad5a+1)(object,a);return 0;}
static uint64_t source15d13c(uint8_t a,uint8_t,uint8_t*){singleton_15d13c(object,a);return 0;}
static uint64_t original15d13c(uint8_t a,uint8_t,uint8_t*){reinterpret_cast<void(*)(void*,uint8_t)>(reference_image+0x15d13c+1)(object,a);return 0;}
static uint64_t source17a374(uint8_t a,uint8_t,uint8_t*){singleton_17a374(object,a);return 0;}
static uint64_t original17a374(uint8_t a,uint8_t,uint8_t*){reinterpret_cast<void(*)(void*,uint8_t)>(reference_image+0x17a374+1)(object,a);return 0;}
static uint64_t source197c2a(uint8_t a,uint8_t,uint8_t*){singleton_197c2a(object,a);return 0;}
static uint64_t original197c2a(uint8_t a,uint8_t,uint8_t*){reinterpret_cast<void(*)(void*,uint8_t)>(reference_image+0x197c2a+1)(object,a);return 0;}
static uint64_t source197c3e(uint8_t a,uint8_t,uint8_t*){singleton_197c3e(object,a);return 0;}
static uint64_t original197c3e(uint8_t a,uint8_t,uint8_t*){reinterpret_cast<void(*)(void*,uint8_t)>(reference_image+0x197c3e + 1)(object,a);return 0;}
static uint64_t source197c52(uint8_t a,uint8_t,uint8_t*){singleton_197c52(object,a);return 0;}
static uint64_t original197c52(uint8_t a,uint8_t,uint8_t*){reinterpret_cast<void(*)(void*,uint8_t)>(reference_image+0x197c52+1)(object,a);return 0;}
static uint64_t source197c66(uint8_t a,uint8_t,uint8_t*){singleton_197c66(object,a);return 0;}
static uint64_t original197c66(uint8_t a,uint8_t,uint8_t*){reinterpret_cast<void(*)(void*,uint8_t)>(reference_image+0x197c66+1)(object,a);return 0;}
static uint64_t source1a1c06(uint8_t a,uint8_t,uint8_t*){singleton_1a1c06(object,a);return 0;}
static uint64_t original1a1c06(uint8_t a,uint8_t,uint8_t*){reinterpret_cast<void(*)(void*,uint8_t)>(reference_image+0x1a1c06+1)(object,a);return 0;}
static uint64_t source1aab4c(uint8_t a,uint8_t,uint8_t*){singleton_1aab4c(object,a);return 0;}
static uint64_t original1aab4c(uint8_t a,uint8_t,uint8_t*){reinterpret_cast<void(*)(void*,uint8_t)>(reference_image+0x1aab4c+1)(object,a);return 0;}
static uint64_t source1aab60(uint8_t a,uint8_t,uint8_t*){singleton_1aab60(object,a);return 0;}
static uint64_t original1aab60(uint8_t a,uint8_t,uint8_t*){reinterpret_cast<void(*)(void*,uint8_t)>(reference_image+0x1aab60+1)(object,a);return 0;}
static uint64_t source1adec2(uint8_t a,uint8_t,uint8_t*){singleton_1adec2(object,a);return 0;}
static uint64_t original1adec2(uint8_t a,uint8_t,uint8_t*){reinterpret_cast<void(*)(void*,uint8_t)>(reference_image+0x1adec2+1)(object,a);return 0;}
static uint64_t source1aded6(uint8_t a,uint8_t,uint8_t*){singleton_1aded6(object,a);return 0;}
static uint64_t original1aded6(uint8_t a,uint8_t,uint8_t*){reinterpret_cast<void(*)(void*,uint8_t)>(reference_image+0x1aded6+1)(object,a);return 0;}
static uint64_t source1becbe(uint8_t a,uint8_t,uint8_t*){singleton_1becbe(object,a);return 0;}
static uint64_t original1becbe(uint8_t a,uint8_t,uint8_t*){reinterpret_cast<void(*)(void*,uint8_t)>(reference_image+0x1becbe + 1)(object,a);return 0;}
static uint64_t source1c177e(uint8_t a,uint8_t,uint8_t*){singleton_1c177e(object,a);return 0;}
static uint64_t original1c177e(uint8_t a,uint8_t,uint8_t*){reinterpret_cast<void(*)(void*,uint8_t)>(reference_image+0x1c177e + 1)(object,a);return 0;}
static uint64_t source1d035a(uint8_t a,uint8_t,uint8_t*){singleton_1d035a(object,a);return 0;}
static uint64_t original1d035a(uint8_t a,uint8_t,uint8_t*){reinterpret_cast<void(*)(void*,uint8_t)>(reference_image+0x1d035a+1)(object,a);return 0;}
static uint64_t source1b5ee4(uint8_t,uint8_t,uint8_t* p){singleton_1b5ee4(object,p);return 0;}
static uint64_t original1b5ee4(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x1b5ee4+1)(object,p);return 0;}
static uint64_t source12e66c(uint8_t,uint8_t,uint8_t*){singleton_12e66c(object);return 0;}
static uint64_t original12e66c(uint8_t,uint8_t,uint8_t*){reinterpret_cast<void(*)(void*)>(reference_image+0x12e66c+1)(object);return 0;}
static uint64_t source14c888(uint8_t a,uint8_t,uint8_t*){singleton_14c888(object,a);return 0;}
static uint64_t original14c888(uint8_t a,uint8_t,uint8_t*){reinterpret_cast<void(*)(void*,uint8_t)>(reference_image+0x14c888+1)(object,a);return 0;}
static uint64_t source14cc2c(uint8_t a,uint8_t,uint8_t*){singleton_14cc2c(object,a);return 0;}
static uint64_t original14cc2c(uint8_t a,uint8_t,uint8_t*){reinterpret_cast<void(*)(void*,uint8_t)>(reference_image+0x14cc2c+1)(object,a);return 0;}
static uint64_t source14d1c6(uint8_t,uint8_t,uint8_t* p){singleton_14d1c6(object,p);return 0;}
static uint64_t original14d1c6(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x14d1c6+1)(object,p);return 0;}
static uint64_t source14ffa4(uint8_t,uint8_t,uint8_t* p){singleton_14ffa4(object,p);return 0;}
static uint64_t original14ffa4(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x14ffa4+1)(object,p);return 0;}
static uint64_t source1a3360(uint8_t,uint8_t,uint8_t* p){singleton_1a3360(object,p);return 0;}
static uint64_t original1a3360(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x1a3360+1)(object,p);return 0;}
static uint64_t source1c75ee(uint8_t,uint8_t,uint8_t* p){singleton_1c75ee(object,p);return 0;}
static uint64_t original1c75ee(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x1c75ee + 1)(object,p);return 0;}
static uint64_t source13f228(uint8_t,uint8_t,uint8_t* p){singleton_13f228(object,p);return 0;}
static uint64_t original13f228(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x13f228+1)(object,p);return 0;}
static uint64_t source14a906(uint8_t,uint8_t,uint8_t*){*reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(object)+0x1364)=uintptr_t(callbackArg);singleton_14a906(object);return 0;}
static uint64_t original14a906(uint8_t,uint8_t,uint8_t*){*reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(object)+0x1364)=uintptr_t(callbackArg);reinterpret_cast<void(*)(void*)>(reference_image+0x14a906+1)(object);return 0;}
static uint64_t source166824(uint8_t a,uint8_t,uint8_t*){singleton_166824(object,a);return 0;}
static uint64_t original166824(uint8_t a,uint8_t,uint8_t*){reinterpret_cast<void(*)(void*,uint8_t)>(reference_image+0x166824+1)(object,a);return 0;}
static uint64_t source1827fc(uint8_t a,uint8_t b,uint8_t*){singleton_1827fc(object,a,b,uint8_t(valueX));return 0;}
static uint64_t original1827fc(uint8_t a,uint8_t b,uint8_t*){reinterpret_cast<void(*)(void*,uint8_t,uint8_t,uint8_t)>(reference_image+0x1827fc+1)(object,a,b,uint8_t(valueX));return 0;}
static uint64_t source1cd890(uint8_t,uint8_t,uint8_t*){singleton_1cd890(object);return 0;}
static uint64_t original1cd890(uint8_t,uint8_t,uint8_t*){reinterpret_cast<void(*)(void*)>(reference_image+0x1cd890+1)(object);return 0;}
static uint64_t source179ff4(uint8_t,uint8_t,uint8_t* p){singleton_179ff4(object,p);return 0;}
static uint64_t original179ff4(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x179ff4+1)(object,p);return 0;}
static uint64_t source1b360c(uint8_t,uint8_t,uint8_t*){singleton_1b360c(object);return 0;}
static uint64_t original1b360c(uint8_t,uint8_t,uint8_t*){reinterpret_cast<void(*)(void*)>(reference_image+0x1b360c+1)(object);return 0;}
static uint64_t source1c1450(uint8_t,uint8_t,uint8_t* p){singleton_1c1450(object,p);return 0;}
static uint64_t original1c1450(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x1c1450+1)(object,p);return 0;}
static uint64_t source1cd8b0(uint8_t,uint8_t,uint8_t* p){singleton_1cd8b0(object,p);return 0;}
static uint64_t original1cd8b0(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x1cd8b0+1)(object,p);return 0;}
static uint64_t source1492b0(uint8_t a,uint8_t,uint8_t*){singleton_1492b0(object,a);return 0;}
static uint64_t original1492b0(uint8_t a,uint8_t,uint8_t*){reinterpret_cast<void(*)(void*,uint8_t)>(reference_image+0x1492b0+1)(object,a);return 0;}
static uint64_t source15df86(uint8_t,uint8_t,uint8_t* p){singleton_15df86(object,p);return 0;}
static uint64_t original15df86(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x15df86+1)(object,p);return 0;}
static uint64_t source16662e(uint8_t,uint8_t,uint8_t* p){singleton_16662e(object,p);return 0;}
static uint64_t original16662e(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x16662e + 1)(object,p);return 0;}
static uint64_t source1718b0(uint8_t a,uint8_t b,uint8_t*){singleton_1718b0(object,a,b);return 0;}
static uint64_t original1718b0(uint8_t a,uint8_t b,uint8_t*){reinterpret_cast<void(*)(void*,uint8_t,uint8_t)>(reference_image+0x1718b0+1)(object,a,b);return 0;}
static uint64_t source1a22d6(uint8_t a,uint8_t b,uint8_t*){singleton_1a22d6(object,a,b);return 0;}
static uint64_t original1a22d6(uint8_t a,uint8_t b,uint8_t*){reinterpret_cast<void(*)(void*,uint8_t,uint8_t)>(reference_image+0x1a22d6+1)(object,a,b);return 0;}
static uint64_t source1ca53c(uint8_t,uint8_t,uint8_t* p){singleton_1ca53c(object,p);return 0;}
static uint64_t original1ca53c(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x1ca53c+1)(object,p);return 0;}
static uint64_t source17a142(uint8_t,uint8_t,uint8_t* p){singleton_17a142(object,p);return 0;}
static uint64_t original17a142(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x17a142+1)(object,p);return 0;}
static uint64_t source1845f8(uint8_t,uint8_t,uint8_t* p){singleton_1845f8(object,p);return 0;}
static uint64_t original1845f8(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x1845f8+1)(object,p);return 0;}
static uint64_t source148b90(uint8_t,uint8_t,uint8_t*){singleton_148b90(object);return 0;}
static uint64_t original148b90(uint8_t,uint8_t,uint8_t*){reinterpret_cast<void(*)(void*)>(reference_image+0x148b90+1)(object);return 0;}
static uint64_t source1c7478(uint8_t,uint8_t,uint8_t*){singleton_1c7478(object);return 0;}
static uint64_t original1c7478(uint8_t,uint8_t,uint8_t*){reinterpret_cast<void(*)(void*)>(reference_image+0x1c7478+1)(object);return 0;}
static uint64_t source16bb7e(uint8_t,uint8_t,uint8_t* p){singleton_16bb7e(object,p);return 0;}
static uint64_t original16bb7e(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x16bb7e + 1)(object,p);return 0;}
static uint64_t source1beac6(uint8_t,uint8_t,uint8_t* p){singleton_1beac6(object,p);return 0;}
static uint64_t original1beac6(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x1beac6+1)(object,p);return 0;}
static uint64_t source1c1576(uint8_t,uint8_t,uint8_t* p){singleton_1c1576(object,p);return 0;}
static uint64_t original1c1576(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x1c1576+1)(object,p);return 0;}
static uint64_t source15e268(uint8_t,uint8_t,uint8_t* p){singleton_15e268(object,p);return 0;}
static uint64_t original15e268(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x15e268+1)(object,p);return 0;}
static uint64_t source1846d0(uint8_t,uint8_t,uint8_t*){singleton_1846d0(object);return 0;}
static uint64_t original1846d0(uint8_t,uint8_t,uint8_t*){reinterpret_cast<void(*)(void*)>(reference_image+0x1846d0+1)(object);return 0;}
static uint64_t source1ba758(uint8_t,uint8_t,uint8_t*){singleton_1ba758(object);return 0;}
static uint64_t original1ba758(uint8_t,uint8_t,uint8_t*){reinterpret_cast<void(*)(void*)>(reference_image+0x1ba758+1)(object);return 0;}
static uint64_t source14a8ee(uint8_t,uint8_t,uint8_t*){singleton_14a8ee(object,callbackArg);return 0;}
static uint64_t original14a8ee(uint8_t,uint8_t,uint8_t*){reinterpret_cast<void(*)(void*,int(*)(unsigned long))>(reference_image+0x14a8ee + 1)(object,callbackArg);return 0;}
static uint64_t source14a8f6(uint8_t,uint8_t,uint8_t*){*reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(object)+0x1364)=uintptr_t(callbackArg);singleton_14a8f6(object,int(valueX));return 0;}
static uint64_t original14a8f6(uint8_t,uint8_t,uint8_t*){*reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(object)+0x1364)=uintptr_t(callbackArg);reinterpret_cast<void(*)(void*,int)>(reference_image+0x14a8f6+1)(object,int(valueX));return 0;}
static uint64_t source1482ae(uint8_t,uint8_t,uint8_t*){*reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(object)+0xfd0)=uintptr_t(callbackArg);singleton_1482ae(object,int(valueX));return 0;}
static uint64_t original1482ae(uint8_t,uint8_t,uint8_t*){*reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(object)+0xfd0)=uintptr_t(callbackArg);reinterpret_cast<void(*)(void*,int)>(reference_image+0x1482ae + 1)(object,int(valueX));return 0;}
static uint64_t source1b1ae8(uint8_t,uint8_t,uint8_t*){*reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(object)+0xf54)=uintptr_t(callbackArg);singleton_1b1ae8(object,int(valueX));return 0;}
static uint64_t original1b1ae8(uint8_t,uint8_t,uint8_t*){*reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(object)+0xf54)=uintptr_t(callbackArg);reinterpret_cast<void(*)(void*,int)>(reference_image+0x1b1ae8+1)(object,int(valueX));return 0;}
static uint64_t source12ddce(uint8_t,uint8_t,uint8_t*){*reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(object)+0xf18)=uintptr_t(callbackNoArg);singleton_12ddce(object);return 0;}
static uint64_t original12ddce(uint8_t,uint8_t,uint8_t*){*reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(object)+0xf18)=uintptr_t(callbackNoArg);reinterpret_cast<void(*)(void*)>(reference_image+0x12ddce + 1)(object);return 0;}
static uint64_t sourcec7f8c(uint8_t,uint8_t,uint8_t*){singleton_c7f8c(object);return 0;}
static uint64_t originalc7f8c(uint8_t,uint8_t,uint8_t*){reinterpret_cast<void(*)(void*)>(reference_image+0xc7f8c+1)(object);return 0;}
static uint64_t sourcec7fc0(uint8_t,uint8_t,uint8_t*){singleton_c7fc0(object);return 0;}
static uint64_t originalc7fc0(uint8_t,uint8_t,uint8_t*){reinterpret_cast<void(*)(void*)>(reference_image+0xc7fc0+1)(object);return 0;}
static uint64_t source120552(uint8_t a,uint8_t,uint8_t*){singleton_120552(object,callbackArg,a);return 0;}
static uint64_t original120552(uint8_t a,uint8_t,uint8_t*){reinterpret_cast<void(*)(void*,int(*)(unsigned long),int)>(reference_image+0x120552+1)(object,callbackArg,a);return 0;}
static uint64_t source12062c(uint8_t a,uint8_t,uint8_t*){singleton_12062c(object,a);return 0;}
static uint64_t original12062c(uint8_t a,uint8_t,uint8_t*){reinterpret_cast<void(*)(void*,uint8_t)>(reference_image+0x12062c+1)(object,a);return 0;}
static uint64_t source1206e2(uint8_t a,uint8_t b,uint8_t*){singleton_1206e2(object,a,b);return 0;}
static uint64_t original1206e2(uint8_t a,uint8_t b,uint8_t*){reinterpret_cast<void(*)(void*,uint8_t,uint8_t)>(reference_image+0x1206e2+1)(object,a,b);return 0;}
static uint64_t source12089c(uint8_t,uint8_t,uint8_t* p){singleton_12089c(object,p);return 0;}
static uint64_t original12089c(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x12089c+1)(object,p);return 0;}
static uint64_t source18d2da(uint8_t,uint8_t,uint8_t* p){singleton_18d2da(object,p);return 0;}
static uint64_t original18d2da(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x18d2da+1)(object,p);return 0;}
static uint64_t source1ad504(uint8_t a,uint8_t,uint8_t*){singleton_1ad504(object,a,int(valueX));return 0;}
static uint64_t original1ad504(uint8_t a,uint8_t,uint8_t*){reinterpret_cast<void(*)(void*,uint8_t,int)>(reference_image+0x1ad504+1)(object,a,int(valueX));return 0;}
static uint64_t source1dadac(uint8_t,uint8_t,uint8_t*){singleton_1dadac(object);return 0;}
static uint64_t original1dadac(uint8_t,uint8_t,uint8_t*){reinterpret_cast<void(*)(void*)>(reference_image+0x1dadac+1)(object);return 0;}
static uint64_t source1dbef2(uint8_t,uint8_t,uint8_t*){singleton_1dbef2(object);return 0;}
static uint64_t original1dbef2(uint8_t,uint8_t,uint8_t*){reinterpret_cast<void(*)(void*)>(reference_image+0x1dbef2+1)(object);return 0;}
static uint64_t source19b510(uint8_t,uint8_t,uint8_t*){singleton_19b510(object);return 0;}
static uint64_t original19b510(uint8_t,uint8_t,uint8_t*){reinterpret_cast<void(*)(void*)>(reference_image+0x19b510+1)(object);return 0;}
static uint64_t source13ef00(uint8_t,uint8_t,uint8_t* p){singleton_13ef00(object,p);return 0;}
static uint64_t original13ef00(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x13ef00+1)(object,p);return 0;}
static uint64_t source1683c0(uint8_t,uint8_t,uint8_t* p){singleton_1683c0(object,p);return 0;}
static uint64_t original1683c0(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x1683c0+1)(object,p);return 0;}
static uint64_t source19afd8(uint8_t,uint8_t,uint8_t* p){singleton_19afd8(object,p);return 0;}
static uint64_t original19afd8(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x19afd8+1)(object,p);return 0;}
static uint64_t source1beb32(uint8_t,uint8_t,uint8_t* p){singleton_1beb32(object,p);return 0;}
static uint64_t original1beb32(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x1beb32+1)(object,p);return 0;}
static uint64_t source1c15e2(uint8_t,uint8_t,uint8_t* p){singleton_1c15e2(object,p);return 0;}
static uint64_t original1c15e2(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x1c15e2+1)(object,p);return 0;}
static uint64_t source146424(uint8_t,uint8_t,uint8_t* p){singleton_146424(object,p);return 0;}
static uint64_t original146424(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x146424+1)(object,p);return 0;}
static uint64_t source1a7798(uint8_t a,uint8_t b,uint8_t*){singleton_1a7798(object,a,b);return 0;}
static uint64_t original1a7798(uint8_t a,uint8_t b,uint8_t*){reinterpret_cast<void(*)(void*,uint8_t,uint8_t)>(reference_image+0x1a7798+1)(object,a,b);return 0;}
static uint64_t source1a759c(uint8_t,uint8_t,uint8_t* p){singleton_1a759c(object,p);return 0;}
static uint64_t original1a759c(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x1a759c+1)(object,p);return 0;}
static uint64_t source15c5a0(uint8_t,uint8_t,uint8_t* p){singleton_15c5a0(object,p);return 0;}
static uint64_t original15c5a0(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x15c5a0+1)(object,p);return 0;}
static uint64_t source1845d4(uint8_t,uint8_t,uint8_t* p){singleton_1845d4(object,p);return 0;}
static uint64_t original1845d4(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x1845d4+1)(object,p);return 0;}
static uint64_t source19ab28(uint8_t,uint8_t,uint8_t* p){singleton_19ab28(object,p);return 0;}
static uint64_t original19ab28(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x19ab28+1)(object,p);return 0;}
static uint64_t source19ee30(uint8_t,uint8_t,uint8_t* p){singleton_19ee30(object,p);return 0;}
static uint64_t original19ee30(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x19ee30+1)(object,p);return 0;}
static uint64_t source1aa45e(uint8_t,uint8_t,uint8_t* p){singleton_1aa45e(object,p);return 0;}
static uint64_t original1aa45e(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x1aa45e + 1)(object,p);return 0;}
static uint64_t source1ca518(uint8_t,uint8_t,uint8_t* p){singleton_1ca518(object,p);return 0;}
static uint64_t original1ca518(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x1ca518+1)(object,p);return 0;}
static uint64_t source1fdc00(uint8_t,uint8_t,uint8_t* p){singleton_1fdc00(object,p);return 0;}
static uint64_t original1fdc00(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x1fdc00+1)(object,p);return 0;}
static uint64_t source1212ac(uint8_t,uint8_t,uint8_t* p){singleton_1212ac(object,p);return 0;}
static uint64_t original1212ac(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x1212ac+1)(object,p);return 0;}
static uint64_t source121176(uint8_t,uint8_t,uint8_t* p){singleton_121176(object,p);return 0;}
static uint64_t original121176(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x121176+1)(object,p);return 0;}
static uint64_t source1212d2(uint8_t a,uint8_t b,uint8_t*){singleton_1212d2(object,a,b);return 0;}
static uint64_t original1212d2(uint8_t a,uint8_t b,uint8_t*){reinterpret_cast<void(*)(void*,uint8_t,uint8_t)>(reference_image+0x1212d2+1)(object,a,b);return 0;}
static uint64_t source1363b4(uint8_t,uint8_t,uint8_t* p){singleton_1363b4(object,p);return 0;}
static uint64_t original1363b4(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x1363b4+1)(object,p);return 0;}
static uint64_t source159210(uint8_t,uint8_t,uint8_t* p){singleton_159210(object,p);return 0;}
static uint64_t original159210(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x159210+1)(object,p);return 0;}
static uint64_t source15b914(uint8_t,uint8_t,uint8_t* p){singleton_15b914(object,p);return 0;}
static uint64_t original15b914(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x15b914+1)(object,p);return 0;}
static uint64_t source15e1ea(uint8_t a,uint8_t,uint8_t*){singleton_15e1ea(object,a,int(valueX),int(valueY));return 0;}
static uint64_t original15e1ea(uint8_t a,uint8_t,uint8_t*){reinterpret_cast<void(*)(void*,uint8_t,int,int)>(reference_image+0x15e1ea+1)(object,a,int(valueX),int(valueY));return 0;}
static uint64_t source16a876(uint8_t a,uint8_t,uint8_t*){singleton_16a876(object,a,int(valueX),int(valueY));return 0;}
static uint64_t original16a876(uint8_t a,uint8_t,uint8_t*){reinterpret_cast<void(*)(void*,uint8_t,int,int)>(reference_image+0x16a876+1)(object,a,int(valueX),int(valueY));return 0;}
static uint64_t source17d896(uint8_t a,uint8_t b,uint8_t*){singleton_17d896(object,a,b);return 0;}
static uint64_t original17d896(uint8_t a,uint8_t b,uint8_t*){reinterpret_cast<void(*)(void*,uint8_t,uint8_t)>(reference_image+0x17d896+1)(object,a,b);return 0;}
static uint64_t source1870a6(uint8_t a,uint8_t b,uint8_t*){singleton_1870a6(object,a,b);return 0;}
static uint64_t original1870a6(uint8_t a,uint8_t b,uint8_t*){reinterpret_cast<void(*)(void*,uint8_t,uint8_t)>(reference_image+0x1870a6+1)(object,a,b);return 0;}
static uint64_t source192cf2(uint8_t a,uint8_t,uint8_t*){singleton_192cf2(object,int(valueX),int(valueY),a);return 0;}
static uint64_t original192cf2(uint8_t a,uint8_t,uint8_t*){reinterpret_cast<void(*)(void*,int,int,uint8_t)>(reference_image+0x192cf2+1)(object,int(valueX),int(valueY),a);return 0;}
static uint64_t source1b55e8(uint8_t,uint8_t,uint8_t*){singleton_1b55e8(object);return 0;}
static uint64_t original1b55e8(uint8_t,uint8_t,uint8_t*){reinterpret_cast<void(*)(void*)>(reference_image+0x1b55e8+1)(object);return 0;}
static uint64_t source1ee518(uint8_t,uint8_t,uint8_t* p){singleton_1ee518(object,p);return 0;}
static uint64_t original1ee518(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x1ee518+1)(object,p);return 0;}
static uint64_t source1fdbd8(uint8_t,uint8_t,uint8_t* p){singleton_1fdbd8(object,p);return 0;}
static uint64_t original1fdbd8(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x1fdbd8+1)(object,p);return 0;}
static uint64_t source1fdc60(uint8_t,uint8_t,uint8_t* p){singleton_1fdc60(object,p);return 0;}
static uint64_t original1fdc60(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x1fdc60+1)(object,p);return 0;}
static uint64_t source148b10(uint8_t,uint8_t,uint8_t* p){*reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(object)+0xfd0)=uintptr_t(callbackArg);singleton_148b10(object,p);return 0;}
static uint64_t original148b10(uint8_t,uint8_t,uint8_t* p){*reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(object)+0xfd0)=uintptr_t(callbackArg);reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x148b10+1)(object,p);return 0;}
static uint64_t source148ae6(uint8_t,uint8_t,uint8_t* p){singleton_148ae6(object,p);return 0;}
static uint64_t original148ae6(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x148ae6 + 1)(object,p);return 0;}
static uint64_t source14a91c(uint8_t,uint8_t,uint8_t* p){*reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(object)+0x1364)=uintptr_t(callbackArg);singleton_14a91c(object,p);return 0;}
static uint64_t original14a91c(uint8_t,uint8_t,uint8_t* p){*reinterpret_cast<uintptr_t*>(reinterpret_cast<uint8_t*>(object)+0x1364)=uintptr_t(callbackArg);reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x14a91c+1)(object,p);return 0;}
static uint64_t source17cbf6(uint8_t,uint8_t,uint8_t* p){singleton_17cbf6(object,p);return 0;}
static uint64_t original17cbf6(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x17cbf6+1)(object,p);return 0;}
static uint64_t source17cc20(uint8_t,uint8_t,uint8_t* p){singleton_17cc20(object,p);return 0;}
static uint64_t original17cc20(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x17cc20+1)(object,p);return 0;}
static uint64_t source183312(uint8_t,uint8_t,uint8_t* p){singleton_183312(object,p);return 0;}
static uint64_t original183312(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x183312+1)(object,p);return 0;}
static uint64_t source18333c(uint8_t,uint8_t,uint8_t* p){singleton_18333c(object,p);return 0;}
static uint64_t original18333c(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x18333c+1)(object,p);return 0;}
static uint64_t source1a20d0(uint8_t,uint8_t,uint8_t* p){singleton_1a20d0(object,p);return 0;}
static uint64_t original1a20d0(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x1a20d0+1)(object,p);return 0;}
static uint64_t source1afcc0(uint8_t,uint8_t,uint8_t*){return singleton_1afcc0(object);}
static uint64_t original1afcc0(uint8_t,uint8_t,uint8_t*){return reinterpret_cast<unsigned(*)(void*)>(reference_image+0x1afcc0+1)(object);}
static uint64_t source15c4ac(uint8_t,uint8_t,uint8_t* p){singleton_15c4ac(object,p);return 0;}
static uint64_t original15c4ac(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x15c4ac+1)(object,p);return 0;}
static uint64_t source12d0c8(uint8_t,uint8_t,uint8_t*){singleton_12d0c8(object);return 0;}
static uint64_t original12d0c8(uint8_t,uint8_t,uint8_t*){reinterpret_cast<void(*)(void*)>(reference_image+0x12d0c8+1)(object);return 0;}
static uint64_t source13a174(uint8_t a,uint8_t,uint8_t*){singleton_13a174(object,a);return 0;}
static uint64_t original13a174(uint8_t a,uint8_t,uint8_t*){reinterpret_cast<void(*)(void*,uint8_t)>(reference_image+0x13a174+1)(object,a);return 0;}
static uint64_t source14cc60(uint8_t a,uint8_t,uint8_t*){singleton_14cc60(object,a);return 0;}
static uint64_t original14cc60(uint8_t a,uint8_t,uint8_t*){reinterpret_cast<void(*)(void*,uint8_t)>(reference_image+0x14cc60+1)(object,a);return 0;}
static uint64_t source15c088(uint8_t a,uint8_t b,uint8_t*){singleton_15c088(object,a,b,uint8_t(valueX));return 0;}
static uint64_t original15c088(uint8_t a,uint8_t b,uint8_t*){reinterpret_cast<void(*)(void*,uint8_t,uint8_t,uint8_t)>(reference_image+0x15c088+1)(object,a,b,uint8_t(valueX));return 0;}
static uint64_t source1af280(uint8_t a,uint8_t b,uint8_t*){singleton_1af280(object,a,b,uint8_t(valueX),uint8_t(valueY));return 0;}
static uint64_t original1af280(uint8_t a,uint8_t b,uint8_t*){reinterpret_cast<void(*)(void*,uint8_t,uint8_t,uint8_t,uint8_t)>(reference_image+0x1af280+1)(object,a,b,uint8_t(valueX),uint8_t(valueY));return 0;}
static uint64_t source12deec(uint8_t a,uint8_t,uint8_t*){singleton_12deec(object,a);return 0;}
static uint64_t original12deec(uint8_t a,uint8_t,uint8_t*){reinterpret_cast<void(*)(void*,uint8_t)>(reference_image+0x12deec+1)(object,a);return 0;}
static uint64_t source12df08(uint8_t a,uint8_t,uint8_t*){singleton_12df08(object,a);return 0;}
static uint64_t original12df08(uint8_t a,uint8_t,uint8_t*){reinterpret_cast<void(*)(void*,uint8_t)>(reference_image+0x12df08+1)(object,a);return 0;}
static uint64_t source1c3f3c(uint8_t a,uint8_t b,uint8_t*){singleton_1c3f3c(object,a,int8_t(b));return 0;}
static uint64_t original1c3f3c(uint8_t a,uint8_t b,uint8_t*){reinterpret_cast<void(*)(void*,uint8_t,int8_t)>(reference_image+0x1c3f3c+1)(object,a,int8_t(b));return 0;}
static uint64_t source134100(uint8_t a,uint8_t b,uint8_t*){singleton_134100(object,a,b);return 0;}
static uint64_t original134100(uint8_t a,uint8_t b,uint8_t*){reinterpret_cast<void(*)(void*,uint8_t,uint8_t)>(reference_image+0x134100+1)(object,a,b);return 0;}
static uint64_t source169d60(uint8_t a,uint8_t b,uint8_t*){singleton_169d60(object,a,b);return 0;}
static uint64_t original169d60(uint8_t a,uint8_t b,uint8_t*){reinterpret_cast<void(*)(void*,uint8_t,uint8_t)>(reference_image+0x169d60+1)(object,a,b);return 0;}
static uint64_t source143840(uint8_t a,uint8_t,uint8_t*){singleton_143840(object,a);return 0;}
static uint64_t original143840(uint8_t a,uint8_t,uint8_t*){reinterpret_cast<void(*)(void*,uint8_t)>(reference_image+0x143840+1)(object,a);return 0;}
static uint64_t source1ddf38(uint8_t a,uint8_t,uint8_t*){singleton_1ddf38(object,a);return 0;}
static uint64_t original1ddf38(uint8_t a,uint8_t,uint8_t*){reinterpret_cast<void(*)(void*,uint8_t)>(reference_image+0x1ddf38+1)(object,a);return 0;}
static uint64_t source13363c(uint8_t a,uint8_t b,uint8_t*){singleton_13363c(object,reinterpret_cast<int32_t*>(reinterpret_cast<uint8_t*>(object)+0x600),a,b);return 0;}
static uint64_t original13363c(uint8_t a,uint8_t b,uint8_t*){reinterpret_cast<void(*)(void*,int32_t*,uint8_t,uint8_t)>(reference_image+0x13363c+1)(object,reinterpret_cast<int32_t*>(reinterpret_cast<uint8_t*>(object)+0x600),a,b);return 0;}
static uint64_t source125830(uint8_t,uint8_t,uint8_t*){singleton_125830(object,int(valueX));return 0;}
static uint64_t original125830(uint8_t,uint8_t,uint8_t*){reinterpret_cast<void(*)(void*,int)>(reference_image+0x125830+1)(object,int(valueX));return 0;}
static uint64_t source1b2080(uint8_t,uint8_t,uint8_t*){singleton_1b2080(object,int(valueX));return 0;}
static uint64_t original1b2080(uint8_t,uint8_t,uint8_t*){reinterpret_cast<void(*)(void*,int)>(reference_image+0x1b2080+1)(object,int(valueX));return 0;}
static uint64_t source16c2f8(uint8_t a,uint8_t b,uint8_t*){singleton_16c2f8(object,a,b,uint8_t(valueX),uint8_t(valueY));return 0;}
static uint64_t original16c2f8(uint8_t a,uint8_t b,uint8_t*){reinterpret_cast<void(*)(void*,uint8_t,uint8_t,uint8_t,uint8_t)>(reference_image+0x16c2f8+1)(object,a,b,uint8_t(valueX),uint8_t(valueY));return 0;}
static uint64_t source143a48(uint8_t,uint8_t,uint8_t* p){singleton_143a48(object,p);return 0;}
static uint64_t original143a48(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x143a48+1)(object,p);return 0;}
static uint64_t source1de16c(uint8_t,uint8_t,uint8_t* p){singleton_1de16c(object,p);return 0;}
static uint64_t original1de16c(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x1de16c+1)(object,p);return 0;}
static uint64_t source15e3ac(uint8_t,uint8_t,uint8_t*){singleton_15e3ac(object);return 0;}
static uint64_t original15e3ac(uint8_t,uint8_t,uint8_t*){reinterpret_cast<void(*)(void*)>(reference_image+0x15e3ac+1)(object);return 0;}
static uint64_t source1c77ea(uint8_t,uint8_t,uint8_t*){singleton_1c77ea(object);return 0;}
static uint64_t original1c77ea(uint8_t,uint8_t,uint8_t*){reinterpret_cast<void(*)(void*)>(reference_image+0x1c77ea+1)(object);return 0;}
static void prepare1351ea(){largeProfile[0x540d]=object[0x180];largeProfile[0x1a]=object[0x181];largeProfile[0x19]=object[0x182];largeProfile[0x22]=object[0x183];}
static void finish1351ea(){object[0x180]=largeProfile[0x540d];object[0x181]=largeProfile[0x1a];object[0x182]=largeProfile[0x19];object[0x183]=largeProfile[0x22];}
static uint64_t source1351ea(uint8_t,uint8_t,uint8_t*){prepare1351ea();singleton_1351ea(largeProfile);finish1351ea();return 0;}
static uint64_t original1351ea(uint8_t,uint8_t,uint8_t*){prepare1351ea();reinterpret_cast<void(*)(void*)>(reference_image+0x1351ea+1)(largeProfile);finish1351ea();return 0;}
static uint64_t source19d41c(uint8_t a,uint8_t b,uint8_t*){singleton_19d41c(object,int(valueX),int(valueY),int(int8_t(a)),int(int8_t(b)));return 0;}
static uint64_t original19d41c(uint8_t a,uint8_t b,uint8_t*){reinterpret_cast<void(*)(void*,int,int,int,int)>(reference_image+0x19d41c+1)(object,int(valueX),int(valueY),int(int8_t(a)),int(int8_t(b)));return 0;}
static uint64_t source195d70(uint8_t,uint8_t,uint8_t* p){singleton_195d70(object,p);return 0;}
static uint64_t original195d70(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x195d70+1)(object,p);return 0;}
static uint64_t source12dc74(uint8_t,uint8_t,uint8_t* p){singleton_12dc74(object,p);return 0;}
static uint64_t original12dc74(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x12dc74+1)(object,p);return 0;}
static uint64_t source159062(uint8_t,uint8_t,uint8_t* p){singleton_159062(object,p);return 0;}
static uint64_t original159062(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x159062+1)(object,p);return 0;}
static uint64_t source1a22a6(uint8_t,uint8_t,uint8_t* p){singleton_1a22a6(object,p);return 0;}
static uint64_t original1a22a6(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x1a22a6+1)(object,p);return 0;}
static uint64_t source1e8080(uint8_t,uint8_t,uint8_t* p){singleton_1e8080(object,p);return 0;}
static uint64_t original1e8080(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x1e8080+1)(object,p);return 0;}
static uint64_t source16c01a(uint8_t,uint8_t,uint8_t*){singleton_16c01a(object);return 0;}
static uint64_t original16c01a(uint8_t,uint8_t,uint8_t*){reinterpret_cast<void(*)(void*)>(reference_image+0x16c01a+1)(object);return 0;}
static uint64_t source1206b0(uint8_t a,uint8_t b,uint8_t*){singleton_1206b0(object,a,b,uint8_t(valueX),uint8_t(valueY));return 0;}
static uint64_t original1206b0(uint8_t a,uint8_t b,uint8_t*){reinterpret_cast<void(*)(void*,uint8_t,uint8_t,uint8_t,uint8_t)>(reference_image+0x1206b0+1)(object,a,b,uint8_t(valueX),uint8_t(valueY));return 0;}
static uint64_t source184618(uint8_t,uint8_t,uint8_t* p){singleton_184618(object,p);return 0;}
static uint64_t original184618(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x184618+1)(object,p);return 0;}
static uint64_t source1975ec(uint8_t,uint8_t,uint8_t*){singleton_1975ec(object);return 0;}
static uint64_t original1975ec(uint8_t,uint8_t,uint8_t*){reinterpret_cast<void(*)(void*)>(reference_image+0x1975ec+1)(object);return 0;}
static uint64_t source17a424(uint8_t,uint8_t,uint8_t*){singleton_17a424(object);return 0;}
static uint64_t original17a424(uint8_t,uint8_t,uint8_t*){reinterpret_cast<void(*)(void*)>(reference_image+0x17a424+1)(object);return 0;}
static uint64_t source18a112(uint8_t,uint8_t,uint8_t*){singleton_18a112(object);return 0;}
static uint64_t original18a112(uint8_t,uint8_t,uint8_t*){reinterpret_cast<void(*)(void*)>(reference_image+0x18a112+1)(object);return 0;}
static uint64_t source1bbac0(uint8_t,uint8_t,uint8_t*){singleton_1bbac0(object);return 0;}
static uint64_t original1bbac0(uint8_t,uint8_t,uint8_t*){reinterpret_cast<void(*)(void*)>(reference_image+0x1bbac0+1)(object);return 0;}
static uint64_t source13a120(uint8_t,uint8_t,uint8_t* p){singleton_13a120(object,p);return 0;}
static uint64_t original13a120(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x13a120+1)(object,p);return 0;}
static uint64_t source14c484(uint8_t,uint8_t,uint8_t* p){singleton_14c484(object,p);return 0;}
static uint64_t original14c484(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x14c484+1)(object,p);return 0;}
static uint64_t source1b4f6e(uint8_t,uint8_t,uint8_t*){singleton_1b4f6e(object);return 0;}
static uint64_t original1b4f6e(uint8_t,uint8_t,uint8_t*){reinterpret_cast<void(*)(void*)>(reference_image+0x1b4f6e + 1)(object);return 0;}
static uint64_t source1ba724(uint8_t,uint8_t,uint8_t* p){singleton_1ba724(object,p);return 0;}
static uint64_t original1ba724(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x1ba724+1)(object,p);return 0;}
static uint64_t source1bed22(uint8_t,uint8_t,uint8_t*){singleton_1bed22(object);return 0;}
static uint64_t original1bed22(uint8_t,uint8_t,uint8_t*){reinterpret_cast<void(*)(void*)>(reference_image+0x1bed22+1)(object);return 0;}
static uint64_t source1c17f8(uint8_t,uint8_t,uint8_t*){singleton_1c17f8(object);return 0;}
static uint64_t original1c17f8(uint8_t,uint8_t,uint8_t*){reinterpret_cast<void(*)(void*)>(reference_image+0x1c17f8+1)(object);return 0;}
static uint64_t source14c5d0(uint8_t,uint8_t,uint8_t* p){singleton_14c5d0(object,p);return 0;}
static uint64_t original14c5d0(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x14c5d0+1)(object,p);return 0;}
static uint64_t source16b9d2(uint8_t,uint8_t,uint8_t* p){singleton_16b9d2(object,p);return 0;}
static uint64_t original16b9d2(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x16b9d2+1)(object,p);return 0;}
static uint64_t source184c7c(uint8_t,uint8_t,uint8_t*){singleton_184c7c(object);return 0;}
static uint64_t original184c7c(uint8_t,uint8_t,uint8_t*){reinterpret_cast<void(*)(void*)>(reference_image+0x184c7c+1)(object);return 0;}
static uint64_t source18c394(uint8_t,uint8_t,uint8_t* p){singleton_18c394(object,p);return 0;}
static uint64_t original18c394(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x18c394+1)(object,p);return 0;}
static uint64_t source13a19c(uint8_t a,uint8_t,uint8_t*){singleton_13a19c(object,a);return 0;}
static uint64_t original13a19c(uint8_t a,uint8_t,uint8_t*){reinterpret_cast<void(*)(void*,uint8_t)>(reference_image+0x13a19c+1)(object,a);return 0;}
static uint64_t source15e5a4(uint8_t,uint8_t,uint8_t*){singleton_15e5a4(object);return 0;}
static uint64_t original15e5a4(uint8_t,uint8_t,uint8_t*){reinterpret_cast<void(*)(void*)>(reference_image+0x15e5a4+1)(object);return 0;}
static uint64_t source1a7206(uint8_t a,uint8_t,uint8_t*){singleton_1a7206(object,a);return 0;}
static uint64_t original1a7206(uint8_t a,uint8_t,uint8_t*){reinterpret_cast<void(*)(void*,uint8_t)>(reference_image+0x1a7206+1)(object,a);return 0;}
static uint64_t source1f0f68(uint8_t,uint8_t,uint8_t* p){singleton_1f0f68(object,p);return 0;}
static uint64_t original1f0f68(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x1f0f68+1)(object,p);return 0;}
static uint64_t source1495c2(uint8_t a,uint8_t b,uint8_t*){singleton_1495c2(object,a,b,uint8_t(valueX),uint8_t(valueY),uint8_t(valueX>>8),uint8_t(valueY>>8));return 0;}
static uint64_t original1495c2(uint8_t a,uint8_t b,uint8_t*){reinterpret_cast<void(*)(void*,uint8_t,uint8_t,uint8_t,uint8_t,uint8_t,uint8_t)>(reference_image+0x1495c2+1)(object,a,b,uint8_t(valueX),uint8_t(valueY),uint8_t(valueX>>8),uint8_t(valueY>>8));return 0;}
static uint64_t source1975b2(uint8_t,uint8_t,uint8_t* p){singleton_1975b2(object,p);return 0;}
static uint64_t original1975b2(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x1975b2+1)(object,p);return 0;}
static uint64_t source1a7cde(uint8_t a,uint8_t,uint8_t*){singleton_1a7cde(object,a);return 0;}
static uint64_t original1a7cde(uint8_t a,uint8_t,uint8_t*){reinterpret_cast<void(*)(void*,uint8_t)>(reference_image+0x1a7cde + 1)(object,a);return 0;}
static uint64_t source189fb8(uint8_t,uint8_t,uint8_t* p){singleton_189fb8(object,p);return 0;}
static uint64_t original189fb8(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x189fb8+1)(object,p);return 0;}
static uint64_t source13878c(uint8_t,uint8_t,uint8_t*){singleton_13878c(object);return 0;}
static uint64_t original13878c(uint8_t,uint8_t,uint8_t*){reinterpret_cast<void(*)(void*)>(reference_image+0x13878c+1)(object);return 0;}
static uint64_t source1387d4(uint8_t,uint8_t,uint8_t* p){singleton_1387d4(object,p);return 0;}
static uint64_t original1387d4(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x1387d4+1)(object,p);return 0;}
static uint64_t source1ade70(uint8_t,uint8_t,uint8_t*){singleton_1ade70(object);return 0;}
static uint64_t original1ade70(uint8_t,uint8_t,uint8_t*){reinterpret_cast<void(*)(void*)>(reference_image+0x1ade70+1)(object);return 0;}
static uint64_t source159160(uint8_t,uint8_t,uint8_t* p){singleton_159160(object,p);return 0;}
static uint64_t original159160(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x159160+1)(object,p);return 0;}
static uint64_t source159278(uint8_t,uint8_t,uint8_t* p){singleton_159278(object,p);return 0;}
static uint64_t original159278(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x159278+1)(object,p);return 0;}
static uint64_t source18d450(uint8_t,uint8_t,uint8_t* p){singleton_18d450(object,p);return 0;}
static uint64_t original18d450(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x18d450+1)(object,p);return 0;}
static uint64_t source19a994(uint8_t a,uint8_t b,uint8_t*){singleton_19a994(object,a,b);return 0;}
static uint64_t original19a994(uint8_t a,uint8_t b,uint8_t*){reinterpret_cast<void(*)(void*,uint8_t,uint8_t)>(reference_image+0x19a994+1)(object,a,b);return 0;}
static uint64_t source1a5058(uint8_t,uint8_t,uint8_t* p){singleton_1a5058(object,p);return 0;}
static uint64_t original1a5058(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x1a5058+1)(object,p);return 0;}
static uint64_t source1b1774(uint8_t a,uint8_t,uint8_t*){singleton_1b1774(object,a);return 0;}
static uint64_t original1b1774(uint8_t a,uint8_t,uint8_t*){reinterpret_cast<void(*)(void*,uint8_t)>(reference_image+0x1b1774+1)(object,a);return 0;}
static uint64_t source12e24a(uint8_t,uint8_t,uint8_t* p){singleton_12e24a(object,p);return 0;}
static uint64_t original12e24a(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x12e24a+1)(object,p);return 0;}
static uint64_t source12e3a4(uint8_t,uint8_t,uint8_t* p){singleton_12e3a4(object,p);return 0;}
static uint64_t original12e3a4(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x12e3a4+1)(object,p);return 0;}
static uint64_t source145722(uint8_t,uint8_t,uint8_t* p){singleton_145722(object,p);return 0;}
static uint64_t original145722(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x145722+1)(object,p);return 0;}
static uint64_t source14a796(uint8_t,uint8_t,uint8_t* p){singleton_14a796(object,p);return 0;}
static uint64_t original14a796(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x14a796+1)(object,p);return 0;}
static uint64_t source15418c(uint8_t,uint8_t,uint8_t* p){singleton_15418c(object,p);return 0;}
static uint64_t original15418c(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x15418c+1)(object,p);return 0;}
static uint64_t source16bbea(uint8_t,uint8_t,uint8_t* p){singleton_16bbea(object,p);return 0;}
static uint64_t original16bbea(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x16bbea+1)(object,p);return 0;}
static uint64_t source17a1ae(uint8_t,uint8_t,uint8_t* p){singleton_17a1ae(object,p);return 0;}
static uint64_t original17a1ae(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x17a1ae + 1)(object,p);return 0;}
static uint64_t source1a213a(uint8_t,uint8_t,uint8_t* p){singleton_1a213a(object,p);return 0;}
static uint64_t original1a213a(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x1a213a+1)(object,p);return 0;}
static uint64_t source1a7810(uint8_t a,uint8_t,uint8_t*){singleton_1a7810(object,a);return 0;}
static uint64_t original1a7810(uint8_t a,uint8_t,uint8_t*){reinterpret_cast<void(*)(void*,uint8_t)>(reference_image+0x1a7810+1)(object,a);return 0;}
static uint64_t source1ad7a0(uint8_t,uint8_t,uint8_t* p){singleton_1ad7a0(object,p);return 0;}
static uint64_t original1ad7a0(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x1ad7a0+1)(object,p);return 0;}
static uint64_t source1b4e0a(uint8_t,uint8_t,uint8_t* p){singleton_1b4e0a(object,p);return 0;}
static uint64_t original1b4e0a(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x1b4e0a+1)(object,p);return 0;}
static uint64_t source1b51f8(uint8_t,uint8_t,uint8_t* p){singleton_1b51f8(object,p);return 0;}
static uint64_t original1b51f8(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x1b51f8+1)(object,p);return 0;}
static uint64_t source1b9374(uint8_t,uint8_t,uint8_t* p){singleton_1b9374(object,p);return 0;}
static uint64_t original1b9374(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x1b9374+1)(object,p);return 0;}
static uint64_t source1bb72c(uint8_t,uint8_t,uint8_t* p){singleton_1bb72c(object,p);return 0;}
static uint64_t original1bb72c(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x1bb72c+1)(object,p);return 0;}
static uint64_t source1bb7d2(uint8_t,uint8_t,uint8_t* p){singleton_1bb7d2(object,p);return 0;}
static uint64_t original1bb7d2(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x1bb7d2+1)(object,p);return 0;}
static uint64_t source1c7d86(uint8_t,uint8_t,uint8_t* p){singleton_1c7d86(object,p);return 0;}
static uint64_t original1c7d86(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x1c7d86+1)(object,p);return 0;}
static uint64_t source1e93b8(uint8_t,uint8_t,uint8_t* p){singleton_1e93b8(object,p);return 0;}
static uint64_t original1e93b8(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x1e93b8+1)(object,p);return 0;}
static uint64_t source1fdc24(uint8_t,uint8_t,uint8_t* p){singleton_1fdc24(object,p);return 0;}
static uint64_t original1fdc24(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x1fdc24+1)(object,p);return 0;}
static uint64_t source12c1e0(uint8_t,uint8_t,uint8_t* p){singleton_12c1e0(object,p);return 0;}
static uint64_t original12c1e0(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x12c1e0+1)(object,p);return 0;}
static uint64_t source138808(uint8_t,uint8_t,uint8_t* p){singleton_138808(object,p);return 0;}
static uint64_t original138808(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x138808+1)(object,p);return 0;}
static uint64_t source1469b2(uint8_t a,uint8_t,uint8_t*){singleton_1469b2(object,a);return 0;}
static uint64_t original1469b2(uint8_t a,uint8_t,uint8_t*){reinterpret_cast<void(*)(void*,uint8_t)>(reference_image+0x1469b2+1)(object,a);return 0;}
static uint64_t source15cc38(uint8_t,uint8_t,uint8_t* p){singleton_15cc38(object,p);return 0;}
static uint64_t original15cc38(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x15cc38+1)(object,p);return 0;}
static uint64_t source17cba8(uint8_t,uint8_t,uint8_t* p){singleton_17cba8(object,p);return 0;}
static uint64_t original17cba8(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x17cba8+1)(object,p);return 0;}
static uint64_t source1a8f1c(uint8_t,uint8_t,uint8_t*){return singleton_1a8f1c(object,int(valueX));}
static uint64_t original1a8f1c(uint8_t,uint8_t,uint8_t*){return reinterpret_cast<int(*)(void*,int)>(reference_image+0x1a8f1c+1)(object,int(valueX));}
static uint64_t source1aaae0(uint8_t a,uint8_t,uint8_t*){singleton_1aaae0(object,a);return 0;}
static uint64_t original1aaae0(uint8_t a,uint8_t,uint8_t*){reinterpret_cast<void(*)(void*,uint8_t)>(reference_image+0x1aaae0+1)(object,a);return 0;}
static uint64_t source1acf8e(uint8_t,uint8_t,uint8_t* p){singleton_1acf8e(object,p);return 0;}
static uint64_t original1acf8e(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x1acf8e + 1)(object,p);return 0;}
static uint64_t source1ad920(uint8_t,uint8_t,uint8_t* p){singleton_1ad920(object,p);return 0;}
static uint64_t original1ad920(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x1ad920+1)(object,p);return 0;}
static uint64_t source1b5e2c(uint8_t,uint8_t,uint8_t* p){singleton_1b5e2c(object,p);return 0;}
static uint64_t original1b5e2c(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x1b5e2c+1)(object,p);return 0;}
static uint64_t source1bb810(uint8_t,uint8_t,uint8_t* p){singleton_1bb810(object,p);return 0;}
static uint64_t original1bb810(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x1bb810+1)(object,p);return 0;}
static uint64_t source1da484(uint8_t,uint8_t,uint8_t* p){singleton_1da484(object,p);return 0;}
static uint64_t original1da484(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x1da484+1)(object,p);return 0;}
static uint64_t source1ef34c(uint8_t,uint8_t,uint8_t* p){singleton_1ef34c(object,p);return 0;}
static uint64_t original1ef34c(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x1ef34c+1)(object,p);return 0;}
static uint64_t source1f4a52(uint8_t,uint8_t,uint8_t* p){singleton_1f4a52(object,p);return 0;}
static uint64_t original1f4a52(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x1f4a52+1)(object,p);return 0;}
static uint64_t source1f8cb0(uint8_t,uint8_t,uint8_t* p){singleton_1f8cb0(object,p);return 0;}
static uint64_t original1f8cb0(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x1f8cb0+1)(object,p);return 0;}
static uint64_t source142dec(uint8_t a,uint8_t b,uint8_t*){singleton_142dec(object,a,b,uint8_t(valueX),uint8_t(valueY),uint8_t(valueX>>8),uint8_t(valueY>>8),uint8_t(valueX>>16));return 0;}
static uint64_t original142dec(uint8_t a,uint8_t b,uint8_t*){reinterpret_cast<void(*)(void*,uint8_t,uint8_t,uint8_t,uint8_t,uint8_t,uint8_t,uint8_t)>(reference_image+0x142dec+1)(object,a,b,uint8_t(valueX),uint8_t(valueY),uint8_t(valueX>>8),uint8_t(valueY>>8),uint8_t(valueX>>16));return 0;}
static uint64_t source149b1c(uint8_t a,uint8_t,uint8_t*){singleton_149b1c(object,a);return 0;}
static uint64_t original149b1c(uint8_t a,uint8_t,uint8_t*){reinterpret_cast<void(*)(void*,uint8_t)>(reference_image+0x149b1c+1)(object,a);return 0;}
static uint64_t source15dc1c(uint8_t,uint8_t,uint8_t* p){singleton_15dc1c(object,p);return 0;}
static uint64_t original15dc1c(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x15dc1c+1)(object,p);return 0;}
static uint64_t source16bdfc(uint8_t,uint8_t,uint8_t* p){singleton_16bdfc(object,p);return 0;}
static uint64_t original16bdfc(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x16bdfc+1)(object,p);return 0;}
static uint64_t source17a1ec(uint8_t,uint8_t,uint8_t* p){singleton_17a1ec(object,p);return 0;}
static uint64_t original17a1ec(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x17a1ec+1)(object,p);return 0;}
static uint64_t source189ff4(uint8_t,uint8_t,uint8_t* p){singleton_189ff4(object,p);return 0;}
static uint64_t original189ff4(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x189ff4+1)(object,p);return 0;}
static uint64_t source19ac44(uint8_t a,uint8_t b,uint8_t*){singleton_19ac44(object,a,b);return 0;}
static uint64_t original19ac44(uint8_t a,uint8_t b,uint8_t*){reinterpret_cast<void(*)(void*,uint8_t,uint8_t)>(reference_image+0x19ac44+1)(object,a,b);return 0;}
static uint64_t source1a20fa(uint8_t,uint8_t,uint8_t* p){singleton_1a20fa(object,p);return 0;}
static uint64_t original1a20fa(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x1a20fa+1)(object,p);return 0;}
static uint64_t source1a71b8(uint8_t,uint8_t,uint8_t*){singleton_1a71b8(object);return 0;}
static uint64_t original1a71b8(uint8_t,uint8_t,uint8_t*){reinterpret_cast<void(*)(void*)>(reference_image+0x1a71b8+1)(object);return 0;}
static uint64_t source1b35cc(uint8_t,uint8_t,uint8_t*){singleton_1b35cc(object);return 0;}
static uint64_t original1b35cc(uint8_t,uint8_t,uint8_t*){reinterpret_cast<void(*)(void*)>(reference_image+0x1b35cc+1)(object);return 0;}
static uint64_t source1b4d7c(uint8_t,uint8_t,uint8_t* p){singleton_1b4d7c(object,p);return 0;}
static uint64_t original1b4d7c(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x1b4d7c+1)(object,p);return 0;}
static uint64_t source1beb6c(uint8_t,uint8_t,uint8_t* p){singleton_1beb6c(object,p);return 0;}
static uint64_t original1beb6c(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x1beb6c+1)(object,p);return 0;}
static uint64_t source1c161c(uint8_t,uint8_t,uint8_t* p){singleton_1c161c(object,p);return 0;}
static uint64_t original1c161c(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x1c161c+1)(object,p);return 0;}
static uint64_t source1c4408(uint8_t,uint8_t,uint8_t* p){singleton_1c4408(object,p);return 0;}
static uint64_t original1c4408(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x1c4408+1)(object,p);return 0;}
static uint64_t source12b4b8(uint8_t a,uint8_t,uint8_t*){singleton_12b4b8(object,a);return 0;}
static uint64_t original12b4b8(uint8_t a,uint8_t,uint8_t*){reinterpret_cast<void(*)(void*,uint8_t)>(reference_image+0x12b4b8+1)(object,a);return 0;}
static uint64_t source121204(uint8_t,uint8_t,uint8_t* p){singleton_121204(object,p);return 0;}
static uint64_t original121204(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x121204+1)(object,p);return 0;}
static uint64_t source133050(uint8_t,uint8_t,uint8_t* p){singleton_133050(object,p);return 0;}
static uint64_t original133050(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x133050+1)(object,p);return 0;}
static uint64_t source133710(uint8_t,uint8_t,uint8_t* p){singleton_133710(object,p);return 0;}
static uint64_t original133710(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x133710+1)(object,p);return 0;}
static uint64_t source133efc(uint8_t a,uint8_t,uint8_t*){singleton_133efc(object,a);return 0;}
static uint64_t original133efc(uint8_t a,uint8_t,uint8_t*){reinterpret_cast<void(*)(void*,uint8_t)>(reference_image+0x133efc+1)(object,a);return 0;}
static uint64_t source1317f0(uint8_t,uint8_t,uint8_t* p){singleton_1317f0(object,p);return 0;}
static uint64_t original1317f0(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x1317f0+1)(object,p);return 0;}
static uint64_t source14acd8(uint8_t,uint8_t,uint8_t*){singleton_14acd8(object);return 0;}
static uint64_t original14acd8(uint8_t,uint8_t,uint8_t*){reinterpret_cast<void(*)(void*)>(reference_image+0x14acd8+1)(object);return 0;}
static uint64_t source1541ca(uint8_t,uint8_t,uint8_t* p){singleton_1541ca(object,p);return 0;}
static uint64_t original1541ca(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x1541ca+1)(object,p);return 0;}
static uint64_t source17c674(uint8_t,uint8_t,uint8_t* p){singleton_17c674(object,p);return 0;}
static uint64_t original17c674(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x17c674+1)(object,p);return 0;}
static uint64_t source192b92(uint8_t,uint8_t,uint8_t* p){singleton_192b92(object,p);return 0;}
static uint64_t original192b92(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x192b92+1)(object,p);return 0;}
static uint64_t source1b4920(uint8_t,uint8_t,uint8_t* p){singleton_1b4920(object,p);return 0;}
static uint64_t original1b4920(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x1b4920+1)(object,p);return 0;}
static uint64_t source1bb5ec(uint8_t,uint8_t,uint8_t* p){singleton_1bb5ec(object,p);return 0;}
static uint64_t original1bb5ec(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x1bb5ec+1)(object,p);return 0;}
static uint64_t source1c1d68(uint8_t,uint8_t,uint8_t* p){singleton_1c1d68(object,p);return 0;}
static uint64_t original1c1d68(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x1c1d68+1)(object,p);return 0;}
static uint64_t source1fde64(uint8_t,uint8_t,uint8_t*){singleton_1fde64(object);return 0;}
static uint64_t original1fde64(uint8_t,uint8_t,uint8_t*){reinterpret_cast<void(*)(void*)>(reference_image+0x1fde64+1)(object);return 0;}
static uint64_t source171878(uint8_t a,uint8_t b,uint8_t*){singleton_171878(object,a,b);return 0;}
static uint64_t original171878(uint8_t a,uint8_t b,uint8_t*){reinterpret_cast<void(*)(void*,uint8_t,uint8_t)>(reference_image+0x171878+1)(object,a,b);return 0;}
static uint64_t source15eb0e(uint8_t,uint8_t,uint8_t*){singleton_15eb0e(object);return 0;}
static uint64_t original15eb0e(uint8_t,uint8_t,uint8_t*){reinterpret_cast<void(*)(void*)>(reference_image+0x15eb0e + 1)(object);return 0;}
static uint64_t source1fdb20(uint8_t,uint8_t,uint8_t*){singleton_1fdb20(object);return 0;}
static uint64_t original1fdb20(uint8_t,uint8_t,uint8_t*){reinterpret_cast<void(*)(void*)>(reference_image+0x1fdb20+1)(object);return 0;}
static uint64_t source1b4e48(uint8_t,uint8_t,uint8_t* p){singleton_1b4e48(object,p);return 0;}
static uint64_t original1b4e48(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x1b4e48+1)(object,p);return 0;}
static uint64_t source125c24(uint8_t,uint8_t,uint8_t* p){singleton_125c24(object,p);return 0;}
static uint64_t original125c24(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x125c24+1)(object,p);return 0;}
static uint64_t source130952(uint8_t,uint8_t,uint8_t* p){singleton_130952(object,p);return 0;}
static uint64_t original130952(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x130952+1)(object,p);return 0;}
static uint64_t source16257e(uint8_t,uint8_t,uint8_t* p){return unsigned(singleton_16257e(object,p));}
static uint64_t original16257e(uint8_t,uint8_t,uint8_t* p){return unsigned(reinterpret_cast<int(*)(void*,uint8_t*)>(reference_image+0x16257e + 1)(object,p));}
static uint64_t source183e12(uint8_t,uint8_t,uint8_t* p){singleton_183e12(object,p);return 0;}
static uint64_t original183e12(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x183e12+1)(object,p);return 0;}
static uint64_t source12124c(uint8_t,uint8_t,uint8_t* p){singleton_12124c(object,p);return 0;}
static uint64_t original12124c(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x12124c+1)(object,p);return 0;}
static uint64_t source19164c(uint8_t,uint8_t,uint8_t* p){singleton_19164c(object,p);return 0;}
static uint64_t original19164c(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x19164c+1)(object,p);return 0;}
static uint64_t source1a1ddc(uint8_t,uint8_t,uint8_t* p){singleton_1a1ddc(object,p);return 0;}
static uint64_t original1a1ddc(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x1a1ddc+1)(object,p);return 0;}
static uint64_t source1acd66(uint8_t,uint8_t,uint8_t* p){singleton_1acd66(object,p);return 0;}
static uint64_t original1acd66(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x1acd66+1)(object,p);return 0;}
static uint64_t source1b3b2c(uint8_t,uint8_t,uint8_t* p){singleton_1b3b2c(object,p);return 0;}
static uint64_t original1b3b2c(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x1b3b2c+1)(object,p);return 0;}
static uint64_t source15e3da(uint8_t,uint8_t,uint8_t*){singleton_15e3da(object);return 0;}
static uint64_t original15e3da(uint8_t,uint8_t,uint8_t*){reinterpret_cast<void(*)(void*)>(reference_image+0x15e3da+1)(object);return 0;}
static uint64_t source1c7e9c(uint8_t,uint8_t,uint8_t* p){singleton_1c7e9c(object,p);return 0;}
static uint64_t original1c7e9c(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x1c7e9c+1)(object,p);return 0;}
static uint64_t source1cbb30(uint8_t,uint8_t,uint8_t* p){singleton_1cbb30(object,p);return 0;}
static uint64_t original1cbb30(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x1cbb30+1)(object,p);return 0;}
static uint64_t source142936(uint8_t,uint8_t,uint8_t* p){singleton_142936(object,p);return 0;}
static uint64_t original142936(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x142936+1)(object,p);return 0;}
static uint64_t source15cc8c(uint8_t,uint8_t,uint8_t* p){singleton_15cc8c(object,p);return 0;}
static uint64_t original15cc8c(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x15cc8c+1)(object,p);return 0;}
static uint64_t source185b22(uint8_t,uint8_t,uint8_t* p){singleton_185b22(object,p);return 0;}
static uint64_t original185b22(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x185b22+1)(object,p);return 0;}
static uint64_t source1da3d6(uint8_t,uint8_t,uint8_t*){singleton_1da3d6(object);return 0;}
static uint64_t original1da3d6(uint8_t,uint8_t,uint8_t*){reinterpret_cast<void(*)(void*)>(reference_image+0x1da3d6+1)(object);return 0;}
static uint64_t source1ef2a8(uint8_t,uint8_t,uint8_t*){singleton_1ef2a8(object);return 0;}
static uint64_t original1ef2a8(uint8_t,uint8_t,uint8_t*){reinterpret_cast<void(*)(void*)>(reference_image+0x1ef2a8+1)(object);return 0;}
static uint64_t source12c22a(uint8_t,uint8_t,uint8_t* p){singleton_12c22a(object,p);return 0;}
static uint64_t original12c22a(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x12c22a+1)(object,p);return 0;}
static uint64_t source130cec(uint8_t,uint8_t,uint8_t* p){singleton_130cec(object,p);return 0;}
static uint64_t original130cec(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x130cec+1)(object,p);return 0;}
static uint64_t source131cc4(uint8_t,uint8_t,uint8_t*){singleton_131cc4(object);return 0;}
static uint64_t original131cc4(uint8_t,uint8_t,uint8_t*){reinterpret_cast<void(*)(void*)>(reference_image+0x131cc4+1)(object);return 0;}
static uint64_t source159954(uint8_t a,uint8_t b,uint8_t*){singleton_159954(object,a,static_cast<int8_t>(b));return 0;}
static uint64_t original159954(uint8_t a,uint8_t b,uint8_t*){reinterpret_cast<void(*)(void*,uint8_t,int8_t)>(reference_image+0x159954+1)(object,a,static_cast<int8_t>(b));return 0;}
static uint64_t source1aa0de(uint8_t,uint8_t,uint8_t* p){return unsigned(singleton_1aa0de(object,p));}
static uint64_t original1aa0de(uint8_t,uint8_t,uint8_t* p){return unsigned(reinterpret_cast<int(*)(void*,uint8_t*)>(reference_image+0x1aa0de + 1)(object,p));}
static uint64_t source1be95c(uint8_t,uint8_t,uint8_t* p){singleton_1be95c(object,p);return 0;}
static uint64_t original1be95c(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x1be95c+1)(object,p);return 0;}
static uint64_t source1c13f4(uint8_t,uint8_t,uint8_t* p){singleton_1c13f4(object,p);return 0;}
static uint64_t original1c13f4(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x1c13f4+1)(object,p);return 0;}
static uint64_t source138916(uint8_t,uint8_t,uint8_t* p){return unsigned(singleton_138916(object,p));}
static uint64_t original138916(uint8_t,uint8_t,uint8_t* p){return unsigned(reinterpret_cast<int(*)(void*,uint8_t*)>(reference_image+0x138916+1)(object,p));}
static uint64_t source14597a(uint8_t,uint8_t,uint8_t* p){return unsigned(singleton_14597a(object,p));}
static uint64_t original14597a(uint8_t,uint8_t,uint8_t* p){return unsigned(reinterpret_cast<int(*)(void*,uint8_t*)>(reference_image+0x14597a+1)(object,p));}
static uint64_t source1f560e(uint8_t,uint8_t,uint8_t* p){singleton_1f560e(object,p);return 0;}
static uint64_t original1f560e(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x1f560e + 1)(object,p);return 0;}
static uint64_t source12b126(uint8_t,uint8_t,uint8_t* p){singleton_12b126(object,p);return 0;}
static uint64_t original12b126(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x12b126+1)(object,p);return 0;}
static uint64_t source1380f4(uint8_t,uint8_t,uint8_t* p){singleton_1380f4(object,p);return 0;}
static uint64_t original1380f4(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x1380f4+1)(object,p);return 0;}
static uint64_t source15a31a(uint8_t,uint8_t,uint8_t* p){singleton_15a31a(object,p);return 0;}
static uint64_t original15a31a(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x15a31a+1)(object,p);return 0;}
static uint64_t source16a92a(uint8_t,uint8_t,uint8_t* p){return unsigned(singleton_16a92a(object,p));}
static uint64_t original16a92a(uint8_t,uint8_t,uint8_t* p){return unsigned(reinterpret_cast<int(*)(void*,uint8_t*)>(reference_image+0x16a92a+1)(object,p));}
static uint64_t source179f98(uint8_t,uint8_t,uint8_t* p){singleton_179f98(object,p);return 0;}
static uint64_t original179f98(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x179f98+1)(object,p);return 0;}
static uint64_t source1a1460(uint8_t a,uint8_t b,uint8_t*){singleton_1a1460(object,a,b);return 0;}
static uint64_t original1a1460(uint8_t a,uint8_t b,uint8_t*){reinterpret_cast<void(*)(void*,uint8_t,uint8_t)>(reference_image+0x1a1460+1)(object,a,b);return 0;}
static uint64_t source1a1846(uint8_t,uint8_t,uint8_t* p){singleton_1a1846(object,p);return 0;}
static uint64_t original1a1846(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x1a1846+1)(object,p);return 0;}
static uint64_t source1ad974(uint8_t,uint8_t,uint8_t* p){singleton_1ad974(object,p);return 0;}
static uint64_t original1ad974(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x1ad974+1)(object,p);return 0;}
static uint64_t source12e6be(uint8_t,uint8_t,uint8_t* p){return unsigned(singleton_12e6be(object,p));}
static uint64_t original12e6be(uint8_t,uint8_t,uint8_t* p){return unsigned(reinterpret_cast<int(*)(void*,uint8_t*)>(reference_image+0x12e6be + 1)(object,p));}
static uint64_t source1d0260(uint8_t,uint8_t,uint8_t* p){singleton_1d0260(object,p);return 0;}
static uint64_t original1d0260(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x1d0260+1)(object,p);return 0;}
static uint64_t source137a60(uint8_t a,uint8_t b,uint8_t*){singleton_137a60(object,a,b);return 0;}
static uint64_t original137a60(uint8_t a,uint8_t b,uint8_t*){reinterpret_cast<void(*)(void*,uint8_t,uint8_t)>(reference_image+0x137a60+1)(object,a,b);return 0;}
static uint64_t source19610a(uint8_t a,uint8_t b,uint8_t*){singleton_19610a(object,a,b);return 0;}
static uint64_t original19610a(uint8_t a,uint8_t b,uint8_t*){reinterpret_cast<void(*)(void*,uint8_t,uint8_t)>(reference_image+0x19610a+1)(object,a,b);return 0;}
static uint64_t source1acde8(uint8_t,uint8_t,uint8_t* p){singleton_1acde8(object,p);return 0;}
static uint64_t original1acde8(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x1acde8+1)(object,p);return 0;}
static uint64_t source1b2458(uint8_t,uint8_t,uint8_t* p){singleton_1b2458(object,p);return 0;}
static uint64_t original1b2458(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x1b2458+1)(object,p);return 0;}
static uint64_t source1921a0(uint8_t a,uint8_t b,uint8_t*){singleton_1921a0(object,a,b);return 0;}
static uint64_t original1921a0(uint8_t a,uint8_t b,uint8_t*){reinterpret_cast<void(*)(void*,uint8_t,uint8_t)>(reference_image+0x1921a0+1)(object,a,b);return 0;}
static uint64_t source16a42e(uint8_t,uint8_t,uint8_t* p){singleton_16a42e(object,p);return 0;}
static uint64_t original16a42e(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x16a42e + 1)(object,p);return 0;}
static uint64_t source14385c(uint8_t,uint8_t,uint8_t* p){singleton_14385c(object,p);return 0;}
static uint64_t original14385c(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x14385c+1)(object,p);return 0;}
static uint64_t source1ddf54(uint8_t,uint8_t,uint8_t* p){singleton_1ddf54(object,p);return 0;}
static uint64_t original1ddf54(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x1ddf54+1)(object,p);return 0;}
static uint64_t source185fba(uint8_t a,uint8_t b,uint8_t*){singleton_185fba(object,a,b);return 0;}
static uint64_t original185fba(uint8_t a,uint8_t b,uint8_t*){reinterpret_cast<void(*)(void*,uint8_t,uint8_t)>(reference_image+0x185fba+1)(object,a,b);return 0;}
static uint64_t source1cdb10(uint8_t a,uint8_t,uint8_t*){singleton_1cdb10(object,a);return 0;}
static uint64_t original1cdb10(uint8_t a,uint8_t,uint8_t*){reinterpret_cast<void(*)(void*,uint8_t)>(reference_image+0x1cdb10+1)(object,a);return 0;}
static uint64_t source1d6e68(uint8_t,uint8_t,uint8_t* p){singleton_1d6e68(object,p);return 0;}
static uint64_t original1d6e68(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x1d6e68+1)(object,p);return 0;}
static uint64_t source121068(uint8_t,uint8_t,uint8_t* p){singleton_121068(object,p);return 0;}
static uint64_t original121068(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x121068+1)(object,p);return 0;}
static uint64_t source131e20(uint8_t a,uint8_t b,uint8_t*){singleton_131e20(object,a,b,uint8_t(valueX));return 0;}
static uint64_t original131e20(uint8_t a,uint8_t b,uint8_t*){reinterpret_cast<void(*)(void*,uint8_t,uint8_t,uint8_t)>(reference_image+0x131e20+1)(object,a,b,uint8_t(valueX));return 0;}
static uint64_t source13ee2c(uint8_t,uint8_t,uint8_t* p){singleton_13ee2c(object,p);return 0;}
static uint64_t original13ee2c(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x13ee2c+1)(object,p);return 0;}
static uint64_t source138258(uint8_t,uint8_t,uint8_t* p){singleton_138258(object,p);return 0;}
static uint64_t original138258(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x138258+1)(object,p);return 0;}
static uint64_t source1cbce0(uint8_t,uint8_t,uint8_t* p){singleton_1cbce0(object,p);return 0;}
static uint64_t original1cbce0(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x1cbce0 + 1)(object,p);return 0;}
static uint64_t source13eca8(uint8_t,uint8_t,uint8_t* p){singleton_13eca8(object,p);return 0;}
static uint64_t original13eca8(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x13eca8+1)(object,p);return 0;}
static uint64_t source143078(uint8_t,uint8_t,uint8_t*){singleton_143078(object);return 0;}
static uint64_t original143078(uint8_t,uint8_t,uint8_t*){reinterpret_cast<void(*)(void*)>(reference_image+0x143078+1)(object);return 0;}
static uint64_t source14d9be(uint8_t,uint8_t,uint8_t*){singleton_14d9be(object);return 0;}
static uint64_t original14d9be(uint8_t,uint8_t,uint8_t*){reinterpret_cast<void(*)(void*)>(reference_image+0x14d9be + 1)(object);return 0;}
static uint64_t source1c139c(uint8_t,uint8_t,uint8_t* p){singleton_1c139c(object,p);return 0;}
static uint64_t original1c139c(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x1c139c+1)(object,p);return 0;}
static uint64_t source179f30(uint8_t,uint8_t,uint8_t* p){singleton_179f30(object,p);return 0;}
static uint64_t original179f30(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x179f30+1)(object,p);return 0;}
static uint64_t source13ee94(uint8_t,uint8_t,uint8_t* p){singleton_13ee94(object,p);return 0;}
static uint64_t original13ee94(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x13ee94+1)(object,p);return 0;}
static uint64_t source1d6b2e(uint8_t,uint8_t,uint8_t* p){singleton_1d6b2e(object,p);return 0;}
static uint64_t original1d6b2e(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x1d6b2e + 1)(object,p);return 0;}
static uint64_t source1f5d76(uint8_t,uint8_t,uint8_t* p){singleton_1f5d76(object,p);return 0;}
static uint64_t original1f5d76(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x1f5d76+1)(object,p);return 0;}
static uint64_t source1e7de4(uint8_t,uint8_t,uint8_t* p){singleton_1e7de4(object,p);return 0;}
static uint64_t original1e7de4(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x1e7de4+1)(object,p);return 0;}
static uint64_t source1e7188(uint8_t,uint8_t,uint8_t* p){singleton_1e7188(object,p);return 0;}
static uint64_t original1e7188(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x1e7188+1)(object,p);return 0;}
static uint64_t source1e7048(uint8_t,uint8_t,uint8_t* p){singleton_1e7048(object,p);return 0;}
static uint64_t original1e7048(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x1e7048+1)(object,p);return 0;}
static uint64_t source1f5b98(uint8_t,uint8_t,uint8_t* p){singleton_1f5b98(object,p);return 0;}
static uint64_t original1f5b98(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x1f5b98+1)(object,p);return 0;}
static uint64_t source1ca458(uint8_t,uint8_t,uint8_t* p){singleton_1ca458(object,p);return 0;}
static uint64_t original1ca458(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x1ca458+1)(object,p);return 0;}
static uint64_t source13b8f2(uint8_t,uint8_t,uint8_t*){singleton_13b8f2(object);return 0;}
static uint64_t original13b8f2(uint8_t,uint8_t,uint8_t*){reinterpret_cast<void(*)(void*)>(reference_image+0x13b8f2+1)(object);return 0;}
static uint64_t source1d6b98(uint8_t,uint8_t,uint8_t* p){singleton_1d6b98(object,p);return 0;}
static uint64_t original1d6b98(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x1d6b98+1)(object,p);return 0;}
static uint64_t source1e71f6(uint8_t,uint8_t,uint8_t* p){singleton_1e71f6(object,p);return 0;}
static uint64_t original1e71f6(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x1e71f6+1)(object,p);return 0;}
static uint64_t source1f8a74(uint8_t a,uint8_t b,uint8_t*){singleton_1f8a74(object,a,b);return 0;}
static uint64_t original1f8a74(uint8_t a,uint8_t b,uint8_t*){reinterpret_cast<void(*)(void*,uint8_t,uint8_t)>(reference_image+0x1f8a74+1)(object,a,b);return 0;}
static uint64_t source1bb63c(uint8_t,uint8_t,uint8_t* p){singleton_1bb63c(object,p);return 0;}
static uint64_t original1bb63c(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x1bb63c+1)(object,p);return 0;}
static uint64_t source1b3334(uint8_t a,uint8_t,uint8_t*){singleton_1b3334(object,a);return 0;}
static uint64_t original1b3334(uint8_t a,uint8_t,uint8_t*){reinterpret_cast<void(*)(void*,uint8_t)>(reference_image+0x1b3334+1)(object,a);return 0;}
static uint64_t source1f727c(uint8_t,uint8_t,uint8_t*){singleton_1f727c(object);return 0;}
static uint64_t original1f727c(uint8_t,uint8_t,uint8_t*){reinterpret_cast<void(*)(void*)>(reference_image+0x1f727c+1)(object);return 0;}
static uint64_t source1e7ff0(uint8_t,uint8_t,uint8_t* p){singleton_1e7ff0(object,p);return 0;}
static uint64_t original1e7ff0(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x1e7ff0+1)(object,p);return 0;}
static uint64_t source1d765a(uint8_t,uint8_t,uint8_t* p){singleton_1d765a(object,p);return 0;}
static uint64_t original1d765a(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x1d765a+1)(object,p);return 0;}
static uint64_t source14c506(uint8_t,uint8_t,uint8_t* p){singleton_14c506(object,p);return 0;}
static uint64_t original14c506(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x14c506+1)(object,p);return 0;}
static uint64_t source154fb8(uint8_t,uint8_t,uint8_t* p){singleton_154fb8(object,p);return 0;}
static uint64_t original154fb8(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x154fb8+1)(object,p);return 0;}
static uint64_t source18566a(uint8_t,uint8_t,uint8_t* p){singleton_18566a(object,p);return 0;}
static uint64_t original18566a(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x18566a+1)(object,p);return 0;}
static uint64_t source1c7568(uint8_t,uint8_t,uint8_t* p){singleton_1c7568(object,p);return 0;}
static uint64_t original1c7568(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x1c7568+1)(object,p);return 0;}
static uint64_t source13fc4c(uint8_t,uint8_t,uint8_t* p){singleton_13fc4c(object,p);return 0;}
static uint64_t original13fc4c(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x13fc4c+1)(object,p);return 0;}
static uint64_t source1af4dc(uint8_t,uint8_t,uint8_t* p){singleton_1af4dc(object,p);return 0;}
static uint64_t original1af4dc(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x1af4dc+1)(object,p);return 0;}
static uint64_t source1fb1c4(uint8_t,uint8_t,uint8_t* p){singleton_1fb1c4(object,p);return 0;}
static uint64_t original1fb1c4(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x1fb1c4+1)(object,p);return 0;}
static uint64_t source1b4d14(uint8_t,uint8_t,uint8_t* p){singleton_1b4d14(object,p);return 0;}
static uint64_t original1b4d14(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x1b4d14+1)(object,p);return 0;}
static uint64_t source18d3e8(uint8_t,uint8_t,uint8_t* p){singleton_18d3e8(object,p);return 0;}
static uint64_t original18d3e8(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x18d3e8+1)(object,p);return 0;}
static uint64_t source1318b8(uint8_t,uint8_t,uint8_t* p){singleton_1318b8(object,p);return 0;}
static uint64_t original1318b8(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x1318b8+1)(object,p);return 0;}
static uint64_t source13f09e(uint8_t,uint8_t,uint8_t* p){singleton_13f09e(object,p);return 0;}
static uint64_t original13f09e(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+(0x13f09e)+1)(object,p);return 0;}
static uint64_t source155052(uint8_t,uint8_t,uint8_t* p){singleton_155052(object,p);return 0;}
static uint64_t original155052(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x155052+1)(object,p);return 0;}
static uint64_t source185bb4(uint8_t,uint8_t,uint8_t* p){singleton_185bb4(object,p);return 0;}
static uint64_t original185bb4(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x185bb4+1)(object,p);return 0;}
static uint64_t source1bf254(uint8_t,uint8_t,uint8_t* p){singleton_1bf254(object,p);return 0;}
static uint64_t original1bf254(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x1bf254+1)(object,p);return 0;}
static uint64_t source15cef4(uint8_t,uint8_t,uint8_t* p){singleton_15cef4(object,p);return 0;}
static uint64_t original15cef4(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x15cef4+1)(object,p);return 0;}
static uint64_t source1adc00(uint8_t,uint8_t,uint8_t* p){singleton_1adc00(object,p);return 0;}
static uint64_t original1adc00(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x1adc00+1)(object,p);return 0;}
static uint64_t source186a5c(uint8_t,uint8_t,uint8_t* p){singleton_186a5c(object,p);return 0;}
static uint64_t original186a5c(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x186a5c+1)(object,p);return 0;}
static uint64_t source181ff2(uint8_t,uint8_t,uint8_t* p){singleton_181ff2(object,p);return 0;}
static uint64_t original181ff2(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x181ff2+1)(object,p);return 0;}
static uint64_t source142c04(uint8_t,uint8_t,uint8_t* p){singleton_142c04(object,p);return 0;}
static uint64_t original142c04(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x142c04+1)(object,p);return 0;}
static uint64_t source12e28e(uint8_t,uint8_t,uint8_t* p){singleton_12e28e(object,p);return 0;}
static uint64_t original12e28e(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+(0x12e28e)+1)(object,p);return 0;}
static uint64_t source1376da(uint8_t,uint8_t,uint8_t* p){singleton_1376da(object,p);return 0;}
static uint64_t original1376da(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x1376da+1)(object,p);return 0;}
static uint64_t source1457e4(uint8_t,uint8_t,uint8_t* p){singleton_1457e4(object,p);return 0;}
static uint64_t original1457e4(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x1457e4+1)(object,p);return 0;}
static uint64_t source15dc80(uint8_t,uint8_t,uint8_t* p){singleton_15dc80(object,p);return 0;}
static uint64_t original15dc80(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x15dc80+1)(object,p);return 0;}
static uint64_t source14999a(uint8_t,uint8_t,uint8_t* p){singleton_14999a(object,p);return 0;}
static uint64_t original14999a(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x14999a+1)(object,p);return 0;}
static uint64_t source1e9428(uint8_t,uint8_t,uint8_t* p){singleton_1e9428(object,p);return 0;}
static uint64_t original1e9428(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x1e9428+1)(object,p);return 0;}
static uint64_t source1aeec6(uint8_t,uint8_t,uint8_t*){singleton_1aeec6(object);return 0;}
static uint64_t original1aeec6(uint8_t,uint8_t,uint8_t*){reinterpret_cast<void(*)(void*)>(reference_image+0x1aeec6+1)(object);return 0;}
static uint64_t source12b602(uint8_t,uint8_t,uint8_t*){singleton_12b602(object);return 0;}
static uint64_t original12b602(uint8_t,uint8_t,uint8_t*){reinterpret_cast<void(*)(void*)>(reference_image+0x12b602+1)(object);return 0;}
static uint64_t source1e80b0(uint8_t,uint8_t,uint8_t* p){singleton_1e80b0(object,p);return 0;}
static uint64_t original1e80b0(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x1e80b0+1)(object,p);return 0;}
static uint64_t source1cb170(uint8_t,uint8_t,uint8_t*){singleton_1cb170(object);return 0;}
static uint64_t original1cb170(uint8_t,uint8_t,uint8_t*){reinterpret_cast<void(*)(void*)>(reference_image+0x1cb170+1)(object);return 0;}
static uint64_t source1f074c(uint8_t,uint8_t,uint8_t*){singleton_1f074c(object);return 0;}
static uint64_t original1f074c(uint8_t,uint8_t,uint8_t*){reinterpret_cast<void(*)(void*)>(reference_image+0x1f074c+1)(object);return 0;}
static uint64_t source1b2bfe(uint8_t,uint8_t,uint8_t* p){singleton_1b2bfe(object,p);return 0;}
static uint64_t original1b2bfe(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+(0x1b2bfe)+1)(object,p);return 0;}
static uint64_t source156b8c(uint8_t,uint8_t,uint8_t*){singleton_156b8c(object);return 0;}
static uint64_t original156b8c(uint8_t,uint8_t,uint8_t*){reinterpret_cast<void(*)(void*)>(reference_image+0x156b8c+1)(object);return 0;}
static uint64_t source18c3ca(uint8_t,uint8_t,uint8_t* p){singleton_18c3ca(object,p);return 0;}
static uint64_t original18c3ca(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x18c3ca+1)(object,p);return 0;}
static uint64_t source1207a4(uint8_t,uint8_t,uint8_t* p){singleton_1207a4(object,p);return 0;}
static uint64_t original1207a4(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x1207a4+1)(object,p);return 0;}
static uint64_t source16a398(uint8_t,uint8_t,uint8_t* p){singleton_16a398(object,p);return 0;}
static uint64_t original16a398(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x16a398+1)(object,p);return 0;}
static uint64_t source192318(uint8_t,uint8_t,uint8_t* p){singleton_192318(object,p);return 0;}
static uint64_t original192318(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x192318+1)(object,p);return 0;}
static uint64_t source1b5344(uint8_t,uint8_t,uint8_t* p){singleton_1b5344(object,p);return 0;}
static uint64_t original1b5344(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x1b5344+1)(object,p);return 0;}
static uint64_t source1335a6(uint8_t,uint8_t,uint8_t* p){singleton_1335a6(object,p);return 0;}
static uint64_t original1335a6(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x1335a6+1)(object,p);return 0;}
static uint64_t source14bdb0(uint8_t,uint8_t,uint8_t*){singleton_14bdb0(object);return 0;}
static uint64_t original14bdb0(uint8_t,uint8_t,uint8_t*){reinterpret_cast<void(*)(void*)>(reference_image+0x14bdb0+1)(object);return 0;}
static uint64_t source150290(uint8_t,uint8_t,uint8_t*){singleton_150290(object);return 0;}
static uint64_t original150290(uint8_t,uint8_t,uint8_t*){reinterpret_cast<void(*)(void*)>(reference_image+0x150290+1)(object);return 0;}
static uint64_t source1a3648(uint8_t,uint8_t,uint8_t*){singleton_1a3648(object);return 0;}
static uint64_t original1a3648(uint8_t,uint8_t,uint8_t*){reinterpret_cast<void(*)(void*)>(reference_image+0x1a3648+1)(object);return 0;}
static uint64_t source1c7c88(uint8_t,uint8_t,uint8_t* p){singleton_1c7c88(object,p);return 0;}
static uint64_t original1c7c88(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x1c7c88+1)(object,p);return 0;}
static uint64_t source1da98c(uint8_t,uint8_t,uint8_t* p){singleton_1da98c(object,p);return 0;}
static uint64_t original1da98c(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x1da98c+1)(object,p);return 0;}
static uint64_t source15e7e4(uint8_t,uint8_t,uint8_t* p){singleton_15e7e4(object,p);return 0;}
static uint64_t original15e7e4(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x15e7e4+1)(object,p);return 0;}
static uint64_t source19a068(uint8_t,uint8_t,uint8_t* p){singleton_19a068(object,p);return 0;}
static uint64_t original19a068(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x19a068+1)(object,p);return 0;}
static uint64_t source1b1690(uint8_t,uint8_t,uint8_t* p){singleton_1b1690(object,p);return 0;}
static uint64_t original1b1690(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x1b1690+1)(object,p);return 0;}
static uint64_t source191b54(uint8_t,uint8_t,uint8_t* p){singleton_191b54(object,p);return 0;}
static uint64_t original191b54(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x191b54+1)(object,p);return 0;}
static uint64_t source1d75c2(uint8_t,uint8_t,uint8_t* p){singleton_1d75c2(object,p);return 0;}
static uint64_t original1d75c2(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x1d75c2+1)(object,p);return 0;}
static uint64_t source168328(uint8_t,uint8_t,uint8_t* p){singleton_168328(object,p);return 0;}
static uint64_t original168328(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x168328+1)(object,p);return 0;}
static uint64_t source1ae576(uint8_t,uint8_t,uint8_t* p){singleton_1ae576(object,p,uint8_t(valueX%3));return 0;}
static uint64_t original1ae576(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*,uint8_t)>(reference_image+0x1ae576+1)(object,p,uint8_t(valueX%3));return 0;}
static uint64_t source15a376(uint8_t,uint8_t,uint8_t* p){singleton_15a376(object,p);return 0;}
static uint64_t original15a376(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x15a376+1)(object,p);return 0;}
static uint64_t source19195e(uint8_t,uint8_t,uint8_t* p){singleton_19195e(object,p);return 0;}
static uint64_t original19195e(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+(0x19195e)+1)(object,p);return 0;}
static uint64_t source15cb74(uint8_t,uint8_t,uint8_t* p){singleton_15cb74(object,p);return 0;}
static uint64_t original15cb74(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x15cb74+1)(object,p);return 0;}
static uint64_t source18556c(uint8_t,uint8_t,uint8_t* p){singleton_18556c(object,p);return 0;}
static uint64_t original18556c(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x18556c+1)(object,p);return 0;}
static uint64_t source1a2028(uint8_t,uint8_t,uint8_t* p){singleton_1a2028(object,p);return 0;}
static uint64_t original1a2028(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x1a2028+1)(object,p);return 0;}
static uint64_t source1dbf10(uint8_t,uint8_t,uint8_t* p){singleton_1dbf10(object,p);return 0;}
static uint64_t original1dbf10(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x1dbf10+1)(object,p);return 0;}
static uint64_t source1363dc(uint8_t,uint8_t,uint8_t* p){singleton_1363dc(object,p);return 0;}
static uint64_t original1363dc(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x1363dc+1)(object,p);return 0;}
static uint64_t source15be1c(uint8_t,uint8_t,uint8_t* p){singleton_15be1c(object,p);return 0;}
static uint64_t original15be1c(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x15be1c+1)(object,p);return 0;}
static uint64_t source1a74c2(uint8_t,uint8_t,uint8_t* p){singleton_1a74c2(object,p);return 0;}
static uint64_t original1a74c2(uint8_t,uint8_t,uint8_t* p){reinterpret_cast<void(*)(void*,uint8_t*)>(reference_image+0x1a74c2+1)(object,p);return 0;}
struct Pair{unsigned addr;Fn source,original;bool pointer;};static const Pair pairs[]={
 {0x155ec2,source155ec2,original155ec2,false},{0x1b2ea8,source1b2ea8,original1b2ea8,true},
 {0x138ce6,source138ce6,original138ce6,true},{0x1bd3d4,source1bd3d4,original1bd3d4,false},
 {0x14dca6,source14dca6,original14dca6,true},{0x12f4b0,source12f4b0,original12f4b0,false},
 {0x134644,source134644,original134644,false},{0x1d7b14,source1d7b14,original1d7b14,false},
 {0x1d2c96,source1d2c96,original1d2c96,true},{0x1b1234,source1b1234,original1b1234,true},
 {0x189516,source189516,original189516,true},{0x187aac,source187aac,original187aac,true},
 {0x1a9834,source1a9834,original1a9834,true},{0x180622,source180622,original180622,true},
 {0x19e910,source19e910,original19e910,true},{0x14180a,source14180a,original14180a,false},
 {0x13e87e,source13e87e,original13e87e,false},{0x18c1b8,source18c1b8,original18c1b8,false},
 {0x1c8998,source1c8998,original1c8998,false},{0x1c0a66,source1c0a66,original1c0a66,true},
 {0x14e7d0,source14e7d0,original14e7d0,true},{0x1ed5b6,source1ed5b6,original1ed5b6,true},
 {0x153010,source153010,original153010,false},{0x17bdba,source17bdba,original17bdba,false},
 {0x1343a0,source1343a0,original1343a0,false},{0x14e5a2,source14e5a2,original14e5a2,false},
 {0x1e6cde,source1e6cde,original1e6cde,false},{0x1fafe8,source1fafe8,original1fafe8,false},
 {0x151c6a,source151c6a,original151c6a,true},{0x1d46a6,source1d46a6,original1d46a6,false},
 {0x191496,source191496,original191496,false},{0x1ab0f8,source1ab0f8,original1ab0f8,true},
 {0x1ea1ba,source1ea1ba,original1ea1ba,false},{0x1538b0,source1538b0,original1538b0,false},
 {0x1c54c8,source1c54c8,original1c54c8,true},{0x19db20,source19db20,original19db20,false},
 {0x1c3230,source1c3230,original1c3230,false},{0x12e972,source12e972,original12e972,false},
 {0x1679d6,source1679d6,original1679d6,true},{0x1c9d72,source1c9d72,original1c9d72,true},
 {0x1f6308,source1f6308,original1f6308,true},{0x1fd264,source1fd264,original1fd264,false},
 {0x1c5d6c,source1c5d6c,original1c5d6c,false},{0x1e2028,source1e2028,original1e2028,true},
 {0x1e175c,source1e175c,original1e175c,false},{0x1fa516,source1fa516,original1fa516,false},
 {0x158470,source158470,original158470,false},{0x15863c,source15863c,original15863c,false},
 {0x1b8484,source1b8484,original1b8484,true},{0x1dd5a4,source1dd5a4,original1dd5a4,false},
 {0x1d2168,source1d2168,original1d2168,true},{0x1edbf4,source1edbf4,original1edbf4,true},
 {0x1782a8,source1782a8,original1782a8,true},{0x158aec,source158aec,original158aec,false},
 {0x196344,source196344,original196344,true},{0x1d0570,source1d0570,original1d0570,true},
 {0x1d4b54,source1d4b54,original1d4b54,true},{0x1f02d4,source1f02d4,original1f02d4,true},
 {0x1ea6a4,source1ea6a4,original1ea6a4,false},{0x1ce654,source1ce654,original1ce654,false},
 {0x1e5164,source1e5164,original1e5164,false},{0x195098,source195098,original195098,false},
 {0x1a3986,source1a3986,original1a3986,true},{0x1b3e14,source1b3e14,original1b3e14,false},
 {0x1a3e08,source1a3e08,original1a3e08,false},{0x13ac12,source13ac12,original13ac12,false},
 {0x1bbdc2,source1bbdc2,original1bbdc2,true},{0x1d65c0,source1d65c0,original1d65c0,true},
 {0x16a12e,source16a12e,original16a12e,false},{0x18683e,source18683e,original18683e,true},
 {0x1a0b04,source1a0b04,original1a0b04,false},{0x13470c,source13470c,original13470c,false},
 {0x1bde40,source1bde40,original1bde40,false},{0x1b3128,source1b3128,original1b3128,false},
 {0x16c9f4,source16c9f4,original16c9f4,false},{0x1ac382,source1ac382,original1ac382,false},
 {0x1ac396,source1ac396,original1ac396,false},{0x12f416,source12f416,original12f416,false},
 {0x12f332,source12f332,original12f332,true},{0x1830c8,source1830c8,original1830c8,false},
 {0x1830de,source1830de,original1830de,false},{0x128672,source128672,original128672,true},
 {0x128688,source128688,original128688,true},{0x17b876,source17b876,original17b876,true},
 {0x17ba14,source17ba14,original17ba14,false},{0x1526ea,source1526ea,original1526ea,false},
 {0x152704,source152704,original152704,false},{0x1b76ba,source1b76ba,original1b76ba,false},
 {0x1b76d4,source1b76d4,original1b76d4,false},{0x12bc4e,source12bc4e,original12bc4e,false},
 {0x12bc64,source12bc64,original12bc64,false},{0x1a639e,source1a639e,original1a639e,false},
 {0x1a63b4,source1a63b4,original1a63b4,false},{0x13ad94,source13ad94,original13ad94,true},
 {0x13ada8,source13ada8,original13ada8,false},{0x1fd93a,source1fd93a,original1fd93a,false},
 {0x1fd5fe,source1fd5fe,original1fd5fe,false},{0x1c6c2c,source1c6c2c,original1c6c2c,true},
 {0x1c6c48,source1c6c48,original1c6c48,true},{0x17449a,source17449a,original17449a,false},
 {0x1740b4,source1740b4,original1740b4,false},{0x1fa9fa,source1fa9fa,original1fa9fa,false},
 {0x1fa64c,source1fa64c,original1fa64c,false},{0x12b534,source12b534,original12b534,false},
 {0x12b83c,source12b83c,original12b83c,false},{0x12cd70,source12cd70,original12cd70,false},
 {0x12d0fc,source12d0fc,original12d0fc,false},{0x131094,source131094,original131094,false},
 {0x1472d0,source1472d0,original1472d0,false},{0x1480ee,source1480ee,original1480ee,false},
 {0x18114c,source18114c,original18114c,false},{0x12e640,source12e640,original12e640,false},
 {0x13a188,source13a188,original13a188,false},{0x13a6bc,source13a6bc,original13a6bc,false},
 {0x14bd64,source14bd64,original14bd64,false},{0x153efc,source153efc,original153efc,false},
 {0x157fd0,source157fd0,original157fd0,false},{0x192d1a,source192d1a,original192d1a,false},
 {0x1f9a16,source1f9a16,original1f9a16,false},{0x12b5e4,source12b5e4,original12b5e4,false},
 {0x13bd20,source13bd20,original13bd20,false},{0x13bdf4,source13bdf4,original13bdf4,false},
 {0x171862,source171862,original171862,false},{0x183fe0,source183fe0,original183fe0,false},
 {0x1a2638,source1a2638,original1a2638,false},{0x1c80de,source1c80de,original1c80de,false},
 {0x17143c,source17143c,original17143c,true},{0x14ad5a,source14ad5a,original14ad5a,false},
 {0x15d13c,source15d13c,original15d13c,false},{0x17a374,source17a374,original17a374,false},
 {0x197c2a,source197c2a,original197c2a,false},{0x197c3e,source197c3e,original197c3e,false},
 {0x197c52,source197c52,original197c52,false},{0x197c66,source197c66,original197c66,false},
 {0x1a1c06,source1a1c06,original1a1c06,false},{0x1aab4c,source1aab4c,original1aab4c,false},
 {0x1aab60,source1aab60,original1aab60,false},{0x1adec2,source1adec2,original1adec2,false},
 {0x1aded6,source1aded6,original1aded6,false},{0x1becbe,source1becbe,original1becbe,false},
 {0x1c177e,source1c177e,original1c177e,false},{0x1d035a,source1d035a,original1d035a,false},
 {0x1b5ee4,source1b5ee4,original1b5ee4,true},{0x12e66c,source12e66c,original12e66c,false},
 {0x14c888,source14c888,original14c888,false},{0x14cc2c,source14cc2c,original14cc2c,false},
 {0x14d1c6,source14d1c6,original14d1c6,true},{0x14ffa4,source14ffa4,original14ffa4,true},
 {0x1a3360,source1a3360,original1a3360,true},{0x1c75ee,source1c75ee,original1c75ee,true},
 {0x13f228,source13f228,original13f228,true},{0x14a906,source14a906,original14a906,false},
 {0x166824,source166824,original166824,false},{0x1827fc,source1827fc,original1827fc,false},
 {0x1cd890,source1cd890,original1cd890,false},{0x179ff4,source179ff4,original179ff4,true},
 {0x1b360c,source1b360c,original1b360c,false},{0x1c1450,source1c1450,original1c1450,true},
 {0x1cd8b0,source1cd8b0,original1cd8b0,true},{0x1492b0,source1492b0,original1492b0,false},
 {0x15df86,source15df86,original15df86,true},{0x16662e,source16662e,original16662e,true},
 {0x1718b0,source1718b0,original1718b0,false},{0x1a22d6,source1a22d6,original1a22d6,false},
 {0x1ca53c,source1ca53c,original1ca53c,true},{0x17a142,source17a142,original17a142,true},
 {0x1845f8,source1845f8,original1845f8,true},{0x148b90,source148b90,original148b90,false},
 {0x1c7478,source1c7478,original1c7478,false},{0x16bb7e,source16bb7e,original16bb7e,true},
 {0x1beac6,source1beac6,original1beac6,true},{0x1c1576,source1c1576,original1c1576,true},
 {0x15e268,source15e268,original15e268,true},{0x1846d0,source1846d0,original1846d0,false},
 {0x1ba758,source1ba758,original1ba758,false},{0x14a8ee,source14a8ee,original14a8ee,false},
 {0x14a8f6,source14a8f6,original14a8f6,false},{0x1482ae,source1482ae,original1482ae,false},
 {0x1b1ae8,source1b1ae8,original1b1ae8,false},{0x12ddce,source12ddce,original12ddce,false},
 {0xc7f8c,sourcec7f8c,originalc7f8c,false},{0xc7fc0,sourcec7fc0,originalc7fc0,false},
 {0x120552,source120552,original120552,false},{0x12062c,source12062c,original12062c,false},
 {0x1206e2,source1206e2,original1206e2,false},{0x12089c,source12089c,original12089c,true},
 {0x18d2da,source18d2da,original18d2da,true},{0x1ad504,source1ad504,original1ad504,false},
 {0x1dadac,source1dadac,original1dadac,false},{0x1dbef2,source1dbef2,original1dbef2,false},
 {0x19b510,source19b510,original19b510,false},{0x13ef00,source13ef00,original13ef00,true},
 {0x1683c0,source1683c0,original1683c0,true},{0x19afd8,source19afd8,original19afd8,true},
 {0x1beb32,source1beb32,original1beb32,true},{0x1c15e2,source1c15e2,original1c15e2,true},
 {0x146424,source146424,original146424,true},{0x1a7798,source1a7798,original1a7798,false},
 {0x1a759c,source1a759c,original1a759c,true},{0x15c5a0,source15c5a0,original15c5a0,true},
 {0x1845d4,source1845d4,original1845d4,true},{0x19ab28,source19ab28,original19ab28,true},
 {0x19ee30,source19ee30,original19ee30,true},{0x1aa45e,source1aa45e,original1aa45e,true},
 {0x1ca518,source1ca518,original1ca518,true},{0x1fdc00,source1fdc00,original1fdc00,true},
 {0x1212ac,source1212ac,original1212ac,true},{0x121176,source121176,original121176,true},
 {0x1212d2,source1212d2,original1212d2,false},{0x1363b4,source1363b4,original1363b4,true},
 {0x159210,source159210,original159210,true},{0x15b914,source15b914,original15b914,true},
 {0x15e1ea,source15e1ea,original15e1ea,false},{0x16a876,source16a876,original16a876,false},
 {0x17d896,source17d896,original17d896,false},{0x1870a6,source1870a6,original1870a6,false},
 {0x192cf2,source192cf2,original192cf2,false},{0x1b55e8,source1b55e8,original1b55e8,false},
 {0x1ee518,source1ee518,original1ee518,true},{0x1fdbd8,source1fdbd8,original1fdbd8,true},
 {0x1fdc60,source1fdc60,original1fdc60,true},{0x148b10,source148b10,original148b10,true},
 {0x148ae6,source148ae6,original148ae6,true},{0x14a91c,source14a91c,original14a91c,true},
 {0x17cbf6,source17cbf6,original17cbf6,true},{0x17cc20,source17cc20,original17cc20,true},
 {0x183312,source183312,original183312,true},{0x18333c,source18333c,original18333c,true},
 {0x1a20d0,source1a20d0,original1a20d0,true},{0x1afcc0,source1afcc0,original1afcc0,false},
 {0x15c4ac,source15c4ac,original15c4ac,true},{0x12d0c8,source12d0c8,original12d0c8,false},
 {0x13a174,source13a174,original13a174,false},{0x14cc60,source14cc60,original14cc60,false},
 {0x15c088,source15c088,original15c088,false},{0x1af280,source1af280,original1af280,false},
 {0x12deec,source12deec,original12deec,false},{0x12df08,source12df08,original12df08,false},
 {0x1c3f3c,source1c3f3c,original1c3f3c,false},{0x134100,source134100,original134100,false},
 {0x169d60,source169d60,original169d60,false},{0x143840,source143840,original143840,false},
 {0x1ddf38,source1ddf38,original1ddf38,false},{0x13363c,source13363c,original13363c,false},
 {0x125830,source125830,original125830,false},{0x1b2080,source1b2080,original1b2080,false},
 {0x16c2f8,source16c2f8,original16c2f8,false},{0x143a48,source143a48,original143a48,true},
 {0x1de16c,source1de16c,original1de16c,true},{0x15e3ac,source15e3ac,original15e3ac,false},
 {0x1c77ea,source1c77ea,original1c77ea,false},{0x1351ea,source1351ea,original1351ea,false},
 {0x19d41c,source19d41c,original19d41c,false},{0x195d70,source195d70,original195d70,true},
 {0x12dc74,source12dc74,original12dc74,true},{0x159062,source159062,original159062,true},
 {0x1a22a6,source1a22a6,original1a22a6,true},{0x1e8080,source1e8080,original1e8080,true},
 {0x16c01a,source16c01a,original16c01a,false},{0x1206b0,source1206b0,original1206b0,false},
 {0x184618,source184618,original184618,true},{0x1975ec,source1975ec,original1975ec,false},
 {0x17a424,source17a424,original17a424,false},{0x18a112,source18a112,original18a112,false},
 {0x1bbac0,source1bbac0,original1bbac0,false},{0x13a120,source13a120,original13a120,true},
 {0x14c484,source14c484,original14c484,true},{0x1b4f6e,source1b4f6e,original1b4f6e,false},
 {0x1ba724,source1ba724,original1ba724,true},{0x1bed22,source1bed22,original1bed22,false},
 {0x1c17f8,source1c17f8,original1c17f8,false},{0x14c5d0,source14c5d0,original14c5d0,true},
 {0x16b9d2,source16b9d2,original16b9d2,true},{0x184c7c,source184c7c,original184c7c,false},
 {0x18c394,source18c394,original18c394,true},{0x13a19c,source13a19c,original13a19c,false},
 {0x15e5a4,source15e5a4,original15e5a4,false},{0x1a7206,source1a7206,original1a7206,false},
 {0x1f0f68,source1f0f68,original1f0f68,true},{0x1495c2,source1495c2,original1495c2,false},
 {0x1975b2,source1975b2,original1975b2,true},{0x1a7cde,source1a7cde,original1a7cde,false},
 {0x189fb8,source189fb8,original189fb8,true},{0x13878c,source13878c,original13878c,false},
 {0x1387d4,source1387d4,original1387d4,true},{0x1ade70,source1ade70,original1ade70,false},
 {0x159160,source159160,original159160,true},{0x159278,source159278,original159278,true},
 {0x18d450,source18d450,original18d450,true},
 {0x19a994,source19a994,original19a994,false},{0x1a5058,source1a5058,original1a5058,true},
 {0x1b1774,source1b1774,original1b1774,false},{0x12e24a,source12e24a,original12e24a,true},
 {0x12e3a4,source12e3a4,original12e3a4,true},{0x145722,source145722,original145722,true},
 {0x14a796,source14a796,original14a796,true},{0x15418c,source15418c,original15418c,true},
 {0x16bbea,source16bbea,original16bbea,true},{0x17a1ae,source17a1ae,original17a1ae,true},
 {0x1a213a,source1a213a,original1a213a,true},{0x1a7810,source1a7810,original1a7810,false},
 {0x1ad7a0,source1ad7a0,original1ad7a0,true},{0x1b4e0a,source1b4e0a,original1b4e0a,true},
 {0x1b51f8,source1b51f8,original1b51f8,true},{0x1b9374,source1b9374,original1b9374,true},
 {0x1bb72c,source1bb72c,original1bb72c,true},{0x1bb7d2,source1bb7d2,original1bb7d2,true},
 {0x1c7d86,source1c7d86,original1c7d86,true},{0x1e93b8,source1e93b8,original1e93b8,true},
 {0x1fdc24,source1fdc24,original1fdc24,true},{0x12c1e0,source12c1e0,original12c1e0,true},
 {0x138808,source138808,original138808,true},{0x1469b2,source1469b2,original1469b2,false},
 {0x15cc38,source15cc38,original15cc38,true},{0x17cba8,source17cba8,original17cba8,true},
 {0x1a8f1c,source1a8f1c,original1a8f1c,false},{0x1aaae0,source1aaae0,original1aaae0,false},
 {0x1acf8e,source1acf8e,original1acf8e,true},{0x1ad920,source1ad920,original1ad920,true},
 {0x1b5e2c,source1b5e2c,original1b5e2c,true},{0x1bb810,source1bb810,original1bb810,true},
 {0x1da484,source1da484,original1da484,true},{0x1ef34c,source1ef34c,original1ef34c,true},
 {0x1f4a52,source1f4a52,original1f4a52,true},{0x1f8cb0,source1f8cb0,original1f8cb0,true},
 {0x142dec,source142dec,original142dec,false},{0x149b1c,source149b1c,original149b1c,false},
 {0x15dc1c,source15dc1c,original15dc1c,true},{0x16bdfc,source16bdfc,original16bdfc,true},
 {0x17a1ec,source17a1ec,original17a1ec,true},{0x189ff4,source189ff4,original189ff4,true},
 {0x19ac44,source19ac44,original19ac44,false},{0x1a20fa,source1a20fa,original1a20fa,true},
 {0x1a71b8,source1a71b8,original1a71b8,false},{0x1b35cc,source1b35cc,original1b35cc,false},
 {0x1b4d7c,source1b4d7c,original1b4d7c,true},{0x1beb6c,source1beb6c,original1beb6c,true},
 {0x1c161c,source1c161c,original1c161c,true},{0x1c4408,source1c4408,original1c4408,true},
 {0x12b4b8,source12b4b8,original12b4b8,false},{0x121204,source121204,original121204,true},
 {0x133050,source133050,original133050,true},{0x133710,source133710,original133710,true},
 {0x133efc,source133efc,original133efc,false},{0x1317f0,source1317f0,original1317f0,true},
 {0x14acd8,source14acd8,original14acd8,false},{0x1541ca,source1541ca,original1541ca,true},
 {0x17c674,source17c674,original17c674,true},{0x192b92,source192b92,original192b92,true},
 {0x1b4920,source1b4920,original1b4920,true},{0x1bb5ec,source1bb5ec,original1bb5ec,true},
 {0x1c1d68,source1c1d68,original1c1d68,true},{0x1fde64,source1fde64,original1fde64,false},
 {0x171878,source171878,original171878,false},{0x15eb0e,source15eb0e,original15eb0e,false},
 {0x1fdb20,source1fdb20,original1fdb20,false},{0x1b4e48,source1b4e48,original1b4e48,true},
 {0x125c24,source125c24,original125c24,true},{0x130952,source130952,original130952,true},
 {0x16257e,source16257e,original16257e,true},{0x183e12,source183e12,original183e12,true},
 {0x12124c,source12124c,original12124c,true},{0x19164c,source19164c,original19164c,true},
 {0x1a1ddc,source1a1ddc,original1a1ddc,true},{0x1acd66,source1acd66,original1acd66,true},
 {0x1b3b2c,source1b3b2c,original1b3b2c,true},{0x15e3da,source15e3da,original15e3da,false},
 {0x1c7e9c,source1c7e9c,original1c7e9c,true},{0x1cbb30,source1cbb30,original1cbb30,true},
 {0x142936,source142936,original142936,true},{0x15cc8c,source15cc8c,original15cc8c,true},
 {0x185b22,source185b22,original185b22,true},{0x1da3d6,source1da3d6,original1da3d6,false},
 {0x1ef2a8,source1ef2a8,original1ef2a8,false},{0x12c22a,source12c22a,original12c22a,true},
 {0x130cec,source130cec,original130cec,true},{0x131cc4,source131cc4,original131cc4,false},
 {0x159954,source159954,original159954,false},{0x1aa0de,source1aa0de,original1aa0de,true},
 {0x1be95c,source1be95c,original1be95c,true},{0x1c13f4,source1c13f4,original1c13f4,true},
 {0x138916,source138916,original138916,true},{0x14597a,source14597a,original14597a,true},
 {0x1f560e,source1f560e,original1f560e,true},{0x12b126,source12b126,original12b126,true},
 {0x1380f4,source1380f4,original1380f4,true},{0x15a31a,source15a31a,original15a31a,true},
 {0x16a92a,source16a92a,original16a92a,true},{0x179f98,source179f98,original179f98,true},
 {0x1a1460,source1a1460,original1a1460,false},{0x1a1846,source1a1846,original1a1846,true},
 {0x1ad974,source1ad974,original1ad974,true},{0x12e6be,source12e6be,original12e6be,true},
 {0x1d0260,source1d0260,original1d0260,true},{0x137a60,source137a60,original137a60,false},
 {0x19610a,source19610a,original19610a,false},{0x1acde8,source1acde8,original1acde8,true},
 {0x1b2458,source1b2458,original1b2458,true},{0x1921a0,source1921a0,original1921a0,false},
 {0x16a42e,source16a42e,original16a42e,true},{0x14385c,source14385c,original14385c,true},
 {0x1ddf54,source1ddf54,original1ddf54,true},{0x185fba,source185fba,original185fba,false},
 {0x1cdb10,source1cdb10,original1cdb10,false},{0x1d6e68,source1d6e68,original1d6e68,true},
 {0x121068,source121068,original121068,true},{0x131e20,source131e20,original131e20,false},
 {0x13ee2c,source13ee2c,original13ee2c,true},{0x138258,source138258,original138258,true},
 {0x1cbce0,source1cbce0,original1cbce0,true},{0x13eca8,source13eca8,original13eca8,true},
 {0x143078,source143078,original143078,false},{0x14d9be,source14d9be,original14d9be,false},
 {0x1c139c,source1c139c,original1c139c,true},{0x179f30,source179f30,original179f30,true},
 {0x13ee94,source13ee94,original13ee94,true},{0x1d6b2e,source1d6b2e,original1d6b2e,true},
 {0x1f5d76,source1f5d76,original1f5d76,true},{0x1e7de4,source1e7de4,original1e7de4,true},
 {0x1e7188,source1e7188,original1e7188,true},{0x1e7048,source1e7048,original1e7048,true},
 {0x1f5b98,source1f5b98,original1f5b98,true},{0x1ca458,source1ca458,original1ca458,true},
 {0x13b8f2,source13b8f2,original13b8f2,false},
 {0x1d6b98,source1d6b98,original1d6b98,true},
 {0x1e71f6,source1e71f6,original1e71f6,true},
 {0x1f8a74,source1f8a74,original1f8a74,false},{0x1bb63c,source1bb63c,original1bb63c,true},
 {0x1b3334,source1b3334,original1b3334,false},{0x1f727c,source1f727c,original1f727c,false},
 {0x1e7ff0,source1e7ff0,original1e7ff0,true},{0x1d765a,source1d765a,original1d765a,true},
 {0x14c506,source14c506,original14c506,true},{0x154fb8,source154fb8,original154fb8,true},
 {0x18566a,source18566a,original18566a,true},{0x1c7568,source1c7568,original1c7568,true},
 {0x13fc4c,source13fc4c,original13fc4c,true},{0x1af4dc,source1af4dc,original1af4dc,true},
 {0x1fb1c4,source1fb1c4,original1fb1c4,true},{0x1b4d14,source1b4d14,original1b4d14,true},
 {0x18d3e8,source18d3e8,original18d3e8,true},
 {0x1318b8,source1318b8,original1318b8,true},{0x13f09e,source13f09e,original13f09e,true},
 {0x155052,source155052,original155052,true},{0x185bb4,source185bb4,original185bb4,true},
 {0x1bf254,source1bf254,original1bf254,true},{0x15cef4,source15cef4,original15cef4,true},
 {0x1adc00,source1adc00,original1adc00,true},{0x186a5c,source186a5c,original186a5c,true},
 {0x181ff2,source181ff2,original181ff2,true},{0x142c04,source142c04,original142c04,true},
 {0x12e28e,source12e28e,original12e28e,true},{0x1376da,source1376da,original1376da,true},
 {0x1457e4,source1457e4,original1457e4,true},{0x15dc80,source15dc80,original15dc80,true},
 {0x14999a,source14999a,original14999a,true},{0x1e9428,source1e9428,original1e9428,true},
 {0x1aeec6,source1aeec6,original1aeec6,false},{0x12b602,source12b602,original12b602,false},
 {0x1e80b0,source1e80b0,original1e80b0,true},{0x1cb170,source1cb170,original1cb170,false},
 {0x1f074c,source1f074c,original1f074c,false},{0x1b2bfe,source1b2bfe,original1b2bfe,true},
 {0x156b8c,source156b8c,original156b8c,false},{0x18c3ca,source18c3ca,original18c3ca,true},
 {0x1207a4,source1207a4,original1207a4,true},{0x16a398,source16a398,original16a398,true},
 {0x192318,source192318,original192318,true},{0x1b5344,source1b5344,original1b5344,true},
 {0x1335a6,source1335a6,original1335a6,true},{0x14bdb0,source14bdb0,original14bdb0,false},
 {0x150290,source150290,original150290,false},{0x1a3648,source1a3648,original1a3648,false},
 {0x1c7c88,source1c7c88,original1c7c88,true},
 {0x1da98c,source1da98c,original1da98c,true},{0x15e7e4,source15e7e4,original15e7e4,true},
 {0x19a068,source19a068,original19a068,true},{0x1b1690,source1b1690,original1b1690,true},
 {0x191b54,source191b54,original191b54,true},{0x1d75c2,source1d75c2,original1d75c2,true},
 {0x168328,source168328,original168328,true},{0x1ae576,source1ae576,original1ae576,true},
 {0x15a376,source15a376,original15a376,true},{0x19195e,source19195e,original19195e,true},
 {0x15cb74,source15cb74,original15cb74,true},{0x18556c,source18556c,original18556c,true},
 {0x1a2028,source1a2028,original1a2028,true},{0x1dbf10,source1dbf10,original1dbf10,true},
 {0x1363dc,source1363dc,original1363dc,true},{0x15be1c,source15be1c,original15be1c,true},
 {0x1a74c2,source1a74c2,original1a74c2,true}};
static const unsigned relocations[][2]={RELOCATIONS};
static void hook(unsigned addr,uintptr_t target){const uint32_t bits=uint32_t((target&~1u)-uintptr_t(reference_image+addr+4));const unsigned sign=(bits>>24)&1;const uint16_t code[]={uint16_t(0xf000|(sign<<10)|((bits>>12)&1023)),uint16_t(0x9000|((1^((bits>>23)&1)^sign)<<13)|((1^((bits>>22)&1)^sign)<<11)|((bits>>1)&2047))};memcpy(reference_image+addr,code,4);}
static void hookArm(unsigned addr,uintptr_t target){uint32_t code[]={0xe51ff004u,unsigned(target)};memcpy(reference_image+addr,code,8);}
static unsigned difference(const void* a,const void* b,unsigned n){auto* x=(const uint32_t*)a;auto* y=(const uint32_t*)b;for(unsigned i=0;i<n/4;++i)if(x[i]!=y[i])return i*4+1;return 0;}
extern "C" int test_main(){
 const unsigned base=uintptr_t(reference_image);for(const auto& r:relocations){unsigned value=base+r[1];memcpy(reference_image+r[0],&value,4);}unsigned guardPointer=uintptr_t(&stackGuard);memcpy(reference_image+STACK_GUARD_GOT,&guardPointer,4);
 HOOKS
 tableA[11]=uintptr_t(transmitA);tableB[11]=uintptr_t(transmitB);tableA[12]=uintptr_t(transmitValueA);tableB[12]=uintptr_t(transmitValueB);tableA[13]=uintptr_t(transmitTripleA);tableB[13]=uintptr_t(transmitTripleB);tableA[14]=uintptr_t(transmitThreeA);tableB[14]=uintptr_t(transmitThreeB);tableA[15]=uintptr_t(transmitFourA);tableB[15]=uintptr_t(transmitFourB);
 const unsigned edges[]={0,1,2,3,4,5,6,7,8,9,10,11,21,22,23,63,64,127,128,192,254,255,256,0x7fffffff,0x80000000u,0xffffffffu};
 const unsigned aliases[]={0x14,0x18,0x28,0x2c,0x54,0x58,0x61,0x64,0x88,0x100,0x184,0x1e4,0x1e8,0x200,0x350,0x39c,0x3a0,0x3a4,0x438,0x440,0x441,0x442,0x443,0x444,0x450,0x458,0x460,0x500,0x700,0xb20,0xefc,0xf18,0xf19,0xf20,0xf21,0xf23,0xf24,0xf28,0xf2c,0xf30,0xf31,0xf34,0xf38,0xf3a,0xf3b,0xf3c,0xf63,0xf6e,0xf8d,0xfc0,0xfd8,0xfdc,0xfdd,0xfe0,0x11a8,0x1268,0x1269,0x1e00,0x1f00,0x300,0x600,0x800,0x900,0xa00};
 const int lengths[]={int(0x80000000u),-1,0,1,48,49,50,0x7fffffff};
 for(unsigned pairIndex=0;pairIndex<sizeof(pairs)/sizeof(pairs[0]);++pairIndex){const auto& pair=pairs[pairIndex];if(pairIndex%SHARD_COUNT!=SHARD_INDEX)continue;for(unsigned trial=START_CASE;trial<CASE_COUNT;++trial){
  if(DEBUG_ADDR&&pair.addr!=DEBUG_ADDR)continue;currentAddress=pair.addr;currentTrial=trial;
  for(unsigned i=0;i<2048;++i)object[i]=(trial&0x1000)?trial*37+i*0x1234567u:edges[(trial>>8)%26];
  object[0]=uintptr_t(tableA);for(unsigned i=0;i<256;++i)packet[i]=uint8_t(trial+i*31);
  uint8_t* input=pair.pointer&&(trial&0x8000)?reinterpret_cast<uint8_t*>(object)+aliases[(trial>>9)&63]:packet;
  for(unsigned repeat=0;repeat<3;++repeat){repeatIndex=repeat;uint8_t a=uint8_t(trial),b=uint8_t(trial>>8);valueX=trial*0x12345u+repeat*0x81234567u;valueY=(trial^0xa55au)*0x9e3779b9u-repeat*0x10203041u;object[0xefc/4]=unsigned(lengths[((trial>>8)+repeat)&7]);object[0x350/4]=(trial&0x20)?0:edges[(trial>>8)%26];reinterpret_cast<uint8_t*>(object)[0xf18]=(trial>>3)&1;reinterpret_cast<uint8_t*>(object)[0xf19]=uint8_t(trial+repeat);reinterpret_cast<uint8_t*>(object)[0x1268]=(trial>>4)&1;reinterpret_cast<uint8_t*>(object)[0x1269]=uint8_t(trial+repeat);*input=uint8_t(a+repeat*17);if(currentAddress==0x1b3b2c&&*input==2)object[0xefc/4]=1+((trial>>8)+repeat)%12;
   memcpy(snapshot,object,sizeof object);memcpy(packetBefore,packet,sizeof packet);trace.count=0;
   uint64_t oldReturn=pair.original(a,b,input);expected.count=trace.count;memcpy(expected.events,trace.events,sizeof trace.events);memcpy(expectedObject,object,sizeof object);memcpy(packetExpected,packet,sizeof packet);
   memcpy(object,snapshot,sizeof object);memcpy(packet,packetBefore,sizeof packet);trace.count=0;
   uint64_t newReturn=pair.source(a,b,input);
   if(oldReturn!=newReturn){diagnostic(1,unsigned(oldReturn));return 1;}if(trace.count!=expected.count){diagnostic(2,trace.count);return 1;}
   unsigned diff=difference(trace.events,expected.events,sizeof trace.events);if(diff){diagnostic(3,diff-1);diagnostic(6,trace.events[0].b);diagnostic(7,expected.events[0].b);diagnostic(10,reinterpret_cast<unsigned*>(trace.events)[(diff-1)/4]);diagnostic(11,reinterpret_cast<unsigned*>(expected.events)[(diff-1)/4]);for(unsigned z=0;z<trace.count;++z)diagnostic(40+z,trace.events[z].kind);for(unsigned z=0;z<expected.count;++z)diagnostic(60+z,expected.events[z].kind);return 1;}
   diff=difference(object,expectedObject,sizeof object);if(diff){diagnostic(4,diff-1);diagnostic(8,object[(diff-1)/4]);diagnostic(9,expectedObject[(diff-1)/4]);return 1;}
   diff=difference(packet,packetExpected,sizeof packet);if(diff){diagnostic(5,diff-1);return 1;}
  }
 }}
 const char ok[]="PASS: 491 isolated vehicle profile exports match original ARM\n";message(ok,sizeof(ok)-1);return 0;
}
asm(".global _start\n.type _start,%function\n.thumb_func\n_start:\nbl test_main\nmov r7,#1\nsvc 0\n");
"""
index = json.loads((RE / "recovered/index.json").read_text())
hooks = []
for symbol, name in [
    ("_ZN4CCan15HandleKeyDirectEi", "directKey"),
    ("_ZN4CCan7GotoWinEi", "gotoWin"),
    ("_ZN10CCanAudiA312DealBaseInfoEPh", "audiBase"),
    ("_ZN10CCanCcH2Wc10CallRCamerEi", "cameraH2"),
    ("_ZN10CCanCcH6Wc10CallRCamerEi", "cameraH6"),
    ("_ZN15CCanChanACos1Wc10CallRCamerEi", "cameraCos1"),
    ("_ZN15CCanChanACs75Wc10CallRCamerEi", "cameraCs75"),
    ("_ZN15CCanChanACx70Wc10CallRCamerEi", "cameraCx70"),
    ("_Z5Sleepi", "sleepCall"),
    ("_ZNK4CCan13GetCanSubTypeEv", "subtypeCall"),
    ("_Z11Can_MuteSeth", "muteSet"),
    ("_ZN4CCan8HandleACEv", "handleAC"),
    ("_ZN19CCan_Beiben_BB94_Ts5QueryEhh", "beibenQuery"),
    ("_ZN18CCan_Zlzk_Yjy01_Ts5QueryEhh", "zlzkQuery"),
    ("_ZN8CCanPg2x9DealSWKeyEhh", "pg2xKey"),
    ("_ZN14CCanFreemontXc8Temp2StrEi", "freemontTemp"),
    ("_Z12GetTickCountv", "getTickCount"),
    ("_ZN4CCan10DealVolKeyEiiii", "dealVolKey"),
    ("_Z13Can_GetUIModev", "uiMode"),
    ("_ZN14CCanTeanaOldDj7MKeySetEhh", "teanaMKeySet"),
    ("_ZN4CCan9GetBtInfoEv", "getBtInfo"),
    ("_ZN4CCan12GetRadioInfoEv", "getRadioInfo"),
    ("_Z13Gan_IsVolMutev", "isVolMute"),
    ("_Z10Can_GetVolv", "getVol"),
    ("_ZN4CCan12GetMediaInfoEv", "getMediaInfo"),
    ("_Z13Can_IsCamModev", "isCamMode"),
    ("_Z13Can_IsVolShowv", "isVolShow"),
    ("_ZN14CCanHyundaiXbs8SendTimeEv", "hyundaiSendTime"),
    ("_ZN10CCanB70_146CarSetEhh", "b70CarSet"),
    ("_ZN8CCanCCWc10CallRCamerEi", "ccWcCamera"),
    ("_ZN15CCanCrosstour145QueryEhh", "crosstourQuery"),
    ("_ZN8CCanCcH26CarSetEhhh", "ccH2CarSet"),
    ("_ZN8CCanCcH210CallRCamerEi", "ccH2BaseCamera"),
    ("_Z14Can_TurnToModei", "turnToMode"),
    ("_ZN4CCan11SetCallBackEPFimEi", "baseSetCallback"),
    ("_ZN10CCanHanler10GetFsCanTpEv", "getFsCanTp"),
    ("_ZN12CCanLuxgenWc10CallRCamerEi", "luxgenCamera"),
    ("_ZN11CCanBencRzc8Temp2StrEh", "bencTemp"),
    ("_Z7GetYw10v", "getYw10"),
    ("_Z14Can_GetFsCanTpv", "globalFsCanTp"),
    ("_ZN4CCan11CurrenPowerEv", "currentPower"),
    ("_Z7SetCanshh", "setCans"),
    ("_Z7GetCansh", "getCans"),
    ("_Z7GetLgb1v", "getLgb1"),
    ("_Z17Can_SendCan360Msghhhhhhhh", "sendCan360"),
    ("_Z7GetLgb4v", "getLgb4"),
    ("_ZN14CCanAccord_Bnr10CallRCamerEi", "accordBnrCamera"),
    ("_ZN11CCanMZD_CX76AmpSetEhh", "mzdCx7AmpSet"),
    ("_ZN10CCanFiatDj9Temp2RStrEi", "fiatDjTemp2RStr"),
]:
    address = next(
        s["addr"] for s in elf.symbols if s["section"] and s["name"] == symbol
    )
    hooks.append(
        "hook(" + hex(address) + ",reinterpret_cast<uintptr_t>(" + name + "));"
    )
address = next(
    s["addr"]
    for s in elf.symbols
    if s["section"] and s["name"] == "_ZN4CCan10HandleDoorEv"
)
hooks.append("hook(" + hex(address) + ",reinterpret_cast<uintptr_t>(handleDoor));")
log_plt = next(
    int(r["addr"], 16)
    for r in index
    if r["name"] == "__android_log_print" and int(r["addr"], 16) < 0xC43D0
)
hooks.append(
    "hookArm(" + hex(log_plt) + ",reinterpret_cast<uintptr_t>(__android_log_print));"
)
memset_plt = next(
    int(r["addr"], 16)
    for r in index
    if r["name"] == "memset" and int(r["addr"], 16) < 0xC43D0
)
hooks.append("hookArm(" + hex(memset_plt) + ",reinterpret_cast<uintptr_t>(memset));")
strcpy_plt = next(
    int(r["addr"], 16)
    for r in index
    if r["name"] == "strcpy" and int(r["addr"], 16) < 0xC43D0
)
hooks.append("hookArm(" + hex(strcpy_plt) + ",reinterpret_cast<uintptr_t>(strcpy));")
memcpy_plt = next(
    int(r["addr"], 16)
    for r in index
    if r["name"] == "memcpy" and int(r["addr"], 16) < 0xC43D0
)
hooks.append("hookArm(" + hex(memcpy_plt) + ",reinterpret_cast<uintptr_t>(memcpy));")
memcmp_plt = next(
    int(r["addr"], 16)
    for r in index
    if r["name"] == "memcmp" and int(r["addr"], 16) < 0xC43D0
)
hooks.append("hookArm(" + hex(memcmp_plt) + ",reinterpret_cast<uintptr_t>(memcmp));")
for token, value in {
    "RELOCATIONS": ",\n".join(relocations),
    "HOOKS": "\n".join(hooks),
    "STACK_GUARD_GOT": "0x252818",
    "CASE_COUNT": str(cases),
    "START_CASE": str(start),
    "DEBUG_ADDR": str(debug),
    "SHARD_COUNT": str(shard_count),
    "SHARD_INDEX": str(shard_index),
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
    str(ROOT / "abi/singleton_profiles.cpp"),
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
selected = 1 if debug else (len(rows) + shard_count - 1 - shard_index) // shard_count
report = {
    "executed_test": "tools/test_singleton_profiles_arm.py",
    "functions": len(rows),
    "selected_functions": selected,
    "shard_count": shard_count,
    "shard_index": shard_index,
    "trials_per_function": cases,
    "start_case": start,
    "debug_address": hex(debug) if debug else None,
    "repeats": 3,
    "comparisons": selected * (cases - start) * 3 if result.returncode == 0 else 0,
    "returncode": result.returncode,
    "stdout": result.stdout,
    "stderr": result.stderr,
    "source_sha256": source_hashes("abi/singleton_profiles.cpp"),
    "scope": "491 isolated profile exports over all byte pairs and three repeated calls. Compares full objects and packets, pointer aliasing, virtual calls, callback order and mutations, persistent global state, indexed settings, keys and return registers.",
}
name = (
    f"arm-singleton-profiles-differential-shard-{shard_index}-of-{shard_count}.json"
    if shard_count > 1 and cases == 65536 and not start and not debug
    else (
        "arm-singleton-profiles-differential.json"
        if cases == 65536 and not start and not debug
        else "arm-singleton-profiles-exploratory.json"
    )
)
if name.endswith("exploratory.json"):
    report["scope"] = (
        "Exploratory interval ["
        + str(start)
        + ","
        + str(cases)
        + ") with the same comparisons."
    )
(ROOT / "reports" / name).write_text(json.dumps(report, indent=2) + "\n")
print(json.dumps(report, indent=2))
raise SystemExit(result.returncode)
