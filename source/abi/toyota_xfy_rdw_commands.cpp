#include "can59/abi/ToyotaXfyRdwCommands.hpp"
#include "can59/abi/JniGetters.hpp"
static_assert(sizeof(void*) == 4);
extern "C" void
toyotaXfyRdwTarget_CCanToyotaXfy_AirKey(void*, unsigned char, unsigned char, unsigned char,
                                        unsigned char) __asm__("_ZN13CCanToyotaXfy6AirKeyEhhhh");
extern "C" void
toyotaXfyRdwTarget_CCanToyotaRdw_AirKey(void*, unsigned char, unsigned char, unsigned char,
                                        unsigned char) __asm__("_ZN13CCanToyotaRdw6AirKeyEhhhh");
// 0x10e2d0
extern "C" void ToyotaXfyAirCmd([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                [[maybe_unused]] jint arg0, [[maybe_unused]] jint arg1,
                                [[maybe_unused]] jint arg2, [[maybe_unused]] jint arg3) {
    if (auto* self = can59::abi::nativeCache(0x25b260)) {
        toyotaXfyRdwTarget_CCanToyotaXfy_AirKey(
            self, static_cast<unsigned char>(arg0), static_cast<unsigned char>(arg1),
            static_cast<unsigned char>(arg2), static_cast<unsigned char>(arg3));
        return;
    }
    if (auto* self = can59::abi::nativeCache(0x25b2b4)) {
        toyotaXfyRdwTarget_CCanToyotaRdw_AirKey(
            self, static_cast<unsigned char>(arg0), static_cast<unsigned char>(arg1),
            static_cast<unsigned char>(arg2), static_cast<unsigned char>(arg3));
        return;
    }
}
