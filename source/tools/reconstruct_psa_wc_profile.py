#!/usr/bin/env python3
"""Reconstruct PSA Wc pages, settings, source display and vehicle commands."""
from pathlib import Path
import hashlib,json,re,sys
ROOT=Path(__file__).resolve().parents[1];RE=ROOT.parent/'reverse-engineering'
rows=json.loads((ROOT/'reports/typed-psa-wc-profile.json').read_text());assert len(rows)==8
header=['#pragma once','#include <cstdint>','// SendSrc2Info requires the initialized radio-band domain: (Band & 7) != 7.']
source=['// Reconstructed from typed Kuna and original Thumb instructions.', '#include "can59/abi/PsaWcProfile.hpp"','#include "can59/abi/Runtime.hpp"','#include "can59/abi/MediaBridge.hpp"','#include <cstring>','#include <cstdio>','static_assert(sizeof(void*)==4);','extern "C" int32_t __stack_chk_guard;','extern "C" [[noreturn]] void __stack_chk_fail();']
deps={n:d for r in rows for n,d in r['dependencies'].items()}
for n,d in deps.items():
 if n in ('_Z12GetTickCountv','_Z13Can_GetUIModev','_Z13Can_GetBtInfoR9CanBTInfo','_Z16Can_GetMediaInfoR13Can_MediaInfo'):continue
 source.append('extern "C" '+d['return']+' dependency_'+d['addr'][2:]+'('+','.join(d['types'])+') __asm__("'+n+'");')
