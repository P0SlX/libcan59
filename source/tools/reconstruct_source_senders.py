#!/usr/bin/env python3
"""Reconstruct source-information senders from Kuna output and ARM evidence."""
from pathlib import Path
import hashlib,json,re,sys
ROOT=Path(__file__).resolve().parents[1];RE=ROOT.parent/'reverse-engineering'
jobs=json.loads((ROOT/'reports/typed-source-senders.json').read_text())
packet_manifest=ROOT/'reports/source-packets.json'
packet_addresses={x['addr'] for x in json.loads(packet_manifest.read_text())} if packet_manifest.exists() else set()
formatted_manifest=ROOT/'reports/formatted-sources.json'
if formatted_manifest.exists():packet_addresses|={x['addr'] for x in json.loads(formatted_manifest.read_text())}
media_manifest=ROOT/'reports/media-state.json'
if media_manifest.exists():packet_addresses|={x['addr'] for x in json.loads(media_manifest.read_text())}
details_manifest=ROOT/'reports/media-details.json'
if details_manifest.exists():packet_addresses|={x['addr'] for x in json.loads(details_manifest.read_text())}
control_manifest=ROOT/'reports/source-control.json'
if control_manifest.exists():packet_addresses|={x['addr'] for x in json.loads(control_manifest.read_text())}
jobs=[x for x in jobs if x['addr'] not in packet_addresses]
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
  if job['addr'] in ('0x1417e8','0x1b7680'):
   raise ValueError('SendSourceInfo virtual ABI returns unsigned R0, but the final callee has an unresolved return contract. Preserve as pending until CalcKeyCnt/DealCarType R0 behavior is reconstructed; evidence/source-senders.asm.')
  text=(RE/job['output']).read_text()
  if hashlib.sha256(text.encode()).hexdigest()!=job['output_sha256']:raise ValueError('typed evidence changed')
  stack=list(re.finditer(r'(?m)^  (.+?) (\*?v\d+)( \[\d+\])?; // stack - (0x[0-9a-f]+)',text))
  corrections=[]
  if stack:
   extent=max(int(m[4],16) for m in stack)
   for m in stack:
    typ=m[1]+('*' if m[2].startswith('*') else '');name=m[2].lstrip('*');arr=m[3]
    cast=typ+' (*)'+arr if arr else typ+'*'
    text=text.replace(m[0],'  auto& '+name+' = *reinterpret_cast<'+cast+'>(stackStorage + '+str(extent-int(m[4],16))+');')
   text=text.replace('{','{\n  alignas(8) uint8_t stackStorage['+str((extent+7)&~7)+'];',1)
   corrections.append('Recreate contiguous scratch storage using the original stack offsets; preserve adjacent bytes during copies.')
  text=re.sub(r'//[^\n]*','',text);body=text[text.index('{'):text.rindex('}')+1]
  if job['addr'] in ('0x1341e4','0x169e96','0x19a300','0x1e4b96'):
   body,n=re.subn(r'__aeabi_uidivmod\((\(\(unsigned int \*\)self\)\[0x[0-9a-f]+\]),3\);',r'v1 = \1 % 3U;',body)
   assert n==1
   corrections.append('The ARM __aeabi_uidivmod helper returns the remainder in R1; restore the unsigned modulo-three round-robin selector consumed by the following branches.')
  if job['addr']=='0x12de00':
   body="""{
    uint4 v1 = _ZN9CCanRW5507GetLangEv(self);
    if (((uint4*)self)[0x3c7] != v1) {
      ((uint4*)self)[0x3c7] = v1;
      _ZN9CCanRW55011Roewe550SetEhhhh(self,2,(uint1)v1,0,0);
      return 0;
    }
    v1 = _Z12GetTickCountv();
    if (v1 <= ((uint4*)self)[0x3c9] + 1000U) return 0;
    ((uint4*)self)[0x3c9] = v1;
    uint2 v2[8];
    _Z12GetLocalTimeP11_SYSTEMTIME(v2);
    uint1 v3[5] = {(uint1)(v2[0] > 2000 ? v2[0] + 0x30 : 0),(uint1)v2[1],(uint1)v2[3],(uint1)v2[4],(uint1)v2[5]};
    if (!memcmp((uint1*)self + 0xf28,v3,5)) return 0;
    memcpy((uint1*)self + 0xf28,v3,5);
    _ZN9CCanRW55011Roewe550SetEhhhh(self,4,v3[0],v3[1],v3[2]);
    _Z5Sleepi(20);
    _ZN9CCanRW55011Roewe550SetEhhhh(self,3,0,(uint1)v2[4],(uint1)v2[5]);
    return 0;
   }"""
   corrections.append('0x12de12..0x12ded0: GetLang returns R0; construct the five-byte date/time cache from the original STRB offsets, including the hour byte omitted by Kuna stack recovery.')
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
  body=group_bits(body)
  if re.search(r'\bcode\b|Stack|dat_|CONCAT|ZEXT|SEXT|\.\_',body):raise ValueError('complex body')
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
  allowed={'self','param1','for','do','while','alignas','auto','reinterpret_cast','stackStorage','__stack_chk_guard','__stack_chk_fail','const','sprintf','strcpy','double','float','__android_log_print','return','if','else','switch','case','default','break','goto','int','unsigned','signed','short','long','char','bool','void','std','memcpy','memset','memcmp','__aeabi_idiv','uint32_t','int32_t','uint16_t','int16_t','uint8_t','int8_t','uint64_t','int64_t','uintptr_t','true','false','NULL'}
  unknown={t for t in tokens if t not in allowed and not t.startswith('sourceCache_') and not re.fullmatch(r'(?:v\d+|arg\d+|param\d+|low|value)(?:_\d+)?|label_[0-9a-f]+|dependency_[0-9a-f]+',t)}
  if unknown:raise ValueError('unknown identifiers '+str(sorted(unknown)))
  body=re.sub(r'(?m)^(\s*)((?:(?:u?int(?:8|16|32|64)_t)|unsigned int|int|char|bool)\s+\*?(?:v\d+|arg\d+|value(?:_\d+)?|low);)',r'\1[[maybe_unused]] \2',body)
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
source=['// Source-information senders from typed Kuna output; see the evidence paths in the manifest.','#include "can59/abi/SourceSenders.hpp"','#include <cstring>','#include <cstdio>','static_assert(sizeof(void*)==4);','extern "C" int __aeabi_idiv(int,int);'];header=['#pragma once','#include <cstdint>']
source+=['extern \"C\" int32_t __stack_chk_guard;','extern \"C\" [[noreturn]] void __stack_chk_fail();']
for address,size in caches.items():
 declaration='uint8_t sourceCache_'+address+('['+str(size)+']' if size>1 else '')
 source.append(declaration+'{};');header.append('extern '+declaration+';')
