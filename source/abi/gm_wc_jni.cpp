// Reconstructed from JNI registration and original Thumb instructions at0xf108c.
#include "can59/abi/GmWcJni.hpp"
#include "can59/abi/GmWcProfile.hpp"
#include "can59/abi/JniGetters.hpp"
static_assert(sizeof(void*) == 4);
extern "C" void GmWcCarOnStarDial(JNIEnv* env, [[maybe_unused]] jclass clazz, jstring number) {
    if (!can59::abi::nativeCache(0x25b038) || !number)
        return;
    const char* text = env->GetStringUTFChars(number, nullptr);
    if (!text)
        return;
    // Original contract: cache remains valid after successful string acquisition.
    gmWcProfile_CCanGmWc_OnStarDial(can59::abi::nativeCache(0x25b038), text);
    env->ReleaseStringUTFChars(number, text);
}
