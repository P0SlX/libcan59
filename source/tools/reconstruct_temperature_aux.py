#!/usr/bin/env python3
"""Recover complete temperature converters, retaining ARM vararg bit patterns."""
from pathlib import Path
import hashlib,json,re,sys
ROOT=Path(__file__).resolve().parents[1];RE=ROOT.parent/'reverse-engineering';sys.path.insert(0,str(RE/'scripts'))
from inventory import ELF
elf=ELF(ROOT.parent/'libcan59.so')
jobs=json.loads((ROOT/'reports/typed-temperature-aux.json').read_text())
strings={}
for section in elf.sections:
 if section['name']!='.rodata':continue
 raw=elf.data[section['offset']:section['offset']+section['size']]
 for m in re.finditer(rb'[^\x00]+\x00',raw):
  try:value=m[0][:-1].decode('utf8')
  except UnicodeDecodeError:continue
  if len(value)<40 and (value in ('HI','LO','--','Low','High','    ',' ') or '%' in value or '℃' in value or '℉' in value):strings[section['addr']+m.start()]=value
# Only string addresses actually referenced by accepted bodies will remain after linking.
typemap={'uint1':'uint8_t','int1':'int8_t','uint2':'uint16_t','int2':'int16_t','uint4':'uint32_t','int4':'int32_t','uint8':'uint64_t','int8':'int64_t','float8':'double','float4':'float'}
def splitargs(text):
 result=[];depth=0;start=0
 for i,c in enumerate(text):
  if c in '([{':depth+=1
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
rows=[];pending=[];bodies=[];deps={}
for job in jobs:
 try:
  if job['returncode']:raise ValueError('Kuna failed')
  text=(RE/job['output']).read_text()
  assert hashlib.sha256(text.encode()).hexdigest()==job['output_sha256']
  body=text[text.index('{'):text.rindex('}')+1];body=re.sub(r'//[^\n]*','',body)
  corrections=[]
  if job['addr'] in ('0x12f4d4','0x13a2fc','0x13a480'):
   assert '(float8)(int8)' in body
   body=body.replace('(float8)(int8)','(float8)(float4)(int4)')
   corrections.append('Preserve VCVT.F32.S32 then VCVT.F64.F32. The accepted input range is exactly representable as float32, but retaining the intermediate type also mirrors the original instructions.')
  # Convert the explicit double union to a defined memcpy-based bit cast.
  body=re.sub(r'\(\(union \{ double from; unsigned long long to; \}\)\{ \.from = (.*?) \}\)\.to',r'auxDoubleBits(\1)',body)
  body=calls(body,'SUB84',lambda a:'auxDoubleLow('+a[0]+')' if a[1]=='0' else (_ for _ in ()).throw(ValueError('unknown SUB84')))
  # Kuna sometimes names a PC-relative numeric base after an unrelated symbol.
  for name in set(re.findall(r'&([A-Za-z_]\w*)\[(v\d+)\]',body)):
   symbol=next((s for s in elf.symbols if s['name']==name[0]),None)
   if not symbol and re.fullmatch('s_[0-9a-f]+',name[0]):symbol={'addr':int(name[0][2:],16)}
   if not symbol:raise ValueError('unknown PC base '+name[0])
   body=body.replace('&'+name[0]+'['+name[1]+']','originalText('+hex(symbol['addr'])+' + '+name[1]+')')
  body=re.sub(r'\(char \*\)\(([^()]*?\b0x[0-9a-f]+[^()]*)\)',r'originalText(\1)',body)
  body=re.sub(r'&\(\(char \*\)(0x[0-9a-f]+)\)\[(v\d+)\]',r'originalText(\1 + \2)',body)
  # Resolve finite PC-relative string choices during reconstruction. Production
  # source contains ordinary literals, never addresses into the reference ELF.
  string_references=[]
  for match in list(re.finditer(r'originalText\((v\d+|0x[0-9a-f]+) \+ (v\d+|0x[0-9a-f]+)\)',body)):
   parts=(match[1],match[2]);variable=next(p for p in parts if p.startswith('v'));base=int(next(p for p in parts if p.startswith('0x')),16)
   assignments=re.findall(r'\b'+variable+r' = ([^;]+);',body)
   if not assignments or any(not re.fullmatch(r'0x[0-9a-f]+',x) for x in assignments):raise ValueError('nonconstant string choice')
   for literal in assignments:
    address=base+int(literal,16)
    if address not in strings:raise ValueError('unresolved string '+hex(address))
    value=strings[address];body=body.replace(variable+' = '+literal+';',variable+' = '+json.dumps(value,ensure_ascii=False)+';')
    string_references.append({'address':hex(address),'text':value})
   body=body.replace('int4 '+variable+';','char *'+variable+';').replace(match[0],variable)
  if 'originalText(' in body:raise ValueError('unresolved string expression')
  # Ignore only ABI words beyond the verified format's conversion count.
  def format_call(args):
   if len(args)<2:raise ValueError('missing format')
   formats=[args[1]] if args[1].startswith('"') else re.findall(r'\b'+re.escape(args[1])+r' = ("[^"\n]*");',body) if re.fullmatch(r'\w+',args[1]) else []
   counts={2 if 'f' in f or f.count('%d')==2 else 1 if '%' in f else 0 for f in formats if '%' in f}
   count=next(iter(counts)) if len(counts)==1 else 2
   if len(args)<2+count:raise ValueError('missing formatting argument')
   return 'auxTemperatureFormat('+','.join(args[:2+count])+')'
  body=calls(body,r'sprintf(?:_veneer)?',format_call)
  body=body.replace('v1 - 3U >> 1','(v1 - 3U) >> 1').replace('low - 3U >> 1','(low - 3U) >> 1')
  body=body.replace('strcpy_veneer(', 'auxTemperatureCopy(').replace('strcpy(', 'auxTemperatureCopy(')
  body=body.replace('memset(','std::memset(').replace('memcpy(','std::memcpy(')
  body=re.sub(r'\((?:int4|uint4)\)self(?![\w\[])','(uintptr_t)self',body)
  body=re.sub(r'\b('+ '|'.join(typemap)+r')\b',lambda m:typemap[m[1]],body)
  # Legacy decompiler output uses mutable pointers for string literals.
  body=re.sub(r'"(?:\\.|[^"\\])*"',lambda m:'auxMutableText('+m[0]+')',body)
  names=set(re.findall(r'\b(_Z\w+)\(',body))
  if names-job['dependencies'].keys():raise ValueError('unasserted dependency')
  for name in names:body=body.replace(name+'(','dependency_'+job['dependencies'][name]['addr'][2:]+'(')
  if re.search(r'\b(?:for|while|do|code|union)\b|Stack|dat_|CONCAT|SUB\d|ZEXT|SEXT|\.\_',body):raise ValueError('complex body')
  tokens=set(re.findall(r'\b[A-Za-z_]\w*\b',re.sub(r'"(?:\\.|[^"\\])*"|\x27(?:\\.|[^\x27])+\x27','',body)))
  allowed={'self','dest','text','return','if','else','switch','case','default','break','goto','int','unsigned','signed','short','long','char','bool','void','std','memcpy','memset','uint32_t','int32_t','uint16_t','int16_t','uint8_t','int8_t','uint64_t','int64_t','uintptr_t','double','float','true','false','auxDoubleBits','auxDoubleLow','originalText','auxTemperatureFormat','auxTemperatureCopy','auxMutableText'}
  unknown={t for t in tokens if t not in allowed and not re.fullmatch(r'(?:v\d+|param\d+|dest|text|low|high)(?:_\d+)?|label_[0-9a-f]+|dependency_[0-9a-f]+',t)}
  if unknown:raise ValueError('unknown identifiers '+str(sorted(unknown)))
  if job['return']!='void' and re.search(r'\breturn\s+(?!0;|1;|auxTemperatureFormat\(|\(uint32_t\)auxTemperatureCopy\()',body):raise ValueError('nonconstant return')
  body=re.sub(r'(?m)^(\s*)((?:(?:u?int(?:8|16|32|64)_t)|unsigned int|int|char|bool|double|float)\s+\*?(?:v\d+|dest|text|low|high);)',r'\1[[maybe_unused]] \2',body)
  row={k:job[k] for k in ('addr','name','symbols','source','types','return','output','output_sha256','assertions','assertions_sha256')};row['dependencies']=sorted(names);row['resolved_strings']=string_references;row['evidence']='evidence/temperature-aux.asm';row['assembly_corrections']=corrections;rows.append(row);bodies.append(body)
  for name in names:deps[name]=job['dependencies'][name]
 except ValueError as error:pending.append({'addr':job['addr'],'name':job['name'],'reason':str(error)})
