#!/usr/bin/env python3
"""Build navigable source, call evidence and coverage from completed Kuna exports."""
import bisect
import collections
import csv
import html
import json
from pathlib import Path
import re
from inventory import ELF, ROOT, LIBDIR, tsv


def main():
    elf=ELF(LIBDIR/'libcan59.so')
    project=ROOT/'kuna'
    raw=(project/'libcan59.so.c').read_bytes()
    entries=[json.loads(x) for x in (project/'index.jsonl').read_text().splitlines()]
    jni=list(csv.DictReader((ROOT/'inventory/jni-methods.tsv').open(),delimiter='\t'))
    jni_addr={int(x['addr'],16):x for x in jni}
    recovered=ROOT/'recovered'; recovered.mkdir(exist_ok=True)
    (recovered/'classes').mkdir(exist_ok=True)
    (recovered/'jni').mkdir(exist_ok=True)
    blocks={}; files=collections.defaultdict(list); functions=[]; warnings=[]
    overlays={}
    for p in sorted((ROOT/'retries').glob('*/libcan59.so.c')):
        data=p.read_bytes()
        headers=list(re.finditer(rb'^// Function: (.*?) @ (0x[0-9a-f]+).*$',data,re.M))
        for i,m in enumerate(headers):
            end=headers[i+1].start() if i+1<len(headers) else len(data)
            body=data[m.start():end].decode()
            if '(error:' not in body and 'halt_baddata' not in body:
                overlays[int(m[2],16)]=(str(p.relative_to(ROOT)),m.start(),end-m.start(),body)
    initial_count=len(entries)
    known={int(e['addr'],16) for e in entries}
    exidx=elf.bysection['.ARM.exidx']; boundaries=set(known)
    for off in range(0,exidx['size'],8):
        loc=exidx['addr']+off; val=elf.word(loc)&0x7fffffff
        boundaries.add((loc+val-(0x80000000 if val&0x40000000 else 0))&0xfffffffe)
    for addr,(source,offset,length,body) in overlays.items():
        if addr in known: continue
        name=re.search(r'^// Function: (.*?) @',body,re.M)[1]
        end=min(b for b in boundaries if b>addr)
        entries.append(dict(addr=hex(addr),name=name,size=end-addr,c_offset=0,c_len=0,error=None))
    for e in entries:
        a=int(e['addr'],16)
        body=raw[e['c_offset']:e['c_offset']+e['c_len']].decode()
        source='kuna/libcan59.so.c'
        offset,length=e['c_offset'],e['c_len']
        if a in overlays:
            source,offset,length,body=overlays[a]
        blocks[a]=body
        symbols=[s for s in elf.at[a] if s['type']==2]
        if '::' in e['name']:
            group='classes/'+e['name'].split('::')[0]
        elif a in jni_addr:
            group='jni/'+('BMW' if re.search('bmw',e['name'],re.I) else 'api_'+e['name'][0].upper())
        else:
            group='support'
        group=re.sub(r'[^A-Za-z0-9_/-]','_',group)+'.c'
        files[group].append(body)
        functions.append(dict(addr=e['addr'],name=e['name'],size=e['size'],
                              symbols=' | '.join(s['name'] for s in symbols),
                              prototypes=' | '.join(s['demangled'] for s in symbols),
                              source=source,c_offset=offset,c_len=length,
                              recovered='recovered/'+group,status='recovered_retry' if source.startswith('retries/') else ('error' if e['error'] else 'exported')))
        for line in body.splitlines():
            if re.search(r'warn:|WARNING:|\bunaff_|\bunaff\b|\bin_[A-Z]|unimplemented|unreachable|BADSPACE',line):
                warnings.append(dict(addr=e['addr'],name=e['name'],evidence=line.strip()))
    for name, bodies in files.items():
        (recovered/name).write_text('// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.\n\n'+'\n'.join(bodies))
    tsv('functions.tsv',list(functions[0]),functions)
    tsv('decompiler-warnings.tsv',['addr','name','evidence'],warnings)
    (recovered/'index.json').write_text(json.dumps(functions,indent=2)+'\n')

    # Identify factory case groups. These are decompiler-derived, not a substitute for tracing hardware.
    start=next(blocks[int(e['addr'],16)] for e in entries if e['name']=='CCanHanler::Start')
    factory=[]
    pattern=r'((?:\s*case (?:0x[0-9a-f]+|\d+):\s*)+)(.*?)(?=\s+case |\s+default:|\Z)'
    symbolmap={s['name']:s['demangled'] for s in elf.symbols}
    for m in re.finditer(pattern,start,re.S):
        cases=re.findall(r'case (0x[0-9a-f]+|\d+):',m[1])
        ctors=re.findall(r'(_ZN\w+C[12]Ev)\(',m[2])
        size=re.search(r'operator new\((0x[0-9a-f]+|\d+)\)',m[2])
        for case in cases:
            factory.append(dict(factory_id=int(case,0),factory_hex=hex(int(case,0)),
                                constructors=' | '.join(symbolmap.get(c,c) for c in ctors),
                                allocation_bytes=int(size[1],0) if size else '',
                                evidence='CCanHanler::Start @ 0xc578c'))
    tsv('factory-types.tsv',list(factory[0]),factory)

    # ARM/Thumb direct control transfers, using assembly rather than pseudocode arguments.
    addrs=sorted(blocks); byaddr={int(e['addr'],16):e for e in entries}
    calls=[]; indirect=[]
    instruction=re.compile(r'^\s*([0-9a-f]{8}):\s+(?:[0-9a-f]{2} )+\s*([a-z][a-z0-9.]*)\s+(.*)$')
    for line in (project/'libcan59.so.asm').open():
        m=instruction.match(line)
        if not m: continue
        addr=int(m[1],16); i=bisect.bisect_right(addrs,addr)-1
        if i<0: continue
        source=addrs[i]; item=byaddr[source]
        if addr>=source+item['size']: continue
        mnemonic, operands=m[2],m[3].strip()
        if mnemonic in ('bl','blx','b','b.w'):
            target=re.match(r'0x([0-9a-f]+)',operands)
            if target:
                dest=int(target[1],16)&~1
                if dest in byaddr and (mnemonic in ('bl','blx') or dest!=source):
                    calls.append(dict(caller=hex(source),caller_name=item['name'],instruction=hex(addr),
                                      kind='call' if mnemonic.startswith('bl') else 'tail_branch',
                                      callee=hex(dest),callee_name=byaddr[dest]['name']))
            elif mnemonic=='blx':
                indirect.append(dict(caller=hex(source),caller_name=item['name'],instruction=hex(addr),operand=operands))
    tsv('direct-calls.tsv',['caller','caller_name','instruction','kind','callee','callee_name'],calls)
    tsv('indirect-calls.tsv',['caller','caller_name','instruction','operand'],indirect)

    # Java data schemas are names/types, never assumed native memory offsets.
    smalidir=LIBDIR.parent/'og_sources/smali_classes2/com/lgb/canmodule'
    schemas=[]
    for p in sorted(smalidir.glob('CanDataInfo$*.smali')):
        for line in p.read_text().splitlines():
            m=re.match(r'^\.field (.*?)\s*([^\s:]+):([^\s=]+)',line)
            if m:
                schemas.append(dict(class_name=p.stem.split('$',1)[1],field=m[2],descriptor=m[3],
                                    modifiers=m[1],source=str(p)))
    tsv('java-data-fields.tsv',['class_name','field','descriptor','modifiers','source'],schemas)
    exported={s['addr'] for s in elf.symbols if s['type']==2 and s['section']}
    coverage=dict(initial_discovered_functions=initial_count,total_recovered_functions=len(entries),
                  additional_exidx_functions=len(entries)-initial_count,initial_errors=[e for e in entries if e['error']],
                  recovered_retries=sum(f['status']=='recovered_retry' for f in functions),
                  retry_sources={hex(a):v[0] for a,v in overlays.items()},
                  remaining_errors=[f for f in functions if f['status']=='error'],
                  exported_unique_addresses=len(exported),exported_addresses_missing=sorted(hex(a) for a in exported-set(blocks)),
                  direct_transfers=len(calls),indirect_blx_sites=len(indirect),
                  warning_lines=len(warnings),functions_with_warning_patterns=len({w['addr'] for w in warnings}),
                  source_files=len(files),factory_cases=len(factory),
                  factory_cases_without_constructor=[f for f in factory if not f['constructors']],
                  java_data_classes=len({s['class_name'] for s in schemas}),java_data_fields=len(schemas))
    (ROOT/'inventory/coverage.json').write_text(json.dumps(coverage,indent=2)+'\n')
    print(json.dumps(coverage,indent=2))


if __name__=='__main__': main()
