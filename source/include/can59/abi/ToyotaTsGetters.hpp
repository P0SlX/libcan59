#pragma once
#include <jni.h>
#include <cstdint>
extern "C" void ToyotaTsGetAcInfo([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                  [[maybe_unused]] jobject arg0, [[maybe_unused]] jint arg1);
extern "C" void ToyotaTsGetExtSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                  [[maybe_unused]] jobject arg0, [[maybe_unused]] jint arg1);
extern "C" void ToyotaTsGetInSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                 [[maybe_unused]] jobject arg0, [[maybe_unused]] jint arg1);
extern "C" void ToyotaTsGetOtherSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                    [[maybe_unused]] jobject arg0, [[maybe_unused]] jint arg1);
