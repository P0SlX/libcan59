// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: ChrOthCarTypeSet @ 0xe3f24
void ChrOthCarTypeSet(unsigned int a0,unsigned int a1,char a2)
{
  if (dat_25aee8) {
    _ZN17CCanChryslerOther11CarTypeCtrlEh(dat_25aee8,(uint1)a2); // tail-call
    return;
  }
  return;
}


// Function: ChrXbsSetAudio @ 0xe5a38
void ChrXbsSetAudio(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25aeec) {
    _ZN13CCanChrOthXbs6AmpSetEhh(dat_25aeec,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: ChrXbsSetCompass @ 0xe5a50
void ChrXbsSetCompass(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25aeec) {
    _ZN13CCanChrOthXbs10CompassSetEhh(dat_25aeec,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: ChrOthGetCurFuel @ 0xe6174
void ChrOthGetCurFuel(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe x2
{
  int4 v1;
  unsigned int v2;
  
  v1 = dat_25aee8;
  if (!dat_25aee8)
    return;
  v2 = a3;
  if (*(int4 *)(dat_25aee8 + 0xf1c)) {
    _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"ChrOthConsumpRang",a3);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf18));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf1c));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22c5fc,*(unsigned int *)(v1 + 0xf20));
    *(unsigned int *)(v1 + 0xf18) = 0;
  }
  v1 = dat_25aee8;
  if (!*(int4 *)(dat_25aee8 + 0xf28))
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a3,"ChrOthConsumpCur",v2);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf24));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf28));
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,0x22c75e,v1 + 0xf2c,4);
  *(unsigned int *)(v1 + 0xf24) = 0;
  return;
}


// Function: ChrOthGetTripAFuel @ 0xe624c
void ChrOthGetTripAFuel(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3,unsigned int a4,unsigned int a5) // return-dupe x2
{
  int4 v1;
  unsigned int v2;
  
  v1 = dat_25aee8;
  if (!dat_25aee8)
    return;
  v2 = a3;
  if (*(int4 *)(dat_25aee8 + 0xf40)) {
    _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"ChrOthTripAConsump",a3);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf3c));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf40));
    _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,0x22c75e,v1 + 0xf44,4);
    *(unsigned int *)(v1 + 0xf3c) = 0;
  }
  v1 = dat_25aee8;
  if (*(int4 *)(dat_25aee8 + 0xf58)) {
    _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a3,"ChrOthTripASpeed",v2);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf54));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf58));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22c5fc,*(unsigned int *)(v1 + 0xf5c));
    *(unsigned int *)(v1 + 0xf54) = 0;
  }
  v1 = dat_25aee8;
  if (*(int4 *)(dat_25aee8 + 0xf64)) {
    _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a4,"ChrOthTripARange",v2);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf60));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf64));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22c5fc,*(unsigned int *)(v1 + 0xf68));
    *(unsigned int *)(v1 + 0xf60) = 0;
  }
  v1 = dat_25aee8;
  if (!*(int4 *)(dat_25aee8 + 0xf70))
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a5,"ChrOthTripATime",v2);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf6c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf70));
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,0x22c75e,v1 + 0xf74,4);
  *(unsigned int *)(v1 + 0xf6c) = 0;
  return;
}


// Function: ChrOthGetTripBFuel @ 0xe63f0
void ChrOthGetTripBFuel(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3,unsigned int a4,unsigned int a5) // return-dupe x2
{
  int4 v1;
  unsigned int v2;
  
  v1 = dat_25aee8;
  if (!dat_25aee8)
    return;
  v2 = a3;
  if (*(int4 *)(dat_25aee8 + 0xf88)) {
    _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"ChrOthTripBConsump",a3);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf84));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf88));
    _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,0x22c75e,v1 + 0xf8c,4);
    *(unsigned int *)(v1 + 0xf84) = 0;
  }
  v1 = dat_25aee8;
  if (*(int4 *)(dat_25aee8 + 4000)) {
    _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a3,"ChrOthTripBSpeed",v2);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf9c));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 4000));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22c5fc,*(unsigned int *)(v1 + 0xfa4));
    *(unsigned int *)(v1 + 0xf9c) = 0;
  }
  v1 = dat_25aee8;
  if (*(int4 *)(dat_25aee8 + 0xfac)) {
    _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a4,"ChrOthTripBRange",v2);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xfa8));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xfac));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22c5fc,*(unsigned int *)(v1 + 0xfb0));
    *(unsigned int *)(v1 + 0xfa8) = 0;
  }
  v1 = dat_25aee8;
  if (!*(int4 *)(dat_25aee8 + 0xfb8))
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a5,"ChrOthTripBTime",v2);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xfb4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xfb8));
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,0x22c75e,v1 + 0xfbc,4);
  *(unsigned int *)(v1 + 0xfb4) = 0;
  return;
}


// Function: CadillacWithCDSendKey @ 0xe7010
void CadillacWithCDSendKey(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25afc8) {
    _ZN18CCanCadillacWithCD7SendKeyEhh(dat_25afc8,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: CadillacWithCDSetType @ 0xe7028
void CadillacWithCDSetType(unsigned int a0,unsigned int a1,char a2)
{
  if (dat_25afc8) {
    _ZN18CCanCadillacWithCD7SetTypeEh(dat_25afc8,(uint1)a2); // tail-call
    return;
  }
  return;
}


// Function: CadillacWithCDSendTouch @ 0xe7040
void CadillacWithCDSendTouch(unsigned int a0,unsigned int a1,char a2,unsigned int a3,unsigned int a4)
{
  if (dat_25afc8) {
    _ZN18CCanCadillacWithCD9SendTouchEhii(dat_25afc8,(uint1)a2,a3,a4); // tail-call
    return;
  }
  return;
}


// Function: CadillacWithCDQuery @ 0xe7064
void CadillacWithCDQuery(unsigned int a0,unsigned int a1,char a2)
{
  if (dat_25afc8) {
    _ZN18CCanCadillacWithCD5QueryEh(dat_25afc8,(uint1)a2); // tail-call
    return;
  }
  return;
}


// Function: CadillacWithCDConfigSet @ 0xe707c
void CadillacWithCDConfigSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25afc8) {
    _ZN18CCanCadillacWithCD9ConfigSetEhh(dat_25afc8,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: CadillacWithCDGetSrc @ 0xe7094
void CadillacWithCDGetSrc(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25afc8;
  if (!dat_25afc8)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"CadillacSrc",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf18));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf19));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x233051,(uint1)*(char *)(v1 + 0xf1a));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22cca4,(uint1)*(char *)(v1 + 0xf1b));
  *(char *)(v1 + 0xf18) = 0;
  return;
}


// Function: CadillacWithCDGetUpdate @ 0xe710c
void CadillacWithCDGetUpdate(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25afc8;
  if (!dat_25afc8)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"CadillacUpdate",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf5c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf5d));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22b9f1,*(unsigned int *)(v1 + 0xf60));
  *(char *)(v1 + 0xf5c) = 0;
  return;
}


// Function: CadillacWithCDGetUpdateDex @ 0xe7170
void CadillacWithCDGetUpdateDex(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25afc8;
  if (!dat_25afc8)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"CadillacUpdateDex",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf64));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf65));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x233076,*(unsigned int *)(v1 + 0xf68));
  *(char *)(v1 + 0xf64) = 0;
  return;
}


// Function: CadillacWithCDGetConfig @ 0xe71d4
void CadillacWithCDGetConfig(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25afc8;
  if (!dat_25afc8)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"CadillacConfig",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf1c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf1d));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"CarType",(uint1)*(char *)(v1 + 0xf1e));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x233089,(uint1)*(char *)(v1 + 0xf1f));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"MsgMode",(uint1)*(char *)(v1 + 0xf20));
  *(char *)(v1 + 0xf1c) = 0;
  return;
}


// Function: CadillacWithCDGetTpms @ 0xe725c
void CadillacWithCDGetTpms(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25afc8;
  if (!dat_25afc8)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"CadillacTpms",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf24));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf25));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Vaild",(uint1)*(char *)(v1 + 0xf26));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22b9f1,(uint1)*(char *)(v1 + 0xf27));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Spare",(uint1)*(char *)(v1 + 0xf28));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e967,(uint1)*(char *)(v1 + 0xf29));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DispMode",(uint1)*(char *)(v1 + 0xf2a));
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,0x22c5fc,v1 + 0xf2c,5);
  *(char *)(v1 + 0xf24) = 0;
  return;
}


// Function: CadillacWithCDGetInfo1 @ 0xe7320
void CadillacWithCDGetInfo1(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25afc8;
  if (!dat_25afc8)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"CadillacInfo1",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf40));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf41));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22f494,*(unsigned int *)(v1 + 0xf44));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2330c0,*(unsigned int *)(v1 + 0xf48));
  *(char *)(v1 + 0xf40) = 0;
  return;
}


// Function: CadillacWithCDGetInfo2 @ 0xe7398
void CadillacWithCDGetInfo2(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25afc8;
  if (!dat_25afc8)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"CadillacInfo2",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf4c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf4d));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2329b2,*(unsigned int *)(v1 + 0xf50));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Xszlc",*(unsigned int *)(v1 + 0xf54));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2305c9,*(unsigned int *)(v1 + 0xf58));
  *(char *)(v1 + 0xf4c) = 0;
  return;
}


// Function: CadillacWithCDGetInfo3 @ 0xe7420
void CadillacWithCDGetInfo3(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25afc8;
  if (!dat_25afc8)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"CadillacInfo3",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf6c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf6d));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2330e5,*(unsigned int *)(v1 + 0xf70));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2330e9,*(unsigned int *)(v1 + 0xf74));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22ff39,*(unsigned int *)(v1 + 0xf78));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"FootBrake",*(unsigned int *)(v1 + 0xf7c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"HandBrake",*(unsigned int *)(v1 + 0xf80));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"PassageSafe",*(unsigned int *)(v1 + 0xf84));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DriveSafe",*(unsigned int *)(v1 + 0xf88));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"LockSta",*(unsigned int *)(v1 + 0xf8c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e967,*(unsigned int *)(v1 + 0xf90));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RightTurnLed",*(unsigned int *)(v1 + 0xf94));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"LeftTurnLed",*(unsigned int *)(v1 + 0xf98));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"WarnLed",*(unsigned int *)(v1 + 0xf9c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RearFogLed",*(unsigned int *)(v1 + 4000));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"FrontFogLed",*(unsigned int *)(v1 + 0xfa4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"FarLight",*(unsigned int *)(v1 + 0xfa8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"NearLight",*(unsigned int *)(v1 + 0xfac));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ParkingLight",*(unsigned int *)(v1 + 0xfb0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RvsLight",*(unsigned int *)(v1 + 0xfb4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"FootBrakeLight",*(unsigned int *)(v1 + 0xfb8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AutoLight",*(unsigned int *)(v1 + 0xfbc));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"FrontLight",*(unsigned int *)(v1 + 0xfc0));
  *(char *)(v1 + 0xf6c) = 0;
  return;
}


// Function: CanObdGetIll @ 0xe7694
void CanObdGetIll(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25afd0;
  if (!dat_25afd0)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"Obd_Ill",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf18));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf1c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x233168,*(unsigned int *)(v1 + 0xf20));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23316c,*(unsigned int *)(v1 + 0xf24));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x233170,*(unsigned int *)(v1 + 0xf28));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x233174,*(unsigned int *)(v1 + 0xf2c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x233179,*(unsigned int *)(v1 + 0xf30));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23317e,*(unsigned int *)(v1 + 0xf34));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x233182,*(unsigned int *)(v1 + 0xf38));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ygsddj",*(unsigned int *)(v1 + 0xf3c));
  *(unsigned int *)(v1 + 0xf18) = 0;
  return;
}


// Function: CanObdGetSpeed @ 0xe7778
void CanObdGetSpeed(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25afd0;
  if (!dat_25afd0)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"Obd_Speed",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf40));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf44));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x233197,*(unsigned int *)(v1 + 0xf48));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23319c,*(unsigned int *)(v1 + 0xf4c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2331a1,*(unsigned int *)(v1 + 0xf50));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2331a6,*(unsigned int *)(v1 + 0xf54));
  *(unsigned int *)(v1 + 0xf40) = 0;
  return;
}


// Function: CanObdGetDistance @ 0xe7814
void CanObdGetDistance(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25afd0;
  if (!dat_25afd0)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"Obd_Distance",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf58));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf5c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ZlcDw",*(unsigned int *)(v1 + 0xf60));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2331be,*(unsigned int *)(v1 + 0xf64));
  *(unsigned int *)(v1 + 0xf58) = 0;
  return;
}


// Function: CanObdGetFule @ 0xe788c
void CanObdGetFule(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25afd0;
  if (!dat_25afd0)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"Obd_Fule",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf68));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf6c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23146c,*(unsigned int *)(v1 + 0xf70));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d57f,*(unsigned int *)(v1 + 0xf74));
  *(unsigned int *)(v1 + 0xf68) = 0;
  return;
}


// Function: CanObdGetTemp @ 0xe7904
void CanObdGetTemp(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25afd0;
  if (!dat_25afd0)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"Obd_Temp",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf78));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf7c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2331d4,*(unsigned int *)(v1 + 0xf80));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2331d7,*(unsigned int *)(v1 + 0xf84));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2331dc,*(unsigned int *)(v1 + 0xf88));
  *(unsigned int *)(v1 + 0xf78) = 0;
  return;
}


// Function: CanObdGetMoto @ 0xe798c
void CanObdGetMoto(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25afd0;
  if (!dat_25afd0)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"Obd_Moto",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf8c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf90));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22f494,*(unsigned int *)(v1 + 0xf94));
  *(unsigned int *)(v1 + 0xf8c) = 0;
  return;
}


// Function: CanObdGetOther @ 0xe79f0
void CanObdGetOther(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25afd0;
  if (!dat_25afd0)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"Obd_Other",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf98));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf9c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Kzmkdy",*(unsigned int *)(v1 + 4000));
  *(unsigned int *)(v1 + 0xf98) = 0;
  return;
}


// Function: CanObdGetSta @ 0xe7a54
void CanObdGetSta(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25afd0;
  if (!dat_25afd0)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"Obd_Sta",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xfa4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xfa8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22b9f1,*(unsigned int *)(v1 + 0xfac));
  *(unsigned int *)(v1 + 0xfa4) = 0;
  return;
}


// Function: CanObdGetAdt @ 0xe7ab8
void CanObdGetAdt(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  unsigned int *v2; // r6
  
  v1 = dat_25afd0;
  if (!dat_25afd0)
    return;
  v2 = (unsigned int *)(dat_25afd0 + 0x1000);
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"Obd_Adt");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xfb0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xfb4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23320b,*(unsigned int *)(v1 + 0xfb8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x233168,*(unsigned int *)(v1 + 0xfbc));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23316c,*(unsigned int *)(v1 + 0xfc0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x233170,*(unsigned int *)(v1 + 0xfc4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x233174,*(unsigned int *)(v1 + 0xfc8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x233179,*(unsigned int *)(v1 + 0xfcc));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23317e,*(unsigned int *)(v1 + 0xfd0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x233182,*(unsigned int *)(v1 + 0xfd4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x233210,*(unsigned int *)(v1 + 0xfd8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x233213,*(unsigned int *)(v1 + 0xfdc));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x231352,*(unsigned int *)(v1 + 0xfe0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x233040,*(unsigned int *)(v1 + 0xfe4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Fdjzs",*(unsigned int *)(v1 + 0xfe8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Distance",*(unsigned int *)(v1 + 0xfec));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2331be,*(unsigned int *)(v1 + 0xff0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x233218,*(unsigned int *)(v1 + 0xff4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23146c,*(unsigned int *)(v1 + 0xff8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d57f,*(unsigned int *)(v1 + 0xffc));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d064,*v2);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23321d,*(unsigned int *)(v1 + 0x1004));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2331d7,*(unsigned int *)(v1 + 0x1008));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2331dc,*(unsigned int *)(v1 + 0x100c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Other",*(unsigned int *)(v1 + 0x1010));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x233222,*(unsigned int *)(v1 + 0x1014));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x233226,*(unsigned int *)(v1 + 0x1018));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23322a,*(unsigned int *)(v1 + 0x101c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23322e,*(unsigned int *)(v1 + 0x1020));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x233232,*(unsigned int *)(v1 + 0x1024));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x233236,*(unsigned int *)(v1 + 0x1028));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23323a,*(unsigned int *)(v1 + 0x102c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Jsandzt",*(unsigned int *)(v1 + 0x1030));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2330e5,*(unsigned int *)(v1 + 0x1034));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2330e9,*(unsigned int *)(v1 + 0x1038));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22ff39,*(unsigned int *)(v1 + 0x103c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22c573,*(unsigned int *)(v1 + 0x1040));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Kzmkdy",*(unsigned int *)(v1 + 0x1044));
  *(unsigned int *)(v1 + 0xfb0) = 0;
  return;
}


// Function: CanObdQuery @ 0xe7d80
void CanObdQuery(unsigned int a0,unsigned int a1,char a2)
{
  if (dat_25afd0) {
    _ZN7CCanObd5QueryEh(dat_25afd0,(uint1)a2); // tail-call
    return;
  }
  return;
}


// Function: CCH6GetCarSetRzc @ 0xe7d98
void CCH6GetCarSetRzc(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25af58;
  if (!dat_25af58)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"H6CarSet",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf23));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf24));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x231536,(uint1)*(char *)(v1 + 0xf25));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Gshjyssj",(uint1)*(char *)(v1 + 0xf26));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x231301,(uint1)*(char *)(v1 + 0xf27));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ylgxcgq",(uint1)*(char *)(v1 + 0xf28));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x233258,(uint1)*(char *)(v1 + 0xf29));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Hsjzdzd",(uint1)*(char *)(v1 + 0xf2a));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"FrontLed",(uint1)*(char *)(v1 + 0xf2b));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ChairRemb",(uint1)*(char *)(v1 + 0xf2c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ParkSet",(uint1)*(char *)(v1 + 0xf2d));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x233277,(uint1)*(char *)(v1 + 0xf2e));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DoorContrl",(uint1)*(char *)(v1 + 0xf2f));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ddtjxt",(uint1)*(char *)(v1 + 0xf30));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"CarUpMode",(uint1)*(char *)(v1 + 0xf31));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AllMap",(uint1)*(char *)(v1 + 0xf32));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Qpzyjxt",(uint1)*(char *)(v1 + 0xf33));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zdjjzdxt",(uint1)*(char *)(v1 + 0xf34));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2332a7,(uint1)*(char *)(v1 + 0xf35));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x231331,(uint1)*(char *)(v1 + 0xf36));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d2e7,(uint1)*(char *)(v1 + 0xf37));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Qldzdkqgn",(uint1)*(char *)(v1 + 0xf38));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Pzanfz",(uint1)*(char *)(v1 + 0xf39));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Xraqfz",(uint1)*(char *)(v1 + 0xf3a));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Yjlmd",(uint1)*(char *)(v1 + 0xf3b));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Cdplyj",(uint1)*(char *)(v1 + 0xf3c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Cdbcfz",(uint1)*(char *)(v1 + 0xf3d));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Cdjzbc",(uint1)*(char *)(v1 + 0xf3e));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Jtbzxx",(uint1)*(char *)(v1 + 0xf3f));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x231c7b,(uint1)*(char *)(v1 + 0xf40));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2332e6,(uint1)*(char *)(v1 + 0xf41));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dccxfz",(uint1)*(char *)(v1 + 0xf42));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Pljstx",(uint1)*(char *)(v1 + 0xf43));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2332f9,(uint1)*(char *)(v1 + 0xf44));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e790,(uint1)*(char *)(v1 + 0xf45));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Jjzdsss",(uint1)*(char *)(v1 + 0xf46));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x230042,(uint1)*(char *)(v1 + 0xf47));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Csbjlmd",(uint1)*(char *)(v1 + 0xf48));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2314a2,(uint1)*(char *)(v1 + 0xf49));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dsjjzd",(uint1)*(char *)(v1 + 0xf4a));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dtfxwdfz",(uint1)*(char *)(v1 + 0xf4b));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Qjbjkg",(uint1)*(char *)(v1 + 0xf4c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x233325,(uint1)*(char *)(v1 + 0xf4d));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x231f25,(uint1)*(char *)(v1 + 0xf4e));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e707,(uint1)*(char *)(v1 + 0xf4f));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ddct_Tsmssjy",(uint1)*(char *)(v1 + 0xf50));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Qxtgsjg",(uint1)*(char *)(v1 + 0xf51));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23333f,(uint1)*(char *)(v1 + 0xf52));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ybpyssz",(uint1)*(char *)(v1 + 0xf53));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Jsmskgjy",(uint1)*(char *)(v1 + 0xf54));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dtfxwdfz2",(uint1)*(char *)(v1 + 0xf55));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Fxpwhztx",(uint1)*(char *)(v1 + 0xf56));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e5af,(uint1)*(char *)(v1 + 0xf57));
  *(char *)(v1 + 0xf23) = 0;
  return;
}


// Function: CCH6CarSetRzc @ 0xe8184
void CCH6CarSetRzc(unsigned int a0,unsigned int a1,char a2,char a3,uint4 a4)
{
  if (dat_25af58) {
    _ZN8CCanCcH26CarSetEhhh(dat_25af58,(uint1)a2,(uint1)a3,a4 & 0xff); // tail-call
    return;
  }
  return;
}


// Function: CCCarQueryRzc @ 0xe81a8
void CCCarQueryRzc(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25af58) {
    _ZN8CCanCcH25QueryEhh(dat_25af58,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: CanVenuciaD60AcSet @ 0xe81c0
void CanVenuciaD60AcSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25afd4) {
    _ZN14CCanVenuciaD605AcSetEhh(dat_25afd4,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: CanVenuciaD60Query @ 0xe81d8
void CanVenuciaD60Query(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25afd4) {
    _ZN14CCanVenuciaD605QueryEhh(dat_25afd4,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: ChanaCs75CameraSet @ 0xe8b40
void ChanaCs75CameraSet(unsigned int a0,unsigned int a1,char a2)
{
  if (dat_25af4c) {
    _ZN8CCanCS759CarAvmSetEh(dat_25af4c,(uint1)a2); // tail-call
    return;
  }
  return;
}


// Function: Cs75GetData @ 0xdf768
void Cs75GetData(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25af4c;
  if (!dat_25af4c)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"CS75Data",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf18));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf1c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgFuelLow",*(unsigned int *)(v1 + 0xf20));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgReverse",*(unsigned int *)(v1 + 0xf24));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Range",*(unsigned int *)(v1 + 0xf28));
  *(unsigned int *)(v1 + 0xf18) = 0;
  return;
}


// Function: Cs75SetCameraMode @ 0xdf7f0
void Cs75SetCameraMode(unsigned int a0,unsigned int a1,char a2)
{
  if (dat_25af4c) {
    _ZN8CCanCS7511CarTrackSetEh(dat_25af4c,(uint1)a2); // tail-call
    return;
  }
  return;
}


// Function: CCH2SetCamMode @ 0xdfc38
void CCH2SetCamMode(unsigned int a0,unsigned int a1,char a2)
{
  if (dat_25af58) {
    _ZN8CCanCcH211ParkModeSetEh(dat_25af58,(uint1)a2); // tail-call
    return;
  }
  return;
}


// Function: CCH2RevCamSet @ 0xdfc50
void CCH2RevCamSet(unsigned int a0,unsigned int a1,char a2)
{
  if (dat_25af58) {
    _ZN8CCanCcH29RevCamSetEh(dat_25af58,(uint1)a2); // tail-call
    return;
  }
  return;
}


// Function: CCH6GetCarSet @ 0xdfd08
void CCH6GetCarSet(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25af5c;
  if (!dat_25af5c)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"CcH6CarInfo",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf18));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf19));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Gshjyssj",(uint1)*(char *)(v1 + 0xf1a));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ddyssjsd",(uint1)*(char *)(v1 + 0xf1b));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x231301,(uint1)*(char *)(v1 + 0xf1c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ylgxcgqsz",(uint1)*(char *)(v1 + 0xf1d));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x231310,(uint1)*(char *)(v1 + 0xf1e));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x231313,(uint1)*(char *)(v1 + 0xf1f));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x231316,(uint1)*(char *)(v1 + 0xf20));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x231319,(uint1)*(char *)(v1 + 0xf21));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23131c,(uint1)*(char *)(v1 + 0xf22));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Lydhyl",(uint1)*(char *)(v1 + 0xf23));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Hrlts",(uint1)*(char *)(v1 + 0xf24));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23132c,(uint1)*(char *)(v1 + 0xf25));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x231331,(uint1)*(char *)(v1 + 0xf26));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d2e7,(uint1)*(char *)(v1 + 0xf27));
  *(char *)(v1 + 0xf18) = 0;
  return;
}


// Function: CCH6CarSet @ 0xdfe58
void CCH6CarSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25af5c) {
    _ZN9CCanCC_H67Car_SetEhh(dat_25af5c,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: CCH6Query @ 0xdfe70
void CCH6Query(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25af5c) {
    _ZN9CCanCC_H615Car_Message_ReqEhh(dat_25af5c,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: ChrOthQuery @ 0xd92d4
void ChrOthQuery(unsigned int a0,unsigned int a1,uint4 a2,char a3,char a4,char a5) // return-dupe
{
  if (!dat_25aee0)
    return;
  (**(code **)(*dat_25aee0 + 0x58))(dat_25aee0,a2 & 0xff,(uint1)a3,(uint1)a4,(uint1)a5,a1,a2);
  return;
}


// Function: ChrOthCarSet @ 0xd92f8
void ChrOthCarSet(unsigned int a0,unsigned int a1,char a2,char a3) // return-dupe
{
  if (!dat_25aee0)
    return;
  (**(code **)(*dat_25aee0 + 0x5c))(dat_25aee0,(uint1)a2,(uint1)a3);
  return;
}


// Function: ChrOthCDCtrl @ 0xd9314
void ChrOthCDCtrl(unsigned int a0,unsigned int a1,char a2,char a3,char a4) // return-dupe
{
  if (!dat_25aee0)
    return;
  (**(code **)(*dat_25aee0 + 0x60))(dat_25aee0,(uint1)a2,(uint1)a3,(uint1)a4);
  return;
}


// Function: ChrOthAmpCtrl @ 0xd9334
void ChrOthAmpCtrl(unsigned int a0,unsigned int a1,char a2,char a3) // return-dupe
{
  if (!dat_25aee0)
    return;
  (**(code **)(*dat_25aee0 + 100))(dat_25aee0,(uint1)a2,(uint1)a3);
  return;
}


// Function: ChrOthGetID3 @ 0xd9370
void ChrOthGetID3(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3,unsigned int a4) // return-dupe
{
  int4 v1;
  int4 v2;
  
  v1 = dat_25aee0;
  if (!dat_25aee0)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"ChrOthText");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0x1506));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0x1507));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"CurIndex",*(unsigned short *)(v1 + 0x1508));
  _ZN11CJNIHandler17SetByteArrayFieldEPKciS1_i(0x25b4c8,"szData",0x40,v1 + 0x150a,0x40);
  v2 = dat_25aee0;
  *(char *)(v1 + 0x1506) = 0;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a3,"ChrOthText");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v2 + 0x1556));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v2 + 0x1557));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"CurIndex",*(unsigned short *)(v2 + 0x1558));
  _ZN11CJNIHandler17SetByteArrayFieldEPKciS1_i(0x25b4c8,"szData",0x40,v2 + 0x155a,0x40);
  v1 = dat_25aee0;
  *(char *)(v2 + 0x1556) = 0;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a4,"ChrOthText");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0x15a6));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0x15a7));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"CurIndex",*(unsigned short *)(v1 + 0x15a8));
  _ZN11CJNIHandler17SetByteArrayFieldEPKciS1_i(0x25b4c8,"szData",0x40,v1 + 0x15aa,0x40);
  *(char *)(v1 + 0x15a6) = 0;
  return;
}


// Function: ChrOthGetList @ 0xd94b4
unsigned long long ChrOthGetList(unsigned int a0,unsigned int a1,int4 a2,unsigned int a3)
{
  unsigned int v1;
  int4 v2; // r5
  
  v1 = 0;
  if (dat_25aee0) {
    if (1000 <= a2) // branch-flip
      v1 = 0;
    else {
      v2 = dat_25aee0 + a2 * 0x50 + 0x15f0;
      v1 = 0;
      if ((*(char *)(v2 + 0xb)) && (v1 = 0, *(int2 *)(v2 + 0xe))) {
        _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a3,"ChrOthText",a0,a1,a2);
        _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v2 + 10));
        _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v2 + 0xb));
        _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"CurIndex",*(unsigned short *)(v2 + 0xc));
        a0 = 0x40;
        _ZN11CJNIHandler17SetByteArrayFieldEPKciS1_i(0x25b4c8,"szData",0x40,v2 + 0xe);
        v1 = 1;
        *(char *)(v2 + 10) = 0;
      }
    }
  }
  return CONCAT44(a0,v1);
}


