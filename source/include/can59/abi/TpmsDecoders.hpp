#pragma once
#include <cstdint>
extern uint8_t tpmsState_25bbd8;
extern uint8_t tpmsState_25bc0c;
extern uint8_t tpmsState_25bc74;
extern uint8_t tpmsState_25bc92;
extern uint8_t tpmsState_25bd80;
extern uint8_t tpmsState_25be85[5];
extern uint8_t tpmsState_25bf88;
extern uint8_t tpmsState_25bf8c;
extern uint8_t tpmsState_25bfe0;
extern uint8_t tpmsState_25c0c0;
extern uint8_t tpmsState_25c110;
extern "C" void tpmsDecoder_CCanGolfBase_Deal_Tpms(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN12CCanGolfBase9Deal_TpmsEPh");
extern "C" void tpmsDecoder_CCanGolfBase_Deal_TpmsWarn(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN12CCanGolfBase13Deal_TpmsWarnEPh");
extern "C" void tpmsDecoder_CCanToyota_DealTPMS(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN10CCanToyota8DealTPMSEPh");
extern "C" void tpmsDecoder_CCanGM_DealTPMS(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN6CCanGM8DealTPMSEPh");
extern "C" void tpmsDecoder_CCanMG_GS_DealTpms(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN9CCanMG_GS8DealTpmsEPh");
extern "C" void tpmsDecoder_CCanJACRefine_DealTpmsWarn(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN13CCanJACRefine12DealTpmsWarnEPh");
extern "C" void tpmsDecoder_CCanKadjar_DealTpmsInfo(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN10CCanKadjar12DealTpmsInfoEPh");
extern "C" void tpmsDecoder_CCanZtDMx5_DealTPMSData(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN10CCanZtDMx512DealTPMSDataEPh");
extern "C" void tpmsDecoder_CCanZtDMx5_DealTPMSData1(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN10CCanZtDMx513DealTPMSData1EPh");
extern "C" unsigned int tpmsDecoder_CCanZtDMx5_CalcWarn(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char param1) __asm__("_ZN10CCanZtDMx58CalcWarnEh");
extern "C" void tpmsDecoder_CCanZtDMx5_DealTPMSWarn(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN10CCanZtDMx512DealTPMSWarnEPh");
extern "C" void tpmsDecoder_CCanGeelyEC7_DealTpms(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN12CCanGeelyEC78DealTpmsEPh");
extern "C" void tpmsDecoder_CCanCS75_DealTpmsWarn(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN8CCanCS7512DealTpmsWarnEPh");
extern "C" void tpmsDecoder_CCanHT_X7_DealTpmsData(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN9CCanHT_X712DealTpmsDataEPh");
extern "C" void tpmsDecoder_CCanJACRefineWc_DealTpms(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN15CCanJACRefineWc8DealTpmsEPh");
extern "C" void tpmsDecoder_CCanJACRefineWc_DealTpmsWarn(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN15CCanJACRefineWc12DealTpmsWarnEPh");
extern "C" void tpmsDecoder_CCanCadillacWithCD_DealTpms(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN18CCanCadillacWithCD8DealTpmsEPh");
extern "C" void tpmsDecoder_CCanGolfBaseXp_Deal_Tpms(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN14CCanGolfBaseXp9Deal_TpmsEPh");
extern "C" void tpmsDecoder_CCanGolfBaseXp_Deal_TpmsWarn(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN14CCanGolfBaseXp13Deal_TpmsWarnEPh");
extern "C" void tpmsDecoder_CCanToyotaRzc_DealTPMS(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN13CCanToyotaRzc8DealTPMSEPh");
extern "C" void tpmsDecoder_CCanQorosBnr_DealTpmsInfo(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN12CCanQorosBnr12DealTpmsInfoEPh");
extern "C" void tpmsDecoder_CCanHanT_OD_DealTpmsWarn(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN11CCanHanT_OD12DealTpmsWarnEPh");
extern "C" void tpmsDecoder_CCanGolfWc_DealDirectTpms(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN10CCanGolfWc14DealDirectTpmsEPh");
extern "C" void tpmsDecoder_CCanToyotaWc_DealTPMS(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN12CCanToyotaWc8DealTPMSEPh");
extern "C" void tpmsDecoder_CCanLandWindRzc_DealTpmsData(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN15CCanLandWindRzc12DealTpmsDataEPh");
extern "C" void tpmsDecoder_CCanJACRefineOd_DealTpmsWarn(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN15CCanJACRefineOd12DealTpmsWarnEPh");
extern "C" void tpmsDecoder_CCanGmWc_DealTPMS(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN8CCanGmWc8DealTPMSEPh");
extern "C" void tpmsDecoder_CCanZtDmX5Wc_DealTpmsInfo(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN12CCanZtDmX5Wc12DealTpmsInfoEPh");
extern "C" void tpmsDecoder_CCanFordMondeo2013Wc_DealTpmsInfo(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN20CCanFordMondeo2013Wc12DealTpmsInfoEPh");
extern "C" void tpmsDecoder_CCanProscheOd_Deal_Tpms(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN13CCanProscheOd9Deal_TpmsEPh");
extern "C" void tpmsDecoder_CCanProscheOd_Deal_TpmsWarn(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN13CCanProscheOd13Deal_TpmsWarnEPh");
extern "C" void tpmsDecoder_CCanNissanRzc_DealTpms(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN13CCanNissanRzc8DealTpmsEPh");
extern "C" void tpmsDecoder_CCanGM_Rzc_DealTPMS(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN10CCanGM_Rzc8DealTPMSEPh");
extern "C" void tpmsDecoder_CCanRenaultWc_DealTpmsInfo(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN13CCanRenaultWc12DealTpmsInfoEPh");
extern "C" void tpmsDecoder_CCanNissanRich6Wc_DealTpmsInfo(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN17CCanNissanRich6Wc12DealTpmsInfoEPh");
extern "C" void tpmsDecoder_CCanSeDx7Rzc_DealTpmsInfo(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN12CCanSeDx7Rzc12DealTpmsInfoEPh");
extern "C" void tpmsDecoder_CCanSitechDevCw_DealTpmsInfo(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN15CCanSitechDevCw12DealTpmsInfoEPh");
extern "C" void tpmsDecoder_CCanChanACos1Wc_DealTpmsInfo(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN15CCanChanACos1Wc12DealTpmsInfoEPh");
extern "C" void tpmsDecoder_CCanLandWind_OD_DealTpmsWarn(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN15CCanLandWind_OD12DealTpmsWarnEPh");
extern "C" void tpmsDecoder_CCanMahindraWc_DealTpmsInfo(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN14CCanMahindraWc12DealTpmsInfoEPh");
extern "C" void tpmsDecoder_CCan_Iveco_Rzc_DealTpmsInfo(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN14CCan_Iveco_Rzc12DealTpmsInfoEPh");
extern "C" void tpmsDecoder_CCanKaWeiWc_DealTpmsInfo(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN11CCanKaWeiWc12DealTpmsInfoEPh");
extern "C" void tpmsDecoder_CCanOpelAntaraOd_DealTpmsInfo(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN16CCanOpelAntaraOd12DealTpmsInfoEPh");
extern "C" void tpmsDecoder_CCanOpelAntaraOd_DealTpmsWarn(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN16CCanOpelAntaraOd12DealTpmsWarnEPh");
extern "C" void tpmsDecoder_CCanToyotaXfy_DealTPMS(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN13CCanToyotaXfy8DealTPMSEPh");
extern "C" void tpmsDecoder_CCanNissanBnr_DealTpmsInfo(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN13CCanNissanBnr12DealTpmsInfoEPh");
extern "C" void tpmsDecoder_CCanNissanInfinitiLz_DealTpmsInfo(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN20CCanNissanInfinitiLz12DealTpmsInfoEPh");
extern "C" void tpmsDecoder_CCanBwmMiniLz_DealTpmsInfo(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN13CCanBwmMiniLz12DealTpmsInfoEPh");
extern "C" void tpmsDecoder_CCanJiMaiFl_DealTpmsInfo(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN11CCanJiMaiFl12DealTpmsInfoEPh");
extern "C" void tpmsDecoder_CCanToyotaRdw_DealTPMS(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN13CCanToyotaRdw8DealTPMSEPh");
extern "C" void tpmsDecoder_CCanToyotaBnr_DealTPMS(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN13CCanToyotaBnr8DealTPMSEPh");
extern "C" void tpmsDecoder_CCanFordTransitOd_DealTpmsWarn(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN17CCanFordTransitOd12DealTpmsWarnEPh");
extern "C" void tpmsDecoder_CCanAlfaRomeoLz_DealTpmsInfo(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN15CCanAlfaRomeoLz12DealTpmsInfoEPh");
extern "C" void tpmsDecoder_CCanNissanInfiniti2Lz_DealTpmsInfo(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN21CCanNissanInfiniti2Lz12DealTpmsInfoEPh");
extern "C" void tpmsDecoder_CCanToyotaTs_DealTPMS(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN12CCanToyotaTs8DealTPMSEPh");
extern "C" void tpmsDecoder_CCanToyotaTs_DealTpmsZsqy(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN12CCanToyotaTs12DealTpmsZsqyEPh");
extern "C" void tpmsDecoder_CCanMahinddaRzc_DealTpmsInfo(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN15CCanMahinddaRzc12DealTpmsInfoEPh");
extern "C" void tpmsDecoder_CCanNissanTeanaLz_DealTpmsInfo(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN17CCanNissanTeanaLz12DealTpmsInfoEPh");
extern "C" void tpmsDecoder_CCan_Naveco_Ts_DealTpmsInfo(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN14CCan_Naveco_Ts12DealTpmsInfoEPh");
extern "C" void tpmsDecoder_CCanToyotaTd_DealTPMS(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN12CCanToyotaTd8DealTPMSEPh");
extern "C" void tpmsDecoder_CCanInfinitiRzc_DealTpmsInfo(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN15CCanInfinitiRzc12DealTpmsInfoEPh");
extern "C" void tpmsDecoder_CCanZxAutoOD_DealTpmsWarn(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN12CCanZxAutoOD12DealTpmsWarnEPh");
extern "C" void tpmsDecoder_CCanNissanCimaLz_DealTpmsInfo(
    [[maybe_unused]] void* self,
    [[maybe_unused]] unsigned char* param1) __asm__("_ZN16CCanNissanCimaLz12DealTpmsInfoEPh");
