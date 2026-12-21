#pragma once
#include <cstdint>
#include <cstddef>
namespace can59::abi {
// PeugMemTab: same 60-byte shape for speed limit and cruise memory.
struct PsaMemoryTable {
    uint32_t update, updateOnce, tableValid;
    uint32_t slotValid[6];
    uint32_t values[6];
};
static_assert(sizeof(PsaMemoryTable) == 60);
static_assert(offsetof(PsaMemoryTable, slotValid) == 12);
static_assert(offsetof(PsaMemoryTable, values) == 36);
} // namespace can59::abi
// AddFunc retains the original unchecked index; callers must provide valid storage.
// DealPage retains the byte index; self must cover the selected 20-byte record.

extern "C" void
psaProfile_CCanPSA_AddFunc([[maybe_unused]] void* self, [[maybe_unused]] int param1,
                           [[maybe_unused]] int param2,
                           [[maybe_unused]] int param3) __asm__("_ZN7CCanPSA7AddFuncEiii");
extern "C" void psaProfile_CCanPSA_DealFuncInfo(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN7CCanPSA12DealFuncInfoEPh");
extern "C" void psaProfile_CCanPSA_DealMemTab(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN7CCanPSA10DealMemTabEPh");
extern "C" void psaProfile_CCanPSA_DealCruiseLimit(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN7CCanPSA15DealCruiseLimitEPh");
extern "C" void psaProfile_CCanPSA_DealSelfAdt(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN7CCanPSA11DealSelfAdtEPh");
extern "C" void psaProfile_CCanPSA_DealCheckInfo(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN7CCanPSA13DealCheckInfoEPh");
extern "C" void psaProfile_CCanPSA_DealEcoMode(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN7CCanPSA11DealEcoModeEPh");
extern "C" void
psaProfile_CCanPSA_SetDis([[maybe_unused]] void* self,
                          [[maybe_unused]] int param1) __asm__("_ZN7CCanPSA6SetDisEi");
extern "C" void psaProfile_CCanPSA_ClearPage(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char param1) __asm__("_ZN7CCanPSA9ClearPageEh");
extern "C" void
psaProfile_CCanPSA_SetPage([[maybe_unused]] void* self,
                           [[maybe_unused]] unsigned char param1) __asm__("_ZN7CCanPSA7SetPageEh");
extern "C" void psaProfile_CCanPSA_MemTabSet(
    [[maybe_unused]] void* self, [[maybe_unused]] void* param1,
    [[maybe_unused]] int param2) __asm__("_ZN7CCanPSA9MemTabSetER10PeugMemTabi");
extern "C" void psaProfile_CCanPSA_SpeedSetBase(
    [[maybe_unused]] void* self, [[maybe_unused]] void* param1, [[maybe_unused]] int param2,
    [[maybe_unused]] int param3) __asm__("_ZN7CCanPSA12SpeedSetBaseER10PeugMemTabii");
extern "C" void psaProfile_CCanPSA_SpeedLimitSet(
    [[maybe_unused]] void* self, [[maybe_unused]] void* param1,
    [[maybe_unused]] int param2) __asm__("_ZN7CCanPSA13SpeedLimitSetER10PeugMemTabi");
extern "C" void psaProfile_CCanPSA_CruiseSpeedSet(
    [[maybe_unused]] void* self, [[maybe_unused]] void* param1,
    [[maybe_unused]] int param2) __asm__("_ZN7CCanPSA14CruiseSpeedSetER10PeugMemTabi");
extern "C" unsigned int
psaProfile_CCanPSA_IsDataValid([[maybe_unused]] void* self, [[maybe_unused]] int param1,
                               [[maybe_unused]] int param2,
                               [[maybe_unused]] int param3) __asm__("_ZN7CCanPSA11IsDataValidEiii");
extern "C" void psaProfile_CCanPSA_DealPage(
    [[maybe_unused]] void* self, [[maybe_unused]] unsigned char* param1,
    [[maybe_unused]] unsigned char param2) __asm__("_ZN7CCanPSA8DealPageEPhh");
extern "C" void
psaProfile_CCanPSA_SendSrcTimer([[maybe_unused]] void* self) __asm__("_ZN7CCanPSA12SendSrcTimerEv");
extern "C" void psaProfile_CCanPSA_DealSetCarCheck(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char param1) __asm__("_ZN7CCanPSA15DealSetCarCheckEh");
extern "C" void
psaProfile_CCanPSA_SaveLang([[maybe_unused]] void* self,
                            [[maybe_unused]] int param1) __asm__("_ZN7CCanPSA8SaveLangEi");
extern "C" void
psaProfile_CCanPSA_GetLang([[maybe_unused]] void* self) __asm__("_ZN7CCanPSA7GetLangEv");
