#pragma once
#include <cstdint>
#include <cstddef>
namespace can59::abi {
struct FordWcSyncText {
    uint8_t update, updateOnce, padding[2];
    uint32_t text[3][16];
};
static_assert(sizeof(FordWcSyncText) == 196 && offsetof(FordWcSyncText, text) == 4);
} // namespace can59::abi
extern "C" void fordWcProfile_CCanFordWc_DealVehicleStatus(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN10CCanFordWc17DealVehicleStatusEPh");
extern "C" void fordWcProfile_CCanFordWc_DealSyncInfo(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN10CCanFordWc12DealSyncInfoEPh");
extern "C" void fordWcProfile_CCanFordWc_DealSyncStatus(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN10CCanFordWc14DealSyncStatusEPh");
extern "C" void fordWcProfile_CCanFordWc_DealSyncSmartSpeech(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN10CCanFordWc19DealSyncSmartSpeechEPh");
extern "C" void fordWcProfile_CCanFordWc_DealCarId(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN10CCanFordWc9DealCarIdEPh");
extern "C" void fordWcProfile_CCanFordWc_DealRadioListInfo(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN10CCanFordWc17DealRadioListInfoEPh");
extern "C" void fordWcProfile_CCanFordWc_DealCdId3Info(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN10CCanFordWc13DealCdId3InfoEPh");
extern "C" void fordWcProfile_CCanFordWc_SyncKey(
    [[maybe_unused]] void* self, [[maybe_unused]] unsigned char param1,
    [[maybe_unused]] unsigned char param2,
    [[maybe_unused]] unsigned char param3) __asm__("_ZN10CCanFordWc7SyncKeyEhhh");
extern "C" void fordWcProfile_CCanFordWc_RadioCmd(
    [[maybe_unused]] void* self, [[maybe_unused]] unsigned char param1,
    [[maybe_unused]] unsigned char param2, [[maybe_unused]] unsigned char param3,
    [[maybe_unused]] unsigned char param4) __asm__("_ZN10CCanFordWc8RadioCmdEhhhh");
extern "C" void fordWcProfile_CCanFordMondeo2013Wc_DealVehicleStatus(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char*
        param1) __asm__("_ZN20CCanFordMondeo2013Wc17DealVehicleStatusEPh");
extern "C" void fordWcProfile_CCanFordMondeo2013Wc_SendTime([[maybe_unused]] void* self) __asm__(
    "_ZN20CCanFordMondeo2013Wc8SendTimeEv");
