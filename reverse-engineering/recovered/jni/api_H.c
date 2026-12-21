// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: HmM5GetCarSet @ 0xe5e48
void HmM5GetCarSet(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25af28;
  if (!dat_25af28)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"HmM5_CarSet",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf18));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf1c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e128,*(unsigned int *)(v1 + 0xf20));
  *(unsigned int *)(v1 + 0xf18) = 0;
  return;
}


// Function: HmM5Query @ 0xe5eac
void HmM5Query(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25af28) {
    _ZN9CCanHM_M55QueryEhh(dat_25af28,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: HyundaiXbsGetBlindInfo @ 0xebb94
void HyundaiXbsGetBlindInfo(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b010;
  if (!dat_25b010)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"HyXbsBlind",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf18));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf19));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Mdjcq",(uint1)*(char *)(v1 + 0xf1a));
  *(char *)(v1 + 0xf18) = 0;
  return;
}


// Function: HyundaiXbsQuery @ 0xebbf8
void HyundaiXbsQuery(unsigned int a0,unsigned int a1,char a2)
{
  if (dat_25b010) {
    _ZN14CCanHyundaiXbs5QueryEh(dat_25b010,(uint1)a2); // tail-call
    return;
  }
  return;
}


// Function: HyundaiXbsBlindSet @ 0xebc10
void HyundaiXbsBlindSet(unsigned int a0,unsigned int a1,char a2)
{
  if (dat_25b010) {
    _ZN14CCanHyundaiXbs8BlindSetEh(dat_25b010,(uint1)a2); // tail-call
    return;
  }
  return;
}


// Function: HmS5YoungRzcGetCarSet @ 0xecf1c
void HmS5YoungRzcGetCarSet(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25af7c;
  if (!dat_25af7c)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"HmS5Young_CarSet",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf2c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf30));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e128,*(unsigned int *)(v1 + 0xf34));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Bwhjkgsj",*(unsigned int *)(v1 + 0xf38));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23012e,*(unsigned int *)(v1 + 0xf3c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d2e7,*(unsigned int *)(v1 + 0xf40));
  *(unsigned int *)(v1 + 0xf2c) = 0;
  return;
}


// Function: HmS5YoungRzcCarSet @ 0xecfb8
void HmS5YoungRzcCarSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25af7c) {
    _ZN10CCanHM_FML7CarSet1Ehh(dat_25af7c,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: HondaDaGetAmp @ 0xe6dc4
void HondaDaGetAmp(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  unsigned int *v2; // r5
  
  v1 = dat_25aea0;
  if (!dat_25aea0)
    return;
  v2 = (unsigned int *)(dat_25aea0 + 0x1240);
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"HondaAmpData",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*v2);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0x1244));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d361,*(unsigned int *)(v1 + 0x1248));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d34d,*(unsigned int *)(v1 + 0x124c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d351,*(unsigned int *)(v1 + 0x1250));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d359,*(unsigned int *)(v1 + 0x1254));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d35d,*(unsigned int *)(v1 + 0x1258));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d355,*(unsigned int *)(v1 + 0x125c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Subwof",*(unsigned int *)(v1 + 0x1260));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23158c,*(unsigned int *)(v1 + 0x1264));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x231591,*(unsigned int *)(v1 + 0x1268));
  *v2 = 0;
  return;
}


// Function: HondaDaSetAmp @ 0xe6ea4
void HondaDaSetAmp(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25aea0) {
    _ZN11CCanHondaDA11HondaAmpSetEhh(dat_25aea0,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: HyundaiRzcGetCarSet @ 0xe82b0
void HyundaiRzcGetCarSet(unsigned int a0,unsigned int a1,unsigned int a2)
{
  int4 v1;
  
  v1 = dat_25afd8;
  if (dat_25afd8) {
    _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"HyCarSet");
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf20));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf21));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Mdjcq",(uint1)*(char *)(v1 + 0xf22));
    *(char *)(v1 + 0xf20) = 0;
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ZdtjwdUpdate",(uint1)*(char *)(v1 + 0xf23));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ZdtjwdUpdateOnce",(uint1)*(char *)(v1 + 0xf24));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zdtjwd",(uint1)*(char *)(v1 + 0xf25));
    *(char *)(v1 + 0xf23) = 0;
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DspzczykbzdUpdate",(uint1)*(char *)(v1 + 0xf26));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DspzczykbzdUpdateOnce",(uint1)*(char *)(v1 + 0xf27));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dspzczykbzd",(uint1)*(char *)(v1 + 0xf28));
    *(char *)(v1 + 0xf26) = 0;
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DspyczykbzdUpdate",(uint1)*(char *)(v1 + 0xf29));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DspyczykbzdUpdateOnce",(uint1)*(char *)(v1 + 0xf2a));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dspyczykbzd",(uint1)*(char *)(v1 + 0xf2b));
    *(char *)(v1 + 0xf29) = 0;
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"FxpjrqUpdate",(uint1)*(char *)(v1 + 0xf2c));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"FxpjrqUpdateOnce",(uint1)*(char *)(v1 + 0xf2d));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Fxpjrq",(uint1)*(char *)(v1 + 0xf2e));
    *(char *)(v1 + 0xf2c) = 0;
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ZyjrtfUpdate",(uint1)*(char *)(v1 + 0xf2f));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ZyjrtfUpdateOnce",(uint1)*(char *)(v1 + 0xf30));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zyjrtf",(uint1)*(char *)(v1 + 0xf31));
    *(char *)(v1 + 0xf2f) = 0;
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"BckqhzsxtUpdate",(uint1)*(char *)(v1 + 0xf32));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"BckqhzsxtUpdateOnce",(uint1)*(char *)(v1 + 0xf33));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Bckqhzsxt",(uint1)*(char *)(v1 + 0xf34));
    *(char *)(v1 + 0xf32) = 0;
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"KqnxhUpdate",(uint1)*(char *)(v1 + 0xf35));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"KqnxhUpdateOnce",(uint1)*(char *)(v1 + 0xf36));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Kqnxh",(uint1)*(char *)(v1 + 0xf37));
    *(char *)(v1 + 0xf35) = 0;
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"FwdUpdate",(uint1)*(char *)(v1 + 0xf38));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"FwdUpdateOnce",(uint1)*(char *)(v1 + 0xf39));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22fa94,(uint1)*(char *)(v1 + 0xf3a));
    *(char *)(v1 + 0xf38) = 0;
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ZtsUpdate",(uint1)*(char *)(v1 + 0xf3b));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ZtsUpdateOnce",(uint1)*(char *)(v1 + 0xf3c));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x233515,(uint1)*(char *)(v1 + 0xf3d));
    *(char *)(v1 + 0xf3b) = 0;
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DsdUpdate",(uint1)*(char *)(v1 + 0xf3e));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DsdUpdateOnce",(uint1)*(char *)(v1 + 0xf3f));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x233531,(uint1)*(char *)(v1 + 0xf40));
    *(char *)(v1 + 0xf3e) = 0;
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"YyjUpdate",(uint1)*(char *)(v1 + 0xf41));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"YyjUpdateOnce",(uint1)*(char *)(v1 + 0xf42));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23354d,(uint1)*(char *)(v1 + 0xf43));
    *(char *)(v1 + 0xf41) = 0;
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"LdUpdate",(uint1)*(char *)(v1 + 0xf44));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"LdUpdateOnce",(uint1)*(char *)(v1 + 0xf45));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22eae9,(uint1)*(char *)(v1 + 0xf46));
    *(char *)(v1 + 0xf44) = 0;
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ZdsmUpdate",(uint1)*(char *)(v1 + 0xf47));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ZdsmUpdateOnce",(uint1)*(char *)(v1 + 0xf48));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x233581,(uint1)*(char *)(v1 + 0xf49));
    *(char *)(v1 + 0xf47) = 0;
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ZdjkcmsUpdate",(uint1)*(char *)(v1 + 0xf4a));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ZdjkcmsUpdateOnce",(uint1)*(char *)(v1 + 0xf4b));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zdjkcms",(uint1)*(char *)(v1 + 0xf4c));
    *(char *)(v1 + 0xf4a) = 0;
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"YsjhbjUpdate",(uint1)*(char *)(v1 + 0xf4d));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"YsjhbjUpdateOnce",(uint1)*(char *)(v1 + 0xf4e));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ysjhbj",(uint1)*(char *)(v1 + 0xf4f));
    *(char *)(v1 + 0xf4d) = 0;
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ZyssfzgnUpdate",(uint1)*(char *)(v1 + 0xf50));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ZyssfzgnUpdateOnce",(uint1)*(char *)(v1 + 0xf51));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zyssfzgn",(uint1)*(char *)(v1 + 0xf52));
    *(char *)(v1 + 0xf50) = 0;
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"FxpssfzgnUpdate",(uint1)*(char *)(v1 + 0xf53));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"FxpssfzgnUpdateOnce",(uint1)*(char *)(v1 + 0xf54));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Fxpssfzgn",(uint1)*(char *)(v1 + 0xf55));
    *(char *)(v1 + 0xf53) = 0;
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"WarningVolume",(uint1)*(char *)(v1 + 0xf56));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ParkingSafety",(uint1)*(char *)(v1 + 0xf57));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"SourroundViewMonitorAutoActivation",(uint1)*(char *)(v1 + 0xf58));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"PDWAutoActivation",(uint1)*(char *)(v1 + 0xf59));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ThemeSelection",(uint1)*(char *)(v1 + 0xf5a));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ThemeSelectionLinktoDriveMode",(uint1)*(char *)(v1 + 0xf5b));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"WiperLightsDisplay",(uint1)*(char *)(v1 + 0xf5c));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"TrafficSigns",(uint1)*(char *)(v1 + 0xf5d));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"BlindSpotView",(uint1)*(char *)(v1 + 0xf5e));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"LcyRoadWarning",(uint1)*(char *)(v1 + 0xf5f));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ServiceInterval",(uint1)*(char *)(v1 + 0xf60));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ServiceIntervalDistance",*(unsigned int *)(v1 + 0xf64));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ServiceIntervalDuration",(uint1)*(char *)(v1 + 0xf68));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AutoDehumidify",(uint1)*(char *)(v1 + 0xf69));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AutoDefog",(uint1)*(char *)(v1 + 0xf6a));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"EasySeatAccess",(uint1)*(char *)(v1 + 0xf6b));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DimmedWhileDriving",(uint1)*(char *)(v1 + 0xf6c));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"OneTouchTurnIndicator",(uint1)*(char *)(v1 + 0xf6d));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"HeadlightTimeOut",(uint1)*(char *)(v1 + 0xf6e));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"PowerTailgate",(uint1)*(char *)(v1 + 0xf6f));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"PowerTailgateSpeed",(uint1)*(char *)(v1 + 0xf70));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"PowerTailgateOpeningHeight",(uint1)*(char *)(v1 + 0xf71));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"SmartTailgate",(uint1)*(char *)(v1 + 0xf72));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"WelcomeMirrorLightOnDoorUnlock",(uint1)*(char *)(v1 + 0xf73));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"WelcomeMirrorLightOnDriverApproach",(uint1)*(char *)(v1 + 0xf74));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"WirelessChargingSystem",(uint1)*(char *)(v1 + 0xf75));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AutoRearWiper",(uint1)*(char *)(v1 + 0xf76));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"TopViewParkingGuidance",(uint1)*(char *)(v1 + 0xf77));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ParkingGuideInRearView",(uint1)*(char *)(v1 + 0xf78));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ParkingDistanceWarning",(uint1)*(char *)(v1 + 0xf79));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DistanceAndSpeed",(uint1)*(char *)(v1 + 0xf7a));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"FuelEfficiencyMi",(uint1)*(char *)(v1 + 0xf7b));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"FuelEfficiencyKm",(uint1)*(char *)(v1 + 0xf7c));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Temperature",(uint1)*(char *)(v1 + 0xf7d));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"TyrePressure",(uint1)*(char *)(v1 + 0xf7e)); // tail-call
    return;
  }
  return;
}


