#pragma once
#include <cstdint>
extern "C" void toyotaTdProfile_CCanToyotaTd_DealSet(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN12CCanToyotaTd7DealSetEPh");
extern "C" void toyotaTdProfile_CCanToyotaTd_DealLightUser([[maybe_unused]] void* self) __asm__(
    "_ZN12CCanToyotaTd13DealLightUserEv");
extern "C" void toyotaTdProfile_CCanToyotaTd_SaveLang(
    [[maybe_unused]] void* self,
    [[maybe_unused]] int param1) __asm__("_ZN12CCanToyotaTd8SaveLangEi");
extern "C" void toyotaTdProfile_CCanToyotaTd_GetLang([[maybe_unused]] void* self) __asm__(
    "_ZN12CCanToyotaTd7GetLangEv");
extern "C" void toyotaTdProfile_CCanToyotaTd_SetCarType([[maybe_unused]] void* self) __asm__(
    "_ZN12CCanToyotaTd10SetCarTypeEv");
extern "C" void toyotaTdProfile_CCanToyotaTd_AudioCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char param1) __asm__("_ZN12CCanToyotaTd8AudioCmdEh");
