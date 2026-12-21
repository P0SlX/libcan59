#pragma once
#include <cstdint>
#include <cstddef>
extern "C" void nissanRzcProfile_CCanNissanRzc_DealInfoRzc(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN13CCanNissanRzc11DealInfoRzcEPh");
extern "C" void nissanRzcProfile_CCanNissanRzc_DealMode(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN13CCanNissanRzc8DealModeEPh");
extern "C" void nissanRzcProfile_CCanNissanRzc_DealBtKey(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char param1) __asm__("_ZN13CCanNissanRzc9DealBtKeyEh");
extern "C" void nissanRzcProfile_CCanNissanRzc_DealTimeData(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN13CCanNissanRzc12DealTimeDataEPh");
extern "C" void nissanRzcProfile_CCanNissanRzc_DealRadioText(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN13CCanNissanRzc13DealRadioTextEPh");
extern "C" void nissanRzcProfile_CCanNissanRzc_DealVol(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN13CCanNissanRzc7DealVolEPh");
extern "C" void nissanRzcProfile_CCanNissanRzc_DealCarMode(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN13CCanNissanRzc11DealCarModeEPh");
extern "C" void nissanRzcProfile_CCanNissanRzc_DealEraGlonass(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN13CCanNissanRzc14DealEraGlonassEPh");
extern "C" void nissanRzcProfile_CCanNissanRzc_DealInfoRzcUser([[maybe_unused]] void* self) __asm__(
    "_ZN13CCanNissanRzc15DealInfoRzcUserEv");
extern "C" void nissanRzcProfile_CCanNissanRzc_SendCameraKey(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char param1) __asm__("_ZN13CCanNissanRzc13SendCameraKeyEh");
extern "C" void nissanRzcProfile_CCanNissanRzc_AmpConfigTask([[maybe_unused]] void* self) __asm__(
    "_ZN13CCanNissanRzc13AmpConfigTaskEv");
extern "C" void nissanRzcProfile_CCanNissanRzc_AirKey(
    [[maybe_unused]] void* self, [[maybe_unused]] unsigned char param1,
    [[maybe_unused]] unsigned char param2, [[maybe_unused]] unsigned char param3,
    [[maybe_unused]] unsigned char param4, [[maybe_unused]] unsigned char param5,
    [[maybe_unused]] unsigned char param6) __asm__("_ZN13CCanNissanRzc6AirKeyEhhhhhh");
