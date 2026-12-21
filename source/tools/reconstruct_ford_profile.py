#!/usr/bin/env python3
"""Reconstruct the remaining Ford methods and warning comparator from typed ARM evidence."""
from pathlib import Path
import hashlib,json,re,sys
ROOT=Path(__file__).resolve().parents[1];RE=ROOT.parent/'reverse-engineering'
sys.path.insert(0,str(RE/'scripts'));from inventory import ELF
elf=ELF(ROOT.parent/'libcan59.so')
rows=json.loads((ROOT/'reports/typed-ford-profile.json').read_text());assert len(rows)==19
header=['#pragma once','#include <cstdint>','#include <cstddef>','''namespace can59::abi {
// Shared original BSS byte at 0x25adca, across all Ford instances.
extern uint8_t fordVideoState;
struct FordSyncMenuItem {uint32_t update,updateOnce,kind,selected,field2,field3;uint8_t text[64];};
struct FordSyncStatus {uint32_t update,updateOnce,status,bit0,bit1,bit3,bit4,bit5,bit6,fieldLow,fieldHigh;};
struct FordWarning {uint32_t identifier,priority;};
static_assert(sizeof(FordSyncMenuItem)==0x58 && offsetof(FordSyncMenuItem,text)==24);
static_assert(sizeof(FordSyncStatus)==44 && sizeof(FordWarning)==8);
}''']
source=['// Reconstructed from typed Kuna and Thumb instructions; no original ELF dependency.','#include "can59/abi/FordProfile.hpp"','#include <cstring>','#include <cstdlib>','#include <android/log.h>','static_assert(sizeof(void*)==4);','namespace can59::abi {uint8_t fordVideoState=0;}']
deps={n:d for r in rows for n,d in r['dependencies'].items()}
for n,d in deps.items():source.append('extern "C" '+d['return']+' dependency_'+d['addr'][2:]+'('+','.join(d['types'])+') __asm__("'+n+'");')
source+=['''namespace {
uint32_t& word(void* self,unsigned offset) {return *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(self)+offset);}
using Callback=int(*)(unsigned long);
Callback callback(void* self) {return reinterpret_cast<Callback>(word(self,0xb30));}
void transmit(void* self,unsigned command,uint8_t* bytes,unsigned length) {
    const auto table=*static_cast<uintptr_t*>(self);
    const auto target=*reinterpret_cast<uintptr_t*>(table+0x2c);
    reinterpret_cast<unsigned(*)(void*,unsigned,uint8_t*,unsigned)>(target)(self,command,bytes,length);
}
void command2(void* self,unsigned command,uint8_t a,uint8_t b) {
    const auto table=*static_cast<uintptr_t*>(self);
    const auto target=*reinterpret_cast<uintptr_t*>(table+0x34);
    reinterpret_cast<unsigned(*)(void*,unsigned,uint8_t,uint8_t)>(target)(self,command,a,b);
}''']
def literal(addr,size):return list(elf.data[elf.offset(addr):elf.offset(addr)+size])
validhi=literal(0x241b20,48);validlo=literal(0x241b50,8);priority=literal(0x241b58,128)
for name,values in [('validHigh',validhi),('validLow',validlo),('warningPriority',priority)]:source.append('constexpr uint8_t '+name+'[]={'+','.join(map(str,values))+'};')
source.append('}')
manual={
'0x128868':'''{
    auto* a=static_cast<const uint32_t*>(self);auto* b=static_cast<const uint32_t*>(param1);
    return int32_t(b[1]!=a[1]?b[1]-a[1]:a[0]-b[0]);
}''',
'0x1288ae':'''{
    uint8_t payload[2]={0xa2,uint8_t((uint32_t(param1)&1)*6)};
    auto* bytes=static_cast<uint8_t*>(self);
    if(!std::memcmp(payload,bytes+0x228c,2))return;
    std::memcpy(bytes+0x228c,payload,2);transmit(self,0xc6,payload,2);
}''',
'0x128972':'''{
    const uint32_t tick=dependency_c8034();
    if(tick<word(self,0x22a4)+1000u)return;
    word(self,0x22a4)=tick;
    const int32_t mode=dependency_c8b08();unsigned source=5;
    if(mode==1){
        dependency_c4fb4(self);
        const uint8_t band=static_cast<uint8_t*>(self)[0xca8];
        source=band==0?1:band==1?2:band==4?3:band==5?4:0;
    }else if(mode>=1&&mode<=5)source=0;
    command2(self,0xc6,0xb0,uint8_t(source));
}''',
'0x1289d2':'''{
    auto* bytes=static_cast<uint8_t*>(self);std::memset(bytes+0xa1c,0,256);
    const int32_t mode=dependency_c8b08();
    if(mode==2){
        dependency_c4fbe(self);bytes[0xa1d]=0x10;
        const uint8_t valid=bytes[0x7b8];bytes[0xa1c]=2;
        if(valid){
            if(word(self,0x7bc))bytes[0xa2d]=uint8_t(*reinterpret_cast<uint16_t*>(bytes+0x7c0));
            if(word(self,0x7c4)){bytes[0xa30]=bytes[0x7c9];bytes[0xa31]=bytes[0x7ca];}
        }
    }else if(mode==1){
        bytes[0xa1c]=1;bytes[0xa1d]=1;dependency_c4fb4(self);
        const uint8_t band=bytes[0xca8];bytes[0xa2f]=bytes[0xca9];
        const uint32_t frequency=word(self,0xcac);
        bytes[0xa2c]=band>=4?0x10:bytes[0xa2c]?2:1;
        bytes[0xa2d]=uint8_t(frequency);bytes[0xa2e]=uint8_t(frequency>>8);
    }else{bytes[0xa1c]=mode==17?0:0x0e;bytes[0xa1d]=mode==17?0:0x30;}
    transmit(self,0xc0,bytes+0xa1c,2);
    const bool radio=dependency_c8b08()==1;
    transmit(self,radio?0xc2:0xc3,bytes+0xa2c,radio?4:6);
}''',
'0x1290b4':'''{
    word(self,0x1624)=1;word(self,0x1628)=1;
    const uint8_t status=param1[0];word(self,0x162c)=status;
    word(self,0x918)=uintptr_t(param1+1);
    word(self,0x1630)=param1[1]&1;word(self,0x1634)=(param1[1]>>1)&1;
    word(self,0x1638)=(param1[1]>>3)&1;
    const unsigned bit4=(param1[1]>>4)&1;word(self,0x163c)=bit4;
    const unsigned bit5=(param1[1]>>5)&1;word(self,0x1640)=bit5;
    word(self,0x1644)=(param1[1]>>6)&1;word(self,0x1648)=param1[2]&7;
    word(self,0x164c)=(param1[2]>>4)&7;
    if((!word(self,0x2254)||bit5)&&word(self,0x2250)&&!bit4&&uint32_t(status-2u)>=2&&callback(self))callback(self)(0x41);
    // The snapshot is taken after the application callback.
    std::memcpy(static_cast<uint8_t*>(self)+0x2238,static_cast<uint8_t*>(self)+0x1624,44);
    if(word(self,0x222c)!=1)return;
    word(self,0x222c)=2;word(self,0x2230)=uint32_t(dependency_c8034());
}''',
'0x129720':'''{
    if(uint32_t(param1)-1u>=127u)return 0;
    if(param1>=76)return uint32_t(param1)-80u>=48?0:int8_t(validHigh[param1-80]);
    return uint32_t(param1)-15u>=8?1:int8_t(validLow[param1-15]);
}''',
'0x12975c':'''{
    const int32_t length=word(self,0xefc);if(length>16)return;
    auto* bytes=static_cast<uint8_t*>(self);std::memset(bytes+0x17bc,0,0x80c);
    word(self,0x17bc)=1;word(self,0x17c0)=1;
    for(int i=0;i<length;++i)for(unsigned bit=0;bit<8;++bit){
        const unsigned alert=unsigned(i)*8+bit;
        if((param1[i]&(1u<<bit))&&dependency_129720(self,int(alert))){
            const unsigned count=word(self,0x17c4);
            word(self,0x17c8+8*count)=alert;word(self,0x17cc+8*count)=warningPriority[alert];
            word(self,0x17c4)=count+1;
        }
    }
    std::qsort(bytes+0x17c8,word(self,0x17c4),8,fordProfile_128868);
    for(unsigned i=0;i<128;++i){word(self,0x1bc8+4*i)=word(self,0x17cc+8*i);word(self,0x1dc8+4*i)=word(self,0x17c8+8*i);}
    dependency_c48d0(self,0x42);
}''',
'0x1298d0':'''{
    word(self,0x20c0)=1;word(self,0x20c4)=1;
    const uint8_t value=param1[0]&1;word(self,0x20c8)=value;
    if(can59::abi::fordVideoState==value)return;
    can59::abi::fordVideoState=value;callback(self)(0xd9);
}''',
'0x129c98':'''{
    auto* bytes=static_cast<uint8_t*>(self);
    word(self,0x1650)=1;word(self,0x1654)=1;
    const uint8_t status=param1[0];word(self,0x1668)=0;word(self,0x1658)=status;
    if(status==1)bytes[0x2264]=uint8_t(word(self,0x162c));
    if(dependency_c7e16()==0xe2&&word(self,0x1658)==3)bytes[0x2264]=uint8_t(word(self,0x162c));
    if(dependency_c8b08()==12){
        dependency_c8bb0();word(self,0x222c)=1;word(self,0x2230)=uint32_t(dependency_c8034());
        if(word(self,0x1658)==2){if(bytes[0x2264]!=2&&callback(self))callback(self)(0x40);bytes[0x2264]=0;}
    }else if(word(self,0x1658)==4||word(self,0x1658)==1)word(self,0x1668)=1;
    if((word(self,0x1658)==4||word(self,0x1658)==1)&&callback(self))callback(self)(0x30);
    word(self,0x1668)=0;dependency_129c88(self,0x83);
}'''
}
for addr,offset,length in [('0x129038',0x15ac,20),('0x129060',0x15d4,20),('0x129088',0x15fc,5)]:
 manual[addr]='{\n    word(self,'+hex(offset+4)+')=1;word(self,'+hex(offset)+')=1;\n    auto* dest=static_cast<uint8_t*>(self)+'+hex(offset+8)+';\n    std::memset(dest,0,32);std::memcpy(dest,param1,'+str(length)+');\n}'
