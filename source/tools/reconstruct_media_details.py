#!/usr/bin/env python3
"""Reconstruct source-information senders from Kuna output and ARM evidence."""
from pathlib import Path
import hashlib,json,re,sys
ROOT=Path(__file__).resolve().parents[1];RE=ROOT.parent/'reverse-engineering'
jobs=json.loads((ROOT/'reports/typed-formatted-sources.json').read_text())
five_fields=json.loads((ROOT/'reports/media-five-fields-job.json').read_text())
jobs=[five_fields if x['addr']==five_fields['addr'] else x for x in jobs]
covered={x['addr'] for x in json.loads((ROOT/'reports/source-coverage.json').read_text()) if x['status']!='pending' and x.get('source')!='abi/media_details.cpp'}
jobs=[dict(x,source='abi/media_details.cpp') for x in jobs if x['addr'] not in covered]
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
string_tables={}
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
  if job['addr']=='0x1904f0':
   text=text.replace('            if (low <= 9999)\n              Register00000054 = (char *)&Stack00000001;','')
   text=text.replace('&((char *)Register00000054)[-0x100]','&v6[(low <= 9999) ? 5 : 4]')
  if job['addr']=='0x17e808':text=text.replace('format = (1000 <= low) ? "%d" : "%d ";', 'if (1000 <= low) format = "%d"; else format = "%d ";')
  if job['addr']=='0x165520':
   text=text.replace('  undefined3 v10; // stack - 0x63','')
   text=text.replace('v10 = (undefined3)((uint4)v9 >> 8);','')
   text=text.replace('v3 = _Z13Can_GetUIModev();','v9 = 7;\n    v3 = _Z13Can_GetUIModev();')
   text=text.replace('v3 = CONCAT31((undefined3)((uint4)v9 >> 8),3);','v9 = 3;')
   text=text.replace('if (4 <= ((uint1 *)self)[0xca8])','if (4 <= ((uint1 *)self)[0xca8]) {\n        v9 = 2;')
   text=text.replace('v8,CONCAT31(v10,2));','v8,0);\n      }')
   text=text.replace('v7 = (float8)((uint4 *)self)[0x32b] / 100.0;','v9 = 1;\n        v7 = (float8)((uint4 *)self)[0x32b] / 100.0;')
   text=text.replace('v8,CONCAT31(v10,1));','v8,0);')
  if job['addr']=='0x16ac98':
   text=text.replace('char v11 [196];','char v11 [196]; // stack - 0xe0').replace('char v12;','char v12; // stack - 0xe1')
   text=text.replace('v11[(v2 & 7) - 0x20]','(&Stackffffff00)[v2 & 7]')
  if job['addr']=='0x14e47c':
   # 14e4d2..14e4da, 14e516..14e52a, 14e530..14e538 and
   # 14e560..14e564 store packet bytes that Kuna omitted entirely.
   text="""void recovered(void *self) {
  uint1 bt[204];
  char packet[20];
  memset(bt,0,204);
  _Z13Can_GetBtInfoR9CanBTInfo(bt);
  uint4 length = strlen((char*)bt+8);
  memset(packet,32,20);
  if (length && bt[0]>=2 && length<=12) {
    packet[0]=5; packet[1]=0;
    for (uint4 index=0;index<length;++index) packet[index+2]=bt[index+8];
  } else {
    uint4 mode=_Z13Can_GetUIModev();
    packet[1]=0;
    switch(mode) {
      case 1:
        _ZN4CCan12GetRadioInfoEv(self);
        packet[0]=((uint1*)self)[0xca8]>3?4:1;
        packet[2]=((uint4*)self)[0x32b]>>8;
        packet[3]=((uint4*)self)[0x32b];
        break;
      case 2: case 3: case 4:
        packet[0]=9;
        _ZN4CCan12GetMediaInfoEv(self);
        if (((int4*)self)[0x1ef]) sprintf(packet+2,"%2d:%2d",((uint1*)self)[0x7c9],((uint1*)self)[0x7ca]);
        break;
      case 5: packet[0]=11; break;
      default: packet[0]=12; break;
    }
  }
  (**(code **)(*(int4 *)self + 0x2c))(self,0xc4,packet,10);
}"""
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
  remainders={'0x1904f0':('high','v12'),'0x125d82':('v4','v5'),'0x1b25b6':('v4','v5'),'0x17e808':('high','v10'),'0x17ce48':('high','v12'),'0x183c20':('v3','v5'),'0x19c808':('high','v12'),'0x1a9ca0':('v4','v11'),'0x1aef10':('high','v11')}
  if job['addr'] in remainders:
   target,numerator=remainders[job['addr']];old='__aeabi_idivmod('+numerator+',0x3c);';assert old in body
   body=body.replace(old,target+' = (int4)'+numerator+' % 60;')
   corrections.append('ARM __aeabi_idivmod returns the signed remainder in R1, consumed by the next packet store or sprintf R3 argument. Restore it explicitly with signed modulo 60; see the per-function assembly.')
  if job['addr'] in ('0x125d82','0x1b25b6'):
   body=body.replace('undefined3 v1;','uint4 v1;')
   corrections.append('The three-byte scalar is the upper 24 bits of a word; concatenation masks its width.')
  for address,replacements in {'0x17ce48':(('v3 = v6;','v3 = 0;'),('v3 = v7;','v3 = 0;')),'0x19c808':(('v4 = v6;','v4 = 0;'),),'0x16ac98':(('v2 = v7;','v2 = 0;'),('v2 = v8;','v2 = 0;'))}.items():
   if job['addr']!=address:continue
   for old,new in replacements:
    assert old in body;body=body.replace(old,new)
   corrections.append('On the one-integer formatting paths, the unspecified extra R3 word is not consumed by sprintf; model only that unused word as zero.')
  if job['addr']=='0x1904f0':corrections.append('Recover all five formatted fields with the seven-word sprintf assertion. FM text starts at packet+5 below 100 MHz, otherwise packet+4 (0x1905e4/0x1905ec); preserve percentage truncation and its >=100 reset.')
  if job['addr']=='0x165520':corrections.append('Restore packet header stores at 0x165584, 0x1655a4, 0x1655b6 and 0x1655e4: FM 1, AM 2, media 3, default 7. The thirty-three-byte packet is separate from its text buffer; preserve sixteen interleaved text bytes and the object cache.')
  if job['addr']=='0x16ac98':corrections.append('The phone string is at SP+0x20, its predecessor at SP+0x1f, and the seven-byte radio table at SP: restore the missing aliases and index the table directly.')
  if job['addr']=='0x14e47c':corrections.append('Reconstruct the complete twenty-byte scratch packet from ARM stores omitted by Kuna: phone header 5/0, radio header and frequency bytes, media header 9/0, auxiliary 11/0 and default 12/0. Preserve the ten-byte transmission and bounded phone branch.')
  for address in ('248504','24851c'):
   if 'dat_'+address not in body:continue
   values=[]
   for i in range(6):
    target,external=elf.pointer(int(address,16)+4*i)
    if external:raise ValueError('Unexpected imported radio label')
    values.append(elf.string(target))
   string_tables[address]=values
   body=body.replace('v2 = dat_'+address+'[v2];','v2 = (uint4)(uintptr_t)dat_'+address+'[v2];')
   body=body.replace('dat_'+address,'senderLabels_'+address)
   corrections.append('Reconstruct the six relocated radio-label pointers at 0x'+address+' as native constant string pointers; preserve the ARM variadic alignment for the following double.')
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
  body=body.replace('memcpy_veneer(','memcpy(').replace('strcpy_veneer(','strcpy(').replace('strcpy(','std::strcpy(').replace('strlen(','std::strlen(')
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
  allowed={'bt','packet','length','index','mode','strlen','maybe_unused','self','param1','dest','format','for','do','while','alignas','auto','reinterpret_cast','stackStorage','__stack_chk_guard','__stack_chk_fail','SenderDataFn','senderSendFunction','senderIndirect','senderFormat','senderDoubleBits','senderMutableText','senderConcat','senderSub','senderStore','senderPart','senderTransmit','senderConnect','const','sprintf','strcpy','double','float','__android_log_print','return','if','else','switch','case','default','break','goto','int','unsigned','signed','short','long','char','bool','void','std','memcpy','memset','memcmp','__aeabi_idiv','__aeabi_uidiv','uint32_t','int32_t','uint16_t','int16_t','uint8_t','int8_t','uint64_t','int64_t','uintptr_t','true','false','NULL'}
  unknown={t for t in tokens if t not in allowed and not t.startswith(('sourceCache_','senderBytes_','senderLabels_')) and not re.fullmatch(r'(?:v\d+|arg\d+|param\d+|low|high|stack0|stack1|value)(?:_\d+)?|label_[0-9a-f]+|dependency_[0-9a-f]+',t)}
  if unknown:raise ValueError('unknown identifiers '+str(sorted(unknown)))
  body=re.sub(r'(?m)^(\s*)((?:(?:u?int(?:8|16|32|64)_t)|unsigned int|int|char|bool|void)\s+\*?(?:v\d+|arg\d+|value(?:_\d+)?|(?:low|high)(?:_\d+)?);)',r'\1[[maybe_unused]] \2',body)
  row={k:job[k] for k in ('addr','name','symbols','source','return','types','output','output_sha256','assertions','assertions_sha256')};row.update(evidence='evidence/media-details-'+job['addr'][2:]+'.asm',assembly_corrections=corrections,dependencies=sorted(names))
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
source=['// Source-information senders from typed Kuna output; see the evidence paths in the manifest.','#include "can59/abi/MediaDetails.hpp"','#include <cstring>','#include <cstdio>','static_assert(sizeof(void*)==4);','extern "C" int __aeabi_idiv(int,int);','extern "C" unsigned __aeabi_uidiv(unsigned,unsigned);'];header=['#pragma once','#include <cstdint>']
for address,values in byte_tables.items():
 if not any('senderBytes_'+address in b for b in bodies):continue
 source.append('static const uint8_t senderBytes_'+address+'[]={'+','.join(str(x) for x in values)+'};')
