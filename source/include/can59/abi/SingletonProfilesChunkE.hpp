#pragma once
#include <cstdint>

extern "C" void profile_CCanChrOthXbs_SendAmp(void*) __asm__("_ZN13CCanChrOthXbs7SendAmpEv");
extern "C" void profile_CCanChrOthRZ_SendAmp(void*) __asm__("_ZN12CCanChrOthRZ7SendAmpEv");
extern "C" void
profile_CCanChrOthRZ_DealAvmInfo(void*, std::uint8_t*) __asm__("_ZN12CCanChrOthRZ11DealAvmInfoEPh");
extern "C" void
profile_CCanMitSubishiRzc_SendTimer(void*) __asm__("_ZN17CCanMitSubishiRzc9SendTimerEv");
extern "C" void
profile_CCanChryslerOther_SendAmp(void*) __asm__("_ZN17CCanChryslerOther7SendAmpEv");
extern "C" void profile_CCanBMW_X1_SendKey(void*,
                                           std::uint8_t) __asm__("_ZN10CCanBMW_X17SendKeyEh");
extern "C" void profile_CCanChrOthXbs_CDCtrl(void*, std::uint8_t, std::uint8_t,
                                             std::uint8_t) __asm__("_ZN13CCanChrOthXbs6CDCtrlEhhh");
extern "C" void profile_CCanChrOthRZ_CDCtrl(void*, std::uint8_t, std::uint8_t,
                                            std::uint8_t) __asm__("_ZN12CCanChrOthRZ6CDCtrlEhhh");
extern "C" void profile_CCanBC_ZMYT_AmbientLightCmd(
    void*, std::uint8_t, std::uint8_t, std::uint8_t, std::uint8_t, std::uint8_t, std::uint8_t,
    std::uint8_t, std::uint8_t, std::uint8_t,
    std::uint8_t) __asm__("_ZN11CCanBC_ZMYT15AmbientLightCmdEhhhhhhhhhh");
extern "C" void profile_CCanChrOthRZ_SendAmpDef(void*) __asm__("_ZN12CCanChrOthRZ10SendAmpDefEv");
extern "C" void
profile_CCanChrOthRZ_DealCarSet3(void*, std::uint8_t*) __asm__("_ZN12CCanChrOthRZ11DealCarSet3EPh");
extern "C" void profile_CCanChrOthRZ_DealAmpInfoCompass(void*, std::uint8_t*) __asm__(
    "_ZN12CCanChrOthRZ18DealAmpInfoCompassEPh");
extern "C" std::uint32_t
profile_CCanTypeFD_MakeCmd(void*, std::uint32_t, std::uint8_t*, std::uint32_t, std::uint8_t*,
                           std::uint32_t*) __asm__("_ZN10CCanTypeFD7MakeCmdEjPhjS0_Pj");
extern "C" std::uint32_t
profile_CCanTypeXpAA55_MakeCmd(void*, std::uint32_t, std::uint8_t*, std::uint32_t, std::uint8_t*,
                               std::uint32_t*) __asm__("_ZN14CCanTypeXpAA557MakeCmdEjPhjS0_Pj");