// Function: HyundaiRzcCarSet @ 0xe89a8
void HyundaiRzcCarSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25afd8) {
    _ZN12CCanKrSeries6CarSetEhh(dat_25afd8,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: HmS5YoungRzcQuery @ 0xecfd0
void HmS5YoungRzcQuery(unsigned int a0,unsigned int a1,char a2)
{
  if (dat_25af7c) {
    _ZN10CCanHM_FML5QueryEh(dat_25af7c,(uint1)a2); // tail-call
    return;
  }
  return;
}


// Function: HmS7CarSet @ 0xe0e20
void HmS7CarSet(unsigned int a0,unsigned int a1,char a2)
{
  if (dat_25af7c) {
    _ZN10CCanHM_FML6CarSetEh(dat_25af7c,(uint1)a2); // tail-call
    return;
  }
  return;
}


// Function: HmS7GetCarSet @ 0xe0e38
void HmS7GetCarSet(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25af7c;
  if (!dat_25af7c)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"HmS7_CarSet",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf18));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf1c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"CamOn",*(unsigned int *)(v1 + 0xf20));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"CamSta",*(unsigned int *)(v1 + 0xf24));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Fzxzt",*(unsigned int *)(v1 + 0xf28));
  *(unsigned int *)(v1 + 0xf18) = 0;
  return;
}


// Function: HmS5CameraSet @ 0xe3478
void HmS5CameraSet(unsigned int a0,unsigned int a1,char a2)
{
  if (dat_25afa4) {
    _ZN8CCanHmM39CameraSetEh(dat_25afa4,(uint1)a2); // tail-call
    return;
  }
  return;
}


// Function: HondaDAGetConsump @ 0xd1ac4
void HondaDAGetConsump(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  unsigned int *v1; // r4
  unsigned int *v2; // r5
  int4 v3;
  
  v3 = dat_25aea0;
  if ((!dat_25aea0) && (v3 = dat_25aeac, !dat_25aeac)) {
    if (dat_25aec8) {
      v1 = (unsigned int *)(dat_25aec8 + 0x10bc);
      v2 = (unsigned int *)(dat_25aec8 + 0x10f4);
      goto label_d1b10;
    }
    v3 = dat_25af84;
    if ((((!dat_25af84) && (v3 = dat_25af98, !dat_25af98)) && (v3 = dat_25b1a0, !dat_25b1a0)) && (v3 = dat_25b1d8, !dat_25b1d8))
      return;
  }
  v2 = (unsigned int *)(v3 + 0xf50);
  v1 = (unsigned int *)(v3 + 0xf18);
label_d1b10:
  if ((v1[1]) && (_ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"HondaYLLCData_1"))) {
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*v1);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",v1[1]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d56c,v1[2]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dqpjyh",v1[3]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Lspjyh",v1[4]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d57f,v1[5]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"TripA",v1[6]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Range",v1[7]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d58a,v1[8]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DwJsyh",v1[9]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DwDqlspjyh",v1[10]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DwPjyh",v1[0xb]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DwTripA",v1[0xc]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DwRange",v1[0xd]);
    *v1 = 0;
  }
  if ((v2[1]) && (_ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a3,"HondaYLLCData_2"))) {
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*v2);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",v2[1]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d5c8,v2[2]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d5cc,v2[3]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d5d0,v2[4]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d5d4,v2[5]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d5d8,v2[6]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d5dc,v2[7]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d58a,v2[8]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DwPjyh",v2[9]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DwTripA",v2[10]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DwRange",v2[0xb]);
    *v2 = 0;
  }
  return;
}


// Function: HondaDAGetCarSet @ 0xd1d14
void HondaDAGetCarSet(unsigned int a0,unsigned int a1,unsigned int a2)
{
  unsigned int *v1; // r4
  
  if (dat_25aea0) // branch-flip
    v1 = (unsigned int *)(dat_25aea0 + 0xfac);
  else {
    if (!dat_25b1d8)
      return;
    v1 = (unsigned int *)(dat_25b1d8 + 0xfb8);
  }
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"HondaSetData");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DistanceUpdate",*v1);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DistanceUpdateOnce",v1[1]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"TripBReset",v1[2]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"TripAReset",v1[3]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AdjustTemp",v1[4]);
  *v1 = 0;
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DisIllUpdate",v1[5]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DisIllUpdateOnce",v1[6]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AutoLightSens",v1[7]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"lightofftime",v1[8]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"lightdimmingtime",v1[9]);
  v1[5] = 0;
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"CsUpdate",v1[10]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"CsUpdateOnce",v1[0xb]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"yklsts",v1[0xc]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"keylockmode",v1[0xd]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"zdcssj",v1[0xe]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"autodoorunlock",v1[0xf]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"autodoorlock",v1[0x10]);
  v1[10] = 0;
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RemCsUpdate",v1[0x11]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RemCsUpdateOnce",v1[0x12]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ykmsfmqts",v1[0x13]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ykqdxt",v1[0x14]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"doorunlockmode",v1[0x15]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ykmscbdts",v1[0x16]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"zdcnzmlmd",v1[0x17]);
  v1[0x11] = 0;
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"CarSetUpdate",v1[0x18]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"CarSetUpdateOnce",v1[0x19]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"tzbjyl",v1[0x1a]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"jnmsdbjzm",v1[0x1b]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"xxxtx",v1[0x1c]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"speeddisunit",v1[0x1d]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"tachometer",v1[0x1e]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"lkszgxhsz",v1[0x1f]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"yshzdddldgxhsd",v1[0x20]);
  v1[0x18] = 0;
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"JsfzUpdate",v1[0x21]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"JsfzUpdateOnce",v1[0x22]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"yybjxtdyl",v1[0x23]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fdjjnzdqtxs",v1[0x24]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"qctztsy",v1[0x25]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ztlkastsy",v1[0x26]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"sdqfwxjgjl",v1[0x27]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"cdplfxxtsd",v1[0x28]);
  v1[0x21] = 0;
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"XtszUpdate",v1[0x29]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"XtszUpdateOnce",v1[0x2a]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"zsbsz",v1[0x2b]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Jsyzyljcq",v1[0x2c]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ykkqtjsd",v1[0x2d]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Sywsbdddk",v1[0x2e]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ddtsy",v1[0x2f]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Jszsgxhdsjywzld",v1[0x30]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zywzyd",v1[0x31]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Jtbzsbxtxtb",v1[0x32]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d878,v1[0x33]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Jywzld",v1[0x34]);
  v1[0x29] = 0;
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"QjyxxtUpdate",v1[0x35]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"QjyxxtUpdateOnce",v1[0x36]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dzyjsaqdydms",v1[0x37]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Jtydx",v1[0x38]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dtydx",v1[0x39]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zdchxssxt",v1[0x3a]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dcrkdcwkd",v1[0x3b]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Hsdttxxt",v1[0x3c]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Hpyldgnxt",v1[0x3d]);
  v1[0x35] = 0;
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DoorWindowUpdate",v1[0x3e]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DoorWindowUpdateOnce",v1[0x3f]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zdkqxlxg",v1[0x40]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Sxcszywzyd",v1[0x41]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Hpzytx",v1[0x42]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d923,v1[0x43]);
  v1[0x3e] = 0;
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AvmUpdate",v1[0x44]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AvmUpdateOnce",v1[0x45]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Xszmrdsxtms",v1[0x46]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Sxjqdhddchm",v1[0x47]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dsssxtzdxs",v1[0x48]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ystcmssd",v1[0x49]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Fhtcmssd",v1[0x4a]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Szlkjsq",v1[0x4b]);
  v1[0x44] = 0;
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"SysAssistUpdate",v1[0x4c]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"SysAssistUpdateOnce",v1[0x4d]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Hbxgygbgn",v1[0x4e]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zdfzcmhsj",v1[0x4f]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zzddxbs",v1[0x50]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zxjsfzsz",v1[0x51]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Lsysz",v1[0x52]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zdygd",v1[0x53]);
  v1[0x4c] = 0;
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"JtbzsbxtUpdate",v1[0x54]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"JtbzsbxtUpdateOnce",v1[0x55]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Xsjgljzsz",v1[0x56]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Jtbzsbxtxssz",v1[0x57]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Jtbzsbxtxsjg",v1[0x58]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dcscyc15s",v1[0x59]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22da22,v1[0x5a]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ysxfzjn",v1[0x5b]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dclxhc",v1[0x5c]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Qcqbtxxt",v1[0x5d]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22da3f,v1[0x5e]);
  v1[0x54] = 0;
  return;
}


// Function: HondaDAGetCarTftSet @ 0xd243c
void HondaDAGetCarTftSet(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  unsigned int *v1; // r4
  
  if (dat_25aea0) // branch-flip
    v1 = (unsigned int *)(dat_25aea0 + 0x128c);
  else {
    if (!dat_25b1d8)
      return;
    v1 = (unsigned int *)(dat_25b1d8 + 0x1134);
  }
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"HondaTftData",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*v1);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",v1[1]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ybtbgld",v1[2]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22da59,v1[3]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Bjstj",v1[4]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22da64,v1[5]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dbdtj",v1[6]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Bhdtj",v1[7]);
  *v1 = 0;
  return;
}


// Function: HyundaiWcGetAmpSet @ 0xf14c4
void HyundaiWcGetAmpSet(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b040;
  if (!dat_25b040)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"HyundaiWcAmpData",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf20));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf24));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d361,*(unsigned int *)(v1 + 0xf28));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d351,*(unsigned int *)(v1 + 0xf2c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d34d,*(unsigned int *)(v1 + 0xf30));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d355,*(unsigned int *)(v1 + 0xf34));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d35d,*(unsigned int *)(v1 + 0xf38));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d359,*(unsigned int *)(v1 + 0xf3c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x231581,*(unsigned int *)(v1 + 0xf40));
  *(unsigned int *)(v1 + 0xf20) = 0;
  return;
}


