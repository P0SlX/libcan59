#!/usr/bin/env python3
"""Reconstruct Ford Xfy control, dispatcher and periodic messages."""
from pathlib import Path
import hashlib,json,re
ROOT=Path(__file__).resolve().parents[1];RE=ROOT.parent/'reverse-engineering'
rows=json.loads((ROOT/'reports/typed-ford-xfy-profile.json').read_text());assert len(rows)==8
header=['#pragma once','#include <cstdint>']
source=['// Reconstructed from typed Kuna and original Thumb instructions.','#include "can59/abi/FordXfyProfile.hpp"','static_assert(sizeof(void*)==4);']
deps={n:d for r in rows for n,d in r['dependencies'].items()}
for n,d in deps.items():source.append('extern "C" '+d['return']+' dependency_'+d['addr'][2:]+'('+','.join(d['types'])+') __asm__("'+n+'");')
source.append("namespace {uint32_t& word(void* p,unsigned offset){return *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(p)+offset);} void send(void* p,unsigned command,uint8_t* payload,unsigned length){auto table=*static_cast<uintptr_t*>(p);auto target=*reinterpret_cast<uintptr_t*>(table+0x2c);reinterpret_cast<unsigned(*)(void*,unsigned,uint8_t*,unsigned)>(target)(p,command,payload,length);}}")
manual={
 '0x1a5f52':'''{
    const uint32_t now=uint32_t(dependency_c8034());
    if(now<word(self,0x10c0)+1200u)return;
    word(self,0x10c0)=uint32_t(dependency_c8034());
    dependency_c4f9c(self);
    const uint8_t state=static_cast<uint8_t*>(self)[0xbd0];
    uint8_t payload=state==2?1:state==3?2:state==4?3:0;
    send(self,0xc5,&payload,1);
}''',
 '0x1a5fa8':'''{
    const uint32_t now=uint32_t(dependency_c8034());
    if(word(self,0x10b0)+1200u>now)return;
    word(self,0x10b0)=uint32_t(dependency_c8034());
    if(dependency_c8b08()!=1)return;
    dependency_c4fb4(self);
    uint8_t band=static_cast<uint8_t*>(self)[0xca8];
    uint8_t payload[11];payload[0]=band>=4?5:band==3?3:uint8_t(band+1);
    for(unsigned i=0;i<5;++i){const uint32_t frequency=word(self,0xcb0+i*4);payload[1+i*2]=uint8_t(frequency>>8);payload[2+i*2]=uint8_t(frequency);}
    send(self,0x38,payload,11);
}'''
}
for address,offset in [('0x1a607a','0x10c4'),('0x1a6916','0xf21')]:
 manual[address]='{auto* bytes=static_cast<uint8_t*>(self);const bool previous=bytes['+offset+']!=0;bytes['+offset+']=previous?0:1;uint8_t payload[4]={param1,uint8_t(previous?0xcc:0x22),0,0};send(self,0x33,payload,4);}'
for r in rows:
 assert r['returncode']==0
 for f,h in [('output','output_sha256'),('assertions','assertions_sha256'),('json_output','json_sha256')]:assert hashlib.sha256((RE/r[f]).read_bytes()).hexdigest()==r[h]
 text=(RE/r['output']).read_text();body=re.sub(r'//[^\n]*','',text[text.index('{'):text.rindex('}')+1])
 body=manual.get(r['addr'],body)
 body=body.replace('((uint4)param1[1] - 1 & 0xff)','(((uint4)param1[1] - 1) & 0xff)')
 for n,d in deps.items():body=body.replace(n+'(','dependency_'+d['addr'][2:]+'(')
 for old,new in {'int4':'int32_t','uint4':'uint32_t','uint1':'uint8_t'}.items():body=re.sub(r'\b'+old+r'\b',new,body)
 assert not re.search(r'\b(?:dat_[0-9a-f]+|undefined\d*|code|CONCAT\d+|SUB\d+|_Z\w+)\b|\.\_',body),r['addr']
 params=['[[maybe_unused]] '+t+' '+('self' if i==0 else 'param'+str(i)) for i,t in enumerate(r['types'])]
 decl='extern "C" '+r['return']+' fordXfyProfile_'+r['addr'][2:]+'('+','.join(params)+')'
 header.append(decl+' __asm__("'+r['symbols'][0]+'");');source+=['// '+r['addr']+' '+r['name'],decl+' '+body]
 r.update(evidence='evidence/ford-xfy-profile.asm',assembly_corrections=['Preserve byte widths, packet reads, dispatcher payload offsets, callback effects, uint32 tick wrap and two separate tick queries; explicitly reconstruct completely initialized one-, four- and eleven-byte wire payloads.'])
(ROOT/'abi/ford_xfy_profile.cpp').write_text('\n'.join(source)+'\n');(ROOT/'include/can59/abi/FordXfyProfile.hpp').write_text('\n'.join(header)+'\n');(ROOT/'reports/ford-xfy-profile.json').write_text(json.dumps(rows,indent=2)+'\n');print(json.dumps({'functions':len(rows)}))
