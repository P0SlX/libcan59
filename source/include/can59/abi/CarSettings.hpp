#pragma once
#include <cstdint>
extern "C" void car_settings_CCanToyota_CarSet(
    [[maybe_unused]] void* self, [[maybe_unused]] unsigned char param1,
    [[maybe_unused]] unsigned char param2) __asm__("_ZN10CCanToyota6CarSetEhh");
extern "C" void car_settings_CCanNissan_CarSet(
    [[maybe_unused]] void* self, [[maybe_unused]] unsigned char param1,
    [[maybe_unused]] unsigned char param2) __asm__("_ZN10CCanNissan6CarSetEhh");
extern "C" void car_settings_CCanAccord_CarSet(
    [[maybe_unused]] void* self, [[maybe_unused]] unsigned char param1,
    [[maybe_unused]] unsigned char param2) __asm__("_ZN10CCanAccord6CarSetEhh");
extern "C" void
car_settings_CCanPSA_CarSet([[maybe_unused]] void* self, [[maybe_unused]] unsigned char param1,
                            [[maybe_unused]] unsigned char param2) __asm__("_ZN7CCanPSA6CarSetEhh");
extern "C" void car_settings_CCanHyundai_CarSet(
    [[maybe_unused]] void* self, [[maybe_unused]] unsigned char param1,
    [[maybe_unused]] unsigned char param2) __asm__("_ZN11CCanHyundai6CarSetEhh");
extern "C" void car_settings_CCanMG_GS_CarTypeSet([[maybe_unused]] void* self) __asm__(
    "_ZN9CCanMG_GS10CarTypeSetEv");
extern "C" void car_settings_CCanBMWHc_CarSet_variant1(
    [[maybe_unused]] void* self,
    [[maybe_unused]] void* param1) __asm__("_ZN9CCanBMWHc6CarSetER12BMW_Settings");
extern "C" void car_settings_CCanBMWHc_CarSet_variant2(
    [[maybe_unused]] void* self, [[maybe_unused]] unsigned char param1,
    [[maybe_unused]] unsigned char param2) __asm__("_ZN9CCanBMWHc6CarSetEhh");
extern "C" void car_settings_CCanHM_M5_CarSet(
    [[maybe_unused]] void* self, [[maybe_unused]] unsigned char param1,
    [[maybe_unused]] unsigned char param2) __asm__("_ZN9CCanHM_M56CarSetEhh");
extern "C" void car_settings_CCanFengshenAX7_CarSet(
    [[maybe_unused]] void* self, [[maybe_unused]] unsigned char param1,
    [[maybe_unused]] unsigned char param2) __asm__("_ZN15CCanFengshenAX76CarSetEhh");
extern "C" unsigned int car_settings_CCanOldFiesta_CarSet(
    [[maybe_unused]] void* self, [[maybe_unused]] unsigned char param1,
    [[maybe_unused]] unsigned char param2) __asm__("_ZN13CCanOldFiesta6CarSetEhh");
extern "C" void car_settings_CCanCheryAiRuize_CarSet(
    [[maybe_unused]] void* self, [[maybe_unused]] unsigned char param1,
    [[maybe_unused]] unsigned char param2) __asm__("_ZN16CCanCheryAiRuize6CarSetEhh");
extern "C" unsigned int car_settings_CCanDfFg580_CarTypeSet([[maybe_unused]] void* self) __asm__(
    "_ZN11CCanDfFg58010CarTypeSetEv");
extern "C" void car_settings_CCanGeelyEC7_CarSet(
    [[maybe_unused]] void* self, [[maybe_unused]] unsigned char param1,
    [[maybe_unused]] unsigned char param2) __asm__("_ZN12CCanGeelyEC76CarSetEhh");
extern "C" void
car_settings_CCanCS75_CarTypeSet([[maybe_unused]] void* self) __asm__("_ZN8CCanCS7510CarTypeSetEv");
extern "C" void car_settings_CCanAccord7_CarTypeSet(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char param1) __asm__("_ZN11CCanAccord710CarTypeSetEh");
extern "C" void car_settings_CCanHM_FML_CarSet(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char param1) __asm__("_ZN10CCanHM_FML6CarSetEh");
extern "C" void car_settings_CCanBMW_X1_CarSet(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char param1) __asm__("_ZN10CCanBMW_X16CarSetEh");
extern "C" void car_settings_CCanGeelyBoy_CarSet(
    [[maybe_unused]] void* self, [[maybe_unused]] unsigned char param1,
    [[maybe_unused]] unsigned char param2) __asm__("_ZN12CCanGeelyBoy6CarSetEhh");