// Function: ChrOthGetListUpdateItem @ 0xd9550
int4 * ChrOthGetListUpdateItem(int4 *a0,unsigned int a1,unsigned int a2,int4 a3,uint4 a4)
{
  int4 v1;
  int4 *v2;
  int4 v3; // r1
  int4 v4;
  int4 v5;
  int4 v6;
  int4 v7; // r8
  int4 v8;
  uint4 v9 [21];
  
  v2 = a0;
  v1 = dat_25aee0;
  if (dat_25aee0) { // branch-flip
    v8 = *(int4 *)(dat_25aee0 + 0x12a4);
    if ((1 <= v8) && ((int4)a4 <= 999 && 1 <= a3)) {
      v7 = a4 & ~((int4)a4 >> 0x1f);
      if (0x14 <= a3)
        a3 = 0x14;
      memset(v9,0,0x50);
      a0 = (int4)(v7 + a3);
      if (1000 <= v8)
        v8 = 1000;
      if (v8 < (int4)a0)
        a0 = (int4 *)v8;
      v5 = 0;
      v4 = v7;
      v8 = 0;
      while (v4 < (int4)a0) {
        v3 = v7 * 0x50 + v1 + v5;
        v6 = v8;
        if (*(char *)(v3 + 0x15fa)) {
          v6 = v8 + 1;
          v9[v8] = v4;
          *(char *)(v3 + 0x15fa) = 0;
        }
        v5 += 0x50;
        v4 += 1;
        v8 = v6;
      }
      if (v8)
        __android_log_print(3,"[lgb]CanNative","GetListUpdateItem begin = %d, end = %d, count = %d",v7,a0,v8);
      (**(code **)(*v2 + 0x34c))(v2,a2,0,a3,v9);
    }
    else {
      v8 = 0;
    }
  }
  else {
    v8 = 0;
  }
  a0 = (int4 *)v8;
  return a0;
}


// Function: CcHfH9GetRearAir @ 0xed32c
void CcHfH9GetRearAir(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25af58;
  if (!dat_25af58)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"RearAirInfo",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf58));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf59));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Power",(uint1)*(char *)(v1 + 0xf5a));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x233ee1,(uint1)*(char *)(v1 + 0xf5b));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e060,(uint1)*(char *)(v1 + 0xf5d));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e4e0,(uint1)*(char *)(v1 + 0xf5e));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d064,(uint1)*(char *)(v1 + 0xf5f));
  *(char *)(v1 + 0xf58) = 0;
  return;
}


// Function: CcHfH9GetChairHotInfo @ 0xed3dc
void CcHfH9GetChairHotInfo(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25af58;
  if (!dat_25af58)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"ChairHotInfo",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf60));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf61));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"nLtChairHot",(uint1)*(char *)(v1 + 0xf62));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"nRtChairHot",(uint1)*(char *)(v1 + 0xf63));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"nRearChairHot",(uint1)*(char *)(v1 + 0xf64));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"nLtChairWind",(uint1)*(char *)(v1 + 0xf65));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"nRtChairWind",(uint1)*(char *)(v1 + 0xf66));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"nLtChairMsj",(uint1)*(char *)(v1 + 0xf67));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"nRtChairMsj",(uint1)*(char *)(v1 + 0xf68));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"nLtChairYt",(uint1)*(char *)(v1 + 0xf69));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"nRtChairYt",(uint1)*(char *)(v1 + 0xf6a));
  *(char *)(v1 + 0xf60) = 0;
  return;
}


// Function: CcHfH9GetCarSet2 @ 0xed4d4
void CcHfH9GetCarSet2(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25af58;
  if (!dat_25af58)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"H9CarSet2",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf6c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf6d));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x234f92,(uint1)*(char *)(v1 + 0xf6e));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Qlnjpb",(uint1)*(char *)(v1 + 0xf6f));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x234f9c,(uint1)*(char *)(v1 + 0xf70));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22ea9a,(uint1)*(char *)(v1 + 0xf71));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x234f9f,*(unsigned int *)(v1 + 0xf74));
  *(char *)(v1 + 0xf6c) = 0;
  return;
}


// Function: CcHfH9GetAmpInfo @ 0xed584
void CcHfH9GetAmpInfo(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25af58;
  if (!dat_25af58)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"H9AmpSet",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf78));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf79));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d361,(uint1)*(char *)(v1 + 0xf7a));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Treble",(uint1)*(char *)(v1 + 0xf7b));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Middle",(uint1)*(char *)(v1 + 0xf7c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22fc1d,(uint1)*(char *)(v1 + 0xf7d));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x234fb9,(uint1)*(char *)(v1 + 0xf7e));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x233cb4,(uint1)*(char *)(v1 + 0xf7f));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"EqSet",(uint1)*(char *)(v1 + 0xf80));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ysyyxf",(uint1)*(char *)(v1 + 0xf81));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Stereo",(uint1)*(char *)(v1 + 0xf82));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"VolWithSpeed",(uint1)*(char *)(v1 + 0xf83));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AmpBat",(uint1)*(char *)(v1 + 0xf84));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AmpTemp",(uint1)*(char *)(v1 + 0xf85));
  *(char *)(v1 + 0xf78) = 0;
  return;
}


// Function: CcHfH9GetAvmInfo @ 0xed6b0
void CcHfH9GetAvmInfo(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25af58;
  if (!dat_25af58)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"CcRzcAvmSet",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf86));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf87));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Cmtmd",(uint1)*(char *)(v1 + 0xf88));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ldxsmssz",(uint1)*(char *)(v1 + 0xf89));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Znsjqh",(uint1)*(char *)(v1 + 0xf8a));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Cmyssz",(uint1)*(char *)(v1 + 0xf8b));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AvmZdjh",(uint1)*(char *)(v1 + 0xf8c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Cfzxsz",(uint1)*(char *)(v1 + 0xf8d));
  *(char *)(v1 + 0xf86) = 0;
  return;
}


// Function: CcHfH9GetCdInfo @ 0xed770
void CcHfH9GetCdInfo(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25af58;
  if (!dat_25af58)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"CcRzcCdInfo",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf90));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf91));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x235030,(uint1)*(char *)(v1 + 0xf92));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"PlayMode",(uint1)*(char *)(v1 + 0xf93));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"WorkMode",(uint1)*(char *)(v1 + 0xf94));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"TotalNum",*(unsigned int *)(v1 + 0xf98));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"CurNum",*(unsigned int *)(v1 + 0xf9c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"TotalTime",*(unsigned int *)(v1 + 4000));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"CurTime",*(unsigned int *)(v1 + 0xfa4));
  *(char *)(v1 + 0xf90) = 0;
  return;
}


// Function: CcHfH9GetCdId3Info @ 0xed844
void CcHfH9GetCdId3Info(unsigned int a0,unsigned int a1,int4 a2,unsigned int a3) // return-dupe
{
  char *v1; // r4
  
  if (!dat_25af58)
    return;
  if (a2) // branch-flip
    v1 = (char *)(dat_25af58 + 0xfca);
  else {
    v1 = (char *)(dat_25af58 + 0xfa8);
  }
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a3,"CcRzcCdText",a0,a1,a2);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*v1);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)v1[1]);
  _ZN11CJNIHandler17SetByteArrayFieldEPKciS1_i(0x25b4c8,"szText",0x20,&v1[2],0x20);
  *v1 = 0;
  return;
}


// Function: CcHfH9AmpSet @ 0xed8c0
void CcHfH9AmpSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25af58) {
    _ZN8CCanCcH26AmpSetEhh(dat_25af58,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: CcHfH7CdCmd @ 0xed8d8
void CcHfH7CdCmd(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3,unsigned int a4)
{
  if (dat_25af58) {
    _ZN8CCanCcH25CdCmdEiii(dat_25af58,a2,a3,a4); // tail-call
    return;
  }
  return;
}


// Function: CompassGetAmpInfo @ 0xe0d10
void CompassGetAmpInfo(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25aee0;
  if (!dat_25aee0)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"ChrOthAMPInfo");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0x14e7c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0x14e80));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d34d,*(unsigned int *)(v1 + 0x14e84));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d351,*(unsigned int *)(v1 + 0x14e88));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d355,*(unsigned int *)(v1 + 0x14e8c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d359,*(unsigned int *)(v1 + 0x14e90));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d35d,*(unsigned int *)(v1 + 0x14e94));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d361,*(unsigned int *)(v1 + 0x14e98));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x231581,*(unsigned int *)(v1 + 0x14e9c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"PWROn",*(unsigned int *)(v1 + 0x14ea0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23158c,*(unsigned int *)(v1 + 0x14ea4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x231591,*(unsigned int *)(v1 + 0x14ea8));
  *(unsigned int *)(v1 + 0x14e7c) = 0;
  return;
}


// Function: Cs75CarSet @ 0xe144c
void Cs75CarSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25af4c) {
    _ZN8CCanCS756CarSetEhh(dat_25af4c,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: Cs75CarAvmCmd @ 0xe1464
void Cs75CarAvmCmd(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25af4c) {
    _ZN8CCanCS756AvmCmdEhh(dat_25af4c,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: Cs75CarQuery @ 0xe147c
void Cs75CarQuery(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25af4c) {
    _ZN8CCanCS755QueryEhh(dat_25af4c,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: Cs75GetCarInfo @ 0xe1494
void Cs75GetCarInfo(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  unsigned int *v2; // r7
  unsigned int *v3; // r8
  
  v1 = dat_25af4c;
  if (!dat_25af4c)
    return;
  v2 = (unsigned int *)(dat_25af4c + 0x1000);
  v3 = (unsigned int *)(dat_25af4c + 0x1080);
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"CS75CarInfo");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"HsjzddjUpdate",*(unsigned int *)(v1 + 0xf2c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"HsjzddjUpdateOnce",*(unsigned int *)(v1 + 0xf30));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Hsjzdzd",*(unsigned int *)(v1 + 0xf34));
  *(unsigned int *)(v1 + 0xf2c) = 0;
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DchygfzUpdate",*(unsigned int *)(v1 + 0xf38));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DchygfzUpdateOnce",*(unsigned int *)(v1 + 0xf3c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dchygfz",*(unsigned int *)(v1 + 0xf40));
  *(unsigned int *)(v1 + 0xf38) = 0;
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"YkjsUpdate",*(unsigned int *)(v1 + 0xf44));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"YkjsUpdateOnce",*(unsigned int *)(v1 + 0xf48));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2316e1,*(unsigned int *)(v1 + 0xf4c));
  *(unsigned int *)(v1 + 0xf44) = 0;
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"XczdlsUpdate",*(unsigned int *)(v1 + 0xf50));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"XczdlsUpdateOnce",*(unsigned int *)(v1 + 0xf54));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Xczdls",*(unsigned int *)(v1 + 0xf58));
  *(unsigned int *)(v1 + 0xf50) = 0;
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"XhzdlsUpdate",*(unsigned int *)(v1 + 0xf5c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"XhzdlsUpdateOnce",*(unsigned int *)(v1 + 0xf60));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Xhzdls",*(unsigned int *)(v1 + 0xf64));
  *(unsigned int *)(v1 + 0xf5c) = 0;
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"YlgtcszUpdate",*(unsigned int *)(v1 + 0xf68));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"YlgtcszUpdateOnce",*(unsigned int *)(v1 + 0xf6c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ylgtcsz",*(unsigned int *)(v1 + 0xf70));
  *(unsigned int *)(v1 + 0xf68) = 0;
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"JszdhqUpdate",*(unsigned int *)(v1 + 0xf74));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"JszdhqUpdateOnce",*(unsigned int *)(v1 + 0xf78));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Jszdhq",*(unsigned int *)(v1 + 0xf7c));
  *(unsigned int *)(v1 + 0xf74) = 0;
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"JsjctfUpdate",*(unsigned int *)(v1 + 0xf80));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"JsjctfUpdateOnce",*(unsigned int *)(v1 + 0xf84));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Jsjctf",*(unsigned int *)(v1 + 0xf88));
  *(unsigned int *)(v1 + 0xf80) = 0;
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"KtzgzUpdate",*(unsigned int *)(v1 + 0xf8c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"KtzgzUpdateOnce",*(unsigned int *)(v1 + 0xf90));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ktzgz",*(unsigned int *)(v1 + 0xf94));
  *(unsigned int *)(v1 + 0xf8c) = 0;
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"QzdysUpdate",*(unsigned int *)(v1 + 0xf98));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"QzdysUpdateOnce",*(unsigned int *)(v1 + 0xf9c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Qzdys",*(unsigned int *)(v1 + 4000));
  *(unsigned int *)(v1 + 0xf98) = 0;
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"YjzxUpdate",*(unsigned int *)(v1 + 0xfa4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"YjzxUpdateOnce",*(unsigned int *)(v1 + 0xfa8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2317d7,*(unsigned int *)(v1 + 0xfac));
  *(unsigned int *)(v1 + 0xfa4) = 0;
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"YbsyUpdate",*(unsigned int *)(v1 + 0xfb0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"YbsyUpdateOnce",*(unsigned int *)(v1 + 0xfb4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2317f6,*(unsigned int *)(v1 + 0xfb8));
  *(unsigned int *)(v1 + 0xfb0) = 0;
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"TsysyUpdate",*(unsigned int *)(v1 + 0xfbc));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"TsysyUpdateOnce",*(unsigned int *)(v1 + 0xfc0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Tsysy",*(unsigned int *)(v1 + 0xfc4));
  *(unsigned int *)(v1 + 0xfbc) = 0;
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"BjtsyUpdate",*(unsigned int *)(v1 + 0xfc8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"BjtsyUpdateOnce",*(unsigned int *)(v1 + 0xfcc));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Bjtsy",*(unsigned int *)(v1 + 0xfd0));
  *(unsigned int *)(v1 + 0xfc8) = 0;
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ZczdjsUpdate",*(unsigned int *)(v1 + 0xfd4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ZczdjsUpdateOnce",*(unsigned int *)(v1 + 0xfd8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zczdjs",*(unsigned int *)(v1 + 0xfdc));
  *(unsigned int *)(v1 + 0xfd4) = 0;
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"KqjhxtzdkqUpdate",*(unsigned int *)(v1 + 0xfe0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"KqjhxtzdkqUpdateOnce",*(unsigned int *)(v1 + 0xfe4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Kqjhxtzdkq",*(unsigned int *)(v1 + 0xfe8));
  *(unsigned int *)(v1 + 0xfe0) = 0;
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"CcyssjszUpdate",*(unsigned int *)(v1 + 0xfec));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"CcyssjszUpdateOnce",*(unsigned int *)(v1 + 0xff0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ccyssjsz",*(unsigned int *)(v1 + 0xff4));
  *(unsigned int *)(v1 + 0xfec) = 0;
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"CcdgnszUpdate",*(unsigned int *)(v1 + 0xff8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"CcdgnszUpdateOnce",*(unsigned int *)(v1 + 0xffc));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ccdgnsz",*v2);
  *(unsigned int *)(v1 + 0xff8) = 0;
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"CcykgnszUpdate",*(unsigned int *)(v1 + 0x1004));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"CcykgnszUpdateOnce",*(unsigned int *)(v1 + 0x1008));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ccykgnsz",*(unsigned int *)(v1 + 0x100c));
  *(unsigned int *)(v1 + 0x1004) = 0;
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DlbsyUpdate",*(unsigned int *)(v1 + 0x1010));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DlbsyUpdateOnce",*(unsigned int *)(v1 + 0x1014));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dlbsy",*(unsigned int *)(v1 + 0x1018));
  *(unsigned int *)(v1 + 0x1010) = 0;
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"JbsfkfsszUpdate",*(unsigned int *)(v1 + 0x101c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"JbsfkfsszUpdateOnce",*(unsigned int *)(v1 + 0x1020));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Jbsfkfssz",*(unsigned int *)(v1 + 0x1024));
  *(unsigned int *)(v1 + 0x101c) = 0;
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"LythjfsUpdate",*(unsigned int *)(v1 + 0x1028));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"LythjfsUpdateOnce",*(unsigned int *)(v1 + 0x102c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Lythjfs",*(unsigned int *)(v1 + 0x1030));
  *(unsigned int *)(v1 + 0x1028) = 0;
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RjxcdUpdate",*(unsigned int *)(v1 + 0x1034));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RjxcdUpdateOnce",*(unsigned int *)(v1 + 0x1038));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Rjxcd",*(unsigned int *)(v1 + 0x103c));
  *(unsigned int *)(v1 + 0x1034) = 0;
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"FwdldUpdate",*(unsigned int *)(v1 + 0x1040));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"FwdldUpdateOnce",*(unsigned int *)(v1 + 0x1044));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Fwdld",*(unsigned int *)(v1 + 0x1048));
  *(unsigned int *)(v1 + 0x1040) = 0;
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"TpmsUpdate",*(unsigned int *)(v1 + 0x104c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"TpmsUpdateOnce",*(unsigned int *)(v1 + 0x1050));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"TpmsMsg",*(unsigned int *)(v1 + 0x1054));
  *(unsigned int *)(v1 + 0x104c) = 0;
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ZdygdUpdate",*(unsigned int *)(v1 + 0x1058));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ZdygdUpdateOnce",*(unsigned int *)(v1 + 0x105c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zdygd",*(unsigned int *)(v1 + 0x1060));
  *(unsigned int *)(v1 + 0x1058) = 0;
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"JcszsyxhUpdate",*(unsigned int *)(v1 + 0x1064));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"JcszsyxhUpdateOnce",*(unsigned int *)(v1 + 0x1068));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Jcszsyxh",*(unsigned int *)(v1 + 0x106c));
  *(unsigned int *)(v1 + 0x1064) = 0;
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"MbtsyUpdate",*(unsigned int *)(v1 + 0x1070));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"MbtsyUpdateOnce",*(unsigned int *)(v1 + 0x1074));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Mbtsy",*(unsigned int *)(v1 + 0x1078));
  *(unsigned int *)(v1 + 0x1070) = 0;
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"QfzyjUpdate",*(unsigned int *)(v1 + 0x107c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"QfzyjUpdateOnce",*v3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Qfzyj",*(unsigned int *)(v1 + 0x1084));
  *(unsigned int *)(v1 + 0x107c) = 0;
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"QpzyjlmdUpdate",*(unsigned int *)(v1 + 0x1088));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"QpzyjlmdUpdateOnce",*(unsigned int *)(v1 + 0x108c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Qpzyjlmd",*(unsigned int *)(v1 + 0x1090));
  *(unsigned int *)(v1 + 0x1088) = 0;
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ZdjjzdUpdate",*(unsigned int *)(v1 + 0x1094));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ZdjjzdUpdateOnce",*(unsigned int *)(v1 + 0x1098));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zdjjzd",*(unsigned int *)(v1 + 0x109c));
  *(unsigned int *)(v1 + 0x1094) = 0;
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"CdfzLmdUpdate",*(unsigned int *)(v1 + 0x10a0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"CdfzLmdUpdateOnce",*(unsigned int *)(v1 + 0x10a4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"CdfzLmd",*(unsigned int *)(v1 + 0x10a8));
  *(unsigned int *)(v1 + 0x10a0) = 0;
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"CdfzGnxzUpdate",*(unsigned int *)(v1 + 0x10ac));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"CdfzGnxzUpdateOnce",*(unsigned int *)(v1 + 0x10b0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"CdfzGnxz",*(unsigned int *)(v1 + 0x10b4));
  *(unsigned int *)(v1 + 0x10ac) = 0;
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"CdfzYjfsUpdate",*(unsigned int *)(v1 + 0x10b8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"CdfzYjfsUpdateOnce",*(unsigned int *)(v1 + 0x10bc));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"CdfzYjfs",*(unsigned int *)(v1 + 0x10c0));
  *(unsigned int *)(v1 + 0x10b8) = 0;
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"CdfzXsbzsbUpdate",*(unsigned int *)(v1 + 0x10c4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"CdfzXsbzsbUpdateOnce",*(unsigned int *)(v1 + 0x10c8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"CdfzXsbzsb",*(unsigned int *)(v1 + 0x10cc));
  *(unsigned int *)(v1 + 0x10c4) = 0;
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"CdfzCsyjUpdate",*(unsigned int *)(v1 + 0x10d0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"CdfzCsyjUpdateOnce",*(unsigned int *)(v1 + 0x10d4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"CdfzCsyj",*(unsigned int *)(v1 + 0x10d8));
  *(unsigned int *)(v1 + 0x10d0) = 0;
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AvmDszxdzdjhUpdate",*(unsigned int *)(v1 + 0x10dc));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AvmDszxdzdjhUpdateOnce",*(unsigned int *)(v1 + 0x10e0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AvmDszxdzdjh",*(unsigned int *)(v1 + 0x10e4));
  *(unsigned int *)(v1 + 0x10dc) = 0;
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AvmCqldzdjhUpdate",*(unsigned int *)(v1 + 0x10e8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AvmCqldzdjhUpdateOnce",*(unsigned int *)(v1 + 0x10ec));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AvmCqldzdjh",*(unsigned int *)(v1 + 0x10f0));
  *(unsigned int *)(v1 + 0x10e8) = 0;
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"FwdlddjUpdate",*(unsigned int *)(v1 + 0x10f4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"FwdlddjUpdateOnce",*(unsigned int *)(v1 + 0x10f8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Fwdlddj",*(unsigned int *)(v1 + 0x10fc));
  *(unsigned int *)(v1 + 0x10f4) = 0;
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ZdqdUpdate",*(unsigned int *)(v1 + 0x1100));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ZdqdUpdateOnce",*(unsigned int *)(v1 + 0x1104));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x231c0f,*(unsigned int *)(v1 + 0x1108));
  *(unsigned int *)(v1 + 0x1100) = 0;
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"CsyjpcUpdate",*(unsigned int *)(v1 + 0x110c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"CsyjpcUpdateOnce",*(unsigned int *)(v1 + 0x1110));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Csyjpc",*(unsigned int *)(v1 + 0x1114));
  *(unsigned int *)(v1 + 0x110c) = 0;
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"CsyjtsyUpdate",*(unsigned int *)(v1 + 0x1118));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"CsyjtsyUpdateOnce",*(unsigned int *)(v1 + 0x111c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Csyjtsy",*(unsigned int *)(v1 + 0x1120));
  *(unsigned int *)(v1 + 0x1118) = 0;
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"BxfzUpdate",*(unsigned int *)(v1 + 0x1124));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"BxfzUpdateOnce",*(unsigned int *)(v1 + 0x1128));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x231c7b,*(unsigned int *)(v1 + 0x112c));
  *(unsigned int *)(v1 + 0x1124) = 0;
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DchxyjUpdate",*(unsigned int *)(v1 + 0x1130));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DchxyjUpdateOnce",*(unsigned int *)(v1 + 0x1134));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dchxyj",*(unsigned int *)(v1 + 0x1138));
  *(unsigned int *)(v1 + 0x1130) = 0;
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"HzwyjUpdate",*(unsigned int *)(v1 + 0x113c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"HzwyjUpdateOnce",*(unsigned int *)(v1 + 0x1140));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Hzwyj",*(unsigned int *)(v1 + 0x1144));
  *(unsigned int *)(v1 + 0x113c) = 0;
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"HzwyjtsyUpdate",*(unsigned int *)(v1 + 0x1148));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"HzwyjtsyUpdateOnce",*(unsigned int *)(v1 + 0x114c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Hzwyjtsy",*(unsigned int *)(v1 + 0x1150));
  *(unsigned int *)(v1 + 0x1148) = 0;
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"SktcUpdate",*(unsigned int *)(v1 + 0x1154));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"SktcUpdateOnce",*(unsigned int *)(v1 + 0x1158));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x231d0c,*(unsigned int *)(v1 + 0x115c));
  *(unsigned int *)(v1 + 0x1154) = 0;
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"YktcUpdate",*(unsigned int *)(v1 + 0x1160));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"YktcUpdateOnce",*(unsigned int *)(v1 + 0x1164));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x231d2b,*(unsigned int *)(v1 + 0x1168));
  *(unsigned int *)(v1 + 0x1160) = 0;
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"YlgytcUpdate",*(unsigned int *)(v1 + 0x116c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"YlgytcUpdateOnce",*(unsigned int *)(v1 + 0x1170));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ylgytc",*(unsigned int *)(v1 + 0x1174));
  *(unsigned int *)(v1 + 0x116c) = 0;
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"FwdysUpdate",*(unsigned int *)(v1 + 0x1178));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"FwdysUpdateOnce",*(unsigned int *)(v1 + 0x117c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Fwdys",*(unsigned int *)(v1 + 0x1180));
  *(unsigned int *)(v1 + 0x1178) = 0;
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ZxdZdjhUpdate",*(unsigned int *)(v1 + 0x1184));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ZxdZdjhUpdateOnce",*(unsigned int *)(v1 + 0x1188));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ZxdZdjh",*(unsigned int *)(v1 + 0x118c));
  *(unsigned int *)(v1 + 0x1184) = 0;
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"QldZdjhUpdate",*(unsigned int *)(v1 + 0x1190));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"QldZdjhUpdateOnce",*(unsigned int *)(v1 + 0x1194));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"QldZdjh",*(unsigned int *)(v1 + 0x1198));
  *(unsigned int *)(v1 + 0x1190) = 0;
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"JsmsjyUpdate",*(unsigned int *)(v1 + 0x119c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"JsmsjyUpdateOnce",*(unsigned int *)(v1 + 0x11a0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Jsmsjy",*(unsigned int *)(v1 + 0x11a4));
  *(unsigned int *)(v1 + 0x119c) = 0;
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"FwdzdtjUpdate",*(unsigned int *)(v1 + 0x11a8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"FwdzdtjUpdateOnce",*(unsigned int *)(v1 + 0x11ac));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Fwdzdtj",*(unsigned int *)(v1 + 0x11b0));
  *(unsigned int *)(v1 + 0x11a8) = 0;
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"FwdzdtjfsUpdate",*(unsigned int *)(v1 + 0x11b4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"FwdzdtjfsUpdateOnce",*(unsigned int *)(v1 + 0x11b8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Fwdzdtjfs",*(unsigned int *)(v1 + 0x11bc));
  *(unsigned int *)(v1 + 0x11b4) = 0;
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"YldxUpdate",*(unsigned int *)(v1 + 0x11c0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"YldxUpdateOnce",*(unsigned int *)(v1 + 0x11c4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x231e3a,*(unsigned int *)(v1 + 0x11c8));
  *(unsigned int *)(v1 + 0x11c0) = 0;
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"LangUpdate",*(unsigned int *)(v1 + 0x11cc));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"LangUpdateOnce",*(unsigned int *)(v1 + 0x11d0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d2e7,*(unsigned int *)(v1 + 0x11d4));
  *(unsigned int *)(v1 + 0x11cc) = 0;
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"YbztUpdate",*(unsigned int *)(v1 + 0x11d8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"YbztUpdateOnce",*(unsigned int *)(v1 + 0x11dc));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x231e59,*(unsigned int *)(v1 + 0x11e0));
  *(unsigned int *)(v1 + 0x11d8) = 0;
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"EclsUpdate",*(unsigned int *)(v1 + 0x11e4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"EclsUpdateOnce",*(unsigned int *)(v1 + 0x11e8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x231e78,*(unsigned int *)(v1 + 0x11ec));
  *(unsigned int *)(v1 + 0x11e4) = 0;
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ZnybUpdate",*(unsigned int *)(v1 + 0x11f0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ZnybUpdateOnce",*(unsigned int *)(v1 + 0x11f4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x231e97,*(unsigned int *)(v1 + 0x11f8));
  *(unsigned int *)(v1 + 0x11f0) = 0;
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"BszdgcUpdate",*(unsigned int *)(v1 + 0x11fc));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"BszdgcUpdateOnce",*(unsigned int *)(v1 + 0x1200));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Bszdgc",*(unsigned int *)(v1 + 0x1204));
  *(unsigned int *)(v1 + 0x11fc) = 0;
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ZjcmddjsUpdate",*(unsigned int *)(v1 + 0x1208));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ZjcmddjsUpdateOnce",*(unsigned int *)(v1 + 0x120c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zjcmddjs",*(unsigned int *)(v1 + 0x1210));
  *(unsigned int *)(v1 + 0x1208) = 0;
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DlmsUpdate",*(unsigned int *)(v1 + 0x1214));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DlmsUpdateOnce",*(unsigned int *)(v1 + 0x1218));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x231f06,*(unsigned int *)(v1 + 0x121c));
  *(unsigned int *)(v1 + 0x1214) = 0;
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ZxmsUpdate",*(unsigned int *)(v1 + 0x1220));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ZxmsUpdateOnce",*(unsigned int *)(v1 + 0x1224));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x231f25,*(unsigned int *)(v1 + 0x1228));
  *(unsigned int *)(v1 + 0x1220) = 0;
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"CcUpdate",*(unsigned int *)(v1 + 0x122c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"CcUpdateOnce",*(unsigned int *)(v1 + 0x1230));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x231f40,*(unsigned int *)(v1 + 0x1234));
  *(unsigned int *)(v1 + 0x122c) = 0;
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"JsmsUpdate",*(unsigned int *)(v1 + 0x1238));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"JsmsUpdateOnce",*(unsigned int *)(v1 + 0x123c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e996,*(unsigned int *)(v1 + 0x1240));
  *(unsigned int *)(v1 + 0x1238) = 0;
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"KqytjUpdate",*(unsigned int *)(v1 + 0x1244));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"KqytjUpdateOnce",*(unsigned int *)(v1 + 0x1248));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Kqytj",*(unsigned int *)(v1 + 0x124c));
  *(unsigned int *)(v1 + 0x1244) = 0;
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"KqytjSwUpdate",*(unsigned int *)(v1 + 0x1250));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"KqytjSwUpdateOnce",*(unsigned int *)(v1 + 0x1254));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"KqytjSw",*(unsigned int *)(v1 + 0x1258));
  *(unsigned int *)(v1 + 0x1250) = 0;
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"KqytjXwUpdate",*(unsigned int *)(v1 + 0x125c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"KqytjXwUpdateOnce",*(unsigned int *)(v1 + 0x1260));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"KqytjXw",*(unsigned int *)(v1 + 0x1264));
  *(unsigned int *)(v1 + 0x125c) = 0;
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"KqytjWsUpdate",*(unsigned int *)(v1 + 0x1268));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"KqytjWsUpdateOnce",*(unsigned int *)(v1 + 0x126c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"KqytjWs",*(unsigned int *)(v1 + 0x1270));
  *(unsigned int *)(v1 + 0x1268) = 0;
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"FwdgnUpdate",*(unsigned int *)(v1 + 0x1274));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"FwdgnUpdateOnce",*(unsigned int *)(v1 + 0x1278));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Fwdgn",*(unsigned int *)(v1 + 0x127c));
  *(unsigned int *)(v1 + 0x1274) = 0;
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"FwdyysdgnUpdate",*(unsigned int *)(v1 + 0x1280));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"FwdyysdgnUpdateOnce",*(unsigned int *)(v1 + 0x1284));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Fwdyysdgn",*(unsigned int *)(v1 + 0x1288));
  *(unsigned int *)(v1 + 0x1280) = 0;
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"WxcdkggnUpdate",*(unsigned int *)(v1 + 0x128c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"WxcdkggnUpdateOnce",*(unsigned int *)(v1 + 0x1290));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Wxcdkggn",*(unsigned int *)(v1 + 0x1294));
  *(unsigned int *)(v1 + 0x128c) = 0;
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"CdhxdUpdate",*(unsigned int *)(v1 + 0x1298));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"CdhxdUpdateOnce",*(unsigned int *)(v1 + 0x129c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Cdhxd",*(unsigned int *)(v1 + 0x12a0));
  *(unsigned int *)(v1 + 0x1298) = 0;
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0x12a4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0x12a8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x232094,*(unsigned int *)(v1 + 0x12ac));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e128,*(unsigned int *)(v1 + 0x12b0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Znyskjjs",*(unsigned int *)(v1 + 0x12b4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Znyslkbs",*(unsigned int *)(v1 + 0x12b8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2320ab,*(unsigned int *)(v1 + 0x12bc));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"EscDzwdxt",*(unsigned int *)(v1 + 0x12c0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2320ba,*(unsigned int *)(v1 + 0x12c4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Jsmsxz",*(unsigned int *)(v1 + 0x12c8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zjzyjr",*(unsigned int *)(v1 + 0x12cc));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Fjzyjr",*(unsigned int *)(v1 + 0x12d0));
  *(unsigned int *)(v1 + 0x12a4) = 0;
  return;
}


// Function: CCH2sGetCarSet @ 0xe30ac
void CCH2sGetCarSet(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25af58;
  if (!dat_25af58)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"H2CarData",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf1c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf1d));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Lqywd",(uint1)*(char *)(v1 + 0xf1e));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Bsqyw",(uint1)*(char *)(v1 + 0xf1f));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Xdcdy",(uint1)*(char *)(v1 + 0xf20));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dqyyl",(uint1)*(char *)(v1 + 0xf21));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dcdlzt",(uint1)*(char *)(v1 + 0xf22));
  *(char *)(v1 + 0xf1c) = 0;
  return;
}