// Function: HyundaiWcAmpSet @ 0xf1598
void HyundaiWcAmpSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b040) {
    _ZN13CCanHyundaiWc6AmpSetEhh(dat_25b040,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: HondaWcGetCurYh @ 0xf194c
void HondaWcGetCurYh(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b04c;
  if (((!dat_25b04c) && (v1 = dat_25b0bc, !dat_25b0bc)) && (v1 = dat_25b25c, !dat_25b25c))
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"HondaWcCurYh",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf20));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf24));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23146c,*(unsigned int *)(v1 + 0xf28));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"CurPjyh",*(unsigned int *)(v1 + 0xf2c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"HisPjyh",*(unsigned int *)(v1 + 0xf30));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d57f,*(unsigned int *)(v1 + 0xf34));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"TripA",*(unsigned int *)(v1 + 0xf38));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2305c9,*(unsigned int *)(v1 + 0xf3c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"XhlcDw",*(unsigned int *)(v1 + 0xf40));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"TripaDw",*(unsigned int *)(v1 + 0xf44));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"PjyhDw",*(unsigned int *)(v1 + 0xf48));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"CurHisYhDw",*(unsigned int *)(v1 + 0xf4c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"SsyhDw",*(unsigned int *)(v1 + 0xf50));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d58a,*(unsigned int *)(v1 + 0xf54));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x233040,*(unsigned int *)(v1 + 0xf58));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Sjsj_xs",*(unsigned int *)(v1 + 0xf5c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Sjsj_fz",*(unsigned int *)(v1 + 0xf60));
  *(unsigned int *)(v1 + 0xf20) = 0;
  return;
}


// Function: HondaWcGetHisYh @ 0xf1aa4
void HondaWcGetHisYh(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b04c;
  if (((!dat_25b04c) && (v1 = dat_25b0bc, !dat_25b0bc)) && (v1 = dat_25b25c, !dat_25b25c))
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"HondaWcHisYh",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf64));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf68));
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,"TripA1",v1 + 0xf6c,2);
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,"TripA2",v1 + 0xf74,2);
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,"TripA3",v1 + 0xf7c,2);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"XhlcDw",*(unsigned int *)(v1 + 0xf84));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"TripaDw",*(unsigned int *)(v1 + 0xf88));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"PjyhDw",*(unsigned int *)(v1 + 0xf8c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"CurHisYhDw",*(unsigned int *)(v1 + 0xf90));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"SsyhDw",*(unsigned int *)(v1 + 0xf94));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d58a,*(unsigned int *)(v1 + 0xf98));
  *(unsigned int *)(v1 + 0xf64) = 0;
  return;
}


// Function: HondaWcGetCameraSta @ 0xf1ba8
void HondaWcGetCameraSta(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  unsigned int *v1; // r4
  
  if (dat_25b04c) // branch-flip
    v1 = (unsigned int *)(dat_25b04c + 0xf9c);
  else {
    if (!dat_25b0bc)
      return;
    v1 = (unsigned int *)(dat_25b0bc + 0x100c);
  }
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"HondaWcCameraSta",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*v1);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",v1[1]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"CameraMode",v1[2]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RCamera",v1[3]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"LaneWatchYzxld",v1[4]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"LaneWatchTime",v1[5]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"PanarCamera",v1[6]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DynTx",v1[7]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"StaticLine",v1[8]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DynLine",v1[9]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RvsCamera",v1[10]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RvsRkkd",v1[0xb]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Szlkjsq",v1[0xc]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Sxjqdhddchm",v1[0xd]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Xszmrdsxtms",v1[0xe]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ystcmssd",v1[0xf]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dsssxtzdxs",v1[0x10]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Clzydsz",v1[0x11]);
  *v1 = 0;
  return;
}


// Function: HondaWcGetLightSet @ 0xf1d14
void HondaWcGetLightSet(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  unsigned int *v1; // r4
  
  if (dat_25b04c) // branch-flip
    v1 = (unsigned int *)(dat_25b04c + 0xfe4);
  else {
    if (!dat_25b0bc)
      return;
    v1 = (unsigned int *)(dat_25b0bc + 0xfb8);
  }
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"HondaWcLightSet",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*v1);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",v1[1]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Yshzdddldgxhsz",v1[2]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zdcnzmlmd",v1[3]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zdddlmd",v1[4]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Qddzdxmsj",v1[5]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Cndgjgsj",v1[6]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zdygd",v1[7]);
  *v1 = 0;
  return;
}


// Function: HondaWcGetRemoteSet @ 0xf1de0
void HondaWcGetRemoteSet(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b04c;
  if (!dat_25b04c)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"HondaWcRemoteSet");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0x1004));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0x1008));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ykmsfmqts",*(unsigned int *)(v1 + 0x100c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ykmscbdts",*(unsigned int *)(v1 + 0x1010));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Yybjxtyl",*(unsigned int *)(v1 + 0x1014));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ykqdxt",*(unsigned int *)(v1 + 0x1018));
  *(unsigned int *)(v1 + 0x1004) = 0;
  return;
}


// Function: HondaWcGetDoorSet @ 0xf1e74
void HondaWcGetDoorSet(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  int4 v1; // r4
  
  if (dat_25b04c) // branch-flip
    v1 = dat_25b04c + 0x1000;
  else {
    if (!dat_25b0bc)
      return;
    v1 = dat_25b0bc + 0xf80;
  }
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"HondaWcDoorSet",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0x1c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0x20));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Cmzdks",*(unsigned int *)(v1 + 0x24));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Cmzdls",*(unsigned int *)(v1 + 0x28));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Lkszgxhsz",*(unsigned int *)(v1 + 0x2c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zdcssj",*(unsigned int *)(v1 + 0x30));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Yklsts",*(unsigned int *)(v1 + 0x34));
  *(unsigned int *)(v1 + 0x1c) = 0;
  return;
}


// Function: HondaWcGetAssistSet @ 0xf1f2c
void HondaWcGetAssistSet(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b04c;
  if (!dat_25b04c)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"HondaWcAssistSet");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0x1038));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0x103c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Cdpyyzxt",*(unsigned int *)(v1 + 0x1040));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d878,*(unsigned int *)(v1 + 0x1044));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Jsyzyljcq",*(unsigned int *)(v1 + 0x1048));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Cdplfxxtsd",*(unsigned int *)(v1 + 0x104c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ZtLKAStsy",*(unsigned int *)(v1 + 0x1050));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ACCqctztsy",*(unsigned int *)(v1 + 0x1054));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Sdqfwxjgjl",*(unsigned int *)(v1 + 0x1058));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22da22,*(unsigned int *)(v1 + 0x105c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zxjsfzsz",*(unsigned int *)(v1 + 0x1060));
  *(unsigned int *)(v1 + 0x1038) = 0;
  return;
}


// Function: HondaWcGetPostGxh @ 0xf2014
void HondaWcGetPostGxh(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b04c;
  if (!dat_25b04c)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"HondaWcPostGxh");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0x1064));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0x1068));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Hpzytx",*(unsigned int *)(v1 + 0x106c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"TurnByTurnDisplay",*(unsigned int *)(v1 + 0x1070));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"WarningMessage",*(unsigned int *)(v1 + 0x1074));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"InstrumentPanelConfig",*(unsigned int *)(v1 + 0x1078));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Lxydzdxs",*(unsigned int *)(v1 + 0x107c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Sxcszywzyd",*(unsigned int *)(v1 + 0x1080));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zzddxbs",*(unsigned int *)(v1 + 0x1084));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Jywzzyld",*(unsigned int *)(v1 + 0x1088));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dzyjsaqdydms",*(unsigned int *)(v1 + 0x108c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Jtbzsbxtxs",*(unsigned int *)(v1 + 0x1090));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Jtbzsbxtxsjg",*(unsigned int *)(v1 + 0x1094));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Xsjgljzsz",*(unsigned int *)(v1 + 0x1098));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Sjwxcdts",*(unsigned int *)(v1 + 0x109c));
  *(unsigned int *)(v1 + 0x1064) = 0;
  return;
}


// Function: HondaWcGetTftSta @ 0xf213c
void HondaWcGetTftSta(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  unsigned int *v2; // r5
  
  v1 = dat_25b04c;
  if (!dat_25b04c)
    return;
  v2 = (unsigned int *)(dat_25b04c + 0x10a0);
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"HondaWcTftSta",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*v2);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0x10a4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"SwithLock",*(unsigned int *)(v1 + 0x10a8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ddtsy",*(unsigned int *)(v1 + 0x10ac));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zsjts",*(unsigned int *)(v1 + 0x10b0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Xxxtx",*(unsigned int *)(v1 + 0x10b4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Fdjjnzdqtts",*(unsigned int *)(v1 + 0x10b8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Jnmsbjzm",*(unsigned int *)(v1 + 0x10bc));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Tzbjyl",*(unsigned int *)(v1 + 0x10c0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Jtbzsbxt",*(unsigned int *)(v1 + 0x10c4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"LcBcstjqh",*(unsigned int *)(v1 + 0x10c8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"LcAcstjqh",*(unsigned int *)(v1 + 0x10cc));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Tjwbqwxs",*(unsigned int *)(v1 + 0x10d0));
  *v2 = 0;
  return;
}


// Function: HondaWcGetAmpInfo @ 0xf2240
void HondaWcGetAmpInfo(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b04c;
  if (!dat_25b04c)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"HondaWcAmpInfo");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0x10d4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0x10d8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d361,*(unsigned int *)(v1 + 0x10dc));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d351,*(unsigned int *)(v1 + 0x10e0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d34d,*(unsigned int *)(v1 + 0x10e4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d355,*(unsigned int *)(v1 + 0x10e8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d35d,*(unsigned int *)(v1 + 0x10ec));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d359,*(unsigned int *)(v1 + 0x10f0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Subwof",*(unsigned int *)(v1 + 0x10f4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23158c,*(unsigned int *)(v1 + 0x10f8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x231591,*(unsigned int *)(v1 + 0x10fc));
  *(unsigned int *)(v1 + 0x10d4) = 0;
  return;
}


// Function: HondaWcGetDdwm @ 0xf2328
void HondaWcGetDdwm(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  unsigned int *v2; // r5
  
  v1 = dat_25b04c;
  if (!dat_25b04c)
    return;
  v2 = (unsigned int *)(dat_25b04c + 0x1100);
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"HondaWcDdwm",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*v2);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0x1104));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Sywsbdddk",*(unsigned int *)(v1 + 0x1108));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ykkqtjsd",*(unsigned int *)(v1 + 0x110c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Hbxgykbgn",*(unsigned int *)(v1 + 0x1110));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zdkqxlxg",*(unsigned int *)(v1 + 0x1114));
  *v2 = 0;
  return;
}


