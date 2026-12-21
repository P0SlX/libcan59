#pragma once
#include <cstdint>
#include <cstddef>
namespace can59::abi {
struct MiniCircleLight {
    uint8_t update, updateOnce, enabled, mode;
    uint8_t option7, option6, option5, option4, option3, option2, option1, option0, extra;
};
struct MiniDate {
    uint8_t update, updateOnce;
    uint16_t year, month, day;
};
struct MiniTime {
    uint8_t update, updateOnce, minute, hour;
};
static_assert(sizeof(MiniCircleLight) == 13);
static_assert(sizeof(MiniDate) == 8 && offsetof(MiniDate, year) == 2);
static_assert(sizeof(MiniTime) == 4);
} // namespace can59::abi
extern "C" void bmwMiniProfile_CCanBMW_Mini_DealCarStatus(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN12CCanBMW_Mini13DealCarStatusEPh");
extern "C" void bmwMiniProfile_CCanBMW_Mini_DealCircleLight(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN12CCanBMW_Mini15DealCircleLightEPh");
extern "C" void bmwMiniProfile_CCanBMW_Mini_DealCarEvent(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN12CCanBMW_Mini12DealCarEventEPh");
extern "C" void bmwMiniProfile_CCanBMW_Mini_DealDate(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN12CCanBMW_Mini8DealDateEPh");
extern "C" void bmwMiniProfile_CCanBMW_Mini_DealTime(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN12CCanBMW_Mini8DealTimeEPh");
extern "C" void bmwMiniProfile_CCanBMW_Mini_DealOtherInfo(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN12CCanBMW_Mini13DealOtherInfoEPh");
extern "C" void bmwMiniProfile_CCanBMW_Mini_CircleLightSet_variant1(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned long param1) __asm__("_ZN12CCanBMW_Mini14CircleLightSetEm");
extern "C" void bmwMiniProfile_CCanBMW_Mini_SWKeySend(
    [[maybe_unused]] void* self, [[maybe_unused]] unsigned char param1,
    [[maybe_unused]] unsigned char param2) __asm__("_ZN12CCanBMW_Mini9SWKeySendEhh");
extern "C" void bmwMiniProfile_CCanBMW_Mini_iDriverKeySend(
    [[maybe_unused]] void* self, [[maybe_unused]] unsigned char param1,
    [[maybe_unused]] unsigned char param2) __asm__("_ZN12CCanBMW_Mini14iDriverKeySendEhh");
extern "C" void bmwMiniProfile_CCanBMW_Mini_PankeySend(
    [[maybe_unused]] void* self, [[maybe_unused]] unsigned char param1,
    [[maybe_unused]] unsigned char param2) __asm__("_ZN12CCanBMW_Mini10PankeySendEhh");
extern "C" void bmwMiniProfile_CCanBMW_Mini_ComAnswer(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char param1) __asm__("_ZN12CCanBMW_Mini9ComAnswerEh");
extern "C" void bmwMiniProfile_CCanBMW_Mini_DealComCheck(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN12CCanBMW_Mini12DealComCheckEPh");
extern "C" unsigned int bmwMiniProfile_CCanBMW_Mini_IsCarSrcMode(
    [[maybe_unused]] void* self) __asm__("_ZN12CCanBMW_Mini12IsCarSrcModeEv");
extern "C" void bmwMiniProfile_CCanBMW_Mini_DealiDriverKey(
    [[maybe_unused]] void* self, [[maybe_unused]] unsigned char param1,
    [[maybe_unused]] unsigned char param2) __asm__("_ZN12CCanBMW_Mini14DealiDriverKeyEhh");
extern "C" unsigned int bmwMiniProfile_CCanBMW_Mini_LightData2UL(
    [[maybe_unused]] void* self,
    [[maybe_unused]] void* param1) __asm__("_ZN12CCanBMW_Mini12LightData2ULER18CanMiniCircleLight");
extern "C" void bmwMiniProfile_CCanBMW_Mini_CircleLightSet_variant2(
    [[maybe_unused]] void* self,
    [[maybe_unused]] void*
        param1) __asm__("_ZN12CCanBMW_Mini14CircleLightSetER18CanMiniCircleLight");
extern "C" void bmwMiniProfile_CCanBMW_Mini_DealUpdateZmyt(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN12CCanBMW_Mini14DealUpdateZmytEPh");
extern "C" void bmwMiniProfile_CCanBMW_Mini_DealCarPC(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN12CCanBMW_Mini9DealCarPCEPh");
extern "C" void bmwMiniProfile_CCanBMW_Mini_DealRPA(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN12CCanBMW_Mini7DealRPAEPh");
extern "C" void bmwMiniProfile_CCanBMW_Mini_DealEngineOil(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN12CCanBMW_Mini13DealEngineOilEPh");
extern "C" void bmwMiniProfile_CCanBMW_Mini_DealService(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN12CCanBMW_Mini11DealServiceEPh");
extern "C" void bmwMiniProfile_CCanBMW_Mini_DealCheck(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN12CCanBMW_Mini9DealCheckEPh");
extern "C" void bmwMiniProfile_CCanBMW_Mini_SyncStart([[maybe_unused]] void* self) __asm__(
    "_ZN12CCanBMW_Mini9SyncStartEv");
extern "C" void bmwMiniProfile_CCanBMW_Mini_SyncTime([[maybe_unused]] void* self) __asm__(
    "_ZN12CCanBMW_Mini8SyncTimeEv");
