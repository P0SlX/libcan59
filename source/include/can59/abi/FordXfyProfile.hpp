#pragma once
#include <cstdint>
extern "C" void fordXfyProfile_CCanFordMondeoXfy_DealTuneCtrl(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN17CCanFordMondeoXfy12DealTuneCtrlEPh");
extern "C" void fordXfyProfile_CCanFordMondeoXfy_DealModeCtrl(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN17CCanFordMondeoXfy12DealModeCtrlEPh");
extern "C" void fordXfyProfile_CCanFordMondeoXfy_DealTrackCtrl(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN17CCanFordMondeoXfy13DealTrackCtrlEPh");
extern "C" void fordXfyProfile_CCanFordMondeoXfy_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN17CCanFordMondeoXfy12HandleCanCmdEPh");
extern "C" void fordXfyProfile_CCanFordMondeoXfy_DealBtSta([[maybe_unused]] void* self) __asm__(
    "_ZN17CCanFordMondeoXfy9DealBtStaEv");
extern "C" void fordXfyProfile_CCanFordMondeoXfy_DealRadioList([[maybe_unused]] void* self) __asm__(
    "_ZN17CCanFordMondeoXfy13DealRadioListEv");
extern "C" void fordXfyProfile_CCanFordMondeoXfy_AcKey(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char param1) __asm__("_ZN17CCanFordMondeoXfy5AcKeyEh");
extern "C" void fordXfyProfile_CCanFordEdgeXfy_AcKey(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char param1) __asm__("_ZN15CCanFordEdgeXfy5AcKeyEh");
