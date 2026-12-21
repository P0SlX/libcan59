#pragma once
#include <jni.h>
#include <cstdint>
extern "C" void MiniGetCarEngineOil([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                    [[maybe_unused]] jobject arg0);
extern "C" void MiniGetCarService([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                  [[maybe_unused]] jobject arg0);
extern "C" void MiniGetCarCheck([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                [[maybe_unused]] jobject arg0);
extern "C" void MiniGetCarTime([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                               [[maybe_unused]] jobject arg0);
