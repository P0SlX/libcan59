#pragma once
#include <jni.h>
#include <cstdint>
extern "C" void ToyotaGetTpms(JNIEnv* env, [[maybe_unused]] jclass clazz, jobject destination);
extern "C" void GMGetTPMS(JNIEnv* env, [[maybe_unused]] jclass clazz, jobject destination);
extern "C" void MGGSGetTpmsData(JNIEnv* env, [[maybe_unused]] jclass clazz, jobject destination);
extern "C" void JACRefineGetTpms(JNIEnv* env, [[maybe_unused]] jclass clazz, jobject destination);
extern "C" void KadjarGetCarTpmsData(JNIEnv* env, [[maybe_unused]] jclass clazz,
                                     jobject destination);
extern "C" void ZotyeGetTpmsData(JNIEnv* env, [[maybe_unused]] jclass clazz, jobject destination);
extern "C" void ZotyeGetTpmsWarn(JNIEnv* env, [[maybe_unused]] jclass clazz, jobject destination);
extern "C" void JacGetTpmsrSta(JNIEnv* env, [[maybe_unused]] jclass clazz, jobject destination);
extern "C" void TeramontGetTpmsData(JNIEnv* env, [[maybe_unused]] jclass clazz,
                                    jobject destination);
extern "C" void TeramontGetTpmsWarn(JNIEnv* env, [[maybe_unused]] jclass clazz,
                                    jobject destination);
extern "C" void ZtDmX5GetTpms(JNIEnv* env, [[maybe_unused]] jclass clazz, jobject destination);
extern "C" void JacRefineWcGetTpmsWarn(JNIEnv* env, [[maybe_unused]] jclass clazz,
                                       jobject destination);
extern "C" void CadillacWithCDGetTpms(JNIEnv* env, [[maybe_unused]] jclass clazz,
                                      jobject destination);
extern "C" void HanTOdGetTpmsWarn(JNIEnv* env, [[maybe_unused]] jclass clazz, jobject destination);
extern "C" void ChanAGetTpmsData(JNIEnv* env, [[maybe_unused]] jclass clazz, jobject destination);
extern "C" void GolfWcGetDirectTpmsData(JNIEnv* env, [[maybe_unused]] jclass clazz,
                                        jobject destination);
extern "C" void ToyotaWcGetTpmsInfo(JNIEnv* env, [[maybe_unused]] jclass clazz,
                                    jobject destination);
extern "C" void LoadWindRzcGetTpmsData(JNIEnv* env, [[maybe_unused]] jclass clazz,
                                       jobject destination);
extern "C" void LoadWindRzcGetTpmsWarn(JNIEnv* env, [[maybe_unused]] jclass clazz,
                                       jobject destination);
extern "C" void GmWcGetCarTpmsInfo(JNIEnv* env, [[maybe_unused]] jclass clazz, jobject destination);
extern "C" void ZtDmX5GetTpmsData(JNIEnv* env, [[maybe_unused]] jclass clazz, jobject destination);
extern "C" void FordWcMondeo2013GetTpmsInfo(JNIEnv* env, [[maybe_unused]] jclass clazz,
                                            jobject destination);
extern "C" void PorscheOdGetCarTpmsSet(JNIEnv* env, [[maybe_unused]] jclass clazz,
                                       jobject destination);
extern "C" void GeelyRzcGetTpmsData(JNIEnv* env, [[maybe_unused]] jclass clazz,
                                    jobject destination);
extern "C" void NissanRiChWcGetTpmsData(JNIEnv* env, [[maybe_unused]] jclass clazz,
                                        jobject destination);
extern "C" void SeDx7RzcGetTpmsData(JNIEnv* env, [[maybe_unused]] jclass clazz,
                                    jobject destination);
extern "C" void SitechDevCwGetTpmsData(JNIEnv* env, [[maybe_unused]] jclass clazz,
                                       jobject destination, jint index);
extern "C" void ChanAWcCos1GetTpmsData(JNIEnv* env, [[maybe_unused]] jclass clazz,
                                       jobject destination);
extern "C" void FiatAllWcGetTpmsInfo(JNIEnv* env, [[maybe_unused]] jclass clazz,
                                     jobject destination);
extern "C" void LandWindOdGetTpmsWarn(JNIEnv* env, [[maybe_unused]] jclass clazz,
                                      jobject destination);
extern "C" void MahindraWcGetTpmsData(JNIEnv* env, [[maybe_unused]] jclass clazz,
                                      jobject destination);
extern "C" void KaWWcGetTpmsInfo(JNIEnv* env, [[maybe_unused]] jclass clazz, jobject destination);
extern "C" void OpelAntaraOdGetTpmsInfo(JNIEnv* env, [[maybe_unused]] jclass clazz,
                                        jobject destination);
extern "C" void SaicAllWcGetTpmsInfo(JNIEnv* env, [[maybe_unused]] jclass clazz,
                                     jobject destination);
extern "C" void NissanBnrGetTpmsInfo(JNIEnv* env, [[maybe_unused]] jclass clazz,
                                     jobject destination);
extern "C" void NissanInfinitiLzGetTpmsData(JNIEnv* env, [[maybe_unused]] jclass clazz,
                                            jobject destination);
extern "C" void IvecoRzcGetTpmsInfo(JNIEnv* env, [[maybe_unused]] jclass clazz,
                                    jobject destination);
extern "C" void CanCmdGetTpmsInfo(JNIEnv* env, [[maybe_unused]] jclass clazz, jobject destination);
extern "C" void JiMaiFlGetTpmsInfo(JNIEnv* env, [[maybe_unused]] jclass clazz, jobject destination);
extern "C" void BmwMiniLzGerTpmsInfo(JNIEnv* env, [[maybe_unused]] jclass clazz,
                                     jobject destination);
extern "C" void AlfaRomeoLzGetTpmsInfo(JNIEnv* env, [[maybe_unused]] jclass clazz,
                                       jobject destination);
extern "C" void ToyotaTsGetTpmsInfo(JNIEnv* env, [[maybe_unused]] jclass clazz,
                                    jobject destination);
extern "C" void ToyotaTsGetTpmsZsqy(JNIEnv* env, [[maybe_unused]] jclass clazz,
                                    jobject destination);
extern "C" void NavecoTsGetTpmsInfo(JNIEnv* env, [[maybe_unused]] jclass clazz,
                                    jobject destination);
extern "C" void ZxAutoOdGetTpmsWarn(JNIEnv* env, [[maybe_unused]] jclass clazz,
                                    jobject destination);
