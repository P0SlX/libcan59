#!/usr/bin/env python3
"""Reconstruct Toyota base profile methods."""
from pathlib import Path
import hashlib,json,re
ROOT=Path(__file__).resolve().parents[1];RE=ROOT.parent/'reverse-engineering'
rows=json.loads((ROOT/'reports/typed-toyota-xc-profile.json').read_text());assert len(rows)==7
header=['#pragma once','#include <cstdint>']
source=['// Reconstructed from typed Kuna and original Thumb instructions.','#include "can59/abi/ToyotaXcProfile.hpp"','#include <android/log.h>','static_assert(sizeof(void*)==4);']
deps={n:d for r in rows for n,d in r['dependencies'].items()}
for n,d in deps.items():source.append('extern "C" '+d['return']+' dependency_'+d['addr'][2:]+'('+','.join(d['types'])+') __asm__("'+n+'");')
header+=['extern uint8_t toyotaXcMediaPrevious;','extern uint32_t toyotaXcBtPrevious;','extern uint32_t toyotaXcVolumePrevious;']
source+=['uint8_t toyotaXcMediaPrevious=0;','uint32_t toyotaXcBtPrevious=0;','uint32_t toyotaXcVolumePrevious=0xffffffffu;']
manual={'0x1d3ec2':'{const uintptr_t table=*static_cast<uintptr_t*>(self);const uintptr_t target=*reinterpret_cast<uintptr_t*>(table+0x38);reinterpret_cast<unsigned(*)(void*,unsigned,unsigned char,unsigned char,unsigned char)>(target)(self,0x8f,param1,param2,param3);}'}

for r in rows:
 assert r['returncode']==0
 for f,h in [('output','output_sha256'),('assertions','assertions_sha256'),('json_output','json_sha256')]:assert hashlib.sha256((RE/r[f]).read_bytes()).hexdigest()==r[h]
 text=(RE/r['output']).read_text();body=re.sub(r'//[^\n]*','',text[text.index('{'):text.rindex('}')+1])
 body=manual.get(r['addr'],body)
 body=body.replace('(int4)self','(uintptr_t)self').replace('dat_25c05c','toyotaXcMediaPrevious').replace('dat_25c060','toyotaXcBtPrevious').replace('dat_25ae58','toyotaXcVolumePrevious').replace('(char)param1[1]','(int8_t)param1[1]')
 for n,d in deps.items():body=body.replace(n+'(','dependency_'+d['addr'][2:]+'(')
 for old,new in {'int4':'int32_t','uint4':'uint32_t','uint1':'uint8_t'}.items():body=re.sub(r'\b'+old+r'\b',new,body)
 assert not re.search(r'\b(?:dat_[0-9a-f]+|undefined\d*|code|CONCAT\d+|SUB\d+|_Z\w+)\b|\.\_',body),r['addr']
 params=['[[maybe_unused]] '+t+' '+('self' if i==0 else 'param'+str(i)) for i,t in enumerate(r['types'])]
 decl='extern "C" '+r['return']+' toyotaXcProfile_'+r['addr'][2:]+'('+','.join(params)+')'
 header.append(decl+' __asm__("'+r['symbols'][0]+'");');source+=['// '+r['addr']+' '+r['name'],decl+' '+body]
 r.update(evidence='evidence/toyota-xc-profile.asm',assembly_corrections=['NaviCmd uses three distinct byte arguments via virtualslot38. Preserve signed temperature, packet-store order, three separate volume queries and captured comparison value. BtSend retains signedprevious comparison and reloads currentstate aftertransmit. Globals have original zero/zero/ffffffff initial values.'])
(ROOT/'abi/toyota_xc_profile.cpp').write_text('\n'.join(source)+'\n');(ROOT/'include/can59/abi/ToyotaXcProfile.hpp').write_text('\n'.join(header)+'\n');(ROOT/'reports/toyota-xc-profile.json').write_text(json.dumps(rows,indent=2)+'\n');print(json.dumps({'functions':len(rows)}))
