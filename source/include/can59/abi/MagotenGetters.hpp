#pragma once
#include <jni.h>
#include <cstdint>
extern "C" void MagotenGetBackgroundlight([[maybe_unused]] JNIEnv* env,
                                          [[maybe_unused]] jclass clazz,
                                          [[maybe_unused]] jobject arg0);
extern "C" void MagotenGetSeat([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                               [[maybe_unused]] jobject arg0);
extern "C" void MagotenGetRvsCameraMode([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                        [[maybe_unused]] jobject arg0);
