// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: LexusIs250GetVol @ 0xe5a68
void LexusIs250GetVol(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25afbc;
  if (!dat_25afbc)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"Is250_Vol",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf18));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf1c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22b9f1,*(unsigned int *)(v1 + 0xf20));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d361,*(unsigned int *)(v1 + 0xf24));
  *(unsigned int *)(v1 + 0xf18) = 0;
  return;
}


// Function: LexusIs250GetAudio @ 0xe5ae0
void LexusIs250GetAudio(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25afbc;
  if (!dat_25afbc)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"Is250_Audio",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf28));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf2c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22b9f1,*(unsigned int *)(v1 + 0xf30));
  *(unsigned int *)(v1 + 0xf28) = 0;
  return;
}


// Function: LexusIs250GetMedia @ 0xe5b44
void LexusIs250GetMedia(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25afbc;
  if (!dat_25afbc)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"Is250_Media",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf34));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf38));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e060,*(unsigned int *)(v1 + 0xf3c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22b84d,*(unsigned int *)(v1 + 0xf40));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x232bca,*(unsigned int *)(v1 + 0xf44));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x232bce,*(unsigned int *)(v1 + 0xf48));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DiscVail",*(unsigned int *)(v1 + 0xf4c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DiscNum",*(unsigned int *)(v1 + 0xf50));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Track",*(unsigned int *)(v1 + 0xf54));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"PlayMin",*(unsigned int *)(v1 + 0xf58));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"PlaySec",*(unsigned int *)(v1 + 0xf5c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"PlaySta",*(unsigned int *)(v1 + 0xf60));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x232bf9,*(unsigned int *)(v1 + 0xf64));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22f35b,*(unsigned int *)(v1 + 0xf68));
  *(unsigned int *)(v1 + 0xf34) = 0;
  return;
}


// Function: LexusIs250SetAudio @ 0xe5c70
void LexusIs250SetAudio(unsigned int a0,unsigned int a1,char a2)
{
  if (dat_25afbc) {
    _ZN14CCanLexusIs2508AudioSetEh(dat_25afbc,(uint1)a2); // tail-call
    return;
  }
  return;
}


// Function: LexusIs250SetTouchKey @ 0xe5c88
void LexusIs250SetTouchKey(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25afbc) {
    _ZN14CCanLexusIs2508TouchKeyEhh(dat_25afbc,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: LexusIs250Query @ 0xe5ca0
void LexusIs250Query(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25afbc) {
    _ZN14CCanLexusIs2505QueryEhh(dat_25afbc,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: LexusIs250AirKey @ 0xe5cb8
void LexusIs250AirKey(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25afbc) {
    _ZN14CCanLexusIs2506AirKeyEhh(dat_25afbc,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: LexusIs250GetAmp @ 0xe5cd0
void LexusIs250GetAmp(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25afbc;
  if (!dat_25afbc)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"Is250_Amp",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf6c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf70));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d34d,*(unsigned int *)(v1 + 0xf74));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d351,*(unsigned int *)(v1 + 0xf78));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22fc1d,*(unsigned int *)(v1 + 0xf7c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d359,*(unsigned int *)(v1 + 0xf80));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d35d,*(unsigned int *)(v1 + 0xf84));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x232c07,*(unsigned int *)(v1 + 0xf88));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Balance",*(unsigned int *)(v1 + 0xf8c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Sound",*(unsigned int *)(v1 + 0xf90));
  *(unsigned int *)(v1 + 0xf6c) = 0;
  return;
}


// Function: LexusIs250SetAmp @ 0xe5db4
void LexusIs250SetAmp(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25afbc) {
    _ZN14CCanLexusIs2506AmpSetEhh(dat_25afbc,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: LexusIs250SetRadioInfo @ 0xe5dcc
void LexusIs250SetRadioInfo(unsigned int a0,unsigned int a1,char a2)
{
  if (dat_25afbc) {
    _ZN14CCanLexusIs25012RadioInfoSetEh(dat_25afbc,(uint1)a2); // tail-call
    return;
  }
  return;
}


// Function: LexusIs250GetRadioInfo @ 0xe5de4
void LexusIs250GetRadioInfo(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25afbc;
  if (!dat_25afbc)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"Is250_Radio_Area",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf94));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf98));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x232c2a,*(unsigned int *)(v1 + 0xf9c));
  *(unsigned int *)(v1 + 0xf94) = 0;
  return;
}


// Function: LifanGetRadarSta @ 0xdfaac
void LifanGetRadarSta(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25af50;
  if (!dat_25af50)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"Lifan_RadarSta",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf1b));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf1c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22b9f1,(uint1)*(char *)(v1 + 0xf1d));
  *(char *)(v1 + 0xf1b) = 0;
  return;
}


// Function: LifanGetCamMode @ 0xdfb10
void LifanGetCamMode(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25af50;
  if (!dat_25af50)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"Lifan_CamMode",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf1e));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf1f));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e060,(uint1)*(char *)(v1 + 0xf20));
  *(char *)(v1 + 0xf1e) = 0;
  return;
}


// Function: LifanGetWarnVoice @ 0xdfb74
void LifanGetWarnVoice(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25af50;
  if (!dat_25af50)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"Lifan_WarnVoice",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf18));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf19));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Voice",(uint1)*(char *)(v1 + 0xf1a));
  *(char *)(v1 + 0xf18) = 0;
  return;
}


// Function: LifanSetRadarCtrl @ 0xdfbd8
void LifanSetRadarCtrl(unsigned int a0,unsigned int a1,char a2)
{
  if (dat_25af50) {
    _ZN12CCanLifanAll9RadarCtrlEh(dat_25af50,(uint1)a2); // tail-call
    return;
  }
  return;
}


// Function: LifanSetWarnVoice @ 0xdfbf0
void LifanSetWarnVoice(unsigned int a0,unsigned int a1,char a2)
{
  if (dat_25af50) {
    _ZN12CCanLifanAll13WarnVoiceCtrlEh(dat_25af50,(uint1)a2); // tail-call
    return;
  }
  return;
}


// Function: LifanSetCamMode @ 0xdfc08
void LifanSetCamMode(unsigned int a0,unsigned int a1,char a2)
{
  if (dat_25af50) {
    _ZN12CCanLifanAll11CamModeCtrlEh(dat_25af50,(uint1)a2); // tail-call
    return;
  }
  return;
}


// Function: LoadWindRzcGetTpmsData @ 0xeea5c
void LoadWindRzcGetTpmsData(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b028;
  if (!dat_25b028)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"LandWind_Tpms",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf18));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf1c));
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,0x2353a0,v1 + 0xf20,4);
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,0x2353a5,v1 + 0xf30,4);
  *(unsigned int *)(v1 + 0xf18) = 0;
  return;
}


// Function: LoadWindRzcGetTpmsWarn @ 0xeead8
void LoadWindRzcGetTpmsWarn(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b028;
  if (!dat_25b028)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"LandWind_TpmsWarn",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf40));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf44));
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,"PreWarn",v1 + 0xf48,2);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"TempWarn",*(unsigned int *)(v1 + 0xf50));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"BatWarn",*(unsigned int *)(v1 + 0xf54));
  *(unsigned int *)(v1 + 0xf40) = 0;
  return;
}


