#pragma once
#include <jni.h>
extern "C" void PSAMemTabSet(JNIEnv* env, [[maybe_unused]] jclass clazz, jobject object, jint mode);
extern "C" void PSACruiseSpeedSet(JNIEnv* env, [[maybe_unused]] jclass clazz, jobject object,
                                  jint mode);
extern "C" void PSASpeedLimitSet(JNIEnv* env, [[maybe_unused]] jclass clazz, jobject object,
                                 jint mode);
