#pragma once
#include <cstdint>
using CameraCallback = int (*)(unsigned long);
extern "C" void touchCamera_CCanToyota_AvmTouch(
    [[maybe_unused]] void* self, [[maybe_unused]] int param1, [[maybe_unused]] int param2,
    [[maybe_unused]] int param3) __asm__("_ZN10CCanToyota8AvmTouchEiii");
extern "C" void touchCamera_CCanHondaDA_SetRtCamCallBack(
    [[maybe_unused]] void* self,
    [[maybe_unused]] CameraCallback param1) __asm__("_ZN11CCanHondaDA16SetRtCamCallBackEPFimE");
extern "C" void touchCamera_CCanHondaDA_CallRCamer(
    [[maybe_unused]] void* self,
    [[maybe_unused]] int param1) __asm__("_ZN11CCanHondaDA10CallRCamerEi");
extern "C" void touchCamera_CCanHondaDA_AvmTouch(
    [[maybe_unused]] void* self, [[maybe_unused]] unsigned char param1, [[maybe_unused]] int param2,
    [[maybe_unused]] int param3) __asm__("_ZN11CCanHondaDA8AvmTouchEhii");
extern "C" void touchCamera_CCanCrosstour14_SetRtCamCallBack(
    [[maybe_unused]] void* self,
    [[maybe_unused]] CameraCallback param1) __asm__("_ZN15CCanCrosstour1416SetRtCamCallBackEPFimE");
extern "C" void touchCamera_CCanCcH2_SetRtCamCallBack(
    [[maybe_unused]] void* self,
    [[maybe_unused]] CameraCallback param1) __asm__("_ZN8CCanCcH216SetRtCamCallBackEPFimE");
extern "C" void
touchCamera_CCanCcH2_CallRCamer([[maybe_unused]] void* self,
                                [[maybe_unused]] int param1) __asm__("_ZN8CCanCcH210CallRCamerEi");
extern "C" void touchCamera_CCanBaicEC180_TouchCmd(
    [[maybe_unused]] void* self, [[maybe_unused]] unsigned char param1, [[maybe_unused]] int param2,
    [[maybe_unused]] int param3) __asm__("_ZN13CCanBaicEC1808TouchCmdEhii");
extern "C" void touchCamera_CCanJACRefineWc_AvmTouch(
    [[maybe_unused]] void* self, [[maybe_unused]] unsigned char param1, [[maybe_unused]] int param2,
    [[maybe_unused]] int param3,
    [[maybe_unused]] unsigned char param4) __asm__("_ZN15CCanJACRefineWc8AvmTouchEhiih");
extern "C" void touchCamera_CCanToyotaRzc_SetRtCamCallBack(
    [[maybe_unused]] void* self,
    [[maybe_unused]] CameraCallback param1) __asm__("_ZN13CCanToyotaRzc16SetRtCamCallBackEPFimE");
extern "C" void touchCamera_CCanToyotaRzc_CallRCamer(
    [[maybe_unused]] void* self,
    [[maybe_unused]] int param1) __asm__("_ZN13CCanToyotaRzc10CallRCamerEi");
extern "C" void touchCamera_CCanToyotaRzc_TouchCmd(
    [[maybe_unused]] void* self, [[maybe_unused]] unsigned char param1, [[maybe_unused]] int param2,
    [[maybe_unused]] int param3) __asm__("_ZN13CCanToyotaRzc8TouchCmdEhii");
extern "C" void touchCamera_CCanBC_ZMYT_TouchCmd(
    [[maybe_unused]] void* self, [[maybe_unused]] unsigned char param1, [[maybe_unused]] int param2,
    [[maybe_unused]] int param3) __asm__("_ZN11CCanBC_ZMYT8TouchCmdEhii");
extern "C" void touchCamera_CCanToyotaWc_TouchCmd(
    [[maybe_unused]] void* self, [[maybe_unused]] unsigned char param1, [[maybe_unused]] int param2,
    [[maybe_unused]] int param3) __asm__("_ZN12CCanToyotaWc8TouchCmdEhii");
extern "C" void touchCamera_CCanNissanWc_AvmTouch(
    [[maybe_unused]] void* self, [[maybe_unused]] unsigned char param1, [[maybe_unused]] int param2,
    [[maybe_unused]] int param3) __asm__("_ZN12CCanNissanWc8AvmTouchEhii");
extern "C" void touchCamera_CCanAudi_ZMYT_TouchCmd(
    [[maybe_unused]] void* self, [[maybe_unused]] unsigned char param1,
    [[maybe_unused]] unsigned char param2, [[maybe_unused]] int param3,
    [[maybe_unused]] int param4) __asm__("_ZN13CCanAudi_ZMYT8TouchCmdEhhii");
