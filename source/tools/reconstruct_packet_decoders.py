#!/usr/bin/env python3
"""Translate complete scalar packet decoders with known typed dependencies.

The accepted grammar excludes recovered stack artifacts, indirect calls, unknown
identifiers, floating point, unresolved inputs and loops. Rejected bodies stay pending.
"""
from pathlib import Path
import hashlib,json,re,sys
ROOT=Path(__file__).resolve().parents[1];RE=ROOT.parent/'reverse-engineering';sys.path.insert(0,str(RE/'scripts'))
from inventory import ELF
elf=ELF(ROOT.parent/'libcan59.so');index=json.loads((RE/'recovered/index.json').read_text());data=(RE/'kuna/libcan59.so.c').read_bytes()
existing={r['addr'] for r in json.loads((ROOT/'reports/source-coverage.json').read_text()) if r['status']!='pending' and r.get('source')!='abi/packet_decoders.cpp'}
deps={}
for symbol,types in [('_Z12GetTickCountv',[]),('_ZN4CCan7GotoWinEi',['uintptr_t','int']),('_ZN4CCan15HandleKeyDirectEi',['uintptr_t','int']),('_ZNK4CCan13GetCanSubTypeEv',['uintptr_t']),('_ZN4CCan10HandleDoorEv',['uintptr_t']),('_ZN4CCan8HandleACEv',['uintptr_t']),('_ZN4CCan11HandleRadarEi',['uintptr_t','int']),('_ZN10CCanHanler10GetFsCanTpEv',[]),('_Z14Can_TurnToModei',['int']),('_Z11Can_MuteSeth',['uint8_t']),('_Z7GetCansh',['uint8_t']),('_ZN4CCan10SwStudyingEii',['uintptr_t','int','int']),('_Z14Can_GetFsCanTpv',[])]:
 s=next(s for s in elf.symbols if s['name']==symbol and s['section']);deps[symbol]={'addr':hex(s['addr']),'name':s['demangled'],'types':types,'member':bool(types and types[0]=='uintptr_t'),'ident':'dependency_'+hex(s['addr'])[2:]}
# Two EABI arithmetic calls have fixed signatures; discarded operands are Kuna's
# volatile-register artifacts, not ABI parameters.
builtins={'__aeabi_idiv':{'types':['int32_t','int32_t'],'member':False,'ident':'signed_divide'},'__aeabi_uidiv':{'types':['uint32_t','uint32_t'],'member':False,'ident':'unsigned_divide'}}
def arguments(text):
 out=[];depth=0;start=0
 for i,c in enumerate(text):
  if c in '([':depth+=1
  elif c in ')]':depth-=1
  elif c==',' and depth==0:out.append(text[start:i].strip());start=i+1
 if text[start:].strip():out.append(text[start:].strip())
 return out
def rewrite(body,callees):
 pos=0;out='';pattern=r'\b('+'|'.join(map(re.escape,callees))+r')\('
 while True:
  m=re.search(pattern,body[pos:])
  if not m:return out+body[pos:]
  begin=pos+m.start();op=pos+m.end();end=op;depth=1
  while depth:
   if body[end]=='(':depth+=1
   elif body[end]==')':depth-=1
   end+=1
  info=callees[m[1]];args=arguments(body[op:end-1]);count=len(info['types'])
  if info['member'] and not args:args=['a0']
  if len(args)<count:raise ValueError('missing argument '+m[1])
  args=args[:count]
  if info['member']:
   if args[0]!='a0':raise ValueError('unexpected this argument')
   args[0]='self'
  args=[rewrite(a,callees) if '(' in a else a for a in args]
  out+=body[pos:begin]+info['ident']+'('+','.join(args)+')';pos=end
