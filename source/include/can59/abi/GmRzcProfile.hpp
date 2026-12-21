#pragma once
#include <cstdint>
#include <cstddef>
namespace can59::abi {
using GmOnStarCallback = int (*)(unsigned long);
// Original BSS byte0x25bedd is shared across all GM Rzc objects.
extern uint8_t gmRzcAutoParkShown;
struct GmRzcText24 {
    uint32_t update, updateOnce;
    uint8_t data[24];
};
struct GmRzcPhone {
    uint32_t update, updateOnce, incoming;
    char number[32];
};
static_assert(sizeof(GmRzcText24) == 32);
static_assert(sizeof(GmRzcPhone) == 44 && offsetof(GmRzcPhone, number) == 12);
} // namespace can59::abi
extern "C" void gmRzcProfile_CCanGM_Rzc_DealInfoRzcUser([[maybe_unused]] void* self) __asm__(
    "_ZN10CCanGM_Rzc15DealInfoRzcUserEv");
extern "C" void gmRzcProfile_CCanGM_Rzc_DealInfoRzc(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN10CCanGM_Rzc11DealInfoRzcEPh");
extern "C" void gmRzcProfile_CCanGM_Rzc_DealTelMuteKey([[maybe_unused]] void* self) __asm__(
    "_ZN10CCanGM_Rzc14DealTelMuteKeyEv");
extern "C" void gmRzcProfile_CCanGM_Rzc_DealAirInfo2(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN10CCanGM_Rzc12DealAirInfo2EPh");
extern "C" void gmRzcProfile_CCanGM_Rzc_DealCarInfo3(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN10CCanGM_Rzc12DealCarInfo3EPh");
extern "C" void gmRzcProfile_CCanGM_Rzc_DealCarCdDevicInfo(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN10CCanGM_Rzc18DealCarCdDevicInfoEPh");
extern "C" void gmRzcProfile_CCanGM_Rzc_DealAuxMute(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN10CCanGM_Rzc11DealAuxMuteEPh");
extern "C" void gmRzcProfile_CCanGM_Rzc_DealOnStarPhone(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN10CCanGM_Rzc15DealOnStarPhoneEPh");
extern "C" void gmRzcProfile_CCanGM_Rzc_DealOnStarSta(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN10CCanGM_Rzc13DealOnStarStaEPh");
extern "C" void gmRzcProfile_CCanGM_Rzc_DealSpeed(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN10CCanGM_Rzc9DealSpeedEPh");
extern "C" void gmRzcProfile_CCanGM_Rzc_DealAutoPark(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN10CCanGM_Rzc12DealAutoParkEPh");
extern "C" void gmRzcProfile_CCanGM_Rzc_DealGpsRoad(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN10CCanGM_Rzc11DealGpsRoadEPh");
extern "C" void gmRzcProfile_CCanGM_Rzc_DealSelfAdapter(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN10CCanGM_Rzc15DealSelfAdapterEPh");
extern "C" void gmRzcProfile_CCanGM_Rzc_DealCarInfo2(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN10CCanGM_Rzc12DealCarInfo2EPh");
extern "C" void gmRzcProfile_CCanGM_Rzc_DealOnStarWifiPoint(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN10CCanGM_Rzc19DealOnStarWifiPointEPh");
extern "C" void gmRzcProfile_CCanGM_Rzc_DealOnStarWifiPassWord(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN10CCanGM_Rzc22DealOnStarWifiPassWordEPh");
extern "C" void gmRzcProfile_CCanGM_Rzc_DealSwKey([[maybe_unused]] void* self) __asm__(
    "_ZN10CCanGM_Rzc9DealSwKeyEv");
extern "C" void gmRzcProfile_CCanGM_Rzc_RearRadarCtrl(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char param1) __asm__("_ZN10CCanGM_Rzc13RearRadarCtrlEh");
extern "C" void gmRzcProfile_CCanGM_Rzc_OnStarDial(
    [[maybe_unused]] void* self,
    [[maybe_unused]] char const* param1) __asm__("_ZN10CCanGM_Rzc10OnStarDialEPKc");
extern "C" void gmRzcProfile_CCanGM_Rzc_SetOnStarCallBack(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned int param1) __asm__("_ZN10CCanGM_Rzc17SetOnStarCallBackEPFimE");
