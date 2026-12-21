#pragma once
#include <jni.h>
#include <cstdint>
extern "C" void CanCmdAirSet6([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                              [[maybe_unused]] jint arg0, [[maybe_unused]] jint arg1,
                              [[maybe_unused]] jint arg2, [[maybe_unused]] jint arg3,
                              [[maybe_unused]] jint arg4, [[maybe_unused]] jint arg5);
extern "C" void CanCmdCarSet5([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                              [[maybe_unused]] jint arg0, [[maybe_unused]] jint arg1,
                              [[maybe_unused]] jint arg2, [[maybe_unused]] jint arg3,
                              [[maybe_unused]] jint arg4);
extern "C" void CanCmdCarSet6([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                              [[maybe_unused]] jint arg0, [[maybe_unused]] jint arg1,
                              [[maybe_unused]] jint arg2, [[maybe_unused]] jint arg3,
                              [[maybe_unused]] jint arg4, [[maybe_unused]] jint arg5);
extern "C" void CanCmdCarSet9([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                              [[maybe_unused]] jint arg0, [[maybe_unused]] jint arg1,
                              [[maybe_unused]] jint arg2, [[maybe_unused]] jint arg3,
                              [[maybe_unused]] jint arg4, [[maybe_unused]] jint arg5,
                              [[maybe_unused]] jint arg6, [[maybe_unused]] jint arg7,
                              [[maybe_unused]] jint arg8);
extern "C" void CanCmdTimeSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                              [[maybe_unused]] jint arg0, [[maybe_unused]] jint arg1,
                              [[maybe_unused]] jint arg2, [[maybe_unused]] jint arg3,
                              [[maybe_unused]] jint arg4, [[maybe_unused]] jint arg5,
                              [[maybe_unused]] jint arg6);
extern "C" void CanCmdAmpSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                             [[maybe_unused]] jint arg0, [[maybe_unused]] jint arg1,
                             [[maybe_unused]] jint arg2, [[maybe_unused]] jint arg3,
                             [[maybe_unused]] jint arg4, [[maybe_unused]] jint arg5,
                             [[maybe_unused]] jint arg6);
extern "C" void CanCmdCarTouchCmd4([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                   [[maybe_unused]] jint arg0, [[maybe_unused]] jint arg1,
                                   [[maybe_unused]] jint arg2, [[maybe_unused]] jint arg3);
