// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: RenaultCarSet @ 0xe6ebc
void RenaultCarSet(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  if (dat_25afc4) {
    _ZN10CCanRenaul6CarSetEii(dat_25afc4,a2,a3); // tail-call
    return;
  }
  return;
}


// Function: RenaultQuery @ 0xe6ed4
void RenaultQuery(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  if (dat_25afc4) {
    _ZN10CCanRenaul5QueryEii(dat_25afc4,a2,a3); // tail-call
    return;
  }
  return;
}


// Function: RenaultGetCarSet @ 0xe6eec
void RenaultGetCarSet(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25afc4;
  if (!dat_25afc4)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"RenaulCarSet",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf18));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf1c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Assist",*(unsigned int *)(v1 + 0xf20));
  *(unsigned int *)(v1 + 0xf18) = 0;
  return;
}


// Function: RenaultGetDriveData @ 0xe6f50
void RenaultGetDriveData(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25afc4;
  if (!dat_25afc4)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"RenaulXpDriveInfo",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf24));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf28));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x233031,*(unsigned int *)(v1 + 0xf2c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22da3f,*(unsigned int *)(v1 + 0xf30));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d57f,*(unsigned int *)(v1 + 0xf34));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x233036,*(unsigned int *)(v1 + 0xf38));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23303b,*(unsigned int *)(v1 + 0xf3c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x233040,*(unsigned int *)(v1 + 0xf40));
  *(unsigned int *)(v1 + 0xf24) = 0;
  return;
}


// Function: RwRx5GetInfo @ 0xdff18
void RwRx5GetInfo(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25af64;
  if (!dat_25af64)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"RwRx5_Info",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf20));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf24));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Fdjzs",*(unsigned int *)(v1 + 0xf28));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x231352,*(unsigned int *)(v1 + 0xf2c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x231357,*(unsigned int *)(v1 + 0xf30));
  *(unsigned int *)(v1 + 0xf20) = 0;
  return;
}


// Function: RwRx5GetAdt @ 0xdffa0
void RwRx5GetAdt(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25af64;
  if (!dat_25af64)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"RwRx5_SetAdt",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf34));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf38));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ykjssd",*(unsigned int *)(v1 + 0xf3c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Znjckssd",*(unsigned int *)(v1 + 0xf40));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Bwhjsn",*(unsigned int *)(v1 + 0xf44));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Xczssn",*(unsigned int *)(v1 + 0xf48));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e9c9,*(unsigned int *)(v1 + 0xf4c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Hfccszsn",*(unsigned int *)(v1 + 0xf50));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Hsjzd",*(unsigned int *)(v1 + 0xf54));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22db84,*(unsigned int *)(v1 + 0xf58));
  *(unsigned int *)(v1 + 0xf34) = 0;
  return;
}


// Function: RwRx5GetSet @ 0xe0084
void RwRx5GetSet(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25af64;
  if (!dat_25af64)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"RwRx5_SetInfo",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf5c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf60));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ykjssd",*(unsigned int *)(v1 + 0xf64));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Znjckssd",*(unsigned int *)(v1 + 0xf68));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Bwhjsn",*(unsigned int *)(v1 + 0xf6c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Xczssn",*(unsigned int *)(v1 + 0xf70));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e9c9,*(unsigned int *)(v1 + 0xf74));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Hsjzd",*(unsigned int *)(v1 + 0xf78));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22db84,*(unsigned int *)(v1 + 0xf7c));
  *(unsigned int *)(v1 + 0xf5c) = 0;
  return;
}


// Function: RwRx5CarSet @ 0xe0158
void RwRx5CarSet(unsigned int a0,unsigned int a1,char a2,char a3,char a4,uint4 a5)
{
  uint4 a4_1; // stack + 0x0
  char v1;
  
  v1 = a4;
  if (dat_25af64) {
    a4_1 = a5 & 0xff;
    _ZN9CCanRwRx56CarSetEhhhh(dat_25af64,(uint1)a2,(uint1)a3,(uint1)v1); // tail-call
    return;
  }
  return;
}


