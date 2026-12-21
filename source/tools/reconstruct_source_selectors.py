#!/usr/bin/env python3
"""Reconstruct Audio source selectors from typed Kuna and ARM evidence."""
from pathlib import Path
import hashlib,json,re,sys
ROOT=Path(__file__).resolve().parents[1];RE=ROOT.parent/'reverse-engineering'
all_jobs=json.loads((ROOT/'reports/typed-source-selectors.json').read_text())
jobs=[dict(x,source='abi/source_selectors.cpp') for x in all_jobs]
type_map={'uint1':'uint8_t','int1':'int8_t','uint2':'uint16_t','int2':'int16_t','uint4':'uint32_t','int4':'int32_t','uint8':'uint64_t','int8':'int64_t','float8':'double','float4':'float'}
sys.path.insert(0,str(RE/'scripts'))
from inventory import ELF
from time_sender_stack import restore_direct_copies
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
# Global state is added only after its ELF storage and accesses are verified.
width_rows=json.loads((ROOT/'reports/source-selectors-scalar-globals.json').read_text())
groups={int(g['addr'],16):g['size'] for g in width_rows if g['addr'] not in ('0x25bcb8','0x25bcc9')}
groups[0x25bcb8]=18
caches={g['addr'][2:]:g['size'] for g in width_rows};caches['25bcb9']=1
byte_tables={'24259c':list(elf.data[elf.offset(0x24259c,5):elf.offset(0x24259c,5)+5])};string_tables={}
for address,count in {'247e80':6,'24854c':6,'248564':6}.items():
 values=[]
 for offset in range(count):
  value,external=elf.pointer(int(address,16)+4*offset);assert not external
  values.append(elf.string(value))
 string_tables[address]=values
