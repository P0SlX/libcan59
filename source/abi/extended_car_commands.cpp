#include "can59/abi/ExtendedCarCommands.hpp"
#include "can59/abi/JniGetters.hpp"
static_assert(sizeof(void*) == 4);
extern "C" void
extendedCarTarget_CCanGeelyBoyOd_AcSet(void*, unsigned char, unsigned char, unsigned char,
                                       unsigned char, unsigned char,
                                       unsigned char) __asm__("_ZN14CCanGeelyBoyOd5AcSetEhhhhhh");
extern "C" void
extendedCarTarget_CCanBaicEleOd_AirKey(void*, unsigned char, unsigned char, unsigned char,
                                       unsigned char,
                                       unsigned char) __asm__("_ZN13CCanBaicEleOd6AirKeyEhhhhh");
extern "C" void
extendedCarTarget_CCanSubuarRzc_AirKey(void*, unsigned char, unsigned char, unsigned char,
                                       unsigned char, unsigned char,
                                       unsigned char) __asm__("_ZN13CCanSubuarRzc6AirKeyEhhhhhh");
extern "C" void
extendedCarTarget_CCanShacManRzc_AirKey(void*, unsigned char, unsigned char, unsigned char,
                                        unsigned char,
                                        unsigned char) __asm__("_ZN14CCanShacManRzc6AirKeyEhhhhh");
extern "C" void extendedCarTarget_CCanInfinitiRzc_AirKey(
    void*, unsigned char, unsigned char, unsigned char, unsigned char,
    unsigned char) __asm__("_ZN15CCanInfinitiRzc6AirKeyEhhhhh");
extern "C" void extendedCarTarget_CCanBmwMiniOd_SystemSet(
    void*, unsigned char, unsigned char, unsigned char, unsigned char,
    unsigned char) __asm__("_ZN13CCanBmwMiniOd9SystemSetEhhhhh");
extern "C" void
extendedCarTarget_CCanFiatDj_CarSet(void*, unsigned char, unsigned char, unsigned char,
                                    unsigned char,
                                    unsigned char) __asm__("_ZN10CCanFiatDj6CarSetEhhhhh");
extern "C" void extendedCarTarget_CCanToyotaPriusLz_SpeedCmd(void*, unsigned char) __asm__(
    "_ZN17CCanToyotaPriusLz8SpeedCmdEh");
extern "C" void extendedCarTarget_CCanToyotaPriusLz_RpmCmd(void*, unsigned char) __asm__(
    "_ZN17CCanToyotaPriusLz6RpmCmdEh");
extern "C" void
extendedCarTarget_CCanKrSeries_BlanceSet(void*, unsigned char,
                                         unsigned char) __asm__("_ZN12CCanKrSeries9BlanceSetEhh");
extern "C" void
extendedCarTarget_CCanNissanBy_CarSet3(void*, unsigned char,
                                       unsigned char) __asm__("_ZN12CCanNissanBy7CarSet3Ehh");
extern "C" void extendedCarTarget_CCanFordMustangLz_PassWordCmd(
    void*, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char,
    unsigned char) __asm__("_ZN17CCanFordMustangLz11PassWordCmdEhhhhhh");
extern "C" void
extendedCarTarget_CCanBwmMiniLz_CarSet6(void*, unsigned char, unsigned char, unsigned char,
                                        unsigned char, unsigned char,
                                        unsigned char) __asm__("_ZN13CCanBwmMiniLz7CarSet6Ehhhhhh");
extern "C" void
extendedCarTarget_CCanKrSeries_EqSet(void*, unsigned char, unsigned char,
                                     unsigned char) __asm__("_ZN12CCanKrSeries5EqSetEhhh");
extern "C" void
extendedCarTarget_CCanNissanBy_CameraSet(void*,
                                         unsigned char) __asm__("_ZN12CCanNissanBy9CameraSetEh");
extern "C" void extendedCarTarget_CCan_Shudu_8686_Ts_CarSet(
    void*, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char,
    unsigned char, unsigned char,
    unsigned char) __asm__("_ZN18CCan_Shudu_8686_Ts6CarSetEhhhhhhhhh");
extern "C" void
extendedCarTarget_CCanJaguarLz_TimeSet(void*, unsigned char, unsigned char, unsigned char,
                                       unsigned char, unsigned char,
                                       unsigned char) __asm__("_ZN12CCanJaguarLz7TimeSetEhhhhhh");