// Function: RwRx5LangSet @ 0xe0180
void RwRx5LangSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25af64) {
    _ZN9CCanRwRx510CarLangSetEhh(dat_25af64,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: RwRx5Query @ 0xe0198
void RwRx5Query(unsigned int a0,unsigned int a1,char a2,char a3,uint4 a4)
{
  if (dat_25af64) {
    _ZN9CCanRwRx55QueryEhhh(dat_25af64,(uint1)a2,(uint1)a3,a4 & 0xff); // tail-call
    return;
  }
  return;
}


// Function: RZChrOthCDCtrl @ 0xd9350
void RZChrOthCDCtrl(unsigned int a0,unsigned int a1,char a2,char a3,uint4 a4)
{
  if (dat_25aee4) {
    _ZN12CCanChrOthRZ8RZCDCtrlEhhh(dat_25aee4,(uint1)a2,(uint1)a3,a4 & 0xff); // tail-call
    return;
  }
  return;
}


// Function: RzcSciCameraSet @ 0xee25c
void RzcSciCameraSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b020) {
    _ZN10CCanSciRzc9CameraSetEhh(dat_25b020,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: RzcSciKeySet @ 0xee274
void RzcSciKeySet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b020) {
    _ZN10CCanSciRzc6KeySetEhh(dat_25b020,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: RzcSciAmbKey @ 0xee28c
void RzcSciAmbKey(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b020) {
    _ZN10CCanSciRzc6AmbKeyEhh(dat_25b020,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: RenauKoleosAcSet @ 0xe9edc
void RenauKoleosAcSet(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  if (dat_25aff4) {
    _ZN16CCanRenaulKoleos5AcSetEii(dat_25aff4,a2,a3); // tail-call
    return;
  }
  return;
}


// Function: RenauKoleosAcModeSet @ 0xe9ef4
void RenauKoleosAcModeSet(unsigned int a0,unsigned int a1,unsigned int a2)
{
  if (dat_25aff4) {
    _ZN16CCanRenaulKoleos9AcModeSetEi(dat_25aff4,a2); // tail-call
    return;
  }
  return;
}


// Function: RenauKoleosQuery @ 0xe9f0c
void RenauKoleosQuery(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  if (dat_25aff4) {
    _ZN16CCanRenaulKoleos5QueryEii(dat_25aff4,a2,a3); // tail-call
    return;
  }
  return;
}


// Function: RenaulKoleosXpGetCarSet @ 0xe9f24
void RenaulKoleosXpGetCarSet(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25aff4;
  if (!dat_25aff4)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"RenaulKoleosXpSet",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf18));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf1c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d2e7,*(unsigned int *)(v1 + 0xf20));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"TurnIndicatorSoundVolume",*(unsigned int *)(v1 + 0xf24));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AutoDoorLockWhenDriving",*(unsigned int *)(v1 + 0xf28));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"HandsFreeKeyFunctions",*(unsigned int *)(v1 + 0xf2c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ApproachUnlockWalkAwayLocking",*(unsigned int *)(v1 + 0xf30));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"SilentMode",*(unsigned int *)(v1 + 0xf34));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AutoRelock",*(unsigned int *)(v1 + 0xf38));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DriverDoorUnlocking",*(unsigned int *)(v1 + 0xf3c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Vibration",*(unsigned int *)(v1 + 0xf40));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Warning",*(unsigned int *)(v1 + 0xf44));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ActivBraking",*(unsigned int *)(v1 + 0xf48));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"FollowingDistanceWarning",*(unsigned int *)(v1 + 0xf4c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"TrafficSigns",*(unsigned int *)(v1 + 0xf50));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"OverspeedSoundAlert",*(unsigned int *)(v1 + 0xf54));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RiskAreaDisplay",*(unsigned int *)(v1 + 0xf58));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RiskAreaSoundAlert",*(unsigned int *)(v1 + 0xf5c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"FatigueDetectionWarning",*(unsigned int *)(v1 + 0xf60));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"BlindSpotWarning",*(unsigned int *)(v1 + 0xf64));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AdaptiveDrivingBeam",*(unsigned int *)(v1 + 0xf68));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RearwiperWheninReverseGear",*(unsigned int *)(v1 + 0xf6c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AutomaticFrontWiper",*(unsigned int *)(v1 + 0xf70));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"FrontRearWiperDrop",*(unsigned int *)(v1 + 0xf74));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ExternalWelcome",*(unsigned int *)(v1 + 0xf78));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AutomaticMirrorsUnfolding",*(unsigned int *)(v1 + 0xf7c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"InternalWelcome",*(unsigned int *)(v1 + 0xf80));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AutomaticCabinLight",*(unsigned int *)(v1 + 0xf84));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AutomaticFollowMeHome",*(unsigned int *)(v1 + 0xf88));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AfsDrivingSideSelection",*(unsigned int *)(v1 + 0xf8c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"SoundForWalkawayLocking",*(unsigned int *)(v1 + 0xf90));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RearParkingSensors",*(unsigned int *)(v1 + 0xf94));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"FrontParkingSensors",*(unsigned int *)(v1 + 0xf98));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RadarAssist",*(unsigned int *)(v1 + 0xf9c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"SideParkingSensors",*(unsigned int *)(v1 + 4000));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"TurnIndicatorMotorwayMode",*(unsigned int *)(v1 + 0xfa4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Initalisation",*(unsigned int *)(v1 + 0xfa8));
  *(unsigned int *)(v1 + 0xf18) = 0;
  return;
}


