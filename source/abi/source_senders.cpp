// Source-information senders from typed Kuna output; see the evidence paths in the manifest.
#include "can59/abi/SourceSenders.hpp"
#include <cstring>
#include <cstdio>
static_assert(sizeof(void*) == 4);
extern "C" int __aeabi_idiv(int, int);
extern "C" int32_t __stack_chk_guard;
extern "C" [[noreturn]] void __stack_chk_fail();
extern "C" int __android_log_print(int, const char*, const char*, ...);
extern "C" unsigned int dependency_CCan_GetCanSubType(void*) __asm__("_ZNK4CCan13GetCanSubTypeEv");
extern "C" unsigned int dependency_CCan_HandleRadar(void*, int) __asm__("_ZN4CCan11HandleRadarEi");
extern "C" unsigned int dependency_CCan_GetBtInfo(void*) __asm__("_ZN4CCan9GetBtInfoEv");
extern "C" unsigned int dependency_CCan_HandleKeyDirect(void*,
                                                        int) __asm__("_ZN4CCan15HandleKeyDirectEi");
extern "C" unsigned int dependency_CCanHanler_GetFsCanTp() __asm__("_ZN10CCanHanler10GetFsCanTpEv");
extern "C" unsigned int dependency_Z12GetTickCountv() __asm__("_Z12GetTickCountv");
extern "C" void dependency_GetLocalTime(void*) __asm__("_Z12GetLocalTimeP11_SYSTEMTIME");
extern "C" unsigned int dependency_Can_GetUIMode() __asm__("_Z13Can_GetUIModev");
extern "C" unsigned int dependency_Can_ExdPopMuteClr() __asm__("_Z17Can_ExdPopMuteClrv");
extern "C" unsigned int dependency_Can_IsCamMode() __asm__("_Z13Can_IsCamModev");
extern "C" unsigned int dependency_Sleep(int) __asm__("_Z5Sleepi");
extern "C" void
dependency_CCanGolfBase_DealInfoRzcUser(void*) __asm__("_ZN12CCanGolfBase15DealInfoRzcUserEv");
extern "C" void
dependency_CCanGolfBase_SendHostInfo(void*) __asm__("_ZN12CCanGolfBase12SendHostInfoEv");
extern "C" unsigned int
dependency_CCanGolfBase_SendID3Info(void*) __asm__("_ZN12CCanGolfBase11SendID3InfoEv");
extern "C" void
dependency_CCanGolfBase_SendCompass(void*) __asm__("_ZN12CCanGolfBase11SendCompassEv");
extern "C" void
dependency_CCanGolfBase_Task_ParkStatus(void*) __asm__("_ZN12CCanGolfBase15Task_ParkStatusEv");
extern "C" unsigned int
dependency_CCanGolfBase_SendPhoneInfo(void*) __asm__("_ZN12CCanGolfBase13SendPhoneInfoEv");
extern "C" void dependency_CCanGolfBase_QueryEPS(void*) __asm__("_ZN12CCanGolfBase8QueryEPSEv");
extern "C" void dependency_CCanToyota_SendSrcInfo(void*) __asm__("_ZN10CCanToyota11SendSrcInfoEv");
extern "C" unsigned int
dependency_CCanToyota_SendID3Info(void*) __asm__("_ZN10CCanToyota11SendID3InfoEv");
extern "C" void dependency_CCanToyota_SendPhoneNo(void*) __asm__("_ZN10CCanToyota11SendPhoneNoEv");
extern "C" unsigned int
dependency_CCanToyota_SendCompass(void*) __asm__("_ZN10CCanToyota11SendCompassEv");
extern "C" void dependency_CCanToyota_SendVolInfo(void*) __asm__("_ZN10CCanToyota11SendVolInfoEv");
extern "C" void dependency_CCanToyota_QueryGear(void*) __asm__("_ZN10CCanToyota9QueryGearEv");
extern "C" void dependency_CCanToyota_Timer(void*) __asm__("_ZN10CCanToyota5TimerEv");
extern "C" void dependency_CCanToyota_AmpSend(void*) __asm__("_ZN10CCanToyota7AmpSendEv");
extern "C" void
dependency_CCanToyota_SendConfigData(void*) __asm__("_ZN10CCanToyota14SendConfigDataEv");
extern "C" unsigned int
dependency_CCanToyota_SendNaviInfo(void*) __asm__("_ZN10CCanToyota12SendNaviInfoEv");
extern "C" unsigned int
dependency_CCanToyota_SendNaviNameInfo(void*) __asm__("_ZN10CCanToyota16SendNaviNameInfoEv");
extern "C" void dependency_CCanHondaDA_QueryEPS(void*) __asm__("_ZN11CCanHondaDA8QueryEPSEv");
extern "C" void dependency_CCanHondaDA_SendTime(void*) __asm__("_ZN11CCanHondaDA8SendTimeEv");
extern "C" unsigned int dependency_CCanHondaDA_SendSRC(void*) __asm__("_ZN11CCanHondaDA7SendSRCEv");
extern "C" void dependency_CCanAccord_SendTime(void*) __asm__("_ZN10CCanAccord8SendTimeEv");
extern "C" void
dependency_CCanAccord_SendHostInfo(void*) __asm__("_ZN10CCanAccord12SendHostInfoEv");
extern "C" void dependency_CCanAccord_QueryEPS(void*) __asm__("_ZN10CCanAccord8QueryEPSEv");
extern "C" void dependency_CCanPSA_QueryEPS(void*) __asm__("_ZN7CCanPSA8QueryEPSEv");
extern "C" void dependency_CCanPSA_SendSrcTimer(void*) __asm__("_ZN7CCanPSA12SendSrcTimerEv");
extern "C" void dependency_CCanFord_SendLightSta(void*,
                                                 int) __asm__("_ZN8CCanFord12SendLightStaEi");
extern "C" void dependency_CCanFord_SendTime(void*) __asm__("_ZN8CCanFord8SendTimeEv");
extern "C" void dependency_CCanFord_SendSycnSrc(void*) __asm__("_ZN8CCanFord11SendSycnSrcEv");
extern "C" void dependency_CCanFord_Query(void*, unsigned char,
                                          unsigned char) __asm__("_ZN8CCanFord5QueryEhh");
extern "C" unsigned int
dependency_CCanChrysler_SendSrc(void*) __asm__("_ZN12CCanChrysler7SendSrcEv");
extern "C" void
dependency_CCanChrysler_SendAmpTimer(void*) __asm__("_ZN12CCanChrysler12SendAmpTimerEv");
extern "C" void dependency_CCanChrysler_QueryEPS(void*) __asm__("_ZN12CCanChrysler8QueryEPSEv");
extern "C" void dependency_CCanBaojun_SendSrcInfo(void*) __asm__("_ZN10CCanBaojun11SendSrcInfoEv");
extern "C" void dependency_CCanBaojun_DealCarType(void*) __asm__("_ZN10CCanBaojun11DealCarTypeEv");
extern "C" void dependency_CCanTrumpchi_SendTime(void*) __asm__("_ZN12CCanTrumpchi8SendTimeEv");
extern "C" void dependency_CCanTrumpchi_SendSrc(void*) __asm__("_ZN12CCanTrumpchi7SendSrcEv");
extern "C" void
dependency_CCanTrumpchi_SendCompass(void*) __asm__("_ZN12CCanTrumpchi11SendCompassEv");
extern "C" void dependency_CCanTrumpchi_CarType(void*) __asm__("_ZN12CCanTrumpchi7CarTypeEv");
extern "C" void dependency_CCanRoewe_SendTime(void*) __asm__("_ZN9CCanRoewe8SendTimeEv");
extern "C" unsigned int dependency_CCanRW550_GetLang(void*) __asm__("_ZN9CCanRW5507GetLangEv");
extern "C" void
dependency_CCanRW550_Roewe550Set(void*, unsigned char, unsigned char, unsigned char,
                                 unsigned char) __asm__("_ZN9CCanRW55011Roewe550SetEhhhh");
extern "C" void dependency_CCanCrosstour14_SendSrc(void*,
                                                   int) __asm__("_ZN15CCanCrosstour147SendSrcEi");
extern "C" void dependency_CCanJACRefine_SendTime(void*) __asm__("_ZN13CCanJACRefine8SendTimeEv");
extern "C" unsigned int
dependency_CCanJACRefine_SendSrcInfo(void*) __asm__("_ZN13CCanJACRefine11SendSrcInfoEv");
extern "C" void
dependency_CCanJACRefine_SendCarType(void*) __asm__("_ZN13CCanJACRefine11SendCarTypeEv");
extern "C" void
dependency_CCanChryslerOther_QueryEPS(void*) __asm__("_ZN17CCanChryslerOther8QueryEPSEv");
extern "C" void
dependency_CCanChryslerOther_SendTime(void*) __asm__("_ZN17CCanChryslerOther8SendTimeEv");
extern "C" unsigned int
dependency_CCanChryslerOther_SendSrc(void*) __asm__("_ZN17CCanChryslerOther7SendSrcEv");
extern "C" void
dependency_CCanChryslerOther_SendAmp(void*) __asm__("_ZN17CCanChryslerOther7SendAmpEv");
extern "C" unsigned int
dependency_CCanChryslerOther_SendCompass(void*) __asm__("_ZN17CCanChryslerOther11SendCompassEv");
extern "C" void
dependency_CCanHcBZCommon_SendSrcInfo(void*) __asm__("_ZN14CCanHcBZCommon11SendSrcInfoEv");
extern "C" void
dependency_CCanHcBZCommon_SendPhoneInfo(void*) __asm__("_ZN14CCanHcBZCommon13SendPhoneInfoEv");
extern "C" void
dependency_CCanHcBZCommon_SendEQInfo(void*) __asm__("_ZN14CCanHcBZCommon10SendEQInfoEv");
extern "C" void
dependency_CCanChrOthRZ_DealInfoRzcUser(void*) __asm__("_ZN12CCanChrOthRZ15DealInfoRzcUserEv");
extern "C" void dependency_CCanChrOthRZ_QueryEPS(void*) __asm__("_ZN12CCanChrOthRZ8QueryEPSEv");
extern "C" unsigned int
dependency_CCanChrOthRZ_SendID3Info(void*) __asm__("_ZN12CCanChrOthRZ11SendID3InfoEv");
extern "C" unsigned int
dependency_CCanChrOthRZ_SendNaviInfo(void*) __asm__("_ZN12CCanChrOthRZ12SendNaviInfoEv");
extern "C" unsigned int
dependency_CCanChrOthRZ_SendNaviNameInfo(void*) __asm__("_ZN12CCanChrOthRZ16SendNaviNameInfoEv");
extern "C" void dependency_CCanChrOthRZ_SendSrc(void*) __asm__("_ZN12CCanChrOthRZ7SendSrcEv");
extern "C" void dependency_CCanChrOthRZ_SendTime(void*) __asm__("_ZN12CCanChrOthRZ8SendTimeEv");
extern "C" void dependency_CCanChrOthRZ_SendAmp(void*) __asm__("_ZN12CCanChrOthRZ7SendAmpEv");
extern "C" unsigned int
dependency_CCanChrOthRZ_SendCompass(void*) __asm__("_ZN12CCanChrOthRZ11SendCompassEv");
extern "C" void dependency_CCanBenzSmart_QueryEps(void*) __asm__("_ZN13CCanBenzSmart8QueryEpsEv");
extern "C" void dependency_CCanCayenne_SendSRC(void*) __asm__("_ZN11CCanCayenne7SendSRCEv");
extern "C" void dependency_CCanCayenne_SendTime(void*) __asm__("_ZN11CCanCayenne8SendTimeEv");
extern "C" void dependency_CCanBMWHc_TimeSet(void*) __asm__("_ZN9CCanBMWHc7TimeSetEv");
extern "C" void dependency_CCanBZ_QueryLogTimer(void*) __asm__("_ZN6CCanBZ13QueryLogTimerEv");
extern "C" void
dependency_CCanVenucia_DealCarSelect(void*) __asm__("_ZN11CCanVenucia13DealCarSelectEv");
extern "C" void dependency_CCanSenova_CalcKeyCnt(void*) __asm__("_ZN10CCanSenova10CalcKeyCntEv");
extern "C" void dependency_CCanSenova_SendSRC(void*) __asm__("_ZN10CCanSenova7SendSRCEv");
extern "C" void dependency_CCanSenova_SendCarType(void*) __asm__("_ZN10CCanSenova11SendCarTypeEv");
extern "C" unsigned int
dependency_CCanSenova_SendID3Info(void*) __asm__("_ZN10CCanSenova11SendID3InfoEv");
extern "C" unsigned int
dependency_CCanSenova_SendPhoneInfo(void*) __asm__("_ZN10CCanSenova13SendPhoneInfoEv");
extern "C" void dependency_CCanSenova_TimeSet(void*) __asm__("_ZN10CCanSenova7TimeSetEv");
extern "C" void
dependency_CCanFengshenAX7_DealCarType(void*) __asm__("_ZN15CCanFengshenAX711DealCarTypeEv");
extern "C" void dependency_CCanCheryTiggo_TimeSet(void*) __asm__("_ZN14CCanCheryTiggo7TimeSetEv");
extern "C" unsigned int
dependency_CCanCheryTiggo_SendSRC(void*) __asm__("_ZN14CCanCheryTiggo7SendSRCEv");
extern "C" void
dependency_CCanCheryTiggo_SendVolInfo(void*) __asm__("_ZN14CCanCheryTiggo11SendVolInfoEv");
extern "C" void dependency_CCanKadjar_SendHost(void*) __asm__("_ZN10CCanKadjar8SendHostEv");
extern "C" unsigned int
dependency_CCanKadjar_DealCarType(void*) __asm__("_ZN10CCanKadjar11DealCarTypeEv");
extern "C" void
dependency_CCanKadjar_DealRadarVol(void*) __asm__("_ZN10CCanKadjar12DealRadarVolEv");
extern "C" void
dependency_CCanSLOutLander_CalcKeyCnt(void*) __asm__("_ZN15CCanSLOutLander10CalcKeyCntEv");
extern "C" void
dependency_CCanSLOutLander_SendTimer(void*) __asm__("_ZN15CCanSLOutLander9SendTimerEv");
extern "C" unsigned int
dependency_CCanSLOutLander_SendID3Info(void*) __asm__("_ZN15CCanSLOutLander11SendID3InfoEv");
extern "C" void
dependency_CCanSLOutLander_SendHostInfo(void*) __asm__("_ZN15CCanSLOutLander12SendHostInfoEv");
extern "C" void
dependency_CCanSLOutLander_QueryEps(void*) __asm__("_ZN15CCanSLOutLander8QueryEpsEv");
extern "C" void dependency_CCanZHV3_SendSrc(void*) __asm__("_ZN8CCanZHV37SendSrcEv");
extern "C" void dependency_CCanZHV3_SendTime(void*) __asm__("_ZN8CCanZHV38SendTimeEv");
extern "C" void dependency_CCanZHV3_SendBtSta(void*) __asm__("_ZN8CCanZHV39SendBtStaEv");
extern "C" void dependency_CCanZHV3_QueryEPS(void*) __asm__("_ZN8CCanZHV38QueryEPSEv");
extern "C" void dependency_CCanZtDMx5_TimeSet(void*) __asm__("_ZN10CCanZtDMx57TimeSetEv");
extern "C" unsigned int
dependency_CCanZtDMx5_SendHostInfo(void*) __asm__("_ZN10CCanZtDMx512SendHostInfoEv");
extern "C" void dependency_CCanZtDMx5_DelaCarType(void*) __asm__("_ZN10CCanZtDMx511DelaCarTypeEv");
extern "C" void dependency_CCanDoblo_SendTime(void*) __asm__("_ZN9CCanDoblo8SendTimeEv");
extern "C" void dependency_CCanBMW_Mini_QueryEps(void*) __asm__("_ZN12CCanBMW_Mini8QueryEpsEv");
extern "C" void dependency_CCanBMW_Mini_SyncStart(void*) __asm__("_ZN12CCanBMW_Mini9SyncStartEv");
extern "C" void dependency_CCanDffg_SendVol(void*) __asm__("_ZN8CCanDffg7SendVolEv");
extern "C" void dependency_CCanDffg_SendTime(void*) __asm__("_ZN8CCanDffg8SendTimeEv");
extern "C" void dependency_CCanDffg_SendCarType(void*) __asm__("_ZN8CCanDffg11SendCarTypeEv");
extern "C" unsigned int
dependency_CCanB50_2016_SendPhoneInfo(void*) __asm__("_ZN12CCanB50_201613SendPhoneInfoEv");
extern "C" void
dependency_CCanB50_2016_SendHostInfo(void*) __asm__("_ZN12CCanB50_201612SendHostInfoEv");
extern "C" void dependency_CCanB50_2016_TimeSet(void*) __asm__("_ZN12CCanB50_20167TimeSetEv");
extern "C" void
dependency_CCanGeelyEC7_DealInfoRzcUser(void*) __asm__("_ZN12CCanGeelyEC715DealInfoRzcUserEv");
extern "C" void dependency_CCanGeelyEC7_SendTime(void*) __asm__("_ZN12CCanGeelyEC78SendTimeEv");
extern "C" void dependency_CCanGeelyEC7_SendSRC(void*) __asm__("_ZN12CCanGeelyEC77SendSRCEv");
extern "C" unsigned int
dependency_CCanGeelyEC7_SendNaviInfo(void*) __asm__("_ZN12CCanGeelyEC712SendNaviInfoEv");
extern "C" void dependency_CCanGeelyEC7_SendBT(void*) __asm__("_ZN12CCanGeelyEC76SendBTEv");
extern "C" void
dependency_CCanGeelyEC7_SendCarType(void*) __asm__("_ZN12CCanGeelyEC711SendCarTypeEv");
extern "C" void dependency_CCanGeelyEC7_QueryEps(void*) __asm__("_ZN12CCanGeelyEC78QueryEpsEv");
extern "C" unsigned int dependency_CCanCS75_SendSrc(void*) __asm__("_ZN8CCanCS757SendSrcEv");
extern "C" void
dependency_CCanCS75_DealInfoRzcUser(void*) __asm__("_ZN8CCanCS7515DealInfoRzcUserEv");
extern "C" void dependency_CCanCS75_TimeSet(void*) __asm__("_ZN8CCanCS757TimeSetEv");
extern "C" unsigned int
dependency_CCanCS75_SendNaviInfo(void*) __asm__("_ZN8CCanCS7512SendNaviInfoEv");
extern "C" unsigned int
dependency_CCanCS75_SendLcdDisp(void*) __asm__("_ZN8CCanCS7511SendLcdDispEv");
extern "C" void dependency_CCanCS75_CalcKeyCnt(void*) __asm__("_ZN8CCanCS7510CalcKeyCntEv");
extern "C" void dependency_CCanCS75_CarTypeSet(void*) __asm__("_ZN8CCanCS7510CarTypeSetEv");
extern "C" void dependency_CCanBydAs_TimeSet(void*) __asm__("_ZN9CCanBydAs7TimeSetEv");
extern "C" unsigned int dependency_CCanCcH2_SendTime(void*) __asm__("_ZN8CCanCcH28SendTimeEv");
extern "C" void dependency_CCanCcH2_SendSrc(void*) __asm__("_ZN8CCanCcH27SendSrcEv");
extern "C" void dependency_CCanCcH2_SendMlHostInfo(void*) __asm__("_ZN8CCanCcH214SendMlHostInfoEv");
extern "C" unsigned int
dependency_CCanCcH2_SendPhoneInfo(void*) __asm__("_ZN8CCanCcH213SendPhoneInfoEv");
extern "C" void dependency_CCanCC_H6_SendVolInfo(void*) __asm__("_ZN9CCanCC_H611SendVolInfoEv");
extern "C" void dependency_CCanCC_H6_SendTime(void*) __asm__("_ZN9CCanCC_H68SendTimeEv");
extern "C" unsigned int
dependency_CCanHM_FML_SendPhoneInfo(void*) __asm__("_ZN10CCanHM_FML13SendPhoneInfoEv");
extern "C" void dependency_CCanHM_FML_SendSrcInfo(void*) __asm__("_ZN10CCanHM_FML11SendSrcInfoEv");
extern "C" void dependency_CCanRwRx5_TimeSet(void*) __asm__("_ZN9CCanRwRx57TimeSetEv");
extern "C" void dependency_CCanHT_X7_SendVolInfo(void*) __asm__("_ZN9CCanHT_X711SendVolInfoEv");
extern "C" void dependency_CCanHT_X7_SendTimeInfo(void*) __asm__("_ZN9CCanHT_X712SendTimeInfoEv");
extern "C" void dependency_CCanHT_X7_SendSRC(void*) __asm__("_ZN9CCanHT_X77SendSRCEv");
extern "C" void dependency_CCanChryslerOne_SendSRC(void*) __asm__("_ZN15CCanChryslerOne7SendSRCEv");
extern "C" unsigned int
dependency_CCanChryslerOne_SendAMP(void*) __asm__("_ZN15CCanChryslerOne7SendAMPEv");
extern "C" void dependency_CCanGmSb_QueryEps(void*) __asm__("_ZN8CCanGmSb8QueryEpsEv");
extern "C" void
dependency_CCanGmSb_CarModeCtl(void*, unsigned char,
                               unsigned char) __asm__("_ZN8CCanGmSb10CarModeCtlEhh");
extern "C" void dependency_CCanGeelyBoy_SendSRC(void*) __asm__("_ZN12CCanGeelyBoy7SendSRCEv");
extern "C" unsigned int dependency_CCanDfJyX5_SendSrc(void*) __asm__("_ZN10CCanDfJyX57SendSrcEv");
extern "C" void dependency_CCanDfJyX5_TimeSet(void*) __asm__("_ZN10CCanDfJyX57TimeSetEv");
extern "C" void dependency_CCanDfJyX5_DealCarType(void*) __asm__("_ZN10CCanDfJyX511DealCarTypeEv");
extern "C" void dependency_CCanAccordXbs_SendTime(void*) __asm__("_ZN13CCanAccordXbs8SendTimeEv");
extern "C" void
dependency_CCanAccordXbs_SendHostInfo(void*) __asm__("_ZN13CCanAccordXbs12SendHostInfoEv");
extern "C" void dependency_CCanAccordXbs_QueryEPS(void*) __asm__("_ZN13CCanAccordXbs8QueryEPSEv");
extern "C" unsigned int
dependency_CCanBaicEC180_SendPhoneInfo(void*) __asm__("_ZN13CCanBaicEC18013SendPhoneInfoEv");
extern "C" void
dependency_CCanBaicEC180_SendHostInfo(void*) __asm__("_ZN13CCanBaicEC18012SendHostInfoEv");
extern "C" void
dependency_CCanBaicEC180_DealCarType(void*) __asm__("_ZN13CCanBaicEC18011DealCarTypeEv");
extern "C" void dependency_CCanBaicEC180_TimeSet(void*) __asm__("_ZN13CCanBaicEC1807TimeSetEv");
extern "C" void
dependency_CCanAccordLowXbs_SendTime(void*) __asm__("_ZN16CCanAccordLowXbs8SendTimeEv");
extern "C" void
dependency_CCanAccordLowXbs_SendHostInfo(void*) __asm__("_ZN16CCanAccordLowXbs12SendHostInfoEv");
extern "C" void
dependency_CCanAccordLowXbs_QueryEPS(void*) __asm__("_ZN16CCanAccordLowXbs8QueryEPSEv");
extern "C" unsigned int
dependency_CCanKrSeries_SendSrc(void*) __asm__("_ZN12CCanKrSeries7SendSrcEv");
extern "C" void dependency_CCanKrSeries_SendTime(void*) __asm__("_ZN12CCanKrSeries8SendTimeEv");
extern "C" void
dependency_CCanKrSeries_SendCompass(void*) __asm__("_ZN12CCanKrSeries11SendCompassEv");
extern "C" void
dependency_CCanKrSeries_CalcKeyCnt(void*) __asm__("_ZN12CCanKrSeries10CalcKeyCntEv");
extern "C" void
dependency_CCanKrSeries_CarTypeDeal(void*) __asm__("_ZN12CCanKrSeries11CarTypeDealEv");
extern "C" void dependency_CCanJACRefineWc_TimeSet(void*) __asm__("_ZN15CCanJACRefineWc7TimeSetEv");
extern "C" void dependency_CCanChrOthXbs_SendTime(void*) __asm__("_ZN13CCanChrOthXbs8SendTimeEv");
extern "C" void dependency_CCanChrOthXbs_SendSrc(void*) __asm__("_ZN13CCanChrOthXbs7SendSrcEv");
extern "C" void dependency_CCanChrOthXbs_SendAmp(void*) __asm__("_ZN13CCanChrOthXbs7SendAmpEv");
extern "C" unsigned int
dependency_CCanRenaul_QueryInfo(void*) __asm__("_ZN10CCanRenaul9QueryInfoEv");
extern "C" void dependency_CCanCadillacWithCD_ConfigSet(
    void*, unsigned char, unsigned char) __asm__("_ZN18CCanCadillacWithCD9ConfigSetEhh");
