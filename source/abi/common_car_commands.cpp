// Shared JNI command dispatchers reconstructed from Kuna and Thumb.
#include "can59/abi/CommonCarCommands.hpp"
#include "can59/abi/JniGetters.hpp"
static_assert(sizeof(void*) == 4);
extern "C" void
commonCarTarget_CCanJaguarLz_CarSet(void*, unsigned char, unsigned char,
                                    unsigned char) __asm__("_ZN12CCanJaguarLz6CarSetEhhh");
extern "C" void
commonCarTarget_CCanSubuarLz_CarSet(void*, unsigned char,
                                    unsigned char) __asm__("_ZN12CCanSubuarLz6CarSetEhh");
extern "C" void
commonCarTarget_CCanSkyWorthRzc_CarSet(void*, unsigned char,
                                       unsigned char) __asm__("_ZN15CCanSkyWorthRzc6CarSetEhh");
extern "C" void
commonCarTarget_CCanBmwMiniOd_CarSet(void*, unsigned char,
                                     unsigned char) __asm__("_ZN13CCanBmwMiniOd6CarSetEhh");
extern "C" void
commonCarTarget_CCanCheryAiRuize_CarSet2(void*, unsigned char,
                                         unsigned char) __asm__("_ZN16CCanCheryAiRuize7CarSet2Ehh");
extern "C" void
commonCarTarget_CCanJaguar2Lz_CarSet(void*, unsigned char,
                                     unsigned char) __asm__("_ZN13CCanJaguar2Lz6CarSetEhh");
extern "C" void
commonCarTarget_CCanIvecoOs48vRzc_CarSet(void*,
                                         unsigned char) __asm__("_ZN17CCanIvecoOs48vRzc6CarSetEh");
extern "C" void
commonCarTarget_CCanJiMaiFl_CarSet(void*, unsigned char, unsigned char,
                                   unsigned char) __asm__("_ZN11CCanJiMaiFl6CarSetEhhh");
extern "C" void commonCarTarget_CCanFIAT_CarType(void*,
                                                 unsigned char) __asm__("_ZN8CCanFIAT7CarTypeEh");
extern "C" void
commonCarTarget_CCan_SGMW_Fl_CarSet(void*, unsigned char,
                                    unsigned char) __asm__("_ZN12CCan_SGMW_Fl6CarSetEhh");
extern "C" void commonCarTarget_CCanToyotaPriusLz_TrafficCmd(
    void*, unsigned char, unsigned char) __asm__("_ZN17CCanToyotaPriusLz10TrafficCmdEhh");
extern "C" void
commonCarTarget_CCanTaTaWc_CameraSet(void*, unsigned char,
                                     unsigned char) __asm__("_ZN10CCanTaTaWc9CameraSetEhh");
extern "C" void
commonCarTarget_CCanRenaulKoleos_CarSet(void*, int, int,
                                        int) __asm__("_ZN16CCanRenaulKoleos6CarSetEiii");
extern "C" void
commonCarTarget_CCanLandRover_Rzc_CarSet(void*, unsigned char,
                                         unsigned char) __asm__("_ZN17CCanLandRover_Rzc6CarSetEhh");
extern "C" void
commonCarTarget_CCanBzC200Lz_LangSet(void*, unsigned char) __asm__("_ZN12CCanBzC200Lz7LangSetEh");
extern "C" void
commonCarTarget_CCanFordTransitOd_CarSet(void*, unsigned char,
                                         unsigned char) __asm__("_ZN17CCanFordTransitOd6CarSetEhh");
extern "C" void commonCarTarget_CCanJnzq24VTS_CarSet(void*, int,
                                                     int) __asm__("_ZN13CCanJnzq24VTS6CarSetEii");
extern "C" void
commonCarTarget_CCanBaicYuanbaoFl_CarSet(void*, unsigned char,
                                         unsigned char) __asm__("_ZN17CCanBaicYuanbaoFl6CarSetEhh");
extern "C" void
commonCarTarget_CCanBenzSmart_CarSet(void*, unsigned char,
                                     unsigned char) __asm__("_ZN13CCanBenzSmart6CarSetEhh");
extern "C" void commonCarTarget_CCanLandRoverFreelander_Lz_CarSet(
    void*, unsigned char, unsigned char) __asm__("_ZN26CCanLandRoverFreelander_Lz6CarSetEhh");
extern "C" void
commonCarTarget_CCanMZD3_Axela_CarSet(void*, unsigned char, unsigned char,
                                      unsigned char) __asm__("_ZN14CCanMZD3_Axela6CarSetEhhh");
extern "C" void
commonCarTarget_CCanAudi2Lz_CarSet(void*, unsigned char,
                                   unsigned char) __asm__("_ZN11CCanAudi2Lz6CarSetEhh");
extern "C" void commonCarTarget_CCanMaserati13_19Lz_CarSet(
    void*, unsigned char, unsigned char) __asm__("_ZN19CCanMaserati13_19Lz6CarSetEhh");
extern "C" void commonCarTarget_CCanMaserati04_12Lz_CarSet(
    void*, unsigned char, unsigned char) __asm__("_ZN19CCanMaserati04_12Lz6CarSetEhh");
extern "C" void
commonCarTarget_CCanBenzVitoLz_CarSet(void*, unsigned char,
                                      unsigned char) __asm__("_ZN14CCanBenzVitoLz6CarSetEhh");
extern "C" void commonCarTarget_CCanToyotaAlphaTy_CarSet(
    void*, unsigned char, unsigned char,
    unsigned char) __asm__("_ZN17CCanToyotaAlphaTy6CarSetEhhh");
extern "C" void commonCarTarget_CCanBenzSpinterMrw_ClockCmd(
    void*, unsigned char, unsigned char) __asm__("_ZN18CCanBenzSpinterMrw8ClockCmdEhh");