// Function: LoadWindRzcGetCarSet @ 0xeeb64
void LoadWindRzcGetCarSet(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b028;
  if (!dat_25b028)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"LandWind_CarSet",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf58));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf5c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2353e5,*(unsigned int *)(v1 + 0xf60));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AvmSw",*(unsigned int *)(v1 + 0xf64));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ykzdsc",*(unsigned int *)(v1 + 0xf68));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Rjxcd",*(unsigned int *)(v1 + 0xf6c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Hsjzdzd",*(unsigned int *)(v1 + 0xf70));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e9c5,*(unsigned int *)(v1 + 0xf74));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e128,*(unsigned int *)(v1 + 0xf78));
  *(unsigned int *)(v1 + 0xf58) = 0;
  return;
}


// Function: LoadWindRzcGetAvmSta @ 0xeec38
void LoadWindRzcGetAvmSta(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b028;
  if (!dat_25b028)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"LandWind_Avm",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf7c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf80));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e94c,*(unsigned int *)(v1 + 0xf84));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"CameraSta",*(unsigned int *)(v1 + 0xf88));
  *(unsigned int *)(v1 + 0xf7c) = 0;
  return;
}


// Function: LoadWindRzcAcKey @ 0xeecb0
void LoadWindRzcAcKey(unsigned int a0,unsigned int a1,char a2,char a3,char a4,uint4 a5,uint4 a6)
{
  uint4 a4_1; // stack + 0x0
  char v1;
  
  v1 = a4;
  if (dat_25b028) {
    a4_1 = a5 & 0xff;
    a5 = a6 & 0xff;
    _ZN15CCanLandWindRzc5AcKeyEhhhhh(dat_25b028,(uint1)a2,(uint1)a3,(uint1)v1); // tail-call
    return;
  }
  return;
}


// Function: LoadWindRzcQuery @ 0xeece0
void LoadWindRzcQuery(unsigned int a0,unsigned int a1,char a2)
{
  if (dat_25b028) {
    _ZN15CCanLandWindRzc5QueryEh(dat_25b028,(uint1)a2); // tail-call
    return;
  }
  return;
}


// Function: LoadWindRzcCarSet @ 0xeecf8
void LoadWindRzcCarSet(unsigned int a0,unsigned int a1,char a2,char a3,uint4 a4)
{
  if (dat_25b028) {
    _ZN15CCanLandWindRzc6CarSetEhhh(dat_25b028,(uint1)a2,(uint1)a3,a4 & 0xff); // tail-call
    return;
  }
  return;
}


// Function: LoadWindRzcAvmSet @ 0xeed1c
void LoadWindRzcAvmSet(unsigned int a0,unsigned int a1,char a2)
{
  if (dat_25b028) {
    _ZN15CCanLandWindRzc6AvmSetEh(dat_25b028,(uint1)a2); // tail-call
    return;
  }
  return;
}


// Function: LexusZmytQuery @ 0xfae30
void LexusZmytQuery(unsigned int a0,unsigned int a1,char a2)
{
  if (dat_25b0e8) {
    _ZN14CCanLexus_ZMYT5QueryEh(dat_25b0e8,(uint1)a2); // tail-call
    return;
  }
  return;
}


// Function: LexusZmytKeyCmd @ 0xfae48
void LexusZmytKeyCmd(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b0e8) {
    _ZN14CCanLexus_ZMYT6KeyCmdEhh(dat_25b0e8,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: LexusZmytAudioCmd @ 0xfae60
void LexusZmytAudioCmd(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b0e8) {
    _ZN14CCanLexus_ZMYT8AudioCmdEhh(dat_25b0e8,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: LuxgenOdGetCarSetData @ 0xfb8e0
void LuxgenOdGetCarSetData(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b0f8;
  if (!dat_25b0f8)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"LuxgenOd_SetData",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf18));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf1c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dcfzyx",*(unsigned int *)(v1 + 0xf20));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ccaqyxfzxt",*(unsigned int *)(v1 + 0xf24));
  *(unsigned int *)(v1 + 0xf18) = 0;
  return;
}


// Function: LuxgenOdRecordCmd @ 0xfb958
void LuxgenOdRecordCmd(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  if (dat_25b0f8) {
    _ZN13CCanLuxgen_Od9RecordCmdEii(dat_25b0f8,a2,a3); // tail-call
    return;
  }
  return;
}


// Function: LuxgenOdCarSet @ 0xfb970
void LuxgenOdCarSet(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  if (dat_25b0f8) {
    _ZN13CCanLuxgen_Od6CarSetEii(dat_25b0f8,a2,a3); // tail-call
    return;
  }
  return;
}


// Function: LexusLzGetUsbInfo @ 0xfa22c
void LexusLzGetUsbInfo(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b0e4;
  if ((!dat_25b0e4) && (v1 = dat_25b278, !dat_25b278))
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"LexusLz_UsbInfo",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf18));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf1c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22b9f1,*(unsigned int *)(v1 + 0xf20));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e060,*(unsigned int *)(v1 + 0xf24));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"PlayMin",*(unsigned int *)(v1 + 0xf28));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"PlaySec",*(unsigned int *)(v1 + 0xf2c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Track",*(unsigned int *)(v1 + 0xf30));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"TotalTrack",*(unsigned int *)(v1 + 0xf34));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Folder",*(unsigned int *)(v1 + 0xf38));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x232abe,*(unsigned int *)(v1 + 0xf3c));
  *(unsigned int *)(v1 + 0xf18) = 0;
  return;
}


// Function: LexusLzGetAmpInfo @ 0xfa310
void LexusLzGetAmpInfo(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b0e4;
  if ((!dat_25b0e4) && (v1 = dat_25b278, !dat_25b278))
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"LexusLz_Amp",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf40));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf44));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d34d,*(unsigned int *)(v1 + 0xf48));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d351,*(unsigned int *)(v1 + 0xf4c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22fc1d,*(unsigned int *)(v1 + 0xf50));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d359,*(unsigned int *)(v1 + 0xf54));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d35d,*(unsigned int *)(v1 + 0xf58));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x232c07,*(unsigned int *)(v1 + 0xf5c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d361,*(unsigned int *)(v1 + 0xf60));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23764f,*(unsigned int *)(v1 + 0xf64));
  *(unsigned int *)(v1 + 0xf40) = 0;
  return;
}


// Function: LexusLzGetDiscInfo @ 0xfa3f0
void LexusLzGetDiscInfo(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b0e4;
  if ((!dat_25b0e4) && (v1 = dat_25b278, !dat_25b278))
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"LexusLz_DiscInfo",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf68));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf6c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x237665,*(unsigned int *)(v1 + 0xf70));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22b9f1,*(unsigned int *)(v1 + 0xf74));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22cc5a,*(unsigned int *)(v1 + 0xf78));
  *(unsigned int *)(v1 + 0xf68) = 0;
  return;
}


