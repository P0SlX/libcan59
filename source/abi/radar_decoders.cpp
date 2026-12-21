// Complete radar decoders from typed Kuna output; see the evidence paths in the manifest.
#include "can59/abi/RadarDecoders.hpp"
#include <cstring>
#include <cstdio>
static_assert(sizeof(void*) == 4);
extern "C" int __aeabi_idiv(int, int);
extern "C" int32_t __stack_chk_guard;
extern "C" [[noreturn]] void __stack_chk_fail();
uint8_t radarCache_25be38{};
extern "C" int __android_log_print(int, const char*, const char*, ...);
extern "C" unsigned int dependency_CCan_GetCanSubType(void*) __asm__("_ZNK4CCan13GetCanSubTypeEv");
extern "C" unsigned int dependency_CCan_GotoWin(void*, int) __asm__("_ZN4CCan7GotoWinEi");
extern "C" unsigned int dependency_CCan_HandleRadar(void*, int) __asm__("_ZN4CCan11HandleRadarEi");
extern "C" unsigned int dependency_CCanHanler_GetFsCanTp() __asm__("_ZN10CCanHanler10GetFsCanTpEv");
extern "C" unsigned int dependency_Z12GetTickCountv() __asm__("_Z12GetTickCountv");
extern "C" unsigned char dependency_GetCans(unsigned char) __asm__("_Z7GetCansh");
extern "C" unsigned int dependency_Can_TurnToMode(int) __asm__("_Z14Can_TurnToModei");
extern "C" unsigned int
dependency_CCanVolkswagen_CalcLtRadar(void*,
                                      unsigned char) __asm__("_ZN14CCanVolkswagen11CalcLtRadarEh");
extern "C" unsigned char dependency_CCanGolfBase_CalcRadarValue(
    void*, unsigned char, unsigned char) __asm__("_ZN12CCanGolfBase14CalcRadarValueEhh");
extern "C" unsigned char
dependency_CCanToyota_CalcRadar(void*, unsigned char) __asm__("_ZN10CCanToyota9CalcRadarEh");
extern "C" unsigned char
dependency_CCanHondaDA_CalcRadar(void*, unsigned char) __asm__("_ZN11CCanHondaDA9CalcRadarEh");
extern "C" unsigned char
dependency_CCanNissan_CalcRadar(void*, unsigned char) __asm__("_ZN10CCanNissan9CalcRadarEh");
extern "C" unsigned int
dependency_CCanGM_CalcRadar(void*, unsigned char) __asm__("_ZN6CCanGM9CalcRadarEh");
extern "C" unsigned char
dependency_CCanAccord_CalcRadar(void*, unsigned char) __asm__("_ZN10CCanAccord9CalcRadarEh");
extern "C" unsigned char
dependency_CCanSailWc_CalcRadar(void*, unsigned char) __asm__("_ZN10CCanSailWc9CalcRadarEh");
extern "C" unsigned int
dependency_CCanPSA_CalcRadar(void*, unsigned char) __asm__("_ZN7CCanPSA9CalcRadarEh");
extern "C" unsigned int
dependency_CCanHyundai_CalcRadar(void*, unsigned char) __asm__("_ZN11CCanHyundai9CalcRadarEh");
extern "C" unsigned char
dependency_CCanBaojun_CalcRadar(void*, unsigned char) __asm__("_ZN10CCanBaojun9CalcRadarEh");
extern "C" unsigned char
dependency_CCanTrumpchi_CalcRadar(void*, unsigned char,
                                  unsigned char) __asm__("_ZN12CCanTrumpchi9CalcRadarEhh");
extern "C" unsigned char
dependency_CCanCrosstour14_CalcRadar(void*,
                                     unsigned char) __asm__("_ZN15CCanCrosstour149CalcRadarEh");
extern "C" unsigned int
dependency_CCanBX80__CalcRadarVal(void*, unsigned char) __asm__("_ZN8CCanBX8013_CalcRadarValEh");
extern "C" unsigned char
dependency_CCanRoewe950_CalcRadar(void*, unsigned char) __asm__("_ZN12CCanRoewe9509CalcRadarEh");
extern "C" unsigned int
dependency_CCanMG_GS_CalcRadar(void*, unsigned char) __asm__("_ZN9CCanMG_GS9CalcRadarEh");
extern "C" unsigned char
dependency_CCanJACRefine_CalcRadar(void*, unsigned char) __asm__("_ZN13CCanJACRefine9CalcRadarEh");
extern "C" unsigned char dependency_CCanChryslerOther_CalcRadar(
    void*, unsigned char, unsigned char) __asm__("_ZN17CCanChryslerOther9CalcRadarEhh");
extern "C" unsigned char
dependency_CCanChrOthRZ_CalcRadar(void*, unsigned char) __asm__("_ZN12CCanChrOthRZ9CalcRadarEh");
extern "C" unsigned char
dependency_CCanMZD3_Axela_calcRadar(void*,
                                    unsigned char) __asm__("_ZN14CCanMZD3_Axela9calcRadarEh");
extern "C" unsigned char
dependency_CCanBMWHc_CalcRadar(void*, unsigned char) __asm__("_ZN9CCanBMWHc9CalcRadarEh");
extern "C" unsigned int
dependency_CCanBZ_CalcRadar(void*, unsigned char) __asm__("_ZN6CCanBZ9CalcRadarEh");
extern "C" unsigned char
dependency_CCanSenova_CalcRadar(void*, unsigned char) __asm__("_ZN10CCanSenova9CalcRadarEh");
extern "C" unsigned char
dependency_CCanHM_M5_CalcRadar(void*, unsigned char) __asm__("_ZN9CCanHM_M59CalcRadarEh");
extern "C" unsigned char
dependency_CCanFengshenAX7_CalcRadar(void*,
                                     unsigned char) __asm__("_ZN15CCanFengshenAX79CalcRadarEh");
extern "C" unsigned char
dependency_CCanFengshenAX7_CalcRadar2(void*,
                                      unsigned char) __asm__("_ZN15CCanFengshenAX710CalcRadar2Eh");
extern "C" unsigned char
dependency_CCanCheryTiggo_CalcRadar(void*,
                                    unsigned char) __asm__("_ZN14CCanCheryTiggo9CalcRadarEh");
extern "C" unsigned char
dependency_CCanKadjar_CalcLtRadar(void*, unsigned char) __asm__("_ZN10CCanKadjar11CalcLtRadarEh");
extern "C" unsigned char
dependency_CCanKadjar_CalcRadar(void*, unsigned char) __asm__("_ZN10CCanKadjar9CalcRadarEh");
extern "C" void dependency_CCanKadjar_RadarVol(void*, int,
                                               int) __asm__("_ZN10CCanKadjar8RadarVolEii");
extern "C" unsigned char
dependency_CCanSLOutLander_calcRadar(void*,
                                     unsigned char) __asm__("_ZN15CCanSLOutLander9calcRadarEh");
extern "C" unsigned int
dependency_CCanCheryAiRuize_CalcRadar(void*,
                                      unsigned char) __asm__("_ZN16CCanCheryAiRuize9CalcRadarEh");
extern "C" unsigned int
dependency_CCanZHV3_CalcRadar(void*, unsigned char) __asm__("_ZN8CCanZHV39CalcRadarEh");
extern "C" unsigned int
dependency_CCanZtDMx5_CalcRadar(void*, unsigned char, int) __asm__("_ZN10CCanZtDMx59CalcRadarEhi");
extern "C" unsigned int
dependency_CCanZtDMx5_CalcRadar2(void*, unsigned char) __asm__("_ZN10CCanZtDMx510CalcRadar2Eh");
extern "C" unsigned char
dependency_CCanBZC200_CalcRadar(void*, unsigned char) __asm__("_ZN10CCanBZC2009CalcRadarEh");
extern "C" unsigned char
dependency_CCanBMW_Mini_CalcRadar(void*, unsigned char,
                                  int) __asm__("_ZN12CCanBMW_Mini9CalcRadarEhi");
extern "C" unsigned char
dependency_CCanDfFg580_CalcRadar(void*, unsigned char,
                                 unsigned char) __asm__("_ZN11CCanDfFg5809CalcRadarEhh");
extern "C" unsigned char
dependency_CCanMZD3_Cx4_CalcRadar(void*, unsigned char) __asm__("_ZN12CCanMZD3_Cx49CalcRadarEh");
extern "C" unsigned int
dependency_CCanDffg_CalcRadar(void*, unsigned char,
                              unsigned char) __asm__("_ZN8CCanDffg9CalcRadarEhh");
extern "C" unsigned char
dependency_CCanB50_2016_CalcRadar(void*, unsigned char) __asm__("_ZN12CCanB50_20169CalcRadarEh");
extern "C" unsigned char
dependency_CCanGeelyEC7_CalcRadar(void*, unsigned char) __asm__("_ZN12CCanGeelyEC79CalcRadarEh");
extern "C" unsigned char
dependency_CCanCS75_calcRadar(void*, unsigned char) __asm__("_ZN8CCanCS759calcRadarEh");
extern "C" unsigned char
dependency_CCanCS75_calcRadar2(void*, unsigned char) __asm__("_ZN8CCanCS7510calcRadar2Eh");
extern "C" unsigned char
dependency_CCanLifanAll_CalcRadar(void*, unsigned char) __asm__("_ZN12CCanLifanAll9CalcRadarEh");
extern "C" unsigned int
dependency_CCanBydAs_CalcRadar(void*, unsigned char) __asm__("_ZN9CCanBydAs9CalcRadarEh");
extern "C" unsigned int
dependency_CCanCcH2_CalcRadar(void*, unsigned char) __asm__("_ZN8CCanCcH29CalcRadarEh");
extern "C" unsigned char
dependency_CCanCC_H6_CalcRadar(void*, unsigned char) __asm__("_ZN9CCanCC_H69CalcRadarEh");
extern "C" unsigned int
dependency_CCanBC_VITO_CalcRadar(void*, unsigned char) __asm__("_ZN11CCanBC_VITO9CalcRadarEh");
extern "C" unsigned char
dependency_CCanRwRx5_CalcRadar(void*, unsigned char) __asm__("_ZN9CCanRwRx59CalcRadarEh");
extern "C" unsigned char
dependency_CCanHT_X7_CalcRadar(void*, unsigned char) __asm__("_ZN9CCanHT_X79CalcRadarEh");
extern "C" unsigned int
dependency_CCanGmSb_CalcRadar(void*, unsigned char) __asm__("_ZN8CCanGmSb9CalcRadarEh");
extern "C" unsigned char
dependency_CCanGeelyBoy_CalcRadar(void*, unsigned char) __asm__("_ZN12CCanGeelyBoy9CalcRadarEh");
extern "C" unsigned int
dependency_CCanDfJyX5_CalcRadar(void*, unsigned char) __asm__("_ZN10CCanDfJyX59CalcRadarEh");
extern "C" unsigned int
dependency_CCanBlsu_CalcRadar(void*, unsigned char) __asm__("_ZN8CCanBlsu9CalcRadarEh");
extern "C" unsigned char
dependency_CCanAccordXbs_CalcRadar(void*, unsigned char) __asm__("_ZN13CCanAccordXbs9CalcRadarEh");
extern "C" unsigned int
dependency_CCanBlsuM3_CalcRadar(void*, unsigned char) __asm__("_ZN10CCanBlsuM39CalcRadarEh");
extern "C" unsigned int
dependency_CCanBaicEC180_CalcRadar(void*, unsigned char) __asm__("_ZN13CCanBaicEC1809CalcRadarEh");
extern "C" unsigned char
dependency_CCanAccordLowXbs_CalcRadar(void*,
                                      unsigned char) __asm__("_ZN16CCanAccordLowXbs9CalcRadarEh");
extern "C" unsigned int
dependency_CCanKrSeries_CalcRadar(void*, unsigned char) __asm__("_ZN12CCanKrSeries9CalcRadarEh");
extern "C" unsigned char
dependency_CCanSailDtT60_CalcRadar(void*, unsigned char) __asm__("_ZN13CCanSailDtT609CalcRadarEh");
extern "C" unsigned int
dependency_CCanJACRefineWc_CalcRadar(void*, unsigned char,
                                     unsigned char) __asm__("_ZN15CCanJACRefineWc9CalcRadarEhh");
extern "C" unsigned char
dependency_CCanMZD_CX5_calcRadar(void*, unsigned char) __asm__("_ZN11CCanMZD_CX59calcRadarEh");
extern "C" unsigned char
dependency_CCanChrOthXbs_CalcRadar(void*, unsigned char,
                                   unsigned char) __asm__("_ZN13CCanChrOthXbs9CalcRadarEhh");
extern "C" unsigned char
dependency_CCanAccord8_CalcRadar(void*, unsigned char) __asm__("_ZN11CCanAccord89CalcRadarEh");
extern "C" unsigned char
dependency_CCanRenaul_CalcRadar(void*, unsigned char) __asm__("_ZN10CCanRenaul9CalcRadarEh");
extern "C" unsigned int dependency_CCanCadillacWithCD_CalcRadar(void*, unsigned char) __asm__(
    "_ZN18CCanCadillacWithCD9CalcRadarEh");
extern "C" unsigned char dependency_CCanGolfBaseXp_CalcRadarValue(
    void*, unsigned char, unsigned char) __asm__("_ZN14CCanGolfBaseXp14CalcRadarValueEhh");
extern "C" unsigned int dependency_CCanGolfBaseXp_CalcLrRadarValue(void*, unsigned char) __asm__(
    "_ZN14CCanGolfBaseXp16CalcLrRadarValueEh");
extern "C" unsigned int
dependency_CCanSailDtT60Rzc_CalcRadar(void*,
                                      unsigned char) __asm__("_ZN16CCanSailDtT60Rzc9CalcRadarEh");
extern "C" unsigned int
dependency_CCanPSARzc_CalcRadar(void*, unsigned char) __asm__("_ZN10CCanPSARzc9CalcRadarEh");
extern "C" unsigned char
dependency_CCanToyotaRzc_CalcRadar(void*, unsigned char) __asm__("_ZN13CCanToyotaRzc9CalcRadarEh");
extern "C" unsigned char
dependency_CCanTouaregWc_CalcRadar(void*, unsigned char) __asm__("_ZN13CCanTouaregWc9CalcRadarEh");
extern "C" unsigned char
dependency_CCanQorosBnr_CalcRadar(void*, unsigned char) __asm__("_ZN12CCanQorosBnr9CalcRadarEh");
extern "C" unsigned char
dependency_CCanRenaulKoleos_CalcRadar(void*,
                                      unsigned char) __asm__("_ZN16CCanRenaulKoleos9CalcRadarEh");
extern "C" unsigned char
dependency_CCanHanT_OD_CalcRadar(void*, unsigned char) __asm__("_ZN11CCanHanT_OD9CalcRadarEh");
extern "C" unsigned char
dependency_CCanBenzHz_CalcRadar(void*, unsigned char) __asm__("_ZN10CCanBenzHz9CalcRadarEh");
extern "C" unsigned int
dependency_CCanBmwWithCD_CalcRadar(void*, unsigned char) __asm__("_ZN13CCanBmwWithCD9CalcRadarEh");
extern "C" unsigned int
dependency_CCanBC_ZMYT_CalcRadar(void*, unsigned char,
                                 int) __asm__("_ZN11CCanBC_ZMYT9CalcRadarEhi");
extern "C" unsigned int
dependency_CCanHyundaiXbs_CalcRadar(void*,
                                    unsigned char) __asm__("_ZN14CCanHyundaiXbs9CalcRadarEh");
extern "C" unsigned char
dependency_CCanGolfWc_CalcRadar(void*, unsigned char) __asm__("_ZN10CCanGolfWc9CalcRadarEh");
extern "C" unsigned int
dependency_CCanGolfWc_CalcLtRadar(void*, unsigned char) __asm__("_ZN10CCanGolfWc11CalcLtRadarEh");
extern "C" unsigned char
dependency_CCanVwWc_CalcRadar(void*, unsigned char) __asm__("_ZN8CCanVwWc9CalcRadarEh");
extern "C" unsigned char
dependency_CCanToyotaWc_CalcRadar(void*, unsigned char) __asm__("_ZN12CCanToyotaWc9CalcRadarEh");
extern "C" unsigned char
dependency_CCanSciRzc_CalcRadar(void*, unsigned char,
                                unsigned char) __asm__("_ZN10CCanSciRzc9CalcRadarEhh");
extern "C" unsigned char
dependency_CCanPsaWc_CalcRadar(void*, unsigned char) __asm__("_ZN9CCanPsaWc9CalcRadarEh");
extern "C" unsigned char
dependency_CCanNissanWc_CalcRadar(void*, unsigned char,
                                  unsigned char) __asm__("_ZN12CCanNissanWc9CalcRadarEhh");
extern "C" unsigned char
dependency_CCanJACRefineOd_CalcRadar(void*,
                                     unsigned char) __asm__("_ZN15CCanJACRefineOd9CalcRadarEh");
extern "C" unsigned char
dependency_CCanGmWc_CalcRadar(void*, unsigned char) __asm__("_ZN8CCanGmWc9CalcRadarEh");
extern "C" unsigned int
dependency_CCanAudi_ZMYT_CalcRadar(void*, unsigned char) __asm__("_ZN13CCanAudi_ZMYT9CalcRadarEh");
extern "C" unsigned char
dependency_CCanHyundaiWc_CalcRadar(void*, unsigned char,
                                   unsigned char) __asm__("_ZN13CCanHyundaiWc9CalcRadarEhh");
extern "C" unsigned char
dependency_CCanCCWc_CalcRadar(void*, unsigned char,
                              unsigned char) __asm__("_ZN8CCanCCWc9CalcRadarEhh");
extern "C" unsigned char
dependency_CCanCCWc_CalcLrRadar(void*, unsigned char) __asm__("_ZN8CCanCCWc11CalcLrRadarEh");
extern "C" unsigned int
dependency_CCanDffgS560_CalcRadar(void*, unsigned char) __asm__("_ZN12CCanDffgS5609CalcRadarEh");
extern "C" unsigned char
dependency_CCanHondaWc_CalcRadar(void*, unsigned char) __asm__("_ZN11CCanHondaWc9CalcRadarEh");
extern "C" unsigned int
dependency_CCanFordWc_CalcLtRadar(void*, unsigned char) __asm__("_ZN10CCanFordWc11CalcLtRadarEh");
extern "C" unsigned char
dependency_CCanFordWc_CalcRadar(void*, unsigned char) __asm__("_ZN10CCanFordWc9CalcRadarEh");
extern "C" unsigned char
dependency_CCanBJ20Wc_CalcRadar(void*, unsigned char,
                                unsigned char) __asm__("_ZN10CCanBJ20Wc9CalcRadarEhh");
extern "C" unsigned char
dependency_CCanDFWc_CalcRadar(void*, unsigned char) __asm__("_ZN8CCanDFWc9CalcRadarEh");
extern "C" unsigned char
dependency_CCanChanACs75Wc_CalcRadar(void*, unsigned char,
                                     unsigned char) __asm__("_ZN15CCanChanACs75Wc9CalcRadarEhh");
extern "C" unsigned char
dependency_CCanTrumpchiWc_CalcRadar(void*,
                                    unsigned char) __asm__("_ZN14CCanTrumpchiWc9CalcRadarEh");
extern "C" unsigned char
dependency_CCanChryslerWc_CalcRadar(void*,
                                    unsigned char) __asm__("_ZN14CCanChryslerWc9CalcRadarEh");
extern "C" unsigned char
dependency_CCanMzdWc_CalcRadar(void*, unsigned char) __asm__("_ZN9CCanMzdWc9CalcRadarEh");
extern "C" unsigned char
dependency_CCanBenzWc_CalcRadar(void*, unsigned char) __asm__("_ZN10CCanBenzWc9CalcRadarEh");
extern "C" unsigned int
dependency_CCanCrownWc_CalcRadar(void*, unsigned char) __asm__("_ZN11CCanCrownWc9CalcRadarEh");
extern "C" unsigned int
dependency_CCanElysionWc_CalcRadar(void*, unsigned char) __asm__("_ZN13CCanElysionWc9CalcRadarEh");
extern "C" unsigned int
dependency_CCanCcH6Wc_CalcRadar(void*, unsigned char) __asm__("_ZN10CCanCcH6Wc9CalcRadarEh");
extern "C" unsigned char dependency_CCanChryslerCompassWc_CalcRadar(void*, unsigned char) __asm__(
    "_ZN21CCanChryslerCompassWc9CalcRadarEh");
extern "C" unsigned char
dependency_CCanCcH2Wc_CalcRadar(void*, unsigned char) __asm__("_ZN10CCanCcH2Wc9CalcRadarEh");
extern "C" unsigned int
dependency_CCanBMW_ZMYT_CalcRadar(void*, unsigned char,
                                  int) __asm__("_ZN12CCanBMW_ZMYT9CalcRadarEhi");
extern "C" unsigned char
dependency_CCanSailRwMgWc_CalcRadar(void*,
                                    unsigned char) __asm__("_ZN14CCanSailRwMgWc9CalcRadarEh");
extern "C" unsigned char
dependency_CCanBydWc_CalcRadar(void*, unsigned char) __asm__("_ZN9CCanBydWc9CalcRadarEh");
extern "C" unsigned char
dependency_CCanCheryWc_CalcRadar(void*, unsigned char) __asm__("_ZN11CCanCheryWc9CalcRadarEh");
extern "C" unsigned char
dependency_CCanBaoJunWc_CalcRadar(void*, unsigned char) __asm__("_ZN12CCanBaoJunWc9CalcRadarEh");
extern "C" unsigned char
dependency_CCanB502016Wc_CalcRadar(void*, unsigned char) __asm__("_ZN13CCanB502016Wc9CalcRadarEh");
extern "C" unsigned char
dependency_CCanX802017Wc_CalcRadar(void*, unsigned char) __asm__("_ZN13CCanX802017Wc9CalcRadarEh");
extern "C" unsigned char dependency_CCanFordMondeo2013Wc_CalcRadar(void*, unsigned char) __asm__(
    "_ZN20CCanFordMondeo2013Wc9CalcRadarEh");
extern "C" unsigned char dependency_CCanHondaAccord9Wc_CalcRadar(void*, unsigned char) __asm__(
    "_ZN18CCanHondaAccord9Wc9CalcRadarEh");
extern "C" unsigned char
dependency_CCanBaicHsS6Wc_CalcRadar(void*,
                                    unsigned char) __asm__("_ZN14CCanBaicHsS6Wc9CalcRadarEh");
extern "C" unsigned char dependency_CCanProscheOd_CalcRadarValue(
    void*, unsigned char, unsigned char) __asm__("_ZN13CCanProscheOd14CalcRadarValueEhh");
extern "C" unsigned char
dependency_CCanNissanRzc_CalcRadar(void*, unsigned char) __asm__("_ZN13CCanNissanRzc9CalcRadarEh");
extern "C" unsigned char
dependency_CCanBydS6Sr_CalcRadar(void*, unsigned char) __asm__("_ZN11CCanBydS6Sr9CalcRadarEh");
extern "C" unsigned char dependency_CCanHondaAccord7Cyt_CalcRadar(void*, unsigned char) __asm__(
    "_ZN19CCanHondaAccord7Cyt9CalcRadarEh");
extern "C" unsigned int
dependency_CCanSciDst_CalcRadar(void*, unsigned char) __asm__("_ZN10CCanSciDst9CalcRadarEh");
extern "C" unsigned char
dependency_CCanSciLz_CalcRadar(void*, unsigned char,
                               unsigned char) __asm__("_ZN9CCanSciLz9CalcRadarEhh");
extern "C" unsigned char
dependency_CCanLexusLz_calcRadar(void*, unsigned char) __asm__("_ZN11CCanLexusLz9calcRadarEh");
extern "C" unsigned int
dependency_CCanLexus_ZMYT_CalcRadar(void*,
                                    unsigned char) __asm__("_ZN14CCanLexus_ZMYT9CalcRadarEh");
extern "C" unsigned int
dependency_CCanGM_Rzc_CalcRadar(void*, unsigned char) __asm__("_ZN10CCanGM_Rzc9CalcRadarEh");
extern "C" unsigned int
dependency_CCanBydS_Od_CalcRadar(void*, unsigned char) __asm__("_ZN11CCanBydS_Od9CalcRadarEh");
extern "C" unsigned char
dependency_CCanBencRzc_CalcRadar(void*, unsigned char) __asm__("_ZN11CCanBencRzc9CalcRadarEh");
extern "C" unsigned char
dependency_CCanChanAWc_CalcRadar(void*, unsigned char) __asm__("_ZN11CCanChanAWc9CalcRadarEh");
extern "C" unsigned int
dependency_CCanDffg_Od_CalcRadar(void*, unsigned char,
                                 unsigned char) __asm__("_ZN11CCanDffg_Od9CalcRadarEhh");
extern "C" unsigned char
dependency_CCanRenaultWc_CalcRadar(void*, unsigned char) __asm__("_ZN13CCanRenaultWc9CalcRadarEh");
extern "C" unsigned char
dependency_CCanLuxgen_Od_CalcRadar(void*, unsigned char) __asm__("_ZN13CCanLuxgen_Od9CalcRadarEh");
extern "C" unsigned char
dependency_CCanVenuciaM50fWc_CalcRadar(void*,
                                       unsigned char) __asm__("_ZN17CCanVenuciaM50fWc9CalcRadarEh");
extern "C" unsigned char
dependency_CCanChanACx70Wc_CalcRadar(void*,
                                     unsigned char) __asm__("_ZN15CCanChanACx70Wc9CalcRadarEh");
extern "C" unsigned char
dependency_CCanPorsCheLz_CalcRadar(void*, unsigned char) __asm__("_ZN13CCanPorsCheLz9CalcRadarEh");
extern "C" unsigned char
dependency_CCanSenovaOd_CalcRadar(void*, unsigned char) __asm__("_ZN12CCanSenovaOd9CalcRadarEh");
extern "C" unsigned char
dependency_CCanX80Rzc_CalcRadar(void*, unsigned char,
                                unsigned char) __asm__("_ZN10CCanX80Rzc9CalcRadarEhh");
extern "C" unsigned char
dependency_CCanVolvoXfy_CalcRadar(void*, unsigned char) __asm__("_ZN12CCanVolvoXfy9CalcRadarEh");
extern "C" unsigned int
dependency_CCanCcHfDj_CalcRadar(void*, unsigned char) __asm__("_ZN10CCanCcHfDj9CalcRadarEh");
extern "C" unsigned int
dependency_CCanBYDS6S7_CalcRadar(void*, int) __asm__("_ZN11CCanBYDS6S79CalcRadarEi");
extern "C" unsigned char
dependency_CCanSeDx7Rzc_CalcRadar(void*, unsigned char) __asm__("_ZN12CCanSeDx7Rzc9CalcRadarEh");
extern "C" unsigned int
dependency_CCanSitechDevCw_CalcRadar(void*,
                                     unsigned char) __asm__("_ZN15CCanSitechDevCw9CalcRadarEh");
extern "C" unsigned char
dependency_CCanBydM6Dj_CalcRadar(void*, unsigned char) __asm__("_ZN11CCanBydM6Dj9CalcRadarEh");
extern "C" unsigned char
dependency_CCanFordEdgeXfy_calcRadar(void*,
                                     unsigned char) __asm__("_ZN15CCanFordEdgeXfy9calcRadarEh");
extern "C" unsigned char dependency_CCanRenaulKoleosXfy_calcRadar(void*, unsigned char) __asm__(
    "_ZN19CCanRenaulKoleosXfy9calcRadarEh");
extern "C" unsigned int
dependency_CCanNissanXfy_calcRadar(void*, unsigned char) __asm__("_ZN13CCanNissanXfy9calcRadarEh");
extern "C" unsigned char
dependency_CCanMgZsWc_CalcRadar(void*, unsigned char) __asm__("_ZN10CCanMgZsWc9CalcRadarEh");
extern "C" unsigned char
dependency_CCanChanACos1Wc_CalcRadar(void*,
                                     unsigned char) __asm__("_ZN15CCanChanACos1Wc9CalcRadarEh");
extern "C" unsigned char
dependency_CCanMZD3_Cx4_Bnr_CalcRadar(void*,
                                      unsigned char) __asm__("_ZN16CCanMZD3_Cx4_Bnr9CalcRadarEh");
extern "C" unsigned char
dependency_CCanVolvoXc60Lz_CalcRadar(void*,
                                     unsigned char) __asm__("_ZN15CCanVolvoXc60Lz9CalcRadarEh");
extern "C" unsigned char
dependency_CCanDfJyX5Wc_CalcRadar(void*, unsigned char) __asm__("_ZN12CCanDfJyX5Wc9CalcRadarEh");
extern "C" unsigned int
dependency_CCanBlsuOd_CalcRadar(void*, unsigned char) __asm__("_ZN10CCanBlsuOd9CalcRadarEh");
extern "C" unsigned char
dependency_CCanMZD_Rzc_CalcRadar(void*, unsigned char) __asm__("_ZN11CCanMZD_Rzc9CalcRadarEh");
extern "C" unsigned char
dependency_CCanFiatAllWc_CalcRadar(void*, unsigned char) __asm__("_ZN13CCanFiatAllWc9CalcRadarEh");
extern "C" unsigned int
dependency_CCanMitSubishiRzc_CalcRadar(void*,
                                       unsigned char) __asm__("_ZN17CCanMitSubishiRzc9CalcRadarEh");
extern "C" unsigned char
dependency_CCanToyotaDj_CalcRadar(void*, unsigned char) __asm__("_ZN12CCanToyotaDj9CalcRadarEh");
extern "C" unsigned char dependency_CCanFengshenAX7_Od_CalcRadar(void*, unsigned char) __asm__(
    "_ZN18CCanFengshenAX7_Od9CalcRadarEh");
extern "C" unsigned char
dependency_CCanBydRsw_CalcRadar(void*, unsigned char) __asm__("_ZN10CCanBydRsw9CalcRadarEh");
extern "C" unsigned char
dependency_CCanChanAOd_calcRadar(void*, unsigned char) __asm__("_ZN11CCanChanAOd9calcRadarEh");
extern "C" unsigned char
dependency_CCanAccord_Bnr_CalcRadar(void*,
                                    unsigned char) __asm__("_ZN14CCanAccord_Bnr9CalcRadarEh");
extern "C" unsigned char
dependency_CCanLandWind_OD_CalcRadar(void*,
                                     unsigned char) __asm__("_ZN15CCanLandWind_OD9CalcRadarEh");
extern "C" unsigned int
dependency_CCanLexusH_ZMYT_CalcRadar(void*,
                                     unsigned char) __asm__("_ZN15CCanLexusH_ZMYT9CalcRadarEh");
extern "C" unsigned int
dependency_CCanBmw2_Lz_CalcRadar(void*, unsigned char) __asm__("_ZN11CCanBmw2_Lz9CalcRadarEh");
extern "C" unsigned char
dependency_CCanTaTaWc_CalcRadar(void*, unsigned char) __asm__("_ZN10CCanTaTaWc9CalcRadarEh");
extern "C" unsigned int
dependency_CCanMahindraWc_CalcRadar(void*,
                                    unsigned char) __asm__("_ZN14CCanMahindraWc9CalcRadarEh");
extern "C" unsigned char
dependency_CCanSwmRzc_CalcRadar(void*, unsigned char,
                                unsigned char) __asm__("_ZN10CCanSwmRzc9CalcRadarEhh");
extern "C" unsigned char
dependency_CCanPsaScrRzc_CalcRadar(void*, unsigned char) __asm__("_ZN13CCanPsaScrRzc9CalcRadarEh");
extern "C" unsigned char
dependency_CCanSubuarXp_CalcRadar(void*, unsigned char) __asm__("_ZN12CCanSubuarXp9CalcRadarEh");
extern "C" unsigned char
dependency_CCanKaWeiWc_CalcRadar(void*, unsigned char) __asm__("_ZN11CCanKaWeiWc9CalcRadarEh");
extern "C" unsigned char
dependency_CCanHondaDARzc_CalcRadar(void*,
                                    unsigned char) __asm__("_ZN14CCanHondaDARzc9CalcRadarEh");
extern "C" unsigned int
dependency_CCanLandRoverZmyt_CalcRadar(void*,
                                       unsigned char) __asm__("_ZN17CCanLandRoverZmyt9CalcRadarEh");
extern "C" unsigned char
dependency_CCanWeiChaiWc_CalcRadar(void*, unsigned char) __asm__("_ZN13CCanWeiChaiWc9CalcRadarEh");
extern "C" unsigned char
dependency_CCanFordDj_calcRadar(void*, unsigned char) __asm__("_ZN10CCanFordDj9calcRadarEh");
extern "C" unsigned int
dependency_CCanAudiWithCd_Lz_CalcRadar(void*,
                                       unsigned char) __asm__("_ZN17CCanAudiWithCd_Lz9CalcRadarEh");
extern "C" unsigned char
dependency_CCanGmEnclaveWc_CalcRadar(void*,
                                     unsigned char) __asm__("_ZN15CCanGmEnclaveWc9CalcRadarEh");
extern "C" unsigned int
dependency_CCanCheryTiggoXp_CalcRadar(void*,
                                      unsigned char) __asm__("_ZN16CCanCheryTiggoXp9CalcRadarEh");
extern "C" unsigned int
dependency_CCanAudiWithCdXbs_CalcRadar(void*,
                                       unsigned char) __asm__("_ZN17CCanAudiWithCdXbs9CalcRadarEh");
extern "C" unsigned char dependency_CCanMitSubishiOutLanderWc_CalcRadar(
    void*, unsigned char) __asm__("_ZN25CCanMitSubishiOutLanderWc9CalcRadarEh");
extern "C" unsigned char
dependency_CCanVolvoRzc_CalcRadar(void*, unsigned char) __asm__("_ZN12CCanVolvoRzc9CalcRadarEh");
extern "C" unsigned char dependency_CCanRenaulKoleosBaogu_calcRadar(void*, unsigned char) __asm__(
    "_ZN21CCanRenaulKoleosBaogu9calcRadarEh");
extern "C" unsigned char
dependency_CCanTaTaLz_calcRadar(void*, unsigned char) __asm__("_ZN10CCanTaTaLz9calcRadarEh");
extern "C" unsigned int
dependency_CCanBmwRzc_CalcRadarValue(void*,
                                     unsigned char) __asm__("_ZN10CCanBmwRzc14CalcRadarValueEh");
extern "C" unsigned char
dependency_CCanInfinitiWc_CalcRadar(void*,
                                    unsigned char) __asm__("_ZN14CCanInfinitiWc9CalcRadarEh");
extern "C" unsigned char
dependency_CCanSubuarRzc_CalcRadar(void*, unsigned char) __asm__("_ZN13CCanSubuarRzc9CalcRadarEh");
extern "C" unsigned char
dependency_CCanSaicAllWc_CalcRadar(void*, unsigned char) __asm__("_ZN13CCanSaicAllWc9CalcRadarEh");
extern "C" unsigned char
dependency_CCanMzdTs_CalcRadar(void*, unsigned char) __asm__("_ZN9CCanMzdTs9CalcRadarEh");
extern "C" unsigned int
dependency_CCanFordXc_CalcRadar(void*, unsigned char) __asm__("_ZN10CCanFordXc9CalcRadarEh");
extern "C" unsigned int
dependency_CCanFordXc_CalcLtRadar(void*, unsigned char) __asm__("_ZN10CCanFordXc11CalcLtRadarEh");
extern "C" unsigned char
dependency_CCanVolvoOd_CalcRadar(void*, unsigned char) __asm__("_ZN11CCanVolvoOd9CalcRadarEh");
extern "C" unsigned char
dependency_CCanNissanQuestOd_CalcRadar(void*,
                                       unsigned char) __asm__("_ZN17CCanNissanQuestOd9CalcRadarEh");
extern "C" unsigned char
dependency_CCanLexushLz_calcRadar(void*, unsigned char) __asm__("_ZN12CCanLexushLz9calcRadarEh");
extern "C" unsigned char dependency_CCanFordEdgeExplorerWc_CalcRadar(void*, unsigned char) __asm__(
    "_ZN22CCanFordEdgeExplorerWc9CalcRadarEh");
extern "C" unsigned char
dependency_CCanToyotaXfy_CalcRadar(void*, unsigned char) __asm__("_ZN13CCanToyotaXfy9CalcRadarEh");
extern "C" unsigned char
dependency_CCanBenzVitoKx_CalcRadar(void*, unsigned char,
                                    int) __asm__("_ZN14CCanBenzVitoKx9CalcRadarEhi");
extern "C" unsigned char
dependency_CCanNissanBnr_CalcRadar(void*, unsigned char) __asm__("_ZN13CCanNissanBnr9CalcRadarEh");
extern "C" unsigned int
dependency_CCanBenzLht_CalcRadar(void*, unsigned char) __asm__("_ZN11CCanBenzLht9CalcRadarEh");
extern "C" unsigned char
dependency_CCanLexusBnr_calcRadar(void*, unsigned char) __asm__("_ZN12CCanLexusBnr9calcRadarEh");
extern "C" unsigned int
dependency_CCanLandRover_Lz_calcRadar(void*,
                                      unsigned char) __asm__("_ZN16CCanLandRover_Lz9calcRadarEh");
extern "C" unsigned int
dependency_CCanWingle6_Od_CalcRadar(void*,
                                    unsigned char) __asm__("_ZN14CCanWingle6_Od9CalcRadarEh");
extern "C" unsigned int
dependency_CCanBwmMiniLz_CalcRadar(void*, unsigned char) __asm__("_ZN13CCanBwmMiniLz9CalcRadarEh");
extern "C" unsigned char
dependency_CCanToyotaXc_CalcRadar(void*, unsigned char) __asm__("_ZN12CCanToyotaXc9CalcRadarEh");
extern "C" unsigned int
dependency_CCanJaguarLz_calcRadar(void*, unsigned char) __asm__("_ZN12CCanJaguarLz9calcRadarEh");
extern "C" unsigned char
dependency_CCanSubuarLz_calcRadar(void*, unsigned char) __asm__("_ZN12CCanSubuarLz9calcRadarEh");
extern "C" unsigned char
dependency_CCanUazWc_CalcRadar(void*, unsigned char,
                               unsigned char) __asm__("_ZN9CCanUazWc9CalcRadarEhh");
extern "C" unsigned int dependency_CCanCadillacEscaladeOd_CalcRadar(void*, unsigned char) __asm__(
    "_ZN22CCanCadillacEscaladeOd9CalcRadarEh");
extern "C" unsigned int
dependency_CCan_CCPoer_Lz_CalcRadar(void*,
                                    unsigned char) __asm__("_ZN14CCan_CCPoer_Lz9CalcRadarEh");
extern "C" unsigned int
dependency_CCanSkyWorthRzc_CalcRadar(void*,
                                     unsigned char) __asm__("_ZN15CCanSkyWorthRzc9CalcRadarEh");
extern "C" unsigned int dependency_CCanBmwMiniOd_CalcRadarValue(void*, unsigned char) __asm__(
    "_ZN13CCanBmwMiniOd14CalcRadarValueEh");
extern "C" unsigned char
dependency_CCanJaguar2Lz_calcRadar(void*, unsigned char) __asm__("_ZN13CCanJaguar2Lz9calcRadarEh");
extern "C" unsigned char
dependency_CCanToyotaRdw_CalcRadar(void*, unsigned char) __asm__("_ZN13CCanToyotaRdw9CalcRadarEh");
extern "C" unsigned char
dependency_CCanToyotaPriusLz_calcRadar(void*,
                                       unsigned char) __asm__("_ZN17CCanToyotaPriusLz9calcRadarEh");
extern "C" unsigned char dependency_CCanHondaSpiriorLz_CalcRadar(void*, unsigned char) __asm__(
    "_ZN18CCanHondaSpiriorLz9CalcRadarEh");
extern "C" unsigned char
dependency_CCanToyotaBnr_CalcRadar(void*, unsigned char) __asm__("_ZN13CCanToyotaBnr9CalcRadarEh");
extern "C" unsigned int
dependency_CCanLandRover_Rzc_calcRadar(void*,
                                       unsigned char) __asm__("_ZN17CCanLandRover_Rzc9calcRadarEh");
extern "C" unsigned char
dependency_CCanBzC200Lz_CalcRadar(void*, unsigned char) __asm__("_ZN12CCanBzC200Lz9CalcRadarEh");
extern "C" unsigned char
dependency_CCanFordTransitOd_CalcRadar(void*,
                                       unsigned char) __asm__("_ZN17CCanFordTransitOd9CalcRadarEh");
extern "C" unsigned char dependency_CCanHondaAccord9Dj_CalcRadar(void*, unsigned char) __asm__(
    "_ZN18CCanHondaAccord9Dj9CalcRadarEh");
extern "C" unsigned int dependency_CCanLandRoverFreelander_Lz_calcRadar(
    void*, unsigned char) __asm__("_ZN26CCanLandRoverFreelander_Lz9calcRadarEh");
extern "C" unsigned int
dependency_CCanToyotaAlphaTy_CalcRadar(void*,
                                       unsigned char) __asm__("_ZN17CCanToyotaAlphaTy9CalcRadarEh");
extern "C" unsigned int
dependency_CCanAudi2Lz_CalcRadar(void*, unsigned char) __asm__("_ZN11CCanAudi2Lz9CalcRadarEh");
extern "C" unsigned char dependency_CCanMaserati04_12Lz_CalcRadar(void*, unsigned char) __asm__(
    "_ZN19CCanMaserati04_12Lz9CalcRadarEh");
extern "C" unsigned char
dependency_CCanBenzVitoLz_CalcRadar(void*,
                                    unsigned char) __asm__("_ZN14CCanBenzVitoLz9CalcRadarEh");
extern "C" unsigned char dependency_CCanHondaAccord7Wc_CalcRadar(void*, unsigned char) __asm__(
    "_ZN18CCanHondaAccord7Wc9CalcRadarEh");
extern "C" unsigned char
dependency_CCanBenzVitoMrw_CalcRadar(void*,
                                     unsigned char) __asm__("_ZN15CCanBenzVitoMrw9CalcRadarEh");
extern "C" unsigned char
dependency_CCanToyotaMrw_CalcRadar(void*, unsigned char) __asm__("_ZN13CCanToyotaMrw9CalcRadarEh");
extern "C" unsigned char dependency_CCanBenzSpinterMrw_CalcRadar(void*, unsigned char) __asm__(
    "_ZN18CCanBenzSpinterMrw9CalcRadarEh");
extern "C" unsigned char
dependency_CCanBaicEleOd_CalcRadar(void*, unsigned char) __asm__("_ZN13CCanBaicEleOd9CalcRadarEh");
extern "C" unsigned int
dependency_CCanLincolnOd_CalcRadar(void*, unsigned char) __asm__("_ZN13CCanLincolnOd9CalcRadarEh");
extern "C" unsigned int
dependency_CCanLincolnOd_CalcLtRadar(void*,
                                     unsigned char) __asm__("_ZN13CCanLincolnOd11CalcLtRadarEh");
extern "C" unsigned int
dependency_CCanPorscheMrw_CalcRadar(void*,
                                    unsigned char) __asm__("_ZN14CCanPorscheMrw9CalcRadarEh");
extern "C" unsigned char
dependency_CCanNissanBy_CalcRadar(void*, unsigned char) __asm__("_ZN12CCanNissanBy9CalcRadarEh");
extern "C" unsigned char dependency_CCanToyotaLandCruiserLz_calcRadar(void*, unsigned char) __asm__(
    "_ZN23CCanToyotaLandCruiserLz9calcRadarEh");
extern "C" unsigned char
dependency_CCanPeroduaWc_CalcRadar(void*, unsigned char) __asm__("_ZN13CCanPeroduaWc9CalcRadarEh");
extern "C" unsigned char dependency_CCanNissanPatrolMrw_CalcRadar(void*, unsigned char) __asm__(
    "_ZN19CCanNissanPatrolMrw9CalcRadarEh");
extern "C" unsigned int
dependency_CCan_BaicQd_Fl_CalcRadar(void*,
                                    unsigned char) __asm__("_ZN14CCan_BaicQd_Fl9CalcRadarEh");
extern "C" unsigned int
dependency_CCanAlfaRomeoLz_calcRadar(void*,
                                     unsigned char) __asm__("_ZN15CCanAlfaRomeoLz9calcRadarEh");
extern "C" unsigned char dependency_CCanNissanInfiniti2Lz_CalcRadar(void*, unsigned char) __asm__(
    "_ZN21CCanNissanInfiniti2Lz9CalcRadarEh");
extern "C" unsigned char
dependency_CCanSLOutLanderYs_calcRadar(void*,
                                       unsigned char) __asm__("_ZN17CCanSLOutLanderYs9calcRadarEh");
extern "C" unsigned char
dependency_CCanLandRover2Lz_calcRadar(void*,
                                      unsigned char) __asm__("_ZN16CCanLandRover2Lz9calcRadarEh");
extern "C" unsigned char
dependency_CCanToyotaTs_CalcRadar(void*, unsigned char) __asm__("_ZN12CCanToyotaTs9CalcRadarEh");
extern "C" unsigned char
dependency_CCanPeroduaRzc_CalcRadar(void*,
                                    unsigned char) __asm__("_ZN14CCanPeroduaRzc9CalcRadarEh");
extern "C" unsigned char
dependency_CCanNissanTeanaLz_CalcRadar(void*,
                                       unsigned char) __asm__("_ZN17CCanNissanTeanaLz9CalcRadarEh");
extern "C" unsigned char
dependency_CCanHondaCivicLz_calcRadar(void*,
                                      unsigned char) __asm__("_ZN16CCanHondaCivicLz9calcRadarEh");
extern "C" unsigned int
dependency_CCan_Naveco_Ts_CalcRadar(void*,
                                    unsigned char) __asm__("_ZN14CCan_Naveco_Ts9CalcRadarEh");
extern "C" unsigned char
dependency_CCanToyotaTd_CalcRadar(void*, unsigned char) __asm__("_ZN12CCanToyotaTd9CalcRadarEh");
extern "C" unsigned int
dependency_CCanInfinitiRzc_CalcRadar(void*,
                                     unsigned char) __asm__("_ZN15CCanInfinitiRzc9CalcRadarEh");
extern "C" unsigned int dependency_CCan_Zlzk_Yjy01_Ts_CalcRadar(void*, unsigned char) __asm__(
    "_ZN18CCan_Zlzk_Yjy01_Ts9CalcRadarEh");
extern "C" unsigned char
dependency_CCanZxAutoOD_CalcRadar(void*, unsigned char) __asm__("_ZN12CCanZxAutoOD9CalcRadarEh");
extern "C" unsigned int
dependency_CCanDffgSx5Xzc_CalcRadar(void*,
                                    unsigned char) __asm__("_ZN14CCanDffgSx5Xzc9CalcRadarEh");
extern "C" unsigned char
dependency_CCanNissanCimaLz_CalcRadar(void*,
                                      unsigned char) __asm__("_ZN16CCanNissanCimaLz9CalcRadarEh");
extern "C" unsigned int
dependency_CCanDaFaWc_CalcRadar(void*, unsigned char) __asm__("_ZN10CCanDaFaWc9CalcRadarEh");
extern "C" unsigned char
dependency_CCanBaoTengWc_CalcRadar(void*, unsigned char,
                                   unsigned char) __asm__("_ZN13CCanBaoTengWc9CalcRadarEhh");
extern "C" unsigned char
dependency_CCanFotonOd_CalcRadar(void*, unsigned char) __asm__("_ZN11CCanFotonOd9CalcRadarEh");
// 0xca54c CCanVolkswagen::DealLrRadar
extern "C" void radar_decoder_CCanVolkswagen_DealLrRadar([[maybe_unused]] void* self,
                                                         [[maybe_unused]] unsigned char* param1,
                                                         [[maybe_unused]] int param2) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] unsigned int* v2;

    if (dependency_CCanHanler_GetFsCanTp() != 1)
        return;
    if (param2 != 1)
        v2 = &((unsigned int*)self)[0xcc];
    else {
        v2 = &((unsigned int*)self)[0xc5];
    }
    *v2 = 1;
    v2[1] = 1;
    v2[6] = dependency_Z12GetTickCountv();
    v1 = *param1;
    v2[2] = dependency_CCanVolkswagen_CalcLtRadar(self, v1);
    v1 = param1[1];
    v2[3] = dependency_CCanVolkswagen_CalcLtRadar(self, v1);
    v1 = param1[2];
    v2[4] = dependency_CCanVolkswagen_CalcLtRadar(self, v1);
    v1 = param1[3];
    v2[5] = dependency_CCanVolkswagen_CalcLtRadar(self, v1);
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x11bdca CCanGolfBase::Deal_Radar
extern "C" void radar_decoder_CCanGolfBase_Deal_Radar([[maybe_unused]] void* self,
                                                      [[maybe_unused]] unsigned char* param1,
                                                      [[maybe_unused]] int param2) {
    [[maybe_unused]] int32_t v1;
    [[maybe_unused]] uint8_t v2;
    [[maybe_unused]] unsigned int* v3;
    [[maybe_unused]] uint8_t v4;

    if ((*(char*)((uintptr_t)self + 0x1660)) && (((int32_t*)self)[0x597] != 0x14))
        *(char*)((uintptr_t)self + 0x1660) = '\0';
    v1 = 0x2dc;
    v4 = 0x78;
    if (!param2) {
        v1 = 0x2f8;
        v4 = 0xa5;
    }
    v3 = (unsigned int*)((uintptr_t)self + v1);
    *v3 = 1;
    v3[1] = 1;
    v2 = *param1;
    v3[2] = (uint32_t)dependency_CCanGolfBase_CalcRadarValue(self, v2, 0x3c);
    v2 = param1[1];
    v3[3] = (uint32_t)dependency_CCanGolfBase_CalcRadarValue(self, v2, v4);
    v2 = param1[2];
    v3[4] = (uint32_t)dependency_CCanGolfBase_CalcRadarValue(self, v2, v4);
    v4 = param1[3];
    v3[5] = (uint32_t)dependency_CCanGolfBase_CalcRadarValue(self, v4, 0x3c);
    v3[6] = dependency_Z12GetTickCountv();
    ((char*)self)[0xf1f] = 1;
    ((char*)self)[0xf1e] = 1;
    ((uint8_t*)self)[0xf20] = param1[4] & 0xf;
    ((uint8_t*)self)[0xf21] = param1[4] >> 4;
    ((uint8_t*)self)[0xf22] = param1[5] & 0xf;
    ((uint8_t*)self)[0xf23] = param1[5] >> 4;
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x11f478 CCanToyota::DealRadar
extern "C" void radar_decoder_CCanToyota_DealRadar([[maybe_unused]] void* self,
                                                   [[maybe_unused]] unsigned char* param1,
                                                   [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] unsigned int* v2;

    v2 = &((unsigned int*)self)[0xbe];
    if (!param2)
        v2 = &((unsigned int*)self)[0xb7];
    std::memset(v2, 0, 0x1c);
    *v2 = 1;
    v2[1] = 1;
    v2[6] = dependency_Z12GetTickCountv();
    v1 = *param1;
    v2[2] = (uint32_t)dependency_CCanToyota_CalcRadar(self, v1);
    v1 = param1[1];
    v2[3] = (uint32_t)dependency_CCanToyota_CalcRadar(self, v1);
    v1 = param1[2];
    v2[4] = (uint32_t)dependency_CCanToyota_CalcRadar(self, v1);
    v1 = param1[3];
    v2[5] = (uint32_t)dependency_CCanToyota_CalcRadar(self, v1);
    if (param2) {
        std::memset((void*)((uintptr_t)self + 0x10a8), 0, 0x2c);
        ((unsigned int*)self)[0x42a] = 1;
        ((unsigned int*)self)[0x42b] = 1;
        ((uint32_t*)self)[0x42e] = (uint32_t)(param1[4] >> 7);
        ((uint32_t*)self)[0x433] = (param1[4] & 0x7f) >> 6;
        ((uint32_t*)self)[0x42c] = (param1[4] & 0x3f) >> 5;
        ((uint32_t*)self)[0x434] = (param1[4] & 0x1f) >> 4;
        ((uint32_t*)self)[0x42d] = param1[4] & 7;
    }
    if (((int32_t*)self)[0x42c]) {
        dependency_CCan_HandleRadar(self, 0);
        return;
    }
    return;
}
// 0x121d70 CCanHondaDA::DealForeRadar
extern "C" void radar_decoder_CCanHondaDA_DealForeRadar([[maybe_unused]] void* self,
                                                        [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint8_t v1;

    std::memset((void*)((uintptr_t)self + 0x2dc), 0, 0x1c);
    ((unsigned int*)self)[0xb7] = 1;
    ((unsigned int*)self)[0xb8] = 1;
    v1 = *param1;
    ((uint32_t*)self)[0xb9] = (uint32_t)dependency_CCanHondaDA_CalcRadar(self, v1);
    v1 = param1[1];
    ((uint32_t*)self)[0xba] = (uint32_t)dependency_CCanHondaDA_CalcRadar(self, v1);
    v1 = param1[2];
    ((uint32_t*)self)[0xbb] = (uint32_t)dependency_CCanHondaDA_CalcRadar(self, v1);
    v1 = param1[3];
    ((uint32_t*)self)[0xbc] = (uint32_t)dependency_CCanHondaDA_CalcRadar(self, v1);
    ((uint32_t*)self)[0xbd] = dependency_Z12GetTickCountv();
    return;
}
// 0x121dc6 CCanHondaDA::DealRadar
extern "C" void radar_decoder_CCanHondaDA_DealRadar([[maybe_unused]] void* self,
                                                    [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint8_t v1;

    std::memset((void*)((uintptr_t)self + 0x2f8), 0, 0x1c);
    ((unsigned int*)self)[0xbe] = 1;
    ((unsigned int*)self)[0xbf] = 1;
    v1 = *param1;
    ((uint32_t*)self)[0xc0] = (uint32_t)dependency_CCanHondaDA_CalcRadar(self, v1);
    v1 = param1[1];
    ((uint32_t*)self)[0xc1] = (uint32_t)dependency_CCanHondaDA_CalcRadar(self, v1);
    v1 = param1[2];
    ((uint32_t*)self)[0xc2] = (uint32_t)dependency_CCanHondaDA_CalcRadar(self, v1);
    v1 = param1[3];
    ((uint32_t*)self)[0xc3] = (uint32_t)dependency_CCanHondaDA_CalcRadar(self, v1);
    ((uint32_t*)self)[0xc4] = dependency_Z12GetTickCountv();
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x12290c CCanNissan::DealRadar
extern "C" void radar_decoder_CCanNissan_DealRadar([[maybe_unused]] void* self,
                                                   [[maybe_unused]] unsigned char* param1,
                                                   [[maybe_unused]] int param2) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] unsigned int* v2;

    v2 = &((unsigned int*)self)[0xbe];
    if (param2)
        v2 = &((unsigned int*)self)[0xb7];
    *v2 = 1;
    v2[1] = 1;
    v1 = *param1;
    v2[2] = (uint32_t)dependency_CCanNissan_CalcRadar(self, v1);
    v1 = param1[1];
    v2[3] = (uint32_t)dependency_CCanNissan_CalcRadar(self, v1);
    v1 = param1[2];
    v2[4] = (uint32_t)dependency_CCanNissan_CalcRadar(self, v1);
    v1 = param1[3];
    v2[5] = (uint32_t)dependency_CCanNissan_CalcRadar(self, v1);
    v2[6] = dependency_Z12GetTickCountv();
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x124318 CCanGM::DealRadar
extern "C" void radar_decoder_CCanGM_DealRadar([[maybe_unused]] void* self,
                                               [[maybe_unused]] unsigned char* param1,
                                               [[maybe_unused]] int param2) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] unsigned int* v2;

    v2 = &((unsigned int*)self)[0xbe];
    if (param2)
        v2 = &((unsigned int*)self)[0xb7];
    v2[1] = 1;
    *v2 = 1;
    v1 = *param1;
    v2[2] = dependency_CCanGM_CalcRadar(self, v1);
    v1 = param1[1];
    v2[3] = dependency_CCanGM_CalcRadar(self, v1);
    v1 = param1[2];
    v2[4] = dependency_CCanGM_CalcRadar(self, v1);
    v1 = param1[3];
    v2[5] = dependency_CCanGM_CalcRadar(self, v1);
    v2[6] = dependency_Z12GetTickCountv();
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x125afc CCanAccord::DealRadar
extern "C" void radar_decoder_CCanAccord_DealRadar([[maybe_unused]] void* self,
                                                   [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint8_t v1;

    std::memset((void*)((uintptr_t)self + 0x2f8), 0, 0x1c);
    ((unsigned int*)self)[0xbe] = 1;
    ((unsigned int*)self)[0xbf] = 1;
    v1 = *param1;
    ((uint32_t*)self)[0xc0] = (uint32_t)dependency_CCanAccord_CalcRadar(self, v1);
    v1 = param1[1];
    ((uint32_t*)self)[0xc1] = (uint32_t)dependency_CCanAccord_CalcRadar(self, v1);
    v1 = param1[2];
    ((uint32_t*)self)[0xc2] = (uint32_t)dependency_CCanAccord_CalcRadar(self, v1);
    v1 = param1[3];
    ((uint32_t*)self)[0xc3] = (uint32_t)dependency_CCanAccord_CalcRadar(self, v1);
    ((uint32_t*)self)[0xc4] = dependency_Z12GetTickCountv();
    if (dependency_CCan_GetCanSubType(self) != 2) {
        dependency_CCan_HandleRadar(self, 0);
        return;
    }
    return;
}
// 0x126636 CCanSailWc::DealRadar
extern "C" void radar_decoder_CCanSailWc_DealRadar([[maybe_unused]] void* self,
                                                   [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] bool v2;

    if (((7 <= *param1) && (7 <= param1[1])) && (7 <= param1[2]))
        v2 = param1[3] <= 6;
    else {
        v2 = 1;
    }
    ((bool*)self)[0xf19] = v2;
    std::memset((void*)((uintptr_t)self + 0x2f8), 0, 0x1c);
    ((unsigned int*)self)[0xbe] = 1;
    ((unsigned int*)self)[0xbf] = 1;
    ((uint32_t*)self)[0xc4] = dependency_Z12GetTickCountv();
    v1 = *param1;
    ((uint32_t*)self)[0xc0] = (uint32_t)dependency_CCanSailWc_CalcRadar(self, v1);
    v1 = param1[1];
    ((uint32_t*)self)[0xc1] = (uint32_t)dependency_CCanSailWc_CalcRadar(self, v1);
    v1 = param1[2];
    ((uint32_t*)self)[0xc2] = (uint32_t)dependency_CCanSailWc_CalcRadar(self, v1);
    v1 = param1[3];
    ((uint32_t*)self)[0xc3] = (uint32_t)dependency_CCanSailWc_CalcRadar(self, v1);
    return;
}
// 0x126dbc CCanPSA::DealRadar
extern "C" void radar_decoder_CCanPSA_DealRadar([[maybe_unused]] void* self,
                                                [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] uint8_t* v3;
    [[maybe_unused]] int32_t v4;

    std::memset((void*)((uintptr_t)self + 0x2dc), 0, 0x1c);
    std::memset((void*)((uintptr_t)self + 0x2f8), 0, 0x1c);
    ((unsigned int*)self)[0x64d] = 0;
    if (1 < (uint8_t)(*param1 - 1))
        return;
    v4 = 1;
    v3 = param1;
    do {
        v3 = &v3[1];
        if (*v3 <= 4) {
            ((unsigned int*)self)[0x64d] = 1;
            break;
        }
        v4 += 1;
    } while (v4 != 7);
    ((unsigned int*)self)[0xbe] = 1;
    ((unsigned int*)self)[0xbf] = 1;
    v2 = dependency_Z12GetTickCountv();
    ((unsigned int*)self)[0xb7] = 1;
    ((unsigned int*)self)[0xb8] = 1;
    ((uint32_t*)self)[0xc4] = v2;
    ((uint32_t*)self)[0xbd] = dependency_Z12GetTickCountv();
    v1 = param1[1];
    ((uint32_t*)self)[0xc0] = dependency_CCanPSA_CalcRadar(self, v1);
    v2 = dependency_CCanPSA_CalcRadar(self, param1[2]);
    ((uint32_t*)self)[0xc1] = v2;
    ((uint32_t*)self)[0xc2] = v2;
    v2 = dependency_CCanPSA_CalcRadar(self, param1[3]);
    ((uint32_t*)self)[0xc3] = v2;
    if (((int32_t*)self)[0x108]) {
        v1 = param1[4];
        ((uint32_t*)self)[0xb9] = dependency_CCanPSA_CalcRadar(self, v1);
        v2 = dependency_CCanPSA_CalcRadar(self, param1[5]);
        ((uint32_t*)self)[0xba] = v2;
        ((uint32_t*)self)[0xbb] = v2;
        v1 = param1[6];
        ((uint32_t*)self)[0xbc] = dependency_CCanPSA_CalcRadar(self, v1);
    }
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x128ac2 CCanFord::DealRadar
extern "C" void radar_decoder_CCanFord_DealRadar([[maybe_unused]] void* self,
                                                 [[maybe_unused]] unsigned char* param1,
                                                 [[maybe_unused]] int param2) {
    [[maybe_unused]] unsigned int* v1;

    if (param2) {
        v1 = &((unsigned int*)self)[0xb7];
        ((unsigned int*)self)[0x5a1] = 1;
        ((unsigned int*)self)[0x5a0] = 1;
        ((uint32_t*)self)[0x5a3] = (uint32_t)param1[4];
        ((uint32_t*)self)[0x5a2] = (uint32_t)param1[5];
        if (dependency_CCan_GetCanSubType(self) == 8) {
            ((uint32_t*)self)[0x5a4] = (uint32_t)param1[6];
            ((uint32_t*)self)[0x5a5] = (uint32_t)param1[7];
        }
    } else {
        v1 = &((unsigned int*)self)[0xbe];
        if (dependency_CCan_GetCanSubType(self) == 8) {
            ((unsigned int*)self)[0x5a7] = 1;
            ((unsigned int*)self)[0x5a6] = 1;
            ((uint32_t*)self)[0x5a8] = (uint32_t)param1[4];
            ((uint32_t*)self)[0x5aa] = (uint32_t)param1[5];
            ((uint32_t*)self)[0x5ab] = (uint32_t)param1[6];
            ((uint32_t*)self)[0x5a9] = (uint32_t)param1[7];
        }
    }
    *v1 = 1;
    v1[1] = 1;
    v1[2] = (uint32_t)*param1;
    v1[3] = (uint32_t)param1[1];
    v1[4] = (uint32_t)param1[2];
    v1[5] = (uint32_t)param1[3];
    v1[6] = dependency_Z12GetTickCountv();
    if ((param2) && (dependency_CCan_GetCanSubType(self) != 8))
        return;
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x12af9c CCanHyundai::DealRadar
extern "C" void radar_decoder_CCanHyundai_DealRadar([[maybe_unused]] void* self,
                                                    [[maybe_unused]] unsigned char* param1,
                                                    [[maybe_unused]] int param2) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] unsigned int* v2;

    v2 = &((unsigned int*)self)[0xbe];
    if (param2)
        v2 = &((unsigned int*)self)[0xb7];
    v2[1] = 1;
    *v2 = 1;
    v1 = *param1;
    v2[2] = dependency_CCanHyundai_CalcRadar(self, v1);
    v1 = param1[1];
    v2[3] = dependency_CCanHyundai_CalcRadar(self, v1);
    v1 = param1[2];
    v2[4] = dependency_CCanHyundai_CalcRadar(self, v1);
    v1 = param1[3];
    v2[5] = dependency_CCanHyundai_CalcRadar(self, v1);
    v2[6] = dependency_Z12GetTickCountv();
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x12c11a CCanBaojun::DealRadar
extern "C" void radar_decoder_CCanBaojun_DealRadar([[maybe_unused]] void* self,
                                                   [[maybe_unused]] unsigned char* param1,
                                                   [[maybe_unused]] int param2) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] unsigned int* v2;

    v2 = &((unsigned int*)self)[0xbe];
    if (param2)
        v2 = &((unsigned int*)self)[0xb7];
    v2[1] = 1;
    *v2 = 1;
    v1 = *param1;
    v2[2] = (uint32_t)dependency_CCanBaojun_CalcRadar(self, v1);
    v1 = param1[1];
    v2[3] = (uint32_t)dependency_CCanBaojun_CalcRadar(self, v1);
    v1 = param1[2];
    v2[4] = (uint32_t)dependency_CCanBaojun_CalcRadar(self, v1);
    v1 = param1[3];
    v2[5] = (uint32_t)dependency_CCanBaojun_CalcRadar(self, v1);
    v2[6] = dependency_Z12GetTickCountv();
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x12cb92 CCanTrumpchi::DealRadar
extern "C" void radar_decoder_CCanTrumpchi_DealRadar([[maybe_unused]] void* self,
                                                     [[maybe_unused]] unsigned char* param1,
                                                     [[maybe_unused]] int param2) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint8_t v2;
    [[maybe_unused]] unsigned int* v3;

    v3 = &((unsigned int*)self)[0xb7];
    if (!param2)
        v3 = &((unsigned int*)self)[0xbe];
    if (!*param1) {
        std::memset(v3, 0, 0x1c);
        v3[1] = 1;
        *v3 = 1;
        v1 = param1[2];
        v2 = param1[1];
        v3[2] = (uint32_t)dependency_CCanTrumpchi_CalcRadar(self, v1, v2);
        v1 = param1[3];
        v2 = param1[1];
        v3[3] = (uint32_t)dependency_CCanTrumpchi_CalcRadar(self, v1, v2);
        v1 = param1[4];
        v2 = param1[1];
        v3[4] = (uint32_t)dependency_CCanTrumpchi_CalcRadar(self, v1, v2);
        v1 = param1[5];
        v2 = param1[1];
        v3[5] = (uint32_t)dependency_CCanTrumpchi_CalcRadar(self, v1, v2);
        v3[6] = dependency_Z12GetTickCountv();
        dependency_CCan_HandleRadar(self, 0);
        return;
    }
    return;
}
// 0x12db74 CCanRoewe::DealRadar
extern "C" void radar_decoder_CCanRoewe_DealRadar([[maybe_unused]] void* self,
                                                  [[maybe_unused]] unsigned char* param1,
                                                  [[maybe_unused]] int param2) {
    [[maybe_unused]] unsigned int* v1;

    v1 = &((unsigned int*)self)[0xbe];
    if (param2)
        v1 = &((unsigned int*)self)[0xb7];
    *v1 = 1;
    v1[1] = 1;
    v1[3] = (uint32_t)*param1;
    v1[4] = (uint32_t)*param1;
    v1[6] = dependency_Z12GetTickCountv();
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x12e320 CCanCrosstour14::DealRadar
extern "C" void radar_decoder_CCanCrosstour14_DealRadar([[maybe_unused]] void* self,
                                                        [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint32_t v2;

    ((unsigned int*)self)[0xbe] = 1;
    ((unsigned int*)self)[0xbf] = 1;
    v2 = dependency_Z12GetTickCountv();
    ((unsigned int*)self)[0xb7] = 1;
    ((unsigned int*)self)[0xb8] = 1;
    ((uint32_t*)self)[0xc4] = v2;
    ((uint32_t*)self)[0xbd] = dependency_Z12GetTickCountv();
    v1 = param1[1];
    ((uint32_t*)self)[0xb9] = (uint32_t)dependency_CCanCrosstour14_CalcRadar(self, v1);
    v1 = param1[2];
    v2 = dependency_CCanCrosstour14_CalcRadar(self, v1);
    ((uint32_t*)self)[0xba] = v2;
    ((uint32_t*)self)[0xbb] = v2;
    v1 = param1[3];
    ((uint32_t*)self)[0xbc] = (uint32_t)dependency_CCanCrosstour14_CalcRadar(self, v1);
    v1 = param1[4];
    ((uint32_t*)self)[0xc0] = (uint32_t)dependency_CCanCrosstour14_CalcRadar(self, v1);
    v1 = param1[5];
    v2 = dependency_CCanCrosstour14_CalcRadar(self, v1);
    ((uint32_t*)self)[0xc1] = v2;
    ((uint32_t*)self)[0xc2] = v2;
    v1 = param1[6];
    ((uint32_t*)self)[0xc3] = (uint32_t)dependency_CCanCrosstour14_CalcRadar(self, v1);
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x12f618 CCanBX80::_DearRadar
extern "C" unsigned int radar_decoder_CCanBX80__DearRadar([[maybe_unused]] void* self,
                                                          [[maybe_unused]] unsigned char* param1,
                                                          [[maybe_unused]] int param2) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] unsigned int* v2;

    v2 = &((unsigned int*)self)[0xb7];
    if (!param2)
        v2 = &((unsigned int*)self)[0xbe];
    std::memset(v2, 0, 0x1c);
    v2[1] = 1;
    *v2 = 1;
    if (!*param1) {
        v1 = param1[2];
        v2[2] = dependency_CCanBX80__CalcRadarVal(self, v1);
        v1 = param1[3];
        v2[3] = dependency_CCanBX80__CalcRadarVal(self, v1);
        v1 = param1[4];
        v2[4] = dependency_CCanBX80__CalcRadarVal(self, v1);
        v1 = param1[5];
        v2[5] = dependency_CCanBX80__CalcRadarVal(self, v1);
    }
    v2[6] = dependency_Z12GetTickCountv();
    dependency_CCan_HandleRadar(self, 0);
    return 0;
}
// 0x12feba CCanRoewe950::DealRadar
extern "C" void radar_decoder_CCanRoewe950_DealRadar([[maybe_unused]] void* self,
                                                     [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint8_t v1;

    std::memset((void*)((uintptr_t)self + 0x2f8), 0, 0x1c);
    ((unsigned int*)self)[0xbe] = 1;
    ((unsigned int*)self)[0xbf] = 1;
    ((uint32_t*)self)[0xc4] = dependency_Z12GetTickCountv();
    v1 = *param1;
    ((uint32_t*)self)[0xc0] = (uint32_t)dependency_CCanRoewe950_CalcRadar(self, v1);
    v1 = param1[1];
    ((uint32_t*)self)[0xc1] = (uint32_t)dependency_CCanRoewe950_CalcRadar(self, v1);
    v1 = param1[2];
    ((uint32_t*)self)[0xc2] = (uint32_t)dependency_CCanRoewe950_CalcRadar(self, v1);
    v1 = param1[3];
    ((uint32_t*)self)[0xc3] = (uint32_t)dependency_CCanRoewe950_CalcRadar(self, v1);
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x1304de CCanMG_GS::DealRadar
extern "C" void radar_decoder_CCanMG_GS_DealRadar([[maybe_unused]] void* self,
                                                  [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint8_t v1;

    std::memset((void*)((uintptr_t)self + 0x2f8), 0, 0x1c);
    ((unsigned int*)self)[0xbe] = 1;
    ((unsigned int*)self)[0xbf] = 1;
    ((uint32_t*)self)[0xc4] = dependency_Z12GetTickCountv();
    v1 = *param1;
    ((uint32_t*)self)[0xc0] = dependency_CCanMG_GS_CalcRadar(self, v1);
    v1 = param1[1];
    ((uint32_t*)self)[0xc1] = dependency_CCanMG_GS_CalcRadar(self, v1);
    v1 = param1[2];
    ((uint32_t*)self)[0xc2] = dependency_CCanMG_GS_CalcRadar(self, v1);
    v1 = param1[3];
    ((uint32_t*)self)[0xc3] = dependency_CCanMG_GS_CalcRadar(self, v1);
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x1314a0 CCanJACRefine::DealRadar
extern "C" void radar_decoder_CCanJACRefine_DealRadar([[maybe_unused]] void* self,
                                                      [[maybe_unused]] unsigned char* param1,
                                                      [[maybe_unused]] int param2) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] unsigned int* v2;

    v2 = &((unsigned int*)self)[0xbe];
    if (param2)
        v2 = &((unsigned int*)self)[0xb7];
    *v2 = 1;
    v2[1] = 1;
    v1 = *param1;
    v2[2] = (uint32_t)dependency_CCanJACRefine_CalcRadar(self, v1);
    v1 = param1[1];
    v2[3] = (uint32_t)dependency_CCanJACRefine_CalcRadar(self, v1);
    v1 = param1[2];
    v2[4] = (uint32_t)dependency_CCanJACRefine_CalcRadar(self, v1);
    v1 = param1[3];
    v2[5] = (uint32_t)dependency_CCanJACRefine_CalcRadar(self, v1);
    v2[6] = dependency_Z12GetTickCountv();
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x132a30 CCanChryslerOther::DealRadar
extern "C" void radar_decoder_CCanChryslerOther_DealRadar([[maybe_unused]] void* self,
                                                          [[maybe_unused]] unsigned char* param1,
                                                          [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] uint8_t v1;

    std::memset((void*)((uintptr_t)self + 0x2f8), 0, 0x1c);
    ((unsigned int*)self)[0xbe] = 1;
    ((unsigned int*)self)[0xbf] = 1;
    ((uint32_t*)self)[0xc4] = dependency_Z12GetTickCountv();
    v1 = *param1;
    ((uint32_t*)self)[0xc0] = (uint32_t)dependency_CCanChryslerOther_CalcRadar(self, v1, 1);
    v1 = param1[1];
    ((uint32_t*)self)[0xc1] = (uint32_t)dependency_CCanChryslerOther_CalcRadar(self, v1, 0);
    v1 = param1[2];
    ((uint32_t*)self)[0xc2] = (uint32_t)dependency_CCanChryslerOther_CalcRadar(self, v1, 0);
    v1 = param1[3];
    ((uint32_t*)self)[0xc3] = (uint32_t)dependency_CCanChryslerOther_CalcRadar(self, v1, 1);
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x132a98 CCanChryslerOther::DealFrontRadar
extern "C" void
radar_decoder_CCanChryslerOther_DealFrontRadar([[maybe_unused]] void* self,
                                               [[maybe_unused]] unsigned char* param1,
                                               [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] uint8_t v1;

    std::memset((void*)((uintptr_t)self + 0x2dc), 0, 0x1c);
    ((unsigned int*)self)[0xb7] = 1;
    ((unsigned int*)self)[0xb8] = 1;
    ((uint32_t*)self)[0xbd] = dependency_Z12GetTickCountv();
    v1 = *param1;
    ((uint32_t*)self)[0xb9] = (uint32_t)dependency_CCanChryslerOther_CalcRadar(self, v1, 1);
    v1 = param1[1];
    ((uint32_t*)self)[0xba] = (uint32_t)dependency_CCanChryslerOther_CalcRadar(self, v1, 2);
    v1 = param1[2];
    ((uint32_t*)self)[0xbb] = (uint32_t)dependency_CCanChryslerOther_CalcRadar(self, v1, 2);
    v1 = param1[3];
    ((uint32_t*)self)[0xbc] = (uint32_t)dependency_CCanChryslerOther_CalcRadar(self, v1, 1);
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x1365b4 CCanChrOthRZ::DealRadar
extern "C" void radar_decoder_CCanChrOthRZ_DealRadar([[maybe_unused]] void* self,
                                                     [[maybe_unused]] unsigned char* param1,
                                                     [[maybe_unused]] int param2) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] unsigned int* v2;

    v2 = &((unsigned int*)self)[0xbe];
    if (param2)
        v2 = &((unsigned int*)self)[0xb7];
    std::memset(v2, 0, 0x1c);
    v2[1] = 1;
    *v2 = 1;
    v2[6] = dependency_Z12GetTickCountv();
    v1 = *param1;
    v2[2] = (uint32_t)dependency_CCanChrOthRZ_CalcRadar(self, v1);
    v1 = param1[1];
    v2[3] = (uint32_t)dependency_CCanChrOthRZ_CalcRadar(self, v1);
    v1 = param1[2];
    v2[4] = (uint32_t)dependency_CCanChrOthRZ_CalcRadar(self, v1);
    v1 = param1[3];
    v2[5] = (uint32_t)dependency_CCanChrOthRZ_CalcRadar(self, v1);
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x1377fc CCanMZD3_Axela::dealRadar
extern "C" void radar_decoder_CCanMZD3_Axela_dealRadar([[maybe_unused]] void* self,
                                                       [[maybe_unused]] unsigned char* param1,
                                                       [[maybe_unused]] int param2) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] unsigned int* v2;

    v2 = &((unsigned int*)self)[0xb7];
    if (!param2)
        v2 = &((unsigned int*)self)[0xbe];
    std::memset(v2, 0, 0x1c);
    v2[1] = 1;
    *v2 = 1;
    v1 = *param1;
    v2[2] = (uint32_t)dependency_CCanMZD3_Axela_calcRadar(self, v1);
    v1 = param1[1];
    v2[3] = (uint32_t)dependency_CCanMZD3_Axela_calcRadar(self, v1);
    v1 = param1[2];
    v2[4] = (uint32_t)dependency_CCanMZD3_Axela_calcRadar(self, v1);
    v1 = param1[3];
    v2[5] = (uint32_t)dependency_CCanMZD3_Axela_calcRadar(self, v1);
    v2[6] = dependency_Z12GetTickCountv();
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x138592 CCanBMWHc::DealRadar
extern "C" void radar_decoder_CCanBMWHc_DealRadar([[maybe_unused]] void* self,
                                                  [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint32_t v2;

    std::memset((void*)((uintptr_t)self + 0x2f8), 0, 0x1c);
    ((unsigned int*)self)[0xbe] = 1;
    ((unsigned int*)self)[0xbf] = 1;
    v1 = *param1;
    ((uint32_t*)self)[0xc0] = (uint32_t)dependency_CCanBMWHc_CalcRadar(self, v1);
    v1 = param1[1];
    ((uint32_t*)self)[0xc1] = (uint32_t)dependency_CCanBMWHc_CalcRadar(self, v1);
    v1 = param1[2];
    ((uint32_t*)self)[0xc2] = (uint32_t)dependency_CCanBMWHc_CalcRadar(self, v1);
    v1 = param1[3];
    ((uint32_t*)self)[0xc3] = (uint32_t)dependency_CCanBMWHc_CalcRadar(self, v1);
    v2 = dependency_Z12GetTickCountv();
    ((uint32_t*)self)[0xc4] = v2;
    if (8 <= ((int32_t*)self)[0x3bf]) {
        std::memset((void*)((uintptr_t)self + 0x2dc), 0, 0x1c);
        ((unsigned int*)self)[0xb7] = 1;
        ((unsigned int*)self)[0xb8] = 1;
        v1 = param1[4];
        ((uint32_t*)self)[0xb9] = (uint32_t)dependency_CCanBMWHc_CalcRadar(self, v1);
        v1 = param1[5];
        ((uint32_t*)self)[0xba] = (uint32_t)dependency_CCanBMWHc_CalcRadar(self, v1);
        v1 = param1[6];
        ((uint32_t*)self)[0xbb] = (uint32_t)dependency_CCanBMWHc_CalcRadar(self, v1);
        v1 = param1[7];
        ((uint32_t*)self)[0xbc] = (uint32_t)dependency_CCanBMWHc_CalcRadar(self, v1);
        ((uint32_t*)self)[0xbd] = dependency_Z12GetTickCountv();
    }
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x1390a8 CCanBZ::DealRadar
extern "C" void radar_decoder_CCanBZ_DealRadar([[maybe_unused]] void* self,
                                               [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint32_t v2;

    std::memset((void*)((uintptr_t)self + 0x2dc), 0, 0x1c);
    std::memset((void*)((uintptr_t)self + 0x2f8), 0, 0x1c);
    ((unsigned int*)self)[0x2195] = 0;
    if (*param1 == 2) {
        ((unsigned int*)self)[0x2195] = 1;
        ((unsigned int*)self)[0xbe] = 1;
        ((unsigned int*)self)[0xbf] = 1;
        ((uint32_t*)self)[0xc4] = dependency_Z12GetTickCountv();
        v1 = param1[1];
        ((uint32_t*)self)[0xc0] = dependency_CCanBZ_CalcRadar(self, v1);
        v2 = dependency_CCanBZ_CalcRadar(self, param1[2]);
        ((uint32_t*)self)[0xc1] = v2;
        ((uint32_t*)self)[0xc2] = v2;
        v1 = param1[3];
        ((uint32_t*)self)[0xc3] = dependency_CCanBZ_CalcRadar(self, v1);
        if ((dependency_CCan_GetCanSubType(self) == 4) && (((char*)self)[0x865a] == '\a')) {
            ((unsigned int*)self)[0xb7] = 1;
            ((unsigned int*)self)[0xb8] = 1;
            ((uint32_t*)self)[0xbd] = dependency_Z12GetTickCountv();
            v1 = param1[4];
            ((uint32_t*)self)[0xb9] = dependency_CCanBZ_CalcRadar(self, v1);
            v2 = dependency_CCanBZ_CalcRadar(self, param1[5]);
            ((uint32_t*)self)[0xba] = v2;
            ((uint32_t*)self)[0xbb] = v2;
            v1 = param1[6];
            ((uint32_t*)self)[0xbc] = dependency_CCanBZ_CalcRadar(self, v1);
        }
        dependency_CCan_HandleRadar(self, 0);
        return;
    }
    return;
}
// 0x13b368 CCanSenova::DealRadar
extern "C" void radar_decoder_CCanSenova_DealRadar([[maybe_unused]] void* self,
                                                   [[maybe_unused]] unsigned char* param1,
                                                   [[maybe_unused]] int param2) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] unsigned int* v2;

    v2 = &((unsigned int*)self)[0xbe];
    if (param2)
        v2 = &((unsigned int*)self)[0xb7];
    v2[1] = 1;
    *v2 = 1;
    v1 = *param1;
    v2[2] = (uint32_t)dependency_CCanSenova_CalcRadar(self, v1);
    v1 = param1[1];
    v2[3] = (uint32_t)dependency_CCanSenova_CalcRadar(self, v1);
    v1 = param1[2];
    v2[4] = (uint32_t)dependency_CCanSenova_CalcRadar(self, v1);
    v1 = param1[3];
    v2[5] = (uint32_t)dependency_CCanSenova_CalcRadar(self, v1);
    v2[6] = dependency_Z12GetTickCountv();
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x13cd54 CCanHM_M5::DealRadar
extern "C" void radar_decoder_CCanHM_M5_DealRadar([[maybe_unused]] void* self,
                                                  [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint8_t v1;

    std::memset((void*)((uintptr_t)self + 0x2f8), 0, 0x1c);
    ((unsigned int*)self)[0xbe] = 1;
    ((unsigned int*)self)[0xbf] = 1;
    ((uint32_t*)self)[0xc4] = dependency_Z12GetTickCountv();
    v1 = *param1;
    ((uint32_t*)self)[0xc0] = (uint32_t)dependency_CCanHM_M5_CalcRadar(self, v1);
    v1 = param1[1];
    ((uint32_t*)self)[0xc1] = (uint32_t)dependency_CCanHM_M5_CalcRadar(self, v1);
    v1 = param1[2];
    ((uint32_t*)self)[0xc2] = (uint32_t)dependency_CCanHM_M5_CalcRadar(self, v1);
    v1 = param1[3];
    ((uint32_t*)self)[0xc3] = (uint32_t)dependency_CCanHM_M5_CalcRadar(self, v1);
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x13d4fc CCanFengshenAX7::DealRadar
extern "C" void radar_decoder_CCanFengshenAX7_DealRadar([[maybe_unused]] void* self,
                                                        [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint32_t v2;

    std::memset((void*)((uintptr_t)self + 0x2f8), 0, 0x1c);
    ((unsigned int*)self)[0xbe] = 1;
    ((unsigned int*)self)[0xbf] = 1;
    ((uint32_t*)self)[0xc4] = dependency_Z12GetTickCountv();
    v1 = *param1;
    ((uint32_t*)self)[0xc0] = (uint32_t)dependency_CCanFengshenAX7_CalcRadar(self, v1);
    v1 = param1[1];
    v2 = dependency_CCanFengshenAX7_CalcRadar(self, v1);
    ((uint32_t*)self)[0xc1] = v2;
    ((uint32_t*)self)[0xc2] = v2;
    v1 = param1[2];
    ((uint32_t*)self)[0xc3] = (uint32_t)dependency_CCanFengshenAX7_CalcRadar(self, v1);
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x13d570 CCanFengshenAX7::DealRadar2
extern "C" void radar_decoder_CCanFengshenAX7_DealRadar2([[maybe_unused]] void* self,
                                                         [[maybe_unused]] unsigned char* param1,
                                                         [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] uint8_t v1;

    if (param2) {
        std::memset((void*)((uintptr_t)self + 0x2f8), 0, 0x1c);
        ((unsigned int*)self)[0xbe] = 1;
        ((unsigned int*)self)[0xbf] = 1;
        ((uint32_t*)self)[0xc4] = dependency_Z12GetTickCountv();
        v1 = *param1;
        ((uint32_t*)self)[0xc0] = (uint32_t)dependency_CCanFengshenAX7_CalcRadar2(self, v1);
        v1 = param1[1];
        ((uint32_t*)self)[0xc1] = (uint32_t)dependency_CCanFengshenAX7_CalcRadar2(self, v1);
        v1 = param1[2];
        ((uint32_t*)self)[0xc2] = (uint32_t)dependency_CCanFengshenAX7_CalcRadar2(self, v1);
        v1 = param1[3];
        ((uint32_t*)self)[0xc3] = (uint32_t)dependency_CCanFengshenAX7_CalcRadar2(self, v1);
    } else {
        ((unsigned int*)self)[0xb7] = 1;
        ((unsigned int*)self)[0xb8] = 1;
        ((uint32_t*)self)[0xbd] = dependency_Z12GetTickCountv();
        v1 = *param1;
        ((uint32_t*)self)[0xb9] = (uint32_t)dependency_CCanFengshenAX7_CalcRadar2(self, v1);
        v1 = param1[1];
        ((uint32_t*)self)[0xba] = (uint32_t)dependency_CCanFengshenAX7_CalcRadar2(self, v1);
        v1 = param1[2];
        ((uint32_t*)self)[0xbb] = (uint32_t)dependency_CCanFengshenAX7_CalcRadar2(self, v1);
        v1 = param1[3];
        ((uint32_t*)self)[0xbc] = (uint32_t)dependency_CCanFengshenAX7_CalcRadar2(self, v1);
    }
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x13e468 CCanCheryTiggo::DealRadar
extern "C" void radar_decoder_CCanCheryTiggo_DealRadar([[maybe_unused]] void* self,
                                                       [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint32_t v2;

    std::memset((void*)((uintptr_t)self + 0x2f8), 0, 0x1c);
    ((unsigned int*)self)[0xbe] = 1;
    ((unsigned int*)self)[0xbf] = 1;
    ((uint32_t*)self)[0xc4] = dependency_Z12GetTickCountv();
    v1 = *param1;
    ((uint32_t*)self)[0xc0] = (uint32_t)dependency_CCanCheryTiggo_CalcRadar(self, v1);
    v1 = param1[1];
    v2 = dependency_CCanCheryTiggo_CalcRadar(self, v1);
    ((uint32_t*)self)[0xc1] = v2;
    ((uint32_t*)self)[0xc2] = v2;
    v1 = param1[2];
    ((uint32_t*)self)[0xc3] = (uint32_t)dependency_CCanCheryTiggo_CalcRadar(self, v1);
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x13ebdc CCanKadjar::DealLrRadar
extern "C" void radar_decoder_CCanKadjar_DealLrRadar([[maybe_unused]] void* self,
                                                     [[maybe_unused]] unsigned char* param1,
                                                     [[maybe_unused]] int param2) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] unsigned int* v2;

    v2 = &((unsigned int*)self)[0xc5];
    if (!param2)
        v2 = &((unsigned int*)self)[0xcc];
    std::memset(v2, 0, 0x1c);
    v2[1] = 1;
    *v2 = 1;
    v1 = *param1;
    v2[2] = (uint32_t)dependency_CCanKadjar_CalcLtRadar(self, v1);
    v1 = param1[1];
    v2[3] = (uint32_t)dependency_CCanKadjar_CalcLtRadar(self, v1);
    v1 = param1[2];
    v2[4] = (uint32_t)dependency_CCanKadjar_CalcLtRadar(self, v1);
    v1 = param1[3];
    v2[5] = (uint32_t)dependency_CCanKadjar_CalcLtRadar(self, v1);
    v2[6] = dependency_Z12GetTickCountv();
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x13f450 CCanKadjar::DealRadar
extern "C" void radar_decoder_CCanKadjar_DealRadar([[maybe_unused]] void* self,
                                                   [[maybe_unused]] unsigned char* param1,
                                                   [[maybe_unused]] int param2) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] unsigned int* v2;

    v2 = &((unsigned int*)self)[0xb7];
    if (!param2)
        v2 = &((unsigned int*)self)[0xbe];
    std::memset(v2, 0, 0x1c);
    v2[1] = 1;
    *v2 = 1;
    v1 = *param1;
    v2[2] = (uint32_t)dependency_CCanKadjar_CalcRadar(self, v1);
    v1 = param1[1];
    v2[3] = (uint32_t)dependency_CCanKadjar_CalcRadar(self, v1);
    v1 = param1[2];
    v2[4] = (uint32_t)dependency_CCanKadjar_CalcRadar(self, v1);
    v1 = param1[3];
    v2[5] = (uint32_t)dependency_CCanKadjar_CalcRadar(self, v1);
    v2[6] = dependency_Z12GetTickCountv();
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x13f88a CCanKadjar::DealRadarVol
extern "C" void radar_decoder_CCanKadjar_DealRadarVol([[maybe_unused]] void* self) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint32_t v2;

    v2 = dependency_Z12GetTickCountv();
    if (((int32_t*)self)[0x3f6] + 3000U < v2) {
        ((uint32_t*)self)[0x3f6] = v2;
        v1 = dependency_GetCans(0x53);
        v2 = v1 & 0xf;
        if (v1 & 0xf)
            v2 = 1;
        dependency_CCanKadjar_RadarVol(self, 0, v2);
        dependency_CCanKadjar_RadarVol(self, 1, (uint32_t)(dependency_GetCans(0x53) >> 4 != 0));
        return;
    }
    return;
}
// 0x13fb78 CCanSLOutLander::DealRadar
extern "C" void radar_decoder_CCanSLOutLander_DealRadar([[maybe_unused]] void* self,
                                                        [[maybe_unused]] int param1,
                                                        [[maybe_unused]] unsigned char* param2) {
    [[maybe_unused]] uint8_t arg1;
    uint8_t arg1_00;
    uint8_t arg1_01;
    uint8_t arg1_02;
    [[maybe_unused]] unsigned int* v1;

    arg1 = *param2;
    v1 = &((unsigned int*)self)[0xbe];
    arg1_00 = param2[3];
    arg1_02 = param2[1];
    arg1_01 = param2[2];
    if (param1) {
        v1 = &((unsigned int*)self)[0xb7];
        arg1_02 = arg1;
        arg1_01 = arg1_00;
    }
    v1[1] = 1;
    *v1 = 1;
    v1[2] = (uint32_t)dependency_CCanSLOutLander_calcRadar(self, arg1);
    v1[3] = (uint32_t)dependency_CCanSLOutLander_calcRadar(self, arg1_02);
    v1[4] = (uint32_t)dependency_CCanSLOutLander_calcRadar(self, arg1_01);
    v1[5] = (uint32_t)dependency_CCanSLOutLander_calcRadar(self, arg1_00);
    v1[6] = dependency_Z12GetTickCountv();
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x1410a6 CCanCheryAiRuize::DealRadar
extern "C" void radar_decoder_CCanCheryAiRuize_DealRadar([[maybe_unused]] void* self,
                                                         [[maybe_unused]] unsigned char* param1,
                                                         [[maybe_unused]] int param2) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] unsigned int* v2;

    v2 = &((unsigned int*)self)[0xbe];
    if (param2)
        v2 = &((unsigned int*)self)[0xb7];
    std::memset(v2, 0, 0x1c);
    v2[1] = 1;
    *v2 = 1;
    v2[6] = dependency_Z12GetTickCountv();
    v1 = *param1;
    v2[2] = dependency_CCanCheryAiRuize_CalcRadar(self, v1);
    v1 = param1[1];
    v2[3] = dependency_CCanCheryAiRuize_CalcRadar(self, v1);
    v1 = param1[2];
    v2[4] = dependency_CCanCheryAiRuize_CalcRadar(self, v1);
    v1 = param1[3];
    v2[5] = dependency_CCanCheryAiRuize_CalcRadar(self, v1);
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x141a1e CCanZHV3::DealRadar
extern "C" void radar_decoder_CCanZHV3_DealRadar([[maybe_unused]] void* self,
                                                 [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint8_t v1;

    std::memset((void*)((uintptr_t)self + 0x2f8), 0, 0x1c);
    ((unsigned int*)self)[0xbe] = 1;
    ((unsigned int*)self)[0xbf] = 1;
    ((uint32_t*)self)[0xc4] = dependency_Z12GetTickCountv();
    v1 = *param1;
    ((uint32_t*)self)[0xc0] = dependency_CCanZHV3_CalcRadar(self, v1);
    v1 = param1[1];
    ((uint32_t*)self)[0xc1] = dependency_CCanZHV3_CalcRadar(self, v1);
    v1 = param1[2];
    ((uint32_t*)self)[0xc2] = dependency_CCanZHV3_CalcRadar(self, v1);
    v1 = param1[3];
    ((uint32_t*)self)[0xc3] = dependency_CCanZHV3_CalcRadar(self, v1);
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x142a7e CCanZtDMx5::DealRadar
extern "C" void radar_decoder_CCanZtDMx5_DealRadar([[maybe_unused]] void* self,
                                                   [[maybe_unused]] unsigned char* param1,
                                                   [[maybe_unused]] int param2) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] unsigned int* v2;

    v2 = &((unsigned int*)self)[0xbe];
    if (param2)
        v2 = &((unsigned int*)self)[0xb7];
    v2[1] = 1;
    *v2 = 1;
    v1 = *param1;
    v2[2] = dependency_CCanZtDMx5_CalcRadar(self, v1, param2);
    v1 = param1[1];
    v2[3] = dependency_CCanZtDMx5_CalcRadar(self, v1, param2);
    v1 = param1[2];
    v2[4] = dependency_CCanZtDMx5_CalcRadar(self, v1, param2);
    v1 = param1[3];
    v2[5] = dependency_CCanZtDMx5_CalcRadar(self, v1, param2);
    v2[6] = dependency_Z12GetTickCountv();
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x142af2 CCanZtDMx5::DealRadar2
extern "C" void radar_decoder_CCanZtDMx5_DealRadar2([[maybe_unused]] void* self,
                                                    [[maybe_unused]] unsigned char* param1,
                                                    [[maybe_unused]] int param2) {
    [[maybe_unused]] int32_t v1;
    [[maybe_unused]] uint8_t v2;
    [[maybe_unused]] unsigned int* v3;

    if (dependency_CCan_GetCanSubType(self) == 6) {
        v1 = (param2) ? 0x2dc : 0x2f8;
        ;
        v3 = (unsigned int*)((uintptr_t)self + v1);
        v3[1] = 1;
        *v3 = 1;
        v2 = *param1;
        v3[2] = dependency_CCanZtDMx5_CalcRadar2(self, v2);
        v2 = param1[1];
        v3[3] = dependency_CCanZtDMx5_CalcRadar2(self, v2);
        v2 = param1[2];
        v3[4] = dependency_CCanZtDMx5_CalcRadar2(self, v2);
        v2 = param1[3];
        v3[5] = dependency_CCanZtDMx5_CalcRadar2(self, v2);
        v3[6] = dependency_Z12GetTickCountv();
        dependency_CCan_HandleRadar(self, 0);
        return;
    }
    return;
}
// 0x143b04 CCanBZC200::DealRadar
extern "C" void radar_decoder_CCanBZC200_DealRadar([[maybe_unused]] void* self,
                                                   [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint32_t v2;

    std::memset((void*)((uintptr_t)self + 0x2dc), 0, 0x1c);
    ((unsigned int*)self)[0xb7] = 1;
    ((unsigned int*)self)[0xb8] = 1;
    v1 = *param1;
    v2 = dependency_CCanBZC200_CalcRadar(self, v1);
    ((uint32_t*)self)[0xb9] = v2;
    ((uint32_t*)self)[0xba] = v2;
    v1 = param1[1];
    v2 = dependency_CCanBZC200_CalcRadar(self, v1);
    ((uint32_t*)self)[0xbb] = v2;
    ((uint32_t*)self)[0xbc] = v2;
    ((uint32_t*)self)[0xbd] = dependency_Z12GetTickCountv();
    std::memset((void*)((uintptr_t)self + 0x2f8), 0, 0x1c);
    ((unsigned int*)self)[0xbe] = 1;
    ((unsigned int*)self)[0xbf] = 1;
    v1 = param1[2];
    v2 = dependency_CCanBZC200_CalcRadar(self, v1);
    ((uint32_t*)self)[0xc0] = v2;
    ((uint32_t*)self)[0xc1] = v2;
    v1 = param1[3];
    v2 = dependency_CCanBZC200_CalcRadar(self, v1);
    ((uint32_t*)self)[0xc2] = v2;
    ((uint32_t*)self)[0xc3] = v2;
    ((uint32_t*)self)[0xc4] = dependency_Z12GetTickCountv();
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x14423e CCanBMW_Mini::DealRadar
extern "C" void radar_decoder_CCanBMW_Mini_DealRadar([[maybe_unused]] void* self,
                                                     [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint8_t v1;

    ((unsigned int*)self)[0xb7] = 1;
    ((unsigned int*)self)[0xb8] = 1;
    ((uint32_t*)self)[0xbd] = dependency_Z12GetTickCountv();
    v1 = param1[1];
    ((uint32_t*)self)[0xb9] = (uint32_t)dependency_CCanBMW_Mini_CalcRadar(self, v1, 1);
    v1 = param1[2];
    ((uint32_t*)self)[0xba] = (uint32_t)dependency_CCanBMW_Mini_CalcRadar(self, v1, 1);
    v1 = param1[3];
    ((uint32_t*)self)[0xbb] = (uint32_t)dependency_CCanBMW_Mini_CalcRadar(self, v1, 1);
    v1 = dependency_CCanBMW_Mini_CalcRadar(self, param1[4], 1);
    ((unsigned int*)self)[0xbe] = 1;
    ((unsigned int*)self)[0xbf] = 1;
    ((uint32_t*)self)[0xbc] = (uint32_t)v1;
    ((uint32_t*)self)[0xc4] = dependency_Z12GetTickCountv();
    v1 = param1[5];
    ((uint32_t*)self)[0xc0] = (uint32_t)dependency_CCanBMW_Mini_CalcRadar(self, v1, 0);
    v1 = param1[6];
    ((uint32_t*)self)[0xc1] = (uint32_t)dependency_CCanBMW_Mini_CalcRadar(self, v1, 0);
    v1 = param1[7];
    ((uint32_t*)self)[0xc2] = (uint32_t)dependency_CCanBMW_Mini_CalcRadar(self, v1, 0);
    v1 = param1[8];
    ((uint32_t*)self)[0xc3] = (uint32_t)dependency_CCanBMW_Mini_CalcRadar(self, v1, 0);
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x145e96 CCanDfFg580::DealRadar
extern "C" void radar_decoder_CCanDfFg580_DealRadar([[maybe_unused]] void* self,
                                                    [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint8_t v1;

    if (param1[10]) {
        std::memset((void*)((uintptr_t)self + 0x2f8), 0, 0x1c);
        ((unsigned int*)self)[0xbe] = 1;
        ((unsigned int*)self)[0xbf] = 1;
        ((uint32_t*)self)[0xc4] = dependency_Z12GetTickCountv();
        v1 = *param1;
        ((uint32_t*)self)[0xc0] = (uint32_t)dependency_CCanDfFg580_CalcRadar(self, v1, 8);
        v1 = param1[1];
        ((uint32_t*)self)[0xc1] = (uint32_t)dependency_CCanDfFg580_CalcRadar(self, v1, 8);
        v1 = param1[2];
        ((uint32_t*)self)[0xc2] = (uint32_t)dependency_CCanDfFg580_CalcRadar(self, v1, 8);
        v1 = param1[3];
        ((uint32_t*)self)[0xc3] = (uint32_t)dependency_CCanDfFg580_CalcRadar(self, v1, 8);
        std::memset((void*)((uintptr_t)self + 0x2dc), 0, 0x1c);
        ((unsigned int*)self)[0xb7] = 1;
        ((unsigned int*)self)[0xb8] = 1;
        ((uint32_t*)self)[0xbd] = dependency_Z12GetTickCountv();
        v1 = param1[4];
        ((uint32_t*)self)[0xb9] = (uint32_t)dependency_CCanDfFg580_CalcRadar(self, v1, 2);
        v1 = param1[7];
        ((uint32_t*)self)[0xbc] = (uint32_t)dependency_CCanDfFg580_CalcRadar(self, v1, 2);
        dependency_CCan_HandleRadar(self, 0);
        return;
    }
    return;
}
// 0x146628 CCanMZD3_Cx4::DealRadar
extern "C" void radar_decoder_CCanMZD3_Cx4_DealRadar([[maybe_unused]] void* self,
                                                     [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint32_t v2;

    std::memset((void*)((uintptr_t)self + 0x2dc), 0, 0x1c);
    ((unsigned int*)self)[0xb7] = 1;
    ((unsigned int*)self)[0xb8] = 1;
    v1 = param1[1];
    ((uint32_t*)self)[0xb9] = (uint32_t)dependency_CCanMZD3_Cx4_CalcRadar(self, v1);
    v1 = param1[2];
    v2 = dependency_CCanMZD3_Cx4_CalcRadar(self, v1);
    ((uint32_t*)self)[0xba] = v2;
    ((uint32_t*)self)[0xbb] = v2;
    v1 = param1[3];
    ((uint32_t*)self)[0xbc] = (uint32_t)dependency_CCanMZD3_Cx4_CalcRadar(self, v1);
    ((uint32_t*)self)[0xbd] = dependency_Z12GetTickCountv();
    std::memset((void*)((uintptr_t)self + 0x2f8), 0, 0x1c);
    ((unsigned int*)self)[0xbe] = 1;
    ((unsigned int*)self)[0xbf] = 1;
    v1 = param1[4];
    ((uint32_t*)self)[0xc0] = (uint32_t)dependency_CCanMZD3_Cx4_CalcRadar(self, v1);
    v1 = param1[5];
    v2 = dependency_CCanMZD3_Cx4_CalcRadar(self, v1);
    ((uint32_t*)self)[0xc1] = v2;
    ((uint32_t*)self)[0xc2] = v2;
    v1 = param1[6];
    ((uint32_t*)self)[0xc3] = (uint32_t)dependency_CCanMZD3_Cx4_CalcRadar(self, v1);
    ((uint32_t*)self)[0xc4] = dependency_Z12GetTickCountv();
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x146ba0 CCanDffg::DealRadar
extern "C" void radar_decoder_CCanDffg_DealRadar([[maybe_unused]] void* self,
                                                 [[maybe_unused]] unsigned char* param1,
                                                 [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint32_t v2;

    if (param2) {
        std::memset((void*)((uintptr_t)self + 0x2f8), 0, 0x1c);
        ((unsigned int*)self)[0xbe] = 1;
        ((unsigned int*)self)[0xbf] = 1;
        v1 = *param1;
        ((uint32_t*)self)[0xc0] = dependency_CCanDffg_CalcRadar(self, v1, 1);
        v1 = param1[1];
        ((uint32_t*)self)[0xc1] = dependency_CCanDffg_CalcRadar(self, v1, 1);
        v1 = param1[2];
        ((uint32_t*)self)[0xc2] = dependency_CCanDffg_CalcRadar(self, v1, 1);
        v1 = param1[3];
        ((uint32_t*)self)[0xc3] = dependency_CCanDffg_CalcRadar(self, v1, 1);
        ((uint32_t*)self)[0xc4] = dependency_Z12GetTickCountv();
    } else {
        std::memset((void*)((uintptr_t)self + 0x2f8), 0, 0x1c);
        ((unsigned int*)self)[0xbe] = 1;
        ((unsigned int*)self)[0xbf] = 1;
        v2 = dependency_CCanDffg_CalcRadar(self, *param1, 0);
        ((uint32_t*)self)[0xc0] = v2;
        ((uint32_t*)self)[0xc1] = v2;
        v2 = dependency_CCanDffg_CalcRadar(self, param1[1], 0);
        ((uint32_t*)self)[0xc2] = v2;
        ((uint32_t*)self)[0xc3] = v2;
        ((uint32_t*)self)[0xc4] = dependency_Z12GetTickCountv();
    }
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x146c50 CCanDffg::DealForeRadar
extern "C" void radar_decoder_CCanDffg_DealForeRadar([[maybe_unused]] void* self,
                                                     [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint8_t v1;

    std::memset((void*)((uintptr_t)self + 0x2dc), 0, 0x1c);
    ((unsigned int*)self)[0xb7] = 1;
    ((unsigned int*)self)[0xb8] = 1;
    v1 = *param1;
    ((uint32_t*)self)[0xb9] = dependency_CCanDffg_CalcRadar(self, v1, 0);
    v1 = param1[1];
    ((uint32_t*)self)[0xba] = dependency_CCanDffg_CalcRadar(self, v1, 0);
    v1 = param1[2];
    ((uint32_t*)self)[0xbb] = dependency_CCanDffg_CalcRadar(self, v1, 0);
    v1 = param1[3];
    ((uint32_t*)self)[0xbc] = dependency_CCanDffg_CalcRadar(self, v1, 0);
    ((uint32_t*)self)[0xbd] = dependency_Z12GetTickCountv();
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x1479bc CCanB50_2016::DealForeRadar
extern "C" void radar_decoder_CCanB50_2016_DealForeRadar([[maybe_unused]] void* self,
                                                         [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint8_t v1;

    std::memset((void*)((uintptr_t)self + 0x2dc), 0, 0x1c);
    ((unsigned int*)self)[0xb7] = 1;
    ((unsigned int*)self)[0xb8] = 1;
    ((uint32_t*)self)[0xbd] = dependency_Z12GetTickCountv();
    v1 = *param1;
    ((uint32_t*)self)[0xb9] = (uint32_t)dependency_CCanB50_2016_CalcRadar(self, v1);
    v1 = param1[1];
    ((uint32_t*)self)[0xba] = (uint32_t)dependency_CCanB50_2016_CalcRadar(self, v1);
    v1 = param1[2];
    ((uint32_t*)self)[0xbb] = (uint32_t)dependency_CCanB50_2016_CalcRadar(self, v1);
    v1 = param1[3];
    ((uint32_t*)self)[0xbc] = (uint32_t)dependency_CCanB50_2016_CalcRadar(self, v1);
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x147a1c CCanB50_2016::DealRearRadar
extern "C" void radar_decoder_CCanB50_2016_DealRearRadar([[maybe_unused]] void* self,
                                                         [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint8_t v1;

    std::memset((void*)((uintptr_t)self + 0x2f8), 0, 0x1c);
    ((unsigned int*)self)[0xbe] = 1;
    ((unsigned int*)self)[0xbf] = 1;
    ((uint32_t*)self)[0xc4] = dependency_Z12GetTickCountv();
    v1 = *param1;
    ((uint32_t*)self)[0xc0] = (uint32_t)dependency_CCanB50_2016_CalcRadar(self, v1);
    v1 = param1[1];
    ((uint32_t*)self)[0xc1] = (uint32_t)dependency_CCanB50_2016_CalcRadar(self, v1);
    v1 = param1[2];
    ((uint32_t*)self)[0xc2] = (uint32_t)dependency_CCanB50_2016_CalcRadar(self, v1);
    v1 = param1[3];
    ((uint32_t*)self)[0xc3] = (uint32_t)dependency_CCanB50_2016_CalcRadar(self, v1);
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x14863e CCanGeelyEC7::DealRadar
extern "C" void radar_decoder_CCanGeelyEC7_DealRadar([[maybe_unused]] void* self,
                                                     [[maybe_unused]] unsigned char* param1,
                                                     [[maybe_unused]] int param2) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] unsigned int* v2;

    v2 = &((unsigned int*)self)[0xbe];
    if (param2)
        v2 = &((unsigned int*)self)[0xb7];
    std::memset(v2, 0, 0x1c);
    v2[1] = 1;
    *v2 = 1;
    v2[6] = dependency_Z12GetTickCountv();
    v1 = *param1;
    v2[2] = (uint32_t)dependency_CCanGeelyEC7_CalcRadar(self, v1);
    v1 = param1[1];
    v2[3] = (uint32_t)dependency_CCanGeelyEC7_CalcRadar(self, v1);
    v1 = param1[2];
    v2[4] = (uint32_t)dependency_CCanGeelyEC7_CalcRadar(self, v1);
    v1 = param1[3];
    v2[5] = (uint32_t)dependency_CCanGeelyEC7_CalcRadar(self, v1);
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x149a44 CCanCS75::dealRadar
extern "C" void radar_decoder_CCanCS75_dealRadar([[maybe_unused]] void* self,
                                                 [[maybe_unused]] int param1,
                                                 [[maybe_unused]] unsigned char* param2) {
    [[maybe_unused]] uint8_t arg1;
    uint8_t arg1_00;
    uint8_t arg1_01;
    uint8_t arg1_02;
    [[maybe_unused]] unsigned int* v1;

    arg1 = *param2;
    v1 = &((unsigned int*)self)[0xbe];
    arg1_00 = param2[3];
    arg1_02 = param2[1];
    arg1_01 = param2[2];
    if (param1) {
        v1 = &((unsigned int*)self)[0xb7];
        arg1_02 = arg1;
        arg1_01 = arg1_00;
    }
    v1[1] = 1;
    *v1 = 1;
    v1[2] = (uint32_t)dependency_CCanCS75_calcRadar(self, arg1);
    v1[3] = (uint32_t)dependency_CCanCS75_calcRadar(self, arg1_02);
    v1[4] = (uint32_t)dependency_CCanCS75_calcRadar(self, arg1_01);
    v1[5] = (uint32_t)dependency_CCanCS75_calcRadar(self, arg1_00);
    v1[6] = dependency_Z12GetTickCountv();
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x149abe CCanCS75::dealRadar2
extern "C" void radar_decoder_CCanCS75_dealRadar2([[maybe_unused]] void* self,
                                                  [[maybe_unused]] int param1,
                                                  [[maybe_unused]] unsigned char* param2) {
    [[maybe_unused]] int32_t v1;
    [[maybe_unused]] uint8_t v2;
    [[maybe_unused]] unsigned int* v3;

    if (dependency_CCan_GetCanSubType(self) == 0xf) {
        v1 = (param1) ? 0x2dc : 0x2f8;
        ;
        v3 = (unsigned int*)((uintptr_t)self + v1);
        v3[1] = 1;
        *v3 = 1;
        v2 = *param2;
        v3[2] = (uint32_t)dependency_CCanCS75_calcRadar2(self, v2);
        v2 = param2[1];
        v3[3] = (uint32_t)dependency_CCanCS75_calcRadar2(self, v2);
        v2 = param2[2];
        v3[4] = (uint32_t)dependency_CCanCS75_calcRadar2(self, v2);
        v2 = param2[3];
        v3[5] = (uint32_t)dependency_CCanCS75_calcRadar2(self, v2);
        v3[6] = dependency_Z12GetTickCountv();
        dependency_CCan_HandleRadar(self, 0);
        return;
    }
    return;
}
// 0x14b468 CCanLifanAll::DealRadar
extern "C" void radar_decoder_CCanLifanAll_DealRadar([[maybe_unused]] void* self,
                                                     [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint8_t v1;

    std::memset((void*)((uintptr_t)self + 0x2f8), 0, 0x1c);
    ((unsigned int*)self)[0xbe] = 1;
    ((unsigned int*)self)[0xbf] = 1;
    v1 = *param1;
    ((uint32_t*)self)[0xc0] = (uint32_t)dependency_CCanLifanAll_CalcRadar(self, v1);
    v1 = param1[1];
    ((uint32_t*)self)[0xc3] = (uint32_t)dependency_CCanLifanAll_CalcRadar(self, v1);
    ((uint32_t*)self)[0xc4] = dependency_Z12GetTickCountv();
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x14bade CCanBydAs::DealRadar
extern "C" void radar_decoder_CCanBydAs_DealRadar([[maybe_unused]] void* self,
                                                  [[maybe_unused]] unsigned char* param1,
                                                  [[maybe_unused]] int param2) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] unsigned int* v2;

    v2 = &((unsigned int*)self)[0xbe];
    if (param2)
        v2 = &((unsigned int*)self)[0xb7];
    v2[1] = 1;
    *v2 = 1;
    v1 = *param1;
    v2[2] = dependency_CCanBydAs_CalcRadar(self, v1);
    v1 = param1[1];
    v2[3] = dependency_CCanBydAs_CalcRadar(self, v1);
    v1 = param1[2];
    v2[4] = dependency_CCanBydAs_CalcRadar(self, v1);
    v1 = param1[3];
    v2[5] = dependency_CCanBydAs_CalcRadar(self, v1);
    v2[6] = dependency_Z12GetTickCountv();
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x14c192 CCanCcH2::DealRadar
extern "C" void radar_decoder_CCanCcH2_DealRadar([[maybe_unused]] void* self,
                                                 [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint8_t v1;

    std::memset((void*)((uintptr_t)self + 0x2f8), 0, 0x1c);
    ((unsigned int*)self)[0xbf] = 1;
    ((unsigned int*)self)[0xbe] = 1;
    ((uint32_t*)self)[0xc4] = dependency_Z12GetTickCountv();
    v1 = *param1;
    ((uint32_t*)self)[0xc0] = dependency_CCanCcH2_CalcRadar(self, v1);
    v1 = param1[1];
    ((uint32_t*)self)[0xc1] = dependency_CCanCcH2_CalcRadar(self, v1);
    v1 = param1[2];
    ((uint32_t*)self)[0xc2] = dependency_CCanCcH2_CalcRadar(self, v1);
    v1 = param1[3];
    ((uint32_t*)self)[0xc3] = dependency_CCanCcH2_CalcRadar(self, v1);
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x14c1f2 CCanCcH2::DealRadarFore
extern "C" void radar_decoder_CCanCcH2_DealRadarFore([[maybe_unused]] void* self,
                                                     [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint8_t v1;

    std::memset((void*)((uintptr_t)self + 0x2dc), 0, 0x1c);
    ((unsigned int*)self)[0xb8] = 1;
    ((unsigned int*)self)[0xb7] = 1;
    ((uint32_t*)self)[0xbd] = dependency_Z12GetTickCountv();
    v1 = *param1;
    ((uint32_t*)self)[0xb9] = dependency_CCanCcH2_CalcRadar(self, v1);
    v1 = param1[1];
    ((uint32_t*)self)[0xba] = dependency_CCanCcH2_CalcRadar(self, v1);
    v1 = param1[2];
    ((uint32_t*)self)[0xbb] = dependency_CCanCcH2_CalcRadar(self, v1);
    v1 = param1[3];
    ((uint32_t*)self)[0xbc] = dependency_CCanCcH2_CalcRadar(self, v1);
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x14d798 CCanCC_H6::DealRadar
extern "C" void radar_decoder_CCanCC_H6_DealRadar([[maybe_unused]] void* self,
                                                  [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] bool v3;

    if ((((0xe <= param1[1]) && (0xe <= param1[2])) && (0xe <= param1[3])) &&
        (((0xe <= param1[4] && (0xe <= param1[5])) && ((0xe <= param1[6] && (0xe <= param1[7]))))))
        v3 = param1[8] <= 0xd;
    else {
        v3 = 1;
    }
    ((bool*)self)[0xf33] = v3;
    std::memset((void*)((uintptr_t)self + 0x2f8), 0, 0x1c);
    ((unsigned int*)self)[0xbe] = 1;
    ((unsigned int*)self)[0xbf] = 1;
    ((uint32_t*)self)[0xc4] = dependency_Z12GetTickCountv();
    v1 = param1[5];
    ((uint32_t*)self)[0xc0] = (uint32_t)dependency_CCanCC_H6_CalcRadar(self, v1);
    v1 = param1[6];
    ((uint32_t*)self)[0xc1] = (uint32_t)dependency_CCanCC_H6_CalcRadar(self, v1);
    v1 = param1[7];
    ((uint32_t*)self)[0xc2] = (uint32_t)dependency_CCanCC_H6_CalcRadar(self, v1);
    v1 = param1[8];
    ((uint32_t*)self)[0xc3] = (uint32_t)dependency_CCanCC_H6_CalcRadar(self, v1);
    std::memset((void*)((uintptr_t)self + 0x2dc), 0, 0x1c);
    ((unsigned int*)self)[0xb7] = 1;
    ((unsigned int*)self)[0xb8] = 1;
    v1 = param1[1];
    ((uint32_t*)self)[0xb9] = (uint32_t)dependency_CCanCC_H6_CalcRadar(self, v1);
    v1 = param1[2];
    ((uint32_t*)self)[0xba] = (uint32_t)dependency_CCanCC_H6_CalcRadar(self, v1);
    v1 = param1[3];
    ((uint32_t*)self)[0xbb] = (uint32_t)dependency_CCanCC_H6_CalcRadar(self, v1);
    v1 = param1[4];
    ((uint32_t*)self)[0xbc] = (uint32_t)dependency_CCanCC_H6_CalcRadar(self, v1);
    v2 = dependency_Z12GetTickCountv();
    ((uint32_t*)self)[0xbd] = v2;
    if (!((char*)self)[0xf33])
        return;
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x14dd68 CCanBC_VITO::DealRadar
extern "C" void radar_decoder_CCanBC_VITO_DealRadar([[maybe_unused]] void* self,
                                                    [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint8_t v2;

    v1 = *param1;
    std::memset((void*)((uintptr_t)self + 0x2f8), 0, 0x1c);
    ((unsigned int*)self)[0xbe] = 1;
    ((unsigned int*)self)[0xbf] = 1;
    ((uint32_t*)self)[0xc4] = dependency_Z12GetTickCountv();
    v2 = param1[3];
    ((uint32_t*)self)[0xc0] = dependency_CCanBC_VITO_CalcRadar(self, v2);
    v2 = param1[3];
    ((uint32_t*)self)[0xc1] = dependency_CCanBC_VITO_CalcRadar(self, v2);
    v2 = param1[4];
    ((uint32_t*)self)[0xc2] = dependency_CCanBC_VITO_CalcRadar(self, v2);
    v2 = param1[4];
    ((uint32_t*)self)[0xc3] = dependency_CCanBC_VITO_CalcRadar(self, v2);
    std::memset((void*)((uintptr_t)self + 0x2dc), 0, 0x1c);
    ((unsigned int*)self)[0xb7] = 1;
    ((unsigned int*)self)[0xb8] = 1;
    v2 = param1[1];
    ((uint32_t*)self)[0xb9] = dependency_CCanBC_VITO_CalcRadar(self, v2);
    v2 = param1[1];
    ((uint32_t*)self)[0xba] = dependency_CCanBC_VITO_CalcRadar(self, v2);
    v2 = param1[2];
    ((uint32_t*)self)[0xbb] = dependency_CCanBC_VITO_CalcRadar(self, v2);
    v2 = param1[2];
    ((uint32_t*)self)[0xbc] = dependency_CCanBC_VITO_CalcRadar(self, v2);
    ((uint32_t*)self)[0xbd] = dependency_Z12GetTickCountv();
    if ((v1 & 1) && (7 <= ((int32_t*)self)[0x3cb])) {
        dependency_CCan_HandleRadar(self, 0);
        return;
    }
    return;
}
// 0x14ee46 CCanRwRx5::DealRadar
extern "C" void radar_decoder_CCanRwRx5_DealRadar([[maybe_unused]] void* self,
                                                  [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint8_t v1;

    if (param1[10]) {
        std::memset((void*)((uintptr_t)self + 0x2f8), 0, 0x1c);
        ((unsigned int*)self)[0xbe] = 1;
        ((unsigned int*)self)[0xbf] = 1;
        ((uint32_t*)self)[0xc4] = dependency_Z12GetTickCountv();
        v1 = *param1;
        ((uint32_t*)self)[0xc0] = (uint32_t)dependency_CCanRwRx5_CalcRadar(self, v1);
        v1 = param1[1];
        ((uint32_t*)self)[0xc1] = (uint32_t)dependency_CCanRwRx5_CalcRadar(self, v1);
        v1 = param1[2];
        ((uint32_t*)self)[0xc2] = (uint32_t)dependency_CCanRwRx5_CalcRadar(self, v1);
        v1 = param1[3];
        ((uint32_t*)self)[0xc3] = (uint32_t)dependency_CCanRwRx5_CalcRadar(self, v1);
        dependency_CCan_HandleRadar(self, 0);
        return;
    }
    return;
}
// 0x14f2b2 CCanBMW_X1::DealRadar
extern "C" void radar_decoder_CCanBMW_X1_DealRadar([[maybe_unused]] void* self,
                                                   [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint32_t v1;

    ((unsigned int*)self)[0xbf] = 1;
    ((unsigned int*)self)[0xbe] = 1;
    ((uint32_t*)self)[0xc0] = (uint32_t)*param1;
    ((uint32_t*)self)[0xc1] = (uint32_t)param1[1];
    ((uint32_t*)self)[0xc2] = (uint32_t)param1[2];
    ((uint32_t*)self)[0xc3] = (uint32_t)param1[3];
    v1 = dependency_Z12GetTickCountv();
    ((unsigned int*)self)[0xb8] = 1;
    ((unsigned int*)self)[0xb7] = 1;
    ((uint32_t*)self)[0xc4] = v1;
    ((uint32_t*)self)[0xb9] = (uint32_t)param1[4];
    ((uint32_t*)self)[0xba] = (uint32_t)param1[5];
    ((uint32_t*)self)[0xbb] = (uint32_t)param1[6];
    ((uint32_t*)self)[0xbc] = (uint32_t)param1[7];
    ((uint32_t*)self)[0xbd] = dependency_Z12GetTickCountv();
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x14f758 CCanHT_X7::DealForeRadar
extern "C" void radar_decoder_CCanHT_X7_DealForeRadar([[maybe_unused]] void* self,
                                                      [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint8_t v1;

    std::memset((void*)((uintptr_t)self + 0x2dc), 0, 0x1c);
    ((unsigned int*)self)[0xb7] = 1;
    ((unsigned int*)self)[0xb8] = 1;
    ((uint32_t*)self)[0xbd] = dependency_Z12GetTickCountv();
    v1 = *param1;
    ((uint32_t*)self)[0xb9] = (uint32_t)dependency_CCanHT_X7_CalcRadar(self, v1);
    v1 = param1[1];
    ((uint32_t*)self)[0xba] = (uint32_t)dependency_CCanHT_X7_CalcRadar(self, v1);
    v1 = param1[2];
    ((uint32_t*)self)[0xbb] = (uint32_t)dependency_CCanHT_X7_CalcRadar(self, v1);
    v1 = param1[3];
    ((uint32_t*)self)[0xbc] = (uint32_t)dependency_CCanHT_X7_CalcRadar(self, v1);
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x14f7b8 CCanHT_X7::DealRearRadar
extern "C" void radar_decoder_CCanHT_X7_DealRearRadar([[maybe_unused]] void* self,
                                                      [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint8_t v1;

    std::memset((void*)((uintptr_t)self + 0x2f8), 0, 0x1c);
    ((unsigned int*)self)[0xbe] = 1;
    ((unsigned int*)self)[0xbf] = 1;
    ((uint32_t*)self)[0xc4] = dependency_Z12GetTickCountv();
    v1 = *param1;
    ((uint32_t*)self)[0xc0] = (uint32_t)dependency_CCanHT_X7_CalcRadar(self, v1);
    v1 = param1[1];
    ((uint32_t*)self)[0xc1] = (uint32_t)dependency_CCanHT_X7_CalcRadar(self, v1);
    v1 = param1[2];
    ((uint32_t*)self)[0xc2] = (uint32_t)dependency_CCanHT_X7_CalcRadar(self, v1);
    v1 = param1[3];
    ((uint32_t*)self)[0xc3] = (uint32_t)dependency_CCanHT_X7_CalcRadar(self, v1);
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x150d8a CCanGmSb::DealRadar
extern "C" void radar_decoder_CCanGmSb_DealRadar([[maybe_unused]] void* self,
                                                 [[maybe_unused]] unsigned char* param1,
                                                 [[maybe_unused]] int param2) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] unsigned int* v2;
    [[maybe_unused]] char v3;
    [[maybe_unused]] char* v4;

    if (param2) {
        v2 = &((unsigned int*)self)[0xbe];
        v4 = &((char*)self)[0x13a3];
    } else {
        v2 = &((unsigned int*)self)[0xb7];
        v4 = &((char*)self)[0x13a2];
    }
    v3 = 1;
    v2[1] = 1;
    *v2 = 1;
    v1 = *param1;
    v2[3] = dependency_CCanGmSb_CalcRadar(self, v1);
    v1 = param1[1];
    v2[4] = dependency_CCanGmSb_CalcRadar(self, v1);
    v1 = param1[2];
    v2[2] = dependency_CCanGmSb_CalcRadar(self, v1);
    v1 = param1[3];
    v2[5] = dependency_CCanGmSb_CalcRadar(self, v1);
    v2[6] = dependency_Z12GetTickCountv();
    dependency_CCan_HandleRadar(self, 0);
    if ((((!*param1) && (!param1[1])) && (!param1[2])) && (v3 = 0, param1[3]))
        v3 = 1;
    *v4 = v3;
    return;
}
// 0x1521e4 CCanGeelyBoy::DealRadar
extern "C" void radar_decoder_CCanGeelyBoy_DealRadar([[maybe_unused]] void* self,
                                                     [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint32_t v2;

    std::memset((void*)((uintptr_t)self + 0x2f8), 0, 0x1c);
    ((unsigned int*)self)[0xbe] = 1;
    ((unsigned int*)self)[0xbf] = 1;
    ((uint32_t*)self)[0xc4] = dependency_Z12GetTickCountv();
    v1 = *param1;
    ((uint32_t*)self)[0xc0] = (uint32_t)dependency_CCanGeelyBoy_CalcRadar(self, v1);
    v1 = param1[1];
    v2 = dependency_CCanGeelyBoy_CalcRadar(self, v1);
    ((uint32_t*)self)[0xc1] = v2;
    ((uint32_t*)self)[0xc2] = v2;
    v1 = param1[2];
    ((uint32_t*)self)[0xc3] = (uint32_t)dependency_CCanGeelyBoy_CalcRadar(self, v1);
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x152bf2 CCanDfJyX5::DealRadar
extern "C" void radar_decoder_CCanDfJyX5_DealRadar([[maybe_unused]] void* self,
                                                   [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint8_t v1;

    std::memset((void*)((uintptr_t)self + 0x2f8), 0, 0x1c);
    ((unsigned int*)self)[0xbe] = 1;
    ((unsigned int*)self)[0xbf] = 1;
    ((uint32_t*)self)[0xc4] = dependency_Z12GetTickCountv();
    v1 = *param1;
    ((uint32_t*)self)[0xc0] = dependency_CCanDfJyX5_CalcRadar(self, v1);
    v1 = param1[1];
    ((uint32_t*)self)[0xc1] = dependency_CCanDfJyX5_CalcRadar(self, v1);
    v1 = param1[2];
    ((uint32_t*)self)[0xc2] = dependency_CCanDfJyX5_CalcRadar(self, v1);
    v1 = param1[3];
    ((uint32_t*)self)[0xc3] = dependency_CCanDfJyX5_CalcRadar(self, v1);
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x152c52 CCanDfJyX5::DealFrontRadar
extern "C" void radar_decoder_CCanDfJyX5_DealFrontRadar([[maybe_unused]] void* self,
                                                        [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint8_t v1;

    std::memset((void*)((uintptr_t)self + 0x2dc), 0, 0x1c);
    ((unsigned int*)self)[0xb7] = 1;
    ((unsigned int*)self)[0xb8] = 1;
    ((uint32_t*)self)[0xbd] = dependency_Z12GetTickCountv();
    v1 = *param1;
    ((uint32_t*)self)[0xb9] = dependency_CCanDfJyX5_CalcRadar(self, v1);
    v1 = param1[1];
    ((uint32_t*)self)[0xba] = dependency_CCanDfJyX5_CalcRadar(self, v1);
    v1 = param1[2];
    ((uint32_t*)self)[0xbb] = dependency_CCanDfJyX5_CalcRadar(self, v1);
    v1 = param1[3];
    ((uint32_t*)self)[0xbc] = dependency_CCanDfJyX5_CalcRadar(self, v1);
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x153392 CCanBlsu::DealRadar
extern "C" void radar_decoder_CCanBlsu_DealRadar([[maybe_unused]] void* self,
                                                 [[maybe_unused]] unsigned char* param1,
                                                 [[maybe_unused]] int param2) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] unsigned int* v2;

    v2 = &((unsigned int*)self)[0xb7];
    if (!param2)
        v2 = &((unsigned int*)self)[0xbe];
    std::memset(v2, 0, 0x1c);
    v2[1] = 1;
    *v2 = 1;
    v1 = *param1;
    v2[2] = dependency_CCanBlsu_CalcRadar(self, v1);
    v1 = param1[1];
    v2[3] = dependency_CCanBlsu_CalcRadar(self, v1);
    v1 = param1[2];
    v2[4] = dependency_CCanBlsu_CalcRadar(self, v1);
    v1 = param1[3];
    v2[5] = dependency_CCanBlsu_CalcRadar(self, v1);
    v2[6] = dependency_Z12GetTickCountv();
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x1540a4 CCanAccordXbs::DealRadar
extern "C" void radar_decoder_CCanAccordXbs_DealRadar([[maybe_unused]] void* self,
                                                      [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint32_t v2;

    std::memset((void*)((uintptr_t)self + 0x2dc), 0, 0x1c);
    ((unsigned int*)self)[0xb7] = 1;
    ((unsigned int*)self)[0xb8] = 1;
    v1 = param1[1];
    ((uint32_t*)self)[0xb9] = (uint32_t)dependency_CCanAccordXbs_CalcRadar(self, v1);
    v1 = param1[2];
    v2 = dependency_CCanAccordXbs_CalcRadar(self, v1);
    ((uint32_t*)self)[0xba] = v2;
    ((uint32_t*)self)[0xbb] = v2;
    v1 = param1[3];
    ((uint32_t*)self)[0xbc] = (uint32_t)dependency_CCanAccordXbs_CalcRadar(self, v1);
    ((uint32_t*)self)[0xbd] = dependency_Z12GetTickCountv();
    std::memset((void*)((uintptr_t)self + 0x2f8), 0, 0x1c);
    ((unsigned int*)self)[0xbe] = 1;
    ((unsigned int*)self)[0xbf] = 1;
    v1 = param1[4];
    ((uint32_t*)self)[0xc0] = (uint32_t)dependency_CCanAccordXbs_CalcRadar(self, v1);
    v1 = param1[5];
    v2 = dependency_CCanAccordXbs_CalcRadar(self, v1);
    ((uint32_t*)self)[0xc1] = v2;
    ((uint32_t*)self)[0xc2] = v2;
    v1 = param1[6];
    ((uint32_t*)self)[0xc3] = (uint32_t)dependency_CCanAccordXbs_CalcRadar(self, v1);
    ((uint32_t*)self)[0xc4] = dependency_Z12GetTickCountv();
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x154772 CCanBlsuM3::DealRadar
extern "C" void radar_decoder_CCanBlsuM3_DealRadar([[maybe_unused]] void* self,
                                                   [[maybe_unused]] unsigned char* param1,
                                                   [[maybe_unused]] int param2) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] unsigned int* v2;

    v2 = &((unsigned int*)self)[0xb7];
    if (!param2)
        v2 = &((unsigned int*)self)[0xbe];
    std::memset(v2, 0, 0x1c);
    v2[1] = 1;
    *v2 = 1;
    v1 = *param1;
    v2[2] = dependency_CCanBlsuM3_CalcRadar(self, v1);
    v1 = param1[1];
    v2[3] = dependency_CCanBlsuM3_CalcRadar(self, v1);
    v1 = param1[2];
    v2[4] = dependency_CCanBlsuM3_CalcRadar(self, v1);
    v1 = param1[3];
    v2[5] = dependency_CCanBlsuM3_CalcRadar(self, v1);
    v2[6] = dependency_Z12GetTickCountv();
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x154ef8 CCanBaicEC180::DealRadar
extern "C" void radar_decoder_CCanBaicEC180_DealRadar([[maybe_unused]] void* self,
                                                      [[maybe_unused]] unsigned char* param1,
                                                      [[maybe_unused]] int param2) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] unsigned int* v2;

    v2 = &((unsigned int*)self)[0xb7];
    if (!param2)
        v2 = &((unsigned int*)self)[0xbe];
    std::memset(v2, 0, 0x1c);
    v2[1] = 1;
    *v2 = 1;
    v1 = *param1;
    v2[2] = dependency_CCanBaicEC180_CalcRadar(self, v1);
    v1 = param1[1];
    v2[3] = dependency_CCanBaicEC180_CalcRadar(self, v1);
    v1 = param1[2];
    v2[4] = dependency_CCanBaicEC180_CalcRadar(self, v1);
    v1 = param1[3];
    v2[5] = dependency_CCanBaicEC180_CalcRadar(self, v1);
    v2[6] = dependency_Z12GetTickCountv();
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x15606c CCanAccordLowXbs::DealRadar
extern "C" void radar_decoder_CCanAccordLowXbs_DealRadar([[maybe_unused]] void* self,
                                                         [[maybe_unused]] unsigned char* param1,
                                                         [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint32_t v2;

    if (param2) {
        std::memset((void*)((uintptr_t)self + 0x2dc), 0, 0x1c);
        ((unsigned int*)self)[0xb7] = 1;
        ((unsigned int*)self)[0xb8] = 1;
        v1 = param1[1];
        ((uint32_t*)self)[0xb9] = (uint32_t)dependency_CCanAccordLowXbs_CalcRadar(self, v1);
        v1 = param1[2];
        v2 = dependency_CCanAccordLowXbs_CalcRadar(self, v1);
        ((uint32_t*)self)[0xba] = v2;
        ((uint32_t*)self)[0xbb] = v2;
        v1 = param1[3];
        ((uint32_t*)self)[0xbc] = (uint32_t)dependency_CCanAccordLowXbs_CalcRadar(self, v1);
        ((uint32_t*)self)[0xbd] = dependency_Z12GetTickCountv();
    } else {
        std::memset((void*)((uintptr_t)self + 0x2f8), 0, 0x1c);
        ((unsigned int*)self)[0xbe] = 1;
        ((unsigned int*)self)[0xbf] = 1;
        v1 = param1[1];
        ((uint32_t*)self)[0xc0] = (uint32_t)dependency_CCanAccordLowXbs_CalcRadar(self, v1);
        v1 = param1[2];
        v2 = dependency_CCanAccordLowXbs_CalcRadar(self, v1);
        ((uint32_t*)self)[0xc1] = v2;
        ((uint32_t*)self)[0xc2] = v2;
        v1 = param1[3];
        ((uint32_t*)self)[0xc3] = (uint32_t)dependency_CCanAccordLowXbs_CalcRadar(self, v1);
        ((uint32_t*)self)[0xc4] = dependency_Z12GetTickCountv();
    }
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x157516 CCanKrSeries::DearRadar
extern "C" void radar_decoder_CCanKrSeries_DearRadar([[maybe_unused]] void* self,
                                                     [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] uint8_t v2;

    ((unsigned int*)self)[0xb7] = 1;
    ((unsigned int*)self)[0xb8] = 1;
    ((uint32_t*)self)[0xbd] = dependency_Z12GetTickCountv();
    v2 = *param1;
    ((uint32_t*)self)[0xb9] = dependency_CCanKrSeries_CalcRadar(self, v2 >> 6);
    v2 = *param1;
    ((uint32_t*)self)[0xba] =
        dependency_CCanKrSeries_CalcRadar(self, (uint8_t)(((uint32_t)v2 << 0x1a) >> 0x1e));
    v2 = *param1;
    ((uint32_t*)self)[0xbb] =
        dependency_CCanKrSeries_CalcRadar(self, (uint8_t)(((uint32_t)v2 << 0x1c) >> 0x1e));
    v2 = *param1 & 3;
    v1 = dependency_CCanKrSeries_CalcRadar(self, v2);
    ((unsigned int*)self)[0xbe] = 1;
    ((unsigned int*)self)[0xbf] = 1;
    ((uint32_t*)self)[0xbc] = v1;
    ((uint32_t*)self)[0xc4] = dependency_Z12GetTickCountv();
    v2 = param1[1];
    ((uint32_t*)self)[0xc0] = dependency_CCanKrSeries_CalcRadar(self, v2 >> 6);
    v2 = param1[1];
    ((uint32_t*)self)[0xc1] =
        dependency_CCanKrSeries_CalcRadar(self, (uint8_t)(((uint32_t)v2 << 0x1a) >> 0x1e));
    v2 = param1[1];
    ((uint32_t*)self)[0xc2] =
        dependency_CCanKrSeries_CalcRadar(self, (uint8_t)(((uint32_t)v2 << 0x1c) >> 0x1e));
    v2 = param1[1] & 3;
    ((uint32_t*)self)[0xc3] = dependency_CCanKrSeries_CalcRadar(self, v2);
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x1594fa CCanSailDtT60::DealRadar
extern "C" void radar_decoder_CCanSailDtT60_DealRadar([[maybe_unused]] void* self,
                                                      [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint8_t v1;

    std::memset((void*)((uintptr_t)self + 0x2f8), 0, 0x1c);
    ((unsigned int*)self)[0xbe] = 1;
    ((unsigned int*)self)[0xbf] = 1;
    ((uint32_t*)self)[0xc4] = dependency_Z12GetTickCountv();
    v1 = *param1;
    ((uint32_t*)self)[0xc0] = (uint32_t)dependency_CCanSailDtT60_CalcRadar(self, v1);
    v1 = param1[1];
    ((uint32_t*)self)[0xc1] = (uint32_t)dependency_CCanSailDtT60_CalcRadar(self, v1);
    v1 = param1[2];
    ((uint32_t*)self)[0xc2] = (uint32_t)dependency_CCanSailDtT60_CalcRadar(self, v1);
    v1 = param1[3];
    ((uint32_t*)self)[0xc3] = (uint32_t)dependency_CCanSailDtT60_CalcRadar(self, v1);
    ((uint32_t*)self)[0xc4] = dependency_Z12GetTickCountv();
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x159c14 CCanJACRefineWc::DealRadar
extern "C" void radar_decoder_CCanJACRefineWc_DealRadar([[maybe_unused]] void* self,
                                                        [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint8_t arg2;
    [[maybe_unused]] uint8_t v1;

    if (!param1[10])
        return;
    if (0xc <= ((int32_t*)self)[0x3bf])
        arg2 = param1[0xb];
    else {
        arg2 = 0;
    }
    std::memset((void*)((uintptr_t)self + 0x2f8), 0, 0x1c);
    ((unsigned int*)self)[0xbe] = 1;
    ((unsigned int*)self)[0xbf] = 1;
    ((uint32_t*)self)[0xc4] = dependency_Z12GetTickCountv();
    v1 = *param1;
    ((uint32_t*)self)[0xc0] = dependency_CCanJACRefineWc_CalcRadar(self, v1, arg2);
    v1 = param1[1];
    ((uint32_t*)self)[0xc1] = dependency_CCanJACRefineWc_CalcRadar(self, v1, arg2);
    v1 = param1[2];
    ((uint32_t*)self)[0xc2] = dependency_CCanJACRefineWc_CalcRadar(self, v1, arg2);
    v1 = param1[3];
    ((uint32_t*)self)[0xc3] = dependency_CCanJACRefineWc_CalcRadar(self, v1, arg2);
    std::memset((void*)((uintptr_t)self + 0x2dc), 0, 0x1c);
    ((unsigned int*)self)[0xb7] = 1;
    ((unsigned int*)self)[0xb8] = 1;
    ((uint32_t*)self)[0xbd] = dependency_Z12GetTickCountv();
    v1 = param1[4];
    ((uint32_t*)self)[0xb9] = dependency_CCanJACRefineWc_CalcRadar(self, v1, arg2);
    v1 = param1[5];
    ((uint32_t*)self)[0xba] = dependency_CCanJACRefineWc_CalcRadar(self, v1, arg2);
    v1 = param1[6];
    ((uint32_t*)self)[0xbb] = dependency_CCanJACRefineWc_CalcRadar(self, v1, arg2);
    v1 = param1[7];
    ((uint32_t*)self)[0xbc] = dependency_CCanJACRefineWc_CalcRadar(self, v1, arg2);
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x15a2c0 CCanMZD_CX5::dealRadar
extern "C" void radar_decoder_CCanMZD_CX5_dealRadar([[maybe_unused]] void* self,
                                                    [[maybe_unused]] unsigned char* param1,
                                                    [[maybe_unused]] int param2) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] unsigned int* v2;

    v2 = &((unsigned int*)self)[0xb7];
    if (!param2)
        v2 = &((unsigned int*)self)[0xbe];
    std::memset(v2, 0, 0x1c);
    v2[1] = 1;
    *v2 = 1;
    v1 = *param1;
    v2[2] = (uint32_t)dependency_CCanMZD_CX5_calcRadar(self, v1);
    v1 = param1[1];
    v2[3] = (uint32_t)dependency_CCanMZD_CX5_calcRadar(self, v1);
    v1 = param1[2];
    v2[4] = (uint32_t)dependency_CCanMZD_CX5_calcRadar(self, v1);
    v1 = param1[3];
    v2[5] = (uint32_t)dependency_CCanMZD_CX5_calcRadar(self, v1);
    v2[6] = dependency_Z12GetTickCountv();
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x15ba78 CCanChrOthXbs::DealRadar
extern "C" void radar_decoder_CCanChrOthXbs_DealRadar([[maybe_unused]] void* self,
                                                      [[maybe_unused]] unsigned char* param1,
                                                      [[maybe_unused]] int param2) {
    [[maybe_unused]] uint8_t arg2;
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] unsigned int* v2;

    if (*param1) {
        if (param2) {
            v2 = &((unsigned int*)self)[0xb7];
            arg2 = 4;
            std::memset(v2, 0, 0x1c);
        } else {
            v2 = &((unsigned int*)self)[0xbe];
            arg2 = 6;
            std::memset(v2, 0, 0x1c);
        }
        v2[1] = 1;
        *v2 = 1;
        v2[6] = dependency_Z12GetTickCountv();
        v1 = param1[1];
        v2[2] = (uint32_t)dependency_CCanChrOthXbs_CalcRadar(self, v1, arg2);
        v1 = param1[2];
        v2[3] = (uint32_t)dependency_CCanChrOthXbs_CalcRadar(self, v1, arg2);
        v1 = param1[3];
        v2[4] = (uint32_t)dependency_CCanChrOthXbs_CalcRadar(self, v1, arg2);
        v1 = param1[4];
        v2[5] = (uint32_t)dependency_CCanChrOthXbs_CalcRadar(self, v1, arg2);
        dependency_CCan_HandleRadar(self, 0);
        return;
    }
    return;
}
// 0x15c9e8 CCanAccord8::DealRadar
extern "C" void radar_decoder_CCanAccord8_DealRadar([[maybe_unused]] void* self,
                                                    [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint8_t v1;

    std::memset((void*)((uintptr_t)self + 0x2dc), 0, 0x1c);
    ((unsigned int*)self)[0xb7] = 1;
    ((unsigned int*)self)[0xb8] = 1;
    ((uint32_t*)self)[0xbd] = dependency_Z12GetTickCountv();
    v1 = param1[1];
    ((uint32_t*)self)[0xb9] = (uint32_t)dependency_CCanAccord8_CalcRadar(self, v1);
    v1 = param1[2];
    ((uint32_t*)self)[0xba] = (uint32_t)dependency_CCanAccord8_CalcRadar(self, v1);
    v1 = param1[3];
    ((uint32_t*)self)[0xbb] = (uint32_t)dependency_CCanAccord8_CalcRadar(self, v1);
    v1 = param1[4];
    ((uint32_t*)self)[0xbc] = (uint32_t)dependency_CCanAccord8_CalcRadar(self, v1);
    std::memset((void*)((uintptr_t)self + 0x2f8), 0, 0x1c);
    ((unsigned int*)self)[0xbe] = 1;
    ((unsigned int*)self)[0xbf] = 1;
    ((uint32_t*)self)[0xc4] = dependency_Z12GetTickCountv();
    v1 = param1[5];
    ((uint32_t*)self)[0xc0] = (uint32_t)dependency_CCanAccord8_CalcRadar(self, v1);
    v1 = param1[6];
    ((uint32_t*)self)[0xc1] = (uint32_t)dependency_CCanAccord8_CalcRadar(self, v1);
    v1 = param1[7];
    ((uint32_t*)self)[0xc2] = (uint32_t)dependency_CCanAccord8_CalcRadar(self, v1);
    v1 = param1[8];
    ((uint32_t*)self)[0xc3] = (uint32_t)dependency_CCanAccord8_CalcRadar(self, v1);
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x15d850 CCanRenaul::DealRadar
extern "C" void radar_decoder_CCanRenaul_DealRadar([[maybe_unused]] void* self,
                                                   [[maybe_unused]] unsigned char* param1,
                                                   [[maybe_unused]] int param2) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] unsigned int* v2;

    v2 = &((unsigned int*)self)[0xb7];
    if (!param2)
        v2 = &((unsigned int*)self)[0xbe];
    std::memset(v2, 0, 0x1c);
    v2[1] = 1;
    *v2 = 1;
    v1 = *param1;
    v2[2] = (uint32_t)dependency_CCanRenaul_CalcRadar(self, v1);
    v1 = param1[1];
    v2[3] = (uint32_t)dependency_CCanRenaul_CalcRadar(self, v1);
    v1 = param1[2];
    v2[4] = (uint32_t)dependency_CCanRenaul_CalcRadar(self, v1);
    v1 = param1[3];
    v2[5] = (uint32_t)dependency_CCanRenaul_CalcRadar(self, v1);
    v2[6] = dependency_Z12GetTickCountv();
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x15dfaa CCanCadillacWithCD::DealRadar
extern "C" void radar_decoder_CCanCadillacWithCD_DealRadar([[maybe_unused]] void* self,
                                                           [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint32_t v2;

    ((unsigned int*)self)[0xbe] = 1;
    ((unsigned int*)self)[0xbf] = 1;
    v2 = dependency_Z12GetTickCountv();
    ((unsigned int*)self)[0xb7] = 1;
    ((unsigned int*)self)[0xb8] = 1;
    ((uint32_t*)self)[0xc4] = v2;
    ((uint32_t*)self)[0xbd] = dependency_Z12GetTickCountv();
    v1 = *param1;
    ((uint32_t*)self)[0xc0] = dependency_CCanCadillacWithCD_CalcRadar(self, v1);
    v1 = param1[1];
    ((uint32_t*)self)[0xc1] = dependency_CCanCadillacWithCD_CalcRadar(self, v1);
    v1 = param1[2];
    ((uint32_t*)self)[0xc2] = dependency_CCanCadillacWithCD_CalcRadar(self, v1);
    v1 = param1[3];
    ((uint32_t*)self)[0xc3] = dependency_CCanCadillacWithCD_CalcRadar(self, v1);
    v1 = param1[4];
    ((uint32_t*)self)[0xb9] = dependency_CCanCadillacWithCD_CalcRadar(self, v1);
    v1 = param1[5];
    ((uint32_t*)self)[0xba] = dependency_CCanCadillacWithCD_CalcRadar(self, v1);
    v1 = param1[6];
    ((uint32_t*)self)[0xbb] = dependency_CCanCadillacWithCD_CalcRadar(self, v1);
    v1 = param1[7];
    ((uint32_t*)self)[0xbc] = dependency_CCanCadillacWithCD_CalcRadar(self, v1);
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x15f16c CCanGolfBaseXp::Deal_Radar
extern "C" void radar_decoder_CCanGolfBaseXp_Deal_Radar([[maybe_unused]] void* self,
                                                        [[maybe_unused]] unsigned char* param1,
                                                        [[maybe_unused]] int param2) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] unsigned int* v2;
    [[maybe_unused]] uint8_t v3;

    if (((char*)self)[0x14c0]) {
        v2 = &((unsigned int*)self)[0xb7];
        v3 = 0x78;
        if (!param2) {
            v2 = &((unsigned int*)self)[0xbe];
            v3 = 0xa5;
        }
        *v2 = 1;
        v2[1] = 1;
        v1 = *param1;
        v2[2] = (uint32_t)dependency_CCanGolfBaseXp_CalcRadarValue(self, v1, 0x3c);
        v1 = param1[1];
        v2[3] = (uint32_t)dependency_CCanGolfBaseXp_CalcRadarValue(self, v1, v3);
        v1 = param1[2];
        v2[4] = (uint32_t)dependency_CCanGolfBaseXp_CalcRadarValue(self, v1, v3);
        v3 = param1[3];
        v2[5] = (uint32_t)dependency_CCanGolfBaseXp_CalcRadarValue(self, v3, 0x3c);
        v2[6] = dependency_Z12GetTickCountv();
        ((char*)self)[0xf1f] = 1;
        ((char*)self)[0xf1e] = 1;
        ((uint8_t*)self)[0xf20] = param1[4] & 0xf;
        ((uint8_t*)self)[0xf21] = param1[4] >> 4;
        ((uint8_t*)self)[0xf22] = param1[5] & 0xf;
        ((uint8_t*)self)[0xf23] = param1[5] >> 4;
        dependency_CCan_HandleRadar(self, 0);
        return;
    }
    return;
}
// 0x15f296 CCanGolfBaseXp::DealLrRadar
extern "C" void radar_decoder_CCanGolfBaseXp_DealLrRadar([[maybe_unused]] void* self,
                                                         [[maybe_unused]] unsigned char* param1,
                                                         [[maybe_unused]] int param2) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] unsigned int* v2;

    if (((char*)self)[0x14c0]) {
        v2 = &((unsigned int*)self)[0xc5];
        if (!param2)
            v2 = &((unsigned int*)self)[0xcc];
        *v2 = 1;
        v2[1] = 1;
        v1 = *param1;
        v2[2] = dependency_CCanGolfBaseXp_CalcLrRadarValue(self, v1);
        v1 = param1[1];
        v2[3] = dependency_CCanGolfBaseXp_CalcLrRadarValue(self, v1);
        v1 = param1[2];
        v2[4] = dependency_CCanGolfBaseXp_CalcLrRadarValue(self, v1);
        v1 = param1[3];
        v2[5] = dependency_CCanGolfBaseXp_CalcLrRadarValue(self, v1);
        v2[6] = dependency_Z12GetTickCountv();
        dependency_CCan_HandleRadar(self, 0);
        return;
    }
    return;
}
// 0x1622a2 CCanSailDtT60Rzc::DealRadar
extern "C" void radar_decoder_CCanSailDtT60Rzc_DealRadar([[maybe_unused]] void* self,
                                                         [[maybe_unused]] unsigned char* param1,
                                                         [[maybe_unused]] int param2) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] unsigned int* v2;

    v2 = &((unsigned int*)self)[0xb7];
    if (!param2)
        v2 = &((unsigned int*)self)[0xbe];
    std::memset(v2, 0, 0x1c);
    v2[1] = 1;
    *v2 = 1;
    v1 = *param1;
    v2[2] = dependency_CCanSailDtT60Rzc_CalcRadar(self, v1);
    v1 = param1[1];
    v2[3] = dependency_CCanSailDtT60Rzc_CalcRadar(self, v1);
    v1 = param1[2];
    v2[4] = dependency_CCanSailDtT60Rzc_CalcRadar(self, v1);
    v1 = param1[3];
    v2[5] = dependency_CCanSailDtT60Rzc_CalcRadar(self, v1);
    v2[6] = dependency_Z12GetTickCountv();
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x162cec CCanPSARzc::DealRadar
extern "C" void radar_decoder_CCanPSARzc_DealRadar([[maybe_unused]] void* self,
                                                   [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] uint8_t* v3;
    [[maybe_unused]] int32_t v4;

    std::memset((void*)((uintptr_t)self + 0x2dc), 0, 0x1c);
    std::memset((void*)((uintptr_t)self + 0x2f8), 0, 0x1c);
    ((unsigned int*)self)[0x631] = 0;
    v4 = 1;
    v3 = param1;
    do {
        v3 = &v3[1];
        if (*v3 <= 4) {
            ((unsigned int*)self)[0x631] = 1;
            break;
        }
        v4 += 1;
    } while (v4 != 7);
    ((unsigned int*)self)[0xbe] = 1;
    ((unsigned int*)self)[0xbf] = 1;
    v2 = dependency_Z12GetTickCountv();
    ((unsigned int*)self)[0xb7] = 1;
    ((unsigned int*)self)[0xb8] = 1;
    ((uint32_t*)self)[0xc4] = v2;
    ((uint32_t*)self)[0xbd] = dependency_Z12GetTickCountv();
    v1 = param1[1];
    ((uint32_t*)self)[0xc0] = dependency_CCanPSARzc_CalcRadar(self, v1);
    v2 = dependency_CCanPSARzc_CalcRadar(self, param1[2]);
    ((uint32_t*)self)[0xc1] = v2;
    ((uint32_t*)self)[0xc2] = v2;
    v2 = dependency_CCanPSARzc_CalcRadar(self, param1[3]);
    ((uint32_t*)self)[0xc3] = v2;
    if (((int32_t*)self)[0x108]) {
        v1 = param1[4];
        ((uint32_t*)self)[0xb9] = dependency_CCanPSARzc_CalcRadar(self, v1);
        v2 = dependency_CCanPSARzc_CalcRadar(self, param1[5]);
        ((uint32_t*)self)[0xba] = v2;
        ((uint32_t*)self)[0xbb] = v2;
        v1 = param1[6];
        ((uint32_t*)self)[0xbc] = dependency_CCanPSARzc_CalcRadar(self, v1);
    }
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x164d38 CCanToyotaRzc::DealRadar
extern "C" void radar_decoder_CCanToyotaRzc_DealRadar([[maybe_unused]] void* self,
                                                      [[maybe_unused]] unsigned char* param1,
                                                      [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] unsigned int* v2;

    v2 = &((unsigned int*)self)[0xbe];
    if (!param2)
        v2 = &((unsigned int*)self)[0xb7];
    std::memset(v2, 0, 0x1c);
    *v2 = 1;
    v2[1] = 1;
    v2[6] = dependency_Z12GetTickCountv();
    v1 = *param1;
    v2[2] = (uint32_t)dependency_CCanToyotaRzc_CalcRadar(self, v1);
    v1 = param1[1];
    v2[3] = (uint32_t)dependency_CCanToyotaRzc_CalcRadar(self, v1);
    v1 = param1[2];
    v2[4] = (uint32_t)dependency_CCanToyotaRzc_CalcRadar(self, v1);
    v1 = param1[3];
    v2[5] = (uint32_t)dependency_CCanToyotaRzc_CalcRadar(self, v1);
    if (param2) {
        std::memset((void*)((uintptr_t)self + 0x10a8), 0, 0x2c);
        ((unsigned int*)self)[0x42a] = 1;
        ((unsigned int*)self)[0x42b] = 1;
        ((uint32_t*)self)[0x42e] = (uint32_t)(param1[4] >> 7);
        ((uint32_t*)self)[0x433] = (param1[4] & 0x7f) >> 6;
        ((uint32_t*)self)[0x42c] = (param1[4] & 0x3f) >> 5;
        ((uint32_t*)self)[0x42d] = param1[4] & 7;
    }
    if (((int32_t*)self)[0x42c]) {
        dependency_CCan_HandleRadar(self, 0);
        return;
    }
    return;
}
// 0x1662d4 CCanTouaregWc::DealRadar
extern "C" void radar_decoder_CCanTouaregWc_DealRadar([[maybe_unused]] void* self,
                                                      [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint8_t v1;

    std::memset((void*)((uintptr_t)self + 0x2f8), 0, 0x1c);
    ((unsigned int*)self)[0xbe] = 1;
    ((unsigned int*)self)[0xbf] = 1;
    ((uint32_t*)self)[0xc4] = dependency_Z12GetTickCountv();
    v1 = *param1;
    ((uint32_t*)self)[0xc0] = (uint32_t)dependency_CCanTouaregWc_CalcRadar(self, v1);
    v1 = param1[1];
    ((uint32_t*)self)[0xc1] = (uint32_t)dependency_CCanTouaregWc_CalcRadar(self, v1);
    v1 = param1[2];
    ((uint32_t*)self)[0xc2] = (uint32_t)dependency_CCanTouaregWc_CalcRadar(self, v1);
    v1 = param1[3];
    ((uint32_t*)self)[0xc3] = (uint32_t)dependency_CCanTouaregWc_CalcRadar(self, v1);
    std::memset((void*)((uintptr_t)self + 0x2dc), 0, 0x1c);
    ((unsigned int*)self)[0xb7] = 1;
    ((unsigned int*)self)[0xb8] = 1;
    ((uint32_t*)self)[0xbd] = dependency_Z12GetTickCountv();
    v1 = param1[4];
    ((uint32_t*)self)[0xb9] = (uint32_t)dependency_CCanTouaregWc_CalcRadar(self, v1);
    v1 = param1[5];
    ((uint32_t*)self)[0xba] = (uint32_t)dependency_CCanTouaregWc_CalcRadar(self, v1);
    v1 = param1[6];
    ((uint32_t*)self)[0xbb] = (uint32_t)dependency_CCanTouaregWc_CalcRadar(self, v1);
    v1 = param1[7];
    ((uint32_t*)self)[0xbc] = (uint32_t)dependency_CCanTouaregWc_CalcRadar(self, v1);
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x167690 CCanQorosBnr::DealRadar
extern "C" void radar_decoder_CCanQorosBnr_DealRadar([[maybe_unused]] void* self,
                                                     [[maybe_unused]] unsigned char* param1,
                                                     [[maybe_unused]] int param2) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] unsigned int* v2;

    v2 = &((unsigned int*)self)[0xbe];
    if (param2)
        v2 = &((unsigned int*)self)[0xb7];
    *v2 = 1;
    v2[1] = 1;
    v1 = *param1;
    v2[2] = (uint32_t)dependency_CCanQorosBnr_CalcRadar(self, v1);
    v1 = param1[1];
    v2[3] = (uint32_t)dependency_CCanQorosBnr_CalcRadar(self, v1);
    v1 = param1[2];
    v2[4] = (uint32_t)dependency_CCanQorosBnr_CalcRadar(self, v1);
    v1 = param1[3];
    v2[5] = (uint32_t)dependency_CCanQorosBnr_CalcRadar(self, v1);
    v2[6] = dependency_Z12GetTickCountv();
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x168664 CCanRenaulKoleos::DealRadar
extern "C" void radar_decoder_CCanRenaulKoleos_DealRadar([[maybe_unused]] void* self,
                                                         [[maybe_unused]] unsigned char* param1,
                                                         [[maybe_unused]] int param2) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] unsigned int* v2;

    v2 = &((unsigned int*)self)[0xb7];
    if (!param2)
        v2 = &((unsigned int*)self)[0xbe];
    std::memset(v2, 0, 0x1c);
    v2[1] = 1;
    *v2 = 1;
    v1 = *param1;
    v2[2] = (uint32_t)dependency_CCanRenaulKoleos_CalcRadar(self, v1);
    v1 = param1[1];
    v2[3] = (uint32_t)dependency_CCanRenaulKoleos_CalcRadar(self, v1);
    v1 = param1[2];
    v2[4] = (uint32_t)dependency_CCanRenaulKoleos_CalcRadar(self, v1);
    v1 = param1[3];
    v2[5] = (uint32_t)dependency_CCanRenaulKoleos_CalcRadar(self, v1);
    v2[6] = dependency_Z12GetTickCountv();
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x168e9c CCanHanT_OD::DealForeRadar
extern "C" void radar_decoder_CCanHanT_OD_DealForeRadar([[maybe_unused]] void* self,
                                                        [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint8_t v1;

    std::memset((void*)((uintptr_t)self + 0x2dc), 0, 0x1c);
    ((unsigned int*)self)[0xb7] = 1;
    ((unsigned int*)self)[0xb8] = 1;
    ((uint32_t*)self)[0xbd] = dependency_Z12GetTickCountv();
    v1 = *param1;
    ((uint32_t*)self)[0xb9] = (uint32_t)dependency_CCanHanT_OD_CalcRadar(self, v1);
    v1 = param1[1];
    ((uint32_t*)self)[0xba] = (uint32_t)dependency_CCanHanT_OD_CalcRadar(self, v1);
    v1 = param1[2];
    ((uint32_t*)self)[0xbb] = (uint32_t)dependency_CCanHanT_OD_CalcRadar(self, v1);
    v1 = param1[3];
    ((uint32_t*)self)[0xbc] = (uint32_t)dependency_CCanHanT_OD_CalcRadar(self, v1);
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x168efc CCanHanT_OD::DealRearRadar
extern "C" void radar_decoder_CCanHanT_OD_DealRearRadar([[maybe_unused]] void* self,
                                                        [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint8_t v1;

    std::memset((void*)((uintptr_t)self + 0x2f8), 0, 0x1c);
    ((unsigned int*)self)[0xbe] = 1;
    ((unsigned int*)self)[0xbf] = 1;
    ((uint32_t*)self)[0xc4] = dependency_Z12GetTickCountv();
    v1 = *param1;
    ((uint32_t*)self)[0xc0] = (uint32_t)dependency_CCanHanT_OD_CalcRadar(self, v1);
    v1 = param1[1];
    ((uint32_t*)self)[0xc1] = (uint32_t)dependency_CCanHanT_OD_CalcRadar(self, v1);
    v1 = param1[2];
    ((uint32_t*)self)[0xc2] = (uint32_t)dependency_CCanHanT_OD_CalcRadar(self, v1);
    v1 = param1[3];
    ((uint32_t*)self)[0xc3] = (uint32_t)dependency_CCanHanT_OD_CalcRadar(self, v1);
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x169a28 CCanBenzHz::DealRadar
extern "C" void radar_decoder_CCanBenzHz_DealRadar([[maybe_unused]] void* self,
                                                   [[maybe_unused]] unsigned char* param1,
                                                   [[maybe_unused]] int param2) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] unsigned int* v2;

    v2 = &((unsigned int*)self)[0xbe];
    if (param2)
        v2 = &((unsigned int*)self)[0xb7];
    v2[1] = 1;
    *v2 = 1;
    v1 = *param1;
    v2[2] = (uint32_t)dependency_CCanBenzHz_CalcRadar(self, v1);
    v1 = param1[1];
    v2[3] = (uint32_t)dependency_CCanBenzHz_CalcRadar(self, v1);
    v1 = param1[2];
    v2[4] = (uint32_t)dependency_CCanBenzHz_CalcRadar(self, v1);
    v1 = param1[3];
    v2[5] = (uint32_t)dependency_CCanBenzHz_CalcRadar(self, v1);
    v2[6] = dependency_Z12GetTickCountv();
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x16a70a CCanBmwWithCD::DealRadar
extern "C" void radar_decoder_CCanBmwWithCD_DealRadar([[maybe_unused]] void* self,
                                                      [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint8_t v1;

    std::memset((void*)((uintptr_t)self + 0x2dc), 0, 0x1c);
    ((unsigned int*)self)[0xb7] = 1;
    ((unsigned int*)self)[0xb8] = 1;
    ((uint32_t*)self)[0xbd] = dependency_Z12GetTickCountv();
    v1 = param1[1];
    ((uint32_t*)self)[0xb9] = dependency_CCanBmwWithCD_CalcRadar(self, v1);
    v1 = param1[2];
    ((uint32_t*)self)[0xba] = dependency_CCanBmwWithCD_CalcRadar(self, v1);
    v1 = param1[3];
    ((uint32_t*)self)[0xbb] = dependency_CCanBmwWithCD_CalcRadar(self, v1);
    v1 = param1[4];
    ((uint32_t*)self)[0xbc] = dependency_CCanBmwWithCD_CalcRadar(self, v1);
    std::memset((void*)((uintptr_t)self + 0x2f8), 0, 0x1c);
    ((unsigned int*)self)[0xbe] = 1;
    ((unsigned int*)self)[0xbf] = 1;
    ((uint32_t*)self)[0xc4] = dependency_Z12GetTickCountv();
    v1 = param1[5];
    ((uint32_t*)self)[0xc0] = dependency_CCanBmwWithCD_CalcRadar(self, v1);
    v1 = param1[6];
    ((uint32_t*)self)[0xc1] = dependency_CCanBmwWithCD_CalcRadar(self, v1);
    v1 = param1[7];
    ((uint32_t*)self)[0xc2] = dependency_CCanBmwWithCD_CalcRadar(self, v1);
    v1 = param1[8];
    ((uint32_t*)self)[0xc3] = dependency_CCanBmwWithCD_CalcRadar(self, v1);
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x16b952 CCanBC_ZMYT::DealRadar
extern "C" void radar_decoder_CCanBC_ZMYT_DealRadar([[maybe_unused]] void* self,
                                                    [[maybe_unused]] unsigned char* param1,
                                                    [[maybe_unused]] int param2) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] unsigned int* v2;

    v2 = &((unsigned int*)self)[0xbe];
    if (param2)
        v2 = &((unsigned int*)self)[0xb7];
    std::memset(v2, 0, 0x1c);
    v2[1] = 1;
    *v2 = 1;
    v2[6] = dependency_Z12GetTickCountv();
    v1 = *param1;
    v2[2] = dependency_CCanBC_ZMYT_CalcRadar(self, v1, param2);
    v1 = param1[1];
    v2[3] = dependency_CCanBC_ZMYT_CalcRadar(self, v1, param2);
    v1 = param1[2];
    v2[4] = dependency_CCanBC_ZMYT_CalcRadar(self, v1, param2);
    v1 = param1[3];
    v2[5] = dependency_CCanBC_ZMYT_CalcRadar(self, v1, param2);
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x16c7ac CCanHyundaiXbs::DealRadar
extern "C" void radar_decoder_CCanHyundaiXbs_DealRadar([[maybe_unused]] void* self,
                                                       [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint8_t v1;

    std::memset((void*)((uintptr_t)self + 0x2dc), 0, 0x1c);
    ((unsigned int*)self)[0xbf] = 1;
    ((unsigned int*)self)[0xbe] = 1;
    v1 = *param1;
    ((uint32_t*)self)[0xc0] = dependency_CCanHyundaiXbs_CalcRadar(self, v1);
    v1 = param1[1];
    ((uint32_t*)self)[0xc1] = dependency_CCanHyundaiXbs_CalcRadar(self, v1);
    v1 = param1[2];
    ((uint32_t*)self)[0xc2] = dependency_CCanHyundaiXbs_CalcRadar(self, v1);
    v1 = param1[3];
    ((uint32_t*)self)[0xc3] = dependency_CCanHyundaiXbs_CalcRadar(self, v1);
    ((uint32_t*)self)[0xc4] = dependency_Z12GetTickCountv();
    std::memset((void*)((uintptr_t)self + 0x2dc), 0, 0x1c);
    ((unsigned int*)self)[0xb8] = 1;
    ((unsigned int*)self)[0xb7] = 1;
    v1 = param1[4];
    ((uint32_t*)self)[0xb9] = dependency_CCanHyundaiXbs_CalcRadar(self, v1);
    v1 = param1[5];
    ((uint32_t*)self)[0xba] = dependency_CCanHyundaiXbs_CalcRadar(self, v1);
    v1 = param1[6];
    ((uint32_t*)self)[0xbb] = dependency_CCanHyundaiXbs_CalcRadar(self, v1);
    v1 = param1[7];
    ((uint32_t*)self)[0xbc] = dependency_CCanHyundaiXbs_CalcRadar(self, v1);
    ((uint32_t*)self)[0xbd] = dependency_Z12GetTickCountv();
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x16d664 CCanGolfWc::DealRadar
extern "C" void radar_decoder_CCanGolfWc_DealRadar([[maybe_unused]] void* self,
                                                   [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint8_t v1;

    std::memset((void*)((uintptr_t)self + 0x2f8), 0, 0x1c);
    ((unsigned int*)self)[0xbe] = 1;
    ((unsigned int*)self)[0xbf] = 1;
    ((uint32_t*)self)[0xc4] = dependency_Z12GetTickCountv();
    v1 = *param1;
    ((uint32_t*)self)[0xc0] = (uint32_t)dependency_CCanGolfWc_CalcRadar(self, v1);
    v1 = param1[1];
    ((uint32_t*)self)[0xc1] = (uint32_t)dependency_CCanGolfWc_CalcRadar(self, v1);
    v1 = param1[2];
    ((uint32_t*)self)[0xc2] = (uint32_t)dependency_CCanGolfWc_CalcRadar(self, v1);
    v1 = param1[3];
    ((uint32_t*)self)[0xc3] = (uint32_t)dependency_CCanGolfWc_CalcRadar(self, v1);
    std::memset((void*)((uintptr_t)self + 0x2dc), 0, 0x1c);
    ((unsigned int*)self)[0xb7] = 1;
    ((unsigned int*)self)[0xb8] = 1;
    ((uint32_t*)self)[0xbd] = dependency_Z12GetTickCountv();
    v1 = param1[4];
    ((uint32_t*)self)[0xb9] = (uint32_t)dependency_CCanGolfWc_CalcRadar(self, v1);
    v1 = param1[5];
    ((uint32_t*)self)[0xba] = (uint32_t)dependency_CCanGolfWc_CalcRadar(self, v1);
    v1 = param1[6];
    ((uint32_t*)self)[0xbb] = (uint32_t)dependency_CCanGolfWc_CalcRadar(self, v1);
    v1 = param1[7];
    ((uint32_t*)self)[0xbc] = (uint32_t)dependency_CCanGolfWc_CalcRadar(self, v1);
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x16d79c CCanGolfWc::DealLrRadar
extern "C" void radar_decoder_CCanGolfWc_DealLrRadar([[maybe_unused]] void* self,
                                                     [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint8_t v1;

    std::memset((void*)((uintptr_t)self + 0x330), 0, 0x1c);
    ((unsigned int*)self)[0xcc] = 1;
    ((unsigned int*)self)[0xcd] = 1;
    ((uint32_t*)self)[0xd2] = dependency_Z12GetTickCountv();
    v1 = *param1;
    ((uint32_t*)self)[0xce] = dependency_CCanGolfWc_CalcLtRadar(self, v1);
    v1 = param1[1];
    ((uint32_t*)self)[0xcf] = dependency_CCanGolfWc_CalcLtRadar(self, v1);
    v1 = param1[2];
    ((uint32_t*)self)[0xd0] = dependency_CCanGolfWc_CalcLtRadar(self, v1);
    v1 = param1[3];
    ((uint32_t*)self)[0xd1] = dependency_CCanGolfWc_CalcLtRadar(self, v1);
    std::memset((void*)((uintptr_t)self + 0x314), 0, 0x1c);
    ((unsigned int*)self)[0xc5] = 1;
    ((unsigned int*)self)[0xc6] = 1;
    ((uint32_t*)self)[0xcb] = dependency_Z12GetTickCountv();
    v1 = param1[4];
    ((uint32_t*)self)[199] = dependency_CCanGolfWc_CalcLtRadar(self, v1);
    v1 = param1[5];
    ((uint32_t*)self)[200] = dependency_CCanGolfWc_CalcLtRadar(self, v1);
    v1 = param1[6];
    ((uint32_t*)self)[0xc9] = dependency_CCanGolfWc_CalcLtRadar(self, v1);
    v1 = param1[7];
    ((uint32_t*)self)[0xca] = dependency_CCanGolfWc_CalcLtRadar(self, v1);
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x16f648 CCanVwWc::DealRadarEx
extern "C" void radar_decoder_CCanVwWc_DealRadarEx([[maybe_unused]] void* self,
                                                   [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint8_t v1;

    ((char*)self)[0xf44] = 1;
    ((char*)self)[0xf45] = 1;
    v1 = *param1;
    ((uint32_t*)self)[0x3d2] = (uint32_t)dependency_CCanVwWc_CalcRadar(self, v1);
    v1 = param1[1];
    ((uint32_t*)self)[0x3d3] = (uint32_t)dependency_CCanVwWc_CalcRadar(self, v1);
    v1 = param1[2];
    ((uint32_t*)self)[0x3d4] = (uint32_t)dependency_CCanVwWc_CalcRadar(self, v1);
    v1 = param1[3];
    ((uint32_t*)self)[0x3d5] = (uint32_t)dependency_CCanVwWc_CalcRadar(self, v1);
    v1 = param1[4];
    ((uint32_t*)self)[0x3d6] = (uint32_t)dependency_CCanVwWc_CalcRadar(self, v1);
    v1 = param1[5];
    ((uint32_t*)self)[0x3d7] = (uint32_t)dependency_CCanVwWc_CalcRadar(self, v1);
    v1 = param1[6];
    ((uint32_t*)self)[0x3d8] = (uint32_t)dependency_CCanVwWc_CalcRadar(self, v1);
    v1 = param1[7];
    ((uint32_t*)self)[0x3d9] = (uint32_t)dependency_CCanVwWc_CalcRadar(self, v1);
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x16ff4c CCanToyotaWc::DealRadar
extern "C" void radar_decoder_CCanToyotaWc_DealRadar([[maybe_unused]] void* self,
                                                     [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint8_t v1;

    std::memset((void*)((uintptr_t)self + 0x2f8), 0, 0x1c);
    ((unsigned int*)self)[0xbe] = 1;
    ((unsigned int*)self)[0xbf] = 1;
    ((uint32_t*)self)[0xc4] = dependency_Z12GetTickCountv();
    if (param1[10]) {
        v1 = *param1;
        ((uint32_t*)self)[0xc0] = (uint32_t)dependency_CCanToyotaWc_CalcRadar(self, v1);
        v1 = param1[1];
        ((uint32_t*)self)[0xc1] = (uint32_t)dependency_CCanToyotaWc_CalcRadar(self, v1);
        v1 = param1[1];
        ((uint32_t*)self)[0xc2] = (uint32_t)dependency_CCanToyotaWc_CalcRadar(self, v1);
        if (dependency_CCan_GetCanSubType(self) == 10) {
            v1 = param1[2];
            ((uint32_t*)self)[0xc2] = (uint32_t)dependency_CCanToyotaWc_CalcRadar(self, v1);
        }
        v1 = param1[3];
        ((uint32_t*)self)[0xc3] = (uint32_t)dependency_CCanToyotaWc_CalcRadar(self, v1);
    }
    std::memset((void*)((uintptr_t)self + 0x2dc), 0, 0x1c);
    ((unsigned int*)self)[0xb7] = 1;
    ((unsigned int*)self)[0xb8] = 1;
    ((uint32_t*)self)[0xbd] = dependency_Z12GetTickCountv();
    if (param1[10]) {
        v1 = param1[4];
        ((uint32_t*)self)[0xb9] = (uint32_t)dependency_CCanToyotaWc_CalcRadar(self, v1);
        v1 = param1[5];
        ((uint32_t*)self)[0xba] = (uint32_t)dependency_CCanToyotaWc_CalcRadar(self, v1);
        v1 = param1[5];
        ((uint32_t*)self)[0xbb] = (uint32_t)dependency_CCanToyotaWc_CalcRadar(self, v1);
        v1 = param1[7];
        ((uint32_t*)self)[0xbc] = (uint32_t)dependency_CCanToyotaWc_CalcRadar(self, v1);
    }
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x171608 CCanSciRzc::DealRadar
extern "C" void radar_decoder_CCanSciRzc_DealRadar([[maybe_unused]] void* self,
                                                   [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint8_t arg2;
    [[maybe_unused]] uint8_t v1;

    std::memset((void*)((uintptr_t)self + 0x2f8), 0, 0x1c);
    ((unsigned int*)self)[0xbe] = 1;
    arg2 = 0xff;
    ((unsigned int*)self)[0xbf] = 1;
    if (!*param1)
        arg2 = param1[1];
    ((uint32_t*)self)[0xc4] = dependency_Z12GetTickCountv();
    v1 = param1[2];
    ((uint32_t*)self)[0xc0] = (uint32_t)dependency_CCanSciRzc_CalcRadar(self, v1, arg2);
    v1 = param1[3];
    ((uint32_t*)self)[0xc1] = (uint32_t)dependency_CCanSciRzc_CalcRadar(self, v1, arg2);
    v1 = param1[4];
    ((uint32_t*)self)[0xc2] = (uint32_t)dependency_CCanSciRzc_CalcRadar(self, v1, arg2);
    v1 = param1[5];
    ((uint32_t*)self)[0xc3] = (uint32_t)dependency_CCanSciRzc_CalcRadar(self, v1, arg2);
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x1719e8 CCanFordRzc::DealRadar
extern "C" void radar_decoder_CCanFordRzc_DealRadar([[maybe_unused]] void* self,
                                                    [[maybe_unused]] unsigned char* param1,
                                                    [[maybe_unused]] int param2) {
    [[maybe_unused]] unsigned int* v1;

    v1 = &((unsigned int*)self)[0xbe];
    if (param2) {
        v1 = &((unsigned int*)self)[0xb7];
        ((unsigned int*)self)[0x5a1] = 1;
        ((unsigned int*)self)[0x5a0] = 1;
        ((uint32_t*)self)[0x5a3] = (uint32_t)param1[4];
        ((uint32_t*)self)[0x5a2] = (uint32_t)param1[5];
    }
    *v1 = 1;
    v1[1] = 1;
    v1[2] = (uint32_t)*param1;
    v1[3] = (uint32_t)param1[1];
    v1[4] = (uint32_t)param1[2];
    v1[5] = (uint32_t)param1[3];
    v1[6] = dependency_Z12GetTickCountv();
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x174956 CCanPsaWc::DealRadar
extern "C" void radar_decoder_CCanPsaWc_DealRadar([[maybe_unused]] void* self,
                                                  [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint8_t v1;

    std::memset((void*)((uintptr_t)self + 0x2f8), 0, 0x1c);
    ((unsigned int*)self)[0xbe] = 1;
    ((unsigned int*)self)[0xbf] = 1;
    ((uint32_t*)self)[0xc4] = dependency_Z12GetTickCountv();
    v1 = *param1;
    ((uint32_t*)self)[0xc0] = (uint32_t)dependency_CCanPsaWc_CalcRadar(self, v1);
    v1 = param1[1];
    ((uint32_t*)self)[0xc1] = (uint32_t)dependency_CCanPsaWc_CalcRadar(self, v1);
    v1 = param1[2];
    ((uint32_t*)self)[0xc2] = (uint32_t)dependency_CCanPsaWc_CalcRadar(self, v1);
    v1 = param1[3];
    ((uint32_t*)self)[0xc3] = (uint32_t)dependency_CCanPsaWc_CalcRadar(self, v1);
    std::memset((void*)((uintptr_t)self + 0x2dc), 0, 0x1c);
    ((unsigned int*)self)[0xb7] = 1;
    ((unsigned int*)self)[0xb8] = 1;
    ((uint32_t*)self)[0xbd] = dependency_Z12GetTickCountv();
    v1 = param1[4];
    ((uint32_t*)self)[0xb9] = (uint32_t)dependency_CCanPsaWc_CalcRadar(self, v1);
    v1 = param1[5];
    ((uint32_t*)self)[0xba] = (uint32_t)dependency_CCanPsaWc_CalcRadar(self, v1);
    v1 = param1[6];
    ((uint32_t*)self)[0xbb] = (uint32_t)dependency_CCanPsaWc_CalcRadar(self, v1);
    v1 = param1[7];
    ((uint32_t*)self)[0xbc] = (uint32_t)dependency_CCanPsaWc_CalcRadar(self, v1);
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x177120 CCanNissanWc::DealRadar
extern "C" void radar_decoder_CCanNissanWc_DealRadar([[maybe_unused]] void* self,
                                                     [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint8_t v1;

    std::memset((void*)((uintptr_t)self + 0x2f8), 0, 0x1c);
    ((unsigned int*)self)[0xbe] = 1;
    ((unsigned int*)self)[0xbf] = 1;
    ((uint32_t*)self)[0xc4] = dependency_Z12GetTickCountv();
    v1 = *param1;
    ((uint32_t*)self)[0xc0] = (uint32_t)dependency_CCanNissanWc_CalcRadar(self, v1, 1);
    v1 = param1[1];
    ((uint32_t*)self)[0xc1] = (uint32_t)dependency_CCanNissanWc_CalcRadar(self, v1, 0);
    v1 = param1[2];
    ((uint32_t*)self)[0xc2] = (uint32_t)dependency_CCanNissanWc_CalcRadar(self, v1, 0);
    v1 = param1[3];
    ((uint32_t*)self)[0xc3] = (uint32_t)dependency_CCanNissanWc_CalcRadar(self, v1, 1);
    std::memset((void*)((uintptr_t)self + 0x2dc), 0, 0x1c);
    ((unsigned int*)self)[0xb7] = 1;
    ((unsigned int*)self)[0xb8] = 1;
    ((uint32_t*)self)[0xbd] = dependency_Z12GetTickCountv();
    v1 = param1[4];
    ((uint32_t*)self)[0xb9] = (uint32_t)dependency_CCanNissanWc_CalcRadar(self, v1, 1);
    v1 = param1[5];
    ((uint32_t*)self)[0xba] = (uint32_t)dependency_CCanNissanWc_CalcRadar(self, v1, 0);
    v1 = param1[6];
    ((uint32_t*)self)[0xbb] = (uint32_t)dependency_CCanNissanWc_CalcRadar(self, v1, 0);
    v1 = param1[7];
    ((uint32_t*)self)[0xbc] = (uint32_t)dependency_CCanNissanWc_CalcRadar(self, v1, 1);
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x177fd4 CCanJACRefineOd::DealRadar
extern "C" void radar_decoder_CCanJACRefineOd_DealRadar([[maybe_unused]] void* self,
                                                        [[maybe_unused]] unsigned char* param1,
                                                        [[maybe_unused]] int param2) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] unsigned int* v2;

    v2 = &((unsigned int*)self)[0xbe];
    if (param2)
        v2 = &((unsigned int*)self)[0xb7];
    *v2 = 1;
    v2[1] = 1;
    v1 = *param1;
    v2[2] = (uint32_t)dependency_CCanJACRefineOd_CalcRadar(self, v1);
    v1 = param1[1];
    v2[3] = (uint32_t)dependency_CCanJACRefineOd_CalcRadar(self, v1);
    v1 = param1[2];
    v2[4] = (uint32_t)dependency_CCanJACRefineOd_CalcRadar(self, v1);
    v1 = param1[3];
    v2[5] = (uint32_t)dependency_CCanJACRefineOd_CalcRadar(self, v1);
    v2[6] = dependency_Z12GetTickCountv();
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x178f4c CCanGmWc::DealRadar
extern "C" void radar_decoder_CCanGmWc_DealRadar([[maybe_unused]] void* self,
                                                 [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint8_t v1;

    std::memset((void*)((uintptr_t)self + 0x2f8), 0, 0x1c);
    ((unsigned int*)self)[0xbe] = 1;
    ((unsigned int*)self)[0xbf] = 1;
    ((uint32_t*)self)[0xc4] = dependency_Z12GetTickCountv();
    v1 = *param1;
    ((uint32_t*)self)[0xc0] = (uint32_t)dependency_CCanGmWc_CalcRadar(self, v1);
    v1 = param1[1];
    ((uint32_t*)self)[0xc1] = (uint32_t)dependency_CCanGmWc_CalcRadar(self, v1);
    v1 = param1[2];
    ((uint32_t*)self)[0xc2] = (uint32_t)dependency_CCanGmWc_CalcRadar(self, v1);
    v1 = param1[3];
    ((uint32_t*)self)[0xc3] = (uint32_t)dependency_CCanGmWc_CalcRadar(self, v1);
    std::memset((void*)((uintptr_t)self + 0x2dc), 0, 0x1c);
    ((unsigned int*)self)[0xb7] = 1;
    ((unsigned int*)self)[0xb8] = 1;
    ((uint32_t*)self)[0xbd] = dependency_Z12GetTickCountv();
    v1 = param1[4];
    ((uint32_t*)self)[0xb9] = (uint32_t)dependency_CCanGmWc_CalcRadar(self, v1);
    v1 = param1[5];
    ((uint32_t*)self)[0xba] = (uint32_t)dependency_CCanGmWc_CalcRadar(self, v1);
    v1 = param1[6];
    ((uint32_t*)self)[0xbb] = (uint32_t)dependency_CCanGmWc_CalcRadar(self, v1);
    v1 = param1[7];
    ((uint32_t*)self)[0xbc] = (uint32_t)dependency_CCanGmWc_CalcRadar(self, v1);
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x179e3e CCanAudi_ZMYT::DealRadar
extern "C" void radar_decoder_CCanAudi_ZMYT_DealRadar([[maybe_unused]] void* self,
                                                      [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint8_t v1;

    std::memset((void*)((uintptr_t)self + 0x2f8), 0, 0x1c);
    ((unsigned int*)self)[0xbf] = 1;
    ((unsigned int*)self)[0xbe] = 1;
    ((uint32_t*)self)[0xc4] = dependency_Z12GetTickCountv();
    v1 = *param1;
    ((uint32_t*)self)[0xc0] = dependency_CCanAudi_ZMYT_CalcRadar(self, v1);
    v1 = param1[1];
    ((uint32_t*)self)[0xc1] = dependency_CCanAudi_ZMYT_CalcRadar(self, v1);
    v1 = param1[2];
    ((uint32_t*)self)[0xc2] = dependency_CCanAudi_ZMYT_CalcRadar(self, v1);
    v1 = param1[3];
    ((uint32_t*)self)[0xc3] = dependency_CCanAudi_ZMYT_CalcRadar(self, v1);
    std::memset((void*)((uintptr_t)self + 0x2dc), 0, 0x1c);
    ((unsigned int*)self)[0xb8] = 1;
    ((unsigned int*)self)[0xb7] = 1;
    ((uint32_t*)self)[0xbd] = dependency_Z12GetTickCountv();
    v1 = param1[4];
    ((uint32_t*)self)[0xb9] = dependency_CCanAudi_ZMYT_CalcRadar(self, v1);
    v1 = param1[5];
    ((uint32_t*)self)[0xba] = dependency_CCanAudi_ZMYT_CalcRadar(self, v1);
    v1 = param1[6];
    ((uint32_t*)self)[0xbb] = dependency_CCanAudi_ZMYT_CalcRadar(self, v1);
    v1 = param1[7];
    ((uint32_t*)self)[0xbc] = dependency_CCanAudi_ZMYT_CalcRadar(self, v1);
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x17a8c8 CCanHyundaiWc::DealRadar
extern "C" void radar_decoder_CCanHyundaiWc_DealRadar([[maybe_unused]] void* self,
                                                      [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint8_t v2;

    std::memset((void*)((uintptr_t)self + 0x2f8), 0, 0x1c);
    ((unsigned int*)self)[0xbe] = 1;
    ((unsigned int*)self)[0xbf] = 1;
    ((uint32_t*)self)[0xc4] = dependency_Z12GetTickCountv();
    if (param1[10]) {
        v1 = *param1;
        v2 = param1[0xb];
        ((uint32_t*)self)[0xc0] = (uint32_t)dependency_CCanHyundaiWc_CalcRadar(self, v1, v2);
        v1 = param1[1];
        v2 = param1[0xb];
        ((uint32_t*)self)[0xc1] = (uint32_t)dependency_CCanHyundaiWc_CalcRadar(self, v1, v2);
        v1 = param1[2];
        v2 = param1[0xb];
        ((uint32_t*)self)[0xc2] = (uint32_t)dependency_CCanHyundaiWc_CalcRadar(self, v1, v2);
        v1 = param1[3];
        v2 = param1[0xb];
        ((uint32_t*)self)[0xc3] = (uint32_t)dependency_CCanHyundaiWc_CalcRadar(self, v1, v2);
    }
    std::memset((void*)((uintptr_t)self + 0x2dc), 0, 0x1c);
    ((unsigned int*)self)[0xb7] = 1;
    ((unsigned int*)self)[0xb8] = 1;
    ((uint32_t*)self)[0xbd] = dependency_Z12GetTickCountv();
    if (param1[10]) {
        v1 = param1[4];
        v2 = param1[0xb];
        ((uint32_t*)self)[0xb9] = (uint32_t)dependency_CCanHyundaiWc_CalcRadar(self, v1, v2);
        v1 = param1[5];
        v2 = param1[0xb];
        ((uint32_t*)self)[0xba] = (uint32_t)dependency_CCanHyundaiWc_CalcRadar(self, v1, v2);
        v1 = param1[6];
        v2 = param1[0xb];
        ((uint32_t*)self)[0xbb] = (uint32_t)dependency_CCanHyundaiWc_CalcRadar(self, v1, v2);
        v1 = param1[7];
        v2 = param1[0xb];
        ((uint32_t*)self)[0xbc] = (uint32_t)dependency_CCanHyundaiWc_CalcRadar(self, v1, v2);
    }
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x17b5d0 CCanCCWc::DealRadar
extern "C" void radar_decoder_CCanCCWc_DealRadar([[maybe_unused]] void* self,
                                                 [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint8_t v2;

    std::memset((void*)((uintptr_t)self + 0x2f8), 0, 0x1c);
    ((unsigned int*)self)[0xbe] = 1;
    ((unsigned int*)self)[0xbf] = 1;
    ((uint32_t*)self)[0xc4] = dependency_Z12GetTickCountv();
    if (param1[10]) {
        v1 = *param1;
        v2 = param1[0xb];
        ((uint32_t*)self)[0xc0] = (uint32_t)dependency_CCanCCWc_CalcRadar(self, v1, v2);
        v1 = param1[1];
        v2 = param1[0xb];
        ((uint32_t*)self)[0xc1] = (uint32_t)dependency_CCanCCWc_CalcRadar(self, v1, v2);
        v1 = param1[2];
        v2 = param1[0xb];
        ((uint32_t*)self)[0xc2] = (uint32_t)dependency_CCanCCWc_CalcRadar(self, v1, v2);
        v1 = param1[3];
        v2 = param1[0xb];
        ((uint32_t*)self)[0xc3] = (uint32_t)dependency_CCanCCWc_CalcRadar(self, v1, v2);
    }
    std::memset((void*)((uintptr_t)self + 0x2dc), 0, 0x1c);
    ((unsigned int*)self)[0xb7] = 1;
    ((unsigned int*)self)[0xb8] = 1;
    ((uint32_t*)self)[0xbd] = dependency_Z12GetTickCountv();
    if (param1[10]) {
        v1 = param1[4];
        v2 = param1[0xb];
        ((uint32_t*)self)[0xb9] = (uint32_t)dependency_CCanCCWc_CalcRadar(self, v1, v2);
        v1 = param1[5];
        v2 = param1[0xb];
        ((uint32_t*)self)[0xba] = (uint32_t)dependency_CCanCCWc_CalcRadar(self, v1, v2);
        v1 = param1[6];
        v2 = param1[0xb];
        ((uint32_t*)self)[0xbb] = (uint32_t)dependency_CCanCCWc_CalcRadar(self, v1, v2);
        v1 = param1[7];
        v2 = param1[0xb];
        ((uint32_t*)self)[0xbc] = (uint32_t)dependency_CCanCCWc_CalcRadar(self, v1, v2);
    }
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x17b6b4 CCanCCWc::DealLrRadar
extern "C" void radar_decoder_CCanCCWc_DealLrRadar([[maybe_unused]] void* self,
                                                   [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint8_t v1;

    std::memset((void*)((uintptr_t)self + 0x330), 0, 0x1c);
    ((unsigned int*)self)[0xcc] = 1;
    ((unsigned int*)self)[0xcd] = 1;
    ((uint32_t*)self)[0xd2] = dependency_Z12GetTickCountv();
    if (param1[10]) {
        v1 = *param1;
        ((uint32_t*)self)[0xce] = (uint32_t)dependency_CCanCCWc_CalcLrRadar(self, v1);
        v1 = param1[3];
        ((uint32_t*)self)[0xd1] = (uint32_t)dependency_CCanCCWc_CalcLrRadar(self, v1);
    }
    std::memset((void*)((uintptr_t)self + 0x314), 0, 0x1c);
    ((unsigned int*)self)[0xc5] = 1;
    ((unsigned int*)self)[0xc6] = 1;
    ((uint32_t*)self)[0xcb] = dependency_Z12GetTickCountv();
    if (param1[10]) {
        v1 = param1[4];
        ((uint32_t*)self)[199] = (uint32_t)dependency_CCanCCWc_CalcLrRadar(self, v1);
        v1 = param1[7];
        ((uint32_t*)self)[0xca] = (uint32_t)dependency_CCanCCWc_CalcLrRadar(self, v1);
    }
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x17bb42 CCanDffgS560::DealRadar
extern "C" void radar_decoder_CCanDffgS560_DealRadar([[maybe_unused]] void* self,
                                                     [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] uint8_t v2;

    std::memset((void*)((uintptr_t)self + 0x2dc), 0, 0x1c);
    ((unsigned int*)self)[0xb7] = 1;
    ((unsigned int*)self)[0xb8] = 1;
    v1 = dependency_CCanDffgS560_CalcRadar(self, *param1 >> 4);
    ((uint32_t*)self)[0xb9] = v1;
    ((uint32_t*)self)[0xba] = v1;
    v2 = *param1 & 0xf;
    v1 = dependency_CCanDffgS560_CalcRadar(self, v2);
    ((uint32_t*)self)[0xbb] = v1;
    ((uint32_t*)self)[0xbc] = v1;
    ((uint32_t*)self)[0xbd] = dependency_Z12GetTickCountv();
    std::memset((void*)((uintptr_t)self + 0x2f8), 0, 0x1c);
    ((unsigned int*)self)[0xbe] = 1;
    ((unsigned int*)self)[0xbf] = 1;
    v2 = param1[1];
    ((uint32_t*)self)[0xc0] = dependency_CCanDffgS560_CalcRadar(self, v2 >> 4);
    v1 = dependency_CCanDffgS560_CalcRadar(self, param1[2] >> 4);
    ((uint32_t*)self)[0xc1] = v1;
    ((uint32_t*)self)[0xc2] = v1;
    v2 = param1[1] & 0xf;
    ((uint32_t*)self)[0xc3] = dependency_CCanDffgS560_CalcRadar(self, v2);
    ((uint32_t*)self)[0xc4] = dependency_Z12GetTickCountv();
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x17c504 CCanHondaWc::DealRadar
extern "C" void radar_decoder_CCanHondaWc_DealRadar([[maybe_unused]] void* self,
                                                    [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint32_t v2;

    std::memset((void*)((uintptr_t)self + 0x2f8), 0, 0x1c);
    ((unsigned int*)self)[0xbe] = 1;
    ((unsigned int*)self)[0xbf] = 1;
    ((uint32_t*)self)[0xc4] = dependency_Z12GetTickCountv();
    if (param1[10]) {
        v1 = *param1;
        ((uint32_t*)self)[0xc0] = (uint32_t)dependency_CCanHondaWc_CalcRadar(self, v1);
        v1 = param1[1];
        ((uint32_t*)self)[0xc1] = (uint32_t)dependency_CCanHondaWc_CalcRadar(self, v1);
        v1 = param1[2];
        ((uint32_t*)self)[0xc2] = (uint32_t)dependency_CCanHondaWc_CalcRadar(self, v1);
        v1 = param1[3];
        ((uint32_t*)self)[0xc3] = (uint32_t)dependency_CCanHondaWc_CalcRadar(self, v1);
    }
    std::memset((void*)((uintptr_t)self + 0x2dc), 0, 0x1c);
    ((unsigned int*)self)[0xb7] = 1;
    ((unsigned int*)self)[0xb8] = 1;
    ((uint32_t*)self)[0xbd] = dependency_Z12GetTickCountv();
    if (param1[10]) {
        v1 = param1[4];
        v2 = dependency_CCanHondaWc_CalcRadar(self, v1);
        ((uint32_t*)self)[0xb9] = v2;
        ((uint32_t*)self)[0xba] = v2;
        v1 = param1[7];
        v2 = dependency_CCanHondaWc_CalcRadar(self, v1);
        ((uint32_t*)self)[0xbb] = v2;
        ((uint32_t*)self)[0xbc] = v2;
    }
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x17dd6a CCanFordWc::DealLrRadar
extern "C" void radar_decoder_CCanFordWc_DealLrRadar([[maybe_unused]] void* self,
                                                     [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint8_t v1;

    std::memset((void*)((uintptr_t)self + 0x330), 0, 0x1c);
    ((unsigned int*)self)[0xcc] = 1;
    ((unsigned int*)self)[0xcd] = 1;
    ((uint32_t*)self)[0xd2] = dependency_Z12GetTickCountv();
    v1 = *param1;
    ((uint32_t*)self)[0xce] = dependency_CCanFordWc_CalcLtRadar(self, v1);
    v1 = param1[1];
    ((uint32_t*)self)[0xcf] = dependency_CCanFordWc_CalcLtRadar(self, v1);
    v1 = param1[2];
    ((uint32_t*)self)[0xd0] = dependency_CCanFordWc_CalcLtRadar(self, v1);
    v1 = param1[3];
    ((uint32_t*)self)[0xd1] = dependency_CCanFordWc_CalcLtRadar(self, v1);
    std::memset((void*)((uintptr_t)self + 0x314), 0, 0x1c);
    ((unsigned int*)self)[0xc5] = 1;
    ((unsigned int*)self)[0xc6] = 1;
    ((uint32_t*)self)[0xcb] = dependency_Z12GetTickCountv();
    v1 = param1[4];
    ((uint32_t*)self)[199] = dependency_CCanFordWc_CalcLtRadar(self, v1);
    v1 = param1[5];
    ((uint32_t*)self)[200] = dependency_CCanFordWc_CalcLtRadar(self, v1);
    v1 = param1[6];
    ((uint32_t*)self)[0xc9] = dependency_CCanFordWc_CalcLtRadar(self, v1);
    v1 = param1[7];
    ((uint32_t*)self)[0xca] = dependency_CCanFordWc_CalcLtRadar(self, v1);
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x17de36 CCanFordWc::DealRadar
extern "C" void radar_decoder_CCanFordWc_DealRadar([[maybe_unused]] void* self,
                                                   [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint8_t v1;

    std::memset((void*)((uintptr_t)self + 0x2f8), 0, 0x1c);
    ((unsigned int*)self)[0xbe] = 1;
    ((unsigned int*)self)[0xbf] = 1;
    ((uint32_t*)self)[0xc4] = dependency_Z12GetTickCountv();
    v1 = *param1;
    ((uint32_t*)self)[0xc0] = (uint32_t)dependency_CCanFordWc_CalcRadar(self, v1);
    v1 = param1[1];
    ((uint32_t*)self)[0xc1] = (uint32_t)dependency_CCanFordWc_CalcRadar(self, v1);
    v1 = param1[2];
    ((uint32_t*)self)[0xc2] = (uint32_t)dependency_CCanFordWc_CalcRadar(self, v1);
    v1 = param1[3];
    ((uint32_t*)self)[0xc3] = (uint32_t)dependency_CCanFordWc_CalcRadar(self, v1);
    std::memset((void*)((uintptr_t)self + 0x2dc), 0, 0x1c);
    ((unsigned int*)self)[0xb7] = 1;
    ((unsigned int*)self)[0xb8] = 1;
    ((uint32_t*)self)[0xbd] = dependency_Z12GetTickCountv();
    v1 = param1[4];
    ((uint32_t*)self)[0xb9] = (uint32_t)dependency_CCanFordWc_CalcRadar(self, v1);
    v1 = param1[5];
    ((uint32_t*)self)[0xba] = (uint32_t)dependency_CCanFordWc_CalcRadar(self, v1);
    v1 = param1[6];
    ((uint32_t*)self)[0xbb] = (uint32_t)dependency_CCanFordWc_CalcRadar(self, v1);
    v1 = param1[7];
    ((uint32_t*)self)[0xbc] = (uint32_t)dependency_CCanFordWc_CalcRadar(self, v1);
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x17f834 CCanBJ20Wc::DealRadar
extern "C" void radar_decoder_CCanBJ20Wc_DealRadar([[maybe_unused]] void* self,
                                                   [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint8_t v2;

    std::memset((void*)((uintptr_t)self + 0x2f8), 0, 0x1c);
    ((unsigned int*)self)[0xbe] = 1;
    ((unsigned int*)self)[0xbf] = 1;
    ((uint32_t*)self)[0xc4] = dependency_Z12GetTickCountv();
    if (param1[10]) {
        v1 = *param1;
        v2 = param1[0xb];
        ((uint32_t*)self)[0xc0] = (uint32_t)dependency_CCanBJ20Wc_CalcRadar(self, v1, v2);
        v1 = param1[1];
        v2 = param1[0xb];
        ((uint32_t*)self)[0xc1] = (uint32_t)dependency_CCanBJ20Wc_CalcRadar(self, v1, v2);
        v1 = param1[2];
        v2 = param1[0xb];
        ((uint32_t*)self)[0xc2] = (uint32_t)dependency_CCanBJ20Wc_CalcRadar(self, v1, v2);
        v1 = param1[3];
        v2 = param1[0xb];
        ((uint32_t*)self)[0xc3] = (uint32_t)dependency_CCanBJ20Wc_CalcRadar(self, v1, v2);
    }
    std::memset((void*)((uintptr_t)self + 0x2dc), 0, 0x1c);
    ((unsigned int*)self)[0xb7] = 1;
    ((unsigned int*)self)[0xb8] = 1;
    ((uint32_t*)self)[0xbd] = dependency_Z12GetTickCountv();
    if (param1[10]) {
        v1 = param1[4];
        v2 = param1[0xb];
        ((uint32_t*)self)[0xb9] = (uint32_t)dependency_CCanBJ20Wc_CalcRadar(self, v1, v2);
        v1 = param1[7];
        v2 = param1[0xb];
        ((uint32_t*)self)[0xbc] = (uint32_t)dependency_CCanBJ20Wc_CalcRadar(self, v1, v2);
    }
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x17fe08 CCanDFWc::DealRadar
extern "C" void radar_decoder_CCanDFWc_DealRadar([[maybe_unused]] void* self,
                                                 [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint8_t v1;

    std::memset((void*)((uintptr_t)self + 0x2f8), 0, 0x1c);
    ((unsigned int*)self)[0xbe] = 1;
    ((unsigned int*)self)[0xbf] = 1;
    ((uint32_t*)self)[0xc4] = dependency_Z12GetTickCountv();
    v1 = *param1;
    ((uint32_t*)self)[0xc0] = (uint32_t)dependency_CCanDFWc_CalcRadar(self, v1);
    v1 = param1[1];
    ((uint32_t*)self)[0xc1] = (uint32_t)dependency_CCanDFWc_CalcRadar(self, v1);
    v1 = param1[2];
    ((uint32_t*)self)[0xc2] = (uint32_t)dependency_CCanDFWc_CalcRadar(self, v1);
    v1 = param1[3];
    ((uint32_t*)self)[0xc3] = (uint32_t)dependency_CCanDFWc_CalcRadar(self, v1);
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x180684 CCanChanACs75Wc::DealRadar
extern "C" void radar_decoder_CCanChanACs75Wc_DealRadar([[maybe_unused]] void* self,
                                                        [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint8_t v1;

    std::memset((void*)((uintptr_t)self + 0x2f8), 0, 0x1c);
    ((unsigned int*)self)[0xbe] = 1;
    ((unsigned int*)self)[0xbf] = 1;
    ((uint32_t*)self)[0xc4] = dependency_Z12GetTickCountv();
    v1 = *param1;
    ((uint32_t*)self)[0xc0] = (uint32_t)dependency_CCanChanACs75Wc_CalcRadar(self, v1, 0);
    v1 = param1[1];
    ((uint32_t*)self)[0xc1] = (uint32_t)dependency_CCanChanACs75Wc_CalcRadar(self, v1, 1);
    v1 = param1[2];
    ((uint32_t*)self)[0xc2] = (uint32_t)dependency_CCanChanACs75Wc_CalcRadar(self, v1, 1);
    v1 = param1[3];
    ((uint32_t*)self)[0xc3] = (uint32_t)dependency_CCanChanACs75Wc_CalcRadar(self, v1, 0);
    std::memset((void*)((uintptr_t)self + 0x2dc), 0, 0x1c);
    ((unsigned int*)self)[0xb7] = 1;
    ((unsigned int*)self)[0xb8] = 1;
    ((uint32_t*)self)[0xbd] = dependency_Z12GetTickCountv();
    v1 = param1[4];
    ((uint32_t*)self)[0xb9] = (uint32_t)dependency_CCanChanACs75Wc_CalcRadar(self, v1, 0);
    v1 = param1[7];
    ((uint32_t*)self)[0xbc] = (uint32_t)dependency_CCanChanACs75Wc_CalcRadar(self, v1, 0);
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x180d8a CCanTrumpchiWc::DealRadar
extern "C" void radar_decoder_CCanTrumpchiWc_DealRadar([[maybe_unused]] void* self,
                                                       [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint8_t v1;

    std::memset((void*)((uintptr_t)self + 0x2f8), 0, 0x1c);
    ((unsigned int*)self)[0xbe] = 1;
    ((unsigned int*)self)[0xbf] = 1;
    ((uint32_t*)self)[0xc4] = dependency_Z12GetTickCountv();
    v1 = *param1;
    ((uint32_t*)self)[0xc0] = (uint32_t)dependency_CCanTrumpchiWc_CalcRadar(self, v1);
    v1 = param1[1];
    ((uint32_t*)self)[0xc1] = (uint32_t)dependency_CCanTrumpchiWc_CalcRadar(self, v1);
    v1 = param1[2];
    ((uint32_t*)self)[0xc2] = (uint32_t)dependency_CCanTrumpchiWc_CalcRadar(self, v1);
    v1 = param1[3];
    ((uint32_t*)self)[0xc3] = (uint32_t)dependency_CCanTrumpchiWc_CalcRadar(self, v1);
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x1818c4 CCanChryslerWc::DealRadar
extern "C" void radar_decoder_CCanChryslerWc_DealRadar([[maybe_unused]] void* self,
                                                       [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint8_t v1;

    std::memset((void*)((uintptr_t)self + 0x2f8), 0, 0x1c);
    ((unsigned int*)self)[0xbe] = 1;
    ((unsigned int*)self)[0xbf] = 1;
    ((uint32_t*)self)[0xc4] = dependency_Z12GetTickCountv();
    v1 = *param1;
    ((uint32_t*)self)[0xc0] = (uint32_t)dependency_CCanChryslerWc_CalcRadar(self, v1);
    v1 = param1[1];
    ((uint32_t*)self)[0xc1] = (uint32_t)dependency_CCanChryslerWc_CalcRadar(self, v1);
    v1 = param1[2];
    ((uint32_t*)self)[0xc2] = (uint32_t)dependency_CCanChryslerWc_CalcRadar(self, v1);
    v1 = param1[3];
    ((uint32_t*)self)[0xc3] = (uint32_t)dependency_CCanChryslerWc_CalcRadar(self, v1);
    std::memset((void*)((uintptr_t)self + 0x2dc), 0, 0x1c);
    ((unsigned int*)self)[0xb7] = 1;
    ((unsigned int*)self)[0xb8] = 1;
    ((uint32_t*)self)[0xbd] = dependency_Z12GetTickCountv();
    v1 = param1[4];
    ((uint32_t*)self)[0xb9] = (uint32_t)dependency_CCanChryslerWc_CalcRadar(self, v1);
    v1 = param1[5];
    ((uint32_t*)self)[0xba] = (uint32_t)dependency_CCanChryslerWc_CalcRadar(self, v1);
    v1 = param1[6];
    ((uint32_t*)self)[0xbb] = (uint32_t)dependency_CCanChryslerWc_CalcRadar(self, v1);
    v1 = param1[7];
    ((uint32_t*)self)[0xbc] = (uint32_t)dependency_CCanChryslerWc_CalcRadar(self, v1);
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x183440 CCanMzdWc::DealRadar
extern "C" void radar_decoder_CCanMzdWc_DealRadar([[maybe_unused]] void* self,
                                                  [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint8_t v1;

    std::memset((void*)((uintptr_t)self + 0x2f8), 0, 0x1c);
    ((unsigned int*)self)[0xbe] = 1;
    ((unsigned int*)self)[0xbf] = 1;
    ((uint32_t*)self)[0xc4] = dependency_Z12GetTickCountv();
    if (param1[10]) {
        v1 = *param1;
        ((uint32_t*)self)[0xc0] = (uint32_t)dependency_CCanMzdWc_CalcRadar(self, v1);
        v1 = param1[1];
        ((uint32_t*)self)[0xc1] = (uint32_t)dependency_CCanMzdWc_CalcRadar(self, v1);
        v1 = param1[2];
        ((uint32_t*)self)[0xc2] = (uint32_t)dependency_CCanMzdWc_CalcRadar(self, v1);
        v1 = param1[3];
        ((uint32_t*)self)[0xc3] = (uint32_t)dependency_CCanMzdWc_CalcRadar(self, v1);
    }
    std::memset((void*)((uintptr_t)self + 0x2dc), 0, 0x1c);
    ((unsigned int*)self)[0xb7] = 1;
    ((unsigned int*)self)[0xb8] = 1;
    ((uint32_t*)self)[0xbd] = dependency_Z12GetTickCountv();
    if (param1[10]) {
        v1 = param1[4];
        ((uint32_t*)self)[0xb9] = (uint32_t)dependency_CCanMzdWc_CalcRadar(self, v1);
        v1 = param1[5];
        ((uint32_t*)self)[0xba] = (uint32_t)dependency_CCanMzdWc_CalcRadar(self, v1);
        v1 = param1[6];
        ((uint32_t*)self)[0xbb] = (uint32_t)dependency_CCanMzdWc_CalcRadar(self, v1);
        v1 = param1[7];
        ((uint32_t*)self)[0xbc] = (uint32_t)dependency_CCanMzdWc_CalcRadar(self, v1);
    }
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x184414 CCanBenzWc::DealRadar
extern "C" void radar_decoder_CCanBenzWc_DealRadar([[maybe_unused]] void* self,
                                                   [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint8_t v1;

    std::memset((void*)((uintptr_t)self + 0x2f8), 0, 0x1c);
    ((unsigned int*)self)[0xbe] = 1;
    ((unsigned int*)self)[0xbf] = 1;
    ((uint32_t*)self)[0xc4] = dependency_Z12GetTickCountv();
    v1 = *param1;
    ((uint32_t*)self)[0xc0] = (uint32_t)dependency_CCanBenzWc_CalcRadar(self, v1);
    v1 = param1[1];
    ((uint32_t*)self)[0xc1] = (uint32_t)dependency_CCanBenzWc_CalcRadar(self, v1);
    v1 = param1[2];
    ((uint32_t*)self)[0xc2] = (uint32_t)dependency_CCanBenzWc_CalcRadar(self, v1);
    v1 = param1[3];
    ((uint32_t*)self)[0xc3] = (uint32_t)dependency_CCanBenzWc_CalcRadar(self, v1);
    std::memset((void*)((uintptr_t)self + 0x2dc), 0, 0x1c);
    ((unsigned int*)self)[0xb7] = 1;
    ((unsigned int*)self)[0xb8] = 1;
    ((uint32_t*)self)[0xbd] = dependency_Z12GetTickCountv();
    v1 = param1[4];
    ((uint32_t*)self)[0xb9] = (uint32_t)dependency_CCanBenzWc_CalcRadar(self, v1);
    v1 = param1[5];
    ((uint32_t*)self)[0xba] = (uint32_t)dependency_CCanBenzWc_CalcRadar(self, v1);
    v1 = param1[6];
    ((uint32_t*)self)[0xbb] = (uint32_t)dependency_CCanBenzWc_CalcRadar(self, v1);
    v1 = param1[7];
    ((uint32_t*)self)[0xbc] = (uint32_t)dependency_CCanBenzWc_CalcRadar(self, v1);
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x185e4a CCanCrownWc::DealRadar
extern "C" void radar_decoder_CCanCrownWc_DealRadar([[maybe_unused]] void* self,
                                                    [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint8_t v1;

    std::memset((void*)((uintptr_t)self + 0x2f8), 0, 0x1c);
    ((unsigned int*)self)[0xbe] = 1;
    ((unsigned int*)self)[0xbf] = 1;
    ((uint32_t*)self)[0xc4] = dependency_Z12GetTickCountv();
    v1 = *param1;
    ((uint32_t*)self)[0xc0] = dependency_CCanCrownWc_CalcRadar(self, v1);
    v1 = param1[1];
    ((uint32_t*)self)[0xc1] = dependency_CCanCrownWc_CalcRadar(self, v1);
    v1 = param1[1];
    ((uint32_t*)self)[0xc2] = dependency_CCanCrownWc_CalcRadar(self, v1);
    v1 = param1[3];
    ((uint32_t*)self)[0xc3] = dependency_CCanCrownWc_CalcRadar(self, v1);
    std::memset((void*)((uintptr_t)self + 0x2dc), 0, 0x1c);
    ((unsigned int*)self)[0xb7] = 1;
    ((unsigned int*)self)[0xb8] = 1;
    ((uint32_t*)self)[0xbd] = dependency_Z12GetTickCountv();
    v1 = param1[4];
    ((uint32_t*)self)[0xb9] = dependency_CCanCrownWc_CalcRadar(self, v1);
    v1 = param1[5];
    ((uint32_t*)self)[0xba] = dependency_CCanCrownWc_CalcRadar(self, v1);
    v1 = param1[5];
    ((uint32_t*)self)[0xbb] = dependency_CCanCrownWc_CalcRadar(self, v1);
    v1 = param1[7];
    ((uint32_t*)self)[0xbc] = dependency_CCanCrownWc_CalcRadar(self, v1);
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x1866aa CCanElysionWc::DealRadar
extern "C" void radar_decoder_CCanElysionWc_DealRadar([[maybe_unused]] void* self,
                                                      [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint8_t v1;

    std::memset((void*)((uintptr_t)self + 0x2f8), 0, 0x1c);
    ((unsigned int*)self)[0xbe] = 1;
    ((unsigned int*)self)[0xbf] = 1;
    ((uint32_t*)self)[0xc4] = dependency_Z12GetTickCountv();
    if (param1[10]) {
        v1 = *param1;
        ((uint32_t*)self)[0xc0] = dependency_CCanElysionWc_CalcRadar(self, v1);
        v1 = param1[1];
        ((uint32_t*)self)[0xc1] = dependency_CCanElysionWc_CalcRadar(self, v1);
        v1 = param1[2];
        ((uint32_t*)self)[0xc2] = dependency_CCanElysionWc_CalcRadar(self, v1);
        v1 = param1[3];
        ((uint32_t*)self)[0xc3] = dependency_CCanElysionWc_CalcRadar(self, v1);
    }
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x187500 CCanCcH6Wc::DealRadar
extern "C" void radar_decoder_CCanCcH6Wc_DealRadar([[maybe_unused]] void* self,
                                                   [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint8_t v1;

    std::memset((void*)((uintptr_t)self + 0x2f8), 0, 0x1c);
    ((unsigned int*)self)[0xbe] = 1;
    ((unsigned int*)self)[0xbf] = 1;
    ((uint32_t*)self)[0xc4] = dependency_Z12GetTickCountv();
    v1 = *param1;
    ((uint32_t*)self)[0xc0] = dependency_CCanCcH6Wc_CalcRadar(self, v1);
    v1 = param1[1];
    ((uint32_t*)self)[0xc1] = dependency_CCanCcH6Wc_CalcRadar(self, v1);
    v1 = param1[2];
    ((uint32_t*)self)[0xc2] = dependency_CCanCcH6Wc_CalcRadar(self, v1);
    v1 = param1[3];
    ((uint32_t*)self)[0xc3] = dependency_CCanCcH6Wc_CalcRadar(self, v1);
    std::memset((void*)((uintptr_t)self + 0x2dc), 0, 0x1c);
    ((unsigned int*)self)[0xb7] = 1;
    ((unsigned int*)self)[0xb8] = 1;
    ((uint32_t*)self)[0xbd] = dependency_Z12GetTickCountv();
    v1 = param1[4];
    ((uint32_t*)self)[0xb9] = dependency_CCanCcH6Wc_CalcRadar(self, v1);
    v1 = param1[5];
    ((uint32_t*)self)[0xba] = dependency_CCanCcH6Wc_CalcRadar(self, v1);
    v1 = param1[6];
    ((uint32_t*)self)[0xbb] = dependency_CCanCcH6Wc_CalcRadar(self, v1);
    v1 = param1[7];
    ((uint32_t*)self)[0xbc] = dependency_CCanCcH6Wc_CalcRadar(self, v1);
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x1886bc CCanChryslerCompassWc::DealRadar
extern "C" void
radar_decoder_CCanChryslerCompassWc_DealRadar([[maybe_unused]] void* self,
                                              [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint8_t v1;

    std::memset((void*)((uintptr_t)self + 0x2f8), 0, 0x1c);
    ((unsigned int*)self)[0xbe] = 1;
    ((unsigned int*)self)[0xbf] = 1;
    ((uint32_t*)self)[0xc4] = dependency_Z12GetTickCountv();
    v1 = *param1;
    ((uint32_t*)self)[0xc0] = (uint32_t)dependency_CCanChryslerCompassWc_CalcRadar(self, v1);
    v1 = param1[1];
    ((uint32_t*)self)[0xc1] = (uint32_t)dependency_CCanChryslerCompassWc_CalcRadar(self, v1);
    v1 = param1[2];
    ((uint32_t*)self)[0xc2] = (uint32_t)dependency_CCanChryslerCompassWc_CalcRadar(self, v1);
    v1 = param1[3];
    ((uint32_t*)self)[0xc3] = (uint32_t)dependency_CCanChryslerCompassWc_CalcRadar(self, v1);
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x1891ee CCanCcH2Wc::DealRadar
extern "C" void radar_decoder_CCanCcH2Wc_DealRadar([[maybe_unused]] void* self,
                                                   [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint8_t v1;

    std::memset((void*)((uintptr_t)self + 0x2f8), 0, 0x1c);
    ((unsigned int*)self)[0xbe] = 1;
    ((unsigned int*)self)[0xbf] = 1;
    ((uint32_t*)self)[0xc4] = dependency_Z12GetTickCountv();
    if (param1[10]) {
        v1 = *param1;
        ((uint32_t*)self)[0xc0] = (uint32_t)dependency_CCanCcH2Wc_CalcRadar(self, v1);
        v1 = param1[1];
        ((uint32_t*)self)[0xc1] = (uint32_t)dependency_CCanCcH2Wc_CalcRadar(self, v1);
        v1 = param1[2];
        ((uint32_t*)self)[0xc2] = (uint32_t)dependency_CCanCcH2Wc_CalcRadar(self, v1);
        v1 = param1[3];
        ((uint32_t*)self)[0xc3] = (uint32_t)dependency_CCanCcH2Wc_CalcRadar(self, v1);
    }
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x189da0 CCanBMW_ZMYT::DealRadar
extern "C" void radar_decoder_CCanBMW_ZMYT_DealRadar([[maybe_unused]] void* self,
                                                     [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] int32_t arg1;
    [[maybe_unused]] uint8_t v1;

    std::memset((void*)((uintptr_t)self + 0x2f8), 0, 0x1c);
    ((unsigned int*)self)[0xbe] = 1;
    ((unsigned int*)self)[0xbf] = 1;
    ((uint32_t*)self)[0xc4] = dependency_Z12GetTickCountv();
    if ((int8_t)*param1 <= -1) {
        v1 = param1[1];
        ((uint32_t*)self)[0xc0] = dependency_CCanBMW_ZMYT_CalcRadar(self, v1, 0);
        v1 = param1[2];
        ((uint32_t*)self)[0xc1] = dependency_CCanBMW_ZMYT_CalcRadar(self, v1, 0);
        v1 = param1[3];
        ((uint32_t*)self)[0xc2] = dependency_CCanBMW_ZMYT_CalcRadar(self, v1, 0);
        v1 = param1[4];
        ((uint32_t*)self)[0xc3] = dependency_CCanBMW_ZMYT_CalcRadar(self, v1, 0);
    }
    std::memset((void*)((uintptr_t)self + 0x2dc), 0, 0x1c);
    ((unsigned int*)self)[0xb7] = 1;
    ((unsigned int*)self)[0xb8] = 1;
    ((uint32_t*)self)[0xbd] = dependency_Z12GetTickCountv();
    if ((int8_t)*param1 <= -1) {
        v1 = param1[5];
        ((uint32_t*)self)[0xb9] = dependency_CCanBMW_ZMYT_CalcRadar(self, v1, 1);
        v1 = param1[6];
        ((uint32_t*)self)[0xba] = dependency_CCanBMW_ZMYT_CalcRadar(self, v1, 1);
        v1 = param1[7];
        ((uint32_t*)self)[0xbb] = dependency_CCanBMW_ZMYT_CalcRadar(self, v1, 1);
        v1 = param1[8];
        ((uint32_t*)self)[0xbc] = dependency_CCanBMW_ZMYT_CalcRadar(self, v1, 1);
    }
    dependency_CCan_HandleRadar(self, 0);
    v1 = *param1 & 1;
    if (radarCache_25be38 != v1) {
        arg1 = 0xd9;
        if (!(*param1 & 1))
            arg1 = 0xda;
        radarCache_25be38 = v1;
        dependency_CCan_GotoWin(self, arg1);
        return;
    }
    return;
}
// 0x18a5e6 CCanSailRwMgWc::DealRadar
extern "C" void radar_decoder_CCanSailRwMgWc_DealRadar([[maybe_unused]] void* self,
                                                       [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint8_t v1;

    std::memset((void*)((uintptr_t)self + 0x2f8), 0, 0x1c);
    ((unsigned int*)self)[0xbe] = 1;
    ((unsigned int*)self)[0xbf] = 1;
    ((uint32_t*)self)[0xc4] = dependency_Z12GetTickCountv();
    if (param1[10]) {
        v1 = *param1;
        ((uint32_t*)self)[0xc0] = (uint32_t)dependency_CCanSailRwMgWc_CalcRadar(self, v1);
        v1 = param1[1];
        ((uint32_t*)self)[0xc1] = (uint32_t)dependency_CCanSailRwMgWc_CalcRadar(self, v1);
        v1 = param1[2];
        ((uint32_t*)self)[0xc2] = (uint32_t)dependency_CCanSailRwMgWc_CalcRadar(self, v1);
        v1 = param1[3];
        ((uint32_t*)self)[0xc3] = (uint32_t)dependency_CCanSailRwMgWc_CalcRadar(self, v1);
    }
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x18ae50 CCanBydWc::DealRadar
extern "C" void radar_decoder_CCanBydWc_DealRadar([[maybe_unused]] void* self,
                                                  [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint8_t v1;

    std::memset((void*)((uintptr_t)self + 0x2f8), 0, 0x1c);
    ((unsigned int*)self)[0xbe] = 1;
    ((unsigned int*)self)[0xbf] = 1;
    ((uint32_t*)self)[0xc4] = dependency_Z12GetTickCountv();
    if (param1[10]) {
        v1 = *param1;
        ((uint32_t*)self)[0xc0] = (uint32_t)dependency_CCanBydWc_CalcRadar(self, v1);
        v1 = param1[1];
        ((uint32_t*)self)[0xc1] = (uint32_t)dependency_CCanBydWc_CalcRadar(self, v1);
        v1 = param1[2];
        ((uint32_t*)self)[0xc2] = (uint32_t)dependency_CCanBydWc_CalcRadar(self, v1);
        v1 = param1[3];
        ((uint32_t*)self)[0xc3] = (uint32_t)dependency_CCanBydWc_CalcRadar(self, v1);
    }
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x18b966 CCanCheryWc::DealRadar
extern "C" void radar_decoder_CCanCheryWc_DealRadar([[maybe_unused]] void* self,
                                                    [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint8_t v1;

    std::memset((void*)((uintptr_t)self + 0x2f8), 0, 0x1c);
    ((unsigned int*)self)[0xbe] = 1;
    ((unsigned int*)self)[0xbf] = 1;
    ((uint32_t*)self)[0xc4] = dependency_Z12GetTickCountv();
    if (param1[10]) {
        v1 = *param1;
        ((uint32_t*)self)[0xc0] = (uint32_t)dependency_CCanCheryWc_CalcRadar(self, v1);
        v1 = param1[1];
        ((uint32_t*)self)[0xc1] = (uint32_t)dependency_CCanCheryWc_CalcRadar(self, v1);
        v1 = param1[2];
        ((uint32_t*)self)[0xc2] = (uint32_t)dependency_CCanCheryWc_CalcRadar(self, v1);
        v1 = param1[3];
        ((uint32_t*)self)[0xc3] = (uint32_t)dependency_CCanCheryWc_CalcRadar(self, v1);
    }
    std::memset((void*)((uintptr_t)self + 0x2dc), 0, 0x1c);
    ((unsigned int*)self)[0xb7] = 1;
    ((unsigned int*)self)[0xb8] = 1;
    ((uint32_t*)self)[0xbd] = dependency_Z12GetTickCountv();
    if (param1[10]) {
        v1 = param1[4];
        ((uint32_t*)self)[0xb9] = (uint32_t)dependency_CCanCheryWc_CalcRadar(self, v1);
        v1 = param1[5];
        ((uint32_t*)self)[0xba] = (uint32_t)dependency_CCanCheryWc_CalcRadar(self, v1);
        v1 = param1[6];
        ((uint32_t*)self)[0xbb] = (uint32_t)dependency_CCanCheryWc_CalcRadar(self, v1);
        v1 = param1[7];
        ((uint32_t*)self)[0xbc] = (uint32_t)dependency_CCanCheryWc_CalcRadar(self, v1);
    }
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x18c9cc CCanBaoJunWc::DealRadar
extern "C" void radar_decoder_CCanBaoJunWc_DealRadar([[maybe_unused]] void* self,
                                                     [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint8_t v1;

    std::memset((void*)((uintptr_t)self + 0x2f8), 0, 0x1c);
    ((unsigned int*)self)[0xbe] = 1;
    ((unsigned int*)self)[0xbf] = 1;
    ((uint32_t*)self)[0xc4] = dependency_Z12GetTickCountv();
    v1 = *param1;
    ((uint32_t*)self)[0xc0] = (uint32_t)dependency_CCanBaoJunWc_CalcRadar(self, v1);
    v1 = param1[1];
    ((uint32_t*)self)[0xc1] = (uint32_t)dependency_CCanBaoJunWc_CalcRadar(self, v1);
    v1 = param1[2];
    ((uint32_t*)self)[0xc2] = (uint32_t)dependency_CCanBaoJunWc_CalcRadar(self, v1);
    v1 = param1[3];
    ((uint32_t*)self)[0xc3] = (uint32_t)dependency_CCanBaoJunWc_CalcRadar(self, v1);
    std::memset((void*)((uintptr_t)self + 0x2dc), 0, 0x1c);
    ((unsigned int*)self)[0xb7] = 1;
    ((unsigned int*)self)[0xb8] = 1;
    ((uint32_t*)self)[0xbd] = dependency_Z12GetTickCountv();
    v1 = param1[4];
    ((uint32_t*)self)[0xb9] = (uint32_t)dependency_CCanBaoJunWc_CalcRadar(self, v1);
    v1 = param1[4];
    ((uint32_t*)self)[0xba] = (uint32_t)dependency_CCanBaoJunWc_CalcRadar(self, v1);
    v1 = param1[7];
    ((uint32_t*)self)[0xbb] = (uint32_t)dependency_CCanBaoJunWc_CalcRadar(self, v1);
    v1 = param1[7];
    ((uint32_t*)self)[0xbc] = (uint32_t)dependency_CCanBaoJunWc_CalcRadar(self, v1);
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x18e79e CCanB502016Wc::DealRadar
extern "C" void radar_decoder_CCanB502016Wc_DealRadar([[maybe_unused]] void* self,
                                                      [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint8_t v1;

    std::memset((void*)((uintptr_t)self + 0x2f8), 0, 0x1c);
    ((unsigned int*)self)[0xbe] = 1;
    ((unsigned int*)self)[0xbf] = 1;
    ((uint32_t*)self)[0xc4] = dependency_Z12GetTickCountv();
    if (param1[10]) {
        v1 = *param1;
        ((uint32_t*)self)[0xc0] = (uint32_t)dependency_CCanB502016Wc_CalcRadar(self, v1);
        v1 = param1[1];
        ((uint32_t*)self)[0xc1] = (uint32_t)dependency_CCanB502016Wc_CalcRadar(self, v1);
        v1 = param1[2];
        ((uint32_t*)self)[0xc2] = (uint32_t)dependency_CCanB502016Wc_CalcRadar(self, v1);
        v1 = param1[3];
        ((uint32_t*)self)[0xc3] = (uint32_t)dependency_CCanB502016Wc_CalcRadar(self, v1);
    }
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x18ecec CCanX802017Wc::DealRadar
extern "C" void radar_decoder_CCanX802017Wc_DealRadar([[maybe_unused]] void* self,
                                                      [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint8_t v1;

    std::memset((void*)((uintptr_t)self + 0x2f8), 0, 0x1c);
    ((unsigned int*)self)[0xbe] = 1;
    ((unsigned int*)self)[0xbf] = 1;
    ((uint32_t*)self)[0xc4] = dependency_Z12GetTickCountv();
    if (param1[10]) {
        v1 = *param1;
        ((uint32_t*)self)[0xc0] = (uint32_t)dependency_CCanX802017Wc_CalcRadar(self, v1);
        v1 = param1[1];
        ((uint32_t*)self)[0xc1] = (uint32_t)dependency_CCanX802017Wc_CalcRadar(self, v1);
        v1 = param1[2];
        ((uint32_t*)self)[0xc2] = (uint32_t)dependency_CCanX802017Wc_CalcRadar(self, v1);
        v1 = param1[3];
        ((uint32_t*)self)[0xc3] = (uint32_t)dependency_CCanX802017Wc_CalcRadar(self, v1);
    }
    std::memset((void*)((uintptr_t)self + 0x2dc), 0, 0x1c);
    ((unsigned int*)self)[0xb7] = 1;
    ((unsigned int*)self)[0xb8] = 1;
    ((uint32_t*)self)[0xbd] = dependency_Z12GetTickCountv();
    if (param1[10]) {
        v1 = param1[4];
        ((uint32_t*)self)[0xb9] = (uint32_t)dependency_CCanX802017Wc_CalcRadar(self, v1);
        v1 = param1[5];
        ((uint32_t*)self)[0xba] = (uint32_t)dependency_CCanX802017Wc_CalcRadar(self, v1);
        v1 = param1[6];
        ((uint32_t*)self)[0xbb] = (uint32_t)dependency_CCanX802017Wc_CalcRadar(self, v1);
        v1 = param1[7];
        ((uint32_t*)self)[0xbc] = (uint32_t)dependency_CCanX802017Wc_CalcRadar(self, v1);
    }
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x18fffe CCanFordMondeo2013Wc::DealRadar
extern "C" void
radar_decoder_CCanFordMondeo2013Wc_DealRadar([[maybe_unused]] void* self,
                                             [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint8_t v1;

    std::memset((void*)((uintptr_t)self + 0x2f8), 0, 0x1c);
    ((unsigned int*)self)[0xbe] = 1;
    ((unsigned int*)self)[0xbf] = 1;
    ((uint32_t*)self)[0xc4] = dependency_Z12GetTickCountv();
    v1 = *param1;
    ((uint32_t*)self)[0xc0] = (uint32_t)dependency_CCanFordMondeo2013Wc_CalcRadar(self, v1);
    v1 = param1[1];
    ((uint32_t*)self)[0xc1] = (uint32_t)dependency_CCanFordMondeo2013Wc_CalcRadar(self, v1);
    v1 = param1[2];
    ((uint32_t*)self)[0xc2] = (uint32_t)dependency_CCanFordMondeo2013Wc_CalcRadar(self, v1);
    v1 = param1[3];
    ((uint32_t*)self)[0xc3] = (uint32_t)dependency_CCanFordMondeo2013Wc_CalcRadar(self, v1);
    std::memset((void*)((uintptr_t)self + 0x2dc), 0, 0x1c);
    ((unsigned int*)self)[0xb7] = 1;
    ((unsigned int*)self)[0xb8] = 1;
    ((uint32_t*)self)[0xbd] = dependency_Z12GetTickCountv();
    v1 = param1[4];
    ((uint32_t*)self)[0xb9] = (uint32_t)dependency_CCanFordMondeo2013Wc_CalcRadar(self, v1);
    v1 = param1[5];
    ((uint32_t*)self)[0xba] = (uint32_t)dependency_CCanFordMondeo2013Wc_CalcRadar(self, v1);
    v1 = param1[6];
    ((uint32_t*)self)[0xbb] = (uint32_t)dependency_CCanFordMondeo2013Wc_CalcRadar(self, v1);
    v1 = param1[7];
    ((uint32_t*)self)[0xbc] = (uint32_t)dependency_CCanFordMondeo2013Wc_CalcRadar(self, v1);
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x190fc4 CCanHondaAccord9Wc::DealRadar
extern "C" void radar_decoder_CCanHondaAccord9Wc_DealRadar([[maybe_unused]] void* self,
                                                           [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint8_t v1;

    std::memset((void*)((uintptr_t)self + 0x2f8), 0, 0x1c);
    ((unsigned int*)self)[0xbe] = 1;
    ((unsigned int*)self)[0xbf] = 1;
    ((uint32_t*)self)[0xc4] = dependency_Z12GetTickCountv();
    if (param1[10]) {
        v1 = *param1;
        ((uint32_t*)self)[0xc0] = (uint32_t)dependency_CCanHondaAccord9Wc_CalcRadar(self, v1);
        v1 = param1[1];
        ((uint32_t*)self)[0xc1] = (uint32_t)dependency_CCanHondaAccord9Wc_CalcRadar(self, v1);
        v1 = param1[2];
        ((uint32_t*)self)[0xc2] = (uint32_t)dependency_CCanHondaAccord9Wc_CalcRadar(self, v1);
        v1 = param1[3];
        ((uint32_t*)self)[0xc3] = (uint32_t)dependency_CCanHondaAccord9Wc_CalcRadar(self, v1);
    }
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x1916c8 CCanBaicHsS6Wc::DealRadar
extern "C" void radar_decoder_CCanBaicHsS6Wc_DealRadar([[maybe_unused]] void* self,
                                                       [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint8_t v1;

    std::memset((void*)((uintptr_t)self + 0x2f8), 0, 0x1c);
    ((unsigned int*)self)[0xbe] = 1;
    ((unsigned int*)self)[0xbf] = 1;
    ((uint32_t*)self)[0xc4] = dependency_Z12GetTickCountv();
    if (param1[10]) {
        v1 = *param1;
        ((uint32_t*)self)[0xc0] = (uint32_t)dependency_CCanBaicHsS6Wc_CalcRadar(self, v1);
        v1 = param1[1];
        ((uint32_t*)self)[0xc1] = (uint32_t)dependency_CCanBaicHsS6Wc_CalcRadar(self, v1);
        v1 = param1[2];
        ((uint32_t*)self)[0xc2] = (uint32_t)dependency_CCanBaicHsS6Wc_CalcRadar(self, v1);
        v1 = param1[3];
        ((uint32_t*)self)[0xc3] = (uint32_t)dependency_CCanBaicHsS6Wc_CalcRadar(self, v1);
    }
    std::memset((void*)((uintptr_t)self + 0x2dc), 0, 0x1c);
    ((unsigned int*)self)[0xb7] = 1;
    ((unsigned int*)self)[0xb8] = 1;
    ((uint32_t*)self)[0xbd] = dependency_Z12GetTickCountv();
    if (param1[10]) {
        v1 = param1[4];
        ((uint32_t*)self)[0xb9] = (uint32_t)dependency_CCanBaicHsS6Wc_CalcRadar(self, v1);
        v1 = param1[5];
        ((uint32_t*)self)[0xba] = (uint32_t)dependency_CCanBaicHsS6Wc_CalcRadar(self, v1);
        v1 = param1[6];
        ((uint32_t*)self)[0xbb] = (uint32_t)dependency_CCanBaicHsS6Wc_CalcRadar(self, v1);
        v1 = param1[7];
        ((uint32_t*)self)[0xbc] = (uint32_t)dependency_CCanBaicHsS6Wc_CalcRadar(self, v1);
    }
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x1922bc CCanProscheOd::Deal_Radar
extern "C" void radar_decoder_CCanProscheOd_Deal_Radar([[maybe_unused]] void* self,
                                                       [[maybe_unused]] unsigned char* param1,
                                                       [[maybe_unused]] int param2) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] unsigned int* v2;
    [[maybe_unused]] uint8_t v3;

    v2 = &((unsigned int*)self)[0xb7];
    v3 = 0x78;
    if (!param2) {
        v2 = &((unsigned int*)self)[0xbe];
        v3 = 0xa5;
    }
    *v2 = 1;
    v2[1] = 1;
    v1 = *param1;
    v2[2] = (uint32_t)dependency_CCanProscheOd_CalcRadarValue(self, v1, 0x3c);
    v1 = param1[1];
    v2[3] = (uint32_t)dependency_CCanProscheOd_CalcRadarValue(self, v1, v3);
    v1 = param1[2];
    v2[4] = (uint32_t)dependency_CCanProscheOd_CalcRadarValue(self, v1, v3);
    v3 = param1[3];
    v2[5] = (uint32_t)dependency_CCanProscheOd_CalcRadarValue(self, v3, 0x3c);
    v2[6] = dependency_Z12GetTickCountv();
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x193414 CCanNissanRzc::DealRadar
extern "C" void radar_decoder_CCanNissanRzc_DealRadar([[maybe_unused]] void* self,
                                                      [[maybe_unused]] unsigned char* param1,
                                                      [[maybe_unused]] int param2) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] unsigned int* v2;

    v2 = &((unsigned int*)self)[0xbe];
    if (param2)
        v2 = &((unsigned int*)self)[0xb7];
    *v2 = 1;
    v2[1] = 1;
    v1 = *param1;
    v2[2] = (uint32_t)dependency_CCanNissanRzc_CalcRadar(self, v1);
    v1 = param1[1];
    v2[3] = (uint32_t)dependency_CCanNissanRzc_CalcRadar(self, v1);
    v1 = param1[2];
    v2[4] = (uint32_t)dependency_CCanNissanRzc_CalcRadar(self, v1);
    v1 = param1[3];
    v2[5] = (uint32_t)dependency_CCanNissanRzc_CalcRadar(self, v1);
    v2[6] = dependency_Z12GetTickCountv();
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x194920 CCanBydS6Sr::DealRadar
extern "C" void radar_decoder_CCanBydS6Sr_DealRadar([[maybe_unused]] void* self,
                                                    [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint8_t v1;

    std::memset((void*)((uintptr_t)self + 0x2f8), 0, 0x1c);
    ((unsigned int*)self)[0xbe] = 1;
    ((unsigned int*)self)[0xbf] = 1;
    ((uint32_t*)self)[0xc4] = dependency_Z12GetTickCountv();
    v1 = param1[4];
    ((uint32_t*)self)[0xc0] = (uint32_t)dependency_CCanBydS6Sr_CalcRadar(self, v1);
    v1 = param1[5];
    ((uint32_t*)self)[0xc1] = (uint32_t)dependency_CCanBydS6Sr_CalcRadar(self, v1);
    v1 = param1[6];
    ((uint32_t*)self)[0xc2] = (uint32_t)dependency_CCanBydS6Sr_CalcRadar(self, v1);
    v1 = param1[7];
    ((uint32_t*)self)[0xc3] = (uint32_t)dependency_CCanBydS6Sr_CalcRadar(self, v1);
    std::memset((void*)((uintptr_t)self + 0x2dc), 0, 0x1c);
    ((unsigned int*)self)[0xb7] = 1;
    ((unsigned int*)self)[0xb8] = 1;
    ((uint32_t*)self)[0xbd] = dependency_Z12GetTickCountv();
    v1 = *param1;
    ((uint32_t*)self)[0xb9] = (uint32_t)dependency_CCanBydS6Sr_CalcRadar(self, v1);
    v1 = param1[1];
    ((uint32_t*)self)[0xba] = (uint32_t)dependency_CCanBydS6Sr_CalcRadar(self, v1);
    v1 = param1[2];
    ((uint32_t*)self)[0xbb] = (uint32_t)dependency_CCanBydS6Sr_CalcRadar(self, v1);
    v1 = param1[3];
    ((uint32_t*)self)[0xbc] = (uint32_t)dependency_CCanBydS6Sr_CalcRadar(self, v1);
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x194fb0 CCanHondaAccord7Cyt::DealRadar
extern "C" void
radar_decoder_CCanHondaAccord7Cyt_DealRadar([[maybe_unused]] void* self,
                                            [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint8_t v1;

    std::memset((void*)((uintptr_t)self + 0x2f8), 0, 0x1c);
    ((unsigned int*)self)[0xbf] = 1;
    ((unsigned int*)self)[0xbe] = 1;
    ((uint32_t*)self)[0xc4] = dependency_Z12GetTickCountv();
    v1 = param1[4];
    ((uint32_t*)self)[0xc0] = (uint32_t)dependency_CCanHondaAccord7Cyt_CalcRadar(self, v1);
    v1 = param1[5];
    ((uint32_t*)self)[0xc1] = (uint32_t)dependency_CCanHondaAccord7Cyt_CalcRadar(self, v1);
    v1 = param1[6];
    ((uint32_t*)self)[0xc2] = (uint32_t)dependency_CCanHondaAccord7Cyt_CalcRadar(self, v1);
    v1 = param1[7];
    ((uint32_t*)self)[0xc3] = (uint32_t)dependency_CCanHondaAccord7Cyt_CalcRadar(self, v1);
    std::memset((void*)((uintptr_t)self + 0x2dc), 0, 0x1c);
    ((unsigned int*)self)[0xb8] = 1;
    ((unsigned int*)self)[0xb7] = 1;
    ((uint32_t*)self)[0xbd] = dependency_Z12GetTickCountv();
    v1 = *param1;
    ((uint32_t*)self)[0xb9] = (uint32_t)dependency_CCanHondaAccord7Cyt_CalcRadar(self, v1);
    v1 = param1[1];
    ((uint32_t*)self)[0xba] = (uint32_t)dependency_CCanHondaAccord7Cyt_CalcRadar(self, v1);
    v1 = param1[2];
    ((uint32_t*)self)[0xbb] = (uint32_t)dependency_CCanHondaAccord7Cyt_CalcRadar(self, v1);
    v1 = param1[3];
    ((uint32_t*)self)[0xbc] = (uint32_t)dependency_CCanHondaAccord7Cyt_CalcRadar(self, v1);
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x1956a2 CCanSciDst::DealRadar
extern "C" void radar_decoder_CCanSciDst_DealRadar([[maybe_unused]] void* self,
                                                   [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint8_t v1;

    std::memset((void*)((uintptr_t)self + 0x2f8), 0, 0x1c);
    ((unsigned int*)self)[0xbf] = 1;
    ((unsigned int*)self)[0xbe] = 1;
    ((uint32_t*)self)[0xc4] = dependency_Z12GetTickCountv();
    v1 = *param1;
    ((uint32_t*)self)[0xc0] = dependency_CCanSciDst_CalcRadar(self, v1);
    v1 = param1[1];
    ((uint32_t*)self)[0xc1] = dependency_CCanSciDst_CalcRadar(self, v1);
    v1 = param1[2];
    ((uint32_t*)self)[0xc2] = dependency_CCanSciDst_CalcRadar(self, v1);
    v1 = param1[3];
    ((uint32_t*)self)[0xc3] = dependency_CCanSciDst_CalcRadar(self, v1);
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x195ec0 CCanSciLz::DealRadar
extern "C" void radar_decoder_CCanSciLz_DealRadar([[maybe_unused]] void* self,
                                                  [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint8_t arg2;
    [[maybe_unused]] uint8_t v1;

    std::memset((void*)((uintptr_t)self + 0x2f8), 0, 0x1c);
    ((unsigned int*)self)[0xbe] = 1;
    arg2 = 0xff;
    ((unsigned int*)self)[0xbf] = 1;
    if (!*param1)
        arg2 = param1[1];
    ((uint32_t*)self)[0xc4] = dependency_Z12GetTickCountv();
    v1 = param1[2];
    ((uint32_t*)self)[0xc0] = (uint32_t)dependency_CCanSciLz_CalcRadar(self, v1, arg2);
    v1 = param1[3];
    ((uint32_t*)self)[0xc1] = (uint32_t)dependency_CCanSciLz_CalcRadar(self, v1, arg2);
    v1 = param1[4];
    ((uint32_t*)self)[0xc2] = (uint32_t)dependency_CCanSciLz_CalcRadar(self, v1, arg2);
    v1 = param1[5];
    ((uint32_t*)self)[0xc3] = (uint32_t)dependency_CCanSciLz_CalcRadar(self, v1, arg2);
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x196234 CCanLexusLz::dealRadar
extern "C" void radar_decoder_CCanLexusLz_dealRadar([[maybe_unused]] void* self,
                                                    [[maybe_unused]] unsigned char* param1,
                                                    [[maybe_unused]] int param2) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] unsigned int* v2;

    v2 = &((unsigned int*)self)[0xb7];
    if (!param2)
        v2 = &((unsigned int*)self)[0xbe];
    std::memset(v2, 0, 0x1c);
    v2[1] = 1;
    *v2 = 1;
    v1 = *param1;
    v2[2] = (uint32_t)dependency_CCanLexusLz_calcRadar(self, v1);
    v1 = param1[1];
    v2[3] = (uint32_t)dependency_CCanLexusLz_calcRadar(self, v1);
    v1 = param1[2];
    v2[4] = (uint32_t)dependency_CCanLexusLz_calcRadar(self, v1);
    v1 = param1[3];
    v2[5] = (uint32_t)dependency_CCanLexusLz_calcRadar(self, v1);
    v2[6] = dependency_Z12GetTickCountv();
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x196eec CCanLexus_ZMYT::DealRadar
extern "C" void radar_decoder_CCanLexus_ZMYT_DealRadar([[maybe_unused]] void* self,
                                                       [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint8_t v1;

    std::memset((void*)((uintptr_t)self + 0x2dc), 0, 0x1c);
    ((unsigned int*)self)[0xb8] = 1;
    ((unsigned int*)self)[0xb7] = 1;
    ((uint32_t*)self)[0xbd] = dependency_Z12GetTickCountv();
    v1 = param1[1];
    ((uint32_t*)self)[0xb9] = dependency_CCanLexus_ZMYT_CalcRadar(self, v1);
    v1 = param1[2];
    ((uint32_t*)self)[0xba] = dependency_CCanLexus_ZMYT_CalcRadar(self, v1);
    v1 = param1[3];
    ((uint32_t*)self)[0xbb] = dependency_CCanLexus_ZMYT_CalcRadar(self, v1);
    v1 = param1[4];
    ((uint32_t*)self)[0xbc] = dependency_CCanLexus_ZMYT_CalcRadar(self, v1);
    std::memset((void*)((uintptr_t)self + 0x2f8), 0, 0x1c);
    ((unsigned int*)self)[0xbf] = 1;
    ((unsigned int*)self)[0xbe] = 1;
    ((uint32_t*)self)[0xc4] = dependency_Z12GetTickCountv();
    v1 = param1[5];
    ((uint32_t*)self)[0xc0] = dependency_CCanLexus_ZMYT_CalcRadar(self, v1);
    v1 = param1[6];
    ((uint32_t*)self)[0xc1] = dependency_CCanLexus_ZMYT_CalcRadar(self, v1);
    v1 = param1[7];
    ((uint32_t*)self)[0xc2] = dependency_CCanLexus_ZMYT_CalcRadar(self, v1);
    v1 = param1[8];
    ((uint32_t*)self)[0xc3] = dependency_CCanLexus_ZMYT_CalcRadar(self, v1);
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x199066 CCanGM_Rzc::DealRadar
extern "C" void radar_decoder_CCanGM_Rzc_DealRadar([[maybe_unused]] void* self,
                                                   [[maybe_unused]] unsigned char* param1,
                                                   [[maybe_unused]] int param2) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] unsigned int* v2;

    v2 = &((unsigned int*)self)[0xbe];
    if (param2)
        v2 = &((unsigned int*)self)[0xb7];
    v2[1] = 1;
    *v2 = 1;
    v1 = *param1;
    v2[2] = dependency_CCanGM_Rzc_CalcRadar(self, v1);
    v1 = param1[1];
    v2[3] = dependency_CCanGM_Rzc_CalcRadar(self, v1);
    v1 = param1[2];
    v2[4] = dependency_CCanGM_Rzc_CalcRadar(self, v1);
    v1 = param1[3];
    v2[5] = dependency_CCanGM_Rzc_CalcRadar(self, v1);
    v2[6] = dependency_Z12GetTickCountv();
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x19a106 CCanBydS_Od::DealRadar
extern "C" void radar_decoder_CCanBydS_Od_DealRadar([[maybe_unused]] void* self,
                                                    [[maybe_unused]] unsigned char* param1,
                                                    [[maybe_unused]] int param2) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] unsigned int* v2;

    v2 = &((unsigned int*)self)[0xb7];
    if (!param2)
        v2 = &((unsigned int*)self)[0xbe];
    std::memset(v2, 0, 0x1c);
    v2[1] = 1;
    *v2 = 1;
    v1 = *param1;
    v2[2] = dependency_CCanBydS_Od_CalcRadar(self, v1);
    v1 = param1[1];
    v2[3] = dependency_CCanBydS_Od_CalcRadar(self, v1);
    v1 = param1[2];
    v2[4] = dependency_CCanBydS_Od_CalcRadar(self, v1);
    v1 = param1[3];
    v2[5] = dependency_CCanBydS_Od_CalcRadar(self, v1);
    v2[6] = dependency_Z12GetTickCountv();
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x19ab64 CCanBencRzc::DealForeRadar
extern "C" void radar_decoder_CCanBencRzc_DealForeRadar([[maybe_unused]] void* self,
                                                        [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint8_t v1;

    std::memset((void*)((uintptr_t)self + 0x2dc), 0, 0x1c);
    ((unsigned int*)self)[0xb7] = 1;
    ((unsigned int*)self)[0xb8] = 1;
    ((uint32_t*)self)[0xbd] = dependency_Z12GetTickCountv();
    v1 = *param1;
    ((uint32_t*)self)[0xb9] = (uint32_t)dependency_CCanBencRzc_CalcRadar(self, v1);
    v1 = param1[1];
    ((uint32_t*)self)[0xba] = (uint32_t)dependency_CCanBencRzc_CalcRadar(self, v1);
    v1 = param1[2];
    ((uint32_t*)self)[0xbb] = (uint32_t)dependency_CCanBencRzc_CalcRadar(self, v1);
    v1 = param1[3];
    ((uint32_t*)self)[0xbc] = (uint32_t)dependency_CCanBencRzc_CalcRadar(self, v1);
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x19abc4 CCanBencRzc::DealRearRadar
extern "C" void radar_decoder_CCanBencRzc_DealRearRadar([[maybe_unused]] void* self,
                                                        [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint8_t v1;

    std::memset((void*)((uintptr_t)self + 0x2f8), 0, 0x1c);
    ((unsigned int*)self)[0xbe] = 1;
    ((unsigned int*)self)[0xbf] = 1;
    ((uint32_t*)self)[0xc4] = dependency_Z12GetTickCountv();
    v1 = *param1;
    ((uint32_t*)self)[0xc0] = (uint32_t)dependency_CCanBencRzc_CalcRadar(self, v1);
    v1 = param1[1];
    ((uint32_t*)self)[0xc1] = (uint32_t)dependency_CCanBencRzc_CalcRadar(self, v1);
    v1 = param1[2];
    ((uint32_t*)self)[0xc2] = (uint32_t)dependency_CCanBencRzc_CalcRadar(self, v1);
    v1 = param1[3];
    ((uint32_t*)self)[0xc3] = (uint32_t)dependency_CCanBencRzc_CalcRadar(self, v1);
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x19bbf4 CCanChanAWc::DealRadar
extern "C" void radar_decoder_CCanChanAWc_DealRadar([[maybe_unused]] void* self,
                                                    [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint8_t v1;

    std::memset((void*)((uintptr_t)self + 0x2f8), 0, 0x1c);
    ((unsigned int*)self)[0xbe] = 1;
    ((unsigned int*)self)[0xbf] = 1;
    ((uint32_t*)self)[0xc4] = dependency_Z12GetTickCountv();
    v1 = *param1;
    ((uint32_t*)self)[0xc0] = (uint32_t)dependency_CCanChanAWc_CalcRadar(self, v1);
    v1 = param1[1];
    ((uint32_t*)self)[0xc1] = (uint32_t)dependency_CCanChanAWc_CalcRadar(self, v1);
    v1 = param1[2];
    ((uint32_t*)self)[0xc2] = (uint32_t)dependency_CCanChanAWc_CalcRadar(self, v1);
    v1 = param1[3];
    ((uint32_t*)self)[0xc3] = (uint32_t)dependency_CCanChanAWc_CalcRadar(self, v1);
    std::memset((void*)((uintptr_t)self + 0x2dc), 0, 0x1c);
    ((unsigned int*)self)[0xb7] = 1;
    ((unsigned int*)self)[0xb8] = 1;
    ((uint32_t*)self)[0xbd] = dependency_Z12GetTickCountv();
    v1 = param1[4];
    ((uint32_t*)self)[0xb9] = (uint32_t)dependency_CCanChanAWc_CalcRadar(self, v1);
    v1 = param1[5];
    ((uint32_t*)self)[0xba] = (uint32_t)dependency_CCanChanAWc_CalcRadar(self, v1);
    v1 = param1[6];
    ((uint32_t*)self)[0xbb] = (uint32_t)dependency_CCanChanAWc_CalcRadar(self, v1);
    v1 = param1[7];
    ((uint32_t*)self)[0xbc] = (uint32_t)dependency_CCanChanAWc_CalcRadar(self, v1);
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x19c154 CCanDffg_Od::DealRadar
extern "C" void radar_decoder_CCanDffg_Od_DealRadar([[maybe_unused]] void* self,
                                                    [[maybe_unused]] unsigned char* param1,
                                                    [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint32_t v2;

    if (param2) {
        std::memset((void*)((uintptr_t)self + 0x2f8), 0, 0x1c);
        ((unsigned int*)self)[0xbe] = 1;
        ((unsigned int*)self)[0xbf] = 1;
        v1 = *param1;
        ((uint32_t*)self)[0xc0] = dependency_CCanDffg_Od_CalcRadar(self, v1, 1);
        v1 = param1[1];
        ((uint32_t*)self)[0xc1] = dependency_CCanDffg_Od_CalcRadar(self, v1, 1);
        v1 = param1[2];
        ((uint32_t*)self)[0xc2] = dependency_CCanDffg_Od_CalcRadar(self, v1, 1);
        v1 = param1[3];
        ((uint32_t*)self)[0xc3] = dependency_CCanDffg_Od_CalcRadar(self, v1, 1);
        ((uint32_t*)self)[0xc4] = dependency_Z12GetTickCountv();
    } else {
        std::memset((void*)((uintptr_t)self + 0x2f8), 0, 0x1c);
        ((unsigned int*)self)[0xbe] = 1;
        ((unsigned int*)self)[0xbf] = 1;
        v2 = dependency_CCanDffg_Od_CalcRadar(self, *param1, 0);
        ((uint32_t*)self)[0xc0] = v2;
        ((uint32_t*)self)[0xc1] = v2;
        v2 = dependency_CCanDffg_Od_CalcRadar(self, param1[1], 0);
        ((uint32_t*)self)[0xc2] = v2;
        ((uint32_t*)self)[0xc3] = v2;
        ((uint32_t*)self)[0xc4] = dependency_Z12GetTickCountv();
    }
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x19cc44 CCanRenaultWc::DealRadar
extern "C" void radar_decoder_CCanRenaultWc_DealRadar([[maybe_unused]] void* self,
                                                      [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint8_t v1;

    std::memset((void*)((uintptr_t)self + 0x2f8), 0, 0x1c);
    ((unsigned int*)self)[0xbe] = 1;
    ((unsigned int*)self)[0xbf] = 1;
    ((uint32_t*)self)[0xc4] = dependency_Z12GetTickCountv();
    v1 = *param1;
    ((uint32_t*)self)[0xc0] = (uint32_t)dependency_CCanRenaultWc_CalcRadar(self, v1);
    v1 = param1[1];
    ((uint32_t*)self)[0xc1] = (uint32_t)dependency_CCanRenaultWc_CalcRadar(self, v1);
    v1 = param1[2];
    ((uint32_t*)self)[0xc2] = (uint32_t)dependency_CCanRenaultWc_CalcRadar(self, v1);
    v1 = param1[3];
    ((uint32_t*)self)[0xc3] = (uint32_t)dependency_CCanRenaultWc_CalcRadar(self, v1);
    std::memset((void*)((uintptr_t)self + 0x2dc), 0, 0x1c);
    ((unsigned int*)self)[0xb7] = 1;
    ((unsigned int*)self)[0xb8] = 1;
    ((uint32_t*)self)[0xbd] = dependency_Z12GetTickCountv();
    v1 = param1[4];
    ((uint32_t*)self)[0xb9] = (uint32_t)dependency_CCanRenaultWc_CalcRadar(self, v1);
    v1 = param1[5];
    ((uint32_t*)self)[0xba] = (uint32_t)dependency_CCanRenaultWc_CalcRadar(self, v1);
    v1 = param1[6];
    ((uint32_t*)self)[0xbb] = (uint32_t)dependency_CCanRenaultWc_CalcRadar(self, v1);
    v1 = param1[7];
    ((uint32_t*)self)[0xbc] = (uint32_t)dependency_CCanRenaultWc_CalcRadar(self, v1);
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x19d7b4 CCanLuxgen_Od::DealRadar
extern "C" void radar_decoder_CCanLuxgen_Od_DealRadar([[maybe_unused]] void* self,
                                                      [[maybe_unused]] unsigned char* param1,
                                                      [[maybe_unused]] int param2) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] unsigned int* v2;

    v2 = &((unsigned int*)self)[0xbe];
    if (param2)
        v2 = &((unsigned int*)self)[0xb7];
    v2[1] = 1;
    *v2 = 1;
    v1 = *param1;
    v2[2] = (uint32_t)dependency_CCanLuxgen_Od_CalcRadar(self, v1);
    v1 = param1[1];
    v2[3] = (uint32_t)dependency_CCanLuxgen_Od_CalcRadar(self, v1);
    v1 = param1[2];
    v2[4] = (uint32_t)dependency_CCanLuxgen_Od_CalcRadar(self, v1);
    v1 = param1[3];
    v2[5] = (uint32_t)dependency_CCanLuxgen_Od_CalcRadar(self, v1);
    v2[6] = dependency_Z12GetTickCountv();
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x19e0fa CCanVenuciaM50fWc::DealRadar
extern "C" void radar_decoder_CCanVenuciaM50fWc_DealRadar([[maybe_unused]] void* self,
                                                          [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint8_t v1;

    std::memset((void*)((uintptr_t)self + 0x2f8), 0, 0x1c);
    ((unsigned int*)self)[0xbe] = 1;
    ((unsigned int*)self)[0xbf] = 1;
    ((uint32_t*)self)[0xc4] = dependency_Z12GetTickCountv();
    v1 = *param1;
    ((uint32_t*)self)[0xc0] = (uint32_t)dependency_CCanVenuciaM50fWc_CalcRadar(self, v1);
    v1 = param1[1];
    ((uint32_t*)self)[0xc1] = (uint32_t)dependency_CCanVenuciaM50fWc_CalcRadar(self, v1);
    v1 = param1[2];
    ((uint32_t*)self)[0xc2] = (uint32_t)dependency_CCanVenuciaM50fWc_CalcRadar(self, v1);
    v1 = param1[3];
    ((uint32_t*)self)[0xc3] = (uint32_t)dependency_CCanVenuciaM50fWc_CalcRadar(self, v1);
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x19e6ec CCanChanACx70Wc::DealRadar
extern "C" void radar_decoder_CCanChanACx70Wc_DealRadar([[maybe_unused]] void* self,
                                                        [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint8_t v1;

    std::memset((void*)((uintptr_t)self + 0x2f8), 0, 0x1c);
    ((unsigned int*)self)[0xbe] = 1;
    ((unsigned int*)self)[0xbf] = 1;
    ((uint32_t*)self)[0xc4] = dependency_Z12GetTickCountv();
    v1 = *param1;
    ((uint32_t*)self)[0xc0] = (uint32_t)dependency_CCanChanACx70Wc_CalcRadar(self, v1);
    v1 = param1[1];
    ((uint32_t*)self)[0xc1] = (uint32_t)dependency_CCanChanACx70Wc_CalcRadar(self, v1);
    v1 = param1[2];
    ((uint32_t*)self)[0xc2] = (uint32_t)dependency_CCanChanACx70Wc_CalcRadar(self, v1);
    v1 = param1[3];
    ((uint32_t*)self)[0xc3] = (uint32_t)dependency_CCanChanACx70Wc_CalcRadar(self, v1);
    std::memset((void*)((uintptr_t)self + 0x2dc), 0, 0x1c);
    ((unsigned int*)self)[0xb7] = 1;
    ((unsigned int*)self)[0xb8] = 1;
    ((uint32_t*)self)[0xbd] = dependency_Z12GetTickCountv();
    v1 = param1[4];
    ((uint32_t*)self)[0xb9] = (uint32_t)dependency_CCanChanACx70Wc_CalcRadar(self, v1);
    v1 = param1[5];
    ((uint32_t*)self)[0xba] = (uint32_t)dependency_CCanChanACx70Wc_CalcRadar(self, v1);
    v1 = param1[6];
    ((uint32_t*)self)[0xbb] = (uint32_t)dependency_CCanChanACx70Wc_CalcRadar(self, v1);
    v1 = param1[7];
    ((uint32_t*)self)[0xbc] = (uint32_t)dependency_CCanChanACx70Wc_CalcRadar(self, v1);
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x19eb88 CCanPorsCheLz::DealRadar
extern "C" void radar_decoder_CCanPorsCheLz_DealRadar([[maybe_unused]] void* self,
                                                      [[maybe_unused]] unsigned char* param1,
                                                      [[maybe_unused]] int param2) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] unsigned int* v2;

    v2 = &((unsigned int*)self)[0xbe];
    if (param2)
        v2 = &((unsigned int*)self)[0xb7];
    v2[1] = 1;
    *v2 = 1;
    v1 = *param1;
    v2[2] = (uint32_t)dependency_CCanPorsCheLz_CalcRadar(self, v1);
    v1 = param1[1];
    v2[3] = (uint32_t)dependency_CCanPorsCheLz_CalcRadar(self, v1);
    v1 = param1[2];
    v2[4] = (uint32_t)dependency_CCanPorsCheLz_CalcRadar(self, v1);
    v1 = param1[3];
    v2[5] = (uint32_t)dependency_CCanPorsCheLz_CalcRadar(self, v1);
    v2[6] = dependency_Z12GetTickCountv();
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x19f4e8 CCanSenovaOd::DealRadar
extern "C" void radar_decoder_CCanSenovaOd_DealRadar([[maybe_unused]] void* self,
                                                     [[maybe_unused]] unsigned char* param1,
                                                     [[maybe_unused]] int param2) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] unsigned int* v2;

    v2 = &((unsigned int*)self)[0xbe];
    if (param2)
        v2 = &((unsigned int*)self)[0xb7];
    v2[1] = 1;
    *v2 = 1;
    v1 = *param1;
    v2[2] = (uint32_t)dependency_CCanSenovaOd_CalcRadar(self, v1);
    v1 = param1[1];
    v2[3] = (uint32_t)dependency_CCanSenovaOd_CalcRadar(self, v1);
    v1 = param1[2];
    v2[4] = (uint32_t)dependency_CCanSenovaOd_CalcRadar(self, v1);
    v1 = param1[3];
    v2[5] = (uint32_t)dependency_CCanSenovaOd_CalcRadar(self, v1);
    v2[6] = dependency_Z12GetTickCountv();
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x19fbe4 CCanX80Rzc::DealRadar
extern "C" void radar_decoder_CCanX80Rzc_DealRadar([[maybe_unused]] void* self,
                                                   [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint8_t arg2;
    [[maybe_unused]] uint8_t v1;

    std::memset((void*)((uintptr_t)self + 0x2f8), 0, 0x1c);
    ((unsigned int*)self)[0xbe] = 1;
    arg2 = 0xff;
    ((unsigned int*)self)[0xbf] = 1;
    if (!*param1)
        arg2 = param1[1];
    ((uint32_t*)self)[0xc4] = dependency_Z12GetTickCountv();
    v1 = param1[2];
    ((uint32_t*)self)[0xc0] = (uint32_t)dependency_CCanX80Rzc_CalcRadar(self, v1, arg2);
    v1 = param1[3];
    ((uint32_t*)self)[0xc1] = (uint32_t)dependency_CCanX80Rzc_CalcRadar(self, v1, arg2);
    v1 = param1[4];
    ((uint32_t*)self)[0xc2] = (uint32_t)dependency_CCanX80Rzc_CalcRadar(self, v1, arg2);
    v1 = param1[5];
    ((uint32_t*)self)[0xc3] = (uint32_t)dependency_CCanX80Rzc_CalcRadar(self, v1, arg2);
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x1a0f08 CCanVolvoXfy::DealRadar
extern "C" void radar_decoder_CCanVolvoXfy_DealRadar([[maybe_unused]] void* self,
                                                     [[maybe_unused]] unsigned char* param1,
                                                     [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] unsigned int* v2;

    v2 = &((unsigned int*)self)[0xbe];
    if (!param2)
        v2 = &((unsigned int*)self)[0xb7];
    std::memset(v2, 0, 0x1c);
    *v2 = 1;
    v2[1] = 1;
    v2[6] = dependency_Z12GetTickCountv();
    v1 = *param1;
    v2[2] = (uint32_t)dependency_CCanVolvoXfy_CalcRadar(self, v1);
    v1 = param1[1];
    v2[3] = (uint32_t)dependency_CCanVolvoXfy_CalcRadar(self, v1);
    v1 = param1[2];
    v2[4] = (uint32_t)dependency_CCanVolvoXfy_CalcRadar(self, v1);
    v1 = param1[3];
    v2[5] = (uint32_t)dependency_CCanVolvoXfy_CalcRadar(self, v1);
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x1a1666 CCanCcHfDj::DealRadar
extern "C" void radar_decoder_CCanCcHfDj_DealRadar([[maybe_unused]] void* self,
                                                   [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint8_t v1;

    std::memset((void*)((uintptr_t)self + 0x2dc), 0, 0x1c);
    ((unsigned int*)self)[0xb7] = 1;
    ((unsigned int*)self)[0xb8] = 1;
    ((uint32_t*)self)[0xbd] = dependency_Z12GetTickCountv();
    v1 = param1[1];
    ((uint32_t*)self)[0xb9] = dependency_CCanCcHfDj_CalcRadar(self, v1);
    v1 = param1[2];
    ((uint32_t*)self)[0xba] = dependency_CCanCcHfDj_CalcRadar(self, v1);
    v1 = param1[3];
    ((uint32_t*)self)[0xbb] = dependency_CCanCcHfDj_CalcRadar(self, v1);
    v1 = param1[4];
    ((uint32_t*)self)[0xbc] = dependency_CCanCcHfDj_CalcRadar(self, v1);
    std::memset((void*)((uintptr_t)self + 0x2f8), 0, 0x1c);
    ((unsigned int*)self)[0xbe] = 1;
    ((unsigned int*)self)[0xbf] = 1;
    ((uint32_t*)self)[0xc4] = dependency_Z12GetTickCountv();
    v1 = param1[5];
    ((uint32_t*)self)[0xc0] = dependency_CCanCcHfDj_CalcRadar(self, v1);
    v1 = param1[6];
    ((uint32_t*)self)[0xc1] = dependency_CCanCcHfDj_CalcRadar(self, v1);
    v1 = param1[7];
    ((uint32_t*)self)[0xc2] = dependency_CCanCcHfDj_CalcRadar(self, v1);
    v1 = param1[8];
    ((uint32_t*)self)[0xc3] = dependency_CCanCcHfDj_CalcRadar(self, v1);
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x1a21a0 CCanBYDS6S7::DealRearRadar
extern "C" void radar_decoder_CCanBYDS6S7_DealRearRadar([[maybe_unused]] void* self,
                                                        [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint8_t v1;

    std::memset((void*)((uintptr_t)self + 0x2f8), 0, 0x1c);
    ((unsigned int*)self)[0xbe] = 1;
    ((unsigned int*)self)[0xbf] = 1;
    ((uint32_t*)self)[0xc4] = dependency_Z12GetTickCountv();
    v1 = *param1;
    ((uint32_t*)self)[0xc0] = dependency_CCanBYDS6S7_CalcRadar(self, (uint32_t)v1);
    v1 = param1[1];
    ((uint32_t*)self)[0xc1] = dependency_CCanBYDS6S7_CalcRadar(self, (uint32_t)v1);
    v1 = param1[2];
    ((uint32_t*)self)[0xc2] = dependency_CCanBYDS6S7_CalcRadar(self, (uint32_t)v1);
    v1 = param1[3];
    ((uint32_t*)self)[0xc3] = dependency_CCanBYDS6S7_CalcRadar(self, (uint32_t)v1);
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x1a2200 CCanBYDS6S7::DealRearRadarInfo
extern "C" void
radar_decoder_CCanBYDS6S7_DealRearRadarInfo([[maybe_unused]] void* self,
                                            [[maybe_unused]] unsigned char* param1) {
    std::memset((void*)((uintptr_t)self + 0xf8c), 0, 0x14);
    ((char*)self)[0xf8c] = 1;
    ((char*)self)[0xf8d] = 1;
    ((uint32_t*)self)[0x3e4] = (uint32_t)(param1[4] >> 7);
    ((uint32_t*)self)[0x3e5] = (param1[4] & 0x7f) >> 6;
    ((uint32_t*)self)[0x3e6] = (param1[4] & 0x3f) >> 5;
    ((uint32_t*)self)[999] = param1[4] & 7;
    return;
}
// 0x1a2246 CCanBYDS6S7::DealRadar
extern "C" void radar_decoder_CCanBYDS6S7_DealRadar([[maybe_unused]] void* self,
                                                    [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint8_t v1;

    std::memset((void*)((uintptr_t)self + 0x2dc), 0, 0x1c);
    ((unsigned int*)self)[0xb7] = 1;
    ((unsigned int*)self)[0xb8] = 1;
    ((uint32_t*)self)[0xbd] = dependency_Z12GetTickCountv();
    v1 = *param1;
    ((uint32_t*)self)[0xb9] = dependency_CCanBYDS6S7_CalcRadar(self, (uint32_t)v1);
    v1 = param1[1];
    ((uint32_t*)self)[0xba] = dependency_CCanBYDS6S7_CalcRadar(self, (uint32_t)v1);
    v1 = param1[2];
    ((uint32_t*)self)[0xbb] = dependency_CCanBYDS6S7_CalcRadar(self, (uint32_t)v1);
    v1 = param1[3];
    ((uint32_t*)self)[0xbc] = dependency_CCanBYDS6S7_CalcRadar(self, (uint32_t)v1);
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x1a3ec4 CCanSeDx7Rzc::DealRadar
extern "C" void radar_decoder_CCanSeDx7Rzc_DealRadar([[maybe_unused]] void* self,
                                                     [[maybe_unused]] unsigned char* param1,
                                                     [[maybe_unused]] int param2) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] unsigned int* v2;

    v2 = &((unsigned int*)self)[0xbe];
    if (param2)
        v2 = &((unsigned int*)self)[0xb7];
    v2[1] = 1;
    *v2 = 1;
    v1 = *param1;
    v2[2] = (uint32_t)dependency_CCanSeDx7Rzc_CalcRadar(self, v1);
    v1 = param1[1];
    v2[3] = (uint32_t)dependency_CCanSeDx7Rzc_CalcRadar(self, v1);
    v1 = param1[2];
    v2[4] = (uint32_t)dependency_CCanSeDx7Rzc_CalcRadar(self, v1);
    v1 = param1[3];
    v2[5] = (uint32_t)dependency_CCanSeDx7Rzc_CalcRadar(self, v1);
    v2[6] = dependency_Z12GetTickCountv();
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x1a4e14 CCanSitechDevCw::DealRadar
extern "C" void radar_decoder_CCanSitechDevCw_DealRadar([[maybe_unused]] void* self,
                                                        [[maybe_unused]] unsigned char* param1,
                                                        [[maybe_unused]] int param2) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] unsigned int* v2;

    v2 = &((unsigned int*)self)[0xb7];
    if (!param2)
        v2 = &((unsigned int*)self)[0xbe];
    std::memset(v2, 0, 0x1c);
    v2[1] = 1;
    *v2 = 1;
    v1 = *param1;
    v2[2] = dependency_CCanSitechDevCw_CalcRadar(self, v1);
    v1 = param1[1];
    v2[3] = dependency_CCanSitechDevCw_CalcRadar(self, v1);
    v1 = param1[2];
    v2[4] = dependency_CCanSitechDevCw_CalcRadar(self, v1);
    v1 = param1[3];
    v2[5] = dependency_CCanSitechDevCw_CalcRadar(self, v1);
    v2[6] = dependency_Z12GetTickCountv();
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x1a53f0 CCanBydM6Dj::DealRadar
extern "C" void radar_decoder_CCanBydM6Dj_DealRadar([[maybe_unused]] void* self,
                                                    [[maybe_unused]] unsigned char* param1,
                                                    [[maybe_unused]] int param2) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] unsigned int* v2;

    v2 = &((unsigned int*)self)[0xbe];
    if (param2)
        v2 = &((unsigned int*)self)[0xb7];
    v2[1] = 1;
    *v2 = 1;
    v1 = *param1;
    v2[2] = (uint32_t)dependency_CCanBydM6Dj_CalcRadar(self, v1);
    v1 = param1[1];
    v2[3] = (uint32_t)dependency_CCanBydM6Dj_CalcRadar(self, v1);
    v1 = param1[2];
    v2[4] = (uint32_t)dependency_CCanBydM6Dj_CalcRadar(self, v1);
    v1 = param1[3];
    v2[5] = (uint32_t)dependency_CCanBydM6Dj_CalcRadar(self, v1);
    v2[6] = dependency_Z12GetTickCountv();
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x1a683c CCanFordEdgeXfy::dealRadar
extern "C" void radar_decoder_CCanFordEdgeXfy_dealRadar([[maybe_unused]] void* self,
                                                        [[maybe_unused]] int param1,
                                                        [[maybe_unused]] unsigned char* param2) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] unsigned int* v2;

    v2 = &((unsigned int*)self)[0xb7];
    if (!param1)
        v2 = &((unsigned int*)self)[0xbe];
    v2[1] = 1;
    *v2 = 1;
    v1 = *param2;
    v2[2] = (uint32_t)dependency_CCanFordEdgeXfy_calcRadar(self, v1);
    v1 = param2[1];
    v2[3] = (uint32_t)dependency_CCanFordEdgeXfy_calcRadar(self, v1);
    v1 = param2[2];
    v2[4] = (uint32_t)dependency_CCanFordEdgeXfy_calcRadar(self, v1);
    v1 = param2[3];
    v2[5] = (uint32_t)dependency_CCanFordEdgeXfy_calcRadar(self, v1);
    v2[6] = dependency_Z12GetTickCountv();
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x1a6dac CCanRenaulKoleosXfy::dealRadar
extern "C" void
radar_decoder_CCanRenaulKoleosXfy_dealRadar([[maybe_unused]] void* self,
                                            [[maybe_unused]] int param1,
                                            [[maybe_unused]] unsigned char* param2) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] unsigned int* v2;

    v2 = &((unsigned int*)self)[0xb7];
    if (!param1)
        v2 = &((unsigned int*)self)[0xbe];
    v2[1] = 1;
    *v2 = 1;
    v1 = *param2;
    v2[2] = (uint32_t)dependency_CCanRenaulKoleosXfy_calcRadar(self, v1);
    v1 = param2[1];
    v2[3] = (uint32_t)dependency_CCanRenaulKoleosXfy_calcRadar(self, v1);
    v1 = param2[2];
    v2[4] = (uint32_t)dependency_CCanRenaulKoleosXfy_calcRadar(self, v1);
    v1 = param2[3];
    v2[5] = (uint32_t)dependency_CCanRenaulKoleosXfy_calcRadar(self, v1);
    v2[6] = dependency_Z12GetTickCountv();
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x1a7ade CCanNissanXfy::dealRadar
extern "C" void radar_decoder_CCanNissanXfy_dealRadar([[maybe_unused]] void* self,
                                                      [[maybe_unused]] int param1,
                                                      [[maybe_unused]] unsigned char* param2) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] unsigned int* v2;

    v2 = &((unsigned int*)self)[0xb7];
    if (!param1)
        v2 = &((unsigned int*)self)[0xbe];
    v2[1] = 1;
    *v2 = 1;
    v1 = *param2;
    v2[2] = dependency_CCanNissanXfy_calcRadar(self, v1);
    v1 = param2[1];
    v2[3] = dependency_CCanNissanXfy_calcRadar(self, v1);
    v1 = param2[2];
    v2[4] = dependency_CCanNissanXfy_calcRadar(self, v1);
    v1 = param2[3];
    v2[5] = dependency_CCanNissanXfy_calcRadar(self, v1);
    v2[6] = dependency_Z12GetTickCountv();
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x1a7f82 CCanMgZsWc::DealRadar
extern "C" void radar_decoder_CCanMgZsWc_DealRadar([[maybe_unused]] void* self,
                                                   [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint8_t v1;

    std::memset((void*)((uintptr_t)self + 0x2f8), 0, 0x1c);
    ((unsigned int*)self)[0xbe] = 1;
    ((unsigned int*)self)[0xbf] = 1;
    ((uint32_t*)self)[0xc4] = dependency_Z12GetTickCountv();
    v1 = *param1;
    ((uint32_t*)self)[0xc0] = (uint32_t)dependency_CCanMgZsWc_CalcRadar(self, v1);
    v1 = param1[1];
    ((uint32_t*)self)[0xc1] = (uint32_t)dependency_CCanMgZsWc_CalcRadar(self, v1);
    v1 = param1[2];
    ((uint32_t*)self)[0xc2] = (uint32_t)dependency_CCanMgZsWc_CalcRadar(self, v1);
    v1 = dependency_CCanMgZsWc_CalcRadar(self, param1[3]);
    ((unsigned int*)self)[0x3e2] = 1;
    ((unsigned int*)self)[0x3e3] = 1;
    ((uint32_t*)self)[0xc3] = (uint32_t)v1;
    ((uint32_t*)self)[0x3e4] = (uint32_t)param1[9];
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x1a8910 CCanFlatRzc::DealRadar
extern "C" void radar_decoder_CCanFlatRzc_DealRadar([[maybe_unused]] void* self,
                                                    [[maybe_unused]] unsigned char* param1,
                                                    [[maybe_unused]] int param2) {
    [[maybe_unused]] unsigned int* v1;

    v1 = &((unsigned int*)self)[0xbe];
    if (param2)
        v1 = &((unsigned int*)self)[0xb7];
    *v1 = 1;
    v1[1] = 1;
    v1[2] = (uint32_t)*param1;
    v1[3] = (uint32_t)param1[1];
    v1[4] = (uint32_t)param1[2];
    v1[5] = (uint32_t)param1[3];
    v1[6] = dependency_Z12GetTickCountv();
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x1a9860 CCanChanACos1Wc::DealRadar
extern "C" void radar_decoder_CCanChanACos1Wc_DealRadar([[maybe_unused]] void* self,
                                                        [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint8_t v1;

    std::memset((void*)((uintptr_t)self + 0x2f8), 0, 0x1c);
    ((unsigned int*)self)[0xbe] = 1;
    ((unsigned int*)self)[0xbf] = 1;
    ((uint32_t*)self)[0xc4] = dependency_Z12GetTickCountv();
    v1 = *param1;
    ((uint32_t*)self)[0xc0] = (uint32_t)dependency_CCanChanACos1Wc_CalcRadar(self, v1);
    v1 = param1[1];
    ((uint32_t*)self)[0xc1] = (uint32_t)dependency_CCanChanACos1Wc_CalcRadar(self, v1);
    v1 = param1[2];
    ((uint32_t*)self)[0xc2] = (uint32_t)dependency_CCanChanACos1Wc_CalcRadar(self, v1);
    v1 = param1[3];
    ((uint32_t*)self)[0xc3] = (uint32_t)dependency_CCanChanACos1Wc_CalcRadar(self, v1);
    std::memset((void*)((uintptr_t)self + 0x2dc), 0, 0x1c);
    ((unsigned int*)self)[0xb7] = 1;
    ((unsigned int*)self)[0xb8] = 1;
    ((uint32_t*)self)[0xbd] = dependency_Z12GetTickCountv();
    v1 = param1[4];
    ((uint32_t*)self)[0xb9] = (uint32_t)dependency_CCanChanACos1Wc_CalcRadar(self, v1);
    v1 = param1[7];
    ((uint32_t*)self)[0xbc] = (uint32_t)dependency_CCanChanACos1Wc_CalcRadar(self, v1);
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x1aa664 CCanMZD3_Cx4_Bnr::DealRadar
extern "C" void radar_decoder_CCanMZD3_Cx4_Bnr_DealRadar([[maybe_unused]] void* self,
                                                         [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint32_t v2;

    std::memset((void*)((uintptr_t)self + 0x2dc), 0, 0x1c);
    ((unsigned int*)self)[0xb7] = 1;
    ((unsigned int*)self)[0xb8] = 1;
    v1 = param1[1];
    ((uint32_t*)self)[0xb9] = (uint32_t)dependency_CCanMZD3_Cx4_Bnr_CalcRadar(self, v1);
    v1 = param1[2];
    v2 = dependency_CCanMZD3_Cx4_Bnr_CalcRadar(self, v1);
    ((uint32_t*)self)[0xba] = v2;
    ((uint32_t*)self)[0xbb] = v2;
    v1 = param1[3];
    ((uint32_t*)self)[0xbc] = (uint32_t)dependency_CCanMZD3_Cx4_Bnr_CalcRadar(self, v1);
    ((uint32_t*)self)[0xbd] = dependency_Z12GetTickCountv();
    std::memset((void*)((uintptr_t)self + 0x2f8), 0, 0x1c);
    ((unsigned int*)self)[0xbe] = 1;
    ((unsigned int*)self)[0xbf] = 1;
    v1 = param1[4];
    ((uint32_t*)self)[0xc0] = (uint32_t)dependency_CCanMZD3_Cx4_Bnr_CalcRadar(self, v1);
    v1 = param1[5];
    v2 = dependency_CCanMZD3_Cx4_Bnr_CalcRadar(self, v1);
    ((uint32_t*)self)[0xc1] = v2;
    ((uint32_t*)self)[0xc2] = v2;
    v1 = param1[6];
    ((uint32_t*)self)[0xc3] = (uint32_t)dependency_CCanMZD3_Cx4_Bnr_CalcRadar(self, v1);
    ((uint32_t*)self)[0xc4] = dependency_Z12GetTickCountv();
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x1aae00 CCanVolvoXc60Lz::DealRadar
extern "C" void radar_decoder_CCanVolvoXc60Lz_DealRadar([[maybe_unused]] void* self,
                                                        [[maybe_unused]] unsigned char* param1,
                                                        [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] unsigned int* v2;

    v2 = &((unsigned int*)self)[0xbe];
    if (!param2)
        v2 = &((unsigned int*)self)[0xb7];
    std::memset(v2, 0, 0x1c);
    *v2 = 1;
    v2[1] = 1;
    v2[6] = dependency_Z12GetTickCountv();
    v1 = *param1;
    v2[2] = (uint32_t)dependency_CCanVolvoXc60Lz_CalcRadar(self, v1);
    v1 = param1[1];
    v2[3] = (uint32_t)dependency_CCanVolvoXc60Lz_CalcRadar(self, v1);
    v1 = param1[2];
    v2[4] = (uint32_t)dependency_CCanVolvoXc60Lz_CalcRadar(self, v1);
    v1 = param1[3];
    v2[5] = (uint32_t)dependency_CCanVolvoXc60Lz_CalcRadar(self, v1);
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x1ab810 CCanDfJyX5Wc::DealRadar
extern "C" void radar_decoder_CCanDfJyX5Wc_DealRadar([[maybe_unused]] void* self,
                                                     [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint8_t v1;

    std::memset((void*)((uintptr_t)self + 0x2f8), 0, 0x1c);
    ((unsigned int*)self)[0xbe] = 1;
    ((unsigned int*)self)[0xbf] = 1;
    ((uint32_t*)self)[0xc4] = dependency_Z12GetTickCountv();
    v1 = *param1;
    ((uint32_t*)self)[0xc0] = (uint32_t)dependency_CCanDfJyX5Wc_CalcRadar(self, v1);
    v1 = param1[1];
    ((uint32_t*)self)[0xc1] = (uint32_t)dependency_CCanDfJyX5Wc_CalcRadar(self, v1);
    v1 = param1[2];
    ((uint32_t*)self)[0xc2] = (uint32_t)dependency_CCanDfJyX5Wc_CalcRadar(self, v1);
    v1 = param1[3];
    ((uint32_t*)self)[0xc3] = (uint32_t)dependency_CCanDfJyX5Wc_CalcRadar(self, v1);
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x1ac1a0 CCanBlsuOd::DealRadar
extern "C" void radar_decoder_CCanBlsuOd_DealRadar([[maybe_unused]] void* self,
                                                   [[maybe_unused]] unsigned char* param1,
                                                   [[maybe_unused]] int param2) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] unsigned int* v2;

    v2 = &((unsigned int*)self)[0xb7];
    if (!param2)
        v2 = &((unsigned int*)self)[0xbe];
    std::memset(v2, 0, 0x1c);
    v2[1] = 1;
    *v2 = 1;
    v1 = *param1;
    v2[2] = dependency_CCanBlsuOd_CalcRadar(self, v1);
    v1 = param1[1];
    v2[3] = dependency_CCanBlsuOd_CalcRadar(self, v1);
    v1 = param1[2];
    v2[4] = dependency_CCanBlsuOd_CalcRadar(self, v1);
    v1 = param1[3];
    v2[5] = dependency_CCanBlsuOd_CalcRadar(self, v1);
    v2[6] = dependency_Z12GetTickCountv();
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x1ac7cc CCanMZD_Rzc::DealRadar
extern "C" void radar_decoder_CCanMZD_Rzc_DealRadar([[maybe_unused]] void* self,
                                                    [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint8_t v1;

    std::memset((void*)((uintptr_t)self + 0x2f8), 0, 0x1c);
    ((unsigned int*)self)[0xbe] = 1;
    ((unsigned int*)self)[0xbf] = 1;
    v1 = *param1;
    ((uint32_t*)self)[0xc0] = (uint32_t)dependency_CCanMZD_Rzc_CalcRadar(self, v1);
    v1 = param1[1];
    ((uint32_t*)self)[0xc1] = (uint32_t)dependency_CCanMZD_Rzc_CalcRadar(self, v1);
    v1 = param1[2];
    ((uint32_t*)self)[0xc2] = (uint32_t)dependency_CCanMZD_Rzc_CalcRadar(self, v1);
    v1 = param1[3];
    ((uint32_t*)self)[0xc3] = (uint32_t)dependency_CCanMZD_Rzc_CalcRadar(self, v1);
    ((uint32_t*)self)[0xc4] = dependency_Z12GetTickCountv();
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x1ac82c CCanMZD_Rzc::DealForeRadar
extern "C" void radar_decoder_CCanMZD_Rzc_DealForeRadar([[maybe_unused]] void* self,
                                                        [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint8_t v1;

    std::memset((void*)((uintptr_t)self + 0x2dc), 0, 0x1c);
    ((unsigned int*)self)[0xb7] = 1;
    ((unsigned int*)self)[0xb8] = 1;
    v1 = *param1;
    ((uint32_t*)self)[0xb9] = (uint32_t)dependency_CCanMZD_Rzc_CalcRadar(self, v1);
    v1 = param1[1];
    ((uint32_t*)self)[0xba] = (uint32_t)dependency_CCanMZD_Rzc_CalcRadar(self, v1);
    v1 = param1[2];
    ((uint32_t*)self)[0xbb] = (uint32_t)dependency_CCanMZD_Rzc_CalcRadar(self, v1);
    v1 = param1[3];
    ((uint32_t*)self)[0xbc] = (uint32_t)dependency_CCanMZD_Rzc_CalcRadar(self, v1);
    ((uint32_t*)self)[0xbd] = dependency_Z12GetTickCountv();
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x1ae61a CCanFiatAllWc::DealRadar
extern "C" void radar_decoder_CCanFiatAllWc_DealRadar([[maybe_unused]] void* self,
                                                      [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint8_t v1;

    std::memset((void*)((uintptr_t)self + 0x2f8), 0, 0x1c);
    ((unsigned int*)self)[0xbe] = 1;
    ((unsigned int*)self)[0xbf] = 1;
    ((uint32_t*)self)[0xc4] = dependency_Z12GetTickCountv();
    v1 = *param1;
    ((uint32_t*)self)[0xc0] = (uint32_t)dependency_CCanFiatAllWc_CalcRadar(self, v1);
    v1 = param1[1];
    ((uint32_t*)self)[0xc1] = (uint32_t)dependency_CCanFiatAllWc_CalcRadar(self, v1);
    v1 = param1[2];
    ((uint32_t*)self)[0xc2] = (uint32_t)dependency_CCanFiatAllWc_CalcRadar(self, v1);
    v1 = param1[3];
    ((uint32_t*)self)[0xc3] = (uint32_t)dependency_CCanFiatAllWc_CalcRadar(self, v1);
    std::memset((void*)((uintptr_t)self + 0x2dc), 0, 0x1c);
    ((unsigned int*)self)[0xb7] = 1;
    ((unsigned int*)self)[0xb8] = 1;
    ((uint32_t*)self)[0xbd] = dependency_Z12GetTickCountv();
    v1 = param1[4];
    ((uint32_t*)self)[0xb9] = (uint32_t)dependency_CCanFiatAllWc_CalcRadar(self, v1);
    v1 = param1[5];
    ((uint32_t*)self)[0xba] = (uint32_t)dependency_CCanFiatAllWc_CalcRadar(self, v1);
    v1 = param1[6];
    ((uint32_t*)self)[0xbb] = (uint32_t)dependency_CCanFiatAllWc_CalcRadar(self, v1);
    v1 = param1[7];
    ((uint32_t*)self)[0xbc] = (uint32_t)dependency_CCanFiatAllWc_CalcRadar(self, v1);
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x1af7b8 CCanMitSubishiRzc::DealRadar
extern "C" void radar_decoder_CCanMitSubishiRzc_DealRadar([[maybe_unused]] void* self,
                                                          [[maybe_unused]] unsigned char* param1,
                                                          [[maybe_unused]] int param2) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] unsigned int* v2;

    v2 = &((unsigned int*)self)[0xbe];
    if (param2)
        v2 = &((unsigned int*)self)[0xb7];
    v2[1] = 1;
    *v2 = 1;
    v1 = *param1;
    v2[2] = dependency_CCanMitSubishiRzc_CalcRadar(self, v1);
    v1 = param1[1];
    v2[3] = dependency_CCanMitSubishiRzc_CalcRadar(self, v1);
    v1 = param1[2];
    v2[4] = dependency_CCanMitSubishiRzc_CalcRadar(self, v1);
    v1 = param1[3];
    v2[5] = dependency_CCanMitSubishiRzc_CalcRadar(self, v1);
    v2[6] = dependency_Z12GetTickCountv();
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x1b02c8 CCanToyotaDj::DealRadar
extern "C" void radar_decoder_CCanToyotaDj_DealRadar([[maybe_unused]] void* self,
                                                     [[maybe_unused]] unsigned char* param1,
                                                     [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] unsigned int* v2;

    v2 = &((unsigned int*)self)[0xbe];
    if (!param2)
        v2 = &((unsigned int*)self)[0xb7];
    std::memset(v2, 0, 0x1c);
    *v2 = 1;
    v2[1] = 1;
    v2[6] = dependency_Z12GetTickCountv();
    v1 = *param1;
    v2[2] = (uint32_t)dependency_CCanToyotaDj_CalcRadar(self, v1);
    v1 = param1[1];
    v2[3] = (uint32_t)dependency_CCanToyotaDj_CalcRadar(self, v1);
    v1 = param1[2];
    v2[4] = (uint32_t)dependency_CCanToyotaDj_CalcRadar(self, v1);
    v1 = param1[3];
    v2[5] = (uint32_t)dependency_CCanToyotaDj_CalcRadar(self, v1);
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x1b0b54 CCanFengshenAX7_Od::DealRadar
extern "C" void radar_decoder_CCanFengshenAX7_Od_DealRadar([[maybe_unused]] void* self,
                                                           [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint32_t v2;

    std::memset((void*)((uintptr_t)self + 0x2f8), 0, 0x1c);
    ((unsigned int*)self)[0xbe] = 1;
    ((unsigned int*)self)[0xbf] = 1;
    ((uint32_t*)self)[0xc4] = dependency_Z12GetTickCountv();
    v1 = *param1;
    ((uint32_t*)self)[0xc0] = (uint32_t)dependency_CCanFengshenAX7_Od_CalcRadar(self, v1);
    v1 = param1[1];
    v2 = dependency_CCanFengshenAX7_Od_CalcRadar(self, v1);
    ((uint32_t*)self)[0xc1] = v2;
    ((uint32_t*)self)[0xc2] = v2;
    v1 = param1[2];
    ((uint32_t*)self)[0xc3] = (uint32_t)dependency_CCanFengshenAX7_Od_CalcRadar(self, v1);
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x1b10e0 CCanBydRsw::DealRadar
extern "C" void radar_decoder_CCanBydRsw_DealRadar([[maybe_unused]] void* self,
                                                   [[maybe_unused]] unsigned char* param1,
                                                   [[maybe_unused]] int param2) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] unsigned int* v2;

    v2 = &((unsigned int*)self)[0xbe];
    if (param2)
        v2 = &((unsigned int*)self)[0xb7];
    v2[1] = 1;
    *v2 = 1;
    v1 = *param1;
    v2[2] = (uint32_t)dependency_CCanBydRsw_CalcRadar(self, v1);
    v1 = param1[1];
    v2[3] = (uint32_t)dependency_CCanBydRsw_CalcRadar(self, v1);
    v1 = param1[2];
    v2[4] = (uint32_t)dependency_CCanBydRsw_CalcRadar(self, v1);
    v1 = param1[3];
    v2[5] = (uint32_t)dependency_CCanBydRsw_CalcRadar(self, v1);
    v2[6] = dependency_Z12GetTickCountv();
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x1b1724 CCanChanAOd::dealRadar
extern "C" void radar_decoder_CCanChanAOd_dealRadar([[maybe_unused]] void* self,
                                                    [[maybe_unused]] int param1,
                                                    [[maybe_unused]] unsigned char* param2) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] unsigned int* v2;

    v2 = &((unsigned int*)self)[0xb7];
    if (!param1)
        v2 = &((unsigned int*)self)[0xbe];
    v2[1] = 1;
    *v2 = 1;
    v1 = *param2;
    v2[2] = (uint32_t)dependency_CCanChanAOd_calcRadar(self, v1);
    v1 = param2[1];
    v2[3] = (uint32_t)dependency_CCanChanAOd_calcRadar(self, v1);
    v1 = param2[2];
    v2[4] = (uint32_t)dependency_CCanChanAOd_calcRadar(self, v1);
    v1 = param2[3];
    v2[5] = (uint32_t)dependency_CCanChanAOd_calcRadar(self, v1);
    v2[6] = dependency_Z12GetTickCountv();
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x1b234c CCanAccord_Bnr::DealRadar
extern "C" void radar_decoder_CCanAccord_Bnr_DealRadar([[maybe_unused]] void* self,
                                                       [[maybe_unused]] unsigned char* param1,
                                                       [[maybe_unused]] int param2) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] unsigned int* v2;

    v2 = &((unsigned int*)self)[0xbe];
    if (param2)
        v2 = &((unsigned int*)self)[0xb7];
    v2[1] = 1;
    *v2 = 1;
    v1 = *param1;
    v2[2] = (uint32_t)dependency_CCanAccord_Bnr_CalcRadar(self, v1);
    v1 = param1[1];
    v2[3] = (uint32_t)dependency_CCanAccord_Bnr_CalcRadar(self, v1);
    v1 = param1[2];
    v2[4] = (uint32_t)dependency_CCanAccord_Bnr_CalcRadar(self, v1);
    v1 = param1[3];
    v2[5] = (uint32_t)dependency_CCanAccord_Bnr_CalcRadar(self, v1);
    v2[6] = dependency_Z12GetTickCountv();
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x1b4068 CCanLandWind_OD::DealForeRadar
extern "C" void
radar_decoder_CCanLandWind_OD_DealForeRadar([[maybe_unused]] void* self,
                                            [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint8_t v1;

    std::memset((void*)((uintptr_t)self + 0x2dc), 0, 0x1c);
    ((unsigned int*)self)[0xb7] = 1;
    ((unsigned int*)self)[0xb8] = 1;
    ((uint32_t*)self)[0xbd] = dependency_Z12GetTickCountv();
    v1 = *param1;
    ((uint32_t*)self)[0xb9] = (uint32_t)dependency_CCanLandWind_OD_CalcRadar(self, v1);
    v1 = param1[1];
    ((uint32_t*)self)[0xba] = (uint32_t)dependency_CCanLandWind_OD_CalcRadar(self, v1);
    v1 = param1[2];
    ((uint32_t*)self)[0xbb] = (uint32_t)dependency_CCanLandWind_OD_CalcRadar(self, v1);
    v1 = param1[3];
    ((uint32_t*)self)[0xbc] = (uint32_t)dependency_CCanLandWind_OD_CalcRadar(self, v1);
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x1b40c8 CCanLandWind_OD::DealRearRadar
extern "C" void
radar_decoder_CCanLandWind_OD_DealRearRadar([[maybe_unused]] void* self,
                                            [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint8_t v1;

    std::memset((void*)((uintptr_t)self + 0x2f8), 0, 0x1c);
    ((unsigned int*)self)[0xbe] = 1;
    ((unsigned int*)self)[0xbf] = 1;
    ((uint32_t*)self)[0xc4] = dependency_Z12GetTickCountv();
    v1 = *param1;
    ((uint32_t*)self)[0xc0] = (uint32_t)dependency_CCanLandWind_OD_CalcRadar(self, v1);
    v1 = param1[1];
    ((uint32_t*)self)[0xc1] = (uint32_t)dependency_CCanLandWind_OD_CalcRadar(self, v1);
    v1 = param1[2];
    ((uint32_t*)self)[0xc2] = (uint32_t)dependency_CCanLandWind_OD_CalcRadar(self, v1);
    v1 = param1[3];
    ((uint32_t*)self)[0xc3] = (uint32_t)dependency_CCanLandWind_OD_CalcRadar(self, v1);
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x1b4be6 CCanLexusH_ZMYT::DealRadar
extern "C" void radar_decoder_CCanLexusH_ZMYT_DealRadar([[maybe_unused]] void* self,
                                                        [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint8_t v1;

    std::memset((void*)((uintptr_t)self + 0x2dc), 0, 0x1c);
    ((unsigned int*)self)[0xb8] = 1;
    ((unsigned int*)self)[0xb7] = 1;
    ((uint32_t*)self)[0xbd] = dependency_Z12GetTickCountv();
    v1 = param1[1];
    ((uint32_t*)self)[0xb9] = dependency_CCanLexusH_ZMYT_CalcRadar(self, v1);
    v1 = param1[2];
    ((uint32_t*)self)[0xba] = dependency_CCanLexusH_ZMYT_CalcRadar(self, v1);
    v1 = param1[3];
    ((uint32_t*)self)[0xbb] = dependency_CCanLexusH_ZMYT_CalcRadar(self, v1);
    v1 = param1[4];
    ((uint32_t*)self)[0xbc] = dependency_CCanLexusH_ZMYT_CalcRadar(self, v1);
    std::memset((void*)((uintptr_t)self + 0x2f8), 0, 0x1c);
    ((unsigned int*)self)[0xbf] = 1;
    ((unsigned int*)self)[0xbe] = 1;
    ((uint32_t*)self)[0xc4] = dependency_Z12GetTickCountv();
    v1 = param1[5];
    ((uint32_t*)self)[0xc0] = dependency_CCanLexusH_ZMYT_CalcRadar(self, v1);
    v1 = param1[6];
    ((uint32_t*)self)[0xc1] = dependency_CCanLexusH_ZMYT_CalcRadar(self, v1);
    v1 = param1[7];
    ((uint32_t*)self)[0xc2] = dependency_CCanLexusH_ZMYT_CalcRadar(self, v1);
    v1 = param1[8];
    ((uint32_t*)self)[0xc3] = dependency_CCanLexusH_ZMYT_CalcRadar(self, v1);
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x1b540a CCanBmw2_Lz::DealRadar
extern "C" void radar_decoder_CCanBmw2_Lz_DealRadar([[maybe_unused]] void* self,
                                                    [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint8_t v1;

    std::memset((void*)((uintptr_t)self + 0x2f8), 0, 0x1c);
    ((unsigned int*)self)[0xbe] = 1;
    ((unsigned int*)self)[0xbf] = 1;
    ((uint32_t*)self)[0xc4] = dependency_Z12GetTickCountv();
    v1 = param1[1];
    ((uint32_t*)self)[0xc0] = dependency_CCanBmw2_Lz_CalcRadar(self, v1);
    v1 = param1[2];
    ((uint32_t*)self)[0xc1] = dependency_CCanBmw2_Lz_CalcRadar(self, v1);
    v1 = param1[3];
    ((uint32_t*)self)[0xc2] = dependency_CCanBmw2_Lz_CalcRadar(self, v1);
    v1 = param1[4];
    ((uint32_t*)self)[0xc3] = dependency_CCanBmw2_Lz_CalcRadar(self, v1);
    std::memset((void*)((uintptr_t)self + 0x2dc), 0, 0x1c);
    ((unsigned int*)self)[0xb7] = 1;
    ((unsigned int*)self)[0xb8] = 1;
    ((uint32_t*)self)[0xbd] = dependency_Z12GetTickCountv();
    v1 = param1[5];
    ((uint32_t*)self)[0xb9] = dependency_CCanBmw2_Lz_CalcRadar(self, v1);
    v1 = param1[6];
    ((uint32_t*)self)[0xba] = dependency_CCanBmw2_Lz_CalcRadar(self, v1);
    v1 = param1[7];
    ((uint32_t*)self)[0xbb] = dependency_CCanBmw2_Lz_CalcRadar(self, v1);
    v1 = param1[8];
    ((uint32_t*)self)[0xbc] = dependency_CCanBmw2_Lz_CalcRadar(self, v1);
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x1b5a74 CCanTaTaWc::DealRadar
extern "C" void radar_decoder_CCanTaTaWc_DealRadar([[maybe_unused]] void* self,
                                                   [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint8_t v1;

    std::memset((void*)((uintptr_t)self + 0x2f8), 0, 0x1c);
    ((unsigned int*)self)[0xbe] = 1;
    ((unsigned int*)self)[0xbf] = 1;
    ((uint32_t*)self)[0xc4] = dependency_Z12GetTickCountv();
    v1 = *param1;
    ((uint32_t*)self)[0xc0] = (uint32_t)dependency_CCanTaTaWc_CalcRadar(self, v1);
    v1 = param1[1];
    ((uint32_t*)self)[0xc1] = (uint32_t)dependency_CCanTaTaWc_CalcRadar(self, v1);
    v1 = param1[2];
    ((uint32_t*)self)[0xc2] = (uint32_t)dependency_CCanTaTaWc_CalcRadar(self, v1);
    v1 = param1[3];
    ((uint32_t*)self)[0xc3] = (uint32_t)dependency_CCanTaTaWc_CalcRadar(self, v1);
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x1b5e80 CCanEhs3T3::DealRadar
extern "C" void radar_decoder_CCanEhs3T3_DealRadar([[maybe_unused]] void* self,
                                                   [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint8_t* v1;
    void* v2;
    [[maybe_unused]] int32_t v3;

    std::memset((void*)((uintptr_t)self + 0xf28), 0, 0x28);
    ((char*)self)[0xf28] = 1;
    ((char*)self)[0xf29] = 1;
    ((uint32_t*)self)[0x3cb] = (uint32_t)*param1;
    v3 = 0;
    v1 = param1;
    v2 = self;
    do {
        v1 = &v1[1];
        v3 += 1;
        ((uint32_t*)v2)[0x3cc] = (uint32_t)*v1;
        v2 = &((char*)v2)[4];
    } while (v3 != 8);
    if (std::memcmp((void*)((uintptr_t)self + 0xf5c), param1, 9)) {
        std::memcpy((void*)((uintptr_t)self + 0xf5c), param1, 9);
        dependency_CCan_GotoWin(self, 0xe0);
        return;
    }
    return;
}
// 0x1b63aa CCanMahindraWc::DealRadar
extern "C" void radar_decoder_CCanMahindraWc_DealRadar([[maybe_unused]] void* self,
                                                       [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint8_t v1;

    std::memset((void*)((uintptr_t)self + 0x2f8), 0, 0x1c);
    ((unsigned int*)self)[0xbe] = 1;
    ((unsigned int*)self)[0xbf] = 1;
    ((uint32_t*)self)[0xc4] = dependency_Z12GetTickCountv();
    v1 = *param1;
    ((uint32_t*)self)[0xc0] = dependency_CCanMahindraWc_CalcRadar(self, v1);
    v1 = param1[1];
    ((uint32_t*)self)[0xc1] = dependency_CCanMahindraWc_CalcRadar(self, v1);
    v1 = param1[2];
    ((uint32_t*)self)[0xc2] = dependency_CCanMahindraWc_CalcRadar(self, v1);
    v1 = param1[3];
    ((uint32_t*)self)[0xc3] = dependency_CCanMahindraWc_CalcRadar(self, v1);
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x1b72d6 CCanSwmRzc::DealRadar
extern "C" void radar_decoder_CCanSwmRzc_DealRadar([[maybe_unused]] void* self,
                                                   [[maybe_unused]] unsigned char* param1,
                                                   [[maybe_unused]] int param2) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint8_t v2;
    [[maybe_unused]] unsigned int* v3;

    v3 = &((unsigned int*)self)[0xb7];
    if (!param2)
        v3 = &((unsigned int*)self)[0xbe];
    if (!*param1) {
        std::memset(v3, 0, 0x1c);
        v3[1] = 1;
        *v3 = 1;
        v1 = param1[2];
        v2 = param1[1];
        v3[2] = (uint32_t)dependency_CCanSwmRzc_CalcRadar(self, v1, v2);
        v1 = param1[3];
        v2 = param1[1];
        v3[3] = (uint32_t)dependency_CCanSwmRzc_CalcRadar(self, v1, v2);
        v1 = param1[4];
        v2 = param1[1];
        v3[4] = (uint32_t)dependency_CCanSwmRzc_CalcRadar(self, v1, v2);
        v1 = param1[5];
        v2 = param1[1];
        v3[5] = (uint32_t)dependency_CCanSwmRzc_CalcRadar(self, v1, v2);
        v3[6] = dependency_Z12GetTickCountv();
        dependency_CCan_HandleRadar(self, 0);
        return;
    }
    return;
}
// 0x1b7a84 CCanPsaScrRzc::DealRadar
extern "C" void radar_decoder_CCanPsaScrRzc_DealRadar([[maybe_unused]] void* self,
                                                      [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint32_t v2;

    std::memset((void*)((uintptr_t)self + 0x2dc), 0, 0x1c);
    std::memset((void*)((uintptr_t)self + 0x2f8), 0, 0x1c);
    ((unsigned int*)self)[0xbe] = 1;
    ((unsigned int*)self)[0xbf] = 1;
    v2 = dependency_Z12GetTickCountv();
    ((unsigned int*)self)[0xb7] = 1;
    ((unsigned int*)self)[0xb8] = 1;
    ((uint32_t*)self)[0xc4] = v2;
    ((uint32_t*)self)[0xbd] = dependency_Z12GetTickCountv();
    v1 = param1[3];
    ((uint32_t*)self)[0xc0] = (uint32_t)dependency_CCanPsaScrRzc_CalcRadar(self, v1);
    v1 = param1[4];
    v2 = dependency_CCanPsaScrRzc_CalcRadar(self, v1);
    ((uint32_t*)self)[0xc1] = v2;
    ((uint32_t*)self)[0xc2] = v2;
    v1 = param1[5];
    ((uint32_t*)self)[0xc3] = (uint32_t)dependency_CCanPsaScrRzc_CalcRadar(self, v1);
    v1 = *param1;
    ((uint32_t*)self)[0xb9] = (uint32_t)dependency_CCanPsaScrRzc_CalcRadar(self, v1);
    v1 = param1[1];
    v2 = dependency_CCanPsaScrRzc_CalcRadar(self, v1);
    ((uint32_t*)self)[0xba] = v2;
    ((uint32_t*)self)[0xbb] = v2;
    v1 = param1[2];
    ((uint32_t*)self)[0xbc] = (uint32_t)dependency_CCanPsaScrRzc_CalcRadar(self, v1);
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x1b81cc CCanSubuarXp::DealRadar
extern "C" void radar_decoder_CCanSubuarXp_DealRadar([[maybe_unused]] void* self,
                                                     [[maybe_unused]] unsigned char* param1,
                                                     [[maybe_unused]] int param2) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] unsigned int* v2;

    v2 = &((unsigned int*)self)[0xbe];
    if (param2)
        v2 = &((unsigned int*)self)[0xb7];
    *v2 = 1;
    v2[1] = 1;
    v1 = *param1;
    v2[2] = (uint32_t)dependency_CCanSubuarXp_CalcRadar(self, v1);
    v1 = param1[1];
    v2[3] = (uint32_t)dependency_CCanSubuarXp_CalcRadar(self, v1);
    v1 = param1[2];
    v2[4] = (uint32_t)dependency_CCanSubuarXp_CalcRadar(self, v1);
    v1 = param1[3];
    v2[5] = (uint32_t)dependency_CCanSubuarXp_CalcRadar(self, v1);
    v2[6] = dependency_Z12GetTickCountv();
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x1b90f4 CCanKaWeiWc::DealRadar
extern "C" void radar_decoder_CCanKaWeiWc_DealRadar([[maybe_unused]] void* self,
                                                    [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint8_t v1;

    std::memset((void*)((uintptr_t)self + 0x2f8), 0, 0x1c);
    ((unsigned int*)self)[0xbe] = 1;
    ((unsigned int*)self)[0xbf] = 1;
    ((uint32_t*)self)[0xc4] = dependency_Z12GetTickCountv();
    v1 = *param1;
    ((uint32_t*)self)[0xc0] = (uint32_t)dependency_CCanKaWeiWc_CalcRadar(self, v1);
    v1 = param1[1];
    ((uint32_t*)self)[0xc1] = (uint32_t)dependency_CCanKaWeiWc_CalcRadar(self, v1);
    v1 = param1[2];
    ((uint32_t*)self)[0xc2] = (uint32_t)dependency_CCanKaWeiWc_CalcRadar(self, v1);
    v1 = param1[3];
    ((uint32_t*)self)[0xc3] = (uint32_t)dependency_CCanKaWeiWc_CalcRadar(self, v1);
    std::memset((void*)((uintptr_t)self + 0x2dc), 0, 0x1c);
    ((unsigned int*)self)[0xb7] = 1;
    ((unsigned int*)self)[0xb8] = 1;
    ((uint32_t*)self)[0xbd] = dependency_Z12GetTickCountv();
    v1 = param1[4];
    ((uint32_t*)self)[0xb9] = (uint32_t)dependency_CCanKaWeiWc_CalcRadar(self, v1);
    v1 = param1[5];
    ((uint32_t*)self)[0xba] = (uint32_t)dependency_CCanKaWeiWc_CalcRadar(self, v1);
    v1 = param1[6];
    ((uint32_t*)self)[0xbb] = (uint32_t)dependency_CCanKaWeiWc_CalcRadar(self, v1);
    v1 = param1[7];
    ((uint32_t*)self)[0xbc] = (uint32_t)dependency_CCanKaWeiWc_CalcRadar(self, v1);
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x1b9ea0 CCanHondaDARzc::DealForeRadar
extern "C" void radar_decoder_CCanHondaDARzc_DealForeRadar([[maybe_unused]] void* self,
                                                           [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint8_t v1;

    std::memset((void*)((uintptr_t)self + 0x2dc), 0, 0x1c);
    ((unsigned int*)self)[0xb7] = 1;
    ((unsigned int*)self)[0xb8] = 1;
    v1 = *param1;
    ((uint32_t*)self)[0xb9] = (uint32_t)dependency_CCanHondaDARzc_CalcRadar(self, v1);
    v1 = param1[1];
    ((uint32_t*)self)[0xba] = (uint32_t)dependency_CCanHondaDARzc_CalcRadar(self, v1);
    v1 = param1[2];
    ((uint32_t*)self)[0xbb] = (uint32_t)dependency_CCanHondaDARzc_CalcRadar(self, v1);
    v1 = param1[3];
    ((uint32_t*)self)[0xbc] = (uint32_t)dependency_CCanHondaDARzc_CalcRadar(self, v1);
    ((uint32_t*)self)[0xbd] = dependency_Z12GetTickCountv();
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x1b9f00 CCanHondaDARzc::DealRadar
extern "C" void radar_decoder_CCanHondaDARzc_DealRadar([[maybe_unused]] void* self,
                                                       [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint8_t v1;

    std::memset((void*)((uintptr_t)self + 0x2f8), 0, 0x1c);
    ((unsigned int*)self)[0xbe] = 1;
    ((unsigned int*)self)[0xbf] = 1;
    v1 = *param1;
    ((uint32_t*)self)[0xc0] = (uint32_t)dependency_CCanHondaDARzc_CalcRadar(self, v1);
    v1 = param1[1];
    ((uint32_t*)self)[0xc1] = (uint32_t)dependency_CCanHondaDARzc_CalcRadar(self, v1);
    v1 = param1[2];
    ((uint32_t*)self)[0xc2] = (uint32_t)dependency_CCanHondaDARzc_CalcRadar(self, v1);
    v1 = param1[3];
    ((uint32_t*)self)[0xc3] = (uint32_t)dependency_CCanHondaDARzc_CalcRadar(self, v1);
    ((uint32_t*)self)[0xc4] = dependency_Z12GetTickCountv();
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x1bb516 CCanLandRoverZmyt::DealRadar
extern "C" void radar_decoder_CCanLandRoverZmyt_DealRadar([[maybe_unused]] void* self,
                                                          [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint8_t v1;

    ((char*)self)[0xf68] = 1;
    ((char*)self)[0xf69] = 1;
    ((uint32_t*)self)[0x3db] = (uint32_t)(*param1 >> 7);
    std::memset((void*)((uintptr_t)self + 0x2dc), 0, 0x1c);
    ((unsigned int*)self)[0xb8] = 1;
    ((unsigned int*)self)[0xb7] = 1;
    ((uint32_t*)self)[0xbd] = dependency_Z12GetTickCountv();
    v1 = param1[1];
    ((uint32_t*)self)[0xb9] = dependency_CCanLandRoverZmyt_CalcRadar(self, v1);
    v1 = param1[2];
    ((uint32_t*)self)[0xba] = dependency_CCanLandRoverZmyt_CalcRadar(self, v1);
    v1 = param1[3];
    ((uint32_t*)self)[0xbb] = dependency_CCanLandRoverZmyt_CalcRadar(self, v1);
    v1 = param1[4];
    ((uint32_t*)self)[0xbc] = dependency_CCanLandRoverZmyt_CalcRadar(self, v1);
    std::memset((void*)((uintptr_t)self + 0x2f8), 0, 0x1c);
    ((unsigned int*)self)[0xbf] = 1;
    ((unsigned int*)self)[0xbe] = 1;
    ((uint32_t*)self)[0xc4] = dependency_Z12GetTickCountv();
    v1 = param1[5];
    ((uint32_t*)self)[0xc0] = dependency_CCanLandRoverZmyt_CalcRadar(self, v1);
    v1 = param1[6];
    ((uint32_t*)self)[0xc1] = dependency_CCanLandRoverZmyt_CalcRadar(self, v1);
    v1 = param1[7];
    ((uint32_t*)self)[0xc2] = dependency_CCanLandRoverZmyt_CalcRadar(self, v1);
    v1 = param1[8];
    ((uint32_t*)self)[0xc3] = dependency_CCanLandRoverZmyt_CalcRadar(self, v1);
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x1bbd14 CCanWeiChaiWc::DealRadar
extern "C" void radar_decoder_CCanWeiChaiWc_DealRadar([[maybe_unused]] void* self,
                                                      [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint8_t v1;

    std::memset((void*)((uintptr_t)self + 0x2f8), 0, 0x1c);
    ((unsigned int*)self)[0xbe] = 1;
    ((unsigned int*)self)[0xbf] = 1;
    ((uint32_t*)self)[0xc4] = dependency_Z12GetTickCountv();
    v1 = *param1;
    ((uint32_t*)self)[0xc0] = (uint32_t)dependency_CCanWeiChaiWc_CalcRadar(self, v1);
    v1 = param1[1];
    ((uint32_t*)self)[0xc1] = (uint32_t)dependency_CCanWeiChaiWc_CalcRadar(self, v1);
    v1 = param1[2];
    ((uint32_t*)self)[0xc2] = (uint32_t)dependency_CCanWeiChaiWc_CalcRadar(self, v1);
    v1 = param1[3];
    ((uint32_t*)self)[0xc3] = (uint32_t)dependency_CCanWeiChaiWc_CalcRadar(self, v1);
    std::memset((void*)((uintptr_t)self + 0x2dc), 0, 0x1c);
    ((unsigned int*)self)[0xb7] = 1;
    ((unsigned int*)self)[0xb8] = 1;
    ((uint32_t*)self)[0xbd] = dependency_Z12GetTickCountv();
    v1 = param1[4];
    ((uint32_t*)self)[0xb9] = (uint32_t)dependency_CCanWeiChaiWc_CalcRadar(self, v1);
    v1 = param1[4];
    ((uint32_t*)self)[0xba] = (uint32_t)dependency_CCanWeiChaiWc_CalcRadar(self, v1);
    v1 = param1[7];
    ((uint32_t*)self)[0xbb] = (uint32_t)dependency_CCanWeiChaiWc_CalcRadar(self, v1);
    v1 = param1[7];
    ((uint32_t*)self)[0xbc] = (uint32_t)dependency_CCanWeiChaiWc_CalcRadar(self, v1);
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x1bc6b8 CCanFordDj::dealRadar
extern "C" void radar_decoder_CCanFordDj_dealRadar([[maybe_unused]] void* self,
                                                   [[maybe_unused]] int param1,
                                                   [[maybe_unused]] unsigned char* param2) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] unsigned int* v2;

    v2 = &((unsigned int*)self)[0xb7];
    if (!param1)
        v2 = &((unsigned int*)self)[0xbe];
    v2[1] = 1;
    *v2 = 1;
    v1 = *param2;
    v2[2] = (uint32_t)dependency_CCanFordDj_calcRadar(self, v1);
    v1 = param2[1];
    v2[3] = (uint32_t)dependency_CCanFordDj_calcRadar(self, v1);
    v1 = param2[2];
    v2[4] = (uint32_t)dependency_CCanFordDj_calcRadar(self, v1);
    v1 = param2[3];
    v2[5] = (uint32_t)dependency_CCanFordDj_calcRadar(self, v1);
    v2[6] = dependency_Z12GetTickCountv();
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x1be896 CCanAudiWithCd_Lz::DealRadar
extern "C" void radar_decoder_CCanAudiWithCd_Lz_DealRadar([[maybe_unused]] void* self,
                                                          [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint8_t v1;

    std::memset((void*)((uintptr_t)self + 0x2f8), 0, 0x1c);
    ((unsigned int*)self)[0xbf] = 1;
    ((unsigned int*)self)[0xbe] = 1;
    ((uint32_t*)self)[0xc4] = dependency_Z12GetTickCountv();
    v1 = *param1;
    ((uint32_t*)self)[0xc0] = dependency_CCanAudiWithCd_Lz_CalcRadar(self, v1);
    v1 = param1[1];
    ((uint32_t*)self)[0xc1] = dependency_CCanAudiWithCd_Lz_CalcRadar(self, v1);
    v1 = param1[2];
    ((uint32_t*)self)[0xc2] = dependency_CCanAudiWithCd_Lz_CalcRadar(self, v1);
    v1 = param1[3];
    ((uint32_t*)self)[0xc3] = dependency_CCanAudiWithCd_Lz_CalcRadar(self, v1);
    std::memset((void*)((uintptr_t)self + 0x2dc), 0, 0x1c);
    ((unsigned int*)self)[0xb8] = 1;
    ((unsigned int*)self)[0xb7] = 1;
    ((uint32_t*)self)[0xbd] = dependency_Z12GetTickCountv();
    v1 = param1[4];
    ((uint32_t*)self)[0xb9] = dependency_CCanAudiWithCd_Lz_CalcRadar(self, v1);
    v1 = param1[5];
    ((uint32_t*)self)[0xba] = dependency_CCanAudiWithCd_Lz_CalcRadar(self, v1);
    v1 = param1[6];
    ((uint32_t*)self)[0xbb] = dependency_CCanAudiWithCd_Lz_CalcRadar(self, v1);
    v1 = param1[7];
    ((uint32_t*)self)[0xbc] = dependency_CCanAudiWithCd_Lz_CalcRadar(self, v1);
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x1bf9f8 CCanGmEnclaveWc::DealRadar
extern "C" void radar_decoder_CCanGmEnclaveWc_DealRadar([[maybe_unused]] void* self,
                                                        [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint8_t v1;

    std::memset((void*)((uintptr_t)self + 0x2f8), 0, 0x1c);
    ((unsigned int*)self)[0xbe] = 1;
    ((unsigned int*)self)[0xbf] = 1;
    ((uint32_t*)self)[0xc4] = dependency_Z12GetTickCountv();
    v1 = *param1;
    ((uint32_t*)self)[0xc0] = (uint32_t)dependency_CCanGmEnclaveWc_CalcRadar(self, v1);
    v1 = param1[1];
    ((uint32_t*)self)[0xc1] = (uint32_t)dependency_CCanGmEnclaveWc_CalcRadar(self, v1);
    v1 = param1[2];
    ((uint32_t*)self)[0xc2] = (uint32_t)dependency_CCanGmEnclaveWc_CalcRadar(self, v1);
    v1 = param1[3];
    ((uint32_t*)self)[0xc3] = (uint32_t)dependency_CCanGmEnclaveWc_CalcRadar(self, v1);
    std::memset((void*)((uintptr_t)self + 0x2dc), 0, 0x1c);
    ((unsigned int*)self)[0xb7] = 1;
    ((unsigned int*)self)[0xb8] = 1;
    ((uint32_t*)self)[0xbd] = dependency_Z12GetTickCountv();
    v1 = param1[4];
    ((uint32_t*)self)[0xb9] = (uint32_t)dependency_CCanGmEnclaveWc_CalcRadar(self, v1);
    v1 = param1[5];
    ((uint32_t*)self)[0xba] = (uint32_t)dependency_CCanGmEnclaveWc_CalcRadar(self, v1);
    v1 = param1[6];
    ((uint32_t*)self)[0xbb] = (uint32_t)dependency_CCanGmEnclaveWc_CalcRadar(self, v1);
    v1 = param1[7];
    ((uint32_t*)self)[0xbc] = (uint32_t)dependency_CCanGmEnclaveWc_CalcRadar(self, v1);
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x1c014c CCanCheryTiggoXp::DealRadar
extern "C" void radar_decoder_CCanCheryTiggoXp_DealRadar([[maybe_unused]] void* self,
                                                         [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint8_t v1;

    std::memset((void*)((uintptr_t)self + 0x2f8), 0, 0x1c);
    ((unsigned int*)self)[0xbe] = 1;
    ((unsigned int*)self)[0xbf] = 1;
    ((uint32_t*)self)[0xc4] = dependency_Z12GetTickCountv();
    v1 = *param1;
    ((uint32_t*)self)[0xc0] = dependency_CCanCheryTiggoXp_CalcRadar(self, v1);
    v1 = param1[1];
    ((uint32_t*)self)[0xc1] = dependency_CCanCheryTiggoXp_CalcRadar(self, v1);
    v1 = param1[2];
    ((uint32_t*)self)[0xc2] = dependency_CCanCheryTiggoXp_CalcRadar(self, v1);
    v1 = param1[3];
    ((uint32_t*)self)[0xc3] = dependency_CCanCheryTiggoXp_CalcRadar(self, v1);
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x1c12ea CCanAudiWithCdXbs::DealRadar
extern "C" void radar_decoder_CCanAudiWithCdXbs_DealRadar([[maybe_unused]] void* self,
                                                          [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint8_t v1;

    std::memset((void*)((uintptr_t)self + 0x2f8), 0, 0x1c);
    ((unsigned int*)self)[0xbf] = 1;
    ((unsigned int*)self)[0xbe] = 1;
    ((uint32_t*)self)[0xc4] = dependency_Z12GetTickCountv();
    v1 = *param1;
    ((uint32_t*)self)[0xc0] = dependency_CCanAudiWithCdXbs_CalcRadar(self, v1);
    v1 = param1[1];
    ((uint32_t*)self)[0xc1] = dependency_CCanAudiWithCdXbs_CalcRadar(self, v1);
    v1 = param1[2];
    ((uint32_t*)self)[0xc2] = dependency_CCanAudiWithCdXbs_CalcRadar(self, v1);
    v1 = param1[3];
    ((uint32_t*)self)[0xc3] = dependency_CCanAudiWithCdXbs_CalcRadar(self, v1);
    std::memset((void*)((uintptr_t)self + 0x2dc), 0, 0x1c);
    ((unsigned int*)self)[0xb8] = 1;
    ((unsigned int*)self)[0xb7] = 1;
    ((uint32_t*)self)[0xbd] = dependency_Z12GetTickCountv();
    v1 = param1[4];
    ((uint32_t*)self)[0xb9] = dependency_CCanAudiWithCdXbs_CalcRadar(self, v1);
    v1 = param1[5];
    ((uint32_t*)self)[0xba] = dependency_CCanAudiWithCdXbs_CalcRadar(self, v1);
    v1 = param1[6];
    ((uint32_t*)self)[0xbb] = dependency_CCanAudiWithCdXbs_CalcRadar(self, v1);
    v1 = param1[7];
    ((uint32_t*)self)[0xbc] = dependency_CCanAudiWithCdXbs_CalcRadar(self, v1);
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x1c1cb6 CCanMitSubishiOutLanderWc::DealRadar
extern "C" void
radar_decoder_CCanMitSubishiOutLanderWc_DealRadar([[maybe_unused]] void* self,
                                                  [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint8_t v1;

    std::memset((void*)((uintptr_t)self + 0x2f8), 0, 0x1c);
    ((unsigned int*)self)[0xbe] = 1;
    ((unsigned int*)self)[0xbf] = 1;
    ((uint32_t*)self)[0xc4] = dependency_Z12GetTickCountv();
    v1 = *param1;
    ((uint32_t*)self)[0xc0] = (uint32_t)dependency_CCanMitSubishiOutLanderWc_CalcRadar(self, v1);
    v1 = param1[1];
    ((uint32_t*)self)[0xc1] = (uint32_t)dependency_CCanMitSubishiOutLanderWc_CalcRadar(self, v1);
    v1 = param1[2];
    ((uint32_t*)self)[0xc2] = (uint32_t)dependency_CCanMitSubishiOutLanderWc_CalcRadar(self, v1);
    v1 = param1[3];
    ((uint32_t*)self)[0xc3] = (uint32_t)dependency_CCanMitSubishiOutLanderWc_CalcRadar(self, v1);
    std::memset((void*)((uintptr_t)self + 0x2dc), 0, 0x1c);
    ((unsigned int*)self)[0xb7] = 1;
    ((unsigned int*)self)[0xb8] = 1;
    ((uint32_t*)self)[0xbd] = dependency_Z12GetTickCountv();
    v1 = param1[4];
    ((uint32_t*)self)[0xb9] = (uint32_t)dependency_CCanMitSubishiOutLanderWc_CalcRadar(self, v1);
    v1 = param1[5];
    ((uint32_t*)self)[0xba] = (uint32_t)dependency_CCanMitSubishiOutLanderWc_CalcRadar(self, v1);
    v1 = param1[6];
    ((uint32_t*)self)[0xbb] = (uint32_t)dependency_CCanMitSubishiOutLanderWc_CalcRadar(self, v1);
    v1 = param1[7];
    ((uint32_t*)self)[0xbc] = (uint32_t)dependency_CCanMitSubishiOutLanderWc_CalcRadar(self, v1);
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x1c2438 CCanVolvoRzc::DealRadar
extern "C" void radar_decoder_CCanVolvoRzc_DealRadar([[maybe_unused]] void* self,
                                                     [[maybe_unused]] unsigned char* param1,
                                                     [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] unsigned int* v2;

    v2 = &((unsigned int*)self)[0xbe];
    if (!param2)
        v2 = &((unsigned int*)self)[0xb7];
    std::memset(v2, 0, 0x1c);
    *v2 = 1;
    v2[1] = 1;
    v2[6] = dependency_Z12GetTickCountv();
    v1 = *param1;
    v2[2] = (uint32_t)dependency_CCanVolvoRzc_CalcRadar(self, v1);
    v1 = param1[1];
    v2[3] = (uint32_t)dependency_CCanVolvoRzc_CalcRadar(self, v1);
    v1 = param1[2];
    v2[4] = (uint32_t)dependency_CCanVolvoRzc_CalcRadar(self, v1);
    v1 = param1[3];
    v2[5] = (uint32_t)dependency_CCanVolvoRzc_CalcRadar(self, v1);
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x1c2de8 CCanRenaulKoleosBaogu::dealRadar
extern "C" void
radar_decoder_CCanRenaulKoleosBaogu_dealRadar([[maybe_unused]] void* self,
                                              [[maybe_unused]] int param1,
                                              [[maybe_unused]] unsigned char* param2) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] unsigned int* v2;

    v2 = &((unsigned int*)self)[0xb7];
    if (!param1)
        v2 = &((unsigned int*)self)[0xbe];
    v2[1] = 1;
    *v2 = 1;
    v1 = *param2;
    v2[2] = (uint32_t)dependency_CCanRenaulKoleosBaogu_calcRadar(self, v1);
    v1 = param2[1];
    v2[3] = (uint32_t)dependency_CCanRenaulKoleosBaogu_calcRadar(self, v1);
    v1 = param2[2];
    v2[4] = (uint32_t)dependency_CCanRenaulKoleosBaogu_calcRadar(self, v1);
    v1 = param2[3];
    v2[5] = (uint32_t)dependency_CCanRenaulKoleosBaogu_calcRadar(self, v1);
    v2[6] = dependency_Z12GetTickCountv();
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x1c33a4 CCanTaTaLz::dealRadar
extern "C" void radar_decoder_CCanTaTaLz_dealRadar([[maybe_unused]] void* self,
                                                   [[maybe_unused]] unsigned char* param1,
                                                   [[maybe_unused]] int param2) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] unsigned int* v2;

    v2 = &((unsigned int*)self)[0xb7];
    if (!param2)
        v2 = &((unsigned int*)self)[0xbe];
    std::memset(v2, 0, 0x1c);
    v2[1] = 1;
    *v2 = 1;
    v1 = *param1;
    v2[2] = (uint32_t)dependency_CCanTaTaLz_calcRadar(self, v1);
    v1 = param1[1];
    v2[3] = (uint32_t)dependency_CCanTaTaLz_calcRadar(self, v1);
    v1 = param1[2];
    v2[4] = (uint32_t)dependency_CCanTaTaLz_calcRadar(self, v1);
    v1 = param1[3];
    v2[5] = (uint32_t)dependency_CCanTaTaLz_calcRadar(self, v1);
    v2[6] = dependency_Z12GetTickCountv();
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x1c3dde CCanBmwRzc::Deal_Radar
extern "C" void radar_decoder_CCanBmwRzc_Deal_Radar([[maybe_unused]] void* self,
                                                    [[maybe_unused]] unsigned char* param1,
                                                    [[maybe_unused]] int param2) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] unsigned int* v2;

    v2 = &((unsigned int*)self)[0xb7];
    if (!param2)
        v2 = &((unsigned int*)self)[0xbe];
    *v2 = 1;
    v2[1] = 1;
    v1 = *param1;
    v2[2] = dependency_CCanBmwRzc_CalcRadarValue(self, v1);
    v1 = param1[1];
    v2[3] = dependency_CCanBmwRzc_CalcRadarValue(self, v1);
    v1 = param1[2];
    v2[4] = dependency_CCanBmwRzc_CalcRadarValue(self, v1);
    v1 = param1[3];
    v2[5] = dependency_CCanBmwRzc_CalcRadarValue(self, v1);
    v2[6] = dependency_Z12GetTickCountv();
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x1c4904 CCanInfinitiWc::DealRadar
extern "C" void radar_decoder_CCanInfinitiWc_DealRadar([[maybe_unused]] void* self,
                                                       [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint8_t v1;

    std::memset((void*)((uintptr_t)self + 0x2f8), 0, 0x1c);
    ((unsigned int*)self)[0xbe] = 1;
    ((unsigned int*)self)[0xbf] = 1;
    ((uint32_t*)self)[0xc4] = dependency_Z12GetTickCountv();
    if (param1[10]) {
        v1 = *param1;
        ((uint32_t*)self)[0xc0] = (uint32_t)dependency_CCanInfinitiWc_CalcRadar(self, v1);
        v1 = param1[1];
        ((uint32_t*)self)[0xc1] = (uint32_t)dependency_CCanInfinitiWc_CalcRadar(self, v1);
        v1 = param1[2];
        ((uint32_t*)self)[0xc2] = (uint32_t)dependency_CCanInfinitiWc_CalcRadar(self, v1);
        v1 = param1[3];
        ((uint32_t*)self)[0xc3] = (uint32_t)dependency_CCanInfinitiWc_CalcRadar(self, v1);
    }
    std::memset((void*)((uintptr_t)self + 0x2dc), 0, 0x1c);
    ((unsigned int*)self)[0xb7] = 1;
    ((unsigned int*)self)[0xb8] = 1;
    ((uint32_t*)self)[0xbd] = dependency_Z12GetTickCountv();
    if (param1[10]) {
        v1 = param1[4];
        ((uint32_t*)self)[0xb9] = (uint32_t)dependency_CCanInfinitiWc_CalcRadar(self, v1);
        v1 = param1[5];
        ((uint32_t*)self)[0xba] = (uint32_t)dependency_CCanInfinitiWc_CalcRadar(self, v1);
        v1 = param1[6];
        ((uint32_t*)self)[0xbb] = (uint32_t)dependency_CCanInfinitiWc_CalcRadar(self, v1);
        v1 = param1[7];
        ((uint32_t*)self)[0xbc] = (uint32_t)dependency_CCanInfinitiWc_CalcRadar(self, v1);
    }
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x1c5500 CCanSubuarRzc::DealRadar
extern "C" void radar_decoder_CCanSubuarRzc_DealRadar([[maybe_unused]] void* self,
                                                      [[maybe_unused]] unsigned char* param1,
                                                      [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] unsigned int* v2;

    v2 = &((unsigned int*)self)[0xbe];
    if (!param2)
        v2 = &((unsigned int*)self)[0xb7];
    std::memset(v2, 0, 0x1c);
    *v2 = 1;
    v2[1] = 1;
    v2[6] = dependency_Z12GetTickCountv();
    v1 = *param1;
    v2[2] = (uint32_t)dependency_CCanSubuarRzc_CalcRadar(self, v1);
    v1 = param1[1];
    v2[3] = (uint32_t)dependency_CCanSubuarRzc_CalcRadar(self, v1);
    v1 = param1[2];
    v2[4] = (uint32_t)dependency_CCanSubuarRzc_CalcRadar(self, v1);
    v1 = param1[3];
    v2[5] = (uint32_t)dependency_CCanSubuarRzc_CalcRadar(self, v1);
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x1c68b2 CCanSaicAllWc::DealRadar
extern "C" void radar_decoder_CCanSaicAllWc_DealRadar([[maybe_unused]] void* self,
                                                      [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint8_t v1;

    std::memset((void*)((uintptr_t)self + 0x2f8), 0, 0x1c);
    std::memset((void*)((uintptr_t)self + 0x2dc), 0, 0x1c);
    ((unsigned int*)self)[0xbe] = 1;
    ((unsigned int*)self)[0xbf] = 1;
    ((uint32_t*)self)[0xc4] = dependency_Z12GetTickCountv();
    v1 = *param1;
    ((uint32_t*)self)[0xc0] = (uint32_t)dependency_CCanSaicAllWc_CalcRadar(self, v1);
    v1 = param1[1];
    ((uint32_t*)self)[0xc1] = (uint32_t)dependency_CCanSaicAllWc_CalcRadar(self, v1);
    v1 = param1[2];
    ((uint32_t*)self)[0xc2] = (uint32_t)dependency_CCanSaicAllWc_CalcRadar(self, v1);
    v1 = dependency_CCanSaicAllWc_CalcRadar(self, param1[3]);
    ((unsigned int*)self)[0xb7] = 1;
    ((unsigned int*)self)[0xb8] = 1;
    ((uint32_t*)self)[0xc3] = (uint32_t)v1;
    ((uint32_t*)self)[0xbd] = dependency_Z12GetTickCountv();
    v1 = param1[4];
    ((uint32_t*)self)[0xb9] = (uint32_t)dependency_CCanSaicAllWc_CalcRadar(self, v1);
    v1 = param1[5];
    ((uint32_t*)self)[0xba] = (uint32_t)dependency_CCanSaicAllWc_CalcRadar(self, v1);
    v1 = param1[6];
    ((uint32_t*)self)[0xbb] = (uint32_t)dependency_CCanSaicAllWc_CalcRadar(self, v1);
    v1 = dependency_CCanSaicAllWc_CalcRadar(self, param1[7]);
    ((char*)self)[0xf27] = 1;
    ((char*)self)[0xf28] = 1;
    ((uint32_t*)self)[0xbc] = (uint32_t)v1;
    ((uint8_t*)self)[0xf29] = param1[9];
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x1c7690 CCanMzdTs::DealRadar
extern "C" void radar_decoder_CCanMzdTs_DealRadar([[maybe_unused]] void* self,
                                                  [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint32_t v2;

    std::memset((void*)((uintptr_t)self + 0x2dc), 0, 0x1c);
    ((unsigned int*)self)[0xb7] = 1;
    ((unsigned int*)self)[0xb8] = 1;
    v1 = param1[1];
    ((uint32_t*)self)[0xb9] = (uint32_t)dependency_CCanMzdTs_CalcRadar(self, v1);
    v1 = param1[2];
    v2 = dependency_CCanMzdTs_CalcRadar(self, v1);
    ((uint32_t*)self)[0xba] = v2;
    ((uint32_t*)self)[0xbb] = v2;
    v1 = param1[3];
    ((uint32_t*)self)[0xbc] = (uint32_t)dependency_CCanMzdTs_CalcRadar(self, v1);
    ((uint32_t*)self)[0xbd] = dependency_Z12GetTickCountv();
    std::memset((void*)((uintptr_t)self + 0x2f8), 0, 0x1c);
    ((unsigned int*)self)[0xbe] = 1;
    ((unsigned int*)self)[0xbf] = 1;
    v1 = param1[4];
    ((uint32_t*)self)[0xc0] = (uint32_t)dependency_CCanMzdTs_CalcRadar(self, v1);
    v1 = param1[5];
    v2 = dependency_CCanMzdTs_CalcRadar(self, v1);
    ((uint32_t*)self)[0xc1] = v2;
    ((uint32_t*)self)[0xc2] = v2;
    v1 = param1[6];
    ((uint32_t*)self)[0xc3] = (uint32_t)dependency_CCanMzdTs_CalcRadar(self, v1);
    ((uint32_t*)self)[0xc4] = dependency_Z12GetTickCountv();
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x1c9248 CCanFordXc::DealRadar
extern "C" void radar_decoder_CCanFordXc_DealRadar([[maybe_unused]] void* self,
                                                   [[maybe_unused]] unsigned char* param1,
                                                   [[maybe_unused]] int param2) {
    [[maybe_unused]] int32_t v1;
    [[maybe_unused]] uint8_t v2;
    [[maybe_unused]] uint32_t v3;
    [[maybe_unused]] unsigned int* v4;

    ((unsigned int*)self)[0xcc] = 1;
    ((unsigned int*)self)[0xcd] = 1;
    v3 = dependency_Z12GetTickCountv();
    ((unsigned int*)self)[0xc5] = 1;
    ((unsigned int*)self)[0xc6] = 1;
    ((uint32_t*)self)[0xd2] = v3;
    ((uint32_t*)self)[0xcb] = dependency_Z12GetTickCountv();
    if (param2) {
        v2 = param1[1];
        v1 = 0x2dc;
        ((uint32_t*)self)[199] = dependency_CCanFordXc_CalcLtRadar(self, v2);
        v2 = *param1;
        ((uint32_t*)self)[200] = dependency_CCanFordXc_CalcLtRadar(self, v2);
        v2 = param1[5];
        ((uint32_t*)self)[0xce] = dependency_CCanFordXc_CalcLtRadar(self, v2);
        v2 = param1[4];
        ((uint32_t*)self)[0xcf] = dependency_CCanFordXc_CalcLtRadar(self, v2);
    } else {
        v2 = *param1;
        v1 = 0x2f8;
        ((uint32_t*)self)[0xc9] = dependency_CCanFordXc_CalcLtRadar(self, v2);
        v2 = param1[1];
        ((uint32_t*)self)[0xca] = dependency_CCanFordXc_CalcLtRadar(self, v2);
        v2 = param1[4];
        ((uint32_t*)self)[0xd0] = dependency_CCanFordXc_CalcLtRadar(self, v2);
        v2 = param1[5];
        ((uint32_t*)self)[0xd1] = dependency_CCanFordXc_CalcLtRadar(self, v2);
    }
    v4 = (unsigned int*)((uintptr_t)self + v1);
    *v4 = 1;
    v4[1] = 1;
    v2 = param1[2];
    v4[2] = dependency_CCanFordXc_CalcRadar(self, v2);
    v2 = param1[3];
    v4[3] = dependency_CCanFordXc_CalcRadar(self, v2);
    v2 = param1[7];
    v4[4] = dependency_CCanFordXc_CalcRadar(self, v2);
    v2 = param1[6];
    v4[5] = dependency_CCanFordXc_CalcRadar(self, v2);
    v4[6] = dependency_Z12GetTickCountv();
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x1c9bf6 CCanVolvoOd::DealRadar
extern "C" void radar_decoder_CCanVolvoOd_DealRadar([[maybe_unused]] void* self,
                                                    [[maybe_unused]] unsigned char* param1,
                                                    [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] unsigned int* v2;

    v2 = &((unsigned int*)self)[0xbe];
    if (!param2)
        v2 = &((unsigned int*)self)[0xb7];
    std::memset(v2, 0, 0x1c);
    *v2 = 1;
    v2[1] = 1;
    v2[6] = dependency_Z12GetTickCountv();
    v1 = *param1;
    v2[2] = (uint32_t)dependency_CCanVolvoOd_CalcRadar(self, v1);
    v1 = param1[1];
    v2[3] = (uint32_t)dependency_CCanVolvoOd_CalcRadar(self, v1);
    v1 = param1[2];
    v2[4] = (uint32_t)dependency_CCanVolvoOd_CalcRadar(self, v1);
    v1 = param1[3];
    v2[5] = (uint32_t)dependency_CCanVolvoOd_CalcRadar(self, v1);
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x1ca4c4 CCanNeZaFl::Deal_Radar
extern "C" void radar_decoder_CCanNeZaFl_Deal_Radar([[maybe_unused]] void* self,
                                                    [[maybe_unused]] unsigned char* param1,
                                                    [[maybe_unused]] int param2) {
    [[maybe_unused]] uint8_t v1;

    ((char*)self)[0xf48] = 1;
    ((char*)self)[0xf49] = 1;
    ((uint8_t*)self)[0xf4a] = (uint8_t)(((uint32_t)param1[2] << 0x1f) >> 0x1f);
    ((uint8_t*)self)[0xf4b] = (uint8_t)(((uint32_t)param1[2] << 0x1e) >> 0x1f);
    v1 = param1[2];
    ((unsigned int*)self)[0xbe] = 1;
    ((unsigned int*)self)[0xbf] = 1;
    ((uint8_t*)self)[0xf4c] = (uint8_t)(((uint32_t)v1 << 0x1d) >> 0x1f);
    ((uint32_t*)self)[0xc1] = (uint32_t)*param1;
    ((uint32_t*)self)[0xc2] = (uint32_t)param1[1];
    ((uint32_t*)self)[0xc4] = dependency_Z12GetTickCountv();
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x1cae58 CCanNissanQuestOd::DealRadar
extern "C" void radar_decoder_CCanNissanQuestOd_DealRadar([[maybe_unused]] void* self,
                                                          [[maybe_unused]] unsigned char* param1,
                                                          [[maybe_unused]] int param2) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] unsigned int* v2;

    v2 = &((unsigned int*)self)[0xbe];
    if (param2)
        v2 = &((unsigned int*)self)[0xb7];
    *v2 = 1;
    v2[1] = 1;
    v1 = *param1;
    v2[2] = (uint32_t)dependency_CCanNissanQuestOd_CalcRadar(self, v1);
    v1 = param1[1];
    v2[3] = (uint32_t)dependency_CCanNissanQuestOd_CalcRadar(self, v1);
    v1 = param1[2];
    v2[4] = (uint32_t)dependency_CCanNissanQuestOd_CalcRadar(self, v1);
    v1 = param1[3];
    v2[5] = (uint32_t)dependency_CCanNissanQuestOd_CalcRadar(self, v1);
    v2[6] = dependency_Z12GetTickCountv();
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x1cb214 CCanLexushLz::dealRadar
extern "C" void radar_decoder_CCanLexushLz_dealRadar([[maybe_unused]] void* self,
                                                     [[maybe_unused]] unsigned char* param1,
                                                     [[maybe_unused]] int param2) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] unsigned int* v2;

    v2 = &((unsigned int*)self)[0xb7];
    if (!param2)
        v2 = &((unsigned int*)self)[0xbe];
    std::memset(v2, 0, 0x1c);
    v2[1] = 1;
    *v2 = 1;
    v1 = *param1;
    v2[2] = (uint32_t)dependency_CCanLexushLz_calcRadar(self, v1);
    v1 = param1[1];
    v2[3] = (uint32_t)dependency_CCanLexushLz_calcRadar(self, v1);
    v1 = param1[2];
    v2[4] = (uint32_t)dependency_CCanLexushLz_calcRadar(self, v1);
    v1 = param1[3];
    v2[5] = (uint32_t)dependency_CCanLexushLz_calcRadar(self, v1);
    v2[6] = dependency_Z12GetTickCountv();
    if (!param2) {
        std::memset((void*)((uintptr_t)self + 0x1058), 0, 0x2c);
        ((unsigned int*)self)[0x416] = 1;
        ((unsigned int*)self)[0x417] = 1;
        ((uint32_t*)self)[0x41a] = (uint32_t)(param1[4] >> 7);
        ((uint32_t*)self)[0x41f] = (param1[4] & 0x7f) >> 6;
        ((uint32_t*)self)[0x418] = (param1[4] & 0x3f) >> 5;
        ((uint32_t*)self)[0x420] = (param1[4] & 0x1f) >> 4;
        ((uint32_t*)self)[0x419] = param1[4] & 7;
    }
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x1cc74e CCanFordEdgeExplorerWc::DealRadar
extern "C" void
radar_decoder_CCanFordEdgeExplorerWc_DealRadar([[maybe_unused]] void* self,
                                               [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint8_t v1;

    std::memset((void*)((uintptr_t)self + 0x2f8), 0, 0x1c);
    ((unsigned int*)self)[0xbe] = 1;
    ((unsigned int*)self)[0xbf] = 1;
    ((uint32_t*)self)[0xc4] = dependency_Z12GetTickCountv();
    v1 = *param1;
    ((uint32_t*)self)[0xc0] = (uint32_t)dependency_CCanFordEdgeExplorerWc_CalcRadar(self, v1);
    v1 = param1[1];
    ((uint32_t*)self)[0xc1] = (uint32_t)dependency_CCanFordEdgeExplorerWc_CalcRadar(self, v1);
    v1 = param1[2];
    ((uint32_t*)self)[0xc2] = (uint32_t)dependency_CCanFordEdgeExplorerWc_CalcRadar(self, v1);
    v1 = param1[3];
    ((uint32_t*)self)[0xc3] = (uint32_t)dependency_CCanFordEdgeExplorerWc_CalcRadar(self, v1);
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x1cd168 CCanToyotaXfy::DealRadar
extern "C" void radar_decoder_CCanToyotaXfy_DealRadar([[maybe_unused]] void* self,
                                                      [[maybe_unused]] unsigned char* param1,
                                                      [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] unsigned int* v2;

    v2 = &((unsigned int*)self)[0xbe];
    if (!param2)
        v2 = &((unsigned int*)self)[0xb7];
    std::memset(v2, 0, 0x1c);
    *v2 = 1;
    v2[1] = 1;
    v2[6] = dependency_Z12GetTickCountv();
    v1 = *param1;
    v2[2] = (uint32_t)dependency_CCanToyotaXfy_CalcRadar(self, v1);
    v1 = param1[1];
    v2[3] = (uint32_t)dependency_CCanToyotaXfy_CalcRadar(self, v1);
    v1 = param1[2];
    v2[4] = (uint32_t)dependency_CCanToyotaXfy_CalcRadar(self, v1);
    v1 = param1[3];
    v2[5] = (uint32_t)dependency_CCanToyotaXfy_CalcRadar(self, v1);
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x1ce0ec CCanBenzVitoKx::DealRadar
extern "C" void radar_decoder_CCanBenzVitoKx_DealRadar([[maybe_unused]] void* self,
                                                       [[maybe_unused]] unsigned char* param1,
                                                       [[maybe_unused]] int param2) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] unsigned int* v2;

    v2 = &((unsigned int*)self)[0xbe];
    if (param2)
        v2 = &((unsigned int*)self)[0xb7];
    std::memset(v2, 0, 0x1c);
    v2[1] = 1;
    *v2 = 1;
    v2[6] = dependency_Z12GetTickCountv();
    v1 = *param1;
    v2[2] = (uint32_t)dependency_CCanBenzVitoKx_CalcRadar(self, v1, param2);
    v1 = param1[1];
    v2[3] = (uint32_t)dependency_CCanBenzVitoKx_CalcRadar(self, v1, param2);
    v1 = param1[2];
    v2[4] = (uint32_t)dependency_CCanBenzVitoKx_CalcRadar(self, v1, param2);
    v1 = param1[3];
    v2[5] = (uint32_t)dependency_CCanBenzVitoKx_CalcRadar(self, v1, param2);
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x1cede8 CCanNissanBnr::DealRadar
extern "C" void radar_decoder_CCanNissanBnr_DealRadar([[maybe_unused]] void* self,
                                                      [[maybe_unused]] unsigned char* param1,
                                                      [[maybe_unused]] int param2) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] unsigned int* v2;

    v2 = &((unsigned int*)self)[0xbe];
    if (param2)
        v2 = &((unsigned int*)self)[0xb7];
    *v2 = 1;
    v2[1] = 1;
    v1 = *param1;
    v2[2] = (uint32_t)dependency_CCanNissanBnr_CalcRadar(self, v1);
    v1 = param1[1];
    v2[3] = (uint32_t)dependency_CCanNissanBnr_CalcRadar(self, v1);
    v1 = param1[2];
    v2[4] = (uint32_t)dependency_CCanNissanBnr_CalcRadar(self, v1);
    v1 = param1[3];
    v2[5] = (uint32_t)dependency_CCanNissanBnr_CalcRadar(self, v1);
    v2[6] = dependency_Z12GetTickCountv();
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x1cfb44 CCanBenzLht::DealRadar
extern "C" void radar_decoder_CCanBenzLht_DealRadar([[maybe_unused]] void* self,
                                                    [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint8_t v1;

    std::memset((void*)((uintptr_t)self + 0x2dc), 0, 0x1c);
    ((unsigned int*)self)[0xb8] = 1;
    ((unsigned int*)self)[0xb7] = 1;
    ((uint32_t*)self)[0xbd] = dependency_Z12GetTickCountv();
    v1 = param1[1];
    ((uint32_t*)self)[0xb9] = dependency_CCanBenzLht_CalcRadar(self, v1);
    v1 = param1[2];
    ((uint32_t*)self)[0xba] = dependency_CCanBenzLht_CalcRadar(self, v1);
    v1 = param1[3];
    ((uint32_t*)self)[0xbb] = dependency_CCanBenzLht_CalcRadar(self, v1);
    v1 = param1[4];
    ((uint32_t*)self)[0xbc] = dependency_CCanBenzLht_CalcRadar(self, v1);
    std::memset((void*)((uintptr_t)self + 0x2f8), 0, 0x1c);
    ((unsigned int*)self)[0xbf] = 1;
    ((unsigned int*)self)[0xbe] = 1;
    ((uint32_t*)self)[0xc4] = dependency_Z12GetTickCountv();
    v1 = param1[5];
    ((uint32_t*)self)[0xc0] = dependency_CCanBenzLht_CalcRadar(self, v1);
    v1 = param1[6];
    ((uint32_t*)self)[0xc1] = dependency_CCanBenzLht_CalcRadar(self, v1);
    v1 = param1[7];
    ((uint32_t*)self)[0xc2] = dependency_CCanBenzLht_CalcRadar(self, v1);
    v1 = param1[8];
    ((uint32_t*)self)[0xc3] = dependency_CCanBenzLht_CalcRadar(self, v1);
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x1d0460 CCanLexusBnr::dealRadar
extern "C" void radar_decoder_CCanLexusBnr_dealRadar([[maybe_unused]] void* self,
                                                     [[maybe_unused]] unsigned char* param1,
                                                     [[maybe_unused]] int param2) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] unsigned int* v2;

    v2 = &((unsigned int*)self)[0xb7];
    if (!param2)
        v2 = &((unsigned int*)self)[0xbe];
    std::memset(v2, 0, 0x1c);
    v2[1] = 1;
    *v2 = 1;
    v1 = *param1;
    v2[2] = (uint32_t)dependency_CCanLexusBnr_calcRadar(self, v1);
    v1 = param1[1];
    v2[3] = (uint32_t)dependency_CCanLexusBnr_calcRadar(self, v1);
    v1 = param1[2];
    v2[4] = (uint32_t)dependency_CCanLexusBnr_calcRadar(self, v1);
    v1 = param1[3];
    v2[5] = (uint32_t)dependency_CCanLexusBnr_calcRadar(self, v1);
    v2[6] = dependency_Z12GetTickCountv();
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x1d0e4c CCanLandRover_Lz::dealRadar
extern "C" void radar_decoder_CCanLandRover_Lz_dealRadar([[maybe_unused]] void* self,
                                                         [[maybe_unused]] unsigned char* param1,
                                                         [[maybe_unused]] int param2) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] unsigned int* v2;

    v2 = &((unsigned int*)self)[0xb7];
    if (!param2)
        v2 = &((unsigned int*)self)[0xbe];
    std::memset(v2, 0, 0x1c);
    v2[1] = 1;
    *v2 = 1;
    v1 = *param1;
    v2[2] = dependency_CCanLandRover_Lz_calcRadar(self, v1);
    v1 = param1[1];
    v2[3] = dependency_CCanLandRover_Lz_calcRadar(self, v1);
    v1 = param1[2];
    v2[4] = dependency_CCanLandRover_Lz_calcRadar(self, v1);
    v1 = param1[3];
    v2[5] = dependency_CCanLandRover_Lz_calcRadar(self, v1);
    v2[6] = dependency_Z12GetTickCountv();
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x1d1b56 CCanWingle6_Od::DealRadar
extern "C" void radar_decoder_CCanWingle6_Od_DealRadar([[maybe_unused]] void* self,
                                                       [[maybe_unused]] unsigned char* param1,
                                                       [[maybe_unused]] int param2) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] unsigned int* v2;

    v2 = &((unsigned int*)self)[0xbe];
    if (param2)
        v2 = &((unsigned int*)self)[0xb7];
    std::memset(v2, 0, 0x1c);
    v2[1] = 1;
    *v2 = 1;
    v2[6] = dependency_Z12GetTickCountv();
    v1 = *param1;
    v2[2] = dependency_CCanWingle6_Od_CalcRadar(self, v1);
    v1 = param1[1];
    v2[3] = dependency_CCanWingle6_Od_CalcRadar(self, v1);
    v1 = param1[2];
    v2[4] = dependency_CCanWingle6_Od_CalcRadar(self, v1);
    v1 = param1[3];
    v2[5] = dependency_CCanWingle6_Od_CalcRadar(self, v1);
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x1d2b1c CCanBwmMiniLz::DealRadar
extern "C" void radar_decoder_CCanBwmMiniLz_DealRadar([[maybe_unused]] void* self,
                                                      [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint8_t v1;

    std::memset((void*)((uintptr_t)self + 0x2f8), 0, 0x1c);
    ((unsigned int*)self)[0xbe] = 1;
    ((unsigned int*)self)[0xbf] = 1;
    ((uint32_t*)self)[0xc4] = dependency_Z12GetTickCountv();
    v1 = *param1;
    ((uint32_t*)self)[0xc0] = dependency_CCanBwmMiniLz_CalcRadar(self, v1);
    v1 = param1[1];
    ((uint32_t*)self)[0xc1] = dependency_CCanBwmMiniLz_CalcRadar(self, v1);
    v1 = param1[1];
    ((uint32_t*)self)[0xc2] = dependency_CCanBwmMiniLz_CalcRadar(self, v1);
    v1 = param1[2];
    ((uint32_t*)self)[0xc3] = dependency_CCanBwmMiniLz_CalcRadar(self, v1);
    std::memset((void*)((uintptr_t)self + 0x2dc), 0, 0x1c);
    ((unsigned int*)self)[0xb7] = 1;
    ((unsigned int*)self)[0xb8] = 1;
    ((uint32_t*)self)[0xbd] = dependency_Z12GetTickCountv();
    v1 = param1[3];
    ((uint32_t*)self)[0xb9] = dependency_CCanBwmMiniLz_CalcRadar(self, v1);
    v1 = param1[4];
    ((uint32_t*)self)[0xba] = dependency_CCanBwmMiniLz_CalcRadar(self, v1);
    v1 = param1[4];
    ((uint32_t*)self)[0xbb] = dependency_CCanBwmMiniLz_CalcRadar(self, v1);
    v1 = param1[5];
    ((uint32_t*)self)[0xbc] = dependency_CCanBwmMiniLz_CalcRadar(self, v1);
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x1d37b0 CCanToyotaXc::DealRadar
extern "C" void radar_decoder_CCanToyotaXc_DealRadar([[maybe_unused]] void* self,
                                                     [[maybe_unused]] unsigned char* param1,
                                                     [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] unsigned int* v2;

    v2 = &((unsigned int*)self)[0xbe];
    if (!param2)
        v2 = &((unsigned int*)self)[0xb7];
    std::memset(v2, 0, 0x1c);
    *v2 = 1;
    v2[1] = 1;
    v2[6] = dependency_Z12GetTickCountv();
    v1 = *param1;
    v2[2] = (uint32_t)dependency_CCanToyotaXc_CalcRadar(self, v1);
    v1 = param1[1];
    v2[3] = (uint32_t)dependency_CCanToyotaXc_CalcRadar(self, v1);
    v1 = param1[2];
    v2[4] = (uint32_t)dependency_CCanToyotaXc_CalcRadar(self, v1);
    v1 = param1[3];
    v2[5] = (uint32_t)dependency_CCanToyotaXc_CalcRadar(self, v1);
    if (param2) {
        std::memset((void*)((uintptr_t)self + 0x11b0), 0, 0x2c);
        ((unsigned int*)self)[0x46c] = 1;
        ((unsigned int*)self)[0x46d] = 1;
        ((uint32_t*)self)[0x470] = (uint32_t)(param1[4] >> 7);
        ((uint32_t*)self)[0x475] = (param1[4] & 0x7f) >> 6;
        ((uint32_t*)self)[0x46e] = (param1[4] & 0x3f) >> 5;
        ((uint32_t*)self)[0x46f] = param1[4] & 7;
    }
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x1d42d0 CCanJaguarLz::dealRadar
extern "C" void radar_decoder_CCanJaguarLz_dealRadar([[maybe_unused]] void* self,
                                                     [[maybe_unused]] unsigned char* param1,
                                                     [[maybe_unused]] int param2) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] unsigned int* v2;

    v2 = &((unsigned int*)self)[0xb7];
    if (!param2)
        v2 = &((unsigned int*)self)[0xbe];
    std::memset(v2, 0, 0x1c);
    v2[1] = 1;
    *v2 = 1;
    v1 = *param1;
    v2[2] = dependency_CCanJaguarLz_calcRadar(self, v1);
    v1 = param1[1];
    v2[3] = dependency_CCanJaguarLz_calcRadar(self, v1);
    v1 = param1[2];
    v2[4] = dependency_CCanJaguarLz_calcRadar(self, v1);
    v1 = param1[3];
    v2[5] = dependency_CCanJaguarLz_calcRadar(self, v1);
    v2[6] = dependency_Z12GetTickCountv();
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x1d4834 CCanSubuarLz::dealRadar
extern "C" void radar_decoder_CCanSubuarLz_dealRadar([[maybe_unused]] void* self,
                                                     [[maybe_unused]] unsigned char* param1,
                                                     [[maybe_unused]] int param2) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] unsigned int* v2;

    v2 = &((unsigned int*)self)[0xb7];
    if (!param2)
        v2 = &((unsigned int*)self)[0xbe];
    std::memset(v2, 0, 0x1c);
    v2[1] = 1;
    *v2 = 1;
    v1 = *param1;
    v2[2] = (uint32_t)dependency_CCanSubuarLz_calcRadar(self, v1);
    v1 = param1[1];
    v2[3] = (uint32_t)dependency_CCanSubuarLz_calcRadar(self, v1);
    v1 = param1[2];
    v2[4] = (uint32_t)dependency_CCanSubuarLz_calcRadar(self, v1);
    v1 = param1[3];
    v2[5] = (uint32_t)dependency_CCanSubuarLz_calcRadar(self, v1);
    v2[6] = dependency_Z12GetTickCountv();
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x1d5170 CCanUazWc::DealRadar
extern "C" void radar_decoder_CCanUazWc_DealRadar([[maybe_unused]] void* self,
                                                  [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint8_t v1;

    std::memset((void*)((uintptr_t)self + 0x2f8), 0, 0x1c);
    ((unsigned int*)self)[0xbe] = 1;
    ((unsigned int*)self)[0xbf] = 1;
    ((uint32_t*)self)[0xc4] = dependency_Z12GetTickCountv();
    v1 = *param1;
    ((uint32_t*)self)[0xc0] = (uint32_t)dependency_CCanUazWc_CalcRadar(self, v1, 0);
    v1 = param1[1];
    ((uint32_t*)self)[0xc1] = (uint32_t)dependency_CCanUazWc_CalcRadar(self, v1, 0);
    v1 = param1[2];
    ((uint32_t*)self)[0xc2] = (uint32_t)dependency_CCanUazWc_CalcRadar(self, v1, 0);
    v1 = param1[3];
    ((uint32_t*)self)[0xc3] = (uint32_t)dependency_CCanUazWc_CalcRadar(self, v1, 0);
    std::memset((void*)((uintptr_t)self + 0x2dc), 0, 0x1c);
    ((unsigned int*)self)[0xb7] = 1;
    ((unsigned int*)self)[0xb8] = 1;
    ((uint32_t*)self)[0xbd] = dependency_Z12GetTickCountv();
    v1 = param1[4];
    ((uint32_t*)self)[0xb9] = (uint32_t)dependency_CCanUazWc_CalcRadar(self, v1, 1);
    v1 = param1[5];
    ((uint32_t*)self)[0xba] = (uint32_t)dependency_CCanUazWc_CalcRadar(self, v1, 1);
    v1 = param1[6];
    ((uint32_t*)self)[0xbb] = (uint32_t)dependency_CCanUazWc_CalcRadar(self, v1, 1);
    v1 = param1[7];
    ((uint32_t*)self)[0xbc] = (uint32_t)dependency_CCanUazWc_CalcRadar(self, v1, 1);
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x1d56f0 CCanCadillacEscaladeOd::DealRadar
extern "C" void
radar_decoder_CCanCadillacEscaladeOd_DealRadar([[maybe_unused]] void* self,
                                               [[maybe_unused]] unsigned char* param1,
                                               [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] unsigned int* v2;

    v2 = &((unsigned int*)self)[0xbe];
    if (!param2)
        v2 = &((unsigned int*)self)[0xb7];
    std::memset(v2, 0, 0x1c);
    *v2 = 1;
    v2[1] = 1;
    v2[6] = dependency_Z12GetTickCountv();
    v1 = *param1;
    v2[2] = dependency_CCanCadillacEscaladeOd_CalcRadar(self, v1);
    v1 = param1[1];
    v2[3] = dependency_CCanCadillacEscaladeOd_CalcRadar(self, v1);
    v1 = param1[2];
    v2[4] = dependency_CCanCadillacEscaladeOd_CalcRadar(self, v1);
    v1 = param1[3];
    v2[5] = dependency_CCanCadillacEscaladeOd_CalcRadar(self, v1);
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x1d5cb6 CCan_CCPoer_Lz::dealRadar
extern "C" void radar_decoder_CCan_CCPoer_Lz_dealRadar([[maybe_unused]] void* self,
                                                       [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint8_t v1;

    std::memset((void*)((uintptr_t)self + 0x2f8), 0, 0x1c);
    ((unsigned int*)self)[0xbe] = 1;
    ((unsigned int*)self)[0xbf] = 1;
    v1 = *param1;
    ((uint32_t*)self)[0xc0] = dependency_CCan_CCPoer_Lz_CalcRadar(self, v1);
    v1 = param1[1];
    ((uint32_t*)self)[0xc1] = dependency_CCan_CCPoer_Lz_CalcRadar(self, v1);
    v1 = param1[2];
    ((uint32_t*)self)[0xc2] = dependency_CCan_CCPoer_Lz_CalcRadar(self, v1);
    v1 = param1[3];
    ((uint32_t*)self)[0xc3] = dependency_CCan_CCPoer_Lz_CalcRadar(self, v1);
    ((uint32_t*)self)[0xc4] = dependency_Z12GetTickCountv();
    std::memset((void*)((uintptr_t)self + 0x2dc), 0, 0x1c);
    ((unsigned int*)self)[0xb7] = 1;
    ((unsigned int*)self)[0xb8] = 1;
    v1 = param1[4];
    ((uint32_t*)self)[0xb9] = dependency_CCan_CCPoer_Lz_CalcRadar(self, v1);
    v1 = param1[5];
    ((uint32_t*)self)[0xba] = dependency_CCan_CCPoer_Lz_CalcRadar(self, v1);
    v1 = param1[6];
    ((uint32_t*)self)[0xbb] = dependency_CCan_CCPoer_Lz_CalcRadar(self, v1);
    v1 = param1[7];
    ((uint32_t*)self)[0xbc] = dependency_CCan_CCPoer_Lz_CalcRadar(self, v1);
    ((uint32_t*)self)[0xbd] = dependency_Z12GetTickCountv();
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x1d61d6 CCanSkyWorthRzc::DealRadar
extern "C" void radar_decoder_CCanSkyWorthRzc_DealRadar([[maybe_unused]] void* self,
                                                        [[maybe_unused]] unsigned char* param1,
                                                        [[maybe_unused]] int param2) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] unsigned int* v2;

    v2 = &((unsigned int*)self)[0xb7];
    if (!param2)
        v2 = &((unsigned int*)self)[0xbe];
    std::memset(v2, 0, 0x1c);
    v2[1] = 1;
    *v2 = 1;
    v1 = *param1;
    v2[2] = dependency_CCanSkyWorthRzc_CalcRadar(self, v1);
    v1 = param1[1];
    v2[3] = dependency_CCanSkyWorthRzc_CalcRadar(self, v1);
    v1 = param1[2];
    v2[4] = dependency_CCanSkyWorthRzc_CalcRadar(self, v1);
    v1 = param1[3];
    v2[5] = dependency_CCanSkyWorthRzc_CalcRadar(self, v1);
    v2[6] = dependency_Z12GetTickCountv();
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x1d6ade CCanBmwMiniOd::Deal_Radar
extern "C" void radar_decoder_CCanBmwMiniOd_Deal_Radar([[maybe_unused]] void* self,
                                                       [[maybe_unused]] unsigned char* param1,
                                                       [[maybe_unused]] int param2) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] unsigned int* v2;

    v2 = &((unsigned int*)self)[0xb7];
    if (!param2)
        v2 = &((unsigned int*)self)[0xbe];
    *v2 = 1;
    v2[1] = 1;
    v1 = *param1;
    v2[2] = dependency_CCanBmwMiniOd_CalcRadarValue(self, v1);
    v1 = param1[1];
    v2[3] = dependency_CCanBmwMiniOd_CalcRadarValue(self, v1);
    v1 = param1[2];
    v2[4] = dependency_CCanBmwMiniOd_CalcRadarValue(self, v1);
    v1 = param1[3];
    v2[5] = dependency_CCanBmwMiniOd_CalcRadarValue(self, v1);
    v2[6] = dependency_Z12GetTickCountv();
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x1d845a CCanJaguar2Lz::dealRadar
extern "C" void radar_decoder_CCanJaguar2Lz_dealRadar([[maybe_unused]] void* self,
                                                      [[maybe_unused]] unsigned char* param1,
                                                      [[maybe_unused]] int param2) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] unsigned int* v2;

    v2 = &((unsigned int*)self)[0xb7];
    if (!param2)
        v2 = &((unsigned int*)self)[0xbe];
    std::memset(v2, 0, 0x1c);
    v2[1] = 1;
    *v2 = 1;
    v1 = *param1;
    v2[2] = (uint32_t)dependency_CCanJaguar2Lz_calcRadar(self, v1);
    v1 = param1[1];
    v2[3] = (uint32_t)dependency_CCanJaguar2Lz_calcRadar(self, v1);
    v1 = param1[2];
    v2[4] = (uint32_t)dependency_CCanJaguar2Lz_calcRadar(self, v1);
    v1 = param1[3];
    v2[5] = (uint32_t)dependency_CCanJaguar2Lz_calcRadar(self, v1);
    v2[6] = dependency_Z12GetTickCountv();
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x1d957c CCanToyotaRdw::DealRadar
extern "C" void radar_decoder_CCanToyotaRdw_DealRadar([[maybe_unused]] void* self,
                                                      [[maybe_unused]] unsigned char* param1,
                                                      [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] unsigned int* v2;

    v2 = &((unsigned int*)self)[0xbe];
    if (!param2)
        v2 = &((unsigned int*)self)[0xb7];
    std::memset(v2, 0, 0x1c);
    *v2 = 1;
    v2[1] = 1;
    v2[6] = dependency_Z12GetTickCountv();
    v1 = *param1;
    v2[2] = (uint32_t)dependency_CCanToyotaRdw_CalcRadar(self, v1);
    v1 = param1[1];
    v2[3] = (uint32_t)dependency_CCanToyotaRdw_CalcRadar(self, v1);
    v1 = param1[2];
    v2[4] = (uint32_t)dependency_CCanToyotaRdw_CalcRadar(self, v1);
    v1 = param1[3];
    v2[5] = (uint32_t)dependency_CCanToyotaRdw_CalcRadar(self, v1);
    if (param2) {
        std::memset((void*)((uintptr_t)self + 0x10d0), 0, 0x2c);
        ((unsigned int*)self)[0x434] = 1;
        ((unsigned int*)self)[0x435] = 1;
        ((uint32_t*)self)[0x438] = (uint32_t)(param1[4] >> 7);
        ((uint32_t*)self)[0x43d] = (param1[4] & 0x7f) >> 6;
        ((uint32_t*)self)[0x436] = (param1[4] & 0x3f) >> 5;
        ((uint32_t*)self)[0x43c] = (param1[4] & 0x1f) >> 4;
        ((uint32_t*)self)[0x437] = param1[4] & 7;
    }
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x1db028 CCanToyotaPriusLz::dealRadar
extern "C" void radar_decoder_CCanToyotaPriusLz_dealRadar([[maybe_unused]] void* self,
                                                          [[maybe_unused]] unsigned char* param1,
                                                          [[maybe_unused]] int param2) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] unsigned int* v2;

    v2 = &((unsigned int*)self)[0xb7];
    if (!param2)
        v2 = &((unsigned int*)self)[0xbe];
    std::memset(v2, 0, 0x1c);
    v2[1] = 1;
    *v2 = 1;
    v1 = *param1;
    v2[2] = (uint32_t)dependency_CCanToyotaPriusLz_calcRadar(self, v1);
    v1 = param1[1];
    v2[3] = (uint32_t)dependency_CCanToyotaPriusLz_calcRadar(self, v1);
    v1 = param1[2];
    v2[4] = (uint32_t)dependency_CCanToyotaPriusLz_calcRadar(self, v1);
    v1 = param1[3];
    v2[5] = (uint32_t)dependency_CCanToyotaPriusLz_calcRadar(self, v1);
    v2[6] = dependency_Z12GetTickCountv();
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x1dc02c CCanHondaSpiriorLz::DealRadar
extern "C" void radar_decoder_CCanHondaSpiriorLz_DealRadar([[maybe_unused]] void* self,
                                                           [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint8_t v1;

    std::memset((void*)((uintptr_t)self + 0x2dc), 0, 0x1c);
    ((unsigned int*)self)[0xb7] = 1;
    ((unsigned int*)self)[0xb8] = 1;
    v1 = param1[1];
    ((uint32_t*)self)[0xb9] = (uint32_t)dependency_CCanHondaSpiriorLz_CalcRadar(self, v1);
    v1 = param1[2];
    ((uint32_t*)self)[0xba] = (uint32_t)dependency_CCanHondaSpiriorLz_CalcRadar(self, v1);
    v1 = param1[3];
    ((uint32_t*)self)[0xbb] = (uint32_t)dependency_CCanHondaSpiriorLz_CalcRadar(self, v1);
    v1 = param1[4];
    ((uint32_t*)self)[0xbc] = (uint32_t)dependency_CCanHondaSpiriorLz_CalcRadar(self, v1);
    ((uint32_t*)self)[0xbd] = dependency_Z12GetTickCountv();
    std::memset((void*)((uintptr_t)self + 0x2f8), 0, 0x1c);
    ((unsigned int*)self)[0xbe] = 1;
    ((unsigned int*)self)[0xbf] = 1;
    v1 = param1[5];
    ((uint32_t*)self)[0xc0] = (uint32_t)dependency_CCanHondaSpiriorLz_CalcRadar(self, v1);
    v1 = param1[6];
    ((uint32_t*)self)[0xc1] = (uint32_t)dependency_CCanHondaSpiriorLz_CalcRadar(self, v1);
    v1 = param1[7];
    ((uint32_t*)self)[0xc2] = (uint32_t)dependency_CCanHondaSpiriorLz_CalcRadar(self, v1);
    v1 = param1[8];
    ((uint32_t*)self)[0xc3] = (uint32_t)dependency_CCanHondaSpiriorLz_CalcRadar(self, v1);
    ((uint32_t*)self)[0xc4] = dependency_Z12GetTickCountv();
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x1dcabc CCanToyotaBnr::DealRadar
extern "C" void radar_decoder_CCanToyotaBnr_DealRadar([[maybe_unused]] void* self,
                                                      [[maybe_unused]] unsigned char* param1,
                                                      [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] unsigned int* v2;

    v2 = &((unsigned int*)self)[0xbe];
    if (!param2)
        v2 = &((unsigned int*)self)[0xb7];
    std::memset(v2, 0, 0x1c);
    *v2 = 1;
    v2[1] = 1;
    v2[6] = dependency_Z12GetTickCountv();
    v1 = *param1;
    v2[2] = (uint32_t)dependency_CCanToyotaBnr_CalcRadar(self, v1);
    v1 = param1[1];
    v2[3] = (uint32_t)dependency_CCanToyotaBnr_CalcRadar(self, v1);
    v1 = param1[2];
    v2[4] = (uint32_t)dependency_CCanToyotaBnr_CalcRadar(self, v1);
    v1 = param1[3];
    v2[5] = (uint32_t)dependency_CCanToyotaBnr_CalcRadar(self, v1);
    if (param2) {
        std::memset((void*)((uintptr_t)self + 0x10a8), 0, 0x2c);
        ((unsigned int*)self)[0x42a] = 1;
        ((unsigned int*)self)[0x42b] = 1;
        ((uint32_t*)self)[0x42e] = (uint32_t)(param1[4] >> 7);
        ((uint32_t*)self)[0x433] = (param1[4] & 0x7f) >> 6;
        ((uint32_t*)self)[0x42c] = (param1[4] & 0x3f) >> 5;
        ((uint32_t*)self)[0x432] = (param1[4] & 0x1f) >> 4;
        ((uint32_t*)self)[0x42d] = param1[4] & 7;
    }
    if (((int32_t*)self)[0x42c]) {
        dependency_CCan_HandleRadar(self, 0);
        return;
    }
    return;
}
// 0x1dd886 CCanLandRover_Rzc::dealRadar
extern "C" void radar_decoder_CCanLandRover_Rzc_dealRadar([[maybe_unused]] void* self,
                                                          [[maybe_unused]] unsigned char* param1,
                                                          [[maybe_unused]] int param2) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] unsigned int* v2;

    v2 = &((unsigned int*)self)[0xb7];
    if (!param2)
        v2 = &((unsigned int*)self)[0xbe];
    std::memset(v2, 0, 0x1c);
    v2[1] = 1;
    *v2 = 1;
    v1 = *param1;
    v2[2] = dependency_CCanLandRover_Rzc_calcRadar(self, v1);
    v1 = param1[1];
    v2[3] = dependency_CCanLandRover_Rzc_calcRadar(self, v1);
    v1 = param1[2];
    v2[4] = dependency_CCanLandRover_Rzc_calcRadar(self, v1);
    v1 = param1[3];
    v2[5] = dependency_CCanLandRover_Rzc_calcRadar(self, v1);
    v2[6] = dependency_Z12GetTickCountv();
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x1dd8e0 CCanLandRover_Rzc::DealLrRadar
extern "C" void
radar_decoder_CCanLandRover_Rzc_DealLrRadar([[maybe_unused]] void* self,
                                            [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint8_t v1;

    ((unsigned int*)self)[0xc5] = 1;
    ((unsigned int*)self)[0xc6] = 1;
    ((uint32_t*)self)[0xcb] = dependency_Z12GetTickCountv();
    ((uint32_t*)self)[199] = (uint32_t)*param1;
    ((uint32_t*)self)[200] = (uint32_t)*param1;
    ((uint32_t*)self)[0xc9] = (uint32_t)param1[1];
    v1 = param1[1];
    ((unsigned int*)self)[0xcc] = 1;
    ((unsigned int*)self)[0xcd] = 1;
    ((uint32_t*)self)[0xca] = (uint32_t)v1;
    ((uint32_t*)self)[0xd2] = dependency_Z12GetTickCountv();
    ((uint32_t*)self)[0xce] = (uint32_t)param1[3];
    ((uint32_t*)self)[0xcf] = (uint32_t)param1[3];
    ((uint32_t*)self)[0xd0] = (uint32_t)param1[2];
    ((uint32_t*)self)[0xd1] = (uint32_t)param1[2];
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x1de228 CCanBzC200Lz::DealRadar
extern "C" void radar_decoder_CCanBzC200Lz_DealRadar([[maybe_unused]] void* self,
                                                     [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint32_t v2;

    std::memset((void*)((uintptr_t)self + 0x2dc), 0, 0x1c);
    ((unsigned int*)self)[0xb7] = 1;
    ((unsigned int*)self)[0xb8] = 1;
    v1 = *param1;
    v2 = dependency_CCanBzC200Lz_CalcRadar(self, v1);
    ((uint32_t*)self)[0xb9] = v2;
    ((uint32_t*)self)[0xba] = v2;
    v1 = param1[1];
    v2 = dependency_CCanBzC200Lz_CalcRadar(self, v1);
    ((uint32_t*)self)[0xbb] = v2;
    ((uint32_t*)self)[0xbc] = v2;
    ((uint32_t*)self)[0xbd] = dependency_Z12GetTickCountv();
    std::memset((void*)((uintptr_t)self + 0x2f8), 0, 0x1c);
    ((unsigned int*)self)[0xbe] = 1;
    ((unsigned int*)self)[0xbf] = 1;
    v1 = param1[2];
    v2 = dependency_CCanBzC200Lz_CalcRadar(self, v1);
    ((uint32_t*)self)[0xc0] = v2;
    ((uint32_t*)self)[0xc1] = v2;
    v1 = param1[3];
    v2 = dependency_CCanBzC200Lz_CalcRadar(self, v1);
    ((uint32_t*)self)[0xc2] = v2;
    ((uint32_t*)self)[0xc3] = v2;
    ((uint32_t*)self)[0xc4] = dependency_Z12GetTickCountv();
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x1de9cc CCanFordTransitOd::DealForeRadar
extern "C" void
radar_decoder_CCanFordTransitOd_DealForeRadar([[maybe_unused]] void* self,
                                              [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint8_t v1;

    std::memset((void*)((uintptr_t)self + 0x2dc), 0, 0x1c);
    ((unsigned int*)self)[0xb7] = 1;
    ((unsigned int*)self)[0xb8] = 1;
    ((uint32_t*)self)[0xbd] = dependency_Z12GetTickCountv();
    v1 = *param1;
    ((uint32_t*)self)[0xb9] = (uint32_t)dependency_CCanFordTransitOd_CalcRadar(self, v1);
    v1 = param1[1];
    ((uint32_t*)self)[0xba] = (uint32_t)dependency_CCanFordTransitOd_CalcRadar(self, v1);
    v1 = param1[2];
    ((uint32_t*)self)[0xbb] = (uint32_t)dependency_CCanFordTransitOd_CalcRadar(self, v1);
    v1 = param1[3];
    ((uint32_t*)self)[0xbc] = (uint32_t)dependency_CCanFordTransitOd_CalcRadar(self, v1);
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x1dea2c CCanFordTransitOd::DealRearRadar
extern "C" void
radar_decoder_CCanFordTransitOd_DealRearRadar([[maybe_unused]] void* self,
                                              [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint8_t v1;

    std::memset((void*)((uintptr_t)self + 0x2f8), 0, 0x1c);
    ((unsigned int*)self)[0xbe] = 1;
    ((unsigned int*)self)[0xbf] = 1;
    ((uint32_t*)self)[0xc4] = dependency_Z12GetTickCountv();
    v1 = *param1;
    ((uint32_t*)self)[0xc0] = (uint32_t)dependency_CCanFordTransitOd_CalcRadar(self, v1);
    v1 = param1[1];
    ((uint32_t*)self)[0xc1] = (uint32_t)dependency_CCanFordTransitOd_CalcRadar(self, v1);
    v1 = param1[2];
    ((uint32_t*)self)[0xc2] = (uint32_t)dependency_CCanFordTransitOd_CalcRadar(self, v1);
    v1 = param1[3];
    ((uint32_t*)self)[0xc3] = (uint32_t)dependency_CCanFordTransitOd_CalcRadar(self, v1);
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x1df944 CCanFordRp3Xp::DealRadar
extern "C" void radar_decoder_CCanFordRp3Xp_DealRadar([[maybe_unused]] void* self,
                                                      [[maybe_unused]] unsigned char* param1,
                                                      [[maybe_unused]] int param2) {
    [[maybe_unused]] unsigned int* v1;

    v1 = &((unsigned int*)self)[0xbe];
    if (param2) {
        ((unsigned int*)self)[0x3cc] = 1;
        ((unsigned int*)self)[0x3cb] = 1;
        v1 = &((unsigned int*)self)[0xb7];
        ((uint32_t*)self)[0x3ce] = (uint32_t)param1[4];
        ((uint32_t*)self)[0x3cd] = (uint32_t)param1[5];
    }
    *v1 = 1;
    v1[1] = 1;
    v1[2] = (uint32_t)*param1;
    v1[3] = (uint32_t)param1[1];
    v1[4] = (uint32_t)param1[2];
    v1[5] = (uint32_t)param1[3];
    v1[6] = dependency_Z12GetTickCountv();
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x1e0932 CCanBaicYuanbaoFl::DealRadar
extern "C" void radar_decoder_CCanBaicYuanbaoFl_DealRadar([[maybe_unused]] void* self,
                                                          [[maybe_unused]] unsigned char* param1,
                                                          [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] unsigned int* v1;

    v1 = &((unsigned int*)self)[0xbe];
    if (!param2)
        v1 = &((unsigned int*)self)[0xb7];
    std::memset(v1, 0, 0x1c);
    *v1 = 1;
    v1[1] = 1;
    v1[6] = dependency_Z12GetTickCountv();
    if (param1[4]) {
        v1[2] = (uint32_t)*param1;
        v1[3] = (uint32_t)param1[1];
        v1[4] = (uint32_t)param1[2];
        v1[5] = (uint32_t)param1[3];
    }
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x1e0f38 CCanHondaAccord9Dj::DealRadar
extern "C" void radar_decoder_CCanHondaAccord9Dj_DealRadar([[maybe_unused]] void* self,
                                                           [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint8_t v1;

    std::memset((void*)((uintptr_t)self + 0x2f8), 0, 0x1c);
    ((unsigned int*)self)[0xbe] = 1;
    ((unsigned int*)self)[0xbf] = 1;
    v1 = *param1;
    ((uint32_t*)self)[0xc0] = (uint32_t)dependency_CCanHondaAccord9Dj_CalcRadar(self, v1);
    v1 = param1[1];
    ((uint32_t*)self)[0xc1] = (uint32_t)dependency_CCanHondaAccord9Dj_CalcRadar(self, v1);
    v1 = param1[2];
    ((uint32_t*)self)[0xc2] = (uint32_t)dependency_CCanHondaAccord9Dj_CalcRadar(self, v1);
    v1 = param1[3];
    ((uint32_t*)self)[0xc3] = (uint32_t)dependency_CCanHondaAccord9Dj_CalcRadar(self, v1);
    ((uint32_t*)self)[0xc4] = dependency_Z12GetTickCountv();
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x1e131e CCanLandRoverFreelander_Lz::dealRadar
extern "C" void
radar_decoder_CCanLandRoverFreelander_Lz_dealRadar([[maybe_unused]] void* self,
                                                   [[maybe_unused]] unsigned char* param1,
                                                   [[maybe_unused]] int param2) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] unsigned int* v2;

    v2 = &((unsigned int*)self)[0xb7];
    if (!param2)
        v2 = &((unsigned int*)self)[0xbe];
    std::memset(v2, 0, 0x1c);
    v2[1] = 1;
    *v2 = 1;
    v1 = *param1;
    v2[2] = dependency_CCanLandRoverFreelander_Lz_calcRadar(self, v1);
    v1 = param1[1];
    v2[3] = dependency_CCanLandRoverFreelander_Lz_calcRadar(self, v1);
    v1 = param1[2];
    v2[4] = dependency_CCanLandRoverFreelander_Lz_calcRadar(self, v1);
    v1 = param1[3];
    v2[5] = dependency_CCanLandRoverFreelander_Lz_calcRadar(self, v1);
    v2[6] = dependency_Z12GetTickCountv();
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x1e1e8a CCanToyotaAlphaTy::DealRadar
extern "C" void radar_decoder_CCanToyotaAlphaTy_DealRadar([[maybe_unused]] void* self,
                                                          [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] int32_t arg0;
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] char v2;
    [[maybe_unused]] uint32_t v3;

    std::memset((void*)((uintptr_t)self + 0x2f8), 0, 0x1c);
    ((unsigned int*)self)[0xbf] = 1;
    ((unsigned int*)self)[0xbe] = 1;
    ((uint32_t*)self)[0xc4] = dependency_Z12GetTickCountv();
    v1 = *param1;
    ((uint32_t*)self)[0xc0] = dependency_CCanToyotaAlphaTy_CalcRadar(self, v1);
    v1 = param1[1];
    ((uint32_t*)self)[0xc1] = dependency_CCanToyotaAlphaTy_CalcRadar(self, v1);
    v1 = param1[2];
    ((uint32_t*)self)[0xc2] = dependency_CCanToyotaAlphaTy_CalcRadar(self, v1);
    v1 = param1[3];
    ((uint32_t*)self)[0xc3] = dependency_CCanToyotaAlphaTy_CalcRadar(self, v1);
    std::memset((void*)((uintptr_t)self + 0x2dc), 0, 0x1c);
    ((unsigned int*)self)[0xb8] = 1;
    ((unsigned int*)self)[0xb7] = 1;
    ((uint32_t*)self)[0xbd] = dependency_Z12GetTickCountv();
    v1 = param1[4];
    ((uint32_t*)self)[0xb9] = dependency_CCanToyotaAlphaTy_CalcRadar(self, v1);
    v1 = param1[5];
    ((uint32_t*)self)[0xba] = dependency_CCanToyotaAlphaTy_CalcRadar(self, v1);
    v1 = param1[6];
    ((uint32_t*)self)[0xbb] = dependency_CCanToyotaAlphaTy_CalcRadar(self, v1);
    v3 = dependency_CCanToyotaAlphaTy_CalcRadar(self, param1[7]);
    ((char*)self)[0xf38] = 0;
    ((uint32_t*)self)[0xbc] = v3;
    if (dependency_GetCans(0x4d) == 1) {
        if ((((((int32_t*)self)[0xb9]) || (((int32_t*)self)[0xba])) || (((int32_t*)self)[0xbb])) ||
            (((int32_t*)self)[0xbc]))
            ((char*)self)[0xf38] = 1;
        v2 = ((char*)self)[0xf38];
        if (((char*)self)[0xf39] != v2) {
            ((char*)self)[0xf39] = v2;
            arg0 = 0x1c;
            if (!v2)
                arg0 = 0x1d;
            dependency_Can_TurnToMode(arg0);
        }
    }
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x1e27f2 CCanAudi2Lz::DealRadar
extern "C" void radar_decoder_CCanAudi2Lz_DealRadar([[maybe_unused]] void* self,
                                                    [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint8_t v1;

    std::memset((void*)((uintptr_t)self + 0x2f8), 0, 0x1c);
    ((unsigned int*)self)[0xbf] = 1;
    ((unsigned int*)self)[0xbe] = 1;
    ((uint32_t*)self)[0xc4] = dependency_Z12GetTickCountv();
    v1 = *param1;
    ((uint32_t*)self)[0xc0] = dependency_CCanAudi2Lz_CalcRadar(self, v1);
    v1 = param1[1];
    ((uint32_t*)self)[0xc1] = dependency_CCanAudi2Lz_CalcRadar(self, v1);
    v1 = param1[2];
    ((uint32_t*)self)[0xc2] = dependency_CCanAudi2Lz_CalcRadar(self, v1);
    v1 = param1[3];
    ((uint32_t*)self)[0xc3] = dependency_CCanAudi2Lz_CalcRadar(self, v1);
    std::memset((void*)((uintptr_t)self + 0x2dc), 0, 0x1c);
    ((unsigned int*)self)[0xb8] = 1;
    ((unsigned int*)self)[0xb7] = 1;
    ((uint32_t*)self)[0xbd] = dependency_Z12GetTickCountv();
    v1 = param1[4];
    ((uint32_t*)self)[0xb9] = dependency_CCanAudi2Lz_CalcRadar(self, v1);
    v1 = param1[5];
    ((uint32_t*)self)[0xba] = dependency_CCanAudi2Lz_CalcRadar(self, v1);
    v1 = param1[6];
    ((uint32_t*)self)[0xbb] = dependency_CCanAudi2Lz_CalcRadar(self, v1);
    v1 = param1[7];
    ((uint32_t*)self)[0xbc] = dependency_CCanAudi2Lz_CalcRadar(self, v1);
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x1e3d20 CCanMaserati04_12Lz::DealRadar
extern "C" void radar_decoder_CCanMaserati04_12Lz_DealRadar([[maybe_unused]] void* self,
                                                            [[maybe_unused]] unsigned char* param1,
                                                            [[maybe_unused]] int param2) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] unsigned int* v2;

    v2 = &((unsigned int*)self)[0xbe];
    if (param2)
        v2 = &((unsigned int*)self)[0xb7];
    v2[1] = 1;
    *v2 = 1;
    v1 = *param1;
    v2[2] = (uint32_t)dependency_CCanMaserati04_12Lz_CalcRadar(self, v1);
    v1 = param1[1];
    v2[3] = (uint32_t)dependency_CCanMaserati04_12Lz_CalcRadar(self, v1);
    v1 = param1[2];
    v2[4] = (uint32_t)dependency_CCanMaserati04_12Lz_CalcRadar(self, v1);
    v1 = param1[3];
    v2[5] = (uint32_t)dependency_CCanMaserati04_12Lz_CalcRadar(self, v1);
    v2[6] = dependency_Z12GetTickCountv();
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x1e47d0 CCanBenzVitoLz::DealRadar
extern "C" void radar_decoder_CCanBenzVitoLz_DealRadar([[maybe_unused]] void* self,
                                                       [[maybe_unused]] unsigned char* param1,
                                                       [[maybe_unused]] int param2) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] unsigned int* v2;

    v2 = &((unsigned int*)self)[0xbe];
    if (param2)
        v2 = &((unsigned int*)self)[0xb7];
    v2[1] = 1;
    *v2 = 1;
    v1 = *param1;
    v2[2] = (uint32_t)dependency_CCanBenzVitoLz_CalcRadar(self, v1);
    v1 = param1[1];
    v2[3] = (uint32_t)dependency_CCanBenzVitoLz_CalcRadar(self, v1);
    v1 = param1[2];
    v2[4] = (uint32_t)dependency_CCanBenzVitoLz_CalcRadar(self, v1);
    v1 = param1[3];
    v2[5] = (uint32_t)dependency_CCanBenzVitoLz_CalcRadar(self, v1);
    v2[6] = dependency_Z12GetTickCountv();
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x1e5014 CCanHondaAccord7Wc::DealRadar
extern "C" void radar_decoder_CCanHondaAccord7Wc_DealRadar([[maybe_unused]] void* self,
                                                           [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint8_t v1;

    std::memset((void*)((uintptr_t)self + 0x2f8), 0, 0x1c);
    ((unsigned int*)self)[0xbf] = 1;
    ((unsigned int*)self)[0xbe] = 1;
    ((uint32_t*)self)[0xc4] = dependency_Z12GetTickCountv();
    v1 = param1[4];
    ((uint32_t*)self)[0xc0] = (uint32_t)dependency_CCanHondaAccord7Wc_CalcRadar(self, v1);
    v1 = param1[5];
    ((uint32_t*)self)[0xc1] = (uint32_t)dependency_CCanHondaAccord7Wc_CalcRadar(self, v1);
    v1 = param1[6];
    ((uint32_t*)self)[0xc2] = (uint32_t)dependency_CCanHondaAccord7Wc_CalcRadar(self, v1);
    v1 = param1[7];
    ((uint32_t*)self)[0xc3] = (uint32_t)dependency_CCanHondaAccord7Wc_CalcRadar(self, v1);
    std::memset((void*)((uintptr_t)self + 0x2dc), 0, 0x1c);
    ((unsigned int*)self)[0xb8] = 1;
    ((unsigned int*)self)[0xb7] = 1;
    ((uint32_t*)self)[0xbd] = dependency_Z12GetTickCountv();
    v1 = *param1;
    ((uint32_t*)self)[0xb9] = (uint32_t)dependency_CCanHondaAccord7Wc_CalcRadar(self, v1);
    v1 = param1[1];
    ((uint32_t*)self)[0xba] = (uint32_t)dependency_CCanHondaAccord7Wc_CalcRadar(self, v1);
    v1 = param1[2];
    ((uint32_t*)self)[0xbb] = (uint32_t)dependency_CCanHondaAccord7Wc_CalcRadar(self, v1);
    v1 = param1[3];
    ((uint32_t*)self)[0xbc] = (uint32_t)dependency_CCanHondaAccord7Wc_CalcRadar(self, v1);
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x1e56dc CCanBenzVitoMrw::DealRadar
extern "C" void radar_decoder_CCanBenzVitoMrw_DealRadar([[maybe_unused]] void* self,
                                                        [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint8_t v1;

    std::memset((void*)((uintptr_t)self + 0x2dc), 0, 0x1c);
    ((unsigned int*)self)[0xb7] = 1;
    ((unsigned int*)self)[0xb8] = 1;
    ((uint32_t*)self)[0xbd] = dependency_Z12GetTickCountv();
    v1 = *param1;
    ((uint32_t*)self)[0xb9] = (uint32_t)dependency_CCanBenzVitoMrw_CalcRadar(self, v1);
    v1 = param1[1];
    ((uint32_t*)self)[0xba] = (uint32_t)dependency_CCanBenzVitoMrw_CalcRadar(self, v1);
    v1 = param1[2];
    ((uint32_t*)self)[0xbb] = (uint32_t)dependency_CCanBenzVitoMrw_CalcRadar(self, v1);
    v1 = param1[3];
    ((uint32_t*)self)[0xbc] = (uint32_t)dependency_CCanBenzVitoMrw_CalcRadar(self, v1);
    std::memset((void*)((uintptr_t)self + 0x2f8), 0, 0x1c);
    ((unsigned int*)self)[0xbe] = 1;
    ((unsigned int*)self)[0xbf] = 1;
    ((uint32_t*)self)[0xc4] = dependency_Z12GetTickCountv();
    v1 = param1[4];
    ((uint32_t*)self)[0xc0] = (uint32_t)dependency_CCanBenzVitoMrw_CalcRadar(self, v1);
    v1 = param1[5];
    ((uint32_t*)self)[0xc1] = (uint32_t)dependency_CCanBenzVitoMrw_CalcRadar(self, v1);
    v1 = param1[6];
    ((uint32_t*)self)[0xc2] = (uint32_t)dependency_CCanBenzVitoMrw_CalcRadar(self, v1);
    v1 = param1[7];
    ((uint32_t*)self)[0xc3] = (uint32_t)dependency_CCanBenzVitoMrw_CalcRadar(self, v1);
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x1e5d78 CCanToyotaMrw::DealRadar
extern "C" void radar_decoder_CCanToyotaMrw_DealRadar([[maybe_unused]] void* self,
                                                      [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint8_t v1;

    std::memset((void*)((uintptr_t)self + 0x2dc), 0, 0x1c);
    ((unsigned int*)self)[0xb7] = 1;
    ((unsigned int*)self)[0xb8] = 1;
    ((uint32_t*)self)[0xbd] = dependency_Z12GetTickCountv();
    v1 = *param1;
    ((uint32_t*)self)[0xb9] = (uint32_t)dependency_CCanToyotaMrw_CalcRadar(self, v1);
    v1 = param1[1];
    ((uint32_t*)self)[0xba] = (uint32_t)dependency_CCanToyotaMrw_CalcRadar(self, v1);
    v1 = param1[2];
    ((uint32_t*)self)[0xbb] = (uint32_t)dependency_CCanToyotaMrw_CalcRadar(self, v1);
    v1 = param1[3];
    ((uint32_t*)self)[0xbc] = (uint32_t)dependency_CCanToyotaMrw_CalcRadar(self, v1);
    std::memset((void*)((uintptr_t)self + 0x2f8), 0, 0x1c);
    ((unsigned int*)self)[0xbe] = 1;
    ((unsigned int*)self)[0xbf] = 1;
    ((uint32_t*)self)[0xc4] = dependency_Z12GetTickCountv();
    v1 = param1[4];
    ((uint32_t*)self)[0xc0] = (uint32_t)dependency_CCanToyotaMrw_CalcRadar(self, v1);
    v1 = param1[5];
    ((uint32_t*)self)[0xc1] = (uint32_t)dependency_CCanToyotaMrw_CalcRadar(self, v1);
    v1 = param1[6];
    ((uint32_t*)self)[0xc2] = (uint32_t)dependency_CCanToyotaMrw_CalcRadar(self, v1);
    v1 = param1[7];
    ((uint32_t*)self)[0xc3] = (uint32_t)dependency_CCanToyotaMrw_CalcRadar(self, v1);
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x1e64b0 CCanBenzSpinterMrw::DealRadar
extern "C" void radar_decoder_CCanBenzSpinterMrw_DealRadar([[maybe_unused]] void* self,
                                                           [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint8_t v1;

    std::memset((void*)((uintptr_t)self + 0x2f8), 0, 0x1c);
    ((unsigned int*)self)[0xbe] = 1;
    ((unsigned int*)self)[0xbf] = 1;
    ((uint32_t*)self)[0xc4] = dependency_Z12GetTickCountv();
    v1 = *param1;
    ((uint32_t*)self)[0xc0] = (uint32_t)dependency_CCanBenzSpinterMrw_CalcRadar(self, v1);
    v1 = param1[1];
    ((uint32_t*)self)[0xc1] = (uint32_t)dependency_CCanBenzSpinterMrw_CalcRadar(self, v1);
    v1 = param1[2];
    ((uint32_t*)self)[0xc2] = (uint32_t)dependency_CCanBenzSpinterMrw_CalcRadar(self, v1);
    v1 = param1[3];
    ((uint32_t*)self)[0xc3] = (uint32_t)dependency_CCanBenzSpinterMrw_CalcRadar(self, v1);
    std::memset((void*)((uintptr_t)self + 0x2dc), 0, 0x1c);
    ((unsigned int*)self)[0xb7] = 1;
    ((unsigned int*)self)[0xb8] = 1;
    ((uint32_t*)self)[0xbd] = dependency_Z12GetTickCountv();
    v1 = param1[4];
    ((uint32_t*)self)[0xb9] = (uint32_t)dependency_CCanBenzSpinterMrw_CalcRadar(self, v1);
    v1 = param1[5];
    ((uint32_t*)self)[0xba] = (uint32_t)dependency_CCanBenzSpinterMrw_CalcRadar(self, v1);
    v1 = param1[6];
    ((uint32_t*)self)[0xbb] = (uint32_t)dependency_CCanBenzSpinterMrw_CalcRadar(self, v1);
    v1 = param1[7];
    ((uint32_t*)self)[0xbc] = (uint32_t)dependency_CCanBenzSpinterMrw_CalcRadar(self, v1);
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x1e70d0 CCanBaicEleOd::DealRadar
extern "C" void radar_decoder_CCanBaicEleOd_DealRadar([[maybe_unused]] void* self,
                                                      [[maybe_unused]] unsigned char* param1,
                                                      [[maybe_unused]] int param2) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] unsigned int* v2;

    v2 = &((unsigned int*)self)[0xbe];
    if (param2)
        v2 = &((unsigned int*)self)[0xb7];
    v2[1] = 1;
    *v2 = 1;
    v1 = *param1;
    v2[2] = (uint32_t)dependency_CCanBaicEleOd_CalcRadar(self, v1);
    v1 = param1[1];
    v2[3] = (uint32_t)dependency_CCanBaicEleOd_CalcRadar(self, v1);
    v1 = param1[2];
    v2[4] = (uint32_t)dependency_CCanBaicEleOd_CalcRadar(self, v1);
    v1 = param1[3];
    v2[5] = (uint32_t)dependency_CCanBaicEleOd_CalcRadar(self, v1);
    v2[6] = dependency_Z12GetTickCountv();
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x1e7f18 CCanLincolnOd::DealRadar
extern "C" void radar_decoder_CCanLincolnOd_DealRadar([[maybe_unused]] void* self,
                                                      [[maybe_unused]] unsigned char* param1,
                                                      [[maybe_unused]] int param2) {
    [[maybe_unused]] int32_t v1;
    [[maybe_unused]] uint8_t v2;
    [[maybe_unused]] uint32_t v3;
    [[maybe_unused]] unsigned int* v4;

    ((unsigned int*)self)[0xcc] = 1;
    ((unsigned int*)self)[0xcd] = 1;
    v3 = dependency_Z12GetTickCountv();
    ((unsigned int*)self)[0xc5] = 1;
    ((unsigned int*)self)[0xc6] = 1;
    ((uint32_t*)self)[0xd2] = v3;
    ((uint32_t*)self)[0xcb] = dependency_Z12GetTickCountv();
    if (param2) {
        v2 = param1[1];
        v1 = 0x2dc;
        ((uint32_t*)self)[199] = dependency_CCanLincolnOd_CalcLtRadar(self, v2);
        v2 = *param1;
        ((uint32_t*)self)[200] = dependency_CCanLincolnOd_CalcLtRadar(self, v2);
        v2 = param1[5];
        ((uint32_t*)self)[0xce] = dependency_CCanLincolnOd_CalcLtRadar(self, v2);
        v2 = param1[4];
        ((uint32_t*)self)[0xcf] = dependency_CCanLincolnOd_CalcLtRadar(self, v2);
    } else {
        v2 = *param1;
        v1 = 0x2f8;
        ((uint32_t*)self)[0xc9] = dependency_CCanLincolnOd_CalcLtRadar(self, v2);
        v2 = param1[1];
        ((uint32_t*)self)[0xca] = dependency_CCanLincolnOd_CalcLtRadar(self, v2);
        v2 = param1[4];
        ((uint32_t*)self)[0xd0] = dependency_CCanLincolnOd_CalcLtRadar(self, v2);
        v2 = param1[5];
        ((uint32_t*)self)[0xd1] = dependency_CCanLincolnOd_CalcLtRadar(self, v2);
    }
    v4 = (unsigned int*)((uintptr_t)self + v1);
    *v4 = 1;
    v4[1] = 1;
    v2 = param1[2];
    v4[2] = dependency_CCanLincolnOd_CalcRadar(self, v2);
    v2 = param1[3];
    v4[3] = dependency_CCanLincolnOd_CalcRadar(self, v2);
    v2 = param1[7];
    v4[4] = dependency_CCanLincolnOd_CalcRadar(self, v2);
    v2 = param1[6];
    v4[5] = dependency_CCanLincolnOd_CalcRadar(self, v2);
    v4[6] = dependency_Z12GetTickCountv();
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x1e9262 CCanPorscheMrw::DealRadar
extern "C" void radar_decoder_CCanPorscheMrw_DealRadar([[maybe_unused]] void* self,
                                                       [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint8_t v1;

    std::memset((void*)((uintptr_t)self + 0x2f8), 0, 0x1c);
    ((unsigned int*)self)[0xbf] = 1;
    ((unsigned int*)self)[0xbe] = 1;
    ((uint32_t*)self)[0xc4] = dependency_Z12GetTickCountv();
    v1 = *param1;
    ((uint32_t*)self)[0xc0] = dependency_CCanPorscheMrw_CalcRadar(self, v1);
    v1 = param1[1];
    ((uint32_t*)self)[0xc1] = dependency_CCanPorscheMrw_CalcRadar(self, v1);
    v1 = param1[2];
    ((uint32_t*)self)[0xc2] = dependency_CCanPorscheMrw_CalcRadar(self, v1);
    v1 = param1[3];
    ((uint32_t*)self)[0xc3] = dependency_CCanPorscheMrw_CalcRadar(self, v1);
    std::memset((void*)((uintptr_t)self + 0x2dc), 0, 0x1c);
    ((unsigned int*)self)[0xb8] = 1;
    ((unsigned int*)self)[0xb7] = 1;
    ((uint32_t*)self)[0xbd] = dependency_Z12GetTickCountv();
    v1 = param1[4];
    ((uint32_t*)self)[0xb9] = dependency_CCanPorscheMrw_CalcRadar(self, v1);
    v1 = param1[5];
    ((uint32_t*)self)[0xba] = dependency_CCanPorscheMrw_CalcRadar(self, v1);
    v1 = param1[6];
    ((uint32_t*)self)[0xbb] = dependency_CCanPorscheMrw_CalcRadar(self, v1);
    v1 = param1[7];
    ((uint32_t*)self)[0xbc] = dependency_CCanPorscheMrw_CalcRadar(self, v1);
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x1e9ce4 CCanNissanBy::DealRadar
extern "C" void radar_decoder_CCanNissanBy_DealRadar([[maybe_unused]] void* self,
                                                     [[maybe_unused]] unsigned char* param1,
                                                     [[maybe_unused]] int param2) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] unsigned int* v2;

    v2 = &((unsigned int*)self)[0xbe];
    if (param2)
        v2 = &((unsigned int*)self)[0xb7];
    *v2 = 1;
    v2[1] = 1;
    v1 = *param1;
    v2[2] = (uint32_t)dependency_CCanNissanBy_CalcRadar(self, v1);
    v1 = param1[1];
    v2[3] = (uint32_t)dependency_CCanNissanBy_CalcRadar(self, v1);
    v1 = param1[2];
    v2[4] = (uint32_t)dependency_CCanNissanBy_CalcRadar(self, v1);
    v1 = param1[3];
    v2[5] = (uint32_t)dependency_CCanNissanBy_CalcRadar(self, v1);
    v2[6] = dependency_Z12GetTickCountv();
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x1ea508 CCanToyotaLandCruiserLz::dealRadar
extern "C" void
radar_decoder_CCanToyotaLandCruiserLz_dealRadar([[maybe_unused]] void* self,
                                                [[maybe_unused]] unsigned char* param1,
                                                [[maybe_unused]] int param2) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] unsigned int* v2;

    v2 = &((unsigned int*)self)[0xb7];
    if (!param2)
        v2 = &((unsigned int*)self)[0xbe];
    std::memset(v2, 0, 0x1c);
    v2[1] = 1;
    *v2 = 1;
    v1 = *param1;
    v2[2] = (uint32_t)dependency_CCanToyotaLandCruiserLz_calcRadar(self, v1);
    v1 = param1[1];
    v2[3] = (uint32_t)dependency_CCanToyotaLandCruiserLz_calcRadar(self, v1);
    v1 = param1[2];
    v2[4] = (uint32_t)dependency_CCanToyotaLandCruiserLz_calcRadar(self, v1);
    v1 = param1[3];
    v2[5] = (uint32_t)dependency_CCanToyotaLandCruiserLz_calcRadar(self, v1);
    v2[6] = dependency_Z12GetTickCountv();
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x1eb3e8 CCanPeroduaWc::DealRadar
extern "C" void radar_decoder_CCanPeroduaWc_DealRadar([[maybe_unused]] void* self,
                                                      [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint8_t v1;

    std::memset((void*)((uintptr_t)self + 0x2f8), 0, 0x1c);
    ((unsigned int*)self)[0xbe] = 1;
    ((unsigned int*)self)[0xbf] = 1;
    ((uint32_t*)self)[0xc4] = dependency_Z12GetTickCountv();
    v1 = *param1;
    ((uint32_t*)self)[0xc0] = (uint32_t)dependency_CCanPeroduaWc_CalcRadar(self, v1);
    v1 = *param1;
    ((uint32_t*)self)[0xc1] = (uint32_t)dependency_CCanPeroduaWc_CalcRadar(self, v1);
    v1 = param1[3];
    ((uint32_t*)self)[0xc2] = (uint32_t)dependency_CCanPeroduaWc_CalcRadar(self, v1);
    v1 = param1[3];
    ((uint32_t*)self)[0xc3] = (uint32_t)dependency_CCanPeroduaWc_CalcRadar(self, v1);
    std::memset((void*)((uintptr_t)self + 0x2dc), 0, 0x1c);
    ((unsigned int*)self)[0xb7] = 1;
    ((unsigned int*)self)[0xb8] = 1;
    ((uint32_t*)self)[0xbd] = dependency_Z12GetTickCountv();
    v1 = param1[4];
    ((uint32_t*)self)[0xb9] = (uint32_t)dependency_CCanPeroduaWc_CalcRadar(self, v1);
    v1 = param1[4];
    ((uint32_t*)self)[0xba] = (uint32_t)dependency_CCanPeroduaWc_CalcRadar(self, v1);
    v1 = param1[7];
    ((uint32_t*)self)[0xbb] = (uint32_t)dependency_CCanPeroduaWc_CalcRadar(self, v1);
    v1 = param1[7];
    ((uint32_t*)self)[0xbc] = (uint32_t)dependency_CCanPeroduaWc_CalcRadar(self, v1);
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x1ebb20 CCanNissanPatrolMrw::DealRadar
extern "C" void
radar_decoder_CCanNissanPatrolMrw_DealRadar([[maybe_unused]] void* self,
                                            [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint8_t v1;

    std::memset((void*)((uintptr_t)self + 0x2dc), 0, 0x1c);
    ((unsigned int*)self)[0xb7] = 1;
    ((unsigned int*)self)[0xb8] = 1;
    ((uint32_t*)self)[0xbd] = dependency_Z12GetTickCountv();
    v1 = *param1;
    ((uint32_t*)self)[0xb9] = (uint32_t)dependency_CCanNissanPatrolMrw_CalcRadar(self, v1);
    v1 = param1[1];
    ((uint32_t*)self)[0xba] = (uint32_t)dependency_CCanNissanPatrolMrw_CalcRadar(self, v1);
    v1 = param1[2];
    ((uint32_t*)self)[0xbb] = (uint32_t)dependency_CCanNissanPatrolMrw_CalcRadar(self, v1);
    v1 = param1[3];
    ((uint32_t*)self)[0xbc] = (uint32_t)dependency_CCanNissanPatrolMrw_CalcRadar(self, v1);
    std::memset((void*)((uintptr_t)self + 0x2f8), 0, 0x1c);
    ((unsigned int*)self)[0xbe] = 1;
    ((unsigned int*)self)[0xbf] = 1;
    ((uint32_t*)self)[0xc4] = dependency_Z12GetTickCountv();
    v1 = param1[4];
    ((uint32_t*)self)[0xc0] = (uint32_t)dependency_CCanNissanPatrolMrw_CalcRadar(self, v1);
    v1 = param1[5];
    ((uint32_t*)self)[0xc1] = (uint32_t)dependency_CCanNissanPatrolMrw_CalcRadar(self, v1);
    v1 = param1[6];
    ((uint32_t*)self)[0xc2] = (uint32_t)dependency_CCanNissanPatrolMrw_CalcRadar(self, v1);
    v1 = param1[7];
    ((uint32_t*)self)[0xc3] = (uint32_t)dependency_CCanNissanPatrolMrw_CalcRadar(self, v1);
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x1ebea8 CCanFordMustangLz::DealRadar
extern "C" void radar_decoder_CCanFordMustangLz_DealRadar([[maybe_unused]] void* self,
                                                          [[maybe_unused]] unsigned char* param1,
                                                          [[maybe_unused]] int param2) {
    [[maybe_unused]] unsigned int* v1;

    v1 = &((unsigned int*)self)[0xbe];
    if (param2) {
        v1 = &((unsigned int*)self)[0xb7];
        ((unsigned int*)self)[0x5d7] = 1;
        ((unsigned int*)self)[0x5d6] = 1;
        ((uint32_t*)self)[0x5d9] = (uint32_t)param1[4];
        ((uint32_t*)self)[0x5d8] = (uint32_t)param1[5];
    }
    *v1 = 1;
    v1[1] = 1;
    v1[2] = (uint32_t)*param1;
    v1[3] = (uint32_t)param1[1];
    v1[4] = (uint32_t)param1[2];
    v1[5] = (uint32_t)param1[3];
    v1[6] = dependency_Z12GetTickCountv();
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x1ed922 CCan_BaicQd_Fl::DealRadar
extern "C" void radar_decoder_CCan_BaicQd_Fl_DealRadar([[maybe_unused]] void* self,
                                                       [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint8_t v1;

    ((unsigned int*)self)[0x3d5] = 1;
    ((unsigned int*)self)[0x3d6] = 1;
    ((uint32_t*)self)[0x3d7] = *param1 & 3;
    ((uint32_t*)self)[0x3d8] = param1[1] & 3;
    ((uint32_t*)self)[0x3d9] = param1[2] & 3;
    ((uint32_t*)self)[0x3da] = *param1 & 4;
    ((uint32_t*)self)[0x3db] = param1[1] & 4;
    ((uint32_t*)self)[0x3dc] = param1[2] & 4;
    ((uint32_t*)self)[0x3dd] = param1[3] & 1;
    std::memset((void*)((uintptr_t)self + 0x2f8), 0, 0x1c);
    ((unsigned int*)self)[0xbf] = 1;
    ((unsigned int*)self)[0xbe] = 1;
    ((uint32_t*)self)[0xc4] = dependency_Z12GetTickCountv();
    v1 = *param1 & 3;
    ((uint32_t*)self)[0xc0] = dependency_CCan_BaicQd_Fl_CalcRadar(self, v1);
    v1 = param1[1] & 3;
    ((uint32_t*)self)[0xc1] = dependency_CCan_BaicQd_Fl_CalcRadar(self, v1);
    v1 = param1[1] & 3;
    ((uint32_t*)self)[0xc2] = dependency_CCan_BaicQd_Fl_CalcRadar(self, v1);
    v1 = param1[2] & 3;
    ((uint32_t*)self)[0xc3] = dependency_CCan_BaicQd_Fl_CalcRadar(self, v1);
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x1ee204 CCanAlfaRomeoLz::dealRadar
extern "C" void radar_decoder_CCanAlfaRomeoLz_dealRadar([[maybe_unused]] void* self,
                                                        [[maybe_unused]] unsigned char* param1,
                                                        [[maybe_unused]] int param2) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] unsigned int* v2;

    v2 = &((unsigned int*)self)[0xb7];
    if (!param2)
        v2 = &((unsigned int*)self)[0xbe];
    std::memset(v2, 0, 0x1c);
    v2[1] = 1;
    *v2 = 1;
    v1 = *param1;
    v2[2] = dependency_CCanAlfaRomeoLz_calcRadar(self, v1);
    v1 = param1[1];
    v2[3] = dependency_CCanAlfaRomeoLz_calcRadar(self, v1);
    v1 = param1[2];
    v2[4] = dependency_CCanAlfaRomeoLz_calcRadar(self, v1);
    v1 = param1[3];
    v2[5] = dependency_CCanAlfaRomeoLz_calcRadar(self, v1);
    v2[6] = dependency_Z12GetTickCountv();
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x1efb4c CCanNissanInfiniti2Lz::DealRadar
extern "C" void
radar_decoder_CCanNissanInfiniti2Lz_DealRadar([[maybe_unused]] void* self,
                                              [[maybe_unused]] unsigned char* param1,
                                              [[maybe_unused]] int param2) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] unsigned int* v2;

    v2 = &((unsigned int*)self)[0xbe];
    if (param2)
        v2 = &((unsigned int*)self)[0xb7];
    v2[1] = 1;
    *v2 = 1;
    v1 = *param1;
    v2[2] = (uint32_t)dependency_CCanNissanInfiniti2Lz_CalcRadar(self, v1);
    v1 = param1[1];
    v2[3] = (uint32_t)dependency_CCanNissanInfiniti2Lz_CalcRadar(self, v1);
    v1 = param1[2];
    v2[4] = (uint32_t)dependency_CCanNissanInfiniti2Lz_CalcRadar(self, v1);
    v1 = param1[3];
    v2[5] = (uint32_t)dependency_CCanNissanInfiniti2Lz_CalcRadar(self, v1);
    v2[6] = dependency_Z12GetTickCountv();
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x1f0200 CCanSLOutLanderYs::DealRadar
extern "C" void radar_decoder_CCanSLOutLanderYs_DealRadar([[maybe_unused]] void* self,
                                                          [[maybe_unused]] int param1,
                                                          [[maybe_unused]] unsigned char* param2) {
    [[maybe_unused]] uint8_t arg1;
    uint8_t arg1_00;
    uint8_t arg1_01;
    uint8_t arg1_02;
    [[maybe_unused]] unsigned int* v1;

    arg1 = *param2;
    v1 = &((unsigned int*)self)[0xbe];
    arg1_00 = param2[3];
    arg1_02 = param2[1];
    arg1_01 = param2[2];
    if (param1) {
        v1 = &((unsigned int*)self)[0xb7];
        arg1_02 = arg1;
        arg1_01 = arg1_00;
    }
    v1[1] = 1;
    *v1 = 1;
    v1[2] = (uint32_t)dependency_CCanSLOutLanderYs_calcRadar(self, arg1);
    v1[3] = (uint32_t)dependency_CCanSLOutLanderYs_calcRadar(self, arg1_02);
    v1[4] = (uint32_t)dependency_CCanSLOutLanderYs_calcRadar(self, arg1_01);
    v1[5] = (uint32_t)dependency_CCanSLOutLanderYs_calcRadar(self, arg1_00);
    v1[6] = dependency_Z12GetTickCountv();
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x1f0cec CCanLandRover2Lz::dealRadar
extern "C" void radar_decoder_CCanLandRover2Lz_dealRadar([[maybe_unused]] void* self,
                                                         [[maybe_unused]] unsigned char* param1,
                                                         [[maybe_unused]] int param2) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] unsigned int* v2;

    v2 = &((unsigned int*)self)[0xb7];
    if (!param2)
        v2 = &((unsigned int*)self)[0xbe];
    std::memset(v2, 0, 0x1c);
    v2[1] = 1;
    *v2 = 1;
    v1 = *param1;
    v2[2] = (uint32_t)dependency_CCanLandRover2Lz_calcRadar(self, v1);
    v1 = param1[1];
    v2[3] = (uint32_t)dependency_CCanLandRover2Lz_calcRadar(self, v1);
    v1 = param1[2];
    v2[4] = (uint32_t)dependency_CCanLandRover2Lz_calcRadar(self, v1);
    v1 = param1[3];
    v2[5] = (uint32_t)dependency_CCanLandRover2Lz_calcRadar(self, v1);
    v2[6] = dependency_Z12GetTickCountv();
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x1f23f0 CCanToyotaTs::DealRadar
extern "C" void radar_decoder_CCanToyotaTs_DealRadar([[maybe_unused]] void* self,
                                                     [[maybe_unused]] unsigned char* param1,
                                                     [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] unsigned int* v2;

    v2 = &((unsigned int*)self)[0xbe];
    if (!param2)
        v2 = &((unsigned int*)self)[0xb7];
    std::memset(v2, 0, 0x1c);
    *v2 = 1;
    v2[1] = 1;
    v2[6] = dependency_Z12GetTickCountv();
    v1 = *param1;
    v2[2] = (uint32_t)dependency_CCanToyotaTs_CalcRadar(self, v1);
    v1 = param1[1];
    v2[3] = (uint32_t)dependency_CCanToyotaTs_CalcRadar(self, v1);
    v1 = param1[2];
    v2[4] = (uint32_t)dependency_CCanToyotaTs_CalcRadar(self, v1);
    v1 = param1[3];
    v2[5] = (uint32_t)dependency_CCanToyotaTs_CalcRadar(self, v1);
    if (param2) {
        std::memset((void*)((uintptr_t)self + 0x10e8), 0, 0x2c);
        ((unsigned int*)self)[0x43a] = 1;
        ((unsigned int*)self)[0x43b] = 1;
        ((uint32_t*)self)[0x43e] = (uint32_t)(param1[4] >> 7);
        ((uint32_t*)self)[0x443] = (param1[4] & 0x7f) >> 6;
        ((uint32_t*)self)[0x43c] = (param1[4] & 0x3f) >> 5;
        ((uint32_t*)self)[0x444] = (param1[4] & 0x1f) >> 4;
        ((uint32_t*)self)[0x43d] = param1[4] & 7;
    }
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x1f37c8 CCanPeroduaRzc::DealRadar
extern "C" void radar_decoder_CCanPeroduaRzc_DealRadar([[maybe_unused]] void* self,
                                                       [[maybe_unused]] unsigned char* param1,
                                                       [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] unsigned int* v2;

    v2 = &((unsigned int*)self)[0xbe];
    if (!param2)
        v2 = &((unsigned int*)self)[0xb7];
    std::memset(v2, 0, 0x1c);
    *v2 = 1;
    v2[1] = 1;
    v2[6] = dependency_Z12GetTickCountv();
    v1 = *param1;
    v2[2] = (uint32_t)dependency_CCanPeroduaRzc_CalcRadar(self, v1);
    v1 = param1[1];
    v2[3] = (uint32_t)dependency_CCanPeroduaRzc_CalcRadar(self, v1);
    v1 = param1[2];
    v2[4] = (uint32_t)dependency_CCanPeroduaRzc_CalcRadar(self, v1);
    v1 = param1[3];
    v2[5] = (uint32_t)dependency_CCanPeroduaRzc_CalcRadar(self, v1);
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x1f3ab0 CCanMahinddaRzc::dealRadar
extern "C" void radar_decoder_CCanMahinddaRzc_dealRadar([[maybe_unused]] void* self,
                                                        [[maybe_unused]] unsigned char* param1,
                                                        [[maybe_unused]] int param2) {
    [[maybe_unused]] unsigned int* v1;

    v1 = &((unsigned int*)self)[0xb7];
    if (!param2)
        v1 = &((unsigned int*)self)[0xbe];
    std::memset(v1, 0, 0x1c);
    v1[1] = 1;
    *v1 = 1;
    v1[2] = (uint32_t)*param1;
    v1[3] = (uint32_t)param1[1];
    v1[4] = (uint32_t)param1[2];
    v1[5] = (uint32_t)param1[3];
    v1[6] = dependency_Z12GetTickCountv();
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x1f53dc CCanNissanTeanaLz::DealRadar
extern "C" void radar_decoder_CCanNissanTeanaLz_DealRadar([[maybe_unused]] void* self,
                                                          [[maybe_unused]] unsigned char* param1,
                                                          [[maybe_unused]] int param2) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] unsigned int* v2;

    v2 = &((unsigned int*)self)[0xbe];
    if (param2)
        v2 = &((unsigned int*)self)[0xb7];
    v2[1] = 1;
    *v2 = 1;
    v1 = *param1;
    v2[2] = (uint32_t)dependency_CCanNissanTeanaLz_CalcRadar(self, v1);
    v1 = param1[1];
    v2[3] = (uint32_t)dependency_CCanNissanTeanaLz_CalcRadar(self, v1);
    v1 = param1[2];
    v2[4] = (uint32_t)dependency_CCanNissanTeanaLz_CalcRadar(self, v1);
    v1 = param1[3];
    v2[5] = (uint32_t)dependency_CCanNissanTeanaLz_CalcRadar(self, v1);
    v2[6] = dependency_Z12GetTickCountv();
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x1f61bc CCanHondaCivicLz::dealRadar
extern "C" void radar_decoder_CCanHondaCivicLz_dealRadar([[maybe_unused]] void* self,
                                                         [[maybe_unused]] unsigned char* param1,
                                                         [[maybe_unused]] int param2) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] unsigned int* v2;

    v2 = &((unsigned int*)self)[0xb7];
    if (!param2)
        v2 = &((unsigned int*)self)[0xbe];
    std::memset(v2, 0, 0x1c);
    v2[1] = 1;
    *v2 = 1;
    v1 = *param1;
    v2[2] = (uint32_t)dependency_CCanHondaCivicLz_calcRadar(self, v1);
    v1 = param1[1];
    v2[3] = (uint32_t)dependency_CCanHondaCivicLz_calcRadar(self, v1);
    v1 = param1[2];
    v2[4] = (uint32_t)dependency_CCanHondaCivicLz_calcRadar(self, v1);
    v1 = param1[3];
    v2[5] = (uint32_t)dependency_CCanHondaCivicLz_calcRadar(self, v1);
    v2[6] = dependency_Z12GetTickCountv();
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x1f6cb4 CCan_Naveco_Ts::DealRadar
extern "C" void radar_decoder_CCan_Naveco_Ts_DealRadar([[maybe_unused]] void* self,
                                                       [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint8_t v1;

    ((unsigned int*)self)[0xbf] = 1;
    ((unsigned int*)self)[0xbe] = 1;
    v1 = *param1;
    ((uint32_t*)self)[0xc0] = dependency_CCan_Naveco_Ts_CalcRadar(self, v1);
    v1 = param1[1];
    ((uint32_t*)self)[0xc1] = dependency_CCan_Naveco_Ts_CalcRadar(self, v1);
    v1 = param1[2];
    ((uint32_t*)self)[0xc2] = dependency_CCan_Naveco_Ts_CalcRadar(self, v1);
    v1 = param1[3];
    ((uint32_t*)self)[0xc3] = dependency_CCan_Naveco_Ts_CalcRadar(self, v1);
    ((uint32_t*)self)[0xc4] = dependency_Z12GetTickCountv();
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x1f7f04 CCanToyotaTd::DealRadar
extern "C" void radar_decoder_CCanToyotaTd_DealRadar([[maybe_unused]] void* self,
                                                     [[maybe_unused]] unsigned char* param1,
                                                     [[maybe_unused]] unsigned char param2) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] unsigned int* v2;

    v2 = &((unsigned int*)self)[0xbe];
    if (!param2)
        v2 = &((unsigned int*)self)[0xb7];
    std::memset(v2, 0, 0x1c);
    *v2 = 1;
    v2[1] = 1;
    v2[6] = dependency_Z12GetTickCountv();
    v1 = *param1;
    v2[2] = (uint32_t)dependency_CCanToyotaTd_CalcRadar(self, v1);
    v1 = param1[1];
    v2[3] = (uint32_t)dependency_CCanToyotaTd_CalcRadar(self, v1);
    v1 = param1[2];
    v2[4] = (uint32_t)dependency_CCanToyotaTd_CalcRadar(self, v1);
    v1 = param1[3];
    v2[5] = (uint32_t)dependency_CCanToyotaTd_CalcRadar(self, v1);
    if (param2) {
        std::memset((void*)((uintptr_t)self + 0x10a8), 0, 0x2c);
        ((unsigned int*)self)[0x42a] = 1;
        ((unsigned int*)self)[0x42b] = 1;
        ((uint32_t*)self)[0x42e] = (uint32_t)(param1[4] >> 7);
        ((uint32_t*)self)[0x433] = (param1[4] & 0x7f) >> 6;
        ((uint32_t*)self)[0x42c] = (param1[4] & 0x3f) >> 5;
        ((uint32_t*)self)[0x432] = (param1[4] & 0x1f) >> 4;
        ((uint32_t*)self)[0x42d] = param1[4] & 7;
    }
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x1f9250 CCanInfinitiRzc::DealForeRadar
extern "C" void
radar_decoder_CCanInfinitiRzc_DealForeRadar([[maybe_unused]] void* self,
                                            [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint8_t v1;

    std::memset((void*)((uintptr_t)self + 0x2dc), 0, 0x1c);
    ((unsigned int*)self)[0xb7] = 1;
    ((unsigned int*)self)[0xb8] = 1;
    ((uint32_t*)self)[0xbd] = dependency_Z12GetTickCountv();
    v1 = *param1;
    ((uint32_t*)self)[0xb9] = dependency_CCanInfinitiRzc_CalcRadar(self, v1);
    v1 = param1[1];
    ((uint32_t*)self)[0xba] = dependency_CCanInfinitiRzc_CalcRadar(self, v1);
    v1 = param1[2];
    ((uint32_t*)self)[0xbb] = dependency_CCanInfinitiRzc_CalcRadar(self, v1);
    v1 = param1[3];
    ((uint32_t*)self)[0xbc] = dependency_CCanInfinitiRzc_CalcRadar(self, v1);
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x1f92b0 CCanInfinitiRzc::DealRearRadar
extern "C" void
radar_decoder_CCanInfinitiRzc_DealRearRadar([[maybe_unused]] void* self,
                                            [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint8_t v1;

    std::memset((void*)((uintptr_t)self + 0x2f8), 0, 0x1c);
    ((unsigned int*)self)[0xbe] = 1;
    ((unsigned int*)self)[0xbf] = 1;
    ((uint32_t*)self)[0xc4] = dependency_Z12GetTickCountv();
    v1 = *param1;
    ((uint32_t*)self)[0xc0] = dependency_CCanInfinitiRzc_CalcRadar(self, v1);
    v1 = param1[1];
    ((uint32_t*)self)[0xc1] = dependency_CCanInfinitiRzc_CalcRadar(self, v1);
    v1 = param1[2];
    ((uint32_t*)self)[0xc2] = dependency_CCanInfinitiRzc_CalcRadar(self, v1);
    v1 = param1[3];
    ((uint32_t*)self)[0xc3] = dependency_CCanInfinitiRzc_CalcRadar(self, v1);
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x1fa2dc CCan_Zlzk_Yjy01_Ts::DealRadar
extern "C" void radar_decoder_CCan_Zlzk_Yjy01_Ts_DealRadar([[maybe_unused]] void* self,
                                                           [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] uint8_t v2;

    std::memset((void*)((uintptr_t)self + 0x2dc), 0, 0x1c);
    ((unsigned int*)self)[0xb8] = 1;
    ((unsigned int*)self)[0xb7] = 1;
    ((uint32_t*)self)[0xbd] = dependency_Z12GetTickCountv();
    v2 = *param1 & 0x7f;
    ((uint32_t*)self)[0xb9] = dependency_CCan_Zlzk_Yjy01_Ts_CalcRadar(self, v2);
    v2 = param1[1] & 0x7f;
    ((uint32_t*)self)[0xba] = dependency_CCan_Zlzk_Yjy01_Ts_CalcRadar(self, v2);
    v2 = param1[2] & 0x7f;
    ((uint32_t*)self)[0xbb] = dependency_CCan_Zlzk_Yjy01_Ts_CalcRadar(self, v2);
    v2 = param1[3] & 0x7f;
    ((uint32_t*)self)[0xbc] = dependency_CCan_Zlzk_Yjy01_Ts_CalcRadar(self, v2);
    std::memset((void*)((uintptr_t)self + 0x2f8), 0, 0x1c);
    ((unsigned int*)self)[0xbf] = 1;
    ((unsigned int*)self)[0xbe] = 1;
    ((uint32_t*)self)[0xc4] = dependency_Z12GetTickCountv();
    v2 = param1[4] & 0x7f;
    v1 = dependency_CCan_Zlzk_Yjy01_Ts_CalcRadar(self, v2);
    ((uint32_t*)self)[0xc0] = v1;
    ((uint32_t*)self)[0xc1] = v1;
    v2 = param1[5] & 0x7f;
    v1 = dependency_CCan_Zlzk_Yjy01_Ts_CalcRadar(self, v2);
    ((uint32_t*)self)[0xc3] = v1;
    ((uint32_t*)self)[0xc2] = v1;
    std::memset((void*)((uintptr_t)self + 0x330), 0, 0x1c);
    ((unsigned int*)self)[0xcd] = 1;
    ((unsigned int*)self)[0xcc] = 1;
    v2 = param1[6] & 0x7f;
    ((uint32_t*)self)[0xce] = dependency_CCan_Zlzk_Yjy01_Ts_CalcRadar(self, v2);
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x1fa6a4 CCanZxAutoOD::DealForeRadar
extern "C" void radar_decoder_CCanZxAutoOD_DealForeRadar([[maybe_unused]] void* self,
                                                         [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint8_t v1;

    std::memset((void*)((uintptr_t)self + 0x2dc), 0, 0x1c);
    ((unsigned int*)self)[0xb7] = 1;
    ((unsigned int*)self)[0xb8] = 1;
    ((uint32_t*)self)[0xbd] = dependency_Z12GetTickCountv();
    v1 = *param1;
    ((uint32_t*)self)[0xb9] = (uint32_t)dependency_CCanZxAutoOD_CalcRadar(self, v1);
    v1 = param1[1];
    ((uint32_t*)self)[0xba] = (uint32_t)dependency_CCanZxAutoOD_CalcRadar(self, v1);
    v1 = param1[2];
    ((uint32_t*)self)[0xbb] = (uint32_t)dependency_CCanZxAutoOD_CalcRadar(self, v1);
    v1 = param1[3];
    ((uint32_t*)self)[0xbc] = (uint32_t)dependency_CCanZxAutoOD_CalcRadar(self, v1);
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x1fa704 CCanZxAutoOD::DealRearRadar
extern "C" void radar_decoder_CCanZxAutoOD_DealRearRadar([[maybe_unused]] void* self,
                                                         [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint8_t v1;

    std::memset((void*)((uintptr_t)self + 0x2f8), 0, 0x1c);
    ((unsigned int*)self)[0xbe] = 1;
    ((unsigned int*)self)[0xbf] = 1;
    ((uint32_t*)self)[0xc4] = dependency_Z12GetTickCountv();
    v1 = *param1;
    ((uint32_t*)self)[0xc0] = (uint32_t)dependency_CCanZxAutoOD_CalcRadar(self, v1);
    v1 = param1[1];
    ((uint32_t*)self)[0xc1] = (uint32_t)dependency_CCanZxAutoOD_CalcRadar(self, v1);
    v1 = param1[2];
    ((uint32_t*)self)[0xc2] = (uint32_t)dependency_CCanZxAutoOD_CalcRadar(self, v1);
    v1 = param1[3];
    ((uint32_t*)self)[0xc3] = (uint32_t)dependency_CCanZxAutoOD_CalcRadar(self, v1);
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x1fac50 CCanDffgSx5Xzc::DealRadar
extern "C" void radar_decoder_CCanDffgSx5Xzc_DealRadar([[maybe_unused]] void* self,
                                                       [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint8_t v1;

    std::memset((void*)((uintptr_t)self + 0x2dc), 0, 0x1c);
    ((unsigned int*)self)[0xb7] = 1;
    ((unsigned int*)self)[0xb8] = 1;
    v1 = *param1;
    ((uint32_t*)self)[0xb9] = dependency_CCanDffgSx5Xzc_CalcRadar(self, v1);
    v1 = param1[1];
    ((uint32_t*)self)[0xba] = dependency_CCanDffgSx5Xzc_CalcRadar(self, v1);
    v1 = param1[2];
    ((uint32_t*)self)[0xbb] = dependency_CCanDffgSx5Xzc_CalcRadar(self, v1);
    v1 = param1[3];
    ((uint32_t*)self)[0xbc] = dependency_CCanDffgSx5Xzc_CalcRadar(self, v1);
    ((uint32_t*)self)[0xbd] = dependency_Z12GetTickCountv();
    std::memset((void*)((uintptr_t)self + 0x2f8), 0, 0x1c);
    ((unsigned int*)self)[0xbe] = 1;
    ((unsigned int*)self)[0xbf] = 1;
    v1 = param1[4];
    ((uint32_t*)self)[0xc0] = dependency_CCanDffgSx5Xzc_CalcRadar(self, v1);
    v1 = param1[5];
    ((uint32_t*)self)[0xc1] = dependency_CCanDffgSx5Xzc_CalcRadar(self, v1);
    v1 = param1[6];
    ((uint32_t*)self)[0xc2] = dependency_CCanDffgSx5Xzc_CalcRadar(self, v1);
    v1 = param1[7];
    ((uint32_t*)self)[0xc3] = dependency_CCanDffgSx5Xzc_CalcRadar(self, v1);
    ((uint32_t*)self)[0xc4] = dependency_Z12GetTickCountv();
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x1fbd04 CCanNissanCimaLz::DealRadar
extern "C" void radar_decoder_CCanNissanCimaLz_DealRadar([[maybe_unused]] void* self,
                                                         [[maybe_unused]] unsigned char* param1,
                                                         [[maybe_unused]] int param2) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] unsigned int* v2;

    v2 = &((unsigned int*)self)[0xbe];
    if (param2)
        v2 = &((unsigned int*)self)[0xb7];
    v2[1] = 1;
    *v2 = 1;
    v1 = *param1;
    v2[2] = (uint32_t)dependency_CCanNissanCimaLz_CalcRadar(self, v1);
    v1 = param1[1];
    v2[3] = (uint32_t)dependency_CCanNissanCimaLz_CalcRadar(self, v1);
    v1 = param1[2];
    v2[4] = (uint32_t)dependency_CCanNissanCimaLz_CalcRadar(self, v1);
    v1 = param1[3];
    v2[5] = (uint32_t)dependency_CCanNissanCimaLz_CalcRadar(self, v1);
    v2[6] = dependency_Z12GetTickCountv();
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x1fc262 CCanDaFaWc::DealRadar
extern "C" void radar_decoder_CCanDaFaWc_DealRadar([[maybe_unused]] void* self,
                                                   [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint8_t v1;

    std::memset((void*)((uintptr_t)self + 0x2f8), 0, 0x1c);
    ((unsigned int*)self)[0xbe] = 1;
    ((unsigned int*)self)[0xbf] = 1;
    ((uint32_t*)self)[0xc4] = dependency_Z12GetTickCountv();
    v1 = *param1;
    ((uint32_t*)self)[0xc0] = dependency_CCanDaFaWc_CalcRadar(self, v1);
    v1 = param1[1];
    ((uint32_t*)self)[0xc1] = dependency_CCanDaFaWc_CalcRadar(self, v1);
    v1 = param1[2];
    ((uint32_t*)self)[0xc2] = dependency_CCanDaFaWc_CalcRadar(self, v1);
    v1 = param1[3];
    ((uint32_t*)self)[0xc3] = dependency_CCanDaFaWc_CalcRadar(self, v1);
    std::memset((void*)((uintptr_t)self + 0x2dc), 0, 0x1c);
    ((unsigned int*)self)[0xb8] = 1;
    ((unsigned int*)self)[0xb7] = 1;
    ((uint32_t*)self)[0xbd] = dependency_Z12GetTickCountv();
    v1 = param1[4];
    ((uint32_t*)self)[0xb9] = dependency_CCanDaFaWc_CalcRadar(self, v1);
    v1 = param1[5];
    ((uint32_t*)self)[0xba] = dependency_CCanDaFaWc_CalcRadar(self, v1);
    v1 = param1[6];
    ((uint32_t*)self)[0xbb] = dependency_CCanDaFaWc_CalcRadar(self, v1);
    v1 = param1[7];
    ((uint32_t*)self)[0xbc] = dependency_CCanDaFaWc_CalcRadar(self, v1);
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x1fc8b0 CCanBaoTengWc::DealRadar
extern "C" void radar_decoder_CCanBaoTengWc_DealRadar([[maybe_unused]] void* self,
                                                      [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint8_t v1;

    std::memset((void*)((uintptr_t)self + 0x2f8), 0, 0x1c);
    ((unsigned int*)self)[0xbe] = 1;
    ((unsigned int*)self)[0xbf] = 1;
    ((uint32_t*)self)[0xc4] = dependency_Z12GetTickCountv();
    v1 = *param1;
    ((uint32_t*)self)[0xc0] = (uint32_t)dependency_CCanBaoTengWc_CalcRadar(self, v1, 3);
    v1 = param1[1];
    ((uint32_t*)self)[0xc1] = (uint32_t)dependency_CCanBaoTengWc_CalcRadar(self, v1, 6);
    v1 = param1[2];
    ((uint32_t*)self)[0xc2] = (uint32_t)dependency_CCanBaoTengWc_CalcRadar(self, v1, 6);
    v1 = param1[3];
    ((uint32_t*)self)[0xc3] = (uint32_t)dependency_CCanBaoTengWc_CalcRadar(self, v1, 3);
    std::memset((void*)((uintptr_t)self + 0x2dc), 0, 0x1c);
    ((unsigned int*)self)[0xb7] = 1;
    ((unsigned int*)self)[0xb8] = 1;
    ((uint32_t*)self)[0xbd] = dependency_Z12GetTickCountv();
    v1 = param1[4];
    ((uint32_t*)self)[0xb9] = (uint32_t)dependency_CCanBaoTengWc_CalcRadar(self, v1, 3);
    v1 = param1[5];
    ((uint32_t*)self)[0xba] = (uint32_t)dependency_CCanBaoTengWc_CalcRadar(self, v1, 6);
    v1 = param1[6];
    ((uint32_t*)self)[0xbb] = (uint32_t)dependency_CCanBaoTengWc_CalcRadar(self, v1, 6);
    v1 = param1[7];
    ((uint32_t*)self)[0xbc] = (uint32_t)dependency_CCanBaoTengWc_CalcRadar(self, v1, 3);
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x1fd4a0 CCanFotonOd::DealForeRadar
extern "C" void radar_decoder_CCanFotonOd_DealForeRadar([[maybe_unused]] void* self,
                                                        [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint8_t v1;

    std::memset((void*)((uintptr_t)self + 0x2dc), 0, 0x1c);
    ((unsigned int*)self)[0xb7] = 1;
    ((unsigned int*)self)[0xb8] = 1;
    ((uint32_t*)self)[0xbd] = dependency_Z12GetTickCountv();
    v1 = *param1;
    ((uint32_t*)self)[0xb9] = (uint32_t)dependency_CCanFotonOd_CalcRadar(self, v1);
    v1 = param1[1];
    ((uint32_t*)self)[0xba] = (uint32_t)dependency_CCanFotonOd_CalcRadar(self, v1);
    v1 = param1[2];
    ((uint32_t*)self)[0xbb] = (uint32_t)dependency_CCanFotonOd_CalcRadar(self, v1);
    v1 = param1[3];
    ((uint32_t*)self)[0xbc] = (uint32_t)dependency_CCanFotonOd_CalcRadar(self, v1);
    dependency_CCan_HandleRadar(self, 0);
    return;
}
// 0x1fd500 CCanFotonOd::DealRearRadar
extern "C" void radar_decoder_CCanFotonOd_DealRearRadar([[maybe_unused]] void* self,
                                                        [[maybe_unused]] unsigned char* param1) {
    [[maybe_unused]] uint8_t v1;

    std::memset((void*)((uintptr_t)self + 0x2f8), 0, 0x1c);
    ((unsigned int*)self)[0xbe] = 1;
    ((unsigned int*)self)[0xbf] = 1;
    ((uint32_t*)self)[0xc4] = dependency_Z12GetTickCountv();
    v1 = *param1;
    ((uint32_t*)self)[0xc0] = (uint32_t)dependency_CCanFotonOd_CalcRadar(self, v1);
    v1 = param1[1];
    ((uint32_t*)self)[0xc1] = (uint32_t)dependency_CCanFotonOd_CalcRadar(self, v1);
    v1 = param1[2];
    ((uint32_t*)self)[0xc2] = (uint32_t)dependency_CCanFotonOd_CalcRadar(self, v1);
    v1 = param1[3];
    ((uint32_t*)self)[0xc3] = (uint32_t)dependency_CCanFotonOd_CalcRadar(self, v1);
    dependency_CCan_HandleRadar(self, 0);
    return;
}
