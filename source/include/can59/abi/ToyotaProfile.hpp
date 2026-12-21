#pragma once
#include <cstdint>
extern "C" void toyotaProfile_CCanToyota_DealSet(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN10CCanToyota7DealSetEPh");
extern "C" void toyotaProfile_CCanToyota_DealAdaptive(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN10CCanToyota12DealAdaptiveEPh");
extern "C" void toyotaProfile_CCanToyota_DealMediaCrl(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN10CCanToyota12DealMediaCrlEPh");
extern "C" void toyotaProfile_CCanToyota_SaveLang(
    [[maybe_unused]] void* self, [[maybe_unused]] int param1) __asm__("_ZN10CCanToyota8SaveLangEi");
extern "C" void
toyotaProfile_CCanToyota_GetLang([[maybe_unused]] void* self) __asm__("_ZN10CCanToyota7GetLangEv");
extern "C" void toyotaProfile_CCanToyota_AirKey(
    [[maybe_unused]] void* self, [[maybe_unused]] unsigned char param1,
    [[maybe_unused]] unsigned char param2) __asm__("_ZN10CCanToyota6AirKeyEhh");
extern "C" void
toyotaProfile_CCanToyota_Timer([[maybe_unused]] void* self) __asm__("_ZN10CCanToyota5TimerEv");
extern "C" void toyotaProfile_CCanToyota_AmpDetect([[maybe_unused]] void* self) __asm__(
    "_ZN10CCanToyota9AmpDetectEv");
extern "C" void
toyotaProfile_CCanToyota_AmpSend([[maybe_unused]] void* self) __asm__("_ZN10CCanToyota7AmpSendEv");
extern "C" void toyotaProfile_CCanToyota_SendConfigData([[maybe_unused]] void* self) __asm__(
    "_ZN10CCanToyota14SendConfigDataEv");
extern "C" void toyotaProfile_CCanToyota_SetCarType([[maybe_unused]] void* self) __asm__(
    "_ZN10CCanToyota10SetCarTypeEv");
