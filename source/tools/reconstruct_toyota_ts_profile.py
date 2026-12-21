#!/usr/bin/env python3
"""Reconstruct remaining Toyota Ts native methods with ARM32 layouts and shared state."""
from pathlib import Path
import hashlib,json,re
ROOT=Path(__file__).resolve().parents[1];RE=ROOT.parent/'reverse-engineering'
rows=json.loads((ROOT/'reports/typed-toyota-ts-profile.json').read_text())
header=['#pragma once','#include <cstdint>']
source=['// Toyota Ts native methods reconstructed from typed Kuna and ARM evidence.','#include "can59/abi/ToyotaTsProfile.hpp"','static_assert(sizeof(void*)==4);']
deps={name:dep for r in rows for name,dep in r['dependencies'].items()};mapping={}
for name,dep in deps.items():
 alias='toyotaTsDependency_'+dep['addr'][2:];mapping[name]=alias
 source.append('extern "C" '+dep['return']+' '+alias+'('+','.join(dep['types'])+') __asm__("'+name+'");')
for r in rows:
 assert r['returncode']==0
 for f,k in [('output','output_sha256'),('assertions','assertions_sha256'),('json_output','json_sha256')]:assert hashlib.sha256((RE/r[f]).read_bytes()).hexdigest()==r[k]
 text=(RE/r['output']).read_text();body=re.sub(r'//[^\n]*','',text[text.index('{'):text.rindex('}')+1])
 substitutions=dict(mapping,int4='int32_t',uint4='uint32_t',int2='int16_t',uint2='uint16_t',int1='int8_t',uint1='uint8_t',uint8='uint64_t')
 for old,new in substitutions.items():body=re.sub(r'\b'+old+r'\b',new,body)
 if r['addr']=='0x1f2e9e':body=body.replace('(**(code **)(*(int32_t *)self + 0x34))(self,0x84,param1,(uint32_t)param2);','reinterpret_cast<void(*)(void*,unsigned int,unsigned char,unsigned char)>(reinterpret_cast<uintptr_t*>(*reinterpret_cast<uintptr_t*>(self))[0x34/4])(self,0x84,param1,param2);')
 assert not re.search(r'\b(?:dat_[0-9a-f]+|_Z\w+|code|undefined\d*|CONCAT\d+)\b',body),r['addr']
 for label in re.findall(r'(?m)^(label_[0-9a-f]+):',body):
  if len(re.findall(r'\b'+label+r'\b',body))==1:body=body.replace(label+':\n','')
 decl='extern "C" '+r['return']+' toyotaTsProfile_'+r['addr'][2:]+'('+','.join('[[maybe_unused]] '+t+' '+('self' if i==0 else 'param'+str(i)) for i,t in enumerate(r['types']))+')'
 header.append(decl+' __asm__("'+r['symbols'][0]+'");');source+=['// '+r['addr']+' '+r['name'],decl+' '+body]
 r.update(evidence='evidence/toyota-ts-profile.asm',assembly_corrections=['Preserve typed widths, signed receive-length tests, retry uint32 wrap and post-callback reloads. CarSet2 forwards two byte arguments through virtual slot0x34; its SaveLang call uses the captured original byte after the callback. GetLang/CarSet2/SaveLang remain real linked methods.'])
(ROOT/'abi/toyota_ts_profile.cpp').write_text('\n'.join(source)+'\n');(ROOT/'include/can59/abi/ToyotaTsProfile.hpp').write_text('\n'.join(header)+'\n');(ROOT/'reports/toyota-ts-profile.json').write_text(json.dumps(rows,indent=2)+'\n');print(json.dumps({'functions':len(rows)}))
