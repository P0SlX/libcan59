#pragma once
#include <jni.h>
extern "C" void FordWcCarSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz, jint arg0,
                             jint arg1, jint arg2, jint arg3);
extern "C" void FordWcCarRadioCmd([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                  jint arg0, jint arg1, jint arg2, jint arg3);
extern "C" void FordWcMondeo2013CarSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                       jint arg0, jint arg1, jint arg2, jint arg3);
