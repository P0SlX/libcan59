#pragma once
#include <cstdint>
extern "C" void profile_OdysseyGetVol(std::uint32_t, std::uint32_t, std::uint32_t,
                                      std::uint32_t) __asm__("OdysseyGetVol");
extern "C" void profile_RwRx5CarSet(std::uint32_t, std::uint32_t, std::uint8_t, std::uint8_t,
                                    std::uint8_t, std::uint32_t) __asm__("RwRx5CarSet");
extern "C" void profile_DfJyRzcRecordCmd(std::uint32_t, std::uint32_t, std::uint8_t, std::uint8_t,
                                         std::uint32_t, std::uint32_t) __asm__("DfJyRzcRecordCmd");
extern "C" void profile_ChrOthCarSet(std::uint32_t, std::uint32_t, std::uint8_t,
                                     std::uint8_t) __asm__("ChrOthCarSet");
extern "C" void profile_ChrOthCDCtrl(std::uint32_t, std::uint32_t, std::uint8_t, std::uint8_t,
                                     std::uint8_t) __asm__("ChrOthCDCtrl");
extern "C" void profile_ChrOthAmpCtrl(std::uint32_t, std::uint32_t, std::uint8_t,
                                      std::uint8_t) __asm__("ChrOthAmpCtrl");
extern "C" std::uint64_t profile_ChrOthGetList(std::uint32_t, std::uint32_t, std::int32_t,
                                               std::uint32_t) __asm__("ChrOthGetList");
extern "C" std::uintptr_t
profile_ChrOthGetListUpdateItem(void*, std::uint32_t, std::uint32_t, std::int32_t,
                                std::int32_t) __asm__("ChrOthGetListUpdateItem");
extern "C" void profile_ZtY100GetBmsInfo(std::uint32_t, std::uint32_t, std::uint32_t, std::uint32_t,
                                         std::uint32_t) __asm__("ZtY100GetBmsInfo");
extern "C" void profile_ZtY100GetBatteryInfo(std::uint32_t, std::uint32_t, std::uint32_t,
                                             std::uint32_t, std::uint32_t,
                                             std::uint32_t) __asm__("ZtY100GetBatteryInfo");
extern "C" void profile_QCCamSwitch() __asm__("QCCamSwitch");
extern "C" void profile_JLGetBatData(std::uint32_t, std::uint32_t, std::uint32_t,
                                     std::uint32_t) __asm__("JLGetBatData");
extern "C" void profile_LoadWindRzcAcKey(std::uint32_t, std::uint32_t, std::uint8_t, std::uint8_t,
                                         std::uint8_t, std::uint32_t,
                                         std::uint32_t) __asm__("LoadWindRzcAcKey");
extern "C" void profile_Yg9XbsGetCamMode(std::uint32_t, std::uint32_t, std::uint32_t,
                                         std::uint32_t) __asm__("Yg9XbsGetCamMode");
extern "C" void profile_Yg9XbsGetScrSta(std::uint32_t, std::uint32_t, std::uint32_t,
                                        std::uint32_t) __asm__("Yg9XbsGetScrSta");
extern "C" void profile_Gs8GetAcSet(std::uint32_t, std::uint32_t,
                                    std::uint32_t) __asm__("Gs8GetAcSet");
extern "C" void profile_Cs75GetCarInfo(std::uint32_t, std::uint32_t,
                                       std::uint32_t) __asm__("Cs75GetCarInfo");
extern "C" void profile_Pg408SetUsbEnter() __asm__("Pg408SetUsbEnter");
extern "C" void profile_Pg408SetUsbExit() __asm__("Pg408SetUsbExit");
extern "C" void profile_TeramontGetCrossProfile(std::uint32_t, std::uint32_t, std::uint32_t,
                                                std::uint32_t) __asm__("TeramontGetCrossProfile");
extern "C" void profile_ZhRzcAirCmd(std::uint32_t, std::uint32_t, std::uint8_t, std::uint8_t,
                                    std::uint8_t, std::uint32_t, std::uint32_t,
                                    std::uint32_t) __asm__("ZhRzcAirCmd");
extern "C" void profile_TeanOldGetClock(std::uint32_t, std::uint32_t, std::uint32_t,
                                        std::uint32_t) __asm__("TeanOldGetClock");
extern "C" void profile_TeanOldGetEQ(std::uint32_t, std::uint32_t, std::uint32_t,
                                     std::uint32_t) __asm__("TeanOldGetEQ");
extern "C" void profile_AccordGetSetData(std::uint32_t, std::uint32_t, std::uint32_t,
                                         std::uint32_t) __asm__("AccordGetSetData");
