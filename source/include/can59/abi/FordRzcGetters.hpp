#pragma once
#include <jni.h>
#include <cstdint>
extern "C" void FordRzcGetAmpSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                 [[maybe_unused]] jobject arg0);
extern "C" void FordRzcGetCarDriveData([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                       [[maybe_unused]] jobject arg0);
extern "C" void FordRzcGetChairMsjData([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                       [[maybe_unused]] jobject arg0);
extern "C" void FordRzcGetHostInfo([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                   [[maybe_unused]] jobject arg0);
