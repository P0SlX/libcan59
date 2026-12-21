#pragma once
#include <cstdint>
extern "C" unsigned fordTransitProfile_CCanFordTransitOd__DealKey(
    void* self, uint8_t key, uint8_t event) __asm__("_ZN17CCanFordTransitOd8_DealKeyEhh");
extern "C" void fordTransitProfile_CCanFordTransitOd_DealVinInfo(
    void* self, uint8_t* packet) __asm__("_ZN17CCanFordTransitOd11DealVinInfoEPh");
