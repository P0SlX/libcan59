#pragma once
#include <jni.h>
#include <cstdint>
extern "C" void ToyotaGetTripPerMin([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                    [[maybe_unused]] jobject arg0, [[maybe_unused]] jobject arg1,
                                    [[maybe_unused]] jobject arg2);
extern "C" void ToyotaGetTripHistory([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                     [[maybe_unused]] jobject arg0);
extern "C" void HondaDAGetConsumpCurrnt([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                        [[maybe_unused]] jobject arg0);
extern "C" void HondaDAGetConsumpHistory([[maybe_unused]] JNIEnv* env,
                                         [[maybe_unused]] jclass clazz,
                                         [[maybe_unused]] jobject arg0);
extern "C" void HondaDAGetConsump([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                  [[maybe_unused]] jobject arg0, [[maybe_unused]] jobject arg1);
extern "C" void GMGetWarnVoice([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                               [[maybe_unused]] jobject arg0);
extern "C" void PSAGetWarn([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                           [[maybe_unused]] jobject arg0);
extern "C" void FordGetWarn([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                            [[maybe_unused]] jobject arg0);
extern "C" void JLGetWarn([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                          [[maybe_unused]] jobject arg0);
extern "C" void MzdCx4GetAveOilHis([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                   [[maybe_unused]] jobject arg0);
extern "C" void MzdCx4GetMineOilInfo([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                     [[maybe_unused]] jobject arg0);
extern "C" void ChrOthGetCurFuel([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                 [[maybe_unused]] jobject arg0, [[maybe_unused]] jobject arg1);
extern "C" void ChrOthGetTripAFuel([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                   [[maybe_unused]] jobject arg0, [[maybe_unused]] jobject arg1,
                                   [[maybe_unused]] jobject arg2, [[maybe_unused]] jobject arg3);
extern "C" void ChrOthGetTripBFuel([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                   [[maybe_unused]] jobject arg0, [[maybe_unused]] jobject arg1,
                                   [[maybe_unused]] jobject arg2, [[maybe_unused]] jobject arg3);
extern "C" void GolfWcGetVehicleWarn([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                     [[maybe_unused]] jobject arg0);
extern "C" void GolfWcGetStartStopWarn([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                       [[maybe_unused]] jobject arg0);
extern "C" void GolfWcGetConvConWarn([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                     [[maybe_unused]] jobject arg0);
extern "C" void HondaWcGetCurYh([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                [[maybe_unused]] jobject arg0);
extern "C" void HondaWcGetHisYh([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                [[maybe_unused]] jobject arg0);
extern "C" void FordWcGetWarnInfo([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                  [[maybe_unused]] jobject arg0);
extern "C" void MzdWcGetConsumpTrip([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                    [[maybe_unused]] jobject arg0);
extern "C" void MzdWcGetConsumpPerMin([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                      [[maybe_unused]] jobject arg0);
extern "C" void SaicDtV80GetWarn([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                 [[maybe_unused]] jobject arg0);
extern "C" void SGMWWcGetWarnData([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                  [[maybe_unused]] jobject arg0);
extern "C" void SitechDevCwGetBmsWarn([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                      [[maybe_unused]] jobject arg0);
extern "C" void FordOldFiestaWcGetWarnData([[maybe_unused]] JNIEnv* env,
                                           [[maybe_unused]] jclass clazz,
                                           [[maybe_unused]] jobject arg0);
extern "C" void OpelAntaraOdGetWarnInfo([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                        [[maybe_unused]] jobject arg0);
extern "C" void IvecoOs48vRzcGetWarnInfo([[maybe_unused]] JNIEnv* env,
                                         [[maybe_unused]] jclass clazz,
                                         [[maybe_unused]] jobject arg0);