source.append('extern \"C\" int __android_log_print(int,const char*,const char*,...);')
for addr,dep in sorted(canonical.items(),key=lambda x:int(x[0],16)):
 source.append('extern "C" '+dep['return']+' dependency_'+addr[2:]+'('+','.join(dep['types'])+') __asm__("'+dep['symbol']+'");')
for row,body in zip(rows,bodies):
 ident='source_sender_'+row['addr'][2:];params=['[[maybe_unused]] void* self']+['[[maybe_unused]] '+t+' param'+str(i) for i,t in enumerate(row['types'][1:],1)];decl='extern "C" '+row['return']+' '+ident+'('+','.join(params)+')'
 header.append(decl+' __asm__("'+row['symbols'][0]+'");');source+=['// '+row['addr']+' '+row['name'],decl+' '+body]
(ROOT/'abi/source_senders.cpp').write_text('\n'.join(source)+'\n');(ROOT/'include/can59/abi/SourceSenders.hpp').write_text('\n'.join(header)+'\n');(ROOT/'reports/source-senders.json').write_text(json.dumps(rows,indent=2)+'\n');(ROOT/'reports/source-sender-dependencies.json').write_text(json.dumps(canonical,indent=2)+'\n');(ROOT/'reports/source-senders-pending.json').write_text(json.dumps(rejected,indent=2)+'\n');print(json.dumps({'functions':len(rows),'dependencies':len(canonical),'remaining':len(rejected)}))
