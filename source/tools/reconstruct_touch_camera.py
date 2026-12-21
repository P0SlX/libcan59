#!/usr/bin/env python3
"""Reconstruct touch packet encoders and camera callback methods from typed ARM evidence."""
from pathlib import Path
import hashlib,json,re
from time_sender_stack import restore_direct_copies
ROOT=Path(__file__).resolve().parents[1];RE=ROOT.parent/'reverse-engineering'
jobs=json.loads((ROOT/'reports/typed-touch-camera.json').read_text())
batch_path=RE/'evidence/typed-touch-camera/batch.json';metadata={hex(f['address']):f for f in json.loads(batch_path.read_text())['functions']}
assembly=(RE/'evidence/touch-camera.asm').read_text();types={'int4':'int32_t','uint4':'uint32_t','int2':'int16_t','uint2':'uint16_t','int1':'int8_t','uint1':'uint8_t'}
header=['#pragma once','#include <cstdint>','using CameraCallback=int(*)(unsigned long);']
source=['// Reconstructed touch/camera methods; instruction evidence in reports/touch-camera.json.','#include "can59/abi/TouchCamera.hpp"','#include <cstring>','static_assert(sizeof(void*)==4);','extern "C" int32_t __stack_chk_guard;','extern "C" [[noreturn]] void __stack_chk_fail();',r'''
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
static void transmitTouch(void* self,unsigned command,void* bytes,unsigned length) {
 uintptr_t table,target;std::memcpy(&table,self,4);std::memcpy(&target,reinterpret_cast<void*>(table+0x2c),4);
 reinterpret_cast<unsigned(*)(void*,unsigned,void*,unsigned)>(target)(self,command,bytes,length);
}
''']
rows=[];copies={}
for job in jobs:
 assert not job['dependencies'] and job['returncode']==0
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
 body=body.replace('(**(code **)(*(int4 *)self + 0x2c))','transmitTouch')
 callback=re.findall(r'\(\(code \*\*\)self\)\[(0x[0-9a-f]+|[0-9]+)\]',body)
 body=body.replace('((code **)self)','reinterpret_cast<CameraCallback*>(self)')
 body=re.sub(r'\*\(code \*\*\)\((.*?)\)',r'*reinterpret_cast<CameraCallback*>(\1)',body)
 body=body.replace('(char[3])','(uint32_t)').replace('(char)','(int8_t)').replace('(undefined3)','(uint32_t)')
 body=re.sub(r'CONCAT([1-8])([1-8])\(',r'packetConcat<\1,\2>(',body)
 body=re.sub(r'(v\d+(?:\[[^]\n]+\])?)\._(\d+)_(\d+)_ = ([^;]+);',r'packetStore<\2,\3>(\1,\4);',body)
 body=re.sub(r'(v\d+(?:\[[^]\n]+\])?)\._(\d+)_(\d+)_',r'packetPart<\2,\3>(\1)',body)
 body=re.sub(r'\b('+ '|'.join(types)+r')\b',lambda m:types[m[1]],body)
 assert not re.search(r'\b(?:code|dat_[0-9a-f]+|undefined\d*|CONCAT\d+)\b|\.\_',body),(job['addr'],body)
 setter='SetRtCamCallBack' in job['name']
 if setter:
  body=body.replace('((void **)self)','reinterpret_cast<CameraCallback*>(self)')
  body=re.sub(r'\*\(void \*\*\)\((.*?)\)',r'*reinterpret_cast<CameraCallback*>(\1)',body)
 param_types=['CameraCallback' if setter and i==1 else typ for i,typ in enumerate(job['types'])]
 decl='extern "C" '+job['return']+' touchCamera_'+job['addr'][2:]+'('+','.join('[[maybe_unused]] '+typ+' '+('self' if i==0 else 'param'+str(i)) for i,typ in enumerate(param_types))+')'
 header.append(decl+' __asm__("'+job['symbols'][0]+'");');source+=['// '+job['addr']+' '+job['name'],decl+' '+body]
 row=dict(job);row.update(source_types=param_types,assembly_corrections=corrections,evidence='evidence/touch-camera.asm')
 if callback:row['callback_offset']=int(callback[0],0)*4
 if setter:
  m=re.search(r'reinterpret_cast<CameraCallback\*>\(self\)\[(0x[0-9a-f]+|[0-9]+)\]',body)
  if m:row['callback_offset']=int(m[1],0)*4
  else:
   m=re.search(r'reinterpret_cast<CameraCallback\*>\(\(uintptr_t\)self \+ (0x[0-9a-f]+|[0-9]+)\)',body);assert m,body;row['callback_offset']=int(m[1],0)
 rows.append(row)
(ROOT/'abi/touch_camera.cpp').write_text('\n'.join(source)+'\n');(ROOT/'include/can59/abi/TouchCamera.hpp').write_text('\n'.join(header)+'\n')
(ROOT/'reports/touch-camera.json').write_text(json.dumps(rows,indent=2)+'\n');(ROOT/'reports/touch-camera-stack-copies.json').write_text(json.dumps(copies,indent=2)+'\n');print(json.dumps({'functions':len(rows),'callback_methods':sum('callback_offset' in row for row in rows)}))