// Function: HondaWcGetMediaInfo @ 0xf23bc
void HondaWcGetMediaInfo(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  char *v2; // r5
  
  v1 = dat_25b04c;
  if (!dat_25b04c)
    return;
  v2 = (char *)(dat_25b04c + 0x1280);
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"HondaWcMedia",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*v2);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0x1281));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Source",(uint1)*(char *)(v1 + 0x1282));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x235c6b,(uint1)*(char *)(v1 + 0x1283));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Track",*(unsigned int *)(v1 + 0x1284));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"TotalTrack",*(unsigned int *)(v1 + 0x1288));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"PlayTimeM",*(unsigned int *)(v1 + 0x128c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"PlayTimeS",*(unsigned int *)(v1 + 0x1290));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"PlayPro",*(unsigned int *)(v1 + 0x1294));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"PlaySta",*(unsigned int *)(v1 + 0x1298));
  *v2 = 0;
  return;
}


// Function: HondaWcGetHybirdInfo @ 0xf2490
void HondaWcGetHybirdInfo(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b04c;
  if (!dat_25b04c)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"HondaWcHybirdInfo");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0x129c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0x129d));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x235c9d,(uint1)*(char *)(v1 + 0x129e));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Clyddj",(uint1)*(char *)(v1 + 0x129f));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dcqddj",(uint1)*(char *)(v1 + 0x12a0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Fdjqdcl",(uint1)*(char *)(v1 + 0x12a1));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Fdjqddj",(uint1)*(char *)(v1 + 0x12a2));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Djqdcl",(uint1)*(char *)(v1 + 0x12a3));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Djqddc",(uint1)*(char *)(v1 + 0x12a4));
  *(char *)(v1 + 0x129c) = 0;
  return;
}


// Function: HondaWcGetAirTypeInfo @ 0xf2560
void HondaWcGetAirTypeInfo(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b04c;
  if (!dat_25b04c)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"HondaWcAirType");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0x12a5));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0x12a6));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22b9ec,(uint1)*(char *)(v1 + 0x12a7));
  *(char *)(v1 + 0x12a5) = 0;
  return;
}


// Function: HondaWcCameraSet @ 0xf25cc
void HondaWcCameraSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b04c) {
    _ZN11CCanHondaWc9CameraSetEhh(dat_25b04c,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  if (dat_25b0bc) {
    _ZN18CCanHondaAccord9Wc9CameraSetEhh(dat_25b0bc,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: HondaWcQuery @ 0xf25f4
void HondaWcQuery(unsigned int a0,unsigned int a1,char a2,char a3,uint4 a4)
{
  if (dat_25b04c) {
    _ZN11CCanHondaWc5QueryEhhh(dat_25b04c,(uint1)a2,(uint1)a3,a4 & 0xff); // tail-call
    return;
  }
  return;
}


// Function: HondaWcAirCmd @ 0xf2618
void HondaWcAirCmd(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b04c) {
    _ZN11CCanHondaWc6AirCmdEhh(dat_25b04c,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: HondaWcTpmsSet @ 0xf2630
void HondaWcTpmsSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b04c) {
    _ZN11CCanHondaWc7TpmsSetEhh(dat_25b04c,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  if (dat_25b0bc) {
    _ZN18CCanHondaAccord9Wc7TpmsSetEhh(dat_25b0bc,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: HondaWcCarLightSet @ 0xf2658
void HondaWcCarLightSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b04c) {
    _ZN11CCanHondaWc8LightSetEhh(dat_25b04c,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  if (dat_25b0bc) {
    _ZN18CCanHondaAccord9Wc8LightSetEhh(dat_25b0bc,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: HondaWcCarRemoteSet @ 0xf2680
void HondaWcCarRemoteSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b04c) {
    _ZN11CCanHondaWc9RemoteSetEhh(dat_25b04c,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: HondaWcCarDoorSet @ 0xf2698
void HondaWcCarDoorSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b04c) {
    _ZN11CCanHondaWc7DoorSetEhh(dat_25b04c,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  if (dat_25b0bc) {
    _ZN18CCanHondaAccord9Wc7DoorSetEhh(dat_25b0bc,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: HondaWcCarAssistSet @ 0xf26c0
void HondaWcCarAssistSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b04c) {
    _ZN11CCanHondaWc9AssistSetEhh(dat_25b04c,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: HondaWcCarTftStaSet @ 0xf26d8
void HondaWcCarTftStaSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b04c) {
    _ZN11CCanHondaWc9TftStaSetEhh(dat_25b04c,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: HondaWcCarDdwmSet @ 0xf26f0
void HondaWcCarDdwmSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b04c) {
    _ZN11CCanHondaWc7DdwmSetEhh(dat_25b04c,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: HondaWcCarLangSet @ 0xf2708
void HondaWcCarLangSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b04c) {
    _ZN11CCanHondaWc7LangSetEhh(dat_25b04c,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: HondaWcCarAmpSet @ 0xf2720
void HondaWcCarAmpSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b04c) {
    _ZN11CCanHondaWc6AmpSetEhh(dat_25b04c,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: HondaWcCarTouchCmd @ 0xf2738
void HondaWcCarTouchCmd(unsigned int a0,unsigned int a1,char a2,unsigned int a3,unsigned int a4)
{
  if (dat_25b04c) {
    _ZN11CCanHondaWc8TouchCmdEhii(dat_25b04c,(uint1)a2,a3,a4); // tail-call
    return;
  }
  return;
}


// Function: HondaWcCarMediaCmd @ 0xf275c
void HondaWcCarMediaCmd(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b04c) {
    _ZN11CCanHondaWc8MediaCmdEhh(dat_25b04c,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: HmV70CarSet @ 0xdce0c
void HmV70CarSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25af28) {
    _ZN9CCanHM_M56CarSetEhh(dat_25af28,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: HanTOdGetTpmsData @ 0xea3a4
void HanTOdGetTpmsData(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25aff8;
  if (!dat_25aff8)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"HanT_Tpms_Data",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf18));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf1c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"FLTemp",*(unsigned int *)(v1 + 0xf20));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"FRTemp",*(unsigned int *)(v1 + 0xf24));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RLTemp",*(unsigned int *)(v1 + 0xf28));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RRTemp",*(unsigned int *)(v1 + 0xf2c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"FLPress",*(unsigned int *)(v1 + 0xf30));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"FRPress",*(unsigned int *)(v1 + 0xf34));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RLPress",*(unsigned int *)(v1 + 0xf38));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RRPress",*(unsigned int *)(v1 + 0xf3c));
  *(unsigned int *)(v1 + 0xf18) = 0;
  return;
}


// Function: HanTOdGetTpmsWarn @ 0xea488
void HanTOdGetTpmsWarn(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25aff8;
  if (!dat_25aff8)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"HanT_Tpms_Warn");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf40));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf44));
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,"FLWarn",v1 + 0xf48,3);
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,"FRWarn",v1 + 0xf54,3);
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,"RLWarn",v1 + 0xf60,3);
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,"RRWarn",v1 + 0xf6c,3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"SystemVaild",*(unsigned int *)(v1 + 0xf78));
  *(unsigned int *)(v1 + 0xf40) = 0;
  return;
}


// Function: HanTOdGetCarSet @ 0xea544
void HanTOdGetCarSet(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25aff8;
  if (!dat_25aff8)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"HanT_CarSet",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf7c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf80));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Fwdlddj",*(unsigned int *)(v1 + 0xf84));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"FwdSw",*(unsigned int *)(v1 + 0xf88));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ZylrSw",*(unsigned int *)(v1 + 0xf8c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Fwdkzfs",*(unsigned int *)(v1 + 0xf90));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Fwdjtsz",*(unsigned int *)(v1 + 0xf94));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Fwdjtllhcys",*(unsigned int *)(v1 + 0xf98));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Fwdjtlzhcys",*(unsigned int *)(v1 + 0xf9c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Fwddtsz",*(unsigned int *)(v1 + 4000));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Fwddtcys",*(unsigned int *)(v1 + 0xfa4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Fwddtsd",*(unsigned int *)(v1 + 0xfa8));
  *(unsigned int *)(v1 + 0xf7c) = 0;
  return;
}


// Function: HanTOdAcSet @ 0xea64c
void HanTOdAcSet(unsigned int a0,unsigned int a1,char a2,char a3,char a4,uint4 a5,uint4 a6,uint4 a7)
{
  uint4 a4_1; // stack + 0x0
  char v1;
  
  v1 = a4;
  if (dat_25aff8) {
    a4_1 = a5 & 0xff;
    a5 = a6 & 0xff;
    a6 = a7 & 0xff;
    _ZN11CCanHanT_OD5AcSetEhhhhhh(dat_25aff8,(uint1)a2,(uint1)a3,(uint1)v1); // tail-call
    return;
  }
  return;
}


// Function: HanTOdCarSet @ 0xea680
void HanTOdCarSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25aff8) {
    _ZN11CCanHanT_OD6CarSetEhh(dat_25aff8,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: HanTOdQuery @ 0xea698
void HanTOdQuery(unsigned int a0,unsigned int a1,char a2)
{
  if (dat_25aff8) {
    _ZN11CCanHanT_OD5QueryEh(dat_25aff8,(uint1)a2); // tail-call
    return;
  }
  return;
}


// Function: HanTRzcGetTpmsData @ 0xeab80
void HanTRzcGetTpmsData(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b000;
  if (!dat_25b000)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"HanTRzc_TpmsData",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf18));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf1c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Vaild",*(unsigned int *)(v1 + 0xf20));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"FlLoss",*(unsigned int *)(v1 + 0xf24));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"FlWarn",*(unsigned int *)(v1 + 0xf28));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"FrLoss",*(unsigned int *)(v1 + 0xf2c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"FrWarn",*(unsigned int *)(v1 + 0xf30));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RlLoss",*(unsigned int *)(v1 + 0xf34));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RlWarn",*(unsigned int *)(v1 + 0xf38));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RrLoss",*(unsigned int *)(v1 + 0xf3c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RrWarn",*(unsigned int *)(v1 + 0xf40));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"FlTemp",*(unsigned int *)(v1 + 0xf44));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"FrTemp",*(unsigned int *)(v1 + 0xf48));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RlTemp",*(unsigned int *)(v1 + 0xf4c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RrTemp",*(unsigned int *)(v1 + 0xf50));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"FlPress",*(unsigned int *)(v1 + 0xf54));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"FrPress",*(unsigned int *)(v1 + 0xf58));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RlPress",*(unsigned int *)(v1 + 0xf5c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RrPress",*(unsigned int *)(v1 + 0xf60));
  *(unsigned int *)(v1 + 0xf18) = 0;
  return;
}


// Function: HanTRzcAcKey @ 0xead08
void HanTRzcAcKey(unsigned int a0,unsigned int a1,char a2,char a3,char a4,uint4 a5)
{
  uint4 a4_1; // stack + 0x0
  char v1;
  
  v1 = a4;
  if (dat_25b000) {
    a4_1 = a5 & 0xff;
    _ZN9CCanHT_X75AcKeyEhhhh(dat_25b000,(uint1)a2,(uint1)a3,(uint1)v1); // tail-call
    return;
  }
  return;
}


// Function: HanTRzcQuery @ 0xead30
void HanTRzcQuery(unsigned int a0,unsigned int a1,char a2)
{
  if (dat_25b000) {
    _ZN9CCanHT_X75QueryEh(dat_25b000,(uint1)a2); // tail-call
    return;
  }
  return;
}


// Function: HanTRzcCarSet @ 0xead48
void HanTRzcCarSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b000) {
    _ZN9CCanHT_X76CarSetEhh(dat_25b000,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: HondaOdGetVol @ 0xf76b8
void HondaOdGetVol(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b098;
  if (!dat_25b098)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"HondaOd_Vol",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf18));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf1c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22b9f1,*(unsigned int *)(v1 + 0xf20));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d361,*(unsigned int *)(v1 + 0xf24));
  *(unsigned int *)(v1 + 0xf18) = 0;
  return;
}


// Function: HondaOdGetAudioSta @ 0xf7730
void HondaOdGetAudioSta(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b098;
  if (!dat_25b098)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"HondaOd_Audio",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf58));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf5c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22b9f1,*(unsigned int *)(v1 + 0xf60));
  *(unsigned int *)(v1 + 0xf58) = 0;
  return;
}


// Function: HondaOdGetMediaInfo @ 0xf7794
void HondaOdGetMediaInfo(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b098;
  if (!dat_25b098)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"HondaOd_Media",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf28));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf2c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e060,*(unsigned int *)(v1 + 0xf30));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22b84d,*(unsigned int *)(v1 + 0xf34));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x232bca,*(unsigned int *)(v1 + 0xf38));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x232bce,*(unsigned int *)(v1 + 0xf3c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DiscVail",*(unsigned int *)(v1 + 0xf40));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DiscNum",*(unsigned int *)(v1 + 0xf44));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Track",*(unsigned int *)(v1 + 0xf48));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"PlayMin",*(unsigned int *)(v1 + 0xf4c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"PlaySec",*(unsigned int *)(v1 + 0xf50));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"PlaySta",*(unsigned int *)(v1 + 0xf54));
  *(unsigned int *)(v1 + 0xf28) = 0;
  return;
}


