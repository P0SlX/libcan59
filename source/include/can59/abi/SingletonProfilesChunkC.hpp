#pragma once

#include <cstdint>

extern "C" void
profile_CCanTrumpchiWc_ChargSet(void*, std::uint8_t, std::uint8_t, std::uint8_t, std::uint8_t,
                                std::uint8_t,
                                std::uint8_t) __asm__("_ZN14CCanTrumpchiWc8ChargSetEhhhhhh");
extern "C" void profile_CCanCrownWc_CdSet(void*, std::uint8_t,
                                          std::uint8_t) __asm__("_ZN11CCanCrownWc5CdSetEhh");
extern "C" void
profile_CCanAccordXbs_RadioCtrl(void*, std::uint8_t,
                                std::uint8_t) __asm__("_ZN13CCanAccordXbs9RadioCtrlEhh");
extern "C" void
profile_CCanTouaregWc_SetCarTime(void*, void*) __asm__("_ZN13CCanTouaregWc10SetCarTimeER8GolfTime");
extern "C" void
profile_CCanHondaWc_SendMediaTime(void*) __asm__("_ZN11CCanHondaWc13SendMediaTimeEv");
extern "C" void
profile_CCan_Jiangling_HandleCanCmd(void*,
                                    std::uint8_t*) __asm__("_ZN14CCan_Jiangling12HandleCanCmdEPh");
extern "C" void
profile_CCanSLOutLander_SendTimer(void*) __asm__("_ZN15CCanSLOutLander9SendTimerEv");
extern "C" void profile_CCanMZD3_Cx4_DealObdBaseInfo1(void*, std::uint8_t*) __asm__(
    "_ZN12CCanMZD3_Cx416DealObdBaseInfo1EPh");
extern "C" void profile_CCanT3Fl_SendTimeInfo(void*) __asm__("_ZN8CCanT3Fl12SendTimeInfoEv");
extern "C" void profile_CCanBydS_Od_DealCmd(void*,
                                            std::uint8_t) __asm__("_ZN11CCanBydS_Od7DealCmdEh");
extern "C" void profile_CCanMitSubishiOutLanderWc_TimeSet(void*) __asm__(
    "_ZN25CCanMitSubishiOutLanderWc7TimeSetEv");
extern "C" void
profile_CCanNeZaFl_DealTimeInfo(void*, std::uint8_t*) __asm__("_ZN10CCanNeZaFl12DealTimeInfoEPh");
extern "C" void profile_CCan_NewGoNow_Fl_DealTimeInfo(void*, std::uint8_t*) __asm__(
    "_ZN16CCan_NewGoNow_Fl12DealTimeInfoEPh");
extern "C" void
profile_CCanRoewe950_dealCarSet(void*, std::uint8_t*) __asm__("_ZN12CCanRoewe95010dealCarSetEPh");
