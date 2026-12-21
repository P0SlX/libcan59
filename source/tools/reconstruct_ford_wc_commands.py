#!/usr/bin/env python3
"""Recover JNI's four independent byte arguments, correcting Kuna stack-slot conflation."""
from pathlib import Path
import hashlib,json
ROOT=Path(__file__).resolve().parents[1];RE=ROOT.parent/'reverse-engineering'
rows=json.loads((ROOT/'reports/typed-ford-wc-commands.json').read_text())
targets={'0xf3380':('car_settings_17f59c','0x25b050','0x17f59c',0x6f),'0xf33c0':('fordWcProfile_17f5ca','0x25b050','0x17f5ca',0xf1),'0xf86a8':('car_settings_190a8e','0x25b0b8','0x190a8e',0x6f)}
header=['#pragma once','#include <jni.h>']
source=['// Ford Wc JNI commands reconstructed from typed Kuna and ARM instructions.','#include "can59/abi/FordWcCommands.hpp"','#include "can59/abi/JniGetters.hpp"','#include "can59/abi/CarSettings.hpp"','#include "can59/abi/FordWcProfile.hpp"','static_assert(sizeof(void*)==4);']
for row in rows:
 assert row['returncode']==0 and row['signature']=='(IIII)V'
 for field,key in [('output','output_sha256'),('assertions','assertions_sha256'),('json_output','json_sha256')]:assert hashlib.sha256((RE/row[field]).read_bytes()).hexdigest()==row[key]
 fn,cache,native,command=targets[row['addr']]
 decl='extern "C" void '+row['name']+'([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz, jint arg0, jint arg1, jint arg2, jint arg3)'
 header.append(decl+';')
 source+=['// '+row['addr']+'; preserve arg2 loaded before the caller stack slot is reused for arg3.',decl+' {','    if (void* self = can59::abi::nativeCache('+cache+')) {','        '+fn+'(self, static_cast<unsigned char>(arg0), static_cast<unsigned char>(arg1),','            static_cast<unsigned char>(arg2), static_cast<unsigned char>(arg3));','    }','}']
 row.update(symbols=[row['name']],caches=[cache],native_address=native,command=command,evidence='evidence/ford-wc-commands.asm',assembly_corrections=['Kuna conflates the original third Java integer with the caller stack slot reused for the fourth byte. ARM loads arg2 into r5 before storing narrowed arg3 at [sp+12]; the tail call receives four independent narrowed bytes.','Ignore JNIEnv and jclass; return without side effects when the corresponding shared native cache is absent. Otherwise invoke the actual native sender at vtable offset 0x3c.'])
(ROOT/'include/can59/abi/FordWcCommands.hpp').write_text('\n'.join(header)+'\n')
(ROOT/'abi/ford_wc_commands.cpp').write_text('\n'.join(source)+'\n')
(ROOT/'reports/ford-wc-commands.json').write_text(json.dumps(rows,indent=2)+'\n')
print(json.dumps({'functions':len(rows),'four_byte_commands':3}))
