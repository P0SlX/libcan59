#pragma once
#include <cstdint>
#include <cstddef>
extern "C" void nissanProfile_CCanNissan_DealMode(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char param1) __asm__("_ZN10CCanNissan8DealModeEh");
extern "C" void nissanProfile_CCanNissan_DealEraGlonass(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN10CCanNissan14DealEraGlonassEPh");
extern "C" void nissanProfile_CCanNissan_SendCameraKey(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char param1) __asm__("_ZN10CCanNissan13SendCameraKeyEh");
extern "C" void nissanProfile_CCanNissan_EuropaCmd(
    [[maybe_unused]] void* self, [[maybe_unused]] unsigned char param1,
    [[maybe_unused]] unsigned char param2) __asm__("_ZN10CCanNissan9EuropaCmdEhh");
extern "C" void nissanProfile_CCanNissan_SendPowMode([[maybe_unused]] void* self) __asm__(
    "_ZN10CCanNissan11SendPowModeEv");
extern "C" void nissanProfile_CCanNissan_AirCmd(
    [[maybe_unused]] void* self, [[maybe_unused]] unsigned char param1,
    [[maybe_unused]] unsigned char param2) __asm__("_ZN10CCanNissan6AirCmdEhh");
extern "C" void
nissanProfile_CCanNissanWc_DealMode(void* self,
                                    unsigned char* param1) __asm__("_ZN12CCanNissanWc8DealModeEPh");
extern "C" void nissanProfile_CCanNissanBnr_DealMode(void* self, unsigned char* param1) __asm__(
    "_ZN13CCanNissanBnr8DealModeEPh");
extern "C" void
nissanProfile_CCanNissanBnr_AirCmd(void* self, unsigned char param1,
                                   unsigned char param2) __asm__("_ZN13CCanNissanBnr6AirCmdEhh");
