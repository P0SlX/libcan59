// Complete climate decoders from typed Kuna output; see the evidence paths in the manifest.
#include "can59/abi/ClimateDecoders.hpp"
#include <cstring>
#include <cstdio>
static_assert(sizeof(void*) == 4);
extern "C" int __aeabi_idiv(int, int);
extern "C" int32_t __stack_chk_guard;
extern "C" [[noreturn]] void __stack_chk_fail();
uint8_t climateCache_25bbf0[5]{};
uint8_t climateCache_25bfd4{};
uint8_t climateCache_25c0f1{};
uint8_t climateCache_25c108{};
extern "C" int __android_log_print(int, const char*, const char*, ...);
extern "C" unsigned int dependency_CCan_GetCanSubType(void*) __asm__("_ZNK4CCan13GetCanSubTypeEv");
extern "C" unsigned int dependency_CCan_GotoWin(void*, int) __asm__("_ZN4CCan7GotoWinEi");
extern "C" unsigned int dependency_CCan_HandleAC(void*) __asm__("_ZN4CCan8HandleACEv");
extern "C" unsigned int dependency_CCanHanler_GetFsCanTp() __asm__("_ZN10CCanHanler10GetFsCanTpEv");
extern "C" unsigned int dependency_Can_GetFsCanTp() __asm__("_Z14Can_GetFsCanTpv");
extern "C" unsigned int dependency_GetYw3() __asm__("_Z6GetYw3v");
extern "C" unsigned int
dependency_CCanGolfBase_Temp2Str(void*, int,
                                 unsigned char) __asm__("_ZN12CCanGolfBase8Temp2StrEih");
extern "C" unsigned int
dependency_CCanGolfBase_RTemp2Str(void*, unsigned char) __asm__("_ZN12CCanGolfBase9RTemp2StrEh");
extern "C" unsigned int
dependency_CCanToyota_Temp2Str(void*, unsigned char,
                               unsigned char) __asm__("_ZN10CCanToyota8Temp2StrEhh");
extern "C" void
dependency_CCanHondaDA_Temp2Str(void*, int, unsigned char) __asm__("_ZN11CCanHondaDA8Temp2StrEih");
extern "C" void dependency_CCanNissan_Temp2Str(void*, int) __asm__("_ZN10CCanNissan8Temp2StrEi");
extern "C" unsigned int dependency_CCanGM_Temp2Str(void*, int) __asm__("_ZN6CCanGM8Temp2StrEi");
extern "C" void
dependency_CCanAccord_Temp2Str(void*, int, unsigned char,
                               unsigned char) __asm__("_ZN10CCanAccord8Temp2StrEihh");
extern "C" void dependency_CCanPSA_Temp2Str(void*, int) __asm__("_ZN7CCanPSA8Temp2StrEi");
extern "C" unsigned int dependency_CCanTS_Temp2Str(void*, int) __asm__("_ZN6CCanTS8Temp2StrEi");
extern "C" void dependency_CCanFord_Temp2Str(void*, int) __asm__("_ZN8CCanFord8Temp2StrEi");
extern "C" unsigned int dependency_CCanHyundai_Temp2Str(void*,
                                                        int) __asm__("_ZN11CCanHyundai8Temp2StrEi");
extern "C" void dependency_CCanChrysler_Temp2Str(void*,
                                                 int) __asm__("_ZN12CCanChrysler8Temp2StrEi");
extern "C" void dependency_CCanBaojun_Temp2Str(void*, int) __asm__("_ZN10CCanBaojun8Temp2StrEi");
extern "C" void dependency_CCanTrumpchi_Temp2Str(void*,
                                                 int) __asm__("_ZN12CCanTrumpchi8Temp2StrEi");
extern "C" unsigned int dependency_CCanB70_14_Temp2Str(void*,
                                                       int) __asm__("_ZN10CCanB70_148Temp2StrEi");
extern "C" unsigned int dependency_CCanBX80__Temp2Str(void*,
                                                      int) __asm__("_ZN8CCanBX809_Temp2StrEi");
extern "C" void dependency_CCanRoewe950_temp2Str(void*,
                                                 int) __asm__("_ZN12CCanRoewe9508temp2StrEi");
extern "C" void dependency_CCanMG_GS_Temp2Str(void*, int) __asm__("_ZN9CCanMG_GS8Temp2StrEi");
extern "C" void dependency_CCanJACRefine_Temp2Str(void*,
                                                  int) __asm__("_ZN13CCanJACRefine8Temp2StrEi");
extern "C" void
dependency_CCanChryslerOther_Temp2Str(void*, int,
                                      unsigned char) __asm__("_ZN17CCanChryslerOther8Temp2StrEih");
extern "C" void
dependency_CCanChrOthRZ_Temp2Str(void*, int,
                                 unsigned char) __asm__("_ZN12CCanChrOthRZ8Temp2StrEih");
extern "C" void
dependency_CCanChrOthRZ_DealOutTemp(void*,
                                    unsigned char*) __asm__("_ZN12CCanChrOthRZ11DealOutTempEPh");
extern "C" void dependency_CCanBenzSmart_Temp2Str(void*,
                                                  int) __asm__("_ZN13CCanBenzSmart8Temp2StrEi");
extern "C" void dependency_CCanBZ_Temp2Str(void*, int) __asm__("_ZN6CCanBZ8Temp2StrEi");
extern "C" unsigned int dependency_CCanHmM3__Temp2Str(void*,
                                                      int) __asm__("_ZN8CCanHmM39_Temp2StrEi");
extern "C" void dependency_CCanVenucia_Temp2Str(void*, int) __asm__("_ZN11CCanVenucia8Temp2StrEi");
extern "C" void dependency_CCanSenova_Temp2Str(void*, int) __asm__("_ZN10CCanSenova8Temp2StrEi");
extern "C" void dependency_CCan_Jiangling_Temp2Str(void*,
                                                   int) __asm__("_ZN14CCan_Jiangling8Temp2StrEi");
extern "C" void dependency_CCanHM_M5_Temp2Str(void*, int) __asm__("_ZN9CCanHM_M58Temp2StrEi");
extern "C" unsigned int
dependency_CCanMondeoChiax_Temp2Str(void*, int) __asm__("_ZN15CCanMondeoChiax8Temp2StrEi");
extern "C" unsigned int
dependency_CCanFengshenAX7_Temp2Str(void*, int) __asm__("_ZN15CCanFengshenAX78Temp2StrEi");
extern "C" void dependency_CCanCheryTiggo_Temp2Str(void*,
                                                   int) __asm__("_ZN14CCanCheryTiggo8Temp2StrEi");
extern "C" void dependency_CCanCheryTiggo_DealOutTemp(void*, unsigned char*) __asm__(
    "_ZN14CCanCheryTiggo11DealOutTempEPh");
extern "C" void dependency_CCanKadjar_Temp2Str(void*, int) __asm__("_ZN10CCanKadjar8Temp2StrEi");
extern "C" void
dependency_CCanSLOutLander_Temp2Str(void*, int, int) __asm__("_ZN15CCanSLOutLander8Temp2StrEii");
extern "C" void
dependency_CCanCheryAiRuize_Temp2Str(void*, int) __asm__("_ZN16CCanCheryAiRuize8Temp2StrEi");
extern "C" void dependency_CCanZHV3_Temp2Str(void*, int) __asm__("_ZN8CCanZHV38Temp2StrEi");
extern "C" void dependency_CCanZtDMx5_Temp2Str(void*, int,
                                               int) __asm__("_ZN10CCanZtDMx58Temp2StrEii");
extern "C" unsigned int dependency_CCanBZC200__Temp2Str(void*,
                                                        int) __asm__("_ZN10CCanBZC2009_Temp2StrEi");
extern "C" void dependency_CCanDfFg580_Temp2Str(void*, int) __asm__("_ZN11CCanDfFg5808Temp2StrEi");
extern "C" void dependency_CCanDffg_Temp2Str(void*, int) __asm__("_ZN8CCanDffg8Temp2StrEi");
extern "C" void dependency_CCanB50_2016_Temp2Str(void*,
                                                 int) __asm__("_ZN12CCanB50_20168Temp2StrEi");
extern "C" void dependency_CCanGeelyEC7_Temp2Str(void*,
                                                 int) __asm__("_ZN12CCanGeelyEC78Temp2StrEi");
extern "C" void dependency_CCanCS75_Temp2Str(void*, int) __asm__("_ZN8CCanCS758Temp2StrEi");
extern "C" void dependency_CCanLifanAll_Temp2Str(void*,
                                                 int) __asm__("_ZN12CCanLifanAll8Temp2StrEi");
extern "C" void dependency_CCanAccord7_Temp2Str(void*, int) __asm__("_ZN11CCanAccord78Temp2StrEi");
extern "C" unsigned int dependency_CCanBydAs_Temp2Str(void*,
                                                      int) __asm__("_ZN9CCanBydAs8Temp2StrEi");
extern "C" void dependency_CCanCcH2_Temp2Str(void*, int) __asm__("_ZN8CCanCcH28Temp2StrEi");
extern "C" void dependency_CCanCC_H6_TempToStr(void*, int) __asm__("_ZN9CCanCC_H69TempToStrEi");
extern "C" void dependency_CCanBC_VITO_Temp2Str(void*, int) __asm__("_ZN11CCanBC_VITO8Temp2StrEi");
extern "C" void dependency_CCanHM_FML_Temp2Str(void*, int) __asm__("_ZN10CCanHM_FML8Temp2StrEi");
extern "C" void dependency_CCanRwRx5_Temp2Str(void*, int) __asm__("_ZN9CCanRwRx58Temp2StrEi");
extern "C" void dependency_CCanHT_X7_Temp2Str(void*, int, int) __asm__("_ZN9CCanHT_X78Temp2StrEii");
extern "C" void dependency_CCanGmSb_TempToStr(void*, int) __asm__("_ZN8CCanGmSb9TempToStrEi");
extern "C" void dependency_CCanKaiYi3X_Temp2Str(void*, int) __asm__("_ZN11CCanKaiYi3X8Temp2StrEi");
extern "C" void dependency_CCanBydF6_Temp2Str(void*, int) __asm__("_ZN9CCanBydF68Temp2StrEi");
extern "C" void dependency_CCanGeelyBoy_Temp2Str(void*,
                                                 int) __asm__("_ZN12CCanGeelyBoy8Temp2StrEi");
extern "C" void dependency_CCanDfJyX5_Temp2Str(void*, int) __asm__("_ZN10CCanDfJyX58Temp2StrEi");
extern "C" void dependency_CCanBlsu_Temp2Str(void*, int) __asm__("_ZN8CCanBlsu8Temp2StrEi");
extern "C" void
dependency_CCanAccordXbs_Temp2Str(void*, int, unsigned char,
                                  unsigned char) __asm__("_ZN13CCanAccordXbs8Temp2StrEihh");
extern "C" void dependency_CCanBlsuM3_Temp2Str(void*, int) __asm__("_ZN10CCanBlsuM38Temp2StrEi");
extern "C" void dependency_CCanBaicEC180_Temp2Str(void*,
                                                  int) __asm__("_ZN13CCanBaicEC1808Temp2StrEi");
extern "C" void
dependency_CCanAccordLowXbs_Temp2Str(void*, int, unsigned char,
                                     unsigned char) __asm__("_ZN16CCanAccordLowXbs8Temp2StrEihh");
extern "C" void dependency_CCanCcWingle_Temp2Str(void*,
                                                 int) __asm__("_ZN12CCanCcWingle8Temp2StrEi");
extern "C" void dependency_CCanTeanaOld_Temp2Str(void*,
                                                 int) __asm__("_ZN12CCanTeanaOld8Temp2StrEi");
extern "C" void dependency_CCanJACRefineWc_Temp2Str(void*,
                                                    int) __asm__("_ZN15CCanJACRefineWc8Temp2StrEi");
extern "C" void
dependency_CCanChrOthXbs_Temp2Str(void*, int,
                                  unsigned char) __asm__("_ZN13CCanChrOthXbs8Temp2StrEih");
extern "C" void dependency_CCanLexusIs250_Temp2Str(void*, int,
                                                   int) __asm__("_ZN14CCanLexusIs2508Temp2StrEii");
extern "C" void dependency_CCanAccord8_Temp2Str(void*, int) __asm__("_ZN11CCanAccord88Temp2StrEi");
extern "C" void dependency_CCanRenaul_Temp2Str(void*, int) __asm__("_ZN10CCanRenaul8Temp2StrEi");
extern "C" void
dependency_CCanCadillacWithCD_Temp2Str(void*, int) __asm__("_ZN18CCanCadillacWithCD8Temp2StrEi");
extern "C" void dependency_CCanVenuciaD60_Temp2Str(void*,
                                                   int) __asm__("_ZN14CCanVenuciaD608Temp2StrEi");
extern "C" unsigned int
dependency_CCanGolfBaseXp_Temp2Str(void*, int,
                                   unsigned char) __asm__("_ZN14CCanGolfBaseXp8Temp2StrEih");
extern "C" unsigned int
dependency_CCanGolfBaseXp_RTemp2Str(void*,
                                    unsigned char) __asm__("_ZN14CCanGolfBaseXp9RTemp2StrEh");
extern "C" void dependency_CCanMZD6_Xbs_Temp2Str(void*,
                                                 int) __asm__("_ZN12CCanMZD6_Xbs8Temp2StrEi");
extern "C" void
dependency_CCanSailDtT60Rzc_Temp2Str(void*, int) __asm__("_ZN16CCanSailDtT60Rzc8Temp2StrEi");
extern "C" void dependency_CCanPSARzc_Temp2Str(void*, int) __asm__("_ZN10CCanPSARzc8Temp2StrEi");
extern "C" unsigned int
dependency_CCanToyotaRzc_Temp2Str(void*, int,
                                  unsigned char) __asm__("_ZN13CCanToyotaRzc8Temp2StrEih");
extern "C" unsigned int
dependency_CCanToyotaRzc_TempR2Str(void*, int,
                                   unsigned char) __asm__("_ZN13CCanToyotaRzc9TempR2StrEih");
extern "C" void dependency_CCanTouaregWc_Temp2Str(void*,
                                                  int) __asm__("_ZN13CCanTouaregWc8Temp2StrEi");
extern "C" unsigned int dependency_CCanQorosDj_Temp2Str(void*,
                                                        int) __asm__("_ZN11CCanQorosDj8Temp2StrEi");
extern "C" void
dependency_CCanRenaulKoleos_Temp2Str(void*, int, int) __asm__("_ZN16CCanRenaulKoleos8Temp2StrEii");
extern "C" void dependency_CCanHanT_OD_Temp2Str(void*, int,
                                                int) __asm__("_ZN11CCanHanT_OD8Temp2StrEii");
extern "C" void dependency_CCanBenzHz_Temp2Str(void*, int) __asm__("_ZN10CCanBenzHz8Temp2StrEi");
extern "C" void
dependency_CCanMondeoChiaxWc_Temp2Str(void*, int) __asm__("_ZN17CCanMondeoChiaxWc8Temp2StrEi");
extern "C" unsigned int
dependency_CCanBC_ZMYT__Temp2Str(void*, int) __asm__("_ZN11CCanBC_ZMYT9_Temp2StrEi");
extern "C" unsigned int
dependency_CCanHyundaiXbs_Temp2Str(void*, int) __asm__("_ZN14CCanHyundaiXbs8Temp2StrEi");
extern "C" unsigned int
dependency_CCanGolfWc_Temp2Str(void*, int, unsigned char) __asm__("_ZN10CCanGolfWc8Temp2StrEih");
extern "C" unsigned int
dependency_CCanGolfWc_RTemp2Str(void*, unsigned char) __asm__("_ZN10CCanGolfWc9RTemp2StrEh");
extern "C" unsigned int dependency_CCanVwWc_Temp2Str(void*, int,
                                                     int) __asm__("_ZN8CCanVwWc8Temp2StrEii");
extern "C" unsigned int
dependency_CCanToyotaWc_Temp2Str(void*, int) __asm__("_ZN12CCanToyotaWc8Temp2StrEi");
extern "C" unsigned int
dependency_CCanToyotaWc_Temp2Str2(void*, int) __asm__("_ZN12CCanToyotaWc9Temp2Str2Ei");
extern "C" void dependency_CCanFordRzc_Temp2Str(void*, int) __asm__("_ZN11CCanFordRzc8Temp2StrEi");
extern "C" void dependency_CCanLandWindRzc_Temp2Str(void*,
                                                    int) __asm__("_ZN15CCanLandWindRzc8Temp2StrEi");
extern "C" unsigned int dependency_CCanPsaWc_Temp2Str(void*,
                                                      int) __asm__("_ZN9CCanPsaWc8Temp2StrEi");
extern "C" unsigned int
dependency_CCanNissanWc_Temp2Str(void*, int) __asm__("_ZN12CCanNissanWc8Temp2StrEi");
extern "C" void dependency_CCanJACRefineOd_Temp2Str(void*,
                                                    int) __asm__("_ZN15CCanJACRefineOd8Temp2StrEi");
extern "C" unsigned int dependency_CCanGmWc_Temp2Str(void*, int) __asm__("_ZN8CCanGmWc8Temp2StrEi");
extern "C" unsigned int
dependency_CCanAudi_ZMYT__Temp2Str(void*, int, int) __asm__("_ZN13CCanAudi_ZMYT9_Temp2StrEii");
extern "C" unsigned int
dependency_CCanHyundaiWc_Temp2Str(void*, int) __asm__("_ZN13CCanHyundaiWc8Temp2StrEi");
extern "C" void dependency_CCanDffgS560_Temp2Str(void*,
                                                 int) __asm__("_ZN12CCanDffgS5608Temp2StrEi");
extern "C" unsigned int dependency_CCanHondaWc_Temp2Str(void*,
                                                        int) __asm__("_ZN11CCanHondaWc8Temp2StrEi");
extern "C" unsigned int dependency_CCanFordWc_Temp2Str(void*,
                                                       int) __asm__("_ZN10CCanFordWc8Temp2StrEi");
extern "C" unsigned int dependency_CCanBJ20Wc_Temp2Str(void*,
                                                       int) __asm__("_ZN10CCanBJ20Wc8Temp2StrEi");
extern "C" unsigned int dependency_CCanDFWc_Temp2Str(void*, int) __asm__("_ZN8CCanDFWc8Temp2StrEi");
extern "C" unsigned int
dependency_CCanChanACs75Wc_Temp2Str(void*, int) __asm__("_ZN15CCanChanACs75Wc8Temp2StrEi");
extern "C" unsigned int
dependency_CCanTrumpchiWc_Temp2Str(void*, int) __asm__("_ZN14CCanTrumpchiWc8Temp2StrEi");
extern "C" unsigned int
dependency_CCanChryslerWc_Temp2Str(void*, int) __asm__("_ZN14CCanChryslerWc8Temp2StrEi");
extern "C" unsigned int dependency_CCanBmwX1Wc_Temp2Str(void*,
                                                        int) __asm__("_ZN11CCanBmwX1Wc8Temp2StrEi");
extern "C" unsigned int dependency_CCanMzdWc_Temp2Str(void*,
                                                      int) __asm__("_ZN9CCanMzdWc8Temp2StrEi");
extern "C" unsigned int dependency_CCanBenzWc_Temp2Str(void*,
                                                       int) __asm__("_ZN10CCanBenzWc8Temp2StrEi");
extern "C" unsigned int
dependency_CCanVenuciaWc_Temp2Str(void*, int) __asm__("_ZN13CCanVenuciaWc8Temp2StrEi");
extern "C" unsigned int dependency_CCanCrownWc_Temp2Str(void*,
                                                        int) __asm__("_ZN11CCanCrownWc8Temp2StrEi");
extern "C" unsigned int dependency_CCanCcH6Wc_Temp2Str(void*,
                                                       int) __asm__("_ZN10CCanCcH6Wc8Temp2StrEi");
extern "C" unsigned int
dependency_CCanChryslerCompassWc_Temp2Str(void*,
                                          int) __asm__("_ZN21CCanChryslerCompassWc8Temp2StrEi");
extern "C" unsigned int dependency_CCanCcH2Wc_Temp2Str(void*,
                                                       int) __asm__("_ZN10CCanCcH2Wc8Temp2StrEi");
extern "C" unsigned int
dependency_CCanSailRwMgWc_Temp2Str(void*, int) __asm__("_ZN14CCanSailRwMgWc8Temp2StrEi");
extern "C" unsigned int
dependency_CCanB50OldWc_Temp2Str(void*, int) __asm__("_ZN12CCanB50OldWc8Temp2StrEi");
extern "C" unsigned int dependency_CCanBydWc_Temp2Str(void*,
                                                      int) __asm__("_ZN9CCanBydWc8Temp2StrEi");
extern "C" unsigned int dependency_CCanCheryWc_Temp2Str(void*,
                                                        int) __asm__("_ZN11CCanCheryWc8Temp2StrEi");
extern "C" unsigned int
dependency_CCanBaoJunWc_Temp2Str(void*, int) __asm__("_ZN12CCanBaoJunWc8Temp2StrEi");
extern "C" unsigned int
dependency_CCanTeanaOldWc_Temp2Str(void*, int) __asm__("_ZN14CCanTeanaOldWc8Temp2StrEi");
extern "C" unsigned int dependency_CCanCcH1Wc_Temp2Str(void*,
                                                       int) __asm__("_ZN10CCanCcH1Wc8Temp2StrEi");
extern "C" unsigned int
dependency_CCanGeelyVisionWc_Temp2Str(void*, int) __asm__("_ZN17CCanGeelyVisionWc8Temp2StrEi");
extern "C" unsigned int
dependency_CCanB502013Wc_Temp2Str(void*, int) __asm__("_ZN13CCanB502013Wc8Temp2StrEi");
extern "C" unsigned int
dependency_CCanX802013Wc_Temp2Str(void*, int) __asm__("_ZN13CCanX802013Wc8Temp2StrEi");
extern "C" unsigned int
dependency_CCanB502016Wc_Temp2Str(void*, int) __asm__("_ZN13CCanB502016Wc8Temp2StrEi");
extern "C" unsigned int
dependency_CCanX802017Wc_Temp2Str(void*, int) __asm__("_ZN13CCanX802017Wc8Temp2StrEi");
extern "C" unsigned int
dependency_CCanZtDmX5Wc_Temp2Str(void*, int) __asm__("_ZN12CCanZtDmX5Wc8Temp2StrEi");
extern "C" unsigned int dependency_CCanHmV70Wc_Temp2Str(void*,
                                                        int) __asm__("_ZN11CCanHmV70Wc8Temp2StrEi");
extern "C" unsigned int dependency_CCanHmFmlWc_Temp2Str(void*,
                                                        int) __asm__("_ZN11CCanHmFmlWc8Temp2StrEi");
extern "C" unsigned int
dependency_CCanFordMondeo2013Wc_Temp2Str(void*,
                                         int) __asm__("_ZN20CCanFordMondeo2013Wc8Temp2StrEi");
extern "C" unsigned int
dependency_CCanHondaAccord9Wc_Temp2Str(void*, int) __asm__("_ZN18CCanHondaAccord9Wc8Temp2StrEi");
extern "C" unsigned int
dependency_CCanBaicHsS6Wc_Temp2Str(void*, int) __asm__("_ZN14CCanBaicHsS6Wc8Temp2StrEi");
extern "C" unsigned int
dependency_CCanProscheOd_Temp2Str(void*, int,
                                  unsigned char) __asm__("_ZN13CCanProscheOd8Temp2StrEih");
extern "C" void dependency_CCanNissanRzc_Temp2Str(void*,
                                                  int) __asm__("_ZN13CCanNissanRzc8Temp2StrEi");
extern "C" void dependency_CCanNissanRzc_TempR2Str(void*,
                                                   int) __asm__("_ZN13CCanNissanRzc9TempR2StrEi");
extern "C" void dependency_CCanBydS6Sr_Temp2Str(void*, int,
                                                int) __asm__("_ZN11CCanBydS6Sr8Temp2StrEii");
extern "C" void
dependency_CCanHondaAccord7Cyt_Temp2Str(void*, int) __asm__("_ZN19CCanHondaAccord7Cyt8Temp2StrEi");
extern "C" void dependency_CCanSciDst_Temp2Str(void*, int) __asm__("_ZN10CCanSciDst8Temp2StrEi");
extern "C" void dependency_CCanLexusLz_Temp2Str(void*, int,
                                                int) __asm__("_ZN11CCanLexusLz8Temp2StrEii");
extern "C" void dependency_CCanLexus_ZMYT_Temp2Str(void*,
                                                   int) __asm__("_ZN14CCanLexus_ZMYT8Temp2StrEi");
extern "C" void dependency_CCanObdBnr_Temp2Str(void*, int) __asm__("_ZN10CCanObdBnr8Temp2StrEi");
extern "C" unsigned int dependency_CCanGM_Rzc_Temp2Str(void*,
                                                       int) __asm__("_ZN10CCanGM_Rzc8Temp2StrEi");
extern "C" unsigned int
dependency_CCanBydS_Od__Temp2Str(void*, int) __asm__("_ZN11CCanBydS_Od9_Temp2StrEi");
extern "C" void
dependency_CCanHanTang_ElectCar_Temp2Str(void*,
                                         int) __asm__("_ZN20CCanHanTang_ElectCar8Temp2StrEi");
extern "C" void
dependency_CCanBencRzc_Temp2Str(void*, unsigned char) __asm__("_ZN11CCanBencRzc8Temp2StrEh");
extern "C" unsigned int dependency_CCanChanAWc_Temp2Str(void*,
                                                        int) __asm__("_ZN11CCanChanAWc8Temp2StrEi");
extern "C" void dependency_CCanDffg_Od_Temp2Str(void*, int) __asm__("_ZN11CCanDffg_Od8Temp2StrEi");
extern "C" unsigned int
dependency_CCanRenaultWc_Temp2Str(void*, int) __asm__("_ZN13CCanRenaultWc8Temp2StrEi");
extern "C" void dependency_CCanLuxgen_Od_Temp2Str(void*,
                                                  int) __asm__("_ZN13CCanLuxgen_Od8Temp2StrEi");
extern "C" unsigned int
dependency_CCanVenuciaM50fWc_Temp2Str(void*, int) __asm__("_ZN17CCanVenuciaM50fWc8Temp2StrEi");
extern "C" unsigned int
dependency_CCanChanACx70Wc_Temp2Str(void*, int) __asm__("_ZN15CCanChanACx70Wc8Temp2StrEi");
extern "C" void dependency_CCanSenovaOd_Temp2Str(void*,
                                                 int) __asm__("_ZN12CCanSenovaOd8Temp2StrEi");
extern "C" unsigned int
dependency_CCanX80Rzc_Temp2Str(void*, int, unsigned char) __asm__("_ZN10CCanX80Rzc8Temp2StrEih");
extern "C" void dependency_CCanZH_H530_Temp2Str(void*, int) __asm__("_ZN11CCanZH_H5308Temp2StrEi");
extern "C" void dependency_CCanBenzSmartOd_Temp2Str(void*,
                                                    int) __asm__("_ZN15CCanBenzSmartOd8Temp2StrEi");
extern "C" void
dependency_CCanJiangling_Myx_Temp2Str(void*, int) __asm__("_ZN17CCanJiangling_Myx8Temp2StrEi");
extern "C" void dependency_CCanTeanaOldDj_Temp2Str(void*,
                                                   int) __asm__("_ZN14CCanTeanaOldDj8Temp2StrEi");
extern "C" void dependency_CCanVolvoXfy_Temp2Str(void*,
                                                 int) __asm__("_ZN12CCanVolvoXfy8Temp2StrEi");
extern "C" void dependency_CCanCcHfDj_Temp2Str(void*, int) __asm__("_ZN10CCanCcHfDj8Temp2StrEi");
extern "C" unsigned int dependency_CCanBYDS6S7_Temp2Str(void*,
                                                        int) __asm__("_ZN11CCanBYDS6S78Temp2StrEi");
extern "C" void dependency_CCan_SGMW_Wc_Temp2Str(void*,
                                                 int) __asm__("_ZN12CCan_SGMW_Wc8Temp2StrEi");
extern "C" unsigned int dependency_CCanZHWc_Temp2Str(void*, int) __asm__("_ZN8CCanZHWc8Temp2StrEi");
extern "C" unsigned int
dependency_CCanNissanRich6Wc_Temp2Str(void*, int) __asm__("_ZN17CCanNissanRich6Wc8Temp2StrEi");
extern "C" void dependency_CCanGmCaptivaOd_Temp2Str(void*,
                                                    int) __asm__("_ZN15CCanGmCaptivaOd8Temp2StrEi");
extern "C" void dependency_CCanSitechDevCw_Temp2Str(void*,
                                                    int) __asm__("_ZN15CCanSitechDevCw8Temp2StrEi");
extern "C" void dependency_CCanBydM6Dj_Temp2Str(void*, int) __asm__("_ZN11CCanBydM6Dj8Temp2StrEi");
extern "C" void
dependency_CCanFordMondeoXfy_Temp2Str(void*, int) __asm__("_ZN17CCanFordMondeoXfy8Temp2StrEi");
extern "C" void dependency_CCanFordEdgeXfy_Temp2Str(void*,
                                                    int) __asm__("_ZN15CCanFordEdgeXfy8Temp2StrEi");
extern "C" void
dependency_CCanRenaulKoleosXfy_Temp2Str(void*, int) __asm__("_ZN19CCanRenaulKoleosXfy8Temp2StrEi");
extern "C" unsigned int
dependency_CCanLuxgenWc_Temp2Str(void*, int) __asm__("_ZN12CCanLuxgenWc8Temp2StrEi");
extern "C" void dependency_CCanNissanXfy_Temp2Str(void*,
                                                  int) __asm__("_ZN13CCanNissanXfy8Temp2StrEi");
extern "C" unsigned int dependency_CCanMgZsWc_Temp2Str(void*,
                                                       int) __asm__("_ZN10CCanMgZsWc8Temp2StrEi");
extern "C" void dependency_CCanFlatRzc_Temp2Str(void*, int) __asm__("_ZN11CCanFlatRzc8Temp2StrEi");
extern "C" unsigned int
dependency_CCanChanACos1Wc_Temp2Str(void*, int) __asm__("_ZN15CCanChanACos1Wc8Temp2StrEi");
extern "C" void dependency_CCanVolvoXc60Lz_Temp2Str(void*,
                                                    int) __asm__("_ZN15CCanVolvoXc60Lz8Temp2StrEi");
extern "C" unsigned int
dependency_CCanDfJyX5Wc_Temp2Str(void*, int) __asm__("_ZN12CCanDfJyX5Wc8Temp2StrEi");
extern "C" void dependency_CCanBlsuOd_Temp2Str(void*, int) __asm__("_ZN10CCanBlsuOd8Temp2StrEi");
extern "C" void dependency_CCanAccord8_Xbs_Temp2Str(void*,
                                                    int) __asm__("_ZN15CCanAccord8_Xbs8Temp2StrEi");
extern "C" void dependency_CCanOldFiestaWc_Temp2Str(void*,
                                                    int) __asm__("_ZN15CCanOldFiestaWc8Temp2StrEi");
extern "C" unsigned int
dependency_CCanFiatAllWc_Temp2Str(void*, int) __asm__("_ZN13CCanFiatAllWc8Temp2StrEi");
extern "C" void
dependency_CCanMitSubishiRzc_Temp2Str(void*,
                                      unsigned char) __asm__("_ZN17CCanMitSubishiRzc8Temp2StrEh");
extern "C" unsigned int
dependency_CCanToyotaDj_Temp2Str(void*, int) __asm__("_ZN12CCanToyotaDj8Temp2StrEi");
extern "C" void
dependency_CCanFengshenAX7_Od_Temp2Str(void*, int) __asm__("_ZN18CCanFengshenAX7_Od8Temp2StrEi");
extern "C" unsigned int dependency_CCanBydRsw_Temp2Str(void*,
                                                       int) __asm__("_ZN10CCanBydRsw8Temp2StrEi");
extern "C" void dependency_CCanChanAOd_Temp2Str(void*, int) __asm__("_ZN11CCanChanAOd8Temp2StrEi");
extern "C" void
dependency_CCanAccord_Bnr_Temp2Str(void*, int, unsigned char,
                                   unsigned char) __asm__("_ZN14CCanAccord_Bnr8Temp2StrEihh");
extern "C" void
dependency_CCanLandWind_OD_Temp2Str(void*, int, int) __asm__("_ZN15CCanLandWind_OD8Temp2StrEii");
extern "C" void dependency_CCanLexusH_ZMYT_Temp2Str(void*,
                                                    int) __asm__("_ZN15CCanLexusH_ZMYT8Temp2StrEi");
extern "C" unsigned int dependency_CCanTaTaWc_Temp2Str(void*,
                                                       int) __asm__("_ZN10CCanTaTaWc8Temp2StrEi");
extern "C" unsigned int
dependency_CCanMahindraWc_Temp2Str(void*, int) __asm__("_ZN14CCanMahindraWc8Temp2StrEi");
extern "C" void dependency_CCan_Iveco_Rzc_Temp2Str(void*,
                                                   int) __asm__("_ZN14CCan_Iveco_Rzc8Temp2StrEi");
extern "C" void dependency_CCanSwmRzc_Temp2Str(void*, int) __asm__("_ZN10CCanSwmRzc8Temp2StrEi");
extern "C" void dependency_CCanSubuarXp_Temp2Str(void*,
                                                 int) __asm__("_ZN12CCanSubuarXp8Temp2StrEi");
extern "C" unsigned int dependency_CCanKaWeiWc_Temp2Str(void*,
                                                        int) __asm__("_ZN11CCanKaWeiWc8Temp2StrEi");
extern "C" void
dependency_CCanHondaDARzc_Temp2Str(void*, int,
                                   unsigned char) __asm__("_ZN14CCanHondaDARzc8Temp2StrEih");
extern "C" unsigned int
dependency_CCanLandRoverZmyt_Temp2Str(void*, int) __asm__("_ZN17CCanLandRoverZmyt8Temp2StrEi");
extern "C" unsigned int
dependency_CCanWeiChaiWc_Temp2Str(void*, int) __asm__("_ZN13CCanWeiChaiWc8Temp2StrEi");
extern "C" void dependency_CCanFordDj_Temp2Str(void*, int) __asm__("_ZN10CCanFordDj8Temp2StrEi");
extern "C" void dependency_CCanB70_DJ_Temp2Str(void*, int) __asm__("_ZN10CCanB70_DJ8Temp2StrEi");
extern "C" void dependency_CCanTeanaOldXc_Temp2Str(void*,
                                                   int) __asm__("_ZN14CCanTeanaOldXc8Temp2StrEi");
extern "C" unsigned int dependency_CCanAudiRzc_Temp2Str(void*,
                                                        int) __asm__("_ZN11CCanAudiRzc8Temp2StrEi");
extern "C" unsigned int
dependency_CCanAudiWithCd_Lz__Temp2Str(void*, int,
                                       int) __asm__("_ZN17CCanAudiWithCd_Lz9_Temp2StrEii");
extern "C" void dependency_CCanT3Fl_Temp2Str(void*, int) __asm__("_ZN8CCanT3Fl8Temp2StrEi");
extern "C" unsigned int
dependency_CCanGmEnclaveWc_Temp2Str(void*, int) __asm__("_ZN15CCanGmEnclaveWc8Temp2StrEi");
extern "C" void
dependency_CCanCheryTiggoXp_Temp2Str(void*, int) __asm__("_ZN16CCanCheryTiggoXp8Temp2StrEi");
extern "C" unsigned int
dependency_CCanCrownhWc_Temp2Str(void*, int) __asm__("_ZN12CCanCrownhWc8Temp2StrEi");
extern "C" unsigned int
dependency_CCanAudiWithCdXbs__Temp2Str(void*, int,
                                       int) __asm__("_ZN17CCanAudiWithCdXbs9_Temp2StrEii");
extern "C" unsigned int dependency_CCanMitSubishiOutLanderWc_Temp2Str(void*, int) __asm__(
    "_ZN25CCanMitSubishiOutLanderWc8Temp2StrEi");
extern "C" void dependency_CCanVolvoRzc_Temp2Str(void*,
                                                 int) __asm__("_ZN12CCanVolvoRzc8Temp2StrEi");
extern "C" void
dependency_CCanRenaulKoleosBaogu_Temp2Str(void*,
                                          int) __asm__("_ZN21CCanRenaulKoleosBaogu8Temp2StrEi");
extern "C" void dependency_CCanTaTaLz_Temp2Str(void*, int,
                                               int) __asm__("_ZN10CCanTaTaLz8Temp2StrEii");
extern "C" unsigned int dependency_CCanBmwRzc_Temp2Str(void*,
                                                       int) __asm__("_ZN10CCanBmwRzc8Temp2StrEi");
extern "C" unsigned int
dependency_CCanInfinitiWc_Temp2Str(void*, int) __asm__("_ZN14CCanInfinitiWc8Temp2StrEi");
extern "C" void dependency_CCanSubuarRzc_Temp2Str(void*,
                                                  int) __asm__("_ZN13CCanSubuarRzc8Temp2StrEi");
extern "C" void
dependency_CCanOpelAntaraOd_Temp2Str(void*, int) __asm__("_ZN16CCanOpelAntaraOd8Temp2StrEi");
extern "C" unsigned int
dependency_CCanSaicAllWc_Temp2Str(void*, int) __asm__("_ZN13CCanSaicAllWc8Temp2StrEi");
extern "C" void dependency_CCanTeanaOld5Xc_Temp2Str(void*,
                                                    int) __asm__("_ZN15CCanTeanaOld5Xc8Temp2StrEi");
extern "C" void dependency_CCanFordXc_Temp2Str(void*, int) __asm__("_ZN10CCanFordXc8Temp2StrEi");
extern "C" void dependency_CCanVolvoOd_Temp2Str(void*, int) __asm__("_ZN11CCanVolvoOd8Temp2StrEi");
extern "C" void
dependency_CCanNissanQuestOd_Temp2Str(void*, int) __asm__("_ZN17CCanNissanQuestOd8Temp2StrEi");
extern "C" void dependency_CCanLexushLz_Temp2Str(void*, int,
                                                 int) __asm__("_ZN12CCanLexushLz8Temp2StrEii");
extern "C" void dependency_CCanLexushLz_Temp2RStr(void*, int,
                                                  int) __asm__("_ZN12CCanLexushLz9Temp2RStrEii");
extern "C" unsigned int dependency_CCanOpelWc_Temp2Str(void*,
                                                       int) __asm__("_ZN10CCanOpelWc8Temp2StrEi");
extern "C" unsigned int
dependency_CCanFordEdgeExplorerWc_Temp2Str(void*,
                                           int) __asm__("_ZN22CCanFordEdgeExplorerWc8Temp2StrEi");
extern "C" unsigned int
dependency_CCanToyotaXfy_Temp2Str(void*, int) __asm__("_ZN13CCanToyotaXfy8Temp2StrEi");
extern "C" void dependency_CCanBenzVitoKx_Temp2Str(void*,
                                                   int) __asm__("_ZN14CCanBenzVitoKx8Temp2StrEi");
extern "C" unsigned int
dependency_CCanPorsCheDj_Temp2Str(void*, int) __asm__("_ZN13CCanPorsCheDj8Temp2StrEi");
extern "C" void dependency_CCanNissanBnr_Temp2Str(void*,
                                                  int) __asm__("_ZN13CCanNissanBnr8Temp2StrEi");
extern "C" void dependency_CCanBenzLht_Temp2Str(void*, int) __asm__("_ZN11CCanBenzLht8Temp2StrEi");
extern "C" void
dependency_CCanOpelAntaraLz_Temp2Str(void*, int) __asm__("_ZN16CCanOpelAntaraLz8Temp2StrEi");
extern "C" void dependency_CCanLexusBnr_Temp2Str(void*, int,
                                                 int) __asm__("_ZN12CCanLexusBnr8Temp2StrEii");
extern "C" void
dependency_CCanNissanInfinitiLz_Temp2Str(void*,
                                         int) __asm__("_ZN20CCanNissanInfinitiLz8Temp2StrEi");
extern "C" void dependency_CCanWingle6_Od_Temp2Str(void*,
                                                   int) __asm__("_ZN14CCanWingle6_Od8Temp2StrEi");
extern "C" void dependency_CCanFreemontXc_Temp2Str(void*,
                                                   int) __asm__("_ZN14CCanFreemontXc8Temp2StrEi");
extern "C" unsigned int
dependency_CCanToyotaXc_Temp2Str(void*, int) __asm__("_ZN12CCanToyotaXc8Temp2StrEi");
extern "C" void dependency_CCanJaguarLz_Temp2Str(void*, int,
                                                 int) __asm__("_ZN12CCanJaguarLz8Temp2StrEii");
extern "C" void dependency_CCanSubuarLz_Temp2Str(void*,
                                                 int) __asm__("_ZN12CCanSubuarLz8Temp2StrEi");
extern "C" unsigned int dependency_CCanUazWc_Temp2Str(void*,
                                                      int) __asm__("_ZN9CCanUazWc8Temp2StrEi");
extern "C" void
dependency_CCanCadillacEscaladeOd_Temp2Str(void*,
                                           int) __asm__("_ZN22CCanCadillacEscaladeOd8Temp2StrEi");
extern "C" void dependency_CCan_CCPoer_Lz_Temp2Str(void*,
                                                   int) __asm__("_ZN14CCan_CCPoer_Lz8Temp2StrEi");
extern "C" void dependency_CCanSkyWorthRzc_Temp2Str(void*,
                                                    int) __asm__("_ZN15CCanSkyWorthRzc8Temp2StrEi");
extern "C" unsigned int
dependency_CCanBmwMiniOd_Temp2Str(void*, int) __asm__("_ZN13CCanBmwMiniOd8Temp2StrEi");
extern "C" void dependency_CCanJaguar2Lz_Temp2Str(void*, int,
                                                  int) __asm__("_ZN13CCanJaguar2Lz8Temp2StrEii");
extern "C" void dependency_CCanJaguar2Lz_TempR2Str(void*, int,
                                                   int) __asm__("_ZN13CCanJaguar2Lz9TempR2StrEii");
extern "C" unsigned int
dependency_CCanToyotaRdw_Temp2Str(void*, int) __asm__("_ZN13CCanToyotaRdw8Temp2StrEi");
extern "C" unsigned int
dependency_CCanToyotaRdw_TempR2Str(void*, int) __asm__("_ZN13CCanToyotaRdw9TempR2StrEi");
extern "C" void dependency_CCan_SGMW_Fl_Temp2Str(void*,
                                                 int) __asm__("_ZN12CCan_SGMW_Fl8Temp2StrEi");
extern "C" void dependency_CCanFiatDj_Temp2Str(void*, int) __asm__("_ZN10CCanFiatDj8Temp2StrEi");
extern "C" void
dependency_CCanToyotaPriusLz_Temp2Str(void*, int,
                                      int) __asm__("_ZN17CCanToyotaPriusLz8Temp2StrEii");
extern "C" void dependency_CCanNissanQrvLz_Temp2Str(void*,
                                                    int) __asm__("_ZN15CCanNissanQrvLz8Temp2StrEi");
extern "C" void
dependency_CCanHondaSpiriorLz_Temp2Str(void*, int) __asm__("_ZN18CCanHondaSpiriorLz8Temp2StrEi");
extern "C" unsigned int
dependency_CCanToyotaBnr_Temp2Str(void*, unsigned char,
                                  unsigned char) __asm__("_ZN13CCanToyotaBnr8Temp2StrEhh");
extern "C" void dependency_CCanYuTongFl_Temp2Str(void*,
                                                 int) __asm__("_ZN12CCanYuTongFl8Temp2StrEi");
extern "C" void
dependency_CCanLandRover_Rzc_Temp2Str(void*, int) __asm__("_ZN17CCanLandRover_Rzc8Temp2StrEi");
extern "C" unsigned int
dependency_CCanBzC200Lz__Temp2Str(void*, int) __asm__("_ZN12CCanBzC200Lz9_Temp2StrEi");
extern "C" void
dependency_CCanFordTransitOd_Temp2Str(void*, int) __asm__("_ZN17CCanFordTransitOd8Temp2StrEi");
extern "C" void dependency_CCanFordRp3Xp_Temp2Str(void*,
                                                  int) __asm__("_ZN13CCanFordRp3Xp8Temp2StrEi");
extern "C" void dependency_CCanFordRp3Xp_Temp2RStr(void*) __asm__("_ZN13CCanFordRp3Xp9Temp2RStrEv");
extern "C" void
dependency_CCanBaicYuanbaoFl_Temp2Str(void*, int) __asm__("_ZN17CCanBaicYuanbaoFl8Temp2StrEi");
extern "C" void
dependency_CCanHondaAccord9Dj_Temp2Str(void*, int) __asm__("_ZN18CCanHondaAccord9Dj8Temp2StrEi");
extern "C" unsigned int
dependency_CCanToyotaAlphaTy__Temp2Str(void*, int) __asm__("_ZN17CCanToyotaAlphaTy9_Temp2StrEi");
extern "C" unsigned int
dependency_CCanAudi2Lz__Temp2Str(void*, int, int) __asm__("_ZN11CCanAudi2Lz9_Temp2StrEii");
extern "C" void
dependency_CCanMaserati13_19Lz_Temp2Str(void*, int,
                                        int) __asm__("_ZN19CCanMaserati13_19Lz8Temp2StrEii");
extern "C" void
dependency_CCanMaserati13_19Lz_TempR2Str(void*, int,
                                         int) __asm__("_ZN19CCanMaserati13_19Lz9TempR2StrEii");
extern "C" void
dependency_CCanMaserati04_12Lz_Temp2Str(void*, int,
                                        int) __asm__("_ZN19CCanMaserati04_12Lz8Temp2StrEii");
extern "C" void dependency_CCanBenzVitoLz_Temp2Str(void*,
                                                   int) __asm__("_ZN14CCanBenzVitoLz8Temp2StrEi");
extern "C" void
dependency_CCanHondaAccord7Wc_Temp2Str(void*, int) __asm__("_ZN18CCanHondaAccord7Wc8Temp2StrEi");
extern "C" void dependency_CCanBenzVitoMrw_Temp2Str(void*,
                                                    int) __asm__("_ZN15CCanBenzVitoMrw8Temp2StrEi");
extern "C" void dependency_CCanToyotaMrw_Temp2Str(void*,
                                                  int) __asm__("_ZN13CCanToyotaMrw8Temp2StrEi");
extern "C" void
dependency_CCanBenzSpinterMrw_Temp2Str(void*, int) __asm__("_ZN18CCanBenzSpinterMrw8Temp2StrEi");
extern "C" void dependency_CCanGeelyBoyOd_Temp2Str(void*,
                                                   int) __asm__("_ZN14CCanGeelyBoyOd8Temp2StrEi");
extern "C" void dependency_CCanBaicEleOd_Temp2Str(void*,
                                                  int) __asm__("_ZN13CCanBaicEleOd8Temp2StrEi");
extern "C" void dependency_CCanLincolnOd_Temp2Str(void*,
                                                  int) __asm__("_ZN13CCanLincolnOd8Temp2StrEi");
extern "C" unsigned int
dependency_CCanPorscheMrw__Temp2Str(void*, int) __asm__("_ZN14CCanPorscheMrw9_Temp2StrEi");
extern "C" void dependency_CCanNissanBy_Temp2Str(void*,
                                                 int) __asm__("_ZN12CCanNissanBy8Temp2StrEi");
extern "C" void dependency_CCanNissanBy_TempR2Str(void*,
                                                  int) __asm__("_ZN12CCanNissanBy9TempR2StrEi");
extern "C" void dependency_CCanToyotaLandCruiserLz_Temp2Str(void*, int, int) __asm__(
    "_ZN23CCanToyotaLandCruiserLz8Temp2StrEii");
extern "C" void dependency_CCanToyotaLandCruiserLz_TempR2Str(void*, int, int) __asm__(
    "_ZN23CCanToyotaLandCruiserLz9TempR2StrEii");
extern "C" void
dependency_CCanNissanPatrolMrw_Temp2Str(void*, int) __asm__("_ZN19CCanNissanPatrolMrw8Temp2StrEi");
extern "C" void
dependency_CCanFordMustangLz_Temp2Str(void*, int) __asm__("_ZN17CCanFordMustangLz8Temp2StrEi");
extern "C" void dependency_CCanDayunTS_Temp2Str(void*, int) __asm__("_ZN11CCanDayunTS8Temp2StrEi");
extern "C" void dependency_CCan_BaicQd_Fl_Temp2Str(void*,
                                                   int) __asm__("_ZN14CCan_BaicQd_Fl8Temp2StrEi");
extern "C" void
dependency_CCanAlfaRomeoLz_Temp2Str(void*, int,
                                    unsigned char) __asm__("_ZN15CCanAlfaRomeoLz8Temp2StrEih");
extern "C" void
dependency_CCan_WanXiang_Fl_Temp2Str(void*, int) __asm__("_ZN16CCan_WanXiang_Fl8Temp2StrEi");
extern "C" void
dependency_CCanNissanInfiniti2Lz_Temp2Str(void*,
                                          int) __asm__("_ZN21CCanNissanInfiniti2Lz8Temp2StrEi");
extern "C" void
dependency_CCanNissanInfiniti2Lz_TempR2Str(void*) __asm__("_ZN21CCanNissanInfiniti2Lz9TempR2StrEv");
extern "C" void
dependency_CCanSLOutLanderYs_Temp2Str(void*, int,
                                      int) __asm__("_ZN17CCanSLOutLanderYs8Temp2StrEii");
extern "C" void
dependency_CCanLandRover2Lz_Temp2Str(void*, int, int) __asm__("_ZN16CCanLandRover2Lz8Temp2StrEii");
extern "C" void
dependency_CCanLandRover2Lz_TempR2Str(void*, int,
                                      int) __asm__("_ZN16CCanLandRover2Lz9TempR2StrEii");
extern "C" unsigned int
dependency_CCanToyotaTs_Temp2Str(void*, unsigned char) __asm__("_ZN12CCanToyotaTs8Temp2StrEh");
extern "C" void dependency_CCanMahinddaRzc_Temp2Str(void*,
                                                    int) __asm__("_ZN15CCanMahinddaRzc8Temp2StrEi");
extern "C" unsigned int dependency_CCanAudiWc_Temp2Str(void*,
                                                       int) __asm__("_ZN10CCanAudiWc8Temp2StrEi");
extern "C" void
dependency_CCanNissanTeanaLz_Temp2Str(void*, int) __asm__("_ZN17CCanNissanTeanaLz8Temp2StrEi");
extern "C" void
dependency_CCanNissanTeanaLz_TempR2Str(void*) __asm__("_ZN17CCanNissanTeanaLz9TempR2StrEv");
extern "C" void
dependency_CCanHondaCivicLz_Temp2Str(void*, int, int) __asm__("_ZN16CCanHondaCivicLz8Temp2StrEii");
extern "C" void dependency_CCan_Naveco_Ts_Temp2Str(void*,
                                                   int) __asm__("_ZN14CCan_Naveco_Ts8Temp2StrEi");
extern "C" unsigned int
dependency_CCanToyotaTd_Temp2Str(void*, unsigned char,
                                 unsigned char) __asm__("_ZN12CCanToyotaTd8Temp2StrEhh");
extern "C" unsigned int
dependency_CCanShacManRzc_Temp2Str(void*, int) __asm__("_ZN14CCanShacManRzc8Temp2StrEi");
extern "C" void
dependency_CCanInfinitiRzc_Temp2Str(void*,
                                    unsigned char) __asm__("_ZN15CCanInfinitiRzc8Temp2StrEh");
extern "C" void dependency_CCanDffgSx5Xzc_Temp2Str(void*,
                                                   int) __asm__("_ZN14CCanDffgSx5Xzc8Temp2StrEi");
extern "C" unsigned int dependency_CCanG2Ts_Temp2Str(void*, int) __asm__("_ZN8CCanG2Ts8Temp2StrEi");
extern "C" void
dependency_CCanNissanCimaLz_Temp2Str(void*, int) __asm__("_ZN16CCanNissanCimaLz8Temp2StrEi");
extern "C" unsigned int
dependency_CCanBaoTengWc_Temp2Str(void*, int) __asm__("_ZN13CCanBaoTengWc8Temp2StrEi");
extern "C" void dependency_CCanFotonOd_Temp2Str(void*, int) __asm__("_ZN11CCanFotonOd8Temp2StrEi");
// 0x11cef8 CCanGolfBase::Deal_AC
extern "C" void climate_CCanGolfBase_Deal_AC([[maybe_unused]] void* self,
                                             [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] uint8_t arg2;
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] bool v2;
    [[maybe_unused]] unsigned int v3;

    v1 = param1[1];
    param1[1] = v1 & 0xef;
    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[0x62] = (uint32_t)(*param1 >> 7);
    ((uint32_t*)self)[99] = (*param1 & 0x7f) >> 6;
    ((uint32_t*)self)[100] = (*param1 & 0x3f) >> 5;
    ((uint32_t*)self)[0x66] = (*param1 & 0xf) >> 3;
    ((uint32_t*)self)[0x67] = (*param1 & 7) >> 2;
    ((uint32_t*)self)[0x68] = (*param1 & 3) >> 1;
    ((uint32_t*)self)[0x6a] = *param1 & 1;
    ((uint32_t*)self)[0x72] = (uint32_t)(param1[1] >> 7);
    ((uint32_t*)self)[0x73] = (param1[1] & 0x7f) >> 6;
    ((uint32_t*)self)[0x74] = (param1[1] & 0x3f) >> 5;
    ((uint32_t*)self)[0x75] = param1[1] & 0xf;
    v3 = 0xc;
    if (dependency_CCan_GetCanSubType(self) != 7) {
        v3 = 6;
        if (dependency_CCan_GetCanSubType(self) != 8)
            v3 = 7;
    }
    ((unsigned int*)self)[0x76] = v3;
    ((uint32_t*)self)[0x77] = (uint32_t)param1[2];
    ((uint32_t*)self)[0x78] = (uint32_t)param1[3];
    ((uint32_t*)self)[0x6c] = (uint32_t)(param1[4] >> 7);
    ((uint32_t*)self)[0x69] = (param1[4] & 0x7f) >> 6;
    ((uint32_t*)self)[0x65] = (param1[4] & 0x3f) >> 5;
    ((uint32_t*)self)[0x6b] = (param1[4] & 0xf) >> 3;
    arg2 = param1[4] & 1;
    ((uint32_t*)self)[0x79] = (param1[5] & 0x3f) >> 4;
    ((uint32_t*)self)[0x7a] = param1[5] & 3;
    dependency_CCanGolfBase_Temp2Str(self, 1, arg2);
    dependency_CCanGolfBase_Temp2Str(self, 0, arg2);
    std::memset((void*)((uintptr_t)self + 0x12cc), 0, 0xb);
    ((char*)self)[0x12cc] = 1;
    ((char*)self)[0x12cd] = 1;
    ((uint8_t*)self)[0x12d1] = (uint8_t)(((uint32_t)param1[4] << 0x1d) >> 0x1f);
    ((uint8_t*)self)[0x12d0] = param1[5] >> 7;
    ((uint8_t*)self)[0x12d6] = (uint8_t)(((uint32_t)param1[5] << 0x1c) >> 0x1f);
    ((char*)self)[0x12cf] = (int8_t)((unsigned int*)self)[0x65];
    ((uint8_t*)self)[0x12ce] = param1[6] & 3;
    ((uint8_t*)self)[0x12d4] = param1[6] >> 6;
    ((uint8_t*)self)[0x12d5] = (uint8_t)(((uint32_t)param1[6] << 0x1a) >> 0x1e);
    param1[6] = param1[6] & 0xf;
    ((uint32_t*)self)[0x90] = (uint32_t)param1[7];
    dependency_CCanGolfBase_RTemp2Str(self, arg2);
    ((char*)self)[0xfec] = 1;
    ((char*)self)[0xfed] = 1;
    ((uint8_t*)self)[0xff1] = param1[8] >> 7;
    ((uint8_t*)self)[0xff2] = (uint8_t)(((uint32_t)param1[8] << 0x19) >> 0x1e);
    v2 = 0;
    if ((std::memcmp((void*)((uintptr_t)self + 0x1648), param1, 7)) &&
        (std::memcpy((void*)((uintptr_t)self + 0x1648), param1, 7), v2 = 0,
         (int32_t)((uint32_t)v1 << 0x1b) < 0)) {
        if (((char*)self)[0x1652])
            v2 = 1;
        else {
            v2 = 0;
        }
    }
    if ((!(param1[6] & 4)) && (!v2))
        return;
    dependency_CCan_HandleAC(self);
    return;
}
// 0x11f6d4 CCanToyota::DealAC
extern "C" void climate_CCanToyota_DealAC([[maybe_unused]] void* self,
                                          [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] uint8_t arg2;
    [[maybe_unused]] uint32_t value;
    [[maybe_unused]] uint32_t value_00;

    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((uint8_t**)self)[0x246] = param1;
    ((unsigned int*)self)[0x61] = 1;
    arg2 = 0;
    ((uint32_t*)self)[0x62] = (uint32_t)(*param1 >> 7);
    ((uint32_t*)self)[99] = (*param1 & 0x7f) >> 6;
    ((uint32_t*)self)[100] = (*param1 & 0x3f) >> 5;
    ((uint32_t*)self)[0x66] = (*param1 & 0xf) >> 3;
    ((uint32_t*)self)[0x67] = (*param1 & 7) >> 2;
    ((uint32_t*)self)[0x68] = (*param1 & 3) >> 1;
    ((uint32_t*)self)[0x9a] = *param1 & 1;
    ((uint8_t**)self)[0x246] = &param1[1];
    ((uint32_t*)self)[0x71] = (param1[1] & 0x1f) >> 4;
    ((uint32_t*)self)[0x72] = (uint32_t)(param1[1] >> 7);
    ((uint32_t*)self)[0x73] = (param1[1] & 0x7f) >> 6;
    ((uint32_t*)self)[0x74] = (param1[1] & 0x3f) >> 5;
    ((uint32_t*)self)[0x75] = param1[1] & 7;
    ((uint32_t*)self)[0x77] = (uint32_t)param1[2];
    ((uint32_t*)self)[0x78] = (uint32_t)param1[3];
    value = ((uint32_t*)self)[0x3bf];
    if (5 <= (int32_t)value) {
        ((uint8_t**)self)[0x246] = &param1[4];
        ((uint32_t*)self)[0x6c] = (uint32_t)(param1[4] >> 7);
        ((uint32_t*)self)[0x69] = (param1[4] & 0x7f) >> 6;
        ((uint32_t*)self)[0x6b] = (param1[4] & 0xf) >> 3;
        value = (param1[4] & 7) >> 2;
        ((uint32_t*)self)[0x6a] = value;
        arg2 = param1[4] & 1;
    }
    __android_log_print(3, "[lgb]CanNative", "AC1");
    dependency_CCanToyota_Temp2Str(self, 1, arg2);
    dependency_CCanToyota_Temp2Str(self, 0, arg2);
    if (6 <= ((int32_t*)self)[0x3bf]) {
        ((uint32_t*)self)[0x79] = param1[5] & 3;
        ((uint32_t*)self)[0x7a] = (param1[5] & 0xf) >> 2;
        if (8 <= ((int32_t*)self)[0x3bf]) {
            ((uint32_t*)self)[0x90] = (uint32_t)param1[6];
            ((uint8_t**)self)[0x246] = &param1[7];
            ((uint32_t*)self)[0x8f] = (uint32_t)(param1[7] >> 7);
            ((uint32_t*)self)[0xa3] = (param1[7] & 0x7f) >> 6;
            ((uint32_t*)self)[0xa4] = (param1[7] & 0x3f) >> 5;
            ((uint32_t*)self)[0xa0] = (param1[7] & 0x1f) >> 4;
            ((uint32_t*)self)[0xa1] = param1[7] & 0xf;
            dependency_CCanToyota_Temp2Str(self, 2, arg2);
        }
    }
    if ((((int32_t*)self)[0x71]) &&
        (((((((int32_t*)self)[0x474] != ((int32_t*)self)[0x71] ||
             (((int32_t*)self)[99] != ((int32_t*)self)[0x466])) ||
            (((int32_t*)self)[0x66] != ((int32_t*)self)[0x469])) ||
           (((((int32_t*)self)[0x72] != ((int32_t*)self)[0x475] ||
              (((int32_t*)self)[0x73] != ((int32_t*)self)[0x476])) ||
             ((((int32_t*)self)[0x74] != ((int32_t*)self)[0x477] ||
               ((((int32_t*)self)[0x75] != ((int32_t*)self)[0x478] ||
                 (((int32_t*)self)[0x77] != ((int32_t*)self)[0x47a])))))))) ||
          ((((int32_t*)self)[0x78] != ((int32_t*)self)[0x47b] ||
            (((((((int32_t*)self)[0x6c] != ((int32_t*)self)[0x46f] ||
                 (((int32_t*)self)[0x69] != ((int32_t*)self)[0x46c])) ||
                (((int32_t*)self)[0x6b] != ((int32_t*)self)[0x46e])) ||
               ((((int32_t*)self)[0x67] != ((int32_t*)self)[0x46a] ||
                 (((int32_t*)self)[100] != ((int32_t*)self)[0x467])))) ||
              ((((int32_t*)self)[0x79] != ((int32_t*)self)[0x47c] ||
                (((int32_t*)self)[0x7a] != ((int32_t*)self)[0x47d]))))))))))
        dependency_CCan_HandleAC(self);
    ((unsigned int*)self)[0x70] = ((unsigned int*)self)[0x71];
    std::memcpy((void*)((uintptr_t)self + 0x1190), (void*)((uintptr_t)self + 0x184), 0x158);
    __android_log_print(3, "[lgb]CanNative", "AC2");
    return;
}
// 0x1219c0 CCanHondaDA::DealAC
extern "C" void climate_CCanHondaDA_DealAC([[maybe_unused]] void* self,
                                           [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint8_t* v2;
    [[maybe_unused]] uint32_t v3;

    if ((dependency_CCan_GetCanSubType(self) != 3) && (dependency_CCan_GetCanSubType(self) != 4)) {
        v2 = &param1[1];
        v3 = (param1[1] & 0x1f) >> 4;
    } else if (0 <= (int32_t)((uint32_t)param1[1] << 0x1b)) {
        v2 = &param1[4];
        v3 = (param1[4] & 0x7f) >> 6;
    } else {
        v2 = &param1[1];
        v3 = 1;
    }
    *v2 = *v2 & 0xef;
    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[0x62] = (uint32_t)(*param1 >> 7);
    ((uint32_t*)self)[99] = (*param1 & 0x7f) >> 6;
    ((uint32_t*)self)[100] = (*param1 & 0x3f) >> 5;
    v1 = *param1;
    *param1 = v1 & 0xef;
    ((uint32_t*)self)[0x66] = (v1 & 0xf) >> 3;
    ((uint32_t*)self)[0x67] = (*param1 & 7) >> 2;
    if (((char*)self)[0x12dd] != '\x01')
        *param1 = *param1 & 0xfd;
    else {
        ((uint32_t*)self)[0x69] = (*param1 & 3) >> 1;
    }
    *param1 = *param1 & 0xfe;
    ((uint32_t*)self)[0x72] = (uint32_t)(param1[1] >> 7);
    ((uint32_t*)self)[0x73] = (param1[1] & 0x7f) >> 6;
    ((uint32_t*)self)[0x74] = (param1[1] & 0x3f) >> 5;
    ((uint32_t*)self)[0x75] = param1[1] & 7;
    ((uint32_t*)self)[0x77] = (uint32_t)param1[2];
    ((uint32_t*)self)[0x78] = (uint32_t)param1[3];
    ((uint32_t*)self)[0x6c] = (uint32_t)(param1[4] >> 7);
    v1 = param1[4];
    param1[4] = v1 & 0xfb;
    v1 &= 1;
    dependency_CCanHondaDA_Temp2Str(self, 1, v1);
    dependency_CCanHondaDA_Temp2Str(self, 0, v1);
    if ((std::memcmp((void*)((uintptr_t)self + 0x12b8), param1, 5)) &&
        (std::memcpy((void*)((uintptr_t)self + 0x12b8), param1, 5), v3)) {
        dependency_CCan_HandleAC(self);
        return;
    }
    return;
}
// 0x1229f0 CCanNissan::DealAC
extern "C" void climate_CCanNissan_DealAC([[maybe_unused]] void* self,
                                          [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] uint8_t v1;

    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[0x62] = (uint32_t)(*param1 >> 7);
    ((uint32_t*)self)[99] = (*param1 & 0x7f) >> 6;
    ((uint32_t*)self)[100] = (*param1 & 0x3f) >> 5;
    ((uint32_t*)self)[0x66] = (*param1 & 0xf) >> 3;
    ((uint32_t*)self)[0x67] = (*param1 & 7) >> 2;
    ((uint32_t*)self)[0x6f] = (uint32_t)(param1[1] >> 7);
    ((uint32_t*)self)[0x73] = (param1[1] & 0x7f) >> 6;
    ((uint32_t*)self)[0x74] = (param1[1] & 0x3f) >> 5;
    v1 = param1[1];
    ((uint32_t*)self)[0x75] = v1 & 0xf;
    ((unsigned int*)self)[0x76] = 8;
    ((uint32_t*)self)[0x77] = (uint32_t)param1[2];
    ((uint32_t*)self)[0x78] = (uint32_t)param1[3];
    ((uint32_t*)self)[0x6c] = (uint32_t)(param1[4] >> 7);
    ((uint32_t*)self)[0x69] = (param1[4] & 0x7f) >> 6;
    dependency_CCanNissan_Temp2Str(self, 1);
    dependency_CCanNissan_Temp2Str(self, 0);
    if ((std::memcmp((void*)((uintptr_t)self + 0xffa), param1, 5)) &&
        (std::memcpy((void*)((uintptr_t)self + 0xffa), param1, 5),
         (int32_t)((uint32_t)v1 << 0x1b) <= -1)) {
        dependency_CCan_HandleAC(self);
        return;
    }
    return;
}
// 0x123c6e CCanGM::DealACQuery
extern "C" void climate_CCanGM_DealACQuery([[maybe_unused]] void* self,
                                           [[maybe_unused]] uint8_t* param1) {
    if (*param1 == 1) {
        dependency_CCan_GotoWin(self, 0xd0);
        return;
    }
    return;
}
// 0x1245f8 CCanGM::DealAC
extern "C" void climate_CCanGM_DealAC([[maybe_unused]] void* self,
                                      [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] uint32_t v2;

    ((uint8_t*)self)[0x1351] = param1[5];
    ((unsigned int*)self)[0x117] = 0;
    ((unsigned int*)self)[0x114] = 1;
    ((unsigned int*)self)[0x115] = 1;
    v1 = (int8_t)param1[5];
    ((int32_t*)self)[0x116] = v1;
    if (0x80 <= v1 + 0x28U)
        v1 = -1000;
    else {
        v1 *= 10;
    }
    ((int32_t*)self)[0x116] = v1;
    __android_log_print(3, "[lgb]CanNative", "m_OutTemp.Val = %d", ((uint32_t*)self)[0x116]);
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[0x62] = (uint32_t)(*param1 >> 7);
    ((uint32_t*)self)[99] = (*param1 & 0x7f) >> 6;
    ((uint32_t*)self)[100] = (*param1 & 0x3f) >> 5;
    ((uint32_t*)self)[0x69] = (*param1 & 0x1f) >> 4;
    ((uint32_t*)self)[0x65] = (*param1 & 0xf) >> 3;
    ((uint32_t*)self)[0x75] = *param1 & 7;
    ((unsigned int*)self)[0x76] = 6;
    ((uint32_t*)self)[0x6d] = (param1[1] & 0x7f) >> 6;
    ((uint32_t*)self)[0x67] = (param1[1] & 0x3f) >> 5;
    if (param1[1] & 0x10) {
        ((unsigned int*)self)[0x75] = 8;
        ((unsigned int*)self)[0x76] = 8;
    }
    ((unsigned int*)self)[0x66] = 0;
    ((unsigned int*)self)[0x6c] = 0;
    ((unsigned int*)self)[0x74] = 0;
    ((unsigned int*)self)[0x73] = 0;
    ((unsigned int*)self)[0x72] = 0;
    switch (param1[1] & 0xf) {
    case 1:
        ((unsigned int*)self)[0x66] = 1;
        break;
    case 2:
        ((unsigned int*)self)[0x6c] = 1;
        break;
    case 3:
        goto label_124714;
    case 4:
        goto label_124720;
    case 5:
        goto label_124724;
    case 6:
        ((unsigned int*)self)[0x72] = 1;
        goto label_124724;
    case 7:
        ((unsigned int*)self)[0x72] = 1;
        break;
    case 8:
        ((unsigned int*)self)[0x72] = 1;
    label_124714:
        ((unsigned int*)self)[0x74] = 1;
        break;
    case 9:
        ((unsigned int*)self)[0x72] = 1;
    label_124720:
        ((unsigned int*)self)[0x74] = 1;
    label_124724:
        ((unsigned int*)self)[0x73] = 1;
    }
    v2 = 6;
    ((uint32_t*)self)[0x77] = (uint32_t)param1[2];
    ((uint32_t*)self)[0x78] = (uint32_t)param1[3];
    ((uint32_t*)self)[0x79] = (param1[4] & 0x3f) >> 4;
    ((uint32_t*)self)[0x7a] = param1[4] & 3;
    dependency_CCanGM_Temp2Str(self, 1);
    dependency_CCanGM_Temp2Str(self, 0);
    if (((int32_t*)self)[0x3bf] <= 6)
        goto label_1247c6;
    if ((dependency_CCan_GetCanSubType(self) != 4) && (dependency_CCan_GetCanSubType(self) != 9)) {
        v2 = 6;
        if (dependency_CCan_GetCanSubType(self) == 0xb)
            goto label_124782;
    } else {
    label_124782:
        v2 = 7;
        ((uint32_t*)self)[0x87] = param1[6] & 1;
        ((uint32_t*)self)[0x83] = (param1[6] & 3) >> 1;
        ((uint32_t*)self)[0x85] = param1[1] & 0xf;
    }
    if ((dependency_CCan_GetCanSubType(self) == 7) || (dependency_CCan_GetCanSubType(self) == 8)) {
        v2 = 7;
        ((uint32_t*)self)[99] = (uint32_t)((param1[6] & 0xf) >> 2 != 0);
    }
label_1247c6:
    if (!std::memcmp((void*)((uintptr_t)self + 0x134c), param1, v2))
        return;
    std::memcpy((void*)((uintptr_t)self + 0x134c), param1, v2);
    dependency_CCan_HandleAC(self);
    return;
}
// 0x1255c8 CCanAccord::DealAC
extern "C" void climate_CCanAccord_DealAC([[maybe_unused]] void* self,
                                          [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint8_t v2;

    ((uint8_t*)self)[0x1258] = (((uint8_t*)self)[0x1258] & 0x7f) | (*param1 & 0x80);
    ((uint8_t*)self)[0x1259] = (((uint8_t*)self)[0x1259] & 0xef) | (param1[1] & 0x10);
    if ((std::memcmp((void*)((uintptr_t)self + 0x1258), param1, 5)) && (param1[1] & 0x10)) {
        std::memcpy((void*)((uintptr_t)self + 0x1258), param1, 5);
        std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
        ((unsigned int*)self)[0x61] = 1;
        ((uint32_t*)self)[99] = (*param1 & 0x7f) >> 6;
        ((uint32_t*)self)[100] = (*param1 & 0x3f) >> 5;
        ((uint32_t*)self)[0x66] = (*param1 & 0xf) >> 3;
        ((uint32_t*)self)[0x67] = (*param1 & 7) >> 2;
        ((uint32_t*)self)[0x69] = *param1 & 1;
        ((uint32_t*)self)[0x72] = (uint32_t)(param1[1] >> 7);
        ((uint32_t*)self)[0x73] = (param1[1] & 0x7f) >> 6;
        ((uint32_t*)self)[0x74] = (param1[1] & 0x3f) >> 5;
        v1 = param1[1];
        ((uint32_t*)self)[0x75] = v1 & 0xf;
        if (8 <= (v1 & 0xf))
            ((unsigned int*)self)[0x75] = 7;
        ((uint32_t*)self)[0x77] = (uint32_t)param1[2];
        ((uint32_t*)self)[0x78] = (uint32_t)param1[3];
        ((uint32_t*)self)[0x6c] = (uint32_t)(param1[4] >> 7);
        v1 = param1[4];
        v2 = param1[5];
        dependency_CCanAccord_Temp2Str(self, 1, v1 & 1, v2 >> 7);
        dependency_CCanAccord_Temp2Str(self, 0, v1 & 1, v2 >> 7);
        dependency_CCan_HandleAC(self);
        return;
    }
    return;
}
// 0x126be0 CCanPSA::DealAC
extern "C" void climate_CCanPSA_DealAC([[maybe_unused]] void* self,
                                       [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint32_t v2;

    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[0x62] = (uint32_t)(*param1 >> 7);
    ((uint32_t*)self)[99] = (*param1 & 0x7f) >> 6;
    ((uint32_t*)self)[100] = (*param1 & 0x3f) >> 5;
    ((uint32_t*)self)[0x66] = (*param1 & 0xf) >> 3;
    ((uint32_t*)self)[0x67] = (*param1 & 7) >> 2;
    ((uint32_t*)self)[0x69] = *param1 & 1;
    ((uint32_t*)self)[0x72] = (uint32_t)(param1[1] >> 7);
    ((uint32_t*)self)[0x73] = (param1[1] & 0x7f) >> 6;
    ((uint32_t*)self)[0x74] = (param1[1] & 0x3f) >> 5;
    if (((dependency_CCan_GetCanSubType(self) != 2) &&
         (dependency_CCan_GetCanSubType(self) != 8)) &&
        (dependency_CCan_GetCanSubType(self) != 7)) {
        v1 = param1[1];
        v2 = v1 & 0xf;
        ((uint32_t*)self)[0x75] = v2;
        if (v1 & 0xf) {
            v2 -= 1;
            goto label_126c78;
        }
    } else {
        v2 = param1[1] & 0xf;
    label_126c78:
        ((uint32_t*)self)[0x75] = v2;
    }
    ((uint32_t*)self)[0x77] = (uint32_t)param1[2];
    ((uint32_t*)self)[0x78] = (uint32_t)param1[3];
    ((uint32_t*)self)[0x6c] = (uint32_t)(param1[4] >> 7);
    ((uint32_t*)self)[0x65] = (param1[4] & 0x3f) >> 5;
    ((uint32_t*)self)[0x6b] = (param1[4] & 0xf) >> 3;
    ((uint32_t*)self)[0x83] = (param1[4] & 3) >> 1;
    ((uint32_t*)self)[0x84] = (param1[4] & 1) ^ 1;
    ((int32_t*)self)[0x85] = (int32_t)param1[6] >> 6;
    dependency_CCanPSA_Temp2Str(self, 1);
    dependency_CCanPSA_Temp2Str(self, 0);
    if (dependency_CCan_GetCanSubType(self) != 9) {
        v2 = 7;
        if (dependency_CCan_GetCanSubType(self) != 10)
            goto label_126d0e;
    }
    ((unsigned int*)self)[0x99] = 1;
    v2 = 9;
    ((uint32_t*)self)[0x96] = (uint32_t)(param1[8] >> 7);
    ((uint32_t*)self)[0x97] = (param1[8] & 0x7f) >> 6;
    ((uint32_t*)self)[0x98] = (param1[8] & 0x3f) >> 5;
label_126d0e:
    if ((std::memcmp((void*)((uintptr_t)self + 0x193b), param1, v2)) &&
        (std::memcpy((void*)((uintptr_t)self + 0x193b), param1, v2), ((int32_t*)self)[0x62])) {
        dependency_CCan_HandleAC(self);
        return;
    }
    return;
}
// 0x1284b8 CCanTS::DealAC
extern "C" void climate_CCanTS_DealAC([[maybe_unused]] void* self,
                                      [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint8_t v2;
    [[maybe_unused]] uint32_t v3;

    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[0x62] = (uint32_t)(*param1 >> 7);
    ((uint32_t*)self)[99] = (*param1 & 0x7f) >> 6;
    ((uint32_t*)self)[100] = (*param1 & 0x3f) >> 5;
    ((uint32_t*)self)[0x86] = (uint32_t)((*param1 & 0x10) == 0);
    ((uint32_t*)self)[0x66] = (*param1 & 0xf) >> 3;
    ((uint32_t*)self)[0x67] = (*param1 & 7) >> 2;
    ((uint32_t*)self)[0x68] = (*param1 & 3) >> 1;
    ((uint32_t*)self)[0x69] = *param1 & 1;
    v1 = param1[1];
    ((uint32_t*)self)[0x72] = (uint32_t)(v1 >> 7);
    ((uint32_t*)self)[0x73] = (param1[1] & 0x7f) >> 6;
    ((uint32_t*)self)[0x74] = (param1[1] & 0x3f) >> 5;
    v2 = param1[1];
    ((uint32_t*)self)[0x75] = v2 & 0xf;
    if (8 <= (v2 & 0xf))
        ((unsigned int*)self)[0x75] = 7;
    ((uint32_t*)self)[0x77] = (uint32_t)param1[2];
    ((uint32_t*)self)[0x78] = (uint32_t)param1[3];
    ((uint32_t*)self)[0x6c] = (uint32_t)(param1[4] >> 7);
    ((uint32_t*)self)[0x6d] = (param1[4] & 0x3f) >> 5;
    ((uint32_t*)self)[0x6a] = (param1[4] & 0x1f) >> 4;
    ((uint32_t*)self)[0x6b] = (param1[4] & 0xf) >> 3;
    ((uint32_t*)self)[0x65] = (param1[4] & 7) >> 2;
    ((uint32_t*)self)[0x6e] = (param1[4] & 3) >> 1;
    ((uint32_t*)self)[0x84] = (param1[4] & 1) ^ 1;
    if (param1[4] & 0x40) {
        ((uint32_t*)self)[0x6f] = (uint32_t)(v1 >> 7);
        ((unsigned int*)self)[0x72] = 0;
    }
    if (6 <= ((int32_t*)self)[0x3bf]) {
        ((uint32_t*)self)[0x79] = (param1[5] & 0xf) >> 2;
        ((uint32_t*)self)[0x7a] = param1[5] & 3;
    }
    dependency_CCanTS_Temp2Str(self, 1);
    dependency_CCanTS_Temp2Str(self, 0);
    v3 = ((uint32_t*)self)[0x3bf] & 0xf;
    ((uint32_t*)self)[0x3bf] = v3;
    if (7 <= v3)
        ((uint32_t*)self)[0x88] = (uint32_t)(param1[6] >> 7);
    if ((std::memcmp((void*)((uintptr_t)self + 0xf1b), param1, v3)) &&
        (std::memcpy((void*)((uintptr_t)self + 0xf1b), param1, v3), ((int32_t*)self)[0x62])) {
        dependency_CCan_HandleAC(self);
        return;
    }
    return;
}
// 0x129268 CCanFord::DealAC
extern "C" void climate_CCanFord_DealAC([[maybe_unused]] void* self,
                                        [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint32_t v2;

    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((uint8_t**)self)[0x246] = param1;
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[0x62] = (uint32_t)(*param1 >> 7);
    ((uint32_t*)self)[99] = (*param1 & 0x7f) >> 6;
    ((uint32_t*)self)[100] = (*param1 & 0x3f) >> 5;
    ((uint32_t*)self)[0x66] = (*param1 & 0xf) >> 3;
    ((uint32_t*)self)[0x67] = (*param1 & 7) >> 2;
    ((uint32_t*)self)[0x68] = (*param1 & 3) >> 1;
    if (dependency_CCan_GetCanSubType(self) == 8)
        ((uint32_t*)self)[0x69] = *((uint8_t**)self)[0x246] & 1;
    ((uint8_t**)self)[0x246] = &param1[1];
    ((uint32_t*)self)[0x72] = (uint32_t)(param1[1] >> 7);
    ((uint32_t*)self)[0x73] = (param1[1] & 0x7f) >> 6;
    ((uint32_t*)self)[0x74] = (param1[1] & 0x3f) >> 5;
    v1 = param1[1];
    ((uint32_t*)self)[0x75] = v1 & 7;
    if (dependency_CCan_GetCanSubType(self) == 8) {
        if (!(param1[1] & 0xe0))
            ((unsigned int*)self)[0x95] = 1;
        if ((param1[1] & 0xf) == 0xf)
            ((unsigned int*)self)[0x87] = 1;
    }
    ((uint32_t*)self)[0x77] = (uint32_t)param1[2];
    ((uint32_t*)self)[0x78] = (uint32_t)param1[3];
    ((uint8_t**)self)[0x246] = &param1[4];
    ((uint32_t*)self)[0x6b] = (param1[4] & 7) >> 2;
    if (((dependency_CCan_GetCanSubType(self) != 2) &&
         (dependency_CCan_GetCanSubType(self) != 3)) &&
        (dependency_CCan_GetCanSubType(self) != 9)) {
        std::memset((void*)((uintptr_t)self + 0x450), 0, 0x10);
        ((unsigned int*)self)[0x114] = 1;
        ((unsigned int*)self)[0x115] = 1;
        v2 = (int8_t)param1[5];
        ((int32_t*)self)[0x116] = v2;
        if (0x7f <= v2 + 0x28U)
            v2 = -1000;
        else {
            v2 *= 10;
        }
        ((int32_t*)self)[0x116] = v2;
    }
    if (((int32_t*)self)[0x78] == 0xff)
        *(unsigned int*)((uintptr_t)self + 0x1e0) = ((unsigned int*)self)[0x77];
    dependency_CCanFord_Temp2Str(self, 1);
    dependency_CCanFord_Temp2Str(self, 0);
    ((uint32_t*)self)[0x71] = (v1 & 0x1f) >> 4;
    if ((dependency_CCan_GetCanSubType(self) == 8) || (dependency_CCan_GetCanSubType(self) == 7))
        ((unsigned int*)self)[0x71] = 1;
    if (!((int32_t*)self)[0x71])
        return;
    if (!std::memcmp((void*)((uintptr_t)self + 0x2266), param1, 5))
        return;
    std::memcpy((void*)((uintptr_t)self + 0x2266), param1, 5);
    dependency_CCan_HandleAC(self);
    return;
}
// 0x12ae58 CCanHyundai::DealAc
extern "C" void climate_CCanHyundai_DealAc([[maybe_unused]] void* self,
                                           [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint32_t v2;

    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[0x62] = (uint32_t)(*param1 >> 7);
    ((uint32_t*)self)[99] = (*param1 & 0x7f) >> 6;
    ((uint32_t*)self)[100] = (*param1 & 0x3f) >> 5;
    ((uint32_t*)self)[0x66] = (*param1 & 0xf) >> 3;
    ((uint32_t*)self)[0x67] = (*param1 & 7) >> 2;
    ((uint32_t*)self)[0x68] = (*param1 & 3) >> 1;
    ((uint32_t*)self)[0x6c] = *param1 & 1;
    ((uint32_t*)self)[0x72] = (uint32_t)(param1[1] >> 7);
    ((uint32_t*)self)[0x73] = (param1[1] & 0x7f) >> 6;
    ((uint32_t*)self)[0x74] = (param1[1] & 0x3f) >> 5;
    ((uint32_t*)self)[0x75] = param1[1] & 0xf;
    ((unsigned int*)self)[0x76] = 8;
    v1 = param1[1];
    param1[1] = v1 & 0xef;
    ((uint32_t*)self)[0x77] = (uint32_t)param1[2];
    ((uint32_t*)self)[0x78] = (uint32_t)param1[3];
    dependency_CCanHyundai_Temp2Str(self, 1);
    dependency_CCanHyundai_Temp2Str(self, 0);
    ((uint32_t*)self)[0x6a] = (uint32_t)(param1[5] >> 7);
    ((uint32_t*)self)[0xa1] = param1[5] & 0xf;
    ((uint32_t*)self)[0x90] = (uint32_t)param1[6];
    dependency_CCanHyundai_Temp2Str(self, 2);
    if (8 <= ((int32_t*)self)[0x3bf])
        ((unsigned int*)self)[0x3bf] = 7;
    if ((dependency_CCan_GetCanSubType(self) != 0xf) &&
        (dependency_CCan_GetCanSubType(self) != 0x10)) {
        param1[5] = 0;
        param1[6] = 0;
    }
    v2 = ((uint32_t*)self)[0x3bf];
    if ((std::memcmp((void*)((uintptr_t)self + 0xf58), param1, v2)) &&
        (std::memcpy((void*)((uintptr_t)self + 0xf58), param1, v2),
         (int32_t)((uint32_t)v1 << 0x1b) <= -1)) {
        dependency_CCan_HandleAC(self);
        return;
    }
    return;
}
// 0x12ba6c CCanChrysler::DealAC
extern "C" void climate_CCanChrysler_DealAC([[maybe_unused]] void* self,
                                            [[maybe_unused]] uint8_t* param1) {
    alignas(8) uint8_t stackStorage[40];
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] int32_t* v2;
    auto& v3 = *reinterpret_cast<unsigned int*>(stackStorage + 0);
    auto& v4 = *reinterpret_cast<unsigned int*>(stackStorage + 4);
    auto& v5 = *reinterpret_cast<int32_t*>(stackStorage + 8);

    v2 = (&__stack_chk_guard);
    v5 = *(&__stack_chk_guard);
    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[0x62] = (uint32_t)(*param1 >> 7);
    ((uint32_t*)self)[99] = (*param1 & 0x7f) >> 6;
    ((uint32_t*)self)[100] = (*param1 & 0x3f) >> 5;
    ((uint32_t*)self)[0x66] = (*param1 & 0xf) >> 3;
    ((uint32_t*)self)[0x72] = (uint32_t)(param1[1] >> 7);
    ((uint32_t*)self)[0x73] = (param1[1] & 0x7f) >> 6;
    ((uint32_t*)self)[0x74] = (param1[1] & 0x3f) >> 5;
    v1 = param1[1];
    ((uint32_t*)self)[0x75] = v1 & 7;
    ((uint32_t*)self)[0x77] = (uint32_t)param1[2];
    ((uint32_t*)self)[0x78] = (uint32_t)param1[3];
    ((uint32_t*)self)[0x6c] = (uint32_t)(param1[4] >> 7);
    ((uint32_t*)self)[0x69] = (param1[4] & 0x7f) >> 6;
    ((uint32_t*)self)[0x6d] = (param1[4] & 0x1f) >> 4;
    if (param1[5] & 0x80)
        ((unsigned int*)self)[0x7a] = 3;
    if (param1[5] & 0x40)
        ((unsigned int*)self)[0x79] = 3;
    dependency_CCanChrysler_Temp2Str(self, 1);
    dependency_CCanChrysler_Temp2Str(self, 0);
    v3 = 0;
    v4 = 0;
    std::memcpy(&v3, param1, 6);
    if (((std::memcmp((void*)((uintptr_t)self + 0xf19), &v3, 6)) &&
         (std::memcpy((void*)((uintptr_t)self + 0xf19), &v3, 6),
          (int32_t)((uint32_t)v1 << 0x1b) <= -1)) &&
        (((int32_t*)self)[0x62])) {
        if (v5 == *v2) {
            dependency_CCan_HandleAC(self);
            return;
        }
    } else if (v5 == *v2)
        return;
    __stack_chk_fail();
}
// 0x12c044 CCanBaojun::DealAC
extern "C" void climate_CCanBaojun_DealAC([[maybe_unused]] void* self,
                                          [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] uint8_t v1;

    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[99] = (*param1 & 0x7f) >> 6;
    ((uint32_t*)self)[100] = (*param1 & 0x1f) >> 4;
    ((uint32_t*)self)[0x66] = (*param1 & 0xf) >> 3;
    ((uint32_t*)self)[0x67] = (*param1 & 7) >> 2;
    ((uint32_t*)self)[0x69] = (*param1 & 3) >> 1;
    switch (param1[1]) {
    case 1:
        ((unsigned int*)self)[0x73] = 1;
        goto label_12c0bc;
    case 2:
        break;
    case 3:
        ((unsigned int*)self)[0x73] = 1;
        break;
    case 4:
        ((unsigned int*)self)[0x6f] = 1;
        break;
    case 5:
        ((unsigned int*)self)[0x6f] = 1;
        goto label_12c0bc;
    default:
        goto label_12c0bc;
    }
    ((unsigned int*)self)[0x74] = 1;
label_12c0bc:
    v1 = param1[2];
    ((uint32_t*)self)[0x75] = v1 & 0xf;
    if (8 <= (v1 & 0xf))
        ((unsigned int*)self)[0x75] = 7;
    ((uint32_t*)self)[0x77] = (uint32_t)param1[3];
    ((uint32_t*)self)[0x78] = (uint32_t)param1[4];
    dependency_CCanBaojun_Temp2Str(self, 1);
    dependency_CCanBaojun_Temp2Str(self, 0);
    if ((std::memcmp((void*)((uintptr_t)self + 0xf86), param1, 5)) &&
        (std::memcpy((void*)((uintptr_t)self + 0xf86), param1, 5), ((int32_t*)self)[0x75])) {
        dependency_CCan_HandleAC(self);
        return;
    }
    return;
}
// 0x12c880 CCanTrumpchi::DealAC
extern "C" void climate_CCanTrumpchi_DealAC([[maybe_unused]] void* self,
                                            [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint32_t v2;

    v2 = ((uint8_t*)self)[0xefc];
    if (5 <= v2)
        v2 = 5;
    if (!std::memcmp(param1, (void*)((uintptr_t)self + 0x1065), v2))
        return;
    std::memcpy((void*)((uintptr_t)self + 0x1065), param1, v2);
    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((unsigned int*)self)[0x61] = 1;
    v1 = *param1;
    ((uint32_t*)self)[0x78] = (uint32_t)v1;
    ((uint32_t*)self)[0x77] = (uint32_t)v1;
    ((int32_t*)self)[100] = 1 - (uint32_t)(param1[1] >> 7);
    ((uint32_t*)self)[0x6c] = (param1[1] & 0x7f) >> 6;
    ((uint32_t*)self)[0x69] = (param1[1] & 0x3f) >> 5;
    ((uint32_t*)self)[0x74] = (param1[1] & 0x1f) >> 4;
    ((uint32_t*)self)[0x73] = (param1[1] & 0xf) >> 3;
    ((uint32_t*)self)[0x66] = (param1[1] & 7) >> 2;
    ((uint32_t*)self)[0x9a] = (param1[1] & 3) >> 1;
    ((uint32_t*)self)[99] = param1[1] & 1;
    v1 = param1[2];
    ((unsigned int*)self)[0x85] = 1;
    ((uint32_t*)self)[0x75] = v1 & 7;
    ((uint32_t*)self)[0x6b] = (uint32_t)(param1[2] >> 7);
    ((uint32_t*)self)[0x67] = (param1[2] & 0x7f) >> 6;
    if ((dependency_CCan_GetCanSubType(self) == 6) || (dependency_CCan_GetCanSubType(self) == 0x11))
        ((uint32_t*)self)[0x67] = (param1[2] & 0x3f) >> 5;
    ((uint32_t*)self)[0x6a] = (param1[2] & 0x1f) >> 4;
    if ((v2 == 5) && (((!*param1 || (param1[3])) || (param1[4])))) {
        ((unsigned int*)self)[0x85] = 0;
        ((uint32_t*)self)[0x77] = (uint32_t)param1[3];
        ((uint32_t*)self)[0x78] = (uint32_t)param1[4];
        dependency_CCanTrumpchi_Temp2Str(self, 1);
        dependency_CCanTrumpchi_Temp2Str(self, 0);
    }
    if (((int32_t*)self)[0x75] <= 0)
        return;
    dependency_CCan_HandleAC(self);
    return;
}
// 0x12d8c8 CCanRoewe::DealAC
extern "C" void climate_CCanRoewe_DealAC([[maybe_unused]] void* self,
                                         [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint8_t v2;
    [[maybe_unused]] uint32_t v3;

    if (dependency_CCan_GetCanSubType(self) != 2) {
        std::memset((void*)((uintptr_t)self + 0x450), 0, 0x10);
        v3 = param1[5] & 0x7f;
        if ((int32_t)((uint32_t)param1[5] << 0x18) <= -1)
            v3 = -v3;
        if (v3 + 0x28 <= 0x7e) {
            ((unsigned int*)self)[0x117] = 0;
            ((unsigned int*)self)[0x114] = 1;
            ((unsigned int*)self)[0x115] = 1;
            ((int32_t*)self)[0x116] = v3 * 10;
            return;
        }
    } else {
        std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
        ((uint32_t*)self)[0x62] = (uint32_t)(*param1 >> 7);
        ((uint32_t*)self)[99] = (*param1 & 0x7f) >> 6;
        ((uint32_t*)self)[100] = (*param1 & 0x3f) >> 5;
        if (param1[1] & 0x80) {
            ((unsigned int*)self)[0x73] = 1;
            ((unsigned int*)self)[0x74] = 1;
        }
        if (param1[1] & 0x40)
            ((unsigned int*)self)[0x73] = 1;
        if (param1[1] & 0x20)
            ((unsigned int*)self)[0x74] = 1;
        if (param1[1] & 0x10) {
            ((unsigned int*)self)[0x74] = 1;
            ((unsigned int*)self)[0x6f] = 1;
        }
        ((uint32_t*)self)[0x75] = param1[1] & 7;
        ((unsigned int*)self)[0x76] = 4;
        v1 = param1[2];
        if (!(v1 & 0x80)) {
            ((uint32_t*)self)[0x77] = (uint32_t)v1;
            v2 = param1[2];
            ((uint32_t*)self)[0x78] = (uint32_t)v2;
            std::sprintf(&((char*)self)[0x1fc], "Level %d", v1);
            std::strcpy(&((char*)self)[0x204], &((char*)self)[0x1fc]);
        }
        ((uint32_t*)self)[0x6c] = (uint32_t)(param1[4] >> 7);
        ((uint32_t*)self)[0x69] = (param1[4] & 0x7f) >> 6;
        if ((std::memcmp((void*)((uintptr_t)self + 0xf35), param1, 5)) &&
            (std::memcpy((void*)((uintptr_t)self + 0xf35), param1, 5), ((int32_t*)self)[0x62])) {
            dependency_CCan_HandleAC(self);
            return;
        }
    }
    return;
}
// 0x12f0f0 CCanB70_14::DealAC
extern "C" void climate_CCanB70_14_DealAC([[maybe_unused]] void* self,
                                          [[maybe_unused]] uint8_t* param1) {
    alignas(8) uint8_t stackStorage[40];
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] int32_t* v2;
    auto& v3 = *reinterpret_cast<unsigned int*>(stackStorage + 0);
    auto& v4 = *reinterpret_cast<unsigned int*>(stackStorage + 4);
    auto& v5 = *reinterpret_cast<int32_t*>(stackStorage + 8);

    v2 = (&__stack_chk_guard);
    v5 = *(&__stack_chk_guard);
    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[0x62] = (uint32_t)(*param1 >> 7);
    ((uint32_t*)self)[99] = (*param1 & 0x7f) >> 6;
    ((uint32_t*)self)[100] = (*param1 & 0x3f) >> 5;
    ((uint32_t*)self)[0x66] = (*param1 & 0xf) >> 3;
    ((uint32_t*)self)[0x72] = (uint32_t)(param1[1] >> 7);
    ((uint32_t*)self)[0x73] = (param1[1] & 0x7f) >> 6;
    ((uint32_t*)self)[0x74] = (param1[1] & 0x3f) >> 5;
    v1 = param1[1];
    ((uint32_t*)self)[0x75] = v1 & 7;
    ((uint32_t*)self)[0x77] = (uint32_t)param1[2];
    ((uint32_t*)self)[0x78] = (uint32_t)param1[3];
    ((uint32_t*)self)[0x6c] = (uint32_t)(param1[4] >> 7);
    ((uint32_t*)self)[0x69] = (param1[4] & 0x7f) >> 6;
    ((uint32_t*)self)[0x6d] = (param1[4] & 0x1f) >> 4;
    if (param1[5] & 0x80)
        ((unsigned int*)self)[0x7a] = 3;
    if (param1[5] & 0x40)
        ((unsigned int*)self)[0x79] = 3;
    dependency_CCanB70_14_Temp2Str(self, 1);
    dependency_CCanB70_14_Temp2Str(self, 0);
    v3 = 0;
    v4 = 0;
    std::memcpy(&v3, param1, 6);
    if (((std::memcmp((void*)((uintptr_t)self + 0xf1c), &v3, 6)) &&
         (std::memcpy((void*)((uintptr_t)self + 0xf1c), &v3, 6),
          (int32_t)((uint32_t)v1 << 0x1b) <= -1)) &&
        (((int32_t*)self)[0x62])) {
        if (v5 == *v2) {
            dependency_CCan_HandleAC(self);
            return;
        }
    } else if (v5 == *v2)
        return;
    __stack_chk_fail();
}
// 0x12f548 CCanBX80::_DealAC
extern "C" unsigned int climate_CCanBX80__DealAC([[maybe_unused]] void* self,
                                                 [[maybe_unused]] uint8_t* param1) {
    if (!std::memcmp(param1, (void*)((uintptr_t)self + 0xf18), 4))
        return 0;
    std::memcpy((void*)((uintptr_t)self + 0xf18), param1, 4);
    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[99] = (*param1 & 0x7f) >> 6;
    ((uint32_t*)self)[100] = (*param1 & 0x3f) >> 5;
    ((uint32_t*)self)[0x6d] = (*param1 & 0x1f) >> 4;
    ((uint32_t*)self)[0x66] = (*param1 & 0xf) >> 3;
    ((uint32_t*)self)[0x67] = (*param1 & 7) >> 2;
    ((uint32_t*)self)[0x74] = (uint32_t)(param1[1] >> 7);
    ((uint32_t*)self)[0x73] = (param1[1] & 0x7f) >> 6;
    ((uint32_t*)self)[0x6c] = (param1[1] & 0x3f) >> 5;
    ((uint32_t*)self)[0x69] = (param1[1] & 0x1f) >> 4;
    ((uint32_t*)self)[0x75] = param1[1] & 7;
    ((uint32_t*)self)[0x77] = (uint32_t)param1[2];
    ((uint32_t*)self)[0x78] = (uint32_t)param1[3];
    dependency_CCanBX80__Temp2Str(self, 1);
    dependency_CCanBX80__Temp2Str(self, 0);
    dependency_CCan_HandleAC(self);
    return 0;
}
// 0x12fc98 CCanRoewe950::dealAC
extern "C" void climate_CCanRoewe950_dealAC([[maybe_unused]] void* self,
                                            [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint32_t v2;

    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[0x62] = (uint32_t)(*param1 >> 7);
    ((uint32_t*)self)[99] = (*param1 & 0x7f) >> 6;
    ((uint32_t*)self)[0x65] = (*param1 & 0x3f) >> 5;
    ((uint32_t*)self)[100] = (*param1 & 0x1f) >> 4;
    v2 = *param1 & 0xf;
    ((uint32_t*)self)[0x75] = v2;
    if ((v2 != 0xf) && (8 <= v2))
        ((unsigned int*)self)[0x75] = 7;
    ((uint32_t*)self)[0x69] = (uint32_t)(param1[1] >> 7);
    ((uint32_t*)self)[0x66] = (param1[1] & 0x7f) >> 6;
    ((uint32_t*)self)[0x67] = (param1[1] & 0x3f) >> 5;
    switch (param1[1] & 7) {
    case 2:
        ((unsigned int*)self)[0x6f] = 1;
        goto label_12fd50;
    case 3:
        break;
    case 4:
        ((unsigned int*)self)[0x6c] = 1;
        break;
    case 5:
        goto label_12fd48;
    case 6:
        goto label_12fd4c;
    case 7:
        ((unsigned int*)self)[0x6c] = 1;
    label_12fd48:
        ((unsigned int*)self)[0x74] = 1;
    label_12fd4c:
        ((unsigned int*)self)[0x73] = 1;
        goto label_12fd50;
    default:
        goto label_12fd50;
    }
    ((unsigned int*)self)[0x74] = 1;
label_12fd50:
    ((uint32_t*)self)[0x79] = (param1[4] & 0x3f) >> 4;
    ((uint32_t*)self)[0x7a] = param1[4] & 3;
    v1 = param1[5];
    std::memset((void*)((uintptr_t)self + 0x450), 0, 0x10);
    if ((int32_t)(int8_t)v1 + 0x28U <= 0x80) {
        ((unsigned int*)self)[0x117] = 0;
        ((unsigned int*)self)[0x114] = 1;
        ((unsigned int*)self)[0x115] = 1;
        ((int32_t*)self)[0x116] = (int8_t)v1 * 10;
    }
    ((uint32_t*)self)[0x77] = (uint32_t)param1[2];
    ((uint32_t*)self)[0x78] = (uint32_t)param1[3];
    dependency_CCanRoewe950_temp2Str(self, 1);
    dependency_CCanRoewe950_temp2Str(self, 0);
    if (!std::memcmp((void*)((uintptr_t)self + 0xf2e), param1, 5))
        return;
    std::memcpy((void*)((uintptr_t)self + 0xf2e), param1, 5);
    dependency_CCan_HandleAC(self);
    return;
}
// 0x13033c CCanMG_GS::DealAC
extern "C" void climate_CCanMG_GS_DealAC([[maybe_unused]] void* self,
                                         [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] uint32_t v3;

    v3 = 1;
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[0x62] = (uint32_t)(*param1 >> 7);
    ((uint32_t*)self)[99] = (*param1 & 0x7f) >> 6;
    if (6 <= ((int32_t*)self)[0x3bf]) {
        v1 = *param1;
        ((unsigned int*)self)[100] = 0;
        v2 = (v1 & 7) >> 1;
        ((unsigned int*)self)[0x65] = 0;
        if (!v2)
            goto label_130386;
        if (v2 == 2)
            ((unsigned int*)self)[0x65] = 1;
    } else {
        v3 = (*param1 & 0x3f) >> 5;
    label_130386:
        ((uint32_t*)self)[100] = v3;
    }
    ((uint32_t*)self)[0x66] = (*param1 & 0x1f) >> 4;
    ((uint32_t*)self)[0x67] = (*param1 & 0xf) >> 3;
    ((unsigned int*)self)[0x73] = 0;
    ((unsigned int*)self)[0x74] = 0;
    ((unsigned int*)self)[0x72] = 0;
    ((unsigned int*)self)[0x85] = 0;
    switch ((int32_t)param1[1] >> 4) {
    case 0:
        ((unsigned int*)self)[0x73] = 1;
        break;
    case 1:
        ((unsigned int*)self)[0x73] = 1;
        goto label_1303de;
    case 2:
        goto label_1303de;
    case 3:
        ((unsigned int*)self)[0x72] = 1;
    label_1303de:
        ((unsigned int*)self)[0x74] = 1;
        break;
    case 4:
        ((unsigned int*)self)[0x72] = 1;
        break;
    case 0xf:
        ((unsigned int*)self)[0x85] = 1;
    }
    ((unsigned int*)self)[0x87] = 0;
    if ((param1[1] & 0xf) != 0xf)
        ((uint32_t*)self)[0x75] = param1[1] & 0xf;
    else {
        ((unsigned int*)self)[0x87] = 1;
    }
    if (dependency_CCan_GetCanSubType(self) == 3) {
        if ((param1[1] & 0xf) == 0xf)
            ((unsigned int*)self)[0x66] = 3;
        ((unsigned int*)self)[0x76] = 8;
    }
    ((uint32_t*)self)[0x77] = (uint32_t)param1[2];
    ((uint32_t*)self)[0x6d] = (param1[3] & 0x3f) >> 5;
    ((uint32_t*)self)[0x69] = (param1[3] & 0x7f) >> 6;
    ((uint32_t*)self)[0x6c] = (uint32_t)(param1[3] >> 7);
    ((uint32_t*)self)[0x79] = (param1[3] & 0x1f) >> 3;
    ((uint32_t*)self)[0x7a] = (param1[3] & 7) >> 1;
    ((uint32_t*)self)[0x78] = (uint32_t)param1[4];
    dependency_CCanMG_GS_Temp2Str(self, 1);
    dependency_CCanMG_GS_Temp2Str(self, 0);
    if (9 <= ((int32_t*)self)[0x3bf])
        ((unsigned int*)self)[0x3bf] = 8;
    v3 = ((uint32_t*)self)[0x3bf];
    if ((std::memcmp((void*)((uintptr_t)self + 0xfeb), param1, v3)) &&
        (std::memcpy((void*)((uintptr_t)self + 0xfeb), param1, v3), ((int32_t*)self)[0x62])) {
        dependency_CCan_HandleAC(self);
        return;
    }
    return;
}
// 0x1316a8 CCanJACRefine::DealAC
extern "C" void climate_CCanJACRefine_DealAC([[maybe_unused]] void* self,
                                             [[maybe_unused]] uint8_t* param1) {
    alignas(8) uint8_t stackStorage[40];
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] int32_t* v2;
    [[maybe_unused]] unsigned int v3;
    auto& v4 = *reinterpret_cast<unsigned int*>(stackStorage + 0);
    auto& v5 = *reinterpret_cast<unsigned int*>(stackStorage + 4);
    auto& v6 = *reinterpret_cast<int32_t*>(stackStorage + 8);

    v2 = (&__stack_chk_guard);
    v6 = *(&__stack_chk_guard);
    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[99] = (*param1 & 0x7f) >> 6;
    ((uint32_t*)self)[100] = (*param1 & 0x1f) >> 4;
    ((uint32_t*)self)[0x66] = (*param1 & 0xf) >> 3;
    ((uint32_t*)self)[0x69] = (*param1 & 3) >> 1;
    v1 = param1[1];
    if (v1 != 1) {
        if (v1 != 2) {
            if (v1 != 3) {
                if (v1 != 4) {
                    if (v1 != 5)
                        goto label_131728;
                } else {
                    ((unsigned int*)self)[0x74] = 1;
                }
                ((unsigned int*)self)[0x6f] = 1;
                goto label_131728;
            }
        } else {
            ((unsigned int*)self)[0x73] = 1;
        }
        ((unsigned int*)self)[0x74] = 1;
    } else {
        ((unsigned int*)self)[0x73] = 1;
    }
label_131728:
    ((uint32_t*)self)[0x75] = param1[2] & 0xf;
    ((unsigned int*)self)[0x76] = 8;
    ((uint32_t*)self)[0x77] = (uint32_t)param1[3];
    ((uint32_t*)self)[0x78] = (uint32_t)param1[4];
    dependency_CCanJACRefine_Temp2Str(self, 1);
    dependency_CCanJACRefine_Temp2Str(self, 0);
    v4 = 0;
    v5 = 0;
    std::memcpy(&v4, param1, 5);
    if ((std::memcmp((void*)((uintptr_t)self + 0x1019), &v4, 5)) &&
        (std::memcpy((void*)((uintptr_t)self + 0x1019), &v4, 5), ((int32_t*)self)[0x75]))
        dependency_CCan_HandleAC(self);
    std::memset((void*)((uintptr_t)self + 0x450), 0, 0x10);
    ((unsigned int*)self)[0x114] = 1;
    ((unsigned int*)self)[0x115] = 1;
    if (0xfe <= param1[5])
        v3 = 0xfffffc18;
    else {
        v3 = (unsigned int)(int64_t)(((double)(int64_t)param1[5] - 40.0) * 10.0);
    }
    ((unsigned int*)self)[0x116] = v3;
    if (v6 == *v2)
        return;
    __stack_chk_fail();
}
// 0x132860 CCanChryslerOther::DealAC
extern "C" void climate_CCanChryslerOther_DealAC([[maybe_unused]] void* self,
                                                 [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] uint8_t v1;

    v1 = param1[4] & 2;
    if (v1)
        return;
    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[0x62] = (uint32_t)(*param1 >> 7);
    ((uint32_t*)self)[99] = (*param1 & 0x7f) >> 6;
    ((uint32_t*)self)[100] = (*param1 & 0x3f) >> 5;
    ((uint32_t*)self)[0x66] = (*param1 & 0xf) >> 3;
    ((uint32_t*)self)[0x67] = (*param1 & 7) >> 2;
    ((uint32_t*)self)[0x72] = (uint32_t)(param1[1] >> 7);
    ((uint32_t*)self)[0x73] = (param1[1] & 0x7f) >> 6;
    ((uint32_t*)self)[0x74] = (param1[1] & 0x3f) >> 5;
    v1 = param1[1];
    if (((dependency_CCan_GetCanSubType(self) == 5) ||
         (dependency_CCan_GetCanSubType(self) == 7)) ||
        (dependency_CCan_GetCanSubType(self) == 8))
        param1[1] = param1[1] & 0xef;
    ((uint32_t*)self)[0x75] = param1[1] & 0xf;
    ((uint32_t*)self)[0x77] = (uint32_t)param1[2];
    ((uint32_t*)self)[0x78] = (uint32_t)param1[3];
    ((uint32_t*)self)[0x6c] = (uint32_t)(param1[4] >> 7);
    ((uint32_t*)self)[0x69] = (param1[4] & 0x7f) >> 6;
    ((uint32_t*)self)[0x6b] = (param1[4] & 0xf) >> 3;
    dependency_CCanChryslerOther_Temp2Str(self, 1, param1[4] & 1);
    dependency_CCanChryslerOther_Temp2Str(self, 0, param1[4] & 1);
    ((uint32_t*)self)[0x79] = (param1[5] & 0x3f) >> 4;
    ((uint32_t*)self)[0x7a] = param1[5] & 3;
    ((uint32_t*)self)[0x9d] = (uint32_t)(param1[7] >> 7);
    ((uint32_t*)self)[0x9b] = (param1[7] & 0x7f) >> 4;
    ((uint32_t*)self)[0x9c] = param1[7] & 7;
    if (((dependency_CCan_GetCanSubType(self) == 5) ||
         (dependency_CCan_GetCanSubType(self) == 7)) ||
        (dependency_CCan_GetCanSubType(self) == 8)) {
        param1[5] = 0;
        param1[7] = 0;
    }
    param1[6] = 0;
    if ((int32_t)((uint32_t)v1 << 0x1b) <= -1) {
        if (std::memcmp((void*)((uintptr_t)self + 0x14eb9), param1, 8)) {
            std::memcpy((void*)((uintptr_t)self + 0x14eb9), param1, 8);
            dependency_CCan_HandleAC(self);
        }
    }
    ((unsigned int*)self)[0x53ab] = 1;
    ((unsigned int*)self)[0x53ac] = 1;
    ((unsigned int*)self)[0x53ad] = ((unsigned int*)self)[0x75];
    return;
}
// 0x135ce4 CCanChrOthRZ::DealAC
extern "C" void climate_CCanChrOthRZ_DealAC([[maybe_unused]] void* self,
                                            [[maybe_unused]] uint8_t* param1) {
    alignas(8) uint8_t stackStorage[40];
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] int32_t* v2;
    [[maybe_unused]] uint32_t v3;
    [[maybe_unused]] int32_t v4;
    auto& v5 = *reinterpret_cast<uint32_t(*)[4]>(stackStorage + 0);

    v2 = (&__stack_chk_guard);
    ((unsigned int*)self)[0x61] = 1;
    v5[2] = *(&__stack_chk_guard);
    ((uint32_t*)self)[0x62] = (uint32_t)(*param1 >> 7);
    ((uint32_t*)self)[99] = (*param1 & 0x7f) >> 6;
    ((uint32_t*)self)[0x6b] = (*param1 & 0x3f) >> 5;
    ((uint32_t*)self)[0x66] = (*param1 & 0x1f) >> 4;
    v1 = *param1;
    ((unsigned int*)self)[0x65] = 0;
    v3 = (v1 & 0xf) >> 2;
    ((unsigned int*)self)[100] = 0;
    ((unsigned int*)self)[0x86] = 0;
    if (v3 != 2) {
        if (v3 != 3) {
            if (v3 == 1)
                ((unsigned int*)self)[100] = 1;
        } else {
            ((unsigned int*)self)[0x86] = 1;
        }
    } else {
        ((unsigned int*)self)[0x65] = 1;
    }
    ((uint32_t*)self)[0x69] = (*param1 & 3) >> 1;
    ((uint32_t*)self)[0x6c] = *param1 & 1;
    ((uint32_t*)self)[0x67] = (param1[1] & 0x7f) >> 6;
    ((uint32_t*)self)[0x68] = (param1[1] & 0x3f) >> 5;
    ((uint32_t*)self)[0x75] = param1[1] & 0xf;
    ((uint32_t*)self)[0x87] = (uint32_t)(param1[2] >> 7);
    ((uint32_t*)self)[0x72] = (param1[2] & 0x7f) >> 6;
    ((uint32_t*)self)[0x74] = (param1[2] & 0x3f) >> 5;
    ((uint32_t*)self)[0x73] = (param1[2] & 0x1f) >> 4;
    ((uint32_t*)self)[0x77] = (uint32_t)param1[3];
    ((uint32_t*)self)[0x78] = (uint32_t)param1[4];
    dependency_CCanChrOthRZ_Temp2Str(self, 1, (uint8_t)(((uint32_t)param1[2] << 0x1e) >> 0x1f));
    dependency_CCanChrOthRZ_Temp2Str(self, 0, (uint8_t)(((uint32_t)param1[2] << 0x1e) >> 0x1f));
    v4 = ((int32_t*)self)[0x62];
    ((uint32_t*)self)[0x79] = (uint32_t)(param1[5] >> 6);
    ((uint32_t*)self)[0x9b] = (param1[5] & 0x3f) >> 4;
    ((uint32_t*)self)[0x7a] = (param1[5] & 0xf) >> 2;
    ((uint32_t*)self)[0x9c] = param1[5] & 3;
    ((uint32_t*)self)[0x93] = (uint32_t)(param1[6] >> 7);
    v5[0] = 0;
    v5[1] = 0;
    std::memcpy(v5, param1, 7);
    v5[0] &= 0xfff0cfff;
    if (v4) {
        if (std::memcmp((void*)((uintptr_t)self + 0x14eb9), v5, 7)) {
            std::memcpy((void*)((uintptr_t)self + 0x14eb9), v5, 7);
            if ((dependency_CCan_GetCanSubType(self) != 10) || (((int32_t*)self)[0x53e9]))
                dependency_CCan_HandleAC(self);
        }
    }
    v3 = dependency_CCan_GetCanSubType(self);
    if (v3 != 3) {
        if (v5[2] == (uint32_t)*v2) {
            dependency_CCanChrOthRZ_DealOutTemp(self, &param1[7]);
            return;
        }
    } else if (v5[2] == (uint32_t)*v2)
        return;
    __stack_chk_fail();
}
// 0x137d88 CCanBenzSmart::DealAC
extern "C" void climate_CCanBenzSmart_DealAC([[maybe_unused]] void* self,
                                             [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] uint8_t v1;

    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[99] = (*param1 & 0x7f) >> 6;
    ((uint32_t*)self)[100] = (*param1 & 0x3f) >> 5;
    ((uint32_t*)self)[0x66] = (*param1 & 0x1f) >> 4;
    ((uint32_t*)self)[0x69] = (*param1 & 0xf) >> 3;
    ((uint32_t*)self)[0x68] = (*param1 & 3) >> 1;
    ((uint32_t*)self)[0x72] = (uint32_t)(param1[1] >> 7);
    ((uint32_t*)self)[0x73] = (param1[1] & 0x7f) >> 6;
    ((uint32_t*)self)[0x74] = (param1[1] & 0x3f) >> 5;
    v1 = param1[1];
    ((uint32_t*)self)[0x75] = v1 & 7;
    ((uint32_t*)self)[0x77] = (uint32_t)param1[2];
    ((uint32_t*)self)[0x78] = (uint32_t)param1[2];
    dependency_CCanBenzSmart_Temp2Str(self, 1);
    dependency_CCanBenzSmart_Temp2Str(self, 0);
    if ((std::memcmp((void*)((uintptr_t)self + 0xf29), param1, 3)) &&
        (std::memcpy((void*)((uintptr_t)self + 0xf29), param1, 3),
         (int32_t)((uint32_t)v1 << 0x1b) <= -1)) {
        dependency_CCan_HandleAC(self);
        return;
    }
    return;
}
// 0x1394a8 CCanBZ::DealAC
extern "C" void climate_CCanBZ_DealAC([[maybe_unused]] void* self,
                                      [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] unsigned int v2;

    if ((!(*param1 & 0x80)) || (!std::memcmp(&climateCache_25bbf0, param1, 5)))
        return;
    std::memcpy(&climateCache_25bbf0, param1, 5);
    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[99] = (*param1 & 0x7f) >> 6;
    ((uint32_t*)self)[0x66] = (*param1 & 0x3f) >> 4;
    ((uint32_t*)self)[0x6c] = (*param1 & 0xf) >> 3;
    ((uint32_t*)self)[0x69] = (*param1 & 7) >> 2;
    v1 = *param1 & 3;
    v2 = 1;
    if (v1 != 1) {
        if (v1 == 2) {
            v2 = 0;
            goto label_13952c;
        }
        if (!(*param1 & 3)) {
            ((unsigned int*)self)[100] = 1;
            ((unsigned int*)self)[0x65] = 1;
        }
    } else {
    label_13952c:
        ((unsigned int*)self)[100] = v2;
    }
    switch ((int32_t)param1[1] >> 4) {
    case 2:
        break;
    case 3:
        goto label_13956c;
    case 4:
        ((unsigned int*)self)[0x72] = 1;
        goto label_139580;
    case 5:
        ((unsigned int*)self)[0x74] = 1;
        goto label_13956c;
    case 6:
        ((unsigned int*)self)[0x72] = 1;
        break;
    case 7:
        ((unsigned int*)self)[0x72] = 1;
    label_13956c:
        ((unsigned int*)self)[0x73] = 1;
        goto label_139580;
    case 8:
        ((unsigned int*)self)[0x72] = 1;
        ((unsigned int*)self)[0x73] = 1;
        break;
    default:
        goto label_139580;
    }
    ((unsigned int*)self)[0x74] = 1;
label_139580:
    v1 = param1[2];
    ((uint32_t*)self)[0x75] = (uint32_t)v1;
    if (8 <= v1)
        ((unsigned int*)self)[0x75] = 7;
    ((uint32_t*)self)[0x77] = (uint32_t)param1[3];
    ((uint32_t*)self)[0x78] = (uint32_t)param1[4];
    dependency_CCanBZ_Temp2Str(self, 1);
    dependency_CCanBZ_Temp2Str(self, 0);
    dependency_CCan_HandleAC(self);
    return;
}
// 0x13a370 CCanHmM3::_DealAC
extern "C" unsigned int climate_CCanHmM3__DealAC([[maybe_unused]] void* self,
                                                 [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] int32_t v2;

    ((unsigned int*)self)[0x117] = 0;
    ((unsigned int*)self)[0x114] = 1;
    ((unsigned int*)self)[0x115] = 1;
    v1 = param1[4];
    ((uint32_t*)self)[0x116] = v1 & 0x7f;
    if ((int8_t)param1[4] <= -1)
        ((int32_t*)self)[0x116] = -(v1 & 0x7f);
    if (0x80 <= ((int32_t*)self)[0x116] + 0x28U)
        v2 = -1000;
    else {
        v2 = ((int32_t*)self)[0x116] * 10;
    }
    ((int32_t*)self)[0x116] = v2;
    __android_log_print(3, "[lgb]CanNative", "m_OutTemp.Val = %d", ((uint32_t*)self)[0x116]);
    if ('\0' <= (int8_t)*param1)
        return 0;
    if (!std::memcmp(param1, (void*)((uintptr_t)self + 0xf18), 4))
        return 0;
    std::memcpy((void*)((uintptr_t)self + 0xf18), param1, 5);
    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[99] = (*param1 & 0x7f) >> 6;
    ((uint32_t*)self)[100] = (*param1 & 0x3f) >> 5;
    ((uint32_t*)self)[0x66] = (*param1 & 0xf) >> 3;
    ((uint32_t*)self)[0x69] = *param1 & 1;
    ((uint32_t*)self)[0x72] = (uint32_t)(param1[1] >> 7);
    ((uint32_t*)self)[0x73] = (param1[1] & 0x7f) >> 6;
    ((uint32_t*)self)[0x74] = (param1[1] & 0x3f) >> 5;
    ((uint32_t*)self)[0x75] = param1[1] & 7;
    ((uint32_t*)self)[0x77] = (uint32_t)param1[2];
    ((uint32_t*)self)[0x78] = (uint32_t)param1[3];
    dependency_CCanHmM3__Temp2Str(self, 1);
    dependency_CCanHmM3__Temp2Str(self, 0);
    dependency_CCan_HandleAC(self);
    return 0;
}
// 0x13aa44 CCanVenucia::DealAC
extern "C" void climate_CCanVenucia_DealAC([[maybe_unused]] void* self,
                                           [[maybe_unused]] uint8_t* param1) {
    alignas(8) uint8_t stackStorage[32];
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] int32_t* v2;
    auto& v3 = *reinterpret_cast<uint8_t**>(stackStorage + 0);
    auto& v4 = *reinterpret_cast<unsigned int*>(stackStorage + 4);
    auto& v5 = *reinterpret_cast<int32_t*>(stackStorage + 8);

    v2 = (&__stack_chk_guard);
    v5 = *(&__stack_chk_guard);
    v3 = param1;
    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[0x6b] = (uint32_t)(*param1 >> 7);
    ((uint32_t*)self)[99] = (*param1 & 0x7f) >> 6;
    ((uint32_t*)self)[100] = (*param1 & 0x1f) >> 4;
    ((uint32_t*)self)[0x66] = (*param1 & 0xf) >> 3;
    ((uint32_t*)self)[0x67] = (*param1 & 7) >> 2;
    ((uint32_t*)self)[0x69] = (*param1 & 3) >> 1;
    v1 = param1[1];
    if (v1 != 1) {
        if (v1 != 2) {
            if (v1 != 3) {
                if (v1 != 4) {
                    if (v1 == 5)
                        ((unsigned int*)self)[0x6f] = 1;
                    goto label_13aad2;
                }
                ((unsigned int*)self)[0x6f] = 1;
            }
        } else {
            ((unsigned int*)self)[0x73] = 1;
        }
        ((unsigned int*)self)[0x74] = 1;
    } else {
        ((unsigned int*)self)[0x73] = 1;
    }
label_13aad2:
    ((uint32_t*)self)[0x75] = param1[2] & 0xf;
    if (dependency_CCan_GetCanSubType(self) == 5)
        ((unsigned int*)self)[0x76] = 0xc;
    ((uint32_t*)self)[0x77] = (uint32_t)param1[3];
    ((uint32_t*)self)[0x78] = (uint32_t)param1[4];
    dependency_CCanVenucia_Temp2Str(self, 1);
    dependency_CCanVenucia_Temp2Str(self, 0);
    v3 = NULL;
    v4 = 0;
    std::memcpy(&v3, param1, 5);
    if ((std::memcmp((void*)((uintptr_t)self + 0xf26), &v3, 5)) &&
        (std::memcpy((void*)((uintptr_t)self + 0xf26), &v3, 5), ((int32_t*)self)[0x75])) {
        if (v5 == *v2) {
            dependency_CCan_HandleAC(self);
            return;
        }
    } else if (v5 == *v2)
        return;
    __stack_chk_fail();
}
// 0x13adc8 CCanB50_2013::_DealAC
extern "C" unsigned int climate_CCanB50_2013__DealAC([[maybe_unused]] void* self,
                                                     [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] uint32_t low;
    const char* v1;

    if (!std::memcmp(param1, (void*)((uintptr_t)self + 0xf18), 5))
        return 0;
    std::memcpy((void*)((uintptr_t)self + 0xf18), param1, 5);
    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((unsigned int*)self)[0x61] = 1;
    low = *param1;
    ((uint32_t*)self)[0x78] = low;
    ((uint32_t*)self)[0x77] = low;
    ((int32_t*)self)[100] = 1 - (uint32_t)(param1[1] >> 7);
    ((uint32_t*)self)[0x6c] = (param1[1] & 0x7f) >> 6;
    ((uint32_t*)self)[0x69] = (param1[1] & 0x3f) >> 5;
    ((uint32_t*)self)[0x74] = (param1[1] & 0x1f) >> 4;
    ((uint32_t*)self)[0x73] = (param1[1] & 0xf) >> 3;
    ((uint32_t*)self)[0x66] = (param1[1] & 7) >> 2;
    ((uint32_t*)self)[0x6d] = (param1[1] & 3) >> 1;
    ((uint32_t*)self)[99] = param1[1] & 1;
    ((uint32_t*)self)[0x75] = param1[2] & 7;
    if (low != 0xfe) {
        if (0xff <= low)
            v1 = "HI";
        else if (low) {
            if (low - 0x12 <= 0xe) {
                std::sprintf(&((char*)self)[0x1fc], "%d.%d", low, param1[3] & 5);
                goto label_13aea4;
            }
            v1 = "--";
        } else {
            v1 = "LO";
        }
    } else {
        v1 = "--";
    }
    std::strcpy(&((char*)self)[0x1fc], v1);
label_13aea4:
    std::strcpy(&((char*)self)[0x204], &((char*)self)[0x1fc]);
    if (!((int32_t*)self)[0x75])
        return 0;
    dependency_CCan_HandleAC(self);
    return 0;
}
// 0x13b5ac CCanSenova::DealAC
extern "C" void climate_CCanSenova_DealAC([[maybe_unused]] void* self,
                                          [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] unsigned int v2;
    [[maybe_unused]] int32_t v3;

    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    v2 = 1;
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[0x62] = (uint32_t)(*param1 >> 7);
    ((uint32_t*)self)[99] = (*param1 & 0x7f) >> 6;
    ((uint32_t*)self)[100] = (*param1 & 0x3f) >> 5;
    v1 = *param1 & 0x10;
    if (v1)
        v2 = 3;
    else if (!(*param1 & 8))
        goto label_13b5fc;
    ((unsigned int*)self)[0x66] = v2;
label_13b5fc:
    ((uint32_t*)self)[0x67] = (*param1 & 7) >> 2;
    ((uint32_t*)self)[0x68] = (*param1 & 3) >> 1;
    ((uint32_t*)self)[0x6a] = *param1 & 1;
    ((uint32_t*)self)[0x6f] = (uint32_t)(param1[1] >> 7);
    ((uint32_t*)self)[0x73] = (param1[1] & 0x7f) >> 6;
    ((uint32_t*)self)[0x74] = (param1[1] & 0x3f) >> 5;
    v1 = param1[1];
    ((uint32_t*)self)[0x75] = v1 & 0xf;
    if (9 <= (v1 & 0xf))
        ((unsigned int*)self)[0x75] = 8;
    ((uint32_t*)self)[0x77] = (uint32_t)param1[2];
    ((uint32_t*)self)[0x78] = (uint32_t)param1[3];
    ((uint32_t*)self)[0x6c] = (uint32_t)(param1[4] >> 7);
    ((uint32_t*)self)[0x69] = (param1[4] & 0x7f) >> 6;
    ((uint32_t*)self)[0x65] = (param1[4] & 0x3f) >> 5;
    ((uint32_t*)self)[0x6d] = (param1[4] & 0x1f) >> 4;
    ((uint32_t*)self)[0x6b] = (param1[4] & 0xf) >> 3;
    ((uint32_t*)self)[0x9a] = (param1[4] & 7) >> 2;
    ((int32_t*)self)[0x84] = 1 - (param1[4] & 1);
    dependency_CCanSenova_Temp2Str(self, 1);
    dependency_CCanSenova_Temp2Str(self, 0);
    ((uint32_t*)self)[0x79] = (param1[5] & 0x7f) >> 4;
    ((uint32_t*)self)[0x7a] = param1[5] & 7;
    if (8 <= ((int32_t*)self)[0x3bf]) {
        std::memset((void*)((uintptr_t)self + 0x450), 0, 0x10);
        ((unsigned int*)self)[0x114] = 1;
        ((unsigned int*)self)[0x115] = 1;
        if (0xb4 <= ((uint32_t)param1[7] - 1 & 0xff))
            v3 = -1000;
        else {
            v3 = (uint32_t)param1[7] * 5 + -400;
        }
        ((int32_t*)self)[0x116] = v3;
    }
    if ((std::memcmp((void*)((uintptr_t)self + 0xf95), param1, 6)) &&
        (std::memcpy((void*)((uintptr_t)self + 0xf95), param1, 6), ((int32_t*)self)[0x62])) {
        dependency_CCan_HandleAC(self);
        return;
    }
    return;
}
// 0x13c4c4 CCan_Jiangling::DealAC
extern "C" void climate_CCan_Jiangling_DealAC([[maybe_unused]] void* self,
                                              [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] uint8_t v1;

    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((unsigned int*)self)[0x61] = 1;
    ((unsigned int*)self)[0x62] = 1;
    ((uint32_t*)self)[99] = *param1 & 1;
    ((uint32_t*)self)[0x88] = (*param1 & 3) >> 1;
    ((uint32_t*)self)[100] = (*param1 & 7) >> 2;
    ((uint32_t*)self)[0x73] = (*param1 & 0xf) >> 3;
    ((uint32_t*)self)[0x74] = (*param1 & 0x1f) >> 4;
    ((uint32_t*)self)[0x72] = (*param1 & 0x3f) >> 5;
    ((uint32_t*)self)[0x6b] = (*param1 & 0x7f) >> 6;
    ((uint32_t*)self)[0x66] = (uint32_t)(*param1 >> 7);
    ((uint32_t*)self)[0x68] = (uint32_t)(param1[1] >> 7);
    v1 = param1[1];
    ((uint32_t*)self)[0x75] = v1 & 0xf;
    if (8 <= (v1 & 0xf))
        ((unsigned int*)self)[0x75] = 7;
    ((uint32_t*)self)[0x77] = (uint32_t)param1[2];
    ((uint32_t*)self)[0x78] = (uint32_t)param1[2];
    ((uint8_t*)self)[0x1090] = param1[5] & 0x80;
    dependency_CCan_Jiangling_Temp2Str(self, 1);
    dependency_CCan_Jiangling_Temp2Str(self, 0);
    ((uint32_t*)self)[0x89] = (uint32_t)param1[3];
    ((uint32_t*)self)[0x8a] = param1[4] & 1;
    ((uint32_t*)self)[0x8b] = (param1[4] & 3) >> 1;
    ((uint32_t*)self)[0x8c] = (param1[4] & 7) >> 2;
    ((uint32_t*)self)[0x8d] = (param1[4] & 0xf) >> 3;
    ((uint32_t*)self)[0x8e] = (param1[4] & 0x1f) >> 4;
    if (dependency_CCanHanler_GetFsCanTp() == 0x4f)
        ((uint32_t*)self)[0x76] = param1[5] & 0x7f;
    if ((std::memcmp((void*)((uintptr_t)self + 0x1080), param1, 10)) &&
        (std::memcpy((void*)((uintptr_t)self + 0x1080), param1, 10), ((int32_t*)self)[0x62])) {
        dependency_CCan_HandleAC(self);
        return;
    }
    return;
}
// 0x13cc58 CCanHM_M5::DealAC
extern "C" unsigned int climate_CCanHM_M5_DealAC([[maybe_unused]] void* self,
                                                 [[maybe_unused]] uint8_t* param1) {
    if (dependency_CCan_GetCanSubType(self) != 2) {
        if ('\0' <= (int8_t)*param1)
            return 0;
    } else {
        param1[1] = param1[1] & 0xef;
    }
    if (!std::memcmp(param1, (void*)((uintptr_t)self + 0xf25), 7))
        return 0;
    std::memcpy((void*)((uintptr_t)self + 0xf25), param1, 7);
    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[0x62] = (uint32_t)(*param1 >> 7);
    ((uint32_t*)self)[99] = (*param1 & 0x7f) >> 6;
    ((uint32_t*)self)[100] = (*param1 & 0x3f) >> 5;
    ((uint32_t*)self)[0x66] = (*param1 & 0xf) >> 3;
    ((uint32_t*)self)[0x72] = (uint32_t)(param1[1] >> 7);
    ((uint32_t*)self)[0x73] = (param1[1] & 0x7f) >> 6;
    ((uint32_t*)self)[0x74] = (param1[1] & 0x3f) >> 5;
    ((uint32_t*)self)[0x75] = param1[1] & 7;
    ((uint32_t*)self)[0x77] = (uint32_t)param1[2];
    ((uint32_t*)self)[0x78] = (uint32_t)param1[3];
    ((uint32_t*)self)[0x6f] = (uint32_t)(param1[4] >> 7);
    ((uint32_t*)self)[0x69] = (param1[4] & 0x7f) >> 6;
    ((uint32_t*)self)[0x84] = param1[4] & 1;
    ((uint32_t*)self)[0x8f] = (uint32_t)(param1[6] >> 7);
    dependency_CCanHM_M5_Temp2Str(self, 1);
    dependency_CCanHM_M5_Temp2Str(self, 0);
    dependency_CCan_HandleAC(self);
    return 0;
}
// 0x13cf24 CCanMondeoChiax::DealAC
extern "C" void climate_CCanMondeoChiax_DealAC([[maybe_unused]] void* self,
                                               [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] uint8_t v1;

    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[0x62] = (uint32_t)(*param1 >> 7);
    ((uint32_t*)self)[99] = (*param1 & 0x7f) >> 6;
    ((uint32_t*)self)[100] = (*param1 & 0x3f) >> 5;
    ((uint32_t*)self)[0x66] = (*param1 & 0xf) >> 3;
    ((uint32_t*)self)[0x67] = (*param1 & 7) >> 2;
    ((uint32_t*)self)[0x68] = (*param1 & 3) >> 1;
    ((uint32_t*)self)[0x72] = (uint32_t)(param1[1] >> 7);
    ((uint32_t*)self)[0x73] = (param1[1] & 0x7f) >> 6;
    ((uint32_t*)self)[0x74] = (param1[1] & 0x3f) >> 5;
    v1 = param1[1];
    ((uint32_t*)self)[0x75] = v1 & 7;
    ((uint32_t*)self)[0x77] = (uint32_t)param1[2];
    ((uint32_t*)self)[0x78] = (uint32_t)param1[3];
    dependency_CCanMondeoChiax_Temp2Str(self, 1);
    dependency_CCanMondeoChiax_Temp2Str(self, 0);
    if ((std::memcmp((void*)((uintptr_t)self + 0x10a8), param1, 4)) &&
        (std::memcpy((void*)((uintptr_t)self + 0x10a8), param1, 4),
         (int32_t)((uint32_t)v1 << 0x1b) <= -1)) {
        dependency_CCan_HandleAC(self);
        return;
    }
    return;
}
// 0x13d404 CCanFengshenAX7::DealAC
extern "C" void climate_CCanFengshenAX7_DealAC([[maybe_unused]] void* self,
                                               [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] uint8_t v1;

    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[0x62] = (uint32_t)(*param1 >> 7);
    ((uint32_t*)self)[99] = (*param1 & 0x7f) >> 6;
    ((uint32_t*)self)[100] = (*param1 & 0x3f) >> 5;
    ((uint32_t*)self)[0x69] = (*param1 & 3) >> 1;
    ((uint32_t*)self)[0x66] = (*param1 & 0xf) >> 3;
    v1 = param1[1];
    if (v1 != 1) {
        if (v1 != 2) {
            if (v1 != 3) {
                if (v1 != 4) {
                    if (v1 != 5)
                        goto label_13d480;
                } else {
                    ((unsigned int*)self)[0x74] = 1;
                }
                ((unsigned int*)self)[0x6c] = 1;
                goto label_13d480;
            }
        } else {
            ((unsigned int*)self)[0x73] = 1;
        }
        ((unsigned int*)self)[0x74] = 1;
    } else {
        ((unsigned int*)self)[0x73] = 1;
    }
label_13d480:
    v1 = param1[2];
    ((uint32_t*)self)[0x75] = v1 & 0xf;
    if (9 <= (v1 & 0xf))
        ((unsigned int*)self)[0x75] = 8;
    ((uint32_t*)self)[0x77] = (uint32_t)param1[3];
    ((uint32_t*)self)[0x78] = (uint32_t)param1[3];
    dependency_CCanFengshenAX7_Temp2Str(self, 1);
    dependency_CCanFengshenAX7_Temp2Str(self, 0);
    ((uint32_t*)self)[0xa8] = (uint32_t)param1[4];
    param1[4] = 0;
    if ((std::memcmp((void*)((uintptr_t)self + 0xf4b), param1, 4)) &&
        (std::memcpy((void*)((uintptr_t)self + 0xf4b), param1, 4), ((int32_t*)self)[0x62])) {
        dependency_CCan_HandleAC(self);
        return;
    }
    return;
}
// 0x13e546 CCanCheryTiggo::DealAC
extern "C" void climate_CCanCheryTiggo_DealAC([[maybe_unused]] void* self,
                                              [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] uint8_t v1;

    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[0x62] = (uint32_t)(*param1 >> 7);
    ((uint32_t*)self)[99] = (*param1 & 0x7f) >> 6;
    ((uint32_t*)self)[0x66] = (*param1 & 0x3f) >> 5;
    ((uint32_t*)self)[0x67] = (*param1 & 0x1f) >> 4;
    ((int32_t*)self)[100] = ((int32_t)((uint32_t)*param1 << 0x1c) >> 0x1f) + 1;
    ((uint32_t*)self)[0x6c] = (*param1 & 7) >> 2;
    ((uint32_t*)self)[0x69] = (*param1 & 3) >> 1;
    v1 = param1[1];
    ((uint32_t*)self)[0x75] = v1 & 0xf;
    if (8 <= (v1 & 0xf))
        ((unsigned int*)self)[0x75] = 7;
    ((uint32_t*)self)[0x77] = (uint32_t)param1[2];
    ((uint32_t*)self)[0x78] = (uint32_t)param1[3];
    ((uint32_t*)self)[0x72] = (param1[4] & 0x7f) >> 6;
    ((uint32_t*)self)[0x74] = (param1[4] & 0x3f) >> 5;
    ((uint32_t*)self)[0x73] = (param1[4] & 0x1f) >> 4;
    dependency_CCanCheryTiggo_Temp2Str(self, 1);
    dependency_CCanCheryTiggo_Temp2Str(self, 0);
    dependency_CCanCheryTiggo_DealOutTemp(self, &param1[5]);
    if ((std::memcmp((void*)((uintptr_t)self + 0xf19), param1, 5)) &&
        (std::memcpy((void*)((uintptr_t)self + 0xf19), param1, 5), ((int32_t*)self)[0x62])) {
        dependency_CCan_HandleAC(self);
        return;
    }
    return;
}
// 0x13f2e8 CCanKadjar::DealAC
extern "C" void climate_CCanKadjar_DealAC([[maybe_unused]] void* self,
                                          [[maybe_unused]] uint8_t* param1) {
    alignas(8) uint8_t stackStorage[32];
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] int32_t* v2;
    [[maybe_unused]] uint32_t v3;
    auto& v4 = *reinterpret_cast<uint8_t**>(stackStorage + 0);
    auto& v5 = *reinterpret_cast<unsigned int*>(stackStorage + 4);
    auto& v6 = *reinterpret_cast<int32_t*>(stackStorage + 8);

    v2 = (&__stack_chk_guard);
    v6 = *(&__stack_chk_guard);
    v4 = param1;
    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[0x65] = (uint32_t)(*param1 >> 7);
    ((uint32_t*)self)[99] = (*param1 & 0x7f) >> 6;
    v3 = (*param1 & 0x3f) >> 4;
    if ((!v3) || (v3 == 1))
        ((uint32_t*)self)[100] = v3;
    ((uint32_t*)self)[0x66] = (*param1 & 0xf) >> 3;
    ((uint32_t*)self)[0x67] = (*param1 & 7) >> 2;
    ((uint32_t*)self)[0x69] = (*param1 & 3) >> 1;
    ((uint32_t*)self)[0x6c] = *param1 & 1;
    ((uint32_t*)self)[0x6d] = (uint32_t)(param1[1] >> 7);
    ((uint32_t*)self)[0x8a] = (param1[1] & 0x7f) >> 6;
    ((uint32_t*)self)[0x8b] = (param1[1] & 0x3f) >> 5;
    ((uint32_t*)self)[0x8c] = (param1[1] & 0x1f) >> 4;
    ((uint32_t*)self)[0x74] = (param1[1] & 7) >> 2;
    ((uint32_t*)self)[0x73] = (param1[1] & 3) >> 1;
    ((uint32_t*)self)[0x72] = param1[1] & 1;
    v1 = param1[2];
    ((uint32_t*)self)[0x75] = v1 & 0xf;
    if (8 <= (v1 & 0xf))
        ((unsigned int*)self)[0x75] = 7;
    ((uint32_t*)self)[0x62] = (uint32_t)(1 <= ((int32_t*)self)[0x75]);
    ((uint32_t*)self)[0x77] = (uint32_t)param1[3];
    ((uint32_t*)self)[0x78] = (uint32_t)param1[4];
    dependency_CCanKadjar_Temp2Str(self, 1);
    dependency_CCanKadjar_Temp2Str(self, 0);
    v4 = NULL;
    v5 = 0;
    std::memcpy(&v4, param1, 5);
    if ((std::memcmp((void*)((uintptr_t)self + 0xfab), &v4, 5)) &&
        (std::memcpy((void*)((uintptr_t)self + 0xfab), &v4, 5), ((int32_t*)self)[0x62])) {
        if (v6 == *v2) {
            dependency_CCan_HandleAC(self);
            return;
        }
    } else if (v6 == *v2)
        return;
    __stack_chk_fail();
}
// 0x13fa90 CCanSLOutLander::DealAC
extern "C" void climate_CCanSLOutLander_DealAC([[maybe_unused]] void* self,
                                               [[maybe_unused]] uint8_t* param1) {
    if ('\0' <= (int8_t)*param1)
        return;
    if (!std::memcmp(param1, (void*)((uintptr_t)self + 0xf45), 5))
        return;
    std::memcpy((void*)((uintptr_t)self + 0xf45), param1, 5);
    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[99] = (*param1 & 0x7f) >> 6;
    ((uint32_t*)self)[100] = (*param1 & 0x3f) >> 5;
    ((uint32_t*)self)[0x66] = (*param1 & 0xf) >> 3;
    ((uint32_t*)self)[0x67] = (*param1 & 7) >> 2;
    ((uint32_t*)self)[0x6c] = (uint32_t)(param1[1] >> 7);
    ((uint32_t*)self)[0x73] = (param1[1] & 0x7f) >> 6;
    ((uint32_t*)self)[0x74] = (param1[1] & 0x3f) >> 5;
    ((uint32_t*)self)[0x75] = param1[1] & 0xf;
    ((unsigned int*)self)[0x76] = 8;
    ((uint32_t*)self)[0x77] = (uint32_t)param1[2];
    ((uint32_t*)self)[0x78] = (uint32_t)param1[3];
    ((uint32_t*)self)[0x69] = (param1[4] & 0x7f) >> 6;
    dependency_CCanSLOutLander_Temp2Str(self, 1, (param1[4] & 3) >> 1);
    dependency_CCanSLOutLander_Temp2Str(self, 0, (param1[4] & 3) >> 1);
    dependency_CCan_HandleAC(self);
    return;
}
// 0x140698 CCanCheryAiRuize::DealAC
extern "C" void climate_CCanCheryAiRuize_DealAC([[maybe_unused]] void* self,
                                                [[maybe_unused]] uint8_t* param1) {
    alignas(8) uint8_t stackStorage[40];
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] uint8_t v2;
    [[maybe_unused]] uint32_t v3;
    [[maybe_unused]] int32_t v4;
    auto& v5 = *reinterpret_cast<uint8_t**>(stackStorage + 0);
    auto& v6 = *reinterpret_cast<unsigned int*>(stackStorage + 4);
    auto& v7 = *reinterpret_cast<int32_t*>(stackStorage + 8);

    v1 = (&__stack_chk_guard);
    v7 = *(&__stack_chk_guard);
    v5 = param1;
    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[0x6b] = (uint32_t)(*param1 >> 7);
    ((uint32_t*)self)[99] = (*param1 & 0x7f) >> 6;
    if ((*param1 & 0x3f) >> 4 == 1)
        ((unsigned int*)self)[100] = 1;
    ((uint32_t*)self)[0x66] = (*param1 & 0xf) >> 3;
    ((uint32_t*)self)[0x67] = (*param1 & 7) >> 2;
    ((uint32_t*)self)[0x69] = (*param1 & 3) >> 1;
    ((uint32_t*)self)[0x6c] = *param1 & 1;
    ((unsigned int*)self)[0x73] = 0;
    ((unsigned int*)self)[0x72] = 0;
    ((unsigned int*)self)[0x74] = 0;
    ((unsigned int*)self)[0x6f] = 0;
    v2 = param1[1] & 0x7f;
    if (v2 != 1) {
        if (v2 != 2) {
            if (v2 != 3) {
                if (v2 != 4) {
                    if (v2 != 5) {
                        if (v2 == 6)
                            ((unsigned int*)self)[0x68] = 1;
                    } else {
                        ((unsigned int*)self)[0x6f] = 1;
                    }
                    goto label_140762;
                }
                ((unsigned int*)self)[0x6f] = 1;
            }
        } else {
            ((unsigned int*)self)[0x73] = 1;
        }
        ((unsigned int*)self)[0x74] = 1;
    } else {
        ((unsigned int*)self)[0x73] = 1;
    }
label_140762:
    ((uint32_t*)self)[0x88] = (uint32_t)(param1[1] >> 7);
    v2 = param1[2];
    param1[2] = v2 & 0x7f;
    ((uint32_t*)self)[0xa7] = (v2 & 0x7f) >> 6;
    v2 = param1[2];
    ((uint32_t*)self)[0x75] = v2 & 0xf;
    if (8 <= (v2 & 0xf))
        ((unsigned int*)self)[0x75] = 7;
    v4 = ((int32_t*)self)[0x75];
    ((uint32_t*)self)[0x77] = (uint32_t)param1[3];
    ((uint32_t*)self)[0x78] = (uint32_t)param1[4];
    dependency_CCanCheryAiRuize_Temp2Str(self, 1);
    dependency_CCanCheryAiRuize_Temp2Str(self, 0);
    if (6 <= ((int32_t*)self)[0x3bf]) {
        ((uint32_t*)self)[0x79] = (uint32_t)(param1[5] >> 6);
        ((uint32_t*)self)[0x7a] = (param1[5] & 0x3f) >> 4;
        ((unsigned int*)self)[0x3bf] = 6;
    }
    v3 = ((uint32_t*)self)[0x3bf];
    v5 = NULL;
    v6 = 0;
    std::memcpy(&v5, param1, v3);
    if ((std::memcmp((void*)((uintptr_t)self + 0x11ac), &v5, v3)) &&
        (std::memcpy((void*)((uintptr_t)self + 0x11ac), &v5, v3), v4)) {
        if (v7 == *v1) {
            dependency_CCan_HandleAC(self);
            return;
        }
    } else if (v7 == *v1)
        return;
    __stack_chk_fail();
}
// 0x141c98 CCanZHV3::DealAC
extern "C" void climate_CCanZHV3_DealAC([[maybe_unused]] void* self,
                                        [[maybe_unused]] uint8_t* param1) {
    alignas(8) uint8_t stackStorage[40];
    [[maybe_unused]] int32_t* v1;
    [[maybe_unused]] uint32_t v2;
    auto& v3 = *reinterpret_cast<uint32_t(*)[4]>(stackStorage + 0);

    v1 = (&__stack_chk_guard);
    v3[2] = *(&__stack_chk_guard);
    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[0x62] = (uint32_t)(*param1 >> 7);
    ((uint32_t*)self)[99] = (*param1 & 0x7f) >> 6;
    ((uint32_t*)self)[100] = (*param1 & 0x3f) >> 5;
    ((uint32_t*)self)[0x6c] = (*param1 & 3) >> 1;
    ((uint32_t*)self)[0x69] = *param1 & 1;
    ((uint32_t*)self)[0x72] = (uint32_t)(param1[1] >> 7);
    ((uint32_t*)self)[0x73] = (param1[1] & 0x7f) >> 6;
    ((uint32_t*)self)[0x74] = (param1[1] & 0x3f) >> 5;
    ((uint32_t*)self)[0x75] = param1[1] & 7;
    ((uint32_t*)self)[0x77] = (uint32_t)param1[2];
    ((uint32_t*)self)[0x78] = (uint32_t)param1[3];
    dependency_CCanZHV3_Temp2Str(self, 1);
    dependency_CCanZHV3_Temp2Str(self, 0);
    ((uint32_t*)self)[0x6b] = (uint32_t)(param1[5] >> 7);
    if (7 <= ((int32_t*)self)[0x3bf])
        ((unsigned int*)self)[0x3bf] = 6;
    v2 = ((uint32_t*)self)[0x3bf];
    v3[0] = 0;
    v3[1] = 0;
    std::memcpy(v3, param1, v2);
    v3[0] &= 0xffffefe3;
    if ((std::memcmp((void*)((uintptr_t)self + 0xf61), v3, v2)) &&
        (std::memcpy((void*)((uintptr_t)self + 0xf61), v3, v2), ((int32_t*)self)[0x62])) {
        if (v3[2] == (uint32_t)*v1) {
            dependency_CCan_HandleAC(self);
            return;
        }
    } else if (v3[2] == (uint32_t)*v1)
        return;
    __stack_chk_fail();
}
// 0x1422cc CCanZtDMx5::DealAC
extern "C" unsigned int climate_CCanZtDMx5_DealAC([[maybe_unused]] void* self,
                                                  [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] unsigned int v1;
    [[maybe_unused]] uint32_t v2;

    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[0x62] = (uint32_t)(*param1 >> 7);
    ((uint32_t*)self)[99] = (*param1 & 0x7f) >> 6;
    ((uint32_t*)self)[100] = (*param1 & 0x3f) >> 5;
    if (*param1 & 0x10)
        v1 = 3;
    else {
        v1 = (*param1 & 8) ? 1 : 0;
        ;
    }
    ((unsigned int*)self)[0x66] = v1;
    ((uint32_t*)self)[0x67] = (*param1 & 7) >> 2;
    ((uint32_t*)self)[0x68] = (*param1 & 3) >> 1;
    ((uint32_t*)self)[0x69] = *param1 & 1;
    ((uint32_t*)self)[0x72] = (uint32_t)(param1[1] >> 7);
    ((uint32_t*)self)[0x73] = (param1[1] & 0x7f) >> 6;
    ((uint32_t*)self)[0x74] = (param1[1] & 0x3f) >> 5;
    ((uint32_t*)self)[0x93] = (param1[1] & 0x1f) >> 4;
    ((uint32_t*)self)[0x75] = param1[1] & 7;
    ((uint32_t*)self)[0x77] = param1[2] & 0x7f;
    dependency_CCanZtDMx5_Temp2Str(self, 1, (uint32_t)(param1[2] >> 7));
    ((uint32_t*)self)[0x78] = param1[3] & 0x7f;
    dependency_CCanZtDMx5_Temp2Str(self, 0, (uint32_t)(param1[3] >> 7));
    ((uint32_t*)self)[0x6c] = (uint32_t)(param1[4] >> 7);
    if (!((int32_t*)self)[0x69])
        ((uint32_t*)self)[0x69] = (param1[4] & 0x7f) >> 6;
    ((uint32_t*)self)[0x65] = (param1[4] & 0x3f) >> 5;
    ((uint32_t*)self)[0x6d] = (param1[4] & 0x1f) >> 4;
    ((uint32_t*)self)[0x6b] = (param1[4] & 0xf) >> 3;
    param1[4] = param1[4] & 0xf8;
    if (6 <= ((int32_t*)self)[0x3bf]) {
        ((uint32_t*)self)[0x79] = (uint32_t)(param1[5] >> 4);
        ((uint32_t*)self)[0x7a] = param1[5] & 0xf;
        if (((int32_t*)self)[0x3bf] != 6)
            ((unsigned int*)self)[0x3bf] = 6;
    }
    v2 = ((uint32_t*)self)[0x3bf];
    if (!std::memcmp(param1, (void*)((uintptr_t)self + 0x10dc), v2))
        return 0;
    std::memcpy((void*)((uintptr_t)self + 0x10dc), param1, v2);
    dependency_CCan_HandleAC(self);
    return 0;
}
// 0x143918 CCanBZC200::DealAC
extern "C" unsigned int climate_CCanBZC200_DealAC([[maybe_unused]] void* self,
                                                  [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] uint8_t v1;

    if (!std::memcmp(param1, (void*)((uintptr_t)self + 0xf1d), 4))
        return 0;
    std::memcpy((void*)((uintptr_t)self + 0xf1d), param1, 4);
    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[0x62] = (uint32_t)(*param1 >> 7);
    ((uint32_t*)self)[0x66] = (*param1 & 0x7f) >> 6;
    ((uint32_t*)self)[100] = (*param1 & 0x3f) >> 5;
    ((uint32_t*)self)[0x69] = (*param1 & 0x1f) >> 4;
    ((uint32_t*)self)[0x6d] = (*param1 & 0xf) >> 3;
    ((uint32_t*)self)[0x6b] = (*param1 & 7) >> 2;
    ((uint32_t*)self)[99] = (*param1 & 3) >> 1;
    v1 = param1[1] >> 4;
    if (v1) {
        if (v1 == 1) {
            ((unsigned int*)self)[0x73] = 1;
            ((unsigned int*)self)[0x72] = 1;
            ((unsigned int*)self)[0x74] = 1;
            goto label_1439e0;
        }
        if (v1 != 2) {
            if (v1 != 3) {
                if (v1 != 4) {
                    if (v1 == 5) {
                        ((unsigned int*)self)[0x73] = 1;
                        goto label_1439e0;
                    }
                    if (v1 != 6)
                        goto label_1439e0;
                    goto label_1439dc;
                }
                ((unsigned int*)self)[0x73] = 1;
            }
        } else {
            ((unsigned int*)self)[0x72] = 1;
        }
        ((unsigned int*)self)[0x74] = 1;
    } else {
        ((unsigned int*)self)[0x73] = 1;
    label_1439dc:
        ((unsigned int*)self)[0x72] = 1;
    }
label_1439e0:
    ((uint32_t*)self)[0x75] = param1[1] & 7;
    ((uint32_t*)self)[0x77] = (uint32_t)param1[2];
    ((uint32_t*)self)[0x78] = (uint32_t)param1[3];
    dependency_CCanBZC200__Temp2Str(self, 1);
    dependency_CCanBZC200__Temp2Str(self, 0);
    if (!((int32_t*)self)[0x62])
        return 0;
    dependency_CCan_HandleAC(self);
    return 0;
}
// 0x145d74 CCanDfFg580::DealAC
extern "C" void climate_CCanDfFg580_DealAC([[maybe_unused]] void* self,
                                           [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] uint32_t v1;

    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[0x62] = (*param1 & 0x7f) >> 6;
    ((uint32_t*)self)[0x6a] = (*param1 & 0x1f) >> 4;
    ((uint32_t*)self)[99] = (param1[1] & 0x7f) >> 6;
    ((uint32_t*)self)[100] = (param1[1] & 0x1f) >> 4;
    ((uint32_t*)self)[0x69] = (param1[2] & 0x3f) >> 5;
    ((uint32_t*)self)[0x6c] = (param1[2] & 0x1f) >> 4;
    ((uint32_t*)self)[0x78] = (param1[2] & 0xf) >> 2;
    ((uint32_t*)self)[0x77] = param1[2] & 3;
    ((unsigned int*)self)[0x74] = 0;
    ((unsigned int*)self)[0x73] = 0;
    ((unsigned int*)self)[0x72] = 0;
    switch (param1[4]) {
    case 3:
        break;
    default:
        goto label_145e16;
    case 5:
        ((unsigned int*)self)[0x73] = 1;
        break;
    case 6:
        ((unsigned int*)self)[0x73] = 1;
        goto label_145e16;
    case 0xc:
        ((unsigned int*)self)[0x72] = 1;
    }
    ((unsigned int*)self)[0x74] = 1;
label_145e16:
    v1 = param1[5] & 0xf;
    if (8 <= v1)
        v1 = 8;
    ((uint32_t*)self)[0x75] = v1;
    ((unsigned int*)self)[0x76] = 8;
    ((uint32_t*)self)[0x77] = (uint32_t)param1[6];
    ((uint32_t*)self)[0x78] = (uint32_t)param1[6];
    dependency_CCanDfFg580_Temp2Str(self, 1);
    dependency_CCanDfFg580_Temp2Str(self, 0);
    if ((std::memcmp((void*)((uintptr_t)self + 0xf20), param1, 7)) &&
        (std::memcpy((void*)((uintptr_t)self + 0xf20), param1, 7), ((int32_t*)self)[0x62])) {
        dependency_CCan_HandleAC(self);
        return;
    }
    return;
}
// 0x146fb4 CCanDffg::DealAC
extern "C" void climate_CCanDffg_DealAC([[maybe_unused]] void* self,
                                        [[maybe_unused]] uint8_t* param1) {
    alignas(8) uint8_t stackStorage[40];
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] int32_t* v2;
    [[maybe_unused]] uint32_t v3;
    auto& v4 = *reinterpret_cast<unsigned int*>(stackStorage + 0);
    auto& v5 = *reinterpret_cast<unsigned int*>(stackStorage + 4);
    auto& v6 = *reinterpret_cast<int32_t*>(stackStorage + 8);

    v2 = (&__stack_chk_guard);
    v6 = *(&__stack_chk_guard);
    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[0x62] = (uint32_t)(*param1 >> 7);
    ((uint32_t*)self)[99] = (*param1 & 0x7f) >> 6;
    ((uint32_t*)self)[100] = (*param1 & 0x3f) >> 5;
    ((uint32_t*)self)[0x88] = (*param1 & 0x1f) >> 4;
    ((uint32_t*)self)[0x66] = (*param1 & 0xf) >> 3;
    ((uint32_t*)self)[0x6a] = (*param1 & 7) >> 2;
    ((uint32_t*)self)[0x69] = (*param1 & 3) >> 1;
    ((uint32_t*)self)[0x6c] = *param1 & 1;
    ((unsigned int*)self)[0x73] = 0;
    ((unsigned int*)self)[0x72] = 0;
    ((unsigned int*)self)[0x74] = 0;
    v1 = param1[1];
    if (v1 != 1) {
        if (v1 != 2) {
            if (v1 != 3) {
                if (v1 != 4) {
                    if (v1 == 5)
                        ((unsigned int*)self)[0x6f] = 1;
                    goto label_147064;
                }
                ((unsigned int*)self)[0x6f] = 1;
            }
        } else {
            ((unsigned int*)self)[0x73] = 1;
        }
        ((unsigned int*)self)[0x74] = 1;
    } else {
        ((unsigned int*)self)[0x73] = 1;
    }
label_147064:
    v3 = param1[2];
    if (8 <= v3)
        v3 = 8;
    ((uint32_t*)self)[0x75] = v3;
    ((unsigned int*)self)[0x76] = 8;
    ((uint32_t*)self)[0x77] = (uint32_t)param1[3];
    ((uint32_t*)self)[0x78] = (uint32_t)param1[3];
    dependency_CCanDffg_Temp2Str(self, 1);
    dependency_CCanDffg_Temp2Str(self, 0);
    v3 = (5 <= ((int32_t*)self)[0x3bf]) ? 5 : 4;
    ;
    ((uint32_t*)self)[0x6b] = (param1[4] & 0xf) >> 3;
    v4 = 0;
    v5 = 0;
    std::memcpy(&v4, param1, v3);
    if (std::memcmp((void*)((uintptr_t)self + 0xf99), &v4, v3)) {
        std::memcpy((void*)((uintptr_t)self + 0xf99), &v4, v3);
        if (v6 == *v2) {
            dependency_CCan_HandleAC(self);
            return;
        }
    } else if (v6 == *v2)
        return;
    __stack_chk_fail();
}
// 0x1478bc CCanB50_2016::_DealAC
extern "C" unsigned int climate_CCanB50_2016__DealAC([[maybe_unused]] void* self,
                                                     [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] uint8_t v1;

    if (!std::memcmp(param1, (void*)((uintptr_t)self + 0xf1b), 5))
        return 0;
    std::memcpy((void*)((uintptr_t)self + 0xf1b), param1, 5);
    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[0x6d] = (uint32_t)(*param1 >> 7);
    ((uint32_t*)self)[99] = (*param1 & 0x7f) >> 6;
    if ((*param1 & 0x3f) >> 4 == 1)
        ((unsigned int*)self)[100] = 1;
    ((uint32_t*)self)[0x66] = (*param1 & 0xf) >> 3;
    ((uint32_t*)self)[0x67] = (*param1 & 7) >> 2;
    ((uint32_t*)self)[0x69] = (*param1 & 3) >> 1;
    v1 = param1[1];
    if (v1 != 1) {
        if (v1 != 2) {
            if (v1 != 3) {
                if (v1 != 4) {
                    if (v1 == 5)
                        ((unsigned int*)self)[0x6f] = 1;
                    goto label_14796c;
                }
                ((unsigned int*)self)[0x6f] = 1;
            }
        } else {
            ((unsigned int*)self)[0x73] = 1;
        }
        ((unsigned int*)self)[0x74] = 1;
    } else {
        ((unsigned int*)self)[0x73] = 1;
    }
label_14796c:
    ((uint32_t*)self)[0x75] = param1[2] & 7;
    ((uint32_t*)self)[0x77] = (uint32_t)param1[3];
    ((uint32_t*)self)[0x78] = (uint32_t)param1[4];
    dependency_CCanB50_2016_Temp2Str(self, 1);
    dependency_CCanB50_2016_Temp2Str(self, 0);
    if (!((int32_t*)self)[0x75])
        return 0;
    dependency_CCan_HandleAC(self);
    return 0;
}
// 0x148478 CCanGeelyEC7::DealAC2
extern "C" void climate_CCanGeelyEC7_DealAC2([[maybe_unused]] void* self,
                                             [[maybe_unused]] uint8_t* param1) {
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[0x6d] = (uint32_t)(*param1 >> 7);
    if (((uint8_t*)self)[0xff2] != *param1) {
        ((uint8_t*)self)[0xff2] = *param1;
        dependency_CCan_HandleAC(self);
        return;
    }
    return;
}
// 0x14849a CCanGeelyEC7::DealAC
extern "C" void climate_CCanGeelyEC7_DealAC([[maybe_unused]] void* self,
                                            [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint32_t v2;

    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[0x62] = (uint32_t)(*param1 >> 7);
    ((uint32_t*)self)[99] = (*param1 & 0x7f) >> 6;
    ((uint32_t*)self)[100] = (*param1 & 0x3f) >> 5;
    ((uint32_t*)self)[0x6b] = (*param1 & 0x1f) >> 4;
    ((uint32_t*)self)[0x66] = (*param1 & 0xf) >> 3;
    ((uint32_t*)self)[0x67] = (*param1 & 7) >> 2;
    ((uint32_t*)self)[0x69] = (*param1 & 3) >> 1;
    ((uint32_t*)self)[0x6c] = *param1 & 1;
    switch (param1[1]) {
    case 1:
        ((unsigned int*)self)[0x73] = 1;
        break;
    case 2:
        ((unsigned int*)self)[0x73] = 1;
        goto label_148514;
    case 3:
    label_148514:
        ((unsigned int*)self)[0x74] = 1;
        break;
    case 4:
        ((unsigned int*)self)[0x72] = 1;
        goto label_148514;
    case 5:
        ((unsigned int*)self)[0x72] = 1;
    }
    v1 = param1[2];
    ((uint32_t*)self)[0x75] = v1 & 0xf;
    if (9 <= (v1 & 0xf))
        ((unsigned int*)self)[0x75] = 8;
    if (dependency_CCan_GetCanSubType(self) == 2)
        ((unsigned int*)self)[0x76] = 8;
    if (dependency_CCan_GetCanSubType(self) != 2) {
        if (dependency_CCan_GetCanSubType(self) != 8) {
            ((uint32_t*)self)[0x77] = (uint32_t)param1[4];
            v1 = param1[5];
            goto label_148568;
        }
    }
    ((uint32_t*)self)[0x77] = (uint32_t)param1[3];
    v1 = param1[3];
label_148568:
    ((uint32_t*)self)[0x78] = (uint32_t)v1;
    dependency_CCanGeelyEC7_Temp2Str(self, 1);
    dependency_CCanGeelyEC7_Temp2Str(self, 0);
    if (7 <= ((int32_t*)self)[0x3bf]) {
        ((uint32_t*)self)[0x65] = (uint32_t)(param1[6] >> 7);
        ((uint32_t*)self)[0x3d7] = (param1[6] & 0x7f) >> 6;
        v1 = param1[6];
        param1[6] = v1 & 0xbf;
        ((uint32_t*)self)[0x9a] = (v1 & 0x3f) >> 4;
        ((uint32_t*)self)[0x79] = (param1[6] & 0xf) >> 2;
        ((uint32_t*)self)[0x7a] = param1[6] & 3;
        ((char*)self)[0xf50] = 1;
        ((char*)self)[0xf51] = 1;
        ((int32_t*)self)[0x3d5] = (uint32_t)param1[8] + (uint32_t)param1[7] * 0x100;
        ((int32_t*)self)[0x3d6] = (uint32_t)param1[10] + (uint32_t)param1[9] * 0x100;
    }
    param1[7] = 0;
    param1[8] = 0;
    param1[9] = 0;
    param1[10] = 0;
    if (0xc <= ((int32_t*)self)[0x3bf])
        ((unsigned int*)self)[0x3bf] = 0xb;
    v2 = ((uint32_t*)self)[0x3bf];
    if ((std::memcmp((void*)((uintptr_t)self + 0xfd5), param1, v2)) &&
        (std::memcpy((void*)((uintptr_t)self + 0xfd5), param1, v2), ((int32_t*)self)[0x62])) {
        dependency_CCan_HandleAC(self);
        return;
    }
    return;
}
// 0x14a05c CCanCS75::dealAC
extern "C" void climate_CCanCS75_dealAC([[maybe_unused]] void* self,
                                        [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint32_t v2;

    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[0x6a] = (*param1 & 0x7f) >> 6;
    ((uint32_t*)self)[0x6b] = (*param1 & 0x3f) >> 5;
    ((uint32_t*)self)[0x66] = (*param1 & 0x1f) >> 4;
    ((uint32_t*)self)[99] = (*param1 & 0xf) >> 3;
    ((uint32_t*)self)[100] = (*param1 & 7) >> 2;
    ((uint32_t*)self)[0x6c] = (*param1 & 3) >> 1;
    ((uint32_t*)self)[0x69] = *param1 & 1;
    v1 = param1[1];
    ((unsigned int*)self)[0x76] = 8;
    v2 = v1 & 0xf;
    if (8 <= v2)
        v2 = 8;
    ((uint32_t*)self)[0x75] = v2;
    ((uint32_t*)self)[0x62] = (uint32_t)(v2 != 0);
    switch (param1[2]) {
    case 0:
        ((unsigned int*)self)[0x73] = 1;
        goto label_14a112;
    case 1:
        ((unsigned int*)self)[0x73] = 1;
        break;
    case 2:
        break;
    case 3:
        goto label_14a10e;
    case 4:
        ((unsigned int*)self)[0x74] = 1;
    label_14a10e:
        ((unsigned int*)self)[0x6f] = 1;
        goto label_14a112;
    default:
        goto label_14a112;
    }
    ((unsigned int*)self)[0x74] = 1;
label_14a112:
    ((uint32_t*)self)[0x77] = (uint32_t)param1[3];
    ((uint32_t*)self)[0x78] = (uint32_t)param1[3];
    dependency_CCanCS75_Temp2Str(self, 1);
    dependency_CCanCS75_Temp2Str(self, 0);
    if ((std::memcmp((void*)((uintptr_t)self + 0x1369), param1, 4)) &&
        (std::memcpy((void*)((uintptr_t)self + 0x1369), param1, 4), ((int32_t*)self)[0x62])) {
        dependency_CCan_HandleAC(self);
        return;
    }
    return;
}
// 0x14b298 CCanLifanAll::DealAC
extern "C" void climate_CCanLifanAll_DealAC([[maybe_unused]] void* self,
                                            [[maybe_unused]] uint8_t* param1) {
    alignas(8) uint8_t stackStorage[32];
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] int32_t* v2;
    [[maybe_unused]] int32_t v3;
    auto& v4 = *reinterpret_cast<uint8_t**>(stackStorage + 0);
    auto& v5 = *reinterpret_cast<unsigned int*>(stackStorage + 4);
    auto& v6 = *reinterpret_cast<int32_t*>(stackStorage + 8);

    v2 = (&__stack_chk_guard);
    v6 = *(&__stack_chk_guard);
    v4 = param1;
    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[0x62] = (uint32_t)(*param1 >> 7);
    ((uint32_t*)self)[99] = (*param1 & 0x7f) >> 6;
    ((uint32_t*)self)[100] = (*param1 & 0x3f) >> 5;
    ((uint32_t*)self)[0x69] = (*param1 & 0x1f) >> 4;
    ((uint32_t*)self)[0x66] = (*param1 & 0xf) >> 3;
    ((uint32_t*)self)[0x75] = *param1 & 7;
    if (param1[1] & 0x80)
        ((unsigned int*)self)[0x75] = 7;
    switch (param1[1] & 0xf) {
    case 1:
        ((unsigned int*)self)[0x66] = 1;
        break;
    case 2:
    case 7:
        ((unsigned int*)self)[0x6f] = 1;
        break;
    case 3:
        goto label_14b34a;
    case 4:
        goto label_14b356;
    case 5:
        goto label_14b35a;
    case 6:
        ((unsigned int*)self)[0x6f] = 1;
        goto label_14b35a;
    case 8:
        ((unsigned int*)self)[0x6f] = 1;
    label_14b34a:
        ((unsigned int*)self)[0x74] = 1;
        break;
    case 9:
        ((unsigned int*)self)[0x6f] = 1;
    label_14b356:
        ((unsigned int*)self)[0x74] = 1;
    label_14b35a:
        ((unsigned int*)self)[0x73] = 1;
    }
    ((uint32_t*)self)[0x77] = (uint32_t)param1[2];
    ((uint32_t*)self)[0x78] = (uint32_t)param1[3];
    ((uint32_t*)self)[0x79] = (param1[4] & 0x3f) >> 4;
    ((uint32_t*)self)[0x7a] = param1[4] & 3;
    if (param1[5] != 0xff) {
        ((unsigned int*)self)[0x117] = 0;
        ((unsigned int*)self)[0x114] = 1;
        ((unsigned int*)self)[0x115] = 1;
        v1 = param1[5];
        ((uint32_t*)self)[0x116] = v1 & 0x7f;
        if ((int8_t)param1[5] <= -1)
            ((int32_t*)self)[0x116] = -(v1 & 0x7f);
        if (0x80 <= ((int32_t*)self)[0x116] + 0x28U)
            v3 = -1000;
        else {
            v3 = ((int32_t*)self)[0x116] * 10;
        }
        ((int32_t*)self)[0x116] = v3;
        __android_log_print(3, "[lgb]CanNative", "m_OutTemp.Val = %d", ((uint32_t*)self)[0x116]);
    }
    dependency_CCanLifanAll_Temp2Str(self, 1);
    dependency_CCanLifanAll_Temp2Str(self, 0);
    v4 = NULL;
    v5 = 0;
    std::memcpy(&v4, param1, 5);
    if ((std::memcmp((void*)((uintptr_t)self + 0xf22), &v4, 5)) &&
        (std::memcpy((void*)((uintptr_t)self + 0xf22), &v4, 5), 1 <= ((int32_t*)self)[0x75])) {
        if (v6 == *v2) {
            dependency_CCan_HandleAC(self);
            return;
        }
    } else if (v6 == *v2)
        return;
    __stack_chk_fail();
}
// 0x14b690 CCanAccord7::_DealAC
extern "C" unsigned int climate_CCanAccord7__DealAC([[maybe_unused]] void* self,
                                                    [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] int32_t v3;

    std::memset((void*)((uintptr_t)self + 0x450), 0, 0x10);
    ((unsigned int*)self)[0x114] = 1;
    ((unsigned int*)self)[0x115] = 1;
    v1 = *param1;
    ((int32_t*)self)[0x116] = (int32_t)(int8_t)v1;
    if (0x7e <= (int32_t)(int8_t)v1 + 0x28U)
        v3 = -1000;
    else {
        v2 = dependency_GetYw3();
        if (v2) {
            ((unsigned int*)self)[0x117] = 1;
            v3 = ((int32_t*)self)[0x116] * 0x12 + 0x140;
        } else {
            v3 = ((int32_t*)self)[0x116] * 10;
        }
    }
    ((int32_t*)self)[0x116] = v3;
    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[0x75] = param1[1] & 7;
    v2 = (param1[1] & 0x3f) >> 3;
    if (v2 != 1) {
        if (v2 != 2) {
            if (v2 != 3) {
                if (v2 != 4) {
                    if (v2 == 5)
                        ((unsigned int*)self)[0x72] = 1;
                    goto label_14b730;
                }
                ((unsigned int*)self)[0x72] = 1;
            }
        } else {
            ((unsigned int*)self)[0x73] = 1;
        }
        ((unsigned int*)self)[0x74] = 1;
    } else {
        ((unsigned int*)self)[0x73] = 1;
    }
label_14b730:
    ((uint32_t*)self)[0x66] = (param1[1] & 0x7f) >> 6;
    param1[1] = param1[1] & 0x7f;
    ((uint32_t*)self)[0x77] = param1[2] & 0xf;
    ((uint32_t*)self)[0x78] = (uint32_t)(param1[2] >> 4);
    dependency_CCanAccord7_Temp2Str(self, 1);
    dependency_CCanAccord7_Temp2Str(self, 0);
    ((uint32_t*)self)[99] = (uint32_t)(2 <= (param1[3] & 3));
    ((uint32_t*)self)[100] = (param1[3] & 7) >> 2;
    ((uint32_t*)self)[0x67] = (param1[3] & 0xf) >> 3;
    ((uint32_t*)self)[0x6c] = (param1[3] & 0x1f) >> 4;
    ((uint32_t*)self)[0x69] = (param1[3] & 0x3f) >> 5;
    ((uint32_t*)self)[0x95] = (param1[3] & 0x7f) >> 6;
    ((uint32_t*)self)[0x87] = (uint32_t)(param1[3] >> 7);
    ((uint32_t*)self)[0x6b] = param1[4] & 1;
    if (!std::memcmp(&param1[1], (void*)((uintptr_t)self + 0xf18), 7))
        return 0;
    std::memcpy((void*)((uintptr_t)self + 0xf18), &param1[1], 7);
    dependency_CCan_HandleAC(self);
    return 0;
}
// 0x14ba0c CCanBydAs::_DealAC
extern "C" unsigned int climate_CCanBydAs__DealAC([[maybe_unused]] void* self,
                                                  [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint32_t v2;

    if (!std::memcmp(param1, (void*)((uintptr_t)self + 0xf19), 6))
        return 0;
    std::memcpy((void*)((uintptr_t)self + 0xf19), param1, 6);
    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[0x62] = (uint32_t)(*param1 >> 7);
    ((uint32_t*)self)[99] = (*param1 & 0x7f) >> 6;
    ((uint32_t*)self)[100] = (*param1 & 0x3f) >> 5;
    ((uint32_t*)self)[0x66] = (*param1 & 0xf) >> 3;
    ((uint32_t*)self)[0x6c] = (*param1 & 3) >> 1;
    ((uint32_t*)self)[0x69] = *param1 & 1;
    ((uint32_t*)self)[0x72] = (uint32_t)(param1[1] >> 7);
    ((uint32_t*)self)[0x73] = (param1[1] & 0x7f) >> 6;
    ((uint32_t*)self)[0x74] = (param1[1] & 0x3f) >> 5;
    v1 = param1[1];
    v2 = v1 & 0xf;
    ((uint32_t*)self)[0x75] = v2;
    if (8 <= v2)
        ((unsigned int*)self)[0x75] = 7;
    ((uint32_t*)self)[0x77] = (uint32_t)param1[2];
    ((uint32_t*)self)[0x78] = (uint32_t)param1[3];
    dependency_CCanBydAs_Temp2Str(self, 1);
    dependency_CCanBydAs_Temp2Str(self, 0);
    if (0 <= (int32_t)((uint32_t)v1 << 0x1b))
        return 0;
    dependency_CCan_HandleAC(self);
    return 0;
}
// 0x14bfd8 CCanCcH2::DealAC
extern "C" void climate_CCanCcH2_DealAC([[maybe_unused]] void* self,
                                        [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] int32_t v2;

    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[0x62] = (uint32_t)(*param1 >> 7);
    ((uint32_t*)self)[99] = (*param1 & 0x7f) >> 6;
    ((uint32_t*)self)[100] = (*param1 & 0x3f) >> 5;
    ((uint32_t*)self)[0x66] = (*param1 & 0xf) >> 3;
    ((uint32_t*)self)[0x67] = (*param1 & 7) >> 2;
    ((uint32_t*)self)[0x69] = (*param1 & 3) >> 1;
    ((uint32_t*)self)[0x6c] = *param1 & 1;
    switch (param1[1]) {
    case 1:
        goto label_14c058;
    case 2:
        goto label_14c062;
    case 3:
        goto label_14c066;
    case 4:
        ((unsigned int*)self)[0x6f] = 1;
        break;
    case 5:
        ((unsigned int*)self)[0x6f] = 1;
        goto label_14c06a;
    case 6:
        ((unsigned int*)self)[0x6f] = 1;
        goto label_14c058;
    case 7:
        ((unsigned int*)self)[0x6f] = 1;
        goto label_14c062;
    default:
        goto label_14c06a;
    }
label_14c066:
    ((unsigned int*)self)[0x74] = 1;
label_14c06a:
    v1 = param1[2] & 0xf;
    if (8 <= v1)
        v1 = 8;
    ((uint32_t*)self)[0x75] = v1;
    ((unsigned int*)self)[0x76] = 8;
    if (dependency_CCan_GetCanSubType(self) != 4) {
        ((uint32_t*)self)[0x77] = (uint32_t)param1[3];
        ((uint32_t*)self)[0x78] = (uint32_t)param1[4];
        dependency_CCanCcH2_Temp2Str(self, 1);
        dependency_CCanCcH2_Temp2Str(self, 0);
    } else {
        std::strcpy(&((char*)self)[0x1fc], "--");
        std::strcpy(&((char*)self)[0x204], "--");
    }
    if ((std::memcmp((void*)((uintptr_t)self + 0xfed), param1, 5)) &&
        (std::memcpy((void*)((uintptr_t)self + 0xfed), param1, 5), ((int32_t*)self)[0x62]))
        dependency_CCan_HandleAC(self);
    if (dependency_CCan_GetCanSubType(self) != 3) {
        ((unsigned int*)self)[0x117] = 0;
        ((unsigned int*)self)[0x114] = 1;
        ((unsigned int*)self)[0x115] = 1;
        if (0xfb <= param1[5])
            v2 = -1000;
        else {
            v2 = (uint32_t)param1[5] * 5 + -400;
        }
        ((int32_t*)self)[0x116] = v2;
        __android_log_print(3, "[lgb]CanNative", "m_OutTemp.Val = %d", ((uint32_t*)self)[0x116]);
        ;
        return;
    }
    return;
label_14c062:
    ((unsigned int*)self)[0x73] = 1;
    goto label_14c066;
label_14c058:
    ((unsigned int*)self)[0x73] = 1;
    goto label_14c06a;
}
// 0x14d60c CCanCC_H6::_DealAC
extern "C" unsigned int climate_CCanCC_H6__DealAC([[maybe_unused]] void* self,
                                                  [[maybe_unused]] uint8_t* param1) {
    alignas(8) uint8_t stackStorage[40];
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] int32_t* v2;
    [[maybe_unused]] int32_t v3;
    auto& v4 = *reinterpret_cast<unsigned int*>(stackStorage + 0);
    auto& v5 = *reinterpret_cast<unsigned int*>(stackStorage + 4);
    auto& v6 = *reinterpret_cast<int32_t*>(stackStorage + 8);

    v2 = (&__stack_chk_guard);
    v4 = 0;
    v6 = *(&__stack_chk_guard);
    v5 = 0;
    std::memcpy(&v4, param1, 4);
    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[0x62] = (uint32_t)(*param1 >> 7);
    ((uint32_t*)self)[99] = (*param1 & 0x7f) >> 6;
    ((uint32_t*)self)[100] = (*param1 & 0x3f) >> 5;
    ((uint32_t*)self)[0x66] = (*param1 & 0xf) >> 3;
    ((uint32_t*)self)[0x67] = (*param1 & 7) >> 2;
    ((uint32_t*)self)[0x6c] = (*param1 & 3) >> 1;
    ((uint32_t*)self)[0x69] = *param1 & 1;
    if (param1[1] & 0x80)
        ((unsigned int*)self)[0x72] = 1;
    if (param1[1] & 0x40)
        ((unsigned int*)self)[0x73] = 1;
    if (param1[1] & 0x20)
        ((unsigned int*)self)[0x74] = 1;
    v1 = param1[1];
    ((uint32_t*)self)[0x75] = v1 & 0xf;
    if (8 <= (v1 & 0xf))
        ((unsigned int*)self)[0x75] = 7;
    ((uint32_t*)self)[0x77] = (uint32_t)param1[2];
    ((uint32_t*)self)[0x78] = (uint32_t)param1[3];
    dependency_CCanCC_H6_TempToStr(self, 1);
    dependency_CCanCC_H6_TempToStr(self, 0);
    if (std::memcmp((void*)((uintptr_t)self + 0xf29), &v4, 4)) {
        std::memcpy((void*)((uintptr_t)self + 0xf29), &v4, 4);
        if ((dependency_CCan_GetCanSubType(self) == 1) || ((int8_t)param1[4] <= -1))
            dependency_CCan_HandleAC(self);
    }
    v1 = param1[4];
    ((uint32_t*)self)[0x117] = v1 & 1;
    ((unsigned int*)self)[0x114] = 1;
    ((unsigned int*)self)[0x115] = 1;
    v3 = (param1[5] & 0x7f) * 10 + ((int32_t)((uint32_t)v1 << 0x1e) >> 0x1f) * -5;
    ((int32_t*)self)[0x116] = v3;
    if ((int8_t)param1[5] <= -1)
        ((int32_t*)self)[0x116] = -v3;
    __android_log_print(3, "[lgb]CanNative", "m_OutTemp.Val = %d", ((uint32_t*)self)[0x116]);
    if (v6 != *v2)
        __stack_chk_fail();
    return 0;
}
// 0x14de6c CCanBC_VITO::DealAC
extern "C" unsigned int climate_CCanBC_VITO_DealAC([[maybe_unused]] void* self,
                                                   [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] uint8_t v1;

    if (!std::memcmp(param1, (void*)((uintptr_t)self + 0xf32), 4))
        return 0;
    std::memcpy((void*)((uintptr_t)self + 0xf32), param1, 4);
    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[0x62] = (uint32_t)(*param1 >> 7);
    ((uint32_t*)self)[0x66] = (*param1 & 0x7f) >> 6;
    ((uint32_t*)self)[100] = (*param1 & 0x3f) >> 5;
    ((uint32_t*)self)[0x69] = (*param1 & 0x1f) >> 4;
    ((uint32_t*)self)[0x67] = (*param1 & 0xf) >> 3;
    ((uint32_t*)self)[0x6b] = (*param1 & 7) >> 2;
    ((uint32_t*)self)[99] = (*param1 & 3) >> 1;
    v1 = param1[1] >> 4;
    if (v1) {
        if (v1 == 1) {
            ((unsigned int*)self)[0x74] = 1;
            ((unsigned int*)self)[0x73] = 1;
            ((unsigned int*)self)[0x6f] = 1;
            goto label_14df36;
        }
        if (v1 != 2) {
            if (v1 == 3) {
                ((unsigned int*)self)[0x74] = 1;
                goto label_14df36;
            }
            if (v1 != 4) {
                if (v1 != 5) {
                    if (v1 != 6)
                        goto label_14df36;
                    goto label_14df32;
                }
            } else {
                ((unsigned int*)self)[0x74] = 1;
            }
            ((unsigned int*)self)[0x73] = 1;
            goto label_14df36;
        }
        ((unsigned int*)self)[0x74] = 1;
    } else {
        ((unsigned int*)self)[0x73] = 1;
    }
label_14df32:
    ((unsigned int*)self)[0x6f] = 1;
label_14df36:
    ((uint32_t*)self)[0x75] = param1[1] & 7;
    ((unsigned int*)self)[0x76] = 5;
    ((uint32_t*)self)[0x77] = (uint32_t)param1[2];
    ((uint32_t*)self)[0x78] = (uint32_t)param1[3];
    dependency_CCanBC_VITO_Temp2Str(self, 1);
    dependency_CCanBC_VITO_Temp2Str(self, 0);
    if ((((int32_t*)self)[0x62]) && (((int32_t*)self)[0x75]))
        dependency_CCan_HandleAC(self);
    return 0;
}
// 0x14e228 CCanHM_FML::DealAC
extern "C" unsigned int climate_CCanHM_FML_DealAC([[maybe_unused]] void* self,
                                                  [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] uint8_t v1;

    if (9 <= ((uint8_t*)self)[0xf4e])
        ((char*)self)[0xf4e] = 8;
    v1 = ((uint8_t*)self)[0xf4e];
    if (!std::memcmp(param1, (void*)((uintptr_t)self + 0xf45), v1))
        return 0;
    std::memcpy((void*)((uintptr_t)self + 0xf45), param1, v1);
    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[0x62] = (uint32_t)(*param1 >> 7);
    ((uint32_t*)self)[99] = (*param1 & 0x7f) >> 6;
    ((uint32_t*)self)[100] = (*param1 & 0x3f) >> 5;
    ((uint32_t*)self)[0x66] = (*param1 & 0xf) >> 3;
    ((uint32_t*)self)[0x69] = (*param1 & 3) >> 1;
    ((uint32_t*)self)[0x6c] = *param1 & 1;
    v1 = param1[1];
    if (v1 != 1) {
        if (v1 != 2) {
            if (v1 != 3) {
                if (v1 != 4) {
                    if (v1 == 5)
                        ((unsigned int*)self)[0x72] = 1;
                    goto label_14e2da;
                }
                ((unsigned int*)self)[0x72] = 1;
            }
        } else {
            ((unsigned int*)self)[0x73] = 1;
        }
        ((unsigned int*)self)[0x74] = 1;
    } else {
        ((unsigned int*)self)[0x73] = 1;
    }
label_14e2da:
    ((uint32_t*)self)[0x75] = param1[2] & 7;
    ((uint32_t*)self)[0x77] = (uint32_t)param1[3];
    ((uint32_t*)self)[0x78] = (uint32_t)param1[3];
    if ((dependency_CCan_GetCanSubType(self) == 2) || (dependency_CCan_GetCanSubType(self) == 3)) {
        ((uint32_t*)self)[0x77] = (uint32_t)param1[4];
        ((uint32_t*)self)[0x78] = (uint32_t)param1[4];
    }
    dependency_CCanHM_FML_Temp2Str(self, 1);
    dependency_CCanHM_FML_Temp2Str(self, 0);
    if ((((int32_t*)self)[0x62]) && (((int32_t*)self)[0x75]))
        dependency_CCan_HandleAC(self);
    return 0;
}
// 0x14ed44 CCanRwRx5::DealAC
extern "C" void climate_CCanRwRx5_DealAC([[maybe_unused]] void* self,
                                         [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] uint8_t v1;

    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[0x62] = (*param1 & 0x7f) >> 6;
    ((uint32_t*)self)[99] = (param1[1] & 0x7f) >> 6;
    ((uint32_t*)self)[100] = (param1[1] & 0x1f) >> 4;
    ((uint32_t*)self)[0x69] = (param1[2] & 0x3f) >> 5;
    ((uint32_t*)self)[0x6c] = (param1[2] & 0x1f) >> 4;
    ((unsigned int*)self)[0x74] = 0;
    ((unsigned int*)self)[0x73] = 0;
    ((unsigned int*)self)[0x6f] = 0;
    switch (param1[4]) {
    case 3:
        break;
    default:
        goto label_14edc8;
    case 5:
        ((unsigned int*)self)[0x73] = 1;
        break;
    case 6:
        ((unsigned int*)self)[0x73] = 1;
        goto label_14edc8;
    case 0xc:
        ((unsigned int*)self)[0x6f] = 1;
    }
    ((unsigned int*)self)[0x74] = 1;
label_14edc8:
    v1 = param1[5];
    ((uint32_t*)self)[0x75] = v1 & 0xf;
    if (8 <= (v1 & 0xf))
        ((unsigned int*)self)[0x75] = 7;
    ((unsigned int*)self)[0x76] = 6;
    ((uint32_t*)self)[0x77] = (uint32_t)param1[6];
    ((uint32_t*)self)[0x78] = (uint32_t)param1[6];
    dependency_CCanRwRx5_Temp2Str(self, 1);
    dependency_CCanRwRx5_Temp2Str(self, 0);
    if ((std::memcmp((void*)((uintptr_t)self + 0xf80), param1, 0xc)) &&
        (std::memcpy((void*)((uintptr_t)self + 0xf80), param1, 0xc), ((int32_t*)self)[0x62])) {
        dependency_CCan_HandleAC(self);
        return;
    }
    return;
}
// 0x14f604 CCanHT_X7::_DealAC
extern "C" unsigned int climate_CCanHT_X7__DealAC([[maybe_unused]] void* self,
                                                  [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] int32_t arg2;
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint8_t v2;
    [[maybe_unused]] uint32_t v3;

    v3 = ((uint8_t*)self)[0xefc];
    if (8 <= v3)
        v3 = 8;
    if (!std::memcmp(param1, (void*)((uintptr_t)self + 0xf64), v3))
        return 0;
    std::memcpy((void*)((uintptr_t)self + 0xf64), param1, v3);
    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[0x62] = (uint32_t)(*param1 >> 7);
    ((uint32_t*)self)[99] = (*param1 & 0x7f) >> 6;
    ((uint32_t*)self)[100] = (*param1 & 0x3f) >> 5;
    v1 = *param1;
    ((uint32_t*)self)[0x66] = (v1 & 0xf) >> 3;
    ((uint32_t*)self)[0x67] = (*param1 & 7) >> 2;
    ((uint32_t*)self)[0x69] = (*param1 & 3) >> 1;
    ((uint32_t*)self)[0x6c] = *param1 & 1;
    v2 = param1[1];
    if (v2 != 1) {
        if (v2 != 2) {
            if (v2 != 3) {
                if (v2 != 4)
                    goto label_14f6b4;
                ((unsigned int*)self)[0x6f] = 1;
            }
        } else {
            ((unsigned int*)self)[0x73] = 1;
        }
        ((unsigned int*)self)[0x74] = 1;
    } else {
        ((unsigned int*)self)[0x73] = 1;
    }
label_14f6b4:
    ((uint32_t*)self)[0x75] = param1[2] & 7;
    if (0 <= (int32_t)((uint32_t)param1[3] << 0x18)) {
        if (0 <= (int32_t)((uint32_t)param1[6] << 0x18))
            goto label_14f704;
        ((uint32_t*)self)[0x77] = (uint32_t)param1[6];
        ((uint32_t*)self)[0x78] = (uint32_t)param1[6];
        dependency_CCanHT_X7_Temp2Str(self, 1, 1);
        arg2 = 1;
    } else {
        ((uint32_t*)self)[0x77] = (uint32_t)param1[3];
        ((uint32_t*)self)[0x78] = (uint32_t)param1[4];
        dependency_CCanHT_X7_Temp2Str(self, 1, 0);
        arg2 = 0;
    }
    dependency_CCanHT_X7_Temp2Str(self, 0, arg2);
label_14f704:
    ((int32_t*)self)[0x79] = (int32_t)param1[5] >> 4;
    ((uint32_t*)self)[0x7a] = param1[5] & 0xf;
    if (v3 == 8)
        ((uint32_t*)self)[0x6b] = (uint32_t)(param1[7] >> 7);
    v3 = ((v1 & 0x1f) >> 4) ^ 1;
    if (!((int32_t*)self)[0x75])
        v3 = 1;
    if (v3)
        return 0;
    dependency_CCan_HandleAC(self);
    return 0;
}
// 0x150a44 CCanGmSb::DealAC
extern "C" void climate_CCanGmSb_DealAC([[maybe_unused]] void* self,
                                        [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] uint8_t v1;

    ((unsigned int*)self)[0x117] = 0;
    ((unsigned int*)self)[0x114] = 1;
    ((unsigned int*)self)[0x115] = 1;
    v1 = param1[6];
    ((int32_t*)self)[0x116] = (uint32_t)v1 * 5 - 500;
    if (0x4fc <= (uint32_t)v1 * 5)
        ((unsigned int*)self)[0x116] = 0xfffffc18;
    if ((dependency_CCan_GetCanSubType(self) == 4) || (dependency_CCan_GetCanSubType(self) == 5))
        ((unsigned int*)self)[0x116] = 0xfffffc18;
    __android_log_print(3, "[lgb]CanNative", "m_OutTemp.Val = %d", ((uint32_t*)self)[0x116]);
    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((uint8_t**)self)[0x246] = param1;
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[0x62] = (uint32_t)(*param1 >> 7);
    ((uint32_t*)self)[99] = (*param1 & 0x7f) >> 6;
    ((uint32_t*)self)[0x6d] = (*param1 & 0x3f) >> 5;
    ((uint32_t*)self)[0x66] = (*param1 & 0x1f) >> 4;
    ((uint32_t*)self)[0x83] = (*param1 & 0x1f) >> 4;
    ((uint32_t*)self)[0x65] = (*param1 & 0xf) >> 3;
    ((uint32_t*)self)[100] = (*param1 & 7) >> 2;
    ((uint32_t*)self)[0x69] = (*param1 & 3) >> 1;
    ((uint32_t*)self)[0x6b] = *param1 & 1;
    ((uint8_t**)self)[0x246] = &param1[1];
    ((uint32_t*)self)[0x68] = (uint32_t)(param1[1] >> 7);
    ((uint32_t*)self)[0x67] = (param1[1] & 0x7f) >> 6;
    ((uint32_t*)self)[0x6c] = (param1[1] & 0x3f) >> 5;
    ((uint32_t*)self)[0x87] = (param1[1] & 0x1f) >> 4;
    if (!(param1[1] & 0x10)) {
        ((uint32_t*)self)[0x75] = param1[1] & 0xf;
        if (dependency_CCan_GetCanSubType(self) != 2) {
            if (9 <= ((int32_t*)self)[0x75])
                ((unsigned int*)self)[0x75] = 8;
        } else {
            ((unsigned int*)self)[0x76] = 8;
        }
    }
    ((uint8_t**)self)[0x246] = &param1[2];
    ((uint32_t*)self)[0x72] = (param1[2] & 0x7f) >> 6;
    ((uint32_t*)self)[0x74] = (param1[2] & 0x3f) >> 5;
    ((uint32_t*)self)[0x73] = (param1[2] & 0x1f) >> 4;
    ((uint32_t*)self)[0x95] = (uint32_t)(param1[2] >> 7);
    ((uint32_t*)self)[0x9b] = (param1[2] & 0xf) >> 2;
    ((uint32_t*)self)[0x9c] = param1[2] & 3;
    ((uint32_t*)self)[0x77] = (uint32_t)param1[3];
    ((uint32_t*)self)[0x78] = (uint32_t)param1[4];
    ((uint8_t**)self)[0x246] = &param1[5];
    ((uint32_t*)self)[0x79] = (param1[5] & 0x7f) >> 5;
    ((uint32_t*)self)[0x7a] = (param1[5] & 0xf) >> 2;
    ((uint32_t*)self)[0x9d] = (param1[5] & 3) >> 1;
    dependency_CCanGmSb_TempToStr(self, 1);
    dependency_CCanGmSb_TempToStr(self, 0);
    if (!std::memcmp((void*)((uintptr_t)self + 0x139a), param1, 6))
        return;
    std::memcpy((void*)((uintptr_t)self + 0x139a), param1, 6);
    dependency_CCan_HandleAC(self);
    return;
}
// 0x1510fc CCanGmSb::DealACQuery
extern "C" void climate_CCanGmSb_DealACQuery([[maybe_unused]] void* self,
                                             [[maybe_unused]] uint8_t* param1) {
    if (((dependency_CCan_GetCanSubType(self) == 2) && (*param1 == 1)) && (param1[1] == 1)) {
        dependency_CCan_GotoWin(self, 0xd0);
        return;
    }
    return;
}
// 0x151ab0 CCanKaiYi3X::DealAC
extern "C" void climate_CCanKaiYi3X_DealAC([[maybe_unused]] void* self,
                                           [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint8_t v2;
    [[maybe_unused]] uint32_t v3;

    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[0x62] = (uint32_t)(*param1 >> 7);
    ((uint32_t*)self)[99] = (*param1 & 0x7f) >> 6;
    ((uint32_t*)self)[100] = (*param1 & 0x3f) >> 5;
    ((uint32_t*)self)[0x86] = (uint32_t)((*param1 & 0x10) == 0);
    ((uint32_t*)self)[0x66] = (*param1 & 0xf) >> 3;
    ((uint32_t*)self)[0x67] = (*param1 & 7) >> 2;
    ((uint32_t*)self)[0x68] = (*param1 & 3) >> 1;
    ((uint32_t*)self)[0x69] = *param1 & 1;
    v1 = param1[1];
    ((uint32_t*)self)[0x72] = (uint32_t)(v1 >> 7);
    ((uint32_t*)self)[0x73] = (param1[1] & 0x7f) >> 6;
    ((uint32_t*)self)[0x74] = (param1[1] & 0x3f) >> 5;
    v2 = param1[1];
    ((uint32_t*)self)[0x75] = v2 & 0xf;
    if (8 <= (v2 & 0xf))
        ((unsigned int*)self)[0x75] = 7;
    ((uint32_t*)self)[0x77] = (uint32_t)param1[2];
    ((uint32_t*)self)[0x78] = (uint32_t)param1[3];
    ((uint32_t*)self)[0x6c] = (uint32_t)(param1[4] >> 7);
    ((uint32_t*)self)[0x6d] = (param1[4] & 0x3f) >> 5;
    ((uint32_t*)self)[0x6a] = (param1[4] & 0x1f) >> 4;
    ((uint32_t*)self)[0x6b] = (param1[4] & 0xf) >> 3;
    ((uint32_t*)self)[0x65] = (param1[4] & 7) >> 2;
    ((uint32_t*)self)[0x6e] = (param1[4] & 3) >> 1;
    ((uint32_t*)self)[0x84] = (param1[4] & 1) ^ 1;
    if (param1[4] & 0x40) {
        ((uint32_t*)self)[0x6f] = (uint32_t)(v1 >> 7);
        ((unsigned int*)self)[0x72] = 0;
    }
    if (6 <= ((int32_t*)self)[0x3bf]) {
        ((uint32_t*)self)[0x79] = (param1[5] & 0xf) >> 2;
        ((uint32_t*)self)[0x7a] = param1[5] & 3;
    }
    dependency_CCanKaiYi3X_Temp2Str(self, 1);
    dependency_CCanKaiYi3X_Temp2Str(self, 0);
    v3 = ((uint32_t*)self)[0x3bf] & 0xf;
    ((uint32_t*)self)[0x3bf] = v3;
    if (7 <= v3)
        ((uint32_t*)self)[0x88] = (uint32_t)(param1[6] >> 7);
    if ((std::memcmp((void*)((uintptr_t)self + 0xf25), param1, v3)) &&
        (std::memcpy((void*)((uintptr_t)self + 0xf25), param1, v3), ((int32_t*)self)[0x75])) {
        dependency_CCan_HandleAC(self);
        return;
    }
    return;
}
// 0x151efc CCanBydF6::_DealAC
extern "C" unsigned int climate_CCanBydF6__DealAC([[maybe_unused]] void* self,
                                                  [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] uint32_t v2;

    std::memset((void*)((uintptr_t)self + 0x450), 0, 0x10);
    ((unsigned int*)self)[0x114] = 1;
    ((unsigned int*)self)[0x115] = 1;
    v2 = (int8_t)*param1;
    ((int32_t*)self)[0x116] = v2;
    if (0x7e <= v2 + 0x28U)
        v2 = -1000;
    else {
        v2 *= 10;
    }
    ((int32_t*)self)[0x116] = v2;
    if (!std::memcmp(&param1[1], (void*)((uintptr_t)self + 0xf18), 3))
        return 0;
    std::memcpy((void*)((uintptr_t)self + 0xf18), &param1[1], 3);
    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[0x75] = param1[1] & 7;
    v1 = (param1[1] & 0x3f) >> 3;
    if (v1 != 1) {
        if (v1 != 2) {
            if (v1 != 3) {
                if (v1 != 4) {
                    if (v1 != 5)
                        goto label_151fa8;
                } else {
                    ((unsigned int*)self)[0x74] = 1;
                }
                ((unsigned int*)self)[0x6f] = 1;
                goto label_151fa8;
            }
        } else {
            ((unsigned int*)self)[0x73] = 1;
        }
        ((unsigned int*)self)[0x74] = 1;
    } else {
        ((unsigned int*)self)[0x73] = 1;
    }
label_151fa8:
    ((uint32_t*)self)[0x66] = (param1[1] & 0x7f) >> 6;
    ((uint32_t*)self)[0x77] = param1[2] & 0xf;
    ((uint32_t*)self)[0x78] = (uint32_t)(param1[2] >> 4);
    dependency_CCanBydF6_Temp2Str(self, 1);
    dependency_CCanBydF6_Temp2Str(self, 0);
    ((uint32_t*)self)[99] = (uint32_t)(2 <= (param1[3] & 3));
    ((uint32_t*)self)[100] = (param1[3] & 7) >> 2;
    ((uint32_t*)self)[0x67] = (param1[3] & 0xf) >> 3;
    ((uint32_t*)self)[0x6c] = (param1[3] & 0x1f) >> 4;
    ((uint32_t*)self)[0x69] = (param1[3] & 0x3f) >> 5;
    ((uint32_t*)self)[0x87] = (uint32_t)(param1[3] >> 7);
    dependency_CCan_HandleAC(self);
    return 0;
}
// 0x15227c CCanGeelyBoy::DealAC
extern "C" void climate_CCanGeelyBoy_DealAC([[maybe_unused]] void* self,
                                            [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] uint8_t v1;

    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[0x62] = (uint32_t)(*param1 >> 7);
    ((uint32_t*)self)[99] = (*param1 & 0x7f) >> 6;
    ((uint32_t*)self)[100] = (*param1 & 0x3f) >> 5;
    ((uint32_t*)self)[0x66] = (*param1 & 0xf) >> 3;
    ((uint32_t*)self)[0x67] = (*param1 & 7) >> 2;
    switch (param1[1]) {
    case 1:
        ((unsigned int*)self)[0x73] = 1;
        break;
    case 2:
        ((unsigned int*)self)[0x73] = 1;
        goto label_1522e2;
    case 3:
    label_1522e2:
        ((unsigned int*)self)[0x74] = 1;
        break;
    case 4:
        ((unsigned int*)self)[0x74] = 1;
        goto label_1522ec;
    case 5:
    label_1522ec:
        ((unsigned int*)self)[0x6f] = 1;
    }
    v1 = param1[2];
    ((uint32_t*)self)[0x75] = v1 & 0xf;
    if (8 <= (v1 & 0xf))
        ((unsigned int*)self)[0x75] = 7;
    ((uint32_t*)self)[0x77] = (uint32_t)param1[3];
    ((uint32_t*)self)[0x78] = (uint32_t)param1[4];
    ((uint32_t*)self)[0x6c] = (uint32_t)(param1[5] >> 7);
    ((uint32_t*)self)[0x69] = (param1[5] & 0x7f) >> 6;
    ((uint32_t*)self)[0x6b] = (param1[5] & 0xf) >> 3;
    ((uint32_t*)self)[0x88] = (param1[5] & 7) >> 2;
    dependency_CCanGeelyBoy_Temp2Str(self, 1);
    dependency_CCanGeelyBoy_Temp2Str(self, 0);
    if ((std::memcmp((void*)((uintptr_t)self + 0xf28), param1, 6)) &&
        (std::memcpy((void*)((uintptr_t)self + 0xf28), param1, 6), ((int32_t*)self)[0x62])) {
        dependency_CCan_HandleAC(self);
        return;
    }
    return;
}
// 0x152aec CCanDfJyX5::DealAC
extern "C" void climate_CCanDfJyX5_DealAC([[maybe_unused]] void* self,
                                          [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint32_t v2;

    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[0x62] = (uint32_t)(*param1 >> 7);
    ((uint32_t*)self)[99] = (*param1 & 0x7f) >> 6;
    ((uint32_t*)self)[100] = (*param1 & 0x3f) >> 5;
    ((uint32_t*)self)[0x66] = (*param1 & 0xf) >> 3;
    ((uint32_t*)self)[0x67] = (*param1 & 7) >> 2;
    ((uint32_t*)self)[0x69] = (*param1 & 3) >> 1;
    ((uint32_t*)self)[0x6c] = *param1 & 1;
    v1 = param1[1];
    if (v1) {
        if (v1 != 1) {
            if (v1 != 2) {
                if (v1 != 3) {
                    if (v1 != 4)
                        goto label_152b7c;
                } else {
                    ((unsigned int*)self)[0x74] = 1;
                }
                ((unsigned int*)self)[0x6f] = 1;
            } else {
                ((unsigned int*)self)[0x74] = 1;
            }
        } else {
            ((unsigned int*)self)[0x73] = 1;
            ((unsigned int*)self)[0x74] = 1;
        }
    } else {
        ((unsigned int*)self)[0x73] = 1;
    }
label_152b7c:
    ((unsigned int*)self)[0x76] = 8;
    v2 = param1[2] & 0xf;
    if (8 <= v2)
        v2 = 8;
    ((uint32_t*)self)[0x75] = v2;
    ((uint32_t*)self)[0x77] = (uint32_t)param1[3];
    ((uint32_t*)self)[0x78] = (uint32_t)param1[4];
    dependency_CCanDfJyX5_Temp2Str(self, 1);
    dependency_CCanDfJyX5_Temp2Str(self, 0);
    if ((std::memcmp((void*)((uintptr_t)self + 0xf3c), param1, 5)) &&
        (std::memcpy((void*)((uintptr_t)self + 0xf3c), param1, 5), ((int32_t*)self)[0x62])) {
        dependency_CCan_HandleAC(self);
        return;
    }
    return;
}
// 0x153198 CCanBlsu::DealAC
extern "C" void climate_CCanBlsu_DealAC([[maybe_unused]] void* self,
                                        [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint32_t v2;

    v2 = ((uint8_t*)self)[0xefc];
    if (5 <= v2)
        v2 = 5;
    if (!std::memcmp(param1, (void*)((uintptr_t)self + 0xf25), v2))
        return;
    std::memcpy((void*)((uintptr_t)self + 0xf25), param1, v2);
    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((unsigned int*)self)[0x61] = 1;
    v1 = *param1;
    ((uint32_t*)self)[0x78] = (uint32_t)v1;
    ((uint32_t*)self)[0x77] = (uint32_t)v1;
    ((int32_t*)self)[100] = 1 - (uint32_t)(param1[1] >> 7);
    ((uint32_t*)self)[0x6c] = (param1[1] & 0x7f) >> 6;
    ((uint32_t*)self)[0x69] = (param1[1] & 0x3f) >> 5;
    ((uint32_t*)self)[0x74] = (param1[1] & 0x1f) >> 4;
    ((uint32_t*)self)[0x73] = (param1[1] & 0xf) >> 3;
    ((uint32_t*)self)[0x66] = (param1[1] & 7) >> 2;
    ((uint32_t*)self)[99] = param1[1] & 1;
    v1 = param1[2];
    ((unsigned int*)self)[0x85] = 1;
    ((uint32_t*)self)[0x75] = v1 & 7;
    ((uint32_t*)self)[0x6b] = (uint32_t)(param1[2] >> 7);
    ((uint32_t*)self)[0x67] = (param1[2] & 0x7f) >> 6;
    if ((v2 == 5) && (((!*param1 || (param1[3])) || (param1[4])))) {
        ((unsigned int*)self)[0x85] = 0;
        ((uint32_t*)self)[0x77] = (uint32_t)param1[3];
        ((uint32_t*)self)[0x78] = (uint32_t)param1[4];
        dependency_CCanBlsu_Temp2Str(self, 1);
        dependency_CCanBlsu_Temp2Str(self, 0);
    }
    if (((int32_t*)self)[0x75] <= 0)
        return;
    dependency_CCan_HandleAC(self);
    return;
}
// 0x153bf0 CCanAccordXbs::DealAC
extern "C" void climate_CCanAccordXbs_DealAC([[maybe_unused]] void* self,
                                             [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] uint8_t v1;

    ((uint8_t*)self)[0x123c] = (((uint8_t*)self)[0x123c] & 0x7f) | (*param1 & 0x80);
    ((uint8_t*)self)[0x123d] = (((uint8_t*)self)[0x123d] & 0xef) | (param1[1] & 0x10);
    if ((std::memcmp((void*)((uintptr_t)self + 0x123c), param1, 5)) && (param1[1] & 0x10)) {
        std::memcpy((void*)((uintptr_t)self + 0x123c), param1, 5);
        std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
        ((unsigned int*)self)[0x61] = 1;
        ((uint32_t*)self)[99] = (*param1 & 0x7f) >> 6;
        ((uint32_t*)self)[100] = (*param1 & 0x3f) >> 5;
        ((uint32_t*)self)[0x66] = (*param1 & 0xf) >> 3;
        ((uint32_t*)self)[0x67] = (*param1 & 7) >> 2;
        ((uint32_t*)self)[0x69] = *param1 & 1;
        ((uint32_t*)self)[0x72] = (uint32_t)(param1[1] >> 7);
        ((uint32_t*)self)[0x73] = (param1[1] & 0x7f) >> 6;
        ((uint32_t*)self)[0x74] = (param1[1] & 0x3f) >> 5;
        v1 = param1[1];
        ((uint32_t*)self)[0x75] = v1 & 0xf;
        if (8 <= (v1 & 0xf))
            ((unsigned int*)self)[0x75] = 7;
        ((uint32_t*)self)[0x77] = (uint32_t)param1[2];
        ((uint32_t*)self)[0x78] = (uint32_t)param1[3];
        ((uint32_t*)self)[0x6c] = (uint32_t)(param1[4] >> 7);
        v1 = param1[4];
        dependency_CCanAccordXbs_Temp2Str(self, 1, v1 & 1, 1);
        dependency_CCanAccordXbs_Temp2Str(self, 0, v1 & 1, 1);
        dependency_CCan_HandleAC(self);
        return;
    }
    return;
}
// 0x154908 CCanBlsuM3::DealAC
extern "C" void climate_CCanBlsuM3_DealAC([[maybe_unused]] void* self,
                                          [[maybe_unused]] uint8_t* param1) {
    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[0x62] = (uint32_t)(*param1 >> 7);
    ((uint32_t*)self)[99] = (*param1 & 0x7f) >> 6;
    ((uint32_t*)self)[100] = (*param1 & 0x3f) >> 5;
    ((uint32_t*)self)[0x6c] = (*param1 & 0x1f) >> 4;
    ((uint32_t*)self)[0x66] = (*param1 & 0xf) >> 3;
    ((uint32_t*)self)[0x67] = (*param1 & 7) >> 2;
    ((uint32_t*)self)[0x68] = (*param1 & 3) >> 1;
    ((uint32_t*)self)[0x69] = *param1 & 1;
    ((uint32_t*)self)[0x6f] = (uint32_t)(param1[1] >> 7);
    ((uint32_t*)self)[0x73] = (param1[1] & 0x7f) >> 6;
    ((uint32_t*)self)[0x74] = (param1[1] & 0x3f) >> 5;
    ((uint32_t*)self)[0x75] = param1[1] & 0xf;
    ((uint32_t*)self)[0x77] = (uint32_t)param1[2];
    ((uint32_t*)self)[0x78] = (uint32_t)param1[3];
    dependency_CCanBlsuM3_Temp2Str(self, 1);
    dependency_CCanBlsuM3_Temp2Str(self, 0);
    ((uint32_t*)self)[0xa1] = (param1[4] & 0x7f) >> 4;
    if (std::memcmp((void*)((uintptr_t)self + 0xf1c), param1, 4)) {
        std::memcpy((void*)((uintptr_t)self + 0xf1c), param1, 4);
        dependency_CCan_HandleAC(self);
        return;
    }
    return;
}
// 0x154dc8 CCanBaicEC180::DealAC
extern "C" void climate_CCanBaicEC180_DealAC([[maybe_unused]] void* self,
                                             [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] uint32_t v1;

    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[0x62] = (uint32_t)(*param1 >> 7);
    ((uint32_t*)self)[99] = (*param1 & 0x7f) >> 6;
    ((uint32_t*)self)[100] = (*param1 & 0x3f) >> 5;
    if (*param1 & 0x10)
        ((unsigned int*)self)[0x66] = 1;
    ((uint32_t*)self)[0x69] = (*param1 & 0xf) >> 3;
    ((uint32_t*)self)[0x6c] = (*param1 & 7) >> 2;
    ((uint32_t*)self)[0x6b] = (*param1 & 3) >> 1;
    ((uint32_t*)self)[0x93] = *param1 & 1;
    switch (param1[1]) {
    case 1:
        ((unsigned int*)self)[0x73] = 1;
        goto label_154e6c;
    case 2:
        ((unsigned int*)self)[0x73] = 1;
        break;
    case 3:
        break;
    case 4:
        ((unsigned int*)self)[0x72] = 1;
        break;
    case 5:
        ((unsigned int*)self)[0x6c] = 1;
        goto label_154e6c;
    default:
        goto label_154e6c;
    }
    ((unsigned int*)self)[0x74] = 1;
label_154e6c:
    ((unsigned int*)self)[0x76] = 8;
    v1 = param1[2] & 0xf;
    if (8 <= v1)
        v1 = 8;
    ((uint32_t*)self)[0x75] = v1;
    ((uint32_t*)self)[0x77] = (uint32_t)param1[3];
    ((uint32_t*)self)[0x78] = (uint32_t)param1[3];
    dependency_CCanBaicEC180_Temp2Str(self, 1);
    dependency_CCanBaicEC180_Temp2Str(self, 0);
    ((int32_t*)self)[0x94] = (uint32_t)param1[5] + (uint32_t)param1[4] * 0x100;
    if (!std::memcmp((void*)((uintptr_t)self + 0xf94), param1, 4))
        return;
    std::memcpy((void*)((uintptr_t)self + 0xf94), param1, 4);
    dependency_CCan_HandleAC(self);
    return;
}
// 0x155840 CCanAlsvinV7::DealAC
extern "C" void climate_CCanAlsvinV7_DealAC([[maybe_unused]] void* self,
                                            [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] uint32_t v1;

    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[99] = (*param1 & 0x7f) >> 6;
    ((uint32_t*)self)[0x69] = (*param1 & 3) >> 1;
    switch (param1[1]) {
    case 1:
        goto label_155892;
    case 2:
        goto label_15589c;
    case 3:
        goto label_1558a0;
    case 4:
        ((unsigned int*)self)[0x6c] = 1;
        break;
    case 5:
        ((unsigned int*)self)[0x6c] = 1;
        goto label_1558a4;
    case 6:
        ((unsigned int*)self)[0x6c] = 1;
        goto label_155892;
    case 7:
        ((unsigned int*)self)[0x6c] = 1;
        goto label_15589c;
    default:
        goto label_1558a4;
    }
label_1558a0:
    ((unsigned int*)self)[0x74] = 1;
label_1558a4:
    ((unsigned int*)self)[0x76] = 8;
    v1 = param1[2] & 0xf;
    if (8 <= v1)
        v1 = 8;
    ((uint32_t*)self)[0x75] = v1;
    if ((std::memcmp((void*)((uintptr_t)self + 0xf19), param1, 3)) &&
        (std::memcpy((void*)((uintptr_t)self + 0xf19), param1, 3), ((int32_t*)self)[0x75])) {
        dependency_CCan_HandleAC(self);
        return;
    }
    return;
label_15589c:
    ((unsigned int*)self)[0x73] = 1;
    goto label_1558a0;
label_155892:
    ((unsigned int*)self)[0x73] = 1;
    goto label_1558a4;
}
// 0x155b94 CCanAccordLowXbs::DealAC
extern "C" void climate_CCanAccordLowXbs_DealAC([[maybe_unused]] void* self,
                                                [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint8_t* v2;

    v2 = &((uint8_t*)self)[0x10a0];
    *v2 = (*v2 & 0x7f) | (*param1 & 0x80);
    ((uint8_t*)self)[0x10a1] = (((uint8_t*)self)[0x10a1] & 0xef) | (param1[1] & 0x10);
    if ((std::memcmp(v2, param1, 5)) && (param1[1] & 0x10)) {
        std::memcpy(v2, param1, 5);
        std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
        ((unsigned int*)self)[0x61] = 1;
        ((uint32_t*)self)[99] = (*param1 & 0x7f) >> 6;
        ((uint32_t*)self)[100] = (*param1 & 0x3f) >> 5;
        ((uint32_t*)self)[0x66] = (*param1 & 0xf) >> 3;
        ((uint32_t*)self)[0x67] = (*param1 & 7) >> 2;
        ((uint32_t*)self)[0x69] = *param1 & 1;
        ((uint32_t*)self)[0x72] = (uint32_t)(param1[1] >> 7);
        ((uint32_t*)self)[0x73] = (param1[1] & 0x7f) >> 6;
        ((uint32_t*)self)[0x74] = (param1[1] & 0x3f) >> 5;
        v1 = param1[1];
        ((uint32_t*)self)[0x75] = v1 & 0xf;
        if (8 <= (v1 & 0xf))
            ((unsigned int*)self)[0x75] = 7;
        ((uint32_t*)self)[0x77] = (uint32_t)param1[2];
        ((uint32_t*)self)[0x78] = (uint32_t)param1[3];
        ((uint32_t*)self)[0x6c] = (uint32_t)(param1[4] >> 7);
        v1 = param1[4];
        dependency_CCanAccordLowXbs_Temp2Str(self, 1, v1 & 1, 1);
        dependency_CCanAccordLowXbs_Temp2Str(self, 0, v1 & 1, 1);
        dependency_CCan_HandleAC(self);
        return;
    }
    return;
}
// 0x158910 CCanCcWingle::DealAC
extern "C" void climate_CCanCcWingle_DealAC([[maybe_unused]] void* self,
                                            [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint32_t value;

    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[0x62] = (uint32_t)(*param1 >> 7);
    ((uint32_t*)self)[99] = (*param1 & 0x7f) >> 6;
    ((uint32_t*)self)[100] = (*param1 & 0x3f) >> 5;
    ((uint32_t*)self)[0x66] = (*param1 & 0xf) >> 3;
    ((uint32_t*)self)[0x67] = (*param1 & 7) >> 2;
    ((uint32_t*)self)[0x69] = (*param1 & 3) >> 1;
    ((uint32_t*)self)[0x6c] = *param1 & 1;
    switch (param1[1]) {
    case 1:
        goto label_158990;
    case 2:
        goto label_15899a;
    case 3:
        goto label_15899e;
    case 4:
        ((unsigned int*)self)[0x6f] = 1;
        break;
    case 5:
        ((unsigned int*)self)[0x6f] = 1;
        goto label_1589a2;
    case 6:
        ((unsigned int*)self)[0x6f] = 1;
        goto label_158990;
    case 7:
        ((unsigned int*)self)[0x6f] = 1;
        goto label_15899a;
    default:
        goto label_1589a2;
    }
label_15899e:
    ((unsigned int*)self)[0x74] = 1;
label_1589a2:
    v1 = param1[2];
    ((uint32_t*)self)[0x75] = v1 & 0xf;
    if (8 <= (v1 & 0xf))
        ((unsigned int*)self)[0x75] = 7;
    ((uint32_t*)self)[0x77] = (uint32_t)param1[3];
    ((uint32_t*)self)[0x78] = (uint32_t)param1[4];
    dependency_CCanCcWingle_Temp2Str(self, 1);
    dependency_CCanCcWingle_Temp2Str(self, 0);
    if ((std::memcmp((void*)((uintptr_t)self + 0xf18), param1, 5)) &&
        (std::memcpy((void*)((uintptr_t)self + 0xf18), param1, 5), ((int32_t*)self)[0x75]))
        dependency_CCan_HandleAC(self);
    ((unsigned int*)self)[0x117] = 0;
    ((unsigned int*)self)[0x114] = 1;
    ((unsigned int*)self)[0x115] = 1;
    v1 = param1[5];
    ((uint32_t*)self)[0x116] = v1 & 0x7f;
    if ((int8_t)param1[5] <= -1)
        ((int32_t*)self)[0x116] = -(v1 & 0x7f);
    value = ((int32_t*)self)[0x116] * 10;
    ((uint32_t*)self)[0x116] = value;
    __android_log_print(3, "[lgb]CanNative", "m_OutTemp.Val = %d", value);
    ;
    return;
label_15899a:
    ((unsigned int*)self)[0x73] = 1;
    goto label_15899e;
label_158990:
    ((unsigned int*)self)[0x73] = 1;
    goto label_1589a2;
}
// 0x158f20 CCanTeanaOld::DealAC
extern "C" void climate_CCanTeanaOld_DealAC([[maybe_unused]] void* self,
                                            [[maybe_unused]] uint8_t* param1) {
    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[0x77] = (uint32_t)*param1;
    ((uint32_t*)self)[0x78] = (uint32_t)param1[1];
    dependency_CCanTeanaOld_Temp2Str(self, 1);
    dependency_CCanTeanaOld_Temp2Str(self, 0);
    ((uint32_t*)self)[0x75] = (param1[2] & 0x3f) >> 3;
    switch (param1[2] & 7) {
    case 2:
        ((unsigned int*)self)[0x74] = 1;
        goto label_158f7a;
    case 1:
    label_158f7a:
        ((unsigned int*)self)[0x73] = 1;
        break;
    case 3:
        ((unsigned int*)self)[0x74] = 1;
        break;
    case 4:
        ((unsigned int*)self)[0x74] = 1;
        goto label_158f8a;
    case 5:
    label_158f8a:
        ((unsigned int*)self)[0x6f] = 1;
    }
    ((uint32_t*)self)[0x69] = (param1[3] & 0x7f) >> 6;
    ((uint32_t*)self)[0x6c] = (param1[3] & 0x3f) >> 5;
    ((uint32_t*)self)[0x67] = (param1[3] & 0x1f) >> 4;
    ((uint32_t*)self)[100] = (param1[3] & 0xf) >> 3;
    ((uint32_t*)self)[0x66] = (param1[3] & 3) >> 1;
    ((uint32_t*)self)[99] = param1[3] & 1;
    if (!std::memcmp((void*)((uintptr_t)self + 0xf9c), param1, 4))
        return;
    std::memcpy((void*)((uintptr_t)self + 0xf9c), param1, 4);
    dependency_CCan_HandleAC(self);
    return;
}
// 0x159a80 CCanJACRefineWc::DealAC
extern "C" void climate_CCanJACRefineWc_DealAC([[maybe_unused]] void* self,
                                               [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] uint32_t v2;

    std::memset((void*)((uintptr_t)self + 0x450), 0, 0x10);
    ((unsigned int*)self)[0x114] = 1;
    ((unsigned int*)self)[0x115] = 1;
    ((int32_t*)self)[0x116] = (uint32_t)param1[0xb] * 5 + -400;
    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[0x62] = (*param1 & 0x7f) >> 6;
    v2 = (*param1 & 0xf) >> 3;
    ((uint32_t*)self)[0x67] = (*param1 & 7) >> 2;
    ((uint32_t*)self)[99] = *param1 & 1;
    ((uint32_t*)self)[100] = (param1[1] & 0x1f) >> 4;
    ((uint32_t*)self)[0x66] = (param1[1] & 0xf) >> 3;
    ((uint32_t*)self)[0x69] = (param1[2] & 0x3f) >> 5;
    ((uint32_t*)self)[0x6c] = (param1[2] & 0x1f) >> 4;
    ((uint32_t*)self)[0x7a] = (param1[2] & 0xf) >> 2;
    ((uint32_t*)self)[0x79] = param1[2] & 3;
    ((unsigned int*)self)[0x74] = 0;
    ((unsigned int*)self)[0x73] = 0;
    ((unsigned int*)self)[0x6f] = 0;
    ((unsigned int*)self)[0x87] = 0;
    switch (param1[4]) {
    case 1:
        ((unsigned int*)self)[0x87] = 1;
        break;
    case 3:
        goto label_159b68;
    case 5:
        goto label_159b64;
    case 6:
        goto label_159b5a;
    case 0xb:
        ((unsigned int*)self)[0x6f] = 1;
        break;
    case 0xc:
        ((unsigned int*)self)[0x6f] = 1;
        goto label_159b68;
    case 0xd:
        ((unsigned int*)self)[0x6f] = 1;
    label_159b5a:
        ((unsigned int*)self)[0x73] = 1;
        break;
    case 0xe:
        ((unsigned int*)self)[0x6f] = 1;
    label_159b64:
        ((unsigned int*)self)[0x73] = 1;
    label_159b68:
        ((unsigned int*)self)[0x74] = 1;
    }
    v1 = param1[5] & 0xf;
    if (8 <= v1)
        v1 = 8;
    ((uint32_t*)self)[0x75] = v1;
    ((unsigned int*)self)[0x76] = 8;
    if (dependency_CCan_GetCanSubType(self) == 4)
        ((unsigned int*)self)[0x76] = 7;
    ((uint32_t*)self)[0x77] = (uint32_t)param1[6];
    ((uint32_t*)self)[0x78] = (uint32_t)param1[7];
    dependency_CCanJACRefineWc_Temp2Str(self, 1);
    dependency_CCanJACRefineWc_Temp2Str(self, 0);
    if (!std::memcmp((void*)((uintptr_t)self + 0x1064), param1, 0xb))
        return;
    std::memcpy((void*)((uintptr_t)self + 0x1064), param1, 0xb);
    if (!((int32_t*)self)[0x62])
        v2 = 0;
    if (!v2)
        return;
    dependency_CCan_HandleAC(self);
    return;
}
// 0x15b93c CCanChrOthXbs::DealAC
extern "C" void climate_CCanChrOthXbs_DealAC([[maybe_unused]] void* self,
                                             [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint32_t v2;

    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[0x62] = (uint32_t)(*param1 >> 7);
    ((uint32_t*)self)[99] = (*param1 & 0x7f) >> 6;
    v2 = (*param1 & 0x3f) >> 4;
    if (v2 != 1) {
        if (v2 == 2)
            ((unsigned int*)self)[0x65] = 1;
    } else {
        ((unsigned int*)self)[100] = 1;
    }
    ((uint32_t*)self)[0x66] = (*param1 & 0xf) >> 3;
    ((uint32_t*)self)[0x67] = (*param1 & 7) >> 2;
    ((uint32_t*)self)[0x6c] = (*param1 & 3) >> 1;
    ((uint32_t*)self)[0x69] = *param1 & 1;
    v1 = param1[1] >> 5;
    if (v1 != 1) {
        if (v1 != 2) {
            if (v1 != 3) {
                if (v1 != 4) {
                    if (v1 == 7) {
                        ((unsigned int*)self)[0x87] = 1;
                        ((unsigned int*)self)[0x66] = 1;
                    }
                    goto label_15b9e8;
                }
            } else {
                ((unsigned int*)self)[0x74] = 1;
            }
            ((unsigned int*)self)[0x73] = 1;
            goto label_15b9e8;
        }
    } else {
        ((unsigned int*)self)[0x72] = 1;
    }
    ((unsigned int*)self)[0x74] = 1;
label_15b9e8:
    ((uint32_t*)self)[0x75] = param1[1] & 7;
    ((uint32_t*)self)[0x77] = (uint32_t)param1[2];
    ((uint32_t*)self)[0x78] = (uint32_t)param1[3];
    ((uint32_t*)self)[0x6b] = (uint32_t)(param1[4] >> 7);
    dependency_CCanChrOthXbs_Temp2Str(self, 1, param1[4] & 1);
    dependency_CCanChrOthXbs_Temp2Str(self, 0, param1[4] & 1);
    ((uint32_t*)self)[0x79] = (uint32_t)(param1[5] >> 4);
    ((uint32_t*)self)[0x7a] = param1[5] & 0xf;
    if (std::memcmp((void*)((uintptr_t)self + 0x14eb9), param1, 6)) {
        std::memcpy((void*)((uintptr_t)self + 0x14eb9), param1, 6);
        dependency_CCan_HandleAC(self);
        return;
    }
    return;
}
// 0x15c3c0 CCanLexusIs250::DealAC
extern "C" unsigned int climate_CCanLexusIs250_DealAC([[maybe_unused]] void* self,
                                                      [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] unsigned int v2;

    if (!std::memcmp(param1, (void*)((uintptr_t)self + 4000), 5))
        return 0;
    std::memcpy((void*)((uintptr_t)self + 4000), param1, 5);
    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    v2 = 1;
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[0x62] = (uint32_t)(*param1 >> 7);
    ((uint32_t*)self)[99] = (*param1 & 0x7f) >> 6;
    v1 = (*param1 & 0x3f) >> 4;
    if (v1) {
        if (v1 != 1) {
            if (v1 == 2)
                ((unsigned int*)self)[0x65] = 1;
            goto label_15c424;
        }
        v2 = 0;
    }
    ((unsigned int*)self)[100] = v2;
label_15c424:
    ((uint32_t*)self)[0x66] = (*param1 & 0xf) >> 3;
    ((uint32_t*)self)[0x67] = (*param1 & 7) >> 2;
    ((uint32_t*)self)[0x72] = (uint32_t)(param1[1] >> 7);
    ((uint32_t*)self)[0x73] = (param1[1] & 0x7f) >> 6;
    ((uint32_t*)self)[0x74] = (param1[1] & 0x3f) >> 5;
    ((uint32_t*)self)[0x75] = param1[1] & 7;
    ((uint32_t*)self)[0x77] = (uint32_t)param1[2];
    ((uint32_t*)self)[0x78] = (uint32_t)param1[3];
    ((uint32_t*)self)[0x6c] = (uint32_t)(param1[4] >> 7);
    ((uint32_t*)self)[0x69] = (param1[4] & 0x7f) >> 6;
    ((uint32_t*)self)[0x95] = (param1[4] & 0x3f) >> 5;
    dependency_CCanLexusIs250_Temp2Str(self, 1, param1[4] & 1);
    dependency_CCanLexusIs250_Temp2Str(self, 0, param1[4] & 1);
    dependency_CCan_HandleAC(self);
    return 0;
}
// 0x15cfd8 CCanAccord8::_DealAC
extern "C" unsigned int climate_CCanAccord8__DealAC([[maybe_unused]] void* self,
                                                    [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] uint8_t v1;

    if (!std::memcmp(param1, (void*)((uintptr_t)self + 0x1124), 4))
        return 0;
    std::memcpy((void*)((uintptr_t)self + 0x1124), param1, 4);
    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[99] = (uint32_t)(*param1 >> 7);
    ((uint32_t*)self)[0x75] = (*param1 & 0x3f) >> 3;
    v1 = *param1 & 7;
    if (v1 != 1) {
        if (v1 != 2) {
            if (v1 != 3) {
                if (v1 != 4)
                    goto label_15d04c;
                ((unsigned int*)self)[0x6f] = 1;
            }
        } else {
            ((unsigned int*)self)[0x73] = 1;
        }
        ((unsigned int*)self)[0x74] = 1;
    } else {
        ((unsigned int*)self)[0x73] = 1;
    }
label_15d04c:
    ((uint32_t*)self)[0x77] = (uint32_t)param1[1];
    ((uint32_t*)self)[0x78] = (uint32_t)param1[2];
    dependency_CCanAccord8_Temp2Str(self, 1);
    dependency_CCanAccord8_Temp2Str(self, 0);
    ((uint32_t*)self)[0x66] = (uint32_t)(param1[3] >> 7);
    dependency_CCan_HandleAC(self);
    return 0;
}
// 0x15d760 CCanRenaul::DealAC
extern "C" void climate_CCanRenaul_DealAC([[maybe_unused]] void* self,
                                          [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] uint8_t v1;

    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[0x62] = (uint32_t)(*param1 >> 7);
    ((uint32_t*)self)[99] = (*param1 & 0x7f) >> 6;
    ((uint32_t*)self)[100] = (*param1 & 0x3f) >> 5;
    ((uint32_t*)self)[0x66] = (*param1 & 0xf) >> 3;
    ((uint32_t*)self)[0x67] = (*param1 & 7) >> 2;
    ((uint32_t*)self)[0x6c] = (*param1 & 3) >> 1;
    ((uint32_t*)self)[0x6f] = (uint32_t)(param1[1] >> 7);
    ((uint32_t*)self)[0x73] = (param1[1] & 0x7f) >> 6;
    ((uint32_t*)self)[0x74] = (param1[1] & 0x3f) >> 5;
    v1 = param1[1];
    param1[1] = v1 & 0xef;
    ((uint32_t*)self)[0x75] = v1 & 0xf;
    ((unsigned int*)self)[0x76] = 8;
    ((uint32_t*)self)[0x77] = (uint32_t)param1[2];
    ((uint32_t*)self)[0x78] = (uint32_t)param1[3];
    dependency_CCanRenaul_Temp2Str(self, 1);
    dependency_CCanRenaul_Temp2Str(self, 0);
    ((uint32_t*)self)[0x69] = (param1[4] & 0x7f) >> 6;
    if ((std::memcmp((void*)((uintptr_t)self + 0xf61), param1, 5)) &&
        (std::memcpy((void*)((uintptr_t)self + 0xf61), param1, 5), ((int32_t*)self)[0x62])) {
        dependency_CCan_HandleAC(self);
        return;
    }
    return;
}
// 0x15e0a8 CCanCadillacWithCD::DealAC
extern "C" void climate_CCanCadillacWithCD_DealAC([[maybe_unused]] void* self,
                                                  [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] unsigned int v2;

    v1 = ((uint8_t*)self)[0xfd2];
    if (!std::memcmp(param1, (void*)((uintptr_t)self + 0xfca), v1))
        return;
    std::memcpy((void*)((uintptr_t)self + 0xfca), param1, v1);
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[0x62] = (uint32_t)(*param1 >> 7);
    ((uint32_t*)self)[99] = (*param1 & 0x7f) >> 6;
    ((uint32_t*)self)[100] = (*param1 & 0x3f) >> 5;
    if (*param1 & 0x10)
        v2 = 3;
    else {
        v2 = (*param1 & 8) ? 1 : 0;
        ;
    }
    ((unsigned int*)self)[0x66] = v2;
    ((uint32_t*)self)[0x67] = (*param1 & 7) >> 2;
    ((uint32_t*)self)[0x6c] = (*param1 & 3) >> 1;
    ((uint32_t*)self)[0x69] = *param1 & 1;
    ((uint32_t*)self)[0x72] = (uint32_t)(param1[1] >> 7);
    ((uint32_t*)self)[0x73] = (param1[1] & 0x7f) >> 6;
    ((uint32_t*)self)[0x74] = (param1[1] & 0x3f) >> 5;
    v1 = param1[1];
    ((uint32_t*)self)[0x75] = v1 & 0xf;
    ((uint32_t*)self)[0x77] = (uint32_t)param1[2];
    ((uint32_t*)self)[0x78] = (uint32_t)param1[3];
    ((uint32_t*)self)[0x65] = (uint32_t)(param1[4] >> 7);
    ((uint32_t*)self)[0x79] = (param1[4] & 0x3f) >> 4;
    ((uint32_t*)self)[0x6a] = (param1[4] & 0xf) >> 3;
    ((uint32_t*)self)[0x7a] = param1[4] & 3;
    ((uint32_t*)self)[0x6b] = (param1[4] & 7) >> 2;
    dependency_CCanCadillacWithCD_Temp2Str(self, 1);
    dependency_CCanCadillacWithCD_Temp2Str(self, 0);
    if (6 <= ((uint8_t*)self)[0xfd2]) {
        ((uint32_t*)self)[0x9b] = (param1[5] & 0x3f) >> 4;
        ((uint32_t*)self)[0x9c] = param1[5] & 3;
    }
    if (0 <= (int32_t)((uint32_t)v1 << 0x1b))
        return;
    dependency_CCan_HandleAC(self);
    return;
}
// 0x15ee54 CCanVenuciaD60::DealAC
extern "C" void climate_CCanVenuciaD60_DealAC([[maybe_unused]] void* self,
                                              [[maybe_unused]] uint8_t* param1) {
    alignas(8) uint8_t stackStorage[32];
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] int32_t* v2;
    auto& v3 = *reinterpret_cast<uint8_t**>(stackStorage + 0);
    auto& v4 = *reinterpret_cast<unsigned int*>(stackStorage + 4);
    auto& v5 = *reinterpret_cast<int32_t*>(stackStorage + 8);

    v2 = (&__stack_chk_guard);
    v5 = *(&__stack_chk_guard);
    v3 = param1;
    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[0x6b] = (uint32_t)(*param1 >> 7);
    ((uint32_t*)self)[99] = (*param1 & 0x7f) >> 6;
    ((uint32_t*)self)[100] = (*param1 & 0x1f) >> 4;
    ((uint32_t*)self)[0x66] = (*param1 & 0xf) >> 3;
    ((uint32_t*)self)[0x67] = (*param1 & 7) >> 2;
    ((uint32_t*)self)[0x69] = (*param1 & 3) >> 1;
    ((uint32_t*)self)[0x6c] = *param1 & 1;
    v1 = param1[1];
    if (v1 != 1) {
        if (v1 != 2) {
            if (v1 != 3) {
                if (v1 != 4) {
                    if (v1 == 5)
                        ((unsigned int*)self)[0x6f] = 1;
                    goto label_15eeea;
                }
                ((unsigned int*)self)[0x6f] = 1;
            }
        } else {
            ((unsigned int*)self)[0x73] = 1;
        }
        ((unsigned int*)self)[0x74] = 1;
    } else {
        ((unsigned int*)self)[0x73] = 1;
    }
label_15eeea:
    ((uint32_t*)self)[0x75] = param1[2] & 7;
    ((uint32_t*)self)[0x77] = (uint32_t)param1[3];
    ((uint32_t*)self)[0x78] = (uint32_t)param1[4];
    dependency_CCanVenuciaD60_Temp2Str(self, 1);
    dependency_CCanVenuciaD60_Temp2Str(self, 0);
    v3 = NULL;
    v4 = 0;
    std::memcpy(&v3, param1, 5);
    if ((std::memcmp((void*)((uintptr_t)self + 0xf19), &v3, 5)) &&
        (std::memcpy((void*)((uintptr_t)self + 0xf19), &v3, 5), ((int32_t*)self)[0x75])) {
        if (v5 == *v2) {
            dependency_CCan_HandleAC(self);
            return;
        }
    } else if (v5 == *v2)
        return;
    __stack_chk_fail();
}
// 0x160134 CCanGolfBaseXp::Deal_AC
extern "C" void climate_CCanGolfBaseXp_Deal_AC([[maybe_unused]] void* self,
                                               [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] bool v2;
    [[maybe_unused]] uint8_t v3;

    v1 = param1[1];
    param1[1] = v1 & 0xef;
    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[0x62] = (uint32_t)(*param1 >> 7);
    ((uint32_t*)self)[99] = (*param1 & 0x7f) >> 6;
    ((uint32_t*)self)[100] = (*param1 & 0x3f) >> 5;
    ((uint32_t*)self)[0x66] = (*param1 & 0xf) >> 3;
    ((uint32_t*)self)[0x67] = (*param1 & 7) >> 2;
    ((uint32_t*)self)[0x68] = (*param1 & 3) >> 1;
    ((uint32_t*)self)[0x6a] = *param1 & 1;
    ((uint32_t*)self)[0x72] = (uint32_t)(param1[1] >> 7);
    ((uint32_t*)self)[0x73] = (param1[1] & 0x7f) >> 6;
    ((uint32_t*)self)[0x74] = (param1[1] & 0x3f) >> 5;
    ((uint32_t*)self)[0x75] = param1[1] & 7;
    ((uint32_t*)self)[0x77] = (uint32_t)param1[2];
    ((uint32_t*)self)[0x78] = (uint32_t)param1[3];
    ((uint32_t*)self)[0x6c] = (uint32_t)(param1[4] >> 7);
    ((uint32_t*)self)[0x69] = (param1[4] & 0x7f) >> 6;
    ((uint32_t*)self)[0x65] = (param1[4] & 0x3f) >> 5;
    ((uint32_t*)self)[0x6b] = (param1[4] & 0xf) >> 3;
    v3 = param1[4];
    ((uint32_t*)self)[0x79] = (param1[5] & 0x3f) >> 4;
    v3 &= 1;
    ((uint32_t*)self)[0x7a] = param1[5] & 3;
    ((uint32_t*)self)[0x6c] = (param1[5] & 0xf) >> 3;
    dependency_CCanGolfBaseXp_Temp2Str(self, 1, v3);
    dependency_CCanGolfBaseXp_Temp2Str(self, 0, v3);
    std::memset((void*)((uintptr_t)self + 0x12cc), 0, 0xb);
    ((char*)self)[0x12cc] = 1;
    ((char*)self)[0x12cd] = 1;
    ((uint8_t*)self)[0x12d1] = (uint8_t)(((uint32_t)param1[4] << 0x1d) >> 0x1f);
    ((uint8_t*)self)[0x12d0] = param1[5] >> 7;
    ((char*)self)[0x12cf] = (int8_t)((unsigned int*)self)[0x65];
    ((uint8_t*)self)[0x12ce] = param1[6] & 3;
    ((uint32_t*)self)[0x90] = (uint32_t)param1[7];
    dependency_CCanGolfBaseXp_RTemp2Str(self, v3);
    std::memset((void*)((uintptr_t)self + 0x1438), 0, 0x2c);
    ((unsigned int*)self)[0x50e] = 1;
    ((unsigned int*)self)[0x50f] = 1;
    ((uint32_t*)self)[0x510] = (uint32_t)(param1[8] >> 7);
    ((uint32_t*)self)[0x515] = (param1[8] & 0x7f) >> 4;
    ((uint32_t*)self)[0x516] = (param1[8] & 0xf) >> 1;
    ((uint32_t*)self)[0x518] = (uint32_t)(param1[9] >> 7);
    ((uint32_t*)self)[0x512] = (param1[9] & 0x7f) >> 6;
    ((uint32_t*)self)[0x513] = (param1[9] & 0x3f) >> 5;
    ((uint32_t*)self)[0x511] = (param1[9] & 0x1f) >> 4;
    ((uint32_t*)self)[0x514] = param1[9] & 0xf;
    v2 = 0;
    if ((std::memcmp((void*)((uintptr_t)self + 0x14b8), param1, 7)) &&
        (std::memcpy((void*)((uintptr_t)self + 0x14b8), param1, 7), v2 = 0,
         (int32_t)((uint32_t)v1 << 0x1b) < 0)) {
        if (((char*)self)[0x14c2])
            v2 = 1;
        else {
            v2 = 0;
        }
    }
    if ((!(param1[6] & 4)) && (!v2))
        return;
    dependency_CCan_HandleAC(self);
    return;
}
// 0x1618c4 CCanMZD6_Xbs::DealAC
extern "C" void climate_CCanMZD6_Xbs_DealAC([[maybe_unused]] void* self,
                                            [[maybe_unused]] uint8_t* param1) {
    alignas(8) uint8_t stackStorage[32];
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] int32_t* v2;
    [[maybe_unused]] int32_t v3;
    auto& v4 = *reinterpret_cast<uint8_t**>(stackStorage + 0);
    auto& v5 = *reinterpret_cast<unsigned int*>(stackStorage + 4);
    auto& v6 = *reinterpret_cast<int32_t*>(stackStorage + 8);

    v2 = (&__stack_chk_guard);
    v6 = *(&__stack_chk_guard);
    v4 = param1;
    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[0x62] = (uint32_t)(*param1 >> 7);
    ((uint32_t*)self)[99] = (*param1 & 0x7f) >> 6;
    ((uint32_t*)self)[0x6d] = (*param1 & 0x3f) >> 5;
    ((uint32_t*)self)[0x66] = (*param1 & 0x1f) >> 4;
    ((uint32_t*)self)[0x6c] = (*param1 & 0xf) >> 3;
    ((uint32_t*)self)[0x69] = (*param1 & 7) >> 2;
    ((uint32_t*)self)[0x67] = (*param1 & 3) >> 1;
    ((int32_t*)self)[100] = 1 - (*param1 & 1);
    ((uint32_t*)self)[0x6f] = (param1[1] & 0x7f) >> 6;
    ((uint32_t*)self)[0x73] = (param1[1] & 0x3f) >> 5;
    ((uint32_t*)self)[0x74] = (param1[1] & 0x1f) >> 4;
    v1 = param1[1];
    ((unsigned int*)self)[0x114] = 1;
    ((unsigned int*)self)[0x115] = 1;
    ((uint32_t*)self)[0x75] = v1 & 0xf;
    ((unsigned int*)self)[0x117] = 0;
    v1 = param1[4];
    ((uint32_t*)self)[0x116] = v1 & 0x7f;
    if ((int8_t)param1[4] <= -1)
        ((int32_t*)self)[0x116] = -(v1 & 0x7f);
    if ((0x80 <= ((int32_t*)self)[0x116] + 0x28U) || (!(param1[1] & 0x80)))
        v3 = -1000;
    else {
        v3 = ((int32_t*)self)[0x116] * 10;
    }
    ((int32_t*)self)[0x116] = v3;
    __android_log_print(3, "[lgb]CanNative", "m_OutTemp.Val = %d", ((uint32_t*)self)[0x116]);
    ((uint32_t*)self)[0x77] = (uint32_t)param1[2];
    ((uint32_t*)self)[0x78] = (uint32_t)param1[3];
    dependency_CCanMZD6_Xbs_Temp2Str(self, 1);
    dependency_CCanMZD6_Xbs_Temp2Str(self, 0);
    v4 = NULL;
    v5 = 0;
    std::memcpy(&v4, param1, 4);
    if ((std::memcmp((void*)((uintptr_t)self + 0xf30), &v4, 4)) &&
        (std::memcpy((void*)((uintptr_t)self + 0xf30), &v4, 4), 1 <= ((int32_t*)self)[0x75])) {
        if (v6 == *v2) {
            dependency_CCan_HandleAC(self);
            return;
        }
    } else if (v6 == *v2)
        return;
    __stack_chk_fail();
}
// 0x161e8c CCanSailDtT60Rzc::DealAC
extern "C" void climate_CCanSailDtT60Rzc_DealAC([[maybe_unused]] void* self,
                                                [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] uint8_t v1;

    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[0x62] = (uint32_t)(*param1 >> 7);
    ((uint32_t*)self)[99] = (*param1 & 0x7f) >> 6;
    ((uint32_t*)self)[100] = (*param1 & 0x3f) >> 5;
    ((uint32_t*)self)[0x66] = (*param1 & 0xf) >> 3;
    ((uint32_t*)self)[0x69] = (*param1 & 3) >> 1;
    ((uint32_t*)self)[0x6c] = *param1 & 1;
    switch (param1[1]) {
    case 1:
        ((unsigned int*)self)[0x73] = 1;
        break;
    case 2:
        ((unsigned int*)self)[0x73] = 1;
        goto label_161f00;
    case 3:
    label_161f00:
        ((unsigned int*)self)[0x74] = 1;
        break;
    case 4:
        ((unsigned int*)self)[0x72] = 1;
        goto label_161f00;
    case 5:
        ((unsigned int*)self)[0x72] = 1;
        break;
    case 6:
        ((unsigned int*)self)[0x95] = 1;
    }
    v1 = param1[2];
    ((unsigned int*)self)[0x76] = 8;
    ((uint32_t*)self)[0x75] = (uint32_t)v1;
    if (9 <= v1) {
        ((unsigned int*)self)[0x75] = 8;
        ((unsigned int*)self)[0x87] = 1;
    }
    ((uint32_t*)self)[0x77] = (uint32_t)param1[3];
    ((uint32_t*)self)[0x78] = (uint32_t)param1[3];
    dependency_CCanSailDtT60Rzc_Temp2Str(self, 1);
    dependency_CCanSailDtT60Rzc_Temp2Str(self, 0);
    if ((std::memcmp((void*)((uintptr_t)self + 0xf29), param1, 4)) &&
        (std::memcpy((void*)((uintptr_t)self + 0xf29), param1, 4), ((int32_t*)self)[0x75])) {
        dependency_CCan_HandleAC(self);
        return;
    }
    return;
}
// 0x162b60 CCanPSARzc::DealAC
extern "C" void climate_CCanPSARzc_DealAC([[maybe_unused]] void* self,
                                          [[maybe_unused]] uint8_t* param1) {
    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[0x62] = (uint32_t)(*param1 >> 7);
    ((uint32_t*)self)[99] = (*param1 & 0x7f) >> 6;
    ((uint32_t*)self)[100] = (*param1 & 0x3f) >> 5;
    ((uint32_t*)self)[0x65] = (*param1 & 0x1f) >> 4;
    ((uint32_t*)self)[0x66] = (*param1 & 0xf) >> 3;
    ((uint32_t*)self)[0x67] = (*param1 & 7) >> 2;
    ((uint32_t*)self)[0x69] = *param1 & 1;
    ((uint32_t*)self)[0x72] = (uint32_t)(param1[1] >> 7);
    ((uint32_t*)self)[0x73] = (param1[1] & 0x7f) >> 6;
    ((uint32_t*)self)[0x74] = (param1[1] & 0x3f) >> 5;
    ((uint32_t*)self)[0x75] = param1[1] & 0xf;
    ((uint32_t*)self)[0x77] = (uint32_t)param1[2];
    ((uint32_t*)self)[0x78] = (uint32_t)param1[3];
    ((uint32_t*)self)[0x6c] = (uint32_t)(param1[4] >> 7);
    ((uint32_t*)self)[0x6b] = (param1[4] & 0xf) >> 3;
    ((uint32_t*)self)[0x84] = (param1[4] & 1) ^ 1;
    ((int32_t*)self)[0x85] = (int32_t)param1[6] >> 6;
    dependency_CCanPSARzc_Temp2Str(self, 1);
    dependency_CCanPSARzc_Temp2Str(self, 0);
    ((uint32_t*)self)[0x8f] = (uint32_t)(param1[5] >> 7);
    if (!std::memcmp((void*)((uintptr_t)self + 0x18ca), param1, 7))
        return;
    if (dependency_CCan_GetCanSubType(self) != 5) {
        std::memcpy((void*)((uintptr_t)self + 0x18ca), param1, 7);
        if (!((int32_t*)self)[0x62])
            return;
        dependency_CCan_HandleAC(self);
        return;
    }
    return;
}
// 0x164f9c CCanToyotaRzc::DealAC
extern "C" void climate_CCanToyotaRzc_DealAC([[maybe_unused]] void* self,
                                             [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] uint8_t arg2;
    [[maybe_unused]] unsigned int v1;
    [[maybe_unused]] uint32_t value;
    [[maybe_unused]] uint32_t value_00;

    ((unsigned int*)self)[0x61] = 1;
    ((uint8_t**)self)[0x246] = param1;
    ((uint32_t*)self)[0x62] = (uint32_t)(*param1 >> 7);
    ((uint32_t*)self)[99] = (*param1 & 0x7f) >> 6;
    ((uint32_t*)self)[100] = (*param1 & 0x3f) >> 5;
    if (*param1 & 0x10)
        v1 = 3;
    else {
        v1 = (*param1 & 8) ? 1 : 0;
        ;
    }
    ((unsigned int*)self)[0x66] = v1;
    arg2 = 0;
    ((uint32_t*)self)[0x67] = (*param1 & 7) >> 2;
    ((uint32_t*)self)[0x68] = (*param1 & 3) >> 1;
    ((uint8_t**)self)[0x246] = &param1[1];
    ((uint32_t*)self)[0x71] = (param1[1] & 0x1f) >> 4;
    ((uint32_t*)self)[0x72] = (uint32_t)(param1[1] >> 7);
    ((uint32_t*)self)[0x73] = (param1[1] & 0x7f) >> 6;
    ((uint32_t*)self)[0x74] = (param1[1] & 0x3f) >> 5;
    ((uint32_t*)self)[0x75] = param1[1] & 7;
    ((uint32_t*)self)[0x77] = (uint32_t)param1[2];
    ((uint32_t*)self)[0x78] = (uint32_t)param1[3];
    value = ((uint32_t*)self)[0x3bf];
    if (5 <= (int32_t)value) {
        ((uint8_t**)self)[0x246] = &param1[4];
        ((uint32_t*)self)[0x6c] = (uint32_t)(param1[4] >> 7);
        ((uint32_t*)self)[0x69] = (param1[4] & 0x7f) >> 6;
        ((uint32_t*)self)[0x65] = (param1[4] & 0x3f) >> 5;
        ((uint32_t*)self)[0x6d] = (param1[4] & 0x1f) >> 4;
        ((uint32_t*)self)[0x6b] = (param1[4] & 0xf) >> 3;
        value = (param1[4] & 7) >> 2;
        ((uint32_t*)self)[0x6a] = value;
        arg2 = param1[4] & 1;
    }
    __android_log_print(3, "[lgb]CanNative", "AC1");
    dependency_CCanToyotaRzc_Temp2Str(self, 1, arg2);
    dependency_CCanToyotaRzc_Temp2Str(self, 0, arg2);
    ((uint32_t*)self)[0x90] = (uint32_t)param1[6];
    ((uint8_t**)self)[0x246] = &param1[7];
    ((uint32_t*)self)[0x94] = (uint32_t)(param1[7] >> 7);
    ((uint32_t*)self)[0xa3] = (param1[7] & 0x7f) >> 6;
    ((uint32_t*)self)[0xa4] = (param1[7] & 0x3f) >> 5;
    ((uint32_t*)self)[0xa0] = (param1[7] & 0x1f) >> 4;
    ((uint32_t*)self)[0xa1] = param1[7] & 0xf;
    ((uint32_t*)self)[0xa9] = (uint32_t)param1[8];
    dependency_CCanToyotaRzc_TempR2Str(self, 1, arg2);
    dependency_CCanToyotaRzc_TempR2Str(self, 0, arg2);
    if ((dependency_CCan_GetCanSubType(self) == 2) || (dependency_CCan_GetCanSubType(self) == 8))
        ((unsigned int*)self)[0x71] = 1;
    if ((((int32_t*)self)[0x71]) &&
        (((((((((int32_t*)self)[0x4b2] != ((int32_t*)self)[0x71] ||
               (((int32_t*)self)[99] != ((int32_t*)self)[0x4a4])) ||
              (((int32_t*)self)[0x66] != ((int32_t*)self)[0x4a7])) ||
             ((((int32_t*)self)[0x72] != ((int32_t*)self)[0x4b3] ||
               (((int32_t*)self)[0x73] != ((int32_t*)self)[0x4b4])))) ||
            ((((int32_t*)self)[0x74] != ((int32_t*)self)[0x4b5] ||
              ((((int32_t*)self)[0x75] != ((int32_t*)self)[0x4b6] ||
                (((int32_t*)self)[0x77] != ((int32_t*)self)[0x4b8])))))) ||
           (((int32_t*)self)[0x78] != ((int32_t*)self)[0x4b9])) ||
          (((((((int32_t*)self)[0x6c] != ((int32_t*)self)[0x4ad] ||
               (((int32_t*)self)[0x69] != ((int32_t*)self)[0x4aa])) ||
              (((int32_t*)self)[0x6b] != ((int32_t*)self)[0x4ac])) ||
             (((((int32_t*)self)[0x67] != ((int32_t*)self)[0x4a8] ||
                (((int32_t*)self)[100] != ((int32_t*)self)[0x4a5])) ||
               ((((int32_t*)self)[0x68] != ((int32_t*)self)[0x4a9] ||
                 ((((int32_t*)self)[0x65] != ((int32_t*)self)[0x4a6] ||
                   (((int32_t*)self)[0x6d] != ((int32_t*)self)[0x4ae])))))))) ||
            (((int32_t*)self)[0x6a] != ((int32_t*)self)[0x4ab]))))))
        dependency_CCan_HandleAC(self);
    ((unsigned int*)self)[0x70] = ((unsigned int*)self)[0x71];
    std::memcpy((void*)((uintptr_t)self + 0x1288), (void*)((uintptr_t)self + 0x184), 0x158);
    __android_log_print(3, "[lgb]CanNative", "AC2");
    return;
}
// 0x166184 CCanTouaregWc::DealAC
extern "C" void climate_CCanTouaregWc_DealAC([[maybe_unused]] void* self,
                                             [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] uint8_t v1;

    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[0x62] = (*param1 & 0x7f) >> 6;
    std::memset((void*)((uintptr_t)self + 0xf78), 0, 4);
    ((char*)self)[0xf78] = 1;
    ((char*)self)[0xf79] = 1;
    ((uint8_t*)self)[0xf7a] = *param1 & 3;
    v1 = param1[1];
    ((uint8_t*)self)[0xf7b] = (uint8_t)(((uint32_t)v1 << 0x1c) >> 0x1f);
    ((uint32_t*)self)[0x65] = (v1 & 0xf) >> 3;
    if (dependency_Can_GetFsCanTp() == 0x136) {
        ((uint32_t*)self)[0x9d] = (uint32_t)(param1[2] >> 7);
        ((uint32_t*)self)[0xa7] = (param1[2] & 0x7f) >> 6;
    }
    v1 = param1[4];
    if (v1 == 1) {
        ((unsigned int*)self)[0x66] = 1;
        goto label_166256;
    }
    if (v1 == 3)
        goto label_166252;
    if (v1 != 5) {
        if (v1 != 6) {
            if (v1 == 0xb) {
                ((unsigned int*)self)[0x72] = 1;
                goto label_166256;
            }
            if (v1 != 0xc) {
                if (v1 == 0xd) {
                    ((unsigned int*)self)[0x72] = 1;
                    goto label_16623e;
                }
                if (v1 != 0xe)
                    goto label_166256;
                ((unsigned int*)self)[0x72] = 1;
                ((unsigned int*)self)[0x73] = 1;
            } else {
                ((unsigned int*)self)[0x72] = 1;
            }
        label_166252:
            ((unsigned int*)self)[0x74] = 1;
            goto label_166256;
        }
    } else {
        ((unsigned int*)self)[0x74] = 1;
    }
label_16623e:
    ((unsigned int*)self)[0x73] = 1;
label_166256:
    v1 = param1[5];
    ((uint32_t*)self)[0x75] = v1 & 0xf;
    if (9 <= (v1 & 0xf))
        ((unsigned int*)self)[0x75] = 8;
    ((uint32_t*)self)[0x77] = (uint32_t)param1[6];
    ((uint32_t*)self)[0x78] = (uint32_t)param1[7];
    dependency_CCanTouaregWc_Temp2Str(self, 1);
    dependency_CCanTouaregWc_Temp2Str(self, 0);
    if ((std::memcmp((void*)((uintptr_t)self + 0xfdc), param1, 0xb)) &&
        (std::memcpy((void*)((uintptr_t)self + 0xfdc), param1, 0xb), ((int32_t*)self)[0x62])) {
        dependency_CCan_HandleAC(self);
        return;
    }
    return;
}
// 0x166a64 CCanQorosDj::DealAC
extern "C" unsigned int climate_CCanQorosDj_DealAC([[maybe_unused]] void* self,
                                                   [[maybe_unused]] uint8_t* param1) {
    if (!std::memcmp(param1, (void*)((uintptr_t)self + 0xf9c), 5))
        return 0;
    std::memcpy((void*)((uintptr_t)self + 0xf9c), param1, 5);
    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((unsigned int*)self)[0x61] = 1;
    ((int32_t*)self)[100] = 1 - (uint32_t)(param1[1] >> 7);
    ((uint32_t*)self)[0x6c] = (param1[1] & 0x7f) >> 6;
    ((uint32_t*)self)[0x69] = (param1[1] & 0x3f) >> 5;
    ((uint32_t*)self)[0x74] = (param1[1] & 0x1f) >> 4;
    ((uint32_t*)self)[0x73] = (param1[1] & 0xf) >> 3;
    ((uint32_t*)self)[0x66] = (param1[1] & 7) >> 2;
    ((uint32_t*)self)[99] = param1[1] & 1;
    ((uint32_t*)self)[0x68] = (uint32_t)(param1[2] >> 7);
    ((uint32_t*)self)[0x67] = (param1[2] & 0x7f) >> 6;
    ((uint32_t*)self)[0x75] = param1[2] & 0xf;
    ((uint32_t*)self)[0x77] = (uint32_t)param1[3];
    ((uint32_t*)self)[0x78] = (uint32_t)param1[4];
    dependency_CCanQorosDj_Temp2Str(self, 1);
    dependency_CCanQorosDj_Temp2Str(self, 0);
    dependency_CCan_HandleAC(self);
    return 0;
}
// 0x1670fc CCanAlsvinV7Wc::DealAC
extern "C" void climate_CCanAlsvinV7Wc_DealAC([[maybe_unused]] void* self,
                                              [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] int32_t v1;
    [[maybe_unused]] uint32_t v2;

    std::memset((void*)((uintptr_t)self + 0x450), 0, 0x10);
    ((unsigned int*)self)[0x114] = 1;
    ((unsigned int*)self)[0x115] = 1;
    if ((param1[0xb]))
        v1 = (uint32_t)param1[0xb] * 10 + -400;
    else {
        v1 = -1000;
    }
    ((int32_t*)self)[0x116] = v1;
    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[0x62] = (*param1 & 0x7f) >> 6;
    ((uint32_t*)self)[99] = (param1[1] & 0x7f) >> 6;
    ((uint32_t*)self)[0x69] = (param1[2] & 0x3f) >> 5;
    ((uint32_t*)self)[0x6c] = (param1[2] & 0x1f) >> 4;
    ((unsigned int*)self)[0x74] = 0;
    ((unsigned int*)self)[0x73] = 0;
    ((unsigned int*)self)[0x6f] = 0;
    switch (param1[4]) {
    case 3:
        break;
    default:
        goto label_1671a8;
    case 5:
        ((unsigned int*)self)[0x73] = 1;
        break;
    case 6:
        ((unsigned int*)self)[0x73] = 1;
        goto label_1671a8;
    case 0xb:
        ((unsigned int*)self)[0x6f] = 1;
        goto label_1671a8;
    case 0xc:
        ((unsigned int*)self)[0x6f] = 1;
    }
    ((unsigned int*)self)[0x74] = 1;
label_1671a8:
    v2 = param1[5] & 0xf;
    if (8 <= v2)
        v2 = 8;
    ((uint32_t*)self)[0x75] = v2;
    ((unsigned int*)self)[0x76] = 8;
    if ((std::memcmp((void*)((uintptr_t)self + 0xf21), param1, 6)) &&
        (std::memcpy((void*)((uintptr_t)self + 0xf21), param1, 6), ((int32_t*)self)[0x62])) {
        dependency_CCan_HandleAC(self);
        return;
    }
    return;
}
// 0x167464 CCanQorosBnr::DealAC
extern "C" unsigned int climate_CCanQorosBnr_DealAC([[maybe_unused]] void* self,
                                                    [[maybe_unused]] uint8_t* param1) {
    ((char*)self)[0xfe4] = 1;
    ((char*)self)[0xfe5] = 1;
    ((uint8_t*)self)[0xfe6] = (uint8_t)(((uint32_t)*param1 << 0x1f) >> 0x1f);
    ((uint8_t*)self)[0xfe7] = (uint8_t)(((uint32_t)*param1 << 0x1e) >> 0x1f);
    ((uint8_t*)self)[0xfe8] = (uint8_t)(((uint32_t)*param1 << 0x1d) >> 0x1f);
    ((uint8_t*)self)[0xfe9] = (uint8_t)(((uint32_t)*param1 << 0x1c) >> 0x1f);
    ((uint8_t*)self)[0xfea] = (uint8_t)(((uint32_t)*param1 << 0x1b) >> 0x1f);
    ((uint8_t*)self)[0xfeb] = (uint8_t)(((uint32_t)*param1 << 0x1a) >> 0x1f);
    ((uint8_t*)self)[0xfec] = (uint8_t)(((uint32_t)*param1 << 0x19) >> 0x1f);
    ((uint8_t*)self)[0xfed] = *param1 >> 7;
    ((uint8_t*)self)[0xfee] = (uint8_t)(((uint32_t)param1[1] << 0x1f) >> 0x1f);
    ((uint8_t*)self)[0xfef] = (uint8_t)(((uint32_t)param1[1] << 0x1e) >> 0x1f);
    ((uint8_t*)self)[0xff0] = (uint8_t)(((uint32_t)param1[1] << 0x1d) >> 0x1f);
    ((uint8_t*)self)[0xff1] = (uint8_t)(((uint32_t)param1[1] << 0x1c) >> 0x1f);
    ((uint8_t*)self)[0xff2] = (uint8_t)(((uint32_t)param1[1] << 0x1b) >> 0x1f);
    ((uint8_t*)self)[0xff3] = (uint8_t)(((uint32_t)param1[1] << 0x1a) >> 0x1f);
    ((uint8_t*)self)[0xff4] = param1[2];
    ((uint8_t*)self)[0xff5] = param1[3];
    ((uint8_t*)self)[0xff6] = param1[4] >> 7;
    ((uint8_t*)self)[0xff7] = (uint8_t)(((uint32_t)param1[4] << 0x19) >> 0x1f);
    ((uint8_t*)self)[0xffa] = (uint8_t)(((uint32_t)param1[4] << 0x1a) >> 0x1f);
    ((uint8_t*)self)[0xffb] = (uint8_t)(((uint32_t)param1[4] << 0x1b) >> 0x1f);
    ((uint8_t*)self)[0xff8] = param1[4] & 0xf;
    ((uint8_t*)self)[0xffc] = param1[5] >> 7;
    ((uint8_t*)self)[0xffd] = (uint8_t)(((uint32_t)param1[5] << 0x19) >> 0x1f);
    ((uint8_t*)self)[0x1000] = (uint8_t)(((uint32_t)param1[5] << 0x1a) >> 0x1f);
    ((uint8_t*)self)[0xff9] = param1[5] & 0xf;
    ((uint8_t*)self)[0xffe] = param1[6] & 3;
    ((uint8_t*)self)[0xfff] = (uint8_t)(((uint32_t)param1[6] << 0x1c) >> 0x1e);
    ((uint8_t*)self)[0x1001] = param1[6] >> 4;
    if ((!*param1) && (!param1[1]))
        return 0;
    dependency_CCan_HandleAC(self);
    return 0;
}
// 0x168568 CCanRenaulKoleos::DealAC
extern "C" void climate_CCanRenaulKoleos_DealAC([[maybe_unused]] void* self,
                                                [[maybe_unused]] uint8_t* param1) {
    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[0x62] = (uint32_t)(*param1 >> 7);
    ((uint32_t*)self)[99] = (*param1 & 0x7f) >> 6;
    ((uint32_t*)self)[100] = (*param1 & 0x3f) >> 5;
    ((uint32_t*)self)[0x66] = (*param1 & 0xf) >> 3;
    ((uint32_t*)self)[0x67] = (*param1 & 7) >> 2;
    ((uint32_t*)self)[0x68] = (*param1 & 3) >> 1;
    ((uint32_t*)self)[0x6f] = (uint32_t)(param1[1] >> 7);
    ((uint32_t*)self)[0x73] = (param1[1] & 0x7f) >> 6;
    ((uint32_t*)self)[0x74] = (param1[1] & 0x3f) >> 5;
    ((uint32_t*)self)[0x75] = param1[1] & 0xf;
    ((uint32_t*)self)[0x77] = (uint32_t)param1[2];
    ((uint32_t*)self)[0x78] = (uint32_t)param1[3];
    ((uint32_t*)self)[0x69] = (param1[4] & 0x7f) >> 6;
    ((uint32_t*)self)[0x85] = (param1[4] & 0xf) >> 2;
    ((uint32_t*)self)[0x65] = (param1[4] & 3) >> 1;
    dependency_CCanRenaulKoleos_Temp2Str(self, 1, param1[4] & 1);
    dependency_CCanRenaulKoleos_Temp2Str(self, 0, param1[4] & 1);
    if (std::memcmp((void*)((uintptr_t)self + 0xff9), param1, 5)) {
        std::memcpy((void*)((uintptr_t)self + 0xff9), param1, 5);
        dependency_CCan_HandleAC(self);
        return;
    }
    return;
}
// 0x168d28 CCanHanT_OD::_DealAC
extern "C" unsigned int climate_CCanHanT_OD__DealAC([[maybe_unused]] void* self,
                                                    [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] int32_t arg2;
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint8_t v2;
    [[maybe_unused]] uint32_t v3;
    [[maybe_unused]] unsigned int v4;

    if (!std::memcmp(param1, (void*)((uintptr_t)self + 0xfac), 7))
        return 0;
    std::memcpy((void*)((uintptr_t)self + 0xfac), param1, 7);
    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[0x62] = (uint32_t)(*param1 >> 7);
    ((uint32_t*)self)[99] = (*param1 & 0x7f) >> 6;
    ((uint32_t*)self)[100] = (*param1 & 0x3f) >> 5;
    v1 = *param1;
    ((uint32_t*)self)[0x66] = (v1 & 0xf) >> 3;
    ((uint32_t*)self)[0x67] = (*param1 & 7) >> 2;
    ((uint32_t*)self)[0x69] = (*param1 & 3) >> 1;
    ((uint32_t*)self)[0x6c] = *param1 & 1;
    v2 = param1[1];
    if (v2 != 1) {
        if (v2 != 2) {
            if (v2 != 3) {
                if (v2 != 4)
                    goto label_168dce;
                ((unsigned int*)self)[0x6f] = 1;
            }
        } else {
            ((unsigned int*)self)[0x73] = 1;
        }
        ((unsigned int*)self)[0x74] = 1;
    } else {
        ((unsigned int*)self)[0x73] = 1;
    }
label_168dce:
    if (0 <= (int32_t)((uint32_t)param1[3] << 0x18)) {
        if (0 <= (int32_t)((uint32_t)param1[6] << 0x18))
            goto label_168e14;
        ((uint32_t*)self)[0x77] = (uint32_t)param1[6];
        ((uint32_t*)self)[0x78] = (uint32_t)param1[6];
        dependency_CCanHanT_OD_Temp2Str(self, 1, 1);
        arg2 = 1;
    } else {
        ((uint32_t*)self)[0x77] = (uint32_t)param1[3];
        ((uint32_t*)self)[0x78] = (uint32_t)param1[4];
        dependency_CCanHanT_OD_Temp2Str(self, 1, 0);
        arg2 = 0;
    }
    dependency_CCanHanT_OD_Temp2Str(self, 0, arg2);
label_168e14:
    v3 = dependency_CCan_GetCanSubType(self);
    if (v3 != 4) {
        ((uint32_t*)self)[0x75] = param1[2] & 7;
        ((int32_t*)self)[0x79] = (int32_t)param1[5] >> 4;
        ((uint32_t*)self)[0x7a] = param1[5] & 0xf;
        v4 = 0;
    } else {
        v3 = param1[2] & 0xf;
        ((uint32_t*)self)[0x75] = v3;
        ((unsigned int*)self)[0x76] = 8;
        if (v3 == 0xe)
            ((unsigned int*)self)[0x75] = 0xff;
        ((int32_t*)self)[0x67] = 1 - ((int32_t*)self)[0x67];
        v4 = 1;
    }
    ((unsigned int*)self)[0xb2] = v4;
    v3 = ((v1 & 0x1f) >> 4) ^ 1;
    if (!((int32_t*)self)[0x75])
        v3 = 1;
    if (v3)
        return 0;
    dependency_CCan_HandleAC(self);
    return 0;
}
// 0x16985c CCanBenzHz::DealAC
extern "C" unsigned int climate_CCanBenzHz_DealAC([[maybe_unused]] void* self,
                                                  [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] uint32_t v1;

    if (!std::memcmp(param1, (void*)((uintptr_t)self + 0xf1c), 5))
        return 0;
    std::memcpy((void*)((uintptr_t)self + 0xf1c), param1, 5);
    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[0x62] = (uint32_t)(*param1 >> 7);
    ((uint32_t*)self)[99] = (*param1 & 0x7f) >> 6;
    ((uint32_t*)self)[100] = (*param1 & 0x3f) >> 5;
    ((uint32_t*)self)[0x66] = (*param1 & 0x1f) >> 4;
    ((uint32_t*)self)[0x69] = (*param1 & 0xf) >> 3;
    ((uint32_t*)self)[0x67] = (*param1 & 7) >> 2;
    ((uint32_t*)self)[0x6a] = (*param1 & 3) >> 1;
    ((uint32_t*)self)[0x6c] = *param1 & 1;
    ((uint32_t*)self)[0x72] = (uint32_t)(param1[1] >> 7);
    ((uint32_t*)self)[0x73] = (param1[1] & 0x7f) >> 6;
    ((uint32_t*)self)[0x74] = (param1[1] & 0x3f) >> 5;
    v1 = (param1[1] & 0x1f) >> 4;
    ((uint32_t*)self)[0x75] = param1[1] & 0xf;
    ((unsigned int*)self)[0x76] = 9;
    ((uint32_t*)self)[0x77] = (uint32_t)param1[2];
    ((uint32_t*)self)[0x78] = (uint32_t)param1[3];
    ((uint32_t*)self)[0x6d] = (uint32_t)(param1[4] >> 7);
    dependency_CCanBenzHz_Temp2Str(self, 1);
    dependency_CCanBenzHz_Temp2Str(self, 0);
    if (!((int32_t*)self)[0x62])
        v1 = 0;
    if (v1) {
        dependency_CCan_HandleAC(self);
        return 0;
    }
    return 0;
}
// 0x16af30 CCanMondeoChiaxWc::DealAC
extern "C" void climate_CCanMondeoChiaxWc_DealAC([[maybe_unused]] void* self,
                                                 [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] uint8_t v1;

    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[0x62] = (*param1 & 0x7f) >> 6;
    ((uint32_t*)self)[100] = (*param1 & 0x1f) >> 4;
    ((uint32_t*)self)[0x66] = (*param1 & 0xf) >> 3;
    ((uint32_t*)self)[0x67] = (*param1 & 7) >> 2;
    ((uint32_t*)self)[99] = (param1[1] & 0x7f) >> 6;
    ((uint32_t*)self)[0x6c] = (param1[1] & 0x1f) >> 4;
    ((uint32_t*)self)[0x77] = (uint32_t)param1[2];
    ((uint32_t*)self)[0x78] = (uint32_t)param1[3];
    dependency_CCanMondeoChiaxWc_Temp2Str(self, 1);
    dependency_CCanMondeoChiaxWc_Temp2Str(self, 0);
    ((uint32_t*)self)[0x74] = (param1[4] & 0x7f) >> 6;
    ((uint32_t*)self)[0x73] = (param1[4] & 0x3f) >> 5;
    ((uint32_t*)self)[0x6f] = (param1[4] & 0x1f) >> 4;
    v1 = param1[4];
    ((uint32_t*)self)[0x75] = v1 & 0xf;
    if (9 <= (v1 & 0xf))
        ((unsigned int*)self)[0x75] = 8;
    if (std::memcmp((void*)((uintptr_t)self + 0xf18), param1, 5)) {
        std::memcpy((void*)((uintptr_t)self + 0xf18), param1, 5);
        dependency_CCan_HandleAC(self);
        return;
    }
    return;
}
// 0x16b740 CCanBC_ZMYT::DealAC
extern "C" unsigned int climate_CCanBC_ZMYT_DealAC([[maybe_unused]] void* self,
                                                   [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] uint8_t v1;

    if (!std::memcmp(param1, (void*)((uintptr_t)self + 0x1089), 6))
        return 0;
    std::memcpy((void*)((uintptr_t)self + 0x1089), param1, 6);
    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[0x62] = (uint32_t)(*param1 >> 7);
    ((uint32_t*)self)[99] = (*param1 & 0x7f) >> 6;
    ((uint32_t*)self)[100] = (*param1 & 0x3f) >> 5;
    ((uint32_t*)self)[0x95] = (*param1 & 0x1f) >> 4;
    ((uint32_t*)self)[0x87] = (*param1 & 0xf) >> 3;
    ((uint32_t*)self)[0x66] = (*param1 & 0xf) >> 3;
    ((uint32_t*)self)[0x67] = (*param1 & 7) >> 2;
    ((uint32_t*)self)[0x68] = (*param1 & 3) >> 1;
    ((uint32_t*)self)[0x69] = *param1 & 1;
    ((uint32_t*)self)[0x72] = (uint32_t)(param1[1] >> 7);
    ((uint32_t*)self)[0x73] = (param1[1] & 0x7f) >> 6;
    ((uint32_t*)self)[0x74] = (param1[1] & 0x3f) >> 5;
    ((int32_t*)self)[0x75] =
        (param1[1] & 7) * 10 + ((int32_t)((uint32_t)param1[1] << 0x1c) >> 0x1f) * -5;
    ((uint32_t*)self)[0x77] = (uint32_t)param1[2];
    ((uint32_t*)self)[0x78] = (uint32_t)param1[3];
    dependency_CCanBC_ZMYT__Temp2Str(self, 1);
    dependency_CCanBC_ZMYT__Temp2Str(self, 0);
    v1 = param1[4];
    ((uint32_t*)self)[0xa5] = (v1 & 0x3f) >> 5;
    ((uint32_t*)self)[0xa6] = (param1[4] & 0x1f) >> 4;
    ((uint32_t*)self)[0x6b] = param1[4] & 1;
    ((uint32_t*)self)[0x96] = (uint32_t)(param1[5] >> 7);
    ((uint32_t*)self)[0x97] = (param1[5] & 0x7f) >> 6;
    ((uint32_t*)self)[0x98] = (param1[5] & 0x3f) >> 5;
    ((int32_t*)self)[0x9f] = (param1[5] & 0xf) * 5;
    if ('\0' <= (int8_t)v1) {
        ((unsigned int*)self)[0xa5] = ((unsigned int*)self)[0x95];
        ((unsigned int*)self)[0x96] = ((unsigned int*)self)[0x72];
        ((unsigned int*)self)[0x97] = ((unsigned int*)self)[0x73];
        ((unsigned int*)self)[0x98] = ((unsigned int*)self)[0x74];
    }
    if (0 <= (int32_t)((uint32_t)v1 << 0x19)) {
        ((unsigned int*)self)[0xa6] = ((unsigned int*)self)[0x87];
        ((unsigned int*)self)[0x9f] = ((unsigned int*)self)[0x75];
    }
    dependency_CCan_HandleAC(self);
    return 0;
}
// 0x16c670 CCanHyundaiXbs::DealAc
extern "C" void climate_CCanHyundaiXbs_DealAc([[maybe_unused]] void* self,
                                              [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] int32_t v1;

    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[0x62] = (uint32_t)(*param1 >> 7);
    ((uint32_t*)self)[99] = (*param1 & 0x7f) >> 6;
    ((uint32_t*)self)[0x66] = (*param1 & 0x3f) >> 5;
    ((uint32_t*)self)[0x67] = (*param1 & 0x1f) >> 4;
    ((uint32_t*)self)[0x74] = (*param1 & 7) >> 2;
    ((uint32_t*)self)[0x73] = (*param1 & 3) >> 1;
    ((uint32_t*)self)[0x6f] = *param1 & 1;
    ((int32_t*)self)[0x84] = ((int32_t)((uint32_t)param1[1] << 0x19) >> 0x1f) + 1;
    ((uint32_t*)self)[0x75] = param1[1] & 0xf;
    ((unsigned int*)self)[0x76] = 8;
    ((uint32_t*)self)[0x77] = (uint32_t)param1[2];
    ((uint32_t*)self)[0x78] = (uint32_t)param1[3];
    dependency_CCanHyundaiXbs_Temp2Str(self, 1);
    dependency_CCanHyundaiXbs_Temp2Str(self, 0);
    ((unsigned int*)self)[0x114] = 1;
    ((unsigned int*)self)[0x115] = 1;
    if (((int32_t*)self)[0x84]) {
        ((unsigned int*)self)[0x117] = 0;
        v1 = (uint32_t)param1[4] * 5 + -0x19a;
    } else {
        ((unsigned int*)self)[0x117] = 1;
        v1 = (uint32_t)param1[4] * 10 + -0x1a4;
    }
    ((int32_t*)self)[0x116] = v1;
    __android_log_print(3, "[lgb]CanNative", "m_OutTemp.Val = %d", ((uint32_t*)self)[0x116]);
    if (std::memcmp((void*)((uintptr_t)self + 0xf1b), param1, 4)) {
        std::memcpy((void*)((uintptr_t)self + 0xf1b), param1, 4);
        dependency_CCan_HandleAC(self);
        return;
    }
    return;
}
// 0x16d3ac CCanGolfWc::DealAC
extern "C" void climate_CCanGolfWc_DealAC([[maybe_unused]] void* self,
                                          [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint8_t v2;
    [[maybe_unused]] uint8_t v3;

    std::memset((void*)((uintptr_t)self + 0x450), 0, 0x10);
    ((unsigned int*)self)[0x114] = 1;
    ((unsigned int*)self)[0x115] = 1;
    ((int32_t*)self)[0x116] = (uint32_t)param1[0xb] * 5 + -400;
    v1 = *param1;
    *param1 = v1 & 0x7f;
    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    std::memset((void*)((uintptr_t)self + 0x136c), 0, 0x2c);
    std::memset((void*)((uintptr_t)self + 0x1398), 0, 0xb);
    ((unsigned int*)self)[0x61] = 1;
    ((unsigned int*)self)[0x4db] = 1;
    ((unsigned int*)self)[0x4dc] = 1;
    ((char*)self)[0x1398] = 1;
    ((char*)self)[0x1399] = 1;
    ((uint32_t*)self)[0x62] = (*param1 & 0x7f) >> 6;
    ((uint32_t*)self)[0x6b] = (*param1 & 0x3f) >> 5;
    ((uint32_t*)self)[0x4dd] = (*param1 & 0x1f) >> 4;
    ((uint32_t*)self)[0x66] = (*param1 & 0xf) >> 3;
    ((uint32_t*)self)[0x67] = (*param1 & 7) >> 2;
    ((uint32_t*)self)[0x4de] = (*param1 & 3) >> 1;
    ((uint32_t*)self)[0x69] = *param1 & 1;
    ((uint32_t*)self)[0x6a] = (uint32_t)(param1[1] >> 7);
    ((uint32_t*)self)[99] = (param1[1] & 0x7f) >> 6;
    v2 = param1[1];
    ((uint32_t*)self)[100] = (v2 & 0x1f) >> 4;
    ((char*)self)[0x139b] = (int8_t)((unsigned int*)self)[0x65];
    ((uint32_t*)self)[0x4e3] = (param1[1] & 0xf) >> 2;
    ((uint32_t*)self)[0x4e2] = param1[1] & 3;
    ((uint32_t*)self)[0x9c] = (uint32_t)(param1[2] >> 6);
    ((uint32_t*)self)[0x9b] = (param1[2] & 0x3f) >> 4;
    ((uint32_t*)self)[0x7a] = (param1[2] & 0xf) >> 2;
    ((uint32_t*)self)[0x79] = param1[2] & 3;
    ((uint8_t*)self)[0x139a] = param1[3] >> 6;
    ((uint8_t*)self)[0x139d] = (uint8_t)(((uint32_t)param1[3] << 0x1a) >> 0x1f);
    ((uint8_t*)self)[0x139c] = (uint8_t)(((uint32_t)param1[3] << 0x1b) >> 0x1f);
    ((uint8_t*)self)[0x139f] = (uint8_t)(((uint32_t)param1[3] << 0x1c) >> 0x1f);
    ((uint32_t*)self)[0x6c] = (param1[3] & 7) >> 2;
    v3 = param1[4];
    if (v3 == 2)
        goto label_16d538;
    if (v3 == 3)
        goto label_16d534;
    if (v3 != 5) {
        if (v3 == 6)
            goto label_16d522;
        if (v3 != 0xb) {
            if (v3 != 0xc) {
                if (v3 == 0xd) {
                    ((unsigned int*)self)[0x72] = 1;
                    goto label_16d522;
                }
                if (v3 != 0xe)
                    goto label_16d538;
                ((unsigned int*)self)[0x72] = 1;
                ((unsigned int*)self)[0x73] = 1;
            } else {
                ((unsigned int*)self)[0x72] = 1;
            }
        label_16d534:
            ((unsigned int*)self)[0x74] = 1;
        } else {
            ((unsigned int*)self)[0x72] = 1;
        }
    } else {
        ((unsigned int*)self)[0x74] = 1;
    label_16d522:
        ((unsigned int*)self)[0x73] = 1;
    }
label_16d538:
    ((uint32_t*)self)[0x75] = param1[5] & 7;
    ((uint32_t*)self)[0x77] = (uint32_t)param1[6];
    ((uint32_t*)self)[0x78] = (uint32_t)param1[7];
    v2 = (uint8_t)(((v2 ^ 0x20U) >> 5) & 1U);
    dependency_CCanGolfWc_Temp2Str(self, 1, v2);
    dependency_CCanGolfWc_Temp2Str(self, 0, v2);
    ((uint8_t*)self)[0x139e] = param1[8];
    ((uint32_t*)self)[0x4e1] = (uint32_t)(param1[9] >> 4);
    v3 = param1[9] & 0xf;
    if (v3 != 3) {
        if (v3 != 5) {
            if (v3 != 6)
                goto label_16d59a;
        } else {
            *(unsigned int*)((uintptr_t)self + 0x1380) = 1;
        }
        ((unsigned int*)self)[0x4df] = 1;
    } else {
        *(unsigned int*)((uintptr_t)self + 0x1380) = 1;
    }
label_16d59a:
    ((uint32_t*)self)[0x90] = (uint32_t)param1[10];
    dependency_CCanGolfWc_RTemp2Str(self, v2);
    if (std::memcmp((void*)((uintptr_t)self + 0x14a8), param1, 0xb))
        std::memcpy((void*)((uintptr_t)self + 0x14a8), param1, 0xb);
    else if ('\0' <= (int8_t)v1)
        return;
    if (!((int32_t*)self)[0x66]) {
        dependency_CCan_HandleAC(self);
        return;
    }
    return;
}
// 0x16f370 CCanVwWc::DealAC
extern "C" void climate_CCanVwWc_DealAC([[maybe_unused]] void* self,
                                        [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] int32_t v2;
    [[maybe_unused]] uint32_t v3;

    std::memset((void*)((uintptr_t)self + 0x450), 0, 0x10);
    ((unsigned int*)self)[0x114] = 1;
    ((unsigned int*)self)[0x115] = 1;
    if ((param1[6]))
        v2 = (uint32_t)param1[6] * 5 + -400;
    else {
        v2 = -1000;
    }
    ((int32_t*)self)[0x116] = v2;
    ((char*)self)[0xf68] = 1;
    ((char*)self)[0xf69] = 1;
    ((uint32_t*)self)[0x3db] = (uint32_t)param1[6];
    if ((int32_t)((uint32_t)param1[7] << 0x1f) <= -1) {
        ((char*)self)[0x438] = 1;
        ((char*)self)[0x439] = 1;
        ((uint8_t*)self)[0x43a] = (uint8_t)(((uint32_t)param1[7] << 0x19) >> 0x1f);
        ((uint8_t*)self)[0x43b] = param1[7] >> 7;
        ((uint8_t*)self)[0x43c] = (uint8_t)(((uint32_t)param1[7] << 0x1a) >> 0x1f);
        ((uint8_t*)self)[0x43d] = (uint8_t)(((uint32_t)param1[7] << 0x1b) >> 0x1f);
        ((uint8_t*)self)[0x43e] = (uint8_t)(((uint32_t)param1[7] << 0x1c) >> 0x1f);
        ((uint8_t*)self)[0x43f] = (uint8_t)(((uint32_t)param1[7] << 0x1d) >> 0x1f);
        if (((uint8_t*)self)[0xf70] != (param1[7] & 0xfc)) {
            ((uint8_t*)self)[0xf70] = param1[7] & 0xfc;
            dependency_CCan_GotoWin(self, 0x80);
        }
    }
    *param1 = *param1 & 0x7f;
    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[0x62] = (*param1 & 0x7f) >> 6;
    v3 = (*param1 & 0x3f) >> 4;
    if ((v3) && (v3 != 1)) {
        if (v3 == 3)
            ((unsigned int*)self)[0x65] = 1;
    } else {
        ((uint32_t*)self)[100] = v3;
    }
    v1 = *param1;
    if (v1 & 8)
        v3 = 3;
    else {
        v3 = v1 & 1;
        if (v1 & 1)
            v3 = 1;
    }
    ((uint32_t*)self)[0x66] = v3;
    ((uint32_t*)self)[0x67] = (*param1 & 7) >> 2;
    ((uint32_t*)self)[0x6b] = (*param1 & 3) >> 1;
    ((uint32_t*)self)[0x6a] = (uint32_t)(param1[1] >> 7);
    ((uint32_t*)self)[99] = (param1[1] & 0x7f) >> 6;
    ((uint32_t*)self)[0x69] = (param1[1] & 0x3f) >> 5;
    ((uint32_t*)self)[0x6c] = (param1[1] & 0x1f) >> 4;
    ((uint32_t*)self)[0x7a] = (param1[1] & 0xf) >> 2;
    ((uint32_t*)self)[0x79] = param1[1] & 3;
    ((uint32_t*)self)[0x77] = (uint32_t)param1[2];
    v1 = param1[3];
    ((unsigned int*)self)[0x99] = 1;
    ((uint32_t*)self)[0x78] = (uint32_t)v1;
    ((uint32_t*)self)[0x74] = (param1[4] & 0x7f) >> 6;
    ((uint32_t*)self)[0x73] = (param1[4] & 0x3f) >> 5;
    ((uint32_t*)self)[0x6f] = (param1[4] & 0x1f) >> 4;
    ((uint32_t*)self)[0x75] = param1[4] & 7;
    dependency_CCanVwWc_Temp2Str(self, 1, (uint32_t)(param1[4] >> 7));
    ((uint32_t*)self)[0x98] = (param1[5] & 0x7f) >> 6;
    ((uint32_t*)self)[0x97] = (param1[5] & 0x3f) >> 5;
    ((uint32_t*)self)[0x9e] = (param1[5] & 0x1f) >> 4;
    ((uint32_t*)self)[0x9f] = param1[5] & 7;
    dependency_CCanVwWc_Temp2Str(self, 0, (uint32_t)(param1[5] >> 7));
    ((unsigned int*)self)[0x9f] = ((unsigned int*)self)[0x75];
    if (std::memcmp((void*)((uintptr_t)self + 0xf71), param1, 6)) {
        std::memcpy((void*)((uintptr_t)self + 0xf71), param1, 6);
        dependency_CCan_HandleAC(self);
        return;
    }
    return;
}
// 0x1701d8 CCanToyotaWc::DealAC
extern "C" void climate_CCanToyotaWc_DealAC([[maybe_unused]] void* self,
                                            [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint8_t* v2;

    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((uint8_t**)self)[0x246] = param1;
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[0x62] = (*param1 & 0x7f) >> 6;
    ((uint32_t*)self)[0xa0] = (*param1 & 0x3f) >> 5;
    *param1 = *param1 & 0xdf;
    v2 = ((uint8_t**)self)[0x246];
    ((uint32_t*)self)[0x8f] = (*v2 & 0x1f) >> 4;
    *v2 = *v2 & 0xef;
    v1 = *((uint8_t**)self)[0x246];
    ((uint8_t**)self)[0x246] = &param1[1];
    ((uint32_t*)self)[0x66] = (v1 & 0xf) >> 3;
    ((uint32_t*)self)[0x6a] = (uint32_t)(param1[1] >> 7);
    param1[1] = param1[1] & 0x7f;
    v2 = ((uint8_t**)self)[0x246];
    ((uint32_t*)self)[99] = (*v2 & 0x7f) >> 6;
    ((uint32_t*)self)[0x69] = (*v2 & 0x3f) >> 5;
    ((uint32_t*)self)[0x6c] = (*v2 & 0x1f) >> 4;
    ((uint32_t*)self)[100] = (*v2 & 0xf) >> 3;
    ((uint32_t*)self)[0x67] = (*v2 & 7) >> 2;
    ((uint32_t*)self)[0x6d] = (*v2 & 3) >> 1;
    ((uint32_t*)self)[0x65] = *v2 & 1;
    ((uint32_t*)self)[0x77] = (uint32_t)param1[2];
    ((uint32_t*)self)[0x78] = (uint32_t)param1[3];
    dependency_CCanToyotaWc_Temp2Str(self, 0);
    dependency_CCanToyotaWc_Temp2Str(self, 1);
    ((uint8_t**)self)[0x246] = &param1[4];
    ((uint32_t*)self)[0x74] = (param1[4] & 0x7f) >> 6;
    ((uint32_t*)self)[0x73] = (param1[4] & 0x3f) >> 5;
    ((uint32_t*)self)[0x6f] = (param1[4] & 0x1f) >> 4;
    ((uint32_t*)self)[0x75] = param1[4] & 0xf;
    v1 = param1[5];
    if (v1 != 1) {
        if (v1 != 2) {
            if (v1 != 3)
                goto label_1702fc;
            ((unsigned int*)self)[0xa4] = 1;
        }
        ((unsigned int*)self)[0xa3] = 1;
    } else {
        ((unsigned int*)self)[0xa4] = 1;
    }
label_1702fc:
    param1[5] = 0;
    ((uint32_t*)self)[0xa1] = param1[6] & 0xf;
    param1[6] = 0;
    ((uint32_t*)self)[0x90] = (uint32_t)param1[7];
    param1[7] = 0;
    dependency_CCanToyotaWc_Temp2Str(self, 2);
    if (!std::memcmp((void*)((uintptr_t)self + 0x1175), param1, 8))
        return;
    std::memcpy((void*)((uintptr_t)self + 0x1175), param1, 8);
    dependency_CCan_HandleAC(self);
    return;
}
// 0x1703bc CCanToyotaWc::DealAC2
extern "C" void climate_CCanToyotaWc_DealAC2([[maybe_unused]] void* self,
                                             [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] uint8_t* v3;
    [[maybe_unused]] uint32_t v4;
    [[maybe_unused]] int32_t v5;

    if ((dependency_CCan_GetCanSubType(self) != 7) && (dependency_CCan_GetCanSubType(self) != 8))
        return;
    ((uint8_t**)self)[0x246] = param1;
    ((unsigned int*)self)[0x61] = 1;
    *param1 = *param1 & 0x7f;
    v3 = ((uint8_t**)self)[0x246];
    ((uint32_t*)self)[0x62] = (*v3 & 0x7f) >> 6;
    ((uint32_t*)self)[0x6b] = (*v3 & 0x3f) >> 5;
    ((uint32_t*)self)[0x8f] = (*v3 & 0x1f) >> 4;
    *v3 = *v3 & 0xef;
    v3 = ((uint8_t**)self)[0x246];
    ((uint32_t*)self)[0x66] = (*v3 & 0xf) >> 3;
    ((uint32_t*)self)[0x8a] = (*v3 & 7) >> 2;
    v1 = *v3;
    ((uint8_t**)self)[0x246] = &param1[1];
    ((uint32_t*)self)[0x8b] = (v1 & 3) >> 1;
    ((uint32_t*)self)[0x6a] = (uint32_t)(param1[1] >> 7);
    param1[1] = param1[1] & 0x7f;
    v3 = ((uint8_t**)self)[0x246];
    ((uint32_t*)self)[99] = (*v3 & 0x7f) >> 6;
    ((uint32_t*)self)[0xa8] = (*v3 & 0x3f) >> 5;
    ((uint32_t*)self)[100] = (*v3 & 0x1f) >> 4;
    ((uint32_t*)self)[0x65] = (*v3 & 0xf) >> 3;
    ((uint32_t*)self)[0x67] = (*v3 & 7) >> 2;
    ((uint32_t*)self)[0x6d] = (*v3 & 3) >> 1;
    ((uint32_t*)self)[0x9a] = *v3 & 1;
    *v3 = *v3 & 0xfe;
    ((uint8_t**)self)[0x246] = &param1[2];
    ((uint32_t*)self)[0xa0] = (uint32_t)(param1[2] >> 7);
    param1[2] = param1[2] & 0x7f;
    v3 = ((uint8_t**)self)[0x246];
    ((uint32_t*)self)[0xa7] = (*v3 & 0x7f) >> 6;
    ((uint32_t*)self)[0x69] = (*v3 & 0x3f) >> 5;
    ((uint32_t*)self)[0x6c] = (*v3 & 0x1f) >> 4;
    ((uint32_t*)self)[0x7a] = (param1[2] & 0xf) >> 2;
    ((uint32_t*)self)[0x79] = param1[2] & 3;
    ((uint32_t*)self)[0x9c] = (uint32_t)(param1[3] >> 6);
    ((uint32_t*)self)[0x9b] = (param1[3] & 0x3f) >> 4;
    ((unsigned int*)self)[0x95] = 0;
    ((unsigned int*)self)[0x74] = 0;
    ((unsigned int*)self)[0x73] = 0;
    ((unsigned int*)self)[0x6f] = 0;
    switch (param1[4]) {
    case 1:
        ((unsigned int*)self)[0x95] = 1;
        break;
    case 3:
        goto label_1703f6;
    case 5:
        goto label_1703f2;
    case 6:
        goto label_1703e8;
    case 0xc:
        ((unsigned int*)self)[0x6f] = 1;
        goto label_1703f6;
    case 0xd:
        ((unsigned int*)self)[0x6f] = 1;
    label_1703e8:
        ((unsigned int*)self)[0x73] = 1;
        break;
    case 0xe:
        ((unsigned int*)self)[0x6f] = 1;
    label_1703f2:
        ((unsigned int*)self)[0x73] = 1;
    label_1703f6:
        ((unsigned int*)self)[0x74] = 1;
    }
    ((uint32_t*)self)[0x75] = param1[5] & 0xf;
    ((uint32_t*)self)[0x77] = (uint32_t)param1[6];
    ((uint32_t*)self)[0x78] = (uint32_t)param1[7];
    dependency_CCanToyotaWc_Temp2Str2(self, 0);
    dependency_CCanToyotaWc_Temp2Str2(self, 1);
    ((unsigned int*)self)[0xa4] = 0;
    ((unsigned int*)self)[0xa3] = 0;
    v1 = param1[8];
    if (v1 != 2) {
        if (v1 != 3) {
            if (v1 == 1)
                ((unsigned int*)self)[0xa4] = 1;
            goto label_17044a;
        }
        ((unsigned int*)self)[0xa4] = 1;
    }
    ((unsigned int*)self)[0xa3] = 1;
label_17044a:
    ((uint32_t*)self)[0xa1] = param1[9] & 0xf;
    param1[9] = 0;
    ((uint32_t*)self)[0x90] = (uint32_t)param1[10];
    param1[10] = 0;
    dependency_CCanToyotaWc_Temp2Str2(self, 2);
    ((unsigned int*)self)[0x114] = 1;
    ((unsigned int*)self)[0x115] = 1;
    v4 = param1[0xb];
    v2 = 1 - v4;
    ((uint32_t*)self)[0x116] = v4;
    if (2 <= v4)
        v2 = 0;
    if (v4 == 0xff)
        v2 |= 1;
    if (v2)
        v5 = -1000;
    else {
        v5 = v4 * 5 + -400;
    }
    ((int32_t*)self)[0x116] = v5;
    if (std::memcmp((void*)((uintptr_t)self + 0x1175), param1, 8)) {
        std::memcpy((void*)((uintptr_t)self + 0x1175), param1, 8);
        dependency_CCan_HandleAC(self);
        return;
    }
    return;
}
// 0x1728d0 CCanFordRzc::DealAC
extern "C" void climate_CCanFordRzc_DealAC([[maybe_unused]] void* self,
                                           [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] uint32_t v3;

    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((uint8_t**)self)[0x246] = param1;
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[0x62] = (uint32_t)(*param1 >> 7);
    ((uint32_t*)self)[99] = (*param1 & 0x7f) >> 6;
    ((uint32_t*)self)[100] = (*param1 & 0x3f) >> 5;
    ((uint32_t*)self)[0x66] = (*param1 & 0xf) >> 3;
    ((uint32_t*)self)[0x67] = (*param1 & 7) >> 2;
    ((uint32_t*)self)[0x68] = (*param1 & 3) >> 1;
    ((uint32_t*)self)[0x69] = *param1 & 1;
    ((uint8_t**)self)[0x246] = &param1[1];
    ((uint32_t*)self)[0x72] = (uint32_t)(param1[1] >> 7);
    ((uint32_t*)self)[0x73] = (param1[1] & 0x7f) >> 6;
    ((uint32_t*)self)[0x74] = (param1[1] & 0x3f) >> 5;
    v1 = param1[1];
    ((uint32_t*)self)[0x75] = v1 & 7;
    if (!(param1[1] & 0xe0))
        ((unsigned int*)self)[0x95] = 1;
    if ((param1[1] & 0xf) == 0xf)
        ((unsigned int*)self)[0x87] = 1;
    ((uint32_t*)self)[0x77] = (uint32_t)param1[2];
    ((uint32_t*)self)[0x78] = (uint32_t)param1[3];
    ((uint8_t**)self)[0x246] = &param1[4];
    ((uint32_t*)self)[0x8f] = (uint32_t)(param1[4] >> 7);
    ((int32_t*)self)[0x84] = ((int32_t)((uint32_t)param1[4] << 0x19) >> 0x1f) + 1;
    ((uint32_t*)self)[0x6c] = (param1[4] & 0x3f) >> 5;
    ((uint32_t*)self)[0x6a] = (param1[4] & 0x1f) >> 4;
    ((uint32_t*)self)[0x9d] = (param1[4] & 0xf) >> 3;
    ((uint32_t*)self)[0x6b] = (param1[4] & 7) >> 2;
    ((uint32_t*)self)[0xa3] = (param1[4] & 3) >> 1;
    ((uint32_t*)self)[0xa4] = param1[4] & 1;
    std::memset((void*)((uintptr_t)self + 0x450), 0, 0x10);
    ((unsigned int*)self)[0x114] = 1;
    ((unsigned int*)self)[0x115] = 1;
    v2 = (int8_t)param1[5];
    ((int32_t*)self)[0x116] = v2;
    if (0x7f <= v2 + 0x28U)
        v2 = -1000;
    else if (((int32_t*)self)[0x84]) {
        ((unsigned int*)self)[0x117] = 0;
        v2 *= 10;
    } else {
        ((unsigned int*)self)[0x117] = 1;
        v2 = v2 * 0x12 + 0x140;
    }
    ((int32_t*)self)[0x116] = v2;
    param1[5] = 0;
    if (param1[6] <= 7)
        ((uint32_t*)self)[0xa1] = (uint32_t)param1[6];
    if (param1[7] <= 9)
        ((uint32_t*)self)[0x90] = (uint32_t)param1[7];
    ((uint32_t*)self)[0x79] = param1[8] & 0xf;
    ((uint32_t*)self)[0x7a] = (uint32_t)(param1[8] >> 4);
    param1[9] = 0;
    dependency_CCanFordRzc_Temp2Str(self, 1);
    dependency_CCanFordRzc_Temp2Str(self, 0);
    ((uint32_t*)self)[0x71] = (v1 & 0x1f) >> 4;
    if (0x10 <= ((int32_t*)self)[0x3bf])
        ((unsigned int*)self)[0x3bf] = 0xf;
    v3 = ((uint32_t*)self)[0x3bf];
    if (!std::memcmp((void*)((uintptr_t)self + 0x33b6), param1, v3))
        return;
    std::memcpy((void*)((uintptr_t)self + 0x33b6), param1, v3);
    dependency_CCan_HandleAC(self);
    return;
}
// 0x174164 CCanLandWindRzc::_DealAC
extern "C" unsigned int climate_CCanLandWindRzc__DealAC([[maybe_unused]] void* self,
                                                        [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] uint8_t v1;

    if (!std::memcmp(param1, (void*)((uintptr_t)self + 0xf8d), 4))
        return 0;
    std::memcpy((void*)((uintptr_t)self + 0xf8d), param1, 4);
    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[0x62] = (uint32_t)(*param1 >> 7);
    ((uint32_t*)self)[99] = (*param1 & 0x7f) >> 6;
    ((uint32_t*)self)[100] = (*param1 & 0x3f) >> 5;
    ((uint32_t*)self)[0x66] = (*param1 & 0xf) >> 3;
    ((uint32_t*)self)[0x6c] = *param1 & 1;
    v1 = param1[1];
    if (v1 != 1) {
        if (v1 != 2) {
            if (v1 != 3) {
                if (v1 != 4) {
                    if (v1 == 5)
                        ((unsigned int*)self)[0x6f] = 1;
                    goto label_1741fa;
                }
                ((unsigned int*)self)[0x6f] = 1;
            }
        } else {
            ((unsigned int*)self)[0x73] = 1;
        }
        ((unsigned int*)self)[0x74] = 1;
    } else {
        ((unsigned int*)self)[0x73] = 1;
    }
label_1741fa:
    v1 = param1[2];
    ((uint32_t*)self)[0x75] = (uint32_t)v1;
    if (8 <= v1)
        ((unsigned int*)self)[0x75] = 7;
    ((uint32_t*)self)[0x77] = (uint32_t)param1[3];
    ((uint32_t*)self)[0x78] = (uint32_t)param1[3];
    dependency_CCanLandWindRzc_Temp2Str(self, 1);
    dependency_CCanLandWindRzc_Temp2Str(self, 0);
    if (!((int32_t*)self)[0x75])
        return 0;
    dependency_CCan_HandleAC(self);
    return 0;
}
// 0x174f5c CCanPsaWc::DealAC
extern "C" void climate_CCanPsaWc_DealAC([[maybe_unused]] void* self,
                                         [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] uint8_t v1;

    ((unsigned int*)self)[0x117] = 0;
    ((unsigned int*)self)[0x114] = 1;
    ((unsigned int*)self)[0x115] = 1;
    v1 = param1[0xb];
    ((int32_t*)self)[0x116] = (uint32_t)v1 * 5 - 400;
    if (0x4e3 <= (uint32_t)v1 * 5)
        ((unsigned int*)self)[0x116] = 0xfffffc18;
    __android_log_print(3, "[lgb]CanNative", "m_OutTemp.Val = %d", ((uint32_t*)self)[0x116]);
    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((uint8_t**)self)[0x246] = param1;
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[0x62] = (*param1 & 0x7f) >> 6;
    ((uint32_t*)self)[0x6b] = (*param1 & 0x3f) >> 5;
    ((uint32_t*)self)[0x66] = (*param1 & 0xf) >> 3;
    ((uint32_t*)self)[0x67] = (*param1 & 7) >> 2;
    ((uint32_t*)self)[99] = *param1 & 1;
    ((uint8_t**)self)[0x246] = &param1[1];
    ((uint32_t*)self)[100] = (param1[1] & 0x1f) >> 4;
    ((uint32_t*)self)[0x65] = (param1[1] & 0xf) >> 3;
    ((uint8_t**)self)[0x246] = &param1[2];
    ((uint32_t*)self)[0x69] = (param1[2] & 0x3f) >> 5;
    ((uint32_t*)self)[0x6c] = (param1[2] & 0x1f) >> 4;
    ((uint32_t*)self)[0x85] = param1[3] & 3;
    v1 = param1[4] & 0xf;
    if (v1 != 3) {
        if (v1 == 5) {
        label_175066:
            ((unsigned int*)self)[0x73] = 1;
            goto label_17506a;
        }
        if (v1 != 6) {
            if (v1 != 0xb) {
                if (v1 == 0xc) {
                    ((unsigned int*)self)[0x6f] = 1;
                    goto label_17506a;
                }
                if (v1 == 0xd) {
                    ((unsigned int*)self)[0x6f] = 1;
                    goto label_175058;
                }
                if (v1 == 0xe) {
                    ((unsigned int*)self)[0x6f] = 1;
                    goto label_175066;
                }
            } else {
                ((unsigned int*)self)[0x6f] = 1;
            }
        } else {
        label_175058:
            ((unsigned int*)self)[0x73] = 1;
        }
    } else {
    label_17506a:
        ((unsigned int*)self)[0x74] = 1;
    }
    if (dependency_CCan_GetCanSubType(self) != 0x1f)
        goto label_1750c0;
    ((unsigned int*)self)[0x99] = 1;
    v1 = param1[4] >> 4;
    if (v1 != 3) {
        if (v1 != 5) {
            if (v1 != 6) {
                if (v1 == 0xb) {
                    ((unsigned int*)self)[0x9e] = 1;
                    goto label_1750c0;
                }
                if (v1 == 0xc) {
                    ((unsigned int*)self)[0x9e] = 1;
                    goto label_1750bc;
                }
                if (v1 != 0xd) {
                    if (v1 != 0xe)
                        goto label_1750c0;
                    ((unsigned int*)self)[0x9e] = 1;
                    goto label_1750b8;
                }
                ((unsigned int*)self)[0x9e] = 1;
            }
            ((unsigned int*)self)[0x97] = 1;
            goto label_1750c0;
        }
    label_1750b8:
        ((unsigned int*)self)[0x97] = 1;
    }
label_1750bc:
    ((unsigned int*)self)[0x98] = 1;
label_1750c0:
    v1 = param1[5];
    ((unsigned int*)self)[0x76] = 8;
    ((uint32_t*)self)[0x75] = (uint32_t)v1;
    ((uint32_t*)self)[0x77] = (uint32_t)param1[6];
    ((uint32_t*)self)[0x78] = (uint32_t)param1[7];
    dependency_CCanPsaWc_Temp2Str(self, 0);
    dependency_CCanPsaWc_Temp2Str(self, 1);
    if (!std::memcmp((void*)((uintptr_t)self + 0x1225), param1, 8))
        return;
    std::memcpy((void*)((uintptr_t)self + 0x1225), param1, 8);
    dependency_CCan_HandleAC(self);
    return;
}
// 0x176b70 CCanNissanWc::DealAC
extern "C" void climate_CCanNissanWc_DealAC([[maybe_unused]] void* self,
                                            [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] uint8_t* v3;
    [[maybe_unused]] uint32_t v4;
    [[maybe_unused]] int32_t v5;

    std::memset((void*)((uintptr_t)self + 0x450), 0, 0x10);
    ((unsigned int*)self)[0x114] = 1;
    ((unsigned int*)self)[0x115] = 1;
    v4 = param1[0xb];
    v2 = 1 - v4;
    if (2 <= v4)
        v2 = 0;
    if (v4 == 0xff)
        v2 |= 1;
    if (v2)
        v5 = -1000;
    else {
        v5 = v4 * 5 + -400;
    }
    ((int32_t*)self)[0x116] = v5;
    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((uint8_t**)self)[0x246] = param1;
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[0x62] = (*param1 & 0x7f) >> 6;
    ((uint32_t*)self)[0x6b] = (*param1 & 0x3f) >> 5;
    ((uint32_t*)self)[0x8f] = (*param1 & 0x1f) >> 4;
    *param1 = *param1 & 0xef;
    v1 = *((uint8_t**)self)[0x246];
    ((uint8_t**)self)[0x246] = &param1[1];
    ((uint32_t*)self)[0x66] = (v1 & 0xf) >> 3;
    ((uint32_t*)self)[0x6a] = (uint32_t)(param1[1] >> 7);
    ((uint32_t*)self)[99] = (param1[1] & 0x7f) >> 6;
    param1[1] = param1[1] & 0xdf;
    v3 = ((uint8_t**)self)[0x246];
    ((uint32_t*)self)[100] = (*v3 & 0x1f) >> 4;
    ((uint32_t*)self)[0x65] = (*v3 & 0xf) >> 3;
    ((uint32_t*)self)[0x67] = (*v3 & 7) >> 2;
    *v3 = *v3 & 0xfd;
    *((uint8_t**)self)[0x246] = *((uint8_t**)self)[0x246] & 0xfe;
    ((uint8_t**)self)[0x246] = &param1[2];
    ((uint32_t*)self)[0x9d] = (uint32_t)(param1[2] >> 7);
    param1[2] = param1[2] & 0xbf;
    ((uint32_t*)self)[0x69] = (*((uint8_t**)self)[0x246] & 0x3f) >> 5;
    ((uint32_t*)self)[0x6c] = (*((uint8_t**)self)[0x246] & 0x1f) >> 4;
    ((uint32_t*)self)[0x7a] = (param1[2] & 0xf) >> 2;
    ((uint32_t*)self)[0x79] = param1[2] & 3;
    ((uint32_t*)self)[0x9c] = (uint32_t)(param1[3] >> 6);
    v1 = param1[3];
    ((unsigned int*)self)[0x99] = 1;
    ((uint32_t*)self)[0x9b] = (v1 & 0x3f) >> 4;
    switch (param1[4] & 0xf) {
    case 1:
        ((unsigned int*)self)[0x95] = 1;
        break;
    case 2:
    case 0xb:
        ((unsigned int*)self)[0x6f] = 1;
        break;
    case 3:
        goto label_176ce0;
    case 5:
        ((unsigned int*)self)[0x73] = 1;
        goto label_176ce0;
    case 6:
        goto label_176cee;
    case 0xc:
        ((unsigned int*)self)[0x6f] = 1;
    label_176ce0:
        ((unsigned int*)self)[0x74] = 1;
        break;
    case 0xd:
        goto label_176cea;
    case 0xe:
        ((unsigned int*)self)[0x74] = 1;
    label_176cea:
        ((unsigned int*)self)[0x6f] = 1;
    label_176cee:
        ((unsigned int*)self)[0x73] = 1;
    }
    switch (param1[4] >> 4) {
    case 1:
        ((unsigned int*)self)[0xa5] = 1;
        break;
    case 2:
    case 0xb:
        ((unsigned int*)self)[0x9e] = 1;
        break;
    case 3:
        goto label_176d34;
    case 5:
        ((unsigned int*)self)[0x97] = 1;
        goto label_176d34;
    case 6:
        goto label_176d48;
    case 0xc:
        ((unsigned int*)self)[0x9e] = 1;
    label_176d34:
        ((unsigned int*)self)[0x98] = 1;
        break;
    case 0xd:
        goto label_176d44;
    case 0xe:
        ((unsigned int*)self)[0x98] = 1;
    label_176d44:
        ((unsigned int*)self)[0x9e] = 1;
    label_176d48:
        ((unsigned int*)self)[0x97] = 1;
    }
    ((uint32_t*)self)[0x75] = param1[5] & 0xf;
    ((unsigned int*)self)[0x76] = 8;
    ((uint32_t*)self)[0x77] = (uint32_t)param1[6];
    ((uint32_t*)self)[0x78] = (uint32_t)param1[7];
    dependency_CCanNissanWc_Temp2Str(self, 0);
    dependency_CCanNissanWc_Temp2Str(self, 1);
    v1 = param1[8];
    if (v1 != 2) {
        if (v1 != 3) {
            if (v1 == 1)
                ((unsigned int*)self)[0xa4] = 1;
            goto label_176d9a;
        }
        ((unsigned int*)self)[0xa4] = 1;
    }
    ((unsigned int*)self)[0xa3] = 1;
label_176d9a:
    ((uint32_t*)self)[0xa1] = param1[9] & 0xf;
    ((uint32_t*)self)[0x90] = (uint32_t)param1[10];
    dependency_CCanNissanWc_Temp2Str(self, 2);
    if (std::memcmp((void*)((uintptr_t)self + 0x1171), param1, 8)) {
        std::memcpy((void*)((uintptr_t)self + 0x1171), param1, 8);
        dependency_CCan_HandleAC(self);
        return;
    }
    return;
}
// 0x178160 CCanJACRefineOd::DealAC
extern "C" void climate_CCanJACRefineOd_DealAC([[maybe_unused]] void* self,
                                               [[maybe_unused]] uint8_t* param1) {
    alignas(8) uint8_t stackStorage[40];
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] int32_t* v2;
    [[maybe_unused]] unsigned int v3;
    auto& v4 = *reinterpret_cast<unsigned int*>(stackStorage + 0);
    auto& v5 = *reinterpret_cast<unsigned int*>(stackStorage + 4);
    auto& v6 = *reinterpret_cast<int32_t*>(stackStorage + 8);

    v2 = (&__stack_chk_guard);
    v6 = *(&__stack_chk_guard);
    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[99] = (*param1 & 0x7f) >> 6;
    ((uint32_t*)self)[100] = (*param1 & 0x1f) >> 4;
    ((uint32_t*)self)[0x66] = (*param1 & 0xf) >> 3;
    ((uint32_t*)self)[0x69] = (*param1 & 3) >> 1;
    v1 = param1[1];
    if (v1 != 1) {
        if (v1 != 2) {
            if (v1 != 3) {
                if (v1 != 4) {
                    if (v1 != 5)
                        goto label_1781e0;
                } else {
                    ((unsigned int*)self)[0x74] = 1;
                }
                ((unsigned int*)self)[0x6f] = 1;
                goto label_1781e0;
            }
        } else {
            ((unsigned int*)self)[0x73] = 1;
        }
        ((unsigned int*)self)[0x74] = 1;
    } else {
        ((unsigned int*)self)[0x73] = 1;
    }
label_1781e0:
    ((uint32_t*)self)[0x75] = param1[2] & 0xf;
    ((unsigned int*)self)[0x76] = 8;
    ((uint32_t*)self)[0x77] = (uint32_t)param1[3];
    ((uint32_t*)self)[0x78] = (uint32_t)param1[4];
    dependency_CCanJACRefineOd_Temp2Str(self, 1);
    dependency_CCanJACRefineOd_Temp2Str(self, 0);
    v4 = 0;
    v5 = 0;
    std::memcpy(&v4, param1, 5);
    if ((std::memcmp((void*)((uintptr_t)self + 0xf79), &v4, 5)) &&
        (std::memcpy((void*)((uintptr_t)self + 0xf79), &v4, 5), ((int32_t*)self)[0x75]))
        dependency_CCan_HandleAC(self);
    std::memset((void*)((uintptr_t)self + 0x450), 0, 0x10);
    ((unsigned int*)self)[0x114] = 1;
    ((unsigned int*)self)[0x115] = 1;
    if (0xfe <= param1[5])
        v3 = 0xfffffc18;
    else {
        v3 = (unsigned int)(int64_t)(((double)(int64_t)param1[5] - 40.0) * 10.0);
    }
    ((unsigned int*)self)[0x116] = v3;
    if (v6 == *v2)
        return;
    __stack_chk_fail();
}
// 0x179068 CCanGmWc::DealAC
extern "C" void climate_CCanGmWc_DealAC([[maybe_unused]] void* self,
                                        [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint32_t v2;

    std::memset((void*)((uintptr_t)self + 0x450), 0, 0x10);
    ((unsigned int*)self)[0x114] = 1;
    ((unsigned int*)self)[0x115] = 1;
    ((int32_t*)self)[0x116] = (uint32_t)param1[0xb] * 5 + -400;
    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((uint8_t**)self)[0x246] = param1;
    ((unsigned int*)self)[0x61] = 1;
    *param1 = *param1 & 0x7f;
    ((uint32_t*)self)[0x62] = (*((uint8_t**)self)[0x246] & 0x7f) >> 6;
    ((uint32_t*)self)[0x8f] = (*((uint8_t**)self)[0x246] & 0x3f) >> 5;
    if ((*param1 & 0xf) >> 2 == 1)
        ((unsigned int*)self)[0x67] = 1;
    if ((*param1 & 3U) - 1U <= 1U)
        ((unsigned int*)self)[99] = 1;
    ((uint8_t**)self)[0x246] = &param1[1];
    v2 = (param1[2] & 0xf) >> 2;
    if (param1[1] & 0x80)
        ((uint32_t*)self)[0x9c] = v2;
    else {
        ((uint32_t*)self)[0x7a] = v2;
    }
    if (param1[1] & 0x40)
        ((uint32_t*)self)[0x9b] = param1[2] & 3;
    else {
        ((uint32_t*)self)[0x79] = param1[2] & 3;
    }
    ((uint32_t*)self)[0x9a] = (param1[1] & 0x3f) >> 5;
    ((uint32_t*)self)[100] = (param1[1] & 0x1f) >> 4;
    ((uint32_t*)self)[0x65] = (param1[1] & 0xf) >> 3;
    ((uint32_t*)self)[0x6a] = (param1[1] & 3) >> 1;
    ((uint32_t*)self)[0xb6] = param1[1] & 1;
    param1[1] = param1[1] & 0xfd;
    *((uint8_t**)self)[0x246] = *((uint8_t**)self)[0x246] & 0xfe;
    ((uint8_t**)self)[0x246] = &param1[2];
    ((uint32_t*)self)[0x69] = (param1[2] & 0x3f) >> 5;
    ((uint32_t*)self)[0x6c] = (param1[2] & 0x1f) >> 4;
    v1 = param1[4];
    if (v1 != 1) {
        if (v1 != 2) {
            if (v1 == 3)
                goto label_1791d6;
            if (v1 != 5) {
                if (v1 != 6) {
                    if (v1 == 0xb)
                        goto label_1791ac;
                    if (v1 != 0xc) {
                        if (v1 == 0xd) {
                            ((unsigned int*)self)[0x6f] = 1;
                            goto label_1791c4;
                        }
                        if (v1 != 0xe)
                            goto label_1791da;
                        ((unsigned int*)self)[0x6f] = 1;
                        ((unsigned int*)self)[0x73] = 1;
                    } else {
                        ((unsigned int*)self)[0x6f] = 1;
                    }
                label_1791d6:
                    ((unsigned int*)self)[0x74] = 1;
                    goto label_1791da;
                }
            } else {
                ((unsigned int*)self)[0x74] = 1;
            }
        label_1791c4:
            ((unsigned int*)self)[0x73] = 1;
        } else {
        label_1791ac:
            ((unsigned int*)self)[0x6f] = 1;
        }
    } else {
        ((unsigned int*)self)[0x95] = 1;
    }
label_1791da:
    ((unsigned int*)self)[0x76] = 8;
    v2 = param1[5];
    if (9 <= v2) {
        if (v2 == 0x13)
            ((unsigned int*)self)[0x87] = 1;
    } else {
        ((uint32_t*)self)[0x75] = v2;
    }
    if ((((int32_t*)self)[0x95]) || (((int32_t*)self)[0x87]))
        ((unsigned int*)self)[0x66] = 1;
    ((uint32_t*)self)[0x77] = (uint32_t)param1[6];
    ((uint32_t*)self)[0x78] = (uint32_t)param1[7];
    dependency_CCanGmWc_Temp2Str(self, 0);
    dependency_CCanGmWc_Temp2Str(self, 1);
    if (std::memcmp((void*)((uintptr_t)self + 0x12a0), param1, 8)) {
        std::memcpy((void*)((uintptr_t)self + 0x12a0), param1, 8);
        dependency_CCan_HandleAC(self);
    }
    v1 = param1[8];
    if (v1 != 1) {
        if (v1 != 2) {
            if (v1 != 3) {
                if (v1 != 4)
                    goto label_179270;
            } else {
                ((unsigned int*)self)[0xa4] = 1;
            }
            ((unsigned int*)self)[0xa3] = 1;
        } else {
            ((unsigned int*)self)[0xa4] = 1;
        }
    } else {
        ((unsigned int*)self)[0xa0] = 1;
    }
label_179270:
    ((uint32_t*)self)[0xa1] = (uint32_t)param1[9];
    ((uint32_t*)self)[0x90] = (uint32_t)param1[10];
    dependency_CCanGmWc_Temp2Str(self, 2);
    if ((std::memcmp((void*)((uintptr_t)self + 0x12b8), &param1[8], 3)) &&
        (std::memcpy((void*)((uintptr_t)self + 0x12b8), &param1[8], 3),
         ((char*)self)[0x12c0] == '\x01'))
        dependency_CCan_GotoWin(self, 0xd0);
    ((char*)self)[0x12c0] = 1;
    return;
}
// 0x179cd8 CCanAudi_ZMYT::DealAC
extern "C" unsigned int climate_CCanAudi_ZMYT_DealAC([[maybe_unused]] void* self,
                                                     [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] uint8_t v1;

    if (!std::memcmp(param1, (void*)((uintptr_t)self + 0xf8c), 7))
        return 0;
    std::memcpy((void*)((uintptr_t)self + 0xf8c), param1, 7);
    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[0x62] = (uint32_t)(*param1 >> 7);
    ((uint32_t*)self)[0x72] = (uint32_t)(param1[1] >> 7);
    ((uint32_t*)self)[0x73] = (param1[1] & 0x7f) >> 6;
    ((uint32_t*)self)[0x74] = (param1[1] & 0x3f) >> 5;
    ((uint32_t*)self)[0x95] = (param1[1] & 0x1f) >> 4;
    ((uint32_t*)self)[0x75] = param1[1] & 0xf;
    ((uint32_t*)self)[0x77] = (uint32_t)param1[2];
    ((uint32_t*)self)[0x78] = (uint32_t)param1[3];
    dependency_CCanAudi_ZMYT__Temp2Str(self, 1, param1[4] & 1);
    dependency_CCanAudi_ZMYT__Temp2Str(self, 0, param1[4] & 1);
    ((uint32_t*)self)[0x79] = (param1[5] & 0x7f) >> 4;
    ((uint32_t*)self)[0x7a] = param1[5] & 7;
    ((uint32_t*)self)[0x96] = (uint32_t)(param1[6] >> 7);
    ((uint32_t*)self)[0x97] = (param1[6] & 0x7f) >> 6;
    ((uint32_t*)self)[0x98] = (param1[6] & 0x3f) >> 5;
    ((uint32_t*)self)[0x87] = (param1[6] & 0x1f) >> 4;
    v1 = param1[6];
    ((unsigned int*)self)[0x99] = 1;
    ((uint32_t*)self)[0x9f] = v1 & 0xf;
    return 0;
}
// 0x17aaa0 CCanHyundaiWc::DealAC
extern "C" void climate_CCanHyundaiWc_DealAC([[maybe_unused]] void* self,
                                             [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint8_t* v2;
    [[maybe_unused]] uint32_t v3;
    [[maybe_unused]] uint32_t v4;
    [[maybe_unused]] int32_t v5;

    std::memset((void*)((uintptr_t)self + 0x450), 0, 0x10);
    ((unsigned int*)self)[0x114] = 1;
    ((unsigned int*)self)[0x115] = 1;
    v4 = param1[0xb];
    v3 = 1 - v4;
    if (2 <= v4)
        v3 = 0;
    if (v4 == 0xff)
        v3 |= 1;
    if (v3)
        v5 = -1000;
    else {
        v5 = v4 * 5 + -400;
    }
    ((int32_t*)self)[0x116] = v5;
    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((uint8_t**)self)[0x246] = param1;
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[0x62] = (*param1 & 0x7f) >> 6;
    ((uint32_t*)self)[0x8f] = (*param1 & 0x1f) >> 4;
    *param1 = *param1 & 0xef;
    v2 = ((uint8_t**)self)[0x246];
    ((uint32_t*)self)[0x66] = (*v2 & 0xf) >> 3;
    ((uint32_t*)self)[0x67] = (*v2 & 7) >> 2;
    v1 = *v2;
    ((uint8_t**)self)[0x246] = &param1[1];
    ((uint32_t*)self)[99] = v1 & 1;
    ((uint32_t*)self)[0x6a] = (uint32_t)(param1[1] >> 7);
    param1[1] = param1[1] & 0xdf;
    ((uint32_t*)self)[100] = (*((uint8_t**)self)[0x246] & 0x1f) >> 4;
    ((uint32_t*)self)[0x65] = (*((uint8_t**)self)[0x246] & 0xf) >> 3;
    ((uint8_t**)self)[0x246] = &param1[2];
    ((uint32_t*)self)[0xa0] = (uint32_t)(param1[2] >> 7);
    param1[2] = param1[2] & 0x7f;
    ((uint32_t*)self)[0x6c] = (*((uint8_t**)self)[0x246] & 0x1f) >> 4;
    v1 = param1[4];
    if (v1 != 1) {
        if (v1 != 2) {
            if (v1 == 3)
                goto label_17abde;
            if (v1 != 5) {
                if (v1 != 6) {
                    if (v1 == 0xb) {
                        ((unsigned int*)self)[0x6f] = 1;
                        goto label_17abe2;
                    }
                    if (v1 != 0xc) {
                        if (v1 == 0xd) {
                            ((unsigned int*)self)[0x6f] = 1;
                            goto label_17abcc;
                        }
                        if (v1 != 0xe)
                            goto label_17abe2;
                        ((unsigned int*)self)[0x6f] = 1;
                        ((unsigned int*)self)[0x73] = 1;
                    } else {
                        ((unsigned int*)self)[0x6f] = 1;
                    }
                label_17abde:
                    ((unsigned int*)self)[0x74] = 1;
                    goto label_17abe2;
                }
            } else {
                ((unsigned int*)self)[0x74] = 1;
            }
        label_17abcc:
            ((unsigned int*)self)[0x73] = 1;
        } else {
            ((unsigned int*)self)[0x6c] = 1;
        }
    } else {
        ((unsigned int*)self)[0x95] = 1;
    }
label_17abe2:
    ((uint32_t*)self)[0x75] = param1[5] & 0xf;
    ((unsigned int*)self)[0x76] = 8;
    ((uint32_t*)self)[0x77] = (uint32_t)param1[6];
    ((uint32_t*)self)[0x78] = (uint32_t)param1[7];
    dependency_CCanHyundaiWc_Temp2Str(self, 0);
    dependency_CCanHyundaiWc_Temp2Str(self, 1);
    v1 = param1[8];
    if (v1 != 1) {
        if (v1 == 2) {
            ((unsigned int*)self)[0xa3] = 1;
            goto label_17ac2e;
        }
        if (v1 != 3)
            goto label_17ac2e;
        ((unsigned int*)self)[0xa3] = 1;
    }
    ((unsigned int*)self)[0xa4] = 1;
label_17ac2e:
    ((uint32_t*)self)[0xa1] = (uint32_t)param1[9];
    ((uint32_t*)self)[0x90] = (uint32_t)param1[10];
    dependency_CCanHyundaiWc_Temp2Str(self, 2);
    if (!std::memcmp((void*)((uintptr_t)self + 0xfa4), param1, 8))
        return;
    std::memcpy((void*)((uintptr_t)self + 0xfa4), param1, 8);
    dependency_CCan_HandleAC(self);
    return;
}
// 0x17bc70 CCanDffgS560::DealAC
extern "C" void climate_CCanDffgS560_DealAC([[maybe_unused]] void* self,
                                            [[maybe_unused]] uint8_t* param1) {
    alignas(8) uint8_t stackStorage[32];
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] int32_t* v2;
    [[maybe_unused]] uint32_t v3;
    auto& v4 = *reinterpret_cast<uint8_t**>(stackStorage + 0);
    auto& v5 = *reinterpret_cast<unsigned int*>(stackStorage + 4);
    auto& v6 = *reinterpret_cast<int32_t*>(stackStorage + 8);

    v2 = (&__stack_chk_guard);
    v6 = *(&__stack_chk_guard);
    v4 = param1;
    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[0x62] = (uint32_t)(*param1 >> 7);
    ((uint32_t*)self)[99] = (*param1 & 0x7f) >> 6;
    ((uint32_t*)self)[100] = (*param1 & 0x3f) >> 5;
    v1 = param1[1];
    if (v1 != 1) {
        if (v1 != 2) {
            if (v1 != 3) {
                if (v1 != 4) {
                    if (v1 != 5) {
                        if (v1 == 6)
                            ((unsigned int*)self)[0x69] = 1;
                    } else {
                        ((unsigned int*)self)[0x6f] = 1;
                    }
                    goto label_17bcea;
                }
                ((unsigned int*)self)[0x6f] = 1;
            }
        } else {
            ((unsigned int*)self)[0x73] = 1;
        }
        ((unsigned int*)self)[0x74] = 1;
    } else {
        ((unsigned int*)self)[0x73] = 1;
    }
label_17bcea:
    v3 = param1[2];
    if (8 <= v3)
        v3 = 8;
    ((uint32_t*)self)[0x75] = v3;
    ((unsigned int*)self)[0x76] = 8;
    ((uint32_t*)self)[0x77] = (uint32_t)param1[3];
    ((uint32_t*)self)[0x78] = (uint32_t)param1[3];
    dependency_CCanDffgS560_Temp2Str(self, 1);
    dependency_CCanDffgS560_Temp2Str(self, 0);
    v4 = NULL;
    v5 = 0;
    std::memcpy(&v4, param1, 4);
    if (std::memcmp((void*)((uintptr_t)self + 0xf19), &v4, 4)) {
        std::memcpy((void*)((uintptr_t)self + 0xf19), &v4, 4);
        if (v6 == *v2) {
            dependency_CCan_HandleAC(self);
            return;
        }
    } else if (v6 == *v2)
        return;
    __stack_chk_fail();
}
// 0x17c98c CCanHondaWc::DealAC
extern "C" void climate_CCanHondaWc_DealAC([[maybe_unused]] void* self,
                                           [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] uint8_t v1;

    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((uint8_t**)self)[0x246] = param1;
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[0x62] = (*param1 & 0x7f) >> 6;
    ((uint32_t*)self)[0x66] = (*param1 & 0xf) >> 3;
    ((uint32_t*)self)[0x67] = (*param1 & 7) >> 2;
    ((uint32_t*)self)[99] = *param1 & 1;
    ((uint8_t**)self)[0x246] = &param1[1];
    ((uint32_t*)self)[100] = (param1[1] & 0x1f) >> 4;
    ((uint8_t**)self)[0x246] = &param1[2];
    ((uint32_t*)self)[0x69] = (param1[2] & 0x3f) >> 5;
    ((uint32_t*)self)[0x6c] = (param1[2] & 0x1f) >> 4;
    ((uint32_t*)self)[0x7a] = (param1[2] & 0xf) >> 2;
    ((uint32_t*)self)[0x79] = param1[2] & 3;
    if (dependency_CCan_GetCanSubType(self) == 2)
        ((unsigned int*)self)[0x99] = 1;
    v1 = param1[4] & 0xf;
    if (v1 != 3) {
        if (v1 != 4) {
            if (v1 != 5) {
                if (v1 != 6) {
                    if (v1 != 7) {
                        if (v1 != 10)
                            goto label_17ca6e;
                        ((unsigned int*)self)[0x74] = 1;
                    }
                    ((unsigned int*)self)[0x6f] = 1;
                }
            } else {
                ((unsigned int*)self)[0x74] = 1;
            }
            ((unsigned int*)self)[0x73] = 1;
        } else {
            ((unsigned int*)self)[0x74] = 1;
            ((unsigned int*)self)[0x6f] = 1;
        }
    } else {
        ((unsigned int*)self)[0x74] = 1;
    }
label_17ca6e:
    v1 = param1[4] >> 4;
    if (v1 != 3) {
        if (v1 != 4) {
            if (v1 != 5) {
                if (v1 != 6) {
                    if (v1 != 7) {
                        if (v1 != 10)
                            goto label_17cabc;
                        ((unsigned int*)self)[0x98] = 1;
                    }
                    ((unsigned int*)self)[0x9e] = 1;
                }
            } else {
                ((unsigned int*)self)[0x98] = 1;
            }
            ((unsigned int*)self)[0x97] = 1;
        } else {
            ((unsigned int*)self)[0x98] = 1;
            ((unsigned int*)self)[0x9e] = 1;
        }
    } else {
        ((unsigned int*)self)[0x98] = 1;
    }
label_17cabc:
    v1 = param1[5];
    ((uint32_t*)self)[0x75] = (uint32_t)v1;
    if (8 <= v1)
        ((unsigned int*)self)[0x75] = 7;
    ((uint32_t*)self)[0x77] = (uint32_t)param1[6];
    ((uint32_t*)self)[0x78] = (uint32_t)param1[7];
    dependency_CCanHondaWc_Temp2Str(self, 0);
    dependency_CCanHondaWc_Temp2Str(self, 1);
    v1 = param1[8];
    ((uint32_t*)self)[0xa1] = v1 & 0xf;
    if (6 <= (v1 & 0xf))
        ((unsigned int*)self)[0xa1] = 5;
    v1 = param1[9];
    if (v1 != 1) {
        if (v1 == 2) {
            ((unsigned int*)self)[0xa3] = 1;
            goto label_17cb1c;
        }
        if (v1 != 3)
            goto label_17cb1c;
        ((unsigned int*)self)[0xa3] = 1;
    }
    ((unsigned int*)self)[0xa4] = 1;
label_17cb1c:
    ((uint32_t*)self)[0x90] = (uint32_t)param1[10];
    if (!std::memcmp((void*)((uintptr_t)self + 0x12a9), param1, 9))
        return;
    std::memcpy((void*)((uintptr_t)self + 0x12a9), param1, 9);
    dependency_CCan_HandleAC(self);
    return;
}
// 0x17df5c CCanFordWc::DealAC
extern "C" void climate_CCanFordWc_DealAC([[maybe_unused]] void* self,
                                          [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] uint32_t v3;
    [[maybe_unused]] int32_t v4;
    [[maybe_unused]] unsigned int v5;

    std::memset((void*)((uintptr_t)self + 0x450), 0, 0x10);
    if (0xc <= ((int32_t*)self)[0x3bf]) {
        ((unsigned int*)self)[0x114] = 1;
        ((unsigned int*)self)[0x115] = 1;
        v3 = param1[0xb];
        v2 = 1 - v3;
        if (2 <= v3)
            v2 = 0;
        if (v3 == 0xff)
            v2 |= 1;
        if (v2)
            v4 = -1000;
        else {
            if (((int32_t*)self)[0x5be]) {
                v4 = 5;
                ((unsigned int*)self)[0x117] = 0;
            } else {
                ((unsigned int*)self)[0x117] = 1;
                v4 = 9;
            }
            v4 = v4 * v3 + -400;
        }
        ((int32_t*)self)[0x116] = v4;
    }
    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((uint8_t**)self)[0x246] = param1;
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[0x62] = (*param1 & 0x7f) >> 6;
    ((uint32_t*)self)[0x67] = (*param1 & 7) >> 2;
    ((uint8_t**)self)[0x246] = &param1[1];
    ((uint32_t*)self)[0x68] = (uint32_t)(param1[1] >> 7);
    ((uint32_t*)self)[0x6b] = (param1[1] & 0x7f) >> 6;
    ((uint32_t*)self)[0x9d] = (param1[1] & 0x3f) >> 5;
    ((int32_t*)self)[100] = ((int32_t)((uint32_t)param1[1] << 0x1b) >> 0x1f) + 1;
    ((uint32_t*)self)[0x66] = (param1[1] & 0xf) >> 3;
    ((uint32_t*)self)[0xa7] = (param1[1] & 3) >> 1;
    ((uint32_t*)self)[99] = param1[1] & 1;
    if (dependency_CCan_GetCanSubType(self) == 2) {
        *((uint8_t**)self)[0x246] = *((uint8_t**)self)[0x246] & 0x7f;
        *((uint8_t**)self)[0x246] = *((uint8_t**)self)[0x246] & 0xfd;
    }
    ((uint8_t**)self)[0x246] = &param1[2];
    if (dependency_CCan_GetCanSubType(self) == 1) {
        v5 = 1;
        if (param1[2] >> 6 != 1) {
            v5 = (2 <= (uint8_t)((param1[2] >> 6) - 2)) ? 0 : 3;
            ;
        }
        ((unsigned int*)self)[0x66] = v5;
    }
    ((uint32_t*)self)[0x69] = (*((uint8_t**)self)[0x246] & 0x3f) >> 5;
    ((uint32_t*)self)[0x6c] = (*((uint8_t**)self)[0x246] & 0x1f) >> 4;
    ((uint32_t*)self)[0x7a] = (param1[2] & 0xf) >> 2;
    ((uint32_t*)self)[0x79] = param1[2] & 3;
    if (dependency_CCan_GetCanSubType(self) == 2) {
        *((uint8_t**)self)[0x246] = *((uint8_t**)self)[0x246] & 0xdf;
        *((uint8_t**)self)[0x246] = *((uint8_t**)self)[0x246] & 0xef;
    }
    ((uint32_t*)self)[0x9c] = (param1[3] & 0xf) >> 2;
    ((uint32_t*)self)[0x9b] = param1[3] & 3;
    v1 = param1[4];
    if (v1 == 1) {
        ((unsigned int*)self)[0x95] = 1;
        goto label_17e150;
    }
    if (v1 == 2) {
        ((unsigned int*)self)[0x6c] = 1;
        goto label_17e150;
    }
    if (v1 == 3)
        goto label_17e14c;
    if (v1 != 5) {
        if (v1 != 6) {
            if (v1 == 0xb) {
                ((unsigned int*)self)[0x6f] = 1;
                goto label_17e150;
            }
            if (v1 != 0xc) {
                if (v1 == 0xd) {
                    ((unsigned int*)self)[0x6f] = 1;
                    goto label_17e138;
                }
                if (v1 != 0xe)
                    goto label_17e150;
                ((unsigned int*)self)[0x6f] = 1;
                ((unsigned int*)self)[0x73] = 1;
            } else {
                ((unsigned int*)self)[0x6f] = 1;
            }
        label_17e14c:
            ((unsigned int*)self)[0x74] = 1;
            goto label_17e150;
        }
    } else {
        ((unsigned int*)self)[0x74] = 1;
    }
label_17e138:
    ((unsigned int*)self)[0x73] = 1;
label_17e150:
    if ((dependency_CCan_GetCanSubType(self) == 2) && (param1[4] == 0xb || param1[4] == 2))
        param1[4] = 0;
    ((uint32_t*)self)[0x75] = param1[5] & 0xf;
    ((uint32_t*)self)[0x77] = (uint32_t)param1[6];
    ((uint32_t*)self)[0x78] = (uint32_t)param1[7];
    dependency_CCanFordWc_Temp2Str(self, 0);
    dependency_CCanFordWc_Temp2Str(self, 1);
    ((uint8_t**)self)[0x246] = &param1[8];
    ((uint32_t*)self)[0x6a] = (uint32_t)(param1[8] >> 7);
    ((uint32_t*)self)[0x8f] = (param1[8] & 0x7f) >> 6;
    ((uint32_t*)self)[0xa1] = (uint32_t)param1[9];
    ((uint32_t*)self)[0x90] = (uint32_t)param1[10];
    param1[8] = 0;
    param1[9] = 0;
    param1[10] = 0;
    if (!std::memcmp((void*)((uintptr_t)self + 0x1933), param1, 0xb))
        return;
    std::memcpy((void*)((uintptr_t)self + 0x1933), param1, 0xb);
    dependency_CCan_HandleAC(self);
    return;
}
// 0x17f94c CCanBJ20Wc::DealAC
extern "C" void climate_CCanBJ20Wc_DealAC([[maybe_unused]] void* self,
                                          [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] uint8_t v1;

    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((uint8_t**)self)[0x246] = param1;
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[0x62] = (*param1 & 0x7f) >> 6;
    ((uint32_t*)self)[0x66] = (*param1 & 0xf) >> 3;
    ((uint8_t**)self)[0x246] = &param1[1];
    ((uint32_t*)self)[0x9a] = (uint32_t)(param1[1] >> 7);
    ((uint32_t*)self)[99] = (param1[1] & 0x7f) >> 6;
    ((int32_t*)self)[100] = ((int32_t)((uint32_t)param1[1] << 0x1b) >> 0x1f) + 1;
    ((uint32_t*)self)[0x65] = param1[1] & 1;
    ((uint8_t**)self)[0x246] = &param1[2];
    ((uint32_t*)self)[0x69] = (param1[2] & 0x3f) >> 5;
    ((uint32_t*)self)[0x6c] = (param1[2] & 0x1f) >> 4;
    v1 = param1[4];
    if (v1 == 1) {
        ((unsigned int*)self)[0x95] = 1;
        goto label_17fa00;
    }
    if (v1 != 3) {
        if (v1 != 5) {
            if (v1 == 6) {
                ((unsigned int*)self)[0x73] = 1;
                goto label_17fa00;
            }
            if (v1 == 0xb) {
                ((unsigned int*)self)[0x6f] = 1;
                goto label_17fa00;
            }
            if (v1 != 0xc)
                goto label_17fa00;
            ((unsigned int*)self)[0x6f] = 1;
        } else {
            ((unsigned int*)self)[0x73] = 1;
        }
    }
    ((unsigned int*)self)[0x74] = 1;
label_17fa00:
    ((uint32_t*)self)[0x75] = (uint32_t)param1[5];
    ((unsigned int*)self)[0x76] = 8;
    ((uint32_t*)self)[0x77] = (uint32_t)param1[6];
    ((uint32_t*)self)[0x78] = (uint32_t)param1[6];
    dependency_CCanBJ20Wc_Temp2Str(self, 0);
    dependency_CCanBJ20Wc_Temp2Str(self, 1);
    if (!std::memcmp((void*)((uintptr_t)self + 0xf23), param1, 7))
        return;
    std::memcpy((void*)((uintptr_t)self + 0xf23), param1, 7);
    dependency_CCan_HandleAC(self);
    return;
}
// 0x17fed4 CCanDFWc::DealAC
extern "C" void climate_CCanDFWc_DealAC([[maybe_unused]] void* self,
                                        [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] uint32_t v3;
    [[maybe_unused]] int32_t v4;

    std::memset((void*)((uintptr_t)self + 0x450), 0, 0x10);
    ((unsigned int*)self)[0x114] = 1;
    ((unsigned int*)self)[0x115] = 1;
    v3 = param1[0xb];
    v2 = 1 - v3;
    if (2 <= v3)
        v2 = 0;
    if (v3 == 0xff)
        v2 |= 1;
    if (v2)
        v4 = -1000;
    else {
        v4 = v3 * 5 + -400;
    }
    ((int32_t*)self)[0x116] = v4;
    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((uint8_t**)self)[0x246] = param1;
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[0x62] = (*param1 & 0x7f) >> 6;
    ((uint32_t*)self)[0x66] = (*param1 & 0xf) >> 3;
    ((uint8_t**)self)[0x246] = &param1[1];
    ((uint32_t*)self)[99] = (param1[1] & 0x7f) >> 6;
    ((uint32_t*)self)[100] = (param1[1] & 0x1f) >> 4;
    ((uint8_t**)self)[0x246] = &param1[2];
    ((uint32_t*)self)[0x69] = (param1[2] & 0x3f) >> 5;
    ((uint32_t*)self)[0x6c] = (param1[2] & 0x1f) >> 4;
    v1 = param1[4];
    if (v1 != 3) {
        if (v1 != 5) {
            if (v1 == 6) {
                ((unsigned int*)self)[0x73] = 1;
                goto label_17ff9c;
            }
            if (v1 != 0xc)
                goto label_17ff9c;
            ((unsigned int*)self)[0x6f] = 1;
        } else {
            ((unsigned int*)self)[0x73] = 1;
        }
    }
    ((unsigned int*)self)[0x74] = 1;
label_17ff9c:
    ((uint32_t*)self)[0x75] = (uint32_t)param1[5];
    ((unsigned int*)self)[0x76] = 8;
    ((uint32_t*)self)[0x77] = (uint32_t)param1[6];
    ((uint32_t*)self)[0x78] = (uint32_t)param1[6];
    dependency_CCanDFWc_Temp2Str(self, 0);
    dependency_CCanDFWc_Temp2Str(self, 1);
    if (!std::memcmp((void*)((uintptr_t)self + 0xf69), param1, 7))
        return;
    std::memcpy((void*)((uintptr_t)self + 0xf69), param1, 7);
    dependency_CCan_HandleAC(self);
    return;
}
// 0x1807e8 CCanChanACs75Wc::DealAC
extern "C" void climate_CCanChanACs75Wc_DealAC([[maybe_unused]] void* self,
                                               [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] uint8_t v1;

    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((uint8_t**)self)[0x246] = param1;
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[0x62] = (*param1 & 0x7f) >> 6;
    ((uint32_t*)self)[0x6b] = (*param1 & 0x3f) >> 5;
    ((uint32_t*)self)[0x66] = (*param1 & 0xf) >> 3;
    ((uint32_t*)self)[0x67] = (*param1 & 7) >> 2;
    ((uint32_t*)self)[99] = *param1 & 1;
    ((uint8_t**)self)[0x246] = &param1[1];
    ((uint32_t*)self)[100] = (param1[1] & 0x1f) >> 4;
    ((uint8_t**)self)[0x246] = &param1[2];
    ((uint32_t*)self)[0x69] = (param1[2] & 0x3f) >> 5;
    ((uint32_t*)self)[0x6c] = (param1[2] & 0x1f) >> 4;
    v1 = param1[4];
    if (v1 == 2) {
        ((unsigned int*)self)[0x6f] = 1;
        goto label_180892;
    }
    if (v1 != 3) {
        if (v1 != 5) {
            if (v1 == 6) {
                ((unsigned int*)self)[0x73] = 1;
                goto label_180892;
            }
            if (v1 != 0xc)
                goto label_180892;
            ((unsigned int*)self)[0x6f] = 1;
        } else {
            ((unsigned int*)self)[0x73] = 1;
        }
    }
    ((unsigned int*)self)[0x74] = 1;
label_180892:
    ((uint32_t*)self)[0x75] = (uint32_t)param1[5];
    ((unsigned int*)self)[0x76] = 8;
    ((uint32_t*)self)[0x77] = (uint32_t)param1[6];
    ((uint32_t*)self)[0x78] = (uint32_t)param1[6];
    dependency_CCanChanACs75Wc_Temp2Str(self, 0);
    dependency_CCanChanACs75Wc_Temp2Str(self, 1);
    if (!std::memcmp((void*)((uintptr_t)self + 0xf91), param1, 7))
        return;
    std::memcpy((void*)((uintptr_t)self + 0xf91), param1, 7);
    dependency_CCan_HandleAC(self);
    return;
}
// 0x180fb8 CCanTrumpchiWc::DealAC
extern "C" void climate_CCanTrumpchiWc_DealAC([[maybe_unused]] void* self,
                                              [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint32_t v2;

    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((uint8_t**)self)[0x246] = param1;
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[0x62] = (*param1 & 0x7f) >> 6;
    ((uint32_t*)self)[0x6b] = (*param1 & 0x3f) >> 5;
    ((uint32_t*)self)[0x67] = (*param1 & 7) >> 2;
    ((uint32_t*)self)[99] = *param1 & 1;
    ((uint8_t**)self)[0x246] = &param1[1];
    ((uint32_t*)self)[0x9a] = (uint32_t)(param1[1] >> 7);
    v2 = (param1[1] & 0x3f) >> 4;
    if (v2) {
        if (v2 == 2)
            ((unsigned int*)self)[0x65] = 1;
    } else {
        ((unsigned int*)self)[100] = 1;
    }
    ((int32_t*)self)[100] = ((int32_t)((uint32_t)param1[1] << 0x1b) >> 0x1f) + 1;
    if (param1[1] & 8)
        ((unsigned int*)self)[0x66] = 1;
    ((uint8_t**)self)[0x246] = &param1[2];
    ((uint32_t*)self)[0x69] = (param1[2] & 0x3f) >> 5;
    ((uint32_t*)self)[0x6c] = (param1[2] & 0x1f) >> 4;
    ((unsigned int*)self)[0x3f5] = 1;
    ((unsigned int*)self)[0x3f6] = 1;
    ((uint32_t*)self)[0x3f7] = (param1[2] & 0xf) >> 2;
    ((uint32_t*)self)[0x3f8] = param1[2] & 3;
    param1[2] = param1[2] & 0xf0;
    v1 = param1[4];
    if (v1 == 1) {
        ((unsigned int*)self)[0x95] = 1;
        goto label_1810ca;
    }
    if (v1 != 3) {
        if (v1 != 5) {
            if (v1 != 6) {
                if (v1 == 0xb) {
                    ((unsigned int*)self)[0x6f] = 1;
                    goto label_1810ca;
                }
                if (v1 == 0xc) {
                    ((unsigned int*)self)[0x6f] = 1;
                    goto label_1810c6;
                }
                if (v1 != 0xd) {
                    if (v1 != 0xe)
                        goto label_1810ca;
                    ((unsigned int*)self)[0x6f] = 1;
                    goto label_1810c2;
                }
                ((unsigned int*)self)[0x6f] = 1;
            }
            ((unsigned int*)self)[0x73] = 1;
            goto label_1810ca;
        }
    label_1810c2:
        ((unsigned int*)self)[0x73] = 1;
    }
label_1810c6:
    ((unsigned int*)self)[0x74] = 1;
label_1810ca:
    ((uint32_t*)self)[0x75] = (uint32_t)param1[5];
    ((uint32_t*)self)[0x77] = (uint32_t)param1[6];
    ((uint32_t*)self)[0x78] = (uint32_t)param1[7];
    dependency_CCanTrumpchiWc_Temp2Str(self, 0);
    dependency_CCanTrumpchiWc_Temp2Str(self, 1);
    if (!std::memcmp((void*)((uintptr_t)self + 0x101d), param1, 8))
        return;
    std::memcpy((void*)((uintptr_t)self + 0x101d), param1, 8);
    dependency_CCan_HandleAC(self);
    return;
}
// 0x181a18 CCanChryslerWc::DealAC
extern "C" void climate_CCanChryslerWc_DealAC([[maybe_unused]] void* self,
                                              [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint32_t v2;

    std::memset((void*)((uintptr_t)self + 0x450), 0, 0x10);
    ((unsigned int*)self)[0x114] = 1;
    ((unsigned int*)self)[0x115] = 1;
    ((int32_t*)self)[0x116] = (uint32_t)param1[0xb] * 5 + -400;
    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((uint8_t**)self)[0x246] = param1;
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[0x62] = (*param1 & 0x7f) >> 6;
    ((uint32_t*)self)[0x6b] = (*param1 & 0x3f) >> 5;
    ((uint32_t*)self)[0x8f] = (*param1 & 0x1f) >> 4;
    ((uint32_t*)self)[0x66] = (*param1 & 0xf) >> 3;
    ((uint32_t*)self)[0x67] = (*param1 & 7) >> 2;
    ((uint8_t**)self)[0x246] = &param1[1];
    ((uint32_t*)self)[99] = (param1[1] & 0x7f) >> 6;
    ((uint32_t*)self)[0x9d] = (param1[1] & 0x3f) >> 5;
    ((uint32_t*)self)[100] = (param1[1] & 0x1f) >> 4;
    v1 = param1[1];
    ((unsigned int*)self)[0x3c8] = 1;
    ((unsigned int*)self)[0x3c9] = 1;
    ((uint32_t*)self)[0x6a] = (v1 & 3) >> 1;
    ((uint32_t*)self)[0x3ca] = param1[1] & 1;
    param1[1] = param1[1] & 0xfe;
    ((uint8_t**)self)[0x246] = &param1[2];
    ((uint32_t*)self)[0xa0] = (uint32_t)(param1[2] >> 7);
    ((uint32_t*)self)[0x69] = (param1[2] & 0x3f) >> 5;
    ((uint32_t*)self)[0x6c] = (param1[2] & 0x1f) >> 4;
    ((uint32_t*)self)[0x7a] = (param1[2] & 0xf) >> 2;
    ((uint32_t*)self)[0x79] = param1[2] & 3;
    ((uint32_t*)self)[0x9c] = (param1[3] & 0xf) >> 2;
    ((uint32_t*)self)[0x9b] = param1[3] & 3;
    v1 = param1[4];
    if (v1 != 1) {
        if (v1 != 3) {
            if (v1 != 5) {
                if (v1 != 6) {
                    if (v1 != 0xb) {
                        if (v1 == 0xc) {
                            ((unsigned int*)self)[0x6f] = 1;
                            goto label_181b52;
                        }
                    } else {
                        ((unsigned int*)self)[0x6f] = 1;
                    }
                } else {
                    ((unsigned int*)self)[0x73] = 1;
                }
                goto label_181b56;
            }
            ((unsigned int*)self)[0x73] = 1;
        }
    label_181b52:
        ((unsigned int*)self)[0x74] = 1;
    } else {
        ((unsigned int*)self)[0x95] = 1;
    }
label_181b56:
    v2 = param1[5];
    if (8 <= v2) {
        if (v2 == 0x13)
            ((unsigned int*)self)[0x87] = 1;
    } else {
        ((uint32_t*)self)[0x75] = v2;
    }
    ((uint32_t*)self)[0x77] = (uint32_t)param1[6];
    ((uint32_t*)self)[0x78] = (uint32_t)param1[7];
    dependency_CCanChryslerWc_Temp2Str(self, 0);
    dependency_CCanChryslerWc_Temp2Str(self, 1);
    v1 = param1[8];
    if (v1 != 1) {
        if (v1 != 2) {
            if (v1 != 3)
                goto label_181baa;
            ((unsigned int*)self)[0xa4] = 1;
        }
        ((unsigned int*)self)[0xa3] = 1;
    } else {
        ((unsigned int*)self)[0xa4] = 1;
    }
label_181baa:
    ((uint32_t*)self)[0xa1] = (uint32_t)param1[9];
    ((uint32_t*)self)[0x90] = (uint32_t)param1[10];
    dependency_CCanChryslerWc_Temp2Str(self, 2);
    if (dependency_CCan_GetCanSubType(self) != 8) {
        v2 = 8;
        if (dependency_CCan_GetCanSubType(self) != 7)
            goto label_181bd6;
    }
    v2 = 0xb;
label_181bd6:
    if (std::memcmp((void*)((uintptr_t)self + 0x1403), param1, v2)) {
        std::memcpy((void*)((uintptr_t)self + 0x1403), param1, v2);
        dependency_CCan_HandleAC(self);
        return;
    }
    return;
}
// 0x182c08 CCanBmwX1Wc::DealAC
extern "C" void climate_CCanBmwX1Wc_DealAC([[maybe_unused]] void* self,
                                           [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint32_t v2;

    ((char*)self)[0xf44] = 1;
    ((char*)self)[0xf45] = 1;
    ((uint8_t*)self)[0xf46] = (uint8_t)(((uint32_t)param1[1] << 0x1c) >> 0x1e);
    ((uint8_t*)self)[0xf47] = param1[1] & 3;
    std::memset((void*)((uintptr_t)self + 0x450), 0, 0x10);
    ((unsigned int*)self)[0x114] = 1;
    ((unsigned int*)self)[0x115] = 1;
    v1 = param1[6];
    ((char*)self)[0x438] = 1;
    ((char*)self)[0x439] = 1;
    ((int32_t*)self)[0x116] = (uint32_t)v1 * 5 + -400;
    ((uint8_t*)self)[0x43a] = (uint8_t)(((uint32_t)param1[7] << 0x19) >> 0x1f);
    ((uint8_t*)self)[0x43b] = param1[7] >> 7;
    ((uint8_t*)self)[0x43c] = (uint8_t)(((uint32_t)param1[7] << 0x1a) >> 0x1f);
    ((uint8_t*)self)[0x43d] = (uint8_t)(((uint32_t)param1[7] << 0x1b) >> 0x1f);
    ((uint8_t*)self)[0x43e] = (uint8_t)(((uint32_t)param1[7] << 0x1c) >> 0x1f);
    ((uint8_t*)self)[0x43f] = (uint8_t)(((uint32_t)param1[7] << 0x1d) >> 0x1f);
    if (((uint8_t*)self)[0xf48] != (param1[7] & 0xfc)) {
        ((uint8_t*)self)[0xf48] = param1[7] & 0xfc;
        dependency_CCan_GotoWin(self, 0x80);
    }
    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((uint8_t**)self)[0x246] = param1;
    ((unsigned int*)self)[0x61] = 1;
    v1 = *param1;
    ((uint32_t*)self)[0x62] = (v1 & 0x7f) >> 6;
    v2 = (*param1 & 0x3f) >> 4;
    if (v2 != 1) {
        if (v2 != 3) {
            ((unsigned int*)self)[100] = 0;
            ((unsigned int*)self)[0x65] = 0;
        } else {
            ((unsigned int*)self)[0x65] = 1;
        }
    } else {
        ((unsigned int*)self)[100] = 1;
    }
    ((uint32_t*)self)[0x66] = (*param1 & 0xf) >> 3;
    ((uint32_t*)self)[0x67] = (*param1 & 7) >> 2;
    ((uint8_t**)self)[0x246] = &param1[1];
    ((uint32_t*)self)[0x6a] = (uint32_t)(param1[1] >> 7);
    ((uint32_t*)self)[99] = (param1[1] & 0x7f) >> 6;
    ((uint32_t*)self)[0x69] = (param1[1] & 0x3f) >> 5;
    ((uint32_t*)self)[0x6c] = (param1[1] & 0x1f) >> 4;
    param1[1] = param1[1] & 0xf0;
    ((uint32_t*)self)[0x77] = (uint32_t)param1[2];
    ((uint32_t*)self)[0x78] = (uint32_t)param1[3];
    dependency_CCanBmwX1Wc_Temp2Str(self, 0);
    dependency_CCanBmwX1Wc_Temp2Str(self, 1);
    ((uint8_t**)self)[0x246] = &param1[4];
    ((uint32_t*)self)[0x74] = (param1[4] & 0x7f) >> 6;
    ((uint32_t*)self)[0x73] = (param1[4] & 0x3f) >> 5;
    ((uint32_t*)self)[0x6f] = (param1[4] & 0x1f) >> 4;
    ((uint32_t*)self)[0x75] = param1[4] & 0xf;
    if ((std::memcmp((void*)((uintptr_t)self + 0xf58), param1, 5)) &&
        (std::memcpy((void*)((uintptr_t)self + 0xf58), param1, 5), (int8_t)v1 <= -1)) {
        dependency_CCan_HandleAC(self);
        return;
    }
    return;
}
// 0x1839a0 CCanMzdWc::DealAC
extern "C" void climate_CCanMzdWc_DealAC([[maybe_unused]] void* self,
                                         [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] uint8_t v1;

    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((uint8_t**)self)[0x246] = param1;
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[0x62] = (*param1 & 0x7f) >> 6;
    ((uint32_t*)self)[0x66] = (*param1 & 0xf) >> 3;
    ((uint8_t**)self)[0x246] = &param1[1];
    ((uint32_t*)self)[0x6d] = (uint32_t)(param1[1] >> 7);
    ((uint32_t*)self)[99] = (param1[1] & 0x7f) >> 6;
    ((uint32_t*)self)[100] = (param1[1] & 0x1f) >> 4;
    ((uint32_t*)self)[0x65] = (param1[1] & 0xf) >> 3;
    ((uint32_t*)self)[0x67] = (param1[1] & 7) >> 2;
    ((uint8_t**)self)[0x246] = &param1[2];
    ((uint32_t*)self)[0x69] = (param1[2] & 0x3f) >> 5;
    ((uint32_t*)self)[0x6c] = (param1[2] & 0x1f) >> 4;
    ((uint32_t*)self)[0x7a] = (param1[2] & 0xf) >> 2;
    v1 = param1[2];
    ((unsigned int*)self)[0x99] = 1;
    ((uint32_t*)self)[0x79] = v1 & 3;
    ((uint8_t**)self)[0x246] = &param1[4];
    ((uint32_t*)self)[0x74] = (param1[4] & 0x7f) >> 6;
    ((uint32_t*)self)[0x73] = (param1[4] & 0x3f) >> 5;
    ((uint32_t*)self)[0x6f] = (param1[4] & 0x1f) >> 4;
    ((uint32_t*)self)[0x75] = param1[4] & 0xf;
    ((uint8_t**)self)[0x246] = &param1[5];
    ((uint32_t*)self)[0x98] = (param1[5] & 0x7f) >> 6;
    ((uint32_t*)self)[0x97] = (param1[5] & 0x3f) >> 5;
    ((uint32_t*)self)[0x9e] = (param1[5] & 0x1f) >> 4;
    ((uint32_t*)self)[0x9f] = param1[5] & 0xf;
    ((uint32_t*)self)[0x77] = (uint32_t)param1[6];
    ((uint32_t*)self)[0x78] = (uint32_t)param1[7];
    dependency_CCanMzdWc_Temp2Str(self, 0);
    dependency_CCanMzdWc_Temp2Str(self, 1);
    if (std::memcmp((void*)((uintptr_t)self + 0x133f), param1, 8)) {
        std::memcpy((void*)((uintptr_t)self + 0x133f), param1, 8);
        dependency_CCan_HandleAC(self);
        return;
    }
    return;
}
// 0x18421c CCanBenzWc::DealAC
extern "C" void climate_CCanBenzWc_DealAC([[maybe_unused]] void* self,
                                          [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] int32_t v3;

    std::memset((void*)((uintptr_t)self + 0x450), 0, 0x10);
    ((unsigned int*)self)[0x114] = 1;
    ((unsigned int*)self)[0x115] = 1;
    v2 = param1[0xb];
    if (v2 && v2 != 0xff)
        v3 = v2 * 5 + -400;
    else {
        v3 = -1000;
    }
    ((int32_t*)self)[0x116] = v3;
    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((uint8_t**)self)[0x246] = param1;
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[0x62] = (*param1 & 0x7f) >> 6;
    ((uint32_t*)self)[0x6a] = (*param1 & 0x1f) >> 4;
    ((uint32_t*)self)[0x66] = (*param1 & 0xf) >> 3;
    ((uint32_t*)self)[0x67] = (*param1 & 7) >> 2;
    ((uint32_t*)self)[99] = *param1 & 1;
    ((uint8_t**)self)[0x246] = &param1[1];
    ((uint32_t*)self)[100] = (param1[1] & 0x1f) >> 4;
    ((uint8_t**)self)[0x246] = &param1[2];
    ((uint32_t*)self)[0x69] = (param1[2] & 0x3f) >> 5;
    ((uint32_t*)self)[0x6c] = (param1[2] & 0x1f) >> 4;
    v1 = param1[4];
    if (v1 == 3) {
    label_1842f2:
        ((unsigned int*)self)[0x74] = 1;
        goto label_184316;
    }
    if (v1 != 5) {
        if (v1 != 6) {
            if (v1 != 0xb) {
                if (v1 == 0xc) {
                    ((unsigned int*)self)[0x6f] = 1;
                    goto label_1842f2;
                }
                if (v1 == 0xd) {
                    ((unsigned int*)self)[0x6f] = 1;
                    goto label_184300;
                }
                if (v1 != 0xe)
                    goto label_184316;
                ((unsigned int*)self)[0x73] = 1;
                ((unsigned int*)self)[0x74] = 1;
            }
            ((unsigned int*)self)[0x6f] = 1;
            goto label_184316;
        }
    } else {
        ((unsigned int*)self)[0x74] = 1;
    }
label_184300:
    ((unsigned int*)self)[0x73] = 1;
label_184316:
    ((uint32_t*)self)[0x75] = param1[5] & 0xf;
    ((uint32_t*)self)[0x77] = (uint32_t)param1[6];
    ((uint32_t*)self)[0x78] = (uint32_t)param1[7];
    dependency_CCanBenzWc_Temp2Str(self, 0);
    dependency_CCanBenzWc_Temp2Str(self, 1);
    ((uint32_t*)self)[0xa1] = (uint32_t)param1[9];
    ((uint32_t*)self)[0x90] = (uint32_t)param1[10];
    dependency_CCanBenzWc_Temp2Str(self, 2);
    if (!std::memcmp((void*)((uintptr_t)self + 0xfa9), param1, 8))
        return;
    std::memcpy((void*)((uintptr_t)self + 0xfa9), param1, 8);
    dependency_CCan_HandleAC(self);
    return;
}
// 0x184f00 CCanVenuciaWc::DealAC
extern "C" void climate_CCanVenuciaWc_DealAC([[maybe_unused]] void* self,
                                             [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] uint8_t v1;

    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((uint8_t**)self)[0x246] = param1;
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[0x62] = (*param1 & 0x7f) >> 6;
    ((uint32_t*)self)[0x6b] = (*param1 & 0x3f) >> 5;
    ((uint8_t**)self)[0x246] = &param1[1];
    ((uint32_t*)self)[99] = (param1[1] & 0x7f) >> 6;
    ((uint32_t*)self)[100] = (param1[1] & 0x1f) >> 4;
    ((uint32_t*)self)[0x67] = (param1[1] & 7) >> 2;
    ((uint8_t**)self)[0x246] = &param1[2];
    ((uint32_t*)self)[0x69] = (param1[2] & 0x3f) >> 5;
    ((uint32_t*)self)[0x6c] = (param1[2] & 0x1f) >> 4;
    v1 = param1[4];
    if (v1 != 3) {
        if (v1 != 5) {
            if (v1 != 6) {
                if (v1 == 0xc) {
                    ((unsigned int*)self)[0x74] = 1;
                    ((unsigned int*)self)[0x6f] = 1;
                }
                goto label_184f9e;
            }
        } else {
            ((unsigned int*)self)[0x74] = 1;
        }
        ((unsigned int*)self)[0x73] = 1;
    } else {
        ((unsigned int*)self)[0x74] = 1;
    }
label_184f9e:
    ((uint32_t*)self)[0x75] = param1[5] & 0xf;
    ((uint32_t*)self)[0x77] = (uint32_t)param1[6];
    ((uint32_t*)self)[0x78] = (uint32_t)param1[7];
    dependency_CCanVenuciaWc_Temp2Str(self, 0);
    dependency_CCanVenuciaWc_Temp2Str(self, 1);
    if (!std::memcmp((void*)((uintptr_t)self + 0xf22), param1, 8))
        return;
    std::memcpy((void*)((uintptr_t)self + 0xf22), param1, 8);
    dependency_CCan_HandleAC(self);
    return;
}
// 0x1859fc CCanCrownWc::DealAC
extern "C" void climate_CCanCrownWc_DealAC([[maybe_unused]] void* self,
                                           [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] unsigned int v2;

    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    v2 = 1;
    ((uint8_t**)self)[0x246] = param1;
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[0x62] = (*param1 & 0x7f) >> 6;
    if ((*param1 & 0x30) != 0x10) {
        if ((*param1 & 0x30) == 0x20)
            goto label_185a3c;
        ((unsigned int*)self)[0x86] = 1;
    } else {
        v2 = 0;
    label_185a3c:
        ((unsigned int*)self)[100] = v2;
    }
    ((uint32_t*)self)[0x66] = (*param1 & 0xf) >> 3;
    ((uint32_t*)self)[0x67] = (*param1 & 7) >> 2;
    ((uint32_t*)self)[0x8c] = (*param1 & 3) >> 1;
    ((uint32_t*)self)[0x88] = *param1 & 1;
    ((uint32_t*)self)[0x77] = (uint32_t)param1[1];
    ((uint32_t*)self)[0x78] = (uint32_t)param1[2];
    dependency_CCanCrownWc_Temp2Str(self, 0);
    dependency_CCanCrownWc_Temp2Str(self, 1);
    v1 = param1[3] & 0xf0;
    if (v1 != 0x10) {
        if (v1 != 0x20) {
            if (v1 != 0x30) {
                if (v1 != 0x40)
                    goto label_185ab8;
                ((unsigned int*)self)[0x6f] = 1;
            } else {
                ((unsigned int*)self)[0x73] = 1;
            }
        }
        ((unsigned int*)self)[0x74] = 1;
    } else {
        ((unsigned int*)self)[0x73] = 1;
    }
label_185ab8:
    ((uint32_t*)self)[0x75] = param1[3] & 0xf;
    ((uint8_t**)self)[0x246] = &param1[4];
    ((uint32_t*)self)[0x8a] = (param1[4] & 0x1f) >> 4;
    ((uint32_t*)self)[0x69] = (param1[4] & 0xf) >> 3;
    ((uint32_t*)self)[99] = (param1[4] & 7) >> 2;
    ((uint32_t*)self)[0x6c] = (param1[4] & 3) >> 1;
    ((uint32_t*)self)[0x8b] = param1[4] & 1;
    if (std::memcmp((void*)((uintptr_t)self + 0x100d), param1, 5)) {
        std::memcpy((void*)((uintptr_t)self + 0x100d), param1, 5);
        dependency_CCan_HandleAC(self);
        return;
    }
    return;
}
// 0x187670 CCanCcH6Wc::DealAC
extern "C" void climate_CCanCcH6Wc_DealAC([[maybe_unused]] void* self,
                                          [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] int32_t v2;

    std::memset((void*)((uintptr_t)self + 0x450), 0, 0x10);
    if (0xc <= ((int32_t*)self)[0x3bf]) {
        ((unsigned int*)self)[0x114] = 1;
        ((unsigned int*)self)[0x115] = 1;
        if (param1[0xb] != 0xff)
            v2 = (uint32_t)param1[0xb] * 5 + -400;
        else {
            v2 = -1000;
        }
        ((int32_t*)self)[0x116] = v2;
    }
    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((uint8_t**)self)[0x246] = param1;
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[0x62] = (*param1 & 0x7f) >> 6;
    ((uint32_t*)self)[0x67] = (*param1 & 7) >> 2;
    ((uint32_t*)self)[99] = *param1 & 1;
    ((uint8_t**)self)[0x246] = &param1[1];
    ((int32_t*)self)[100] = ((int32_t)((uint32_t)param1[1] << 0x1b) >> 0x1f) + 1;
    ((uint32_t*)self)[0x66] = (param1[1] & 0xf) >> 3;
    ((uint32_t*)self)[0x94] = (param1[1] & 7) >> 1;
    ((uint32_t*)self)[0x88] = param1[1] & 1;
    if (dependency_CCan_GetCanSubType(self) != 0xc) {
        *((uint8_t**)self)[0x246] = *((uint8_t**)self)[0x246] & 0xfb;
        *((uint8_t**)self)[0x246] = *((uint8_t**)self)[0x246] & 0xfd;
        *((uint8_t**)self)[0x246] = *((uint8_t**)self)[0x246] & 0xfe;
    }
    ((uint8_t**)self)[0x246] = &param1[2];
    ((uint32_t*)self)[0x69] = (param1[2] & 0x3f) >> 5;
    ((uint32_t*)self)[0x6c] = (param1[2] & 0x1f) >> 4;
    ((uint32_t*)self)[0x7a] = (param1[2] & 0xf) >> 2;
    ((uint32_t*)self)[0x79] = param1[2] & 3;
    ((uint32_t*)self)[0x9c] = (param1[3] & 0xf) >> 2;
    ((uint32_t*)self)[0x9b] = param1[3] & 3;
    v1 = param1[4];
    if (v1 != 1) {
        if (v1 != 2) {
            if (v1 != 3) {
                if (v1 == 4) {
                    ((unsigned int*)self)[0x74] = 1;
                    ((unsigned int*)self)[0x6f] = 1;
                }
            } else {
                ((unsigned int*)self)[0x74] = 1;
            }
            goto label_1877b4;
        }
        ((unsigned int*)self)[0x74] = 1;
    }
    ((unsigned int*)self)[0x73] = 1;
label_1877b4:
    v1 = param1[5];
    ((unsigned int*)self)[0x76] = 8;
    ((uint32_t*)self)[0x75] = v1 & 0xf;
    ((uint32_t*)self)[0x77] = (uint32_t)param1[6];
    ((uint32_t*)self)[0x78] = (uint32_t)param1[7];
    dependency_CCanCcH6Wc_Temp2Str(self, 0);
    dependency_CCanCcH6Wc_Temp2Str(self, 1);
    if (!std::memcmp((void*)((uintptr_t)self + 0x1017), param1, 8))
        return;
    std::memcpy((void*)((uintptr_t)self + 0x1017), param1, 8);
    dependency_CCan_HandleAC(self);
    return;
}
// 0x1887b0 CCanChryslerCompassWc::DealAC
extern "C" void climate_CCanChryslerCompassWc_DealAC([[maybe_unused]] void* self,
                                                     [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] uint8_t v1;

    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((uint8_t**)self)[0x246] = param1;
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[0x62] = (*param1 & 0x7f) >> 6;
    ((uint32_t*)self)[0x6b] = (*param1 & 0x3f) >> 5;
    ((uint32_t*)self)[0x66] = (*param1 & 0xf) >> 3;
    ((uint32_t*)self)[0x67] = (*param1 & 7) >> 2;
    ((uint8_t**)self)[0x246] = &param1[1];
    ((uint32_t*)self)[99] = (param1[1] & 0x7f) >> 6;
    ((uint32_t*)self)[100] = (param1[1] & 0x1f) >> 4;
    ((uint8_t**)self)[0x246] = &param1[2];
    ((uint32_t*)self)[0x69] = (param1[2] & 0x3f) >> 5;
    ((uint32_t*)self)[0x6c] = (param1[2] & 0x1f) >> 4;
    v1 = param1[4];
    if (v1 != 3) {
        if (v1 != 5) {
            if (v1 == 6) {
                ((unsigned int*)self)[0x73] = 1;
                goto label_188852;
            }
            if (v1 != 0xc)
                goto label_188852;
            ((unsigned int*)self)[0x6f] = 1;
        } else {
            ((unsigned int*)self)[0x73] = 1;
        }
    }
    ((unsigned int*)self)[0x74] = 1;
label_188852:
    ((uint32_t*)self)[0x75] = (uint32_t)param1[5];
    ((uint32_t*)self)[0x77] = (uint32_t)param1[6];
    ((uint32_t*)self)[0x78] = (uint32_t)param1[7];
    dependency_CCanChryslerCompassWc_Temp2Str(self, 0);
    dependency_CCanChryslerCompassWc_Temp2Str(self, 1);
    if (!std::memcmp((void*)((uintptr_t)self + 0x10e3), param1, 8))
        return;
    std::memcpy((void*)((uintptr_t)self + 0x10e3), param1, 8);
    dependency_CCan_HandleAC(self);
    return;
}
// 0x189300 CCanCcH2Wc::DealAC
extern "C" void climate_CCanCcH2Wc_DealAC([[maybe_unused]] void* self,
                                          [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] int32_t v2;

    std::memset((void*)((uintptr_t)self + 0x450), 0, 0x10);
    if (0xc <= ((int32_t*)self)[0x3bf]) {
        ((unsigned int*)self)[0x114] = 1;
        ((unsigned int*)self)[0x115] = 1;
        if (param1[0xb] != 0xff)
            v2 = (uint32_t)param1[0xb] * 5 + -400;
        else {
            v2 = -1000;
        }
        ((int32_t*)self)[0x116] = v2;
    }
    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((uint8_t**)self)[0x246] = param1;
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[0x62] = (*param1 & 0x7f) >> 6;
    ((uint32_t*)self)[0x67] = (*param1 & 7) >> 2;
    ((uint32_t*)self)[99] = *param1 & 1;
    ((uint8_t**)self)[0x246] = &param1[1];
    ((int32_t*)self)[100] = ((int32_t)((uint32_t)param1[1] << 0x1b) >> 0x1f) + 1;
    ((uint32_t*)self)[0x66] = (param1[1] & 0xf) >> 3;
    ((uint8_t**)self)[0x246] = &param1[2];
    ((uint32_t*)self)[0x69] = (param1[2] & 0x3f) >> 5;
    ((uint32_t*)self)[0x6c] = (param1[2] & 0x1f) >> 4;
    v1 = param1[4];
    if (v1 != 2) {
        if (v1 == 3) {
            ((unsigned int*)self)[0x74] = 1;
            goto label_1893e8;
        }
        if (v1 != 4) {
            if (v1 != 5) {
                if (v1 != 6) {
                    if (v1 == 7) {
                        ((unsigned int*)self)[0x73] = 1;
                        goto label_1893e4;
                    }
                    if (v1 != 10)
                        goto label_1893e8;
                    ((unsigned int*)self)[0x73] = 1;
                    goto label_1893e0;
                }
            } else {
                ((unsigned int*)self)[0x74] = 1;
            }
            ((unsigned int*)self)[0x73] = 1;
            goto label_1893e8;
        }
    label_1893e0:
        ((unsigned int*)self)[0x74] = 1;
    }
label_1893e4:
    ((unsigned int*)self)[0x6f] = 1;
label_1893e8:
    v1 = param1[5];
    ((unsigned int*)self)[0x76] = 8;
    ((uint32_t*)self)[0x75] = v1 & 0xf;
    ((uint32_t*)self)[0x77] = (uint32_t)param1[6];
    ((uint32_t*)self)[0x78] = (uint32_t)param1[7];
    dependency_CCanCcH2Wc_Temp2Str(self, 0);
    dependency_CCanCcH2Wc_Temp2Str(self, 1);
    if (!std::memcmp((void*)((uintptr_t)self + 0xf2f), param1, 8))
        return;
    std::memcpy((void*)((uintptr_t)self + 0xf2f), param1, 8);
    dependency_CCan_HandleAC(self);
    return;
}
// 0x18a70c CCanSailRwMgWc::DealAC
extern "C" void climate_CCanSailRwMgWc_DealAC([[maybe_unused]] void* self,
                                              [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] int32_t v3;

    std::memset((void*)((uintptr_t)self + 0x450), 0, 0x10);
    if (0xc <= ((int32_t*)self)[0x3bf]) {
        ((unsigned int*)self)[0x114] = 1;
        ((unsigned int*)self)[0x115] = 1;
        v2 = param1[0xb];
        if (v2 && v2 != 0xff)
            v3 = v2 * 5 + -400;
        else {
            v3 = -1000;
        }
        ((int32_t*)self)[0x116] = v3;
    }
    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((uint8_t**)self)[0x246] = param1;
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[0x62] = (*param1 & 0x7f) >> 6;
    ((uint32_t*)self)[0x66] = (*param1 & 0xf) >> 3;
    ((uint8_t**)self)[0x246] = &param1[1];
    ((uint32_t*)self)[99] = (param1[1] & 0x7f) >> 6;
    ((uint32_t*)self)[100] = (param1[1] & 0x1f) >> 4;
    ((uint32_t*)self)[0x67] = (param1[1] & 7) >> 2;
    ((uint8_t**)self)[0x246] = &param1[2];
    ((uint32_t*)self)[0x69] = (param1[2] & 0x3f) >> 5;
    ((uint32_t*)self)[0x6c] = (param1[2] & 0x1f) >> 4;
    v1 = param1[4];
    if (v1 != 3) {
        if (v1 != 5) {
            if (v1 != 6) {
                if (v1 == 0xc) {
                    ((unsigned int*)self)[0x74] = 1;
                    ((unsigned int*)self)[0x6f] = 1;
                }
                goto label_18a7ee;
            }
        } else {
            ((unsigned int*)self)[0x74] = 1;
        }
        ((unsigned int*)self)[0x73] = 1;
    } else {
        ((unsigned int*)self)[0x74] = 1;
    }
label_18a7ee:
    v1 = param1[5];
    ((unsigned int*)self)[0x76] = 8;
    ((uint32_t*)self)[0x75] = v1 & 0xf;
    ((uint32_t*)self)[0x77] = (uint32_t)param1[6];
    ((uint32_t*)self)[0x78] = (uint32_t)param1[7];
    dependency_CCanSailRwMgWc_Temp2Str(self, 0);
    dependency_CCanSailRwMgWc_Temp2Str(self, 1);
    if (!std::memcmp((void*)((uintptr_t)self + 0xf7b), param1, 8))
        return;
    std::memcpy((void*)((uintptr_t)self + 0xf7b), param1, 8);
    dependency_CCan_HandleAC(self);
    return;
}
// 0x18ac18 CCanB50OldWc::DealAC
extern "C" void climate_CCanB50OldWc_DealAC([[maybe_unused]] void* self,
                                            [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] uint32_t v1;

    std::memset((void*)((uintptr_t)self + 0x450), 0, 0x10);
    ((unsigned int*)self)[0x114] = 1;
    ((unsigned int*)self)[0x115] = 1;
    ((int32_t*)self)[0x116] = (uint32_t)param1[6] * 5 + -400;
    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[0x62] = (*param1 & 0x7f) >> 6;
    v1 = (*param1 & 0x3f) >> 4;
    if ((v1) && (v1 != 1)) {
        if (v1 == 3)
            ((unsigned int*)self)[0x65] = 1;
    } else {
        ((uint32_t*)self)[100] = v1;
    }
    ((uint32_t*)self)[0x66] = (*param1 & 0xf) >> 3;
    ((uint32_t*)self)[99] = (param1[1] & 0x7f) >> 6;
    ((uint32_t*)self)[0x69] = (param1[1] & 0x3f) >> 5;
    ((uint32_t*)self)[0x6c] = (param1[1] & 0x1f) >> 4;
    ((uint32_t*)self)[0x77] = (uint32_t)param1[2];
    ((uint32_t*)self)[0x78] = (uint32_t)param1[3];
    dependency_CCanB50OldWc_Temp2Str(self, 1);
    dependency_CCanB50OldWc_Temp2Str(self, 0);
    ((uint32_t*)self)[0x74] = (param1[4] & 0x7f) >> 6;
    ((uint32_t*)self)[0x73] = (param1[4] & 0x3f) >> 5;
    ((uint32_t*)self)[0x6f] = (param1[4] & 0x1f) >> 4;
    ((uint32_t*)self)[0x75] = param1[4] & 7;
    if (std::memcmp((void*)((uintptr_t)self + 0xf18), param1, 5)) {
        std::memcpy((void*)((uintptr_t)self + 0xf18), param1, 6);
        dependency_CCan_HandleAC(self);
        return;
    }
    return;
}
// 0x18af6c CCanBydWc::DealAC
extern "C" void climate_CCanBydWc_DealAC([[maybe_unused]] void* self,
                                         [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] uint8_t v1;

    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((uint8_t**)self)[0x246] = param1;
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[0x62] = (*param1 & 0x7f) >> 6;
    ((uint32_t*)self)[0x66] = (*param1 & 0xf) >> 3;
    ((uint8_t**)self)[0x246] = &param1[1];
    ((uint32_t*)self)[99] = (param1[1] & 0x7f) >> 6;
    ((uint32_t*)self)[100] = (param1[1] & 0x1f) >> 4;
    ((uint8_t**)self)[0x246] = &param1[2];
    ((uint32_t*)self)[0x69] = (param1[2] & 0x3f) >> 5;
    ((uint32_t*)self)[0x6c] = (param1[2] & 0x1f) >> 4;
    v1 = param1[4];
    if (v1 == 1) {
        ((unsigned int*)self)[0x95] = 1;
        goto label_18b022;
    }
    if (v1 == 3) {
    label_18affe:
        ((unsigned int*)self)[0x74] = 1;
        goto label_18b022;
    }
    if (v1 != 5) {
        if (v1 != 6) {
            if (v1 != 0xb) {
                if (v1 == 0xc) {
                    ((unsigned int*)self)[0x6f] = 1;
                    goto label_18affe;
                }
                if (v1 == 0xd) {
                    ((unsigned int*)self)[0x6f] = 1;
                    goto label_18b00c;
                }
                if (v1 != 0xe)
                    goto label_18b022;
                ((unsigned int*)self)[0x73] = 1;
                ((unsigned int*)self)[0x74] = 1;
            }
            ((unsigned int*)self)[0x6f] = 1;
            goto label_18b022;
        }
    } else {
        ((unsigned int*)self)[0x74] = 1;
    }
label_18b00c:
    ((unsigned int*)self)[0x73] = 1;
label_18b022:
    ((uint32_t*)self)[0x75] = param1[5] & 0xf;
    if (param1[5] == 0x13) {
        ((unsigned int*)self)[0x87] = 1;
        ((unsigned int*)self)[0x75] = 0;
    }
    ((uint32_t*)self)[0x77] = (uint32_t)param1[6];
    ((uint32_t*)self)[0x78] = (uint32_t)param1[7];
    dependency_CCanBydWc_Temp2Str(self, 0);
    dependency_CCanBydWc_Temp2Str(self, 1);
    if (!std::memcmp((void*)((uintptr_t)self + 0xfe5), param1, 8))
        return;
    std::memcpy((void*)((uintptr_t)self + 0xfe5), param1, 8);
    dependency_CCan_HandleAC(self);
    return;
}
// 0x18badc CCanCheryWc::DealAC
extern "C" void climate_CCanCheryWc_DealAC([[maybe_unused]] void* self,
                                           [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] int32_t v3;

    std::memset((void*)((uintptr_t)self + 0x450), 0, 0x10);
    if (0xc <= ((int32_t*)self)[0x3bf]) {
        ((unsigned int*)self)[0x114] = 1;
        ((unsigned int*)self)[0x115] = 1;
        v2 = param1[0xb];
        if (v2 && v2 != 0xff)
            v3 = v2 * 5 + -400;
        else {
            v3 = -1000;
        }
        ((int32_t*)self)[0x116] = v3;
    }
    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((uint8_t**)self)[0x246] = param1;
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[0x62] = (*param1 & 0x7f) >> 6;
    ((uint32_t*)self)[0x6b] = (*param1 & 0x3f) >> 5;
    ((uint32_t*)self)[0x66] = (*param1 & 0xf) >> 3;
    ((uint8_t**)self)[0x246] = &param1[1];
    ((uint32_t*)self)[99] = (param1[1] & 0x7f) >> 6;
    ((uint32_t*)self)[100] = (param1[1] & 0x1f) >> 4;
    ((uint32_t*)self)[0x67] = (param1[1] & 7) >> 2;
    ((uint8_t**)self)[0x246] = &param1[2];
    ((uint32_t*)self)[0xa7] = (param1[2] & 0x7f) >> 6;
    ((uint32_t*)self)[0x69] = (param1[2] & 0x3f) >> 5;
    ((uint32_t*)self)[0x6c] = (param1[2] & 0x1f) >> 4;
    v1 = param1[4];
    if (v1 == 1) {
        ((unsigned int*)self)[0x95] = 1;
        goto label_18bbf2;
    }
    if (v1 == 3) {
        ((unsigned int*)self)[0x74] = 1;
        goto label_18bbf2;
    }
    if (v1 != 5) {
        if (v1 != 6) {
            if (v1 != 0xb) {
                if (v1 != 0xc) {
                    if (v1 == 0xd) {
                        ((unsigned int*)self)[0x73] = 1;
                        goto label_18bbee;
                    }
                    if (v1 != 0xe)
                        goto label_18bbf2;
                    ((unsigned int*)self)[0x73] = 1;
                }
                ((unsigned int*)self)[0x74] = 1;
            }
        label_18bbee:
            ((unsigned int*)self)[0x6f] = 1;
            goto label_18bbf2;
        }
    } else {
        ((unsigned int*)self)[0x74] = 1;
    }
    ((unsigned int*)self)[0x73] = 1;
label_18bbf2:
    ((uint32_t*)self)[0x75] = param1[5] & 0xf;
    ((uint32_t*)self)[0x77] = (uint32_t)param1[6];
    ((uint32_t*)self)[0x78] = (uint32_t)param1[7];
    dependency_CCanCheryWc_Temp2Str(self, 0);
    dependency_CCanCheryWc_Temp2Str(self, 1);
    if (!std::memcmp((void*)((uintptr_t)self + 0x101d), param1, 8))
        return;
    std::memcpy((void*)((uintptr_t)self + 0x101d), param1, 8);
    dependency_CCan_HandleAC(self);
    return;
}
// 0x18c874 CCanBaoJunWc::DealAC
extern "C" void climate_CCanBaoJunWc_DealAC([[maybe_unused]] void* self,
                                            [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] uint8_t v1;

    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((uint8_t**)self)[0x246] = param1;
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[0x62] = (*param1 & 0x7f) >> 6;
    ((uint32_t*)self)[99] = *param1 & 1;
    ((uint8_t**)self)[0x246] = &param1[1];
    ((int32_t*)self)[100] = ((int32_t)((uint32_t)param1[1] << 0x1b) >> 0x1f) + 1;
    ((uint8_t**)self)[0x246] = &param1[2];
    ((uint32_t*)self)[0x69] = (param1[2] & 0x3f) >> 5;
    ((uint32_t*)self)[0x6c] = (param1[2] & 0x1f) >> 4;
    v1 = param1[4];
    if (v1 != 1) {
        if (v1 != 2) {
            if (v1 != 3) {
                if (v1 == 4) {
                    ((unsigned int*)self)[0x74] = 1;
                    ((unsigned int*)self)[0x6f] = 1;
                }
            } else {
                ((unsigned int*)self)[0x74] = 1;
            }
        } else {
            ((unsigned int*)self)[0x74] = 1;
            ((unsigned int*)self)[0x73] = 1;
        }
    } else {
        ((unsigned int*)self)[0x73] = 1;
    }
    ((uint32_t*)self)[0x75] = (uint32_t)param1[5];
    ((unsigned int*)self)[0x76] = 6;
    ((uint32_t*)self)[0x77] = (uint32_t)param1[6];
    ((uint32_t*)self)[0x78] = (uint32_t)param1[6];
    dependency_CCanBaoJunWc_Temp2Str(self, 0);
    dependency_CCanBaoJunWc_Temp2Str(self, 1);
    ((uint32_t*)self)[0x8a] = (uint32_t)param1[8];
    if (!std::memcmp((void*)((uintptr_t)self + 0xf68), param1, 9))
        return;
    std::memcpy((void*)((uintptr_t)self + 0xf68), param1, 9);
    dependency_CCan_HandleAC(self);
    return;
}
// 0x18d1c4 CCanTeanaOldWc::DealAC
extern "C" void climate_CCanTeanaOldWc_DealAC([[maybe_unused]] void* self,
                                              [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] uint8_t v1;

    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((uint8_t**)self)[0x246] = param1;
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[0x62] = (*param1 & 0x7f) >> 6;
    ((uint32_t*)self)[0x66] = (*param1 & 0xf) >> 3;
    ((uint8_t**)self)[0x246] = &param1[1];
    ((uint32_t*)self)[99] = (param1[1] & 0x7f) >> 6;
    ((uint32_t*)self)[100] = (param1[1] & 0x1f) >> 4;
    ((uint32_t*)self)[0x67] = (param1[1] & 7) >> 2;
    ((uint8_t**)self)[0x246] = &param1[2];
    ((uint32_t*)self)[0x69] = (param1[2] & 0x3f) >> 5;
    ((uint32_t*)self)[0x6c] = (param1[2] & 0x1f) >> 4;
    v1 = param1[4];
    if (v1 != 3) {
        if (v1 != 5) {
            if (v1 != 6) {
                if (v1 == 0xc) {
                    ((unsigned int*)self)[0x74] = 1;
                    ((unsigned int*)self)[0x6f] = 1;
                }
                goto label_18d262;
            }
        } else {
            ((unsigned int*)self)[0x74] = 1;
        }
        ((unsigned int*)self)[0x73] = 1;
    } else {
        ((unsigned int*)self)[0x74] = 1;
    }
label_18d262:
    ((uint32_t*)self)[0x75] = param1[5] & 0xf;
    ((uint32_t*)self)[0x77] = (uint32_t)param1[6];
    ((uint32_t*)self)[0x78] = (uint32_t)param1[7];
    dependency_CCanTeanaOldWc_Temp2Str(self, 0);
    dependency_CCanTeanaOldWc_Temp2Str(self, 1);
    if (!std::memcmp((void*)((uintptr_t)self + 0x1004), param1, 8))
        return;
    std::memcpy((void*)((uintptr_t)self + 0x1004), param1, 8);
    dependency_CCan_HandleAC(self);
    return;
}
// 0x18d648 CCanCcH1Wc::DealAC
extern "C" void climate_CCanCcH1Wc_DealAC([[maybe_unused]] void* self,
                                          [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] uint8_t v1;

    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((uint8_t**)self)[0x246] = param1;
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[0x62] = (*param1 & 0x7f) >> 6;
    ((uint32_t*)self)[0x66] = (*param1 & 0xf) >> 3;
    ((uint8_t**)self)[0x246] = &param1[1];
    ((uint32_t*)self)[99] = (param1[1] & 0x7f) >> 6;
    ((uint32_t*)self)[100] = (param1[1] & 0x1f) >> 4;
    ((uint32_t*)self)[0x67] = (param1[1] & 7) >> 2;
    ((uint8_t**)self)[0x246] = &param1[2];
    ((uint32_t*)self)[0x69] = (param1[2] & 0x3f) >> 5;
    ((uint32_t*)self)[0x6c] = (param1[2] & 0x1f) >> 4;
    v1 = param1[4];
    if (v1 != 3) {
        if (v1 != 5) {
            if (v1 != 6) {
                if (v1 == 0xc) {
                    ((unsigned int*)self)[0x74] = 1;
                    ((unsigned int*)self)[0x6f] = 1;
                }
                goto label_18d6e6;
            }
        } else {
            ((unsigned int*)self)[0x74] = 1;
        }
        ((unsigned int*)self)[0x73] = 1;
    } else {
        ((unsigned int*)self)[0x74] = 1;
    }
label_18d6e6:
    ((uint32_t*)self)[0x75] = param1[5] & 0xf;
    ((unsigned int*)self)[0x76] = 8;
    ((uint32_t*)self)[0x77] = (uint32_t)param1[6];
    ((uint32_t*)self)[0x78] = (uint32_t)param1[6];
    dependency_CCanCcH1Wc_Temp2Str(self, 0);
    dependency_CCanCcH1Wc_Temp2Str(self, 1);
    if (!std::memcmp((void*)((uintptr_t)self + 0xf24), param1, 7))
        return;
    std::memcpy((void*)((uintptr_t)self + 0xf24), param1, 7);
    dependency_CCan_HandleAC(self);
    return;
}
// 0x18d998 CCanGeelyVisionWc::DealAC
extern "C" void climate_CCanGeelyVisionWc_DealAC([[maybe_unused]] void* self,
                                                 [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] uint8_t v1;

    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((uint8_t**)self)[0x246] = param1;
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[0x62] = (*param1 & 0x7f) >> 6;
    ((uint32_t*)self)[0x6b] = (*param1 & 0x3f) >> 5;
    ((uint32_t*)self)[0x66] = (*param1 & 0xf) >> 3;
    ((uint8_t**)self)[0x246] = &param1[1];
    ((uint32_t*)self)[99] = (param1[1] & 0x7f) >> 6;
    ((uint32_t*)self)[100] = (param1[1] & 0x1f) >> 4;
    ((uint8_t**)self)[0x246] = &param1[2];
    ((uint32_t*)self)[0x69] = (param1[2] & 0x3f) >> 5;
    ((uint32_t*)self)[0x6c] = (param1[2] & 0x1f) >> 4;
    v1 = param1[4];
    if (v1 != 3) {
        if (v1 != 5) {
            if (v1 != 6) {
                if (v1 != 0xb) {
                    if (v1 != 0xc)
                        goto label_18da3a;
                    ((unsigned int*)self)[0x74] = 1;
                }
                ((unsigned int*)self)[0x6f] = 1;
                goto label_18da3a;
            }
        } else {
            ((unsigned int*)self)[0x74] = 1;
        }
        ((unsigned int*)self)[0x73] = 1;
    } else {
        ((unsigned int*)self)[0x74] = 1;
    }
label_18da3a:
    ((uint32_t*)self)[0x75] = param1[5] & 0xf;
    ((uint32_t*)self)[0x77] = (uint32_t)param1[6];
    ((uint32_t*)self)[0x78] = (uint32_t)param1[6];
    dependency_CCanGeelyVisionWc_Temp2Str(self, 0);
    dependency_CCanGeelyVisionWc_Temp2Str(self, 1);
    if (!std::memcmp((void*)((uintptr_t)self + 0xf20), param1, 7))
        return;
    std::memcpy((void*)((uintptr_t)self + 0xf20), param1, 7);
    dependency_CCan_HandleAC(self);
    return;
}
// 0x18dbfc CCanB502013Wc::DealAC
extern "C" void climate_CCanB502013Wc_DealAC([[maybe_unused]] void* self,
                                             [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] int32_t v1;
    [[maybe_unused]] uint32_t v2;

    std::memset((void*)((uintptr_t)self + 0x450), 0, 0x10);
    ((unsigned int*)self)[0x114] = 1;
    ((unsigned int*)self)[0x115] = 1;
    if (0 <= (int32_t)((uint32_t)param1[6] << 0x18))
        v1 = -1000;
    else {
        v1 = (param1[6] & 0x7f) * 10 + -400;
    }
    ((int32_t*)self)[0x116] = v1;
    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[0x62] = (*param1 & 0x7f) >> 6;
    v2 = (*param1 & 0x3f) >> 4;
    if ((v2) && (v2 != 1)) {
        if (v2 == 3)
            ((unsigned int*)self)[0x65] = 1;
    } else {
        ((uint32_t*)self)[100] = v2;
    }
    ((uint32_t*)self)[0x66] = (*param1 & 0xf) >> 3;
    if (param1[1] >> 6 != 1) {
        if (param1[1] >> 6 == 2)
            ((unsigned int*)self)[0x6d] = 1;
    } else {
        ((unsigned int*)self)[99] = 1;
    }
    ((uint32_t*)self)[0x69] = (param1[1] & 0x3f) >> 5;
    ((uint32_t*)self)[0x6c] = (param1[1] & 0x1f) >> 4;
    ((uint32_t*)self)[0x77] = (uint32_t)param1[2];
    ((uint32_t*)self)[0x78] = (uint32_t)param1[2];
    dependency_CCanB502013Wc_Temp2Str(self, 1);
    dependency_CCanB502013Wc_Temp2Str(self, 0);
    ((uint32_t*)self)[0x74] = (param1[4] & 0x7f) >> 6;
    ((uint32_t*)self)[0x73] = (param1[4] & 0x3f) >> 5;
    ((uint32_t*)self)[0x6f] = (param1[4] & 0x1f) >> 4;
    ((uint32_t*)self)[0x75] = param1[4] & 7;
    if (!std::memcmp((void*)((uintptr_t)self + 0xf19), param1, 5))
        return;
    std::memcpy((void*)((uintptr_t)self + 0xf19), param1, 5);
    dependency_CCan_HandleAC(self);
    return;
}
// 0x18dfc0 CCanX802013Wc::DealAC
extern "C" void climate_CCanX802013Wc_DealAC([[maybe_unused]] void* self,
                                             [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] int32_t v1;
    [[maybe_unused]] uint32_t v2;

    std::memset((void*)((uintptr_t)self + 0x450), 0, 0x10);
    ((unsigned int*)self)[0x114] = 1;
    ((unsigned int*)self)[0x115] = 1;
    if (0 <= (int32_t)((uint32_t)param1[6] << 0x18))
        v1 = -1000;
    else {
        v1 = (param1[6] & 0x7f) * 10 + -400;
    }
    ((int32_t*)self)[0x116] = v1;
    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((unsigned int*)self)[0x61] = 1;
    v2 = (*param1 & 0x3f) >> 4;
    if ((v2) && (v2 != 1)) {
        if (v2 == 3)
            ((unsigned int*)self)[0x65] = 1;
    } else {
        ((uint32_t*)self)[100] = v2;
    }
    ((uint32_t*)self)[0x66] = (*param1 & 0xf) >> 3;
    ((uint32_t*)self)[0x67] = (*param1 & 7) >> 2;
    if (param1[1] >> 6 != 1) {
        if (param1[1] >> 6 == 2)
            ((unsigned int*)self)[0x6d] = 1;
    } else {
        ((unsigned int*)self)[99] = 1;
    }
    ((uint32_t*)self)[0x69] = (param1[1] & 0x3f) >> 5;
    ((uint32_t*)self)[0x6c] = (param1[1] & 0x1f) >> 4;
    ((uint32_t*)self)[0x77] = (uint32_t)param1[2];
    ((uint32_t*)self)[0x78] = (uint32_t)param1[3];
    dependency_CCanX802013Wc_Temp2Str(self, 1);
    dependency_CCanX802013Wc_Temp2Str(self, 0);
    ((uint32_t*)self)[0x74] = (param1[4] & 0x7f) >> 6;
    ((uint32_t*)self)[0x73] = (param1[4] & 0x3f) >> 5;
    ((uint32_t*)self)[0x6f] = (param1[4] & 0x1f) >> 4;
    ((uint32_t*)self)[0x75] = param1[4] & 7;
    if (!std::memcmp((void*)((uintptr_t)self + 0xf19), param1, 5))
        return;
    std::memcpy((void*)((uintptr_t)self + 0xf19), param1, 5);
    dependency_CCan_HandleAC(self);
    return;
}
// 0x18e8b4 CCanB502016Wc::DealAC
extern "C" void climate_CCanB502016Wc_DealAC([[maybe_unused]] void* self,
                                             [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] uint8_t v1;

    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((uint8_t**)self)[0x246] = param1;
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[0x62] = (*param1 & 0x7f) >> 6;
    ((uint8_t**)self)[0x246] = &param1[1];
    ((uint32_t*)self)[99] = (param1[1] & 0x7f) >> 6;
    ((uint32_t*)self)[100] = (param1[1] & 0x1f) >> 4;
    ((uint8_t**)self)[0x246] = &param1[2];
    ((uint32_t*)self)[0x69] = (param1[2] & 0x3f) >> 5;
    ((uint32_t*)self)[0x6c] = (param1[2] & 0x1f) >> 4;
    v1 = param1[4];
    if (v1 != 3) {
        if (v1 != 5) {
            if (v1 != 6) {
                if (v1 == 0xc) {
                    ((unsigned int*)self)[0x74] = 1;
                    ((unsigned int*)self)[0x6f] = 1;
                }
                goto label_18e93e;
            }
        } else {
            ((unsigned int*)self)[0x74] = 1;
        }
        ((unsigned int*)self)[0x73] = 1;
    } else {
        ((unsigned int*)self)[0x74] = 1;
    }
label_18e93e:
    ((uint32_t*)self)[0x75] = param1[5] & 0xf;
    ((uint32_t*)self)[0x77] = (uint32_t)param1[6];
    ((uint32_t*)self)[0x78] = (uint32_t)param1[6];
    dependency_CCanB502016Wc_Temp2Str(self, 0);
    dependency_CCanB502016Wc_Temp2Str(self, 1);
    if (!std::memcmp((void*)((uintptr_t)self + 0xf23), param1, 7))
        return;
    std::memcpy((void*)((uintptr_t)self + 0xf23), param1, 7);
    dependency_CCan_HandleAC(self);
    return;
}
// 0x18ee58 CCanX802017Wc::DealAC
extern "C" void climate_CCanX802017Wc_DealAC([[maybe_unused]] void* self,
                                             [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] uint8_t v1;

    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((uint8_t**)self)[0x246] = param1;
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[0x62] = (*param1 & 0x7f) >> 6;
    ((uint32_t*)self)[0x66] = (*param1 & 0xf) >> 3;
    ((uint8_t**)self)[0x246] = &param1[1];
    ((uint32_t*)self)[99] = (param1[1] & 0x7f) >> 6;
    ((uint32_t*)self)[100] = (param1[1] & 0x1f) >> 4;
    ((uint32_t*)self)[0x67] = (param1[1] & 7) >> 2;
    ((uint8_t**)self)[0x246] = &param1[2];
    ((uint32_t*)self)[0x69] = (param1[2] & 0x3f) >> 5;
    ((uint32_t*)self)[0x6c] = (param1[2] & 0x1f) >> 4;
    v1 = param1[4];
    if (v1 != 3) {
        if (v1 != 5) {
            if (v1 != 6) {
                if (v1 == 0xc) {
                    ((unsigned int*)self)[0x74] = 1;
                    ((unsigned int*)self)[0x6f] = 1;
                }
                goto label_18eef6;
            }
        } else {
            ((unsigned int*)self)[0x74] = 1;
        }
        ((unsigned int*)self)[0x73] = 1;
    } else {
        ((unsigned int*)self)[0x74] = 1;
    }
label_18eef6:
    ((uint32_t*)self)[0x75] = param1[5] & 0xf;
    ((uint32_t*)self)[0x77] = (uint32_t)param1[6];
    ((uint32_t*)self)[0x78] = (uint32_t)param1[7];
    dependency_CCanX802017Wc_Temp2Str(self, 0);
    dependency_CCanX802017Wc_Temp2Str(self, 1);
    if (!std::memcmp((void*)((uintptr_t)self + 0xf3f), param1, 8))
        return;
    std::memcpy((void*)((uintptr_t)self + 0xf3f), param1, 8);
    dependency_CCan_HandleAC(self);
    return;
}
// 0x18f368 CCanZtDmX5Wc::DealAC
extern "C" void climate_CCanZtDmX5Wc_DealAC([[maybe_unused]] void* self,
                                            [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint8_t v2;

    std::memset((void*)((uintptr_t)self + 0x450), 0, 0x10);
    if (0xc <= ((int32_t*)self)[0x3bf]) {
        ((unsigned int*)self)[0x114] = 1;
        ((unsigned int*)self)[0x115] = 1;
        ((int32_t*)self)[0x116] = (uint32_t)param1[0xb] * 5 + -400;
    }
    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((uint8_t**)self)[0x246] = param1;
    ((unsigned int*)self)[0x61] = 1;
    v2 = *param1;
    ((uint8_t**)self)[0x246] = &param1[1];
    ((uint32_t*)self)[0x62] = (v2 & 0x7f) >> 6;
    ((uint32_t*)self)[99] = (param1[1] & 0x7f) >> 6;
    ((uint32_t*)self)[100] = (param1[1] & 0x1f) >> 4;
    ((uint8_t**)self)[0x246] = &param1[2];
    ((uint32_t*)self)[0x69] = (param1[2] & 0x3f) >> 5;
    ((uint32_t*)self)[0x6c] = (param1[2] & 0x1f) >> 4;
    v1 = param1[4];
    if (v1 != 1) {
        if (v1 != 3) {
            if (v1 != 5) {
                if (v1 != 6) {
                    if (v1 != 0xb) {
                        if (v1 != 0xc) {
                            if (v1 != 0xd) {
                                if (v1 != 0xe)
                                    goto label_18f440;
                                ((unsigned int*)self)[0x74] = 1;
                            }
                            ((unsigned int*)self)[0x73] = 1;
                        } else {
                            ((unsigned int*)self)[0x74] = 1;
                        }
                    }
                    ((unsigned int*)self)[0x6f] = 1;
                    goto label_18f440;
                }
            } else {
                ((unsigned int*)self)[0x74] = 1;
            }
            ((unsigned int*)self)[0x73] = 1;
        } else {
            ((unsigned int*)self)[0x74] = 1;
        }
    } else {
        ((unsigned int*)self)[0x66] = 1;
    }
label_18f440:
    ((uint32_t*)self)[0x75] = param1[5] & 0xf;
    ((uint32_t*)self)[0x77] = (uint32_t)param1[6];
    ((uint32_t*)self)[0x78] = (uint32_t)param1[7];
    dependency_CCanZtDmX5Wc_Temp2Str(self, 0);
    dependency_CCanZtDmX5Wc_Temp2Str(self, 1);
    if ((std::memcmp((void*)((uintptr_t)self + 0xf71), param1, 8)) &&
        (std::memcpy((void*)((uintptr_t)self + 0xf71), param1, 8), (int8_t)v2 <= -1)) {
        dependency_CCan_HandleAC(self);
        return;
    }
    return;
}
// 0x18f7ec CCanHmV70Wc::DealAC
extern "C" void climate_CCanHmV70Wc_DealAC([[maybe_unused]] void* self,
                                           [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] uint8_t v1;

    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((uint8_t**)self)[0x246] = param1;
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[0x8f] = (uint32_t)(*param1 >> 7);
    *param1 = *param1 & 0x7f;
    v1 = *((uint8_t**)self)[0x246];
    ((uint8_t**)self)[0x246] = &param1[1];
    ((uint32_t*)self)[0x62] = (v1 & 0x7f) >> 6;
    ((uint32_t*)self)[99] = (param1[1] & 0x7f) >> 6;
    ((uint32_t*)self)[100] = (param1[1] & 0x1f) >> 4;
    ((uint8_t**)self)[0x246] = &param1[2];
    ((uint32_t*)self)[0x69] = (param1[2] & 0x3f) >> 5;
    ((uint32_t*)self)[0x6c] = (param1[2] & 0x1f) >> 4;
    v1 = param1[4];
    if (v1 != 3) {
        if (v1 != 5) {
            if (v1 != 6) {
                if (v1 == 0xc) {
                    ((unsigned int*)self)[0x74] = 1;
                    ((unsigned int*)self)[0x6f] = 1;
                }
                goto label_18f88a;
            }
        } else {
            ((unsigned int*)self)[0x74] = 1;
        }
        ((unsigned int*)self)[0x73] = 1;
    } else {
        ((unsigned int*)self)[0x74] = 1;
    }
label_18f88a:
    ((uint32_t*)self)[0x75] = param1[5] & 0xf;
    ((uint32_t*)self)[0x77] = (uint32_t)param1[6];
    ((uint32_t*)self)[0x78] = (uint32_t)param1[6];
    dependency_CCanHmV70Wc_Temp2Str(self, 0);
    dependency_CCanHmV70Wc_Temp2Str(self, 1);
    if (!std::memcmp((void*)((uintptr_t)self + 0xf23), param1, 7))
        return;
    std::memcpy((void*)((uintptr_t)self + 0xf23), param1, 7);
    dependency_CCan_HandleAC(self);
    return;
}
// 0x18fb14 CCanHmFmlWc::DealAC
extern "C" void climate_CCanHmFmlWc_DealAC([[maybe_unused]] void* self,
                                           [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] uint8_t v1;

    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((uint8_t**)self)[0x246] = param1;
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[0x62] = (*param1 & 0x7f) >> 6;
    ((uint32_t*)self)[0x66] = (*param1 & 0xf) >> 3;
    ((uint8_t**)self)[0x246] = &param1[1];
    ((uint32_t*)self)[99] = (param1[1] & 0x7f) >> 6;
    ((uint32_t*)self)[100] = (param1[1] & 0x1f) >> 4;
    ((uint32_t*)self)[0x67] = (param1[1] & 7) >> 2;
    ((uint8_t**)self)[0x246] = &param1[2];
    ((uint32_t*)self)[0x69] = (param1[2] & 0x3f) >> 5;
    ((uint32_t*)self)[0x6c] = (param1[2] & 0x1f) >> 4;
    v1 = param1[4];
    if (v1 != 3) {
        if (v1 != 5) {
            if (v1 != 6) {
                if (v1 == 0xc) {
                    ((unsigned int*)self)[0x74] = 1;
                    ((unsigned int*)self)[0x6f] = 1;
                }
                goto label_18fbb2;
            }
        } else {
            ((unsigned int*)self)[0x74] = 1;
        }
        ((unsigned int*)self)[0x73] = 1;
    } else {
        ((unsigned int*)self)[0x74] = 1;
    }
label_18fbb2:
    ((uint32_t*)self)[0x75] = param1[5] & 0xf;
    ((uint32_t*)self)[0x77] = (uint32_t)param1[6];
    ((uint32_t*)self)[0x78] = (uint32_t)param1[6];
    dependency_CCanHmFmlWc_Temp2Str(self, 0);
    dependency_CCanHmFmlWc_Temp2Str(self, 1);
    if (!std::memcmp((void*)((uintptr_t)self + 0xf21), param1, 7))
        return;
    std::memcpy((void*)((uintptr_t)self + 0xf21), param1, 7);
    dependency_CCan_HandleAC(self);
    return;
}
// 0x1901dc CCanFordMondeo2013Wc::DealAC
extern "C" void climate_CCanFordMondeo2013Wc_DealAC([[maybe_unused]] void* self,
                                                    [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] int32_t v2;

    std::memset((void*)((uintptr_t)self + 0x450), 0, 0x10);
    if (0xc <= ((int32_t*)self)[0x3bf]) {
        ((unsigned int*)self)[0x114] = 1;
        ((unsigned int*)self)[0x115] = 1;
        v1 = param1[0xb];
        if (((int32_t*)self)[0x3d0]) {
            ((unsigned int*)self)[0x117] = 1;
            v2 = 9;
        } else {
            v2 = 5;
            ((unsigned int*)self)[0x117] = 0;
        }
        ((int32_t*)self)[0x116] = v2 * (uint32_t)v1 + -400;
    }
    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((uint8_t**)self)[0x246] = param1;
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[0x62] = (*param1 & 0x7f) >> 6;
    ((uint32_t*)self)[0x67] = (*param1 & 7) >> 2;
    if ((*param1 & 3) != 1) {
        if ((*param1 & 3) == 3)
            ((unsigned int*)self)[0x6b] = 1;
    } else {
        ((unsigned int*)self)[99] = 1;
    }
    ((uint8_t**)self)[0x246] = &param1[1];
    ((uint32_t*)self)[0x68] = (param1[1] & 0x7f) >> 6;
    ((uint32_t*)self)[0x9d] = (param1[1] & 0x3f) >> 5;
    ((uint32_t*)self)[100] = (param1[1] & 0x1f) >> 4;
    if (param1[1] & 8)
        ((unsigned int*)self)[0x66] = 1;
    ((uint32_t*)self)[0x87] = (param1[1] & 7) >> 2;
    ((uint32_t*)self)[0x95] = (param1[1] & 3) >> 1;
    ((uint8_t**)self)[0x246] = &param1[2];
    ((uint32_t*)self)[0x85] = (uint32_t)(param1[2] >> 6);
    ((uint32_t*)self)[0x69] = (param1[2] & 0x3f) >> 5;
    ((uint32_t*)self)[0x7a] = (param1[2] & 0xf) >> 2;
    ((uint32_t*)self)[0x79] = param1[2] & 3;
    ((uint32_t*)self)[0x9c] = (param1[3] & 0xf) >> 2;
    ((uint32_t*)self)[0x9b] = param1[3] & 3;
    v1 = param1[4];
    if (v1 == 2) {
        ((unsigned int*)self)[0x6f] = 1;
        goto label_190344;
    }
    if (v1 != 3) {
        if (v1 != 4) {
            if (v1 != 5) {
                if (v1 != 6) {
                    if (v1 != 7) {
                        if (v1 != 10)
                            goto label_190344;
                        ((unsigned int*)self)[0x6f] = 1;
                        ((unsigned int*)self)[0x73] = 1;
                        goto label_190340;
                    }
                    ((unsigned int*)self)[0x6f] = 1;
                }
            } else {
                ((unsigned int*)self)[0x74] = 1;
            }
            ((unsigned int*)self)[0x73] = 1;
            goto label_190344;
        }
        ((unsigned int*)self)[0x6f] = 1;
    }
label_190340:
    ((unsigned int*)self)[0x74] = 1;
label_190344:
    ((uint32_t*)self)[0x75] = param1[5] & 0xf;
    ((uint32_t*)self)[0x77] = (uint32_t)param1[6];
    ((uint32_t*)self)[0x78] = (uint32_t)param1[7];
    dependency_CCanFordMondeo2013Wc_Temp2Str(self, 0);
    dependency_CCanFordMondeo2013Wc_Temp2Str(self, 1);
    if (std::memcmp((void*)((uintptr_t)self + 0xf7c), param1, 8)) {
        std::memcpy((void*)((uintptr_t)self + 0xf7c), param1, 8);
        dependency_CCan_HandleAC(self);
        return;
    }
    return;
}
// 0x1911c0 CCanHondaAccord9Wc::DealAC
extern "C" void climate_CCanHondaAccord9Wc_DealAC([[maybe_unused]] void* self,
                                                  [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] uint8_t v1;

    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((uint8_t**)self)[0x246] = param1;
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[0x62] = (*param1 & 0x7f) >> 6;
    ((uint32_t*)self)[0x66] = (*param1 & 0xf) >> 3;
    ((uint32_t*)self)[0x67] = (*param1 & 7) >> 2;
    ((uint32_t*)self)[99] = *param1 & 1;
    ((uint8_t**)self)[0x246] = &param1[1];
    ((uint32_t*)self)[100] = (param1[1] & 0x1f) >> 4;
    v1 = param1[4] & 0xf;
    if (v1 != 2) {
        if (v1 == 3) {
            ((unsigned int*)self)[0x74] = 1;
            goto label_19125c;
        }
        if (v1 != 4) {
            if (v1 != 5) {
                if (v1 != 6) {
                    if (v1 != 7) {
                        if (v1 == 8)
                            ((unsigned int*)self)[0x69] = 1;
                        goto label_19125c;
                    }
                    ((unsigned int*)self)[0x6f] = 1;
                }
            } else {
                ((unsigned int*)self)[0x74] = 1;
            }
            ((unsigned int*)self)[0x73] = 1;
            goto label_19125c;
        }
        ((unsigned int*)self)[0x74] = 1;
    }
    ((unsigned int*)self)[0x6f] = 1;
label_19125c:
    v1 = param1[5];
    ((uint32_t*)self)[0x75] = (uint32_t)v1;
    if (8 <= v1)
        ((unsigned int*)self)[0x75] = 7;
    ((uint32_t*)self)[0x77] = (uint32_t)param1[6];
    ((uint32_t*)self)[0x78] = (uint32_t)param1[7];
    dependency_CCanHondaAccord9Wc_Temp2Str(self, 0);
    dependency_CCanHondaAccord9Wc_Temp2Str(self, 1);
    if (!std::memcmp((void*)((uintptr_t)self + 0x105c), param1, 8))
        return;
    std::memcpy((void*)((uintptr_t)self + 0x105c), param1, 8);
    dependency_CCan_HandleAC(self);
    return;
}
// 0x1917ec CCanBaicHsS6Wc::DealAC
extern "C" void climate_CCanBaicHsS6Wc_DealAC([[maybe_unused]] void* self,
                                              [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] uint8_t v1;

    std::memset((void*)((uintptr_t)self + 0x450), 0, 0x10);
    if (0xc <= ((int32_t*)self)[0x3bf]) {
        ((unsigned int*)self)[0x114] = 1;
        ((unsigned int*)self)[0x115] = 1;
        ((int32_t*)self)[0x116] = (uint32_t)param1[0xb] * 5 + -400;
    }
    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((uint8_t**)self)[0x246] = param1;
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[0x62] = (*param1 & 0x7f) >> 6;
    ((uint32_t*)self)[0x6b] = (*param1 & 0x3f) >> 5;
    ((uint32_t*)self)[0x66] = (*param1 & 0xf) >> 3;
    ((uint8_t**)self)[0x246] = &param1[1];
    ((uint32_t*)self)[99] = (param1[1] & 0x7f) >> 6;
    ((uint32_t*)self)[0x88] = (param1[1] & 0x3f) >> 5;
    ((uint32_t*)self)[100] = (param1[1] & 0x1f) >> 4;
    ((uint8_t**)self)[0x246] = &param1[2];
    ((uint32_t*)self)[0x69] = (param1[2] & 0x3f) >> 5;
    ((uint32_t*)self)[0x6c] = (param1[2] & 0x1f) >> 4;
    ((uint32_t*)self)[0x7a] = (param1[2] & 0xf) >> 2;
    ((uint32_t*)self)[0x79] = param1[2] & 3;
    v1 = param1[4];
    if (v1 != 3) {
        if (v1 != 5) {
            if (v1 != 6) {
                if (v1 == 0xb) {
                    ((unsigned int*)self)[0x6f] = 1;
                    goto label_1918d8;
                }
                if (v1 != 0xc)
                    goto label_1918d8;
                ((unsigned int*)self)[0x6f] = 1;
                goto label_1918d4;
            }
        } else {
            ((unsigned int*)self)[0x74] = 1;
        }
        ((unsigned int*)self)[0x73] = 1;
    } else {
    label_1918d4:
        ((unsigned int*)self)[0x74] = 1;
    }
label_1918d8:
    ((uint32_t*)self)[0x75] = param1[5] & 0xf;
    ((uint32_t*)self)[0x77] = (uint32_t)param1[6];
    ((uint32_t*)self)[0x78] = (uint32_t)param1[7];
    dependency_CCanBaicHsS6Wc_Temp2Str(self, 0);
    dependency_CCanBaicHsS6Wc_Temp2Str(self, 1);
    if (!std::memcmp((void*)((uintptr_t)self + 0x1001), param1, 8))
        return;
    std::memcpy((void*)((uintptr_t)self + 0x1001), param1, 8);
    dependency_CCan_HandleAC(self);
    return;
}
// 0x1926c8 CCanProscheOd::Deal_AC
extern "C" void climate_CCanProscheOd_Deal_AC([[maybe_unused]] void* self,
                                              [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint8_t v2;
    [[maybe_unused]] unsigned int v3;

    v1 = param1[1];
    param1[1] = v1 & 0xef;
    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[0x62] = (uint32_t)(*param1 >> 7);
    ((uint32_t*)self)[99] = (*param1 & 0x7f) >> 6;
    ((uint32_t*)self)[100] = (*param1 & 0x3f) >> 5;
    if (*param1 & 0x10)
        v3 = 3;
    else {
        v3 = (*param1 & 8) ? 1 : 0;
        ;
    }
    ((unsigned int*)self)[0x66] = v3;
    ((uint32_t*)self)[0x67] = (*param1 & 7) >> 2;
    ((uint32_t*)self)[0x68] = (*param1 & 3) >> 1;
    ((uint32_t*)self)[0x6a] = *param1 & 1;
    ((uint32_t*)self)[0x72] = (uint32_t)(param1[1] >> 7);
    ((uint32_t*)self)[0x73] = (param1[1] & 0x7f) >> 6;
    ((uint32_t*)self)[0x74] = (param1[1] & 0x3f) >> 5;
    ((uint32_t*)self)[0x75] = param1[1] & 7;
    ((uint32_t*)self)[0x77] = (uint32_t)param1[2];
    ((uint32_t*)self)[0x78] = (uint32_t)param1[3];
    ((uint32_t*)self)[0x6c] = (uint32_t)(param1[4] >> 7);
    ((uint32_t*)self)[0x69] = (param1[4] & 0x7f) >> 6;
    ((uint32_t*)self)[0x6b] = (param1[4] & 0xf) >> 3;
    v2 = param1[4];
    dependency_CCanProscheOd_Temp2Str(self, 1, v2 & 1);
    dependency_CCanProscheOd_Temp2Str(self, 0, v2 & 1);
    if ((std::memcmp((void*)((uintptr_t)self + 0x1090), param1, 5)) &&
        (std::memcpy((void*)((uintptr_t)self + 0x1090), param1, 5),
         (int32_t)((uint32_t)v1 << 0x1b) <= -1)) {
        dependency_CCan_HandleAC(self);
        return;
    }
    return;
}
// 0x1931d0 CCanNissanRzc::DealAC
extern "C" void climate_CCanNissanRzc_DealAC([[maybe_unused]] void* self,
                                             [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] int32_t v2;

    ((unsigned int*)self)[0x73] = 0;
    ((unsigned int*)self)[0x61] = 1;
    ((unsigned int*)self)[0x74] = 0;
    ((unsigned int*)self)[0x6f] = 0;
    v1 = *param1 >> 5;
    if (v1 == 1) {
        ((unsigned int*)self)[0x73] = 1;
        goto label_19322c;
    }
    if (v1 != 2) {
        if (v1 != 3) {
            if (v1 != 4) {
                if (v1 != 5) {
                    if (v1 != 6) {
                        if (v1 != 7)
                            goto label_19322c;
                        ((unsigned int*)self)[0x73] = 1;
                        goto label_193224;
                    }
                    ((unsigned int*)self)[0x73] = 1;
                }
                ((unsigned int*)self)[0x6f] = 1;
                goto label_19322c;
            }
        label_193224:
            ((unsigned int*)self)[0x6f] = 1;
        }
    } else {
        ((unsigned int*)self)[0x73] = 1;
    }
    ((unsigned int*)self)[0x74] = 1;
label_19322c:
    ((uint32_t*)self)[0x66] = (*param1 & 0x1f) >> 4;
    ((uint32_t*)self)[100] = (*param1 & 7) >> 2;
    ((uint32_t*)self)[99] = (*param1 & 3) >> 1;
    ((uint32_t*)self)[0x62] = *param1 & 1;
    ((uint32_t*)self)[0x75] = (uint32_t)(param1[1] >> 4);
    ((uint32_t*)self)[0x6c] = (param1[1] & 7) >> 2;
    ((uint32_t*)self)[0x69] = (param1[1] & 3) >> 1;
    ((uint32_t*)self)[0x67] = param1[1] & 1;
    v1 = param1[2];
    param1[2] = v1 & 0xfe;
    ((uint32_t*)self)[0x8a] = (v1 & 2) >> 1;
    if ((dependency_CCan_GetCanSubType(self) != 0xe) &&
        (dependency_CCan_GetCanSubType(self) != 0xf)) {
        if (dependency_CCan_GetCanSubType(self) != 0x10)
            param1[2] = param1[2] & 0xfd;
    }
    ((uint32_t*)self)[0x77] = (uint32_t)(param1[2] >> 2);
    ((uint32_t*)self)[0x78] = (uint32_t)(param1[3] >> 2);
    ((int32_t*)self)[0x84] = ((int32_t)((uint32_t)param1[3] << 0x1e) >> 0x1f) + 1;
    dependency_CCanNissanRzc_Temp2Str(self, 1);
    dependency_CCanNissanRzc_Temp2Str(self, 0);
    if (std::memcmp((void*)((uintptr_t)self + 0x104c), param1, 4)) {
        std::memcpy((void*)((uintptr_t)self + 0x104c), param1, 4);
        dependency_CCan_HandleAC(self);
    }
    std::memset((void*)((uintptr_t)self + 0x450), 0, 0x10);
    ((unsigned int*)self)[0x114] = 1;
    ((unsigned int*)self)[0x115] = 1;
    if (0xfe <= ((uint32_t)param1[4] - 1 & 0xff))
        v2 = -1000;
    else {
        v2 = (uint32_t)param1[4] * 5 + -400;
    }
    ((int32_t*)self)[0x116] = v2;
    return;
}
// 0x19339c CCanNissanRzc::DealRearAC
extern "C" void climate_CCanNissanRzc_DealRearAC([[maybe_unused]] void* self,
                                                 [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] uint8_t v1;

    ((unsigned int*)self)[0xa3] = 0;
    ((unsigned int*)self)[0x61] = 1;
    ((unsigned int*)self)[0xa4] = 0;
    v1 = *param1 >> 6;
    if (v1 != 1) {
        if (v1 != 2) {
            if (v1 != 3)
                goto label_1933cc;
        } else {
            ((unsigned int*)self)[0xa3] = 1;
        }
        ((unsigned int*)self)[0xa4] = 1;
    } else {
        ((unsigned int*)self)[0xa3] = 1;
    }
label_1933cc:
    ((uint32_t*)self)[0x6a] = (*param1 & 0x3f) >> 5;
    ((uint32_t*)self)[0xa0] = (*param1 & 0x1f) >> 4;
    ((uint32_t*)self)[0xa1] = *param1 & 0xf;
    ((uint32_t*)self)[0x90] = param1[1] & 0x3f;
    dependency_CCanNissanRzc_TempR2Str(self, 1);
    return;
}
// 0x194784 CCanBydS6Sr::_DealAC
extern "C" unsigned int climate_CCanBydS6Sr__DealAC([[maybe_unused]] void* self,
                                                    [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] uint32_t v3;

    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((unsigned int*)self)[0x61] = 1;
    v2 = *param1 & 0xf;
    ((uint32_t*)self)[0x75] = v2;
    if (9 <= v2)
        ((unsigned int*)self)[0x75] = 0;
    else if (v2 == 8)
        ((unsigned int*)self)[0x87] = 1;
    v1 = *param1 >> 4;
    if (v1 != 1) {
        if (v1 != 2) {
            if (v1 != 3) {
                if (v1 != 4) {
                    if (v1 != 5) {
                        if (v1 == 6)
                            ((unsigned int*)self)[0x95] = 1;
                        goto label_1947fc;
                    }
                } else {
                    ((unsigned int*)self)[0x74] = 1;
                }
                ((unsigned int*)self)[0x6f] = 1;
                goto label_1947fc;
            }
        } else {
            ((unsigned int*)self)[0x73] = 1;
        }
        ((unsigned int*)self)[0x74] = 1;
    } else {
        ((unsigned int*)self)[0x73] = 1;
    }
label_1947fc:
    ((uint32_t*)self)[0x77] = (param1[1] & 0x7f) >> 1;
    ((uint32_t*)self)[0x78] = (param1[2] & 0x7f) >> 1;
    dependency_CCanBydS6Sr_Temp2Str(self, 1, param1[1] & 1);
    dependency_CCanBydS6Sr_Temp2Str(self, 0, param1[2] & 1);
    if ((param1[3] & 3U) - 2U <= 1U)
        ((unsigned int*)self)[99] = 1;
    v2 = (param1[3] & 0xf) >> 2;
    if (v2 != 1) {
        if (v2 == 3)
            ((unsigned int*)self)[0x65] = 1;
    } else {
        ((unsigned int*)self)[100] = 1;
    }
    ((uint32_t*)self)[0x6c] = (param1[3] & 0x1f) >> 4;
    ((uint32_t*)self)[0x67] = (param1[3] & 0x3f) >> 5;
    ((uint32_t*)self)[0x66] = (param1[3] & 0x7f) >> 6;
    ((uint32_t*)self)[0x69] = (uint32_t)(param1[3] >> 7);
    v1 = param1[4];
    ((unsigned int*)self)[0x3c6] = 1;
    ((unsigned int*)self)[0x3c7] = 1;
    ((uint32_t*)self)[0x6b] = v1 & 1;
    ((uint32_t*)self)[0x3c8] = (param1[4] & 3) >> 1;
    param1[4] = param1[4] & 0xf9;
    std::memset((void*)((uintptr_t)self + 0x450), 0, 0x10);
    ((unsigned int*)self)[0x114] = 1;
    ((unsigned int*)self)[0x115] = 1;
    v3 = (int8_t)param1[5];
    ((int32_t*)self)[0x116] = v3;
    if (0x7e <= v3 + 0x28U)
        v3 = -1000;
    else {
        v3 *= 10;
    }
    ((int32_t*)self)[0x116] = v3;
    if (!std::memcmp(param1, (void*)((uintptr_t)self + 0xf24), 5))
        return 0;
    std::memcpy((void*)((uintptr_t)self + 0xf24), param1, 5);
    dependency_CCan_HandleAC(self);
    return 0;
}
// 0x194d90 CCanHondaAccord7Cyt::_DealAC
extern "C" unsigned int climate_CCanHondaAccord7Cyt__DealAC([[maybe_unused]] void* self,
                                                            [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] int32_t v2;

    std::memset((void*)((uintptr_t)self + 0x450), 0, 0x10);
    ((unsigned int*)self)[0x114] = 1;
    ((unsigned int*)self)[0x115] = 1;
    v1 = param1[7];
    ((int32_t*)self)[0x116] = (int32_t)(int8_t)v1;
    if (0x5b <= param1[7])
        v2 = -1000;
    else {
        v2 = (int8_t)v1 * 10 + -400;
    }
    ((int32_t*)self)[0x116] = v2;
    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[0x77] = (uint32_t)*param1;
    ((uint32_t*)self)[0x78] = (uint32_t)param1[1];
    dependency_CCanHondaAccord7Cyt_Temp2Str(self, 1);
    dependency_CCanHondaAccord7Cyt_Temp2Str(self, 0);
    ((uint32_t*)self)[0x75] = param1[2] & 0xf;
    v1 = param1[2] >> 4;
    if (v1 != 1) {
        if (v1 != 2) {
            if (v1 != 3) {
                if (v1 != 4) {
                    if (v1 == 6)
                        ((unsigned int*)self)[0x6f] = 1;
                    goto label_194e36;
                }
                ((unsigned int*)self)[0x6f] = 1;
            }
        } else {
            ((unsigned int*)self)[0x73] = 1;
        }
        ((unsigned int*)self)[0x74] = 1;
    } else {
        ((unsigned int*)self)[0x73] = 1;
    }
label_194e36:
    ((uint32_t*)self)[0x66] = param1[4] & 1;
    ((uint32_t*)self)[99] = (param1[4] & 3) >> 1;
    ((int32_t*)self)[0x67] = ((int32_t)((uint32_t)param1[4] << 0x1d) >> 0x1f) + 1;
    ((uint32_t*)self)[0x6c] = (param1[4] & 0x3f) >> 5;
    ((uint32_t*)self)[0x69] = (param1[4] & 0x7f) >> 6;
    if ((param1[5] & 3) == 1)
        ((unsigned int*)self)[100] = 1;
    ((uint32_t*)self)[0x88] = (param1[5] & 7) >> 2;
    ((uint32_t*)self)[0x6a] = (param1[5] & 0xf) >> 3;
    if (!std::memcmp(param1, (void*)((uintptr_t)self + 0xf18), 6))
        return 0;
    std::memcpy((void*)((uintptr_t)self + 0xf18), param1, 6);
    dependency_CCan_HandleAC(self);
    return 0;
}
// 0x195590 CCanSciDst::DealAC
extern "C" void climate_CCanSciDst_DealAC([[maybe_unused]] void* self,
                                          [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint32_t v2;

    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[0x62] = (uint32_t)(*param1 >> 7);
    ((uint32_t*)self)[99] = (*param1 & 0x7f) >> 6;
    ((uint32_t*)self)[100] = (*param1 & 0x3f) >> 5;
    if (*param1 & 8)
        ((unsigned int*)self)[0x66] = 1;
    ((uint32_t*)self)[0x67] = (*param1 & 7) >> 2;
    ((uint32_t*)self)[0x68] = (*param1 & 3) >> 1;
    ((uint32_t*)self)[0x69] = *param1 & 1;
    ((uint32_t*)self)[0x6f] = (uint32_t)(param1[1] >> 7);
    ((uint32_t*)self)[0x73] = (param1[1] & 0x7f) >> 6;
    ((uint32_t*)self)[0x74] = (param1[1] & 0x3f) >> 5;
    v1 = param1[1];
    param1[1] = v1 & 0xef;
    v2 = v1 & 0xf;
    ((uint32_t*)self)[0x75] = v2;
    if (8 <= v2)
        ((unsigned int*)self)[0x75] = 7;
    ((uint32_t*)self)[0x77] = (uint32_t)param1[2];
    ((uint32_t*)self)[0x78] = (uint32_t)param1[3];
    dependency_CCanSciDst_Temp2Str(self, 1);
    dependency_CCanSciDst_Temp2Str(self, 0);
    ((uint32_t*)self)[0x79] = (param1[4] & 0x3f) >> 4;
    ((uint32_t*)self)[0x7a] = param1[4] & 3;
    if (std::memcmp((void*)((uintptr_t)self + 0xfbc), param1, 5)) {
        std::memcpy((void*)((uintptr_t)self + 0xfbc), param1, 5);
        dependency_CCan_HandleAC(self);
        return;
    }
    return;
}
// 0x196688 CCanLexusLz::DealAC
extern "C" unsigned int climate_CCanLexusLz_DealAC([[maybe_unused]] void* self,
                                                   [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] int32_t v2;

    v1 = param1[4];
    ((unsigned int*)self)[0x114] = 1;
    ((unsigned int*)self)[0x115] = 1;
    ((uint32_t*)self)[0x117] = v1 & 1;
    if (0xb5 <= param1[5])
        v2 = -1000;
    else {
        v2 = (v1 & 1) ? 9 : 5;
        ;
        v2 = v2 * (uint32_t)param1[5] + -400;
    }
    ((int32_t*)self)[0x116] = v2;
    __android_log_print(3, "[lgb]CanNative", "m_OutTemp.Val = %d", ((uint32_t*)self)[0x116]);
    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[0x62] = (uint32_t)(*param1 >> 7);
    ((uint32_t*)self)[99] = (*param1 & 0x7f) >> 6;
    ((uint32_t*)self)[100] = (*param1 & 0x3f) >> 5;
    ((uint32_t*)self)[0x66] = (*param1 & 0xf) >> 3;
    ((uint32_t*)self)[0x67] = (*param1 & 7) >> 2;
    ((uint32_t*)self)[0x68] = (*param1 & 3) >> 1;
    ((uint32_t*)self)[0x6f] = (uint32_t)(param1[1] >> 7);
    ((uint32_t*)self)[0x73] = (param1[1] & 0x7f) >> 6;
    ((uint32_t*)self)[0x74] = (param1[1] & 0x3f) >> 5;
    v1 = param1[1];
    param1[1] = v1 & 0xef;
    ((uint32_t*)self)[0x75] = v1 & 7;
    ((uint32_t*)self)[0x77] = (uint32_t)param1[2];
    ((uint32_t*)self)[0x78] = (uint32_t)param1[3];
    ((uint32_t*)self)[0x6c] = (uint32_t)(param1[4] >> 7);
    ((uint32_t*)self)[0x69] = (param1[4] & 0x7f) >> 6;
    ((uint32_t*)self)[0x65] = (param1[4] & 0x3f) >> 5;
    dependency_CCanLexusLz_Temp2Str(self, 1, param1[4] & 1);
    dependency_CCanLexusLz_Temp2Str(self, 0, param1[4] & 1);
    if (!std::memcmp(param1, (void*)((uintptr_t)self + 0x1070), 5))
        return 0;
    std::memcpy((void*)((uintptr_t)self + 0x1070), param1, 5);
    dependency_CCan_HandleAC(self);
    return 0;
}
// 0x196bf8 CCanRw550Wc::DealAC
extern "C" void climate_CCanRw550Wc_DealAC([[maybe_unused]] void* self,
                                           [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] int32_t v2;

    std::memset((void*)((uintptr_t)self + 0x450), 0, 0x10);
    ((unsigned int*)self)[0x114] = 1;
    ((unsigned int*)self)[0x115] = 1;
    v1 = param1[6];
    if (v1 && v1 != 0xff)
        v2 = v1 * 5 + -400;
    else {
        v2 = -1000;
    }
    ((int32_t*)self)[0x116] = v2;
    std::memset((void*)((uintptr_t)self + 0x438), 0, 8);
    ((char*)self)[0x438] = 1;
    ((char*)self)[0x439] = 1;
    if ((int32_t)((uint32_t)param1[7] << 0x1f) <= -1) {
        ((uint8_t*)self)[0x43a] = (uint8_t)(((uint32_t)param1[7] << 0x19) >> 0x1f);
        ((uint8_t*)self)[0x43b] = param1[7] >> 7;
        ((uint8_t*)self)[0x43c] = (uint8_t)(((uint32_t)param1[7] << 0x1a) >> 0x1f);
        ((uint8_t*)self)[0x43d] = (uint8_t)(((uint32_t)param1[7] << 0x1b) >> 0x1f);
        ((uint8_t*)self)[0x43e] = (uint8_t)(((uint32_t)param1[7] << 0x1c) >> 0x1f);
        ((uint8_t*)self)[0x43f] = (uint8_t)(((uint32_t)param1[7] << 0x1d) >> 0x1f);
    }
    if (((uint8_t*)self)[0xf18] != (param1[7] & 0xfd)) {
        ((uint8_t*)self)[0xf18] = param1[7] & 0xfd;
        dependency_CCan_GotoWin(self, 0x80);
        return;
    }
    return;
}
// 0x197190 CCanLexus_ZMYT::DealAC
extern "C" unsigned int climate_CCanLexus_ZMYT_DealAC([[maybe_unused]] void* self,
                                                      [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] int32_t v2;

    ((unsigned int*)self)[0x114] = 1;
    ((unsigned int*)self)[0x115] = 1;
    v1 = param1[5] & 0x7f;
    if (0x33 <= v1)
        v2 = -1000;
    else {
        v2 = (param1[5] & 0x80) ? -10 : 10;
        ;
        v2 *= v1;
    }
    ((int32_t*)self)[0x116] = v2;
    __android_log_print(3, "[lgb]CanNative", "m_OutTemp.Val = %d", ((uint32_t*)self)[0x116]);
    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[0x62] = (uint32_t)(*param1 >> 7);
    ((uint32_t*)self)[99] = (*param1 & 0x7f) >> 6;
    ((uint32_t*)self)[100] = (*param1 & 0x3f) >> 5;
    ((uint32_t*)self)[0x6c] = (*param1 & 0x1f) >> 4;
    ((uint32_t*)self)[0x69] = (*param1 & 0xf) >> 3;
    ((uint32_t*)self)[0x67] = (*param1 & 7) >> 2;
    v1 = (*param1 & 3) >> 1;
    ((uint32_t*)self)[0x95] = v1;
    ((uint32_t*)self)[0x66] = v1;
    ((uint32_t*)self)[0x87] = *param1 & 1;
    ((uint32_t*)self)[0x77] = (uint32_t)param1[1];
    ((uint32_t*)self)[0x78] = (uint32_t)param1[2];
    dependency_CCanLexus_ZMYT_Temp2Str(self, 1);
    dependency_CCanLexus_ZMYT_Temp2Str(self, 0);
    ((uint32_t*)self)[0x6f] = (param1[3] & 0x7f) >> 6;
    ((uint32_t*)self)[0x73] = (param1[3] & 0x3f) >> 5;
    ((uint32_t*)self)[0x74] = (param1[3] & 0x1f) >> 4;
    ((uint32_t*)self)[0x75] = param1[4] & 7;
    param1[5] = 0;
    ((uint32_t*)self)[0x65] = param1[6] & 1;
    if (!std::memcmp(param1, (void*)((uintptr_t)self + 0x104c), 7))
        return 0;
    std::memcpy((void*)((uintptr_t)self + 0x104c), param1, 7);
    dependency_CCan_HandleAC(self);
    return 0;
}
// 0x1978d8 CCanObdBnr::DealAC
extern "C" void climate_CCanObdBnr_DealAC([[maybe_unused]] void* self,
                                          [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] unsigned int v2;
    [[maybe_unused]] uint32_t v3;

    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    v2 = 1;
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[0x62] = (uint32_t)(*param1 >> 7);
    ((uint32_t*)self)[99] = (*param1 & 0x7f) >> 6;
    ((uint32_t*)self)[100] = (*param1 & 0x3f) >> 5;
    v1 = *param1 & 0x10;
    if (v1)
        v2 = 3;
    else if (!(*param1 & 8))
        goto label_197928;
    ((unsigned int*)self)[0x66] = v2;
label_197928:
    ((uint32_t*)self)[0x67] = (*param1 & 7) >> 2;
    ((uint32_t*)self)[0x68] = (*param1 & 3) >> 1;
    ((uint32_t*)self)[0x6a] = *param1 & 1;
    ((uint32_t*)self)[0x72] = (uint32_t)(param1[1] >> 7);
    ((uint32_t*)self)[0x73] = (param1[1] & 0x7f) >> 6;
    ((uint32_t*)self)[0x74] = (param1[1] & 0x3f) >> 5;
    v1 = param1[1];
    param1[1] = v1 & 0xef;
    v3 = v1 & 0xf;
    if (8 <= v3)
        v3 = 8;
    ((uint32_t*)self)[0x75] = v3;
    ((unsigned int*)self)[0x76] = 8;
    ((uint32_t*)self)[0x77] = (uint32_t)param1[2];
    ((uint32_t*)self)[0x78] = (uint32_t)param1[3];
    ((uint32_t*)self)[0x65] = (uint32_t)(param1[4] >> 7);
    ((uint32_t*)self)[0x69] = (param1[4] & 0x7f) >> 6;
    ((uint32_t*)self)[0x79] = (param1[4] & 0x3f) >> 4;
    ((uint32_t*)self)[0x6b] = (param1[4] & 7) >> 2;
    ((uint32_t*)self)[0x7a] = param1[4] & 3;
    ((int32_t*)self)[0x83] = 1 - (uint32_t)(param1[5] >> 7);
    dependency_CCanObdBnr_Temp2Str(self, 1);
    dependency_CCanObdBnr_Temp2Str(self, 0);
    ((uint32_t*)self)[0x90] = (uint32_t)param1[6];
    if (std::memcmp((void*)((uintptr_t)self + 0xf18), param1, 7)) {
        std::memcpy((void*)((uintptr_t)self + 0xf18), param1, 7);
        dependency_CCan_HandleAC(self);
        return;
    }
    return;
}
// 0x198834 CCanGM_Rzc::DealACQuery
extern "C" void climate_CCanGM_Rzc_DealACQuery([[maybe_unused]] void* self,
                                               [[maybe_unused]] uint8_t* param1) {
    if (*param1 == 1) {
        dependency_CCan_GotoWin(self, 0xd0);
        return;
    }
    return;
}
// 0x199438 CCanGM_Rzc::DealAC
extern "C" void climate_CCanGM_Rzc_DealAC([[maybe_unused]] void* self,
                                          [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] uint32_t v2;

    ((uint8_t*)self)[0x1461] = param1[5];
    ((unsigned int*)self)[0x117] = 0;
    ((unsigned int*)self)[0x114] = 1;
    ((unsigned int*)self)[0x115] = 1;
    v1 = (int8_t)param1[5];
    ((int32_t*)self)[0x116] = v1;
    if (0x80 <= v1 + 0x28U)
        v1 = -1000;
    else {
        v1 *= 10;
    }
    ((int32_t*)self)[0x116] = v1;
    __android_log_print(3, "[lgb]CanNative", "m_OutTemp.Val = %d", ((uint32_t*)self)[0x116]);
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[0x62] = (uint32_t)(*param1 >> 7);
    ((uint32_t*)self)[99] = (*param1 & 0x7f) >> 6;
    ((uint32_t*)self)[100] = (*param1 & 0x3f) >> 5;
    ((uint32_t*)self)[0x69] = (*param1 & 0x1f) >> 4;
    ((uint32_t*)self)[0x65] = (*param1 & 0xf) >> 3;
    ((uint32_t*)self)[0x75] = *param1 & 7;
    ((unsigned int*)self)[0x76] = 6;
    ((uint32_t*)self)[0x67] = (param1[1] & 0x3f) >> 5;
    if (param1[1] & 0x10) {
        ((unsigned int*)self)[0x75] = 8;
        ((unsigned int*)self)[0x76] = 8;
    }
    ((unsigned int*)self)[0x66] = 0;
    ((unsigned int*)self)[0x6c] = 0;
    ((unsigned int*)self)[0x74] = 0;
    ((unsigned int*)self)[0x73] = 0;
    ((unsigned int*)self)[0x72] = 0;
    switch (param1[1] & 0xf) {
    case 1:
        ((unsigned int*)self)[0x66] = 1;
        break;
    case 2:
        ((unsigned int*)self)[0x6c] = 1;
        break;
    case 3:
        goto label_19954c;
    case 4:
        goto label_199558;
    case 5:
        goto label_19955c;
    case 6:
        ((unsigned int*)self)[0x72] = 1;
        goto label_19955c;
    case 7:
        ((unsigned int*)self)[0x72] = 1;
        break;
    case 8:
        ((unsigned int*)self)[0x72] = 1;
    label_19954c:
        ((unsigned int*)self)[0x74] = 1;
        break;
    case 9:
        ((unsigned int*)self)[0x72] = 1;
    label_199558:
        ((unsigned int*)self)[0x74] = 1;
    label_19955c:
        ((unsigned int*)self)[0x73] = 1;
    }
    v2 = 6;
    ((uint32_t*)self)[0x77] = (uint32_t)param1[2];
    ((uint32_t*)self)[0x78] = (uint32_t)param1[3];
    ((uint32_t*)self)[0x79] = (param1[4] & 0x3f) >> 4;
    ((uint32_t*)self)[0x7a] = param1[4] & 3;
    dependency_CCanGM_Rzc_Temp2Str(self, 1);
    dependency_CCanGM_Rzc_Temp2Str(self, 0);
    if (7 <= ((int32_t*)self)[0x3bf]) {
        ((uint32_t*)self)[0x87] = param1[6] & 1;
        ((uint32_t*)self)[0x83] = (param1[6] & 3) >> 1;
        ((uint32_t*)self)[0x85] = param1[1] & 0xf;
        if ((param1[6] & 0x10) && (!((int32_t*)self)[0x66]))
            ((unsigned int*)self)[0x66] = 3;
        v2 = 7;
        param1[6] = param1[6] & 0xf3;
    }
    if (std::memcmp((void*)((uintptr_t)self + 0x145c), param1, v2)) {
        std::memcpy((void*)((uintptr_t)self + 0x145c), param1, v2);
        dependency_CCan_HandleAC(self);
        return;
    }
    return;
}
// 0x199f9c CCanBydS_Od::DealAC
extern "C" unsigned int climate_CCanBydS_Od_DealAC([[maybe_unused]] void* self,
                                                   [[maybe_unused]] uint8_t* param1) {
    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[0x62] = (uint32_t)(*param1 >> 7);
    ((uint32_t*)self)[99] = (*param1 & 0x7f) >> 6;
    ((uint32_t*)self)[100] = (*param1 & 0x3f) >> 5;
    ((uint32_t*)self)[0x66] = (*param1 & 0x1f) >> 4;
    ((uint32_t*)self)[0x69] = (*param1 & 0xf) >> 3;
    ((uint32_t*)self)[0x67] = (*param1 & 7) >> 2;
    ((uint32_t*)self)[0x6a] = (*param1 & 3) >> 1;
    ((uint32_t*)self)[0x6c] = *param1 & 1;
    ((uint32_t*)self)[0x72] = (uint32_t)(param1[1] >> 7);
    ((uint32_t*)self)[0x73] = (param1[1] & 0x7f) >> 6;
    ((uint32_t*)self)[0x74] = (param1[1] & 0x3f) >> 5;
    ((uint32_t*)self)[0x75] = param1[1] & 0xf;
    ((uint32_t*)self)[0x77] = (uint32_t)param1[2];
    ((uint32_t*)self)[0x78] = (uint32_t)param1[3];
    dependency_CCanBydS_Od__Temp2Str(self, 1);
    dependency_CCanBydS_Od__Temp2Str(self, 0);
    if (!std::memcmp(param1, (void*)((uintptr_t)self + 0xf1c), 5))
        return 0;
    std::memcpy((void*)((uintptr_t)self + 0xf1c), param1, 5);
    dependency_CCan_HandleAC(self);
    return 0;
}
// 0x19a528 CCanHanTang_ElectCar::DealAC
extern "C" void climate_CCanHanTang_ElectCar_DealAC([[maybe_unused]] void* self,
                                                    [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] uint8_t v1;

    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[0x62] = (uint32_t)(*param1 >> 7);
    ((uint32_t*)self)[99] = (*param1 & 0x7f) >> 6;
    ((uint32_t*)self)[0x88] = (*param1 & 0x1f) >> 4;
    ((uint32_t*)self)[0x66] = (*param1 & 0xf) >> 3;
    ((uint32_t*)self)[0x6c] = (*param1 & 7) >> 2;
    ((uint32_t*)self)[0x77] = (uint32_t)param1[1];
    ((uint32_t*)self)[0x78] = (uint32_t)param1[1];
    dependency_CCanHanTang_ElectCar_Temp2Str(self, 1);
    dependency_CCanHanTang_ElectCar_Temp2Str(self, 0);
    switch (param1[2]) {
    case 0:
        ((unsigned int*)self)[0x73] = 1;
        ((unsigned int*)self)[0x97] = 1;
        goto label_19a5ca;
    case 1:
        ((unsigned int*)self)[0x73] = 1;
        ((unsigned int*)self)[0x74] = 1;
        ((unsigned int*)self)[0x97] = 1;
        break;
    case 2:
        ((unsigned int*)self)[0x74] = 1;
        break;
    case 3:
        ((unsigned int*)self)[0x6f] = 1;
        ((unsigned int*)self)[0x74] = 1;
        ((unsigned int*)self)[0x9e] = 1;
        break;
    default:
        goto label_19a5ca;
    }
    ((unsigned int*)self)[0x98] = 1;
label_19a5ca:
    v1 = param1[3];
    ((uint32_t*)self)[0x75] = v1 & 0xf;
    if (9 <= (v1 & 0xf))
        ((unsigned int*)self)[0x75] = 8;
    ((unsigned int*)self)[0x76] = 4;
    if (!std::memcmp((void*)((uintptr_t)self + 4000), param1, 4))
        return;
    std::memcpy((void*)((uintptr_t)self + 4000), param1, 4);
    dependency_CCan_HandleAC(self);
    return;
}
// 0x19aa44 CCanBencRzc::_DealAC
extern "C" unsigned int climate_CCanBencRzc__DealAC([[maybe_unused]] void* self,
                                                    [[maybe_unused]] uint8_t* param1) {
    if (!std::memcmp(param1, (void*)((uintptr_t)self + 0xfa5), 5))
        return 0;
    std::memcpy((void*)((uintptr_t)self + 0xfa5), param1, 5);
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[0x6d] = (uint32_t)(*param1 >> 7);
    ((uint32_t*)self)[99] = (*param1 & 0x7f) >> 6;
    ((uint32_t*)self)[100] = (*param1 & 0x3f) >> 5;
    ((uint32_t*)self)[0x66] = (*param1 & 0x1f) >> 4;
    ((uint32_t*)self)[0x67] = (*param1 & 7) >> 2;
    ((uint32_t*)self)[0x68] = (*param1 & 3) >> 1;
    ((uint32_t*)self)[0x69] = *param1 & 1;
    ((uint32_t*)self)[0x72] = (uint32_t)(param1[1] >> 7);
    ((uint32_t*)self)[0x73] = (param1[1] & 0x7f) >> 6;
    ((uint32_t*)self)[0x74] = (param1[1] & 0x3f) >> 5;
    ((uint32_t*)self)[0x75] = param1[1] & 7;
    if ((param1[1] & 0xf) == 0xf)
        ((unsigned int*)self)[0x75] = 0xff;
    ((uint32_t*)self)[0x77] = (uint32_t)param1[2];
    ((uint32_t*)self)[0x78] = (uint32_t)param1[3];
    dependency_CCanBencRzc_Temp2Str(self, 1);
    dependency_CCanBencRzc_Temp2Str(self, 0);
    ((uint32_t*)self)[0x7a] = (param1[4] & 0xf) >> 2;
    ((uint32_t*)self)[0x79] = param1[4] & 3;
    if (!((int32_t*)self)[0x75])
        return 0;
    dependency_CCan_HandleAC(self);
    return 0;
}
// 0x19bd0c CCanChanAWc::DealAC
extern "C" void climate_CCanChanAWc_DealAC([[maybe_unused]] void* self,
                                           [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] uint8_t v1;

    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((uint8_t**)self)[0x246] = param1;
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[0x62] = (*param1 & 0x7f) >> 6;
    ((uint32_t*)self)[99] = *param1 & 1;
    ((uint8_t**)self)[0x246] = &param1[1];
    ((uint32_t*)self)[100] = (param1[1] & 0x1f) >> 4;
    ((uint8_t**)self)[0x246] = &param1[2];
    ((uint32_t*)self)[0x69] = (param1[2] & 0x3f) >> 5;
    ((uint32_t*)self)[0x6c] = (param1[2] & 0x1f) >> 4;
    v1 = param1[4];
    if (v1 == 2) {
        ((unsigned int*)self)[0x6f] = 1;
        goto label_19bd98;
    }
    if (v1 != 3) {
        if (v1 != 5) {
            if (v1 == 6) {
                ((unsigned int*)self)[0x73] = 1;
                goto label_19bd98;
            }
            if (v1 != 0xc)
                goto label_19bd98;
            ((unsigned int*)self)[0x6f] = 1;
        } else {
            ((unsigned int*)self)[0x73] = 1;
        }
    }
    ((unsigned int*)self)[0x74] = 1;
label_19bd98:
    ((uint32_t*)self)[0x75] = (uint32_t)param1[5];
    ((unsigned int*)self)[0x76] = 8;
    ((uint32_t*)self)[0x77] = (uint32_t)param1[6];
    ((uint32_t*)self)[0x78] = (uint32_t)param1[6];
    dependency_CCanChanAWc_Temp2Str(self, 0);
    dependency_CCanChanAWc_Temp2Str(self, 1);
    if (!std::memcmp((void*)((uintptr_t)self + 0xf9d), param1, 7))
        return;
    std::memcpy((void*)((uintptr_t)self + 0xf9d), param1, 7);
    dependency_CCan_HandleAC(self);
    return;
}
// 0x19c328 CCanDffg_Od::DealAC
extern "C" void climate_CCanDffg_Od_DealAC([[maybe_unused]] void* self,
                                           [[maybe_unused]] uint8_t* param1) {
    alignas(8) uint8_t stackStorage[32];
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] int32_t* v2;
    auto& v3 = *reinterpret_cast<uint8_t**>(stackStorage + 0);
    auto& v4 = *reinterpret_cast<unsigned int*>(stackStorage + 4);
    auto& v5 = *reinterpret_cast<int32_t*>(stackStorage + 8);

    v2 = (&__stack_chk_guard);
    v5 = *(&__stack_chk_guard);
    v3 = param1;
    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[0x62] = (uint32_t)(*param1 >> 7);
    ((uint32_t*)self)[99] = (*param1 & 0x7f) >> 6;
    ((uint32_t*)self)[100] = (*param1 & 0x3f) >> 5;
    ((uint32_t*)self)[0x66] = (*param1 & 0xf) >> 3;
    ((uint32_t*)self)[0x6a] = (*param1 & 7) >> 2;
    ((uint32_t*)self)[0x69] = (*param1 & 3) >> 1;
    ((uint32_t*)self)[0x6c] = *param1 & 1;
    ((unsigned int*)self)[0x73] = 0;
    ((unsigned int*)self)[0x72] = 0;
    ((unsigned int*)self)[0x74] = 0;
    v1 = param1[1];
    if (v1 != 1) {
        if (v1 != 2) {
            if (v1 != 3) {
                if (v1 != 4) {
                    if (v1 == 5)
                        ((unsigned int*)self)[0x6f] = 1;
                    goto label_19c3cc;
                }
                ((unsigned int*)self)[0x6f] = 1;
            }
        } else {
            ((unsigned int*)self)[0x73] = 1;
        }
        ((unsigned int*)self)[0x74] = 1;
    } else {
        ((unsigned int*)self)[0x73] = 1;
    }
label_19c3cc:
    ((uint32_t*)self)[0x75] = (uint32_t)param1[2];
    ((unsigned int*)self)[0x76] = 8;
    ((uint32_t*)self)[0x77] = (uint32_t)param1[3];
    ((uint32_t*)self)[0x78] = (uint32_t)param1[3];
    dependency_CCanDffg_Od_Temp2Str(self, 1);
    dependency_CCanDffg_Od_Temp2Str(self, 0);
    v3 = NULL;
    v4 = 0;
    std::memcpy(&v3, param1, 4);
    if (std::memcmp((void*)((uintptr_t)self + 0xf19), &v3, 4)) {
        std::memcpy((void*)((uintptr_t)self + 0xf19), &v3, 4);
        if (v5 == *v2) {
            dependency_CCan_HandleAC(self);
            return;
        }
    } else if (v5 == *v2)
        return;
    __stack_chk_fail();
}
// 0x19d064 CCanRenaultWc::DealAC
extern "C" void climate_CCanRenaultWc_DealAC([[maybe_unused]] void* self,
                                             [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] int32_t v3;

    std::memset((void*)((uintptr_t)self + 0x450), 0, 0x10);
    ((unsigned int*)self)[0x114] = 1;
    ((unsigned int*)self)[0x115] = 1;
    v2 = param1[0xb];
    if (v2 && v2 != 0xff)
        v3 = v2 * 5 + -400;
    else {
        v3 = -1000;
    }
    ((int32_t*)self)[0x116] = v3;
    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((uint8_t**)self)[0x246] = param1;
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[0x62] = (*param1 & 0x7f) >> 6;
    ((uint32_t*)self)[0x6a] = (*param1 & 0x1f) >> 4;
    if (*param1 & 8)
        ((unsigned int*)self)[0x66] = 1;
    ((uint32_t*)self)[0x67] = (*param1 & 7) >> 2;
    ((uint32_t*)self)[99] = *param1 & 1;
    ((uint8_t**)self)[0x246] = &param1[1];
    ((uint32_t*)self)[100] = (param1[1] & 0x1f) >> 4;
    ((uint32_t*)self)[0x65] = (param1[1] & 0xf) >> 3;
    ((uint8_t**)self)[0x246] = &param1[2];
    ((uint32_t*)self)[0x69] = (param1[2] & 0x3f) >> 5;
    ((uint32_t*)self)[0x6c] = (param1[2] & 0x1f) >> 4;
    ((uint8_t**)self)[0x246] = &param1[3];
    ((uint32_t*)self)[0x6d] = (param1[3] & 0xf) >> 3;
    ((uint32_t*)self)[0x8b] = (param1[3] & 3) >> 1;
    ((uint32_t*)self)[0x8a] = param1[3] & 1;
    v1 = param1[4];
    if (v1 == 1) {
        ((unsigned int*)self)[0x95] = 1;
        goto label_19d1b8;
    }
    if (v1 == 2) {
        ((unsigned int*)self)[0x6c] = 1;
        goto label_19d1b8;
    }
    if (v1 != 3) {
        if (v1 != 5) {
            if (v1 != 6) {
                if (v1 == 0xb) {
                    ((unsigned int*)self)[0x6f] = 1;
                    goto label_19d1b8;
                }
                if (v1 == 0xc) {
                    ((unsigned int*)self)[0x6f] = 1;
                    goto label_19d1b4;
                }
                if (v1 != 0xd) {
                    if (v1 != 0xe)
                        goto label_19d1b8;
                    ((unsigned int*)self)[0x6f] = 1;
                    goto label_19d1b0;
                }
                ((unsigned int*)self)[0x6f] = 1;
            }
            ((unsigned int*)self)[0x73] = 1;
            goto label_19d1b8;
        }
    label_19d1b0:
        ((unsigned int*)self)[0x73] = 1;
    }
label_19d1b4:
    ((unsigned int*)self)[0x74] = 1;
label_19d1b8:
    v1 = param1[5];
    ((unsigned int*)self)[0x76] = 8;
    ((uint32_t*)self)[0x75] = (uint32_t)v1;
    ((uint32_t*)self)[0x77] = (uint32_t)param1[6];
    ((uint32_t*)self)[0x78] = (uint32_t)param1[7];
    dependency_CCanRenaultWc_Temp2Str(self, 0);
    dependency_CCanRenaultWc_Temp2Str(self, 1);
    if (!std::memcmp((void*)((uintptr_t)self + 0x10c5), param1, 8))
        return;
    std::memcpy((void*)((uintptr_t)self + 0x10c5), param1, 8);
    dependency_CCan_HandleAC(self);
    return;
}
// 0x19d948 CCanLuxgen_Od::DealAC
extern "C" void climate_CCanLuxgen_Od_DealAC([[maybe_unused]] void* self,
                                             [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] int32_t v3;

    ((unsigned int*)self)[0x117] = 0;
    ((unsigned int*)self)[0x114] = 1;
    ((unsigned int*)self)[0x115] = 1;
    v2 = param1[5];
    ((uint32_t*)self)[0x116] = v2;
    if (2 <= v2 - 0xfe)
        v3 = v2 * 10 + -400;
    else {
        v3 = -1000;
    }
    ((int32_t*)self)[0x116] = v3;
    __android_log_print(3, "[lgb]CanNative", "m_OutTemp.Val = %d", ((uint32_t*)self)[0x116]);
    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[99] = (*param1 & 0x7f) >> 6;
    ((uint32_t*)self)[100] = (*param1 & 0x1f) >> 4;
    ((uint32_t*)self)[0x66] = (*param1 & 0xf) >> 3;
    ((uint32_t*)self)[0x69] = (*param1 & 3) >> 1;
    ((uint32_t*)self)[0x6c] = *param1 & 1;
    v1 = param1[1];
    if (v1 != 1) {
        if (v1 != 2) {
            if (v1 != 3) {
                if (v1 != 4) {
                    if (v1 == 5)
                        ((unsigned int*)self)[0x6f] = 1;
                    goto label_19da02;
                }
                ((unsigned int*)self)[0x6f] = 1;
            }
        } else {
            ((unsigned int*)self)[0x73] = 1;
        }
        ((unsigned int*)self)[0x74] = 1;
    } else {
        ((unsigned int*)self)[0x73] = 1;
    }
label_19da02:
    v1 = param1[2];
    ((uint32_t*)self)[0x75] = (uint32_t)v1;
    if (8 <= v1)
        ((unsigned int*)self)[0x75] = 7;
    ((uint32_t*)self)[0x77] = (uint32_t)param1[3];
    ((uint32_t*)self)[0x78] = (uint32_t)param1[4];
    dependency_CCanLuxgen_Od_Temp2Str(self, 1);
    dependency_CCanLuxgen_Od_Temp2Str(self, 0);
    if (!std::memcmp((void*)((uintptr_t)self + 0xf29), param1, 5))
        return;
    std::memcpy((void*)((uintptr_t)self + 0xf29), param1, 5);
    dependency_CCan_HandleAC(self);
    return;
}
// 0x19e1c8 CCanVenuciaM50fWc::DealAC
extern "C" void climate_CCanVenuciaM50fWc_DealAC([[maybe_unused]] void* self,
                                                 [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] uint8_t v1;

    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((uint8_t**)self)[0x246] = param1;
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[0x62] = (*param1 & 0x7f) >> 6;
    ((uint8_t**)self)[0x246] = &param1[1];
    ((uint32_t*)self)[99] = (param1[1] & 0x7f) >> 6;
    ((uint32_t*)self)[100] = (param1[1] & 0x1f) >> 4;
    ((uint8_t**)self)[0x246] = &param1[2];
    ((uint32_t*)self)[0x69] = (param1[2] & 0x3f) >> 5;
    ((uint32_t*)self)[0x6c] = (param1[2] & 0x1f) >> 4;
    v1 = param1[4];
    if (v1 != 1) {
        if (v1 != 3) {
            if (v1 != 5) {
                if (v1 != 6) {
                    if (v1 != 0xb) {
                        if (v1 != 0xc)
                            goto label_19e260;
                        ((unsigned int*)self)[0x74] = 1;
                    }
                    ((unsigned int*)self)[0x6f] = 1;
                    goto label_19e260;
                }
            } else {
                ((unsigned int*)self)[0x74] = 1;
            }
            ((unsigned int*)self)[0x73] = 1;
        } else {
            ((unsigned int*)self)[0x74] = 1;
        }
    } else {
        ((unsigned int*)self)[0x95] = 1;
    }
label_19e260:
    ((uint32_t*)self)[0x75] = param1[5] & 0xf;
    ((unsigned int*)self)[0x76] = 8;
    ((uint32_t*)self)[0x77] = (uint32_t)param1[6];
    ((uint32_t*)self)[0x78] = (uint32_t)param1[6];
    dependency_CCanVenuciaM50fWc_Temp2Str(self, 0);
    dependency_CCanVenuciaM50fWc_Temp2Str(self, 1);
    if (!std::memcmp((void*)((uintptr_t)self + 0xf21), param1, 7))
        return;
    std::memcpy((void*)((uintptr_t)self + 0xf21), param1, 7);
    dependency_CCan_HandleAC(self);
    return;
}
// 0x19e804 CCanChanACx70Wc::DealAC
extern "C" void climate_CCanChanACx70Wc_DealAC([[maybe_unused]] void* self,
                                               [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] uint8_t v1;

    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((uint8_t**)self)[0x246] = param1;
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[0x62] = (*param1 & 0x7f) >> 6;
    ((uint32_t*)self)[99] = *param1 & 1;
    ((uint8_t**)self)[0x246] = &param1[1];
    ((uint32_t*)self)[100] = (param1[1] & 0x1f) >> 4;
    ((uint8_t**)self)[0x246] = &param1[2];
    ((uint32_t*)self)[0x69] = (param1[2] & 0x3f) >> 5;
    ((uint32_t*)self)[0x6c] = (param1[2] & 0x1f) >> 4;
    v1 = param1[4];
    if (v1 == 2) {
        ((unsigned int*)self)[0x6f] = 1;
        goto label_19e890;
    }
    if (v1 != 3) {
        if (v1 != 5) {
            if (v1 == 6) {
                ((unsigned int*)self)[0x73] = 1;
                goto label_19e890;
            }
            if (v1 != 0xc)
                goto label_19e890;
            ((unsigned int*)self)[0x6f] = 1;
        } else {
            ((unsigned int*)self)[0x73] = 1;
        }
    }
    ((unsigned int*)self)[0x74] = 1;
label_19e890:
    ((uint32_t*)self)[0x75] = (uint32_t)param1[5];
    ((unsigned int*)self)[0x76] = 8;
    ((uint32_t*)self)[0x77] = (uint32_t)param1[6];
    ((uint32_t*)self)[0x78] = (uint32_t)param1[6];
    dependency_CCanChanACx70Wc_Temp2Str(self, 0);
    dependency_CCanChanACx70Wc_Temp2Str(self, 1);
    if (!std::memcmp((void*)((uintptr_t)self + 0xf28), param1, 7))
        return;
    std::memcpy((void*)((uintptr_t)self + 0xf28), param1, 7);
    dependency_CCan_HandleAC(self);
    return;
}
// 0x19f694 CCanSenovaOd::DealAC
extern "C" void climate_CCanSenovaOd_DealAC([[maybe_unused]] void* self,
                                            [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] unsigned int v2;

    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[0x62] = (uint32_t)(*param1 >> 7);
    ((uint32_t*)self)[99] = (*param1 & 0x7f) >> 6;
    ((uint32_t*)self)[100] = (*param1 & 0x3f) >> 5;
    if (*param1 & 0x10)
        v2 = 3;
    else {
        v2 = (*param1 & 8) ? 1 : 0;
        ;
    }
    ((unsigned int*)self)[0x66] = v2;
    ((uint32_t*)self)[0x67] = (*param1 & 7) >> 2;
    ((uint32_t*)self)[0x68] = (*param1 & 3) >> 1;
    ((uint32_t*)self)[0x6a] = *param1 & 1;
    ((uint32_t*)self)[0x6f] = (uint32_t)(param1[1] >> 7);
    ((uint32_t*)self)[0x73] = (param1[1] & 0x7f) >> 6;
    ((uint32_t*)self)[0x74] = (param1[1] & 0x3f) >> 5;
    v1 = param1[1];
    ((uint32_t*)self)[0x75] = v1 & 0xf;
    if (9 <= (v1 & 0xf))
        ((unsigned int*)self)[0x75] = 8;
    ((uint32_t*)self)[0x77] = (uint32_t)param1[3];
    ((uint32_t*)self)[0x78] = (uint32_t)param1[3];
    ((uint32_t*)self)[0x6c] = (uint32_t)(param1[4] >> 7);
    ((uint32_t*)self)[0x69] = (param1[4] & 0x7f) >> 6;
    ((uint32_t*)self)[0x65] = (param1[4] & 0x3f) >> 5;
    ((uint32_t*)self)[0x6d] = (param1[4] & 0x1f) >> 4;
    ((uint32_t*)self)[0x6b] = (param1[4] & 0xf) >> 3;
    ((int32_t*)self)[0x84] = 1 - (param1[4] & 1);
    dependency_CCanSenovaOd_Temp2Str(self, 1);
    dependency_CCanSenovaOd_Temp2Str(self, 0);
    ((uint32_t*)self)[0x79] = (param1[5] & 0x7f) >> 4;
    ((uint32_t*)self)[0x7a] = param1[5] & 7;
    if ((std::memcmp((void*)((uintptr_t)self + 0xf25), param1, 7)) &&
        (std::memcpy((void*)((uintptr_t)self + 0xf25), param1, 7), ((int32_t*)self)[0x62])) {
        dependency_CCan_HandleAC(self);
        return;
    }
    return;
}
// 0x19f9d0 CCanX80Rzc::DealAC
extern "C" void climate_CCanX80Rzc_DealAC([[maybe_unused]] void* self,
                                          [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] uint8_t v1;

    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[0x77] = (uint32_t)*param1;
    ((int32_t*)self)[100] = 1 - (uint32_t)(param1[1] >> 7);
    ((uint32_t*)self)[0x6c] = (param1[1] & 0x7f) >> 6;
    ((uint32_t*)self)[0x69] = (param1[1] & 0x3f) >> 5;
    ((uint32_t*)self)[0x74] = (param1[1] & 0x1f) >> 4;
    ((uint32_t*)self)[0x73] = (param1[1] & 0xf) >> 3;
    ((uint32_t*)self)[0x66] = (param1[1] & 7) >> 2;
    ((uint32_t*)self)[0x6d] = (param1[1] & 3) >> 1;
    ((uint32_t*)self)[99] = param1[1] & 1;
    ((uint32_t*)self)[0x67] = (param1[2] & 0x3f) >> 5;
    v1 = param1[2];
    ((uint32_t*)self)[0x75] = v1 & 0xf;
    if (8 <= (v1 & 0xf))
        ((unsigned int*)self)[0x75] = 7;
    dependency_CCanX80Rzc_Temp2Str(self, 1, param1[3] >> 4);
    ((uint32_t*)self)[0x78] = (uint32_t)param1[5];
    dependency_CCanX80Rzc_Temp2Str(self, 0, param1[3] & 0xf);
    if ((std::memcmp((void*)((uintptr_t)self + 0xf20), param1, 6)) &&
        (std::memcpy((void*)((uintptr_t)self + 0xf20), param1, 6), 1 <= ((int32_t*)self)[0x75])) {
        dependency_CCan_HandleAC(self);
        return;
    }
    return;
}
// 0x19fd74 CCanZH_H530::DealAC
extern "C" void climate_CCanZH_H530_DealAC([[maybe_unused]] void* self,
                                           [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint8_t v2;
    [[maybe_unused]] uint8_t v3;
    [[maybe_unused]] unsigned int v4;

    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[0x62] = (uint32_t)(*param1 >> 7);
    ((uint32_t*)self)[99] = (*param1 & 0x7f) >> 6;
    ((uint32_t*)self)[100] = (*param1 & 0x3f) >> 5;
    ((uint32_t*)self)[0x69] = (*param1 & 0x1f) >> 4;
    v1 = *param1;
    v4 = (0 <= (int32_t)((uint32_t)v1 << 0x1c)) ? 4 : 7;
    ;
    ((unsigned int*)self)[0x76] = v4;
    v2 = *param1;
    v3 = param1[1] >> 4;
    if (v3 != 1) {
        if (v3 != 2) {
            if (v3 != 3) {
                if (v3 != 4) {
                    if (v3 == 5)
                        ((unsigned int*)self)[0x6c] = 1;
                    goto label_19fdfc;
                }
                ((unsigned int*)self)[0x72] = 1;
            }
        } else {
            ((unsigned int*)self)[0x73] = 1;
        }
        ((unsigned int*)self)[0x74] = 1;
    } else {
        ((unsigned int*)self)[0x73] = 1;
    }
label_19fdfc:
    ((uint32_t*)self)[0x75] = param1[1] & 7;
    if ((int32_t)((uint32_t)v1 << 0x1c) <= -1) {
        ((uint32_t*)self)[0x77] = (uint32_t)param1[2];
        ((uint32_t*)self)[0x78] = (uint32_t)param1[2];
    }
    dependency_CCanZH_H530_Temp2Str(self, 1);
    dependency_CCanZH_H530_Temp2Str(self, 0);
    if ((std::memcmp((void*)((uintptr_t)self + 0xf18), param1, 3)) &&
        (std::memcpy((void*)((uintptr_t)self + 0xf18), param1, 3), v2 & 1)) {
        dependency_CCan_HandleAC(self);
        return;
    }
    return;
}
// 0x1a00d8 CCanBenzSmartOd::DealAC
extern "C" void climate_CCanBenzSmartOd_DealAC([[maybe_unused]] void* self,
                                               [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] unsigned int v2;
    [[maybe_unused]] int32_t v3;

    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[99] = (*param1 & 0x7f) >> 6;
    ((uint32_t*)self)[100] = (*param1 & 0x3f) >> 5;
    ((uint32_t*)self)[0x66] = (*param1 & 0x1f) >> 4;
    ((uint32_t*)self)[0x69] = (*param1 & 0xf) >> 3;
    ((uint32_t*)self)[0x68] = (*param1 & 3) >> 1;
    ((uint32_t*)self)[0x72] = (uint32_t)(param1[1] >> 7);
    ((uint32_t*)self)[0x73] = (param1[1] & 0x7f) >> 6;
    ((uint32_t*)self)[0x74] = (param1[1] & 0x3f) >> 5;
    v1 = param1[1];
    ((uint32_t*)self)[0x75] = v1 & 7;
    ((uint32_t*)self)[0x77] = (uint32_t)param1[2];
    ((uint32_t*)self)[0x78] = (uint32_t)param1[2];
    dependency_CCanBenzSmartOd_Temp2Str(self, 1);
    dependency_CCanBenzSmartOd_Temp2Str(self, 0);
    if ((std::memcmp((void*)((uintptr_t)self + 0xf19), param1, 3)) &&
        (std::memcpy((void*)((uintptr_t)self + 0xf19), param1, 3),
         (int32_t)((uint32_t)v1 << 0x1b) <= -1))
        dependency_CCan_HandleAC(self);
    std::memset((void*)((uintptr_t)self + 0x450), 0, 0x10);
    v2 = 1;
    ((unsigned int*)self)[0x114] = 1;
    ((unsigned int*)self)[0x115] = 1;
    if (param1[4] != 0xf0) {
        if (param1[4] != 0xf) {
            v3 = -1000;
            goto label_1a01c2;
        }
    } else {
        v2 = 0;
    }
    ((unsigned int*)self)[0x117] = v2;
    v3 = (uint32_t)param1[3] * 10 + -400;
label_1a01c2:
    ((int32_t*)self)[0x116] = v3;
    return;
}
// 0x1a04a0 CCanJiangling_Myx::DealAC
extern "C" unsigned int climate_CCanJiangling_Myx_DealAC([[maybe_unused]] void* self,
                                                         [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] uint8_t v1;

    if (!std::memcmp(param1, (void*)((uintptr_t)self + 0xf2d), 5))
        return 0;
    std::memcpy((void*)((uintptr_t)self + 0xf2d), param1, 5);
    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[0x62] = (uint32_t)(*param1 >> 7);
    ((uint32_t*)self)[99] = (*param1 & 0x7f) >> 6;
    ((uint32_t*)self)[100] = (*param1 & 0x3f) >> 5;
    ((uint32_t*)self)[0x66] = (*param1 & 0xf) >> 3;
    ((uint32_t*)self)[0x69] = (*param1 & 3) >> 1;
    ((uint32_t*)self)[0x6c] = *param1 & 1;
    v1 = param1[1];
    if (v1 != 1) {
        if (v1 != 2) {
            if (v1 != 3) {
                if (v1 != 4) {
                    if (v1 == 5)
                        ((unsigned int*)self)[0x72] = 1;
                    goto label_1a0540;
                }
                ((unsigned int*)self)[0x72] = 1;
            }
        } else {
            ((unsigned int*)self)[0x73] = 1;
        }
        ((unsigned int*)self)[0x74] = 1;
    } else {
        ((unsigned int*)self)[0x73] = 1;
    }
label_1a0540:
    ((uint32_t*)self)[0x75] = param1[2] & 7;
    ((uint32_t*)self)[0x77] = (uint32_t)param1[3];
    ((uint32_t*)self)[0x78] = (uint32_t)param1[3];
    dependency_CCanJiangling_Myx_Temp2Str(self, 1);
    dependency_CCanJiangling_Myx_Temp2Str(self, 0);
    if (!((int32_t*)self)[0x62])
        return 0;
    dependency_CCan_HandleAC(self);
    return 0;
}
// 0x1a0834 CCanTeanaOldDj::DealAC
extern "C" void climate_CCanTeanaOldDj_DealAC([[maybe_unused]] void* self,
                                              [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] uint8_t v1;

    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[0x62] = (uint32_t)(*param1 >> 7);
    ((uint32_t*)self)[99] = (*param1 & 0x7f) >> 6;
    ((uint32_t*)self)[100] = (*param1 & 0x3f) >> 5;
    ((uint32_t*)self)[0x66] = (*param1 & 0x1f) >> 4;
    ((uint32_t*)self)[0x67] = (*param1 & 7) >> 2;
    ((uint32_t*)self)[0x68] = (*param1 & 3) >> 1;
    ((uint32_t*)self)[0x69] = *param1 & 1;
    ((uint32_t*)self)[0x72] = (uint32_t)(param1[1] >> 7);
    ((uint32_t*)self)[0x73] = (param1[1] & 0x7f) >> 6;
    ((uint32_t*)self)[0x74] = (param1[1] & 0x3f) >> 5;
    v1 = param1[1];
    param1[1] = v1 & 0xef;
    ((uint32_t*)self)[0x75] = v1 & 0xf;
    ((uint32_t*)self)[0x77] = (uint32_t)param1[2];
    ((uint32_t*)self)[0x78] = (uint32_t)param1[3];
    dependency_CCanTeanaOldDj_Temp2Str(self, 1);
    dependency_CCanTeanaOldDj_Temp2Str(self, 0);
    ((uint32_t*)self)[0x79] = (param1[4] & 0x3f) >> 4;
    ((uint32_t*)self)[0x7a] = param1[4] & 3;
    if (std::memcmp((void*)((uintptr_t)self + 0xf68), param1, 5)) {
        std::memcpy((void*)((uintptr_t)self + 0xf68), param1, 5);
        dependency_CCan_HandleAC(self);
        return;
    }
    return;
}
// 0x1a10c8 CCanVolvoXfy::DealAC
extern "C" void climate_CCanVolvoXfy_DealAC([[maybe_unused]] void* self,
                                            [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint32_t v2;

    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[0x77] = (uint32_t)*param1;
    ((uint32_t*)self)[0x78] = (uint32_t)param1[1];
    v1 = param1[2];
    ((unsigned int*)self)[0x76] = 8;
    v2 = v1 & 0x1f;
    ((uint32_t*)self)[0x75] = v2;
    if (v2 != 0x1f) {
        if (0x13 <= v2)
            ((unsigned int*)self)[0x75] = 0x12;
    } else {
        ((unsigned int*)self)[0x87] = 1;
        ((unsigned int*)self)[0x75] = 0;
    }
    switch (param1[2] >> 5) {
    case 0:
        ((unsigned int*)self)[0x95] = 1;
        break;
    case 1:
        ((unsigned int*)self)[0x72] = 1;
        break;
    case 2:
        ((unsigned int*)self)[0x73] = 1;
        break;
    case 4:
        ((unsigned int*)self)[0x74] = 1;
    }
    ((uint32_t*)self)[0x79] = param1[3] & 3;
    ((uint32_t*)self)[0x7a] = (param1[3] & 0x3f) >> 4;
    ((uint32_t*)self)[0x66] = param1[4] & 1;
    ((uint32_t*)self)[100] = (param1[4] & 0xf) >> 3;
    ((uint32_t*)self)[0x6c] = (param1[4] & 0x3f) >> 5;
    ((uint32_t*)self)[0x84] = param1[6] & 1;
    ((uint32_t*)self)[0x6d] = (param1[6] & 3) >> 1;
    dependency_CCanVolvoXfy_Temp2Str(self, 1);
    dependency_CCanVolvoXfy_Temp2Str(self, 0);
    if (std::memcmp((void*)((uintptr_t)self + 0xf19), param1, 7)) {
        std::memcpy((void*)((uintptr_t)self + 0xf19), param1, 7);
        dependency_CCan_HandleAC(self);
        return;
    }
    return;
}
// 0x1a1514 CCanCcHfDj::DealAC
extern "C" void climate_CCanCcHfDj_DealAC([[maybe_unused]] void* self,
                                          [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint32_t v2;

    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[0x62] = (uint32_t)(*param1 >> 7);
    ((uint32_t*)self)[99] = (*param1 & 0x7f) >> 6;
    ((uint32_t*)self)[100] = (*param1 & 0x3f) >> 5;
    ((uint32_t*)self)[0x66] = (*param1 & 0xf) >> 3;
    ((uint32_t*)self)[0x67] = (*param1 & 7) >> 2;
    ((uint32_t*)self)[0x6c] = (*param1 & 3) >> 1;
    ((uint32_t*)self)[0x69] = *param1 & 1;
    ((uint32_t*)self)[0x6f] = (uint32_t)(param1[1] >> 7);
    ((uint32_t*)self)[0x73] = (param1[1] & 0x7f) >> 6;
    ((uint32_t*)self)[0x74] = (param1[1] & 0x3f) >> 5;
    v2 = param1[1] & 0xf;
    if (8 <= v2)
        v2 = 8;
    ((uint32_t*)self)[0x75] = v2;
    ((unsigned int*)self)[0x76] = 8;
    ((uint32_t*)self)[0x77] = (uint32_t)param1[2];
    ((uint32_t*)self)[0x78] = (uint32_t)param1[3];
    dependency_CCanCcHfDj_Temp2Str(self, 1);
    dependency_CCanCcHfDj_Temp2Str(self, 0);
    if (std::memcmp((void*)((uintptr_t)self + 0xf65), param1, 4)) {
        std::memcpy((void*)((uintptr_t)self + 0xf65), param1, 4);
        dependency_CCan_HandleAC(self);
    }
    ((unsigned int*)self)[0x117] = 0;
    ((unsigned int*)self)[0x114] = 1;
    ((unsigned int*)self)[0x115] = 1;
    v1 = param1[5];
    ((uint32_t*)self)[0x116] = v1 & 0x7f;
    if ((int8_t)param1[5] <= -1)
        ((int32_t*)self)[0x116] = -(v1 & 0x7f);
    v2 = ((int32_t*)self)[0x116] * 10;
    ((uint32_t*)self)[0x116] = v2;
    __android_log_print(3, "[lgb]CanNative", "m_OutTemp.Val = %d", v2);
    ;
    return;
}
// 0x1a2378 CCanBYDS6S7::DealAC
extern "C" void climate_CCanBYDS6S7_DealAC([[maybe_unused]] void* self,
                                           [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] int32_t v1;

    std::memset((void*)((uintptr_t)self + 0x450), 0, 0x10);
    ((unsigned int*)self)[0x114] = 1;
    ((unsigned int*)self)[0x115] = 1;
    if (0xb5 <= param1[5])
        v1 = -1000;
    else {
        v1 = (uint32_t)param1[5] * 5 + -400;
    }
    ((int32_t*)self)[0x116] = v1;
    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((uint8_t**)self)[0x246] = param1;
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[0x62] = (uint32_t)(*param1 >> 7);
    ((uint32_t*)self)[99] = (*param1 & 0x7f) >> 6;
    ((uint32_t*)self)[100] = (*param1 & 0x3f) >> 5;
    ((uint32_t*)self)[0x67] = (*param1 & 7) >> 2;
    ((uint32_t*)self)[0x68] = (*param1 & 3) >> 1;
    ((uint32_t*)self)[0x69] = *param1 & 1;
    ((uint32_t*)self)[0x66] = (*param1 & 0xf) >> 3;
    ((uint8_t**)self)[0x246] = &param1[1];
    ((uint32_t*)self)[0x74] = (param1[1] & 0x3f) >> 5;
    ((uint32_t*)self)[0x73] = (param1[1] & 0x7f) >> 6;
    ((uint32_t*)self)[0x6f] = (uint32_t)(param1[1] >> 7);
    ((uint8_t**)self)[0x246] = &param1[4];
    ((uint32_t*)self)[0x84] = param1[4] & 1;
    ((uint32_t*)self)[0x75] = param1[1] & 0xf;
    ((uint32_t*)self)[0x77] = (uint32_t)param1[2];
    ((uint32_t*)self)[0x78] = (uint32_t)param1[3];
    dependency_CCanBYDS6S7_Temp2Str(self, 0);
    dependency_CCanBYDS6S7_Temp2Str(self, 1);
    if (!std::memcmp((void*)((uintptr_t)self + 0xfb9), param1, 4))
        return;
    std::memcpy((void*)((uintptr_t)self + 0xfb9), param1, 4);
    dependency_CCan_HandleAC(self);
    return;
}
// 0x1a2818 CCan_SGMW_Wc::DealAC
extern "C" void climate_CCan_SGMW_Wc_DealAC([[maybe_unused]] void* self,
                                            [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] uint32_t v1;

    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[0x62] = (*param1 & 0x7f) >> 6;
    ((uint32_t*)self)[100] = (param1[1] & 0x1f) >> 4;
    ((uint32_t*)self)[0x69] = (param1[2] & 0x3f) >> 5;
    v1 = param1[5] & 0xf;
    if (3 <= v1)
        v1 = 3;
    ((uint32_t*)self)[0x75] = v1;
    ((unsigned int*)self)[0x76] = 3;
    dependency_CCan_SGMW_Wc_Temp2Str(self, 1);
    dependency_CCan_SGMW_Wc_Temp2Str(self, 0);
    if (std::memcmp((void*)((uintptr_t)self + 0xf49), param1, 6)) {
        std::memcpy((void*)((uintptr_t)self + 0xf49), param1, 6);
        dependency_CCan_HandleAC(self);
        return;
    }
    return;
}
// 0x1a2ad0 CCanLieBaoWc::DealAC
extern "C" void climate_CCanLieBaoWc_DealAC([[maybe_unused]] void* self,
                                            [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] int32_t v2;

    std::memset((void*)((uintptr_t)self + 0x450), 0, 0x10);
    ((unsigned int*)self)[0x114] = 1;
    ((unsigned int*)self)[0x115] = 1;
    if ((0 <= (int32_t)((uint32_t)param1[6] << 0x18)) || (v1 = param1[6] & 0x7f, 0x65 <= v1 - 10))
        v2 = -1000;
    else {
        v2 = (v1 - 0x28) * 10;
    }
    ((int32_t*)self)[0x116] = v2;
    return;
}
// 0x1a2f74 CCanZHWc::DealAC
extern "C" void climate_CCanZHWc_DealAC([[maybe_unused]] void* self,
                                        [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] uint8_t v1;

    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((uint8_t**)self)[0x246] = param1;
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[0x62] = (*param1 & 0x7f) >> 6;
    ((uint8_t**)self)[0x246] = &param1[1];
    ((uint32_t*)self)[99] = (param1[1] & 0x7f) >> 6;
    ((uint32_t*)self)[100] = (param1[1] & 0x1f) >> 4;
    ((uint8_t**)self)[0x246] = &param1[2];
    ((uint32_t*)self)[0x69] = (param1[2] & 0x3f) >> 5;
    ((uint32_t*)self)[0x6c] = (param1[2] & 0x1f) >> 4;
    v1 = param1[4];
    if (v1 != 3) {
        if (v1 != 5) {
            if (v1 != 6) {
                if (v1 == 0xc) {
                    ((unsigned int*)self)[0x74] = 1;
                    ((unsigned int*)self)[0x6f] = 1;
                }
                goto label_1a2ffe;
            }
        } else {
            ((unsigned int*)self)[0x74] = 1;
        }
        ((unsigned int*)self)[0x73] = 1;
    } else {
        ((unsigned int*)self)[0x74] = 1;
    }
label_1a2ffe:
    ((uint32_t*)self)[0x75] = param1[5] & 0xf;
    ((uint32_t*)self)[0x77] = (uint32_t)param1[6];
    ((uint32_t*)self)[0x78] = (uint32_t)param1[7];
    dependency_CCanZHWc_Temp2Str(self, 0);
    dependency_CCanZHWc_Temp2Str(self, 1);
    if (!std::memcmp((void*)((uintptr_t)self + 0xf63), param1, 8))
        return;
    std::memcpy((void*)((uintptr_t)self + 0xf63), param1, 8);
    dependency_CCan_HandleAC(self);
    return;
}
// 0x1a3a84 CCanNissanRich6Wc::DealAC
extern "C" void climate_CCanNissanRich6Wc_DealAC([[maybe_unused]] void* self,
                                                 [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] uint8_t v1;

    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((uint8_t**)self)[0x246] = param1;
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[0x62] = (*param1 & 0x7f) >> 6;
    ((uint32_t*)self)[99] = *param1 & 1;
    ((uint8_t**)self)[0x246] = &param1[1];
    ((uint32_t*)self)[100] = (param1[1] & 0x1f) >> 4;
    ((uint8_t**)self)[0x246] = &param1[2];
    ((uint32_t*)self)[0x6c] = (param1[2] & 0x1f) >> 4;
    ((uint8_t**)self)[0x246] = &param1[4];
    v1 = param1[4];
    if (v1 != 1) {
        if (v1 != 2) {
            if (v1 != 3) {
                if (v1 == 4) {
                    ((unsigned int*)self)[0x74] = 1;
                    ((unsigned int*)self)[0x6f] = 1;
                }
                goto label_1a3b08;
            }
        } else {
            ((unsigned int*)self)[0x73] = 1;
        }
        ((unsigned int*)self)[0x74] = 1;
    } else {
        ((unsigned int*)self)[0x73] = 1;
    }
label_1a3b08:
    ((uint32_t*)self)[0x75] = param1[5] & 0xf;
    ((uint32_t*)self)[0x77] = (uint32_t)param1[6];
    ((uint32_t*)self)[0x78] = (uint32_t)param1[6];
    dependency_CCanNissanRich6Wc_Temp2Str(self, 0);
    dependency_CCanNissanRich6Wc_Temp2Str(self, 1);
    if (!std::memcmp((void*)((uintptr_t)self + 0xf75), param1, 7))
        return;
    std::memcpy((void*)((uintptr_t)self + 0xf75), param1, 7);
    dependency_CCan_HandleAC(self);
    return;
}
// 0x1a44d8 CCanGmCaptivaOd::DealAC
extern "C" void climate_CCanGmCaptivaOd_DealAC([[maybe_unused]] void* self,
                                               [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] int32_t v1;

    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[0x62] = (uint32_t)(*param1 >> 7);
    ((uint32_t*)self)[99] = (*param1 & 0x7f) >> 6;
    ((uint32_t*)self)[100] = (*param1 & 0x3f) >> 5;
    ((uint32_t*)self)[0x69] = (*param1 & 0x1f) >> 4;
    ((uint32_t*)self)[0x65] = (*param1 & 0xf) >> 3;
    ((uint32_t*)self)[0x75] = *param1 & 7;
    ((uint32_t*)self)[0x67] = (param1[1] & 0x3f) >> 5;
    if (param1[1] & 0x10) {
        ((unsigned int*)self)[0x75] = 8;
        ((unsigned int*)self)[0x76] = 8;
    }
    switch (param1[1] & 0xf) {
    case 1:
        ((unsigned int*)self)[0x95] = 1;
        break;
    case 2:
    case 7:
        ((unsigned int*)self)[0x6f] = 1;
        break;
    case 3:
        goto label_1a458a;
    case 4:
        goto label_1a4586;
    case 5:
        goto label_1a4570;
    case 6:
        ((unsigned int*)self)[0x6f] = 1;
    label_1a4570:
        ((unsigned int*)self)[0x73] = 1;
        break;
    case 8:
        ((unsigned int*)self)[0x6f] = 1;
        goto label_1a458a;
    case 9:
        ((unsigned int*)self)[0x6f] = 1;
    label_1a4586:
        ((unsigned int*)self)[0x73] = 1;
    label_1a458a:
        ((unsigned int*)self)[0x74] = 1;
    }
    ((uint32_t*)self)[0x77] = (uint32_t)param1[2];
    ((uint32_t*)self)[0x78] = (uint32_t)param1[3];
    dependency_CCanGmCaptivaOd_Temp2Str(self, 1);
    dependency_CCanGmCaptivaOd_Temp2Str(self, 0);
    ((uint32_t*)self)[0x79] = (uint32_t)(param1[4] >> 4);
    ((uint32_t*)self)[0x7a] = param1[4] & 0xf;
    ((unsigned int*)self)[0x117] = 0;
    ((unsigned int*)self)[0x114] = 1;
    ((unsigned int*)self)[0x115] = 1;
    if (0x58 <= (int8_t)param1[5])
        v1 = -1000;
    else {
        v1 = (int8_t)param1[5] * 10;
    }
    ((int32_t*)self)[0x116] = v1;
    __android_log_print(3, "[lgb]CanNative", "m_OutTemp.Val = %d", ((uint32_t*)self)[0x116]);
    param1[5] = 0;
    ((uint32_t*)self)[0x66] = (param1[6] & 3) >> 1;
    ((uint32_t*)self)[0x87] = param1[6] & 1;
    if (std::memcmp((void*)((uintptr_t)self + 0xf28), param1, 7)) {
        std::memcpy((void*)((uintptr_t)self + 0xf28), param1, 7);
        dependency_CCan_HandleAC(self);
        return;
    }
    return;
}
// 0x1a4cfc CCanSitechDevCw::DealAC
extern "C" void climate_CCanSitechDevCw_DealAC([[maybe_unused]] void* self,
                                               [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] unsigned int v2;
    [[maybe_unused]] uint32_t v3;

    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[0x62] = (uint32_t)(*param1 >> 7);
    ((uint32_t*)self)[99] = (*param1 & 0x7f) >> 6;
    ((uint32_t*)self)[100] = (*param1 & 0x3f) >> 5;
    if (*param1 & 0x10)
        v2 = 3;
    else {
        v2 = (*param1 & 8) ? 1 : 0;
        ;
    }
    ((unsigned int*)self)[0x66] = v2;
    ((uint32_t*)self)[0x67] = (*param1 & 7) >> 2;
    ((uint32_t*)self)[0x68] = (*param1 & 3) >> 1;
    ((uint32_t*)self)[0x69] = *param1 & 1;
    ((uint32_t*)self)[0x72] = (uint32_t)(param1[1] >> 7);
    ((uint32_t*)self)[0x74] = (param1[1] & 0x7f) >> 6;
    ((uint32_t*)self)[0x73] = (param1[1] & 0x3f) >> 5;
    v1 = param1[1];
    param1[1] = v1 & 0xef;
    v3 = v1 & 0xf;
    ((uint32_t*)self)[0x75] = v3;
    if (8 <= v3)
        ((unsigned int*)self)[0x75] = 7;
    ((uint32_t*)self)[0x77] = (uint32_t)param1[2];
    ((uint32_t*)self)[0x78] = (uint32_t)param1[3];
    dependency_CCanSitechDevCw_Temp2Str(self, 1);
    dependency_CCanSitechDevCw_Temp2Str(self, 0);
    ((uint32_t*)self)[0x65] = (uint32_t)(param1[4] >> 7);
    ((uint32_t*)self)[0x88] = (param1[4] & 0x7f) >> 6;
    ((uint32_t*)self)[0x79] = (param1[4] & 0x3f) >> 4;
    ((uint32_t*)self)[0x7a] = (param1[4] & 0xf) >> 2;
    if (!std::memcmp((void*)((uintptr_t)self + 0x10a1), param1, 5))
        return;
    std::memcpy((void*)((uintptr_t)self + 0x10a1), param1, 5);
    dependency_CCan_HandleAC(self);
    return;
}
// 0x1a5290 CCanBydM6Dj::_DealAC
extern "C" unsigned int climate_CCanBydM6Dj__DealAC([[maybe_unused]] void* self,
                                                    [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint32_t v2;

    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[0x75] = *param1 & 7;
    ((uint32_t*)self)[0x69] = (*param1 & 0x1f) >> 4;
    ((uint32_t*)self)[100] = (*param1 & 0x3f) >> 5;
    ((uint32_t*)self)[99] = (*param1 & 0x7f) >> 6;
    ((uint32_t*)self)[0x62] = (uint32_t)(*param1 >> 7);
    v1 = param1[1] & 0xf;
    if (v1 == 1) {
        ((unsigned int*)self)[0x95] = 1;
        goto label_1a5334;
    }
    if (v1 == 2) {
        ((unsigned int*)self)[0x6f] = 1;
        goto label_1a5334;
    }
    if (v1 != 3) {
        if (v1 != 4) {
            if (v1 == 5) {
                ((unsigned int*)self)[0x73] = 1;
                goto label_1a5334;
            }
            if (v1 != 6) {
                if (v1 != 7) {
                    if (v1 == 8) {
                        ((unsigned int*)self)[0x72] = 1;
                        goto label_1a5330;
                    }
                    if (v1 != 9)
                        goto label_1a5334;
                    ((unsigned int*)self)[0x72] = 1;
                    goto label_1a532c;
                }
            } else {
                ((unsigned int*)self)[0x73] = 1;
            }
            ((unsigned int*)self)[0x72] = 1;
            goto label_1a5334;
        }
    label_1a532c:
        ((unsigned int*)self)[0x73] = 1;
    }
label_1a5330:
    ((unsigned int*)self)[0x74] = 1;
label_1a5334:
    if (param1[1] & 0x10) {
        ((unsigned int*)self)[0x75] = 8;
        ((unsigned int*)self)[0x76] = 8;
    }
    ((uint32_t*)self)[0x67] = (param1[1] & 0x3f) >> 5;
    ((uint32_t*)self)[0x77] = (uint32_t)param1[2];
    ((uint32_t*)self)[0x78] = (uint32_t)param1[3];
    dependency_CCanBydM6Dj_Temp2Str(self, 1);
    dependency_CCanBydM6Dj_Temp2Str(self, 0);
    std::memset((void*)((uintptr_t)self + 0x450), 0, 0x10);
    ((unsigned int*)self)[0x114] = 1;
    ((unsigned int*)self)[0x115] = 1;
    v2 = (int8_t)param1[5];
    ((int32_t*)self)[0x116] = v2;
    if (0x80 <= v2 + 0x28U)
        v2 = -1000;
    else {
        v2 *= 10;
    }
    ((int32_t*)self)[0x116] = v2;
    param1[5] = 0;
    ((uint32_t*)self)[0x66] = (param1[6] & 7) >> 2;
    if (!std::memcmp(param1, (void*)((uintptr_t)self + 0xf28), 7))
        return 0;
    std::memcpy((void*)((uintptr_t)self + 0xf28), param1, 7);
    dependency_CCan_HandleAC(self);
    return 0;
}
// 0x1a5920 CCanFordMondeoXfy::DealAC
extern "C" void climate_CCanFordMondeoXfy_DealAC([[maybe_unused]] void* self,
                                                 [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] int32_t v2;

    ((unsigned int*)self)[0x117] = 0;
    ((unsigned int*)self)[0x114] = 1;
    ((unsigned int*)self)[0x115] = 1;
    v1 = param1[5];
    v2 = (int8_t)v1 + -0x28;
    ((int32_t*)self)[0x116] = v2;
    if (0x5a <= (uint32_t)((int32_t)(int8_t)v1 - 1U))
        v2 = -1000;
    else {
        v2 *= 10;
    }
    ((int32_t*)self)[0x116] = v2;
    __android_log_print(3, "[lgb]CanNative", "m_OutTemp.Val = %d", ((uint32_t*)self)[0x116]);
    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[0x77] = (uint32_t)*param1;
    ((uint32_t*)self)[0x78] = (uint32_t)param1[1];
    dependency_CCanFordMondeoXfy_Temp2Str(self, 1);
    dependency_CCanFordMondeoXfy_Temp2Str(self, 0);
    v1 = param1[2];
    ((uint32_t*)self)[0x75] = v1 & 0xf;
    if (8 <= (v1 & 0xf))
        ((unsigned int*)self)[0x75] = 7;
    switch (param1[2] >> 4) {
    case 1:
        ((unsigned int*)self)[0x73] = 1;
        goto label_1a59f4;
    case 2:
        ((unsigned int*)self)[0x73] = 1;
        goto label_1a59d0;
    case 3:
    label_1a59d0:
        ((unsigned int*)self)[0x74] = 1;
        goto label_1a59f4;
    case 4:
        goto label_1a59ec;
    case 5:
        ((unsigned int*)self)[0x73] = 1;
        break;
    case 6:
        break;
    case 7:
        ((unsigned int*)self)[0x73] = 1;
    label_1a59ec:
        ((unsigned int*)self)[0x74] = 1;
        break;
    default:
        goto label_1a59f4;
    }
    ((unsigned int*)self)[0x6f] = 1;
label_1a59f4:
    ((uint32_t*)self)[0x79] = param1[3] & 3;
    ((uint32_t*)self)[0x7a] = (param1[3] & 0x3f) >> 4;
    ((uint32_t*)self)[0x66] = param1[4] & 1;
    ((uint32_t*)self)[99] = (param1[4] & 3) >> 1;
    ((uint32_t*)self)[0x67] = (param1[4] & 7) >> 2;
    ((uint32_t*)self)[100] = (param1[4] & 0xf) >> 3;
    ((uint32_t*)self)[0x6b] = (param1[4] & 0x1f) >> 4;
    ((uint32_t*)self)[0x69] = (param1[4] & 0x7f) >> 6;
    ((uint32_t*)self)[0x68] = (uint32_t)(param1[4] >> 7);
    if (std::memcmp((void*)((uintptr_t)self + 0x10b4), param1, 5)) {
        std::memcpy((void*)((uintptr_t)self + 0x10b4), param1, 5);
        dependency_CCan_HandleAC(self);
        return;
    }
    return;
}
// 0x1a664c CCanFordEdgeXfy::DealAC
extern "C" void climate_CCanFordEdgeXfy_DealAC([[maybe_unused]] void* self,
                                               [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] int32_t v2;

    ((unsigned int*)self)[0x117] = 0;
    ((unsigned int*)self)[0x114] = 1;
    ((unsigned int*)self)[0x115] = 1;
    v1 = param1[5];
    v2 = (int8_t)v1 + -0x28;
    ((int32_t*)self)[0x116] = v2;
    if (0x5a <= (uint32_t)((int32_t)(int8_t)v1 - 1U))
        v2 = -1000;
    else {
        v2 *= 10;
    }
    ((int32_t*)self)[0x116] = v2;
    __android_log_print(3, "[lgb]CanNative", "m_OutTemp.Val = %d", ((uint32_t*)self)[0x116]);
    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[0x77] = (uint32_t)*param1;
    ((uint32_t*)self)[0x78] = (uint32_t)param1[1];
    dependency_CCanFordEdgeXfy_Temp2Str(self, 1);
    dependency_CCanFordEdgeXfy_Temp2Str(self, 0);
    v1 = param1[2];
    ((uint32_t*)self)[0x75] = v1 & 0xf;
    if (8 <= (v1 & 0xf))
        ((unsigned int*)self)[0x75] = 7;
    switch (param1[2] >> 4) {
    case 0:
        ((unsigned int*)self)[0x95] = 1;
        break;
    case 1:
        ((unsigned int*)self)[0x73] = 1;
        break;
    case 2:
        ((unsigned int*)self)[0x73] = 1;
        goto label_1a6702;
    case 3:
    label_1a6702:
        ((unsigned int*)self)[0x74] = 1;
        break;
    case 4:
        ((unsigned int*)self)[0x74] = 1;
        goto label_1a6722;
    case 5:
        goto label_1a671e;
    case 6:
        goto label_1a6722;
    case 7:
        ((unsigned int*)self)[0x74] = 1;
    label_1a671e:
        ((unsigned int*)self)[0x73] = 1;
    label_1a6722:
        ((unsigned int*)self)[0x6f] = 1;
    }
    ((uint32_t*)self)[0x79] = param1[3] & 3;
    ((uint32_t*)self)[0x7a] = (param1[3] & 0x3f) >> 4;
    ((uint32_t*)self)[0x66] = param1[4] & 1;
    ((uint32_t*)self)[99] = (param1[4] & 3) >> 1;
    ((uint32_t*)self)[0x67] = (param1[4] & 7) >> 2;
    ((uint32_t*)self)[100] = (param1[4] & 0xf) >> 3;
    ((uint32_t*)self)[0x69] = (param1[4] & 0x7f) >> 6;
    ((uint32_t*)self)[0x68] = (uint32_t)(param1[4] >> 7);
    if (std::memcmp((void*)((uintptr_t)self + 0xf18), param1, 5)) {
        std::memcpy((void*)((uintptr_t)self + 0xf18), param1, 5);
        dependency_CCan_HandleAC(self);
        return;
    }
    return;
}
// 0x1a6ba8 CCanRenaulKoleosXfy::DealAC
extern "C" void climate_CCanRenaulKoleosXfy_DealAC([[maybe_unused]] void* self,
                                                   [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] int32_t v2;
    [[maybe_unused]] uint32_t v3;

    ((unsigned int*)self)[0x117] = 0;
    ((unsigned int*)self)[0x114] = 1;
    ((unsigned int*)self)[0x115] = 1;
    v1 = param1[5];
    v2 = (int8_t)v1 + -0x28;
    ((int32_t*)self)[0x116] = v2;
    if (0x5a <= (uint32_t)((int32_t)(int8_t)v1 - 1U))
        v2 = -1000;
    else {
        v2 *= 10;
    }
    ((int32_t*)self)[0x116] = v2;
    __android_log_print(3, "[lgb]CanNative", "m_OutTemp.Val = %d", ((uint32_t*)self)[0x116]);
    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[0x77] = (uint32_t)*param1;
    ((uint32_t*)self)[0x78] = (uint32_t)param1[1];
    dependency_CCanRenaulKoleosXfy_Temp2Str(self, 1);
    dependency_CCanRenaulKoleosXfy_Temp2Str(self, 0);
    v3 = param1[2] & 0xf;
    if (8 <= v3)
        v3 = 8;
    ((uint32_t*)self)[0x75] = v3;
    ((unsigned int*)self)[0x76] = 8;
    switch (param1[2] >> 4) {
    case 0:
        ((unsigned int*)self)[0x95] = 1;
        break;
    case 1:
        ((unsigned int*)self)[0x73] = 1;
        break;
    case 2:
        ((unsigned int*)self)[0x73] = 1;
        goto label_1a6c60;
    case 3:
    label_1a6c60:
        ((unsigned int*)self)[0x74] = 1;
        break;
    case 4:
        ((unsigned int*)self)[0x74] = 1;
        goto label_1a6c80;
    case 5:
        goto label_1a6c7c;
    case 6:
        goto label_1a6c80;
    case 7:
        ((unsigned int*)self)[0x74] = 1;
    label_1a6c7c:
        ((unsigned int*)self)[0x73] = 1;
    label_1a6c80:
        ((unsigned int*)self)[0x6f] = 1;
    }
    ((uint32_t*)self)[0x8a] = (param1[3] & 0x7f) >> 6;
    ((uint32_t*)self)[0x8b] = (uint32_t)(param1[3] >> 7);
    ((uint32_t*)self)[0x66] = param1[4] & 1;
    ((uint32_t*)self)[99] = (param1[4] & 3) >> 1;
    ((uint32_t*)self)[0x67] = (param1[4] & 7) >> 2;
    ((uint32_t*)self)[100] = (param1[4] & 0xf) >> 3;
    ((uint32_t*)self)[0x6b] = (param1[4] & 0x1f) >> 4;
    ((uint32_t*)self)[0x65] = (param1[4] & 0x3f) >> 5;
    ((uint32_t*)self)[0x69] = (param1[4] & 0x7f) >> 6;
    ((uint32_t*)self)[0x68] = (uint32_t)(param1[4] >> 7);
    if (std::memcmp((void*)((uintptr_t)self + 0xf18), param1, 5)) {
        std::memcpy((void*)((uintptr_t)self + 0xf18), param1, 5);
        dependency_CCan_HandleAC(self);
        return;
    }
    return;
}
// 0x1a73b8 CCanLuxgenWc::DealAC
extern "C" void climate_CCanLuxgenWc_DealAC([[maybe_unused]] void* self,
                                            [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] uint8_t v1;

    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((uint8_t**)self)[0x246] = param1;
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[0x62] = (*param1 & 0x7f) >> 6;
    ((uint32_t*)self)[99] = *param1 & 1;
    ((uint8_t**)self)[0x246] = &param1[1];
    ((uint32_t*)self)[100] = (param1[1] & 0x1f) >> 4;
    ((uint8_t**)self)[0x246] = &param1[2];
    ((uint32_t*)self)[0x69] = (param1[2] & 0x3f) >> 5;
    ((uint32_t*)self)[0x6c] = (param1[2] & 0x1f) >> 4;
    v1 = param1[4];
    if (v1 != 3) {
        if (v1 != 5) {
            if (v1 != 6) {
                if (v1 == 0xc) {
                    ((unsigned int*)self)[0x74] = 1;
                    ((unsigned int*)self)[0x6f] = 1;
                }
            } else {
                ((unsigned int*)self)[0x73] = 1;
            }
            goto label_1a743e;
        }
        ((unsigned int*)self)[0x73] = 1;
    }
    ((unsigned int*)self)[0x74] = 1;
label_1a743e:
    ((uint32_t*)self)[0x75] = param1[5] & 0xf;
    ((uint32_t*)self)[0x77] = (uint32_t)param1[6];
    ((uint32_t*)self)[0x78] = (uint32_t)param1[6];
    dependency_CCanLuxgenWc_Temp2Str(self, 0);
    dependency_CCanLuxgenWc_Temp2Str(self, 1);
    if (!std::memcmp((void*)((uintptr_t)self + 0xf51), param1, 7))
        return;
    std::memcpy((void*)((uintptr_t)self + 0xf51), param1, 7);
    dependency_CCan_HandleAC(self);
    return;
}
// 0x1a78f4 CCanNissanXfy::DealAC
extern "C" void climate_CCanNissanXfy_DealAC([[maybe_unused]] void* self,
                                             [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] int32_t v2;

    ((unsigned int*)self)[0x117] = 0;
    ((unsigned int*)self)[0x114] = 1;
    ((unsigned int*)self)[0x115] = 1;
    v1 = param1[5];
    v2 = (int8_t)v1 + -0x28;
    ((int32_t*)self)[0x116] = v2;
    if (0x5a <= (uint32_t)((int32_t)(int8_t)v1 - 1U))
        v2 = -1000;
    else {
        v2 *= 10;
    }
    ((int32_t*)self)[0x116] = v2;
    __android_log_print(3, "[lgb]CanNative", "m_OutTemp.Val = %d", ((uint32_t*)self)[0x116]);
    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[0x77] = (uint32_t)*param1;
    ((uint32_t*)self)[0x78] = (uint32_t)param1[1];
    dependency_CCanNissanXfy_Temp2Str(self, 1);
    dependency_CCanNissanXfy_Temp2Str(self, 0);
    v1 = param1[2];
    ((uint32_t*)self)[0x75] = v1 & 0xf;
    if (8 <= (v1 & 0xf))
        ((unsigned int*)self)[0x75] = 7;
    switch (param1[2] >> 4) {
    case 1:
        ((unsigned int*)self)[0x73] = 1;
        goto label_1a79c8;
    case 2:
        ((unsigned int*)self)[0x73] = 1;
        goto label_1a79a4;
    case 3:
    label_1a79a4:
        ((unsigned int*)self)[0x74] = 1;
        goto label_1a79c8;
    case 4:
        ((unsigned int*)self)[0x74] = 1;
        break;
    case 5:
        goto label_1a79c0;
    case 6:
        break;
    case 7:
        ((unsigned int*)self)[0x74] = 1;
    label_1a79c0:
        ((unsigned int*)self)[0x73] = 1;
        break;
    default:
        goto label_1a79c8;
    }
    ((unsigned int*)self)[0x6f] = 1;
label_1a79c8:
    ((uint32_t*)self)[0x79] = param1[3] & 3;
    ((uint32_t*)self)[0x7a] = (param1[3] & 0x3f) >> 4;
    ((uint32_t*)self)[0x66] = param1[4] & 1;
    ((uint32_t*)self)[99] = (param1[4] & 3) >> 1;
    ((uint32_t*)self)[0x67] = (param1[4] & 7) >> 2;
    ((uint32_t*)self)[100] = (param1[4] & 0xf) >> 3;
    ((uint32_t*)self)[0x6b] = (param1[4] & 0x1f) >> 4;
    ((uint32_t*)self)[0x69] = (param1[4] & 0x7f) >> 6;
    ((uint32_t*)self)[0x68] = (uint32_t)(param1[4] >> 7);
    if (std::memcmp((void*)((uintptr_t)self + 0xf18), param1, 5)) {
        std::memcpy((void*)((uintptr_t)self + 0xf18), param1, 5);
        dependency_CCan_HandleAC(self);
        return;
    }
    return;
}
// 0x1a809c CCanMgZsWc::DealAC
extern "C" void climate_CCanMgZsWc_DealAC([[maybe_unused]] void* self,
                                          [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] int32_t v3;

    std::memset((void*)((uintptr_t)self + 0x450), 0, 0x10);
    ((unsigned int*)self)[0x114] = 1;
    ((unsigned int*)self)[0x115] = 1;
    v2 = param1[0xb];
    if (v2 && v2 != 0xff)
        v3 = v2 * 5 + -400;
    else {
        v3 = -1000;
    }
    ((int32_t*)self)[0x116] = v3;
    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((uint8_t**)self)[0x246] = param1;
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[0x62] = (*param1 & 0x7f) >> 6;
    ((uint32_t*)self)[0x66] = (*param1 & 0xf) >> 3;
    ((uint8_t**)self)[0x246] = &param1[1];
    ((uint32_t*)self)[99] = (param1[1] & 0x7f) >> 6;
    ((uint32_t*)self)[100] = (param1[1] & 0x1f) >> 4;
    ((uint8_t**)self)[0x246] = &param1[2];
    ((uint32_t*)self)[0x69] = (param1[2] & 0x3f) >> 5;
    ((uint32_t*)self)[0x6c] = (param1[2] & 0x1f) >> 4;
    v1 = param1[4];
    if (v1 != 3) {
        if (v1 != 5) {
            if (v1 != 6) {
                if (v1 == 0xc) {
                    ((unsigned int*)self)[0x74] = 1;
                    ((unsigned int*)self)[0x6f] = 1;
                }
                goto label_1a816c;
            }
        } else {
            ((unsigned int*)self)[0x74] = 1;
        }
        ((unsigned int*)self)[0x73] = 1;
    } else {
        ((unsigned int*)self)[0x74] = 1;
    }
label_1a816c:
    ((uint32_t*)self)[0x75] = param1[5] & 0xf;
    if (dependency_CCan_GetCanSubType(self) == 1)
        ((unsigned int*)self)[0x76] = 8;
    ((uint32_t*)self)[0x77] = (uint32_t)param1[6];
    ((uint32_t*)self)[0x78] = (uint32_t)param1[6];
    dependency_CCanMgZsWc_Temp2Str(self, 0);
    dependency_CCanMgZsWc_Temp2Str(self, 1);
    if (!std::memcmp((void*)((uintptr_t)self + 0xfa1), param1, 7))
        return;
    std::memcpy((void*)((uintptr_t)self + 0xfa1), param1, 7);
    dependency_CCan_HandleAC(self);
    return;
}
// 0x1a89b0 CCanFlatRzc::DealAC
extern "C" unsigned int climate_CCanFlatRzc_DealAC([[maybe_unused]] void* self,
                                                   [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] unsigned int v2;

    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[0x62] = (uint32_t)(*param1 >> 7);
    ((uint32_t*)self)[99] = (*param1 & 0x7f) >> 6;
    ((uint32_t*)self)[100] = (*param1 & 0x3f) >> 5;
    if (*param1 & 0x10)
        v2 = 3;
    else {
        v2 = (*param1 & 8) ? 1 : 0;
        ;
    }
    ((unsigned int*)self)[0x66] = v2;
    ((uint32_t*)self)[0x67] = (*param1 & 7) >> 2;
    ((uint32_t*)self)[0x68] = (*param1 & 3) >> 1;
    ((uint32_t*)self)[0x69] = *param1 & 1;
    ((uint32_t*)self)[0x72] = (uint32_t)(param1[1] >> 7);
    ((uint32_t*)self)[0x73] = (param1[1] & 0x7f) >> 6;
    ((uint32_t*)self)[0x74] = (param1[1] & 0x3f) >> 5;
    v1 = param1[1];
    ((uint32_t*)self)[0x75] = v1 & 7;
    ((uint32_t*)self)[0x77] = (uint32_t)param1[2];
    ((uint32_t*)self)[0x78] = (uint32_t)param1[3];
    dependency_CCanFlatRzc_Temp2Str(self, 1);
    dependency_CCanFlatRzc_Temp2Str(self, 0);
    ((uint32_t*)self)[0x65] = (uint32_t)(param1[4] >> 7);
    ((uint32_t*)self)[0x79] = (param1[4] & 0x3f) >> 4;
    ((uint32_t*)self)[0x7a] = param1[4] & 3;
    if ((std::memcmp(param1, (void*)((uintptr_t)self + 0xfc8), 5)) &&
        (std::memcpy((void*)((uintptr_t)self + 0xfc8), param1, 5),
         (int32_t)((uint32_t)v1 << 0x1b) <= -1))
        dependency_CCan_HandleAC(self);
    return 0;
}
// 0x1a9978 CCanChanACos1Wc::DealAC
extern "C" void climate_CCanChanACos1Wc_DealAC([[maybe_unused]] void* self,
                                               [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] uint8_t v1;

    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((uint8_t**)self)[0x246] = param1;
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[0x62] = (*param1 & 0x7f) >> 6;
    ((uint32_t*)self)[0x6b] = (*param1 & 0x3f) >> 5;
    ((uint32_t*)self)[0x8f] = (*param1 & 0x1f) >> 4;
    ((uint32_t*)self)[0x66] = (*param1 & 0xf) >> 3;
    ((uint32_t*)self)[0x67] = (*param1 & 7) >> 2;
    ((uint32_t*)self)[99] = *param1 & 1;
    ((uint8_t**)self)[0x246] = &param1[1];
    ((uint32_t*)self)[100] = (param1[1] & 0x1f) >> 4;
    ((uint8_t**)self)[0x246] = &param1[2];
    ((uint32_t*)self)[0x69] = (param1[2] & 0x3f) >> 5;
    ((uint32_t*)self)[0x6c] = (param1[2] & 0x1f) >> 4;
    v1 = param1[4];
    if (v1 == 2) {
        ((unsigned int*)self)[0x6f] = 1;
        goto label_1a9a2c;
    }
    if (v1 != 3) {
        if (v1 != 5) {
            if (v1 == 6) {
                ((unsigned int*)self)[0x73] = 1;
                goto label_1a9a2c;
            }
            if (v1 != 0xc)
                goto label_1a9a2c;
            ((unsigned int*)self)[0x6f] = 1;
        } else {
            ((unsigned int*)self)[0x73] = 1;
        }
    }
    ((unsigned int*)self)[0x74] = 1;
label_1a9a2c:
    ((uint32_t*)self)[0x75] = (uint32_t)param1[5];
    ((unsigned int*)self)[0x76] = 8;
    ((uint32_t*)self)[0x77] = (uint32_t)param1[6];
    ((uint32_t*)self)[0x78] = (uint32_t)param1[6];
    dependency_CCanChanACos1Wc_Temp2Str(self, 0);
    dependency_CCanChanACos1Wc_Temp2Str(self, 1);
    if (!std::memcmp((void*)((uintptr_t)self + 0x1069), param1, 7))
        return;
    std::memcpy((void*)((uintptr_t)self + 0x1069), param1, 7);
    dependency_CCan_HandleAC(self);
    return;
}
// 0x1ab014 CCanVolvoXc60Lz::DealAC
extern "C" void climate_CCanVolvoXc60Lz_DealAC([[maybe_unused]] void* self,
                                               [[maybe_unused]] uint8_t* param1) {
    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[0x62] = (uint32_t)(*param1 >> 7);
    ((uint32_t*)self)[99] = (*param1 & 0x7f) >> 6;
    ((int32_t*)self)[100] = ((int32_t)((uint32_t)*param1 << 0x1a) >> 0x1f) + 1;
    ((uint32_t*)self)[0x66] = (*param1 & 0xf) >> 3;
    ((uint32_t*)self)[0x67] = (*param1 & 7) >> 2;
    ((uint32_t*)self)[0x72] = (uint32_t)(param1[1] >> 7);
    ((uint32_t*)self)[0x73] = (param1[1] & 0x7f) >> 6;
    ((uint32_t*)self)[0x74] = (param1[1] & 0x3f) >> 5;
    ((uint32_t*)self)[0x77] = (uint32_t)param1[2];
    ((uint32_t*)self)[0x78] = (uint32_t)param1[3];
    ((uint32_t*)self)[0x6c] = (uint32_t)(param1[4] >> 7);
    ((uint32_t*)self)[0x69] = (param1[4] & 0x7f) >> 6;
    ((uint32_t*)self)[0x84] = param1[4] & 1;
    ((uint32_t*)self)[0x79] = (param1[5] & 0x7f) >> 4;
    ((uint32_t*)self)[0x7a] = param1[5] & 7;
    ((uint32_t*)self)[0x75] = (uint32_t)param1[6];
    ((unsigned int*)self)[0x76] = 0x12;
    dependency_CCanVolvoXc60Lz_Temp2Str(self, 1);
    dependency_CCanVolvoXc60Lz_Temp2Str(self, 0);
    if (std::memcmp((void*)((uintptr_t)self + 0xfe1), param1, 7)) {
        std::memcpy((void*)((uintptr_t)self + 0xfe1), param1, 7);
        dependency_CCan_HandleAC(self);
        return;
    }
    return;
}
// 0x1ab8dc CCanDfJyX5Wc::DealAC
extern "C" void climate_CCanDfJyX5Wc_DealAC([[maybe_unused]] void* self,
                                            [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] int32_t v2;

    std::memset((void*)((uintptr_t)self + 0x450), 0, 0x10);
    ((unsigned int*)self)[0x114] = 1;
    ((unsigned int*)self)[0x115] = 1;
    if ((param1[0xb]))
        v2 = (uint32_t)param1[0xb] * 5 + -400;
    else {
        v2 = -1000;
    }
    ((int32_t*)self)[0x116] = v2;
    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((uint8_t**)self)[0x246] = param1;
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[0x62] = (*param1 & 0x7f) >> 6;
    ((uint32_t*)self)[0x66] = (*param1 & 0xf) >> 3;
    ((uint8_t**)self)[0x246] = &param1[1];
    ((uint32_t*)self)[99] = (param1[1] & 0x7f) >> 6;
    ((uint32_t*)self)[100] = (param1[1] & 0x1f) >> 4;
    ((uint8_t**)self)[0x246] = &param1[2];
    ((uint32_t*)self)[0x69] = (param1[2] & 0x3f) >> 5;
    ((uint32_t*)self)[0x6c] = (param1[2] & 0x1f) >> 4;
    v1 = param1[4];
    if (v1 != 1) {
        if (v1 != 3) {
            if (v1 != 5) {
                if (v1 != 6) {
                    if (v1 != 0xb) {
                        if (v1 != 0xc)
                            goto label_1ab9aa;
                        ((unsigned int*)self)[0x74] = 1;
                    }
                    ((unsigned int*)self)[0x6f] = 1;
                    goto label_1ab9aa;
                }
            } else {
                ((unsigned int*)self)[0x74] = 1;
            }
            ((unsigned int*)self)[0x73] = 1;
        } else {
            ((unsigned int*)self)[0x74] = 1;
        }
    } else {
        ((unsigned int*)self)[0x95] = 1;
    }
label_1ab9aa:
    ((uint32_t*)self)[0x75] = param1[5] & 0xf;
    ((unsigned int*)self)[0x76] = 8;
    ((uint32_t*)self)[0x77] = (uint32_t)param1[6];
    ((uint32_t*)self)[0x78] = (uint32_t)param1[6];
    dependency_CCanDfJyX5Wc_Temp2Str(self, 0);
    dependency_CCanDfJyX5Wc_Temp2Str(self, 1);
    if (!std::memcmp((void*)((uintptr_t)self + 0xf53), param1, 7))
        return;
    std::memcpy((void*)((uintptr_t)self + 0xf53), param1, 7);
    dependency_CCan_HandleAC(self);
    return;
}
// 0x1ac0b0 CCanBlsuOd::DealAC
extern "C" void climate_CCanBlsuOd_DealAC([[maybe_unused]] void* self,
                                          [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] uint8_t v1;

    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[0x62] = (uint32_t)(*param1 >> 7);
    ((uint32_t*)self)[99] = (*param1 & 0x7f) >> 6;
    ((uint32_t*)self)[100] = (*param1 & 0x3f) >> 5;
    ((uint32_t*)self)[0x66] = (*param1 & 0xf) >> 3;
    ((uint32_t*)self)[0x72] = (uint32_t)(param1[1] >> 7);
    ((uint32_t*)self)[0x73] = (param1[1] & 0x7f) >> 6;
    ((uint32_t*)self)[0x74] = (param1[1] & 0x3f) >> 5;
    v1 = param1[1];
    ((uint32_t*)self)[0x75] = v1 & 0xf;
    ((uint32_t*)self)[0x77] = (uint32_t)param1[2];
    ((uint32_t*)self)[0x78] = (uint32_t)param1[3];
    ((uint32_t*)self)[0x6c] = (uint32_t)(param1[4] >> 7);
    ((uint32_t*)self)[0x69] = (param1[4] & 0x7f) >> 6;
    ((int32_t*)self)[0x84] = 1 - (param1[4] & 1);
    dependency_CCanBlsuOd_Temp2Str(self, 1);
    dependency_CCanBlsuOd_Temp2Str(self, 0);
    if ((std::memcmp((void*)((uintptr_t)self + 0xf25), param1, 5)) &&
        (std::memcpy((void*)((uintptr_t)self + 0xf25), param1, 5),
         (int32_t)((uint32_t)v1 << 0x1b) <= -1)) {
        dependency_CCan_HandleAC(self);
        return;
    }
    return;
}
// 0x1adcf4 CCanAccord8_Xbs::_DealAC
extern "C" unsigned int climate_CCanAccord8_Xbs__DealAC([[maybe_unused]] void* self,
                                                        [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] uint8_t v1;

    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[0x62] = (uint32_t)(*param1 >> 7);
    ((uint32_t*)self)[99] = (*param1 & 0x7f) >> 6;
    ((uint32_t*)self)[100] = (*param1 & 0x3f) >> 5;
    ((uint32_t*)self)[0x66] = (*param1 & 0xf) >> 3;
    ((uint32_t*)self)[0x6f] = (uint32_t)(param1[1] >> 7);
    ((uint32_t*)self)[0x73] = (param1[1] & 0x7f) >> 6;
    ((uint32_t*)self)[0x74] = (param1[1] & 0x3f) >> 5;
    v1 = param1[1];
    param1[1] = v1 & 0xef;
    ((uint32_t*)self)[0x75] = v1 & 7;
    ((uint32_t*)self)[0x77] = (uint32_t)param1[2];
    ((uint32_t*)self)[0x78] = (uint32_t)param1[3];
    dependency_CCanAccord8_Xbs_Temp2Str(self, 1);
    dependency_CCanAccord8_Xbs_Temp2Str(self, 0);
    if (!std::memcmp(param1, (void*)((uintptr_t)self + 0x1134), 4))
        return 0;
    std::memcpy((void*)((uintptr_t)self + 0x1134), param1, 4);
    dependency_CCan_HandleAC(self);
    return 0;
}
// 0x1ae1ac CCanOldFiestaWc::DealAC
extern "C" void climate_CCanOldFiestaWc_DealAC([[maybe_unused]] void* self,
                                               [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] uint8_t v1;

    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[0x62] = (*param1 & 0x7f) >> 6;
    ((uint32_t*)self)[0x68] = (uint32_t)(param1[1] >> 7);
    ((int32_t*)self)[100] = ((int32_t)((uint32_t)param1[1] << 0x1b) >> 0x1f) + 1;
    ((uint32_t*)self)[0x66] = (param1[1] & 0xf) >> 3;
    ((uint32_t*)self)[99] = param1[1] & 1;
    v1 = param1[4];
    if (v1 != 3) {
        if (v1 != 6) {
            if (v1 == 0xb)
                ((unsigned int*)self)[0x6f] = 1;
        } else {
            ((unsigned int*)self)[0x73] = 1;
        }
    } else {
        ((unsigned int*)self)[0x74] = 1;
    }
    v1 = param1[5];
    ((uint32_t*)self)[0x75] = v1 & 0xf;
    if (8 <= (v1 & 0xf))
        ((unsigned int*)self)[0x75] = 7;
    ((uint32_t*)self)[0x77] = (uint32_t)param1[6];
    ((uint32_t*)self)[0x78] = (uint32_t)param1[6];
    dependency_CCanOldFiestaWc_Temp2Str(self, 1);
    dependency_CCanOldFiestaWc_Temp2Str(self, 0);
    if (!std::memcmp((void*)((uintptr_t)self + 0xf3c), param1, 7))
        return;
    std::memcpy((void*)((uintptr_t)self + 0xf3c), param1, 7);
    dependency_CCan_HandleAC(self);
    return;
}
// 0x1aebf0 CCanFiatAllWc::DealAC
extern "C" void climate_CCanFiatAllWc_DealAC([[maybe_unused]] void* self,
                                             [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint8_t* v2;

    ((unsigned int*)self)[0x117] = 0;
    ((unsigned int*)self)[0x114] = 1;
    ((unsigned int*)self)[0x115] = 1;
    v1 = param1[0xb];
    ((int32_t*)self)[0x116] = (uint32_t)v1 * 5 + -400;
    if (0x4e2 <= (uint32_t)v1 * 5 - 1)
        ((unsigned int*)self)[0x116] = 0xfffffc18;
    __android_log_print(3, "[lgb]CanNative", "m_OutTemp.Val = %d", ((uint32_t*)self)[0x116]);
    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((uint8_t**)self)[0x246] = param1;
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[0x62] = (*param1 & 0x7f) >> 6;
    ((uint32_t*)self)[0x6b] = (*param1 & 0x3f) >> 5;
    v1 = *param1;
    ((unsigned int*)self)[0xb2] = 1;
    ((uint32_t*)self)[0x66] = (uint32_t)((v1 & 0x18) != 0);
    ((uint32_t*)self)[0x67] = (*param1 & 7) >> 2;
    ((uint32_t*)self)[99] = *param1 & 1;
    ((uint8_t**)self)[0x246] = &param1[1];
    ((uint32_t*)self)[0x8f] = (uint32_t)(param1[1] >> 7);
    param1[1] = param1[1] & 0x7f;
    v2 = ((uint8_t**)self)[0x246];
    ((uint32_t*)self)[0x6a] = (*v2 & 0x7f) >> 6;
    ((uint32_t*)self)[0x9d] = (*v2 & 0x3f) >> 5;
    ((uint32_t*)self)[100] = (*v2 & 0x1f) >> 4;
    ((uint32_t*)self)[0x65] = (*v2 & 0xf) >> 3;
    ((uint8_t**)self)[0x246] = &param1[2];
    ((uint32_t*)self)[0x69] = (param1[2] & 0x3f) >> 5;
    ((uint32_t*)self)[0x6c] = (param1[2] & 0x1f) >> 4;
    ((uint32_t*)self)[0x7a] = (param1[2] & 0xf) >> 2;
    v1 = param1[2];
    ((unsigned int*)self)[0x99] = 1;
    ((uint32_t*)self)[0x79] = v1 & 3;
    v1 = param1[4] & 0xf0;
    if (v1 != 0x30) {
        if (v1 != 0x50) {
            if (v1 != 0x60) {
                if (v1 != 0xb0) {
                    if (v1 != 0xc0) {
                        if (v1 == 0xd0) {
                            ((unsigned int*)self)[0x97] = 1;
                            goto label_1aed46;
                        }
                        if (v1 != 0xe0)
                            goto label_1aed4a;
                        ((unsigned int*)self)[0x97] = 1;
                    }
                    ((unsigned int*)self)[0x98] = 1;
                }
            label_1aed46:
                ((unsigned int*)self)[0x9e] = 1;
                goto label_1aed4a;
            }
        } else {
            ((unsigned int*)self)[0x98] = 1;
        }
        ((unsigned int*)self)[0x97] = 1;
    } else {
        ((unsigned int*)self)[0x98] = 1;
    }
label_1aed4a:
    v1 = param1[4] & 0xf;
    if (v1 == 3) {
        ((unsigned int*)self)[0x74] = 1;
        goto label_1aeda2;
    }
    if (v1 != 5) {
        if (v1 != 6) {
            if (v1 != 0xb) {
                if (v1 != 0xc) {
                    if (v1 == 0xd) {
                        ((unsigned int*)self)[0x73] = 1;
                        goto label_1aed9e;
                    }
                    if (v1 != 0xe)
                        goto label_1aeda2;
                    ((unsigned int*)self)[0x73] = 1;
                }
                ((unsigned int*)self)[0x74] = 1;
            }
        label_1aed9e:
            ((unsigned int*)self)[0x6f] = 1;
            goto label_1aeda2;
        }
    } else {
        ((unsigned int*)self)[0x74] = 1;
    }
    ((unsigned int*)self)[0x73] = 1;
label_1aeda2:
    v1 = param1[5];
    ((unsigned int*)self)[0x76] = 8;
    ((uint32_t*)self)[0x75] = v1 & 0xf;
    ((uint32_t*)self)[0x77] = (uint32_t)param1[6];
    ((uint32_t*)self)[0x78] = (uint32_t)param1[7];
    dependency_CCanFiatAllWc_Temp2Str(self, 0);
    dependency_CCanFiatAllWc_Temp2Str(self, 1);
    ((uint32_t*)self)[0xa1] = (uint32_t)param1[9];
    if (!std::memcmp((void*)((uintptr_t)self + 0x1180), param1, 8))
        return;
    std::memcpy((void*)((uintptr_t)self + 0x1180), param1, 8);
    dependency_CCan_HandleAC(self);
    return;
}
// 0x1af8a8 CCanMitSubishiRzc::DealAC
extern "C" void climate_CCanMitSubishiRzc_DealAC([[maybe_unused]] void* self,
                                                 [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] uint8_t v1;

    if (!std::memcmp(param1, (void*)((uintptr_t)self + 0xfe5), 5))
        return;
    std::memcpy((void*)((uintptr_t)self + 0xfe5), param1, 5);
    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[99] = (uint32_t)(*param1 >> 7);
    v1 = *param1;
    ((unsigned int*)self)[0xb2] = 1;
    ((uint32_t*)self)[0x66] = (v1 & 0x7f) >> 6;
    ((uint32_t*)self)[0x67] = (*param1 & 0x3f) >> 5;
    ((uint32_t*)self)[0x6b] = (*param1 & 0x1f) >> 4;
    ((uint32_t*)self)[0x69] = (*param1 & 0xf) >> 3;
    ((uint32_t*)self)[0x6c] = (*param1 & 7) >> 2;
    if ((*param1 & 3) == 2)
        ((unsigned int*)self)[100] = 1;
    ((uint32_t*)self)[0x6a] = (uint32_t)(param1[1] >> 7);
    v1 = param1[1] & 0xf;
    if (param1[1] & 0xf) {
        if (v1 != 1) {
            if (v1 != 2) {
                if (v1 != 3) {
                    if (v1 != 4)
                        goto label_1af970;
                } else {
                    ((unsigned int*)self)[0x74] = 1;
                }
                ((unsigned int*)self)[0x6f] = 1;
                goto label_1af970;
            }
        } else {
            ((unsigned int*)self)[0x73] = 1;
        }
        ((unsigned int*)self)[0x74] = 1;
    } else {
        ((unsigned int*)self)[0x73] = 1;
    }
label_1af970:
    ((uint32_t*)self)[0x75] = param1[2] & 0xf;
    ((unsigned int*)self)[0x76] = 8;
    ((uint32_t*)self)[0x77] = (uint32_t)param1[3];
    ((uint32_t*)self)[0x78] = (uint32_t)param1[4];
    dependency_CCanMitSubishiRzc_Temp2Str(self, 0);
    dependency_CCanMitSubishiRzc_Temp2Str(self, 1);
    dependency_CCan_HandleAC(self);
    return;
}
// 0x1b03b0 CCanToyotaDj::DealAC
extern "C" void climate_CCanToyotaDj_DealAC([[maybe_unused]] void* self,
                                            [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] unsigned int v1;

    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((uint8_t**)self)[0x246] = param1;
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[0x62] = (uint32_t)(*param1 >> 7);
    ((uint32_t*)self)[99] = (*param1 & 0x7f) >> 6;
    ((uint32_t*)self)[100] = (*param1 & 0x3f) >> 5;
    if (*param1 & 0x10)
        v1 = 3;
    else {
        v1 = (*param1 & 8) ? 1 : 0;
        ;
    }
    ((unsigned int*)self)[0x66] = v1;
    ((uint32_t*)self)[0x67] = (*param1 & 7) >> 2;
    ((uint32_t*)self)[0x68] = (*param1 & 3) >> 1;
    ((uint32_t*)self)[0x6a] = *param1 & 1;
    ((uint8_t**)self)[0x246] = &param1[1];
    ((uint32_t*)self)[0x72] = (uint32_t)(param1[1] >> 7);
    ((uint32_t*)self)[0x73] = (param1[1] & 0x7f) >> 6;
    ((uint32_t*)self)[0x74] = (param1[1] & 0x3f) >> 5;
    ((uint32_t*)self)[0x75] = param1[1] & 7;
    ((uint32_t*)self)[0x77] = (uint32_t)param1[2];
    ((uint32_t*)self)[0x78] = (uint32_t)param1[3];
    ((uint8_t**)self)[0x246] = &param1[4];
    ((uint32_t*)self)[0x6c] = (uint32_t)(param1[4] >> 7);
    ((uint32_t*)self)[0x69] = (param1[4] & 0x7f) >> 6;
    param1[4] = param1[4] & 0xfb;
    *((uint8_t**)self)[0x246] = *((uint8_t**)self)[0x246] & 0xfd;
    dependency_CCanToyotaDj_Temp2Str(self, 1);
    dependency_CCanToyotaDj_Temp2Str(self, 0);
    if (!std::memcmp((void*)((uintptr_t)self + 0x1069), param1, 5))
        return;
    std::memcpy((void*)((uintptr_t)self + 0x1069), param1, 5);
    dependency_CCan_HandleAC(self);
    return;
}
// 0x1b0a5c CCanFengshenAX7_Od::DealAC
extern "C" void climate_CCanFengshenAX7_Od_DealAC([[maybe_unused]] void* self,
                                                  [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint32_t v2;

    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[0x62] = (uint32_t)(*param1 >> 7);
    ((uint32_t*)self)[99] = (*param1 & 0x7f) >> 6;
    ((uint32_t*)self)[100] = (*param1 & 0x3f) >> 5;
    ((uint32_t*)self)[0x69] = (*param1 & 3) >> 1;
    ((uint32_t*)self)[0x66] = (*param1 & 0xf) >> 3;
    ((uint32_t*)self)[0x6b] = *param1 & 1;
    v1 = param1[1];
    if (v1 != 1) {
        if (v1 != 2) {
            if (v1 != 3) {
                if (v1 != 4) {
                    if (v1 != 5)
                        goto label_1b0ae0;
                } else {
                    ((unsigned int*)self)[0x74] = 1;
                }
                ((unsigned int*)self)[0x6c] = 1;
                goto label_1b0ae0;
            }
        } else {
            ((unsigned int*)self)[0x73] = 1;
        }
        ((unsigned int*)self)[0x74] = 1;
    } else {
        ((unsigned int*)self)[0x73] = 1;
    }
label_1b0ae0:
    v2 = param1[2] & 0xf;
    if (8 <= v2)
        v2 = 8;
    ((uint32_t*)self)[0x75] = v2;
    ((unsigned int*)self)[0x76] = 8;
    ((uint32_t*)self)[0x77] = (uint32_t)param1[3];
    ((uint32_t*)self)[0x78] = (uint32_t)param1[3];
    dependency_CCanFengshenAX7_Od_Temp2Str(self, 1);
    dependency_CCanFengshenAX7_Od_Temp2Str(self, 0);
    if ((std::memcmp((void*)((uintptr_t)self + 0xf1c), param1, 4)) &&
        (std::memcpy((void*)((uintptr_t)self + 0xf1c), param1, 4), ((int32_t*)self)[0x62])) {
        dependency_CCan_HandleAC(self);
        return;
    }
    return;
}
// 0x1b0fe4 CCanBydRsw::_DealAC
extern "C" unsigned int climate_CCanBydRsw__DealAC([[maybe_unused]] void* self,
                                                   [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint32_t v2;

    if (!std::memcmp(param1, (void*)((uintptr_t)self + 0xf79), 6))
        return 0;
    std::memcpy((void*)((uintptr_t)self + 0xf79), param1, 6);
    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[0x62] = (uint32_t)(*param1 >> 7);
    ((uint32_t*)self)[99] = (*param1 & 0x7f) >> 6;
    ((uint32_t*)self)[100] = (*param1 & 0x3f) >> 5;
    ((uint32_t*)self)[0x6d] = (*param1 & 0x1f) >> 4;
    ((uint32_t*)self)[0x66] = (*param1 & 0xf) >> 3;
    ((uint32_t*)self)[0x67] = (*param1 & 7) >> 2;
    ((uint32_t*)self)[0x6c] = (*param1 & 3) >> 1;
    ((uint32_t*)self)[0x69] = *param1 & 1;
    ((uint32_t*)self)[0x72] = (uint32_t)(param1[1] >> 7);
    ((uint32_t*)self)[0x73] = (param1[1] & 0x7f) >> 6;
    ((uint32_t*)self)[0x74] = (param1[1] & 0x3f) >> 5;
    v1 = param1[1];
    v2 = v1 & 0xf;
    ((uint32_t*)self)[0x75] = v2;
    if (8 <= v2)
        ((unsigned int*)self)[0x75] = 7;
    ((uint32_t*)self)[0x77] = (uint32_t)param1[2];
    ((uint32_t*)self)[0x78] = (uint32_t)param1[3];
    dependency_CCanBydRsw_Temp2Str(self, 1);
    dependency_CCanBydRsw_Temp2Str(self, 0);
    if (0 <= (int32_t)((uint32_t)v1 << 0x1b))
        return 0;
    dependency_CCan_HandleAC(self);
    return 0;
}
// 0x1b18c8 CCanChanAOd::dealAC
extern "C" void climate_CCanChanAOd_dealAC([[maybe_unused]] void* self,
                                           [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint32_t v2;

    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[0x6b] = (*param1 & 0x3f) >> 5;
    ((uint32_t*)self)[0x66] = (*param1 & 0x1f) >> 4;
    ((uint32_t*)self)[99] = (*param1 & 0xf) >> 3;
    ((uint32_t*)self)[100] = (*param1 & 7) >> 2;
    ((uint32_t*)self)[0x6c] = (*param1 & 3) >> 1;
    ((uint32_t*)self)[0x69] = *param1 & 1;
    v1 = param1[1];
    ((unsigned int*)self)[0x76] = 8;
    v2 = v1 & 0xf;
    if (8 <= v2)
        v2 = 8;
    ((uint32_t*)self)[0x75] = v2;
    ((uint32_t*)self)[0x62] = (uint32_t)(v2 != 0);
    switch (param1[2]) {
    case 0:
        ((unsigned int*)self)[0x73] = 1;
        goto label_1b1974;
    case 1:
        ((unsigned int*)self)[0x73] = 1;
        break;
    case 2:
        break;
    case 3:
        goto label_1b1970;
    case 4:
        ((unsigned int*)self)[0x74] = 1;
    label_1b1970:
        ((unsigned int*)self)[0x6f] = 1;
        goto label_1b1974;
    default:
        goto label_1b1974;
    }
    ((unsigned int*)self)[0x74] = 1;
label_1b1974:
    ((uint32_t*)self)[0x77] = (uint32_t)param1[3];
    ((uint32_t*)self)[0x78] = (uint32_t)param1[3];
    dependency_CCanChanAOd_Temp2Str(self, 1);
    dependency_CCanChanAOd_Temp2Str(self, 0);
    if ((std::memcmp((void*)((uintptr_t)self + 0xf4c), param1, 4)) &&
        (std::memcpy((void*)((uintptr_t)self + 0xf4c), param1, 4), ((int32_t*)self)[0x62])) {
        dependency_CCan_HandleAC(self);
        return;
    }
    return;
}
// 0x1b1dc4 CCanAccord_Bnr::DealAC
extern "C" void climate_CCanAccord_Bnr_DealAC([[maybe_unused]] void* self,
                                              [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint8_t v2;

    ((uint8_t*)self)[0x1270] = (((uint8_t*)self)[0x1270] & 0x7f) | (*param1 & 0x80);
    ((uint8_t*)self)[0x1271] = (((uint8_t*)self)[0x1271] & 0xef) | (param1[1] & 0x10);
    if ((std::memcmp((void*)((uintptr_t)self + 0x1270), param1, 5)) && (param1[1] & 0x10)) {
        std::memcpy((void*)((uintptr_t)self + 0x1270), param1, 5);
        std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
        ((unsigned int*)self)[0x61] = 1;
        ((uint32_t*)self)[99] = (*param1 & 0x7f) >> 6;
        ((uint32_t*)self)[100] = (*param1 & 0x3f) >> 5;
        ((uint32_t*)self)[0x66] = (*param1 & 0xf) >> 3;
        ((uint32_t*)self)[0x67] = (*param1 & 7) >> 2;
        ((uint32_t*)self)[0x69] = (*param1 & 3) >> 1;
        ((uint32_t*)self)[0x6a] = *param1 & 1;
        ((uint32_t*)self)[0x72] = (uint32_t)(param1[1] >> 7);
        ((uint32_t*)self)[0x73] = (param1[1] & 0x7f) >> 6;
        ((uint32_t*)self)[0x74] = (param1[1] & 0x3f) >> 5;
        v1 = param1[1];
        ((uint32_t*)self)[0x75] = v1 & 0xf;
        if (8 <= (v1 & 0xf))
            ((unsigned int*)self)[0x75] = 7;
        ((uint32_t*)self)[0x77] = (uint32_t)param1[2];
        ((uint32_t*)self)[0x78] = (uint32_t)param1[3];
        ((uint32_t*)self)[0x6c] = (uint32_t)(param1[4] >> 7);
        v1 = param1[4];
        v2 = param1[5];
        dependency_CCanAccord_Bnr_Temp2Str(self, 1, v1 & 1, v2 >> 7);
        dependency_CCanAccord_Bnr_Temp2Str(self, 0, v1 & 1, v2 >> 7);
        dependency_CCan_HandleAC(self);
        return;
    }
    return;
}
// 0x1b3f64 CCanLandWind_OD::_DealAC
extern "C" unsigned int climate_CCanLandWind_OD__DealAC([[maybe_unused]] void* self,
                                                        [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint8_t v2;
    [[maybe_unused]] uint32_t v3;

    if (!std::memcmp(param1, (void*)((uintptr_t)self + 0xfa8), 7))
        return 0;
    std::memcpy((void*)((uintptr_t)self + 0xfa8), param1, 7);
    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[0x62] = (uint32_t)(*param1 >> 7);
    ((uint32_t*)self)[99] = (*param1 & 0x7f) >> 6;
    ((uint32_t*)self)[100] = (*param1 & 0x3f) >> 5;
    v1 = *param1;
    ((uint32_t*)self)[0x66] = (v1 & 0xf) >> 3;
    ((uint32_t*)self)[0x67] = (*param1 & 7) >> 2;
    ((uint32_t*)self)[0x69] = (*param1 & 3) >> 1;
    ((uint32_t*)self)[0x6c] = *param1 & 1;
    v2 = param1[1];
    if (v2 != 1) {
        if (v2 != 2) {
            if (v2 != 3) {
                if (v2 != 4)
                    goto label_1b4008;
                ((unsigned int*)self)[0x6f] = 1;
            }
        } else {
            ((unsigned int*)self)[0x73] = 1;
        }
        ((unsigned int*)self)[0x74] = 1;
    } else {
        ((unsigned int*)self)[0x73] = 1;
    }
label_1b4008:
    ((uint32_t*)self)[0x75] = param1[2] & 0xf;
    v3 = ((v1 & 0x1f) >> 4) ^ 1;
    ((uint32_t*)self)[0x77] = (uint32_t)param1[3];
    ((uint32_t*)self)[0x78] = (uint32_t)param1[4];
    dependency_CCanLandWind_OD_Temp2Str(self, 1, 0);
    dependency_CCanLandWind_OD_Temp2Str(self, 0, 0);
    if (!((int32_t*)self)[0x75])
        v3 = 1;
    if (v3)
        return 0;
    dependency_CCan_HandleAC(self);
    return 0;
}
// 0x1b4a80 CCanLexusH_ZMYT::DealAC
extern "C" unsigned int climate_CCanLexusH_ZMYT_DealAC([[maybe_unused]] void* self,
                                                       [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint32_t v2;

    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[0x99] = (param1[1] & 0x7f) >> 6;
    v1 = param1[1];
    ((uint32_t*)self)[0x62] = (uint32_t)(param1[2] >> 7);
    ((uint32_t*)self)[99] = (param1[2] & 0x7f) >> 6;
    v2 = (param1[2] & 0x3f) >> 4;
    if (v2 != 1) {
        if (v2 == 2)
            ((unsigned int*)self)[0x65] = 1;
    } else {
        ((unsigned int*)self)[100] = 1;
    }
    ((uint32_t*)self)[0x6c] = (param1[2] & 3) >> 1;
    ((uint32_t*)self)[0x69] = param1[2] & 1;
    ((uint32_t*)self)[0x67] = (param1[3] & 0x7f) >> 6;
    ((uint32_t*)self)[0x6f] = (uint32_t)(param1[4] >> 7);
    ((uint32_t*)self)[0x73] = (param1[4] & 0x7f) >> 6;
    ((uint32_t*)self)[0x74] = (param1[4] & 0x3f) >> 5;
    ((uint32_t*)self)[0x75] = (param1[4] & 0xf) >> 1;
    ((uint32_t*)self)[0x77] = (uint32_t)param1[5];
    ((uint32_t*)self)[0x78] = (uint32_t)param1[6];
    dependency_CCanLexusH_ZMYT_Temp2Str(self, 1);
    dependency_CCanLexusH_ZMYT_Temp2Str(self, 0);
    ((uint32_t*)self)[0x9e] = (uint32_t)(param1[7] >> 7);
    ((uint32_t*)self)[0x97] = (param1[7] & 0x7f) >> 6;
    ((uint32_t*)self)[0x98] = (param1[7] & 0x3f) >> 5;
    if (0 <= (int32_t)((uint32_t)v1 << 0x1a))
        v2 = ((uint32_t*)self)[0x75];
    else {
        v2 = (param1[7] & 0xf) >> 1;
    }
    ((uint32_t*)self)[0x9f] = v2;
    if (!((int32_t*)self)[0x99]) {
        ((unsigned int*)self)[0x9e] = ((unsigned int*)self)[0x6f];
        ((unsigned int*)self)[0x97] = ((unsigned int*)self)[0x73];
        ((unsigned int*)self)[0x98] = ((unsigned int*)self)[0x74];
    }
    ((uint32_t*)self)[0x95] = (uint32_t)(param1[8] >> 7);
    ((uint32_t*)self)[0x87] = (param1[8] & 0x7f) >> 6;
    ((uint32_t*)self)[0xa5] = (param1[8] & 0x3f) >> 5;
    ((uint32_t*)self)[0xa6] = (param1[8] & 0x1f) >> 4;
    if (!std::memcmp(&param1[2], (void*)((uintptr_t)self + 0xf89), 8))
        return 0;
    std::memcpy((void*)((uintptr_t)self + 0xf89), &param1[2], 8);
    dependency_CCan_HandleAC(self);
    return 0;
}
// 0x1b5900 CCanTaTaWc::DealAC
extern "C" void climate_CCanTaTaWc_DealAC([[maybe_unused]] void* self,
                                          [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] int32_t v2;
    [[maybe_unused]] uint32_t v3;

    std::memset((void*)((uintptr_t)self + 0x450), 0, 0x10);
    ((unsigned int*)self)[0x114] = 1;
    ((unsigned int*)self)[0x115] = 1;
    if (0xfe <= ((uint32_t)param1[0xb] - 1 & 0xff))
        v2 = -1000;
    else {
        v2 = (uint32_t)param1[0xb] * 5 + -400;
    }
    ((int32_t*)self)[0x116] = v2;
    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((uint8_t**)self)[0x246] = param1;
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[0x62] = (*param1 & 0x7f) >> 6;
    ((uint32_t*)self)[0x66] = (*param1 & 0xf) >> 3;
    ((uint8_t**)self)[0x246] = &param1[1];
    ((uint32_t*)self)[0x6d] = (uint32_t)(param1[1] >> 7);
    ((uint32_t*)self)[99] = (param1[1] & 0x7f) >> 6;
    v3 = (param1[1] & 0x1f) >> 3;
    if (v3 != 1) {
        if (v3 == 2)
            ((unsigned int*)self)[0x65] = 1;
    } else {
        ((unsigned int*)self)[100] = 1;
    }
    ((uint8_t**)self)[0x246] = &param1[2];
    ((uint32_t*)self)[0x69] = (param1[2] & 0x3f) >> 5;
    ((uint32_t*)self)[0x6c] = (param1[2] & 0x1f) >> 4;
    v1 = param1[4];
    if (v1 != 3) {
        if (v1 != 5) {
            if (v1 != 6) {
                if (v1 != 0xb) {
                    if (v1 != 0xc)
                        goto label_1b59ea;
                    ((unsigned int*)self)[0x74] = 1;
                }
                ((unsigned int*)self)[0x6f] = 1;
                goto label_1b59ea;
            }
        } else {
            ((unsigned int*)self)[0x74] = 1;
        }
        ((unsigned int*)self)[0x73] = 1;
    } else {
        ((unsigned int*)self)[0x74] = 1;
    }
label_1b59ea:
    ((uint32_t*)self)[0x75] = param1[5] & 0xf;
    ((uint32_t*)self)[0x77] = (uint32_t)param1[6];
    ((uint32_t*)self)[0x78] = (uint32_t)param1[6];
    dependency_CCanTaTaWc_Temp2Str(self, 0);
    dependency_CCanTaTaWc_Temp2Str(self, 1);
    if (std::memcmp((void*)((uintptr_t)self + 0xf5f), param1, 8)) {
        std::memcpy((void*)((uintptr_t)self + 0xf5f), param1, 8);
        dependency_CCan_HandleAC(self);
        return;
    }
    return;
}
// 0x1b6258 CCanMahindraWc::DealAC
extern "C" void climate_CCanMahindraWc_DealAC([[maybe_unused]] void* self,
                                              [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] uint32_t v3;
    [[maybe_unused]] int32_t v4;

    std::memset((void*)((uintptr_t)self + 0x450), 0, 0x10);
    ((unsigned int*)self)[0x114] = 1;
    ((unsigned int*)self)[0x115] = 1;
    v3 = param1[0xb];
    v2 = 1 - v3;
    if (2 <= v3)
        v2 = 0;
    if (v3 == 0xff)
        v2 |= 1;
    if (v2)
        v4 = -1000;
    else {
        v4 = v3 * 5 + -400;
    }
    ((int32_t*)self)[0x116] = v4;
    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((uint8_t**)self)[0x246] = param1;
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[0x62] = (*param1 & 0x7f) >> 6;
    ((uint32_t*)self)[0x66] = (*param1 & 0xf) >> 3;
    ((uint8_t**)self)[0x246] = &param1[1];
    ((uint32_t*)self)[99] = (param1[1] & 0x7f) >> 6;
    ((uint32_t*)self)[100] = (param1[1] & 0x1f) >> 4;
    ((uint8_t**)self)[0x246] = &param1[2];
    ((uint32_t*)self)[0x69] = (param1[2] & 0x3f) >> 5;
    ((uint32_t*)self)[0x6c] = (param1[2] & 0x1f) >> 4;
    v1 = param1[4];
    if (v1 != 3) {
        if (v1 != 5) {
            if (v1 != 6) {
                if (v1 == 0xc) {
                    ((unsigned int*)self)[0x74] = 1;
                    ((unsigned int*)self)[0x6f] = 1;
                }
                goto label_1b6326;
            }
        } else {
            ((unsigned int*)self)[0x74] = 1;
        }
        ((unsigned int*)self)[0x73] = 1;
    } else {
        ((unsigned int*)self)[0x74] = 1;
    }
label_1b6326:
    ((uint32_t*)self)[0x75] = param1[5] & 0xf;
    ((uint32_t*)self)[0x77] = (uint32_t)param1[6];
    ((uint32_t*)self)[0x78] = (uint32_t)param1[6];
    dependency_CCanMahindraWc_Temp2Str(self, 0);
    dependency_CCanMahindraWc_Temp2Str(self, 1);
    if (!std::memcmp((void*)((uintptr_t)self + 0xf7d), param1, 8))
        return;
    std::memcpy((void*)((uintptr_t)self + 0xf7d), param1, 8);
    dependency_CCan_HandleAC(self);
    return;
}
// 0x1b67e8 CCan_Iveco_Rzc::dealAC
extern "C" void climate_CCan_Iveco_Rzc_dealAC([[maybe_unused]] void* self,
                                              [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] uint32_t v1;

    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((unsigned int*)self)[0x61] = 1;
    v1 = *param1 & 0xf;
    if (7 <= v1)
        v1 = 7;
    ((uint32_t*)self)[0x75] = v1;
    ((unsigned int*)self)[0x76] = 7;
    if (*param1 == 0xff)
        ((unsigned int*)self)[0x87] = 1;
    ((uint32_t*)self)[0x77] = (uint32_t)param1[1];
    ((uint32_t*)self)[0x78] = (uint32_t)param1[2];
    dependency_CCan_Iveco_Rzc_Temp2Str(self, 1);
    dependency_CCan_Iveco_Rzc_Temp2Str(self, 0);
    switch (param1[3]) {
    case 1:
        ((unsigned int*)self)[0x73] = 1;
        goto label_1b686c;
    case 2:
        ((unsigned int*)self)[0x73] = 1;
        break;
    case 3:
        break;
    case 4:
        ((unsigned int*)self)[0x6f] = 1;
        break;
    default:
        goto label_1b686c;
    }
    ((unsigned int*)self)[0x74] = 1;
label_1b686c:
    ((uint32_t*)self)[0x62] = (uint32_t)(param1[4] >> 7);
    ((uint32_t*)self)[99] = (param1[4] & 0x7f) >> 6;
    ((uint32_t*)self)[0x66] = (param1[4] & 0x3f) >> 5;
    ((uint32_t*)self)[0x6c] = (param1[4] & 0x1f) >> 4;
    ((int32_t*)self)[100] = ((int32_t)((uint32_t)param1[4] << 0x1c) >> 0x1f) + 1;
    if ((std::memcmp((void*)((uintptr_t)self + 0xfd8), param1, 5)) &&
        (std::memcpy((void*)((uintptr_t)self + 0xfd8), param1, 5), ((int32_t*)self)[0x62])) {
        dependency_CCan_HandleAC(self);
        return;
    }
    return;
}
// 0x1b6e90 CCanSwmRzc::DealAC
extern "C" void climate_CCanSwmRzc_DealAC([[maybe_unused]] void* self,
                                          [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] uint8_t v1;

    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((unsigned int*)self)[0x61] = 1;
    v1 = *param1;
    ((uint32_t*)self)[0x75] = (uint32_t)v1;
    if (8 <= v1)
        ((unsigned int*)self)[0x75] = 7;
    ((uint32_t*)self)[0x77] = (uint32_t)param1[1];
    ((uint32_t*)self)[0x78] = (uint32_t)param1[2];
    dependency_CCanSwmRzc_Temp2Str(self, 1);
    dependency_CCanSwmRzc_Temp2Str(self, 0);
    v1 = param1[3];
    if (v1 != 1) {
        if (v1 != 2) {
            if (v1 != 3) {
                if (v1 != 4) {
                    if (v1 == 5)
                        ((unsigned int*)self)[0x6f] = 1;
                    goto label_1b6f10;
                }
                ((unsigned int*)self)[0x6f] = 1;
            }
        } else {
            ((unsigned int*)self)[0x73] = 1;
        }
        ((unsigned int*)self)[0x74] = 1;
    } else {
        ((unsigned int*)self)[0x73] = 1;
    }
label_1b6f10:
    ((uint32_t*)self)[0x62] = (uint32_t)(param1[4] >> 7);
    ((uint32_t*)self)[99] = (param1[4] & 0x7f) >> 6;
    ((uint32_t*)self)[100] = (param1[4] & 0x3f) >> 5;
    ((uint32_t*)self)[0x66] = (param1[4] & 0xf) >> 3;
    ((uint32_t*)self)[0x69] = (param1[4] & 3) >> 1;
    ((uint32_t*)self)[0x6c] = param1[4] & 1;
    ((uint32_t*)self)[0x9b] = (uint32_t)(param1[5] >> 6);
    ((uint32_t*)self)[0x79] = (param1[5] & 0x3f) >> 4;
    ((uint32_t*)self)[0x9c] = (param1[5] & 0xf) >> 2;
    ((uint32_t*)self)[0x7a] = param1[5] & 3;
    if (std::memcmp((void*)((uintptr_t)self + 0xf81), param1, 6)) {
        std::memcpy((void*)((uintptr_t)self + 0xf81), param1, 6);
        dependency_CCan_HandleAC(self);
        return;
    }
    return;
}
// 0x1b8284 CCanSubuarXp::DealAC
extern "C" void climate_CCanSubuarXp_DealAC([[maybe_unused]] void* self,
                                            [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] unsigned int v2;

    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[0x62] = (uint32_t)(*param1 >> 7);
    ((uint32_t*)self)[99] = (*param1 & 0x7f) >> 6;
    ((uint32_t*)self)[100] = (*param1 & 0x3f) >> 5;
    if (*param1 & 0x10)
        v2 = 3;
    else {
        v2 = (*param1 & 8) ? 1 : 0;
        ;
    }
    ((unsigned int*)self)[0x66] = v2;
    ((uint32_t*)self)[0x67] = (*param1 & 7) >> 2;
    ((uint32_t*)self)[0x6b] = (*param1 & 3) >> 1;
    ((uint32_t*)self)[0x72] = (uint32_t)(param1[1] >> 7);
    ((uint32_t*)self)[0x73] = (param1[1] & 0x7f) >> 6;
    ((uint32_t*)self)[0x74] = (param1[1] & 0x3f) >> 5;
    v1 = param1[1];
    ((uint32_t*)self)[0x75] = v1 & 0xf;
    ((uint32_t*)self)[0x77] = (uint32_t)param1[2];
    ((uint32_t*)self)[0x78] = (uint32_t)param1[3];
    ((uint32_t*)self)[0x6c] = (uint32_t)(param1[4] >> 7);
    ((uint32_t*)self)[0x69] = (param1[4] & 0x7f) >> 6;
    ((int32_t*)self)[0x84] = 1 - (param1[4] & 1);
    dependency_CCanSubuarXp_Temp2Str(self, 1);
    dependency_CCanSubuarXp_Temp2Str(self, 0);
    if ((std::memcmp((void*)((uintptr_t)self + 0xf80), param1, 5)) &&
        (std::memcpy((void*)((uintptr_t)self + 0xf80), param1, 5),
         (int32_t)((uint32_t)v1 << 0x1b) <= -1)) {
        dependency_CCan_HandleAC(self);
        return;
    }
    return;
}
// 0x1b8f1c CCanKaWeiWc::DealAC
extern "C" void climate_CCanKaWeiWc_DealAC([[maybe_unused]] void* self,
                                           [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] uint32_t v3;
    [[maybe_unused]] int32_t v4;

    std::memset((void*)((uintptr_t)self + 0x450), 0, 0x10);
    ((unsigned int*)self)[0x114] = 1;
    ((unsigned int*)self)[0x115] = 1;
    v3 = param1[0xb];
    v2 = 1 - v3;
    if (2 <= v3)
        v2 = 0;
    if (v3 == 0xff)
        v2 |= 1;
    if (v2)
        v4 = -1000;
    else {
        v4 = v3 * 5 + -400;
    }
    ((int32_t*)self)[0x116] = v4;
    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((uint8_t**)self)[0x246] = param1;
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[0x62] = (*param1 & 0x7f) >> 6;
    ((uint32_t*)self)[0x66] = (*param1 & 0xf) >> 3;
    ((uint8_t**)self)[0x246] = &param1[1];
    ((uint32_t*)self)[99] = (param1[1] & 0x7f) >> 6;
    ((uint32_t*)self)[100] = (param1[1] & 0x1f) >> 4;
    ((uint8_t**)self)[0x246] = &param1[2];
    ((uint32_t*)self)[0x6c] = (param1[2] & 0x1f) >> 4;
    v1 = param1[4];
    if (v1 != 3) {
        if (v1 != 5) {
            if (v1 != 6) {
                if (v1 != 0xc)
                    goto label_1b8fda;
                ((unsigned int*)self)[0x6f] = 1;
                goto label_1b8fd6;
            }
        } else {
            ((unsigned int*)self)[0x74] = 1;
        }
        ((unsigned int*)self)[0x73] = 1;
    } else {
    label_1b8fd6:
        ((unsigned int*)self)[0x74] = 1;
    }
label_1b8fda:
    ((uint32_t*)self)[0x75] = param1[5] & 0xf;
    ((unsigned int*)self)[0x76] = 8;
    ((uint32_t*)self)[0x77] = (uint32_t)param1[6];
    ((uint32_t*)self)[0x78] = (uint32_t)param1[6];
    dependency_CCanKaWeiWc_Temp2Str(self, 0);
    dependency_CCanKaWeiWc_Temp2Str(self, 1);
    ((unsigned int*)self)[0x3c8] = 1;
    ((unsigned int*)self)[0x3c9] = 1;
    ((uint32_t*)self)[0x3ca] = (uint32_t)param1[10];
    if (!std::memcmp((void*)((uintptr_t)self + 0xf68), param1, 7))
        return;
    std::memcpy((void*)((uintptr_t)self + 0xf68), param1, 7);
    dependency_CCan_HandleAC(self);
    return;
}
// 0x1b9a60 CCanHondaDARzc::DealAC
extern "C" void climate_CCanHondaDARzc_DealAC([[maybe_unused]] void* self,
                                              [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] uint8_t v2;
    [[maybe_unused]] uint8_t* v3;
    [[maybe_unused]] uint32_t v4;

    v1 = dependency_CCan_GetCanSubType(self);
    if (v1 != 2) {
        v3 = &param1[1];
        v1 = (param1[1] & 0x1f) >> 4;
    } else if (0 <= (int32_t)((uint32_t)param1[1] << 0x1b)) {
        v3 = &param1[4];
        v1 = (param1[4] & 0x7f) >> 6;
    } else {
        v3 = &param1[1];
        v1 = 1;
    }
    *v3 = *v3 & 0xef;
    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[0x62] = (uint32_t)(*param1 >> 7);
    ((uint32_t*)self)[99] = (*param1 & 0x7f) >> 6;
    ((uint32_t*)self)[100] = (*param1 & 0x3f) >> 5;
    v2 = *param1;
    *param1 = v2 & 0xef;
    ((uint32_t*)self)[0x66] = (v2 & 0xf) >> 3;
    ((uint32_t*)self)[0x67] = (*param1 & 7) >> 2;
    ((uint32_t*)self)[0x69] = (*param1 & 3) >> 1;
    *param1 = *param1 & 0xfe;
    ((uint32_t*)self)[0x6f] = (uint32_t)(param1[1] >> 7);
    ((uint32_t*)self)[0x73] = (param1[1] & 0x7f) >> 6;
    ((uint32_t*)self)[0x74] = (param1[1] & 0x3f) >> 5;
    ((uint32_t*)self)[0x75] = param1[1] & 7;
    ((uint32_t*)self)[0x77] = (uint32_t)param1[2];
    ((uint32_t*)self)[0x78] = (uint32_t)param1[3];
    ((uint32_t*)self)[0x6c] = (uint32_t)(param1[4] >> 7);
    v2 = param1[4];
    param1[4] = v2 & 0xfb;
    v2 &= 1;
    dependency_CCanHondaDARzc_Temp2Str(self, 1, v2);
    dependency_CCanHondaDARzc_Temp2Str(self, 0, v2);
    param1[5] = 0;
    param1[6] = 0;
    param1[7] = 0;
    param1[8] = 0;
    ((uint32_t*)self)[0x9b] = (uint32_t)(param1[9] >> 6);
    ((uint32_t*)self)[0x79] = (param1[9] & 0x3f) >> 4;
    ((uint32_t*)self)[0x9c] = (param1[9] & 0xf) >> 2;
    ((uint32_t*)self)[0x7a] = param1[9] & 3;
    if (0xb <= ((int32_t*)self)[0x3bf])
        ((unsigned int*)self)[0x3bf] = 10;
    v4 = ((uint32_t*)self)[0x3bf];
    if ((std::memcmp((void*)((uintptr_t)self + 0x11c4), param1, v4)) &&
        (std::memcpy((void*)((uintptr_t)self + 0x11c4), param1, v4), v1)) {
        dependency_CCan_HandleAC(self);
        return;
    }
    return;
}
// 0x1bb00c CCanLandRoverZmyt::DealAC
extern "C" void climate_CCanLandRoverZmyt_DealAC([[maybe_unused]] void* self,
                                                 [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] int32_t v1;
    [[maybe_unused]] int32_t v2;
    [[maybe_unused]] int32_t v3;

    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((unsigned int*)self)[0x61] = 1;
    ((char*)self)[0xf70] = 1;
    ((char*)self)[0xf71] = 1;
    ((uint32_t*)self)[0x3dd] = (uint32_t)(param1[1] >> 7);
    ((uint32_t*)self)[0x3de] = (param1[1] & 0x7f) >> 6;
    ((uint32_t*)self)[0x3df] = (param1[1] & 0x3f) >> 5;
    ((uint32_t*)self)[0x3e0] = (param1[1] & 0x1f) >> 4;
    ((uint32_t*)self)[0x77] = (uint32_t)param1[2];
    ((uint32_t*)self)[0x78] = (uint32_t)param1[3];
    ((uint32_t*)self)[0x67] = (uint32_t)(param1[4] >> 7);
    v1 = -((int32_t)((uint32_t)param1[4] << 0x1b) >> 0x1f);
    ((int32_t*)self)[0x72] = v1;
    v2 = -((int32_t)((uint32_t)param1[4] << 0x1c) >> 0x1f);
    ((int32_t*)self)[0x73] = v2;
    ((uint32_t*)self)[0x97] = (param1[4] & 7) >> 2;
    v3 = -((int32_t)((uint32_t)param1[4] << 0x1e) >> 0x1f);
    ((int32_t*)self)[0x74] = v3;
    ((uint32_t*)self)[0x98] = param1[4] & 1;
    if (!v1) {
        if ((!v2) && (!v3))
            ((unsigned int*)self)[0x95] = 1;
        if ((!((int32_t*)self)[0x97]) && (!((int32_t*)self)[0x98]))
            ((unsigned int*)self)[0xa5] = 1;
    }
    ((uint32_t*)self)[0x87] = (uint32_t)(param1[5] >> 7);
    ((uint32_t*)self)[0x75] = param1[5] & 7;
    ((uint32_t*)self)[0x62] = (uint32_t)(param1[6] >> 7);
    ((uint32_t*)self)[0x68] = (param1[6] & 0x7f) >> 6;
    ((uint32_t*)self)[99] = (param1[6] & 0x3f) >> 5;
    ((uint32_t*)self)[0x6b] = (param1[6] & 0x1f) >> 4;
    ((uint32_t*)self)[0x69] = (param1[6] & 0xf) >> 3;
    ((uint32_t*)self)[0x6c] = (param1[6] & 7) >> 2;
    if ((param1[6] & 3) == 3)
        ((unsigned int*)self)[100] = 1;
    ((uint32_t*)self)[0x3e5] = (uint32_t)(param1[7] >> 6);
    ((uint32_t*)self)[0x3e6] = (param1[7] & 0x3f) >> 4;
    ((uint32_t*)self)[0x3e1] = (param1[7] & 3) >> 1;
    ((uint32_t*)self)[0x3e2] = param1[7] & 1;
    ((uint32_t*)self)[999] = (uint32_t)(param1[8] >> 6);
    ((uint32_t*)self)[1000] = (param1[8] & 0x3f) >> 4;
    ((uint32_t*)self)[0x3e3] = (param1[8] & 3) >> 1;
    ((uint32_t*)self)[0x3e4] = param1[8] & 1;
    ((uint32_t*)self)[0x90] = (uint32_t)param1[9];
    ((uint32_t*)self)[0xa9] = (uint32_t)param1[10];
    dependency_CCanLandRoverZmyt_Temp2Str(self, 0);
    dependency_CCanLandRoverZmyt_Temp2Str(self, 1);
    dependency_CCanLandRoverZmyt_Temp2Str(self, 2);
    dependency_CCanLandRoverZmyt_Temp2Str(self, 3);
    ((uint32_t*)self)[0xac] = (param1[0xb] & 0x7f) >> 6;
    ((uint32_t*)self)[0xa3] = (param1[0xb] & 7) >> 2;
    ((uint32_t*)self)[0xa4] = param1[0xb] & 1;
    ((uint32_t*)self)[0xad] = (uint32_t)(param1[0xc] >> 7);
    ((uint32_t*)self)[0xa1] = param1[0xc] & 7;
    ((uint32_t*)self)[0x8f] = (uint32_t)(param1[0xd] >> 7);
    ((uint32_t*)self)[0x6a] = param1[0xd] & 1;
    ((uint32_t*)self)[0x3e9] = (uint32_t)(param1[0xe] >> 6);
    ((uint32_t*)self)[0x3ea] = (param1[0xe] & 0x3f) >> 4;
    ((uint32_t*)self)[0x3eb] = (param1[0xe] & 0xf) >> 2;
    ((uint32_t*)self)[0x3ec] = param1[0xe] & 3;
    if (((int32_t*)self)[0x3bf] <= 0xf)
        return;
    ((uint32_t*)self)[0x3ed] = (param1[0xf] & 0x3f) >> 4;
    ((uint32_t*)self)[0x3ee] = param1[0xf] & 3;
    ((uint32_t*)self)[0x3ef] = (uint32_t)(param1[0x10] >> 7);
    ((uint32_t*)self)[0x3f0] = (param1[0x10] & 0x7f) >> 4;
    ((uint32_t*)self)[0x3f1] = param1[0x10] & 7;
    ((uint32_t*)self)[0x3f2] = (uint32_t)(param1[0x11] >> 7);
    ((uint32_t*)self)[0x3f3] = (param1[0x11] & 0x7f) >> 4;
    ((uint32_t*)self)[0x3f4] = param1[0x11] & 7;
    ((uint32_t*)self)[0x3f5] = (uint32_t)(param1[0x12] >> 7);
    ((uint32_t*)self)[0x3f6] = param1[0x12] & 3;
    ((uint32_t*)self)[0x3f7] = (uint32_t)(param1[0x13] >> 7);
    ((uint32_t*)self)[0x3f8] = param1[0x13] & 3;
    return;
}
// 0x1bbee8 CCanWeiChaiWc::DealAC
extern "C" void climate_CCanWeiChaiWc_DealAC([[maybe_unused]] void* self,
                                             [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] uint8_t v1;

    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((uint8_t**)self)[0x246] = param1;
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[0x62] = (*param1 & 0x7f) >> 6;
    ((uint32_t*)self)[99] = *param1 & 1;
    ((uint8_t**)self)[0x246] = &param1[1];
    ((uint32_t*)self)[100] = (param1[1] & 0x1f) >> 4;
    ((uint8_t**)self)[0x246] = &param1[2];
    ((uint32_t*)self)[0x69] = (param1[2] & 0x3f) >> 5;
    ((uint32_t*)self)[0x6c] = (param1[2] & 0x1f) >> 4;
    v1 = param1[4];
    if (v1 != 2) {
        if (v1 == 3) {
            ((unsigned int*)self)[0x74] = 1;
            goto label_1bbf74;
        }
        if (v1 != 5) {
            if (v1 != 6) {
                if (v1 != 0xc)
                    goto label_1bbf74;
                ((unsigned int*)self)[0x74] = 1;
                goto label_1bbf70;
            }
        } else {
            ((unsigned int*)self)[0x74] = 1;
        }
        ((unsigned int*)self)[0x73] = 1;
    } else {
    label_1bbf70:
        ((unsigned int*)self)[0x6f] = 1;
    }
label_1bbf74:
    ((unsigned int*)self)[0x76] = 8;
    ((uint32_t*)self)[0x75] = param1[5] & 0xf;
    ((uint32_t*)self)[0x77] = (uint32_t)param1[6];
    ((uint32_t*)self)[0x78] = (uint32_t)param1[6];
    dependency_CCanWeiChaiWc_Temp2Str(self, 0);
    dependency_CCanWeiChaiWc_Temp2Str(self, 1);
    if (!std::memcmp((void*)((uintptr_t)self + 0xf21), param1, 7))
        return;
    std::memcpy((void*)((uintptr_t)self + 0xf21), param1, 7);
    dependency_CCan_HandleAC(self);
    return;
}
// 0x1bc544 CCanFordDj::DealAC
extern "C" void climate_CCanFordDj_DealAC([[maybe_unused]] void* self,
                                          [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] uint8_t v1;

    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[0x62] = (uint32_t)(*param1 >> 7);
    ((uint32_t*)self)[99] = (*param1 & 0x7f) >> 6;
    ((uint32_t*)self)[100] = (*param1 & 0x3f) >> 5;
    ((uint32_t*)self)[0x66] = (*param1 & 0xf) >> 3;
    ((uint32_t*)self)[0x67] = (*param1 & 7) >> 2;
    ((uint32_t*)self)[0x68] = (*param1 & 3) >> 1;
    ((uint32_t*)self)[0x69] = *param1 & 1;
    ((uint32_t*)self)[0x72] = (uint32_t)(param1[1] >> 7);
    ((uint32_t*)self)[0x73] = (param1[1] & 0x7f) >> 6;
    ((uint32_t*)self)[0x74] = (param1[1] & 0x3f) >> 5;
    v1 = param1[1];
    ((uint32_t*)self)[0x75] = v1 & 0xf;
    if (8 <= (v1 & 0xf))
        ((unsigned int*)self)[0x75] = 7;
    ((uint32_t*)self)[0x77] = (uint32_t)param1[2];
    ((uint32_t*)self)[0x78] = (uint32_t)param1[3];
    dependency_CCanFordDj_Temp2Str(self, 1);
    dependency_CCanFordDj_Temp2Str(self, 0);
    if (std::memcmp((void*)((uintptr_t)self + 0xf2c), param1, 4)) {
        std::memcpy((void*)((uintptr_t)self + 0xf2c), param1, 4);
        dependency_CCan_HandleAC(self);
        return;
    }
    return;
}
// 0x1bca24 CCanB70_DJ::DealAC
extern "C" void climate_CCanB70_DJ_DealAC([[maybe_unused]] void* self,
                                          [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint32_t v2;

    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[0x62] = (uint32_t)(*param1 >> 7);
    ((uint32_t*)self)[99] = (*param1 & 0x7f) >> 6;
    ((uint32_t*)self)[100] = (*param1 & 0x3f) >> 5;
    ((uint32_t*)self)[0x66] = (*param1 & 0x1f) >> 4;
    ((uint32_t*)self)[0x67] = (*param1 & 7) >> 2;
    ((uint32_t*)self)[0x68] = (*param1 & 3) >> 1;
    ((uint32_t*)self)[0x69] = *param1 & 1;
    ((uint32_t*)self)[0x72] = (uint32_t)(param1[1] >> 7);
    ((uint32_t*)self)[0x73] = (param1[1] & 0x7f) >> 6;
    ((uint32_t*)self)[0x74] = (param1[1] & 0x3f) >> 5;
    v1 = param1[1];
    param1[1] = v1 & 0xef;
    v2 = v1 & 0xf;
    ((uint32_t*)self)[0x75] = v2;
    if (8 <= v2)
        ((unsigned int*)self)[0x75] = 7;
    ((uint32_t*)self)[0x77] = (uint32_t)param1[2];
    ((uint32_t*)self)[0x78] = (uint32_t)param1[3];
    dependency_CCanB70_DJ_Temp2Str(self, 1);
    dependency_CCanB70_DJ_Temp2Str(self, 0);
    ((uint32_t*)self)[0x7a] = param1[4] & 3;
    ((uint32_t*)self)[0x79] = (param1[4] & 0x3f) >> 4;
    if (std::memcmp((void*)((uintptr_t)self + 0xfa4), param1, 5)) {
        std::memcpy((void*)((uintptr_t)self + 0xfa4), param1, 5);
        dependency_CCan_HandleAC(self);
        return;
    }
    return;
}
// 0x1bcde0 CCanTeanaOldXc::DealAC
extern "C" void climate_CCanTeanaOldXc_DealAC([[maybe_unused]] void* self,
                                              [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] uint8_t v1;

    ((unsigned int*)self)[0x114] = 1;
    ((unsigned int*)self)[0x117] = 0;
    ((unsigned int*)self)[0x115] = 1;
    v1 = param1[4];
    ((uint32_t*)self)[0x116] = (int8_t)v1 * 10;
    __android_log_print(3, "[lgb]CanNative", "m_OutTemp.Val = %d", (int8_t)v1 * 10);
    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[99] = (uint32_t)(*param1 >> 7);
    ((uint32_t*)self)[0x66] = (*param1 & 0x7f) >> 6;
    ((uint32_t*)self)[0x67] = (*param1 & 0x3f) >> 5;
    ((uint32_t*)self)[0x6c] = (*param1 & 0x1f) >> 4;
    ((uint32_t*)self)[0x69] = (*param1 & 0xf) >> 3;
    ((uint32_t*)self)[100] = (*param1 & 7) >> 2;
    switch (param1[1] >> 4) {
    case 2:
        ((unsigned int*)self)[0x74] = 1;
        goto label_1bce74;
    case 1:
    label_1bce74:
        ((unsigned int*)self)[0x73] = 1;
        break;
    case 3:
        ((unsigned int*)self)[0x74] = 1;
        break;
    case 4:
        ((unsigned int*)self)[0x74] = 1;
        goto label_1bce84;
    case 5:
    label_1bce84:
        ((unsigned int*)self)[0x6f] = 1;
    }
    ((uint32_t*)self)[0x75] = param1[1] & 7;
    ((uint32_t*)self)[0x77] = (uint32_t)param1[2];
    ((uint32_t*)self)[0x78] = (uint32_t)param1[3];
    dependency_CCanTeanaOldXc_Temp2Str(self, 1);
    dependency_CCanTeanaOldXc_Temp2Str(self, 0);
    if (!std::memcmp((void*)((uintptr_t)self + 0xf79), param1, 4))
        return;
    std::memcpy((void*)((uintptr_t)self + 0xf79), param1, 4);
    dependency_CCan_HandleAC(self);
    return;
}
// 0x1bd794 CCanAudiRzc::Deal_AC
extern "C" void climate_CCanAudiRzc_Deal_AC([[maybe_unused]] void* self,
                                            [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint8_t v2;
    [[maybe_unused]] uint32_t v3;
    [[maybe_unused]] unsigned int v4;

    v1 = param1[1];
    param1[1] = v1 & 0xef;
    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[0x62] = (uint32_t)(*param1 >> 7);
    ((uint32_t*)self)[99] = (*param1 & 0x7f) >> 6;
    ((uint32_t*)self)[100] = (*param1 & 0x3f) >> 5;
    v3 = dependency_CCan_GetCanSubType(self);
    v2 = *param1;
    if (v3 != 5) {
        if (v2 & 0x10)
            v4 = 3;
        else {
            v4 = (v2 & 8) ? 1 : 0;
            ;
        }
    } else {
        if (v2 & 0x10)
            ((unsigned int*)self)[0x95] = 1;
        if (!(*param1 & 8))
            goto label_1bd81c;
        v4 = 1;
    }
    ((unsigned int*)self)[0x66] = v4;
label_1bd81c:
    v3 = 5;
    ((uint32_t*)self)[0x67] = (*param1 & 7) >> 2;
    ((uint32_t*)self)[0x68] = (*param1 & 3) >> 1;
    ((uint32_t*)self)[0x6a] = *param1 & 1;
    ((uint32_t*)self)[0x72] = (uint32_t)(param1[1] >> 7);
    ((uint32_t*)self)[0x73] = (param1[1] & 0x7f) >> 6;
    ((uint32_t*)self)[0x74] = (param1[1] & 0x3f) >> 5;
    ((uint32_t*)self)[0x75] = param1[1] & 0xf;
    ((uint32_t*)self)[0x77] = (uint32_t)param1[2];
    ((uint32_t*)self)[0x78] = (uint32_t)param1[3];
    ((uint32_t*)self)[0x65] = (uint32_t)(param1[4] >> 7);
    ((uint32_t*)self)[0x79] = (param1[4] & 0x3f) >> 4;
    ((uint32_t*)self)[0x7a] = param1[4] & 3;
    dependency_CCanAudiRzc_Temp2Str(self, 1);
    dependency_CCanAudiRzc_Temp2Str(self, 0);
    if (dependency_CCan_GetCanSubType(self) == 5) {
        v3 = 7;
        ((uint32_t*)self)[0xa5] = (param1[5] & 3) >> 1;
        ((uint32_t*)self)[0xa6] = param1[5] & 1;
        ((uint32_t*)self)[0x96] = (uint32_t)(param1[6] >> 7);
        ((uint32_t*)self)[0x97] = (param1[6] & 0x7f) >> 6;
        ((uint32_t*)self)[0x98] = (param1[6] & 0x3f) >> 5;
        ((uint32_t*)self)[0x9f] = param1[6] & 0xf;
        ((unsigned int*)self)[0x99] = 1;
        ((unsigned int*)self)[0x76] = 0xc;
    }
    if ((std::memcmp((void*)((uintptr_t)self + 0xf4c), param1, v3)) &&
        (std::memcpy((void*)((uintptr_t)self + 0xf4c), param1, v3),
         (int32_t)((uint32_t)v1 << 0x1b) <= -1)) {
        dependency_CCan_HandleAC(self);
        return;
    }
    return;
}
// 0x1be74c CCanAudiWithCd_Lz::DealAC
extern "C" unsigned int climate_CCanAudiWithCd_Lz_DealAC([[maybe_unused]] void* self,
                                                         [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] uint8_t v1;

    if (!std::memcmp(param1, (void*)((uintptr_t)self + 0xf74), 7))
        return 0;
    std::memcpy((void*)((uintptr_t)self + 0xf74), param1, 7);
    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[0x62] = (uint32_t)(*param1 >> 7);
    ((uint32_t*)self)[0x72] = (uint32_t)(param1[1] >> 7);
    ((uint32_t*)self)[0x73] = (param1[1] & 0x7f) >> 6;
    ((uint32_t*)self)[0x74] = (param1[1] & 0x3f) >> 5;
    v1 = param1[1];
    ((uint32_t*)self)[0x75] = v1 & 0xf;
    ((uint32_t*)self)[0x9f] = v1 & 0xf;
    ((uint32_t*)self)[0x77] = (uint32_t)param1[2];
    ((uint32_t*)self)[0x78] = (uint32_t)param1[3];
    dependency_CCanAudiWithCd_Lz__Temp2Str(self, 1, param1[4] & 1);
    dependency_CCanAudiWithCd_Lz__Temp2Str(self, 0, param1[4] & 1);
    ((uint32_t*)self)[0x79] = (param1[5] & 0x7f) >> 4;
    ((uint32_t*)self)[0x7a] = param1[5] & 7;
    ((uint32_t*)self)[0x96] = (uint32_t)(param1[6] >> 7);
    ((uint32_t*)self)[0x97] = (param1[6] & 0x7f) >> 6;
    ((uint32_t*)self)[0x98] = (param1[6] & 0x3f) >> 5;
    return 0;
}
// 0x1befc0 CCanT3Fl::DealAC
extern "C" void climate_CCanT3Fl_DealAC([[maybe_unused]] void* self,
                                        [[maybe_unused]] uint8_t* param1) {
    if (((dependency_CCan_GetCanSubType(self) != 5) &&
         (dependency_CCan_GetCanSubType(self) != 9)) &&
        (dependency_CCan_GetCanSubType(self) != 0xb))
        return;
    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((unsigned int*)self)[0x61] = 1;
    if ((*param1 & 3) == 1)
        ((unsigned int*)self)[0x62] = 1;
    if ((*param1 & 0xf) >> 2 == 1)
        ((unsigned int*)self)[100] = 1;
    *param1 = *param1 & 0xcf;
    ((uint32_t*)self)[99] = param1[1] & 1;
    ((uint32_t*)self)[0x67] = (param1[1] & 3) >> 1;
    ((uint32_t*)self)[0x66] = (param1[1] & 7) >> 2;
    ((uint32_t*)self)[0x6c] = (param1[1] & 0xf) >> 3;
    ((uint32_t*)self)[0x69] = (param1[1] & 0x1f) >> 4;
    param1[1] = param1[1] & 0x9f;
    switch (param1[2] & 0xf) {
    case 1:
        ((unsigned int*)self)[0x72] = 1;
        goto label_1bf094;
    case 2:
        goto label_1bf074;
    case 3:
        break;
    case 4:
        ((unsigned int*)self)[0x72] = 1;
    label_1bf074:
        ((unsigned int*)self)[0x73] = 1;
        goto label_1bf094;
    case 5:
        ((unsigned int*)self)[0x72] = 1;
        break;
    case 6:
        goto label_1bf08c;
    case 7:
        ((unsigned int*)self)[0x72] = 1;
    label_1bf08c:
        ((unsigned int*)self)[0x73] = 1;
        break;
    default:
        goto label_1bf094;
    }
    ((unsigned int*)self)[0x74] = 1;
label_1bf094:
    ((unsigned int*)self)[0x75] = 8;
    ((uint32_t*)self)[0x75] = (uint32_t)(param1[2] >> 4);
    ((uint32_t*)self)[0x77] = (uint32_t)param1[3];
    ((uint32_t*)self)[0x78] = (uint32_t)param1[4];
    dependency_CCanT3Fl_Temp2Str(self, 1);
    dependency_CCanT3Fl_Temp2Str(self, 0);
    if (!std::memcmp((void*)((uintptr_t)self + 0x1285), param1, 5))
        return;
    std::memcpy((void*)((uintptr_t)self + 0x1285), param1, 5);
    dependency_CCan_HandleAC(self);
    return;
}
// 0x1bfb14 CCanGmEnclaveWc::DealAC
extern "C" void climate_CCanGmEnclaveWc_DealAC([[maybe_unused]] void* self,
                                               [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint32_t v2;

    std::memset((void*)((uintptr_t)self + 0x450), 0, 0x10);
    ((unsigned int*)self)[0x114] = 1;
    ((unsigned int*)self)[0x115] = 1;
    ((int32_t*)self)[0x116] = (uint32_t)param1[0xb] * 5 + -400;
    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((uint8_t**)self)[0x246] = param1;
    ((unsigned int*)self)[0x61] = 1;
    *param1 = *param1 & 0x7f;
    ((uint32_t*)self)[0x62] = (*((uint8_t**)self)[0x246] & 0x7f) >> 6;
    if ((*param1 & 0xf) >> 2 == 1)
        ((unsigned int*)self)[0x67] = 1;
    if ((*param1 & 3U) - 1U <= 1U)
        ((unsigned int*)self)[99] = 1;
    ((uint8_t**)self)[0x246] = &param1[1];
    ((uint32_t*)self)[0x9a] = (param1[1] & 0x3f) >> 5;
    param1[1] = param1[1] & 0xdf;
    ((uint32_t*)self)[100] = (*((uint8_t**)self)[0x246] & 0x1f) >> 4;
    ((uint32_t*)self)[0x65] = (*((uint8_t**)self)[0x246] & 0xf) >> 3;
    ((uint8_t**)self)[0x246] = &param1[2];
    v1 = param1[4];
    param1[2] = param1[2] & 0xbf;
    if (v1 != 1) {
        if (v1 != 2) {
            if (v1 == 3)
                goto label_1bfc1c;
            if (v1 != 5) {
                if (v1 != 6) {
                    if (v1 == 0xb)
                        goto label_1bfbf2;
                    if (v1 != 0xc) {
                        if (v1 == 0xd) {
                            ((unsigned int*)self)[0x6f] = 1;
                            goto label_1bfc0a;
                        }
                        if (v1 != 0xe)
                            goto label_1bfc20;
                        ((unsigned int*)self)[0x6f] = 1;
                        ((unsigned int*)self)[0x73] = 1;
                    } else {
                        ((unsigned int*)self)[0x6f] = 1;
                    }
                label_1bfc1c:
                    ((unsigned int*)self)[0x74] = 1;
                    goto label_1bfc20;
                }
            } else {
                ((unsigned int*)self)[0x74] = 1;
            }
        label_1bfc0a:
            ((unsigned int*)self)[0x73] = 1;
        } else {
        label_1bfbf2:
            ((unsigned int*)self)[0x6f] = 1;
        }
    } else {
        ((unsigned int*)self)[0x95] = 1;
    }
label_1bfc20:
    ((unsigned int*)self)[0x76] = 8;
    v2 = param1[5];
    if (9 <= v2) {
        if (v2 == 0x13)
            ((unsigned int*)self)[0x87] = 1;
    } else {
        ((uint32_t*)self)[0x75] = v2;
    }
    if ((((int32_t*)self)[0x95]) || (((int32_t*)self)[0x87]))
        ((unsigned int*)self)[0x66] = 1;
    ((uint32_t*)self)[0x77] = (uint32_t)param1[6];
    ((uint32_t*)self)[0x78] = (uint32_t)param1[7];
    dependency_CCanGmEnclaveWc_Temp2Str(self, 0);
    dependency_CCanGmEnclaveWc_Temp2Str(self, 1);
    if (std::memcmp((void*)((uintptr_t)self + 0xfe4), param1, 8)) {
        std::memcpy((void*)((uintptr_t)self + 0xfe4), param1, 8);
        dependency_CCan_HandleAC(self);
    }
    v1 = param1[8];
    if (v1 != 1) {
        if (v1 != 2) {
            if (v1 != 3) {
                if (v1 != 4)
                    goto label_1bfcb8;
            } else {
                ((unsigned int*)self)[0xa4] = 1;
            }
            ((unsigned int*)self)[0xa3] = 1;
        } else {
            ((unsigned int*)self)[0xa4] = 1;
        }
    } else {
        ((unsigned int*)self)[0xa0] = 1;
    }
label_1bfcb8:
    ((uint32_t*)self)[0xa1] = (uint32_t)param1[9];
    ((uint32_t*)self)[0x90] = (uint32_t)param1[10];
    dependency_CCanGmEnclaveWc_Temp2Str(self, 2);
    if ((std::memcmp((void*)((uintptr_t)self + 0xff0), &param1[8], 3)) &&
        (std::memcpy((void*)((uintptr_t)self + 0xff0), &param1[8], 3),
         ((char*)self)[0xff8] == '\x01'))
        dependency_CCan_GotoWin(self, 0xd0);
    ((char*)self)[0xff8] = 1;
    return;
}
// 0x1c0200 CCanCheryTiggoXp::DealAC
extern "C" void climate_CCanCheryTiggoXp_DealAC([[maybe_unused]] void* self,
                                                [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] uint8_t v1;

    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[0x62] = (uint32_t)(*param1 >> 7);
    ((uint32_t*)self)[99] = (*param1 & 0x7f) >> 6;
    ((uint32_t*)self)[100] = (*param1 & 0x3f) >> 5;
    ((uint32_t*)self)[0x66] = (*param1 & 0xf) >> 3;
    ((uint32_t*)self)[0x67] = (*param1 & 7) >> 2;
    ((uint32_t*)self)[0x68] = (*param1 & 3) >> 1;
    ((uint32_t*)self)[0x6f] = (uint32_t)(param1[1] >> 7);
    ((uint32_t*)self)[0x73] = (param1[1] & 0x7f) >> 6;
    ((uint32_t*)self)[0x74] = (param1[1] & 0x3f) >> 5;
    v1 = param1[1];
    ((uint32_t*)self)[0x75] = v1 & 0xf;
    if (8 <= (v1 & 0xf))
        ((unsigned int*)self)[0x75] = 7;
    ((uint32_t*)self)[0x77] = (uint32_t)param1[2];
    ((uint32_t*)self)[0x78] = (uint32_t)param1[3];
    dependency_CCanCheryTiggoXp_Temp2Str(self, 1);
    dependency_CCanCheryTiggoXp_Temp2Str(self, 0);
    if ((std::memcmp((void*)((uintptr_t)self + 0xf19), param1, 4)) &&
        (std::memcpy((void*)((uintptr_t)self + 0xf19), param1, 4), ((int32_t*)self)[0x62])) {
        dependency_CCan_HandleAC(self);
        return;
    }
    return;
}
// 0x1c0940 CCanCrownhWc::DealAC
extern "C" void climate_CCanCrownhWc_DealAC([[maybe_unused]] void* self,
                                            [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] unsigned int v2;

    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    v2 = 1;
    ((uint8_t**)self)[0x246] = param1;
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[0x62] = (*param1 & 0x7f) >> 6;
    if ((*param1 & 0x30) != 0x10) {
        if ((*param1 & 0x30) == 0x20)
            goto label_1c0980;
        ((unsigned int*)self)[0x86] = 1;
    } else {
        v2 = 0;
    label_1c0980:
        ((unsigned int*)self)[100] = v2;
    }
    ((uint32_t*)self)[0x66] = (*param1 & 0xf) >> 3;
    ((uint32_t*)self)[0x67] = (*param1 & 7) >> 2;
    ((uint32_t*)self)[0x8c] = (*param1 & 3) >> 1;
    ((uint32_t*)self)[0x88] = *param1 & 1;
    ((uint32_t*)self)[0x77] = (uint32_t)param1[1];
    ((uint32_t*)self)[0x78] = (uint32_t)param1[2];
    dependency_CCanCrownhWc_Temp2Str(self, 0);
    dependency_CCanCrownhWc_Temp2Str(self, 1);
    v1 = param1[3] & 0xf0;
    if (v1 != 0x10) {
        if (v1 != 0x20) {
            if (v1 != 0x30) {
                if (v1 != 0x40)
                    goto label_1c09fc;
                ((unsigned int*)self)[0x6f] = 1;
            } else {
                ((unsigned int*)self)[0x73] = 1;
            }
        }
        ((unsigned int*)self)[0x74] = 1;
    } else {
        ((unsigned int*)self)[0x73] = 1;
    }
label_1c09fc:
    ((uint32_t*)self)[0x75] = param1[3] & 0xf;
    ((uint8_t**)self)[0x246] = &param1[4];
    ((uint32_t*)self)[0x8a] = (param1[4] & 0x1f) >> 4;
    ((uint32_t*)self)[0x69] = (param1[4] & 0xf) >> 3;
    ((uint32_t*)self)[99] = (param1[4] & 7) >> 2;
    ((uint32_t*)self)[0x6c] = (param1[4] & 3) >> 1;
    ((uint32_t*)self)[0x8b] = param1[4] & 1;
    if (std::memcmp((void*)((uintptr_t)self + 0xf85), param1, 5)) {
        std::memcpy((void*)((uintptr_t)self + 0xf85), param1, 5);
        dependency_CCan_HandleAC(self);
        return;
    }
    return;
}
// 0x1c1184 CCanAudiWithCdXbs::DealAC
extern "C" unsigned int climate_CCanAudiWithCdXbs_DealAC([[maybe_unused]] void* self,
                                                         [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] uint8_t v1;

    if (!std::memcmp(param1, (void*)((uintptr_t)self + 0xf94), 7))
        return 0;
    std::memcpy((void*)((uintptr_t)self + 0xf94), param1, 7);
    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[0x62] = (uint32_t)(*param1 >> 7);
    ((uint32_t*)self)[0x72] = (uint32_t)(param1[1] >> 7);
    ((uint32_t*)self)[0x73] = (param1[1] & 0x7f) >> 6;
    ((uint32_t*)self)[0x74] = (param1[1] & 0x3f) >> 5;
    ((uint32_t*)self)[0x95] = (param1[1] & 0x1f) >> 4;
    ((uint32_t*)self)[0x75] = param1[1] & 0xf;
    ((uint32_t*)self)[0x77] = (uint32_t)param1[2];
    ((uint32_t*)self)[0x78] = (uint32_t)param1[3];
    dependency_CCanAudiWithCdXbs__Temp2Str(self, 1, param1[4] & 1);
    dependency_CCanAudiWithCdXbs__Temp2Str(self, 0, param1[4] & 1);
    ((uint32_t*)self)[0x79] = (param1[5] & 0x7f) >> 4;
    ((uint32_t*)self)[0x7a] = param1[5] & 7;
    ((uint32_t*)self)[0x96] = (uint32_t)(param1[6] >> 7);
    ((uint32_t*)self)[0x97] = (param1[6] & 0x7f) >> 6;
    ((uint32_t*)self)[0x98] = (param1[6] & 0x3f) >> 5;
    ((uint32_t*)self)[0x87] = (param1[6] & 0x1f) >> 4;
    v1 = param1[6];
    ((unsigned int*)self)[0x99] = 1;
    ((uint32_t*)self)[0x9f] = v1 & 0xf;
    return 0;
}
// 0x1c1b28 CCanMitSubishiOutLanderWc::DealAC
extern "C" void climate_CCanMitSubishiOutLanderWc_DealAC([[maybe_unused]] void* self,
                                                         [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] uint8_t v1;

    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((uint8_t**)self)[0x246] = param1;
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[0x62] = (*param1 & 0x7f) >> 6;
    ((uint32_t*)self)[0x66] = (*param1 & 0xf) >> 3;
    ((uint8_t**)self)[0x246] = &param1[1];
    ((uint32_t*)self)[99] = (param1[1] & 0x7f) >> 6;
    ((uint32_t*)self)[100] = (param1[1] & 0x1f) >> 4;
    ((uint32_t*)self)[0x67] = (param1[1] & 7) >> 2;
    ((uint8_t**)self)[0x246] = &param1[2];
    ((uint32_t*)self)[0x69] = (param1[2] & 0x3f) >> 5;
    ((uint32_t*)self)[0x6c] = (param1[2] & 0x1f) >> 4;
    v1 = param1[4];
    if (v1 != 3) {
        if (v1 != 5) {
            if (v1 != 6) {
                if (v1 == 0xc) {
                    ((unsigned int*)self)[0x74] = 1;
                    ((unsigned int*)self)[0x6f] = 1;
                }
            } else {
                ((unsigned int*)self)[0x73] = 1;
            }
            goto label_1c1bc4;
        }
        ((unsigned int*)self)[0x73] = 1;
    }
    ((unsigned int*)self)[0x74] = 1;
label_1c1bc4:
    v1 = param1[5];
    ((unsigned int*)self)[0x76] = 8;
    ((uint32_t*)self)[0x75] = v1 & 0xf;
    ((uint32_t*)self)[0x77] = (uint32_t)param1[6];
    ((uint32_t*)self)[0x78] = (uint32_t)param1[7];
    dependency_CCanMitSubishiOutLanderWc_Temp2Str(self, 0);
    dependency_CCanMitSubishiOutLanderWc_Temp2Str(self, 1);
    if (!std::memcmp((void*)((uintptr_t)self + 0xf39), param1, 8))
        return;
    std::memcpy((void*)((uintptr_t)self + 0xf39), param1, 8);
    dependency_CCan_HandleAC(self);
    return;
}
// 0x1c265c CCanVolvoRzc::DealAC
extern "C" void climate_CCanVolvoRzc_DealAC([[maybe_unused]] void* self,
                                            [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] uint8_t v1;

    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[0x62] = (uint32_t)(*param1 >> 7);
    ((uint32_t*)self)[99] = (*param1 & 0x7f) >> 6;
    ((uint32_t*)self)[100] = (*param1 & 0x3f) >> 5;
    ((uint32_t*)self)[0x66] = (*param1 & 0x1f) >> 4;
    ((uint32_t*)self)[0x67] = (*param1 & 0xf) >> 3;
    ((uint32_t*)self)[0x6c] = (*param1 & 7) >> 2;
    ((uint32_t*)self)[0x69] = (*param1 & 3) >> 1;
    ((uint32_t*)self)[0x72] = (uint32_t)(param1[1] >> 7);
    ((uint32_t*)self)[0x73] = (param1[1] & 0x7f) >> 6;
    ((uint32_t*)self)[0x74] = (param1[1] & 0x3f) >> 5;
    v1 = param1[1];
    ((unsigned int*)self)[0x76] = 0x12;
    if (0x13 <= (v1 & 0x1f)) {
        ((unsigned int*)self)[0x87] = 1;
        ((unsigned int*)self)[0x75] = 0x12;
    } else {
        ((uint32_t*)self)[0x75] = v1 & 0x1f;
    }
    ((uint32_t*)self)[0x77] = (uint32_t)param1[2];
    ((uint32_t*)self)[0x78] = (uint32_t)param1[3];
    dependency_CCanVolvoRzc_Temp2Str(self, 1);
    dependency_CCanVolvoRzc_Temp2Str(self, 0);
    ((uint32_t*)self)[0x79] = param1[4] & 3;
    ((uint32_t*)self)[0x7a] = (param1[4] & 0xf) >> 2;
    if (!std::memcmp((void*)((uintptr_t)self + 0xf19), param1, 5))
        return;
    std::memcpy((void*)((uintptr_t)self + 0xf19), param1, 5);
    dependency_CCan_HandleAC(self);
    return;
}
// 0x1c2c48 CCanRenaulKoleosBaogu::DealAC
extern "C" void climate_CCanRenaulKoleosBaogu_DealAC([[maybe_unused]] void* self,
                                                     [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] uint32_t v1;

    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[0x62] = (uint32_t)(*param1 >> 7);
    ((uint32_t*)self)[99] = (*param1 & 0x7f) >> 6;
    ((uint32_t*)self)[100] = (*param1 & 0x3f) >> 5;
    ((uint32_t*)self)[0x66] = (*param1 & 0xf) >> 3;
    ((uint32_t*)self)[0x67] = (*param1 & 7) >> 2;
    ((uint32_t*)self)[0x68] = (*param1 & 3) >> 1;
    ((uint32_t*)self)[0x6f] = (uint32_t)(param1[1] >> 7);
    ((uint32_t*)self)[0x73] = (param1[1] & 0x7f) >> 6;
    ((uint32_t*)self)[0x74] = (param1[1] & 0x3f) >> 5;
    param1[1] = param1[1] & 0xef;
    ((unsigned int*)self)[0x76] = 8;
    v1 = param1[1] & 0xf;
    if (8 <= v1)
        v1 = 8;
    ((uint32_t*)self)[0x75] = v1;
    ((uint32_t*)self)[0x77] = (uint32_t)param1[2];
    ((uint32_t*)self)[0x78] = (uint32_t)param1[3];
    dependency_CCanRenaulKoleosBaogu_Temp2Str(self, 1);
    dependency_CCanRenaulKoleosBaogu_Temp2Str(self, 0);
    ((uint32_t*)self)[0x69] = (param1[4] & 0x7f) >> 6;
    v1 = (param1[4] & 0xf) >> 2;
    if (v1) {
        if (v1 != 2) {
            ((unsigned int*)self)[0x8a] = 0;
            ((unsigned int*)self)[0x8b] = 0;
        } else {
            ((unsigned int*)self)[0x8b] = 1;
        }
    } else {
        ((unsigned int*)self)[0x8a] = 1;
    }
    ((uint32_t*)self)[0x65] = (param1[4] & 3) >> 1;
    param1[4] = param1[4] & 0xfe;
    if (!std::memcmp((void*)((uintptr_t)self + 0xf18), param1, 5))
        return;
    std::memcpy((void*)((uintptr_t)self + 0xf18), param1, 5);
    dependency_CCan_HandleAC(self);
    return;
}
// 0x1c36a0 CCanTaTaLz::DealAC
extern "C" void climate_CCanTaTaLz_DealAC([[maybe_unused]] void* self,
                                          [[maybe_unused]] uint8_t* param1) {
    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[0x62] = (uint32_t)(*param1 >> 7);
    ((uint32_t*)self)[99] = (*param1 & 0x7f) >> 6;
    ((uint32_t*)self)[100] = (*param1 & 0x3f) >> 5;
    ((uint32_t*)self)[0x66] = (*param1 & 0x1f) >> 4;
    ((uint32_t*)self)[0x67] = (*param1 & 7) >> 2;
    ((uint32_t*)self)[0x6c] = (*param1 & 3) >> 1;
    ((uint32_t*)self)[0x69] = *param1 & 1;
    ((uint32_t*)self)[0x6f] = (uint32_t)(param1[1] >> 7);
    ((uint32_t*)self)[0x73] = (param1[1] & 0x7f) >> 6;
    ((uint32_t*)self)[0x74] = (param1[1] & 0x3f) >> 5;
    ((uint32_t*)self)[0x75] = param1[1] & 7;
    ((uint32_t*)self)[0x77] = (uint32_t)param1[2];
    ((uint32_t*)self)[0x78] = (uint32_t)param1[3];
    ((uint32_t*)self)[0x6d] = (param1[4] & 3) >> 1;
    ((int32_t*)self)[0x84] = 1 - (param1[4] & 1);
    dependency_CCanTaTaLz_Temp2Str(self, 1, param1[4] & 1);
    dependency_CCanTaTaLz_Temp2Str(self, 0, param1[4] & 1);
    if (std::memcmp(param1, (void*)((uintptr_t)self + 0xf51), 5)) {
        std::memcpy((void*)((uintptr_t)self + 0xf51), param1, 5);
        dependency_CCan_HandleAC(self);
        return;
    }
    return;
}
// 0x1c3cd4 CCanBmwRzc::Deal_AC
extern "C" void climate_CCanBmwRzc_Deal_AC([[maybe_unused]] void* self,
                                           [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] unsigned int v2;

    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[0x62] = (uint32_t)(*param1 >> 7);
    ((uint32_t*)self)[99] = (*param1 & 0x7f) >> 6;
    ((uint32_t*)self)[100] = (*param1 & 0x3f) >> 5;
    if (*param1 & 0x10)
        v2 = 3;
    else {
        v2 = (*param1 & 8) ? 1 : 0;
        ;
    }
    ((unsigned int*)self)[0x66] = v2;
    ((uint32_t*)self)[0x67] = (*param1 & 7) >> 2;
    ((uint32_t*)self)[0x68] = (*param1 & 3) >> 1;
    ((uint32_t*)self)[0x6a] = *param1 & 1;
    ((uint32_t*)self)[0x72] = (uint32_t)(param1[1] >> 7);
    ((uint32_t*)self)[0x73] = (param1[1] & 0x7f) >> 6;
    ((uint32_t*)self)[0x74] = (param1[1] & 0x3f) >> 5;
    v1 = param1[1];
    param1[1] = v1 & 0xef;
    ((uint32_t*)self)[0x75] = v1 & 7;
    ((uint32_t*)self)[0x77] = (uint32_t)param1[2];
    ((uint32_t*)self)[0x78] = (uint32_t)param1[3];
    dependency_CCanBmwRzc_Temp2Str(self, 1);
    dependency_CCanBmwRzc_Temp2Str(self, 0);
    ((uint32_t*)self)[0x65] = (uint32_t)(param1[4] >> 7);
    ((uint32_t*)self)[0x79] = (param1[4] & 0x3f) >> 4;
    ((uint32_t*)self)[0x7a] = param1[4] & 3;
    if ((std::memcmp((void*)((uintptr_t)self + 0xf28), param1, 5)) &&
        (std::memcpy((void*)((uintptr_t)self + 0xf28), param1, 5),
         (int32_t)((uint32_t)v1 << 0x1b) <= -1)) {
        dependency_CCan_HandleAC(self);
        return;
    }
    return;
}
// 0x1c4be4 CCanInfinitiWc::DealAC
extern "C" void climate_CCanInfinitiWc_DealAC([[maybe_unused]] void* self,
                                              [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] uint8_t v2;
    [[maybe_unused]] uint8_t* v3;

    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((uint8_t**)self)[0x246] = param1;
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[0x62] = (*param1 & 0x7f) >> 6;
    ((uint32_t*)self)[0x8f] = (*param1 & 0x1f) >> 4;
    *param1 = *param1 & 0xef;
    if (*((uint8_t**)self)[0x246] & 8)
        ((unsigned int*)self)[0x66] = 1;
    ((uint32_t*)self)[0x7a] = *param1 & 7;
    ((uint8_t**)self)[0x246] = &param1[1];
    param1[1] = param1[1] & 0x7f;
    v3 = ((uint8_t**)self)[0x246];
    ((uint32_t*)self)[99] = (*v3 & 0x7f) >> 6;
    v1 = (param1[1] & 0x1f) >> 3;
    if (v1 != 1) {
        if (v1 == 2)
            ((unsigned int*)self)[0x65] = 1;
    } else {
        ((unsigned int*)self)[100] = 1;
    }
    ((uint32_t*)self)[0x67] = (*v3 & 7) >> 2;
    ((uint32_t*)self)[0x6a] = (*v3 & 3) >> 1;
    ((uint32_t*)self)[0xa0] = *v3 & 1;
    *v3 = *v3 & 0xfe;
    ((uint8_t**)self)[0x246] = &param1[2];
    param1[2] = param1[2] & 0x7f;
    *((uint8_t**)self)[0x246] = *((uint8_t**)self)[0x246] & 0xbf;
    ((uint32_t*)self)[0x69] = (*((uint8_t**)self)[0x246] & 0x3f) >> 5;
    ((uint32_t*)self)[0x6c] = (*((uint8_t**)self)[0x246] & 0x1f) >> 4;
    ((uint32_t*)self)[0x79] = param1[2] & 7;
    v2 = param1[3];
    if ((climateCache_25bfd4 != v2) && (climateCache_25bfd4 = v2, v2))
        dependency_CCan_GotoWin(self, 0xd1);
    v2 = param1[4];
    param1[3] = 0;
    ((unsigned int*)self)[0x99] = 1;
    v2 >>= 4;
    if (v2 != 3) {
        if (v2 == 5) {
            ((unsigned int*)self)[0x97] = 1;
            goto label_1c4d06;
        }
        if (v2 != 6) {
            if (v2 == 0xc) {
                ((unsigned int*)self)[0x98] = 1;
                ((unsigned int*)self)[0x9e] = 1;
            }
        } else {
            ((unsigned int*)self)[0x97] = 1;
        }
    } else {
    label_1c4d06:
        ((unsigned int*)self)[0x98] = 1;
    }
    v2 = param1[4] & 0xf;
    if (v2 != 3) {
        if (v2 != 5) {
            if (v2 != 6) {
                if (v2 == 0xc) {
                    ((unsigned int*)self)[0x74] = 1;
                    ((unsigned int*)self)[0x6f] = 1;
                }
            } else {
                ((unsigned int*)self)[0x73] = 1;
            }
            goto label_1c4d5a;
        }
        ((unsigned int*)self)[0x73] = 1;
    }
    ((unsigned int*)self)[0x74] = 1;
label_1c4d5a:
    ((uint32_t*)self)[0x75] = param1[5] & 7;
    ((uint32_t*)self)[0x77] = (uint32_t)param1[6];
    ((uint32_t*)self)[0x78] = (uint32_t)param1[7];
    dependency_CCanInfinitiWc_Temp2Str(self, 0);
    dependency_CCanInfinitiWc_Temp2Str(self, 1);
    if (std::memcmp((void*)((uintptr_t)self + 0xf48), param1, 8)) {
        std::memcpy((void*)((uintptr_t)self + 0xf48), param1, 8);
        dependency_CCan_HandleAC(self);
        return;
    }
    return;
}
// 0x1c52b0 CCanSubuarRzc::DealAC
extern "C" void climate_CCanSubuarRzc_DealAC([[maybe_unused]] void* self,
                                             [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] unsigned int v2;

    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[0x62] = (uint32_t)(*param1 >> 7);
    ((uint32_t*)self)[99] = (*param1 & 0x7f) >> 6;
    ((uint32_t*)self)[100] = (*param1 & 0x3f) >> 5;
    if (*param1 & 0x10)
        v2 = 3;
    else {
        v2 = (*param1 & 8) ? 1 : 0;
        ;
    }
    ((unsigned int*)self)[0x66] = v2;
    ((uint32_t*)self)[0x67] = (*param1 & 7) >> 2;
    ((uint32_t*)self)[0x6b] = (*param1 & 3) >> 1;
    ((uint32_t*)self)[0x72] = (uint32_t)(param1[1] >> 7);
    ((uint32_t*)self)[0x73] = (param1[1] & 0x7f) >> 6;
    ((uint32_t*)self)[0x74] = (param1[1] & 0x3f) >> 5;
    v1 = param1[1];
    param1[1] = v1 & 0xef;
    ((uint32_t*)self)[0x75] = v1 & 0xf;
    ((uint32_t*)self)[0x77] = (uint32_t)param1[2];
    ((uint32_t*)self)[0x78] = (uint32_t)param1[3];
    dependency_CCanSubuarRzc_Temp2Str(self, 1);
    dependency_CCanSubuarRzc_Temp2Str(self, 0);
    ((uint32_t*)self)[0x6c] = (uint32_t)(param1[4] >> 7);
    ((uint32_t*)self)[0x69] = (param1[4] & 0x7f) >> 6;
    param1[4] = param1[4] & 0xfe;
    ((uint32_t*)self)[0x79] = (uint32_t)(param1[5] >> 4);
    ((uint32_t*)self)[0x7a] = param1[5] & 0xf;
    if (!std::memcmp((void*)((uintptr_t)self + 0xf59), param1, 6))
        return;
    std::memcpy((void*)((uintptr_t)self + 0xf59), param1, 6);
    dependency_CCan_HandleAC(self);
    return;
}
// 0x1c5f58 CCanOpelAntaraOd::DealAC
extern "C" void climate_CCanOpelAntaraOd_DealAC([[maybe_unused]] void* self,
                                                [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] uint8_t v1;

    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[99] = (*param1 & 0x7f) >> 6;
    ((uint32_t*)self)[100] = (*param1 & 0x1f) >> 4;
    ((uint32_t*)self)[0x66] = (*param1 & 0xf) >> 3;
    ((uint32_t*)self)[0x69] = (*param1 & 3) >> 1;
    v1 = param1[1];
    if (v1 != 1) {
        if (v1 != 2) {
            if (v1 != 3) {
                if (v1 != 4) {
                    if (v1 == 5)
                        ((unsigned int*)self)[0x6f] = 1;
                    goto label_1c5fca;
                }
                ((unsigned int*)self)[0x6f] = 1;
            }
        } else {
            ((unsigned int*)self)[0x72] = 1;
        }
        ((unsigned int*)self)[0x74] = 1;
    } else {
        ((unsigned int*)self)[0x72] = 1;
    }
label_1c5fca:
    v1 = param1[2];
    ((uint32_t*)self)[0x75] = v1 & 0xf;
    if (9 <= (v1 & 0xf))
        ((unsigned int*)self)[0x75] = 8;
    ((uint32_t*)self)[0x77] = (uint32_t)param1[3];
    ((uint32_t*)self)[0x78] = (uint32_t)param1[4];
    dependency_CCanOpelAntaraOd_Temp2Str(self, 1);
    dependency_CCanOpelAntaraOd_Temp2Str(self, 0);
    if ((std::memcmp((void*)((uintptr_t)self + 0xf5e), param1, 5)) &&
        (std::memcpy((void*)((uintptr_t)self + 0xf5e), param1, 5), ((int32_t*)self)[0x75])) {
        dependency_CCan_HandleAC(self);
        return;
    }
    return;
}
// 0x1c6a34 CCanSaicAllWc::DealAC
extern "C" void climate_CCanSaicAllWc_DealAC([[maybe_unused]] void* self,
                                             [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] int32_t v3;

    std::memset((void*)((uintptr_t)self + 0x450), 0, 0x10);
    if (0xc <= ((int32_t*)self)[0x3bf]) {
        ((unsigned int*)self)[0x114] = 1;
        ((unsigned int*)self)[0x115] = 1;
        v2 = param1[0xb];
        if (v2 && v2 != 0xff)
            v3 = v2 * 5 + -400;
        else {
            v3 = -1000;
        }
        ((int32_t*)self)[0x116] = v3;
    }
    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((uint8_t**)self)[0x246] = param1;
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[0x62] = (*param1 & 0x7f) >> 6;
    ((uint32_t*)self)[0x66] = (*param1 & 0xf) >> 3;
    ((uint32_t*)self)[0x67] = (*param1 & 7) >> 2;
    ((uint8_t**)self)[0x246] = &param1[1];
    ((uint32_t*)self)[99] = (param1[1] & 0x7f) >> 6;
    v2 = (param1[1] & 0x3f) >> 4;
    if (v2 != 2)
        ((uint32_t*)self)[100] = (uint32_t)(v2 == 1);
    else {
        ((unsigned int*)self)[0x65] = 1;
    }
    ((uint32_t*)self)[0x6d] = (param1[1] & 3) >> 1;
    ((uint8_t**)self)[0x246] = &param1[2];
    ((uint32_t*)self)[0x69] = (param1[2] & 0x3f) >> 5;
    ((uint32_t*)self)[0x6c] = (param1[2] & 0x1f) >> 4;
    ((uint32_t*)self)[0x7a] = (param1[2] & 0xf) >> 2;
    ((uint32_t*)self)[0x79] = param1[2] & 3;
    v1 = param1[4];
    if (v1 != 2) {
        if (v1 == 3) {
        label_1c6b6c:
            ((unsigned int*)self)[0x74] = 1;
            goto label_1c6b7a;
        }
        if (v1 != 5) {
            if (v1 != 6) {
                if (v1 != 0xc) {
                    if (v1 != 0xd) {
                        if (v1 != 0xe) {
                            if (v1 == 1)
                                ((unsigned int*)self)[0x95] = 1;
                            goto label_1c6b7a;
                        }
                        ((unsigned int*)self)[0x73] = 1;
                        ((unsigned int*)self)[0x6f] = 1;
                        goto label_1c6b6c;
                    }
                    ((unsigned int*)self)[0x73] = 1;
                } else {
                    ((unsigned int*)self)[0x74] = 1;
                }
                goto label_1c6b4c;
            }
        } else {
            ((unsigned int*)self)[0x74] = 1;
        }
        ((unsigned int*)self)[0x73] = 1;
    } else {
    label_1c6b4c:
        ((unsigned int*)self)[0x6f] = 1;
    }
label_1c6b7a:
    ((uint32_t*)self)[0x75] = param1[5] & 0xf;
    ((unsigned int*)self)[0x76] = 8;
    if (dependency_CCan_GetCanSubType(self) == 0xf)
        ((unsigned int*)self)[0x76] = 0xb;
    if (((int32_t*)self)[0x75] == 0xf)
        ((unsigned int*)self)[0x87] = 1;
    ((uint32_t*)self)[0x77] = (uint32_t)param1[6];
    ((uint32_t*)self)[0x78] = (uint32_t)param1[7];
    dependency_CCanSaicAllWc_Temp2Str(self, 0);
    dependency_CCanSaicAllWc_Temp2Str(self, 1);
    if (!std::memcmp((void*)((uintptr_t)self + 0x117b), param1, 8))
        return;
    std::memcpy((void*)((uintptr_t)self + 0x117b), param1, 8);
    dependency_CCan_HandleAC(self);
    return;
}
// 0x1c7ba0 CCanTeanaOld5Xc::DealAC
extern "C" void climate_CCanTeanaOld5Xc_DealAC([[maybe_unused]] void* self,
                                               [[maybe_unused]] uint8_t* param1) {
    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[0x62] = (uint32_t)(*param1 >> 7);
    ((uint32_t*)self)[99] = (*param1 & 0x7f) >> 6;
    ((uint32_t*)self)[100] = (*param1 & 0x3f) >> 5;
    ((uint32_t*)self)[0x66] = (*param1 & 0x1f) >> 4;
    ((uint32_t*)self)[0x67] = (*param1 & 7) >> 2;
    ((uint32_t*)self)[0x68] = (*param1 & 3) >> 1;
    ((uint32_t*)self)[0x6a] = *param1 & 1;
    ((uint32_t*)self)[0x72] = (uint32_t)(param1[1] >> 7);
    ((uint32_t*)self)[0x73] = (param1[1] & 0x7f) >> 6;
    ((uint32_t*)self)[0x74] = (param1[1] & 0x3f) >> 5;
    ((uint32_t*)self)[0x75] = param1[1] & 7;
    ((uint32_t*)self)[0x77] = (uint32_t)param1[2];
    ((uint32_t*)self)[0x78] = (uint32_t)param1[3];
    dependency_CCanTeanaOld5Xc_Temp2Str(self, 1);
    dependency_CCanTeanaOld5Xc_Temp2Str(self, 0);
    ((uint32_t*)self)[0x6c] = (uint32_t)(param1[4] >> 7);
    ((uint32_t*)self)[0x69] = (param1[4] & 0x7f) >> 6;
    if (std::memcmp((void*)((uintptr_t)self + 0xfd1), param1, 5)) {
        std::memcpy((void*)((uintptr_t)self + 0xfd1), param1, 5);
        dependency_CCan_HandleAC(self);
        return;
    }
    return;
}
// 0x1c8bb4 CCanFordXc::DealAC
extern "C" void climate_CCanFordXc_DealAC([[maybe_unused]] void* self,
                                          [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] int32_t v2;
    [[maybe_unused]] uint32_t v3;
    [[maybe_unused]] bool v4;

    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[0x62] = (uint32_t)(*param1 >> 7);
    ((uint32_t*)self)[99] = (*param1 & 0x7f) >> 6;
    ((uint32_t*)self)[0x67] = (*param1 & 0x3f) >> 5;
    ((uint32_t*)self)[0x66] = (*param1 & 0x1f) >> 4;
    ((uint32_t*)self)[100] = (*param1 & 7) >> 2;
    ((uint32_t*)self)[0x69] = (*param1 & 3) >> 1;
    ((uint32_t*)self)[0x6c] = *param1 & 1;
    ((uint32_t*)self)[0x68] = (uint32_t)(param1[1] >> 7);
    ((uint32_t*)self)[0x6b] = (param1[1] & 0x7f) >> 6;
    ((uint32_t*)self)[0x9d] = (param1[1] & 0x3f) >> 5;
    ((uint32_t*)self)[0x87] = (param1[1] & 0x1f) >> 4;
    ((uint32_t*)self)[0x75] = param1[1] & 0xf;
    ((unsigned int*)self)[0x76] = 8;
    ((uint32_t*)self)[0x95] = (uint32_t)(param1[2] >> 7);
    ((uint32_t*)self)[0x72] = (param1[2] & 0x7f) >> 6;
    ((uint32_t*)self)[0x74] = (param1[2] & 0x3f) >> 5;
    ((uint32_t*)self)[0x73] = (param1[2] & 0x1f) >> 4;
    ((uint32_t*)self)[0xa7] = (param1[2] & 0xf) >> 3;
    ((int32_t*)self)[0x84] = 1 - (param1[2] & 1);
    ((uint32_t*)self)[0x77] = (uint32_t)param1[3];
    ((uint32_t*)self)[0x78] = (uint32_t)param1[4];
    dependency_CCanFordXc_Temp2Str(self, 1);
    dependency_CCanFordXc_Temp2Str(self, 0);
    v1 = param1[5];
    if (v1 & 2) {
        ((uint32_t*)self)[0x9b] = (uint32_t)(v1 >> 5);
        ((unsigned int*)self)[0x79] = 0;
    } else {
        ((uint32_t*)self)[0x79] = (uint32_t)(v1 >> 5);
        ((uint32_t*)self)[0x9b] = v1 & 2;
    }
    v1 = param1[5];
    v4 = (v1 & 1) == 0;
    if (v4)
        ((uint32_t*)self)[0x9c] = v1 & 1;
    v3 = (int32_t)v1 >> 2 & 7;
    if (v4)
        ((uint32_t*)self)[0x7a] = v3;
    else {
        ((uint32_t*)self)[0x9c] = v3;
        ((unsigned int*)self)[0x7a] = 0;
    }
    ((unsigned int*)self)[0x114] = 1;
    v2 = 1 - ((int32_t*)self)[0x84];
    ((unsigned int*)self)[0x115] = 1;
    ((int32_t*)self)[0x117] = v2;
    v1 = param1[6];
    ((int32_t*)self)[0x116] = (int32_t)(int8_t)v1;
    v2 = (v2) ? 10 : 5;
    ;
    ((int32_t*)self)[0x116] = v2 * (int8_t)v1 + -400;
    __android_log_print(3, "[lgb]CanNative", "m_OutTemp.Val = %d", ((uint32_t*)self)[0x116]);
    if (!std::memcmp((void*)((uintptr_t)self + 0x10f8), param1, 6))
        return;
    std::memcpy((void*)((uintptr_t)self + 0x10f8), param1, 6);
    dependency_CCan_HandleAC(self);
    return;
}
// 0x1c9cb4 CCanVolvoOd::DealAC
extern "C" void climate_CCanVolvoOd_DealAC([[maybe_unused]] void* self,
                                           [[maybe_unused]] uint8_t* param1) {
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[0x62] = (uint32_t)(*param1 >> 7);
    ((uint32_t*)self)[99] = (*param1 & 0x7f) >> 6;
    ((uint32_t*)self)[100] = (*param1 & 0x3f) >> 5;
    ((uint32_t*)self)[0x66] = (*param1 & 0xf) >> 3;
    ((uint32_t*)self)[0x67] = (*param1 & 7) >> 2;
    ((uint32_t*)self)[0x68] = (*param1 & 3) >> 1;
    ((uint32_t*)self)[0x69] = *param1 & 1;
    ((uint32_t*)self)[0x72] = (uint32_t)(param1[1] >> 7);
    ((uint32_t*)self)[0x73] = (param1[1] & 0x7f) >> 6;
    ((uint32_t*)self)[0x74] = (param1[1] & 0x3f) >> 5;
    ((uint32_t*)self)[0x75] = param1[1] & 0xf;
    ((uint32_t*)self)[0x77] = (uint32_t)param1[2];
    ((uint32_t*)self)[0x78] = (uint32_t)param1[3];
    ((uint32_t*)self)[0x6b] = (param1[4] & 7) >> 2;
    dependency_CCanVolvoOd_Temp2Str(self, 1);
    dependency_CCanVolvoOd_Temp2Str(self, 0);
    if (std::memcmp((void*)((uintptr_t)self + 0xf19), param1, 5)) {
        std::memcpy((void*)((uintptr_t)self + 0xf19), param1, 5);
        dependency_CCan_HandleAC(self);
        return;
    }
    return;
}
// 0x1cad50 CCanNissanQuestOd::DealAC
extern "C" void climate_CCanNissanQuestOd_DealAC([[maybe_unused]] void* self,
                                                 [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint32_t v2;

    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[99] = (*param1 & 0x7f) >> 6;
    v2 = (*param1 & 0x3f) >> 4;
    if (v2 != 1) {
        if (v2 == 2)
            ((unsigned int*)self)[0x65] = 1;
    } else {
        ((unsigned int*)self)[100] = 1;
    }
    ((uint32_t*)self)[0x66] = (*param1 & 0xf) >> 3;
    ((uint32_t*)self)[0x67] = (*param1 & 7) >> 2;
    ((uint32_t*)self)[0x69] = (*param1 & 3) >> 1;
    ((uint32_t*)self)[0x6c] = *param1 & 1;
    v1 = param1[1];
    if (v1 != 1) {
        if (v1 != 2) {
            if (v1 != 3) {
                if (v1 != 4) {
                    if (v1 == 5)
                        ((unsigned int*)self)[0x6f] = 1;
                    goto label_1cadee;
                }
                ((unsigned int*)self)[0x6f] = 1;
            }
        } else {
            ((unsigned int*)self)[0x73] = 1;
        }
        ((unsigned int*)self)[0x74] = 1;
    } else {
        ((unsigned int*)self)[0x73] = 1;
    }
label_1cadee:
    ((uint32_t*)self)[0x75] = param1[2] & 0xf;
    ((uint32_t*)self)[0x77] = (uint32_t)param1[3];
    ((uint32_t*)self)[0x78] = (uint32_t)param1[4];
    dependency_CCanNissanQuestOd_Temp2Str(self, 1);
    dependency_CCanNissanQuestOd_Temp2Str(self, 0);
    if (std::memcmp((void*)((uintptr_t)self + 0xf3c), param1, 5)) {
        std::memcpy((void*)((uintptr_t)self + 0xf3c), param1, 5);
        dependency_CCan_HandleAC(self);
        return;
    }
    return;
}
// 0x1cb718 CCanLexushLz::DealAC
extern "C" unsigned int climate_CCanLexushLz_DealAC([[maybe_unused]] void* self,
                                                    [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] uint8_t v1;

    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[0x62] = (uint32_t)(*param1 >> 7);
    ((uint32_t*)self)[99] = (*param1 & 0x7f) >> 6;
    ((uint32_t*)self)[100] = (*param1 & 0x3f) >> 5;
    ((uint32_t*)self)[0x9a] = (*param1 & 0x1f) >> 4;
    ((uint32_t*)self)[0x66] = (*param1 & 0xf) >> 3;
    ((uint32_t*)self)[0x67] = (*param1 & 7) >> 2;
    ((uint32_t*)self)[0x68] = (*param1 & 3) >> 1;
    ((uint32_t*)self)[0x6c] = *param1 & 1;
    ((uint32_t*)self)[0x6f] = (uint32_t)(param1[1] >> 7);
    ((uint32_t*)self)[0x73] = (param1[1] & 0x7f) >> 6;
    ((uint32_t*)self)[0x74] = (param1[1] & 0x3f) >> 5;
    v1 = param1[1];
    param1[1] = v1 & 0xef;
    ((uint32_t*)self)[0x75] = v1 & 7;
    ((uint32_t*)self)[0x77] = (uint32_t)param1[2];
    ((uint32_t*)self)[0x78] = (uint32_t)param1[3];
    ((uint32_t*)self)[0x8c] = (uint32_t)(param1[4] >> 7);
    ((uint32_t*)self)[0x69] = (param1[4] & 0x7f) >> 6;
    ((uint32_t*)self)[0x65] = (param1[4] & 0x3f) >> 5;
    ((uint32_t*)self)[0x88] = (param1[4] & 0x1f) >> 4;
    ((uint32_t*)self)[0x8d] = (param1[4] & 0xf) >> 3;
    ((uint32_t*)self)[0x6a] = (param1[4] & 7) >> 2;
    v1 = param1[4];
    param1[4] = v1 & 0xf9;
    dependency_CCanLexushLz_Temp2Str(self, 1, v1 & 1);
    dependency_CCanLexushLz_Temp2Str(self, 0, param1[4] & 1);
    ((int32_t*)self)[0x84] = 1 - (param1[4] & 1);
    param1[4] = param1[4] & 0xfe;
    ((uint32_t*)self)[0x90] = (uint32_t)param1[5];
    param1[5] = 0;
    ((uint32_t*)self)[0x8f] = (uint32_t)(param1[6] >> 7);
    ((uint32_t*)self)[0xa3] = (param1[6] & 0x7f) >> 6;
    ((uint32_t*)self)[0xa4] = (param1[6] & 0x3f) >> 5;
    ((uint32_t*)self)[0xa0] = (param1[6] & 0x1f) >> 4;
    ((uint32_t*)self)[0xa1] = param1[6] & 0xf;
    param1[6] = 0;
    ((uint32_t*)self)[0xa9] = (uint32_t)param1[7];
    param1[7] = 0;
    ((uint32_t*)self)[0x96] = (uint32_t)(param1[8] >> 7);
    ((uint32_t*)self)[0x97] = (param1[8] & 0x7f) >> 6;
    ((uint32_t*)self)[0x98] = (param1[8] & 0x3f) >> 5;
    ((uint32_t*)self)[0x6d] = (param1[8] & 0x1f) >> 4;
    ((uint32_t*)self)[0x8a] = (param1[8] & 0xf) >> 3;
    ((uint32_t*)self)[0x8b] = (param1[8] & 7) >> 2;
    if (dependency_CCan_GetCanSubType(self) != 3)
        param1[8] = param1[8] & 0x1f;
    dependency_CCanLexushLz_Temp2RStr(self, 1, 1 - ((int32_t*)self)[0x84]);
    dependency_CCanLexushLz_Temp2RStr(self, 0, 1 - ((int32_t*)self)[0x84]);
    if (!std::memcmp(param1, (void*)((uintptr_t)self + 0x1085), 9))
        return 0;
    std::memcpy((void*)((uintptr_t)self + 0x1085), param1, 9);
    dependency_CCan_HandleAC(self);
    return 0;
}
// 0x1cc194 CCanOpelWc::DealAC
extern "C" void climate_CCanOpelWc_DealAC([[maybe_unused]] void* self,
                                          [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] uint32_t v3;
    [[maybe_unused]] int32_t v4;

    std::memset((void*)((uintptr_t)self + 0x450), 0, 0x10);
    ((unsigned int*)self)[0x114] = 1;
    ((unsigned int*)self)[0x115] = 1;
    v3 = param1[0xb];
    v2 = 1 - v3;
    if (2 <= v3)
        v2 = 0;
    if (v3 == 0xff)
        v2 |= 1;
    if (v2)
        v4 = -1000;
    else {
        v4 = v3 * 5 + -400;
    }
    ((int32_t*)self)[0x116] = v4;
    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((uint8_t**)self)[0x246] = param1;
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[0x62] = (*param1 & 0x7f) >> 6;
    ((uint32_t*)self)[0x6b] = (*param1 & 0x3f) >> 5;
    ((uint32_t*)self)[0x66] = (*param1 & 0xf) >> 3;
    ((uint32_t*)self)[0x67] = (*param1 & 7) >> 2;
    ((uint8_t**)self)[0x246] = &param1[1];
    ((uint32_t*)self)[99] = (param1[1] & 0x7f) >> 6;
    ((uint32_t*)self)[100] = (param1[1] & 0x1f) >> 4;
    ((uint8_t**)self)[0x246] = &param1[2];
    ((uint32_t*)self)[0x69] = (param1[2] & 0x3f) >> 5;
    ((uint32_t*)self)[0x6c] = (param1[2] & 0x1f) >> 4;
    ((uint32_t*)self)[0x7a] = (param1[2] & 0xf) >> 2;
    ((uint32_t*)self)[0x79] = param1[2] & 3;
    ((uint8_t**)self)[0x246] = &param1[3];
    ((uint32_t*)self)[0x9d] = (param1[3] & 0x1f) >> 4;
    ((uint32_t*)self)[0x85] = param1[3] & 3;
    v1 = param1[4];
    if (v1 == 1) {
        ((unsigned int*)self)[0x95] = 1;
        goto label_1cc2cc;
    }
    if (v1 == 2) {
        ((unsigned int*)self)[0x6c] = 1;
        goto label_1cc2cc;
    }
    if (v1 != 3) {
        if (v1 != 5) {
            if (v1 != 6) {
                if (v1 == 0xb) {
                    ((unsigned int*)self)[0x6f] = 1;
                    goto label_1cc2cc;
                }
                if (v1 == 0xc) {
                    ((unsigned int*)self)[0x6f] = 1;
                    goto label_1cc2c8;
                }
                if (v1 != 0xd) {
                    if (v1 != 0xe)
                        goto label_1cc2cc;
                    ((unsigned int*)self)[0x6f] = 1;
                    goto label_1cc2c4;
                }
                ((unsigned int*)self)[0x6f] = 1;
            }
            ((unsigned int*)self)[0x73] = 1;
            goto label_1cc2cc;
        }
    label_1cc2c4:
        ((unsigned int*)self)[0x73] = 1;
    }
label_1cc2c8:
    ((unsigned int*)self)[0x74] = 1;
label_1cc2cc:
    ((uint32_t*)self)[0x75] = param1[5] & 0xf;
    ((uint32_t*)self)[0x77] = (uint32_t)param1[6];
    ((uint32_t*)self)[0x78] = (uint32_t)param1[7];
    dependency_CCanOpelWc_Temp2Str(self, 0);
    dependency_CCanOpelWc_Temp2Str(self, 1);
    if (!std::memcmp((void*)((uintptr_t)self + 0xfd5), param1, 8))
        return;
    std::memcpy((void*)((uintptr_t)self + 0xfd5), param1, 8);
    dependency_CCan_HandleAC(self);
    return;
}
// 0x1cc894 CCanFordEdgeExplorerWc::DealAC
extern "C" void climate_CCanFordEdgeExplorerWc_DealAC([[maybe_unused]] void* self,
                                                      [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] uint8_t v1;

    std::memset((void*)((uintptr_t)self + 0x450), 0, 0x10);
    if (0xc <= ((int32_t*)self)[0x3bf]) {
        ((unsigned int*)self)[0x114] = 1;
        ((unsigned int*)self)[0x115] = 1;
        v1 = param1[0xb];
        ((unsigned int*)self)[0x117] = 0;
        ((int32_t*)self)[0x116] = (uint32_t)v1 * 5 + -400;
    }
    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((uint8_t**)self)[0x246] = param1;
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[0x62] = (*param1 & 0x7f) >> 6;
    v1 = *param1;
    ((uint8_t**)self)[0x246] = &param1[1];
    ((int32_t*)self)[0x84] = ((int32_t)((uint32_t)v1 << 0x1d) >> 0x1f) + 1;
    ((uint32_t*)self)[0x6b] = (param1[1] & 0x7f) >> 6;
    ((uint32_t*)self)[100] = (param1[1] & 0x1f) >> 4;
    if (param1[1] & 8)
        ((unsigned int*)self)[0x66] = 1;
    ((uint32_t*)self)[0x67] = (param1[1] & 7) >> 2;
    param1[1] = param1[1] & 0xfd;
    ((uint32_t*)self)[99] = *((uint8_t**)self)[0x246] & 1;
    ((uint8_t**)self)[0x246] = &param1[2];
    ((uint32_t*)self)[0x9d] = (uint32_t)(param1[2] >> 7);
    ((uint32_t*)self)[0x69] = (param1[2] & 0x3f) >> 5;
    ((uint32_t*)self)[0x6c] = (param1[2] & 0x1f) >> 4;
    ((uint32_t*)self)[0x7a] = (param1[2] & 0xf) >> 2;
    ((uint32_t*)self)[0x79] = param1[2] & 3;
    ((uint32_t*)self)[0x9c] = (param1[3] & 0xf) >> 2;
    ((uint32_t*)self)[0x9b] = param1[3] & 3;
    v1 = param1[4];
    if (v1 != 1) {
        if (v1 != 2) {
            if (v1 != 3) {
                if (v1 == 4) {
                    ((unsigned int*)self)[0x74] = 1;
                    ((unsigned int*)self)[0x6f] = 1;
                }
                goto label_1cc9c0;
            }
        } else {
            ((unsigned int*)self)[0x73] = 1;
        }
        ((unsigned int*)self)[0x74] = 1;
    } else {
        ((unsigned int*)self)[0x73] = 1;
    }
label_1cc9c0:
    ((uint32_t*)self)[0x75] = param1[5] & 0xf;
    ((uint32_t*)self)[0x77] = (uint32_t)param1[6];
    ((uint32_t*)self)[0x78] = (uint32_t)param1[7];
    dependency_CCanFordEdgeExplorerWc_Temp2Str(self, 0);
    dependency_CCanFordEdgeExplorerWc_Temp2Str(self, 1);
    ((uint8_t**)self)[0x246] = &param1[8];
    ((uint32_t*)self)[0x6a] = (uint32_t)(param1[8] >> 7);
    ((uint32_t*)self)[0x8f] = (param1[8] & 0x7f) >> 6;
    ((uint32_t*)self)[0xa1] = (uint32_t)param1[9];
    ((uint32_t*)self)[0x90] = (uint32_t)param1[10];
    dependency_CCanFordEdgeExplorerWc_Temp2Str(self, 2);
    if (std::memcmp((void*)((uintptr_t)self + 0xf18), param1, 8)) {
        std::memcpy((void*)((uintptr_t)self + 0xf18), param1, 8);
        dependency_CCan_HandleAC(self);
        return;
    }
    return;
}
// 0x1cd234 CCanToyotaXfy::DealAC
extern "C" void climate_CCanToyotaXfy_DealAC([[maybe_unused]] void* self,
                                             [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] int32_t v2;

    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[0x77] = (uint32_t)*param1;
    ((uint32_t*)self)[0x78] = (uint32_t)param1[1];
    dependency_CCanToyotaXfy_Temp2Str(self, 1);
    dependency_CCanToyotaXfy_Temp2Str(self, 0);
    ((uint32_t*)self)[0x75] = param1[2] & 0xf;
    v1 = param1[2] >> 4;
    if (v1 != 1) {
        if (v1 != 2) {
            if (v1 != 3) {
                if (v1 != 4) {
                    if (v1 != 5) {
                        if (v1 == 6)
                            goto label_1cd2b4;
                        if (v1 != 7)
                            goto label_1cd2b8;
                        ((unsigned int*)self)[0x74] = 1;
                    }
                    ((unsigned int*)self)[0x73] = 1;
                } else {
                    ((unsigned int*)self)[0x74] = 1;
                }
            label_1cd2b4:
                ((unsigned int*)self)[0x6f] = 1;
                goto label_1cd2b8;
            }
        } else {
            ((unsigned int*)self)[0x73] = 1;
        }
        ((unsigned int*)self)[0x74] = 1;
    } else {
        ((unsigned int*)self)[0x73] = 1;
    }
label_1cd2b8:
    ((uint32_t*)self)[0x79] = param1[3] & 3;
    ((uint32_t*)self)[0x6a] = (param1[3] & 7) >> 2;
    ((uint32_t*)self)[0x6c] = (param1[3] & 0xf) >> 3;
    ((uint32_t*)self)[0x7a] = (param1[3] & 0x3f) >> 4;
    ((uint32_t*)self)[0x66] = param1[4] & 1;
    ((uint32_t*)self)[99] = (param1[4] & 3) >> 1;
    ((uint32_t*)self)[0x67] = (param1[4] & 7) >> 2;
    ((uint32_t*)self)[100] = (param1[4] & 0xf) >> 3;
    v1 = param1[4];
    param1[4] = v1 & 0xef;
    ((uint32_t*)self)[0x69] = (v1 & 0x6f) >> 6;
    v1 = param1[4];
    ((unsigned int*)self)[0x114] = 1;
    ((unsigned int*)self)[0x115] = 1;
    ((uint32_t*)self)[0x68] = (uint32_t)(v1 >> 7);
    ((unsigned int*)self)[0x117] = 0;
    v1 = param1[5];
    v2 = (uint32_t)v1 * 10 + -400;
    ((int32_t*)self)[0x116] = v2;
    if (v2 == -400)
        ((int32_t*)self)[0x116] = (uint32_t)v1 * 10 + -1000;
    param1[5] = 0;
    v1 = param1[6] >> 4;
    if (v1 != 1) {
        if (v1 != 2) {
            if (v1 != 3)
                goto label_1cd372;
        } else {
            ((unsigned int*)self)[0x97] = 1;
        }
        ((unsigned int*)self)[0x98] = 1;
    } else {
        ((unsigned int*)self)[0x97] = 1;
    }
label_1cd372:
    if (std::memcmp((void*)((uintptr_t)self + 0x10d5), param1, 7)) {
        std::memcpy((void*)((uintptr_t)self + 0x10d5), param1, 7);
        dependency_CCan_HandleAC(self);
        return;
    }
    return;
}
// 0x1cdda0 CCanBenzVitoKx::DealAC
extern "C" unsigned int climate_CCanBenzVitoKx_DealAC([[maybe_unused]] void* self,
                                                      [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] uint32_t v1;

    if (!std::memcmp(param1, (void*)((uintptr_t)self + 0xf18), 5))
        return 0;
    std::memcpy((void*)((uintptr_t)self + 0xf18), param1, 5);
    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[0x62] = (uint32_t)(*param1 >> 7);
    ((uint32_t*)self)[99] = (*param1 & 0x7f) >> 6;
    ((uint32_t*)self)[100] = (*param1 & 0x3f) >> 5;
    ((uint32_t*)self)[0x66] = (*param1 & 0x1f) >> 4;
    ((uint32_t*)self)[0x69] = (*param1 & 0xf) >> 3;
    ((uint32_t*)self)[0x67] = (*param1 & 7) >> 2;
    ((uint32_t*)self)[0x6a] = (*param1 & 3) >> 1;
    ((uint32_t*)self)[0x6c] = *param1 & 1;
    ((uint32_t*)self)[0x72] = (uint32_t)(param1[1] >> 7);
    ((uint32_t*)self)[0x73] = (param1[1] & 0x7f) >> 6;
    ((uint32_t*)self)[0x74] = (param1[1] & 0x3f) >> 5;
    v1 = (param1[1] & 0x1f) >> 4;
    ((uint32_t*)self)[0x75] = param1[1] & 0xf;
    ((unsigned int*)self)[0x76] = 9;
    ((uint32_t*)self)[0x77] = (uint32_t)param1[2];
    ((uint32_t*)self)[0x78] = (uint32_t)param1[3];
    ((uint32_t*)self)[0x6d] = (uint32_t)(param1[4] >> 7);
    dependency_CCanBenzVitoKx_Temp2Str(self, 1);
    dependency_CCanBenzVitoKx_Temp2Str(self, 0);
    if (!((int32_t*)self)[0x62])
        v1 = 0;
    if (v1) {
        dependency_CCan_HandleAC(self);
        return 0;
    }
    return 0;
}
// 0x1ce3e8 CCanPorsCheDj::DealAC
extern "C" void climate_CCanPorsCheDj_DealAC([[maybe_unused]] void* self,
                                             [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] uint8_t v1;

    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((unsigned int*)self)[0x61] = 1;
    v1 = *param1;
    ((uint8_t**)self)[0x246] = param1;
    ((uint32_t*)self)[0x75] = v1 & 0xf;
    ((uint32_t*)self)[0x69] = (*param1 & 0x1f) >> 4;
    ((uint32_t*)self)[0x6c] = (*param1 & 0x3f) >> 5;
    ((uint32_t*)self)[99] = (*param1 & 0x7f) >> 6;
    v1 = *param1;
    ((uint8_t**)self)[0x246] = &param1[1];
    ((uint32_t*)self)[0x62] = (uint32_t)(v1 >> 7);
    ((uint32_t*)self)[0x72] = param1[1] & 1;
    ((uint32_t*)self)[0x73] = (param1[1] & 3) >> 1;
    ((uint32_t*)self)[0x74] = (param1[1] & 7) >> 2;
    ((uint32_t*)self)[0x96] = (param1[1] & 0xf) >> 3;
    ((uint32_t*)self)[0x97] = (param1[1] & 0x1f) >> 4;
    ((uint32_t*)self)[0x98] = (param1[1] & 0x3f) >> 5;
    ((uint32_t*)self)[0x6d] = (param1[1] & 0x7f) >> 6;
    ((uint32_t*)self)[0x9a] = (uint32_t)(param1[1] >> 7);
    ((uint32_t*)self)[0x77] = (uint32_t)param1[2];
    ((uint32_t*)self)[0x78] = (uint32_t)param1[3];
    dependency_CCanPorsCheDj_Temp2Str(self, 1);
    dependency_CCanPorsCheDj_Temp2Str(self, 0);
    ((uint8_t**)self)[0x246] = &param1[4];
    ((uint32_t*)self)[100] = param1[4] & 1;
    ((uint32_t*)self)[0x65] = (param1[4] & 3) >> 1;
    ((uint32_t*)self)[0x67] = (param1[4] & 7) >> 2;
    ((uint32_t*)self)[0xa5] = (param1[4] & 0xf) >> 3;
    ((uint32_t*)self)[0x9f] = (uint32_t)(param1[4] >> 4);
    ((uint8_t**)self)[0x246] = &param1[6];
    ((uint32_t*)self)[0x66] = (param1[6] & 7) >> 2;
    ((uint32_t*)self)[0x6a] = (param1[6] & 0xf) >> 3;
    if (std::memcmp((void*)((uintptr_t)self + 0xf18), param1, 7)) {
        std::memcpy((void*)((uintptr_t)self + 0xf18), param1, 7);
        dependency_CCan_HandleAC(self);
        return;
    }
    return;
}
// 0x1cee8c CCanNissanBnr::DealAC
extern "C" void climate_CCanNissanBnr_DealAC([[maybe_unused]] void* self,
                                             [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] int32_t v3;

    ((unsigned int*)self)[0x117] = 0;
    ((unsigned int*)self)[0x114] = 1;
    ((unsigned int*)self)[0x115] = 1;
    v2 = param1[5];
    ((uint32_t*)self)[0x116] = v2;
    if (0x7e <= v2 + 0x27)
        v3 = -1000;
    else {
        v3 = v2 * 10;
    }
    ((int32_t*)self)[0x116] = v3;
    __android_log_print(3, "[lgb]CanNative", "m_OutTemp.Val = %d", ((uint32_t*)self)[0x116]);
    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[0x62] = (uint32_t)(*param1 >> 7);
    ((uint32_t*)self)[99] = (*param1 & 0x7f) >> 6;
    ((uint32_t*)self)[100] = (*param1 & 0x3f) >> 5;
    ((uint32_t*)self)[0x69] = (*param1 & 0x1f) >> 4;
    ((uint32_t*)self)[0x66] = (*param1 & 0xf) >> 3;
    ((uint32_t*)self)[0x67] = (*param1 & 7) >> 2;
    ((uint32_t*)self)[0x68] = (*param1 & 3) >> 1;
    ((uint32_t*)self)[0x6f] = (uint32_t)(param1[1] >> 7);
    ((uint32_t*)self)[0x73] = (param1[1] & 0x7f) >> 6;
    ((uint32_t*)self)[0x74] = (param1[1] & 0x3f) >> 5;
    v1 = param1[1];
    ((uint32_t*)self)[0x75] = v1 & 0xf;
    ((unsigned int*)self)[0x76] = 8;
    ((uint32_t*)self)[0x77] = (uint32_t)param1[2];
    ((uint32_t*)self)[0x78] = (uint32_t)param1[3];
    ((int32_t*)self)[0x84] = ((int32_t)((uint32_t)param1[4] << 0x19) >> 0x1f) + 1;
    ((uint32_t*)self)[0xa7] = (param1[4] & 0x1f) >> 4;
    ((uint32_t*)self)[0x6b] = (param1[4] & 7) >> 2;
    dependency_CCanNissanBnr_Temp2Str(self, 1);
    dependency_CCanNissanBnr_Temp2Str(self, 0);
    if ((std::memcmp((void*)((uintptr_t)self + 0xf61), param1, 5)) &&
        (std::memcpy((void*)((uintptr_t)self + 0xf61), param1, 5),
         (int32_t)((uint32_t)v1 << 0x1b) <= -1)) {
        dependency_CCan_HandleAC(self);
        return;
    }
    return;
}
// 0x1cf5ec CCanBenzLht::DealAC
extern "C" unsigned int climate_CCanBenzLht_DealAC([[maybe_unused]] void* self,
                                                   [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint8_t v2;
    [[maybe_unused]] int32_t v3;

    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((unsigned int*)self)[0x61] = 1;
    if ((*param1 & 3) != 1) {
        if ((*param1 & 3) == 2)
            ((unsigned int*)self)[0x65] = 1;
    } else {
        ((unsigned int*)self)[100] = 1;
    }
    ((uint32_t*)self)[0x9d] = (*param1 & 7) >> 2;
    ((uint32_t*)self)[0x6c] = (*param1 & 0xf) >> 3;
    ((uint32_t*)self)[0x68] = (*param1 & 0x1f) >> 4;
    ((uint32_t*)self)[0x9a] = (*param1 & 0x3f) >> 5;
    v1 = *param1;
    ((uint32_t*)self)[0x62] = (uint32_t)(param1[1] >> 7);
    ((uint32_t*)self)[0x8f] = (param1[1] & 0x7f) >> 6;
    ((uint32_t*)self)[0x69] = (param1[1] & 0x3f) >> 5;
    ((uint32_t*)self)[0x6b] = (param1[1] & 0x1f) >> 4;
    ((uint32_t*)self)[0x67] = (param1[1] & 0xf) >> 3;
    ((uint32_t*)self)[0x6a] = (param1[1] & 7) >> 2;
    ((uint32_t*)self)[99] = (param1[1] & 3) >> 1;
    ((uint32_t*)self)[0x66] = param1[1] & 1;
    v2 = param1[2] >> 4;
    if (v2 != 1) {
        if (v2 != 2) {
            if (v2 != 3) {
                if (v2 != 4) {
                    if (v2 == 5) {
                        ((unsigned int*)self)[0x72] = 1;
                        goto label_1cf6e4;
                    }
                    if (v2 == 6) {
                        ((unsigned int*)self)[0x72] = 1;
                        goto label_1cf6d2;
                    }
                    if (v2 == 7) {
                        ((unsigned int*)self)[0x72] = 1;
                        goto label_1cf6e0;
                    }
                    if (v2 == 8)
                        ((unsigned int*)self)[0x95] = 1;
                } else {
                    ((unsigned int*)self)[0x72] = 1;
                }
            } else {
            label_1cf6e0:
                ((unsigned int*)self)[0x73] = 1;
            label_1cf6e4:
                ((unsigned int*)self)[0x74] = 1;
            }
        } else {
        label_1cf6d2:
            ((unsigned int*)self)[0x73] = 1;
        }
    } else {
        ((unsigned int*)self)[0x74] = 1;
    }
    ((uint32_t*)self)[0x77] = (uint32_t)param1[3];
    ((uint32_t*)self)[0x78] = (uint32_t)param1[4];
    dependency_CCanBenzLht_Temp2Str(self, 1);
    dependency_CCanBenzLht_Temp2Str(self, 0);
    if (0 <= (int32_t)((uint32_t)v1 << 0x19))
        ((uint32_t*)self)[0x79] = param1[5] & 0xf;
    else {
        ((uint32_t*)self)[0x9b] = param1[5] & 0xf;
    }
    if ('\0' <= (int8_t)v1)
        ((uint32_t*)self)[0x7a] = (uint32_t)(param1[5] >> 4);
    else {
        ((uint32_t*)self)[0x9c] = (uint32_t)(param1[5] >> 4);
    }
    ((unsigned int*)self)[0x114] = 1;
    ((unsigned int*)self)[0x115] = 1;
    if (0 <= (int32_t)((uint32_t)param1[6] << 0x19))
        v3 = -1000;
    else {
        ((unsigned int*)self)[0x117] = 0;
        v1 = param1[6];
        ((int32_t*)self)[0x116] = (v1 & 0x3f) * 10;
        if ((int8_t)param1[6] < '\0')
            goto label_1cf766;
        v3 = (v1 & 0x3f) * -10;
    }
    ((int32_t*)self)[0x116] = v3;
label_1cf766:
    param1[6] = 0;
    __android_log_print(3, "[lgb]CanNative", "m_OutTemp.Val = %d", ((uint32_t*)self)[0x116]);
    ((uint32_t*)self)[0xa1] = param1[7] & 0xf;
    ((uint32_t*)self)[0x75] = param1[8] & 0xf;
    ((unsigned int*)self)[0x76] = 6;
    if (!std::memcmp(param1, (void*)((uintptr_t)self + 0xf48), 9))
        return 0;
    std::memcpy((void*)((uintptr_t)self + 0xf48), param1, 9);
    dependency_CCan_HandleAC(self);
    return 0;
}
// 0x1cff00 CCanOpelAntaraLz::DealAC
extern "C" void climate_CCanOpelAntaraLz_DealAC([[maybe_unused]] void* self,
                                                [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] uint8_t v1;

    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[0x62] = (uint32_t)(*param1 >> 7);
    ((uint32_t*)self)[99] = (*param1 & 0x7f) >> 6;
    ((uint32_t*)self)[100] = (*param1 & 0x3f) >> 5;
    ((uint32_t*)self)[0x6f] = (uint32_t)(param1[1] >> 7);
    ((uint32_t*)self)[0x73] = (param1[1] & 0x7f) >> 6;
    ((uint32_t*)self)[0x74] = (param1[1] & 0x3f) >> 5;
    v1 = param1[1];
    ((uint32_t*)self)[0x75] = v1 & 0xf;
    if (9 <= (v1 & 0xf))
        ((unsigned int*)self)[0x75] = 8;
    ((uint32_t*)self)[0x77] = (uint32_t)param1[2];
    ((uint32_t*)self)[0x78] = (uint32_t)param1[3];
    ((int32_t*)self)[0x84] = 1 - (param1[4] & 1);
    dependency_CCanOpelAntaraLz_Temp2Str(self, 1);
    dependency_CCanOpelAntaraLz_Temp2Str(self, 0);
    if ((std::memcmp((void*)((uintptr_t)self + 0xfa4), param1, 5)) &&
        (std::memcpy((void*)((uintptr_t)self + 0xfa4), param1, 5), ((int32_t*)self)[0x75])) {
        dependency_CCan_HandleAC(self);
        return;
    }
    return;
}
// 0x1d0898 CCanLexusBnr::DealAC
extern "C" unsigned int climate_CCanLexusBnr_DealAC([[maybe_unused]] void* self,
                                                    [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] int32_t v2;

    v1 = param1[4];
    ((unsigned int*)self)[0x114] = 1;
    ((unsigned int*)self)[0x115] = 1;
    ((uint32_t*)self)[0x117] = v1 & 1;
    if (0xb5 <= param1[5])
        v2 = -1000;
    else {
        v2 = (v1 & 1) ? 9 : 5;
        ;
        v2 = v2 * (uint32_t)param1[5] + -400;
    }
    ((int32_t*)self)[0x116] = v2;
    __android_log_print(3, "[lgb]CanNative", "m_OutTemp.Val = %d", ((uint32_t*)self)[0x116]);
    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[0x62] = (uint32_t)(*param1 >> 7);
    ((uint32_t*)self)[99] = (*param1 & 0x7f) >> 6;
    ((uint32_t*)self)[100] = (*param1 & 0x3f) >> 5;
    ((uint32_t*)self)[0x66] = (*param1 & 0xf) >> 3;
    ((uint32_t*)self)[0x67] = (*param1 & 7) >> 2;
    ((uint32_t*)self)[0x68] = (*param1 & 3) >> 1;
    ((uint32_t*)self)[0x6f] = (uint32_t)(param1[1] >> 7);
    ((uint32_t*)self)[0x73] = (param1[1] & 0x7f) >> 6;
    ((uint32_t*)self)[0x74] = (param1[1] & 0x3f) >> 5;
    v1 = param1[1];
    param1[1] = v1 & 0xef;
    ((uint32_t*)self)[0x75] = v1 & 7;
    ((uint32_t*)self)[0x77] = (uint32_t)param1[2];
    ((uint32_t*)self)[0x78] = (uint32_t)param1[3];
    ((uint32_t*)self)[0x6c] = (uint32_t)(param1[4] >> 7);
    ((uint32_t*)self)[0x69] = (param1[4] & 0x7f) >> 6;
    ((uint32_t*)self)[0x65] = (param1[4] & 0x3f) >> 5;
    dependency_CCanLexusBnr_Temp2Str(self, 1, param1[4] & 1);
    dependency_CCanLexusBnr_Temp2Str(self, 0, param1[4] & 1);
    if (!std::memcmp(param1, (void*)((uintptr_t)self + 0x1070), 5))
        return 0;
    std::memcpy((void*)((uintptr_t)self + 0x1070), param1, 5);
    dependency_CCan_HandleAC(self);
    return 0;
}
// 0x1d15f0 CCanNissanInfinitiLz::DealAC
extern "C" void climate_CCanNissanInfinitiLz_DealAC([[maybe_unused]] void* self,
                                                    [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] unsigned int v2;

    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    v2 = 1;
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[0x62] = (uint32_t)(*param1 >> 7);
    ((uint32_t*)self)[99] = (*param1 & 0x7f) >> 6;
    ((int32_t*)self)[100] = ((int32_t)((uint32_t)*param1 << 0x1a) >> 0x1f) + 1;
    ((uint32_t*)self)[0x67] = (*param1 & 7) >> 2;
    v1 = *param1 & 2;
    if (v1)
        v2 = 3;
    else if (!(*param1 & 8))
        goto label_1d164c;
    ((unsigned int*)self)[0x66] = v2;
label_1d164c:
    ((unsigned int*)self)[0x99] = 1;
    ((uint32_t*)self)[0x72] = (uint32_t)(param1[1] >> 7);
    ((uint32_t*)self)[0x74] = (param1[1] & 0x3f) >> 5;
    ((uint32_t*)self)[0x96] = (param1[1] & 0x1f) >> 4;
    ((uint32_t*)self)[0x98] = (param1[1] & 0xf) >> 3;
    ((uint32_t*)self)[0x77] = (uint32_t)param1[2];
    ((uint32_t*)self)[0x78] = (uint32_t)param1[3];
    ((uint32_t*)self)[0x6c] = (uint32_t)(param1[4] >> 7);
    ((uint32_t*)self)[0x69] = (param1[4] & 0x7f) >> 6;
    ((int32_t*)self)[0x84] = 1 - (param1[4] & 1);
    v1 = param1[6];
    ((uint32_t*)self)[0x75] = v1 & 0xf;
    if (8 <= (v1 & 0xf))
        ((unsigned int*)self)[0x75] = 7;
    dependency_CCanNissanInfinitiLz_Temp2Str(self, 1);
    dependency_CCanNissanInfinitiLz_Temp2Str(self, 0);
    if ((std::memcmp((void*)((uintptr_t)self + 0xf31), param1, 7)) &&
        (std::memcpy((void*)((uintptr_t)self + 0xf31), param1, 7), ((int32_t*)self)[0x75])) {
        dependency_CCan_HandleAC(self);
        return;
    }
    return;
}
// 0x1d1cf0 CCanWingle6_Od::DealAC
extern "C" void climate_CCanWingle6_Od_DealAC([[maybe_unused]] void* self,
                                              [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] int32_t v3;

    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[0x62] = (uint32_t)(*param1 >> 7);
    ((uint32_t*)self)[99] = (*param1 & 0x7f) >> 6;
    ((uint32_t*)self)[100] = (*param1 & 0x3f) >> 5;
    ((uint32_t*)self)[0x95] = (*param1 & 0x1f) >> 4;
    ((uint32_t*)self)[0x66] = (*param1 & 0xf) >> 3;
    ((uint32_t*)self)[0x67] = (*param1 & 7) >> 2;
    ((uint32_t*)self)[0x69] = (*param1 & 3) >> 1;
    ((uint32_t*)self)[0x6c] = *param1 & 1;
    ((unsigned int*)self)[0x73] = 0;
    ((unsigned int*)self)[0x6f] = 0;
    ((unsigned int*)self)[0x74] = 0;
    v1 = param1[1];
    if (v1 != 1) {
        if (v1 != 2) {
            if (v1 != 3) {
                if (v1 != 4) {
                    if (v1 != 5) {
                        if (v1 != 6) {
                            if (v1 != 7)
                                goto label_1d1da4;
                            ((unsigned int*)self)[0x74] = 1;
                        }
                        ((unsigned int*)self)[0x73] = 1;
                    }
                    ((unsigned int*)self)[0x6f] = 1;
                    goto label_1d1da4;
                }
                ((unsigned int*)self)[0x6f] = 1;
            }
        } else {
            ((unsigned int*)self)[0x73] = 1;
        }
        ((unsigned int*)self)[0x74] = 1;
    } else {
        ((unsigned int*)self)[0x73] = 1;
    }
label_1d1da4:
    ((uint32_t*)self)[0x75] = (uint32_t)param1[2];
    ((unsigned int*)self)[0x76] = 8;
    ((uint32_t*)self)[0x77] = (uint32_t)param1[3];
    ((uint32_t*)self)[0x78] = (uint32_t)param1[4];
    dependency_CCanWingle6_Od_Temp2Str(self, 1);
    dependency_CCanWingle6_Od_Temp2Str(self, 0);
    ((unsigned int*)self)[0x117] = 0;
    ((unsigned int*)self)[0x114] = 1;
    ((unsigned int*)self)[0x115] = 1;
    v2 = param1[5];
    ((uint32_t*)self)[0x116] = v2;
    if (v2 != 0xff)
        v3 = v2 * 5 + -400;
    else {
        v3 = -1000;
    }
    ((int32_t*)self)[0x116] = v3;
    __android_log_print(3, "[lgb]CanNative", "m_OutTemp.Val = %d", ((uint32_t*)self)[0x116]);
    if (!std::memcmp((void*)((uintptr_t)self + 0xf19), param1, 5))
        return;
    std::memcpy((void*)((uintptr_t)self + 0xf19), param1, 5);
    dependency_CCan_HandleAC(self);
    return;
}
// 0x1d2050 CCanFreemontXc::DealAC
extern "C" void climate_CCanFreemontXc_DealAC([[maybe_unused]] void* self,
                                              [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint32_t value;

    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[0x62] = (uint32_t)(*param1 >> 7);
    ((uint32_t*)self)[99] = (*param1 & 0x7f) >> 6;
    ((uint32_t*)self)[0x66] = (*param1 & 0x1f) >> 4;
    ((uint32_t*)self)[100] = (*param1 & 7) >> 2;
    ((uint32_t*)self)[0x69] = (*param1 & 3) >> 1;
    ((uint32_t*)self)[0x6c] = *param1 & 1;
    ((uint32_t*)self)[0x67] = (param1[1] & 0x7f) >> 6;
    ((uint32_t*)self)[0x75] = param1[1] & 0xf;
    ((uint32_t*)self)[0x72] = (param1[2] & 0x7f) >> 6;
    ((uint32_t*)self)[0x74] = (param1[2] & 0x3f) >> 5;
    ((uint32_t*)self)[0x73] = (param1[2] & 0x1f) >> 4;
    ((uint32_t*)self)[0x77] = (uint32_t)param1[3];
    ((uint32_t*)self)[0x78] = (uint32_t)param1[4];
    dependency_CCanFreemontXc_Temp2Str(self, 1);
    dependency_CCanFreemontXc_Temp2Str(self, 0);
    ((uint32_t*)self)[0x79] = (uint32_t)(param1[5] >> 6);
    ((uint32_t*)self)[0x9b] = (param1[5] & 0x3f) >> 4;
    ((uint32_t*)self)[0x7a] = (param1[5] & 0xf) >> 2;
    ((uint32_t*)self)[0x9c] = param1[5] & 3;
    v1 = param1[6];
    ((unsigned int*)self)[0x114] = 1;
    ((unsigned int*)self)[0x115] = 1;
    ((uint32_t*)self)[0x9d] = (uint32_t)(v1 >> 7);
    ((unsigned int*)self)[0x117] = 0;
    value = (int8_t)param1[7] * 10 - 400;
    ((uint32_t*)self)[0x116] = value;
    __android_log_print(3, "[lgb]CanNative", "m_OutTemp.Val = %d", value);
    if (std::memcmp((void*)((uintptr_t)self + 0xf80), param1, 7)) {
        std::memcpy((void*)((uintptr_t)self + 0xf80), param1, 7);
        dependency_CCan_HandleAC(self);
        return;
    }
    return;
}
// 0x1d38d8 CCanToyotaXc::DealAC
extern "C" void climate_CCanToyotaXc_DealAC([[maybe_unused]] void* self,
                                            [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] unsigned int v1;

    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((uint8_t**)self)[0x246] = param1;
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[0x62] = (uint32_t)(*param1 >> 7);
    ((uint32_t*)self)[99] = (*param1 & 0x7f) >> 6;
    ((uint32_t*)self)[100] = (*param1 & 0x3f) >> 5;
    if (*param1 & 0x10)
        v1 = 3;
    else {
        v1 = (*param1 & 8) ? 1 : 0;
        ;
    }
    ((unsigned int*)self)[0x66] = v1;
    ((uint32_t*)self)[0x67] = (*param1 & 7) >> 2;
    ((uint32_t*)self)[0x68] = (*param1 & 3) >> 1;
    ((uint32_t*)self)[0x6a] = *param1 & 1;
    *param1 = *param1 & 0xef;
    ((uint8_t**)self)[0x246] = &param1[1];
    ((uint32_t*)self)[0x72] = (uint32_t)(param1[1] >> 7);
    ((uint32_t*)self)[0x73] = (param1[1] & 0x7f) >> 6;
    ((uint32_t*)self)[0x74] = (param1[1] & 0x3f) >> 5;
    ((uint32_t*)self)[0x75] = param1[1] & 7;
    ((uint32_t*)self)[0x77] = (uint32_t)param1[2];
    ((uint32_t*)self)[0x78] = (uint32_t)param1[3];
    ((uint8_t**)self)[0x246] = &param1[4];
    ((uint32_t*)self)[0x6c] = (uint32_t)(param1[4] >> 7);
    ((uint32_t*)self)[0x69] = (param1[4] & 0x7f) >> 6;
    param1[4] = param1[4] & 0xfb;
    *((uint8_t**)self)[0x246] = *((uint8_t**)self)[0x246] & 0xfd;
    dependency_CCanToyotaXc_Temp2Str(self, 1);
    dependency_CCanToyotaXc_Temp2Str(self, 0);
    if (!std::memcmp((void*)((uintptr_t)self + 0x11de), param1, 5))
        return;
    std::memcpy((void*)((uintptr_t)self + 0x11de), param1, 5);
    dependency_CCan_HandleAC(self);
    return;
}
// 0x1d41b8 CCanJaguarLz::DealAC
extern "C" unsigned int climate_CCanJaguarLz_DealAC([[maybe_unused]] void* self,
                                                    [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] int32_t arg2;

    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[0x62] = (uint32_t)(*param1 >> 7);
    ((uint32_t*)self)[99] = (*param1 & 0x7f) >> 6;
    ((int32_t*)self)[100] = ((int32_t)((uint32_t)*param1 << 0x1a) >> 0x1f) + 1;
    ((uint32_t*)self)[0x66] = (*param1 & 0xf) >> 3;
    ((uint32_t*)self)[0x67] = (*param1 & 7) >> 2;
    ((uint32_t*)self)[0x73] = (param1[1] & 0x7f) >> 6;
    ((uint32_t*)self)[0x74] = (param1[1] & 0x3f) >> 5;
    ((uint32_t*)self)[0x68] = (param1[1] & 0x1f) >> 4;
    ((uint32_t*)self)[0x77] = (uint32_t)param1[2];
    ((uint32_t*)self)[0x78] = (uint32_t)param1[3];
    ((uint32_t*)self)[0x6c] = (uint32_t)(param1[4] >> 7);
    ((uint32_t*)self)[0x69] = (param1[4] & 0x7f) >> 6;
    ((uint32_t*)self)[0xa7] = (param1[4] & 0x3f) >> 5;
    ((uint32_t*)self)[0x9d] = (param1[4] & 0x1f) >> 4;
    arg2 = 1 - (param1[4] & 1);
    ((int32_t*)self)[0x84] = arg2;
    ((uint32_t*)self)[0x9b] = (uint32_t)(param1[5] >> 6);
    ((uint32_t*)self)[0x9c] = (param1[5] & 0x3f) >> 4;
    ((uint32_t*)self)[0x79] = (param1[5] & 0xf) >> 2;
    ((uint32_t*)self)[0x7a] = param1[5] & 3;
    ((uint32_t*)self)[0x75] = param1[6] & 7;
    dependency_CCanJaguarLz_Temp2Str(self, 1, arg2);
    dependency_CCanJaguarLz_Temp2Str(self, 0, ((int32_t*)self)[0x84]);
    if (!std::memcmp(param1, (void*)((uintptr_t)self + 0xf94), 7))
        return 0;
    std::memcpy((void*)((uintptr_t)self + 0xf94), param1, 7);
    dependency_CCan_HandleAC(self);
    return 0;
}
// 0x1d4a18 CCanSubuarLz::DealAC
extern "C" unsigned int climate_CCanSubuarLz_DealAC([[maybe_unused]] void* self,
                                                    [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] uint8_t v1;

    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[0x62] = (uint32_t)(*param1 >> 7);
    ((uint32_t*)self)[99] = (*param1 & 0x7f) >> 6;
    ((uint32_t*)self)[100] = (*param1 & 0x3f) >> 5;
    ((uint32_t*)self)[0x66] = (*param1 & 0xf) >> 3;
    ((uint32_t*)self)[0x67] = (*param1 & 7) >> 2;
    ((uint32_t*)self)[0x6c] = (*param1 & 3) >> 1;
    ((uint32_t*)self)[0x69] = *param1 & 1;
    ((uint32_t*)self)[0x72] = (uint32_t)(param1[1] >> 7);
    ((uint32_t*)self)[0x73] = (param1[1] & 0x7f) >> 6;
    ((uint32_t*)self)[0x74] = (param1[1] & 0x3f) >> 5;
    v1 = param1[1];
    param1[1] = v1 & 0xef;
    ((uint32_t*)self)[0x75] = v1 & 7;
    ((uint32_t*)self)[0x77] = (uint32_t)param1[2];
    ((uint32_t*)self)[0x78] = (uint32_t)param1[3];
    dependency_CCanSubuarLz_Temp2Str(self, 1);
    dependency_CCanSubuarLz_Temp2Str(self, 0);
    if (!std::memcmp(param1, (void*)((uintptr_t)self + 0x1079), 4))
        return 0;
    std::memcpy((void*)((uintptr_t)self + 0x1079), param1, 4);
    dependency_CCan_HandleAC(self);
    return 0;
}
// 0x1d52e4 CCanUazWc::DealAC
extern "C" void climate_CCanUazWc_DealAC([[maybe_unused]] void* self,
                                         [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] int32_t v2;
    [[maybe_unused]] uint32_t v3;

    std::memset((void*)((uintptr_t)self + 0x450), 0, 0x10);
    ((unsigned int*)self)[0x114] = 1;
    ((unsigned int*)self)[0x115] = 1;
    if (0xfe <= ((uint32_t)param1[0xb] - 1 & 0xff))
        v2 = -1000;
    else {
        v2 = (uint32_t)param1[0xb] * 5 + -400;
    }
    ((int32_t*)self)[0x116] = v2;
    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((uint8_t**)self)[0x246] = param1;
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[0x62] = (*param1 & 0x7f) >> 6;
    ((uint32_t*)self)[0x66] = (*param1 & 0xf) >> 3;
    ((uint8_t**)self)[0x246] = &param1[1];
    ((uint32_t*)self)[0x6d] = (uint32_t)(param1[1] >> 7);
    ((uint32_t*)self)[99] = (param1[1] & 0x7f) >> 6;
    v3 = (param1[1] & 0x1f) >> 3;
    if (v3 != 2) {
        if (v3 == 1)
            ((unsigned int*)self)[100] = 1;
    } else {
        ((unsigned int*)self)[0x65] = 1;
    }
    ((uint8_t**)self)[0x246] = &param1[2];
    ((uint32_t*)self)[0x69] = (param1[2] & 0x3f) >> 5;
    ((uint32_t*)self)[0x6c] = (param1[2] & 0x1f) >> 4;
    v1 = param1[4];
    if (v1 != 3) {
        if (v1 != 5) {
            if (v1 != 6) {
                if (v1 != 0xb) {
                    if (v1 != 0xc)
                        goto label_1d53ce;
                    ((unsigned int*)self)[0x74] = 1;
                }
                ((unsigned int*)self)[0x6f] = 1;
                goto label_1d53ce;
            }
        } else {
            ((unsigned int*)self)[0x74] = 1;
        }
        ((unsigned int*)self)[0x73] = 1;
    } else {
        ((unsigned int*)self)[0x74] = 1;
    }
label_1d53ce:
    ((uint32_t*)self)[0x75] = param1[5] & 0xf;
    ((uint32_t*)self)[0x77] = (uint32_t)param1[6];
    ((uint32_t*)self)[0x78] = (uint32_t)param1[6];
    dependency_CCanUazWc_Temp2Str(self, 0);
    dependency_CCanUazWc_Temp2Str(self, 1);
    if (std::memcmp((void*)((uintptr_t)self + 0xf37), param1, 7)) {
        std::memcpy((void*)((uintptr_t)self + 0xf37), param1, 7);
        dependency_CCan_HandleAC(self);
        return;
    }
    return;
}
// 0x1d58d8 CCanCadillacEscaladeOd::DealAC
extern "C" void climate_CCanCadillacEscaladeOd_DealAC([[maybe_unused]] void* self,
                                                      [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] unsigned int v2;

    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[0x62] = (uint32_t)(*param1 >> 7);
    ((uint32_t*)self)[99] = (*param1 & 0x7f) >> 6;
    ((uint32_t*)self)[100] = (*param1 & 0x3f) >> 5;
    if (*param1 & 0x10)
        v2 = 3;
    else {
        v2 = (*param1 & 8) ? 1 : 0;
        ;
    }
    ((unsigned int*)self)[0x66] = v2;
    ((uint32_t*)self)[0x67] = (*param1 & 7) >> 2;
    ((uint32_t*)self)[0x68] = (*param1 & 3) >> 1;
    ((uint32_t*)self)[0x69] = *param1 & 1;
    ((uint32_t*)self)[0x72] = (uint32_t)(param1[1] >> 7);
    ((uint32_t*)self)[0x73] = (param1[1] & 0x7f) >> 6;
    ((uint32_t*)self)[0x74] = (param1[1] & 0x3f) >> 5;
    v1 = param1[1];
    param1[1] = v1 & 0xef;
    ((uint32_t*)self)[0x75] = v1 & 0xf;
    ((uint32_t*)self)[0x77] = (uint32_t)param1[2];
    ((uint32_t*)self)[0x78] = (uint32_t)param1[3];
    dependency_CCanCadillacEscaladeOd_Temp2Str(self, 1);
    dependency_CCanCadillacEscaladeOd_Temp2Str(self, 0);
    ((uint32_t*)self)[0x79] = (param1[4] & 0x3f) >> 4;
    ((uint32_t*)self)[0x7a] = param1[4] & 3;
    if (!std::memcmp((void*)((uintptr_t)self + 0xf19), param1, 5))
        return;
    std::memcpy((void*)((uintptr_t)self + 0xf19), param1, 5);
    dependency_CCan_HandleAC(self);
    return;
}
// 0x1d5e98 CCan_CCPoer_Lz::DealAC
extern "C" unsigned int climate_CCan_CCPoer_Lz_DealAC([[maybe_unused]] void* self,
                                                      [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] int32_t v1;

    ((unsigned int*)self)[0x117] = 0;
    ((unsigned int*)self)[0x114] = 1;
    ((unsigned int*)self)[0x115] = 1;
    if (param1[5] != 0xff)
        v1 = (uint32_t)param1[5] * 5 + -400;
    else {
        v1 = -1000;
    }
    ((int32_t*)self)[0x116] = v1;
    __android_log_print(3, "[lgb]CanNative", "m_OutTemp.Val = %d", ((uint32_t*)self)[0x116]);
    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[0x62] = (uint32_t)(*param1 >> 7);
    ((uint32_t*)self)[99] = (*param1 & 0x7f) >> 6;
    ((uint32_t*)self)[100] = (*param1 & 0x3f) >> 5;
    ((uint32_t*)self)[0x6c] = *param1 & 1;
    switch (param1[1]) {
    case 1:
        ((unsigned int*)self)[0x73] = 1;
        break;
    case 2:
        ((unsigned int*)self)[0x73] = 1;
        goto label_1d5f2a;
    case 3:
    label_1d5f2a:
        ((unsigned int*)self)[0x74] = 1;
        break;
    case 4:
        ((unsigned int*)self)[0x74] = 1;
        goto label_1d5f34;
    case 5:
    label_1d5f34:
        ((unsigned int*)self)[0x6f] = 1;
    }
    ((uint32_t*)self)[0x75] = param1[2] & 7;
    ((uint32_t*)self)[0x77] = (uint32_t)param1[3];
    ((uint32_t*)self)[0x78] = (uint32_t)param1[4];
    dependency_CCan_CCPoer_Lz_Temp2Str(self, 1);
    dependency_CCan_CCPoer_Lz_Temp2Str(self, 0);
    if (!std::memcmp(param1, (void*)((uintptr_t)self + 0xf19), 5))
        return 0;
    std::memcpy((void*)((uintptr_t)self + 0xf19), param1, 5);
    dependency_CCan_HandleAC(self);
    return 0;
}
// 0x1d63f0 CCanSkyWorthRzc::DealAC
extern "C" void climate_CCanSkyWorthRzc_DealAC([[maybe_unused]] void* self,
                                               [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] int32_t v1;

    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[0x62] = (uint32_t)(*param1 >> 7);
    ((uint32_t*)self)[99] = (*param1 & 0x7f) >> 6;
    ((uint32_t*)self)[100] = (*param1 & 0x3f) >> 5;
    ((uint32_t*)self)[0x6b] = (*param1 & 0x1f) >> 4;
    ((uint32_t*)self)[0x66] = (*param1 & 0xf) >> 3;
    ((uint32_t*)self)[0x67] = (*param1 & 7) >> 2;
    ((uint32_t*)self)[0x68] = (*param1 & 3) >> 1;
    ((uint32_t*)self)[0x69] = *param1 & 1;
    ((uint32_t*)self)[0x72] = (uint32_t)(param1[1] >> 7);
    ((uint32_t*)self)[0x73] = (param1[1] & 0x7f) >> 6;
    ((uint32_t*)self)[0x74] = (param1[1] & 0x3f) >> 5;
    ((uint32_t*)self)[0x75] = param1[1] & 0xf;
    ((uint32_t*)self)[0x77] = (uint32_t)param1[2];
    ((uint32_t*)self)[0x78] = (uint32_t)param1[3];
    dependency_CCanSkyWorthRzc_Temp2Str(self, 1);
    dependency_CCanSkyWorthRzc_Temp2Str(self, 0);
    ((unsigned int*)self)[0x114] = 1;
    ((unsigned int*)self)[0x117] = 0;
    ((unsigned int*)self)[0x115] = 1;
    if (0xb4 <= ((uint32_t)param1[5] - 1 & 0xff))
        v1 = -1000;
    else {
        v1 = (uint32_t)param1[5] * 5 + -400;
    }
    ((int32_t*)self)[0x116] = v1;
    ((uint32_t*)self)[0x89] = (uint32_t)param1[6];
    if (!std::memcmp((void*)((uintptr_t)self + 0xf60), param1, 4))
        return;
    std::memcpy((void*)((uintptr_t)self + 0xf60), param1, 4);
    dependency_CCan_HandleAC(self);
    return;
}
// 0x1d6d40 CCanBmwMiniOd::Deal_AC
extern "C" void climate_CCanBmwMiniOd_Deal_AC([[maybe_unused]] void* self,
                                              [[maybe_unused]] uint8_t* param1) {
    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[0x62] = (uint32_t)(*param1 >> 7);
    ((uint32_t*)self)[99] = (*param1 & 0x7f) >> 6;
    ((uint32_t*)self)[100] = (*param1 & 0x3f) >> 5;
    ((uint32_t*)self)[0x6b] = (*param1 & 0x1f) >> 4;
    if (*param1 & 8)
        ((unsigned int*)self)[0x66] = 1;
    ((uint32_t*)self)[0x67] = (*param1 & 7) >> 2;
    ((uint32_t*)self)[0x68] = (*param1 & 3) >> 1;
    ((uint32_t*)self)[0x72] = (uint32_t)(param1[1] >> 7);
    ((uint32_t*)self)[0x73] = (param1[1] & 0x7f) >> 6;
    ((uint32_t*)self)[0x74] = (param1[1] & 0x3f) >> 5;
    ((uint32_t*)self)[0x75] = param1[1] & 0xf;
    ((unsigned int*)self)[0x76] = 8;
    ((uint32_t*)self)[0x77] = (uint32_t)param1[3];
    ((uint32_t*)self)[0x78] = (uint32_t)param1[4];
    dependency_CCanBmwMiniOd_Temp2Str(self, 1);
    dependency_CCanBmwMiniOd_Temp2Str(self, 0);
    ((uint32_t*)self)[0x79] = (param1[5] & 0x7f) >> 4;
    ((uint32_t*)self)[0x7a] = param1[5] & 7;
    if (std::memcmp((void*)((uintptr_t)self + 0xf60), param1, 6)) {
        std::memcpy((void*)((uintptr_t)self + 0xf60), param1, 6);
        dependency_CCan_HandleAC(self);
        return;
    }
    return;
}
// 0x1d7400 CCanJiMaiFl::dealAC
extern "C" void climate_CCanJiMaiFl_dealAC([[maybe_unused]] void* self,
                                           [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] uint32_t v1;
    void* v2;
    [[maybe_unused]] uint8_t* v3;

    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((unsigned int*)self)[0x61] = 1;
    v2 = &((char*)self)[0x1022];
    if (dependency_CCan_GetCanSubType(self) != 3) {
        ((uint32_t*)self)[99] = param1[1] & 1;
        ((uint32_t*)self)[0x88] = (uint32_t)(param1[1] >> 7);
        ((unsigned int*)self)[0x6f] = 0;
        ((unsigned int*)self)[0x73] = 0;
        ((unsigned int*)self)[0x74] = 0;
        if ((param1[2] & 0xf) != 1) {
            if ((param1[2] & 0xf) == 2)
                ((unsigned int*)self)[0x73] = 1;
        } else {
            ((unsigned int*)self)[0x6f] = 1;
        }
        v3 = &param1[1];
        ((uint32_t*)self)[0x75] = (uint32_t)(param1[2] >> 4);
        if (dependency_CCan_GetCanSubType(self) != 1) {
            if (!std::memcmp(v2, v3, 2))
                return;
        } else {
            if (!std::memcmp(v2, v3, 2))
                return;
            if (0 <= (int32_t)((uint32_t)param1[5] << 0x1f))
                return;
        }
        v1 = 2;
        std::memcpy(v2, v3, v1);
        dependency_CCan_HandleAC(self);
        return;
    }
    ((uint32_t*)self)[99] = (*param1 & 0xf) >> 3;
    ((int32_t*)self)[100] = ((int32_t)((uint32_t)*param1 << 0x1e) >> 0x1f) + 1;
    ((uint32_t*)self)[0x88] = (param1[1] & 0x7f) >> 6;
    ((uint32_t*)self)[0x75] = (uint32_t)(param1[2] >> 4);
    ((unsigned int*)self)[0x73] = 0;
    ((unsigned int*)self)[0x6f] = 0;
    ((unsigned int*)self)[0x74] = 0;
    switch (param1[2] & 0xf) {
    case 0:
        ((unsigned int*)self)[0x73] = 1;
        break;
    case 1:
    case 6:
        ((unsigned int*)self)[0x73] = 1;
        goto label_1d74a2;
    case 2:
        goto label_1d74a2;
    case 3:
        ((unsigned int*)self)[0x6f] = 1;
    label_1d74a2:
        ((unsigned int*)self)[0x74] = 1;
        break;
    case 4:
        goto label_1d7496;
    case 5:
        ((unsigned int*)self)[0x73] = 1;
    label_1d7496:
        ((unsigned int*)self)[0x6f] = 1;
    }
    if (!std::memcmp(v2, param1, 3))
        return;
    v1 = 3;
    v3 = param1;
    std::memcpy(v2, v3, v1);
    dependency_CCan_HandleAC(self);
    return;
}
// 0x1d8100 CCanJaguar2Lz::DealAC
extern "C" unsigned int climate_CCanJaguar2Lz_DealAC([[maybe_unused]] void* self,
                                                     [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint32_t v2;

    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[0x62] = (uint32_t)(*param1 >> 7);
    ((uint32_t*)self)[99] = (*param1 & 0x7f) >> 6;
    ((uint32_t*)self)[100] = (*param1 & 0x3f) >> 5;
    ((uint32_t*)self)[0x66] = (*param1 & 0x1f) >> 4;
    ((uint32_t*)self)[0x6d] = (*param1 & 0xf) >> 3;
    ((uint32_t*)self)[0x67] = (*param1 & 7) >> 2;
    ((uint32_t*)self)[0x6c] = (*param1 & 3) >> 1;
    ((uint32_t*)self)[0x69] = *param1 & 1;
    *param1 = *param1 & 0xf7;
    ((uint32_t*)self)[0x6f] = (uint32_t)(param1[1] >> 7);
    ((uint32_t*)self)[0x73] = (param1[1] & 0x7f) >> 6;
    ((uint32_t*)self)[0x74] = (param1[1] & 0x3f) >> 5;
    ((uint32_t*)self)[0x95] = (param1[1] & 0x1f) >> 4;
    ((uint32_t*)self)[0x75] = param1[1] & 7;
    ((uint32_t*)self)[0x77] = (uint32_t)param1[2];
    ((uint32_t*)self)[0x78] = (uint32_t)param1[3];
    ((unsigned int*)self)[0x3c6] = 1;
    ((unsigned int*)self)[0x3c7] = 1;
    ((uint32_t*)self)[0x3c8] = (uint32_t)(param1[4] >> 4);
    v1 = param1[4];
    param1[4] = (uint8_t)(v1 & 0xf);
    ((uint32_t*)self)[0x87] = (v1 & 0xf) >> 3;
    ((uint32_t*)self)[0x9d] = (param1[4] & 3) >> 1;
    ((int32_t*)self)[0x84] = 1 - (param1[4] & 1);
    v2 = param1[5] & 0xf;
    if (0xd <= v2)
        ((int32_t*)self)[0x9c] = 0x10 - v2;
    else {
        ((uint32_t*)self)[0x7a] = v2;
    }
    v2 = param1[5] >> 4;
    if (0xd <= v2)
        ((int32_t*)self)[0x9b] = 0x10 - v2;
    else {
        ((uint32_t*)self)[0x79] = v2;
    }
    ((uint32_t*)self)[0x3cc] = param1[5] & 0xf;
    ((uint32_t*)self)[0x3cd] = (uint32_t)(param1[5] >> 4);
    param1[5] = 0;
    ((uint32_t*)self)[0x3c9] = (param1[6] & 0x7f) >> 6;
    param1[6] = param1[6] & 0xbf;
    v2 = ((uint32_t*)self)[0x3c9];
    if ((((uint8_t*)self)[0x10a3] != v2) && (((char*)self)[0x10a3] = (int8_t)v2, v2))
        dependency_CCan_GotoWin(self, 0xd1);
    ((uint32_t*)self)[0x6b] = (param1[6] & 0x3f) >> 5;
    ((uint32_t*)self)[0xa7] = (param1[6] & 0x1f) >> 4;
    ((uint32_t*)self)[0x3cb] = (param1[6] & 0xf) >> 3;
    v1 = param1[6];
    param1[6] = v1 & 0xe7;
    ((uint32_t*)self)[0x3e1] = v1 & 7;
    param1[6] = param1[6] & 0xf8;
    ((uint32_t*)self)[0x9e] = (uint32_t)(param1[7] >> 7);
    ((uint32_t*)self)[0x97] = (param1[7] & 0x7f) >> 6;
    ((uint32_t*)self)[0x98] = (param1[7] & 0x3f) >> 5;
    ((uint32_t*)self)[0xa5] = (param1[7] & 0x1f) >> 4;
    ((uint32_t*)self)[0x3e2] = param1[7] & 7;
    param1[7] = param1[7] & 0xf8;
    if ((dependency_CCan_GetCanSubType(self) == 4) || (dependency_CCan_GetCanSubType(self) == 3))
        ((unsigned int*)self)[0x99] = 1;
    ((uint32_t*)self)[0x3ce] = (uint32_t)(param1[8] >> 7);
    ((uint32_t*)self)[0x3cf] = (param1[8] & 0x7f) >> 6;
    ((uint32_t*)self)[0x3d0] = (param1[8] & 0x3f) >> 5;
    ((uint32_t*)self)[0x3d1] = (param1[8] & 0x1f) >> 4;
    ((uint32_t*)self)[0x3d2] = (param1[8] & 0xf) >> 3;
    ((uint32_t*)self)[0x3d3] = (param1[8] & 7) >> 2;
    param1[8] = 0;
    ((uint32_t*)self)[0x3d4] = param1[9] & 0xf;
    ((uint32_t*)self)[0x3d5] = (uint32_t)(param1[9] >> 4);
    param1[9] = 0;
    ((uint32_t*)self)[0x6a] = (uint32_t)(param1[10] >> 7);
    ((uint32_t*)self)[0x3d6] = (param1[10] & 0x7f) >> 6;
    ((uint32_t*)self)[0x3d7] = (param1[10] & 0x3f) >> 5;
    ((uint32_t*)self)[0x3d8] = (param1[10] & 0x1f) >> 4;
    ((uint32_t*)self)[0x3d9] = (param1[10] & 0xf) >> 3;
    ((uint32_t*)self)[0x3da] = (param1[10] & 7) >> 2;
    ((uint32_t*)self)[0x3db] = (param1[10] & 3) >> 1;
    ((uint32_t*)self)[0x3dc] = param1[10] & 1;
    ((uint32_t*)self)[0x90] = (uint32_t)param1[0xb];
    ((uint32_t*)self)[0xa9] = (uint32_t)param1[0xc];
    ((uint32_t*)self)[0x3dd] = (uint32_t)(param1[0xd] >> 7);
    ((uint32_t*)self)[0x3de] = (param1[0xd] & 0x7f) >> 6;
    ((uint32_t*)self)[0x3df] = (param1[0xd] & 0x3f) >> 5;
    ((uint32_t*)self)[0x3e0] = (param1[0xd] & 0x1f) >> 4;
    ((uint32_t*)self)[0x8f] = (param1[0xd] & 0xf) >> 3;
    ((uint32_t*)self)[0xa1] = param1[0xd] & 7;
    param1[0xd] = 0;
    ((uint32_t*)self)[0x3e3] = (param1[0xe] & 0x3f) >> 3;
    ((uint32_t*)self)[0x3e4] = param1[0xe] & 7;
    param1[0xe] = 0;
    dependency_CCanJaguar2Lz_Temp2Str(self, 1, ((int32_t*)self)[0x84]);
    dependency_CCanJaguar2Lz_Temp2Str(self, 0, ((int32_t*)self)[0x84]);
    dependency_CCanJaguar2Lz_TempR2Str(self, 1, ((int32_t*)self)[0x84]);
    dependency_CCanJaguar2Lz_TempR2Str(self, 0, ((int32_t*)self)[0x84]);
    if (!std::memcmp(param1, (void*)((uintptr_t)self + 0x1090), 10))
        return 0;
    std::memcpy((void*)((uintptr_t)self + 0x1090), param1, 10);
    dependency_CCan_HandleAC(self);
    return 0;
}
// 0x1d9690 CCanToyotaRdw::DealAC
extern "C" void climate_CCanToyotaRdw_DealAC([[maybe_unused]] void* self,
                                             [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] int32_t v2;

    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[0x77] = (uint32_t)*param1;
    ((uint32_t*)self)[0x78] = (uint32_t)param1[1];
    dependency_CCanToyotaRdw_Temp2Str(self, 1);
    dependency_CCanToyotaRdw_Temp2Str(self, 0);
    ((uint32_t*)self)[0x75] = param1[2] & 0xf;
    v1 = param1[2];
    ((unsigned int*)self)[0x73] = 0;
    ((unsigned int*)self)[0x74] = 0;
    v1 >>= 4;
    ((unsigned int*)self)[0x6f] = 0;
    if (v1 == 1) {
        ((unsigned int*)self)[0x73] = 1;
        goto label_1d9712;
    }
    if (v1 != 2) {
        if (v1 != 3) {
            if (v1 != 4) {
                if (v1 != 5) {
                    if (v1 == 6)
                        goto label_1d970e;
                    if (v1 != 7)
                        goto label_1d9712;
                    ((unsigned int*)self)[0x74] = 1;
                }
                ((unsigned int*)self)[0x73] = 1;
            } else {
                ((unsigned int*)self)[0x74] = 1;
            }
        label_1d970e:
            ((unsigned int*)self)[0x6f] = 1;
            goto label_1d9712;
        }
    } else {
        ((unsigned int*)self)[0x73] = 1;
    }
    ((unsigned int*)self)[0x74] = 1;
label_1d9712:
    ((uint32_t*)self)[0x79] = param1[3] & 3;
    ((uint32_t*)self)[0x6a] = (param1[3] & 7) >> 2;
    ((uint32_t*)self)[0x7a] = (param1[3] & 0x3f) >> 4;
    ((uint32_t*)self)[0x66] = param1[4] & 1;
    ((uint32_t*)self)[99] = (param1[4] & 3) >> 1;
    ((uint32_t*)self)[0x67] = (param1[4] & 7) >> 2;
    ((uint32_t*)self)[100] = (param1[4] & 0xf) >> 3;
    ((uint32_t*)self)[0x6b] = (param1[4] & 0x1f) >> 4;
    ((uint32_t*)self)[0x6c] = (param1[4] & 0x3f) >> 5;
    ((uint32_t*)self)[0x69] = (param1[4] & 0x7f) >> 6;
    v1 = param1[4];
    ((unsigned int*)self)[0x114] = 1;
    ((unsigned int*)self)[0x115] = 1;
    ((uint32_t*)self)[0x68] = (uint32_t)(v1 >> 7);
    ((unsigned int*)self)[0x117] = 0;
    v1 = param1[5];
    v2 = (uint32_t)v1 * 10 + -400;
    ((int32_t*)self)[0x116] = v2;
    if (v2 == -400)
        ((int32_t*)self)[0x116] = (uint32_t)v1 * 10 + -1000;
    param1[5] = 0;
    param1[6] = 0;
    ((uint32_t*)self)[0x9b] = param1[7] & 3;
    ((uint32_t*)self)[0x9c] = (param1[7] & 0x3f) >> 4;
    if (!std::memcmp((void*)((uintptr_t)self + 0x10fd), param1, 8))
        return;
    std::memcpy((void*)((uintptr_t)self + 0x10fd), param1, 8);
    dependency_CCan_HandleAC(self);
    return;
}
// 0x1d985c CCanToyotaRdw::DealRearAC
extern "C" void climate_CCanToyotaRdw_DealRearAC([[maybe_unused]] void* self,
                                                 [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] uint8_t v1;

    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[0x90] = (uint32_t)*param1;
    ((uint32_t*)self)[0xa9] = (uint32_t)param1[1];
    dependency_CCanToyotaRdw_TempR2Str(self, 1);
    dependency_CCanToyotaRdw_TempR2Str(self, 0);
    ((uint32_t*)self)[0xa1] = param1[2] & 0xf;
    ((unsigned int*)self)[0xa3] = 0;
    ((unsigned int*)self)[0xa2] = 0;
    ((unsigned int*)self)[0xa4] = 0;
    v1 = param1[2] >> 4;
    if (v1 != 1) {
        if (v1 != 2) {
            if (v1 != 3) {
                if (v1 != 4) {
                    if (v1 != 5) {
                        if (v1 != 6) {
                            if (v1 == 7) {
                                ((unsigned int*)self)[0xa4] = 1;
                                ((unsigned int*)self)[0xa3] = 1;
                                ((unsigned int*)self)[0x6f] = 1;
                            }
                            goto label_1d98ea;
                        }
                    } else {
                        ((unsigned int*)self)[0xa3] = 1;
                    }
                } else {
                    ((unsigned int*)self)[0xa4] = 1;
                }
                ((unsigned int*)self)[0xa2] = 1;
                goto label_1d98ea;
            }
        } else {
            ((unsigned int*)self)[0xa3] = 1;
        }
        ((unsigned int*)self)[0xa4] = 1;
    } else {
        ((unsigned int*)self)[0xa3] = 1;
    }
label_1d98ea:
    ((uint32_t*)self)[0xae] = param1[3] & 3;
    ((uint32_t*)self)[0xaf] = (param1[3] & 0x3f) >> 4;
    ((uint32_t*)self)[0xa0] = param1[4] & 1;
    ((uint32_t*)self)[0xb0] = param1[7] & 3;
    ((uint32_t*)self)[0xb1] = (param1[7] & 0x3f) >> 4;
    return;
}
// 0x1d9e94 CCan_SGMW_Fl::dealAC
extern "C" void climate_CCan_SGMW_Fl_dealAC([[maybe_unused]] void* self,
                                            [[maybe_unused]] uint8_t* param1) {
    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[0x62] = *param1 & 1;
    if (!(*param1 & 6))
        ((unsigned int*)self)[100] = 1;
    ((uint32_t*)self)[99] = (*param1 & 0xf) >> 3;
    ((uint32_t*)self)[0x6c] = (*param1 & 0x1f) >> 4;
    ((uint32_t*)self)[0x77] = (uint32_t)(*param1 >> 5);
    ((uint32_t*)self)[0x78] = (uint32_t)(*param1 >> 5);
    dependency_CCan_SGMW_Fl_Temp2Str(self, 1);
    dependency_CCan_SGMW_Fl_Temp2Str(self, 0);
    ((unsigned int*)self)[0x73] = 0;
    ((unsigned int*)self)[0x6f] = 0;
    ((unsigned int*)self)[0x74] = 0;
    switch (param1[2] & 0xf) {
    case 0:
        ((unsigned int*)self)[0x73] = 1;
        goto label_1d9f54;
    case 1:
        ((unsigned int*)self)[0x73] = 1;
        break;
    case 2:
        break;
    case 3:
        ((unsigned int*)self)[0x74] = 1;
        goto label_1d9f40;
    case 4:
        goto label_1d9f40;
    case 5:
        ((unsigned int*)self)[0x73] = 1;
    label_1d9f40:
        ((unsigned int*)self)[0x6f] = 1;
        goto label_1d9f54;
    case 6:
        ((unsigned int*)self)[0x73] = 1;
        ((unsigned int*)self)[0x6f] = 1;
        break;
    default:
        goto label_1d9f54;
    }
    ((unsigned int*)self)[0x74] = 1;
label_1d9f54:
    ((uint32_t*)self)[0x75] = (uint32_t)(param1[2] >> 4);
    if (!std::memcmp((void*)((uintptr_t)self + 0x1005), param1, 3))
        return;
    std::memcpy((void*)((uintptr_t)self + 0x1005), param1, 3);
    dependency_CCan_HandleAC(self);
    return;
}
// 0x1da7a0 CCanFiatDj::_DealAC
extern "C" unsigned int climate_CCanFiatDj__DealAC([[maybe_unused]] void* self,
                                                   [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint32_t v2;
    [[maybe_unused]] uint32_t v3;

    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[0x75] = *param1 & 7;
    ((uint32_t*)self)[0x69] = (*param1 & 0x1f) >> 4;
    ((uint32_t*)self)[100] = (*param1 & 0x3f) >> 5;
    ((uint32_t*)self)[99] = (*param1 & 0x7f) >> 6;
    ((uint32_t*)self)[0x62] = (uint32_t)(*param1 >> 7);
    v1 = param1[1];
    ((unsigned int*)self)[0x95] = 0;
    v1 &= 0xf;
    ((unsigned int*)self)[0x6f] = 0;
    ((unsigned int*)self)[0x74] = 0;
    ((unsigned int*)self)[0x73] = 0;
    ((unsigned int*)self)[0x72] = 0;
    if (v1 != 1) {
        if (v1 != 2) {
            if (v1 != 3) {
                if (v1 != 4) {
                    if (v1 != 5) {
                        if (v1 != 6) {
                            if (v1 != 7) {
                                if (v1 == 8) {
                                    ((unsigned int*)self)[0x72] = 1;
                                    goto label_1da848;
                                }
                                if (v1 == 9) {
                                    ((unsigned int*)self)[0x72] = 1;
                                    goto label_1da844;
                                }
                                goto label_1da84c;
                            }
                        } else {
                            ((unsigned int*)self)[0x73] = 1;
                        }
                        ((unsigned int*)self)[0x72] = 1;
                    } else {
                        ((unsigned int*)self)[0x73] = 1;
                    }
                    goto label_1da84c;
                }
            label_1da844:
                ((unsigned int*)self)[0x73] = 1;
            }
        label_1da848:
            ((unsigned int*)self)[0x74] = 1;
        } else {
            ((unsigned int*)self)[0x6f] = 1;
        }
    } else {
        ((unsigned int*)self)[0x95] = 1;
    }
label_1da84c:
    ((uint32_t*)self)[0x67] = (param1[1] & 0x3f) >> 5;
    ((uint32_t*)self)[0x77] = (uint32_t)param1[2];
    ((uint32_t*)self)[0x78] = (uint32_t)param1[3];
    dependency_CCanFiatDj_Temp2Str(self, 1);
    dependency_CCanFiatDj_Temp2Str(self, 0);
    v2 = param1[4] & 0xf;
    if (param1[4] & 0xf) {
        if (4 <= v2) {
            ((int32_t*)self)[0x9c] = 0x10 - v2;
            ((unsigned int*)self)[0x7a] = 0;
        } else {
            ((uint32_t*)self)[0x7a] = v2;
            ((unsigned int*)self)[0x9c] = 0;
        }
    } else {
        ((uint32_t*)self)[0x7a] = v2;
        ((uint32_t*)self)[0x9c] = v2;
    }
    v1 = param1[4];
    v2 = v1 >> 4;
    if (v2) {
        if (3 < v2) {
            ((unsigned int*)self)[0x79] = 0;
            ((uint32_t*)self)[0x9b] = -((int32_t)v1 >> 4) & 0xf;
            goto label_1da8d0;
        }
        ((uint32_t*)self)[0x79] = v2;
    } else {
        ((unsigned int*)self)[0x79] = 0;
    }
    ((unsigned int*)self)[0x9b] = 0;
label_1da8d0:
    std::memset((void*)((uintptr_t)self + 0x450), 0, 0x10);
    ((unsigned int*)self)[0x114] = 1;
    ((unsigned int*)self)[0x115] = 1;
    v3 = (int8_t)param1[5];
    ((int32_t*)self)[0x116] = v3;
    if (0x80 <= v3 + 0x28U)
        v3 = -1000;
    else {
        v3 *= 10;
    }
    ((int32_t*)self)[0x116] = v3;
    param1[5] = 0;
    ((uint32_t*)self)[0x66] = (param1[6] & 7) >> 2;
    ((uint32_t*)self)[0x6a] = (param1[6] & 0xf) >> 3;
    if (!std::memcmp(param1, (void*)((uintptr_t)self + 0xf74), 7))
        return 0;
    std::memcpy((void*)((uintptr_t)self + 0xf74), param1, 7);
    dependency_CCan_HandleAC(self);
    return 0;
}
// 0x1db490 CCanToyotaPriusLz::DealAC
extern "C" unsigned int climate_CCanToyotaPriusLz_DealAC([[maybe_unused]] void* self,
                                                         [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] int32_t v2;

    v1 = param1[4];
    ((unsigned int*)self)[0x114] = 1;
    ((unsigned int*)self)[0x115] = 1;
    ((uint32_t*)self)[0x117] = v1 & 1;
    if (0xb5 <= param1[5])
        v2 = -1000;
    else {
        v2 = (v1 & 1) ? 9 : 5;
        ;
        v2 = v2 * (uint32_t)param1[5] + -400;
    }
    ((int32_t*)self)[0x116] = v2;
    __android_log_print(3, "[lgb]CanNative", "m_OutTemp.Val = %d", ((uint32_t*)self)[0x116]);
    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[0x62] = (uint32_t)(*param1 >> 7);
    ((uint32_t*)self)[99] = (*param1 & 0x7f) >> 6;
    ((uint32_t*)self)[100] = (*param1 & 0x3f) >> 5;
    ((uint32_t*)self)[0x66] = (*param1 & 0xf) >> 3;
    ((uint32_t*)self)[0x67] = (*param1 & 7) >> 2;
    ((uint32_t*)self)[0x68] = (*param1 & 3) >> 1;
    ((uint32_t*)self)[0x6f] = (uint32_t)(param1[1] >> 7);
    ((uint32_t*)self)[0x73] = (param1[1] & 0x7f) >> 6;
    ((uint32_t*)self)[0x74] = (param1[1] & 0x3f) >> 5;
    v1 = param1[1];
    param1[1] = v1 & 0xef;
    ((uint32_t*)self)[0x75] = v1 & 7;
    ((uint32_t*)self)[0x77] = (uint32_t)param1[2];
    ((uint32_t*)self)[0x78] = (uint32_t)param1[3];
    ((uint32_t*)self)[0x6c] = (param1[4] & 0x7f) >> 6;
    ((uint32_t*)self)[0x65] = (param1[4] & 0x3f) >> 5;
    dependency_CCanToyotaPriusLz_Temp2Str(self, 1, param1[4] & 1);
    dependency_CCanToyotaPriusLz_Temp2Str(self, 0, param1[4] & 1);
    if (!std::memcmp(param1, (void*)((uintptr_t)self + 0x1070), 5))
        return 0;
    std::memcpy((void*)((uintptr_t)self + 0x1070), param1, 5);
    dependency_CCan_HandleAC(self);
    return 0;
}
// 0x1dba7c CCanNissanQrvLz::DealAC
extern "C" void climate_CCanNissanQrvLz_DealAC([[maybe_unused]] void* self,
                                               [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] uint8_t v1;

    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((unsigned int*)self)[0x61] = 1;
    v1 = *param1;
    if (v1 != 1) {
        if (v1 != 2) {
            if (v1 != 3) {
                if (v1 == 4)
                    ((unsigned int*)self)[0x6d] = 1;
            } else {
                ((unsigned int*)self)[99] = 1;
            }
        }
    } else {
        ((unsigned int*)self)[0x66] = 1;
    }
    ((uint32_t*)self)[0x72] = (uint32_t)(param1[1] >> 7);
    ((uint32_t*)self)[0x73] = (param1[1] & 0x7f) >> 6;
    ((uint32_t*)self)[0x74] = (param1[1] & 0x3f) >> 5;
    ((uint32_t*)self)[100] = (param1[1] & 0x1f) >> 4;
    ((uint32_t*)self)[0x75] = param1[1] & 0xf;
    ((unsigned int*)self)[0x76] = 4;
    ((uint32_t*)self)[0x77] = (uint32_t)param1[2];
    ((uint32_t*)self)[0x78] = (uint32_t)param1[3];
    dependency_CCanNissanQrvLz_Temp2Str(self, 1);
    dependency_CCanNissanQrvLz_Temp2Str(self, 0);
    ((uint32_t*)self)[0x6c] = (uint32_t)(param1[4] >> 7);
    ((uint32_t*)self)[0x69] = (param1[4] & 0x7f) >> 6;
    v1 = param1[5];
    ((uint32_t*)self)[0x6a] = (uint32_t)(v1 >> 7);
    if ((v1 >> 7))
        ((uint32_t*)self)[0x75] = param1[5] & 0xf;
    if (!std::memcmp((void*)((uintptr_t)self + 0xf18), param1, 6))
        return;
    std::memcpy((void*)((uintptr_t)self + 0xf18), param1, 6);
    dependency_CCan_HandleAC(self);
    return;
}
// 0x1dbd84 CCanHondaSpiriorLz::DealAC
extern "C" void climate_CCanHondaSpiriorLz_DealAC([[maybe_unused]] void* self,
                                                  [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint8_t v2;

    ((unsigned int*)self)[0x114] = 1;
    ((unsigned int*)self)[0x115] = 1;
    ((int32_t*)self)[0x116] = (int16_t)((uint16_t)param1[7] + (uint16_t)param1[6] * 0x100) * 5;
    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[0x62] = (uint32_t)(*param1 >> 7);
    ((uint32_t*)self)[99] = (*param1 & 0x7f) >> 6;
    ((uint32_t*)self)[0x66] = (*param1 & 0x3f) >> 5;
    ((uint32_t*)self)[0x6c] = (*param1 & 0xf) >> 3;
    ((uint32_t*)self)[0x69] = (*param1 & 7) >> 2;
    ((int32_t*)self)[100] = 1 - (*param1 & 1);
    ((uint32_t*)self)[0x72] = (uint32_t)(param1[1] >> 7);
    ((uint32_t*)self)[0x73] = (param1[1] & 0x7f) >> 6;
    ((uint32_t*)self)[0x74] = (param1[1] & 0x3f) >> 5;
    v1 = param1[1];
    param1[1] = v1 & 0xef;
    v2 = param1[2];
    ((uint32_t*)self)[0x75] = v2 & 0xf;
    if (8 <= (v2 & 0xf))
        ((unsigned int*)self)[0x75] = 7;
    ((uint32_t*)self)[0x77] = (uint32_t)param1[3];
    ((uint32_t*)self)[0x78] = (uint32_t)param1[4];
    dependency_CCanHondaSpiriorLz_Temp2Str(self, 1);
    dependency_CCanHondaSpiriorLz_Temp2Str(self, 0);
    if ((std::memcmp((void*)((uintptr_t)self + 0xf2c), param1, 5)) &&
        (std::memcpy((void*)((uintptr_t)self + 0xf2c), param1, 5),
         (int32_t)((uint32_t)v1 << 0x1b) <= -1)) {
        dependency_CCan_HandleAC(self);
        return;
    }
    return;
}
// 0x1dcc6c CCanToyotaBnr::DealAC
extern "C" void climate_CCanToyotaBnr_DealAC([[maybe_unused]] void* self,
                                             [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] uint8_t arg2;
    [[maybe_unused]] int32_t v1;

    ((unsigned int*)self)[0x61] = 1;
    ((uint8_t**)self)[0x246] = param1;
    arg2 = 0;
    ((uint32_t*)self)[0x62] = (uint32_t)(*param1 >> 7);
    ((uint32_t*)self)[99] = (*param1 & 0x7f) >> 6;
    ((uint32_t*)self)[100] = (*param1 & 0x3f) >> 5;
    ((uint32_t*)self)[0x9a] = (*param1 & 0x1f) >> 4;
    ((uint32_t*)self)[0x66] = (*param1 & 0xf) >> 3;
    ((uint32_t*)self)[0x67] = (*param1 & 7) >> 2;
    ((uint32_t*)self)[0x68] = (*param1 & 3) >> 1;
    ((uint8_t**)self)[0x246] = &param1[1];
    ((uint32_t*)self)[0x72] = (uint32_t)(param1[1] >> 7);
    ((uint32_t*)self)[0x73] = (param1[1] & 0x7f) >> 6;
    ((uint32_t*)self)[0x74] = (param1[1] & 0x3f) >> 5;
    ((uint32_t*)self)[0x75] = param1[1] & 7;
    ((uint32_t*)self)[0x77] = (uint32_t)param1[2];
    ((uint32_t*)self)[0x78] = (uint32_t)param1[3];
    if (5 <= ((int32_t*)self)[0x3bf]) {
        ((uint8_t**)self)[0x246] = &param1[4];
        ((uint32_t*)self)[0x94] = (uint32_t)(param1[4] >> 7);
        ((uint32_t*)self)[0x69] = (param1[4] & 0x7f) >> 6;
        ((uint32_t*)self)[0x6c] = (param1[4] & 0x3f) >> 5;
        ((uint32_t*)self)[0x65] = (param1[4] & 0x1f) >> 4;
        ((uint32_t*)self)[0x6b] = (param1[4] & 0xf) >> 3;
        ((uint32_t*)self)[0x6a] = (param1[4] & 7) >> 2;
        arg2 = param1[4] & 1;
    }
    dependency_CCanToyotaBnr_Temp2Str(self, 1, arg2);
    dependency_CCanToyotaBnr_Temp2Str(self, 0, arg2);
    std::memset((void*)((uintptr_t)self + 0x450), 0, 0x10);
    ((unsigned int*)self)[0x114] = 1;
    ((unsigned int*)self)[0x115] = 1;
    if (0xfe <= ((uint32_t)param1[5] - 1 & 0xff))
        v1 = -1000;
    else {
        v1 = (uint32_t)param1[5] * 5 + -400;
    }
    ((int32_t*)self)[0x116] = v1;
    if (8 <= ((int32_t*)self)[0x3bf]) {
        ((uint32_t*)self)[0x90] = (uint32_t)param1[6];
        ((uint8_t**)self)[0x246] = &param1[7];
        ((uint32_t*)self)[0x8f] = (uint32_t)(param1[7] >> 7);
        ((uint32_t*)self)[0xa3] = (param1[7] & 0x7f) >> 6;
        ((uint32_t*)self)[0xa4] = (param1[7] & 0x3f) >> 5;
        ((uint32_t*)self)[0xa0] = (param1[7] & 0x1f) >> 4;
        ((uint32_t*)self)[0xa1] = param1[7] & 0xf;
        dependency_CCanToyotaBnr_Temp2Str(self, 2, arg2);
        ((uint32_t*)self)[0xa9] = (uint32_t)param1[8];
        dependency_CCanToyotaBnr_Temp2Str(self, 3, arg2);
    }
    if ((((((((int32_t*)self)[99] != ((int32_t*)self)[0x445]) ||
            (((int32_t*)self)[0x66] != ((int32_t*)self)[0x448])) ||
           ((((int32_t*)self)[0x72] != ((int32_t*)self)[0x454] ||
             (((int32_t*)self)[0x73] != ((int32_t*)self)[0x455])))) ||
          (((((int32_t*)self)[0x74] != ((int32_t*)self)[0x456] ||
             (((int32_t*)self)[0x75] != ((int32_t*)self)[0x457])) ||
            ((((int32_t*)self)[0x77] != ((int32_t*)self)[0x459] ||
              (((int32_t*)self)[0x78] != ((int32_t*)self)[0x45a])))))) ||
         ((((((int32_t*)self)[0x6c] != ((int32_t*)self)[0x44e] ||
             (((int32_t*)self)[0x69] != ((int32_t*)self)[1099])) ||
            ((((int32_t*)self)[0x6b] != ((int32_t*)self)[0x44d] ||
              (((int32_t*)self)[0x67] != ((int32_t*)self)[0x449])))) ||
           (((((int32_t*)self)[100] != ((int32_t*)self)[0x446] ||
              (((int32_t*)self)[0x79] != ((int32_t*)self)[0x45b])) ||
             ((((int32_t*)self)[0x7a] != ((int32_t*)self)[0x45c] ||
               (((int32_t*)self)[0x9a] != ((int32_t*)self)[0x47c])))))))) ||
        (((int32_t*)self)[0x94] != ((int32_t*)self)[0x476]))
        dependency_CCan_HandleAC(self);
    std::memcpy((void*)((uintptr_t)self + 0x110c), (void*)((uintptr_t)self + 0x184), 0x158);
    return;
}
// 0x1dd330 CCanYuTongFl::dealAC
extern "C" void climate_CCanYuTongFl_dealAC([[maybe_unused]] void* self,
                                            [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] uint32_t v1;

    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((unsigned int*)self)[0x61] = 1;
    v1 = *param1 & 0xf;
    if (7 <= v1)
        v1 = 7;
    ((uint32_t*)self)[0x75] = v1;
    ((unsigned int*)self)[0x76] = 7;
    if (*param1 == 0xff)
        ((unsigned int*)self)[0x87] = 1;
    ((uint32_t*)self)[0x77] = (uint32_t)param1[1];
    ((uint32_t*)self)[0x78] = (uint32_t)param1[2];
    dependency_CCanYuTongFl_Temp2Str(self, 1);
    dependency_CCanYuTongFl_Temp2Str(self, 0);
    switch (param1[3]) {
    case 1:
        ((unsigned int*)self)[0x73] = 1;
        goto label_1dd3be;
    case 2:
        ((unsigned int*)self)[0x73] = 1;
        break;
    case 3:
        break;
    case 4:
        ((unsigned int*)self)[0x6f] = 1;
        break;
    case 5:
        ((unsigned int*)self)[0x6f] = 1;
        goto label_1dd3be;
    default:
        goto label_1dd3be;
    }
    ((unsigned int*)self)[0x74] = 1;
label_1dd3be:
    ((uint32_t*)self)[0x62] = (uint32_t)(param1[4] >> 7);
    ((uint32_t*)self)[99] = (param1[4] & 0x7f) >> 6;
    ((uint32_t*)self)[0x66] = (param1[4] & 0x3f) >> 5;
    ((uint32_t*)self)[0x6c] = (param1[4] & 0x1f) >> 4;
    ((int32_t*)self)[100] = ((int32_t)((uint32_t)param1[4] << 0x1c) >> 0x1f) + 1;
    if ((std::memcmp((void*)((uintptr_t)self + 0xf18), param1, 5)) &&
        (std::memcpy((void*)((uintptr_t)self + 0xf18), param1, 5), ((int32_t*)self)[0x62])) {
        dependency_CCan_HandleAC(self);
        return;
    }
    return;
}
// 0x1dd728 CCanLandRover_Rzc::DealAC
extern "C" void climate_CCanLandRover_Rzc_DealAC([[maybe_unused]] void* self,
                                                 [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] uint32_t v1;

    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[0x77] = (uint32_t)*param1;
    ((uint32_t*)self)[0x78] = (uint32_t)param1[1];
    dependency_CCanLandRover_Rzc_Temp2Str(self, 1);
    dependency_CCanLandRover_Rzc_Temp2Str(self, 0);
    ((uint32_t*)self)[0x75] = param1[2] & 0xf;
    switch (param1[2] >> 4) {
    case 0:
        ((unsigned int*)self)[0x95] = 1;
        break;
    case 1:
        goto label_1dd78c;
    case 2:
        goto label_1dd79c;
    case 3:
        goto label_1dd7a0;
    case 4:
        ((unsigned int*)self)[0x6f] = 1;
        goto label_1dd7a0;
    case 5:
        ((unsigned int*)self)[0x6f] = 1;
    label_1dd78c:
        ((unsigned int*)self)[0x73] = 1;
        break;
    case 6:
        ((unsigned int*)self)[0x6f] = 1;
        break;
    case 7:
        ((unsigned int*)self)[0x6f] = 1;
    label_1dd79c:
        ((unsigned int*)self)[0x73] = 1;
    label_1dd7a0:
        ((unsigned int*)self)[0x74] = 1;
    }
    ((uint32_t*)self)[0xa1] = param1[3] & 0xf;
    ((uint32_t*)self)[0x8a] = (param1[3] & 0x3f) >> 5;
    ((uint32_t*)self)[0x6a] = (param1[3] & 0x7f) >> 6;
    ((uint32_t*)self)[0x8f] = (uint32_t)(param1[3] >> 7);
    ((uint32_t*)self)[0x66] = param1[4] & 1;
    ((uint32_t*)self)[99] = (param1[4] & 3) >> 1;
    ((uint32_t*)self)[0x67] = (param1[4] & 7) >> 2;
    ((uint32_t*)self)[100] = (param1[4] & 0xf) >> 3;
    ((uint32_t*)self)[0x6b] = (param1[4] & 0x1f) >> 4;
    ((uint32_t*)self)[0x6c] = (param1[4] & 0x3f) >> 5;
    ((uint32_t*)self)[0x69] = (param1[4] & 0x7f) >> 6;
    ((uint32_t*)self)[0x6d] = (uint32_t)(param1[4] >> 7);
    ((uint32_t*)self)[0x79] = (uint32_t)(param1[5] >> 4);
    ((uint32_t*)self)[0x7a] = param1[5] & 0xf;
    if (7 <= ((int32_t*)self)[0x3bf])
        ((unsigned int*)self)[0x3bf] = 6;
    v1 = ((uint32_t*)self)[0x3bf];
    if (!std::memcmp((void*)((uintptr_t)self + 0xf3f), param1, v1))
        return;
    std::memcpy((void*)((uintptr_t)self + 0xf3f), param1, v1);
    dependency_CCan_HandleAC(self);
    return;
}
// 0x1de010 CCanBzC200Lz::DealAC
extern "C" unsigned int climate_CCanBzC200Lz_DealAC([[maybe_unused]] void* self,
                                                    [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] uint8_t v1;

    if (!std::memcmp(param1, (void*)((uintptr_t)self + 0xf1d), 4))
        return 0;
    std::memcpy((void*)((uintptr_t)self + 0xf1d), param1, 4);
    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[0x62] = (uint32_t)(*param1 >> 7);
    ((uint32_t*)self)[0x66] = (*param1 & 0x7f) >> 6;
    ((uint32_t*)self)[100] = (*param1 & 0x3f) >> 5;
    ((uint32_t*)self)[0x69] = (*param1 & 0x1f) >> 4;
    ((uint32_t*)self)[0x6d] = (*param1 & 0xf) >> 3;
    ((uint32_t*)self)[0x6b] = (*param1 & 7) >> 2;
    ((uint32_t*)self)[99] = (*param1 & 3) >> 1;
    v1 = param1[1] >> 4;
    if (v1) {
        if (v1 == 1) {
            ((unsigned int*)self)[0x73] = 1;
            ((unsigned int*)self)[0x72] = 1;
            ((unsigned int*)self)[0x74] = 1;
            goto label_1de0d8;
        }
        if (v1 != 2) {
            if (v1 != 3) {
                if (v1 != 4) {
                    if (v1 == 5) {
                        ((unsigned int*)self)[0x73] = 1;
                        goto label_1de0d8;
                    }
                    if (v1 != 6)
                        goto label_1de0d8;
                    goto label_1de0d4;
                }
                ((unsigned int*)self)[0x73] = 1;
            }
        } else {
            ((unsigned int*)self)[0x72] = 1;
        }
        ((unsigned int*)self)[0x74] = 1;
    } else {
        ((unsigned int*)self)[0x73] = 1;
    label_1de0d4:
        ((unsigned int*)self)[0x72] = 1;
    }
label_1de0d8:
    ((uint32_t*)self)[0x75] = param1[1] & 7;
    if (dependency_CCan_GetCanSubType(self) == 1) {
        ((uint32_t*)self)[0x75] = param1[1] & 0xf;
        ((unsigned int*)self)[0x76] = 0xc;
    }
    ((uint32_t*)self)[0x77] = (uint32_t)param1[2];
    ((uint32_t*)self)[0x78] = (uint32_t)param1[3];
    dependency_CCanBzC200Lz__Temp2Str(self, 1);
    dependency_CCanBzC200Lz__Temp2Str(self, 0);
    if (!((int32_t*)self)[0x62])
        return 0;
    dependency_CCan_HandleAC(self);
    return 0;
}
// 0x1de8a0 CCanFordTransitOd::_DealAC
extern "C" unsigned int climate_CCanFordTransitOd__DealAC([[maybe_unused]] void* self,
                                                          [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint8_t v2;
    [[maybe_unused]] uint32_t v3;

    if (8 <= ((int32_t*)self)[0x3bf])
        ((unsigned int*)self)[0x3bf] = 7;
    v3 = ((uint32_t*)self)[0x3bf];
    if (!std::memcmp(param1, (void*)((uintptr_t)self + 0xf90), v3))
        return 0;
    std::memcpy((void*)((uintptr_t)self + 0xf90), param1, v3);
    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[0x62] = (uint32_t)(*param1 >> 7);
    ((uint32_t*)self)[99] = (*param1 & 0x7f) >> 6;
    ((uint32_t*)self)[100] = (*param1 & 0x3f) >> 5;
    v1 = *param1;
    ((uint32_t*)self)[0x66] = (v1 & 0xf) >> 3;
    ((uint32_t*)self)[0x67] = (*param1 & 7) >> 2;
    ((uint32_t*)self)[0x69] = (*param1 & 3) >> 1;
    ((uint32_t*)self)[0x6c] = *param1 & 1;
    v2 = param1[1];
    if (v2 != 1) {
        if (v2 != 2) {
            if (v2 != 3) {
                if (v2 != 4)
                    goto label_1de954;
                ((unsigned int*)self)[0x6f] = 1;
            }
        } else {
            ((unsigned int*)self)[0x73] = 1;
        }
        ((unsigned int*)self)[0x74] = 1;
    } else {
        ((unsigned int*)self)[0x73] = 1;
    }
label_1de954:
    ((uint32_t*)self)[0x75] = param1[2] & 7;
    ((uint32_t*)self)[0x77] = (uint32_t)param1[3];
    ((uint32_t*)self)[0x78] = (uint32_t)param1[4];
    dependency_CCanFordTransitOd_Temp2Str(self, 1);
    dependency_CCanFordTransitOd_Temp2Str(self, 0);
    if (7 <= ((int32_t*)self)[0x3bf]) {
        ((uint32_t*)self)[0x68] = param1[6] & 1;
        ((uint32_t*)self)[0x6b] = (param1[6] & 3) >> 1;
    }
    v3 = ((v1 & 0x1f) >> 4) ^ 1;
    if (!((int32_t*)self)[0x75])
        v3 = 1;
    if (v3)
        return 0;
    dependency_CCan_HandleAC(self);
    return 0;
}
// 0x1dfca0 CCanFordRp3Xp::DealAC
extern "C" void climate_CCanFordRp3Xp_DealAC([[maybe_unused]] void* self,
                                             [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint32_t v2;

    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((uint8_t**)self)[0x246] = param1;
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[0x62] = (uint32_t)(*param1 >> 7);
    ((uint32_t*)self)[99] = (*param1 & 0x7f) >> 6;
    ((uint32_t*)self)[100] = (*param1 & 0x3f) >> 5;
    ((uint32_t*)self)[0x8a] = (*param1 & 0x1f) >> 4;
    ((uint32_t*)self)[0x66] = (*param1 & 0xf) >> 3;
    ((uint32_t*)self)[0x67] = (*param1 & 7) >> 2;
    ((uint32_t*)self)[0x68] = (*param1 & 3) >> 1;
    ((uint32_t*)self)[0x69] = *param1 & 1;
    ((uint8_t**)self)[0x246] = &param1[1];
    ((uint32_t*)self)[0x72] = (uint32_t)(param1[1] >> 7);
    ((uint32_t*)self)[0x73] = (param1[1] & 0x7f) >> 6;
    ((uint32_t*)self)[0x74] = (param1[1] & 0x3f) >> 5;
    v1 = param1[1];
    param1[1] = v1 & 0xef;
    ((uint32_t*)self)[0x75] = v1 & 7;
    ((uint32_t*)self)[0x77] = (uint32_t)param1[2];
    ((uint8_t**)self)[0x246] = &param1[3];
    ((uint32_t*)self)[0x90] = param1[3] & 0xf;
    ((uint32_t*)self)[0xa1] = (param1[3] & 0x7f) >> 4;
    ((uint32_t*)self)[0x8f] = (uint32_t)(param1[3] >> 7);
    ((uint8_t**)self)[0x246] = &param1[4];
    ((uint32_t*)self)[0x6a] = param1[4] & 1;
    ((uint32_t*)self)[0x6c] = (param1[4] & 3) >> 1;
    ((uint32_t*)self)[0x6b] = (param1[4] & 7) >> 2;
    ((uint32_t*)self)[0x83] = (param1[4] & 0xf) >> 3;
    ((uint32_t*)self)[0x87] = (param1[4] & 0x1f) >> 4;
    ((uint32_t*)self)[0x95] = (param1[4] & 0x3f) >> 5;
    ((int32_t*)self)[0x84] = ((int32_t)((uint32_t)param1[4] << 0x19) >> 0x1f) + 1;
    ((uint32_t*)self)[0x9d] = (uint32_t)(param1[4] >> 7);
    std::memset((void*)((uintptr_t)self + 0x450), 0, 0x10);
    ((unsigned int*)self)[0x114] = 1;
    ((unsigned int*)self)[0x115] = 1;
    v2 = (int8_t)param1[5];
    ((int32_t*)self)[0x116] = v2;
    if (0x7e <= v2 + 0x27U)
        v2 = -1000;
    else {
        v2 *= 10;
    }
    ((int32_t*)self)[0x116] = v2;
    ((uint32_t*)self)[0x78] = (uint32_t)param1[6];
    ((uint32_t*)self)[0x79] = param1[7] & 3;
    ((uint32_t*)self)[0x7a] = (param1[7] & 0xf) >> 2;
    ((uint32_t*)self)[0x9b] = (param1[7] & 0x3f) >> 4;
    ((uint32_t*)self)[0x9c] = (uint32_t)(param1[7] >> 6);
    dependency_CCanFordRp3Xp_Temp2Str(self, 1);
    dependency_CCanFordRp3Xp_Temp2Str(self, 0);
    dependency_CCanFordRp3Xp_Temp2RStr(self);
    if (!std::memcmp((void*)((uintptr_t)self + 0x107d), param1, 8))
        return;
    std::memcpy((void*)((uintptr_t)self + 0x107d), param1, 8);
    dependency_CCan_HandleAC(self);
    return;
}
// 0x1e07b0 CCanBaicYuanbaoFl::dealAC
extern "C" void climate_CCanBaicYuanbaoFl_dealAC([[maybe_unused]] void* self,
                                                 [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] unsigned int v1;

    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[0x62] = *param1 & 1;
    ((uint32_t*)self)[99] = (*param1 & 3) >> 1;
    ((uint32_t*)self)[0x88] = (*param1 & 7) >> 2;
    ((int32_t*)self)[100] = ((int32_t)((uint32_t)*param1 << 0x1c) >> 0x1f) + 1;
    ((uint32_t*)self)[0x75] = (uint32_t)(*param1 >> 4);
    ((unsigned int*)self)[0x76] = 6;
    ((unsigned int*)self)[0x73] = 0;
    ((unsigned int*)self)[0x6f] = 0;
    ((unsigned int*)self)[0x74] = 0;
    switch (param1[1] & 0xf) {
    case 1:
        ((unsigned int*)self)[0x73] = 1;
        break;
    case 2:
        ((unsigned int*)self)[0x73] = 1;
        goto label_1e082e;
    case 3:
    label_1e082e:
        ((unsigned int*)self)[0x74] = 1;
        break;
    case 4:
        ((unsigned int*)self)[0x74] = 1;
        goto label_1e0838;
    case 5:
    label_1e0838:
        ((unsigned int*)self)[0x6f] = 1;
    }
    ((uint32_t*)self)[0x77] = (uint32_t)(param1[1] >> 4);
    ((uint32_t*)self)[0x78] = (uint32_t)(param1[1] >> 4);
    dependency_CCanBaicYuanbaoFl_Temp2Str(self, 0);
    dependency_CCanBaicYuanbaoFl_Temp2Str(self, 1);
    if (!std::memcmp((void*)((uintptr_t)self + 0xf28), param1, 2))
        return;
    std::memcpy((void*)((uintptr_t)self + 0xf28), param1, 2);
    return;
}
// 0x1e0d78 CCanHondaAccord9Dj::DealAC
extern "C" void climate_CCanHondaAccord9Dj_DealAC([[maybe_unused]] void* self,
                                                  [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint32_t v2;

    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[0x62] = (uint32_t)(*param1 >> 7);
    ((uint32_t*)self)[99] = (*param1 & 0x7f) >> 6;
    ((uint32_t*)self)[100] = (*param1 & 0x3f) >> 5;
    ((uint32_t*)self)[0x66] = (*param1 & 0xf) >> 3;
    ((uint32_t*)self)[0x67] = (*param1 & 7) >> 2;
    ((uint32_t*)self)[0x68] = (*param1 & 3) >> 1;
    ((uint32_t*)self)[0x69] = *param1 & 1;
    ((uint32_t*)self)[0x6c] = (uint32_t)(param1[1] >> 7);
    ((uint32_t*)self)[0x73] = (param1[1] & 0x7f) >> 6;
    ((uint32_t*)self)[0x74] = (param1[1] & 0x3f) >> 5;
    v1 = param1[1];
    param1[1] = v1 & 0xef;
    v2 = v1 & 0xf;
    ((uint32_t*)self)[0x75] = v2;
    if (8 <= v2)
        ((unsigned int*)self)[0x75] = 7;
    ((uint32_t*)self)[0x77] = (uint32_t)param1[2];
    ((uint32_t*)self)[0x78] = (uint32_t)param1[3];
    dependency_CCanHondaAccord9Dj_Temp2Str(self, 1);
    dependency_CCanHondaAccord9Dj_Temp2Str(self, 0);
    ((uint32_t*)self)[0x95] = param1[4] & 1;
    if (std::memcmp((void*)((uintptr_t)self + 0xf18), param1, 5)) {
        std::memcpy((void*)((uintptr_t)self + 0xf18), param1, 5);
        dependency_CCan_HandleAC(self);
        return;
    }
    return;
}
// 0x1e1d28 CCanToyotaAlphaTy::DealAC
extern "C" unsigned int climate_CCanToyotaAlphaTy_DealAC([[maybe_unused]] void* self,
                                                         [[maybe_unused]] uint8_t* param1) {
    if (!std::memcmp(param1, (void*)((uintptr_t)self + 0xf22), 4))
        return 0;
    std::memcpy((void*)((uintptr_t)self + 0xf22), param1, 4);
    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[0x62] = (uint32_t)(*param1 >> 7);
    ((uint32_t*)self)[99] = (*param1 & 0x7f) >> 6;
    ((uint32_t*)self)[100] = (*param1 & 0x3f) >> 5;
    ((uint32_t*)self)[0x66] = (*param1 & 0x1f) >> 4;
    ((uint32_t*)self)[0x67] = (*param1 & 7) >> 2;
    ((uint32_t*)self)[0x68] = (*param1 & 3) >> 1;
    ((uint32_t*)self)[0x69] = *param1 & 1;
    ((uint32_t*)self)[0x6f] = (uint32_t)(param1[1] >> 7);
    ((uint32_t*)self)[0x73] = (param1[1] & 0x7f) >> 6;
    ((uint32_t*)self)[0x74] = (param1[1] & 0x3f) >> 5;
    ((uint32_t*)self)[0x75] = param1[1] & 0xf;
    ((uint32_t*)self)[0x77] = (uint32_t)param1[2];
    ((uint32_t*)self)[0x78] = (uint32_t)param1[3];
    dependency_CCanToyotaAlphaTy__Temp2Str(self, 1);
    dependency_CCanToyotaAlphaTy__Temp2Str(self, 0);
    dependency_CCan_HandleAC(self);
    return 0;
}
// 0x1e2698 CCanAudi2Lz::DealAC
extern "C" unsigned int climate_CCanAudi2Lz_DealAC([[maybe_unused]] void* self,
                                                   [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] uint8_t v1;

    if (!std::memcmp(param1, (void*)((uintptr_t)self + 0xfe8), 7))
        return 0;
    std::memcpy((void*)((uintptr_t)self + 0xfe8), param1, 7);
    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[0x62] = (uint32_t)(*param1 >> 7);
    ((uint32_t*)self)[0x6f] = (uint32_t)(param1[1] >> 7);
    ((uint32_t*)self)[0x73] = (param1[1] & 0x7f) >> 6;
    ((uint32_t*)self)[0x74] = (param1[1] & 0x3f) >> 5;
    v1 = param1[1];
    ((uint32_t*)self)[0x75] = v1 & 0xf;
    ((uint32_t*)self)[0x9f] = v1 & 0xf;
    ((unsigned int*)self)[0x76] = 0xc;
    ((uint32_t*)self)[0x77] = (uint32_t)param1[2];
    ((uint32_t*)self)[0x78] = (uint32_t)param1[3];
    dependency_CCanAudi2Lz__Temp2Str(self, 1, param1[4] & 1);
    dependency_CCanAudi2Lz__Temp2Str(self, 0, param1[4] & 1);
    ((uint32_t*)self)[0x79] = (param1[5] & 0x7f) >> 4;
    ((uint32_t*)self)[0x7a] = param1[5] & 7;
    ((uint32_t*)self)[0x9e] = (uint32_t)(param1[6] >> 7);
    ((uint32_t*)self)[0x97] = (param1[6] & 0x7f) >> 6;
    v1 = param1[6];
    ((unsigned int*)self)[0x99] = 1;
    ((uint32_t*)self)[0x98] = (v1 & 0x3f) >> 5;
    dependency_CCan_HandleAC(self);
    return 0;
}
// 0x1e3064 CCanMaserati13_19Lz::DealAC
extern "C" unsigned int climate_CCanMaserati13_19Lz_DealAC([[maybe_unused]] void* self,
                                                           [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] int32_t arg2;
    [[maybe_unused]] uint8_t v1;

    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[0x62] = (uint32_t)(*param1 >> 7);
    ((uint32_t*)self)[99] = (*param1 & 0x7f) >> 6;
    ((int32_t*)self)[100] = ((int32_t)((uint32_t)*param1 << 0x1a) >> 0x1f) + 1;
    ((uint32_t*)self)[0x66] = (*param1 & 0x1f) >> 4;
    ((uint32_t*)self)[0xa5] = (*param1 & 0xf) >> 3;
    ((uint32_t*)self)[0x67] = (*param1 & 7) >> 2;
    ((uint32_t*)self)[0x6c] = (*param1 & 3) >> 1;
    ((uint32_t*)self)[0x69] = *param1 & 1;
    ((uint32_t*)self)[0x6f] = (uint32_t)(param1[1] >> 7);
    ((uint32_t*)self)[0x73] = (param1[1] & 0x7f) >> 6;
    ((uint32_t*)self)[0x74] = (param1[1] & 0x3f) >> 5;
    ((uint32_t*)self)[0x75] = param1[1] & 0xf;
    ((uint32_t*)self)[0x77] = (uint32_t)param1[2];
    ((uint32_t*)self)[0x78] = (uint32_t)param1[3];
    ((uint32_t*)self)[0xa1] = (uint32_t)(param1[4] >> 4);
    v1 = param1[4];
    param1[4] = (uint8_t)(v1 & 0xf);
    ((uint32_t*)self)[0x6b] = (v1 & 0xf) >> 3;
    ((uint32_t*)self)[0x68] = (param1[4] & 7) >> 2;
    ((uint32_t*)self)[0x9d] = (param1[4] & 3) >> 1;
    arg2 = 1 - (param1[4] & 1);
    ((int32_t*)self)[0x84] = arg2;
    ((uint32_t*)self)[0x9b] = (uint32_t)(param1[5] >> 6);
    ((uint32_t*)self)[0x79] = (param1[5] & 0x3f) >> 4;
    ((uint32_t*)self)[0x9c] = (param1[5] & 0xf) >> 2;
    ((uint32_t*)self)[0x7a] = param1[5] & 3;
    ((uint32_t*)self)[0x8f] = (uint32_t)(param1[6] >> 7);
    ((uint32_t*)self)[0xac] = (param1[6] & 0x7f) >> 6;
    ((uint32_t*)self)[0xa0] = (param1[6] & 0x3f) >> 5;
    ((uint32_t*)self)[0xad] = (param1[6] & 0x1f) >> 4;
    ((uint32_t*)self)[0x6a] = (param1[6] & 0xf) >> 3;
    ((uint32_t*)self)[0xa2] = (param1[6] & 7) >> 2;
    ((uint32_t*)self)[0xa3] = (param1[6] & 3) >> 1;
    ((uint32_t*)self)[0xa4] = param1[6] & 1;
    ((uint32_t*)self)[0x90] = (uint32_t)param1[7];
    ((uint32_t*)self)[0xa9] = (uint32_t)param1[8];
    dependency_CCanMaserati13_19Lz_Temp2Str(self, 1, arg2);
    dependency_CCanMaserati13_19Lz_Temp2Str(self, 0, ((int32_t*)self)[0x84]);
    dependency_CCanMaserati13_19Lz_TempR2Str(self, 1, ((int32_t*)self)[0x84]);
    dependency_CCanMaserati13_19Lz_TempR2Str(self, 0, ((int32_t*)self)[0x84]);
    ((uint32_t*)self)[0x9e] = (uint32_t)(param1[9] >> 7);
    ((uint32_t*)self)[0x97] = (param1[9] & 0x7f) >> 6;
    ((uint32_t*)self)[0x98] = (param1[9] & 0x3f) >> 5;
    ((uint32_t*)self)[0x65] = (param1[9] & 0x1f) >> 4;
    if (!std::memcmp(param1, (void*)((uintptr_t)self + 0xf53), 6))
        return 0;
    std::memcpy((void*)((uintptr_t)self + 0xf53), param1, 6);
    dependency_CCan_HandleAC(self);
    return 0;
}
// 0x1e3be8 CCanMaserati04_12Lz::DealAC
extern "C" unsigned int climate_CCanMaserati04_12Lz_DealAC([[maybe_unused]] void* self,
                                                           [[maybe_unused]] uint8_t* param1) {
    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[0x62] = (uint32_t)(*param1 >> 7);
    ((uint32_t*)self)[99] = (*param1 & 0x7f) >> 6;
    ((int32_t*)self)[100] = ((int32_t)((uint32_t)*param1 << 0x1a) >> 0x1f) + 1;
    ((uint32_t*)self)[0x6c] = (*param1 & 3) >> 1;
    ((uint32_t*)self)[0x6a] = *param1 & 1;
    ((uint32_t*)self)[0x6f] = (uint32_t)(param1[1] >> 7);
    ((uint32_t*)self)[0x73] = (param1[1] & 0x7f) >> 6;
    ((uint32_t*)self)[0x74] = (param1[1] & 0x3f) >> 5;
    ((uint32_t*)self)[0x66] = (param1[1] & 0x1f) >> 4;
    ((uint32_t*)self)[0x75] = param1[1] & 0xf;
    ((uint32_t*)self)[0x77] = (uint32_t)param1[2];
    ((uint32_t*)self)[0x78] = (uint32_t)param1[3];
    ((uint32_t*)self)[0x8a] = (uint32_t)(param1[4] >> 7);
    ((uint32_t*)self)[0x8b] = (param1[4] & 0x7f) >> 6;
    ((uint32_t*)self)[0x65] = (param1[4] & 0x3f) >> 5;
    ((uint32_t*)self)[0x69] = (param1[4] & 7) >> 2;
    ((uint32_t*)self)[0x8c] = (param1[4] & 3) >> 1;
    param1[4] = param1[4] & 0xfe;
    ((uint32_t*)self)[0x9e] = (uint32_t)(param1[6] >> 7);
    ((uint32_t*)self)[0x97] = (param1[6] & 0x7f) >> 6;
    ((uint32_t*)self)[0x98] = (param1[6] & 0x3f) >> 5;
    ((uint32_t*)self)[0xa5] = (param1[6] & 0x1f) >> 4;
    dependency_CCanMaserati04_12Lz_Temp2Str(self, 1, ((int32_t*)self)[0x84]);
    dependency_CCanMaserati04_12Lz_Temp2Str(self, 0, ((int32_t*)self)[0x84]);
    if (!std::memcmp(param1, (void*)((uintptr_t)self + 0xf50), 7))
        return 0;
    std::memcpy((void*)((uintptr_t)self + 0xf50), param1, 7);
    dependency_CCan_HandleAC(self);
    return 0;
}
// 0x1e45b0 CCanBenzVitoLz::DealAC
extern "C" unsigned int climate_CCanBenzVitoLz_DealAC([[maybe_unused]] void* self,
                                                      [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] uint32_t v1;

    if (!std::memcmp(param1, (void*)((uintptr_t)self + 0xf2c), 4))
        return 0;
    std::memcpy((void*)((uintptr_t)self + 0xf2c), param1, 4);
    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[0x62] = (uint32_t)(*param1 >> 7);
    ((uint32_t*)self)[99] = (*param1 & 0x7f) >> 6;
    ((uint32_t*)self)[100] = (*param1 & 0x3f) >> 5;
    ((uint32_t*)self)[0x66] = (*param1 & 0x1f) >> 4;
    ((uint32_t*)self)[0x69] = (*param1 & 0xf) >> 3;
    ((uint32_t*)self)[0x67] = (*param1 & 7) >> 2;
    ((uint32_t*)self)[0x6a] = (*param1 & 3) >> 1;
    ((uint32_t*)self)[0x6c] = *param1 & 1;
    ((uint32_t*)self)[0x72] = (uint32_t)(param1[1] >> 7);
    ((uint32_t*)self)[0x73] = (param1[1] & 0x7f) >> 6;
    ((uint32_t*)self)[0x74] = (param1[1] & 0x3f) >> 5;
    v1 = (param1[1] & 0x1f) >> 4;
    ((uint32_t*)self)[0x75] = param1[1] & 0xf;
    ((uint32_t*)self)[0x77] = (uint32_t)param1[2];
    ((uint32_t*)self)[0x78] = (uint32_t)param1[3];
    dependency_CCanBenzVitoLz_Temp2Str(self, 1);
    dependency_CCanBenzVitoLz_Temp2Str(self, 0);
    if (!((int32_t*)self)[0x62])
        v1 = 0;
    if (v1) {
        dependency_CCan_HandleAC(self);
        return 0;
    }
    return 0;
}
// 0x1e4dc8 CCanHondaAccord7Wc::_DealAC
extern "C" unsigned int climate_CCanHondaAccord7Wc__DealAC([[maybe_unused]] void* self,
                                                           [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] int32_t v2;

    std::memset((void*)((uintptr_t)self + 0x450), 0, 0x10);
    ((unsigned int*)self)[0x114] = 1;
    ((unsigned int*)self)[0x115] = 1;
    v1 = param1[7];
    ((int32_t*)self)[0x116] = (int32_t)(int8_t)v1;
    if (0x5b <= param1[7])
        v2 = -1000;
    else {
        v2 = (int8_t)v1 * 10 + -400;
    }
    ((int32_t*)self)[0x116] = v2;
    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[0x77] = (uint32_t)*param1;
    ((uint32_t*)self)[0x78] = (uint32_t)param1[1];
    dependency_CCanHondaAccord7Wc_Temp2Str(self, 1);
    dependency_CCanHondaAccord7Wc_Temp2Str(self, 0);
    ((uint32_t*)self)[0x75] = param1[2] & 0xf;
    v1 = param1[2] >> 4;
    if (v1 != 1) {
        if (v1 != 2) {
            if (v1 != 3) {
                if (v1 != 4) {
                    if (v1 == 6)
                        ((unsigned int*)self)[0x6f] = 1;
                    goto label_1e4e6e;
                }
                ((unsigned int*)self)[0x6f] = 1;
            }
        } else {
            ((unsigned int*)self)[0x73] = 1;
        }
        ((unsigned int*)self)[0x74] = 1;
    } else {
        ((unsigned int*)self)[0x73] = 1;
    }
label_1e4e6e:
    ((uint32_t*)self)[0x79] = param1[3] & 3;
    ((uint32_t*)self)[0x9b] = (param1[3] & 0xf) >> 2;
    ((uint32_t*)self)[0x7a] = (param1[3] & 0x3f) >> 4;
    ((uint32_t*)self)[0x9c] = (uint32_t)(param1[3] >> 6);
    ((uint32_t*)self)[0x66] = param1[4] & 1;
    ((uint32_t*)self)[99] = (param1[4] & 3) >> 1;
    ((int32_t*)self)[0x67] = ((int32_t)((uint32_t)param1[4] << 0x1d) >> 0x1f) + 1;
    ((uint32_t*)self)[0x6c] = (param1[4] & 0x3f) >> 5;
    ((uint32_t*)self)[0x69] = (param1[4] & 0x7f) >> 6;
    if ((param1[5] & 3) == 1)
        ((unsigned int*)self)[100] = 1;
    ((uint32_t*)self)[0x88] = (param1[5] & 7) >> 2;
    ((uint32_t*)self)[0x6a] = (param1[5] & 0xf) >> 3;
    if (!std::memcmp(param1, (void*)((uintptr_t)self + 0xf18), 6))
        return 0;
    std::memcpy((void*)((uintptr_t)self + 0xf18), param1, 6);
    dependency_CCan_HandleAC(self);
    return 0;
}
// 0x1e5430 CCanBenzVitoMrw::DealAC
extern "C" unsigned int climate_CCanBenzVitoMrw_DealAC([[maybe_unused]] void* self,
                                                       [[maybe_unused]] uint8_t* param1) {
    if (!std::memcmp(param1, (void*)((uintptr_t)self + 0xf18), 7))
        return 0;
    std::memcpy((void*)((uintptr_t)self + 0xf18), param1, 5);
    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[0x62] = (uint32_t)(*param1 >> 7);
    ((uint32_t*)self)[99] = (*param1 & 0x7f) >> 6;
    ((uint32_t*)self)[100] = (*param1 & 0x3f) >> 5;
    ((uint32_t*)self)[0x67] = (*param1 & 0x1f) >> 4;
    ((uint32_t*)self)[0x6c] = (*param1 & 0xf) >> 3;
    ((uint32_t*)self)[0x69] = (*param1 & 7) >> 2;
    ((uint32_t*)self)[0x6f] = (uint32_t)(param1[1] >> 7);
    ((uint32_t*)self)[0x73] = (param1[1] & 0x7f) >> 6;
    ((uint32_t*)self)[0x74] = (param1[1] & 0x3f) >> 5;
    ((uint32_t*)self)[0x75] = (param1[1] & 0xf) >> 1;
    ((uint32_t*)self)[0x66] = (uint32_t)(param1[3] >> 7);
    ((uint32_t*)self)[0x77] = param1[5] & 0x7f;
    ((uint32_t*)self)[0x78] = param1[6] & 0x7f;
    dependency_CCanBenzVitoMrw_Temp2Str(self, 1);
    dependency_CCanBenzVitoMrw_Temp2Str(self, 0);
    dependency_CCan_HandleAC(self);
    return 0;
}
// 0x1e5ae0 CCanToyotaMrw::DealAC
extern "C" unsigned int climate_CCanToyotaMrw_DealAC([[maybe_unused]] void* self,
                                                     [[maybe_unused]] uint8_t* param1) {
    if (!std::memcmp(param1, (void*)((uintptr_t)self + 0xf18), 7))
        return 0;
    std::memcpy((void*)((uintptr_t)self + 0xf18), param1, 5);
    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[0x62] = (uint32_t)(*param1 >> 7);
    ((uint32_t*)self)[99] = (*param1 & 0x7f) >> 6;
    ((uint32_t*)self)[100] = (*param1 & 0x3f) >> 5;
    ((uint32_t*)self)[0x67] = (*param1 & 0x1f) >> 4;
    ((uint32_t*)self)[0x6c] = (*param1 & 0xf) >> 3;
    ((uint32_t*)self)[0x69] = (*param1 & 7) >> 2;
    ((uint32_t*)self)[0x6f] = (uint32_t)(param1[1] >> 7);
    ((uint32_t*)self)[0x73] = (param1[1] & 0x7f) >> 6;
    ((uint32_t*)self)[0x74] = (param1[1] & 0x3f) >> 5;
    ((uint32_t*)self)[0x75] = (param1[1] & 0xf) >> 1;
    ((uint32_t*)self)[0x66] = (uint32_t)(param1[3] >> 7);
    ((uint32_t*)self)[0x77] = param1[5] & 0x7f;
    ((uint32_t*)self)[0x78] = param1[6] & 0x7f;
    dependency_CCanToyotaMrw_Temp2Str(self, 1);
    dependency_CCanToyotaMrw_Temp2Str(self, 0);
    dependency_CCan_HandleAC(self);
    return 0;
}
// 0x1e6210 CCanBenzSpinterMrw::DealAC
extern "C" unsigned int climate_CCanBenzSpinterMrw_DealAC([[maybe_unused]] void* self,
                                                          [[maybe_unused]] uint8_t* param1) {
    if (!std::memcmp(param1, (void*)((uintptr_t)self + 0xf18), 4))
        return 0;
    std::memcpy((void*)((uintptr_t)self + 0xf18), param1, 4);
    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[0x62] = (uint32_t)(*param1 >> 7);
    ((uint32_t*)self)[99] = (*param1 & 0x7f) >> 6;
    ((uint32_t*)self)[100] = (*param1 & 0x3f) >> 5;
    ((uint32_t*)self)[0x66] = (*param1 & 0x1f) >> 4;
    ((uint32_t*)self)[0x67] = (*param1 & 7) >> 2;
    ((uint32_t*)self)[0x68] = (*param1 & 3) >> 1;
    ((uint32_t*)self)[0x69] = *param1 & 1;
    ((uint32_t*)self)[0x6f] = (uint32_t)(param1[1] >> 7);
    ((uint32_t*)self)[0x73] = (param1[1] & 0x7f) >> 6;
    ((uint32_t*)self)[0x74] = (param1[1] & 0x3f) >> 5;
    ((uint32_t*)self)[0x75] = param1[1] & 0xf;
    ((uint32_t*)self)[0x77] = param1[2] & 0x7f;
    ((uint32_t*)self)[0x78] = param1[3] & 0x7f;
    dependency_CCanBenzSpinterMrw_Temp2Str(self, 1);
    dependency_CCanBenzSpinterMrw_Temp2Str(self, 0);
    dependency_CCan_HandleAC(self);
    return 0;
}
// 0x1e6a84 CCanGeelyBoyOd::DealAC
extern "C" void climate_CCanGeelyBoyOd_DealAC([[maybe_unused]] void* self,
                                              [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint32_t v2;

    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[0x62] = (uint32_t)(*param1 >> 7);
    ((uint32_t*)self)[99] = (*param1 & 0x7f) >> 6;
    ((uint32_t*)self)[100] = (*param1 & 0x3f) >> 5;
    ((uint32_t*)self)[0x6b] = (*param1 & 0x1f) >> 4;
    ((uint32_t*)self)[0x66] = (*param1 & 0xf) >> 3;
    ((uint32_t*)self)[0x67] = (*param1 & 7) >> 2;
    ((uint32_t*)self)[0x69] = (*param1 & 3) >> 1;
    ((uint32_t*)self)[0x6c] = *param1 & 1;
    switch (param1[1]) {
    case 1:
        ((unsigned int*)self)[0x73] = 1;
        goto label_1e6b16;
    case 2:
        ((unsigned int*)self)[0x73] = 1;
        break;
    case 3:
        break;
    case 4:
        ((unsigned int*)self)[0x72] = 1;
        break;
    case 5:
        ((unsigned int*)self)[0x72] = 1;
        goto label_1e6b16;
    default:
        goto label_1e6b16;
    }
    ((unsigned int*)self)[0x74] = 1;
label_1e6b16:
    v2 = param1[2] & 0xf;
    if (8 <= v2)
        v2 = 8;
    ((uint32_t*)self)[0x75] = v2;
    ((unsigned int*)self)[0x76] = 8;
    if (dependency_CCan_GetCanSubType(self)) {
        ((uint32_t*)self)[0x77] = (uint32_t)param1[4];
        v1 = param1[5];
    } else {
        ((uint32_t*)self)[0x77] = (uint32_t)param1[3];
        v1 = param1[3];
    }
    ((uint32_t*)self)[0x78] = (uint32_t)v1;
    dependency_CCanGeelyBoyOd_Temp2Str(self, 1);
    dependency_CCanGeelyBoyOd_Temp2Str(self, 0);
    if (7 <= ((int32_t*)self)[0x3bf]) {
        ((uint32_t*)self)[0x65] = (uint32_t)(param1[6] >> 7);
        ((uint32_t*)self)[0x9a] = (param1[6] & 0x1f) >> 4;
        ((uint32_t*)self)[0x79] = (param1[6] & 0xf) >> 2;
        ((uint32_t*)self)[0x7a] = param1[6] & 3;
        if (((int32_t*)self)[0x3bf] != 7)
            ((unsigned int*)self)[0x3bf] = 7;
    }
    v2 = ((uint32_t*)self)[0x3bf];
    if (!std::memcmp((void*)((uintptr_t)self + 0xf19), param1, v2))
        return;
    std::memcpy((void*)((uintptr_t)self + 0xf19), param1, v2);
    dependency_CCan_HandleAC(self);
    return;
}
// 0x1e6f48 CCanBaicEleOd::DealAC
extern "C" void climate_CCanBaicEleOd_DealAC([[maybe_unused]] void* self,
                                             [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] uint32_t v1;

    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[0x62] = (uint32_t)(*param1 >> 7);
    ((uint32_t*)self)[99] = (*param1 & 0x7f) >> 6;
    ((uint32_t*)self)[100] = (*param1 & 0x3f) >> 5;
    if (*param1 & 0x10)
        ((unsigned int*)self)[0x66] = 1;
    ((uint32_t*)self)[0x69] = (*param1 & 0xf) >> 3;
    ((uint32_t*)self)[0x6b] = (*param1 & 3) >> 1;
    ((uint32_t*)self)[0x93] = *param1 & 1;
    switch (param1[1]) {
    case 1:
        ((unsigned int*)self)[0x73] = 1;
        goto label_1e6fe2;
    case 2:
        ((unsigned int*)self)[0x73] = 1;
        break;
    case 3:
        break;
    case 4:
        ((unsigned int*)self)[0x72] = 1;
        break;
    case 5:
        ((unsigned int*)self)[0x6c] = 1;
        goto label_1e6fe2;
    default:
        goto label_1e6fe2;
    }
    ((unsigned int*)self)[0x74] = 1;
label_1e6fe2:
    ((unsigned int*)self)[0x76] = 8;
    v1 = param1[2] & 0xf;
    if (8 <= v1)
        v1 = 8;
    ((uint32_t*)self)[0x75] = v1;
    ((uint32_t*)self)[0x77] = (uint32_t)param1[3];
    ((uint32_t*)self)[0x78] = (uint32_t)param1[3];
    dependency_CCanBaicEleOd_Temp2Str(self, 1);
    dependency_CCanBaicEleOd_Temp2Str(self, 0);
    if (((std::memcmp((void*)((uintptr_t)self + 0xf84), param1, 4)) &&
         (std::memcpy((void*)((uintptr_t)self + 0xf84), param1, 4), ((int32_t*)self)[0x62])) &&
        (((int32_t*)self)[0x75])) {
        dependency_CCan_HandleAC(self);
        return;
    }
    return;
}
// 0x1e78d0 CCanLincolnOd::DealAC
extern "C" void climate_CCanLincolnOd_DealAC([[maybe_unused]] void* self,
                                             [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] int32_t v2;
    [[maybe_unused]] uint32_t v3;
    [[maybe_unused]] bool v4;

    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[0x62] = (uint32_t)(*param1 >> 7);
    ((uint32_t*)self)[99] = (*param1 & 0x7f) >> 6;
    ((uint32_t*)self)[0x67] = (*param1 & 0x3f) >> 5;
    ((uint32_t*)self)[0x66] = (*param1 & 0x1f) >> 4;
    ((uint32_t*)self)[100] = (*param1 & 7) >> 2;
    ((uint32_t*)self)[0x69] = (*param1 & 3) >> 1;
    ((uint32_t*)self)[0x6c] = *param1 & 1;
    ((uint32_t*)self)[0x68] = (uint32_t)(param1[1] >> 7);
    ((uint32_t*)self)[0x6b] = (param1[1] & 0x7f) >> 6;
    ((uint32_t*)self)[0x9d] = (param1[1] & 0x3f) >> 5;
    ((uint32_t*)self)[0x87] = (param1[1] & 0x1f) >> 4;
    ((uint32_t*)self)[0x75] = param1[1] & 0xf;
    ((unsigned int*)self)[0x76] = 8;
    ((uint32_t*)self)[0x95] = (uint32_t)(param1[2] >> 7);
    ((uint32_t*)self)[0x72] = (param1[2] & 0x7f) >> 6;
    ((uint32_t*)self)[0x74] = (param1[2] & 0x3f) >> 5;
    ((uint32_t*)self)[0x73] = (param1[2] & 0x1f) >> 4;
    ((int32_t*)self)[0x84] = 1 - (param1[2] & 1);
    ((uint32_t*)self)[0x77] = (uint32_t)param1[3];
    ((uint32_t*)self)[0x78] = (uint32_t)param1[4];
    dependency_CCanLincolnOd_Temp2Str(self, 1);
    dependency_CCanLincolnOd_Temp2Str(self, 0);
    v1 = param1[5];
    if (v1 & 2) {
        ((uint32_t*)self)[0x9b] = (uint32_t)(v1 >> 5);
        ((unsigned int*)self)[0x79] = 0;
    } else {
        ((uint32_t*)self)[0x79] = (uint32_t)(v1 >> 5);
        ((uint32_t*)self)[0x9b] = v1 & 2;
    }
    v1 = param1[5];
    v4 = (v1 & 1) == 0;
    if (v4)
        ((uint32_t*)self)[0x9c] = v1 & 1;
    v3 = (int32_t)v1 >> 2 & 7;
    if (v4)
        ((uint32_t*)self)[0x7a] = v3;
    else {
        ((uint32_t*)self)[0x9c] = v3;
        ((unsigned int*)self)[0x7a] = 0;
    }
    ((unsigned int*)self)[0x114] = 1;
    v2 = 1 - ((int32_t*)self)[0x84];
    ((unsigned int*)self)[0x115] = 1;
    ((int32_t*)self)[0x117] = v2;
    v1 = param1[6];
    ((int32_t*)self)[0x116] = (int32_t)(int8_t)v1;
    v2 = (v2) ? 10 : 5;
    ;
    ((int32_t*)self)[0x116] = v2 * (int8_t)v1 + -400;
    __android_log_print(3, "[lgb]CanNative", "m_OutTemp.Val = %d", ((uint32_t*)self)[0x116]);
    if (!std::memcmp((void*)((uintptr_t)self + 0x107c), param1, 6))
        return;
    std::memcpy((void*)((uintptr_t)self + 0x107c), param1, 6);
    dependency_CCan_HandleAC(self);
    return;
}
// 0x1e9100 CCanPorscheMrw::DealAC
extern "C" unsigned int climate_CCanPorscheMrw_DealAC([[maybe_unused]] void* self,
                                                      [[maybe_unused]] uint8_t* param1) {
    if (!std::memcmp(param1, (void*)((uintptr_t)self + 0xf44), 4))
        return 0;
    std::memcpy((void*)((uintptr_t)self + 0xf44), param1, 4);
    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[0x62] = (uint32_t)(*param1 >> 7);
    ((uint32_t*)self)[99] = (*param1 & 0x7f) >> 6;
    ((uint32_t*)self)[100] = (*param1 & 0x3f) >> 5;
    ((uint32_t*)self)[0x66] = (*param1 & 0x1f) >> 4;
    ((uint32_t*)self)[0x67] = (*param1 & 7) >> 2;
    ((uint32_t*)self)[0x68] = (*param1 & 3) >> 1;
    ((uint32_t*)self)[0x69] = *param1 & 1;
    ((uint32_t*)self)[0x6f] = (uint32_t)(param1[1] >> 7);
    ((uint32_t*)self)[0x73] = (param1[1] & 0x7f) >> 6;
    ((uint32_t*)self)[0x74] = (param1[1] & 0x3f) >> 5;
    ((uint32_t*)self)[0x75] = param1[1] & 0xf;
    ((uint32_t*)self)[0x77] = (uint32_t)param1[2];
    ((uint32_t*)self)[0x78] = (uint32_t)param1[3];
    dependency_CCanPorscheMrw__Temp2Str(self, 1);
    dependency_CCanPorscheMrw__Temp2Str(self, 0);
    dependency_CCan_HandleAC(self);
    return 0;
}
// 0x1e9e60 CCanNissanBy::DealAC
extern "C" void climate_CCanNissanBy_DealAC([[maybe_unused]] void* self,
                                            [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] int32_t v2;

    ((unsigned int*)self)[0x117] = 0;
    ((unsigned int*)self)[0x114] = 1;
    ((unsigned int*)self)[0x115] = 1;
    if (param1[5] != 0xff)
        v2 = (uint32_t)param1[5] * 10 + -400;
    else {
        v2 = -1000;
    }
    ((int32_t*)self)[0x116] = v2;
    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[0x62] = (uint32_t)(*param1 >> 7);
    ((uint32_t*)self)[99] = (*param1 & 0x7f) >> 6;
    ((uint32_t*)self)[100] = (*param1 & 0x3f) >> 5;
    ((uint32_t*)self)[0x69] = (*param1 & 0x1f) >> 4;
    ((uint32_t*)self)[0x66] = (*param1 & 0xf) >> 3;
    ((uint32_t*)self)[0x67] = (*param1 & 7) >> 2;
    ((uint32_t*)self)[0x68] = (*param1 & 3) >> 1;
    ((uint32_t*)self)[0x65] = *param1 & 1;
    ((uint32_t*)self)[0x6f] = (uint32_t)(param1[1] >> 7);
    ((uint32_t*)self)[0x73] = (param1[1] & 0x7f) >> 6;
    ((uint32_t*)self)[0x74] = (param1[1] & 0x3f) >> 5;
    v1 = param1[1];
    param1[1] = v1 & 0xef;
    ((uint32_t*)self)[0x75] = v1 & 0xf;
    ((uint32_t*)self)[0x77] = (uint32_t)param1[2];
    ((uint32_t*)self)[0x78] = (uint32_t)param1[3];
    ((uint32_t*)self)[0x8f] = (uint32_t)(param1[4] >> 7);
    v1 = param1[4];
    param1[4] = v1 & 0x7f;
    ((int32_t*)self)[0x84] = ((int32_t)((uint32_t)v1 << 0x19) >> 0x1f) + 1;
    v1 = param1[4];
    param1[4] = v1 & 0xbf;
    ((uint32_t*)self)[0xa0] = (v1 & 0x3f) >> 5;
    v1 = param1[4];
    param1[4] = v1 & 0xdf;
    ((uint32_t*)self)[0x6c] = (v1 & 0x1f) >> 4;
    ((uint32_t*)self)[0x6b] = (param1[4] & 7) >> 2;
    ((uint32_t*)self)[0xa3] = (param1[4] & 3) >> 1;
    ((uint32_t*)self)[0xa4] = param1[4] & 1;
    param1[4] = param1[4] & 0xf4;
    ((uint32_t*)self)[0xa1] = (uint32_t)(param1[6] >> 5);
    ((uint32_t*)self)[0x90] = param1[6] & 0x1f;
    dependency_CCanNissanBy_Temp2Str(self, 1);
    dependency_CCanNissanBy_Temp2Str(self, 0);
    dependency_CCanNissanBy_TempR2Str(self, 1);
    if (!std::memcmp((void*)((uintptr_t)self + 0xf94), param1, 5))
        return;
    std::memcpy((void*)((uintptr_t)self + 0xf94), param1, 5);
    dependency_CCan_HandleAC(self);
    return;
}
// 0x1eaab0 CCanToyotaLandCruiserLz::DealAC
extern "C" unsigned int climate_CCanToyotaLandCruiserLz_DealAC([[maybe_unused]] void* self,
                                                               [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] int32_t v2;

    v1 = param1[4];
    ((unsigned int*)self)[0x114] = 1;
    ((unsigned int*)self)[0x115] = 1;
    ((uint32_t*)self)[0x117] = v1 & 1;
    if (0xb5 <= param1[5])
        v2 = -1000;
    else {
        v2 = (v1 & 1) ? 9 : 5;
        ;
        v2 = v2 * (uint32_t)param1[5] + -400;
    }
    ((int32_t*)self)[0x116] = v2;
    param1[5] = 0;
    __android_log_print(3, "[lgb]CanNative", "m_OutTemp.Val = %d", ((uint32_t*)self)[0x116]);
    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[0x62] = (uint32_t)(*param1 >> 7);
    ((uint32_t*)self)[99] = (*param1 & 0x7f) >> 6;
    ((uint32_t*)self)[100] = (*param1 & 0x3f) >> 5;
    ((uint32_t*)self)[0x66] = (*param1 & 0xf) >> 3;
    ((uint32_t*)self)[0x67] = (*param1 & 7) >> 2;
    ((uint32_t*)self)[0x68] = (*param1 & 3) >> 1;
    ((uint32_t*)self)[0x6a] = *param1 & 1;
    *param1 = *param1 & 0xfe;
    ((uint32_t*)self)[0x6f] = (uint32_t)(param1[1] >> 7);
    ((uint32_t*)self)[0x73] = (param1[1] & 0x7f) >> 6;
    ((uint32_t*)self)[0x74] = (param1[1] & 0x3f) >> 5;
    v1 = param1[1];
    param1[1] = v1 & 0xef;
    ((uint32_t*)self)[0x75] = v1 & 7;
    ((uint32_t*)self)[0x77] = (uint32_t)param1[2];
    ((uint32_t*)self)[0x78] = (uint32_t)param1[3];
    ((uint32_t*)self)[0x87] = (uint32_t)(param1[4] >> 7);
    ((uint32_t*)self)[0x69] = (param1[4] & 0x7f) >> 6;
    ((uint32_t*)self)[0x65] = (param1[4] & 0x3f) >> 5;
    ((uint32_t*)self)[0x88] = (param1[4] & 7) >> 2;
    ((uint32_t*)self)[0x6c] = (param1[4] & 3) >> 1;
    v2 = 1 - (param1[4] & 1);
    ((int32_t*)self)[0x84] = v2;
    dependency_CCanToyotaLandCruiserLz_Temp2Str(self, 1, v2);
    dependency_CCanToyotaLandCruiserLz_Temp2Str(self, 0, ((int32_t*)self)[0x84]);
    ((uint32_t*)self)[0x90] = (uint32_t)param1[6];
    dependency_CCanToyotaLandCruiserLz_TempR2Str(self, 1, ((int32_t*)self)[0x84]);
    param1[6] = 0;
    ((uint32_t*)self)[0xa0] = (param1[7] & 0x1f) >> 4;
    v1 = param1[7];
    param1[7] = v1 & 0xef;
    ((uint32_t*)self)[0x8a] = (v1 & 0xf) >> 3;
    ((uint32_t*)self)[0xa1] = param1[7] & 7;
    param1[7] = param1[7] & 0xf8;
    ((uint32_t*)self)[0xa9] = (uint32_t)param1[8];
    dependency_CCanToyotaLandCruiserLz_TempR2Str(self, 0, ((int32_t*)self)[0x84]);
    param1[8] = 0;
    ((uint32_t*)self)[0x9e] = (uint32_t)(param1[9] >> 7);
    ((uint32_t*)self)[0x97] = (param1[9] & 0x7f) >> 6;
    v1 = param1[9];
    ((unsigned int*)self)[0x99] = 1;
    ((uint32_t*)self)[0x98] = (v1 & 0x3f) >> 5;
    param1[9] = 0;
    if (!std::memcmp(param1, (void*)((uintptr_t)self + 0x1048), 10))
        return 0;
    std::memcpy((void*)((uintptr_t)self + 0x1048), param1, 10);
    dependency_CCan_HandleAC(self);
    return 0;
}
// 0x1eb878 CCanNissanPatrolMrw::DealAC
extern "C" unsigned int climate_CCanNissanPatrolMrw_DealAC([[maybe_unused]] void* self,
                                                           [[maybe_unused]] uint8_t* param1) {
    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[0x62] = (uint32_t)(*param1 >> 7);
    ((uint32_t*)self)[99] = (*param1 & 0x7f) >> 6;
    ((uint32_t*)self)[100] = (*param1 & 0x3f) >> 5;
    ((uint32_t*)self)[0x67] = (*param1 & 0x1f) >> 4;
    ((uint32_t*)self)[0x6c] = (*param1 & 0xf) >> 3;
    ((uint32_t*)self)[0x69] = (*param1 & 7) >> 2;
    ((uint32_t*)self)[0x6f] = (uint32_t)(param1[1] >> 7);
    ((uint32_t*)self)[0x73] = (param1[1] & 0x7f) >> 6;
    ((uint32_t*)self)[0x74] = (param1[1] & 0x3f) >> 5;
    ((uint32_t*)self)[0x75] = (param1[1] & 0xf) >> 1;
    ((uint32_t*)self)[0x66] = (uint32_t)(param1[3] >> 7);
    ((uint32_t*)self)[0x77] = param1[5] & 0x7f;
    ((uint32_t*)self)[0x78] = param1[6] & 0x7f;
    dependency_CCanNissanPatrolMrw_Temp2Str(self, 1);
    dependency_CCanNissanPatrolMrw_Temp2Str(self, 0);
    if (!std::memcmp(param1, (void*)((uintptr_t)self + 0xf18), 7))
        return 0;
    std::memcpy((void*)((uintptr_t)self + 0xf18), param1, 7);
    dependency_CCan_HandleAC(self);
    return 0;
}
// 0x1ec780 CCanFordMustangLz::DealAC
extern "C" void climate_CCanFordMustangLz_DealAC([[maybe_unused]] void* self,
                                                 [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint8_t* v2;
    [[maybe_unused]] uint32_t v3;

    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((uint8_t**)self)[0x246] = param1;
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[0x62] = (uint32_t)(*param1 >> 7);
    ((uint32_t*)self)[99] = (*param1 & 0x7f) >> 6;
    ((uint32_t*)self)[100] = (*param1 & 0x3f) >> 5;
    ((uint32_t*)self)[0x66] = (*param1 & 0xf) >> 3;
    ((uint32_t*)self)[0x67] = (*param1 & 7) >> 2;
    ((uint32_t*)self)[0x68] = (*param1 & 3) >> 1;
    ((uint32_t*)self)[0x69] = *param1 & 1;
    ((uint8_t**)self)[0x246] = &param1[1];
    ((uint32_t*)self)[0x72] = (uint32_t)(param1[1] >> 7);
    ((uint32_t*)self)[0x73] = (param1[1] & 0x7f) >> 6;
    ((uint32_t*)self)[0x74] = (param1[1] & 0x3f) >> 5;
    v1 = param1[1];
    param1[1] = v1 & 0xef;
    ((uint32_t*)self)[0x75] = v1 & 7;
    ((uint32_t*)self)[0x77] = (uint32_t)param1[2];
    ((uint32_t*)self)[0x78] = (uint32_t)param1[3];
    ((uint8_t**)self)[0x246] = &param1[4];
    ((int32_t*)self)[0x84] = ((int32_t)((uint32_t)param1[4] << 0x19) >> 0x1f) + 1;
    param1[4] = param1[4] & 0xbf;
    v2 = ((uint8_t**)self)[0x246];
    ((uint32_t*)self)[0x6c] = (*v2 & 0xf) >> 3;
    ((uint32_t*)self)[0x6b] = (*v2 & 7) >> 2;
    ((uint32_t*)self)[0x9d] = (*v2 & 3) >> 1;
    ((uint32_t*)self)[0x6a] = *v2 & 1;
    *v2 = *v2 & 0xfe;
    std::memset((void*)((uintptr_t)self + 0x450), 0, 0x10);
    ((unsigned int*)self)[0x114] = 1;
    ((unsigned int*)self)[0x115] = 1;
    v3 = (int8_t)param1[5];
    ((int32_t*)self)[0x116] = v3;
    if (0x7f <= v3 + 0x28U)
        v3 = -1000;
    else {
        v3 *= 10;
    }
    ((int32_t*)self)[0x116] = v3;
    param1[5] = 0;
    dependency_CCanFordMustangLz_Temp2Str(self, 1);
    dependency_CCanFordMustangLz_Temp2Str(self, 0);
    ((uint8_t**)self)[0x246] = &param1[6];
    ((uint32_t*)self)[0x90] = param1[6] & 0xf;
    ((uint32_t*)self)[0xa1] = (param1[6] & 0x7f) >> 4;
    ((uint32_t*)self)[0x8f] = (uint32_t)(param1[6] >> 7);
    param1[6] = 0;
    ((uint32_t*)self)[0x79] = param1[7] & 3;
    ((uint32_t*)self)[0x7a] = (param1[7] & 0xf) >> 2;
    ((uint32_t*)self)[0x9b] = (param1[7] & 0x3f) >> 4;
    ((uint32_t*)self)[0x9c] = (uint32_t)(param1[7] >> 6);
    if (!std::memcmp((void*)((uintptr_t)self + 0x1a08), param1, 8))
        return;
    std::memcpy((void*)((uintptr_t)self + 0x1a08), param1, 8);
    dependency_CCan_HandleAC(self);
    return;
}
// 0x1ed440 CCanDayunTS::DealAC
extern "C" void climate_CCanDayunTS_DealAC([[maybe_unused]] void* self,
                                           [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint32_t v2;

    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[0x77] = (uint32_t)*param1;
    ((uint32_t*)self)[0x78] = (uint32_t)*param1;
    dependency_CCanDayunTS_Temp2Str(self, 1);
    dependency_CCanDayunTS_Temp2Str(self, 0);
    param1[1] = 0;
    v1 = param1[2];
    ((unsigned int*)self)[0x76] = 8;
    ((uint32_t*)self)[0x75] = v1 & 0xf;
    if (v1 & 0xf)
        ((unsigned int*)self)[0x62] = 1;
    v2 = (param1[2] & 0x7f) >> 4;
    if (v2 == 1) {
        ((unsigned int*)self)[0x73] = 1;
        goto label_1ed4de;
    }
    if (v2 != 2) {
        if (v2 != 3) {
            if ((v2 != 4) && (v2 != 5)) {
                if (v2 == 6) {
                    ((unsigned int*)self)[0x6f] = 1;
                    goto label_1ed4de;
                }
                if (v2 != 7)
                    goto label_1ed4de;
                ((unsigned int*)self)[0x6f] = 1;
                goto label_1ed4d6;
            }
            ((unsigned int*)self)[0x6f] = 1;
        }
    } else {
    label_1ed4d6:
        ((unsigned int*)self)[0x73] = 1;
    }
    ((unsigned int*)self)[0x74] = 1;
label_1ed4de:
    v1 = param1[4];
    param1[2] = param1[2] & 0x7f;
    param1[3] = 0;
    param1[4] = v1 & 0xfe;
    ((uint32_t*)self)[99] = (v1 & 2) >> 1;
    v1 = param1[4];
    param1[4] = v1 & 0xe3;
    ((uint32_t*)self)[0x6c] = (v1 & 0x23) >> 5;
    ((uint32_t*)self)[0x69] = (param1[4] & 0x7f) >> 6;
    param1[4] = param1[4] & 0x7f;
    if ((param1[5] & 3) != 1) {
        if ((param1[5] & 3) == 3)
            ((unsigned int*)self)[0x65] = 1;
    } else {
        ((unsigned int*)self)[100] = 1;
    }
    param1[5] = param1[5] & 3;
    if (std::memcmp((void*)((uintptr_t)self + 0xf20), param1, 6)) {
        std::memcpy((void*)((uintptr_t)self + 0xf20), param1, 6);
        dependency_CCan_HandleAC(self);
        return;
    }
    return;
}
// 0x1ed7e8 CCan_BaicQd_Fl::dealAC
extern "C" void climate_CCan_BaicQd_Fl_dealAC([[maybe_unused]] void* self,
                                              [[maybe_unused]] uint8_t* param1) {
    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[0x62] = *param1 & 1;
    if (!(*param1 & 6))
        ((unsigned int*)self)[100] = 1;
    ((uint32_t*)self)[99] = (*param1 & 0xf) >> 3;
    ((uint32_t*)self)[0x6c] = (*param1 & 0x1f) >> 4;
    ((uint32_t*)self)[0x69] = (*param1 & 0x3f) >> 5;
    ((uint32_t*)self)[0x6a] = (uint32_t)(*param1 >> 7);
    ((uint32_t*)self)[0x77] = param1[1] & 0xf;
    ((uint32_t*)self)[0x78] = param1[1] & 0xf;
    dependency_CCan_BaicQd_Fl_Temp2Str(self, 1);
    dependency_CCan_BaicQd_Fl_Temp2Str(self, 0);
    ((uint32_t*)self)[0x88] = (param1[1] & 0x7f) >> 6;
    ((uint32_t*)self)[0xa1] = (param1[1] & 0x3f) >> 4;
    ((uint32_t*)self)[0x93] = (uint32_t)(param1[1] >> 7);
    ((unsigned int*)self)[0x73] = 0;
    ((unsigned int*)self)[0x6f] = 0;
    ((unsigned int*)self)[0x74] = 0;
    switch (param1[2] & 0xf) {
    case 0:
        ((unsigned int*)self)[0x73] = 1;
        goto label_1ed8da;
    case 1:
        ((unsigned int*)self)[0x73] = 1;
        break;
    case 2:
        break;
    case 3:
        ((unsigned int*)self)[0x74] = 1;
        goto label_1ed8c6;
    case 4:
        goto label_1ed8c6;
    case 5:
        ((unsigned int*)self)[0x73] = 1;
    label_1ed8c6:
        ((unsigned int*)self)[0x6f] = 1;
        goto label_1ed8da;
    case 6:
        ((unsigned int*)self)[0x73] = 1;
        ((unsigned int*)self)[0x6f] = 1;
        break;
    default:
        goto label_1ed8da;
    }
    ((unsigned int*)self)[0x74] = 1;
label_1ed8da:
    ((uint32_t*)self)[0x75] = (uint32_t)(param1[2] >> 4);
    if (!std::memcmp((void*)((uintptr_t)self + 0xfe8), param1, 3))
        return;
    std::memcpy((void*)((uintptr_t)self + 0xfe8), param1, 3);
    dependency_CCan_HandleAC(self);
    return;
}
// 0x1ee0a0 CCanAlfaRomeoLz::DealAC
extern "C" unsigned int climate_CCanAlfaRomeoLz_DealAC([[maybe_unused]] void* self,
                                                       [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] unsigned int v1;
    [[maybe_unused]] uint32_t v2;

    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[0x62] = (uint32_t)(*param1 >> 7);
    ((uint32_t*)self)[99] = (*param1 & 0x7f) >> 6;
    ((int32_t*)self)[100] = ((int32_t)((uint32_t)*param1 << 0x1a) >> 0x1f) + 1;
    ((uint32_t*)self)[0x6c] = (*param1 & 3) >> 1;
    ((uint32_t*)self)[0x69] = *param1 & 1;
    ((uint32_t*)self)[0x72] = (uint32_t)(param1[1] >> 7);
    ((uint32_t*)self)[0x73] = (param1[1] & 0x7f) >> 6;
    ((uint32_t*)self)[0x74] = (param1[1] & 0x3f) >> 5;
    ((uint32_t*)self)[0x96] = (param1[1] & 0xf) >> 3;
    ((uint32_t*)self)[0x97] = (param1[1] & 7) >> 2;
    ((uint32_t*)self)[0x98] = (param1[1] & 3) >> 1;
    if ((param1[1] & 0x11) != 0x11) {
        v1 = (param1[1] & 0x11) ? 1 : 0;
        ;
    } else {
        v1 = 3;
    }
    ((unsigned int*)self)[0x99] = 1;
    ((unsigned int*)self)[0x66] = v1;
    ((uint32_t*)self)[0x77] = (uint32_t)param1[2];
    ((uint32_t*)self)[0x78] = (uint32_t)param1[3];
    ((int32_t*)self)[0x84] = 1 - (param1[4] & 1);
    param1[4] = 0;
    v2 = param1[5] & 0xf;
    if (0xd <= v2)
        ((int32_t*)self)[0x9c] = 0x10 - v2;
    else {
        ((uint32_t*)self)[0x7a] = v2;
    }
    v2 = param1[5] >> 4;
    if (0xd <= v2)
        ((int32_t*)self)[0x9b] = 0x10 - v2;
    else {
        ((uint32_t*)self)[0x79] = v2;
    }
    ((uint32_t*)self)[0x75] = param1[6] & 0xf;
    ((unsigned int*)self)[0x76] = 9;
    dependency_CCanAlfaRomeoLz_Temp2Str(self, 1, ((uint8_t*)self)[0x210]);
    dependency_CCanAlfaRomeoLz_Temp2Str(self, 0, ((uint8_t*)self)[0x210]);
    if (!std::memcmp(param1, (void*)((uintptr_t)self + 0xfb8), 7))
        return 0;
    std::memcpy((void*)((uintptr_t)self + 0xfb8), param1, 7);
    dependency_CCan_HandleAC(self);
    return 0;
}
// 0x1eed98 CCan_WanXiang_Fl::dealAC
extern "C" void climate_CCan_WanXiang_Fl_dealAC([[maybe_unused]] void* self,
                                                [[maybe_unused]] uint8_t* param1) {
    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[0x62] = *param1 & 1;
    if (!(*param1 & 6))
        ((unsigned int*)self)[100] = 1;
    ((uint32_t*)self)[99] = (*param1 & 0xf) >> 3;
    ((uint32_t*)self)[0x6c] = (*param1 & 0x1f) >> 4;
    ((uint32_t*)self)[0x77] = (uint32_t)(*param1 >> 5);
    ((uint32_t*)self)[0x78] = (uint32_t)(*param1 >> 5);
    dependency_CCan_WanXiang_Fl_Temp2Str(self, 1);
    dependency_CCan_WanXiang_Fl_Temp2Str(self, 0);
    ((unsigned int*)self)[0x73] = 0;
    ((unsigned int*)self)[0x6f] = 0;
    ((unsigned int*)self)[0x74] = 0;
    switch (param1[2] & 0xf) {
    case 0:
        ((unsigned int*)self)[0x73] = 1;
        goto label_1eee58;
    case 1:
        ((unsigned int*)self)[0x73] = 1;
        break;
    case 2:
        break;
    case 3:
        ((unsigned int*)self)[0x74] = 1;
        goto label_1eee44;
    case 4:
        goto label_1eee44;
    case 5:
        ((unsigned int*)self)[0x73] = 1;
    label_1eee44:
        ((unsigned int*)self)[0x6f] = 1;
        goto label_1eee58;
    case 6:
        ((unsigned int*)self)[0x73] = 1;
        ((unsigned int*)self)[0x6f] = 1;
        break;
    default:
        goto label_1eee58;
    }
    ((unsigned int*)self)[0x74] = 1;
label_1eee58:
    ((uint32_t*)self)[0x75] = (uint32_t)(param1[2] >> 4);
    if (!std::memcmp((void*)((uintptr_t)self + 0x1005), param1, 3))
        return;
    std::memcpy((void*)((uintptr_t)self + 0x1005), param1, 3);
    dependency_CCan_HandleAC(self);
    return;
}
// 0x1ef9c0 CCanNissanInfiniti2Lz::DealAC
extern "C" void climate_CCanNissanInfiniti2Lz_DealAC([[maybe_unused]] void* self,
                                                     [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint8_t v2;
    [[maybe_unused]] uint32_t v3;

    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[0x62] = (uint32_t)(*param1 >> 7);
    ((uint32_t*)self)[99] = (*param1 & 0x7f) >> 6;
    ((int32_t*)self)[100] = ((int32_t)((uint32_t)*param1 << 0x1a) >> 0x1f) + 1;
    if (*param1 & 8)
        ((unsigned int*)self)[0x66] = 3;
    ((uint32_t*)self)[0x67] = (*param1 & 7) >> 2;
    ((uint32_t*)self)[0x6a] = (*param1 & 3) >> 1;
    ((uint32_t*)self)[0x6f] = *param1 & 1;
    ((uint32_t*)self)[0x72] = (uint32_t)(param1[1] >> 7);
    ((uint32_t*)self)[0x73] = (param1[1] & 0x7f) >> 6;
    ((uint32_t*)self)[0x74] = (param1[1] & 0x3f) >> 5;
    ((uint32_t*)self)[0xa3] = (param1[1] & 0x1f) >> 4;
    ((uint32_t*)self)[0xa4] = (param1[1] & 0xf) >> 3;
    ((uint32_t*)self)[0xa0] = (param1[1] & 7) >> 2;
    ((uint32_t*)self)[0x8f] = (param1[1] & 3) >> 1;
    v1 = param1[1];
    v2 = (uint8_t)(((uint32_t)v1 << 0x1f) >> 0x1f);
    v3 = v1 & 1;
    ((uint32_t*)self)[0x6e] = v3;
    if ((climateCache_25c0f1 != v3) && (climateCache_25c0f1 = v2, v1 & 1))
        dependency_CCan_GotoWin(self, 0xdc);
    param1[1] = param1[1] & 0xe0;
    ((uint32_t*)self)[0x77] = (uint32_t)param1[2];
    ((uint32_t*)self)[0x78] = (uint32_t)param1[3];
    ((uint32_t*)self)[0x6c] = (uint32_t)(param1[4] >> 7);
    ((uint32_t*)self)[0x69] = (param1[4] & 0x7f) >> 6;
    ((uint32_t*)self)[0xa1] = (param1[4] & 0xf) >> 1;
    ((int32_t*)self)[0x84] = 1 - (param1[4] & 1);
    param1[4] = param1[4] & 0xf0;
    ((uint32_t*)self)[0x90] = (uint32_t)param1[5];
    param1[5] = 0;
    v1 = param1[6];
    ((uint32_t*)self)[0x75] = v1 & 0xf;
    if (8 <= (v1 & 0xf))
        ((unsigned int*)self)[0x75] = 7;
    dependency_CCanNissanInfiniti2Lz_Temp2Str(self, 1);
    dependency_CCanNissanInfiniti2Lz_Temp2Str(self, 0);
    dependency_CCanNissanInfiniti2Lz_TempR2Str(self);
    if (std::memcmp((void*)((uintptr_t)self + 0xf91), param1, 7)) {
        std::memcpy((void*)((uintptr_t)self + 0xf91), param1, 7);
        dependency_CCan_HandleAC(self);
        return;
    }
    return;
}
// 0x1f0118 CCanSLOutLanderYs::DealAC
extern "C" void climate_CCanSLOutLanderYs_DealAC([[maybe_unused]] void* self,
                                                 [[maybe_unused]] uint8_t* param1) {
    if ('\0' <= (int8_t)*param1)
        return;
    if (!std::memcmp(param1, (void*)((uintptr_t)self + 0xf45), 5))
        return;
    std::memcpy((void*)((uintptr_t)self + 0xf45), param1, 5);
    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[99] = (*param1 & 0x7f) >> 6;
    ((uint32_t*)self)[100] = (*param1 & 0x3f) >> 5;
    ((uint32_t*)self)[0x66] = (*param1 & 0xf) >> 3;
    ((uint32_t*)self)[0x67] = (*param1 & 7) >> 2;
    ((uint32_t*)self)[0x6c] = (uint32_t)(param1[1] >> 7);
    ((uint32_t*)self)[0x73] = (param1[1] & 0x7f) >> 6;
    ((uint32_t*)self)[0x74] = (param1[1] & 0x3f) >> 5;
    ((uint32_t*)self)[0x75] = param1[1] & 0xf;
    ((unsigned int*)self)[0x76] = 8;
    ((uint32_t*)self)[0x77] = (uint32_t)param1[2];
    ((uint32_t*)self)[0x78] = (uint32_t)param1[3];
    ((uint32_t*)self)[0x69] = (param1[4] & 0x7f) >> 6;
    dependency_CCanSLOutLanderYs_Temp2Str(self, 1, (param1[4] & 3) >> 1);
    dependency_CCanSLOutLanderYs_Temp2Str(self, 0, (param1[4] & 3) >> 1);
    dependency_CCan_HandleAC(self);
    return;
}
// 0x1f0a90 CCanLandRover2Lz::DealAC
extern "C" unsigned int climate_CCanLandRover2Lz_DealAC([[maybe_unused]] void* self,
                                                        [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] uint32_t v1;

    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[0x62] = (uint32_t)(*param1 >> 7);
    ((uint32_t*)self)[99] = (*param1 & 0x7f) >> 6;
    ((uint32_t*)self)[100] = (*param1 & 0x3f) >> 5;
    ((uint32_t*)self)[0x66] = (*param1 & 0x1f) >> 4;
    ((uint32_t*)self)[0x67] = (*param1 & 7) >> 2;
    ((uint32_t*)self)[0x6c] = (*param1 & 3) >> 1;
    ((uint32_t*)self)[0x69] = *param1 & 1;
    *param1 = *param1 & 0xf7;
    ((uint32_t*)self)[0x6f] = (uint32_t)(param1[1] >> 7);
    ((uint32_t*)self)[0x73] = (param1[1] & 0x7f) >> 6;
    ((uint32_t*)self)[0x74] = (param1[1] & 0x3f) >> 5;
    ((uint32_t*)self)[0x95] = (param1[1] & 0x1f) >> 4;
    ((uint32_t*)self)[0x75] = param1[1] & 7;
    ((uint32_t*)self)[0x77] = (uint32_t)param1[2];
    ((uint32_t*)self)[0x78] = (uint32_t)param1[3];
    ((uint32_t*)self)[0x87] = (param1[4] & 0xf) >> 3;
    ((uint32_t*)self)[0x9d] = (param1[4] & 3) >> 1;
    ((int32_t*)self)[0x84] = 1 - (param1[4] & 1);
    v1 = param1[5] & 0xf;
    if (0xd <= v1)
        ((int32_t*)self)[0x9c] = 0x10 - v1;
    else {
        ((uint32_t*)self)[0x7a] = v1;
    }
    v1 = param1[5] >> 4;
    if (0xd <= v1)
        ((int32_t*)self)[0x9b] = 0x10 - v1;
    else {
        ((uint32_t*)self)[0x79] = v1;
    }
    ((uint32_t*)self)[0x6b] = (param1[6] & 0x3f) >> 5;
    ((uint32_t*)self)[0xa7] = (param1[6] & 0x1f) >> 4;
    param1[6] = param1[6] & 0x38;
    ((uint32_t*)self)[0x9e] = (uint32_t)(param1[7] >> 7);
    ((uint32_t*)self)[0x97] = (param1[7] & 0x7f) >> 6;
    ((uint32_t*)self)[0x98] = (param1[7] & 0x3f) >> 5;
    ((uint32_t*)self)[0xa5] = (param1[7] & 0x1f) >> 4;
    param1[7] = param1[7] & 0xf0;
    ((unsigned int*)self)[0x99] = 1;
    ((unsigned int*)self)[0xb2] = 1;
    param1[8] = 0;
    v1 = param1[9] & 0xf;
    if (0xd <= v1)
        ((int32_t*)self)[0xb1] = 0x10 - v1;
    else {
        ((uint32_t*)self)[0xaf] = v1;
    }
    v1 = param1[9] >> 4;
    if (0xd <= v1)
        ((int32_t*)self)[0xb0] = 0x10 - v1;
    else {
        ((uint32_t*)self)[0xae] = v1;
    }
    ((uint32_t*)self)[0x6a] = (uint32_t)(param1[10] >> 7);
    ((uint32_t*)self)[0xa3] = (param1[10] & 0x7f) >> 6;
    ((uint32_t*)self)[0xa4] = (param1[10] & 0x3f) >> 5;
    ((uint32_t*)self)[0xac] = (param1[10] & 0x1f) >> 4;
    ((uint32_t*)self)[0xb3] = (param1[10] & 0xf) >> 3;
    ((uint32_t*)self)[0xb4] = (param1[10] & 7) >> 2;
    ((uint32_t*)self)[0xb5] = (param1[10] & 3) >> 1;
    ((uint32_t*)self)[0xad] = param1[10] & 1;
    ((uint32_t*)self)[0x90] = (uint32_t)param1[0xb];
    ((uint32_t*)self)[0xa9] = (uint32_t)param1[0xc];
    ((uint32_t*)self)[0x8f] = (param1[0xd] & 0xf) >> 3;
    ((uint32_t*)self)[0xa1] = param1[0xd] & 7;
    dependency_CCanLandRover2Lz_Temp2Str(self, 1, ((int32_t*)self)[0x84]);
    dependency_CCanLandRover2Lz_Temp2Str(self, 0, ((int32_t*)self)[0x84]);
    dependency_CCanLandRover2Lz_TempR2Str(self, 1, ((int32_t*)self)[0x84]);
    dependency_CCanLandRover2Lz_TempR2Str(self, 0, ((int32_t*)self)[0x84]);
    if (!std::memcmp(param1, (void*)((uintptr_t)self + 0xf40), 0xe))
        return 0;
    std::memcpy((void*)((uintptr_t)self + 0xf40), param1, 0xe);
    dependency_CCan_HandleAC(self);
    return 0;
}
// 0x1f2528 CCanToyotaTs::DealAC
extern "C" void climate_CCanToyotaTs_DealAC([[maybe_unused]] void* self,
                                            [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint8_t* v2;
    [[maybe_unused]] unsigned int v3;

    ((char*)self)[0x149c] = 1;
    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((uint8_t**)self)[0x246] = param1;
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[99] = (uint32_t)(*param1 >> 7);
    ((uint32_t*)self)[0x6c] = (*param1 & 0x7f) >> 6;
    ((uint32_t*)self)[0x66] = (*param1 & 0x3f) >> 5;
    ((uint32_t*)self)[0x73] = (*param1 & 7) >> 2;
    ((uint32_t*)self)[0x74] = (*param1 & 3) >> 1;
    v1 = *param1;
    ((char*)self)[0xfe3] = 1;
    ((char*)self)[0xfe4] = 1;
    ((uint32_t*)self)[0x6f] = v1 & 1;
    ((uint8_t*)self)[0xfe7] = (uint8_t)(((uint32_t)*param1 << 0x1b) >> 0x1f);
    ((uint8_t*)self)[0xfeb] = (uint8_t)(((uint32_t)*param1 << 0x1c) >> 0x1f);
    *param1 = *param1 & 0xef;
    *((uint8_t**)self)[0x246] = *((uint8_t**)self)[0x246] & 0xf7;
    ((uint8_t**)self)[0x246] = &param1[1];
    ((uint32_t*)self)[0x75] = param1[1] & 0xf;
    if (((char*)self)[0xfbd])
        v3 = 7;
    else {
        v3 = (((char*)self)[0xfbc]) ? 5 : 7;
        ;
    }
    ((unsigned int*)self)[0x76] = v3;
    ((uint32_t*)self)[0x97] = (param1[1] & 0x1f) >> 4;
    ((uint32_t*)self)[0x98] = (param1[1] & 0x3f) >> 5;
    ((uint8_t*)self)[0xff1] = param1[1] >> 7;
    param1[1] = param1[1] & 0x7f;
    ((uint8_t**)self)[0x246] = &param1[2];
    ((uint8_t*)self)[0xfee] = param1[2] >> 7;
    ((uint8_t*)self)[0xfec] = (uint8_t)(((uint32_t)param1[2] << 0x19) >> 0x1f);
    ((uint8_t*)self)[0xfe8] = (uint8_t)(((uint32_t)param1[2] << 0x1a) >> 0x1f);
    ((uint8_t*)self)[0xfe9] = (uint8_t)(((uint32_t)param1[2] << 0x1b) >> 0x1e);
    ((uint8_t*)self)[0xfea] = (uint8_t)(((uint32_t)param1[2] << 0x1d) >> 0x1f);
    ((uint32_t*)self)[0x62] = (param1[2] & 3) >> 1;
    param1[2] = param1[2] & 2;
    ((char*)self)[0x100b] = 1;
    ((char*)self)[0x100c] = 1;
    v2 = ((uint8_t**)self)[0x246];
    ((uint8_t*)self)[0x100d] = (uint8_t)(((uint32_t)*v2 << 0x1f) >> 0x1f);
    *v2 = *v2 & 0xfe;
    ((uint8_t**)self)[0x246] = &param1[3];
    ((uint8_t*)self)[0x100e] = param1[3] >> 7;
    ((uint8_t*)self)[0xff2] = (uint8_t)(((uint32_t)param1[3] << 0x19) >> 0x1e);
    ((uint8_t*)self)[0xffe] = (uint8_t)(((uint32_t)param1[3] << 0x1b) >> 0x1e);
    ((uint8_t*)self)[0x1004] = (uint8_t)(((uint32_t)param1[3] << 0x1d) >> 0x1f);
    ((uint8_t*)self)[0x1005] = (uint8_t)(((uint32_t)param1[3] << 0x1e) >> 0x1f);
    ((uint8_t*)self)[0x1006] = (uint8_t)(((uint32_t)param1[3] << 0x1f) >> 0x1f);
    param1[3] = 0;
    ((uint32_t*)self)[0x77] = (uint32_t)param1[4];
    ((uint32_t*)self)[0x78] = (uint32_t)param1[5];
    ((uint8_t**)self)[0x246] = &param1[6];
    ((uint32_t*)self)[0xa3] = (uint32_t)(param1[6] >> 7);
    ((uint32_t*)self)[0xa4] = (param1[6] & 0x7f) >> 6;
    ((uint32_t*)self)[0xb3] = (param1[6] & 0x3f) >> 5;
    ((uint32_t*)self)[0xb4] = (param1[6] & 0x1f) >> 4;
    ((uint8_t*)self)[0x1007] = param1[6] & 7;
    param1[6] = param1[6] & 0xf8;
    ((uint32_t*)self)[0x90] = (uint32_t)param1[7];
    ((uint32_t*)self)[0xa9] = (uint32_t)param1[8];
    ((uint32_t*)self)[0xaf] = param1[9] & 3;
    ((uint32_t*)self)[0xb1] = (param1[9] & 0xf) >> 2;
    ((uint32_t*)self)[0xae] = (param1[9] & 0x3f) >> 4;
    ((uint32_t*)self)[0xb0] = (uint32_t)(param1[9] >> 6);
    ((uint32_t*)self)[0x79] = param1[10] & 3;
    ((uint32_t*)self)[0x9b] = (param1[10] & 0xf) >> 2;
    ((uint32_t*)self)[0x7a] = (param1[10] & 0x3f) >> 4;
    ((uint32_t*)self)[0x9c] = (uint32_t)(param1[10] >> 6);
    ((uint8_t**)self)[0x246] = &param1[0xb];
    ((uint8_t*)self)[0xfff] = param1[0xb] >> 7;
    ((uint8_t*)self)[0x1000] = (uint8_t)(((uint32_t)param1[0xb] << 0x19) >> 0x1f);
    ((uint8_t*)self)[0x1001] = (uint8_t)(((uint32_t)param1[0xb] << 0x1a) >> 0x1f);
    ((uint8_t*)self)[0x1002] = (uint8_t)(((uint32_t)param1[0xb] << 0x1b) >> 0x1f);
    ((uint8_t*)self)[0xffd] = (uint8_t)(((uint32_t)param1[0xb] << 0x1c) >> 0x1f);
    ((uint8_t*)self)[0x1003] = (uint8_t)(((uint32_t)param1[0xb] << 0x1d) >> 0x1f);
    ((uint8_t*)self)[0x1008] = (uint8_t)(((uint32_t)param1[0xb] << 0x1e) >> 0x1f);
    ((uint8_t**)self)[0x246] = &param1[0xc];
    ((uint32_t*)self)[0x67] = (uint32_t)(param1[0xc] >> 7);
    ((uint32_t*)self)[100] = (param1[0xc] & 0x7f) >> 6;
    ((uint32_t*)self)[0x71] = (param1[0xc] & 0x3f) >> 5;
    dependency_CCanToyotaTs_Temp2Str(self, 1);
    dependency_CCanToyotaTs_Temp2Str(self, 0);
    dependency_CCanToyotaTs_Temp2Str(self, 2);
    dependency_CCanToyotaTs_Temp2Str(self, 3);
    if ((((int32_t*)self)[0x71]) &&
        ((((((((int32_t*)self)[0x66] != ((int32_t*)self)[0x46d] ||
              (((int32_t*)self)[0x6f] != ((int32_t*)self)[0x476])) ||
             (((int32_t*)self)[0x73] != ((int32_t*)self)[0x47a])) ||
            ((((int32_t*)self)[0x74] != ((int32_t*)self)[0x47b] ||
              (((int32_t*)self)[0x75] != ((int32_t*)self)[0x47c])))) ||
           ((((int32_t*)self)[0x77] != ((int32_t*)self)[0x47e] ||
             ((((int32_t*)self)[0x78] != ((int32_t*)self)[0x47f] ||
               (((int32_t*)self)[0x6c] != ((int32_t*)self)[0x473])))))) ||
          ((((int32_t*)self)[0x97] != ((int32_t*)self)[0x49e] ||
            (((int32_t*)self)[0x98] != ((int32_t*)self)[0x49f]))))))
        dependency_CCan_HandleAC(self);
    std::memcpy((void*)((uintptr_t)self + 0x11a0), (void*)((uintptr_t)self + 0x184), 0x158);
    return;
}
// 0x1f3b5c CCanMahinddaRzc::DealAC
extern "C" void climate_CCanMahinddaRzc_DealAC([[maybe_unused]] void* self,
                                               [[maybe_unused]] uint8_t* param1) {
    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[0x62] = (uint32_t)(*param1 >> 7);
    ((uint32_t*)self)[99] = (*param1 & 0x7f) >> 6;
    ((uint32_t*)self)[100] = (*param1 & 0x3f) >> 5;
    ((uint32_t*)self)[0x66] = (*param1 & 0xf) >> 3;
    ((uint32_t*)self)[0x6d] = (*param1 & 7) >> 2;
    ((uint32_t*)self)[0x69] = (*param1 & 3) >> 1;
    ((uint32_t*)self)[0x6c] = *param1 & 1;
    switch (param1[1] & 0xf) {
    case 1:
        ((unsigned int*)self)[0x73] = 1;
        break;
    case 2:
        ((unsigned int*)self)[0x73] = 1;
        goto label_1f3bd8;
    case 3:
    label_1f3bd8:
        ((unsigned int*)self)[0x74] = 1;
        break;
    case 4:
        ((unsigned int*)self)[0x74] = 1;
        goto label_1f3be2;
    case 5:
    label_1f3be2:
        ((unsigned int*)self)[0x6f] = 1;
    }
    ((uint32_t*)self)[0x75] = param1[2] & 0xf;
    ((unsigned int*)self)[0x76] = 8;
    ((uint32_t*)self)[0x77] = (uint32_t)param1[3];
    ((uint32_t*)self)[0x78] = (uint32_t)param1[3];
    dependency_CCanMahinddaRzc_Temp2Str(self, 1);
    dependency_CCanMahinddaRzc_Temp2Str(self, 0);
    if (!std::memcmp((void*)((uintptr_t)self + 0xf49), param1, 4))
        return;
    std::memcpy((void*)((uintptr_t)self + 0xf49), param1, 4);
    dependency_CCan_HandleAC(self);
    return;
}
// 0x1f421c CCanAudiWc::DealAC
extern "C" void climate_CCanAudiWc_DealAC([[maybe_unused]] void* self,
                                          [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] int32_t v2;
    [[maybe_unused]] uint32_t v3;

    std::memset((void*)((uintptr_t)self + 0x450), 0, 0x10);
    ((unsigned int*)self)[0x114] = 1;
    ((unsigned int*)self)[0x115] = 1;
    v1 = param1[6];
    if ((v1 & 0x7f) && ((int32_t)((uint32_t)v1 << 0x18) <= -1))
        v2 = (v1 & 0x7f) * 10 + -400;
    else {
        v2 = -1000;
    }
    ((int32_t*)self)[0x116] = v2;
    if ((int32_t)((uint32_t)param1[7] << 0x1f) <= -1) {
        ((char*)self)[0x438] = 1;
        ((char*)self)[0x439] = 1;
        ((uint8_t*)self)[0x43a] = param1[7] >> 7;
        ((uint8_t*)self)[0x43b] = (uint8_t)(((uint32_t)param1[7] << 0x19) >> 0x1f);
        ((uint8_t*)self)[0x43c] = (uint8_t)(((uint32_t)param1[7] << 0x1a) >> 0x1f);
        ((uint8_t*)self)[0x43d] = (uint8_t)(((uint32_t)param1[7] << 0x1b) >> 0x1f);
        ((uint8_t*)self)[0x43e] = (uint8_t)(((uint32_t)param1[7] << 0x1c) >> 0x1f);
        if (((uint8_t*)self)[0xf18] != (param1[7] & 0xf8)) {
            ((uint8_t*)self)[0xf18] = param1[7] & 0xf8;
            dependency_CCan_GotoWin(self, 0x80);
        }
    }
    *param1 = *param1 & 0x7f;
    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[0x62] = (*param1 & 0x7f) >> 6;
    v3 = (*param1 & 0x3f) >> 4;
    if ((v3) && (v3 != 1)) {
        if (v3 == 3)
            ((unsigned int*)self)[0x65] = 1;
    } else {
        ((uint32_t*)self)[100] = v3;
    }
    ((uint32_t*)self)[0x66] = (*param1 & 0xf) >> 3;
    ((uint32_t*)self)[0x67] = (*param1 & 7) >> 2;
    ((uint32_t*)self)[0x6b] = (uint32_t)(param1[1] >> 7);
    ((uint32_t*)self)[99] = (param1[1] & 0x7f) >> 6;
    ((uint32_t*)self)[0x69] = (param1[1] & 0x3f) >> 5;
    ((uint32_t*)self)[0x6c] = (param1[1] & 0x1f) >> 4;
    ((uint32_t*)self)[0x7a] = (param1[1] & 0xf) >> 2;
    ((uint32_t*)self)[0x79] = param1[1] & 3;
    ((uint32_t*)self)[0x77] = (uint32_t)param1[2];
    ((uint32_t*)self)[0x78] = (uint32_t)param1[3];
    dependency_CCanAudiWc_Temp2Str(self, 1);
    dependency_CCanAudiWc_Temp2Str(self, 0);
    ((unsigned int*)self)[0x99] = 1;
    ((uint32_t*)self)[0x74] = (param1[4] & 0x7f) >> 6;
    ((uint32_t*)self)[0x73] = (param1[4] & 0x3f) >> 5;
    ((uint32_t*)self)[0x6f] = (param1[4] & 0x1f) >> 4;
    ((uint32_t*)self)[0x75] = param1[4] & 7;
    ((uint32_t*)self)[0x98] = (param1[5] & 0x7f) >> 6;
    ((uint32_t*)self)[0x97] = (param1[5] & 0x3f) >> 5;
    ((uint32_t*)self)[0x9e] = (param1[5] & 0x1f) >> 4;
    ((uint32_t*)self)[0x9f] = param1[5] & 7;
    if (std::memcmp((void*)((uintptr_t)self + 0xf19), param1, 6)) {
        std::memcpy((void*)((uintptr_t)self + 0xf19), param1, 6);
        dependency_CCan_HandleAC(self);
        return;
    }
    return;
}
// 0x1f5200 CCanNissanTeanaLz::DealAC
extern "C" void climate_CCanNissanTeanaLz_DealAC([[maybe_unused]] void* self,
                                                 [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint8_t v2;
    [[maybe_unused]] uint32_t v3;

    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[0x62] = (uint32_t)(*param1 >> 7);
    ((uint32_t*)self)[99] = (*param1 & 0x7f) >> 6;
    ((int32_t*)self)[100] = ((int32_t)((uint32_t)*param1 << 0x1a) >> 0x1f) + 1;
    if (*param1 & 8)
        ((unsigned int*)self)[0x66] = 3;
    ((uint32_t*)self)[0x67] = (*param1 & 7) >> 2;
    ((uint32_t*)self)[0x6a] = (*param1 & 3) >> 1;
    ((uint32_t*)self)[0x6f] = *param1 & 1;
    ((uint32_t*)self)[0x72] = (uint32_t)(param1[1] >> 7);
    ((uint32_t*)self)[0x73] = (param1[1] & 0x7f) >> 6;
    ((uint32_t*)self)[0x74] = (param1[1] & 0x3f) >> 5;
    ((uint32_t*)self)[0xa3] = (param1[1] & 0x1f) >> 4;
    ((uint32_t*)self)[0xa4] = (param1[1] & 0xf) >> 3;
    ((uint32_t*)self)[0xa0] = (param1[1] & 7) >> 2;
    ((uint32_t*)self)[0x8f] = (param1[1] & 3) >> 1;
    v1 = param1[1];
    v2 = (uint8_t)(((uint32_t)v1 << 0x1f) >> 0x1f);
    v3 = v1 & 1;
    ((uint32_t*)self)[0x6e] = v3;
    if ((climateCache_25c108 != v3) && (climateCache_25c108 = v2, v1 & 1))
        dependency_CCan_GotoWin(self, 0xdc);
    param1[1] = param1[1] & 0xe0;
    ((uint32_t*)self)[0x77] = (uint32_t)param1[2];
    ((uint32_t*)self)[0x78] = (uint32_t)param1[3];
    ((uint32_t*)self)[0x6c] = (uint32_t)(param1[4] >> 7);
    ((uint32_t*)self)[0x69] = (param1[4] & 0x7f) >> 6;
    ((uint32_t*)self)[0x9a] = (param1[4] & 0x3f) >> 5;
    ((uint32_t*)self)[0x88] = (param1[4] & 0x1f) >> 4;
    ((uint32_t*)self)[0xa1] = (param1[4] & 0xf) >> 1;
    ((int32_t*)self)[0x84] = 1 - (param1[4] & 1);
    param1[4] = param1[4] & 0xf0;
    ((uint32_t*)self)[0x90] = (uint32_t)param1[5];
    param1[5] = 0;
    v1 = param1[6];
    ((uint32_t*)self)[0x75] = v1 & 0xf;
    if (8 <= (v1 & 0xf))
        ((unsigned int*)self)[0x75] = 7;
    dependency_CCanNissanTeanaLz_Temp2Str(self, 1);
    dependency_CCanNissanTeanaLz_Temp2Str(self, 0);
    dependency_CCanNissanTeanaLz_TempR2Str(self);
    if (8 <= ((int32_t*)self)[0x3bf]) {
        ((uint32_t*)self)[0x96] = (uint32_t)(param1[7] >> 7);
        ((uint32_t*)self)[0x97] = (param1[7] & 0x7f) >> 6;
        ((uint32_t*)self)[0x98] = (param1[7] & 0x3f) >> 5;
        ((uint32_t*)self)[0xa8] = (param1[7] & 0x1f) >> 4;
        if (((int32_t*)self)[0x3bf] != 8)
            ((unsigned int*)self)[0x3bf] = 8;
    }
    v3 = ((uint32_t*)self)[0x3bf];
    if (std::memcmp((void*)((uintptr_t)self + 0x1029), param1, v3)) {
        std::memcpy((void*)((uintptr_t)self + 0x1029), param1, v3);
        dependency_CCan_HandleAC(self);
        return;
    }
    return;
}
// 0x1f64c0 CCanHondaCivicLz::DealAC
extern "C" unsigned int climate_CCanHondaCivicLz_DealAC([[maybe_unused]] void* self,
                                                        [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] unsigned int v2;

    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[99] = (*param1 & 0x7f) >> 6;
    ((uint32_t*)self)[100] = (*param1 & 0x3f) >> 5;
    if (*param1 & 0x10)
        v2 = 3;
    else {
        v2 = (*param1 & 8) ? 1 : 0;
        ;
    }
    ((unsigned int*)self)[0x66] = v2;
    ((uint32_t*)self)[0x67] = (*param1 & 7) >> 2;
    ((uint32_t*)self)[0x68] = (*param1 & 3) >> 1;
    ((uint32_t*)self)[0x6f] = (uint32_t)(param1[1] >> 7);
    ((uint32_t*)self)[0x73] = (param1[1] & 0x7f) >> 6;
    ((uint32_t*)self)[0x74] = (param1[1] & 0x3f) >> 5;
    v1 = param1[1];
    param1[1] = v1 & 0xef;
    ((uint32_t*)self)[0x75] = v1 & 7;
    ((uint32_t*)self)[0x77] = (uint32_t)param1[2];
    ((uint32_t*)self)[0x78] = (uint32_t)param1[3];
    ((uint32_t*)self)[0x6c] = (uint32_t)(param1[4] >> 7);
    dependency_CCanHondaCivicLz_Temp2Str(self, 1, param1[4] & 1);
    dependency_CCanHondaCivicLz_Temp2Str(self, 0, param1[4] & 1);
    if (!std::memcmp(param1, (void*)((uintptr_t)self + 0xf18), 5))
        return 0;
    std::memcpy((void*)((uintptr_t)self + 0xf18), param1, 5);
    dependency_CCan_HandleAC(self);
    return 0;
}
// 0x1f6bb0 CCan_Naveco_Ts::dealAC
extern "C" void climate_CCan_Naveco_Ts_dealAC([[maybe_unused]] void* self,
                                              [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] uint32_t v1;

    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((unsigned int*)self)[0x61] = 1;
    v1 = *param1 & 0xf;
    if (7 <= v1)
        v1 = 7;
    ((uint32_t*)self)[0x75] = v1;
    ((unsigned int*)self)[0x76] = 7;
    if (*param1 == 0xff)
        ((unsigned int*)self)[0x87] = 1;
    ((uint32_t*)self)[0x77] = (uint32_t)param1[1];
    ((uint32_t*)self)[0x78] = (uint32_t)param1[2];
    dependency_CCan_Naveco_Ts_Temp2Str(self, 1);
    dependency_CCan_Naveco_Ts_Temp2Str(self, 0);
    switch (param1[3]) {
    case 1:
        ((unsigned int*)self)[0x73] = 1;
        goto label_1f6c34;
    case 2:
        ((unsigned int*)self)[0x73] = 1;
        break;
    case 3:
        break;
    case 4:
        ((unsigned int*)self)[0x6f] = 1;
        break;
    default:
        goto label_1f6c34;
    }
    ((unsigned int*)self)[0x74] = 1;
label_1f6c34:
    ((uint32_t*)self)[0x62] = (uint32_t)(param1[4] >> 7);
    ((uint32_t*)self)[99] = (param1[4] & 0x7f) >> 6;
    ((uint32_t*)self)[0x66] = (param1[4] & 0x3f) >> 5;
    ((uint32_t*)self)[0x6c] = (param1[4] & 0x1f) >> 4;
    ((int32_t*)self)[100] = ((int32_t)((uint32_t)param1[4] << 0x1c) >> 0x1f) + 1;
    if ((std::memcmp((void*)((uintptr_t)self + 0xff8), param1, 5)) &&
        (std::memcpy((void*)((uintptr_t)self + 0xff8), param1, 5), ((int32_t*)self)[0x62])) {
        dependency_CCan_HandleAC(self);
        return;
    }
    return;
}
// 0x1f80a8 CCanToyotaTd::DealAC
extern "C" void climate_CCanToyotaTd_DealAC([[maybe_unused]] void* self,
                                            [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] uint8_t arg2;
    [[maybe_unused]] int32_t v1;

    ((unsigned int*)self)[0x61] = 1;
    ((uint8_t**)self)[0x246] = param1;
    arg2 = 0;
    ((uint32_t*)self)[0x62] = (uint32_t)(*param1 >> 7);
    ((uint32_t*)self)[99] = (*param1 & 0x7f) >> 6;
    ((uint32_t*)self)[100] = (*param1 & 0x3f) >> 5;
    ((uint32_t*)self)[0x9a] = (*param1 & 0x1f) >> 4;
    ((uint32_t*)self)[0x66] = (*param1 & 0xf) >> 3;
    ((uint32_t*)self)[0x67] = (*param1 & 7) >> 2;
    ((uint32_t*)self)[0x68] = (*param1 & 3) >> 1;
    ((uint32_t*)self)[0x6c] = *param1 & 1;
    ((uint8_t**)self)[0x246] = &param1[1];
    ((uint32_t*)self)[0x72] = (uint32_t)(param1[1] >> 7);
    ((uint32_t*)self)[0x73] = (param1[1] & 0x7f) >> 6;
    ((uint32_t*)self)[0x74] = (param1[1] & 0x3f) >> 5;
    ((uint32_t*)self)[0x75] = param1[1] & 7;
    ((uint32_t*)self)[0x77] = (uint32_t)param1[2];
    ((uint32_t*)self)[0x78] = (uint32_t)param1[3];
    if (5 <= ((int32_t*)self)[0x3bf]) {
        ((uint8_t**)self)[0x246] = &param1[4];
        ((uint32_t*)self)[0x94] = (uint32_t)(param1[4] >> 7);
        ((uint32_t*)self)[0x69] = (param1[4] & 0x7f) >> 6;
        ((uint32_t*)self)[0x8a] = (param1[4] & 0x3f) >> 5;
        ((uint32_t*)self)[0x65] = (param1[4] & 0x1f) >> 4;
        ((uint32_t*)self)[0x6b] = (param1[4] & 0xf) >> 3;
        ((uint32_t*)self)[0x6a] = (param1[4] & 7) >> 2;
        ((uint32_t*)self)[0xb6] = (param1[4] & 3) >> 1;
        arg2 = param1[4] & 1;
    }
    dependency_CCanToyotaTd_Temp2Str(self, 1, arg2);
    dependency_CCanToyotaTd_Temp2Str(self, 0, arg2);
    std::memset((void*)((uintptr_t)self + 0x450), 0, 0x10);
    ((unsigned int*)self)[0x114] = 1;
    ((unsigned int*)self)[0x115] = 1;
    if (0xfe <= ((uint32_t)param1[5] - 1 & 0xff))
        v1 = -1000;
    else {
        v1 = (uint32_t)param1[5] * 5 + -400;
    }
    ((int32_t*)self)[0x116] = v1;
    if (8 <= ((int32_t*)self)[0x3bf]) {
        ((uint32_t*)self)[0x90] = (uint32_t)param1[6];
        ((uint8_t**)self)[0x246] = &param1[7];
        ((uint32_t*)self)[0x8f] = (uint32_t)(param1[7] >> 7);
        ((uint32_t*)self)[0xa3] = (param1[7] & 0x7f) >> 6;
        ((uint32_t*)self)[0xa4] = (param1[7] & 0x3f) >> 5;
        ((uint32_t*)self)[0xa0] = (param1[7] & 0x1f) >> 4;
        ((uint32_t*)self)[0xa1] = param1[7] & 0xf;
        dependency_CCanToyotaTd_Temp2Str(self, 2, arg2);
        ((uint32_t*)self)[0xa9] = (uint32_t)param1[8];
        dependency_CCanToyotaTd_Temp2Str(self, 3, arg2);
    }
    ((uint8_t**)self)[0x246] = &param1[10];
    ((uint32_t*)self)[0x8b] = (param1[10] & 0xf) >> 3;
    if (dependency_CCan_GetCanSubType(self) != 1) {
        ((unsigned int*)self)[0x8a] = 0;
        ((unsigned int*)self)[0x8b] = 0;
    }
    if ((((((((int32_t*)self)[99] != ((int32_t*)self)[0x496]) ||
            (((int32_t*)self)[0x66] != ((int32_t*)self)[0x499])) ||
           ((((int32_t*)self)[0x72] != ((int32_t*)self)[0x4a5] ||
             (((int32_t*)self)[0x73] != ((int32_t*)self)[0x4a6])))) ||
          (((((int32_t*)self)[0x74] != ((int32_t*)self)[0x4a7] ||
             (((int32_t*)self)[0x75] != ((int32_t*)self)[0x4a8])) ||
            ((((int32_t*)self)[0x77] != ((int32_t*)self)[0x4aa] ||
              (((int32_t*)self)[0x78] != ((int32_t*)self)[0x4ab])))))) ||
         ((((((int32_t*)self)[0x6c] != ((int32_t*)self)[0x49f] ||
             (((int32_t*)self)[0x69] != ((int32_t*)self)[0x49c])) ||
            ((((int32_t*)self)[0x6b] != ((int32_t*)self)[0x49e] ||
              (((int32_t*)self)[0x67] != ((int32_t*)self)[0x49a])))) ||
           (((((int32_t*)self)[100] != ((int32_t*)self)[0x497] ||
              (((int32_t*)self)[0x79] != ((int32_t*)self)[0x4ac])) ||
             ((((int32_t*)self)[0x7a] != ((int32_t*)self)[0x4ad] ||
               (((int32_t*)self)[0x9a] != ((int32_t*)self)[0x4cd])))))))) ||
        ((((((int32_t*)self)[0x94] != ((int32_t*)self)[0x4c7] ||
            (((int32_t*)self)[0x6a] != ((int32_t*)self)[0x49d])) ||
           ((((int32_t*)self)[0x68] != ((int32_t*)self)[0x49b] ||
             (((int32_t*)self)[0x8a] != ((int32_t*)self)[0x4bd])))) ||
          (((int32_t*)self)[0x8b] != ((int32_t*)self)[0x4be]))))
        dependency_CCan_HandleAC(self);
    std::memcpy((void*)((uintptr_t)self + 0x1250), (void*)((uintptr_t)self + 0x184), 0x158);
    return;
}
// 0x1f8be0 CCanShacManRzc::Deal_AC
extern "C" void climate_CCanShacManRzc_Deal_AC([[maybe_unused]] void* self,
                                               [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] uint8_t v1;

    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[0x62] = (uint32_t)(*param1 >> 7);
    ((uint32_t*)self)[99] = (*param1 & 0x7f) >> 6;
    ((uint32_t*)self)[100] = (*param1 & 0x3f) >> 5;
    ((uint32_t*)self)[0x66] = (*param1 & 0xf) >> 3;
    ((uint32_t*)self)[0x6b] = (*param1 & 7) >> 2;
    v1 = param1[1];
    if (v1 != 1) {
        if (v1 != 2) {
            if (v1 != 3) {
                if (v1 != 4) {
                    if (v1 == 5)
                        ((unsigned int*)self)[0x6f] = 1;
                    goto label_1f8c5a;
                }
                ((unsigned int*)self)[0x6f] = 1;
            }
        } else {
            ((unsigned int*)self)[0x73] = 1;
        }
        ((unsigned int*)self)[0x74] = 1;
    } else {
        ((unsigned int*)self)[0x73] = 1;
    }
label_1f8c5a:
    ((uint32_t*)self)[0x75] = param1[2] & 0xf;
    ((unsigned int*)self)[0x76] = 8;
    ((uint32_t*)self)[0x77] = (uint32_t)param1[3];
    ((uint32_t*)self)[0x78] = (uint32_t)param1[3];
    dependency_CCanShacManRzc_Temp2Str(self, 1);
    dependency_CCanShacManRzc_Temp2Str(self, 0);
    if (!std::memcmp((void*)((uintptr_t)self + 0xf18), param1, 4))
        return;
    std::memcpy((void*)((uintptr_t)self + 0xf18), param1, 4);
    dependency_CCan_HandleAC(self);
    return;
}
// 0x1f9068 CCanInfinitiRzc::_DealAC
extern "C" unsigned int climate_CCanInfinitiRzc__DealAC([[maybe_unused]] void* self,
                                                        [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint32_t v2;

    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[0x8a] = (uint32_t)(*param1 >> 7);
    ((uint32_t*)self)[99] = (*param1 & 0x7f) >> 6;
    v2 = (*param1 & 0x3f) >> 4;
    if (v2 != 1) {
        if (v2 == 2)
            ((unsigned int*)self)[0x65] = 1;
    } else {
        ((unsigned int*)self)[100] = 1;
    }
    ((uint32_t*)self)[0x66] = (*param1 & 0xf) >> 3;
    ((uint32_t*)self)[0x67] = (*param1 & 7) >> 2;
    ((uint32_t*)self)[0x69] = (*param1 & 3) >> 1;
    ((uint32_t*)self)[0x8b] = *param1 & 1;
    ((unsigned int*)self)[0x99] = 1;
    v1 = param1[1] >> 4;
    if (v1 != 1) {
        if (v1 != 2) {
            if (v1 != 3) {
                if (v1 != 4) {
                    if (v1 == 5)
                        ((unsigned int*)self)[0x9e] = 1;
                    goto label_1f910c;
                }
                ((unsigned int*)self)[0x9e] = 1;
            }
        } else {
            ((unsigned int*)self)[0x97] = 1;
        }
        ((unsigned int*)self)[0x98] = 1;
    } else {
        ((unsigned int*)self)[0x97] = 1;
    }
label_1f910c:
    v1 = param1[1] & 0xf;
    if (v1 != 1) {
        if (v1 != 2) {
            if (v1 != 3) {
                if (v1 != 4) {
                    if (v1 == 5)
                        ((unsigned int*)self)[0x6f] = 1;
                    goto label_1f914a;
                }
                ((unsigned int*)self)[0x6f] = 1;
            }
        } else {
            ((unsigned int*)self)[0x73] = 1;
        }
        ((unsigned int*)self)[0x74] = 1;
    } else {
        ((unsigned int*)self)[0x73] = 1;
    }
label_1f914a:
    ((uint32_t*)self)[0x75] = param1[2] & 7;
    ((uint32_t*)self)[0x77] = (uint32_t)param1[3];
    ((uint32_t*)self)[0x78] = (uint32_t)param1[4];
    dependency_CCanInfinitiRzc_Temp2Str(self, 1);
    dependency_CCanInfinitiRzc_Temp2Str(self, 0);
    ((uint32_t*)self)[0x8c] = (param1[5] & 7) >> 2;
    ((uint32_t*)self)[0xa0] = (param1[5] & 3) >> 1;
    ((uint32_t*)self)[0x6a] = param1[5] & 1;
    v1 = param1[6] >> 4;
    if (v1 != 1) {
        if (v1 != 2) {
            if (v1 != 3) {
                if (v1 == 4)
                    ((unsigned int*)self)[0xac] = 1;
                goto label_1f91be;
            }
        } else {
            ((unsigned int*)self)[0xa3] = 1;
        }
        ((unsigned int*)self)[0xa4] = 1;
    } else {
        ((unsigned int*)self)[0xa3] = 1;
    }
label_1f91be:
    ((uint32_t*)self)[0xa1] = param1[6] & 7;
    ((uint32_t*)self)[0x90] = (uint32_t)param1[7];
    dependency_CCanInfinitiRzc_Temp2Str(self, 2);
    ((uint32_t*)self)[0x7a] = param1[8] & 0xf;
    ((uint32_t*)self)[0x79] = (uint32_t)(param1[8] >> 4);
    param1[5] = 0;
    param1[6] = 0;
    param1[7] = 0;
    if (10 <= ((int32_t*)self)[0x3bf])
        ((unsigned int*)self)[0x3bf] = 9;
    v2 = ((uint32_t*)self)[0x3bf];
    if ((std::memcmp(param1, (void*)((uintptr_t)self + 0xf81), v2)) &&
        (std::memcpy((void*)((uintptr_t)self + 0xf81), param1, v2), ((int32_t*)self)[0x75]))
        dependency_CCan_HandleAC(self);
    return 0;
}
// 0x1fad88 CCanDffgSx5Xzc::DealAC
extern "C" void climate_CCanDffgSx5Xzc_DealAC([[maybe_unused]] void* self,
                                              [[maybe_unused]] uint8_t* param1) {
    alignas(8) uint8_t stackStorage[32];
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] int32_t* v2;
    [[maybe_unused]] uint32_t v3;
    auto& v4 = *reinterpret_cast<uint8_t**>(stackStorage + 0);
    auto& v5 = *reinterpret_cast<unsigned int*>(stackStorage + 4);
    auto& v6 = *reinterpret_cast<int32_t*>(stackStorage + 8);

    v2 = (&__stack_chk_guard);
    v6 = *(&__stack_chk_guard);
    v4 = param1;
    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[0x62] = (uint32_t)(*param1 >> 7);
    ((uint32_t*)self)[99] = (*param1 & 0x7f) >> 6;
    ((uint32_t*)self)[100] = (*param1 & 0x3f) >> 5;
    v1 = param1[1];
    if (v1 != 1) {
        if (v1 != 2) {
            if (v1 != 3) {
                if (v1 != 4) {
                    if (v1 != 5) {
                        if (v1 == 6)
                            ((unsigned int*)self)[0x69] = 1;
                    } else {
                        ((unsigned int*)self)[0x6f] = 1;
                    }
                    goto label_1fae02;
                }
                ((unsigned int*)self)[0x6f] = 1;
            }
        } else {
            ((unsigned int*)self)[0x73] = 1;
        }
        ((unsigned int*)self)[0x74] = 1;
    } else {
        ((unsigned int*)self)[0x73] = 1;
    }
label_1fae02:
    v3 = param1[2];
    if (8 <= v3)
        v3 = 8;
    ((uint32_t*)self)[0x75] = v3;
    ((unsigned int*)self)[0x76] = 8;
    ((uint32_t*)self)[0x77] = (uint32_t)param1[3];
    ((uint32_t*)self)[0x78] = (uint32_t)param1[3];
    dependency_CCanDffgSx5Xzc_Temp2Str(self, 1);
    dependency_CCanDffgSx5Xzc_Temp2Str(self, 0);
    v4 = NULL;
    v5 = 0;
    std::memcpy(&v4, param1, 4);
    if (std::memcmp((void*)((uintptr_t)self + 0xf3d), &v4, 4)) {
        std::memcpy((void*)((uintptr_t)self + 0xf3d), &v4, 4);
        if (v6 == *v2) {
            dependency_CCan_HandleAC(self);
            return;
        }
    } else if (v6 == *v2)
        return;
    __stack_chk_fail();
}
// 0x1fb44c CCanG2Ts::Deal_AC
extern "C" void climate_CCanG2Ts_Deal_AC([[maybe_unused]] void* self,
                                         [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] uint8_t v1;

    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((unsigned int*)self)[0x61] = 1;
    if ((*param1 & 3) == 1)
        ((unsigned int*)self)[0x62] = 1;
    if ((*param1 & 0xf) >> 2 == 1)
        ((unsigned int*)self)[0x66] = 1;
    if (*param1 >> 6 == 1)
        ((unsigned int*)self)[0x6c] = 1;
    ((uint32_t*)self)[0x75] = param1[1] & 0xf;
    v1 = param1[1] >> 4;
    if (v1 != 1) {
        if (v1 != 2) {
            if (v1 != 3) {
                if (v1 != 4) {
                    if (v1 != 5)
                        goto label_1fb4d4;
                } else {
                    ((unsigned int*)self)[0x74] = 1;
                }
                ((unsigned int*)self)[0x6f] = 1;
                goto label_1fb4d4;
            }
        } else {
            ((unsigned int*)self)[0x73] = 1;
        }
        ((unsigned int*)self)[0x74] = 1;
    } else {
        ((unsigned int*)self)[0x73] = 1;
    }
label_1fb4d4:
    if (!(param1[2] & 3))
        ((unsigned int*)self)[100] = 1;
    if ((param1[2] & 0xf) >> 2 == 1)
        ((unsigned int*)self)[99] = 1;
    ((uint32_t*)self)[0x77] = (uint32_t)param1[3];
    ((uint32_t*)self)[0x78] = (uint32_t)param1[3];
    dependency_CCanG2Ts_Temp2Str(self, 1);
    dependency_CCanG2Ts_Temp2Str(self, 0);
    ((uint32_t*)self)[0x94] = (uint32_t)param1[4];
    if (std::memcmp((void*)((uintptr_t)self + 0xf52), param1, 5)) {
        std::memcpy((void*)((uintptr_t)self + 0xf52), param1, 5);
        dependency_CCan_HandleAC(self);
        return;
    }
    return;
}
// 0x1fbbc8 CCanNissanCimaLz::DealAC
extern "C" void climate_CCanNissanCimaLz_DealAC([[maybe_unused]] void* self,
                                                [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint32_t v2;

    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[0x62] = (uint32_t)(*param1 >> 7);
    ((int32_t*)self)[100] = ((int32_t)((uint32_t)*param1 << 0x1a) >> 0x1f) + 1;
    ((uint32_t*)self)[0x95] = (*param1 & 0x1f) >> 3;
    ((uint32_t*)self)[0x67] = (*param1 & 7) >> 2;
    ((uint32_t*)self)[0xa5] = *param1 & 3;
    ((uint32_t*)self)[0x72] = (uint32_t)(param1[1] >> 7);
    ((uint32_t*)self)[0x73] = (param1[1] & 0x7f) >> 6;
    ((uint32_t*)self)[0x74] = (param1[1] & 0x3f) >> 5;
    ((uint32_t*)self)[0x96] = (param1[1] & 0x1f) >> 4;
    ((uint32_t*)self)[0x97] = (param1[1] & 0xf) >> 3;
    ((uint32_t*)self)[0x98] = (param1[1] & 7) >> 2;
    ((uint32_t*)self)[0x87] = param1[1] & 3;
    ((uint32_t*)self)[0x77] = (uint32_t)param1[2];
    ((uint32_t*)self)[0x78] = (uint32_t)param1[3];
    ((uint32_t*)self)[0x6c] = (uint32_t)(param1[4] >> 7);
    ((uint32_t*)self)[0x69] = (param1[4] & 0x7f) >> 6;
    v2 = (param1[4] & 0x3f) >> 4;
    if (v2 != 1) {
        if (v2 == 2)
            ((unsigned int*)self)[99] = 1;
    } else {
        ((unsigned int*)self)[0x6d] = 1;
    }
    ((int32_t*)self)[0x84] = 1 - (param1[4] & 1);
    param1[5] = 0;
    v1 = param1[6];
    ((uint32_t*)self)[0x75] = v1 & 0xf;
    if (8 <= (v1 & 0xf))
        ((unsigned int*)self)[0x75] = 7;
    dependency_CCanNissanCimaLz_Temp2Str(self, 1);
    dependency_CCanNissanCimaLz_Temp2Str(self, 0);
    if (!std::memcmp((void*)((uintptr_t)self + 0xf39), param1, 7))
        return;
    std::memcpy((void*)((uintptr_t)self + 0xf39), param1, 7);
    dependency_CCan_HandleAC(self);
    return;
}
// 0x1fc684 CCanBaoTengWc::DealAC
extern "C" void climate_CCanBaoTengWc_DealAC([[maybe_unused]] void* self,
                                             [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] uint8_t v1;
    [[maybe_unused]] uint32_t v2;

    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((uint8_t**)self)[0x246] = param1;
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[0x62] = (*param1 & 0x7f) >> 6;
    ((uint32_t*)self)[0x6b] = (*param1 & 0x3f) >> 5;
    ((uint32_t*)self)[0x6a] = (*param1 & 0x1f) >> 4;
    ((uint32_t*)self)[0x66] = (*param1 & 0xf) >> 3;
    ((uint8_t**)self)[0x246] = &param1[1];
    ((uint32_t*)self)[0x9a] = (uint32_t)(param1[1] >> 7);
    ((uint32_t*)self)[99] = (param1[1] & 0x7f) >> 6;
    ((uint32_t*)self)[0x6d] = (param1[1] & 0x3f) >> 5;
    ((uint32_t*)self)[100] = (param1[1] & 0x1f) >> 4;
    ((uint32_t*)self)[0x65] = (param1[1] & 0xf) >> 3;
    ((uint32_t*)self)[0x67] = (param1[1] & 7) >> 2;
    ((uint32_t*)self)[0x8a] = (param1[1] & 3) >> 1;
    ((uint8_t**)self)[0x246] = &param1[2];
    v2 = (int32_t)param1[2] >> 2 & 3;
    if (param1[2] & 0x80)
        ((uint32_t*)self)[0x9c] = v2;
    else {
        ((uint32_t*)self)[0x7a] = v2;
    }
    v2 = param1[2] & 3;
    if (param1[2] & 0x40)
        ((uint32_t*)self)[0x9b] = v2;
    else {
        ((uint32_t*)self)[0x79] = v2;
    }
    ((uint32_t*)self)[0x69] = (param1[2] & 0x3f) >> 5;
    ((uint32_t*)self)[0x6c] = (param1[2] & 0x1f) >> 4;
    v1 = param1[4];
    if (v1 != 3) {
        if (v1 != 5) {
            if (v1 != 6) {
                if (v1 == 0xb) {
                    ((unsigned int*)self)[0x6f] = 1;
                    goto label_1fc79e;
                }
                if (v1 != 0xc)
                    goto label_1fc79e;
                ((unsigned int*)self)[0x6f] = 1;
                goto label_1fc79a;
            }
        } else {
            ((unsigned int*)self)[0x74] = 1;
        }
        ((unsigned int*)self)[0x73] = 1;
    } else {
    label_1fc79a:
        ((unsigned int*)self)[0x74] = 1;
    }
label_1fc79e:
    v1 = param1[5];
    ((unsigned int*)self)[0x76] = 8;
    ((uint32_t*)self)[0x75] = (uint32_t)v1;
    ((uint32_t*)self)[0x77] = (uint32_t)param1[6];
    ((uint32_t*)self)[0x78] = (uint32_t)param1[7];
    dependency_CCanBaoTengWc_Temp2Str(self, 0);
    dependency_CCanBaoTengWc_Temp2Str(self, 1);
    ((uint32_t*)self)[0xa1] = (uint32_t)param1[9];
    if (!std::memcmp((void*)((uintptr_t)self + 0xf60), param1, 8))
        return;
    std::memcpy((void*)((uintptr_t)self + 0xf60), param1, 8);
    dependency_CCan_HandleAC(self);
    return;
}
// 0x1fd73c CCanFotonOd::DealAC
extern "C" void climate_CCanFotonOd_DealAC([[maybe_unused]] void* self,
                                           [[maybe_unused]] uint8_t* param1) {
    [[maybe_unused]] uint32_t v1;

    std::memset((void*)((uintptr_t)self + 0x184), 0, 0x158);
    ((unsigned int*)self)[0x61] = 1;
    ((uint32_t*)self)[0x62] = (uint32_t)(*param1 >> 7);
    ((uint32_t*)self)[99] = (*param1 & 0x7f) >> 6;
    ((uint32_t*)self)[100] = (*param1 & 0x3f) >> 5;
    switch (param1[1]) {
    case 1:
        ((unsigned int*)self)[0x73] = 1;
        goto label_1fd79e;
    case 2:
        ((unsigned int*)self)[0x73] = 1;
        break;
    case 3:
        break;
    case 4:
        ((unsigned int*)self)[0x6f] = 1;
        break;
    case 5:
        ((unsigned int*)self)[0x6f] = 1;
        goto label_1fd79e;
    default:
        goto label_1fd79e;
    }
    ((unsigned int*)self)[0x74] = 1;
label_1fd79e:
    v1 = param1[2] & 0xf;
    if (8 <= v1)
        v1 = 8;
    ((uint32_t*)self)[0x75] = v1;
    ((unsigned int*)self)[0x76] = 8;
    ((uint32_t*)self)[0x77] = (uint32_t)param1[3];
    ((uint32_t*)self)[0x78] = (uint32_t)param1[4];
    dependency_CCanFotonOd_Temp2Str(self, 1);
    dependency_CCanFotonOd_Temp2Str(self, 0);
    if (!std::memcmp((void*)((uintptr_t)self + 0xf41), param1, 5))
        return;
    std::memcpy((void*)((uintptr_t)self + 0xf41), param1, 5);
    dependency_CCan_HandleAC(self);
    return;
}