// Function: HondaOdQuery @ 0xf789c
void HondaOdQuery(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b098) {
    _ZN11CCanHondaOd5QueryEhh(dat_25b098,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: HondaOdAudioSet @ 0xf78b4
void HondaOdAudioSet(unsigned int a0,unsigned int a1,char a2)
{
  if (dat_25b098) {
    _ZN11CCanHondaOd8AudioSetEh(dat_25b098,(uint1)a2); // tail-call
    return;
  }
  return;
}


// Function: HondaOdTouchKey @ 0xf78cc
void HondaOdTouchKey(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b098) {
    _ZN11CCanHondaOd8TouchKeyEhh(dat_25b098,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: HmWcV70Query @ 0xf82fc
void HmWcV70Query(unsigned int a0,unsigned int a1,char a2,char a3,uint4 a4)
{
  if (dat_25b0b0) {
    _ZN11CCanHmV70Wc5QueryEhhh(dat_25b0b0,(uint1)a2,(uint1)a3,a4 & 0xff); // tail-call
    return;
  }
  return;
}


// Function: HmWcV70AirKey @ 0xf8320
void HmWcV70AirKey(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b0b0) {
    _ZN11CCanHmV70Wc6AirKeyEhh(dat_25b0b0,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: HmWcV70InfoKey @ 0xf8338
void HmWcV70InfoKey(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b0b0) {
    _ZN11CCanHmV70Wc7InfoKeyEhh(dat_25b0b0,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: HmWcFmlQuery @ 0xf8350
void HmWcFmlQuery(unsigned int a0,unsigned int a1,char a2,char a3,uint4 a4)
{
  if (dat_25b0b4) {
    _ZN11CCanHmFmlWc5QueryEhhh(dat_25b0b4,(uint1)a2,(uint1)a3,a4 & 0xff); // tail-call
    return;
  }
  return;
}


// Function: HmWcFmlAirKey @ 0xf8374
void HmWcFmlAirKey(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b0b4) {
    _ZN11CCanHmFmlWc6AirKeyEhh(dat_25b0b4,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: HondaWcAccord9GetOutTempData @ 0xf86d0
void HondaWcAccord9GetOutTempData(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b0bc;
  if (!dat_25b0bc)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"HondaAccord9WcOutTemp",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xfd8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xfdc));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Tjwbqwxs",*(unsigned int *)(v1 + 0xfe0));
  *(unsigned int *)(v1 + 0xfd8) = 0;
  return;
}


// Function: HondaWcAccord9GetDistanceData @ 0xf8734
void HondaWcAccord9GetDistanceData(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b0bc;
  if (!dat_25b0bc)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"HondaAccord9WcDistance",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xfe4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xfe8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"FuleEffBackLight",*(unsigned int *)(v1 + 0xfec));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"TripbResetTiming",*(unsigned int *)(v1 + 0xff0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"TripaResetTiming",*(unsigned int *)(v1 + 0xff4));
  *(unsigned int *)(v1 + 0xfe4) = 0;
  return;
}


// Function: HondaWcAccord9GetDisplayData @ 0xf87bc
void HondaWcAccord9GetDisplayData(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  unsigned int *v2; // r6
  
  v1 = dat_25b0bc;
  if (!dat_25b0bc)
    return;
  v2 = (unsigned int *)(dat_25b0bc + 0x1000);
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"HondaAccord9WcDispInfo");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xff8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xffc));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x234739,*v2);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2315e7,*(unsigned int *)(v1 + 0x1004));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2315e3,*(unsigned int *)(v1 + 0x1008));
  *(unsigned int *)(v1 + 0xff8) = 0;
  return;
}


// Function: HondaWcAccord9OutTempSet @ 0xf8844
void HondaWcAccord9OutTempSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b0bc) {
    _ZN18CCanHondaAccord9Wc10OutTempAdjEhh(dat_25b0bc,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: HondaWcAccord9DistanceSet @ 0xf885c
void HondaWcAccord9DistanceSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b0bc) {
    _ZN18CCanHondaAccord9Wc11DistanceSetEhh(dat_25b0bc,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: HondaWcAccord9OtherSet @ 0xf8874
void HondaWcAccord9OtherSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b0bc) {
    _ZN18CCanHondaAccord9Wc8OtherSetEhh(dat_25b0bc,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: HondaGetCompass @ 0xd14ec
void HondaGetCompass(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  unsigned int *v1; // r4
  
  if (dat_25ae9c) // branch-flip
    v1 = (unsigned int *)(dat_25ae9c + 0xf48);
  else if (dat_25aea0) // branch-flip
    v1 = (unsigned int *)(dat_25aea0 + 0xf80);
  else {
    if (!dat_25b1d8)
      return;
    v1 = (unsigned int *)(dat_25b1d8 + 0xf8c);
  }
  if ((v1[1]) && (_ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"HondaCompass",a3))) {
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*v1);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",v1[1]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Status",v1[2]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d512,v1[3]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Angle",v1[4]);
    *v1 = 0;
  }
  return;
}


// Function: HondaOldGetMediaDev @ 0xd1594
void HondaOldGetMediaDev(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  int4 v1;
  
  v1 = dat_25ae9c;
  if (((dat_25ae9c) && (*(int4 *)(dat_25ae9c + 0xf1c))) && (_ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"HondaMediaDev",a3))) {
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf18));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf1c));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Status",*(unsigned int *)(v1 + 0xf20));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Source",*(unsigned int *)(v1 + 0xf24));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22c6fe,*(unsigned int *)(v1 + 0xf28));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22c703,*(unsigned int *)(v1 + 0xf2c));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22c751,*(unsigned int *)(v1 + 0xf30));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"CurSong",*(unsigned int *)(v1 + 0xf34));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"TotalSong",*(unsigned int *)(v1 + 0xf38));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"USBFolderIndex",*(unsigned int *)(v1 + 0xf3c));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Progress",*(unsigned int *)(v1 + 0xf40));
    *(unsigned int *)(v1 + 0xf18) = 0;
  }
  return;
}


// Function: HondaOldPlayCtrl @ 0xd1694
void HondaOldPlayCtrl(unsigned int a0,unsigned int a1,char a2)
{
  if (dat_25ae9c) {
    _ZN15CCanHondaOldSys11PlayControlEh(dat_25ae9c,(uint1)a2); // tail-call
    return;
  }
  return;
}


// Function: HondaOldTimeCtrl @ 0xd16a8
void HondaOldTimeCtrl(unsigned int a0,unsigned int a1,uint4 a2,char a3) // return-dupe
{
  if (!dat_25ae9c)
    return;
  _ZN15CCanHondaOldSys8TimeCtrlEhhhh(dat_25ae9c,a2 & 0xff,(uint1)a3,0,0,a1,a2);
  return;
}


// Function: HondaOldCompassCtrl @ 0xd16c4
void HondaOldCompassCtrl(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25ae9c) {
    _ZN15CCanHondaOldSys11CompassCtrlEhh(dat_25ae9c,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: HondaDAGetConsumpCurrnt @ 0xd16dc
void HondaDAGetConsumpCurrnt(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  unsigned int *v1; // r4
  int4 v2;
  
  v2 = dat_25aea0;
  if ((!dat_25aea0) && (v2 = dat_25aeac, !dat_25aeac)) {
    if (dat_25aec8) {
      v1 = (unsigned int *)(dat_25aec8 + 0x10bc);
      goto label_d1718;
    }
    v2 = dat_25af84;
    if ((((!dat_25af84) && (v2 = dat_25af98, !dat_25af98)) && (v2 = dat_25b1a0, !dat_25b1a0)) && (v2 = dat_25b1d8, !dat_25b1d8))
      return;
  }
  v1 = (unsigned int *)(v2 + 0xf18);
label_d1718:
  if ((v1[1]) && (_ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"HondaYLLCData_1",a3))) {
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*v1);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",v1[1]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d56c,v1[2]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dqpjyh",v1[3]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Lspjyh",v1[4]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d57f,v1[5]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"TripA",v1[6]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Range",v1[7]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d58a,v1[8]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DwJsyh",v1[9]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DwDqlspjyh",v1[10]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DwPjyh",v1[0xb]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DwTripA",v1[0xc]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DwRange",v1[0xd]);
    *v1 = 0;
  }
  return;
}


