#pragma once
#include <jni.h>
#include <cstdint>
extern "C" void FordGetSyncCnUI([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                [[maybe_unused]] jobject arg0, [[maybe_unused]] jobject arg1,
                                [[maybe_unused]] jobject arg2, [[maybe_unused]] jobject arg3);
extern "C" void FordGetSyncUsUI([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                [[maybe_unused]] jobject arg0, [[maybe_unused]] jobject arg1,
                                [[maybe_unused]] jobject arg2);
extern "C" void FordGetSyncSta([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                               [[maybe_unused]] jobject arg0);
extern "C" void FordGetSyncReq([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                               [[maybe_unused]] jobject arg0);
extern "C" void FordGetSyncVer([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                               [[maybe_unused]] jobject arg0);
extern "C" void FordGetParkAss([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                               [[maybe_unused]] jobject arg0);
extern "C" void FordGetForeRadarEx([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                   [[maybe_unused]] jobject arg0);
extern "C" void FordGetRearRadarEx([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                   [[maybe_unused]] jobject arg0);
extern "C" void FordGetLang([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                            [[maybe_unused]] jobject arg0);
extern "C" void FordGetActivePark([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                  [[maybe_unused]] jobject arg0);
extern "C" void FordGetRearAC([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                              [[maybe_unused]] jobject arg0);
extern "C" void FordGetSetup([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                             [[maybe_unused]] jobject arg0);
extern "C" void FordGetAdt([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                           [[maybe_unused]] jobject arg0);
extern "C" void FordGetCarSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                              [[maybe_unused]] jobject arg0);
extern "C" void FordGetCarVedioData([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                    [[maybe_unused]] jobject arg0);
extern "C" void fordSyncMenuItem([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jobject clazz,
                                 [[maybe_unused]] jobject arg0);
extern "C" void fordSyncMenuItemWrite([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jobject clazz,
                                      [[maybe_unused]] jobject arg0);
