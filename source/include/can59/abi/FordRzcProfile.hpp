#pragma once
#include <cstdint>
#include <cstddef>
namespace can59::abi {
// Original BSS byte0x25bd5c is shared across Ford Rzc objects.
extern uint8_t fordRzcHostSource;
struct FordRzcHostListItem {
    uint32_t update, updateOnce, attribute;
    uint8_t text[30], padding[2];
};
struct FordRzcChargeInfo {
    uint32_t update, updateOnce, mode, hour, minute, field3, field4, field5;
};
static_assert(sizeof(FordRzcHostListItem) == 44 && offsetof(FordRzcHostListItem, text) == 12);
static_assert(sizeof(FordRzcChargeInfo) == 32);
} // namespace can59::abi
extern "C" void fordRzcProfile_CCanFordRzc_SendLightSta(
    [[maybe_unused]] void* self,
    [[maybe_unused]] int param1) __asm__("_ZN11CCanFordRzc12SendLightStaEi");
extern "C" void fordRzcProfile_CCanFordRzc_DealSyncMenuItem(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN11CCanFordRzc16DealSyncMenuItemEPh");
extern "C" void fordRzcProfile_CCanFordRzc_DealSyncMediaInfo(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN11CCanFordRzc17DealSyncMediaInfoEPh");
extern "C" void fordRzcProfile_CCanFordRzc_DealSyncPhoneInfo(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN11CCanFordRzc17DealSyncPhoneInfoEPh");
extern "C" void fordRzcProfile_CCanFordRzc_DealSyncSrtUp(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN11CCanFordRzc13DealSyncSrtUpEPh");
extern "C" void fordRzcProfile_CCanFordRzc_DealSyncSrtDn(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN11CCanFordRzc13DealSyncSrtDnEPh");
extern "C" void fordRzcProfile_CCanFordRzc_DealSyncSrtShort(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN11CCanFordRzc16DealSyncSrtShortEPh");
extern "C" void fordRzcProfile_CCanFordRzc_DealSyncStatus(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN11CCanFordRzc14DealSyncStatusEPh");
extern "C" void fordRzcProfile_CCanFordRzc_DealActivePark(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN11CCanFordRzc14DealActiveParkEPh");
extern "C" void fordRzcProfile_CCanFordRzc_DealDriveData(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN11CCanFordRzc13DealDriveDataEPh");
extern "C" void fordRzcProfile_CCanFordRzc_DealHostSrc(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN11CCanFordRzc11DealHostSrcEPh");
extern "C" void fordRzcProfile_CCanFordRzc_DealHostListInfo(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN11CCanFordRzc16DealHostListInfoEPh");
extern "C" void fordRzcProfile_CCanFordRzc_DealChargeInfo(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN11CCanFordRzc14DealChargeInfoEPh");
extern "C" void fordRzcProfile_CCanFordRzc_DealSyncAudioReq(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN11CCanFordRzc16DealSyncAudioReqEPh");
extern "C" void fordRzcProfile_CCanFordRzc_DealSyncCmd1Deal(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN11CCanFordRzc16DealSyncCmd1DealEPh");
extern "C" void fordRzcProfile_CCanFordRzc_CarSet2(
    [[maybe_unused]] void* self, [[maybe_unused]] unsigned char param1,
    [[maybe_unused]] unsigned char param2,
    [[maybe_unused]] unsigned char param3) __asm__("_ZN11CCanFordRzc7CarSet2Ehhh");
extern "C" void fordRzcProfile_CCanFordRzc_DealSyncCmd2Deal(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN11CCanFordRzc16DealSyncCmd2DealEPh");
extern "C" void fordRzcProfile_CCanFordRzc_SendCarType([[maybe_unused]] void* self) __asm__(
    "_ZN11CCanFordRzc11SendCarTypeEv");
