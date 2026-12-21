#!/usr/bin/env python3
"""Translate typed settings decoder evidence into ARM32 C++, with explicit data tables."""
from pathlib import Path
import hashlib,json,re,struct,sys
ROOT=Path(__file__).resolve().parents[1];RE=ROOT.parent/'reverse-engineering'
sys.path.insert(0,str(RE/'scripts'))
from inventory import ELF
elf=ELF(ROOT.parent/'libcan59.so')
jobs=json.loads((ROOT/'reports/typed-settings-decoders.json').read_text())
types={'uint1':'uint8_t','int1':'int8_t','uint2':'uint16_t','int2':'int16_t','uint4':'uint32_t','int4':'int32_t','uint8':'uint64_t','int8':'int64_t'}
# Array extents come from each recovered branch guard; values are copied verbatim.
analysis=json.loads((ROOT/'reports/settings-decoders-analysis.json').read_text())
tables={}
for address,refs in analysis['table_references'].items():
 counts=[]
 for ref in refs:
  context=ref['context'];guard=re.search(r'(?:v[0-9]+|\(uint1\)\(v1 - 1\)) <= (0x[0-9a-f]+|[0-9]+)',context)
  if guard:counts.append(int(guard[1],0)+1)
  else:
   guard=re.search(r'if \((0x[0-9a-f]+|[0-9]+) <= \w+\)',context)
   if not guard:raise ValueError('Unknown table guard '+address+' '+context)
   counts.append(int(guard[1],0))
 assert len(set(counts))==1,(address,counts)
 tables[int(address,16)]=counts[0]
byte_tables={}
global_rows=json.loads((ROOT/'reports/settings-decoders-globals.json').read_text())
global_sizes={int(g['addr'],16):g['size'] for g in global_rows}
source=['// Reconstructed base information decoders; see reports/settings-decoders.json.','#include "can59/abi/SettingsDecoders.hpp"','#include <cstring>','static_assert(sizeof(void*)==4);','using SettingsCallback=void(*)(unsigned char*);','extern "C" int __aeabi_idiv(int,int);','extern "C" int __android_log_print(int,const char*,const char*,...);']
header=['#pragma once','#include <cstdint>'];table_rows=[]
for g in global_rows:
 source.append(g['type']+' '+g['symbol']+'='+str(g['initial'])+'u;');header.append('extern '+g['type']+' '+g['symbol']+';')
for addr,count in tables.items():
 raw=elf.data[elf.offset(addr,4*count):elf.offset(addr,4*count)+4*count]
 values=list(struct.unpack('<'+'i'*count,raw));name='settingsDecoderTable_'+format(addr,'x')
 source.append('static constexpr int32_t '+name+'[]={'+','.join(map(str,values))+'};')
 table_rows.append({'addr':hex(addr),'name':name,'type':'int32_t','count':count,'values':values,'bytes_sha256':hashlib.sha256(raw).hexdigest(),'guard_evidence':analysis['table_references'][hex(addr)]})
