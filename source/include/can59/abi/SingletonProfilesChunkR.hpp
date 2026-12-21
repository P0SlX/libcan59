#pragma once
#include <cstdint>
extern "C" void profile_CrownWcGetTunerInfo(std::uint32_t, std::uint32_t, std::uint32_t,
                                            std::uint32_t) __asm__("CrownWcGetTunerInfo");
extern "C" void profile_CrownWcGetTunerPreset(std::uint32_t, std::uint32_t, std::uint32_t,
                                              std::uint32_t) __asm__("CrownWcGetTunerPreset");
extern "C" void profile_CrownWcGetAudioInfo(std::uint32_t, std::uint32_t,
                                            std::uint32_t) __asm__("CrownWcGetAudioInfo");
extern "C" void profile_CcH6WcGetAmpSet(std::uint32_t, std::uint32_t,
                                        std::uint32_t) __asm__("CcH6WcGetAmpSet");
extern "C" void profile_BmwZmytGetCarSta(std::uint32_t, std::uint32_t,
                                         std::uint32_t) __asm__("BmwZmytGetCarSta");
extern "C" void profile_BmwZmytGetIap(std::uint32_t, std::uint32_t, std::uint32_t,
                                      std::uint32_t) __asm__("BmwZmytGetIap");
extern "C" void profile_SaicRwMgCarSet(std::uint32_t, std::uint32_t, std::uint8_t, std::uint8_t,
                                       std::uint8_t, std::uint32_t) __asm__("SaicRwMgCarSet");
extern "C" void profile_ChanaRzcAirKey(std::uint32_t, std::uint32_t, std::uint8_t, std::uint8_t,
                                       std::uint8_t, std::uint32_t, std::uint32_t,
                                       std::uint32_t) __asm__("ChanaRzcAirKey");
extern "C" void profile_GetLrRadarInfo(std::uint32_t, std::uint32_t, std::uint32_t,
                                       std::uint32_t) __asm__("GetLrRadarInfo");
extern "C" void profile_JacRzcGetSetData2(std::uint32_t, std::uint32_t, std::uint32_t,
                                          std::uint32_t) __asm__("JacRzcGetSetData2");
extern "C" void profile_HondaWcAccord9PcSet(std::uint32_t, std::uint32_t, std::uint8_t,
                                            std::uint8_t, std::uint8_t,
                                            std::uint32_t) __asm__("HondaWcAccord9PcSet");
extern "C" void profile_BaicWcS6GetAirSet(std::uint32_t, std::uint32_t, std::uint32_t,
                                          std::int32_t) __asm__("BaicWcS6GetAirSet");
extern "C" void profile_BaicWcS6GetCarSet(std::uint32_t, std::uint32_t, std::uint32_t,
                                          std::int32_t) __asm__("BaicWcS6GetCarSet");
extern "C" void profile_BaicWcS6GetCarYbSet(std::uint32_t, std::uint32_t, std::uint32_t,
                                            std::int32_t) __asm__("BaicWcS6GetCarYbSet");
extern "C" void profile_PorscheOdGetCarSet(std::uint32_t, std::uint32_t, std::uint32_t,
                                           std::uint32_t) __asm__("PorscheOdGetCarSet");
extern "C" void profile_CanGetDataDebug(std::uint32_t, std::uint32_t, std::uint32_t,
                                        std::uint32_t) __asm__("CanGetDataDebug");
extern "C" void profile_DfFengShenRzcAirCmd(std::uint32_t, std::uint32_t, std::uint8_t,
                                            std::uint8_t, std::uint8_t, std::uint32_t,
                                            std::uint32_t,
                                            std::uint32_t) __asm__("DfFengShenRzcAirCmd");
extern "C" void profile_TrumpchiRzcMixSet(std::uint32_t, std::uint32_t, std::uint8_t, std::uint8_t,
                                          std::uint8_t, std::uint32_t, std::uint32_t,
                                          std::uint32_t) __asm__("TrumpchiRzcMixSet");
extern "C" void profile_ObdDstGetCarData(std::uint32_t, std::uint32_t,
                                         std::uint32_t) __asm__("ObdDstGetCarData");
extern "C" void profile_LexusLzGetUsbInfo(std::uint32_t, std::uint32_t, std::uint32_t,
                                          std::uint32_t) __asm__("LexusLzGetUsbInfo");
extern "C" void profile_LexusLzGetAmpInfo(std::uint32_t, std::uint32_t, std::uint32_t,
                                          std::uint32_t) __asm__("LexusLzGetAmpInfo");
extern "C" void profile_LexusZmytGetBaseInfo(std::uint32_t, std::uint32_t,
                                             std::uint32_t) __asm__("LexusZmytGetBaseInfo");
extern "C" void profile_JacRzcRecordSet(std::uint32_t, std::uint32_t, std::uint8_t, std::uint8_t,
                                        std::uint8_t, std::uint32_t, std::uint32_t,
                                        std::uint32_t) __asm__("JacRzcRecordSet");
extern "C" void profile_JacRzcChargTimeSet(std::uint32_t, std::uint32_t, std::uint8_t, std::uint8_t,
                                           std::uint8_t, std::uint32_t, std::uint32_t,
                                           std::uint32_t) __asm__("JacRzcChargTimeSet");