extern "C" void touchCamera_CCanHyundaiWc_AvmTouch(
    [[maybe_unused]] void* self, [[maybe_unused]] unsigned char param1, [[maybe_unused]] int param2,
    [[maybe_unused]] int param3) __asm__("_ZN13CCanHyundaiWc8AvmTouchEhii");
extern "C" void
touchCamera_CCanCCWc_CallRCamer([[maybe_unused]] void* self,
                                [[maybe_unused]] int param1) __asm__("_ZN8CCanCCWc10CallRCamerEi");
extern "C" void touchCamera_CCanHondaWc_SetRtCamCallBack(
    [[maybe_unused]] void* self,
    [[maybe_unused]] CameraCallback param1) __asm__("_ZN11CCanHondaWc16SetRtCamCallBackEPFimE");
extern "C" void touchCamera_CCanHondaWc_CallRCamer(
    [[maybe_unused]] void* self,
    [[maybe_unused]] int param1) __asm__("_ZN11CCanHondaWc10CallRCamerEi");
extern "C" void touchCamera_CCanHondaWc_TouchCmd(
    [[maybe_unused]] void* self, [[maybe_unused]] unsigned char param1, [[maybe_unused]] int param2,
    [[maybe_unused]] int param3) __asm__("_ZN11CCanHondaWc8TouchCmdEhii");
extern "C" void touchCamera_CCanChanACs75Wc_CallRCamer(
    [[maybe_unused]] void* self,
    [[maybe_unused]] int param1) __asm__("_ZN15CCanChanACs75Wc10CallRCamerEi");
extern "C" void touchCamera_CCanChryslerWc_TouchCmd(
    [[maybe_unused]] void* self, [[maybe_unused]] unsigned char param1, [[maybe_unused]] int param2,
    [[maybe_unused]] int param3,
    [[maybe_unused]] unsigned char param4) __asm__("_ZN14CCanChryslerWc8TouchCmdEhiih");
extern "C" void touchCamera_CCanCcH6Wc_SetRtCamCallBack(
    [[maybe_unused]] void* self,
    [[maybe_unused]] CameraCallback param1) __asm__("_ZN10CCanCcH6Wc16SetRtCamCallBackEPFimE");
extern "C" void touchCamera_CCanCcH6Wc_CallRCamer(
    [[maybe_unused]] void* self,
    [[maybe_unused]] int param1) __asm__("_ZN10CCanCcH6Wc10CallRCamerEi");
extern "C" void touchCamera_CCanCcH2Wc_CallRCamer(
    [[maybe_unused]] void* self,
    [[maybe_unused]] int param1) __asm__("_ZN10CCanCcH2Wc10CallRCamerEi");
extern "C" void touchCamera_CCanBMW_ZMYT_TouchCmd(
    [[maybe_unused]] void* self, [[maybe_unused]] unsigned char param1, [[maybe_unused]] int param2,
    [[maybe_unused]] int param3) __asm__("_ZN12CCanBMW_ZMYT8TouchCmdEhii");
extern "C" void touchCamera_CCanBydWc_CallRCamer(
    [[maybe_unused]] void* self,
    [[maybe_unused]] int param1) __asm__("_ZN9CCanBydWc10CallRCamerEi");
extern "C" void touchCamera_CCanCcH1Wc_CallRCamer(
    [[maybe_unused]] void* self,
    [[maybe_unused]] int param1) __asm__("_ZN10CCanCcH1Wc10CallRCamerEi");
extern "C" void touchCamera_CCanHondaAccord9Wc_SetRtCamCallBack(
    [[maybe_unused]] void* self,
    [[maybe_unused]] CameraCallback
        param1) __asm__("_ZN18CCanHondaAccord9Wc16SetRtCamCallBackEPFimE");
extern "C" void touchCamera_CCanHondaAccord9Wc_CallRCamer(
    [[maybe_unused]] void* self,
    [[maybe_unused]] int param1) __asm__("_ZN18CCanHondaAccord9Wc10CallRCamerEi");
extern "C" void touchCamera_CCanNissanRzc_TouchCmd(
    [[maybe_unused]] void* self, [[maybe_unused]] unsigned char param1, [[maybe_unused]] int param2,
    [[maybe_unused]] int param3) __asm__("_ZN13CCanNissanRzc8TouchCmdEhii");
extern "C" void touchCamera_CCanGM_Rzc_TouchCmd(
    [[maybe_unused]] void* self, [[maybe_unused]] unsigned char param1, [[maybe_unused]] int param2,
    [[maybe_unused]] int param3) __asm__("_ZN10CCanGM_Rzc8TouchCmdEhii");