// Function: LexusLzGetMediaInfo @ 0xfa480
void LexusLzGetMediaInfo(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b0e4;
  if ((!dat_25b0e4) && (v1 = dat_25b278, !dat_25b278))
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"LexusLz_MediaInfo",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf7c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf80));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e060,*(unsigned int *)(v1 + 0xf84));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RadInfo1Update",*(unsigned int *)(v1 + 0xf88));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RadInfo1UpdateOnce",*(unsigned int *)(v1 + 0xf8c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22b84d,*(unsigned int *)(v1 + 0xf90));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x231249,*(unsigned int *)(v1 + 0xf94));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23124c,*(unsigned int *)(v1 + 0xf98));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x232e0d,*(unsigned int *)(v1 + 0xf9c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"CurFeq",*(unsigned int *)(v1 + 4000));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RadInfo2Update",*(unsigned int *)(v1 + 0xfa4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RadInfo2UpdateOnce",*(unsigned int *)(v1 + 0xfa8));
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,"Fm_MenFeq",v1 + 0xfac,6);
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,"Fm1_MenFeq",v1 + 0xfc4,6);
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,"Fm2_MenFeq",v1 + 0xfdc,6);
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,"Am_MenFeq",v1 + 0xff4,6);
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,"Am1_MenFeq",v1 + 0x100c,6);
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,"Am2_MenFeq",v1 + 0x1024,6);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DiscUpdate",*(unsigned int *)(v1 + 0x103c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DiscUpdateOnce",*(unsigned int *)(v1 + 0x1040));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"CurNum",*(unsigned int *)(v1 + 0x1044));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Cycle",*(unsigned int *)(v1 + 0x1048));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Random",*(unsigned int *)(v1 + 0x104c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"TotalTrack",*(unsigned int *)(v1 + 0x1050));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"CurTrack",*(unsigned int *)(v1 + 0x1054));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"TotalTime_h",*(unsigned int *)(v1 + 0x1058));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"TotalTime_m",*(unsigned int *)(v1 + 0x105c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"TotalTime_s",*(unsigned int *)(v1 + 0x1060));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"CurTime_h",*(unsigned int *)(v1 + 0x1064));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"CurTime_m",*(unsigned int *)(v1 + 0x1068));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"CurTime_s",*(unsigned int *)(v1 + 0x106c));
  *(unsigned int *)(v1 + 0xf7c) = 0;
  *(unsigned int *)(v1 + 0xf88) = 0;
  *(unsigned int *)(v1 + 0xfa4) = 0;
  *(unsigned int *)(v1 + 0x103c) = 0;
  return;
}


// Function: LexusLzCarsSet @ 0xfa6f0
void LexusLzCarsSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b0e4) {
    _ZN11CCanLexusLz6CarSetEhh(dat_25b0e4,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  if (dat_25b278) {
    _ZN12CCanLexusBnr6CarSetEhh(dat_25b278,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  if (dat_25b330) {
    _ZN23CCanToyotaLandCruiserLz6CarSetEhh(dat_25b330,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: LexusLzQuery @ 0xfa724
void LexusLzQuery(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b0e4) {
    _ZN11CCanLexusLz5QueryEhh(dat_25b0e4,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  if (dat_25b278) {
    _ZN12CCanLexusBnr5QueryEhh(dat_25b278,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  if (dat_25b330) {
    _ZN23CCanToyotaLandCruiserLz5QueryEhh(dat_25b330,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: LexusLzUsbCmd @ 0xfa758
void LexusLzUsbCmd(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b0e4) {
    _ZN11CCanLexusLz6UsbCmdEhh(dat_25b0e4,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  if (dat_25b278) {
    _ZN12CCanLexusBnr6UsbCmdEhh(dat_25b278,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: LexusLzAirKey @ 0xfa780
void LexusLzAirKey(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b0e4) {
    _ZN11CCanLexusLz6AirKeyEhh(dat_25b0e4,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  if (dat_25b278) {
    _ZN12CCanLexusBnr6AirKeyEhh(dat_25b278,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  if (dat_25b330) {
    _ZN23CCanToyotaLandCruiserLz6AirKeyEhh(dat_25b330,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: LexusLzSwModeSet @ 0xfa7b4
void LexusLzSwModeSet(unsigned int a0,unsigned int a1,char a2)
{
  if (dat_25b0e4) {
    _ZN11CCanLexusLz9SwModeSetEh(dat_25b0e4,(uint1)a2); // tail-call
    return;
  }
  if (dat_25b278) {
    _ZN12CCanLexusBnr9SwModeSetEh(dat_25b278,(uint1)a2); // tail-call
    return;
  }
  if (dat_25b330) {
    _ZN23CCanToyotaLandCruiserLz9SwModeSetEh(dat_25b330,(uint1)a2); // tail-call
    return;
  }
  return;
}


// Function: LexusLzSpeedCmd @ 0xfa7e4
void LexusLzSpeedCmd(unsigned int a0,unsigned int a1,char a2)
{
  if (dat_25b0e4) {
    _ZN11CCanLexusLz8SpeedCmdEh(dat_25b0e4,(uint1)a2); // tail-call
    return;
  }
  if (dat_25b278) {
    _ZN12CCanLexusBnr8SpeedCmdEh(dat_25b278,(uint1)a2); // tail-call
    return;
  }
  if (dat_25b330) {
    _ZN23CCanToyotaLandCruiserLz8SpeedCmdEh(dat_25b330,(uint1)a2); // tail-call
    return;
  }
  return;
}


// Function: LexusLzRpmCmd @ 0xfa814
void LexusLzRpmCmd(unsigned int a0,unsigned int a1,char a2)
{
  if (dat_25b0e4) {
    _ZN11CCanLexusLz6RpmCmdEh(dat_25b0e4,(uint1)a2); // tail-call
    return;
  }
  if (dat_25b278) {
    _ZN12CCanLexusBnr6RpmCmdEh(dat_25b278,(uint1)a2); // tail-call
    return;
  }
  if (dat_25b330) {
    _ZN23CCanToyotaLandCruiserLz6RpmCmdEh(dat_25b330,(uint1)a2); // tail-call
    return;
  }
  return;
}


// Function: LexusZmytGetCarInfo @ 0xfa844
void LexusZmytGetCarInfo(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b0e8;
  if (!dat_25b0e8)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"LexusZmytCarInfo",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf18));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf1c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"CarType",*(unsigned int *)(v1 + 0xf20));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"PassengerSafe",*(unsigned int *)(v1 + 0xf24));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Security",*(unsigned int *)(v1 + 0xf28));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AirShow",*(unsigned int *)(v1 + 0xf2c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AirControl",*(unsigned int *)(v1 + 0xf30));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Radio",*(unsigned int *)(v1 + 0xf34));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"OneDisc",*(unsigned int *)(v1 + 0xf38));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"MultiDisc",*(unsigned int *)(v1 + 0xf3c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2377ae,*(unsigned int *)(v1 + 0xf40));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2377b2,*(unsigned int *)(v1 + 0xf44));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"BtAudio",*(unsigned int *)(v1 + 0xf48));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Phone",*(unsigned int *)(v1 + 0xf4c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"KeyControl",*(unsigned int *)(v1 + 0xf50));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AuxSwitch",*(unsigned int *)(v1 + 0xf54));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AmpShow",*(unsigned int *)(v1 + 0xf58));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AmpControl",*(unsigned int *)(v1 + 0xf5c));
  *(unsigned int *)(v1 + 0xf18) = 0;
  return;
}


// Function: LexusZmytGetCarSta @ 0xfa9bc
void LexusZmytGetCarSta(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b0e8;
  if (!dat_25b0e8)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"LexusZmytCarSta",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf60));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf61));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22b9f1,*(unsigned int *)(v1 + 0xf64));
  *(char *)(v1 + 0xf60) = 0;
  return;
}


// Function: LexusZmytGetWarnInfo @ 0xfaa20
void LexusZmytGetWarnInfo(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b0e8;
  if (!dat_25b0e8)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"LexusZmytWarnInfo",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf68));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf69));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"SafeAdt",*(unsigned int *)(v1 + 0xf6c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"PassengerSafe",*(unsigned int *)(v1 + 0xf70));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"SecurityAdt",*(unsigned int *)(v1 + 0xf74));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Security",*(unsigned int *)(v1 + 0xf78));
  *(char *)(v1 + 0xf68) = 0;
  return;
}


// Function: LexusZmytGetBaseInfo @ 0xfaabc
void LexusZmytGetBaseInfo(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b0e8;
  if (!dat_25b0e8)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"LexusZmytBaseInfo",a0,a1);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf7c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf7d));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e060,*(unsigned int *)(v1 + 0xf80));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ShowMode",*(unsigned int *)(v1 + 0xf84));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22b84d,*(unsigned int *)(v1 + 0xf88));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AslShow",*(unsigned int *)(v1 + 0xf8c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DiscMode",*(unsigned int *)(v1 + 0xf90));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"IconEject",*(unsigned int *)(v1 + 0xf94));
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,"IconDisc",v1 + 0xf98,6);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"IconBt",*(unsigned int *)(v1 + 0xfb0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"IconPhone",*(unsigned int *)(v1 + 0xfb4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"PhoneSignal",*(unsigned int *)(v1 + 0xfb8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23124c,*(unsigned int *)(v1 + 0xfbc));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22f35b,*(unsigned int *)(v1 + 0xfc0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x237878,*(unsigned int *)(v1 + 0xfc4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d361,*(unsigned int *)(v1 + 0xfc8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AudioMode",*(unsigned int *)(v1 + 0xfcc));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d355,*(unsigned int *)(v1 + 0xfd0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d35d,*(unsigned int *)(v1 + 0xfd4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d359,*(unsigned int *)(v1 + 0xfd8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d34d,*(unsigned int *)(v1 + 0xfdc));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d351,*(unsigned int *)(v1 + 0xfe0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x232c07,*(unsigned int *)(v1 + 0xfe4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"StrInfo",*(unsigned int *)(v1 + 0xfe8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"StrSta",*(unsigned int *)(v1 + 0xfec));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"StrLen",*(unsigned int *)(v1 + 0xff0));
  _ZN11CJNIHandler17SetByteArrayFieldEPKciS1_i(0x25b4c8,0x237893,0x17,v1 + 0xff4,0x17);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x232bca,*(unsigned int *)(v1 + 0x100c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e03f,*(unsigned int *)(v1 + 0x1010));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x231249,*(unsigned int *)(v1 + 0x1014));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DiscNum",*(unsigned int *)(v1 + 0x1018));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Track",*(unsigned int *)(v1 + 0x101c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"PlayMin",*(unsigned int *)(v1 + 0x1020));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"PlaySec",*(unsigned int *)(v1 + 0x1024));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"BtTrack",*(unsigned int *)(v1 + 0x1028));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"BtPlayMin",*(unsigned int *)(v1 + 0x102c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"BtPlaySec",*(unsigned int *)(v1 + 0x1030));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UsbFolder",*(unsigned int *)(v1 + 0x1034));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UsbTrack",*(unsigned int *)(v1 + 0x1038));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UsbPlayMin",*(unsigned int *)(v1 + 0x103c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UsbPlaySec",*(unsigned int *)(v1 + 0x1040));
  *(char *)(v1 + 0xf7c) = 0;
  return;
}