extern "C" void car_settings_CCanBlsuM3_CarSet(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char param1) __asm__("_ZN10CCanBlsuM36CarSetEh");
extern "C" void car_settings_CCanBaicEC180_CarSet(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char param1) __asm__("_ZN13CCanBaicEC1806CarSetEh");
extern "C" void car_settings_CCanAlsvinV7_CarSet(
    [[maybe_unused]] void* self, [[maybe_unused]] unsigned char param1,
    [[maybe_unused]] unsigned char param2) __asm__("_ZN12CCanAlsvinV76CarSetEhh");
extern "C" void car_settings_CCanRenaulKoleos_CarSet(
    [[maybe_unused]] void* self, [[maybe_unused]] int param1, [[maybe_unused]] int param2,
    [[maybe_unused]] int param3) __asm__("_ZN16CCanRenaulKoleos6CarSetEiii");
extern "C" void car_settings_CCanToyotaWc_CarSet(
    [[maybe_unused]] void* self, [[maybe_unused]] unsigned char param1,
    [[maybe_unused]] unsigned char param2,
    [[maybe_unused]] unsigned char param3) __asm__("_ZN12CCanToyotaWc6CarSetEhhh");
extern "C" void car_settings_CCanNissanWc_CarTypeSet([[maybe_unused]] void* self) __asm__(
    "_ZN12CCanNissanWc10CarTypeSetEv");
extern "C" void car_settings_CCanNissanWc_CarSet(
    [[maybe_unused]] void* self, [[maybe_unused]] unsigned char param1,
    [[maybe_unused]] unsigned char param2, [[maybe_unused]] unsigned char param3,
    [[maybe_unused]] unsigned char param4) __asm__("_ZN12CCanNissanWc6CarSetEhhhh");
extern "C" void car_settings_CCanHyundaiWc_CarSet(
    [[maybe_unused]] void* self, [[maybe_unused]] unsigned char param1,
    [[maybe_unused]] unsigned char param2, [[maybe_unused]] unsigned char param3,
    [[maybe_unused]] unsigned char param4) __asm__("_ZN13CCanHyundaiWc6CarSetEhhhh");
extern "C" void
car_settings_CCanCCWc_CarTypeSet([[maybe_unused]] void* self) __asm__("_ZN8CCanCCWc10CarTypeSetEv");
extern "C" void car_settings_CCanFordWc_CarSet(
    [[maybe_unused]] void* self, [[maybe_unused]] unsigned char param1,
    [[maybe_unused]] unsigned char param2, [[maybe_unused]] unsigned char param3,
    [[maybe_unused]] unsigned char param4) __asm__("_ZN10CCanFordWc6CarSetEhhhh");
extern "C" void car_settings_CCanDFWc_CarSet(
    [[maybe_unused]] void* self, [[maybe_unused]] unsigned char param1,
    [[maybe_unused]] unsigned char param2, [[maybe_unused]] unsigned char param3,
    [[maybe_unused]] unsigned char param4) __asm__("_ZN8CCanDFWc6CarSetEhhhh");
extern "C" void car_settings_CCanBmwX1Wc_CarTypeSet([[maybe_unused]] void* self) __asm__(
    "_ZN11CCanBmwX1Wc10CarTypeSetEv");
extern "C" void car_settings_CCanMzdWc_CarSet(
    [[maybe_unused]] void* self, [[maybe_unused]] unsigned char param1,
    [[maybe_unused]] unsigned char param2, [[maybe_unused]] unsigned char param3,
    [[maybe_unused]] unsigned char param4) __asm__("_ZN9CCanMzdWc6CarSetEhhhh");
extern "C" void car_settings_CCanMzdWc_CarTypeSet([[maybe_unused]] void* self) __asm__(
    "_ZN9CCanMzdWc10CarTypeSetEv");
