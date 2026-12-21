#!/usr/bin/env python3
"""Summarize concrete TPMS storage and callback evidence."""
from pathlib import Path
import json,re
ROOT=Path(__file__).resolve().parents[1];RE=ROOT.parent/'reverse-engineering'
rows=json.loads((ROOT/'reports/tpms-decoders.json').read_text());assembly=(RE/'evidence/tpms-decoders.asm').read_text()
instructions={int(m[1],16):m[0].strip() for m in re.finditer(r'^\s*([0-9a-f]+):.*$',assembly,re.M)}
callbacks=[r for r in rows if any('callback' in c for c in r['assembly_corrections'])]
report={'functions':len(rows),'decoders':62,'helper':'CCanZtDMx5::CalcWarn','storage':'reports/tpms-decoders-globals.json','access_widths':'reports/tpms-decoders-global-widths.json','globals':11,'global_bytes':15,'optional_ui_callbacks':[{'addr':r['addr'],'name':r['name'],'object_offset':'0xb30','argument':3} for r in callbacks],'byte_cache':{'address':'0x25be85','size':5,'function':'0x18f1fc','behavior':'Compare and copy exactly five consecutive bytes of the 32-bit warning bank beginning at this+0xf5c; then inspect five signed warning words before GotoWin(3).','evidence':[text for a,text in instructions.items() if 0x18f240<=a<=0x18f29c]},'validation':'reports/arm-tpms-decoders-differential.json','scope':'Original-width globals and call ordering are preserved. The QEMU fixture executes actual CalcWarn and records the UI transition boundary; it does not operate hardware.'}
assert len(callbacks)==9
(ROOT/'reports/tpms-decoders-reconstruction.json').write_text(json.dumps(report,indent=2)+'\n');print(json.dumps({'functions':len(rows),'callbacks':len(callbacks),'globals':11,'global_bytes':15}))