// Function: CCH2sAcSet @ 0xe315c
void CCH2sAcSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25af58) {
    _ZN8CCanCcH25AcSetEhh(dat_25af58,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: CcWcGetAmpInfo @ 0xf15b0
void CcWcGetAmpInfo(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b044;
  if (!dat_25b044)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"CcWcAMPInfo",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf20));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf24));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d361,*(unsigned int *)(v1 + 0xf28));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d351,*(unsigned int *)(v1 + 0xf2c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d34d,*(unsigned int *)(v1 + 0xf30));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d355,*(unsigned int *)(v1 + 0xf34));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d35d,*(unsigned int *)(v1 + 0xf38));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d359,*(unsigned int *)(v1 + 0xf3c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"VolLinkSpeed",*(unsigned int *)(v1 + 0xf40));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Surround",*(unsigned int *)(v1 + 0xf44));
  *(unsigned int *)(v1 + 0xf20) = 0;
  return;
}


// Function: CcWcGetCarType @ 0xf1694
void CcWcGetCarType(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b044;
  if (!dat_25b044)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"CcWcCarType",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf48));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf4c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22b9ec,*(unsigned int *)(v1 + 0xf50));
  *(unsigned int *)(v1 + 0xf48) = 0;
  return;
}


// Function: CcWcGetCarSetAdt @ 0xf16f8
void CcWcGetCarSetAdt(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b044;
  if (!dat_25b044)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"CcWcCarData",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf54));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf58));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ddyssjsz",*(unsigned int *)(v1 + 0xf5c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Gshjyssz",*(unsigned int *)(v1 + 0xf60));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x231301,*(unsigned int *)(v1 + 0xf64));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ylgxcgqsz",*(unsigned int *)(v1 + 0xf68));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x231331,*(unsigned int *)(v1 + 0xf6c));
  *(unsigned int *)(v1 + 0xf54) = 0;
  return;
}


// Function: CcWcGetCarSetData @ 0xf17a8
void CcWcGetCarSetData(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b044;
  if (!dat_25b044)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"CcWcCarData",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf70));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf74));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ddyssjsz",*(unsigned int *)(v1 + 0xf78));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Gshjyssz",*(unsigned int *)(v1 + 0xf7c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x231301,*(unsigned int *)(v1 + 0xf80));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ylgxcgqsz",*(unsigned int *)(v1 + 0xf84));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x231331,*(unsigned int *)(v1 + 0xf88));
  *(unsigned int *)(v1 + 0xf70) = 0;
  return;
}


// Function: CcWcGetCarAmpSet @ 0xf1858
void CcWcGetCarAmpSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b044) {
    _ZN8CCanCCWc6AmpSetEhh(dat_25b044,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: CcWcGetCarLangSet @ 0xf1870
void CcWcGetCarLangSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b044) {
    _ZN8CCanCCWc7LangSetEhh(dat_25b044,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: CcWcGetCarQuery @ 0xf1888
void CcWcGetCarQuery(unsigned int a0,unsigned int a1,char a2,char a3,uint4 a4)
{
  if (dat_25b044) {
    _ZN8CCanCCWc5QueryEhhh(dat_25b044,(uint1)a2,(uint1)a3,a4 & 0xff); // tail-call
    return;
  }
  return;
}


// Function: CcWcGetCarSet @ 0xf18ac
void CcWcGetCarSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b044) {
    _ZN8CCanCCWc6CarSetEhh(dat_25b044,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: CcWcGetCarSet2 @ 0xf18c4
void CcWcGetCarSet2(unsigned int a0,unsigned int a1,char a2,char a3,char a4,uint4 a5)
{
  uint4 a4_1; // stack + 0x0
  char v1;
  
  v1 = a4;
  if (dat_25b044) {
    a4_1 = a5 & 0xff;
    _ZN8CCanCCWc7CarSet2Ehhhh(dat_25b044,(uint1)a2,(uint1)a3,(uint1)v1); // tail-call
    return;
  }
  return;
}


// Function: CcWcGetCameraSet @ 0xf18ec
void CcWcGetCameraSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b044) {
    _ZN8CCanCCWc9CameraSetEhh(dat_25b044,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: CcWcGetCarTypeSet @ 0xf1904
void CcWcGetCarTypeSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b044) {
    _ZN8CCanCCWc7CarTypeEhh(dat_25b044,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: CheryRzcQuery @ 0xdcdf4
void CheryRzcQuery(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25af24) {
    _ZN16CCanCheryAiRuize5QueryEhh(dat_25af24,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: ChanAGetTpmsData @ 0xea6b0
void ChanAGetTpmsData(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  unsigned int *v2; // r5
  
  v1 = dat_25af4c;
  if (!dat_25af4c)
    return;
  v2 = (unsigned int *)(dat_25af4c + 0x12e0);
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"CHANA_TPMS_DATA",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*v2);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0x12e4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"FLTemp",*(unsigned int *)(v1 + 0x12e8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"FRTemp",*(unsigned int *)(v1 + 0x12ec));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RLTemp",*(unsigned int *)(v1 + 0x12f0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RRTemp",*(unsigned int *)(v1 + 0x12f4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"FLPress",*(unsigned int *)(v1 + 0x12f8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"FRPress",*(unsigned int *)(v1 + 0x12fc));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RLPress",*(unsigned int *)(v1 + 0x1300));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RRPress",*(unsigned int *)(v1 + 0x1304));
  *v2 = 0;
  return;
}


// Function: ChanAGetTpmsWarn @ 0xea784
void ChanAGetTpmsWarn(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25af4c;
  if (!dat_25af4c)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"CHANA_TPMS_WARN");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0x1308));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0x130c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"FLState",*(unsigned int *)(v1 + 0x1310));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"FRState",*(unsigned int *)(v1 + 0x1314));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RLState",*(unsigned int *)(v1 + 0x1318));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RRState",*(unsigned int *)(v1 + 0x131c));
  *(unsigned int *)(v1 + 0x1308) = 0;
  return;
}


// Function: ChanAGetEnergyInfo @ 0xea81c
void ChanAGetEnergyInfo(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  unsigned int *v2; // r5
  
  v1 = dat_25af4c;
  if (!dat_25af4c)
    return;
  v2 = (unsigned int *)(dat_25af4c + 0x1320);
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"CHANA_ENERGY_INFO",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*v2);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0x1324));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"StartYear",*(unsigned int *)(v1 + 0x1328));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"StartMonth",*(unsigned int *)(v1 + 0x132c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"StartDay",*(unsigned int *)(v1 + 0x1330));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"StartHour",*(unsigned int *)(v1 + 0x1334));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"StartMin",*(unsigned int *)(v1 + 0x1338));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"OverYear",*(unsigned int *)(v1 + 0x133c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"OverMonth",*(unsigned int *)(v1 + 0x1340));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"OverDay",*(unsigned int *)(v1 + 0x1344));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"OverHour",*(unsigned int *)(v1 + 0x1348));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"OverMin",*(unsigned int *)(v1 + 0x134c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x234382,*(unsigned int *)(v1 + 0x1350));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Nlhsqr",*(unsigned int *)(v1 + 0x1354));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"CdktSoc",*(unsigned int *)(v1 + 0x1358));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Cddlkt",*(unsigned int *)(v1 + 0x135c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2305c9,*(unsigned int *)(v1 + 0x1360));
  *v2 = 0;
  return;
}


// Function: ChanACarSetCarEnergy @ 0xea960
void ChanACarSetCarEnergy(unsigned int a0,unsigned int a1,char a2,char a3,char a4,uint4 a5,uint4 a6)
{
  uint4 a4_1; // stack + 0x0
  char v1;
  
  v1 = a4;
  if (dat_25af4c) {
    a4_1 = a5 & 0xff;
    a5 = a6 & 0xff;
    _ZN8CCanCS759EnergyCmdEhhhhh(dat_25af4c,(uint1)a2,(uint1)a3,(uint1)v1); // tail-call
    return;
  }
  return;
}


// Function: CheryWcGetSetData @ 0xf6ff4
void CheryWcGetSetData(unsigned int a0,unsigned int a1,unsigned int a2,int4 a3) // return-dupe
{
  unsigned int *v1; // r4
  
  if (!dat_25b094)
    return;
  if (a3) // branch-flip
    v1 = (unsigned int *)(dat_25b094 + 0xf20);
  else {
    v1 = (unsigned int *)(dat_25b094 + 0xf98);
  }
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"CheryWc_SetData",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*v1);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",v1[1]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Jjzdbj",v1[2]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Jjzdbjfs",v1[3]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22db84,v1[4]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Qzdys",v1[5]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Rjxcd",v1[6]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ZxqdAVM",v1[7]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zxqddh",v1[8]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Xzclfzx",v1[9]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x230042,v1[10]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x230061,v1[0xb]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Jykhbx",v1[0xc]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2300a5,v1[0xd]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Whsjzdzd",v1[0xe]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22da22,v1[0xf]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23012e,v1[0x10]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23267e,v1[0x11]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x236b9a,v1[0x12]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x230197,v1[0x13]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e128,v1[0x14]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2301d0,v1[0x15]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Epszlzx",v1[0x16]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e25f,v1[0x17]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Gfjysgb",v1[0x18]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Gfjyskq",v1[0x19]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zxfzzm",v1[0x1a]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e1e4,v1[0x1b]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e9c5,v1[0x1c]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Znysgyjsls",v1[0x1d]);
  *v1 = 0;
  return;
}


// Function: CheryWcLangSet @ 0xf721c
void CheryWcLangSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b094) {
    _ZN11CCanCheryWc7LangSetEhh(dat_25b094,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: CheryWcCarSet @ 0xf7234
void CheryWcCarSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b094) {
    _ZN11CCanCheryWc6CarSetEhh(dat_25b094,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: CheryWcAirKey @ 0xf724c
void CheryWcAirKey(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b094) {
    _ZN11CCanCheryWc6AirKeyEhh(dat_25b094,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: CheryWcQuery @ 0xf7264
void CheryWcQuery(unsigned int a0,unsigned int a1,char a2,char a3,uint4 a4)
{
  if (dat_25b094) {
    _ZN11CCanCheryWc5QueryEhhh(dat_25b094,(uint1)a2,(uint1)a3,a4 & 0xff); // tail-call
    return;
  }
  return;
}


// Function: CcH1WcQuery @ 0xf7f00
void CcH1WcQuery(unsigned int a0,unsigned int a1,char a2,char a3,uint4 a4)
{
  if (dat_25b0a4) {
    _ZN10CCanCcH1Wc5QueryEhhh(dat_25b0a4,(uint1)a2,(uint1)a3,a4 & 0xff); // tail-call
    return;
  }
  return;
}


// Function: CrstourGetCarData @ 0xd6d38
void CrstourGetCarData(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25aec8;
  if (!dat_25aec8)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"CstourCarInfo",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf18));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf19));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e520,(uint1)*(char *)(v1 + 0xf1a));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"CamMode",(uint1)*(char *)(v1 + 0xf1b));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Light",(uint1)*(char *)(v1 + 0xf1c));
  *(char *)(v1 + 0xf18) = 0;
  return;
}


// Function: CrstourQuery @ 0xd6dc0
void CrstourQuery(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25aec8) {
    _ZN15CCanCrosstour145QueryEhh(dat_25aec8,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: CrstourConsClear @ 0xd6dd8
void CrstourConsClear(void)
{
  if (dat_25aec8) {
    _ZN15CCanCrosstour149ConsClearEv(dat_25aec8); // tail-call
    return;
  }
  return;
}


// Function: CrstourRadioCtrl @ 0xd6dec
void CrstourRadioCtrl(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25aec8) {
    _ZN15CCanCrosstour149RadioCtrlEhh(dat_25aec8,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: CrstourCamModeSet @ 0xd6e04
void CrstourCamModeSet(unsigned int a0,unsigned int a1,char a2)
{
  if (dat_25aec8) {
    _ZN15CCanCrosstour1410CamModeSetEh(dat_25aec8,(uint1)a2); // tail-call
    return;
  }
  return;
}


// Function: ChrOthGetAdt @ 0xd7a54
void ChrOthGetAdt(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  unsigned int *v2; // r5
  
  v1 = dat_25aee0;
  if (!dat_25aee0)
    return;
  v2 = (unsigned int *)(dat_25aee0 + 0x12c0);
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"ChrOthAdt",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*v2);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0x12c4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"adtLang",*(unsigned int *)(v1 + 0x12c8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d2e7,*(unsigned int *)(v1 + 0x12cc));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Lang2",*(unsigned int *)(v1 + 0x12d0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"adtDW",*(unsigned int *)(v1 + 0x12d4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Units",*(unsigned int *)(v1 + 0x12d8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DWFuel",*(unsigned int *)(v1 + 0x12dc));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DWDistance",*(unsigned int *)(v1 + 0x12e0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DWTemp",*(unsigned int *)(v1 + 0x12e4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Hsjtgj",*(unsigned int *)(v1 + 0x13d4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Pressure",*(unsigned int *)(v1 + 0x12e8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Speed",*(unsigned int *)(v1 + 0x12ec));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"adtFsp",*(unsigned int *)(v1 + 0x12f0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"FuelSaverDsp",*(unsigned int *)(v1 + 0x12f4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"adtDtb",*(unsigned int *)(v1 + 0x12f8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DspTripB",*(unsigned int *)(v1 + 0x12fc));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"adtAssist",*(unsigned int *)(v1 + 0x1300));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"HillStart",*(unsigned int *)(v1 + 0x1304));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22ebd4,*(unsigned int *)(v1 + 0x1308));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Assist",*(unsigned int *)(v1 + 0x130c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"adtLight",*(unsigned int *)(v1 + 0x1310));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"LightWipers",*(unsigned int *)(v1 + 0x1314));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"HeadlightDelay",*(unsigned int *)(v1 + 0x1318));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"FlashLights",*(unsigned int *)(v1 + 0x131c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Illnminated",*(unsigned int *)(v1 + 0x1320));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DaytimeLights",*(unsigned int *)(v1 + 0x1324));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"CornerLights",*(unsigned int *)(v1 + 0x1328));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Qdygzdqddd",*(unsigned int *)(v1 + 0x132c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zdfxygd",*(unsigned int *)(v1 + 0x1330));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"HeadlightSens",*(unsigned int *)(v1 + 0x1334));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"GreetingLights",*(unsigned int *)(v1 + 0x1338));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Sdzxdd",*(unsigned int *)(v1 + 0x133c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zsyygd",*(unsigned int *)(v1 + 0x1340));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"FlashLightsWithLower",*(unsigned int *)(v1 + 0x1344));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"adtLock",*(unsigned int *)(v1 + 0x1350));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AutoLock",*(unsigned int *)(v1 + 0x1354));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AutoUnlockExit",*(unsigned int *)(v1 + 0x1358));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"FlashLock",*(unsigned int *)(v1 + 0x135c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"HornLock",*(unsigned int *)(v1 + 0x1360));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RmtUnlock",*(unsigned int *)(v1 + 0x1364));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AutoClose",*(unsigned int *)(v1 + 0x1368));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"PassiveEntry",*(unsigned int *)(v1 + 0x136c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"LockBeep",*(unsigned int *)(v1 + 0x1370));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Xczdls",*(unsigned int *)(v1 + 0x1374));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Znysgxhsz",*(unsigned int *)(v1 + 0x1378));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ddwmbj",*(unsigned int *)(v1 + 0x137c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22ecee,*(unsigned int *)(v1 + 0x1380));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"HornRemoteStart",*(unsigned int *)(v1 + 0x1384));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RemoteDoorUnlck",*(unsigned int *)(v1 + 5000));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ddzdwm",*(unsigned int *)(v1 + 0x138c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"SoundHornWithRemoteLower",*(unsigned int *)(v1 + 0x1390));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"adtEnOff",*(unsigned int *)(v1 + 0x1394));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"EnHeadOffDelay",*(unsigned int *)(v1 + 0x1398));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"EngOffPWRDelay",*(unsigned int *)(v1 + 0x139c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zybljc",*(unsigned int *)(v1 + 0x13a0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Cmgbsycxh",*(unsigned int *)(v1 + 0x13a4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"adtTriler",*(unsigned int *)(v1 + 0x13a8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"TrilerNum",*(unsigned int *)(v1 + 0x13ac));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"BrakeType",*(unsigned int *)(v1 + 0x13b0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"adtClock",*(unsigned int *)(v1 + 0x13b4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ShowTimeSta",*(unsigned int *)(v1 + 0x13b8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"SyncTime",*(unsigned int *)(v1 + 0x13bc));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"adtSensor",*(unsigned int *)(v1 + 0x13c0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"TwilightSensor",*(unsigned int *)(v1 + 0x13c4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RainSensor",*(unsigned int *)(v1 + 0x13c8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zdzdwhsj",*(unsigned int *)(v1 + 0x13cc));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ysykkgcc",*(unsigned int *)(v1 + 0x13d0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"adtRmtBoot",*(unsigned int *)(v1 + 0x13e0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RmtBootSta",*(unsigned int *)(v1 + 0x13e4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AutoBootSys",*(unsigned int *)(v1 + 0x13e8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"adtDrvAss",*(unsigned int *)(v1 + 0x13ec));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RadarShowType",*(unsigned int *)(v1 + 0x13f0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RearRadarAss",*(unsigned int *)(v1 + 0x13f4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ParkTrack",*(unsigned int *)(v1 + 0x13f8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ParkLine",*(unsigned int *)(v1 + 0x13fc));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"PdqbAss",*(unsigned int *)(v1 + 0x1400));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"FrontVol",*(unsigned int *)(v1 + 0x1404));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RearVol",*(unsigned int *)(v1 + 0x1408));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dcsqxhsj",*(unsigned int *)(v1 + 0x13dc));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ylgysyg",*(unsigned int *)(v1 + 0x13d8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22ee50,*(unsigned int *)(v1 + 0x140c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Cdpljg",*(unsigned int *)(v1 + 0x1410));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Cdpljzld",*(unsigned int *)(v1 + 0x1414));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Qfpzjbzdzd",*(unsigned int *)(v1 + 0x1418));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Qfpzjg",*(unsigned int *)(v1 + 0x141c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Fmqkg",*(unsigned int *)(v1 + 0x1420));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RearRadarAutoPark",*(unsigned int *)(v1 + 0x1424));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"PaddleShifting",*(unsigned int *)(v1 + 0x1428));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"PowerSteering",*(unsigned int *)(v1 + 0x142c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Pyjlbj",*(unsigned int *)(v1 + 0x1430));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Pyjlbjyl",*(unsigned int *)(v1 + 0x1434));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Qfpzjg2",*(unsigned int *)(v1 + 0x1438));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Qfpzlmd",*(unsigned int *)(v1 + 0x143c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"JgZdzd",*(unsigned int *)(v1 + 0x1440));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22eecd,*(unsigned int *)(v1 + 0x1444));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"TrafficSignAssist",*(unsigned int *)(v1 + 0x1448));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"LaneManagement",*(unsigned int *)(v1 + 0x144c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"VibrationStrength",*(unsigned int *)(v1 + 0x1450));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"TrafficSignAssistWarning",*(unsigned int *)(v1 + 0x1454));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"SideDistanceWarning",*(unsigned int *)(v1 + 0x1458));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"NewSpeedZoneIndication",*(unsigned int *)(v1 + 0x145c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DroswyDriverAlert",*(unsigned int *)(v1 + 0x1460));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"adtCps",*(unsigned int *)(v1 + 0x1464));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"CpsDirect",*(unsigned int *)(v1 + 0x1468));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"CpsShowSta",*(unsigned int *)(v1 + 0x146c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"CpsWucha",*(unsigned int *)(v1 + 0x1470));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AdtBrk",*(unsigned int *)(v1 + 0x1474));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"BrkSta",*(unsigned int *)(v1 + 0x1478));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zdzczd",*(unsigned int *)(v1 + 0x147c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"adtXJ",*(unsigned int *)(v1 + 0x1480));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Sxzdtjxj",*(unsigned int *)(v1 + 0x1484));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Xsxjxx",*(unsigned int *)(v1 + 0x1488));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ltqjd",*(unsigned int *)(v1 + 0x148c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22efb1,*(unsigned int *)(v1 + 0x1490));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Cljzms",*(unsigned int *)(v1 + 0x1494));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zdjcxj",*(unsigned int *)(v1 + 0x1498));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AeroMode",*(unsigned int *)(v1 + 0x149c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AdtAmp",*(unsigned int *)(v1 + 0x14a0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AmpASL",*(unsigned int *)(v1 + 0x14a4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AmpHyyx",*(unsigned int *)(v1 + 0x14a8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dzzczd",*(unsigned int *)(v1 + 0x14ac));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e9c5,*(unsigned int *)(v1 + 0x14b0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e520,*(unsigned int *)(v1 + 0x14b4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Cnfwd",*(unsigned int *)(v1 + 0x14b8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Qzdlmd",*(unsigned int *)(v1 + 0x14bc));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Scsfctsy",*(unsigned int *)(v1 + 0x14c0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Jsckqcd",*(unsigned int *)(v1 + 0x14c4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Yxbcys",*(unsigned int *)(v1 + 0x14c8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zjfzd",*(unsigned int *)(v1 + 0x14cc));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ycqdtsy",*(unsigned int *)(v1 + 0x14d0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AutoPark",*(unsigned int *)(v1 + 0x14d4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22f026,*(unsigned int *)(v1 + 0x14d8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"CarType",*(unsigned int *)(v1 + 0x14dc));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"adtLight2",*(unsigned int *)(v1 + 0x1348));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"InteriorAmbientLight",*(unsigned int *)(v1 + 0x134c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"adtPerCtl",*(unsigned int *)(v1 + 0x14e0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"LaunchControl",*(unsigned int *)(v1 + 0x14e4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ActivateLaunchControl",*(unsigned int *)(v1 + 0x14e8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"EngineTrans",*(unsigned int *)(v1 + 0x14ec));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Paddle",*(unsigned int *)(v1 + 0x14f0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Traction",*(unsigned int *)(v1 + 0x14f4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Steering",*(unsigned int *)(v1 + 0x14f8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Cqfzsz",*(unsigned int *)(v1 + 0x14fc));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AuxSw",*(unsigned int *)(v1 + 0x1500));
  *v2 = 0;
  return;
}


// Function: ChrOthGetCarSet @ 0xd8548
void ChrOthGetCarSet(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  unsigned int *v2; // r6
  unsigned int *v3; // r7
  unsigned int *v4; // r8
  
  v1 = dat_25aee0;
  if (!dat_25aee0)
    return;
  v4 = (unsigned int *)(dat_25aee0 + 0x1100);
  v2 = (unsigned int *)(dat_25aee0 + 0x1000);
  v3 = (unsigned int *)(dat_25aee0 + 0x1040);
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"ChrOthSetData");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xfcc));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xfd0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"LangUpdate",*(unsigned int *)(v1 + 0xfd4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"LangUpdateOnce",*(unsigned int *)(v1 + 0xfd8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d2e7,*(unsigned int *)(v1 + 0xfdc));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Lang2",*(unsigned int *)(v1 + 0xfe0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UnitsUpdate",*(unsigned int *)(v1 + 0xfe4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UnitsUpdateOnce",*(unsigned int *)(v1 + 0xfe8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Units",*(unsigned int *)(v1 + 0xfec));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DWFuel",*(unsigned int *)(v1 + 0xff0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DWDistance",*(unsigned int *)(v1 + 0xff4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DWTemp",*(unsigned int *)(v1 + 0xff8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Hsjtgj",*(unsigned int *)(v1 + 0x1110));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Pressure",*(unsigned int *)(v1 + 0xffc));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Speed",*v2);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"FuelSaverUpdate",*(unsigned int *)(v1 + 0x1004));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"FuelSaverUpdateOnce",*(unsigned int *)(v1 + 0x1008));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"FuelSaverDsp",*(unsigned int *)(v1 + 0x100c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DspTripBUpdate",*(unsigned int *)(v1 + 0x1010));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DspTripBUpdateOnce",*(unsigned int *)(v1 + 0x1014));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DspTripB",*(unsigned int *)(v1 + 0x1018));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AssistUpdate",*(unsigned int *)(v1 + 0x101c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AssistUpdateOnce",*(unsigned int *)(v1 + 0x1020));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"HillStart",*(unsigned int *)(v1 + 0x1024));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22ebd4,*(unsigned int *)(v1 + 0x1028));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Assist",*(unsigned int *)(v1 + 0x102c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"LightsUpdate",*(unsigned int *)(v1 + 0x1030));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"LightsUpdateOnce",*(unsigned int *)(v1 + 0x1034));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"LightWipers",*(unsigned int *)(v1 + 0x1038));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"HeadlightDelay",*(unsigned int *)(v1 + 0x103c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"FlashLights",*v3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Illnminated",*(unsigned int *)(v1 + 0x1044));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DaytimeLights",*(unsigned int *)(v1 + 0x1048));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"CornerLights",*(unsigned int *)(v1 + 0x104c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Qdygzdqddd",*(unsigned int *)(v1 + 0x1050));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zdfxygd",*(unsigned int *)(v1 + 0x1054));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"HeadlightSens",*(unsigned int *)(v1 + 0x1058));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"GreetingLights",*(unsigned int *)(v1 + 0x105c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Sdzxdd",*(unsigned int *)(v1 + 0x1060));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zsyygd",*(unsigned int *)(v1 + 0x1064));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"FlashLightsWithLower",*(unsigned int *)(v1 + 0x1068));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"LockUpdate",*(unsigned int *)(v1 + 0x1078));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"LockUpdateOnce",*(unsigned int *)(v1 + 0x107c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AutoLock",*(unsigned int *)(v1 + 0x1080));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AutoUnlockExit",*(unsigned int *)(v1 + 0x1084));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"FlashLock",*(unsigned int *)(v1 + 0x1088));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"HornLock",*(unsigned int *)(v1 + 0x108c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RmtUnlock",*(unsigned int *)(v1 + 0x1090));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AutoClose",*(unsigned int *)(v1 + 0x1094));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"PassiveEntry",*(unsigned int *)(v1 + 0x1098));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"LockBeep",*(unsigned int *)(v1 + 0x109c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Xczdls",*(unsigned int *)(v1 + 0x10a0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Znysgxhsz",*(unsigned int *)(v1 + 0x10a4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ddwmbj",*(unsigned int *)(v1 + 0x10a8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22ecee,*(unsigned int *)(v1 + 0x10ac));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"HornRemoteStart",*(unsigned int *)(v1 + 0x10b0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RemoteDoorUnlck",*(unsigned int *)(v1 + 0x10b4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ddzdwm",*(unsigned int *)(v1 + 0x10b8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"SoundHornWithRemoteLower",*(unsigned int *)(v1 + 0x10bc));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"EngOptUpdate",*(unsigned int *)(v1 + 0x10c0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"EngOptUpdateOnce",*(unsigned int *)(v1 + 0x10c4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"EnHeadOffDelay",*(unsigned int *)(v1 + 0x10c8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"EngOffPWRDelay",*(unsigned int *)(v1 + 0x10cc));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zybljc",*(unsigned int *)(v1 + 0x10d0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Cmgbsycxh",*(unsigned int *)(v1 + 0x10d4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"TrailUpdate",*(unsigned int *)(v1 + 0x10d8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"TrailUpdateOnce",*(unsigned int *)(v1 + 0x10dc));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"TrilerNum",*(unsigned int *)(v1 + 0x10e0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"BrakeType",*(unsigned int *)(v1 + 0x10e4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ClockUpdate",*(unsigned int *)(v1 + 0x10e8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ClockUpdateOnce",*(unsigned int *)(v1 + 0x10ec));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ShowTimeSta",*(unsigned int *)(v1 + 0x10f0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"SyncTime",*(unsigned int *)(v1 + 0x10f4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"SensorUpdate",*(unsigned int *)(v1 + 0x10f8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"SensorUpdateOnce",*(unsigned int *)(v1 + 0x10fc));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"TwilightSensor",*v4);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RainSensor",*(unsigned int *)(v1 + 0x1104));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zdzdwhsj",*(unsigned int *)(v1 + 0x1108));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ysykkgcc",*(unsigned int *)(v1 + 0x110c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RmtBootUpdate",*(unsigned int *)(v1 + 0x111c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RmtBootUpdateOnce",*(unsigned int *)(v1 + 0x1120));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RmtBootSta",*(unsigned int *)(v1 + 0x1124));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AutoBootSys",*(unsigned int *)(v1 + 0x1128));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DrvAssUpdate",*(unsigned int *)(v1 + 0x112c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DrvAssUpdateOnce",*(unsigned int *)(v1 + 0x1130));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RadarShowType",*(unsigned int *)(v1 + 0x1134));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RearRadarAss",*(unsigned int *)(v1 + 0x1138));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ParkTrack",*(unsigned int *)(v1 + 0x113c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ParkLine",*(unsigned int *)(v1 + 0x1140));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"PdqbAss",*(unsigned int *)(v1 + 0x1144));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"FrontVol",*(unsigned int *)(v1 + 0x1148));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RearVol",*(unsigned int *)(v1 + 0x114c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dcsqxhsj",*(unsigned int *)(v1 + 0x1118));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ylgysyg",*(unsigned int *)(v1 + 0x1114));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22ee50,*(unsigned int *)(v1 + 0x1150));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Cdpljg",*(unsigned int *)(v1 + 0x1154));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Cdpljzld",*(unsigned int *)(v1 + 0x1158));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Qfpzjbzdzd",*(unsigned int *)(v1 + 0x115c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Qfpzjg",*(unsigned int *)(v1 + 0x1160));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Fmqkg",*(unsigned int *)(v1 + 0x1164));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RearRadarAutoPark",*(unsigned int *)(v1 + 0x1168));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"PaddleShifting",*(unsigned int *)(v1 + 0x116c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"PowerSteering",*(unsigned int *)(v1 + 0x1170));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Pyjlbj",*(unsigned int *)(v1 + 0x1174));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Pyjlbjyl",*(unsigned int *)(v1 + 0x1178));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Qfpzjg2",*(unsigned int *)(v1 + 0x117c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Qfpzlmd",*(unsigned int *)(v1 + 0x1180));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"JgZdzd",*(unsigned int *)(v1 + 0x1184));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22eecd,*(unsigned int *)(v1 + 0x1188));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"TrafficSignAssist",*(unsigned int *)(v1 + 0x118c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"LaneManagement",*(unsigned int *)(v1 + 0x1190));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"VibrationStrength",*(unsigned int *)(v1 + 0x1194));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"TrafficSignAssistWarning",*(unsigned int *)(v1 + 0x1198));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"SideDistanceWarning",*(unsigned int *)(v1 + 0x119c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"NewSpeedZoneIndication",*(unsigned int *)(v1 + 0x11a0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DroswyDriverAlert",*(unsigned int *)(v1 + 0x11a4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"CompassUpdate",*(unsigned int *)(v1 + 0x11a8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"CompassUpdateOnce",*(unsigned int *)(v1 + 0x11ac));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"CpsDirect",*(unsigned int *)(v1 + 0x11b0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"CpsShowSta",*(unsigned int *)(v1 + 0x11b4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"CpsWucha",*(unsigned int *)(v1 + 0x11b8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"BrkUpdate",*(unsigned int *)(v1 + 0x11bc));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"BrkUpdateOnce",*(unsigned int *)(v1 + 0x11c0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"BrkSta",*(unsigned int *)(v1 + 0x11c4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zdzczd",*(unsigned int *)(v1 + 0x11c8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"XJUpdate",*(unsigned int *)(v1 + 0x11cc));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"XJUpdateOnce",*(unsigned int *)(v1 + 0x11d0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Sxzdtjxj",*(unsigned int *)(v1 + 0x11d4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Xsxjxx",*(unsigned int *)(v1 + 0x11d8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ltqjd",*(unsigned int *)(v1 + 0x11dc));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22efb1,*(unsigned int *)(v1 + 0x11e0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Cljzms",*(unsigned int *)(v1 + 0x11e4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zdjcxj",*(unsigned int *)(v1 + 0x11e8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AeroMode",*(unsigned int *)(v1 + 0x11ec));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AmpUpdate",*(unsigned int *)(v1 + 0x11f0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AmpUpdateOnce",*(unsigned int *)(v1 + 0x11f4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AmpASL",*(unsigned int *)(v1 + 0x11f8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AmpHyyx",*(unsigned int *)(v1 + 0x11fc));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dzzczd",*(unsigned int *)(v1 + 0x1200));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e9c5,*(unsigned int *)(v1 + 0x1204));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e520,*(unsigned int *)(v1 + 0x1208));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Cnfwd",*(unsigned int *)(v1 + 0x120c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Qzdlmd",*(unsigned int *)(v1 + 0x1210));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Scsfctsy",*(unsigned int *)(v1 + 0x1214));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Jsckqcd",*(unsigned int *)(v1 + 0x1218));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Yxbcys",*(unsigned int *)(v1 + 0x121c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zjfzd",*(unsigned int *)(v1 + 0x1220));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ycqdtsy",*(unsigned int *)(v1 + 0x1224));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AutoPark",*(unsigned int *)(v1 + 0x1228));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22f026,*(unsigned int *)(v1 + 0x122c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Light2sUpdate",*(unsigned int *)(v1 + 0x106c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Light2sUpdateOnce",*(unsigned int *)(v1 + 0x1070));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"InteriorAmbientLight",*(unsigned int *)(v1 + 0x1074));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ddzsjdxthcs",*(unsigned int *)(v1 + 0x1230));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ShowFuelSavingOnpanel",*(unsigned int *)(v1 + 0x1234));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"CqfzszUpdate",*(unsigned int *)(v1 + 0x1238));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"CqfzszUpdateOnce",*(unsigned int *)(v1 + 0x123c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Cqfzsz",*(unsigned int *)(v1 + 0x1240));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Qldqfzjgz",*(unsigned int *)(v1 + 0x1244));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Hldqfzjgz",*(unsigned int *)(v1 + 0x1248));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AuxUpdate",*(unsigned int *)(v1 + 0x124c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AuxUpdateOnce",*(unsigned int *)(v1 + 0x1250));
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,"AuxType",v1 + 0x1254,4);
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,"AuxPower",v1 + 0x1264,4);
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,"AuxLast",v1 + 0x1274,4);
  *(unsigned int *)(v1 + 0xfcc) = 0;
  *(unsigned int *)(v1 + 0x124c) = 0;
  *(unsigned int *)(v1 + 0x1238) = 0;
  return;
}


