#pragma once
#include <cstdint>
extern "C" void toyotaXfyRdwProfile_CCanToyotaXfy_DealSet(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN13CCanToyotaXfy7DealSetEPh");
extern "C" void toyotaXfyRdwProfile_CCanToyotaXfy_DealMediaCrl(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN13CCanToyotaXfy12DealMediaCrlEPh");
extern "C" void toyotaXfyRdwProfile_CCanToyotaXfy_AirKey(
    [[maybe_unused]] void* self, [[maybe_unused]] unsigned char param1,
    [[maybe_unused]] unsigned char param2, [[maybe_unused]] unsigned char param3,
    [[maybe_unused]] unsigned char param4) __asm__("_ZN13CCanToyotaXfy6AirKeyEhhhh");
extern "C" void toyotaXfyRdwProfile_CCanToyotaXfy_Timer([[maybe_unused]] void* self) __asm__(
    "_ZN13CCanToyotaXfy5TimerEv");
extern "C" void toyotaXfyRdwProfile_CCanToyotaRdw_DealSet(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN13CCanToyotaRdw7DealSetEPh");
extern "C" void toyotaXfyRdwProfile_CCanToyotaRdw_DealInfoUser([[maybe_unused]] void* self) __asm__(
    "_ZN13CCanToyotaRdw12DealInfoUserEv");
extern "C" void toyotaXfyRdwProfile_CCanToyotaRdw_AirKey(
    [[maybe_unused]] void* self, [[maybe_unused]] unsigned char param1,
    [[maybe_unused]] unsigned char param2, [[maybe_unused]] unsigned char param3,
    [[maybe_unused]] unsigned char param4) __asm__("_ZN13CCanToyotaRdw6AirKeyEhhhh");
extern "C" void toyotaXfyRdwProfile_CCanToyotaRdw_Timer([[maybe_unused]] void* self) __asm__(
    "_ZN13CCanToyotaRdw5TimerEv");
