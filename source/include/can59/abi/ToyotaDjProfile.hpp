#pragma once
#include <cstdint>
extern uint8_t toyotaDjMediaPrevious;
extern "C" void toyotaDjProfile_CCanToyotaDj_DealSourceInfo(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN12CCanToyotaDj14DealSourceInfoEPh");
extern "C" void toyotaDjProfile_CCanToyotaDj_DealDiscInfo(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN12CCanToyotaDj12DealDiscInfoEPh");
extern "C" void toyotaDjProfile_CCanToyotaDj_DealAirAssit(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN12CCanToyotaDj12DealAirAssitEPh");
extern "C" void toyotaDjProfile_CCanToyotaDj_AudioSet(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char param1) __asm__("_ZN12CCanToyotaDj8AudioSetEh");
extern "C" void toyotaDjProfile_CCanToyotaDj_DealMediaKey(
    [[maybe_unused]] void* self, [[maybe_unused]] unsigned char param1,
    [[maybe_unused]] unsigned char param2) __asm__("_ZN12CCanToyotaDj12DealMediaKeyEhh");
extern "C" void toyotaDjProfile_CCanToyotaDj_SetCarType([[maybe_unused]] void* self) __asm__(
    "_ZN12CCanToyotaDj10SetCarTypeEv");
