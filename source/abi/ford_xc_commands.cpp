// Ford Xc JNI command routes; argument order checked against ARM stack loads.
#include "can59/abi/FordXcCommands.hpp"
#include "can59/abi/JniGetters.hpp"
#include "can59/abi/NativeCommands.hpp"
static_assert(sizeof(void*) == 4);
// 0x10cc18; Ford Xc takes priority over Lincoln Od.
extern "C" void FordXcAmpCmd([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz, jint arg0,
                             jint arg1, jint arg2, jint arg3, jint arg4, jint arg5, jint arg6) {
    if (void* self = can59::abi::nativeCache(0x25b248)) {
        native_command_CCanFordXc_AmpCmd(
            reinterpret_cast<uintptr_t>(self), static_cast<unsigned char>(arg0),
            static_cast<unsigned char>(arg1), static_cast<unsigned char>(arg2),
            static_cast<unsigned char>(arg3), static_cast<unsigned char>(arg4),
            static_cast<unsigned char>(arg5), static_cast<unsigned char>(arg6));
    } else if (void* self = can59::abi::nativeCache(0x25b31c)) {
        native_command_CCanLincolnOd_AmpCmd(
            reinterpret_cast<uintptr_t>(self), static_cast<unsigned char>(arg0),
            static_cast<unsigned char>(arg1), static_cast<unsigned char>(arg2),
            static_cast<unsigned char>(arg3), static_cast<unsigned char>(arg4),
            static_cast<unsigned char>(arg5), static_cast<unsigned char>(arg6));
    }
}
// 0x10cd6c; Ford Xc takes priority over Lincoln Od.
extern "C" void FordXcMimaCmd([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                              jint arg0, jint arg1, jint arg2, jint arg3, jint arg4, jint arg5) {
    if (void* self = can59::abi::nativeCache(0x25b248)) {
        native_command_CCanFordXc_MimaCmd(
            reinterpret_cast<uintptr_t>(self), static_cast<unsigned char>(arg0),
            static_cast<unsigned char>(arg1), static_cast<unsigned char>(arg2),
            static_cast<unsigned char>(arg3), static_cast<unsigned char>(arg4),
            static_cast<unsigned char>(arg5));
    } else if (void* self = can59::abi::nativeCache(0x25b31c)) {
        native_command_CCanLincolnOd_MimaCmd(
            reinterpret_cast<uintptr_t>(self), static_cast<unsigned char>(arg0),
            static_cast<unsigned char>(arg1), static_cast<unsigned char>(arg2),
            static_cast<unsigned char>(arg3), static_cast<unsigned char>(arg4),
            static_cast<unsigned char>(arg5));
    }
}