// Function: LexusZmytGetIapInfo @ 0xfadcc
void LexusZmytGetIapInfo(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b0e8;
  if (!dat_25b0e8)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"LexusZmytIapInfo");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0x1044));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0x1045));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22b9f1,*(unsigned int *)(v1 + 0x1048));
  *(char *)(v1 + 0x1044) = 0;
  return;
}


// Function: LandWindOdGetTpmsData @ 0x107100
void LandWindOdGetTpmsData(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b1ac;
  if (!dat_25b1ac)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"LandWindOd_TpmsData",a3);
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


// Function: LandWindOdGetTpmsWarn @ 0x1071e4
void LandWindOdGetTpmsWarn(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b1ac;
  if (!dat_25b1ac)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"LandWindOd_TpmsWarn");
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


// Function: LandWindOdGetCarSet @ 0x1072a0
void LandWindOdGetCarSet(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b1ac;
  if (!dat_25b1ac)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"LandWindOd_CarSet",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf7c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf80));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2353e5,*(unsigned int *)(v1 + 0xf84));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AvmMrkg",*(unsigned int *)(v1 + 0xf88));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ykzdsc",*(unsigned int *)(v1 + 0xf8c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Rjxcd",*(unsigned int *)(v1 + 0xf90));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e9c5,*(unsigned int *)(v1 + 0xf94));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Hsjzdzd",*(unsigned int *)(v1 + 0xf98));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23a21a,*(unsigned int *)(v1 + 0xf9c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2355b9,*(unsigned int *)(v1 + 4000));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AvmMode",*(unsigned int *)(v1 + 0xfa4));
  *(unsigned int *)(v1 + 0xf7c) = 0;
  return;
}


// Function: LandWindOdAcSet @ 0x107398
void LandWindOdAcSet(unsigned int a0,unsigned int a1,char a2,char a3,char a4,uint4 a5,uint4 a6,uint4 a7)
{
  uint4 a4_1; // stack + 0x0
  char v1;
  
  v1 = a4;
  if (dat_25b1ac) {
    a4_1 = a5 & 0xff;
    a5 = a6 & 0xff;
    a6 = a7 & 0xff;
    _ZN15CCanLandWind_OD5AcSetEhhhhhh(dat_25b1ac,(uint1)a2,(uint1)a3,(uint1)v1); // tail-call
    return;
  }
  return;
}


// Function: LandWindOdCarSet @ 0x1073cc
void LandWindOdCarSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b1ac) {
    _ZN15CCanLandWind_OD6CarSetEhh(dat_25b1ac,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: LandWindOdQuery @ 0x1073e4
void LandWindOdQuery(unsigned int a0,unsigned int a1,char a2)
{
  if (dat_25b1ac) {
    _ZN15CCanLandWind_OD5QueryEh(dat_25b1ac,(uint1)a2); // tail-call
    return;
  }
  return;
}


// Function: LexusHZmytGetWorkMode @ 0x1073fc
void LexusHZmytGetWorkMode(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b1b0;
  if (!dat_25b1b0)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"LexusH_WorkMode",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf18));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf1c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e060,*(unsigned int *)(v1 + 0xf20));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22b84d,*(unsigned int *)(v1 + 0xf24));
  *(unsigned int *)(v1 + 0xf18) = 0;
  return;
}


