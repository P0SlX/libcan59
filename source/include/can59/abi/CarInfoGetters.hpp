#pragma once
#include <jni.h>
#include <cstdint>
extern "C" void GetCarInfo([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                           [[maybe_unused]] jobject arg0);
extern "C" void GetCarInfoAidl([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                               [[maybe_unused]] jobject arg0);