mapping={'int4':'int32_t','uint4':'uint32_t','int2':'int16_t','uint2':'uint16_t','int1':'int8_t','uint1':'uint8_t','uint8':'uint64_t','int8':'int64_t'}
byte_signs=json.loads((ROOT/'tools/packet_decoder_signs.json').read_text())
sign_byte={'0x1443da','0x1974f4','0x1b4968','0x1bb48e','0x1d0048'}
shift32={'0x1d2bca','0x1da306','0x1ee30c','0x1ef1d8'}
rows=[];rejected=[];used=set();sources=[]
for row in index:
 if row['addr'] in existing or row['name'].split('::')[-1] not in ('DealBaseInfo','DealDoorInfo','DealEPS','DealCarInfo','DealOutTemp'):continue
 text=re.sub(r'//[^\n]*','',data[row['c_offset']:row['c_offset']+row['c_len']].decode()).strip();proto=text[:text.index('{')];body=text[text.index('{'):text.rindex('}')+1]
 corrections=[]
 divisors={'0x132bc8':'v2','0x13b418':'v3','0x1362ac':'v3','0x1934ce':'v3','0x19f598':'v3','0x146e16':'v3'}
 if row['addr'] in divisors:
  old='__aeabi_idiv(((int2 *)a0)[0x221] * 0x438)'
  assert old in body
  body=body.replace(old,old[:-1]+','+divisors[row['addr']]+')');corrections.append('R1 retains the selected clamp limit through __divsi3; missing divisor recovered from evidence/packet-decoder-eps-final.asm')
 if row['addr']=='0x1934ce':
  body=body.replace("(char)*a1 <= '\\xff'",'(int1)*a1 <= -1');corrections.append('LDRSB at 0x19351a supplies signed test')
 if row['addr']=='0x129b84':
  body=body.replace('unsigned long long','uint8');corrections.append('Subtype low 32 bits select limits 0x2a30/0x21c; high volatile register artifact is discarded by GetTickCount ABI')
 if row['addr']=='0x1e63d4':
  body=body.replace('CONCAT11(v1,v2)','(uint2)(((uint4)v1 << 8) | v2)');corrections.append('ADD r3,r3,r2,LSL #8 then UXTH at 0x1e63ec/0x1e63f0 combines the two payload bytes')
 if row['addr'] in byte_signs:
  lines=[]
  for line in body.splitlines():
   if r"<= '\xff'" in line or r"'\0' <= (char)" in line:
    line=line.replace('(char)', '(int1)').replace('(char *)a1','(int1 *)a1').replace(r"'\xff'",'-1')
    corrections.append('Signed byte test verified in evidence/packet-decoder-byte-signs.asm: '+row['addr'])
   lines.append(line)
  body='\n'.join(lines)
 if row['addr'] in sign_byte:
  assert '(char)v2 <= -1' in body
  body=body.replace('(char)v2 <= -1','(int1)v2 <= -1');corrections.append('LDRSB followed by CMP/BGE requires signed 8-bit interpretation; evidence/packet-decoder-corrections.asm')
 if row['addr'] in shift32:
  assert 'v3 & ~(v3 >> 0x20)' in body
  body=body.replace('v3 & ~(v3 >> 0x20)','v3 & ~(v3 >> 31)');corrections.append('ARM ASR #32 replicates sign; C++ ASR #31 has the same value without an invalid shift count; evidence/packet-decoder-corrections.asm')
 if row['addr']=='0x1d2bca':
  assert 'char *a1' in proto
  proto=proto.replace('char *a1','int1 *a1');corrections.append('LDRSB input at 0x1d2bde, not an unsigned char load')
 if row['addr']=='0x128b5c':
  assert 'v4 = v3;' in body and 'v6 = v5;' in body
  body=body.replace('v4 = v3;','').replace('v6 = v5;','');corrections.append('0x128c84 ITTTT EQ guards all address/value computations and the store; unrelated undefined temporary copies removed')
 if row['addr'] in {'0x12df28','0x1305c4','0x161bf8','0x161f74'}:
  body=re.sub(r'\(char\)(v\d+)',r'(int1)\1',body);corrections.append('SXTB before signed temperature range/scaling; evidence/packet-decoder-signed-arithmetic.asm')
 if row['addr'] in {'0x1442e2','0x13c980','0x1a4e6e','0x1ccf6e'}:
  body=body.replace('(char *)a1','(int1 *)a1');corrections.append('LDRSB/ASRS input interpretation; evidence/packet-decoder-signed-arithmetic.asm')
 if row['addr'] in {'0x15df24','0x179db8','0x1be810','0x1c1264','0x1e276c'}:
  assert 'char *a1' in proto
  proto=proto.replace('char *a1','int1 *a1');corrections.append('LDRSB input supplies signed direction/validity; evidence/packet-decoder-signed-arithmetic.asm')
 if row['addr'] in {'0x19c264', '0x1f0260', '0x14b1a4', '0x13fbd8', '0x12c16c', '0x1e276c', '0x15ed80', '0x1d182c', '0x1be810', '0x13a904', '0x1c1264', '0x1557cc', '0x1d1c14', '0x179db8'}:
  body=re.sub(r'(v\d+) = -(v\d+);',r'\1 = (int2)-\2;',body);corrections.append('Negation is truncated by UXTH then sign-extended by SXTH before clamping; evidence/packet-decoder-word-limits.asm')
 body=body.replace('v1 & 0xf9 |','(v1 & 0xf9) |')
 try:
  if not proto.startswith('void '):raise ValueError('non-void return')
  symbols=[s['name'] for s in elf.at.get(int(row['addr'],16),[]) if s['section'] and s['type']==2]
  if not all(s.endswith(('EPh','EPhh')) for s in symbols):raise ValueError('unknown argument ABI')
  extra=symbols[0].endswith('EPhh')
  if re.search(r'\b(?:for|while|do|code|float|double)\b|Stack|dat_|CONCAT|ZEXT|SEXT|\.\_|\"|NULL',body):raise ValueError('complex or unresolved body')
  calls=set(re.findall(r'\b(_Z\w+|__aeabi_\w+)\(',body))
  if not calls<=deps.keys()|builtins.keys():raise ValueError('unknown call '+str(calls-deps.keys()-builtins.keys()))
  body=rewrite(body,{**deps,**builtins})
  for arg in ('a0','a1'):body=body.replace('(int4)'+arg,'(uintptr_t)'+arg).replace('(uint4)'+arg,'(uintptr_t)'+arg)
  params=arguments(proto[proto.index('(')+1:proto.rindex(')')]);locals=[]
  for arg,actual in [('a0','self'),('a1','payload')]:
   p=next(p for p in params if re.search(r'\b'+arg+r'$',p));typ=p[:p.rindex(arg)].strip()
   if typ in ('int4','unsigned int'):local='uintptr_t '+arg+'=reinterpret_cast<uintptr_t>('+actual+');' if actual=='payload' else 'uintptr_t '+arg+'='+actual+';'
   elif re.fullmatch(r'(?:void|char|uint[124]|int[124]|unsigned (?:char|int|short)|short) \*',typ):local='auto '+arg+'=reinterpret_cast<'+typ+'>('+actual+');'
   else:raise ValueError('unknown local argument '+typ)
   locals.append('[[maybe_unused]] '+local)
  if extra:locals.append('[[maybe_unused]] unsigned a2=length;')
  if re.search(r'\ba[2-9]\b',body) and (not extra or re.search(r'\ba[3-9]\b',body)):raise ValueError('unresolved input')
  body=body.replace('memcpy(', 'std::memcpy(').replace('memset(', 'std::memset(')
  body=re.sub(r'\b('+ '|'.join(mapping)+r')\b',lambda m:mapping[m[1]],body)
  locals=[re.sub(r'\b('+ '|'.join(mapping)+r')\b',lambda m:mapping[m[1]],line) for line in locals]
  tokens=set(re.findall(r'\b[A-Za-z_]\w*\b',re.sub(r"'(?:\\.|[^'])+'",'',body)))
  allowed={'self','a0','a1','a2','return','if','else','switch','case','default','break','goto','int','unsigned','signed','short','char','bool','void','std','memcpy','memset','uint32_t','int32_t','uint16_t','int16_t','uint8_t','int8_t','uint64_t','int64_t','uintptr_t','signed_divide','unsigned_divide','true','false'}
  if any(t not in allowed and not re.fullmatch(r'v\d+|label_[0-9a-f]+|dependency_[0-9a-f]+',t) for t in tokens):raise ValueError('unknown identifier '+str(tokens-allowed-{t for t in tokens if re.fullmatch(r'v\d+|label_[0-9a-f]+|dependency_[0-9a-f]+',t)}))
  body=re.sub(r'(?m)^(\s*)((?:(?:u?int(?:8|16|32|64)_t)|unsigned int|int|char|bool)\s+\*?v\d+;)',r'\1[[maybe_unused]] \2',body)
  body=body.replace('{','{\n  '+'\n  '.join(locals),1)
  r={'addr':row['addr'],'name':row['name'],'symbols':symbols,'source':'abi/packet_decoders.cpp','has_length':extra,'kuna_sha256':hashlib.sha256(data[row['c_offset']:row['c_offset']+row['c_len']]).hexdigest(),'assembly_corrections':corrections,'dependencies':sorted(calls&deps.keys())}
  rows.append(r);used|=calls&deps.keys();sources.append(body)
 except (ValueError,StopIteration) as error:rejected.append({'addr':row['addr'],'name':row['name'],'reason':str(error)})
