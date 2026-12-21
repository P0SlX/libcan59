#pragma once
#include <jni.h>
#include <cstdint>
extern "C" void GmWcGetCarAcSetAdt([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                   [[maybe_unused]] jobject arg0);
extern "C" void GmWcGetCarAcSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                [[maybe_unused]] jobject arg0);
extern "C" void GmWcGetCarCheckSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                   [[maybe_unused]] jobject arg0);
extern "C" void GmWcGetCarCheckSet2Adt([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                       [[maybe_unused]] jobject arg0);
extern "C" void GmWcGetCarConvenSet2Adt([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                        [[maybe_unused]] jobject arg0);
extern "C" void GmWcGetCarDoorLockSetAdt([[maybe_unused]] JNIEnv* env,
                                         [[maybe_unused]] jclass clazz,
                                         [[maybe_unused]] jobject arg0);
extern "C" void GmWcGetCarDoorLockSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                      [[maybe_unused]] jobject arg0);
extern "C" void GmWcGetCarRemoteSetAdt([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                       [[maybe_unused]] jobject arg0);
