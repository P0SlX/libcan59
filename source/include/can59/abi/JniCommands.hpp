#pragma once
#include <jni.h>
extern "C" {
void GolfSendCmd([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                 [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void GolfQuery([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
               [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void GolfAutoShowAC([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                    [[maybe_unused]] jint a2);
void ToyotaCarSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                  [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void ToyotaAmpSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                  [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void ToyotaQuery([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                 [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void ToyotaSetCurPage([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                      [[maybe_unused]] jint a2);
void HondaOldPlayCtrl([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                      [[maybe_unused]] jint a2);
void HondaOldCompassCtrl([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                         [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void HondaDAQuery([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                  [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void HondaDACarSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                   [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void NissanCamera360Key([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                        [[maybe_unused]] jint a2);
void GMACCtrl([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz, [[maybe_unused]] jint a2,
              [[maybe_unused]] jint a3);
void GMCarCtrl([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
               [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void GMRadarCtrl([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                 [[maybe_unused]] jint a2);
void GMOnStarCtrl([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                  [[maybe_unused]] jint a2);
void GMWarnVoiceCtrl([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                     [[maybe_unused]] jint a2);
void GMLangCtrl([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                [[maybe_unused]] jint a2);
void GMGpsCtrl([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
               [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void GMQuery([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz, [[maybe_unused]] jint a2);
void GMForceLang([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                 [[maybe_unused]] jint a2);
void AccordCarCtrl([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                   [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void AccordRadioCtrl([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                     [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void AccordQuery([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                 [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void PSAQuery([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz, [[maybe_unused]] jint a2,
              [[maybe_unused]] jint a3);
void PSACarSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
               [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void PSAClearPage([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                  [[maybe_unused]] jint a2);
void PSASetPage([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                [[maybe_unused]] jint a2);
void PSAACSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz, [[maybe_unused]] jint a2,
              [[maybe_unused]] jint a3);
void PSAKeySet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
               [[maybe_unused]] jint a2);
void PSAQueryCheck([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz);
void PSAAmpSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
               [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void PSASetDis([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
               [[maybe_unused]] jint a2);
void FordSyncCtrl([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                  [[maybe_unused]] jint a2);
void FordCarSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void FordQuery([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
               [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void GqcqCarSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void GqcqCam360Ctrl([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                    [[maybe_unused]] jint a2);
void GqcqCamModeSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                    [[maybe_unused]] jint a2);
void CrstourQuery([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                  [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void CrstourConsClear([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz);
void CrstourRadioCtrl([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                      [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void CrstourCamModeSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                       [[maybe_unused]] jint a2);
void MZDSendKey([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                [[maybe_unused]] jint a2);
void B70TimeSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                [[maybe_unused]] jint a2);
void B70TimeFormat([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                   [[maybe_unused]] jint a2);
void B70CarSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
               [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void RW950CarSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                 [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void RW950ACSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void MGGSQuery([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
               [[maybe_unused]] jint a2);
void MGGSAvmSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                [[maybe_unused]] jint a2);
void MGGSACSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
               [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void MGGSCarSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                [[maybe_unused]] jint a2, [[maybe_unused]] jint a3, [[maybe_unused]] jint a4);
void RZChrOthCDCtrl([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                    [[maybe_unused]] jint a2, [[maybe_unused]] jint a3, [[maybe_unused]] jint a4);
void FiatAllUsbCtrl([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                    [[maybe_unused]] jint a2);
void FiatBravoUsbCtrl([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                      [[maybe_unused]] jint a2);
void AxelaQuery([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void AxelaCDCtrl([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                 [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void E90Query([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz, [[maybe_unused]] jint a2,
              [[maybe_unused]] jint a3);
void E90CarSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
               [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void E90KeySend([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void BZQuery([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz, [[maybe_unused]] jint a2);
void BZCarSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz, [[maybe_unused]] jint a2,
              [[maybe_unused]] jint a3);
void BZClearPage([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                 [[maybe_unused]] jint a2);
void BZSetPage([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
               [[maybe_unused]] jint a2);
void BZStartQueryLog([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                     [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void BZStopQueryLog([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                    [[maybe_unused]] jint a2);
void Pg3008KeySet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                  [[maybe_unused]] jint a2);
void QCCamSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz, [[maybe_unused]] jint a2,
              [[maybe_unused]] jint a3);
void QCQuery([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz, [[maybe_unused]] jint a2,
             [[maybe_unused]] jint a3);
void JLCarSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz, [[maybe_unused]] jint a2,
              [[maybe_unused]] jint a3);
void OldFiestaCarSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                     [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void TiggoCarLangSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                     [[maybe_unused]] jint a2);
void KadjarCarSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                  [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void KadjarCarQuery([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                    [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void KadjarCarAuxCmd([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                     [[maybe_unused]] jint a2);
void OutLanderQuery([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                    [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void OutLanderAMPSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                     [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void OutLanderCarSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                     [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void OutLanderCarTypeSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                         [[maybe_unused]] jint a2);
void AiRuizeCarSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                   [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void Tigger7CarVedioSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                        [[maybe_unused]] jint a2);
void Tigger7CarAcSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                     [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void CheryRzcQuery([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                   [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void HmV70CarSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                 [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void BmwX1CarQuery([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                   [[maybe_unused]] jint a2);
void BmwX1EcuSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                 [[maybe_unused]] jint a2);
void FlatDobloCarSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                     [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void ZotyeQuery([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void MiniQuery([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
               [[maybe_unused]] jint a2);
void MiniHostSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                 [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void OutLanderOldAMPSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                        [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void MzdCx4Query([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                 [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void MzdCx4CarSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                  [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void MzdCx4CdCmd([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                 [[maybe_unused]] jint a2);
void Cs75SetCameraMode([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                       [[maybe_unused]] jint a2);
void OdysseyAudioCmd([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                     [[maybe_unused]] jint a2);
void LifanSetRadarCtrl([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                       [[maybe_unused]] jint a2);
void LifanSetWarnVoice([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                       [[maybe_unused]] jint a2);
void LifanSetCamMode([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                     [[maybe_unused]] jint a2);
void MzdCx7SetTimeKey([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                      [[maybe_unused]] jint a2);
void CCH2SetCamMode([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                    [[maybe_unused]] jint a2);
void CCH2RevCamSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                   [[maybe_unused]] jint a2);
void CCH6CarSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void CCH6Query([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
               [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void BZTpmsSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
               [[maybe_unused]] jint a2);
void X80CameraSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                  [[maybe_unused]] jint a2);
void RwRx5LangSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                  [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void RwRx5Query([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                [[maybe_unused]] jint a2, [[maybe_unused]] jint a3, [[maybe_unused]] jint a4);
void GmSbAcSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
               [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void KaiYi3xCarSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                   [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void GeelyBoyCarSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                    [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void GeelyBoyCarCameraSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                          [[maybe_unused]] jint a2);
void GeelyBoyCarAcSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                      [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void GeelyBoyCarQuery([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                      [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void DfJyX5CarSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                  [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void DfJyX5CarQuery([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                    [[maybe_unused]] jint a2);
void VenuciaCarCamChange([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                         [[maybe_unused]] jint a2);
void Gs4CarCamSwitch([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                     [[maybe_unused]] jint a2);
void T90CarAcSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                 [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void KoleosAcSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                 [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void HmS7CarSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                [[maybe_unused]] jint a2);
void SenovaAcSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                 [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void Yg9XbsRadioCtrl([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                     [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void Yg9XbsQuery([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                 [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void Yg9XbsCarSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                  [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void Yg9XbsCarRvsSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                     [[maybe_unused]] jint a2);
void Yg9XbsCarBlkSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                     [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void Gs8AcSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz, [[maybe_unused]] jint a2,
              [[maybe_unused]] jint a3);
void BaicEcQuery([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                 [[maybe_unused]] jint a2);
void GeelyCarCameraSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                       [[maybe_unused]] jint a2);
void AlsvinCarSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                  [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void BlsuT3CarSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                  [[maybe_unused]] jint a2);
void BlsuT3CarQuery([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                    [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void BlsuT5CarAvmCmd([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                     [[maybe_unused]] jint a2, [[maybe_unused]] jint a3, [[maybe_unused]] jint a4);
void Cs75CarSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void Cs75CarAvmCmd([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                   [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void Cs75CarQuery([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                  [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void Pg408SetKeyDown([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                     [[maybe_unused]] jint a2);
void Pg408SetKeyUp([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz);
void Pg408SetUsbCtrl([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                     [[maybe_unused]] jint a2);
void ZhH3CarSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void ZhH3Query([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
               [[maybe_unused]] jint a2);
void CCH2sAcSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void HmS5CameraSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                   [[maybe_unused]] jint a2);
void ChrOthCarTypeSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                      [[maybe_unused]] jint a2);
void GeelyCarSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                 [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void GeelyCarQuery([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                   [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void ZtDmX7CarSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                  [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void DtT60CarSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                 [[maybe_unused]] jint a2, [[maybe_unused]] jint a3, [[maybe_unused]] jint a4);
void DtT60Query([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void JACRefineWcCarSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                       [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void JACRefineWcAvmCmd([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                       [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void GmSbCarModeCtl([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                    [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void GmSbCarCameraCtl([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                      [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void GmSbCarMoudleCtl([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                      [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void GmSbCarTouchCtl([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                     [[maybe_unused]] jint a2, [[maybe_unused]] jint a3, [[maybe_unused]] jint a4);
void GmSbCarKeyCtl([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                   [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void MzdCx5Query([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                 [[maybe_unused]] jint a2);
void MzdCx5CarSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                  [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void ToyotaSpyCarSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                     [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void ToyotaSpySetCurPage([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                         [[maybe_unused]] jint a2);
void ChrXbsSetAudio([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                    [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void ChrXbsSetCompass([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                      [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void LexusIs250SetAudio([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                        [[maybe_unused]] jint a2);
void LexusIs250SetTouchKey([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                           [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void LexusIs250Query([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                     [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void LexusIs250AirKey([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                      [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void LexusIs250SetAmp([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                      [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void LexusIs250SetRadioInfo([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                            [[maybe_unused]] jint a2);
void HmM5Query([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
               [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void NissanCarSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                  [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void NissanQuery([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                 [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void NissanAirCmd([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                  [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void Accord8CarCtl([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                   [[maybe_unused]] jint a2);
void HondaDaSetAmp([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                   [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void RenaultCarSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                   [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void RenaultQuery([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                  [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void CadillacWithCDSendKey([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                           [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void CadillacWithCDSetType([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                           [[maybe_unused]] jint a2);
void CadillacWithCDSendTouch([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                             [[maybe_unused]] jint a2, [[maybe_unused]] jint a3,
                             [[maybe_unused]] jint a4);
void CadillacWithCDQuery([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                         [[maybe_unused]] jint a2);
void CadillacWithCDConfigSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                             [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void BlsuT5CamSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                  [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void CanObdQuery([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                 [[maybe_unused]] jint a2);
void CCH6CarSetRzc([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                   [[maybe_unused]] jint a2, [[maybe_unused]] jint a3, [[maybe_unused]] jint a4);
void CCCarQueryRzc([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                   [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void CanVenuciaD60AcSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                        [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void CanVenuciaD60Query([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                        [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void GolfSendParaCmd([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                     [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void HyundaiRzcCarSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                      [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void DtT60RzcCarSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                    [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void DtT60RzcQuery([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                   [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void ChanaCs75CameraSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                        [[maybe_unused]] jint a2);
void PsaCarTypeSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                   [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void PsaMeterSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                 [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void MgAcSpeakSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                  [[maybe_unused]] jint a2, [[maybe_unused]] jint a3, [[maybe_unused]] jint a4);
void TouaregACSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                  [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void TouaregTyresSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                     [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void TouaregAssistSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                      [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void TouaregLightSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                     [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void TouaregWindowSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                      [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void TouaregParkSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                    [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void TouaregDwSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                  [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void TouaregServiceSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                       [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void TouaregRstSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                   [[maybe_unused]] jint a2);
void TouaregQuery([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                  [[maybe_unused]] jint a2, [[maybe_unused]] jint a3, [[maybe_unused]] jint a4);
void TouaregTpmsCmd([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                    [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void TouaregLangCmd([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                    [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void QorosDjQuery([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                  [[maybe_unused]] jint a2);
void QorosDjCarSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                   [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void QorosBnrQuery([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                   [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void QorosBnrCarSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                    [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void RenauKoleosAcSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                      [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void RenauKoleosAcModeSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                          [[maybe_unused]] jint a2);
void RenauKoleosQuery([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                      [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void HanTOdCarSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                  [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void HanTOdQuery([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                 [[maybe_unused]] jint a2);
void BaojunCarSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                  [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void BaojunRzcAirSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                     [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void HanTRzcQuery([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                  [[maybe_unused]] jint a2);
void HanTRzcCarSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                   [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void BmwWithCDQuery([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                    [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void BmwWithCDSetTouchKey([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                          [[maybe_unused]] jint a2, [[maybe_unused]] jint a3,
                          [[maybe_unused]] jint a4);
void FordMondeoChiaxWcAcKey([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                            [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void BencZmytWithCDQuery([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                         [[maybe_unused]] jint a2);
void BencZmytWithCDSrcSwitch([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                             [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void BencZmytWithCDAudioSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                            [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void BencZmytWithCDReqContrl([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                             [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void BencZmytWithCDAuxActive([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                             [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void BencZmytWithCDSendKey([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                           [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void BencZmytWithCDIllSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                          [[maybe_unused]] jint a2, [[maybe_unused]] jint a3,
                          [[maybe_unused]] jint a4);
void BencZmytCameraTouchCmd([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                            [[maybe_unused]] jint a2, [[maybe_unused]] jint a3,
                            [[maybe_unused]] jint a4);
void BencZmytCommonCmd([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                       [[maybe_unused]] jint a2, [[maybe_unused]] jint a3,
                       [[maybe_unused]] jint a4);
void HyundaiXbsQuery([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                     [[maybe_unused]] jint a2);
void HyundaiXbsBlindSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                        [[maybe_unused]] jint a2);
void GolfWcQueryData([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                     [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void GolfWcSetDefault([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                      [[maybe_unused]] jint a2);
void GolfWcAcSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                 [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void GolfWcParkAssistSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                         [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void GolfWcTyresSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                    [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void GolfWcAssistSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                     [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void GolfWcLightSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                    [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void GolfWcMirrorWiperSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                          [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void GolfWcOpenClosSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                       [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void GolfWcDisplaySet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                      [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void GolfWcSportModeSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                        [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void GolfWcDrivingModeSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                          [[maybe_unused]] jint a2, [[maybe_unused]] jint a3,
                          [[maybe_unused]] jint a4);
void GolfWcLangSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                   [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void GolfWcDwSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                 [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void GolfWcCameraSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                     [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void HmS5YoungRzcCarSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                        [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void HmS5YoungRzcQuery([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                       [[maybe_unused]] jint a2);
void VwWcAssistSetCmd([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                      [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void CcHfH9AmpSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                  [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void CcHfH7CdCmd([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                 [[maybe_unused]] jint a2, [[maybe_unused]] jint a3, [[maybe_unused]] jint a4);
void ToyotaWcCarSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                    [[maybe_unused]] jint a2, [[maybe_unused]] jint a3, [[maybe_unused]] jint a4);
void ToyotaWcAmpSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                    [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void ToyotaWcCameraSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                       [[maybe_unused]] jint a2, [[maybe_unused]] jint a3,
                       [[maybe_unused]] jint a4);
void ToyotaWcTouchCmd([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                      [[maybe_unused]] jint a2, [[maybe_unused]] jint a3, [[maybe_unused]] jint a4);
void ToyotaWcAirCmd([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                    [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void ToyotaWcLangCmd([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                     [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void ToyotaWcSrcCmd([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                    [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void RzcSciCameraSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                     [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void RzcSciKeySet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                  [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void RzcSciAmbKey([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                  [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void FordRzcLightSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                     [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void FordRzcAmpSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                   [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void FordRzcCarSet2([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                    [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void LoadWindRzcQuery([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                      [[maybe_unused]] jint a2);
void LoadWindRzcCarSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                       [[maybe_unused]] jint a2, [[maybe_unused]] jint a3,
                       [[maybe_unused]] jint a4);
void LoadWindRzcAvmSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                       [[maybe_unused]] jint a2);
void PsaWcAirSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                 [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void PsaWcCarSet1([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                  [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void PsaWcCarSet2([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                  [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void PsaWcSportModeSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                       [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void PsaWcLangSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                  [[maybe_unused]] jint a2);
void PsaWcUnitSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                  [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void PsaWcPankey([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                 [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void PsaWcAmpSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                 [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void SenovaCameraSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                     [[maybe_unused]] jint a2, [[maybe_unused]] jint a3, [[maybe_unused]] jint a4);
void SenovaQuery([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                 [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void NissanWcCameryKey([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                       [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void NissanWcAmpSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                    [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void NissanWcLangSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                     [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void JACRefineOdCarSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                       [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void GmWcCarPanTypeSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                       [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void GmWcCarAirSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                   [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void GmWcCarAirKey([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                   [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void GmWcCarCheckSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                     [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void GmWcCarConvenSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                      [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void GmWcCarQuery([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                  [[maybe_unused]] jint a2, [[maybe_unused]] jint a3, [[maybe_unused]] jint a4);
void GmWcCarDoorLockSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                        [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void GmWcCarRemoteSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                      [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void GmWcCarLightSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                     [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void GmWcCarYbSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                  [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void GmWcCarSportModeSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                         [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void GmWcCarLangSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                    [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void GmWcCarOnStarSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                      [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void GmEnclaveWcCarFactorySet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                              [[maybe_unused]] jint a2);
void AudiZmytSrcSwitch([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                       [[maybe_unused]] jint a2);
void AudiZmytAudioSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                      [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void AudiZmytQuery([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                   [[maybe_unused]] jint a2);
void HyundaiWcAmpSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                     [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void CcWcGetCarAmpSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                      [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void CcWcGetCarLangSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                       [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void CcWcGetCarQuery([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                     [[maybe_unused]] jint a2, [[maybe_unused]] jint a3, [[maybe_unused]] jint a4);
void CcWcGetCarSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                   [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void CcWcGetCameraSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                      [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void CcWcGetCarTypeSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                       [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void DfFgS560CameraSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                       [[maybe_unused]] jint a2);
void DfFgS560Query([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                   [[maybe_unused]] jint a2);
void HondaWcCameraSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                      [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void HondaWcQuery([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                  [[maybe_unused]] jint a2, [[maybe_unused]] jint a3, [[maybe_unused]] jint a4);
void HondaWcAirCmd([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                   [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void HondaWcTpmsSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                    [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void HondaWcCarLightSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                        [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void HondaWcCarRemoteSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                         [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void HondaWcCarDoorSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                       [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void HondaWcCarAssistSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                         [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void HondaWcCarTftStaSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                         [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void HondaWcCarDdwmSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                       [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void HondaWcCarLangSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                       [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void HondaWcCarAmpSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                      [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void HondaWcCarTouchCmd([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                        [[maybe_unused]] jint a2, [[maybe_unused]] jint a3,
                        [[maybe_unused]] jint a4);
void HondaWcCarMediaCmd([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                        [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void ToyotaOdCarAirKey([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                       [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void FordWcSyncKey([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                   [[maybe_unused]] jint a2, [[maybe_unused]] jint a3, [[maybe_unused]] jint a4);
void FordWcSyncQuery([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                     [[maybe_unused]] jint a2, [[maybe_unused]] jint a3, [[maybe_unused]] jint a4);
void FordWcLangSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                   [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void FordWcCarLightSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                       [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void FordWcCarSportSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                       [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void FordWcTsSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                 [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void FordWcCarCameraSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                        [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void FordWcQuery([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                 [[maybe_unused]] jint a2, [[maybe_unused]] jint a3, [[maybe_unused]] jint a4);
void FordWcCarAirSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                     [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void FordWcCarAmpSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                     [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void FordWcCarCdCmd([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                    [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void ChanAWcCs75Query([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                      [[maybe_unused]] jint a2, [[maybe_unused]] jint a3, [[maybe_unused]] jint a4);
void ChanAWcCs75CameraSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                          [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void ChanAWcCs75CarSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                       [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void TrumpchiWcAirKey([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                      [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void TrumpchiWcCarSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                      [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void TrumpchiWcCameraSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                         [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void TrumpchiWcChairHotSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                           [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void ChryslerWcQuery([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                     [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void ChryslerWcAirKey([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                      [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void ChryslerWcAssistSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                         [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void ChryslerWcLightMotoSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                            [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void ChryslerWcDoorLockSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                           [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void ChryslerWcCdCmd([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                     [[maybe_unused]] jint a2, [[maybe_unused]] jint a3, [[maybe_unused]] jint a4);
void ChryslerWcLangSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                       [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void ChryslerWcUnitSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                       [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void ChryslerWcAmpSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                      [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void ChryslerWcCompassAdjust([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                             [[maybe_unused]] jint a2);
void ChryslerWcCompassSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                          [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void BmwX1WcPcSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                  [[maybe_unused]] jint a2, [[maybe_unused]] jint a3, [[maybe_unused]] jint a4);
void BmwX1WcZctfSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                    [[maybe_unused]] jint a2, [[maybe_unused]] jint a3, [[maybe_unused]] jint a4);
void MzdWcClockSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                   [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void MzdWcAmpSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                 [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void MzdWcCdCmd([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void MzdWcQuery([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                [[maybe_unused]] jint a2, [[maybe_unused]] jint a3, [[maybe_unused]] jint a4);
void VenuciaWcAirKey([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                     [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void VenuciaWcQuery([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                    [[maybe_unused]] jint a2, [[maybe_unused]] jint a3, [[maybe_unused]] jint a4);
void CrownWcAirSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                   [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void CrownWcAudioSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                     [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void CrownWcTunerSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                     [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void CrownWcCdSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                  [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void CrownWcSourceSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                      [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void CrownWcQuery([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                  [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void CrownhWcQuery([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                   [[maybe_unused]] jint a2, [[maybe_unused]] jint a3, [[maybe_unused]] jint a4);
void JeepWcAmpSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                  [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void HondaOldSysWcMediaCmd([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                           [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void JacCarSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
               [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void JacCarAvmSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                  [[maybe_unused]] jint a2);
void CcH6WcCarAirKey([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                     [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void CcH6WcCarLightSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                       [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void CcH6WcCarCameraSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                        [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void CcH6WcAmpSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                  [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void CcH6WcLangSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                   [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void CcH2WcQuery([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                 [[maybe_unused]] jint a2, [[maybe_unused]] jint a3, [[maybe_unused]] jint a4);
void CcH2WcCameraSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                     [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void CcH2WcAirKey([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                  [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void BmwZmytQuery([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                  [[maybe_unused]] jint a2);
void SaicRwMgAirKey([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                    [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void SaicRwMgLangSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                     [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void SaicRwMgQuery([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                   [[maybe_unused]] jint a2, [[maybe_unused]] jint a3, [[maybe_unused]] jint a4);
void CheryWcLangSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                    [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void CheryWcCarSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                   [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void CheryWcAirKey([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                   [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void CheryWcQuery([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                  [[maybe_unused]] jint a2, [[maybe_unused]] jint a3, [[maybe_unused]] jint a4);
void ZotyeSr9CameraSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                       [[maybe_unused]] jint a2);
void GolfAmpSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void HondaOdQuery([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                  [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void HondaOdAudioSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                     [[maybe_unused]] jint a2);
void HondaOdTouchKey([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                     [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void BaoJunWcQuery([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                   [[maybe_unused]] jint a2, [[maybe_unused]] jint a3, [[maybe_unused]] jint a4);
void BaoJunWcCarSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                    [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void TeanaOldWcQuery([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                     [[maybe_unused]] jint a2, [[maybe_unused]] jint a3, [[maybe_unused]] jint a4);
void CcH1WcQuery([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                 [[maybe_unused]] jint a2, [[maybe_unused]] jint a3, [[maybe_unused]] jint a4);
void X80WcQuery([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                [[maybe_unused]] jint a2, [[maybe_unused]] jint a3, [[maybe_unused]] jint a4);
void X80WcCameraSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                    [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void ZtDmX5CameraSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                     [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void HmWcV70Query([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                  [[maybe_unused]] jint a2, [[maybe_unused]] jint a3, [[maybe_unused]] jint a4);
void HmWcV70AirKey([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                   [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void HmWcV70InfoKey([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                    [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void HmWcFmlQuery([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                  [[maybe_unused]] jint a2, [[maybe_unused]] jint a3, [[maybe_unused]] jint a4);
void HmWcFmlAirKey([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                   [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void FordWcMondeo2013RemoveAirKey([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                  [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void FordWcMondeo2013AirKey([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                            [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void FordWcMondeo2013Query([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                           [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void FordWcMondeo2013TsSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                           [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void HondaWcAccord9OutTempSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                              [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void HondaWcAccord9DistanceSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                               [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void HondaWcAccord9OtherSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                            [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void HondaWcAccord9LangSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                           [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void BaicWcS6AirKey([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                    [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void BaicWcS6CarSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                    [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void BaicWcS6YbSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                   [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void BaicWcS6Query([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                   [[maybe_unused]] jint a2, [[maybe_unused]] jint a3, [[maybe_unused]] jint a4);
void BaicWcS6CameraSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                       [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void HyundaiXpCameraSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                        [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void HyundaiXpCarSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                     [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void HyundaiXpCarTypeSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                         [[maybe_unused]] jint a2);
void HyundaiXpVolSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                     [[maybe_unused]] jint a2);
void PorscheOdQuery([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                    [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void PorscheOdCarSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                     [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void PorscheOdAvmTouchCmd([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                          [[maybe_unused]] jint a2, [[maybe_unused]] jint a3,
                          [[maybe_unused]] jint a4);
void PorscheOdAvmCmd([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                     [[maybe_unused]] jint a2);
void BydDjAcSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void DfFengShenRzcQuery([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                        [[maybe_unused]] jint a2);
void DfFengShenRzcCarSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                         [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void DfFengShenRzcCameraKey([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                            [[maybe_unused]] jint a2);
void DfFengShenRzcAvmCmd([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                         [[maybe_unused]] jint a2);
void DfFengShenRzcCarSet2([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                          [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void HondaAccord7CytAirKey([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                           [[maybe_unused]] jint a2);
void TrumpchiRzcQuery([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                      [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void ObdDstTpmsSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                   [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void SciLzKeyCmd([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                 [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void LexusLzCarsSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                    [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void LexusLzQuery([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                  [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void LexusLzUsbCmd([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                   [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void LexusLzAirKey([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                   [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void LexusLzSwModeSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                      [[maybe_unused]] jint a2);
void LexusLzSpeedCmd([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                     [[maybe_unused]] jint a2);
void LexusLzRpmCmd([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                   [[maybe_unused]] jint a2);
void LexusZmytQuery([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                    [[maybe_unused]] jint a2);
void LexusZmytKeyCmd([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                     [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void LexusZmytAudioCmd([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                       [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void HondaWcSpiriorGetRadioCmd([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                               [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void HanTangElectCarAcSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                          [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void HanTangElectCarLightYgSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                               [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void HanTangElectCarWinLockSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                               [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void HanTangElectCarQuery([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                          [[maybe_unused]] jint a2);
void ChanAWcQuery([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                  [[maybe_unused]] jint a2, [[maybe_unused]] jint a3, [[maybe_unused]] jint a4);
void ChanAWcCarSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                   [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void ChanAWcCarCameraSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                         [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void ChOthRZCarSet3([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                    [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void ChOthRZCarTypeSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                       [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void ChOthRZCarRearAcSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                         [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void LuxgenOdRecordCmd([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                       [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void LuxgenOdCarSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                    [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void VenucaiWcM50vCameraSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                            [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void VenucaiWcM50vQuery([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                        [[maybe_unused]] jint a2, [[maybe_unused]] jint a3,
                        [[maybe_unused]] jint a4);
void VenucaiWcM50fAirKey([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                         [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void VenucaiWcM50fQuery([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                        [[maybe_unused]] jint a2, [[maybe_unused]] jint a3,
                        [[maybe_unused]] jint a4);
void GmRzcTouchCmd([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                   [[maybe_unused]] jint a2, [[maybe_unused]] jint a3, [[maybe_unused]] jint a4);
void GmRzcAudioCmd([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                   [[maybe_unused]] jint a2);
void ChanAWcCx70AirKey([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                       [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void ChanAWcCx70Query([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                      [[maybe_unused]] jint a2, [[maybe_unused]] jint a3, [[maybe_unused]] jint a4);
void PorscheLzCarSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                     [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void PorscheLzQuery([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                    [[maybe_unused]] jint a2);
void PorscheLzAvmSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                     [[maybe_unused]] jint a2);
void SenovaOdAcSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                   [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void SenovaOdCameraSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                       [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void SenovaOdQuery([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                   [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void JacRzcQuery([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                 [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void JacRzcChargSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                    [[maybe_unused]] jint a2);
void BydWcQuery([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                [[maybe_unused]] jint a2, [[maybe_unused]] jint a3, [[maybe_unused]] jint a4);
void ToyotaRzcTouchCmd([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                       [[maybe_unused]] jint a2, [[maybe_unused]] jint a3,
                       [[maybe_unused]] jint a4);
void CheryWcCameraSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                      [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void CheryWcTouchSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                     [[maybe_unused]] jint a2, [[maybe_unused]] jint a3, [[maybe_unused]] jint a4);
void GeelyRzcSendTouch([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                       [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void JiangLingMyxCarSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                        [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void JiangLingMyxQuery([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                       [[maybe_unused]] jint a2);
void JiangLingMyxAcSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                       [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void TeanaOldDjAudioSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                        [[maybe_unused]] jint a2);
void TeanaOldDjAirSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                      [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void TeanaOldDjQuery([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                     [[maybe_unused]] jint a2);
void NissanXzcCarSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                     [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void VolvoXfyAudioChg([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                      [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void VolvoXfyQuery([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                   [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void CcHfDjCarSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                  [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void CcHfDjQuery([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                 [[maybe_unused]] jint a2);
void CcHfDjAmpSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                  [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void CcHfDjCameraSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                     [[maybe_unused]] jint a2);
void CcHfDjMediaCmd([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                    [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void CcHfDjAcSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                 [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void CcHfDjMediaKey([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                    [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void TrumpchiWcEnergySet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                         [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void DfWcCarLangSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                    [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void DfWcCarAvmKey([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                   [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void DfWcCarQuery([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                  [[maybe_unused]] jint a2, [[maybe_unused]] jint a3, [[maybe_unused]] jint a4);
void DfWcCarAirKey([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                   [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void BYDS6S7PmSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                  [[maybe_unused]] jint a2);
void BYDS6S7SendAirKey([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                       [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void BYDS6S7CarWinSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                      [[maybe_unused]] jint a2);
void BYDS6S7EQSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                  [[maybe_unused]] jint a2, [[maybe_unused]] jint a3, [[maybe_unused]] jint a4);
void SGMWWcQuery([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                 [[maybe_unused]] jint a2, [[maybe_unused]] jint a3, [[maybe_unused]] jint a4);
void ZhWcCarSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void ZhWcCarLangSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                    [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void ZhWcQuery([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
               [[maybe_unused]] jint a2, [[maybe_unused]] jint a3, [[maybe_unused]] jint a4);
void ToyotaRzcCdCtl([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                    [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void NissanRiChWcQuery([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                       [[maybe_unused]] jint a2, [[maybe_unused]] jint a3,
                       [[maybe_unused]] jint a4);
void SeDx7RzcCarSetData([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                        [[maybe_unused]] jint a2, [[maybe_unused]] jint a3,
                        [[maybe_unused]] jint a4);
void SeDx7RzcCarSetData2([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                         [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void SeDx7RzcCarQuery([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                      [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void GmCaptivaOdQuery([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                      [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void SitechDevCwAcKey([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                      [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void B50RzcAcKey([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                 [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void BydM6DjCarSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                   [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void BydM6DjDataQuery([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                      [[maybe_unused]] jint a2);
void ChryslerTxbCarAmpSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                          [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void FordEdgeXfyQueryData([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                          [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void FordEdgeXfyAcKey([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                      [[maybe_unused]] jint a2);
void RenaultKoleosXfyQueryData([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                               [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void RenaultKoleosXfyAcKey([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                           [[maybe_unused]] jint a2);
void LuxgenWcCarSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                    [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void FordMondeoXfyQueryData([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                            [[maybe_unused]] jint a2);
void FordMondeoXfyAcKey([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                        [[maybe_unused]] jint a2);
void NissanXfyQueryData([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                        [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void NissanXfyAcKey([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                    [[maybe_unused]] jint a2);
void DffgRzcAvmCmd([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                   [[maybe_unused]] jint a2);
void PsaRzcAvmCmd([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                  [[maybe_unused]] jint a2);
void MgZsWcCarSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                  [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void MgZsWcQueryData([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                     [[maybe_unused]] jint a2, [[maybe_unused]] jint a3, [[maybe_unused]] jint a4);
void MgZsWcCarAvmSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                     [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void ChanAWcCos1Query([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                      [[maybe_unused]] jint a2, [[maybe_unused]] jint a3, [[maybe_unused]] jint a4);
void ChanAWcCos1CarSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                       [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void ChanAWcCos1CarCameraSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                             [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void ChanAWcCos1AcSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                      [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void ChanAWcCos1RecordSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                          [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void GolfMixDrivingSetCmd([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                          [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void MzdCx4BnrRpmInit([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                      [[maybe_unused]] jint a2);
void MzdCx4BnrSpeedInit([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                        [[maybe_unused]] jint a2);
void VolvoLzCx60Query([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                      [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void VolvoLzCx60Restor([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                       [[maybe_unused]] jint a2);
void VolvoLzCx60CarSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                       [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void VolvoLzCx60AmpSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                       [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void DfJyWcGetCarLightSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                          [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void DfJyWcGetCarLockSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                         [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void DfJyWcGetCarQuery([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                       [[maybe_unused]] jint a2, [[maybe_unused]] jint a3,
                       [[maybe_unused]] jint a4);
void BlsuOdAvmSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                  [[maybe_unused]] jint a2);
void BlsuOdAvmSet2([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                   [[maybe_unused]] jint a2);
void BlsuOdQuery([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                 [[maybe_unused]] jint a2);
void BlsuOdAvmTouchCmd([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                       [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void MzdRzcGetCarJsxsSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                         [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void MzdRzcCarAmpSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                     [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void MzdRzcCarAudioSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                       [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void MzdRzcCarRadioCmd([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                       [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void MzdRzcCarSafeSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                      [[maybe_unused]] jint a2, [[maybe_unused]] jint a3, [[maybe_unused]] jint a4);
void MzdRzcCarAvmCmd([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                     [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void HyundaiWcAvmSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                     [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void HyundaiRzcAvmSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                      [[maybe_unused]] jint a2);
void HyundaiRzcParkSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                       [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void HyundaiRzcQuery([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                     [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void HondaAccord8XbsKeyCtl([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                           [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void HondaAccord8XbsAudioCtl([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                             [[maybe_unused]] jint a2);
void HondaAccord8XbsHostSta([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                            [[maybe_unused]] jint a2);
void HondaAccord8XbsQuery([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                          [[maybe_unused]] jint a2);
void DffgRzcCarSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                   [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void DffgRzcCarQuery([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                     [[maybe_unused]] jint a2);
void FiatAllWcUnitSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                      [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void FiatAllWcLangSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                      [[maybe_unused]] jint a2);
void FiatAllWcCarSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                     [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void FordRzcCarSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                   [[maybe_unused]] jint a2, [[maybe_unused]] jint a3, [[maybe_unused]] jint a4);
void MitSubishiRzcAmpSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                         [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void MitSubishiRzcAvmCmd([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                         [[maybe_unused]] jint a2);
void MitSubishiRzcQuery([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                        [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void MitSubishiRzcCarSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                         [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void HyundaiEuropaCmd([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                      [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void SenovaRzcDvrCmd([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                     [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void NissanRzcAuxCmd([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                     [[maybe_unused]] jint a2);
void NissanRzcTouchCmd([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                       [[maybe_unused]] jint a2, [[maybe_unused]] jint a3,
                       [[maybe_unused]] jint a4);
void ToyotaDjAmpSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                    [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void ToyotaDjMediaCmd([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                      [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void ToyotaDjRearSysCmd([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                        [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void ToyotaDjAudioSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                      [[maybe_unused]] jint a2);
void ToyotaDjQuery([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                   [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void ToyotaDjAirKey([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                    [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void ToyotaDjMKeySet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                     [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void ToyotaDjCarSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                    [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void DffengsOdAvmSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                     [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void DffengsOdAvmKey([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                     [[maybe_unused]] jint a2);
void RenaultWcLangCmd([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                      [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void RenaultWcAirCmd([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                     [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void RenaultWcAvmCmd([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                     [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void RenaultWcAirPanelCmd([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                          [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void SenovaRzcAvmCmd([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                     [[maybe_unused]] jint a2);
void SenovaRzcAvmMdCmd([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                       [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void BydRswAirKey([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                  [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void BydRswCarSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                  [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void BydRswPm25Set([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                   [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void ChanAOdCarSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                   [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void ChanAOdCarTrackSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                        [[maybe_unused]] jint a2);
void ChanAOdCarQuery([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                     [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void BaicEc180RzcCarSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                        [[maybe_unused]] jint a2);
void BaicEc180RzcTouchCmd([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                          [[maybe_unused]] jint a2, [[maybe_unused]] jint a3,
                          [[maybe_unused]] jint a4);
void BaicEc180RzcSpeechCmd([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                           [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void BaicEc180RzcCarSet2([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                         [[maybe_unused]] jint a2, [[maybe_unused]] jint a3,
                         [[maybe_unused]] jint a4);
void FordRzcCarSrcCmd([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                      [[maybe_unused]] jint a2);
void MzdHcKeyCmd([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                 [[maybe_unused]] jint a2);
void BmwLzQueryData([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                    [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void BmwLzCarSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                 [[maybe_unused]] jint a2, [[maybe_unused]] jint a3, [[maybe_unused]] jint a4);
void BmwLzAmpSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                 [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void BmwLzMediaKey([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                   [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void BmwLzCdcKey([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                 [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void LandWindOdCarSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                      [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void LandWindOdQuery([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                     [[maybe_unused]] jint a2);
void LexusHZmytQuery([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                     [[maybe_unused]] jint a2);
void LexusHZmytConfigSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                         [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void LexusHZmytTouchCmd([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                        [[maybe_unused]] jint a2, [[maybe_unused]] jint a3,
                        [[maybe_unused]] jint a4);
void Bmw2LzQuery([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                 [[maybe_unused]] jint a2);
void TataWcAirKey([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                  [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void TataWcQuery([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                 [[maybe_unused]] jint a2, [[maybe_unused]] jint a3, [[maybe_unused]] jint a4);
void Ehs3T3CarSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                  [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void Ehs3T3Query([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                 [[maybe_unused]] jint a2);
void MahindraWcCarSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                      [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void MahindraWcQuery([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                     [[maybe_unused]] jint a2);
void SwmRzcCarSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                  [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void SwmRzcQuery([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                 [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void SwmRzcAvmSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                  [[maybe_unused]] jint a2);
void SwmRzcSpeechSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                     [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void PsaSrcRzcKeyCmd([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                     [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void PsaSrcRzcQuery([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                    [[maybe_unused]] jint a2);
void PsaSrcRzcUsbCtrl([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                      [[maybe_unused]] jint a2);
void SubuarXpQuery([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                   [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void SubuarXpCarSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                    [[maybe_unused]] jint a2, [[maybe_unused]] jint a3, [[maybe_unused]] jint a4);
void SubuarXpAmpSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                    [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void FawB30T3CarSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                    [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void FawB30T3Query([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                   [[maybe_unused]] jint a2);
void KaWWcAirCmd([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                 [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void KaWWcQuery([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                [[maybe_unused]] jint a2, [[maybe_unused]] jint a3, [[maybe_unused]] jint a4);
void HondDARzcAmpSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                     [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void FiatRzcCarSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                   [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void FiatRzcQuery([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                  [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void LandRoverZmytQueryInfo([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                            [[maybe_unused]] jint a2);
void LandRoverZmytReqControl([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                             [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void LandRoverZmytKeyCmd([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                         [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void LandRoverZmytTouchCmd([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                           [[maybe_unused]] jint a2, [[maybe_unused]] jint a3,
                           [[maybe_unused]] jint a4);
void LandRoverZmytCarSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                         [[maybe_unused]] jint a2, [[maybe_unused]] jint a3,
                         [[maybe_unused]] jint a4);
void BencWcQuery([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                 [[maybe_unused]] jint a2, [[maybe_unused]] jint a3, [[maybe_unused]] jint a4);
void BencWcLangSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                   [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void WeiChaiWcAirKey([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                     [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void WeiChaiWcQuery([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                    [[maybe_unused]] jint a2, [[maybe_unused]] jint a3, [[maybe_unused]] jint a4);
void GmRzcCmdKey([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                 [[maybe_unused]] jint a2);
void IsuzuXpQuery([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                  [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void FordDjCarSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                  [[maybe_unused]] jint a2);
void FordDjQuery([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                 [[maybe_unused]] jint a2);
void B70DjQueryInfo([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                    [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void TeanOldXcAirCmd([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                     [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void TeanOldXcCarSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                     [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void TeanOldXcDvdCmd([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                     [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void TeanOldXcAmpCmd([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                     [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void TeanOldXcQuery([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                    [[maybe_unused]] jint a2);
void AudiRzcQueryData([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                      [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void AudiRzcCarSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                   [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void AudiLzSrcSwitch([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                     [[maybe_unused]] jint a2);
void AudiLzAudioSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                    [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void AudiLzQuery([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                 [[maybe_unused]] jint a2);
void T3FlQueryData([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                   [[maybe_unused]] jint a2);
void T3FlPowerSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                  [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void T3FlLedSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void T3FlSensorSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                   [[maybe_unused]] jint a2, [[maybe_unused]] jint a3, [[maybe_unused]] jint a4);
void T3FlAirCmd([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void CheryTiggoXpCarSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                        [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void CheryTiggoXpQuery([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                       [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void AudiWithCdXbsSrcSwitch([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                            [[maybe_unused]] jint a2);
void AudiWithCdXbsAudioSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                           [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void AudiWithCdXbsQuery([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                        [[maybe_unused]] jint a2);
void HondaAccord7DjAirCmd([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                          [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void RenaulKoleosQuery([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                       [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void RenaulKoleosAirCmd([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                        [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void TaTaLzCarSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                  [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void BmwRzcQueryData([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                     [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void BmwRzcCarSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                  [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void BmwRzcDevCmd([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                  [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void IvecoXbsQuery([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                   [[maybe_unused]] jint a2);
void IvecoXbsCmd([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                 [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void SaicAllWcAirKey([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                     [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void SaicAllWcAirSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                     [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void SaicAllWcSrcSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                     [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void SaicAllWcLangSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                      [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void SaicAllWcQueryData([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                        [[maybe_unused]] jint a2, [[maybe_unused]] jint a3,
                        [[maybe_unused]] jint a4);
void MzdTsQueryData([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                    [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void MzdTsTouchCmd([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                   [[maybe_unused]] jint a2, [[maybe_unused]] jint a3, [[maybe_unused]] jint a4);
void MzdTsSrcCmd([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                 [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void TeanaOld5XcAirKey([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                       [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void TeanaOld5XcMediaKey([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                         [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void TeanaOld5XcMediaCmd([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                         [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void TeanaOld5XcHostCmd([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                        [[maybe_unused]] jint a2, [[maybe_unused]] jint a3,
                        [[maybe_unused]] jint a4);
void TeanaOld5XcQueryData([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                          [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void CanChryslerCnbtSrcCmd([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                           [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void FordXcSrcCmd([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                  [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void FordXcAirCmd([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                  [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void FordXcAirRearCmd([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                      [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void FordXcCarSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                  [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void FordXcRadioCmd([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                    [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void FordXcCdCmd([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                 [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void FordXcChairCmd([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                    [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void FordXcParkCmd([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                   [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void FordXcQueryData([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                     [[maybe_unused]] jint a2);
void NeZaFlQuery([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                 [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void NeZaFlAirKey([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                  [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void NissanQuestOdCarSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                         [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void LexushLzCarSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                    [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void LexushLzQuery([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                   [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void LexushLzTouchCmd([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                      [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void LexushLzAirKey([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                    [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void LexushLzSwMode([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                    [[maybe_unused]] jint a2);
void FordWcEdgeExplorerAirKey([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                              [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void ToyotaXfyXdpCmd([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                     [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void LuxgenRzcCarSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                     [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void LuxgenRzcQueryData([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                        [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void BenRzcCarSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                  [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void BenRzcCarSet2([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                   [[maybe_unused]] jint a2, [[maybe_unused]] jint a3, [[maybe_unused]] jint a4);
void BenRzcCarQueryData([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                        [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void BenzLhtCameraTouchCmd([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                           [[maybe_unused]] jint a2, [[maybe_unused]] jint a3,
                           [[maybe_unused]] jint a4);
void BenzLhtKeyCmd([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                   [[maybe_unused]] jint a2);
void BenzLhtCarSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                   [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void BenzLhtAvmCmd([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                   [[maybe_unused]] jint a2);
void OpelAntaraLzCmd([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                     [[maybe_unused]] jint a2);
void OpelAntaraLzQueryData([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                           [[maybe_unused]] jint a2);
void LandRoverLzQueryData([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                          [[maybe_unused]] jint a2);
void LandRoverLzCarSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                       [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void NissanInfinitiLzQueryData([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                               [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void NissanInfinitiLzSrcCmd([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                            [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void CcWingle6OdAirKey([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                       [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void CcWingle6OdQueryData([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                          [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void FreemontXcAirKey([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                      [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void FreemontXcAirRearKey([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                          [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void FreemontXcCarSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                      [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void FreemontXcQueryData([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                         [[maybe_unused]] jint a2);
void NissanXpCarSet2([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                     [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void MitSubishiOutLanderWcPcCmd([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void MitSubishiOutLanderWcQueryData([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                                    [[maybe_unused]] jint a2, [[maybe_unused]] jint a3,
                                    [[maybe_unused]] jint a4);
void ToyotaXcRearAirCmd([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                        [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void ToyotaXcCarSet3([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                     [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void ToyotaXcNaviCmd([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                     [[maybe_unused]] jint a2, [[maybe_unused]] jint a3, [[maybe_unused]] jint a4);
void ToyotaXcTouchCmd([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                      [[maybe_unused]] jint a2, [[maybe_unused]] jint a3, [[maybe_unused]] jint a4);
void IvecoRzcAirCmd([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                    [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void IvecoRzcSpeechCmd([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                       [[maybe_unused]] jint a2, [[maybe_unused]] jint a3,
                       [[maybe_unused]] jint a4);
void IvecoRzcQueryData([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                       [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void CanCmdAirKey([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                  [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void CanCmdRearAirKey([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                      [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void CanCmdAirSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                  [[maybe_unused]] jint a2, [[maybe_unused]] jint a3);
void CanCmdQueryData([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                     [[maybe_unused]] jint a2, [[maybe_unused]] jint a3, [[maybe_unused]] jint a4);
void CanCmdCarDeviceModeCmd([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                            [[maybe_unused]] jint a2, [[maybe_unused]] jint a3,
                            [[maybe_unused]] jint a4);
void CanCmdCarSpeakCmd([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                       [[maybe_unused]] jint a2, [[maybe_unused]] jint a3,
                       [[maybe_unused]] jint a4);
void CanCmdAvmCmd([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                  [[maybe_unused]] jint a2, [[maybe_unused]] jint a3, [[maybe_unused]] jint a4);
void CanCmdCarCdSet([[maybe_unused]] JNIEnv* env, [[maybe_unused]] jclass clazz,
                    [[maybe_unused]] jint a2, [[maybe_unused]] jint a3, [[maybe_unused]] jint a4,
                    [[maybe_unused]] jint a5, [[maybe_unused]] jint a6);
}
