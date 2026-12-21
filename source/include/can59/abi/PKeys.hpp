#pragma once
#include <cstdint>
extern uint32_t pKeyState_25bd20;
extern uint8_t pKeyState_25bd64;
extern uint32_t pKeyState_25bd6c;
extern uint32_t pKeyState_25be04;
extern "C" void
p_key_CCanGM_DealPKey([[maybe_unused]] void* self, [[maybe_unused]] unsigned char param1,
                      [[maybe_unused]] unsigned char param2) __asm__("_ZN6CCanGM8DealPKeyEhh");
extern "C" void p_key_CCanGM_DealPKey_Comm(
    [[maybe_unused]] void* self, [[maybe_unused]] unsigned char param1,
    [[maybe_unused]] unsigned char param2) __asm__("_ZN6CCanGM13DealPKey_CommEhh");
extern "C" void p_key_CCanGM_DealPKey_Lacr(
    [[maybe_unused]] void* self, [[maybe_unused]] unsigned char param1,
    [[maybe_unused]] unsigned char param2) __asm__("_ZN6CCanGM13DealPKey_LacrEhh");
extern "C" void p_key_CCanGM_DealPKey_GL8(
    [[maybe_unused]] void* self, [[maybe_unused]] unsigned char param1,
    [[maybe_unused]] unsigned char param2) __asm__("_ZN6CCanGM12DealPKey_GL8Ehh");
extern "C" void p_key_CCanGM_DealPKey_Encore(
    [[maybe_unused]] void* self, [[maybe_unused]] unsigned char param1,
    [[maybe_unused]] unsigned char param2) __asm__("_ZN6CCanGM15DealPKey_EncoreEhh");
extern "C" void p_key_CCanGM_DealPKey_Navi950(
    [[maybe_unused]] void* self, [[maybe_unused]] unsigned char param1,
    [[maybe_unused]] unsigned char param2) __asm__("_ZN6CCanGM16DealPKey_Navi950Ehh");
extern "C" void p_key_CCanGM_DealPKey_CD600(
    [[maybe_unused]] void* self, [[maybe_unused]] unsigned char param1,
    [[maybe_unused]] unsigned char param2) __asm__("_ZN6CCanGM14DealPKey_CD600Ehh");
extern "C" void
p_key_CCanFord_DealPKey([[maybe_unused]] void* self, [[maybe_unused]] unsigned char param1,
                        [[maybe_unused]] unsigned char param2) __asm__("_ZN8CCanFord8DealPKeyEhh");
extern "C" void p_key_CCanJACRefine_DealPKey(
    [[maybe_unused]] void* self, [[maybe_unused]] unsigned char param1,
    [[maybe_unused]] unsigned char param2) __asm__("_ZN13CCanJACRefine8DealPKeyEhh");
extern "C" void p_key_CCanChrOthRZ_DealPKey(
    [[maybe_unused]] void* self, [[maybe_unused]] unsigned char param1,
    [[maybe_unused]] unsigned char param2) __asm__("_ZN12CCanChrOthRZ8DealPKeyEhh");
extern "C" void p_key_CCanSenova_DealPKey(
    [[maybe_unused]] void* self, [[maybe_unused]] unsigned char param1,
    [[maybe_unused]] unsigned char param2) __asm__("_ZN10CCanSenova8DealPKeyEhh");
extern "C" void p_key_CCanFengshenAX7_DealPKey(
    [[maybe_unused]] void* self, [[maybe_unused]] unsigned char param1,
    [[maybe_unused]] unsigned char param2) __asm__("_ZN15CCanFengshenAX78DealPKeyEhh");
extern "C" void p_key_CCanKadjar_DealPKey(
    [[maybe_unused]] void* self, [[maybe_unused]] unsigned char param1,
    [[maybe_unused]] unsigned char param2) __asm__("_ZN10CCanKadjar8DealPKeyEhh");
extern "C" void p_key_CCanLifanAll_DealPKey(
    [[maybe_unused]] void* self, [[maybe_unused]] unsigned char param1,
    [[maybe_unused]] unsigned char param2) __asm__("_ZN12CCanLifanAll8DealPKeyEhh");
extern "C" void p_key_CCanDfJyX5_DealPKey(
    [[maybe_unused]] void* self, [[maybe_unused]] unsigned char param1,
    [[maybe_unused]] unsigned char param2) __asm__("_ZN10CCanDfJyX58DealPKeyEhh");
extern "C" void p_key_CCanAlsvinV7_DealPKey(
    [[maybe_unused]] void* self, [[maybe_unused]] unsigned char param1,
    [[maybe_unused]] unsigned char param2) __asm__("_ZN12CCanAlsvinV78DealPKeyEhh");
