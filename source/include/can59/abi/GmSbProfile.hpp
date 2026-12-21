#pragma once
#include <cstdint>
#include <cstddef>
#include "can59/abi/GmRzcProfile.hpp"
extern "C" void gmSbProfile_CCanGmSb_DealModeInfo(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN8CCanGmSb12DealModeInfoEPh");
extern "C" void gmSbProfile_CCanGmSb_DealIll(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN8CCanGmSb7DealIllEPh");
extern "C" void gmSbProfile_CCanGmSb_DealCanUpdate(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN8CCanGmSb13DealCanUpdateEPh");
extern "C" void gmSbProfile_CCanGmSb_DealCanVer(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN8CCanGmSb10DealCanVerEPh");
extern "C" void gmSbProfile_CCanGmSb_DealXt5OnStar(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN8CCanGmSb13DealXt5OnStarEPh");
extern "C" void gmSbProfile_CCanGmSb_DealPanelKey(
    [[maybe_unused]] void* self, [[maybe_unused]] unsigned char param1,
    [[maybe_unused]] unsigned char param2) __asm__("_ZN8CCanGmSb12DealPanelKeyEhh");
extern "C" void gmSbProfile_CCanGmSb_DealOilMsg(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN8CCanGmSb10DealOilMsgEPh");
extern "C" void gmSbProfile_CCanGmSb_RadarCtrl(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char param1) __asm__("_ZN8CCanGmSb9RadarCtrlEh");
extern "C" void gmSbProfile_CCanGmSb_DealCarSetOther(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN8CCanGmSb15DealCarSetOtherEPh");
extern "C" void gmSbProfile_CCanGmSb_CarModeCtl(
    [[maybe_unused]] void* self, [[maybe_unused]] unsigned char param1,
    [[maybe_unused]] unsigned char param2) __asm__("_ZN8CCanGmSb10CarModeCtlEhh");
extern "C" void gmSbProfile_CCanGmSb_CarTouchCtl(
    [[maybe_unused]] void* self, [[maybe_unused]] int param1, [[maybe_unused]] int param2,
    [[maybe_unused]] int param3) __asm__("_ZN8CCanGmSb11CarTouchCtlEiii");
extern "C" void gmSbProfile_CCanGMC_DealOnStar(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN7CCanGMC10DealOnStarEPh");
extern "C" void gmSbProfile_CCanGmCaptivaOd_DealPcInfo(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN15CCanGmCaptivaOd10DealPcInfoEPh");
