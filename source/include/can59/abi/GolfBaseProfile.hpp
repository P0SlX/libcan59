#pragma once
#include <cstdint>
#include "can59/abi/GolfWcProfile.hpp"
// GolfBase and GolfWc share the 38-byte GolfTimeLayout; their wire formats differ.
extern "C" void golfBaseProfile_CCanGolfBase_Deal_SWKey(
    [[maybe_unused]] void* self, [[maybe_unused]] unsigned char param1,
    [[maybe_unused]] unsigned char param2) __asm__("_ZN12CCanGolfBase10Deal_SWKeyEhh");
extern "C" void golfBaseProfile_CCanGolfBase_Deal_RearAC(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN12CCanGolfBase11Deal_RearACEPh");
extern "C" void golfBaseProfile_CCanGolfBase_Deal_NlhsData(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN12CCanGolfBase13Deal_NlhsDataEPh");
extern "C" void golfBaseProfile_CCanGolfBase_Deal_BaseInfo(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN12CCanGolfBase13Deal_BaseInfoEPh");
extern "C" void golfBaseProfile_CCanGolfBase_Deal_SWCmd(
    [[maybe_unused]] void* self, [[maybe_unused]] unsigned char param1,
    [[maybe_unused]] unsigned char param2) __asm__("_ZN12CCanGolfBase10Deal_SWCmdEhh");
extern "C" void golfBaseProfile_CCanGolfBase_Deal_ParkStatus(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN12CCanGolfBase15Deal_ParkStatusEPh");
extern "C" void golfBaseProfile_CCanGolfBase_Deal_CarTime(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN12CCanGolfBase12Deal_CarTimeEPh");
extern "C" void golfBaseProfile_CCanGolfBase_Deal_CarStatus(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN12CCanGolfBase14Deal_CarStatusEPh");
extern "C" void golfBaseProfile_CCanGolfBase_Deal_SelfAdt(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN12CCanGolfBase12Deal_SelfAdtEPh");
extern "C" void golfBaseProfile_CCanGolfBase_Deal_DrivingData(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN12CCanGolfBase16Deal_DrivingDataEPh");
extern "C" void golfBaseProfile_CCanGolfBase_Deal_CarTip(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN12CCanGolfBase11Deal_CarTipEPh");
extern "C" void golfBaseProfile_CCanGolfBase_Deal_CarReports(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN12CCanGolfBase15Deal_CarReportsEPh");
extern "C" void golfBaseProfile_CCanGolfBase_Deal_Convconsumers(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN12CCanGolfBase18Deal_ConvconsumersEPh");
extern "C" void golfBaseProfile_CCanGolfBase_Deal_Service(
    [[maybe_unused]] void* self, [[maybe_unused]] unsigned char* param1,
    [[maybe_unused]] unsigned char param2) __asm__("_ZN12CCanGolfBase12Deal_ServiceEPhh");
extern "C" void golfBaseProfile_CCanGolfBase_DealInfoRzcUser([[maybe_unused]] void* self) __asm__(
    "_ZN12CCanGolfBase15DealInfoRzcUserEv");
extern "C" void golfBaseProfile_CCanGolfBase_DealEleManageInfo(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN12CCanGolfBase17DealEleManageInfoEPh");
extern "C" void golfBaseProfile_CCanGolfBase_SendParaCmd(
    [[maybe_unused]] void* self, [[maybe_unused]] int param1,
    [[maybe_unused]] unsigned char param2) __asm__("_ZN12CCanGolfBase11SendParaCmdEih");
extern "C" void golfBaseProfile_CCanGolfBase_SetCarTime(
    [[maybe_unused]] void* self,
    [[maybe_unused]] void* param1) __asm__("_ZN12CCanGolfBase10SetCarTimeER8GolfTime");
extern "C" void golfBaseProfile_CCanGolfBase_Task_ParkStatus([[maybe_unused]] void* self) __asm__(
    "_ZN12CCanGolfBase15Task_ParkStatusEv");
extern "C" void golfBaseProfile_CCanGolfBase_Deal_Eps(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN12CCanGolfBase8Deal_EpsEPh");