rows=[];pending=[];bodies=[];deps={}
for job in jobs:
 try:
  text=(RE/job['output']).read_text()
  if job['returncode'] or hashlib.sha256(text.encode()).hexdigest()!=job['output_sha256']:raise ValueError('Typed evidence missing or changed')
  if hashlib.sha256((RE/job['assertions']).read_bytes()).hexdigest()!=job['assertions_sha256']:raise ValueError('Prototype evidence changed')
  text=re.sub(r'//[^\n]*','',text);body=text[text.index('{'):text.rindex('}')+1];corrections=[]
  def table(m):
   addr=int(m[2],16)
   if addr not in tables:raise ValueError('Unknown lookup table '+m[2])
   return 'settingsDecoderTable_'+format(addr,'x')+'['+m[1]+']'
  body=re.sub(r'\*\(int4 \*\)\(([^;\n]*?) \* 4 \+ (0x[0-9a-f]+)\)',table,body)
  def byte_table(m):
   addr=int(m[2],16)
   if addr not in byte_tables:raise ValueError('Unknown byte lookup table '+m[2])
   return 'settingsDecoderTable_'+format(addr,'x')+'['+m[1]+']'
  body=re.sub(r'\*\(char \*\)\((\w+) \+ (0x[0-9a-f]+)\)',byte_table,body)
  if 'settingsDecoderTable_' in body:corrections.append('Replace absolute read-only table addresses by byte-exact C++ arrays with the original index guards; see settings-decoders-tables.json.')
  for addr in global_sizes:body=body.replace('dat_'+format(addr,'x'),'settingsState_'+format(addr,'x'))
  if job['addr'] in ('0x147be0','0x171314','0x16a298'):
   body=body.replace('__android_log_print_veneer(3,"[lgb]CanNative","m_OutTemp.Val = %d")','__android_log_print(3,"[lgb]CanNative","m_OutTemp.Val = %d",((unsigned int*)self)[0x116])')
   corrections.append('Recover fourth log argument from R3 at 147c6a/147c74 or 171352/171360: temperature word self+0x458.')
  body=body.replace('__android_log_print_veneer(', '__android_log_print(')
  body=body.replace("'\\xff'",'-1')
  body=body.replace('v1 & 0xf0 | ((uint1 *)self)[0xf32] & 0xf','(v1 & 0xf0) | (((uint1 *)self)[0xf32] & 0xf)')
  for address,size in global_sizes.items():
   if size==4:body=re.sub(r'(settingsState_'+format(address,'x')+r' != )(v\d+|param\d+_\d+)',r'\1(uint4)\2',body)
  if job['addr']=='0x12cd84':
   body=body.replace('((code **)self)[0x400]','reinterpret_cast<SettingsCallback*>(self)[0x400]')
   corrections.append('The callback at this+0x1000 receives only the packet pointer; preserve the null test and invoke after all state writes.')
  if '(char)' in body:body=body.replace('(char)','(int8_t)');corrections.append('Make signed-byte truncations explicit; byte pointer loads remain unsigned under the ARM ABI.')
  body=body.replace('(int4)self','(uintptr_t)self').replace('(uint4)self','(uintptr_t)self')
  names=sorted(set(re.findall(r'\b(_Z\w+)\(',body)))
  for name in names:
   dep=job['dependencies'][name];identifier='dependency_'+dep['addr'][2:];body=re.sub(r'\b'+re.escape(name)+r'\b',identifier,body)
   if dep['addr'] in deps and (dep['types'],dep['return'])!=(deps[dep['addr']]['types'],deps[dep['addr']]['return']):raise ValueError('Inconsistent dependency contract')
   deps[dep['addr']]=dep
  body=re.sub(r'\b('+ '|'.join(types)+r')\b',lambda m:types[m[1]],body)
  body=re.sub(r'(?m)^(\s*)((?:u?int\d+_t|unsigned int|int|char|bool|void)\s+\*?(?:v\d+|param\d+)(?:_\d+)?;)',r'\1[[maybe_unused]] \2',body)
  unresolved=re.findall(r'\bcode\b|dat_[0-9a-f]+|\bundefined\d*\b|\._\d+_\d+_|\bCONCAT\d+|\b(?:u?int[1248])\b|\*\([^)]*\*\)[^;\n]*0x2[4-5][0-9a-f]{4}',body)
  if unresolved:raise ValueError('Unresolved binary constructs '+str(unresolved))
  for label in re.findall(r'(?m)^(label_[0-9a-f]+):',body):
   if len(re.findall(r'\b'+label+r'\b',body))==1:body=re.sub(r'(?m)^'+label+r':\n','',body)
  row={k:job[k] for k in ('addr','name','symbols','source','return','types','output','output_sha256','assertions','assertions_sha256','json_output','json_sha256')};row.update(global_addresses=sorted({'0x'+a for a in re.findall(r'settingsState_([0-9a-f]+)',body)}),evidence='evidence/settings-decoders.asm',assembly_corrections=corrections,dependencies=names)
  rows.append(row);bodies.append(body)
 except ValueError as e:pending.append({'addr':job['addr'],'name':job['name'],'reason':str(e)})
for addr,dep in sorted(deps.items(),key=lambda x:int(x[0],16)):
 source.append('extern "C" '+dep['return']+' dependency_'+addr[2:]+'('+','.join(dep['types'])+') __asm__("'+dep['symbol']+'");')
for row,body in zip(rows,bodies):
 params=['[[maybe_unused]] void* self']+['[[maybe_unused]] '+t+' param'+str(i) for i,t in enumerate(row['types'][1:],1)]
 decl='extern "C" '+row['return']+' settingsDecoder_'+row['addr'][2:]+'('+','.join(params)+')'
 header.append(decl+' __asm__("'+row['symbols'][0]+'");');source+=['// '+row['addr']+' '+row['name'],decl+' '+body]
(ROOT/'abi/settings_decoders.cpp').write_text('\n'.join(source)+'\n');(ROOT/'include/can59/abi/SettingsDecoders.hpp').write_text('\n'.join(header)+'\n')
for name,value in [('settings-decoders',rows),('settings-decoders-pending',pending),('settings-decoders-dependencies',deps),('settings-decoders-globals',global_rows),('settings-decoders-tables',table_rows)]:
 (ROOT/'reports'/(name+'.json')).write_text(json.dumps(value,indent=2)+'\n')
print(json.dumps({'functions':len(rows),'pending':len(pending),'dependencies':len(deps),'globals':len(global_rows),'tables':len(table_rows)}))