// Function: RenaulKoleosXpGetMultiSense @ 0xea1f0
void RenaulKoleosXpGetMultiSense(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25aff4;
  if (!dat_25aff4)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"RenaulKoleosXpMultiSense",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xfac));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xfb0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"MultiSense",*(unsigned int *)(v1 + 0xfb4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Powertrain",*(unsigned int *)(v1 + 0xfb8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Steering",*(unsigned int *)(v1 + 0xfbc));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Climate",*(unsigned int *)(v1 + 0xfc0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Cluster",*(unsigned int *)(v1 + 0xfc4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Color",*(unsigned int *)(v1 + 0xfc8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zkfwdg",*(unsigned int *)(v1 + 0xfcc));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Msfwdg",*(unsigned int *)(v1 + 0xfd0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Csfwdg",*(unsigned int *)(v1 + 0xfd4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Fwdld",*(unsigned int *)(v1 + 0xfd8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Sound",*(unsigned int *)(v1 + 0xfdc));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23423e,*(unsigned int *)(v1 + 0xfe0));
  *(unsigned int *)(v1 + 0xfac) = 0;
  return;
}


// Function: RenaulKoleosXpGetDriveInfo @ 0xea31c
void RenaulKoleosXpGetDriveInfo(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25aff4;
  if (!dat_25aff4)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"RenaulKoleosXpDriveInfo",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xfe4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xfe8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d57f,*(unsigned int *)(v1 + 0xfec));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x233040,*(unsigned int *)(v1 + 0xff0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Yxsjl",*(unsigned int *)(v1 + 0xff4));
  *(unsigned int *)(v1 + 0xfe4) = 0;
  return;
}


// Function: RW550CarSet @ 0xd6c84
void RW550CarSet(unsigned int a0,unsigned int a1,char a2,char a3,char a4,uint4 a5)
{
  uint4 a4_1; // stack + 0x0
  char v1;
  
  v1 = a4;
  if (dat_25aec0) {
    a4_1 = a5 & 0xff;
    _ZN9CCanRW55011Roewe550SetEhhhh(dat_25aec0,(uint1)a2,(uint1)a3,(uint1)v1); // tail-call
    return;
  }
  return;
}


// Function: RoeweCarSet @ 0xd6cac
void RoeweCarSet(unsigned int a0,unsigned int a1,char a2,char a3,char a4,uint4 a5)
{
  uint4 a4_1; // stack + 0x0
  char v1;
  
  v1 = a4;
  if (dat_25aec4) {
    a4_1 = a5 & 0xff;
    _ZN9CCanRoewe6CarSetEhhhh(dat_25aec4,(uint1)a2,(uint1)a3,(uint1)v1); // tail-call
    return;
  }
  return;
}


// Function: RoeweGetAdt @ 0xd6cd4
void RoeweGetAdt(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25aec4;
  if (!dat_25aec4)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"RoeweAdt",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf18));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf1c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ScrColor",*(unsigned int *)(v1 + 0xf20));
  *(unsigned int *)(v1 + 0xf18) = 0;
  return;
}


