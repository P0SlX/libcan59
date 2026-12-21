#pragma once
#include <cstdint>
extern "C" unsigned int temperature_CCanVolkswagen_Temp2Str(
    [[maybe_unused]] void* self, [[maybe_unused]] int param1,
    [[maybe_unused]] unsigned char param2) __asm__("_ZN14CCanVolkswagen8Temp2StrEih");
extern "C" unsigned int temperature_CCanGolfBase_Temp2Str(
    [[maybe_unused]] void* self, [[maybe_unused]] int param1,
    [[maybe_unused]] unsigned char param2) __asm__("_ZN12CCanGolfBase8Temp2StrEih");
extern "C" unsigned int temperature_CCanToyota_Temp2Str(
    [[maybe_unused]] void* self, [[maybe_unused]] unsigned char param1,
    [[maybe_unused]] unsigned char param2) __asm__("_ZN10CCanToyota8Temp2StrEhh");
extern "C" void temperature_CCanHondaDA_Temp2Str(
    [[maybe_unused]] void* self, [[maybe_unused]] int param1,
    [[maybe_unused]] unsigned char param2) __asm__("_ZN11CCanHondaDA8Temp2StrEih");
extern "C" void
temperature_CCanNissan_Temp2Str([[maybe_unused]] void* self,
                                [[maybe_unused]] int param1) __asm__("_ZN10CCanNissan8Temp2StrEi");
extern "C" unsigned int
temperature_CCanGM_Temp2Str([[maybe_unused]] void* self,
                            [[maybe_unused]] int param1) __asm__("_ZN6CCanGM8Temp2StrEi");
extern "C" void temperature_CCanAccord_Temp2Str(
    [[maybe_unused]] void* self, [[maybe_unused]] int param1, [[maybe_unused]] unsigned char param2,
    [[maybe_unused]] unsigned char param3) __asm__("_ZN10CCanAccord8Temp2StrEihh");
extern "C" void
temperature_CCanPSA_Temp2Str([[maybe_unused]] void* self,
                             [[maybe_unused]] int param1) __asm__("_ZN7CCanPSA8Temp2StrEi");
extern "C" unsigned int
temperature_CCanTS_Temp2Str([[maybe_unused]] void* self,
                            [[maybe_unused]] int param1) __asm__("_ZN6CCanTS8Temp2StrEi");
extern "C" void
temperature_CCanFord_Temp2Str([[maybe_unused]] void* self,
                              [[maybe_unused]] int param1) __asm__("_ZN8CCanFord8Temp2StrEi");
extern "C" unsigned int temperature_CCanHyundai_Temp2Str(
    [[maybe_unused]] void* self,
    [[maybe_unused]] int param1) __asm__("_ZN11CCanHyundai8Temp2StrEi");
extern "C" void temperature_CCanChrysler_Temp2Str(
    [[maybe_unused]] void* self,
    [[maybe_unused]] int param1) __asm__("_ZN12CCanChrysler8Temp2StrEi");
extern "C" void
temperature_CCanBaojun_Temp2Str([[maybe_unused]] void* self,
                                [[maybe_unused]] int param1) __asm__("_ZN10CCanBaojun8Temp2StrEi");
extern "C" void temperature_CCanTrumpchi_Temp2Str(
    [[maybe_unused]] void* self,
    [[maybe_unused]] int param1) __asm__("_ZN12CCanTrumpchi8Temp2StrEi");
extern "C" unsigned int
temperature_CCanB70_14_Temp2Str([[maybe_unused]] void* self,
                                [[maybe_unused]] int param1) __asm__("_ZN10CCanB70_148Temp2StrEi");
extern "C" void
temperature_CCanMG_GS_Temp2Str([[maybe_unused]] void* self,
                               [[maybe_unused]] int param1) __asm__("_ZN9CCanMG_GS8Temp2StrEi");
extern "C" void temperature_CCanJACRefine_Temp2Str(
    [[maybe_unused]] void* self,
    [[maybe_unused]] int param1) __asm__("_ZN13CCanJACRefine8Temp2StrEi");
extern "C" void temperature_CCanChryslerOther_Temp2Str(
    [[maybe_unused]] void* self, [[maybe_unused]] int param1,
    [[maybe_unused]] unsigned char param2) __asm__("_ZN17CCanChryslerOther8Temp2StrEih");
extern "C" void temperature_CCanChrOthRZ_Temp2Str(
    [[maybe_unused]] void* self, [[maybe_unused]] int param1,
    [[maybe_unused]] unsigned char param2) __asm__("_ZN12CCanChrOthRZ8Temp2StrEih");
extern "C" void temperature_CCanBenzSmart_Temp2Str(
    [[maybe_unused]] void* self,
    [[maybe_unused]] int param1) __asm__("_ZN13CCanBenzSmart8Temp2StrEi");
extern "C" void
temperature_CCanBZ_Temp2Str([[maybe_unused]] void* self,
                            [[maybe_unused]] int param1) __asm__("_ZN6CCanBZ8Temp2StrEi");
extern "C" void temperature_CCanVenucia_Temp2Str(
    [[maybe_unused]] void* self,
    [[maybe_unused]] int param1) __asm__("_ZN11CCanVenucia8Temp2StrEi");
extern "C" void
temperature_CCanSenova_Temp2Str([[maybe_unused]] void* self,
                                [[maybe_unused]] int param1) __asm__("_ZN10CCanSenova8Temp2StrEi");
extern "C" void temperature_CCan_Jiangling_Temp2Str(
    [[maybe_unused]] void* self,
    [[maybe_unused]] int param1) __asm__("_ZN14CCan_Jiangling8Temp2StrEi");
extern "C" void
temperature_CCanHM_M5_Temp2Str([[maybe_unused]] void* self,
                               [[maybe_unused]] int param1) __asm__("_ZN9CCanHM_M58Temp2StrEi");
extern "C" unsigned int temperature_CCanMondeoChiax_Temp2Str(
    [[maybe_unused]] void* self,
    [[maybe_unused]] int param1) __asm__("_ZN15CCanMondeoChiax8Temp2StrEi");
extern "C" unsigned int temperature_CCanFengshenAX7_Temp2Str(
    [[maybe_unused]] void* self,
    [[maybe_unused]] int param1) __asm__("_ZN15CCanFengshenAX78Temp2StrEi");
extern "C" void temperature_CCanCheryTiggo_Temp2Str(
    [[maybe_unused]] void* self,
    [[maybe_unused]] int param1) __asm__("_ZN14CCanCheryTiggo8Temp2StrEi");
extern "C" void
temperature_CCanKadjar_Temp2Str([[maybe_unused]] void* self,
                                [[maybe_unused]] int param1) __asm__("_ZN10CCanKadjar8Temp2StrEi");
extern "C" void temperature_CCanSLOutLander_Temp2Str(
    [[maybe_unused]] void* self, [[maybe_unused]] int param1,
    [[maybe_unused]] int param2) __asm__("_ZN15CCanSLOutLander8Temp2StrEii");
extern "C" void temperature_CCanCheryAiRuize_Temp2Str(
    [[maybe_unused]] void* self,
    [[maybe_unused]] int param1) __asm__("_ZN16CCanCheryAiRuize8Temp2StrEi");
extern "C" void
temperature_CCanZHV3_Temp2Str([[maybe_unused]] void* self,
                              [[maybe_unused]] int param1) __asm__("_ZN8CCanZHV38Temp2StrEi");
extern "C" void
temperature_CCanZtDMx5_Temp2Str([[maybe_unused]] void* self, [[maybe_unused]] int param1,
                                [[maybe_unused]] int param2) __asm__("_ZN10CCanZtDMx58Temp2StrEii");
extern "C" void temperature_CCanDfFg580_Temp2Str(
    [[maybe_unused]] void* self,
    [[maybe_unused]] int param1) __asm__("_ZN11CCanDfFg5808Temp2StrEi");
extern "C" void
temperature_CCanDffg_Temp2Str([[maybe_unused]] void* self,
                              [[maybe_unused]] int param1) __asm__("_ZN8CCanDffg8Temp2StrEi");
extern "C" void temperature_CCanB50_2016_Temp2Str(
    [[maybe_unused]] void* self,
    [[maybe_unused]] int param1) __asm__("_ZN12CCanB50_20168Temp2StrEi");
