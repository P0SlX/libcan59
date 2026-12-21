#pragma once
#include <stdint.h>
extern "C" uint32_t native_command_CCanVolkswagen_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN14CCanVolkswagen6CarSetEhh");
extern "C" uint32_t native_command_CCanGolfBase_SendCmd(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN12CCanGolfBase7SendCmdEhh");
extern "C" uint32_t native_command_CCanGolfBase_QueryData(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN12CCanGolfBase9QueryDataEhh");
extern "C" uint32_t native_command_CCanGolfBase_AmpSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN12CCanGolfBase6AmpSetEhh");
extern "C" uint32_t
native_command_CCanToyota_Query([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                                [[maybe_unused]] uint32_t arg2) __asm__("_ZN10CCanToyota5QueryEhh");
extern "C" uint32_t native_command_CCanHondaDA_QueryData(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN11CCanHondaDA9QueryDataEhh");
extern "C" uint32_t native_command_CCanHondaDA_SetCamViewMode(
    [[maybe_unused]] uint32_t arg0,
    [[maybe_unused]] uint32_t arg1) __asm__("_ZN11CCanHondaDA14SetCamViewModeEh");
extern "C" uint32_t native_command_CCanHondaDA_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN11CCanHondaDA6CarSetEhh");
extern "C" uint32_t native_command_CCanHondaDA_OdysseyCarSet(
    [[maybe_unused]] uint32_t arg0,
    [[maybe_unused]] uint32_t arg1) __asm__("_ZN11CCanHondaDA13OdysseyCarSetEh");
extern "C" uint32_t native_command_CCanHondaDA_HondaAmpSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN11CCanHondaDA11HondaAmpSetEhh");
extern "C" uint32_t native_command_CCanNissan_CarSet2(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN10CCanNissan7CarSet2Ehh");
extern "C" uint32_t
native_command_CCanGM_ACCtrl([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                             [[maybe_unused]] uint32_t arg2) __asm__("_ZN6CCanGM6ACCtrlEhh");
extern "C" uint32_t
native_command_CCanGM_CarCtrl([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                              [[maybe_unused]] uint32_t arg2) __asm__("_ZN6CCanGM7CarCtrlEhh");
extern "C" uint32_t native_command_CCanGM_OnStarCtrl(
    [[maybe_unused]] uint32_t arg0,
    [[maybe_unused]] uint32_t arg1) __asm__("_ZN6CCanGM10OnStarCtrlEh");
extern "C" uint32_t native_command_CCanGM_WarnVoiceCtrl(
    [[maybe_unused]] uint32_t arg0,
    [[maybe_unused]] uint32_t arg1) __asm__("_ZN6CCanGM13WarnVoiceCtrlEh");
extern "C" uint32_t
native_command_CCanGM_LangCtrl([[maybe_unused]] uint32_t arg0,
                               [[maybe_unused]] uint32_t arg1) __asm__("_ZN6CCanGM8LangCtrlEh");
extern "C" uint32_t native_command_CCanGM_LangForceCtrl(
    [[maybe_unused]] uint32_t arg0,
    [[maybe_unused]] uint32_t arg1) __asm__("_ZN6CCanGM13LangForceCtrlEh");
extern "C" uint32_t
native_command_CCanGM_GpsCtrl([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                              [[maybe_unused]] uint32_t arg2) __asm__("_ZN6CCanGM7GpsCtrlEhh");
extern "C" uint32_t
native_command_CCanGM_Query([[maybe_unused]] uint32_t arg0,
                            [[maybe_unused]] uint32_t arg1) __asm__("_ZN6CCanGM5QueryEh");
extern "C" uint32_t
native_command_CCanGM_AcType([[maybe_unused]] uint32_t arg0,
                             [[maybe_unused]] uint32_t arg1) __asm__("_ZN6CCanGM6AcTypeEh");
extern "C" uint32_t native_command_CCanAccord_QueryData(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN10CCanAccord9QueryDataEhh");
extern "C" uint32_t
native_command_CCanPSA_Query([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                             [[maybe_unused]] uint32_t arg2) __asm__("_ZN7CCanPSA5QueryEhh");
extern "C" uint32_t
native_command_CCanPSA_ACSet([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                             [[maybe_unused]] uint32_t arg2) __asm__("_ZN7CCanPSA5ACSetEhh");
extern "C" uint32_t
native_command_CCanPSA_KeySet([[maybe_unused]] uint32_t arg0,
                              [[maybe_unused]] uint32_t arg1) __asm__("_ZN7CCanPSA6KeySetEh");
extern "C" uint32_t
native_command_CCanPSA_AmpSet([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                              [[maybe_unused]] uint32_t arg2) __asm__("_ZN7CCanPSA6AmpSetEhh");
extern "C" uint32_t native_command_CCanPSA_QueryCheck([[maybe_unused]] uint32_t arg0) __asm__(
    "_ZN7CCanPSA10QueryCheckEv");
extern "C" uint32_t
native_command_CCanFord_SendCmd([[maybe_unused]] uint32_t arg0,
                                [[maybe_unused]] uint32_t arg1) __asm__("_ZN8CCanFord7SendCmdEh");
extern "C" uint32_t
native_command_CCanFord_CarSet([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                               [[maybe_unused]] uint32_t arg2) __asm__("_ZN8CCanFord6CarSetEhh");
extern "C" uint32_t
native_command_CCanFord_Query([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                              [[maybe_unused]] uint32_t arg2) __asm__("_ZN8CCanFord5QueryEhh");
extern "C" uint32_t native_command_CCanHyundai_Query(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN11CCanHyundai5QueryEhh");
extern "C" uint32_t native_command_CCanHyundai_CameraSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN11CCanHyundai9CameraSetEhh");
extern "C" uint32_t native_command_CCanChrysler_AmpScrSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN12CCanChrysler9AmpScrSetEhh");
extern "C" uint32_t native_command_CCanChrysler_Query(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN12CCanChrysler5QueryEhh");
extern "C" uint32_t native_command_CCanBaojun_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN10CCanBaojun6CarSetEhh");
extern "C" uint32_t native_command_CCanBaojun_AirCmd(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN10CCanBaojun6AirCmdEhh");
extern "C" uint32_t native_command_CCanTrumpchi_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN12CCanTrumpchi6CarSetEhh");
extern "C" uint32_t native_command_CCanTrumpchi_Cam360Ctrl(
    [[maybe_unused]] uint32_t arg0,
    [[maybe_unused]] uint32_t arg1) __asm__("_ZN12CCanTrumpchi10Cam360CtrlEh");
extern "C" uint32_t native_command_CCanTrumpchi_CamSwitch(
    [[maybe_unused]] uint32_t arg0,
    [[maybe_unused]] uint32_t arg1) __asm__("_ZN12CCanTrumpchi9CamSwitchEh");
extern "C" uint32_t native_command_CCanTrumpchi_AcSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN12CCanTrumpchi5AcSetEhh");
extern "C" uint32_t native_command_CCanTrumpchi_CamSet2(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3,
    [[maybe_unused]] uint32_t arg4) __asm__("_ZN12CCanTrumpchi7CamSet2Ehhhh");
extern "C" uint32_t native_command_CCanTrumpchi_MixSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3, [[maybe_unused]] uint32_t arg4, [[maybe_unused]] uint32_t arg5,
    [[maybe_unused]] uint32_t arg6) __asm__("_ZN12CCanTrumpchi6MixSetEhhhhhh");
extern "C" uint32_t native_command_CCanTrumpchi_Query(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN12CCanTrumpchi5QueryEhh");
extern "C" uint32_t native_command_CCanRoewe_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3,
    [[maybe_unused]] uint32_t arg4) __asm__("_ZN9CCanRoewe6CarSetEhhhh");
extern "C" uint32_t native_command_CCanRW550_Roewe550Set(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3,
    [[maybe_unused]] uint32_t arg4) __asm__("_ZN9CCanRW55011Roewe550SetEhhhh");
extern "C" uint32_t native_command_CCanCrosstour14_RadioCtrl(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN15CCanCrosstour149RadioCtrlEhh");
extern "C" uint32_t native_command_CCanCrosstour14_Query(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN15CCanCrosstour145QueryEhh");
extern "C" uint32_t native_command_CCanB70_14_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN10CCanB70_146CarSetEhh");
extern "C" uint32_t native_command_CCanRoewe950_setAC(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN12CCanRoewe9505setACEhh");
extern "C" uint32_t native_command_CCanRoewe950_setCar(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN12CCanRoewe9506setCarEhh");
extern "C" uint32_t
native_command_CCanMG_GS_Query3([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                                [[maybe_unused]] uint32_t arg2,
                                [[maybe_unused]] uint32_t arg3) __asm__("_ZN9CCanMG_GS6Query3Ehhh");
extern "C" uint32_t
native_command_CCanMG_GS_AC_Set([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                                [[maybe_unused]] uint32_t arg2) __asm__("_ZN9CCanMG_GS6AC_SetEhh");
extern "C" uint32_t native_command_CCanMG_GS_AC_SpeakSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN9CCanMG_GS11AC_SpeakSetEhhh");
extern "C" uint32_t native_command_CCanMG_GS_Car_Set(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN9CCanMG_GS7Car_SetEhhh");
extern "C" uint32_t native_command_CCanJACRefine_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN13CCanJACRefine6CarSetEhh");
extern "C" uint32_t native_command_CCanJACRefine_AvmSet(
    [[maybe_unused]] uint32_t arg0,
    [[maybe_unused]] uint32_t arg1) __asm__("_ZN13CCanJACRefine6AvmSetEh");
extern "C" uint32_t native_command_CCanJACRefine_Query(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN13CCanJACRefine5QueryEhh");
extern "C" uint32_t native_command_CCanJACRefine_RecordSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3, [[maybe_unused]] uint32_t arg4, [[maybe_unused]] uint32_t arg5,
    [[maybe_unused]] uint32_t arg6) __asm__("_ZN13CCanJACRefine9RecordSetEhhhhhh");
extern "C" uint32_t native_command_CCanJACRefine_ChargSet(
    [[maybe_unused]] uint32_t arg0,
    [[maybe_unused]] uint32_t arg1) __asm__("_ZN13CCanJACRefine8ChargSetEh");
extern "C" uint32_t native_command_CCanJACRefine_ChargTimeSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3, [[maybe_unused]] uint32_t arg4, [[maybe_unused]] uint32_t arg5,
    [[maybe_unused]] uint32_t arg6) __asm__("_ZN13CCanJACRefine12ChargTimeSetEhhhhhh");
extern "C" uint32_t native_command_CCanChryslerOther_ACCtrl(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN17CCanChryslerOther6ACCtrlEhh");
extern "C" uint32_t native_command_CCanChryslerOther_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN17CCanChryslerOther6CarSetEhh");
extern "C" uint32_t native_command_CCanChryslerOther_AmpCtrl(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN17CCanChryslerOther7AmpCtrlEhh");
extern "C" uint32_t native_command_CCanChryslerOther_CarTypeCtrl(
    [[maybe_unused]] uint32_t arg0,
    [[maybe_unused]] uint32_t arg1) __asm__("_ZN17CCanChryslerOther11CarTypeCtrlEh");
extern "C" uint32_t
native_command_CCanFIAT_CarType([[maybe_unused]] uint32_t arg0,
                                [[maybe_unused]] uint32_t arg1) __asm__("_ZN8CCanFIAT7CarTypeEh");
extern "C" uint32_t native_command_CCanChrOthRZ_AmpCtrl(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN12CCanChrOthRZ7AmpCtrlEhh");
extern "C" uint32_t native_command_CCanChrOthRZ_ACCtrl(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN12CCanChrOthRZ6ACCtrlEhh");
extern "C" uint32_t native_command_CCanChrOthRZ_Query(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3,
    [[maybe_unused]] uint32_t arg4) __asm__("_ZN12CCanChrOthRZ5QueryEhhhh");
extern "C" uint32_t native_command_CCanChrOthRZ_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN12CCanChrOthRZ6CarSetEhh");
extern "C" uint32_t native_command_CCanChrOthRZ_CarSet3(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN12CCanChrOthRZ7CarSet3Ehh");
extern "C" uint32_t native_command_CCanChrOthRZ_CarType(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN12CCanChrOthRZ7CarTypeEhh");
extern "C" uint32_t native_command_CCanChrOthRZ_RearAcSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN12CCanChrOthRZ9RearAcSetEhh");
extern "C" uint32_t native_command_CCanChrOthRZ_MixSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3, [[maybe_unused]] uint32_t arg4, [[maybe_unused]] uint32_t arg5,
    [[maybe_unused]] uint32_t arg6) __asm__("_ZN12CCanChrOthRZ6MixSetEhhhhhh");
extern "C" uint32_t native_command_CCanMZD3_Axela_Query(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN14CCanMZD3_Axela5QueryEhh");
extern "C" uint32_t native_command_CCanMZD3_Axela_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN14CCanMZD3_Axela6CarSetEhhh");
extern "C" uint32_t native_command_CCanBenzSmart_Query(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN13CCanBenzSmart5QueryEhh");
extern "C" uint32_t native_command_CCanBenzSmart_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN13CCanBenzSmart6CarSetEhh");
extern "C" uint32_t native_command_CCanBenzSmart_TimeSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3, [[maybe_unused]] uint32_t arg4, [[maybe_unused]] uint32_t arg5,
    [[maybe_unused]] uint32_t arg6) __asm__("_ZN13CCanBenzSmart7TimeSetEhhhhhh");
extern "C" uint32_t
native_command_CCanBMWHc_Query([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                               [[maybe_unused]] uint32_t arg2) __asm__("_ZN9CCanBMWHc5QueryEhh");
extern "C" uint32_t native_command_CCanBMWHc_KeySend(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN9CCanBMWHc7KeySendEhh");
extern "C" uint32_t
native_command_CCanBZ_CarSet([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                             [[maybe_unused]] uint32_t arg2) __asm__("_ZN6CCanBZ6CarSetEhh");
extern "C" uint32_t
native_command_CCanBZ_Query([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                            [[maybe_unused]] uint32_t arg2) __asm__("_ZN6CCanBZ5QueryEhh");
extern "C" uint32_t
native_command_CCanBZ_TpmsSet([[maybe_unused]] uint32_t arg0,
                              [[maybe_unused]] uint32_t arg1) __asm__("_ZN6CCanBZ7TpmsSetEh");
extern "C" uint32_t native_command_CCanPg3008Scr_Stop([[maybe_unused]] uint32_t arg0) __asm__(
    "_ZN13CCanPg3008Scr4StopEv");
extern "C" uint32_t native_command_CCanVenucia_CamSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN11CCanVenucia6CamSetEhh");
extern "C" uint32_t native_command_CCanVenucia_CamSwitch([[maybe_unused]] uint32_t arg0) __asm__(
    "_ZN11CCanVenucia9CamSwitchEv");
extern "C" uint32_t native_command_CCanVenucia_CamChange(
    [[maybe_unused]] uint32_t arg0,
    [[maybe_unused]] uint32_t arg1) __asm__("_ZN11CCanVenucia9CamChangeEh");
extern "C" uint32_t native_command_CCanVenucia_AcSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN11CCanVenucia5AcSetEhh");
extern "C" uint32_t native_command_CCanVenucia_Query(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN11CCanVenucia5QueryEhh");
extern "C" uint32_t
native_command_CCanSenova_AcSet([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                                [[maybe_unused]] uint32_t arg2) __asm__("_ZN10CCanSenova5AcSetEhh");
extern "C" uint32_t native_command_CCanSenova_CameraSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN10CCanSenova9CameraSetEhhh");
extern "C" uint32_t native_command_CCanSenova_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3,
    [[maybe_unused]] uint32_t arg4) __asm__("_ZN10CCanSenova6CarSetEhhhh");
extern "C" uint32_t
native_command_CCanSenova_Query([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                                [[maybe_unused]] uint32_t arg2) __asm__("_ZN10CCanSenova5QueryEhh");
extern "C" uint32_t native_command_CCanSenova_DvrCmd(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN10CCanSenova6DvrCmdEhh");
extern "C" uint32_t native_command_CCanSenova_AvmMdCmd(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN10CCanSenova8AvmMdCmdEhh");
extern "C" uint32_t native_command_CCanSenova_TimeSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3, [[maybe_unused]] uint32_t arg4, [[maybe_unused]] uint32_t arg5,
    [[maybe_unused]] uint32_t arg6,
    [[maybe_unused]] uint32_t arg7) __asm__("_ZN10CCanSenova7TimeSetEhhhhhhh");
extern "C" uint32_t native_command_CCan_Jiangling_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN14CCan_Jiangling6CarSetEhh");
extern "C" uint32_t native_command_CCanFengshenAX7_Query(
    [[maybe_unused]] uint32_t arg0,
    [[maybe_unused]] uint32_t arg1) __asm__("_ZN15CCanFengshenAX75QueryEh");
extern "C" uint32_t native_command_CCanFengshenAX7_CameraKey(
    [[maybe_unused]] uint32_t arg0,
    [[maybe_unused]] uint32_t arg1) __asm__("_ZN15CCanFengshenAX79CameraKeyEh");
extern "C" uint32_t native_command_CCanFengshenAX7_AvmCmd(
    [[maybe_unused]] uint32_t arg0,
    [[maybe_unused]] uint32_t arg1) __asm__("_ZN15CCanFengshenAX76AvmCmdEh");
extern "C" uint32_t native_command_CCanFengshenAX7_AirCmd(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3, [[maybe_unused]] uint32_t arg4, [[maybe_unused]] uint32_t arg5,
    [[maybe_unused]] uint32_t arg6) __asm__("_ZN15CCanFengshenAX76AirCmdEhhhhhh");
extern "C" uint32_t native_command_CCanFengshenAX7_CarSet2(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN15CCanFengshenAX77CarSet2Ehh");
extern "C" uint32_t native_command_CCanKadjar_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN10CCanKadjar6CarSetEii");
extern "C" uint32_t
native_command_CCanKadjar_AcSet([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                                [[maybe_unused]] uint32_t arg2) __asm__("_ZN10CCanKadjar5AcSetEii");
extern "C" uint32_t
native_command_CCanKadjar_Query([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                                [[maybe_unused]] uint32_t arg2) __asm__("_ZN10CCanKadjar5QueryEii");
extern "C" uint32_t native_command_CCanKadjar_AuxCmd(
    [[maybe_unused]] uint32_t arg0,
    [[maybe_unused]] uint32_t arg1) __asm__("_ZN10CCanKadjar6AuxCmdEi");
extern "C" uint32_t native_command_CCanKadjar_RadarVol(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN10CCanKadjar8RadarVolEii");
extern "C" uint32_t native_command_CCanSLOutLander_Query(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN15CCanSLOutLander5QueryEhh");
extern "C" uint32_t native_command_CCanSLOutLander_AMP_Set(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN15CCanSLOutLander7AMP_SetEhh");
extern "C" uint32_t native_command_CCanSLOutLander_Car_Set(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN15CCanSLOutLander7Car_SetEhh");
extern "C" uint32_t native_command_CCanSLOutLander_CarType_Set(
    [[maybe_unused]] uint32_t arg0,
    [[maybe_unused]] uint32_t arg1) __asm__("_ZN15CCanSLOutLander11CarType_SetEh");
extern "C" uint32_t native_command_CCanCheryAiRuize_Query(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN16CCanCheryAiRuize5QueryEhh");
extern "C" uint32_t native_command_CCanCheryAiRuize_DvrCmd(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3, [[maybe_unused]] uint32_t arg4,
    [[maybe_unused]] uint32_t arg5) __asm__("_ZN16CCanCheryAiRuize6DvrCmdEhhhhh");
extern "C" uint32_t
native_command_CCanZHV3_Query([[maybe_unused]] uint32_t arg0,
                              [[maybe_unused]] uint32_t arg1) __asm__("_ZN8CCanZHV35QueryEh");
extern "C" uint32_t
native_command_CCanZHV3_CarSet([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                               [[maybe_unused]] uint32_t arg2) __asm__("_ZN8CCanZHV36CarSetEhh");
extern "C" uint32_t native_command_CCanZHV3_AirCmd(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3, [[maybe_unused]] uint32_t arg4, [[maybe_unused]] uint32_t arg5,
    [[maybe_unused]] uint32_t arg6) __asm__("_ZN8CCanZHV36AirCmdEhhhhhh");
extern "C" uint32_t
native_command_CCanZtDMx5_Query([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                                [[maybe_unused]] uint32_t arg2) __asm__("_ZN10CCanZtDMx55QueryEhh");
extern "C" uint32_t native_command_CCanZtDMx5_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN10CCanZtDMx56CarSetEhh");
extern "C" uint32_t native_command_CCanZtDMx5_CameraSet(
    [[maybe_unused]] uint32_t arg0,
    [[maybe_unused]] uint32_t arg1) __asm__("_ZN10CCanZtDMx59CameraSetEh");
extern "C" uint32_t native_command_CCanZtDMx5_SendCarType(
    [[maybe_unused]] uint32_t arg0,
    [[maybe_unused]] uint32_t arg1) __asm__("_ZN10CCanZtDMx511SendCarTypeEh");
extern "C" uint32_t
native_command_CCanDoblo_CarSet([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                                [[maybe_unused]] uint32_t arg2) __asm__("_ZN9CCanDoblo6CarSetEhh");
extern "C" uint32_t native_command_CCanBMW_Mini_HostSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN12CCanBMW_Mini7HostSetEhh");
extern "C" uint32_t native_command_CCanBMW_Mini_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3, [[maybe_unused]] uint32_t arg4,
    [[maybe_unused]] uint32_t arg5) __asm__("_ZN12CCanBMW_Mini6CarSetEhhhhh");
extern "C" uint32_t native_command_CCanDfFg580_CarType(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN11CCanDfFg5807CarTypeEhh");
extern "C" uint32_t native_command_CCanSLOutLanderOld_AMP_Set(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN18CCanSLOutLanderOld7AMP_SetEhh");
extern "C" uint32_t native_command_CCanMZD3_Cx4_Query(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN12CCanMZD3_Cx45QueryEhh");
extern "C" uint32_t native_command_CCanMZD3_Cx4_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN12CCanMZD3_Cx46CarSetEhh");
extern "C" uint32_t
native_command_CCanDffg_AcCmd([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                              [[maybe_unused]] uint32_t arg2, [[maybe_unused]] uint32_t arg3,
                              [[maybe_unused]] uint32_t arg4, [[maybe_unused]] uint32_t arg5,
                              [[maybe_unused]] uint32_t arg6,
                              [[maybe_unused]] uint32_t arg7) __asm__("_ZN8CCanDffg5AcCmdEhhhhhhh");
extern "C" uint32_t
native_command_CCanDffg_CarSet([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                               [[maybe_unused]] uint32_t arg2) __asm__("_ZN8CCanDffg6CarSetEhh");
extern "C" uint32_t native_command_CCanB50_2016_AcKey(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN12CCanB50_20165AcKeyEhh");
extern "C" uint32_t native_command_CCanGeelyEC7_TouchKey(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN12CCanGeelyEC78TouchKeyEhh");
extern "C" uint32_t
native_command_CCanCS75_CarSet([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                               [[maybe_unused]] uint32_t arg2) __asm__("_ZN8CCanCS756CarSetEhh");
extern "C" uint32_t
native_command_CCanCS75_AvmCmd([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                               [[maybe_unused]] uint32_t arg2) __asm__("_ZN8CCanCS756AvmCmdEhh");
extern "C" uint32_t
native_command_CCanCS75_Query([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                              [[maybe_unused]] uint32_t arg2) __asm__("_ZN8CCanCS755QueryEhh");
extern "C" uint32_t
native_command_CCanCS75_CarType([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                                [[maybe_unused]] uint32_t arg2) __asm__("_ZN8CCanCS757CarTypeEhh");
extern "C" uint32_t native_command_CCanCS75_AirKey(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3, [[maybe_unused]] uint32_t arg4, [[maybe_unused]] uint32_t arg5,
    [[maybe_unused]] uint32_t arg6) __asm__("_ZN8CCanCS756AirKeyEhhhhhh");
extern "C" uint32_t native_command_CCanCS75_EnergyCmd(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3, [[maybe_unused]] uint32_t arg4,
    [[maybe_unused]] uint32_t arg5) __asm__("_ZN8CCanCS759EnergyCmdEhhhhh");
extern "C" uint32_t native_command_CCanLifanAll_RadarCtrl(
    [[maybe_unused]] uint32_t arg0,
    [[maybe_unused]] uint32_t arg1) __asm__("_ZN12CCanLifanAll9RadarCtrlEh");
extern "C" uint32_t native_command_CCanLifanAll_WarnVoiceCtrl(
    [[maybe_unused]] uint32_t arg0,
    [[maybe_unused]] uint32_t arg1) __asm__("_ZN12CCanLifanAll13WarnVoiceCtrlEh");
extern "C" uint32_t native_command_CCanLifanAll_CamModeCtrl(
    [[maybe_unused]] uint32_t arg0,
    [[maybe_unused]] uint32_t arg1) __asm__("_ZN12CCanLifanAll11CamModeCtrlEh");
extern "C" uint32_t native_command_CCanAccord7_AirCmd(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN11CCanAccord76AirCmdEhh");
extern "C" uint32_t native_command_CCanMZD_CX7_AmpSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN11CCanMZD_CX76AmpSetEhh");
extern "C" uint32_t
native_command_CCanCcH2_CarSet([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                               [[maybe_unused]] uint32_t arg2,
                               [[maybe_unused]] uint32_t arg3) __asm__("_ZN8CCanCcH26CarSetEhhh");
extern "C" uint32_t
native_command_CCanCcH2_AcSet([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                              [[maybe_unused]] uint32_t arg2) __asm__("_ZN8CCanCcH25AcSetEhh");
extern "C" uint32_t
native_command_CCanCcH2_Query([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                              [[maybe_unused]] uint32_t arg2) __asm__("_ZN8CCanCcH25QueryEhh");
extern "C" uint32_t
native_command_CCanCcH2_AmpSet([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                               [[maybe_unused]] uint32_t arg2) __asm__("_ZN8CCanCcH26AmpSetEhh");
extern "C" uint32_t
native_command_CCanCcH2_CdCmd([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                              [[maybe_unused]] uint32_t arg2,
                              [[maybe_unused]] uint32_t arg3) __asm__("_ZN8CCanCcH25CdCmdEiii");
extern "C" uint32_t native_command_CCanCC_H6_Car_Set(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN9CCanCC_H67Car_SetEhh");
extern "C" uint32_t native_command_CCanCC_H6_Car_Message_Req(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN9CCanCC_H615Car_Message_ReqEhh");
extern "C" uint32_t native_command_CCanHM_FML_CarSet1(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN10CCanHM_FML7CarSet1Ehh");
extern "C" uint32_t native_command_CCanRwRx5_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3,
    [[maybe_unused]] uint32_t arg4) __asm__("_ZN9CCanRwRx56CarSetEhhhh");
extern "C" uint32_t native_command_CCanRwRx5_CarLangSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN9CCanRwRx510CarLangSetEhh");
extern "C" uint32_t
native_command_CCanRwRx5_Query([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                               [[maybe_unused]] uint32_t arg2,
                               [[maybe_unused]] uint32_t arg3) __asm__("_ZN9CCanRwRx55QueryEhhh");
extern "C" uint32_t
native_command_CCanHT_X7_AcKey([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                               [[maybe_unused]] uint32_t arg2, [[maybe_unused]] uint32_t arg3,
                               [[maybe_unused]] uint32_t arg4) __asm__("_ZN9CCanHT_X75AcKeyEhhhh");
extern "C" uint32_t
native_command_CCanHT_X7_CarSet([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                                [[maybe_unused]] uint32_t arg2) __asm__("_ZN9CCanHT_X76CarSetEhh");
extern "C" uint32_t
native_command_CCanGmSb_ACKey([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                              [[maybe_unused]] uint32_t arg2) __asm__("_ZN8CCanGmSb5ACKeyEhh");
extern "C" uint32_t native_command_CCanGmSb_CarCameraCtl(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN8CCanGmSb12CarCameraCtlEhh");
extern "C" uint32_t native_command_CCanGmSb_CarMoudleCtl(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN8CCanGmSb12CarMoudleCtlEhh");
extern "C" uint32_t native_command_CCanGmSb_CarKeyCtl(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN8CCanGmSb9CarKeyCtlEhh");
extern "C" uint32_t native_command_CCanGmSb_CarType(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3,
    [[maybe_unused]] uint32_t arg4) __asm__("_ZN8CCanGmSb7CarTypeEhhhh");
extern "C" uint32_t native_command_CCanKaiYi3X_CarCtrl(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN11CCanKaiYi3X7CarCtrlEhh");
extern "C" uint32_t native_command_CCanDfJyX5_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN10CCanDfJyX56CarSetEhh");
extern "C" uint32_t
native_command_CCanBlsu_CamSet([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                               [[maybe_unused]] uint32_t arg2) __asm__("_ZN8CCanBlsu6CamSetEhh");
extern "C" uint32_t native_command_CCanAccordXbs_QueryData(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN13CCanAccordXbs9QueryDataEhh");
extern "C" uint32_t native_command_CCanAccordXbs_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN13CCanAccordXbs6CarSetEhh");
extern "C" uint32_t native_command_CCanAccordXbs_CarBlkSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN13CCanAccordXbs9CarBlkSetEhh");
extern "C" uint32_t
native_command_CCanBlsuM3_Query([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                                [[maybe_unused]] uint32_t arg2) __asm__("_ZN10CCanBlsuM35QueryEhh");
extern "C" uint32_t native_command_CCanBlsuM3_AvmCmd(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN10CCanBlsuM36AvmCmdEhhh");
extern "C" uint32_t native_command_CCanBaicEC180_CarSet2(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN13CCanBaicEC1807CarSet2Ehhh");
extern "C" uint32_t native_command_CCanBaicEC180_SpeechCmd(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN13CCanBaicEC1809SpeechCmdEhh");
extern "C" uint32_t native_command_CCanBaicEC180_AirKey(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3, [[maybe_unused]] uint32_t arg4,
    [[maybe_unused]] uint32_t arg5) __asm__("_ZN13CCanBaicEC1806AirKeyEhhhhh");
extern "C" uint32_t native_command_CCanAccordLowXbs_QueryData(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN16CCanAccordLowXbs9QueryDataEhh");
extern "C" uint32_t native_command_CCanAccordLowXbs_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN16CCanAccordLowXbs6CarSetEhh");
extern "C" uint32_t native_command_CCanAccordLowXbs_CarBlkSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN16CCanAccordLowXbs9CarBlkSetEhh");
extern "C" uint32_t native_command_CCanKrSeries_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN12CCanKrSeries6CarSetEhh");
extern "C" uint32_t native_command_CCanKrSeries_CarSet3(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN12CCanKrSeries7CarSet3Ehhh");
extern "C" uint32_t native_command_CCanKrSeries_ParkSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN12CCanKrSeries7ParkSetEhh");
extern "C" uint32_t native_command_CCanKrSeries_Query(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN12CCanKrSeries5QueryEhh");
extern "C" uint32_t native_command_CCanKrSeries_XnySet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3,
    [[maybe_unused]] uint32_t arg4) __asm__("_ZN12CCanKrSeries6XnySetEhhhh");
extern "C" uint32_t native_command_CCanKrSeries_CarSet2(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN12CCanKrSeries7CarSet2Ehh");
extern "C" uint32_t native_command_CCanKrSeries_BlanceSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN12CCanKrSeries9BlanceSetEhh");
extern "C" uint32_t native_command_CCanKrSeries_EqSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN12CCanKrSeries5EqSetEhhh");
extern "C" uint32_t native_command_CCanSailDtT60_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN13CCanSailDtT606CarSetEhhh");
extern "C" uint32_t native_command_CCanSailDtT60_Query(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN13CCanSailDtT605QueryEhh");
extern "C" uint32_t native_command_CCanJACRefineWc_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN15CCanJACRefineWc6CarSetEhh");
extern "C" uint32_t native_command_CCanJACRefineWc_AvmCmd(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN15CCanJACRefineWc6AvmCmdEhh");
extern "C" uint32_t native_command_CCanMZD_CX5_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN11CCanMZD_CX56CarSetEhh");
extern "C" uint32_t native_command_CCanToyotaSpy_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN13CCanToyotaSpy6CarSetEhh");
extern "C" uint32_t native_command_CCanChrOthXbs_ACCtrl(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN13CCanChrOthXbs6ACCtrlEhh");
extern "C" uint32_t native_command_CCanChrOthXbs_Query(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3,
    [[maybe_unused]] uint32_t arg4) __asm__("_ZN13CCanChrOthXbs5QueryEhhhh");
extern "C" uint32_t native_command_CCanChrOthXbs_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN13CCanChrOthXbs6CarSetEhh");
extern "C" uint32_t native_command_CCanChrOthXbs_AmpCtrl(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN13CCanChrOthXbs7AmpCtrlEhh");
extern "C" uint32_t native_command_CCanChrOthXbs_CompassSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN13CCanChrOthXbs10CompassSetEhh");
extern "C" uint32_t native_command_CCanLexusIs250_Query(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN14CCanLexusIs2505QueryEhh");
extern "C" uint32_t native_command_CCanLexusIs250_AudioSet(
    [[maybe_unused]] uint32_t arg0,
    [[maybe_unused]] uint32_t arg1) __asm__("_ZN14CCanLexusIs2508AudioSetEh");
extern "C" uint32_t native_command_CCanLexusIs250_TouchKey(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN14CCanLexusIs2508TouchKeyEhh");
extern "C" uint32_t native_command_CCanLexusIs250_AmpSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN14CCanLexusIs2506AmpSetEhh");
extern "C" uint32_t native_command_CCanLexusIs250_RadioInfoSet(
    [[maybe_unused]] uint32_t arg0,
    [[maybe_unused]] uint32_t arg1) __asm__("_ZN14CCanLexusIs25012RadioInfoSetEh");
extern "C" uint32_t native_command_CCanRenaul_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN10CCanRenaul6CarSetEii");
extern "C" uint32_t
native_command_CCanRenaul_Query([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                                [[maybe_unused]] uint32_t arg2) __asm__("_ZN10CCanRenaul5QueryEii");
extern "C" uint32_t native_command_CCanRenaul_AmpSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN10CCanRenaul6AmpSetEii");
extern "C" uint32_t native_command_CCanCadillacWithCD_SendKey(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN18CCanCadillacWithCD7SendKeyEhh");
extern "C" uint32_t native_command_CCanCadillacWithCD_ConfigSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN18CCanCadillacWithCD9ConfigSetEhh");
extern "C" uint32_t native_command_CCanVenuciaD60_AcSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN14CCanVenuciaD605AcSetEhh");
extern "C" uint32_t native_command_CCanVenuciaD60_Query(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN14CCanVenuciaD605QueryEhh");
extern "C" uint32_t native_command_CCanGolfBaseXp_SendCmd(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN14CCanGolfBaseXp7SendCmdEhh");
extern "C" uint32_t native_command_CCanGolfBaseXp_QueryData(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN14CCanGolfBaseXp9QueryDataEhh");
extern "C" uint32_t
native_command_CCanGMC_Query([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                             [[maybe_unused]] uint32_t arg2) __asm__("_ZN7CCanGMC5QueryEhh");
extern "C" uint32_t native_command_CCanSailDtT60Rzc_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN16CCanSailDtT60Rzc6CarSetEhh");
extern "C" uint32_t native_command_CCanSailDtT60Rzc_Query(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN16CCanSailDtT60Rzc5QueryEhh");
extern "C" uint32_t native_command_CCanPSARzc_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN10CCanPSARzc6CarSetEhh");
extern "C" uint32_t
native_command_CCanPSARzc_Query([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                                [[maybe_unused]] uint32_t arg2) __asm__("_ZN10CCanPSARzc5QueryEhh");
extern "C" uint32_t
native_command_CCanPSARzc_ACSet([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                                [[maybe_unused]] uint32_t arg2) __asm__("_ZN10CCanPSARzc5ACSetEhh");
extern "C" uint32_t native_command_CCanPSARzc_MeterSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN10CCanPSARzc8MeterSetEhh");
extern "C" uint32_t native_command_CCanPSARzc_CarTypeSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN10CCanPSARzc10CarTypeSetEhh");
extern "C" uint32_t native_command_CCanPSARzc_MsjSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN10CCanPSARzc6MsjSetEhh");
extern "C" uint32_t native_command_CCanToyotaRzc_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN13CCanToyotaRzc6CarSetEhh");
extern "C" uint32_t native_command_CCanToyotaRzc_Query(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN13CCanToyotaRzc5QueryEhh");
extern "C" uint32_t native_command_CCanToyotaRzc_AirCmd(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3, [[maybe_unused]] uint32_t arg4, [[maybe_unused]] uint32_t arg5,
    [[maybe_unused]] uint32_t arg6) __asm__("_ZN13CCanToyotaRzc6AirCmdEhhhhhh");
extern "C" uint32_t native_command_CCanToyotaRzc_CdCtl(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN13CCanToyotaRzc5CdCtlEhh");
extern "C" uint32_t native_command_CCanToyotaRzc_TimeSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN13CCanToyotaRzc7TimeSetEhhh");
extern "C" uint32_t native_command_CCanToyotaRzc_SpeakCmd(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN13CCanToyotaRzc8SpeakCmdEhh");
extern "C" uint32_t native_command_CCanToyotaRzc_AirVCmd(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN13CCanToyotaRzc7AirVCmdEhh");
extern "C" uint32_t native_command_CCanTouaregWc_AcSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN13CCanTouaregWc5AcSetEhh");
extern "C" uint32_t native_command_CCanTouaregWc_TyresSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN13CCanTouaregWc8TyresSetEhh");
extern "C" uint32_t native_command_CCanTouaregWc_AssistSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN13CCanTouaregWc9AssistSetEhh");
extern "C" uint32_t native_command_CCanTouaregWc_LightSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN13CCanTouaregWc8LightSetEhh");
extern "C" uint32_t native_command_CCanTouaregWc_WindowSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN13CCanTouaregWc9WindowSetEhh");
extern "C" uint32_t native_command_CCanTouaregWc_ParkSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN13CCanTouaregWc7ParkSetEhh");
extern "C" uint32_t native_command_CCanTouaregWc_DwSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN13CCanTouaregWc5DwSetEhh");
extern "C" uint32_t native_command_CCanTouaregWc_ServiceSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN13CCanTouaregWc10ServiceSetEhh");
extern "C" uint32_t native_command_CCanTouaregWc_Query(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN13CCanTouaregWc5QueryEhhh");
extern "C" uint32_t native_command_CCanTouaregWc_TpmsCmd(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN13CCanTouaregWc7TpmsCmdEhh");
extern "C" uint32_t native_command_CCanTouaregWc_LangCmd(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN13CCanTouaregWc7LangCmdEhh");
extern "C" uint32_t native_command_CCanQorosDj_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN11CCanQorosDj6CarSetEhh");
extern "C" uint32_t native_command_CCanQorosBnr_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN12CCanQorosBnr6CarSetEhh");
extern "C" uint32_t native_command_CCanQorosBnr_Query(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN12CCanQorosBnr5QueryEhh");
extern "C" uint32_t native_command_CCanRenaulKoleos_Query(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN16CCanRenaulKoleos5QueryEii");
extern "C" uint32_t native_command_CCanRenaulKoleos_AcSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN16CCanRenaulKoleos5AcSetEii");
extern "C" uint32_t native_command_CCanRenaulKoleos_AcModeSet(
    [[maybe_unused]] uint32_t arg0,
    [[maybe_unused]] uint32_t arg1) __asm__("_ZN16CCanRenaulKoleos9AcModeSetEi");
extern "C" uint32_t native_command_CCanHanT_OD_AcSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3, [[maybe_unused]] uint32_t arg4, [[maybe_unused]] uint32_t arg5,
    [[maybe_unused]] uint32_t arg6) __asm__("_ZN11CCanHanT_OD5AcSetEhhhhhh");
extern "C" uint32_t native_command_CCanHanT_OD_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN11CCanHanT_OD6CarSetEhh");
extern "C" uint32_t
native_command_CCanBenzHz_Query([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                                [[maybe_unused]] uint32_t arg2) __asm__("_ZN10CCanBenzHz5QueryEhh");
extern "C" uint32_t native_command_CCanBmwWithCD_Query(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN13CCanBmwWithCD5QueryEhh");
extern "C" uint32_t native_command_CCanBmwWithCD_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3,
    [[maybe_unused]] uint32_t arg4) __asm__("_ZN13CCanBmwWithCD6CarSetEhhhh");
extern "C" uint32_t native_command_CCanBmwWithCD_DvrIrSend(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3,
    [[maybe_unused]] uint32_t arg4) __asm__("_ZN13CCanBmwWithCD9DvrIrSendEhhhh");
extern "C" uint32_t native_command_CCanMondeoChiaxWc_AcKey(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN17CCanMondeoChiaxWc5AcKeyEhh");
extern "C" uint32_t native_command_CCanBC_ZMYT_SrcSwitch(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN11CCanBC_ZMYT9SrcSwitchEhh");
extern "C" uint32_t native_command_CCanBC_ZMYT_AudioSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN11CCanBC_ZMYT8AudioSetEhh");
extern "C" uint32_t native_command_CCanBC_ZMYT_ReqContrl(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN11CCanBC_ZMYT9ReqContrlEhh");
extern "C" uint32_t native_command_CCanBC_ZMYT_AuxActive(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN11CCanBC_ZMYT9AuxActiveEhh");
extern "C" uint32_t native_command_CCanBC_ZMYT_AuidoExSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3,
    [[maybe_unused]] uint32_t arg4) __asm__("_ZN11CCanBC_ZMYT10AuidoExSetEhhhh");
extern "C" uint32_t native_command_CCanBC_ZMYT_KeySend(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN11CCanBC_ZMYT7KeySendEhh");
extern "C" uint32_t native_command_CCanBC_ZMYT_IllSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN11CCanBC_ZMYT6IllSetEhhh");
extern "C" uint32_t native_command_CCanBC_ZMYT_GeetureRecCmd(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN11CCanBC_ZMYT13GeetureRecCmdEhhh");
extern "C" uint32_t native_command_CCanHyundaiXbs_Query(
    [[maybe_unused]] uint32_t arg0,
    [[maybe_unused]] uint32_t arg1) __asm__("_ZN14CCanHyundaiXbs5QueryEh");
extern "C" uint32_t native_command_CCanHyundaiXbs_BlindSet(
    [[maybe_unused]] uint32_t arg0,
    [[maybe_unused]] uint32_t arg1) __asm__("_ZN14CCanHyundaiXbs8BlindSetEh");
extern "C" uint32_t native_command_CCanGolfWc_QueryData(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN10CCanGolfWc9QueryDataEhh");
extern "C" uint32_t
native_command_CCanGolfWc_AcSet([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                                [[maybe_unused]] uint32_t arg2) __asm__("_ZN10CCanGolfWc5AcSetEhh");
extern "C" uint32_t native_command_CCanGolfWc_ParkAssistSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN10CCanGolfWc13ParkAssistSetEhh");
extern "C" uint32_t native_command_CCanGolfWc_TyresSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN10CCanGolfWc8TyresSetEhh");
extern "C" uint32_t native_command_CCanGolfWc_AssistSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN10CCanGolfWc9AssistSetEhh");
extern "C" uint32_t native_command_CCanGolfWc_MixDriveSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN10CCanGolfWc11MixDriveSetEhh");
extern "C" uint32_t native_command_CCanGolfWc_LightSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN10CCanGolfWc8LightSetEhh");
extern "C" uint32_t native_command_CCanGolfWc_MirrorWiperSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN10CCanGolfWc14MirrorWiperSetEhh");
extern "C" uint32_t native_command_CCanGolfWc_OpenClosSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN10CCanGolfWc11OpenClosSetEhh");
extern "C" uint32_t native_command_CCanGolfWc_DisplaySet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN10CCanGolfWc10DisplaySetEhh");
extern "C" uint32_t native_command_CCanGolfWc_SportModeSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN10CCanGolfWc12SportModeSetEhh");
extern "C" uint32_t native_command_CCanGolfWc_DrivingModeSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN10CCanGolfWc14DrivingModeSetEhhh");
extern "C" uint32_t native_command_CCanGolfWc_LangSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN10CCanGolfWc7LangSetEhh");
extern "C" uint32_t
native_command_CCanGolfWc_DwSet([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                                [[maybe_unused]] uint32_t arg2) __asm__("_ZN10CCanGolfWc5DwSetEhh");
extern "C" uint32_t native_command_CCanGolfWc_CameraSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN10CCanGolfWc9CameraSetEhh");
extern "C" uint32_t native_command_CCanVwWc_AssistSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN8CCanVwWc9AssistSetEhh");
extern "C" uint32_t native_command_CCanToyotaWc_AmpSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN12CCanToyotaWc6AmpSetEhh");
extern "C" uint32_t native_command_CCanToyotaWc_AirCmd(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN12CCanToyotaWc6AirCmdEhh");
extern "C" uint32_t native_command_CCanToyotaWc_LangSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN12CCanToyotaWc7LangSetEhh");
extern "C" uint32_t native_command_CCanToyotaWc_SrcCmd(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN12CCanToyotaWc6SrcCmdEhh");
extern "C" uint32_t native_command_CCanFordRzc_SendCmd(
    [[maybe_unused]] uint32_t arg0,
    [[maybe_unused]] uint32_t arg1) __asm__("_ZN11CCanFordRzc7SendCmdEh");
extern "C" uint32_t native_command_CCanFordRzc_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN11CCanFordRzc6CarSetEhh");
extern "C" uint32_t native_command_CCanFordRzc_Query(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN11CCanFordRzc5QueryEhh");
extern "C" uint32_t native_command_CCanFordRzc_SendCarType(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN11CCanFordRzc11SendCarTypeEhh");
extern "C" uint32_t native_command_CCanFordRzc_LightSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN11CCanFordRzc8LightSetEhh");
extern "C" uint32_t native_command_CCanFordRzc_AmpSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN11CCanFordRzc6AmpSetEhh");
extern "C" uint32_t native_command_CCanFordRzc_SrcSet(
    [[maybe_unused]] uint32_t arg0,
    [[maybe_unused]] uint32_t arg1) __asm__("_ZN11CCanFordRzc6SrcSetEh");
extern "C" uint32_t native_command_CCanFordRzc_CarSet2(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN11CCanFordRzc7CarSet2Ehh");
extern "C" uint32_t native_command_CCanLandWindRzc_AcKey(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3, [[maybe_unused]] uint32_t arg4,
    [[maybe_unused]] uint32_t arg5) __asm__("_ZN15CCanLandWindRzc5AcKeyEhhhhh");
extern "C" uint32_t native_command_CCanLandWindRzc_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN15CCanLandWindRzc6CarSetEhhh");
extern "C" uint32_t
native_command_CCanPsaWc_AirSet([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                                [[maybe_unused]] uint32_t arg2) __asm__("_ZN9CCanPsaWc6AirSetEhh");
extern "C" uint32_t native_command_CCanPsaWc_CarSet1(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN9CCanPsaWc7CarSet1Ehh");
extern "C" uint32_t native_command_CCanPsaWc_CarSet2(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN9CCanPsaWc7CarSet2Ehh");
extern "C" uint32_t native_command_CCanPsaWc_SportModeSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN9CCanPsaWc12SportModeSetEhh");
extern "C" uint32_t
native_command_CCanPsaWc_LangSet([[maybe_unused]] uint32_t arg0,
                                 [[maybe_unused]] uint32_t arg1) __asm__("_ZN9CCanPsaWc7LangSetEh");
extern "C" uint32_t native_command_CCanPsaWc_UnitSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN9CCanPsaWc7UnitSetEhh");
extern "C" uint32_t
native_command_CCanPsaWc_Pankey([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                                [[maybe_unused]] uint32_t arg2) __asm__("_ZN9CCanPsaWc6PankeyEhh");
extern "C" uint32_t
native_command_CCanPsaWc_AmpSet([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                                [[maybe_unused]] uint32_t arg2) __asm__("_ZN9CCanPsaWc6AmpSetEhh");
extern "C" uint32_t native_command_CCanNissanWc_AmpSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN12CCanNissanWc6AmpSetEhh");
extern "C" uint32_t native_command_CCanNissanWc_CameraKey(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN12CCanNissanWc9CameraKeyEhh");
extern "C" uint32_t native_command_CCanNissanWc_LangSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN12CCanNissanWc7LangSetEhh");
extern "C" uint32_t native_command_CCanJACRefineOd_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN15CCanJACRefineOd6CarSetEhh");
extern "C" uint32_t
native_command_CCanGmWc_PanSet([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                               [[maybe_unused]] uint32_t arg2) __asm__("_ZN8CCanGmWc6PanSetEhh");
extern "C" uint32_t
native_command_CCanGmWc_AirSet([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                               [[maybe_unused]] uint32_t arg2) __asm__("_ZN8CCanGmWc6AirSetEhh");
extern "C" uint32_t
native_command_CCanGmWc_AirKey([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                               [[maybe_unused]] uint32_t arg2) __asm__("_ZN8CCanGmWc6AirKeyEhh");
extern "C" uint32_t native_command_CCanGmWc_CheckSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN8CCanGmWc8CheckSetEhh");
extern "C" uint32_t native_command_CCanGmWc_ConvenSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN8CCanGmWc9ConvenSetEhh");
extern "C" uint32_t native_command_CCanGmWc_DoorLockSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN8CCanGmWc11DoorLockSetEhh");
extern "C" uint32_t native_command_CCanGmWc_RemoteSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN8CCanGmWc9RemoteSetEhh");
extern "C" uint32_t native_command_CCanGmWc_LightSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN8CCanGmWc8LightSetEhh");
extern "C" uint32_t
native_command_CCanGmWc_YbSet([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                              [[maybe_unused]] uint32_t arg2) __asm__("_ZN8CCanGmWc5YbSetEhh");
extern "C" uint32_t native_command_CCanGmWc_SportModeSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN8CCanGmWc12SportModeSetEhh");
extern "C" uint32_t
native_command_CCanGmWc_LangSet([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                                [[maybe_unused]] uint32_t arg2) __asm__("_ZN8CCanGmWc7LangSetEhh");
extern "C" uint32_t native_command_CCanGmWc_OnStarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN8CCanGmWc9OnStarSetEhh");
extern "C" uint32_t native_command_CCanAudi_ZMYT_AudioSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN13CCanAudi_ZMYT8AudioSetEhh");
extern "C" uint32_t native_command_CCanHyundaiWc_AmpSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN13CCanHyundaiWc6AmpSetEhh");
extern "C" uint32_t native_command_CCanHyundaiWc_CarType(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN13CCanHyundaiWc7CarTypeEhh");
extern "C" uint32_t native_command_CCanHyundaiWc_AvmSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN13CCanHyundaiWc6AvmSetEhh");
extern "C" uint32_t native_command_CCanHyundaiWc_AirKey(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN13CCanHyundaiWc6AirKeyEhh");
extern "C" uint32_t native_command_CCanHyundaiWc_LangCmd(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN13CCanHyundaiWc7LangCmdEhh");
extern "C" uint32_t
native_command_CCanCCWc_AmpSet([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                               [[maybe_unused]] uint32_t arg2) __asm__("_ZN8CCanCCWc6AmpSetEhh");
extern "C" uint32_t
native_command_CCanCCWc_LangSet([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                                [[maybe_unused]] uint32_t arg2) __asm__("_ZN8CCanCCWc7LangSetEhh");
extern "C" uint32_t
native_command_CCanCCWc_CarType([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                                [[maybe_unused]] uint32_t arg2) __asm__("_ZN8CCanCCWc7CarTypeEhh");
extern "C" uint32_t
native_command_CCanCCWc_CarSet([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                               [[maybe_unused]] uint32_t arg2) __asm__("_ZN8CCanCCWc6CarSetEhh");
extern "C" uint32_t native_command_CCanCCWc_CameraSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN8CCanCCWc9CameraSetEhh");
extern "C" uint32_t native_command_CCanHondaWc_AmpSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN11CCanHondaWc6AmpSetEhh");
extern "C" uint32_t native_command_CCanHondaWc_CameraSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN11CCanHondaWc9CameraSetEhh");
extern "C" uint32_t native_command_CCanHondaWc_TpmsSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN11CCanHondaWc7TpmsSetEhh");
extern "C" uint32_t native_command_CCanHondaWc_LightSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN11CCanHondaWc8LightSetEhh");
extern "C" uint32_t native_command_CCanHondaWc_RemoteSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN11CCanHondaWc9RemoteSetEhh");
extern "C" uint32_t native_command_CCanHondaWc_DoorSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN11CCanHondaWc7DoorSetEhh");
extern "C" uint32_t native_command_CCanHondaWc_AssistSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN11CCanHondaWc9AssistSetEhh");
extern "C" uint32_t native_command_CCanHondaWc_TftStaSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN11CCanHondaWc9TftStaSetEhh");
extern "C" uint32_t native_command_CCanHondaWc_DdwmSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN11CCanHondaWc7DdwmSetEhh");
extern "C" uint32_t native_command_CCanHondaWc_LangSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN11CCanHondaWc7LangSetEhh");
extern "C" uint32_t native_command_CCanHondaWc_AirCmd(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN11CCanHondaWc6AirCmdEhh");
extern "C" uint32_t native_command_CCanHondaWc_RadioCmd(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN11CCanHondaWc8RadioCmdEhh");
extern "C" uint32_t native_command_CCanHondaWc_AirType(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN11CCanHondaWc7AirTypeEhh");
extern "C" uint32_t native_command_CCanFordWc_LightSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN10CCanFordWc8LightSetEhh");
extern "C" uint32_t native_command_CCanFordWc_LangSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN10CCanFordWc7LangSetEhh");
extern "C" uint32_t native_command_CCanFordWc_SportSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN10CCanFordWc8SportSetEhh");
extern "C" uint32_t
native_command_CCanFordWc_TsSet([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                                [[maybe_unused]] uint32_t arg2) __asm__("_ZN10CCanFordWc5TsSetEhh");
extern "C" uint32_t native_command_CCanFordWc_CameraSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN10CCanFordWc9CameraSetEhh");
extern "C" uint32_t native_command_CCanFordWc_CarTypeSet(
    [[maybe_unused]] uint32_t arg0,
    [[maybe_unused]] uint32_t arg1) __asm__("_ZN10CCanFordWc10CarTypeSetEh");
extern "C" uint32_t native_command_CCanFordWc_AirCmd(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN10CCanFordWc6AirCmdEhh");
extern "C" uint32_t native_command_CCanFordWc_AmpCmd(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN10CCanFordWc6AmpCmdEhh");
extern "C" uint32_t
native_command_CCanFordWc_CdCmd([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                                [[maybe_unused]] uint32_t arg2) __asm__("_ZN10CCanFordWc5CdCmdEhh");
extern "C" uint32_t
native_command_CCanFordWc_AcSet([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                                [[maybe_unused]] uint32_t arg2) __asm__("_ZN10CCanFordWc5AcSetEhh");
extern "C" uint32_t native_command_CCanDFWc_CameraSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN8CCanDFWc9CameraSetEhh");
extern "C" uint32_t
native_command_CCanDFWc_LangSet([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                                [[maybe_unused]] uint32_t arg2) __asm__("_ZN8CCanDFWc7LangSetEhh");
extern "C" uint32_t
native_command_CCanDFWc_AirKey([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                               [[maybe_unused]] uint32_t arg2) __asm__("_ZN8CCanDFWc6AirKeyEhh");
extern "C" uint32_t native_command_CCanChanACs75Wc_CameraSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN15CCanChanACs75Wc9CameraSetEhh");
extern "C" uint32_t native_command_CCanChanACs75Wc_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN15CCanChanACs75Wc6CarSetEhh");
extern "C" uint32_t native_command_CCanTrumpchiWc_AirKey(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN14CCanTrumpchiWc6AirKeyEhh");
extern "C" uint32_t native_command_CCanTrumpchiWc_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN14CCanTrumpchiWc6CarSetEhh");
extern "C" uint32_t native_command_CCanTrumpchiWc_CameraSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN14CCanTrumpchiWc9CameraSetEhh");
extern "C" uint32_t native_command_CCanTrumpchiWc_ChairHotSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN14CCanTrumpchiWc11ChairHotSetEhh");
extern "C" uint32_t native_command_CCanTrumpchiWc_EnergySet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN14CCanTrumpchiWc9EnergySetEhh");
extern "C" uint32_t native_command_CCanChryslerWc_AirKey(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN14CCanChryslerWc6AirKeyEhh");
extern "C" uint32_t native_command_CCanChryslerWc_AssistSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN14CCanChryslerWc9AssistSetEhh");
extern "C" uint32_t native_command_CCanChryslerWc_Query(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN14CCanChryslerWc5QueryEhh");
extern "C" uint32_t native_command_CCanChryslerWc_LightMotoSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN14CCanChryslerWc12LightMotoSetEhh");
extern "C" uint32_t native_command_CCanChryslerWc_DoorLockSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN14CCanChryslerWc11DoorLockSetEhh");
extern "C" uint32_t native_command_CCanChryslerWc_LangSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN14CCanChryslerWc7LangSetEhh");
extern "C" uint32_t native_command_CCanChryslerWc_UnitSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN14CCanChryslerWc7UnitSetEhh");
extern "C" uint32_t native_command_CCanChryslerWc_AmpSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN14CCanChryslerWc6AmpSetEhh");
extern "C" uint32_t native_command_CCanChryslerWc_CompassAdjust(
    [[maybe_unused]] uint32_t arg0,
    [[maybe_unused]] uint32_t arg1) __asm__("_ZN14CCanChryslerWc13CompassAdjustEh");
extern "C" uint32_t native_command_CCanChryslerWc_CompassSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN14CCanChryslerWc10CompassSetEhh");
extern "C" uint32_t
native_command_CCanMzdWc_AmpSet([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                                [[maybe_unused]] uint32_t arg2) __asm__("_ZN9CCanMzdWc6AmpSetEhh");
extern "C" uint32_t
native_command_CCanMzdWc_CdCmd([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                               [[maybe_unused]] uint32_t arg2) __asm__("_ZN9CCanMzdWc5CdCmdEhh");
extern "C" uint32_t native_command_CCanMzdWc_LangCmd(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN9CCanMzdWc7LangCmdEhh");
extern "C" uint32_t native_command_CCanBenzWc_Query(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN10CCanBenzWc5QueryEhhh");
extern "C" uint32_t native_command_CCanBenzWc_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3,
    [[maybe_unused]] uint32_t arg4) __asm__("_ZN10CCanBenzWc6CarSetEhhhh");
extern "C" uint32_t native_command_CCanBenzWc_LangSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN10CCanBenzWc7LangSetEhh");
extern "C" uint32_t native_command_CCanVenuciaWc_AirKey(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN13CCanVenuciaWc6AirKeyEhh");
extern "C" uint32_t native_command_CCanCrownWc_AirSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN11CCanCrownWc6AirSetEhh");
extern "C" uint32_t native_command_CCanCrownWc_AudioSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN11CCanCrownWc8AudioSetEhh");
extern "C" uint32_t native_command_CCanCrownWc_SourceSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN11CCanCrownWc9SourceSetEhh");
extern "C" uint32_t native_command_CCanCrownWc_Query(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN11CCanCrownWc5QueryEhh");
extern "C" uint32_t native_command_CCanJeepWc_AmpSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN10CCanJeepWc6AmpSetEhh");
extern "C" uint32_t native_command_CCanElysionWc_SrcCmd(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN13CCanElysionWc6SrcCmdEhh");
extern "C" uint32_t native_command_CCanCcH6Wc_LightSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN10CCanCcH6Wc8LightSetEhh");
extern "C" uint32_t native_command_CCanCcH6Wc_AirKey(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN10CCanCcH6Wc6AirKeyEhh");
extern "C" uint32_t native_command_CCanCcH6Wc_CameraSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN10CCanCcH6Wc9CameraSetEhh");
extern "C" uint32_t native_command_CCanCcH6Wc_AmpSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN10CCanCcH6Wc6AmpSetEhh");
extern "C" uint32_t native_command_CCanCcH6Wc_LangSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN10CCanCcH6Wc7LangSetEhh");
extern "C" uint32_t native_command_CCanChryslerCompassWc_DealCarType(
    [[maybe_unused]] uint32_t arg0) __asm__("_ZN21CCanChryslerCompassWc11DealCarTypeEv");
extern "C" uint32_t native_command_CCanChryslerCompassWc_AirKey(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN21CCanChryslerCompassWc6AirKeyEhh");
extern "C" uint32_t native_command_CCanChryslerCompassWc_AssistSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN21CCanChryslerCompassWc9AssistSetEhh");
extern "C" uint32_t native_command_CCanChryslerCompassWc_LightMotoSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN21CCanChryslerCompassWc12LightMotoSetEhh");
extern "C" uint32_t native_command_CCanChryslerCompassWc_DoorLockSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN21CCanChryslerCompassWc11DoorLockSetEhh");
extern "C" uint32_t native_command_CCanChryslerCompassWc_LangSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN21CCanChryslerCompassWc7LangSetEhh");
extern "C" uint32_t native_command_CCanChryslerCompassWc_UnitSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN21CCanChryslerCompassWc7UnitSetEhh");
extern "C" uint32_t native_command_CCanChryslerCompassWc_AmpSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN21CCanChryslerCompassWc6AmpSetEhh");
extern "C" uint32_t native_command_CCanChryslerCompassWc_CompassSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN21CCanChryslerCompassWc10CompassSetEhh");
extern "C" uint32_t native_command_CCanCcH2Wc_AirKey(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN10CCanCcH2Wc6AirKeyEhh");
extern "C" uint32_t native_command_CCanCcH2Wc_CameraSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN10CCanCcH2Wc9CameraSetEhh");
extern "C" uint32_t native_command_CCanVolvoLz_Query(
    [[maybe_unused]] uint32_t arg0,
    [[maybe_unused]] uint32_t arg1) __asm__("_ZN11CCanVolvoLz5QueryEh");
extern "C" uint32_t native_command_CCanBMW_ZMYT_HostSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3,
    [[maybe_unused]] uint32_t arg4) __asm__("_ZN12CCanBMW_ZMYT7HostSetEhhhh");
extern "C" uint32_t native_command_CCanSailRwMgWc_AirKey(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN14CCanSailRwMgWc6AirKeyEhh");
extern "C" uint32_t native_command_CCanSailRwMgWc_LangSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN14CCanSailRwMgWc7LangSetEhh");
extern "C" uint32_t native_command_CCanCheryWc_AirKey(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN11CCanCheryWc6AirKeyEhh");
extern "C" uint32_t native_command_CCanCheryWc_LangSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN11CCanCheryWc7LangSetEhh");
extern "C" uint32_t native_command_CCanCheryWc_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN11CCanCheryWc6CarSetEhh");
extern "C" uint32_t native_command_CCanCheryWc_CameraSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN11CCanCheryWc9CameraSetEhh");
extern "C" uint32_t native_command_CCanHondaOd_Query(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN11CCanHondaOd5QueryEhh");
extern "C" uint32_t native_command_CCanHondaOd_AudioSet(
    [[maybe_unused]] uint32_t arg0,
    [[maybe_unused]] uint32_t arg1) __asm__("_ZN11CCanHondaOd8AudioSetEh");
extern "C" uint32_t native_command_CCanHondaOd_TouchKey(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN11CCanHondaOd8TouchKeyEhh");
extern "C" uint32_t native_command_CCanBaoJunWc_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN12CCanBaoJunWc6CarSetEhh");
extern "C" uint32_t native_command_CCanBaoJunWc_CarType(
    [[maybe_unused]] uint32_t arg0,
    [[maybe_unused]] uint32_t arg1) __asm__("_ZN12CCanBaoJunWc7CarTypeEh");
extern "C" uint32_t native_command_CCanBaoJunWc_AirKey(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN12CCanBaoJunWc6AirKeyEhh");
extern "C" uint32_t native_command_CCanCcH1Wc_CarType(
    [[maybe_unused]] uint32_t arg0,
    [[maybe_unused]] uint32_t arg1) __asm__("_ZN10CCanCcH1Wc7CarTypeEh");
extern "C" uint32_t native_command_CCanX40Wc_CarTypeSet(
    [[maybe_unused]] uint32_t arg0,
    [[maybe_unused]] uint32_t arg1) __asm__("_ZN9CCanX40Wc10CarTypeSetEh");
extern "C" uint32_t native_command_CCanB502016Wc_CarTypeSet(
    [[maybe_unused]] uint32_t arg0,
    [[maybe_unused]] uint32_t arg1) __asm__("_ZN13CCanB502016Wc10CarTypeSetEh");
extern "C" uint32_t native_command_CCanX802017Wc_CarTypeSet(
    [[maybe_unused]] uint32_t arg0,
    [[maybe_unused]] uint32_t arg1) __asm__("_ZN13CCanX802017Wc10CarTypeSetEh");
extern "C" uint32_t native_command_CCanX802017Wc_CameraSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN13CCanX802017Wc9CameraSetEhh");
extern "C" uint32_t native_command_CCanZtDmX5Wc_CarTypeSet(
    [[maybe_unused]] uint32_t arg0,
    [[maybe_unused]] uint32_t arg1) __asm__("_ZN12CCanZtDmX5Wc10CarTypeSetEh");
extern "C" uint32_t native_command_CCanZtDmX5Wc_CameraSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN12CCanZtDmX5Wc9CameraSetEhh");
extern "C" uint32_t native_command_CCanHmV70Wc_CarTypeSet(
    [[maybe_unused]] uint32_t arg0,
    [[maybe_unused]] uint32_t arg1) __asm__("_ZN11CCanHmV70Wc10CarTypeSetEh");
extern "C" uint32_t native_command_CCanHmV70Wc_AirKey(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN11CCanHmV70Wc6AirKeyEhh");
extern "C" uint32_t native_command_CCanHmV70Wc_InfoKey(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN11CCanHmV70Wc7InfoKeyEhh");
extern "C" uint32_t native_command_CCanHmFmlWc_CarTypeSet(
    [[maybe_unused]] uint32_t arg0,
    [[maybe_unused]] uint32_t arg1) __asm__("_ZN11CCanHmFmlWc10CarTypeSetEh");
extern "C" uint32_t native_command_CCanHmFmlWc_AirKey(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN11CCanHmFmlWc6AirKeyEhh");
extern "C" uint32_t native_command_CCanFordMondeo2013Wc_RemoveAirKey(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN20CCanFordMondeo2013Wc12RemoveAirKeyEhh");
extern "C" uint32_t native_command_CCanFordMondeo2013Wc_AirKey(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN20CCanFordMondeo2013Wc6AirKeyEhh");
extern "C" uint32_t native_command_CCanFordMondeo2013Wc_TsSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN20CCanFordMondeo2013Wc5TsSetEhh");
extern "C" uint32_t native_command_CCanFordMondeo2013Wc_Query(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN20CCanFordMondeo2013Wc5QueryEhh");
extern "C" uint32_t native_command_CCanFordMondeo2013Wc_CarTypeSet(
    [[maybe_unused]] uint32_t arg0,
    [[maybe_unused]] uint32_t arg1) __asm__("_ZN20CCanFordMondeo2013Wc10CarTypeSetEh");
extern "C" uint32_t native_command_CCanHondaAccord9Wc_CameraSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN18CCanHondaAccord9Wc9CameraSetEhh");
extern "C" uint32_t native_command_CCanHondaAccord9Wc_TpmsSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN18CCanHondaAccord9Wc7TpmsSetEhh");
extern "C" uint32_t native_command_CCanHondaAccord9Wc_LightSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN18CCanHondaAccord9Wc8LightSetEhh");
extern "C" uint32_t native_command_CCanHondaAccord9Wc_RemoteSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN18CCanHondaAccord9Wc9RemoteSetEhh");
extern "C" uint32_t native_command_CCanHondaAccord9Wc_DoorSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN18CCanHondaAccord9Wc7DoorSetEhh");
extern "C" uint32_t native_command_CCanHondaAccord9Wc_OtherSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN18CCanHondaAccord9Wc8OtherSetEhh");
extern "C" uint32_t native_command_CCanHondaAccord9Wc_OutTempAdj(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN18CCanHondaAccord9Wc10OutTempAdjEhh");
extern "C" uint32_t native_command_CCanHondaAccord9Wc_DistanceSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN18CCanHondaAccord9Wc11DistanceSetEhh");
extern "C" uint32_t native_command_CCanHondaAccord9Wc_LangSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN18CCanHondaAccord9Wc7LangSetEhh");
extern "C" uint32_t native_command_CCanBaicHsS6Wc_YbSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN14CCanBaicHsS6Wc5YbSetEhh");
extern "C" uint32_t native_command_CCanBaicHsS6Wc_AirKey(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN14CCanBaicHsS6Wc6AirKeyEhh");
extern "C" uint32_t native_command_CCanBaicHsS6Wc_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN14CCanBaicHsS6Wc6CarSetEhh");
extern "C" uint32_t native_command_CCanBaicHsS6Wc_CarTypeSet(
    [[maybe_unused]] uint32_t arg0,
    [[maybe_unused]] uint32_t arg1) __asm__("_ZN14CCanBaicHsS6Wc10CarTypeSetEh");
extern "C" uint32_t native_command_CCanBaicHsS6Wc_CameraSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN14CCanBaicHsS6Wc9CameraSetEhh");
extern "C" uint32_t native_command_CCanProscheOd_SendCmd(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN13CCanProscheOd7SendCmdEhh");
extern "C" uint32_t native_command_CCanProscheOd_QueryData(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN13CCanProscheOd9QueryDataEhh");
extern "C" uint32_t native_command_CCanNissanRzc_AmpConfig(
    [[maybe_unused]] uint32_t arg0,
    [[maybe_unused]] uint32_t arg1) __asm__("_ZN13CCanNissanRzc9AmpConfigEh");
extern "C" uint32_t native_command_CCanNissanRzc_AirType(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN13CCanNissanRzc7AirTypeEhh");
extern "C" uint32_t native_command_CCanNissanRzc_AuxCmd(
    [[maybe_unused]] uint32_t arg0,
    [[maybe_unused]] uint32_t arg1) __asm__("_ZN13CCanNissanRzc6AuxCmdEh");
extern "C" uint32_t native_command_CCanBydS6Sr_AmpSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN11CCanBydS6Sr6AmpSetEhh");
extern "C" uint32_t native_command_CCanBydS6Sr_AcSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN11CCanBydS6Sr5AcSetEhh");
extern "C" uint32_t native_command_CCanSciDst_TpmsSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN10CCanSciDst7TpmsSetEhh");
extern "C" uint32_t native_command_CCanLexusLz_Query(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN11CCanLexusLz5QueryEhh");
extern "C" uint32_t native_command_CCanLexusLz_UsbCmd(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN11CCanLexusLz6UsbCmdEhh");
extern "C" uint32_t native_command_CCanLexusLz_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN11CCanLexusLz6CarSetEhh");
extern "C" uint32_t native_command_CCanLexusLz_SwModeSet(
    [[maybe_unused]] uint32_t arg0,
    [[maybe_unused]] uint32_t arg1) __asm__("_ZN11CCanLexusLz9SwModeSetEh");
extern "C" uint32_t native_command_CCanLexusLz_AirKey(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN11CCanLexusLz6AirKeyEhh");
extern "C" uint32_t native_command_CCanLexusLz_SpeedCmd(
    [[maybe_unused]] uint32_t arg0,
    [[maybe_unused]] uint32_t arg1) __asm__("_ZN11CCanLexusLz8SpeedCmdEh");
extern "C" uint32_t native_command_CCanLexusLz_RpmCmd(
    [[maybe_unused]] uint32_t arg0,
    [[maybe_unused]] uint32_t arg1) __asm__("_ZN11CCanLexusLz6RpmCmdEh");
extern "C" uint32_t native_command_CCanLexus_ZMYT_KeyCmd(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN14CCanLexus_ZMYT6KeyCmdEhh");
extern "C" uint32_t native_command_CCanLexus_ZMYT_AudioCmd(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN14CCanLexus_ZMYT8AudioCmdEhh");
extern "C" uint32_t native_command_CCanLexus_ZMYT_CarTypeSet(
    [[maybe_unused]] uint32_t arg0,
    [[maybe_unused]] uint32_t arg1) __asm__("_ZN14CCanLexus_ZMYT10CarTypeSetEh");
extern "C" uint32_t native_command_CCanGM_Rzc_ACCtrl(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN10CCanGM_Rzc6ACCtrlEhh");
extern "C" uint32_t native_command_CCanGM_Rzc_CarCtrl(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN10CCanGM_Rzc7CarCtrlEhh");
extern "C" uint32_t native_command_CCanGM_Rzc_OnStarCtrl(
    [[maybe_unused]] uint32_t arg0,
    [[maybe_unused]] uint32_t arg1) __asm__("_ZN10CCanGM_Rzc10OnStarCtrlEh");
extern "C" uint32_t native_command_CCanGM_Rzc_WarnVoiceCtrl(
    [[maybe_unused]] uint32_t arg0,
    [[maybe_unused]] uint32_t arg1) __asm__("_ZN10CCanGM_Rzc13WarnVoiceCtrlEh");
extern "C" uint32_t native_command_CCanGM_Rzc_LangCtrl(
    [[maybe_unused]] uint32_t arg0,
    [[maybe_unused]] uint32_t arg1) __asm__("_ZN10CCanGM_Rzc8LangCtrlEh");
extern "C" uint32_t
native_command_CCanGM_Rzc_Query([[maybe_unused]] uint32_t arg0,
                                [[maybe_unused]] uint32_t arg1) __asm__("_ZN10CCanGM_Rzc5QueryEh");
extern "C" uint32_t native_command_CCanGM_Rzc_DealCarType(
    [[maybe_unused]] uint32_t arg0,
    [[maybe_unused]] uint32_t arg1) __asm__("_ZN10CCanGM_Rzc11DealCarTypeEh");
extern "C" uint32_t native_command_CCanGM_Rzc_CmdKey(
    [[maybe_unused]] uint32_t arg0,
    [[maybe_unused]] uint32_t arg1) __asm__("_ZN10CCanGM_Rzc6CmdKeyEh");
extern "C" uint32_t native_command_CCanGM_Rzc_CameraCmd(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3, [[maybe_unused]] uint32_t arg4, [[maybe_unused]] uint32_t arg5,
    [[maybe_unused]] uint32_t arg6) __asm__("_ZN10CCanGM_Rzc9CameraCmdEhhhhhh");
extern "C" uint32_t native_command_CCanGM_Rzc_AudioCmd(
    [[maybe_unused]] uint32_t arg0,
    [[maybe_unused]] uint32_t arg1) __asm__("_ZN10CCanGM_Rzc8AudioCmdEh");
extern "C" uint32_t native_command_CCanGM_Rzc_AmpCmd(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN10CCanGM_Rzc6AmpCmdEhh");
extern "C" uint32_t native_command_CCanHanTang_ElectCar_AcSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN20CCanHanTang_ElectCar5AcSetEhh");
extern "C" uint32_t native_command_CCanHanTang_ElectCar_LightYgSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN20CCanHanTang_ElectCar10LightYgSetEhh");
extern "C" uint32_t native_command_CCanHanTang_ElectCar_WinLockSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN20CCanHanTang_ElectCar10WinLockSetEhh");
extern "C" uint32_t native_command_CCanBencRzc_Query(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN11CCanBencRzc5QueryEhh");
extern "C" uint32_t native_command_CCanBencRzc_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN11CCanBencRzc6CarSetEhh");
extern "C" uint32_t native_command_CCanBencRzc_CarSet2(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN11CCanBencRzc7CarSet2Ehhh");
extern "C" uint32_t native_command_CCanChanAWc_CameraSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN11CCanChanAWc9CameraSetEhh");
extern "C" uint32_t native_command_CCanChanAWc_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN11CCanChanAWc6CarSetEhh");
extern "C" uint32_t native_command_CCanRenaultWc_LangCmd(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN13CCanRenaultWc7LangCmdEii");
extern "C" uint32_t native_command_CCanRenaultWc_AirCmd(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN13CCanRenaultWc6AirCmdEii");
extern "C" uint32_t native_command_CCanRenaultWc_AvmCmd(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN13CCanRenaultWc6AvmCmdEii");
extern "C" uint32_t native_command_CCanRenaultWc_AirPanelCmd(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN13CCanRenaultWc11AirPanelCmdEii");
extern "C" uint32_t native_command_CCanLuxgen_Od_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN13CCanLuxgen_Od6CarSetEii");
extern "C" uint32_t native_command_CCanVenuciaM50vWc_CameraSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN17CCanVenuciaM50vWc9CameraSetEhh");
extern "C" uint32_t native_command_CCanVenuciaM50fWc_AirKey(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN17CCanVenuciaM50fWc6AirKeyEhh");
extern "C" uint32_t native_command_CCanChanACx70Wc_AirKey(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN15CCanChanACx70Wc6AirKeyEhh");
extern "C" uint32_t native_command_CCanPorsCheLz_Query(
    [[maybe_unused]] uint32_t arg0,
    [[maybe_unused]] uint32_t arg1) __asm__("_ZN13CCanPorsCheLz5QueryEh");
extern "C" uint32_t native_command_CCanPorsCheLz_CompassSet(
    [[maybe_unused]] uint32_t arg0,
    [[maybe_unused]] uint32_t arg1) __asm__("_ZN13CCanPorsCheLz10CompassSetEh");
extern "C" uint32_t native_command_CCanPorsCheLz_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN13CCanPorsCheLz6CarSetEhh");
extern "C" uint32_t native_command_CCanPorsCheLz_AvmSet(
    [[maybe_unused]] uint32_t arg0,
    [[maybe_unused]] uint32_t arg1) __asm__("_ZN13CCanPorsCheLz6AvmSetEh");
extern "C" uint32_t native_command_CCanSenovaOd_AcSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN12CCanSenovaOd5AcSetEhh");
extern "C" uint32_t native_command_CCanSenovaOd_CameraSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN12CCanSenovaOd9CameraSetEhh");
extern "C" uint32_t native_command_CCanSenovaOd_Query(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN12CCanSenovaOd5QueryEhh");
extern "C" uint32_t native_command_CCanJiangling_Myx_AcSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN17CCanJiangling_Myx5AcSetEhh");
extern "C" uint32_t native_command_CCanJiangling_Myx_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN17CCanJiangling_Myx6CarSetEhh");
extern "C" uint32_t native_command_CCanTeanaOldDj_AudioSet(
    [[maybe_unused]] uint32_t arg0,
    [[maybe_unused]] uint32_t arg1) __asm__("_ZN14CCanTeanaOldDj8AudioSetEh");
extern "C" uint32_t native_command_CCanTeanaOldDj_AirSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN14CCanTeanaOldDj6AirSetEhh");
extern "C" uint32_t native_command_CCanTeanaOldDj_MKeySet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN14CCanTeanaOldDj7MKeySetEhh");
extern "C" uint32_t native_command_CCanTeanaOldDj_Query(
    [[maybe_unused]] uint32_t arg0,
    [[maybe_unused]] uint32_t arg1) __asm__("_ZN14CCanTeanaOldDj5QueryEh");
extern "C" uint32_t native_command_CCanVolvoXfy_Query(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN12CCanVolvoXfy5QueryEhh");
extern "C" uint32_t native_command_CCanVolvoXfy_AudioChg(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN12CCanVolvoXfy8AudioChgEhh");
extern "C" uint32_t native_command_CCanVolvoXfy_CarTypeSet(
    [[maybe_unused]] uint32_t arg0,
    [[maybe_unused]] uint32_t arg1) __asm__("_ZN12CCanVolvoXfy10CarTypeSetEh");
extern "C" uint32_t native_command_CCanCcHfDj_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN10CCanCcHfDj6CarSetEhh");
extern "C" uint32_t native_command_CCanCcHfDj_MediaCmd(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN10CCanCcHfDj8MediaCmdEhh");
extern "C" uint32_t
native_command_CCanCcHfDj_AcSet([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                                [[maybe_unused]] uint32_t arg2) __asm__("_ZN10CCanCcHfDj5AcSetEhh");
extern "C" uint32_t native_command_CCanCcHfDj_AmpSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN10CCanCcHfDj6AmpSetEhh");
extern "C" uint32_t native_command_CCanCcHfDj_MediaKey(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN10CCanCcHfDj8MediaKeyEhh");
extern "C" uint32_t native_command_CCanBYDS6S7_PmSet(
    [[maybe_unused]] uint32_t arg0,
    [[maybe_unused]] uint32_t arg1) __asm__("_ZN11CCanBYDS6S75PmSetEh");
extern "C" uint32_t native_command_CCanBYDS6S7_AirKey(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN11CCanBYDS6S76AirKeyEhh");
extern "C" uint32_t native_command_CCanBYDS6S7_CarWinSet(
    [[maybe_unused]] uint32_t arg0,
    [[maybe_unused]] uint32_t arg1) __asm__("_ZN11CCanBYDS6S79CarWinSetEh");
extern "C" uint32_t native_command_CCanBYDS6S7_FWHBSet(
    [[maybe_unused]] uint32_t arg0,
    [[maybe_unused]] uint32_t arg1) __asm__("_ZN11CCanBYDS6S77FWHBSetEh");
extern "C" uint32_t native_command_CCan_SGMW_Wc_CarTypeSet([[maybe_unused]] uint32_t arg0) __asm__(
    "_ZN12CCan_SGMW_Wc10CarTypeSetEv");
extern "C" uint32_t native_command_CCan_SGMW_Wc_Query(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN12CCan_SGMW_Wc5QueryEhhh");
extern "C" uint32_t
native_command_CCanZHWc_CarSet([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                               [[maybe_unused]] uint32_t arg2) __asm__("_ZN8CCanZHWc6CarSetEhh");
extern "C" uint32_t native_command_CCanZHWc_CarTypeSet(
    [[maybe_unused]] uint32_t arg0,
    [[maybe_unused]] uint32_t arg1) __asm__("_ZN8CCanZHWc10CarTypeSetEh");
extern "C" uint32_t
native_command_CCanZHWc_LangSet([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                                [[maybe_unused]] uint32_t arg2) __asm__("_ZN8CCanZHWc7LangSetEhh");
extern "C" uint32_t native_command_CCanNissanRich6Wc_AcKey(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN17CCanNissanRich6Wc5AcKeyEhh");
extern "C" uint32_t native_command_CCanSeDx7Rzc_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN12CCanSeDx7Rzc6CarSetEhhh");
extern "C" uint32_t native_command_CCanSeDx7Rzc_CarSet2(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN12CCanSeDx7Rzc7CarSet2Ehh");
extern "C" uint32_t native_command_CCanSeDx7Rzc_Query(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN12CCanSeDx7Rzc5QueryEhh");
extern "C" uint32_t native_command_CCanGmCaptivaOd_Query(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN15CCanGmCaptivaOd5QueryEhh");
extern "C" uint32_t native_command_CCanSitechDevCw_AcKey(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN15CCanSitechDevCw5AcKeyEhh");
extern "C" uint32_t native_command_CCanBydM6Dj_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN11CCanBydM6Dj6CarSetEhh");
extern "C" uint32_t native_command_CCanFordMondeoXfy_Query(
    [[maybe_unused]] uint32_t arg0,
    [[maybe_unused]] uint32_t arg1) __asm__("_ZN17CCanFordMondeoXfy5QueryEh");
extern "C" uint32_t native_command_CCanChryslerTxb_AmpScrSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN15CCanChryslerTxb9AmpScrSetEhh");
extern "C" uint32_t native_command_CCanFordEdgeXfy_Query(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN15CCanFordEdgeXfy5QueryEhh");
extern "C" uint32_t native_command_CCanRenaulKoleosXfy_Query(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN19CCanRenaulKoleosXfy5QueryEhh");
extern "C" uint32_t native_command_CCanLuxgenWc_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN12CCanLuxgenWc6CarSetEhh");
extern "C" uint32_t native_command_CCanNissanXfy_Query(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN13CCanNissanXfy5QueryEhh");
extern "C" uint32_t native_command_CCanNissanXfy_AvmCmd([[maybe_unused]] uint32_t arg0) __asm__(
    "_ZN13CCanNissanXfy6AvmCmdEv");
extern "C" uint32_t native_command_CCanMgZsWc_AvmSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN10CCanMgZsWc6AvmSetEhh");
extern "C" uint32_t native_command_CCanFlatRzc_Query(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN11CCanFlatRzc5QueryEhh");
extern "C" uint32_t native_command_CCanFlatRzc_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN11CCanFlatRzc6CarSetEhh");
extern "C" uint32_t native_command_CCanChanACos1Wc_CameraSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN15CCanChanACos1Wc9CameraSetEhh");
extern "C" uint32_t native_command_CCanChanACos1Wc_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN15CCanChanACos1Wc6CarSetEhh");
extern "C" uint32_t native_command_CCanChanACos1Wc_AcSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN15CCanChanACos1Wc5AcSetEhh");
extern "C" uint32_t native_command_CCanChanACos1Wc_RecordCmd(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN15CCanChanACos1Wc9RecordCmdEhh");
extern "C" uint32_t native_command_CCanMZD3_Cx4_Bnr_Query(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN16CCanMZD3_Cx4_Bnr5QueryEhh");
extern "C" uint32_t native_command_CCanMZD3_Cx4_Bnr_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN16CCanMZD3_Cx4_Bnr6CarSetEhh");
extern "C" uint32_t native_command_CCanVolvoXc60Lz_Query(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN15CCanVolvoXc60Lz5QueryEhh");
extern "C" uint32_t native_command_CCanVolvoXc60Lz_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN15CCanVolvoXc60Lz6CarSetEhh");
extern "C" uint32_t native_command_CCanVolvoXc60Lz_Restor(
    [[maybe_unused]] uint32_t arg0,
    [[maybe_unused]] uint32_t arg1) __asm__("_ZN15CCanVolvoXc60Lz6RestorEh");
extern "C" uint32_t native_command_CCanVolvoXc60Lz_AmpSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN15CCanVolvoXc60Lz6AmpSetEhh");
extern "C" uint32_t native_command_CCanDfJyX5Wc_LockSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN12CCanDfJyX5Wc7LockSetEhh");
extern "C" uint32_t native_command_CCanDfJyX5Wc_LightSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN12CCanDfJyX5Wc8LightSetEhh");
extern "C" uint32_t native_command_CCanBlsuOd_AvmTouch(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN10CCanBlsuOd8AvmTouchEhh");
extern "C" uint32_t native_command_CCanMZD_Rzc_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN11CCanMZD_Rzc6CarSetEhh");
extern "C" uint32_t native_command_CCanMZD_Rzc_JsxsSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN11CCanMZD_Rzc7JsxsSetEhh");
extern "C" uint32_t native_command_CCanMZD_Rzc_AmpSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN11CCanMZD_Rzc6AmpSetEhh");
extern "C" uint32_t native_command_CCanMZD_Rzc_AudioSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN11CCanMZD_Rzc8AudioSetEhh");
extern "C" uint32_t native_command_CCanMZD_Rzc_SafeSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN11CCanMZD_Rzc7SafeSetEhhh");
extern "C" uint32_t native_command_CCanMZD_Rzc_ServiceSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3, [[maybe_unused]] uint32_t arg4, [[maybe_unused]] uint32_t arg5,
    [[maybe_unused]] uint32_t arg6,
    [[maybe_unused]] uint32_t arg7) __asm__("_ZN11CCanMZD_Rzc10ServiceSetEhhhhhhh");
extern "C" uint32_t native_command_CCanMZD_Rzc_ServiceSet2(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3, [[maybe_unused]] uint32_t arg4, [[maybe_unused]] uint32_t arg5,
    [[maybe_unused]] uint32_t arg6) __asm__("_ZN11CCanMZD_Rzc11ServiceSet2Ehhhhhh");
extern "C" uint32_t native_command_CCanMZD_Rzc_AvmCmd(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN11CCanMZD_Rzc6AvmCmdEhh");
extern "C" uint32_t native_command_CCanAccord8_Xbs_KeyCtl(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN15CCanAccord8_Xbs6KeyCtlEhh");
extern "C" uint32_t native_command_CCanOldFiestaWc_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3,
    [[maybe_unused]] uint32_t arg4) __asm__("_ZN15CCanOldFiestaWc6CarSetEhhhh");
extern "C" uint32_t native_command_CCanFiatAllWc_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN13CCanFiatAllWc6CarSetEhh");
extern "C" uint32_t native_command_CCanFiatAllWc_CarSet2(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN13CCanFiatAllWc7CarSet2Ehh");
extern "C" uint32_t native_command_CCanFiatAllWc_LangSet(
    [[maybe_unused]] uint32_t arg0,
    [[maybe_unused]] uint32_t arg1) __asm__("_ZN13CCanFiatAllWc7LangSetEh");
extern "C" uint32_t native_command_CCanFiatAllWc_UnitSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN13CCanFiatAllWc7UnitSetEhh");
extern "C" uint32_t native_command_CCanFiatAllWc_AirKey(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN13CCanFiatAllWc6AirKeyEhh");
extern "C" uint32_t native_command_CCanMitSubishiRzc_AvmCtrl(
    [[maybe_unused]] uint32_t arg0,
    [[maybe_unused]] uint32_t arg1) __asm__("_ZN17CCanMitSubishiRzc7AvmCtrlEh");
extern "C" uint32_t native_command_CCanMitSubishiRzc_Query(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN17CCanMitSubishiRzc5QueryEhh");
extern "C" uint32_t native_command_CCanMitSubishiRzc_AmpSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN17CCanMitSubishiRzc6AmpSetEhh");
extern "C" uint32_t native_command_CCanMitSubishiRzc_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN17CCanMitSubishiRzc6CarSetEhh");
extern "C" uint32_t native_command_CCanMitSubishiRzc_AirKey(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN17CCanMitSubishiRzc6AirKeyEhh");
extern "C" uint32_t native_command_CCanToyotaDj_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN12CCanToyotaDj6CarSetEhh");
extern "C" uint32_t native_command_CCanToyotaDj_AmpSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN12CCanToyotaDj6AmpSetEhh");
extern "C" uint32_t native_command_CCanToyotaDj_MediaCmd(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN12CCanToyotaDj8MediaCmdEhh");
extern "C" uint32_t native_command_CCanToyotaDj_RearSystemSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN12CCanToyotaDj13RearSystemSetEhh");
extern "C" uint32_t native_command_CCanToyotaDj_AirKey(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN12CCanToyotaDj6AirKeyEhh");
extern "C" uint32_t native_command_CCanToyotaDj_MKeySet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN12CCanToyotaDj7MKeySetEhh");
extern "C" uint32_t native_command_CCanToyotaDj_Query(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN12CCanToyotaDj5QueryEhh");
extern "C" uint32_t native_command_CCanFengshenAX7_Od_CameraKey(
    [[maybe_unused]] uint32_t arg0,
    [[maybe_unused]] uint32_t arg1) __asm__("_ZN18CCanFengshenAX7_Od9CameraKeyEh");
extern "C" uint32_t native_command_CCanFengshenAX7_Od_AvmSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN18CCanFengshenAX7_Od6AvmSetEhh");
extern "C" uint32_t native_command_CCanBydRsw_AirKey(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN10CCanBydRsw6AirKeyEhh");
extern "C" uint32_t native_command_CCanBydRsw_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN10CCanBydRsw6CarSetEhh");
extern "C" uint32_t native_command_CCanBydRsw_Pm25Set(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN10CCanBydRsw7Pm25SetEhh");
extern "C" uint32_t native_command_CCanChanAOd_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN11CCanChanAOd6CarSetEhh");
extern "C" uint32_t native_command_CCanChanAOd_Query(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN11CCanChanAOd5QueryEhh");
extern "C" uint32_t native_command_CCanChanAOd_CarType(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN11CCanChanAOd7CarTypeEhh");
extern "C" uint32_t native_command_CCanAccord_Bnr_QueryData(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN14CCanAccord_Bnr9QueryDataEhh");
extern "C" uint32_t
native_command_CCanMzdHc_KeyCtl([[maybe_unused]] uint32_t arg0,
                                [[maybe_unused]] uint32_t arg1) __asm__("_ZN9CCanMzdHc6KeyCtlEh");
extern "C" uint32_t
native_command_CCanBMW_LZ_Query([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                                [[maybe_unused]] uint32_t arg2) __asm__("_ZN10CCanBMW_LZ5QueryEhh");
extern "C" uint32_t native_command_CCanBMW_LZ_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN10CCanBMW_LZ6CarSetEhhh");
extern "C" uint32_t native_command_CCanBMW_LZ_TimeSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3, [[maybe_unused]] uint32_t arg4, [[maybe_unused]] uint32_t arg5,
    [[maybe_unused]] uint32_t arg6) __asm__("_ZN10CCanBMW_LZ7TimeSetEhhhhhh");
extern "C" uint32_t native_command_CCanBMW_LZ_AmpSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN10CCanBMW_LZ6AmpSetEhh");
extern "C" uint32_t native_command_CCanBMW_LZ_MediaKey(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN10CCanBMW_LZ8MediaKeyEhh");
extern "C" uint32_t native_command_CCanBMW_LZ_CdcKey(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN10CCanBMW_LZ6CdcKeyEhh");
extern "C" uint32_t native_command_CCanLandWind_OD_AcSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3, [[maybe_unused]] uint32_t arg4, [[maybe_unused]] uint32_t arg5,
    [[maybe_unused]] uint32_t arg6) __asm__("_ZN15CCanLandWind_OD5AcSetEhhhhhh");
extern "C" uint32_t native_command_CCanLandWind_OD_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN15CCanLandWind_OD6CarSetEhh");
extern "C" uint32_t native_command_CCanLexusH_ZMYT_ConfigSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN15CCanLexusH_ZMYT9ConfigSetEhh");
extern "C" uint32_t native_command_CCanLexusH_ZMYT_SwStudyCmd(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3,
    [[maybe_unused]] uint32_t arg4) __asm__("_ZN15CCanLexusH_ZMYT10SwStudyCmdEhhhh");
extern "C" uint32_t native_command_CCanLexusH_ZMYT_TouchKey(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN15CCanLexusH_ZMYT8TouchKeyEhh");
extern "C" uint32_t native_command_CCanBmw2_Lz_HostSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3,
    [[maybe_unused]] uint32_t arg4) __asm__("_ZN11CCanBmw2_Lz7HostSetEhhhh");
extern "C" uint32_t native_command_CCanTaTaWc_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3,
    [[maybe_unused]] uint32_t arg4) __asm__("_ZN10CCanTaTaWc6CarSetEhhhh");
extern "C" uint32_t native_command_CCanTaTaWc_AirKey(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN10CCanTaTaWc6AirKeyEhh");
extern "C" uint32_t native_command_CCanTaTaWc_CameraSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN10CCanTaTaWc9CameraSetEhh");
extern "C" uint32_t native_command_CCanEhs3T3_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN10CCanEhs3T36CarSetEhh");
extern "C" uint32_t native_command_CCanMahindraWc_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN14CCanMahindraWc6CarSetEhh");
extern "C" uint32_t native_command_CCan_Iveco_Rzc_Query(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN14CCan_Iveco_Rzc5QueryEhh");
extern "C" uint32_t native_command_CCan_Iveco_Rzc_AirCmd(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN14CCan_Iveco_Rzc6AirCmdEhh");
extern "C" uint32_t native_command_CCan_Iveco_Rzc_SpeechCmd(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN14CCan_Iveco_Rzc9SpeechCmdEhhh");
extern "C" uint32_t
native_command_CCanSwmRzc_Query([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                                [[maybe_unused]] uint32_t arg2) __asm__("_ZN10CCanSwmRzc5QueryEhh");
extern "C" uint32_t native_command_CCanSwmRzc_AirCmd(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3, [[maybe_unused]] uint32_t arg4, [[maybe_unused]] uint32_t arg5,
    [[maybe_unused]] uint32_t arg6) __asm__("_ZN10CCanSwmRzc6AirCmdEhhhhhh");
extern "C" uint32_t native_command_CCanPsaScrRzc_KeyCmd(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN13CCanPsaScrRzc6KeyCmdEhh");
extern "C" uint32_t
native_command_CCanB30T3_CarSet([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                                [[maybe_unused]] uint32_t arg2) __asm__("_ZN9CCanB30T36CarSetEhh");
extern "C" uint32_t native_command_CCanKaWeiWc_AirCmd(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN11CCanKaWeiWc6AirCmdEhh");
extern "C" uint32_t native_command_CCanHondaDARzc_QueryData(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN14CCanHondaDARzc9QueryDataEhh");
extern "C" uint32_t native_command_CCanHondaDARzc_SetCamViewMode(
    [[maybe_unused]] uint32_t arg0,
    [[maybe_unused]] uint32_t arg1) __asm__("_ZN14CCanHondaDARzc14SetCamViewModeEh");
extern "C" uint32_t native_command_CCanHondaDARzc_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN14CCanHondaDARzc6CarSetEhh");
extern "C" uint32_t native_command_CCanHondaDARzc_AmpSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN14CCanHondaDARzc6AmpSetEhh");
extern "C" uint32_t native_command_CCanHondaDARzc_SpeakCmd(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN14CCanHondaDARzc8SpeakCmdEhh");
extern "C" uint32_t native_command_CCanHondaDARzc_FwdCmd(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN14CCanHondaDARzc6FwdCmdEhh");
extern "C" uint32_t native_command_CCanLandRoverZmyt_ReqContrl(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN17CCanLandRoverZmyt9ReqContrlEhh");
extern "C" uint32_t native_command_CCanLandRoverZmyt_TimeSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3,
    [[maybe_unused]] uint32_t arg4) __asm__("_ZN17CCanLandRoverZmyt7TimeSetEhhhh");
extern "C" uint32_t native_command_CCanLandRoverZmyt_KeySend(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN17CCanLandRoverZmyt7KeySendEhh");
extern "C" uint32_t native_command_CCanLandRoverZmyt_TouchCmd(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN17CCanLandRoverZmyt8TouchCmdEhii");
extern "C" uint32_t native_command_CCanLandRoverZmyt_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN17CCanLandRoverZmyt6CarSetEhhh");
extern "C" uint32_t native_command_CCanWeiChaiWc_AirKey(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN13CCanWeiChaiWc6AirKeyEhh");
extern "C" uint32_t native_command_CCanIsuzuXp_Query(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN11CCanIsuzuXp5QueryEhh");
extern "C" uint32_t native_command_CCanFordDj_NaviSta(
    [[maybe_unused]] uint32_t arg0,
    [[maybe_unused]] uint32_t arg1) __asm__("_ZN10CCanFordDj7NaviStaEh");
extern "C" uint32_t native_command_CCanFordDj_CarSet(
    [[maybe_unused]] uint32_t arg0,
    [[maybe_unused]] uint32_t arg1) __asm__("_ZN10CCanFordDj6CarSetEh");
extern "C" uint32_t
native_command_CCanFordDj_Query([[maybe_unused]] uint32_t arg0,
                                [[maybe_unused]] uint32_t arg1) __asm__("_ZN10CCanFordDj5QueryEh");
extern "C" uint32_t
native_command_CCanB70_DJ_Query([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                                [[maybe_unused]] uint32_t arg2) __asm__("_ZN10CCanB70_DJ5QueryEhh");
extern "C" uint32_t native_command_CCanTeanaOldXc_AirKey(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN14CCanTeanaOldXc6AirKeyEhh");
extern "C" uint32_t native_command_CCanTeanaOldXc_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN14CCanTeanaOldXc6CarSetEhh");
extern "C" uint32_t native_command_CCanTeanaOldXc_DvdCmd(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN14CCanTeanaOldXc6DvdCmdEhh");
extern "C" uint32_t native_command_CCanTeanaOldXc_AmpCmd(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN14CCanTeanaOldXc6AmpCmdEhh");
extern "C" uint32_t native_command_CCanTeanaOldXc_Query(
    [[maybe_unused]] uint32_t arg0,
    [[maybe_unused]] uint32_t arg1) __asm__("_ZN14CCanTeanaOldXc5QueryEh");
extern "C" uint32_t native_command_CCanAudiRzc_Query(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN11CCanAudiRzc5QueryEhh");
extern "C" uint32_t native_command_CCanAudiRzc_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN11CCanAudiRzc6CarSetEhh");
extern "C" uint32_t native_command_CCan_Iveco2_Rzc_Query(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN15CCan_Iveco2_Rzc5QueryEhh");
extern "C" uint32_t native_command_CCanAudiWithCd_Lz_AudioSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN17CCanAudiWithCd_Lz8AudioSetEhh");
extern "C" uint32_t native_command_CCanT3Fl_PowerSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN8CCanT3Fl8PowerSetEhh");
extern "C" uint32_t
native_command_CCanT3Fl_LedSet([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                               [[maybe_unused]] uint32_t arg2) __asm__("_ZN8CCanT3Fl6LedSetEhh");
extern "C" uint32_t native_command_CCanT3Fl_SensorSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN8CCanT3Fl9SensorSetEhhh");
extern "C" uint32_t
native_command_CCanT3Fl_Cmd([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                            [[maybe_unused]] uint32_t arg2, [[maybe_unused]] uint32_t arg3,
                            [[maybe_unused]] uint32_t arg4,
                            [[maybe_unused]] uint32_t arg5) __asm__("_ZN8CCanT3Fl3CmdEhhhhh");
extern "C" uint32_t
native_command_CCanT3Fl_AirCmd([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                               [[maybe_unused]] uint32_t arg2) __asm__("_ZN8CCanT3Fl6AirCmdEhh");
extern "C" uint32_t native_command_CCanGmEnclaveWc_AirSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN15CCanGmEnclaveWc6AirSetEhh");
extern "C" uint32_t native_command_CCanGmEnclaveWc_FactorySet(
    [[maybe_unused]] uint32_t arg0,
    [[maybe_unused]] uint32_t arg1) __asm__("_ZN15CCanGmEnclaveWc10FactorySetEh");
extern "C" uint32_t native_command_CCanGmEnclaveWc_LangSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN15CCanGmEnclaveWc7LangSetEhh");
extern "C" uint32_t native_command_CCanCheryTiggoXp_Query(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN16CCanCheryTiggoXp5QueryEhh");
extern "C" uint32_t native_command_CCanCrownhWc_AirSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN12CCanCrownhWc6AirSetEhh");
extern "C" uint32_t native_command_CCanCrownhWc_SourceSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN12CCanCrownhWc9SourceSetEhh");
extern "C" uint32_t native_command_CCanAudiWithCdXbs_AudioSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN17CCanAudiWithCdXbs8AudioSetEhh");
extern "C" uint32_t native_command_CCanMitSubishiOutLanderWc_PcCmd(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN25CCanMitSubishiOutLanderWc5PcCmdEhh");
extern "C" uint32_t native_command_CCanMitSubishiOutLanderWc_AvmCmd(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN25CCanMitSubishiOutLanderWc6AvmCmdEhh");
extern "C" uint32_t native_command_CCanVolvoRzc_Query(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN12CCanVolvoRzc5QueryEhh");
extern "C" uint32_t native_command_CCanVolvoRzc_AudioChg(
    [[maybe_unused]] uint32_t arg0,
    [[maybe_unused]] uint32_t arg1) __asm__("_ZN12CCanVolvoRzc8AudioChgEh");
extern "C" uint32_t native_command_CCanRenaulKoleosBaogu_AcKey(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN21CCanRenaulKoleosBaogu5AcKeyEhh");
extern "C" uint32_t native_command_CCanRenaulKoleosBaogu_Query(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN21CCanRenaulKoleosBaogu5QueryEhh");
extern "C" uint32_t
native_command_CCanTaTaLz_Query([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                                [[maybe_unused]] uint32_t arg2) __asm__("_ZN10CCanTaTaLz5QueryEhh");
extern "C" uint32_t native_command_CCanTaTaLz_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN10CCanTaTaLz6CarSetEhh");
extern "C" uint32_t native_command_CCanBmwRzc_QueryData(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN10CCanBmwRzc9QueryDataEhh");
extern "C" uint32_t native_command_CCanBmwRzc_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN10CCanBmwRzc6CarSetEhh");
extern "C" uint32_t native_command_CCanBmwRzc_DevCmd(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN10CCanBmwRzc6DevCmdEhh");
extern "C" uint32_t native_command_CCanInfinitiWc_AirKey(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN14CCanInfinitiWc6AirKeyEhh");
extern "C" uint32_t native_command_CCanSubuarRzc_Query(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN13CCanSubuarRzc5QueryEhh");
extern "C" uint32_t native_command_CCanSubuarRzc_AmpCmd(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN13CCanSubuarRzc6AmpCmdEhh");
extern "C" uint32_t native_command_CCanSubuarRzc_VideoCmd(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN13CCanSubuarRzc8VideoCmdEhh");
extern "C" uint32_t native_command_CCan_Iveco_Xbs_Query(
    [[maybe_unused]] uint32_t arg0,
    [[maybe_unused]] uint32_t arg1) __asm__("_ZN14CCan_Iveco_Xbs5QueryEh");
extern "C" uint32_t native_command_CCanAcuraOd_Query(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN11CCanAcuraOd5QueryEhh");
extern "C" uint32_t native_command_CCanSaicAllWc_AirKey(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN13CCanSaicAllWc6AirKeyEhh");
extern "C" uint32_t native_command_CCanSaicAllWc_AirSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN13CCanSaicAllWc6AirSetEhh");
extern "C" uint32_t native_command_CCanSaicAllWc_LangSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN13CCanSaicAllWc7LangSetEhh");
extern "C" uint32_t native_command_CCanSaicAllWc_SrcSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN13CCanSaicAllWc6SrcSetEhh");
extern "C" uint32_t
native_command_CCanMzdTs_Query([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                               [[maybe_unused]] uint32_t arg2) __asm__("_ZN9CCanMzdTs5QueryEhh");
extern "C" uint32_t
native_command_CCanMzdTs_SrcCmd([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                                [[maybe_unused]] uint32_t arg2) __asm__("_ZN9CCanMzdTs6SrcCmdEhh");
extern "C" uint32_t native_command_CCanTeanaOld5Xc_AirKey(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN15CCanTeanaOld5Xc6AirKeyEhh");
extern "C" uint32_t native_command_CCanTeanaOld5Xc_MediaKey(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN15CCanTeanaOld5Xc8MediaKeyEhh");
extern "C" uint32_t native_command_CCanTeanaOld5Xc_MediaCmd(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN15CCanTeanaOld5Xc8MediaCmdEhh");
extern "C" uint32_t native_command_CCanTeanaOld5Xc_Query(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN15CCanTeanaOld5Xc5QueryEhh");
extern "C" uint32_t native_command_CCanChryslerCnbt_SrcCmd(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN16CCanChryslerCnbt6SrcCmdEhh");
extern "C" uint32_t native_command_CCanFordXc_AirKey(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN10CCanFordXc6AirKeyEhh");
extern "C" uint32_t native_command_CCanFordXc_AirRearKey(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN10CCanFordXc10AirRearKeyEhh");
extern "C" uint32_t native_command_CCanFordXc_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN10CCanFordXc6CarSetEhh");
extern "C" uint32_t native_command_CCanFordXc_AmpCmd(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3, [[maybe_unused]] uint32_t arg4, [[maybe_unused]] uint32_t arg5,
    [[maybe_unused]] uint32_t arg6,
    [[maybe_unused]] uint32_t arg7) __asm__("_ZN10CCanFordXc6AmpCmdEhhhhhhh");
extern "C" uint32_t native_command_CCanFordXc_SrcCmd(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN10CCanFordXc6SrcCmdEhh");
extern "C" uint32_t native_command_CCanFordXc_RadioCmd(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN10CCanFordXc8RadioCmdEhh");
extern "C" uint32_t
native_command_CCanFordXc_CdCmd([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                                [[maybe_unused]] uint32_t arg2) __asm__("_ZN10CCanFordXc5CdCmdEhh");
extern "C" uint32_t native_command_CCanFordXc_ChairCmd(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN10CCanFordXc8ChairCmdEhh");
extern "C" uint32_t native_command_CCanFordXc_MimaCmd(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3, [[maybe_unused]] uint32_t arg4, [[maybe_unused]] uint32_t arg5,
    [[maybe_unused]] uint32_t arg6) __asm__("_ZN10CCanFordXc7MimaCmdEhhhhhh");
extern "C" uint32_t native_command_CCanFordXc_ParkCmd(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN10CCanFordXc7ParkCmdEhh");
extern "C" uint32_t
native_command_CCanFordXc_Query([[maybe_unused]] uint32_t arg0,
                                [[maybe_unused]] uint32_t arg1) __asm__("_ZN10CCanFordXc5QueryEh");
extern "C" uint32_t native_command_CCanVolvoOd_Query(
    [[maybe_unused]] uint32_t arg0,
    [[maybe_unused]] uint32_t arg1) __asm__("_ZN11CCanVolvoOd5QueryEh");
extern "C" uint32_t native_command_CCanNeZaFl_AirKey(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN10CCanNeZaFl6AirKeyEih");
extern "C" uint32_t native_command_CCanNissanQuestOd_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN17CCanNissanQuestOd6CarSetEhh");
extern "C" uint32_t native_command_CCanLexushLz_Query(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN12CCanLexushLz5QueryEhh");
extern "C" uint32_t native_command_CCanLexushLz_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN12CCanLexushLz6CarSetEhh");
extern "C" uint32_t native_command_CCanLexushLz_SwModeSet(
    [[maybe_unused]] uint32_t arg0,
    [[maybe_unused]] uint32_t arg1) __asm__("_ZN12CCanLexushLz9SwModeSetEh");
extern "C" uint32_t native_command_CCanLexushLz_AirKey(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN12CCanLexushLz6AirKeyEhh");
extern "C" uint32_t native_command_CCanLexushLz_TouchCmd(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN12CCanLexushLz8TouchCmdEii");
extern "C" uint32_t native_command_CCanLexushLz_TimeSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3, [[maybe_unused]] uint32_t arg4, [[maybe_unused]] uint32_t arg5,
    [[maybe_unused]] uint32_t arg6) __asm__("_ZN12CCanLexushLz7TimeSetEhhhhhh");
extern "C" uint32_t native_command_CCanOpelWc_AirKey(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN10CCanOpelWc6AirKeyEhh");
extern "C" uint32_t native_command_CCanFordEdgeExplorerWc_AirKey(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN22CCanFordEdgeExplorerWc6AirKeyEhh");
extern "C" uint32_t native_command_CCanToyotaXfy_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN13CCanToyotaXfy6CarSetEhh");
extern "C" uint32_t native_command_CCanToyotaXfy_Query(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN13CCanToyotaXfy5QueryEhh");
extern "C" uint32_t native_command_CCanToyotaXfy_XdpSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN13CCanToyotaXfy6XdpSetEhh");
extern "C" uint32_t native_command_CCanLuxgen_Rzc_Query(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN14CCanLuxgen_Rzc5QueryEhh");
extern "C" uint32_t native_command_CCanLuxgen_Rzc_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN14CCanLuxgen_Rzc6CarSetEii");
extern "C" uint32_t native_command_CCanPorsCheDj_AirKey(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN13CCanPorsCheDj6AirKeyEhh");
extern "C" uint32_t native_command_CCanPorsCheDj_Query(
    [[maybe_unused]] uint32_t arg0,
    [[maybe_unused]] uint32_t arg1) __asm__("_ZN13CCanPorsCheDj5QueryEh");
extern "C" uint32_t native_command_CCanNissanBnr_SendCameraKey(
    [[maybe_unused]] uint32_t arg0,
    [[maybe_unused]] uint32_t arg1) __asm__("_ZN13CCanNissanBnr13SendCameraKeyEh");
extern "C" uint32_t native_command_CCanBenzLht_KeyCmd(
    [[maybe_unused]] uint32_t arg0,
    [[maybe_unused]] uint32_t arg1) __asm__("_ZN11CCanBenzLht6KeyCmdEh");
extern "C" uint32_t native_command_CCanBenzLht_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN11CCanBenzLht6CarSetEhh");
extern "C" uint32_t native_command_CCanBenzLht_AvmCmd(
    [[maybe_unused]] uint32_t arg0,
    [[maybe_unused]] uint32_t arg1) __asm__("_ZN11CCanBenzLht6AvmCmdEh");
extern "C" uint32_t native_command_CCanLexusBnr_Query(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN12CCanLexusBnr5QueryEhh");
extern "C" uint32_t native_command_CCanLexusBnr_UsbCmd(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN12CCanLexusBnr6UsbCmdEhh");
extern "C" uint32_t native_command_CCanLexusBnr_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN12CCanLexusBnr6CarSetEhh");
extern "C" uint32_t native_command_CCanLexusBnr_SwModeSet(
    [[maybe_unused]] uint32_t arg0,
    [[maybe_unused]] uint32_t arg1) __asm__("_ZN12CCanLexusBnr9SwModeSetEh");
extern "C" uint32_t native_command_CCanLexusBnr_AirKey(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN12CCanLexusBnr6AirKeyEhh");
extern "C" uint32_t native_command_CCanLexusBnr_SpeedCmd(
    [[maybe_unused]] uint32_t arg0,
    [[maybe_unused]] uint32_t arg1) __asm__("_ZN12CCanLexusBnr8SpeedCmdEh");
extern "C" uint32_t native_command_CCanLexusBnr_RpmCmd(
    [[maybe_unused]] uint32_t arg0,
    [[maybe_unused]] uint32_t arg1) __asm__("_ZN12CCanLexusBnr6RpmCmdEh");
extern "C" uint32_t native_command_CCanLandRover_Lz_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN16CCanLandRover_Lz6CarSetEhh");
extern "C" uint32_t native_command_CCanLandRover_Lz_TimeSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3, [[maybe_unused]] uint32_t arg4, [[maybe_unused]] uint32_t arg5,
    [[maybe_unused]] uint32_t arg6) __asm__("_ZN16CCanLandRover_Lz7TimeSetEhhhhhh");
extern "C" uint32_t native_command_CCanNissanInfinitiLz_Query(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN20CCanNissanInfinitiLz5QueryEhh");
extern "C" uint32_t native_command_CCanNissanInfinitiLz_SrcCmd(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN20CCanNissanInfinitiLz6SrcCmdEhh");
extern "C" uint32_t native_command_CCanWingle6_Od_AirKey(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN14CCanWingle6_Od6AirKeyEhh");
extern "C" uint32_t native_command_CCanWingle6_Od_Query(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN14CCanWingle6_Od5QueryEhh");
extern "C" uint32_t native_command_CCanFreemontXc_AirKey(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN14CCanFreemontXc6AirKeyEhh");
extern "C" uint32_t native_command_CCanFreemontXc_AirRearKey(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN14CCanFreemontXc10AirRearKeyEhh");
extern "C" uint32_t native_command_CCanFreemontXc_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN14CCanFreemontXc6CarSetEhh");
extern "C" uint32_t native_command_CCanFreemontXc_AmpCmd(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3, [[maybe_unused]] uint32_t arg4, [[maybe_unused]] uint32_t arg5,
    [[maybe_unused]] uint32_t arg6,
    [[maybe_unused]] uint32_t arg7) __asm__("_ZN14CCanFreemontXc6AmpCmdEhhhhhhh");
extern "C" uint32_t native_command_CCanFreemontXc_Query(
    [[maybe_unused]] uint32_t arg0,
    [[maybe_unused]] uint32_t arg1) __asm__("_ZN14CCanFreemontXc5QueryEh");
extern "C" uint32_t native_command_CCanSAABWc_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN10CCanSAABWc6CarSetEhh");
extern "C" uint32_t native_command_CCanBwmMiniLz_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN13CCanBwmMiniLz6CarSetEhh");
extern "C" uint32_t native_command_CCanBwmMiniLz_CarSet6(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3, [[maybe_unused]] uint32_t arg4, [[maybe_unused]] uint32_t arg5,
    [[maybe_unused]] uint32_t arg6) __asm__("_ZN13CCanBwmMiniLz7CarSet6Ehhhhhh");
extern "C" uint32_t native_command_CCanToyotaXc_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN12CCanToyotaXc6CarSetEhh");
extern "C" uint32_t native_command_CCanToyotaXc_AmpSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN12CCanToyotaXc6AmpSetEhh");
extern "C" uint32_t native_command_CCanToyotaXc_MediaCmd(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN12CCanToyotaXc8MediaCmdEhh");
extern "C" uint32_t native_command_CCanToyotaXc_AirKey(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN12CCanToyotaXc6AirKeyEhh");
extern "C" uint32_t native_command_CCanToyotaXc_RearAirKey(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN12CCanToyotaXc10RearAirKeyEhh");
extern "C" uint32_t native_command_CCanToyotaXc_MKeySet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN12CCanToyotaXc7MKeySetEhh");
extern "C" uint32_t native_command_CCanToyotaXc_CarSet3(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN12CCanToyotaXc7CarSet3Ehh");
extern "C" uint32_t native_command_CCanToyotaXc_Query(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN12CCanToyotaXc5QueryEhh");
extern "C" uint32_t native_command_CCanJaguarLz_Query(
    [[maybe_unused]] uint32_t arg0,
    [[maybe_unused]] uint32_t arg1) __asm__("_ZN12CCanJaguarLz5QueryEh");
extern "C" uint32_t native_command_CCanJaguarLz_TimeSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3, [[maybe_unused]] uint32_t arg4, [[maybe_unused]] uint32_t arg5,
    [[maybe_unused]] uint32_t arg6) __asm__("_ZN12CCanJaguarLz7TimeSetEhhhhhh");
extern "C" uint32_t native_command_CCanJaguarLz_AirKey(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN12CCanJaguarLz6AirKeyEhh");
extern "C" uint32_t native_command_CCanJaguarLz_AirSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN12CCanJaguarLz6AirSetEhh");
extern "C" uint32_t native_command_CCanSubuarLz_Query(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN12CCanSubuarLz5QueryEhh");
extern "C" uint32_t native_command_CCanSubuarLz_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN12CCanSubuarLz6CarSetEhh");
extern "C" uint32_t native_command_CCanCadillacEscaladeOd_Query(
    [[maybe_unused]] uint32_t arg0,
    [[maybe_unused]] uint32_t arg1) __asm__("_ZN22CCanCadillacEscaladeOd5QueryEh");
extern "C" uint32_t native_command_CCanSkyWorthRzc_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN15CCanSkyWorthRzc6CarSetEhh");
extern "C" uint32_t native_command_CCanSkyWorthRzc_AirKey(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN15CCanSkyWorthRzc6AirKeyEhh");
extern "C" uint32_t native_command_CCanSkyWorthRzc_TimeSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3, [[maybe_unused]] uint32_t arg4, [[maybe_unused]] uint32_t arg5,
    [[maybe_unused]] uint32_t arg6,
    [[maybe_unused]] uint32_t arg7) __asm__("_ZN15CCanSkyWorthRzc7TimeSetEhhhhhhh");
extern "C" uint32_t native_command_CCanSkyWorthRzc_ParkCmd(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN15CCanSkyWorthRzc7ParkCmdEhh");
extern "C" uint32_t native_command_CCanSkyWorthRzc_Query(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN15CCanSkyWorthRzc5QueryEhh");
extern "C" uint32_t native_command_CCanBmwMiniOd_QueryData(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN13CCanBmwMiniOd9QueryDataEhh");
extern "C" uint32_t native_command_CCanBmwMiniOd_SystemSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3, [[maybe_unused]] uint32_t arg4,
    [[maybe_unused]] uint32_t arg5) __asm__("_ZN13CCanBmwMiniOd9SystemSetEhhhhh");
extern "C" uint32_t native_command_CCanBmwMiniOd_TimeSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3, [[maybe_unused]] uint32_t arg4,
    [[maybe_unused]] uint32_t arg5) __asm__("_ZN13CCanBmwMiniOd7TimeSetEhhhhh");
extern "C" uint32_t native_command_CCanBmwMiniOd_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN13CCanBmwMiniOd6CarSetEhh");
extern "C" uint32_t native_command_CCanJiMaiFl_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN11CCanJiMaiFl6CarSetEhhh");
extern "C" uint32_t native_command_CCanJiMaiFl_CarSet2(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN11CCanJiMaiFl7CarSet2Ehhh");
extern "C" uint32_t native_command_CCanBusESSE_Query(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN11CCanBusESSE5QueryEhh");
extern "C" uint32_t native_command_CCanJaguar2Lz_Query(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN13CCanJaguar2Lz5QueryEhh");
extern "C" uint32_t native_command_CCanJaguar2Lz_TimeSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3, [[maybe_unused]] uint32_t arg4, [[maybe_unused]] uint32_t arg5,
    [[maybe_unused]] uint32_t arg6) __asm__("_ZN13CCanJaguar2Lz7TimeSetEhhhhhh");
extern "C" uint32_t native_command_CCanJaguar2Lz_AmpSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3, [[maybe_unused]] uint32_t arg4, [[maybe_unused]] uint32_t arg5,
    [[maybe_unused]] uint32_t arg6,
    [[maybe_unused]] uint32_t arg7) __asm__("_ZN13CCanJaguar2Lz6AmpSetEhhhhhhh");
extern "C" uint32_t native_command_CCanJaguar2Lz_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN13CCanJaguar2Lz6CarSetEhh");
extern "C" uint32_t native_command_CCanIvecoOs48vRzc_Query(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN17CCanIvecoOs48vRzc5QueryEhh");
extern "C" uint32_t native_command_CCanToyotaRdw_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN13CCanToyotaRdw6CarSetEhh");
extern "C" uint32_t native_command_CCanToyotaRdw_Query(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN13CCanToyotaRdw5QueryEhh");
extern "C" uint32_t native_command_CCanToyotaRdw_SpeakCmd(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN13CCanToyotaRdw8SpeakCmdEhh");
extern "C" uint32_t native_command_CCan_SGMW_Fl_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN12CCan_SGMW_Fl6CarSetEhh");
extern "C" uint32_t native_command_CCanFiatDj_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3, [[maybe_unused]] uint32_t arg4,
    [[maybe_unused]] uint32_t arg5) __asm__("_ZN10CCanFiatDj6CarSetEhhhhh");
extern "C" uint32_t native_command_CCanFiatDj_AirKey(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN10CCanFiatDj6AirKeyEhh");
extern "C" uint32_t native_command_CCanFiatDj_RearAirKey(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN10CCanFiatDj10RearAirKeyEhh");
extern "C" uint32_t native_command_CCanToyotaPriusLz_Query(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN17CCanToyotaPriusLz5QueryEhh");
extern "C" uint32_t native_command_CCanToyotaPriusLz_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN17CCanToyotaPriusLz6CarSetEhh");
extern "C" uint32_t native_command_CCanToyotaPriusLz_SwModeSet(
    [[maybe_unused]] uint32_t arg0,
    [[maybe_unused]] uint32_t arg1) __asm__("_ZN17CCanToyotaPriusLz9SwModeSetEh");
extern "C" uint32_t native_command_CCanToyotaPriusLz_AirKey(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN17CCanToyotaPriusLz6AirKeyEhh");
extern "C" uint32_t native_command_CCanToyotaPriusLz_SpeedCmd(
    [[maybe_unused]] uint32_t arg0,
    [[maybe_unused]] uint32_t arg1) __asm__("_ZN17CCanToyotaPriusLz8SpeedCmdEh");
extern "C" uint32_t native_command_CCanToyotaPriusLz_RpmCmd(
    [[maybe_unused]] uint32_t arg0,
    [[maybe_unused]] uint32_t arg1) __asm__("_ZN17CCanToyotaPriusLz6RpmCmdEh");
extern "C" uint32_t native_command_CCanToyotaPriusLz_TrafficCmd(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN17CCanToyotaPriusLz10TrafficCmdEhh");
extern "C" uint32_t native_command_CCanHondaSpiriorLz_QueryData(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN18CCanHondaSpiriorLz9QueryDataEhh");
extern "C" uint32_t native_command_CCanToyotaBnr_AirKey(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN13CCanToyotaBnr6AirKeyEhh");
extern "C" uint32_t native_command_CCanToyotaBnr_Query(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN13CCanToyotaBnr5QueryEhh");
extern "C" uint32_t native_command_CCanToyotaBnr_AvmTouch(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN13CCanToyotaBnr8AvmTouchEiii");
extern "C" uint32_t native_command_CCanLandRover_Rzc_Query(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN17CCanLandRover_Rzc5QueryEhh");
extern "C" uint32_t native_command_CCanLandRover_Rzc_AcSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN17CCanLandRover_Rzc5AcSetEhh");
extern "C" uint32_t native_command_CCanLandRover_Rzc_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN17CCanLandRover_Rzc6CarSetEhh");
extern "C" uint32_t native_command_CCanLandRover_Rzc_AcCmd(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3,
    [[maybe_unused]] uint32_t arg4) __asm__("_ZN17CCanLandRover_Rzc5AcCmdEhhhh");
extern "C" uint32_t native_command_CCanBzC200Lz_TimeSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3, [[maybe_unused]] uint32_t arg4, [[maybe_unused]] uint32_t arg5,
    [[maybe_unused]] uint32_t arg6) __asm__("_ZN12CCanBzC200Lz7TimeSetEhhhhhh");
extern "C" uint32_t native_command_CCanBzC200Lz_Query(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN12CCanBzC200Lz5QueryEhh");
extern "C" uint32_t native_command_CCanFordTransitOd_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN17CCanFordTransitOd6CarSetEhh");
extern "C" uint32_t native_command_CCanFordTransitOd_AirKey(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN17CCanFordTransitOd6AirKeyEhh");
extern "C" uint32_t
native_command_CCanAudiXp_Query([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                                [[maybe_unused]] uint32_t arg2) __asm__("_ZN10CCanAudiXp5QueryEhh");
extern "C" uint32_t native_command_CCanFordRp3Xp_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN13CCanFordRp3Xp6CarSetEhh");
extern "C" uint32_t native_command_CCanFordRp3Xp_Query(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN13CCanFordRp3Xp5QueryEhh");
extern "C" uint32_t native_command_CCanJnzq24VTS_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN13CCanJnzq24VTS6CarSetEii");
extern "C" uint32_t native_command_CCanBaicYuanbaoFl_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN17CCanBaicYuanbaoFl6CarSetEhh");
extern "C" uint32_t native_command_CCanBaicYuanbaoFl_AirKey(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3,
    [[maybe_unused]] uint32_t arg4) __asm__("_ZN17CCanBaicYuanbaoFl6AirKeyEhhhh");
extern "C" uint32_t native_command_CCanBaicYuanbaoFl_SpeakCmd(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN17CCanBaicYuanbaoFl8SpeakCmdEhh");
extern "C" uint32_t native_command_CCanHondaAccord9Dj_AudioCmd(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3,
    [[maybe_unused]] uint32_t arg4) __asm__("_ZN18CCanHondaAccord9Dj8AudioCmdEhhhh");
extern "C" uint32_t native_command_CCanLandRoverFreelander_Lz_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN26CCanLandRoverFreelander_Lz6CarSetEhh");
extern "C" uint32_t native_command_CCanLandRoverFreelander_Lz_TimeSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3, [[maybe_unused]] uint32_t arg4, [[maybe_unused]] uint32_t arg5,
    [[maybe_unused]] uint32_t arg6) __asm__("_ZN26CCanLandRoverFreelander_Lz7TimeSetEhhhhhh");
extern "C" uint32_t native_command_CCanToyotaAlphaTy_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN17CCanToyotaAlphaTy6CarSetEhhh");
extern "C" uint32_t native_command_CCanToyotaAlphaTy_WindowCmd(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN17CCanToyotaAlphaTy9WindowCmdEhh");
extern "C" uint32_t native_command_CCanToyotaAlphaTy_SpeakCmd(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN17CCanToyotaAlphaTy8SpeakCmdEhh");
extern "C" uint32_t native_command_CCanAudi2Lz_TimeSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3, [[maybe_unused]] uint32_t arg4, [[maybe_unused]] uint32_t arg5,
    [[maybe_unused]] uint32_t arg6) __asm__("_ZN11CCanAudi2Lz7TimeSetEhhhhhh");
extern "C" uint32_t native_command_CCanAudi2Lz_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN11CCanAudi2Lz6CarSetEhh");
extern "C" uint32_t native_command_CCanMaserati13_19Lz_Query(
    [[maybe_unused]] uint32_t arg0,
    [[maybe_unused]] uint32_t arg1) __asm__("_ZN19CCanMaserati13_19Lz5QueryEh");
extern "C" uint32_t native_command_CCanMaserati13_19Lz_TimeSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3, [[maybe_unused]] uint32_t arg4, [[maybe_unused]] uint32_t arg5,
    [[maybe_unused]] uint32_t arg6) __asm__("_ZN19CCanMaserati13_19Lz7TimeSetEhhhhhh");
extern "C" uint32_t native_command_CCanMaserati13_19Lz_AmpSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3, [[maybe_unused]] uint32_t arg4, [[maybe_unused]] uint32_t arg5,
    [[maybe_unused]] uint32_t arg6,
    [[maybe_unused]] uint32_t arg7) __asm__("_ZN19CCanMaserati13_19Lz6AmpSetEhhhhhhh");
extern "C" uint32_t native_command_CCanMaserati13_19Lz_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN19CCanMaserati13_19Lz6CarSetEhh");
extern "C" uint32_t native_command_CCanMaserati04_12Lz_Query(
    [[maybe_unused]] uint32_t arg0,
    [[maybe_unused]] uint32_t arg1) __asm__("_ZN19CCanMaserati04_12Lz5QueryEh");
extern "C" uint32_t native_command_CCanMaserati04_12Lz_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN19CCanMaserati04_12Lz6CarSetEhh");
extern "C" uint32_t native_command_CCanBenzVitoLz_Query(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN14CCanBenzVitoLz5QueryEhh");
extern "C" uint32_t native_command_CCanBenzVitoLz_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN14CCanBenzVitoLz6CarSetEhh");
extern "C" uint32_t native_command_CCanBenzVitoLz_TimeSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3, [[maybe_unused]] uint32_t arg4, [[maybe_unused]] uint32_t arg5,
    [[maybe_unused]] uint32_t arg6) __asm__("_ZN14CCanBenzVitoLz7TimeSetEhhhhhh");
extern "C" uint32_t native_command_CCanBenzSpinterMrw_ClockCmd(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN18CCanBenzSpinterMrw8ClockCmdEhh");
extern "C" uint32_t native_command_CCanBenzSpinterMrw_LbCmd(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN18CCanBenzSpinterMrw5LbCmdEhh");
extern "C" uint32_t native_command_CCanBaicEleOd_CarSet2(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN13CCanBaicEleOd7CarSet2Ehhh");
extern "C" uint32_t native_command_CCanBaicEleOd_SpeechCmd(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN13CCanBaicEleOd9SpeechCmdEhh");
extern "C" uint32_t native_command_CCanBaicEleOd_AirKey(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3, [[maybe_unused]] uint32_t arg4,
    [[maybe_unused]] uint32_t arg5) __asm__("_ZN13CCanBaicEleOd6AirKeyEhhhhh");
extern "C" uint32_t native_command_CCanLincolnOd_AirKey(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN13CCanLincolnOd6AirKeyEhh");
extern "C" uint32_t native_command_CCanLincolnOd_AirRearKey(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN13CCanLincolnOd10AirRearKeyEhh");
extern "C" uint32_t native_command_CCanLincolnOd_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN13CCanLincolnOd6CarSetEhh");
extern "C" uint32_t native_command_CCanLincolnOd_AmpCmd(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3, [[maybe_unused]] uint32_t arg4, [[maybe_unused]] uint32_t arg5,
    [[maybe_unused]] uint32_t arg6,
    [[maybe_unused]] uint32_t arg7) __asm__("_ZN13CCanLincolnOd6AmpCmdEhhhhhhh");
extern "C" uint32_t native_command_CCanLincolnOd_SrcCmd(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN13CCanLincolnOd6SrcCmdEhh");
extern "C" uint32_t native_command_CCanLincolnOd_RadioCmd(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN13CCanLincolnOd8RadioCmdEhh");
extern "C" uint32_t native_command_CCanLincolnOd_CdCmd(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN13CCanLincolnOd5CdCmdEhh");
extern "C" uint32_t native_command_CCanLincolnOd_ChairCmd(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN13CCanLincolnOd8ChairCmdEhh");
extern "C" uint32_t native_command_CCanLincolnOd_MimaCmd(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3, [[maybe_unused]] uint32_t arg4, [[maybe_unused]] uint32_t arg5,
    [[maybe_unused]] uint32_t arg6) __asm__("_ZN13CCanLincolnOd7MimaCmdEhhhhhh");
extern "C" uint32_t native_command_CCanLincolnOd_ParkCmd(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN13CCanLincolnOd7ParkCmdEhh");
extern "C" uint32_t native_command_CCanLincolnOd_Query(
    [[maybe_unused]] uint32_t arg0,
    [[maybe_unused]] uint32_t arg1) __asm__("_ZN13CCanLincolnOd5QueryEh");
extern "C" uint32_t native_command_CCanOpelOldXp_PowSta(
    [[maybe_unused]] uint32_t arg0,
    [[maybe_unused]] uint32_t arg1) __asm__("_ZN13CCanOpelOldXp6PowStaEh");
extern "C" uint32_t native_command_CCanOpelOldXp_KeyCtl(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN13CCanOpelOldXp6KeyCtlEhh");
extern "C" uint32_t native_command_CCanOpelOldXp_Query(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN13CCanOpelOldXp5QueryEhh");
extern "C" uint32_t native_command_CCanSailSky32Ts_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN15CCanSailSky32Ts6CarSetEhh");
extern "C" uint32_t native_command_CCanSailSky32Ts_Query(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN15CCanSailSky32Ts5QueryEhh");
extern "C" uint32_t native_command_CCanPorscheMrw_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3,
    [[maybe_unused]] uint32_t arg4) __asm__("_ZN14CCanPorscheMrw6CarSetEhhhh");
extern "C" uint32_t native_command_CCanPorscheMrw_AvmCmd(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN14CCanPorscheMrw6AvmCmdEhh");
extern "C" uint32_t native_command_CCanPorscheMrw_CarSet2(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN14CCanPorscheMrw7CarSet2Ehhh");
extern "C" uint32_t native_command_CCanNissanBy_CarSet2(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN12CCanNissanBy7CarSet2Ehh");
extern "C" uint32_t native_command_CCanNissanBy_CarSet3(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN12CCanNissanBy7CarSet3Ehh");
extern "C" uint32_t native_command_CCanToyotaLandCruiserLz_Query(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN23CCanToyotaLandCruiserLz5QueryEhh");
extern "C" uint32_t native_command_CCanToyotaLandCruiserLz_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN23CCanToyotaLandCruiserLz6CarSetEhh");
extern "C" uint32_t native_command_CCanToyotaLandCruiserLz_SwModeSet(
    [[maybe_unused]] uint32_t arg0,
    [[maybe_unused]] uint32_t arg1) __asm__("_ZN23CCanToyotaLandCruiserLz9SwModeSetEh");
extern "C" uint32_t native_command_CCanToyotaLandCruiserLz_AirKey(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN23CCanToyotaLandCruiserLz6AirKeyEhh");
extern "C" uint32_t native_command_CCanToyotaLandCruiserLz_SpeedCmd(
    [[maybe_unused]] uint32_t arg0,
    [[maybe_unused]] uint32_t arg1) __asm__("_ZN23CCanToyotaLandCruiserLz8SpeedCmdEh");
extern "C" uint32_t native_command_CCanToyotaLandCruiserLz_RpmCmd(
    [[maybe_unused]] uint32_t arg0,
    [[maybe_unused]] uint32_t arg1) __asm__("_ZN23CCanToyotaLandCruiserLz6RpmCmdEh");
extern "C" uint32_t native_command_CCanToyotaLandCruiserLz_TrafficCmd(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN23CCanToyotaLandCruiserLz10TrafficCmdEhh");
extern "C" uint32_t native_command_CCanToyotaLandCruiserLz_AvmTouch(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN23CCanToyotaLandCruiserLz8AvmTouchEhh");
extern "C" uint32_t native_command_CCanJnzqStcTS_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN13CCanJnzqStcTS6CarSetEhh");
extern "C" uint32_t native_command_CCanFordMustangLz_SendCmd(
    [[maybe_unused]] uint32_t arg0,
    [[maybe_unused]] uint32_t arg1) __asm__("_ZN17CCanFordMustangLz7SendCmdEh");
extern "C" uint32_t native_command_CCanFordMustangLz_AutoParkCmd(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN17CCanFordMustangLz11AutoParkCmdEhh");
extern "C" uint32_t native_command_CCanFordMustangLz_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN17CCanFordMustangLz6CarSetEhh");
extern "C" uint32_t native_command_CCanFordMustangLz_CdCmd(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN17CCanFordMustangLz5CdCmdEhh");
extern "C" uint32_t native_command_CCanFordMustangLz_Query(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN17CCanFordMustangLz5QueryEhh");
extern "C" uint32_t native_command_CCanFordMustangLz_PanKeyCmd(
    [[maybe_unused]] uint32_t arg0,
    [[maybe_unused]] uint32_t arg1) __asm__("_ZN17CCanFordMustangLz9PanKeyCmdEh");
extern "C" uint32_t native_command_CCanFordMustangLz_ChairCmd(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN17CCanFordMustangLz8ChairCmdEhh");
extern "C" uint32_t native_command_CCanFordMustangLz_PassWordCmd(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3, [[maybe_unused]] uint32_t arg4, [[maybe_unused]] uint32_t arg5,
    [[maybe_unused]] uint32_t arg6) __asm__("_ZN17CCanFordMustangLz11PassWordCmdEhhhhhh");
extern "C" uint32_t native_command_CCan_BaicQd_Fl_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN14CCan_BaicQd_Fl6CarSetEhh");
extern "C" uint32_t native_command_CCanAlfaRomeoLz_Query(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN15CCanAlfaRomeoLz5QueryEhh");
extern "C" uint32_t native_command_CCanAlfaRomeoLz_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN15CCanAlfaRomeoLz6CarSetEhh");
extern "C" uint32_t native_command_CCanBaicYxX5Ts_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN14CCanBaicYxX5Ts6CarSetEhh");
extern "C" uint32_t native_command_CCanBaicYxX5Ts_Query(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN14CCanBaicYxX5Ts5QueryEhh");
extern "C" uint32_t native_command_CCan_WanXiang_Fl_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN16CCan_WanXiang_Fl6CarSetEhh");
extern "C" uint32_t native_command_CCanNissanInfiniti2Lz_Query(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN21CCanNissanInfiniti2Lz5QueryEhh");
extern "C" uint32_t native_command_CCanNissanInfiniti2Lz_AirKey(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN21CCanNissanInfiniti2Lz6AirKeyEhh");
extern "C" uint32_t native_command_CCanSLOutLanderYs_Query(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN17CCanSLOutLanderYs5QueryEhh");
extern "C" uint32_t native_command_CCanSLOutLanderYs_AMP_Set(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN17CCanSLOutLanderYs7AMP_SetEhh");
extern "C" uint32_t native_command_CCanSLOutLanderYs_Car_Set(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN17CCanSLOutLanderYs7Car_SetEhh");
extern "C" uint32_t native_command_CCanSLOutLanderYs_CarType_Set(
    [[maybe_unused]] uint32_t arg0,
    [[maybe_unused]] uint32_t arg1) __asm__("_ZN17CCanSLOutLanderYs11CarType_SetEh");
extern "C" uint32_t native_command_CCanLandRover2Lz_Query(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN16CCanLandRover2Lz5QueryEhh");
extern "C" uint32_t native_command_CCanLandRover2Lz_SrcCmd(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN16CCanLandRover2Lz6SrcCmdEhhh");
extern "C" uint32_t native_command_CCanLandRover2Lz_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN16CCanLandRover2Lz6CarSetEhh");
extern "C" uint32_t native_command_CCanLandRover2Lz_PankeyCmd(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN16CCanLandRover2Lz9PankeyCmdEhh");
extern "C" uint32_t native_command_CCanToyotaTs_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN12CCanToyotaTs6CarSetEhh");
extern "C" uint32_t native_command_CCanToyotaTs_AirKey(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN12CCanToyotaTs6AirKeyEhh");
extern "C" uint32_t native_command_CCanToyotaTs_Query(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN12CCanToyotaTs5QueryEhh");
extern "C" uint32_t native_command_CCanToyotaTs_SpeakCmd(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN12CCanToyotaTs8SpeakCmdEhh");
extern "C" uint32_t native_command_CCanPeroduaRzc_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN14CCanPeroduaRzc6CarSetEhh");
extern "C" uint32_t native_command_CCanMahinddaRzc_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN15CCanMahinddaRzc6CarSetEhh");
extern "C" uint32_t native_command_CCan_NewGoNow_Fl_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN16CCan_NewGoNow_Fl6CarSetEhh");
extern "C" uint32_t native_command_CCanNissanTeanaLz_Query(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN17CCanNissanTeanaLz5QueryEhh");
extern "C" uint32_t native_command_CCanNissanTeanaLz_AirKey(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN17CCanNissanTeanaLz6AirKeyEhh");
extern "C" uint32_t native_command_CCanNissanTeanaLz_AmpSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN17CCanNissanTeanaLz6AmpSetEhh");
extern "C" uint32_t native_command_CCanNissanTeanaLz_DevKey(
    [[maybe_unused]] uint32_t arg0,
    [[maybe_unused]] uint32_t arg1) __asm__("_ZN17CCanNissanTeanaLz6DevKeyEh");
extern "C" uint32_t native_command_CCanCayenneTd_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN13CCanCayenneTd6CarSetEhh");
extern "C" uint32_t native_command_CCanCayenneTd_TimeSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3, [[maybe_unused]] uint32_t arg4, [[maybe_unused]] uint32_t arg5,
    [[maybe_unused]] uint32_t arg6) __asm__("_ZN13CCanCayenneTd7TimeSetEhhhhhh");
extern "C" uint32_t native_command_CCanSubuarWc_CarTypeSet([[maybe_unused]] uint32_t arg0) __asm__(
    "_ZN12CCanSubuarWc10CarTypeSetEv");
extern "C" uint32_t native_command_CCanSubuarWc_CameraSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN12CCanSubuarWc9CameraSetEhhh");
extern "C" uint32_t native_command_CCanHondaCivicLz_Query(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN16CCanHondaCivicLz5QueryEhh");
extern "C" uint32_t native_command_CCanHondaCivicLz_PankeyCmd(
    [[maybe_unused]] uint32_t arg0,
    [[maybe_unused]] uint32_t arg1) __asm__("_ZN16CCanHondaCivicLz9PankeyCmdEh");
extern "C" uint32_t native_command_CCan_Naveco_Ts_Query(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN14CCan_Naveco_Ts5QueryEhh");
extern "C" uint32_t native_command_CCan_Naveco_Ts_AirCmd(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN14CCan_Naveco_Ts6AirCmdEhh");
extern "C" uint32_t native_command_CCan_Naveco_Ts_SpeechCmd(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN14CCan_Naveco_Ts9SpeechCmdEhhh");
extern "C" uint32_t native_command_CCanToyotaTd_AirKey(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN12CCanToyotaTd6AirKeyEhh");
extern "C" uint32_t native_command_CCanToyotaTd_Query(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN12CCanToyotaTd5QueryEhh");
extern "C" uint32_t native_command_CCanToyotaTd_AvmTouch(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN12CCanToyotaTd8AvmTouchEiii");
extern "C" uint32_t native_command_CCanToyotaTd_DriveMdeo(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN12CCanToyotaTd9DriveMdeoEhh");
extern "C" uint32_t native_command_CCanToyotaTd_CanSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN12CCanToyotaTd6CanSetEhh");
extern "C" uint32_t native_command_CCanShacManRzc_QueryData(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN14CCanShacManRzc9QueryDataEhh");
extern "C" uint32_t native_command_CCanShacManRzc_AirKey(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3, [[maybe_unused]] uint32_t arg4,
    [[maybe_unused]] uint32_t arg5) __asm__("_ZN14CCanShacManRzc6AirKeyEhhhhh");
extern "C" uint32_t native_command_CCanInfinitiRzc_Query(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN15CCanInfinitiRzc5QueryEhh");
extern "C" uint32_t native_command_CCanInfinitiRzc_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN15CCanInfinitiRzc6CarSetEhh");
extern "C" uint32_t native_command_CCanInfinitiRzc_AirKey(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3, [[maybe_unused]] uint32_t arg4,
    [[maybe_unused]] uint32_t arg5) __asm__("_ZN15CCanInfinitiRzc6AirKeyEhhhhh");
extern "C" uint32_t native_command_CCan_Zlzk_Yjy01_Ts_Query(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN18CCan_Zlzk_Yjy01_Ts5QueryEhh");
extern "C" uint32_t native_command_CCan_Zlzk_Yjy01_Ts_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1, [[maybe_unused]] uint32_t arg2,
    [[maybe_unused]] uint32_t arg3) __asm__("_ZN18CCan_Zlzk_Yjy01_Ts6CarSetEhhh");
extern "C" uint32_t native_command_CCanDffgSx5Xzc_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN14CCanDffgSx5Xzc6CarSetEhh");
extern "C" uint32_t
native_command_CCanG2Ts_Query([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                              [[maybe_unused]] uint32_t arg2) __asm__("_ZN8CCanG2Ts5QueryEhh");
extern "C" uint32_t
native_command_CCanG2Ts_KeyCmd([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                               [[maybe_unused]] uint32_t arg2) __asm__("_ZN8CCanG2Ts6KeyCmdEhh");
extern "C" uint32_t
native_command_CCanG2Ts_AirCmd([[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
                               [[maybe_unused]] uint32_t arg2) __asm__("_ZN8CCanG2Ts6AirCmdEhh");
extern "C" uint32_t native_command_CCanNissanCimaLz_Query(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN16CCanNissanCimaLz5QueryEhh");
extern "C" uint32_t native_command_CCanNissanCimaLz_AirKey(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN16CCanNissanCimaLz6AirKeyEhh");
extern "C" uint32_t native_command_CCanNissanCimaLz_AmpSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN16CCanNissanCimaLz6AmpSetEhh");
extern "C" uint32_t native_command_CCanDaFaWc_CameraCmd(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN10CCanDaFaWc9CameraCmdEhh");
extern "C" uint32_t native_command_CCanBaoTengWc_CarType(
    [[maybe_unused]] uint32_t arg0,
    [[maybe_unused]] uint32_t arg1) __asm__("_ZN13CCanBaoTengWc7CarTypeEh");
extern "C" uint32_t native_command_CCanBaoTengWc_AirKey(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN13CCanBaoTengWc6AirKeyEhh");
extern "C" uint32_t native_command_CCanBaoTengWc_CameraCmd(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN13CCanBaoTengWc9CameraCmdEhh");
extern "C" uint32_t native_command_CCan_Beiben_BB94_Ts_Query(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN19CCan_Beiben_BB94_Ts5QueryEhh");
extern "C" uint32_t native_command_CCanFotonOd_CarSet(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN11CCanFotonOd6CarSetEhh");
extern "C" uint32_t native_command_CCanFotonOd_CarSet2(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN11CCanFotonOd7CarSet2Ehh");
extern "C" uint32_t native_command_CCan_Shudu_8686_Ts_Query(
    [[maybe_unused]] uint32_t arg0, [[maybe_unused]] uint32_t arg1,
    [[maybe_unused]] uint32_t arg2) __asm__("_ZN18CCan_Shudu_8686_Ts5QueryEhh");
