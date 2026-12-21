#!/usr/bin/env python3
"""Recover complete version packet decoders while retaining original loop/alias behavior."""
from pathlib import Path
import hashlib,json,re
ROOT=Path(__file__).resolve().parents[1];RE=ROOT.parent/'reverse-engineering'
jobs=json.loads((ROOT/'reports/typed-version-decoders.json').read_text())
source=['// Version decoders recovered from typed Kuna and ARM; see reports/version-decoders.json.','#include "can59/abi/VersionDecoders.hpp"','#include <cstring>','static_assert(sizeof(void*)==4);'];header=['#pragma once','#include <cstdint>'];rows=[]
for job in jobs:
 assert job['returncode']==0 and not job['dependencies']
 for path,key in [('output','output_sha256'),('assertions','assertions_sha256'),('json_output','json_sha256')]:assert hashlib.sha256((RE/job[path]).read_bytes()).hexdigest()==job[key]
 text=(RE/job['output']).read_text();body=re.sub(r'//[^\n]*','',text[text.index('{'):text.rindex('}')+1]);body=body.replace('(int4)self','(uintptr_t)self').replace('memset(','std::memset(')
 for old,new in {'int4':'int32_t','uint4':'uint32_t','uint1':'uint8_t','int1':'int8_t','uint2':'uint16_t','int2':'int16_t'}.items():body=re.sub(r'\b'+old+r'\b',new,body)
 assert not re.search(r'\b(?:code|dat_[0-9a-f]+|undefined\d*|CONCAT\d+|_Z\w+)\b|\.\_',body),job['addr']
 decl='extern "C" '+job['return']+' versionDecoder_'+job['addr'][2:]+'('+','.join(t+' '+('self' if i==0 else 'param'+str(i)) for i,t in enumerate(job['types']))+')'
 header.append(decl+' __asm__("'+job['symbols'][0]+'");');source+=['// '+job['addr']+' '+job['name'],decl+' '+body]
 row=dict(job);row.update(evidence='evidence/version-decoders.asm',assembly_corrections=['Preserve signed length clamps, zero-fill spans, flag timing and byte-at-a-time copies; retain early NUL termination only where present in original loops.'])
 row['nul_terminated']='&& (param1[' in body
 rows.append(row)
(ROOT/'abi/version_decoders.cpp').write_text('\n'.join(source)+'\n');(ROOT/'include/can59/abi/VersionDecoders.hpp').write_text('\n'.join(header)+'\n');(ROOT/'reports/version-decoders.json').write_text(json.dumps(rows,indent=2)+'\n');print(json.dumps({'functions':len(rows),'nul_terminated':sum(r['nul_terminated'] for r in rows)}))
