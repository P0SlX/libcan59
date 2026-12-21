#pragma once
#include <cstdint>
extern "C" void toyotaBnrProfile_CCanToyotaBnr_DealSet(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN13CCanToyotaBnr7DealSetEPh");
extern "C" void toyotaBnrProfile_CCanToyotaBnr_SaveLang(
    [[maybe_unused]] void* self,
    [[maybe_unused]] int param1) __asm__("_ZN13CCanToyotaBnr8SaveLangEi");
extern "C" void toyotaBnrProfile_CCanToyotaBnr_GetLang([[maybe_unused]] void* self) __asm__(
    "_ZN13CCanToyotaBnr7GetLangEv");
extern "C" void toyotaBnrProfile_CCanToyotaBnr_AmpSend([[maybe_unused]] void* self) __asm__(
    "_ZN13CCanToyotaBnr7AmpSendEv");
extern "C" void toyotaBnrProfile_CCanToyotaBnr_SendConfigData([[maybe_unused]] void* self) __asm__(
    "_ZN13CCanToyotaBnr14SendConfigDataEv");
extern "C" void toyotaBnrProfile_CCanToyotaBnr_SetCarType([[maybe_unused]] void* self) __asm__(
    "_ZN13CCanToyotaBnr10SetCarTypeEv");
