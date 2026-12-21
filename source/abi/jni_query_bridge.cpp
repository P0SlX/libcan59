// JNI query routing reconstructed from registry signatures and Thumb bodies.
#include "can59/abi/JniMethods.hpp"
#include "can59/abi/JniGetters.hpp"
#include "can59/abi/QueryAux.hpp"
#include "can59/abi/QuerySenders.hpp"
#include "can59/abi/Runtime.hpp"
#include <cstdint>
extern "C" int __android_log_print(int, const char*, const char*, ...);
extern "C" std::uint32_t tataQuery(std::uint32_t, std::uint32_t,
                                   std::uint32_t) __asm__("_ZN10CCanTaTaLz5QueryEhh");

// 0xe59f4: Java ()V; env and clazz are unused.
JNIEXPORT void JNICALL ToyotaSpyQuery(JNIEnv*, jclass) {
    if (auto* profile = can59::abi::nativeCache(0x25afb8))
        query_aux_CCanToyotaSpy_QueryCarInfo(profile);
}
// 0xd92d4: preserve the dynamic Query slot at vtable byte offset 0x58.
JNIEXPORT void JNICALL ChrOthQuery(JNIEnv*, jclass, jint a, jint b, jint c, jint d) {
    if (auto* profile = can59::abi::nativeCache(0x25aee0)) {
        using Query = void (*)(void*, std::uint8_t, std::uint8_t, std::uint8_t, std::uint8_t);
        auto* table = *reinterpret_cast<std::uintptr_t**>(profile);
        reinterpret_cast<Query>(table[0x58 / 4])(
            profile, static_cast<std::uint8_t>(a), static_cast<std::uint8_t>(b),
            static_cast<std::uint8_t>(c), static_cast<std::uint8_t>(d));
    }
}
// 0xdd91c and 0x106174: fourth jint is loaded from the incoming ARM stack,
// narrowed to one byte and passed as the fifth native argument.
JNIEXPORT void JNICALL FlatDobloQuery(JNIEnv*, jclass, jint a, jint b, jint c, jint d) {
    if (auto* profile = can59::abi::nativeCache(0x25af34))
        query_sender_CCanDoblo_Query(profile, static_cast<std::uint8_t>(a),
                                     static_cast<std::uint8_t>(b), static_cast<std::uint8_t>(c),
                                     static_cast<std::uint8_t>(d));
}
JNIEXPORT void JNICALL BydRswQuery(JNIEnv*, jclass, jint a, jint b, jint c, jint d) {
    if (auto* profile = can59::abi::nativeCache(0x25b198))
        query_sender_CCanBydRsw_Query(profile, static_cast<std::uint8_t>(a),
                                      static_cast<std::uint8_t>(b), static_cast<std::uint8_t>(c),
                                      static_cast<std::uint8_t>(d));
}
// 0x10b184: the tested cache and the receiver are distinct in the original.
JNIEXPORT void JNICALL TaTaLzQueryData(JNIEnv*, jclass, jint a, jint b) {
    if (can59::abi::nativeCache(0x25b21c))
        (void)tataQuery(reinterpret_cast<std::uintptr_t>(can59::abi::nativeCache(0x25b220)),
                        static_cast<std::uint8_t>(a), static_cast<std::uint8_t>(b));
}
// 0xcdf38: type 1 is the only accepted handler type. There is no additional
// null-profile check between GetCanInfo and QueryCarInfo in the original.
JNIEXPORT void JNICALL QueryVwCarInfo(JNIEnv*, jclass) {
    if (Can.GetCanType() == 1)
        query_aux_CCanVolkswagen_QueryCarInfo(Can.GetCanInfo());
    else
        __android_log_print(6, "[lgb]CanNative", "jni, QueryVwCarInfo pCan = NULL");
}
