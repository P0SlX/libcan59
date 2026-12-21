#!/usr/bin/env python3
"""Reconstruct key counters, vehicle subtype control and ARM status from typed Kuna and ARM evidence."""
from pathlib import Path
import hashlib,json,re,sys
ROOT=Path(__file__).resolve().parents[1];RE=ROOT.parent/'reverse-engineering'
all_jobs=json.loads((ROOT/'reports/typed-source-control.json').read_text())
jobs=[dict(x,source='abi/source_control.cpp') for x in all_jobs]
type_map={'uint1':'uint8_t','int1':'int8_t','uint2':'uint16_t','int2':'int16_t','uint4':'uint32_t','int4':'int32_t','uint8':'uint64_t','int8':'int64_t','float8':'double','float4':'float'}
sys.path.insert(0,str(RE/'scripts'))
from inventory import ELF
elf=ELF(ROOT.parent/'libcan59.so')
def splitargs(text):
 result=[];depth=0;start=0;quote=None;escaped=False
 for i,c in enumerate(text):
  if quote:
   if escaped:escaped=False
   elif c==chr(92):escaped=True
   elif c==quote:quote=None
   continue
  if c in ('"',"'"):quote=c
  elif c in '([{':depth+=1
  elif c in ')]}':depth-=1
  elif c==',' and not depth:result.append(text[start:i].strip());start=i+1
 if text[start:].strip():result.append(text[start:].strip())
 return result
def calls(body,name,fn):
 start=0;out=''
 while True:
  m=re.search(r'\b'+name+r'\(',body[start:])
  if not m:return out+body[start:]
  begin=start+m.start();op=start+m.end();end=op;depth=1
  while depth:
   if body[end]=='(':depth+=1
   elif body[end]==')':depth-=1
   end+=1
  out+=body[start:begin]+fn(splitargs(body[op:end-1]));start=end
# Global-state senders remain in the explicit pending manifest.
caches={}
def group_bits(text):
 # Parenthesize operands of bitwise OR/XOR at each nesting depth without
 # changing C precedence. This keeps compiler diagnostics enabled.
 def expression(value):
  pieces=[];start=0;i=0
  while i<len(value):
   if value[i]=='(':
    depth=1;j=i+1
    while depth:
     if value[j]=='(':depth+=1
     elif value[j]==')':depth-=1
     j+=1
    pieces.append(value[start:i+1]+expression(value[i+1:j-1])+')');start=j;i=j
   else:i+=1
  value=''.join(pieces)+value[start:]
  for op in ('|','^'):
   depth=0;cut=[]
   for i,c in enumerate(value):
    if c in '([':depth+=1
    elif c in ')]':depth-=1
    elif c==op and not depth and (i==0 or value[i-1]!=op) and (i+1==len(value) or value[i+1]!=op):cut.append(i)
   if cut:
    parts=[];last=0
    for i in cut+[len(value)]:
     part=value[last:i].strip();parts.append('('+part+')' if ' & ' in part or ' ^ ' in part else part);last=i+1
    value=(' '+op+' ').join(parts)
  return value
 lines=[]
 for line in text.splitlines():
  if ' = ' in line and line.rstrip().endswith(';') and not line.lstrip().startswith(('if','else')):
   left,right=line.split(' = ',1);line=left+' = '+expression(right[:-1])+';'
  lines.append(line)
 return '\n'.join(lines)
