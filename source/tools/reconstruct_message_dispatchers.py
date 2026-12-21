#!/usr/bin/env python3
"""Build complete message dispatchers from Kuna output with asserted ABI types."""
from pathlib import Path
import hashlib,json,re,sys
ROOT=Path(__file__).resolve().parents[1];RE=ROOT.parent/'reverse-engineering'
jobs=json.loads((ROOT/'reports/typed-handlers.json').read_text())
type_map={'uint1':'uint8_t','int1':'int8_t','uint2':'uint16_t','int2':'int16_t','uint4':'uint32_t','int4':'int32_t','uint8':'uint64_t','int8':'int64_t'}
sys.path.insert(0,str(RE/'scripts'))
from inventory import ELF
elf=ELF(ROOT.parent/'libcan59.so')
rows=[];rejected=[];used={};bodies=[]
for job in jobs:
 try:
  if job['returncode']:raise ValueError('typed Kuna failed')
  text=(RE/job['output']).read_text()
  if hashlib.sha256(text.encode()).hexdigest()!=job['output_sha256']:raise ValueError('typed evidence changed')
  text=re.sub(r'//[^\n]*','',text);body=text[text.index('{'):text.rindex('}')+1]
  corrections=[]
  if job['addr'] in ('0x14a946','0x1b1af6'):
   assert body.count('(char)frame[3]')==1
   body=body.replace('(char)frame[3]','(int1)frame[3]')
   corrections.append('Signed payload byte: LDRSB at '+('0x14a9e2' if job['addr']=='0x14a946' else '0x1b1b5c'))
  signed_conditions={'0x134918':('0x1349e6',),'0x157bc0':('0x157c86',),'0x15826c':('0x1582d2',),'0x1584b8':('0x158548',),'0x16136c':('0x1613e4','0x16144e','0x16154c')}
  if job['addr'] in signed_conditions:
   body,n=re.subn(r"\(char\)(frame\[[^]]+\]) <= '\\xff'",r'(int1)\1 < 0',body)
   assert n==len(signed_conditions[job['addr']])
   corrections.append('Signed-byte negative tests: LDRSB at '+','.join(signed_conditions[job['addr']]))
  if job['addr']=='0x158684':
   assert '(char)frame[0xc]' in body
   body=body.replace('(char)frame[0xc]','(int1)frame[0xc]');corrections.append('LDRSB 0x158704: signed temperature')
  if job['addr']=='0x1536bc':
   assert 'v1 = *(char *)(v1 + 7);' in body
   body=body.replace('v1 = *(char *)(v1 + 7);','v1 = *(int1 *)(v1 + 7);').replace('&dat_25bca8','dispatcherFawPrevious')
   corrections.append('LDRSB 0x153776; anonymous four-byte BSS previous-AC cache at 0x25bca8')
  if job['addr']=='0xca5aa':
   assert '__aeabi_idiv(((int2 *)self)[0x221] * 0x438)' in body
   body=body.replace('__aeabi_idiv(((int2 *)self)[0x221] * 0x438)','__aeabi_idiv(((int2 *)self)[0x221] * 0x438,v3)')
   corrections.append('Division divisor in R1 preserved from clamp at 0xca960/0xca962 through BLX 0xca986')
  if job['addr']=='0x16136c':
   body=body.replace('dat_242708','dispatcherGeelyKeys');corrections.append('33 uint32_t key entries at 0x242708; LDR scaled by four at 0x161398')
  body=body.replace('CONCAT11(','dispatcherWord(').replace('((code **)self)[0x2cc]','dispatcherCallback(self)')
  if job['addr']=='0x1388cc':
   assert '(**(code **)(*(int4 *)self + 0x54))' in body
   body=body.replace('(**(code **)(*(int4 *)self + 0x54))','dispatcherVirtual54(self)')
  if re.search(r'\b(?:while|do|code|float|double)\b|Stack|dat_|CONCAT|ZEXT|SEXT|\.\_',body):raise ValueError('complex body')
  if re.search(r'\bfor\b',body) and job['addr'] not in ('0xca5aa','0x15ac9c','0x15e286'):raise ValueError('unreviewed loop')
  names=set(re.findall(r'\b(_Z\w+)\(',body))
  if names-job['dependencies'].keys():raise ValueError('unasserted dependency '+str(names-job['dependencies'].keys()))
  for name in names:
   dep=job['dependencies'][name]
   ident='dependency_'+dep['addr'][2:]
   body=re.sub(r'\b'+re.escape(name)+r'\b',ident,body)
  for arg in ('self','frame'):
   body=re.sub(r'\((?:int4|uint4)\)'+arg+r'(?![A-Za-z0-9_\[])','(uintptr_t)'+arg,body)
  body=re.sub(r'\b('+ '|'.join(type_map)+r')\b',lambda m:type_map[m[1]],body)
  body=body.replace('memcpy(', 'std::memcpy(').replace('memset(', 'std::memset(').replace('memcmp(', 'std::memcmp(')
  tokens=set(re.findall(r'\b[A-Za-z_]\w*\b',re.sub(r"'(?:\\.|[^'])+'|\"(?:\\.|[^\"])*\"",'',body)))
  allowed={'self','frame','for','dispatcherWord','dispatcherCallback','dispatcherVirtual54','dispatcherGeelyKeys','dispatcherFawPrevious','__android_log_print','return','if','else','switch','case','default','break','goto','int','unsigned','signed','short','long','char','bool','void','std','memcpy','memset','memcmp','__aeabi_idiv','uint32_t','int32_t','uint16_t','int16_t','uint8_t','int8_t','uint64_t','int64_t','uintptr_t','true','false','NULL'}
  unknown={t for t in tokens if t not in allowed and not re.fullmatch(r'(?:v\d+|arg\d+|frame)(?:_\d+)?|label_[0-9a-f]+|dependency_[0-9a-f]+',t)}
  if unknown:raise ValueError('unknown identifiers '+str(sorted(unknown)))
  if re.search(r'\breturn\s*;',body):raise ValueError('missing return')
  if re.search(r'\breturn\s+(?![01];)',body):raise ValueError('R0 is propagated from decoder calls or self; resolve the decoder return contracts before translating (evidence/message-dispatcher-return-contracts.asm)')
  body=re.sub(r'(?m)^(\s*)((?:(?:u?int(?:8|16|32|64)_t)|unsigned int|int|char|bool)\s+\*?(?:v|arg)\d+;)',r'\1[[maybe_unused]] \2',body)
  row={k:job[k] for k in ('addr','name','symbols','source','output','output_sha256','assertions','assertions_sha256')};row.update(assembly_corrections=corrections,dependencies=sorted(names),null_frame_guard=bool(re.search(r'if\s*\(!frame\)\s*(?:\{\s*)?return 0;',body)))
  rows.append(row);bodies.append(body)
  for name in names:used[name]=job['dependencies'][name]
 except ValueError as error:rejected.append({'addr':job['addr'],'name':job['name'],'reason':str(error)})
