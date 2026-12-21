#pragma once
#include <jni.h>
extern "C" void FordXcAmpCmd([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz, jint arg0,
                             jint arg1, jint arg2, jint arg3, jint arg4, jint arg5, jint arg6);
extern "C" void FordXcMimaCmd([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                              jint arg0, jint arg1, jint arg2, jint arg3, jint arg4, jint arg5);
