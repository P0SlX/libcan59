#!/usr/bin/env python3
"""Reconstruct Toyota base profile methods."""
from pathlib import Path
import hashlib,json,re
ROOT=Path(__file__).resolve().parents[1];RE=ROOT.parent/'reverse-engineering'
rows=json.loads((ROOT/'reports/typed-toyota-dj-profile.json').read_text());assert len(rows)==6
header=['#pragma once','#include <cstdint>']
source=['// Reconstructed from typed Kuna and original Thumb instructions.','#include "can59/abi/ToyotaDjProfile.hpp"','#include <android/log.h>','static_assert(sizeof(void*)==4);']
deps={n:d for r in rows for n,d in r['dependencies'].items()}
for n,d in deps.items():source.append('extern "C" '+d['return']+' dependency_'+d['addr'][2:]+'('+','.join(d['types'])+') __asm__("'+n+'");')
header.append('extern uint8_t toyotaDjMediaPrevious;')
source.append('uint8_t toyotaDjMediaPrevious=0;')
source.append('namespace {void send(void* p,unsigned command,uint8_t* payload,unsigned length){auto table=*static_cast<uintptr_t*>(p);auto target=*reinterpret_cast<uintptr_t*>(table+0x2c);reinterpret_cast<unsigned(*)(void*,unsigned,uint8_t*,unsigned)>(target)(p,command,payload,length);}}')
manual={
 '0x1b0510':'{uint8_t payload[8]={param1,0,0,0,0,0,0,0};send(self,0xca,payload,8);}',
 '0x1b074c':'{const uintptr_t originalSelf=reinterpret_cast<uintptr_t>(self);uint8_t payload[9]={3,uint8_t(originalSelf>>8),uint8_t(originalSelf>>16),2,3,0,0,0,0};if(dependency_c48ca(self)==0){payload[1]=2;payload[2]=0x11;}else if(dependency_c48ca(self)==1){payload[1]=2;payload[2]=0x12;}else if(dependency_c48ca(self)==2)return;for(unsigned i=0;i<4;++i)payload[i+5]=uint8_t(~(unsigned(payload[i])<<2));send(self,0x72,payload,9);}'
}
for r in rows:
 assert r['returncode']==0
 for f,h in [('output','output_sha256'),('assertions','assertions_sha256'),('json_output','json_sha256')]:assert hashlib.sha256((RE/r[f]).read_bytes()).hexdigest()==r[h]
 text=(RE/r['output']).read_text();body=re.sub(r'//[^\n]*','',text[text.index('{'):text.rindex('}')+1])
 body=manual.get(r['addr'],body)
 body=body.replace('(int4)self','(uintptr_t)self').replace('dat_25bf70','toyotaDjMediaPrevious').replace('(char)param1[1]','(int8_t)param1[1]')
 for n,d in deps.items():body=body.replace(n+'(','dependency_'+d['addr'][2:]+'(')
 for old,new in {'int4':'int32_t','uint4':'uint32_t','uint1':'uint8_t'}.items():body=re.sub(r'\b'+old+r'\b',new,body)
 assert not re.search(r'\b(?:dat_[0-9a-f]+|undefined\d*|code|CONCAT\d+|SUB\d+|_Z\w+)\b|\.\_',body),r['addr']
 params=['[[maybe_unused]] '+t+' '+('self' if i==0 else 'param'+str(i)) for i,t in enumerate(r['types'])]
 decl='extern "C" '+r['return']+' toyotaDjProfile_'+r['addr'][2:]+'('+','.join(params)+')'
 header.append(decl+' __asm__("'+r['symbols'][0]+'");');source+=['// '+r['addr']+' '+r['name'],decl+' '+body]
 r.update(evidence='evidence/toyota-dj-profile.asm',assembly_corrections=['Preserve ARM loads, ordering and signedtemperature. SetCarType derives fallback bytes1/2 from originalself bits8..23 saved by PUSHr0; all9sentbytes are accounted for, including shifted complements. Preserve each subtype query and postcallback vtable reload. Media previous-state byte is shared and initiallyzero. Void SetCarType contract ignores incidental poppedr0/r1 values.'])
(ROOT/'abi/toyota_dj_profile.cpp').write_text('\n'.join(source)+'\n');(ROOT/'include/can59/abi/ToyotaDjProfile.hpp').write_text('\n'.join(header)+'\n');(ROOT/'reports/toyota-dj-profile.json').write_text(json.dumps(rows,indent=2)+'\n');print(json.dumps({'functions':len(rows)}))