extern "C" void
commonCarTarget_CCanBaicEleOd_CarSet2(void*, unsigned char, unsigned char,
                                      unsigned char) __asm__("_ZN13CCanBaicEleOd7CarSet2Ehhh");
extern "C" void
commonCarTarget_CCanOpelOldXp_KeyCtl(void*, unsigned char,
                                     unsigned char) __asm__("_ZN13CCanOpelOldXp6KeyCtlEhh");
extern "C" void
commonCarTarget_CCanSailSky32Ts_CarSet(void*, unsigned char,
                                       unsigned char) __asm__("_ZN15CCanSailSky32Ts6CarSetEhh");
extern "C" void
commonCarTarget_CCanFiatAllWc_CarSet2(void*, unsigned char,
                                      unsigned char) __asm__("_ZN13CCanFiatAllWc7CarSet2Ehh");
extern "C" void commonCarTarget_CCanToyotaLandCruiserLz_TrafficCmd(
    void*, unsigned char, unsigned char) __asm__("_ZN23CCanToyotaLandCruiserLz10TrafficCmdEhh");
extern "C" void
commonCarTarget_CCanJnzqStcTS_CarSet(void*, unsigned char,
                                     unsigned char) __asm__("_ZN13CCanJnzqStcTS6CarSetEhh");
extern "C" void
commonCarTarget_CCanNissanBy_CarSet(void*, unsigned char) __asm__("_ZN12CCanNissanBy6CarSetEh");
extern "C" void commonCarTarget_CCanFordMustangLz_PanKeyCmd(void*, unsigned char) __asm__(
    "_ZN17CCanFordMustangLz9PanKeyCmdEh");
extern "C" void
commonCarTarget_CCanBwmMiniLz_CarSet(void*, unsigned char,
                                     unsigned char) __asm__("_ZN13CCanBwmMiniLz6CarSetEhh");
extern "C" void
commonCarTarget_CCan_BaicQd_Fl_CarSet(void*, unsigned char,
                                      unsigned char) __asm__("_ZN14CCan_BaicQd_Fl6CarSetEhh");
extern "C" void
commonCarTarget_CCanHondaWc_AirType(void*, unsigned char,
                                    unsigned char) __asm__("_ZN11CCanHondaWc7AirTypeEhh");
extern "C" void
commonCarTarget_CCanAlfaRomeoLz_CarSet(void*, unsigned char,
                                       unsigned char) __asm__("_ZN15CCanAlfaRomeoLz6CarSetEhh");
extern "C" void
commonCarTarget_CCanBaicYxX5Ts_CarSet(void*, unsigned char,
                                      unsigned char) __asm__("_ZN14CCanBaicYxX5Ts6CarSetEhh");
extern "C" void
commonCarTarget_CCanVolkswagen_CarSet(void*, unsigned char,
                                      unsigned char) __asm__("_ZN14CCanVolkswagen6CarSetEhh");
extern "C" void
commonCarTarget_CCanKrSeries_CarSet2(void*, unsigned char,
                                     unsigned char) __asm__("_ZN12CCanKrSeries7CarSet2Ehh");
extern "C" void commonCarTarget_CCanNissanInfiniti2Lz_CarSet(
    void*, unsigned char, unsigned char,
    unsigned char) __asm__("_ZN21CCanNissanInfiniti2Lz6CarSetEhhh");
extern "C" void
commonCarTarget_CCanLandRover2Lz_CarSet(void*, unsigned char,
                                        unsigned char) __asm__("_ZN16CCanLandRover2Lz6CarSetEhh");
extern "C" void
commonCarTarget_CCanToyotaTs_CarSet(void*, unsigned char,
                                    unsigned char) __asm__("_ZN12CCanToyotaTs6CarSetEhh");
extern "C" void
commonCarTarget_CCanMahinddaRzc_CarSet(void*, unsigned char,
                                       unsigned char) __asm__("_ZN15CCanMahinddaRzc6CarSetEhh");
extern "C" void
commonCarTarget_CCan_NewGoNow_Fl_CarSet(void*, unsigned char,
                                        unsigned char) __asm__("_ZN16CCan_NewGoNow_Fl6CarSetEhh");
extern "C" void commonCarTarget_CCanNissanTeanaLz_CarSet(
    void*, unsigned char, unsigned char,
    unsigned char) __asm__("_ZN17CCanNissanTeanaLz6CarSetEhhh");
extern "C" void
commonCarTarget_CCanCayenneTd_CarSet(void*, unsigned char,
                                     unsigned char) __asm__("_ZN13CCanCayenneTd6CarSetEhh");
extern "C" void commonCarTarget_CCanKadjar_RadarVol(void*, int,
                                                    int) __asm__("_ZN10CCanKadjar8RadarVolEii");
extern "C" void
commonCarTarget_CCanPSARzc_MsjSet(void*, unsigned char,
                                  unsigned char) __asm__("_ZN10CCanPSARzc6MsjSetEhh");
extern "C" void
commonCarTarget_CCanSubuarRzc_CarSet(void*, unsigned char, unsigned char,
                                     unsigned char) __asm__("_ZN13CCanSubuarRzc6CarSetEhhh");
extern "C" void
commonCarTarget_CCanHyundaiWc_LangCmd(void*, unsigned char,
                                      unsigned char) __asm__("_ZN13CCanHyundaiWc7LangCmdEhh");
extern "C" void
commonCarTarget_CCanToyotaTd_DriveMdeo(void*, unsigned char,
                                       unsigned char) __asm__("_ZN12CCanToyotaTd9DriveMdeoEhh");
extern "C" void
commonCarTarget_CCanInfinitiRzc_CarSet(void*, unsigned char,
                                       unsigned char) __asm__("_ZN15CCanInfinitiRzc6CarSetEhh");
