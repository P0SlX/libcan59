#pragma once
#include <jni.h>
extern "C" void PsaSrcRzcUsbEnter([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz);
extern "C" void PsaSrcRzcUsbExit([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz);
extern "C" void PsaSrcRzcArmCtrl([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                 jint arg0, jint arg1, jint arg2, jint arg3, jint arg4, jint arg5);