source += ['''namespace {
uint32_t& word(void* self, size_t offset) { return *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(self)+offset); }
void transmit(void* self, unsigned command, uint8_t* packet, unsigned length) {
    const auto table = *static_cast<uintptr_t*>(self);
    const auto target = *reinterpret_cast<uintptr_t*>(table+0x2c);
    reinterpret_cast<unsigned(*)(void*,unsigned,uint8_t*,unsigned)>(target)(self,command,packet,length);
}
}''']
manual={
'0x175ad6':'''{
    const auto table=*static_cast<uintptr_t*>(self);
    const auto target=*reinterpret_cast<uintptr_t*>(table+0x3c);
    reinterpret_cast<void(*)(void*,unsigned,unsigned,unsigned,unsigned,unsigned)>(target)(self,0x1b,param1,param2,param3,param4);
}''',
'0x175548':'''{
    const int32_t guard=__stack_chk_guard;
    const uint32_t tick=GetTickCount();
    unsigned result=0;
    if(tick>=word(self,0x13d0)+450u) {
        word(self,0x13d0)=tick;
        char packet[20];
        std::memset(packet,' ',sizeof packet);
        switch(Can_GetUIMode()) {
        case 1: {
            dependency_c4fb4(self);
            const auto* radio=reinterpret_cast<const CanRadioInfo*>(static_cast<uint8_t*>(self)+0xca8);
            // Original copies seven band entries. Index 7 has no initialized value.
            // Preserve its initialized domain without emitting incidental stack contents.
            constexpr uint8_t bands[]={1,2,3,3,4,5,5};
            const unsigned index=radio->Band&7;
            if(index==7)__builtin_unreachable();
            packet[0]=char(bands[index]);
            packet[1]='0';packet[2]=char(uint8_t(radio->MemNo+'0'));
            if(radio->Band<=3)std::sprintf(packet+(radio->CurFreq<10000?5:4),"%.1f",double(radio->CurFreq)/100.0);
            else std::sprintf(packet+4,"%d",int32_t(radio->CurFreq));
            break;
        }
        case 2:case 3:case 4: {
            packet[0]=13;
            auto& media=*reinterpret_cast<Can_MediaInfo*>(static_cast<uint8_t*>(self)+0x7b8);
            Can_GetMediaInfo(media);
            if(media.fgTimeAvalid)std::sprintf(packet+1,"%03d %02d%02d",unsigned(media.CurNum),unsigned(media.CurMin),unsigned(media.CurSec));
            break;
        }
        case 5:packet[0]=char(0x85);std::strcpy(packet+1,"        ");break;
        default:packet[0]=0;std::strcpy(packet+1,"            ");break;
        }
        CanBTInfo bt{};Can_GetBtInfo(bt);
        if(bt.State>=2) {
            packet[0]=10;
            const int32_t seconds=int32_t(bt.ActiveTime);
            std::sprintf(packet+1,"    %02d%02d",unsigned(uint8_t(seconds/60)),unsigned(uint8_t(seconds/3600)));
            for(unsigned i=9;i<=13;++i)packet[i]=0;
        }
        transmit(self,0xe1,reinterpret_cast<uint8_t*>(packet),13);
        result=1;
    }
    if(guard!=__stack_chk_guard)__stack_chk_fail();
    return result;
}'''
}
for r in rows:
 assert r['returncode']==0
 for f,h in [('output','output_sha256'),('assertions','assertions_sha256'),('json_output','json_sha256')]:assert hashlib.sha256((RE/r[f]).read_bytes()).hexdigest()==r[h]
 text=(RE/r['output']).read_text();body=re.sub(r'//[^\n]*','',text[text.index('{'):text.rindex('}')+1]);notes=[]
 if r['addr'] in manual:
  body=manual[r['addr']]
  notes=['Recover explicit initialized wire buffers and signed conditions from the original Thumb instructions; preserve original field widths and call order.']
 else:
  body=body.replace('(int4)self','(uintptr_t)self').replace('memcpy_veneer','memcpy')
  if r['addr']=='0x17595c':
   body=body.replace('unsigned int v2;','').replace('void *v5;','').replace('v5 = self;','').replace('v4[0] = v2;','v4[0] = 0;')
   body=body.replace('CONCAT31(v4[0]._1_3_,v3)','uint8_t(v3)').replace("CONCAT31(v4[0]._1_3_,(char)v1 + '\\x01')","uint8_t(v1+1)")
   body=body.replace('v4[0]._0_2_ = CONCAT11(0,(uint1)v4[0]);','v4[0] &= 255u;')
   body=body.replace('(**(code **)(*(int4 *)self + 0x2c))(self,0x24,v4,2,v5);','transmit(self,0x24,reinterpret_cast<uint8_t*>(v4),2);')
  body=body.replace('-((int4)((uint4)*param1 << 0x1c) >> 0x1f)','((*param1 >> 3) & 1)')

  for name in ['memcpy','memset','memcmp']:body=body.replace(name+'(','std::'+name+'(')
  body=body.replace('std::memcpy((uintptr_t)self + 0x1266,','std::memcpy(static_cast<uint8_t*>(self)+0x1266,')
  for n,d in deps.items():body=body.replace(n+'(',('GetTickCount' if n=='_Z12GetTickCountv' else 'Sleep' if n=='_Z5Sleepi' else 'dependency_'+d['addr'][2:])+'(')
  body=re.sub(r'CONCAT11\((\*?param1(?:\[\d+\])?),([^()]+)\)',r'((uint16_t(\1)<<8)|uint16_t(\2))',body)
  for old,new in {'int4':'int32_t','uint4':'uint32_t','uint1':'uint8_t','int1':'int8_t','uint2':'uint16_t','int2':'int16_t','int8':'int64_t','uint8':'uint64_t','float8':'double'}.items():body=re.sub(r'\b'+old+r'\b',new,body)
  body=body.replace('(uint32_t)v1 - 1 & 0xff','((uint32_t)v1 - 1) & 0xff')
  notes=['Preserve exact field widths, selector branches, unsigned arithmetic and read/write order, including packet/object aliases.']
 assert not re.search(r'\b(?:dat_[0-9a-f]+|undefined\d*|code|CONCAT\d+|SUB\d+|_Z\w+)\b|\.\_',body),r['addr']
 params=['[[maybe_unused]] '+t+' '+('self' if i==0 else 'param'+str(i)) for i,t in enumerate(r['types'])]
 decl='extern "C" '+r['return']+' psaWcProfile_'+r['addr'][2:]+'('+','.join(params)+')'
 header.append(decl+' __asm__("'+r['symbols'][0]+'");');source+=['// '+r['addr']+' '+r['name'],decl+' '+body];r.update(evidence='evidence/psa-wc-profile.asm',assembly_corrections=notes)
 if r['addr']=='0x175548':r['domain_preconditions']=['Radio band low three bits must not equal 7: the original initializes only seven table entries. Formatting must remain within original 20-byte storage.']
(ROOT/'abi/psa_wc_profile.cpp').write_text('\n'.join(source)+'\n');(ROOT/'include/can59/abi/PsaWcProfile.hpp').write_text('\n'.join(header)+'\n');(ROOT/'reports/psa-wc-profile.json').write_text(json.dumps(rows,indent=2)+'\n');print(json.dumps({'functions':len(rows)}))

