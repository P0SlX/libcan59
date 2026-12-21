#!/usr/bin/env python3
"""Reconstruct the remaining Ford Wc and Mondeo 2013 methods from typed ARM evidence."""
from pathlib import Path
import hashlib,json,re,sys
ROOT=Path(__file__).resolve().parents[1];RE=ROOT.parent/'reverse-engineering'
sys.path.insert(0,str(RE/'scripts'));from inventory import ELF
elf=ELF(ROOT.parent/'libcan59.so')
rows=json.loads((ROOT/'reports/typed-ford-wc-profile.json').read_text());assert len(rows)==11
header=['#pragma once','#include <cstdint>','#include <cstddef>','namespace can59::abi {struct FordWcSyncText {uint8_t update,updateOnce,padding[2];uint32_t text[3][16];};static_assert(sizeof(FordWcSyncText)==196 && offsetof(FordWcSyncText,text)==4);}']
source=['// Reconstructed from typed Kuna and Thumb instructions; no original ELF dependency.','#include "can59/abi/FordWcProfile.hpp"','#include <cstring>','#include <cstdlib>','#include <android/log.h>','static_assert(sizeof(void*)==4);']
deps={n:d for r in rows for n,d in r['dependencies'].items()}
for n,d in deps.items():source.append('extern "C" '+d['return']+' dependency_'+d['addr'][2:]+'('+','.join(d['types'])+') __asm__("'+n+'");')
source+=['''namespace {
uint32_t& word(void* self,unsigned offset) {return *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(self)+offset);}
using Callback=int(*)(unsigned long);
Callback callback(void* self) {return reinterpret_cast<Callback>(word(self,0xb30));}

}''']
manual={'0x17ef8c': '{\n    const uintptr_t table=*static_cast<uintptr_t*>(self);\n    const auto target=*reinterpret_cast<uintptr_t*>(table+0x38);\n    reinterpret_cast<unsigned(*)(void*,unsigned,uint8_t,uint8_t,uint8_t)>(target)(self,0xda,param1,param2,param3);\n}', '0x17f5ca': '{\n    const uintptr_t table=*static_cast<uintptr_t*>(self);\n    const auto target=*reinterpret_cast<uintptr_t*>(table+0x3c);\n    reinterpret_cast<unsigned(*)(void*,unsigned,uint8_t,uint8_t,uint8_t,uint8_t)>(target)(self,0xf1,param1,param2,param3,param4);\n}', '0x17e39e': '{\n    auto* bytes=static_cast<uint8_t*>(self);\n    bytes[0x16dc]=1;bytes[0x16dd]=1;\n    uint8_t value=param1[0];word(self,0x16e0)=value;\n    if(bytes[0x1942]!=value){bytes[0x1942]=value;if(callback(self))callback(self)(0xd7);}\n    value=param1[1];word(self,0x16e4)=value;\n    if(bytes[0x1943]!=value){bytes[0x1943]=value;if(callback(self))callback(self)(0xd8);}\n    word(self,0x16e8)=param1[2];\n}', '0x190930': '{\n    const uint32_t now=uint32_t(dependency_c8034());\n    if(word(self,0x1124)+2000u>now)return;\n    word(self,0x1124)=now;\n    uint16_t localTime[8];dependency_c8058(localTime);\n    // The original leaves byte6 indeterminate for years<=2000. Define it as0;\n    // differential equivalence is limited to the initialized year>2000 domain.\n    uint8_t payload[10]={0,uint8_t(localTime[4]),uint8_t(localTime[5]),0,0,1,\n        uint8_t(localTime[0]>2000?localTime[0]-2000:0),uint8_t(localTime[1]),uint8_t(localTime[3]),0};\n    const auto table=*static_cast<uintptr_t*>(self);\n    const auto target=*reinterpret_cast<uintptr_t*>(table+0x2c);\n    reinterpret_cast<unsigned(*)(void*,unsigned,uint8_t*,unsigned)>(target)(self,0xcb,payload,10);\n    dependency_c8ca8(5);\n}'}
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
  body=body.replace('  uint1 *v7;','').replace('  v7 = param1;','').replace(',v6,v5,v7);',',v6,v5);')
  body=body.replace('(v6 - 1 & 0xff)','((v6 - 1) & 0xff)').replace('(v6 - 10 & 0xff)','((v6 - 10) & 0xff)')
  for old,new in {'int4':'int32_t','uint4':'uint32_t','uint1':'uint8_t','int1':'int8_t','uint2':'uint16_t','int2':'int16_t','int8':'int64_t','uint8':'uint64_t','float8':'double'}.items():body=re.sub(r'\b'+old+r'\b',new,body)
 assert not re.search(r'\b(?:dat_[0-9a-f]+|undefined\d*|code|CONCAT\d+|SUB\d+|_Z\w+)\b|\.\_',body),r['addr']
 params=['[[maybe_unused]] '+t+' '+('self' if i==0 else 'param'+str(i)) for i,t in enumerate(r['types'])]
 decl='extern "C" '+r['return']+' fordWcProfile_'+r['addr'][2:]+'('+','.join(params)+')'
 header.append(decl+' __asm__("'+r['symbols'][0]+'");');source+=['// '+r['addr']+' '+r['name'],decl+' '+body]
 r.update(evidence='evidence/ford-wc-profile.asm',assembly_corrections=['Preserve original ARM widths, exact argument count, SYNC-specific offsets, callback reloads, shared host-source state and fixed wire bytes.'])
 if r['addr']=='0x190930':r['domain_preconditions']=['Original differential output comparisons use initialized local-time year>2000. Source defines payload byte6 as zero for earlier years; this explicit repair is tested without executing the original indeterminate-output branch.']
 if r['addr']=='0x17e24c':r['domain_preconditions']=['At least18 source bytes for text segments; libc clear storage and all ordered input accesses remain within valid backing memory.']

(ROOT/'abi/ford_wc_profile.cpp').write_text('\n'.join(source)+'\n');(ROOT/'include/can59/abi/FordWcProfile.hpp').write_text('\n'.join(header)+'\n');(ROOT/'reports/ford-wc-profile.json').write_text(json.dumps(rows,indent=2)+'\n');print(json.dumps({'functions':len(rows)}))
