#pragma once
#include <cstdint>
#include "can59/abi/GolfWcProfile.hpp"
// GolfBaseXp and GolfWc share the 38-byte GolfTimeLayout; their wire formats differ.
extern "C" void golfBaseXpProfile_CCanGolfBaseXp_DealEraGlonass(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN14CCanGolfBaseXp14DealEraGlonassEPh");
extern "C" void golfBaseXpProfile_CCanGolfBaseXp_Deal_SWKey(
    [[maybe_unused]] void* self, [[maybe_unused]] unsigned char param1,
    [[maybe_unused]] unsigned char param2) __asm__("_ZN14CCanGolfBaseXp10Deal_SWKeyEhh");
extern "C" void golfBaseXpProfile_CCanGolfBaseXp_Deal_AirCare(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN14CCanGolfBaseXp12Deal_AirCareEPh");
extern "C" void golfBaseXpProfile_CCanGolfBaseXp_Deal_BaseInfo(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN14CCanGolfBaseXp13Deal_BaseInfoEPh");
extern "C" void golfBaseXpProfile_CCanGolfBaseXp_Deal_SWCmd(
    [[maybe_unused]] void* self, [[maybe_unused]] unsigned char param1,
    [[maybe_unused]] unsigned char param2) __asm__("_ZN14CCanGolfBaseXp10Deal_SWCmdEhh");
extern "C" void golfBaseXpProfile_CCanGolfBaseXp_Deal_CarTime(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN14CCanGolfBaseXp12Deal_CarTimeEPh");
extern "C" void golfBaseXpProfile_CCanGolfBaseXp_Deal_CarStatus(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN14CCanGolfBaseXp14Deal_CarStatusEPh");
extern "C" void golfBaseXpProfile_CCanGolfBaseXp_Deal_SelfAdt(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN14CCanGolfBaseXp12Deal_SelfAdtEPh");
extern "C" void golfBaseXpProfile_CCanGolfBaseXp_Deal_DrivingData(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN14CCanGolfBaseXp16Deal_DrivingDataEPh");
extern "C" void golfBaseXpProfile_CCanGolfBaseXp_Deal_CarTip(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN14CCanGolfBaseXp11Deal_CarTipEPh");
extern "C" void golfBaseXpProfile_CCanGolfBaseXp_Deal_CarReports(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN14CCanGolfBaseXp15Deal_CarReportsEPh");
extern "C" void golfBaseXpProfile_CCanGolfBaseXp_Deal_Convconsumers(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN14CCanGolfBaseXp18Deal_ConvconsumersEPh");
extern "C" void golfBaseXpProfile_CCanGolfBaseXp_Deal_Service(
    [[maybe_unused]] void* self, [[maybe_unused]] unsigned char* param1,
    [[maybe_unused]] unsigned char param2) __asm__("_ZN14CCanGolfBaseXp12Deal_ServiceEPhh");
extern "C" void golfBaseXpProfile_CCanGolfBaseXp_SendParaCmd(
    [[maybe_unused]] void* self, [[maybe_unused]] unsigned char param1,
    [[maybe_unused]] unsigned char param2) __asm__("_ZN14CCanGolfBaseXp11SendParaCmdEhh");
extern "C" void golfBaseXpProfile_CCanGolfBaseXp_SetCarTime(
    [[maybe_unused]] void* self,
    [[maybe_unused]] void* param1) __asm__("_ZN14CCanGolfBaseXp10SetCarTimeER8GolfTime");
extern "C" void golfBaseXpProfile_CCanGolfBaseXp_Deal_Eps(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN14CCanGolfBaseXp8Deal_EpsEPh");
