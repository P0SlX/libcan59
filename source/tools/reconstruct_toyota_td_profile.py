#!/usr/bin/env python3
"""Reconstruct Toyota base profile methods."""
from pathlib import Path
import hashlib,json,re
ROOT=Path(__file__).resolve().parents[1];RE=ROOT.parent/'reverse-engineering'
rows=json.loads((ROOT/'reports/typed-toyota-td-profile.json').read_text());assert len(rows)==6
header=['#pragma once','#include <cstdint>']
source=['// Reconstructed from typed Kuna and original Thumb instructions.','#include "can59/abi/ToyotaTdProfile.hpp"','#include <android/log.h>','static_assert(sizeof(void*)==4);']
deps={n:d for r in rows for n,d in r['dependencies'].items()}
for n,d in deps.items():source.append('extern "C" '+d['return']+' dependency_'+d['addr'][2:]+'('+','.join(d['types'])+') __asm__("'+n+'");')
manual={
 '0x1f879a': '{if(dependency_c48ca(self)<=2)return;uint8_t payload=uint8_t(dependency_c48ca(self)-3u);const uintptr_t table=*static_cast<uintptr_t*>(self);const uintptr_t target=*reinterpret_cast<uintptr_t*>(table+0x2c);reinterpret_cast<unsigned(*)(void*,unsigned,uint8_t*,unsigned)>(target)(self,0xe2,&payload,1);}',
 '0x1f8860': '{uint8_t payload=param1;const uintptr_t table=*static_cast<uintptr_t*>(self);const uintptr_t target=*reinterpret_cast<uintptr_t*>(table+0x2c);reinterpret_cast<unsigned(*)(void*,unsigned,uint8_t*,unsigned)>(target)(self,0xe3,&payload,1);}'
}
for r in rows:
 assert r['returncode']==0
 for f,h in [('output','output_sha256'),('assertions','assertions_sha256'),('json_output','json_sha256')]:assert hashlib.sha256((RE/r[f]).read_bytes()).hexdigest()==r[h]
 text=(RE/r['output']).read_text();body=re.sub(r'//[^\n]*','',text[text.index('{'):text.rindex('}')+1])
 body=manual.get(r['addr'],body)
 body=body.replace('(int4)self','(uintptr_t)self')
 for n,d in deps.items():body=body.replace(n+'(','dependency_'+d['addr'][2:]+'(')
 for old,new in {'int4':'int32_t','uint4':'uint32_t','uint1':'uint8_t'}.items():body=re.sub(r'\b'+old+r'\b',new,body)
 assert not re.search(r'\b(?:dat_[0-9a-f]+|undefined\d*|code|CONCAT\d+|SUB\d+|_Z\w+)\b|\.\_',body),r['addr']
 params=['[[maybe_unused]] '+t+' '+('self' if i==0 else 'param'+str(i)) for i,t in enumerate(r['types'])]
 decl='extern "C" '+r['return']+' toyotaTdProfile_'+r['addr'][2:]+'('+','.join(params)+')'
 header.append(decl+' __asm__("'+r['symbols'][0]+'");');source+=['// '+r['addr']+' '+r['name'],decl+' '+body]
 r.update(evidence='evidence/toyota-td-profile.asm',assembly_corrections=['Preserve ARM widths and ordered packet stores/reloads. SetCarType queries subtype twice only when first unsigned value exceeds2; encode second value minus3 in one initialized byte. AudioCmd sends one initialized byte. Countdown wraps at8bits.'])
(ROOT/'abi/toyota_td_profile.cpp').write_text('\n'.join(source)+'\n');(ROOT/'include/can59/abi/ToyotaTdProfile.hpp').write_text('\n'.join(header)+'\n');(ROOT/'reports/toyota-td-profile.json').write_text(json.dumps(rows,indent=2)+'\n');print(json.dumps({'functions':len(rows)}))
