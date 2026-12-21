#!/usr/bin/env python3
"""Reconstruct source-information senders from Kuna output and ARM evidence."""
from pathlib import Path
import hashlib,json,re,sys
ROOT=Path(__file__).resolve().parents[1];RE=ROOT.parent/'reverse-engineering'
jobs=json.loads((ROOT/'reports/typed-formatted-sources.json').read_text())
media_manifest=ROOT/'reports/media-state.json'
if media_manifest.exists():
 covered={x['addr'] for x in json.loads(media_manifest.read_text())};jobs=[x for x in jobs if x['addr'] not in covered]
details_manifest=ROOT/'reports/media-details.json'
if details_manifest.exists():
 covered={x['addr'] for x in json.loads(details_manifest.read_text())};jobs=[x for x in jobs if x['addr'] not in covered]
control_manifest=ROOT/'reports/source-control.json'
if control_manifest.exists():
 covered={x['addr'] for x in json.loads(control_manifest.read_text())};jobs=[x for x in jobs if x['addr'] not in covered]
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
byte_tables={}
rows=[];rejected=[];used={};bodies=[]
for job in jobs:
 try:
  if job['returncode']:raise ValueError('typed Kuna failed')
  if job['addr'] in ('0x1417e8','0x1b7680'):
   raise ValueError('SendSourceInfo virtual ABI returns unsigned R0, but the final callee has an unresolved return contract. Preserve as pending until CalcKeyCnt/DealCarType R0 behavior is reconstructed; evidence/source-senders.asm.')
  text=(RE/job['output']).read_text()
  if hashlib.sha256(text.encode()).hexdigest()!=job['output_sha256']:raise ValueError('typed evidence changed')
  if job['addr']=='0x138a30':text=text.replace('char v5 [13];','char v5 [13]; // stack - 0x21')
  if job['addr']=='0x165e58':text=text.replace('char v5 [15];','char v5 [15]; // stack - 0x23')
  if job['addr']=='0x158b48':text=text.replace('char v8 [8];','char v8 [16]; // stack - 0x2c')
  stack=list(re.finditer(r'(?m)^  (.+?) (\*?(?:v\d+|dest|format|low|high))( \[\d+\])?; // stack - (0x[0-9a-f]+)',text))
  corrections=[]
  anonymous=set(re.findall(r'&Stack([0-9a-f]{8})',text))
  if stack or anonymous:
   extent=max([int(m[4],16) for m in stack]+[0x100000000-int(x,16) for x in anonymous])
   for m in stack:
    typ=m[1]+('*' if m[2].startswith('*') else '');name=m[2].lstrip('*');arr=m[3]
    cast=typ+' (*)'+arr if arr else typ+'*'
    text=text.replace(m[0],'  [[maybe_unused]] auto& '+name+' = *reinterpret_cast<'+cast+'>(stackStorage + '+str(extent-int(m[4],16))+');')
   text=text.replace('{','{\n  alignas(8) uint8_t stackStorage['+str((extent+7)&~7)+'];',1)
   for address in anonymous:text=text.replace('&Stack'+address,'((char*)(stackStorage+'+str(extent-(0x100000000-int(address,16)))+'))')
   corrections.append('Recreate contiguous scratch storage using the original stack offsets; preserve adjacent bytes during copies.')
  text=re.sub(r'//[^\n]*','',text);body=text[text.index('{'):text.rindex('}')+1]
  if job['addr']=='0x158b48':
   body=body.replace('v2 = v6;','v2 = 0;').replace('v2 = v7;','v2 = 0;')
   corrections.append('The 16-byte local clear spans the text and metadata at stack -0x2c; preserve their overlap. At the single-integer formatting branches, the extra R3 word is unused and modeled as zero.')
  if job['addr']=='0x170a68':
   body=body.replace('v2 = v5;','v2 = 0;').replace('v2 = v6;','v2 = 0;')
   corrections.append('The volume path uses only one integer conversion; the undefined extra R3 word does not belong to that format and is modeled as zero.')
  body=body.replace('dat_252818','(&__stack_chk_guard)')
  for address in caches:body=body.replace('dat_'+address,'sourceCache_'+address)
  body=re.sub(r'\(\(union \{ double from; unsigned long long to; \}\)\{ \.from = (.*?) \}\)\.to',r'senderDoubleBits(\1)',body)
  for match in list(re.finditer(r'(?:(?:memcpy)|(?:memcpy_veneer))\(([^,]+),&dat_([0-9a-f]+),(0x[0-9a-f]+|[0-9]+)\)',body)):
   address=int(match[2],16);count=int(match[3],0)
   section=next((x for x in elf.sections if x['addr']<=address and address+count<=x['addr']+x['size']),None)
   if not section or section['name']!='.rodata':continue
   off=elf.offset(address,count);byte_tables[match[2]]=list(elf.data[off:off+count]);body=body.replace('&dat_'+match[2],'senderBytes_'+match[2])
  def formatted(args):
   fmt=args[1]
   choices=[fmt] if fmt.startswith('"') else re.findall(r'\b'+re.escape(fmt)+r' = ("[^"\n]*");',body) if re.fullmatch(r'\w+',fmt) else []
   if not choices:raise ValueError('Unresolved format choice '+fmt)
   counts=[];padding=[]
   for choice in choices:
    specs=re.findall(r'%(?:[-+ #0]*\d*(?:\.\d+)?)?([diuxXscf%])',choice)
    if choice.count('%')!=len(specs):raise ValueError('Unsupported format '+choice)
    cursor=2;pad=set()
    for spec in specs:
     if spec=='%':continue
     if spec=='f':
      if cursor%2:pad.add(cursor);cursor+=1
      cursor+=2
     else:cursor+=1
    counts.append(cursor);padding.append(pad)
   count=max(counts)
   if len(args)<count:raise ValueError('Missing formatting words: '+fmt)
   args=args[:count]
   for index in set.intersection(*padding):args[index]='0'
   return 'senderFormat('+','.join(args)+')'
  body=calls(body,r'sprintf(?:_veneer)?',formatted)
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
  body=re.sub(r'"(?:\\.|[^"\\])*"',lambda m:'senderMutableText('+m[0]+')',body)
  tokens=set(re.findall(r'\b[A-Za-z_]\w*\b',re.sub(r"'(?:\\.|[^'])+'|\"(?:\\.|[^\"])*\"",'',body)))
  allowed={'maybe_unused','self','param1','dest','format','for','do','while','alignas','auto','reinterpret_cast','stackStorage','__stack_chk_guard','__stack_chk_fail','SenderDataFn','senderSendFunction','senderIndirect','senderFormat','senderDoubleBits','senderMutableText','senderConcat','senderSub','senderStore','senderPart','senderTransmit','senderConnect','const','sprintf','strcpy','double','float','__android_log_print','return','if','else','switch','case','default','break','goto','int','unsigned','signed','short','long','char','bool','void','std','memcpy','memset','memcmp','__aeabi_idiv','__aeabi_uidiv','uint32_t','int32_t','uint16_t','int16_t','uint8_t','int8_t','uint64_t','int64_t','uintptr_t','true','false','NULL'}
  unknown={t for t in tokens if t not in allowed and not t.startswith(('sourceCache_','senderBytes_')) and not re.fullmatch(r'(?:v\d+|arg\d+|param\d+|low|high|stack0|stack1|value)(?:_\d+)?|label_[0-9a-f]+|dependency_[0-9a-f]+',t)}
  if unknown:raise ValueError('unknown identifiers '+str(sorted(unknown)))
  body=re.sub(r'(?m)^(\s*)((?:(?:u?int(?:8|16|32|64)_t)|unsigned int|int|char|bool|void)\s+\*?(?:v\d+|arg\d+|value(?:_\d+)?|(?:low|high)(?:_\d+)?);)',r'\1[[maybe_unused]] \2',body)
  row={k:job[k] for k in ('addr','name','symbols','source','return','types','output','output_sha256','assertions','assertions_sha256')};row.update(evidence='evidence/source-senders.asm',assembly_corrections=corrections,dependencies=sorted(names))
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
source=['// Source-information senders from typed Kuna output; see the evidence paths in the manifest.','#include "can59/abi/FormattedSources.hpp"','#include <cstring>','#include <cstdio>','static_assert(sizeof(void*)==4);','extern "C" int __aeabi_idiv(int,int);','extern "C" unsigned __aeabi_uidiv(unsigned,unsigned);'];header=['#pragma once','#include <cstdint>']
for address,values in byte_tables.items():
 if not any('senderBytes_'+address in b for b in bodies):continue
 source.append('static const uint8_t senderBytes_'+address+'[]={'+','.join(str(x) for x in values)+'};')
