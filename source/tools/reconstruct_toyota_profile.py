#!/usr/bin/env python3
"""Reconstruct Toyota base profile methods."""
from pathlib import Path
import hashlib,json,re
ROOT=Path(__file__).resolve().parents[1];RE=ROOT.parent/'reverse-engineering'
rows=json.loads((ROOT/'reports/typed-toyota-profile.json').read_text());assert len(rows)==11
header=['#pragma once','#include <cstdint>']
source=['// Reconstructed from typed Kuna and original Thumb instructions.','#include "can59/abi/ToyotaProfile.hpp"','#include <android/log.h>','static_assert(sizeof(void*)==4);']
deps={n:d for r in rows for n,d in r['dependencies'].items()}
for n,d in deps.items():source.append('extern "C" '+d['return']+' dependency_'+d['addr'][2:]+'('+','.join(d['types'])+') __asm__("'+n+'");')
manual={
 '0x11feda':'''{const unsigned factory=dependency_c82b0();const unsigned command=factory==0xfc?0x82:0xe0;const uintptr_t table=*static_cast<uintptr_t*>(self);const uintptr_t target=*reinterpret_cast<uintptr_t*>(table+0x34);reinterpret_cast<unsigned(*)(void*,unsigned,uint8_t,uint8_t)>(target)(self,command,param1,param2);}''',
 '0x12043c':'''{if(dependency_c82b0()!=0xfc)return;uint8_t payload=uint8_t(dependency_c48ca(self));const uintptr_t table=*static_cast<uintptr_t*>(self);const uintptr_t target=*reinterpret_cast<uintptr_t*>(table+0x2c);reinterpret_cast<unsigned(*)(void*,unsigned,uint8_t*,unsigned)>(target)(self,0xca,&payload,1);}'''
}
for r in rows:
 assert r['returncode']==0
 for f,h in [('output','output_sha256'),('assertions','assertions_sha256'),('json_output','json_sha256')]:assert hashlib.sha256((RE/r[f]).read_bytes()).hexdigest()==r[h]
 text=(RE/r['output']).read_text();body=re.sub(r'//[^\n]*','',text[text.index('{'):text.rindex('}')+1])
 body=manual.get(r['addr'],body)
 body=body.replace('(int4)self','(uintptr_t)self')
 body=body.replace('SendConfigData update, curpage = %d\");','SendConfigData update, curpage = %d\",((int32_t*)self)[0x4c0]);')
 for n,d in deps.items():body=body.replace(n+'(','dependency_'+d['addr'][2:]+'(')
 for old,new in {'int4':'int32_t','uint4':'uint32_t','uint1':'uint8_t'}.items():body=re.sub(r'\b'+old+r'\b',new,body)
 assert not re.search(r'\b(?:dat_[0-9a-f]+|undefined\d*|code|CONCAT\d+|SUB\d+|_Z\w+)\b|\.\_',body),r['addr']
 params=['[[maybe_unused]] '+t+' '+('self' if i==0 else 'param'+str(i)) for i,t in enumerate(r['types'])]
 decl='extern "C" '+r['return']+' toyotaProfile_'+r['addr'][2:]+'('+','.join(params)+')'
 header.append(decl+' __asm__("'+r['symbols'][0]+'");');source+=['// '+r['addr']+' '+r['name'],decl+' '+body]
 r.update(evidence='evidence/toyota-profile.asm',assembly_corrections=['Preserve ARM widths, argument narrowing, ordered packet stores/reloads, exact timer transitions and signed counters. Restore SendConfigData log fourth argument from r3=currentpage. Model SetCarType single initialized payload byte and AirKey four-argument virtual call exactly.'])
(ROOT/'abi/toyota_profile.cpp').write_text('\n'.join(source)+'\n');(ROOT/'include/can59/abi/ToyotaProfile.hpp').write_text('\n'.join(header)+'\n');(ROOT/'reports/toyota-profile.json').write_text(json.dumps(rows,indent=2)+'\n');print(json.dumps({'functions':len(rows)}))