// Function: ChrOthGetCdSta @ 0xd9164
void ChrOthGetCdSta(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25aee0;
  if (!dat_25aee0)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"ChrOthCdSta");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0x1284));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0x1288));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22b9f1,*(unsigned int *)(v1 + 0x128c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22f35b,*(unsigned int *)(v1 + 0x1290));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22f35f,*(unsigned int *)(v1 + 0x1294));
  *(unsigned int *)(v1 + 0x1284) = 0;
  return;
}


// Function: ChrOthGetCdInfo @ 0xd91e4
void ChrOthGetCdInfo(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25aee0;
  if (!dat_25aee0)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"ChrOthCdInfo");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0x1298));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0x129c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"CurTrack",*(unsigned int *)(v1 + 0x12a0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"TotalTrack",*(unsigned int *)(v1 + 0x12a4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"CurHour",*(unsigned int *)(v1 + 0x12a8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"CurMin",*(unsigned int *)(v1 + 0x12ac));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"CurSec",*(unsigned int *)(v1 + 0x12b0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"TotalHour",*(unsigned int *)(v1 + 0x12b4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"TotalMin",*(unsigned int *)(v1 + 0x12b8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"TotalSec",*(unsigned int *)(v1 + 0x12bc));
  *(unsigned int *)(v1 + 0x1298) = 0;
  return;
}


// Function: ChrOthACCtrl @ 0xd92b8
void ChrOthACCtrl(unsigned int a0,unsigned int a1,char a2,char a3) // return-dupe
{
  if (!dat_25aee0)
    return;
  (**(code **)(*dat_25aee0 + 0x54))(dat_25aee0,(uint1)a2,(uint1)a3);
  return;
}


// Function: ChanAWcCs75GetCameraSta @ 0xf3400
void ChanAWcCs75GetCameraSta(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b054;
  if (!dat_25b054)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"Cs75WcCameraSta",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf20));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf24));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22b9f1,*(unsigned int *)(v1 + 0xf28));
  *(unsigned int *)(v1 + 0xf20) = 0;
  return;
}


// Function: ChanAWcCs75GetVedioSta @ 0xf3464
void ChanAWcCs75GetVedioSta(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b054;
  if (!dat_25b054)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"Cs75WcVedioSta",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf2c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf30));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22b9f1,*(unsigned int *)(v1 + 0xf34));
  *(unsigned int *)(v1 + 0xf2c) = 0;
  return;
}


// Function: ChanAWcCs75GetCarSet @ 0xf34c8
void ChanAWcCs75GetCarSet(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b054;
  if (!dat_25b054)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"Cs75WcCarSet",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf38));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf3c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Jszdhq",*(unsigned int *)(v1 + 0xf40));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Hsjzdzd",*(unsigned int *)(v1 + 0xf44));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dchygfz",*(unsigned int *)(v1 + 0xf48));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2317d7,*(unsigned int *)(v1 + 0xf4c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Qzdys",*(unsigned int *)(v1 + 0xf50));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Xhzdjs",*(unsigned int *)(v1 + 0xf54));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Xczdls",*(unsigned int *)(v1 + 0xf58));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ykjsms",*(unsigned int *)(v1 + 0xf5c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ktzgz",*(unsigned int *)(v1 + 0xf60));
  *(unsigned int *)(v1 + 0xf38) = 0;
  return;
}


// Function: ChanAWcCs75GetCarSetAdt @ 0xf35c0
void ChanAWcCs75GetCarSetAdt(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b054;
  if (!dat_25b054)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"Cs75WcCarSet",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf64));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf68));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Jszdhq",*(unsigned int *)(v1 + 0xf6c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Hsjzdzd",*(unsigned int *)(v1 + 0xf70));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dchygfz",*(unsigned int *)(v1 + 0xf74));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2317d7,*(unsigned int *)(v1 + 0xf78));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Qzdys",*(unsigned int *)(v1 + 0xf7c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Xhzdjs",*(unsigned int *)(v1 + 0xf80));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Xczdls",*(unsigned int *)(v1 + 0xf84));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ykjsms",*(unsigned int *)(v1 + 0xf88));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ktzgz",*(unsigned int *)(v1 + 0xf8c));
  *(unsigned int *)(v1 + 0xf64) = 0;
  return;
}


// Function: ChanAWcCs75Query @ 0xf36b8
void ChanAWcCs75Query(unsigned int a0,unsigned int a1,char a2,char a3,uint4 a4)
{
  if (dat_25b054) {
    _ZN15CCanChanACs75Wc5QueryEhhh(dat_25b054,(uint1)a2,(uint1)a3,a4 & 0xff); // tail-call
    return;
  }
  return;
}


// Function: ChanAWcCs75CameraSet @ 0xf36dc
void ChanAWcCs75CameraSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b054) {
    _ZN15CCanChanACs75Wc9CameraSetEhh(dat_25b054,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: ChanAWcCs75CarSet @ 0xf36f4
void ChanAWcCs75CarSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b054) {
    _ZN15CCanChanACs75Wc6CarSetEhh(dat_25b054,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: ChryslerWcGetAirInfo @ 0xf3b9c
void ChryslerWcGetAirInfo(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b05c;
  if (!dat_25b05c)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"ChrWcAirInfo",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf20));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf24));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Hsjtgj",*(unsigned int *)(v1 + 0xf28));
  *(unsigned int *)(v1 + 0xf20) = 0;
  return;
}


// Function: ChryslerWcGetSafeAssist @ 0xf3c00
void ChryslerWcGetSafeAssist(unsigned int a0,unsigned int a1,unsigned int a2,int4 a3)
{
  int4 v1; // r4
  unsigned int *v2; // r4
  
  if (dat_25b05c) { // branch-flip
    if (a3) {
      v2 = (unsigned int *)(dat_25b05c + 0xf2c);
      goto label_f3c38;
    }
    v1 = dat_25b05c + 0xf80;
  }
  else {
    if (!dat_25b080)
      return;
    if (!a3) {
      v2 = (unsigned int *)(dat_25b080 + 0xfc4);
      goto label_f3c38;
    }
    v1 = dat_25b080 + 0xf60;
  }
  v2 = (unsigned int *)(v1 + 8);
label_f3c38:
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"ChrWcSafeAssist",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*v2);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",v2[1]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Znzfxsz",v2[2]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Znzjzsz",v2[3]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Lppysd",v2[4]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ParkSense",v2[5]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Cdpljzld",v2[6]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Cdpljg",v2[7]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Qfpzbjzdzd",v2[8]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Qfpzjg",v2[9]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zdzczd",v2[10]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Pdqbfz",v2[0xb]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ylgysys",v2[0xc]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Yxbcdtydx",v2[0xd]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Yxbcgdydx",v2[0xe]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22ee50,v2[0xf]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zdkqssxt",v2[0x10]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Shssyxzdxtfw",v2[0x11]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RadarParkSense",v2[0x12]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RadarParkSenseVol",v2[0x13]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"FrontParkSenseVol",v2[0x14]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RadarVol",v2[0x15]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Yxbcys",v2[0x16]);
  *v2 = 0;
  return;
}


// Function: ChryslerWcGetLightMoto @ 0xf3dd0
void ChryslerWcGetLightMoto(unsigned int a0,unsigned int a1,unsigned int a2,int4 a3)
{
  unsigned int *v1; // r4
  
  if (dat_25b05c) { // branch-flip
    if (a3) // branch-flip
      v1 = (unsigned int *)(dat_25b05c + 0xfe4);
    else {
      v1 = (unsigned int *)(dat_25b05c + 0x1020);
    }
  }
  else {
    if (!dat_25b080)
      return;
    if (a3) // branch-flip
      v1 = (unsigned int *)(dat_25b080 + 0x1068);
    else {
      v1 = (unsigned int *)(dat_25b080 + 0x10a4);
    }
  }
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"ChrWcLightMoto",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*v1);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",v1[1]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Clqdszdkqjsyzyjrgn",v1[2]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Cnfwd",v1[3]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Qzdlmd",v1[4]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zjfzd",v1[5]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Jskqcd",v1[6]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Fdjgbdyyc",v1[7]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Kjsddlq",v1[8]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ddgbyc",v1[9]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Scszxdss",v1[10]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Rjxsd",v1[0xb]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zdfxgd",v1[0xc]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Qdysszdqddd",v1[0xd]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Jskqcdsj",v1[0xe]);
  *v1 = 0;
  return;
}


// Function: ChryslerWcGetDoorLock @ 0xf3f1c
void ChryslerWcGetDoorLock(unsigned int a0,unsigned int a1,unsigned int a2,int4 a3)
{
  unsigned int *v1; // r4
  
  if (dat_25b05c) { // branch-flip
    if (a3) // branch-flip
      v1 = (unsigned int *)(dat_25b05c + 0x105c);
    else {
      v1 = (unsigned int *)(dat_25b05c + 0x1080);
    }
  }
  else {
    if (!dat_25b080)
      return;
    if (a3) // branch-flip
      v1 = (unsigned int *)(dat_25b080 + 0x1020);
    else {
      v1 = (unsigned int *)(dat_25b080 + 0x1044);
    }
  }
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"ChrWcDoorLock",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*v1);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",v1[1]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Scsfctsy",v1[2]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22ecee,v1[3]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Wysjr",v1[4]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23616f,v1[5]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Xcszdjs",v1[6]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zdcmsd",v1[7]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ycqdtsy",v1[8]);
  *v1 = 0;
  return;
}


// Function: ChryslerWcGetCDInfo @ 0xf4008
void ChryslerWcGetCDInfo(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b05c;
  if (!dat_25b05c)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"ChrWcCDInfo");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0x10a4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0x10a8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DiscVaild",*(unsigned int *)(v1 + 0x10ac));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"PlayStaVaild",*(unsigned int *)(v1 + 0x10b0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"TrackVaild",*(unsigned int *)(v1 + 0x10b4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DiscSta",*(unsigned int *)(v1 + 0x10b8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"PlayLoop",*(unsigned int *)(v1 + 0x10bc));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"PlayRdm",*(unsigned int *)(v1 + 0x10c0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"TotalCDTrack",*(unsigned int *)(v1 + 0x10c4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"CurTrackNum",*(unsigned int *)(v1 + 0x10c8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"CurTrackTime",*(unsigned int *)(v1 + 0x10cc));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"PlayTime",*(unsigned int *)(v1 + 0x10d0));
  *(unsigned int *)(v1 + 0x10a4) = 0;
  return;
}


// Function: ChryslerWcGetCDSta @ 0xf4100
void ChryslerWcGetCDSta(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b05c;
  if (!dat_25b05c)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"ChrWcCdSta");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0x1278));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0x127c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22b9f1,*(unsigned int *)(v1 + 0x1280));
  *(unsigned int *)(v1 + 0x1278) = 0;
  return;
}


// Function: ChryslerWcGetUnitInfo @ 0xf4164
void ChryslerWcGetUnitInfo(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  unsigned int *v1; // r4
  
  if (dat_25b05c) // branch-flip
    v1 = (unsigned int *)(dat_25b05c + 0x10d4);
  else {
    if (!dat_25b080)
      return;
    v1 = (unsigned int *)(dat_25b080 + 0xf20);
  }
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"ChrWcUnit",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*v1);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",v1[1]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"PrsDw",v1[2]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"TempDw",v1[3]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"FuleDw",v1[4]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e967,v1[5]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DisDw",v1[6]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"SpeedDw",v1[7]);
  *v1 = 0;
  return;
}


// Function: ChryslerWcGetAmpInfo @ 0xf422c
void ChryslerWcGetAmpInfo(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  unsigned int *v1; // r4
  
  if (dat_25b05c) // branch-flip
    v1 = (unsigned int *)(dat_25b05c + 0x10f4);
  else {
    if (!dat_25b080)
      return;
    v1 = (unsigned int *)(dat_25b080 + 0xf40);
  }
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"ChrWcAMPInfo",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*v1);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",v1[1]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d361,v1[2]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d351,v1[3]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d34d,v1[4]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d355,v1[5]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d35d,v1[6]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d359,v1[7]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23158c,v1[8]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x231591,v1[9]);
  *v1 = 0;
  return;
}


// Function: ChryslerWcGetCompassInfo @ 0xf4314
void ChryslerWcGetCompassInfo(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b05c;
  if (!dat_25b05c)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"ChrWcCompassInfo");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0x111c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0x1120));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Lppyl",*(unsigned int *)(v1 + 0x1124));
  *(unsigned int *)(v1 + 0x111c) = 0;
  return;
}


// Function: ChryslerWcGetCDId3 @ 0xf4378
void ChryslerWcGetCDId3(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b05c;
  if (!dat_25b05c)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"ChrWcCD_Id3",a0,a1);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0x1128));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0x112c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x235e09,*(unsigned int *)(v1 + 0x1130));
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,"Track",v1 + 0x1134,3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"NameUpdate",*(unsigned int *)(v1 + 0x1140));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"NameUpdateOnce",*(unsigned int *)(v1 + 0x1144));
  _ZN11CJNIHandler17SetByteArrayFieldEPKciS1_i(0x25b4c8,"NameId3",0x2f,v1 + 0x1148,0x2f);
  *(unsigned int *)(v1 + 0x1140) = 0;
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"SongerUpdate",*(unsigned int *)(v1 + 0x11a8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"SongerUpdateOnce",*(unsigned int *)(v1 + 0x11ac));
  _ZN11CJNIHandler17SetByteArrayFieldEPKciS1_i(0x25b4c8,"SongerId3",0x2f,v1 + 0x11b0,0x2f);
  *(unsigned int *)(v1 + 0x11a8) = 0;
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AlbumUpdate",*(unsigned int *)(v1 + 0x1210));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AlbumUpdateOnce",*(unsigned int *)(v1 + 0x1214));
  _ZN11CJNIHandler17SetByteArrayFieldEPKciS1_i(0x25b4c8,"AlbumId3",0x2f,v1 + 0x1218,0x2f);
  *(unsigned int *)(v1 + 0x1210) = 0;
  *(unsigned int *)(v1 + 0x1128) = 0;
  return;
}


// Function: ChryslerWcGetSafeAssist2 @ 0xf44b4
void ChryslerWcGetSafeAssist2(unsigned int a0,unsigned int a1,unsigned int a2,int4 a3) // return-dupe
{
  unsigned int *v1; // r4
  
  if (!dat_25b05c)
    return;
  if (a3) // branch-flip
    v1 = (unsigned int *)(dat_25b05c + 0x1284);
  else {
    v1 = (unsigned int *)(dat_25b05c + 0x12b0);
  }
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"ChrWcSafeAssist2",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*v1);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",v1[1]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ForwardCollisionWarning",v1[2]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ForwardCollisionSensitivity",v1[3]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"SideDistanceWarning",v1[4]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"SideDistanceWarningVolume",v1[5]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ActiveParkviewBackup",v1[6]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"TrafficSignAssist",v1[7]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"GreetingLight",v1[8]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"JgZdzd",v1[9]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22eecd,v1[10]);
  *v1 = 0;
  return;
}


// Function: ChryslerWcGetCarSet @ 0xf45a8
void ChryslerWcGetCarSet(unsigned int a0,unsigned int a1,unsigned int a2,int4 a3) // return-dupe
{
  unsigned int *v1; // r4
  
  if (!dat_25b05c)
    return;
  if (a3) // branch-flip
    v1 = (unsigned int *)(dat_25b05c + 0x12dc);
  else {
    v1 = (unsigned int *)(dat_25b05c + 0x1360);
  }
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"ChrWcCarSet",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*v1);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",v1[1]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AutoHighBeams",v1[2]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zdddwm",v1[3]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ysykkgcc",v1[4]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zdzdwhsj",v1[5]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Jdsdgss",v1[6]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ykyjslbmx",v1[7]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Xsxjxx",v1[8]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Kqxjms",v1[9]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ltqjdms",v1[10]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22efb1,v1[0xb]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Cljzms",v1[0xc]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Syctc",v1[0xd]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23635d,v1[0xe]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x236362,v1[0xf]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ybzycxsdhwd",v1[0x10]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ybxssyms",v1[0x11]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Cmkqsycxh",v1[0x12]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Cmgbsycxh",v1[0x13]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AuxSw",v1[0x14]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Aux1lx",v1[0x15]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Aux1Dy",v1[0x16]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Aux1hfsczt",v1[0x17]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Aux2lx",v1[0x18]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Aux2Dy",v1[0x19]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Aux2hfsczt",v1[0x1a]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Aux3lx",v1[0x1b]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Aux3dy",v1[0x1c]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Aux3hfsczt",v1[0x1d]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Aux4lx",v1[0x1e]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Aux4dy",v1[0x1f]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Aux4hfsczt",v1[0x20]);
  *v1 = 0;
  return;
}


// Function: ChryslerWcGetHybirdInfo @ 0xf4800
void ChryslerWcGetHybirdInfo(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b05c;
  if (!dat_25b05c)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"ChrWcHybirdInfo");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0x13e4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0x13e8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x233b5d,*(unsigned int *)(v1 + 0x13ec));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e060,*(unsigned int *)(v1 + 0x13f0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Fdjgl",*(unsigned int *)(v1 + 0x13f4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Xdcgl",*(unsigned int *)(v1 + 0x13f8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x236406,*(unsigned int *)(v1 + 0x13fc));
  *(unsigned int *)(v1 + 0x13e4) = 0;
  return;
}


