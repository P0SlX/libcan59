#!/usr/bin/env python3
"""Extract JNI field writes and exact ABI declarations from validated table signatures."""
import csv
import json
import re
from inventory import ELF, ROOT, LIBDIR, tsv

elf=ELF(LIBDIR/'libcan59.so')
functions=json.loads((ROOT/'recovered/index.json').read_text())
jni=list(csv.DictReader((ROOT/'inventory/jni-methods.tsv').open(),delimiter='\t'))
byaddr={j['addr']:j for j in jni}
writes=[]
data={source:(ROOT/source).read_bytes() for source in {f['source'] for f in functions}}
for f in functions:
    if f['addr'] not in byaddr: continue
    body=data[f['source']][f['c_offset']:f['c_offset']+f['c_len']].decode()
    classes=re.findall(r'InitDataClass\w*\([^;]*?,"([^"\n]+)"',body)
    for m in re.finditer(r'SetIntFieldEPKci\([^,]+,("(?:[^"\\]|\\.)*"|0x[0-9a-f]+),(.+)\);',body):
        field=m[1]
        if field.startswith('0x'):
            try: field=elf.string(int(field,16))
            except ValueError: pass
        else: field=json.loads(field)
        writes.append(dict(function=f['name'],addr=f['addr'],java_classes=' | '.join(classes),field=field,
                           expression=m[2],signature=byaddr[f['addr']]['signature']))
tsv('jni-int-field-writes.tsv',['function','addr','java_classes','field','expression','signature'],writes)

def jtype(sig,pos):
    c=sig[pos]
    primitives={'V':'void','Z':'jboolean','B':'jbyte','C':'jchar','S':'jshort','I':'jint','J':'jlong','F':'jfloat','D':'jdouble'}
    if c in primitives: return primitives[c],pos+1
    if c=='L':
        end=sig.index(';',pos)
        return ('jstring' if sig[pos:end+1]=='Ljava/lang/String;' else 'jobject'),end+1
    if c=='[':
        ty,end=jtype(sig,pos+1)
        return (ty+'Array' if sig[pos+1] in 'ZBCSIJFD' else 'jobjectArray'),end
    raise ValueError(sig)

lines=['/* Generated from the native table, not inferred Kuna argument lists. */',
       '#pragma once','#include <jni.h>','#ifdef __cplusplus','extern "C" {','#endif','']
smali=(LIBDIR.parent/'og_sources/smali_classes2/com/lgb/canmodule/CanJni.smali').read_text()
for j in jni:
    sig=j['signature']; pos=1; args=[]
    assert re.search(r'^\.method [^\n]*\bstatic\b[^\n]*\bnative\s+'+re.escape(j['name']+sig)+r'$',smali,re.M)
    while sig[pos]!=')':
        ty,pos=jtype(sig,pos); args.append(ty+f' arg{len(args)}')
    ret,pos=jtype(sig,pos+1); assert pos==len(sig)
    symbol=j['symbols'].split(',')[0]
    lines += [f'/* {j["addr"]}: {j["name"]}{sig} */',
              f'JNIEXPORT {ret} JNICALL {symbol}(JNIEnv *env, jclass clazz'+''.join(', '+a for a in args)+');']
lines += ['','#ifdef __cplusplus','}','#endif','']
(ROOT/'recovered/can59_jni.h').write_text('\n'.join(lines))
print(f'{len(jni)} exact JNI declarations; {len(writes)} field writes from pseudocode')