extern "C" void temperature_CCanGeelyEC7_Temp2Str(
    [[maybe_unused]] void* self,
    [[maybe_unused]] int param1) __asm__("_ZN12CCanGeelyEC78Temp2StrEi");
extern "C" void
temperature_CCanCS75_Temp2Str([[maybe_unused]] void* self,
                              [[maybe_unused]] int param1) __asm__("_ZN8CCanCS758Temp2StrEi");
extern "C" void temperature_CCanLifanAll_Temp2Str(
    [[maybe_unused]] void* self,
    [[maybe_unused]] int param1) __asm__("_ZN12CCanLifanAll8Temp2StrEi");
extern "C" void temperature_CCanAccord7_Temp2Str(
    [[maybe_unused]] void* self,
    [[maybe_unused]] int param1) __asm__("_ZN11CCanAccord78Temp2StrEi");
extern "C" unsigned int
temperature_CCanBydAs_Temp2Str([[maybe_unused]] void* self,
                               [[maybe_unused]] int param1) __asm__("_ZN9CCanBydAs8Temp2StrEi");
extern "C" void
temperature_CCanCcH2_Temp2Str([[maybe_unused]] void* self,
                              [[maybe_unused]] int param1) __asm__("_ZN8CCanCcH28Temp2StrEi");
extern "C" void temperature_CCanBC_VITO_Temp2Str(
    [[maybe_unused]] void* self,
    [[maybe_unused]] int param1) __asm__("_ZN11CCanBC_VITO8Temp2StrEi");
extern "C" void
temperature_CCanHM_FML_Temp2Str([[maybe_unused]] void* self,
                                [[maybe_unused]] int param1) __asm__("_ZN10CCanHM_FML8Temp2StrEi");
extern "C" void
temperature_CCanCytS6_Temp2Str([[maybe_unused]] void* self,
                               [[maybe_unused]] int param1) __asm__("_ZN9CCanCytS68Temp2StrEi");
extern "C" void
temperature_CCanRwRx5_Temp2Str([[maybe_unused]] void* self,
                               [[maybe_unused]] int param1) __asm__("_ZN9CCanRwRx58Temp2StrEi");
extern "C" unsigned int
temperature_CCanBMW_X1_Temp2Str([[maybe_unused]] void* self,
                                [[maybe_unused]] int param1) __asm__("_ZN10CCanBMW_X18Temp2StrEi");
extern "C" void
temperature_CCanHT_X7_Temp2Str([[maybe_unused]] void* self, [[maybe_unused]] int param1,
                               [[maybe_unused]] int param2) __asm__("_ZN9CCanHT_X78Temp2StrEii");
extern "C" void temperature_CCanKaiYi3X_Temp2Str(
    [[maybe_unused]] void* self,
    [[maybe_unused]] int param1) __asm__("_ZN11CCanKaiYi3X8Temp2StrEi");
extern "C" void
temperature_CCanBydF6_Temp2Str([[maybe_unused]] void* self,
                               [[maybe_unused]] int param1) __asm__("_ZN9CCanBydF68Temp2StrEi");
extern "C" void temperature_CCanGeelyBoy_Temp2Str(
    [[maybe_unused]] void* self,
    [[maybe_unused]] int param1) __asm__("_ZN12CCanGeelyBoy8Temp2StrEi");
extern "C" void
temperature_CCanDfJyX5_Temp2Str([[maybe_unused]] void* self,
                                [[maybe_unused]] int param1) __asm__("_ZN10CCanDfJyX58Temp2StrEi");
extern "C" void
temperature_CCanBlsu_Temp2Str([[maybe_unused]] void* self,
                              [[maybe_unused]] int param1) __asm__("_ZN8CCanBlsu8Temp2StrEi");
extern "C" unsigned int
temperature_CCanFawB50_Temp2Str([[maybe_unused]] void* self,
                                [[maybe_unused]] int param1) __asm__("_ZN10CCanFawB508Temp2StrEi");
extern "C" unsigned int
temperature_CCanFamily_Temp2Str([[maybe_unused]] void* self,
                                [[maybe_unused]] int param1) __asm__("_ZN10CCanFamily8Temp2StrEi");
extern "C" void temperature_CCanAccordXbs_Temp2Str(
    [[maybe_unused]] void* self, [[maybe_unused]] int param1, [[maybe_unused]] unsigned char param2,
    [[maybe_unused]] unsigned char param3) __asm__("_ZN13CCanAccordXbs8Temp2StrEihh");
extern "C" void
temperature_CCanBlsuM3_Temp2Str([[maybe_unused]] void* self,
                                [[maybe_unused]] int param1) __asm__("_ZN10CCanBlsuM38Temp2StrEi");
extern "C" void temperature_CCanBaicEC180_Temp2Str(
    [[maybe_unused]] void* self,
    [[maybe_unused]] int param1) __asm__("_ZN13CCanBaicEC1808Temp2StrEi");
extern "C" void temperature_CCanAccordLowXbs_Temp2Str(
    [[maybe_unused]] void* self, [[maybe_unused]] int param1, [[maybe_unused]] unsigned char param2,
    [[maybe_unused]] unsigned char param3) __asm__("_ZN16CCanAccordLowXbs8Temp2StrEihh");
extern "C" unsigned int temperature_CCanKrSeries_Temp2Str(
    [[maybe_unused]] void* self,
    [[maybe_unused]] int param1) __asm__("_ZN12CCanKrSeries8Temp2StrEi");
extern "C" void temperature_CCanCcWingle_Temp2Str(
    [[maybe_unused]] void* self,
    [[maybe_unused]] int param1) __asm__("_ZN12CCanCcWingle8Temp2StrEi");
extern "C" void temperature_CCanTeanaOld_Temp2Str(
    [[maybe_unused]] void* self,
    [[maybe_unused]] int param1) __asm__("_ZN12CCanTeanaOld8Temp2StrEi");
extern "C" void temperature_CCanJACRefineWc_Temp2Str(
    [[maybe_unused]] void* self,
    [[maybe_unused]] int param1) __asm__("_ZN15CCanJACRefineWc8Temp2StrEi");
extern "C" unsigned int temperature_CCanToyotaSpy_Temp2Str(
    [[maybe_unused]] void* self,
    [[maybe_unused]] int param1) __asm__("_ZN13CCanToyotaSpy8Temp2StrEi");
extern "C" void temperature_CCanChrOthXbs_Temp2Str(
    [[maybe_unused]] void* self, [[maybe_unused]] int param1,
    [[maybe_unused]] unsigned char param2) __asm__("_ZN13CCanChrOthXbs8Temp2StrEih");
extern "C" void temperature_CCanLexusIs250_Temp2Str(
    [[maybe_unused]] void* self, [[maybe_unused]] int param1,
    [[maybe_unused]] int param2) __asm__("_ZN14CCanLexusIs2508Temp2StrEii");
extern "C" void temperature_CCanAccord8_Temp2Str(
    [[maybe_unused]] void* self,
    [[maybe_unused]] int param1) __asm__("_ZN11CCanAccord88Temp2StrEi");
extern "C" void
temperature_CCanRenaul_Temp2Str([[maybe_unused]] void* self,
                                [[maybe_unused]] int param1) __asm__("_ZN10CCanRenaul8Temp2StrEi");
extern "C" void temperature_CCanCadillacWithCD_Temp2Str(
    [[maybe_unused]] void* self,
    [[maybe_unused]] int param1) __asm__("_ZN18CCanCadillacWithCD8Temp2StrEi");
extern "C" void temperature_CCanVenuciaD60_Temp2Str(
    [[maybe_unused]] void* self,
    [[maybe_unused]] int param1) __asm__("_ZN14CCanVenuciaD608Temp2StrEi");
extern "C" unsigned int temperature_CCanGolfBaseXp_Temp2Str(
    [[maybe_unused]] void* self, [[maybe_unused]] int param1,
    [[maybe_unused]] unsigned char param2) __asm__("_ZN14CCanGolfBaseXp8Temp2StrEih");
extern "C" unsigned int temperature_CCanGeelyGC7_Temp2Str([[maybe_unused]] void* self) __asm__(
    "_ZN12CCanGeelyGC78Temp2StrEv");
extern "C" void temperature_CCanMZD6_Xbs_Temp2Str(
    [[maybe_unused]] void* self,
    [[maybe_unused]] int param1) __asm__("_ZN12CCanMZD6_Xbs8Temp2StrEi");