// Function: ChryslerWcQuery @ 0xf48a8
void ChryslerWcQuery(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b05c) {
    _ZN14CCanChryslerWc5QueryEhh(dat_25b05c,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  if (dat_25b080) {
    _ZN21CCanChryslerCompassWc5QueryEhh(dat_25b080,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: ChryslerWcAirKey @ 0xf48d0
void ChryslerWcAirKey(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b05c) {
    _ZN14CCanChryslerWc6AirKeyEhh(dat_25b05c,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  if (dat_25b080) {
    _ZN21CCanChryslerCompassWc6AirKeyEhh(dat_25b080,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: ChryslerWcAssistSet @ 0xf48f8
void ChryslerWcAssistSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b05c) {
    _ZN14CCanChryslerWc9AssistSetEhh(dat_25b05c,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  if (dat_25b080) {
    _ZN21CCanChryslerCompassWc9AssistSetEhh(dat_25b080,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: ChryslerWcLightMotoSet @ 0xf4920
void ChryslerWcLightMotoSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b05c) {
    _ZN14CCanChryslerWc12LightMotoSetEhh(dat_25b05c,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  if (dat_25b080) {
    _ZN21CCanChryslerCompassWc12LightMotoSetEhh(dat_25b080,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: ChryslerWcDoorLockSet @ 0xf4948
void ChryslerWcDoorLockSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b05c) {
    _ZN14CCanChryslerWc11DoorLockSetEhh(dat_25b05c,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  if (dat_25b080) {
    _ZN21CCanChryslerCompassWc11DoorLockSetEhh(dat_25b080,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: ChryslerWcCdCmd @ 0xf4970
void ChryslerWcCdCmd(unsigned int a0,unsigned int a1,char a2,char a3,uint4 a4)
{
  if (dat_25b05c) {
    _ZN14CCanChryslerWc5CdCmdEhhh(dat_25b05c,(uint1)a2,(uint1)a3,a4 & 0xff); // tail-call
    return;
  }
  return;
}


// Function: ChryslerWcLangSet @ 0xf4994
void ChryslerWcLangSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b05c) {
    _ZN14CCanChryslerWc7LangSetEhh(dat_25b05c,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  if (dat_25b080) {
    _ZN21CCanChryslerCompassWc7LangSetEhh(dat_25b080,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: ChryslerWcUnitSet @ 0xf49bc
void ChryslerWcUnitSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b05c) {
    _ZN14CCanChryslerWc7UnitSetEhh(dat_25b05c,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  if (dat_25b080) {
    _ZN21CCanChryslerCompassWc7UnitSetEhh(dat_25b080,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: ChryslerWcAmpSet @ 0xf49e4
void ChryslerWcAmpSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b05c) {
    _ZN14CCanChryslerWc6AmpSetEhh(dat_25b05c,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  if (dat_25b080) {
    _ZN21CCanChryslerCompassWc6AmpSetEhh(dat_25b080,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: ChryslerWcCompassAdjust @ 0xf4a0c
void ChryslerWcCompassAdjust(unsigned int a0,unsigned int a1,char a2)
{
  if (dat_25b05c) {
    _ZN14CCanChryslerWc13CompassAdjustEh(dat_25b05c,(uint1)a2); // tail-call
    return;
  }
  return;
}


// Function: ChryslerWcCompassSet @ 0xf4a24
void ChryslerWcCompassSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b05c) {
    _ZN14CCanChryslerWc10CompassSetEhh(dat_25b05c,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  if (dat_25b080) {
    _ZN21CCanChryslerCompassWc10CompassSetEhh(dat_25b080,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: ChryslerWcTouchCmd @ 0xf4a4c
void ChryslerWcTouchCmd(unsigned int a0,unsigned int a1,char a2,unsigned int a3,uint4 a4,uint4 a5)
{
  unsigned int v1;
  
  v1 = a4;
  if (dat_25b05c) {
    a4 = a5 & 0xff;
    _ZN14CCanChryslerWc8TouchCmdEhiih(dat_25b05c,(uint1)a2,a3,v1); // tail-call
    return;
  }
  return;
}


// Function: CrownWcGetHeadStatus @ 0xf5d6c
void CrownWcGetHeadStatus(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b070;
  if ((!dat_25b070) && (v1 = dat_25b210, !dat_25b210))
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"CrownWcHeadStatus",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf20));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf24));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x233ac5,*(unsigned int *)(v1 + 0xf28));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ShowMenu",*(unsigned int *)(v1 + 0xf2c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e060,*(unsigned int *)(v1 + 0xf30));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"VolLogo",*(unsigned int *)(v1 + 0xf34));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d361,*(unsigned int *)(v1 + 0xf38));
  *(unsigned int *)(v1 + 0xf20) = 0;
  return;
}


// Function: CrownWcGetTunerInfo @ 0xf5e1c
void CrownWcGetTunerInfo(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b070;
  if ((!dat_25b070) && (v1 = dat_25b210, !dat_25b210))
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"CrownWcTunerInfo",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf3c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf40));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22b84d,*(unsigned int *)(v1 + 0xf44));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e03f,*(unsigned int *)(v1 + 0xf48));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"PreSet",*(unsigned int *)(v1 + 0xf4c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2368be,*(unsigned int *)(v1 + 0xf50));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x231249,*(unsigned int *)(v1 + 0xf54));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Status",*(unsigned int *)(v1 + 0xf58));
  *(unsigned int *)(v1 + 0xf3c) = 0;
  return;
}


// Function: CrownWcGetTunerPreset @ 0xf5ee0
void CrownWcGetTunerPreset(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b070;
  if (!dat_25b070)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"CrownWcTunerPreset",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf5c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf60));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AmUpdate",*(unsigned int *)(v1 + 0xf64));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AmUpdateOnce",*(unsigned int *)(v1 + 0xf68));
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,"AmPre",v1 + 0xf6c,6);
  *(unsigned int *)(v1 + 0xf64) = 0;
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Fm1Update",*(unsigned int *)(v1 + 0xf84));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Fm1UpdateOnce",*(unsigned int *)(v1 + 0xf88));
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,"Fm1Pre",v1 + 0xf8c,6);
  *(unsigned int *)(v1 + 0xf84) = 0;
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Fm2Update",*(unsigned int *)(v1 + 0xfa4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Fm2UpdateOnce",*(unsigned int *)(v1 + 0xfa8));
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,"Fm2Pre",v1 + 0xfac,6);
  *(unsigned int *)(v1 + 0xfa4) = 0;
  *(unsigned int *)(v1 + 0xf5c) = 0;
  return;
}


// Function: CrownWcGetCdInfo @ 0xf5fec
void CrownWcGetCdInfo(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  unsigned int *v1; // r4
  
  if (dat_25b070) // branch-flip
    v1 = (unsigned int *)(dat_25b070 + 0xfc4);
  else {
    if (!dat_25b210)
      return;
    v1 = (unsigned int *)(dat_25b210 + 0xf5c);
  }
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"CrownWcCdInfo",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*v1);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",v1[1]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"CurCD",v1[2]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DiscStatus",v1[3]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DiscInfo",v1[4]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"TrackNum",v1[5]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"PlayMin",v1[6]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"PlaySec",v1[7]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"PlayMode",v1[8]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Status",v1[9]);
  *v1 = 0;
  return;
}


// Function: CrownWcGetAudioInfo @ 0xf60d8
void CrownWcGetAudioInfo(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  unsigned int *v2; // r6
  
  v1 = dat_25b070;
  if (!dat_25b070)
    return;
  v2 = (unsigned int *)(dat_25b070 + 0x1000);
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"CrownWcAudioInfo");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xfec));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xff0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"VolStep",*(unsigned int *)(v1 + 0xff4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d351,*(unsigned int *)(v1 + 0xff8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d34d,*(unsigned int *)(v1 + 0xffc));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d355,*v2);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d35d,*(unsigned int *)(v1 + 0x1004));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d359,*(unsigned int *)(v1 + 0x1008));
  *(unsigned int *)(v1 + 0xfec) = 0;
  return;
}


// Function: CrownWcAirSet @ 0xf6198
void CrownWcAirSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b070) {
    _ZN11CCanCrownWc6AirSetEhh(dat_25b070,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  if (dat_25b210) {
    _ZN12CCanCrownhWc6AirSetEhh(dat_25b210,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: CrownWcAudioSet @ 0xf61c0
void CrownWcAudioSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b070) {
    _ZN11CCanCrownWc8AudioSetEhh(dat_25b070,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: CrownWcTunerSet @ 0xf61d8
void CrownWcTunerSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b070) {
    _ZN11CCanCrownWc8TunerSetEhh(dat_25b070,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: CrownWcCdSet @ 0xf61f0
void CrownWcCdSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b070) {
    _ZN11CCanCrownWc5CdSetEhh(dat_25b070,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: CrownWcSourceSet @ 0xf6208
void CrownWcSourceSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b070) {
    _ZN11CCanCrownWc9SourceSetEhh(dat_25b070,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  if (dat_25b210) {
    _ZN12CCanCrownhWc9SourceSetEhh(dat_25b210,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: CrownWcQuery @ 0xf6230
void CrownWcQuery(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b070) {
    _ZN11CCanCrownWc5QueryEhh(dat_25b070,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: CrownhWcQuery @ 0xf6248
void CrownhWcQuery(unsigned int a0,unsigned int a1,char a2,char a3,uint4 a4)
{
  if (dat_25b210) {
    _ZN12CCanCrownhWc5QueryEhhh(dat_25b210,(uint1)a2,(uint1)a3,a4 & 0xff); // tail-call
    return;
  }
  return;
}


// Function: CcH6WcGetCarLightSet @ 0xf65fc
void CcH6WcGetCarLightSet(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b07c;
  if (!dat_25b07c)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"CcH6WcLightSet",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf20));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf24));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Gshjyssj",*(unsigned int *)(v1 + 0xf28));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ddyssjsd",*(unsigned int *)(v1 + 0xf2c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x231301,*(unsigned int *)(v1 + 0xf30));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23333f,*(unsigned int *)(v1 + 0xf34));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zdybsz",*(unsigned int *)(v1 + 0xf38));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ydmssz",*(unsigned int *)(v1 + 0xf3c));
  *(unsigned int *)(v1 + 0xf20) = 0;
  return;
}


// Function: CcH6WcGetCarSet @ 0xf66bc
void CcH6WcGetCarSet(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b07c;
  if (!dat_25b07c)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"CcH6WcSet",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf40));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf44));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Cdplyj",*(unsigned int *)(v1 + 0xf48));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Jtbzxx",*(unsigned int *)(v1 + 0xf4c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Pljstx",*(unsigned int *)(v1 + 0xf50));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Hsjzd",*(unsigned int *)(v1 + 0xf54));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2332a7,*(unsigned int *)(v1 + 0xf58));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Pzaqfzkg",*(unsigned int *)(v1 + 0xf5c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Xraqfzkg",*(unsigned int *)(v1 + 0xf60));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Yjlmd",*(unsigned int *)(v1 + 0xf64));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x231c7b,*(unsigned int *)(v1 + 0xf68));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dccxfz",*(unsigned int *)(v1 + 0xf6c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2332e6,*(unsigned int *)(v1 + 0xf70));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ybyssz",*(unsigned int *)(v1 + 0xf74));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ylgxcgqsz",*(unsigned int *)(v1 + 0xf78));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x231331,*(unsigned int *)(v1 + 0xf7c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Jjcdbc",*(unsigned int *)(v1 + 0xf80));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Cdjzbc",*(unsigned int *)(v1 + 0xf84));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Cdbcfz",*(unsigned int *)(v1 + 0xf88));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dccxzd",*(unsigned int *)(v1 + 0xf8c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ybysgsjsmsbh",*(unsigned int *)(v1 + 0xf90));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Hpzyj",*(unsigned int *)(v1 + 0xf94));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Yjlmd2",*(unsigned int *)(v1 + 0xf98));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e996,*(unsigned int *)(v1 + 0xf9c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Qxdgsjg",*(unsigned int *)(v1 + 4000));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2314a2,*(unsigned int *)(v1 + 0xfa4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x233325,*(unsigned int *)(v1 + 0xfa8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Jiasms",*(unsigned int *)(v1 + 0xfac));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x236a52,*(unsigned int *)(v1 + 0xfb0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x236a57,*(unsigned int *)(v1 + 0xfb4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x236a5c,*(unsigned int *)(v1 + 0xfb8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x231f25,*(unsigned int *)(v1 + 0xfbc));
  *(unsigned int *)(v1 + 0xf40) = 0;
  return;
}


// Function: CcH6WcGetCarCameraSet @ 0xf6930
void CcH6WcGetCarCameraSet(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b07c;
  if (!dat_25b07c)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"CcH6WcCamerSta",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xfc0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xfc4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RightCam",*(unsigned int *)(v1 + 0xfc8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2355b9,*(unsigned int *)(v1 + 0xfcc));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"LeftCam",*(unsigned int *)(v1 + 0xfd0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"FrontCam",*(unsigned int *)(v1 + 0xfd4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RearCam",*(unsigned int *)(v1 + 0xfd8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AvmMode",*(unsigned int *)(v1 + 0xfdc));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RadarDis",*(unsigned int *)(v1 + 0xfe0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Cmyssz",*(unsigned int *)(v1 + 0xfe4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Avmzdjh",*(unsigned int *)(v1 + 0xfe8));
  *(unsigned int *)(v1 + 0xfc0) = 0;
  return;
}


// Function: CcH6WcGetAmpSet @ 0xf6a28
void CcH6WcGetAmpSet(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  unsigned int *v2; // r6
  
  v1 = dat_25b07c;
  if (!dat_25b07c)
    return;
  v2 = (unsigned int *)(dat_25b07c + 0x1000);
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"CcH6WcAmpData");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xfec));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xff0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d361,*(unsigned int *)(v1 + 0xff4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d351,*(unsigned int *)(v1 + 0xff8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d34d,*(unsigned int *)(v1 + 0xffc));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d355,*v2);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d35d,*(unsigned int *)(v1 + 0x1004));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d359,*(unsigned int *)(v1 + 0x1008));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x232c07,*(unsigned int *)(v1 + 0x100c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x236ab1,*(unsigned int *)(v1 + 0x1010));
  *(unsigned int *)(v1 + 0xfec) = 0;
  return;
}


// Function: CcH6WcCarAirKey @ 0xf6b08
void CcH6WcCarAirKey(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b07c) {
    _ZN10CCanCcH6Wc6AirKeyEhh(dat_25b07c,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: CcH6WcCarLightSet @ 0xf6b20
void CcH6WcCarLightSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b07c) {
    _ZN10CCanCcH6Wc8LightSetEhh(dat_25b07c,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: CcH6WcCarSet @ 0xf6b38
void CcH6WcCarSet(unsigned int a0,unsigned int a1,char a2,char a3,char a4,uint4 a5)
{
  uint4 a4_1; // stack + 0x0
  char v1;
  
  v1 = a4;
  if (dat_25b07c) {
    a4_1 = a5 & 0xff;
    _ZN10CCanCcH6Wc6CarSetEhhhh(dat_25b07c,(uint1)a2,(uint1)a3,(uint1)v1); // tail-call
    return;
  }
  return;
}


// Function: CcH6WcCarCameraSet @ 0xf6b60
void CcH6WcCarCameraSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b07c) {
    _ZN10CCanCcH6Wc9CameraSetEhh(dat_25b07c,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: CcH6WcAmpSet @ 0xf6b78
void CcH6WcAmpSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b07c) {
    _ZN10CCanCcH6Wc6AmpSetEhh(dat_25b07c,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: CcH6WcLangSet @ 0xf6b90
void CcH6WcLangSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b07c) {
    _ZN10CCanCcH6Wc7LangSetEhh(dat_25b07c,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: CcH2WcGetCameraSta @ 0xf6ba8
void CcH2WcGetCameraSta(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b084;
  if (!dat_25b084)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"CcH2WcCamera",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf20));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf24));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22b9f1,*(unsigned int *)(v1 + 0xf28));
  *(unsigned int *)(v1 + 0xf20) = 0;
  return;
}


// Function: CcH2WcQuery @ 0xf6c0c
void CcH2WcQuery(unsigned int a0,unsigned int a1,char a2,char a3,uint4 a4)
{
  if (dat_25b084) {
    _ZN10CCanCcH2Wc5QueryEhhh(dat_25b084,(uint1)a2,(uint1)a3,a4 & 0xff); // tail-call
    return;
  }
  return;
}


// Function: CcH2WcCameraSet @ 0xf6c30
void CcH2WcCameraSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b084) {
    _ZN10CCanCcH2Wc9CameraSetEhh(dat_25b084,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: CcH2WcAirKey @ 0xf6c48
void CcH2WcAirKey(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b084) {
    _ZN10CCanCcH2Wc6AirKeyEhh(dat_25b084,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: ChanAWcGetCameraSta @ 0xfb420
void ChanAWcGetCameraSta(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b0f4;
  if (!dat_25b0f4)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"ChanAWcCameraSta",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf20));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf24));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22b9f1,*(unsigned int *)(v1 + 0xf28));
  *(unsigned int *)(v1 + 0xf20) = 0;
  return;
}


// Function: ChanAWcGetCarSet @ 0xfb484
void ChanAWcGetCarSet(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b0f4;
  if (!dat_25b0f4)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"ChanAWcSetData",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf2c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf30));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Bddsgcs",*(unsigned int *)(v1 + 0xf34));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Gshjdg",*(unsigned int *)(v1 + 0xf38));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zczzdjs",*(unsigned int *)(v1 + 0xf3c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Xczkzdls",*(unsigned int *)(v1 + 0xf40));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ysbstf",*(unsigned int *)(v1 + 0xf44));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ysjstf",*(unsigned int *)(v1 + 0xf48));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dlbsy",*(unsigned int *)(v1 + 0xf4c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ccdgn",*(unsigned int *)(v1 + 0xf50));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ccycsj",*(unsigned int *)(v1 + 0xf54));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Jbsfkfs",*(unsigned int *)(v1 + 0xf58));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ccykgn",*(unsigned int *)(v1 + 0xf5c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Yscatfsz",*(unsigned int *)(v1 + 0xf60));
  *(unsigned int *)(v1 + 0xf2c) = 0;
  return;
}


// Function: ChanAWcGetCarAdtSet @ 0xfb5b0
void ChanAWcGetCarAdtSet(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b0f4;
  if (!dat_25b0f4)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"ChanAWcSetData",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf64));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf68));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Bddsgcs",*(unsigned int *)(v1 + 0xf6c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Gshjdg",*(unsigned int *)(v1 + 0xf70));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zczzdjs",*(unsigned int *)(v1 + 0xf74));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Xczkzdls",*(unsigned int *)(v1 + 0xf78));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ysbstf",*(unsigned int *)(v1 + 0xf7c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ysjstf",*(unsigned int *)(v1 + 0xf80));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dlbsy",*(unsigned int *)(v1 + 0xf84));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ccdgn",*(unsigned int *)(v1 + 0xf88));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ccycsj",*(unsigned int *)(v1 + 0xf8c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Jbsfkfs",*(unsigned int *)(v1 + 0xf90));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ccykgn",*(unsigned int *)(v1 + 0xf94));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Yscatfsz",*(unsigned int *)(v1 + 0xf98));
  *(unsigned int *)(v1 + 0xf64) = 0;
  return;
}


// Function: ChanAWcQuery @ 0xfb6dc
void ChanAWcQuery(unsigned int a0,unsigned int a1,char a2,char a3,uint4 a4)
{
  if (dat_25b0f4) {
    _ZN11CCanChanAWc5QueryEhhh(dat_25b0f4,(uint1)a2,(uint1)a3,a4 & 0xff); // tail-call
    return;
  }
  return;
}


// Function: ChanAWcCarSet @ 0xfb700
void ChanAWcCarSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b0f4) {
    _ZN11CCanChanAWc6CarSetEhh(dat_25b0f4,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: ChanAWcCarCameraSet @ 0xfb718
void ChanAWcCarCameraSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b0f4) {
    _ZN11CCanChanAWc9CameraSetEhh(dat_25b0f4,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: ChOthRZGetSetData3 @ 0xfb730
void ChOthRZGetSetData3(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25aee4;
  if (!dat_25aee4)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"ChrOthSetData3");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0x14ed8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0x14edc));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x237a61,*(unsigned int *)(v1 + 0x14ee0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23012e,*(unsigned int *)(v1 + 0x14ee4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Fxpbc",*(unsigned int *)(v1 + 0x14ee8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x237a6b,*(unsigned int *)(v1 + 0x14eec));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Sport",*(unsigned int *)(v1 + 0x14ef0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x234cae,*(unsigned int *)(v1 + 0x14ef4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AutoStartStop",*(unsigned int *)(v1 + 0x14ef8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RadarSw",*(unsigned int *)(v1 + 0x14efc));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x237a7c,*(unsigned int *)(v1 + 0x14f00));
  *(unsigned int *)(v1 + 0x14ed8) = 0;
  return;
}


// Function: ChOthRZCarSet3 @ 0xfb82c
void ChOthRZCarSet3(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25aee4) {
    _ZN12CCanChrOthRZ7CarSet3Ehh(dat_25aee4,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: ChOthRZCarTypeSet @ 0xfb844
void ChOthRZCarTypeSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25aee4) {
    _ZN12CCanChrOthRZ7CarTypeEhh(dat_25aee4,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: ChOthRZCarRearAcSet @ 0xfb85c
void ChOthRZCarRearAcSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25aee4) {
    _ZN12CCanChrOthRZ9RearAcSetEhh(dat_25aee4,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: ChrOthGetAirData @ 0xfb874
void ChrOthGetAirData(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25aee0;
  if (!dat_25aee0)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"ChrOthAir");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0x14eac));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0x14eb0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"WindVal",*(unsigned int *)(v1 + 0x14eb4));
  *(unsigned int *)(v1 + 0x14eac) = 0;
  return;
}


// Function: ChanAWcCx70AirKey @ 0xfbfb4
void ChanAWcCx70AirKey(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b104) {
    _ZN15CCanChanACx70Wc6AirKeyEhh(dat_25b104,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: ChanAWcCx70Query @ 0xfbfcc
void ChanAWcCx70Query(unsigned int a0,unsigned int a1,char a2,char a3,uint4 a4)
{
  if (dat_25b104) {
    _ZN15CCanChanACx70Wc5QueryEhhh(dat_25b104,(uint1)a2,(uint1)a3,a4 & 0xff); // tail-call
    return;
  }
  return;
}


// Function: ChanaRzcAirKey @ 0xfc1f0
void ChanaRzcAirKey(unsigned int a0,unsigned int a1,char a2,char a3,char a4,uint4 a5,uint4 a6,uint4 a7)
{
  uint4 a4_1; // stack + 0x0
  char v1;
  
  v1 = a4;
  if (dat_25af4c) {
    a4_1 = a5 & 0xff;
    a5 = a6 & 0xff;
    a6 = a7 & 0xff;
    _ZN8CCanCS756AirKeyEhhhhhh(dat_25af4c,(uint1)a2,(uint1)a3,(uint1)v1); // tail-call
    return;
  }
  return;
}


// Function: CanGetDataDebug @ 0xf97d8
void CanGetDataDebug(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  int4 v1; // r0
  
  v1 = _ZN10CCanHanler10GetCanInfoEv(&Can);
  if (v1) {
    _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"CanDataDebug");
    _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,0x2373de,v1 + 0x468,100);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2373e3,*(unsigned int *)(v1 + 0x5fc),a3); // tail-call
    return;
  }
  return;
}


// Function: CheryWcCameraSet @ 0xfccb0
void CheryWcCameraSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b094) {
    _ZN11CCanCheryWc9CameraSetEhh(dat_25b094,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: CheryWcTouchSet @ 0xfccc8
void CheryWcTouchSet(unsigned int a0,unsigned int a1,char a2,unsigned int a3,unsigned int a4)
{
  if (dat_25b094) {
    _ZN11CCanCheryWc8TouchKeyEhii(dat_25b094,(uint1)a2,a3,a4); // tail-call
    return;
  }
  return;
}


// Function: CcHfDjGetCarData @ 0xfd1a8
void CcHfDjGetCarData(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b11c;
  if (!dat_25b11c)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"CcHfDj_CarSet",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf18));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf19));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x231536,(uint1)*(char *)(v1 + 0xf1a));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Gshjyssj",(uint1)*(char *)(v1 + 0xf1b));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x231301,(uint1)*(char *)(v1 + 0xf1c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ylgxcgqsz",(uint1)*(char *)(v1 + 0xf1d));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Qdmssz",(uint1)*(char *)(v1 + 0xf1e));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x237fb6,(uint1)*(char *)(v1 + 0xf1f));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x237fbb,(uint1)*(char *)(v1 + 0xf20));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Hsjsz",(uint1)*(char *)(v1 + 0xf21));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x237fc6,(uint1)*(char *)(v1 + 0xf22));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zyznjygn",(uint1)*(char *)(v1 + 0xf23));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d2e7,(uint1)*(char *)(v1 + 0xf24));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ddctxt",(uint1)*(char *)(v1 + 0xf25));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x237fdb,(uint1)*(char *)(v1 + 0xf26));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Qdxfg",(uint1)*(char *)(v1 + 0xf27));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Pljsts",(uint1)*(char *)(v1 + 0xf28));
  *(char *)(v1 + 0xf18) = 0;
  return;
}


// Function: CcHfDjGetCarInfo @ 0xfd30c
void CcHfDjGetCarInfo(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b11c;
  if (!dat_25b11c)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"CcHfDj_CarInfo",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf2c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf2d));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2329bc,*(unsigned int *)(v1 + 0xf30));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Fdjsw",(uint1)*(char *)(v1 + 0xf34));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Bsqyw",(uint1)*(char *)(v1 + 0xf35));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Xdcdy",(uint1)*(char *)(v1 + 0xf36));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Qlnjpb",(uint1)*(char *)(v1 + 0xf37));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22ea9a,(uint1)*(char *)(v1 + 0xf38));
  *(char *)(v1 + 0xf2c) = 0;
  return;
}


// Function: CcHfDjGetPdInfo @ 0xfd3cc
void CcHfDjGetPdInfo(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b11c;
  if (!dat_25b11c)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"CcHfDj_PdInfo",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf3c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf3d));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x238010,(uint1)*(char *)(v1 + 0xf3e));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"LrqjVal",(uint1)*(char *)(v1 + 0xf3f));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2331d4,(uint1)*(char *)(v1 + 0xf40));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"SwVal",(uint1)*(char *)(v1 + 0xf41));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x238023,(uint1)*(char *)(v1 + 0xf42));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdVal",(uint1)*(char *)(v1 + 0xf43));
  *(char *)(v1 + 0xf3c) = 0;
  return;
}


// Function: CcHfDjGetChairInfo @ 0xfd48c
void CcHfDjGetChairInfo(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b11c;
  if (!dat_25b11c)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"CcHfDj_ChairInfo",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf44));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf45));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"nLtChairHot",(uint1)*(char *)(v1 + 0xf46));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"nLtChairWind",(uint1)*(char *)(v1 + 0xf47));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"nLtChairMsj",(uint1)*(char *)(v1 + 0xf48));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"nLtChairYt",(uint1)*(char *)(v1 + 0xf49));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"nRtChairHot",(uint1)*(char *)(v1 + 0xf4a));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"nRtChairWind",(uint1)*(char *)(v1 + 0xf4b));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"nRtChairMsj",(uint1)*(char *)(v1 + 0xf4c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"nRtChairYt",(uint1)*(char *)(v1 + 0xf4d));
  *(char *)(v1 + 0xf44) = 0;
  return;
}


// Function: CcHfDjGetCdInfo @ 0xfd570
void CcHfDjGetCdInfo(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b11c;
  if (!dat_25b11c)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"CcHfDj_SrcInfo",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf4e));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf4f));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e060,(uint1)*(char *)(v1 + 0xf50));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DiscNum",(uint1)*(char *)(v1 + 0xf51));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"CurTrack",(uint1)*(char *)(v1 + 0xf52));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"TotalTrack",(uint1)*(char *)(v1 + 0xf53));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgRpt",(uint1)*(char *)(v1 + 0xf54));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgRand",(uint1)*(char *)(v1 + 0xf55));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgMute",(uint1)*(char *)(v1 + 0xf56));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x238055,(uint1)*(char *)(v1 + 0xf57));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"PlayMin",(uint1)*(char *)(v1 + 0xf58));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"PlaySec",(uint1)*(char *)(v1 + 0xf59));
  *(char *)(v1 + 0xf4e) = 0;
  return;
}


// Function: CcHfDjGetAmpInfo @ 0xfd678
void CcHfDjGetAmpInfo(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b11c;
  if (!dat_25b11c)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"CcHfDj_AmpInfo",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf5a));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf5b));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d361,(uint1)*(char *)(v1 + 0xf5c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d355,(uint1)*(char *)(v1 + 0xf5d));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d35d,(uint1)*(char *)(v1 + 0xf5e));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d359,(uint1)*(char *)(v1 + 0xf5f));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x238069,(uint1)*(char *)(v1 + 0xf60));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Surround",(uint1)*(char *)(v1 + 0xf61));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d34d,(uint1)*(char *)(v1 + 0xf62));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d351,(uint1)*(char *)(v1 + 0xf63));
  *(char *)(v1 + 0xf5a) = 0;
  return;
}


