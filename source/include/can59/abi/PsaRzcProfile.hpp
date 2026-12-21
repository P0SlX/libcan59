#pragma once
#include <cstdint>
#include "can59/abi/PsaProfile.hpp"
namespace can59::abi {
// Original BSS bytes 0x25bcfc/0x25bcfd, shared by every CCanPSARzc object.
extern uint8_t psaRzcCruiseDisplay[2];
} // namespace can59::abi
// PsaMemoryTable is the shared 60-byte PeugMemTab layout.

extern "C" void psaRzcProfile_CCanPSARzc_AddFunc(
    [[maybe_unused]] void* self, [[maybe_unused]] int param1, [[maybe_unused]] int param2,
    [[maybe_unused]] int param3) __asm__("_ZN10CCanPSARzc7AddFuncEiii");
extern "C" void psaRzcProfile_CCanPSARzc_DealFuncInfo(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN10CCanPSARzc12DealFuncInfoEPh");
extern "C" void psaRzcProfile_CCanPSARzc_DealMemTab(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN10CCanPSARzc10DealMemTabEPh");
extern "C" void psaRzcProfile_CCanPSARzc_DealCruiseLimit(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN10CCanPSARzc15DealCruiseLimitEPh");
extern "C" void psaRzcProfile_CCanPSARzc_DealCruiseDisp(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN10CCanPSARzc14DealCruiseDispEPh");
extern "C" void psaRzcProfile_CCanPSARzc_DealCheckInfo(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN10CCanPSARzc13DealCheckInfoEPh");
extern "C" void
psaRzcProfile_CCanPSARzc_SetDis([[maybe_unused]] void* self,
                                [[maybe_unused]] int param1) __asm__("_ZN10CCanPSARzc6SetDisEi");
extern "C" void psaRzcProfile_CCanPSARzc_ClearPage(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char param1) __asm__("_ZN10CCanPSARzc9ClearPageEh");
extern "C" void psaRzcProfile_CCanPSARzc_SetPage(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char param1) __asm__("_ZN10CCanPSARzc7SetPageEh");
extern "C" void psaRzcProfile_CCanPSARzc_MemTabSet(
    [[maybe_unused]] void* self, [[maybe_unused]] void* param1,
    [[maybe_unused]] int param2) __asm__("_ZN10CCanPSARzc9MemTabSetER10PeugMemTabi");
extern "C" void psaRzcProfile_CCanPSARzc_SpeedSetBase(
    [[maybe_unused]] void* self, [[maybe_unused]] void* param1, [[maybe_unused]] int param2,
    [[maybe_unused]] int param3) __asm__("_ZN10CCanPSARzc12SpeedSetBaseER10PeugMemTabii");
extern "C" void psaRzcProfile_CCanPSARzc_SpeedLimitSet(
    [[maybe_unused]] void* self, [[maybe_unused]] void* param1,
    [[maybe_unused]] int param2) __asm__("_ZN10CCanPSARzc13SpeedLimitSetER10PeugMemTabi");
extern "C" void psaRzcProfile_CCanPSARzc_CruiseSpeedSet(
    [[maybe_unused]] void* self, [[maybe_unused]] void* param1,
    [[maybe_unused]] int param2) __asm__("_ZN10CCanPSARzc14CruiseSpeedSetER10PeugMemTabi");
extern "C" unsigned int psaRzcProfile_CCanPSARzc_IsDataValid(
    [[maybe_unused]] void* self, [[maybe_unused]] int param1, [[maybe_unused]] int param2,
    [[maybe_unused]] int param3) __asm__("_ZN10CCanPSARzc11IsDataValidEiii");
extern "C" void psaRzcProfile_CCanPSARzc_DealPage(
    [[maybe_unused]] void* self, [[maybe_unused]] unsigned char* param1,
    [[maybe_unused]] unsigned char param2) __asm__("_ZN10CCanPSARzc8DealPageEPhh");
extern "C" void psaRzcProfile_CCanPSARzc_SendSrcTimer([[maybe_unused]] void* self) __asm__(
    "_ZN10CCanPSARzc12SendSrcTimerEv");
extern "C" void psaRzcProfile_CCanPSARzc_AvmSet(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char param1) __asm__("_ZN10CCanPSARzc6AvmSetEh");