extern "C" void p_key_CCanAlsvinV7Wc_DealPKey(
    [[maybe_unused]] void* self, [[maybe_unused]] unsigned char param1,
    [[maybe_unused]] unsigned char param2) __asm__("_ZN14CCanAlsvinV7Wc8DealPKeyEhh");
extern "C" void p_key_CCanHyundaiXbs_DealPKey(
    [[maybe_unused]] void* self, [[maybe_unused]] unsigned char param1,
    [[maybe_unused]] unsigned char param2) __asm__("_ZN14CCanHyundaiXbs8DealPKeyEhh");
extern "C" void p_key_CCanFordRzc_DealPKey(
    [[maybe_unused]] void* self, [[maybe_unused]] unsigned char param1,
    [[maybe_unused]] unsigned char param2) __asm__("_ZN11CCanFordRzc8DealPKeyEhh");
extern "C" void p_key_CCanPsaWc_DealPKey_Ds5_HiVer(
    [[maybe_unused]] void* self, [[maybe_unused]] unsigned char param1,
    [[maybe_unused]] unsigned char param2) __asm__("_ZN9CCanPsaWc18DealPKey_Ds5_HiVerEhh");
extern "C" void p_key_CCanPsaWc_DealPKey_Ds5_LoVer(
    [[maybe_unused]] void* self, [[maybe_unused]] unsigned char param1,
    [[maybe_unused]] unsigned char param2) __asm__("_ZN9CCanPsaWc18DealPKey_Ds5_LoVerEhh");
extern "C" void p_key_CCanPsaWc_DealPKey_Ds5Ls_HiVer(
    [[maybe_unused]] void* self, [[maybe_unused]] unsigned char param1,
    [[maybe_unused]] unsigned char param2) __asm__("_ZN9CCanPsaWc20DealPKey_Ds5Ls_HiVerEhh");
extern "C" void p_key_CCanPsaWc_DealPKey_Ds5Ls_LoVer(
    [[maybe_unused]] void* self, [[maybe_unused]] unsigned char param1,
    [[maybe_unused]] unsigned char param2) __asm__("_ZN9CCanPsaWc20DealPKey_Ds5Ls_LoVerEhh");
extern "C" void p_key_CCanPsaWc_DealPKey_Ds4_HiVer(
    [[maybe_unused]] void* self, [[maybe_unused]] unsigned char param1,
    [[maybe_unused]] unsigned char param2) __asm__("_ZN9CCanPsaWc18DealPKey_Ds4_HiVerEhh");
extern "C" void p_key_CCanPsaWc_DealPKey_Ds4_LoVer(
    [[maybe_unused]] void* self, [[maybe_unused]] unsigned char param1,
    [[maybe_unused]] unsigned char param2) __asm__("_ZN9CCanPsaWc18DealPKey_Ds4_LoVerEhh");
extern "C" void p_key_CCanPsaWc_DealPKey_4008_2014(
    [[maybe_unused]] void* self, [[maybe_unused]] unsigned char param1,
    [[maybe_unused]] unsigned char param2) __asm__("_ZN9CCanPsaWc18DealPKey_4008_2014Ehh");
extern "C" void p_key_CCanPsaWc_DealPKey_508_HiVer(
    [[maybe_unused]] void* self, [[maybe_unused]] unsigned char param1,
    [[maybe_unused]] unsigned char param2) __asm__("_ZN9CCanPsaWc18DealPKey_508_HiVerEhh");
extern "C" void p_key_CCanPsaWc_DealPKey_508_LoVer(
    [[maybe_unused]] void* self, [[maybe_unused]] unsigned char param1,
    [[maybe_unused]] unsigned char param2) __asm__("_ZN9CCanPsaWc18DealPKey_508_LoVerEhh");
extern "C" void p_key_CCanPsaWc_DealPKey_C4l(
    [[maybe_unused]] void* self, [[maybe_unused]] unsigned char param1,
    [[maybe_unused]] unsigned char param2) __asm__("_ZN9CCanPsaWc12DealPKey_C4lEhh");
extern "C" void p_key_CCanPsaWc_DealPKey_4008_HiVer(
    [[maybe_unused]] void* self, [[maybe_unused]] unsigned char param1,
    [[maybe_unused]] unsigned char param2) __asm__("_ZN9CCanPsaWc19DealPKey_4008_HiVerEhh");
