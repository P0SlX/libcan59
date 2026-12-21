#pragma once
#include <cstdint>
#include <cstddef>
#include "can59/abi/GmRzcProfile.hpp"
extern "C" void gmWcProfile_CCanGmWc_DealOnStarSta(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN8CCanGmWc13DealOnStarStaEPh");
extern "C" void gmWcProfile_CCanGmWc_DealOnStarPhone(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN8CCanGmWc15DealOnStarPhoneEPh");
extern "C" void gmWcProfile_CCanGmWc_OnStarDial(
    [[maybe_unused]] void* self,
    [[maybe_unused]] char const* param1) __asm__("_ZN8CCanGmWc10OnStarDialEPKc");
extern "C" void gmWcProfile_CCanGmWc_SetOnStarCallBack(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned int param1) __asm__("_ZN8CCanGmWc17SetOnStarCallBackEPFimE");
extern "C" void gmWcProfile_CCanGmEnclaveWc_DealOnStarSta(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN15CCanGmEnclaveWc13DealOnStarStaEPh");
extern "C" void gmWcProfile_CCanGmEnclaveWc_SetOnStarCallBack(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned int param1) __asm__("_ZN15CCanGmEnclaveWc17SetOnStarCallBackEPFimE");
