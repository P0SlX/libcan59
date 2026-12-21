#pragma once
#include <jni.h>
#include <cstdint>
#include "can59/abi/PsaWcData.hpp"
extern "C" void PsaWcGetSet2([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                             [[maybe_unused]] jobject arg0);
extern "C" void PsaWcGetMemTab([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                               [[maybe_unused]] jobject arg0);
extern "C" void PsaWcGetCruiseSpeed([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                    [[maybe_unused]] jobject arg0);
extern "C" void PsaWcCarPcSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                              [[maybe_unused]] jint arg0, [[maybe_unused]] jint arg1,
                              [[maybe_unused]] jint arg2, [[maybe_unused]] jint arg3);
