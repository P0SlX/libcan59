#pragma once

#include <cstdint>

extern "C" unsigned profile_CCanHT_X7__DealKey(void*, std::uint8_t,
                                               std::uint8_t) __asm__("_ZN9CCanHT_X78_DealKeyEhh");
extern "C" void profile_CCanDffg_SendCarType(void*) __asm__("_ZN8CCanDffg11SendCarTypeEv");
extern "C" int
profile_CCanTypeFDFC_CheckCmd(void*, std::uint8_t*) __asm__("_ZN12CCanTypeFDFC8CheckCmdEPh");
extern "C" void profile_CCanMzdWc_DealCDInfo(void*,
                                             std::uint8_t*) __asm__("_ZN9CCanMzdWc10DealCDInfoEPh");
extern "C" void
profile_CCan_Naveco_Ts_DealTimeInfo(void*,
                                    std::uint8_t*) __asm__("_ZN14CCan_Naveco_Ts12DealTimeInfoEPh");
extern "C" void
profile_CCanJiMaiFl_DealTimeInfo(void*, std::uint8_t*) __asm__("_ZN11CCanJiMaiFl12DealTimeInfoEPh");
extern "C" unsigned
profile_CCanHanT_OD__DealKey(void*, std::uint8_t,
                             std::uint8_t) __asm__("_ZN11CCanHanT_OD8_DealKeyEhh");
extern "C" unsigned
profile_CCanTypeFDFC_MakeCmd(void*, unsigned, std::uint8_t*, unsigned, std::uint8_t*,
                             unsigned*) __asm__("_ZN12CCanTypeFDFC7MakeCmdEjPhjS0_Pj");
extern "C" void profile_CCanTrumpchi_DealRAC(void*,
                                             std::uint8_t*) __asm__("_ZN12CCanTrumpchi7DealRACEPh");
extern "C" void profile_CCanCC_H6_CarSetInfo(void*,
                                             std::uint8_t*) __asm__("_ZN9CCanCC_H610CarSetInfoEPh");
extern "C" unsigned
profile_CCanTypeFD2_MakeCmd(void*, unsigned, std::uint8_t*, unsigned, std::uint8_t*,
                            unsigned*) __asm__("_ZN11CCanTypeFD27MakeCmdEjPhjS0_Pj");
extern "C" void profile_CCanAccord_RadioCtrl(void*, std::uint8_t,
                                             std::uint8_t) __asm__("_ZN10CCanAccord9RadioCtrlEhh");
extern "C" void
profile_CCanChrOthRZ_DealAmpInfo(void*, std::uint8_t*) __asm__("_ZN12CCanChrOthRZ11DealAmpInfoEPh");
extern "C" void
profile_CCanAccord_Bnr_RadioCtrl(void*, std::uint8_t,
                                 std::uint8_t) __asm__("_ZN14CCanAccord_Bnr9RadioCtrlEhh");
