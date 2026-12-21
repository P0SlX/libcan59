#!/usr/bin/env python3
"""Reconstruct the remaining Ford Mustang methods from typed ARM evidence."""
from pathlib import Path
import hashlib,json,re,sys
ROOT=Path(__file__).resolve().parents[1];RE=ROOT.parent/'reverse-engineering'
sys.path.insert(0,str(RE/'scripts'));from inventory import ELF
elf=ELF(ROOT.parent/'libcan59.so')
rows=json.loads((ROOT/'reports/typed-ford-mustang-profile.json').read_text());assert len(rows)==12
header=['#pragma once','#include <cstdint>','#include <cstddef>','namespace can59::abi {\n// Original BSS byte0x25c0e8 is shared across Mustang objects.\nextern uint8_t fordMustangSource;\nstruct FordMustangRadioPreset {uint32_t update,updateOnce;uint8_t bytes[8];};\nstatic_assert(sizeof(FordMustangRadioPreset)==16 && offsetof(FordMustangRadioPreset,bytes)==8);\n}']
source=['// Reconstructed from typed Kuna and Thumb instructions; no original ELF dependency.','#include "can59/abi/FordMustangProfile.hpp"','#include <cstring>','#include <cstdlib>','#include <android/log.h>','static_assert(sizeof(void*)==4);','namespace can59::abi {uint8_t fordMustangSource=0;}']
deps={n:d for r in rows for n,d in r['dependencies'].items()}
for n,d in deps.items():source.append('extern "C" '+d['return']+' dependency_'+d['addr'][2:]+'('+','.join(d['types'])+') __asm__("'+n+'");')
source+=['''namespace {
uint32_t& word(void* self,unsigned offset) {return *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(self)+offset);}
using Callback=int(*)(unsigned long);
Callback callback(void* self) {return reinterpret_cast<Callback>(word(self,0xb30));}

}''']
manual={'0x1ec620': '{\n    word(self,0x1624)=1;word(self,0x1628)=1;\n    const uint8_t status=param1[0];word(self,0x162c)=status;\n    word(self,0x918)=uintptr_t(param1+1);\n    word(self,0x1630)=param1[1]&1;word(self,0x1634)=(param1[1]>>1)&1;\n    word(self,0x1638)=(param1[1]>>3)&1;\n    const unsigned bit4=(param1[1]>>4)&1;word(self,0x163c)=bit4;\n    const unsigned bit5=(param1[1]>>5)&1;word(self,0x1640)=bit5;\n    word(self,0x1644)=(param1[1]>>6)&1;word(self,0x1648)=param1[2]&7;\n    word(self,0x164c)=(param1[2]>>4)&7;\n    if((!word(self,0x1a38)||bit5)&&word(self,0x1a34)&&!bit4&&uint32_t(status-2u)>=2&&callback(self))callback(self)(0x41);\n    // The snapshot is taken after the application callback.\n    std::memcpy(static_cast<uint8_t*>(self)+0x1a1c,static_cast<uint8_t*>(self)+0x1624,44);\n    if(word(self,0x1a48)!=1)return;\n    word(self,0x1a48)=2;word(self,0x1a4c)=uint32_t(dependency_c8034());\n}', '0x1ecaa4': '{\n    auto* bytes=static_cast<uint8_t*>(self);\n    word(self,0x1650)=1;word(self,0x1654)=1;\n    const uint8_t status=param1[0];word(self,0x1668)=0;word(self,0x1658)=status;\n    if(status==1)bytes[0x1a50]=uint8_t(word(self,0x162c));\n    if(dependency_c8b08()==12){\n        dependency_c8bb0();word(self,0x1a48)=1;word(self,0x1a4c)=uint32_t(dependency_c8034());\n        if(word(self,0x1658)==2){if(bytes[0x1a50]!=2&&callback(self))callback(self)(0x40);bytes[0x1a50]=0;}\n    }else if(word(self,0x1658)==4||word(self,0x1658)==1)word(self,0x1668)=1;\n    if((word(self,0x1658)==4||word(self,0x1658)==1)&&callback(self))callback(self)(0x30);\n    word(self,0x1668)=0;dependency_1eca94(self,0x83);\n}', '0x1ec5a4': '{\n    word(self,0x15b0)=1;word(self,0x15ac)=1;\n    auto* dest=static_cast<uint8_t*>(self)+0x15b4;\n    std::memset(dest,0,32);std::memcpy(dest,param1,20);\n}', '0x1ec5cc': '{\n    word(self,0x15d8)=1;word(self,0x15d4)=1;\n    auto* dest=static_cast<uint8_t*>(self)+0x15dc;\n    std::memset(dest,0,32);std::memcpy(dest,param1,20);\n}', '0x1ec5f4': '{\n    word(self,0x1600)=1;word(self,0x15fc)=1;\n    auto* dest=static_cast<uint8_t*>(self)+0x1604;\n    std::memset(dest,0,32);std::memcpy(dest,param1,5);\n}'}
for r in rows:
 assert r['returncode']==0
 for f,h in [('output','output_sha256'),('assertions','assertions_sha256'),('json_output','json_sha256')]:assert hashlib.sha256((RE/r[f]).read_bytes()).hexdigest()==r[h]
 text=(RE/r['output']).read_text();body=re.sub(r'//[^\n]*','',text[text.index('{'):text.rindex('}')+1])
 if r['addr'] in manual:body=manual[r['addr']]
 else:
  body=body.replace('(int4)self','(uintptr_t)self').replace('dat_25c0e8','can59::abi::fordMustangSource')
  for name in ['memcpy','memset','memcmp','strcpy','strncpy','strlen']:body=body.replace(name+'(','std::'+name+'(')
  for n,d in deps.items():body=body.replace(n+'(','dependency_'+d['addr'][2:]+'(')
  # Restore signed byte load on ARM; plain char is unsigned under the Android NDK.
  body=body.replace('(char)param1[5]','(int8_t)param1[5]')
  body=body.replace('__aeabi_idiv(((int2 *)self)[0x221] * 0x438,0x12a0)','(((int16_t *)self)[0x221] * 0x438 / 0x12a0)')
  body=re.sub(r'\(\(uint4\)param1\[(\d+)\] - 1 & 0xff\)',r'(((uint4)param1[\1] - 1) & 0xff)',body)
  body=body.replace('  uint1 *v7;','').replace('    v7 = param1;','').replace(',v4,v7);',',v4);')
  for old,new in {'int4':'int32_t','uint4':'uint32_t','uint1':'uint8_t','int1':'int8_t','uint2':'uint16_t','int2':'int16_t','int8':'int64_t','uint8':'uint64_t','float8':'double'}.items():body=re.sub(r'\b'+old+r'\b',new,body)
 assert not re.search(r'\b(?:dat_[0-9a-f]+|undefined\d*|code|CONCAT\d+|SUB\d+|_Z\w+)\b|\.\_',body),r['addr']
 params=['[[maybe_unused]] '+t+' '+('self' if i==0 else 'param'+str(i)) for i,t in enumerate(r['types'])]
 decl='extern "C" '+r['return']+' fordMustangProfile_'+r['addr'][2:]+'('+','.join(params)+')'
 header.append(decl+' __asm__("'+r['symbols'][0]+'");');source+=['// '+r['addr']+' '+r['name'],decl+' '+body]
 r.update(evidence='evidence/ford-mustang-profile.asm',assembly_corrections=['Preserve original ARM widths, exact argument count, SYNC-specific offsets, callback reloads, shared host-source state and fixed wire bytes.'])
 if r['addr']=='0x1ec2d8':r['domain_preconditions']=['Valid source storage supplies copied bytes. Preset index1..6 and band0..4 select30 records of16 bytes. Positive copied lengths1..6 leave the other preset bytes unchanged; signed negative count executes no copies. Ordered copies and bounded aliases are preserved.']
 if r['addr'] in ('0x1ec150','0x1ec5a4','0x1ec5cc','0x1ec5f4'):r['domain_preconditions']=['Valid menu header pointer and input backing storage; copied libc ranges do not overlap; menu selected index stays within18 records.']
(ROOT/'abi/ford_mustang_profile.cpp').write_text('\n'.join(source)+'\n');(ROOT/'include/can59/abi/FordMustangProfile.hpp').write_text('\n'.join(header)+'\n');(ROOT/'reports/ford-mustang-profile.json').write_text(json.dumps(rows,indent=2)+'\n');print(json.dumps({'functions':len(rows)}))
