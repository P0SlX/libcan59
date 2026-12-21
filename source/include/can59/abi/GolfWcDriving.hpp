#pragma once
#include <cstdint>
// packet supplies seven bytes; self retains the original CCanGolfWc layout.
extern "C" void golfWcDriving_CCanGolfWc_DealDrivingMode2Selection(void*, uint8_t*) __asm__(
    "_ZN10CCanGolfWc25DealDrivingMode2SelectionEPh");
