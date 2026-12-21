#!/usr/bin/env python3
"""Reconstruct GolfWc's second driving-mode receiver, preserving callback ordering."""
from pathlib import Path
import json,hashlib
ROOT=Path(__file__).resolve().parents[1];RE=ROOT.parent/'reverse-engineering'
rows=json.loads((ROOT/'reports/typed-golf-wc-driving.json').read_text());assert len(rows)==1 and rows[0]['addr']=='0x16df3a'
r=rows[0]
for f,h in [('output','output_sha256'),('assertions','assertions_sha256'),('json_output','json_sha256')]:assert hashlib.sha256((RE/r[f]).read_bytes()).hexdigest()==r[h]
header='''#pragma once
#include <cstdint>
// packet supplies seven bytes; self retains the original CCanGolfWc layout.
extern "C" void golfWcDriving_16df3a(void*, uint8_t*) __asm__("_ZN10CCanGolfWc25DealDrivingMode2SelectionEPh");
'''
assert r['symbols']==['_ZN10CCanGolfWc25DealDrivingMode2SelectionEPh']
source='''// 0x16df3a CCanGolfWc::DealDrivingMode2Selection, original Thumb ordering.
#include "can59/abi/GolfWcDriving.hpp"
static_assert(sizeof(void*) == 4);
extern "C" unsigned gotoDrivingWindow(void*, int) __asm__("_ZN4CCan7GotoWinEi");
extern "C" void golfWcDriving_16df3a(void* self, uint8_t* packet) {
    auto* object = static_cast<uint8_t*>(self);
    object[0x1219] = 1;
    object[0x121a] = 1;
    if (packet[0] & 0x80) gotoDrivingWindow(self, 0xba);
    // Packet bytes are loaded after the callback, and again after each store.
    object[0x121b] = (packet[2] >> 4) & 3;
    object[0x121c] = (packet[2] >> 2) & 3;
    object[0x121d] = packet[2] & 3;
    for (unsigned i = 0; i < 6; ++i) object[0x121e + i] = (packet[3] >> (7 - i)) & 1;
    object[0x1208] = 1;
    object[0x1209] = 1;
    for (unsigned i = 0; i < 6; ++i) object[0x1213 + i] = (packet[4] >> (7 - i)) & 1;
    for (unsigned i = 0; i < 8; ++i) object[0x120a + i] = (packet[5] >> (7 - i)) & 1;
    object[0x1212] = packet[6] >> 7;
}
'''
r.update(evidence='evidence/golf-wc-driving.asm',assembly_corrections=['Fold logical shifts into exact unsigned bit fields, retaining one packet reload per destination store.','Write the nonpositive-bank flags before the optional GotoWin(0xba), then read the input after the callback.','Leave untouched the final six nonpositive-bank data bytes; the original only writes fields 2..10 in that bank.'])
(ROOT/'abi/golf_wc_driving.cpp').write_text(source);(ROOT/'include/can59/abi/GolfWcDriving.hpp').write_text(header);(ROOT/'reports/golf-wc-driving.json').write_text(json.dumps(rows,indent=2)+'\n');print(json.dumps({'functions':len(rows)}))
