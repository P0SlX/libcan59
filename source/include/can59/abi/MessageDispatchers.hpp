#pragma once
#include <cstdint>
extern uint8_t dispatcherFawPrevious[4]; // Original anonymous BSS at 0x25bca8
extern "C" uint32_t dispatcher_CCanVolkswagen_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN14CCanVolkswagen12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanGolfBase_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN12CCanGolfBase12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanToyota_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN10CCanToyota12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanHondaOldSys_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN15CCanHondaOldSys12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanHondaDA_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN11CCanHondaDA12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanNissan_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN10CCanNissan12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanGM_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN6CCanGM12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanAccord_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN10CCanAccord12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanSailWc_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN10CCanSailWc12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanPSA_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN7CCanPSA12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanTS_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN6CCanTS12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanFord_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN8CCanFord12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanHyundai_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN11CCanHyundai12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanChrysler_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN12CCanChrysler12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanBaojun_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN10CCanBaojun12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanTrumpchi_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN12CCanTrumpchi12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanRoewe_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN9CCanRoewe12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanRW550_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN9CCanRW55012HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanCrosstour14_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN15CCanCrosstour1412HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanMZD_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN7CCanMZD12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanRzB70_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN9CCanRzB7012HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanB70_14_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN10CCanB70_1412HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanBX80_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN8CCanBX8012HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanRoewe950_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN12CCanRoewe95012HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanMG_GS_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN9CCanMG_GS12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanJACRefine_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN13CCanJACRefine12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanChryslerOther_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN17CCanChryslerOther12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanZTClound100_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN15CCanZTClound10012HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanB30_16_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN10CCanB30_1612HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanBenzB200_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN12CCanBenzB20012HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanHcBZCommon_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN14CCanHcBZCommon12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanFIAT_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN8CCanFIAT12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanBravo_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN9CCanBravo12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanPg508_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN9CCanPg50812HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanFluence_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN11CCanFluence12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanChrOthRZ_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN12CCanChrOthRZ12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanMZD3_Axela_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN14CCanMZD3_Axela12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanBenzSmart_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN13CCanBenzSmart12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanCayenne_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN11CCanCayenne12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanBMWHc_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN9CCanBMWHc12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanTypeXpAA55_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN14CCanTypeXpAA5512HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanBZ_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN6CCanBZ12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanPg3008Scr_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN13CCanPg3008Scr12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanHmM3_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN8CCanHmM312HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanVenucia_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN11CCanVenucia12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanB50_2013_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN12CCanB50_201312HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanSenova_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN10CCanSenova12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanHM_M5_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN9CCanHM_M512HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanMondeoChiax_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN15CCanMondeoChiax12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanFengshenAX7_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN15CCanFengshenAX712HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanOldFiesta_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN13CCanOldFiesta12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanCheryTiggo_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN14CCanCheryTiggo12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanKadjar_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN10CCanKadjar12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanSLOutLander_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN15CCanSLOutLander12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanCheryAiRuize_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN16CCanCheryAiRuize12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanZHV3_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN8CCanZHV312HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanZtDMx5_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN10CCanZtDMx512HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanBZC200_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN10CCanBZC20012HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanBenzVito_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN12CCanBenzVito12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanDoblo_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN9CCanDoblo12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanBMW_Mini_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN12CCanBMW_Mini12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanVenuciaEr70_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN15CCanVenuciaEr7012HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanDfFg580_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN11CCanDfFg58012HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanSLOutLanderOld_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN18CCanSLOutLanderOld12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanMZD3_Cx4_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN12CCanMZD3_Cx412HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanDffg_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN8CCanDffg12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanB50_2016_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN12CCanB50_201612HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanGeelyEC7_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN12CCanGeelyEC712HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanCS75_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN8CCanCS7512HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanLifanAll_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN12CCanLifanAll12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanAccord7_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN11CCanAccord712HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanBydAs_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN9CCanBydAs12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanCcH2_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN8CCanCcH212HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanCC_H6_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN9CCanCC_H612HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanBC_VITO_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN11CCanBC_VITO12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanHM_FML_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN10CCanHM_FML12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanCytS6_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN9CCanCytS612HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanRwRx5_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN9CCanRwRx512HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanBMW_X1_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN10CCanBMW_X112HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanHT_X7_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN9CCanHT_X712HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanChryslerOne_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN15CCanChryslerOne12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanGmSb_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN8CCanGmSb12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanKaiYi3X_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN11CCanKaiYi3X12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanBydF6_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN9CCanBydF612HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanGeelyBoy_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN12CCanGeelyBoy12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanDfJyX5_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN10CCanDfJyX512HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanBlsu_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN8CCanBlsu12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanFawB50_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN10CCanFawB5012HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanFamily_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN10CCanFamily12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanAccordXbs_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN13CCanAccordXbs12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanBlsuM3_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN10CCanBlsuM312HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanBaicEC180_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN13CCanBaicEC18012HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanAlsvinV7_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN12CCanAlsvinV712HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanAccordLowXbs_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN16CCanAccordLowXbs12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanPeugeot_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN11CCanPeugeot12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanKrSeries_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN12CCanKrSeries12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanPg2x_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN8CCanPg2x12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanPg2xRZ_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN10CCanPg2xRZ12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanPg2xXp_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN10CCanPg2xXp12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanCcWingle_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN12CCanCcWingle12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanTeanaOld_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN12CCanTeanaOld12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanSailDtT60_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN13CCanSailDtT6012HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanJACRefineWc_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN15CCanJACRefineWc12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanMZD_CX5_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN11CCanMZD_CX512HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanToyotaSpy_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN13CCanToyotaSpy12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanChrOthXbs_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN13CCanChrOthXbs12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanLexusIs250_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN14CCanLexusIs25012HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanAccord8_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN11CCanAccord812HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanRenaul_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN10CCanRenaul12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanCadillacWithCD_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN18CCanCadillacWithCD12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanObd_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN7CCanObd12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanVenuciaD60_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN14CCanVenuciaD6012HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanGolfBaseXp_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN14CCanGolfBaseXp12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanGeelyGC7_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN12CCanGeelyGC712HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanMZD6_Xbs_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN12CCanMZD6_Xbs12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanGMC_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN7CCanGMC12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanSailDtT60Rzc_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN16CCanSailDtT60Rzc12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanPSARzc_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN10CCanPSARzc12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanToyotaRzc_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN13CCanToyotaRzc12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanTouaregWc_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN13CCanTouaregWc12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanQorosDj_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN11CCanQorosDj12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanAlsvinV7Wc_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN14CCanAlsvinV7Wc12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanQorosBnr_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN12CCanQorosBnr12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanRenaulKoleos_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN16CCanRenaulKoleos12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanHanT_OD_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN11CCanHanT_OD12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanBenzHz_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN10CCanBenzHz12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanSailDtG10_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN13CCanSailDtG1012HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanBmwWithCD_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN13CCanBmwWithCD12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanMondeoChiaxWc_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN17CCanMondeoChiaxWc12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanBC_ZMYT_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN11CCanBC_ZMYT12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanHyundaiXbs_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN14CCanHyundaiXbs12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanGolfWc_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN10CCanGolfWc12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanVwWc_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN8CCanVwWc12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanToyotaWc_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN12CCanToyotaWc12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanSciRzc_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN10CCanSciRzc12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanFordRzc_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN11CCanFordRzc12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanLandWindRzc_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN15CCanLandWindRzc12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanPsaWc_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN9CCanPsaWc12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanNissanWc_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN12CCanNissanWc12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanJACRefineOd_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN15CCanJACRefineOd12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanGmWc_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN8CCanGmWc12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanAudi_ZMYT_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN13CCanAudi_ZMYT12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanHyundaiWc_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN13CCanHyundaiWc12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanCCWc_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN8CCanCCWc12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanDffgS560_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN12CCanDffgS56012HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanHondaWc_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN11CCanHondaWc12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanFordWc_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN10CCanFordWc12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanBJ20Wc_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN10CCanBJ20Wc12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanDFWc_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN8CCanDFWc12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanChanACs75Wc_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN15CCanChanACs75Wc12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanTrumpchiWc_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN14CCanTrumpchiWc12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanChryslerWc_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN14CCanChryslerWc12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanBmwX1Wc_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN11CCanBmwX1Wc12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanMzdWc_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN9CCanMzdWc12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanBenzWc_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN10CCanBenzWc12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanVenuciaWc_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN13CCanVenuciaWc12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanDtV80_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN9CCanDtV8012HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanCrownWc_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN11CCanCrownWc12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanJeepWc_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN10CCanJeepWc12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanElysionWc_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN13CCanElysionWc12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanHondaOldSysWc_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN17CCanHondaOldSysWc12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanCcH6Wc_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN10CCanCcH6Wc12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanChryslerCompassWc_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN21CCanChryslerCompassWc12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanCcH2Wc_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN10CCanCcH2Wc12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanVolvoLz_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN11CCanVolvoLz12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanBMW_ZMYT_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN12CCanBMW_ZMYT12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanSailRwMgWc_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN14CCanSailRwMgWc12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanB50OldWc_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN12CCanB50OldWc12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanBydWc_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN9CCanBydWc12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanCheryWc_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN11CCanCheryWc12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanHondaOd_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN11CCanHondaOd12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanBaoJunWc_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN12CCanBaoJunWc12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanTeanaOldWc_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN14CCanTeanaOldWc12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanCcH1Wc_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN10CCanCcH1Wc12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanGeelyVisionWc_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN17CCanGeelyVisionWc12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanB502013Wc_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN13CCanB502013Wc12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanX802013Wc_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN13CCanX802013Wc12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanX40Wc_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN9CCanX40Wc12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanB502016Wc_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN13CCanB502016Wc12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanX802017Wc_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN13CCanX802017Wc12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanZtDmX5Wc_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN12CCanZtDmX5Wc12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanHmV70Wc_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN11CCanHmV70Wc12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanHmFmlWc_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN11CCanHmFmlWc12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanFordMondeo2013Wc_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN20CCanFordMondeo2013Wc12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanHmM3S7Wc_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN12CCanHmM3S7Wc12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanHondaAccord9Wc_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN18CCanHondaAccord9Wc12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanBaicHsS6Wc_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN14CCanBaicHsS6Wc12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanProscheOd_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN13CCanProscheOd12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanNissanRzc_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN13CCanNissanRzc12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanBydS6Sr_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN11CCanBydS6Sr12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanHondaAccord7Cyt_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN19CCanHondaAccord7Cyt12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanBYDS6_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN9CCanBYDS612HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanSciDst_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN10CCanSciDst12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanSciLz_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN9CCanSciLz12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanLexusLz_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN11CCanLexusLz12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanRw550Wc_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN11CCanRw550Wc12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanLexus_ZMYT_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN14CCanLexus_ZMYT12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanObdBnr_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN10CCanObdBnr12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanGM_Rzc_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN10CCanGM_Rzc12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanBydS_Od_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN11CCanBydS_Od12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanHanTang_ElectCar_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN20CCanHanTang_ElectCar12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanBencRzc_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN11CCanBencRzc12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanChanAWc_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN11CCanChanAWc12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanDffg_Od_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN11CCanDffg_Od12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanRenaultWc_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN13CCanRenaultWc12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanLuxgen_Od_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN13CCanLuxgen_Od12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanVenuciaM50vWc_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN17CCanVenuciaM50vWc12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanVenuciaM50fWc_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN17CCanVenuciaM50fWc12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanChanACx70Wc_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN15CCanChanACx70Wc12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanPorsCheLz_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN13CCanPorsCheLz12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanSenovaOd_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN12CCanSenovaOd12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanX80Rzc_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN10CCanX80Rzc12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanZH_H530_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN11CCanZH_H53012HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanBenzSmartOd_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN15CCanBenzSmartOd12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanJiangling_Myx_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN17CCanJiangling_Myx12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanTeanaOldDj_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN14CCanTeanaOldDj12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanVolvoXfy_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN12CCanVolvoXfy12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanCcHfDj_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN10CCanCcHfDj12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanBYDS6S7_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN11CCanBYDS6S712HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanFlatWc_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN10CCanFlatWc12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCan_SGMW_Wc_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN12CCan_SGMW_Wc12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanLieBaoWc_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN12CCanLieBaoWc12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanZHWc_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN8CCanZHWc12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanChryslerOneHc_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN17CCanChryslerOneHc12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanNissanRich6Wc_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN17CCanNissanRich6Wc12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanSeDx7Rzc_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN12CCanSeDx7Rzc12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanGmCaptivaOd_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN15CCanGmCaptivaOd12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanBydM6Dj_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN11CCanBydM6Dj12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanChryslerTxb_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN15CCanChryslerTxb12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanFordEdgeXfy_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN15CCanFordEdgeXfy12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanRenaulKoleosXfy_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN19CCanRenaulKoleosXfy12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanLuxgenWc_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN12CCanLuxgenWc12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanNissanXfy_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN13CCanNissanXfy12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanMgZsWc_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN10CCanMgZsWc12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanFordEscortLy_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN16CCanFordEscortLy12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanFlatRzc_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN11CCanFlatRzc12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanChanACos1Wc_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN15CCanChanACos1Wc12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanMZD3_Cx4_Bnr_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN16CCanMZD3_Cx4_Bnr12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanVolvoXc60Lz_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN15CCanVolvoXc60Lz12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanDfJyX5Wc_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN12CCanDfJyX5Wc12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanBlsuOd_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN10CCanBlsuOd12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanMZD_Rzc_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN11CCanMZD_Rzc12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanAccord8_Xbs_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN15CCanAccord8_Xbs12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanOldFiestaWc_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN15CCanOldFiestaWc12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanFiatAllWc_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN13CCanFiatAllWc12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanMitSubishiRzc_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN17CCanMitSubishiRzc12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanToyotaDj_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN12CCanToyotaDj12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanFengshenAX7_Od_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN18CCanFengshenAX7_Od12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanBydRsw_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN10CCanBydRsw12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanChanAOd_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN11CCanChanAOd12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanAccord_Bnr_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN14CCanAccord_Bnr12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanAlfaRomeo_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN13CCanAlfaRomeo12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanRenaulBg_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN12CCanRenaulBg12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanMzdHc_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN9CCanMzdHc12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanBMW_LZ_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN10CCanBMW_LZ12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanLandWind_OD_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN15CCanLandWind_OD12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanLexusH_ZMYT_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN15CCanLexusH_ZMYT12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanBmw2_Lz_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN11CCanBmw2_Lz12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanTaTaWc_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN10CCanTaTaWc12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanEhs3T3_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN10CCanEhs3T312HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanMahindraWc_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN14CCanMahindraWc12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCan_Iveco_Rzc_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN14CCan_Iveco_Rzc12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanSwmRzc_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN10CCanSwmRzc12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanPsaScrRzc_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN13CCanPsaScrRzc12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanSubuarXp_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN12CCanSubuarXp12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanB30T3_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN9CCanB30T312HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanKaWeiWc_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN11CCanKaWeiWc12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanHondaDARzc_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN14CCanHondaDARzc12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanLandRoverZmyt_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN17CCanLandRoverZmyt12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanWeiChaiWc_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN13CCanWeiChaiWc12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanIsuzuXp_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN11CCanIsuzuXp12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanFordDj_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN10CCanFordDj12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanB70_DJ_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN10CCanB70_DJ12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanTeanaOldXc_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN14CCanTeanaOldXc12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanAudiRzc_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN11CCanAudiRzc12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCan_Iveco2_Rzc_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN15CCan_Iveco2_Rzc12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanGmExcelleWc_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN15CCanGmExcelleWc12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanAudiWithCd_Lz_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN17CCanAudiWithCd_Lz12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanT3Fl_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN8CCanT3Fl12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanGmEnclaveWc_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN15CCanGmEnclaveWc12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanCheryTiggoXp_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN16CCanCheryTiggoXp12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanCrownhWc_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN12CCanCrownhWc12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanAudiWithCdXbs_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN17CCanAudiWithCdXbs12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanMitSubishiOutLanderWc_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN25CCanMitSubishiOutLanderWc12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanVolvoRzc_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN12CCanVolvoRzc12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanRenaulKoleosBaogu_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN21CCanRenaulKoleosBaogu12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanTaTaLz_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN10CCanTaTaLz12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanHmmerOd_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN11CCanHmmerOd12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanBmwRzc_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN10CCanBmwRzc12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanMjbFl_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN9CCanMjbFl12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanInfinitiWc_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN14CCanInfinitiWc12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanSubuarRzc_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN13CCanSubuarRzc12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCan_Iveco_Xbs_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN14CCan_Iveco_Xbs12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanOpelAntaraOd_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN16CCanOpelAntaraOd12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanAcuraOd_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN11CCanAcuraOd12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanSaicAllWc_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN13CCanSaicAllWc12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanMzdTs_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN9CCanMzdTs12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanSuzukiOd_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN12CCanSuzukiOd12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanTeanaOld5Xc_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN15CCanTeanaOld5Xc12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanChryslerCnbt_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN16CCanChryslerCnbt12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanFordXc_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN10CCanFordXc12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCan_SGMW_Rzc_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN13CCan_SGMW_Rzc12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanVolvoOd_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN11CCanVolvoOd12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanNeZaFl_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN10CCanNeZaFl12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanBmwE39Od_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN12CCanBmwE39Od12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanNissanQuestOd_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN17CCanNissanQuestOd12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanLexushLz_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN12CCanLexushLz12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanOpelWc_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN10CCanOpelWc12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanFordEdgeExplorerWc_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN22CCanFordEdgeExplorerWc12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanToyotaXfy_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN13CCanToyotaXfy12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanLuxgen_Rzc_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN14CCanLuxgen_Rzc12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanBmwE39E46Xp_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN15CCanBmwE39E46Xp12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanBenzVitoKx_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN14CCanBenzVitoKx12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanPorsCheDj_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN13CCanPorsCheDj12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanVolvoWc_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN11CCanVolvoWc12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanNissanBnr_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN13CCanNissanBnr12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanBenzLht_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN11CCanBenzLht12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanOpelAntaraLz_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN16CCanOpelAntaraLz12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanLexusBnr_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN12CCanLexusBnr12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanLandRover_Lz_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN16CCanLandRover_Lz12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanNissanInfinitiLz_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN20CCanNissanInfinitiLz12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanWingle6_Od_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN14CCanWingle6_Od12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanFreemontXc_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN14CCanFreemontXc12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanSAABWc_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN10CCanSAABWc12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanBwmMiniLz_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN13CCanBwmMiniLz12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanToyotaXc_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN12CCanToyotaXc12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanJaguarLz_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN12CCanJaguarLz12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanSubuarLz_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN12CCanSubuarLz12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanUazWc_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN9CCanUazWc12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanCadillacEscaladeOd_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN22CCanCadillacEscaladeOd12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCan_CCPoer_Lz_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN14CCan_CCPoer_Lz12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanSkyWorthRzc_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN15CCanSkyWorthRzc12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanBmwMiniOd_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN13CCanBmwMiniOd12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanSsangYongRzc_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN16CCanSsangYongRzc12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanJiMaiFl_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN11CCanJiMaiFl12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanBusESSE_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN11CCanBusESSE12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanJaguar2Lz_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN13CCanJaguar2Lz12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanIvecoOs48vRzc_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN17CCanIvecoOs48vRzc12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanToyotaRdw_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN13CCanToyotaRdw12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCan_SGMW_Fl_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN12CCan_SGMW_Fl12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanFiatDj_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN10CCanFiatDj12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanToyotaPriusLz_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN17CCanToyotaPriusLz12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanNissanQrvLz_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN15CCanNissanQrvLz12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanHondaSpiriorLz_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN18CCanHondaSpiriorLz12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanToyotaBnr_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN13CCanToyotaBnr12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanYuTongFl_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN12CCanYuTongFl12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanLandRover_Rzc_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN17CCanLandRover_Rzc12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanCcTankTs_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN12CCanCcTankTs12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanBzC200Lz_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN12CCanBzC200Lz12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanFordTransitOd_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN17CCanFordTransitOd12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanAudiXp_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN10CCanAudiXp12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanFordRp3Xp_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN13CCanFordRp3Xp12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanJnzq24VTS_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN13CCanJnzq24VTS12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanBaicYuanbaoFl_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN17CCanBaicYuanbaoFl12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanHondaAccord9Dj_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN18CCanHondaAccord9Dj12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanLandRoverFreelander_Lz_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN26CCanLandRoverFreelander_Lz12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanSubaruForesterXbs_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN21CCanSubaruForesterXbs12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanToyotaAlphaTy_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN17CCanToyotaAlphaTy12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanAudi2Lz_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN11CCanAudi2Lz12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanMaserati13_19Lz_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN19CCanMaserati13_19Lz12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanMaserati04_12Lz_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN19CCanMaserati04_12Lz12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanBenzVitoLz_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN14CCanBenzVitoLz12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanHondaAccord7Wc_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN18CCanHondaAccord7Wc12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanBenzVitoMrw_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN15CCanBenzVitoMrw12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanToyotaMrw_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN13CCanToyotaMrw12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanBenzSpinterMrw_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN18CCanBenzSpinterMrw12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanGeelyBoyOd_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN14CCanGeelyBoyOd12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanBaicEleOd_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN13CCanBaicEleOd12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanLincolnOd_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN13CCanLincolnOd12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanOpelOldXp_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN13CCanOpelOldXp12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanSailSky32Ts_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN15CCanSailSky32Ts12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCan_Iveco_Import_Od_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN20CCan_Iveco_Import_Od12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanPorscheMrw_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN14CCanPorscheMrw12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanNissanBy_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN12CCanNissanBy12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanToyotaLandCruiserLz_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN23CCanToyotaLandCruiserLz12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanJnzqStcTS_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN13CCanJnzqStcTS12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanPeroduaWc_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN13CCanPeroduaWc12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanNissanPatrolMrw_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN19CCanNissanPatrolMrw12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanFordMustangLz_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN17CCanFordMustangLz12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanDayunTS_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN11CCanDayunTS12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCan_BaicQd_Fl_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN14CCan_BaicQd_Fl12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanAlfaRomeoLz_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN15CCanAlfaRomeoLz12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanBaicYxX5Ts_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN14CCanBaicYxX5Ts12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCan_WanXiang_Fl_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN16CCan_WanXiang_Fl12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanNissanInfiniti2Lz_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN21CCanNissanInfiniti2Lz12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanSLOutLanderYs_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN17CCanSLOutLanderYs12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanLandRover2Lz_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN16CCanLandRover2Lz12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanToyotaTs_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN12CCanToyotaTs12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanDfXnyOd_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN11CCanDfXnyOd12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanPeroduaRzc_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN14CCanPeroduaRzc12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanMahinddaRzc_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN15CCanMahinddaRzc12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanAudiWc_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN10CCanAudiWc12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCan_NewGoNow_Fl_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN16CCan_NewGoNow_Fl12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCan_Fl_Common_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN14CCan_Fl_Common12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanNissanTeanaLz_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN17CCanNissanTeanaLz12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanCayenneTd_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN13CCanCayenneTd12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanSubuarWc_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN12CCanSubuarWc12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanHondaCivicLz_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN16CCanHondaCivicLz12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCan_Naveco_Ts_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN14CCan_Naveco_Ts12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanToyotaTd_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN12CCanToyotaTd12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanKey5aa5Wc_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN13CCanKey5aa5Wc12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanShacManRzc_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN14CCanShacManRzc12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanInfinitiRzc_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN15CCanInfinitiRzc12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCan_Zlzk_Yjy01_Ts_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN18CCan_Zlzk_Yjy01_Ts12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanZxAutoOD_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN12CCanZxAutoOD12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanDffgSx5Xzc_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN14CCanDffgSx5Xzc12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanG2Ts_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN8CCanG2Ts12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanNissanCimaLz_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN16CCanNissanCimaLz12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanDaFaWc_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN10CCanDaFaWc12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanBaoTengWc_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN13CCanBaoTengWc12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCan_Beiben_BB94_Ts_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN19CCan_Beiben_BB94_Ts12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCanFotonOd_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN11CCanFotonOd12HandleCanCmdEPh");
extern "C" uint32_t dispatcher_CCan_Shudu_8686_Ts_HandleCanCmd(
    [[maybe_unused]] void* self,
    [[maybe_unused]] uint8_t* frame) __asm__("_ZN18CCan_Shudu_8686_Ts12HandleCanCmdEPh");