extern "C" void p_key_CCanPsaWc_DealPKey_508_WithAmp(
    [[maybe_unused]] void* self, [[maybe_unused]] unsigned char param1,
    [[maybe_unused]] unsigned char param2) __asm__("_ZN9CCanPsaWc20DealPKey_508_WithAmpEhh");
extern "C" void p_key_CCanPsaWc_DealPKey_TyC5(
    [[maybe_unused]] void* self, [[maybe_unused]] unsigned char param1,
    [[maybe_unused]] unsigned char param2) __asm__("_ZN9CCanPsaWc13DealPKey_TyC5Ehh");
extern "C" void p_key_CCanPsaWc_DealPKey_407_2006(
    [[maybe_unused]] void* self, [[maybe_unused]] unsigned char param1,
    [[maybe_unused]] unsigned char param2) __asm__("_ZN9CCanPsaWc17DealPKey_407_2006Ehh");
extern "C" void p_key_CCanCrownWc_DealPKey(
    [[maybe_unused]] void* self, [[maybe_unused]] unsigned char param1,
    [[maybe_unused]] unsigned char param2) __asm__("_ZN11CCanCrownWc8DealPKeyEhh");
extern "C" void p_key_CCanBMW_ZMYT_DealPKey(
    [[maybe_unused]] void* self, [[maybe_unused]] unsigned char param1,
    [[maybe_unused]] unsigned char param2) __asm__("_ZN12CCanBMW_ZMYT8DealPKeyEhh");
extern "C" void p_key_CCanHondaOd_DealPKey(
    [[maybe_unused]] void* self, [[maybe_unused]] unsigned char param1,
    [[maybe_unused]] unsigned char param2) __asm__("_ZN11CCanHondaOd8DealPKeyEhh");
extern "C" void p_key_CCanLexus_ZMYT_DealPKey(
    [[maybe_unused]] void* self, [[maybe_unused]] unsigned char param1,
    [[maybe_unused]] unsigned char param2) __asm__("_ZN14CCanLexus_ZMYT8DealPKeyEhh");
extern "C" void p_key_CCanGM_Rzc_DealPKey_Comm(
    [[maybe_unused]] void* self, [[maybe_unused]] unsigned char param1,
    [[maybe_unused]] unsigned char param2) __asm__("_ZN10CCanGM_Rzc13DealPKey_CommEhh");
extern "C" void p_key_CCanGM_Rzc_DealPKey_GL8(
    [[maybe_unused]] void* self, [[maybe_unused]] unsigned char param1,
    [[maybe_unused]] unsigned char param2) __asm__("_ZN10CCanGM_Rzc12DealPKey_GL8Ehh");
extern "C" void p_key_CCanGM_Rzc_DealPKey_Encore(
    [[maybe_unused]] void* self, [[maybe_unused]] unsigned char param1,
    [[maybe_unused]] unsigned char param2) __asm__("_ZN10CCanGM_Rzc15DealPKey_EncoreEhh");
extern "C" void p_key_CCanGM_Rzc_DealPKey(
    [[maybe_unused]] void* self, [[maybe_unused]] unsigned char param1,
    [[maybe_unused]] unsigned char param2) __asm__("_ZN10CCanGM_Rzc8DealPKeyEhh");
extern "C" void p_key_CCanVolvoXfy_DealPKey(
    [[maybe_unused]] void* self, [[maybe_unused]] unsigned char param1,
    [[maybe_unused]] unsigned char param2) __asm__("_ZN12CCanVolvoXfy8DealPKeyEhh");
extern "C" void p_key_CCanVolvoXc60Lz_DealPKey(
    [[maybe_unused]] void* self, [[maybe_unused]] unsigned char param1,
    [[maybe_unused]] unsigned char param2) __asm__("_ZN15CCanVolvoXc60Lz8DealPKeyEhh");
extern "C" void p_key_CCanBlsuOd_DealPKey(
    [[maybe_unused]] void* self, [[maybe_unused]] unsigned char param1,
    [[maybe_unused]] unsigned char param2) __asm__("_ZN10CCanBlsuOd8DealPKeyEhh");
extern "C" void p_key_CCanFengshenAX7_Od_DealPKey(
    [[maybe_unused]] void* self, [[maybe_unused]] unsigned char param1,
    [[maybe_unused]] unsigned char param2) __asm__("_ZN18CCanFengshenAX7_Od8DealPKeyEhh");
extern "C" void p_key_CCanFordDj_DealPKey(
    [[maybe_unused]] void* self, [[maybe_unused]] unsigned char param1,
    [[maybe_unused]] unsigned char param2) __asm__("_ZN10CCanFordDj8DealPKeyEhh");
