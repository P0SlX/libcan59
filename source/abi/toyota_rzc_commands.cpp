// JNI stack arguments independently recovered from ARM loads before outgoing stack reuse.
#include "can59/abi/ToyotaRzcCommands.hpp"
#include "can59/abi/JniGetters.hpp"
#include "can59/abi/NativeCommands.hpp"
static_assert(sizeof(void*) == 4);
extern "C" void ToyotaRzcAirCmd([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                jint arg0, jint arg1, jint arg2, jint arg3, jint arg4, jint arg5) {
    if (void* self = can59::abi::nativeCache(0x25afe4))
        native_command_CCanToyotaRzc_AirCmd(reinterpret_cast<uintptr_t>(self),
                                            static_cast<uint8_t>(arg0), static_cast<uint8_t>(arg1),
                                            static_cast<uint8_t>(arg2), static_cast<uint8_t>(arg3),
                                            static_cast<uint8_t>(arg4), static_cast<uint8_t>(arg5));
}
