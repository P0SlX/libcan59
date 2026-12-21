#!/usr/bin/env python3
"""Rebuild the exact JNI registry from the native registration table."""
from pathlib import Path
import csv,json
ROOT=Path(__file__).resolve().parents[1];RE=ROOT.parent/'reverse-engineering'
rows=list(csv.DictReader((RE/'inventory/jni-methods.tsv').open(),delimiter='\t'))
(ROOT/'include/can59/abi/JniMethods.hpp').write_bytes((RE/'recovered/can59_jni.h').read_bytes())
s=['// Exact names, signatures and function targets from the original JNI table.','#include "can59/abi/JniRegistry.hpp"','#include "can59/abi/JniMethods.hpp"','namespace can59::abi {','const JNINativeMethod nativeMethods[]={']
for r in rows:
    assert r['symbols']==r['name']
    s.append('    {const_cast<char*>('+json.dumps(r['name'])+'),const_cast<char*>('+json.dumps(r['signature'])+'),reinterpret_cast<void*>('+r['symbols']+')},')
s+=['};','const jint nativeMethodCount=sizeof nativeMethods/sizeof nativeMethods[0];','}']
(ROOT/'abi/jni_registry.cpp').write_text('\n'.join(s)+'\n')
(ROOT/'include/can59/abi/JniRegistry.hpp').write_text('#pragma once\n#include <jni.h>\nnamespace can59::abi {extern const JNINativeMethod nativeMethods[];extern const jint nativeMethodCount;}\n')
(ROOT/'reports/jni-registry.json').write_text(json.dumps({'methods':len(rows),'original_table':'0x253004','source':'abi/jni_registry.cpp'},indent=2)+'\n')
print(len(rows))
