#pragma once
#include <cstdint>
#include <cstddef>
#include "can59/abi/GmRzcProfile.hpp"
extern "C" void gmProfile_CCanGM_DealACSet(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN6CCanGM9DealACSetEPh");
extern "C" unsigned int gmProfile_CCanGM_DealHyBridInfo(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN6CCanGM14DealHyBridInfoEPh");
extern "C" unsigned int gmProfile_CCanGM_DealAirInfo2(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN6CCanGM12DealAirInfo2EPh");
extern "C" void gmProfile_CCanGM_DealOnStarPhone(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN6CCanGM15DealOnStarPhoneEPh");
extern "C" void gmProfile_CCanGM_DealOnStarSta(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN6CCanGM13DealOnStarStaEPh");
extern "C" void gmProfile_CCanGM_DealCarSet2(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN6CCanGM11DealCarSet2EPh");
extern "C" void gmProfile_CCanGM_DealGpsRoad(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN6CCanGM11DealGpsRoadEPh");
extern "C" void gmProfile_CCanGM_DealSelfAdapter(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN6CCanGM15DealSelfAdapterEPh");
extern "C" void gmProfile_CCanGM_RearRadarCtrl(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char param1) __asm__("_ZN6CCanGM13RearRadarCtrlEh");
extern "C" void gmProfile_CCanGM_OnStarDial(
    [[maybe_unused]] void* self,
    [[maybe_unused]] char const* param1) __asm__("_ZN6CCanGM10OnStarDialEPKc");
extern "C" void gmProfile_CCanGM_SetOnStarCallBack(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned int param1) __asm__("_ZN6CCanGM17SetOnStarCallBackEPFimE");
extern "C" void gmProfile_CCanGM_DealTelMuteKey([[maybe_unused]] void* self) __asm__(
    "_ZN6CCanGM14DealTelMuteKeyEv");
