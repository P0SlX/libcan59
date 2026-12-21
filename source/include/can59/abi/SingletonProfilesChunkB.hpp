#pragma once

#include <cstdint>

extern "C" void profile_CCanBC_ZMYT_CompassSet(void*) __asm__("_ZN11CCanBC_ZMYT10CompassSetEv");
extern "C" void
profile_CCanJACRefineWc_DealPanelKey(void*, std::uint8_t,
                                     std::uint8_t) __asm__("_ZN15CCanJACRefineWc12DealPanelKeyEhh");
extern "C" void
profile_CCanRenaultWc_DealPanelInfo(void*, std::uint8_t,
                                    std::uint8_t) __asm__("_ZN13CCanRenaultWc13DealPanelInfoEhh");
extern "C" void profile_CCanTeanaOld5Xc_DealVol(void*) __asm__("_ZN15CCanTeanaOld5Xc7DealVolEv");
extern "C" void profile_CCanHondaDARzc_DealCameraSta(void*, std::uint8_t*) __asm__(
    "_ZN14CCanHondaDARzc13DealCameraStaEPh");
extern "C" void profile_CCanBenzVitoLz_DealTime(void*) __asm__("_ZN14CCanBenzVitoLz8DealTimeEv");
extern "C" void
profile_CCanChryslerWc_DealCDID3(void*, std::uint8_t*) __asm__("_ZN14CCanChryslerWc9DealCDID3EPh");
extern "C" void
profile_CCanCcH2_DealCdId3Info(void*, std::uint8_t*) __asm__("_ZN8CCanCcH213DealCdId3InfoEPh");
extern "C" void
profile_CCanRoewe950_dealSWKey(void*, std::uint8_t,
                               std::uint8_t) __asm__("_ZN12CCanRoewe9509dealSWKeyEhh");
extern "C" void
profile_CCanCadillacWithCD_DealSwKey(void*,
                                     std::uint8_t) __asm__("_ZN18CCanCadillacWithCD9DealSwKeyEh");
extern "C" void profile_CCanShacManRzc_DealCarStatus(void*, std::uint8_t*) __asm__(
    "_ZN14CCanShacManRzc13DealCarStatusEPh");
extern "C" void profile_CCanMzdWc_DealCDID3(void*,
                                            std::uint8_t*) __asm__("_ZN9CCanMzdWc9DealCDID3EPh");
extern "C" void profile_CCanAlfaRomeoLz_DealTime(void*) __asm__("_ZN15CCanAlfaRomeoLz8DealTimeEv");
extern "C" void profile_CCanHT_X7_SendTimeInfo(void*) __asm__("_ZN9CCanHT_X712SendTimeInfoEv");
