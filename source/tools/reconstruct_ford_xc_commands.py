#!/usr/bin/env python3
"""Recover six/seven-byte Ford Xc and Lincoln command routes from ARM stack arguments."""
from pathlib import Path
import hashlib,json
ROOT=Path(__file__).resolve().parents[1];RE=ROOT.parent/'reverse-engineering'
rows=json.loads((ROOT/'reports/typed-ford-xc-commands.json').read_text())
targets={'0x10cc18':('1c96ae','1e8374',7,0x93),'0x10cd6c':('1c9732','1e83f8',6,0xc1)}
header=['#pragma once','#include <jni.h>']
source=['// Ford Xc JNI command routes; argument order checked against ARM stack loads.','#include "can59/abi/FordXcCommands.hpp"','#include "can59/abi/JniGetters.hpp"','#include "can59/abi/NativeCommands.hpp"','static_assert(sizeof(void*)==4);']
for row in rows:
 assert row['returncode']==0
 for field,key in [('output','output_sha256'),('assertions','assertions_sha256'),('json_output','json_sha256')]:assert hashlib.sha256((RE/row[field]).read_bytes()).hexdigest()==row[key]
 first,fallback,count,command=targets[row['addr']];assert row['signature']=='('+'I'*count+')V'
 decl='extern "C" void '+row['name']+'([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz'+''.join(', jint arg'+str(i) for i in range(count))+')'
 header.append(decl+';');source+=['// '+row['addr']+'; Ford Xc takes priority over Lincoln Od.',decl+' {']
 for cache,native,prefix in [('0x25b248',first,'if'),('0x25b31c',fallback,'else if')]:
  source+=['    '+prefix+' (void* self = can59::abi::nativeCache('+cache+')) {','        native_command_'+native+'(reinterpret_cast<uintptr_t>(self),'+','.join('static_cast<unsigned char>(arg'+str(i)+')' for i in range(count))+');','    }']
 source+=['}'];row.update(symbols=[row['name']],caches=['0x25b248','0x25b31c'],native_addresses=['0x'+first,'0x'+fallback],command=command,payload_size=count,evidence='evidence/ford-xc-commands.asm',assembly_corrections=['Preserve arg2 loaded before its caller stack slot is reused for arg3, and all subsequent independent stacked Java arguments; typed Kuna incorrectly aliases the reused slots.','Capture the first non-null native cache in Ford Xc then Lincoln Od priority; both absent is a no-op. Actual native senders build the complete initialized six/seven-byte payload.'])
(ROOT/'include/can59/abi/FordXcCommands.hpp').write_text('\n'.join(header)+'\n');(ROOT/'abi/ford_xc_commands.cpp').write_text('\n'.join(source)+'\n');(ROOT/'reports/ford-xc-commands.json').write_text(json.dumps(rows,indent=2)+'\n');print(json.dumps({'functions':len(rows)}))
