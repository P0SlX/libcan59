#pragma once
#include <cstdint>
extern "C" void profile_BmwZmytHostSet(std::uint32_t, std::uint32_t, std::uint8_t, std::uint8_t,
                                       std::uint8_t, std::uint32_t) __asm__("BmwZmytHostSet");
extern "C" void profile_BaicEc180RzcAirKey(std::uint32_t, std::uint32_t, std::uint8_t, std::uint8_t,
                                           std::uint8_t, std::uint32_t,
                                           std::uint32_t) __asm__("BaicEc180RzcAirKey");
extern "C" void profile_LandRoverZmytGetLightSet(std::uint32_t, std::uint32_t,
                                                 std::uint32_t) __asm__("LandRoverZmytGetLightSet");
extern "C" void
    profile_LandRoverZmytGetDriveModeInfo(std::uint32_t, std::uint32_t,
                                          std::uint32_t) __asm__("LandRoverZmytGetDriveModeInfo");
extern "C" void profile_BencWcGetDevInfo(std::uint32_t, std::uint32_t,
                                         std::uint32_t) __asm__("BencWcGetDevInfo");
extern "C" void profile_B70DjGetSetInfo(std::uint32_t, std::uint32_t, std::uint32_t,
                                        std::uint32_t) __asm__("B70DjGetSetInfo");
extern "C" void profile_ZhWcGetCarSet(std::uint32_t, std::uint32_t, std::uint32_t,
                                      std::uint32_t) __asm__("ZhWcGetCarSet");
extern "C" void profile_NissanRiChWcCarSet(std::uint32_t, std::uint32_t, std::uint8_t, std::uint8_t,
                                           std::uint8_t,
                                           std::uint32_t) __asm__("NissanRiChWcCarSet");
extern "C" void profile_DffgRzcAcCmd(std::uint32_t, std::uint32_t, std::uint8_t, std::uint8_t,
                                     std::uint8_t, std::uint32_t, std::uint32_t, std::uint32_t,
                                     std::uint32_t) __asm__("DffgRzcAcCmd");
extern "C" void profile_PsaRzcAmpCmd(std::uint32_t, std::uint32_t, std::uint8_t, std::uint8_t,
                                     std::uint8_t, std::uint32_t, std::uint32_t, std::uint32_t,
                                     std::uint32_t, std::uint32_t) __asm__("PsaRzcAmpCmd");
extern "C" void profile_MgZsWcGetSetData(std::uint32_t, std::uint32_t, std::uint32_t,
                                         std::uint32_t) __asm__("MgZsWcGetSetData");
extern "C" void profile_CheryRzcJtX70DvrCmd(std::uint32_t, std::uint32_t, std::uint8_t,
                                            std::uint8_t, std::uint8_t, std::uint32_t,
                                            std::uint32_t) __asm__("CheryRzcJtX70DvrCmd");
extern "C" void profile_ChanAWcCos1GetCarSet(std::uint32_t, std::uint32_t, std::uint32_t,
                                             std::uint32_t) __asm__("ChanAWcCos1GetCarSet");
extern "C" void profile_ChanAWcCos1GetCarSet2(std::uint32_t, std::uint32_t, std::uint32_t,
                                              std::uint32_t) __asm__("ChanAWcCos1GetCarSet2");
extern "C" void profile_CanGetIapData(std::uint32_t, std::uint32_t, std::uint32_t,
                                      std::uint32_t) __asm__("CanGetIapData");
extern "C" void profile_VolvoLzCx60GetCarVin(std::uint32_t, std::uint32_t, std::uint32_t,
                                             std::uint32_t) __asm__("VolvoLzCx60GetCarVin");
extern "C" void profile_MzdRzcCarServiceSet(std::uint32_t, std::uint32_t, std::uint8_t,
                                            std::uint8_t, std::uint8_t, std::uint32_t,
                                            std::uint32_t, std::uint32_t,
                                            std::uint32_t) __asm__("MzdRzcCarServiceSet");
extern "C" void profile_MzdRzcCarServiceSet2(std::uint32_t, std::uint32_t, std::uint8_t,
                                             std::uint8_t, std::uint8_t, std::uint32_t,
                                             std::uint32_t,
                                             std::uint32_t) __asm__("MzdRzcCarServiceSet2");
extern "C" void profile_AudiLzGetOperationMsg(std::uint32_t, std::uint32_t,
                                              std::uint32_t) __asm__("AudiLzGetOperationMsg");
extern "C" void profile_CanGetTouchData(std::uint32_t, std::uint32_t, std::uint32_t,
                                        std::uint32_t) __asm__("CanGetTouchData");
extern "C" void profile_T3FlGetCarCanData(std::uint32_t, std::uint32_t, std::uint32_t,
                                          std::uint32_t) __asm__("T3FlGetCarCanData");
extern "C" void profile_T3FlGetCarSpeed(std::uint32_t, std::uint32_t,
                                        std::uint32_t) __asm__("T3FlGetCarSpeed");
extern "C" void profile_T3FlCarCmd(std::uint32_t, std::uint32_t, std::uint8_t, std::uint8_t,
                                   std::uint8_t, std::uint32_t,
                                   std::uint32_t) __asm__("T3FlCarCmd");
extern "C" void profile_T3FlGetTexlInfo(std::uint32_t, std::uint32_t,
                                        std::uint32_t) __asm__("T3FlGetTexlInfo");
