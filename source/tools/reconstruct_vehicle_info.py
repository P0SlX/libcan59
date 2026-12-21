#!/usr/bin/env python3
"""Reconstruct door and vehicle-state decoders with ARM-verified widths and numeric conversions."""
from pathlib import Path
import hashlib,json,re,sys
ROOT=Path(__file__).resolve().parents[1];RE=ROOT.parent/'reverse-engineering'
sys.path.insert(0,str(RE/'scripts'))
from inventory import ELF
elf=ELF(ROOT.parent/'libcan59.so')
jobs=json.loads((ROOT/'reports/typed-vehicle-info.json').read_text())
globals_=json.loads((ROOT/'reports/vehicle-info-globals.json').read_text())
deps={d['addr']:d for j in jobs for d in j['dependencies'].values()}
source=['// Door/state decoders recovered from typed Kuna and original Thumb instructions.','#include "can59/abi/VehicleInfo.hpp"','#include <cstring>','static_assert(sizeof(void*)==4);','extern "C" int __android_log_print(int,const char*,const char*,...);']
header=['#pragma once','#include <cstdint>']
for g in globals_:
 header.append('extern "C" '+g['type']+' '+g['symbol']+';')
 source.append('extern "C" { '+g['type']+' '+g['symbol']+'='+str(g['initial'])+'; }')
for addr,d in sorted(deps.items()):
 source.append('extern "C" '+d['return']+' dependency_'+addr[2:]+'('+','.join(d['types'])+') __asm__("'+d['symbol']+'");')
source+=['using VehicleInfoCameraCallback=int(*)(unsigned long);','static int32_t vehicleDivide(int32_t a,int32_t b) {return a/b;}','static uint16_t vehicleJoinBytes(uint8_t a,uint8_t b) {return uint16_t(uint16_t(a)*256u+b);}']
regions=[]
for addr,size,name in [(0x242558,11,'vehicleInfoThreshold_242558'),(0x246138,11,'vehicleInfoThreshold_246138'),(0x240401,0,'vehicleInfoText')]:
 if not size:
  last=elf.offset(0x240638,1);size=0x240638-addr+elf.data.index(0,last)-last+1
 data=elf.data[elf.offset(addr,size):elf.offset(addr,size)+size]
 header.append('extern "C" const uint8_t '+name+'['+str(size)+'];')
 source.append('extern "C" { const uint8_t '+name+'['+str(size)+']={'+','.join(str(v) for v in data)+'}; }')
 regions.append({'addr':hex(addr),'size':size,'symbol':name,'bytes':list(data)})
rows=[]
for j in jobs:
 assert j['returncode']==0
 for path,key in [('output','output_sha256'),('assertions','assertions_sha256'),('json_output','json_sha256')]:assert hashlib.sha256((RE/j[path]).read_bytes()).hexdigest()==j[key]
 text=(RE/j['output']).read_text();body=re.sub(r'//[^\n]*','',text[text.index('{'):text.rindex('}')+1]);corrections=[]
 body=body.replace('(int4)self','(uintptr_t)self').replace('__android_log_print_veneer','__android_log_print').replace('memset(','std::memset(')
 if j['addr']=='0x11f218':
  body=body.replace('(char)param1[7]','(int8_t)param1[7]').replace('"m_OutTemp.Val = %d");','"m_OutTemp.Val = %d",((int4 *)self)[0x116]);')
  corrections.append('0x11f23a ldrsb and live R3 at 0x11f24e: signed temperature byte and missing fourth log argument restored.')
 if j['addr']=='0x1b46a8':
  body=body.replace("(char)param1[3] <= '\\xff'",'(int8_t)param1[3] < 0')
  corrections.append('0x1b46c8 ldrsb followed by cmp zero/bge: negate only if the packet sign bit is set.')
 if j['addr'] in ('0xc9f18','0x1bd578'):
  body=body.replace('(int4)(int8)((float8)(int8)(int4)','(int4)((double)(int4)')
  corrections.append('Retain binary64 multiplication by 0.01 followed by signed int32 truncation; values originate from an unsigned 16-bit packet field.')
 body=body.replace('__aeabi_idiv','vehicleDivide').replace('CONCAT11','vehicleJoinBytes')
 body=body.replace('((code **)self)','reinterpret_cast<VehicleInfoCameraCallback*>(self)')
 body=re.sub(r'(\(\(int2 \*\)self\)\[0x221\]) << 1',r'\1 * 2',body)
 for region in regions[:2]:
  body=body.replace('*(uint1 *)(v1 + '+region['addr']+')',region['symbol']+'[v1]')
 if j['addr']=='0x13dde4':
  body=re.sub(r'return (0x24[0-9a-f]+);',lambda m:'return reinterpret_cast<uintptr_t>(vehicleInfoText+'+str(int(m[1],16)-0x240401)+');',body)
  corrections.append('Return pointers into the recovered readonly string pool, preserving original offsets and complete byte contents.')
 for g in globals_:body=body.replace('dat_'+g['addr'][2:],g['symbol'])
 for addr,d in deps.items():body=body.replace(d['symbol'],'dependency_'+addr[2:])
 for old,new in {'int4':'int32_t','uint4':'uint32_t','uint1':'uint8_t','int1':'int8_t','uint2':'uint16_t','int2':'int16_t'}.items():body=re.sub(r'\b'+old+r'\b',new,body)
 assert not re.search(r'\b(?:code|dat_[0-9a-f]+|undefined\d*|CONCAT\d+|_Z\w+|float8|int8)\b|\.\_',body),j['addr']
 decl='extern "C" '+j['return']+' vehicleInfo_'+j['addr'][2:]+'('+','.join('[[maybe_unused]] '+t+' '+('self' if i==0 else 'param'+str(i)) for i,t in enumerate(j['types']))+')'
 header.append(decl+' __asm__("'+j['symbols'][0]+'");');source+=['// '+j['addr']+' '+j['name'],decl+' '+body]
 row=dict(j);row.update(evidence='evidence/vehicle-info.asm',assembly_corrections=corrections);rows.append(row)
(ROOT/'abi/vehicle_info.cpp').write_text('\n'.join(source)+'\n');(ROOT/'include/can59/abi/VehicleInfo.hpp').write_text('\n'.join(header)+'\n')
(ROOT/'reports/vehicle-info.json').write_text(json.dumps(rows,indent=2)+'\n');(ROOT/'reports/vehicle-info-dependencies.json').write_text(json.dumps(deps,indent=2)+'\n')
(ROOT/'reports/vehicle-info-data.json').write_text(json.dumps(regions,indent=2)+'\n')
print(json.dumps({'functions':len(rows),'globals':len(globals_),'dependencies':len(deps)}))