extern "C" void car_settings_CCanVenuciaWc_CarTypeSet([[maybe_unused]] void* self) __asm__(
    "_ZN13CCanVenuciaWc10CarTypeSetEv");
extern "C" void car_settings_CCanCcH6Wc_CarSet(
    [[maybe_unused]] void* self, [[maybe_unused]] unsigned char param1,
    [[maybe_unused]] unsigned char param2, [[maybe_unused]] unsigned char param3,
    [[maybe_unused]] unsigned char param4) __asm__("_ZN10CCanCcH6Wc6CarSetEhhhh");
extern "C" void car_settings_CCanSailRwMgWc_CarTypeSet([[maybe_unused]] void* self) __asm__(
    "_ZN14CCanSailRwMgWc10CarTypeSetEv");
extern "C" void car_settings_CCanSailRwMgWc_CarSet(
    [[maybe_unused]] void* self, [[maybe_unused]] unsigned char param1,
    [[maybe_unused]] unsigned char param2, [[maybe_unused]] unsigned char param3,
    [[maybe_unused]] unsigned char param4) __asm__("_ZN14CCanSailRwMgWc6CarSetEhhhh");
extern "C" void car_settings_CCanBydWc_CarTypeSet([[maybe_unused]] void* self) __asm__(
    "_ZN9CCanBydWc10CarTypeSetEv");
extern "C" void car_settings_CCanBydWc_CarSet(
    [[maybe_unused]] void* self, [[maybe_unused]] unsigned char param1,
    [[maybe_unused]] unsigned char param2, [[maybe_unused]] unsigned char param3,
    [[maybe_unused]] unsigned char param4) __asm__("_ZN9CCanBydWc6CarSetEhhhh");
extern "C" void car_settings_CCanCheryWc_CarTypeSet([[maybe_unused]] void* self) __asm__(
    "_ZN11CCanCheryWc10CarTypeSetEv");
extern "C" void car_settings_CCanTeanaOldWc_CarTypeSet([[maybe_unused]] void* self) __asm__(
    "_ZN14CCanTeanaOldWc10CarTypeSetEv");
extern "C" void car_settings_CCanFordMondeo2013Wc_CarSet(
    [[maybe_unused]] void* self, [[maybe_unused]] unsigned char param1,
    [[maybe_unused]] unsigned char param2, [[maybe_unused]] unsigned char param3,
    [[maybe_unused]] unsigned char param4) __asm__("_ZN20CCanFordMondeo2013Wc6CarSetEhhhh");
extern "C" void car_settings_CCanNissanRzc_CarSet(
    [[maybe_unused]] void* self, [[maybe_unused]] unsigned char param1,
    [[maybe_unused]] unsigned char param2) __asm__("_ZN13CCanNissanRzc6CarSetEhh");
extern "C" void car_settings_CCanRw550Wc_CarTypeSet([[maybe_unused]] void* self) __asm__(
    "_ZN11CCanRw550Wc10CarTypeSetEv");
extern "C" void car_settings_CCanGM_Rzc_CarTypeSet([[maybe_unused]] void* self) __asm__(
    "_ZN10CCanGM_Rzc10CarTypeSetEv");
extern "C" void car_settings_CCanRenaultWc_CarTypeSet([[maybe_unused]] void* self) __asm__(
    "_ZN13CCanRenaultWc10CarTypeSetEv");
extern "C" void car_settings_CCanRenaultWc_CarSet(
    [[maybe_unused]] void* self, [[maybe_unused]] int param1, [[maybe_unused]] int param2,
    [[maybe_unused]] int param3,
    [[maybe_unused]] int param4) __asm__("_ZN13CCanRenaultWc6CarSetEiiii");
extern "C" void car_settings_CCanVenuciaM50fWc_CarTypeSet([[maybe_unused]] void* self) __asm__(
    "_ZN17CCanVenuciaM50fWc10CarTypeSetEv");
extern "C" void car_settings_CCanSenovaOd_CarTypeSet(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char param1) __asm__("_ZN12CCanSenovaOd10CarTypeSetEh");
extern "C" void car_settings_CCanNissanRich6Wc_CarSet(
    [[maybe_unused]] void* self, [[maybe_unused]] unsigned char param1,
    [[maybe_unused]] unsigned char param2, [[maybe_unused]] unsigned char param3,
    [[maybe_unused]] unsigned char param4) __asm__("_ZN17CCanNissanRich6Wc6CarSetEhhhh");