extern "C" void p_key_CCanTeanaOldXc_DealPKey(
    [[maybe_unused]] void* self, [[maybe_unused]] unsigned char param1,
    [[maybe_unused]] unsigned char param2) __asm__("_ZN14CCanTeanaOldXc8DealPKeyEhh");
extern "C" void p_key_CCanVolvoRzc_DealPKey(
    [[maybe_unused]] void* self, [[maybe_unused]] unsigned char param1,
    [[maybe_unused]] unsigned char param2) __asm__("_ZN12CCanVolvoRzc8DealPKeyEhh");
extern "C" void p_key_CCanTeanaOld5Xc_DealPKey(
    [[maybe_unused]] void* self, [[maybe_unused]] unsigned char param1,
    [[maybe_unused]] unsigned char param2) __asm__("_ZN15CCanTeanaOld5Xc8DealPKeyEhh");
extern "C" void p_key_CCanFordXc_DealPKey(
    [[maybe_unused]] void* self, [[maybe_unused]] unsigned char param1,
    [[maybe_unused]] unsigned char param2) __asm__("_ZN10CCanFordXc8DealPKeyEhh");
extern "C" unsigned int p_key_CCanNissanQuestOd_DealPKey(
    [[maybe_unused]] void* self, [[maybe_unused]] unsigned char param1,
    [[maybe_unused]] unsigned char param2) __asm__("_ZN17CCanNissanQuestOd8DealPKeyEhh");
extern "C" void p_key_CCanOpelAntaraLz_DealPKey(
    [[maybe_unused]] void* self, [[maybe_unused]] unsigned char param1,
    [[maybe_unused]] unsigned char param2) __asm__("_ZN16CCanOpelAntaraLz8DealPKeyEhh");
extern "C" void p_key_CCanFreemontXc_DealPKey(
    [[maybe_unused]] void* self, [[maybe_unused]] unsigned char param1,
    [[maybe_unused]] unsigned char param2) __asm__("_ZN14CCanFreemontXc8DealPKeyEhh");
extern "C" void p_key_CCanCadillacEscaladeOd_DealPKey(
    [[maybe_unused]] void* self, [[maybe_unused]] unsigned char param1,
    [[maybe_unused]] unsigned char param2) __asm__("_ZN22CCanCadillacEscaladeOd8DealPKeyEhh");
extern "C" void p_key_CCanFiatDj_DealPKey(
    [[maybe_unused]] void* self, [[maybe_unused]] unsigned char param1,
    [[maybe_unused]] unsigned char param2) __asm__("_ZN10CCanFiatDj8DealPKeyEhh");
extern "C" void p_key_CCanToyotaPriusLz_DealPKey(
    [[maybe_unused]] void* self, [[maybe_unused]] unsigned char param1,
    [[maybe_unused]] unsigned char param2) __asm__("_ZN17CCanToyotaPriusLz8DealPKeyEhh");
extern "C" void p_key_CCanFordRp3Xp_DealPKey(
    [[maybe_unused]] void* self, [[maybe_unused]] unsigned char param1,
    [[maybe_unused]] unsigned char param2) __asm__("_ZN13CCanFordRp3Xp8DealPKeyEhh");
extern "C" void p_key_CCanGeelyBoyOd_DealPKey(
    [[maybe_unused]] void* self, [[maybe_unused]] unsigned char param1,
    [[maybe_unused]] unsigned char param2) __asm__("_ZN14CCanGeelyBoyOd8DealPKeyEhh");
extern "C" void p_key_CCanLincolnOd_DealPKey(
    [[maybe_unused]] void* self, [[maybe_unused]] unsigned char param1,
    [[maybe_unused]] unsigned char param2) __asm__("_ZN13CCanLincolnOd8DealPKeyEhh");
extern "C" void p_key_CCanFordMustangLz_DealPKey(
    [[maybe_unused]] void* self, [[maybe_unused]] unsigned char param1,
    [[maybe_unused]] unsigned char param2) __asm__("_ZN17CCanFordMustangLz8DealPKeyEhh");
extern "C" void p_key_CCanBaicYxX5Ts_DealPKey(
    [[maybe_unused]] void* self, [[maybe_unused]] unsigned char param1,
    [[maybe_unused]] unsigned char param2) __asm__("_ZN14CCanBaicYxX5Ts8DealPKeyEhh");
extern "C" void p_key_CCanFotonOd_DealPKey(
    [[maybe_unused]] void* self, [[maybe_unused]] unsigned char param1,
    [[maybe_unused]] unsigned char param2) __asm__("_ZN11CCanFotonOd8DealPKeyEhh");
