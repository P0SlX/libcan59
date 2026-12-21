// Reconstructed from JNI registration and original Thumb stack/call layout.
#include "can59/abi/GmRzcJni.hpp"
#include "can59/abi/NativeCommands.hpp"
#include "can59/abi/JniGetters.hpp"
static_assert(sizeof(void*) == 4 && sizeof(jint) == 4);
// 0xfbf68 (IIIIII)V
extern "C" void GmRzcCameraCmd([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                               jint arg0, jint arg1, jint arg2, jint arg3, jint arg4, jint arg5) {
    if (void* self = can59::abi::nativeCache(0x25b0ec))
        native_command_CCanGM_Rzc_CameraCmd(reinterpret_cast<uintptr_t>(self), uint8_t(arg0),
                                            uint8_t(arg1), uint8_t(arg2), uint8_t(arg3),
                                            uint8_t(arg4), uint8_t(arg5));
}