// Function: RW950GetCarSetData @ 0xd6e80
void RW950GetCarSetData(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25aed4;
  if (!dat_25aed4)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"RoeweCarSetData",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf18));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf19));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ubXCD",(uint1)*(char *)(v1 + 0xf1a));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ubLSDDYS",(uint1)*(char *)(v1 + 0xf1b));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ubFZKMZDLS",(uint1)*(char *)(v1 + 0xf1c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ubQBZDLS",(uint1)*(char *)(v1 + 0xf1d));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ubZCZDJS",(uint1)*(char *)(v1 + 0xf1e));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ubYSLS",(uint1)*(char *)(v1 + 0xf1f));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ubYKJSDGFK",(uint1)*(char *)(v1 + 0xf20));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ubYKFK",(uint1)*(char *)(v1 + 0xf21));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ubYKJS",(uint1)*(char *)(v1 + 0xf22));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ubCXYKSZDKDM",(uint1)*(char *)(v1 + 0xf23));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ubYKQDCL",(uint1)*(char *)(v1 + 0xf24));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ubEnable",(uint1)*(char *)(v1 + 0xf25));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ubReserve",(uint1)*(char *)(v1 + 0xf26));
  *(char *)(v1 + 0xf19) = 0;
  return;
}


// Function: RW950GetACSetData @ 0xd6fbc
void RW950GetACSetData(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25aed4;
  if (!dat_25aed4)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"RoeweACSetData",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf27));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf28));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ubAutoMode",(uint1)*(char *)(v1 + 0xf29));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ubKQZLLMD",(uint1)*(char *)(v1 + 0xf2a));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ubFQWD",(uint1)*(char *)(v1 + 0xf2b));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ubHCZDCW",(uint1)*(char *)(v1 + 0xf2c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ubDcyhs",(uint1)*(char *)(v1 + 0xf2d));
  *(char *)(v1 + 0xf28) = 0;
  return;
}


// Function: RW950CarSet @ 0xd7068
void RW950CarSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25aed4) {
    _ZN12CCanRoewe9506setCarEhh(dat_25aed4,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: RW950ACSet @ 0xd7080
void RW950ACSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25aed4) {
    _ZN12CCanRoewe9505setACEhh(dat_25aed4,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: RwMgRx3RzcGetPm25 @ 0xf9d20
void RwMgRx3RzcGetPm25(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25aed8;
  if (!dat_25aed8)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"MG_RX3_PM",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf61));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf62));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22c5fc,(uint1)*(char *)(v1 + 0xf63));
  *(char *)(v1 + 0xf61) = 0;
  return;
}


// Function: RZChrOthGetPerformanceControlData @ 0x1031ec
void RZChrOthGetPerformanceControlData(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25aee4;
  if (!dat_25aee4)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"ChrOthXnkzInfo");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0x14f04));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0x14f08));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"LaunchCtl",*(unsigned int *)(v1 + 0x14f0c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"CurrentMode",*(unsigned int *)(v1 + 0x14f10));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"EngineTrans",*(unsigned int *)(v1 + 0x14f14));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Paddle",*(unsigned int *)(v1 + 0x14f18));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Traction",*(unsigned int *)(v1 + 0x14f1c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Steering",*(unsigned int *)(v1 + 0x14f20));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"CurEngineTrans",*(unsigned int *)(v1 + 0x14f24));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"CurPaddle",*(unsigned int *)(v1 + 0x14f28));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"CurTraction",*(unsigned int *)(v1 + 0x14f2c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"CurSteering",*(unsigned int *)(v1 + 0x14f30));
  *(unsigned int *)(v1 + 0x14f04) = 0;
  return;
}


// Function: RZChrOthGetMixInfo @ 0x1032fc
void RZChrOthGetMixInfo(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25aee4;
  if (!dat_25aee4)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"ChrOthRzMixInfo");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0x14f34));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0x14f38));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e060,*(unsigned int *)(v1 + 0x14f3c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23951e,*(unsigned int *)(v1 + 0x14f40));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x239522,*(unsigned int *)(v1 + 0x14f44));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x239526,*(unsigned int *)(v1 + 0x14f48));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"FdjSta",*(unsigned int *)(v1 + 0x14f4c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AirSta",*(unsigned int *)(v1 + 0x14f50));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"XdcSta",*(unsigned int *)(v1 + 0x14f54));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Bcjsxdc",*(unsigned int *)(v1 + 0x14f58));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Bcjsfdj",*(unsigned int *)(v1 + 0x14f5c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x239548,*(unsigned int *)(v1 + 0x14f60));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"KssjMinWd",*(unsigned int *)(v1 + 0x14f64));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"KssjHourWd",*(unsigned int *)(v1 + 0x14f68));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ZzcmWd",*(unsigned int *)(v1 + 0x14f6c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"JssjMinWd",*(unsigned int *)(v1 + 0x14f70));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"JssjHourWd",*(unsigned int *)(v1 + 0x14f74));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"KssjMinWk",*(unsigned int *)(v1 + 0x14f78));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"KssjHourWk",*(unsigned int *)(v1 + 0x14f7c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ZzcmWk",*(unsigned int *)(v1 + 0x14f80));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"JssjMinWk",*(unsigned int *)(v1 + 0x14f84));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"JssjHourWk",*(unsigned int *)(v1 + 0x14f88));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"YgcmsjMax",*(unsigned int *)(v1 + 0x14f8c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"YgcmsjMin",*(unsigned int *)(v1 + 0x14f90));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Display",*(unsigned int *)(v1 + 0x14f94));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2395ca,*(unsigned int *)(v1 + 0x14f98));
  *(unsigned int *)(v1 + 0x14f34) = 0;
  return;
}


