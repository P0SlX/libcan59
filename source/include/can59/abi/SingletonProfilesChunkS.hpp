#pragma once
#include <cstdint>
extern "C" void profile_BydWcGetCarSetData(std::uint32_t, std::uint32_t, std::uint32_t,
                                           std::int32_t) __asm__("BydWcGetCarSetData");
extern "C" void profile_BydWcGetCarTsData(std::uint32_t, std::uint32_t, std::uint32_t,
                                          std::int32_t) __asm__("BydWcGetCarTsData");
extern "C" void profile_BydWcCarSet(std::uint32_t, std::uint32_t, std::uint8_t, std::uint8_t,
                                    std::uint8_t, std::uint32_t) __asm__("BydWcCarSet");
extern "C" void profile_TrumpchiWcGetChargData(std::uint32_t, std::uint32_t,
                                               std::uint32_t) __asm__("TrumpchiWcGetChargData");
extern "C" void profile_TrumpchiWcChargSet(std::uint32_t, std::uint32_t, std::uint8_t, std::uint8_t,
                                           std::uint8_t, std::uint32_t, std::uint32_t,
                                           std::uint32_t) __asm__("TrumpchiWcChargSet");
extern "C" void profile_DfWcCarSet(std::uint32_t, std::uint32_t, std::uint8_t, std::uint8_t,
                                   std::uint8_t, std::uint32_t) __asm__("DfWcCarSet");
extern "C" void profile_BmwLzGetTextData(std::uint32_t, std::uint32_t, std::int32_t,
                                         std::uint32_t) __asm__("BmwLzGetTextData");
extern "C" void profile_BmwLzGetTimeData(std::uint32_t, std::uint32_t,
                                         std::uint32_t) __asm__("BmwLzGetTimeData");
extern "C" void profile_BmwLzGetOutTempData(std::uint32_t, std::uint32_t,
                                            std::uint32_t) __asm__("BmwLzGetOutTempData");
extern "C" void profile_BmwLzCarTimeSet(std::uint32_t, std::uint32_t, std::uint8_t, std::uint8_t,
                                        std::uint8_t, std::uint32_t, std::uint32_t,
                                        std::uint32_t) __asm__("BmwLzCarTimeSet");
extern "C" void profile_LandWindOdAcSet(std::uint32_t, std::uint32_t, std::uint8_t, std::uint8_t,
                                        std::uint8_t, std::uint32_t, std::uint32_t,
                                        std::uint32_t) __asm__("LandWindOdAcSet");
extern "C" void profile_LexusHZmytGetSwStudyInfo(std::uint32_t, std::uint32_t,
                                                 std::uint32_t) __asm__("LexusHZmytGetSwStudyInfo");
extern "C" void profile_Ehs3T3GetRadarInfo(std::uint32_t, std::uint32_t, std::uint32_t,
                                           std::uint32_t) __asm__("Ehs3T3GetRadarInfo");
extern "C" void profile_SwmRzcAirCmd(std::uint32_t, std::uint32_t, std::uint8_t, std::uint8_t,
                                     std::uint8_t, std::uint32_t, std::uint32_t,
                                     std::uint32_t) __asm__("SwmRzcAirCmd");
extern "C" void profile_HyundaiRzcGetXnySet4(std::uint32_t, std::uint32_t,
                                             std::uint32_t) __asm__("HyundaiRzcGetXnySet4");
extern "C" void profile_DffgRzcGetCarInfo(std::uint32_t, std::uint32_t,
                                          std::uint32_t) __asm__("DffgRzcGetCarInfo");
extern "C" void profile_RZChrOthMixSet(std::uint32_t, std::uint32_t, std::uint8_t, std::uint8_t,
                                       std::uint8_t, std::uint32_t, std::uint32_t,
                                       std::uint32_t) __asm__("RZChrOthMixSet");
extern "C" void profile_FiatAllWcGetPage(std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t,
                                         std::uint32_t) __asm__("FiatAllWcGetPage");
extern "C" void profile_FiatAllWcGetUnit(std::uint32_t, std::uint32_t, std::uint32_t,
                                         std::int32_t) __asm__("FiatAllWcGetUnit");
extern "C" void profile_FiatAllWcGetSetData(std::uint32_t, std::uint32_t, std::uint32_t,
                                            std::int32_t) __asm__("FiatAllWcGetSetData");
extern "C" void profile_FiatAllWcGetSet2Data(std::uint32_t, std::uint32_t, std::uint32_t,
                                             std::int32_t) __asm__("FiatAllWcGetSet2Data");
extern "C" void profile_HondaDaRzcAvmTouchCmd(std::uint32_t, std::uint32_t, std::uint8_t,
                                              std::uint32_t,
                                              std::uint32_t) __asm__("HondaDaRzcAvmTouchCmd");
extern "C" void profile_RenaultWcGetCarSetData(std::uint32_t, std::uint32_t,
                                               std::uint32_t) __asm__("RenaultWcGetCarSetData");
extern "C" void profile_RenaultWcGetCarAirPanel(std::uint32_t, std::uint32_t, std::uint32_t,
                                                std::uint32_t) __asm__("RenaultWcGetCarAirPanel");
