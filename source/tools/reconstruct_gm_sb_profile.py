#!/usr/bin/env python3
"""Reconstruct all remaining GM Sb and auxiliary methods from typed Kuna and Thumb evidence."""
from pathlib import Path
import hashlib,json,re
ROOT=Path(__file__).resolve().parents[1];RE=ROOT.parent/'reverse-engineering'
rows=json.loads((ROOT/'reports/typed-gm-sb-profile.json').read_text());assert len(rows)==13
header=['#pragma once','#include <cstdint>','#include <cstddef>','#include "can59/abi/GmRzcProfile.hpp"']
source=['// Reconstructed from typed Kuna and original Thumb instructions; no original ELF dependency.','#include "can59/abi/GmSbProfile.hpp"','#include <cstring>','#include <android/log.h>','static_assert(sizeof(void*)==4);']
deps={n:d for r in rows for n,d in r['dependencies'].items()}
for n,d in deps.items():source.append('extern "C" '+d['return']+' dependency_'+d['addr'][2:]+'('+','.join(d['types'])+') __asm__("'+n+'");')
source += ['''namespace {
constexpr int panelHoldKeys[]={0x10001,0x10002,0x10044,0x10043,0x10048,0x10049};
[[maybe_unused]] uint32_t& word(void* self,unsigned offset) {return *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(self)+offset);}
void transmit(void* self,unsigned command,uint8_t* bytes,unsigned length) {
    const auto table=*static_cast<uintptr_t*>(self);
    const auto target=*reinterpret_cast<uintptr_t*>(table+0x2c);
    reinterpret_cast<unsigned(*)(void*,unsigned,uint8_t*,unsigned)>(target)(self,command,bytes,length);
}
}''']
manual={'0x15133e': '{\n    const unsigned power=dependency_c5384(self);\n    uint8_t payload[3]={uint8_t(power==3?0:0x80),param2,0};\n    transmit(self,0x91,payload,sizeof payload);\n}', '0x151518': '{\n    uint8_t payload[6]={uint8_t(uint32_t(param1)>>8),uint8_t(param1),uint8_t(uint32_t(param2)>>8),uint8_t(param2),0,uint8_t(param3)};\n    transmit(self,0x94,payload,sizeof payload);\n}', '0x150f40': '{\n    uint8_t payload=param1&1;\n    transmit(self,0x84,&payload,1);\n}', '0x1506ec': '{\n    word(self,0x107c)=1;word(self,0x1078)=1;\n    const uint8_t value=param1[0];\n    auto* bytes=static_cast<uint8_t*>(self);\n    if(bytes[0x13a7]==value)return;\n    bytes[0x13a7]=value;word(self,0x1080)=value;\n    __android_log_print(3,"[lgb]CanNative"," m_OnStarSta.Sta= %d",int(value));\n    // The original reloads status after the log callback.\n    dependency_c48d0(self,bytes[0x13a7]?0xd4:0xd2);\n}'}
import sys
sys.path.insert(0,str(RE/'scripts'))
from inventory import ELF
elf=ELF(ROOT.parent/'libcan59.so')
assert [elf.word(0x2422fc+4*i) for i in range(6)]==[0x10001,0x10002,0x10044,0x10043,0x10048,0x10049]
for r in rows:
 assert r['returncode']==0
 for f,h in [('output','output_sha256'),('assertions','assertions_sha256'),('json_output','json_sha256')]:assert hashlib.sha256((RE/r[f]).read_bytes()).hexdigest()==r[h]
 text=(RE/r['output']).read_text();body=re.sub(r'//[^\n]*','',text[text.index('{'):text.rindex('}')+1]);notes=[]
 if r['addr'] in manual:
  body=manual[r['addr']]
  notes=['Recover explicit initialized wire buffers and signed conditions from the original Thumb instructions; preserve original field widths and call order.']
 else:
  body=body.replace('*(int4 *)(v1 * 4 + 0x2422fc)','panelHoldKeys[v1]')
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
 decl='extern "C" '+r['return']+' gmSbProfile_'+r['addr'][2:]+'('+','.join(params)+')'
 header.append(decl+' __asm__("'+r['symbols'][0]+'");');source+=['// '+r['addr']+' '+r['name'],decl+' '+body];r.update(evidence='evidence/gm-sb-profile.asm',assembly_corrections=notes)
 if r['addr']=='0x1240c0':r['domain_preconditions']=['Nonnegative receive length; input storage extends through that length; copied text fits the original record and does not overlap destination.']
 if r['addr']=='0x1989c0':r['domain_preconditions']=['For copying: receive length2..41 and sufficient input storage; label capacity40. Length<=1 follows original early-return path.']
 if r['addr']=='0x124994':r['domain_preconditions']=['Null or NUL-terminated input; nonoverlapping strcpy/strncpy storage; string lengths fit signed32-bit result.']
(ROOT/'abi/gm_sb_profile.cpp').write_text('\n'.join(source)+'\n');(ROOT/'include/can59/abi/GmSbProfile.hpp').write_text('\n'.join(header)+'\n');(ROOT/'reports/gm-sb-profile.json').write_text(json.dumps(rows,indent=2)+'\n');print(json.dumps({'functions':len(rows)}))

