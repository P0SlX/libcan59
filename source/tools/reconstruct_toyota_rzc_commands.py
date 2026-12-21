#!/usr/bin/env python3
from pathlib import Path
import hashlib,json
ROOT=Path(__file__).resolve().parents[1];RE=ROOT.parent/'reverse-engineering'
rows=json.loads((ROOT/'reports/typed-toyota-rzc-commands.json').read_text());assert len(rows)==1
r=rows[0];assert r['signature']=='(IIIIII)V' and r['returncode']==0
for f,k in [('output','output_sha256'),('assertions','assertions_sha256'),('json_output','json_sha256')]:assert hashlib.sha256((RE/r[f]).read_bytes()).hexdigest()==r[k]
decl='extern "C" void ToyotaRzcAirCmd([[maybe_unused]] JNIEnv* env,[[maybe_unused]] jclass clazz,'+','.join('jint arg'+str(i) for i in range(6))+')'
(ROOT/'include/can59/abi/ToyotaRzcCommands.hpp').write_text('#pragma once\n#include <jni.h>\n'+decl+';\n')
(ROOT/'abi/toyota_rzc_commands.cpp').write_text('// JNI stack arguments independently recovered from ARM loads before outgoing stack reuse.\n#include "can59/abi/ToyotaRzcCommands.hpp"\n#include "can59/abi/JniGetters.hpp"\n#include "can59/abi/NativeCommands.hpp"\nstatic_assert(sizeof(void*)==4);\n'+decl+' {\n if(void* self=can59::abi::nativeCache(0x25afe4))native_command_165c76(reinterpret_cast<uintptr_t>(self),'+','.join('static_cast<uint8_t>(arg'+str(i)+')' for i in range(6))+');\n}\n')
r.update(symbols=[r['name']],caches=['0x25afe4'],evidence='evidence/toyota-rzc-commands.asm',assembly_corrections=['Original arg2 is retained in a register before its caller stack slot is reused for arg3; preserve all six independent narrowed Java arguments. Absent cache is a no-op.'])
(ROOT/'reports/toyota-rzc-commands.json').write_text(json.dumps(rows,indent=2)+'\n')