extern "C" void
extendedCarTarget_CCanLexushLz_TimeSet(void*, unsigned char, unsigned char, unsigned char,
                                       unsigned char, unsigned char,
                                       unsigned char) __asm__("_ZN12CCanLexushLz7TimeSetEhhhhhh");
extern "C" void extendedCarTarget_CCanSkyWorthRzc_TimeSet(
    void*, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char,
    unsigned char) __asm__("_ZN15CCanSkyWorthRzc7TimeSetEhhhhhhh");
extern "C" void
extendedCarTarget_CCanBmwMiniOd_TimeSet(void*, unsigned char, unsigned char, unsigned char,
                                        unsigned char,
                                        unsigned char) __asm__("_ZN13CCanBmwMiniOd7TimeSetEhhhhh");
extern "C" void
extendedCarTarget_CCanJaguar2Lz_TimeSet(void*, unsigned char, unsigned char, unsigned char,
                                        unsigned char, unsigned char,
                                        unsigned char) __asm__("_ZN13CCanJaguar2Lz7TimeSetEhhhhhh");
extern "C" void
extendedCarTarget_CCanBzC200Lz_TimeSet(void*, unsigned char, unsigned char, unsigned char,
                                       unsigned char, unsigned char,
                                       unsigned char) __asm__("_ZN12CCanBzC200Lz7TimeSetEhhhhhh");
extern "C" void
extendedCarTarget_CCanSenova_TimeSet(void*, unsigned char, unsigned char, unsigned char,
                                     unsigned char, unsigned char, unsigned char,
                                     unsigned char) __asm__("_ZN10CCanSenova7TimeSetEhhhhhhh");
extern "C" void
extendedCarTarget_CCanBenzSmart_TimeSet(void*, unsigned char, unsigned char, unsigned char,
                                        unsigned char, unsigned char,
                                        unsigned char) __asm__("_ZN13CCanBenzSmart7TimeSetEhhhhhh");
extern "C" void extendedCarTarget_CCanLandRoverFreelander_Lz_TimeSet(
    void*, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char,
    unsigned char) __asm__("_ZN26CCanLandRoverFreelander_Lz7TimeSetEhhhhhh");
extern "C" void
extendedCarTarget_CCanAudi2Lz_TimeSet(void*, unsigned char, unsigned char, unsigned char,
                                      unsigned char, unsigned char,
                                      unsigned char) __asm__("_ZN11CCanAudi2Lz7TimeSetEhhhhhh");
extern "C" void extendedCarTarget_CCanMaserati13_19Lz_TimeSet(
    void*, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char,
    unsigned char) __asm__("_ZN19CCanMaserati13_19Lz7TimeSetEhhhhhh");
extern "C" void extendedCarTarget_CCanBenzVitoLz_TimeSet(
    void*, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char,
    unsigned char) __asm__("_ZN14CCanBenzVitoLz7TimeSetEhhhhhh");
extern "C" void
extendedCarTarget_CCanCayenneTd_TimeSet(void*, unsigned char, unsigned char, unsigned char,
                                        unsigned char, unsigned char,
                                        unsigned char) __asm__("_ZN13CCanCayenneTd7TimeSetEhhhhhh");
extern "C" void
extendedCarTarget_CCanJaguar2Lz_AmpSet(void*, unsigned char, unsigned char, unsigned char,
                                       unsigned char, unsigned char, unsigned char,
                                       unsigned char) __asm__("_ZN13CCanJaguar2Lz6AmpSetEhhhhhhh");
extern "C" void extendedCarTarget_CCanMaserati13_19Lz_AmpSet(
    void*, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char, unsigned char,
    unsigned char) __asm__("_ZN19CCanMaserati13_19Lz6AmpSetEhhhhhhh");
extern "C" void
extendedCarTarget_CCanKrSeries_VolSet(void*, unsigned char) __asm__("_ZN12CCanKrSeries6VolSetEh");
extern "C" void extendedCarTarget_CCanRenaul_AmpSet(void*, int,
                                                    int) __asm__("_ZN10CCanRenaul6AmpSetEii");
extern "C" void
extendedCarTarget_CCanGM_Rzc_AmpCmd(void*, unsigned char,
                                    unsigned char) __asm__("_ZN10CCanGM_Rzc6AmpCmdEhh");