extern "C" void
commonCarTarget_CCanHondaDARzc_FwdCmd(void*, unsigned char,
                                      unsigned char) __asm__("_ZN14CCanHondaDARzc6FwdCmdEhh");
extern "C" void commonCarTarget_CCan_Zlzk_Yjy01_Ts_CarSet(
    void*, unsigned char, unsigned char,
    unsigned char) __asm__("_ZN18CCan_Zlzk_Yjy01_Ts6CarSetEhhh");
extern "C" void
commonCarTarget_CCanDffgSx5Xzc_CarSet(void*, unsigned char,
                                      unsigned char) __asm__("_ZN14CCanDffgSx5Xzc6CarSetEhh");
extern "C" void commonCarTarget_CCanG2Ts_KeyCmd(void*, unsigned char,
                                                unsigned char) __asm__("_ZN8CCanG2Ts6KeyCmdEhh");
extern "C" void
commonCarTarget_CCanNissanCimaLz_CarSet(void*, unsigned char, unsigned char,
                                        unsigned char) __asm__("_ZN16CCanNissanCimaLz6CarSetEhhh");
extern "C" void
commonCarTarget_CCanFotonOd_CarSet(void*, unsigned char,
                                   unsigned char) __asm__("_ZN11CCanFotonOd6CarSetEhh");
extern "C" void
commonCarTarget_CCanPorscheMrw_CarSet2(void*, unsigned char, unsigned char,
                                       unsigned char) __asm__("_ZN14CCanPorscheMrw7CarSet2Ehhh");
extern "C" void
commonCarTarget_CCanNissanWc_CarSet(void*, unsigned char, unsigned char, unsigned char,
                                    unsigned char) __asm__("_ZN12CCanNissanWc6CarSetEhhhh");
extern "C" void
commonCarTarget_CCanSkyWorthRzc_ParkCmd(void*, unsigned char,
                                        unsigned char) __asm__("_ZN15CCanSkyWorthRzc7ParkCmdEhh");
extern "C" void
commonCarTarget_CCanToyotaPriusLz_CarSet(void*, unsigned char,
                                         unsigned char) __asm__("_ZN17CCanToyotaPriusLz6CarSetEhh");
extern "C" void
commonCarTarget_CCanLandRover_Rzc_AcCmd(void*, unsigned char, unsigned char, unsigned char,
                                        unsigned char) __asm__("_ZN17CCanLandRover_Rzc5AcCmdEhhhh");
extern "C" void
commonCarTarget_CCanSenova_CarSet(void*, unsigned char, unsigned char, unsigned char,
                                  unsigned char) __asm__("_ZN10CCanSenova6CarSetEhhhh");
extern "C" void commonCarTarget_CCanBaicYuanbaoFl_AirKey(
    void*, unsigned char, unsigned char, unsigned char,
    unsigned char) __asm__("_ZN17CCanBaicYuanbaoFl6AirKeyEhhhh");
extern "C" void commonCarTarget_CCanHondaAccord9Dj_AudioCmd(
    void*, unsigned char, unsigned char, unsigned char,
    unsigned char) __asm__("_ZN18CCanHondaAccord9Dj8AudioCmdEhhhh");
extern "C" void commonCarTarget_CCanToyotaAlphaTy_WindowCmd(
    void*, unsigned char, unsigned char) __asm__("_ZN17CCanToyotaAlphaTy9WindowCmdEhh");
extern "C" void
commonCarTarget_CCanBenzSpinterMrw_LbCmd(void*, unsigned char,
                                         unsigned char) __asm__("_ZN18CCanBenzSpinterMrw5LbCmdEhh");
extern "C" void
commonCarTarget_CCanPorscheMrw_CarSet(void*, unsigned char, unsigned char, unsigned char,
                                      unsigned char) __asm__("_ZN14CCanPorscheMrw6CarSetEhhhh");
extern "C" void
commonCarTarget_CCanNissanBy_CarSet2(void*, unsigned char,
                                     unsigned char) __asm__("_ZN12CCanNissanBy7CarSet2Ehh");
extern "C" void commonCarTarget_CCanFordMustangLz_AutoParkCmd(
    void*, unsigned char, unsigned char) __asm__("_ZN17CCanFordMustangLz11AutoParkCmdEhh");
extern "C" void commonCarTarget_CCanFordMustangLz_ChairCmd(
    void*, unsigned char, unsigned char) __asm__("_ZN17CCanFordMustangLz8ChairCmdEhh");
extern "C" void
commonCarTarget_CCanKrSeries_CarSet3(void*, unsigned char, unsigned char,
                                     unsigned char) __asm__("_ZN12CCanKrSeries7CarSet3Ehhh");
extern "C" void commonCarTarget_CCanLandRover2Lz_PankeyCmd(
    void*, unsigned char, unsigned char) __asm__("_ZN16CCanLandRover2Lz9PankeyCmdEhh");
extern "C" void
commonCarTarget_CCanToyotaTs_CarSet2(void*, unsigned char,
                                     unsigned char) __asm__("_ZN12CCanToyotaTs7CarSet2Ehh");
extern "C" void
commonCarTarget_CCanMzdWc_LangCmd(void*, unsigned char,
                                  unsigned char) __asm__("_ZN9CCanMzdWc7LangCmdEhh");
extern "C" void
commonCarTarget_CCanUazWc_CarSet(void*, unsigned char, unsigned char, unsigned char,
                                 unsigned char) __asm__("_ZN9CCanUazWc6CarSetEhhhh");
extern "C" void
commonCarTarget_CCanBaoJunWc_CarSet2(void*, unsigned char, unsigned char, unsigned char,
                                     unsigned char) __asm__("_ZN12CCanBaoJunWc7CarSet2Ehhhh");
extern "C" void
commonCarTarget_CCanToyotaTd_CanSet(void*, unsigned char,
                                    unsigned char) __asm__("_ZN12CCanToyotaTd6CanSetEhh");