// Function: LexusHZmytGetUpdateInfo @ 0x107474
void LexusHZmytGetUpdateInfo(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b1b0;
  if (!dat_25b1b0)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"LexusH_UpdateInfo",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf28));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf29));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22b9f1,*(unsigned int *)(v1 + 0xf2c));
  *(char *)(v1 + 0xf28) = 0;
  return;
}


// Function: LexusHZmytGetCarSta @ 0x1074d8
void LexusHZmytGetCarSta(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b1b0;
  if (!dat_25b1b0)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"LexusH_CarSta",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf30));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf34));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Query",*(unsigned int *)(v1 + 0xf38));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"SleepTime",*(unsigned int *)(v1 + 0xf3c));
  *(unsigned int *)(v1 + 0xf30) = 0;
  return;
}


// Function: LexusHZmytQuery @ 0x107550
void LexusHZmytQuery(unsigned int a0,unsigned int a1,char a2)
{
  if (dat_25b1b0) {
    _ZN15CCanLexusH_ZMYT5QueryEh(dat_25b1b0,(uint1)a2); // tail-call
    return;
  }
  return;
}


// Function: LexusHZmytConfigSet @ 0x107568
void LexusHZmytConfigSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b1b0) {
    _ZN15CCanLexusH_ZMYT9ConfigSetEhh(dat_25b1b0,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: LexusHZmytTouchCmd @ 0x107580
void LexusHZmytTouchCmd(unsigned int a0,unsigned int a1,char a2,unsigned int a3,unsigned int a4)
{
  if (dat_25b1b0) {
    _ZN15CCanLexusH_ZMYT8TouchCmdEhii(dat_25b1b0,(uint1)a2,a3,a4); // tail-call
    return;
  }
  return;
}


// Function: LexusHZmytGetSwStudyInfo @ 0x1075a4
void LexusHZmytGetSwStudyInfo(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b1b0;
  if (!dat_25b1b0)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"LexusH_SwStudy",a0,a1,a2);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf40));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf44));
  _ZN11CJNIHandler17SetByteArrayFieldEPKciS1_i(0x25b4c8,"szText",0x40,v1 + 0xf48,0x40);
  *(unsigned int *)(v1 + 0xf40) = 0;
  return;
}


// Function: LexusHZmytSwStudyCmd @ 0x107610
void LexusHZmytSwStudyCmd(unsigned int a0,unsigned int a1,char a2,char a3,char a4,uint4 a5)
{
  uint4 a4_1; // stack + 0x0
  char v1;
  
  v1 = a4;
  if (dat_25b1b0) {
    a4_1 = a5 & 0xff;
    _ZN15CCanLexusH_ZMYT10SwStudyCmdEhhhh(dat_25b1b0,(uint1)a2,(uint1)a3,(uint1)v1); // tail-call
    return;
  }
  return;
}


// Function: LandRoverZmytGetStatus @ 0x108a90
void LandRoverZmytGetStatus(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b1e0;
  if (!dat_25b1e0)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"CanLandRoverStatus",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf18));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf1c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Clydzs",*(unsigned int *)(v1 + 0xf20));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Cldhzs",*(unsigned int *)(v1 + 0xf24));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Pdssjsskgj",*(unsigned int *)(v1 + 0xf28));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ndssjsskgj",*(unsigned int *)(v1 + 0xf2c));
  *(unsigned int *)(v1 + 0xf18) = 0;
  return;
}


// Function: LandRoverZmytGetConfigData @ 0x108b2c
void LandRoverZmytGetConfigData(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b1e0;
  if (!dat_25b1e0)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"CanLandRoverConfig",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf30));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf34));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e060,*(unsigned int *)(v1 + 0xf38));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Yczdbczsd",*(unsigned int *)(v1 + 0xf3c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Xsqldjm",*(unsigned int *)(v1 + 0xf40));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Xshldjm",*(unsigned int *)(v1 + 0xf44));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Sfzdsbdtsj",*(unsigned int *)(v1 + 0xf48));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Jmqxmsj",*(unsigned int *)(v1 + 0xf4c));
  *(unsigned int *)(v1 + 0xf30) = 0;
  return;
}


// Function: LandRoverZmytGetWorkInfo @ 0x108bec
void LandRoverZmytGetWorkInfo(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b1e0;
  if (!dat_25b1e0)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"CanLandRoverWork",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf50));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf54));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e060,*(unsigned int *)(v1 + 0xf58));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22ba53,*(unsigned int *)(v1 + 0xf5c));
  *(unsigned int *)(v1 + 0xf50) = 0;
  return;
}


// Function: LandRoverZmytGetIapInfo @ 0x108c64
void LandRoverZmytGetIapInfo(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b1e0;
  if (!dat_25b1e0)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"CanLandRoverIapUpdateInfo",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf60));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf61));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22b9f1,*(unsigned int *)(v1 + 0xf64));
  *(char *)(v1 + 0xf60) = 0;
  return;
}


// Function: LandRoverZmytGetRadarInfo @ 0x108cc8
void LandRoverZmytGetRadarInfo(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b1e0;
  if (!dat_25b1e0)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"CanLandRoverRadar",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf68));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf69));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e5f7,*(unsigned int *)(v1 + 0xf6c));
  *(char *)(v1 + 0xf68) = 0;
  return;
}


// Function: LandRoverZmytQueryInfo @ 0x108d2c
void LandRoverZmytQueryInfo(unsigned int a0,unsigned int a1,char a2)
{
  if (dat_25b1e0) {
    _ZN17CCanLandRoverZmyt5QueryEh(dat_25b1e0,(uint1)a2); // tail-call
    return;
  }
  return;
}


