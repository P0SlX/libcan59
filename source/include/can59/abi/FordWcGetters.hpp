#pragma once
#include <jni.h>
#include <cstdint>
extern "C" void FordWcGetSyncText([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                  [[maybe_unused]] jobject arg0, [[maybe_unused]] jint arg1);
extern "C" void FordWcGetLightSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                  [[maybe_unused]] jobject arg0);
extern "C" void FordWcGetCarID([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                               [[maybe_unused]] jobject arg0);
extern "C" void FordWcGetAcSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                               [[maybe_unused]] jobject arg0);