rows=[];rejected=[];used={};bodies=[]
for job in jobs:
 try:
  if job['returncode']:raise ValueError('typed Kuna failed')
  if job['addr']=='0x1dac9c':raise ValueError('FiatDj subtype cases 0..3 define the complete payload; other subtype paths leave output bytes dependent on prior stack contents. Keep pending rather than claim deterministic C++ equivalence; evidence/source-control.asm.')
  text=(RE/job['output']).read_text()
  if hashlib.sha256(text.encode()).hexdigest()!=job['output_sha256']:raise ValueError('typed evidence changed')
  corrections=[]
  # Saved caller registers occupy packet scratch space in PUSH. Every byte
  # actually observed is subsequently written; model only the dead bits as zero.
  dead_initializers={
   '141624':('v5 = v2;','v5 = 0;'),
   '12c678':('v3 = v2;','v3 = 0;'), '13d976':('v4[0] = v2;','v4[0] = 0;'),
   '13f7b4':('v4 = v2;','v4 = 0;'), '14ccfa':('v4[0] = v2;','v4[0] = 0;'),
   '152f8e':('v3[0] = v2;','v3[0] = 0;'), '154b00':('v4[0] = v2;','v4[0] = 0;'),
   '1624b8':('v3 = v2;','v3 = 0;'), '165924':('v4[0] = v2;','v4[0] = 0;'),
   '16727a':('v6 = (unsigned short)((uint4)v2 >> 0x10);','v6 = 0;'),
   '170ec0':('v4 = v2;','v4 = 0;'),
   '17d616':('v5 = (unsigned short)((uint4)v1 >> 0x10);','v5 = 0;'),
   '181392':('v3 = v2;','v3 = 0;'), '1824c0':('v4[0] = v2;','v4[0] = 0;'),
   '19b806':('v3[0] = v2;','v3[0] = 0;'), '1a0a38':('v6 = v3;','v6 = 0;'),
   '1a3c68':('v3 = v1 & 0xffffff00;','v3 = 0;'), '1aa010':('v4 = v2;','v4 = 0;'),
   '1b7638':('v3[0] = v2;','v3[0] = 0;'), '1bdbe6':('v3[0] = v2;','v3[0] = 0;'),
   '1c44de':('v3[0] = v2;','v3[0] = 0;'), '1e75e8':('v4 = v2;','v4 = 0;'),
   '1ea120':('v3[0] = v2;','v3[0] = 0;'), '1eb192':('v3[0] = v2;','v3[0] = 0;'),
   '1f9952':('v3 = v2;','v3 = 0;')}
  if job['addr'][2:] in dead_initializers:
   before,after=dead_initializers[job['addr'][2:]]
   assert before in text,(job['addr'],before)
   text=text.replace(before,after)
   corrections.append('Saved caller-register bits outside the transmitted packet or overwritten by explicit STRB/STRH stores are modeled as zero. No incoming undefined register is read; see this function in source-control.asm.')
  if job['addr'] in ('0x19bec8','0x19e9de'):
   value='4' if job['addr']=='0x19bec8' else '3'
   text=text[:text.index('{')]+ '{ unsigned char packet[2] = {'+value+',0x13}; senderTransmit(self,0x24,packet,2); }'
   corrections.append('Restore the two byte stores at SP+4 and SP+5: Kuna CONCAT31 shifted the already positioned 0x13 byte. Both transmitted bytes are explicitly defined by STRB.')
  if job['addr'] in ('0x1553a8','0x1801b4','0x193c4e','0x1afc48'):
   text=re.sub(r'  undefined3 v5;[^\n]*\n','',text)
   text=re.sub(r'  v5 = \(undefined3\)\(\(uint4\)v[12] >> 8\);','',text)
   text=text.replace('CONCAT31(v5,','CONCAT31(0,')
   corrections.append('The three saved high bytes are overwritten or lie outside the two-byte payload. Start the packet word with its explicit low byte instead of reading saved R1.')
  if job['addr']=='0x180a3c':
   text=text[:text.index('{')]+ '{ unsigned v2 = _ZNK4CCan13GetCanSubTypeEv(self); unsigned char packet[2] = {static_cast<unsigned char>(v2 == 2 ? 7 : 1),0x13}; senderTransmit(self,0x24,packet,2); }'
   corrections.append('Reconstruct STRB SP+5=0x13 and STRB SP+4=(subtype==2?7:1); the overlapping undefined3 stack view is unnecessary.')
  if job['addr']=='0x1b7e86':
   text=text.replace('v3._1_3_ = (undefined3)((uint4)v2 >> 8);','v3 = 0;')
   corrections.append('Only bytes zero and one are transmitted; both are explicitly stored. Saved R1 high bits are outside the observable packet.')
  if job['addr']=='0x1ec9a0':
   text=text[:text.index('{')]+ '{ unsigned value; if (_ZNK4CCan13GetCanSubTypeEv(self)==3) value=0x80; else if (_ZNK4CCan13GetCanSubTypeEv(self)==2) value=0xc0; else value=_ZNK4CCan13GetCanSubTypeEv(self)==1?0:0x40; senderCommand2(self,0xc1,value,0); }'
   corrections.append('Recover omitted R2/R3 SendCmd2 arguments from 0x1ec9a8..0x1ec9d2: subtype 3->0x80, 2->0xc0, 1->0, other->0x40; second byte is zero. Preserve repeated subtype calls.')
  stack=list(re.finditer(r'(?m)^  (.+?) (\*?v\d+)( \[\d+\])?; // stack - (0x[0-9a-f]+)',text))
  if stack:
   extent=max(int(m[4],16) for m in stack)
   for m in stack:
    typ=m[1]+('*' if m[2].startswith('*') else '');name=m[2].lstrip('*');arr=m[3]
    cast=typ+' (*)'+arr if arr else typ+'*'
    text=text.replace(m[0],'  auto& '+name+' = *reinterpret_cast<'+cast+'>(stackStorage + '+str(extent-int(m[4],16))+');')
   text=text.replace('{','{\n  alignas(8) uint8_t stackStorage['+str((extent+7)&~7)+'];',1)
   corrections.append('Recreate contiguous scratch storage using the original stack offsets; preserve adjacent bytes during copies.')
  text=re.sub(r'//[^\n]*','',text);body=text[text.index('{'):text.rindex('}')+1]
  body=body.replace('dat_252818','(&__stack_chk_guard)')
  for address in caches:body=body.replace('dat_'+address,'sourceCache_'+address)
  def formatted(args,prefix,name):
   fmt=args[prefix-1]
   if not fmt.startswith('"'):raise ValueError('nonliteral format')
   formats=re.findall(r'%(?:[-+ #0]*\d*(?:\.\d+)?)?([diuxXsc%])',fmt)
   if fmt.count('%')!=len(formats):raise ValueError('unsupported format '+fmt)
   count=sum(f!='%' for f in formats)
   if len(args)<prefix+count:raise ValueError('missing format argument')
   return name+'('+','.join(args[:prefix+count])+')'
  body=calls(body,r'__android_log_print(?:_veneer)?',lambda a:formatted(a,3,'__android_log_print'))
  body=calls(body,r'sprintf(?:_veneer)?',lambda a:formatted(a,2,'std::sprintf'))
  body=calls(body,'memcpy_veneer',lambda a:'memcpy('+','.join(a[:3])+')')
  body=body.replace('memcpy_veneer(','memcpy(').replace('strcpy_veneer(','strcpy(').replace('strcpy(','std::strcpy(')
  # Kuna's char casts here encode signed-byte loads or SXTB. ARM plain char
  # is unsigned; use an explicit signed type for those expressions.
  if '(char)' in body:
   body=body.replace('(char)','(int8_t)').replace("'\\xff'",'-1')
   corrections.append('Use int8_t for recovered signed-byte arithmetic/branches (LDRSB/SXTB); byte stores retain the same low eight bits.')
  body=re.sub(r'(v\d+\[2\] == )\*(v\d+)',r'\1(uint4)*\2',body)
  body=re.sub(r'CONCAT([1-8])([1-8])\(',r'senderConcat<\1,\2>(',body)
  body=re.sub(r'SUB([1248])([1248])\(',r'senderSub<\2>(',body)
  body=re.sub(r'(v\d+(?:\[[^]\n]+\])?)\._(\d+)_(\d+)_ = ([^;]+);',r'senderStore<\2,\3>(\1,\4);',body)
  body=re.sub(r'(v\d+(?:\[[^]\n]+\])?)\._(\d+)_(\d+)_',r'senderPart<\2,\3>(\1)',body)
  body=re.sub(r'\(undefined3\)(v\d+(?:\[[^]\n]+\])?)',r'senderPart<0,3>(\1)',body)
  body=body.replace('(**(code **)(*(int4 *)self + 0x2c))','senderTransmit')
  function_pointers=re.findall(r'code \*(v\d+);',body)
  body=body.replace('*(code **)(*(int4 *)self + 0x2c)','senderSendFunction(self)')
  for variable in function_pointers:
   if not re.search(r'\b'+variable+r' = senderSendFunction\(self\);',body):continue
   body=body.replace('code *'+variable+';','SenderDataFn '+variable+';').replace('(*'+variable+')(','senderIndirect('+variable+',')
  def indirect(a):
   if len(a)<5:raise ValueError('Missing indirect SendCanData argument')
   return 'senderIndirect('+','.join(a[:3]+['(void*)('+a[3]+')',a[4]])+')'
  body=calls(body,'senderIndirect',indirect)

  body=body.replace('(**(code **)(*(int4 *)self + 0x30))','senderCommand1')
  body=body.replace('(**(code **)(*(int4 *)self + 0x34))','senderCommand2')
  body=body.replace('*(code **)(*(int4 *)self + 0x34)','senderCommand2Function(self)')
  for variable in function_pointers:
   if not re.search(r'\b'+variable+r' = senderCommand2Function\(self\);',body):continue
   body=body.replace('code *'+variable+';','SenderCommand2Fn '+variable+';').replace('(*'+variable+')(',variable+'(')
  def transmit(a):
   if len(a)<4:raise ValueError('Missing virtual SendCanData argument')
   return 'senderTransmit('+','.join(a[:2]+['(void*)('+a[2]+')',a[3]])+')'
  body=calls(body,'senderTransmit',transmit)
  body=body.replace('(**(code **)(*(int4 *)self + 0x18))','senderConnect')
  body=group_bits(body)
  unresolved=sorted(set(re.findall(r'\bcode\b|\w*Stack\w*|dat_[0-9a-f]+|CONCAT\d+|[ZS]EXT\d+|\.\_',body)))
  if unresolved:raise ValueError('Unresolved binary constructs: '+', '.join(unresolved))
  names=set(re.findall(r'\b(_Z\w+)\(',body))
  if names-job['dependencies'].keys():raise ValueError('unasserted dependency '+str(names-job['dependencies'].keys()))
  for name in names:
   dep=job['dependencies'][name]
   ident='dependency_'+dep['addr'][2:]
   body=re.sub(r'\b'+re.escape(name)+r'\b',ident,body)
  for arg,typ in zip(['self']+['param'+str(i) for i in range(1,len(job['types']))],job['types']):
   if '*' not in typ:continue
   body=re.sub(r'\((?:int4|uint4)\)'+arg+r'(?![A-Za-z0-9_\[])','(uintptr_t)'+arg,body)
  body=re.sub(r'\b('+ '|'.join(type_map)+r')\b',lambda m:type_map[m[1]],body)
  body=body.replace('memcpy(', 'std::memcpy(').replace('memset(', 'std::memset(').replace('memcmp(', 'std::memcmp(')
  tokens=set(re.findall(r'\b[A-Za-z_]\w*\b',re.sub(r"'(?:\\.|[^'])+'|\"(?:\\.|[^\"])*\"",'',body)))
  allowed={'packet','static_cast','SenderDataFn','senderSendFunction','senderIndirect','SenderCommand2Fn','senderCommand1','senderCommand2','senderCommand2Function','self','param1','for','do','while','alignas','auto','reinterpret_cast','stackStorage','__stack_chk_guard','__stack_chk_fail','senderConcat','senderSub','senderStore','senderPart','senderTransmit','senderConnect','const','sprintf','strcpy','double','float','__android_log_print','return','if','else','switch','case','default','break','goto','int','unsigned','signed','short','long','char','bool','void','std','memcpy','memset','memcmp','__aeabi_idiv','__aeabi_uidiv','uint32_t','int32_t','uint16_t','int16_t','uint8_t','int8_t','uint64_t','int64_t','uintptr_t','true','false','NULL'}
  unknown={t for t in tokens if t not in allowed and not t.startswith('sourceCache_') and not re.fullmatch(r'(?:v\d+|arg\d+|param\d+|low|value)(?:_\d+)?|label_[0-9a-f]+|dependency_[0-9a-f]+',t)}
  if unknown:raise ValueError('unknown identifiers '+str(sorted(unknown)))
  body=re.sub(r'(?m)^(\s*)((?:(?:u?int(?:8|16|32|64)_t)|unsigned int|int|char|bool|void)\s+\*?(?:v\d+|arg\d+|value(?:_\d+)?|low);)',r'\1[[maybe_unused]] \2',body)
  row={k:job[k] for k in ('addr','name','symbols','source','return','types','output','output_sha256','assertions','assertions_sha256')};row.update(evidence='evidence/source-sender-return-callees.asm' if job['addr']=='0x141772' else 'evidence/source-control.asm',assembly_corrections=corrections,dependencies=sorted(names))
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
source=['// Source-information senders from typed Kuna output; see the evidence paths in the manifest.','#include "can59/abi/SourceControl.hpp"','#include <cstring>','#include <cstdio>','static_assert(sizeof(void*)==4);','extern "C" int __aeabi_idiv(int,int);','extern "C" unsigned __aeabi_uidiv(unsigned,unsigned);'];header=['#pragma once','#include <cstdint>']
source += [r"""
template<unsigned Offset,unsigned Size,class T> static uint64_t senderPart(const T& value) {
  static_assert(Offset+Size<=sizeof(T));uint64_t out=0;
  std::memcpy(&out,reinterpret_cast<const uint8_t*>(&value)+Offset,Size);return out;
}
template<unsigned Offset,unsigned Size,class T,class V> static void senderStore(T& value,V part) {
  static_assert(Offset+Size<=sizeof(T));const uint64_t bits=static_cast<uint64_t>(part);
  std::memcpy(reinterpret_cast<uint8_t*>(&value)+Offset,&bits,Size);
}
template<unsigned High,unsigned Low,class H,class L> static uint64_t senderConcat(H high,L low) {
  static_assert(High+Low<=8);return ((uint64_t(high)&((uint64_t(1)<<(High*8))-1))<<(Low*8))|(uint64_t(low)&((uint64_t(1)<<(Low*8))-1));
}
template<unsigned Size,class T> static uint64_t senderSub(T value,unsigned offset) {
  uint64_t bits=0;std::memcpy(&bits,&value,sizeof(T));return (bits>>(offset*8))&((uint64_t(1)<<(Size*8))-1);
}
using SenderDataFn=unsigned(*)(void*,unsigned,void*,unsigned);
[[maybe_unused]] static SenderDataFn senderSendFunction(void* self) {
 uintptr_t table,target;std::memcpy(&table,self,4);std::memcpy(&target,reinterpret_cast<void*>(table+0x2c),4);return reinterpret_cast<SenderDataFn>(target);
}
[[maybe_unused]] static unsigned senderIndirect(SenderDataFn function,void* self,unsigned command,void* data,unsigned length) {return function(self,command,data,length);}
using SenderCommand2Fn=void(*)(void*,unsigned,unsigned char,unsigned char);
[[maybe_unused]] static SenderCommand2Fn senderCommand2Function(void* self) {
 uintptr_t table,target;std::memcpy(&table,self,4);std::memcpy(&target,reinterpret_cast<void*>(table+0x34),4);return reinterpret_cast<SenderCommand2Fn>(target);
}
[[maybe_unused]] static void senderCommand2(void* self,unsigned command,unsigned char a,unsigned char b) {senderCommand2Function(self)(self,command,a,b);}
[[maybe_unused]] static void senderCommand1(void* self,unsigned command,unsigned char a) {
 uintptr_t table,target;std::memcpy(&table,self,4);std::memcpy(&target,reinterpret_cast<void*>(table+0x30),4);reinterpret_cast<void(*)(void*,unsigned,unsigned char)>(target)(self,command,a);
}
[[maybe_unused]] static unsigned senderTransmit(void* self,unsigned command,void* data,unsigned length) {
  uintptr_t table,target;std::memcpy(&table,self,4);std::memcpy(&target,reinterpret_cast<void*>(table+0x2c),4);
  return reinterpret_cast<unsigned(*)(void*,unsigned,void*,unsigned)>(target)(self,command,data,length);
}
[[maybe_unused]] static unsigned senderConnect(void* self) {
  uintptr_t table,target;std::memcpy(&table,self,4);std::memcpy(&target,reinterpret_cast<void*>(table+0x18),4);
  return reinterpret_cast<unsigned(*)(void*)>(target)(self);
}
"""]
source+=['extern \"C\" int32_t __stack_chk_guard;','extern \"C\" [[noreturn]] void __stack_chk_fail();']
for address,size in caches.items():
 declaration='uint8_t sourceCache_'+address+('['+str(size)+']' if size>1 else '')
 source.append(declaration+'{};');header.append('extern '+declaration+';')
