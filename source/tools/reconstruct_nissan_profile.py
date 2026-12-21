#!/usr/bin/env python3
"""Reconstruct the remaining Nissan base methods from typed ARM evidence."""
from pathlib import Path
import hashlib,json,re,sys
ROOT=Path(__file__).resolve().parents[1];RE=ROOT.parent/'reverse-engineering'
sys.path.insert(0,str(RE/'scripts'));from inventory import ELF
elf=ELF(ROOT.parent/'libcan59.so')
rows=json.loads((ROOT/'reports/typed-nissan-profile.json').read_text());assert len(rows)==6
header=['#pragma once','#include <cstdint>','#include <cstddef>']
source=['// Reconstructed from typed Kuna and Thumb instructions; no original ELF dependency.','#include "can59/abi/NissanProfile.hpp"','#include <cstring>','#include <cstdlib>','#include <android/log.h>','static_assert(sizeof(void*)==4);']
deps={n:d for r in rows for n,d in r['dependencies'].items()}
for n,d in deps.items():source.append('extern "C" '+d['return']+' dependency_'+d['addr'][2:]+'('+','.join(d['types'])+') __asm__("'+n+'");')
source += ['namespace { void send(void* self,unsigned command,uint8_t* p,unsigned n){const uintptr_t table=*static_cast<uintptr_t*>(self);auto target=*reinterpret_cast<uintptr_t*>(table+0x2c);reinterpret_cast<unsigned(*)(void*,unsigned,uint8_t*,unsigned)>(target)(self,command,p,n);} }']
manual={
 '0x122d24':'''{
    const unsigned subtype=dependency_c48ca(self);
    if(subtype>=10)return;
    const unsigned bit=1u<<subtype;
    if(bit&0x220u){
        const auto table=*static_cast<uintptr_t*>(self);
        reinterpret_cast<unsigned(*)(void*,unsigned,unsigned,unsigned)>(*reinterpret_cast<uintptr_t*>(table+0x34))(self,0xc6,2,param1);
    }else if(!(bit&0x44u)){
        if(!(bit&0x182u))return;
        const auto table=*static_cast<uintptr_t*>(self);
        reinterpret_cast<unsigned(*)(void*,unsigned,unsigned,unsigned)>(*reinterpret_cast<uintptr_t*>(table+0x34))(self,0xc6,2,param1);
        return;
    }
    uint8_t payload=1;send(self,0xc7,&payload,1);
}''',
 '0x123346':'{uint8_t payload[2]={param1,param2};send(self,0x20,payload,2);dependency_c8ca8(50);}',
 '0x1235fc':'{uint8_t payload[2]={param1,param2};send(self,0x82,payload,2);dependency_c8ca8(50);}'
}
for r in rows:
 assert r['returncode']==0
 for f,h in [('output','output_sha256'),('assertions','assertions_sha256'),('json_output','json_sha256')]:assert hashlib.sha256((RE/r[f]).read_bytes()).hexdigest()==r[h]
 text=(RE/r['output']).read_text();body=re.sub(r'//[^\n]*','',text[text.index('{'):text.rindex('}')+1])
 if r['addr'] in manual:body=manual[r['addr']]
 else:
  body=body.replace('(int4)self','(uintptr_t)self')
  body=body.replace('__aeabi_idiv(', 'divide(')
  body=body.replace('((int2 *)self)[0x221] << 1','((int2 *)self)[0x221] * 2')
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
 decl='extern "C" '+r['return']+' nissanProfile_'+r['addr'][2:]+'('+','.join(params)+')'
 header.append(decl+' __asm__("'+r['symbols'][0]+'");');source+=['// '+r['addr']+' '+r['name'],decl+' '+body]
 r.update(evidence='evidence/nissan-profile.asm',assembly_corrections=['Thumb verifies slot0x34 receives exactly four machine arguments, slot0x2c payload initialized, and SendPowMode uses unsigned last_tick+800 comparison with post-callback state reloads.'])

(ROOT/'abi/nissan_profile.cpp').write_text('\n'.join(source)+'\n');(ROOT/'include/can59/abi/NissanProfile.hpp').write_text('\n'.join(header)+'\n');(ROOT/'reports/nissan-profile.json').write_text(json.dumps(rows,indent=2)+'\n');print(json.dumps({'functions':len(rows)}))
