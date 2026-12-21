#!/usr/bin/env python3
"""Reconstruct the remaining GolfBase methods with verified wire formats and callbacks."""
from pathlib import Path
import hashlib,json,re
ROOT=Path(__file__).resolve().parents[1];RE=ROOT.parent/'reverse-engineering'
rows=json.loads((ROOT/'reports/typed-golf-base-profile.json').read_text());assert len(rows)==20
header=['#pragma once','#include <cstdint>','#include "can59/abi/GolfWcProfile.hpp"','// GolfBase and GolfWc share the 38-byte GolfTimeLayout; their wire formats differ.']
source=['// Reconstructed from typed Kuna and original Thumb instructions; no reference ELF dependency.', '#include "can59/abi/GolfBaseProfile.hpp"','#include "can59/abi/Runtime.hpp"','#include <cstring>','static_assert(sizeof(void*)==4);','extern "C" int32_t __stack_chk_guard;','extern "C" [[noreturn]] void __stack_chk_fail();','extern "C" int __android_log_print(int,const char*,const char*,...);']
deps={n:d for r in rows for n,d in r['dependencies'].items()}
for n,d in deps.items():
 if n=='_Z12GetTickCountv':continue
 source.append('extern "C" '+d['return']+' dependency_'+d['addr'][2:]+'('+','.join(d['types'])+') __asm__("'+n+'");')
