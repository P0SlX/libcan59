#pragma once
#include <cstdint>

extern "C" void profile_TeanOldGetVol(std::uint32_t, std::uint32_t,
                                      std::uint32_t) __asm__("TeanOldGetVol");
extern "C" void profile_TeanOldGetCarMode(std::uint32_t, std::uint32_t,
                                          std::uint32_t) __asm__("TeanOldGetCarMode");
extern "C" void profile_GeelyCarAcSet(std::uint32_t, std::uint32_t, std::int32_t, std::int32_t,
                                      std::int32_t, std::int32_t, std::int32_t,
                                      std::int32_t) __asm__("GeelyCarAcSet");
extern "C" void profile_ZtDmX7CarAcSet(std::uint32_t, std::uint32_t, std::int32_t, std::int32_t,
                                       std::int32_t, std::int32_t, std::int32_t, std::int32_t,
                                       std::int32_t) __asm__("ZtDmX7CarAcSet");
extern "C" void profile_JACRefineWcGetAvmData(std::uint32_t, std::uint32_t,
                                              std::uint32_t) __asm__("JACRefineWcGetAvmData");
extern "C" void profile_JACRefineWcAvmTouchCmd(std::uint32_t, std::uint32_t, std::int32_t,
                                               std::int32_t, std::int32_t,
                                               std::int32_t) __asm__("JACRefineWcAvmTouchCmd");
extern "C" void
    profile_BencZmytWithCDGetOperationMsg(std::uint32_t, std::uint32_t,
                                          std::uint32_t) __asm__("BencZmytWithCDGetOperationMsg");
extern "C" void profile_BencZmytWithCDGetDevKqjh(std::uint32_t, std::uint32_t,
                                                 std::uint32_t) __asm__("BencZmytWithCDGetDevKqjh");
extern "C" void profile_BencZmytWithCDExAudioSet(std::uint32_t, std::uint32_t, std::int32_t,
                                                 std::int32_t, std::int32_t,
                                                 std::int32_t) __asm__("BencZmytWithCDExAudioSet");
extern "C" void profile_BencZmytAmbientLightCmd(std::uint32_t, std::uint32_t, std::int32_t,
                                                std::int32_t, std::int32_t, std::int32_t,
                                                std::int32_t, std::int32_t, std::int32_t,
                                                std::int32_t, std::int32_t,
                                                std::int32_t) __asm__("BencZmytAmbientLightCmd");
extern "C" void profile_BencZmytClockSet(std::uint32_t, std::uint32_t, std::int32_t, std::int32_t,
                                         std::int32_t, std::int32_t) __asm__("BencZmytClockSet");
extern "C" void profile_BencZmytDevCmd(std::uint32_t, std::uint32_t, std::int32_t, std::int32_t,
                                       std::int32_t, std::int32_t, std::int32_t, std::int32_t,
                                       std::int32_t, std::int32_t, std::int32_t, std::int32_t,
                                       std::int32_t, std::int32_t, std::int32_t, std::int32_t,
                                       std::int32_t, std::int32_t) __asm__("BencZmytDevCmd");
extern "C" void profile_Accord8GetStaInfo(std::uint32_t, std::uint32_t,
                                          std::uint32_t) __asm__("Accord8GetStaInfo");
extern "C" void profile_Accord8GetVolInfo(std::uint32_t, std::uint32_t,
                                          std::uint32_t) __asm__("Accord8GetVolInfo");
extern "C" void profile_Accord8GetListInfo(std::uint32_t, std::uint32_t,
                                           std::uint32_t) __asm__("Accord8GetListInfo");
extern "C" void profile_Accord8GetMenuInfo(std::uint32_t, std::uint32_t,
                                           std::uint32_t) __asm__("Accord8GetMenuInfo");
extern "C" void profile_Accord8GetTimeInfo(std::uint32_t, std::uint32_t,
                                           std::uint32_t) __asm__("Accord8GetTimeInfo");
extern "C" void profile_Accord8GetIconInfo(std::uint32_t, std::uint32_t,
                                           std::uint32_t) __asm__("Accord8GetIconInfo");
extern "C" void profile_GqcqCs7CameraSet(std::uint32_t, std::uint32_t, std::int32_t, std::int32_t,
                                         std::int32_t, std::int32_t) __asm__("GqcqCs7CameraSet");
extern "C" void profile_CanObdGetAdt(std::uint32_t, std::uint32_t,
                                     std::uint32_t) __asm__("CanObdGetAdt");
extern "C" void profile_HyundaiRzcGetCarSet(std::uint32_t, std::uint32_t,
                                            std::uint32_t) __asm__("HyundaiRzcGetCarSet");
extern "C" void profile_MzdCx4GetCarSetInfo(std::uint32_t, std::uint32_t,
                                            std::uint32_t) __asm__("MzdCx4GetCarSetInfo");
extern "C" void profile_OdysseyGetMenu(std::uint32_t, std::uint32_t,
                                       std::uint32_t) __asm__("OdysseyGetMenu");
extern "C" void profile_OdysseyGetIcon(std::uint32_t, std::uint32_t,
                                       std::uint32_t) __asm__("OdysseyGetIcon");
