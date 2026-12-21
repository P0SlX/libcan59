#!/usr/bin/env python3
"""Map existing media decoders to JNI getters through factory/CanStart cache slots."""
from pathlib import Path
import json,re,sys
ROOT=Path(__file__).resolve().parents[1];sys.path.insert(0,str(ROOT.parent/'reverse-engineering/scripts'))
from inventory import ELF
elf=ELF(ROOT.parent/'libcan59.so');symbols={s['name']:s for s in elf.symbols}
factory=json.loads((ROOT/'reports/factory.json').read_text())[0]['cases']
class_by_type={t:symbols[f['constructor']]['demangled'].split('::')[0] for f in factory for t in f['types']}
cache_classes={};cases=[]
for line in (ROOT/'abi/startup.cpp').read_text().splitlines():
 if match:=re.match(r'\s*case (0x[0-9a-f]+|[0-9]+):',line):cases.append(int(match[1],0))
 if match:=re.search(r'nativeCache\((0x[0-9a-f]+)\) =',line):cache_classes.setdefault(match[1],set()).update(class_by_type[c] for c in cases if c in class_by_type)
 if re.match(r'\s*break;',line):cases=[]
getters=json.loads((ROOT/'reports/media-getters.json').read_text());decoders=json.loads((ROOT/'reports/media-decoders.json').read_text());links=[]
for decoder in decoders:
 cls=decoder['name'].split('::')[0];caches=[c for c,classes in cache_classes.items() if cls in classes]
 links.extend({'decoder':decoder['addr'],'class':cls,'cache':c,'getter':g['addr']} for c in caches for g in getters if c in g['caches'])
assert len(links)==139
(ROOT/'reports/media-getters-pipeline-map.json').write_text(json.dumps(links,indent=2)+'\n')
print(json.dumps({'pipelines':len(links),'decoders':len({p['decoder'] for p in links}),'getters':len({p['getter'] for p in links}),'scope':'Same-profile links via native cache identity. A link does not imply the getter reads every field modified by that decoder.'}))