extern "C" void touchCamera_CCanChanACx70Wc_CallRCamer(
    [[maybe_unused]] void* self,
    [[maybe_unused]] int param1) __asm__("_ZN15CCanChanACx70Wc10CallRCamerEi");
extern "C" void touchCamera_CCanBydM6Dj_CallRCamer(
    [[maybe_unused]] void* self,
    [[maybe_unused]] int param1) __asm__("_ZN11CCanBydM6Dj10CallRCamerEi");
extern "C" void touchCamera_CCanLuxgenWc_CallRCamer(
    [[maybe_unused]] void* self,
    [[maybe_unused]] int param1) __asm__("_ZN12CCanLuxgenWc10CallRCamerEi");
extern "C" void touchCamera_CCanChanACos1Wc_SetRtCamCallBack(
    [[maybe_unused]] void* self,
    [[maybe_unused]] CameraCallback param1) __asm__("_ZN15CCanChanACos1Wc16SetRtCamCallBackEPFimE");
extern "C" void touchCamera_CCanChanACos1Wc_CallRCamer(
    [[maybe_unused]] void* self,
    [[maybe_unused]] int param1) __asm__("_ZN15CCanChanACos1Wc10CallRCamerEi");
extern "C" void touchCamera_CCanBydRsw_CallRCamer(
    [[maybe_unused]] void* self,
    [[maybe_unused]] int param1) __asm__("_ZN10CCanBydRsw10CallRCamerEi");
extern "C" void touchCamera_CCanAccord_Bnr_SetRtCamCallBack(
    [[maybe_unused]] void* self,
    [[maybe_unused]] CameraCallback param1) __asm__("_ZN14CCanAccord_Bnr16SetRtCamCallBackEPFimE");
extern "C" void touchCamera_CCanAccord_Bnr_CallRCamer(
    [[maybe_unused]] void* self,
    [[maybe_unused]] int param1) __asm__("_ZN14CCanAccord_Bnr10CallRCamerEi");
extern "C" void touchCamera_CCanLexusH_ZMYT_TouchCmd(
    [[maybe_unused]] void* self, [[maybe_unused]] unsigned char param1, [[maybe_unused]] int param2,
    [[maybe_unused]] int param3) __asm__("_ZN15CCanLexusH_ZMYT8TouchCmdEhii");
extern "C" void touchCamera_CCanHondaDARzc_SetRtCamCallBack(
    [[maybe_unused]] void* self,
    [[maybe_unused]] CameraCallback param1) __asm__("_ZN14CCanHondaDARzc16SetRtCamCallBackEPFimE");
extern "C" void touchCamera_CCanHondaDARzc_CallRCamer(
    [[maybe_unused]] void* self,
    [[maybe_unused]] int param1) __asm__("_ZN14CCanHondaDARzc10CallRCamerEi");
extern "C" void touchCamera_CCanHondaDARzc_AvmTouch(
    [[maybe_unused]] void* self, [[maybe_unused]] unsigned char param1, [[maybe_unused]] int param2,
    [[maybe_unused]] int param3) __asm__("_ZN14CCanHondaDARzc8AvmTouchEhii");
extern "C" void touchCamera_CCanMitSubishiOutLanderWc_AvmTouch(
    [[maybe_unused]] void* self, [[maybe_unused]] unsigned char param1, [[maybe_unused]] int param2,
    [[maybe_unused]] int param3) __asm__("_ZN25CCanMitSubishiOutLanderWc8AvmTouchEhii");
extern "C" void
touchCamera_CCanMzdTs_TouchCmd([[maybe_unused]] void* self, [[maybe_unused]] unsigned char param1,
                               [[maybe_unused]] int param2,
                               [[maybe_unused]] int param3) __asm__("_ZN9CCanMzdTs8TouchCmdEhii");
extern "C" void touchCamera_CCanBenzLht_TouchCmd(
    [[maybe_unused]] void* self, [[maybe_unused]] unsigned char param1, [[maybe_unused]] int param2,
    [[maybe_unused]] int param3) __asm__("_ZN11CCanBenzLht8TouchCmdEhii");
extern "C" void touchCamera_CCanToyotaXc_TouchCmd(
    [[maybe_unused]] void* self, [[maybe_unused]] unsigned char param1, [[maybe_unused]] int param2,
    [[maybe_unused]] int param3) __asm__("_ZN12CCanToyotaXc8TouchCmdEhii");
extern "C" void touchCamera_CCanJaguar2Lz_TouchCmd(
    [[maybe_unused]] void* self, [[maybe_unused]] unsigned char param1, [[maybe_unused]] int param2,
    [[maybe_unused]] int param3) __asm__("_ZN13CCanJaguar2Lz8TouchCmdEhii");
