#!/usr/bin/env python3
"""Reconstruct all remaining GM methods from typed Kuna and Thumb evidence."""
from pathlib import Path
import hashlib,json,re
ROOT=Path(__file__).resolve().parents[1];RE=ROOT.parent/'reverse-engineering'
rows=json.loads((ROOT/'reports/typed-gm-profile.json').read_text());assert len(rows)==12
header=['#pragma once','#include <cstdint>','#include <cstddef>','#include "can59/abi/GmRzcProfile.hpp"']
source=['// Reconstructed from typed Kuna and original Thumb instructions; no original ELF dependency.','#include "can59/abi/GmProfile.hpp"','#include <cstring>','static_assert(sizeof(void*)==4);']
deps={n:d for r in rows for n,d in r['dependencies'].items()}
for n,d in deps.items():source.append('extern "C" '+d['return']+' dependency_'+d['addr'][2:]+'('+','.join(d['types'])+') __asm__("'+n+'");')
source += ['''namespace {
uint32_t& word(void* self,unsigned offset) {return *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(self)+offset);}
void transmit(void* self,unsigned command,uint8_t* bytes,unsigned length) {
    const auto table=*static_cast<uintptr_t*>(self);
    const auto target=*reinterpret_cast<uintptr_t*>(table+0x2c);
    reinterpret_cast<unsigned(*)(void*,unsigned,uint8_t*,unsigned)>(target)(self,command,bytes,length);
}
}''']
manual={'0x124976': '{\n    const auto table=*static_cast<uintptr_t*>(self);\n    const auto target=*reinterpret_cast<uintptr_t*>(table+0x30);\n    reinterpret_cast<void(*)(void*,unsigned,uint8_t)>(target)(self,0x84,uint8_t(param1&1));\n}', '0x124a88': '{ word(self,0x135c)=param1; }', '0x123e72': '{\n    word(self,0x107c)=1;word(self,0x1078)=1;\n    const uint32_t next=param1[0];\n    if(word(self,0x1080)==next)return;\n    if(next<2||(next==2&&!word(self,0x108c))) {\n        static_cast<uint8_t*>(self)[0x1090]=0;\n        word(self,0x1084)=1;word(self,0x1088)=1;\n    }\n    const auto callback=reinterpret_cast<can59::abi::GmOnStarCallback>(word(self,0x135c));\n    if(callback)callback(word(self,0x1080)|(next<<8));\n    // The callback observes the previous state; commit captured next state afterward.\n    word(self,0x1080)=next;\n}', '0x124994': "{\n    if(!param1)return;\n    int32_t length=int32_t(std::strlen(param1));\n    if(length>=20)length=20;\n    auto* bytes=static_cast<uint8_t*>(self);\n    std::memset(bytes+0xa1c,0xff,10);\n    if(int32_t(word(self,0x1080))<=1) {\n        std::memset(bytes+0x1090,0,32);\n        std::strncpy(reinterpret_cast<char*>(bytes+0x1090),param1,length);\n        word(self,0x108c)=0;word(self,0x1084)=1;word(self,0x1088)=1;\n    }\n    for(int32_t i=0;i<length;++i) {\n        const uint8_t ch=uint8_t(param1[i]);\n        uint8_t nibble=ch=='#'?11:ch=='*'?10:uint8_t(ch-0x30);\n        nibble=i&1?uint8_t(nibble|0xf0):uint8_t((nibble<<4)|0x0f);\n        bytes[0xa1c+unsigned(i)/2]&=nibble;\n    }\n    transmit(self,0x86,bytes+0xa1c,10);\n}", '0x1240c0': '{\n    const int32_t length=int32_t(word(self,0xefc));\n    if(length>=34)return;\n    // Original receive-length precondition: nonnegative and bounded input storage.\n    if(length<0)__builtin_unreachable();\n    param1[length]=0;\n    unsigned base;\n    if(param1[0]==0)base=0x1100;\n    else if(param1[0]==1)base=0x10d0;\n    else return;\n    word(self,base)=1;word(self,base+4)=1;\n    std::strcpy(reinterpret_cast<char*>(static_cast<uint8_t*>(self)+base+8),reinterpret_cast<const char*>(param1+1));\n}'}
for r in rows:
 assert r['returncode']==0
 for f,h in [('output','output_sha256'),('assertions','assertions_sha256'),('json_output','json_sha256')]:assert hashlib.sha256((RE/r[f]).read_bytes()).hexdigest()==r[h]
 text=(RE/r['output']).read_text();body=re.sub(r'//[^\n]*','',text[text.index('{'):text.rindex('}')+1]);notes=[]
 if r['addr'] in manual:
  body=manual[r['addr']]
  notes=['Recover explicit initialized wire buffers and signed conditions from the original Thumb instructions; preserve original field widths and call order.']
 else:
  body=body.replace('(int4)self','(uintptr_t)self').replace('memcpy_veneer','memcpy')
  for name in ['memcpy','memset','memcmp','strcpy','strncpy','strlen']:body=body.replace(name+'(','std::'+name+'(')
  body=body.replace('std::memcpy((uintptr_t)self + 0x1266,','std::memcpy(static_cast<uint8_t*>(self)+0x1266,')
  for n,d in deps.items():body=body.replace(n+'(',('GetTickCount' if n=='_Z12GetTickCountv' else 'Sleep' if n=='_Z5Sleepi' else 'dependency_'+d['addr'][2:])+'(')
  body=re.sub(r'CONCAT11\((\*?param1(?:\[\d+\])?),([^()]+)\)',r'((uint16_t(\1)<<8)|uint16_t(\2))',body)
  for old,new in {'int4':'int32_t','uint4':'uint32_t','uint1':'uint8_t','int1':'int8_t','uint2':'uint16_t','int2':'int16_t','int8':'int64_t','uint8':'uint64_t','float8':'double'}.items():body=re.sub(r'\b'+old+r'\b',new,body)
  body=body.replace('(uint32_t)v1 - 1 & 0xff','((uint32_t)v1 - 1) & 0xff')
  notes=['Preserve exact field widths, selector branches, unsigned arithmetic and read/write order, including packet/object aliases.']
 assert not re.search(r'\b(?:dat_[0-9a-f]+|undefined\d*|code|CONCAT\d+|SUB\d+|_Z\w+)\b|\.\_',body),r['addr']
 params=['[[maybe_unused]] '+t+' '+('self' if i==0 else 'param'+str(i)) for i,t in enumerate(r['types'])]
 decl='extern "C" '+r['return']+' gmProfile_'+r['addr'][2:]+'('+','.join(params)+')'
 header.append(decl+' __asm__("'+r['symbols'][0]+'");');source+=['// '+r['addr']+' '+r['name'],decl+' '+body];r.update(evidence='evidence/gm-profile.asm',assembly_corrections=notes)
 if r['addr']=='0x1240c0':r['domain_preconditions']=['Nonnegative receive length; input storage extends through that length; copied text fits the original record and does not overlap destination.']
 if r['addr']=='0x1989c0':r['domain_preconditions']=['For copying: receive length2..41 and sufficient input storage; label capacity40. Length<=1 follows original early-return path.']
 if r['addr']=='0x124994':r['domain_preconditions']=['Null or NUL-terminated input; nonoverlapping strcpy/strncpy storage; string lengths fit signed32-bit result.']
(ROOT/'abi/gm_profile.cpp').write_text('\n'.join(source)+'\n');(ROOT/'include/can59/abi/GmProfile.hpp').write_text('\n'.join(header)+'\n');(ROOT/'reports/gm-profile.json').write_text(json.dumps(rows,indent=2)+'\n');print(json.dumps({'functions':len(rows)}))

