/* Generated from the native table, not inferred Kuna argument lists. */
#pragma once
#include <jni.h>
#ifdef __cplusplus
extern "C" {
#endif

/* 0xcabd0: CanStart(II)I */
JNIEXPORT jint JNICALL CanStart(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xccec0: CanMain(I)I */
JNIEXPORT jint JNICALL CanMain(JNIEnv* env, jclass clazz, jint arg0);
/* 0xcceec: GetCanType()I */
JNIEXPORT jint JNICALL GetCanType(JNIEnv* env, jclass clazz);
/* 0xccefc: GetSubType()I */
JNIEXPORT jint JNICALL GetSubType(JNIEnv* env, jclass clazz);
/* 0xccf0c: GetCanFsTp()I */
JNIEXPORT jint JNICALL GetCanFsTp(JNIEnv* env, jclass clazz);
/* 0xccfa0: GetUpdateType()I */
JNIEXPORT jint JNICALL GetUpdateType(JNIEnv* env, jclass clazz);
/* 0xccf10: SetDebugPrint(II)I */
JNIEXPORT jint JNICALL SetDebugPrint(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xccf34: SendCanMsg([BI)I */
JNIEXPORT jint JNICALL SendCanMsg(JNIEnv* env, jclass clazz, jbyteArray arg0, jint arg1);
/* 0xccfcc: GetVersion(Lcom/lgb/canmodule/CanDataInfo$CAN_VerInfo;)V */
JNIEXPORT void JNICALL GetVersion(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xcd074: GetFactoryVersion(Lcom/lgb/canmodule/CanDataInfo$CAN_FactoryVerInfo;)V */
JNIEXPORT void JNICALL GetFactoryVersion(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xcd100: GetFactoryVersion2(Lcom/lgb/canmodule/CanDataInfo$CAN_FactoryVerInfo;)V */
JNIEXPORT void JNICALL GetFactoryVersion2(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xcd18c: GetACInfo(Lcom/lgb/canmodule/CanDataInfo$CAN_ACInfo;)V */
JNIEXPORT void JNICALL GetACInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xcd7cc: GetDoorInfo(Lcom/lgb/canmodule/CanDataInfo$CAN_DoorInfo;)V */
JNIEXPORT void JNICALL GetDoorInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xcd8bc: GetEpsInfo(Lcom/lgb/canmodule/CanDataInfo$CAN_EpsInfo;)V */
JNIEXPORT void JNICALL GetEpsInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xcd950: GetRadarInfo(Lcom/lgb/canmodule/CanDataInfo$CAN_RadarInfo;Lcom/lgb/canmodule/CanDataInfo$CAN_RadarInfo;)V */
JNIEXPORT void JNICALL GetRadarInfo(JNIEnv* env, jclass clazz, jobject arg0, jobject arg1);
/* 0xcdaf8: GetSeatBelt(Lcom/lgb/canmodule/CanDataInfo$CanSeatBelt;)V */
JNIEXPORT void JNICALL GetSeatBelt(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xcdb8c: IsHaveEps()Z */
JNIEXPORT jboolean JNICALL IsHaveEps(JNIEnv* env, jclass clazz);
/* 0xcdba4: IsHaveForeRadar()Z */
JNIEXPORT jboolean JNICALL IsHaveForeRadar(JNIEnv* env, jclass clazz);
/* 0xcdbbc: IsHaveRadar()Z */
JNIEXPORT jboolean JNICALL IsHaveRadar(JNIEnv* env, jclass clazz);
/* 0xcdbd4: IsHaveLrRadar()Z */
JNIEXPORT jboolean JNICALL IsHaveLrRadar(JNIEnv* env, jclass clazz);
/* 0xcdc04: GetRadarUpdateSta()I */
JNIEXPORT jint JNICALL GetRadarUpdateSta(JNIEnv* env, jclass clazz);
/* 0xcdc2c: GetOutTemp(Lcom/lgb/canmodule/CanDataInfo$CAN_OutTmp;)V */
JNIEXPORT void JNICALL GetOutTemp(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xcdcbc: GetSpeed(Lcom/lgb/canmodule/CanDataInfo$CAN_Speed;)V */
JNIEXPORT void JNICALL GetSpeed(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xcdd48: GetVwCarInfo1(Lcom/lgb/canmodule/CanDataInfo$VWCarInfo1;)V */
JNIEXPORT void JNICALL GetVwCarInfo1(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xcde40: GetVwCarInfo2(Lcom/lgb/canmodule/CanDataInfo$VWCarInfo2;)V */
JNIEXPORT void JNICALL GetVwCarInfo2(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xcdf38: QueryVwCarInfo()V */
JNIEXPORT void JNICALL QueryVwCarInfo(JNIEnv* env, jclass clazz);
/* 0xcdf78: GolfSendCmd(II)V */
JNIEXPORT void JNICALL GolfSendCmd(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xcdf9c: GolfSetTime(Lcom/lgb/canmodule/CanDataInfo$GolfTime;)V */
JNIEXPORT void JNICALL GolfSetTime(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xce0bc: GolfQuery(II)V */
JNIEXPORT void JNICALL GolfQuery(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xce0e0: GolfAutoShowAC(I)V */
JNIEXPORT void JNICALL GolfAutoShowAC(JNIEnv* env, jclass clazz, jint arg0);
/* 0xce100: GolfGetRadarColor(Lcom/lgb/canmodule/CanDataInfo$GolfRadarColor;Lcom/lgb/canmodule/CanDataInfo$GolfRadarColor;)V */
JNIEXPORT void JNICALL GolfGetRadarColor(JNIEnv* env, jclass clazz, jobject arg0, jobject arg1);
/* 0xce240: GolfGetRadarVol(Lcom/lgb/canmodule/CanDataInfo$GolfRadarVol;)V */
JNIEXPORT void JNICALL GolfGetRadarVol(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xce2b4: GolfGetTime(Lcom/lgb/canmodule/CanDataInfo$GolfTime;)V */
JNIEXPORT void JNICALL GolfGetTime(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xce474: GolfGetLang(Lcom/lgb/canmodule/CanDataInfo$GolfData;)V */
JNIEXPORT void JNICALL GolfGetLang(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xce4f8: GolfGetEscSys(Lcom/lgb/canmodule/CanDataInfo$GolfData;)V */
JNIEXPORT void JNICALL GolfGetEscSys(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xce57c: GolfGetTyres(Lcom/lgb/canmodule/CanDataInfo$GolfTyres;)V */
JNIEXPORT void JNICALL GolfGetTyres(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xce634: GolfGetDriverAss(Lcom/lgb/canmodule/CanDataInfo$GolfDriverAss;Lcom/lgb/canmodule/CanDataInfo$GolfDriverAss2;)V */
JNIEXPORT void JNICALL GolfGetDriverAss(JNIEnv* env, jclass clazz, jobject arg0, jobject arg1);
/* 0xce7f8: GolfGetParkMan(Lcom/lgb/canmodule/CanDataInfo$GolfParkAndManoeur;)V */
JNIEXPORT void JNICALL GolfGetParkMan(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xce8f0: GolfGetLight(Lcom/lgb/canmodule/CanDataInfo$GolfLight;Lcom/lgb/canmodule/CanDataInfo$GolfLight2;)V */
JNIEXPORT void JNICALL GolfGetLight(JNIEnv* env, jclass clazz, jobject arg0, jobject arg1);
/* 0xcea98: GolfGetMirrorWiper(Lcom/lgb/canmodule/CanDataInfo$GolfMirrorsAndWipers;)V */
JNIEXPORT void JNICALL GolfGetMirrorWiper(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xceb50: GolfGetOpenClose(Lcom/lgb/canmodule/CanDataInfo$GolfOpeningAndClosing;)V */
JNIEXPORT void JNICALL GolfGetOpenClose(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xcec98: GolfGetMFD(Lcom/lgb/canmodule/CanDataInfo$GolfMFD;)V */
JNIEXPORT void JNICALL GolfGetMFD(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xceda0: GolfGetUnits(Lcom/lgb/canmodule/CanDataInfo$GolfUnits;)V */
JNIEXPORT void JNICALL GolfGetUnits(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xcee78: GolfGetNlhs(Lcom/lgb/canmodule/CanDataInfo$GolfNlhsData;)V */
JNIEXPORT void JNICALL GolfGetNlhs(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xcef04: GolfGetSeatDriveProfile(Lcom/lgb/canmodule/CanDataInfo$GolfSeatDriveProfile;)V */
JNIEXPORT void JNICALL GolfGetSeatDriveProfile(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xcefec: GolfGetCarTip(Lcom/lgb/canmodule/CanDataInfo$GolfCarTip;)V */
JNIEXPORT void JNICALL GolfGetCarTip(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xcf084: GolfGetReports(Lcom/lgb/canmodule/CanDataInfo$GolfCarReports;)V */
JNIEXPORT void JNICALL GolfGetReports(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xcf108: GolfGetDrivingRange(Lcom/lgb/canmodule/CanDataInfo$GolfRange;)V */
JNIEXPORT void JNICALL GolfGetDrivingRange(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xcf198: GolfGetDrivingSinSatrt(Lcom/lgb/canmodule/CanDataInfo$GolfDistance;Lcom/lgb/canmodule/CanDataInfo$GolfDrivingComm;Lcom/lgb/canmodule/CanDataInfo$GolfDrivingComm;Lcom/lgb/canmodule/CanDataInfo$GolfTravellingTime;)V */
JNIEXPORT void JNICALL GolfGetDrivingSinSatrt(JNIEnv* env, jclass clazz, jobject arg0, jobject arg1,
                                              jobject arg2, jobject arg3);
/* 0xcf3c8: GolfGetDrivingSinRefu(Lcom/lgb/canmodule/CanDataInfo$GolfDistance;Lcom/lgb/canmodule/CanDataInfo$GolfDrivingComm;Lcom/lgb/canmodule/CanDataInfo$GolfDrivingComm;Lcom/lgb/canmodule/CanDataInfo$GolfTravellingTime;)V */
JNIEXPORT void JNICALL GolfGetDrivingSinRefu(JNIEnv* env, jclass clazz, jobject arg0, jobject arg1,
                                             jobject arg2, jobject arg3);
/* 0xcf5fc: GolfGetDrivingLongTerm(Lcom/lgb/canmodule/CanDataInfo$GolfDistance;Lcom/lgb/canmodule/CanDataInfo$GolfDrivingComm;Lcom/lgb/canmodule/CanDataInfo$GolfDrivingComm;Lcom/lgb/canmodule/CanDataInfo$GolfTravellingTime;)V */
JNIEXPORT void JNICALL GolfGetDrivingLongTerm(JNIEnv* env, jclass clazz, jobject arg0, jobject arg1,
                                              jobject arg2, jobject arg3);
/* 0xcf830: GolfGetDrivingConvConsumers(Lcom/lgb/canmodule/CanDataInfo$GolfConvConsumers;)V */
JNIEXPORT void JNICALL GolfGetDrivingConvConsumers(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xcf8f4: GolfGetConvConsumersInfo(Lcom/lgb/canmodule/CanDataInfo$GolfConvConsumersInfo;)V */
JNIEXPORT void JNICALL GolfGetConvConsumersInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xcf98c: GolfGetService(Lcom/lgb/canmodule/CanDataInfo$GolfVehicleNo;Lcom/lgb/canmodule/CanDataInfo$GolfDaysComm;Lcom/lgb/canmodule/CanDataInfo$GolfDaysComm;Lcom/lgb/canmodule/CanDataInfo$GolfDistanceCommon;Lcom/lgb/canmodule/CanDataInfo$GolfDistanceCommon;)V */
JNIEXPORT void JNICALL GolfGetService(JNIEnv* env, jclass clazz, jobject arg0, jobject arg1,
                                      jobject arg2, jobject arg3, jobject arg4);
/* 0xcfc30: GolfGetACData(Lcom/lgb/canmodule/CanDataInfo$GolfACData;)V */
JNIEXPORT void JNICALL GolfGetACData(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xcfd38: GolfGetAdtEsc(Lcom/lgb/canmodule/CanDataInfo$GolfAdtEscSystem;)V */
JNIEXPORT void JNICALL GolfGetAdtEsc(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xcfdac: GolfGetAdtTyres(Lcom/lgb/canmodule/CanDataInfo$GolfAdtTyres;)V */
JNIEXPORT void JNICALL GolfGetAdtTyres(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xcfe54: GolfGetAdtDriverAssist(Lcom/lgb/canmodule/CanDataInfo$GolfAdtDriverAssist;Lcom/lgb/canmodule/CanDataInfo$GolfAdtDriverAssist2;)V */
JNIEXPORT void JNICALL GolfGetAdtDriverAssist(JNIEnv* env, jclass clazz, jobject arg0,
                                              jobject arg1);
/* 0xcffb0: GolfGetAdtPM(Lcom/lgb/canmodule/CanDataInfo$GolfAdtParkAndM;)V */
JNIEXPORT void JNICALL GolfGetAdtPM(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xd0088: GolfGetAdtLight(Lcom/lgb/canmodule/CanDataInfo$GolfAdtLight;Lcom/lgb/canmodule/CanDataInfo$GolfAdtLight2;)V */
JNIEXPORT void JNICALL GolfGetAdtLight(JNIEnv* env, jclass clazz, jobject arg0, jobject arg1);
/* 0xd0240: GolfGetAdtMW(Lcom/lgb/canmodule/CanDataInfo$GolfAdtMirrorsAndW;)V */
JNIEXPORT void JNICALL GolfGetAdtMW(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xd02f8: GolfGetAdtOC(Lcom/lgb/canmodule/CanDataInfo$GolfAdtOpenAndC;)V */
JNIEXPORT void JNICALL GolfGetAdtOC(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xd03a0: GolfGetAdtMFD(Lcom/lgb/canmodule/CanDataInfo$GolfAdtMFD;)V */
JNIEXPORT void JNICALL GolfGetAdtMFD(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xd04a8: GolfGetAdtUntis(Lcom/lgb/canmodule/CanDataInfo$GolfAdtUnits;)V */
JNIEXPORT void JNICALL GolfGetAdtUntis(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xd0570: GolfGetAdtChair(Lcom/lgb/canmodule/CanDataInfo$GolfAdtChair;)V */
JNIEXPORT void JNICALL GolfGetAdtChair(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xd05e4: GolfGetOilInfo(Lcom/lgb/canmodule/CanDataInfo$GolfDrivingOil;)V */
JNIEXPORT void JNICALL GolfGetOilInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xd065c: ToyotaCarSet(II)V */
JNIEXPORT void JNICALL ToyotaCarSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xd06c8: ToyotaAmpSet(II)V */
JNIEXPORT void JNICALL ToyotaAmpSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xd0740: ToyotaQuery(II)V */
JNIEXPORT void JNICALL ToyotaQuery(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xd07b8: ToyotaGetTripPerMin(Lcom/lgb/canmodule/CanDataInfo$ToyotaConsumpPerMin;Lcom/lgb/canmodule/CanDataInfo$ToyotaConsumpCurrent;Lcom/lgb/canmodule/CanDataInfo$ToyotaConsump15Min;)V */
JNIEXPORT void JNICALL ToyotaGetTripPerMin(JNIEnv* env, jclass clazz, jobject arg0, jobject arg1,
                                           jobject arg2);
/* 0xd09ac: ToyotaGetTripHistory(Lcom/lgb/canmodule/CanDataInfo$ToyotaConsumpTrip;)V */
JNIEXPORT void JNICALL ToyotaGetTripHistory(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xd0a80: ToyotaGetTpms(Lcom/lgb/canmodule/CanDataInfo$ToyotaTpmsInfo;)V */
JNIEXPORT void JNICALL ToyotaGetTpms(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xd0ba8: ToyotaGetSetup(Lcom/lgb/canmodule/CanDataInfo$ToyotaSet;)V */
JNIEXPORT void JNICALL ToyotaGetSetup(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xd0e44: ToyotaGetAmp(Lcom/lgb/canmodule/CanDataInfo$ToyotaAMPInfo;)V */
JNIEXPORT void JNICALL ToyotaGetAmp(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xd0f58: ToyotaGetSysInfo(Lcom/lgb/canmodule/CanDataInfo$ToyotaSysInfo;)V */
JNIEXPORT void JNICALL ToyotaGetSysInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xd1044: ToyotaGetCtrlInfo(Lcom/lgb/canmodule/CanDataInfo$ToyotaCtrlInfo;)V */
JNIEXPORT void JNICALL ToyotaGetCtrlInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xd1174: ToyotaGetAdaptive(Lcom/lgb/canmodule/CanDataInfo$ToyotaSelfAdaptive;)V */
JNIEXPORT void JNICALL ToyotaGetAdaptive(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xd1374: ToyotaGetHybrid(Lcom/lgb/canmodule/CanDataInfo$ToyotaHybrid;)V */
JNIEXPORT void JNICALL ToyotaGetHybrid(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xd14a0: ToyotaSetCurPage(I)V */
JNIEXPORT void JNICALL ToyotaSetCurPage(JNIEnv* env, jclass clazz, jint arg0);
/* 0xd14c8: ToyotaGetGear()I */
JNIEXPORT jint JNICALL ToyotaGetGear(JNIEnv* env, jclass clazz);
/* 0xd14ec: HondaGetCompass(Lcom/lgb/canmodule/CanDataInfo$HondaCompass;)V */
JNIEXPORT void JNICALL HondaGetCompass(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xd1594: HondaOldGetMediaDev(Lcom/lgb/canmodule/CanDataInfo$HondaMediaDev;)V */
JNIEXPORT void JNICALL HondaOldGetMediaDev(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xd1694: HondaOldPlayCtrl(I)V */
JNIEXPORT void JNICALL HondaOldPlayCtrl(JNIEnv* env, jclass clazz, jint arg0);
/* 0xd16a8: HondaOldTimeCtrl(II)V */
JNIEXPORT void JNICALL HondaOldTimeCtrl(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xd16c4: HondaOldCompassCtrl(II)V */
JNIEXPORT void JNICALL HondaOldCompassCtrl(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xd16dc: HondaDAGetConsumpCurrnt(Lcom/lgb/canmodule/CanDataInfo$HondaYLLCData_1;)V */
JNIEXPORT void JNICALL HondaDAGetConsumpCurrnt(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xd1828: HondaDAGetConsumpHistory(Lcom/lgb/canmodule/CanDataInfo$HondaYLLCData_2;)V */
JNIEXPORT void JNICALL HondaDAGetConsumpHistory(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xd1954: HondaDAGetBatInfo(Lcom/lgb/canmodule/CanDataInfo$HondaYLLCData_3;)V */
JNIEXPORT void JNICALL HondaDAGetBatInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xd19c0: HondaDAGetCameraSta(Lcom/lgb/canmodule/CanDataInfo$HondaCameraSta;)V */
JNIEXPORT void JNICALL HondaDAGetCameraSta(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xd1a70: HondaDAQuery(II)V */
JNIEXPORT void JNICALL HondaDAQuery(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xd1aa0: HondaDACarSet(II)V */
JNIEXPORT void JNICALL HondaDACarSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xd1ac4: HondaDAGetConsump(Lcom/lgb/canmodule/CanDataInfo$HondaYLLCData_1;Lcom/lgb/canmodule/CanDataInfo$HondaYLLCData_2;)V */
JNIEXPORT void JNICALL HondaDAGetConsump(JNIEnv* env, jclass clazz, jobject arg0, jobject arg1);
/* 0xd1d14: HondaDAGetCarSet(Lcom/lgb/canmodule/CanDataInfo$HondaSetData;)V */
JNIEXPORT void JNICALL HondaDAGetCarSet(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xd243c: HondaDAGetCarTftSet(Lcom/lgb/canmodule/CanDataInfo$HondaTftData;)V */
JNIEXPORT void JNICALL HondaDAGetCarTftSet(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xd2504: NissanCamera360Key(I)V */
JNIEXPORT void JNICALL NissanCamera360Key(JNIEnv* env, jclass clazz, jint arg0);
/* 0xd2530: GMGetCarSet(Lcom/lgb/canmodule/CanDataInfo$GM_CarSet;)V */
JNIEXPORT void JNICALL GMGetCarSet(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xd290c: GMGetACSet(Lcom/lgb/canmodule/CanDataInfo$GM_ACSet;)V */
JNIEXPORT void JNICALL GMGetACSet(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xd2afc: GMGetLight(Lcom/lgb/canmodule/CanDataInfo$GM_Light;)V */
JNIEXPORT void JNICALL GMGetLight(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xd2b80: GMGetCarRadar(Lcom/lgb/canmodule/CanDataInfo$GM_Radar;)V */
JNIEXPORT void JNICALL GMGetCarRadar(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xd2bf4: GMGetOnStar(Lcom/lgb/canmodule/CanDataInfo$GM_OnStarSta;Lcom/lgb/canmodule/CanDataInfo$GM_PhoneInfo;)V */
JNIEXPORT void JNICALL GMGetOnStar(JNIEnv* env, jclass clazz, jobject arg0, jobject arg1);
/* 0xd2d18: GMGetLang(Lcom/lgb/canmodule/CanDataInfo$GM_Lang;)V */
JNIEXPORT void JNICALL GMGetLang(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xd2d8c: GMGetWarnVoice(Lcom/lgb/canmodule/CanDataInfo$GM_WarnVoice;)V */
JNIEXPORT void JNICALL GMGetWarnVoice(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xd2e00: GMGetGps(Lcom/lgb/canmodule/CanDataInfo$GM_GpsStr;Lcom/lgb/canmodule/CanDataInfo$GM_GpsStr;Lcom/lgb/canmodule/CanDataInfo$GM_Trip;)V */
JNIEXPORT void JNICALL GMGetGps(JNIEnv* env, jclass clazz, jobject arg0, jobject arg1,
                                jobject arg2);
/* 0xd2f8c: GMGetCompass(Lcom/lgb/canmodule/CanDataInfo$GM_Compass;)V */
JNIEXPORT void JNICALL GMGetCompass(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xd3024: GMGetTPMS(Lcom/lgb/canmodule/CanDataInfo$GM_TPMS;)V */
JNIEXPORT void JNICALL GMGetTPMS(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xd30b0: GMGetAdtAll(Lcom/lgb/canmodule/CanDataInfo$GM_AdtAll;)V */
JNIEXPORT void JNICALL GMGetAdtAll(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xd318c: GMGetAdtCarSet(Lcom/lgb/canmodule/CanDataInfo$GM_AdtAutoLock;Lcom/lgb/canmodule/CanDataInfo$GM_AdtRmtLock;)V */
JNIEXPORT void JNICALL GMGetAdtCarSet(JNIEnv* env, jclass clazz, jobject arg0, jobject arg1);
/* 0xd3364: GMGetAdtAC(Lcom/lgb/canmodule/CanDataInfo$GM_AdtAC;)V */
JNIEXPORT void JNICALL GMGetAdtAC(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xd34a0: GMGetAdtPzjc(Lcom/lgb/canmodule/CanDataInfo$GM_AdtPzjc;)V */
JNIEXPORT void JNICALL GMGetAdtPzjc(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xd35ac: GMGetAdtConv(Lcom/lgb/canmodule/CanDataInfo$GM_AdtConv;)V */
JNIEXPORT void JNICALL GMGetAdtConv(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xd3718: GMGetAdtLight(Lcom/lgb/canmodule/CanDataInfo$GM_AdtLight;)V */
JNIEXPORT void JNICALL GMGetAdtLight(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xd37b0: GMGetHyBridInfo(Lcom/lgb/canmodule/CanDataInfo$GM_Hybrid;)V */
JNIEXPORT void JNICALL GMGetHyBridInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xd38dc: GMACCtrl(II)V */
JNIEXPORT void JNICALL GMACCtrl(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xd3900: GMCarCtrl(II)V */
JNIEXPORT void JNICALL GMCarCtrl(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xd3924: GMRadarCtrl(I)V */
JNIEXPORT void JNICALL GMRadarCtrl(JNIEnv* env, jclass clazz, jint arg0);
/* 0xd3944: GMOnStarCtrl(I)V */
JNIEXPORT void JNICALL GMOnStarCtrl(JNIEnv* env, jclass clazz, jint arg0);
/* 0xd3964: GMOnStarDial(Ljava/lang/String;)V */
JNIEXPORT void JNICALL GMOnStarDial(JNIEnv* env, jclass clazz, jstring arg0);
/* 0xd39c0: GMWarnVoiceCtrl(I)V */
JNIEXPORT void JNICALL GMWarnVoiceCtrl(JNIEnv* env, jclass clazz, jint arg0);
/* 0xd39e0: GMLangCtrl(I)V */
JNIEXPORT void JNICALL GMLangCtrl(JNIEnv* env, jclass clazz, jint arg0);
/* 0xd3a00: GMGpsCtrl(II)V */
JNIEXPORT void JNICALL GMGpsCtrl(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xd3a18: GMQuery(I)V */
JNIEXPORT void JNICALL GMQuery(JNIEnv* env, jclass clazz, jint arg0);
/* 0xd3a38: GMForceLang(I)V */
JNIEXPORT void JNICALL GMForceLang(JNIEnv* env, jclass clazz, jint arg0);
/* 0xd3a58: AccordGetSetData(Lcom/lgb/canmodule/CanDataInfo$AccordSetData;)V */
JNIEXPORT void JNICALL AccordGetSetData(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xd3cb0: AccordGetAdtData(Lcom/lgb/canmodule/CanDataInfo$AccordAdtAll;)V */
JNIEXPORT void JNICALL AccordGetAdtData(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xd3f0c: AccordGetRadCurFreq(Lcom/lgb/canmodule/CanDataInfo$AccordRadCurFreq;)V */
JNIEXPORT void JNICALL AccordGetRadCurFreq(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xd3ffc: AccordGetRadPresetFm(Lcom/lgb/canmodule/CanDataInfo$AccordRadPreset;)V */
JNIEXPORT void JNICALL AccordGetRadPresetFm(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xd408c: AccordGetRadPresetAm(Lcom/lgb/canmodule/CanDataInfo$AccordRadPreset;)V */
JNIEXPORT void JNICALL AccordGetRadPresetAm(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xd4120: AccordGetRadListFm(Lcom/lgb/canmodule/CanDataInfo$AccordRadList;)V */
JNIEXPORT void JNICALL AccordGetRadListFm(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xd41c4: AccordGetRadListAm(Lcom/lgb/canmodule/CanDataInfo$AccordRadList;)V */
JNIEXPORT void JNICALL AccordGetRadListAm(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xd4268: AccordGetCamMode(Lcom/lgb/canmodule/CanDataInfo$AccordCamMode;)V */
JNIEXPORT void JNICALL AccordGetCamMode(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xd42ec: AccordGetScrSta(Lcom/lgb/canmodule/CanDataInfo$AccordScrta;)V */
JNIEXPORT void JNICALL AccordGetScrSta(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xd4370: AccordCarCtrl(II)V */
JNIEXPORT void JNICALL AccordCarCtrl(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xd4394: AccordRadioCtrl(II)V */
JNIEXPORT void JNICALL AccordRadioCtrl(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xd43b8: AccordQuery(II)V */
JNIEXPORT void JNICALL AccordQuery(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xd43dc: PSAGetPage(Lcom/lgb/canmodule/CanDataInfo$PeugPageInfo;Lcom/lgb/canmodule/CanDataInfo$PeugPageInfo;Lcom/lgb/canmodule/CanDataInfo$PeugPageInfo;Lcom/lgb/canmodule/CanDataInfo$PeugDataDW;Lcom/lgb/canmodule/CanDataInfo$PeugAutoTimer;)V */
JNIEXPORT void JNICALL PSAGetPage(JNIEnv* env, jclass clazz, jobject arg0, jobject arg1,
                                  jobject arg2, jobject arg3, jobject arg4);
/* 0xd4654: PSAGetWarn(Lcom/lgb/canmodule/CanDataInfo$PeugWarnInfo;)V */
JNIEXPORT void JNICALL PSAGetWarn(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xd46f8: PSAGetFunc(Lcom/lgb/canmodule/CanDataInfo$PeugFuncInfo;)V */
JNIEXPORT void JNICALL PSAGetFunc(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xd479c: PSAGetCheck(Lcom/lgb/canmodule/CanDataInfo$PeugCheckInfo;)V */
JNIEXPORT void JNICALL PSAGetCheck(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xd4840: PSAGetMemTab(Lcom/lgb/canmodule/CanDataInfo$PeugMemTab;)V */
JNIEXPORT void JNICALL PSAGetMemTab(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xd48e8: PSAGetCruiseSpeed(Lcom/lgb/canmodule/CanDataInfo$PeugMemTab;)V */
JNIEXPORT void JNICALL PSAGetCruiseSpeed(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xd498c: PSAGetSpeedLimit(Lcom/lgb/canmodule/CanDataInfo$PeugMemTab;)V */
JNIEXPORT void JNICALL PSAGetSpeedLimit(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xd4a34: PSAGetSetup(Lcom/lgb/canmodule/CanDataInfo$PeugSet;)V */
JNIEXPORT void JNICALL PSAGetSetup(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xd4d68: PSAGetLogCfg(Lcom/lgb/canmodule/CanDataInfo$PeugLogConfig;)V */
JNIEXPORT void JNICALL PSAGetLogCfg(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xd4de4: PSAGetAdt(Lcom/lgb/canmodule/CanDataInfo$PeugAdt;)V */
JNIEXPORT void JNICALL PSAGetAdt(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xd4f64: PSAGetRadarVoice(Lcom/lgb/canmodule/CanDataInfo$PeugRadarVoice;)V */
JNIEXPORT void JNICALL PSAGetRadarVoice(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xd4fcc: PSAGetAmpInfo(Lcom/lgb/canmodule/CanDataInfo$PeugAmpInfo;)V */
JNIEXPORT void JNICALL PSAGetAmpInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xd50bc: PSAGetEcoMode(Lcom/lgb/canmodule/CanDataInfo$PeugEcoMode;)V */
JNIEXPORT void JNICALL PSAGetEcoMode(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xd5124: PSAQuery(II)V */
JNIEXPORT void JNICALL PSAQuery(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xd5148: PSACarSet(II)V */
JNIEXPORT void JNICALL PSACarSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xd516c: PSAClearPage(I)V */
JNIEXPORT void JNICALL PSAClearPage(JNIEnv* env, jclass clazz, jint arg0);
/* 0xd518c: PSASetPage(I)V */
JNIEXPORT void JNICALL PSASetPage(JNIEnv* env, jclass clazz, jint arg0);
/* 0xd51ac: PSAMemTabSet(Lcom/lgb/canmodule/CanDataInfo$PeugMemTab;I)V */
JNIEXPORT void JNICALL PSAMemTabSet(JNIEnv* env, jclass clazz, jobject arg0, jint arg1);
/* 0xd5250: PSACruiseSpeedSet(Lcom/lgb/canmodule/CanDataInfo$PeugMemTab;I)V */
JNIEXPORT void JNICALL PSACruiseSpeedSet(JNIEnv* env, jclass clazz, jobject arg0, jint arg1);
/* 0xd52f4: PSASpeedLimitSet(Lcom/lgb/canmodule/CanDataInfo$PeugMemTab;I)V */
JNIEXPORT void JNICALL PSASpeedLimitSet(JNIEnv* env, jclass clazz, jobject arg0, jint arg1);
/* 0xd5398: PSAACSet(II)V */
JNIEXPORT void JNICALL PSAACSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xd53bc: PSAKeySet(I)V */
JNIEXPORT void JNICALL PSAKeySet(JNIEnv* env, jclass clazz, jint arg0);
/* 0xd53d0: PSAQueryCheck()V */
JNIEXPORT void JNICALL PSAQueryCheck(JNIEnv* env, jclass clazz);
/* 0xd53ec: PSAAmpSet(II)V */
JNIEXPORT void JNICALL PSAAmpSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xd5404: TsGetPhone()I */
JNIEXPORT jint JNICALL TsGetPhone(JNIEnv* env, jclass clazz);
/* 0xd5418: TsGetVoice()I */
JNIEXPORT jint JNICALL TsGetVoice(JNIEnv* env, jclass clazz);
/* 0xd542c: PSASetDis(I)V */
JNIEXPORT void JNICALL PSASetDis(JNIEnv* env, jclass clazz, jint arg0);
/* 0xd544c: FordGetSyncCnUI(Lcom/lgb/canmodule/CanDataInfo$SyncPhoneTime;Lcom/lgb/canmodule/CanDataInfo$SyncMediaTime;Lcom/lgb/canmodule/CanDataInfo$SyncMenuInfo;Lcom/lgb/canmodule/CanDataInfo$SyncWin;)V */
JNIEXPORT void JNICALL FordGetSyncCnUI(JNIEnv* env, jclass clazz, jobject arg0, jobject arg1,
                                       jobject arg2, jobject arg3);
/* 0xd5894: FordGetSyncUsUI(Lcom/lgb/canmodule/CanDataInfo$SyncStr;Lcom/lgb/canmodule/CanDataInfo$SyncStr;Lcom/lgb/canmodule/CanDataInfo$SyncStr;)V */
JNIEXPORT void JNICALL FordGetSyncUsUI(JNIEnv* env, jclass clazz, jobject arg0, jobject arg1,
                                       jobject arg2);
/* 0xd59dc: FordGetSyncSta(Lcom/lgb/canmodule/CanDataInfo$SyncStatus;)V */
JNIEXPORT void JNICALL FordGetSyncSta(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xd5adc: FordGetSyncReq(Lcom/lgb/canmodule/CanDataInfo$SyncACReq;)V */
JNIEXPORT void JNICALL FordGetSyncReq(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xd5b58: FordGetSyncVer(Lcom/lgb/canmodule/CanDataInfo$SyncVer;)V */
JNIEXPORT void JNICALL FordGetSyncVer(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xd5bd4: IsGotoSync()I */
JNIEXPORT jint JNICALL IsGotoSync(JNIEnv* env, jclass clazz);
/* 0xd5bfc: FordGetParkAss(Lcom/lgb/canmodule/CanDataInfo$FordParkAssist;)V */
JNIEXPORT void JNICALL FordGetParkAss(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xd5ca8: FordGetForeRadarEx(Lcom/lgb/canmodule/CanDataInfo$FordForeRadarEx;)V */
JNIEXPORT void JNICALL FordGetForeRadarEx(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xd5d6c: FordGetRearRadarEx(Lcom/lgb/canmodule/CanDataInfo$FordRearRadarEx;)V */
JNIEXPORT void JNICALL FordGetRearRadarEx(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xd5e14: FordGetLang(Lcom/lgb/canmodule/CanDataInfo$FordCarLang;)V */
JNIEXPORT void JNICALL FordGetLang(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xd5eb4: FordGetActivePark(Lcom/lgb/canmodule/CanDataInfo$FordActivePark;)V */
JNIEXPORT void JNICALL FordGetActivePark(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xd5f44: FordGetRearAC(Lcom/lgb/canmodule/CanDataInfo$FordReadAC;)V */
JNIEXPORT void JNICALL FordGetRearAC(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xd5fdc: FordGetSetup(Lcom/lgb/canmodule/CanDataInfo$FordSet;)V */
JNIEXPORT void JNICALL FordGetSetup(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xd6344: FordGetWarn(Lcom/lgb/canmodule/CanDataInfo$FordWarn;)V */
JNIEXPORT void JNICALL FordGetWarn(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xd63dc: FordGetAdt(Lcom/lgb/canmodule/CanDataInfo$FordAdt;)V */
JNIEXPORT void JNICALL FordGetAdt(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xd66d0: FordSyncCtrl(I)V */
JNIEXPORT void JNICALL FordSyncCtrl(JNIEnv* env, jclass clazz, jint arg0);
/* 0xd66fc: FordCarSet(II)V */
JNIEXPORT void JNICALL FordCarSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xd673c: FordQuery(II)V */
JNIEXPORT void JNICALL FordQuery(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xd677c: GqcqGetCamMode(Lcom/lgb/canmodule/CanDataInfo$GS5Cam;)V */
JNIEXPORT void JNICALL GqcqGetCamMode(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xd67e0: GqcqGetLinkSos(Lcom/lgb/canmodule/CanDataInfo$GCLinkSos;)V */
JNIEXPORT void JNICALL GqcqGetLinkSos(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xd6844: GqcqGetSet(Lcom/lgb/canmodule/CanDataInfo$GS4Set;)V */
JNIEXPORT void JNICALL GqcqGetSet(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xd6c1c: GqcqCamModeSW()V */
JNIEXPORT void JNICALL GqcqCamModeSW(JNIEnv* env, jclass clazz);
/* 0xd6c30: GqcqCarSet(II)V */
JNIEXPORT void JNICALL GqcqCarSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xd6c48: GqcqCam360Ctrl(I)V */
JNIEXPORT void JNICALL GqcqCam360Ctrl(JNIEnv* env, jclass clazz, jint arg0);
/* 0xd6c5c: GqcqCamModeSet(I)V */
JNIEXPORT void JNICALL GqcqCamModeSet(JNIEnv* env, jclass clazz, jint arg0);
/* 0xd6c70: GqcqIsHaveSetOpt()I */
JNIEXPORT jint JNICALL GqcqIsHaveSetOpt(JNIEnv* env, jclass clazz);
/* 0xd6c84: RW550CarSet(IIII)V */
JNIEXPORT void JNICALL RW550CarSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1, jint arg2,
                                   jint arg3);
/* 0xd6cac: RoeweCarSet(IIII)V */
JNIEXPORT void JNICALL RoeweCarSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1, jint arg2,
                                   jint arg3);
/* 0xd6cd4: RoeweGetAdt(Lcom/lgb/canmodule/CanDataInfo$RoeweAdt;)V */
JNIEXPORT void JNICALL RoeweGetAdt(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xd6d38: CrstourGetCarData(Lcom/lgb/canmodule/CanDataInfo$CstourCarInfo;)V */
JNIEXPORT void JNICALL CrstourGetCarData(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xd6dc0: CrstourQuery(II)V */
JNIEXPORT void JNICALL CrstourQuery(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xd6dd8: CrstourConsClear()V */
JNIEXPORT void JNICALL CrstourConsClear(JNIEnv* env, jclass clazz);
/* 0xd6dec: CrstourRadioCtrl(II)V */
JNIEXPORT void JNICALL CrstourRadioCtrl(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xd6e04: CrstourCamModeSet(I)V */
JNIEXPORT void JNICALL CrstourCamModeSet(JNIEnv* env, jclass clazz, jint arg0);
/* 0xd6e18: MZDSendKey(I)V */
JNIEXPORT void JNICALL MZDSendKey(JNIEnv* env, jclass clazz, jint arg0);
/* 0xd6e2c: B70TimeSet(I)V */
JNIEXPORT void JNICALL B70TimeSet(JNIEnv* env, jclass clazz, jint arg0);
/* 0xd6e40: B70TimeFormat(I)V */
JNIEXPORT void JNICALL B70TimeFormat(JNIEnv* env, jclass clazz, jint arg0);
/* 0xd6e54: B70CarSet(II)V */
JNIEXPORT void JNICALL B70CarSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xd6e6c: B70IsPhoneActive()I */
JNIEXPORT jint JNICALL B70IsPhoneActive(JNIEnv* env, jclass clazz);
/* 0xd6e80: RW950GetCarSetData(Lcom/lgb/canmodule/CanDataInfo$RoeweCarSetData;)V */
JNIEXPORT void JNICALL RW950GetCarSetData(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xd6fbc: RW950GetACSetData(Lcom/lgb/canmodule/CanDataInfo$RoeweACSetData;)V */
JNIEXPORT void JNICALL RW950GetACSetData(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xd7068: RW950CarSet(II)V */
JNIEXPORT void JNICALL RW950CarSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xd7080: RW950ACSet(II)V */
JNIEXPORT void JNICALL RW950ACSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xd7098: MGGSGetSetData(Lcom/lgb/canmodule/CanDataInfo$MG_GS_DATA;)V */
JNIEXPORT void JNICALL MGGSGetSetData(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xd71c4: MGGSGetAvmData(Lcom/lgb/canmodule/CanDataInfo$MG_GS_AVMDATA;)V */
JNIEXPORT void JNICALL MGGSGetAvmData(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xd7284: MGGSGetTpmsData(Lcom/lgb/canmodule/CanDataInfo$MG_GS_TPMS;)V */
JNIEXPORT void JNICALL MGGSGetTpmsData(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xd7328: MGGSGetJsmsData(Lcom/lgb/canmodule/CanDataInfo$MG_GS_JSMS;)V */
JNIEXPORT void JNICALL MGGSGetJsmsData(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xd73c4: MGGSGetSetData4(Lcom/lgb/canmodule/CanDataInfo$MG_GS_SET;)V */
JNIEXPORT void JNICALL MGGSGetSetData4(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xd791c: MGGSQuery(I)V */
JNIEXPORT void JNICALL MGGSQuery(JNIEnv* env, jclass clazz, jint arg0);
/* 0xd7908: MGGSAvmSet(I)V */
JNIEXPORT void JNICALL MGGSAvmSet(JNIEnv* env, jclass clazz, jint arg0);
/* 0xd7930: MGGSACSet(II)V */
JNIEXPORT void JNICALL MGGSACSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xd7948: MGGSCarSet(III)V */
JNIEXPORT void JNICALL MGGSCarSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1, jint arg2);
/* 0xd7968: JACRefineGetTpms(Lcom/lgb/canmodule/CanDataInfo$JAC_PMS_DATA;)V */
JNIEXPORT void JNICALL JACRefineGetTpms(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xd7a54: ChrOthGetAdt(Lcom/lgb/canmodule/CanDataInfo$ChrOthAdt;)V */
JNIEXPORT void JNICALL ChrOthGetAdt(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xd8548: ChrOthGetCarSet(Lcom/lgb/canmodule/CanDataInfo$ChrOthSetData;)V */
JNIEXPORT void JNICALL ChrOthGetCarSet(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xd9164: ChrOthGetCdSta(Lcom/lgb/canmodule/CanDataInfo$ChrOthCdSta;)V */
JNIEXPORT void JNICALL ChrOthGetCdSta(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xd91e4: ChrOthGetCdInfo(Lcom/lgb/canmodule/CanDataInfo$ChrOthCdInfo;)V */
JNIEXPORT void JNICALL ChrOthGetCdInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xd92b8: ChrOthACCtrl(II)V */
JNIEXPORT void JNICALL ChrOthACCtrl(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xd92d4: ChrOthQuery(IIII)V */
JNIEXPORT void JNICALL ChrOthQuery(JNIEnv* env, jclass clazz, jint arg0, jint arg1, jint arg2,
                                   jint arg3);
/* 0xd92f8: ChrOthCarSet(II)V */
JNIEXPORT void JNICALL ChrOthCarSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xd9314: ChrOthCDCtrl(III)V */
JNIEXPORT void JNICALL ChrOthCDCtrl(JNIEnv* env, jclass clazz, jint arg0, jint arg1, jint arg2);
/* 0xd9334: ChrOthAmpCtrl(II)V */
JNIEXPORT void JNICALL ChrOthAmpCtrl(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xd9350: RZChrOthCDCtrl(III)V */
JNIEXPORT void JNICALL RZChrOthCDCtrl(JNIEnv* env, jclass clazz, jint arg0, jint arg1, jint arg2);
/* 0xd9370: ChrOthGetID3(Lcom/lgb/canmodule/CanDataInfo$ChrOthText;Lcom/lgb/canmodule/CanDataInfo$ChrOthText;Lcom/lgb/canmodule/CanDataInfo$ChrOthText;)V */
JNIEXPORT void JNICALL ChrOthGetID3(JNIEnv* env, jclass clazz, jobject arg0, jobject arg1,
                                    jobject arg2);
/* 0xd94b4: ChrOthGetList(ILcom/lgb/canmodule/CanDataInfo$ChrOthText;)I */
JNIEXPORT jint JNICALL ChrOthGetList(JNIEnv* env, jclass clazz, jint arg0, jobject arg1);
/* 0xd9550: ChrOthGetListUpdateItem([III)I */
JNIEXPORT jint JNICALL ChrOthGetListUpdateItem(JNIEnv* env, jclass clazz, jintArray arg0, jint arg1,
                                               jint arg2);
/* 0xd9638: ZtY100GetWarn(Lcom/lgb/canmodule/CanDataInfo$ZT_WARN_ENTER;)V */
JNIEXPORT void JNICALL ZtY100GetWarn(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xd96ec: ZtY100GetBmsInfo(Lcom/lgb/canmodule/CanDataInfo$ZT_BMS_STA;Lcom/lgb/canmodule/CanDataInfo$ZT_BMS_DATA1;Lcom/lgb/canmodule/CanDataInfo$ZT_BMS_DATA2;)V */
JNIEXPORT void JNICALL ZtY100GetBmsInfo(JNIEnv* env, jclass clazz, jobject arg0, jobject arg1,
                                        jobject arg2);
/* 0xd9944: ZtY100GetBatteryInfo(Lcom/lgb/canmodule/CanDataInfo$ZT_BMS_DRVSTA;Lcom/lgb/canmodule/CanDataInfo$ZT_BMS_DRVDATA1;Lcom/lgb/canmodule/CanDataInfo$ZT_BMS_DRVDATA2;Lcom/lgb/canmodule/CanDataInfo$ZT_BMS_DRVDATA3;)V */
JNIEXPORT void JNICALL ZtY100GetBatteryInfo(JNIEnv* env, jclass clazz, jobject arg0, jobject arg1,
                                            jobject arg2, jobject arg3);
/* 0xd9c28: ZtY100GetSlowCharge(Lcom/lgb/canmodule/CanDataInfo$ZT_CAR_CHARGE;)V */
JNIEXPORT void JNICALL ZtY100GetSlowCharge(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xd9cfc: ZtY100GetQuickCharge(Lcom/lgb/canmodule/CanDataInfo$ZT_CAR_QUICK;)V */
JNIEXPORT void JNICALL ZtY100GetQuickCharge(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xd9dc0: FiatAllGetDevInfo(Lcom/lgb/canmodule/CanDataInfo$FiatCarDevInfo;)V */
JNIEXPORT void JNICALL FiatAllGetDevInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xd9e48: FiatAllGetUSBTime(Lcom/lgb/canmodule/CanDataInfo$FiatUsbTime;)V */
JNIEXPORT void JNICALL FiatAllGetUSBTime(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xd9ebc: FiatAllGetCarType(Lcom/lgb/canmodule/CanDataInfo$FiatCarType;)V */
JNIEXPORT void JNICALL FiatAllGetCarType(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xd9f20: FiatAllUsbCtrl(I)V */
JNIEXPORT void JNICALL FiatAllUsbCtrl(JNIEnv* env, jclass clazz, jint arg0);
/* 0xd9f34: FiatBravoGetDevInfo(Lcom/lgb/canmodule/CanDataInfo$FiatCarDevInfo;)V */
JNIEXPORT void JNICALL FiatBravoGetDevInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xd9fbc: FiatBravoUsbCtrl(I)V */
JNIEXPORT void JNICALL FiatBravoUsbCtrl(JNIEnv* env, jclass clazz, jint arg0);
/* 0xd9fd0: AxelaGetCdSta()I */
JNIEXPORT jint JNICALL AxelaGetCdSta(JNIEnv* env, jclass clazz);
/* 0xd9fe4: AxelaGetCdInfo(Lcom/lgb/canmodule/CanDataInfo$Axela_Cd_Sta;Lcom/lgb/canmodule/CanDataInfo$Axela_Cd_PlayInfo;Lcom/lgb/canmodule/CanDataInfo$Axela_Cd_Id3;)V */
JNIEXPORT void JNICALL AxelaGetCdInfo(JNIEnv* env, jclass clazz, jobject arg0, jobject arg1,
                                      jobject arg2);
/* 0xda1fc: AxelaQuery(II)V */
JNIEXPORT void JNICALL AxelaQuery(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xda214: AxelaCDCtrl(II)V */
JNIEXPORT void JNICALL AxelaCDCtrl(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xda22c: AxelaGetCarSet(Lcom/lgb/canmodule/CanDataInfo$AxelaXp_Set;)V */
JNIEXPORT void JNICALL AxelaGetCarSet(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xda37c: E90GetDriveData(Lcom/lgb/canmodule/CanDataInfo$BMW_Trip;)V */
JNIEXPORT void JNICALL E90GetDriveData(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xda404: E90GetCtrlData(Lcom/lgb/canmodule/CanDataInfo$BMW_CtrlInfo;)V */
JNIEXPORT void JNICALL E90GetCtrlData(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xda48c: E90GetSetData(Lcom/lgb/canmodule/CanDataInfo$BMW_Settings;)V */
JNIEXPORT void JNICALL E90GetSetData(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xda538: E90Query(II)V */
JNIEXPORT void JNICALL E90Query(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xda550: E90CarSet(II)V */
JNIEXPORT void JNICALL E90CarSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xda568: E90KeySend(II)V */
JNIEXPORT void JNICALL E90KeySend(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xda580: BZGetPage(Lcom/lgb/canmodule/CanDataInfo$PeugPageInfo;Lcom/lgb/canmodule/CanDataInfo$PeugPageInfo;Lcom/lgb/canmodule/CanDataInfo$PeugPageInfo;Lcom/lgb/canmodule/CanDataInfo$PeugDataDW;Lcom/lgb/canmodule/CanDataInfo$PeugAutoTimer;)V */
JNIEXPORT void JNICALL BZGetPage(JNIEnv* env, jclass clazz, jobject arg0, jobject arg1,
                                 jobject arg2, jobject arg3, jobject arg4);
/* 0xda730: BZGetLogInfo(ILcom/lgb/canmodule/CanDataInfo$PSALogInfo;)V */
JNIEXPORT void JNICALL BZGetLogInfo(JNIEnv* env, jclass clazz, jint arg0, jobject arg1);
/* 0xda808: BZGetLogData(IILcom/lgb/canmodule/CanDataInfo$PSALogUnit;)I */
JNIEXPORT jint JNICALL BZGetLogData(JNIEnv* env, jclass clazz, jint arg0, jint arg1, jobject arg2);
/* 0xda8c4: BZGetSetup(Lcom/lgb/canmodule/CanDataInfo$PeugSet;)V */
JNIEXPORT void JNICALL BZGetSetup(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xdaa4c: BZGetLogCfg(Lcom/lgb/canmodule/CanDataInfo$PeugLogConfig;)V */
JNIEXPORT void JNICALL BZGetLogCfg(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xdaab0: BZGetAdt(Lcom/lgb/canmodule/CanDataInfo$PeugAdt;)V */
JNIEXPORT void JNICALL BZGetAdt(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xdaab4: BZQuery(I)V */
JNIEXPORT void JNICALL BZQuery(JNIEnv* env, jclass clazz, jint arg0);
/* 0xdaacc: BZCarSet(II)V */
JNIEXPORT void JNICALL BZCarSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xdaae4: BZClearPage(I)V */
JNIEXPORT void JNICALL BZClearPage(JNIEnv* env, jclass clazz, jint arg0);
/* 0xdaaf8: BZSetPage(I)V */
JNIEXPORT void JNICALL BZSetPage(JNIEnv* env, jclass clazz, jint arg0);
/* 0xdab0c: BZStartQueryLog(II)V */
JNIEXPORT void JNICALL BZStartQueryLog(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xdab24: BZStopQueryLog(I)V */
JNIEXPORT void JNICALL BZStopQueryLog(JNIEnv* env, jclass clazz, jint arg0);
/* 0xdab38: BZGetMemTab(Lcom/lgb/canmodule/CanDataInfo$C4LMemTab;)V */
JNIEXPORT void JNICALL BZGetMemTab(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xdabd4: BZMemTabSet(Lcom/lgb/canmodule/CanDataInfo$C4LMemTab;I)V */
JNIEXPORT void JNICALL BZMemTabSet(JNIEnv* env, jclass clazz, jobject arg0, jint arg1);
/* 0xdac4c: Pg3008KeySet(I)V */
JNIEXPORT void JNICALL Pg3008KeySet(JNIEnv* env, jclass clazz, jint arg0);
/* 0xdac60: QCGetCamSetup(Lcom/lgb/canmodule/CanDataInfo$VenuciaCam;)V */
JNIEXPORT void JNICALL QCGetCamSetup(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xdad34: QCCamSwitch()V */
JNIEXPORT void JNICALL QCCamSwitch(JNIEnv* env, jclass clazz);
/* 0xdad48: QCCamSet(II)V */
JNIEXPORT void JNICALL QCCamSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xdad60: QCQuery(II)V */
JNIEXPORT void JNICALL QCQuery(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xdad78: JLGetCarMsg(Lcom/lgb/canmodule/CanDataInfo$JL_CAR_DATA;)V */
JNIEXPORT void JNICALL JLGetCarMsg(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xdae94: JLGetBatData(Lcom/lgb/canmodule/CanDataInfo$JL_BAT_DATA1;Lcom/lgb/canmodule/CanDataInfo$JL_BAT_DATA2;)V */
JNIEXPORT void JNICALL JLGetBatData(JNIEnv* env, jclass clazz, jobject arg0, jobject arg1);
/* 0xdafbc: JLGetCarFault(Lcom/lgb/canmodule/CanDataInfo$JL_CAR_FAULT_DATA;)V */
JNIEXPORT void JNICALL JLGetCarFault(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xdb21c: JLGetWarn(Lcom/lgb/canmodule/CanDataInfo$JL_WARN_ENTER;)V */
JNIEXPORT void JNICALL JLGetWarn(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xdb2d4: JLGetCarSet(Lcom/lgb/canmodule/CanDataInfo$JL_CAR_SET;)V */
JNIEXPORT void JNICALL JLGetCarSet(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xdb338: JLCarSet(II)V */
JNIEXPORT void JNICALL JLCarSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xdb350: OldFiestaCarSet(II)V */
JNIEXPORT void JNICALL OldFiestaCarSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xdb368: OldFiestaGetSetData(Lcom/lgb/canmodule/CanDataInfo$FiestaSet;)V */
JNIEXPORT void JNICALL OldFiestaGetSetData(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xdb418: OldFiestaGetCarData(Lcom/lgb/canmodule/CanDataInfo$FiestaCar;)V */
JNIEXPORT void JNICALL OldFiestaGetCarData(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xdb47c: OldFiestaGetText(ILcom/lgb/canmodule/CanDataInfo$FiestaInfo;)I */
JNIEXPORT jint JNICALL OldFiestaGetText(JNIEnv* env, jclass clazz, jint arg0, jobject arg1);
/* 0xdb4e8: TiggoCarLangSet(I)V */
JNIEXPORT void JNICALL TiggoCarLangSet(JNIEnv* env, jclass clazz, jint arg0);
/* 0xdb500: KadjarGetEcu(Lcom/lgb/canmodule/CanDataInfo$KadjarECU;)V */
JNIEXPORT void JNICALL KadjarGetEcu(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xdb588: KadjarGetSos(Lcom/lgb/canmodule/CanDataInfo$KadjarSos;)V */
JNIEXPORT void JNICALL KadjarGetSos(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xdb5ec: KadjarGetCarSet(Lcom/lgb/canmodule/CanDataInfo$KadjarSet;)V */
JNIEXPORT void JNICALL KadjarGetCarSet(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xdb8b8: KadjarGetCarTpmsData(Lcom/lgb/canmodule/CanDataInfo$KadjarTpmsInfo;)V */
JNIEXPORT void JNICALL KadjarGetCarTpmsData(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xdb934: KadjarGetCarVolData(Lcom/lgb/canmodule/CanDataInfo$KadjarVol;)V */
JNIEXPORT void JNICALL KadjarGetCarVolData(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xdb9ac: KadjarGetCarSet2(Lcom/lgb/canmodule/CanDataInfo$KadjarSet2Info;)V */
JNIEXPORT void JNICALL KadjarGetCarSet2(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xdbb34: KadjarGetCarSet3(Lcom/lgb/canmodule/CanDataInfo$KadjarSet3Info;)V */
JNIEXPORT void JNICALL KadjarGetCarSet3(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xdbc84: KadjarGetCarAvmInfo(Lcom/lgb/canmodule/CanDataInfo$KadjarAvmInfo;)V */
JNIEXPORT void JNICALL KadjarGetCarAvmInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xdbce8: KadjarCarSet(II)V */
JNIEXPORT void JNICALL KadjarCarSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xdbd00: KadjarCarQuery(II)V */
JNIEXPORT void JNICALL KadjarCarQuery(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xdbd18: KadjarCarAuxCmd(I)V */
JNIEXPORT void JNICALL KadjarCarAuxCmd(JNIEnv* env, jclass clazz, jint arg0);
/* 0xdbd30: OutLanderGetAMPSet(Lcom/lgb/canmodule/CanDataInfo$SLOutLanderAMP;)V */
JNIEXPORT void JNICALL OutLanderGetAMPSet(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xdbe74: OutLanderGetCaret(Lcom/lgb/canmodule/CanDataInfo$SLOutLanderSetData;)V */
JNIEXPORT void JNICALL OutLanderGetCaret(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xdc078: OutLanderQuery(II)V */
JNIEXPORT void JNICALL OutLanderQuery(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xdc0a0: OutLanderAMPSet(II)V */
JNIEXPORT void JNICALL OutLanderAMPSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xdc0c8: OutLanderCarSet(II)V */
JNIEXPORT void JNICALL OutLanderCarSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xdc0f0: OutLanderCarTypeSet(I)V */
JNIEXPORT void JNICALL OutLanderCarTypeSet(JNIEnv* env, jclass clazz, jint arg0);
/* 0xdc114: AiRuizeCarSet(II)V */
JNIEXPORT void JNICALL AiRuizeCarSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xdc12c: AiRuizeGetCarSet(Lcom/lgb/canmodule/CanDataInfo$AiRuizeCarInfo;)V */
JNIEXPORT void JNICALL AiRuizeGetCarSet(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xdccbc: AiRuizeGetCarSet2(Lcom/lgb/canmodule/CanDataInfo$AiRuizeRzcSet2;)V */
JNIEXPORT void JNICALL AiRuizeGetCarSet2(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xdcdc4: Tigger7CarVedioSet(I)V */
JNIEXPORT void JNICALL Tigger7CarVedioSet(JNIEnv* env, jclass clazz, jint arg0);
/* 0xdcddc: Tigger7CarAcSet(II)V */
JNIEXPORT void JNICALL Tigger7CarAcSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xdcdf4: CheryRzcQuery(II)V */
JNIEXPORT void JNICALL CheryRzcQuery(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xdce0c: HmV70CarSet(II)V */
JNIEXPORT void JNICALL HmV70CarSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xdce24: BmwX1GetTrip(Lcom/lgb/canmodule/CanDataInfo$BMW_X1_Trip;)V */
JNIEXPORT void JNICALL BmwX1GetTrip(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xdce9c: BmwX1GetState(Lcom/lgb/canmodule/CanDataInfo$BMW_X1_State;)V */
JNIEXPORT void JNICALL BmwX1GetState(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xdcf24: BmwX1GetDate(Lcom/lgb/canmodule/CanDataInfo$BMW_X1_Date;)V */
JNIEXPORT void JNICALL BmwX1GetDate(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xdcfac: BmwX1GetTime(Lcom/lgb/canmodule/CanDataInfo$BMW_X1_Time;)V */
JNIEXPORT void JNICALL BmwX1GetTime(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xdd024: BmwX1GetDrive(Lcom/lgb/canmodule/CanDataInfo$BMW_X1_Drive;)V */
JNIEXPORT void JNICALL BmwX1GetDrive(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xdd09c: BmwX1CarQuery(I)V */
JNIEXPORT void JNICALL BmwX1CarQuery(JNIEnv* env, jclass clazz, jint arg0);
/* 0xdd0b4: BmwX1EcuSet(I)V */
JNIEXPORT void JNICALL BmwX1EcuSet(JNIEnv* env, jclass clazz, jint arg0);
/* 0xdd0cc: IsHaveAc()I */
JNIEXPORT jint JNICALL IsHaveAc(JNIEnv* env, jclass clazz);
/* 0xdd0d0: FlatDobloGetCarSet(Lcom/lgb/canmodule/CanDataInfo$FlatSetData;)V */
JNIEXPORT void JNICALL FlatDobloGetCarSet(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xdd91c: FlatDobloQuery(IIII)V */
JNIEXPORT void JNICALL FlatDobloQuery(JNIEnv* env, jclass clazz, jint arg0, jint arg1, jint arg2,
                                      jint arg3);
/* 0xdd944: FlatDobloCarSet(II)V */
JNIEXPORT void JNICALL FlatDobloCarSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xdd95c: ZotyeGetTpmsData(Lcom/lgb/canmodule/CanDataInfo$ZtTPMSData;)V */
JNIEXPORT void JNICALL ZotyeGetTpmsData(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xdd9d8: ZotyeGetTpmsWarn(Lcom/lgb/canmodule/CanDataInfo$ZtTPMSWarn;)V */
JNIEXPORT void JNICALL ZotyeGetTpmsWarn(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xdda54: ZotyeQuery(II)V */
JNIEXPORT void JNICALL ZotyeQuery(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xdda6c: MiniGetCarPc(Lcom/lgb/canmodule/CanDataInfo$MiniCarPC;)V */
JNIEXPORT void JNICALL MiniGetCarPc(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xddaf4: MiniGetCarRpa(Lcom/lgb/canmodule/CanDataInfo$MiniRPA;)V */
JNIEXPORT void JNICALL MiniGetCarRpa(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xddcc4: MiniGetCarEngineOil(Lcom/lgb/canmodule/CanDataInfo$MiniEngineOil;)V */
JNIEXPORT void JNICALL MiniGetCarEngineOil(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xddd58: MiniGetCarService(Lcom/lgb/canmodule/CanDataInfo$MiniService;)V */
JNIEXPORT void JNICALL MiniGetCarService(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xdde84: MiniGetCarCheck(Lcom/lgb/canmodule/CanDataInfo$MiniCheck;)V */
JNIEXPORT void JNICALL MiniGetCarCheck(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xddf10: MiniGetCarSet(Lcom/lgb/canmodule/CanDataInfo$MiniCarSetData;)V */
JNIEXPORT void JNICALL MiniGetCarSet(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xde104: MiniGetCarDate(Lcom/lgb/canmodule/CanDataInfo$MiniDate;)V */
JNIEXPORT void JNICALL MiniGetCarDate(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xde188: MiniGetCarTime(Lcom/lgb/canmodule/CanDataInfo$MiniTime;)V */
JNIEXPORT void JNICALL MiniGetCarTime(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xde1f8: MiniGetCarCircleLight(Lcom/lgb/canmodule/CanDataInfo$CanMiniCircleLight;)V */
JNIEXPORT void JNICALL MiniGetCarCircleLight(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xde314: MiniQuery(I)V */
JNIEXPORT void JNICALL MiniQuery(JNIEnv* env, jclass clazz, jint arg0);
/* 0xde32c: MiniHostSet(II)V */
JNIEXPORT void JNICALL MiniHostSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xde344: MiniCarSet(IIIII)V */
JNIEXPORT void JNICALL MiniCarSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1, jint arg2,
                                  jint arg3, jint arg4);
/* 0xde374: VenuciaGetPowerSpd(Lcom/lgb/canmodule/CanDataInfo$MOTORC_PowerSpd;)V */
JNIEXPORT void JNICALL VenuciaGetPowerSpd(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xde3fc: VenuciaGetVcuLife(Lcom/lgb/canmodule/CanDataInfo$VCU_life;)V */
JNIEXPORT void JNICALL VenuciaGetVcuLife(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xde470: VenuciaGetMotoRcSta3(Lcom/lgb/canmodule/CanDataInfo$MOTORC_STA3;)V */
JNIEXPORT void JNICALL VenuciaGetMotoRcSta3(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xde50c: VenuciaGetVcuSta(Lcom/lgb/canmodule/CanDataInfo$VCU_STA;)V */
JNIEXPORT void JNICALL VenuciaGetVcuSta(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xde604: VenuciaGetVcuSta1(Lcom/lgb/canmodule/CanDataInfo$VCU_STA1;)V */
JNIEXPORT void JNICALL VenuciaGetVcuSta1(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xde6c4: VenuciaGetVcuSta2(Lcom/lgb/canmodule/CanDataInfo$VCU_STA2;)V */
JNIEXPORT void JNICALL VenuciaGetVcuSta2(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xde760: VenuciaGetVcuSta3(Lcom/lgb/canmodule/CanDataInfo$VCU_STA3;)V */
JNIEXPORT void JNICALL VenuciaGetVcuSta3(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xde88c: VenuciaGetVcuSta4(Lcom/lgb/canmodule/CanDataInfo$VCU_STA4;)V */
JNIEXPORT void JNICALL VenuciaGetVcuSta4(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xde968: VenuciaGetVcuSta5(Lcom/lgb/canmodule/CanDataInfo$VCU_STA5;)V */
JNIEXPORT void JNICALL VenuciaGetVcuSta5(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xdea50: VenuciaGetVcuVp(Lcom/lgb/canmodule/CanDataInfo$VCU_VP;)V */
JNIEXPORT void JNICALL VenuciaGetVcuVp(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xdeaf4: VenuciaGetBmsVersion(Lcom/lgb/canmodule/CanDataInfo$BMS_Version;)V */
JNIEXPORT void JNICALL VenuciaGetBmsVersion(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xdeb80: VenuciaGetBmsBatPack(Lcom/lgb/canmodule/CanDataInfo$BMS_BATPack;)V */
JNIEXPORT void JNICALL VenuciaGetBmsBatPack(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xdec38: VenuciaGetChargerSta1(Lcom/lgb/canmodule/CanDataInfo$CHARGER_STA1;)V */
JNIEXPORT void JNICALL VenuciaGetChargerSta1(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xdecac: VenuciaGetIcmSta1(Lcom/lgb/canmodule/CanDataInfo$ICM_STA1;)V */
JNIEXPORT void JNICALL VenuciaGetIcmSta1(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xded30: VenuciaGetDc(Lcom/lgb/canmodule/CanDataInfo$VenuciaDC;)V */
JNIEXPORT void JNICALL VenuciaGetDc(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xded94: VenuciaGetBdcuSta(Lcom/lgb/canmodule/CanDataInfo$BDCU_STA;)V */
JNIEXPORT void JNICALL VenuciaGetBdcuSta(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xdee18: OutLanderOldAMPSet(II)V */
JNIEXPORT void JNICALL OutLanderOldAMPSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xdee30: MzdCx4GetDevInfo(Lcom/lgb/canmodule/CanDataInfo$Cx4_Dev_Info;)V */
JNIEXPORT void JNICALL MzdCx4GetDevInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xdeec8: MzdCx4GetCdPlayInfo(Lcom/lgb/canmodule/CanDataInfo$Cx4_Cd_PlayInfo;)V */
JNIEXPORT void JNICALL MzdCx4GetCdPlayInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xdefd0: MzdCx4GetCdId3(Lcom/lgb/canmodule/CanDataInfo$Cx4_Cd_Id3;)V */
JNIEXPORT void JNICALL MzdCx4GetCdId3(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xdf08c: MzdCx4GetCarSetInfo(Lcom/lgb/canmodule/CanDataInfo$Cx4_CarSet_Data;)V */
JNIEXPORT void JNICALL MzdCx4GetCarSetInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xdf2c0: MzdCx4GetAveOilHis(Lcom/lgb/canmodule/CanDataInfo$Cx4_Ave_Oil_His;)V */
JNIEXPORT void JNICALL MzdCx4GetAveOilHis(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xdf364: MzdCx4GetMineOilInfo(Lcom/lgb/canmodule/CanDataInfo$Cx4_Min_Oil_Info;)V */
JNIEXPORT void JNICALL MzdCx4GetMineOilInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xdf3e4: MzdCx4Query(II)V */
JNIEXPORT void JNICALL MzdCx4Query(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xdf418: MzdCx4CarSet(II)V */
JNIEXPORT void JNICALL MzdCx4CarSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xdf44c: MzdCx4CdCmd(I)V */
JNIEXPORT void JNICALL MzdCx4CdCmd(JNIEnv* env, jclass clazz, jint arg0);
/* 0xdf47c: MzdCx4GetCdSta()I */
JNIEXPORT jint JNICALL MzdCx4GetCdSta(JNIEnv* env, jclass clazz);
/* 0xdf4a4: MagotenGetBackgroundlight(Lcom/lgb/canmodule/CanDataInfo$GolfBackgroundLighting;)V */
JNIEXPORT void JNICALL MagotenGetBackgroundlight(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xdf554: MagotenGetBackgroundlight2(Lcom/lgb/canmodule/CanDataInfo$GolfBackgroundLighting2;)V */
JNIEXPORT void JNICALL MagotenGetBackgroundlight2(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xdf5f8: MagotenGetSeat(Lcom/lgb/canmodule/CanDataInfo$GolfChair;)V */
JNIEXPORT void JNICALL MagotenGetSeat(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xdf6a8: MagotenGetRvsCameraMode(Lcom/lgb/canmodule/CanDataInfo$GolfCarRvsCameraMode;)V */
JNIEXPORT void JNICALL MagotenGetRvsCameraMode(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xdf768: Cs75GetData(Lcom/lgb/canmodule/CanDataInfo$CS75Data;)V */
JNIEXPORT void JNICALL Cs75GetData(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xdf7f0: Cs75SetCameraMode(I)V */
JNIEXPORT void JNICALL Cs75SetCameraMode(JNIEnv* env, jclass clazz, jint arg0);
/* 0xdf808: OdysseyGetMenu(Lcom/lgb/canmodule/CanDataInfo$OdysseyMenu;)V */
JNIEXPORT void JNICALL OdysseyGetMenu(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xdf918: OdysseyGetIcon(Lcom/lgb/canmodule/CanDataInfo$OdysseyIcon;)V */
JNIEXPORT void JNICALL OdysseyGetIcon(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xdfa10: OdysseyAudioCmd(I)V */
JNIEXPORT void JNICALL OdysseyAudioCmd(JNIEnv* env, jclass clazz, jint arg0);
/* 0xdfa24: OdysseyGetVol(Lcom/lgb/canmodule/CanDataInfo$OdysseyVol;)V */
JNIEXPORT void JNICALL OdysseyGetVol(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xdfaac: LifanGetRadarSta(Lcom/lgb/canmodule/CanDataInfo$Lifan_RadarSta;)V */
JNIEXPORT void JNICALL LifanGetRadarSta(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xdfb10: LifanGetCamMode(Lcom/lgb/canmodule/CanDataInfo$Lifan_CamMode;)V */
JNIEXPORT void JNICALL LifanGetCamMode(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xdfb74: LifanGetWarnVoice(Lcom/lgb/canmodule/CanDataInfo$Lifan_WarnVoice;)V */
JNIEXPORT void JNICALL LifanGetWarnVoice(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xdfbd8: LifanSetRadarCtrl(I)V */
JNIEXPORT void JNICALL LifanSetRadarCtrl(JNIEnv* env, jclass clazz, jint arg0);
/* 0xdfbf0: LifanSetWarnVoice(I)V */
JNIEXPORT void JNICALL LifanSetWarnVoice(JNIEnv* env, jclass clazz, jint arg0);
/* 0xdfc08: LifanSetCamMode(I)V */
JNIEXPORT void JNICALL LifanSetCamMode(JNIEnv* env, jclass clazz, jint arg0);
/* 0xdfc20: MzdCx7SetTimeKey(I)V */
JNIEXPORT void JNICALL MzdCx7SetTimeKey(JNIEnv* env, jclass clazz, jint arg0);
/* 0xdfc38: CCH2SetCamMode(I)V */
JNIEXPORT void JNICALL CCH2SetCamMode(JNIEnv* env, jclass clazz, jint arg0);
/* 0xdfc50: CCH2RevCamSet(I)V */
JNIEXPORT void JNICALL CCH2RevCamSet(JNIEnv* env, jclass clazz, jint arg0);
/* 0xdfc68: JacGetTpmsrSta(Lcom/lgb/canmodule/CanDataInfo$JAC_TPMS_WARN;)V */
JNIEXPORT void JNICALL JacGetTpmsrSta(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xdfd08: CCH6GetCarSet(Lcom/lgb/canmodule/CanDataInfo$CcH6CarInfo;)V */
JNIEXPORT void JNICALL CCH6GetCarSet(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xdfe58: CCH6CarSet(II)V */
JNIEXPORT void JNICALL CCH6CarSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xdfe70: CCH6Query(II)V */
JNIEXPORT void JNICALL CCH6Query(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xdfe88: BZTpmsSet(I)V */
JNIEXPORT void JNICALL BZTpmsSet(JNIEnv* env, jclass clazz, jint arg0);
/* 0xdfe9c: X80CameraSet(I)V */
JNIEXPORT void JNICALL X80CameraSet(JNIEnv* env, jclass clazz, jint arg0);
/* 0xdfeb4: X80GetCameraMode(Lcom/lgb/canmodule/CanDataInfo$X80_Camera;)V */
JNIEXPORT void JNICALL X80GetCameraMode(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xdff18: RwRx5GetInfo(Lcom/lgb/canmodule/CanDataInfo$RwRx5_Info;)V */
JNIEXPORT void JNICALL RwRx5GetInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xdffa0: RwRx5GetAdt(Lcom/lgb/canmodule/CanDataInfo$RwRx5_SetAdt;)V */
JNIEXPORT void JNICALL RwRx5GetAdt(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xe0084: RwRx5GetSet(Lcom/lgb/canmodule/CanDataInfo$RwRx5_SetInfo;)V */
JNIEXPORT void JNICALL RwRx5GetSet(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xe0158: RwRx5CarSet(IIII)V */
JNIEXPORT void JNICALL RwRx5CarSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1, jint arg2,
                                   jint arg3);
/* 0xe0180: RwRx5LangSet(II)V */
JNIEXPORT void JNICALL RwRx5LangSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xe0198: RwRx5Query(III)V */
JNIEXPORT void JNICALL RwRx5Query(JNIEnv* env, jclass clazz, jint arg0, jint arg1, jint arg2);
/* 0xe01bc: BmwMiniGetTrip(Lcom/lgb/canmodule/CanDataInfo$BMW_Trip_MINI;)V */
JNIEXPORT void JNICALL BmwMiniGetTrip(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xe0244: BmwMiniGetTime(Lcom/lgb/canmodule/CanDataInfo$BMW_Time_MINI;)V */
JNIEXPORT void JNICALL BmwMiniGetTime(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xe02f4: BmwMiniGetCtrlInfo(Lcom/lgb/canmodule/CanDataInfo$BMW_CtrlInfo_MINI;)V */
JNIEXPORT void JNICALL BmwMiniGetCtrlInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xe037c: GmSbGetCarSetEx(Lcom/lgb/canmodule/CanDataInfo$GmSb_CarSetEx;)V */
JNIEXPORT void JNICALL GmSbGetCarSetEx(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xe04d8: GmSbGetCarSetExAdt(Lcom/lgb/canmodule/CanDataInfo$GmSb_CarSetAdtEx;)V */
JNIEXPORT void JNICALL GmSbGetCarSetExAdt(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xe0634: GmSbAcSet(II)V */
JNIEXPORT void JNICALL GmSbAcSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xe064c: GmSbGetCarFdjzs(Lcom/lgb/canmodule/CanDataInfo$GM_FdjZs;)V */
JNIEXPORT void JNICALL GmSbGetCarFdjzs(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xe06b0: GmSbGetCarFdjWatTmp(Lcom/lgb/canmodule/CanDataInfo$GM_FdjWaterTmp;)V */
JNIEXPORT void JNICALL GmSbGetCarFdjWatTmp(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xe0714: GmSbGetCarOilMsg(Lcom/lgb/canmodule/CanDataInfo$GM_OilMsg;)V */
JNIEXPORT void JNICALL GmSbGetCarOilMsg(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xe0798: GmSbGetCarMile(Lcom/lgb/canmodule/CanDataInfo$GM_Mile;)V */
JNIEXPORT void JNICALL GmSbGetCarMile(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xe07fc: GmSbGetCarBatMsg(Lcom/lgb/canmodule/CanDataInfo$GM_BAT_MSG;)V */
JNIEXPORT void JNICALL GmSbGetCarBatMsg(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xe0860: KaiYi3xGetInfo(Lcom/lgb/canmodule/CanDataInfo$KaiYi3X_CarSet;)V */
JNIEXPORT void JNICALL KaiYi3xGetInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xe0958: KaiYi3xCarSet(II)V */
JNIEXPORT void JNICALL KaiYi3xCarSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xe0970: GeelyBoyGetInfo(Lcom/lgb/canmodule/CanDataInfo$GeelyBoy_Settings;)V */
JNIEXPORT void JNICALL GeelyBoyGetInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xe0ab0: GeelyBoyCarSet(II)V */
JNIEXPORT void JNICALL GeelyBoyCarSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xe0ac8: GeelyBoyCarCameraSet(I)V */
JNIEXPORT void JNICALL GeelyBoyCarCameraSet(JNIEnv* env, jclass clazz, jint arg0);
/* 0xe0ae0: GeelyBoyCarAcSet(II)V */
JNIEXPORT void JNICALL GeelyBoyCarAcSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xe0af8: GeelyBoyCarQuery(II)V */
JNIEXPORT void JNICALL GeelyBoyCarQuery(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xe0b10: DfJyX5GetInfo(Lcom/lgb/canmodule/CanDataInfo$JyX5_CarInfo;)V */
JNIEXPORT void JNICALL DfJyX5GetInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xe0be4: DfJyX5CarSet(II)V */
JNIEXPORT void JNICALL DfJyX5CarSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xe0bfc: DfJyX5CarQuery(I)V */
JNIEXPORT void JNICALL DfJyX5CarQuery(JNIEnv* env, jclass clazz, jint arg0);
/* 0xe0c14: DfJyRzcRecordCmd(IIII)V */
JNIEXPORT void JNICALL DfJyRzcRecordCmd(JNIEnv* env, jclass clazz, jint arg0, jint arg1, jint arg2,
                                        jint arg3);
/* 0xe0c3c: VenuciaCarCamChange(I)V */
JNIEXPORT void JNICALL VenuciaCarCamChange(JNIEnv* env, jclass clazz, jint arg0);
/* 0xe0c54: VenuciaCarGetCamState(Lcom/lgb/canmodule/CanDataInfo$VenuciaCamState;)V */
JNIEXPORT void JNICALL VenuciaCarGetCamState(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xe0ccc: Gs4CarCamSwitch(I)V */
JNIEXPORT void JNICALL Gs4CarCamSwitch(JNIEnv* env, jclass clazz, jint arg0);
/* 0xe0ce0: T90CarAcSet(II)V */
JNIEXPORT void JNICALL T90CarAcSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xe0cf8: KoleosAcSet(II)V */
JNIEXPORT void JNICALL KoleosAcSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xe0d10: CompassGetAmpInfo(Lcom/lgb/canmodule/CanDataInfo$ChrOthAMPInfo;)V */
JNIEXPORT void JNICALL CompassGetAmpInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xe0e20: HmS7CarSet(I)V */
JNIEXPORT void JNICALL HmS7CarSet(JNIEnv* env, jclass clazz, jint arg0);
/* 0xe0e38: HmS7GetCarSet(Lcom/lgb/canmodule/CanDataInfo$HmS7_CarSet;)V */
JNIEXPORT void JNICALL HmS7GetCarSet(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xe0ec0: SenovaAcSet(II)V */
JNIEXPORT void JNICALL SenovaAcSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xe0ed8: Yg9XbsGetCamMode(Lcom/lgb/canmodule/CanDataInfo$AccordXbsCamMode;)V */
JNIEXPORT void JNICALL Yg9XbsGetCamMode(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xe0f5c: Yg9XbsGetScrSta(Lcom/lgb/canmodule/CanDataInfo$AccordXbsScrta;)V */
JNIEXPORT void JNICALL Yg9XbsGetScrSta(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xe1010: Yg9XbsRadioCtrl(II)V */
JNIEXPORT void JNICALL Yg9XbsRadioCtrl(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xe1028: Yg9XbsQuery(II)V */
JNIEXPORT void JNICALL Yg9XbsQuery(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xe1050: Yg9XbsCarSet(II)V */
JNIEXPORT void JNICALL Yg9XbsCarSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xe1078: Yg9XbsCarRvsSet(I)V */
JNIEXPORT void JNICALL Yg9XbsCarRvsSet(JNIEnv* env, jclass clazz, jint arg0);
/* 0xe109c: Yg9XbsCarBlkSet(II)V */
JNIEXPORT void JNICALL Yg9XbsCarBlkSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xe10c4: Gs8AcSet(II)V */
JNIEXPORT void JNICALL Gs8AcSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xe10dc: Gs8GetAcSet(Lcom/lgb/canmodule/CanDataInfo$GCAirData;)V */
JNIEXPORT void JNICALL Gs8GetAcSet(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xe1194: BaicEcGetCarInfo(Lcom/lgb/canmodule/CanDataInfo$BaicEcInfo;)V */
JNIEXPORT void JNICALL BaicEcGetCarInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xe1268: BaicEcQuery(I)V */
JNIEXPORT void JNICALL BaicEcQuery(JNIEnv* env, jclass clazz, jint arg0);
/* 0xe1280: GeelyCarCameraSet(I)V */
JNIEXPORT void JNICALL GeelyCarCameraSet(JNIEnv* env, jclass clazz, jint arg0);
/* 0xe1298: GeelyGetCameraSta(Lcom/lgb/canmodule/CanDataInfo$Geely_Camera;)V */
JNIEXPORT void JNICALL GeelyGetCameraSta(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xe137c: AlsvinCarSet(II)V */
JNIEXPORT void JNICALL AlsvinCarSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xe1394: BlsuT3CarSet(I)V */
JNIEXPORT void JNICALL BlsuT3CarSet(JNIEnv* env, jclass clazz, jint arg0);
/* 0xe13ac: BlsuT3GetRadarSta(Lcom/lgb/canmodule/CanDataInfo$BlsuM3_RadarSta;)V */
JNIEXPORT void JNICALL BlsuT3GetRadarSta(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xe1410: BlsuT3CarQuery(II)V */
JNIEXPORT void JNICALL BlsuT3CarQuery(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xe1428: BlsuT5CarAvmCmd(III)V */
JNIEXPORT void JNICALL BlsuT5CarAvmCmd(JNIEnv* env, jclass clazz, jint arg0, jint arg1, jint arg2);
/* 0xe144c: Cs75CarSet(II)V */
JNIEXPORT void JNICALL Cs75CarSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xe1464: Cs75CarAvmCmd(II)V */
JNIEXPORT void JNICALL Cs75CarAvmCmd(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xe147c: Cs75CarQuery(II)V */
JNIEXPORT void JNICALL Cs75CarQuery(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xe1494: Cs75GetCarInfo(Lcom/lgb/canmodule/CanDataInfo$CS75CarInfo;)V */
JNIEXPORT void JNICALL Cs75GetCarInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xe26e4: Pg408GetBtInfo(Lcom/lgb/canmodule/CanDataInfo$PgBTInfo;)V */
JNIEXPORT void JNICALL Pg408GetBtInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xe2748: Pg408GetUsbInfo(Lcom/lgb/canmodule/CanDataInfo$PgUSBInfo;)V */
JNIEXPORT void JNICALL Pg408GetUsbInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xe27f8: Pg408SetKeyDown(I)V */
JNIEXPORT void JNICALL Pg408SetKeyDown(JNIEnv* env, jclass clazz, jint arg0);
/* 0xe2810: Pg408SetKeyUp()V */
JNIEXPORT void JNICALL Pg408SetKeyUp(JNIEnv* env, jclass clazz);
/* 0xe2824: Pg408SetUsbCtrl(I)V */
JNIEXPORT void JNICALL Pg408SetUsbCtrl(JNIEnv* env, jclass clazz, jint arg0);
/* 0xe283c: Pg408SetUsbEnter()V */
JNIEXPORT void JNICALL Pg408SetUsbEnter(JNIEnv* env, jclass clazz);
/* 0xe2850: Pg408SetUsbExit()V */
JNIEXPORT void JNICALL Pg408SetUsbExit(JNIEnv* env, jclass clazz);
/* 0xe2864: MGZSGetSetData(Lcom/lgb/canmodule/CanDataInfo$MG_GS_DATA1;)V */
JNIEXPORT void JNICALL MGZSGetSetData(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xe2bac: TeramontGetRearAir(Lcom/lgb/canmodule/CanDataInfo$GolfRearAir;)V */
JNIEXPORT void JNICALL TeramontGetRearAir(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xe2ca8: TeramontGetTpmsData(Lcom/lgb/canmodule/CanDataInfo$GolfTpmsData;)V */
JNIEXPORT void JNICALL TeramontGetTpmsData(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xe2d40: TeramontGetTpmsWarn(Lcom/lgb/canmodule/CanDataInfo$GolfTpmsWarn;)V */
JNIEXPORT void JNICALL TeramontGetTpmsWarn(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xe2df0: TeramontGetCrossProfile(Lcom/lgb/canmodule/CanDataInfo$GolfCrossDriveProfile;)V */
JNIEXPORT void JNICALL TeramontGetCrossProfile(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xe2ed0: ZhH3GetCarSet(Lcom/lgb/canmodule/CanDataInfo$ZhCarInfo;)V */
JNIEXPORT void JNICALL ZhH3GetCarSet(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xe3048: ZhH3CarSet(II)V */
JNIEXPORT void JNICALL ZhH3CarSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xe3060: ZhH3Query(I)V */
JNIEXPORT void JNICALL ZhH3Query(JNIEnv* env, jclass clazz, jint arg0);
/* 0xe3078: ZhRzcAirCmd(IIIIII)V */
JNIEXPORT void JNICALL ZhRzcAirCmd(JNIEnv* env, jclass clazz, jint arg0, jint arg1, jint arg2,
                                   jint arg3, jint arg4, jint arg5);
/* 0xe30ac: CCH2sGetCarSet(Lcom/lgb/canmodule/CanDataInfo$H2CarData;)V */
JNIEXPORT void JNICALL CCH2sGetCarSet(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xe315c: CCH2sAcSet(II)V */
JNIEXPORT void JNICALL CCH2sAcSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xe3174: Pg2xGetYslcData(Lcom/lgb/canmodule/CanDataInfo$Pg2xYslc;)V */
JNIEXPORT void JNICALL Pg2xGetYslcData(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xe31d8: Pg2xGetXhlcData(Lcom/lgb/canmodule/CanDataInfo$Pg2xXhlc;)V */
JNIEXPORT void JNICALL Pg2xGetXhlcData(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xe323c: Pg2xGetPjyhData(Lcom/lgb/canmodule/CanDataInfo$Pg2xPjyh;)V */
JNIEXPORT void JNICALL Pg2xGetPjyhData(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xe32a0: Pg2xGetSsyhData(Lcom/lgb/canmodule/CanDataInfo$Pg2xSsyh;)V */
JNIEXPORT void JNICALL Pg2xGetSsyhData(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xe3304: Pg2xGetPjcsData(Lcom/lgb/canmodule/CanDataInfo$Pg2xPjcs;)V */
JNIEXPORT void JNICALL Pg2xGetPjcsData(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xe3368: Pg2xGetSscsData(Lcom/lgb/canmodule/CanDataInfo$Pg2xSscs;)V */
JNIEXPORT void JNICALL Pg2xGetSscsData(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xe33cc: MgRx5GetCarSet(Lcom/lgb/canmodule/CanDataInfo$MG_RX5_DATA2;)V */
JNIEXPORT void JNICALL MgRx5GetCarSet(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xe3478: HmS5CameraSet(I)V */
JNIEXPORT void JNICALL HmS5CameraSet(JNIEnv* env, jclass clazz, jint arg0);
/* 0xe3490: TeanOldGetClock(Lcom/lgb/canmodule/CanDataInfo$TeanaClock;)V */
JNIEXPORT void JNICALL TeanOldGetClock(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xe3538: TeanOldGetRadSta(Lcom/lgb/canmodule/CanDataInfo$TeanaRadSta;)V */
JNIEXPORT void JNICALL TeanOldGetRadSta(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xe35f4: TeanOldGetRadInfo(Lcom/lgb/canmodule/CanDataInfo$TeanaRadInfo;)V */
JNIEXPORT void JNICALL TeanOldGetRadInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xe36a0: TeanOldGetRadText(Lcom/lgb/canmodule/CanDataInfo$TeanaRadText;)V */
JNIEXPORT void JNICALL TeanOldGetRadText(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xe371c: TeanOldGetCdSta(Lcom/lgb/canmodule/CanDataInfo$TeanaCdSta;)V */
JNIEXPORT void JNICALL TeanOldGetCdSta(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xe37fc: TeanOldGetCdInfo(Lcom/lgb/canmodule/CanDataInfo$TeanaCdInfo;)V */
JNIEXPORT void JNICALL TeanOldGetCdInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xe38b4: TeanOldGetCdText(Lcom/lgb/canmodule/CanDataInfo$TeanaCdText;)V */
JNIEXPORT void JNICALL TeanOldGetCdText(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xe3930: TeanOldGetEQ(Lcom/lgb/canmodule/CanDataInfo$TeanaEQ;)V */
JNIEXPORT void JNICALL TeanOldGetEQ(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xe39b8: TeanOldGetVol(Lcom/lgb/canmodule/CanDataInfo$TeanaVol;)V */
JNIEXPORT void JNICALL TeanOldGetVol(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xe3a40: TeanOldGetCarMode(Lcom/lgb/canmodule/CanDataInfo$TeanaCarMode;)V */
JNIEXPORT void JNICALL TeanOldGetCarMode(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xe3ac8: ZtDmX5GetTpms(Lcom/lgb/canmodule/CanDataInfo$ZtX5TPMSData;)V */
JNIEXPORT void JNICALL ZtDmX5GetTpms(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xe3f24: ChrOthCarTypeSet(I)V */
JNIEXPORT void JNICALL ChrOthCarTypeSet(JNIEnv* env, jclass clazz, jint arg0);
/* 0xe3f38: GeelyCarSet(II)V */
JNIEXPORT void JNICALL GeelyCarSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xe3f50: GeelyGetCarSet(Lcom/lgb/canmodule/CanDataInfo$Geely_CarSet;)V */
JNIEXPORT void JNICALL GeelyGetCarSet(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xe429c: GeelyCarAcSet(IIIIII)V */
JNIEXPORT void JNICALL GeelyCarAcSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1, jint arg2,
                                     jint arg3, jint arg4, jint arg5);
/* 0xe42d0: GeelyCarQuery(II)V */
JNIEXPORT void JNICALL GeelyCarQuery(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xe42e8: GeelyGetMainTain(Lcom/lgb/canmodule/CanDataInfo$Geely_MainTain;)V */
JNIEXPORT void JNICALL GeelyGetMainTain(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xe434c: GeelyGetCarSet2(Lcom/lgb/canmodule/CanDataInfo$Geely_Set2;)V */
JNIEXPORT void JNICALL GeelyGetCarSet2(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xe4530: GeelyGetChargeData(Lcom/lgb/canmodule/CanDataInfo$Geely_ChargeInfo;)V */
JNIEXPORT void JNICALL GeelyGetChargeData(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xe4594: GeelyGetXsmsData(Lcom/lgb/canmodule/CanDataInfo$Geely_XsmsInfo;)V */
JNIEXPORT void JNICALL GeelyGetXsmsData(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xe460c: ZtDmX7GetCarData(Lcom/lgb/canmodule/CanDataInfo$ZtCarSet;)V */
JNIEXPORT void JNICALL ZtDmX7GetCarData(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xe46d4: ZtDmX7CarSet(II)V */
JNIEXPORT void JNICALL ZtDmX7CarSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xe46ec: ZtDmX7CarAcSet(IIIIIII)V */
JNIEXPORT void JNICALL ZtDmX7CarAcSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1, jint arg2,
                                      jint arg3, jint arg4, jint arg5, jint arg6);
/* 0xe472c: DtT60GetCarData(Lcom/lgb/canmodule/CanDataInfo$DT_T60_DATA1;)V */
JNIEXPORT void JNICALL DtT60GetCarData(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xe47ec: DtT60CarSet(III)V */
JNIEXPORT void JNICALL DtT60CarSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1, jint arg2);
/* 0xe4810: DtT60Query(II)V */
JNIEXPORT void JNICALL DtT60Query(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xe4828: JacRefineWcGetTpmsWarn(Lcom/lgb/canmodule/CanDataInfo$JAC_TPMS_WARN_WC;)V */
JNIEXPORT void JNICALL JacRefineWcGetTpmsWarn(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xe48e4: JACRefineWcGetCarSet(Lcom/lgb/canmodule/CanDataInfo$JACWC_SETDATA;)V */
JNIEXPORT void JNICALL JACRefineWcGetCarSet(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xe497c: JACRefineWcCarSet(II)V */
JNIEXPORT void JNICALL JACRefineWcCarSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xe4994: JACRefineWcGetAvmData(Lcom/lgb/canmodule/CanDataInfo$JacWc_AvmInfo;)V */
JNIEXPORT void JNICALL JACRefineWcGetAvmData(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xe4a58: JACRefineWcAvmCmd(II)V */
JNIEXPORT void JNICALL JACRefineWcAvmCmd(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xe4a70: JACRefineWcAvmTouchCmd(IIII)V */
JNIEXPORT void JNICALL JACRefineWcAvmTouchCmd(JNIEnv* env, jclass clazz, jint arg0, jint arg1,
                                              jint arg2, jint arg3);
/* 0xe4a98: GetCarInfo(Lcom/lgb/canmodule/CanDataInfo$CAN_Msg;)V */
JNIEXPORT void JNICALL GetCarInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xe4fa8: GetCarInfoAidl(Lcom/lgb/canmodule/CanDataInfo$CAN_Msg;)V */
JNIEXPORT void JNICALL GetCarInfoAidl(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xe5498: GmSbCarModeCtl(II)V */
JNIEXPORT void JNICALL GmSbCarModeCtl(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xe54b0: GmSbCarCameraCtl(II)V */
JNIEXPORT void JNICALL GmSbCarCameraCtl(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xe54c8: GmSbCarMoudleCtl(II)V */
JNIEXPORT void JNICALL GmSbCarMoudleCtl(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xe54e0: GmSbCarTouchCtl(III)V */
JNIEXPORT void JNICALL GmSbCarTouchCtl(JNIEnv* env, jclass clazz, jint arg0, jint arg1, jint arg2);
/* 0xe54fc: GmSbCarKeyCtl(II)V */
JNIEXPORT void JNICALL GmSbCarKeyCtl(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xe5514: GmSbCarGetCarSta(Lcom/lgb/canmodule/CanDataInfo$GmSb_CarSta;)V */
JNIEXPORT void JNICALL GmSbCarGetCarSta(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xe5588: GmSbIapGetSta(Lcom/lgb/canmodule/CanDataInfo$GmSb_IapSta;)V */
JNIEXPORT void JNICALL GmSbIapGetSta(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xe55ec: GmSbIapGetReq(Lcom/lgb/canmodule/CanDataInfo$GmSb_IapReq;)V */
JNIEXPORT void JNICALL GmSbIapGetReq(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xe5650: GmSbIapGetPro(Lcom/lgb/canmodule/CanDataInfo$GmSb_IapPro;)V */
JNIEXPORT void JNICALL GmSbIapGetPro(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xe56b4: GmSbGetIll(Lcom/lgb/canmodule/CanDataInfo$GmSb_Ill;)V */
JNIEXPORT void JNICALL GmSbGetIll(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xe5718: MzdCx5Query(I)V */
JNIEXPORT void JNICALL MzdCx5Query(JNIEnv* env, jclass clazz, jint arg0);
/* 0xe5730: MzdCx5CarSet(II)V */
JNIEXPORT void JNICALL MzdCx5CarSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xe5748: MzdCx5GetCarSet(Lcom/lgb/canmodule/CanDataInfo$MZD_CX5_Info;)V */
JNIEXPORT void JNICALL MzdCx5GetCarSet(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xe5874: ToyotaSpyGetCarInfo1(Lcom/lgb/canmodule/CanDataInfo$ToyotaSpyCarInfo1;)V */
JNIEXPORT void JNICALL ToyotaSpyGetCarInfo1(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xe5934: ToyotaSpyGetCarInfo2(Lcom/lgb/canmodule/CanDataInfo$ToyotaSpyCarInfo2;)V */
JNIEXPORT void JNICALL ToyotaSpyGetCarInfo2(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xe59f4: ToyotaSpyQuery()V */
JNIEXPORT void JNICALL ToyotaSpyQuery(JNIEnv* env, jclass clazz);
/* 0xe5a08: ToyotaSpyCarSet(II)V */
JNIEXPORT void JNICALL ToyotaSpyCarSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xe5a20: ToyotaSpySetCurPage(I)V */
JNIEXPORT void JNICALL ToyotaSpySetCurPage(JNIEnv* env, jclass clazz, jint arg0);
/* 0xe5a38: ChrXbsSetAudio(II)V */
JNIEXPORT void JNICALL ChrXbsSetAudio(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xe5a50: ChrXbsSetCompass(II)V */
JNIEXPORT void JNICALL ChrXbsSetCompass(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xe5a68: LexusIs250GetVol(Lcom/lgb/canmodule/CanDataInfo$Is250_Vol;)V */
JNIEXPORT void JNICALL LexusIs250GetVol(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xe5ae0: LexusIs250GetAudio(Lcom/lgb/canmodule/CanDataInfo$Is250_Audio;)V */
JNIEXPORT void JNICALL LexusIs250GetAudio(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xe5b44: LexusIs250GetMedia(Lcom/lgb/canmodule/CanDataInfo$Is250_Media;)V */
JNIEXPORT void JNICALL LexusIs250GetMedia(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xe5c70: LexusIs250SetAudio(I)V */
JNIEXPORT void JNICALL LexusIs250SetAudio(JNIEnv* env, jclass clazz, jint arg0);
/* 0xe5c88: LexusIs250SetTouchKey(II)V */
JNIEXPORT void JNICALL LexusIs250SetTouchKey(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xe5ca0: LexusIs250Query(II)V */
JNIEXPORT void JNICALL LexusIs250Query(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xe5cb8: LexusIs250AirKey(II)V */
JNIEXPORT void JNICALL LexusIs250AirKey(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xe5cd0: LexusIs250GetAmp(Lcom/lgb/canmodule/CanDataInfo$Is250_Amp;)V */
JNIEXPORT void JNICALL LexusIs250GetAmp(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xe5db4: LexusIs250SetAmp(II)V */
JNIEXPORT void JNICALL LexusIs250SetAmp(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xe5dcc: LexusIs250SetRadioInfo(I)V */
JNIEXPORT void JNICALL LexusIs250SetRadioInfo(JNIEnv* env, jclass clazz, jint arg0);
/* 0xe5de4: LexusIs250GetRadioInfo(Lcom/lgb/canmodule/CanDataInfo$Is250_Radio_Area;)V */
JNIEXPORT void JNICALL LexusIs250GetRadioInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xe5e48: HmM5GetCarSet(Lcom/lgb/canmodule/CanDataInfo$HmM5_CarSet;)V */
JNIEXPORT void JNICALL HmM5GetCarSet(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xe5eac: HmM5Query(II)V */
JNIEXPORT void JNICALL HmM5Query(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xe5ec4: NissanGetCarSet(Lcom/lgb/canmodule/CanDataInfo$CanTeanaJukeData;)V */
JNIEXPORT void JNICALL NissanGetCarSet(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xe6040: NissanGetRvsAssis(Lcom/lgb/canmodule/CanDataInfo$CanTeanaAvmData;)V */
JNIEXPORT void JNICALL NissanGetRvsAssis(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xe60ec: NissanCarSet(II)V */
JNIEXPORT void JNICALL NissanCarSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xe6120: NissanQuery(II)V */
JNIEXPORT void JNICALL NissanQuery(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xe6150: NissanAirCmd(II)V */
JNIEXPORT void JNICALL NissanAirCmd(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xe6174: ChrOthGetCurFuel(Lcom/lgb/canmodule/CanDataInfo$ChrOthConsumpRang;Lcom/lgb/canmodule/CanDataInfo$ChrOthConsumpCur;)V */
JNIEXPORT void JNICALL ChrOthGetCurFuel(JNIEnv* env, jclass clazz, jobject arg0, jobject arg1);
/* 0xe624c: ChrOthGetTripAFuel(Lcom/lgb/canmodule/CanDataInfo$ChrOthTripAConsump;Lcom/lgb/canmodule/CanDataInfo$ChrOthTripASpeed;Lcom/lgb/canmodule/CanDataInfo$ChrOthTripARange;Lcom/lgb/canmodule/CanDataInfo$ChrOthTripATime;)V */
JNIEXPORT void JNICALL ChrOthGetTripAFuel(JNIEnv* env, jclass clazz, jobject arg0, jobject arg1,
                                          jobject arg2, jobject arg3);
/* 0xe63f0: ChrOthGetTripBFuel(Lcom/lgb/canmodule/CanDataInfo$ChrOthTripBConsump;Lcom/lgb/canmodule/CanDataInfo$ChrOthTripBSpeed;Lcom/lgb/canmodule/CanDataInfo$ChrOthTripBRange;Lcom/lgb/canmodule/CanDataInfo$ChrOthTripBTime;)V */
JNIEXPORT void JNICALL ChrOthGetTripBFuel(JNIEnv* env, jclass clazz, jobject arg0, jobject arg1,
                                          jobject arg2, jobject arg3);
/* 0xe6594: Accord8GetStaInfo(Lcom/lgb/canmodule/CanDataInfo$Accord8_StaInfo;)V */
JNIEXPORT void JNICALL Accord8GetStaInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xe6624: Accord8GetVolInfo(Lcom/lgb/canmodule/CanDataInfo$Accord8_VolInfo;)V */
JNIEXPORT void JNICALL Accord8GetVolInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xe66ac: Accord8GetRadioInfo(Lcom/lgb/canmodule/CanDataInfo$Accord8_RadioInfo;)V */
JNIEXPORT void JNICALL Accord8GetRadioInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xe6768: Accord8GetMediaInfo(Lcom/lgb/canmodule/CanDataInfo$Accord8_MediaInfo;)V */
JNIEXPORT void JNICALL Accord8GetMediaInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xe6854: Accord8GetDiscInfo(Lcom/lgb/canmodule/CanDataInfo$Accord8_DiscInfo;)V */
JNIEXPORT void JNICALL Accord8GetDiscInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xe691c: Accord8GetCdTextInfo(Lcom/lgb/canmodule/CanDataInfo$Accord8_CdTextInfo;)V */
JNIEXPORT void JNICALL Accord8GetCdTextInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xe6abc: Accord8GetListInfo(Lcom/lgb/canmodule/CanDataInfo$Accord8_ListInfo;)V */
JNIEXPORT void JNICALL Accord8GetListInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xe6b68: Accord8GetMenuInfo(Lcom/lgb/canmodule/CanDataInfo$Accord8_MenuInfo;)V */
JNIEXPORT void JNICALL Accord8GetMenuInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xe6c28: Accord8GetTimeInfo(Lcom/lgb/canmodule/CanDataInfo$Accord8_TimeInfo;)V */
JNIEXPORT void JNICALL Accord8GetTimeInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xe6cc0: Accord8GetIconInfo(Lcom/lgb/canmodule/CanDataInfo$Accord8_IconInfo;)V */
JNIEXPORT void JNICALL Accord8GetIconInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xe6dac: Accord8CarCtl(I)V */
JNIEXPORT void JNICALL Accord8CarCtl(JNIEnv* env, jclass clazz, jint arg0);
/* 0xe6dc4: HondaDaGetAmp(Lcom/lgb/canmodule/CanDataInfo$HondaAmpData;)V */
JNIEXPORT void JNICALL HondaDaGetAmp(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xe6ea4: HondaDaSetAmp(II)V */
JNIEXPORT void JNICALL HondaDaSetAmp(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xe6ebc: RenaultCarSet(II)V */
JNIEXPORT void JNICALL RenaultCarSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xe6ed4: RenaultQuery(II)V */
JNIEXPORT void JNICALL RenaultQuery(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xe6eec: RenaultGetCarSet(Lcom/lgb/canmodule/CanDataInfo$RenaulCarSet;)V */
JNIEXPORT void JNICALL RenaultGetCarSet(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xe6f50: RenaultGetDriveData(Lcom/lgb/canmodule/CanDataInfo$RenaulXpDriveInfo;)V */
JNIEXPORT void JNICALL RenaultGetDriveData(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xe7010: CadillacWithCDSendKey(II)V */
JNIEXPORT void JNICALL CadillacWithCDSendKey(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xe7028: CadillacWithCDSetType(I)V */
JNIEXPORT void JNICALL CadillacWithCDSetType(JNIEnv* env, jclass clazz, jint arg0);
/* 0xe7040: CadillacWithCDSendTouch(III)V */
JNIEXPORT void JNICALL CadillacWithCDSendTouch(JNIEnv* env, jclass clazz, jint arg0, jint arg1,
                                               jint arg2);
/* 0xe7064: CadillacWithCDQuery(I)V */
JNIEXPORT void JNICALL CadillacWithCDQuery(JNIEnv* env, jclass clazz, jint arg0);
/* 0xe707c: CadillacWithCDConfigSet(II)V */
JNIEXPORT void JNICALL CadillacWithCDConfigSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xe7094: CadillacWithCDGetSrc(Lcom/lgb/canmodule/CanDataInfo$CadillacSrc;)V */
JNIEXPORT void JNICALL CadillacWithCDGetSrc(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xe710c: CadillacWithCDGetUpdate(Lcom/lgb/canmodule/CanDataInfo$CadillacUpdate;)V */
JNIEXPORT void JNICALL CadillacWithCDGetUpdate(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xe7170: CadillacWithCDGetUpdateDex(Lcom/lgb/canmodule/CanDataInfo$CadillacUpdateDex;)V */
JNIEXPORT void JNICALL CadillacWithCDGetUpdateDex(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xe71d4: CadillacWithCDGetConfig(Lcom/lgb/canmodule/CanDataInfo$CadillacConfig;)V */
JNIEXPORT void JNICALL CadillacWithCDGetConfig(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xe725c: CadillacWithCDGetTpms(Lcom/lgb/canmodule/CanDataInfo$CadillacTpms;)V */
JNIEXPORT void JNICALL CadillacWithCDGetTpms(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xe7320: CadillacWithCDGetInfo1(Lcom/lgb/canmodule/CanDataInfo$CadillacInfo1;)V */
JNIEXPORT void JNICALL CadillacWithCDGetInfo1(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xe7398: CadillacWithCDGetInfo2(Lcom/lgb/canmodule/CanDataInfo$CadillacInfo2;)V */
JNIEXPORT void JNICALL CadillacWithCDGetInfo2(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xe7420: CadillacWithCDGetInfo3(Lcom/lgb/canmodule/CanDataInfo$CadillacInfo3;)V */
JNIEXPORT void JNICALL CadillacWithCDGetInfo3(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xe75f0: BlsuT5CamSet(II)V */
JNIEXPORT void JNICALL BlsuT5CamSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xe7608: BlsuT5GetCamSta(Lcom/lgb/canmodule/CanDataInfo$BlsuT5_CamSta;)V */
JNIEXPORT void JNICALL BlsuT5GetCamSta(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xe766c: GqcqCs7CameraSet(IIII)V */
JNIEXPORT void JNICALL GqcqCs7CameraSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1, jint arg2,
                                        jint arg3);
/* 0xe7694: CanObdGetIll(Lcom/lgb/canmodule/CanDataInfo$Obd_Ill;)V */
JNIEXPORT void JNICALL CanObdGetIll(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xe7778: CanObdGetSpeed(Lcom/lgb/canmodule/CanDataInfo$Obd_Speed;)V */
JNIEXPORT void JNICALL CanObdGetSpeed(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xe7814: CanObdGetDistance(Lcom/lgb/canmodule/CanDataInfo$Obd_Distance;)V */
JNIEXPORT void JNICALL CanObdGetDistance(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xe788c: CanObdGetFule(Lcom/lgb/canmodule/CanDataInfo$Obd_Fule;)V */
JNIEXPORT void JNICALL CanObdGetFule(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xe7904: CanObdGetTemp(Lcom/lgb/canmodule/CanDataInfo$Obd_Temp;)V */
JNIEXPORT void JNICALL CanObdGetTemp(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xe798c: CanObdGetMoto(Lcom/lgb/canmodule/CanDataInfo$Obd_Moto;)V */
JNIEXPORT void JNICALL CanObdGetMoto(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xe79f0: CanObdGetOther(Lcom/lgb/canmodule/CanDataInfo$Obd_Other;)V */
JNIEXPORT void JNICALL CanObdGetOther(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xe7a54: CanObdGetSta(Lcom/lgb/canmodule/CanDataInfo$Obd_Sta;)V */
JNIEXPORT void JNICALL CanObdGetSta(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xe7ab8: CanObdGetAdt(Lcom/lgb/canmodule/CanDataInfo$Obd_Adt;)V */
JNIEXPORT void JNICALL CanObdGetAdt(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xe7d80: CanObdQuery(I)V */
JNIEXPORT void JNICALL CanObdQuery(JNIEnv* env, jclass clazz, jint arg0);
/* 0xe7d98: CCH6GetCarSetRzc(Lcom/lgb/canmodule/CanDataInfo$H6CarSet;)V */
JNIEXPORT void JNICALL CCH6GetCarSetRzc(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xe8184: CCH6CarSetRzc(III)V */
JNIEXPORT void JNICALL CCH6CarSetRzc(JNIEnv* env, jclass clazz, jint arg0, jint arg1, jint arg2);
/* 0xe81a8: CCCarQueryRzc(II)V */
JNIEXPORT void JNICALL CCCarQueryRzc(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xe81c0: CanVenuciaD60AcSet(II)V */
JNIEXPORT void JNICALL CanVenuciaD60AcSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xe81d8: CanVenuciaD60Query(II)V */
JNIEXPORT void JNICALL CanVenuciaD60Query(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xe81f0: GolfGetGolfAirConditionSettings(Lcom/lgb/canmodule/CanDataInfo$GolfAirConditionSettings;)V */
JNIEXPORT void JNICALL GolfGetGolfAirConditionSettings(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xe8284: GolfSendParaCmd(II)V */
JNIEXPORT void JNICALL GolfSendParaCmd(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xe82b0: HyundaiRzcGetCarSet(Lcom/lgb/canmodule/CanDataInfo$HyCarSet;)V */
JNIEXPORT void JNICALL HyundaiRzcGetCarSet(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xe89a8: HyundaiRzcCarSet(II)V */
JNIEXPORT void JNICALL HyundaiRzcCarSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xe89c0: DtT60RzcGetCarData(Lcom/lgb/canmodule/CanDataInfo$DT_T60_RZC_DATA;)V */
JNIEXPORT void JNICALL DtT60RzcGetCarData(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xe8b10: DtT60RzcCarSet(II)V */
JNIEXPORT void JNICALL DtT60RzcCarSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xe8b28: DtT60RzcQuery(II)V */
JNIEXPORT void JNICALL DtT60RzcQuery(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xe8b40: ChanaCs75CameraSet(I)V */
JNIEXPORT void JNICALL ChanaCs75CameraSet(JNIEnv* env, jclass clazz, jint arg0);
/* 0xe8b58: PsaCarTypeSet(II)V */
JNIEXPORT void JNICALL PsaCarTypeSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xe8b70: PsaMeterSet(II)V */
JNIEXPORT void JNICALL PsaMeterSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xe8b88: MgAcSpeakSet(III)V */
JNIEXPORT void JNICALL MgAcSpeakSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1, jint arg2);
/* 0xe8ba8: TouaregGetTyresData(Lcom/lgb/canmodule/CanDataInfo$TouaregWcTyres;)V */
JNIEXPORT void JNICALL TouaregGetTyresData(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xe8c30: TouaregGetAssistData(Lcom/lgb/canmodule/CanDataInfo$TouaregWcAssist;)V */
JNIEXPORT void JNICALL TouaregGetAssistData(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xe8ca8: TouaregGetLightData(Lcom/lgb/canmodule/CanDataInfo$TouaregWcLight;)V */
JNIEXPORT void JNICALL TouaregGetLightData(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xe8de8: TouaregGetWindowData(Lcom/lgb/canmodule/CanDataInfo$TouaregWcWindow;)V */
JNIEXPORT void JNICALL TouaregGetWindowData(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xe8f38: TouaregGetParkSet(Lcom/lgb/canmodule/CanDataInfo$TouaregWcParkSet;)V */
JNIEXPORT void JNICALL TouaregGetParkSet(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xe8ff8: TouaregGetDwData(Lcom/lgb/canmodule/CanDataInfo$TouaregWcDw;)V */
JNIEXPORT void JNICALL TouaregGetDwData(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xe9124: TouaregGetServiceData(Lcom/lgb/canmodule/CanDataInfo$TouaregWcService;)V */
JNIEXPORT void JNICALL TouaregGetServiceData(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xe91f8: TouaregGetACData(Lcom/lgb/canmodule/CanDataInfo$TouaregWcACData;)V */
JNIEXPORT void JNICALL TouaregGetACData(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xe9270: TouaregACSet(II)V */
JNIEXPORT void JNICALL TouaregACSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xe9288: TouaregTyresSet(II)V */
JNIEXPORT void JNICALL TouaregTyresSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xe92a0: TouaregAssistSet(II)V */
JNIEXPORT void JNICALL TouaregAssistSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xe92b8: TouaregLightSet(II)V */
JNIEXPORT void JNICALL TouaregLightSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xe92d0: TouaregWindowSet(II)V */
JNIEXPORT void JNICALL TouaregWindowSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xe92e8: TouaregParkSet(II)V */
JNIEXPORT void JNICALL TouaregParkSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xe9300: TouaregDwSet(II)V */
JNIEXPORT void JNICALL TouaregDwSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xe9318: TouaregServiceSet(II)V */
JNIEXPORT void JNICALL TouaregServiceSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xe9330: TouaregRstSet(I)V */
JNIEXPORT void JNICALL TouaregRstSet(JNIEnv* env, jclass clazz, jint arg0);
/* 0xe9348: TouaregQuery(III)V */
JNIEXPORT void JNICALL TouaregQuery(JNIEnv* env, jclass clazz, jint arg0, jint arg1, jint arg2);
/* 0xe936c: TouaregGetTpmsInfo(Lcom/lgb/canmodule/CanDataInfo$TouaregWcTpmsInfo;)V */
JNIEXPORT void JNICALL TouaregGetTpmsInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xe9408: TouaregGetKeyInfo(Lcom/lgb/canmodule/CanDataInfo$TouaregWcKeyInfo;)V */
JNIEXPORT void JNICALL TouaregGetKeyInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xe9480: TouaregGetCarId(Lcom/lgb/canmodule/CanDataInfo$TouaregWcCarId;)V */
JNIEXPORT void JNICALL TouaregGetCarId(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xe94e8: TouaregTpmsCmd(II)V */
JNIEXPORT void JNICALL TouaregTpmsCmd(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xe9500: TouaregLangCmd(II)V */
JNIEXPORT void JNICALL TouaregLangCmd(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xe9518: QorosDjGetCarSet(Lcom/lgb/canmodule/CanDataInfo$QorosSet;)V */
JNIEXPORT void JNICALL QorosDjGetCarSet(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xe97c4: QorosDjQuery(I)V */
JNIEXPORT void JNICALL QorosDjQuery(JNIEnv* env, jclass clazz, jint arg0);
/* 0xe97dc: QorosDjCarSet(II)V */
JNIEXPORT void JNICALL QorosDjCarSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xe97f4: QorosBnrGetCarSet(Lcom/lgb/canmodule/CanDataInfo$QorosBnrSet;)V */
JNIEXPORT void JNICALL QorosBnrGetCarSet(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xe9944: QorosBnrGetCarTpms(Lcom/lgb/canmodule/CanDataInfo$QorosBnrTpms;)V */
JNIEXPORT void JNICALL QorosBnrGetCarTpms(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xe9a28: QorosBnrQuery(II)V */
JNIEXPORT void JNICALL QorosBnrQuery(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xe9a40: QorosBnrCarSet(II)V */
JNIEXPORT void JNICALL QorosBnrCarSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xe9a58: QorosBnrGetCarInfo(Lcom/lgb/canmodule/CanDataInfo$QorosBnrBaseMsg;)V */
JNIEXPORT void JNICALL QorosBnrGetCarInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xe9c28: QorosBnrGetUpdataInfo(Lcom/lgb/canmodule/CanDataInfo$QorosBnrUpdate;)V */
JNIEXPORT void JNICALL QorosBnrGetUpdataInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xe9c8c: QorosBnrGetAcInfo(Lcom/lgb/canmodule/CanDataInfo$QorosBnrAcInfo;)V */
JNIEXPORT void JNICALL QorosBnrGetAcInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xe9edc: RenauKoleosAcSet(II)V */
JNIEXPORT void JNICALL RenauKoleosAcSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xe9ef4: RenauKoleosAcModeSet(I)V */
JNIEXPORT void JNICALL RenauKoleosAcModeSet(JNIEnv* env, jclass clazz, jint arg0);
/* 0xe9f0c: RenauKoleosQuery(II)V */
JNIEXPORT void JNICALL RenauKoleosQuery(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xea3a4: HanTOdGetTpmsData(Lcom/lgb/canmodule/CanDataInfo$HanT_Tpms_Data;)V */
JNIEXPORT void JNICALL HanTOdGetTpmsData(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xea488: HanTOdGetTpmsWarn(Lcom/lgb/canmodule/CanDataInfo$HanT_Tpms_Warn;)V */
JNIEXPORT void JNICALL HanTOdGetTpmsWarn(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xea544: HanTOdGetCarSet(Lcom/lgb/canmodule/CanDataInfo$HanT_CarSet;)V */
JNIEXPORT void JNICALL HanTOdGetCarSet(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xea64c: HanTOdAcSet(IIIIII)V */
JNIEXPORT void JNICALL HanTOdAcSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1, jint arg2,
                                   jint arg3, jint arg4, jint arg5);
/* 0xea680: HanTOdCarSet(II)V */
JNIEXPORT void JNICALL HanTOdCarSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xea698: HanTOdQuery(I)V */
JNIEXPORT void JNICALL HanTOdQuery(JNIEnv* env, jclass clazz, jint arg0);
/* 0xea6b0: ChanAGetTpmsData(Lcom/lgb/canmodule/CanDataInfo$CHANA_TPMS_DATA;)V */
JNIEXPORT void JNICALL ChanAGetTpmsData(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xea784: ChanAGetTpmsWarn(Lcom/lgb/canmodule/CanDataInfo$CHANA_TPMS_WARN;)V */
JNIEXPORT void JNICALL ChanAGetTpmsWarn(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xea81c: ChanAGetEnergyInfo(Lcom/lgb/canmodule/CanDataInfo$CHANA_ENERGY_INFO;)V */
JNIEXPORT void JNICALL ChanAGetEnergyInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xea960: ChanACarSetCarEnergy(IIIII)V */
JNIEXPORT void JNICALL ChanACarSetCarEnergy(JNIEnv* env, jclass clazz, jint arg0, jint arg1,
                                            jint arg2, jint arg3, jint arg4);
/* 0xea990: BaojunGetCarSet(Lcom/lgb/canmodule/CanDataInfo$Baojun_Info;)V */
JNIEXPORT void JNICALL BaojunGetCarSet(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xeab50: BaojunCarSet(II)V */
JNIEXPORT void JNICALL BaojunCarSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xeab68: BaojunRzcAirSet(II)V */
JNIEXPORT void JNICALL BaojunRzcAirSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xeab80: HanTRzcGetTpmsData(Lcom/lgb/canmodule/CanDataInfo$HanTRzc_TpmsData;)V */
JNIEXPORT void JNICALL HanTRzcGetTpmsData(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xead08: HanTRzcAcKey(IIII)V */
JNIEXPORT void JNICALL HanTRzcAcKey(JNIEnv* env, jclass clazz, jint arg0, jint arg1, jint arg2,
                                    jint arg3);
/* 0xead30: HanTRzcQuery(I)V */
JNIEXPORT void JNICALL HanTRzcQuery(JNIEnv* env, jclass clazz, jint arg0);
/* 0xead48: HanTRzcCarSet(II)V */
JNIEXPORT void JNICALL HanTRzcCarSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xead60: BmwWithCDGetWorkMode(Lcom/lgb/canmodule/CanDataInfo$BmwWithCD_WorkMode;)V */
JNIEXPORT void JNICALL BmwWithCDGetWorkMode(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xeae10: BmwWithCDGetSetData(ILcom/lgb/canmodule/CanDataInfo$BmwWithCD_Set;)V */
JNIEXPORT void JNICALL BmwWithCDGetSetData(JNIEnv* env, jclass clazz, jint arg0, jobject arg1);
/* 0xeaf80: BmwWithCDQuery(II)V */
JNIEXPORT void JNICALL BmwWithCDQuery(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xeaf98: BmwWithCDSetTouchKey(III)V */
JNIEXPORT void JNICALL BmwWithCDSetTouchKey(JNIEnv* env, jclass clazz, jint arg0, jint arg1,
                                            jint arg2);
/* 0xeafbc: BmwWithCDCarSet(IIII)V */
JNIEXPORT void JNICALL BmwWithCDCarSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1, jint arg2,
                                       jint arg3);
/* 0xeafe4: BmwWithCDDvrIrSend(IIII)V */
JNIEXPORT void JNICALL BmwWithCDDvrIrSend(JNIEnv* env, jclass clazz, jint arg0, jint arg1,
                                          jint arg2, jint arg3);
/* 0xeb00c: BmwWithCDGetIapData(Lcom/lgb/canmodule/CanDataInfo$BmwWithCD_UpdateInfo;)V */
JNIEXPORT void JNICALL BmwWithCDGetIapData(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xeb070: FordMondeoChiaxWcAcKey(II)V */
JNIEXPORT void JNICALL FordMondeoChiaxWcAcKey(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xeb088: BencZmytWithCDGetAudioReq(Lcom/lgb/canmodule/CanDataInfo$AuidoReq;)V */
JNIEXPORT void JNICALL BencZmytWithCDGetAudioReq(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xeb100: BencZmytWithCDGetReportMsg(Lcom/lgb/canmodule/CanDataInfo$ReportMsg;)V */
JNIEXPORT void JNICALL BencZmytWithCDGetReportMsg(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xeb164: BencZmytWithCDGetOperationMsg(Lcom/lgb/canmodule/CanDataInfo$CanOperationMsg;)V */
JNIEXPORT void JNICALL BencZmytWithCDGetOperationMsg(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xeb1d8: BencZmytWithCDQuery(I)V */
JNIEXPORT void JNICALL BencZmytWithCDQuery(JNIEnv* env, jclass clazz, jint arg0);
/* 0xeb1f0: BencZmytWithCDSrcSwitch(II)V */
JNIEXPORT void JNICALL BencZmytWithCDSrcSwitch(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xeb208: BencZmytWithCDAudioSet(II)V */
JNIEXPORT void JNICALL BencZmytWithCDAudioSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xeb220: BencZmytWithCDReqContrl(II)V */
JNIEXPORT void JNICALL BencZmytWithCDReqContrl(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xeb238: BencZmytWithCDAuxActive(II)V */
JNIEXPORT void JNICALL BencZmytWithCDAuxActive(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xeb250: BencZmytWithCDGetUpdateInfo(Lcom/lgb/canmodule/CanDataInfo$IapUpdateInfo;)V */
JNIEXPORT void JNICALL BencZmytWithCDGetUpdateInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xeb2b4: BencZmytWithCDCarLedInfo(Lcom/lgb/canmodule/CanDataInfo$CanBcZmytLed;)V */
JNIEXPORT void JNICALL BencZmytWithCDCarLedInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xeb398: BencZmytWithCDGetMeterInfo(Lcom/lgb/canmodule/CanDataInfo$CanBcZmytMeter;)V */
JNIEXPORT void JNICALL BencZmytWithCDGetMeterInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xeb3fc: BencZmytWithCDGetDevAdt(Lcom/lgb/canmodule/CanDataInfo$CanBcZmytDevAdt;)V */
JNIEXPORT void JNICALL BencZmytWithCDGetDevAdt(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xeb598: BencZmytWithCDGetDevZdsc(Lcom/lgb/canmodule/CanDataInfo$CanBcZmytDevZdsc;)V */
JNIEXPORT void JNICALL BencZmytWithCDGetDevZdsc(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xeb620: BencZmytWithCDGetDevKqjh(Lcom/lgb/canmodule/CanDataInfo$CanBcZmytDevKqjh;)V */
JNIEXPORT void JNICALL BencZmytWithCDGetDevKqjh(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xeb6d0: BencZmytWithCDGetDevZyam(Lcom/lgb/canmodule/CanDataInfo$CanBcZmytDevZyam;)V */
JNIEXPORT void JNICALL BencZmytWithCDGetDevZyam(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xeb778: BencZmytWithCDGetDevZyyb(Lcom/lgb/canmodule/CanDataInfo$CanBcZmytDevZyyb;)V */
JNIEXPORT void JNICALL BencZmytWithCDGetDevZyyb(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xeb7ec: BencZmytWithCDGetDevFwd(Lcom/lgb/canmodule/CanDataInfo$CanBcZmytDevFwd;)V */
JNIEXPORT void JNICALL BencZmytWithCDGetDevFwd(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xeb8f4: BencZmytWithCDGetDevClock(Lcom/lgb/canmodule/CanDataInfo$CanBcZmytDevClock;)V */
JNIEXPORT void JNICALL BencZmytWithCDGetDevClock(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xeb9ac: BencZmytWithCDSendKey(II)V */
JNIEXPORT void JNICALL BencZmytWithCDSendKey(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xeb9c4: BencZmytWithCDIllSet(III)V */
JNIEXPORT void JNICALL BencZmytWithCDIllSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1,
                                            jint arg2);
/* 0xeb9e8: BencZmytWithCDExAudioSet(IIII)V */
JNIEXPORT void JNICALL BencZmytWithCDExAudioSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1,
                                                jint arg2, jint arg3);
/* 0xeba10: BencZmytCameraTouchCmd(III)V */
JNIEXPORT void JNICALL BencZmytCameraTouchCmd(JNIEnv* env, jclass clazz, jint arg0, jint arg1,
                                              jint arg2);
/* 0xeba34: BencZmytCommonCmd(III)V */
JNIEXPORT void JNICALL BencZmytCommonCmd(JNIEnv* env, jclass clazz, jint arg0, jint arg1,
                                         jint arg2);
/* 0xeba58: BencZmytAmbientLightCmd(IIIIIIIIII)V */
JNIEXPORT void JNICALL BencZmytAmbientLightCmd(JNIEnv* env, jclass clazz, jint arg0, jint arg1,
                                               jint arg2, jint arg3, jint arg4, jint arg5,
                                               jint arg6, jint arg7, jint arg8, jint arg9);
/* 0xebac0: BencZmytClockSet(IIII)V */
JNIEXPORT void JNICALL BencZmytClockSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1, jint arg2,
                                        jint arg3);
/* 0xebae8: BencZmytDevCmd(IIIIIIIIIIIIIIII)V */
JNIEXPORT void JNICALL BencZmytDevCmd(JNIEnv* env, jclass clazz, jint arg0, jint arg1, jint arg2,
                                      jint arg3, jint arg4, jint arg5, jint arg6, jint arg7,
                                      jint arg8, jint arg9, jint arg10, jint arg11, jint arg12,
                                      jint arg13, jint arg14, jint arg15);
/* 0xebb94: HyundaiXbsGetBlindInfo(Lcom/lgb/canmodule/CanDataInfo$HyXbsBlind;)V */
JNIEXPORT void JNICALL HyundaiXbsGetBlindInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xebbf8: HyundaiXbsQuery(I)V */
JNIEXPORT void JNICALL HyundaiXbsQuery(JNIEnv* env, jclass clazz, jint arg0);
/* 0xebc10: HyundaiXbsBlindSet(I)V */
JNIEXPORT void JNICALL HyundaiXbsBlindSet(JNIEnv* env, jclass clazz, jint arg0);
/* 0xebc28: GolfWcGetInfo1(Lcom/lgb/canmodule/CanDataInfo$GolfWcInfo1;)V */
JNIEXPORT void JNICALL GolfWcGetInfo1(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xebd54: GolfWcGetInfo2(Lcom/lgb/canmodule/CanDataInfo$GolfWcInfo2;)V */
JNIEXPORT void JNICALL GolfWcGetInfo2(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xebddc: GolfWcGetAcData(ILcom/lgb/canmodule/CanDataInfo$GolfWcACData;)V */
JNIEXPORT void JNICALL GolfWcGetAcData(JNIEnv* env, jclass clazz, jint arg0, jobject arg1);
/* 0xebe8c: GolfWcGetParkingManoeuvring(ILcom/lgb/canmodule/CanDataInfo$GolfWcParkingManoeuvring;)V */
JNIEXPORT void JNICALL GolfWcGetParkingManoeuvring(JNIEnv* env, jclass clazz, jint arg0,
                                                   jobject arg1);
/* 0xebfa0: GolfWcGetTyresData(ILcom/lgb/canmodule/CanDataInfo$GolfWcTyres;)V */
JNIEXPORT void JNICALL GolfWcGetTyresData(JNIEnv* env, jclass clazz, jint arg0, jobject arg1);
/* 0xec050: GolfWcGetAssistData(ILcom/lgb/canmodule/CanDataInfo$GolfWcAssist;)V */
JNIEXPORT void JNICALL GolfWcGetAssistData(JNIEnv* env, jclass clazz, jint arg0, jobject arg1);
/* 0xec194: GolfWcGetDirectTpmsData(Lcom/lgb/canmodule/CanDataInfo$GolfWcDirectTpms;)V */
JNIEXPORT void JNICALL GolfWcGetDirectTpmsData(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xec274: GolfWcGetLight2Data(ILcom/lgb/canmodule/CanDataInfo$GolfWcLight2;)V */
JNIEXPORT void JNICALL GolfWcGetLight2Data(JNIEnv* env, jclass clazz, jint arg0, jobject arg1);
/* 0xec348: GolfWcGetLightData(ILcom/lgb/canmodule/CanDataInfo$GolfWcLight;)V */
JNIEXPORT void JNICALL GolfWcGetLightData(JNIEnv* env, jclass clazz, jint arg0, jobject arg1);
/* 0xec47c: GolfWcGetMirrorWipersData(ILcom/lgb/canmodule/CanDataInfo$GolfWcMirrorWipers;)V */
JNIEXPORT void JNICALL GolfWcGetMirrorWipersData(JNIEnv* env, jclass clazz, jint arg0,
                                                 jobject arg1);
/* 0xec560: GolfWcGetOpeningAndClosingData(ILcom/lgb/canmodule/CanDataInfo$GolfWcOpeningAndClosing;)V */
JNIEXPORT void JNICALL GolfWcGetOpeningAndClosingData(JNIEnv* env, jclass clazz, jint arg0,
                                                      jobject arg1);
/* 0xec654: GolfWcGetDisplayData(ILcom/lgb/canmodule/CanDataInfo$GolfWcDisplay;)V */
JNIEXPORT void JNICALL GolfWcGetDisplayData(JNIEnv* env, jclass clazz, jint arg0, jobject arg1);
/* 0xec768: GolfWcGetSportModeInfo(ILcom/lgb/canmodule/CanDataInfo$GolfWcSportModeInfo;)V */
JNIEXPORT void JNICALL GolfWcGetSportModeInfo(JNIEnv* env, jclass clazz, jint arg0, jobject arg1);
/* 0xec7f8: GolfWcGetDrivingModeSelection(ILcom/lgb/canmodule/CanDataInfo$GolfWcDrivingModeSelection;)V */
JNIEXPORT void JNICALL GolfWcGetDrivingModeSelection(JNIEnv* env, jclass clazz, jint arg0,
                                                     jobject arg1);
/* 0xec94c: GolfWcGetDrivingMode2Selection(ILcom/lgb/canmodule/CanDataInfo$GolfWcDrivingMode2Selection;)V */
JNIEXPORT void JNICALL GolfWcGetDrivingMode2Selection(JNIEnv* env, jclass clazz, jint arg0,
                                                      jobject arg1);
/* 0xecab0: GolfWcGetDwData(ILcom/lgb/canmodule/CanDataInfo$GolfWcDw;)V */
JNIEXPORT void JNICALL GolfWcGetDwData(JNIEnv* env, jclass clazz, jint arg0, jobject arg1);
/* 0xecb94: GolfWcGetVehicleWarn(Lcom/lgb/canmodule/CanDataInfo$GolfWcVehicleWarn;)V */
JNIEXPORT void JNICALL GolfWcGetVehicleWarn(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xecc0c: GolfWcGetStartStopWarn(Lcom/lgb/canmodule/CanDataInfo$GolfWcStartStopWarn;)V */
JNIEXPORT void JNICALL GolfWcGetStartStopWarn(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xecc8c: GolfWcGetConvConWarn(Lcom/lgb/canmodule/CanDataInfo$GolfWcConvConWarn;)V */
JNIEXPORT void JNICALL GolfWcGetConvConWarn(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xecd04: GolfWcGetCameraSta(Lcom/lgb/canmodule/CanDataInfo$GolfWcCameraSta;)V */
JNIEXPORT void JNICALL GolfWcGetCameraSta(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xecda8: GolfWcQueryData(II)V */
JNIEXPORT void JNICALL GolfWcQueryData(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xecdc0: GolfWcSetDefault(I)V */
JNIEXPORT void JNICALL GolfWcSetDefault(JNIEnv* env, jclass clazz, jint arg0);
/* 0xecdd8: GolfWcAcSet(II)V */
JNIEXPORT void JNICALL GolfWcAcSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xecdf0: GolfWcParkAssistSet(II)V */
JNIEXPORT void JNICALL GolfWcParkAssistSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xece08: GolfWcTyresSet(II)V */
JNIEXPORT void JNICALL GolfWcTyresSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xece20: GolfWcAssistSet(II)V */
JNIEXPORT void JNICALL GolfWcAssistSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xece38: GolfWcLightSet(II)V */
JNIEXPORT void JNICALL GolfWcLightSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xece50: GolfWcMirrorWiperSet(II)V */
JNIEXPORT void JNICALL GolfWcMirrorWiperSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xece68: GolfWcOpenClosSet(II)V */
JNIEXPORT void JNICALL GolfWcOpenClosSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xece80: GolfWcDisplaySet(II)V */
JNIEXPORT void JNICALL GolfWcDisplaySet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xece98: GolfWcSportModeSet(II)V */
JNIEXPORT void JNICALL GolfWcSportModeSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xeceb0: GolfWcDrivingModeSet(III)V */
JNIEXPORT void JNICALL GolfWcDrivingModeSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1,
                                            jint arg2);
/* 0xeced4: GolfWcLangSet(II)V */
JNIEXPORT void JNICALL GolfWcLangSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xeceec: GolfWcDwSet(II)V */
JNIEXPORT void JNICALL GolfWcDwSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xecf04: GolfWcCameraSet(II)V */
JNIEXPORT void JNICALL GolfWcCameraSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xecf1c: HmS5YoungRzcGetCarSet(Lcom/lgb/canmodule/CanDataInfo$HmS5Young_CarSet;)V */
JNIEXPORT void JNICALL HmS5YoungRzcGetCarSet(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xecfb8: HmS5YoungRzcCarSet(II)V */
JNIEXPORT void JNICALL HmS5YoungRzcCarSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xecfd0: HmS5YoungRzcQuery(I)V */
JNIEXPORT void JNICALL HmS5YoungRzcQuery(JNIEnv* env, jclass clazz, jint arg0);
/* 0xecfe8: VwWcGetAssistSet(Lcom/lgb/canmodule/CanDataInfo$VwWcAssistSet;)V */
JNIEXPORT void JNICALL VwWcGetAssistSet(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xed070: VwWcGetCarInfo1(Lcom/lgb/canmodule/CanDataInfo$VwWcCarInfo1;)V */
JNIEXPORT void JNICALL VwWcGetCarInfo1(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xed154: VwWcGetCarInfo2(Lcom/lgb/canmodule/CanDataInfo$VwWcCarInfo2;)V */
JNIEXPORT void JNICALL VwWcGetCarInfo2(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xed1cc: VwWcGetRadarEx(Lcom/lgb/canmodule/CanDataInfo$VwWcRadarEx;)V */
JNIEXPORT void JNICALL VwWcGetRadarEx(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xed2b0: VwWcAssistSetCmd(II)V */
JNIEXPORT void JNICALL VwWcAssistSetCmd(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xed2c8: VwWcGetOutTemp(Lcom/lgb/canmodule/CanDataInfo$VwWcCarOutTemp;)V */
JNIEXPORT void JNICALL VwWcGetOutTemp(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xed32c: CcHfH9GetRearAir(Lcom/lgb/canmodule/CanDataInfo$RearAirInfo;)V */
JNIEXPORT void JNICALL CcHfH9GetRearAir(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xed3dc: CcHfH9GetChairHotInfo(Lcom/lgb/canmodule/CanDataInfo$ChairHotInfo;)V */
JNIEXPORT void JNICALL CcHfH9GetChairHotInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xed4d4: CcHfH9GetCarSet2(Lcom/lgb/canmodule/CanDataInfo$H9CarSet2;)V */
JNIEXPORT void JNICALL CcHfH9GetCarSet2(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xed584: CcHfH9GetAmpInfo(Lcom/lgb/canmodule/CanDataInfo$H9AmpSet;)V */
JNIEXPORT void JNICALL CcHfH9GetAmpInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xed6b0: CcHfH9GetAvmInfo(Lcom/lgb/canmodule/CanDataInfo$CcRzcAvmSet;)V */
JNIEXPORT void JNICALL CcHfH9GetAvmInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xed770: CcHfH9GetCdInfo(Lcom/lgb/canmodule/CanDataInfo$CcRzcCdInfo;)V */
JNIEXPORT void JNICALL CcHfH9GetCdInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xed844: CcHfH9GetCdId3Info(ILcom/lgb/canmodule/CanDataInfo$CcRzcCdText;)V */
JNIEXPORT void JNICALL CcHfH9GetCdId3Info(JNIEnv* env, jclass clazz, jint arg0, jobject arg1);
/* 0xed8c0: CcHfH9AmpSet(II)V */
JNIEXPORT void JNICALL CcHfH9AmpSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xed8d8: CcHfH7CdCmd(III)V */
JNIEXPORT void JNICALL CcHfH7CdCmd(JNIEnv* env, jclass clazz, jint arg0, jint arg1, jint arg2);
/* 0xed8f4: ToyotaWcGetYhPage0(Lcom/lgb/canmodule/CanDataInfo$ToyotaWcYhPage0;)V */
JNIEXPORT void JNICALL ToyotaWcGetYhPage0(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xed9c8: ToyotaWcGetYhPage1(Lcom/lgb/canmodule/CanDataInfo$ToyotaWcYhPage1;)V */
JNIEXPORT void JNICALL ToyotaWcGetYhPage1(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xeda9c: ToyotaWcGetYhPage2(Lcom/lgb/canmodule/CanDataInfo$ToyotaWcYhPage2;)V */
JNIEXPORT void JNICALL ToyotaWcGetYhPage2(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xedb14: ToyotaWcGetHybrid(Lcom/lgb/canmodule/CanDataInfo$ToyotaWcHybrid;)V */
JNIEXPORT void JNICALL ToyotaWcGetHybrid(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xedc14: ToyotaWcGetCarSet(Lcom/lgb/canmodule/CanDataInfo$ToyotaWcSet;)V */
JNIEXPORT void JNICALL ToyotaWcGetCarSet(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xede4c: ToyotaWcGetAmpInfo(Lcom/lgb/canmodule/CanDataInfo$ToyotaWcAMPInfo;)V */
JNIEXPORT void JNICALL ToyotaWcGetAmpInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xedf24: ToyotaWcGetTpmsInfo(Lcom/lgb/canmodule/CanDataInfo$ToyotaWcTpmsInfo;)V */
JNIEXPORT void JNICALL ToyotaWcGetTpmsInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xee00c: ToyotaWcCarSet(III)V */
JNIEXPORT void JNICALL ToyotaWcCarSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1, jint arg2);
/* 0xee030: ToyotaWcAmpSet(II)V */
JNIEXPORT void JNICALL ToyotaWcAmpSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xee048: ToyotaWcCameraSet(III)V */
JNIEXPORT void JNICALL ToyotaWcCameraSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1,
                                         jint arg2);
/* 0xee06c: ToyotaWcTouchCmd(III)V */
JNIEXPORT void JNICALL ToyotaWcTouchCmd(JNIEnv* env, jclass clazz, jint arg0, jint arg1, jint arg2);
/* 0xee090: ToyotaWcAirCmd(II)V */
JNIEXPORT void JNICALL ToyotaWcAirCmd(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xee0a8: ToyotaWcLangCmd(II)V */
JNIEXPORT void JNICALL ToyotaWcLangCmd(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xee0c0: ToyotaWcGetCdcInfo(Lcom/lgb/canmodule/CanDataInfo$ToyotaWcCdcInfo;)V */
JNIEXPORT void JNICALL ToyotaWcGetCdcInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xee1d8: ToyotaWcGetId3Info(Lcom/lgb/canmodule/CanDataInfo$ToyotaWcId3Info;)V */
JNIEXPORT void JNICALL ToyotaWcGetId3Info(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xee244: ToyotaWcSrcCmd(II)V */
JNIEXPORT void JNICALL ToyotaWcSrcCmd(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xee25c: RzcSciCameraSet(II)V */
JNIEXPORT void JNICALL RzcSciCameraSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xee274: RzcSciKeySet(II)V */
JNIEXPORT void JNICALL RzcSciKeySet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xee28c: RzcSciAmbKey(II)V */
JNIEXPORT void JNICALL RzcSciAmbKey(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xee2a4: FordRzcGetLightSet(Lcom/lgb/canmodule/CanDataInfo$FordRzcFwd;)V */
JNIEXPORT void JNICALL FordRzcGetLightSet(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xee328: FordRzcGetAmpSet(Lcom/lgb/canmodule/CanDataInfo$FordRzcAmpData;)V */
JNIEXPORT void JNICALL FordRzcGetAmpSet(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xee40c: FordRzcGetMixInfo(Lcom/lgb/canmodule/CanDataInfo$FordRzcMixInfo;)V */
JNIEXPORT void JNICALL FordRzcGetMixInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xee4fc: FordRzcGetChargeInfo(Lcom/lgb/canmodule/CanDataInfo$FordRzcChargeInfo;)V */
JNIEXPORT void JNICALL FordRzcGetChargeInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xee5b4: FordRzcGetSetInfo(Lcom/lgb/canmodule/CanDataInfo$FordRzcSetInfo;)V */
JNIEXPORT void JNICALL FordRzcGetSetInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xee90c: FordRzcGetZnxfInfo(Lcom/lgb/canmodule/CanDataInfo$FordRzcZnxfInfo;)V */
JNIEXPORT void JNICALL FordRzcGetZnxfInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xee980: FordRzcGetCarInfo2(Lcom/lgb/canmodule/CanDataInfo$FordRzcCarInfo2;)V */
JNIEXPORT void JNICALL FordRzcGetCarInfo2(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xeea14: FordRzcLightSet(II)V */
JNIEXPORT void JNICALL FordRzcLightSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xeea2c: FordRzcAmpSet(II)V */
JNIEXPORT void JNICALL FordRzcAmpSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xeea44: FordRzcCarSet2(II)V */
JNIEXPORT void JNICALL FordRzcCarSet2(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xeea5c: LoadWindRzcGetTpmsData(Lcom/lgb/canmodule/CanDataInfo$LandWind_Tpms;)V */
JNIEXPORT void JNICALL LoadWindRzcGetTpmsData(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xeead8: LoadWindRzcGetTpmsWarn(Lcom/lgb/canmodule/CanDataInfo$LandWind_TpmsWarn;)V */
JNIEXPORT void JNICALL LoadWindRzcGetTpmsWarn(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xeeb64: LoadWindRzcGetCarSet(Lcom/lgb/canmodule/CanDataInfo$LandWind_CarSet;)V */
JNIEXPORT void JNICALL LoadWindRzcGetCarSet(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xeec38: LoadWindRzcGetAvmSta(Lcom/lgb/canmodule/CanDataInfo$LandWind_Avm;)V */
JNIEXPORT void JNICALL LoadWindRzcGetAvmSta(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xeecb0: LoadWindRzcAcKey(IIIII)V */
JNIEXPORT void JNICALL LoadWindRzcAcKey(JNIEnv* env, jclass clazz, jint arg0, jint arg1, jint arg2,
                                        jint arg3, jint arg4);
/* 0xeece0: LoadWindRzcQuery(I)V */
JNIEXPORT void JNICALL LoadWindRzcQuery(JNIEnv* env, jclass clazz, jint arg0);
/* 0xeecf8: LoadWindRzcCarSet(III)V */
JNIEXPORT void JNICALL LoadWindRzcCarSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1,
                                         jint arg2);
/* 0xeed1c: LoadWindRzcAvmSet(I)V */
JNIEXPORT void JNICALL LoadWindRzcAvmSet(JNIEnv* env, jclass clazz, jint arg0);
/* 0xeed34: PsaWcGetSet1Adt(Lcom/lgb/canmodule/CanDataInfo$PsaWcSet1Adt;)V */
JNIEXPORT void JNICALL PsaWcGetSet1Adt(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xeee50: PsaWcGetSet2Adt(Lcom/lgb/canmodule/CanDataInfo$PsaWcSet2Adt;)V */
JNIEXPORT void JNICALL PsaWcGetSet2Adt(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xef08c: PsaWcGetSet1(Lcom/lgb/canmodule/CanDataInfo$PsaWcSet1;)V */
JNIEXPORT void JNICALL PsaWcGetSet1(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xef1b8: PsaWcGetSet2(Lcom/lgb/canmodule/CanDataInfo$PsaWcSet2;)V */
JNIEXPORT void JNICALL PsaWcGetSet2(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xef3cc: PsaWcGetMemTab(Lcom/lgb/canmodule/CanDataInfo$PeugWcMemTab;)V */
JNIEXPORT void JNICALL PsaWcGetMemTab(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xef470: PsaWcGetCruiseSpeed(Lcom/lgb/canmodule/CanDataInfo$PeugWcMemTab;)V */
JNIEXPORT void JNICALL PsaWcGetCruiseSpeed(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xef514: PsaWcGetSportMode(Lcom/lgb/canmodule/CanDataInfo$PsaWcSportMode;)V */
JNIEXPORT void JNICALL PsaWcGetSportMode(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xef588: PsaWcGetLang(Lcom/lgb/canmodule/CanDataInfo$PsaWcLang;)V */
JNIEXPORT void JNICALL PsaWcGetLang(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xef5ec: PsaWcGetWarnInfo(Lcom/lgb/canmodule/CanDataInfo$PsaWcWarnInfo;)V */
JNIEXPORT void JNICALL PsaWcGetWarnInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xef650: PsaWcGetUnit(Lcom/lgb/canmodule/CanDataInfo$PsaWcUnit;)V */
JNIEXPORT void JNICALL PsaWcGetUnit(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xef6e8: PsaWcGetDevInfo(Lcom/lgb/canmodule/CanDataInfo$PsaWcDevInfo;)V */
JNIEXPORT void JNICALL PsaWcGetDevInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xef78c: PsaWcGetDiscInfo(Lcom/lgb/canmodule/CanDataInfo$PsaWcDiscInfo;)V */
JNIEXPORT void JNICALL PsaWcGetDiscInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xef8c0: PsaWcCarPcSet(IIII)V */
JNIEXPORT void JNICALL PsaWcCarPcSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1, jint arg2,
                                     jint arg3);
/* 0xef8e8: PsaWcAirSet(II)V */
JNIEXPORT void JNICALL PsaWcAirSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xef900: PsaWcCarSet1(II)V */
JNIEXPORT void JNICALL PsaWcCarSet1(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xef918: PsaWcCarSet2(II)V */
JNIEXPORT void JNICALL PsaWcCarSet2(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xef930: PsaWcMemTabSet(Lcom/lgb/canmodule/CanDataInfo$PeugWcMemTab;I)V */
JNIEXPORT void JNICALL PsaWcMemTabSet(JNIEnv* env, jclass clazz, jobject arg0, jint arg1);
/* 0xef9b4: PsaWcCruiseSpeedSet(Lcom/lgb/canmodule/CanDataInfo$PeugWcMemTab;I)V */
JNIEXPORT void JNICALL PsaWcCruiseSpeedSet(JNIEnv* env, jclass clazz, jobject arg0, jint arg1);
/* 0xefa38: PsaWcSportModeSet(II)V */
JNIEXPORT void JNICALL PsaWcSportModeSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xefa50: PsaWcLangSet(I)V */
JNIEXPORT void JNICALL PsaWcLangSet(JNIEnv* env, jclass clazz, jint arg0);
/* 0xefa68: PsaWcUnitSet(II)V */
JNIEXPORT void JNICALL PsaWcUnitSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xefa80: PsaWcPankey(II)V */
JNIEXPORT void JNICALL PsaWcPankey(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xefa98: PsaWcAmpSet(II)V */
JNIEXPORT void JNICALL PsaWcAmpSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xefab0: SenovaCameraSet(III)V */
JNIEXPORT void JNICALL SenovaCameraSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1, jint arg2);
/* 0xefad4: SenovaQuery(II)V */
JNIEXPORT void JNICALL SenovaQuery(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xefaec: NissanWcGetAmpInfo(Lcom/lgb/canmodule/CanDataInfo$NissanWcAMPInfo;)V */
JNIEXPORT void JNICALL NissanWcGetAmpInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xefbf4: NissanWcCameryKey(II)V */
JNIEXPORT void JNICALL NissanWcCameryKey(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xefc0c: NissanWcAmpSet(II)V */
JNIEXPORT void JNICALL NissanWcAmpSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xefc24: NissanWcLangSet(II)V */
JNIEXPORT void JNICALL NissanWcLangSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xefc3c: NissanWcAvmData(Lcom/lgb/canmodule/CanDataInfo$NissanWcAvm;)V */
JNIEXPORT void JNICALL NissanWcAvmData(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xefca0: JACRefineOdGetCarSet(Lcom/lgb/canmodule/CanDataInfo$JAC_CARDATA;)V */
JNIEXPORT void JNICALL JACRefineOdGetCarSet(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xefd60: JACRefineOdCarSet(II)V */
JNIEXPORT void JNICALL JACRefineOdCarSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xefd78: GmWcGetCarPanType(Lcom/lgb/canmodule/CanDataInfo$GmWcPanKey;)V */
JNIEXPORT void JNICALL GmWcGetCarPanType(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xefddc: GmWcGetCarDisInfo(Lcom/lgb/canmodule/CanDataInfo$GmWcDisInfo;)V */
JNIEXPORT void JNICALL GmWcGetCarDisInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xefef8: GmWcGetCarAcSetAdt(Lcom/lgb/canmodule/CanDataInfo$GmWc_ACData;)V */
JNIEXPORT void JNICALL GmWcGetCarAcSetAdt(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xf0054: GmWcGetCarAcSet(Lcom/lgb/canmodule/CanDataInfo$GmWc_ACData;)V */
JNIEXPORT void JNICALL GmWcGetCarAcSet(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xf01ac: GmWcGetCarCheckSetAdt(Lcom/lgb/canmodule/CanDataInfo$GmWc_CheckData;)V */
JNIEXPORT void JNICALL GmWcGetCarCheckSetAdt(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xf026c: GmWcGetCarCheckSet(Lcom/lgb/canmodule/CanDataInfo$GmWc_CheckData;)V */
JNIEXPORT void JNICALL GmWcGetCarCheckSet(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xf0320: GmWcGetCarCheckSet2Adt(Lcom/lgb/canmodule/CanDataInfo$GmWc_CheckData2;)V */
JNIEXPORT void JNICALL GmWcGetCarCheckSet2Adt(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xf03c4: GmWcGetCarCheckSet2(Lcom/lgb/canmodule/CanDataInfo$GmWc_CheckData2;)V */
JNIEXPORT void JNICALL GmWcGetCarCheckSet2(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xf046c: GmWcGetCarConvenSetAdt(Lcom/lgb/canmodule/CanDataInfo$GmWc_ConvenData;)V */
JNIEXPORT void JNICALL GmWcGetCarConvenSetAdt(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xf0534: GmWcGetCarConvenSet(Lcom/lgb/canmodule/CanDataInfo$GmWc_ConvenData;)V */
JNIEXPORT void JNICALL GmWcGetCarConvenSet(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xf05fc: GmWcGetCarConvenSet2Adt(Lcom/lgb/canmodule/CanDataInfo$GmWc_ConvenData2;)V */
JNIEXPORT void JNICALL GmWcGetCarConvenSet2Adt(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xf066c: GmWcGetCarConvenSet2(Lcom/lgb/canmodule/CanDataInfo$GmWc_ConvenData2;)V */
JNIEXPORT void JNICALL GmWcGetCarConvenSet2(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xf06e0: GmWcGetCarDoorLockSetAdt(Lcom/lgb/canmodule/CanDataInfo$GmWc_DoorLock;)V */
JNIEXPORT void JNICALL GmWcGetCarDoorLockSetAdt(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xf0794: GmWcGetCarDoorLockSet(Lcom/lgb/canmodule/CanDataInfo$GmWc_DoorLock;)V */
JNIEXPORT void JNICALL GmWcGetCarDoorLockSet(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xf0848: GmWcGetCarRemoteSetAdt(Lcom/lgb/canmodule/CanDataInfo$GmWc_RemoteData;)V */
JNIEXPORT void JNICALL GmWcGetCarRemoteSetAdt(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xf095c: GmWcGetCarRemoteSet(Lcom/lgb/canmodule/CanDataInfo$GmWc_RemoteData;)V */
JNIEXPORT void JNICALL GmWcGetCarRemoteSet(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xf0a74: GmWcGetCarLightSetAdt(Lcom/lgb/canmodule/CanDataInfo$GmWc_LightData;)V */
JNIEXPORT void JNICALL GmWcGetCarLightSetAdt(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xf0b1c: GmWcGetCarLightSet(Lcom/lgb/canmodule/CanDataInfo$GmWc_LightData;)V */
JNIEXPORT void JNICALL GmWcGetCarLightSet(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xf0bc4: GmWcGetCarTpmsInfo(Lcom/lgb/canmodule/CanDataInfo$GmWc_TpmsData;)V */
JNIEXPORT void JNICALL GmWcGetCarTpmsInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xf0ca4: GmWcGetCarCompassInfo(Lcom/lgb/canmodule/CanDataInfo$GmWc_CompassData;)V */
JNIEXPORT void JNICALL GmWcGetCarCompassInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xf0d38: GmWcGetCarYbSetAdt(Lcom/lgb/canmodule/CanDataInfo$GmWc_YbData;)V */
JNIEXPORT void JNICALL GmWcGetCarYbSetAdt(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xf0dbc: GmWcGetCarYbSet(Lcom/lgb/canmodule/CanDataInfo$GmWc_YbData;)V */
JNIEXPORT void JNICALL GmWcGetCarYbSet(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xf0e40: GmWcGetCarSportModeAdt(Lcom/lgb/canmodule/CanDataInfo$GmWc_SportMode;)V */
JNIEXPORT void JNICALL GmWcGetCarSportModeAdt(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xf0eb4: GmWcGetCarSportMode(Lcom/lgb/canmodule/CanDataInfo$GmWc_SportMode;)V */
JNIEXPORT void JNICALL GmWcGetCarSportMode(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xf0f28: GmWcCarPanTypeSet(II)V */
JNIEXPORT void JNICALL GmWcCarPanTypeSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xf0f40: GmWcCarAirSet(II)V */
JNIEXPORT void JNICALL GmWcCarAirSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xf0f68: GmWcCarAirKey(II)V */
JNIEXPORT void JNICALL GmWcCarAirKey(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xf0f80: GmWcCarCheckSet(II)V */
JNIEXPORT void JNICALL GmWcCarCheckSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xf0f98: GmWcCarConvenSet(II)V */
JNIEXPORT void JNICALL GmWcCarConvenSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xf0fb0: GmWcCarQuery(III)V */
JNIEXPORT void JNICALL GmWcCarQuery(JNIEnv* env, jclass clazz, jint arg0, jint arg1, jint arg2);
/* 0xf0fd4: GmWcCarDoorLockSet(II)V */
JNIEXPORT void JNICALL GmWcCarDoorLockSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xf0fec: GmWcCarRemoteSet(II)V */
JNIEXPORT void JNICALL GmWcCarRemoteSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xf1004: GmWcCarLightSet(II)V */
JNIEXPORT void JNICALL GmWcCarLightSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xf101c: GmWcCarYbSet(II)V */
JNIEXPORT void JNICALL GmWcCarYbSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xf1034: GmWcCarSportModeSet(II)V */
JNIEXPORT void JNICALL GmWcCarSportModeSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xf104c: GmWcCarLangSet(II)V */
JNIEXPORT void JNICALL GmWcCarLangSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xf1074: GmWcCarOnStarSet(II)V */
JNIEXPORT void JNICALL GmWcCarOnStarSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xf108c: GmWcCarOnStarDial(Ljava/lang/String;)V */
JNIEXPORT void JNICALL GmWcCarOnStarDial(JNIEnv* env, jclass clazz, jstring arg0);
/* 0xf10cc: GmEnclaveWcCarFactorySet(I)V */
JNIEXPORT void JNICALL GmEnclaveWcCarFactorySet(JNIEnv* env, jclass clazz, jint arg0);
/* 0xf10e4: AudiZmytGetCarSta(Lcom/lgb/canmodule/CanDataInfo$AudiZmyt_CarSta;)V */
JNIEXPORT void JNICALL AudiZmytGetCarSta(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xf115c: AudiZmytGetReportMsg(Lcom/lgb/canmodule/CanDataInfo$AudiZmyt_ReportMsg;)V */
JNIEXPORT void JNICALL AudiZmytGetReportMsg(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xf11c0: AudiZmytGetOperationMsg(Lcom/lgb/canmodule/CanDataInfo$AudiZmyt_OperationMsg;)V */
JNIEXPORT void JNICALL AudiZmytGetOperationMsg(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xf1234: AudiZmytGetUpdateInfo(Lcom/lgb/canmodule/CanDataInfo$AudiZmyt_UpdateInfo;)V */
JNIEXPORT void JNICALL AudiZmytGetUpdateInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xf1298: AudiZmytGetAirInfo(Lcom/lgb/canmodule/CanDataInfo$AudiZmyt_AirInfo;)V */
JNIEXPORT void JNICALL AudiZmytGetAirInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xf137c: AudiZmytGetBaseInfo(Lcom/lgb/canmodule/CanDataInfo$AudiZmyt_BaseInfo;)V */
JNIEXPORT void JNICALL AudiZmytGetBaseInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xf1404: AudiZmytGetAudioInfo(Lcom/lgb/canmodule/CanDataInfo$AudiZmyt_AudioInfo;)V */
JNIEXPORT void JNICALL AudiZmytGetAudioInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xf147c: AudiZmytSrcSwitch(I)V */
JNIEXPORT void JNICALL AudiZmytSrcSwitch(JNIEnv* env, jclass clazz, jint arg0);
/* 0xf1494: AudiZmytAudioSet(II)V */
JNIEXPORT void JNICALL AudiZmytAudioSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xf14ac: AudiZmytQuery(I)V */
JNIEXPORT void JNICALL AudiZmytQuery(JNIEnv* env, jclass clazz, jint arg0);
/* 0xf14c4: HyundaiWcGetAmpSet(Lcom/lgb/canmodule/CanDataInfo$HyundaiWcAmpData;)V */
JNIEXPORT void JNICALL HyundaiWcGetAmpSet(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xf1598: HyundaiWcAmpSet(II)V */
JNIEXPORT void JNICALL HyundaiWcAmpSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xf15b0: CcWcGetAmpInfo(Lcom/lgb/canmodule/CanDataInfo$CcWcAMPInfo;)V */
JNIEXPORT void JNICALL CcWcGetAmpInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xf1694: CcWcGetCarType(Lcom/lgb/canmodule/CanDataInfo$CcWcCarType;)V */
JNIEXPORT void JNICALL CcWcGetCarType(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xf16f8: CcWcGetCarSetAdt(Lcom/lgb/canmodule/CanDataInfo$CcWcCarData;)V */
JNIEXPORT void JNICALL CcWcGetCarSetAdt(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xf17a8: CcWcGetCarSetData(Lcom/lgb/canmodule/CanDataInfo$CcWcCarData;)V */
JNIEXPORT void JNICALL CcWcGetCarSetData(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xf1858: CcWcGetCarAmpSet(II)V */
JNIEXPORT void JNICALL CcWcGetCarAmpSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xf1870: CcWcGetCarLangSet(II)V */
JNIEXPORT void JNICALL CcWcGetCarLangSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xf1888: CcWcGetCarQuery(III)V */
JNIEXPORT void JNICALL CcWcGetCarQuery(JNIEnv* env, jclass clazz, jint arg0, jint arg1, jint arg2);
/* 0xf18ac: CcWcGetCarSet(II)V */
JNIEXPORT void JNICALL CcWcGetCarSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xf18c4: CcWcGetCarSet2(IIII)V */
JNIEXPORT void JNICALL CcWcGetCarSet2(JNIEnv* env, jclass clazz, jint arg0, jint arg1, jint arg2,
                                      jint arg3);
/* 0xf18ec: CcWcGetCameraSet(II)V */
JNIEXPORT void JNICALL CcWcGetCameraSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xf1904: CcWcGetCarTypeSet(II)V */
JNIEXPORT void JNICALL CcWcGetCarTypeSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xf191c: DfFgS560CameraSet(I)V */
JNIEXPORT void JNICALL DfFgS560CameraSet(JNIEnv* env, jclass clazz, jint arg0);
/* 0xf1934: DfFgS560Query(I)V */
JNIEXPORT void JNICALL DfFgS560Query(JNIEnv* env, jclass clazz, jint arg0);
/* 0xf194c: HondaWcGetCurYh(Lcom/lgb/canmodule/CanDataInfo$HondaWcCurYh;)V */
JNIEXPORT void JNICALL HondaWcGetCurYh(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xf1aa4: HondaWcGetHisYh(Lcom/lgb/canmodule/CanDataInfo$HondaWcHisYh;)V */
JNIEXPORT void JNICALL HondaWcGetHisYh(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xf1ba8: HondaWcGetCameraSta(Lcom/lgb/canmodule/CanDataInfo$HondaWcCameraSta;)V */
JNIEXPORT void JNICALL HondaWcGetCameraSta(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xf1d14: HondaWcGetLightSet(Lcom/lgb/canmodule/CanDataInfo$HondaWcLightSet;)V */
JNIEXPORT void JNICALL HondaWcGetLightSet(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xf1de0: HondaWcGetRemoteSet(Lcom/lgb/canmodule/CanDataInfo$HondaWcRemoteSet;)V */
JNIEXPORT void JNICALL HondaWcGetRemoteSet(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xf1e74: HondaWcGetDoorSet(Lcom/lgb/canmodule/CanDataInfo$HondaWcDoorSet;)V */
JNIEXPORT void JNICALL HondaWcGetDoorSet(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xf1f2c: HondaWcGetAssistSet(Lcom/lgb/canmodule/CanDataInfo$HondaWcAssistSet;)V */
JNIEXPORT void JNICALL HondaWcGetAssistSet(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xf2014: HondaWcGetPostGxh(Lcom/lgb/canmodule/CanDataInfo$HondaWcPostGxh;)V */
JNIEXPORT void JNICALL HondaWcGetPostGxh(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xf213c: HondaWcGetTftSta(Lcom/lgb/canmodule/CanDataInfo$HondaWcTftSta;)V */
JNIEXPORT void JNICALL HondaWcGetTftSta(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xf2240: HondaWcGetAmpInfo(Lcom/lgb/canmodule/CanDataInfo$HondaWcAmpInfo;)V */
JNIEXPORT void JNICALL HondaWcGetAmpInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xf2328: HondaWcGetDdwm(Lcom/lgb/canmodule/CanDataInfo$HondaWcDdwm;)V */
JNIEXPORT void JNICALL HondaWcGetDdwm(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xf23bc: HondaWcGetMediaInfo(Lcom/lgb/canmodule/CanDataInfo$HondaWcMedia;)V */
JNIEXPORT void JNICALL HondaWcGetMediaInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xf2490: HondaWcGetHybirdInfo(Lcom/lgb/canmodule/CanDataInfo$HondaWcHybirdInfo;)V */
JNIEXPORT void JNICALL HondaWcGetHybirdInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xf2560: HondaWcGetAirTypeInfo(Lcom/lgb/canmodule/CanDataInfo$HondaWcAirType;)V */
JNIEXPORT void JNICALL HondaWcGetAirTypeInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xf25cc: HondaWcCameraSet(II)V */
JNIEXPORT void JNICALL HondaWcCameraSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xf25f4: HondaWcQuery(III)V */
JNIEXPORT void JNICALL HondaWcQuery(JNIEnv* env, jclass clazz, jint arg0, jint arg1, jint arg2);
/* 0xf2618: HondaWcAirCmd(II)V */
JNIEXPORT void JNICALL HondaWcAirCmd(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xf2630: HondaWcTpmsSet(II)V */
JNIEXPORT void JNICALL HondaWcTpmsSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xf2658: HondaWcCarLightSet(II)V */
JNIEXPORT void JNICALL HondaWcCarLightSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xf2680: HondaWcCarRemoteSet(II)V */
JNIEXPORT void JNICALL HondaWcCarRemoteSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xf2698: HondaWcCarDoorSet(II)V */
JNIEXPORT void JNICALL HondaWcCarDoorSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xf26c0: HondaWcCarAssistSet(II)V */
JNIEXPORT void JNICALL HondaWcCarAssistSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xf26d8: HondaWcCarTftStaSet(II)V */
JNIEXPORT void JNICALL HondaWcCarTftStaSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xf26f0: HondaWcCarDdwmSet(II)V */
JNIEXPORT void JNICALL HondaWcCarDdwmSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xf2708: HondaWcCarLangSet(II)V */
JNIEXPORT void JNICALL HondaWcCarLangSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xf2720: HondaWcCarAmpSet(II)V */
JNIEXPORT void JNICALL HondaWcCarAmpSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xf2738: HondaWcCarTouchCmd(III)V */
JNIEXPORT void JNICALL HondaWcCarTouchCmd(JNIEnv* env, jclass clazz, jint arg0, jint arg1,
                                          jint arg2);
/* 0xf275c: HondaWcCarMediaCmd(II)V */
JNIEXPORT void JNICALL HondaWcCarMediaCmd(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xf2774: ToyotaOdGetCarChairInfo(Lcom/lgb/canmodule/CanDataInfo$ToyotaChairInfo;)V */
JNIEXPORT void JNICALL ToyotaOdGetCarChairInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xf2808: ToyotaOdCarAirKey(II)V */
JNIEXPORT void JNICALL ToyotaOdCarAirKey(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xf2820: FordWcGetSyncUI(Lcom/lgb/canmodule/CanDataInfo$FordWcSyncUI;)V */
JNIEXPORT void JNICALL FordWcGetSyncUI(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xf2884: FordWcGetSyncText(Lcom/lgb/canmodule/CanDataInfo$FordWcSyncText;I)V */
JNIEXPORT void JNICALL FordWcGetSyncText(JNIEnv* env, jclass clazz, jobject arg0, jint arg1);
/* 0xf2944: FordWcGetSyncPlayInfo(Lcom/lgb/canmodule/CanDataInfo$FordWcSyncPlayInfo;)V */
JNIEXPORT void JNICALL FordWcGetSyncPlayInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xf29b8: FordWcGetSyncStatus(Lcom/lgb/canmodule/CanDataInfo$FordWcSyncStatus;)V */
JNIEXPORT void JNICALL FordWcGetSyncStatus(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xf2a3c: FordWcGetLang(Lcom/lgb/canmodule/CanDataInfo$FordWcLang;)V */
JNIEXPORT void JNICALL FordWcGetLang(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xf2aa8: FordWcGetTsMsg(Lcom/lgb/canmodule/CanDataInfo$FordWcTsMsg;)V */
JNIEXPORT void JNICALL FordWcGetTsMsg(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xf2b24: FordWcGetLightSet(Lcom/lgb/canmodule/CanDataInfo$FordWcLightSet;)V */
JNIEXPORT void JNICALL FordWcGetLightSet(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xf2bc8: FordWcGetWarnInfo(Lcom/lgb/canmodule/CanDataInfo$FordWcWarnInfo;)V */
JNIEXPORT void JNICALL FordWcGetWarnInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xf2c30: FordWcGetSportSet(Lcom/lgb/canmodule/CanDataInfo$FordWcSportSet;)V */
JNIEXPORT void JNICALL FordWcGetSportSet(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xf2cd4: FordWcGetCameraSet(Lcom/lgb/canmodule/CanDataInfo$FordWcCameraSet;)V */
JNIEXPORT void JNICALL FordWcGetCameraSet(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xf2d7c: FordWcGetCarID(Lcom/lgb/canmodule/CanDataInfo$FordWcCarID;)V */
JNIEXPORT void JNICALL FordWcGetCarID(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xf2dec: FordWcGetCarSet(Lcom/lgb/canmodule/CanDataInfo$FordWcCarSetData;)V */
JNIEXPORT void JNICALL FordWcGetCarSet(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xf2e98: FordWcGetAmpSet(Lcom/lgb/canmodule/CanDataInfo$FordWcAmpData;)V */
JNIEXPORT void JNICALL FordWcGetAmpSet(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xf2f70: FordWcGetRadioInfo(Lcom/lgb/canmodule/CanDataInfo$FordWcRadioInfo;)V */
JNIEXPORT void JNICALL FordWcGetRadioInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xf303c: FordWcGetRadioListInfo(Lcom/lgb/canmodule/CanDataInfo$FordWcRadioListInfo;)V */
JNIEXPORT void JNICALL FordWcGetRadioListInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xf30b8: FordWcGetCdInfo(Lcom/lgb/canmodule/CanDataInfo$FordWcCdInfo;)V */
JNIEXPORT void JNICALL FordWcGetCdInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xf3190: FordWcGetCdId3Info(Lcom/lgb/canmodule/CanDataInfo$FordWcCdId3Info;)V */
JNIEXPORT void JNICALL FordWcGetCdId3Info(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xf3214: FordWcGetAcSet(Lcom/lgb/canmodule/CanDataInfo$FordWcCAcSet;)V */
JNIEXPORT void JNICALL FordWcGetAcSet(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xf3284: FordWcSyncKey(III)V */
JNIEXPORT void JNICALL FordWcSyncKey(JNIEnv* env, jclass clazz, jint arg0, jint arg1, jint arg2);
/* 0xf32a8: FordWcSyncQuery(III)V */
JNIEXPORT void JNICALL FordWcSyncQuery(JNIEnv* env, jclass clazz, jint arg0, jint arg1, jint arg2);
/* 0xf32cc: FordWcLangSet(II)V */
JNIEXPORT void JNICALL FordWcLangSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xf32e4: FordWcCarLightSet(II)V */
JNIEXPORT void JNICALL FordWcCarLightSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xf32fc: FordWcCarSportSet(II)V */
JNIEXPORT void JNICALL FordWcCarSportSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xf3314: FordWcTsSet(II)V */
JNIEXPORT void JNICALL FordWcTsSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xf332c: FordWcCarCameraSet(II)V */
JNIEXPORT void JNICALL FordWcCarCameraSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xf3344: FordWcQuery(III)V */
JNIEXPORT void JNICALL FordWcQuery(JNIEnv* env, jclass clazz, jint arg0, jint arg1, jint arg2);
/* 0xf3368: FordWcCarAirSet(II)V */
JNIEXPORT void JNICALL FordWcCarAirSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xf3380: FordWcCarSet(IIII)V */
JNIEXPORT void JNICALL FordWcCarSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1, jint arg2,
                                    jint arg3);
/* 0xf33a8: FordWcCarAmpSet(II)V */
JNIEXPORT void JNICALL FordWcCarAmpSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xf33c0: FordWcCarRadioCmd(IIII)V */
JNIEXPORT void JNICALL FordWcCarRadioCmd(JNIEnv* env, jclass clazz, jint arg0, jint arg1, jint arg2,
                                         jint arg3);
/* 0xf33e8: FordWcCarCdCmd(II)V */
JNIEXPORT void JNICALL FordWcCarCdCmd(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xf3400: ChanAWcCs75GetCameraSta(Lcom/lgb/canmodule/CanDataInfo$Cs75WcCameraSta;)V */
JNIEXPORT void JNICALL ChanAWcCs75GetCameraSta(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xf3464: ChanAWcCs75GetVedioSta(Lcom/lgb/canmodule/CanDataInfo$Cs75WcVedioSta;)V */
JNIEXPORT void JNICALL ChanAWcCs75GetVedioSta(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xf34c8: ChanAWcCs75GetCarSet(Lcom/lgb/canmodule/CanDataInfo$Cs75WcCarSet;)V */
JNIEXPORT void JNICALL ChanAWcCs75GetCarSet(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xf35c0: ChanAWcCs75GetCarSetAdt(Lcom/lgb/canmodule/CanDataInfo$Cs75WcCarSet;)V */
JNIEXPORT void JNICALL ChanAWcCs75GetCarSetAdt(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xf36b8: ChanAWcCs75Query(III)V */
JNIEXPORT void JNICALL ChanAWcCs75Query(JNIEnv* env, jclass clazz, jint arg0, jint arg1, jint arg2);
/* 0xf36dc: ChanAWcCs75CameraSet(II)V */
JNIEXPORT void JNICALL ChanAWcCs75CameraSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xf36f4: ChanAWcCs75CarSet(II)V */
JNIEXPORT void JNICALL ChanAWcCs75CarSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xf370c: TrumpchiWcGetLinkSos(Lcom/lgb/canmodule/CanDataInfo$GCWcLinkSos;)V */
JNIEXPORT void JNICALL TrumpchiWcGetLinkSos(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xf3770: TrumpchiWcGetCarSet(Lcom/lgb/canmodule/CanDataInfo$GCWcCarSet;)V */
JNIEXPORT void JNICALL TrumpchiWcGetCarSet(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xf3a60: TrumpchiWcGetCameraSta(Lcom/lgb/canmodule/CanDataInfo$GCWcCameraSta;)V */
JNIEXPORT void JNICALL TrumpchiWcGetCameraSta(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xf3ac4: TrumpchiWcGetChairHot(Lcom/lgb/canmodule/CanDataInfo$GCWcChairHot;)V */
JNIEXPORT void JNICALL TrumpchiWcGetChairHot(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xf3b3c: TrumpchiWcAirKey(II)V */
JNIEXPORT void JNICALL TrumpchiWcAirKey(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xf3b54: TrumpchiWcCarSet(II)V */
JNIEXPORT void JNICALL TrumpchiWcCarSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xf3b6c: TrumpchiWcCameraSet(II)V */
JNIEXPORT void JNICALL TrumpchiWcCameraSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xf3b84: TrumpchiWcChairHotSet(II)V */
JNIEXPORT void JNICALL TrumpchiWcChairHotSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xf3b9c: ChryslerWcGetAirInfo(Lcom/lgb/canmodule/CanDataInfo$ChrWcAirInfo;)V */
JNIEXPORT void JNICALL ChryslerWcGetAirInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xf3c00: ChryslerWcGetSafeAssist(Lcom/lgb/canmodule/CanDataInfo$ChrWcSafeAssist;I)V */
JNIEXPORT void JNICALL ChryslerWcGetSafeAssist(JNIEnv* env, jclass clazz, jobject arg0, jint arg1);
/* 0xf3dd0: ChryslerWcGetLightMoto(Lcom/lgb/canmodule/CanDataInfo$ChrWcLightMoto;I)V */
JNIEXPORT void JNICALL ChryslerWcGetLightMoto(JNIEnv* env, jclass clazz, jobject arg0, jint arg1);
/* 0xf3f1c: ChryslerWcGetDoorLock(Lcom/lgb/canmodule/CanDataInfo$ChrWcDoorLock;I)V */
JNIEXPORT void JNICALL ChryslerWcGetDoorLock(JNIEnv* env, jclass clazz, jobject arg0, jint arg1);
/* 0xf4008: ChryslerWcGetCDInfo(Lcom/lgb/canmodule/CanDataInfo$ChrWcCDInfo;)V */
JNIEXPORT void JNICALL ChryslerWcGetCDInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xf4100: ChryslerWcGetCDSta(Lcom/lgb/canmodule/CanDataInfo$ChrWcCdSta;)V */
JNIEXPORT void JNICALL ChryslerWcGetCDSta(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xf4164: ChryslerWcGetUnitInfo(Lcom/lgb/canmodule/CanDataInfo$ChrWcUnit;)V */
JNIEXPORT void JNICALL ChryslerWcGetUnitInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xf422c: ChryslerWcGetAmpInfo(Lcom/lgb/canmodule/CanDataInfo$ChrWcAMPInfo;)V */
JNIEXPORT void JNICALL ChryslerWcGetAmpInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xf4314: ChryslerWcGetCompassInfo(Lcom/lgb/canmodule/CanDataInfo$ChrWcCompassInfo;)V */
JNIEXPORT void JNICALL ChryslerWcGetCompassInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xf4378: ChryslerWcGetCDId3(Lcom/lgb/canmodule/CanDataInfo$ChrWcCD_Id3;)V */
JNIEXPORT void JNICALL ChryslerWcGetCDId3(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xf44b4: ChryslerWcGetSafeAssist2(Lcom/lgb/canmodule/CanDataInfo$ChrWcSafeAssist2;I)V */
JNIEXPORT void JNICALL ChryslerWcGetSafeAssist2(JNIEnv* env, jclass clazz, jobject arg0, jint arg1);
/* 0xf45a8: ChryslerWcGetCarSet(Lcom/lgb/canmodule/CanDataInfo$ChrWcCarSet;I)V */
JNIEXPORT void JNICALL ChryslerWcGetCarSet(JNIEnv* env, jclass clazz, jobject arg0, jint arg1);
/* 0xf4800: ChryslerWcGetHybirdInfo(Lcom/lgb/canmodule/CanDataInfo$ChrWcHybirdInfo;)V */
JNIEXPORT void JNICALL ChryslerWcGetHybirdInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xf48a8: ChryslerWcQuery(II)V */
JNIEXPORT void JNICALL ChryslerWcQuery(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xf48d0: ChryslerWcAirKey(II)V */
JNIEXPORT void JNICALL ChryslerWcAirKey(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xf48f8: ChryslerWcAssistSet(II)V */
JNIEXPORT void JNICALL ChryslerWcAssistSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xf4920: ChryslerWcLightMotoSet(II)V */
JNIEXPORT void JNICALL ChryslerWcLightMotoSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xf4948: ChryslerWcDoorLockSet(II)V */
JNIEXPORT void JNICALL ChryslerWcDoorLockSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xf4970: ChryslerWcCdCmd(III)V */
JNIEXPORT void JNICALL ChryslerWcCdCmd(JNIEnv* env, jclass clazz, jint arg0, jint arg1, jint arg2);
/* 0xf4994: ChryslerWcLangSet(II)V */
JNIEXPORT void JNICALL ChryslerWcLangSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xf49bc: ChryslerWcUnitSet(II)V */
JNIEXPORT void JNICALL ChryslerWcUnitSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xf49e4: ChryslerWcAmpSet(II)V */
JNIEXPORT void JNICALL ChryslerWcAmpSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xf4a0c: ChryslerWcCompassAdjust(I)V */
JNIEXPORT void JNICALL ChryslerWcCompassAdjust(JNIEnv* env, jclass clazz, jint arg0);
/* 0xf4a24: ChryslerWcCompassSet(II)V */
JNIEXPORT void JNICALL ChryslerWcCompassSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xf4a4c: ChryslerWcTouchCmd(IIII)V */
JNIEXPORT void JNICALL ChryslerWcTouchCmd(JNIEnv* env, jclass clazz, jint arg0, jint arg1,
                                          jint arg2, jint arg3);
/* 0xf4a74: BmwX1WcGetPcInfo(Lcom/lgb/canmodule/CanDataInfo$BmwX1Wc_Pc;)V */
JNIEXPORT void JNICALL BmwX1WcGetPcInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xf4afc: BmwX1WcGetZctfInfo(Lcom/lgb/canmodule/CanDataInfo$BmwX1Wc_Zctf;)V */
JNIEXPORT void JNICALL BmwX1WcGetZctfInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xf4bbc: BmwX1WcGetAirInfo(Lcom/lgb/canmodule/CanDataInfo$BmwX1Wc_AirInfo;)V */
JNIEXPORT void JNICALL BmwX1WcGetAirInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xf4c34: BmwX1WcPcSet(III)V */
JNIEXPORT void JNICALL BmwX1WcPcSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1, jint arg2);
/* 0xf4c58: BmwX1WcZctfSet(III)V */
JNIEXPORT void JNICALL BmwX1WcZctfSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1, jint arg2);
/* 0xf4c7c: MzdWcGetCarSet(Lcom/lgb/canmodule/CanDataInfo$MzdWcCarData;I)V */
JNIEXPORT void JNICALL MzdWcGetCarSet(JNIEnv* env, jclass clazz, jobject arg0, jint arg1);
/* 0xf50e0: MzdWcGetCarType(Lcom/lgb/canmodule/CanDataInfo$MzdWcCarType;)V */
JNIEXPORT void JNICALL MzdWcGetCarType(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xf5144: MzdWcGetAmpInfo(Lcom/lgb/canmodule/CanDataInfo$MzdWcAmp;)V */
JNIEXPORT void JNICALL MzdWcGetAmpInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xf51fc: MzdWcGetCDInfo(Lcom/lgb/canmodule/CanDataInfo$MzdWcCD;)V */
JNIEXPORT void JNICALL MzdWcGetCDInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xf5314: MzdWcGetCdSta(Lcom/lgb/canmodule/CanDataInfo$MzdWcCdSta;)V */
JNIEXPORT void JNICALL MzdWcGetCdSta(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xf5378: MzdWcGetCDId3(Lcom/lgb/canmodule/CanDataInfo$MzdWcCD_Id3;)V */
JNIEXPORT void JNICALL MzdWcGetCDId3(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xf54b4: MzdWcGetConsumpTrip(Lcom/lgb/canmodule/CanDataInfo$MzdWCConsumpTrip;)V */
JNIEXPORT void JNICALL MzdWcGetConsumpTrip(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xf551c: MzdWcGetConsumpPerMin(Lcom/lgb/canmodule/CanDataInfo$MzdWCConsumpPerMin;)V */
JNIEXPORT void JNICALL MzdWcGetConsumpPerMin(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xf5584: MzdWcCarSet(IIII)V */
JNIEXPORT void JNICALL MzdWcCarSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1, jint arg2,
                                   jint arg3);
/* 0xf55ac: MzdWcClockSet(II)V */
JNIEXPORT void JNICALL MzdWcClockSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xf55c4: MzdWcAmpSet(II)V */
JNIEXPORT void JNICALL MzdWcAmpSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xf55dc: MzdWcCdCmd(II)V */
JNIEXPORT void JNICALL MzdWcCdCmd(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xf55f4: MzdWcQuery(III)V */
JNIEXPORT void JNICALL MzdWcQuery(JNIEnv* env, jclass clazz, jint arg0, jint arg1, jint arg2);
/* 0xf5618: VenuciaWcAirKey(II)V */
JNIEXPORT void JNICALL VenuciaWcAirKey(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xf5630: VenuciaWcQuery(III)V */
JNIEXPORT void JNICALL VenuciaWcQuery(JNIEnv* env, jclass clazz, jint arg0, jint arg1, jint arg2);
/* 0xf5654: SaicDtV80GetBmsMsg1(Lcom/lgb/canmodule/CanDataInfo$DT_V80_BMS_MSG_1;)V */
JNIEXPORT void JNICALL SaicDtV80GetBmsMsg1(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xf5770: SaicDtV80GetBmsMsg2(Lcom/lgb/canmodule/CanDataInfo$DT_V80_BMS_MSG_2;)V */
JNIEXPORT void JNICALL SaicDtV80GetBmsMsg2(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xf580c: SaicDtV80GetBmsMsg3(Lcom/lgb/canmodule/CanDataInfo$DT_V80_BMS_MSG_3;)V */
JNIEXPORT void JNICALL SaicDtV80GetBmsMsg3(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xf5910: SaicDtV80GetBmsMsg4(Lcom/lgb/canmodule/CanDataInfo$DT_V80_BMS_MSG_4;)V */
JNIEXPORT void JNICALL SaicDtV80GetBmsMsg4(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xf5a08: SaicDtV80GetBmsMsg5(Lcom/lgb/canmodule/CanDataInfo$DT_V80_BMS_MSG_5;)V */
JNIEXPORT void JNICALL SaicDtV80GetBmsMsg5(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xf5b20: SaicDtV80GetWarn(Lcom/lgb/canmodule/CanDataInfo$DT_V80_BMS_ERR;)V */
JNIEXPORT void JNICALL SaicDtV80GetWarn(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xf5bb4: SaicDtV80GetBmsWarn(Lcom/lgb/canmodule/CanDataInfo$DT_V80_BMS_WARN;)V */
JNIEXPORT void JNICALL SaicDtV80GetBmsWarn(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xf5cfc: SaicDtV80GetDriveInfo(Lcom/lgb/canmodule/CanDataInfo$DT_V80_DRIVE_INFO;)V */
JNIEXPORT void JNICALL SaicDtV80GetDriveInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xf5d6c: CrownWcGetHeadStatus(Lcom/lgb/canmodule/CanDataInfo$CrownWcHeadStatus;)V */
JNIEXPORT void JNICALL CrownWcGetHeadStatus(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xf5e1c: CrownWcGetTunerInfo(Lcom/lgb/canmodule/CanDataInfo$CrownWcTunerInfo;)V */
JNIEXPORT void JNICALL CrownWcGetTunerInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xf5ee0: CrownWcGetTunerPreset(Lcom/lgb/canmodule/CanDataInfo$CrownWcTunerPreset;)V */
JNIEXPORT void JNICALL CrownWcGetTunerPreset(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xf5fec: CrownWcGetCdInfo(Lcom/lgb/canmodule/CanDataInfo$CrownWcCdInfo;)V */
JNIEXPORT void JNICALL CrownWcGetCdInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xf60d8: CrownWcGetAudioInfo(Lcom/lgb/canmodule/CanDataInfo$CrownWcAudioInfo;)V */
JNIEXPORT void JNICALL CrownWcGetAudioInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xf6198: CrownWcAirSet(II)V */
JNIEXPORT void JNICALL CrownWcAirSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xf61c0: CrownWcAudioSet(II)V */
JNIEXPORT void JNICALL CrownWcAudioSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xf61d8: CrownWcTunerSet(II)V */
JNIEXPORT void JNICALL CrownWcTunerSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xf61f0: CrownWcCdSet(II)V */
JNIEXPORT void JNICALL CrownWcCdSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xf6208: CrownWcSourceSet(II)V */
JNIEXPORT void JNICALL CrownWcSourceSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xf6230: CrownWcQuery(II)V */
JNIEXPORT void JNICALL CrownWcQuery(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xf6248: CrownhWcQuery(III)V */
JNIEXPORT void JNICALL CrownhWcQuery(JNIEnv* env, jclass clazz, jint arg0, jint arg1, jint arg2);
/* 0xf626c: JeepWcGetAmpInfo(Lcom/lgb/canmodule/CanDataInfo$JeepWcAudioInfo;)V */
JNIEXPORT void JNICALL JeepWcGetAmpInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xf632c: JeepWcAmpSet(II)V */
JNIEXPORT void JNICALL JeepWcAmpSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xf6344: HondaOldSysWcGetMediaInfo(Lcom/lgb/canmodule/CanDataInfo$HondaOldSysMedia;)V */
JNIEXPORT void JNICALL HondaOldSysWcGetMediaInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xf6428: HondaOldSysWcMediaCmd(II)V */
JNIEXPORT void JNICALL HondaOldSysWcMediaCmd(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xf6440: JacGetCarSetData(Lcom/lgb/canmodule/CanDataInfo$JAC_SET_DATA;)V */
JNIEXPORT void JNICALL JacGetCarSetData(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xf6548: JacGetCarAvmData(Lcom/lgb/canmodule/CanDataInfo$JAC_AVM_DATA;)V */
JNIEXPORT void JNICALL JacGetCarAvmData(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xf65d0: JacCarSet(II)V */
JNIEXPORT void JNICALL JacCarSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xf65e8: JacCarAvmSet(I)V */
JNIEXPORT void JNICALL JacCarAvmSet(JNIEnv* env, jclass clazz, jint arg0);
/* 0xf65fc: CcH6WcGetCarLightSet(Lcom/lgb/canmodule/CanDataInfo$CcH6WcLightSet;)V */
JNIEXPORT void JNICALL CcH6WcGetCarLightSet(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xf66bc: CcH6WcGetCarSet(Lcom/lgb/canmodule/CanDataInfo$CcH6WcSet;)V */
JNIEXPORT void JNICALL CcH6WcGetCarSet(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xf6930: CcH6WcGetCarCameraSet(Lcom/lgb/canmodule/CanDataInfo$CcH6WcCamerSta;)V */
JNIEXPORT void JNICALL CcH6WcGetCarCameraSet(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xf6a28: CcH6WcGetAmpSet(Lcom/lgb/canmodule/CanDataInfo$CcH6WcAmpData;)V */
JNIEXPORT void JNICALL CcH6WcGetAmpSet(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xf6b08: CcH6WcCarAirKey(II)V */
JNIEXPORT void JNICALL CcH6WcCarAirKey(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xf6b20: CcH6WcCarLightSet(II)V */
JNIEXPORT void JNICALL CcH6WcCarLightSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xf6b38: CcH6WcCarSet(IIII)V */
JNIEXPORT void JNICALL CcH6WcCarSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1, jint arg2,
                                    jint arg3);
/* 0xf6b60: CcH6WcCarCameraSet(II)V */
JNIEXPORT void JNICALL CcH6WcCarCameraSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xf6b78: CcH6WcAmpSet(II)V */
JNIEXPORT void JNICALL CcH6WcAmpSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xf6b90: CcH6WcLangSet(II)V */
JNIEXPORT void JNICALL CcH6WcLangSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xf6ba8: CcH2WcGetCameraSta(Lcom/lgb/canmodule/CanDataInfo$CcH2WcCamera;)V */
JNIEXPORT void JNICALL CcH2WcGetCameraSta(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xf6c0c: CcH2WcQuery(III)V */
JNIEXPORT void JNICALL CcH2WcQuery(JNIEnv* env, jclass clazz, jint arg0, jint arg1, jint arg2);
/* 0xf6c30: CcH2WcCameraSet(II)V */
JNIEXPORT void JNICALL CcH2WcCameraSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xf6c48: CcH2WcAirKey(II)V */
JNIEXPORT void JNICALL CcH2WcAirKey(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xf6c60: BmwZmytGetCarSta(Lcom/lgb/canmodule/CanDataInfo$BmwZmytCar;)V */
JNIEXPORT void JNICALL BmwZmytGetCarSta(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xf6d00: BmwZmytGetIap(Lcom/lgb/canmodule/CanDataInfo$BmwZmytIapInfo;)V */
JNIEXPORT void JNICALL BmwZmytGetIap(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xf6d78: BmwZmytQuery(I)V */
JNIEXPORT void JNICALL BmwZmytQuery(JNIEnv* env, jclass clazz, jint arg0);
/* 0xf6d90: BmwZmytHostSet(IIII)V */
JNIEXPORT void JNICALL BmwZmytHostSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1, jint arg2,
                                      jint arg3);
/* 0xf6db8: SaicRwMgGetCarSet(Lcom/lgb/canmodule/CanDataInfo$SailRwMg_SetData;)V */
JNIEXPORT void JNICALL SaicRwMgGetCarSet(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xf6f78: SaicRwMgAirKey(II)V */
JNIEXPORT void JNICALL SaicRwMgAirKey(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xf6f90: SaicRwMgCarSet(IIII)V */
JNIEXPORT void JNICALL SaicRwMgCarSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1, jint arg2,
                                      jint arg3);
/* 0xf6fb8: SaicRwMgLangSet(II)V */
JNIEXPORT void JNICALL SaicRwMgLangSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xf6fd0: SaicRwMgQuery(III)V */
JNIEXPORT void JNICALL SaicRwMgQuery(JNIEnv* env, jclass clazz, jint arg0, jint arg1, jint arg2);
/* 0xf6ff4: CheryWcGetSetData(Lcom/lgb/canmodule/CanDataInfo$CheryWc_SetData;I)V */
JNIEXPORT void JNICALL CheryWcGetSetData(JNIEnv* env, jclass clazz, jobject arg0, jint arg1);
/* 0xf721c: CheryWcLangSet(II)V */
JNIEXPORT void JNICALL CheryWcLangSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xf7234: CheryWcCarSet(II)V */
JNIEXPORT void JNICALL CheryWcCarSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xf724c: CheryWcAirKey(II)V */
JNIEXPORT void JNICALL CheryWcAirKey(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xf7264: CheryWcQuery(III)V */
JNIEXPORT void JNICALL CheryWcQuery(JNIEnv* env, jclass clazz, jint arg0, jint arg1, jint arg2);
/* 0xf7288: ZotyeSr9GetBaseInfo(Lcom/lgb/canmodule/CanDataInfo$ZtBaseInfo;)V */
JNIEXPORT void JNICALL ZotyeSr9GetBaseInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xf7320: ZotyeSr9GetCameraInfo(Lcom/lgb/canmodule/CanDataInfo$ZtCameraSta;)V */
JNIEXPORT void JNICALL ZotyeSr9GetCameraInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xf7384: ZotyeRzcGetDrivenfo(Lcom/lgb/canmodule/CanDataInfo$ZtRzcDriveInfo;)V */
JNIEXPORT void JNICALL ZotyeRzcGetDrivenfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xf74cc: ZotyeSr9CameraSet(I)V */
JNIEXPORT void JNICALL ZotyeSr9CameraSet(JNIEnv* env, jclass clazz, jint arg0);
/* 0xf74e4: GolfGetIndividualData(Lcom/lgb/canmodule/CanDataInfo$GolfIndividual;)V */
JNIEXPORT void JNICALL GolfGetIndividualData(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xf7578: GolfGetIndividualAdt(Lcom/lgb/canmodule/CanDataInfo$GolfAdtIndividual;)V */
JNIEXPORT void JNICALL GolfGetIndividualAdt(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xf75dc: GolfGetAmpData(Lcom/lgb/canmodule/CanDataInfo$GolfAmpData;)V */
JNIEXPORT void JNICALL GolfGetAmpData(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xf76a0: GolfAmpSet(II)V */
JNIEXPORT void JNICALL GolfAmpSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xf76b8: HondaOdGetVol(Lcom/lgb/canmodule/CanDataInfo$HondaOd_Vol;)V */
JNIEXPORT void JNICALL HondaOdGetVol(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xf7730: HondaOdGetAudioSta(Lcom/lgb/canmodule/CanDataInfo$HondaOd_Audio;)V */
JNIEXPORT void JNICALL HondaOdGetAudioSta(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xf7794: HondaOdGetMediaInfo(Lcom/lgb/canmodule/CanDataInfo$HondaOd_Media;)V */
JNIEXPORT void JNICALL HondaOdGetMediaInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xf789c: HondaOdQuery(II)V */
JNIEXPORT void JNICALL HondaOdQuery(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xf78b4: HondaOdAudioSet(I)V */
JNIEXPORT void JNICALL HondaOdAudioSet(JNIEnv* env, jclass clazz, jint arg0);
/* 0xf78cc: HondaOdTouchKey(II)V */
JNIEXPORT void JNICALL HondaOdTouchKey(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xf78e4: BaoJunWcGetCarSet(Lcom/lgb/canmodule/CanDataInfo$BaoJunWcSet;I)V */
JNIEXPORT void JNICALL BaoJunWcGetCarSet(JNIEnv* env, jclass clazz, jobject arg0, jint arg1);
/* 0xf7950: BaoJunWcGetCarSet2(Lcom/lgb/canmodule/CanDataInfo$BaoJunWcSet2;)V */
JNIEXPORT void JNICALL BaoJunWcGetCarSet2(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xf7a34: BaoJunWcQuery(III)V */
JNIEXPORT void JNICALL BaoJunWcQuery(JNIEnv* env, jclass clazz, jint arg0, jint arg1, jint arg2);
/* 0xf7a58: BaoJunWcCarSet(II)V */
JNIEXPORT void JNICALL BaoJunWcCarSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xf7a70: TeanaOldWcGetRadioInfo(Lcom/lgb/canmodule/CanDataInfo$TeanaOldWcRadioInfo;)V */
JNIEXPORT void JNICALL TeanaOldWcGetRadioInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xf7b0c: TeanaOldWcGetRadioText(Lcom/lgb/canmodule/CanDataInfo$TeanaOldWcRadioText;)V */
JNIEXPORT void JNICALL TeanaOldWcGetRadioText(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xf7b78: TeanaOldWcGetCdInfo(Lcom/lgb/canmodule/CanDataInfo$TeanaOldWcCdInfo;)V */
JNIEXPORT void JNICALL TeanaOldWcGetCdInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xf7cac: TeanaOldWcReturnVol(Lcom/lgb/canmodule/CanDataInfo$TeanaOldWcVolInfo;)V */
JNIEXPORT void JNICALL TeanaOldWcReturnVol(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xf7d24: TeanaOldWcGetCdText(Lcom/lgb/canmodule/CanDataInfo$TeanaOldWcCdText;)V */
JNIEXPORT void JNICALL TeanaOldWcGetCdText(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xf7d90: TeanaOldWcGetAudioInfo(Lcom/lgb/canmodule/CanDataInfo$TeanaOldWcAudioInfo;)V */
JNIEXPORT void JNICALL TeanaOldWcGetAudioInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xf7e64: TeanaOldWcGetModeInfo(Lcom/lgb/canmodule/CanDataInfo$TeanaOldWcModeInfo;)V */
JNIEXPORT void JNICALL TeanaOldWcGetModeInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xf7edc: TeanaOldWcQuery(III)V */
JNIEXPORT void JNICALL TeanaOldWcQuery(JNIEnv* env, jclass clazz, jint arg0, jint arg1, jint arg2);
/* 0xf7f00: CcH1WcQuery(III)V */
JNIEXPORT void JNICALL CcH1WcQuery(JNIEnv* env, jclass clazz, jint arg0, jint arg1, jint arg2);
/* 0xf7f24: X80WcGetCameraSet(Lcom/lgb/canmodule/CanDataInfo$X80Wc_CamSta;)V */
JNIEXPORT void JNICALL X80WcGetCameraSet(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xf7fd4: X80WcQuery(III)V */
JNIEXPORT void JNICALL X80WcQuery(JNIEnv* env, jclass clazz, jint arg0, jint arg1, jint arg2);
/* 0xf7ff8: X80WcCameraSet(II)V */
JNIEXPORT void JNICALL X80WcCameraSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xf8010: ZtDmX5GetWarnData(Lcom/lgb/canmodule/CanDataInfo$ZtDmX5_WarnData;)V */
JNIEXPORT void JNICALL ZtDmX5GetWarnData(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xf8074: ZtDmX5GetTpmsData(Lcom/lgb/canmodule/CanDataInfo$ZtDmX5_TpmsData;)V */
JNIEXPORT void JNICALL ZtDmX5GetTpmsData(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xf8108: ZtDmX5CameraSet(II)V */
JNIEXPORT void JNICALL ZtDmX5CameraSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xf8120: JacWcGetBaseInfo(Lcom/lgb/canmodule/CanDataInfo$JacWc_BaseInfo;)V */
JNIEXPORT void JNICALL JacWcGetBaseInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xf8198: JacWcGetBatInfo(Lcom/lgb/canmodule/CanDataInfo$JacWc_BatInfo;)V */
JNIEXPORT void JNICALL JacWcGetBatInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xf8288: JacWcGetChargInfo(Lcom/lgb/canmodule/CanDataInfo$JacWc_ChargInfo;)V */
JNIEXPORT void JNICALL JacWcGetChargInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xf82fc: HmWcV70Query(III)V */
JNIEXPORT void JNICALL HmWcV70Query(JNIEnv* env, jclass clazz, jint arg0, jint arg1, jint arg2);
/* 0xf8320: HmWcV70AirKey(II)V */
JNIEXPORT void JNICALL HmWcV70AirKey(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xf8338: HmWcV70InfoKey(II)V */
JNIEXPORT void JNICALL HmWcV70InfoKey(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xf8350: HmWcFmlQuery(III)V */
JNIEXPORT void JNICALL HmWcFmlQuery(JNIEnv* env, jclass clazz, jint arg0, jint arg1, jint arg2);
/* 0xf8374: HmWcFmlAirKey(II)V */
JNIEXPORT void JNICALL HmWcFmlAirKey(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xf838c: FordWcMondeo2013GetFuncAdt(Lcom/lgb/canmodule/CanDataInfo$FordWcMondeo2013FuncAdt;)V */
JNIEXPORT void JNICALL FordWcMondeo2013GetFuncAdt(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xf8404: FordWcMondeo2013GetCarData(Lcom/lgb/canmodule/CanDataInfo$FordWcMondeo2013CarData;)V */
JNIEXPORT void JNICALL FordWcMondeo2013GetCarData(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xf847c: FordWcMondeo2013GetTsData(Lcom/lgb/canmodule/CanDataInfo$FordWcMondeo2013TsMsg;)V */
JNIEXPORT void JNICALL FordWcMondeo2013GetTsData(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xf8504: FordWcMondeo2013GetCarSet(Lcom/lgb/canmodule/CanDataInfo$FordWcMondeo2013SetData;)V */
JNIEXPORT void JNICALL FordWcMondeo2013GetCarSet(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xf8568: FordWcMondeo2013GetFuleInfo(Lcom/lgb/canmodule/CanDataInfo$FordWcMondeo2013FuleData;)V */
JNIEXPORT void JNICALL FordWcMondeo2013GetFuleInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xf85e0: FordWcMondeo2013GetTpmsInfo(Lcom/lgb/canmodule/CanDataInfo$FordWcMondeo2013TpmsData;)V */
JNIEXPORT void JNICALL FordWcMondeo2013GetTpmsInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xf8648: FordWcMondeo2013RemoveAirKey(II)V */
JNIEXPORT void JNICALL FordWcMondeo2013RemoveAirKey(JNIEnv* env, jclass clazz, jint arg0,
                                                    jint arg1);
/* 0xf8660: FordWcMondeo2013AirKey(II)V */
JNIEXPORT void JNICALL FordWcMondeo2013AirKey(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xf8678: FordWcMondeo2013Query(II)V */
JNIEXPORT void JNICALL FordWcMondeo2013Query(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xf8690: FordWcMondeo2013TsSet(II)V */
JNIEXPORT void JNICALL FordWcMondeo2013TsSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xf86a8: FordWcMondeo2013CarSet(IIII)V */
JNIEXPORT void JNICALL FordWcMondeo2013CarSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1,
                                              jint arg2, jint arg3);
/* 0xf86d0: HondaWcAccord9GetOutTempData(Lcom/lgb/canmodule/CanDataInfo$HondaAccord9WcOutTemp;)V */
JNIEXPORT void JNICALL HondaWcAccord9GetOutTempData(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xf8734: HondaWcAccord9GetDistanceData(Lcom/lgb/canmodule/CanDataInfo$HondaAccord9WcDistance;)V */
JNIEXPORT void JNICALL HondaWcAccord9GetDistanceData(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xf87bc: HondaWcAccord9GetDisplayData(Lcom/lgb/canmodule/CanDataInfo$HondaAccord9WcDispInfo;)V */
JNIEXPORT void JNICALL HondaWcAccord9GetDisplayData(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xf8844: HondaWcAccord9OutTempSet(II)V */
JNIEXPORT void JNICALL HondaWcAccord9OutTempSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xf885c: HondaWcAccord9DistanceSet(II)V */
JNIEXPORT void JNICALL HondaWcAccord9DistanceSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xf8874: HondaWcAccord9OtherSet(II)V */
JNIEXPORT void JNICALL HondaWcAccord9OtherSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xf888c: HondaWcAccord9PcSet(IIII)V */
JNIEXPORT void JNICALL HondaWcAccord9PcSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1,
                                           jint arg2, jint arg3);
/* 0xf88b4: HondaWcAccord9LangSet(II)V */
JNIEXPORT void JNICALL HondaWcAccord9LangSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xf88cc: BaicWcS6GetAirSet(Lcom/lgb/canmodule/CanDataInfo$BaicHsS6AirSet;I)V */
JNIEXPORT void JNICALL BaicWcS6GetAirSet(JNIEnv* env, jclass clazz, jobject arg0, jint arg1);
/* 0xf898c: BaicWcS6GetCarSet(Lcom/lgb/canmodule/CanDataInfo$BaicHsS6Set;I)V */
JNIEXPORT void JNICALL BaicWcS6GetCarSet(JNIEnv* env, jclass clazz, jobject arg0, jint arg1);
/* 0xf8ad4: BaicWcS6GetCarYbSet(Lcom/lgb/canmodule/CanDataInfo$BaicHsS6YbSet;I)V */
JNIEXPORT void JNICALL BaicWcS6GetCarYbSet(JNIEnv* env, jclass clazz, jobject arg0, jint arg1);
/* 0xf8b88: BaicWcS6AirKey(II)V */
JNIEXPORT void JNICALL BaicWcS6AirKey(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xf8ba0: BaicWcS6CarSet(II)V */
JNIEXPORT void JNICALL BaicWcS6CarSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xf8bb8: BaicWcS6YbSet(II)V */
JNIEXPORT void JNICALL BaicWcS6YbSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xf8bd0: BaicWcS6Query(III)V */
JNIEXPORT void JNICALL BaicWcS6Query(JNIEnv* env, jclass clazz, jint arg0, jint arg1, jint arg2);
/* 0xf8bf4: BaicWcS6CameraSet(II)V */
JNIEXPORT void JNICALL BaicWcS6CameraSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xf8c0c: HyundaiXpGetCameraInfo(Lcom/lgb/canmodule/CanDataInfo$HyundaiCamera360;)V */
JNIEXPORT void JNICALL HyundaiXpGetCameraInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xf8ccc: HyundaiXpGetAssistInfo(Lcom/lgb/canmodule/CanDataInfo$HyundaiAssist;)V */
JNIEXPORT void JNICALL HyundaiXpGetAssistInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xf8d44: HyundaiXpGetCameraSet(Lcom/lgb/canmodule/CanDataInfo$HyundaiCameraSet;)V */
JNIEXPORT void JNICALL HyundaiXpGetCameraSet(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xf8da8: HyundaiXpGetCarSet(Lcom/lgb/canmodule/CanDataInfo$HyundaiCarSet;)V */
JNIEXPORT void JNICALL HyundaiXpGetCarSet(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xf8e20: HyundaiXpCameraSet(II)V */
JNIEXPORT void JNICALL HyundaiXpCameraSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xf8e38: HyundaiXpCarSet(II)V */
JNIEXPORT void JNICALL HyundaiXpCarSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xf8e50: HyundaiXpCarTypeSet(I)V */
JNIEXPORT void JNICALL HyundaiXpCarTypeSet(JNIEnv* env, jclass clazz, jint arg0);
/* 0xf8e68: HyundaiXpVolSet(I)V */
JNIEXPORT void JNICALL HyundaiXpVolSet(JNIEnv* env, jclass clazz, jint arg0);
/* 0xf8e80: PorscheOdGetCarSet(Lcom/lgb/canmodule/CanDataInfo$PorscheCarSet;)V */
JNIEXPORT void JNICALL PorscheOdGetCarSet(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xf9424: PorscheOdGetCarTpmsSet(Lcom/lgb/canmodule/CanDataInfo$PorscheTpmsData;)V */
JNIEXPORT void JNICALL PorscheOdGetCarTpmsSet(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xf94b0: PorscheOdGetCarTpmsWarn(Lcom/lgb/canmodule/CanDataInfo$PorscheTpmsWarn;)V */
JNIEXPORT void JNICALL PorscheOdGetCarTpmsWarn(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xf9558: PorscheOdQuery(II)V */
JNIEXPORT void JNICALL PorscheOdQuery(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xf9570: PorscheOdCarSet(II)V */
JNIEXPORT void JNICALL PorscheOdCarSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xf9588: PorscheOdAvmTouchCmd(III)V */
JNIEXPORT void JNICALL PorscheOdAvmTouchCmd(JNIEnv* env, jclass clazz, jint arg0, jint arg1,
                                            jint arg2);
/* 0xf95a4: PorscheOdGetCarAvmData(Lcom/lgb/canmodule/CanDataInfo$PorscheOdAvmData;)V */
JNIEXPORT void JNICALL PorscheOdGetCarAvmData(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xf9608: PorscheOdAvmCmd(I)V */
JNIEXPORT void JNICALL PorscheOdAvmCmd(JNIEnv* env, jclass clazz, jint arg0);
/* 0xf9620: NissanGetAmpInfo(Lcom/lgb/canmodule/CanDataInfo$NissanWcAMPInfo;)V */
JNIEXPORT void JNICALL NissanGetAmpInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xf9728: NissanRzcAirKey(IIIIII)V */
JNIEXPORT void JNICALL NissanRzcAirKey(JNIEnv* env, jclass clazz, jint arg0, jint arg1, jint arg2,
                                       jint arg3, jint arg4, jint arg5);
/* 0xf975c: BydDjGetRadarSet(Lcom/lgb/canmodule/CanDataInfo$BydDjRadar;)V */
JNIEXPORT void JNICALL BydDjGetRadarSet(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xf97c0: BydDjAcSet(II)V */
JNIEXPORT void JNICALL BydDjAcSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xf97d8: CanGetDataDebug(Lcom/lgb/canmodule/CanDataInfo$CanDataDebug;)V */
JNIEXPORT void JNICALL CanGetDataDebug(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xf983c: DfFengShenRzcGetCarSet(Lcom/lgb/canmodule/CanDataInfo$FengshenCarSet;)V */
JNIEXPORT void JNICALL DfFengShenRzcGetCarSet(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xf98b4: DfFengShenRzcGetCarSet2(Lcom/lgb/canmodule/CanDataInfo$FengshenCarSet2;)V */
JNIEXPORT void JNICALL DfFengShenRzcGetCarSet2(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xf9bec: DfFengShenRzcGetAvmSet(Lcom/lgb/canmodule/CanDataInfo$FengshenAvm;)V */
JNIEXPORT void JNICALL DfFengShenRzcGetAvmSet(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xf9c50: DfFengShenRzcQuery(I)V */
JNIEXPORT void JNICALL DfFengShenRzcQuery(JNIEnv* env, jclass clazz, jint arg0);
/* 0xf9c68: DfFengShenRzcCarSet(II)V */
JNIEXPORT void JNICALL DfFengShenRzcCarSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xf9c80: DfFengShenRzcCameraKey(I)V */
JNIEXPORT void JNICALL DfFengShenRzcCameraKey(JNIEnv* env, jclass clazz, jint arg0);
/* 0xf9c98: DfFengShenRzcAvmCmd(I)V */
JNIEXPORT void JNICALL DfFengShenRzcAvmCmd(JNIEnv* env, jclass clazz, jint arg0);
/* 0xf9cb0: DfFengShenRzcAirCmd(IIIIII)V */
JNIEXPORT void JNICALL DfFengShenRzcAirCmd(JNIEnv* env, jclass clazz, jint arg0, jint arg1,
                                           jint arg2, jint arg3, jint arg4, jint arg5);
/* 0xf9ce4: DfFengShenRzcCarSet2(II)V */
JNIEXPORT void JNICALL DfFengShenRzcCarSet2(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xf9cfc: HondaAccord7CytAirKey(I)V */
JNIEXPORT void JNICALL HondaAccord7CytAirKey(JNIEnv* env, jclass clazz, jint arg0);
/* 0xf9d20: RwMgRx3RzcGetPm25(Lcom/lgb/canmodule/CanDataInfo$MG_RX3_PM;)V */
JNIEXPORT void JNICALL RwMgRx3RzcGetPm25(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xf9d84: TrumpchiRzcGetMixInfo(Lcom/lgb/canmodule/CanDataInfo$GCMixData;)V */
JNIEXPORT void JNICALL TrumpchiRzcGetMixInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xf9e98: TrumpchiRzcMixSet(IIIIII)V */
JNIEXPORT void JNICALL TrumpchiRzcMixSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1, jint arg2,
                                         jint arg3, jint arg4, jint arg5);
/* 0xf9ecc: TrumpchiRzcQuery(II)V */
JNIEXPORT void JNICALL TrumpchiRzcQuery(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xf9ee4: ObdDstGetCarData(Lcom/lgb/canmodule/CanDataInfo$SciDst_CarData;)V */
JNIEXPORT void JNICALL ObdDstGetCarData(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xfa1fc: ObdDstTpmsSet(II)V */
JNIEXPORT void JNICALL ObdDstTpmsSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xfa214: SciLzKeyCmd(II)V */
JNIEXPORT void JNICALL SciLzKeyCmd(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xfa22c: LexusLzGetUsbInfo(Lcom/lgb/canmodule/CanDataInfo$LexusLz_UsbInfo;)V */
JNIEXPORT void JNICALL LexusLzGetUsbInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xfa310: LexusLzGetAmpInfo(Lcom/lgb/canmodule/CanDataInfo$LexusLz_Amp;)V */
JNIEXPORT void JNICALL LexusLzGetAmpInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xfa3f0: LexusLzGetDiscInfo(Lcom/lgb/canmodule/CanDataInfo$LexusLz_DiscInfo;)V */
JNIEXPORT void JNICALL LexusLzGetDiscInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xfa480: LexusLzGetMediaInfo(Lcom/lgb/canmodule/CanDataInfo$LexusLz_MediaInfo;)V */
JNIEXPORT void JNICALL LexusLzGetMediaInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xfa6f0: LexusLzCarsSet(II)V */
JNIEXPORT void JNICALL LexusLzCarsSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xfa724: LexusLzQuery(II)V */
JNIEXPORT void JNICALL LexusLzQuery(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xfa758: LexusLzUsbCmd(II)V */
JNIEXPORT void JNICALL LexusLzUsbCmd(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xfa780: LexusLzAirKey(II)V */
JNIEXPORT void JNICALL LexusLzAirKey(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xfa7b4: LexusLzSwModeSet(I)V */
JNIEXPORT void JNICALL LexusLzSwModeSet(JNIEnv* env, jclass clazz, jint arg0);
/* 0xfa7e4: LexusLzSpeedCmd(I)V */
JNIEXPORT void JNICALL LexusLzSpeedCmd(JNIEnv* env, jclass clazz, jint arg0);
/* 0xfa814: LexusLzRpmCmd(I)V */
JNIEXPORT void JNICALL LexusLzRpmCmd(JNIEnv* env, jclass clazz, jint arg0);
/* 0xfa844: LexusZmytGetCarInfo(Lcom/lgb/canmodule/CanDataInfo$LexusZmytCarInfo;)V */
JNIEXPORT void JNICALL LexusZmytGetCarInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xfa9bc: LexusZmytGetCarSta(Lcom/lgb/canmodule/CanDataInfo$LexusZmytCarSta;)V */
JNIEXPORT void JNICALL LexusZmytGetCarSta(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xfaa20: LexusZmytGetWarnInfo(Lcom/lgb/canmodule/CanDataInfo$LexusZmytWarnInfo;)V */
JNIEXPORT void JNICALL LexusZmytGetWarnInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xfaabc: LexusZmytGetBaseInfo(Lcom/lgb/canmodule/CanDataInfo$LexusZmytBaseInfo;)V */
JNIEXPORT void JNICALL LexusZmytGetBaseInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xfadcc: LexusZmytGetIapInfo(Lcom/lgb/canmodule/CanDataInfo$LexusZmytIapInfo;)V */
JNIEXPORT void JNICALL LexusZmytGetIapInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xfae30: LexusZmytQuery(I)V */
JNIEXPORT void JNICALL LexusZmytQuery(JNIEnv* env, jclass clazz, jint arg0);
/* 0xfae48: LexusZmytKeyCmd(II)V */
JNIEXPORT void JNICALL LexusZmytKeyCmd(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xfae60: LexusZmytAudioCmd(II)V */
JNIEXPORT void JNICALL LexusZmytAudioCmd(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xfae78: HondaWcSpiriorGetRadioInfo(Lcom/lgb/canmodule/CanDataInfo$HondaWcRadioInfo;)V */
JNIEXPORT void JNICALL HondaWcSpiriorGetRadioInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xfaf10: HondaWcSpiriorGetRadioMenInfo(Lcom/lgb/canmodule/CanDataInfo$HondaWcRadioMenInfo;)V */
JNIEXPORT void JNICALL HondaWcSpiriorGetRadioMenInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xfaf8c: HondaWcSpiriorGetRadioFmListInfo(Lcom/lgb/canmodule/CanDataInfo$HondaWcRadioFmListInfo;)V */
JNIEXPORT void JNICALL HondaWcSpiriorGetRadioFmListInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xfaff0: HondaWcSpiriorGetRadioAmListInfo(Lcom/lgb/canmodule/CanDataInfo$HondaWcRadioAmListInfo;)V */
JNIEXPORT void JNICALL HondaWcSpiriorGetRadioAmListInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xfb054: HondaWcSpiriorGetRadioCmd(II)V */
JNIEXPORT void JNICALL HondaWcSpiriorGetRadioCmd(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xfb06c: HanTangElectCarGetMotoData(Lcom/lgb/canmodule/CanDataInfo$HanTang_Moto;)V */
JNIEXPORT void JNICALL HanTangElectCarGetMotoData(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xfb0d0: HanTangElectCarGetDriveInfo(Lcom/lgb/canmodule/CanDataInfo$HanTang_DriveInfo;)V */
JNIEXPORT void JNICALL HanTangElectCarGetDriveInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xfb190: HanTangElectCarGetWarnInfo(Lcom/lgb/canmodule/CanDataInfo$HanTang_Warn;)V */
JNIEXPORT void JNICALL HanTangElectCarGetWarnInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xfb1f4: HanTangElectCarGetLockWinData(Lcom/lgb/canmodule/CanDataInfo$HanTang_LockWin;)V */
JNIEXPORT void JNICALL HanTangElectCarGetLockWinData(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xfb2ec: HanTangElectCarGetBaseInfo(Lcom/lgb/canmodule/CanDataInfo$HanTang_BaseInfo;)V */
JNIEXPORT void JNICALL HanTangElectCarGetBaseInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xfb3c0: HanTangElectCarAcSet(II)V */
JNIEXPORT void JNICALL HanTangElectCarAcSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xfb3d8: HanTangElectCarLightYgSet(II)V */
JNIEXPORT void JNICALL HanTangElectCarLightYgSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xfb3f0: HanTangElectCarWinLockSet(II)V */
JNIEXPORT void JNICALL HanTangElectCarWinLockSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xfb408: HanTangElectCarQuery(I)V */
JNIEXPORT void JNICALL HanTangElectCarQuery(JNIEnv* env, jclass clazz, jint arg0);
/* 0xfb420: ChanAWcGetCameraSta(Lcom/lgb/canmodule/CanDataInfo$ChanAWcCameraSta;)V */
JNIEXPORT void JNICALL ChanAWcGetCameraSta(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xfb484: ChanAWcGetCarSet(Lcom/lgb/canmodule/CanDataInfo$ChanAWcSetData;)V */
JNIEXPORT void JNICALL ChanAWcGetCarSet(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xfb5b0: ChanAWcGetCarAdtSet(Lcom/lgb/canmodule/CanDataInfo$ChanAWcSetData;)V */
JNIEXPORT void JNICALL ChanAWcGetCarAdtSet(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xfb6dc: ChanAWcQuery(III)V */
JNIEXPORT void JNICALL ChanAWcQuery(JNIEnv* env, jclass clazz, jint arg0, jint arg1, jint arg2);
/* 0xfb700: ChanAWcCarSet(II)V */
JNIEXPORT void JNICALL ChanAWcCarSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xfb718: ChanAWcCarCameraSet(II)V */
JNIEXPORT void JNICALL ChanAWcCarCameraSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xfb730: ChOthRZGetSetData3(Lcom/lgb/canmodule/CanDataInfo$ChrOthSetData3;)V */
JNIEXPORT void JNICALL ChOthRZGetSetData3(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xfb82c: ChOthRZCarSet3(II)V */
JNIEXPORT void JNICALL ChOthRZCarSet3(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xfb844: ChOthRZCarTypeSet(II)V */
JNIEXPORT void JNICALL ChOthRZCarTypeSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xfb85c: ChOthRZCarRearAcSet(II)V */
JNIEXPORT void JNICALL ChOthRZCarRearAcSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xfb874: ChrOthGetAirData(Lcom/lgb/canmodule/CanDataInfo$ChrOthAir;)V */
JNIEXPORT void JNICALL ChrOthGetAirData(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xfb8e0: LuxgenOdGetCarSetData(Lcom/lgb/canmodule/CanDataInfo$LuxgenOd_SetData;)V */
JNIEXPORT void JNICALL LuxgenOdGetCarSetData(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xfb958: LuxgenOdRecordCmd(II)V */
JNIEXPORT void JNICALL LuxgenOdRecordCmd(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xfb970: LuxgenOdCarSet(II)V */
JNIEXPORT void JNICALL LuxgenOdCarSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xfb988: VenucaiWcM50vGetBaseInfo(Lcom/lgb/canmodule/CanDataInfo$VenuciaWc_M50vBaseInfo;)V */
JNIEXPORT void JNICALL VenucaiWcM50vGetBaseInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xfb9ec: VenucaiWcM50vGetCameraInfo(Lcom/lgb/canmodule/CanDataInfo$VenuciaWc_M50vCamera;)V */
JNIEXPORT void JNICALL VenucaiWcM50vGetCameraInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xfba64: VenucaiWcM50vCameraSet(II)V */
JNIEXPORT void JNICALL VenucaiWcM50vCameraSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xfba7c: VenucaiWcM50vQuery(III)V */
JNIEXPORT void JNICALL VenucaiWcM50vQuery(JNIEnv* env, jclass clazz, jint arg0, jint arg1,
                                          jint arg2);
/* 0xfbaa0: VenucaiWcM50fAirKey(II)V */
JNIEXPORT void JNICALL VenucaiWcM50fAirKey(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xfbab8: VenucaiWcM50fQuery(III)V */
JNIEXPORT void JNICALL VenucaiWcM50fQuery(JNIEnv* env, jclass clazz, jint arg0, jint arg1,
                                          jint arg2);
/* 0xfbadc: GmRzcGetOnStarWifiPoint(Lcom/lgb/canmodule/CanDataInfo$GM_OnStar_Wifi_Point;)V */
JNIEXPORT void JNICALL GmRzcGetOnStarWifiPoint(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xfbb48: GmRzcGetOnStarWifiPassWord(Lcom/lgb/canmodule/CanDataInfo$GM_OnStar_Wifi_PassWord;)V */
JNIEXPORT void JNICALL GmRzcGetOnStarWifiPassWord(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xfbbb4: GmDealAutoPark(Lcom/lgb/canmodule/CanDataInfo$GM_AutoPark;)V */
JNIEXPORT void JNICALL GmDealAutoPark(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xfbc5c: GmRzcGetCarInfo3(Lcom/lgb/canmodule/CanDataInfo$GM_CarInfo3;I)V */
JNIEXPORT void JNICALL GmRzcGetCarInfo3(JNIEnv* env, jclass clazz, jobject arg0, jint arg1);
/* 0xfbe44: GmRzcGetCarCdDeviceInfo(Lcom/lgb/canmodule/CanDataInfo$GM_Rzc_CdDevice_Info;)V */
JNIEXPORT void JNICALL GmRzcGetCarCdDeviceInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xfbee0: GmRzcGetTrafficWarn(Lcom/lgb/canmodule/CanDataInfo$GM_Rzc_TrafficWarn;)V */
JNIEXPORT void JNICALL GmRzcGetTrafficWarn(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xfbf44: GmRzcTouchCmd(III)V */
JNIEXPORT void JNICALL GmRzcTouchCmd(JNIEnv* env, jclass clazz, jint arg0, jint arg1, jint arg2);
/* 0xfbf68: GmRzcCameraCmd(IIIIII)V */
JNIEXPORT void JNICALL GmRzcCameraCmd(JNIEnv* env, jclass clazz, jint arg0, jint arg1, jint arg2,
                                      jint arg3, jint arg4, jint arg5);
/* 0xfbf9c: GmRzcAudioCmd(I)V */
JNIEXPORT void JNICALL GmRzcAudioCmd(JNIEnv* env, jclass clazz, jint arg0);
/* 0xfbfb4: ChanAWcCx70AirKey(II)V */
JNIEXPORT void JNICALL ChanAWcCx70AirKey(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xfbfcc: ChanAWcCx70Query(III)V */
JNIEXPORT void JNICALL ChanAWcCx70Query(JNIEnv* env, jclass clazz, jint arg0, jint arg1, jint arg2);
/* 0xfbff0: PorscheLzGetCarSetData(Lcom/lgb/canmodule/CanDataInfo$CanPorCheLz_SetData;)V */
JNIEXPORT void JNICALL PorscheLzGetCarSetData(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xfc130: PorscheLzGetCarAvmData(Lcom/lgb/canmodule/CanDataInfo$CanPorCheLz_AvmData;)V */
JNIEXPORT void JNICALL PorscheLzGetCarAvmData(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xfc1a8: PorscheLzCarSet(II)V */
JNIEXPORT void JNICALL PorscheLzCarSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xfc1c0: PorscheLzQuery(I)V */
JNIEXPORT void JNICALL PorscheLzQuery(JNIEnv* env, jclass clazz, jint arg0);
/* 0xfc1d8: PorscheLzAvmSet(I)V */
JNIEXPORT void JNICALL PorscheLzAvmSet(JNIEnv* env, jclass clazz, jint arg0);
/* 0xfc1f0: ChanaRzcAirKey(IIIIII)V */
JNIEXPORT void JNICALL ChanaRzcAirKey(JNIEnv* env, jclass clazz, jint arg0, jint arg1, jint arg2,
                                      jint arg3, jint arg4, jint arg5);
/* 0xfc224: SenovaOdGetCameraSta(Lcom/lgb/canmodule/CanDataInfo$SenovaOd_CameraSta;)V */
JNIEXPORT void JNICALL SenovaOdGetCameraSta(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xfc288: SenovaOdAcSet(II)V */
JNIEXPORT void JNICALL SenovaOdAcSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xfc2a0: SenovaOdCameraSet(II)V */
JNIEXPORT void JNICALL SenovaOdCameraSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xfc2b8: SenovaOdQuery(II)V */
JNIEXPORT void JNICALL SenovaOdQuery(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xfc2d0: GetLrRadarInfo(Lcom/lgb/canmodule/CanDataInfo$CAN_RadarInfo;Lcom/lgb/canmodule/CanDataInfo$CAN_RadarInfo;)V */
JNIEXPORT void JNICALL GetLrRadarInfo(JNIEnv* env, jclass clazz, jobject arg0, jobject arg1);
/* 0xfc478: JacRzcGetDriveData(Lcom/lgb/canmodule/CanDataInfo$JAC_Drive_Data;)V */
JNIEXPORT void JNICALL JacRzcGetDriveData(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xfc4ec: JacRzcGetChargData(Lcom/lgb/canmodule/CanDataInfo$JAC_Charg_Data;)V */
JNIEXPORT void JNICALL JacRzcGetChargData(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xfc560: JacRzcGetPowerData(Lcom/lgb/canmodule/CanDataInfo$JAC_Power_Data;)V */
JNIEXPORT void JNICALL JacRzcGetPowerData(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xfc654: JacRzcGetRecordData(Lcom/lgb/canmodule/CanDataInfo$JAC_Record_Data;)V */
JNIEXPORT void JNICALL JacRzcGetRecordData(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xfc6dc: JacRzcGetSetData2(Lcom/lgb/canmodule/CanDataInfo$JAC_SET2;)V */
JNIEXPORT void JNICALL JacRzcGetSetData2(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xfc76c: JacRzcQuery(II)V */
JNIEXPORT void JNICALL JacRzcQuery(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xfc784: JacRzcRecordSet(IIIIII)V */
JNIEXPORT void JNICALL JacRzcRecordSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1, jint arg2,
                                       jint arg3, jint arg4, jint arg5);
/* 0xfc7b8: JacRzcChargSet(I)V */
JNIEXPORT void JNICALL JacRzcChargSet(JNIEnv* env, jclass clazz, jint arg0);
/* 0xfc7cc: JacRzcChargTimeSet(IIIIII)V */
JNIEXPORT void JNICALL JacRzcChargTimeSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1,
                                          jint arg2, jint arg3, jint arg4, jint arg5);
/* 0xfc800: BydWcGetCarSetData(Lcom/lgb/canmodule/CanDataInfo$BydWcSetData;I)V */
JNIEXPORT void JNICALL BydWcGetCarSetData(JNIEnv* env, jclass clazz, jobject arg0, jint arg1);
/* 0xfc924: BydWcGetCarTsData(Lcom/lgb/canmodule/CanDataInfo$BydWcTsData;I)V */
JNIEXPORT void JNICALL BydWcGetCarTsData(JNIEnv* env, jclass clazz, jobject arg0, jint arg1);
/* 0xfca10: BydWcCarSet(IIII)V */
JNIEXPORT void JNICALL BydWcCarSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1, jint arg2,
                                   jint arg3);
/* 0xfca38: BydWcQuery(III)V */
JNIEXPORT void JNICALL BydWcQuery(JNIEnv* env, jclass clazz, jint arg0, jint arg1, jint arg2);
/* 0xfca5c: ToyotaRzcAirCmd(IIIIII)V */
JNIEXPORT void JNICALL ToyotaRzcAirCmd(JNIEnv* env, jclass clazz, jint arg0, jint arg1, jint arg2,
                                       jint arg3, jint arg4, jint arg5);
/* 0xfca90: ToyotaRzcTouchCmd(III)V */
JNIEXPORT void JNICALL ToyotaRzcTouchCmd(JNIEnv* env, jclass clazz, jint arg0, jint arg1,
                                         jint arg2);
/* 0xfcab4: FordGetCarSet(Lcom/lgb/canmodule/CanDataInfo$FordCarSet2;)V */
JNIEXPORT void JNICALL FordGetCarSet(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xfcc50: FordGetCarVedioData(Lcom/lgb/canmodule/CanDataInfo$FordVedioData;)V */
JNIEXPORT void JNICALL FordGetCarVedioData(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xfccb0: CheryWcCameraSet(II)V */
JNIEXPORT void JNICALL CheryWcCameraSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xfccc8: CheryWcTouchSet(III)V */
JNIEXPORT void JNICALL CheryWcTouchSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1, jint arg2);
/* 0xfccec: GeelyRzcGetPmData(Lcom/lgb/canmodule/CanDataInfo$Geely_PmInfo;)V */
JNIEXPORT void JNICALL GeelyRzcGetPmData(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xfcd74: GeelyRzcSendTouch(II)V */
JNIEXPORT void JNICALL GeelyRzcSendTouch(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xfcd8c: JiangLingMyxGetSetData(Lcom/lgb/canmodule/CanDataInfo$JiangLingMyx_SetData;)V */
JNIEXPORT void JNICALL JiangLingMyxGetSetData(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xfce14: JiangLingMyxCarSet(II)V */
JNIEXPORT void JNICALL JiangLingMyxCarSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xfce2c: JiangLingMyxQuery(I)V */
JNIEXPORT void JNICALL JiangLingMyxQuery(JNIEnv* env, jclass clazz, jint arg0);
/* 0xfce44: JiangLingMyxAcSet(II)V */
JNIEXPORT void JNICALL JiangLingMyxAcSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xfce5c: TeanaOldDjGetMediaInfo(Lcom/lgb/canmodule/CanDataInfo$TeanaOldDjMediaInfo;)V */
JNIEXPORT void JNICALL TeanaOldDjGetMediaInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xfcf64: TeanaOldDjGetAmpInfo(Lcom/lgb/canmodule/CanDataInfo$TeanaOldDjAmpInfo;)V */
JNIEXPORT void JNICALL TeanaOldDjGetAmpInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xfd024: TeanaOldDjAudioSet(I)V */
JNIEXPORT void JNICALL TeanaOldDjAudioSet(JNIEnv* env, jclass clazz, jint arg0);
/* 0xfd03c: TeanaOldDjAirSet(II)V */
JNIEXPORT void JNICALL TeanaOldDjAirSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xfd054: TeanaOldDjQuery(I)V */
JNIEXPORT void JNICALL TeanaOldDjQuery(JNIEnv* env, jclass clazz, jint arg0);
/* 0xfd06c: GeelyRzcGetTpmsData(Lcom/lgb/canmodule/CanDataInfo$Geely_TpmsInfo;)V */
JNIEXPORT void JNICALL GeelyRzcGetTpmsData(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xfd0fc: NissanXzcGetWarnData(Lcom/lgb/canmodule/CanDataInfo$CanNissanWarn;)V */
JNIEXPORT void JNICALL NissanXzcGetWarnData(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xfd160: NissanXzcCarSet(II)V */
JNIEXPORT void JNICALL NissanXzcCarSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xfd178: VolvoXfyAudioChg(II)V */
JNIEXPORT void JNICALL VolvoXfyAudioChg(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xfd190: VolvoXfyQuery(II)V */
JNIEXPORT void JNICALL VolvoXfyQuery(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xfd1a8: CcHfDjGetCarData(Lcom/lgb/canmodule/CanDataInfo$CcHfDj_CarSet;)V */
JNIEXPORT void JNICALL CcHfDjGetCarData(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xfd30c: CcHfDjGetCarInfo(Lcom/lgb/canmodule/CanDataInfo$CcHfDj_CarInfo;)V */
JNIEXPORT void JNICALL CcHfDjGetCarInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xfd3cc: CcHfDjGetPdInfo(Lcom/lgb/canmodule/CanDataInfo$CcHfDj_PdInfo;)V */
JNIEXPORT void JNICALL CcHfDjGetPdInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xfd48c: CcHfDjGetChairInfo(Lcom/lgb/canmodule/CanDataInfo$CcHfDj_ChairInfo;)V */
JNIEXPORT void JNICALL CcHfDjGetChairInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xfd570: CcHfDjGetCdInfo(Lcom/lgb/canmodule/CanDataInfo$CcHfDj_SrcInfo;)V */
JNIEXPORT void JNICALL CcHfDjGetCdInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xfd678: CcHfDjGetAmpInfo(Lcom/lgb/canmodule/CanDataInfo$CcHfDj_AmpInfo;)V */
JNIEXPORT void JNICALL CcHfDjGetAmpInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xfd75c: CcHfDjCarSet(II)V */
JNIEXPORT void JNICALL CcHfDjCarSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xfd774: CcHfDjQuery(I)V */
JNIEXPORT void JNICALL CcHfDjQuery(JNIEnv* env, jclass clazz, jint arg0);
/* 0xfd78c: CcHfDjAmpSet(II)V */
JNIEXPORT void JNICALL CcHfDjAmpSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xfd7a4: CcHfDjCameraSet(I)V */
JNIEXPORT void JNICALL CcHfDjCameraSet(JNIEnv* env, jclass clazz, jint arg0);
/* 0xfd7bc: CcHfDjMediaCmd(II)V */
JNIEXPORT void JNICALL CcHfDjMediaCmd(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xfd7d4: CcHfDjAcSet(II)V */
JNIEXPORT void JNICALL CcHfDjAcSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xfd7ec: CcHfDjMediaKey(II)V */
JNIEXPORT void JNICALL CcHfDjMediaKey(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xfd804: TrumpchiWcGetEnergyData(Lcom/lgb/canmodule/CanDataInfo$GCWcEnergy;)V */
JNIEXPORT void JNICALL TrumpchiWcGetEnergyData(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xfd88c: TrumpchiWcGetChargData(Lcom/lgb/canmodule/CanDataInfo$GCWcChargData;)V */
JNIEXPORT void JNICALL TrumpchiWcGetChargData(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xfd954: TrumpchiWcChargSet(IIIIII)V */
JNIEXPORT void JNICALL TrumpchiWcChargSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1,
                                          jint arg2, jint arg3, jint arg4, jint arg5);
/* 0xfd988: TrumpchiWcEnergySet(II)V */
JNIEXPORT void JNICALL TrumpchiWcEnergySet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xfd9a0: DfWcGetCarWarnData(Lcom/lgb/canmodule/CanDataInfo$DfWc_WarnData;)V */
JNIEXPORT void JNICALL DfWcGetCarWarnData(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xfda18: DfWcGetCarSetData(Lcom/lgb/canmodule/CanDataInfo$DfWc_SetData;)V */
JNIEXPORT void JNICALL DfWcGetCarSetData(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xfdb44: DfWcCarSet(IIII)V */
JNIEXPORT void JNICALL DfWcCarSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1, jint arg2,
                                  jint arg3);
/* 0xfdb6c: DfWcCarLangSet(II)V */
JNIEXPORT void JNICALL DfWcCarLangSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xfdb84: DfWcCarAvmKey(II)V */
JNIEXPORT void JNICALL DfWcCarAvmKey(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xfdb9c: DfWcCarQuery(III)V */
JNIEXPORT void JNICALL DfWcCarQuery(JNIEnv* env, jclass clazz, jint arg0, jint arg1, jint arg2);
/* 0xfdbc0: DfWcCarAirKey(II)V */
JNIEXPORT void JNICALL DfWcCarAirKey(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xfdbd8: BYDS6S7GetVolumnSetData(Lcom/lgb/canmodule/CanDataInfo$BYDS6S7VolumnSetData;)V */
JNIEXPORT void JNICALL BYDS6S7GetVolumnSetData(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xfdc3c: BYDS6S7GetCarWindowSetData(Lcom/lgb/canmodule/CanDataInfo$BYDS6S7CarWindowSetData;)V */
JNIEXPORT void JNICALL BYDS6S7GetCarWindowSetData(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xfddac: BYDS6S7GetPM25SetData(Lcom/lgb/canmodule/CanDataInfo$BYDS6S7PM25SetData;)V */
JNIEXPORT void JNICALL BYDS6S7GetPM25SetData(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xfdcd8: BYDS6S7GetEQSetData(Lcom/lgb/canmodule/CanDataInfo$BYDS6S7EQSetData;)V */
JNIEXPORT void JNICALL BYDS6S7GetEQSetData(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xfdeec: BYDS6S7PmSet(I)V */
JNIEXPORT void JNICALL BYDS6S7PmSet(JNIEnv* env, jclass clazz, jint arg0);
/* 0xfdf04: BYDS6S7SendAirKey(II)V */
JNIEXPORT void JNICALL BYDS6S7SendAirKey(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xfdf40: BYDS6S7CarWinSet(I)V */
JNIEXPORT void JNICALL BYDS6S7CarWinSet(JNIEnv* env, jclass clazz, jint arg0);
/* 0xfdf1c: BYDS6S7EQSet(III)V */
JNIEXPORT void JNICALL BYDS6S7EQSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1, jint arg2);
/* 0xfdf58: SGMWWcGetWarnData(Lcom/lgb/canmodule/CanDataInfo$SGMW_Wc_WarnData;)V */
JNIEXPORT void JNICALL SGMWWcGetWarnData(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xfdfd4: SGMWWcQuery(III)V */
JNIEXPORT void JNICALL SGMWWcQuery(JNIEnv* env, jclass clazz, jint arg0, jint arg1, jint arg2);
/* 0xfdff8: JLGetCarBms5(Lcom/lgb/canmodule/CanDataInfo$JL_BAT_BMS5;)V */
JNIEXPORT void JNICALL JLGetCarBms5(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xfe150: JLGetCarBms6(Lcom/lgb/canmodule/CanDataInfo$JL_BAT_BMS6;)V */
JNIEXPORT void JNICALL JLGetCarBms6(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xfe1d4: ZhWcGetCarSet(Lcom/lgb/canmodule/CanDataInfo$ZhWcSetData;I)V */
JNIEXPORT void JNICALL ZhWcGetCarSet(JNIEnv* env, jclass clazz, jobject arg0, jint arg1);
/* 0xfe2a8: ZhWcCarSet(II)V */
JNIEXPORT void JNICALL ZhWcCarSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xfe2c0: ZhWcCarLangSet(II)V */
JNIEXPORT void JNICALL ZhWcCarLangSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xfe2d8: ZhWcQuery(III)V */
JNIEXPORT void JNICALL ZhWcQuery(JNIEnv* env, jclass clazz, jint arg0, jint arg1, jint arg2);
/* 0xfe2fc: ToyotaRzcGetXdpData(Lcom/lgb/canmodule/CanDataInfo$ToyotaRzc_Xdp;)V */
JNIEXPORT void JNICALL ToyotaRzcGetXdpData(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xfe3bc: ToyotaRzcGetSetData3(Lcom/lgb/canmodule/CanDataInfo$ToyotaRzc_Set3;)V */
JNIEXPORT void JNICALL ToyotaRzcGetSetData3(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xfe4e8: ToyotaRzcGetDiscInfo(Lcom/lgb/canmodule/CanDataInfo$ToyotaRzc_DiscInfo;)V */
JNIEXPORT void JNICALL ToyotaRzcGetDiscInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xfe594: ToyotaRzcGetMediaInfo(Lcom/lgb/canmodule/CanDataInfo$ToyotaRzc_MediaInfo;)V */
JNIEXPORT void JNICALL ToyotaRzcGetMediaInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xfea60: ToyotaRzcCdCtl(II)V */
JNIEXPORT void JNICALL ToyotaRzcCdCtl(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xfea78: NissanRiChWcGetCarData(Lcom/lgb/canmodule/CanDataInfo$NissanRich6Wc_CarData;)V */
JNIEXPORT void JNICALL NissanRiChWcGetCarData(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xfeb00: NissanRiChWcGetTpmsData(Lcom/lgb/canmodule/CanDataInfo$NissanRich6Wc_TpmsData;)V */
JNIEXPORT void JNICALL NissanRiChWcGetTpmsData(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xfeb80: NissanRiChWcGetSetData(Lcom/lgb/canmodule/CanDataInfo$NissanRich6Wc_SetData;)V */
JNIEXPORT void JNICALL NissanRiChWcGetSetData(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xfec1c: NissanRiChWcCarSet(IIII)V */
JNIEXPORT void JNICALL NissanRiChWcCarSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1,
                                          jint arg2, jint arg3);
/* 0xfec44: NissanRiChWcQuery(III)V */
JNIEXPORT void JNICALL NissanRiChWcQuery(JNIEnv* env, jclass clazz, jint arg0, jint arg1,
                                         jint arg2);
/* 0xfec68: SeDx7RzcGetTpmsData(Lcom/lgb/canmodule/CanDataInfo$SeDx7Rzc_TpmsData;)V */
JNIEXPORT void JNICALL SeDx7RzcGetTpmsData(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xfecd0: SeDx7RzcGetSetData(Lcom/lgb/canmodule/CanDataInfo$SeDx7Rzc_SetData;)V */
JNIEXPORT void JNICALL SeDx7RzcGetSetData(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xfed58: SeDx7RzcGetSetData2(Lcom/lgb/canmodule/CanDataInfo$SeDx7Rzc_SetData2;)V */
JNIEXPORT void JNICALL SeDx7RzcGetSetData2(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xfee18: SeDx7RzcCarSetData(III)V */
JNIEXPORT void JNICALL SeDx7RzcCarSetData(JNIEnv* env, jclass clazz, jint arg0, jint arg1,
                                          jint arg2);
/* 0xfee3c: SeDx7RzcCarSetData2(II)V */
JNIEXPORT void JNICALL SeDx7RzcCarSetData2(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xfee54: SeDx7RzcCarQuery(II)V */
JNIEXPORT void JNICALL SeDx7RzcCarQuery(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xfee6c: GmCaptivaOdGetPcInfo(Lcom/lgb/canmodule/CanDataInfo$GmCaptivaOd_PcInfo;)V */
JNIEXPORT void JNICALL GmCaptivaOdGetPcInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xfef1c: GmCaptivaOdQuery(II)V */
JNIEXPORT void JNICALL GmCaptivaOdQuery(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xfef34: SitechDevCwGetTpmsData(Lcom/lgb/canmodule/CanDataInfo$SitechDev_Tpms;I)V */
JNIEXPORT void JNICALL SitechDevCwGetTpmsData(JNIEnv* env, jclass clazz, jobject arg0, jint arg1);
/* 0xfefd4: SitechDevCwGetDtBatData(Lcom/lgb/canmodule/CanDataInfo$SitechDev_Dt;)V */
JNIEXPORT void JNICALL SitechDevCwGetDtBatData(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xff070: SitechDevCwGetDisData(Lcom/lgb/canmodule/CanDataInfo$SitechDev_Dis;)V */
JNIEXPORT void JNICALL SitechDevCwGetDisData(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xff0f8: SitechDevCwGetBatteryData(Lcom/lgb/canmodule/CanDataInfo$SitechDev_Battery;)V */
JNIEXPORT void JNICALL SitechDevCwGetBatteryData(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xff1cc: SitechDevCwGetBmsWarn(Lcom/lgb/canmodule/CanDataInfo$SitechDev_BmsWarn;)V */
JNIEXPORT void JNICALL SitechDevCwGetBmsWarn(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xff4b8: SitechDevCwGetCarInfo1(Lcom/lgb/canmodule/CanDataInfo$SitechDev_CarInfo1;)V */
JNIEXPORT void JNICALL SitechDevCwGetCarInfo1(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xff53c: SitechDevCwGetCarInfo2(Lcom/lgb/canmodule/CanDataInfo$SitechDev_CarInfo2;)V */
JNIEXPORT void JNICALL SitechDevCwGetCarInfo2(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xff5f4: SitechDevCwGetCarInfo3(Lcom/lgb/canmodule/CanDataInfo$SitechDev_CarInfo3;)V */
JNIEXPORT void JNICALL SitechDevCwGetCarInfo3(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xff668: SitechDevCwGetIapUpdateInfo(Lcom/lgb/canmodule/CanDataInfo$SitechDev_UpdateInfo;)V */
JNIEXPORT void JNICALL SitechDevCwGetIapUpdateInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xff6cc: SitechDevCwGetCarInfo4(Lcom/lgb/canmodule/CanDataInfo$SitechDev_CarInfo4;)V */
JNIEXPORT void JNICALL SitechDevCwGetCarInfo4(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xff730: SitechDevCwAcKey(II)V */
JNIEXPORT void JNICALL SitechDevCwAcKey(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xff748: B50RzcAcKey(II)V */
JNIEXPORT void JNICALL B50RzcAcKey(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xff760: BydM6DjGetCarSetData(Lcom/lgb/canmodule/CanDataInfo$BydM6Dj_SetData;)V */
JNIEXPORT void JNICALL BydM6DjGetCarSetData(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xff7d8: BydM6DjCarSet(II)V */
JNIEXPORT void JNICALL BydM6DjCarSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xff7f0: BydM6DjDataQuery(I)V */
JNIEXPORT void JNICALL BydM6DjDataQuery(JNIEnv* env, jclass clazz, jint arg0);
/* 0xff808: ChryslerTxbCarAmpSet(II)V */
JNIEXPORT void JNICALL ChryslerTxbCarAmpSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xff820: FordEdgeXfyQueryData(II)V */
JNIEXPORT void JNICALL FordEdgeXfyQueryData(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xff838: FordEdgeXfyAcKey(I)V */
JNIEXPORT void JNICALL FordEdgeXfyAcKey(JNIEnv* env, jclass clazz, jint arg0);
/* 0xff850: RenaultKoleosXfyQueryData(II)V */
JNIEXPORT void JNICALL RenaultKoleosXfyQueryData(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xff868: RenaultKoleosXfyAcKey(I)V */
JNIEXPORT void JNICALL RenaultKoleosXfyAcKey(JNIEnv* env, jclass clazz, jint arg0);
/* 0xff880: LuxgenWcGetCarSetData(Lcom/lgb/canmodule/CanDataInfo$LuxgenWc_SetData;)V */
JNIEXPORT void JNICALL LuxgenWcGetCarSetData(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xff8e4: LuxgenWcGetCameraData(Lcom/lgb/canmodule/CanDataInfo$LuxgenWc_Camera;)V */
JNIEXPORT void JNICALL LuxgenWcGetCameraData(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xff95c: LuxgenWcGetMainTainData(Lcom/lgb/canmodule/CanDataInfo$LuxgenWc_MainTain;)V */
JNIEXPORT void JNICALL LuxgenWcGetMainTainData(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xff9e4: LuxgenWcCarSet(II)V */
JNIEXPORT void JNICALL LuxgenWcCarSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xff9fc: FordMondeoXfyQueryData(I)V */
JNIEXPORT void JNICALL FordMondeoXfyQueryData(JNIEnv* env, jclass clazz, jint arg0);
/* 0xffa14: FordMondeoXfyAcKey(I)V */
JNIEXPORT void JNICALL FordMondeoXfyAcKey(JNIEnv* env, jclass clazz, jint arg0);
/* 0xffa2c: NissanXfyQueryData(II)V */
JNIEXPORT void JNICALL NissanXfyQueryData(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0xffa44: NissanXfyAcKey(I)V */
JNIEXPORT void JNICALL NissanXfyAcKey(JNIEnv* env, jclass clazz, jint arg0);
/* 0xffa5c: NissanXfyAvmCmd()V */
JNIEXPORT void JNICALL NissanXfyAvmCmd(JNIEnv* env, jclass clazz);
/* 0xffa70: DffgRzcGetAvmData(Lcom/lgb/canmodule/CanDataInfo$Dffg_RzcAvm;)V */
JNIEXPORT void JNICALL DffgRzcGetAvmData(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xffad4: DffgRzcAvmCmd(I)V */
JNIEXPORT void JNICALL DffgRzcAvmCmd(JNIEnv* env, jclass clazz, jint arg0);
/* 0xffaec: DffgRzcAcCmd(IIIIIII)V */
JNIEXPORT void JNICALL DffgRzcAcCmd(JNIEnv* env, jclass clazz, jint arg0, jint arg1, jint arg2,
                                    jint arg3, jint arg4, jint arg5, jint arg6);
/* 0xffb2c: PsaRzcGetAvmData(Lcom/lgb/canmodule/CanDataInfo$PsaRzcAvm;)V */
JNIEXPORT void JNICALL PsaRzcGetAvmData(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xffbac: PsaRzcGetLangData(Lcom/lgb/canmodule/CanDataInfo$PsaRzcLang;)V */
JNIEXPORT void JNICALL PsaRzcGetLangData(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xffc18: PsaRzcGetCarSet2(Lcom/lgb/canmodule/CanDataInfo$PsaRzcSet2;)V */
JNIEXPORT void JNICALL PsaRzcGetCarSet2(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xffd04: PsaRzcGetCarMsjInfo(Lcom/lgb/canmodule/CanDataInfo$PsaRzcMsjInfo;)V */
JNIEXPORT void JNICALL PsaRzcGetCarMsjInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xffdf0: PsaRzcAvmCmd(I)V */
JNIEXPORT void JNICALL PsaRzcAvmCmd(JNIEnv* env, jclass clazz, jint arg0);
/* 0xffe08: PsaRzcAmpCmd(IIIIIIII)V */
JNIEXPORT void JNICALL PsaRzcAmpCmd(JNIEnv* env, jclass clazz, jint arg0, jint arg1, jint arg2,
                                    jint arg3, jint arg4, jint arg5, jint arg6, jint arg7);
/* 0xffe58: MgZsWcGetRvsData(Lcom/lgb/canmodule/CanDataInfo$MgZsWc_Rvs;)V */
JNIEXPORT void JNICALL MgZsWcGetRvsData(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xffebc: MgZsWcGetSetData(Lcom/lgb/canmodule/CanDataInfo$MgZsWc_Set;I)V */
JNIEXPORT void JNICALL MgZsWcGetSetData(JNIEnv* env, jclass clazz, jobject arg0, jint arg1);
/* 0xfffd0: MgZsWcGetAvmData(Lcom/lgb/canmodule/CanDataInfo$MgZsWc_Avm;)V */
JNIEXPORT void JNICALL MgZsWcGetAvmData(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x100034: MgZsWcCarSet(II)V */
JNIEXPORT void JNICALL MgZsWcCarSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0x10004c: MgZsWcQueryData(III)V */
JNIEXPORT void JNICALL MgZsWcQueryData(JNIEnv* env, jclass clazz, jint arg0, jint arg1, jint arg2);
/* 0x100070: MgZsWcCarAvmSet(II)V */
JNIEXPORT void JNICALL MgZsWcCarAvmSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0x100088: CheryRzcJtX70DvrCmd(IIIII)V */
JNIEXPORT void JNICALL CheryRzcJtX70DvrCmd(JNIEnv* env, jclass clazz, jint arg0, jint arg1,
                                           jint arg2, jint arg3, jint arg4);
/* 0x1000b8: ChanAWcCos1GetCameraSta(Lcom/lgb/canmodule/CanDataInfo$Cos1WcCameraSta;)V */
JNIEXPORT void JNICALL ChanAWcCos1GetCameraSta(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x10011c: ChanAWcCos1GetTpmsData(Lcom/lgb/canmodule/CanDataInfo$Cos1WcTpms;)V */
JNIEXPORT void JNICALL ChanAWcCos1GetTpmsData(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x10019c: ChanAWcCos1GetCarSet(Lcom/lgb/canmodule/CanDataInfo$Cos1WcCarSet;I)V */
JNIEXPORT void JNICALL ChanAWcCos1GetCarSet(JNIEnv* env, jclass clazz, jobject arg0, jint arg1);
/* 0x100354: ChanAWcCos1GetCarSet2(Lcom/lgb/canmodule/CanDataInfo$Cos1WcCarSet2;I)V */
JNIEXPORT void JNICALL ChanAWcCos1GetCarSet2(JNIEnv* env, jclass clazz, jobject arg0, jint arg1);
/* 0x100428: ChanAWcCos1GetRecordSet(Lcom/lgb/canmodule/CanDataInfo$Cos1WcRecordSet;)V */
JNIEXPORT void JNICALL ChanAWcCos1GetRecordSet(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x1004ac: ChanAWcCos1Query(III)V */
JNIEXPORT void JNICALL ChanAWcCos1Query(JNIEnv* env, jclass clazz, jint arg0, jint arg1, jint arg2);
/* 0x1004d0: ChanAWcCos1CarSet(II)V */
JNIEXPORT void JNICALL ChanAWcCos1CarSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0x1004e8: ChanAWcCos1CarCameraSet(II)V */
JNIEXPORT void JNICALL ChanAWcCos1CarCameraSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0x100500: ChanAWcCos1AcSet(II)V */
JNIEXPORT void JNICALL ChanAWcCos1AcSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0x100518: ChanAWcCos1RecordSet(II)V */
JNIEXPORT void JNICALL ChanAWcCos1RecordSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0x100530: GolfGetDrivingDataSinSatrt(Lcom/lgb/canmodule/CanDataInfo$GolfRange;Lcom/lgb/canmodule/CanDataInfo$GolfRange;Lcom/lgb/canmodule/CanDataInfo$GolfDrivingComm;)V */
JNIEXPORT void JNICALL GolfGetDrivingDataSinSatrt(JNIEnv* env, jclass clazz, jobject arg0,
                                                  jobject arg1, jobject arg2);
/* 0x1006a4: GolfGetDrivingDataSinRefu(Lcom/lgb/canmodule/CanDataInfo$GolfRange;Lcom/lgb/canmodule/CanDataInfo$GolfRange;Lcom/lgb/canmodule/CanDataInfo$GolfDrivingComm;)V */
JNIEXPORT void JNICALL GolfGetDrivingDataSinRefu(JNIEnv* env, jclass clazz, jobject arg0,
                                                 jobject arg1, jobject arg2);
/* 0x100828: GolfGetDrivingDataLongTerm(Lcom/lgb/canmodule/CanDataInfo$GolfRange;Lcom/lgb/canmodule/CanDataInfo$GolfRange;Lcom/lgb/canmodule/CanDataInfo$GolfDrivingComm;)V */
JNIEXPORT void JNICALL GolfGetDrivingDataLongTerm(JNIEnv* env, jclass clazz, jobject arg0,
                                                  jobject arg1, jobject arg2);
/* 0x10099c: GolfGetDrivingMode3Selection(Lcom/lgb/canmodule/CanDataInfo$GolfWcDrivingMode3Selection;I)V */
JNIEXPORT void JNICALL GolfGetDrivingMode3Selection(JNIEnv* env, jclass clazz, jobject arg0,
                                                    jint arg1);
/* 0x100a50: GolfGetMixView(Lcom/lgb/canmodule/CanDataInfo$GolfWcMixView;)V */
JNIEXPORT void JNICALL GolfGetMixView(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x100b08: GolfGetMixDrivingSet(Lcom/lgb/canmodule/CanDataInfo$GolfWcMixDrivingSet;I)V */
JNIEXPORT void JNICALL GolfGetMixDrivingSet(JNIEnv* env, jclass clazz, jobject arg0, jint arg1);
/* 0x100bb0: GolfWcGetGetFwdLightInfo(Lcom/lgb/canmodule/CanDataInfo$GolfWcFwdLight;)V */
JNIEXPORT void JNICALL GolfWcGetGetFwdLightInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x100cfc: GolfMixDrivingSetCmd(II)V */
JNIEXPORT void JNICALL GolfMixDrivingSetCmd(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0x100d14: MzdCx4BnrRpmInit(I)V */
JNIEXPORT void JNICALL MzdCx4BnrRpmInit(JNIEnv* env, jclass clazz, jint arg0);
/* 0x100d2c: MzdCx4BnrSpeedInit(I)V */
JNIEXPORT void JNICALL MzdCx4BnrSpeedInit(JNIEnv* env, jclass clazz, jint arg0);
/* 0x100d44: CanGetIapData(Lcom/lgb/canmodule/CanDataInfo$IapUpdateData;)V */
JNIEXPORT void JNICALL CanGetIapData(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x10a398: CanGetTouchData(Lcom/lgb/canmodule/CanDataInfo$CanTouchData;)V */
JNIEXPORT void JNICALL CanGetTouchData(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x100e08: VolvoLzCx60GetCarVin(Lcom/lgb/canmodule/CanDataInfo$VolvoXc60_Vin;)V */
JNIEXPORT void JNICALL VolvoLzCx60GetCarVin(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x100e70: VolvoLzCx60GetCarSet(Lcom/lgb/canmodule/CanDataInfo$VolvoXc60_CarSet;)V */
JNIEXPORT void JNICALL VolvoLzCx60GetCarSet(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x101054: VolvoLzCx60GetAmpSet(Lcom/lgb/canmodule/CanDataInfo$VolvoXc60_AmpSet;)V */
JNIEXPORT void JNICALL VolvoLzCx60GetAmpSet(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x101104: VolvoLzCx60Query(II)V */
JNIEXPORT void JNICALL VolvoLzCx60Query(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0x10111c: VolvoLzCx60Restor(I)V */
JNIEXPORT void JNICALL VolvoLzCx60Restor(JNIEnv* env, jclass clazz, jint arg0);
/* 0x101134: VolvoLzCx60CarSet(II)V */
JNIEXPORT void JNICALL VolvoLzCx60CarSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0x10114c: VolvoLzCx60AmpSet(II)V */
JNIEXPORT void JNICALL VolvoLzCx60AmpSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0x101164: DfJyWcGetCarLockInfo(Lcom/lgb/canmodule/CanDataInfo$DfJyX5_Wc_LockSet;)V */
JNIEXPORT void JNICALL DfJyWcGetCarLockInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x101200: DfJyWcGetCarLightInfo(Lcom/lgb/canmodule/CanDataInfo$DfJyX5_Wc_LightSet;)V */
JNIEXPORT void JNICALL DfJyWcGetCarLightInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x10129c: DfJyWcGetCarLightSet(II)V */
JNIEXPORT void JNICALL DfJyWcGetCarLightSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0x1012b4: DfJyWcGetCarLockSet(II)V */
JNIEXPORT void JNICALL DfJyWcGetCarLockSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0x1012cc: DfJyWcGetCarQuery(III)V */
JNIEXPORT void JNICALL DfJyWcGetCarQuery(JNIEnv* env, jclass clazz, jint arg0, jint arg1,
                                         jint arg2);
/* 0x1012f0: BlsuOdGetCameraSta(Lcom/lgb/canmodule/CanDataInfo$BlsuOdT5_CamSta;)V */
JNIEXPORT void JNICALL BlsuOdGetCameraSta(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x101354: BlsuOdAvmSet(I)V */
JNIEXPORT void JNICALL BlsuOdAvmSet(JNIEnv* env, jclass clazz, jint arg0);
/* 0x10136c: BlsuOdAvmSet2(I)V */
JNIEXPORT void JNICALL BlsuOdAvmSet2(JNIEnv* env, jclass clazz, jint arg0);
/* 0x101384: BlsuOdQuery(I)V */
JNIEXPORT void JNICALL BlsuOdQuery(JNIEnv* env, jclass clazz, jint arg0);
/* 0x10139c: BlsuOdAvmTouchCmd(II)V */
JNIEXPORT void JNICALL BlsuOdAvmTouchCmd(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0x1013b4: MzdRzcGetCarSetData(Lcom/lgb/canmodule/CanDataInfo$Mzd_Rzc_SetData;)V */
JNIEXPORT void JNICALL MzdRzcGetCarSetData(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x1015ec: MzdRzcGetCarJsxsData(Lcom/lgb/canmodule/CanDataInfo$Mzd_Rzc_Jsxs;)V */
JNIEXPORT void JNICALL MzdRzcGetCarJsxsData(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x1016b4: MzdRzcGetCarIStopData(Lcom/lgb/canmodule/CanDataInfo$Mzd_Rzc_IStop;)V */
JNIEXPORT void JNICALL MzdRzcGetCarIStopData(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x1017cc: MzdRzcGetCarAmpData(Lcom/lgb/canmodule/CanDataInfo$Mzd_Rzc_Amp;)V */
JNIEXPORT void JNICALL MzdRzcGetCarAmpData(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x1018a4: MzdRzcGetCarAudioInfo(Lcom/lgb/canmodule/CanDataInfo$Mzd_Rzc_AudioInfo;)V */
JNIEXPORT void JNICALL MzdRzcGetCarAudioInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x10194c: MzdRzcGetCarRadioInfo(Lcom/lgb/canmodule/CanDataInfo$Mzd_Rzc_RadioInfo;)V */
JNIEXPORT void JNICALL MzdRzcGetCarRadioInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x1019d8: MzdRzcGetCarRadioList(Lcom/lgb/canmodule/CanDataInfo$Mzd_Rzc_RadioList;)V */
JNIEXPORT void JNICALL MzdRzcGetCarRadioList(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x101a7c: MzdRzcGetCarSafeSet(Lcom/lgb/canmodule/CanDataInfo$Mzd_Rzc_SafeSet;)V */
JNIEXPORT void JNICALL MzdRzcGetCarSafeSet(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x101d48: MzdRzcGetCarTpmsTimeSet(Lcom/lgb/canmodule/CanDataInfo$Mzd_Rzc_TpmsTime;)V */
JNIEXPORT void JNICALL MzdRzcGetCarTpmsTimeSet(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x101df0: MzdRzcGetCarServiceSet(Lcom/lgb/canmodule/CanDataInfo$Mzd_Rzc_ServiceInfo;)V */
JNIEXPORT void JNICALL MzdRzcGetCarServiceSet(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x101f64: MzdRzcGetTouchCmd(Lcom/lgb/canmodule/CanDataInfo$Mzd_Rzc_TouchCmd;)V */
JNIEXPORT void JNICALL MzdRzcGetTouchCmd(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x101e9c: MzdRzcGetCarServiceSet2(Lcom/lgb/canmodule/CanDataInfo$Mzd_Rzc_SericeInfo2;)V */
JNIEXPORT void JNICALL MzdRzcGetCarServiceSet2(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x101fd8: MzdRzcGetCarJsxsSet(II)V */
JNIEXPORT void JNICALL MzdRzcGetCarJsxsSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0x101ff0: MzdRzcCarAmpSet(II)V */
JNIEXPORT void JNICALL MzdRzcCarAmpSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0x102008: MzdRzcCarAudioSet(II)V */
JNIEXPORT void JNICALL MzdRzcCarAudioSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0x102020: MzdRzcCarRadioCmd(II)V */
JNIEXPORT void JNICALL MzdRzcCarRadioCmd(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0x102038: MzdRzcCarSafeSet(III)V */
JNIEXPORT void JNICALL MzdRzcCarSafeSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1, jint arg2);
/* 0x10205c: MzdRzcCarServiceSet(IIIIIII)V */
JNIEXPORT void JNICALL MzdRzcCarServiceSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1,
                                           jint arg2, jint arg3, jint arg4, jint arg5, jint arg6);
/* 0x10209c: MzdRzcCarServiceSet2(IIIIII)V */
JNIEXPORT void JNICALL MzdRzcCarServiceSet2(JNIEnv* env, jclass clazz, jint arg0, jint arg1,
                                            jint arg2, jint arg3, jint arg4, jint arg5);
/* 0x1020d0: MzdRzcCarAvmCmd(II)V */
JNIEXPORT void JNICALL MzdRzcCarAvmCmd(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0x1020e8: HyundaiWcGetAvmData(Lcom/lgb/canmodule/CanDataInfo$HyundaiWcAvmData;)V */
JNIEXPORT void JNICALL HyundaiWcGetAvmData(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x1021bc: HyundaiWcGetChairData(Lcom/lgb/canmodule/CanDataInfo$HyundaiWcChairData;)V */
JNIEXPORT void JNICALL HyundaiWcGetChairData(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x102234: HyundaiWcGetSetData(Lcom/lgb/canmodule/CanDataInfo$HyundaiWcSetData;)V */
JNIEXPORT void JNICALL HyundaiWcGetSetData(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x10232c: HyundaiWcAvmSet(II)V */
JNIEXPORT void JNICALL HyundaiWcAvmSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0x102344: HyundaiWcCarSet(IIII)V */
JNIEXPORT void JNICALL HyundaiWcCarSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1, jint arg2,
                                       jint arg3);
/* 0x10236c: HyundaiRzcGetRearCameraData(Lcom/lgb/canmodule/CanDataInfo$HyCarRearCamera;)V */
JNIEXPORT void JNICALL HyundaiRzcGetRearCameraData(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x1023e4: HyundaiRzcGetChairData(Lcom/lgb/canmodule/CanDataInfo$HyCarChairInfo;)V */
JNIEXPORT void JNICALL HyundaiRzcGetChairData(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x1024ec: HyundaiRzcGetAvmData(Lcom/lgb/canmodule/CanDataInfo$HyCarAvm;)V */
JNIEXPORT void JNICALL HyundaiRzcGetAvmData(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x102564: HyundaiRzcGetParkSet(Lcom/lgb/canmodule/CanDataInfo$HyCarParkSet;)V */
JNIEXPORT void JNICALL HyundaiRzcGetParkSet(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x102600: HyundaiRzcGetXnySet(Lcom/lgb/canmodule/CanDataInfo$HyRzcXnySet;)V */
JNIEXPORT void JNICALL HyundaiRzcGetXnySet(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x1027f4: HyundaiRzcGetXnySet2(Lcom/lgb/canmodule/CanDataInfo$HyRzcXnySet2;)V */
JNIEXPORT void JNICALL HyundaiRzcGetXnySet2(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x1028b4: HyundaiRzcGetXnySet3(Lcom/lgb/canmodule/CanDataInfo$HyRzcXnySet3;)V */
JNIEXPORT void JNICALL HyundaiRzcGetXnySet3(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x102998: HyundaiRzcGetXnySet4(Lcom/lgb/canmodule/CanDataInfo$HyRzcXnySet4;)V */
JNIEXPORT void JNICALL HyundaiRzcGetXnySet4(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x102a84: HyundaiRzcGetXnySet5(Lcom/lgb/canmodule/CanDataInfo$HyRzcXnySet5;)V */
JNIEXPORT void JNICALL HyundaiRzcGetXnySet5(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x102bac: HyundaiRzcAvmSet(I)V */
JNIEXPORT void JNICALL HyundaiRzcAvmSet(JNIEnv* env, jclass clazz, jint arg0);
/* 0x102bc4: HyundaiRzcParkSet(II)V */
JNIEXPORT void JNICALL HyundaiRzcParkSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0x102bdc: HyundaiRzcQuery(II)V */
JNIEXPORT void JNICALL HyundaiRzcQuery(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0x102bf4: HyundaiRzcXnySet(IIII)V */
JNIEXPORT void JNICALL HyundaiRzcXnySet(JNIEnv* env, jclass clazz, jint arg0, jint arg1, jint arg2,
                                        jint arg3);
/* 0x102c1c: HondaAccord8XbsGetAudioInfo(Lcom/lgb/canmodule/CanDataInfo$Accord8_AudioInfo;)V */
JNIEXPORT void JNICALL HondaAccord8XbsGetAudioInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x102c90: HondaAccord8XbsKeyCtl(II)V */
JNIEXPORT void JNICALL HondaAccord8XbsKeyCtl(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0x102ca8: HondaAccord8XbsAudioCtl(I)V */
JNIEXPORT void JNICALL HondaAccord8XbsAudioCtl(JNIEnv* env, jclass clazz, jint arg0);
/* 0x102cc0: HondaAccord8XbsHostSta(I)V */
JNIEXPORT void JNICALL HondaAccord8XbsHostSta(JNIEnv* env, jclass clazz, jint arg0);
/* 0x102cd8: HondaAccord8XbsQuery(I)V */
JNIEXPORT void JNICALL HondaAccord8XbsQuery(JNIEnv* env, jclass clazz, jint arg0);
/* 0x102cf0: FordOldFiestaWcGetWarnData(Lcom/lgb/canmodule/CanDataInfo$FiestaWc_WarnData;)V */
JNIEXPORT void JNICALL FordOldFiestaWcGetWarnData(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x102d58: FordOldFiestaWcCarSet(IIII)V */
JNIEXPORT void JNICALL FordOldFiestaWcCarSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1,
                                             jint arg2, jint arg3);
/* 0x102d80: GeelyRzcGetLangSet(Lcom/lgb/canmodule/CanDataInfo$Geely_LangSet;)V */
JNIEXPORT void JNICALL GeelyRzcGetLangSet(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x102de4: GeelyRzcGetSet(Lcom/lgb/canmodule/CanDataInfo$Geely_Set;)V */
JNIEXPORT void JNICALL GeelyRzcGetSet(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x102f48: DffgRzcGetSetData(Lcom/lgb/canmodule/CanDataInfo$Dffg_RzcSet;)V */
JNIEXPORT void JNICALL DffgRzcGetSetData(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x10302c: DffgRzcGetCarInfo(Lcom/lgb/canmodule/CanDataInfo$Dffg_RzcCarInfo;)V */
JNIEXPORT void JNICALL DffgRzcGetCarInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x1031bc: DffgRzcCarSet(II)V */
JNIEXPORT void JNICALL DffgRzcCarSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0x1031d4: DffgRzcCarQuery(I)V */
JNIEXPORT void JNICALL DffgRzcCarQuery(JNIEnv* env, jclass clazz, jint arg0);
/* 0x1031ec: RZChrOthGetPerformanceControlData(Lcom/lgb/canmodule/CanDataInfo$ChrOthXnkzInfo;)V */
JNIEXPORT void JNICALL RZChrOthGetPerformanceControlData(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x1032fc: RZChrOthGetMixInfo(Lcom/lgb/canmodule/CanDataInfo$ChrOthRzMixInfo;)V */
JNIEXPORT void JNICALL RZChrOthGetMixInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x1034d8: RZChrOthGetAvmInfo(Lcom/lgb/canmodule/CanDataInfo$ChrOthRzcAvmStatus;)V */
JNIEXPORT void JNICALL RZChrOthGetAvmInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x103554: RZChrOthMixSet(IIIIII)V */
JNIEXPORT void JNICALL RZChrOthMixSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1, jint arg2,
                                      jint arg3, jint arg4, jint arg5);
/* 0x103588: FiatAllWcGetPage(Lcom/lgb/canmodule/CanDataInfo$FiatAllWcPageInfo;Lcom/lgb/canmodule/CanDataInfo$FiatAllWcPageInfo;Lcom/lgb/canmodule/CanDataInfo$FiatAllWcPageInfo;)V */
JNIEXPORT void JNICALL FiatAllWcGetPage(JNIEnv* env, jclass clazz, jobject arg0, jobject arg1,
                                        jobject arg2);
/* 0x1036d0: FiatAllWcGetUnit(Lcom/lgb/canmodule/CanDataInfo$FiatAllWcUnit;I)V */
JNIEXPORT void JNICALL FiatAllWcGetUnit(JNIEnv* env, jclass clazz, jobject arg0, jint arg1);
/* 0x103780: FiatAllWcGetLang(Lcom/lgb/canmodule/CanDataInfo$FiatAllWcLang;)V */
JNIEXPORT void JNICALL FiatAllWcGetLang(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x1037e4: FiatAllWcGetSetData(Lcom/lgb/canmodule/CanDataInfo$FiatAllWcSet;I)V */
JNIEXPORT void JNICALL FiatAllWcGetSetData(JNIEnv* env, jclass clazz, jobject arg0, jint arg1);
/* 0x1039cc: FiatAllWcUnitSet(II)V */
JNIEXPORT void JNICALL FiatAllWcUnitSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0x1039e4: FiatAllWcLangSet(I)V */
JNIEXPORT void JNICALL FiatAllWcLangSet(JNIEnv* env, jclass clazz, jint arg0);
/* 0x1039fc: FiatAllWcCarSet(II)V */
JNIEXPORT void JNICALL FiatAllWcCarSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0x103a14: FiatAllWcCarPcSet(IIII)V */
JNIEXPORT void JNICALL FiatAllWcCarPcSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1, jint arg2,
                                         jint arg3);
/* 0x103a3c: FiatAllWcGetSet2Data(Lcom/lgb/canmodule/CanDataInfo$FiatAllWcSet2;I)V */
JNIEXPORT void JNICALL FiatAllWcGetSet2Data(JNIEnv* env, jclass clazz, jobject arg0, jint arg1);
/* 0x103c14: FiatAllWcGetTpmsInfo(Lcom/lgb/canmodule/CanDataInfo$FiatAllWcTpmsInfo;)V */
JNIEXPORT void JNICALL FiatAllWcGetTpmsInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x103c7c: FordRzcGetCarDriveData(Lcom/lgb/canmodule/CanDataInfo$FordRzcDriveData;)V */
JNIEXPORT void JNICALL FordRzcGetCarDriveData(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x103d60: FordRzcCarSet(III)V */
JNIEXPORT void JNICALL FordRzcCarSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1, jint arg2);
/* 0x103d84: MitSubishiRzcGetAmpData(Lcom/lgb/canmodule/CanDataInfo$MitSubishiRzcAmp;)V */
JNIEXPORT void JNICALL MitSubishiRzcGetAmpData(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x103ed4: MitSubishiRzcGetTouchData(Lcom/lgb/canmodule/CanDataInfo$MitSubishiRzcTouch;)V */
JNIEXPORT void JNICALL MitSubishiRzcGetTouchData(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x103f84: MitSubishiRzcGetFuleData(Lcom/lgb/canmodule/CanDataInfo$MitSubishiRzcFule;)V */
JNIEXPORT void JNICALL MitSubishiRzcGetFuleData(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x104034: MitSubishiRzcGetSetData(Lcom/lgb/canmodule/CanDataInfo$MitSubishiRzcSet;)V */
JNIEXPORT void JNICALL MitSubishiRzcGetSetData(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x1042cc: MitSubishiRzcAmpSet(II)V */
JNIEXPORT void JNICALL MitSubishiRzcAmpSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0x1042e4: MitSubishiRzcAvmCmd(I)V */
JNIEXPORT void JNICALL MitSubishiRzcAvmCmd(JNIEnv* env, jclass clazz, jint arg0);
/* 0x1042fc: MitSubishiRzcQuery(II)V */
JNIEXPORT void JNICALL MitSubishiRzcQuery(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0x104314: MitSubishiRzcCarSet(II)V */
JNIEXPORT void JNICALL MitSubishiRzcCarSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0x10432c: NissanWcGetAvmUI(Lcom/lgb/canmodule/CanDataInfo$NissanWcAvmUI;)V */
JNIEXPORT void JNICALL NissanWcGetAvmUI(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x1043e0: NissanWcGetDvrUI(Lcom/lgb/canmodule/CanDataInfo$NissanWcDvrUI;)V */
JNIEXPORT void JNICALL NissanWcGetDvrUI(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x104530: RenaultGetAvmData(Lcom/lgb/canmodule/CanDataInfo$RenaulXpAvm;)V */
JNIEXPORT void JNICALL RenaultGetAvmData(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x1045a8: RenaultGetLangData(Lcom/lgb/canmodule/CanDataInfo$RenaulXpLang;)V */
JNIEXPORT void JNICALL RenaultGetLangData(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x10460c: HondaDaRzcAvmTouchCmd(III)V */
JNIEXPORT void JNICALL HondaDaRzcAvmTouchCmd(JNIEnv* env, jclass clazz, jint arg0, jint arg1,
                                             jint arg2);
/* 0x10463c: HyundaiGetWarmInfo(Lcom/lgb/canmodule/CanDataInfo$HyundaiWarn;)V */
JNIEXPORT void JNICALL HyundaiGetWarmInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x1046a0: HyundaiEuropaCmd(II)V */
JNIEXPORT void JNICALL HyundaiEuropaCmd(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0x1046b8: SenovaRzcDvrCmd(II)V */
JNIEXPORT void JNICALL SenovaRzcDvrCmd(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0x1046d0: NissanRzcAuxCmd(I)V */
JNIEXPORT void JNICALL NissanRzcAuxCmd(JNIEnv* env, jclass clazz, jint arg0);
/* 0x1046e8: NissanRzcTouchCmd(III)V */
JNIEXPORT void JNICALL NissanRzcTouchCmd(JNIEnv* env, jclass clazz, jint arg0, jint arg1,
                                         jint arg2);
/* 0x10470c: ToyotaDjGetSourcrInfo(Lcom/lgb/canmodule/CanDataInfo$ToyotaDj_SourcrInfo;)V */
JNIEXPORT void JNICALL ToyotaDjGetSourcrInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x1048ac: ToyotaDjGetRadioListInfo(Lcom/lgb/canmodule/CanDataInfo$ToyotaDj_RadioListInfo;)V */
JNIEXPORT void JNICALL ToyotaDjGetRadioListInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x104998: ToyotaDjGetDiscInfo(Lcom/lgb/canmodule/CanDataInfo$ToyotaDj_DiscInfo;)V */
JNIEXPORT void JNICALL ToyotaDjGetDiscInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x104a14: ToyotaDjGetRearAir(Lcom/lgb/canmodule/CanDataInfo$ToyotaDj_RearAir;)V */
JNIEXPORT void JNICALL ToyotaDjGetRearAir(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x104acc: ToyotaDjGetAirAssit(Lcom/lgb/canmodule/CanDataInfo$ToyotaDj_AirAssit;)V */
JNIEXPORT void JNICALL ToyotaDjGetAirAssit(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x104b74: ToyotaDjGetRearSys(Lcom/lgb/canmodule/CanDataInfo$ToyotaDj_RearSys;)V */
JNIEXPORT void JNICALL ToyotaDjGetRearSys(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x104be8: ToyotaDjGetAMPInfo(Lcom/lgb/canmodule/CanDataInfo$ToyotaDj_AMPInfo;)V */
JNIEXPORT void JNICALL ToyotaDjGetAMPInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x104cd0: ToyotaDjAmpSet(II)V */
JNIEXPORT void JNICALL ToyotaDjAmpSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0x104ce8: ToyotaDjMediaCmd(II)V */
JNIEXPORT void JNICALL ToyotaDjMediaCmd(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0x104d10: ToyotaDjRearSysCmd(II)V */
JNIEXPORT void JNICALL ToyotaDjRearSysCmd(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0x104d28: ToyotaDjAudioSet(I)V */
JNIEXPORT void JNICALL ToyotaDjAudioSet(JNIEnv* env, jclass clazz, jint arg0);
/* 0x104d40: ToyotaDjQuery(II)V */
JNIEXPORT void JNICALL ToyotaDjQuery(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0x104d58: ToyotaDjAirKey(II)V */
JNIEXPORT void JNICALL ToyotaDjAirKey(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0x104d80: ToyotaDjMKeySet(II)V */
JNIEXPORT void JNICALL ToyotaDjMKeySet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0x104da8: ToyotaDjCarSet(II)V */
JNIEXPORT void JNICALL ToyotaDjCarSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0x104dc0: DffengsOdGetAvmData(Lcom/lgb/canmodule/CanDataInfo$FengshenAx7OdCarSet;)V */
JNIEXPORT void JNICALL DffengsOdGetAvmData(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x104e38: DffengsOdAvmSet(II)V */
JNIEXPORT void JNICALL DffengsOdAvmSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0x104e50: DffengsOdAvmKey(I)V */
JNIEXPORT void JNICALL DffengsOdAvmKey(JNIEnv* env, jclass clazz, jint arg0);
/* 0x104e68: GolfGetEleSet(Lcom/lgb/canmodule/CanDataInfo$GolfEleSet;)V */
JNIEXPORT void JNICALL GolfGetEleSet(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x104ef8: GolfGetElefRangeData(Lcom/lgb/canmodule/CanDataInfo$GolfRange;Lcom/lgb/canmodule/CanDataInfo$GolfRange;)V */
JNIEXPORT void JNICALL GolfGetElefRangeData(JNIEnv* env, jclass clazz, jobject arg0, jobject arg1);
/* 0x104ff0: GolfGetAveEleConData(Lcom/lgb/canmodule/CanDataInfo$GolfDrivingComm;Lcom/lgb/canmodule/CanDataInfo$GolfDrivingComm;Lcom/lgb/canmodule/CanDataInfo$GolfDrivingComm;)V */
JNIEXPORT void JNICALL GolfGetAveEleConData(JNIEnv* env, jclass clazz, jobject arg0, jobject arg1,
                                            jobject arg2);
/* 0x1051b8: GolfGetEleData(Lcom/lgb/canmodule/CanDataInfo$GolfEleData;)V */
JNIEXPORT void JNICALL GolfGetEleData(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x10529c: GolfGetMeterSet(Lcom/lgb/canmodule/CanDataInfo$GolfMeterSet;)V */
JNIEXPORT void JNICALL GolfGetMeterSet(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x105320: GolfGetOtherSet(Lcom/lgb/canmodule/CanDataInfo$GolfOtherSet;)V */
JNIEXPORT void JNICALL GolfGetOtherSet(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x105394: RenaultWcGetDrivePage0Data(Lcom/lgb/canmodule/CanDataInfo$RenaulWcDrivePage0;)V */
JNIEXPORT void JNICALL RenaultWcGetDrivePage0Data(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x10540c: RenaultWcGetDrivePage1Data(Lcom/lgb/canmodule/CanDataInfo$RenaulWcDrivePage1;)V */
JNIEXPORT void JNICALL RenaultWcGetDrivePage1Data(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x1054e0: RenaultWcGetAvmData(Lcom/lgb/canmodule/CanDataInfo$RenaulWcAvm;)V */
JNIEXPORT void JNICALL RenaultWcGetAvmData(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x105558: RenaultWcGetCarSetData(Lcom/lgb/canmodule/CanDataInfo$RenaulWcCarSetData;)V */
JNIEXPORT void JNICALL RenaultWcGetCarSetData(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x105950: RenaultWcPcSet(IIII)V */
JNIEXPORT void JNICALL RenaultWcPcSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1, jint arg2,
                                      jint arg3);
/* 0x10598c: RenaultWcCarSet(IIII)V */
JNIEXPORT void JNICALL RenaultWcCarSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1, jint arg2,
                                       jint arg3);
/* 0x1059b0: RenaultWcLangCmd(II)V */
JNIEXPORT void JNICALL RenaultWcLangCmd(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0x105974: RenaultWcAirCmd(II)V */
JNIEXPORT void JNICALL RenaultWcAirCmd(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0x1059c8: RenaultWcAvmCmd(II)V */
JNIEXPORT void JNICALL RenaultWcAvmCmd(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0x1059e0: RenaultWcGetCarAirPanel(Lcom/lgb/canmodule/CanDataInfo$RenaulWcAirPanel;)V */
JNIEXPORT void JNICALL RenaultWcGetCarAirPanel(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x105a40: RenaultWcGetCarSet2Data(Lcom/lgb/canmodule/CanDataInfo$RenaulWcCarSet2Data;)V */
JNIEXPORT void JNICALL RenaultWcGetCarSet2Data(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x105c58: RenaultWcAirPanelCmd(II)V */
JNIEXPORT void JNICALL RenaultWcAirPanelCmd(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0x105c70: SenovaRzcGetAvmData(Lcom/lgb/canmodule/CanDataInfo$SenovaRzc_AvmData;)V */
JNIEXPORT void JNICALL SenovaRzcGetAvmData(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x105cf8: SenovaRzcGetSetData(Lcom/lgb/canmodule/CanDataInfo$SenovaRzc_SetData;)V */
JNIEXPORT void JNICALL SenovaRzcGetSetData(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x105d70: SenovaRzcGetSetData2(Lcom/lgb/canmodule/CanDataInfo$SenovaRzc_SetData2;)V */
JNIEXPORT void JNICALL SenovaRzcGetSetData2(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x105f30: SenovaRzcAvmCmd(I)V */
JNIEXPORT void JNICALL SenovaRzcAvmCmd(JNIEnv* env, jclass clazz, jint arg0);
/* 0x105f48: SenovaRzcAvmMdCmd(II)V */
JNIEXPORT void JNICALL SenovaRzcAvmMdCmd(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0x105f60: BydRswGetCarSetData(Lcom/lgb/canmodule/CanDataInfo$BydRsw_CarSet;)V */
JNIEXPORT void JNICALL BydRswGetCarSetData(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x106034: BydRswGetPm25Data(Lcom/lgb/canmodule/CanDataInfo$BydRsw_Pm25;)V */
JNIEXPORT void JNICALL BydRswGetPm25Data(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x106174: BydRswQuery(IIII)V */
JNIEXPORT void JNICALL BydRswQuery(JNIEnv* env, jclass clazz, jint arg0, jint arg1, jint arg2,
                                   jint arg3);
/* 0x10619c: BydRswAirKey(II)V */
JNIEXPORT void JNICALL BydRswAirKey(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0x1061b4: BydRswCarSet(II)V */
JNIEXPORT void JNICALL BydRswCarSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0x1061cc: BydRswPm25Set(II)V */
JNIEXPORT void JNICALL BydRswPm25Set(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0x1061e4: ChanAOdGetMaintenData(Lcom/lgb/canmodule/CanDataInfo$ChanAOd_MaintenData;)V */
JNIEXPORT void JNICALL ChanAOdGetMaintenData(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x106248: ChanAOdGetCarSetData(Lcom/lgb/canmodule/CanDataInfo$ChanAOd_SetData;)V */
JNIEXPORT void JNICALL ChanAOdGetCarSetData(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x10632c: ChanAOdCarSet(II)V */
JNIEXPORT void JNICALL ChanAOdCarSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0x106344: ChanAOdCarTrackSet(I)V */
JNIEXPORT void JNICALL ChanAOdCarTrackSet(JNIEnv* env, jclass clazz, jint arg0);
/* 0x10635c: ChanAOdCarQuery(II)V */
JNIEXPORT void JNICALL ChanAOdCarQuery(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0x106374: BaicEc180RzcGetSetData(Lcom/lgb/canmodule/CanDataInfo$BaicEc_SetData;)V */
JNIEXPORT void JNICALL BaicEc180RzcGetSetData(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x1063fc: BaicEc180RzcCarSet(I)V */
JNIEXPORT void JNICALL BaicEc180RzcCarSet(JNIEnv* env, jclass clazz, jint arg0);
/* 0x106414: BaicEc180RzcAirKey(IIIII)V */
JNIEXPORT void JNICALL BaicEc180RzcAirKey(JNIEnv* env, jclass clazz, jint arg0, jint arg1,
                                          jint arg2, jint arg3, jint arg4);
/* 0x106444: BaicEc180RzcGetSetData2(Lcom/lgb/canmodule/CanDataInfo$BaicEc_SetData2;)V */
JNIEXPORT void JNICALL BaicEc180RzcGetSetData2(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x1065a8: BaicEc180RzcTouchCmd(III)V */
JNIEXPORT void JNICALL BaicEc180RzcTouchCmd(JNIEnv* env, jclass clazz, jint arg0, jint arg1,
                                            jint arg2);
/* 0x1065cc: BaicEc180RzcSpeechCmd(II)V */
JNIEXPORT void JNICALL BaicEc180RzcSpeechCmd(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0x1065e4: BaicEc180RzcCarSet2(III)V */
JNIEXPORT void JNICALL BaicEc180RzcCarSet2(JNIEnv* env, jclass clazz, jint arg0, jint arg1,
                                           jint arg2);
/* 0x106608: FordRzcGetChairMsjData(Lcom/lgb/canmodule/CanDataInfo$FordRzcChairMsj;)V */
JNIEXPORT void JNICALL FordRzcGetChairMsjData(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x1066e4: FordRzcGetHostInfo(Lcom/lgb/canmodule/CanDataInfo$FordRzcHostInfo;)V */
JNIEXPORT void JNICALL FordRzcGetHostInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x1067e0: FordRzcGetCdTime(Lcom/lgb/canmodule/CanDataInfo$FordRzcHostCdTime;)V */
JNIEXPORT void JNICALL FordRzcGetCdTime(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x106898: FordRzcGetCdInfo(Lcom/lgb/canmodule/CanDataInfo$FordRzcHostCdInfo;)V */
JNIEXPORT void JNICALL FordRzcGetCdInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x10692c: FordRzcGetRadioListInfo(Lcom/lgb/canmodule/CanDataInfo$FordRzcHostListText;I)V */
JNIEXPORT void JNICALL FordRzcGetRadioListInfo(JNIEnv* env, jclass clazz, jobject arg0, jint arg1);
/* 0x1069bc: FordRzcGetCdId3Info(Lcom/lgb/canmodule/CanDataInfo$FordRzcHostListText;I)V */
JNIEXPORT void JNICALL FordRzcGetCdId3Info(JNIEnv* env, jclass clazz, jobject arg0, jint arg1);
/* 0x106a4c: FordRzcGetCdListInfo(Lcom/lgb/canmodule/CanDataInfo$FordRzcHostListText;I)V */
JNIEXPORT void JNICALL FordRzcGetCdListInfo(JNIEnv* env, jclass clazz, jobject arg0, jint arg1);
/* 0x106adc: FordRzcCarSrcCmd(I)V */
JNIEXPORT void JNICALL FordRzcCarSrcCmd(JNIEnv* env, jclass clazz, jint arg0);
/* 0x106af4: GotoAcWin()V */
JNIEXPORT void JNICALL GotoAcWin(JNIEnv* env, jclass clazz);
/* 0x106b10: MzdHcKeyCmd(I)V */
JNIEXPORT void JNICALL MzdHcKeyCmd(JNIEnv* env, jclass clazz, jint arg0);
/* 0x106b28: BmwLzGetFuleData(Lcom/lgb/canmodule/CanDataInfo$BmwLz_FuleData;)V */
JNIEXPORT void JNICALL BmwLzGetFuleData(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x106bd8: BmwLzGetSetData(Lcom/lgb/canmodule/CanDataInfo$BmwLz_SetData;)V */
JNIEXPORT void JNICALL BmwLzGetSetData(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x106d18: BmwLzGetAmpData(Lcom/lgb/canmodule/CanDataInfo$BmwLz_AmpData;)V */
JNIEXPORT void JNICALL BmwLzGetAmpData(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x106dc8: BmwLzGetTextData(ILcom/lgb/canmodule/CanDataInfo$BmwLz_TextData;)V */
JNIEXPORT void JNICALL BmwLzGetTextData(JNIEnv* env, jclass clazz, jint arg0, jobject arg1);
/* 0x106ec8: BmwLzGetCdcSta(Lcom/lgb/canmodule/CanDataInfo$BmwLz_CdcSta;)V */
JNIEXPORT void JNICALL BmwLzGetCdcSta(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x106f78: BmwLzGetTimeData(Lcom/lgb/canmodule/CanDataInfo$BmwLz_Time;)V */
JNIEXPORT void JNICALL BmwLzGetTimeData(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x106fdc: BmwLzGetOutTempData(Lcom/lgb/canmodule/CanDataInfo$BmwLz_OutTemp;)V */
JNIEXPORT void JNICALL BmwLzGetOutTempData(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x107048: BmwLzQueryData(II)V */
JNIEXPORT void JNICALL BmwLzQueryData(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0x107060: BmwLzCarSet(III)V */
JNIEXPORT void JNICALL BmwLzCarSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1, jint arg2);
/* 0x107084: BmwLzCarTimeSet(IIIIII)V */
JNIEXPORT void JNICALL BmwLzCarTimeSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1, jint arg2,
                                       jint arg3, jint arg4, jint arg5);
/* 0x1070b8: BmwLzAmpSet(II)V */
JNIEXPORT void JNICALL BmwLzAmpSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0x1070d0: BmwLzMediaKey(II)V */
JNIEXPORT void JNICALL BmwLzMediaKey(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0x1070e8: BmwLzCdcKey(II)V */
JNIEXPORT void JNICALL BmwLzCdcKey(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0x107100: LandWindOdGetTpmsData(Lcom/lgb/canmodule/CanDataInfo$LandWindOd_TpmsData;)V */
JNIEXPORT void JNICALL LandWindOdGetTpmsData(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x1071e4: LandWindOdGetTpmsWarn(Lcom/lgb/canmodule/CanDataInfo$LandWindOd_TpmsWarn;)V */
JNIEXPORT void JNICALL LandWindOdGetTpmsWarn(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x1072a0: LandWindOdGetCarSet(Lcom/lgb/canmodule/CanDataInfo$LandWindOd_CarSet;)V */
JNIEXPORT void JNICALL LandWindOdGetCarSet(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x107398: LandWindOdAcSet(IIIIII)V */
JNIEXPORT void JNICALL LandWindOdAcSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1, jint arg2,
                                       jint arg3, jint arg4, jint arg5);
/* 0x1073cc: LandWindOdCarSet(II)V */
JNIEXPORT void JNICALL LandWindOdCarSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0x1073e4: LandWindOdQuery(I)V */
JNIEXPORT void JNICALL LandWindOdQuery(JNIEnv* env, jclass clazz, jint arg0);
/* 0x1073fc: LexusHZmytGetWorkMode(Lcom/lgb/canmodule/CanDataInfo$LexusH_WorkMode;)V */
JNIEXPORT void JNICALL LexusHZmytGetWorkMode(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x107474: LexusHZmytGetUpdateInfo(Lcom/lgb/canmodule/CanDataInfo$LexusH_UpdateInfo;)V */
JNIEXPORT void JNICALL LexusHZmytGetUpdateInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x1074d8: LexusHZmytGetCarSta(Lcom/lgb/canmodule/CanDataInfo$LexusH_CarSta;)V */
JNIEXPORT void JNICALL LexusHZmytGetCarSta(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x107550: LexusHZmytQuery(I)V */
JNIEXPORT void JNICALL LexusHZmytQuery(JNIEnv* env, jclass clazz, jint arg0);
/* 0x107568: LexusHZmytConfigSet(II)V */
JNIEXPORT void JNICALL LexusHZmytConfigSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0x107580: LexusHZmytTouchCmd(III)V */
JNIEXPORT void JNICALL LexusHZmytTouchCmd(JNIEnv* env, jclass clazz, jint arg0, jint arg1,
                                          jint arg2);
/* 0x1075a4: LexusHZmytGetSwStudyInfo(Lcom/lgb/canmodule/CanDataInfo$LexusH_SwStudy;)V */
JNIEXPORT void JNICALL LexusHZmytGetSwStudyInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x107610: LexusHZmytSwStudyCmd(IIII)V */
JNIEXPORT void JNICALL LexusHZmytSwStudyCmd(JNIEnv* env, jclass clazz, jint arg0, jint arg1,
                                            jint arg2, jint arg3);
/* 0x107638: Bmw2LzQuery(I)V */
JNIEXPORT void JNICALL Bmw2LzQuery(JNIEnv* env, jclass clazz, jint arg0);
/* 0x107650: TataWcGetSetData(Lcom/lgb/canmodule/CanDataInfo$TaTaWc_SetData;)V */
JNIEXPORT void JNICALL TataWcGetSetData(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x107790: TataWcCarSet(IIII)V */
JNIEXPORT void JNICALL TataWcCarSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1, jint arg2,
                                    jint arg3);
/* 0x1077b8: TataWcAirKey(II)V */
JNIEXPORT void JNICALL TataWcAirKey(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0x1077d0: TataWcQuery(III)V */
JNIEXPORT void JNICALL TataWcQuery(JNIEnv* env, jclass clazz, jint arg0, jint arg1, jint arg2);
/* 0x1077f4: Ehs3T3GetTouchInfo(Lcom/lgb/canmodule/CanDataInfo$Ehs3T3_Touch;)V */
JNIEXPORT void JNICALL Ehs3T3GetTouchInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x10787c: Ehs3T3GetRadarInfo(Lcom/lgb/canmodule/CanDataInfo$Ehs3T3_Radar;)V */
JNIEXPORT void JNICALL Ehs3T3GetRadarInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x1078f4: Ehs3T3CarSet(II)V */
JNIEXPORT void JNICALL Ehs3T3CarSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0x10790c: Ehs3T3Query(I)V */
JNIEXPORT void JNICALL Ehs3T3Query(JNIEnv* env, jclass clazz, jint arg0);
/* 0x107924: MahindraWcGetSetData(Lcom/lgb/canmodule/CanDataInfo$MahindraCarInfo;)V */
JNIEXPORT void JNICALL MahindraWcGetSetData(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x10799c: MahindraWcGetTpmsData(Lcom/lgb/canmodule/CanDataInfo$MahindraTpmsInfo;)V */
JNIEXPORT void JNICALL MahindraWcGetTpmsData(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x107a54: MahindraWcCarSet(II)V */
JNIEXPORT void JNICALL MahindraWcCarSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0x107a6c: MahindraWcQuery(I)V */
JNIEXPORT void JNICALL MahindraWcQuery(JNIEnv* env, jclass clazz, jint arg0);
/* 0x107a84: SwmRzcGetSetData(Lcom/lgb/canmodule/CanDataInfo$SwmRzc_Set;)V */
JNIEXPORT void JNICALL SwmRzcGetSetData(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x107c54: SwmRzcGetAvmData(Lcom/lgb/canmodule/CanDataInfo$SwmRzc_Avm;)V */
JNIEXPORT void JNICALL SwmRzcGetAvmData(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x107cb8: SwmRzcCarSet(II)V */
JNIEXPORT void JNICALL SwmRzcCarSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0x107cd0: SwmRzcAirCmd(IIIIII)V */
JNIEXPORT void JNICALL SwmRzcAirCmd(JNIEnv* env, jclass clazz, jint arg0, jint arg1, jint arg2,
                                    jint arg3, jint arg4, jint arg5);
/* 0x107d04: SwmRzcQuery(II)V */
JNIEXPORT void JNICALL SwmRzcQuery(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0x107d1c: SwmRzcAvmSet(I)V */
JNIEXPORT void JNICALL SwmRzcAvmSet(JNIEnv* env, jclass clazz, jint arg0);
/* 0x107d34: SwmRzcSpeechSet(II)V */
JNIEXPORT void JNICALL SwmRzcSpeechSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0x107d4c: PsaSrcRzcKeyCmd(II)V */
JNIEXPORT void JNICALL PsaSrcRzcKeyCmd(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0x107d64: PsaSrcRzcQuery(I)V */
JNIEXPORT void JNICALL PsaSrcRzcQuery(JNIEnv* env, jclass clazz, jint arg0);
/* 0x107d7c: PsaSrcRzcUsbCtrl(I)V */
JNIEXPORT void JNICALL PsaSrcRzcUsbCtrl(JNIEnv* env, jclass clazz, jint arg0);
/* 0x107d94: PsaSrcRzcUsbEnter()V */
JNIEXPORT void JNICALL PsaSrcRzcUsbEnter(JNIEnv* env, jclass clazz);
/* 0x107da8: PsaSrcRzcUsbExit()V */
JNIEXPORT void JNICALL PsaSrcRzcUsbExit(JNIEnv* env, jclass clazz);
/* 0x107dbc: PsaSrcRzcArmCtrl(IIIIII)V */
JNIEXPORT void JNICALL PsaSrcRzcArmCtrl(JNIEnv* env, jclass clazz, jint arg0, jint arg1, jint arg2,
                                        jint arg3, jint arg4, jint arg5);
/* 0x107df0: SubuarXpGetDrivingAids(Lcom/lgb/canmodule/CanDataInfo$SubuarXp_DrivingAids;)V */
JNIEXPORT void JNICALL SubuarXpGetDrivingAids(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x107e8c: SubuarXpGetSet(Lcom/lgb/canmodule/CanDataInfo$SubuarXp_Set;)V */
JNIEXPORT void JNICALL SubuarXpGetSet(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x107f70: SubuarXpGetAmpInfo(Lcom/lgb/canmodule/CanDataInfo$SubuarXp_AmpInfo;)V */
JNIEXPORT void JNICALL SubuarXpGetAmpInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x108054: SubuarXpQuery(II)V */
JNIEXPORT void JNICALL SubuarXpQuery(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0x10806c: SubuarXpCarSet(III)V */
JNIEXPORT void JNICALL SubuarXpCarSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1, jint arg2);
/* 0x108090: SubuarXpAmpSet(II)V */
JNIEXPORT void JNICALL SubuarXpAmpSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0x1080a8: FawB30T3GetDriveInfo(Lcom/lgb/canmodule/CanDataInfo$FawB30T3_DriveInfo;)V */
JNIEXPORT void JNICALL FawB30T3GetDriveInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x108158: FawB30T3GetBatInfo(Lcom/lgb/canmodule/CanDataInfo$FawB30T3_BatInfo;)V */
JNIEXPORT void JNICALL FawB30T3GetBatInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x108208: FawB30T3GetTmInfo(Lcom/lgb/canmodule/CanDataInfo$FawB30T3_TmInfo;)V */
JNIEXPORT void JNICALL FawB30T3GetTmInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x1082b8: FawB30T3GetSet(Lcom/lgb/canmodule/CanDataInfo$FawB30T3_SetInfo;)V */
JNIEXPORT void JNICALL FawB30T3GetSet(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x10831c: FawB30T3CarSet(II)V */
JNIEXPORT void JNICALL FawB30T3CarSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0x108334: FawB30T3Query(I)V */
JNIEXPORT void JNICALL FawB30T3Query(JNIEnv* env, jclass clazz, jint arg0);
/* 0x10834c: KaWWcGetInTemp(Lcom/lgb/canmodule/CanDataInfo$KaWeiWc_InTemp;)V */
JNIEXPORT void JNICALL KaWWcGetInTemp(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x1083b0: KaWWcGetTpmsInfo(Lcom/lgb/canmodule/CanDataInfo$KaWeiWc_Tpms;)V */
JNIEXPORT void JNICALL KaWWcGetTpmsInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x108458: KaWWcAirCmd(II)V */
JNIEXPORT void JNICALL KaWWcAirCmd(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0x108470: KaWWcQuery(III)V */
JNIEXPORT void JNICALL KaWWcQuery(JNIEnv* env, jclass clazz, jint arg0, jint arg1, jint arg2);
/* 0x108494: HondDARzcGetPwInfo(Lcom/lgb/canmodule/CanDataInfo$HondaDARzc_Pw;)V */
JNIEXPORT void JNICALL HondDARzcGetPwInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x10853c: HondDARzcGetAmpInfo(Lcom/lgb/canmodule/CanDataInfo$HondaRzcAmpInfo;)V */
JNIEXPORT void JNICALL HondDARzcGetAmpInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x108624: HondDARzcGetFwdInfo(Lcom/lgb/canmodule/CanDataInfo$HondaRzcFwdInfo;)V */
JNIEXPORT void JNICALL HondDARzcGetFwdInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x1086cc: HondDARzcAmpSet(II)V */
JNIEXPORT void JNICALL HondDARzcAmpSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0x1086e4: FiatRzcGetCarSet(Lcom/lgb/canmodule/CanDataInfo$FlatRzcSetData;)V */
JNIEXPORT void JNICALL FiatRzcGetCarSet(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x108934: FiatRzcGetTripInfo(Lcom/lgb/canmodule/CanDataInfo$FlatRzcTripData;)V */
JNIEXPORT void JNICALL FiatRzcGetTripInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x108a60: FiatRzcCarSet(II)V */
JNIEXPORT void JNICALL FiatRzcCarSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0x108a78: FiatRzcQuery(II)V */
JNIEXPORT void JNICALL FiatRzcQuery(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0x108a90: LandRoverZmytGetStatus(Lcom/lgb/canmodule/CanDataInfo$CanLandRoverStatus;)V */
JNIEXPORT void JNICALL LandRoverZmytGetStatus(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x108b2c: LandRoverZmytGetConfigData(Lcom/lgb/canmodule/CanDataInfo$CanLandRoverConfig;)V */
JNIEXPORT void JNICALL LandRoverZmytGetConfigData(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x108bec: LandRoverZmytGetWorkInfo(Lcom/lgb/canmodule/CanDataInfo$CanLandRoverWork;)V */
JNIEXPORT void JNICALL LandRoverZmytGetWorkInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x108c64: LandRoverZmytGetIapInfo(Lcom/lgb/canmodule/CanDataInfo$CanLandRoverIapUpdateInfo;)V */
JNIEXPORT void JNICALL LandRoverZmytGetIapInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x108cc8: LandRoverZmytGetRadarInfo(Lcom/lgb/canmodule/CanDataInfo$CanLandRoverRadar;)V */
JNIEXPORT void JNICALL LandRoverZmytGetRadarInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x108d2c: LandRoverZmytQueryInfo(I)V */
JNIEXPORT void JNICALL LandRoverZmytQueryInfo(JNIEnv* env, jclass clazz, jint arg0);
/* 0x108d44: LandRoverZmytReqControl(II)V */
JNIEXPORT void JNICALL LandRoverZmytReqControl(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0x108d5c: LandRoverZmytKeyCmd(II)V */
JNIEXPORT void JNICALL LandRoverZmytKeyCmd(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0x108d74: LandRoverZmytTouchCmd(III)V */
JNIEXPORT void JNICALL LandRoverZmytTouchCmd(JNIEnv* env, jclass clazz, jint arg0, jint arg1,
                                             jint arg2);
/* 0x108d98: LandRoverZmytGetAcInfo(Lcom/lgb/canmodule/CanDataInfo$CanLandRoverAcInfo;)V */
JNIEXPORT void JNICALL LandRoverZmytGetAcInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x108fe8: LandRoverZmytGetAcSet(Lcom/lgb/canmodule/CanDataInfo$CanLandRoverAcSet;)V */
JNIEXPORT void JNICALL LandRoverZmytGetAcSet(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x109084: LandRoverZmytGetLightSet(Lcom/lgb/canmodule/CanDataInfo$CanLandRoverLightSet;)V */
JNIEXPORT void JNICALL LandRoverZmytGetLightSet(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x109120: LandRoverZmytGetDateInfo(Lcom/lgb/canmodule/CanDataInfo$CanLandRoverDateInfo;)V */
JNIEXPORT void JNICALL LandRoverZmytGetDateInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x1091a4: LandRoverZmytGetTimeInfo(Lcom/lgb/canmodule/CanDataInfo$CanLandRoverTimeInfo;)V */
JNIEXPORT void JNICALL LandRoverZmytGetTimeInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x109228: LandRoverZmytGetRemoteChairInfo(Lcom/lgb/canmodule/CanDataInfo$CanLandRoverRemoteChairInfo;)V */
JNIEXPORT void JNICALL LandRoverZmytGetRemoteChairInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x1092a4: LandRoverZmytGetDriveModeInfo(Lcom/lgb/canmodule/CanDataInfo$CanLandRoverDriveInfo;)V */
JNIEXPORT void JNICALL LandRoverZmytGetDriveModeInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x109448: LandRoverZmytCarSet(III)V */
JNIEXPORT void JNICALL LandRoverZmytCarSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1,
                                           jint arg2);
/* 0x10946c: LandRoverZmytTimeSet(IIII)V */
JNIEXPORT void JNICALL LandRoverZmytTimeSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1,
                                            jint arg2, jint arg3);
/* 0x109494: BencWcGetSetData(Lcom/lgb/canmodule/CanDataInfo$CanBencWcSet;)V */
JNIEXPORT void JNICALL BencWcGetSetData(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x1095f8: BencWcGetDevInfo(Lcom/lgb/canmodule/CanDataInfo$CanBencWcDevinfo;)V */
JNIEXPORT void JNICALL BencWcGetDevInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x109664: BencWcQuery(III)V */
JNIEXPORT void JNICALL BencWcQuery(JNIEnv* env, jclass clazz, jint arg0, jint arg1, jint arg2);
/* 0x109688: BencWcCarSet(IIII)V */
JNIEXPORT void JNICALL BencWcCarSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1, jint arg2,
                                    jint arg3);
/* 0x1096b0: BencWcLangSet(II)V */
JNIEXPORT void JNICALL BencWcLangSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0x1096c8: WeiChaiWcCarSet(IIII)V */
JNIEXPORT void JNICALL WeiChaiWcCarSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1, jint arg2,
                                       jint arg3);
/* 0x1096f0: WeiChaiWcAirKey(II)V */
JNIEXPORT void JNICALL WeiChaiWcAirKey(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0x109708: WeiChaiWcQuery(III)V */
JNIEXPORT void JNICALL WeiChaiWcQuery(JNIEnv* env, jclass clazz, jint arg0, jint arg1, jint arg2);
/* 0x10972c: GmRzcCmdKey(I)V */
JNIEXPORT void JNICALL GmRzcCmdKey(JNIEnv* env, jclass clazz, jint arg0);
/* 0x109744: IsuzuXpQuery(II)V */
JNIEXPORT void JNICALL IsuzuXpQuery(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0x10975c: FordDjGetCarSet(Lcom/lgb/canmodule/CanDataInfo$FordDjSetData;)V */
JNIEXPORT void JNICALL FordDjGetCarSet(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x1097f8: FordDjCarSet(I)V */
JNIEXPORT void JNICALL FordDjCarSet(JNIEnv* env, jclass clazz, jint arg0);
/* 0x109810: FordDjQuery(I)V */
JNIEXPORT void JNICALL FordDjQuery(JNIEnv* env, jclass clazz, jint arg0);
/* 0x109828: B70DjGetRadioInfo(Lcom/lgb/canmodule/CanDataInfo$B70_Dj_RadioInfo;)V */
JNIEXPORT void JNICALL B70DjGetRadioInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x1098c8: B70DjGetCdInfo(Lcom/lgb/canmodule/CanDataInfo$B70_Dj_CdInfo;)V */
JNIEXPORT void JNICALL B70DjGetCdInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x109978: B70DjGetVolInfo(Lcom/lgb/canmodule/CanDataInfo$B70_Dj_VolInfo;)V */
JNIEXPORT void JNICALL B70DjGetVolInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x1099f0: B70DjGetSetInfo(Lcom/lgb/canmodule/CanDataInfo$B70_Dj_SetInfo;)V */
JNIEXPORT void JNICALL B70DjGetSetInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x109a58: B70DjGetOtherInfo(Lcom/lgb/canmodule/CanDataInfo$B70_Dj_OtherInfo;)V */
JNIEXPORT void JNICALL B70DjGetOtherInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x109abc: B70DjQueryInfo(II)V */
JNIEXPORT void JNICALL B70DjQueryInfo(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0x109ad4: TeanOldXcGetDvdInfo(Lcom/lgb/canmodule/CanDataInfo$TeanaOldXc_Dvd;)V */
JNIEXPORT void JNICALL TeanOldXcGetDvdInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x109b84: TeanOldXcGetAmpInfo(Lcom/lgb/canmodule/CanDataInfo$TeanaOldXc_Amp;)V */
JNIEXPORT void JNICALL TeanOldXcGetAmpInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x109c68: TeanOldXcGetSetInfo(Lcom/lgb/canmodule/CanDataInfo$TeanaOldXc_Set;)V */
JNIEXPORT void JNICALL TeanOldXcGetSetInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x109d18: TeanOldXcAirCmd(II)V */
JNIEXPORT void JNICALL TeanOldXcAirCmd(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0x109d30: TeanOldXcCarSet(II)V */
JNIEXPORT void JNICALL TeanOldXcCarSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0x109d48: TeanOldXcDvdCmd(II)V */
JNIEXPORT void JNICALL TeanOldXcDvdCmd(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0x109d60: TeanOldXcAmpCmd(II)V */
JNIEXPORT void JNICALL TeanOldXcAmpCmd(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0x109d78: TeanOldXcQuery(I)V */
JNIEXPORT void JNICALL TeanOldXcQuery(JNIEnv* env, jclass clazz, jint arg0);
/* 0x109d90: AudiRzcGetCarInfo(Lcom/lgb/canmodule/CanDataInfo$AudiRzcCarInfo;)V */
JNIEXPORT void JNICALL AudiRzcGetCarInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x109e18: AudiRzcGetCarInfo2(Lcom/lgb/canmodule/CanDataInfo$AudiRzcCarInfo2;)V */
JNIEXPORT void JNICALL AudiRzcGetCarInfo2(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x109ed8: AudiRzcGetCarInfo3(Lcom/lgb/canmodule/CanDataInfo$AudiRzcCarInfo3;)V */
JNIEXPORT void JNICALL AudiRzcGetCarInfo3(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x109f50: AudiRzcGetCarInfo4(Lcom/lgb/canmodule/CanDataInfo$AudiRzcCarInfo4;)V */
JNIEXPORT void JNICALL AudiRzcGetCarInfo4(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x10a000: AudiRzcGetParkAssist(Lcom/lgb/canmodule/CanDataInfo$AudiRzcParkAssist;)V */
JNIEXPORT void JNICALL AudiRzcGetParkAssist(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x10a078: AudiRzcQueryData(II)V */
JNIEXPORT void JNICALL AudiRzcQueryData(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0x10a090: AudiRzcCarSet(II)V */
JNIEXPORT void JNICALL AudiRzcCarSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0x10a0a8: AudiLzGetCarSta(Lcom/lgb/canmodule/CanDataInfo$AudiWithCdLz_CarSta;)V */
JNIEXPORT void JNICALL AudiLzGetCarSta(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x10a120: AudiLzGetOperationMsg(Lcom/lgb/canmodule/CanDataInfo$AudiWithCdLz_OperationMsg;)V */
JNIEXPORT void JNICALL AudiLzGetOperationMsg(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x10a190: AudiLzGetUpdateInfo(Lcom/lgb/canmodule/CanDataInfo$AudiWithCdLz_UpdateInfo;)V */
JNIEXPORT void JNICALL AudiLzGetUpdateInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x10a208: AudiLzGetUpdateIndex(Lcom/lgb/canmodule/CanDataInfo$AudiWithCdLz_UpdateIndex;)V */
JNIEXPORT void JNICALL AudiLzGetUpdateIndex(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x10a26c: AudiLzGetAirInfo(Lcom/lgb/canmodule/CanDataInfo$AudiWithCdLz_AirInfo;)V */
JNIEXPORT void JNICALL AudiLzGetAirInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x10a350: AudiLzSrcSwitch(I)V */
JNIEXPORT void JNICALL AudiLzSrcSwitch(JNIEnv* env, jclass clazz, jint arg0);
/* 0x10a368: AudiLzAudioSet(II)V */
JNIEXPORT void JNICALL AudiLzAudioSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0x10a380: AudiLzQuery(I)V */
JNIEXPORT void JNICALL AudiLzQuery(JNIEnv* env, jclass clazz, jint arg0);
/* 0x10a450: T3FlGetDevInfo(Lcom/lgb/canmodule/CanDataInfo$T3Fl_DevInfo;)V */
JNIEXPORT void JNICALL T3FlGetDevInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x10a56c: T3FlGetStartType(Lcom/lgb/canmodule/CanDataInfo$T3Fl_StartType;)V */
JNIEXPORT void JNICALL T3FlGetStartType(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x10a5f4: T3FlGetCarSta(Lcom/lgb/canmodule/CanDataInfo$T3Fl_Sta;)V */
JNIEXPORT void JNICALL T3FlGetCarSta(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x10a658: T3FlGetCarCanData(ILcom/lgb/canmodule/CanDataInfo$T3Fl_CanData;)V */
JNIEXPORT void JNICALL T3FlGetCarCanData(JNIEnv* env, jclass clazz, jint arg0, jobject arg1);
/* 0x10a6f8: T3FlGetCarSpeed(Lcom/lgb/canmodule/CanDataInfo$T3Fl_CanSpeed;)V */
JNIEXPORT void JNICALL T3FlGetCarSpeed(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x10a760: T3FlQueryData(I)V */
JNIEXPORT void JNICALL T3FlQueryData(JNIEnv* env, jclass clazz, jint arg0);
/* 0x10a778: T3FlPowerSet(II)V */
JNIEXPORT void JNICALL T3FlPowerSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0x10a790: T3FlLedSet(II)V */
JNIEXPORT void JNICALL T3FlLedSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0x10a7a8: T3FlSensorSet(III)V */
JNIEXPORT void JNICALL T3FlSensorSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1, jint arg2);
/* 0x10a7cc: T3FlCarCmd(IIIII)V */
JNIEXPORT void JNICALL T3FlCarCmd(JNIEnv* env, jclass clazz, jint arg0, jint arg1, jint arg2,
                                  jint arg3, jint arg4);
/* 0x10a7fc: T3FlAirCmd(II)V */
JNIEXPORT void JNICALL T3FlAirCmd(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0x10a814: T3FlGetTexlInfo(Lcom/lgb/canmodule/CanDataInfo$T3Fl_TexlInfo;)V */
JNIEXPORT void JNICALL T3FlGetTexlInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x10a8d4: T3FlGetTexlDisCur(Lcom/lgb/canmodule/CanDataInfo$T3Fl_TexlDisCur;)V */
JNIEXPORT void JNICALL T3FlGetTexlDisCur(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x10a944: T3FlGetTexlDisOver(Lcom/lgb/canmodule/CanDataInfo$T3Fl_TexlDisOver;)V */
JNIEXPORT void JNICALL T3FlGetTexlDisOver(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x10a9ac: T3FlGetTexlPjxx(Lcom/lgb/canmodule/CanDataInfo$T3Fl_TexlPjxx;)V */
JNIEXPORT void JNICALL T3FlGetTexlPjxx(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x10aa18: CheryTiggoXpCarSet(II)V */
JNIEXPORT void JNICALL CheryTiggoXpCarSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0x10aa30: CheryTiggoXpQuery(II)V */
JNIEXPORT void JNICALL CheryTiggoXpQuery(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0x10aa48: AudiWithCdXbsGetCarSta(Lcom/lgb/canmodule/CanDataInfo$AudiWithCdXbs_CarSta;)V */
JNIEXPORT void JNICALL AudiWithCdXbsGetCarSta(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x10aac0: AudiWithCdXbsGetReportMsg(Lcom/lgb/canmodule/CanDataInfo$AudiWithCdXbs_ReportMsg;)V */
JNIEXPORT void JNICALL AudiWithCdXbsGetReportMsg(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x10ab24: AudiWithCdXbsGetOperationMsg(Lcom/lgb/canmodule/CanDataInfo$AudiWithCdXbs_OperationMsg;)V */
JNIEXPORT void JNICALL AudiWithCdXbsGetOperationMsg(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x10ab98: AudiWithCdXbsGetUpdateInfo(Lcom/lgb/canmodule/CanDataInfo$AudiWithCdXbs_UpdateInfo;)V */
JNIEXPORT void JNICALL AudiWithCdXbsGetUpdateInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x10abfc: AudiWithCdXbsGetUpdateIndex(Lcom/lgb/canmodule/CanDataInfo$AudiWithCdXbs_UpdateIndex;)V */
JNIEXPORT void JNICALL AudiWithCdXbsGetUpdateIndex(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x10ac60: AudiWithCdXbsGetAirInfo(Lcom/lgb/canmodule/CanDataInfo$AudiWithCdXbs_AirInfo;)V */
JNIEXPORT void JNICALL AudiWithCdXbsGetAirInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x10ad44: AudiWithCdXbsGetBaseInfo(Lcom/lgb/canmodule/CanDataInfo$AudiWithCdXbs_BaseInfo;)V */
JNIEXPORT void JNICALL AudiWithCdXbsGetBaseInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x10adcc: AudiWithCdXbsGetAudioInfo(Lcom/lgb/canmodule/CanDataInfo$AudiWithCdXbs_AudioInfo;)V */
JNIEXPORT void JNICALL AudiWithCdXbsGetAudioInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x10ae44: AudiWithCdXbsSrcSwitch(I)V */
JNIEXPORT void JNICALL AudiWithCdXbsSrcSwitch(JNIEnv* env, jclass clazz, jint arg0);
/* 0x10ae5c: AudiWithCdXbsAudioSet(II)V */
JNIEXPORT void JNICALL AudiWithCdXbsAudioSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0x10ae74: AudiWithCdXbsQuery(I)V */
JNIEXPORT void JNICALL AudiWithCdXbsQuery(JNIEnv* env, jclass clazz, jint arg0);
/* 0x10ae8c: HondaAccord7DjAirCmd(II)V */
JNIEXPORT void JNICALL HondaAccord7DjAirCmd(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0x10aea4: MzdBnrGetCarSet2(Lcom/lgb/canmodule/CanDataInfo$Mzd_Bnr_Set;)V */
JNIEXPORT void JNICALL MzdBnrGetCarSet2(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x10b010: RenaulKoleosQuery(II)V */
JNIEXPORT void JNICALL RenaulKoleosQuery(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0x10b028: RenaulKoleosAirCmd(II)V */
JNIEXPORT void JNICALL RenaulKoleosAirCmd(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0x10b040: TaTaLzGetCarSet(Lcom/lgb/canmodule/CanDataInfo$TaTa_Lz_SetData;)V */
JNIEXPORT void JNICALL TaTaLzGetCarSet(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x10b16c: TaTaLzCarSet(II)V */
JNIEXPORT void JNICALL TaTaLzCarSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0x10b184: TaTaLzQueryData(II)V */
JNIEXPORT void JNICALL TaTaLzQueryData(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0x10b1a0: BmwRzcGetInfo(Lcom/lgb/canmodule/CanDataInfo$BMW_Rzc_Info;)V */
JNIEXPORT void JNICALL BmwRzcGetInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x10b218: BmwRzcQueryData(II)V */
JNIEXPORT void JNICALL BmwRzcQueryData(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0x10b230: BmwRzcGetCarSet(Lcom/lgb/canmodule/CanDataInfo$BMW_Rzc_SetInfo;)V */
JNIEXPORT void JNICALL BmwRzcGetCarSet(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x10b368: BmwRzcCarSet(II)V */
JNIEXPORT void JNICALL BmwRzcCarSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0x10b380: BmwRzcDevCmd(II)V */
JNIEXPORT void JNICALL BmwRzcDevCmd(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0x10b398: MjbFlGetLightSensorInfo(Lcom/lgb/canmodule/CanDataInfo$MjbFl_LightInfo;)V */
JNIEXPORT void JNICALL MjbFlGetLightSensorInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x10b410: IvecoXbsGetBaseInfo(Lcom/lgb/canmodule/CanDataInfo$IvecoXbsBaseInfo;)V */
JNIEXPORT void JNICALL IvecoXbsGetBaseInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x10b4d0: IvecoXbsQuery(I)V */
JNIEXPORT void JNICALL IvecoXbsQuery(JNIEnv* env, jclass clazz, jint arg0);
/* 0x10b4e8: IvecoXbsCmd(II)V */
JNIEXPORT void JNICALL IvecoXbsCmd(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0x10b500: OpelAntaraOdGetTpmsInfo(Lcom/lgb/canmodule/CanDataInfo$OpelAntaraOd_TpmsInfo;)V */
JNIEXPORT void JNICALL OpelAntaraOdGetTpmsInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x10b580: OpelAntaraOdGetWarnInfo(Lcom/lgb/canmodule/CanDataInfo$OpelAntaraOd_TpmsWarn;)V */
JNIEXPORT void JNICALL OpelAntaraOdGetWarnInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x10b5e8: OpelAntaraOdGetCdInfo(Lcom/lgb/canmodule/CanDataInfo$OpelAntaraOd_CdText;)V */
JNIEXPORT void JNICALL OpelAntaraOdGetCdInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x10b654: SaicAllWcGetAirSet(Lcom/lgb/canmodule/CanDataInfo$SaicAllWc_AirSet;)V */
JNIEXPORT void JNICALL SaicAllWcGetAirSet(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x10b704: SaicAllWcGetRadarInfo(Lcom/lgb/canmodule/CanDataInfo$SaicAllWc_RadarInfo;)V */
JNIEXPORT void JNICALL SaicAllWcGetRadarInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x10b768: SaicAllWcGetDriveInfo(Lcom/lgb/canmodule/CanDataInfo$SaicAllWc_DriveInfo;)V */
JNIEXPORT void JNICALL SaicAllWcGetDriveInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x10b828: SaicAllWcGetZj250YhInfo(Lcom/lgb/canmodule/CanDataInfo$SaicAllWc_Zj250YhInfo;)V */
JNIEXPORT void JNICALL SaicAllWcGetZj250YhInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x10b890: SaicAllWcGetZj250DhInfo(Lcom/lgb/canmodule/CanDataInfo$SaicAllWc_Zj250DhInfo;)V */
JNIEXPORT void JNICALL SaicAllWcGetZj250DhInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x10b8f8: SaicAllWcGetMixInfo(Lcom/lgb/canmodule/CanDataInfo$SaicAllWc_MixInfo;)V */
JNIEXPORT void JNICALL SaicAllWcGetMixInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x10b98c: SaicAllWcGetTpmsInfo(Lcom/lgb/canmodule/CanDataInfo$SaicAllWc_TpmsInfo;)V */
JNIEXPORT void JNICALL SaicAllWcGetTpmsInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x10ba10: SaicAllWcGetSetInfo(Lcom/lgb/canmodule/CanDataInfo$SaicAllWc_SetInfo;)V */
JNIEXPORT void JNICALL SaicAllWcGetSetInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x10beac: SaicAllWcGetSrcInfo(Lcom/lgb/canmodule/CanDataInfo$SaicAllWc_SrcInfo;)V */
JNIEXPORT void JNICALL SaicAllWcGetSrcInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x10bf64: SaicAllWcAirKey(II)V */
JNIEXPORT void JNICALL SaicAllWcAirKey(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0x10bf7c: SaicAllWcAirSet(II)V */
JNIEXPORT void JNICALL SaicAllWcAirSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0x10bf94: SaicAllWcCarSet(IIII)V */
JNIEXPORT void JNICALL SaicAllWcCarSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1, jint arg2,
                                       jint arg3);
/* 0x10bfbc: SaicAllWcSrcSet(II)V */
JNIEXPORT void JNICALL SaicAllWcSrcSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0x10bfd4: SaicAllWcLangSet(II)V */
JNIEXPORT void JNICALL SaicAllWcLangSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0x10bfec: SaicAllWcQueryData(III)V */
JNIEXPORT void JNICALL SaicAllWcQueryData(JNIEnv* env, jclass clazz, jint arg0, jint arg1,
                                          jint arg2);
/* 0x10c010: MzdTsQueryData(II)V */
JNIEXPORT void JNICALL MzdTsQueryData(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0x10c028: MzdTsTouchCmd(III)V */
JNIEXPORT void JNICALL MzdTsTouchCmd(JNIEnv* env, jclass clazz, jint arg0, jint arg1, jint arg2);
/* 0x10c04c: MzdTsSrcCmd(II)V */
JNIEXPORT void JNICALL MzdTsSrcCmd(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0x10c064: TeanaOld5XcGetSrcInfo(Lcom/lgb/canmodule/CanDataInfo$TeanaOld5Xc_SRC;)V */
JNIEXPORT void JNICALL TeanaOld5XcGetSrcInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x10c1dc: TeanaOld5XcGetRadioMen(Lcom/lgb/canmodule/CanDataInfo$TeanaOld5Xc_RadioMen;)V */
JNIEXPORT void JNICALL TeanaOld5XcGetRadioMen(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x10c270: TeanaOld5XcGetDiscInfo(Lcom/lgb/canmodule/CanDataInfo$TeanaOld5Xc_Disc;)V */
JNIEXPORT void JNICALL TeanaOld5XcGetDiscInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x10c2d8: TeanaOld5XcAirKey(II)V */
JNIEXPORT void JNICALL TeanaOld5XcAirKey(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0x10c2f0: TeanaOld5XcMediaKey(II)V */
JNIEXPORT void JNICALL TeanaOld5XcMediaKey(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0x10c308: TeanaOld5XcMediaCmd(II)V */
JNIEXPORT void JNICALL TeanaOld5XcMediaCmd(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0x10c320: TeanaOld5XcHostCmd(III)V */
JNIEXPORT void JNICALL TeanaOld5XcHostCmd(JNIEnv* env, jclass clazz, jint arg0, jint arg1,
                                          jint arg2);
/* 0x10c344: TeanaOld5XcQueryData(II)V */
JNIEXPORT void JNICALL TeanaOld5XcQueryData(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0x10c35c: CanSwStudyCmd(II)V */
JNIEXPORT void JNICALL CanSwStudyCmd(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0x10c380: CanGetSwStudyInfo(Lcom/lgb/canmodule/CanDataInfo$CanSwStudy;)V */
JNIEXPORT void JNICALL CanGetSwStudyInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x10c3e4: CanChryslerCnbtSrcCmd(II)V */
JNIEXPORT void JNICALL CanChryslerCnbtSrcCmd(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0x10c3fc: CanChryslerCnbtAmpCmd(IIIIII)V */
JNIEXPORT void JNICALL CanChryslerCnbtAmpCmd(JNIEnv* env, jclass clazz, jint arg0, jint arg1,
                                             jint arg2, jint arg3, jint arg4, jint arg5);
/* 0x10c430: FordXcGetSetInfo(Lcom/lgb/canmodule/CanDataInfo$FordXcSetInfo;)V */
JNIEXPORT void JNICALL FordXcGetSetInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x10c504: FordXcGetRadioInfo(Lcom/lgb/canmodule/CanDataInfo$FordXcRadioInfo;)V */
JNIEXPORT void JNICALL FordXcGetRadioInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x10c58c: FordXcGetRadioMen(Lcom/lgb/canmodule/CanDataInfo$FordXcRadioMen;)V */
JNIEXPORT void JNICALL FordXcGetRadioMen(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x10c66c: FordXcGetCdInfo(Lcom/lgb/canmodule/CanDataInfo$FordXcCdInfo;)V */
JNIEXPORT void JNICALL FordXcGetCdInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x10c740: FordXcGetChairInfo(Lcom/lgb/canmodule/CanDataInfo$FordXcChairInfo;)V */
JNIEXPORT void JNICALL FordXcGetChairInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x10c83c: FordXcGetParkInfo(Lcom/lgb/canmodule/CanDataInfo$FordXcParkInfo;)V */
JNIEXPORT void JNICALL FordXcGetParkInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x10c8ac: FordXcGetSrcInfo(Lcom/lgb/canmodule/CanDataInfo$FordXcSrcInfo;)V */
JNIEXPORT void JNICALL FordXcGetSrcInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x10c910: FordXcGetAmpInfo(Lcom/lgb/canmodule/CanDataInfo$FordXcAmpData;)V */
JNIEXPORT void JNICALL FordXcGetAmpInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x10c9f8: FordXcGetSetInfo2(Lcom/lgb/canmodule/CanDataInfo$FordXcSetInfo2;)V */
JNIEXPORT void JNICALL FordXcGetSetInfo2(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x10cbf0: FordXcSrcCmd(II)V */
JNIEXPORT void JNICALL FordXcSrcCmd(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0x10cc18: FordXcAmpCmd(IIIIIII)V */
JNIEXPORT void JNICALL FordXcAmpCmd(JNIEnv* env, jclass clazz, jint arg0, jint arg1, jint arg2,
                                    jint arg3, jint arg4, jint arg5, jint arg6);
/* 0x10cc7c: FordXcAirCmd(II)V */
JNIEXPORT void JNICALL FordXcAirCmd(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0x10cca4: FordXcAirRearCmd(II)V */
JNIEXPORT void JNICALL FordXcAirRearCmd(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0x10cccc: FordXcCarSet(II)V */
JNIEXPORT void JNICALL FordXcCarSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0x10ccf4: FordXcRadioCmd(II)V */
JNIEXPORT void JNICALL FordXcRadioCmd(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0x10cd1c: FordXcCdCmd(II)V */
JNIEXPORT void JNICALL FordXcCdCmd(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0x10cd44: FordXcChairCmd(II)V */
JNIEXPORT void JNICALL FordXcChairCmd(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0x10cd6c: FordXcMimaCmd(IIIIII)V */
JNIEXPORT void JNICALL FordXcMimaCmd(JNIEnv* env, jclass clazz, jint arg0, jint arg1, jint arg2,
                                     jint arg3, jint arg4, jint arg5);
/* 0x10cdc0: FordXcParkCmd(II)V */
JNIEXPORT void JNICALL FordXcParkCmd(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0x10cde8: FordXcQueryData(I)V */
JNIEXPORT void JNICALL FordXcQueryData(JNIEnv* env, jclass clazz, jint arg0);
/* 0x10ce0c: NeZaFlQuery(II)V */
JNIEXPORT void JNICALL NeZaFlQuery(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0x10ce24: NeZaFlAirKey(II)V */
JNIEXPORT void JNICALL NeZaFlAirKey(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0x10ce40: NeZaFlCarSet(IIII)V */
JNIEXPORT void JNICALL NeZaFlCarSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1, jint arg2,
                                    jint arg3);
/* 0x10ce68: NeZaFlGetCarSet(Lcom/lgb/canmodule/CanDataInfo$NeZaFl_Info;)V */
JNIEXPORT void JNICALL NeZaFlGetCarSet(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x10d0a4: NeZaFlGetCarCdInfo(Lcom/lgb/canmodule/CanDataInfo$NeZaFl_CdInfo;)V */
JNIEXPORT void JNICALL NeZaFlGetCarCdInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x10d188: GetACInfo2(Lcom/lgb/canmodule/CanDataInfo$CAN_ACInfo;)V */
JNIEXPORT void JNICALL GetACInfo2(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x10d7c8: NeZaFlGetCarRadarInfo(Lcom/lgb/canmodule/CanDataInfo$NeZaFl_RadarInfo;)V */
JNIEXPORT void JNICALL NeZaFlGetCarRadarInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x10d850: NeZaFlGetAirInfo(Lcom/lgb/canmodule/CanDataInfo$NeZaFl_AirInfo;)V */
JNIEXPORT void JNICALL NeZaFlGetAirInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x10d8c8: NeZaFlGetBaseInfo(Lcom/lgb/canmodule/CanDataInfo$NeZaFl_BaseInfo;)V */
JNIEXPORT void JNICALL NeZaFlGetBaseInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x10d954: NeZaFlGetBaseInfo2(Lcom/lgb/canmodule/CanDataInfo$NeZaFl_BaseInfo2;)V */
JNIEXPORT void JNICALL NeZaFlGetBaseInfo2(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x10dadc: NeZaFlGetUdsInfo(Lcom/lgb/canmodule/CanDataInfo$NeZaFl_UdsInfo;)V */
JNIEXPORT void JNICALL NeZaFlGetUdsInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x10dea4: NissanQuestOdGetCarSet(Lcom/lgb/canmodule/CanDataInfo$CanNissanQuestOd_SetData;)V */
JNIEXPORT void JNICALL NissanQuestOdGetCarSet(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x10df2c: NissanQuestOdGetCarSet2(Lcom/lgb/canmodule/CanDataInfo$CanNissanQuestOd_SetData2;)V */
JNIEXPORT void JNICALL NissanQuestOdGetCarSet2(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x10dfa4: NissanQuestOdCarSet(II)V */
JNIEXPORT void JNICALL NissanQuestOdCarSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0x10dfbc: ToyotaXpAvmTouch(III)V */
JNIEXPORT void JNICALL ToyotaXpAvmTouch(JNIEnv* env, jclass clazz, jint arg0, jint arg1, jint arg2);
/* 0x10dff8: LexushLzCarSet(II)V */
JNIEXPORT void JNICALL LexushLzCarSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0x10e010: LexushLzQuery(II)V */
JNIEXPORT void JNICALL LexushLzQuery(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0x10e028: LexushLzTouchCmd(II)V */
JNIEXPORT void JNICALL LexushLzTouchCmd(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0x10e040: LexushLzAirKey(II)V */
JNIEXPORT void JNICALL LexushLzAirKey(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0x10e058: LexushLzSwMode(I)V */
JNIEXPORT void JNICALL LexushLzSwMode(JNIEnv* env, jclass clazz, jint arg0);
/* 0x10e070: FordWcEdgeExplorerAirKey(II)V */
JNIEXPORT void JNICALL FordWcEdgeExplorerAirKey(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0x10e088: GolfRzcGetEleManageInfo(Lcom/lgb/canmodule/CanDataInfo$GolfElePartManageInfo;I)V */
JNIEXPORT void JNICALL GolfRzcGetEleManageInfo(JNIEnv* env, jclass clazz, jobject arg0, jint arg1);
/* 0x10e1f4: CanSendCmdN(I[BI)V */
JNIEXPORT void JNICALL CanSendCmdN(JNIEnv* env, jclass clazz, jint arg0, jbyteArray arg1,
                                   jint arg2);
/* 0x10e25c: ToyotaXfyGetXdpInfo(Lcom/lgb/canmodule/CanDataInfo$ToyotaXfy_Xdp;)V */
JNIEXPORT void JNICALL ToyotaXfyGetXdpInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x10e2d0: ToyotaXfyAirCmd(IIII)V */
JNIEXPORT void JNICALL ToyotaXfyAirCmd(JNIEnv* env, jclass clazz, jint arg0, jint arg1, jint arg2,
                                       jint arg3);
/* 0x10e310: ToyotaXfyXdpCmd(II)V */
JNIEXPORT void JNICALL ToyotaXfyXdpCmd(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0x10e328: LuxgenRzcGetCarSet(Lcom/lgb/canmodule/CanDataInfo$LuxgenRzc_SetData;)V */
JNIEXPORT void JNICALL LuxgenRzcGetCarSet(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x10e38c: LuxgenRzcCarSet(II)V */
JNIEXPORT void JNICALL LuxgenRzcCarSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0x10e3a4: LuxgenRzcQueryData(II)V */
JNIEXPORT void JNICALL LuxgenRzcQueryData(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0x10b2e0: BmwRzcGetParkInfo(Lcom/lgb/canmodule/CanDataInfo$BMW_Rzc_ParkInfo;)V */
JNIEXPORT void JNICALL BmwRzcGetParkInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x10e3bc: BenRzcGetParkSet(Lcom/lgb/canmodule/CanDataInfo$BenRzc_ParkSet;)V */
JNIEXPORT void JNICALL BenRzcGetParkSet(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x10e434: BenRzcGetCarSet(Lcom/lgb/canmodule/CanDataInfo$BenRzc_Set;)V */
JNIEXPORT void JNICALL BenRzcGetCarSet(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x10e698: BenRzcCarSet(II)V */
JNIEXPORT void JNICALL BenRzcCarSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0x10e6b0: BenRzcCarSet2(III)V */
JNIEXPORT void JNICALL BenRzcCarSet2(JNIEnv* env, jclass clazz, jint arg0, jint arg1, jint arg2);
/* 0x10e6d4: BenRzcCarQueryData(II)V */
JNIEXPORT void JNICALL BenRzcCarQueryData(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0x10e6ec: NissanBnrGetAmpInfo(Lcom/lgb/canmodule/CanDataInfo$NissanWcAMPInfo;)V */
JNIEXPORT void JNICALL NissanBnrGetAmpInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x10e7f4: NissanBnrGetTpmsInfo(Lcom/lgb/canmodule/CanDataInfo$NissanTpmsInfo;)V */
JNIEXPORT void JNICALL NissanBnrGetTpmsInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x10e880: BenzLhtGetAmbientLightInfo(Lcom/lgb/canmodule/CanDataInfo$BenLht_AmbientLight;)V */
JNIEXPORT void JNICALL BenzLhtGetAmbientLightInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x10e8e4: BenzLhtGetIapSta(Lcom/lgb/canmodule/CanDataInfo$BenLht_IapSta;)V */
JNIEXPORT void JNICALL BenzLhtGetIapSta(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x10e948: BenzLhtGetIapDataSta(Lcom/lgb/canmodule/CanDataInfo$BenLht_IapDataSta;)V */
JNIEXPORT void JNICALL BenzLhtGetIapDataSta(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x10e9ac: BenzLhtGetCarSta(Lcom/lgb/canmodule/CanDataInfo$BenLht_CarSta;)V */
JNIEXPORT void JNICALL BenzLhtGetCarSta(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x10ea10: BenzLhtCameraTouchCmd(III)V */
JNIEXPORT void JNICALL BenzLhtCameraTouchCmd(JNIEnv* env, jclass clazz, jint arg0, jint arg1,
                                             jint arg2);
/* 0x10ea34: BenzLhtKeyCmd(I)V */
JNIEXPORT void JNICALL BenzLhtKeyCmd(JNIEnv* env, jclass clazz, jint arg0);
/* 0x10ea4c: BenzLhtCarSet(II)V */
JNIEXPORT void JNICALL BenzLhtCarSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0x10ea64: BenzLhtAvmCmd(I)V */
JNIEXPORT void JNICALL BenzLhtAvmCmd(JNIEnv* env, jclass clazz, jint arg0);
/* 0x10ea7c: OpelAntaraLzGetModeInfo(Lcom/lgb/canmodule/CanDataInfo$OpelAntaraLz_WorkInfo;)V */
JNIEXPORT void JNICALL OpelAntaraLzGetModeInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x10eb04: OpelAntaraLzGetMediaInfo(Lcom/lgb/canmodule/CanDataInfo$OpelAntaraLz_MediaInfo;)V */
JNIEXPORT void JNICALL OpelAntaraLzGetMediaInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x10eb70: OpelAntaraLzGetMenuInfo(Lcom/lgb/canmodule/CanDataInfo$OpelAntaraLz_MenuInfo;)V */
JNIEXPORT void JNICALL OpelAntaraLzGetMenuInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x10ebec: OpelAntaraLzGetPCInfo(Lcom/lgb/canmodule/CanDataInfo$OpelAntaraLz_PCInfo;)V */
JNIEXPORT void JNICALL OpelAntaraLzGetPCInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x10ec78: OpelAntaraLzGetBC1Info(Lcom/lgb/canmodule/CanDataInfo$OpelAntaraLz_BCInfo;)V */
JNIEXPORT void JNICALL OpelAntaraLzGetBC1Info(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x10ed14: OpelAntaraLzGetBC2Info(Lcom/lgb/canmodule/CanDataInfo$OpelAntaraLz_BCInfo;)V */
JNIEXPORT void JNICALL OpelAntaraLzGetBC2Info(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x10edb0: OpelAntaraLzCmd(I)V */
JNIEXPORT void JNICALL OpelAntaraLzCmd(JNIEnv* env, jclass clazz, jint arg0);
/* 0x10edc8: OpelAntaraLzQueryData(I)V */
JNIEXPORT void JNICALL OpelAntaraLzQueryData(JNIEnv* env, jclass clazz, jint arg0);
/* 0x10ede0: LandRoverLzGetFuleInfo(Lcom/lgb/canmodule/CanDataInfo$LandRoverLz_Fuel;)V */
JNIEXPORT void JNICALL LandRoverLzGetFuleInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x10ee68: LandRoverLzGetCarSetData(Lcom/lgb/canmodule/CanDataInfo$LandRoverLz_Settings;)V */
JNIEXPORT void JNICALL LandRoverLzGetCarSetData(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x10efe4: LandRoverLzQueryData(I)V */
JNIEXPORT void JNICALL LandRoverLzQueryData(JNIEnv* env, jclass clazz, jint arg0);
/* 0x10effc: LandRoverLzCarSet(II)V */
JNIEXPORT void JNICALL LandRoverLzCarSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0x10f014: LandRoverLzCarTimeSet(IIIIII)V */
JNIEXPORT void JNICALL LandRoverLzCarTimeSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1,
                                             jint arg2, jint arg3, jint arg4, jint arg5);
/* 0x10f048: NissanInfinitiLzGetTpmsData(Lcom/lgb/canmodule/CanDataInfo$NissanInfinitiLz_TpmsData;)V */
JNIEXPORT void JNICALL NissanInfinitiLzGetTpmsData(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x10f0b0: NissanInfinitiLzQueryData(II)V */
JNIEXPORT void JNICALL NissanInfinitiLzQueryData(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0x10f0c8: NissanInfinitiLzSrcCmd(II)V */
JNIEXPORT void JNICALL NissanInfinitiLzSrcCmd(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0x10f0e0: CcWingle6OdAirKey(II)V */
JNIEXPORT void JNICALL CcWingle6OdAirKey(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0x10f0f8: CcWingle6OdQueryData(II)V */
JNIEXPORT void JNICALL CcWingle6OdQueryData(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0x10f110: FreemontXcGetSetData(Lcom/lgb/canmodule/CanDataInfo$FreemontXcSetInfo;)V */
JNIEXPORT void JNICALL FreemontXcGetSetData(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x10f218: FreemontXcGetCompassData(Lcom/lgb/canmodule/CanDataInfo$FreemontXcCompassInfo;)V */
JNIEXPORT void JNICALL FreemontXcGetCompassData(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x10f27c: FreemontXcGetOtherSet(Lcom/lgb/canmodule/CanDataInfo$FreemontXcOtherInfo;)V */
JNIEXPORT void JNICALL FreemontXcGetOtherSet(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x10f374: FreemontXcAmpSet(IIIIIII)V */
JNIEXPORT void JNICALL FreemontXcAmpSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1, jint arg2,
                                        jint arg3, jint arg4, jint arg5, jint arg6);
/* 0x10f3b4: FreemontXcAirKey(II)V */
JNIEXPORT void JNICALL FreemontXcAirKey(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0x10f3cc: FreemontXcAirRearKey(II)V */
JNIEXPORT void JNICALL FreemontXcAirRearKey(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0x10f3e4: FreemontXcCarSet(II)V */
JNIEXPORT void JNICALL FreemontXcCarSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0x10f3fc: FreemontXcQueryData(I)V */
JNIEXPORT void JNICALL FreemontXcQueryData(JNIEnv* env, jclass clazz, jint arg0);
/* 0x10f414: NissanXpCarSet2(II)V */
JNIEXPORT void JNICALL NissanXpCarSet2(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0x10f42c: RzcIapGetData(Lcom/lgb/canmodule/CanDataInfo$RzcIapUpdateData;)V */
JNIEXPORT void JNICALL RzcIapGetData(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x10f6ac: MitSubishiOutLanderWcGetPcInfo(Lcom/lgb/canmodule/CanDataInfo$MitSubishiWcPcInfo;)V */
JNIEXPORT void JNICALL MitSubishiOutLanderWcGetPcInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x10f748: MitSubishiOutLanderWcPcCmd(II)V */
JNIEXPORT void JNICALL MitSubishiOutLanderWcPcCmd(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0x10f760: MitSubishiOutLanderWcQueryData(III)V */
JNIEXPORT void JNICALL MitSubishiOutLanderWcQueryData(JNIEnv* env, jclass clazz, jint arg0,
                                                      jint arg1, jint arg2);
/* 0x10f784: ToyotaXcGetEqInfo(Lcom/lgb/canmodule/CanDataInfo$ToyotaXc_EQ;)V */
JNIEXPORT void JNICALL ToyotaXcGetEqInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x10f804: ToyotaXcGetPcInfo(Lcom/lgb/canmodule/CanDataInfo$ToyotaXc_PcInfo;)V */
JNIEXPORT void JNICALL ToyotaXcGetPcInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x10f8f8: ToyotaXcRearAirCmd(II)V */
JNIEXPORT void JNICALL ToyotaXcRearAirCmd(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0x10f910: ToyotaXcCarSet3(II)V */
JNIEXPORT void JNICALL ToyotaXcCarSet3(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0x10f928: ToyotaXcNaviCmd(III)V */
JNIEXPORT void JNICALL ToyotaXcNaviCmd(JNIEnv* env, jclass clazz, jint arg0, jint arg1, jint arg2);
/* 0x10f94c: ToyotaXcTouchCmd(III)V */
JNIEXPORT void JNICALL ToyotaXcTouchCmd(JNIEnv* env, jclass clazz, jint arg0, jint arg1, jint arg2);
/* 0x10f970: IvecoRzcGetTpmsInfo(Lcom/lgb/canmodule/CanDataInfo$IvecoRzcTpmsInfo;)V */
JNIEXPORT void JNICALL IvecoRzcGetTpmsInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x10fa78: IvecoRzcAirCmd(II)V */
JNIEXPORT void JNICALL IvecoRzcAirCmd(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0x10fa90: IvecoRzcSpeechCmd(III)V */
JNIEXPORT void JNICALL IvecoRzcSpeechCmd(JNIEnv* env, jclass clazz, jint arg0, jint arg1,
                                         jint arg2);
/* 0x10fab4: IvecoRzcQueryData(II)V */
JNIEXPORT void JNICALL IvecoRzcQueryData(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0x10facc: JaguarLzGetDriveInfo(Lcom/lgb/canmodule/CanDataInfo$JaguarLzDriveInfo;)V */
JNIEXPORT void JNICALL JaguarLzGetDriveInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x10fb8c: JaguarLzGetSetInfo(Lcom/lgb/canmodule/CanDataInfo$JaguarLzSetInfo;)V */
JNIEXPORT void JNICALL JaguarLzGetSetInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x10fd5c: CanCmdAirKey(II)V */
JNIEXPORT void JNICALL CanCmdAirKey(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0x10febc: CanCmdRearAirKey(II)V */
JNIEXPORT void JNICALL CanCmdRearAirKey(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0x10fed4: CanCmdAirSet(II)V */
JNIEXPORT void JNICALL CanCmdAirSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1);
/* 0x10ff20: CanCmdAirSet6(IIIIII)V */
JNIEXPORT void JNICALL CanCmdAirSet6(JNIEnv* env, jclass clazz, jint arg0, jint arg1, jint arg2,
                                     jint arg3, jint arg4, jint arg5);
/* 0x10ffc8: CanCmdCarSet(III)V */
JNIEXPORT void JNICALL CanCmdCarSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1, jint arg2);
/* 0x110464: CanCmdCarSet4(IIII)V */
JNIEXPORT void JNICALL CanCmdCarSet4(JNIEnv* env, jclass clazz, jint arg0, jint arg1, jint arg2,
                                     jint arg3);
/* 0x110658: CanCmdCarSet5(IIIII)V */
JNIEXPORT void JNICALL CanCmdCarSet5(JNIEnv* env, jclass clazz, jint arg0, jint arg1, jint arg2,
                                     jint arg3, jint arg4);
/* 0x1106e0: CanCmdCarSet6(IIIIII)V */
JNIEXPORT void JNICALL CanCmdCarSet6(JNIEnv* env, jclass clazz, jint arg0, jint arg1, jint arg2,
                                     jint arg3, jint arg4, jint arg5);
/* 0x110758: CanCmdCarSet9(IIIIIIIII)V */
JNIEXPORT void JNICALL CanCmdCarSet9(JNIEnv* env, jclass clazz, jint arg0, jint arg1, jint arg2,
                                     jint arg3, jint arg4, jint arg5, jint arg6, jint arg7,
                                     jint arg8);
/* 0x1107b4: CanCmdQueryData(III)V */
JNIEXPORT void JNICALL CanCmdQueryData(JNIEnv* env, jclass clazz, jint arg0, jint arg1, jint arg2);
/* 0x110bb8: CanCmdTimeSet(IIIIIII)V */
JNIEXPORT void JNICALL CanCmdTimeSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1, jint arg2,
                                     jint arg3, jint arg4, jint arg5, jint arg6);
/* 0x110d80: CanCmdCarDeviceModeCmd(III)V */
JNIEXPORT void JNICALL CanCmdCarDeviceModeCmd(JNIEnv* env, jclass clazz, jint arg0, jint arg1,
                                              jint arg2);
/* 0x110de4: CanCmdAmpSet(IIIIIII)V */
JNIEXPORT void JNICALL CanCmdAmpSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1, jint arg2,
                                    jint arg3, jint arg4, jint arg5, jint arg6);
/* 0x110eb0: CanCmdCarTouchCmd(III)V */
JNIEXPORT void JNICALL CanCmdCarTouchCmd(JNIEnv* env, jclass clazz, jint arg0, jint arg1,
                                         jint arg2);
/* 0x111008: CanCmdCarTouchCmd4(IIII)V */
JNIEXPORT void JNICALL CanCmdCarTouchCmd4(JNIEnv* env, jclass clazz, jint arg0, jint arg1,
                                          jint arg2, jint arg3);
/* 0x111030: CanCmdCarSpeakCmd(III)V */
JNIEXPORT void JNICALL CanCmdCarSpeakCmd(JNIEnv* env, jclass clazz, jint arg0, jint arg1,
                                         jint arg2);
/* 0x1110e4: CanCmdGetRecevieData(Lcom/lgb/canmodule/CanDataInfo$Can_Recevie;)V */
JNIEXPORT void JNICALL CanCmdGetRecevieData(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x111160: CanCmdAvmCmd(III)V */
JNIEXPORT void JNICALL CanCmdAvmCmd(JNIEnv* env, jclass clazz, jint arg0, jint arg1, jint arg2);
/* 0x11121c: CanCmdCarCdSet(IIIII)V */
JNIEXPORT void JNICALL CanCmdCarCdSet(JNIEnv* env, jclass clazz, jint arg0, jint arg1, jint arg2,
                                      jint arg3, jint arg4);
/* 0x111240: CanCmdGetAmpInfo(Lcom/lgb/canmodule/CanDataInfo$CanAMPInfo;)V */
JNIEXPORT void JNICALL CanCmdGetAmpInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x1113a4: CanCmdGetTpmsInfo(Lcom/lgb/canmodule/CanDataInfo$CanTPMSInfo;)V */
JNIEXPORT void JNICALL CanCmdGetTpmsInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x11145c: CanCmdGetAvmInfo(Lcom/lgb/canmodule/CanDataInfo$CanAVMInfo;)V */
JNIEXPORT void JNICALL CanCmdGetAvmInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x1114d4: SubuarLzGetTripInfo(Lcom/lgb/canmodule/CanDataInfo$SubuarLz_TripInfo;)V */
JNIEXPORT void JNICALL SubuarLzGetTripInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x1115a8: SubuarLzGetSetInfo(Lcom/lgb/canmodule/CanDataInfo$SubuarLz_Set;)V */
JNIEXPORT void JNICALL SubuarLzGetSetInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x11167c: SubuarLzGetAmpInfo(Lcom/lgb/canmodule/CanDataInfo$SubuarLz_AmpInfo;)V */
JNIEXPORT void JNICALL SubuarLzGetAmpInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x111750: SubuarLzGetMediaInfo(Lcom/lgb/canmodule/CanDataInfo$SubuarLz_MediaInfo;)V */
JNIEXPORT void JNICALL SubuarLzGetMediaInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x1119b8: SkyWorthRzcGetSetData(Lcom/lgb/canmodule/CanDataInfo$SkyWorthRzc_SetData;)V */
JNIEXPORT void JNICALL SkyWorthRzcGetSetData(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x111af8: SkyWorthRzcGetPm25Data(Lcom/lgb/canmodule/CanDataInfo$SkyWorthRzc_Pm25;)V */
JNIEXPORT void JNICALL SkyWorthRzcGetPm25Data(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x111b70: SkyWorthRzcGetAutoParkData(Lcom/lgb/canmodule/CanDataInfo$SkyWorthRzc_AutoPark;)V */
JNIEXPORT void JNICALL SkyWorthRzcGetAutoParkData(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x111c0c: SkyWorthRzcGetSet2Data(Lcom/lgb/canmodule/CanDataInfo$SkyWorthRzc_SetData2;)V */
JNIEXPORT void JNICALL SkyWorthRzcGetSet2Data(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x111ed8: BmwMiniOdGetSystemSet(Lcom/lgb/canmodule/CanDataInfo$BmwMiniOd_SysteSet;)V */
JNIEXPORT void JNICALL BmwMiniOdGetSystemSet(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x111f98: BmwMiniOdGetCarSet(Lcom/lgb/canmodule/CanDataInfo$BmwMiniOd_SetData;)V */
JNIEXPORT void JNICALL BmwMiniOdGetCarSet(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x11207c: JiMaiFlGetTpmsInfo(Lcom/lgb/canmodule/CanDataInfo$JiMaiFl_TpmsInfo;)V */
JNIEXPORT void JNICALL JiMaiFlGetTpmsInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x11210c: JiMaiFlGetBmsInfo(Lcom/lgb/canmodule/CanDataInfo$JiMaiFl_BmsInfo;)V */
JNIEXPORT void JNICALL JiMaiFlGetBmsInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x1121e0: JiMaiFlGetAbsInfo(Lcom/lgb/canmodule/CanDataInfo$JiMaiFl_AbsInfo;)V */
JNIEXPORT void JNICALL JiMaiFlGetAbsInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x112268: JiMaiFlGetMotorInfo(Lcom/lgb/canmodule/CanDataInfo$JiMaiFl_MotorInfo;)V */
JNIEXPORT void JNICALL JiMaiFlGetMotorInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x112328: JiMaiFlGetSetInfo(Lcom/lgb/canmodule/CanDataInfo$JiMaiFl_SetInfo;)V */
JNIEXPORT void JNICALL JiMaiFlGetSetInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x112424: JiMaiFlGetSdylbcInfo(Lcom/lgb/canmodule/CanDataInfo$JiMaiFl_Sdylbc;)V */
JNIEXPORT void JNICALL JiMaiFlGetSdylbcInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x11248c: JiMaiFlGetSetInfo2(Lcom/lgb/canmodule/CanDataInfo$JiMaiFl_Set2;)V */
JNIEXPORT void JNICALL JiMaiFlGetSetInfo2(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x1123b0: JiMaiFlGetFactoryVerInfo(Lcom/lgb/canmodule/CanDataInfo$JiMaiFl_FacVerInfo;)V */
JNIEXPORT void JNICALL JiMaiFlGetFactoryVerInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x112520: Jaguar2LzGetAirInfo(Lcom/lgb/canmodule/CanDataInfo$Jaguar2LzAirInfo;)V */
JNIEXPORT void JNICALL Jaguar2LzGetAirInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x112780: Jaguar2LzGetSetInfo(Lcom/lgb/canmodule/CanDataInfo$Jaguar2LzSetInfo;)V */
JNIEXPORT void JNICALL Jaguar2LzGetSetInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x112a30: Jaguar2LzGetTripInfo(Lcom/lgb/canmodule/CanDataInfo$Jaguar2LzTripInfo;)V */
JNIEXPORT void JNICALL Jaguar2LzGetTripInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x112ad8: Jaguar2LzGetAmpInfo(Lcom/lgb/canmodule/CanDataInfo$Jaguar2LzAmpInfo;)V */
JNIEXPORT void JNICALL Jaguar2LzGetAmpInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x112ba0: Jaguar2LzGetFuleInfo(Lcom/lgb/canmodule/CanDataInfo$Jaguar2LzFuleInfo;)V */
JNIEXPORT void JNICALL Jaguar2LzGetFuleInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x112c14: Jaguar2LzGetBaseInfo(Lcom/lgb/canmodule/CanDataInfo$Jaguar2LzBaseInfo;)V */
JNIEXPORT void JNICALL Jaguar2LzGetBaseInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x112c84: IvecoOs48vRzcGetDcDcInfo(Lcom/lgb/canmodule/CanDataInfo$IvecoOs48vRzc_DcDcInfo;)V */
JNIEXPORT void JNICALL IvecoOs48vRzcGetDcDcInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x112de8: IvecoOs48vRzcGetWarnInfo(Lcom/lgb/canmodule/CanDataInfo$IvecoOs48vRzc_WarnInfo;)V */
JNIEXPORT void JNICALL IvecoOs48vRzcGetWarnInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x112ff0: IvecoOs48vRzcGetWarnSta(Lcom/lgb/canmodule/CanDataInfo$IvecoOs48vRzc_WarnSta;)V */
JNIEXPORT void JNICALL IvecoOs48vRzcGetWarnSta(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x113054: SgmwFlGetCarInfo(Lcom/lgb/canmodule/CanDataInfo$SgmwFl_CarInfo;)V */
JNIEXPORT void JNICALL SgmwFlGetCarInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x1130b8: SgmwFlGetSetInfo(Lcom/lgb/canmodule/CanDataInfo$SgmwFl_SetInfo;)V */
JNIEXPORT void JNICALL SgmwFlGetSetInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x113140: SgmwFlGetChargeInfo(Lcom/lgb/canmodule/CanDataInfo$SgmwFl_ChargeInfo;)V */
JNIEXPORT void JNICALL SgmwFlGetChargeInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x1132b8: SgmwFlGetFactorynfo(Lcom/lgb/canmodule/CanDataInfo$SgmwFl_FacVerInfo;)V */
JNIEXPORT void JNICALL SgmwFlGetFactorynfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x113334: SgmwFlGetBatInfo(Lcom/lgb/canmodule/CanDataInfo$SgmwFl_BatInfo;)V */
JNIEXPORT void JNICALL SgmwFlGetBatInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x113418: SgmwFlGetRemoteLockInfo(Lcom/lgb/canmodule/CanDataInfo$SgmwFl_RemoteLock;)V */
JNIEXPORT void JNICALL SgmwFlGetRemoteLockInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x1134dc: FiatDjGetCarSet(Lcom/lgb/canmodule/CanDataInfo$FiatDj_SetData;)V */
JNIEXPORT void JNICALL FiatDjGetCarSet(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x1136ac: ToyotaLzGetAmpInfo(Lcom/lgb/canmodule/CanDataInfo$ToyotaLz_Amp;)V */
JNIEXPORT void JNICALL ToyotaLzGetAmpInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x113790: ToyotaLzGetDiscInfo(Lcom/lgb/canmodule/CanDataInfo$ToyotaLz_DiscInfo;)V */
JNIEXPORT void JNICALL ToyotaLzGetDiscInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x113818: ToyotaLzGetMediaInfo(Lcom/lgb/canmodule/CanDataInfo$ToyotaLz_MediaInfo;)V */
JNIEXPORT void JNICALL ToyotaLzGetMediaInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xe9f24: RenaulKoleosXpGetCarSet(Lcom/lgb/canmodule/CanDataInfo$RenaulKoleosXpSet;)V */
JNIEXPORT void JNICALL RenaulKoleosXpGetCarSet(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xea1f0: RenaulKoleosXpGetMultiSense(Lcom/lgb/canmodule/CanDataInfo$RenaulKoleosXpMultiSense;)V */
JNIEXPORT void JNICALL RenaulKoleosXpGetMultiSense(JNIEnv* env, jclass clazz, jobject arg0);
/* 0xea31c: RenaulKoleosXpGetDriveInfo(Lcom/lgb/canmodule/CanDataInfo$RenaulKoleosXpDriveInfo;)V */
JNIEXPORT void JNICALL RenaulKoleosXpGetDriveInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x113a84: HondaSpiriorLzGetCarSta(Lcom/lgb/canmodule/CanDataInfo$HondaSpiriorLzCarSta;)V */
JNIEXPORT void JNICALL HondaSpiriorLzGetCarSta(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x113ae8: LandRoverRzcGet4x4Info(Lcom/lgb/canmodule/CanDataInfo$LandRoverRzc_4x4Info;)V */
JNIEXPORT void JNICALL LandRoverRzcGet4x4Info(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x113ba8: LandRoverRzcGetAcSet(Lcom/lgb/canmodule/CanDataInfo$LandRoverRzc_AcSet;)V */
JNIEXPORT void JNICALL LandRoverRzcGetAcSet(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x113c30: FordTransitOdGetTpmsData(Lcom/lgb/canmodule/CanDataInfo$FordTransitOd_TpmsData;)V */
JNIEXPORT void JNICALL FordTransitOdGetTpmsData(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x113d14: FordTransitOdGetTpmsWarn(Lcom/lgb/canmodule/CanDataInfo$FordTransitOd_TpmsWarn;)V */
JNIEXPORT void JNICALL FordTransitOdGetTpmsWarn(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x113db0: FordTransitOdGetCarSet(Lcom/lgb/canmodule/CanDataInfo$FordTransitOd_CarSet;)V */
JNIEXPORT void JNICALL FordTransitOdGetCarSet(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x113edc: FordRp3XpGetFrontCamera(Lcom/lgb/canmodule/CanDataInfo$FordRp3XpFrontCamera;)V */
JNIEXPORT void JNICALL FordRp3XpGetFrontCamera(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x113f4c: FordRp3XpGetAirInfo(Lcom/lgb/canmodule/CanDataInfo$FordRp3XpAir;)V */
JNIEXPORT void JNICALL FordRp3XpGetAirInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x113fb0: Jnzq24vTsGetAvmInfo(Lcom/lgb/canmodule/CanDataInfo$Jnzq24V_AvmData;)V */
JNIEXPORT void JNICALL Jnzq24vTsGetAvmInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x114038: BaicYuanbaoFlGetCarSet(Lcom/lgb/canmodule/CanDataInfo$BaicYuanbaoFl_SetInfo;)V */
JNIEXPORT void JNICALL BaicYuanbaoFlGetCarSet(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x1140b0: OpelWcGetPcInfo(Lcom/lgb/canmodule/CanDataInfo$OpelWc_PcInfo;)V */
JNIEXPORT void JNICALL OpelWcGetPcInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x114170: OpelWcGetDevInfo(Lcom/lgb/canmodule/CanDataInfo$OpelWc_DevInfo;)V */
JNIEXPORT void JNICALL OpelWcGetDevInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x11420c: BenzSmartGetCarSet(Lcom/lgb/canmodule/CanDataInfo$BencSmartSet;)V */
JNIEXPORT void JNICALL BenzSmartGetCarSet(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x114284: ToyotaAlphaTyGetCarSet(Lcom/lgb/canmodule/CanDataInfo$ToyotaAlphaTy_Set;)V */
JNIEXPORT void JNICALL ToyotaAlphaTyGetCarSet(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x114368: Audi2LzGetCarSet(Lcom/lgb/canmodule/CanDataInfo$Audi2Lz_CarSet;)V */
JNIEXPORT void JNICALL Audi2LzGetCarSet(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x1146fc: Audi2LzGetMaintenanceInfo(Lcom/lgb/canmodule/CanDataInfo$Audi2Lz_MaintenanceInfo;)V */
JNIEXPORT void JNICALL Audi2LzGetMaintenanceInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x114798: Maserati1319LzGetCarSet(Lcom/lgb/canmodule/CanDataInfo$Maserati1319Lz_Set;)V */
JNIEXPORT void JNICALL Maserati1319LzGetCarSet(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x114bf0: Maserati0412LzGetCarSet(Lcom/lgb/canmodule/CanDataInfo$Maserati0412Lz_Set;)V */
JNIEXPORT void JNICALL Maserati0412LzGetCarSet(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x114d40: Maserati0412LzGetTripInfo(Lcom/lgb/canmodule/CanDataInfo$Maserati0412Lz_TripInfo;)V */
JNIEXPORT void JNICALL Maserati0412LzGetTripInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x114e48: Maserati0412LzGetMaintenInfo(Lcom/lgb/canmodule/CanDataInfo$Maserati0412Lz_MaintenInfo;)V */
JNIEXPORT void JNICALL Maserati0412LzGetMaintenInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x114ec0: BencVitoLzGetCarSet(Lcom/lgb/canmodule/CanDataInfo$BenzVitoLzSet;)V */
JNIEXPORT void JNICALL BencVitoLzGetCarSet(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x114fc8: BencVitoLzGetCarSta(Lcom/lgb/canmodule/CanDataInfo$BenzVitoLzCarSta;)V */
JNIEXPORT void JNICALL BencVitoLzGetCarSta(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x11502c: BaicEleOdGetInfo(Lcom/lgb/canmodule/CanDataInfo$BaicELeOdInfo;)V */
JNIEXPORT void JNICALL BaicEleOdGetInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x115110: BaicEleOdGetSetData2(Lcom/lgb/canmodule/CanDataInfo$BaicEleOd_SetData2;)V */
JNIEXPORT void JNICALL BaicEleOdGetSetData2(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x115274: LincolnOdGetSetInfo(Lcom/lgb/canmodule/CanDataInfo$LincolnOdSetInfo;)V */
JNIEXPORT void JNICALL LincolnOdGetSetInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x115310: LincolnOdGetRadioInfo(Lcom/lgb/canmodule/CanDataInfo$LincolnOdRadioInfo;)V */
JNIEXPORT void JNICALL LincolnOdGetRadioInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x115398: LincolnOdGetRadioMen(Lcom/lgb/canmodule/CanDataInfo$LincolnOdRadioMen;)V */
JNIEXPORT void JNICALL LincolnOdGetRadioMen(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x115478: LincolnOdGetCdInfo(Lcom/lgb/canmodule/CanDataInfo$LincolnOdCdInfo;)V */
JNIEXPORT void JNICALL LincolnOdGetCdInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x11554c: LincolnOdGetChairInfo(Lcom/lgb/canmodule/CanDataInfo$LincolnOdChairInfo;)V */
JNIEXPORT void JNICALL LincolnOdGetChairInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x115650: LincolnOdGetParkInfo(Lcom/lgb/canmodule/CanDataInfo$LincolnOdParkInfo;)V */
JNIEXPORT void JNICALL LincolnOdGetParkInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x1156c4: LincolnOdGetSrcInfo(Lcom/lgb/canmodule/CanDataInfo$LincolnOdSrcInfo;)V */
JNIEXPORT void JNICALL LincolnOdGetSrcInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x115728: LincolnOdGetAmpInfo(Lcom/lgb/canmodule/CanDataInfo$LincolnOdAmpData;)V */
JNIEXPORT void JNICALL LincolnOdGetAmpInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x115810: SailSky32TsGetCarSet(Lcom/lgb/canmodule/CanDataInfo$SailSky32Ts_Set;)V */
JNIEXPORT void JNICALL SailSky32TsGetCarSet(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x1158d0: PorscheMrwGetCarSet(Lcom/lgb/canmodule/CanDataInfo$PorscheMrw_Set;)V */
JNIEXPORT void JNICALL PorscheMrwGetCarSet(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x115a24: PorscheMrwGetCarInfo(Lcom/lgb/canmodule/CanDataInfo$PorscheMrw_CarInfo;)V */
JNIEXPORT void JNICALL PorscheMrwGetCarInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x115ae4: ToyotaLandcruiserLzGetAmpInfo(Lcom/lgb/canmodule/CanDataInfo$ToyotaLandCruiserLz_Amp;)V */
JNIEXPORT void JNICALL ToyotaLandcruiserLzGetAmpInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x115bc8: ToyotaLandcruiserLzGetDiscInfo(Lcom/lgb/canmodule/CanDataInfo$ToyotaLandCruiserLz_DiscInfo;)V */
JNIEXPORT void JNICALL ToyotaLandcruiserLzGetDiscInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x115c50: ToyotaLandcruiserLzGetMediaInfo(Lcom/lgb/canmodule/CanDataInfo$ToyotaLandQCruiserLz_MediaInfo;)V */
JNIEXPORT void JNICALL ToyotaLandcruiserLzGetMediaInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x115ebc: JnzqStcTsGetCarData(Lcom/lgb/canmodule/CanDataInfo$JnzqStcTs_Data;)V */
JNIEXPORT void JNICALL JnzqStcTsGetCarData(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x11607c: FordMustangLzGetRadioInfo(Lcom/lgb/canmodule/CanDataInfo$FordMustangLz_Radio;)V */
JNIEXPORT void JNICALL FordMustangLzGetRadioInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x116114: FordMustangLzGetRadioMenInfo(Lcom/lgb/canmodule/CanDataInfo$FordMustangLz_RadioMen;II)V */
JNIEXPORT void JNICALL FordMustangLzGetRadioMenInfo(JNIEnv* env, jclass clazz, jobject arg0,
                                                    jint arg1, jint arg2);
/* 0x1161c0: FordMustangLzGetCdInfo(Lcom/lgb/canmodule/CanDataInfo$FordMustangLz_Cd;)V */
JNIEXPORT void JNICALL FordMustangLzGetCdInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x1162a8: FordMustangLzGetEQInfo(Lcom/lgb/canmodule/CanDataInfo$FordMustangLz_Eq;)V */
JNIEXPORT void JNICALL FordMustangLzGetEQInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x116380: FordMustangLzGetSrcInfo(Lcom/lgb/canmodule/CanDataInfo$FordMustangLz_Src;)V */
JNIEXPORT void JNICALL FordMustangLzGetSrcInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x1163e4: FordMustangLzGetChairInfo(Lcom/lgb/canmodule/CanDataInfo$FordMustangLz_Chair;)V */
JNIEXPORT void JNICALL FordMustangLzGetChairInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x1164dc: FordMustangLzGetPassWordInfo(Lcom/lgb/canmodule/CanDataInfo$FordMustangLz_PassWord;)V */
JNIEXPORT void JNICALL FordMustangLzGetPassWordInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x116550: BmwMiniLzGerPcInfo(Lcom/lgb/canmodule/CanDataInfo$BmwMiniLz_PcInfo;)V */
JNIEXPORT void JNICALL BmwMiniLzGerPcInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x116624: BmwMiniLzGerSetInfo(Lcom/lgb/canmodule/CanDataInfo$BmwMiniLz_SetInfo;)V */
JNIEXPORT void JNICALL BmwMiniLzGerSetInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x116774: BmwMiniLzGerTpmsInfo(Lcom/lgb/canmodule/CanDataInfo$BmwMiniLz_TpmsInfo;)V */
JNIEXPORT void JNICALL BmwMiniLzGerTpmsInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x1167dc: BmwMiniLzGerPcInfo2(Lcom/lgb/canmodule/CanDataInfo$BmwMiniLz_PcInfo2;)V */
JNIEXPORT void JNICALL BmwMiniLzGerPcInfo2(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x116864: BaicQdFlGetRadarInfo(Lcom/lgb/canmodule/CanDataInfo$BaicQdFl_RadarInfo;)V */
JNIEXPORT void JNICALL BaicQdFlGetRadarInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x1168f4: BaicQdFlGetFacVerInfo(Lcom/lgb/canmodule/CanDataInfo$BaicQdFl_FacVerInfo;)V */
JNIEXPORT void JNICALL BaicQdFlGetFacVerInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x116964: BaicQdFlGetSetInfo(Lcom/lgb/canmodule/CanDataInfo$BaicQdFl_SetInfo;)V */
JNIEXPORT void JNICALL BaicQdFlGetSetInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x116aa4: BaicQdFlGetBaseInfo(Lcom/lgb/canmodule/CanDataInfo$BaicQdFl_BaseInfo;)V */
JNIEXPORT void JNICALL BaicQdFlGetBaseInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x116bc0: AlfaRomeoLzGetMeterInfo(Lcom/lgb/canmodule/CanDataInfo$CCanAlfaRomeoLz_MeterInfo;)V */
JNIEXPORT void JNICALL AlfaRomeoLzGetMeterInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x116c5c: AlfaRomeoLzGetTpmsInfo(Lcom/lgb/canmodule/CanDataInfo$CCanAlfaRomeoLz_TpmsInfo;)V */
JNIEXPORT void JNICALL AlfaRomeoLzGetTpmsInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x116cd8: AlfaRomeoLzGetBrakeInfo(Lcom/lgb/canmodule/CanDataInfo$CCanAlfaRomeoLz_BrakeInfo;)V */
JNIEXPORT void JNICALL AlfaRomeoLzGetBrakeInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x116d3c: AlfaRomeoLzGetSetInfo(Lcom/lgb/canmodule/CanDataInfo$CCanAlfaRomeoLz_SetInfo;)V */
JNIEXPORT void JNICALL AlfaRomeoLzGetSetInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x116f20: VwGetRadarInfo(Lcom/lgb/canmodule/CanDataInfo$VW_RadarVol;)V */
JNIEXPORT void JNICALL VwGetRadarInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x116f98: NissanInfiniti2GetGravityInfo(Lcom/lgb/canmodule/CanDataInfo$NissanInfiniti2Lz_Gravity;)V */
JNIEXPORT void JNICALL NissanInfiniti2GetGravityInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x117020: NissanInfiniti2GetSetInfo(Lcom/lgb/canmodule/CanDataInfo$NissanInfiniti2Lz_Set;)V */
JNIEXPORT void JNICALL NissanInfiniti2GetSetInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x117170: NissanInfiniti2GetHybridInfo(Lcom/lgb/canmodule/CanDataInfo$NissanInfiniti2Lz_Hybrid;)V */
JNIEXPORT void JNICALL NissanInfiniti2GetHybridInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x117244: LandRover2LzGetBaseInfo(Lcom/lgb/canmodule/CanDataInfo$LandRover2LzBaseInfo;)V */
JNIEXPORT void JNICALL LandRover2LzGetBaseInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x1172cc: LandRover2LzGetUpdateInfo(Lcom/lgb/canmodule/CanDataInfo$LandRover2Lz_UpdateInfo;)V */
JNIEXPORT void JNICALL LandRover2LzGetUpdateInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x117344: LandRover2LzGetUpdateIndex(Lcom/lgb/canmodule/CanDataInfo$LandRover2Lz_UpdateIndex;)V */
JNIEXPORT void JNICALL LandRover2LzGetUpdateIndex(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x1173a8: ToyotaTsGetHybridInfo(Lcom/lgb/canmodule/CanDataInfo$ToyotaTsHybrid;)V */
JNIEXPORT void JNICALL ToyotaTsGetHybridInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x1174e8: ToyotaTsGetAcInfo(Lcom/lgb/canmodule/CanDataInfo$ToyotaTsAcInfo;I)V */
JNIEXPORT void JNICALL ToyotaTsGetAcInfo(JNIEnv* env, jclass clazz, jobject arg0, jint arg1);
/* 0x1177c0: ToyotaTsGetBaseInfo(Lcom/lgb/canmodule/CanDataInfo$ToyotaTsBaseInfo;)V */
JNIEXPORT void JNICALL ToyotaTsGetBaseInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x117858: ToyotaTsGetDriveMode(Lcom/lgb/canmodule/CanDataInfo$ToyotaTsDriveMode;)V */
JNIEXPORT void JNICALL ToyotaTsGetDriveMode(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x117a10: ToyotaTsGetExtSet(Lcom/lgb/canmodule/CanDataInfo$ToyotaTsExtSet;I)V */
JNIEXPORT void JNICALL ToyotaTsGetExtSet(JNIEnv* env, jclass clazz, jobject arg0, jint arg1);
/* 0x117c28: ToyotaTsGetInSet(Lcom/lgb/canmodule/CanDataInfo$ToyotaTsInSet;I)V */
JNIEXPORT void JNICALL ToyotaTsGetInSet(JNIEnv* env, jclass clazz, jobject arg0, jint arg1);
/* 0x117e50: ToyotaTsGetOtherSet(Lcom/lgb/canmodule/CanDataInfo$ToyotaTsOtherSet;I)V */
JNIEXPORT void JNICALL ToyotaTsGetOtherSet(JNIEnv* env, jclass clazz, jobject arg0, jint arg1);
/* 0x117f34: ToyotaTsGetTpmsInfo(Lcom/lgb/canmodule/CanDataInfo$ToyotaTsTpmsInfo;)V */
JNIEXPORT void JNICALL ToyotaTsGetTpmsInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x118048: ToyotaTsGetTpmsZsqy(Lcom/lgb/canmodule/CanDataInfo$ToyotaTsTpmsZsqy;)V */
JNIEXPORT void JNICALL ToyotaTsGetTpmsZsqy(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x1180f8: ToyotaTsGetJsmsInfo(Lcom/lgb/canmodule/CanDataInfo$ToyotaTsJsmsInfo;)V */
JNIEXPORT void JNICALL ToyotaTsGetJsmsInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x118240: ToyotaTsGetTimeInfo(Lcom/lgb/canmodule/CanDataInfo$ToyotaTstTimeInfo;)V */
JNIEXPORT void JNICALL ToyotaTsGetTimeInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x1182c8: DfXnyOdGetCarInfo(Lcom/lgb/canmodule/CanDataInfo$DfXnyOd_CarInfo;)V */
JNIEXPORT void JNICALL DfXnyOdGetCarInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x118378: MahindraRzcGetSetData(Lcom/lgb/canmodule/CanDataInfo$MahinddaRzcSet;)V */
JNIEXPORT void JNICALL MahindraRzcGetSetData(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x11845c: MahindraRzcGetCarInfo(Lcom/lgb/canmodule/CanDataInfo$MahinddaRzcCarInfo;)V */
JNIEXPORT void JNICALL MahindraRzcGetCarInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x118564: NewGoNowFlGetMotorInfo(Lcom/lgb/canmodule/CanDataInfo$NewGoNow_MotorInfo;)V */
JNIEXPORT void JNICALL NewGoNowFlGetMotorInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x118680: NewGoNowFlGetBatInfo(Lcom/lgb/canmodule/CanDataInfo$NewGoNow_BatInfo;)V */
JNIEXPORT void JNICALL NewGoNowFlGetBatInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x1187ac: NewGoNowFlGetSta(Lcom/lgb/canmodule/CanDataInfo$NewGoNow_Sta;)V */
JNIEXPORT void JNICALL NewGoNowFlGetSta(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x118890: DayunTsGetAcIapInfo(Lcom/lgb/canmodule/CanDataInfo$IapDayunAcUpdateData;)V */
JNIEXPORT void JNICALL DayunTsGetAcIapInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x1188f4: NissanTeanaLzGetMediaInfo(Lcom/lgb/canmodule/CanDataInfo$TeanaOldLzMediaInfo;)V */
JNIEXPORT void JNICALL NissanTeanaLzGetMediaInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x1189a0: NissanTeanaLzGetTwMediaInfo(Lcom/lgb/canmodule/CanDataInfo$TeanaOldLzTwMediaInfo;)V */
JNIEXPORT void JNICALL NissanTeanaLzGetTwMediaInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x118b48: UazWcGetSetData(Lcom/lgb/canmodule/CanDataInfo$UazWcSet;)V */
JNIEXPORT void JNICALL UazWcGetSetData(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x118bd0: SubuarRzcGetBcfzData(Lcom/lgb/canmodule/CanDataInfo$SubuarRzc_Bcfz;)V */
JNIEXPORT void JNICALL SubuarRzcGetBcfzData(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x118c6c: SubuarRzcGetSetData(Lcom/lgb/canmodule/CanDataInfo$SubuarRzc_Set;)V */
JNIEXPORT void JNICALL SubuarRzcGetSetData(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x118d50: NavecoTsGetTpmsInfo(Lcom/lgb/canmodule/CanDataInfo$NavecoTsTpmsInfo;)V */
JNIEXPORT void JNICALL NavecoTsGetTpmsInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x118e58: NavecoTsGetDmsInfo(Lcom/lgb/canmodule/CanDataInfo$NavecoTsDmsInfo;)V */
JNIEXPORT void JNICALL NavecoTsGetDmsInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x118f18: ToyotaTdGetDriveMode(Lcom/lgb/canmodule/CanDataInfo$ToyotaTd_DriveMode;)V */
JNIEXPORT void JNICALL ToyotaTdGetDriveMode(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x119000: ToyotaTdGetCanSet(Lcom/lgb/canmodule/CanDataInfo$ToyotaTd_CanSet;)V */
JNIEXPORT void JNICALL ToyotaTdGetCanSet(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x1190b8: InfinitiRzcGetCarSet1(Lcom/lgb/canmodule/CanDataInfo$InfinitiRzc_Set1;)V */
JNIEXPORT void JNICALL InfinitiRzcGetCarSet1(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x119140: InfinitiRzcGetCarSet2(Lcom/lgb/canmodule/CanDataInfo$InfinitiRzc_Set2;)V */
JNIEXPORT void JNICALL InfinitiRzcGetCarSet2(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x1191b8: InfinitiRzcGetCarSet3(Lcom/lgb/canmodule/CanDataInfo$InfinitiRzc_Set3;)V */
JNIEXPORT void JNICALL InfinitiRzcGetCarSet3(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x119278: InfinitiRzcGetAvmInfo(Lcom/lgb/canmodule/CanDataInfo$InfinitiRzc_Avm;)V */
JNIEXPORT void JNICALL InfinitiRzcGetAvmInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x11934c: ZlzkYjy01GetCarInfo1(Lcom/lgb/canmodule/CanDataInfo$ZlzkYjy01CarInfo1;)V */
JNIEXPORT void JNICALL ZlzkYjy01GetCarInfo1(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x1193d8: ZlzkYjy01GetCarInfo2(Lcom/lgb/canmodule/CanDataInfo$ZlzkYjy01CarInfo2;)V */
JNIEXPORT void JNICALL ZlzkYjy01GetCarInfo2(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x1194ac: ZlzkYjy01GetCarInfo3(Lcom/lgb/canmodule/CanDataInfo$ZlzkYjy01CarInfo3;)V */
JNIEXPORT void JNICALL ZlzkYjy01GetCarInfo3(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x119624: ZlzkYjy01GetCarInfo4(Lcom/lgb/canmodule/CanDataInfo$ZlzkYjy01CarInfo4;)V */
JNIEXPORT void JNICALL ZlzkYjy01GetCarInfo4(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x119764: ZlzkYjy01GetCarInfo5(Lcom/lgb/canmodule/CanDataInfo$ZlzkYjy01CarInfo5;)V */
JNIEXPORT void JNICALL ZlzkYjy01GetCarInfo5(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x119800: ZlzkYjy01GetCarInfo6(Lcom/lgb/canmodule/CanDataInfo$ZlzkYjy01CarInfo6;)V */
JNIEXPORT void JNICALL ZlzkYjy01GetCarInfo6(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x119958: ZlzkYjy01GetCarInfo7(Lcom/lgb/canmodule/CanDataInfo$ZlzkYjy01CarInfo7;)V */
JNIEXPORT void JNICALL ZlzkYjy01GetCarInfo7(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x119a80: ZlzkYjy01GetCarInfo8(Lcom/lgb/canmodule/CanDataInfo$ZlzkYjy01CarInfo8;)V */
JNIEXPORT void JNICALL ZlzkYjy01GetCarInfo8(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x119b68: ZlzkYjy01GetCarInfo9(Lcom/lgb/canmodule/CanDataInfo$ZlzkYjy01CarInfo9;)V */
JNIEXPORT void JNICALL ZlzkYjy01GetCarInfo9(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x119c70: ZlzkYjy01GetCarInfo10(Lcom/lgb/canmodule/CanDataInfo$ZlzkYjy01CarInfo10;)V */
JNIEXPORT void JNICALL ZlzkYjy01GetCarInfo10(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x119d78: ZlzkYjy01GetCarInfo11(Lcom/lgb/canmodule/CanDataInfo$ZlzkYjy01CarInfo11;)V */
JNIEXPORT void JNICALL ZlzkYjy01GetCarInfo11(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x119e4c: ZlzkYjy01GetCarInfo12(Lcom/lgb/canmodule/CanDataInfo$ZlzkYjy01CarInfo12;)V */
JNIEXPORT void JNICALL ZlzkYjy01GetCarInfo12(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x119f34: ZlzkYjy01GetCarInfo13(Lcom/lgb/canmodule/CanDataInfo$ZlzkYjy01CarInfo13;)V */
JNIEXPORT void JNICALL ZlzkYjy01GetCarInfo13(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x119fdc: ZlzkYjy01GetCarInfo14(Lcom/lgb/canmodule/CanDataInfo$ZlzkYjy01CarInfo14;)V */
JNIEXPORT void JNICALL ZlzkYjy01GetCarInfo14(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x11a0d4: ZlzkYjy01GetCarInfo15(Lcom/lgb/canmodule/CanDataInfo$ZlzkYjy01CarInfo15;)V */
JNIEXPORT void JNICALL ZlzkYjy01GetCarInfo15(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x11a228: ZlzkYjy01GetCarInfo16(Lcom/lgb/canmodule/CanDataInfo$ZlzkYjy01CarInfo16;)V */
JNIEXPORT void JNICALL ZlzkYjy01GetCarInfo16(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x11a300: ZlzkYjy01GetCarInfo17(Lcom/lgb/canmodule/CanDataInfo$ZlzkYjy01CarInfo17;)V */
JNIEXPORT void JNICALL ZlzkYjy01GetCarInfo17(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x11a3d8: ZlzkYjy01GetSetData(Lcom/lgb/canmodule/CanDataInfo$ZlzkYjy01CarSet;)V */
JNIEXPORT void JNICALL ZlzkYjy01GetSetData(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x11a44c: ZxAutoOdGetTpmsData(Lcom/lgb/canmodule/CanDataInfo$ZxAuto_Tpms_Data;)V */
JNIEXPORT void JNICALL ZxAutoOdGetTpmsData(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x11a530: ZxAutoOdGetTpmsWarn(Lcom/lgb/canmodule/CanDataInfo$ZxAuto_Tpms_Warn;)V */
JNIEXPORT void JNICALL ZxAutoOdGetTpmsWarn(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x11a5ec: DffgSx5XzcGetCarSet(Lcom/lgb/canmodule/CanDataInfo$DffgSx5XzcSet;)V */
JNIEXPORT void JNICALL DffgSx5XzcGetCarSet(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x11a6c0: G2TsGetKeyInfo(Lcom/lgb/canmodule/CanDataInfo$G2TsKeyInfo;)V */
JNIEXPORT void JNICALL G2TsGetKeyInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x11a880: G2TsGetDriveInfo(Lcom/lgb/canmodule/CanDataInfo$G2TsDriveInfo;)V */
JNIEXPORT void JNICALL G2TsGetDriveInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x11a99c: G2TsGetBaseInfo(Lcom/lgb/canmodule/CanDataInfo$G2TsBaseInfo;)V */
JNIEXPORT void JNICALL G2TsGetBaseInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x11aa24: G2TsGetTimeInfo(Lcom/lgb/canmodule/CanDataInfo$G2TsTimeInfo;)V */
JNIEXPORT void JNICALL G2TsGetTimeInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x11aaf8: NissanByGetSetData(Lcom/lgb/canmodule/CanDataInfo$NissanBy_SetData;)V */
JNIEXPORT void JNICALL NissanByGetSetData(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x11abf0: NissanByGetCameraSetData(Lcom/lgb/canmodule/CanDataInfo$NissanBy_CameraSet;)V */
JNIEXPORT void JNICALL NissanByGetCameraSetData(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x11ad78: NissanCimaLzGetSetData(Lcom/lgb/canmodule/CanDataInfo$NissanCimaLz_Set;)V */
JNIEXPORT void JNICALL NissanCimaLzGetSetData(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x11ae38: NissanRzcGetMeterInfo(Lcom/lgb/canmodule/CanDataInfo$NissanRzcMeterInfo;)V */
JNIEXPORT void JNICALL NissanRzcGetMeterInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x11ae98: BaoTengWcGetSetData(Lcom/lgb/canmodule/CanDataInfo$BaoTengWcSet;)V */
JNIEXPORT void JNICALL BaoTengWcGetSetData(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x11b208: BaoTengWcGetCameraData(Lcom/lgb/canmodule/CanDataInfo$BaoTengWcCamera;)V */
JNIEXPORT void JNICALL BaoTengWcGetCameraData(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x11b2ec: DaFaWcGetCameraInfo(Lcom/lgb/canmodule/CanDataInfo$DaFaWcCamera;)V */
JNIEXPORT void JNICALL DaFaWcGetCameraInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x11b388: FotonOdGetCarSet(Lcom/lgb/canmodule/CanDataInfo$FotonOdSet;)V */
JNIEXPORT void JNICALL FotonOdGetCarSet(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x11b424: FotonOdGetCarSet2(Lcom/lgb/canmodule/CanDataInfo$FotonOdSet2;)V */
JNIEXPORT void JNICALL FotonOdGetCarSet2(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x11b49c: ShuduTsGetCarInfo1(Lcom/lgb/canmodule/CanDataInfo$Shudu8686TsCarInfo1;)V */
JNIEXPORT void JNICALL ShuduTsGetCarInfo1(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x11b594: ShuduTsGetCarInfo2(Lcom/lgb/canmodule/CanDataInfo$Shudu8686TsCarInfo2;)V */
JNIEXPORT void JNICALL ShuduTsGetCarInfo2(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x11b5f8: ShuduTsGetCarInfo3(Lcom/lgb/canmodule/CanDataInfo$Shudu8686TsCarInfo3;)V */
JNIEXPORT void JNICALL ShuduTsGetCarInfo3(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x11b660: ShuduTsGetCarInfo4(Lcom/lgb/canmodule/CanDataInfo$Shudu8686TsCarInfo4;)V */
JNIEXPORT void JNICALL ShuduTsGetCarInfo4(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x11b6e0: ShuduTsGetCarInfo5(Lcom/lgb/canmodule/CanDataInfo$Shudu8686TsCarInfo5;)V */
JNIEXPORT void JNICALL ShuduTsGetCarInfo5(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x11b788: ShuduTsGetCarInfo6(Lcom/lgb/canmodule/CanDataInfo$Shudu8686TsCarInfo6;)V */
JNIEXPORT void JNICALL ShuduTsGetCarInfo6(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x11b7f0: ShuduTsGetCarInfo7(Lcom/lgb/canmodule/CanDataInfo$Shudu8686TsCarInfo7;)V */
JNIEXPORT void JNICALL ShuduTsGetCarInfo7(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x11b868: ShuduTsGetCarInfo8(Lcom/lgb/canmodule/CanDataInfo$Shudu8686TsCarInfo8;)V */
JNIEXPORT void JNICALL ShuduTsGetCarInfo8(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x11b92c: ShuduTsGetCarInfo9(Lcom/lgb/canmodule/CanDataInfo$Shudu8686TsCarInfo9;)V */
JNIEXPORT void JNICALL ShuduTsGetCarInfo9(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x11b9c4: ShuduTsGetBaseInfo(Lcom/lgb/canmodule/CanDataInfo$Shudu8686TsBaseInfo;)V */
JNIEXPORT void JNICALL ShuduTsGetBaseInfo(JNIEnv* env, jclass clazz, jobject arg0);
/* 0x11ba28: ShuduTsGetCar2Info1(Lcom/lgb/canmodule/CanDataInfo$ZhongcTsCarInfo1;)V */
JNIEXPORT void JNICALL ShuduTsGetCar2Info1(JNIEnv* env, jclass clazz, jobject arg0);

#ifdef __cplusplus
}
#endif