extern "C" void
dependency_CCanCadillacWithCD_SendType(void*) __asm__("_ZN18CCanCadillacWithCD8SendTypeEv");
extern "C" void dependency_CCanObd_LinkSend(void*) __asm__("_ZN7CCanObd8LinkSendEv");
extern "C" void dependency_CCanObd_PowerOnSend(void*) __asm__("_ZN7CCanObd11PowerOnSendEv");
extern "C" void
dependency_CCanGolfBaseXp_SendHostInfo(void*) __asm__("_ZN14CCanGolfBaseXp12SendHostInfoEv");
extern "C" void dependency_CCanGolfBaseXp_QueryEPS(void*) __asm__("_ZN14CCanGolfBaseXp8QueryEPSEv");
extern "C" unsigned int
dependency_CCanMZD6_Xbs_SendHostInfo(void*) __asm__("_ZN12CCanMZD6_Xbs12SendHostInfoEv");
extern "C" void dependency_CCanGMC_QueryEPS(void*) __asm__("_ZN7CCanGMC8QueryEPSEv");
extern "C" void
dependency_CCanSailDtT60Rzc_TimeSet(void*) __asm__("_ZN16CCanSailDtT60Rzc7TimeSetEv");
extern "C" void
dependency_CCanSailDtT60Rzc_DealCarType(void*) __asm__("_ZN16CCanSailDtT60Rzc11DealCarTypeEv");
extern "C" void dependency_CCanPSARzc_SendSrcInfo(void*) __asm__("_ZN10CCanPSARzc11SendSrcInfoEv");
extern "C" void dependency_CCanPSARzc_SendVol(void*) __asm__("_ZN10CCanPSARzc7SendVolEv");
extern "C" unsigned int
dependency_CCanPSARzc_SendID3Info(void*) __asm__("_ZN10CCanPSARzc11SendID3InfoEv");
extern "C" void
dependency_CCanPSARzc_SendSrcTimer(void*) __asm__("_ZN10CCanPSARzc12SendSrcTimerEv");
extern "C" void dependency_CCanToyotaRzc_DealKey(void*) __asm__("_ZN13CCanToyotaRzc7DealKeyEv");
extern "C" void
dependency_CCanToyotaRzc_DealInfoRzcUser(void*) __asm__("_ZN13CCanToyotaRzc15DealInfoRzcUserEv");
extern "C" void
dependency_CCanToyotaRzc_SendSrcInfo(void*) __asm__("_ZN13CCanToyotaRzc11SendSrcInfoEv");
extern "C" unsigned int
dependency_CCanToyotaRzc_SendBtInfo(void*) __asm__("_ZN13CCanToyotaRzc10SendBtInfoEv");
extern "C" unsigned int
dependency_CCanToyotaRzc_SendCompass(void*) __asm__("_ZN13CCanToyotaRzc11SendCompassEv");
extern "C" unsigned int
dependency_CCanToyotaRzc_SendNaviInfo(void*) __asm__("_ZN13CCanToyotaRzc12SendNaviInfoEv");
extern "C" void
dependency_CCanToyotaRzc_DealCarType(void*) __asm__("_ZN13CCanToyotaRzc11DealCarTypeEv");
extern "C" void dependency_CCanToyotaRzc_AmpSend(void*) __asm__("_ZN13CCanToyotaRzc7AmpSendEv");
extern "C" void
dependency_CCanToyotaRzc_SendConfigData(void*) __asm__("_ZN13CCanToyotaRzc14SendConfigDataEv");
extern "C" void dependency_CCanToyotaRzc_TimeSet(void*) __asm__("_ZN13CCanToyotaRzc7TimeSetEv");
extern "C" unsigned int
dependency_CCanTouaregWc_SendSrcInfo(void*) __asm__("_ZN13CCanTouaregWc11SendSrcInfoEv");
extern "C" void dependency_CCanTouaregWc_QueryEps(void*) __asm__("_ZN13CCanTouaregWc8QueryEpsEv");
extern "C" void dependency_CCanQorosDj_TimeSet(void*) __asm__("_ZN11CCanQorosDj7TimeSetEv");
extern "C" void
dependency_CCanAlsvinV7Wc_DealCarType(void*) __asm__("_ZN14CCanAlsvinV7Wc11DealCarTypeEv");
extern "C" void dependency_CCanQorosBnr_TimeSet(void*) __asm__("_ZN12CCanQorosBnr7TimeSetEv");
extern "C" unsigned int
dependency_CCanQorosBnr_SendSrcInfo(void*) __asm__("_ZN12CCanQorosBnr11SendSrcInfoEv");
extern "C" void
dependency_CCanQorosBnr_SendVolInfo(void*) __asm__("_ZN12CCanQorosBnr11SendVolInfoEv");
extern "C" unsigned int
dependency_CCanQorosBnr_SendID3Info(void*) __asm__("_ZN12CCanQorosBnr11SendID3InfoEv");
extern "C" unsigned int
dependency_CCanQorosBnr_SendCompass(void*) __asm__("_ZN12CCanQorosBnr11SendCompassEv");
extern "C" void
dependency_CCanRenaulKoleos_SendSrcInfo(void*) __asm__("_ZN16CCanRenaulKoleos11SendSrcInfoEv");
extern "C" unsigned int
dependency_CCanRenaulKoleos_SendID3Info(void*) __asm__("_ZN16CCanRenaulKoleos11SendID3InfoEv");
extern "C" void
dependency_CCanRenaulKoleos_SendPhoneNo(void*) __asm__("_ZN16CCanRenaulKoleos11SendPhoneNoEv");
extern "C" void
dependency_CCanHanT_OD_SendVolInfo(void*) __asm__("_ZN11CCanHanT_OD11SendVolInfoEv");
extern "C" void dependency_CCanHanT_OD_TimeSet(void*) __asm__("_ZN11CCanHanT_OD7TimeSetEv");
extern "C" void dependency_CCanHanT_OD_SendSRC(void*) __asm__("_ZN11CCanHanT_OD7SendSRCEv");
extern "C" void dependency_CCanHanT_OD_QueryEps(void*) __asm__("_ZN11CCanHanT_OD8QueryEpsEv");
extern "C" void dependency_CCanBenzHz_SendSrcInfo(void*) __asm__("_ZN10CCanBenzHz11SendSrcInfoEv");
extern "C" void
dependency_CCanBenzHz_SendPhoneInfo(void*) __asm__("_ZN10CCanBenzHz13SendPhoneInfoEv");
extern "C" void dependency_CCanBenzHz_SendEQInfo(void*) __asm__("_ZN10CCanBenzHz10SendEQInfoEv");
extern "C" void dependency_CCanBenzHz_QueryEps(void*) __asm__("_ZN10CCanBenzHz8QueryEpsEv");
extern "C" void
dependency_CCanMondeoChiaxWc_SendSrcInfo(void*) __asm__("_ZN17CCanMondeoChiaxWc11SendSrcInfoEv");
extern "C" void dependency_CCanBC_ZMYT_CalcKeyCnt(void*) __asm__("_ZN11CCanBC_ZMYT10CalcKeyCntEv");
extern "C" void dependency_CCanBC_ZMYT_QueryEps(void*) __asm__("_ZN11CCanBC_ZMYT8QueryEpsEv");
extern "C" void dependency_CCanBC_ZMYT_SyncStart(void*) __asm__("_ZN11CCanBC_ZMYT9SyncStartEv");
extern "C" void dependency_CCanBC_ZMYT_SyncQuery(void*) __asm__("_ZN11CCanBC_ZMYT9SyncQueryEv");
extern "C" void dependency_CCanBC_ZMYT_TimeSet(void*) __asm__("_ZN11CCanBC_ZMYT7TimeSetEv");
extern "C" void dependency_CCanBC_ZMYT_CompassSet(void*) __asm__("_ZN11CCanBC_ZMYT10CompassSetEv");
extern "C" unsigned int
dependency_CCanGolfWc_SendHostInfo(void*) __asm__("_ZN10CCanGolfWc12SendHostInfoEv");
extern "C" unsigned int
dependency_CCanGolfWc_SendID3Info(void*) __asm__("_ZN10CCanGolfWc11SendID3InfoEv");
extern "C" unsigned int
dependency_CCanGolfWc_SendNaviInfo(void*) __asm__("_ZN10CCanGolfWc12SendNaviInfoEv");
extern "C" unsigned int
dependency_CCanGolfWc_SendNaviNameInfo(void*) __asm__("_ZN10CCanGolfWc16SendNaviNameInfoEv");
extern "C" unsigned int
dependency_CCanVwWc_SendHostInfo(void*) __asm__("_ZN8CCanVwWc12SendHostInfoEv");
extern "C" void
dependency_CCanToyotaWc_CalcKeyCnt(void*) __asm__("_ZN12CCanToyotaWc10CalcKeyCntEv");
extern "C" unsigned int
dependency_CCanToyotaWc_SendSrcInfo(void*) __asm__("_ZN12CCanToyotaWc11SendSrcInfoEv");
extern "C" unsigned int
dependency_CCanToyotaWc_SendID3Info(void*) __asm__("_ZN12CCanToyotaWc11SendID3InfoEv");
extern "C" unsigned int
dependency_CCanToyotaWc_SendBtInfo(void*) __asm__("_ZN12CCanToyotaWc10SendBtInfoEv");
extern "C" void dependency_CCanSciRzc_SendSrcInfo(void*) __asm__("_ZN10CCanSciRzc11SendSrcInfoEv");
extern "C" void
dependency_CCanFordRzc_SendLightSta(void*, int) __asm__("_ZN11CCanFordRzc12SendLightStaEi");
extern "C" void dependency_CCanFordRzc_SendTime(void*) __asm__("_ZN11CCanFordRzc8SendTimeEv");
extern "C" void dependency_CCanFordRzc_SendSrc(void*) __asm__("_ZN11CCanFordRzc7SendSrcEv");
extern "C" void dependency_CCanFordRzc_SendBtInfo(void*) __asm__("_ZN11CCanFordRzc10SendBtInfoEv");
extern "C" void
dependency_CCanFordRzc_SendCompass(void*) __asm__("_ZN11CCanFordRzc11SendCompassEv");
extern "C" void dependency_CCanFordRzc_SendVol(void*) __asm__("_ZN11CCanFordRzc7SendVolEv");
extern "C" void dependency_CCanFordRzc_Query(void*, unsigned char,
                                             unsigned char) __asm__("_ZN11CCanFordRzc5QueryEhh");
extern "C" void
dependency_CCanFordRzc_SendCarType_variant2(void*) __asm__("_ZN11CCanFordRzc11SendCarTypeEv");
extern "C" unsigned int
dependency_CCanLandWindRzc_SendTime(void*) __asm__("_ZN15CCanLandWindRzc8SendTimeEv");
extern "C" unsigned int
dependency_CCanPsaWc_SendSrcInfo(void*) __asm__("_ZN9CCanPsaWc11SendSrcInfoEv");
extern "C" unsigned int
dependency_CCanPsaWc_SendSrc2Info(void*) __asm__("_ZN9CCanPsaWc12SendSrc2InfoEv");
extern "C" unsigned int
dependency_CCanPsaWc_SendID3Info(void*) __asm__("_ZN9CCanPsaWc11SendID3InfoEv");
extern "C" void dependency_CCanPsaWc_SendTime(void*) __asm__("_ZN9CCanPsaWc8SendTimeEv");
extern "C" void dependency_CCanNissanWc_SendTime(void*) __asm__("_ZN12CCanNissanWc8SendTimeEv");
extern "C" unsigned int
dependency_CCanNissanWc_SendSrcInfo(void*) __asm__("_ZN12CCanNissanWc11SendSrcInfoEv");
extern "C" unsigned int
dependency_CCanNissanWc_SendID3Info(void*) __asm__("_ZN12CCanNissanWc11SendID3InfoEv");
extern "C" unsigned int
dependency_CCanNissanWc_SendNaviInfo(void*) __asm__("_ZN12CCanNissanWc12SendNaviInfoEv");
extern "C" unsigned int
dependency_CCanNissanWc_SendNaviNameInfo(void*) __asm__("_ZN12CCanNissanWc16SendNaviNameInfoEv");
extern "C" unsigned int dependency_CCanNissanWc_SendNaviNextNameInfo(void*) __asm__(
    "_ZN12CCanNissanWc20SendNaviNextNameInfoEv");
extern "C" void
dependency_CCanNissanWc_CalcKeyCnt(void*) __asm__("_ZN12CCanNissanWc10CalcKeyCntEv");
extern "C" void
dependency_CCanJACRefineOd_SendTime(void*) __asm__("_ZN15CCanJACRefineOd8SendTimeEv");
extern "C" void dependency_CCanGmWc_CalcKeyCnt(void*) __asm__("_ZN8CCanGmWc10CalcKeyCntEv");
extern "C" void dependency_CCanAudi_ZMYT_QueryEps(void*) __asm__("_ZN13CCanAudi_ZMYT8QueryEpsEv");
extern "C" void dependency_CCanAudi_ZMYT_SyncStart(void*) __asm__("_ZN13CCanAudi_ZMYT9SyncStartEv");
extern "C" void dependency_CCanAudi_ZMYT_SyncQuery(void*) __asm__("_ZN13CCanAudi_ZMYT9SyncQueryEv");
extern "C" void
dependency_CCanAudi_ZMYT_Send90ub927Cmd(void*) __asm__("_ZN13CCanAudi_ZMYT14Send90ub927CmdEv");
extern "C" unsigned int
dependency_CCanHyundaiWc_SendSrcInfo(void*) __asm__("_ZN13CCanHyundaiWc11SendSrcInfoEv");
extern "C" unsigned int
dependency_CCanHyundaiWc_SendTime(void*) __asm__("_ZN13CCanHyundaiWc8SendTimeEv");
extern "C" unsigned int
dependency_CCanHyundaiWc_SendNaviInfo(void*) __asm__("_ZN13CCanHyundaiWc12SendNaviInfoEv");
extern "C" unsigned int dependency_CCanCCWc_SendTime(void*) __asm__("_ZN8CCanCCWc8SendTimeEv");
extern "C" unsigned int
dependency_CCanHondaWc_SendSrcInfo(void*) __asm__("_ZN11CCanHondaWc11SendSrcInfoEv");
extern "C" unsigned int
dependency_CCanHondaWc_SendID3Info(void*) __asm__("_ZN11CCanHondaWc11SendID3InfoEv");
extern "C" unsigned int
dependency_CCanHondaWc_SendMediaTime(void*) __asm__("_ZN11CCanHondaWc13SendMediaTimeEv");
extern "C" void dependency_CCanHondaWc_SendTime(void*) __asm__("_ZN11CCanHondaWc8SendTimeEv");
extern "C" void dependency_CCanHondaWc_SendIcon(void*) __asm__("_ZN11CCanHondaWc8SendIconEv");
extern "C" void dependency_CCanHondaWc_SendBtInfo(void*) __asm__("_ZN11CCanHondaWc10SendBtInfoEv");
extern "C" unsigned int
dependency_CCanFordWc_SendSrcInfo(void*) __asm__("_ZN10CCanFordWc11SendSrcInfoEv");
extern "C" unsigned int
dependency_CCanFordWc_SendBtInfo(void*) __asm__("_ZN10CCanFordWc10SendBtInfoEv");
extern "C" unsigned int
dependency_CCanFordWc_SendID3Info(void*) __asm__("_ZN10CCanFordWc11SendID3InfoEv");
extern "C" unsigned int dependency_CCanFordWc_SendTime(void*) __asm__("_ZN10CCanFordWc8SendTimeEv");
extern "C" unsigned int
dependency_CCanFordWc_SendNaviInfo(void*) __asm__("_ZN10CCanFordWc12SendNaviInfoEv");
extern "C" unsigned int dependency_CCanDFWc_DealKey(void*) __asm__("_ZN8CCanDFWc7DealKeyEv");
extern "C" unsigned int
dependency_CCanTrumpchiWc_SendCompass(void*) __asm__("_ZN14CCanTrumpchiWc11SendCompassEv");
extern "C" void dependency_CCanTrumpchiWc_SendTime(void*) __asm__("_ZN14CCanTrumpchiWc8SendTimeEv");
extern "C" void dependency_CCanChryslerWc_TimeSet(void*) __asm__("_ZN14CCanChryslerWc7TimeSetEv");
extern "C" unsigned int
dependency_CCanChryslerWc_SendCompass(void*) __asm__("_ZN14CCanChryslerWc11SendCompassEv");
extern "C" void dependency_CCanChryslerWc_SendSrc(void*) __asm__("_ZN14CCanChryslerWc7SendSrcEv");
extern "C" void dependency_CCanBmwX1Wc_TimeSet(void*) __asm__("_ZN11CCanBmwX1Wc7TimeSetEv");
extern "C" unsigned int
dependency_CCanBmwX1Wc_SendSrcInfo(void*) __asm__("_ZN11CCanBmwX1Wc11SendSrcInfoEv");
extern "C" unsigned int
dependency_CCanMzdWc_SendSrcInfo(void*) __asm__("_ZN9CCanMzdWc11SendSrcInfoEv");
extern "C" void
dependency_CCanBenzWc_DealInfoRzcUser(void*) __asm__("_ZN10CCanBenzWc15DealInfoRzcUserEv");
extern "C" unsigned int
dependency_CCanBenzWc_SendHostInfo(void*) __asm__("_ZN10CCanBenzWc12SendHostInfoEv");
extern "C" void dependency_CCanBenzWc_TimeSet(void*) __asm__("_ZN10CCanBenzWc7TimeSetEv");
extern "C" unsigned int
dependency_CCanBenzWc_SendID3Info(void*) __asm__("_ZN10CCanBenzWc11SendID3InfoEv");
extern "C" unsigned int
dependency_CCanBenzWc_SendBtInfo(void*) __asm__("_ZN10CCanBenzWc10SendBtInfoEv");
extern "C" unsigned int
dependency_CCanJeepWc_SendHostInfo(void*) __asm__("_ZN10CCanJeepWc12SendHostInfoEv");
extern "C" unsigned int
dependency_CCanHondaOldSysWc_SendHostInfo(void*) __asm__("_ZN17CCanHondaOldSysWc12SendHostInfoEv");
extern "C" unsigned int
dependency_CCanHondaOldSysWc_SendTime(void*) __asm__("_ZN17CCanHondaOldSysWc8SendTimeEv");
extern "C" unsigned int
dependency_CCanHondaOldSysWc_SendID3Info(void*) __asm__("_ZN17CCanHondaOldSysWc11SendID3InfoEv");
extern "C" unsigned int dependency_CCanHondaOldSysWc_SendCompassInfo(void*) __asm__(
    "_ZN17CCanHondaOldSysWc15SendCompassInfoEv");
extern "C" unsigned int dependency_CCanCcH6Wc_SendTime(void*) __asm__("_ZN10CCanCcH6Wc8SendTimeEv");
extern "C" unsigned int
dependency_CCanCcH6Wc_SendSrcInfo(void*) __asm__("_ZN10CCanCcH6Wc11SendSrcInfoEv");
extern "C" unsigned int
dependency_CCanCcH6Wc_SendID3Info(void*) __asm__("_ZN10CCanCcH6Wc11SendID3InfoEv");
extern "C" unsigned int
dependency_CCanCcH6Wc_SendBtInfo(void*) __asm__("_ZN10CCanCcH6Wc10SendBtInfoEv");
extern "C" unsigned int
dependency_CCanCcH6Wc_SendNaviInfo(void*) __asm__("_ZN10CCanCcH6Wc12SendNaviInfoEv");
extern "C" unsigned int
dependency_CCanCcH6Wc_SendNaviNameInfo(void*) __asm__("_ZN10CCanCcH6Wc16SendNaviNameInfoEv");
extern "C" void
dependency_CCanChryslerCompassWc_TimeSet(void*) __asm__("_ZN21CCanChryslerCompassWc7TimeSetEv");
extern "C" unsigned int dependency_CCanChryslerCompassWc_SendCompass(void*) __asm__(
    "_ZN21CCanChryslerCompassWc11SendCompassEv");
extern "C" void
dependency_CCanChryslerCompassWc_SendSrc(void*) __asm__("_ZN21CCanChryslerCompassWc7SendSrcEv");
extern "C" unsigned int dependency_CCanCcH2Wc_SendTime(void*) __asm__("_ZN10CCanCcH2Wc8SendTimeEv");
extern "C" void dependency_CCanVolvoLz_QueryEPS(void*) __asm__("_ZN11CCanVolvoLz8QueryEPSEv");
extern "C" void
dependency_CCanBMW_ZMYT_CalcKeyCnt(void*) __asm__("_ZN12CCanBMW_ZMYT10CalcKeyCntEv");
extern "C" void dependency_CCanBMW_ZMYT_QueryEps(void*) __asm__("_ZN12CCanBMW_ZMYT8QueryEpsEv");
extern "C" void dependency_CCanBMW_ZMYT_SyncStart(void*) __asm__("_ZN12CCanBMW_ZMYT9SyncStartEv");
extern "C" void dependency_CCanBMW_ZMYT_SyncQuery(void*) __asm__("_ZN12CCanBMW_ZMYT9SyncQueryEv");
extern "C" unsigned int
dependency_CCanSailRwMgWc_SendTime(void*) __asm__("_ZN14CCanSailRwMgWc8SendTimeEv");
extern "C" void dependency_CCanBydWc_TimeSet(void*) __asm__("_ZN9CCanBydWc7TimeSetEv");
extern "C" void dependency_CCanCheryWc_CalcKeyCnt(void*) __asm__("_ZN11CCanCheryWc10CalcKeyCntEv");
extern "C" unsigned int
dependency_CCanCheryWc_SendSrcInfo(void*) __asm__("_ZN11CCanCheryWc11SendSrcInfoEv");
extern "C" unsigned int
dependency_CCanCheryWc_SendTime(void*) __asm__("_ZN11CCanCheryWc8SendTimeEv");
extern "C" unsigned int
dependency_CCanCheryWc_SendID3Info(void*) __asm__("_ZN11CCanCheryWc11SendID3InfoEv");
extern "C" unsigned int
dependency_CCanBaoJunWc_SendSrcInfo(void*) __asm__("_ZN12CCanBaoJunWc11SendSrcInfoEv");
extern "C" unsigned int
dependency_CCanBaoJunWc_SendID3Info(void*) __asm__("_ZN12CCanBaoJunWc11SendID3InfoEv");
extern "C" unsigned int
dependency_CCanBaoJunWc_SendBtInfo(void*) __asm__("_ZN12CCanBaoJunWc10SendBtInfoEv");
extern "C" unsigned int
dependency_CCanX802013Wc_SendHostInfo(void*) __asm__("_ZN13CCanX802013Wc12SendHostInfoEv");
extern "C" unsigned int
dependency_CCanZtDmX5Wc_DealKey(void*) __asm__("_ZN12CCanZtDmX5Wc7DealKeyEv");
extern "C" unsigned int dependency_CCanFordMondeo2013Wc_SendSrcInfo(void*) __asm__(
    "_ZN20CCanFordMondeo2013Wc11SendSrcInfoEv");
extern "C" unsigned int dependency_CCanFordMondeo2013Wc_SendBtInfo(void*) __asm__(
    "_ZN20CCanFordMondeo2013Wc10SendBtInfoEv");
extern "C" unsigned int dependency_CCanFordMondeo2013Wc_SendID3Info(void*) __asm__(
    "_ZN20CCanFordMondeo2013Wc11SendID3InfoEv");
extern "C" void
dependency_CCanFordMondeo2013Wc_SendTime(void*) __asm__("_ZN20CCanFordMondeo2013Wc8SendTimeEv");
extern "C" unsigned int dependency_CCanFordMondeo2013Wc_QueryCarInfo(void*) __asm__(
    "_ZN20CCanFordMondeo2013Wc12QueryCarInfoEv");
