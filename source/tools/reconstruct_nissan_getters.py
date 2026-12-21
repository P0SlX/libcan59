#!/usr/bin/env python3
"""Recover two Nissan getters while preserving captured base/Rzc fallback state."""
from pathlib import Path
import hashlib,json,re
ROOT=Path(__file__).resolve().parents[1];RE=ROOT.parent/'reverse-engineering'
rows=json.loads((ROOT/'reports/typed-nissan-getters.json').read_text());assert len(rows)==2
header=['#pragma once','#include <jni.h>'];source=['// Reconstructed from typed Kuna and verified Thumb instructions.','#include "can59/abi/NissanGetters.hpp"','#include "can59/abi/JniGetters.hpp"','static_assert(sizeof(void*)==4);']
for r in rows:
 assert r['returncode']==0
 for key,sha in [('output','output_sha256'),('assertions','assertions_sha256'),('json_output','json_sha256')]:assert hashlib.sha256((RE/r[key]).read_bytes()).hexdigest()==r[sha]
 text=(RE/r['output']).read_text();body=re.sub(r'//[^\n]*','',text[text.index('{'):text.rindex('}')+1])
 body=body.replace('dat_25aea4','reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25aea4))').replace('dat_25b0cc','reinterpret_cast<uintptr_t>(can59::abi::nativeCache(0x25b0cc))').replace('int4','int32_t')
 for name,new in [('_ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc','InitDataClass'),('_ZN11CJNIHandler11SetIntFieldEPKci','SetIntField'),('_ZN11CJNIHandler16SetIntArrayFieldEPKcPii','SetIntArrayField')]:body=body.replace(name+'(&dat_25b4c8,','can59::abi::dataHandler.'+new+'(')
 assert not re.search(r'\bdat_|\b_Z',body)
 decl='extern "C" void '+r['name']+'(JNIEnv* env,[[maybe_unused]] jclass clazz,jobject arg0)';header.append(decl+';');source.extend(['// '+r['addr'],decl+' '+body]);r.update(evidence='evidence/nissan-getters.asm',assembly_corrections=['Capture preferred base cache state or Rzc fallback before InitDataClass; ignore InitDataClass return and clear captured Update word after ordered scalar/array callbacks.'])
(ROOT/'include/can59/abi/NissanGetters.hpp').write_text('\n'.join(header)+'\n');(ROOT/'abi/nissan_getters.cpp').write_text('\n'.join(source)+'\n');(ROOT/'reports/nissan-getters.json').write_text(json.dumps(rows,indent=2)+'\n')