for r in rows:
 assert r['returncode']==0
 for f,h in [('output','output_sha256'),('assertions','assertions_sha256'),('json_output','json_sha256')]:assert hashlib.sha256((RE/r[f]).read_bytes()).hexdigest()==r[h]
 text=(RE/r['output']).read_text();body=re.sub(r'//[^\n]*','',text[text.index('{'):text.rindex('}')+1])
 if r['addr'] in manual:body=manual[r['addr']]
 else:
  body=body.replace('(int4)self','(uintptr_t)self')
  for name in ['memcpy','memset','memcmp','strcpy','strncpy','strlen']:body=body.replace(name+'(','std::'+name+'(')
  for n,d in deps.items():body=body.replace(n+'(','dependency_'+d['addr'][2:]+'(')
  # Restore signed byte load on ARM; plain char is unsigned under the Android NDK.
  body=body.replace('(char)param1[5]','(int8_t)param1[5]')
  body=body.replace('__aeabi_idiv(((int2 *)self)[0x221] * 0x438,0x12a0)','(((int16_t *)self)[0x221] * 0x438 / 0x12a0)')
  body=body.replace('((uint4)param1[1] - 1 & 0xff)','(((uint4)param1[1] - 1) & 0xff)')
  body=body.replace('  uint1 *v7;','').replace('    v7 = param1;','').replace(',v4,v7);',',v4);')
  for old,new in {'int4':'int32_t','uint4':'uint32_t','uint1':'uint8_t','int1':'int8_t','uint2':'uint16_t','int2':'int16_t','int8':'int64_t','uint8':'uint64_t','float8':'double'}.items():body=re.sub(r'\b'+old+r'\b',new,body)
 assert not re.search(r'\b(?:dat_[0-9a-f]+|undefined\d*|code|CONCAT\d+|SUB\d+|_Z\w+)\b|\.\_',body),r['addr']
 params=['[[maybe_unused]] '+t+' '+('self' if i==0 else 'param'+str(i)) for i,t in enumerate(r['types'])]
 decl='extern "C" '+r['return']+' fordProfile_'+r['addr'][2:]+'('+','.join(params)+')'
 header.append(decl+' __asm__("'+r['symbols'][0]+'");');source+=['// '+r['addr']+' '+r['name'],decl+' '+body]
 r.update(evidence='evidence/ford-profile.asm',assembly_corrections=['Preserve ARM field widths, signed branches, shared BSS, callback reloads and initialized wire bytes; internal comparator sorts priority descending then identifier ascending.'])
 if r['addr'] in ('0x128dfc','0x129038','0x129060','0x129088','0x129c12','0x12975c','0x129548'):r['domain_preconditions']=['Valid object and input backing storage; libc copying regions do not overlap. Menu header pointer is valid and selected index stays within18 records; warning receive length<=16 uses at most128 valid bits; climate packet provides8 bytes even though original gate is length>=6.']
 if r['addr']=='0x1298d0':r['domain_preconditions']=['Application callback installed when the shared video state changes.']
(ROOT/'abi/ford_profile.cpp').write_text('\n'.join(source)+'\n');(ROOT/'include/can59/abi/FordProfile.hpp').write_text('\n'.join(header)+'\n');(ROOT/'reports/ford-profile.json').write_text(json.dumps(rows,indent=2)+'\n');print(json.dumps({'functions':len(rows),'valid_warning_count':sum(1 for i in range(128) if 1<=i<=127 and (validhi[i-80] if i>=80 else 0 if i>=76 else validlo[i-15] if 15<=i<23 else 1))}))