extern "C" void car_settings_CCanMgZsWc_CarSet(
    [[maybe_unused]] void* self, [[maybe_unused]] unsigned char param1,
    [[maybe_unused]] unsigned char param2) __asm__("_ZN10CCanMgZsWc6CarSetEhh");
extern "C" void car_settings_CCanChanAOd_CarTypeSet([[maybe_unused]] void* self) __asm__(
    "_ZN11CCanChanAOd10CarTypeSetEv");
extern "C" void car_settings_CCanAccord_Bnr_CarSet(
    [[maybe_unused]] void* self, [[maybe_unused]] unsigned char param1,
    [[maybe_unused]] unsigned char param2) __asm__("_ZN14CCanAccord_Bnr6CarSetEhh");
extern "C" void car_settings_CCanMahindraWc_CarTypeSet([[maybe_unused]] void* self) __asm__(
    "_ZN14CCanMahindraWc10CarTypeSetEv");
extern "C" void car_settings_CCanSwmRzc_CarSet(
    [[maybe_unused]] void* self, [[maybe_unused]] unsigned char param1,
    [[maybe_unused]] unsigned char param2) __asm__("_ZN10CCanSwmRzc6CarSetEhh");
extern "C" void car_settings_CCanSubuarXp_CarSet(
    [[maybe_unused]] void* self, [[maybe_unused]] unsigned char param1,
    [[maybe_unused]] unsigned char param2,
    [[maybe_unused]] unsigned char param3) __asm__("_ZN12CCanSubuarXp6CarSetEhhh");
extern "C" void car_settings_CCanWeiChaiWc_CarTypeSet([[maybe_unused]] void* self) __asm__(
    "_ZN13CCanWeiChaiWc10CarTypeSetEv");
extern "C" void car_settings_CCanWeiChaiWc_CarSet(
    [[maybe_unused]] void* self, [[maybe_unused]] unsigned char param1,
    [[maybe_unused]] unsigned char param2, [[maybe_unused]] unsigned char param3,
    [[maybe_unused]] unsigned char param4) __asm__("_ZN13CCanWeiChaiWc6CarSetEhhhh");
extern "C" void car_settings_CCanCheryTiggoXp_CarSet(
    [[maybe_unused]] void* self, [[maybe_unused]] unsigned char param1,
    [[maybe_unused]] unsigned char param2) __asm__("_ZN16CCanCheryTiggoXp6CarSetEhh");
extern "C" void car_settings_CCanMitSubishiOutLanderWc_CarTypeSet(
    [[maybe_unused]] void* self) __asm__("_ZN25CCanMitSubishiOutLanderWc10CarTypeSetEv");
extern "C" void car_settings_CCanInfinitiWc_CarSet(
    [[maybe_unused]] void* self, [[maybe_unused]] unsigned char param1,
    [[maybe_unused]] unsigned char param2, [[maybe_unused]] unsigned char param3,
    [[maybe_unused]] unsigned char param4) __asm__("_ZN14CCanInfinitiWc6CarSetEhhhh");
extern "C" void car_settings_CCanSubuarRzc_CarSet(
    [[maybe_unused]] void* self, [[maybe_unused]] unsigned char param1,
    [[maybe_unused]] unsigned char param2,
    [[maybe_unused]] unsigned char param3) __asm__("_ZN13CCanSubuarRzc6CarSetEhhh");
extern "C" void car_settings_CCanSaicAllWc_CarTypeSet([[maybe_unused]] void* self) __asm__(
    "_ZN13CCanSaicAllWc10CarTypeSetEv");
extern "C" void car_settings_CCanSaicAllWc_CarSet(
    [[maybe_unused]] void* self, [[maybe_unused]] unsigned char param1,
    [[maybe_unused]] unsigned char param2, [[maybe_unused]] unsigned char param3,
    [[maybe_unused]] unsigned char param4) __asm__("_ZN13CCanSaicAllWc6CarSetEhhhh");
extern "C" void car_settings_CCanNeZaFl_CarSet(
    [[maybe_unused]] void* self, [[maybe_unused]] int param1, [[maybe_unused]] int param2,
    [[maybe_unused]] unsigned char param3,
    [[maybe_unused]] unsigned char param4) __asm__("_ZN10CCanNeZaFl6CarSetEiihh");