// Function: LandRoverZmytReqControl @ 0x108d44
void LandRoverZmytReqControl(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b1e0) {
    _ZN17CCanLandRoverZmyt9ReqContrlEhh(dat_25b1e0,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: LandRoverZmytKeyCmd @ 0x108d5c
void LandRoverZmytKeyCmd(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b1e0) {
    _ZN17CCanLandRoverZmyt7KeySendEhh(dat_25b1e0,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: LandRoverZmytTouchCmd @ 0x108d74
void LandRoverZmytTouchCmd(unsigned int a0,unsigned int a1,char a2,unsigned int a3,unsigned int a4)
{
  if (dat_25b1e0) {
    _ZN17CCanLandRoverZmyt8TouchCmdEhii(dat_25b1e0,(uint1)a2,a3,a4); // tail-call
    return;
  }
  return;
}


// Function: LandRoverZmytGetAcInfo @ 0x108d98
void LandRoverZmytGetAcInfo(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b1e0;
  if (!dat_25b1e0)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"CanLandRoverAcInfo",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf70));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf71));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Qbktztbhzs",*(unsigned int *)(v1 + 0xf74));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Qbzyjrtfztbhzs",*(unsigned int *)(v1 + 0xf78));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Hbktztbhzs",*(unsigned int *)(v1 + 0xf7c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Hbzyjrtfztbhzs",*(unsigned int *)(v1 + 0xf80));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"QzzyBbqy",*(unsigned int *)(v1 + 0xf84));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"QzzyTbqy",*(unsigned int *)(v1 + 0xf88));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"QrzyBbqy",*(unsigned int *)(v1 + 0xf8c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"QrzyTbqy",*(unsigned int *)(v1 + 0xf90));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ZczySta",*(unsigned int *)(v1 + 0xf94));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ZczyLev",*(unsigned int *)(v1 + 0xf98));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"YczySta",*(unsigned int *)(v1 + 0xf9c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"YczyLev",*(unsigned int *)(v1 + 4000));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"HbzczySta",*(unsigned int *)(v1 + 0xfa4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"HbzczyLev",*(unsigned int *)(v1 + 0xfa8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"HbyczySta",*(unsigned int *)(v1 + 0xfac));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"HbyczyLev",*(unsigned int *)(v1 + 0xfb0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Hbzczyqy",*(unsigned int *)(v1 + 0xfb4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Hbyczyqy",*(unsigned int *)(v1 + 0xfb8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Qzzyamkg",*(unsigned int *)(v1 + 0xfbc));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Qzzyamqddj",*(unsigned int *)(v1 + 0xfc0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Qzzyamms",*(unsigned int *)(v1 + 0xfc4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Qyzyamkg",*(unsigned int *)(v1 + 0xfc8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Qyzyamqddj",*(unsigned int *)(v1 + 0xfcc));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Qyzyamms",*(unsigned int *)(v1 + 0xfd0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Hzzyamkg",*(unsigned int *)(v1 + 0xfd4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Hzzyamms",*(unsigned int *)(v1 + 0xfd8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Hyzyamkg",*(unsigned int *)(v1 + 0xfdc));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Hyzyamms",*(unsigned int *)(v1 + 0xfe0));
  *(char *)(v1 + 0xf70) = 0;
  return;
}


// Function: LandRoverZmytGetAcSet @ 0x108fe8
void LandRoverZmytGetAcSet(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b1e0;
  if (!dat_25b1e0)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"CanLandRoverAcSet",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xfe4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xfe5));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x233902,*(unsigned int *)(v1 + 0xfe8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23a94b,*(unsigned int *)(v1 + 0xfec));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zdjr_hbl",*(unsigned int *)(v1 + 0xff0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zdjr_qbl",*(unsigned int *)(v1 + 0xff4));
  *(char *)(v1 + 0xfe4) = 0;
  return;
}


// Function: LandRoverZmytGetLightSet @ 0x109084
void LandRoverZmytGetLightSet(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  unsigned int *v2; // r6
  
  v1 = dat_25b1e0;
  if (!dat_25b1e0)
    return;
  v2 = (unsigned int *)(dat_25b1e0 + 0x1000);
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"CanLandRoverLightSet");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xff8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xff9));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22b9ec,*(unsigned int *)(v1 + 0xffc));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2331d4,*v2);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Color",*(unsigned int *)(v1 + 0x1004));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x234739,*(unsigned int *)(v1 + 0x1008));
  *(char *)(v1 + 0xff8) = 0;
  return;
}


// Function: LandRoverZmytGetDateInfo @ 0x109120
void LandRoverZmytGetDateInfo(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b1e0;
  if (!dat_25b1e0)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"CanLandRoverDateInfo");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0x100c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0x100d));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22c6e6,*(unsigned int *)(v1 + 0x1010));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Month",*(unsigned int *)(v1 + 0x1014));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22c6f1,*(unsigned int *)(v1 + 0x1018));
  *(char *)(v1 + 0x100c) = 0;
  return;
}


// Function: LandRoverZmytGetTimeInfo @ 0x1091a4
void LandRoverZmytGetTimeInfo(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b1e0;
  if (!dat_25b1e0)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"CanLandRoverTimeInfo");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0x101c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0x101d));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22c6fe,*(unsigned int *)(v1 + 0x1020));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22c703,*(unsigned int *)(v1 + 0x1024));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22c751,*(unsigned int *)(v1 + 0x1028));
  *(char *)(v1 + 0x101c) = 0;
  return;
}


// Function: LandRoverZmytGetRemoteChairInfo @ 0x109228
void LandRoverZmytGetRemoteChairInfo(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b1e0;
  if (!dat_25b1e0)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"CanLandRoverRemoteChairInfo");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0x102c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0x102d));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Position",*(unsigned int *)(v1 + 0x1030));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Hbfbjrxx",*(unsigned int *)(v1 + 0x1034));
  *(char *)(v1 + 0x102c) = 0;
  return;
}


// Function: LandRoverZmytGetDriveModeInfo @ 0x1092a4
void LandRoverZmytGetDriveModeInfo(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b1e0;
  if (!dat_25b1e0)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"CanLandRoverDriveInfo");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0x1038));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0x1039));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e060,*(unsigned int *)(v1 + 0x103c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x233ee1,*(unsigned int *)(v1 + 0x1040));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Clsdxx",*(unsigned int *)(v1 + 0x1044));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dxyzxxx",*(unsigned int *)(v1 + 0x1048));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dpfyxx",*(unsigned int *)(v1 + 0x104c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23a9fb,*(unsigned int *)(v1 + 0x1050));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22c0a5,*(unsigned int *)(v1 + 0x1054));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23a9ff,*(unsigned int *)(v1 + 0x1058));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23aa03,*(unsigned int *)(v1 + 0x105c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23aa08,*(unsigned int *)(v1 + 0x1060));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AutoStart",*(unsigned int *)(v1 + 0x1064));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23aa16,*(unsigned int *)(v1 + 0x1068));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23aa19,*(unsigned int *)(v1 + 0x106c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Xjsdjrgdzsd",*(unsigned int *)(v1 + 0x1070));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Xjstate",*(unsigned int *)(v1 + 0x1074));
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,"Dzkqxjgdxx",v1 + 0x1078,4);
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,"Dzkqxjwarn",v1 + 0x1088,4);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dsnbdw",*(unsigned int *)(v1 + 0x1098));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e967,*(unsigned int *)(v1 + 0x109c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Cssxx",*(unsigned int *)(v1 + 0x10a0));
  *(char *)(v1 + 0x1038) = 0;
  return;
}


// Function: LandRoverZmytCarSet @ 0x109448
void LandRoverZmytCarSet(unsigned int a0,unsigned int a1,char a2,char a3,uint4 a4)
{
  if (dat_25b1e0) {
    _ZN17CCanLandRoverZmyt6CarSetEhhh(dat_25b1e0,(uint1)a2,(uint1)a3,a4 & 0xff); // tail-call
    return;
  }
  return;
}


// Function: LandRoverZmytTimeSet @ 0x10946c
void LandRoverZmytTimeSet(unsigned int a0,unsigned int a1,char a2,char a3,char a4,uint4 a5)
{
  uint4 a4_1; // stack + 0x0
  char v1;
  
  v1 = a4;
  if (dat_25b1e0) {
    a4_1 = a5 & 0xff;
    _ZN17CCanLandRoverZmyt7TimeSetEhhhh(dat_25b1e0,(uint1)a2,(uint1)a3,(uint1)v1); // tail-call
    return;
  }
  return;
}