source += [r"""
[[maybe_unused]] static char* senderMutableText(const char* text) {return const_cast<char*>(text);}
[[maybe_unused]] static uint64_t senderDoubleBits(double value) {uint64_t bits;std::memcpy(&bits,&value,8);return bits;}
template<class D,class F,class A=uint32_t,class B=uint32_t,class C=uint32_t,class E=uint32_t>
static int senderFormat(D destination,F format,A a=0,B b=0,C c=0,E e=0) {
 auto dest=reinterpret_cast<char*>(destination);auto fmt=reinterpret_cast<const char*>(format);
 auto w2=(uintptr_t)a,w3=(uintptr_t)b,w4=(uintptr_t)c,w5=(uintptr_t)e;
 if(std::strstr(fmt,"%s") && std::strchr(fmt,'f')) {uint64_t bits=uint64_t(w4)|(uint64_t(w5)<<32);double value;std::memcpy(&value,&bits,8);return std::sprintf(dest,fmt,reinterpret_cast<const char*>(w2),value);}
 if(std::strstr(fmt,"%s"))return std::sprintf(dest,fmt,reinterpret_cast<const char*>(w2),int32_t(w3));
 if(std::strchr(fmt,'f')) {uint64_t bits=uint64_t(w2)|(uint64_t(w3)<<32);double value;std::memcpy(&value,&bits,8);return std::sprintf(dest,fmt,value);}
 return std::sprintf(dest,fmt,int32_t(w2),int32_t(w3),int32_t(w4),int32_t(w5));
}
"""]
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
 ident='formatted_source_'+row['addr'][2:];params=['[[maybe_unused]] void* self']+['[[maybe_unused]] '+t+' param'+str(i) for i,t in enumerate(row['types'][1:],1)];decl='extern "C" '+row['return']+' '+ident+'('+','.join(params)+')'
 header.append(decl+' __asm__("'+row['symbols'][0]+'");');source+=['// '+row['addr']+' '+row['name'],decl+' '+body]
(ROOT/'abi/formatted_sources.cpp').write_text('\n'.join(source)+'\n');(ROOT/'include/can59/abi/FormattedSources.hpp').write_text('\n'.join(header)+'\n');(ROOT/'reports/formatted-sources.json').write_text(json.dumps(rows,indent=2)+'\n');(ROOT/'reports/formatted-source-dependencies.json').write_text(json.dumps(canonical,indent=2)+'\n');(ROOT/'reports/formatted-sources-pending.json').write_text(json.dumps(rejected,indent=2)+'\n');print(json.dumps({'functions':len(rows),'dependencies':len(canonical),'remaining':len(rejected)}))
