#pragma once
#include <cstdint>
extern uint8_t toyotaXcMediaPrevious;
extern uint32_t toyotaXcBtPrevious;
extern uint32_t toyotaXcVolumePrevious;
extern "C" void toyotaXcProfile_CCanToyotaXc_DealMediaKey(
    [[maybe_unused]] void* self, [[maybe_unused]] unsigned char param1,
    [[maybe_unused]] unsigned char param2) __asm__("_ZN12CCanToyotaXc12DealMediaKeyEhh");
extern "C" void toyotaXcProfile_CCanToyotaXc_DealSourceInfo(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN12CCanToyotaXc14DealSourceInfoEPh");
extern "C" void toyotaXcProfile_CCanToyotaXc_DealAirAssit(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN12CCanToyotaXc12DealAirAssitEPh");
extern "C" void toyotaXcProfile_CCanToyotaXc_DealSet(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN12CCanToyotaXc7DealSetEPh");
extern "C" void toyotaXcProfile_CCanToyotaXc_NaviCmd(
    [[maybe_unused]] void* self, [[maybe_unused]] unsigned char param1,
    [[maybe_unused]] unsigned char param2,
    [[maybe_unused]] unsigned char param3) __asm__("_ZN12CCanToyotaXc7NaviCmdEhhh");
extern "C" void toyotaXcProfile_CCanToyotaXc_BtSend([[maybe_unused]] void* self) __asm__(
    "_ZN12CCanToyotaXc6BtSendEv");
extern "C" void toyotaXcProfile_CCanToyotaXc_VolSend([[maybe_unused]] void* self) __asm__(
    "_ZN12CCanToyotaXc7VolSendEv");
