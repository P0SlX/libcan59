#pragma once
#include <jni.h>
#include <cstdint>
extern "C" void ToyotaRzcGetXdpData([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                    [[maybe_unused]] jobject arg0);
extern "C" void ToyotaRzcGetSetData3([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                     [[maybe_unused]] jobject arg0);