// Function: CcHfDjCarSet @ 0xfd75c
void CcHfDjCarSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b11c) {
    _ZN10CCanCcHfDj6CarSetEhh(dat_25b11c,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: CcHfDjQuery @ 0xfd774
void CcHfDjQuery(unsigned int a0,unsigned int a1,char a2)
{
  if (dat_25b11c) {
    _ZN10CCanCcHfDj5QueryEh(dat_25b11c,(uint1)a2); // tail-call
    return;
  }
  return;
}


// Function: CcHfDjAmpSet @ 0xfd78c
void CcHfDjAmpSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b11c) {
    _ZN10CCanCcHfDj6AmpSetEhh(dat_25b11c,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: CcHfDjCameraSet @ 0xfd7a4
void CcHfDjCameraSet(unsigned int a0,unsigned int a1,char a2)
{
  if (dat_25b11c) {
    _ZN10CCanCcHfDj9CameraSetEh(dat_25b11c,(uint1)a2); // tail-call
    return;
  }
  return;
}


// Function: CcHfDjMediaCmd @ 0xfd7bc
void CcHfDjMediaCmd(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b11c) {
    _ZN10CCanCcHfDj8MediaCmdEhh(dat_25b11c,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: CcHfDjAcSet @ 0xfd7d4
void CcHfDjAcSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b11c) {
    _ZN10CCanCcHfDj5AcSetEhh(dat_25b11c,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: CcHfDjMediaKey @ 0xfd7ec
void CcHfDjMediaKey(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b11c) {
    _ZN10CCanCcHfDj8MediaKeyEhh(dat_25b11c,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: ChanAOdGetMaintenData @ 0x1061e4
void ChanAOdGetMaintenData(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b19c;
  if (!dat_25b19c)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"ChanAOd_MaintenData",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf18));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf1c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Range",*(unsigned int *)(v1 + 0xf20));
  *(unsigned int *)(v1 + 0xf18) = 0;
  return;
}


// Function: ChanAOdGetCarSetData @ 0x106248
void ChanAOdGetCarSetData(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b19c;
  if (!dat_25b19c)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"ChanAOd_SetData",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf24));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf28));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Xczdls",*(unsigned int *)(v1 + 0xf2c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Jszdhq",*(unsigned int *)(v1 + 0xf30));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Jsjctf",*(unsigned int *)(v1 + 0xf34));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ktzgz",*(unsigned int *)(v1 + 0xf38));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Qzdys",*(unsigned int *)(v1 + 0xf3c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2317d7,*(unsigned int *)(v1 + 0xf40));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zczdjs",*(unsigned int *)(v1 + 0xf44));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x231e78,*(unsigned int *)(v1 + 0xf48));
  *(unsigned int *)(v1 + 0xf24) = 0;
  return;
}


// Function: ChanAOdCarSet @ 0x10632c
void ChanAOdCarSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b19c) {
    _ZN11CCanChanAOd6CarSetEhh(dat_25b19c,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: ChanAOdCarTrackSet @ 0x106344
void ChanAOdCarTrackSet(unsigned int a0,unsigned int a1,char a2)
{
  if (dat_25b19c) {
    _ZN11CCanChanAOd11CarTrackSetEh(dat_25b19c,(uint1)a2); // tail-call
    return;
  }
  return;
}


// Function: ChanAOdCarQuery @ 0x10635c
void ChanAOdCarQuery(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b19c) {
    _ZN11CCanChanAOd5QueryEhh(dat_25b19c,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: ChryslerTxbCarAmpSet @ 0xff808
void ChryslerTxbCarAmpSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b144) {
    _ZN15CCanChryslerTxb9AmpScrSetEhh(dat_25b144,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: CheryRzcJtX70DvrCmd @ 0x100088
void CheryRzcJtX70DvrCmd(unsigned int a0,unsigned int a1,char a2,char a3,char a4,uint4 a5,uint4 a6)
{
  uint4 a4_1; // stack + 0x0
  char v1;
  
  v1 = a4;
  if (dat_25af24) {
    a4_1 = a5 & 0xff;
    a5 = a6 & 0xff;
    _ZN16CCanCheryAiRuize6DvrCmdEhhhhh(dat_25af24,(uint1)a2,(uint1)a3,(uint1)v1); // tail-call
    return;
  }
  return;
}


// Function: ChanAWcCos1GetCameraSta @ 0x1000b8
void ChanAWcCos1GetCameraSta(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b164;
  if (!dat_25b164)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"Cos1WcCameraSta",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf20));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf24));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22b9f1,*(unsigned int *)(v1 + 0xf28));
  *(unsigned int *)(v1 + 0xf20) = 0;
  return;
}


// Function: ChanAWcCos1GetTpmsData @ 0x10011c
void ChanAWcCos1GetTpmsData(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b164;
  if (!dat_25b164)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"Cos1WcTpms");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf2c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf30));
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,0x22c5fc,v1 + 0xf34,4);
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,0x22d064,v1 + 0xf44,4);
  *(unsigned int *)(v1 + 0xf2c) = 0;
  return;
}


// Function: ChanAWcCos1GetCarSet @ 0x10019c
void ChanAWcCos1GetCarSet(unsigned int a0,unsigned int a1,unsigned int a2,int4 a3) // return-dupe
{
  unsigned int *v1; // r4
  
  if (!dat_25b164)
    return;
  if (a3) // branch-flip
    v1 = (unsigned int *)(dat_25b164 + 0xf54);
  else {
    v1 = (unsigned int *)(dat_25b164 + 0xfb0);
  }
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"Cos1WcCarSet",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*v1);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",v1[1]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Jszdhq",v1[2]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Hsjzdzd",v1[3]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dchygfz",v1[4]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2317d7,v1[5]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Qzdys",v1[6]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Xhzdjs",v1[7]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Xczdls",v1[8]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dlbsy",v1[9]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ccycsj",v1[10]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ccykgn",v1[0xb]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Yscatf",v1[0xc]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ktzgz",v1[0xd]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x231d0c,v1[0xe]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x231d2b,v1[0xf]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ylgytc",v1[0x10]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Fwdys",v1[0x11]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Fwdld",v1[0x12]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Rjxcd",v1[0x13]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Lythzktzdjdfs",v1[0x14]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Jsjctf",v1[0x15]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ykjsms",v1[0x16]);
  *v1 = 0;
  return;
}


// Function: ChanAWcCos1GetCarSet2 @ 0x100354
void ChanAWcCos1GetCarSet2(unsigned int a0,unsigned int a1,unsigned int a2,int4 a3) // return-dupe
{
  unsigned int *v1; // r4
  
  if (!dat_25b164)
    return;
  if (a3) // branch-flip
    v1 = (unsigned int *)(dat_25b164 + 0x100c);
  else {
    v1 = (unsigned int *)(dat_25b164 + 0x1030);
  }
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"Cos1WcCarSet2",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*v1);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",v1[1]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Cdplyj",v1[2]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x238997,v1[3]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x231c0f,v1[4]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Bszdgc",v1[5]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x231e97,v1[6]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zxzlms",v1[7]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x231f06,v1[8]);
  *v1 = 0;
  return;
}


// Function: ChanAWcCos1GetRecordSet @ 0x100428
void ChanAWcCos1GetRecordSet(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b164;
  if (!dat_25b164)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"Cos1WcRecordSet");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0x1054));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0x1058));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2389ac,*(unsigned int *)(v1 + 0x105c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2389b1,*(unsigned int *)(v1 + 0x1060));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Lxxhsj",*(unsigned int *)(v1 + 0x1064));
  *(unsigned int *)(v1 + 0x1054) = 0;
  return;
}


// Function: ChanAWcCos1Query @ 0x1004ac
void ChanAWcCos1Query(unsigned int a0,unsigned int a1,char a2,char a3,uint4 a4)
{
  if (dat_25b164) {
    _ZN15CCanChanACos1Wc5QueryEhhh(dat_25b164,(uint1)a2,(uint1)a3,a4 & 0xff); // tail-call
    return;
  }
  return;
}


// Function: ChanAWcCos1CarSet @ 0x1004d0
void ChanAWcCos1CarSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b164) {
    _ZN15CCanChanACos1Wc6CarSetEhh(dat_25b164,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: ChanAWcCos1CarCameraSet @ 0x1004e8
void ChanAWcCos1CarCameraSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b164) {
    _ZN15CCanChanACos1Wc9CameraSetEhh(dat_25b164,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: ChanAWcCos1AcSet @ 0x100500
void ChanAWcCos1AcSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b164) {
    _ZN15CCanChanACos1Wc5AcSetEhh(dat_25b164,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: ChanAWcCos1RecordSet @ 0x100518
void ChanAWcCos1RecordSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b164) {
    _ZN15CCanChanACos1Wc9RecordCmdEhh(dat_25b164,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: CanGetIapData @ 0x100d44
void CanGetIapData(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1; // r0
  
  v1 = _ZN10CCanHanler10GetCanInfoEv(&Can);
  if (!v1)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"IapUpdateData",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0x600));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0x601));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22b9f1,*(unsigned int *)(v1 + 0x604));
  *(char *)(v1 + 0x600) = 0;
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DexUpdate",(uint1)*(char *)(v1 + 0x608));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DexUpdateOnce",(uint1)*(char *)(v1 + 0x609));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x233076,*(unsigned int *)(v1 + 0x60c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22b9ec,(uint1)*(char *)(v1 + 0x610));
  *(char *)(v1 + 0x608) = 0;
  return;
}


// Function: CanGetTouchData @ 0x10a398
void CanGetTouchData(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1; // r0
  char v2 [16]; // q12
  
  v1 = _ZN10CCanHanler10GetCanInfoEv(&Can);
  if (!v1) {
    switch(0x1ff500) {
      case 0x1ff500:
        VectorShiftLeft(v2,0xc,0x20,1);
        __gnu_unwind_execute(6,"[lgb]CanNative","jni, pCan = NULL",a3,"jni, pCan = NULL",&Stack00000000); // tail-call
        return;
      
    }
  }
  if (!_ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"CanTouchData"))
    return;
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0x614));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0x615));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22b9f1,*(unsigned int *)(v1 + 0x618));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23ace8,*(unsigned int *)(v1 + 0x61c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23acea,*(unsigned int *)(v1 + 0x620));
  *(char *)(v1 + 0x614) = 0;
  return;
}


