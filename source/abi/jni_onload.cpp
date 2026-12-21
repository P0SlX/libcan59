// Binary: JNI_OnLoad @ 0xc43f4. Failure branches and local-reference lifetime
// follow the original, including acceptance of nonnegative RegisterNatives.
#include "can59/abi/JniRegistry.hpp"
extern "C" int __android_log_print(int, const char*, const char*, ...);
extern "C" JNIEXPORT jint JNICALL JNI_OnLoad(JavaVM* vm, void*) {
    JNIEnv* env = nullptr;
    if (vm->GetEnv(reinterpret_cast<void**>(&env), JNI_VERSION_1_4) != JNI_OK) {
        __android_log_print(6, "[lgb]CanNative", "ERROR: GetEnv failed\n");
        return JNI_ERR;
    }
    if (!env)
        return JNI_ERR;
    constexpr const char* className = "com/lgb/canmodule/CanJni";
    __android_log_print(6, "[lgb]CanNative", "RegisterNativeMethods %s\n, num = %d", className,
                        can59::abi::nativeMethodCount);
    jclass clazz = env->FindClass(className);
    if (!clazz) {
        __android_log_print(6, "[lgb]CanNative", "Native registration unable to find class '%s'",
                            className);
        return JNI_ERR;
    }
    if (env->RegisterNatives(clazz, can59::abi::nativeMethods, can59::abi::nativeMethodCount) < 0) {
        __android_log_print(6, "[lgb]CanNative", "ERROR: native registration failed\n");
        return JNI_ERR;
    }
    __android_log_print(4, "[lgb]CanNative", "JNI_OnLoad Success\n");
    return JNI_VERSION_1_4;
}
