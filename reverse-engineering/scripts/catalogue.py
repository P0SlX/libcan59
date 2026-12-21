#!/usr/bin/env python3
"""Generate a class-by-class navigation catalogue, with exact symbol prototypes."""
import collections
import csv
import json
from inventory import ROOT

functions=json.loads((ROOT/'recovered/index.json').read_text())
classes=list(csv.DictReader((ROOT/'inventory/classes.tsv').open(),delimiter='\t'))
factory=list(csv.DictReader((ROOT/'inventory/factory-types.tsv').open(),delimiter='\t'))
methods=collections.defaultdict(list)
for f in functions:
    if '::' in f['name']: methods[f['name'].split('::')[0]].append(f)
lines=['# Catalogue des classes et fonctions', '',
       'Les signatures proviennent des noms C++ exportés. Le code lié est du pseudocode Kuna ; les identifiants de configuration proviennent des cas explicites de la fabrique. Voir [le rapport](RAPPORT.md) pour les limites.', '',
       '| Classe | Adresses distinctes | Configurations de fabrique | Pseudocode |',
       '|---|---:|---|---|']
for c in classes:
    name=c['class_name']; fs=[f for f in factory if f['constructors'].startswith(name+'::')]
    target=methods[name][0]['recovered']
    lines.append(f"| {name} | {c['unique_addresses']} | {', '.join(f['factory_id'] for f in fs)} | [source]({target}) |")
for name,fs in sorted(methods.items()):
    lines += ['',f'## {name}','',f"[Pseudocode de la classe]({fs[0]['recovered']})",'',
              '| VMA | Taille inventoriée | Symboles démanglés |','|---|---:|---|']
    for f in sorted(fs,key=lambda x:int(x['addr'],16)):
        prototypes=f['prototypes'].replace(' | ','<br>').replace('|','\\|')
        lines.append(f"| `{f['addr']}` | {f['size']} | {prototypes} |")
(ROOT/'CATALOGUE_CLASSES.md').write_text('\n'.join(lines)+'\n')
print(f'{len(classes)} classes catalogued')