for address,values in string_tables.items():
 if any('senderLabels_'+address in b for b in bodies):source.append('static const char* const senderLabels_'+address+'[]={'+','.join(json.dumps(x) for x in values)+'};')
source += [r"""
[[maybe_unused]] static char* senderMutableText(const char* text) {return const_cast<char*>(text);}
[[maybe_unused]] static uint64_t senderDoubleBits(double value) {uint64_t bits;std::memcpy(&bits,&value,8);return bits;}
template<class D,class F,class A=uint32_t,class B=uint32_t,class C=uint32_t,class E=uint32_t,class G=uint32_t>
static int senderFormat(D destination,F format,A a=0,B b=0,C c=0,E e=0,G g=0) {
 auto dest=reinterpret_cast<char*>(destination);auto fmt=reinterpret_cast<const char*>(format);
 auto w2=(uintptr_t)a,w3=(uintptr_t)b,w4=(uintptr_t)c,w5=(uintptr_t)e,w6=(uintptr_t)g;
 if(std::strstr(fmt,"%s") && std::strchr(fmt,'f')) {uint64_t bits=uint64_t(w4)|(uint64_t(w5)<<32);double value;std::memcpy(&value,&bits,8);return std::sprintf(dest,fmt,reinterpret_cast<const char*>(w2),value);}
 if(std::strstr(fmt,"%s"))return std::sprintf(dest,fmt,reinterpret_cast<const char*>(w2),int32_t(w3));
 if(std::strchr(fmt,'f')) {uint64_t bits=uint64_t(w2)|(uint64_t(w3)<<32);double value;std::memcpy(&value,&bits,8);return std::sprintf(dest,fmt,value);}
 return std::sprintf(dest,fmt,int32_t(w2),int32_t(w3),int32_t(w4),int32_t(w5),int32_t(w6));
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
 ident='media_details_'+row['addr'][2:];params=['[[maybe_unused]] void* self']+['[[maybe_unused]] '+t+' param'+str(i) for i,t in enumerate(row['types'][1:],1)];decl='extern "C" '+row['return']+' '+ident+'('+','.join(params)+')'
 header.append(decl+' __asm__("'+row['symbols'][0]+'");');source+=['// '+row['addr']+' '+row['name'],decl+' '+body]
(ROOT/'abi/media_details.cpp').write_text('\n'.join(source)+'\n');(ROOT/'include/can59/abi/MediaDetails.hpp').write_text('\n'.join(header)+'\n');(ROOT/'reports/media-details.json').write_text(json.dumps(rows,indent=2)+'\n');(ROOT/'reports/media-details-dependencies.json').write_text(json.dumps(canonical,indent=2)+'\n');(ROOT/'reports/media-details-pending.json').write_text(json.dumps(rejected,indent=2)+'\n');print(json.dumps({'functions':len(rows),'dependencies':len(canonical),'remaining':len(rejected)}))