// Function: RZChrOthGetAvmInfo @ 0x1034d8
void RZChrOthGetAvmInfo(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25aee4;
  if (!dat_25aee4)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"ChrOthRzcAvmStatus");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0x14fa8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0x14fac));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2395e2,*(unsigned int *)(v1 + 0x14fb0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2395e6,*(unsigned int *)(v1 + 0x14fb4));
  *(unsigned int *)(v1 + 0x14fa8) = 0;
  return;
}


// Function: RZChrOthMixSet @ 0x103554
void RZChrOthMixSet(unsigned int a0,unsigned int a1,char a2,char a3,char a4,uint4 a5,uint4 a6,uint4 a7)
{
  uint4 a4_1; // stack + 0x0
  char v1;
  
  v1 = a4;
  if (dat_25aee4) {
    a4_1 = a5 & 0xff;
    a5 = a6 & 0xff;
    a6 = a7 & 0xff;
    _ZN12CCanChrOthRZ6MixSetEhhhhhh(dat_25aee4,(uint1)a2,(uint1)a3,(uint1)v1); // tail-call
    return;
  }
  return;
}


// Function: RenaultGetAvmData @ 0x104530
void RenaultGetAvmData(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25afc4;
  if (!dat_25afc4)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"RenaulXpAvm",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf44));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf48));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22b9f1,*(unsigned int *)(v1 + 0xf4c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e060,*(unsigned int *)(v1 + 0xf50));
  *(unsigned int *)(v1 + 0xf44) = 0;
  return;
}


// Function: RenaultGetLangData @ 0x1045a8
void RenaultGetLangData(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25afc4;
  if (!dat_25afc4)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"RenaulXpLang",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf54));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf58));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22b9ec,*(unsigned int *)(v1 + 0xf5c));
  *(unsigned int *)(v1 + 0xf54) = 0;
  return;
}


// Function: RenaultWcGetDrivePage0Data @ 0x105394
void RenaultWcGetDrivePage0Data(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b194;
  if (!dat_25b194)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"RenaulWcDrivePage0",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf20));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf24));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zyqxj",*(unsigned int *)(v1 + 0xf28));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Qhqxj",*(unsigned int *)(v1 + 0xf2c));
  *(unsigned int *)(v1 + 0xf20) = 0;
  return;
}


// Function: RenaultWcGetDrivePage1Data @ 0x10540c
void RenaultWcGetDrivePage1Data(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b194;
  if (!dat_25b194)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"RenaulWcDrivePage1",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf30));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf34));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d57f,*(unsigned int *)(v1 + 0xf38));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x233040,*(unsigned int *)(v1 + 0xf3c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2382b3,*(unsigned int *)(v1 + 0xf40));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Xssjm",*(unsigned int *)(v1 + 0xf44));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Xssjh",*(unsigned int *)(v1 + 0xf48));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2370f8,*(unsigned int *)(v1 + 0xf4c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Wxhlc",*(unsigned int *)(v1 + 0xf50));
  *(unsigned int *)(v1 + 0xf30) = 0;
  return;
}


// Function: RenaultWcGetAvmData @ 0x1054e0
void RenaultWcGetAvmData(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b194;
  if (!dat_25b194)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"RenaulWcAvm",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf54));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf58));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e060,*(unsigned int *)(v1 + 0xf5c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22b9f1,*(unsigned int *)(v1 + 0xf60));
  *(unsigned int *)(v1 + 0xf54) = 0;
  return;
}