extern "C" void
commonCarTarget_CCanJiMaiFl_CarSet2(void*, unsigned char, unsigned char,
                                    unsigned char) __asm__("_ZN11CCanJiMaiFl7CarSet2Ehhh");
extern "C" void
commonCarTarget_CCanBaoTengWc_CarSet(void*, unsigned char, unsigned char, unsigned char,
                                     unsigned char) __asm__("_ZN13CCanBaoTengWc6CarSetEhhhh");
extern "C" void
commonCarTarget_CCanFotonOd_CarSet2(void*, unsigned char,
                                    unsigned char) __asm__("_ZN11CCanFotonOd7CarSet2Ehh");
extern "C" void
commonCarTarget_CCanToyotaRdw_TouchCmd(void*, unsigned char, int,
                                       int) __asm__("_ZN13CCanToyotaRdw8TouchCmdEhii");
extern "C" void
commonCarTarget_CCanJnzq24VTS_AvmTouch(void*, int, int,
                                       int) __asm__("_ZN13CCanJnzq24VTS8AvmTouchEiii");
extern "C" void
commonCarTarget_CCanToyotaAlphaTy_TouchCmd(void*, int, int,
                                           int) __asm__("_ZN17CCanToyotaAlphaTy8TouchCmdEiii");
extern "C" void
commonCarTarget_CCanToyotaMrw_TouchCmd(void*, int, int,
                                       int) __asm__("_ZN13CCanToyotaMrw8TouchCmdEiii");
extern "C" void
commonCarTarget_CCanBaicEleOd_TouchCmd(void*, unsigned char, int,
                                       int) __asm__("_ZN13CCanBaicEleOd8TouchCmdEhii");
extern "C" void
commonCarTarget_CCanBMW_ZMYT_TouchCmd(void*, unsigned char, int,
                                      int) __asm__("_ZN12CCanBMW_ZMYT8TouchCmdEhii");
extern "C" void
commonCarTarget_CCanLexusH_ZMYT_TouchKey(void*, unsigned char,
                                         unsigned char) __asm__("_ZN15CCanLexusH_ZMYT8TouchKeyEhh");
extern "C" void commonCarTarget_CCanToyotaLandCruiserLz_AvmTouch(
    void*, unsigned char, unsigned char) __asm__("_ZN23CCanToyotaLandCruiserLz8AvmTouchEhh");
extern "C" void commonCarTarget_CCanNissanInfiniti2Lz_TouchCmd(
    void*, unsigned char, int, int) __asm__("_ZN21CCanNissanInfiniti2Lz8TouchCmdEhii");
extern "C" void
commonCarTarget_CCanLandRover2Lz_TouchCmd(void*, unsigned char, int,
                                          int) __asm__("_ZN16CCanLandRover2Lz8TouchCmdEhii");
extern "C" void
commonCarTarget_CCanJaguar2Lz_TouchCmd(void*, unsigned char, int,
                                       int) __asm__("_ZN13CCanJaguar2Lz8TouchCmdEhii");
extern "C" void
commonCarTarget_CCanToyotaTs_TouchCmd(void*, int, int,
                                      int) __asm__("_ZN12CCanToyotaTs8TouchCmdEiii");
extern "C" void commonCarTarget_CCanMitSubishiOutLanderWc_AvmTouch(
    void*, unsigned char, int, int) __asm__("_ZN25CCanMitSubishiOutLanderWc8AvmTouchEhii");
extern "C" void
commonCarTarget_CCanHyundaiWc_AvmTouch(void*, unsigned char, int,
                                       int) __asm__("_ZN13CCanHyundaiWc8AvmTouchEhii");
extern "C" void
commonCarTarget_CCanNissanWc_AvmTouch(void*, unsigned char, int,
                                      int) __asm__("_ZN12CCanNissanWc8AvmTouchEhii");
extern "C" void
commonCarTarget_CCanNissanTeanaLz_TouchCmd(void*, unsigned char, int,
                                           int) __asm__("_ZN17CCanNissanTeanaLz8TouchCmdEhii");
extern "C" void
commonCarTarget_CCanSubuarWc_TouchCmd(void*, unsigned char, int,
                                      int) __asm__("_ZN12CCanSubuarWc8TouchCmdEhii");
extern "C" void commonCarTarget_CCan_Zlzk_Yjy01_Ts_TouchCmd(void*, int, int, unsigned char) __asm__(
    "_ZN18CCan_Zlzk_Yjy01_Ts8TouchCmdEiih");
extern "C" void
commonCarTarget_CCanBaoTengWc_TouchCmd(void*, unsigned char, int,
                                       int) __asm__("_ZN13CCanBaoTengWc8TouchCmdEhii");
extern "C" void commonCarTarget_CCan_Beiben_BB94_Ts_TouchCmd(
    void*, int, int, unsigned char) __asm__("_ZN19CCan_Beiben_BB94_Ts8TouchCmdEiih");
