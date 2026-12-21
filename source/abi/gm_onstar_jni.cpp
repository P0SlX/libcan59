// Reconstructed from JNI registration and original Thumb instructions at0xd3964.
#include "can59/abi/GmOnStarJni.hpp"
#include "can59/abi/GmProfile.hpp"
#include "can59/abi/JniGetters.hpp"
static_assert(sizeof(void*) == 4);
extern "C" void GMOnStarDial(JNIEnv* env, [[maybe_unused]] jclass clazz, jstring number) {
    if ((!can59::abi::nativeCache(0x25aea8) && !can59::abi::nativeCache(0x25b0ec)) || !number)
        return;
    const char* text = env->GetStringUTFChars(number, nullptr);
    if (!text)
        return;
    // JNI may change the active profile. Re-read both caches after conversion.
    if (void* self = can59::abi::nativeCache(0x25aea8))
        gmProfile_CCanGM_OnStarDial(self, text);
    else if (void* self = can59::abi::nativeCache(0x25b0ec))
        gmRzcProfile_CCanGM_Rzc_OnStarDial(self, text);
    env->ReleaseStringUTFChars(number, text);
}