extern "C" void
dependency_CCanHondaAccord9Wc_SendTime(void*) __asm__("_ZN18CCanHondaAccord9Wc8SendTimeEv");
extern "C" unsigned int
dependency_CCanBaicHsS6Wc_SendSrcInfo(void*) __asm__("_ZN14CCanBaicHsS6Wc11SendSrcInfoEv");
extern "C" void dependency_CCanBaicHsS6Wc_TimeSet(void*) __asm__("_ZN14CCanBaicHsS6Wc7TimeSetEv");
extern "C" unsigned int
dependency_CCanBaicHsS6Wc_SendID3Info(void*) __asm__("_ZN14CCanBaicHsS6Wc11SendID3InfoEv");
extern "C" void
dependency_CCanProscheOd_SendHostInfo(void*) __asm__("_ZN13CCanProscheOd12SendHostInfoEv");
extern "C" void dependency_CCanProscheOd_TimeSet(void*) __asm__("_ZN13CCanProscheOd7TimeSetEv");
extern "C" void
dependency_CCanProscheOd_SendCompass(void*) __asm__("_ZN13CCanProscheOd11SendCompassEv");
extern "C" void dependency_CCanProscheOd_QueryEPS(void*) __asm__("_ZN13CCanProscheOd8QueryEPSEv");
extern "C" void dependency_CCanBydS6Sr_TimeSet(void*) __asm__("_ZN11CCanBydS6Sr7TimeSetEv");
extern "C" void dependency_CCanBydS6Sr_DealAmp(void*) __asm__("_ZN11CCanBydS6Sr7DealAmpEv");
extern "C" void dependency_CCanSciLz_SendSrcInfo(void*) __asm__("_ZN9CCanSciLz11SendSrcInfoEv");
extern "C" void dependency_CCanLexusLz_QueryEps(void*) __asm__("_ZN11CCanLexusLz8QueryEpsEv");
extern "C" unsigned int
dependency_CCanRw550Wc_SendTime(void*) __asm__("_ZN11CCanRw550Wc8SendTimeEv");
extern "C" void
dependency_CCanLexus_ZMYT_SyncStart(void*) __asm__("_ZN14CCanLexus_ZMYT9SyncStartEv");
extern "C" void dependency_CCanLexus_ZMYT_QueryEps(void*) __asm__("_ZN14CCanLexus_ZMYT8QueryEpsEv");
extern "C" void
dependency_CCanBydS_Od_SendSrcInfo(void*) __asm__("_ZN11CCanBydS_Od11SendSrcInfoEv");
extern "C" void
dependency_CCanBydS_Od_SendPhoneInfo(void*) __asm__("_ZN11CCanBydS_Od13SendPhoneInfoEv");
extern "C" unsigned int
dependency_CCanBencRzc_SendPhoneInfo(void*) __asm__("_ZN11CCanBencRzc13SendPhoneInfoEv");
extern "C" void
dependency_CCanBencRzc_SendHostInfo(void*) __asm__("_ZN11CCanBencRzc12SendHostInfoEv");
extern "C" void
dependency_CCanBencRzc_SendMlHostInfo(void*) __asm__("_ZN11CCanBencRzc14SendMlHostInfoEv");
extern "C" void dependency_CCanBencRzc_TimeSet(void*) __asm__("_ZN11CCanBencRzc7TimeSetEv");
extern "C" void
dependency_CCanBencRzc_DealInfoRzcUser(void*) __asm__("_ZN11CCanBencRzc15DealInfoRzcUserEv");
extern "C" void dependency_CCanBencRzc_QueryEps(void*) __asm__("_ZN11CCanBencRzc8QueryEpsEv");
extern "C" void
dependency_CCanBencRzc_DealCarType(void*) __asm__("_ZN11CCanBencRzc11DealCarTypeEv");
extern "C" unsigned int
dependency_CCanRenaultWc_SendID3Info(void*) __asm__("_ZN13CCanRenaultWc11SendID3InfoEv");
extern "C" unsigned int
dependency_CCanRenaultWc_SendBtInfo(void*) __asm__("_ZN13CCanRenaultWc10SendBtInfoEv");
extern "C" unsigned int
dependency_CCanRenaultWc_SendSrcInfo(void*) __asm__("_ZN13CCanRenaultWc11SendSrcInfoEv");
extern "C" void
dependency_CCanVenuciaM50vWc_CalcKeyCnt(void*) __asm__("_ZN17CCanVenuciaM50vWc10CalcKeyCntEv");
extern "C" unsigned int
dependency_CCanVenuciaM50fWc_SendHostInfo(void*) __asm__("_ZN17CCanVenuciaM50fWc12SendHostInfoEv");
extern "C" unsigned int
dependency_CCanPorsCheLz_SendSrcInfo(void*) __asm__("_ZN13CCanPorsCheLz11SendSrcInfoEv");
extern "C" unsigned int
dependency_CCanPorsCheLz_SendListInfo(void*) __asm__("_ZN13CCanPorsCheLz12SendListInfoEv");
extern "C" void
dependency_CCanPorsCheLz_SendCompass(void*) __asm__("_ZN13CCanPorsCheLz11SendCompassEv");
extern "C" void dependency_CCanPorsCheLz_QueryEPS(void*) __asm__("_ZN13CCanPorsCheLz8QueryEPSEv");
extern "C" void dependency_CCanSenovaOd_SendSRC(void*) __asm__("_ZN12CCanSenovaOd7SendSRCEv");
extern "C" unsigned int
dependency_CCanCcHfDj_SendCompass(void*) __asm__("_ZN10CCanCcHfDj11SendCompassEv");
extern "C" void dependency_CCanCcHfDj_SendTime(void*) __asm__("_ZN10CCanCcHfDj8SendTimeEv");
extern "C" void dependency_CCanBYDS6S7_TimeSet(void*) __asm__("_ZN11CCanBYDS6S77TimeSetEv");
extern "C" unsigned int
dependency_CCanLieBaoWc_SendHostInfo(void*) __asm__("_ZN12CCanLieBaoWc12SendHostInfoEv");
extern "C" unsigned int dependency_CCanZHWc_SendTime(void*) __asm__("_ZN8CCanZHWc8SendTimeEv");
extern "C" void
dependency_CCanChryslerOneHc_SendSRC(void*) __asm__("_ZN17CCanChryslerOneHc7SendSRCEv");
extern "C" unsigned int
dependency_CCanChryslerOneHc_SendAMP(void*) __asm__("_ZN17CCanChryslerOneHc7SendAMPEv");
extern "C" unsigned int
dependency_CCanSeDx7Rzc_SendCompass(void*) __asm__("_ZN12CCanSeDx7Rzc11SendCompassEv");
extern "C" unsigned int
dependency_CCanSeDx7Rzc_SendNaviInfo(void*) __asm__("_ZN12CCanSeDx7Rzc12SendNaviInfoEv");
extern "C" unsigned int
dependency_CCanFordMondeoXfy_SendSrcInfo(void*) __asm__("_ZN17CCanFordMondeoXfy11SendSrcInfoEv");
extern "C" unsigned int
dependency_CCanFordMondeoXfy_SendID3Info(void*) __asm__("_ZN17CCanFordMondeoXfy11SendID3InfoEv");
extern "C" void
dependency_CCanFordMondeoXfy_DealBtSta(void*) __asm__("_ZN17CCanFordMondeoXfy9DealBtStaEv");
extern "C" void dependency_CCanFordMondeoXfy_DealRadioList(void*) __asm__(
    "_ZN17CCanFordMondeoXfy13DealRadioListEv");
extern "C" unsigned int
dependency_CCanChryslerTxb_SendSrc(void*) __asm__("_ZN15CCanChryslerTxb7SendSrcEv");
extern "C" void
dependency_CCanChryslerTxb_SendAmpTimer(void*) __asm__("_ZN15CCanChryslerTxb12SendAmpTimerEv");
extern "C" unsigned int
dependency_CCanRenaulKoleosXfy_SendSrc(void*) __asm__("_ZN19CCanRenaulKoleosXfy7SendSrcEv");
extern "C" unsigned int dependency_CCanRenaulKoleosXfy_SendID3Info(void*) __asm__(
    "_ZN19CCanRenaulKoleosXfy11SendID3InfoEv");
extern "C" unsigned int dependency_CCanRenaulKoleosXfy_SendCarType(void*) __asm__(
    "_ZN19CCanRenaulKoleosXfy11SendCarTypeEv");
extern "C" unsigned int
dependency_CCanNissanXfy_SendSrc(void*) __asm__("_ZN13CCanNissanXfy7SendSrcEv");
extern "C" unsigned int dependency_CCanMgZsWc_SendTime(void*) __asm__("_ZN10CCanMgZsWc8SendTimeEv");
extern "C" void
dependency_CCanFlatRzc_SendCompass(void*) __asm__("_ZN11CCanFlatRzc11SendCompassEv");
extern "C" void dependency_CCanFlatRzc_SendTime(void*) __asm__("_ZN11CCanFlatRzc8SendTimeEv");
extern "C" unsigned int
dependency_CCanFlatRzc_SendSrcInfo(void*) __asm__("_ZN11CCanFlatRzc11SendSrcInfoEv");
extern "C" void dependency_CCanFlatRzc_SendBtInfo(void*) __asm__("_ZN11CCanFlatRzc10SendBtInfoEv");
extern "C" unsigned int
dependency_CCanChanACos1Wc_SendNaviInfo(void*) __asm__("_ZN15CCanChanACos1Wc12SendNaviInfoEv");
extern "C" unsigned int
dependency_CCanChanACos1Wc_SendSrcInfo(void*) __asm__("_ZN15CCanChanACos1Wc11SendSrcInfoEv");
extern "C" unsigned int
dependency_CCanChanACos1Wc_SendID3Info(void*) __asm__("_ZN15CCanChanACos1Wc11SendID3InfoEv");
extern "C" void dependency_CCanVolvoXc60Lz_TimeSet(void*) __asm__("_ZN15CCanVolvoXc60Lz7TimeSetEv");
extern "C" void dependency_CCanDfJyX5Wc_SendTime(void*) __asm__("_ZN12CCanDfJyX5Wc8SendTimeEv");
extern "C" unsigned int
dependency_CCanDfJyX5Wc_SendSrcInfo(void*) __asm__("_ZN12CCanDfJyX5Wc11SendSrcInfoEv");
extern "C" void dependency_CCanAccord8_Xbs_VolSet(void*) __asm__("_ZN15CCanAccord8_Xbs6VolSetEv");
extern "C" void dependency_CCanFiatAllWc_SendTime(void*) __asm__("_ZN13CCanFiatAllWc8SendTimeEv");
extern "C" unsigned int
dependency_CCanFiatAllWc_SendSrcInfo(void*) __asm__("_ZN13CCanFiatAllWc11SendSrcInfoEv");
extern "C" unsigned int
dependency_CCanFiatAllWc_SendID3Info(void*) __asm__("_ZN13CCanFiatAllWc11SendID3InfoEv");
extern "C" void
dependency_CCanMitSubishiRzc_SendSrcInfo(void*) __asm__("_ZN17CCanMitSubishiRzc11SendSrcInfoEv");
extern "C" void
dependency_CCanMitSubishiRzc_SendTimer(void*) __asm__("_ZN17CCanMitSubishiRzc9SendTimerEv");
extern "C" unsigned int
dependency_CCanMitSubishiRzc_SendAmpInfo(void*) __asm__("_ZN17CCanMitSubishiRzc11SendAmpInfoEv");
extern "C" void
dependency_CCanFengshenAX7_Od_CalcKeyCnt(void*) __asm__("_ZN18CCanFengshenAX7_Od10CalcKeyCntEv");
extern "C" void dependency_CCanBydRsw_TimeSet(void*) __asm__("_ZN10CCanBydRsw7TimeSetEv");
extern "C" void dependency_CCanChanAOd_CarTypeSet(void*) __asm__("_ZN11CCanChanAOd10CarTypeSetEv");
extern "C" void dependency_CCanAccord_Bnr_SendTime(void*) __asm__("_ZN14CCanAccord_Bnr8SendTimeEv");
extern "C" void
dependency_CCanAccord_Bnr_SendHostInfo(void*) __asm__("_ZN14CCanAccord_Bnr12SendHostInfoEv");
extern "C" void dependency_CCanAccord_Bnr_QueryEPS(void*) __asm__("_ZN14CCanAccord_Bnr8QueryEPSEv");
extern "C" unsigned int
dependency_CCanAlfaRomeo_SendSRC(void*) __asm__("_ZN13CCanAlfaRomeo7SendSRCEv");
extern "C" void dependency_CCanRenaulBg_SendHost(void*) __asm__("_ZN12CCanRenaulBg8SendHostEv");
extern "C" void dependency_CCanMzdHc_SendSrcInfo(void*) __asm__("_ZN9CCanMzdHc11SendSrcInfoEv");
extern "C" void dependency_CCanMzdHc_SendPhoneInfo(void*) __asm__("_ZN9CCanMzdHc13SendPhoneInfoEv");
extern "C" void dependency_CCanMzdHc_SendAmpInfo(void*) __asm__("_ZN9CCanMzdHc11SendAmpInfoEv");
extern "C" void dependency_CCanMzdHc_SendCarType(void*) __asm__("_ZN9CCanMzdHc11SendCarTypeEv");
extern "C" void dependency_CCanBMW_LZ_SendSrc(void*) __asm__("_ZN10CCanBMW_LZ7SendSrcEv");
extern "C" void dependency_CCanLandWind_OD_TimeSet(void*) __asm__("_ZN15CCanLandWind_OD7TimeSetEv");
extern "C" void
dependency_CCanLexusH_ZMYT_CalcKeyCnt(void*) __asm__("_ZN15CCanLexusH_ZMYT10CalcKeyCntEv");
extern "C" void
dependency_CCanLexusH_ZMYT_SyncStart(void*) __asm__("_ZN15CCanLexusH_ZMYT9SyncStartEv");
extern "C" void
dependency_CCanLexusH_ZMYT_QueryEps(void*) __asm__("_ZN15CCanLexusH_ZMYT8QueryEpsEv");
extern "C" void
dependency_CCanLexusH_ZMYT_SyncQuery(void*) __asm__("_ZN15CCanLexusH_ZMYT9SyncQueryEv");
extern "C" void dependency_CCanBmw2_Lz_DealHost(void*) __asm__("_ZN11CCanBmw2_Lz8DealHostEv");
extern "C" unsigned int dependency_CCanTaTaWc_SendTime(void*) __asm__("_ZN10CCanTaTaWc8SendTimeEv");
extern "C" void dependency_CCanEhs3T3_TimeSet(void*) __asm__("_ZN10CCanEhs3T37TimeSetEv");
extern "C" void dependency_CCan_Iveco_Rzc_SendSRC(void*) __asm__("_ZN14CCan_Iveco_Rzc7SendSRCEv");
extern "C" void dependency_CCan_Iveco_Rzc_SendTime(void*) __asm__("_ZN14CCan_Iveco_Rzc8SendTimeEv");
extern "C" unsigned int
dependency_CCanPsaScrRzc_SendSrc(void*) __asm__("_ZN13CCanPsaScrRzc7SendSrcEv");
extern "C" unsigned int
dependency_CCanSubuarXp_SendSrc(void*) __asm__("_ZN12CCanSubuarXp7SendSrcEv");
extern "C" unsigned int
dependency_CCanSubuarXp_SendID3Info(void*) __asm__("_ZN12CCanSubuarXp11SendID3InfoEv");
extern "C" void
dependency_CCanSubuarXp_SendPhoneNo(void*) __asm__("_ZN12CCanSubuarXp11SendPhoneNoEv");
extern "C" unsigned int
dependency_CCanSubuarXp_SendCompass(void*) __asm__("_ZN12CCanSubuarXp11SendCompassEv");
extern "C" void dependency_CCanSubuarXp_TimeSet(void*) __asm__("_ZN12CCanSubuarXp7TimeSetEv");
extern "C" void dependency_CCanSubuarXp_QueryEPS(void*) __asm__("_ZN12CCanSubuarXp8QueryEPSEv");
extern "C" void dependency_CCanHondaDARzc_QueryEPS(void*) __asm__("_ZN14CCanHondaDARzc8QueryEPSEv");
extern "C" void dependency_CCanHondaDARzc_SendTime(void*) __asm__("_ZN14CCanHondaDARzc8SendTimeEv");
extern "C" unsigned int
dependency_CCanHondaDARzc_SendSRC(void*) __asm__("_ZN14CCanHondaDARzc7SendSRCEv");
extern "C" unsigned int
dependency_CCanHondaDARzc_SendID3Info(void*) __asm__("_ZN14CCanHondaDARzc11SendID3InfoEv");
extern "C" unsigned int
dependency_CCanHondaDARzc_SendNaviInfo(void*) __asm__("_ZN14CCanHondaDARzc12SendNaviInfoEv");
extern "C" void
dependency_CCanHondaDARzc_DealInfoRzcUser(void*) __asm__("_ZN14CCanHondaDARzc15DealInfoRzcUserEv");
extern "C" void
dependency_CCanHondaDARzc_SendCompass(void*) __asm__("_ZN14CCanHondaDARzc11SendCompassEv");
extern "C" void
dependency_CCanHondaDARzc_SendCarType(void*) __asm__("_ZN14CCanHondaDARzc11SendCarTypeEv");
extern "C" void
dependency_CCanLandRoverZmyt_CalcKeyCnt(void*) __asm__("_ZN17CCanLandRoverZmyt10CalcKeyCntEv");
extern "C" void
dependency_CCanLandRoverZmyt_QueryEps(void*) __asm__("_ZN17CCanLandRoverZmyt8QueryEpsEv");
extern "C" void
dependency_CCanLandRoverZmyt_SyncStart(void*) __asm__("_ZN17CCanLandRoverZmyt9SyncStartEv");
extern "C" void
dependency_CCanAudiRzc_SendHostInfo(void*) __asm__("_ZN11CCanAudiRzc12SendHostInfoEv");
extern "C" unsigned int
dependency_CCanAudiRzc_SendPhoneInfo(void*) __asm__("_ZN11CCanAudiRzc13SendPhoneInfoEv");
extern "C" void
dependency_CCanAudiRzc_DealCarType(void*) __asm__("_ZN11CCanAudiRzc11DealCarTypeEv");
extern "C" void dependency_CCan_Iveco2_Rzc_SendSRC(void*) __asm__("_ZN15CCan_Iveco2_Rzc7SendSRCEv");
extern "C" void
dependency_CCan_Iveco2_Rzc_SendSRC2(void*) __asm__("_ZN15CCan_Iveco2_Rzc8SendSRC2Ev");
extern "C" void
dependency_CCanGmExcelleWc_CalcKeyCnt(void*) __asm__("_ZN15CCanGmExcelleWc10CalcKeyCntEv");
extern "C" void
dependency_CCanAudiWithCd_Lz_CalcKeyCnt(void*) __asm__("_ZN17CCanAudiWithCd_Lz10CalcKeyCntEv");
extern "C" void
dependency_CCanAudiWithCd_Lz_SyncStart(void*) __asm__("_ZN17CCanAudiWithCd_Lz9SyncStartEv");
extern "C" void dependency_CCanT3Fl_SendTimeInfo(void*) __asm__("_ZN8CCanT3Fl12SendTimeInfoEv");
extern "C" void
dependency_CCanGmEnclaveWc_CalcKeyCnt(void*) __asm__("_ZN15CCanGmEnclaveWc10CalcKeyCntEv");
extern "C" unsigned int
dependency_CCanGmEnclaveWc_SendSrcInfo(void*) __asm__("_ZN15CCanGmEnclaveWc11SendSrcInfoEv");
extern "C" void
dependency_CCanCheryTiggoXp_TimeSet(void*) __asm__("_ZN16CCanCheryTiggoXp7TimeSetEv");
extern "C" unsigned int
dependency_CCanCheryTiggoXp_SendSRC(void*) __asm__("_ZN16CCanCheryTiggoXp7SendSRCEv");
extern "C" void
dependency_CCanCheryTiggoXp_SendVolInfo(void*) __asm__("_ZN16CCanCheryTiggoXp11SendVolInfoEv");
extern "C" void
dependency_CCanCheryTiggoXp_QueryEPS(void*) __asm__("_ZN16CCanCheryTiggoXp8QueryEPSEv");
extern "C" void
dependency_CCanAudiWithCdXbs_SyncStart(void*) __asm__("_ZN17CCanAudiWithCdXbs9SyncStartEv");
extern "C" void
dependency_CCanAudiWithCdXbs_SyncQuery(void*) __asm__("_ZN17CCanAudiWithCdXbs9SyncQueryEv");
extern "C" unsigned int dependency_CCanMitSubishiOutLanderWc_SendHostInfo(void*) __asm__(
    "_ZN25CCanMitSubishiOutLanderWc12SendHostInfoEv");
extern "C" unsigned int dependency_CCanMitSubishiOutLanderWc_SendID3Info(void*) __asm__(
    "_ZN25CCanMitSubishiOutLanderWc11SendID3InfoEv");
extern "C" void dependency_CCanMitSubishiOutLanderWc_TimeSet(void*) __asm__(
    "_ZN25CCanMitSubishiOutLanderWc7TimeSetEv");
extern "C" unsigned int
dependency_CCanVolvoRzc_SendSrcInfo(void*) __asm__("_ZN12CCanVolvoRzc11SendSrcInfoEv");
extern "C" unsigned int
dependency_CCanRenaulKoleosBaogu_SendSrc(void*) __asm__("_ZN21CCanRenaulKoleosBaogu7SendSrcEv");
extern "C" unsigned int dependency_CCanRenaulKoleosBaogu_SendID3Info(void*) __asm__(
    "_ZN21CCanRenaulKoleosBaogu11SendID3InfoEv");
extern "C" void
dependency_CCanRenaulKoleosBaogu_QueryEPS(void*) __asm__("_ZN21CCanRenaulKoleosBaogu8QueryEPSEv");
extern "C" void dependency_CCanTaTaLz_SendTime(void*) __asm__("_ZN10CCanTaTaLz8SendTimeEv");
extern "C" void
dependency_CCanBmwRzc_SendHostInfo(void*) __asm__("_ZN10CCanBmwRzc12SendHostInfoEv");
extern "C" unsigned int
dependency_CCanBmwRzc_SendPhoneInfo(void*) __asm__("_ZN10CCanBmwRzc13SendPhoneInfoEv");
extern "C" void dependency_CCanBmwRzc_TimeSet(void*) __asm__("_ZN10CCanBmwRzc7TimeSetEv");
extern "C" void dependency_CCanBmwRzc_DealCarType(void*) __asm__("_ZN10CCanBmwRzc11DealCarTypeEv");
extern "C" void
dependency_CCanInfinitiWc_CalcKeyCnt(void*) __asm__("_ZN14CCanInfinitiWc10CalcKeyCntEv");
extern "C" unsigned int
dependency_CCanInfinitiWc_SendSrcInfo(void*) __asm__("_ZN14CCanInfinitiWc11SendSrcInfoEv");
extern "C" void
dependency_CCanSubuarRzc_SendHostInfo(void*) __asm__("_ZN13CCanSubuarRzc12SendHostInfoEv");
extern "C" void
dependency_CCanSubuarRzc_SendPhoneNo(void*) __asm__("_ZN13CCanSubuarRzc11SendPhoneNoEv");
extern "C" unsigned int
dependency_CCanSubuarRzc_SendID3Info(void*) __asm__("_ZN13CCanSubuarRzc11SendID3InfoEv");
extern "C" unsigned int
dependency_CCanSubuarRzc_SendCompass(void*) __asm__("_ZN13CCanSubuarRzc11SendCompassEv");
extern "C" void dependency_CCanAcuraOd_DealKey(void*) __asm__("_ZN11CCanAcuraOd7DealKeyEv");
extern "C" unsigned int
dependency_CCanSaicAllWc_SendTime(void*) __asm__("_ZN13CCanSaicAllWc8SendTimeEv");
extern "C" unsigned int
dependency_CCanSaicAllWc_SendNaviInfo(void*) __asm__("_ZN13CCanSaicAllWc12SendNaviInfoEv");
extern "C" void dependency_CCanMzdTs_DealInfoUser(void*) __asm__("_ZN9CCanMzdTs12DealInfoUserEv");
extern "C" void dependency_CCanMzdTs_SyncStart(void*) __asm__("_ZN9CCanMzdTs9SyncStartEv");
extern "C" void dependency_CCanTeanaOld5Xc_DealVol(void*) __asm__("_ZN15CCanTeanaOld5Xc7DealVolEv");
extern "C" unsigned int
dependency_CCanChryslerCnbt_SendID3Info(void*) __asm__("_ZN16CCanChryslerCnbt11SendID3InfoEv");
extern "C" unsigned int
dependency_CCanChryslerCnbt_SendNaviInfo(void*) __asm__("_ZN16CCanChryslerCnbt12SendNaviInfoEv");
extern "C" unsigned int dependency_CCanChryslerCnbt_SendNaviNameInfo(void*) __asm__(
    "_ZN16CCanChryslerCnbt16SendNaviNameInfoEv");
extern "C" unsigned int
dependency_CCanChryslerCnbt_SendSrc(void*) __asm__("_ZN16CCanChryslerCnbt7SendSrcEv");
extern "C" void dependency_CCanFordXc_SendTime(void*) __asm__("_ZN10CCanFordXc8SendTimeEv");
extern "C" void dependency_CCanFordXc_SendCompass(void*) __asm__("_ZN10CCanFordXc11SendCompassEv");
extern "C" void dependency_CCanNeZaFl_CalcKeyCnt(void*) __asm__("_ZN10CCanNeZaFl10CalcKeyCntEv");
extern "C" unsigned int
dependency_CCanLexushLz_DealAvmInfo(void*) __asm__("_ZN12CCanLexushLz11DealAvmInfoEv");
extern "C" void
dependency_CCanLexushLz_CalcKeyCnt(void*) __asm__("_ZN12CCanLexushLz10CalcKeyCntEv");
extern "C" void dependency_CCanLexushLz_QueryEps(void*) __asm__("_ZN12CCanLexushLz8QueryEpsEv");
extern "C" unsigned int
dependency_CCanOpelWc_SendHostInfo(void*) __asm__("_ZN10CCanOpelWc12SendHostInfoEv");
extern "C" void
dependency_CCanToyotaXfy_SendSrcInfo(void*) __asm__("_ZN13CCanToyotaXfy11SendSrcInfoEv");
extern "C" void dependency_CCanToyotaXfy_Timer(void*) __asm__("_ZN13CCanToyotaXfy5TimerEv");
extern "C" void
dependency_CCanLuxgen_Rzc_DealInfoRzcUser(void*) __asm__("_ZN14CCanLuxgen_Rzc15DealInfoRzcUserEv");
extern "C" void dependency_CCanBenzLht_CalcKeyCnt(void*) __asm__("_ZN11CCanBenzLht10CalcKeyCntEv");
extern "C" void
dependency_CCanLandRover_Lz_SendSrc(void*) __asm__("_ZN16CCanLandRover_Lz7SendSrcEv");
extern "C" void dependency_CCanFreemontXc_SendTime(void*) __asm__("_ZN14CCanFreemontXc8SendTimeEv");
extern "C" void
dependency_CCanFreemontXc_SendCompass(void*) __asm__("_ZN14CCanFreemontXc11SendCompassEv");
extern "C" void dependency_CCanFreemontXc_SendSrc(void*) __asm__("_ZN14CCanFreemontXc7SendSrcEv");
extern "C" void dependency_CCanBwmMiniLz_SendTime(void*) __asm__("_ZN13CCanBwmMiniLz8SendTimeEv");
extern "C" void dependency_CCanBwmMiniLz_QueryEps(void*) __asm__("_ZN13CCanBwmMiniLz8QueryEpsEv");
extern "C" unsigned int
dependency_CCanToyotaXc_SendCompass(void*) __asm__("_ZN12CCanToyotaXc11SendCompassEv");
extern "C" void dependency_CCanToyotaXc_BtSend(void*) __asm__("_ZN12CCanToyotaXc6BtSendEv");
extern "C" void dependency_CCanToyotaXc_VolSend(void*) __asm__("_ZN12CCanToyotaXc7VolSendEv");
extern "C" void dependency_CCanJaguarLz_QueryEps(void*) __asm__("_ZN12CCanJaguarLz8QueryEpsEv");
extern "C" unsigned int dependency_CCanUazWc_SendTime(void*) __asm__("_ZN9CCanUazWc8SendTimeEv");
extern "C" void
dependency_CCanCadillacEscaladeOd_QueryEps(void*) __asm__("_ZN22CCanCadillacEscaladeOd8QueryEpsEv");
extern "C" void dependency_CCan_CCPoer_Lz_QueryEps(void*) __asm__("_ZN14CCan_CCPoer_Lz8QueryEpsEv");
extern "C" void dependency_CCanBmwMiniOd_QueryEPS(void*) __asm__("_ZN13CCanBmwMiniOd8QueryEPSEv");
extern "C" void dependency_CCanBusESSE_SendSrc(void*) __asm__("_ZN11CCanBusESSE7SendSrcEv");
extern "C" void dependency_CCanJaguar2Lz_SendSrc(void*) __asm__("_ZN13CCanJaguar2Lz7SendSrcEv");
extern "C" void dependency_CCanJaguar2Lz_QueryEps(void*) __asm__("_ZN13CCanJaguar2Lz8QueryEpsEv");
extern "C" void
dependency_CCanToyotaRdw_SendSrcInfo(void*) __asm__("_ZN13CCanToyotaRdw11SendSrcInfoEv");
extern "C" unsigned int
dependency_CCanToyotaRdw_SendCompass(void*) __asm__("_ZN13CCanToyotaRdw11SendCompassEv");
extern "C" void
dependency_CCanToyotaRdw_DealInfoUser(void*) __asm__("_ZN13CCanToyotaRdw12DealInfoUserEv");
extern "C" void dependency_CCanToyotaRdw_QueryEps(void*) __asm__("_ZN13CCanToyotaRdw8QueryEpsEv");
extern "C" void dependency_CCanToyotaRdw_Timer(void*) __asm__("_ZN13CCanToyotaRdw5TimerEv");
extern "C" void
dependency_CCan_SGMW_Fl_DealHeartBeat(void*) __asm__("_ZN12CCan_SGMW_Fl13DealHeartBeatEv");
extern "C" void
dependency_CCanFiatDj_DealInfoRzcUser(void*) __asm__("_ZN10CCanFiatDj15DealInfoRzcUserEv");
extern "C" void dependency_CCanFiatDj_QueryEps(void*) __asm__("_ZN10CCanFiatDj8QueryEpsEv");
extern "C" void
dependency_CCanToyotaPriusLz_QueryEps(void*) __asm__("_ZN17CCanToyotaPriusLz8QueryEpsEv");
extern "C" void dependency_CCanHondaSpiriorLz_DealInfoUser(void*) __asm__(
    "_ZN18CCanHondaSpiriorLz12DealInfoUserEv");
