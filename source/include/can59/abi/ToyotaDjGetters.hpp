#pragma once
#include <jni.h>
#include <cstdint>
extern "C" void ToyotaDjGetSourcrInfo([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                      [[maybe_unused]] jobject arg0);
extern "C" void ToyotaDjGetRearAir([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                   [[maybe_unused]] jobject arg0);
extern "C" void ToyotaDjGetAirAssit([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                    [[maybe_unused]] jobject arg0);
extern "C" void ToyotaDjGetAMPInfo([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                   [[maybe_unused]] jobject arg0);
