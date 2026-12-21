#pragma once
#include <cstdint>
#include <cstddef>
namespace can59::abi {
// Shared original BSS byte at 0x25adca, across all Ford instances.
extern uint8_t fordVideoState;
struct FordSyncMenuItem {
    uint32_t update, updateOnce, kind, selected, field2, field3;
    uint8_t text[64];
};
struct FordSyncStatus {
    uint32_t update, updateOnce, status, bit0, bit1, bit3, bit4, bit5, bit6, fieldLow, fieldHigh;
};
struct FordWarning {
    uint32_t identifier, priority;
};
static_assert(sizeof(FordSyncMenuItem) == 0x58 && offsetof(FordSyncMenuItem, text) == 24);
static_assert(sizeof(FordSyncStatus) == 44 && sizeof(FordWarning) == 8);
} // namespace can59::abi
extern "C" int
fordProfile_internal_128868([[maybe_unused]] const void* self,
                            [[maybe_unused]] const void* param1) __asm__("fordWarningCompare");
extern "C" void fordProfile_CCanFord_SendLightSta(
    [[maybe_unused]] void* self,
    [[maybe_unused]] int param1) __asm__("_ZN8CCanFord12SendLightStaEi");
extern "C" void fordProfile_CCanFord_SendSycnSrc([[maybe_unused]] void* self) __asm__(
    "_ZN8CCanFord11SendSycnSrcEv");
extern "C" void fordProfile_CCanFord_SendRearSrc([[maybe_unused]] void* self) __asm__(
    "_ZN8CCanFord11SendRearSrcEv");
extern "C" void fordProfile_CCanFord_DealActivePark(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN8CCanFord14DealActiveParkEPh");
extern "C" void fordProfile_CCanFord_DealSyncMenuItem(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN8CCanFord16DealSyncMenuItemEPh");
extern "C" void fordProfile_CCanFord_DealSyncMediaInfo(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN8CCanFord17DealSyncMediaInfoEPh");
extern "C" void fordProfile_CCanFord_DealSyncPhoneInfo(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN8CCanFord17DealSyncPhoneInfoEPh");
extern "C" void fordProfile_CCanFord_DealSyncCtl(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN8CCanFord11DealSyncCtlEPh");
extern "C" void fordProfile_CCanFord_DealSyncSrtUp(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN8CCanFord13DealSyncSrtUpEPh");
extern "C" void fordProfile_CCanFord_DealSyncSrtDn(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN8CCanFord13DealSyncSrtDnEPh");
extern "C" void fordProfile_CCanFord_DealSyncSrtShort(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN8CCanFord16DealSyncSrtShortEPh");
extern "C" void fordProfile_CCanFord_DealSyncStatus(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN8CCanFord14DealSyncStatusEPh");
extern "C" void fordProfile_CCanFord_DealOtherAC(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN8CCanFord11DealOtherACEPh");
extern "C" int fordProfile_CCanFord_IsWarnValid(
    [[maybe_unused]] void* self,
    [[maybe_unused]] int param1) __asm__("_ZN8CCanFord11IsWarnValidEi");
extern "C" void fordProfile_CCanFord_DealWarn(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN8CCanFord8DealWarnEPh");
extern "C" void fordProfile_CCanFord_DealVedioData(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN8CCanFord13DealVedioDataEPh");
extern "C" void fordProfile_CCanFord_DealEPS_Bnr(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN8CCanFord11DealEPS_BnrEPh");
extern "C" void fordProfile_CCanFord_DealSyncAudioReq(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN8CCanFord16DealSyncAudioReqEPh");
