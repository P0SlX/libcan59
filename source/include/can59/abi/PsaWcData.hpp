#pragma once
#include <cstddef>
#include <cstdint>
namespace can59::abi {
// ARM32 PeugWcMemTab: receiver blocks at 0x1078 and 0x10d0.
struct PsaWcMemoryTable {
    uint32_t update, updateOnce, tableValid;
    uint32_t slotValid[6], values[6], capabilities[7];
};
static_assert(sizeof(PsaWcMemoryTable) == 88);
static_assert(offsetof(PsaWcMemoryTable, slotValid) == 12);
static_assert(offsetof(PsaWcMemoryTable, values) == 36);
static_assert(offsetof(PsaWcMemoryTable, capabilities) == 60);
// Three 20-byte page records begin at 0x1168.
struct PsaWcPage {
    uint32_t update, updateOnce, values[3];
};
static_assert(sizeof(PsaWcPage) == 20);
} // namespace can59::abi