source += ['''namespace {
uint32_t& word(void* self, size_t offset) { return *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(self)+offset); }
void transmit(void* self, unsigned command, uint8_t* packet, unsigned length) {
    const auto table = *static_cast<uintptr_t*>(self);
    const auto target = *reinterpret_cast<uintptr_t*>(table+0x2c);
    reinterpret_cast<unsigned(*)(void*,unsigned,uint8_t*,unsigned)>(target)(self,command,packet,length);
}
int32_t signedDivide(int32_t dividend,int32_t divisor) { return dividend/divisor; }
}''']
manual={
 '0x11dab8':'''{
    // The original decision tree mostly retains the parameter's low byte.
    // Only these exact signed command IDs change the transmitted byte.
    uint8_t command = uint8_t(param1);
    switch (param1) {
    case 0x70: command=0x65; break;
    case 0x71: command=0x66; break;
    case 0x72: command=0x67; break;
    case 0x73: command=0x68; break;
    case 0xa2: command=0x24; break;
    case 0xa3: command=0x25; break;
    case 0xa4: command=0x26; break;
    case 0xa5: command=0x27; break;
    case 0xa6: command=0x28; break;
    case 0xd6: command=0xe2; break;
    case 0xd7: command=0xe1; break;
    case 0xd9: command=0xe4; break;
    case 0xda: command=0xe5; break;
    case 0xdb: command=0xe6; break;
    case 0xdc: command=0xe7; break;
    case 0xdd: command=0xe3; break;
    case 0xde: command=0xe8; break;
    case 0x200: command=0xa0; break;
    case 0x201: command=0xa1; break;
    case 0x202: command=0xa2; break;
    case 0x203: command=0xa3; break;
    case 0x204: command=0xa4; break;
    default: break;
    }
    uint8_t packet[]{command,param2};
    transmit(self,0xc6,packet,2);
}''',
 '0x11e13c':'''{
    const int32_t guard=__stack_chk_guard;
    const auto& time=*static_cast<const can59::abi::GolfTimeLayout*>(param1);
    uint8_t packet[8]{};
    if(time.year.value>=2000)packet[0]=uint8_t(time.year.value-2000);
    packet[1]=uint8_t(time.month.value);
    packet[2]=uint8_t(time.day.value);
    packet[3]=uint8_t(time.hour.value);
    if(time.timeMode.value)packet[3]|=0x80;
    packet[4]=uint8_t(time.minute.value);
    packet[5]=uint8_t(time.second.value);
    packet[6]=uint8_t(time.dateFormat.value);
    if(time.ast.value)packet[6]|=0x80;
    transmit(self,0xa6,packet,7);
    if(guard!=__stack_chk_guard)__stack_chk_fail();
}''',
 '0x11e270':'''{
    if(!static_cast<uint8_t*>(self)[0x1660]) {
        word(self,0x165c)=0;
        return;
    }
    const uint32_t tick=word(self,0x165c)+1u;
    word(self,0x165c)=tick;
    __android_log_print(3,"[lgb]CanNative","m_ParkAssistTick = %d",int32_t(tick));
    if(word(self,0x165c)<=20u)return;
    word(self,0x165c)=20;
    dependency_11e258(self,0x22,0);
}'''
}
for r in rows:
 assert r['returncode']==0
 for f,h in [('output','output_sha256'),('assertions','assertions_sha256'),('json_output','json_sha256')]:assert hashlib.sha256((RE/r[f]).read_bytes()).hexdigest()==r[h]
 text=(RE/r['output']).read_text();body=re.sub(r'//[^\n]*','',text[text.index('{'):text.rindex('}')+1]);notes=[]
 if r['addr'] in manual:
  body=manual[r['addr']]
  if r['addr']=='0x11dab8':notes=['Replace the original 1668-byte decision tree with its 22 nonidentity byte mappings; preserve exact signed parameter matching and low-byte fallback.','Transmit only two initialized bytes through the four-register virtual ABI.']
  elif r['addr']=='0x11e13c':notes=['Recover one initialized eight-byte stack buffer from split Kuna locals; send the first seven bytes.','Use the verified shared GolfTime layout with GolfBase-specific year/month/day/hour/minute/second/date-format wire order.']
  else:notes=['Restore the counter as the fourth logging argument from ARM R3.','Preserve unsigned wraparound, post-logging counter reload, clamp before actual QueryData and the disabled-state reset.']
 else:
  body=body.replace('(int4)self','(uintptr_t)self').replace('memcpy_veneer','memcpy')
  for name in ['memcpy','memset']:body=body.replace(name+'(','std::'+name+'(')
  body=body.replace('std::memcpy((uintptr_t)self + 0x1266,','std::memcpy(static_cast<uint8_t*>(self)+0x1266,')
  for n,d in deps.items():body=body.replace(n+'(',('GetTickCount' if n=='_Z12GetTickCountv' else 'dependency_'+d['addr'][2:])+'(')
  body=body.replace('__aeabi_idiv(','signedDivide(')
  for old,new in {'int4':'int32_t','uint4':'uint32_t','uint1':'uint8_t','int1':'int8_t','uint2':'uint16_t','int2':'int16_t','int8':'int64_t','uint8':'uint64_t','float8':'double'}.items():body=re.sub(r'\b'+old+r'\b',new,body)
  body=body.replace('(uint32_t)v1 - 1 & 0xff','((uint32_t)v1 - 1) & 0xff')
  notes=['Preserve exact field widths, selector branches, unsigned arithmetic and read/write order, including packet/object aliases.']
 assert not re.search(r'\b(?:dat_[0-9a-f]+|undefined\d*|code|CONCAT\d+|SUB\d+|_Z\w+)\b|\.\_',body),r['addr']
 params=['[[maybe_unused]] '+t+' '+('self' if i==0 else 'param'+str(i)) for i,t in enumerate(r['types'])]
 decl='extern "C" '+r['return']+' golfBaseProfile_'+r['addr'][2:]+'('+','.join(params)+')'
 header.append(decl+' __asm__("'+r['symbols'][0]+'");');source+=['// '+r['addr']+' '+r['name'],decl+' '+body];r.update(evidence='evidence/golf-base-profile.asm',assembly_corrections=notes)
(ROOT/'abi/golf_base_profile.cpp').write_text('\n'.join(source)+'\n');(ROOT/'include/can59/abi/GolfBaseProfile.hpp').write_text('\n'.join(header)+'\n');(ROOT/'reports/golf-base-profile.json').write_text(json.dumps(rows,indent=2)+'\n');print(json.dumps({'functions':len(rows)}))
