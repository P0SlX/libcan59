#!/usr/bin/env python3
"""Recover the common GolfWc byte-field getter layout without opaque decompiler locals."""
from pathlib import Path
import hashlib,json,re
ROOT=Path(__file__).resolve().parents[1];RE=ROOT.parent/'reverse-engineering'
rows=json.loads((ROOT/'reports/typed-golf-wc-getters.json').read_text());assert len(rows)==13
init='_ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc';setter='_ZN11CJNIHandler11SetIntFieldEPKci'
header=['#pragma once','#include <jni.h>','// Signed selector: positive selects the first bank; zero/negative the second.']
source=['// GolfWc JNI byte-field readers reconstructed from typed Kuna and Thumb instructions.','#include "can59/abi/GolfWcGetters.hpp"','#include "can59/abi/JniGetters.hpp"','#include <cstddef>','#include <cstdint>','static_assert(sizeof(void*) == 4);', '''namespace {
template<std::size_t N>
void readByteFields(JNIEnv* env, jobject destination, jint selector,
                    unsigned positiveOffset, unsigned nonpositiveOffset,
                    const char* className, const char* const (&names)[N]) {
    auto* object = static_cast<uint8_t*>(can59::abi::nativeCache(0x25b014));
    if (!object) return;
    auto* fields = object + (selector > 0 ? positiveOffset : nonpositiveOffset);
    if (!fields[1]) return;
    auto& handler = can59::abi::dataHandler;
    if (!handler.InitDataClass(env, destination, className)) return;
    // Keep the selected pointer across JNI callbacks; reload each byte when used.
    for (std::size_t i = 0; i < N; ++i) handler.SetIntField(names[i], fields[i]);
    fields[0] = 0;
}
}''']
def compact(s):return re.sub(r'\s+','',s)
for row in rows:
 assert row['returncode']==0 and row['return']=='void'
 assert [a['jni_type'] for a in row['arguments']]==['jint','jobject']
 for f in ['output','assertions','json_output']:assert hashlib.sha256((RE/row[f]).read_bytes()).hexdigest()==row[('json' if f=='json_output' else f)+'_sha256']
 text=re.sub(r'//[^\n]*','',(RE/row['output']).read_text());body=text[text.index('{'):text.rindex('}')+1]
 offsets=re.findall(r'v1 = \(uint1 \*\)\(dat_25b014 \+ (0x[0-9a-f]+)\);',body);assert len(offsets)==2
 classname=re.search(init+r'\(&dat_25b4c8,env,arg1,"([^"]+)"\)',body)[1]
 fields=re.findall(setter+r'\(&dat_25b4c8,"([^"]+)",\(uint4\)(\*v1|v1\[(0x[0-9a-f]+|\d+)\])\);',body)
 assert [0 if x[1]=='*v1' else int(x[2],0) for x in fields]==list(range(len(fields)))
 assert [x[0] for x in fields[:2]]==['Update','UpdateOnce']
 calls=''.join(setter+'(&dat_25b4c8,"'+x[0]+'",(uint4)'+x[1]+');' for x in fields)
 expected='{uint1 *v1;if (dat_25b014) {if (1 <= arg0) v1 = (uint1 *)(dat_25b014 + '+offsets[0]+');else {v1 = (uint1 *)(dat_25b014 + '+offsets[1]+');}if ((v1[1]) && ('+init+'(&dat_25b4c8,env,arg1,"'+classname+'"))) {'+calls+'*v1 = 0;}}return;}'
 assert compact(body)==compact(expected),row['name']
 decl='extern "C" void '+row['name']+'(JNIEnv* env, [[maybe_unused]] jclass clazz, jint selector, jobject destination)'
 header.append(decl+';')
 names=[f[0] for f in fields]
 source+=['// '+row['addr']+' '+row['signature'],decl+' {','    static const char* const fields[] = {'+', '.join(json.dumps(n) for n in names)+'};','    readByteFields(env, destination, selector, '+offsets[0]+', '+offsets[1]+', '+json.dumps(classname)+', fields);','}']
 row.update(symbols=[row['name']],caches=['0x25b014'],positive_offset=offsets[0],nonpositive_offset=offsets[1],class_name=classname,byte_fields=names,evidence='evidence/golf-wc-getters.asm',assembly_corrections=['Preserve signed selector > 0, unsigned byte loads and consecutive field order.','Use one selected pointer across JNI callbacks and clear its Update byte after the last SetIntField.','Strict whole-body matching proves every recovered operation fits the shared reader before factoring it.'])
(ROOT/'abi/golf_wc_getters.cpp').write_text('\n'.join(source)+'\n');(ROOT/'include/can59/abi/GolfWcGetters.hpp').write_text('\n'.join(header)+'\n');(ROOT/'reports/golf-wc-getters.json').write_text(json.dumps(rows,indent=2)+'\n')
print(json.dumps({'functions':len(rows),'byte_field_calls':sum(len(r['byte_fields']) for r in rows),'cache_slots':1}))
