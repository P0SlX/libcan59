#pragma once
#include <jni.h>
#include <cstdint>
extern "C" void GolfGetRadarColor([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                  [[maybe_unused]] jobject arg0, [[maybe_unused]] jobject arg1);
extern "C" void GolfGetRadarVol([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                [[maybe_unused]] jobject arg0);
extern "C" void GolfGetTime([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                            [[maybe_unused]] jobject arg0);
extern "C" void GolfGetLang([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                            [[maybe_unused]] jobject arg0);
extern "C" void GolfGetEscSys([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                              [[maybe_unused]] jobject arg0);
extern "C" void GolfGetTyres([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                             [[maybe_unused]] jobject arg0);
extern "C" void GolfGetDriverAss([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                 [[maybe_unused]] jobject arg0, [[maybe_unused]] jobject arg1);
extern "C" void GolfGetParkMan([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                               [[maybe_unused]] jobject arg0);
extern "C" void GolfGetLight([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                             [[maybe_unused]] jobject arg0, [[maybe_unused]] jobject arg1);
extern "C" void GolfGetMirrorWiper([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                   [[maybe_unused]] jobject arg0);
extern "C" void GolfGetOpenClose([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                 [[maybe_unused]] jobject arg0);
extern "C" void GolfGetMFD([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                           [[maybe_unused]] jobject arg0);
extern "C" void GolfGetUnits([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                             [[maybe_unused]] jobject arg0);
extern "C" void GolfGetNlhs([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                            [[maybe_unused]] jobject arg0);
extern "C" void GolfGetSeatDriveProfile([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                        [[maybe_unused]] jobject arg0);
extern "C" void GolfGetCarTip([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                              [[maybe_unused]] jobject arg0);
extern "C" void GolfGetReports([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                               [[maybe_unused]] jobject arg0);
extern "C" void GolfGetDrivingRange([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                    [[maybe_unused]] jobject arg0);
extern "C" void GolfGetDrivingSinSatrt([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                       [[maybe_unused]] jobject arg0, [[maybe_unused]] jobject arg1,
                                       [[maybe_unused]] jobject arg2,
                                       [[maybe_unused]] jobject arg3);
extern "C" void GolfGetDrivingSinRefu([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                      [[maybe_unused]] jobject arg0, [[maybe_unused]] jobject arg1,
                                      [[maybe_unused]] jobject arg2, [[maybe_unused]] jobject arg3);
extern "C" void GolfGetDrivingLongTerm([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                       [[maybe_unused]] jobject arg0, [[maybe_unused]] jobject arg1,
                                       [[maybe_unused]] jobject arg2,
                                       [[maybe_unused]] jobject arg3);
extern "C" void GolfGetDrivingConvConsumers([[maybe_unused]] JNIEnv* env,
                                            [[maybe_unused]] jclass clazz,
                                            [[maybe_unused]] jobject arg0);
extern "C" void GolfGetConvConsumersInfo([[maybe_unused]] JNIEnv* env,
                                         [[maybe_unused]] jclass clazz,
                                         [[maybe_unused]] jobject arg0);
extern "C" void GolfGetService([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                               [[maybe_unused]] jobject arg0, [[maybe_unused]] jobject arg1,
                               [[maybe_unused]] jobject arg2, [[maybe_unused]] jobject arg3,
                               [[maybe_unused]] jobject arg4);
extern "C" void GolfGetACData([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                              [[maybe_unused]] jobject arg0);
extern "C" void GolfGetAdtEsc([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                              [[maybe_unused]] jobject arg0);
extern "C" void GolfGetAdtTyres([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                [[maybe_unused]] jobject arg0);
extern "C" void GolfGetAdtDriverAssist([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                       [[maybe_unused]] jobject arg0,
                                       [[maybe_unused]] jobject arg1);
extern "C" void GolfGetAdtPM([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                             [[maybe_unused]] jobject arg0);
extern "C" void GolfGetAdtLight([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                [[maybe_unused]] jobject arg0, [[maybe_unused]] jobject arg1);
extern "C" void GolfGetAdtMW([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                             [[maybe_unused]] jobject arg0);
extern "C" void GolfGetAdtOC([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                             [[maybe_unused]] jobject arg0);
extern "C" void GolfGetAdtMFD([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                              [[maybe_unused]] jobject arg0);
extern "C" void GolfGetAdtUntis([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                [[maybe_unused]] jobject arg0);
extern "C" void GolfGetAdtChair([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                [[maybe_unused]] jobject arg0);
extern "C" void GolfGetOilInfo([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                               [[maybe_unused]] jobject arg0);
extern "C" void GolfGetDrivingDataSinSatrt([[maybe_unused]] JNIEnv* env,
                                           [[maybe_unused]] jclass clazz,
                                           [[maybe_unused]] jobject arg0,
                                           [[maybe_unused]] jobject arg1,
                                           [[maybe_unused]] jobject arg2);
extern "C" void GolfGetDrivingDataSinRefu([[maybe_unused]] JNIEnv* env,
                                          [[maybe_unused]] jclass clazz,
                                          [[maybe_unused]] jobject arg0,
                                          [[maybe_unused]] jobject arg1,
                                          [[maybe_unused]] jobject arg2);
extern "C" void GolfGetDrivingDataLongTerm([[maybe_unused]] JNIEnv* env,
                                           [[maybe_unused]] jclass clazz,
                                           [[maybe_unused]] jobject arg0,
                                           [[maybe_unused]] jobject arg1,
                                           [[maybe_unused]] jobject arg2);
extern "C" void GolfGetDrivingMode3Selection([[maybe_unused]] JNIEnv* env,
                                             [[maybe_unused]] jclass clazz,
                                             [[maybe_unused]] jobject arg0,
                                             [[maybe_unused]] jint arg1);
extern "C" void GolfGetMixDrivingSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                     [[maybe_unused]] jobject arg0, [[maybe_unused]] jint arg1);
extern "C" void GolfGetEleSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                              [[maybe_unused]] jobject arg0);
extern "C" void GolfGetElefRangeData([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                     [[maybe_unused]] jobject arg0, [[maybe_unused]] jobject arg1);
extern "C" void GolfGetAveEleConData([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                     [[maybe_unused]] jobject arg0, [[maybe_unused]] jobject arg1,
                                     [[maybe_unused]] jobject arg2);
