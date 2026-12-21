#!/usr/bin/env python3
"""Reconstruct Toyota Wc remaining profile functions."""
from pathlib import Path
import hashlib,json,re
ROOT=Path(__file__).resolve().parents[1];RE=ROOT.parent/'reverse-engineering'
rows=json.loads((ROOT/'reports/typed-toyota-wc-profile.json').read_text());assert len(rows)==7
header=['#pragma once','#include <cstdint>']
source=['// Reconstructed from typed Kuna and original Thumb instructions.','#include "can59/abi/ToyotaWcProfile.hpp"','static_assert(sizeof(void*)==4);','#include <cstring>']
deps={n:d for r in rows for n,d in r['dependencies'].items()}
for n,d in deps.items():source.append('extern "C" '+d['return']+' dependency_'+d['addr'][2:]+'('+','.join(d['types'])+') __asm__("'+n+'");')
for r in rows:
 assert r['returncode']==0
 for f,h in [('output','output_sha256'),('assertions','assertions_sha256'),('json_output','json_sha256')]:assert hashlib.sha256((RE/r[f]).read_bytes()).hexdigest()==r[h]
 text=(RE/r['output']).read_text();body=re.sub(r'//[^\n]*','',text[text.index('{'):text.rindex('}')+1])
 body=body.replace('(uint4)CONCAT11(param1[v2],param1[v2 + 1])','((uint32_t(param1[v2]) << 8) | param1[v2 + 1])')
 if r['addr']=='0x170eaa':body='{reinterpret_cast<void(*)(void*,unsigned int,unsigned char,unsigned char,unsigned char)>(*reinterpret_cast<uintptr_t*>(*reinterpret_cast<uintptr_t*>(self)+0x38))(self,0xfa,param1,param2,param3);}'
 for n,d in deps.items():body=body.replace(n+'(','dependency_'+d['addr'][2:]+'(')
 for old,new in {'int4':'int32_t','uint4':'uint32_t','uint1':'uint8_t','uint2':'uint16_t'}.items():body=re.sub(r'\b'+old+r'\b',new,body)
 assert not re.search(r'\b(?:dat_[0-9a-f]+|undefined\d*|code|CONCAT\d+|SUB\d+|_Z\w+)\b|\.\_',body),r['addr']
 params=['[[maybe_unused]] '+t+' '+('self' if i==0 else 'param'+str(i)) for i,t in enumerate(r['types'])]
 decl='extern "C" '+r['return']+' toyotaWcProfile_'+r['addr'][2:]+'('+','.join(params)+')'
 header.append(decl+' __asm__("'+r['symbols'][0]+'");');source+=['// '+r['addr']+' '+r['name'],decl+' '+body]
 r.update(evidence='evidence/toyota-wc-profile.asm',assembly_corrections=['Typed member contracts remove spurious Kuna arguments in AC/ID3; camera vtable slot 0x38 receives self,0xfa,three bytes with the final byte stacked. Preserve packet read/store order, cursor pointers and real BCD, temperature and ID3 conversion dependencies.'])
(ROOT/'abi/toyota_wc_profile.cpp').write_text('\n'.join(source)+'\n');(ROOT/'include/can59/abi/ToyotaWcProfile.hpp').write_text('\n'.join(header)+'\n');(ROOT/'reports/toyota-wc-profile.json').write_text(json.dumps(rows,indent=2)+'\n');print(json.dumps({'functions':len(rows)}))
