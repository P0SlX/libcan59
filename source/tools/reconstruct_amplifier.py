#!/usr/bin/env python3
"""Reconstruct amplifier encoders, decoders and equalizer methods from typed ARM evidence."""
from pathlib import Path
import hashlib,json,re
from time_sender_stack import restore_direct_copies
ROOT=Path(__file__).resolve().parents[1];RE=ROOT.parent/'reverse-engineering'
jobs=json.loads((ROOT/'reports/typed-amplifier.json').read_text())
batch_path=RE/'evidence/typed-amplifier/batch.json';metadata={hex(f['address']):f for f in json.loads(batch_path.read_text())['functions']}
assembly=(RE/'evidence/amplifier.asm').read_text();types={'int4':'int32_t','uint4':'uint32_t','int2':'int16_t','uint2':'uint16_t','int1':'int8_t','uint1':'uint8_t'}
header=['#pragma once','#include <cstdint>','// Opaque ARM32 profile instances retain their original object layouts.']
source=['// Reconstructed amplifier methods; instruction evidence in reports/amplifier.json.','#include "can59/abi/Amplifier.hpp"','#include <cstring>','static_assert(sizeof(void*)==4);','extern "C" int32_t __stack_chk_guard;','extern "C" [[noreturn]] void __stack_chk_fail();',r'''
struct Packet24 {
 uint8_t bytes[3];
 operator uint32_t() const {return uint32_t(bytes[0])|(uint32_t(bytes[1])<<8)|(uint32_t(bytes[2])<<16);}
 Packet24& operator=(uint32_t value) {for(unsigned i=0;i<3;++i)bytes[i]=uint8_t(value>>(i*8));return *this;}
};
static_assert(sizeof(Packet24)==3 && alignof(Packet24)==1);
template<unsigned High,unsigned Low,class H,class L> static uint64_t packetConcat(H high,L low) {
 static_assert(High+Low<=8);return ((uint64_t(high)&((uint64_t(1)<<(High*8))-1))<<(Low*8))|(uint64_t(low)&((uint64_t(1)<<(Low*8))-1));
}
template<unsigned Offset,unsigned Size,class T> static uint64_t packetPart(const T& value) {
 static_assert(Offset+Size<=sizeof(T));uint64_t result=0;std::memcpy(&result,reinterpret_cast<const uint8_t*>(&value)+Offset,Size);return result;
}
template<unsigned Offset,unsigned Size,class T,class V> static void packetStore(T& value,V part) {
 static_assert(Offset+Size<=sizeof(T));const uint64_t bits=static_cast<uint64_t>(part);std::memcpy(reinterpret_cast<uint8_t*>(&value)+Offset,&bits,Size);
}
static void commandAmp(void* self,unsigned command,unsigned char first,unsigned char second) {
 uintptr_t table,target;std::memcpy(&table,self,4);std::memcpy(&target,reinterpret_cast<void*>(table+0x34),4);reinterpret_cast<void(*)(void*,unsigned,unsigned char,unsigned char)>(target)(self,command,first,second);
}
static void transmitAmp(void* self,unsigned command,void* bytes,unsigned length) {
 uintptr_t table,target;std::memcpy(&table,self,4);std::memcpy(&target,reinterpret_cast<void*>(table+0x2c),4);
 reinterpret_cast<unsigned(*)(void*,unsigned,void*,unsigned)>(target)(self,command,bytes,length);
}
''']
deps={}
for job in jobs:
 for dep in job['dependencies'].values():
  if dep['addr'] in deps:assert (dep['return'],dep['types'])==(deps[dep['addr']]['return'],deps[dep['addr']]['types'])
  deps[dep['addr']]=dep