// Function: HondaDAGetConsumpHistory @ 0xd1828
void HondaDAGetConsumpHistory(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  unsigned int *v1; // r4
  int4 v2;
  
  v2 = dat_25aea0;
  if ((!dat_25aea0) && (v2 = dat_25aeac, !dat_25aeac)) {
    if (dat_25aec8) {
      v1 = (unsigned int *)(dat_25aec8 + 0x10f4);
      goto label_d1862;
    }
    v2 = dat_25af84;
    if ((((!dat_25af84) && (v2 = dat_25af98, !dat_25af98)) && (v2 = dat_25b1a0, !dat_25b1a0)) && (v2 = dat_25b1d8, !dat_25b1d8))
      return;
  }
  v1 = (unsigned int *)(v2 + 0xf50);
label_d1862:
  if ((v1[1]) && (_ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"HondaYLLCData_2",a3))) {
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*v1);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",v1[1]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d5c8,v1[2]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d5cc,v1[3]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d5d0,v1[4]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d5d4,v1[5]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d5d8,v1[6]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d5dc,v1[7]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d58a,v1[8]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DwPjyh",v1[9]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DwTripA",v1[10]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DwRange",v1[0xb]);
    *v1 = 0;
  }
  return;
}


// Function: HondaDAGetBatInfo @ 0xd1954
void HondaDAGetBatInfo(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  int4 v1;
  
  v1 = dat_25b1d8;
  if (((dat_25b1d8) && (*(int4 *)(dat_25b1d8 + 0xf84))) && (_ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"HondaYLLCData_3",a3))) {
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf80));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf84));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d5f0,*(unsigned int *)(v1 + 0xf88));
    *(unsigned int *)(v1 + 0xf80) = 0;
  }
  return;
}


// Function: HondaDAGetCameraSta @ 0xd19c0
void HondaDAGetCameraSta(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  unsigned int *v1; // r4
  
  if (dat_25aea0) // branch-flip
    v1 = (unsigned int *)(dat_25aea0 + 0xf94);
  else {
    if (!dat_25b1d8)
      return;
    v1 = (unsigned int *)(dat_25b1d8 + 4000);
  }
  if ((v1[1]) && (_ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"HondaCameraSta",a3))) {
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*v1);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",v1[1]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RearCamSta",v1[2]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d60f,v1[3]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d614,v1[4]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d619,v1[5]);
    *v1 = 0;
  }
  return;
}


// Function: HondaDAQuery @ 0xd1a70
void HondaDAQuery(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25aea0) {
    _ZN11CCanHondaDA9QueryDataEhh(dat_25aea0,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  if (dat_25aeac) {
    _ZN10CCanAccord9QueryDataEhh(dat_25aeac,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  if (dat_25b1d8) {
    _ZN14CCanHondaDARzc9QueryDataEhh(dat_25b1d8,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: HondaDACarSet @ 0xd1aa0
void HondaDACarSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25aea0) {
    _ZN11CCanHondaDA6CarSetEhh(dat_25aea0,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  if (dat_25b1d8) {
    _ZN14CCanHondaDARzc6CarSetEhh(dat_25b1d8,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: HondaOldSysWcGetMediaInfo @ 0xf6344
void HondaOldSysWcGetMediaInfo(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b078;
  if (!dat_25b078)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"HondaOldSysMedia",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf18));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf19));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Source",(uint1)*(char *)(v1 + 0xf1a));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x235c6b,(uint1)*(char *)(v1 + 0xf1b));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Track",*(unsigned int *)(v1 + 0xf1c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"TotalTrack",*(unsigned int *)(v1 + 0xf20));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"PlayTimeM",*(unsigned int *)(v1 + 0xf24));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"PlayTimeS",*(unsigned int *)(v1 + 0xf28));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"PlayPro",*(unsigned int *)(v1 + 0xf2c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"PlaySta",*(unsigned int *)(v1 + 0xf30));
  *(char *)(v1 + 0xf18) = 0;
  return;
}


// Function: HondaOldSysWcMediaCmd @ 0xf6428
void HondaOldSysWcMediaCmd(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b078) {
    _ZN17CCanHondaOldSysWc8MediaCmdEhh(dat_25b078,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: HondaWcSpiriorGetRadioInfo @ 0xfae78
void HondaWcSpiriorGetRadioInfo(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b04c;
  if (!dat_25b04c)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"HondaWcRadioInfo");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0x1118));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0x111c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22b84d,*(unsigned int *)(v1 + 0x1120));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e03f,*(unsigned int *)(v1 + 0x1124));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x232e0d,*(unsigned int *)(v1 + 0x1128));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22b9f1,*(unsigned int *)(v1 + 0x112c));
  *(unsigned int *)(v1 + 0x1118) = 0;
  return;
}


// Function: HondaWcSpiriorGetRadioMenInfo @ 0xfaf10
void HondaWcSpiriorGetRadioMenInfo(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b04c;
  if (!dat_25b04c)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"HondaWcRadioMenInfo");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0x1130));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0x1134));
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,"FmMen",v1 + 0x1138,0xc);
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,"AmMen",v1 + 0x1168,6);
  *(unsigned int *)(v1 + 0x1130) = 0;
  return;
}


// Function: HondaWcSpiriorGetRadioFmListInfo @ 0xfaf8c
void HondaWcSpiriorGetRadioFmListInfo(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  unsigned int *v2; // r4
  
  v1 = dat_25b04c;
  if (!dat_25b04c)
    return;
  v2 = (unsigned int *)(dat_25b04c + 0x1180);
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"HondaWcRadioFmListInfo",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*v2);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0x1184));
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,0x237929,v1 + 0x1188,0x1e);
  *v2 = 0;
  return;
}


// Function: HondaWcSpiriorGetRadioAmListInfo @ 0xfaff0
void HondaWcSpiriorGetRadioAmListInfo(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  unsigned int *v2; // r4
  
  v1 = dat_25b04c;
  if (!dat_25b04c)
    return;
  v2 = (unsigned int *)(dat_25b04c + 0x1200);
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"HondaWcRadioAmListInfo",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*v2);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0x1204));
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,0x237929,v1 + 0x1208,0x1e);
  *v2 = 0;
  return;
}


// Function: HondaWcSpiriorGetRadioCmd @ 0xfb054
void HondaWcSpiriorGetRadioCmd(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b04c) {
    _ZN11CCanHondaWc8RadioCmdEhh(dat_25b04c,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: HanTangElectCarGetMotoData @ 0xfb06c
void HanTangElectCarGetMotoData(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b0f0;
  if (!dat_25b0f0)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"HanTang_Moto",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf18));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf1c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22f494,*(unsigned int *)(v1 + 0xf20));
  *(unsigned int *)(v1 + 0xf18) = 0;
  return;
}


// Function: HanTangElectCarGetDriveInfo @ 0xfb0d0
void HanTangElectCarGetDriveInfo(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b0f0;
  if (!dat_25b0f0)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"HanTang_DriveInfo",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf24));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf28));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"WorkMode",*(unsigned int *)(v1 + 0xf2c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"WorkDir",*(unsigned int *)(v1 + 0xf30));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"LowPow",*(unsigned int *)(v1 + 0xf34));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x233036,*(unsigned int *)(v1 + 0xf38));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x237973,*(unsigned int *)(v1 + 0xf3c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x237978,*(unsigned int *)(v1 + 0xf40));
  *(unsigned int *)(v1 + 0xf24) = 0;
  return;
}


// Function: HanTangElectCarGetWarnInfo @ 0xfb190
void HanTangElectCarGetWarnInfo(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b0f0;
  if (!dat_25b0f0)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"HanTang_Warn",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf44));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf48));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22ccfb,*(unsigned int *)(v1 + 0xf4c));
  *(unsigned int *)(v1 + 0xf44) = 0;
  return;
}


// Function: HanTangElectCarGetLockWinData @ 0xfb1f4
void HanTangElectCarGetLockWinData(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b0f0;
  if (!dat_25b0f0)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"HanTang_LockWin",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf50));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf54));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23799a,*(unsigned int *)(v1 + 0xf58));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23799e,*(unsigned int *)(v1 + 0xf5c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x233174,*(unsigned int *)(v1 + 0xf60));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2357fd,*(unsigned int *)(v1 + 0xf64));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2379a3,*(unsigned int *)(v1 + 0xf68));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2379a7,*(unsigned int *)(v1 + 0xf6c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zhddc",*(unsigned int *)(v1 + 0xf70));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Rqddc",*(unsigned int *)(v1 + 0xf74));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Rhddc",*(unsigned int *)(v1 + 0xf78));
  *(unsigned int *)(v1 + 0xf50) = 0;
  return;
}


// Function: HanTangElectCarGetBaseInfo @ 0xfb2ec
void HanTangElectCarGetBaseInfo(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b0f0;
  if (!dat_25b0f0)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"HanTang_BaseInfo",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf7c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf80));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Cdkzt",*(unsigned int *)(v1 + 0xf84));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23214a,*(unsigned int *)(v1 + 0xf88));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x233170,*(unsigned int *)(v1 + 0xf8c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23316c,*(unsigned int *)(v1 + 0xf90));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22fa94,*(unsigned int *)(v1 + 0xf94));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2379d5,*(unsigned int *)(v1 + 0xf98));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2379da,*(unsigned int *)(v1 + 0xf9c));
  *(unsigned int *)(v1 + 0xf7c) = 0;
  return;
}


// Function: HanTangElectCarAcSet @ 0xfb3c0
void HanTangElectCarAcSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b0f0) {
    _ZN20CCanHanTang_ElectCar5AcSetEhh(dat_25b0f0,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: HanTangElectCarLightYgSet @ 0xfb3d8
void HanTangElectCarLightYgSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b0f0) {
    _ZN20CCanHanTang_ElectCar10LightYgSetEhh(dat_25b0f0,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: HanTangElectCarWinLockSet @ 0xfb3f0
void HanTangElectCarWinLockSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b0f0) {
    _ZN20CCanHanTang_ElectCar10WinLockSetEhh(dat_25b0f0,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: HanTangElectCarQuery @ 0xfb408
void HanTangElectCarQuery(unsigned int a0,unsigned int a1,char a2)
{
  if (dat_25b0f0) {
    _ZN20CCanHanTang_ElectCar5QueryEh(dat_25b0f0,(uint1)a2); // tail-call
    return;
  }
  return;
}


// Function: HondaWcAccord9PcSet @ 0xf888c
void HondaWcAccord9PcSet(unsigned int a0,unsigned int a1,char a2,char a3,char a4,uint4 a5)
{
  uint4 a4_1; // stack + 0x0
  char v1;
  
  v1 = a4;
  if (dat_25b0bc) {
    a4_1 = a5 & 0xff;
    _ZN18CCanHondaAccord9Wc5PcSetEhhhh(dat_25b0bc,(uint1)a2,(uint1)a3,(uint1)v1); // tail-call
    return;
  }
  return;
}


// Function: HondaWcAccord9LangSet @ 0xf88b4
void HondaWcAccord9LangSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b0bc) {
    _ZN18CCanHondaAccord9Wc7LangSetEhh(dat_25b0bc,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: HyundaiXpGetCameraInfo @ 0xf8c0c
void HyundaiXpGetCameraInfo(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b0c4;
  if (!dat_25b0c4)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"HyundaiCamera360",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf18));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf19));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AvmSta",(uint1)*(char *)(v1 + 0xf1a));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AvmMode",(uint1)*(char *)(v1 + 0xf1b));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zyxxs",(uint1)*(char *)(v1 + 0xf1c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Qhjjjgxs",(uint1)*(char *)(v1 + 0xf1d));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Hfcsstms",(uint1)*(char *)(v1 + 0xf1e));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Qfcsstms",(uint1)*(char *)(v1 + 0xf1f));
  *(char *)(v1 + 0xf18) = 0;
  return;
}