extern "C" void temperature_CCanSailDtT60Rzc_Temp2Str(
    [[maybe_unused]] void* self,
    [[maybe_unused]] int param1) __asm__("_ZN16CCanSailDtT60Rzc8Temp2StrEi");
extern "C" void
temperature_CCanPSARzc_Temp2Str([[maybe_unused]] void* self,
                                [[maybe_unused]] int param1) __asm__("_ZN10CCanPSARzc8Temp2StrEi");
extern "C" unsigned int temperature_CCanToyotaRzc_Temp2Str(
    [[maybe_unused]] void* self, [[maybe_unused]] int param1,
    [[maybe_unused]] unsigned char param2) __asm__("_ZN13CCanToyotaRzc8Temp2StrEih");
extern "C" void temperature_CCanTouaregWc_Temp2Str(
    [[maybe_unused]] void* self,
    [[maybe_unused]] int param1) __asm__("_ZN13CCanTouaregWc8Temp2StrEi");
extern "C" unsigned int temperature_CCanQorosDj_Temp2Str(
    [[maybe_unused]] void* self,
    [[maybe_unused]] int param1) __asm__("_ZN11CCanQorosDj8Temp2StrEi");
extern "C" unsigned int temperature_CCanQorosBnr_Temp2Str(
    [[maybe_unused]] void* self,
    [[maybe_unused]] int param1) __asm__("_ZN12CCanQorosBnr8Temp2StrEi");
extern "C" void temperature_CCanRenaulKoleos_Temp2Str(
    [[maybe_unused]] void* self, [[maybe_unused]] int param1,
    [[maybe_unused]] int param2) __asm__("_ZN16CCanRenaulKoleos8Temp2StrEii");
extern "C" void temperature_CCanHanT_OD_Temp2Str(
    [[maybe_unused]] void* self, [[maybe_unused]] int param1,
    [[maybe_unused]] int param2) __asm__("_ZN11CCanHanT_OD8Temp2StrEii");
extern "C" void
temperature_CCanBenzHz_Temp2Str([[maybe_unused]] void* self,
                                [[maybe_unused]] int param1) __asm__("_ZN10CCanBenzHz8Temp2StrEi");
extern "C" void temperature_CCanMondeoChiaxWc_Temp2Str(
    [[maybe_unused]] void* self,
    [[maybe_unused]] int param1) __asm__("_ZN17CCanMondeoChiaxWc8Temp2StrEi");
extern "C" unsigned int temperature_CCanHyundaiXbs_Temp2Str(
    [[maybe_unused]] void* self,
    [[maybe_unused]] int param1) __asm__("_ZN14CCanHyundaiXbs8Temp2StrEi");
extern "C" unsigned int temperature_CCanGolfWc_Temp2Str(
    [[maybe_unused]] void* self, [[maybe_unused]] int param1,
    [[maybe_unused]] unsigned char param2) __asm__("_ZN10CCanGolfWc8Temp2StrEih");
extern "C" unsigned int
temperature_CCanVwWc_Temp2Str([[maybe_unused]] void* self, [[maybe_unused]] int param1,
                              [[maybe_unused]] int param2) __asm__("_ZN8CCanVwWc8Temp2StrEii");
extern "C" unsigned int temperature_CCanToyotaWc_Temp2Str(
    [[maybe_unused]] void* self,
    [[maybe_unused]] int param1) __asm__("_ZN12CCanToyotaWc8Temp2StrEi");
extern "C" unsigned int temperature_CCanSciRzc_Temp2Str(
    [[maybe_unused]] void* self, [[maybe_unused]] int param1,
    [[maybe_unused]] unsigned char param2) __asm__("_ZN10CCanSciRzc8Temp2StrEih");
extern "C" void temperature_CCanFordRzc_Temp2Str(
    [[maybe_unused]] void* self,
    [[maybe_unused]] int param1) __asm__("_ZN11CCanFordRzc8Temp2StrEi");
extern "C" void temperature_CCanLandWindRzc_Temp2Str(
    [[maybe_unused]] void* self,
    [[maybe_unused]] int param1) __asm__("_ZN15CCanLandWindRzc8Temp2StrEi");
extern "C" unsigned int
temperature_CCanPsaWc_Temp2Str([[maybe_unused]] void* self,
                               [[maybe_unused]] int param1) __asm__("_ZN9CCanPsaWc8Temp2StrEi");
extern "C" unsigned int temperature_CCanNissanWc_Temp2Str(
    [[maybe_unused]] void* self,
    [[maybe_unused]] int param1) __asm__("_ZN12CCanNissanWc8Temp2StrEi");
extern "C" void temperature_CCanJACRefineOd_Temp2Str(
    [[maybe_unused]] void* self,
    [[maybe_unused]] int param1) __asm__("_ZN15CCanJACRefineOd8Temp2StrEi");
extern "C" unsigned int
temperature_CCanGmWc_Temp2Str([[maybe_unused]] void* self,
                              [[maybe_unused]] int param1) __asm__("_ZN8CCanGmWc8Temp2StrEi");
extern "C" unsigned int temperature_CCanHyundaiWc_Temp2Str(
    [[maybe_unused]] void* self,
    [[maybe_unused]] int param1) __asm__("_ZN13CCanHyundaiWc8Temp2StrEi");
extern "C" void temperature_CCanDffgS560_Temp2Str(
    [[maybe_unused]] void* self,
    [[maybe_unused]] int param1) __asm__("_ZN12CCanDffgS5608Temp2StrEi");
extern "C" unsigned int temperature_CCanHondaWc_Temp2Str(
    [[maybe_unused]] void* self,
    [[maybe_unused]] int param1) __asm__("_ZN11CCanHondaWc8Temp2StrEi");
extern "C" unsigned int
temperature_CCanFordWc_Temp2Str([[maybe_unused]] void* self,
                                [[maybe_unused]] int param1) __asm__("_ZN10CCanFordWc8Temp2StrEi");
extern "C" unsigned int
temperature_CCanBJ20Wc_Temp2Str([[maybe_unused]] void* self,
                                [[maybe_unused]] int param1) __asm__("_ZN10CCanBJ20Wc8Temp2StrEi");
extern "C" unsigned int
temperature_CCanDFWc_Temp2Str([[maybe_unused]] void* self,
                              [[maybe_unused]] int param1) __asm__("_ZN8CCanDFWc8Temp2StrEi");
extern "C" unsigned int temperature_CCanChanACs75Wc_Temp2Str(
    [[maybe_unused]] void* self,
    [[maybe_unused]] int param1) __asm__("_ZN15CCanChanACs75Wc8Temp2StrEi");
extern "C" unsigned int temperature_CCanTrumpchiWc_Temp2Str(
    [[maybe_unused]] void* self,
    [[maybe_unused]] int param1) __asm__("_ZN14CCanTrumpchiWc8Temp2StrEi");
extern "C" unsigned int temperature_CCanChryslerWc_Temp2Str(
    [[maybe_unused]] void* self,
    [[maybe_unused]] int param1) __asm__("_ZN14CCanChryslerWc8Temp2StrEi");
extern "C" unsigned int temperature_CCanBmwX1Wc_Temp2Str(
    [[maybe_unused]] void* self,
    [[maybe_unused]] int param1) __asm__("_ZN11CCanBmwX1Wc8Temp2StrEi");
extern "C" unsigned int
temperature_CCanMzdWc_Temp2Str([[maybe_unused]] void* self,
                               [[maybe_unused]] int param1) __asm__("_ZN9CCanMzdWc8Temp2StrEi");
extern "C" unsigned int
temperature_CCanBenzWc_Temp2Str([[maybe_unused]] void* self,
                                [[maybe_unused]] int param1) __asm__("_ZN10CCanBenzWc8Temp2StrEi");
extern "C" unsigned int temperature_CCanVenuciaWc_Temp2Str(
    [[maybe_unused]] void* self,
    [[maybe_unused]] int param1) __asm__("_ZN13CCanVenuciaWc8Temp2StrEi");
extern "C" unsigned int temperature_CCanCrownWc_Temp2Str(
    [[maybe_unused]] void* self,
    [[maybe_unused]] int param1) __asm__("_ZN11CCanCrownWc8Temp2StrEi");
extern "C" unsigned int
temperature_CCanCcH6Wc_Temp2Str([[maybe_unused]] void* self,
                                [[maybe_unused]] int param1) __asm__("_ZN10CCanCcH6Wc8Temp2StrEi");