for addr,dep in deps.items():source.append('extern \"C\" '+dep['return']+' dependency_'+addr[2:]+'('+','.join(dep['types'])+') __asm__(\"'+dep['symbol']+'\");')
rows=[];copies={}
for job in jobs:
 assert job['returncode']==0
 for field,key in [('output','output_sha256'),('assertions','assertions_sha256'),('json_output','json_sha256')]:assert hashlib.sha256((RE/job[field]).read_bytes()).hexdigest()==job[key]
 text=(RE/job['output']).read_text();meta=metadata[job['addr']];assert meta['code']+'\n'==text
 asm=assembly.split('// '+job['addr']+' ')[1].split('\n// ')[0];text,copies[job['addr']]=restore_direct_copies(text,meta,asm)
 corrections=[]
 for v in meta['variables']:
  if v['kind']!='stack' or v['stack_offset'] is None:continue
  typ=v['type'];name=v['name'];offset=-v['stack_offset']
  if typ.startswith('undefined'):
   old=re.search(r'(?m)^  (.+?) \*?'+name+r'(?: \[\d+\])?;',text)
   if old:typ=old[1]
   else:continue
   if typ=='undefined3':typ='Packet24'
  a=re.search(r'\[(\d+)\]',typ);decl=typ[:typ.index('[')].strip()+' '+name+' ['+a[1]+'];' if a else typ+' '+name+';'
  text=re.sub(r'(?m)^  [A-Za-z_][A-Za-z0-9_ *]*? \*?'+name+r'(?: \[\d+\])?;(?: //[^\n]*)?$', '  '+decl+' // stack - '+hex(offset),text)
 stack=list(re.finditer(r'(?m)^  (.+?) (\*?v\d+)( \[\d+\])?; // stack - (0x[0-9a-f]+)',text))
 if stack:
  extent=(max(int(m[4],16) for m in stack)+7)&~7
  for m in stack:
   typ=m[1]+('*' if m[2].startswith('*') else '');name=m[2].lstrip('*');arr=m[3];cast=typ+' (*)'+arr if arr else typ+'*'
   text=text.replace(m[0],'  auto& '+name+' = *reinterpret_cast<'+cast+'>(scratch + '+str(extent-int(m[4],16))+');')
  text=text.replace('{','{\n  alignas(8) uint8_t scratch['+str(extent)+']{};',1)
  corrections.append('Preserve contiguous packet scratch using typed stack offsets and 8-byte alignment; transmit only the original explicit length.')
 text=re.sub(r'//[^\n]*','',text);body=text[text.index('{'):text.rindex('}')+1]
 body=body.replace('dat_252818','(&__stack_chk_guard)').replace('(int4)self','(uintptr_t)self').replace('(uint4)self','(uintptr_t)self')
 body=body.replace('(**(code **)(*(int4 *)self + 0x2c))','transmitAmp')
 body=body.replace('(**(code **)(*(int4 *)self + 0x34))','commandAmp')
 body=body.replace('transmitAmp(self,0x84,&v1,2,self)','transmitAmp(self,0x84,&v1,2)')
 if job['addr']=='0x15c10a':
  body=body.replace('undefined3 v1;','uint4 v1;').replace('v4 = self;','v4 = (uintptr_t)self;').replace('v4 = (void *)','v4 = (uint4)')
  body=body.replace('(uint1)((unsigned int *)self)[0x47f] & 1 | (uint1)((((uint4 *)self)[0x47e] & 3) << 1)','((uint1)((unsigned int *)self)[0x47f] & 1) | (uint1)((((uint4 *)self)[0x47e] & 3) << 1)')
  body=body.replace('param2 & 1 | (uint1)', '(param2 & 1) | (uint1)').replace('(uint1)((unsigned int *)self)[0x47f] & 1 | param2 << 1','((uint1)((unsigned int *)self)[0x47f] & 1) | (param2 << 1)')
 for dep in job['dependencies'].values():body=re.sub(r'\b'+re.escape(dep['symbol'])+r'\b','dependency_'+dep['addr'][2:],body)
 body=body.replace('(char[3])','(uint32_t)').replace('(char)','(int8_t)').replace('(undefined3)','(uint32_t)')
 body=re.sub(r'CONCAT([1-8])([1-8])\(',r'packetConcat<\1,\2>(',body)
 body=re.sub(r'(v\d+(?:\[[^]\n]+\])?)\._(\d+)_(\d+)_ = ([^;]+);',r'packetStore<\2,\3>(\1,\4);',body)
 body=re.sub(r'(v\d+(?:\[[^]\n]+\])?)\._(\d+)_(\d+)_',r'packetPart<\2,\3>(\1)',body)
 body=re.sub(r'\b('+ '|'.join(types)+r')\b',lambda m:types[m[1]],body)
 assert not re.search(r'\b(?:code|dat_[0-9a-f]+|undefined\d*|CONCAT\d+)\b|\.\_',body),(job['addr'],body)
 param_types=job['types']
 decl='extern "C" '+job['return']+' amplifier_'+job['addr'][2:]+'('+','.join('[[maybe_unused]] '+typ+' '+('self' if i==0 else 'param'+str(i)) for i,typ in enumerate(param_types))+')'
 header.append(decl+' __asm__("'+job['symbols'][0]+'");');source+=['// '+job['addr']+' '+job['name'],decl+' '+body]
 row=dict(job);row.update(source_types=param_types,assembly_corrections=corrections,evidence='evidence/amplifier.asm')
 rows.append(row)
(ROOT/'abi/amplifier.cpp').write_text('\n'.join(source)+'\n');(ROOT/'include/can59/abi/Amplifier.hpp').write_text('\n'.join(header)+'\n')
(ROOT/'reports/amplifier.json').write_text(json.dumps(rows,indent=2)+'\n');(ROOT/'reports/amplifier-stack-copies.json').write_text(json.dumps(copies,indent=2)+'\n');(ROOT/'reports/amplifier-dependencies.json').write_text(json.dumps(deps,indent=2)+'\n');print(json.dumps({'functions':len(rows),'dependencies':len(deps)}))
