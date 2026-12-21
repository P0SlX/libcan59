#pragma once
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
} // namespace can59::abi
// DealWarnOpen: when length >= 2, the copied length-1 bytes must contain NUL;
// the text plus NUL fits 72 bytes and the copied data fits the 128-byte temporary.
// DealPage retains the original byte index and requires a sufficiently large self.
extern "C" void bzProfile_CCanBZ_DealMemTab(void*,
                                            unsigned char*) __asm__("_ZN6CCanBZ10DealMemTabEPh");
extern "C" void
bzProfile_CCanBZ_DealWarnOpen(void*, unsigned char*,
                              unsigned char) __asm__("_ZN6CCanBZ12DealWarnOpenEPhh");
extern "C" void bzProfile_CCanBZ_ClearPage(void*, unsigned char) __asm__("_ZN6CCanBZ9ClearPageEh");
extern "C" void bzProfile_CCanBZ_SetPage(void*, unsigned char) __asm__("_ZN6CCanBZ7SetPageEh");
extern "C" bool bzProfile_CCanBZ_IsDataValid(void*, int, int,
                                             int) __asm__("_ZN6CCanBZ11IsDataValidEiii");
extern "C" void bzProfile_CCanBZ_DealPage(void*, unsigned char*,
                                          unsigned char) __asm__("_ZN6CCanBZ8DealPageEPhh");
extern "C" unsigned int
bzProfile_CCanBZ_SetC4LMemTable(void*, void*) __asm__("_ZN6CCanBZ14SetC4LMemTableER9C4LMemTab");
