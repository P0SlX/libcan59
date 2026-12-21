#!/usr/bin/env python3
"""Reconstruct the two BZ journal receivers from typed Kuna and Thumb evidence."""
from pathlib import Path
import hashlib,json
ROOT=Path(__file__).resolve().parents[1];RE=ROOT.parent/'reverse-engineering'
rows=json.loads((ROOT/'reports/typed-bz-log-decoders.json').read_text())
assert [r['addr'] for r in rows]==['0x13933e','0x1393b8']
for row in rows:
 assert row['returncode']==0 and row['types']==['void*','unsigned char*'] and row['return']=='void'
 for p,h in [('output','output_sha256'),('assertions','assertions_sha256'),('json_output','json_sha256')]:assert hashlib.sha256((RE/row[p]).read_bytes()).hexdigest()==row[h]
header='''#pragma once
#include <cstdint>

// Original ARM32 member ABI: self is a CCanBZ allocation, packet contains
// at least two bytes, plus the payload selected by self[0x865a] (length 3..65).
// The original receiver permits count == capacity and requires index < capacity.
extern "C" void bzLog_13933e(void* self, uint8_t* packet) __asm__("_ZN6CCanBZ12DealFuncInfoEPh");
extern "C" void bzLog_1393b8(void* self, uint8_t* packet) __asm__("_ZN6CCanBZ13DealCheckInfoEPh");
'''
source='''// Recovered from libcan59.so, Thumb 0x13933e and 0x1393b8.
#include "can59/abi/BzLogDecoders.hpp"
#include <cstring>
static_assert(sizeof(void*) == 4);

namespace {
constexpr unsigned packetLengthOffset = 0x865a;
constexpr unsigned recordSize = 82; // Update, valid, then 80 text bytes.

template<unsigned HeaderOffset, unsigned Capacity>
void receiveLog(void* self, uint8_t* packet) {
    auto* object = static_cast<uint8_t*>(self);
    if (packet[0] > Capacity) return;
    const unsigned index = packet[1];
    object[HeaderOffset] = 1;
    object[HeaderOffset + 1] = 1;
    // The count is reloaded after both flags, before writing the saved index.
    // This order also preserves original behavior if the packet aliases self.
    const uint8_t count = packet[0];
    object[HeaderOffset + 3] = static_cast<uint8_t>(index);
    object[HeaderOffset + 2] = count;
    if (index >= Capacity) return;

    auto* record = object + HeaderOffset + 4 + index * recordSize;
    std::memset(record, 0, recordSize);
    record[0] = 1;
    record[1] = 1;
    const unsigned length = object[packetLengthOffset];
    // Thumb UXTB after subtraction: only lengths 3..65 copy a payload.
    if (static_cast<uint8_t>(length - 3) > 62) return;
    std::memcpy(record + 2, packet + 2, length - 2);
}
}

// 0x13933e CCanBZ::DealFuncInfo
extern "C" void bzLog_13933e(void* self, uint8_t* packet) {
    receiveLog<0x4690, 9>(self, packet);
}

// 0x1393b8 CCanBZ::DealCheckInfo
extern "C" void bzLog_1393b8(void* self, uint8_t* packet) {
    receiveLog<0x4abe, 177>(self, packet);
}
'''
for row,offset,capacity in zip(rows,[0x4690,0x4abe],[9,177]):
 row.update(evidence='evidence/bz-log-decoders.asm',header_offset=hex(offset),record_size=82,capacity=capacity,length_offset='0x865a',assembly_corrections=['Preserve flags, packet count reload, saved index write, then count write; retain header changes for invalid record indices.','CheckInfo unsigned (index - 252) > 1 is redundant after index < 177 and is folded into the capacity check.','Length is loaded after clearing the selected record; UXTB(length - 3) <= 62 accepts 3..65 and copies length - 2 bytes.'])
(ROOT/'include/can59/abi/BzLogDecoders.hpp').write_text(header)
(ROOT/'abi/bz_log_decoders.cpp').write_text(source)
(ROOT/'reports/bz-log-decoders.json').write_text(json.dumps(rows,indent=2)+'\n')
print(json.dumps({'functions':len(rows),'source':'abi/bz_log_decoders.cpp'}))
