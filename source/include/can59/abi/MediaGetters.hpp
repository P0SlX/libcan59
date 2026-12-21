#pragma once
#include <jni.h>
#include <cstdint>
extern "C" void HondaOldGetMediaDev([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                    [[maybe_unused]] jobject arg0);
extern "C" void AccordGetRadCurFreq([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                    [[maybe_unused]] jobject arg0);
extern "C" void AccordGetRadPresetFm([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                     [[maybe_unused]] jobject arg0);
extern "C" void AccordGetRadPresetAm([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                     [[maybe_unused]] jobject arg0);
extern "C" void AccordGetRadListFm([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                   [[maybe_unused]] jobject arg0);
extern "C" void AccordGetRadListAm([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                   [[maybe_unused]] jobject arg0);
extern "C" void ChrOthGetID3([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                             [[maybe_unused]] jobject arg0, [[maybe_unused]] jobject arg1,
                             [[maybe_unused]] jobject arg2);
extern "C" jint AxelaGetCdSta([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz);
extern "C" void AxelaGetCdInfo([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                               [[maybe_unused]] jobject arg0, [[maybe_unused]] jobject arg1,
                               [[maybe_unused]] jobject arg2);
extern "C" void MzdCx4GetCdPlayInfo([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                    [[maybe_unused]] jobject arg0);
extern "C" void MzdCx4GetCdId3([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                               [[maybe_unused]] jobject arg0);
extern "C" jint MzdCx4GetCdSta([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz);
extern "C" void TeanOldGetRadSta([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                 [[maybe_unused]] jobject arg0);
extern "C" void TeanOldGetRadInfo([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                  [[maybe_unused]] jobject arg0);
extern "C" void TeanOldGetRadText([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                  [[maybe_unused]] jobject arg0);
extern "C" void TeanOldGetCdSta([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                [[maybe_unused]] jobject arg0);
extern "C" void TeanOldGetCdInfo([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                 [[maybe_unused]] jobject arg0);
extern "C" void TeanOldGetCdText([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                 [[maybe_unused]] jobject arg0);
extern "C" void Accord8GetRadioInfo([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                    [[maybe_unused]] jobject arg0);
extern "C" void Accord8GetMediaInfo([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                    [[maybe_unused]] jobject arg0);
extern "C" void Accord8GetDiscInfo([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                   [[maybe_unused]] jobject arg0);
extern "C" void Accord8GetCdTextInfo([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                     [[maybe_unused]] jobject arg0);
extern "C" void CcHfH9GetCdId3Info([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                   [[maybe_unused]] jint arg0, [[maybe_unused]] jobject arg1);
extern "C" void ToyotaWcGetCdcInfo([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                   [[maybe_unused]] jobject arg0);
extern "C" void ToyotaWcGetId3Info([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                   [[maybe_unused]] jobject arg0);
extern "C" void PsaWcGetDiscInfo([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                 [[maybe_unused]] jobject arg0);
extern "C" void HondaWcGetMediaInfo([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                    [[maybe_unused]] jobject arg0);
extern "C" void FordWcGetRadioListInfo([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                       [[maybe_unused]] jobject arg0);
extern "C" void FordWcGetCdId3Info([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                   [[maybe_unused]] jobject arg0);
extern "C" void ChryslerWcGetCDId3([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                   [[maybe_unused]] jobject arg0);
extern "C" void MzdWcGetCDId3([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                              [[maybe_unused]] jobject arg0);
extern "C" void CrownWcGetCdInfo([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                 [[maybe_unused]] jobject arg0);
extern "C" void TeanaOldWcGetRadioText([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                       [[maybe_unused]] jobject arg0);
extern "C" void TeanaOldWcGetCdInfo([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                    [[maybe_unused]] jobject arg0);
extern "C" void TeanaOldWcGetCdText([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                    [[maybe_unused]] jobject arg0);
extern "C" void LexusLzGetDiscInfo([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                   [[maybe_unused]] jobject arg0);
extern "C" void LexusLzGetMediaInfo([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                    [[maybe_unused]] jobject arg0);
extern "C" void HondaWcSpiriorGetRadioMenInfo([[maybe_unused]] JNIEnv* env,
                                              [[maybe_unused]] jclass clazz,
                                              [[maybe_unused]] jobject arg0);
extern "C" void HondaWcSpiriorGetRadioFmListInfo([[maybe_unused]] JNIEnv* env,
                                                 [[maybe_unused]] jclass clazz,
                                                 [[maybe_unused]] jobject arg0);
extern "C" void HondaWcSpiriorGetRadioAmListInfo([[maybe_unused]] JNIEnv* env,
                                                 [[maybe_unused]] jclass clazz,
                                                 [[maybe_unused]] jobject arg0);
extern "C" void GmRzcGetCarCdDeviceInfo([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                        [[maybe_unused]] jobject arg0);
extern "C" void ToyotaRzcGetDiscInfo([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                     [[maybe_unused]] jobject arg0);
extern "C" void ToyotaRzcGetMediaInfo([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                      [[maybe_unused]] jobject arg0);
extern "C" void MzdRzcGetCarRadioList([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                      [[maybe_unused]] jobject arg0);
extern "C" void ToyotaDjGetRadioListInfo([[maybe_unused]] JNIEnv* env,
                                         [[maybe_unused]] jclass clazz,
                                         [[maybe_unused]] jobject arg0);
extern "C" void ToyotaDjGetDiscInfo([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                    [[maybe_unused]] jobject arg0);
extern "C" void FordRzcGetRadioListInfo([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                        [[maybe_unused]] jobject arg0, [[maybe_unused]] jint arg1);
extern "C" void FordRzcGetCdId3Info([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                    [[maybe_unused]] jobject arg0, [[maybe_unused]] jint arg1);
extern "C" void FordRzcGetCdListInfo([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                     [[maybe_unused]] jobject arg0, [[maybe_unused]] jint arg1);
extern "C" void B70DjGetRadioInfo([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                  [[maybe_unused]] jobject arg0);
extern "C" void OpelAntaraOdGetCdInfo([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                      [[maybe_unused]] jobject arg0);
extern "C" void TeanaOld5XcGetRadioMen([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                       [[maybe_unused]] jobject arg0);
extern "C" void TeanaOld5XcGetDiscInfo([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                       [[maybe_unused]] jobject arg0);
extern "C" void FordXcGetRadioMen([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                  [[maybe_unused]] jobject arg0);
extern "C" void OpelAntaraLzGetMediaInfo([[maybe_unused]] JNIEnv* env,
                                         [[maybe_unused]] jclass clazz,
                                         [[maybe_unused]] jobject arg0);
extern "C" void SubuarLzGetMediaInfo([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                     [[maybe_unused]] jobject arg0);
extern "C" void ToyotaLzGetMediaInfo([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                     [[maybe_unused]] jobject arg0);
extern "C" void LincolnOdGetRadioMen([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                     [[maybe_unused]] jobject arg0);
extern "C" void ToyotaLandcruiserLzGetMediaInfo([[maybe_unused]] JNIEnv* env,
                                                [[maybe_unused]] jclass clazz,
                                                [[maybe_unused]] jobject arg0);
extern "C" void FordMustangLzGetRadioMenInfo([[maybe_unused]] JNIEnv* env,
                                             [[maybe_unused]] jclass clazz,
                                             [[maybe_unused]] jobject arg0,
                                             [[maybe_unused]] jint arg1,
                                             [[maybe_unused]] jint arg2);
extern "C" void NissanTeanaLzGetMediaInfo([[maybe_unused]] JNIEnv* env,
                                          [[maybe_unused]] jclass clazz,
                                          [[maybe_unused]] jobject arg0);
extern "C" void NissanTeanaLzGetTwMediaInfo([[maybe_unused]] JNIEnv* env,
                                            [[maybe_unused]] jclass clazz,
                                            [[maybe_unused]] jobject arg0);
