#pragma once
#include <cstdint>

// Original ARM32 member ABI: self is a CCanBZ allocation, packet contains
// at least two bytes, plus the payload selected by self[0x865a] (length 3..65).
// The original receiver permits count == capacity and requires index < capacity.
extern "C" void bzLog_CCanBZ_DealFuncInfo(void* self,
                                          uint8_t* packet) __asm__("_ZN6CCanBZ12DealFuncInfoEPh");
extern "C" void bzLog_CCanBZ_DealCheckInfo(void* self,
                                           uint8_t* packet) __asm__("_ZN6CCanBZ13DealCheckInfoEPh");