extern "C" unsigned int temperature_CCanChryslerCompassWc_Temp2Str(
    [[maybe_unused]] void* self,
    [[maybe_unused]] int param1) __asm__("_ZN21CCanChryslerCompassWc8Temp2StrEi");
extern "C" unsigned int
temperature_CCanCcH2Wc_Temp2Str([[maybe_unused]] void* self,
                                [[maybe_unused]] int param1) __asm__("_ZN10CCanCcH2Wc8Temp2StrEi");
extern "C" unsigned int temperature_CCanSailRwMgWc_Temp2Str(
    [[maybe_unused]] void* self,
    [[maybe_unused]] int param1) __asm__("_ZN14CCanSailRwMgWc8Temp2StrEi");
extern "C" unsigned int temperature_CCanB50OldWc_Temp2Str(
    [[maybe_unused]] void* self,
    [[maybe_unused]] int param1) __asm__("_ZN12CCanB50OldWc8Temp2StrEi");
extern "C" unsigned int
temperature_CCanBydWc_Temp2Str([[maybe_unused]] void* self,
                               [[maybe_unused]] int param1) __asm__("_ZN9CCanBydWc8Temp2StrEi");
extern "C" unsigned int temperature_CCanCheryWc_Temp2Str(
    [[maybe_unused]] void* self,
    [[maybe_unused]] int param1) __asm__("_ZN11CCanCheryWc8Temp2StrEi");
extern "C" unsigned int temperature_CCanBaoJunWc_Temp2Str(
    [[maybe_unused]] void* self,
    [[maybe_unused]] int param1) __asm__("_ZN12CCanBaoJunWc8Temp2StrEi");
extern "C" unsigned int temperature_CCanTeanaOldWc_Temp2Str(
    [[maybe_unused]] void* self,
    [[maybe_unused]] int param1) __asm__("_ZN14CCanTeanaOldWc8Temp2StrEi");
extern "C" unsigned int
temperature_CCanCcH1Wc_Temp2Str([[maybe_unused]] void* self,
                                [[maybe_unused]] int param1) __asm__("_ZN10CCanCcH1Wc8Temp2StrEi");
extern "C" unsigned int temperature_CCanGeelyVisionWc_Temp2Str(
    [[maybe_unused]] void* self,
    [[maybe_unused]] int param1) __asm__("_ZN17CCanGeelyVisionWc8Temp2StrEi");
extern "C" unsigned int temperature_CCanB502013Wc_Temp2Str(
    [[maybe_unused]] void* self,
    [[maybe_unused]] int param1) __asm__("_ZN13CCanB502013Wc8Temp2StrEi");
extern "C" unsigned int temperature_CCanX802013Wc_Temp2Str(
    [[maybe_unused]] void* self,
    [[maybe_unused]] int param1) __asm__("_ZN13CCanX802013Wc8Temp2StrEi");
extern "C" unsigned int temperature_CCanB502016Wc_Temp2Str(
    [[maybe_unused]] void* self,
    [[maybe_unused]] int param1) __asm__("_ZN13CCanB502016Wc8Temp2StrEi");
extern "C" unsigned int temperature_CCanX802017Wc_Temp2Str(
    [[maybe_unused]] void* self,
    [[maybe_unused]] int param1) __asm__("_ZN13CCanX802017Wc8Temp2StrEi");
extern "C" unsigned int temperature_CCanZtDmX5Wc_Temp2Str(
    [[maybe_unused]] void* self,
    [[maybe_unused]] int param1) __asm__("_ZN12CCanZtDmX5Wc8Temp2StrEi");
extern "C" unsigned int temperature_CCanHmV70Wc_Temp2Str(
    [[maybe_unused]] void* self,
    [[maybe_unused]] int param1) __asm__("_ZN11CCanHmV70Wc8Temp2StrEi");
extern "C" unsigned int temperature_CCanHmFmlWc_Temp2Str(
    [[maybe_unused]] void* self,
    [[maybe_unused]] int param1) __asm__("_ZN11CCanHmFmlWc8Temp2StrEi");
extern "C" unsigned int temperature_CCanFordMondeo2013Wc_Temp2Str(
    [[maybe_unused]] void* self,
    [[maybe_unused]] int param1) __asm__("_ZN20CCanFordMondeo2013Wc8Temp2StrEi");
extern "C" unsigned int temperature_CCanHmM3S7Wc_Temp2Str(
    [[maybe_unused]] void* self, [[maybe_unused]] int param1,
    [[maybe_unused]] unsigned char param2) __asm__("_ZN12CCanHmM3S7Wc8Temp2StrEih");
extern "C" unsigned int temperature_CCanHondaAccord9Wc_Temp2Str(
    [[maybe_unused]] void* self,
    [[maybe_unused]] int param1) __asm__("_ZN18CCanHondaAccord9Wc8Temp2StrEi");
extern "C" unsigned int temperature_CCanBaicHsS6Wc_Temp2Str(
    [[maybe_unused]] void* self,
    [[maybe_unused]] int param1) __asm__("_ZN14CCanBaicHsS6Wc8Temp2StrEi");
extern "C" unsigned int temperature_CCanProscheOd_Temp2Str(
    [[maybe_unused]] void* self, [[maybe_unused]] int param1,
    [[maybe_unused]] unsigned char param2) __asm__("_ZN13CCanProscheOd8Temp2StrEih");
extern "C" void temperature_CCanNissanRzc_Temp2Str(
    [[maybe_unused]] void* self,
    [[maybe_unused]] int param1) __asm__("_ZN13CCanNissanRzc8Temp2StrEi");
extern "C" void temperature_CCanBydS6Sr_Temp2Str(
    [[maybe_unused]] void* self, [[maybe_unused]] int param1,
    [[maybe_unused]] int param2) __asm__("_ZN11CCanBydS6Sr8Temp2StrEii");
extern "C" void temperature_CCanHondaAccord7Cyt_Temp2Str(
    [[maybe_unused]] void* self,
    [[maybe_unused]] int param1) __asm__("_ZN19CCanHondaAccord7Cyt8Temp2StrEi");
extern "C" unsigned int
temperature_CCanBYDS6_Temp2Str([[maybe_unused]] void* self,
                               [[maybe_unused]] int param1) __asm__("_ZN9CCanBYDS68Temp2StrEi");
extern "C" void
temperature_CCanSciDst_Temp2Str([[maybe_unused]] void* self,
                                [[maybe_unused]] int param1) __asm__("_ZN10CCanSciDst8Temp2StrEi");
extern "C" unsigned int temperature_CCanSciLz_Temp2Str(
    [[maybe_unused]] void* self, [[maybe_unused]] int param1, [[maybe_unused]] unsigned char param2,
    [[maybe_unused]] unsigned char param3) __asm__("_ZN9CCanSciLz8Temp2StrEihh");
extern "C" void temperature_CCanLexusLz_Temp2Str(
    [[maybe_unused]] void* self, [[maybe_unused]] int param1,
    [[maybe_unused]] int param2) __asm__("_ZN11CCanLexusLz8Temp2StrEii");
extern "C" void temperature_CCanLexus_ZMYT_Temp2Str(
    [[maybe_unused]] void* self,
    [[maybe_unused]] int param1) __asm__("_ZN14CCanLexus_ZMYT8Temp2StrEi");
extern "C" void
temperature_CCanObdBnr_Temp2Str([[maybe_unused]] void* self,
                                [[maybe_unused]] int param1) __asm__("_ZN10CCanObdBnr8Temp2StrEi");
extern "C" unsigned int
temperature_CCanGM_Rzc_Temp2Str([[maybe_unused]] void* self,
                                [[maybe_unused]] int param1) __asm__("_ZN10CCanGM_Rzc8Temp2StrEi");
extern "C" void temperature_CCanHanTang_ElectCar_Temp2Str(
    [[maybe_unused]] void* self,
    [[maybe_unused]] int param1) __asm__("_ZN20CCanHanTang_ElectCar8Temp2StrEi");
extern "C" void temperature_CCanBencRzc_Temp2Str(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char param1) __asm__("_ZN11CCanBencRzc8Temp2StrEh");
extern "C" unsigned int temperature_CCanChanAWc_Temp2Str(
    [[maybe_unused]] void* self,
    [[maybe_unused]] int param1) __asm__("_ZN11CCanChanAWc8Temp2StrEi");
extern "C" void temperature_CCanDffg_Od_Temp2Str(
    [[maybe_unused]] void* self,
    [[maybe_unused]] int param1) __asm__("_ZN11CCanDffg_Od8Temp2StrEi");
