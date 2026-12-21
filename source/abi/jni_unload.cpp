// Reconstructed from typed Kuna and original Thumb instructions.
#include "can59/abi/JniUnload.hpp"
#include "can59/abi/JniGetters.hpp"
#include <android/log.h>
static_assert(sizeof(void*) == 4, "The original ABI requires ARM32");
// 0xcabc0: these are cache references, not owned objects.
void CanJniFuncUnRegister() {
    can59::abi::nativeCache(0x25ae8c) = nullptr;
    can59::abi::nativeCache(0x25ae90) = nullptr;
}
// 0xc44b8: original export _Z12JNI_OnUnLoadP7_JavaVMPv, not JNI_OnUnload.
void JNI_OnUnLoad(JavaVM* vm, [[maybe_unused]] void* reserved) {
    void* env = nullptr;
    __android_log_print(6, "[lgb]CanNative", "JNI_OnUnLoad");
    if (vm->GetEnv(&env, JNI_VERSION_1_4) == 0)
        CanJniFuncUnRegister();
}