// Function: RenaultWcGetCarSetData @ 0x105558
void RenaultWcGetCarSetData(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  unsigned int *v2; // r6
  
  v1 = dat_25b194;
  if (!dat_25b194)
    return;
  v2 = (unsigned int *)(dat_25b194 + 0x1000);
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"RenaulWcCarSetData");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf64));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf68));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Fwdys",*(unsigned int *)(v1 + 0xf6c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Fwdqd",*(unsigned int *)(v1 + 0xf70));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Fwdyb",*(unsigned int *)(v1 + 0xf74));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Fwdqb",*(unsigned int *)(v1 + 0xf78));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Fwdhb",*(unsigned int *)(v1 + 0xf7c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Fwdkg",*(unsigned int *)(v1 + 0xf80));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Multi_Sense",*(unsigned int *)(v1 + 0xf84));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Display_Style",*(unsigned int *)(v1 + 0xf88));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Steering",*(unsigned int *)(v1 + 0xf8c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Powertrain",*(unsigned int *)(v1 + 0xf90));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Climate",*(unsigned int *)(v1 + 0xf94));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zyamms",*(unsigned int *)(v1 + 0xf98));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zyamqd",*(unsigned int *)(v1 + 0xf9c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zyamsd",*(unsigned int *)(v1 + 4000));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zyamkg",*(unsigned int *)(v1 + 0xfa4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Jsfzpljc",*(unsigned int *)(v1 + 0xfa8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Nbhysy",*(unsigned int *)(v1 + 0xfac));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Xszdcmsd",*(unsigned int *)(v1 + 0xfb0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Mtajgn",*(unsigned int *)(v1 + 0xfb4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22fa76,*(unsigned int *)(v1 + 0xfb8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x239d43,*(unsigned int *)(v1 + 0xfbc));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zdnbd",*(unsigned int *)(v1 + 0xfc0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Jsysts",*(unsigned int *)(v1 + 0xfc4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ybpld",*(unsigned int *)(v1 + 0xfc8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Bcsykg",*(unsigned int *)(v1 + 0xfcc));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Bcsylx",*(unsigned int *)(v1 + 0xfd0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x239d69,*(unsigned int *)(v1 + 0xfd4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Hbccgq",*(unsigned int *)(v1 + 0xfd8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Hsyxkg",*(unsigned int *)(v1 + 0xfdc));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"CdbcfzZdqd",*(unsigned int *)(v1 + 0xfe0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"CdbcfzJg",*(unsigned int *)(v1 + 0xfe4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"JsfzZdzd",*(unsigned int *)(v1 + 0xfe8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"JsfzQfjl",*(unsigned int *)(v1 + 0xfec));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zxdyl",*(unsigned int *)(v1 + 0xff0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Wysscjs",*(unsigned int *)(v1 + 0xff4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"KjjsLksc",*(unsigned int *)(v1 + 0xff8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x239db9,*(unsigned int *)(v1 + 0xffc));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Lkhzdsc",*v2);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ddsdkhys",*(unsigned int *)(v1 + 0x1004));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Qfyszd",*(unsigned int *)(v1 + 0x1008));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Qhysyctz",*(unsigned int *)(v1 + 0x100c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zdzdwhsj",*(unsigned int *)(v1 + 0x1010));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zdkqxh",*(unsigned int *)(v1 + 0x1014));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x239ddf,*(unsigned int *)(v1 + 0x1018));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Control4",*(unsigned int *)(v1 + 0x101c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Damping",*(unsigned int *)(v1 + 0x1020));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Fjzyamkg",*(unsigned int *)(v1 + 0x1024));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Fjzyamqd",*(unsigned int *)(v1 + 0x1028));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Fjzyamsd",*(unsigned int *)(v1 + 0x102c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Fjzyamms",*(unsigned int *)(v1 + 0x1030));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Qbccgq",*(unsigned int *)(v1 + 0x1034));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Cbccgq",*(unsigned int *)(v1 + 0x1038));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Lzfsq",*(unsigned int *)(v1 + 0x103c));
  *(unsigned int *)(v1 + 0xf64) = 0;
  return;
}


// Function: RenaultWcPcSet @ 0x105950
void RenaultWcPcSet(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3,unsigned int a4,unsigned int a5)
{
  unsigned int v1;
  
  v1 = a4;
  if (dat_25b194) {
    a4 = a5;
    _ZN13CCanRenaultWc5PcSetEiiii(dat_25b194,a2,a3,v1); // tail-call
    return;
  }
  return;
}


// Function: RenaultWcAirCmd @ 0x105974
void RenaultWcAirCmd(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  if (dat_25b194) {
    _ZN13CCanRenaultWc6AirCmdEii(dat_25b194,a2,a3); // tail-call
    return;
  }
  return;
}


// Function: RenaultWcCarSet @ 0x10598c
void RenaultWcCarSet(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3,unsigned int a4,unsigned int a5)
{
  unsigned int v1;
  
  v1 = a4;
  if (dat_25b194) {
    a4 = a5;
    _ZN13CCanRenaultWc6CarSetEiiii(dat_25b194,a2,a3,v1); // tail-call
    return;
  }
  return;
}


// Function: RenaultWcLangCmd @ 0x1059b0
void RenaultWcLangCmd(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  if (dat_25b194) {
    _ZN13CCanRenaultWc7LangCmdEii(dat_25b194,a2,a3); // tail-call
    return;
  }
  return;
}


// Function: RenaultWcAvmCmd @ 0x1059c8
void RenaultWcAvmCmd(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  if (dat_25b194) {
    _ZN13CCanRenaultWc6AvmCmdEii(dat_25b194,a2,a3); // tail-call
    return;
  }
  return;
}


// Function: RenaultWcGetCarAirPanel @ 0x1059e0
void RenaultWcGetCarAirPanel(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  unsigned int *v2; // r5
  
  v1 = dat_25b194;
  if (!dat_25b194)
    return;
  v2 = (unsigned int *)(dat_25b194 + 0x1040);
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"RenaulWcAirPanel",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*v2);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0x1044));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22b9ec,*(unsigned int *)(v1 + 0x1048));
  *v2 = 0;
  return;
}