// Function: CheryTiggoXpCarSet @ 0x10aa18
void CheryTiggoXpCarSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b20c) {
    _ZN16CCanCheryTiggoXp6CarSetEhh(dat_25b20c,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: CheryTiggoXpQuery @ 0x10aa30
void CheryTiggoXpQuery(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b20c) {
    _ZN16CCanCheryTiggoXp5QueryEhh(dat_25b20c,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: CanSendCmdN @ 0x10e1f4
void CanSendCmdN(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3,uint4 a4) // return-dupe
{
  uint4 v1;
  void *v2; // r0
  int4 v3; // r0
  
  v1 = a4;
  v2 = (void *)(**(code **)(*a0 + 0x2e0))(a0,a3,0);
  if (!v2)
    return;
  memcpy(&dat_25b3c8,v2,v1);
  (**(code **)(*a0 + 0x300))(a0,a3,v2,0);
  v3 = _ZN10CCanHanler10GetCanInfoEv(&Can);
  if (!v3)
    return;
  _ZN4CCan8SendCmdNEjPhh(v3,a2,0x25b3c8,v1 & 0xff); // tail-call
  return;
}


// Function: CcWingle6OdAirKey @ 0x10f0e0
void CcWingle6OdAirKey(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b284) {
    _ZN14CCanWingle6_Od6AirKeyEhh(dat_25b284,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: CcWingle6OdQueryData @ 0x10f0f8
void CcWingle6OdQueryData(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b284) {
    _ZN14CCanWingle6_Od5QueryEhh(dat_25b284,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: CanSwStudyCmd @ 0x10c35c
void CanSwStudyCmd(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  int4 v1; // r0
  
  v1 = _ZN10CCanHanler10GetCanInfoEv(&Can);
  if (v1) {
    _ZN4CCan10SwStudyCmdEii(v1,a2,a3,a3); // tail-call
    return;
  }
  return;
}


// Function: CanGetSwStudyInfo @ 0x10c380
void CanGetSwStudyInfo(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  int4 v1; // r0
  
  v1 = _ZN10CCanHanler10GetCanInfoEv(&Can);
  if (v1) {
    _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"CanSwStudy");
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22b9f1,*(unsigned int *)(v1 + 0x624));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"KeyNow",*(unsigned int *)(v1 + 0x628),a3); // tail-call
    return;
  }
  return;
}


// Function: CanChryslerCnbtSrcCmd @ 0x10c3e4
void CanChryslerCnbtSrcCmd(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b244) {
    _ZN16CCanChryslerCnbt6SrcCmdEhh(dat_25b244,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: CanChryslerCnbtAmpCmd @ 0x10c3fc
void CanChryslerCnbtAmpCmd(unsigned int a0,unsigned int a1,char a2,char a3,char a4,uint4 a5,uint4 a6,uint4 a7)
{
  uint4 a4_1; // stack + 0x0
  char v1;
  
  v1 = a4;
  if (dat_25b244) {
    a4_1 = a5 & 0xff;
    a5 = a6 & 0xff;
    a6 = a7 & 0xff;
    _ZN16CCanChryslerCnbt6AmpCmdEhhhhhh(dat_25b244,(uint1)a2,(uint1)a3,(uint1)v1); // tail-call
    return;
  }
  return;
}


// Function: CanCmdAirKey @ 0x10fd5c
void CanCmdAirKey(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b298) {
    _ZN12CCanJaguarLz6AirKeyEhh(dat_25b298,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  if (dat_25b2a0) {
    _ZN15CCanSkyWorthRzc6AirKeyEhh(dat_25b2a0,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  if (dat_25b2bc) {
    _ZN10CCanFiatDj6AirKeyEhh(dat_25b2bc,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  if (dat_25b2c0) {
    _ZN17CCanToyotaPriusLz6AirKeyEhh(dat_25b2c0,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  if (dat_25b2c8) {
    _ZN13CCanToyotaBnr6AirKeyEhh(dat_25b2c8,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  if (dat_25b130) {
    _ZN17CCanNissanRich6Wc5AcKeyEhh(dat_25b130,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  if (dat_25afe4) {
    _ZN13CCanToyotaRzc7AirVCmdEhh(dat_25afe4,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  if (dat_25b2d4) {
    _ZN17CCanFordTransitOd6AirKeyEhh(dat_25b2d4,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  if (dat_25b32c) {
    _ZN12CCanNissanBy6AirKeyEhh(dat_25b32c,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  if (dat_25b2e8) {
    _ZN10CCanOpelWc6AirKeyEhh(dat_25b2e8,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  if (dat_25b358) {
    _ZN21CCanNissanInfiniti2Lz6AirKeyEhh(dat_25b358,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  if (dat_25b364) {
    _ZN12CCanToyotaTs6AirKeyEhh(dat_25b364,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  if (dat_25b184) {
    _ZN13CCanFiatAllWc6AirKeyEhh(dat_25b184,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  if (dat_25b040) {
    _ZN13CCanHyundaiWc6AirKeyEhh(dat_25b040,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  if (dat_25b378) {
    _ZN17CCanNissanTeanaLz6AirKeyEhh(dat_25b378,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  if (dat_25b09c) {
    _ZN12CCanBaoJunWc6AirKeyEhh(dat_25b09c,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  if (dat_25b390) {
    _ZN14CCan_Naveco_Ts6AirCmdEhh(dat_25b390,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  if (dat_25b394) {
    _ZN12CCanToyotaTd6AirKeyEhh(dat_25b394,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  if (dat_25b188) {
    _ZN17CCanMitSubishiRzc6AirKeyEhh(dat_25b188,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  if (dat_25b3ac) {
    _ZN8CCanG2Ts6AirCmdEhh(dat_25b3ac,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  if (dat_25b3b0) {
    _ZN16CCanNissanCimaLz6AirKeyEhh(dat_25b3b0,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  if (dat_25b3b8) {
    _ZN13CCanBaoTengWc6AirKeyEhh(dat_25b3b8,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  if (dat_25b3c0) {
    _ZN11CCanFotonOd5AcKeyEhh(dat_25b3c0,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: CanCmdRearAirKey @ 0x10febc
void CanCmdRearAirKey(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b2bc) {
    _ZN10CCanFiatDj10RearAirKeyEhh(dat_25b2bc,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: CanCmdAirSet @ 0x10fed4
void CanCmdAirSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b298) {
    _ZN12CCanJaguarLz6AirSetEhh(dat_25b298,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  if (dat_25b0cc) {
    _ZN13CCanNissanRzc7AirTypeEhh(dat_25b0cc,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  if (dat_25b2cc) {
    _ZN17CCanLandRover_Rzc5AcSetEhh(dat_25b2cc,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  if (dat_25aea8) {
    _ZN6CCanGM6AcTypeEh(dat_25aea8,(uint1)a2); // tail-call
    return;
  }
  if (dat_25b050) {
    _ZN10CCanFordWc5AcSetEhh(dat_25b050,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: CanCmdAirSet6 @ 0x10ff20
void CanCmdAirSet6(unsigned int a0,unsigned int a1,char a2,char a3,char a4,uint4 a5,uint4 a6,uint4 a7)
{
  uint4 a4_1; // stack + 0x0
  char v1;
  
  v1 = a4;
  if (dat_25b314) {
    a4_1 = a5 & 0xff;
    a5 = a6 & 0xff;
    a6 = a7 & 0xff;
    _ZN14CCanGeelyBoyOd5AcSetEhhhhhh(dat_25b314,(uint1)a2,(uint1)a3,(uint1)v1); // tail-call
    return;
  }
  if (dat_25b318) {
    a4_1 = a5 & 0xff;
    a5 = a6 & 0xff;
    _ZN13CCanBaicEleOd6AirKeyEhhhhh(dat_25b318,(uint1)a2,(uint1)a3,(uint1)v1); // tail-call
    return;
  }
  if (dat_25b388) {
    a4_1 = a5 & 0xff;
    a5 = a6 & 0xff;
    a6 = a7 & 0xff;
    _ZN13CCanSubuarRzc6AirKeyEhhhhhh(dat_25b388,(uint1)a2,(uint1)a3,(uint1)v1); // tail-call
    return;
  }
  if (dat_25b398) {
    a4_1 = a5 & 0xff;
    a5 = a6 & 0xff;
    _ZN14CCanShacManRzc6AirKeyEhhhhh(dat_25b398,(uint1)a2,(uint1)a3,(uint1)v1); // tail-call
    return;
  }
  if (dat_25b39c) {
    a4_1 = a5 & 0xff;
    a5 = a6 & 0xff;
    _ZN15CCanInfinitiRzc6AirKeyEhhhhh(dat_25b39c,(uint1)a2,(uint1)a3,(uint1)v1); // tail-call
    return;
  }
  return;
}


// Function: CanCmdCarSet @ 0x10ffc8
void CanCmdCarSet(unsigned int a0,unsigned int a1,uint4 a2,uint4 a3,uint4 a4)
{
  if (dat_25b298) {
    _ZN12CCanJaguarLz6CarSetEhhh(dat_25b298,a2 & 0xff,a3 & 0xff,a4 & 0xff); // tail-call
    return;
  }
  if (dat_25b29c) {
    _ZN12CCanSubuarLz6CarSetEhh(dat_25b29c,a2 & 0xff,a3 & 0xff); // tail-call
    return;
  }
  if (dat_25b2a0) {
    _ZN15CCanSkyWorthRzc6CarSetEhh(dat_25b2a0,a2 & 0xff,a3 & 0xff); // tail-call
    return;
  }
  if (dat_25b2a4) {
    _ZN13CCanBmwMiniOd6CarSetEhh(dat_25b2a4,a2 & 0xff,a3 & 0xff); // tail-call
    return;
  }
  if (dat_25af24) {
    _ZN16CCanCheryAiRuize7CarSet2Ehh(dat_25af24,a2 & 0xff,a3 & 0xff); // tail-call
    return;
  }
  if (dat_25b2ac) {
    _ZN13CCanJaguar2Lz6CarSetEhh(dat_25b2ac,a2 & 0xff,a3 & 0xff); // tail-call
    return;
  }
  if (dat_25b2b0) {
    _ZN17CCanIvecoOs48vRzc6CarSetEh(dat_25b2b0,a2 & 0xff); // tail-call
    return;
  }
  if (dat_25b2a8) {
    _ZN11CCanJiMaiFl6CarSetEhhh(dat_25b2a8,a2 & 0xff,a3 & 0xff,a4 & 0xff); // tail-call
    return;
  }
  if (dat_25aef4) {
    _ZN8CCanFIAT7CarTypeEh(dat_25aef4,a2 & 0xff); // tail-call
    return;
  }
  if (dat_25b2b8) {
    _ZN12CCan_SGMW_Fl6CarSetEhh(dat_25b2b8,a2 & 0xff,a3 & 0xff); // tail-call
    return;
  }
  if (dat_25b2c0) {
    _ZN17CCanToyotaPriusLz10TrafficCmdEhh(dat_25b2c0,a2 & 0xff,a3 & 0xff); // tail-call
    return;
  }
  if (dat_25b1b8) {
    _ZN10CCanTaTaWc9CameraSetEhh(dat_25b1b8,a2 & 0xff,a3 & 0xff); // tail-call
    return;
  }
  if (dat_25aff4) {
    _ZN16CCanRenaulKoleos6CarSetEiii(); // tail-call
    return;
  }
  if (dat_25b2cc) {
    _ZN17CCanLandRover_Rzc6CarSetEhh(dat_25b2cc,a2 & 0xff,a3 & 0xff); // tail-call
    return;
  }
  if (dat_25b2d0) {
    _ZN12CCanBzC200Lz7LangSetEh(dat_25b2d0,a2 & 0xff); // tail-call
    return;
  }
  if (dat_25b2d4) {
    _ZN17CCanFordTransitOd6CarSetEhh(dat_25b2d4,a2 & 0xff,a3 & 0xff); // tail-call
    return;
  }
  if (dat_25b2dc) {
    _ZN13CCanJnzq24VTS6CarSetEii(dat_25b2dc,a2,a3); // tail-call
    return;
  }
  if (dat_25b2e0) {
    _ZN17CCanBaicYuanbaoFl6CarSetEhh(dat_25b2e0,a2 & 0xff,a3 & 0xff); // tail-call
    return;
  }
  if (dat_25b2ec) {
    _ZN13CCanBenzSmart6CarSetEhh(dat_25b2ec,a2 & 0xff,a3 & 0xff); // tail-call
    return;
  }
  if (dat_25b2f0) {
    _ZN26CCanLandRoverFreelander_Lz6CarSetEhh(dat_25b2f0,a2 & 0xff,a3 & 0xff); // tail-call
    return;
  }
  if (dat_25aefc) {
    _ZN14CCanMZD3_Axela6CarSetEhhh(dat_25aefc,a2 & 0xff,a3 & 0xff,a4 & 0xff); // tail-call
    return;
  }
  if (dat_25b2f8) {
    _ZN11CCanAudi2Lz6CarSetEhh(dat_25b2f8,a2 & 0xff,a3 & 0xff); // tail-call
    return;
  }
  if (dat_25b2fc) {
    _ZN19CCanMaserati13_19Lz6CarSetEhh(dat_25b2fc,a2 & 0xff,a3 & 0xff); // tail-call
    return;
  }
  if (dat_25b300) {
    _ZN19CCanMaserati04_12Lz6CarSetEhh(dat_25b300,a2 & 0xff,a3 & 0xff); // tail-call
    return;
  }
  if (dat_25b304) {
    _ZN14CCanBenzVitoLz6CarSetEhh(dat_25b304,a2 & 0xff,a3 & 0xff); // tail-call
    return;
  }
  if (dat_25b2f4) {
    _ZN17CCanToyotaAlphaTy6CarSetEhhh(dat_25b2f4,a2 & 0xff,a3 & 0xff,a4 & 0xff); // tail-call
    return;
  }
  if (dat_25b310) {
    _ZN18CCanBenzSpinterMrw8ClockCmdEhh(dat_25b310,a2 & 0xff,a3 & 0xff); // tail-call
    return;
  }
  if (dat_25b318) {
    _ZN13CCanBaicEleOd7CarSet2Ehhh(dat_25b318,a2 & 0xff,a3 & 0xff,a4 & 0xff); // tail-call
    return;
  }
  if (dat_25b320) {
    _ZN13CCanOpelOldXp6KeyCtlEhh(dat_25b320,a2 & 0xff,a3 & 0xff); // tail-call
    return;
  }
  if (dat_25b324) {
    _ZN15CCanSailSky32Ts6CarSetEhh(dat_25b324,a2 & 0xff,a3 & 0xff); // tail-call
    return;
  }
  if (dat_25b184) {
    _ZN13CCanFiatAllWc7CarSet2Ehh(dat_25b184,a2 & 0xff,a3 & 0xff); // tail-call
    return;
  }
  if (dat_25b330) {
    _ZN23CCanToyotaLandCruiserLz10TrafficCmdEhh(dat_25b330,a2 & 0xff,a3 & 0xff); // tail-call
    return;
  }
  if (dat_25b334) {
    _ZN13CCanJnzqStcTS6CarSetEhh(dat_25b334,a2 & 0xff,a3 & 0xff); // tail-call
    return;
  }
  if (dat_25b32c) {
    _ZN12CCanNissanBy6CarSetEh(dat_25b32c,a2 & 0xff); // tail-call
    return;
  }
  if (dat_25b33c) {
    _ZN17CCanFordMustangLz9PanKeyCmdEh(dat_25b33c,a2 & 0xff); // tail-call
    return;
  }
  if (dat_25b340) {
    _ZN13CCanBwmMiniLz6CarSetEhh(dat_25b340,a2 & 0xff,a3 & 0xff); // tail-call
    return;
  }
  if (dat_25b344) {
    _ZN14CCan_BaicQd_Fl6CarSetEhh(dat_25b344,a2 & 0xff,a3 & 0xff); // tail-call
    return;
  }
  if (dat_25b04c) {
    _ZN11CCanHondaWc7AirTypeEhh(dat_25b04c,a2 & 0xff,a3 & 0xff); // tail-call
    return;
  }
  if (dat_25b348) {
    _ZN15CCanAlfaRomeoLz6CarSetEhh(dat_25b348,a2 & 0xff,a3 & 0xff); // tail-call
    return;
  }
  if (dat_25b34c) {
    _ZN14CCanBaicYxX5Ts6CarSetEhh(dat_25b34c,a2 & 0xff,a3 & 0xff); // tail-call
    return;
  }
  if (dat_25b354) {
    _ZN14CCanVolkswagen6CarSetEhh(dat_25b354,a2 & 0xff,a3 & 0xff); // tail-call
    return;
  }
  if (dat_25afd8) {
    _ZN12CCanKrSeries7CarSet2Ehh(dat_25afd8,a2 & 0xff,a3 & 0xff); // tail-call
    return;
  }
  if (dat_25b358) {
    _ZN21CCanNissanInfiniti2Lz6CarSetEhhh(dat_25b358,a2 & 0xff,a3 & 0xff,a4 & 0xff); // tail-call
    return;
  }
  if (dat_25b360) {
    _ZN16CCanLandRover2Lz6CarSetEhh(dat_25b360,a2 & 0xff,a3 & 0xff); // tail-call
    return;
  }
  if (dat_25b364) {
    _ZN12CCanToyotaTs6CarSetEhh(dat_25b364,a2 & 0xff,a3 & 0xff); // tail-call
    return;
  }
  if (dat_25b36c) {
    _ZN15CCanMahinddaRzc6CarSetEhh(dat_25b36c,a2 & 0xff,a3 & 0xff); // tail-call
    return;
  }
  if (dat_25b370) {
    _ZN16CCan_NewGoNow_Fl6CarSetEhh(dat_25b370,a2 & 0xff,a3 & 0xff); // tail-call
    return;
  }
  if (dat_25b378) {
    _ZN17CCanNissanTeanaLz6CarSetEhhh(dat_25b378,a2 & 0xff,a3 & 0xff,a4 & 0xff); // tail-call
    return;
  }
  if (dat_25b37c) {
    _ZN13CCanCayenneTd6CarSetEhh(dat_25b37c,a2 & 0xff,a3 & 0xff); // tail-call
    return;
  }
  if (dat_25af1c) {
    _ZN10CCanKadjar8RadarVolEii(dat_25af1c,a2,a3); // tail-call
    return;
  }
  if (dat_25afe0) {
    _ZN10CCanPSARzc6MsjSetEhh(dat_25afe0,a2 & 0xff,a3 & 0xff); // tail-call
    return;
  }
  if (dat_25b388) {
    _ZN13CCanSubuarRzc6CarSetEhhh(dat_25b388,a2 & 0xff,a3 & 0xff,a4 & 0xff); // tail-call
    return;
  }
  if (dat_25b040) {
    _ZN13CCanHyundaiWc7LangCmdEhh(dat_25b040,a2 & 0xff,a3 & 0xff); // tail-call
    return;
  }
  if (dat_25b394) {
    _ZN12CCanToyotaTd9DriveMdeoEhh(dat_25b394,a2 & 0xff,a3 & 0xff); // tail-call
    return;
  }
  if (dat_25b39c) {
    _ZN15CCanInfinitiRzc6CarSetEhh(dat_25b39c,a2 & 0xff,a3 & 0xff); // tail-call
    return;
  }
  if (dat_25b1d8) {
    _ZN14CCanHondaDARzc6FwdCmdEhh(dat_25b1d8,a2 & 0xff,a3 & 0xff); // tail-call
    return;
  }
  if (dat_25b3a0) {
    _ZN18CCan_Zlzk_Yjy01_Ts6CarSetEhhh(dat_25b3a0,a2 & 0xff,a3 & 0xff,a4 & 0xff); // tail-call
    return;
  }
  if (dat_25b3a8) {
    _ZN14CCanDffgSx5Xzc6CarSetEhh(dat_25b3a8,a2 & 0xff,a3 & 0xff); // tail-call
    return;
  }
  if (dat_25b3ac) {
    _ZN8CCanG2Ts6KeyCmdEhh(dat_25b3ac,a2 & 0xff,a3 & 0xff); // tail-call
    return;
  }
  if (dat_25b3b0) {
    _ZN16CCanNissanCimaLz6CarSetEhhh(dat_25b3b0,a2 & 0xff,a3 & 0xff,a4 & 0xff); // tail-call
    return;
  }
  if (dat_25b3c0) {
    _ZN11CCanFotonOd6CarSetEhh(dat_25b3c0,a2 & 0xff,a3 & 0xff); // tail-call
    return;
  }
  if (dat_25b328) {
    _ZN14CCanPorscheMrw7CarSet2Ehhh(dat_25b328,a2 & 0xff,a3 & 0xff,a4 & 0xff); // tail-call
    return;
  }
  return;
}


// Function: CanCmdCarSet4 @ 0x110464
void CanCmdCarSet4(unsigned int a0,unsigned int a1,uint4 a2,char a3,uint4 a4,uint4 a5)
{
  uint4 v1; // r3
  
  if (dat_25b030) {
    v1 = a4 & 0xff;
    a4 = a5 & 0xff;
    _ZN12CCanNissanWc6CarSetEhhhh(dat_25b030,a2 & 0xff,(uint1)a3,v1); // tail-call
    return;
  }
  if (dat_25b2a0) {
    _ZN15CCanSkyWorthRzc7ParkCmdEhh(dat_25b2a0,a2 & 0xff,(uint1)a3); // tail-call
    return;
  }
  if (dat_25b2c0) {
    _ZN17CCanToyotaPriusLz6CarSetEhh(dat_25b2c0,a2 & 0xff,(uint1)a3); // tail-call
    return;
  }
  if (dat_25b2cc) {
    v1 = a4 & 0xff;
    a4 = a5 & 0xff;
    _ZN17CCanLandRover_Rzc5AcCmdEhhhh(dat_25b2cc,a2 & 0xff,(uint1)a3,v1); // tail-call
    return;
  }
  if (dat_25af80) {
    v1 = a4 & 0xff;
    a4 = a5 & 0xff;
    _ZN10CCanSenova6CarSetEhhhh(dat_25af80,a2 & 0xff,(uint1)a3,v1); // tail-call
    return;
  }
  if (dat_25b2e0) {
    v1 = a4 & 0xff;
    a4 = a5 & 0xff;
    _ZN17CCanBaicYuanbaoFl6AirKeyEhhhh(dat_25b2e0,a2 & 0xff,(uint1)a3,v1); // tail-call
    return;
  }
  if (dat_25b2e4) {
    v1 = a4 & 0xff;
    a4 = a5 & 0xff;
    _ZN18CCanHondaAccord9Dj8AudioCmdEhhhh(dat_25b2e4,a2 & 0xff,(uint1)a3,v1); // tail-call
    return;
  }
  if (dat_25b2f4) {
    _ZN17CCanToyotaAlphaTy9WindowCmdEhh(dat_25b2f4,a2 & 0xff,(uint1)a3); // tail-call
    return;
  }
  if (dat_25b310) {
    _ZN18CCanBenzSpinterMrw5LbCmdEhh(dat_25b310,a2 & 0xff,(uint1)a3); // tail-call
    return;
  }
  if (dat_25b328) {
    v1 = a4 & 0xff;
    a4 = a5 & 0xff;
    _ZN14CCanPorscheMrw6CarSetEhhhh(dat_25b328,a2 & 0xff,(uint1)a3,v1); // tail-call
    return;
  }
  if (dat_25b32c) {
    _ZN12CCanNissanBy7CarSet2Ehh(dat_25b32c,a2 & 0xff,(uint1)a3); // tail-call
    return;
  }
  if (dat_25b33c) {
    if (a2) {
      _ZN17CCanFordMustangLz11AutoParkCmdEhh(); // tail-call
      return;
    }
    _ZN17CCanFordMustangLz8ChairCmdEhh(dat_25b33c,(uint1)a3,a4 & 0xff); // tail-call
    return;
  }
  if (dat_25afd8) {
    _ZN12CCanKrSeries7CarSet3Ehhh(dat_25afd8,a2 & 0xff,(uint1)a3,a4 & 0xff); // tail-call
    return;
  }
  if (dat_25b360) {
    _ZN16CCanLandRover2Lz9PankeyCmdEhh(dat_25b360,a2 & 0xff,(uint1)a3); // tail-call
    return;
  }
  if (dat_25b364) {
    _ZN12CCanToyotaTs7CarSet2Ehh(dat_25b364,a2 & 0xff,(uint1)a3); // tail-call
    return;
  }
  if (dat_25b064) {
    _ZN9CCanMzdWc7LangCmdEhh(dat_25b064,a2 & 0xff,(uint1)a3); // tail-call
    return;
  }
  if (dat_25b384) {
    v1 = a4 & 0xff;
    a4 = a5 & 0xff;
    _ZN9CCanUazWc6CarSetEhhhh(dat_25b384,a2 & 0xff,(uint1)a3,v1); // tail-call
    return;
  }
  if (dat_25b09c) {
    v1 = a4 & 0xff;
    a4 = a5 & 0xff;
    _ZN12CCanBaoJunWc7CarSet2Ehhhh(dat_25b09c,a2 & 0xff,(uint1)a3,v1); // tail-call
    return;
  }
  if (dat_25b394) {
    _ZN12CCanToyotaTd6CanSetEhh(dat_25b394,a2 & 0xff,(uint1)a3); // tail-call
    return;
  }
  if (dat_25b2a8) {
    _ZN11CCanJiMaiFl7CarSet2Ehhh(dat_25b2a8,a2 & 0xff,(uint1)a3,a4 & 0xff); // tail-call
    return;
  }
  if (dat_25b3b8) {
    v1 = a4 & 0xff;
    a4 = a5 & 0xff;
    _ZN13CCanBaoTengWc6CarSetEhhhh(dat_25b3b8,a2 & 0xff,(uint1)a3,v1); // tail-call
    return;
  }
  if (dat_25b3c0) {
    _ZN11CCanFotonOd7CarSet2Ehh(dat_25b3c0,a2 & 0xff,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: CanCmdCarSet5 @ 0x110658
void CanCmdCarSet5(unsigned int a0,unsigned int a1,char a2,uint4 a3,uint4 a4,uint4 a5,uint4 a6)
{
  uint4 v1; // r3
  uint4 v2; // r5
  
  if (dat_25b2a4) {
    v2 = a5 & 0xff;
    a5 = a6 & 0xff;
    v1 = a4 & 0xff;
    a4 = v2;
    _ZN13CCanBmwMiniOd9SystemSetEhhhhh(dat_25b2a4,(uint1)a2,a3 & 0xff,v1); // tail-call
    return;
  }
  if (dat_25b2bc) {
    v2 = a5 & 0xff;
    a5 = a6 & 0xff;
    v1 = a4 & 0xff;
    a4 = v2;
    _ZN10CCanFiatDj6CarSetEhhhhh(dat_25b2bc,(uint1)a2,a3 & 0xff,v1); // tail-call
    return;
  }
  if (dat_25b2c0) {
    if (!a6) {
      _ZN17CCanToyotaPriusLz8SpeedCmdEh(dat_25b2c0,(uint1)a2,a3); // tail-call
      return;
    }
    _ZN17CCanToyotaPriusLz6RpmCmdEh(dat_25b2c0,(uint1)a2); // tail-call
    return;
  }
  if (dat_25afd8) {
    _ZN12CCanKrSeries9BlanceSetEhh(dat_25afd8,(uint1)a2,a3 & 0xff); // tail-call
    return;
  }
  if (dat_25b32c) {
    _ZN12CCanNissanBy7CarSet3Ehh(dat_25b32c,(uint1)a2,a3 & 0xff); // tail-call
    return;
  }
  return;
}


// Function: CanCmdCarSet6 @ 0x1106e0
void CanCmdCarSet6(unsigned int a0,unsigned int a1,char a2,char a3,uint4 a4,uint4 a5,uint4 a6,uint4 a7)
{
  uint4 v1; // r3
  uint4 v2; // r7
  
  if (dat_25b33c) {
    v2 = a5 & 0xff;
    a5 = a6 & 0xff;
    a6 = a7 & 0xff;
    v1 = a4 & 0xff;
    a4 = v2;
    _ZN17CCanFordMustangLz11PassWordCmdEhhhhhh(dat_25b33c,(uint1)a2,(uint1)a3,v1); // tail-call
    return;
  }
  if (dat_25b340) {
    v2 = a5 & 0xff;
    a5 = a6 & 0xff;
    a6 = a7 & 0xff;
    v1 = a4 & 0xff;
    a4 = v2;
    _ZN13CCanBwmMiniLz7CarSet6Ehhhhhh(dat_25b340,(uint1)a2,(uint1)a3,v1); // tail-call
    return;
  }
  if (dat_25afd8) {
    _ZN12CCanKrSeries5EqSetEhhh(dat_25afd8,(uint1)a2,(uint1)a3,a4 & 0xff); // tail-call
    return;
  }
  if (dat_25b32c) {
    _ZN12CCanNissanBy9CameraSetEh(dat_25b32c,(uint1)a2); // tail-call
    return;
  }
  return;
}


// Function: CanCmdCarSet9 @ 0x110758
void CanCmdCarSet9(unsigned int a0,unsigned int a1,char a2,char a3,char a4,uint4 a5,uint4 a6,uint4 a7,uint4 a8,uint4 a9,uint4 a10)
{
  uint4 a4_1; // stack + 0x0
  char v1;
  
  v1 = a4;
  if (dat_25b3c4) {
    a4_1 = a5 & 0xff;
    a5 = a6 & 0xff;
    a6 = a7 & 0xff;
    a7 = a8 & 0xff;
    a8 = a9 & 0xff;
    a9 = a10 & 0xff;
    _ZN18CCan_Shudu_8686_Ts6CarSetEhhhhhhhhh(dat_25b3c4,(uint1)a2,(uint1)a3,(uint1)v1); // tail-call
    return;
  }
  return;
}


// Function: CanCmdQueryData @ 0x1107b4
void CanCmdQueryData(unsigned int a0,unsigned int a1,char a2,char a3,uint4 a4)
{
  if (dat_25b298) {
    _ZN12CCanJaguarLz5QueryEh(dat_25b298,(uint1)a2); // tail-call
    return;
  }
  if (dat_25b29c) {
    _ZN12CCanSubuarLz5QueryEhh(dat_25b29c,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  if (dat_25b2a4) {
    _ZN13CCanBmwMiniOd9QueryDataEhh(dat_25b2a4,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  if (dat_25b2a8) {
    _ZN11CCanJiMaiFl5QueryEh(dat_25b2a8,(uint1)a2); // tail-call
    return;
  }
  if (dat_25b2ac) {
    _ZN13CCanJaguar2Lz5QueryEhh(dat_25b2ac,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  if (dat_25b2b0) {
    _ZN17CCanIvecoOs48vRzc5QueryEhh(dat_25b2b0,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  if (dat_25b2b8) {
    _ZN12CCan_SGMW_Fl5QueryEh(dat_25b2b8,(uint1)a2); // tail-call
    return;
  }
  if (dat_25b2a0) {
    _ZN15CCanSkyWorthRzc5QueryEhh(dat_25b2a0,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  if (dat_25b2c0) {
    _ZN17CCanToyotaPriusLz5QueryEhh(dat_25b2c0,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  if (dat_25b0c4) {
    _ZN11CCanHyundai5QueryEhh(dat_25b0c4,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  if (dat_25b2cc) {
    _ZN17CCanLandRover_Rzc5QueryEhh(dat_25b2cc,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  if (dat_25b2d0) {
    _ZN12CCanBzC200Lz5QueryEhh(dat_25b2d0,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  if (dat_25b2d4) {
    _ZN17CCanFordTransitOd5QueryEh(dat_25b2d4,(uint1)a2); // tail-call
    return;
  }
  if (dat_25b2e0) {
    _ZN17CCanBaicYuanbaoFl5QueryEh(dat_25b2e0,(uint1)a2); // tail-call
    return;
  }
  if (dat_25b2e4) {
    _ZN18CCanHondaAccord9Dj9QueryDataEh(dat_25b2e4,(uint1)a2); // tail-call
    return;
  }
  if (dat_25b2ec) {
    _ZN13CCanBenzSmart5QueryEhh(dat_25b2ec,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  if (dat_25b2f0) {
    _ZN26CCanLandRoverFreelander_Lz5QueryEh(dat_25b2f0,(uint1)a2); // tail-call
    return;
  }
  if (dat_25b2f4) {
    _ZN17CCanToyotaAlphaTy5QueryEh(dat_25b2f4,(uint1)a2); // tail-call
    return;
  }
  if (dat_25b2f8) {
    _ZN11CCanAudi2Lz5QueryEh(dat_25b2f8,(uint1)a2); // tail-call
    return;
  }
  if (dat_25b2fc) {
    _ZN19CCanMaserati13_19Lz5QueryEh(dat_25b2fc,(uint1)a2); // tail-call
    return;
  }
  if (dat_25b300) {
    _ZN19CCanMaserati04_12Lz5QueryEh(dat_25b300,(uint1)a2); // tail-call
    return;
  }
  if (dat_25b304) {
    _ZN14CCanBenzVitoLz5QueryEhh(dat_25b304,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  if (dat_25b30c) {
    _ZN13CCanToyotaMrw5QueryEh(dat_25b30c,(uint1)a2); // tail-call
    return;
  }
  if (dat_25b310) {
    _ZN18CCanBenzSpinterMrw5QueryEh(dat_25b310,(uint1)a2); // tail-call
    return;
  }
  if (dat_25b314) {
    _ZN14CCanGeelyBoyOd5QueryEhh(dat_25b314,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  if (dat_25b318) {
    _ZN13CCanBaicEleOd5QueryEh(dat_25b318,(uint1)a2); // tail-call
    return;
  }
  if (dat_25b324) {
    _ZN15CCanSailSky32Ts5QueryEhh(dat_25b324,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  if (dat_25b328) {
    _ZN14CCanPorscheMrw5QueryEh(dat_25b328,(uint1)a2); // tail-call
    return;
  }
  if (dat_25b338) {
    _ZN13CCanPeroduaWc5QueryEhhh(dat_25b338,(uint1)a2,(uint1)a3,a4 & 0xff); // tail-call
    return;
  }
  if (dat_25b344) {
    _ZN14CCan_BaicQd_Fl5QueryEh(dat_25b344,(uint1)a2); // tail-call
    return;
  }
  if (dat_25b348) {
    _ZN15CCanAlfaRomeoLz5QueryEhh(dat_25b348,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  if (dat_25b34c) {
    _ZN14CCanBaicYxX5Ts5QueryEhh(dat_25b34c,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  if (dat_25b358) {
    _ZN21CCanNissanInfiniti2Lz5QueryEhh(dat_25b358,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  if (dat_25b360) {
    _ZN16CCanLandRover2Lz5QueryEhh(dat_25b360,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  if (dat_25b364) {
    _ZN12CCanToyotaTs5QueryEhh(dat_25b364,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  if (dat_25b368) {
    _ZN11CCanDfXnyOd5QueryEh(dat_25b368,(uint1)a2); // tail-call
    return;
  }
  if (dat_25b36c) {
    _ZN15CCanMahinddaRzc5QueryEh(dat_25b36c,(uint1)a2); // tail-call
    return;
  }
  if (dat_25b340) {
    _ZN13CCanBwmMiniLz5QueryEh(dat_25b340,(uint1)a2); // tail-call
    return;
  }
  if (dat_25b370) {
    _ZN16CCan_NewGoNow_Fl5QueryEh(dat_25b370,(uint1)a2); // tail-call
    return;
  }
  if (dat_25b378) {
    _ZN17CCanNissanTeanaLz5QueryEhh(dat_25b378,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  if (dat_25aed8) {
    _ZN9CCanMG_GS6Query3Ehhh(dat_25aed8,(uint1)a2,(uint1)a3,a4 & 0xff); // tail-call
    return;
  }
  if (dat_25b384) {
    _ZN9CCanUazWc5QueryEhhh(dat_25b384,(uint1)a2,(uint1)a3,a4 & 0xff); // tail-call
    return;
  }
  if (dat_25b388) {
    _ZN13CCanSubuarRzc5QueryEhh(dat_25b388,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  if (dat_25b38c) {
    _ZN16CCanHondaCivicLz5QueryEhh(dat_25b38c,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  if (dat_25b390) {
    _ZN14CCan_Naveco_Ts5QueryEhh(dat_25b390,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  if (dat_25b39c) {
    _ZN15CCanInfinitiRzc5QueryEhh(dat_25b39c,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  if (dat_25b3a0) {
    _ZN18CCan_Zlzk_Yjy01_Ts5QueryEhh(dat_25b3a0,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  if (dat_25b3a4) {
    _ZN12CCanZxAutoOD5QueryEh(dat_25b3a4,(uint1)a2); // tail-call
    return;
  }
  if (dat_25b3a8) {
    _ZN14CCanDffgSx5Xzc5QueryEh(dat_25b3a8,(uint1)a2); // tail-call
    return;
  }
  if (dat_25b3ac) {
    _ZN8CCanG2Ts5QueryEhh(dat_25b3ac,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  if (dat_25b32c) {
    _ZN12CCanNissanBy5QueryEhh(dat_25b32c,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  if (dat_25b3b0) {
    _ZN16CCanNissanCimaLz5QueryEhh(dat_25b3b0,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  if (dat_25b3b8) {
    _ZN13CCanBaoTengWc5QueryEhhh(dat_25b3b8,(uint1)a2,(uint1)a3,a4 & 0xff); // tail-call
    return;
  }
  if (dat_25b3bc) {
    _ZN19CCan_Beiben_BB94_Ts5QueryEhh(dat_25b3bc,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  if (dat_25b3c0) {
    _ZN11CCanFotonOd5QueryEh(dat_25b3c0,(uint1)a2); // tail-call
    return;
  }
  if (dat_25b3c4) {
    _ZN18CCan_Shudu_8686_Ts5QueryEhh(dat_25b3c4,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: CanCmdTimeSet @ 0x110bb8
void CanCmdTimeSet(unsigned int a0,unsigned int a1,char a2,char a3,char a4,uint4 a5,uint4 a6,uint4 a7,uint4 a8)
{
  uint4 a4_1; // stack + 0x0
  char v1;
  
  v1 = a4;
  if (dat_25b298) {
    a4_1 = a5 & 0xff;
    a5 = a6 & 0xff;
    a6 = a7 & 0xff;
    _ZN12CCanJaguarLz7TimeSetEhhhhhh(dat_25b298,(uint1)a2,(uint1)a3,(uint1)v1); // tail-call
    return;
  }
  if (dat_25b254) {
    a4_1 = a5 & 0xff;
    a5 = a6 & 0xff;
    a6 = a7 & 0xff;
    _ZN12CCanLexushLz7TimeSetEhhhhhh(dat_25b254,(uint1)a2,(uint1)a3,(uint1)v1); // tail-call
    return;
  }
  if (dat_25b2a0) {
    a4_1 = a5 & 0xff;
    a5 = a6 & 0xff;
    a6 = a7 & 0xff;
    a7 = a8 & 0xff;
    _ZN15CCanSkyWorthRzc7TimeSetEhhhhhhh(dat_25b2a0,(uint1)a2,(uint1)a3,(uint1)v1); // tail-call
    return;
  }
  if (dat_25b2a4) {
    a4_1 = a5 & 0xff;
    a5 = a6 & 0xff;
    _ZN13CCanBmwMiniOd7TimeSetEhhhhh(dat_25b2a4,(uint1)a2,(uint1)a3,(uint1)v1); // tail-call
    return;
  }
  if (dat_25b2ac) {
    a4_1 = a5 & 0xff;
    a5 = a6 & 0xff;
    a6 = a7 & 0xff;
    _ZN13CCanJaguar2Lz7TimeSetEhhhhhh(dat_25b2ac,(uint1)a2,(uint1)a3,(uint1)v1); // tail-call
    return;
  }
  if (dat_25b2d0) {
    a4_1 = a5 & 0xff;
    a5 = a6 & 0xff;
    a6 = a7 & 0xff;
    _ZN12CCanBzC200Lz7TimeSetEhhhhhh(dat_25b2d0,(uint1)a2,(uint1)a3,(uint1)v1); // tail-call
    return;
  }
  if (dat_25af80) {
    a4_1 = a5 & 0xff;
    a5 = a6 & 0xff;
    a6 = a7 & 0xff;
    a7 = a8 & 0xff;
    _ZN10CCanSenova7TimeSetEhhhhhhh(dat_25af80,(uint1)a2,(uint1)a3,(uint1)v1); // tail-call
    return;
  }
  if (dat_25b2ec) {
    a4_1 = a5 & 0xff;
    a5 = a6 & 0xff;
    a6 = a7 & 0xff;
    _ZN13CCanBenzSmart7TimeSetEhhhhhh(dat_25b2ec,(uint1)a2,(uint1)a3,(uint1)v1); // tail-call
    return;
  }
  if (dat_25b2f0) {
    a4_1 = a5 & 0xff;
    a5 = a6 & 0xff;
    a6 = a7 & 0xff;
    _ZN26CCanLandRoverFreelander_Lz7TimeSetEhhhhhh(dat_25b2f0,(uint1)a2,(uint1)a3,(uint1)v1); // tail-call
    return;
  }
  if (dat_25b2f8) {
    a4_1 = a5 & 0xff;
    a5 = a6 & 0xff;
    a6 = a7 & 0xff;
    _ZN11CCanAudi2Lz7TimeSetEhhhhhh(dat_25b2f8,(uint1)a2,(uint1)a3,(uint1)v1); // tail-call
    return;
  }
  if (dat_25b2fc) {
    a4_1 = a5 & 0xff;
    a5 = a6 & 0xff;
    a6 = a7 & 0xff;
    _ZN19CCanMaserati13_19Lz7TimeSetEhhhhhh(dat_25b2fc,(uint1)a2,(uint1)a3,(uint1)v1); // tail-call
    return;
  }
  if (dat_25b304) {
    a4_1 = a5 & 0xff;
    a5 = a6 & 0xff;
    a6 = a7 & 0xff;
    _ZN14CCanBenzVitoLz7TimeSetEhhhhhh(dat_25b304,(uint1)a2,(uint1)a3,(uint1)v1); // tail-call
    return;
  }
  if (dat_25b37c) {
    a4_1 = a5 & 0xff;
    a5 = a6 & 0xff;
    a6 = a7 & 0xff;
    _ZN13CCanCayenneTd7TimeSetEhhhhhh(dat_25b37c,(uint1)a2,(uint1)a3,(uint1)v1); // tail-call
    return;
  }
  return;
}


// Function: CanCmdCarDeviceModeCmd @ 0x110d80
void CanCmdCarDeviceModeCmd(unsigned int a0,unsigned int a1,char a2,char a3,uint4 a4)
{
  if (dat_25b25c) {
    _ZN13CCanElysionWc6SrcCmdEhh(dat_25b25c,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  if (dat_25b2c0) {
    _ZN17CCanToyotaPriusLz9SwModeSetEh(dat_25b2c0,(uint1)a2); // tail-call
    return;
  }
  if (dat_25b360) {
    _ZN16CCanLandRover2Lz6SrcCmdEhhh(dat_25b360,(uint1)a2,(uint1)a3,a4 & 0xff); // tail-call
    return;
  }
  if (dat_25b38c) {
    _ZN16CCanHondaCivicLz9PankeyCmdEh(dat_25b38c,(uint1)a2); // tail-call
    return;
  }
  if (dat_25b394) {
    _ZN12CCanToyotaTd8AudioCmdEh(dat_25b394,(uint1)a2); // tail-call
    return;
  }
  return;
}


// Function: CanCmdAmpSet @ 0x110de4
void CanCmdAmpSet(unsigned int a0,unsigned int a1,uint4 a2,uint4 a3,uint4 a4,uint4 a5,uint4 a6,uint4 a7,uint4 a8)
{
  uint4 v1; // r3
  uint4 v2; // r7
  
  if (dat_25b2ac) {
    v2 = a5 & 0xff;
    a5 = a6 & 0xff;
    a6 = a7 & 0xff;
    a7 = a8 & 0xff;
    v1 = a4 & 0xff;
    a4 = v2;
    _ZN13CCanJaguar2Lz6AmpSetEhhhhhhh(dat_25b2ac,a2 & 0xff,a3 & 0xff,v1); // tail-call
    return;
  }
  if (dat_25b2fc) {
    v2 = a5 & 0xff;
    a5 = a6 & 0xff;
    a6 = a7 & 0xff;
    a7 = a8 & 0xff;
    v1 = a4 & 0xff;
    a4 = v2;
    _ZN19CCanMaserati13_19Lz6AmpSetEhhhhhhh(dat_25b2fc,a2 & 0xff,a3 & 0xff,v1); // tail-call
    return;
  }
  if (dat_25afd8) {
    _ZN12CCanKrSeries6VolSetEh(dat_25afd8,a2 & 0xff); // tail-call
    return;
  }
  if (dat_25afc4) {
    _ZN10CCanRenaul6AmpSetEii(dat_25afc4,a2,a3); // tail-call
    return;
  }
  if (dat_25b0ec) {
    _ZN10CCanGM_Rzc6AmpCmdEhh(dat_25b0ec,a2 & 0xff,a3 & 0xff); // tail-call
    return;
  }
  if (dat_25b378) {
    _ZN17CCanNissanTeanaLz6AmpSetEhh(dat_25b378,a2 & 0xff,a3 & 0xff); // tail-call
    return;
  }
  if (dat_25b388) {
    _ZN13CCanSubuarRzc6AmpCmdEhh(dat_25b388,a2 & 0xff,a3 & 0xff); // tail-call
    return;
  }
  if (dat_25b3b0) {
    _ZN16CCanNissanCimaLz6AmpSetEhh(dat_25b3b0,a2 & 0xff,a3 & 0xff); // tail-call
    return;
  }
  return;
}


// Function: CanCmdCarTouchCmd @ 0x110eb0
void CanCmdCarTouchCmd(unsigned int a0,unsigned int a1,char a2,char a3,unsigned int a4)
{
  if (dat_25b2b4) {
    _ZN13CCanToyotaRdw8TouchCmdEhii(dat_25b2b4,(uint1)a2); // tail-call
    return;
  }
  if (dat_25b2dc) {
    _ZN13CCanJnzq24VTS8AvmTouchEiii(); // tail-call
    return;
  }
  if (dat_25b2f4) {
    _ZN17CCanToyotaAlphaTy8TouchCmdEiii(); // tail-call
    return;
  }
  if (dat_25b30c) {
    _ZN13CCanToyotaMrw8TouchCmdEiii(); // tail-call
    return;
  }
  if (dat_25b318) {
    _ZN13CCanBaicEleOd8TouchCmdEhii(dat_25b318,(uint1)a2); // tail-call
    return;
  }
  if (dat_25b088) {
    _ZN12CCanBMW_ZMYT8TouchCmdEhii(dat_25b088,(uint1)a2); // tail-call
    return;
  }
  if (dat_25b1b0) {
    _ZN15CCanLexusH_ZMYT8TouchKeyEhh(dat_25b1b0,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  if (dat_25b330) {
    _ZN23CCanToyotaLandCruiserLz8AvmTouchEhh(dat_25b330,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  if (dat_25b358) {
    _ZN21CCanNissanInfiniti2Lz8TouchCmdEhii(dat_25b358,(uint1)a2); // tail-call
    return;
  }
  if (dat_25b360) {
    _ZN16CCanLandRover2Lz8TouchCmdEhii(dat_25b360,(uint1)a2); // tail-call
    return;
  }
  if (dat_25b2ac) {
    _ZN13CCanJaguar2Lz8TouchCmdEhii(dat_25b2ac,(uint1)a2); // tail-call
    return;
  }
  if (dat_25b364) {
    _ZN12CCanToyotaTs8TouchCmdEiii(); // tail-call
    return;
  }
  if (dat_25b28c) {
    _ZN25CCanMitSubishiOutLanderWc8AvmTouchEhii(dat_25b28c,(uint1)a2); // tail-call
    return;
  }
  if (dat_25b040) {
    _ZN13CCanHyundaiWc8AvmTouchEhii(dat_25b040,(uint1)a2); // tail-call
    return;
  }
  if (dat_25b030) {
    _ZN12CCanNissanWc8AvmTouchEhii(dat_25b030,(uint1)a2); // tail-call
    return;
  }
  if (dat_25b378) {
    _ZN17CCanNissanTeanaLz8TouchCmdEhii(dat_25b378,(uint1)a2); // tail-call
    return;
  }
  if (dat_25b380) {
    _ZN12CCanSubuarWc8TouchCmdEhii(dat_25b380,(uint1)a2); // tail-call
    return;
  }
  if (dat_25b3a0) {
    _ZN18CCan_Zlzk_Yjy01_Ts8TouchCmdEiih(); // tail-call
    return;
  }
  if (dat_25b3b8) {
    _ZN13CCanBaoTengWc8TouchCmdEhii(dat_25b3b8,(uint1)a2); // tail-call
    return;
  }
  if (dat_25b3bc) {
    _ZN19CCan_Beiben_BB94_Ts8TouchCmdEiih(); // tail-call
    return;
  }
  return;
}


// Function: CanCmdCarTouchCmd4 @ 0x111008
void CanCmdCarTouchCmd4(unsigned int a0,unsigned int a1,char a2,char a3,unsigned int a4,unsigned int a5)
{
  unsigned int v1;
  
  v1 = a4;
  if (dat_25b03c) {
    a4 = a5;
    _ZN13CCanAudi_ZMYT8TouchCmdEhhii(dat_25b03c,(uint1)a2,(uint1)a3,v1); // tail-call
    return;
  }
  return;
}


// Function: CanCmdCarSpeakCmd @ 0x111030
void CanCmdCarSpeakCmd(unsigned int a0,unsigned int a1,char a2,char a3,uint4 a4)
{
  if (dat_25b2b4) {
    _ZN13CCanToyotaRdw8SpeakCmdEhh(dat_25b2b4,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  if (dat_25afe4) {
    _ZN13CCanToyotaRzc8SpeakCmdEhh(dat_25afe4,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  if (dat_25af80) {
    _ZN10CCanSenova9SpeechCmdEhhh(dat_25af80,(uint1)a2,(uint1)a3,a4 & 0xff); // tail-call
    return;
  }
  if (dat_25b1d8) {
    _ZN14CCanHondaDARzc8SpeakCmdEhh(dat_25b1d8,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  if (dat_25b2e0) {
    _ZN17CCanBaicYuanbaoFl8SpeakCmdEhh(dat_25b2e0,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  if (dat_25b2f4) {
    _ZN17CCanToyotaAlphaTy8SpeakCmdEhh(dat_25b2f4,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  if (dat_25b318) {
    _ZN13CCanBaicEleOd9SpeechCmdEhh(dat_25b318,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  if (dat_25b364) {
    _ZN12CCanToyotaTs8SpeakCmdEhh(dat_25b364,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  if (dat_25b390) {
    _ZN14CCan_Naveco_Ts9SpeechCmdEhhh(dat_25b390,(uint1)a2,(uint1)a3,a4 & 0xff); // tail-call
    return;
  }
  return;
}


// Function: CanCmdGetRecevieData @ 0x1110e4
void CanCmdGetRecevieData(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  int4 v1; // r0
  
  v1 = _ZN10CCanHanler10GetCanInfoEv(&Can);
  if ((v1) && (_ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"Can_Recevie",a3))) {
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0x6cc));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0x6d0));
    _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,0x22c75e,v1 + 0x6d4,0x14);
    *(unsigned int *)(v1 + 0x6cc) = 0;
  }
  return;
}


// Function: CanCmdAvmCmd @ 0x111160
void CanCmdAvmCmd(unsigned int a0,unsigned int a1,char a2,char a3,uint4 a4)
{
  if (dat_25b314) {
    _ZN14CCanGeelyBoyOd6AvmCmdEh(dat_25b314,(uint1)a2); // tail-call
    return;
  }
  if (dat_25b28c) {
    _ZN25CCanMitSubishiOutLanderWc6AvmCmdEhh(dat_25b28c,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  if (dat_25b380) {
    _ZN12CCanSubuarWc9CameraSetEhhh(dat_25b380,(uint1)a2,(uint1)a3,a4 & 0xff); // tail-call
    return;
  }
  if (dat_25b388) {
    _ZN13CCanSubuarRzc8VideoCmdEhh(dat_25b388,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  if (dat_25b328) {
    _ZN14CCanPorscheMrw6AvmCmdEhh(dat_25b328,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  if (dat_25b39c) {
    _ZN15CCanInfinitiRzc6AvmCmdEh(dat_25b39c,(uint1)a2); // tail-call
    return;
  }
  if (dat_25b3a4) {
    _ZN12CCanZxAutoOD6AvmCmdEh(dat_25b3a4,(uint1)a2); // tail-call
    return;
  }
  if (dat_25b3a8) {
    _ZN14CCanDffgSx5Xzc9CameraSetEh(dat_25b3a8,(uint1)a2); // tail-call
    return;
  }
  if (dat_25b3b4) {
    _ZN10CCanDaFaWc9CameraCmdEhh(dat_25b3b4,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  if (dat_25b3b8) {
    _ZN13CCanBaoTengWc9CameraCmdEhh(dat_25b3b8,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: CanCmdCarCdSet @ 0x11121c
void CanCmdCarCdSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b33c) {
    _ZN17CCanFordMustangLz5CdCmdEhh(dat_25b33c,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  if (dat_25b378) {
    _ZN17CCanNissanTeanaLz6DevKeyEh(dat_25b378,(uint1)a2); // tail-call
    return;
  }
  return;
}


// Function: CanCmdGetAmpInfo @ 0x111240
void CanCmdGetAmpInfo(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1; // r0
  
  v1 = _ZN10CCanHanler10GetCanInfoEv(&Can);
  if (!v1)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"CanAMPInfo",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0x724));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0x728));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x233b5d,*(unsigned int *)(v1 + 0x72c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d34d,*(unsigned int *)(v1 + 0x730));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d351,*(unsigned int *)(v1 + 0x734));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d355,*(unsigned int *)(v1 + 0x738));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d35d,*(unsigned int *)(v1 + 0x73c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d359,*(unsigned int *)(v1 + 0x740));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d361,*(unsigned int *)(v1 + 0x744));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgASL",*(unsigned int *)(v1 + 0x748));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgHhyx",*(unsigned int *)(v1 + 0x74c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Centerpoint",*(unsigned int *)(v1 + 0x750));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x233ac5,*(unsigned int *)(v1 + 0x754));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"HyVolume",*(unsigned int *)(v1 + 0x758));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AudioPilot",*(unsigned int *)(v1 + 0x75c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"TaVolume",*(unsigned int *)(v1 + 0x760));
  *(unsigned int *)(v1 + 0x724) = 0;
  return;
}


// Function: CanCmdGetTpmsInfo @ 0x1113a4
void CanCmdGetTpmsInfo(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1; // r0
  
  v1 = _ZN10CCanHanler10GetCanInfoEv(&Can);
  if (!v1)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"CanTPMSInfo",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0x764));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0x768));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e967,*(unsigned int *)(v1 + 0x76c));
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,0x22c5fc,v1 + 0x770,5);
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,0x22d064,v1 + 0x784,5);
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,0x22dd95,v1 + 0x798,5);
  *(unsigned int *)(v1 + 0x764) = 0;
  return;
}


// Function: CanCmdGetAvmInfo @ 0x11145c
void CanCmdGetAvmInfo(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1; // r0
  
  v1 = _ZN10CCanHanler10GetCanInfoEv(&Can);
  if (!v1)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"CanAVMInfo",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0x7ac));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0x7b0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22b9f1,*(unsigned int *)(v1 + 0x7b4));
  *(unsigned int *)(v1 + 0x7ac) = 0;
  return;
}


// Function: CanStart @ 0xcabd0
unsigned int CanStart(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  int4 *v1; // r0
  
  _ZN10CCanHanler12SetUISubTypeEi(a3);
  __android_log_print(4,"[lgb]CanNative","CanStart");
  _Z11Can_SetFsTpi(a2);
  _ZN10CCanHanler5StartEv(&Can);
  _Z15Can_SendHeadAcki(a2);
  _ZN13CJNIUIHandler6SetEnvEP7_JNIEnv(a0);
  v1 = (int4 *)_ZN10CCanHanler10GetCanInfoEv(&Can);
  if (v1) {
    dat_25ae94 = v1;
    (**(code **)(*v1 + 8))(v1,0xc8e4d,1);
    (**(code **)(*v1 + 8))(v1,0xc8cc1,0);
    (**(code **)(*v1 + 8))(v1,0xc87f1,0xc2);
    (**(code **)(*v1 + 8))(v1,0xc8d61,0xc3);
  }
  switch(_ZN10CCanHanler10GetCanTypeEv(&Can)) {
    case 1:
      if (_ZN10CCanHanler10GetFsCanTpEv() == 0xf0)
        dat_25b354 = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 2:
      dat_25ae8c = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 3:
    case 7:
    case 0x79:
    case 0xfc:
    case 0x16c:
      dat_25ae98 = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 4:
      dat_25ae9c = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 5:
      dat_25aea0 = _ZN10CCanHanler10GetCanInfoEv(&Can);
      _ZN11CCanHondaDA16SetRtCamCallBackEPFimE(dat_25aea0,0xc8ce9);
      break;
    case 6:
      dat_25aea4 = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 8:
      dat_25aea8 = _ZN10CCanHanler10GetCanInfoEv(&Can);
      _ZN6CCanGM17SetOnStarCallBackEPFimE(dat_25aea8,0xc8d11);
      break;
    case 9:
      dat_25aeac = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0xb:
    case 0x3a:
      dat_25aeb0 = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0xc:
      dat_25aeb4 = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0xd:
    case 0xe2:
      dat_25aeb8 = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0xe:
      dat_25b0c4 = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0x10:
      dat_25affc = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0x11:
      dat_25aebc = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0x12:
      dat_25aec0 = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0x13:
      dat_25aec4 = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0x14:
      dat_25aec8 = _ZN10CCanHanler10GetCanInfoEv(&Can);
      _ZN15CCanCrosstour1416SetRtCamCallBackEPFimE(dat_25aec8,0xc8ce9);
      break;
    case 0x15:
      dat_25aecc = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0x17:
      dat_25aed0 = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0x19:
      dat_25aed4 = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0x1a:
      dat_25aed8 = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0x1b:
      dat_25aedc = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0x1c:
    case 0x4f:
      dat_25af10 = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0x1d:
    case 0x26:
      dat_25aee0 = _ZN10CCanHanler10GetCanInfoEv(&Can);
      if (_ZN10CCanHanler10GetFsCanTpEv() == 0x26)
        dat_25aee4 = _ZN10CCanHanler10GetCanInfoEv(&Can);
      if (_ZN10CCanHanler10GetFsCanTpEv() == 0x1d)
        dat_25aee8 = _ZN10CCanHanler10GetCanInfoEv(&Can);
      if (_ZN10CCanHanler10GetFsCanTpEv() == 0x72)
        dat_25aeec = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0x1e:
      dat_25aef0 = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0x24:
      dat_25aef4 = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0x25:
      dat_25aef8 = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0x27:
      dat_25aefc = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0x28:
      dat_25b2ec = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0x2a:
      dat_25af00 = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0x2c:
      dat_25af04 = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0x2d:
      dat_25af08 = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0x2e:
      dat_25afa4 = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0x2f:
      dat_25af0c = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0x31:
      dat_25af80 = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0x32:
      dat_25af28 = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0x34:
      dat_25b0d4 = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0x35:
      dat_25af14 = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0x36:
      dat_25af18 = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0x37:
      dat_25af1c = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0x38:
      dat_25af20 = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0x39:
      dat_25af24 = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0x3b:
      dat_25af2c = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0x3c:
      dat_25af38 = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0x3d:
      dat_25af30 = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0x40:
      dat_25af34 = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0x41:
      dat_25af3c = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0x42:
      dat_25af40 = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0x44:
      dat_25af44 = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0x45:
    case 0xf3:
      dat_25af48 = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0x46:
      dat_25b15c = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0x47:
      dat_25af60 = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0x48:
      dat_25af8c = _ZN10CCanHanler10GetCanInfoEv(&Can);
      _ZN12CCanGeelyEC711SetSlideCamEPFimE(dat_25af8c,0xc8ce9);
      break;
    case 0x49:
      dat_25af4c = _ZN10CCanHanler10GetCanInfoEv(&Can);
      _ZN8CCanCS7511SetSlideCamEPFimE(dat_25af4c,0xc8ce9);
      break;
    case 0x4a:
      dat_25af50 = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0x4b:
      dat_25b218 = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0x4d:
      dat_25af54 = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0x4e:
      dat_25af58 = _ZN10CCanHanler10GetCanInfoEv(&Can);
      _ZN8CCanCcH216SetRtCamCallBackEPFimE(dat_25af58,0xc8ce9);
      break;
    case 0x50:
      dat_25af5c = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0x52:
      dat_25af7c = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0x54:
      dat_25af64 = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0x55:
      dat_25af68 = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0x56:
      dat_25b000 = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0x58:
      dat_25aea8 = _ZN10CCanHanler10GetCanInfoEv(&Can);
      _ZN6CCanGM17SetOnStarCallBackEPFimE(dat_25aea8,0xc8d11);
      dat_25af6c = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0x59:
      dat_25af70 = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0x5b:
      dat_25af74 = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0x5c:
      dat_25af78 = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0x5d:
      dat_25afcc = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0x60:
      dat_25af84 = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0x61:
      dat_25af94 = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0x62:
      dat_25af88 = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 99:
      dat_25af90 = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 100:
      dat_25af98 = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0x65:
      dat_25af9c = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0x66:
      dat_25afd8 = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0x68:
      dat_25afa0 = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0x6b:
      dat_25afa8 = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0x6d:
      dat_25afac = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0x6e:
      dat_25afb0 = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0x70:
      dat_25afb4 = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0x71:
      dat_25afb8 = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0x73:
      dat_25afbc = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0x74:
    case 0xd0:
      dat_25afc0 = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0x75:
      dat_25afc4 = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0x76:
    case 0x88:
      dat_25afc8 = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0x77:
      dat_25afd0 = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0x78:
      dat_25afd4 = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0x7a:
      dat_25ae90 = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0x7e:
      dat_25afdc = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0x7f:
      dat_25afe0 = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0x80:
      dat_25afe4 = _ZN10CCanHanler10GetCanInfoEv(&Can);
      _ZN13CCanToyotaRzc16SetRtCamCallBackEPFimE(dat_25afe4,0xc8ce9);
      break;
    case 0x81:
    case 0x136:
      dat_25afe8 = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0x82:
      dat_25afec = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0x84:
      dat_25aff0 = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0x85:
      dat_25aff4 = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0x86:
      dat_25aff8 = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0x8a:
      dat_25b004 = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0x8b:
      dat_25b008 = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0x8c:
      dat_25b00c = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0x8d:
      dat_25b010 = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0x8e:
      dat_25b014 = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0x8f:
      dat_25b018 = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0x90:
      dat_25b01c = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0x91:
      dat_25b020 = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0x92:
      dat_25b024 = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0x93:
      dat_25b028 = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0x94:
      dat_25b02c = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0x95:
      dat_25b030 = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0x96:
      dat_25b034 = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0x97:
      dat_25b038 = _ZN10CCanHanler10GetCanInfoEv(&Can);
      _ZN8CCanGmWc17SetOnStarCallBackEPFimE(dat_25b038,0xc8d11);
      break;
    case 0x98:
      dat_25b03c = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0x99:
      dat_25b040 = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0x9a:
      dat_25b044 = _ZN10CCanHanler10GetCanInfoEv(&Can);
      _ZN8CCanCCWc16SetRtCamCallBackEPFimE(dat_25b044,0xc8ce9);
      break;
    case 0x9b:
      dat_25b048 = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0x9c:
      dat_25b04c = _ZN10CCanHanler10GetCanInfoEv(&Can);
      _ZN11CCanHondaWc16SetRtCamCallBackEPFimE(dat_25b04c,0xc8ce9);
      break;
    case 0x9d:
      dat_25b050 = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0x9f:
      dat_25b120 = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0xa0:
      dat_25b054 = _ZN10CCanHanler10GetCanInfoEv(&Can);
      _ZN15CCanChanACs75Wc16SetRtCamCallBackEPFimE(dat_25b054,0xc8ce9);
      break;
    case 0xa1:
      dat_25b058 = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0xa2:
      dat_25b05c = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0xa3:
      dat_25b060 = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0xa4:
      dat_25b064 = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0xa5:
      dat_25b1e4 = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0xa6:
      dat_25b068 = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0xa7:
      dat_25b06c = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0xa8:
      dat_25b070 = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0xa9:
      dat_25b074 = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0xaa:
      dat_25b25c = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0xab:
      dat_25b078 = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0xac:
      dat_25b07c = _ZN10CCanHanler10GetCanInfoEv(&Can);
      _ZN10CCanCcH6Wc16SetRtCamCallBackEPFimE(dat_25b07c,0xc8ce9);
      break;
    case 0xad:
      dat_25b080 = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0xae:
      dat_25b084 = _ZN10CCanHanler10GetCanInfoEv(&Can);
      _ZN10CCanCcH2Wc16SetRtCamCallBackEPFimE(dat_25b084,0xc8ce9);
      break;
    case 0xb0:
      dat_25b088 = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0xb1:
      dat_25b08c = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0xb3:
      dat_25b090 = _ZN10CCanHanler10GetCanInfoEv(&Can);
      _ZN9CCanBydWc16SetRtCamCallBackEPFimE(dat_25b090,0xc8ce9);
      break;
    case 0xb4:
      dat_25b094 = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0xb5:
      dat_25b098 = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0xb6:
      dat_25b09c = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0xb7:
      dat_25b0a0 = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0xb8:
      dat_25b0a4 = _ZN10CCanHanler10GetCanInfoEv(&Can);
      _ZN10CCanCcH1Wc16SetRtCamCallBackEPFimE(dat_25b0a4,0xc8ce9);
      break;
    case 0xbe:
      dat_25b0a8 = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0xbf:
      dat_25b0ac = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0xc0:
      dat_25b0b0 = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0xc1:
      dat_25b0b4 = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0xc2:
      dat_25b0b8 = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0xc4:
      dat_25b0bc = _ZN10CCanHanler10GetCanInfoEv(&Can);
      _ZN18CCanHondaAccord9Wc16SetRtCamCallBackEPFimE(dat_25b0bc,0xc8ce9);
      break;
    case 0xc5:
      dat_25b0c0 = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0xc6:
      dat_25b0c8 = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 199:
      dat_25b0cc = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 200:
      dat_25b0d0 = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0xc9:
      dat_25b0d8 = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0xcb:
      dat_25b0dc = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0xcc:
      dat_25b0e0 = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0xcd:
      dat_25b0e4 = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0xcf:
      dat_25b0e8 = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0xd2:
    case 0x107:
      dat_25b0ec = _ZN10CCanHanler10GetCanInfoEv(&Can);
      _ZN10CCanGM_Rzc17SetOnStarCallBackEPFimE(dat_25b0ec,0xc8d11);
      break;
    case 0xd4:
      dat_25b0f0 = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0xd5:
      dat_25b268 = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0xd6:
      dat_25b0f4 = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0xd8:
      dat_25b194 = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0xd9:
      dat_25b0f8 = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0xda:
      dat_25b0fc = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0xdb:
      dat_25b100 = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0xdc:
      dat_25b104 = _ZN10CCanHanler10GetCanInfoEv(&Can);
      _ZN15CCanChanACx70Wc16SetRtCamCallBackEPFimE(dat_25b104,0xc8ce9);
      break;
    case 0xdd:
      dat_25b108 = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0xde:
      dat_25b10c = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0xe3:
      dat_25b110 = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0xe4:
      dat_25b114 = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0xe5:
      dat_25b118 = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0xe6:
      dat_25b11c = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0xe7:
      dat_25b124 = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0xe9:
      dat_25b128 = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0xeb:
      dat_25b12c = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0xed:
      dat_25b130 = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0xee:
      dat_25b134 = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0xef:
      dat_25b138 = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0xf1:
      dat_25b13c = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0xf4:
      dat_25b140 = _ZN10CCanHanler10GetCanInfoEv(&Can);
      _ZN11CCanBydM6Dj16SetRtCamCallBackEPFimE(dat_25b140,0xc8ce9);
      break;
    case 0xf5:
      dat_25b154 = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0xf6:
      dat_25b144 = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0xf7:
      dat_25b148 = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0xf8:
      dat_25b14c = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0xf9:
      dat_25b150 = _ZN10CCanHanler10GetCanInfoEv(&Can);
      _ZN12CCanLuxgenWc16SetRtCamCallBackEPFimE(dat_25b150,0xc8ce9);
      break;
    case 0xfa:
      dat_25b158 = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0xfb:
      dat_25b160 = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0xfe:
      dat_25b1dc = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0xff:
      dat_25b164 = _ZN10CCanHanler10GetCanInfoEv(&Can);
      _ZN15CCanChanACos1Wc16SetRtCamCallBackEPFimE(dat_25b164,0xc8ce9);
      break;
    case 0x100:
      dat_25b168 = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0x101:
      dat_25b16c = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0x102:
      dat_25b170 = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0x103:
      dat_25b174 = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0x104:
      dat_25b178 = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0x105:
      dat_25b17c = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0x106:
      dat_25b180 = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0x108:
    case 0x19b:
      dat_25b184 = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0x109:
      dat_25b188 = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0x10a:
      dat_25b18c = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0x10b:
      dat_25b190 = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0x10c:
      dat_25b198 = _ZN10CCanHanler10GetCanInfoEv(&Can);
      _ZN10CCanBydRsw16SetRtCamCallBackEPFimE(dat_25b198,0xc8ce9);
      break;
    case 0x10d:
      dat_25b19c = _ZN10CCanHanler10GetCanInfoEv(&Can);
      _ZN11CCanChanAOd16SetRtCamCallBackEPFimE(dat_25b19c,0xc8ce9);
      break;
    case 0x10e:
      dat_25b1a0 = _ZN10CCanHanler10GetCanInfoEv(&Can);
      _ZN14CCanAccord_Bnr16SetRtCamCallBackEPFimE(dat_25b1a0,0xc8ce9);
      break;
    case 0x111:
      dat_25b1a4 = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0x112:
      dat_25b1a8 = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0x113:
      dat_25b1ac = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0x114:
      dat_25b1b0 = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0x115:
      dat_25b1b4 = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0x116:
      dat_25b1b8 = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0x117:
    case 0x11b:
      dat_25b1bc = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0x118:
      dat_25b1c0 = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0x119:
      dat_25b294 = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0x11a:
      dat_25b1c4 = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0x11c:
      dat_25b1c8 = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0x11d:
      dat_25b1cc = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0x11e:
      dat_25b1d0 = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0x11f:
      dat_25b1d4 = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0x120:
      dat_25b1d8 = _ZN10CCanHanler10GetCanInfoEv(&Can);
      _ZN14CCanHondaDARzc16SetRtCamCallBackEPFimE(dat_25b1d8,0xc8ce9);
      break;
    case 0x121:
      dat_25b1e0 = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0x122:
      dat_25b1e8 = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0x123:
      dat_25b1ec = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0x124:
      dat_25b1f0 = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0x125:
      dat_25b1f4 = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0x126:
      dat_25b1f8 = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0x127:
      dat_25b1fc = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0x12a:
      dat_25b200 = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 299:
      dat_25b204 = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 300:
      dat_25b208 = _ZN10CCanHanler10GetCanInfoEv(&Can);
      _ZN15CCanGmEnclaveWc17SetOnStarCallBackEPFimE(dat_25b208,0xc8d11);
      break;
    case 0x12d:
      dat_25b20c = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0x12e:
      dat_25b210 = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0x12f:
      dat_25b214 = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0x130:
      dat_25b28c = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0x132:
      dat_25b21c = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0x133:
      dat_25b220 = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0x135:
      dat_25b224 = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0x137:
      dat_25b228 = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0x139:
      dat_25b388 = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0x13a:
      dat_25b22c = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0x13b:
      dat_25b230 = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0x13c:
      dat_25b234 = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0x13d:
      dat_25b238 = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0x13e:
      dat_25b23c = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0x140:
      dat_25b240 = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0x141:
      dat_25b244 = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0x142:
      dat_25b248 = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0x145:
      dat_25b24c = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0x147:
      dat_25b250 = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0x148:
      dat_25b254 = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0x149:
      dat_25b2e8 = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0x14a:
      dat_25b258 = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0x14b:
      dat_25b260 = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0x14c:
      dat_25b264 = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0x151:
      dat_25b26c = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0x152:
      dat_25b270 = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0x153:
      dat_25b274 = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0x154:
      dat_25b278 = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0x155:
      dat_25b27c = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0x156:
      dat_25b280 = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0x157:
      dat_25b284 = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0x158:
      dat_25b288 = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0x15a:
      dat_25b340 = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0x15b:
      dat_25b290 = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0x15c:
      dat_25b298 = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0x15d:
      dat_25b29c = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0x15e:
      dat_25b384 = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0x161:
      dat_25b2a0 = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0x162:
      dat_25b2a4 = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0x164:
      dat_25b2a8 = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0x166:
      dat_25b2ac = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0x167:
      dat_25b2b0 = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0x168:
      dat_25b2b4 = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0x169:
      dat_25b2b8 = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0x16a:
      dat_25b2bc = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0x16b:
      dat_25b2c0 = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0x16e:
      dat_25b2c4 = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0x16f:
      dat_25b2c8 = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0x171:
      dat_25b2cc = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0x173:
      dat_25b2d0 = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0x174:
      dat_25b2d4 = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0x176:
      dat_25b2d8 = _ZN10CCanHanler10GetCanInfoEv(&Can);
      _ZN13CCanFordRp3Xp16SetRtCamCallBackEPFimE(dat_25b2d8,0xc8ce9);
      break;
    case 0x177:
      dat_25b2dc = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0x178:
      dat_25b2e0 = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0x179:
      dat_25b2e4 = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0x17a:
      dat_25b2f0 = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0x17c:
      dat_25b2f4 = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0x17d:
      dat_25b2f8 = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0x17e:
      dat_25b2fc = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0x17f:
      dat_25b300 = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0x180:
      dat_25b304 = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0x181:
      dat_25b308 = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0x183:
      dat_25b30c = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0x184:
      dat_25b310 = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0x185:
      dat_25b314 = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0x186:
      dat_25b318 = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0x187:
      dat_25b31c = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0x188:
      dat_25b320 = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0x189:
      dat_25b324 = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0x18b:
      dat_25b328 = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0x18c:
      dat_25b32c = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0x18d:
      dat_25b330 = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0x18e:
      dat_25b334 = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 399:
      dat_25b338 = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0x191:
      dat_25b33c = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0x192:
      dat_25b374 = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0x193:
      dat_25b344 = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0x194:
      dat_25b348 = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0x195:
      dat_25b34c = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0x196:
      dat_25b350 = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0x197:
      dat_25b358 = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0x198:
      dat_25b35c = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0x199:
      dat_25b360 = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0x19a:
      dat_25b364 = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0x19c:
      dat_25b368 = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0x19e:
      dat_25b36c = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0x1a0:
      dat_25b370 = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0x1a2:
      dat_25b378 = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0x1a3:
      dat_25b37c = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0x1a4:
      dat_25b380 = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0x1a5:
      dat_25b38c = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0x1a6:
      dat_25b390 = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0x1a7:
      dat_25b394 = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0x1a9:
      dat_25b398 = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0x1aa:
      dat_25b39c = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0x1ab:
      dat_25b3a0 = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0x1ac:
      dat_25b3a4 = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0x1ad:
      dat_25b3a8 = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0x1ae:
      dat_25b3ac = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0x1af:
      dat_25b3b0 = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0x1b0:
      dat_25b3b4 = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0x1b1:
      dat_25b3b8 = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0x1b2:
      dat_25b3bc = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0x1b3:
      dat_25b3c0 = _ZN10CCanHanler10GetCanInfoEv(&Can);
      break;
    case 0x1b4:
      dat_25b3c4 = _ZN10CCanHanler10GetCanInfoEv(&Can);
    
  }
  _ZN10CArmSender5StartEi(&ArmSender,0xf);
  return 0;
}


// Function: CanMain @ 0xccec0
void CanMain(unsigned int a0,unsigned int a1,unsigned int a2)
{
  _ZN13CJNIUIHandler6SetEnvEP7_JNIEnv(a0);
  _ZN10CArmSender10SenderFuncEi(&ArmSender,a2);
  _ZN10CCanHanler9HandleCanEi(&Can,a2); // tail-call
  return;
}

