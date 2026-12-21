#pragma once
#include <cstdint>
// SendSrc2Info requires the initialized radio-band domain: (Band & 7) != 7.
extern "C" void psaWcProfile_CCanPsaWc_DealPage(
    [[maybe_unused]] void* self, [[maybe_unused]] unsigned char* param1,
    [[maybe_unused]] unsigned char param2) __asm__("_ZN9CCanPsaWc8DealPageEPhh");
extern "C" void psaWcProfile_CCanPsaWc_DealCarSet2(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN9CCanPsaWc11DealCarSet2EPh");
extern "C" void psaWcProfile_CCanPsaWc_DealMemTab(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN9CCanPsaWc10DealMemTabEPh");
extern "C" void psaWcProfile_CCanPsaWc_DealCruiseLimit(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN9CCanPsaWc15DealCruiseLimitEPh");
extern "C" void psaWcProfile_CCanPsaWc_DealUnitInfo(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN9CCanPsaWc12DealUnitInfoEPh");
extern "C" unsigned int psaWcProfile_CCanPsaWc_SendSrc2Info([[maybe_unused]] void* self) __asm__(
    "_ZN9CCanPsaWc12SendSrc2InfoEv");
extern "C" void
psaWcProfile_CCanPsaWc_CarType([[maybe_unused]] void* self) __asm__("_ZN9CCanPsaWc7CarTypeEv");
extern "C" void psaWcProfile_CCanPsaWc_CarPcSet(
    [[maybe_unused]] void* self, [[maybe_unused]] unsigned char param1,
    [[maybe_unused]] unsigned char param2, [[maybe_unused]] unsigned char param3,
    [[maybe_unused]] unsigned char param4) __asm__("_ZN9CCanPsaWc8CarPcSetEhhhh");
