#pragma once
#include <cstdint>
#include <cstddef>
namespace can59::abi {
// Original BSS byte0x25c0e8 is shared across Mustang objects.
extern uint8_t fordMustangSource;
struct FordMustangRadioPreset {
    uint32_t update, updateOnce;
    uint8_t bytes[8];
};
static_assert(sizeof(FordMustangRadioPreset) == 16 && offsetof(FordMustangRadioPreset, bytes) == 8);
} // namespace can59::abi
extern "C" void fordMustangProfile_CCanFordMustangLz_DealActivePark(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN17CCanFordMustangLz14DealActiveParkEPh");
extern "C" void fordMustangProfile_CCanFordMustangLz_DealSyncMenuItem(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN17CCanFordMustangLz16DealSyncMenuItemEPh");
extern "C" void fordMustangProfile_CCanFordMustangLz_DealSyncMediaInfo(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN17CCanFordMustangLz17DealSyncMediaInfoEPh");
extern "C" void fordMustangProfile_CCanFordMustangLz_DealSyncPhoneInfo(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN17CCanFordMustangLz17DealSyncPhoneInfoEPh");
extern "C" void fordMustangProfile_CCanFordMustangLz_DealRadioMenInfo(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN17CCanFordMustangLz16DealRadioMenInfoEPh");
extern "C" void fordMustangProfile_CCanFordMustangLz_DealSrcInfo(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN17CCanFordMustangLz11DealSrcInfoEPh");
extern "C" void fordMustangProfile_CCanFordMustangLz_DealSyncCtl(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN17CCanFordMustangLz11DealSyncCtlEPh");
extern "C" void fordMustangProfile_CCanFordMustangLz_DealSyncSrtUp(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN17CCanFordMustangLz13DealSyncSrtUpEPh");
extern "C" void fordMustangProfile_CCanFordMustangLz_DealSyncSrtDn(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN17CCanFordMustangLz13DealSyncSrtDnEPh");
extern "C" void fordMustangProfile_CCanFordMustangLz_DealSyncSrtShort(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN17CCanFordMustangLz16DealSyncSrtShortEPh");
extern "C" void fordMustangProfile_CCanFordMustangLz_DealSyncStatus(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN17CCanFordMustangLz14DealSyncStatusEPh");
extern "C" void fordMustangProfile_CCanFordMustangLz_DealSyncAudioReq(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN17CCanFordMustangLz16DealSyncAudioReqEPh");