# Shared addresses must have the same ABI contract. Keep an original symbol as
# their canonical link identity; test events identify the original address.
canonical={}
for name in sorted(used):
 dep=used[name];previous=canonical.get(dep['addr'])
 if previous and (dep['types']!=previous['types'] or dep['return']!=previous['return']):raise ValueError('incompatible aliases '+name)
 if not previous:canonical[dep['addr']]=dep
source=['// Complete dispatchers from typed Kuna output; see the evidence paths in the manifest.','#include "can59/abi/MessageDispatchers.hpp"','#include <cstring>','static_assert(sizeof(void*)==4);','extern "C" int __aeabi_idiv(int,int);'];header=['#pragma once','#include <cstdint>']
source += ['extern "C" int __android_log_print(int,const char*,const char*,...);',
 'using DispatcherCallback=void(*)(int);',
 'static DispatcherCallback dispatcherCallback(void* self) {DispatcherCallback fn;std::memcpy(&fn,static_cast<uint8_t*>(self)+0xb30,4);return fn;}',
 'using DispatcherVirtual=void(*)(void*,unsigned,uint8_t*,unsigned);',
 'static DispatcherVirtual dispatcherVirtual54(void* self) {uintptr_t table;std::memcpy(&table,self,4);DispatcherVirtual fn;std::memcpy(&fn,reinterpret_cast<void*>(table+0x54),4);return fn;}',
 'static uint16_t dispatcherWord(uint8_t high,uint8_t low) {return uint16_t((uint16_t(high)<<8)|low);}',
 'uint8_t dispatcherFawPrevious[4]{};',
 'static const uint32_t dispatcherGeelyKeys[]={'+','.join(hex(elf.word(0x242708+4*i)) for i in range(33))+'};']
header.append('extern uint8_t dispatcherFawPrevious[4]; // Original anonymous BSS at 0x25bca8')
for addr,dep in sorted(canonical.items(),key=lambda x:int(x[0],16)):
 source.append('extern "C" '+dep['return']+' dependency_'+addr[2:]+'('+','.join(dep['types'])+') __asm__("'+dep['symbol']+'");')
for row,body in zip(rows,bodies):
 ident='dispatcher_'+row['addr'][2:];decl='extern "C" uint32_t '+ident+'([[maybe_unused]] void* self,[[maybe_unused]] uint8_t* frame)'
 header.append(decl+' __asm__("'+row['symbols'][0]+'");');source+=['// '+row['addr']+' '+row['name'],decl+' '+body]
(ROOT/'abi/message_dispatchers.cpp').write_text('\n'.join(source)+'\n');(ROOT/'include/can59/abi/MessageDispatchers.hpp').write_text('\n'.join(header)+'\n');(ROOT/'reports/message-dispatchers.json').write_text(json.dumps(rows,indent=2)+'\n');(ROOT/'reports/message-dispatcher-dependencies.json').write_text(json.dumps(canonical,indent=2)+'\n');(ROOT/'reports/message-dispatchers-pending.json').write_text(json.dumps(rejected,indent=2)+'\n');print(json.dumps({'functions':len(rows),'dependencies':len(canonical),'remaining':len(rejected)}))