extern "C" void
dependency_CCanHondaSpiriorLz_SendVolInfo(void*) __asm__("_ZN18CCanHondaSpiriorLz11SendVolInfoEv");
extern "C" void
dependency_CCanHondaSpiriorLz_SendSrcInfo(void*) __asm__("_ZN18CCanHondaSpiriorLz11SendSrcInfoEv");
extern "C" void
dependency_CCanHondaSpiriorLz_QueryEPS(void*) __asm__("_ZN18CCanHondaSpiriorLz8QueryEPSEv");
extern "C" void dependency_CCanToyotaBnr_AmpSend(void*) __asm__("_ZN13CCanToyotaBnr7AmpSendEv");
extern "C" void dependency_CCanToyotaBnr_QueryEPS(void*) __asm__("_ZN13CCanToyotaBnr8QueryEPSEv");
extern "C" void
dependency_CCanToyotaBnr_SendConfigData(void*) __asm__("_ZN13CCanToyotaBnr14SendConfigDataEv");
extern "C" void dependency_CCanLandRover_Rzc_DealInfoRzcUser(void*) __asm__(
    "_ZN17CCanLandRover_Rzc15DealInfoRzcUserEv");
extern "C" void
dependency_CCanLandRover_Rzc_TimeSet(void*) __asm__("_ZN17CCanLandRover_Rzc7TimeSetEv");
extern "C" void
dependency_CCanLandRover_Rzc_QueryEPS(void*) __asm__("_ZN17CCanLandRover_Rzc8QueryEPSEv");
extern "C" void
dependency_CCanFordTransitOd_CalcKeyCnt(void*) __asm__("_ZN17CCanFordTransitOd10CalcKeyCntEv");
extern "C" void
dependency_CCanFordTransitOd_TimeSet(void*) __asm__("_ZN17CCanFordTransitOd7TimeSetEv");
extern "C" void dependency_CCanAudiXp_SendVolInfo(void*) __asm__("_ZN10CCanAudiXp11SendVolInfoEv");
extern "C" void
dependency_CCanAudiXp_SendHostInfo(void*) __asm__("_ZN10CCanAudiXp12SendHostInfoEv");
extern "C" void dependency_CCanFordRp3Xp_SendTime(void*) __asm__("_ZN13CCanFordRp3Xp8SendTimeEv");
extern "C" void
dependency_CCanFordRp3Xp_SendHostInfo(void*) __asm__("_ZN13CCanFordRp3Xp12SendHostInfoEv");
extern "C" void
dependency_CCanFordRp3Xp_SendCompass(void*) __asm__("_ZN13CCanFordRp3Xp11SendCompassEv");
extern "C" unsigned int
dependency_CCanFordRp3Xp_SendPhoneInfo(void*) __asm__("_ZN13CCanFordRp3Xp13SendPhoneInfoEv");
extern "C" unsigned int
dependency_CCanFordRp3Xp_SendID3Info(void*) __asm__("_ZN13CCanFordRp3Xp11SendID3InfoEv");
extern "C" void dependency_CCanFordRp3Xp_QueryEPS(void*) __asm__("_ZN13CCanFordRp3Xp8QueryEPSEv");
extern "C" void dependency_CCanJnzq24VTS_TimeSet(void*) __asm__("_ZN13CCanJnzq24VTS7TimeSetEv");
extern "C" void
dependency_CCanHondaAccord9Dj_CalcKeyCnt(void*) __asm__("_ZN18CCanHondaAccord9Dj10CalcKeyCntEv");
extern "C" void
dependency_CCanHondaAccord9Dj_QueryEPS(void*) __asm__("_ZN18CCanHondaAccord9Dj8QueryEPSEv");
extern "C" void dependency_CCanLandRoverFreelander_Lz_QueryEps(void*) __asm__(
    "_ZN26CCanLandRoverFreelander_Lz8QueryEpsEv");
extern "C" void
dependency_CCanSubaruForesterXbs_SendVol(void*) __asm__("_ZN21CCanSubaruForesterXbs7SendVolEv");
extern "C" void dependency_CCanSubaruForesterXbs_SendHostInfo(void*) __asm__(
    "_ZN21CCanSubaruForesterXbs12SendHostInfoEv");
extern "C" unsigned int dependency_CCanSubaruForesterXbs_SendID3Info(void*) __asm__(
    "_ZN21CCanSubaruForesterXbs11SendID3InfoEv");
extern "C" void
dependency_CCanToyotaAlphaTy_QueryVer(void*) __asm__("_ZN17CCanToyotaAlphaTy8QueryVerEv");
extern "C" void
dependency_CCanToyotaAlphaTy_QueryOutTemp(void*) __asm__("_ZN17CCanToyotaAlphaTy12QueryOutTempEv");
extern "C" void
dependency_CCanToyotaAlphaTy_QueryEps(void*) __asm__("_ZN17CCanToyotaAlphaTy8QueryEpsEv");
extern "C" void dependency_CCanAudi2Lz_SendSrc(void*) __asm__("_ZN11CCanAudi2Lz7SendSrcEv");
extern "C" void dependency_CCanAudi2Lz_QueryEps(void*) __asm__("_ZN11CCanAudi2Lz8QueryEpsEv");
extern "C" void
dependency_CCanMaserati13_19Lz_SendSrc(void*) __asm__("_ZN19CCanMaserati13_19Lz7SendSrcEv");
extern "C" void
dependency_CCanMaserati13_19Lz_TimeSet(void*) __asm__("_ZN19CCanMaserati13_19Lz7TimeSetEv");
extern "C" void
dependency_CCanMaserati13_19Lz_QueryEps(void*) __asm__("_ZN19CCanMaserati13_19Lz8QueryEpsEv");
extern "C" void dependency_CCanMaserati13_19Lz_SendCompass(void*) __asm__(
    "_ZN19CCanMaserati13_19Lz11SendCompassEv");
extern "C" void
dependency_CCanMaserati04_12Lz_SendSrc(void*) __asm__("_ZN19CCanMaserati04_12Lz7SendSrcEv");
extern "C" void
dependency_CCanMaserati04_12Lz_TimeSet(void*) __asm__("_ZN19CCanMaserati04_12Lz7TimeSetEv");
extern "C" void
dependency_CCanMaserati04_12Lz_QueryEps(void*) __asm__("_ZN19CCanMaserati04_12Lz8QueryEpsEv");
extern "C" void
dependency_CCanBenzVitoLz_SendSrcInfo(void*) __asm__("_ZN14CCanBenzVitoLz11SendSrcInfoEv");
extern "C" void
dependency_CCanBenzVitoLz_SendPhoneInfo(void*) __asm__("_ZN14CCanBenzVitoLz13SendPhoneInfoEv");
extern "C" void dependency_CCanBenzVitoLz_DealTime(void*) __asm__("_ZN14CCanBenzVitoLz8DealTimeEv");
extern "C" void dependency_CCanBenzVitoLz_QueryEps(void*) __asm__("_ZN14CCanBenzVitoLz8QueryEpsEv");
extern "C" void
dependency_CCanBenzVitoMrw_QueryVer(void*) __asm__("_ZN15CCanBenzVitoMrw8QueryVerEv");
extern "C" void
dependency_CCanBenzVitoMrw_QueryEps(void*) __asm__("_ZN15CCanBenzVitoMrw8QueryEpsEv");
extern "C" void dependency_CCanToyotaMrw_TimeSet(void*) __asm__("_ZN13CCanToyotaMrw7TimeSetEv");
extern "C" void dependency_CCanToyotaMrw_QueryVer(void*) __asm__("_ZN13CCanToyotaMrw8QueryVerEv");
extern "C" void dependency_CCanToyotaMrw_QueryEps(void*) __asm__("_ZN13CCanToyotaMrw8QueryEpsEv");
extern "C" void
dependency_CCanBenzSpinterMrw_QueryVer(void*) __asm__("_ZN18CCanBenzSpinterMrw8QueryVerEv");
extern "C" void
dependency_CCanBenzSpinterMrw_QueryEps(void*) __asm__("_ZN18CCanBenzSpinterMrw8QueryEpsEv");
extern "C" void dependency_CCanGeelyBoyOd_QueryEps(void*) __asm__("_ZN14CCanGeelyBoyOd8QueryEpsEv");
extern "C" unsigned int
dependency_CCanBaicEleOd_SendPhoneInfo(void*) __asm__("_ZN13CCanBaicEleOd13SendPhoneInfoEv");
extern "C" void
dependency_CCanBaicEleOd_SendHostInfo(void*) __asm__("_ZN13CCanBaicEleOd12SendHostInfoEv");
extern "C" void dependency_CCanBaicEleOd_TimeSet(void*) __asm__("_ZN13CCanBaicEleOd7TimeSetEv");
extern "C" void
dependency_CCanBaicEleOd_DealCarType(void*) __asm__("_ZN13CCanBaicEleOd11DealCarTypeEv");
extern "C" void dependency_CCanLincolnOd_SendTime(void*) __asm__("_ZN13CCanLincolnOd8SendTimeEv");
extern "C" void
dependency_CCanLincolnOd_SendCompass(void*) __asm__("_ZN13CCanLincolnOd11SendCompassEv");
extern "C" void
dependency_CCanOpelOldXp_SendHostInfo(void*) __asm__("_ZN13CCanOpelOldXp12SendHostInfoEv");
extern "C" unsigned int
dependency_CCanSailSky32Ts_SendSrcInfo(void*) __asm__("_ZN15CCanSailSky32Ts11SendSrcInfoEv");
extern "C" void dependency_CCanSailSky32Ts_TimeSet(void*) __asm__("_ZN15CCanSailSky32Ts7TimeSetEv");
extern "C" void dependency_CCanPorscheMrw_TimeSet(void*) __asm__("_ZN14CCanPorscheMrw7TimeSetEv");
extern "C" unsigned int
dependency_CCanPorscheMrw_SendListInfo(void*) __asm__("_ZN14CCanPorscheMrw12SendListInfoEv");
extern "C" unsigned int
dependency_CCanPorscheMrw_SendSrcInfo(void*) __asm__("_ZN14CCanPorscheMrw11SendSrcInfoEv");
extern "C" void
dependency_CCanPorscheMrw_SendCompass(void*) __asm__("_ZN14CCanPorscheMrw11SendCompassEv");
extern "C" void dependency_CCanPorscheMrw_QueryVer(void*) __asm__("_ZN14CCanPorscheMrw8QueryVerEv");
extern "C" void
dependency_CCanPorscheMrw_QueryOutTemp(void*) __asm__("_ZN14CCanPorscheMrw12QueryOutTempEv");
extern "C" void dependency_CCanPorscheMrw_QueryEps(void*) __asm__("_ZN14CCanPorscheMrw8QueryEpsEv");
extern "C" void
dependency_CCanNissanBy_DealCarType(void*) __asm__("_ZN12CCanNissanBy11DealCarTypeEv");
extern "C" void dependency_CCanNissanBy_QueryEps(void*) __asm__("_ZN12CCanNissanBy8QueryEpsEv");
extern "C" void dependency_CCanToyotaLandCruiserLz_QueryEps(void*) __asm__(
    "_ZN23CCanToyotaLandCruiserLz8QueryEpsEv");
extern "C" void
dependency_CCanJnzqStcTS_DealCarType(void*) __asm__("_ZN13CCanJnzqStcTS11DealCarTypeEv");
extern "C" void
dependency_CCanNissanPatrolMrw_QueryVer(void*) __asm__("_ZN19CCanNissanPatrolMrw8QueryVerEv");
extern "C" void
dependency_CCanFordMustangLz_SendCompass(void*) __asm__("_ZN17CCanFordMustangLz11SendCompassEv");
extern "C" void
dependency_CCanFordMustangLz_Query(void*, unsigned char,
                                   unsigned char) __asm__("_ZN17CCanFordMustangLz5QueryEhh");
extern "C" void
dependency_CCanFordMustangLz_QueryEPS(void*) __asm__("_ZN17CCanFordMustangLz8QueryEPSEv");
extern "C" void dependency_CCanDayunTS_CalcKeyCnt(void*) __asm__("_ZN11CCanDayunTS10CalcKeyCntEv");
extern "C" void
dependency_CCanDayunTS_SendSrcInfo(void*) __asm__("_ZN11CCanDayunTS11SendSrcInfoEv");
extern "C" void dependency_CCan_BaicQd_Fl_TimeSet(void*) __asm__("_ZN14CCan_BaicQd_Fl7TimeSetEv");
extern "C" void dependency_CCan_BaicQd_Fl_QueryEps(void*) __asm__("_ZN14CCan_BaicQd_Fl8QueryEpsEv");
extern "C" void
dependency_CCan_BaicQd_Fl_DealQuery(void*) __asm__("_ZN14CCan_BaicQd_Fl9DealQueryEv");
extern "C" void dependency_CCanAlfaRomeoLz_SendSrc(void*) __asm__("_ZN15CCanAlfaRomeoLz7SendSrcEv");
extern "C" void
dependency_CCanAlfaRomeoLz_QueryEps(void*) __asm__("_ZN15CCanAlfaRomeoLz8QueryEpsEv");
extern "C" void
dependency_CCanBaicYxX5Ts_CalcKeyCnt(void*) __asm__("_ZN14CCanBaicYxX5Ts10CalcKeyCntEv");
extern "C" void dependency_CCanBaicYxX5Ts_TimeSet(void*) __asm__("_ZN14CCanBaicYxX5Ts7TimeSetEv");
extern "C" void dependency_CCanBaicYxX5Ts_QueryEps(void*) __asm__("_ZN14CCanBaicYxX5Ts8QueryEpsEv");
extern "C" void
dependency_CCanNissanInfiniti2Lz_QueryEPS(void*) __asm__("_ZN21CCanNissanInfiniti2Lz8QueryEPSEv");
extern "C" void
dependency_CCanSLOutLanderYs_QueryEps(void*) __asm__("_ZN17CCanSLOutLanderYs8QueryEpsEv");
extern "C" unsigned int
dependency_CCanLandRover2Lz_DealAvmInfo(void*) __asm__("_ZN16CCanLandRover2Lz11DealAvmInfoEv");
extern "C" void
dependency_CCanLandRover2Lz_CalcKeyCnt(void*) __asm__("_ZN16CCanLandRover2Lz10CalcKeyCntEv");
extern "C" void
dependency_CCanLandRover2Lz_QueryEps(void*) __asm__("_ZN16CCanLandRover2Lz8QueryEpsEv");
extern "C" void
dependency_CCanToyotaTs_CalcKeyCnt(void*) __asm__("_ZN12CCanToyotaTs10CalcKeyCntEv");
extern "C" unsigned int
dependency_CCanToyotaTs_SendID3Info(void*) __asm__("_ZN12CCanToyotaTs11SendID3InfoEv");
extern "C" unsigned int
dependency_CCanToyotaTs_SendSrcInfo(void*) __asm__("_ZN12CCanToyotaTs11SendSrcInfoEv");
extern "C" unsigned int
dependency_CCanToyotaTs_SendCompass(void*) __asm__("_ZN12CCanToyotaTs11SendCompassEv");
extern "C" void
dependency_CCanToyotaTs_SendVolInfo(void*) __asm__("_ZN12CCanToyotaTs11SendVolInfoEv");
extern "C" void dependency_CCanToyotaTs_TimeSet(void*) __asm__("_ZN12CCanToyotaTs7TimeSetEv");
extern "C" void dependency_CCanToyotaTs_QueryEps(void*) __asm__("_ZN12CCanToyotaTs8QueryEpsEv");
extern "C" void dependency_CCanToyotaTs_Timer(void*) __asm__("_ZN12CCanToyotaTs5TimerEv");
extern "C" void dependency_CCanDfXnyOd_SendTime(void*) __asm__("_ZN11CCanDfXnyOd8SendTimeEv");
extern "C" void dependency_CCanMahinddaRzc_TimeSet(void*) __asm__("_ZN15CCanMahinddaRzc7TimeSetEv");
extern "C" unsigned int
dependency_CCanAudiWc_SendSrcInfo(void*) __asm__("_ZN10CCanAudiWc11SendSrcInfoEv");
extern "C" void
dependency_CCanNissanTeanaLz_QueryEPS(void*) __asm__("_ZN17CCanNissanTeanaLz8QueryEPSEv");
extern "C" void dependency_CCanCayenneTd_SendSRC(void*) __asm__("_ZN13CCanCayenneTd7SendSRCEv");
extern "C" void
dependency_CCanHondaCivicLz_SendSrc(void*) __asm__("_ZN16CCanHondaCivicLz7SendSrcEv");
extern "C" void
dependency_CCanHondaCivicLz_SendTime(void*) __asm__("_ZN16CCanHondaCivicLz8SendTimeEv");
extern "C" void
dependency_CCanHondaCivicLz_QueryEps(void*) __asm__("_ZN16CCanHondaCivicLz8QueryEpsEv");
extern "C" void dependency_CCan_Naveco_Ts_SendSRC(void*) __asm__("_ZN14CCan_Naveco_Ts7SendSRCEv");
extern "C" void dependency_CCan_Naveco_Ts_QueryEps(void*) __asm__("_ZN14CCan_Naveco_Ts8QueryEpsEv");
extern "C" void dependency_CCan_Naveco_Ts_Timer(void*) __asm__("_ZN14CCan_Naveco_Ts5TimerEv");
extern "C" void dependency_CCan_Naveco_Ts_SendTime(void*) __asm__("_ZN14CCan_Naveco_Ts8SendTimeEv");
extern "C" void
dependency_CCanToyotaTd_DealLightUser(void*) __asm__("_ZN12CCanToyotaTd13DealLightUserEv");
extern "C" void dependency_CCanToyotaTd_QueryEPS(void*) __asm__("_ZN12CCanToyotaTd8QueryEPSEv");
extern "C" void
dependency_CCanToyotaTd_SendSrcInfo(void*) __asm__("_ZN12CCanToyotaTd11SendSrcInfoEv");
extern "C" void dependency_CCanToyotaTd_TimeSet(void*) __asm__("_ZN12CCanToyotaTd7TimeSetEv");
extern "C" void
dependency_CCanInfinitiRzc_DealCarType(void*) __asm__("_ZN15CCanInfinitiRzc11DealCarTypeEv");
extern "C" void
dependency_CCanInfinitiRzc_QueryEps(void*) __asm__("_ZN15CCanInfinitiRzc8QueryEpsEv");
extern "C" void
dependency_CCan_Zlzk_Yjy01_Ts_Timer(void*) __asm__("_ZN18CCan_Zlzk_Yjy01_Ts5TimerEv");
extern "C" void dependency_CCanZxAutoOD_TimeSet(void*) __asm__("_ZN12CCanZxAutoOD7TimeSetEv");
extern "C" void dependency_CCanZxAutoOD_QueryEps(void*) __asm__("_ZN12CCanZxAutoOD8QueryEpsEv");
extern "C" void dependency_CCanG2Ts_Timer(void*) __asm__("_ZN8CCanG2Ts5TimerEv");
extern "C" void
dependency_CCanNissanCimaLz_QueryEPS(void*) __asm__("_ZN16CCanNissanCimaLz8QueryEPSEv");
extern "C" unsigned int
dependency_CCanBaoTengWc_SendSrcInfo(void*) __asm__("_ZN13CCanBaoTengWc11SendSrcInfoEv");
extern "C" unsigned int
dependency_CCanBaoTengWc_SendID3Info(void*) __asm__("_ZN13CCanBaoTengWc11SendID3InfoEv");
extern "C" void dependency_CCanBaoTengWc_TimeSet(void*) __asm__("_ZN13CCanBaoTengWc7TimeSetEv");
extern "C" void
dependency_CCan_Beiben_BB94_Ts_Timer(void*) __asm__("_ZN19CCan_Beiben_BB94_Ts5TimerEv");
extern "C" void
dependency_CCanFotonOd_DealInfoUser(void*) __asm__("_ZN11CCanFotonOd12DealInfoUserEv");
extern "C" void dependency_CCanFotonOd_TimeSet(void*) __asm__("_ZN11CCanFotonOd7TimeSetEv");
extern "C" void dependency_CCanFotonOd_QueryEps(void*) __asm__("_ZN11CCanFotonOd8QueryEpsEv");
extern "C" unsigned int
dependency_CCan_Shudu_8686_Ts_SendCarType(void*) __asm__("_ZN18CCan_Shudu_8686_Ts11SendCarTypeEv");
extern "C" void
dependency_CCan_Shudu_8686_Ts_Timer(void*) __asm__("_ZN18CCan_Shudu_8686_Ts5TimerEv");
// 0x11e7fe CCanGolfBase::SendSourceInfo
extern "C" unsigned int source_sender_CCanGolfBase_SendSourceInfo([[maybe_unused]] void* self) {
    dependency_CCanGolfBase_SendHostInfo(self);
    dependency_CCanGolfBase_QueryEPS(self);
    dependency_CCanGolfBase_SendCompass(self);
    dependency_CCanGolfBase_SendPhoneInfo(self);
    dependency_CCanGolfBase_Task_ParkStatus(self);
    dependency_CCanGolfBase_SendID3Info(self);
    dependency_CCanGolfBase_DealInfoRzcUser(self);
    return 1;
}
// 0x1203dc CCanToyota::SendSourceInfo
extern "C" unsigned int source_sender_CCanToyota_SendSourceInfo([[maybe_unused]] void* self) {
    dependency_CCanToyota_Timer(self);
    dependency_CCanToyota_SendConfigData(self);
    dependency_CCanToyota_QueryGear(self);
    dependency_CCanToyota_AmpSend(self);
    dependency_CCanToyota_SendSrcInfo(self);
    dependency_CCan_GetBtInfo(self);
    if (2 <= ((uint8_t*)self)[0xbd0])
        dependency_CCanToyota_SendPhoneNo(self);
    else {
        dependency_CCanToyota_SendID3Info(self);
    }
    dependency_CCanToyota_SendCompass(self);
    dependency_CCanToyota_SendVolInfo(self);
    if (dependency_CCanHanler_GetFsCanTp() != 0x16c)
        return 0;
    dependency_CCanToyota_SendNaviInfo(self);
    dependency_CCanToyota_SendNaviNameInfo(self);
    return 0;
}
// 0x12251c CCanHondaDA::SendSourceInfo
extern "C" unsigned int source_sender_CCanHondaDA_SendSourceInfo([[maybe_unused]] void* self) {
    dependency_CCanHondaDA_QueryEPS(self);
    dependency_CCanHondaDA_SendTime(self);
    dependency_CCanHondaDA_SendSRC(self);
    return 0;
}
// 0x12645a CCanAccord::SendSourceInfo
extern "C" unsigned int source_sender_CCanAccord_SendSourceInfo([[maybe_unused]] void* self) {
    if (dependency_CCan_GetCanSubType(self) != 2)
        dependency_CCanAccord_QueryEPS(self);
    else {
        dependency_CCanAccord_SendHostInfo(self);
    }
    dependency_CCanAccord_SendTime(self);
    return 0;
}
// 0x1264ca CCanSailWc::SendSourceInfo
extern "C" unsigned int source_sender_CCanSailWc_SendSourceInfo([[maybe_unused]] void* self) {
    if (!((char*)self)[0xf19])
        return 0;
    ((uint32_t*)self)[0xc4] = dependency_Z12GetTickCountv();
    dependency_CCan_HandleRadar(self, 0);
    return 0;
}
// 0x127bcc CCanPSA::SendSourceInfo
extern "C" unsigned int source_sender_CCanPSA_SendSourceInfo([[maybe_unused]] void* self) {
    dependency_CCanPSA_QueryEPS(self);
    dependency_CCanPSA_SendSrcTimer(self);
    return 0;
}
// 0x12a3e8 CCanFord::SendSourceInfo
extern "C" unsigned int source_sender_CCanFord_SendSourceInfo([[maybe_unused]] void* self) {
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] uint8_t v2;

    if (((int32_t*)self)[0x88b]) {
        if (dependency_Can_GetUIMode() != 0xc)
            ((unsigned int*)self)[0x88b] = 0;
        else if (((int32_t*)self)[0x88b] != 1) {
            if ((((int32_t*)self)[0x88b] == 2) &&
                (v1 = dependency_Z12GetTickCountv(), ((int32_t*)self)[0x88c] + 1000U < v1)) {
            label_12a42e:
                ((unsigned int*)self)[0x88b] = 0;
                dependency_Can_ExdPopMuteClr();
            }
        } else {
            v1 = dependency_Z12GetTickCountv();
            if (((int32_t*)self)[0x88c] + 3000U < v1)
                goto label_12a42e;
        }
    }
    switch (((unsigned int*)self)[0x8a2]) {
    case 0:
        v2 = 0x78;
        goto label_12a454;
    case 1:
        v2 = 0x40;
    label_12a454:
        dependency_CCanFord_Query(self, v2, 0xff);
        goto label_12a47e;
    case 2:
        v2 = 0x24;
        break;
    case 3:
        v2 = 0x25;
        break;
    case 4:
        v2 = 0xff;
        break;
    default:
        goto label_12a47e;
    }
    dependency_CCanFord_Query(self, v2, 0xff);
    ((int32_t*)self)[0x8a2] = ((int32_t*)self)[0x8a2] + 1;
