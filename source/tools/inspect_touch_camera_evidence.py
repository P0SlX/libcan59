#!/usr/bin/env python3
"""Summarize the typed callback ABI and instruction-backed packet layout."""
from pathlib import Path
import collections,json,re
ROOT=Path(__file__).resolve().parents[1];RE=ROOT.parent/'reverse-engineering'
rows=json.loads((ROOT/'reports/touch-camera.json').read_text());assembly=(RE/'evidence/touch-camera.asm').read_text()
methods=[]
for row in rows:
 body=assembly.split('// '+row['addr']+' ')[1].split('\n// ')[0]
 methods.append({'addr':row['addr'],'name':row['name'],'source_types':row['source_types'],'callback_offset':row.get('callback_offset'),'instructions':body.splitlines()[1:],'stack_repairs':row['assembly_corrections']})
report={'functions':len(rows),'families':dict(collections.Counter(r['name'].split('::')[-1] for r in rows)),'callback_abi':{'return':'int','arguments':['unsigned long'],'pointer_size_arm32':4,'source_alias':'CameraCallback'},'packet_storage':'Contiguous stack-relative scratch, aligned to eight bytes. Packet24 preserves three-byte fragments without introducing a misaligned 32-bit access. Larger explicit C renderer storage is retained when JSON describes only byte fragments.','callback_pairs':[{'setter':r['addr'],'caller':next((s['addr'] for s in rows if s['name']==r['name'].replace('SetRtCamCallBack','CallRCamer')),None)} for r in rows if 'SetRtCamCallBack' in r['name']],'methods':methods,'validation':'reports/arm-touch-camera-differential.json','scope':'No machine instructions are included in production sources. The offline QEMU fixture uses the original instructions only as an oracle. Tests cover specified coordinates, edge words and callback transitions, not real vehicle operation.'}
(ROOT/'reports/touch-camera-reconstruction.json').write_text(json.dumps(report,indent=2)+'\n');print(json.dumps({'functions':len(rows),'callback_pairs':sum(p['caller'] is not None for p in report['callback_pairs'])}))