batch_path=RE/'evidence/typed-source-selectors/batch.json'
batch=json.loads(batch_path.read_text())
json_functions={hex(f['address']):f for f in batch['functions']}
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
assembly=(RE/'evidence/source-selectors.asm').read_text()
index={r['addr']:r for r in json.loads((RE/'recovered/index.json').read_text())}
assembly_lines=[(int(m[1],16),m[0]) for m in re.finditer(r'^\s*([0-9a-f]+):.*$',assembly,re.M)]
rows=[];rejected=[];used={};bodies=[];copy_evidence={}
for job in jobs:
 try:
  if job['returncode']:raise ValueError('typed Kuna failed')
  text=(RE/job['output']).read_text()
  if hashlib.sha256(text.encode()).hexdigest()!=job['output_sha256']:raise ValueError('typed evidence changed')
  corrections=[]
  if hashlib.sha256(batch_path.read_bytes()).hexdigest()!=job['json_sha256']:raise ValueError('JSON evidence changed')
  metadata=json_functions[job['addr']]
  if metadata['code']+'\n'!=text:raise ValueError('JSON code does not match typed evidence')
  supplemental={'output':job['json_output'],'sha256':job['json_sha256']}
  start=int(job['addr'],16);end=start+index[job['addr']]['size']
  function_assembly='\n'.join(line for addr,line in assembly_lines if start<=addr<end)
  text,copy_evidence[job['addr']]=restore_direct_copies(text,metadata,function_assembly)
  if copy_evidence[job['addr']]:corrections.append('Restore direct SP-relative field copies using ARM load/store widths and statement addresses; see source-selectors-stack-copies.json.')
  # Kuna's plain-C renderer omits array storage comments; its JSON retains them.
  for variable in metadata['variables']:
   if variable['kind']!='stack' or variable['stack_offset'] is None:continue
   name=variable['name'];offset=-variable['stack_offset']
   typ=variable['type']
   if typ.startswith('undefined'):typ='uint'+str(variable['size'])
   array=re.search(r'\[(\d+)\]',typ)
   declaration=(typ[:typ.index('[')].strip()+' '+name+' ['+array[1]+'];') if array else (typ+' '+name+';')
   text=re.sub(r'(?m)^  [A-Za-z_][A-Za-z0-9_ *]*? \*?'+name+r'(?: \[\d+\])?;(?: //[^\n]*)?$', '  '+declaration+' // stack - '+hex(offset),text)
  # Per-function instruction repairs are applied before stack aliases.
  addr=job['addr']
  if addr in ('0x122204','0x1ba164'):
   n=0 if addr=='0x122204' else 1
   text=text.replace('v'+str(13+n)+' = v'+str(4+n)+';','v'+str(13+n)+' = savedR1;')
   text=text.replace('v'+str(14+n)+' = v7;','v'+str(14+n)+' = savedR2;')
   text=text.replace('__aeabi_idiv(v'+str(8+n)+' * 100)','__aeabi_idiv(v'+str(8+n)+' * 100,((int4*)self)[0x1f5])')
   text=text.replace('__aeabi_idiv((v'+str(13+n)+' & 0xffff) * 100)','__aeabi_idiv((v'+str(13+n)+' & 0xffff) * 100,v'+str(14+n)+')')
   text=text.replace('(char)v'+str(12+n),'(char)(uintptr_t)v'+str(12+n))
   corrections.append('Original PUSH saves R0/R1/R2 in the iPod scratch buffer; a Thumb entry shim preserves incoming R1/R2 for the C++ implementation. Restore R1 division denominators from this+7d4 and scratch word 2.')
  if addr=='0x1b7bec':
   text=text.replace('(self,9,v6);','(self,9,v6,((uint1*)self)[0xf96]);')
   corrections.append('Restore SendCanData length retained in R3 by LDRB this+f96 at 1b7d3e through call 1b7d4e.')
  text=text.replace('((uint4 *)self)[0x540c] == v2','((uint4 *)self)[0x540c] == (uint4)v2')
  if addr=='0x1d2584':
   text=text.replace('unsigned int v3; // r1','unsigned int v3 = 0; // r1')
   corrections.append('Initialize an extra formatting word ignored by AM formats; FM branches still overwrite it with the recovered remainder.')
  if addr in ('0x136ea4','0x1d2584'):
   before,after=('sprintf(v10,v6,v7,v4,v3);','sprintf(v10,v6,v7,v4,v3,v5);') if addr=='0x136ea4' else ('sprintf(v8,v4,v11,v1,v2);','sprintf(v8,v4,v11,v1,v2,v3);')
   assert before in text;text=text.replace(before,after)
   corrections.append('Restore the fourth formatting argument (remainder) stored at SP+4 on preset/FM branches before sprintf.')
  first_tick=text.find('_Z12GetTickCountv(')
  if first_tick>=0:
   prefix=text[:first_tick]
   for saved in re.finditer(r'(?m)^  (v\d+) = (v\d+);$',prefix):
    if re.search(r' (?:\*?)'+saved[2]+r'; // r[123]\b',prefix):
     text=text.replace(saved[0],'  '+saved[1]+' = 0;',1)
     corrections.append('Incoming saved scratch bits outside the transmitted extent are discarded; explicit packet stores remain unchanged.')
  remainder_vars={'0x136ea4':'v5','0x14120c':'v4','0x156bf4':'v3','0x1825f8':'v5','0x1b7bec':'v2','0x1d0fa0':'v5','0x1d2584':'v3'}
  if addr in remainder_vars:
   def remainder(m):
    cast='int32_t' if m[1]=='i' else 'uint32_t';a,b=splitargs(m[2])
    return remainder_vars[addr]+' = ('+cast+')('+a+') % ('+cast+')('+b+');'
   text=re.sub(r'__aeabi_(i|ui)divmod\(([^;]+)\);',remainder,text)
   corrections.append('Restore signed/unsigned R1 remainder at each AEABI divmod call before its consumer.')
  stack=list(re.finditer(r'(?m)^  (.+?) (\*?v\d+)( \[\d+\])?; // stack - (0x[0-9a-f]+)',text))
  if stack:
   extent=(max(int(m[4],16) for m in stack)+7)&~7
   for m in stack:
    typ=m[1]+('*' if m[2].startswith('*') else '');name=m[2].lstrip('*');arr=m[3]
    cast=typ+' (*)'+arr if arr else typ+'*'
    text=text.replace(m[0],'  [[maybe_unused]] auto& '+name+' = *reinterpret_cast<'+cast+'>(stackStorage + '+str(extent-int(m[4],16))+');')
   text=text.replace('{','{\n  alignas(8) uint8_t stackStorage['+str((extent+7)&~7)+']{};',1)
   corrections.append('Recreate contiguous scratch storage using original offsets; initialize unused padding so partial-word updates do not read indeterminate bits. Payload bytes follow the original explicit stores.')
  text=re.sub(r'//[^\n]*','',text);body=text[text.index('{'):text.rindex('}')+1]
  body=body.replace('*(uint1 *)(((uint1 *)self)[0xbd0] + 0x24259c)','senderBytes_24259c[((uint1*)self)[0xbd0]]')
  body=body.replace('dat_252818','(&__stack_chk_guard)')
  for address in caches:
   body=body.replace('dat_'+address,'sourceCache_'+address)
   if caches[address]==1:body=re.sub(r'\b0x'+address+r'\b','(uintptr_t)(&sourceCache_'+address+')',body)
  body=re.sub(r'\(\(union \{ double from; unsigned long long to; \}\)\{ \.from = (.*?) \}\)\.to',r'senderDoubleBits(\1)',body)
  body=body.replace('builtin_memset(','memset(')
  for match in list(re.finditer(r'memcpy\(([^,]+),&dat_([0-9a-f]+),(0x[0-9a-f]+|[0-9]+)\)',body)):
   address=int(match[2],16);count=int(match[3],0)
   section=next((x for x in elf.sections if x['addr']<=address and address+count<=x['addr']+x['size']),None)
   if section and section['name']=='.rodata':
    off=elf.offset(address,count);byte_tables[match[2]]=list(elf.data[off:off+count]);body=body.replace('&dat_'+match[2],'senderBytes_'+match[2])
  for address,strings in string_tables.items():
   # The base denotes a relocated array of pointers, never a runtime address.
   body=re.sub(r'\*\((?:unsigned int|uint4) \*\)\((.*?) \* 4 \+ 0x'+address+r'\)',r'(uintptr_t)selectorStrings_'+address+r'[\1]',body)
  def formatted(args):
   fmt=args[1]
   choices=[fmt] if fmt.startswith('"') else re.findall(r'\b'+re.escape(fmt)+r' = ("[^"\n]*");',body) if re.fullmatch(r'\w+',fmt) else []
   if not choices:raise ValueError('Unresolved format choice '+fmt)
   choices=[c for c in choices if "%" in c]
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
   valid=[c for c in counts if c<=len(args)]
   if not valid:raise ValueError("Missing format arguments")
   count=max(valid)
   if len(args)<count:raise ValueError('Missing formatting words: '+fmt)
   args=args[:count]
   for index in set.intersection(*padding):args[index]='0'
   return 'senderFormat('+','.join(args)+')'
  body=calls(body,r'sprintf(?:_veneer)?',formatted)
  body=calls(body,'memcpy_veneer',lambda a:'memcpy('+','.join(a[:3])+')')
  body=re.sub(r'\bstrlen\(', 'std::strlen(',body)
  body=re.sub(r'\bstrcat\(', 'std::strcat(',body)
  body=re.sub(r'(= )("[^"\n]*")(;)',r'\1senderMutableText(\2)\3',body)
  body=body.replace('memcpy_veneer(','memcpy(').replace('strcpy_veneer(','strcpy(').replace('strcpy(','std::strcpy(')
  # Kuna's char casts here encode signed-byte loads or SXTB. ARM plain char
  # is unsigned; use an explicit signed type for those expressions.
  if '(char)' in body:
   body=body.replace('(char)','(int8_t)').replace("'\\xff'",'-1')
   corrections.append('Use int8_t for recovered signed-byte arithmetic/branches (LDRSB/SXTB); byte stores retain the same low eight bits.')
  body=re.sub(r'(v\d+\[2\] (?:==|!=) )\*(v\d+)',r'\1(uint4)*\2',body)
  body=re.sub(r'CONCAT([1-8])([1-8])\(',r'senderConcat<\1,\2>(',body)
  body=re.sub(r'SUB([1248])([1248])\(',r'senderSub<\2>(',body)
  body=re.sub(r'(v\d+(?:\[[^]\n]+\])?)\._(\d+)_(\d+)_ = ([^;]+);',r'senderStore<\2,\3>(\1,\4);',body)
  body=re.sub(r'(v\d+(?:\[[^]\n]+\])?)\._(\d+)_(\d+)_',r'senderPart<\2,\3>(\1)',body)
  body=re.sub(r'\(undefined3\)(v\d+(?:\[[^]\n]+\])?)',r'senderPart<0,3>(\1)',body)
  body=body.replace('(**(code **)(*(int4 *)self + 0x2c))','senderTransmit')
  function_pointers=re.findall(r'code \*(v\d+);',body)
  body=body.replace('*(code **)(v8 + 0x2c)','senderSendFunctionTable(v8)')
  body=body.replace('*(code **)(*(int4 *)self + 0x2c)','senderSendFunction(self)')
  for variable in function_pointers:
   if not re.search(r'\b'+variable+r' = senderSendFunction\(self\);',body):continue
   body=body.replace('code *'+variable+';','SenderDataFn '+variable+';').replace('(*'+variable+')(','senderIndirect('+variable+',')
  def indirect(a):
   if len(a)<5:raise ValueError('Missing indirect SendCanData argument')
   return 'senderIndirect('+','.join(a[:3]+['(void*)('+a[3]+')',a[4]])+')'
  body=calls(body,'senderIndirect',indirect)

  body=body.replace('(**(code **)(*(int4 *)self + 0x38))','senderCommand3').replace('(**(code **)(*(int4 *)self + 0x3c))','senderCommand4').replace('(**(code **)(*(int4 *)self + 0x58))','senderVirtualQuery4')
  body=calls(body,'senderCommand3',lambda a:'senderCommand3('+','.join(a[:5])+')')
  body=calls(body,'senderCommand4',lambda a:'senderCommand4('+','.join(a[:6])+')')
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
  body=body.replace("v5 - 1 >> 8","(v5 - 1) >> 8").replace("v5 + 1 >> 8","(v5 + 1) >> 8")
  body=re.sub(r'undefined3 (v\d+);',r'uint4 \1;',body)
  for variable in metadata['variables']:
   name=variable['name']
   if variable['kind']=='stack' and variable['type'] in ('uint4','int4','undefined4','unsigned int','int'):
    body=body.replace(name+' = self;',name+' = (uintptr_t)self;').replace(name+' = NULL;',name+' = 0;')
  for pointer in re.findall(r'char \*(v\d+);',body):
   body=re.sub(r'('+pointer+r' = )&(v\d+);',r'\1reinterpret_cast<char*>(&\2);',body)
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
  allowed={'senderSendFunctionTable','savedR1','savedR2','senderFormat','senderDoubleBits','senderMutableText','strlen','strcat','fields','senderCommand3','senderCommand4','senderVirtualQuery4','maybe_unused','packet','static_cast','SenderDataFn','senderSendFunction','senderIndirect','SenderCommand2Fn','senderCommand1','senderCommand2','senderCommand2Function','self','param1','for','do','while','alignas','auto','reinterpret_cast','stackStorage','__stack_chk_guard','__stack_chk_fail','senderConcat','senderSub','senderStore','senderPart','senderTransmit','senderConnect','const','sprintf','strcpy','double','float','__android_log_print','return','if','else','switch','case','default','break','goto','int','unsigned','signed','short','long','char','bool','void','std','memcpy','memset','memcmp','__aeabi_idiv','__aeabi_uidiv','uint32_t','int32_t','uint16_t','int16_t','uint8_t','int8_t','uint64_t','int64_t','uintptr_t','true','false','NULL'}
  unknown={t for t in tokens if t not in allowed and not t.startswith(('sourceCache_','selectorState_','selectorStrings_','senderBytes_')) and not re.fullmatch(r'(?:v\d+|arg\d+|param\d+|low|value)(?:_\d+)?|label_[0-9a-f]+|dependency_[0-9a-f]+',t)}
  if unknown:raise ValueError('unknown identifiers '+str(sorted(unknown)))
  body=re.sub(r'(?m)^(\s*)((?:(?:u?int(?:8|16|32|64)_t)|unsigned int|int|char|bool|void)\s+\*?(?:v\d+|arg\d+|value(?:_\d+)?|low);)',r'\1[[maybe_unused]] \2',body)
  for label in re.findall(r'(?m)^(label_[0-9a-f]+):',body):
   if len(re.findall(r'\b'+label+r'\b',body))==1:body=re.sub(r'(?m)^'+label+r':\n','',body)
  row={k:job[k] for k in ('addr','name','symbols','source','return','types','output','output_sha256','assertions','assertions_sha256')};row.update(json_evidence=supplemental['output'],json_evidence_sha256=supplemental['sha256'],evidence='evidence/source-selectors.asm',assembly_corrections=corrections,dependencies=sorted(names))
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
source=['// Audio source selectors from typed Kuna output; see the evidence paths in the manifest.','#include "can59/abi/SourceSelectors.hpp"','#include <cstring>','#include <cstdio>','static_assert(sizeof(void*)==4);','extern "C" int __aeabi_idiv(int,int);','extern "C" unsigned __aeabi_uidiv(unsigned,unsigned);'];header=['#pragma once','#include <cstdint>']
source += [r"""
[[maybe_unused]] static char* senderMutableText(const char* text) {return const_cast<char*>(text);}
[[maybe_unused]] static uint64_t senderDoubleBits(double value) {uint64_t bits;std::memcpy(&bits,&value,8);return bits;}
template<class D,class F,class A=uint32_t,class B=uint32_t,class C=uint32_t,class E=uint32_t>
static int senderFormat(D destination,F format,A a=0,B b=0,C c=0,E e=0) {
 auto dest=reinterpret_cast<char*>(destination);auto fmt=reinterpret_cast<const char*>(format);
 auto w2=(uintptr_t)a,w3=(uintptr_t)b,w4=(uintptr_t)c,w5=(uintptr_t)e;
 if(std::strstr(fmt,"%s") && std::strchr(fmt,'f')) {uint64_t bits=uint64_t(w4)|(uint64_t(w5)<<32);double value;std::memcpy(&value,&bits,8);return std::sprintf(dest,fmt,reinterpret_cast<const char*>(w2),value);}
 if(std::strstr(fmt,"%s  %s"))return std::sprintf(dest,fmt,reinterpret_cast<const char*>(w2),reinterpret_cast<const char*>(w3));
 if(std::strstr(fmt,"%s"))return std::sprintf(dest,fmt,reinterpret_cast<const char*>(w2),int32_t(w3),int32_t(w4),int32_t(w5));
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
[[maybe_unused]] static SenderDataFn senderSendFunctionTable(uintptr_t table) {
 uintptr_t target;std::memcpy(&target,reinterpret_cast<void*>(table+0x2c),4);return reinterpret_cast<SenderDataFn>(target);
}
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
[[maybe_unused]] static void senderCommand3(void* self,unsigned command,unsigned char a,unsigned char b,unsigned char c) {
 uintptr_t table,target;std::memcpy(&table,self,4);std::memcpy(&target,reinterpret_cast<void*>(table+0x38),4);reinterpret_cast<void(*)(void*,unsigned,unsigned char,unsigned char,unsigned char)>(target)(self,command,a,b,c);
}
[[maybe_unused]] static void senderCommand4(void* self,unsigned command,unsigned char a,unsigned char b,unsigned char c,unsigned char d) {
 uintptr_t table,target;std::memcpy(&table,self,4);std::memcpy(&target,reinterpret_cast<void*>(table+0x3c),4);reinterpret_cast<void(*)(void*,unsigned,unsigned char,unsigned char,unsigned char,unsigned char)>(target)(self,command,a,b,c,d);
}
[[maybe_unused]] static void senderVirtualQuery4(void* self,unsigned char a,unsigned char b,unsigned char c,unsigned char d) {
 uintptr_t table,target;std::memcpy(&table,self,4);std::memcpy(&target,reinterpret_cast<void*>(table+0x58),4);reinterpret_cast<void(*)(void*,unsigned char,unsigned char,unsigned char,unsigned char)>(target)(self,a,b,c,d);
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
for address,size in groups.items():
 name='selectorState_'+format(address,'x')
 section=next(sec for sec in elf.sections if sec['addr']<=address and address+size<=sec['addr']+sec['size'])
 initial=[0]*size if section['type']==8 else list(elf.data[elf.offset(address,size):elf.offset(address,size)+size])
 source.append('alignas(8) uint8_t '+name+'['+str(size)+']={'+','.join(map(str,initial))+'};');header.append('extern uint8_t '+name+'['+str(size)+'];')
for address,size in caches.items():
 base=next(base for base,extent in groups.items() if base<=int(address,16)<base+extent)
 typ='uint32_t' if size==4 else 'char';source.append('#define sourceCache_'+address+' (*reinterpret_cast<'+typ+'*>(selectorState_'+format(base,'x')+' + '+str(int(address,16)-base)+'))')
for address,values in byte_tables.items():
 source.append('static const uint8_t senderBytes_'+address+'[]={'+','.join(map(str,values))+'};')
for address,values in string_tables.items():
 if any('selectorStrings_'+address in body for body in bodies):source.append('static const char* const selectorStrings_'+address+'[]={'+','.join(json.dumps(v) for v in values)+'};')
source.append('extern \"C\" int __android_log_print(int,const char*,const char*,...);')
for addr,dep in sorted(canonical.items(),key=lambda x:int(x[0],16)):
 source.append('extern "C" '+dep['return']+' dependency_'+addr[2:]+'('+','.join(dep['types'])+') __asm__("'+dep['symbol']+'");')
for row,body in zip(rows,bodies):
 ident='source_selectors_'+row['addr'][2:];params=['[[maybe_unused]] void* self']+['[[maybe_unused]] '+t+' param'+str(i) for i,t in enumerate(row['types'][1:],1)];decl='extern "C" '+row['return']+' '+ident+'('+','.join(params)+')'
 header.append(decl+' __asm__("'+row['symbols'][0]+'");')
 if row['addr'] in ('0x122204','0x1ba164'):
  impl='sourceSelectorEntry_'+row['addr'][2:]
  source+=['extern "C" '+row['return']+' '+impl+'(void* self,uint32_t savedR1,int32_t savedR2) '+body,decl+' __attribute__((naked));',decl+' {asm volatile("b '+impl+'");}']
 else:source+=['// '+row['addr']+' '+row['name'],decl+' '+body]
(ROOT/'abi/source_selectors.cpp').write_text('\n'.join(source)+'\n');(ROOT/'include/can59/abi/SourceSelectors.hpp').write_text('\n'.join(header)+'\n');(ROOT/'reports/source-selectors.json').write_text(json.dumps(rows,indent=2)+'\n');(ROOT/'reports/source-selectors-dependencies.json').write_text(json.dumps(canonical,indent=2)+'\n');(ROOT/'reports/source-selectors-pending.json').write_text(json.dumps(rejected,indent=2)+'\n');print(json.dumps({'functions':len(rows),'dependencies':len(canonical),'remaining':len(rejected)}))

(ROOT/'reports/source-selectors-stack-copies.json').write_text(json.dumps(copy_evidence,indent=2)+'\n')

(ROOT/'reports/source-selectors-globals.json').write_text(json.dumps([{'addr':hex(a),'size':size,'symbol':'selectorState_'+format(a,'x'),'type':'uint8_t[]','initial_bytes':([0]*size if next(sec for sec in elf.sections if sec['addr']<=a<sec['addr']+sec['size'])['type']==8 else list(elf.data[elf.offset(a,size):elf.offset(a,size)+size])),'external':False} for a,size in groups.items()],indent=2)+'\n')
(ROOT/'reports/source-selectors-tables.json').write_text(json.dumps({'bytes':byte_tables,'strings':string_tables},indent=2)+'\n')