extern "C" unsigned int temperature_CCanRenaultWc_Temp2Str(
    [[maybe_unused]] void* self,
    [[maybe_unused]] int param1) __asm__("_ZN13CCanRenaultWc8Temp2StrEi");
extern "C" void temperature_CCanLuxgen_Od_Temp2Str(
    [[maybe_unused]] void* self,
    [[maybe_unused]] int param1) __asm__("_ZN13CCanLuxgen_Od8Temp2StrEi");
extern "C" unsigned int temperature_CCanVenuciaM50fWc_Temp2Str(
    [[maybe_unused]] void* self,
    [[maybe_unused]] int param1) __asm__("_ZN17CCanVenuciaM50fWc8Temp2StrEi");
extern "C" unsigned int temperature_CCanChanACx70Wc_Temp2Str(
    [[maybe_unused]] void* self,
    [[maybe_unused]] int param1) __asm__("_ZN15CCanChanACx70Wc8Temp2StrEi");
extern "C" void temperature_CCanSenovaOd_Temp2Str(
    [[maybe_unused]] void* self,
    [[maybe_unused]] int param1) __asm__("_ZN12CCanSenovaOd8Temp2StrEi");
extern "C" unsigned int temperature_CCanX80Rzc_Temp2Str(
    [[maybe_unused]] void* self, [[maybe_unused]] int param1,
    [[maybe_unused]] unsigned char param2) __asm__("_ZN10CCanX80Rzc8Temp2StrEih");
extern "C" void temperature_CCanZH_H530_Temp2Str(
    [[maybe_unused]] void* self,
    [[maybe_unused]] int param1) __asm__("_ZN11CCanZH_H5308Temp2StrEi");
extern "C" void temperature_CCanBenzSmartOd_Temp2Str(
    [[maybe_unused]] void* self,
    [[maybe_unused]] int param1) __asm__("_ZN15CCanBenzSmartOd8Temp2StrEi");
extern "C" void temperature_CCanJiangling_Myx_Temp2Str(
    [[maybe_unused]] void* self,
    [[maybe_unused]] int param1) __asm__("_ZN17CCanJiangling_Myx8Temp2StrEi");
extern "C" void temperature_CCanTeanaOldDj_Temp2Str(
    [[maybe_unused]] void* self,
    [[maybe_unused]] int param1) __asm__("_ZN14CCanTeanaOldDj8Temp2StrEi");
extern "C" void temperature_CCanVolvoXfy_Temp2Str(
    [[maybe_unused]] void* self,
    [[maybe_unused]] int param1) __asm__("_ZN12CCanVolvoXfy8Temp2StrEi");
extern "C" void
temperature_CCanCcHfDj_Temp2Str([[maybe_unused]] void* self,
                                [[maybe_unused]] int param1) __asm__("_ZN10CCanCcHfDj8Temp2StrEi");
extern "C" unsigned int temperature_CCanBYDS6S7_Temp2Str(
    [[maybe_unused]] void* self,
    [[maybe_unused]] int param1) __asm__("_ZN11CCanBYDS6S78Temp2StrEi");
extern "C" void temperature_CCan_SGMW_Wc_Temp2Str(
    [[maybe_unused]] void* self,
    [[maybe_unused]] int param1) __asm__("_ZN12CCan_SGMW_Wc8Temp2StrEi");
extern "C" unsigned int
temperature_CCanZHWc_Temp2Str([[maybe_unused]] void* self,
                              [[maybe_unused]] int param1) __asm__("_ZN8CCanZHWc8Temp2StrEi");
extern "C" unsigned int temperature_CCanNissanRich6Wc_Temp2Str(
    [[maybe_unused]] void* self,
    [[maybe_unused]] int param1) __asm__("_ZN17CCanNissanRich6Wc8Temp2StrEi");
extern "C" void temperature_CCanGmCaptivaOd_Temp2Str(
    [[maybe_unused]] void* self,
    [[maybe_unused]] int param1) __asm__("_ZN15CCanGmCaptivaOd8Temp2StrEi");
extern "C" void temperature_CCanSitechDevCw_Temp2Str(
    [[maybe_unused]] void* self,
    [[maybe_unused]] int param1) __asm__("_ZN15CCanSitechDevCw8Temp2StrEi");
extern "C" void temperature_CCanBydM6Dj_Temp2Str(
    [[maybe_unused]] void* self,
    [[maybe_unused]] int param1) __asm__("_ZN11CCanBydM6Dj8Temp2StrEi");
extern "C" void temperature_CCanFordMondeoXfy_Temp2Str(
    [[maybe_unused]] void* self,
    [[maybe_unused]] int param1) __asm__("_ZN17CCanFordMondeoXfy8Temp2StrEi");
extern "C" void temperature_CCanFordEdgeXfy_Temp2Str(
    [[maybe_unused]] void* self,
    [[maybe_unused]] int param1) __asm__("_ZN15CCanFordEdgeXfy8Temp2StrEi");
extern "C" void temperature_CCanRenaulKoleosXfy_Temp2Str(
    [[maybe_unused]] void* self,
    [[maybe_unused]] int param1) __asm__("_ZN19CCanRenaulKoleosXfy8Temp2StrEi");
extern "C" unsigned int temperature_CCanLuxgenWc_Temp2Str(
    [[maybe_unused]] void* self,
    [[maybe_unused]] int param1) __asm__("_ZN12CCanLuxgenWc8Temp2StrEi");
extern "C" void temperature_CCanNissanXfy_Temp2Str(
    [[maybe_unused]] void* self,
    [[maybe_unused]] int param1) __asm__("_ZN13CCanNissanXfy8Temp2StrEi");
extern "C" unsigned int
temperature_CCanMgZsWc_Temp2Str([[maybe_unused]] void* self,
                                [[maybe_unused]] int param1) __asm__("_ZN10CCanMgZsWc8Temp2StrEi");
extern "C" void temperature_CCanFlatRzc_Temp2Str(
    [[maybe_unused]] void* self,
    [[maybe_unused]] int param1) __asm__("_ZN11CCanFlatRzc8Temp2StrEi");
extern "C" unsigned int temperature_CCanChanACos1Wc_Temp2Str(
    [[maybe_unused]] void* self,
    [[maybe_unused]] int param1) __asm__("_ZN15CCanChanACos1Wc8Temp2StrEi");
extern "C" void temperature_CCanVolvoXc60Lz_Temp2Str(
    [[maybe_unused]] void* self,
    [[maybe_unused]] int param1) __asm__("_ZN15CCanVolvoXc60Lz8Temp2StrEi");
extern "C" unsigned int temperature_CCanDfJyX5Wc_Temp2Str(
    [[maybe_unused]] void* self,
    [[maybe_unused]] int param1) __asm__("_ZN12CCanDfJyX5Wc8Temp2StrEi");
extern "C" void
temperature_CCanBlsuOd_Temp2Str([[maybe_unused]] void* self,
                                [[maybe_unused]] int param1) __asm__("_ZN10CCanBlsuOd8Temp2StrEi");
extern "C" void temperature_CCanAccord8_Xbs_Temp2Str(
    [[maybe_unused]] void* self,
    [[maybe_unused]] int param1) __asm__("_ZN15CCanAccord8_Xbs8Temp2StrEi");
extern "C" void temperature_CCanOldFiestaWc_Temp2Str(
    [[maybe_unused]] void* self,
    [[maybe_unused]] int param1) __asm__("_ZN15CCanOldFiestaWc8Temp2StrEi");
extern "C" unsigned int temperature_CCanFiatAllWc_Temp2Str(
    [[maybe_unused]] void* self,
    [[maybe_unused]] int param1) __asm__("_ZN13CCanFiatAllWc8Temp2StrEi");
extern "C" void temperature_CCanMitSubishiRzc_Temp2Str(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char param1) __asm__("_ZN17CCanMitSubishiRzc8Temp2StrEh");
extern "C" unsigned int temperature_CCanToyotaDj_Temp2Str(
    [[maybe_unused]] void* self,
    [[maybe_unused]] int param1) __asm__("_ZN12CCanToyotaDj8Temp2StrEi");
extern "C" void temperature_CCanFengshenAX7_Od_Temp2Str(
    [[maybe_unused]] void* self,
    [[maybe_unused]] int param1) __asm__("_ZN18CCanFengshenAX7_Od8Temp2StrEi");