// Function: LuxgenWcGetCarSetData @ 0xff880
void LuxgenWcGetCarSetData(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b150;
  if (!dat_25b150)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"LuxgenWc_SetData",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf20));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf24));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ccaqyxfzxt",*(unsigned int *)(v1 + 0xf28));
  *(unsigned int *)(v1 + 0xf20) = 0;
  return;
}


// Function: LuxgenWcGetCameraData @ 0xff8e4
void LuxgenWcGetCameraData(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b150;
  if (!dat_25b150)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"LuxgenWc_Camera",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf2c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf30));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RCamera",*(unsigned int *)(v1 + 0xf34));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"LCamera",*(unsigned int *)(v1 + 0xf38));
  *(unsigned int *)(v1 + 0xf2c) = 0;
  return;
}


// Function: LuxgenWcGetMainTainData @ 0xff95c
void LuxgenWcGetMainTainData(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b150;
  if (!dat_25b150)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"LuxgenWc_MainTain",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf3c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf40));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Scbyzlc",*(unsigned int *)(v1 + 0xf44));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Xcdbtz",*(unsigned int *)(v1 + 0xf48));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Jlxcdblc",*(unsigned int *)(v1 + 0xf4c));
  *(unsigned int *)(v1 + 0xf3c) = 0;
  return;
}


// Function: LuxgenWcCarSet @ 0xff9e4
void LuxgenWcCarSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b150) {
    _ZN12CCanLuxgenWc6CarSetEhh(dat_25b150,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: LexushLzCarSet @ 0x10dff8
void LexushLzCarSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b254) {
    _ZN12CCanLexushLz6CarSetEhh(dat_25b254,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: LexushLzQuery @ 0x10e010
void LexushLzQuery(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b254) {
    _ZN12CCanLexushLz5QueryEhh(dat_25b254,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: LexushLzTouchCmd @ 0x10e028
void LexushLzTouchCmd(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  if (dat_25b254) {
    _ZN12CCanLexushLz8TouchCmdEii(dat_25b254,a2,a3); // tail-call
    return;
  }
  return;
}


// Function: LexushLzAirKey @ 0x10e040
void LexushLzAirKey(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b254) {
    _ZN12CCanLexushLz6AirKeyEhh(dat_25b254,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: LexushLzSwMode @ 0x10e058
void LexushLzSwMode(unsigned int a0,unsigned int a1,char a2)
{
  if (dat_25b254) {
    _ZN12CCanLexushLz9SwModeSetEh(dat_25b254,(uint1)a2); // tail-call
    return;
  }
  return;
}


// Function: LuxgenRzcGetCarSet @ 0x10e328
void LuxgenRzcGetCarSet(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b264;
  if (!dat_25b264)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"LuxgenRzc_SetData",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf18));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf1c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"HudsssYbrxsss",*(unsigned int *)(v1 + 0xf20));
  *(unsigned int *)(v1 + 0xf18) = 0;
  return;
}


// Function: LuxgenRzcCarSet @ 0x10e38c
void LuxgenRzcCarSet(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  if (dat_25b264) {
    _ZN14CCanLuxgen_Rzc6CarSetEii(dat_25b264,a2,a3); // tail-call
    return;
  }
  return;
}


// Function: LuxgenRzcQueryData @ 0x10e3a4
void LuxgenRzcQueryData(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b264) {
    _ZN14CCanLuxgen_Rzc5QueryEhh(dat_25b264,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: LandRoverLzGetFuleInfo @ 0x10ede0
void LandRoverLzGetFuleInfo(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b27c;
  if (!dat_25b27c)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"LandRoverLz_Fuel",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf18));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf1c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Consumption1",*(unsigned int *)(v1 + 0xf20));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Consumption2",*(unsigned int *)(v1 + 0xf24));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AveSpeed",*(unsigned int *)(v1 + 0xf28));
  *(unsigned int *)(v1 + 0xf18) = 0;
  return;
}


// Function: LandRoverLzGetCarSetData @ 0x10ee68
void LandRoverLzGetCarSetData(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b27c;
  if (!dat_25b27c)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"LandRoverLz_Settings",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf2c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf2d));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"SpeedWarning",(uint1)*(char *)(v1 + 0xf2e));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"SpeedWarningActivation",(uint1)*(char *)(v1 + 0xf2f));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"TempUnit",(uint1)*(char *)(v1 + 0xf30));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"OilConsumptionUnit",(uint1)*(char *)(v1 + 0xf31));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DistanceUnit",(uint1)*(char *)(v1 + 0xf32));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23ba7c,(uint1)*(char *)(v1 + 0xf33));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DsdGsd",(uint1)*(char *)(v1 + 0xf34));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"TripItemsOnInstrumentDisplay",(uint1)*(char *)(v1 + 0xf35));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Language",(uint1)*(char *)(v1 + 0xf36));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DriveMode",(uint1)*(char *)(v1 + 0xf37));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Kqxjmsxs",(uint1)*(char *)(v1 + 0xf38));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e967,(uint1)*(char *)(v1 + 0xf39));
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,0x23baad,v1 + 0xf3c,4);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zycss",(uint1)*(char *)(v1 + 0xf4c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zycssdj",(uint1)*(char *)(v1 + 0xf4d));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Hqcss",(uint1)*(char *)(v1 + 0xf4e));
  *(char *)(v1 + 0xf2c) = 0;
  return;
}


// Function: LandRoverLzQueryData @ 0x10efe4
void LandRoverLzQueryData(unsigned int a0,unsigned int a1,char a2)
{
  if (dat_25b27c) {
    _ZN16CCanLandRover_Lz5QueryEh(dat_25b27c,(uint1)a2); // tail-call
    return;
  }
  return;
}


// Function: LandRoverLzCarSet @ 0x10effc
void LandRoverLzCarSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b27c) {
    _ZN16CCanLandRover_Lz6CarSetEhh(dat_25b27c,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: LandRoverLzCarTimeSet @ 0x10f014
void LandRoverLzCarTimeSet(unsigned int a0,unsigned int a1,char a2,char a3,char a4,uint4 a5,uint4 a6,uint4 a7)
{
  uint4 a4_1; // stack + 0x0
  char v1;
  
  v1 = a4;
  if (dat_25b27c) {
    a4_1 = a5 & 0xff;
    a5 = a6 & 0xff;
    a6 = a7 & 0xff;
    _ZN16CCanLandRover_Lz7TimeSetEhhhhhh(dat_25b27c,(uint1)a2,(uint1)a3,(uint1)v1); // tail-call
    return;
  }
  return;
}


// Function: LandRoverRzcGet4x4Info @ 0x113ae8
void LandRoverRzcGet4x4Info(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b2cc;
  if (!dat_25b2cc)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"LandRoverRzc_4x4Info",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf18));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf1c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23aa60,*(unsigned int *)(v1 + 0xf20));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23c6bb,*(unsigned int *)(v1 + 0xf24));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Hsdphj",*(unsigned int *)(v1 + 0xf28));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Lsdphj",*(unsigned int *)(v1 + 0xf2c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23c6ce,*(unsigned int *)(v1 + 0xf30));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dqylqd",*(unsigned int *)(v1 + 0xf34));
  *(unsigned int *)(v1 + 0xf18) = 0;
  return;
}


