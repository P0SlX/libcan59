#!/usr/bin/env python3
"""Print pseudocode by exact VMA or name substring. Example: function.py 'CCan::CheckCmd'."""
import json
from pathlib import Path
import sys
ROOT=Path(__file__).resolve().parents[1]
query=' '.join(sys.argv[1:])
if not query:
    raise SystemExit('usage: function.py <name substring|0xVMA>')
entries=json.loads((ROOT/'recovered/index.json').read_text())
for e in entries:
    match=int(e['addr'],16)==(int(query,16)&~1) if query.startswith('0x') else query.lower() in e['name'].lower() or query in e['symbols']
    if match:
        data=(ROOT/e['source']).read_bytes()
        if e['c_offset']!='': data=data[e['c_offset']:e['c_offset']+e['c_len']]
        print(data.decode())