extern "C" unsigned int
temperature_CCanBydRsw_Temp2Str([[maybe_unused]] void* self,
                                [[maybe_unused]] int param1) __asm__("_ZN10CCanBydRsw8Temp2StrEi");
extern "C" void temperature_CCanChanAOd_Temp2Str(
    [[maybe_unused]] void* self,
    [[maybe_unused]] int param1) __asm__("_ZN11CCanChanAOd8Temp2StrEi");
extern "C" void temperature_CCanAccord_Bnr_Temp2Str(
    [[maybe_unused]] void* self, [[maybe_unused]] int param1, [[maybe_unused]] unsigned char param2,
    [[maybe_unused]] unsigned char param3) __asm__("_ZN14CCanAccord_Bnr8Temp2StrEihh");
extern "C" void temperature_CCanLandWind_OD_Temp2Str(
    [[maybe_unused]] void* self, [[maybe_unused]] int param1,
    [[maybe_unused]] int param2) __asm__("_ZN15CCanLandWind_OD8Temp2StrEii");
extern "C" void temperature_CCanLexusH_ZMYT_Temp2Str(
    [[maybe_unused]] void* self,
    [[maybe_unused]] int param1) __asm__("_ZN15CCanLexusH_ZMYT8Temp2StrEi");
extern "C" unsigned int
temperature_CCanTaTaWc_Temp2Str([[maybe_unused]] void* self,
                                [[maybe_unused]] int param1) __asm__("_ZN10CCanTaTaWc8Temp2StrEi");
extern "C" unsigned int temperature_CCanMahindraWc_Temp2Str(
    [[maybe_unused]] void* self,
    [[maybe_unused]] int param1) __asm__("_ZN14CCanMahindraWc8Temp2StrEi");
extern "C" void temperature_CCan_Iveco_Rzc_Temp2Str(
    [[maybe_unused]] void* self,
    [[maybe_unused]] int param1) __asm__("_ZN14CCan_Iveco_Rzc8Temp2StrEi");
extern "C" void
temperature_CCanSwmRzc_Temp2Str([[maybe_unused]] void* self,
                                [[maybe_unused]] int param1) __asm__("_ZN10CCanSwmRzc8Temp2StrEi");
extern "C" void temperature_CCanSubuarXp_Temp2Str(
    [[maybe_unused]] void* self,
    [[maybe_unused]] int param1) __asm__("_ZN12CCanSubuarXp8Temp2StrEi");
extern "C" unsigned int temperature_CCanKaWeiWc_Temp2Str(
    [[maybe_unused]] void* self,
    [[maybe_unused]] int param1) __asm__("_ZN11CCanKaWeiWc8Temp2StrEi");
extern "C" void temperature_CCanHondaDARzc_Temp2Str(
    [[maybe_unused]] void* self, [[maybe_unused]] int param1,
    [[maybe_unused]] unsigned char param2) __asm__("_ZN14CCanHondaDARzc8Temp2StrEih");
extern "C" unsigned int temperature_CCanLandRoverZmyt_Temp2Str(
    [[maybe_unused]] void* self,
    [[maybe_unused]] int param1) __asm__("_ZN17CCanLandRoverZmyt8Temp2StrEi");
extern "C" unsigned int temperature_CCanWeiChaiWc_Temp2Str(
    [[maybe_unused]] void* self,
    [[maybe_unused]] int param1) __asm__("_ZN13CCanWeiChaiWc8Temp2StrEi");
extern "C" void
temperature_CCanFordDj_Temp2Str([[maybe_unused]] void* self,
                                [[maybe_unused]] int param1) __asm__("_ZN10CCanFordDj8Temp2StrEi");
extern "C" void
temperature_CCanB70_DJ_Temp2Str([[maybe_unused]] void* self,
                                [[maybe_unused]] int param1) __asm__("_ZN10CCanB70_DJ8Temp2StrEi");
extern "C" void temperature_CCanTeanaOldXc_Temp2Str(
    [[maybe_unused]] void* self,
    [[maybe_unused]] int param1) __asm__("_ZN14CCanTeanaOldXc8Temp2StrEi");
extern "C" unsigned int temperature_CCanAudiRzc_Temp2Str(
    [[maybe_unused]] void* self,
    [[maybe_unused]] int param1) __asm__("_ZN11CCanAudiRzc8Temp2StrEi");
extern "C" void
temperature_CCanT3Fl_Temp2Str([[maybe_unused]] void* self,
                              [[maybe_unused]] int param1) __asm__("_ZN8CCanT3Fl8Temp2StrEi");
extern "C" unsigned int temperature_CCanGmEnclaveWc_Temp2Str(
    [[maybe_unused]] void* self,
    [[maybe_unused]] int param1) __asm__("_ZN15CCanGmEnclaveWc8Temp2StrEi");
extern "C" void temperature_CCanCheryTiggoXp_Temp2Str(
    [[maybe_unused]] void* self,
    [[maybe_unused]] int param1) __asm__("_ZN16CCanCheryTiggoXp8Temp2StrEi");
extern "C" unsigned int temperature_CCanCrownhWc_Temp2Str(
    [[maybe_unused]] void* self,
    [[maybe_unused]] int param1) __asm__("_ZN12CCanCrownhWc8Temp2StrEi");
extern "C" unsigned int temperature_CCanMitSubishiOutLanderWc_Temp2Str(
    [[maybe_unused]] void* self,
    [[maybe_unused]] int param1) __asm__("_ZN25CCanMitSubishiOutLanderWc8Temp2StrEi");
extern "C" void temperature_CCanVolvoRzc_Temp2Str(
    [[maybe_unused]] void* self,
    [[maybe_unused]] int param1) __asm__("_ZN12CCanVolvoRzc8Temp2StrEi");
extern "C" void temperature_CCanRenaulKoleosBaogu_Temp2Str(
    [[maybe_unused]] void* self,
    [[maybe_unused]] int param1) __asm__("_ZN21CCanRenaulKoleosBaogu8Temp2StrEi");
extern "C" void
temperature_CCanTaTaLz_Temp2Str([[maybe_unused]] void* self, [[maybe_unused]] int param1,
                                [[maybe_unused]] int param2) __asm__("_ZN10CCanTaTaLz8Temp2StrEii");
extern "C" unsigned int
temperature_CCanBmwRzc_Temp2Str([[maybe_unused]] void* self,
                                [[maybe_unused]] int param1) __asm__("_ZN10CCanBmwRzc8Temp2StrEi");
extern "C" unsigned int temperature_CCanInfinitiWc_Temp2Str(
    [[maybe_unused]] void* self,
    [[maybe_unused]] int param1) __asm__("_ZN14CCanInfinitiWc8Temp2StrEi");
extern "C" void temperature_CCanSubuarRzc_Temp2Str(
    [[maybe_unused]] void* self,
    [[maybe_unused]] int param1) __asm__("_ZN13CCanSubuarRzc8Temp2StrEi");
extern "C" void temperature_CCanOpelAntaraOd_Temp2Str(
    [[maybe_unused]] void* self,
    [[maybe_unused]] int param1) __asm__("_ZN16CCanOpelAntaraOd8Temp2StrEi");
extern "C" unsigned int temperature_CCanSaicAllWc_Temp2Str(
    [[maybe_unused]] void* self,
    [[maybe_unused]] int param1) __asm__("_ZN13CCanSaicAllWc8Temp2StrEi");
extern "C" void temperature_CCanTeanaOld5Xc_Temp2Str(
    [[maybe_unused]] void* self,
    [[maybe_unused]] int param1) __asm__("_ZN15CCanTeanaOld5Xc8Temp2StrEi");
extern "C" void
temperature_CCanFordXc_Temp2Str([[maybe_unused]] void* self,
                                [[maybe_unused]] int param1) __asm__("_ZN10CCanFordXc8Temp2StrEi");
extern "C" void temperature_CCanVolvoOd_Temp2Str(
    [[maybe_unused]] void* self,
    [[maybe_unused]] int param1) __asm__("_ZN11CCanVolvoOd8Temp2StrEi");
extern "C" void
temperature_CCanNeZaFl_Temp2Str([[maybe_unused]] void* self,
                                [[maybe_unused]] int param1) __asm__("_ZN10CCanNeZaFl8Temp2StrEi");
