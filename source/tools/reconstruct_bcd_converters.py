#!/usr/bin/env python3
"""Recover the two original BCD invalid-digit policies and exact ARM exports."""
from pathlib import Path
import hashlib,json
ROOT=Path(__file__).resolve().parents[1];RE=ROOT.parent/'reverse-engineering'
jobs=json.loads((ROOT/'reports/typed-bcd-converters.json').read_text())
header=['#pragma once','#include <cstdint>']
source=['// Original unsigned-byte BCD APIs; invalid nibbles have profile-specific behavior.','#include "can59/abi/BcdConverters.hpp"','static_assert(sizeof(void*)==4);',r'''
namespace {
unsigned decodeIgnoringInvalidDigits(unsigned char packed) {
    const unsigned tens=packed>>4;
    const unsigned units=packed&15u;
    return (tens<=9 ? tens*10 : 0) + (units<=9 ? units : 0);
}
unsigned decodeRejectingInvalidDigits(unsigned char packed) {
    const unsigned tens=packed>>4;
    const unsigned units=packed&15u;
    return tens<=9 && units<=9 ? tens*10+units : 255;
}
}
'''];rows=[]
for j in jobs:
 assert j['returncode']==0 and not j['dependencies'] and j['types']==['void*','unsigned char'] and j['return']=='unsigned int'
 for path,key in [('output','output_sha256'),('assertions','assertions_sha256'),('json_output','json_sha256')]:assert hashlib.sha256((RE/j[path]).read_bytes()).hexdigest()==j[key]
 reject='return 0xff;' in (RE/j['output']).read_text()
 decl='extern "C" unsigned bcdConverter_'+j['addr'][2:]+'([[maybe_unused]] void* self,unsigned char packed)'
 header.append(decl+' __asm__("'+j['symbols'][0]+'");')
 source+=['// '+j['addr']+' '+j['name'],decl+' {return '+('decodeRejectingInvalidDigits' if reject else 'decodeIgnoringInvalidDigits')+'(packed);}']
 row=dict(j);row.update(evidence='evidence/bcd-converters.asm',invalid_digit_policy='reject_entire_byte_with_255' if reject else 'each_invalid_nibble_contributes_zero');rows.append(row)
(ROOT/'abi/bcd_converters.cpp').write_text('\n'.join(source)+'\n');(ROOT/'include/can59/abi/BcdConverters.hpp').write_text('\n'.join(header)+'\n');(ROOT/'reports/bcd-converters.json').write_text(json.dumps(rows,indent=2)+'\n')
print(json.dumps({'functions':len(rows),'reject_entire_byte':sum(r['invalid_digit_policy']=='reject_entire_byte_with_255' for r in rows)}))