source=['// Complete reconstructed temperature converters, see tools/reconstruct_temperature_aux.py.','#include "can59/abi/TemperatureAux.hpp"','#include <cstdio>','#include <cstring>','static_assert(sizeof(void*)==4 && sizeof(double)==8);',
'[[maybe_unused]] static char* auxMutableText(const char* text) {return const_cast<char*>(text);}',
'[[maybe_unused]] static uint64_t auxDoubleBits(double value) {uint64_t bits;std::memcpy(&bits,&value,8);return bits;}',
'[[maybe_unused]] static uint32_t auxDoubleLow(double value) {return uint32_t(auxDoubleBits(value));}']
source+=[
'[[maybe_unused]] static const char* auxFormatText(const char* text) {return text;}',
'''template<typename Destination,typename Format> static char* auxTemperatureCopy(Destination destination,Format format) {return std::strcpy(reinterpret_cast<char*>(destination),auxFormatText(format));}
template<typename Destination,typename Format> static int auxTemperatureFormat(Destination destination,Format format,uint32_t low=0,uint32_t high=0) {
 auto dest=reinterpret_cast<char*>(destination);const char* text=auxFormatText(format);
 if(std::strchr(text,'f')) {uint64_t bits=uint64_t(low)|(uint64_t(high)<<32);double value;std::memcpy(&value,&bits,8);return std::sprintf(dest,text,value);}
 return std::sprintf(dest,text,int32_t(low),int32_t(high));
}''']
header=['#pragma once','#include <cstdint>']
for name,dep in sorted(deps.items()):source.append('extern "C" '+dep['return']+' dependency_'+dep['addr'][2:]+'('+','.join(dep['types'])+') __asm__("'+name+'");')
for row,body in zip(rows,bodies):
 params=['[[maybe_unused]] void* self']+['[[maybe_unused]] '+t+' param'+str(i) for i,t in enumerate(row['types'][1:],1)]
 decl='extern "C" '+row['return']+' temperature_aux_'+row['addr'][2:]+'('+','.join(params)+')';header.append(decl+' __asm__("'+row['symbols'][0]+'");');source+=['// '+row['addr']+' '+row['name'],decl+' '+body]
(ROOT/'abi/temperature_aux.cpp').write_text('\n'.join(source)+'\n');(ROOT/'include/can59/abi/TemperatureAux.hpp').write_text('\n'.join(header)+'\n');(ROOT/'reports/temperature-aux.json').write_text(json.dumps(rows,indent=2)+'\n');(ROOT/'reports/temperature-aux-dependencies.json').write_text(json.dumps(deps,indent=2)+'\n');(ROOT/'reports/temperature-aux-pending.json').write_text(json.dumps(pending,indent=2)+'\n');print(json.dumps({'functions':len(rows),'pending':len(pending),'string_addresses':len(strings),'dependencies':len(deps)}))
