#pragma once
#include <cstdint>

extern "C" void profile_AccordGetAdtData(std::uint32_t, std::uint32_t, std::uint32_t,
                                         std::uint32_t) __asm__("AccordGetAdtData");
extern "C" void profile_AccordGetCamMode(std::uint32_t, std::uint32_t, std::uint32_t,
                                         std::uint32_t) __asm__("AccordGetCamMode");
extern "C" void profile_AccordGetScrSta(std::uint32_t, std::uint32_t, std::uint32_t,
                                        std::uint32_t) __asm__("AccordGetScrSta");
extern "C" void profile_CcWcGetCarSet2(std::uint32_t, std::uint32_t, std::uint8_t, std::uint8_t,
                                       std::uint8_t, std::uint32_t) __asm__("CcWcGetCarSet2");
extern "C" void profile_HondaWcGetCameraSta(std::uint32_t, std::uint32_t, std::uint32_t,
                                            std::uint32_t) __asm__("HondaWcGetCameraSta");
extern "C" void profile_HondaWcGetLightSet(std::uint32_t, std::uint32_t, std::uint32_t,
                                           std::uint32_t) __asm__("HondaWcGetLightSet");
extern "C" void profile_HondaWcGetDoorSet(std::uint32_t, std::uint32_t, std::uint32_t,
                                          std::uint32_t) __asm__("HondaWcGetDoorSet");
extern "C" void profile_HondaWcGetTftSta(std::uint32_t, std::uint32_t, std::uint32_t,
                                         std::uint32_t) __asm__("HondaWcGetTftSta");
extern "C" void profile_HondaWcGetDdwm(std::uint32_t, std::uint32_t, std::uint32_t,
                                       std::uint32_t) __asm__("HondaWcGetDdwm");
extern "C" void profile_OutLanderGetAMPSet(std::uint32_t, std::uint32_t, std::uint32_t,
                                           std::uint32_t) __asm__("OutLanderGetAMPSet");
extern "C" void profile_OutLanderGetCaret(std::uint32_t, std::uint32_t, std::uint32_t,
                                          std::uint32_t) __asm__("OutLanderGetCaret");
extern "C" void profile_AiRuizeGetCarSet(std::uint32_t, std::uint32_t,
                                         std::uint32_t) __asm__("AiRuizeGetCarSet");
extern "C" void profile_FlatDobloGetCarSet(std::uint32_t, std::uint32_t,
                                           std::uint32_t) __asm__("FlatDobloGetCarSet");
extern "C" void profile_MiniCarSet(std::uint32_t, std::uint32_t, std::uint8_t, std::uint8_t,
                                   std::uint8_t, std::uint32_t,
                                   std::uint32_t) __asm__("MiniCarSet");
extern "C" void profile_VenuciaGetVcuSta4(std::uint32_t, std::uint32_t,
                                          std::uint32_t) __asm__("VenuciaGetVcuSta4");
extern "C" void profile_VenuciaGetBmsVersion(std::uint32_t, std::uint32_t,
                                             std::uint32_t) __asm__("VenuciaGetBmsVersion");
extern "C" void profile_MzdCx4GetDevInfo(std::uint32_t, std::uint32_t, std::uint32_t,
                                         std::uint32_t) __asm__("MzdCx4GetDevInfo");
extern "C" void profile_TouaregGetCarId(std::uint32_t, std::uint32_t, std::uint32_t,
                                        std::uint32_t) __asm__("TouaregGetCarId");
extern "C" void profile_QorosDjGetCarSet(std::uint32_t, std::uint32_t,
                                         std::uint32_t) __asm__("QorosDjGetCarSet");
extern "C" void profile_QorosBnrGetAcInfo(std::uint32_t, std::uint32_t,
                                          std::uint32_t) __asm__("QorosBnrGetAcInfo");
extern "C" void profile_HanTOdAcSet(std::uint32_t, std::uint32_t, std::uint8_t, std::uint8_t,
                                    std::uint8_t, std::uint32_t, std::uint32_t,
                                    std::uint32_t) __asm__("HanTOdAcSet");
extern "C" void profile_ChanAGetEnergyInfo(std::uint32_t, std::uint32_t, std::uint32_t,
                                           std::uint32_t) __asm__("ChanAGetEnergyInfo");
extern "C" void profile_ChanACarSetCarEnergy(std::uint32_t, std::uint32_t, std::uint8_t,
                                             std::uint8_t, std::uint8_t, std::uint32_t,
                                             std::uint32_t) __asm__("ChanACarSetCarEnergy");
extern "C" void profile_HanTRzcAcKey(std::uint32_t, std::uint32_t, std::uint8_t, std::uint8_t,
                                     std::uint8_t, std::uint32_t) __asm__("HanTRzcAcKey");
