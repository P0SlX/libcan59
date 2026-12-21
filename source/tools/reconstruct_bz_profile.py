#!/usr/bin/env python3
"""Reconstruct the remaining CCanBZ methods with original ARM32 entry symbols."""
from pathlib import Path
import hashlib,json
ROOT=Path(__file__).resolve().parents[1];RE=ROOT.parent/'reverse-engineering'
rows=json.loads((ROOT/'reports/typed-bz-profile.json').read_text())
assert len(rows)==7
for row in rows:
 assert row['returncode']==0
 for p,h in [('output','output_sha256'),('assertions','assertions_sha256'),('json_output','json_sha256')]:assert hashlib.sha256((RE/row[p]).read_bytes()).hexdigest()==row[h]
header='''#pragma once
#include <cstdint>
#include <cstddef>
namespace can59::abi {
// Layout used by the native C4LMemTab reference and the BZ JNI memory getter.
struct BzMemoryTable {
    uint32_t update, updateOnce, tableValid;
    uint32_t dataValid[5];
    uint32_t data[5];
};
static_assert(sizeof(BzMemoryTable) == 52);
static_assert(offsetof(BzMemoryTable, dataValid) == 12);
static_assert(offsetof(BzMemoryTable, data) == 32);
}
// DealWarnOpen: when length >= 2, the copied length-1 bytes must contain NUL;
// the text plus NUL fits 72 bytes and the copied data fits the 128-byte temporary.
// DealPage retains the original byte index and requires a sufficiently large self.
'''
for r in rows:header+='extern "C" '+r['return']+' bzProfile_'+r['addr'][2:]+'('+','.join(r['types'])+') __asm__("'+r['symbols'][0]+'");\n'
source='''// CCanBZ reconstruction: original field ordering, signatures and virtual dispatch.
#include "can59/abi/BzProfile.hpp"
#include "can59/abi/NativeCommands.hpp"
#include "can59/abi/Runtime.hpp"
#include <cstring>
static_assert(sizeof(void*) == 4);
extern "C" int32_t __stack_chk_guard;
extern "C" [[noreturn]] void __stack_chk_fail();
namespace {
uint32_t& word(void* self, unsigned offset) {
    return *reinterpret_cast<uint32_t*>(static_cast<uint8_t*>(self) + offset);
}
void transmit(void* self, unsigned command, uint8_t* data, unsigned length) {
    const auto table = *static_cast<uintptr_t*>(self);
    const auto target = *reinterpret_cast<uintptr_t*>(table + 0x2c);
    reinterpret_cast<unsigned(*)(void*, unsigned, uint8_t*, unsigned)>(target)(self, command, data, length);
}
}

// 0x1395bc CCanBZ::DealMemTab
extern "C" void bzProfile_1395bc(void* self, unsigned char* packet) {
    word(self, 0x8578) = 1;
    word(self, 0x857c) = 1;
    word(self, 0x8580) = packet[0] >> 7;
    // Reload after each store: the packet may point inside self.
    word(self, 0x8594) = packet[0] & 1;
    word(self, 0x8590) = (packet[0] >> 1) & 1;
    word(self, 0x858c) = (packet[0] >> 2) & 1;
    word(self, 0x8588) = (packet[0] >> 3) & 1;
    word(self, 0x8584) = (packet[0] >> 4) & 1;
    for (unsigned i = 0; i < 5; ++i) word(self, 0x8598 + i * 4) = packet[i + 1];
}

// 0x139620 CCanBZ::DealWarnOpen
extern "C" void bzProfile_139620(void* self, unsigned char* packet, unsigned char length) {
    const int32_t guard = __stack_chk_guard;
    auto* object = static_cast<uint8_t*>(self);
    char text[128];
    object[0x85ac] = 1;
    object[0x85ad] = 1;
    object[0x85ae] = packet[0];
    std::memset(object + 0x85b0, 0, 72);
    if (length >= 2) {
        std::memcpy(text, packet + 1, unsigned(length) - 1);
        std::strcpy(reinterpret_cast<char*>(object + 0x85b0), text);
    }
    if (guard != __stack_chk_guard) __stack_chk_fail();
}

// 0x13969a CCanBZ::ClearPage
extern "C" void bzProfile_13969a(void* self, unsigned char all) {
    uint8_t packet[6] = {0, 0, 0, static_cast<uint8_t>(all ? 0x41 : 0x22), 0, 0};
    transmit(self, 0x82, packet, sizeof packet);
}

// 0x1396e0 CCanBZ::SetPage
extern "C" void bzProfile_1396e0(void* self, unsigned char page) {
    if (page >= 3) return;
    if (!word(self, 0xf1c + unsigned(page) * 20)) {
        native_command_1396be(reinterpret_cast<uintptr_t>(self), unsigned(page) + 0x33, 0);
        Sleep(5);
    }
    uint8_t packet[6] = {0, 0, 0, page, 0, 0};
    transmit(self, 0x82, packet, sizeof packet);
}

// 0x1397a0 CCanBZ::IsDataValid
extern "C" bool bzProfile_1397a0([[maybe_unused]] void* self, int page, int field, int value) {
    if (page < 0 || page > 2) return false;
    switch (field) {
    case 0: return value <= 300;
    case 1: return value <= (page == 0 ? 2000 : 250);
    case 2: return value <= (page == 0 ? 6000 : 9999);
    default: return false;
    }
}

// 0x1397f2 CCanBZ::DealPage
extern "C" void bzProfile_1397f2(void* self, unsigned char* packet, unsigned char page) {
    const unsigned offset = 0xf18 + unsigned(page) * 20;
    word(self, offset) = 1;
    word(self, offset + 4) = 1;
    for (unsigned i = 0; i < 3; ++i)
        word(self, offset + 8 + i * 4) = (unsigned(packet[i * 2]) << 8) | packet[i * 2 + 1];
    for (unsigned i = 0; i < 3; ++i) {
        auto& value = word(self, offset + 8 + i * 4);
        if (!bzProfile_1397a0(self, page, int(i), int32_t(value))) value = 0xffffffffu;
    }
}

// 0x139b0c CCanBZ::SetC4LMemTable
extern "C" unsigned int bzProfile_139b0c(void* self, void* memoryTable) {
    const int32_t guard = __stack_chk_guard;
    const auto* fields = static_cast<const uint32_t*>(memoryTable);
    uint8_t packet[6];
    packet[0] = uint8_t(((fields[2] & 1) << 7) | ((fields[3] & 1) << 4)
                      | ((fields[4] & 1) << 3) | ((fields[5] & 1) << 2)
                      | ((fields[6] & 1) << 1) | (fields[7] & 1));
    for (unsigned i = 0; i < 5; ++i) packet[i + 1] = uint8_t(fields[i + 8]);
    transmit(self, 0x8a, packet, sizeof packet);
    if (guard != __stack_chk_guard) __stack_chk_fail();
    return 1;
}
'''
for r in rows:r.update(evidence='evidence/bz-profile.asm',assembly_corrections=['Preserve original byte arguments, signed comparisons, load/store order and vtable slot 0x2c.'],domain_notes=['DealWarnOpen requires an initialized NUL-terminated text fitting the original temporary and destination; malformed text is not a supported comparison domain.'] if r['addr']=='0x139620' else [])
(ROOT/'include/can59/abi/BzProfile.hpp').write_text(header)
(ROOT/'abi/bz_profile.cpp').write_text(source)
(ROOT/'reports/bz-profile.json').write_text(json.dumps(rows,indent=2)+'\n')
print(json.dumps({'functions':len(rows)}))