// Function: RenaultWcGetCarSet2Data @ 0x105a40
void RenaultWcGetCarSet2Data(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b194;
  if (!dat_25b194)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"RenaulWcCarSet2Data");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0x104c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0x1050));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22db84,*(unsigned int *)(v1 + 0x1054));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2300a5,*(unsigned int *)(v1 + 0x1058));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23224a,*(unsigned int *)(v1 + 0x105c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23224f,*(unsigned int *)(v1 + 0x1060));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x232254,*(unsigned int *)(v1 + 0x1064));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x232259,*(unsigned int *)(v1 + 0x1068));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Czjxcbyjl",*(unsigned int *)(v1 + 0x106c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Csbjsz",*(unsigned int *)(v1 + 0x1070));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Csbjcssz",*(unsigned int *)(v1 + 0x1074));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Jxcbyjl",*(unsigned int *)(v1 + 0x1078));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Rjxcd",*(unsigned int *)(v1 + 0x107c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Bwhjd",*(unsigned int *)(v1 + 0x1080));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ttxskg",*(unsigned int *)(v1 + 0x1084));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ttxszdld",*(unsigned int *)(v1 + 0x1088));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ttxsbtld",*(unsigned int *)(v1 + 0x108c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Txxsywld",*(unsigned int *)(v1 + 0x1090));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ttxsgd",*(unsigned int *)(v1 + 0x1094));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Cdpljg",*(unsigned int *)(v1 + 0x1098));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Cdpljglmd",*(unsigned int *)(v1 + 0x109c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Cdpljgyl",*(unsigned int *)(v1 + 0x10a0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x239e98,*(unsigned int *)(v1 + 0x10a4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22fa15,*(unsigned int *)(v1 + 0x10a8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x239e9d,*(unsigned int *)(v1 + 0x10ac));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zdygd",*(unsigned int *)(v1 + 0x10b0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Qsdsjfw",*(unsigned int *)(v1 + 0x10b4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Gjqylkz",*(unsigned int *)(v1 + 0x10b8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Bcfzmrsz",*(unsigned int *)(v1 + 0x10bc));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ycfklx",*(unsigned int *)(v1 + 0x10c0));
  *(unsigned int *)(v1 + 0x104c) = 0;
  return;
}


// Function: RenaultWcAirPanelCmd @ 0x105c58
void RenaultWcAirPanelCmd(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  if (dat_25b194) {
    _ZN13CCanRenaultWc11AirPanelCmdEii(dat_25b194,a2,a3); // tail-call
    return;
  }
  return;
}


// Function: RenaultKoleosXfyQueryData @ 0xff850
void RenaultKoleosXfyQueryData(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b14c) {
    _ZN19CCanRenaulKoleosXfy5QueryEhh(dat_25b14c,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: RenaultKoleosXfyAcKey @ 0xff868
void RenaultKoleosXfyAcKey(unsigned int a0,unsigned int a1,char a2)
{
  if (dat_25b14c) {
    _ZN19CCanRenaulKoleosXfy5AcKeyEh(dat_25b14c,(uint1)a2); // tail-call
    return;
  }
  return;
}


// Function: RenaulKoleosQuery @ 0x10b010
void RenaulKoleosQuery(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b21c) {
    _ZN21CCanRenaulKoleosBaogu5QueryEhh(dat_25b21c,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: RenaulKoleosAirCmd @ 0x10b028
void RenaulKoleosAirCmd(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b21c) {
    _ZN21CCanRenaulKoleosBaogu5AcKeyEhh(dat_25b21c,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: RzcIapGetData @ 0x10f42c
void RzcIapGetData(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1; // r0
  unsigned int v2;
  unsigned int v3;
  
  v2 = a0;
  v3 = a2;
  v1 = _ZN10CCanHanler10GetCanInfoEv(&Can);
  if (!v1)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"RzcIapUpdateData",v2,a1,v3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"QqsjUpdate",(uint1)*(char *)(v1 + 0x62c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"QqsjUpdateOnce",(uint1)*(char *)(v1 + 0x62d));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23bb69,*(unsigned int *)(v1 + 0x630));
  *(char *)(v1 + 0x62c) = 0;
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"QqsjwjsjUpdate",(uint1)*(char *)(v1 + 0x634));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"QqsjwjsjUpdateOnce",(uint1)*(char *)(v1 + 0x635));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"QqsjwjsjLen",*(unsigned int *)(v1 + 0x638));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"QqsjwjsjDex",*(unsigned int *)(v1 + 0x63c));
  *(char *)(v1 + 0x634) = 0;
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"KybsjUpdate",(uint1)*(char *)(v1 + 0x640));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"KybsjUpdateOnce",(uint1)*(char *)(v1 + 0x641));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Kybsj",*(unsigned int *)(v1 + 0x644));
  *(char *)(v1 + 0x640) = 0;
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"BkybsjUpdate",(uint1)*(char *)(v1 + 0x648));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"BkybsjUpdateOnce",(uint1)*(char *)(v1 + 0x649));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Bkybsj",*(unsigned int *)(v1 + 0x64c));
  *(char *)(v1 + 0x648) = 0;
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"QqsjjdUpdate",(uint1)*(char *)(v1 + 0x650));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"QqsjjdUpdateOnce",(uint1)*(char *)(v1 + 0x651));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Qqsjjd",*(unsigned int *)(v1 + 0x654));
  *(char *)(v1 + 0x650) = 0;
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"SjsbUpdate",(uint1)*(char *)(v1 + 0x658));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"SjsbUpdateOnce",(uint1)*(char *)(v1 + 0x659));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23bc2e,*(unsigned int *)(v1 + 0x65c));
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,"Sjsbcs",v1 + 0x660,3);
  *(char *)(v1 + 0x658) = 0;
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"SjcgUpdate",(uint1)*(char *)(v1 + 0x66c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"SjcgUpdateOnce",(uint1)*(char *)(v1 + 0x66d));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23bc54,*(unsigned int *)(v1 + 0x670));
  *(char *)(v1 + 0x66c) = 0;
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"IapVerUpdate",(uint1)*(char *)(v1 + 0x674));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"IapVerUpdateOnce",(uint1)*(char *)(v1 + 0x675));
  _ZN11CJNIHandler17SetByteArrayFieldEPKciS1_i(0x25b4c8,"IapVer",0x20,v1 + 0x676,0x20);
  *(char *)(v1 + 0x674) = 0;
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AppVerUpdate",(uint1)*(char *)(v1 + 0x696));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AppVerUpdateOnce",(uint1)*(char *)(v1 + 0x697));
  _ZN11CJNIHandler17SetByteArrayFieldEPKciS1_i(0x25b4c8,"AppVer",0x20,v1 + 0x698,0x20);
  *(char *)(v1 + 0x696) = 0;
  return;
}

