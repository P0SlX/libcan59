// Reconstructed from JNI registration and original Thumb stack/call layout.
#include "can59/abi/PsaSourceJni.hpp"
#include "can59/abi/PsaSourceProfile.hpp"
#include "can59/abi/JniGetters.hpp"
static_assert(sizeof(void*) == 4 && sizeof(jint) == 4);
// 0x107d94 ()V
extern "C" void PsaSrcRzcUsbEnter([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz) {
    if (void* self = can59::abi::nativeCache(0x25b1c8))
        psaSourceProfile_CCanPsaScrRzc_UsbEnter(self);
}
// 0x107da8 ()V
extern "C" void PsaSrcRzcUsbExit([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz) {
    if (void* self = can59::abi::nativeCache(0x25b1c8))
        psaSourceProfile_CCanPsaScrRzc_UsbExit(self);
}
// 0x107dbc (IIIIII)V
extern "C" void PsaSrcRzcArmCtrl([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                 jint arg0, jint arg1, jint arg2, jint arg3, jint arg4, jint arg5) {
    if (void* self = can59::abi::nativeCache(0x25b1c8))
        psaSourceProfile_CCanPsaScrRzc_ArmCtrl(self, uint8_t(arg0), uint8_t(arg1), uint8_t(arg2),
                                               uint8_t(arg3), uint8_t(arg4), uint8_t(arg5));
}
