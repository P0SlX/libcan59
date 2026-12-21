#pragma once
#include <cstdint>
extern "C" bool profile_CSimpleFile_Open(void*, const char*, unsigned,
                                         unsigned) __asm__("_ZN11CSimpleFile4OpenEPKcjj");
extern "C" bool profile_CCom_IsOpened(void*) __asm__("_ZN4CCom8IsOpenedEv");
extern "C" void
profile_CCanHondaDARzc_DealInfoRzc(void*,
                                   std::uint8_t*) __asm__("_ZN14CCanHondaDARzc11DealInfoRzcEPh");
extern "C" void
profile_CCanBencRzc_DealInfoRzc(void*, std::uint8_t*) __asm__("_ZN11CCanBencRzc11DealInfoRzcEPh");
extern "C" void profile_CCanChryslerOther_DealConsump(void*, std::uint8_t*) __asm__(
    "_ZN17CCanChryslerOther11DealConsumpEPh");
extern "C" void
profile_CCanGeelyEC7_DealInfoRzc(void*, std::uint8_t*) __asm__("_ZN12CCanGeelyEC711DealInfoRzcEPh");
extern "C" void
profile_CCanBmwRzc_Deal_CarStatus(void*,
                                  std::uint8_t*) __asm__("_ZN10CCanBmwRzc14Deal_CarStatusEPh");
extern "C" void*
profile_CCanHT_X7__DealPanKey(void*, std::uint8_t,
                              std::uint8_t) __asm__("_ZN9CCanHT_X711_DealPanKeyEhh");
extern "C" void
profile_CCanBencRzc_SendMlHostInfo(void*) __asm__("_ZN11CCanBencRzc14SendMlHostInfoEv");
extern "C" void
profile_CCanMG_GS_DealCarSet1(void*, std::uint8_t*) __asm__("_ZN9CCanMG_GS11DealCarSet1EPh");
extern "C" void profile_CCanKadjar_SendHost(void*) __asm__("_ZN10CCanKadjar8SendHostEv");
extern "C" void profile_CCanBenzVitoKx_DealIdriverKey(void*, std::uint8_t, std::uint8_t) __asm__(
    "_ZN14CCanBenzVitoKx14DealIdriverKeyEhh");
extern "C" void profile_CCanObd_DealAdtInfo(void*,
                                            std::uint8_t*) __asm__("_ZN7CCanObd11DealAdtInfoEPh");
extern "C" void profile_CCanZTClound100_DealBmsDrvSta(void*, std::uint8_t*) __asm__(
    "_ZN15CCanZTClound10013DealBmsDrvStaEPh");
extern "C" void profile_CCanProscheOd_Deal_CarStatus(void*, std::uint8_t*) __asm__(
    "_ZN13CCanProscheOd14Deal_CarStatusEPh");
extern "C" void
profile_CCanInfinitiRzc_DealPanelKey(void*, std::uint8_t,
                                     std::uint8_t) __asm__("_ZN15CCanInfinitiRzc12DealPanelKeyEhh");
extern "C" void
profile_CCanNeZaFl_DealUdsInfo(void*, std::uint8_t*) __asm__("_ZN10CCanNeZaFl11DealUdsInfoEPh");
extern "C" void profile_CCan_Jiangling_DealCarFaultInfo(void*, std::uint8_t*) __asm__(
    "_ZN14CCan_Jiangling16DealCarFaultInfoEPh");
extern "C" void
profile_CCanMG_GS_DealCarSet4(void*, std::uint8_t*) __asm__("_ZN9CCanMG_GS11DealCarSet4EPh");
extern "C" void profile_CCanNeZaFl_DealInfo(void*,
                                            std::uint8_t*) __asm__("_ZN10CCanNeZaFl8DealInfoEPh");
extern "C" void
profile_CCanChrOthXbs_DealAdt(void*, std::uint8_t*) __asm__("_ZN13CCanChrOthXbs7DealAdtEPh");
extern "C" void profile_CCanCS75_dealSWKey(void*, std::uint8_t,
                                           std::uint8_t) __asm__("_ZN8CCanCS759dealSWKeyEhh");
