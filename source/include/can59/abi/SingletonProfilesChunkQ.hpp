#pragma once
#include <cstdint>
extern "C" void profile_BmwWithCDGetSetData(std::uint32_t, std::uint32_t, std::int32_t,
                                            std::uint32_t) __asm__("BmwWithCDGetSetData");
extern "C" void profile_CheryWcGetSetData(std::uint32_t, std::uint32_t, std::uint32_t,
                                          std::int32_t) __asm__("CheryWcGetSetData");
extern "C" void profile_BaoJunWcGetCarSet(std::uint32_t, std::uint32_t, std::uint32_t,
                                          std::int32_t) __asm__("BaoJunWcGetCarSet");
extern "C" void profile_JacWcGetBatInfo(std::uint32_t, std::uint32_t,
                                        std::uint32_t) __asm__("JacWcGetBatInfo");
extern "C" void
    profile_HondaWcAccord9GetDisplayData(std::uint32_t, std::uint32_t,
                                         std::uint32_t) __asm__("HondaWcAccord9GetDisplayData");
extern "C" void profile_ChrOthGetAdt(std::uint32_t, std::uint32_t,
                                     std::uint32_t) __asm__("ChrOthGetAdt");
extern "C" void profile_ChrOthGetCarSet(std::uint32_t, std::uint32_t,
                                        std::uint32_t) __asm__("ChrOthGetCarSet");
extern "C" void profile_PsaWcMemTabSet(std::uint32_t, std::uint32_t, std::uint32_t,
                                       std::int32_t) __asm__("PsaWcMemTabSet");
extern "C" void profile_PsaWcCruiseSpeedSet(std::uint32_t, std::uint32_t, std::uint32_t,
                                            std::int32_t) __asm__("PsaWcCruiseSpeedSet");
extern "C" void profile_AudiZmytGetOperationMsg(std::uint32_t, std::uint32_t,
                                                std::uint32_t) __asm__("AudiZmytGetOperationMsg");
extern "C" void profile_ChryslerWcGetSafeAssist(std::uint32_t, std::uint32_t, std::uint32_t,
                                                std::int32_t) __asm__("ChryslerWcGetSafeAssist");
extern "C" void profile_ChryslerWcGetLightMoto(std::uint32_t, std::uint32_t, std::uint32_t,
                                               std::int32_t) __asm__("ChryslerWcGetLightMoto");
extern "C" void profile_ChryslerWcGetDoorLock(std::uint32_t, std::uint32_t, std::uint32_t,
                                              std::int32_t) __asm__("ChryslerWcGetDoorLock");
extern "C" void profile_ChryslerWcGetUnitInfo(std::uint32_t, std::uint32_t,
                                              std::uint32_t) __asm__("ChryslerWcGetUnitInfo");
extern "C" void profile_ChryslerWcGetAmpInfo(std::uint32_t, std::uint32_t,
                                             std::uint32_t) __asm__("ChryslerWcGetAmpInfo");
extern "C" void profile_ChryslerWcGetSafeAssist2(std::uint32_t, std::uint32_t, std::uint32_t,
                                                 std::int32_t) __asm__("ChryslerWcGetSafeAssist2");
extern "C" void profile_ChryslerWcGetCarSet(std::uint32_t, std::uint32_t, std::uint32_t,
                                            std::int32_t) __asm__("ChryslerWcGetCarSet");
extern "C" void profile_MzdWcGetCarSet(std::uint32_t, std::uint32_t, std::uint32_t,
                                       std::int32_t) __asm__("MzdWcGetCarSet");
extern "C" void profile_GolfSetTime(std::uint32_t, std::uint32_t,
                                    std::uint32_t) __asm__("GolfSetTime");
extern "C" void profile_HondaGetCompass(std::uint32_t, std::uint32_t,
                                        std::uint32_t) __asm__("HondaGetCompass");
extern "C" void profile_SaicDtV80GetBmsMsg3(std::uint32_t, std::uint32_t,
                                            std::uint32_t) __asm__("SaicDtV80GetBmsMsg3");
extern "C" void profile_SaicDtV80GetBmsMsg4(std::uint32_t, std::uint32_t,
                                            std::uint32_t) __asm__("SaicDtV80GetBmsMsg4");
extern "C" void profile_SaicDtV80GetDriveInfo(std::uint32_t, std::uint32_t,
                                              std::uint32_t) __asm__("SaicDtV80GetDriveInfo");
extern "C" void profile_CrownWcGetHeadStatus(std::uint32_t, std::uint32_t,
                                             std::uint32_t) __asm__("CrownWcGetHeadStatus");
