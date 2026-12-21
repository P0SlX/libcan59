#pragma once
#include <jni.h>
// Signed selector: positive selects the first bank; zero/negative the second.
extern "C" void GolfWcGetAcData(JNIEnv* env, [[maybe_unused]] jclass clazz, jint selector,
                                jobject destination);
extern "C" void GolfWcGetParkingManoeuvring(JNIEnv* env, [[maybe_unused]] jclass clazz,
                                            jint selector, jobject destination);
extern "C" void GolfWcGetTyresData(JNIEnv* env, [[maybe_unused]] jclass clazz, jint selector,
                                   jobject destination);
extern "C" void GolfWcGetAssistData(JNIEnv* env, [[maybe_unused]] jclass clazz, jint selector,
                                    jobject destination);
extern "C" void GolfWcGetLight2Data(JNIEnv* env, [[maybe_unused]] jclass clazz, jint selector,
                                    jobject destination);
extern "C" void GolfWcGetLightData(JNIEnv* env, [[maybe_unused]] jclass clazz, jint selector,
                                   jobject destination);
extern "C" void GolfWcGetMirrorWipersData(JNIEnv* env, [[maybe_unused]] jclass clazz, jint selector,
                                          jobject destination);
extern "C" void GolfWcGetOpeningAndClosingData(JNIEnv* env, [[maybe_unused]] jclass clazz,
                                               jint selector, jobject destination);
extern "C" void GolfWcGetDisplayData(JNIEnv* env, [[maybe_unused]] jclass clazz, jint selector,
                                     jobject destination);
extern "C" void GolfWcGetSportModeInfo(JNIEnv* env, [[maybe_unused]] jclass clazz, jint selector,
                                       jobject destination);
extern "C" void GolfWcGetDrivingModeSelection(JNIEnv* env, [[maybe_unused]] jclass clazz,
                                              jint selector, jobject destination);
extern "C" void GolfWcGetDrivingMode2Selection(JNIEnv* env, [[maybe_unused]] jclass clazz,
                                               jint selector, jobject destination);
extern "C" void GolfWcGetDwData(JNIEnv* env, [[maybe_unused]] jclass clazz, jint selector,
                                jobject destination);
