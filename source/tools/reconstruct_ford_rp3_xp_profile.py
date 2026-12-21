#!/usr/bin/env python3
"""Reconstruct Ford Rp3 Xp meter commands and front-camera notification."""
from pathlib import Path
import hashlib,json,re
ROOT=Path(__file__).resolve().parents[1];RE=ROOT.parent/'reverse-engineering'
rows=json.loads((ROOT/'reports/typed-ford-rp3-xp-profile.json').read_text());assert len(rows)==2
header=['#pragma once','#include <cstdint>','namespace can59::abi {extern uint8_t fordRp3XpCameraState;}']
source=['// Reconstructed from typed Kuna and original Thumb instructions.','#include "can59/abi/FordRp3XpProfile.hpp"','static_assert(sizeof(void*)==4);','namespace can59::abi {uint8_t fordRp3XpCameraState=0;}']
deps={n:d for r in rows for n,d in r['dependencies'].items()}
for n,d in deps.items():source.append('extern "C" '+d['return']+' dependency_'+d['addr'][2:]+'('+','.join(d['types'])+') __asm__("'+n+'");')
for r in rows:
 assert r['returncode']==0
 for f,h in [('output','output_sha256'),('assertions','assertions_sha256'),('json_output','json_sha256')]:assert hashlib.sha256((RE/r[f]).read_bytes()).hexdigest()==r[h]
 text=(RE/r['output']).read_text();body=re.sub(r'//[^\n]*','',text[text.index('{'):text.rindex('}')+1])
 body=body.replace('dat_25c0c1','can59::abi::fordRp3XpCameraState')
 for n,d in deps.items():body=body.replace(n+'(','dependency_'+d['addr'][2:]+'(')
 for old,new in {'int4':'int32_t','uint4':'uint32_t','uint1':'uint8_t'}.items():body=re.sub(r'\b'+old+r'\b',new,body)
 assert not re.search(r'\b(?:dat_[0-9a-f]+|undefined\d*|code|CONCAT\d+|SUB\d+|_Z\w+)\b|\.\_',body),r['addr']
 params=['[[maybe_unused]] '+t+' '+('self' if i==0 else 'param'+str(i)) for i,t in enumerate(r['types'])]
 decl='extern "C" '+r['return']+' fordRp3XpProfile_'+r['addr'][2:]+'('+','.join(params)+')'
 header.append(decl+' __asm__("'+r['symbols'][0]+'");');source+=['// '+r['addr']+' '+r['name'],decl+' '+body]
 r.update(evidence='evidence/ford-rp3-xp-profile.asm',assembly_corrections=['Preserve the second byte parameter although the meter command ignores it; retain ordered packet reads and flag stores for bounded aliases; front camera change state is shared BSS byte0x25c0c1 and is updated before invoking real CallRCamer.'])
(ROOT/'abi/ford_rp3_xp_profile.cpp').write_text('\n'.join(source)+'\n');(ROOT/'include/can59/abi/FordRp3XpProfile.hpp').write_text('\n'.join(header)+'\n');(ROOT/'reports/ford-rp3-xp-profile.json').write_text(json.dumps(rows,indent=2)+'\n');print(json.dumps({'functions':len(rows)}))
