#pragma once
#include <jni.h>
#include <cstdint>
extern "C" void CanCmdCarSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz, jint arg0,
                             jint arg1, jint arg2);
extern "C" void CanCmdCarSet4([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                              jint arg0, jint arg1, jint arg2, jint arg3);
extern "C" void CanCmdCarTouchCmd([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                  jint arg0, jint arg1, jint arg2);