extern "C" void temperature_CCanNissanQuestOd_Temp2Str(
    [[maybe_unused]] void* self,
    [[maybe_unused]] int param1) __asm__("_ZN17CCanNissanQuestOd8Temp2StrEi");
extern "C" void temperature_CCanLexushLz_Temp2Str(
    [[maybe_unused]] void* self, [[maybe_unused]] int param1,
    [[maybe_unused]] int param2) __asm__("_ZN12CCanLexushLz8Temp2StrEii");
extern "C" unsigned int
temperature_CCanOpelWc_Temp2Str([[maybe_unused]] void* self,
                                [[maybe_unused]] int param1) __asm__("_ZN10CCanOpelWc8Temp2StrEi");
extern "C" unsigned int temperature_CCanFordEdgeExplorerWc_Temp2Str(
    [[maybe_unused]] void* self,
    [[maybe_unused]] int param1) __asm__("_ZN22CCanFordEdgeExplorerWc8Temp2StrEi");
extern "C" unsigned int temperature_CCanToyotaXfy_Temp2Str(
    [[maybe_unused]] void* self,
    [[maybe_unused]] int param1) __asm__("_ZN13CCanToyotaXfy8Temp2StrEi");
extern "C" void temperature_CCanBenzVitoKx_Temp2Str(
    [[maybe_unused]] void* self,
    [[maybe_unused]] int param1) __asm__("_ZN14CCanBenzVitoKx8Temp2StrEi");
extern "C" unsigned int temperature_CCanPorsCheDj_Temp2Str(
    [[maybe_unused]] void* self,
    [[maybe_unused]] int param1) __asm__("_ZN13CCanPorsCheDj8Temp2StrEi");
extern "C" void temperature_CCanNissanBnr_Temp2Str(
    [[maybe_unused]] void* self,
    [[maybe_unused]] int param1) __asm__("_ZN13CCanNissanBnr8Temp2StrEi");
extern "C" void temperature_CCanBenzLht_Temp2Str(
    [[maybe_unused]] void* self,
    [[maybe_unused]] int param1) __asm__("_ZN11CCanBenzLht8Temp2StrEi");
extern "C" void temperature_CCanOpelAntaraLz_Temp2Str(
    [[maybe_unused]] void* self,
    [[maybe_unused]] int param1) __asm__("_ZN16CCanOpelAntaraLz8Temp2StrEi");
extern "C" void temperature_CCanLexusBnr_Temp2Str(
    [[maybe_unused]] void* self, [[maybe_unused]] int param1,
    [[maybe_unused]] int param2) __asm__("_ZN12CCanLexusBnr8Temp2StrEii");
extern "C" void temperature_CCanNissanInfinitiLz_Temp2Str(
    [[maybe_unused]] void* self,
    [[maybe_unused]] int param1) __asm__("_ZN20CCanNissanInfinitiLz8Temp2StrEi");
extern "C" void temperature_CCanWingle6_Od_Temp2Str(
    [[maybe_unused]] void* self,
    [[maybe_unused]] int param1) __asm__("_ZN14CCanWingle6_Od8Temp2StrEi");
extern "C" void temperature_CCanFreemontXc_Temp2Str(
    [[maybe_unused]] void* self,
    [[maybe_unused]] int param1) __asm__("_ZN14CCanFreemontXc8Temp2StrEi");
extern "C" unsigned int temperature_CCanToyotaXc_Temp2Str(
    [[maybe_unused]] void* self,
    [[maybe_unused]] int param1) __asm__("_ZN12CCanToyotaXc8Temp2StrEi");
extern "C" void temperature_CCanJaguarLz_Temp2Str(
    [[maybe_unused]] void* self, [[maybe_unused]] int param1,
    [[maybe_unused]] int param2) __asm__("_ZN12CCanJaguarLz8Temp2StrEii");
extern "C" void temperature_CCanSubuarLz_Temp2Str(
    [[maybe_unused]] void* self,
    [[maybe_unused]] int param1) __asm__("_ZN12CCanSubuarLz8Temp2StrEi");
extern "C" unsigned int
temperature_CCanUazWc_Temp2Str([[maybe_unused]] void* self,
                               [[maybe_unused]] int param1) __asm__("_ZN9CCanUazWc8Temp2StrEi");
extern "C" void temperature_CCanCadillacEscaladeOd_Temp2Str(
    [[maybe_unused]] void* self,
    [[maybe_unused]] int param1) __asm__("_ZN22CCanCadillacEscaladeOd8Temp2StrEi");
extern "C" void temperature_CCan_CCPoer_Lz_Temp2Str(
    [[maybe_unused]] void* self,
    [[maybe_unused]] int param1) __asm__("_ZN14CCan_CCPoer_Lz8Temp2StrEi");
extern "C" void temperature_CCanSkyWorthRzc_Temp2Str(
    [[maybe_unused]] void* self,
    [[maybe_unused]] int param1) __asm__("_ZN15CCanSkyWorthRzc8Temp2StrEi");
extern "C" unsigned int temperature_CCanBmwMiniOd_Temp2Str(
    [[maybe_unused]] void* self,
    [[maybe_unused]] int param1) __asm__("_ZN13CCanBmwMiniOd8Temp2StrEi");
extern "C" void temperature_CCanJaguar2Lz_Temp2Str(
    [[maybe_unused]] void* self, [[maybe_unused]] int param1,
    [[maybe_unused]] int param2) __asm__("_ZN13CCanJaguar2Lz8Temp2StrEii");
extern "C" unsigned int temperature_CCanToyotaRdw_Temp2Str(
    [[maybe_unused]] void* self,
    [[maybe_unused]] int param1) __asm__("_ZN13CCanToyotaRdw8Temp2StrEi");
extern "C" void temperature_CCan_SGMW_Fl_Temp2Str(
    [[maybe_unused]] void* self,
    [[maybe_unused]] int param1) __asm__("_ZN12CCan_SGMW_Fl8Temp2StrEi");
extern "C" void
temperature_CCanFiatDj_Temp2Str([[maybe_unused]] void* self,
                                [[maybe_unused]] int param1) __asm__("_ZN10CCanFiatDj8Temp2StrEi");
extern "C" void temperature_CCanToyotaPriusLz_Temp2Str(
    [[maybe_unused]] void* self, [[maybe_unused]] int param1,
    [[maybe_unused]] int param2) __asm__("_ZN17CCanToyotaPriusLz8Temp2StrEii");
extern "C" void temperature_CCanNissanQrvLz_Temp2Str(
    [[maybe_unused]] void* self,
    [[maybe_unused]] int param1) __asm__("_ZN15CCanNissanQrvLz8Temp2StrEi");
extern "C" void temperature_CCanHondaSpiriorLz_Temp2Str(
    [[maybe_unused]] void* self,
    [[maybe_unused]] int param1) __asm__("_ZN18CCanHondaSpiriorLz8Temp2StrEi");
extern "C" unsigned int temperature_CCanToyotaBnr_Temp2Str(
    [[maybe_unused]] void* self, [[maybe_unused]] unsigned char param1,
    [[maybe_unused]] unsigned char param2) __asm__("_ZN13CCanToyotaBnr8Temp2StrEhh");
extern "C" void temperature_CCanYuTongFl_Temp2Str(
    [[maybe_unused]] void* self,
    [[maybe_unused]] int param1) __asm__("_ZN12CCanYuTongFl8Temp2StrEi");
extern "C" void temperature_CCanLandRover_Rzc_Temp2Str(
    [[maybe_unused]] void* self,
    [[maybe_unused]] int param1) __asm__("_ZN17CCanLandRover_Rzc8Temp2StrEi");
extern "C" void temperature_CCanFordTransitOd_Temp2Str(
    [[maybe_unused]] void* self,
    [[maybe_unused]] int param1) __asm__("_ZN17CCanFordTransitOd8Temp2StrEi");
extern "C" void temperature_CCanFordRp3Xp_Temp2Str(
    [[maybe_unused]] void* self,
    [[maybe_unused]] int param1) __asm__("_ZN13CCanFordRp3Xp8Temp2StrEi");
extern "C" void temperature_CCanBaicYuanbaoFl_Temp2Str(
    [[maybe_unused]] void* self,
    [[maybe_unused]] int param1) __asm__("_ZN17CCanBaicYuanbaoFl8Temp2StrEi");
extern "C" void temperature_CCanHondaAccord9Dj_Temp2Str(
    [[maybe_unused]] void* self,
    [[maybe_unused]] int param1) __asm__("_ZN18CCanHondaAccord9Dj8Temp2StrEi");