// Function: LandRoverRzcGetAcSet @ 0x113ba8
void LandRoverRzcGetAcSet(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b2cc;
  if (!dat_25b2cc)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"LandRoverRzc_AcSet",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf38));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf39));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23c6e6,(uint1)*(char *)(v1 + 0xf3a));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23c6eb,(uint1)*(char *)(v1 + 0xf3b));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zdjrxdfbl",(uint1)*(char *)(v1 + 0xf3c));
  *(char *)(v1 + 0xf38) = 0;
  return;
}


// Function: LincolnOdGetSetInfo @ 0x115274
void LincolnOdGetSetInfo(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b31c;
  if (!dat_25b31c)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"LincolnOdSetInfo",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf18));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf1c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e195,*(unsigned int *)(v1 + 0xf20));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x233031,*(unsigned int *)(v1 + 0xf24));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d2e7,*(unsigned int *)(v1 + 0xf28));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22fa94,*(unsigned int *)(v1 + 0xf2c));
  *(unsigned int *)(v1 + 0xf18) = 0;
  return;
}


// Function: LincolnOdGetRadioInfo @ 0x115310
void LincolnOdGetRadioInfo(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b31c;
  if (!dat_25b31c)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"LincolnOdRadioInfo",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf30));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf34));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23124c,*(unsigned int *)(v1 + 0xf38));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22b84d,*(unsigned int *)(v1 + 0xf3c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"CurFrq",*(unsigned int *)(v1 + 0xf40));
  *(unsigned int *)(v1 + 0xf30) = 0;
  return;
}


// Function: LincolnOdGetRadioMen @ 0x115398
void LincolnOdGetRadioMen(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b31c;
  if (!dat_25b31c)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"LincolnOdRadioMen");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf44));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf48));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x231283,*(unsigned int *)(v1 + 0xf4c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x232e0d,*(unsigned int *)(v1 + 0xf50));
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,"Fm1Men",v1 + 0xf54,6);
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,"Fm2Men",v1 + 0xf6c,6);
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,"FmAstMen",v1 + 0xf84,6);
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,"Am1Men",v1 + 0xf9c,6);
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,"Am2Men",v1 + 0xfb4,6);
  *(unsigned int *)(v1 + 0xf44) = 0;
  return;
}


// Function: LincolnOdGetCdInfo @ 0x115478
void LincolnOdGetCdInfo(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b31c;
  if (!dat_25b31c)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"LincolnOdCdInfo",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xfcc));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xfd0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22b9f1,*(unsigned int *)(v1 + 0xfd4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x232bf9,*(unsigned int *)(v1 + 0xfd8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22f35b,*(unsigned int *)(v1 + 0xfdc));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"PlayTime",*(unsigned int *)(v1 + 0xfe0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"TotalTime",*(unsigned int *)(v1 + 0xfe4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"TrackNum",*(unsigned int *)(v1 + 0xfe8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"TotalNum",*(unsigned int *)(v1 + 0xfec));
  *(unsigned int *)(v1 + 0xfcc) = 0;
  return;
}


// Function: LincolnOdGetChairInfo @ 0x11554c
void LincolnOdGetChairInfo(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  int4 v2; // r6
  
  v1 = dat_25b31c;
  if (!dat_25b31c)
    return;
  v2 = dat_25b31c + 0x1000;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"LincolnOdChairInfo");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xff0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xff4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DriveKbXsgb",*(unsigned int *)(v1 + 0xff8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"PassKbXsgb",*(unsigned int *)(v1 + 0xffc));
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,0x23b3cb,v2,6);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DriveCqxsgb",*(unsigned int *)(v1 + 0x1018));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DriveKbamdj",*(unsigned int *)(v1 + 0x101c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DriveZdamdj",*(unsigned int *)(v1 + 0x1020));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"PassCqxsgb",*(unsigned int *)(v1 + 0x1024));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"PassKbamdj",*(unsigned int *)(v1 + 0x1028));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"PassZdamdj",*(unsigned int *)(v1 + 0x102c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UiSta",*(unsigned int *)(v1 + 0x1030));
  *(unsigned int *)(v1 + 0xff0) = 0;
  return;
}


// Function: LincolnOdGetParkInfo @ 0x115650
void LincolnOdGetParkInfo(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b31c;
  if (!dat_25b31c)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"LincolnOdParkInfo");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0x1034));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0x1038));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e060,*(unsigned int *)(v1 + 0x103c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22fae7,*(unsigned int *)(v1 + 0x1040));
  *(unsigned int *)(v1 + 0x1034) = 0;
  return;
}


// Function: LincolnOdGetSrcInfo @ 0x1156c4
void LincolnOdGetSrcInfo(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b31c;
  if (!dat_25b31c)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"LincolnOdSrcInfo");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0x1044));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0x1048));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e060,*(unsigned int *)(v1 + 0x104c));
  *(unsigned int *)(v1 + 0x1044) = 0;
  return;
}


// Function: LincolnOdGetAmpInfo @ 0x115728
void LincolnOdGetAmpInfo(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b31c;
  if (!dat_25b31c)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"LincolnOdAmpData");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0x1050));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0x1054));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x231581,*(unsigned int *)(v1 + 0x1058));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d361,*(unsigned int *)(v1 + 0x105c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d351,*(unsigned int *)(v1 + 0x1060));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d34d,*(unsigned int *)(v1 + 0x1064));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22fc1d,*(unsigned int *)(v1 + 0x1068));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d35d,*(unsigned int *)(v1 + 0x106c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d359,*(unsigned int *)(v1 + 0x1070));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e132,*(unsigned int *)(v1 + 0x1074));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"VolWithSpeed",*(unsigned int *)(v1 + 0x1078));
  *(unsigned int *)(v1 + 0x1050) = 0;
  return;
}


// Function: LandRover2LzGetBaseInfo @ 0x117244
void LandRover2LzGetBaseInfo(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b360;
  if (!dat_25b360)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"LandRover2LzBaseInfo",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf18));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf1c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23c2f2,*(unsigned int *)(v1 + 0xf20));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zdbczt",*(unsigned int *)(v1 + 0xf24));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Hs360kg",*(unsigned int *)(v1 + 0xf28));
  *(unsigned int *)(v1 + 0xf18) = 0;
  return;
}


// Function: LandRover2LzGetUpdateInfo @ 0x1172cc
void LandRover2LzGetUpdateInfo(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b360;
  if (!dat_25b360)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"LandRover2Lz_UpdateInfo",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf2c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf2d));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22b9f1,*(unsigned int *)(v1 + 0xf30));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22b9ec,*(unsigned int *)(v1 + 0xf34));
  *(char *)(v1 + 0xf2c) = 0;
  return;
}


// Function: LandRover2LzGetUpdateIndex @ 0x117344
void LandRover2LzGetUpdateIndex(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b360;
  if (!dat_25b360)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"LandRover2Lz_UpdateIndex",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf38));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf39));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Index",*(unsigned int *)(v1 + 0xf3c));
  *(char *)(v1 + 0xf38) = 0;
  return;
}

