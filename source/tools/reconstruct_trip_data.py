#!/usr/bin/env python3
"""Reconstruct trip packets and their original consumption lookup tables."""
from pathlib import Path
import hashlib,json,re,sys
ROOT=Path(__file__).resolve().parents[1];RE=ROOT.parent/'reverse-engineering';sys.path.insert(0,str(RE/'scripts'))
from inventory import ELF
elf=ELF(ROOT.parent/'libcan59.so');jobs=json.loads((ROOT/'reports/typed-trip-data.json').read_text())
header=['#pragma once','#include <cstdint>','// Signed CalcYhlc entry points retain the original nonnegative-index precondition.']
source=['// Trip packets and consumption tables reconstructed from original ARM instructions.','#include "can59/abi/TripData.hpp"','#include <cstring>','static_assert(sizeof(void*)==4);','static uint16_t tripJoinBytes(uint8_t high,uint8_t low) {return uint16_t(uint16_t(high)*256u+low);}']
deps={d['addr']:d for j in jobs for d in j['dependencies'].values()};rows=[];tables=[]
for addr,d in sorted(deps.items()):source.append('extern "C" '+d['return']+' dependency_'+addr[2:]+'('+','.join(d['types'])+') __asm__("'+d['symbol']+'");')
for j in jobs:
 assert j['returncode']==0
 for path,key in [('output','output_sha256'),('assertions','assertions_sha256'),('json_output','json_sha256')]:assert hashlib.sha256((RE/j[path]).read_bytes()).hexdigest()==j[key]
 text=(RE/j['output']).read_text();body=re.sub(r'//[^\n]*','',text[text.index('{'):text.rindex('}')+1]);notes=[]
 if j['name'].endswith('::CalcYhlc'):
  address=int(re.search(r'0x24[0-9a-f]{4}',body)[0],16);width=1 if j['return']=='unsigned char' else 4;size=12*width
  data=elf.data[elf.offset(address,size):elf.offset(address,size)+size];values=[int.from_bytes(data[i:i+width],'little') for i in range(0,size,width)]
  name='tripTable_'+hex(address)[2:];typ='uint8_t' if width==1 else 'uint32_t'
  header.append('extern "C" const '+typ+' '+name+'[12];');source.append('extern "C" { const '+typ+' '+name+'[12]={'+','.join(map(str,values))+'}; }')
  body=re.sub(r'return \*\([^\n]+;', 'return '+name+'[param1];',body)
  tables.append({'addr':hex(address),'width':width,'size':size,'symbol':name,'values':values,'function':j['addr'],'signed_index':j['types'][1]=='int'})
  notes.append('Original 12-entry table and upper-bound comparison retained; signed index entry points require a nonnegative index, as supplied by packet callers.')
 body=body.replace('(int4)self','(uintptr_t)self').replace('memset(','std::memset(').replace('CONCAT11','tripJoinBytes')
 if j['addr']=='0x1d4ba0':
  assert '(char)param1[0xc]' in body
  body=body.replace('(char)param1[0xc]','(int8_t)param1[0xc]');notes.append('Signed byte test preserves the sign-bit temperature encoding; magnitude remains the low seven bits.')
 for addr,d in deps.items():body=body.replace(d['symbol'],'dependency_'+addr[2:])
 for old,new in {'int4':'int32_t','uint4':'uint32_t','uint1':'uint8_t','int1':'int8_t','uint2':'uint16_t','int2':'int16_t'}.items():body=re.sub(r'\b'+old+r'\b',new,body)
 assert not re.search(r'\b(?:code|dat_[0-9a-f]+|undefined\d*|CONCAT\d+|_Z\w+|float8|int8)\b|\.\_',body),j['addr']
 decl='extern "C" '+j['return']+' tripData_'+j['addr'][2:]+'('+','.join('[[maybe_unused]] '+t+' '+('self' if i==0 else 'param'+str(i)) for i,t in enumerate(j['types']))+')'
 header.append(decl+' __asm__("'+j['symbols'][0]+'");');source+=['// '+j['addr']+' '+j['name'],decl+' '+body]
 row=dict(j);row.update(evidence='evidence/trip-data.asm',assembly_corrections=notes);rows.append(row)
(ROOT/'abi/trip_data.cpp').write_text('\n'.join(source)+'\n');(ROOT/'include/can59/abi/TripData.hpp').write_text('\n'.join(header)+'\n')
(ROOT/'reports/trip-data.json').write_text(json.dumps(rows,indent=2)+'\n');(ROOT/'reports/trip-data-tables.json').write_text(json.dumps(tables,indent=2)+'\n')
print(json.dumps({'functions':len(rows),'tables':len(tables),'table_bytes':sum(t['size'] for t in tables),'internal_dependencies':len(deps)}))