extern "C" void temperature_CCanMaserati13_19Lz_Temp2Str(
    [[maybe_unused]] void* self, [[maybe_unused]] int param1,
    [[maybe_unused]] int param2) __asm__("_ZN19CCanMaserati13_19Lz8Temp2StrEii");
extern "C" void temperature_CCanMaserati04_12Lz_Temp2Str(
    [[maybe_unused]] void* self, [[maybe_unused]] int param1,
    [[maybe_unused]] int param2) __asm__("_ZN19CCanMaserati04_12Lz8Temp2StrEii");
extern "C" void temperature_CCanBenzVitoLz_Temp2Str(
    [[maybe_unused]] void* self,
    [[maybe_unused]] int param1) __asm__("_ZN14CCanBenzVitoLz8Temp2StrEi");
extern "C" void temperature_CCanHondaAccord7Wc_Temp2Str(
    [[maybe_unused]] void* self,
    [[maybe_unused]] int param1) __asm__("_ZN18CCanHondaAccord7Wc8Temp2StrEi");
extern "C" void temperature_CCanBenzVitoMrw_Temp2Str(
    [[maybe_unused]] void* self,
    [[maybe_unused]] int param1) __asm__("_ZN15CCanBenzVitoMrw8Temp2StrEi");
extern "C" void temperature_CCanToyotaMrw_Temp2Str(
    [[maybe_unused]] void* self,
    [[maybe_unused]] int param1) __asm__("_ZN13CCanToyotaMrw8Temp2StrEi");
extern "C" void temperature_CCanBenzSpinterMrw_Temp2Str(
    [[maybe_unused]] void* self,
    [[maybe_unused]] int param1) __asm__("_ZN18CCanBenzSpinterMrw8Temp2StrEi");
extern "C" void temperature_CCanGeelyBoyOd_Temp2Str(
    [[maybe_unused]] void* self,
    [[maybe_unused]] int param1) __asm__("_ZN14CCanGeelyBoyOd8Temp2StrEi");
extern "C" void temperature_CCanBaicEleOd_Temp2Str(
    [[maybe_unused]] void* self,
    [[maybe_unused]] int param1) __asm__("_ZN13CCanBaicEleOd8Temp2StrEi");
extern "C" void temperature_CCanLincolnOd_Temp2Str(
    [[maybe_unused]] void* self,
    [[maybe_unused]] int param1) __asm__("_ZN13CCanLincolnOd8Temp2StrEi");
extern "C" void temperature_CCanNissanBy_Temp2Str(
    [[maybe_unused]] void* self,
    [[maybe_unused]] int param1) __asm__("_ZN12CCanNissanBy8Temp2StrEi");
extern "C" void temperature_CCanToyotaLandCruiserLz_Temp2Str(
    [[maybe_unused]] void* self, [[maybe_unused]] int param1,
    [[maybe_unused]] int param2) __asm__("_ZN23CCanToyotaLandCruiserLz8Temp2StrEii");
extern "C" void temperature_CCanNissanPatrolMrw_Temp2Str(
    [[maybe_unused]] void* self,
    [[maybe_unused]] int param1) __asm__("_ZN19CCanNissanPatrolMrw8Temp2StrEi");
extern "C" void temperature_CCanFordMustangLz_Temp2Str(
    [[maybe_unused]] void* self,
    [[maybe_unused]] int param1) __asm__("_ZN17CCanFordMustangLz8Temp2StrEi");
extern "C" void temperature_CCanDayunTS_Temp2Str(
    [[maybe_unused]] void* self,
    [[maybe_unused]] int param1) __asm__("_ZN11CCanDayunTS8Temp2StrEi");
extern "C" void temperature_CCan_BaicQd_Fl_Temp2Str(
    [[maybe_unused]] void* self,
    [[maybe_unused]] int param1) __asm__("_ZN14CCan_BaicQd_Fl8Temp2StrEi");
extern "C" void temperature_CCanAlfaRomeoLz_Temp2Str(
    [[maybe_unused]] void* self, [[maybe_unused]] int param1,
    [[maybe_unused]] unsigned char param2) __asm__("_ZN15CCanAlfaRomeoLz8Temp2StrEih");
extern "C" void temperature_CCan_WanXiang_Fl_Temp2Str(
    [[maybe_unused]] void* self,
    [[maybe_unused]] int param1) __asm__("_ZN16CCan_WanXiang_Fl8Temp2StrEi");
extern "C" void temperature_CCanNissanInfiniti2Lz_Temp2Str(
    [[maybe_unused]] void* self,
    [[maybe_unused]] int param1) __asm__("_ZN21CCanNissanInfiniti2Lz8Temp2StrEi");
extern "C" void temperature_CCanSLOutLanderYs_Temp2Str(
    [[maybe_unused]] void* self, [[maybe_unused]] int param1,
    [[maybe_unused]] int param2) __asm__("_ZN17CCanSLOutLanderYs8Temp2StrEii");
extern "C" void temperature_CCanLandRover2Lz_Temp2Str(
    [[maybe_unused]] void* self, [[maybe_unused]] int param1,
    [[maybe_unused]] int param2) __asm__("_ZN16CCanLandRover2Lz8Temp2StrEii");
extern "C" unsigned int temperature_CCanToyotaTs_Temp2Str(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char param1) __asm__("_ZN12CCanToyotaTs8Temp2StrEh");
extern "C" void temperature_CCanMahinddaRzc_Temp2Str(
    [[maybe_unused]] void* self,
    [[maybe_unused]] int param1) __asm__("_ZN15CCanMahinddaRzc8Temp2StrEi");
extern "C" unsigned int
temperature_CCanAudiWc_Temp2Str([[maybe_unused]] void* self,
                                [[maybe_unused]] int param1) __asm__("_ZN10CCanAudiWc8Temp2StrEi");
extern "C" void temperature_CCanNissanTeanaLz_Temp2Str(
    [[maybe_unused]] void* self,
    [[maybe_unused]] int param1) __asm__("_ZN17CCanNissanTeanaLz8Temp2StrEi");
extern "C" void temperature_CCanHondaCivicLz_Temp2Str(
    [[maybe_unused]] void* self, [[maybe_unused]] int param1,
    [[maybe_unused]] int param2) __asm__("_ZN16CCanHondaCivicLz8Temp2StrEii");
extern "C" void temperature_CCan_Naveco_Ts_Temp2Str(
    [[maybe_unused]] void* self,
    [[maybe_unused]] int param1) __asm__("_ZN14CCan_Naveco_Ts8Temp2StrEi");
extern "C" unsigned int temperature_CCanToyotaTd_Temp2Str(
    [[maybe_unused]] void* self, [[maybe_unused]] unsigned char param1,
    [[maybe_unused]] unsigned char param2) __asm__("_ZN12CCanToyotaTd8Temp2StrEhh");
extern "C" unsigned int temperature_CCanShacManRzc_Temp2Str(
    [[maybe_unused]] void* self,
    [[maybe_unused]] int param1) __asm__("_ZN14CCanShacManRzc8Temp2StrEi");
extern "C" void temperature_CCanInfinitiRzc_Temp2Str(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char param1) __asm__("_ZN15CCanInfinitiRzc8Temp2StrEh");
extern "C" void temperature_CCanDffgSx5Xzc_Temp2Str(
    [[maybe_unused]] void* self,
    [[maybe_unused]] int param1) __asm__("_ZN14CCanDffgSx5Xzc8Temp2StrEi");
extern "C" unsigned int
temperature_CCanG2Ts_Temp2Str([[maybe_unused]] void* self,
                              [[maybe_unused]] int param1) __asm__("_ZN8CCanG2Ts8Temp2StrEi");
extern "C" void temperature_CCanNissanCimaLz_Temp2Str(
    [[maybe_unused]] void* self,
    [[maybe_unused]] int param1) __asm__("_ZN16CCanNissanCimaLz8Temp2StrEi");
extern "C" unsigned int temperature_CCanBaoTengWc_Temp2Str(
    [[maybe_unused]] void* self,
    [[maybe_unused]] int param1) __asm__("_ZN13CCanBaoTengWc8Temp2StrEi");
extern "C" void temperature_CCanFotonOd_Temp2Str(
    [[maybe_unused]] void* self,
    [[maybe_unused]] int param1) __asm__("_ZN11CCanFotonOd8Temp2StrEi");
