#pragma once
#include <cstdint>
extern uint32_t audioAuxState_25adf4;
extern uint8_t audioAuxState_25ae0a;
extern uint32_t audioAuxState_25ae44;
extern uint16_t audioAuxState_25bc68;
extern "C" void audio_aux_CCanToyota_SendVolInfo([[maybe_unused]] void* self) __asm__(
    "_ZN10CCanToyota11SendVolInfoEv");
extern "C" void audio_aux_CCanAccord_SendVolInfo([[maybe_unused]] void* self) __asm__(
    "_ZN10CCanAccord11SendVolInfoEv");
extern "C" void
audio_aux_CCanPSA_SendVol([[maybe_unused]] void* self) __asm__("_ZN7CCanPSA7SendVolEv");
extern "C" void audio_aux_CCanChrOthRZ_RZCDCtrl(
    [[maybe_unused]] void* self, [[maybe_unused]] unsigned char param1,
    [[maybe_unused]] unsigned char param2,
    [[maybe_unused]] unsigned char param3) __asm__("_ZN12CCanChrOthRZ8RZCDCtrlEhhh");
extern "C" void audio_aux_CCanCheryTiggo_SendVolInfo([[maybe_unused]] void* self) __asm__(
    "_ZN14CCanCheryTiggo11SendVolInfoEv");
extern "C" void
audio_aux_CCanDffg_SendVol([[maybe_unused]] void* self) __asm__("_ZN8CCanDffg7SendVolEv");
extern "C" void audio_aux_CCanCC_H6_SendVolInfo([[maybe_unused]] void* self) __asm__(
    "_ZN9CCanCC_H611SendVolInfoEv");
extern "C" void audio_aux_CCanHT_X7_SendVolInfo([[maybe_unused]] void* self) __asm__(
    "_ZN9CCanHT_X711SendVolInfoEv");
extern "C" void audio_aux_CCanChryslerOne_SendRadioInfo([[maybe_unused]] void* self) __asm__(
    "_ZN15CCanChryslerOne13SendRadioInfoEv");
extern "C" void audio_aux_CCanChryslerOne_SendDiscInfo([[maybe_unused]] void* self) __asm__(
    "_ZN15CCanChryslerOne12SendDiscInfoEv");
extern "C" void
audio_aux_CCanPSARzc_SendVol([[maybe_unused]] void* self) __asm__("_ZN10CCanPSARzc7SendVolEv");
extern "C" void audio_aux_CCanQorosBnr_SendVolInfo([[maybe_unused]] void* self) __asm__(
    "_ZN12CCanQorosBnr11SendVolInfoEv");
extern "C" void audio_aux_CCanHanT_OD_SendVolInfo([[maybe_unused]] void* self) __asm__(
    "_ZN11CCanHanT_OD11SendVolInfoEv");
extern "C" void
audio_aux_CCanFordRzc_SendVol([[maybe_unused]] void* self) __asm__("_ZN11CCanFordRzc7SendVolEv");
extern "C" void audio_aux_CCanChryslerOneHc_SendRadioInfo([[maybe_unused]] void* self) __asm__(
    "_ZN17CCanChryslerOneHc13SendRadioInfoEv");
extern "C" void audio_aux_CCanChryslerOneHc_SendDiscInfo([[maybe_unused]] void* self) __asm__(
    "_ZN17CCanChryslerOneHc12SendDiscInfoEv");
extern "C" void audio_aux_CCanAccord_Bnr_SendVolInfo([[maybe_unused]] void* self) __asm__(
    "_ZN14CCanAccord_Bnr11SendVolInfoEv");
extern "C" void audio_aux_CCanCheryTiggoXp_SendVolInfo([[maybe_unused]] void* self) __asm__(
    "_ZN16CCanCheryTiggoXp11SendVolInfoEv");
extern "C" void audio_aux_CCanHondaSpiriorLz_SendVolInfo([[maybe_unused]] void* self) __asm__(
    "_ZN18CCanHondaSpiriorLz11SendVolInfoEv");
extern "C" void audio_aux_CCanAudiXp_SendVolInfo([[maybe_unused]] void* self) __asm__(
    "_ZN10CCanAudiXp11SendVolInfoEv");
extern "C" void audio_aux_CCanSubaruForesterXbs_SendVol([[maybe_unused]] void* self) __asm__(
    "_ZN21CCanSubaruForesterXbs7SendVolEv");
extern "C" void audio_aux_CCanToyotaTs_SendVolInfo([[maybe_unused]] void* self) __asm__(
    "_ZN12CCanToyotaTs11SendVolInfoEv");