source.append('extern \"C\" int __android_log_print(int,const char*,const char*,...);')
for addr,dep in sorted(canonical.items(),key=lambda x:int(x[0],16)):
 source.append('extern "C" '+dep['return']+' dependency_'+addr[2:]+'('+','.join(dep['types'])+') __asm__("'+dep['symbol']+'");')
for row,body in zip(rows,bodies):
 ident='source_control_'+row['addr'][2:];params=['[[maybe_unused]] void* self']+['[[maybe_unused]] '+t+' param'+str(i) for i,t in enumerate(row['types'][1:],1)];decl='extern "C" '+row['return']+' '+ident+'('+','.join(params)+')'
 header.append(decl+' __asm__("'+row['symbols'][0]+'");');source+=['// '+row['addr']+' '+row['name'],decl+' '+body]
(ROOT/'abi/source_control.cpp').write_text('\n'.join(source)+'\n');(ROOT/'include/can59/abi/SourceControl.hpp').write_text('\n'.join(header)+'\n');(ROOT/'reports/source-control.json').write_text(json.dumps(rows,indent=2)+'\n');(ROOT/'reports/source-control-dependencies.json').write_text(json.dumps(canonical,indent=2)+'\n');(ROOT/'reports/source-control-pending.json').write_text(json.dumps(rejected,indent=2)+'\n');print(json.dumps({'functions':len(rows),'dependencies':len(canonical),'remaining':len(rejected)}))
