#pragma once
#include <jni.h>
#include <cstdint>
extern "C" void GmRzcGetOnStarWifiPoint([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                        [[maybe_unused]] jobject arg0);
extern "C" void GmRzcGetOnStarWifiPassWord([[maybe_unused]] JNIEnv* env,
                                           [[maybe_unused]] jclass clazz,
                                           [[maybe_unused]] jobject arg0);
extern "C" void GmRzcGetCarInfo3([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                 [[maybe_unused]] jobject arg0, [[maybe_unused]] jint arg1);
