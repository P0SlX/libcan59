#pragma once
#include <cstdint>
extern "C" unsigned
profile_CCanType5AA5_MakeCmd(void*, unsigned, std::uint8_t*, unsigned, std::uint8_t*,
                             unsigned*) __asm__("_ZN12CCanType5AA57MakeCmdEjPhjS0_Pj");
extern "C" unsigned
profile_CCanTypeWcAA55_MakeCmd(void*, unsigned, std::uint8_t*, unsigned, std::uint8_t*,
                               unsigned*) __asm__("_ZN14CCanTypeWcAA557MakeCmdEjPhjS0_Pj");
extern "C" void profile_CCanMZD_Rzc_CdCtrl(void*,
                                           std::uint8_t) __asm__("_ZN11CCanMZD_Rzc6CdCtrlEh");
extern "C" void
profile_CCanPsaWc_MemTabSet(void*, void*, int) __asm__("_ZN9CCanPsaWc9MemTabSetER12PeugWcMemTabi");
extern "C" void
profile_CCanPsaWc_CruiseSpeedSet(void*, void*,
                                 int) __asm__("_ZN9CCanPsaWc14CruiseSpeedSetER12PeugWcMemTabi");
extern "C" unsigned
profile_CCanType2E_S_MakeCmd(void*, unsigned, std::uint8_t*, unsigned, std::uint8_t*,
                             unsigned*) __asm__("_ZN12CCanType2E_S7MakeCmdEjPhjS0_Pj");
extern "C" void
profile_CCanBC_ZMYT_DevCmd(void*, std::uint8_t, std::uint8_t, std::uint8_t, std::uint8_t,
                           std::uint8_t, std::uint8_t, std::uint8_t, std::uint8_t, std::uint8_t,
                           std::uint8_t, std::uint8_t, std::uint8_t, std::uint8_t, std::uint8_t,
                           std::uint8_t,
                           std::uint8_t) __asm__("_ZN11CCanBC_ZMYT6DevCmdEhhhhhhhhhhhhhhhh");
extern "C" void
profile_CCanAudi_ZMYT_DealEKey(void*, std::uint8_t,
                               std::uint8_t) __asm__("_ZN13CCanAudi_ZMYT8DealEKeyEhh");
extern "C" void profile_CCanHondaWc_SendIcon(void*) __asm__("_ZN11CCanHondaWc8SendIconEv");
extern "C" void
profile_CCanAudiWithCdXbs_DealEKey(void*, std::uint8_t,
                                   std::uint8_t) __asm__("_ZN17CCanAudiWithCdXbs8DealEKeyEhh");
extern "C" void
profile_CCanHondaDA_DealOdysseyMenu(void*, std::uint8_t*,
                                    std::uint8_t) __asm__("_ZN11CCanHondaDA15DealOdysseyMenuEPhh");
extern "C" void profile_CCanSitechDevCw_HandleCanCmd(void*, std::uint8_t*) __asm__(
    "_ZN15CCanSitechDevCw12HandleCanCmdEPh");
extern "C" void
profile_CCanBMW_ZMYT_DealDynmaicMsg(void*,
                                    std::uint8_t*) __asm__("_ZN12CCanBMW_ZMYT14DealDynmaicMsgEPh");
extern "C" void
profile_CCanBencRzc_DealMouseInfo(void*,
                                  std::uint8_t*) __asm__("_ZN11CCanBencRzc13DealMouseInfoEPh");
