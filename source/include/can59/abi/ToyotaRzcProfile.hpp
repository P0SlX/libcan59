#pragma once
#include <cstdint>
namespace can59::abi {
extern uint32_t toyotaRzcVolume;
extern uint8_t toyotaRzcSystemMode;
extern uint32_t toyotaRzcTouch;
} // namespace can59::abi
extern "C" void toyotaRzcProfile_CCanToyotaRzc_DealPan2Key(
    [[maybe_unused]] void* self, [[maybe_unused]] unsigned char param1,
    [[maybe_unused]] unsigned char param2) __asm__("_ZN13CCanToyotaRzc11DealPan2KeyEhh");
extern "C" void toyotaRzcProfile_CCanToyotaRzc_DealSW2Key(
    [[maybe_unused]] void* self, [[maybe_unused]] unsigned char param1,
    [[maybe_unused]] unsigned char param2) __asm__("_ZN13CCanToyotaRzc10DealSW2KeyEhh");
extern "C" void toyotaRzcProfile_CCanToyotaRzc_DealSet(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN13CCanToyotaRzc7DealSetEPh");
extern "C" void toyotaRzcProfile_CCanToyotaRzc_DealAc2Info(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN13CCanToyotaRzc11DealAc2InfoEPh");
extern "C" void toyotaRzcProfile_CCanToyotaRzc_DealSysInfo(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN13CCanToyotaRzc11DealSysInfoEPh");
extern "C" void toyotaRzcProfile_CCanToyotaRzc_DealTouchCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN13CCanToyotaRzc12DealTouchCmdEPh");
extern "C" void toyotaRzcProfile_CCanToyotaRzc_DealInfoRzcUser([[maybe_unused]] void* self) __asm__(
    "_ZN13CCanToyotaRzc15DealInfoRzcUserEv");
extern "C" void toyotaRzcProfile_CCanToyotaRzc_DealInfoRzc(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN13CCanToyotaRzc11DealInfoRzcEPh");
extern "C" void toyotaRzcProfile_CCanToyotaRzc_AmpDetect([[maybe_unused]] void* self) __asm__(
    "_ZN13CCanToyotaRzc9AmpDetectEv");
extern "C" void toyotaRzcProfile_CCanToyotaRzc_AmpSend([[maybe_unused]] void* self) __asm__(
    "_ZN13CCanToyotaRzc7AmpSendEv");
extern "C" void toyotaRzcProfile_CCanToyotaRzc_SendConfigData([[maybe_unused]] void* self) __asm__(
    "_ZN13CCanToyotaRzc14SendConfigDataEv");