// 0x10ffc8 (III)V
extern "C" void CanCmdCarSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz, jint arg0,
                             jint arg1, jint arg2) {
    uint8_t param1;
    uint8_t param2;
    uint8_t param3;

    param1 = (uint8_t)arg0;
    param2 = (uint8_t)arg1;
    param3 = (uint8_t)arg2;
    if (can59::abi::nativeCache(0x25b298)) {
        commonCarTarget_CCanJaguarLz_CarSet(can59::abi::nativeCache(0x25b298), param1, param2,
                                            param3);
        return;
    }
    if (can59::abi::nativeCache(0x25b29c)) {
        commonCarTarget_CCanSubuarLz_CarSet(can59::abi::nativeCache(0x25b29c), param1, param2);
        return;
    }
    if (can59::abi::nativeCache(0x25b2a0)) {
        commonCarTarget_CCanSkyWorthRzc_CarSet(can59::abi::nativeCache(0x25b2a0), param1, param2);
        return;
    }
    if (can59::abi::nativeCache(0x25b2a4)) {
        commonCarTarget_CCanBmwMiniOd_CarSet(can59::abi::nativeCache(0x25b2a4), param1, param2);
        return;
    }
    if (can59::abi::nativeCache(0x25af24)) {
        commonCarTarget_CCanCheryAiRuize_CarSet2(can59::abi::nativeCache(0x25af24), param1, param2);
        return;
    }
    if (can59::abi::nativeCache(0x25b2ac)) {
        commonCarTarget_CCanJaguar2Lz_CarSet(can59::abi::nativeCache(0x25b2ac), param1, param2);
        return;
    }
    if (can59::abi::nativeCache(0x25b2b0)) {
        commonCarTarget_CCanIvecoOs48vRzc_CarSet(can59::abi::nativeCache(0x25b2b0), param1);
        return;
    }
    if (can59::abi::nativeCache(0x25b2a8)) {
        commonCarTarget_CCanJiMaiFl_CarSet(can59::abi::nativeCache(0x25b2a8), param1, param2,
                                           param3);
        return;
    }
    if (can59::abi::nativeCache(0x25aef4)) {
        commonCarTarget_CCanFIAT_CarType(can59::abi::nativeCache(0x25aef4), param1);
        return;
    }
    if (can59::abi::nativeCache(0x25b2b8)) {
        commonCarTarget_CCan_SGMW_Fl_CarSet(can59::abi::nativeCache(0x25b2b8), param1, param2);
        return;
    }
    if (can59::abi::nativeCache(0x25b2c0)) {
        commonCarTarget_CCanToyotaPriusLz_TrafficCmd(can59::abi::nativeCache(0x25b2c0), param1,
                                                     param2);
        return;
    }
    if (can59::abi::nativeCache(0x25b1b8)) {
        commonCarTarget_CCanTaTaWc_CameraSet(can59::abi::nativeCache(0x25b1b8), param1, param2);
        return;
    }
    if (can59::abi::nativeCache(0x25aff4)) {
        commonCarTarget_CCanRenaulKoleos_CarSet(can59::abi::nativeCache(0x25aff4), arg0, arg1,
                                                arg2);
        return;
    }
    if (can59::abi::nativeCache(0x25b2cc)) {
        commonCarTarget_CCanLandRover_Rzc_CarSet(can59::abi::nativeCache(0x25b2cc), param1, param2);
        return;
    }
    if (can59::abi::nativeCache(0x25b2d0)) {
        commonCarTarget_CCanBzC200Lz_LangSet(can59::abi::nativeCache(0x25b2d0), param1);
        return;
    }
    if (can59::abi::nativeCache(0x25b2d4)) {
        commonCarTarget_CCanFordTransitOd_CarSet(can59::abi::nativeCache(0x25b2d4), param1, param2);
        return;
    }
    if (can59::abi::nativeCache(0x25b2dc)) {
        commonCarTarget_CCanJnzq24VTS_CarSet(can59::abi::nativeCache(0x25b2dc), arg0, arg1);
        return;
    }
    if (can59::abi::nativeCache(0x25b2e0)) {
        commonCarTarget_CCanBaicYuanbaoFl_CarSet(can59::abi::nativeCache(0x25b2e0), param1, param2);
        return;
    }
    if (can59::abi::nativeCache(0x25b2ec)) {
        commonCarTarget_CCanBenzSmart_CarSet(can59::abi::nativeCache(0x25b2ec), param1, param2);
        return;
    }
    if (can59::abi::nativeCache(0x25b2f0)) {
        commonCarTarget_CCanLandRoverFreelander_Lz_CarSet(can59::abi::nativeCache(0x25b2f0), param1,
                                                          param2);
        return;
    }
    if (can59::abi::nativeCache(0x25aefc)) {
        commonCarTarget_CCanMZD3_Axela_CarSet(can59::abi::nativeCache(0x25aefc), param1, param2,
                                              param3);
        return;
    }
    if (can59::abi::nativeCache(0x25b2f8)) {
        commonCarTarget_CCanAudi2Lz_CarSet(can59::abi::nativeCache(0x25b2f8), param1, param2);
        return;
    }
    if (can59::abi::nativeCache(0x25b2fc)) {
        commonCarTarget_CCanMaserati13_19Lz_CarSet(can59::abi::nativeCache(0x25b2fc), param1,
                                                   param2);
        return;
    }
    if (can59::abi::nativeCache(0x25b300)) {
        commonCarTarget_CCanMaserati04_12Lz_CarSet(can59::abi::nativeCache(0x25b300), param1,
                                                   param2);
        return;
    }
    if (can59::abi::nativeCache(0x25b304)) {
        commonCarTarget_CCanBenzVitoLz_CarSet(can59::abi::nativeCache(0x25b304), param1, param2);
        return;
    }
    if (can59::abi::nativeCache(0x25b2f4)) {
        commonCarTarget_CCanToyotaAlphaTy_CarSet(can59::abi::nativeCache(0x25b2f4), param1, param2,
                                                 param3);
        return;
    }
    if (can59::abi::nativeCache(0x25b310)) {
        commonCarTarget_CCanBenzSpinterMrw_ClockCmd(can59::abi::nativeCache(0x25b310), param1,
                                                    param2);
        return;
    }
    if (can59::abi::nativeCache(0x25b318)) {
        commonCarTarget_CCanBaicEleOd_CarSet2(can59::abi::nativeCache(0x25b318), param1, param2,
                                              param3);
        return;
    }
    if (can59::abi::nativeCache(0x25b320)) {
        commonCarTarget_CCanOpelOldXp_KeyCtl(can59::abi::nativeCache(0x25b320), param1, param2);
        return;
    }
    if (can59::abi::nativeCache(0x25b324)) {
        commonCarTarget_CCanSailSky32Ts_CarSet(can59::abi::nativeCache(0x25b324), param1, param2);
        return;
    }
    if (can59::abi::nativeCache(0x25b184)) {
        commonCarTarget_CCanFiatAllWc_CarSet2(can59::abi::nativeCache(0x25b184), param1, param2);
        return;
    }
    if (can59::abi::nativeCache(0x25b330)) {
        commonCarTarget_CCanToyotaLandCruiserLz_TrafficCmd(can59::abi::nativeCache(0x25b330),
                                                           param1, param2);
        return;
    }
    if (can59::abi::nativeCache(0x25b334)) {
        commonCarTarget_CCanJnzqStcTS_CarSet(can59::abi::nativeCache(0x25b334), param1, param2);
        return;
    }
    if (can59::abi::nativeCache(0x25b32c)) {
        commonCarTarget_CCanNissanBy_CarSet(can59::abi::nativeCache(0x25b32c), param1);
        return;
    }
    if (can59::abi::nativeCache(0x25b33c)) {
        commonCarTarget_CCanFordMustangLz_PanKeyCmd(can59::abi::nativeCache(0x25b33c), param1);
        return;
    }
    if (can59::abi::nativeCache(0x25b340)) {
        commonCarTarget_CCanBwmMiniLz_CarSet(can59::abi::nativeCache(0x25b340), param1, param2);
        return;
    }
    if (can59::abi::nativeCache(0x25b344)) {
        commonCarTarget_CCan_BaicQd_Fl_CarSet(can59::abi::nativeCache(0x25b344), param1, param2);
        return;
    }
    if (can59::abi::nativeCache(0x25b04c)) {
        commonCarTarget_CCanHondaWc_AirType(can59::abi::nativeCache(0x25b04c), param1, param2);
        return;
    }
    if (can59::abi::nativeCache(0x25b348)) {
        commonCarTarget_CCanAlfaRomeoLz_CarSet(can59::abi::nativeCache(0x25b348), param1, param2);
        return;
    }
    if (can59::abi::nativeCache(0x25b34c)) {
        commonCarTarget_CCanBaicYxX5Ts_CarSet(can59::abi::nativeCache(0x25b34c), param1, param2);
        return;
    }
    if (can59::abi::nativeCache(0x25b354)) {
        commonCarTarget_CCanVolkswagen_CarSet(can59::abi::nativeCache(0x25b354), param1, param2);
        return;
    }
    if (can59::abi::nativeCache(0x25afd8)) {
        commonCarTarget_CCanKrSeries_CarSet2(can59::abi::nativeCache(0x25afd8), param1, param2);
        return;
    }
    if (can59::abi::nativeCache(0x25b358)) {
        commonCarTarget_CCanNissanInfiniti2Lz_CarSet(can59::abi::nativeCache(0x25b358), param1,
                                                     param2, param3);
        return;
    }
    if (can59::abi::nativeCache(0x25b360)) {
        commonCarTarget_CCanLandRover2Lz_CarSet(can59::abi::nativeCache(0x25b360), param1, param2);
        return;
    }
    if (can59::abi::nativeCache(0x25b364)) {
        commonCarTarget_CCanToyotaTs_CarSet(can59::abi::nativeCache(0x25b364), param1, param2);
        return;
    }
    if (can59::abi::nativeCache(0x25b36c)) {
        commonCarTarget_CCanMahinddaRzc_CarSet(can59::abi::nativeCache(0x25b36c), param1, param2);
        return;
    }
    if (can59::abi::nativeCache(0x25b370)) {
        commonCarTarget_CCan_NewGoNow_Fl_CarSet(can59::abi::nativeCache(0x25b370), param1, param2);
        return;
    }
    if (can59::abi::nativeCache(0x25b378)) {
        commonCarTarget_CCanNissanTeanaLz_CarSet(can59::abi::nativeCache(0x25b378), param1, param2,
                                                 param3);
        return;
    }
    if (can59::abi::nativeCache(0x25b37c)) {
        commonCarTarget_CCanCayenneTd_CarSet(can59::abi::nativeCache(0x25b37c), param1, param2);
        return;
    }
    if (can59::abi::nativeCache(0x25af1c)) {
        commonCarTarget_CCanKadjar_RadarVol(can59::abi::nativeCache(0x25af1c), arg0, arg1);
        return;
    }
    if (can59::abi::nativeCache(0x25afe0)) {
        commonCarTarget_CCanPSARzc_MsjSet(can59::abi::nativeCache(0x25afe0), param1, param2);
        return;
    }
    if (can59::abi::nativeCache(0x25b388)) {
        commonCarTarget_CCanSubuarRzc_CarSet(can59::abi::nativeCache(0x25b388), param1, param2,
                                             param3);
        return;
    }
    if (can59::abi::nativeCache(0x25b040)) {
        commonCarTarget_CCanHyundaiWc_LangCmd(can59::abi::nativeCache(0x25b040), param1, param2);
        return;
    }
    if (can59::abi::nativeCache(0x25b394)) {
        commonCarTarget_CCanToyotaTd_DriveMdeo(can59::abi::nativeCache(0x25b394), param1, param2);
        return;
    }
    if (can59::abi::nativeCache(0x25b39c)) {
        commonCarTarget_CCanInfinitiRzc_CarSet(can59::abi::nativeCache(0x25b39c), param1, param2);
        return;
    }
    if (can59::abi::nativeCache(0x25b1d8)) {
        commonCarTarget_CCanHondaDARzc_FwdCmd(can59::abi::nativeCache(0x25b1d8), param1, param2);
        return;
    }
    if (can59::abi::nativeCache(0x25b3a0)) {
        commonCarTarget_CCan_Zlzk_Yjy01_Ts_CarSet(can59::abi::nativeCache(0x25b3a0), param1, param2,
                                                  param3);
        return;
    }
    if (can59::abi::nativeCache(0x25b3a8)) {
        commonCarTarget_CCanDffgSx5Xzc_CarSet(can59::abi::nativeCache(0x25b3a8), param1, param2);
        return;
    }
    if (can59::abi::nativeCache(0x25b3ac)) {
        commonCarTarget_CCanG2Ts_KeyCmd(can59::abi::nativeCache(0x25b3ac), param1, param2);
        return;
    }
    if (can59::abi::nativeCache(0x25b3b0)) {
        commonCarTarget_CCanNissanCimaLz_CarSet(can59::abi::nativeCache(0x25b3b0), param1, param2,
                                                param3);
        return;
    }
    if (can59::abi::nativeCache(0x25b3c0)) {
        commonCarTarget_CCanFotonOd_CarSet(can59::abi::nativeCache(0x25b3c0), param1, param2);
        return;
    }
    if (can59::abi::nativeCache(0x25b328)) {
        commonCarTarget_CCanPorscheMrw_CarSet2(can59::abi::nativeCache(0x25b328), param1, param2,
                                               param3);
        return;
    }
    return;
}
// 0x110464 (IIII)V
extern "C" void CanCmdCarSet4([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                              jint arg0, jint arg1, jint arg2, jint arg3) {
    uint8_t param1;
    uint8_t param2;
    uint8_t param3;

    param1 = (uint8_t)arg0;
    param2 = (uint8_t)arg1;
    param3 = (uint8_t)arg2;
    const uint8_t param4 = (uint8_t)arg3;
    if (can59::abi::nativeCache(0x25b030)) {
        commonCarTarget_CCanNissanWc_CarSet(can59::abi::nativeCache(0x25b030), param1, param2,
                                            param3, param4);
        return;
    }
    if (can59::abi::nativeCache(0x25b2a0)) {
        commonCarTarget_CCanSkyWorthRzc_ParkCmd(can59::abi::nativeCache(0x25b2a0), param1, param2);
        return;
    }
    if (can59::abi::nativeCache(0x25b2c0)) {
        commonCarTarget_CCanToyotaPriusLz_CarSet(can59::abi::nativeCache(0x25b2c0), param1, param2);
        return;
    }
    if (can59::abi::nativeCache(0x25b2cc)) {
        commonCarTarget_CCanLandRover_Rzc_AcCmd(can59::abi::nativeCache(0x25b2cc), param1, param2,
                                                param3, param4);
        return;
    }
    if (can59::abi::nativeCache(0x25af80)) {
        commonCarTarget_CCanSenova_CarSet(can59::abi::nativeCache(0x25af80), param1, param2, param3,
                                          param4);
        return;
    }
    if (can59::abi::nativeCache(0x25b2e0)) {
        commonCarTarget_CCanBaicYuanbaoFl_AirKey(can59::abi::nativeCache(0x25b2e0), param1, param2,
                                                 param3, param4);
        return;
    }
    if (can59::abi::nativeCache(0x25b2e4)) {
        commonCarTarget_CCanHondaAccord9Dj_AudioCmd(can59::abi::nativeCache(0x25b2e4), param1,
                                                    param2, param3, param4);
        return;
    }
    if (can59::abi::nativeCache(0x25b2f4)) {
        commonCarTarget_CCanToyotaAlphaTy_WindowCmd(can59::abi::nativeCache(0x25b2f4), param1,
                                                    param2);
        return;
    }
    if (can59::abi::nativeCache(0x25b310)) {
        commonCarTarget_CCanBenzSpinterMrw_LbCmd(can59::abi::nativeCache(0x25b310), param1, param2);
        return;
    }
    if (can59::abi::nativeCache(0x25b328)) {
        commonCarTarget_CCanPorscheMrw_CarSet(can59::abi::nativeCache(0x25b328), param1, param2,
                                              param3, param4);
        return;
    }
    if (can59::abi::nativeCache(0x25b32c)) {
        commonCarTarget_CCanNissanBy_CarSet2(can59::abi::nativeCache(0x25b32c), param1, param2);
        return;
    }
    if (can59::abi::nativeCache(0x25b33c)) {
        if (arg0) {
            commonCarTarget_CCanFordMustangLz_AutoParkCmd(can59::abi::nativeCache(0x25b33c), param2,
                                                          param3);
            return;
        }
        commonCarTarget_CCanFordMustangLz_ChairCmd(can59::abi::nativeCache(0x25b33c), param2,
                                                   param3);
        return;
    }
    if (can59::abi::nativeCache(0x25afd8)) {
        commonCarTarget_CCanKrSeries_CarSet3(can59::abi::nativeCache(0x25afd8), param1, param2,
                                             param3);
        return;
    }
    if (can59::abi::nativeCache(0x25b360)) {
        commonCarTarget_CCanLandRover2Lz_PankeyCmd(can59::abi::nativeCache(0x25b360), param1,
                                                   param2);
        return;
    }
    if (can59::abi::nativeCache(0x25b364)) {
        commonCarTarget_CCanToyotaTs_CarSet2(can59::abi::nativeCache(0x25b364), param1, param2);
        return;
    }
    if (can59::abi::nativeCache(0x25b064)) {
        commonCarTarget_CCanMzdWc_LangCmd(can59::abi::nativeCache(0x25b064), param1, param2);
        return;
    }
    if (can59::abi::nativeCache(0x25b384)) {
        commonCarTarget_CCanUazWc_CarSet(can59::abi::nativeCache(0x25b384), param1, param2, param3,
                                         param4);
        return;
    }
    if (can59::abi::nativeCache(0x25b09c)) {
        commonCarTarget_CCanBaoJunWc_CarSet2(can59::abi::nativeCache(0x25b09c), param1, param2,
                                             param3, param4);
        return;
    }
    if (can59::abi::nativeCache(0x25b394)) {
        commonCarTarget_CCanToyotaTd_CanSet(can59::abi::nativeCache(0x25b394), param1, param2);
        return;
    }
    if (can59::abi::nativeCache(0x25b2a8)) {
        commonCarTarget_CCanJiMaiFl_CarSet2(can59::abi::nativeCache(0x25b2a8), param1, param2,
                                            param3);
        return;
    }
    if (can59::abi::nativeCache(0x25b3b8)) {
        commonCarTarget_CCanBaoTengWc_CarSet(can59::abi::nativeCache(0x25b3b8), param1, param2,
                                             param3, param4);
        return;
    }
    if (can59::abi::nativeCache(0x25b3c0)) {
        commonCarTarget_CCanFotonOd_CarSet2(can59::abi::nativeCache(0x25b3c0), param1, param2);
        return;
    }
    return;
}
// 0x110eb0 (III)V
extern "C" void CanCmdCarTouchCmd([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                  jint arg0, jint arg1, jint arg2) {
    uint8_t param1;

    param1 = (uint8_t)arg0;
    if (can59::abi::nativeCache(0x25b2b4)) {
        commonCarTarget_CCanToyotaRdw_TouchCmd(can59::abi::nativeCache(0x25b2b4), param1, arg1,
                                               arg2);
        return;
    }
    if (can59::abi::nativeCache(0x25b2dc)) {
        commonCarTarget_CCanJnzq24VTS_AvmTouch(can59::abi::nativeCache(0x25b2dc), arg0, arg1, arg2);
        return;
    }
    if (can59::abi::nativeCache(0x25b2f4)) {
        commonCarTarget_CCanToyotaAlphaTy_TouchCmd(can59::abi::nativeCache(0x25b2f4), arg0, arg1,
                                                   arg2);
        return;
    }
    if (can59::abi::nativeCache(0x25b30c)) {
        commonCarTarget_CCanToyotaMrw_TouchCmd(can59::abi::nativeCache(0x25b30c), arg0, arg1, arg2);
        return;
    }
    if (can59::abi::nativeCache(0x25b318)) {
        commonCarTarget_CCanBaicEleOd_TouchCmd(can59::abi::nativeCache(0x25b318), param1, arg1,
                                               arg2);
        return;
    }
    if (can59::abi::nativeCache(0x25b088)) {
        commonCarTarget_CCanBMW_ZMYT_TouchCmd(can59::abi::nativeCache(0x25b088), param1, arg1,
                                              arg2);
        return;
    }
    if (can59::abi::nativeCache(0x25b1b0)) {
        commonCarTarget_CCanLexusH_ZMYT_TouchKey(can59::abi::nativeCache(0x25b1b0), param1,
                                                 (uint8_t)arg1);
        return;
    }
    if (can59::abi::nativeCache(0x25b330)) {
        commonCarTarget_CCanToyotaLandCruiserLz_AvmTouch(can59::abi::nativeCache(0x25b330), param1,
                                                         (uint8_t)arg1);
        return;
    }
    if (can59::abi::nativeCache(0x25b358)) {
        commonCarTarget_CCanNissanInfiniti2Lz_TouchCmd(can59::abi::nativeCache(0x25b358), param1,
                                                       arg1, arg2);
        return;
    }
    if (can59::abi::nativeCache(0x25b360)) {
        commonCarTarget_CCanLandRover2Lz_TouchCmd(can59::abi::nativeCache(0x25b360), param1, arg1,
                                                  arg2);
        return;
    }
    if (can59::abi::nativeCache(0x25b2ac)) {
        commonCarTarget_CCanJaguar2Lz_TouchCmd(can59::abi::nativeCache(0x25b2ac), param1, arg1,
                                               arg2);
        return;
    }
    if (can59::abi::nativeCache(0x25b364)) {
        commonCarTarget_CCanToyotaTs_TouchCmd(can59::abi::nativeCache(0x25b364), arg0, arg1, arg2);
        return;
    }
    if (can59::abi::nativeCache(0x25b28c)) {
        commonCarTarget_CCanMitSubishiOutLanderWc_AvmTouch(can59::abi::nativeCache(0x25b28c),
                                                           param1, arg1, arg2);
        return;
    }
    if (can59::abi::nativeCache(0x25b040)) {
        commonCarTarget_CCanHyundaiWc_AvmTouch(can59::abi::nativeCache(0x25b040), param1, arg1,
                                               arg2);
        return;
    }
    if (can59::abi::nativeCache(0x25b030)) {
        commonCarTarget_CCanNissanWc_AvmTouch(can59::abi::nativeCache(0x25b030), param1, arg1,
                                              arg2);
        return;
    }
    if (can59::abi::nativeCache(0x25b378)) {
        commonCarTarget_CCanNissanTeanaLz_TouchCmd(can59::abi::nativeCache(0x25b378), param1, arg1,
                                                   arg2);
        return;
    }
    if (can59::abi::nativeCache(0x25b380)) {
        commonCarTarget_CCanSubuarWc_TouchCmd(can59::abi::nativeCache(0x25b380), param1, arg1,
                                              arg2);
        return;
    }
    if (can59::abi::nativeCache(0x25b3a0)) {
        commonCarTarget_CCan_Zlzk_Yjy01_Ts_TouchCmd(can59::abi::nativeCache(0x25b3a0), arg0, arg1,
                                                    (uint8_t)arg2);
        return;
    }
    if (can59::abi::nativeCache(0x25b3b8)) {
        commonCarTarget_CCanBaoTengWc_TouchCmd(can59::abi::nativeCache(0x25b3b8), param1, arg1,
                                               arg2);
        return;
    }
    if (can59::abi::nativeCache(0x25b3bc)) {
        commonCarTarget_CCan_Beiben_BB94_Ts_TouchCmd(can59::abi::nativeCache(0x25b3bc), arg0, arg1,
                                                     (uint8_t)arg2);
        return;
    }
    return;
}
