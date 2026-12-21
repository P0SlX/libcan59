#!/usr/bin/env python3
"""Reconstruct Peugeot and PSA source Rzc state, key, USB and page methods."""
from pathlib import Path
import hashlib,json
ROOT=Path(__file__).resolve().parents[1];RE=ROOT.parent/'reverse-engineering'
rows=json.loads((ROOT/'reports/typed-psa-source-profile.json').read_text());assert len(rows)==13
header=['#pragma once','#include <cstdint>','#include <cstddef>', '''namespace can59::abi {
// Object offset 0xf2e in CCanPeugeot. Active key is index+1, zero means released.
struct PeugeotKeyState { uint8_t pressed[9], activeKey, modeFlags[5]; };
static_assert(sizeof(PeugeotKeyState)==15 && offsetof(PeugeotKeyState,activeKey)==9);
// Shared base transmit storage at 0xa1c. Length at 0xa23 is outside the 2/6-byte payload.
struct PsaSourceTransmitStorage { uint8_t payload[7], length, reserved[8]; };
static_assert(sizeof(PsaSourceTransmitStorage)==16 && offsetof(PsaSourceTransmitStorage,length)==7);
}''']
source=['// Reconstructed from typed Kuna and original Thumb instructions.','#include "can59/abi/PsaSourceProfile.hpp"','#include <cstring>','static_assert(sizeof(void*)==4);','extern "C" unsigned directKey(void*,int) __asm__("_ZN4CCan15HandleKeyDirectEi");', '''namespace {
uint32_t& word(void* self,unsigned offset) {return *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(self)+offset);}
void transmit(void* self,unsigned command,uint8_t* bytes,unsigned size) {
    const uintptr_t vtable=*static_cast<uintptr_t*>(self);
    const auto target=*reinterpret_cast<uintptr_t*>(vtable+0x2c);
    reinterpret_cast<unsigned(*)(void*,unsigned,uint8_t*,unsigned)>(target)(self,command,bytes,size);
}
}''']
bodies={
'0x15647c':'''{
    int key;
    switch(param1) {
    case 0x11:key=0x10005;break;
    case 0x12:case 0x56:key=0x10044;break;
    case 0x13:case 0x57:key=0x10043;break;
    case 0x14:case 0x42:key=0x10001;break;
    case 0x15:case 0x43:key=0x10002;break;
    case 0x16:key=0x10000;break;
    case 0x30:key=0x10003;break;
    case 0x31:key=0x10004;break;
    default:return 0;
    }
    directKey(self,key);
    return 0;
}''',
'0x15657c':'''{
    auto* bytes=static_cast<uint8_t*>(self);
    std::memset(bytes+0xa1c,0,8);
    word(self,0x918)=uintptr_t(bytes+0xa1d);
    const auto& keys=*reinterpret_cast<const can59::abi::PeugeotKeyState*>(bytes+0xf2e);
    bytes[0xa1c]=uint8_t((keys.pressed[8]&1u)<<5);
    for(unsigned i=0;i<5;++i)bytes[0xa1c]|=uint8_t((keys.modeFlags[i]&1u)<<(4-i));
    bytes[0xa1d]=0;
    for(unsigned i=0;i<8;++i)bytes[0xa1d]|=uint8_t((keys.pressed[i]&1u)<<i);
    transmit(self,8,bytes+0xa1c,2);
    return 0;
}''',
'0x1567c4':'''{
    if(param1>=9)return 0;
    auto* bytes=static_cast<uint8_t*>(self);
    std::memset(bytes+0xf2e,0,10);
    bytes[0xf37]=uint8_t(param1+1);
    bytes[0xf2e + param1]=1;
    psaSourceProfile_15657c(self);
    return 0;
}''',
'0x1567f4':'''{
    auto* bytes=static_cast<uint8_t*>(self);
    if(!bytes[0xf37])return 0;
    std::memset(bytes+0xf2e,0,10);
    psaSourceProfile_15657c(self);
    psaSourceProfile_15657c(self);
    return 0;
}''',
'0x1b7d62':'''{
    if(param1<0||param1>2||param2<0||param2>2)return 0;
    const int32_t limits[2][3]={{300,2000,6000},{300,250,9999}};
    return param3<=limits[param1!=0][param2];
}''',
'0x1b7db4':'''{
    const unsigned base=0xf20+unsigned(param2)*20;
    word(self,base)=1;word(self,base+4)=1;
    word(self,base+8)=(uint16_t(param1[0])<<8)|param1[1];
    word(self,base+12)=(uint16_t(param1[2])<<8)|param1[3];
    word(self,base+16)=(uint16_t(param1[4])<<8)|param1[5];
    for(int column=0;column<3;++column) {
        auto& value=word(self,base+8+unsigned(column)*4);
        if(!psaSourceProfile_1b7d62(self,param2,column,int32_t(value)))value=0xffffffffu;
    }
}''',
'0x1b7ef2':'''{
    auto* bytes=static_cast<uint8_t*>(self);
    std::memset(bytes+0xa1c,0,16);
    bytes[0xa1c]=param1;bytes[0xa23]=6;
    bytes[0xa1f]=param4;bytes[0xa1d]=param2;bytes[0xa1e]=param3;
    bytes[0xa20]=param5;bytes[0xa21]=param6;
    transmit(self,9,bytes+0xa1c,6);
    return 0;
}'''}
for address in ['0x15681c','0x1b7eb0']:
 bodies[address]='''{
    auto* bytes=static_cast<uint8_t*>(self);
    std::memset(bytes+0xa1c,0,16);
    bytes[0xa1c]=0x10;bytes[0xa23]=2;bytes[0xa1d]=param1;
    transmit(self,9,bytes+0xa1c,2);
    return 0;
}'''
for address,dependency,arg in [('0x156852','15681c',1),('0x156858','15681c',0),('0x1b7ee6','1b7eb0',1),('0x1b7eec','1b7eb0',0)]:
 bodies[address]='{ psaSourceProfile_'+dependency+'(self,'+str(arg)+'); }'
for row in rows:
 assert row['returncode']==0
 for field in ['output','assertions','json_output']:
  assert hashlib.sha256((RE/row[field]).read_bytes()).hexdigest()==row[{'output':'output_sha256','assertions':'assertions_sha256','json_output':'json_sha256'}[field]]
 params=','.join('[[maybe_unused]] '+t+' '+('self' if i==0 else 'param'+str(i)) for i,t in enumerate(row['types']))
 decl='extern "C" '+row['return']+' psaSourceProfile_'+row['addr'][2:]+'('+params+')'
 header.append(decl+' __asm__("'+row['symbols'][0]+'");')
 source.extend(['// '+row['addr']+' '+row['name'],decl+' '+bodies[row['addr']]])
 row.update(evidence='evidence/psa-source-profile.asm',assembly_corrections=['Preserve original typed arguments, zero returns, object-backed payloads, state clears and callback order.','Resolve missing transmit size and stacked arguments from Thumb registers and loads; call actual reconstructed SendSta, UsbCtrl and IsDataValid helpers.'])
(ROOT/'abi/psa_source_profile.cpp').write_text('\n'.join(source)+'\n')
(ROOT/'include/can59/abi/PsaSourceProfile.hpp').write_text('\n'.join(header)+'\n')
(ROOT/'reports/psa-source-profile.json').write_text(json.dumps(rows,indent=2)+'\n')
print(json.dumps({'functions':len(rows)}))
