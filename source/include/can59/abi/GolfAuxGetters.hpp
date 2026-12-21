#pragma once
#include <jni.h>
#include <cstdint>
extern "C" void TeramontGetRearAir([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                   [[maybe_unused]] jobject arg0);
extern "C" void GolfRzcGetEleManageInfo([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                        [[maybe_unused]] jobject arg0, [[maybe_unused]] jint arg1);
