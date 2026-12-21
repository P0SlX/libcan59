#pragma once
#include <jni.h>
#include <cstdint>
// BZ log selector: 0x85/0x86/0x87. Data indices: 0..167 / 0..8 / 0..176.
// Log text is NUL-terminated within its 80-byte field; unsupported selectors/indices are outside the original defined API domain.
extern "C" void PSAGetPage([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                           [[maybe_unused]] jobject arg0, [[maybe_unused]] jobject arg1,
                           [[maybe_unused]] jobject arg2, [[maybe_unused]] jobject arg3,
                           [[maybe_unused]] jobject arg4);
extern "C" void PSAGetFunc([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                           [[maybe_unused]] jobject arg0);
extern "C" void PSAGetCheck([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                            [[maybe_unused]] jobject arg0);
extern "C" void PSAGetMemTab([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                             [[maybe_unused]] jobject arg0);
extern "C" void PSAGetCruiseSpeed([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                  [[maybe_unused]] jobject arg0);
extern "C" void PSAGetSpeedLimit([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                 [[maybe_unused]] jobject arg0);
extern "C" void PSAGetSetup([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                            [[maybe_unused]] jobject arg0);
extern "C" void PSAGetLogCfg([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                             [[maybe_unused]] jobject arg0);
extern "C" void PSAGetAdt([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                          [[maybe_unused]] jobject arg0);
extern "C" void PSAGetRadarVoice([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                 [[maybe_unused]] jobject arg0);
extern "C" void PSAGetAmpInfo([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                              [[maybe_unused]] jobject arg0);
extern "C" void PSAGetEcoMode([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                              [[maybe_unused]] jobject arg0);
extern "C" void BZGetPage([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                          [[maybe_unused]] jobject arg0, [[maybe_unused]] jobject arg1,
                          [[maybe_unused]] jobject arg2, [[maybe_unused]] jobject arg3,
                          [[maybe_unused]] jobject arg4);
extern "C" void BZGetLogInfo([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                             [[maybe_unused]] jint arg0, [[maybe_unused]] jobject arg1);
extern "C" jint BZGetLogData([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                             [[maybe_unused]] jint arg0, [[maybe_unused]] jint arg1,
                             [[maybe_unused]] jobject arg2);
extern "C" void BZGetSetup([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                           [[maybe_unused]] jobject arg0);
extern "C" void BZGetLogCfg([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                            [[maybe_unused]] jobject arg0);
extern "C" void BZGetAdt([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                         [[maybe_unused]] jobject arg0);
extern "C" void BZGetMemTab([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                            [[maybe_unused]] jobject arg0);
