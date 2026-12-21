#pragma once
#include <jni.h>
#include <cstdint>
bool GetACTempSwap();
extern "C" void GetVersion([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                           [[maybe_unused]] jobject arg0);
extern "C" void GetFactoryVersion([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                  [[maybe_unused]] jobject arg0);
extern "C" void GetFactoryVersion2([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                   [[maybe_unused]] jobject arg0);
extern "C" void GetACInfo([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                          [[maybe_unused]] jobject arg0);
extern "C" void GetDoorInfo([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                            [[maybe_unused]] jobject arg0);
extern "C" void GetEpsInfo([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                           [[maybe_unused]] jobject arg0);
extern "C" void GetRadarInfo([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                             [[maybe_unused]] jobject arg0, [[maybe_unused]] jobject arg1);
extern "C" void GetSeatBelt([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                            [[maybe_unused]] jobject arg0);
extern "C" jboolean IsHaveEps([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz);
extern "C" jboolean IsHaveForeRadar([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz);
extern "C" jboolean IsHaveRadar([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz);
extern "C" jboolean IsHaveLrRadar([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz);
extern "C" jint GetRadarUpdateSta([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz);
extern "C" void GetOutTemp([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                           [[maybe_unused]] jobject arg0);
extern "C" void GetSpeed([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                         [[maybe_unused]] jobject arg0);