extern "C" void extendedCarTarget_CCanNissanTeanaLz_AmpSet(
    void*, unsigned char, unsigned char) __asm__("_ZN17CCanNissanTeanaLz6AmpSetEhh");
extern "C" void
extendedCarTarget_CCanSubuarRzc_AmpCmd(void*, unsigned char,
                                       unsigned char) __asm__("_ZN13CCanSubuarRzc6AmpCmdEhh");
extern "C" void
extendedCarTarget_CCanNissanCimaLz_AmpSet(void*, unsigned char,
                                          unsigned char) __asm__("_ZN16CCanNissanCimaLz6AmpSetEhh");
extern "C" void
extendedCarTarget_CCanAudi_ZMYT_TouchCmd(void*, unsigned char, unsigned char, int,
                                         int) __asm__("_ZN13CCanAudi_ZMYT8TouchCmdEhhii");
// 0x10ff20
extern "C" void CanCmdAirSet6([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                              [[maybe_unused]] jint arg0, [[maybe_unused]] jint arg1,
                              [[maybe_unused]] jint arg2, [[maybe_unused]] jint arg3,
                              [[maybe_unused]] jint arg4, [[maybe_unused]] jint arg5) {
    if (auto* self = can59::abi::nativeCache(0x25b314)) {
        extendedCarTarget_CCanGeelyBoyOd_AcSet(
            self, static_cast<unsigned char>(arg0), static_cast<unsigned char>(arg1),
            static_cast<unsigned char>(arg2), static_cast<unsigned char>(arg3),
            static_cast<unsigned char>(arg4), static_cast<unsigned char>(arg5));
        return;
    }
    if (auto* self = can59::abi::nativeCache(0x25b318)) {
        extendedCarTarget_CCanBaicEleOd_AirKey(
            self, static_cast<unsigned char>(arg0), static_cast<unsigned char>(arg1),
            static_cast<unsigned char>(arg2), static_cast<unsigned char>(arg3),
            static_cast<unsigned char>(arg4));
        return;
    }
    if (auto* self = can59::abi::nativeCache(0x25b388)) {
        extendedCarTarget_CCanSubuarRzc_AirKey(
            self, static_cast<unsigned char>(arg0), static_cast<unsigned char>(arg1),
            static_cast<unsigned char>(arg2), static_cast<unsigned char>(arg3),
            static_cast<unsigned char>(arg4), static_cast<unsigned char>(arg5));
        return;
    }
    if (auto* self = can59::abi::nativeCache(0x25b398)) {
        extendedCarTarget_CCanShacManRzc_AirKey(
            self, static_cast<unsigned char>(arg0), static_cast<unsigned char>(arg1),
            static_cast<unsigned char>(arg2), static_cast<unsigned char>(arg3),
            static_cast<unsigned char>(arg4));
        return;
    }
    if (auto* self = can59::abi::nativeCache(0x25b39c)) {
        extendedCarTarget_CCanInfinitiRzc_AirKey(
            self, static_cast<unsigned char>(arg0), static_cast<unsigned char>(arg1),
            static_cast<unsigned char>(arg2), static_cast<unsigned char>(arg3),
            static_cast<unsigned char>(arg4));
        return;
    }
}
// 0x110658
extern "C" void CanCmdCarSet5([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                              [[maybe_unused]] jint arg0, [[maybe_unused]] jint arg1,
                              [[maybe_unused]] jint arg2, [[maybe_unused]] jint arg3,
                              [[maybe_unused]] jint arg4) {
    if (auto* self = can59::abi::nativeCache(0x25b2a4)) {
        extendedCarTarget_CCanBmwMiniOd_SystemSet(
            self, static_cast<unsigned char>(arg0), static_cast<unsigned char>(arg1),
            static_cast<unsigned char>(arg2), static_cast<unsigned char>(arg3),
            static_cast<unsigned char>(arg4));
        return;
    }
    if (auto* self = can59::abi::nativeCache(0x25b2bc)) {
        extendedCarTarget_CCanFiatDj_CarSet(
            self, static_cast<unsigned char>(arg0), static_cast<unsigned char>(arg1),
            static_cast<unsigned char>(arg2), static_cast<unsigned char>(arg3),
            static_cast<unsigned char>(arg4));
        return;
    }
    if (auto* self = can59::abi::nativeCache(0x25b2c0)) {
        if (arg4 == 0)
            extendedCarTarget_CCanToyotaPriusLz_SpeedCmd(self, static_cast<unsigned char>(arg0));
        else
            extendedCarTarget_CCanToyotaPriusLz_RpmCmd(self, static_cast<unsigned char>(arg0));
        return;
    }
    if (auto* self = can59::abi::nativeCache(0x25afd8)) {
        extendedCarTarget_CCanKrSeries_BlanceSet(self, static_cast<unsigned char>(arg0),
                                                 static_cast<unsigned char>(arg1));
        return;
    }
    if (auto* self = can59::abi::nativeCache(0x25b32c)) {
        extendedCarTarget_CCanNissanBy_CarSet3(self, static_cast<unsigned char>(arg0),
                                               static_cast<unsigned char>(arg1));
        return;
    }
}
// 0x1106e0
extern "C" void CanCmdCarSet6([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                              [[maybe_unused]] jint arg0, [[maybe_unused]] jint arg1,
                              [[maybe_unused]] jint arg2, [[maybe_unused]] jint arg3,
                              [[maybe_unused]] jint arg4, [[maybe_unused]] jint arg5) {
    if (auto* self = can59::abi::nativeCache(0x25b33c)) {
        extendedCarTarget_CCanFordMustangLz_PassWordCmd(
            self, static_cast<unsigned char>(arg0), static_cast<unsigned char>(arg1),
            static_cast<unsigned char>(arg2), static_cast<unsigned char>(arg3),
            static_cast<unsigned char>(arg4), static_cast<unsigned char>(arg5));
        return;
    }
    if (auto* self = can59::abi::nativeCache(0x25b340)) {
        extendedCarTarget_CCanBwmMiniLz_CarSet6(
            self, static_cast<unsigned char>(arg0), static_cast<unsigned char>(arg1),
            static_cast<unsigned char>(arg2), static_cast<unsigned char>(arg3),
            static_cast<unsigned char>(arg4), static_cast<unsigned char>(arg5));
        return;
    }
    if (auto* self = can59::abi::nativeCache(0x25afd8)) {
        extendedCarTarget_CCanKrSeries_EqSet(self, static_cast<unsigned char>(arg0),
                                             static_cast<unsigned char>(arg1),
                                             static_cast<unsigned char>(arg2));
        return;
    }
    if (auto* self = can59::abi::nativeCache(0x25b32c)) {
        extendedCarTarget_CCanNissanBy_CameraSet(self, static_cast<unsigned char>(arg0));
        return;
    }
}
// 0x110758
extern "C" void CanCmdCarSet9([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                              [[maybe_unused]] jint arg0, [[maybe_unused]] jint arg1,
                              [[maybe_unused]] jint arg2, [[maybe_unused]] jint arg3,
                              [[maybe_unused]] jint arg4, [[maybe_unused]] jint arg5,
                              [[maybe_unused]] jint arg6, [[maybe_unused]] jint arg7,
                              [[maybe_unused]] jint arg8) {
    if (auto* self = can59::abi::nativeCache(0x25b3c4)) {
        extendedCarTarget_CCan_Shudu_8686_Ts_CarSet(
            self, static_cast<unsigned char>(arg0), static_cast<unsigned char>(arg1),
            static_cast<unsigned char>(arg2), static_cast<unsigned char>(arg3),
            static_cast<unsigned char>(arg4), static_cast<unsigned char>(arg5),
            static_cast<unsigned char>(arg6), static_cast<unsigned char>(arg7),
            static_cast<unsigned char>(arg8));
        return;
    }
}
// 0x110bb8
extern "C" void CanCmdTimeSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                              [[maybe_unused]] jint arg0, [[maybe_unused]] jint arg1,
                              [[maybe_unused]] jint arg2, [[maybe_unused]] jint arg3,
                              [[maybe_unused]] jint arg4, [[maybe_unused]] jint arg5,
                              [[maybe_unused]] jint arg6) {
    if (auto* self = can59::abi::nativeCache(0x25b298)) {
        extendedCarTarget_CCanJaguarLz_TimeSet(
            self, static_cast<unsigned char>(arg0), static_cast<unsigned char>(arg1),
            static_cast<unsigned char>(arg2), static_cast<unsigned char>(arg3),
            static_cast<unsigned char>(arg4), static_cast<unsigned char>(arg5));
        return;
    }
    if (auto* self = can59::abi::nativeCache(0x25b254)) {
        extendedCarTarget_CCanLexushLz_TimeSet(
            self, static_cast<unsigned char>(arg0), static_cast<unsigned char>(arg1),
            static_cast<unsigned char>(arg2), static_cast<unsigned char>(arg3),
            static_cast<unsigned char>(arg4), static_cast<unsigned char>(arg5));
        return;
    }
    if (auto* self = can59::abi::nativeCache(0x25b2a0)) {
        extendedCarTarget_CCanSkyWorthRzc_TimeSet(
            self, static_cast<unsigned char>(arg0), static_cast<unsigned char>(arg1),
            static_cast<unsigned char>(arg2), static_cast<unsigned char>(arg3),
            static_cast<unsigned char>(arg4), static_cast<unsigned char>(arg5),
            static_cast<unsigned char>(arg6));
        return;
    }
    if (auto* self = can59::abi::nativeCache(0x25b2a4)) {
        extendedCarTarget_CCanBmwMiniOd_TimeSet(
            self, static_cast<unsigned char>(arg0), static_cast<unsigned char>(arg1),
            static_cast<unsigned char>(arg2), static_cast<unsigned char>(arg3),
            static_cast<unsigned char>(arg4));
        return;
    }
    if (auto* self = can59::abi::nativeCache(0x25b2ac)) {
        extendedCarTarget_CCanJaguar2Lz_TimeSet(
            self, static_cast<unsigned char>(arg0), static_cast<unsigned char>(arg1),
            static_cast<unsigned char>(arg2), static_cast<unsigned char>(arg3),
            static_cast<unsigned char>(arg4), static_cast<unsigned char>(arg5));
        return;
    }
    if (auto* self = can59::abi::nativeCache(0x25b2d0)) {
        extendedCarTarget_CCanBzC200Lz_TimeSet(
            self, static_cast<unsigned char>(arg0), static_cast<unsigned char>(arg1),
            static_cast<unsigned char>(arg2), static_cast<unsigned char>(arg3),
            static_cast<unsigned char>(arg4), static_cast<unsigned char>(arg5));
        return;
    }
    if (auto* self = can59::abi::nativeCache(0x25af80)) {
        extendedCarTarget_CCanSenova_TimeSet(
            self, static_cast<unsigned char>(arg0), static_cast<unsigned char>(arg1),
            static_cast<unsigned char>(arg2), static_cast<unsigned char>(arg3),
            static_cast<unsigned char>(arg4), static_cast<unsigned char>(arg5),
            static_cast<unsigned char>(arg6));
        return;
    }
    if (auto* self = can59::abi::nativeCache(0x25b2ec)) {
        extendedCarTarget_CCanBenzSmart_TimeSet(
            self, static_cast<unsigned char>(arg0), static_cast<unsigned char>(arg1),
            static_cast<unsigned char>(arg2), static_cast<unsigned char>(arg3),
            static_cast<unsigned char>(arg4), static_cast<unsigned char>(arg5));
        return;
    }
    if (auto* self = can59::abi::nativeCache(0x25b2f0)) {
        extendedCarTarget_CCanLandRoverFreelander_Lz_TimeSet(
            self, static_cast<unsigned char>(arg0), static_cast<unsigned char>(arg1),
            static_cast<unsigned char>(arg2), static_cast<unsigned char>(arg3),
            static_cast<unsigned char>(arg4), static_cast<unsigned char>(arg5));
        return;
    }
    if (auto* self = can59::abi::nativeCache(0x25b2f8)) {
        extendedCarTarget_CCanAudi2Lz_TimeSet(
            self, static_cast<unsigned char>(arg0), static_cast<unsigned char>(arg1),
            static_cast<unsigned char>(arg2), static_cast<unsigned char>(arg3),
            static_cast<unsigned char>(arg4), static_cast<unsigned char>(arg5));
        return;
    }
    if (auto* self = can59::abi::nativeCache(0x25b2fc)) {
        extendedCarTarget_CCanMaserati13_19Lz_TimeSet(
            self, static_cast<unsigned char>(arg0), static_cast<unsigned char>(arg1),
            static_cast<unsigned char>(arg2), static_cast<unsigned char>(arg3),
            static_cast<unsigned char>(arg4), static_cast<unsigned char>(arg5));
        return;
    }
    if (auto* self = can59::abi::nativeCache(0x25b304)) {
        extendedCarTarget_CCanBenzVitoLz_TimeSet(
            self, static_cast<unsigned char>(arg0), static_cast<unsigned char>(arg1),
            static_cast<unsigned char>(arg2), static_cast<unsigned char>(arg3),
            static_cast<unsigned char>(arg4), static_cast<unsigned char>(arg5));
        return;
    }
    if (auto* self = can59::abi::nativeCache(0x25b37c)) {
        extendedCarTarget_CCanCayenneTd_TimeSet(
            self, static_cast<unsigned char>(arg0), static_cast<unsigned char>(arg1),
            static_cast<unsigned char>(arg2), static_cast<unsigned char>(arg3),
            static_cast<unsigned char>(arg4), static_cast<unsigned char>(arg5));
        return;
    }
}
// 0x110de4
extern "C" void CanCmdAmpSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                             [[maybe_unused]] jint arg0, [[maybe_unused]] jint arg1,
                             [[maybe_unused]] jint arg2, [[maybe_unused]] jint arg3,
                             [[maybe_unused]] jint arg4, [[maybe_unused]] jint arg5,
                             [[maybe_unused]] jint arg6) {
    if (auto* self = can59::abi::nativeCache(0x25b2ac)) {
        extendedCarTarget_CCanJaguar2Lz_AmpSet(
            self, static_cast<unsigned char>(arg0), static_cast<unsigned char>(arg1),
            static_cast<unsigned char>(arg2), static_cast<unsigned char>(arg3),
            static_cast<unsigned char>(arg4), static_cast<unsigned char>(arg5),
            static_cast<unsigned char>(arg6));
        return;
    }
    if (auto* self = can59::abi::nativeCache(0x25b2fc)) {
        extendedCarTarget_CCanMaserati13_19Lz_AmpSet(
            self, static_cast<unsigned char>(arg0), static_cast<unsigned char>(arg1),
            static_cast<unsigned char>(arg2), static_cast<unsigned char>(arg3),
            static_cast<unsigned char>(arg4), static_cast<unsigned char>(arg5),
            static_cast<unsigned char>(arg6));
        return;
    }
    if (auto* self = can59::abi::nativeCache(0x25afd8)) {
        extendedCarTarget_CCanKrSeries_VolSet(self, static_cast<unsigned char>(arg0));
        return;
    }
    if (auto* self = can59::abi::nativeCache(0x25afc4)) {
        extendedCarTarget_CCanRenaul_AmpSet(self, static_cast<int>(arg0), static_cast<int>(arg1));
        return;
    }
    if (auto* self = can59::abi::nativeCache(0x25b0ec)) {
        extendedCarTarget_CCanGM_Rzc_AmpCmd(self, static_cast<unsigned char>(arg0),
                                            static_cast<unsigned char>(arg1));
        return;
    }
    if (auto* self = can59::abi::nativeCache(0x25b378)) {
        extendedCarTarget_CCanNissanTeanaLz_AmpSet(self, static_cast<unsigned char>(arg0),
                                                   static_cast<unsigned char>(arg1));
        return;
    }
    if (auto* self = can59::abi::nativeCache(0x25b388)) {
        extendedCarTarget_CCanSubuarRzc_AmpCmd(self, static_cast<unsigned char>(arg0),
                                               static_cast<unsigned char>(arg1));
        return;
    }
    if (auto* self = can59::abi::nativeCache(0x25b3b0)) {
        extendedCarTarget_CCanNissanCimaLz_AmpSet(self, static_cast<unsigned char>(arg0),
                                                  static_cast<unsigned char>(arg1));
        return;
    }
}
// 0x111008
extern "C" void CanCmdCarTouchCmd4([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                   [[maybe_unused]] jint arg0, [[maybe_unused]] jint arg1,
                                   [[maybe_unused]] jint arg2, [[maybe_unused]] jint arg3) {
    if (auto* self = can59::abi::nativeCache(0x25b03c)) {
        extendedCarTarget_CCanAudi_ZMYT_TouchCmd(self, static_cast<unsigned char>(arg0),
                                                 static_cast<unsigned char>(arg1),
                                                 static_cast<int>(arg2), static_cast<int>(arg3));
        return;
    }
}
