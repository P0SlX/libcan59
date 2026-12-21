#!/usr/bin/env python3
"""Check inventory consistency, source spans, original hashes, JNI parity and header syntax."""
import csv
import hashlib
import json
import re
import subprocess
from inventory import ELF, ROOT, LIBDIR

def table(name):
    return list(csv.DictReader((ROOT/'inventory'/name).open(),delimiter='\t'))

elf=ELF(LIBDIR/'libcan59.so')
summary=json.loads((ROOT/'inventory/summary.json').read_text())
checks={}
checks['original_sha256_unchanged']=hashlib.sha256(elf.data).hexdigest()==summary['libcan59.so']['sha256']
checks['all_four_original_hashes_unchanged']=all(hashlib.sha256((LIBDIR/n).read_bytes()).hexdigest()==v['sha256'] for n,v in summary.items() if n.endswith('.so'))
funcs=json.loads((ROOT/'recovered/index.json').read_text())
addresses={int(f['addr'],16) for f in funcs}
exports={s['addr'] for s in elf.symbols if s['type']==2 and s['section']}
checks['all_exported_function_addresses_covered']=exports<=addresses
checks['no_duplicate_function_addresses']=len(addresses)==len(funcs)
checks['all_source_spans_match_address']=True
cache={src:(ROOT/src).read_bytes() for src in {f['source'] for f in funcs}}
for f in funcs:
    body=cache[f['source']][f['c_offset']:f['c_offset']+f['c_len']].decode()
    if not re.search(r'^// Function: .*? @ '+re.escape(f['addr'])+r'(?:\s|$)',body,re.M):
        checks['all_source_spans_match_address']=False
    assert (ROOT/f['recovered']).is_file()
checks['no_remaining_per_function_errors']=not any(f['status']=='error' for f in funcs)
checks['no_bad_instruction_truncation_in_selected_sources']=not any('halt_baddata' in cache[f['source']][f['c_offset']:f['c_offset']+f['c_len']].decode() for f in funcs)
jni=table('jni-methods.tsv')
checks['jni_count_matches_onload']=len(jni)==0x82b
checks['jni_table_exact']=True
for j in jni:
    addr=int(j['table_vma'],16)
    name,_=elf.pointer(addr); sig,_=elf.pointer(addr+4); ptr,_=elf.pointer(addr+8)
    checks['jni_table_exact'] &= (elf.string(name)==j['name'] and elf.string(sig)==j['signature'] and ptr==int(j['pointer'],16))
    assert (ptr&~1) in addresses
smali=(LIBDIR.parent/'og_sources/smali_classes2/com/lgb/canmodule/CanJni.smali').read_text()
java=set(re.findall(r'^\.method .*\bnative\s+(\S+)',smali,re.M))
checks['jni_signatures_match_smali']={j['name']+j['signature'] for j in jni}==java
checks['vtables_resolve_all_nonzero_targets']=all(r['target'] for r in table('vtables.tsv') if int(r['pointer'],16))
checks['factory_ids_unique']=len({r['factory_id'] for r in table('factory-types.tsv')})==len(table('factory-types.tsv'))
headers={}
for compiler,lang in [('cc','c'),('c++','c++')]:
    args=[compiler,'-fsyntax-only','-Werror','-x',lang,
          '-I/usr/lib/jvm/java-21-openjdk/include','-I/usr/lib/jvm/java-21-openjdk/include/linux',
          '-include',str(ROOT/'recovered/can59_jni.h'),'-']
    result=subprocess.run(args,input='int main(void) { return 0; }\n',capture_output=True,text=True)
    checks['jni_header_syntax_'+lang]=result.returncode==0
    headers[lang]={'command':args,'returncode':result.returncode,'diagnostics':result.stderr}
dependencies={}
for name in ['libts59xhw','libpymatch','libts70xicfg']:
    p=ROOT/'dependencies'/name
    entries=[json.loads(l) for l in (p/'index.jsonl').read_text().splitlines()]
    retry=ROOT/'dependencies'/(name+'-arm-retry')/(name+'.so.c')
    extra=retry.read_text() if retry.exists() else ''
    unresolved=[]
    for e in entries:
        if e['error'] and not re.search(r'^// Function: .*? @ '+re.escape(e['addr'])+r'\s*$',extra,re.M):
            unresolved.append(e)
    dependencies[name]={'discovered':len(entries),'initial_errors':sum(bool(e['error']) for e in entries),
                        'unresolved_errors':unresolved,'retry_source':str(retry.relative_to(ROOT)) if retry.exists() else None}
checks['dependencies_no_unresolved_export_errors']=all(not d['unresolved_errors'] for d in dependencies.values())
out={'checks':checks,'passed':all(checks.values()),'counts':{'recovered_functions':len(funcs),'exported_addresses':len(exports),'jni_methods':len(jni)},
     'header_checks':headers,'dependencies':dependencies,
     'scope':'Static consistency and syntax checks. Not semantic equivalence, execution, or hardware validation.'}
(ROOT/'evidence/verification.json').write_text(json.dumps(out,indent=2)+'\n')
print(json.dumps(out,indent=2))
raise SystemExit(0 if out['passed'] else 1)
