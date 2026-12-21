#pragma once
#include <jni.h>
#include <cstdint>
extern "C" jint OldFiestaGetText(JNIEnv*, jclass, jint, jobject);
extern "C" void
oldFiestaRemaining_CCanOldFiesta_SendHostSta(void*,
                                             int) __asm__("_ZN13CCanOldFiesta11SendHostStaEi");
namespace can59::abi {
inline constexpr uint32_t oldFiestaTextCountOffset = 0xf24, oldFiestaTextPointersOffset = 0xf28;
inline constexpr uint32_t oldFiestaHostStatusOffset = 0xfa8, oldFiestaHostRetryOffset = 0xfa9;
} // namespace can59::abi
