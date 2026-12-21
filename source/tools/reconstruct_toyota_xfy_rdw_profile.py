#!/usr/bin/env python3
"""Reconstruct Toyota base profile methods."""
from pathlib import Path
import hashlib,json,re,sys
sys.path.insert(0,str(Path(__file__).resolve().parents[2]/"reverse-engineering/scripts"))
from inventory import ELF
ROOT=Path(__file__).resolve().parents[1];RE=ROOT.parent/'reverse-engineering'
rows=json.loads((ROOT/'reports/typed-toyota-xfy-rdw-profile.json').read_text());assert len(rows)==8
header=['#pragma once','#include <cstdint>']
source=['// Reconstructed from typed Kuna and original Thumb instructions.','#include "can59/abi/ToyotaXfyRdwProfile.hpp"','#include <android/log.h>','static_assert(sizeof(void*)==4);']
deps={n:d for r in rows for n,d in r['dependencies'].items()}
for n,d in deps.items():source.append('extern "C" '+d['return']+' dependency_'+d['addr'][2:]+'('+','.join(d['types'])+') __asm__("'+n+'");')
elf=ELF(ROOT.parent/'libcan59.so')
keys=[elf.word(0x245ccc+4*i) for i in range(7)]
source.append('static constexpr int32_t mediaKeys[]={'+','.join(str(k) for k in keys)+'};')
sender='{const uintptr_t table=*static_cast<uintptr_t*>(self);const uintptr_t target=*reinterpret_cast<uintptr_t*>(table+0x3c);reinterpret_cast<unsigned(*)(void*,unsigned,unsigned char,unsigned char,unsigned char,unsigned char)>(target)(self,0x33,param1,param2,param3,param4);}'
manual={'0x1cd562':sender,'0x1d9bc0':sender,'0x1cd130':'{if(*param1<=6 && mediaKeys[*param1])dependency_'+deps['_ZN4CCan15HandleKeyDirectEi']['addr'][2:]+'(self,mediaKeys[*param1]);}'}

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
 decl='extern "C" '+r['return']+' toyotaXfyRdwProfile_'+r['addr'][2:]+'('+','.join(params)+')'
 header.append(decl+' __asm__("'+r['symbols'][0]+'");');source+=['// '+r['addr']+' '+r['name'],decl+' '+body]
 r.update(evidence='evidence/toyota-xfy-rdw-profile.asm',assembly_corrections=['Preserve ordered packet stores/reloads, signed wrapping counters and unsigned retry comparisons. Resolve immutable7entry media-key table from originalELF. AirKey preserves four independent byte arguments across ARM stack.'])
(ROOT/'abi/toyota_xfy_rdw_profile.cpp').write_text('\n'.join(source)+'\n');(ROOT/'include/can59/abi/ToyotaXfyRdwProfile.hpp').write_text('\n'.join(header)+'\n');(ROOT/'reports/toyota-xfy-rdw-profile.json').write_text(json.dumps(rows,indent=2)+'\n');print(json.dumps({'functions':len(rows)}))