extern "C" void touchCamera_CCanToyotaRdw_TouchCmd(
    [[maybe_unused]] void* self, [[maybe_unused]] unsigned char param1, [[maybe_unused]] int param2,
    [[maybe_unused]] int param3) __asm__("_ZN13CCanToyotaRdw8TouchCmdEhii");
extern "C" void touchCamera_CCanFordRp3Xp_SetRtCamCallBack(
    [[maybe_unused]] void* self,
    [[maybe_unused]] CameraCallback param1) __asm__("_ZN13CCanFordRp3Xp16SetRtCamCallBackEPFimE");
extern "C" void touchCamera_CCanFordRp3Xp_CallRCamer(
    [[maybe_unused]] void* self,
    [[maybe_unused]] int param1) __asm__("_ZN13CCanFordRp3Xp10CallRCamerEi");
extern "C" void touchCamera_CCanJnzq24VTS_AvmTouch(
    [[maybe_unused]] void* self, [[maybe_unused]] int param1, [[maybe_unused]] int param2,
    [[maybe_unused]] int param3) __asm__("_ZN13CCanJnzq24VTS8AvmTouchEiii");
extern "C" void touchCamera_CCanToyotaAlphaTy_TouchCmd(
    [[maybe_unused]] void* self, [[maybe_unused]] int param1, [[maybe_unused]] int param2,
    [[maybe_unused]] int param3) __asm__("_ZN17CCanToyotaAlphaTy8TouchCmdEiii");
extern "C" void touchCamera_CCanToyotaMrw_TouchCmd(
    [[maybe_unused]] void* self, [[maybe_unused]] int param1, [[maybe_unused]] int param2,
    [[maybe_unused]] int param3) __asm__("_ZN13CCanToyotaMrw8TouchCmdEiii");
extern "C" void touchCamera_CCanBaicEleOd_TouchCmd(
    [[maybe_unused]] void* self, [[maybe_unused]] unsigned char param1, [[maybe_unused]] int param2,
    [[maybe_unused]] int param3) __asm__("_ZN13CCanBaicEleOd8TouchCmdEhii");
extern "C" void touchCamera_CCanNissanInfiniti2Lz_TouchCmd(
    [[maybe_unused]] void* self, [[maybe_unused]] unsigned char param1, [[maybe_unused]] int param2,
    [[maybe_unused]] int param3) __asm__("_ZN21CCanNissanInfiniti2Lz8TouchCmdEhii");
extern "C" void touchCamera_CCanLandRover2Lz_TouchCmd(
    [[maybe_unused]] void* self, [[maybe_unused]] unsigned char param1, [[maybe_unused]] int param2,
    [[maybe_unused]] int param3) __asm__("_ZN16CCanLandRover2Lz8TouchCmdEhii");
extern "C" void touchCamera_CCanToyotaTs_TouchCmd(
    [[maybe_unused]] void* self, [[maybe_unused]] int param1, [[maybe_unused]] int param2,
    [[maybe_unused]] int param3) __asm__("_ZN12CCanToyotaTs8TouchCmdEiii");
extern "C" void touchCamera_CCanNissanTeanaLz_TouchCmd(
    [[maybe_unused]] void* self, [[maybe_unused]] unsigned char param1, [[maybe_unused]] int param2,
    [[maybe_unused]] int param3) __asm__("_ZN17CCanNissanTeanaLz8TouchCmdEhii");
extern "C" void touchCamera_CCanSubuarWc_TouchCmd(
    [[maybe_unused]] void* self, [[maybe_unused]] unsigned char param1, [[maybe_unused]] int param2,
    [[maybe_unused]] int param3) __asm__("_ZN12CCanSubuarWc8TouchCmdEhii");
extern "C" void touchCamera_CCan_Zlzk_Yjy01_Ts_TouchCmd(
    [[maybe_unused]] void* self, [[maybe_unused]] int param1, [[maybe_unused]] int param2,
    [[maybe_unused]] unsigned char param3) __asm__("_ZN18CCan_Zlzk_Yjy01_Ts8TouchCmdEiih");
extern "C" void touchCamera_CCanBaoTengWc_TouchCmd(
    [[maybe_unused]] void* self, [[maybe_unused]] unsigned char param1, [[maybe_unused]] int param2,
    [[maybe_unused]] int param3) __asm__("_ZN13CCanBaoTengWc8TouchCmdEhii");
extern "C" void touchCamera_CCan_Beiben_BB94_Ts_TouchCmd(
    [[maybe_unused]] void* self, [[maybe_unused]] int param1, [[maybe_unused]] int param2,
    [[maybe_unused]] unsigned char param3) __asm__("_ZN19CCan_Beiben_BB94_Ts8TouchCmdEiih");