label_12a47e:
    if (((int32_t*)self)[0x8a2] > 9) {
        dependency_CCanFord_SendLightSta(self, 1);
        dependency_CCanFord_SendTime(self);
        dependency_CCanFord_SendSycnSrc(self);
        return 0;
    }
    ((int32_t*)self)[0x8a2] = ((int32_t*)self)[0x8a2] + 1;
    return 0;
}
// 0x12bd68 CCanChrysler::SendSourceInfo
extern "C" unsigned int source_sender_CCanChrysler_SendSourceInfo([[maybe_unused]] void* self) {
    dependency_CCanChrysler_SendSrc(self);
    dependency_CCanChrysler_SendAmpTimer(self);
    dependency_CCanChrysler_QueryEPS(self);
    return 0;
}
// 0x12c6ba CCanBaojun::SendSourceInfo
extern "C" unsigned int source_sender_CCanBaojun_SendSourceInfo([[maybe_unused]] void* self) {
    dependency_CCanBaojun_SendSrcInfo(self);
    dependency_CCanBaojun_DealCarType(self);
    return 0;
}
// 0x12d5a4 CCanTrumpchi::SendSourceInfo
extern "C" unsigned int source_sender_CCanTrumpchi_SendSourceInfo([[maybe_unused]] void* self) {
    ((int32_t*)self)[0x41c] = ((int32_t*)self)[0x41c] + 1;
    dependency_CCanTrumpchi_SendTime(self);
    dependency_CCanTrumpchi_SendSrc(self);
    dependency_CCanTrumpchi_CarType(self);
    dependency_CCanTrumpchi_SendCompass(self);
    return 0;
}
// 0x12d714 CCanRoewe::SendSourceInfo
extern "C" unsigned int source_sender_CCanRoewe_SendSourceInfo([[maybe_unused]] void* self) {
    dependency_CCanRoewe_SendTime(self);
    return 0;
}
// 0x12de00 CCanRW550::SendSourceInfo
extern "C" unsigned int source_sender_CCanRW550_SendSourceInfo([[maybe_unused]] void* self) {
    uint32_t v1 = dependency_CCanRW550_GetLang(self);
    if (((uint32_t*)self)[0x3c7] != v1) {
        ((uint32_t*)self)[0x3c7] = v1;
        dependency_CCanRW550_Roewe550Set(self, 2, (uint8_t)v1, 0, 0);
        return 0;
    }
    v1 = dependency_Z12GetTickCountv();
    if (v1 <= ((uint32_t*)self)[0x3c9] + 1000U)
        return 0;
    ((uint32_t*)self)[0x3c9] = v1;
    uint16_t v2[8];
    dependency_GetLocalTime(v2);
    uint8_t v3[5] = {(uint8_t)(v2[0] > 2000 ? v2[0] + 0x30 : 0), (uint8_t)v2[1], (uint8_t)v2[3],
                     (uint8_t)v2[4], (uint8_t)v2[5]};
    if (!std::memcmp((uint8_t*)self + 0xf28, v3, 5))
        return 0;
    std::memcpy((uint8_t*)self + 0xf28, v3, 5);
    dependency_CCanRW550_Roewe550Set(self, 4, v3[0], v3[1], v3[2]);
    dependency_Sleep(20);
    dependency_CCanRW550_Roewe550Set(self, 3, 0, (uint8_t)v2[4], (uint8_t)v2[5]);
    return 0;
}
// 0x12e600 CCanCrosstour14::SendSourceInfo
extern "C" unsigned int source_sender_CCanCrosstour14_SendSourceInfo([[maybe_unused]] void* self) {
    dependency_CCanCrosstour14_SendSrc(self, 0);
    return 0;
}
// 0x131d1c CCanJACRefine::SendSourceInfo
extern "C" unsigned int source_sender_CCanJACRefine_SendSourceInfo([[maybe_unused]] void* self) {
    dependency_CCanJACRefine_SendTime(self);
    dependency_CCanJACRefine_SendSrcInfo(self);
    dependency_CCanJACRefine_SendCarType(self);
    return 0;
}
// 0x133310 CCanChryslerOther::SendSourceInfo
extern "C" unsigned int
source_sender_CCanChryslerOther_SendSourceInfo([[maybe_unused]] void* self) {
    dependency_CCanChryslerOther_QueryEPS(self);
    dependency_CCanChryslerOther_SendTime(self);
    dependency_CCanChryslerOther_SendSrc(self);
    dependency_CCanChryslerOther_SendAmp(self);
    dependency_CCanChryslerOther_SendCompass(self);
    return 0;
}
// 0x1341e4 CCanHcBZCommon::SendSourceInfo
extern "C" unsigned int source_sender_CCanHcBZCommon_SendSourceInfo([[maybe_unused]] void* self) {
    [[maybe_unused]] int32_t v1;

    v1 = ((unsigned int*)self)[0x3c6] % 3U;
    if (v1 != 1) {
        if (v1 != 2)
            dependency_CCanHcBZCommon_SendSrcInfo(self);
        else {
            dependency_CCanHcBZCommon_SendEQInfo(self);
        }
    } else {
        dependency_CCanHcBZCommon_SendPhoneInfo(self);
    }
    ((int32_t*)self)[0x3c6] = ((int32_t*)self)[0x3c6] + 1;
    return 0;
}
// 0x1373e8 CCanChrOthRZ::SendSourceInfo
extern "C" unsigned int source_sender_CCanChrOthRZ_SendSourceInfo([[maybe_unused]] void* self) {
    dependency_CCanChrOthRZ_QueryEPS(self);
    dependency_CCanChrOthRZ_SendSrc(self);
    dependency_CCanChrOthRZ_SendTime(self);
    dependency_CCanChrOthRZ_SendAmp(self);
    dependency_CCanChrOthRZ_SendCompass(self);
    dependency_CCanChrOthRZ_DealInfoRzcUser(self);
    if (dependency_CCan_GetCanSubType(self) != 10)
        return 0;
    dependency_CCanChrOthRZ_SendID3Info(self);
    dependency_CCanChrOthRZ_SendNaviInfo(self);
    dependency_CCanChrOthRZ_SendNaviNameInfo(self);
    return 0;
}
// 0x137eee CCanBenzSmart::SendSourceInfo
extern "C" unsigned int source_sender_CCanBenzSmart_SendSourceInfo([[maybe_unused]] void* self) {
    dependency_CCanBenzSmart_QueryEps(self);
    return 0;
}
// 0x13833a CCanCayenne::SendSourceInfo
extern "C" unsigned int source_sender_CCanCayenne_SendSourceInfo([[maybe_unused]] void* self) {
    dependency_CCanCayenne_SendSRC(self);
    dependency_CCanCayenne_SendTime(self);
    return 0;
}
// 0x138768 CCanBMWHc::SendSourceInfo
extern "C" unsigned int source_sender_CCanBMWHc_SendSourceInfo([[maybe_unused]] void* self) {
    dependency_CCanBMWHc_TimeSet(self);
    return 0;
}
// 0x139aee CCanBZ::SendSourceInfo
extern "C" unsigned int source_sender_CCanBZ_SendSourceInfo([[maybe_unused]] void* self) {
    dependency_CCanBZ_QueryLogTimer(self);
    if (!((int32_t*)self)[0x2195])
        return 0;
    dependency_CCan_HandleRadar(self, 0);
    return 0;
}
// 0x13acbe CCanVenucia::SendSourceInfo
extern "C" unsigned int source_sender_CCanVenucia_SendSourceInfo([[maybe_unused]] void* self) {
    dependency_CCanVenucia_DealCarSelect(self);
    return 0;
}
// 0x13bcde CCanSenova::SendSourceInfo
extern "C" unsigned int source_sender_CCanSenova_SendSourceInfo([[maybe_unused]] void* self) {
    dependency_CCanSenova_SendSRC(self);
    dependency_CCanSenova_SendCarType(self);
    dependency_CCanSenova_CalcKeyCnt(self);
    dependency_CCanSenova_SendID3Info(self);
    dependency_CCanSenova_SendPhoneInfo(self);
    dependency_CCanSenova_TimeSet(self);
    return 0;
}
// 0x13d9e0 CCanFengshenAX7::SendSourceInfo
extern "C" unsigned int source_sender_CCanFengshenAX7_SendSourceInfo([[maybe_unused]] void* self) {
    dependency_CCanFengshenAX7_DealCarType(self);
    return 0;
}
// 0x13e868 CCanCheryTiggo::SendSourceInfo
extern "C" unsigned int source_sender_CCanCheryTiggo_SendSourceInfo([[maybe_unused]] void* self) {
    dependency_CCanCheryTiggo_SendVolInfo(self);
    dependency_CCanCheryTiggo_TimeSet(self);
    return dependency_CCanCheryTiggo_SendSRC(self);
}
// 0x13f8d8 CCanKadjar::SendSourceInfo
extern "C" unsigned int source_sender_CCanKadjar_SendSourceInfo([[maybe_unused]] void* self) {
    dependency_CCanKadjar_SendHost(self);
    dependency_CCanKadjar_DealCarType(self);
    dependency_CCanKadjar_DealRadarVol(self);
    return 0;
}
// 0x1404ea CCanSLOutLander::SendSourceInfo
extern "C" unsigned int source_sender_CCanSLOutLander_SendSourceInfo([[maybe_unused]] void* self) {
    dependency_CCanSLOutLander_QueryEps(self);
    dependency_CCanSLOutLander_SendTimer(self);
    dependency_CCanSLOutLander_SendID3Info(self);
    dependency_CCanSLOutLander_SendHostInfo(self);
    dependency_CCanSLOutLander_CalcKeyCnt(self);
    return 0;
}
// 0x14209a CCanZHV3::SendSourceInfo
extern "C" unsigned int source_sender_CCanZHV3_SendSourceInfo([[maybe_unused]] void* self) {
    dependency_CCanZHV3_SendSrc(self);
    dependency_CCanZHV3_SendTime(self);
    dependency_CCanZHV3_SendBtSta(self);
    dependency_CCanZHV3_QueryEPS(self);
    return 0;
}
// 0x1430c8 CCanZtDMx5::SendSourceInfo
extern "C" unsigned int source_sender_CCanZtDMx5_SendSourceInfo([[maybe_unused]] void* self) {
    dependency_CCanZtDMx5_TimeSet(self);
    dependency_CCanZtDMx5_DelaCarType(self);
    dependency_CCanZtDMx5_SendHostInfo(self);
    return 0;
}
// 0x1441ba CCanDoblo::SendSourceInfo
extern "C" unsigned int source_sender_CCanDoblo_SendSourceInfo([[maybe_unused]] void* self) {
    dependency_CCanDoblo_SendTime(self);
    return 0;
}
// 0x14523c CCanBMW_Mini::SendSourceInfo
extern "C" unsigned int source_sender_CCanBMW_Mini_SendSourceInfo([[maybe_unused]] void* self) {
    if ((((char*)self)[0x156d]) && (((int32_t*)self)[0xb8])) {
    label_14525e:
        ((uint32_t*)self)[0xbd] = dependency_Z12GetTickCountv();
    } else {
        if ((!((char*)self)[0x156e]) || (!((int32_t*)self)[0xbf])) {
            dependency_CCanBMW_Mini_SyncStart(self);
            dependency_CCanBMW_Mini_QueryEps(self);
            return 0;
        }
        if (((char*)self)[0x156d])
            goto label_14525e;
    }
    if (((char*)self)[0x156e])
        ((uint32_t*)self)[0xc4] = dependency_Z12GetTickCountv();
    dependency_CCan_HandleRadar(self, 0);
    dependency_CCanBMW_Mini_SyncStart(self);
    dependency_CCanBMW_Mini_QueryEps(self);
    return 0;
}
// 0x1472b8 CCanDffg::SendSourceInfo
extern "C" unsigned int source_sender_CCanDffg_SendSourceInfo([[maybe_unused]] void* self) {
    dependency_CCanDffg_SendVol(self);
    dependency_CCanDffg_SendTime(self);
    dependency_CCanDffg_SendCarType(self);
    return 0;
}
// 0x1480d6 CCanB50_2016::SendSourceInfo
extern "C" unsigned int source_sender_CCanB50_2016_SendSourceInfo([[maybe_unused]] void* self) {
    dependency_CCanB50_2016_SendPhoneInfo(self);
    dependency_CCanB50_2016_SendHostInfo(self);
    dependency_CCanB50_2016_TimeSet(self);
    return 0;
}
// 0x149650 CCanGeelyEC7::SendSourceInfo
extern "C" unsigned int source_sender_CCanGeelyEC7_SendSourceInfo([[maybe_unused]] void* self) {
    dependency_CCanGeelyEC7_SendTime(self);
    dependency_CCanGeelyEC7_SendSRC(self);
    dependency_CCanGeelyEC7_SendBT(self);
    dependency_CCanGeelyEC7_SendNaviInfo(self);
    dependency_CCanGeelyEC7_SendCarType(self);
    dependency_CCanGeelyEC7_DealInfoRzcUser(self);
    dependency_CCanGeelyEC7_QueryEps(self);
    return 0;
}
// 0x14ae68 CCanCS75::SendSourceInfo
extern "C" unsigned int source_sender_CCanCS75_SendSourceInfo([[maybe_unused]] void* self) {
    dependency_CCanCS75_SendSrc(self);
    dependency_CCanCS75_CarTypeSet(self);
    dependency_CCanCS75_CalcKeyCnt(self);
    dependency_CCanCS75_TimeSet(self);
    dependency_CCanCS75_DealInfoRzcUser(self);
    dependency_CCanCS75_SendNaviInfo(self);
    dependency_CCanCS75_SendLcdDisp(self);
    return 0;
}
// 0x14bcfa CCanBydAs::SendSourceInfo
extern "C" unsigned int source_sender_CCanBydAs_SendSourceInfo([[maybe_unused]] void* self) {
    dependency_CCanBydAs_TimeSet(self);
    return 0;
}
// 0x14d190 CCanCcH2::SendSourceInfo
extern "C" unsigned int source_sender_CCanCcH2_SendSourceInfo([[maybe_unused]] void* self) {
    dependency_CCanCcH2_SendTime(self);
    dependency_CCanCcH2_SendSrc(self);
    dependency_CCanCcH2_SendMlHostInfo(self);
    dependency_CCanCcH2_SendPhoneInfo(self);
    return 0;
}
// 0x14d9ac CCanCC_H6::SendSourceInfo
extern "C" unsigned int source_sender_CCanCC_H6_SendSourceInfo([[maybe_unused]] void* self) {
    dependency_CCanCC_H6_SendTime(self);
    dependency_CCanCC_H6_SendVolInfo(self);
    return 0;
}
// 0x14dac4 CCanBC_VITO::SendSourceInfo
extern "C" unsigned int source_sender_CCanBC_VITO_SendSourceInfo([[maybe_unused]] void* self) {
    [[maybe_unused]] int32_t v1;

    if (((int32_t*)self)[0x3cf]) {
        v1 = ((int32_t*)self)[0x3cf] + -1;
        ((int32_t*)self)[0x3cf] = v1;
        if (!v1) {
            ((char*)self)[0xf40] = 0;
            __android_log_print(3, "[lgb]CanNative", "KeySta CLERA");
        }
    }
    return 0;
}
// 0x14e590 CCanHM_FML::SendSourceInfo
extern "C" unsigned int source_sender_CCanHM_FML_SendSourceInfo([[maybe_unused]] void* self) {
    dependency_CCanHM_FML_SendSrcInfo(self);
    dependency_CCanHM_FML_SendPhoneInfo(self);
    return 0;
}
// 0x14eb08 CCanRwRx5::SendSourceInfo
extern "C" unsigned int source_sender_CCanRwRx5_SendSourceInfo([[maybe_unused]] void* self) {
    dependency_CCanRwRx5_TimeSet(self);
    return 0;
}
// 0x14fe5c CCanHT_X7::SendSourceInfo
extern "C" unsigned int source_sender_CCanHT_X7_SendSourceInfo([[maybe_unused]] void* self) {
    dependency_CCanHT_X7_SendVolInfo(self);
    dependency_CCanHT_X7_SendSRC(self);
    dependency_CCanHT_X7_SendTimeInfo(self);
    return 0;
}
// 0x150300 CCanChryslerOne::SendSourceInfo
extern "C" unsigned int source_sender_CCanChryslerOne_SendSourceInfo([[maybe_unused]] void* self) {
    dependency_CCanChryslerOne_SendSRC(self);
    dependency_CCanChryslerOne_SendAMP(self);
    return 0;
}
// 0x15136e CCanGmSb::SendSourceInfo
extern "C" unsigned int source_sender_CCanGmSb_SendSourceInfo([[maybe_unused]] void* self) {
    [[maybe_unused]] uint8_t arg2;
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] uint32_t v2;

    dependency_CCanGmSb_QueryEps(self);
    if (((char*)self)[0x13a2]) {
        ((uint32_t*)self)[0xbd] = dependency_Z12GetTickCountv();
        dependency_CCan_HandleRadar(self, 0);
    }
    if ((((char*)self)[0x13a3]) && (dependency_Can_IsCamMode())) {
        ((uint32_t*)self)[0xc4] = dependency_Z12GetTickCountv();
        dependency_CCan_HandleRadar(self, 0);
    }
    if (((((dependency_CCan_GetCanSubType(self) == 3) ||
           (dependency_CCan_GetCanSubType(self) == 6)) ||
          (dependency_CCan_GetCanSubType(self) == 7)) ||
         ((dependency_CCan_GetCanSubType(self) == 8 ||
           (dependency_CCan_GetCanSubType(self) == 9)))) ||
        ((dependency_CCan_GetCanSubType(self) == 10 ||
          (dependency_CCan_GetCanSubType(self) == 0xb)))) {
        v1 = dependency_Z12GetTickCountv();
        v2 = dependency_Can_GetUIMode();
        if (v2 != ((uint8_t*)self)[0x13a5]) {
            ((char*)self)[0x13a5] = (int8_t)dependency_Can_GetUIMode();
            if (dependency_Can_GetUIMode() != 0xc) {
                ((uint32_t*)self)[0x4eb] = v1;
                if (dependency_Can_GetUIMode() != 0xc) {
                    dependency_CCanGmSb_CarModeCtl(self, 0, 6);
                    dependency_Sleep(10);
                    dependency_CCanGmSb_CarModeCtl(self, 0, 6);
                    dependency_Sleep(10);
                    dependency_CCanGmSb_CarModeCtl(self, 0, 6);
                    dependency_Sleep(10);
                }
            }
        }
    }
    if (((dependency_CCan_GetCanSubType(self) == 4) ||
         (dependency_CCan_GetCanSubType(self) == 5)) &&
        (v1 = dependency_Can_GetUIMode(), v1 != ((uint8_t*)self)[0x13a5])) {
        ((char*)self)[0x13a5] = (int8_t)dependency_Can_GetUIMode();
        if (dependency_Can_GetUIMode() != 0xc) {
            dependency_CCanGmSb_CarModeCtl(self, 0, 5);
            dependency_Sleep(10);
            dependency_CCanGmSb_CarModeCtl(self, 0, 5);
            dependency_Sleep(10);
            arg2 = 5;
        } else {
            dependency_CCanGmSb_CarModeCtl(self, 0, 2);
            dependency_Sleep(10);
            dependency_CCanGmSb_CarModeCtl(self, 0, 2);
            dependency_Sleep(10);
            arg2 = 2;
        }
        dependency_CCanGmSb_CarModeCtl(self, 0, arg2);
        dependency_Sleep(10);
    }
    return 0;
}
// 0x1525b8 CCanGeelyBoy::SendSourceInfo
extern "C" unsigned int source_sender_CCanGeelyBoy_SendSourceInfo([[maybe_unused]] void* self) {
    dependency_CCanGeelyBoy_SendSRC(self);
    return 0;
}
// 0x152fcc CCanDfJyX5::SendSourceInfo
extern "C" unsigned int source_sender_CCanDfJyX5_SendSourceInfo([[maybe_unused]] void* self) {
    dependency_CCanDfJyX5_SendSrc(self);
    dependency_CCanDfJyX5_TimeSet(self);
    dependency_CCanDfJyX5_DealCarType(self);
    return 0;
}
// 0x154546 CCanAccordXbs::SendSourceInfo
extern "C" unsigned int source_sender_CCanAccordXbs_SendSourceInfo([[maybe_unused]] void* self) {
    dependency_CCanAccordXbs_SendHostInfo(self);
    dependency_CCanAccordXbs_QueryEPS(self);
    dependency_CCanAccordXbs_SendTime(self);
    return 0;
}
// 0x155474 CCanBaicEC180::SendSourceInfo
extern "C" unsigned int source_sender_CCanBaicEC180_SendSourceInfo([[maybe_unused]] void* self) {
    dependency_CCanBaicEC180_SendHostInfo(self);
    dependency_CCanBaicEC180_SendPhoneInfo(self);
    dependency_CCanBaicEC180_DealCarType(self);
    dependency_CCanBaicEC180_TimeSet(self);
    return 0;
}
// 0x156396 CCanAccordLowXbs::SendSourceInfo
extern "C" unsigned int source_sender_CCanAccordLowXbs_SendSourceInfo([[maybe_unused]] void* self) {
    dependency_CCanAccordLowXbs_SendHostInfo(self);
    dependency_CCanAccordLowXbs_QueryEPS(self);
    dependency_CCanAccordLowXbs_SendTime(self);
    return 0;
}
// 0x157f78 CCanKrSeries::SendSourceInfo
extern "C" unsigned int source_sender_CCanKrSeries_SendSourceInfo([[maybe_unused]] void* self) {
    dependency_CCanKrSeries_SendSrc(self);
    dependency_CCanKrSeries_SendTime(self);
    dependency_CCanKrSeries_SendCompass(self);
    dependency_CCanKrSeries_CarTypeDeal(self);
    dependency_CCanKrSeries_CalcKeyCnt(self);
    return 0;
}
// 0x158dc4 CCanTeanaOld::SendSourceInfo
extern "C" unsigned int source_sender_CCanTeanaOld_SendSourceInfo([[maybe_unused]] void* self) {
    [[maybe_unused]] uint32_t v1;

    if (((((char*)self)[0xfa4] == '\x01') && (((int32_t*)self)[0x3ea] != 0xffff)) &&
        (v1 = ((int32_t*)self)[0x3ea] + 1, ((uint32_t*)self)[0x3ea] = v1, 0xf <= v1)) {
        ((unsigned int*)self)[0x3ea] = 0xffff;
        dependency_CCan_HandleKeyDirect(self, 0x1001b);
    }
    return 0;
}
// 0x159848 CCanJACRefineWc::SendSourceInfo
extern "C" unsigned int source_sender_CCanJACRefineWc_SendSourceInfo([[maybe_unused]] void* self) {
    dependency_CCanJACRefineWc_TimeSet(self);
    return 0;
}
// 0x15b3b0 CCanChrOthXbs::SendSourceInfo
extern "C" unsigned int source_sender_CCanChrOthXbs_SendSourceInfo([[maybe_unused]] void* self) {
    dependency_CCanChrOthXbs_SendTime(self);
    dependency_CCanChrOthXbs_SendSrc(self);
    dependency_CCanChrOthXbs_SendAmp(self);
    return 0;
}
// 0x15d9c4 CCanRenaul::SendSourceInfo
extern "C" unsigned int source_sender_CCanRenaul_SendSourceInfo([[maybe_unused]] void* self) {
    dependency_CCanRenaul_QueryInfo(self);
    return 0;
}
// 0x15e426 CCanCadillacWithCD::SendSourceInfo
extern "C" unsigned int
source_sender_CCanCadillacWithCD_SendSourceInfo([[maybe_unused]] void* self) {
    [[maybe_unused]] uint8_t arg2;
    [[maybe_unused]] uint32_t v1;

    dependency_CCanCadillacWithCD_SendType(self);
    v1 = dependency_Can_GetUIMode();
    if (v1 == ((uint8_t*)self)[0xfc9])
        return 0;
    if (((uint8_t*)self)[0xfc9] != 0xfe) {
        arg2 = (dependency_Can_GetUIMode() != 0xc) ? 2 : 1;
        ;
        dependency_CCanCadillacWithCD_ConfigSet(self, 0x20, arg2);
    }
    ((char*)self)[0xfc9] = (int8_t)dependency_Can_GetUIMode();
    return 0;
}
// 0x15eb4c CCanObd::SendSourceInfo
extern "C" unsigned int source_sender_CCanObd_SendSourceInfo([[maybe_unused]] void* self) {
    dependency_CCanObd_PowerOnSend(self);
    dependency_CCanObd_LinkSend(self);
    return 0;
}
// 0x161070 CCanGolfBaseXp::SendSourceInfo
extern "C" unsigned int source_sender_CCanGolfBaseXp_SendSourceInfo([[maybe_unused]] void* self) {
    dependency_CCanGolfBaseXp_SendHostInfo(self);
    dependency_CCanGolfBaseXp_QueryEPS(self);
    return 1;
}
// 0x161810 CCanMZD6_Xbs::SendSourceInfo
extern "C" unsigned int source_sender_CCanMZD6_Xbs_SendSourceInfo([[maybe_unused]] void* self) {
    [[maybe_unused]] uint32_t v1;

    v1 = dependency_Z12GetTickCountv();
    ((uint32_t*)self)[0x3c7] = v1;
    if (v1 <= ((int32_t*)self)[0x3c6] + 300U)
        return 0;
    ((uint32_t*)self)[0x3c6] = v1;
    dependency_CCanMZD6_Xbs_SendHostInfo(self);
    return 0;
}
// 0x161d80 CCanGMC::SendSourceInfo
extern "C" unsigned int source_sender_CCanGMC_SendSourceInfo([[maybe_unused]] void* self) {
    dependency_CCanGMC_QueryEPS(self);
    return 0;
}
// 0x1624fa CCanSailDtT60Rzc::SendSourceInfo
extern "C" unsigned int source_sender_CCanSailDtT60Rzc_SendSourceInfo([[maybe_unused]] void* self) {
    dependency_CCanSailDtT60Rzc_TimeSet(self);
    dependency_CCanSailDtT60Rzc_DealCarType(self);
    return 0;
}
// 0x163c74 CCanPSARzc::SendSourceInfo
extern "C" unsigned int source_sender_CCanPSARzc_SendSourceInfo([[maybe_unused]] void* self) {
    dependency_CCanPSARzc_SendSrcTimer(self);
    dependency_CCanPSARzc_SendSrcInfo(self);
    dependency_CCanPSARzc_SendID3Info(self);
    dependency_CCanPSARzc_SendVol(self);
    return 0;
}
// 0x165c34 CCanToyotaRzc::SendSourceInfo
extern "C" unsigned int source_sender_CCanToyotaRzc_SendSourceInfo([[maybe_unused]] void* self) {
    dependency_CCanToyotaRzc_SendConfigData(self);
    dependency_CCanToyotaRzc_AmpSend(self);
    dependency_CCanToyotaRzc_SendSrcInfo(self);
    dependency_CCanToyotaRzc_SendBtInfo(self);
    dependency_CCanToyotaRzc_DealKey(self);
    dependency_CCanToyotaRzc_SendCompass(self);
    dependency_CCanToyotaRzc_SendNaviInfo(self);
    dependency_CCanToyotaRzc_DealCarType(self);
    dependency_CCanToyotaRzc_DealInfoRzcUser(self);
    dependency_CCanToyotaRzc_TimeSet(self);
    return 0;
}
// 0x16688e CCanTouaregWc::SendSourceInfo
extern "C" unsigned int source_sender_CCanTouaregWc_SendSourceInfo([[maybe_unused]] void* self) {
    dependency_CCanTouaregWc_SendSrcInfo(self);
    dependency_CCanTouaregWc_QueryEps(self);
    return 0;
}
// 0x166df4 CCanQorosDj::SendSourceInfo
extern "C" unsigned int source_sender_CCanQorosDj_SendSourceInfo([[maybe_unused]] void* self) {
    dependency_CCanQorosDj_TimeSet(self);
    return 0;
}
// 0x1672c4 CCanAlsvinV7Wc::SendSourceInfo
extern "C" unsigned int source_sender_CCanAlsvinV7Wc_SendSourceInfo([[maybe_unused]] void* self) {
    dependency_CCanAlsvinV7Wc_DealCarType(self);
    return 0;
}
// 0x167ecc CCanQorosBnr::SendSourceInfo
extern "C" unsigned int source_sender_CCanQorosBnr_SendSourceInfo([[maybe_unused]] void* self) {
    if (((char*)self)[0x11a8])
        return 0;
    dependency_CCanQorosBnr_TimeSet(self);
    dependency_CCanQorosBnr_SendSrcInfo(self);
    dependency_CCanQorosBnr_SendID3Info(self);
    dependency_CCanQorosBnr_SendVolInfo(self);
    dependency_CCanQorosBnr_SendCompass(self);
    return 0;
}
// 0x168a5c CCanRenaulKoleos::SendSourceInfo
extern "C" unsigned int source_sender_CCanRenaulKoleos_SendSourceInfo([[maybe_unused]] void* self) {
    dependency_CCanRenaulKoleos_SendSrcInfo(self);
    dependency_CCan_GetBtInfo(self);
    if (((uint8_t*)self)[0xbd0] <= 1) {
        dependency_CCanRenaulKoleos_SendID3Info(self);
        return 0;
    }
    dependency_CCanRenaulKoleos_SendPhoneNo(self);
    return 0;
}
// 0x169620 CCanHanT_OD::SendSourceInfo
extern "C" unsigned int source_sender_CCanHanT_OD_SendSourceInfo([[maybe_unused]] void* self) {
    dependency_CCanHanT_OD_SendVolInfo(self);
    dependency_CCanHanT_OD_SendSRC(self);
    dependency_CCanHanT_OD_TimeSet(self);
    dependency_CCanHanT_OD_QueryEps(self);
    return 0;
}
// 0x169e96 CCanBenzHz::SendSourceInfo
extern "C" unsigned int source_sender_CCanBenzHz_SendSourceInfo([[maybe_unused]] void* self) {
    [[maybe_unused]] int32_t v1;

    v1 = ((unsigned int*)self)[0x3c6] % 3U;
    if (v1 != 1) {
        if (v1 != 2)
            dependency_CCanBenzHz_SendSrcInfo(self);
        else {
            dependency_CCanBenzHz_SendEQInfo(self);
        }
    } else {
        dependency_CCanBenzHz_SendPhoneInfo(self);
    }
    ((int32_t*)self)[0x3c6] = ((int32_t*)self)[0x3c6] + 1;
    dependency_CCanBenzHz_QueryEps(self);
    return 0;
}
// 0x16aeb0 CCanMondeoChiaxWc::SendSourceInfo
extern "C" unsigned int
source_sender_CCanMondeoChiaxWc_SendSourceInfo([[maybe_unused]] void* self) {
    dependency_CCanMondeoChiaxWc_SendSrcInfo(self);
    return 0;
}
// 0x16c14c CCanBC_ZMYT::SendSourceInfo
extern "C" unsigned int source_sender_CCanBC_ZMYT_SendSourceInfo([[maybe_unused]] void* self) {
    dependency_CCanBC_ZMYT_SyncStart(self);
    dependency_CCanBC_ZMYT_SyncQuery(self);
    dependency_CCanBC_ZMYT_TimeSet(self);
    dependency_CCanBC_ZMYT_CompassSet(self);
    dependency_CCanBC_ZMYT_CalcKeyCnt(self);
    dependency_CCanBC_ZMYT_QueryEps(self);
    return 0;
}
// 0x16ed84 CCanGolfWc::SendSourceInfo
extern "C" unsigned int source_sender_CCanGolfWc_SendSourceInfo([[maybe_unused]] void* self) {
    dependency_CCanGolfWc_SendHostInfo(self);
    dependency_CCanGolfWc_SendID3Info(self);
    dependency_CCanGolfWc_SendNaviInfo(self);
    dependency_CCanGolfWc_SendNaviNameInfo(self);
    return 0;
}
// 0x16f948 CCanVwWc::SendSourceInfo
extern "C" unsigned int source_sender_CCanVwWc_SendSourceInfo([[maybe_unused]] void* self) {
    dependency_CCanVwWc_SendHostInfo(self);
    return 0;
}
// 0x170e64 CCanToyotaWc::SendSourceInfo
extern "C" unsigned int source_sender_CCanToyotaWc_SendSourceInfo([[maybe_unused]] void* self) {
    dependency_CCanToyotaWc_SendSrcInfo(self);
    dependency_CCanToyotaWc_SendID3Info(self);
    dependency_CCanToyotaWc_SendBtInfo(self);
    dependency_CCanToyotaWc_CalcKeyCnt(self);
    return 0;
}
// 0x171858 CCanSciRzc::SendSourceInfo
extern "C" unsigned int source_sender_CCanSciRzc_SendSourceInfo([[maybe_unused]] void* self) {
    dependency_CCanSciRzc_SendSrcInfo(self);
    return 0;
}
// 0x173ec6 CCanFordRzc::SendSourceInfo
extern "C" unsigned int source_sender_CCanFordRzc_SendSourceInfo([[maybe_unused]] void* self) {
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] uint8_t v2;

    dependency_CCanFordRzc_SendCompass(self);
    if (((int32_t*)self)[0xcdf]) {
        if (dependency_Can_GetUIMode() != 0xc)
            ((unsigned int*)self)[0xcdf] = 0;
        else if (((int32_t*)self)[0xcdf] != 1) {
            if ((((int32_t*)self)[0xcdf] == 2) &&
                (v1 = dependency_Z12GetTickCountv(), ((int32_t*)self)[0xce0] + 1000U < v1)) {
            label_173f18:
                ((unsigned int*)self)[0xcdf] = 0;
                dependency_Can_ExdPopMuteClr();
            }
        } else {
            v1 = dependency_Z12GetTickCountv();
            if (((int32_t*)self)[0xce0] + 3000U < v1)
                goto label_173f18;
        }
    }
    switch (((unsigned int*)self)[0xcf6]) {
    case 0:
        v2 = 0x78;
        goto label_173f3e;
    case 1:
        v2 = 0x40;
    label_173f3e:
        dependency_CCanFordRzc_Query(self, v2, 0xff);
        goto label_173f68;
    case 2:
        v2 = 0x24;
        break;
    case 3:
        v2 = 0x25;
        break;
    case 4:
        v2 = 0xff;
        break;
    default:
        goto label_173f68;
    }
    dependency_CCanFordRzc_Query(self, v2, 0xff);
    ((int32_t*)self)[0xcf6] = ((int32_t*)self)[0xcf6] + 1;