// Function: HyundaiXpGetAssistInfo @ 0xf8ccc
void HyundaiXpGetAssistInfo(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b0c4;
  if (!dat_25b0c4)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"HyundaiAssist",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf2c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf30));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Rmqxtzt",*(unsigned int *)(v1 + 0xf34));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zmqxtzt",*(unsigned int *)(v1 + 0xf38));
  *(unsigned int *)(v1 + 0xf2c) = 0;
  return;
}


// Function: HyundaiXpGetCameraSet @ 0xf8d44
void HyundaiXpGetCameraSet(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b0c4;
  if (!dat_25b0c4)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"HyundaiCameraSet",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf3c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf40));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Hsspms",*(unsigned int *)(v1 + 0xf44));
  *(unsigned int *)(v1 + 0xf3c) = 0;
  return;
}


// Function: HyundaiXpGetCarSet @ 0xf8da8
void HyundaiXpGetCarSet(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b0c4;
  if (!dat_25b0c4)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"HyundaiCarSet",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf48));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf4c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ActivateUponWasherFluiduse",*(unsigned int *)(v1 + 0xf50));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AutoVen",*(unsigned int *)(v1 + 0xf54));
  *(unsigned int *)(v1 + 0xf48) = 0;
  return;
}


// Function: HyundaiXpCameraSet @ 0xf8e20
void HyundaiXpCameraSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b0c4) {
    _ZN11CCanHyundai9CameraSetEhh(dat_25b0c4,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: HyundaiXpCarSet @ 0xf8e38
void HyundaiXpCarSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b0c4) {
    _ZN11CCanHyundai6CarSetEhh(dat_25b0c4,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: HyundaiXpCarTypeSet @ 0xf8e50
void HyundaiXpCarTypeSet(unsigned int a0,unsigned int a1,char a2)
{
  if (dat_25b0c4) {
    _ZN11CCanHyundai7TypeSetEh(dat_25b0c4,(uint1)a2); // tail-call
    return;
  }
  return;
}


// Function: HyundaiXpVolSet @ 0xf8e68
void HyundaiXpVolSet(unsigned int a0,unsigned int a1,char a2)
{
  if (dat_25b0c4) {
    _ZN11CCanHyundai6VolSetEh(dat_25b0c4,(uint1)a2); // tail-call
    return;
  }
  return;
}


// Function: HondaAccord7CytAirKey @ 0xf9cfc
void HondaAccord7CytAirKey(unsigned int a0,unsigned int a1,char a2)
{
  if (dat_25b0d8) {
    _ZN19CCanHondaAccord7Cyt6AirKeyEh(dat_25b0d8,(uint1)a2); // tail-call
    return;
  }
  if (dat_25b308) {
    _ZN18CCanHondaAccord7Wc6AirKeyEh(dat_25b308,(uint1)a2); // tail-call
    return;
  }
  return;
}


// Function: HyundaiWcGetChairData @ 0x1021bc
void HyundaiWcGetChairData(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b040;
  if (!dat_25b040)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"HyundaiWcChairData",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf68));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf6c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23903e,*(unsigned int *)(v1 + 0xf70));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zykbzt",*(unsigned int *)(v1 + 0xf74));
  *(unsigned int *)(v1 + 0xf68) = 0;
  return;
}


// Function: HyundaiWcGetSetData @ 0x102234
void HyundaiWcGetSetData(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b040;
  if (!dat_25b040)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"HyundaiWcSetData",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf78));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf7c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Kqnxh",*(unsigned int *)(v1 + 0xf80));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dspzykbzd_l",*(unsigned int *)(v1 + 0xf84));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dspzykbzd_r",*(unsigned int *)(v1 + 0xf88));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Swhot",*(unsigned int *)(v1 + 0xf8c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zyjrtf",*(unsigned int *)(v1 + 0xf90));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"FwdBri",*(unsigned int *)(v1 + 0xf94));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"FwdColor",*(unsigned int *)(v1 + 0xf98));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zxhkq_syqxysjh",*(unsigned int *)(v1 + 0xf9c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zdtf_zdcsq",*(unsigned int *)(v1 + 4000));
  *(unsigned int *)(v1 + 0xf78) = 0;
  return;
}


// Function: HyundaiWcAvmSet @ 0x10232c
void HyundaiWcAvmSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b040) {
    _ZN13CCanHyundaiWc6AvmSetEhh(dat_25b040,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: HyundaiWcCarSet @ 0x102344
void HyundaiWcCarSet(unsigned int a0,unsigned int a1,char a2,char a3,char a4,uint4 a5)
{
  uint4 a4_1; // stack + 0x0
  char v1;
  
  v1 = a4;
  if (dat_25b040) {
    a4_1 = a5 & 0xff;
    _ZN13CCanHyundaiWc6CarSetEhhhh(dat_25b040,(uint1)a2,(uint1)a3,(uint1)v1); // tail-call
    return;
  }
  return;
}


// Function: HyundaiRzcGetRearCameraData @ 0x10236c
void HyundaiRzcGetRearCameraData(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25afd8;
  if (!dat_25afd8)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"HyCarRearCamera",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf8a));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf8b));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22b9f1,(uint1)*(char *)(v1 + 0xf8c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2390b3,(uint1)*(char *)(v1 + 0xf8d));
  *(char *)(v1 + 0xf8a) = 0;
  return;
}


// Function: HyundaiRzcGetChairData @ 0x1023e4
void HyundaiRzcGetChairData(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25afd8;
  if (!dat_25afd8)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"HyCarChairInfo",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf8e));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf8f));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2390c7,(uint1)*(char *)(v1 + 0xf90));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2390cc,(uint1)*(char *)(v1 + 0xf91));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2390d1,(uint1)*(char *)(v1 + 0xf92));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2390d6,(uint1)*(char *)(v1 + 0xf93));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2390db,(uint1)*(char *)(v1 + 0xf94));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2390e0,(uint1)*(char *)(v1 + 0xf95));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zykbqy",(uint1)*(char *)(v1 + 0xf96));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zykbhy",(uint1)*(char *)(v1 + 0xf97));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zykbsx",(uint1)*(char *)(v1 + 0xf98));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zykbxy",(uint1)*(char *)(v1 + 0xf99));
  *(char *)(v1 + 0xf8e) = 0;
  return;
}


// Function: HyundaiRzcGetAvmData @ 0x1024ec
void HyundaiRzcGetAvmData(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25afd8;
  if (!dat_25afd8)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"HyCarAvm",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf80));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf81));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"FrView",(uint1)*(char *)(v1 + 0xf82));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AvmView",(uint1)*(char *)(v1 + 0xf83));
  *(char *)(v1 + 0xf80) = 0;
  return;
}


// Function: HyundaiRzcGetParkSet @ 0x102564
void HyundaiRzcGetParkSet(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25afd8;
  if (!dat_25afd8)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"HyCarParkSet",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf84));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf85));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x239126,(uint1)*(char *)(v1 + 0xf86));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"WarnLine",(uint1)*(char *)(v1 + 0xf87));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Qfstms",(uint1)*(char *)(v1 + 0xf88));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Hfstms",(uint1)*(char *)(v1 + 0xf89));
  *(char *)(v1 + 0xf84) = 0;
  return;
}


// Function: HyundaiRzcGetXnySet @ 0x102600
void HyundaiRzcGetXnySet(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25afd8;
  if (!dat_25afd8)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"HyRzcXnySet",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf9a));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf9b));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Yyszfs",(uint1)*(char *)(v1 + 0xf9c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Yyss_kssjM",(uint1)*(char *)(v1 + 0xf9d));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Yyss_kssjH",(uint1)*(char *)(v1 + 0xf9e));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Yyss_jssjM",(uint1)*(char *)(v1 + 3999));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Yyss_jssjH",(uint1)*(char *)(v1 + 4000));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Yyss_cf",(uint1)*(char *)(v1 + 0xfa1));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Xcclcfsjsz_sjszM",(uint1)*(char *)(v1 + 0xfa2));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Xcclcfsjsz_sjszH",(uint1)*(char *)(v1 + 0xfa3));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Xcclcfsjsz_cf",(uint1)*(char *)(v1 + 0xfa4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Xcclcfsjsz_sjszM2",(uint1)*(char *)(v1 + 0xfa5));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Xcclcfsjsz_sjszH2",(uint1)*(char *)(v1 + 0xfa6));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Xcclcfsjsz_cf2",(uint1)*(char *)(v1 + 0xfa7));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Yycdsj_kssjM",(uint1)*(char *)(v1 + 0xfa8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Yycdsj_kssjH",(uint1)*(char *)(v1 + 0xfa9));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Yycdsj_jssjM",(uint1)*(char *)(v1 + 0xfaa));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Yycdsj_jssjH",(uint1)*(char *)(v1 + 0xfab));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Cddl_yycdsj",(uint1)*(char *)(v1 + 0xfac));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Cddl_Yhsjcd",(uint1)*(char *)(v1 + 0xfad));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Cddl_szzccddl_Cdz",(uint1)*(char *)(v1 + 0xfae));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Cddl_Szzccddl_Bxs",(uint1)*(char *)(v1 + 0xfaf));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"YyKtwd",(uint1)*(char *)(v1 + 0xfb0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"YyKtQcs",(uint1)*(char *)(v1 + 0xfb1));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Yyktwd",(uint1)*(char *)(v1 + 0xfb2));
  *(char *)(v1 + 0xf9a) = 0;
  return;
}