header=['#pragma once','#include <cstdint>'];source=['// Whole scalar packet decoders reconstructed by tools/reconstruct_packet_decoders.py.','#include "can59/abi/PacketDecoders.hpp"','#include <cstring>','static_assert(sizeof(void*)==4);','[[maybe_unused]] static int32_t signed_divide(int32_t a,int32_t b) {return a/b;}','[[maybe_unused]] static uint32_t unsigned_divide(uint32_t a,uint32_t b) {return a/b;}']
for symbol in sorted(used):
 dep=deps[symbol];source.append('extern "C" unsigned '+dep['ident']+'('+','.join(dep['types'])+') __asm__("'+symbol+'");')
for r,body in zip(rows,sources):
 name='packet_'+r['addr'][2:];decl='extern "C" void '+name+'(uintptr_t self,uint8_t* payload,[[maybe_unused]] unsigned length)'
 header.append(decl+' __asm__("'+r['symbols'][0]+'");');source+=['// '+r['addr']+' '+r['name'],decl+' '+body]
 for i,symbol in enumerate(r['symbols'][1:]):source.append('extern "C" void '+name+'_alias'+str(i)+'(uintptr_t,uint8_t*,unsigned) __asm__("'+symbol+'") __attribute__((alias("'+r['symbols'][0]+'")));')
(ROOT/'abi/packet_decoders.cpp').write_text('\n'.join(source)+'\n');(ROOT/'include/can59/abi/PacketDecoders.hpp').write_text('\n'.join(header)+'\n');(ROOT/'reports/packet-decoders.json').write_text(json.dumps(rows,indent=2)+'\n');(ROOT/'reports/packet-decoder-dependencies.json').write_text(json.dumps({s:deps[s] for s in sorted(used)},indent=2)+'\n');(ROOT/'reports/packet-decoders-pending.json').write_text(json.dumps(rejected,indent=2)+'\n');print(json.dumps({'functions':len(rows),'remaining':len(rejected)}))