extern "C" void car_settings_CCanOpelWc_CarTypeSet([[maybe_unused]] void* self) __asm__(
    "_ZN10CCanOpelWc10CarTypeSetEv");
extern "C" void car_settings_CCanNissanBnr_CarSet(
    [[maybe_unused]] void* self, [[maybe_unused]] unsigned char param1,
    [[maybe_unused]] unsigned char param2) __asm__("_ZN13CCanNissanBnr6CarSetEhh");
extern "C" void car_settings_CCanJaguarLz_CarSet(
    [[maybe_unused]] void* self, [[maybe_unused]] unsigned char param1,
    [[maybe_unused]] unsigned char param2,
    [[maybe_unused]] unsigned char param3) __asm__("_ZN12CCanJaguarLz6CarSetEhhh");
extern "C" void car_settings_CCanUazWc_CarSet(
    [[maybe_unused]] void* self, [[maybe_unused]] unsigned char param1,
    [[maybe_unused]] unsigned char param2, [[maybe_unused]] unsigned char param3,
    [[maybe_unused]] unsigned char param4) __asm__("_ZN9CCanUazWc6CarSetEhhhh");
extern "C" void car_settings_CCanIvecoOs48vRzc_CarSet(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char param1) __asm__("_ZN17CCanIvecoOs48vRzc6CarSetEh");
extern "C" void car_settings_CCanToyotaBnr_CarSet(
    [[maybe_unused]] void* self, [[maybe_unused]] unsigned char param1,
    [[maybe_unused]] unsigned char param2) __asm__("_ZN13CCanToyotaBnr6CarSetEhh");
extern "C" void car_settings_CCanNissanBy_CarSet(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char param1) __asm__("_ZN12CCanNissanBy6CarSetEh");
extern "C" void car_settings_CCanNissanInfiniti2Lz_CarSet(
    [[maybe_unused]] void* self, [[maybe_unused]] unsigned char param1,
    [[maybe_unused]] unsigned char param2,
    [[maybe_unused]] unsigned char param3) __asm__("_ZN21CCanNissanInfiniti2Lz6CarSetEhhh");
extern "C" void car_settings_CCanNissanTeanaLz_CarSet(
    [[maybe_unused]] void* self, [[maybe_unused]] unsigned char param1,
    [[maybe_unused]] unsigned char param2,
    [[maybe_unused]] unsigned char param3) __asm__("_ZN17CCanNissanTeanaLz6CarSetEhhh");
extern "C" void car_settings_CCanToyotaTd_CarSet(
    [[maybe_unused]] void* self, [[maybe_unused]] unsigned char param1,
    [[maybe_unused]] unsigned char param2) __asm__("_ZN12CCanToyotaTd6CarSetEhh");
extern "C" void car_settings_CCanNissanCimaLz_CarSet(
    [[maybe_unused]] void* self, [[maybe_unused]] unsigned char param1,
    [[maybe_unused]] unsigned char param2,
    [[maybe_unused]] unsigned char param3) __asm__("_ZN16CCanNissanCimaLz6CarSetEhhh");
extern "C" void car_settings_CCanBaoTengWc_CarSet(
    [[maybe_unused]] void* self, [[maybe_unused]] unsigned char param1,
    [[maybe_unused]] unsigned char param2, [[maybe_unused]] unsigned char param3,
    [[maybe_unused]] unsigned char param4) __asm__("_ZN13CCanBaoTengWc6CarSetEhhhh");
extern "C" void car_settings_CCan_Shudu_8686_Ts_CarSet(
    [[maybe_unused]] void* self, [[maybe_unused]] unsigned char param1,
    [[maybe_unused]] unsigned char param2, [[maybe_unused]] unsigned char param3,
    [[maybe_unused]] unsigned char param4, [[maybe_unused]] unsigned char param5,
    [[maybe_unused]] unsigned char param6, [[maybe_unused]] unsigned char param7,
    [[maybe_unused]] unsigned char param8,
    [[maybe_unused]] unsigned char param9) __asm__("_ZN18CCan_Shudu_8686_Ts6CarSetEhhhhhhhhh");