// Function: HyundaiRzcGetXnySet2 @ 0x1027f4
void HyundaiRzcGetXnySet2(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25afd8;
  if (!dat_25afd8)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"HyRzcXnySet2",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xfb4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xfb5));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x234cae,(uint1)*(char *)(v1 + 0xfb6));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x236de3,*(unsigned int *)(v1 + 0xfb8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Hhdlyh",*(unsigned int *)(v1 + 0xfbc));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ddjnh",*(unsigned int *)(v1 + 0xfc0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x231352,*(unsigned int *)(v1 + 0xfc4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zxslc",*(unsigned int *)(v1 + 0xfc8));
  *(char *)(v1 + 0xfb4) = 0;
  return;
}


// Function: HyundaiRzcGetXnySet3 @ 0x1028b4
void HyundaiRzcGetXnySet3(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25afd8;
  if (!dat_25afd8)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"HyRzcXnySet3",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xfd0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xfd1));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22f846,*(unsigned int *)(v1 + 0xfd4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23929f,*(unsigned int *)(v1 + 0xfd8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Kxszlc",*(unsigned int *)(v1 + 0xfdc));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dlbfb",*(unsigned int *)(v1 + 0xfe0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Yjcdsxsj_Zccd",*(unsigned int *)(v1 + 0xfe4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Yjcdsxsj_Bxcd",*(unsigned int *)(v1 + 0xfe8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x235c9d,*(unsigned int *)(v1 + 0xfec));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Nllct",*(unsigned int *)(v1 + 0xff0));
  *(char *)(v1 + 0xfd0) = 0;
  return;
}


// Function: HyundaiRzcGetXnySet4 @ 0x102998
void HyundaiRzcGetXnySet4(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  unsigned int *v2; // r6
  
  v1 = dat_25afd8;
  if (!dat_25afd8)
    return;
  v2 = (unsigned int *)(dat_25afd8 + 0x1000);
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"HyRzcXnySet4");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xff4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xff5));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Szcdl_Kc_Xhlc",*(unsigned int *)(v1 + 0xff8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Szcdl_Kc_Dlbfb",*(unsigned int *)(v1 + 0xffc));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Szcdl_Xhlc",*v2);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Szcdl_Dlbfb",*(unsigned int *)(v1 + 0x1004));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Yjcdsxsj",*(unsigned int *)(v1 + 0x1008));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"CtxtSjxhl",*(unsigned int *)(v1 + 0x100c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"KtxtSjxhl",*(unsigned int *)(v1 + 0x1010));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DzsbSjxhl",*(unsigned int *)(v1 + 0x1014));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DcbySjxhl",*(unsigned int *)(v1 + 0x1018));
  *(char *)(v1 + 0xff4) = 0;
  return;
}


// Function: HyundaiRzcGetXnySet5 @ 0x102a84
void HyundaiRzcGetXnySet5(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25afd8;
  if (!dat_25afd8)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"HyRzcXnySet5");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0x101c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0x101d));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"SportQn",*(unsigned int *)(v1 + 0x1020));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ComfortQn",*(unsigned int *)(v1 + 0x1024));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"EcoQn",*(unsigned int *)(v1 + 0x1028));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x234cae,*(unsigned int *)(v1 + 0x102c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"EcoHxnyzs",*(unsigned int *)(v1 + 0x1030));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ComfortHxnyzs",*(unsigned int *)(v1 + 0x1034));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"SoprtHxnyzs",*(unsigned int *)(v1 + 0x1038));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"EcoAir",*(unsigned int *)(v1 + 0x103c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ComfortAir",*(unsigned int *)(v1 + 0x1040));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"SportAir",*(unsigned int *)(v1 + 0x1044));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e996,*(unsigned int *)(v1 + 0x1048));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Co2Dis",*(unsigned int *)(v1 + 0x104c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Co2Val",*(unsigned int *)(v1 + 0x1050));
  *(char *)(v1 + 0x101c) = 0;
  return;
}


// Function: HyundaiRzcAvmSet @ 0x102bac
void HyundaiRzcAvmSet(unsigned int a0,unsigned int a1,char a2)
{
  if (dat_25afd8) {
    _ZN12CCanKrSeries6AvmSetEh(dat_25afd8,(uint1)a2); // tail-call
    return;
  }
  return;
}


// Function: HyundaiRzcParkSet @ 0x102bc4
void HyundaiRzcParkSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25afd8) {
    _ZN12CCanKrSeries7ParkSetEhh(dat_25afd8,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: HyundaiRzcQuery @ 0x102bdc
void HyundaiRzcQuery(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25afd8) {
    _ZN12CCanKrSeries5QueryEhh(dat_25afd8,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: HyundaiRzcXnySet @ 0x102bf4
void HyundaiRzcXnySet(unsigned int a0,unsigned int a1,char a2,char a3,char a4,uint4 a5)
{
  uint4 a4_1; // stack + 0x0
  char v1;
  
  v1 = a4;
  if (dat_25afd8) {
    a4_1 = a5 & 0xff;
    _ZN12CCanKrSeries6XnySetEhhhh(dat_25afd8,(uint1)a2,(uint1)a3,(uint1)v1); // tail-call
    return;
  }
  return;
}


// Function: HondaAccord8XbsGetAudioInfo @ 0x102c1c
void HondaAccord8XbsGetAudioInfo(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b17c;
  if (!dat_25b17c)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"Accord8_AudioInfo");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0x1124));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0x1128));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22b9f1,*(unsigned int *)(v1 + 0x112c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22c5fc,*(unsigned int *)(v1 + 0x1130));
  *(unsigned int *)(v1 + 0x1124) = 0;
  return;
}


// Function: HondaAccord8XbsKeyCtl @ 0x102c90
void HondaAccord8XbsKeyCtl(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b17c) {
    _ZN15CCanAccord8_Xbs6KeyCtlEhh(dat_25b17c,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: HondaAccord8XbsAudioCtl @ 0x102ca8
void HondaAccord8XbsAudioCtl(unsigned int a0,unsigned int a1,char a2)
{
  if (dat_25b17c) {
    _ZN15CCanAccord8_Xbs8AuidoCtlEh(dat_25b17c,(uint1)a2); // tail-call
    return;
  }
  return;
}


// Function: HondaAccord8XbsHostSta @ 0x102cc0
void HondaAccord8XbsHostSta(unsigned int a0,unsigned int a1,char a2)
{
  if (dat_25b17c) {
    _ZN15CCanAccord8_Xbs7HostStaEh(dat_25b17c,(uint1)a2); // tail-call
    return;
  }
  return;
}


// Function: HondaAccord8XbsQuery @ 0x102cd8
void HondaAccord8XbsQuery(unsigned int a0,unsigned int a1,char a2)
{
  if (dat_25b17c) {
    _ZN15CCanAccord8_Xbs5QueryEh(dat_25b17c,(uint1)a2); // tail-call
    return;
  }
  return;
}


// Function: HondaDaRzcAvmTouchCmd @ 0x10460c
void HondaDaRzcAvmTouchCmd(unsigned int a0,unsigned int a1,char a2,unsigned int a3,unsigned int a4)
{
  if (dat_25aea0) {
    _ZN11CCanHondaDA8AvmTouchEhii(dat_25aea0,(uint1)a2); // tail-call
    return;
  }
  if (dat_25b1d8) {
    _ZN14CCanHondaDARzc8AvmTouchEhii(dat_25b1d8,(uint1)a2,a3,a4); // tail-call
    return;
  }
  return;
}


// Function: HyundaiGetWarmInfo @ 0x10463c
void HyundaiGetWarmInfo(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b0c4;
  if (!dat_25b0c4)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"HyundaiWarn",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf20));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf24));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22b9f1,*(unsigned int *)(v1 + 0xf28));
  *(unsigned int *)(v1 + 0xf20) = 0;
  return;
}


// Function: HyundaiEuropaCmd @ 0x1046a0
void HyundaiEuropaCmd(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b0c4) {
    _ZN11CCanHyundai9EuropaCmdEhh(dat_25b0c4,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: HondDARzcGetPwInfo @ 0x108494
void HondDARzcGetPwInfo(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b1d8;
  if (!dat_25b1d8)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"HondaDARzc_Pw");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0x1154));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0x1158));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"FdjDc",*(unsigned int *)(v1 + 0x115c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"FdjCl",*(unsigned int *)(v1 + 0x1160));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23a52a,*(unsigned int *)(v1 + 0x1164));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23a52f,*(unsigned int *)(v1 + 0x1168));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x235c9d,*(unsigned int *)(v1 + 0x116c));
  *(unsigned int *)(v1 + 0x1154) = 0;
  return;
}


// Function: HondDARzcGetAmpInfo @ 0x10853c
void HondDARzcGetAmpInfo(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b1d8;
  if (!dat_25b1d8)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"HondaRzcAmpInfo");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0x1170));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0x1174));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d361,*(unsigned int *)(v1 + 0x1178));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d34d,*(unsigned int *)(v1 + 0x117c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d351,*(unsigned int *)(v1 + 0x1180));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d359,*(unsigned int *)(v1 + 0x1184));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d35d,*(unsigned int *)(v1 + 0x1188));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d355,*(unsigned int *)(v1 + 0x118c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Subwof",*(unsigned int *)(v1 + 0x1190));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23158c,*(unsigned int *)(v1 + 0x1194));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x231591,*(unsigned int *)(v1 + 0x1198));
  *(unsigned int *)(v1 + 0x1170) = 0;
  return;
}


// Function: HondDARzcGetFwdInfo @ 0x108624
void HondDARzcGetFwdInfo(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b1d8;
  if (!dat_25b1d8)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"HondaRzcFwdInfo");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0x119c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0x11a0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Fwdlx",*(unsigned int *)(v1 + 0x11a4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DgldFwd",*(unsigned int *)(v1 + 0x11a8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DgldZmd",*(unsigned int *)(v1 + 0x11ac));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23a56a,*(unsigned int *)(v1 + 0x11b0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2393ea,*(unsigned int *)(v1 + 0x11b4));
  *(unsigned int *)(v1 + 0x119c) = 0;
  return;
}


// Function: HondDARzcAmpSet @ 0x1086cc
void HondDARzcAmpSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b1d8) {
    _ZN14CCanHondaDARzc6AmpSetEhh(dat_25b1d8,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: HyundaiWcGetAvmData @ 0x1020e8
void HyundaiWcGetAvmData(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b040;
  if (!dat_25b040)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"HyundaiWcAvmData",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf44));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf48));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RearInitMode",*(unsigned int *)(v1 + 0xf4c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"FrontInitMode",*(unsigned int *)(v1 + 0xf50));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AvmSw",*(unsigned int *)(v1 + 0xf54));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ParkDisWarn",*(unsigned int *)(v1 + 0xf58));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RearParkLine",*(unsigned int *)(v1 + 0xf5c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22b9f1,*(unsigned int *)(v1 + 0xf60));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x237acd,*(unsigned int *)(v1 + 0xf64));
  *(unsigned int *)(v1 + 0xf44) = 0;
  return;
}


// Function: HondaAccord7DjAirCmd @ 0x10ae8c
void HondaAccord7DjAirCmd(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b218) {
    _ZN11CCanAccord76AirCmdEhh(dat_25b218,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: HondaSpiriorLzGetCarSta @ 0x113a84
void HondaSpiriorLzGetCarSta(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b2c4;
  if (!dat_25b2c4)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"HondaSpiriorLzCarSta",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf18));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf1c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"BtDialing",*(unsigned int *)(v1 + 0xf20));
  *(unsigned int *)(v1 + 0xf18) = 0;
  return;
}

