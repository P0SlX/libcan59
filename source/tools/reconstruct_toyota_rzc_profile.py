#!/usr/bin/env python3
"""Reconstruct remaining Toyota Rzc native methods with ARM32 layouts and shared state."""
from pathlib import Path
import hashlib,json,re
ROOT=Path(__file__).resolve().parents[1];RE=ROOT.parent/'reverse-engineering'
rows=json.loads((ROOT/'reports/typed-toyota-rzc-profile.json').read_text())
header=['#pragma once','#include <cstdint>','namespace can59::abi { extern uint32_t toyotaRzcVolume; extern uint8_t toyotaRzcSystemMode; extern uint32_t toyotaRzcTouch; }']
source=['// Remaining Toyota Rzc profile methods from typed Kuna and original ARM.','#include "can59/abi/ToyotaRzcProfile.hpp"','#include "can59/abi/Amplifier.hpp"','#include "can59/abi/TouchCamera.hpp"','#include <cstring>','#include <android/log.h>','static_assert(sizeof(void*)==4);','namespace can59::abi { uint32_t toyotaRzcVolume=0xffffffffu; uint8_t toyotaRzcSystemMode{}; uint32_t toyotaRzcTouch{}; }','extern "C" int __aeabi_idiv(int,int);']
deps={name:dep for r in rows for name,dep in r['dependencies'].items()};mapping={}
for name,dep in deps.items():
 if dep['addr']=='0x1659ee':mapping[name]='amplifier_1659ee';continue
 if dep['addr']=='0x16495a':mapping[name]='touchCamera_16495a';continue
 alias='toyotaRzcDependency_'+dep['addr'][2:];mapping[name]=alias
 source.append('extern "C" '+dep['return']+' '+alias+'('+','.join(dep['types'])+') __asm__("'+name+'");')
for r in rows:
 assert r['returncode']==0
 for f,k in [('output','output_sha256'),('assertions','assertions_sha256'),('json_output','json_sha256')]:assert hashlib.sha256((RE/r[f]).read_bytes()).hexdigest()==r[k]
 text=(RE/r['output']).read_text();body=re.sub(r'//[^\n]*','',text[text.index('{'):text.rindex('}')+1])
 substitutions=dict(mapping,dat_25ae0c='can59::abi::toyotaRzcVolume',dat_25bd04='can59::abi::toyotaRzcSystemMode',dat_25bd08='can59::abi::toyotaRzcTouch',int4='int32_t',uint4='uint32_t',int2='int16_t',uint2='uint16_t',int1='int8_t',uint1='uint8_t',uint8='uint64_t')
 for old,new in substitutions.items():body=re.sub(r'\b'+old+r'\b',new,body)
 if r['addr']=='0x165b28':body=body.replace('"SendConfigData update, curpage = %d");','"SendConfigData update, curpage = %d",((int32_t*)self)[0x4fe]);')
 assert not re.search(r'\b(?:dat_[0-9a-f]+|_Z\w+|code|undefined\d*|CONCAT\d+)\b',body),r['addr']
 for label in re.findall(r'(?m)^(label_[0-9a-f]+):',body):
  if len(re.findall(r'\b'+label+r'\b',body))==1:body=body.replace(label+':\n','')
 decl='extern "C" '+r['return']+' toyotaRzcProfile_'+r['addr'][2:]+'('+','.join('[[maybe_unused]] '+t+' '+('self' if i==0 else 'param'+str(i)) for i,t in enumerate(r['types']))+')'
 header.append(decl+' __asm__("'+r['symbols'][0]+'");');source+=['// '+r['addr']+' '+r['name'],decl+' '+body]
 r.update(evidence='evidence/toyota-rzc-profile.asm',assembly_corrections=['Shared volume word starts0xffffffff at original0x25ae0c; system mode0x25bd04 is byte, touch0x25bd08 is word. Preserve individual callback queries and post-callback reloads.','SendConfigData log uses currentpage in r3, missing from raw Kuna call; pass explicit currentpage to the variadic log. All20configuration bytes initialized before sending10key/value pairs.'] if r['addr']=='0x165b28' else ['Preserve typed widths, signed tests and unsigned wraps, packet mutation/load ordering, and callback sequencing.'])
(ROOT/'abi/toyota_rzc_profile.cpp').write_text('\n'.join(source)+'\n');(ROOT/'include/can59/abi/ToyotaRzcProfile.hpp').write_text('\n'.join(header)+'\n');(ROOT/'reports/toyota-rzc-profile.json').write_text(json.dumps(rows,indent=2)+'\n');print(json.dumps({'functions':len(rows)}))
