#pragma once
#include <cstdint>

extern "C" void
profile_CCanSenova_DealSet2Info(void*, std::uint8_t*) __asm__("_ZN10CCanSenova12DealSet2InfoEPh");
extern "C" void profile_CCanGeelyEC7_SendBT(void*) __asm__("_ZN12CCanGeelyEC76SendBTEv");
extern "C" void profile_CCanBenzVitoKx_DealTouchInfo(void*, std::uint8_t*) __asm__(
    "_ZN14CCanBenzVitoKx13DealTouchInfoEPh");
extern "C" void
profile_CCanHcBZCommon_SendEQInfo(void*) __asm__("_ZN14CCanHcBZCommon10SendEQInfoEv");
extern "C" void profile_CCanBenzHz_DealCmd(void*,
                                           std::uint8_t) __asm__("_ZN10CCanBenzHz7DealCmdEh");
extern "C" void profile_CCanBenzHz_SendEQInfo(void*) __asm__("_ZN10CCanBenzHz10SendEQInfoEv");
extern "C" std::uint32_t profile_CCanHondaOldSysWc_SendCompassInfo(void*) __asm__(
    "_ZN17CCanHondaOldSysWc15SendCompassInfoEv");
extern "C" void profile_CCanZTClound100_DealCarCharge(void*, std::uint8_t*) __asm__(
    "_ZN15CCanZTClound10013DealCarChargeEPh");
extern "C" void profile_CCanCS75_SendLcdDisp(void*) __asm__("_ZN8CCanCS7511SendLcdDispEv");
extern "C" void
profile_CCanHondaDA_DealCameraSta(void*,
                                  std::uint8_t*) __asm__("_ZN11CCanHondaDA13DealCameraStaEPh");
extern "C" void profile_CCanG2Ts_Timer(void*) __asm__("_ZN8CCanG2Ts5TimerEv");
extern "C" std::uint32_t
profile_CCanB50_2016__DealKey(void*, std::uint8_t,
                              std::uint8_t) __asm__("_ZN12CCanB50_20168_DealKeyEhh");
extern "C" void
profile_CCanBmwRzc_Deal_SWKey(void*, std::uint8_t,
                              std::uint8_t) __asm__("_ZN10CCanBmwRzc10Deal_SWKeyEhh");
extern "C" void profile_CCanGeelyEC7_SendCarType(void*) __asm__("_ZN12CCanGeelyEC711SendCarTypeEv");
extern "C" void
profile_CCan_SGMW_Fl_DealChargeInfo(void*,
                                    std::uint8_t*) __asm__("_ZN12CCan_SGMW_Fl14DealChargeInfoEPh");
extern "C" void profile_CCan_WanXiang_Fl_DealChargeInfo(void*, std::uint8_t*) __asm__(
    "_ZN16CCan_WanXiang_Fl14DealChargeInfoEPh");
extern "C" std::uint32_t
profile_CCanPorscheMrw_SendListInfo(void*) __asm__("_ZN14CCanPorscheMrw12SendListInfoEv");
extern "C" void profile_CCanKrSeries_CarTypeDeal(void*) __asm__("_ZN12CCanKrSeries11CarTypeDealEv");
