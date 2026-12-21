// Ford Wc JNI commands reconstructed from typed Kuna and ARM instructions.
#include "can59/abi/FordWcCommands.hpp"
#include "can59/abi/JniGetters.hpp"
#include "can59/abi/CarSettings.hpp"
#include "can59/abi/FordWcProfile.hpp"
static_assert(sizeof(void*) == 4);
// 0xf3380; preserve arg2 loaded before the caller stack slot is reused for arg3.
extern "C" void FordWcCarSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz, jint arg0,
                             jint arg1, jint arg2, jint arg3) {
    if (void* self = can59::abi::nativeCache(0x25b050)) {
        car_settings_CCanFordWc_CarSet(
            self, static_cast<unsigned char>(arg0), static_cast<unsigned char>(arg1),
            static_cast<unsigned char>(arg2), static_cast<unsigned char>(arg3));
    }
}
// 0xf33c0; preserve arg2 loaded before the caller stack slot is reused for arg3.
extern "C" void FordWcCarRadioCmd([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                  jint arg0, jint arg1, jint arg2, jint arg3) {
    if (void* self = can59::abi::nativeCache(0x25b050)) {
        fordWcProfile_CCanFordWc_RadioCmd(
            self, static_cast<unsigned char>(arg0), static_cast<unsigned char>(arg1),
            static_cast<unsigned char>(arg2), static_cast<unsigned char>(arg3));
    }
}
// 0xf86a8; preserve arg2 loaded before the caller stack slot is reused for arg3.
extern "C" void FordWcMondeo2013CarSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                       jint arg0, jint arg1, jint arg2, jint arg3) {
    if (void* self = can59::abi::nativeCache(0x25b0b8)) {
        car_settings_CCanFordMondeo2013Wc_CarSet(
            self, static_cast<unsigned char>(arg0), static_cast<unsigned char>(arg1),
            static_cast<unsigned char>(arg2), static_cast<unsigned char>(arg3));
    }
}