label_173f68:
    if (((int32_t*)self)[0xcf6] > 9) {
        dependency_CCanFordRzc_SendLightSta(self, 1);
        dependency_CCanFordRzc_SendTime(self);
        dependency_CCanFordRzc_SendCarType_variant2(self);
        dependency_CCanFordRzc_SendVol(self);
        dependency_CCanFordRzc_SendSrc(self);
        dependency_CCanFordRzc_SendBtInfo(self);
        return 0;
    }
    ((int32_t*)self)[0xcf6] = ((int32_t*)self)[0xcf6] + 1;
    return 0;
}
// 0x174490 CCanLandWindRzc::SendSourceInfo
extern "C" unsigned int source_sender_CCanLandWindRzc_SendSourceInfo([[maybe_unused]] void* self) {
    dependency_CCanLandWindRzc_SendTime(self);
    return 0;
}
// 0x175934 CCanPsaWc::SendSourceInfo
extern "C" unsigned int source_sender_CCanPsaWc_SendSourceInfo([[maybe_unused]] void* self) {
    dependency_CCanPsaWc_SendTime(self);
    if (dependency_CCan_GetCanSubType(self) == 0x1d) {
        dependency_CCanPsaWc_SendSrc2Info(self);
        dependency_CCanPsaWc_SendID3Info(self);
        return 0;
    }
    dependency_CCanPsaWc_SendSrcInfo(self);
    return 0;
}
// 0x177c78 CCanNissanWc::SendSourceInfo
extern "C" unsigned int source_sender_CCanNissanWc_SendSourceInfo([[maybe_unused]] void* self) {
    dependency_CCanNissanWc_SendSrcInfo(self);
    dependency_CCanNissanWc_SendID3Info(self);
    dependency_CCanNissanWc_SendTime(self);
    dependency_CCanNissanWc_CalcKeyCnt(self);
    dependency_CCanNissanWc_SendNaviInfo(self);
    dependency_CCanNissanWc_SendNaviNameInfo(self);
    dependency_CCanNissanWc_SendNaviNextNameInfo(self);
    return 0;
}
// 0x178518 CCanJACRefineOd::SendSourceInfo
extern "C" unsigned int source_sender_CCanJACRefineOd_SendSourceInfo([[maybe_unused]] void* self) {
    dependency_CCanJACRefineOd_SendTime(self);
    return 0;
}
// 0x1786f8 CCanGmWc::SendSourceInfo
extern "C" unsigned int source_sender_CCanGmWc_SendSourceInfo([[maybe_unused]] void* self) {
    dependency_CCanGmWc_CalcKeyCnt(self);
    return 0;
}
// 0x17a534 CCanAudi_ZMYT::SendSourceInfo
extern "C" unsigned int source_sender_CCanAudi_ZMYT_SendSourceInfo([[maybe_unused]] void* self) {
    dependency_CCanAudi_ZMYT_SyncStart(self);
    dependency_CCanAudi_ZMYT_SyncQuery(self);
    dependency_CCanAudi_ZMYT_Send90ub927Cmd(self);
    dependency_CCanAudi_ZMYT_QueryEps(self);
    return 0;
}
// 0x17b1bc CCanHyundaiWc::SendSourceInfo
extern "C" unsigned int source_sender_CCanHyundaiWc_SendSourceInfo([[maybe_unused]] void* self) {
    dependency_CCanHyundaiWc_SendSrcInfo(self);
    dependency_CCanHyundaiWc_SendTime(self);
    dependency_CCanHyundaiWc_SendNaviInfo(self);
    return 0;
}
// 0x17b858 CCanCCWc::SendSourceInfo
extern "C" unsigned int source_sender_CCanCCWc_SendSourceInfo([[maybe_unused]] void* self) {
    dependency_CCanCCWc_SendTime(self);
    return 0;
}
// 0x17d5ec CCanHondaWc::SendSourceInfo
extern "C" unsigned int source_sender_CCanHondaWc_SendSourceInfo([[maybe_unused]] void* self) {
    dependency_CCanHondaWc_SendSrcInfo(self);
    dependency_CCanHondaWc_SendID3Info(self);
    dependency_CCanHondaWc_SendMediaTime(self);
    dependency_CCanHondaWc_SendTime(self);
    dependency_CCanHondaWc_SendIcon(self);
    dependency_CCanHondaWc_SendBtInfo(self);
    return 0;
}
// 0x17ef44 CCanFordWc::SendSourceInfo
extern "C" unsigned int source_sender_CCanFordWc_SendSourceInfo([[maybe_unused]] void* self) {
    dependency_CCanFordWc_SendSrcInfo(self);
    dependency_CCanFordWc_SendBtInfo(self);
    dependency_CCanFordWc_SendID3Info(self);
    dependency_CCanFordWc_SendTime(self);
    dependency_CCanFordWc_SendNaviInfo(self);
    return 0;
}
// 0x1802b6 CCanDFWc::SendSourceInfo
extern "C" unsigned int source_sender_CCanDFWc_SendSourceInfo([[maybe_unused]] void* self) {
    dependency_CCanDFWc_DealKey(self);
    return 0;
}
// 0x181380 CCanTrumpchiWc::SendSourceInfo
extern "C" unsigned int source_sender_CCanTrumpchiWc_SendSourceInfo([[maybe_unused]] void* self) {
    dependency_CCanTrumpchiWc_SendCompass(self);
    dependency_CCanTrumpchiWc_SendTime(self);
    return 0;
}
// 0x182768 CCanChryslerWc::SendSourceInfo
extern "C" unsigned int source_sender_CCanChryslerWc_SendSourceInfo([[maybe_unused]] void* self) {
    dependency_CCanChryslerWc_TimeSet(self);
    dependency_CCanChryslerWc_SendSrc(self);
    dependency_CCanChryslerWc_SendCompass(self);
    return 0;
}
// 0x183088 CCanBmwX1Wc::SendSourceInfo
extern "C" unsigned int source_sender_CCanBmwX1Wc_SendSourceInfo([[maybe_unused]] void* self) {
    dependency_CCanBmwX1Wc_TimeSet(self);
    dependency_CCanBmwX1Wc_SendSrcInfo(self);
    return 0;
}
// 0x183e08 CCanMzdWc::SendSourceInfo
extern "C" unsigned int source_sender_CCanMzdWc_SendSourceInfo([[maybe_unused]] void* self) {
    dependency_CCanMzdWc_SendSrcInfo(self);
    return 0;
}
// 0x184c00 CCanBenzWc::SendSourceInfo
extern "C" unsigned int source_sender_CCanBenzWc_SendSourceInfo([[maybe_unused]] void* self) {
    dependency_CCanBenzWc_SendHostInfo(self);
    dependency_CCanBenzWc_TimeSet(self);
    dependency_CCanBenzWc_SendID3Info(self);
    dependency_CCanBenzWc_SendBtInfo(self);
    dependency_CCanBenzWc_DealInfoRzcUser(self);
    return 0;
}
// 0x186470 CCanJeepWc::SendSourceInfo
extern "C" unsigned int source_sender_CCanJeepWc_SendSourceInfo([[maybe_unused]] void* self) {
    dependency_CCanJeepWc_SendHostInfo(self);
    return 0;
}
// 0x187088 CCanHondaOldSysWc::SendSourceInfo
extern "C" unsigned int
source_sender_CCanHondaOldSysWc_SendSourceInfo([[maybe_unused]] void* self) {
    dependency_CCanHondaOldSysWc_SendHostInfo(self);
    dependency_CCanHondaOldSysWc_SendTime(self);
    dependency_CCanHondaOldSysWc_SendID3Info(self);
    dependency_CCanHondaOldSysWc_SendCompassInfo(self);
    return 0;
}
// 0x188330 CCanCcH6Wc::SendSourceInfo
extern "C" unsigned int source_sender_CCanCcH6Wc_SendSourceInfo([[maybe_unused]] void* self) {
    dependency_CCanCcH6Wc_SendTime(self);
    dependency_CCanCcH6Wc_SendSrcInfo(self);
    dependency_CCanCcH6Wc_SendID3Info(self);
    dependency_CCanCcH6Wc_SendBtInfo(self);
    dependency_CCanCcH6Wc_SendNaviInfo(self);
    dependency_CCanCcH6Wc_SendNaviNameInfo(self);
    return 0;
}
// 0x188e50 CCanChryslerCompassWc::SendSourceInfo
extern "C" unsigned int
source_sender_CCanChryslerCompassWc_SendSourceInfo([[maybe_unused]] void* self) {
    dependency_CCanChryslerCompassWc_TimeSet(self);
    dependency_CCanChryslerCompassWc_SendSrc(self);
    dependency_CCanChryslerCompassWc_SendCompass(self);
    return 0;
}
// 0x1894f8 CCanCcH2Wc::SendSourceInfo
extern "C" unsigned int source_sender_CCanCcH2Wc_SendSourceInfo([[maybe_unused]] void* self) {
    dependency_CCanCcH2Wc_SendTime(self);
    return 0;
}
// 0x189942 CCanVolvoLz::SendSourceInfo
extern "C" unsigned int source_sender_CCanVolvoLz_SendSourceInfo([[maybe_unused]] void* self) {
    dependency_CCanVolvoLz_QueryEPS(self);
    return 0;
}
// 0x18a1e6 CCanBMW_ZMYT::SendSourceInfo
extern "C" unsigned int source_sender_CCanBMW_ZMYT_SendSourceInfo([[maybe_unused]] void* self) {
    dependency_CCanBMW_ZMYT_SyncStart(self);
    dependency_CCanBMW_ZMYT_SyncQuery(self);
    dependency_CCanBMW_ZMYT_CalcKeyCnt(self);
    dependency_CCanBMW_ZMYT_QueryEps(self);
    return 0;
}
// 0x18aa48 CCanSailRwMgWc::SendSourceInfo
extern "C" unsigned int source_sender_CCanSailRwMgWc_SendSourceInfo([[maybe_unused]] void* self) {
    [[maybe_unused]] uint8_t v1;

    dependency_CCanSailRwMgWc_SendTime(self);
    if (((uint8_t)(((char*)self)[0xf8c] - 1U) <= 0xfd) &&
        (v1 = ((char*)self)[0xf8c] + 1, ((uint8_t*)self)[0xf8c] = v1, 5 <= v1)) {
        ((char*)self)[0xf8c] = 0xff;
        dependency_CCan_HandleKeyDirect(self, 0x10005);
    }
    return 0;
}
// 0x18b470 CCanBydWc::SendSourceInfo
extern "C" unsigned int source_sender_CCanBydWc_SendSourceInfo([[maybe_unused]] void* self) {
    dependency_CCanBydWc_TimeSet(self);
    return 0;
}
// 0x18c080 CCanCheryWc::SendSourceInfo
extern "C" unsigned int source_sender_CCanCheryWc_SendSourceInfo([[maybe_unused]] void* self) {
    dependency_CCanCheryWc_SendTime(self);
    dependency_CCanCheryWc_SendSrcInfo(self);
    dependency_CCanCheryWc_SendID3Info(self);
    dependency_CCanCheryWc_CalcKeyCnt(self);
    return 0;
}
// 0x18cfb4 CCanBaoJunWc::SendSourceInfo
extern "C" unsigned int source_sender_CCanBaoJunWc_SendSourceInfo([[maybe_unused]] void* self) {
    dependency_CCanBaoJunWc_SendSrcInfo(self);
    dependency_CCanBaoJunWc_SendID3Info(self);
    dependency_CCanBaoJunWc_SendBtInfo(self);
    return 0;
}
// 0x18e310 CCanX802013Wc::SendSourceInfo
extern "C" unsigned int source_sender_CCanX802013Wc_SendSourceInfo([[maybe_unused]] void* self) {
    dependency_CCanX802013Wc_SendHostInfo(self);
    return 0;
}
// 0x18f592 CCanZtDmX5Wc::SendSourceInfo
extern "C" unsigned int source_sender_CCanZtDmX5Wc_SendSourceInfo([[maybe_unused]] void* self) {
    dependency_CCanZtDmX5Wc_DealKey(self);
    return 0;
}
// 0x190a3c CCanFordMondeo2013Wc::SendSourceInfo
extern "C" unsigned int
source_sender_CCanFordMondeo2013Wc_SendSourceInfo([[maybe_unused]] void* self) {
    dependency_CCanFordMondeo2013Wc_SendSrcInfo(self);
    dependency_CCanFordMondeo2013Wc_SendBtInfo(self);
    dependency_CCanFordMondeo2013Wc_SendID3Info(self);
    dependency_CCanFordMondeo2013Wc_QueryCarInfo(self);
    dependency_CCanFordMondeo2013Wc_SendTime(self);
    return 0;
}
// 0x1913fc CCanHondaAccord9Wc::SendSourceInfo
extern "C" unsigned int
source_sender_CCanHondaAccord9Wc_SendSourceInfo([[maybe_unused]] void* self) {
    dependency_CCanHondaAccord9Wc_SendTime(self);
    return 0;
}
// 0x19201e CCanBaicHsS6Wc::SendSourceInfo
extern "C" unsigned int source_sender_CCanBaicHsS6Wc_SendSourceInfo([[maybe_unused]] void* self) {
    dependency_CCanBaicHsS6Wc_SendSrcInfo(self);
    dependency_CCanBaicHsS6Wc_SendID3Info(self);
    dependency_CCanBaicHsS6Wc_TimeSet(self);
    return 0;
}
// 0x192cd4 CCanProscheOd::SendSourceInfo
extern "C" unsigned int source_sender_CCanProscheOd_SendSourceInfo([[maybe_unused]] void* self) {
    dependency_CCanProscheOd_SendHostInfo(self);
    dependency_CCanProscheOd_QueryEPS(self);
    dependency_CCanProscheOd_TimeSet(self);
    dependency_CCanProscheOd_SendCompass(self);
    return 1;
}
// 0x194c36 CCanBydS6Sr::SendSourceInfo
extern "C" unsigned int source_sender_CCanBydS6Sr_SendSourceInfo([[maybe_unused]] void* self) {
    dependency_CCanBydS6Sr_TimeSet(self);
    dependency_CCanBydS6Sr_DealAmp(self);
    return 0;
}
// 0x196100 CCanSciLz::SendSourceInfo
extern "C" unsigned int source_sender_CCanSciLz_SendSourceInfo([[maybe_unused]] void* self) {
    dependency_CCanSciLz_SendSrcInfo(self);
    return 0;
}
// 0x196ab2 CCanLexusLz::SendSourceInfo
extern "C" unsigned int source_sender_CCanLexusLz_SendSourceInfo([[maybe_unused]] void* self) {
    dependency_CCanLexusLz_QueryEps(self);
    return 0;
}
// 0x196dd8 CCanRw550Wc::SendSourceInfo
extern "C" unsigned int source_sender_CCanRw550Wc_SendSourceInfo([[maybe_unused]] void* self) {
    dependency_CCanRw550Wc_SendTime(self);
    return 0;
}
// 0x19768a CCanLexus_ZMYT::SendSourceInfo
extern "C" unsigned int source_sender_CCanLexus_ZMYT_SendSourceInfo([[maybe_unused]] void* self) {
    dependency_CCanLexus_ZMYT_SyncStart(self);
    dependency_CCanLexus_ZMYT_QueryEps(self);
    return 0;
}
// 0x19a300 CCanBydS_Od::SendSourceInfo
extern "C" unsigned int source_sender_CCanBydS_Od_SendSourceInfo([[maybe_unused]] void* self) {
    [[maybe_unused]] int32_t v1;

    v1 = ((unsigned int*)self)[0x3c6] % 3U;
    if (v1) {
        if (v1 == 1)
            dependency_CCanBydS_Od_SendPhoneInfo(self);
    } else {
        dependency_CCanBydS_Od_SendSrcInfo(self);
    }
    ((int32_t*)self)[0x3c6] = ((int32_t*)self)[0x3c6] + 1;
    return 0;
}
// 0x19b852 CCanBencRzc::SendSourceInfo
extern "C" unsigned int source_sender_CCanBencRzc_SendSourceInfo([[maybe_unused]] void* self) {
    dependency_CCanBencRzc_SendPhoneInfo(self);
    dependency_CCanBencRzc_SendHostInfo(self);
    dependency_CCanBencRzc_SendMlHostInfo(self);
    dependency_CCanBencRzc_TimeSet(self);
    dependency_CCanBencRzc_DealCarType(self);
    dependency_CCanBencRzc_DealInfoRzcUser(self);
    dependency_CCanBencRzc_QueryEps(self);
    return 0;
}
// 0x19c9d8 CCanRenaultWc::SendSourceInfo
extern "C" unsigned int source_sender_CCanRenaultWc_SendSourceInfo([[maybe_unused]] void* self) {
    dependency_CCanRenaultWc_SendSrcInfo(self);
    dependency_CCanRenaultWc_SendID3Info(self);
    dependency_CCanRenaultWc_SendBtInfo(self);
    return 0;
}
// 0x19dd6a CCanVenuciaM50vWc::SendSourceInfo
extern "C" unsigned int
source_sender_CCanVenuciaM50vWc_SendSourceInfo([[maybe_unused]] void* self) {
    dependency_CCanVenuciaM50vWc_CalcKeyCnt(self);
    return 0;
}
// 0x19e528 CCanVenuciaM50fWc::SendSourceInfo
extern "C" unsigned int
source_sender_CCanVenuciaM50fWc_SendSourceInfo([[maybe_unused]] void* self) {
    dependency_CCanVenuciaM50fWc_SendHostInfo(self);
    return 0;
}
// 0x19f260 CCanPorsCheLz::SendSourceInfo
extern "C" unsigned int source_sender_CCanPorsCheLz_SendSourceInfo([[maybe_unused]] void* self) {
    dependency_CCanPorsCheLz_QueryEPS(self);
    dependency_CCanPorsCheLz_SendSrcInfo(self);
    dependency_CCanPorsCheLz_SendCompass(self);
    dependency_CCanPorsCheLz_SendListInfo(self);
    return 0;
}
// 0x19f36a CCanSenovaOd::SendSourceInfo
extern "C" unsigned int source_sender_CCanSenovaOd_SendSourceInfo([[maybe_unused]] void* self) {
    dependency_CCanSenovaOd_SendSRC(self);
    return 0;
}
// 0x1a1bdc CCanCcHfDj::SendSourceInfo
extern "C" unsigned int source_sender_CCanCcHfDj_SendSourceInfo([[maybe_unused]] void* self) {
    dependency_CCanCcHfDj_SendTime(self);
    dependency_CCanCcHfDj_SendCompass(self);
    return 0;
}
// 0x1a25f2 CCanBYDS6S7::SendSourceInfo
extern "C" unsigned int source_sender_CCanBYDS6S7_SendSourceInfo([[maybe_unused]] void* self) {
    dependency_CCanBYDS6S7_TimeSet(self);
    return 0;
}
// 0x1a2c5c CCanLieBaoWc::SendSourceInfo
extern "C" unsigned int source_sender_CCanLieBaoWc_SendSourceInfo([[maybe_unused]] void* self) {
    dependency_CCanLieBaoWc_SendHostInfo(self);
    return 0;
}
// 0x1a3200 CCanZHWc::SendSourceInfo
extern "C" unsigned int source_sender_CCanZHWc_SendSourceInfo([[maybe_unused]] void* self) {
    dependency_CCanZHWc_SendTime(self);
    return 0;
}
// 0x1a36b8 CCanChryslerOneHc::SendSourceInfo
extern "C" unsigned int
source_sender_CCanChryslerOneHc_SendSourceInfo([[maybe_unused]] void* self) {
    dependency_CCanChryslerOneHc_SendSRC(self);
    dependency_CCanChryslerOneHc_SendAMP(self);
    return 0;
}
// 0x1a4324 CCanSeDx7Rzc::SendSourceInfo
extern "C" unsigned int source_sender_CCanSeDx7Rzc_SendSourceInfo([[maybe_unused]] void* self) {
    dependency_CCanSeDx7Rzc_SendCompass(self);
    dependency_CCanSeDx7Rzc_SendNaviInfo(self);
    return 0;
}
// 0x1a605c CCanFordMondeoXfy::SendSourceInfo
extern "C" unsigned int
source_sender_CCanFordMondeoXfy_SendSourceInfo([[maybe_unused]] void* self) {
    dependency_CCanFordMondeoXfy_SendID3Info(self);
    dependency_CCanFordMondeoXfy_DealRadioList(self);
    dependency_CCanFordMondeoXfy_SendSrcInfo(self);
    dependency_CCanFordMondeoXfy_DealBtSta(self);
    return 0;
}
// 0x1a63da CCanChryslerTxb::SendSourceInfo
extern "C" unsigned int source_sender_CCanChryslerTxb_SendSourceInfo([[maybe_unused]] void* self) {
    dependency_CCanChryslerTxb_SendSrc(self);
    dependency_CCanChryslerTxb_SendAmpTimer(self);
    return 0;
}
// 0x1a71ee CCanRenaulKoleosXfy::SendSourceInfo
extern "C" unsigned int
source_sender_CCanRenaulKoleosXfy_SendSourceInfo([[maybe_unused]] void* self) {
    dependency_CCanRenaulKoleosXfy_SendCarType(self);
    dependency_CCanRenaulKoleosXfy_SendID3Info(self);
    dependency_CCanRenaulKoleosXfy_SendSrc(self);
    return 0;
}
// 0x1a7cd4 CCanNissanXfy::SendSourceInfo
extern "C" unsigned int source_sender_CCanNissanXfy_SendSourceInfo([[maybe_unused]] void* self) {
    dependency_CCanNissanXfy_SendSrc(self);
    return 0;
}
// 0x1a8438 CCanMgZsWc::SendSourceInfo
extern "C" unsigned int source_sender_CCanMgZsWc_SendSourceInfo([[maybe_unused]] void* self) {
    dependency_CCanMgZsWc_SendTime(self);
    return 0;
}
// 0x1a917c CCanFlatRzc::SendSourceInfo
extern "C" unsigned int source_sender_CCanFlatRzc_SendSourceInfo([[maybe_unused]] void* self) {
    dependency_CCanFlatRzc_SendCompass(self);
    dependency_CCanFlatRzc_SendTime(self);
    dependency_CCanFlatRzc_SendSrcInfo(self);
    dependency_CCanFlatRzc_SendBtInfo(self);
    return 0;
}
// 0x1a9fbe CCanChanACos1Wc::SendSourceInfo
extern "C" unsigned int source_sender_CCanChanACos1Wc_SendSourceInfo([[maybe_unused]] void* self) {
    dependency_CCanChanACos1Wc_SendNaviInfo(self);
    dependency_CCanChanACos1Wc_SendSrcInfo(self);
    dependency_CCanChanACos1Wc_SendID3Info(self);
    return 0;
}
// 0x1ab428 CCanVolvoXc60Lz::SendSourceInfo
extern "C" unsigned int source_sender_CCanVolvoXc60Lz_SendSourceInfo([[maybe_unused]] void* self) {
    dependency_CCanVolvoXc60Lz_TimeSet(self);
    return 0;
}
// 0x1abd70 CCanDfJyX5Wc::SendSourceInfo
extern "C" unsigned int source_sender_CCanDfJyX5Wc_SendSourceInfo([[maybe_unused]] void* self) {
    dependency_CCanDfJyX5Wc_SendTime(self);
    dependency_CCanDfJyX5Wc_SendSrcInfo(self);
    return 0;
}
// 0x1adea4 CCanAccord8_Xbs::SendSourceInfo
extern "C" unsigned int source_sender_CCanAccord8_Xbs_SendSourceInfo([[maybe_unused]] void* self) {
    dependency_CCanAccord8_Xbs_VolSet(self);
    return 0;
}
// 0x1af222 CCanFiatAllWc::SendSourceInfo
extern "C" unsigned int source_sender_CCanFiatAllWc_SendSourceInfo([[maybe_unused]] void* self) {
    dependency_CCanFiatAllWc_SendTime(self);
    dependency_CCanFiatAllWc_SendSrcInfo(self);
    dependency_CCanFiatAllWc_SendID3Info(self);
    return 0;
}
// 0x1afcec CCanMitSubishiRzc::SendSourceInfo
extern "C" unsigned int
source_sender_CCanMitSubishiRzc_SendSourceInfo([[maybe_unused]] void* self) {
    dependency_CCanMitSubishiRzc_SendAmpInfo(self);
    dependency_CCanMitSubishiRzc_SendTimer(self);
    dependency_CCanMitSubishiRzc_SendSrcInfo(self);
    return 0;
}
// 0x1b0eac CCanFengshenAX7_Od::SendSourceInfo
extern "C" unsigned int
source_sender_CCanFengshenAX7_Od_SendSourceInfo([[maybe_unused]] void* self) {
    dependency_CCanFengshenAX7_Od_CalcKeyCnt(self);
    return 0;
}
// 0x1b1574 CCanBydRsw::SendSourceInfo
extern "C" unsigned int source_sender_CCanBydRsw_SendSourceInfo([[maybe_unused]] void* self) {
    dependency_CCanBydRsw_TimeSet(self);
    return 0;
}
// 0x1b1c0c CCanChanAOd::SendSourceInfo
extern "C" unsigned int source_sender_CCanChanAOd_SendSourceInfo([[maybe_unused]] void* self) {
    dependency_CCanChanAOd_CarTypeSet(self);
    return 0;
}
// 0x1b2d32 CCanAccord_Bnr::SendSourceInfo
extern "C" unsigned int source_sender_CCanAccord_Bnr_SendSourceInfo([[maybe_unused]] void* self) {
    if (dependency_CCan_GetCanSubType(self) != 2)
        dependency_CCanAccord_Bnr_QueryEPS(self);
    else {
        dependency_CCanAccord_Bnr_SendHostInfo(self);
    }
    dependency_CCanAccord_Bnr_SendTime(self);
    return 0;
}
// 0x1b3010 CCanAlfaRomeo::SendSourceInfo
extern "C" unsigned int source_sender_CCanAlfaRomeo_SendSourceInfo([[maybe_unused]] void* self) {
    dependency_CCanAlfaRomeo_SendSRC(self);
    return 0;
}
// 0x1b3248 CCanRenaulBg::SendSourceInfo
extern "C" unsigned int source_sender_CCanRenaulBg_SendSourceInfo([[maybe_unused]] void* self) {
    dependency_CCanRenaulBg_SendHost(self);
    return 0;
}
// 0x1b3624 CCanMzdHc::SendSourceInfo
extern "C" unsigned int source_sender_CCanMzdHc_SendSourceInfo([[maybe_unused]] void* self) {
    [[maybe_unused]] uint32_t v1;

    v1 = ((uint32_t*)self)[0x3c6] & 3;
    if (v1 != 2) {
        if (v1 != 3) {
            if (v1 != 1)
                dependency_CCanMzdHc_SendSrcInfo(self);
            else {
                dependency_CCanMzdHc_SendPhoneInfo(self);
            }
        } else {
            dependency_CCanMzdHc_SendCarType(self);
        }
    } else {
        dependency_CCanMzdHc_SendAmpInfo(self);
    }
    ((int32_t*)self)[0x3c6] = ((int32_t*)self)[0x3c6] + 1;
    return 0;
}
// 0x1b3908 CCanBMW_LZ::SendSourceInfo
extern "C" unsigned int source_sender_CCanBMW_LZ_SendSourceInfo([[maybe_unused]] void* self) {
    dependency_CCanBMW_LZ_SendSrc(self);
    return 0;
}
// 0x1b445c CCanLandWind_OD::SendSourceInfo
extern "C" unsigned int source_sender_CCanLandWind_OD_SendSourceInfo([[maybe_unused]] void* self) {
    dependency_CCanLandWind_OD_TimeSet(self);
    return 0;
}
// 0x1b50ec CCanLexusH_ZMYT::SendSourceInfo
extern "C" unsigned int source_sender_CCanLexusH_ZMYT_SendSourceInfo([[maybe_unused]] void* self) {
    dependency_CCanLexusH_ZMYT_SyncStart(self);
    dependency_CCanLexusH_ZMYT_SyncQuery(self);
    dependency_CCanLexusH_ZMYT_QueryEps(self);
    dependency_CCanLexusH_ZMYT_CalcKeyCnt(self);
    return 0;
}
// 0x1b5610 CCanBmw2_Lz::SendSourceInfo
extern "C" unsigned int source_sender_CCanBmw2_Lz_SendSourceInfo([[maybe_unused]] void* self) {
    dependency_CCanBmw2_Lz_DealHost(self);
    return 0;
}
// 0x1b5c8c CCanTaTaWc::SendSourceInfo
extern "C" unsigned int source_sender_CCanTaTaWc_SendSourceInfo([[maybe_unused]] void* self) {
    dependency_CCanTaTaWc_SendTime(self);
    return 0;
}
// 0x1b5fd0 CCanEhs3T3::SendSourceInfo
extern "C" unsigned int source_sender_CCanEhs3T3_SendSourceInfo([[maybe_unused]] void* self) {
    dependency_CCanEhs3T3_TimeSet(self);
    return 0;
}
// 0x1b6cea CCan_Iveco_Rzc::SendSourceInfo
extern "C" unsigned int source_sender_CCan_Iveco_Rzc_SendSourceInfo([[maybe_unused]] void* self) {
    dependency_CCan_Iveco_Rzc_SendTime(self);
    dependency_CCan_Iveco_Rzc_SendSRC(self);
    return 0;
}
// 0x1b7d58 CCanPsaScrRzc::SendSourceInfo
extern "C" unsigned int source_sender_CCanPsaScrRzc_SendSourceInfo([[maybe_unused]] void* self) {
    dependency_CCanPsaScrRzc_SendSrc(self);
    return 0;
}
// 0x1b8a40 CCanSubuarXp::SendSourceInfo
extern "C" unsigned int source_sender_CCanSubuarXp_SendSourceInfo([[maybe_unused]] void* self) {
    dependency_CCanSubuarXp_QueryEPS(self);
    dependency_CCanSubuarXp_SendSrc(self);
    dependency_CCan_GetBtInfo(self);
    if (2 <= ((uint8_t*)self)[0xbd0])
        dependency_CCanSubuarXp_SendPhoneNo(self);
    else {
        dependency_CCanSubuarXp_SendID3Info(self);
    }
    dependency_CCanSubuarXp_SendCompass(self);
    dependency_CCanSubuarXp_TimeSet(self);
    return 0;
}
// 0x1babd0 CCanHondaDARzc::SendSourceInfo
extern "C" unsigned int source_sender_CCanHondaDARzc_SendSourceInfo([[maybe_unused]] void* self) {
    dependency_CCanHondaDARzc_QueryEPS(self);
    dependency_CCanHondaDARzc_SendTime(self);
    dependency_CCanHondaDARzc_SendSRC(self);
    dependency_CCanHondaDARzc_SendID3Info(self);
    dependency_CCanHondaDARzc_SendNaviInfo(self);
    dependency_CCanHondaDARzc_SendCarType(self);
    dependency_CCanHondaDARzc_SendCompass(self);
    dependency_CCanHondaDARzc_DealInfoRzcUser(self);
    return 0;
}
// 0x1bbaf4 CCanLandRoverZmyt::SendSourceInfo
extern "C" unsigned int
source_sender_CCanLandRoverZmyt_SendSourceInfo([[maybe_unused]] void* self) {
    dependency_CCanLandRoverZmyt_SyncStart(self);
    dependency_CCanLandRoverZmyt_QueryEps(self);
    dependency_CCanLandRoverZmyt_CalcKeyCnt(self);
    return 0;
}
// 0x1bdc18 CCanAudiRzc::SendSourceInfo
extern "C" unsigned int source_sender_CCanAudiRzc_SendSourceInfo([[maybe_unused]] void* self) {
    dependency_CCanAudiRzc_SendHostInfo(self);
    dependency_CCanAudiRzc_SendPhoneInfo(self);
    dependency_CCanAudiRzc_DealCarType(self);
    return 1;
}
// 0x1bdf24 CCan_Iveco2_Rzc::SendSourceInfo
extern "C" unsigned int source_sender_CCan_Iveco2_Rzc_SendSourceInfo([[maybe_unused]] void* self) {
    dependency_CCan_Iveco2_Rzc_SendSRC(self);
    dependency_CCan_Iveco2_Rzc_SendSRC2(self);
    return 0;
}
// 0x1be00c CCanGmExcelleWc::SendSourceInfo
extern "C" unsigned int source_sender_CCanGmExcelleWc_SendSourceInfo([[maybe_unused]] void* self) {
    dependency_CCanGmExcelleWc_CalcKeyCnt(self);
    return 0;
}
// 0x1bed56 CCanAudiWithCd_Lz::SendSourceInfo
extern "C" unsigned int
source_sender_CCanAudiWithCd_Lz_SendSourceInfo([[maybe_unused]] void* self) {
    dependency_CCanAudiWithCd_Lz_SyncStart(self);
    dependency_CCanAudiWithCd_Lz_CalcKeyCnt(self);
    return 0;
}
// 0x1bf4f6 CCanT3Fl::SendSourceInfo
extern "C" unsigned int source_sender_CCanT3Fl_SendSourceInfo([[maybe_unused]] void* self) {
    dependency_CCanT3Fl_SendTimeInfo(self);
    return 0;
}
// 0x1bfec8 CCanGmEnclaveWc::SendSourceInfo
extern "C" unsigned int source_sender_CCanGmEnclaveWc_SendSourceInfo([[maybe_unused]] void* self) {
    dependency_CCanGmEnclaveWc_CalcKeyCnt(self);
    dependency_CCanGmEnclaveWc_SendSrcInfo(self);
    return 0;
}
// 0x1c060e CCanCheryTiggoXp::SendSourceInfo
extern "C" unsigned int source_sender_CCanCheryTiggoXp_SendSourceInfo([[maybe_unused]] void* self) {
    dependency_CCanCheryTiggoXp_SendVolInfo(self);
    dependency_CCanCheryTiggoXp_TimeSet(self);
    dependency_CCanCheryTiggoXp_SendSRC(self);
    dependency_CCanCheryTiggoXp_QueryEPS(self);
    return 0;
}
// 0x1c185a CCanAudiWithCdXbs::SendSourceInfo
extern "C" unsigned int
source_sender_CCanAudiWithCdXbs_SendSourceInfo([[maybe_unused]] void* self) {
    dependency_CCanAudiWithCdXbs_SyncStart(self);
    dependency_CCanAudiWithCdXbs_SyncQuery(self);
    return 0;
}
// 0x1c220c CCanMitSubishiOutLanderWc::SendSourceInfo
extern "C" unsigned int
source_sender_CCanMitSubishiOutLanderWc_SendSourceInfo([[maybe_unused]] void* self) {
    dependency_CCanMitSubishiOutLanderWc_SendHostInfo(self);
    dependency_CCanMitSubishiOutLanderWc_SendID3Info(self);
    dependency_CCanMitSubishiOutLanderWc_TimeSet(self);
    return 0;
}
// 0x1c28fc CCanVolvoRzc::SendSourceInfo
extern "C" unsigned int source_sender_CCanVolvoRzc_SendSourceInfo([[maybe_unused]] void* self) {
    dependency_CCanVolvoRzc_SendSrcInfo(self);
    return 0;
}
// 0x1c32ca CCanRenaulKoleosBaogu::SendSourceInfo
extern "C" unsigned int
source_sender_CCanRenaulKoleosBaogu_SendSourceInfo([[maybe_unused]] void* self) {
    dependency_CCanRenaulKoleosBaogu_SendID3Info(self);
    dependency_CCanRenaulKoleosBaogu_SendSrc(self);
    dependency_CCanRenaulKoleosBaogu_QueryEPS(self);
    return 0;
}
// 0x1c3918 CCanTaTaLz::SendSourceInfo
extern "C" unsigned int source_sender_CCanTaTaLz_SendSourceInfo([[maybe_unused]] void* self) {
    dependency_CCanTaTaLz_SendTime(self);
    return 0;
}
// 0x1c4512 CCanBmwRzc::SendSourceInfo
extern "C" unsigned int source_sender_CCanBmwRzc_SendSourceInfo([[maybe_unused]] void* self) {
    dependency_CCanBmwRzc_SendHostInfo(self);
    dependency_CCanBmwRzc_SendPhoneInfo(self);
    dependency_CCanBmwRzc_TimeSet(self);
    dependency_CCanBmwRzc_DealCarType(self);
    return 1;
}
// 0x1c4fa0 CCanInfinitiWc::SendSourceInfo
extern "C" unsigned int source_sender_CCanInfinitiWc_SendSourceInfo([[maybe_unused]] void* self) {
    dependency_CCanInfinitiWc_CalcKeyCnt(self);
    dependency_CCanInfinitiWc_SendSrcInfo(self);
    return 0;
}
// 0x1c5b54 CCanSubuarRzc::SendSourceInfo
extern "C" unsigned int source_sender_CCanSubuarRzc_SendSourceInfo([[maybe_unused]] void* self) {
    dependency_CCanSubuarRzc_SendHostInfo(self);
    dependency_CCanSubuarRzc_SendPhoneNo(self);
    dependency_CCanSubuarRzc_SendID3Info(self);
    dependency_CCanSubuarRzc_SendCompass(self);
    return 0;
}
// 0x1c6332 CCanAcuraOd::SendSourceInfo
extern "C" unsigned int source_sender_CCanAcuraOd_SendSourceInfo([[maybe_unused]] void* self) {
    dependency_CCanAcuraOd_DealKey(self);
    return 0;
}
// 0x1c7200 CCanSaicAllWc::SendSourceInfo
extern "C" unsigned int source_sender_CCanSaicAllWc_SendSourceInfo([[maybe_unused]] void* self) {
    dependency_CCanSaicAllWc_SendTime(self);
    dependency_CCanSaicAllWc_SendNaviInfo(self);
    return 0;
}
// 0x1c7818 CCanMzdTs::SendSourceInfo
extern "C" unsigned int source_sender_CCanMzdTs_SendSourceInfo([[maybe_unused]] void* self) {
    dependency_CCanMzdTs_SyncStart(self);
    dependency_CCanMzdTs_DealInfoUser(self);
    return 0;
}
// 0x1c8148 CCanTeanaOld5Xc::SendSourceInfo
extern "C" unsigned int source_sender_CCanTeanaOld5Xc_SendSourceInfo([[maybe_unused]] void* self) {
    dependency_CCanTeanaOld5Xc_DealVol(self);
    return 0;
}
// 0x1c8968 CCanChryslerCnbt::SendSourceInfo
extern "C" unsigned int source_sender_CCanChryslerCnbt_SendSourceInfo([[maybe_unused]] void* self) {
    dependency_CCanChryslerCnbt_SendID3Info(self);
    dependency_CCanChryslerCnbt_SendSrc(self);
    dependency_CCanChryslerCnbt_SendNaviInfo(self);
    dependency_CCanChryslerCnbt_SendNaviNameInfo(self);
    return 0;
}
// 0x1c9666 CCanFordXc::SendSourceInfo
extern "C" unsigned int source_sender_CCanFordXc_SendSourceInfo([[maybe_unused]] void* self) {
    dependency_CCanFordXc_SendTime(self);
    dependency_CCanFordXc_SendCompass(self);
    return 0;
}
// 0x1c9f90 CCanNeZaFl::SendSourceInfo
extern "C" unsigned int source_sender_CCanNeZaFl_SendSourceInfo([[maybe_unused]] void* self) {
    dependency_CCanNeZaFl_CalcKeyCnt(self);
    return 0;
}
// 0x1cbe1c CCanLexushLz::SendSourceInfo
extern "C" unsigned int source_sender_CCanLexushLz_SendSourceInfo([[maybe_unused]] void* self) {
    dependency_CCanLexushLz_QueryEps(self);
    dependency_CCanLexushLz_CalcKeyCnt(self);
    dependency_CCanLexushLz_DealAvmInfo(self);
    return 0;
}
// 0x1cc588 CCanOpelWc::SendSourceInfo
extern "C" unsigned int source_sender_CCanOpelWc_SendSourceInfo([[maybe_unused]] void* self) {
    dependency_CCanOpelWc_SendHostInfo(self);
    return 0;
}
// 0x1cd618 CCanToyotaXfy::SendSourceInfo
extern "C" unsigned int source_sender_CCanToyotaXfy_SendSourceInfo([[maybe_unused]] void* self) {
    dependency_CCanToyotaXfy_Timer(self);
    dependency_CCanToyotaXfy_SendSrcInfo(self);
    return 0;
}
// 0x1cd8a6 CCanLuxgen_Rzc::SendSourceInfo
extern "C" unsigned int source_sender_CCanLuxgen_Rzc_SendSourceInfo([[maybe_unused]] void* self) {
    dependency_CCanLuxgen_Rzc_DealInfoRzcUser(self);
    return 0;
}
// 0x1cf53a CCanBenzLht::SendSourceInfo
extern "C" unsigned int source_sender_CCanBenzLht_SendSourceInfo([[maybe_unused]] void* self) {
    dependency_CCanBenzLht_CalcKeyCnt(self);
    return 0;
}
// 0x1d119c CCanLandRover_Lz::SendSourceInfo
extern "C" unsigned int source_sender_CCanLandRover_Lz_SendSourceInfo([[maybe_unused]] void* self) {
    dependency_CCanLandRover_Lz_SendSrc(self);
    return 0;
}
// 0x1d2784 CCanFreemontXc::SendSourceInfo
extern "C" unsigned int source_sender_CCanFreemontXc_SendSourceInfo([[maybe_unused]] void* self) {
    dependency_CCanFreemontXc_SendTime(self);
    dependency_CCanFreemontXc_SendCompass(self);
    dependency_CCanFreemontXc_SendSrc(self);
    return 0;
}
// 0x1d30d4 CCanBwmMiniLz::SendSourceInfo
extern "C" unsigned int source_sender_CCanBwmMiniLz_SendSourceInfo([[maybe_unused]] void* self) {
    dependency_CCanBwmMiniLz_SendTime(self);
    dependency_CCanBwmMiniLz_QueryEps(self);
    return 0;
}
// 0x1d3f54 CCanToyotaXc::SendSourceInfo
extern "C" unsigned int source_sender_CCanToyotaXc_SendSourceInfo([[maybe_unused]] void* self) {
    dependency_CCanToyotaXc_SendCompass(self);
    dependency_CCanToyotaXc_VolSend(self);
    dependency_CCanToyotaXc_BtSend(self);
    return 0;
}
// 0x1d469c CCanJaguarLz::SendSourceInfo
extern "C" unsigned int source_sender_CCanJaguarLz_SendSourceInfo([[maybe_unused]] void* self) {
    dependency_CCanJaguarLz_QueryEps(self);
    return 0;
}
// 0x1d5580 CCanUazWc::SendSourceInfo
extern "C" unsigned int source_sender_CCanUazWc_SendSourceInfo([[maybe_unused]] void* self) {
    dependency_CCanUazWc_SendTime(self);
    return 0;
}
// 0x1d5b74 CCanCadillacEscaladeOd::SendSourceInfo
extern "C" unsigned int
source_sender_CCanCadillacEscaladeOd_SendSourceInfo([[maybe_unused]] void* self) {
    dependency_CCanCadillacEscaladeOd_QueryEps(self);
    return 0;
}
// 0x1d6072 CCan_CCPoer_Lz::SendSourceInfo
extern "C" unsigned int source_sender_CCan_CCPoer_Lz_SendSourceInfo([[maybe_unused]] void* self) {
    dependency_CCan_CCPoer_Lz_QueryEps(self);
    return 0;
}
// 0x1d6f8e CCanBmwMiniOd::SendSourceInfo
extern "C" unsigned int source_sender_CCanBmwMiniOd_SendSourceInfo([[maybe_unused]] void* self) {
    dependency_CCanBmwMiniOd_QueryEPS(self);
    return 1;
}
// 0x1d7cc8 CCanBusESSE::SendSourceInfo
extern "C" unsigned int source_sender_CCanBusESSE_SendSourceInfo([[maybe_unused]] void* self) {
    dependency_CCanBusESSE_SendSrc(self);
    return 0;
}
// 0x1d8a14 CCanJaguar2Lz::SendSourceInfo
extern "C" unsigned int source_sender_CCanJaguar2Lz_SendSourceInfo([[maybe_unused]] void* self) {
    dependency_CCanJaguar2Lz_QueryEps(self);
    dependency_CCanJaguar2Lz_SendSrc(self);
    return 0;
}
// 0x1d9cb0 CCanToyotaRdw::SendSourceInfo
extern "C" unsigned int source_sender_CCanToyotaRdw_SendSourceInfo([[maybe_unused]] void* self) {
    dependency_CCanToyotaRdw_Timer(self);
    dependency_CCanToyotaRdw_SendSrcInfo(self);
    dependency_CCanToyotaRdw_SendCompass(self);
    dependency_CCanToyotaRdw_QueryEps(self);
    dependency_CCanToyotaRdw_DealInfoUser(self);
    return 0;
}
// 0x1da42c CCan_SGMW_Fl::SendSourceInfo
extern "C" unsigned int source_sender_CCan_SGMW_Fl_SendSourceInfo([[maybe_unused]] void* self) {
    dependency_CCan_SGMW_Fl_DealHeartBeat(self);
    return 0;
}
// 0x1dae16 CCanFiatDj::SendSourceInfo
extern "C" unsigned int source_sender_CCanFiatDj_SendSourceInfo([[maybe_unused]] void* self) {
    dependency_CCanFiatDj_DealInfoRzcUser(self);
    dependency_CCanFiatDj_QueryEps(self);
    return 0;
}
// 0x1db8ac CCanToyotaPriusLz::SendSourceInfo
extern "C" unsigned int
source_sender_CCanToyotaPriusLz_SendSourceInfo([[maybe_unused]] void* self) {
    dependency_CCanToyotaPriusLz_QueryEps(self);
    return 0;
}
// 0x1dc38c CCanHondaSpiriorLz::SendSourceInfo
extern "C" unsigned int
source_sender_CCanHondaSpiriorLz_SendSourceInfo([[maybe_unused]] void* self) {
    dependency_CCanHondaSpiriorLz_QueryEPS(self);
    dependency_CCanHondaSpiriorLz_DealInfoUser(self);
    dependency_CCanHondaSpiriorLz_SendVolInfo(self);
    dependency_CCanHondaSpiriorLz_SendSrcInfo(self);
    return 0;
}
// 0x1dd208 CCanToyotaBnr::SendSourceInfo
extern "C" unsigned int source_sender_CCanToyotaBnr_SendSourceInfo([[maybe_unused]] void* self) {
    dependency_CCanToyotaBnr_SendConfigData(self);
    dependency_CCanToyotaBnr_AmpSend(self);
    dependency_CCanToyotaBnr_QueryEPS(self);
    return 0;
}
// 0x1ddc84 CCanLandRover_Rzc::SendSourceInfo
extern "C" unsigned int
source_sender_CCanLandRover_Rzc_SendSourceInfo([[maybe_unused]] void* self) {
    dependency_CCanLandRover_Rzc_DealInfoRzcUser(self);
    dependency_CCanLandRover_Rzc_TimeSet(self);
    dependency_CCanLandRover_Rzc_QueryEPS(self);
    return 0;
}
// 0x1dee0c CCanFordTransitOd::SendSourceInfo
extern "C" unsigned int
source_sender_CCanFordTransitOd_SendSourceInfo([[maybe_unused]] void* self) {
    dependency_CCanFordTransitOd_TimeSet(self);
    dependency_CCanFordTransitOd_CalcKeyCnt(self);
    return 0;
}
// 0x1df234 CCanAudiXp::SendSourceInfo
extern "C" unsigned int source_sender_CCanAudiXp_SendSourceInfo([[maybe_unused]] void* self) {
    dependency_CCanAudiXp_SendHostInfo(self);
    dependency_CCanAudiXp_SendVolInfo(self);
    return 1;
}
// 0x1e03a6 CCanFordRp3Xp::SendSourceInfo
extern "C" unsigned int source_sender_CCanFordRp3Xp_SendSourceInfo([[maybe_unused]] void* self) {
    dependency_CCanFordRp3Xp_SendTime(self);
    dependency_CCanFordRp3Xp_QueryEPS(self);
    dependency_CCanFordRp3Xp_SendCompass(self);
    dependency_CCanFordRp3Xp_SendPhoneInfo(self);
    dependency_CCanFordRp3Xp_SendID3Info(self);
    dependency_CCanFordRp3Xp_SendHostInfo(self);
    return 0;
}
// 0x1e05e2 CCanJnzq24VTS::SendSourceInfo
extern "C" unsigned int source_sender_CCanJnzq24VTS_SendSourceInfo([[maybe_unused]] void* self) {
    dependency_CCanJnzq24VTS_TimeSet(self);
    return 0;
}
// 0x1e10b4 CCanHondaAccord9Dj::SendSourceInfo
extern "C" unsigned int
source_sender_CCanHondaAccord9Dj_SendSourceInfo([[maybe_unused]] void* self) {
    dependency_CCanHondaAccord9Dj_QueryEPS(self);
    dependency_CCanHondaAccord9Dj_CalcKeyCnt(self);
    return 0;
}
// 0x1e15d4 CCanLandRoverFreelander_Lz::SendSourceInfo
extern "C" unsigned int
source_sender_CCanLandRoverFreelander_Lz_SendSourceInfo([[maybe_unused]] void* self) {
    dependency_CCanLandRoverFreelander_Lz_QueryEps(self);
    return 0;
}
// 0x1e1a64 CCanSubaruForesterXbs::SendSourceInfo
extern "C" unsigned int
source_sender_CCanSubaruForesterXbs_SendSourceInfo([[maybe_unused]] void* self) {
    dependency_CCanSubaruForesterXbs_SendHostInfo(self);
    dependency_CCanSubaruForesterXbs_SendVol(self);
    dependency_CCanSubaruForesterXbs_SendID3Info(self);
    return 0;
}
// 0x1e2270 CCanToyotaAlphaTy::SendSourceInfo
extern "C" unsigned int
source_sender_CCanToyotaAlphaTy_SendSourceInfo([[maybe_unused]] void* self) {
    dependency_CCanToyotaAlphaTy_QueryEps(self);
    dependency_CCanToyotaAlphaTy_QueryOutTemp(self);
    dependency_CCanToyotaAlphaTy_QueryVer(self);
    return 0;
}
// 0x1e2d86 CCanAudi2Lz::SendSourceInfo
extern "C" unsigned int source_sender_CCanAudi2Lz_SendSourceInfo([[maybe_unused]] void* self) {
    dependency_CCanAudi2Lz_QueryEps(self);
    dependency_CCanAudi2Lz_SendSrc(self);
    return 0;
}
// 0x1e3924 CCanMaserati13_19Lz::SendSourceInfo
extern "C" unsigned int
source_sender_CCanMaserati13_19Lz_SendSourceInfo([[maybe_unused]] void* self) {
    dependency_CCanMaserati13_19Lz_QueryEps(self);
    dependency_CCanMaserati13_19Lz_SendSrc(self);
    dependency_CCanMaserati13_19Lz_SendCompass(self);
    dependency_CCanMaserati13_19Lz_TimeSet(self);
    return 0;
}
// 0x1e415a CCanMaserati04_12Lz::SendSourceInfo
extern "C" unsigned int
source_sender_CCanMaserati04_12Lz_SendSourceInfo([[maybe_unused]] void* self) {
    dependency_CCanMaserati04_12Lz_QueryEps(self);
    dependency_CCanMaserati04_12Lz_SendSrc(self);
    dependency_CCanMaserati04_12Lz_TimeSet(self);
    return 0;
}
// 0x1e4b96 CCanBenzVitoLz::SendSourceInfo
extern "C" unsigned int source_sender_CCanBenzVitoLz_SendSourceInfo([[maybe_unused]] void* self) {
    [[maybe_unused]] int32_t v1;

    v1 = ((unsigned int*)self)[0x3ca] % 3U;
    if (v1) {
        if (v1 == 1)
            dependency_CCanBenzVitoLz_SendPhoneInfo(self);
    } else {
        dependency_CCanBenzVitoLz_SendSrcInfo(self);
    }
    ((int32_t*)self)[0x3ca] = ((int32_t*)self)[0x3ca] + 1;
    dependency_CCanBenzVitoLz_QueryEps(self);
    dependency_CCanBenzVitoLz_DealTime(self);
    return 0;
}
// 0x1e5882 CCanBenzVitoMrw::SendSourceInfo
extern "C" unsigned int source_sender_CCanBenzVitoMrw_SendSourceInfo([[maybe_unused]] void* self) {
    dependency_CCanBenzVitoMrw_QueryEps(self);
    dependency_CCanBenzVitoMrw_QueryVer(self);
    return 0;
}
// 0x1e5fc4 CCanToyotaMrw::SendSourceInfo
extern "C" unsigned int source_sender_CCanToyotaMrw_SendSourceInfo([[maybe_unused]] void* self) {
    dependency_CCanToyotaMrw_QueryEps(self);
    dependency_CCanToyotaMrw_TimeSet(self);
    dependency_CCanToyotaMrw_QueryVer(self);
    return 0;
}
// 0x1e66ba CCanBenzSpinterMrw::SendSourceInfo
extern "C" unsigned int
source_sender_CCanBenzSpinterMrw_SendSourceInfo([[maybe_unused]] void* self) {
    dependency_CCanBenzSpinterMrw_QueryEps(self);
    dependency_CCanBenzSpinterMrw_QueryVer(self);
    return 0;
}
// 0x1e6cd4 CCanGeelyBoyOd::SendSourceInfo
extern "C" unsigned int source_sender_CCanGeelyBoyOd_SendSourceInfo([[maybe_unused]] void* self) {
    dependency_CCanGeelyBoyOd_QueryEps(self);
    return 0;
}
// 0x1e7660 CCanBaicEleOd::SendSourceInfo
extern "C" unsigned int source_sender_CCanBaicEleOd_SendSourceInfo([[maybe_unused]] void* self) {
    dependency_CCanBaicEleOd_SendHostInfo(self);
    dependency_CCanBaicEleOd_SendPhoneInfo(self);
    dependency_CCanBaicEleOd_DealCarType(self);
    dependency_CCanBaicEleOd_TimeSet(self);
    return 0;
}
// 0x1e832c CCanLincolnOd::SendSourceInfo
extern "C" unsigned int source_sender_CCanLincolnOd_SendSourceInfo([[maybe_unused]] void* self) {
    dependency_CCanLincolnOd_SendTime(self);
    dependency_CCanLincolnOd_SendCompass(self);
    return 0;
}
// 0x1e8824 CCanOpelOldXp::SendSourceInfo
extern "C" unsigned int source_sender_CCanOpelOldXp_SendSourceInfo([[maybe_unused]] void* self) {
    dependency_CCanOpelOldXp_SendHostInfo(self);
    return 0;
}
// 0x1e8bfc CCanSailSky32Ts::SendSourceInfo
extern "C" unsigned int source_sender_CCanSailSky32Ts_SendSourceInfo([[maybe_unused]] void* self) {
    dependency_CCanSailSky32Ts_SendSrcInfo(self);
    dependency_CCanSailSky32Ts_TimeSet(self);
    return 0;
}
// 0x1e99e8 CCanPorscheMrw::SendSourceInfo
extern "C" unsigned int source_sender_CCanPorscheMrw_SendSourceInfo([[maybe_unused]] void* self) {
    dependency_CCanPorscheMrw_QueryEps(self);
    dependency_CCanPorscheMrw_QueryOutTemp(self);
    dependency_CCanPorscheMrw_QueryVer(self);
    dependency_CCanPorscheMrw_TimeSet(self);
    dependency_CCanPorscheMrw_SendListInfo(self);
    dependency_CCanPorscheMrw_SendSrcInfo(self);
    dependency_CCanPorscheMrw_SendCompass(self);
    return 0;
}
// 0x1ea1a8 CCanNissanBy::SendSourceInfo
extern "C" unsigned int source_sender_CCanNissanBy_SendSourceInfo([[maybe_unused]] void* self) {
    dependency_CCanNissanBy_DealCarType(self);
    dependency_CCanNissanBy_QueryEps(self);
    return 0;
}
// 0x1eaf2e CCanToyotaLandCruiserLz::SendSourceInfo
extern "C" unsigned int
source_sender_CCanToyotaLandCruiserLz_SendSourceInfo([[maybe_unused]] void* self) {
    dependency_CCanToyotaLandCruiserLz_QueryEps(self);
    return 0;
}
// 0x1eb1d4 CCanJnzqStcTS::SendSourceInfo
extern "C" unsigned int source_sender_CCanJnzqStcTS_SendSourceInfo([[maybe_unused]] void* self) {
    dependency_CCanJnzqStcTS_DealCarType(self);
    return 0;
}
// 0x1ebc8e CCanNissanPatrolMrw::SendSourceInfo
extern "C" unsigned int
source_sender_CCanNissanPatrolMrw_SendSourceInfo([[maybe_unused]] void* self) {
    dependency_CCanNissanPatrolMrw_QueryVer(self);
    return 0;
}
// 0x1ed0ba CCanFordMustangLz::SendSourceInfo
extern "C" unsigned int
source_sender_CCanFordMustangLz_SendSourceInfo([[maybe_unused]] void* self) {
    [[maybe_unused]] uint32_t v1;
    [[maybe_unused]] uint8_t v2;

    if (((int32_t*)self)[0x692]) {
        if (dependency_Can_GetUIMode() != 0xc)
            ((unsigned int*)self)[0x692] = 0;
        else if (((int32_t*)self)[0x692] != 1) {
            if ((((int32_t*)self)[0x692] == 2) &&
                (v1 = dependency_Z12GetTickCountv(), ((int32_t*)self)[0x693] + 1000U < v1)) {
            label_1ed100:
                ((unsigned int*)self)[0x692] = 0;
                dependency_Can_ExdPopMuteClr();
            }
        } else {
            v1 = dependency_Z12GetTickCountv();
            if (((int32_t*)self)[0x693] + 3000U < v1)
                goto label_1ed100;
        }
    }
    switch (((unsigned int*)self)[0x699]) {
    case 0:
        v2 = 0x78;
        goto label_1ed126;
    case 1:
        v2 = 0x40;
    label_1ed126:
        dependency_CCanFordMustangLz_Query(self, v2, 0xff);
        goto label_1ed150;
    case 2:
        v2 = 0x24;
        break;
    case 3:
        v2 = 0x25;
        break;
    case 4:
        v2 = 0xff;
        break;
    default:
        goto label_1ed150;
    }
    dependency_CCanFordMustangLz_Query(self, v2, 0xff);
    ((int32_t*)self)[0x699] = ((int32_t*)self)[0x699] + 1;
label_1ed150:
    if (((int32_t*)self)[0x699] > 9) {
        dependency_CCanFordMustangLz_QueryEPS(self);
        dependency_CCanFordMustangLz_SendCompass(self);
        return 0;
    }
    ((int32_t*)self)[0x699] = ((int32_t*)self)[0x699] + 1;
    return 0;
}
// 0x1ed6f0 CCanDayunTS::SendSourceInfo
extern "C" unsigned int source_sender_CCanDayunTS_SendSourceInfo([[maybe_unused]] void* self) {
    dependency_CCanDayunTS_SendSrcInfo(self);
    dependency_CCanDayunTS_CalcKeyCnt(self);
    return 0;
}
// 0x1eddac CCan_BaicQd_Fl::SendSourceInfo
extern "C" unsigned int source_sender_CCan_BaicQd_Fl_SendSourceInfo([[maybe_unused]] void* self) {
    dependency_CCan_BaicQd_Fl_TimeSet(self);
    dependency_CCan_BaicQd_Fl_DealQuery(self);
    dependency_CCan_BaicQd_Fl_QueryEps(self);
    return 0;
}
// 0x1ee798 CCanAlfaRomeoLz::SendSourceInfo
extern "C" unsigned int source_sender_CCanAlfaRomeoLz_SendSourceInfo([[maybe_unused]] void* self) {
    dependency_CCanAlfaRomeoLz_QueryEps(self);
    dependency_CCanAlfaRomeoLz_SendSrc(self);
    return 0;
}
// 0x1eec5e CCanBaicYxX5Ts::SendSourceInfo
extern "C" unsigned int source_sender_CCanBaicYxX5Ts_SendSourceInfo([[maybe_unused]] void* self) {
    dependency_CCanBaicYxX5Ts_QueryEps(self);
    dependency_CCanBaicYxX5Ts_CalcKeyCnt(self);
    dependency_CCanBaicYxX5Ts_TimeSet(self);
    return 0;
}
// 0x1eff88 CCanNissanInfiniti2Lz::SendSourceInfo
extern "C" unsigned int
source_sender_CCanNissanInfiniti2Lz_SendSourceInfo([[maybe_unused]] void* self) {
    dependency_CCanNissanInfiniti2Lz_QueryEPS(self);
    return 0;
}
// 0x1f0662 CCanSLOutLanderYs::SendSourceInfo
extern "C" unsigned int
source_sender_CCanSLOutLanderYs_SendSourceInfo([[maybe_unused]] void* self) {
    dependency_CCanSLOutLanderYs_QueryEps(self);
    return 0;
}
// 0x1f10dc CCanLandRover2Lz::SendSourceInfo
extern "C" unsigned int source_sender_CCanLandRover2Lz_SendSourceInfo([[maybe_unused]] void* self) {
    dependency_CCanLandRover2Lz_QueryEps(self);
    dependency_CCanLandRover2Lz_CalcKeyCnt(self);
    dependency_CCanLandRover2Lz_DealAvmInfo(self);
    return 0;
}
// 0x1f3114 CCanToyotaTs::SendSourceInfo
extern "C" unsigned int source_sender_CCanToyotaTs_SendSourceInfo([[maybe_unused]] void* self) {
    dependency_CCanToyotaTs_Timer(self);
    dependency_CCanToyotaTs_SendSrcInfo(self);
    dependency_CCanToyotaTs_SendID3Info(self);
    dependency_CCanToyotaTs_SendCompass(self);
    dependency_CCanToyotaTs_SendVolInfo(self);
    dependency_CCanToyotaTs_TimeSet(self);
    dependency_CCanToyotaTs_CalcKeyCnt(self);
    dependency_CCanToyotaTs_QueryEps(self);
    if (!((int32_t*)self)[0x466])
        return 0;
    ((int32_t*)self)[0x466] = ((int32_t*)self)[0x466] + -1;
    return 0;
}
// 0x1f34ce CCanDfXnyOd::SendSourceInfo
extern "C" unsigned int source_sender_CCanDfXnyOd_SendSourceInfo([[maybe_unused]] void* self) {
    dependency_CCanDfXnyOd_SendTime(self);
    return 0;
}
// 0x1f3f9a CCanMahinddaRzc::SendSourceInfo
extern "C" unsigned int source_sender_CCanMahinddaRzc_SendSourceInfo([[maybe_unused]] void* self) {
    dependency_CCanMahinddaRzc_TimeSet(self);
    return 0;
}
// 0x1f4700 CCanAudiWc::SendSourceInfo
extern "C" unsigned int source_sender_CCanAudiWc_SendSourceInfo([[maybe_unused]] void* self) {
    dependency_CCanAudiWc_SendSrcInfo(self);
    return 0;
}
// 0x1f592a CCanNissanTeanaLz::SendSourceInfo
extern "C" unsigned int
source_sender_CCanNissanTeanaLz_SendSourceInfo([[maybe_unused]] void* self) {
    dependency_CCanNissanTeanaLz_QueryEPS(self);
    return 0;
}
// 0x1f5d6c CCanCayenneTd::SendSourceInfo
extern "C" unsigned int source_sender_CCanCayenneTd_SendSourceInfo([[maybe_unused]] void* self) {
    dependency_CCanCayenneTd_SendSRC(self);
    return 0;
}
// 0x1f690e CCanHondaCivicLz::SendSourceInfo
extern "C" unsigned int source_sender_CCanHondaCivicLz_SendSourceInfo([[maybe_unused]] void* self) {
    dependency_CCanHondaCivicLz_QueryEps(self);
    dependency_CCanHondaCivicLz_SendSrc(self);
    dependency_CCanHondaCivicLz_SendTime(self);
    return 0;
}
// 0x1f739c CCan_Naveco_Ts::SendSourceInfo
extern "C" unsigned int source_sender_CCan_Naveco_Ts_SendSourceInfo([[maybe_unused]] void* self) {
    dependency_CCan_Naveco_Ts_SendTime(self);
    dependency_CCan_Naveco_Ts_SendSRC(self);
    dependency_CCan_Naveco_Ts_QueryEps(self);
    dependency_CCan_Naveco_Ts_Timer(self);
    return 0;
}
// 0x1f877c CCanToyotaTd::SendSourceInfo
extern "C" unsigned int source_sender_CCanToyotaTd_SendSourceInfo([[maybe_unused]] void* self) {
    dependency_CCanToyotaTd_QueryEPS(self);
    dependency_CCanToyotaTd_SendSrcInfo(self);
    dependency_CCanToyotaTd_TimeSet(self);
    dependency_CCanToyotaTd_DealLightUser(self);
    return 0;
}
// 0x1f99ec CCanInfinitiRzc::SendSourceInfo
extern "C" unsigned int source_sender_CCanInfinitiRzc_SendSourceInfo([[maybe_unused]] void* self) {
    dependency_CCanInfinitiRzc_DealCarType(self);
    dependency_CCanInfinitiRzc_QueryEps(self);
    return 0;
}
// 0x1fa55c CCan_Zlzk_Yjy01_Ts::SendSourceInfo
extern "C" unsigned int
source_sender_CCan_Zlzk_Yjy01_Ts_SendSourceInfo([[maybe_unused]] void* self) {
    dependency_CCan_Zlzk_Yjy01_Ts_Timer(self);
    return 0;
}
// 0x1faa56 CCanZxAutoOD::SendSourceInfo
extern "C" unsigned int source_sender_CCanZxAutoOD_SendSourceInfo([[maybe_unused]] void* self) {
    dependency_CCanZxAutoOD_TimeSet(self);
    dependency_CCanZxAutoOD_QueryEps(self);
    return 0;
}
// 0x1fb6ae CCanG2Ts::SendSourceInfo
extern "C" unsigned int source_sender_CCanG2Ts_SendSourceInfo([[maybe_unused]] void* self) {
    dependency_CCanG2Ts_Timer(self);
    return 1;
}
// 0x1fc122 CCanNissanCimaLz::SendSourceInfo
extern "C" unsigned int source_sender_CCanNissanCimaLz_SendSourceInfo([[maybe_unused]] void* self) {
    dependency_CCanNissanCimaLz_QueryEPS(self);
    return 0;
}
// 0x1fd010 CCanBaoTengWc::SendSourceInfo
extern "C" unsigned int source_sender_CCanBaoTengWc_SendSourceInfo([[maybe_unused]] void* self) {
    dependency_CCanBaoTengWc_SendSrcInfo(self);
    dependency_CCanBaoTengWc_SendID3Info(self);
    dependency_CCanBaoTengWc_TimeSet(self);
    return 0;
}
// 0x1fd29e CCan_Beiben_BB94_Ts::SendSourceInfo
extern "C" unsigned int
source_sender_CCan_Beiben_BB94_Ts_SendSourceInfo([[maybe_unused]] void* self) {
    dependency_CCan_Beiben_BB94_Ts_Timer(self);
    return 0;
}
// 0x1fd9a6 CCanFotonOd::SendSourceInfo
extern "C" unsigned int source_sender_CCanFotonOd_SendSourceInfo([[maybe_unused]] void* self) {
    dependency_CCanFotonOd_QueryEps(self);
    dependency_CCanFotonOd_DealInfoUser(self);
    dependency_CCanFotonOd_TimeSet(self);
    return 0;
}
// 0x1fde9e CCan_Shudu_8686_Ts::SendSourceInfo
extern "C" unsigned int
source_sender_CCan_Shudu_8686_Ts_SendSourceInfo([[maybe_unused]] void* self) {
    dependency_CCan_Shudu_8686_Ts_Timer(self);
    dependency_CCan_Shudu_8686_Ts_SendCarType(self);
    return 0;
}
