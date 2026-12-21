// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: TeanOldGetVol @ 0xe39b8
void TeanOldGetVol(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  char *v1; // r4
  
  if (dat_25afa8) // branch-flip
    v1 = (char *)(dat_25afa8 + 0xf8d);
  else {
    if (!dat_25b0cc)
      return;
    v1 = (char *)(dat_25b0cc + 0x1035);
  }
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"TeanaVol",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*v1);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)v1[1]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2323d7,(uint1)v1[2]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22c5fc,(uint1)v1[3]);
  *v1 = 0;
  return;
}


// Function: TeanOldGetCarMode @ 0xe3a40
void TeanOldGetCarMode(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  char *v1; // r4
  
  if (dat_25afa8) // branch-flip
    v1 = (char *)(dat_25afa8 + 0xf91);
  else {
    if (!dat_25b0cc)
      return;
    v1 = (char *)(dat_25b0cc + 0x1039);
  }
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"TeanaCarMode",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*v1);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)v1[1]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22c19d,(uint1)v1[2]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e060,(uint1)v1[3]);
  *v1 = 0;
  return;
}


// Function: ToyotaSpyGetCarInfo1 @ 0xe5874
void ToyotaSpyGetCarInfo1(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25afb8;
  if (!dat_25afb8)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"ToyotaSpyCarInfo1",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf18));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf19));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgAQD",(uint1)*(char *)(v1 + 0xf1a));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgQSY",(uint1)*(char *)(v1 + 0xf1b));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22c643,(uint1)*(char *)(v1 + 0xf1c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgWarnBat",(uint1)*(char *)(v1 + 0xf1d));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgWarnOil",(uint1)*(char *)(v1 + 0xf1e));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgDriving",(uint1)*(char *)(v1 + 0xf1f));
  *(char *)(v1 + 0xf18) = 0;
  return;
}


// Function: ToyotaSpyGetCarInfo2 @ 0xe5934
void ToyotaSpyGetCarInfo2(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25afb8;
  if (!dat_25afb8)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"ToyotaSpyCarInfo2",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf20));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf21));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22c690,*(unsigned short *)(v1 + 0xf22));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"CurSpeed",*(unsigned short *)(v1 + 0xf24));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Voltage",*(unsigned short *)(v1 + 0xf26));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"OutTemp",(int4)*(int2 *)(v1 + 0xf28));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Range",*(unsigned int *)(v1 + 0xf2c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RemainOil",*(unsigned short *)(v1 + 0xf30));
  *(char *)(v1 + 0xf20) = 0;
  return;
}


// Function: ToyotaSpyQuery @ 0xe59f4
void ToyotaSpyQuery(void)
{
  if (dat_25afb8) {
    _ZN13CCanToyotaSpy12QueryCarInfoEv(); // tail-call
    return;
  }
  return;
}


// Function: ToyotaSpyCarSet @ 0xe5a08
void ToyotaSpyCarSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25afb8) {
    _ZN13CCanToyotaSpy6CarSetEhh(dat_25afb8,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: ToyotaSpySetCurPage @ 0xe5a20
void ToyotaSpySetCurPage(unsigned int a0,unsigned int a1,unsigned int a2)
{
  if (dat_25afb8) {
    _ZN13CCanToyotaSpy10SetCurPageEi(dat_25afb8,a2); // tail-call
    return;
  }
  return;
}


// Function: TouaregGetTyresData @ 0xe8ba8
void TouaregGetTyresData(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25afe8;
  if (!dat_25afe8)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"TouaregWcTyres",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf20));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf21));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"TyersAvalid",(uint1)*(char *)(v1 + 0xf22));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgSpeedWarning",(uint1)*(char *)(v1 + 0xf23));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22c75e,(uint1)*(char *)(v1 + 0xf24));
  *(char *)(v1 + 0xf20) = 0;
  return;
}


// Function: TouaregGetAssistData @ 0xe8c30
void TouaregGetAssistData(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25afe8;
  if (!dat_25afe8)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"TouaregWcAssist",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf25));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf26));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"YlcgqAvalid",(uint1)*(char *)(v1 + 0xf27));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ylcgq",(uint1)*(char *)(v1 + 0xf28));
  *(char *)(v1 + 0xf25) = 0;
  return;
}


// Function: TiggoCarLangSet @ 0xdb4e8
void TiggoCarLangSet(unsigned int a0,unsigned int a1,char a2)
{
  if (dat_25af18) {
    _ZN14CCanCheryTiggo10CarLangSetEh(dat_25af18,(uint1)a2); // tail-call
    return;
  }
  return;
}


// Function: ToyotaWcGetYhPage0 @ 0xed8f4
void ToyotaWcGetYhPage0(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b01c;
  if (!dat_25b01c)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"ToyotaWcYhPage0",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf20));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf24));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d57f,*(unsigned int *)(v1 + 0xf28));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2305c9,*(unsigned int *)(v1 + 0xf2c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x235050,*(unsigned int *)(v1 + 0xf30));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x235055,*(unsigned int *)(v1 + 0xf34));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x233040,*(unsigned int *)(v1 + 0xf38));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22da3f,*(unsigned int *)(v1 + 0xf3c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x233031,*(unsigned int *)(v1 + 0xf40));
  *(unsigned int *)(v1 + 0xf20) = 0;
  return;
}


// Function: ToyotaWcGetYhPage1 @ 0xed9c8
void ToyotaWcGetYhPage1(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b01c;
  if (!dat_25b01c)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"ToyotaWcYhPage1",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf44));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf48));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dqxcyh",*(unsigned int *)(v1 + 0xf4c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"YhTrip1",*(unsigned int *)(v1 + 0xf50));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"YhTrip2",*(unsigned int *)(v1 + 0xf54));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"YhTrip3",*(unsigned int *)(v1 + 0xf58));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"YhTrip4",*(unsigned int *)(v1 + 0xf5c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"YhTrip5",*(unsigned int *)(v1 + 0xf60));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22da3f,*(unsigned int *)(v1 + 0xf64));
  *(unsigned int *)(v1 + 0xf44) = 0;
  return;
}


// Function: ToyotaWcGetYhPage2 @ 0xeda9c
void ToyotaWcGetYhPage2(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b01c;
  if (!dat_25b01c)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"ToyotaWcYhPage2",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf68));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf6c));
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,"YhData",v1 + 0xf70,0x1e);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22da3f,*(unsigned int *)(v1 + 0xfe8));
  *(unsigned int *)(v1 + 0xf68) = 0;
  return;
}


// Function: ToyotaWcGetHybrid @ 0xedb14
void ToyotaWcGetHybrid(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  unsigned int *v2; // r6
  
  v1 = dat_25b01c;
  if (!dat_25b01c)
    return;
  v2 = (unsigned int *)(dat_25b01c + 0x1000);
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"ToyotaWcHybrid");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xfec));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xff0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Battery",*(unsigned int *)(v1 + 0xff4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgHybrid",*(unsigned int *)(v1 + 0xff8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"MdQdDc",*(unsigned int *)(v1 + 0xffc));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"MdQdCl",*v2);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"FdjQdMd",*(unsigned int *)(v1 + 0x1004));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"FdjQdCl",*(unsigned int *)(v1 + 0x1008));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DcQdMd",*(unsigned int *)(v1 + 0x100c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ClQdMd",*(unsigned int *)(v1 + 0x1010));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dcqdhmdhl",*(unsigned int *)(v1 + 0x1014));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Hlhmdqddc",*(unsigned int *)(v1 + 0x1018));
  *(unsigned int *)(v1 + 0xfec) = 0;
  return;
}


// Function: ToyotaWcGetCarSet @ 0xedc14
void ToyotaWcGetCarSet(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b01c;
  if (!dat_25b01c)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"ToyotaWcSet");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0x101c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0x1020));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RadarSw",*(unsigned int *)(v1 + 0x1024));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RadarVol",*(unsigned int *)(v1 + 0x1028));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RadarFrontDis",*(unsigned int *)(v1 + 0x102c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RadarRearDis",*(unsigned int *)(v1 + 0x1030));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgAutoLockBySpeed",*(unsigned int *)(v1 + 0x1034));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgSmartUnlock",*(unsigned int *)(v1 + 0x1038));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgDoorUnlock",*(unsigned int *)(v1 + 0x103c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgAutoLockByShitToP",*(unsigned int *)(v1 + 0x1040));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgAutoLockByShiftFromP",*(unsigned int *)(v1 + 0x1044));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgSEByAuto",*(unsigned int *)(v1 + 0x1048));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgLoopByAuto",*(unsigned int *)(v1 + 0x104c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgLightResponse",*(unsigned int *)(v1 + 0x1050));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgRemote2PressUnlock",*(unsigned int *)(v1 + 0x1054));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgSmartLockAnd1KeyStart",*(unsigned int *)(v1 + 0x1058));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgKey2TimesUnlock",*(unsigned int *)(v1 + 0x105c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"OutLightOffTime",*(unsigned int *)(v1 + 0x1060));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"LightOffTime",*(unsigned int *)(v1 + 0x1064));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Sensitivity",*(unsigned int *)(v1 + 0x1068));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ywcgqlmd",*(unsigned int *)(v1 + 0x106c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Rjxcd",*(unsigned int *)(v1 + 0x1070));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zqfzwwdzdkzms",*(unsigned int *)(v1 + 0x1074));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Yqfzwwdzdkzms",*(unsigned int *)(v1 + 0x1078));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Xcszxzydltj",*(unsigned int *)(v1 + 0x107c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Scjsfkyl",*(unsigned int *)(v1 + 0x1080));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Xcsjsyzyhd",*(unsigned int *)(v1 + 0x1084));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x235133,*(unsigned int *)(v1 + 0x1088));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ACCzdy",*(unsigned int *)(v1 + 0x108c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zlzydsz",*(unsigned int *)(v1 + 0x1090));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Fwdld",*(unsigned int *)(v1 + 0x1094));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Fwdys",*(unsigned int *)(v1 + 0x1098));
  *(unsigned int *)(v1 + 0x101c) = 0;
  return;
}


// Function: ToyotaWcGetAmpInfo @ 0xede4c
void ToyotaWcGetAmpInfo(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b01c;
  if (!dat_25b01c)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"ToyotaWcAMPInfo");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0x109c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0x10a0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d361,*(unsigned int *)(v1 + 0x10a4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d351,*(unsigned int *)(v1 + 0x10a8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d34d,*(unsigned int *)(v1 + 0x10ac));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d355,*(unsigned int *)(v1 + 0x10b0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d35d,*(unsigned int *)(v1 + 0x10b4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d359,*(unsigned int *)(v1 + 0x10b8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"VolLinkSpeed",*(unsigned int *)(v1 + 0x10bc));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Surround",*(unsigned int *)(v1 + 0x10c0));
  *(unsigned int *)(v1 + 0x109c) = 0;
  return;
}


// Function: ToyotaWcGetTpmsInfo @ 0xedf24
void ToyotaWcGetTpmsInfo(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b01c;
  if (!dat_25b01c)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"ToyotaWcTpmsInfo");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0x10c4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0x10c8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgAvalid",*(unsigned int *)(v1 + 0x10cc));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgShowWarn",*(unsigned int *)(v1 + 0x10d0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"LFVal",*(unsigned int *)(v1 + 0x10d4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RFVal",*(unsigned int *)(v1 + 0x10d8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"LRVal",*(unsigned int *)(v1 + 0x10dc));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RRVal",*(unsigned int *)(v1 + 0x10e0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"BTVal",*(unsigned int *)(v1 + 0x10e4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"TempUpdateOnce",*(unsigned int *)(v1 + 0x10e8));
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,0x22d064,v1 + 0x10ec,5);
  *(unsigned int *)(v1 + 0x10c4) = 0;
  return;
}


// Function: ToyotaWcCarSet @ 0xee00c
void ToyotaWcCarSet(unsigned int a0,unsigned int a1,char a2,char a3,uint4 a4)
{
  if (dat_25b01c) {
    _ZN12CCanToyotaWc6CarSetEhhh(dat_25b01c,(uint1)a2,(uint1)a3,a4 & 0xff); // tail-call
    return;
  }
  return;
}


// Function: ToyotaWcAmpSet @ 0xee030
void ToyotaWcAmpSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b01c) {
    _ZN12CCanToyotaWc6AmpSetEhh(dat_25b01c,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: ToyotaWcCameraSet @ 0xee048
void ToyotaWcCameraSet(unsigned int a0,unsigned int a1,char a2,char a3,uint4 a4)
{
  if (dat_25b01c) {
    _ZN12CCanToyotaWc9CameraSetEhhh(dat_25b01c,(uint1)a2,(uint1)a3,a4 & 0xff); // tail-call
    return;
  }
  return;
}


// Function: ToyotaWcTouchCmd @ 0xee06c
void ToyotaWcTouchCmd(unsigned int a0,unsigned int a1,char a2,unsigned int a3,unsigned int a4)
{
  if (dat_25b01c) {
    _ZN12CCanToyotaWc8TouchCmdEhii(dat_25b01c,(uint1)a2,a3,a4); // tail-call
    return;
  }
  return;
}


// Function: ToyotaWcAirCmd @ 0xee090
void ToyotaWcAirCmd(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b01c) {
    _ZN12CCanToyotaWc6AirCmdEhh(dat_25b01c,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: ToyotaWcLangCmd @ 0xee0a8
void ToyotaWcLangCmd(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b01c) {
    _ZN12CCanToyotaWc7LangSetEhh(dat_25b01c,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: ToyotaWcGetCdcInfo @ 0xee0c0
void ToyotaWcGetCdcInfo(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  unsigned int *v2; // r4
  
  v1 = dat_25b01c;
  if (!dat_25b01c)
    return;
  v2 = (unsigned int *)(dat_25b01c + 0x1100);
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"ToyotaWcCdcInfo",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*v2);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0x1104));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DiscNum",*(unsigned int *)(v1 + 0x1108));
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,"Vaild",v1 + 0x110c,6);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Track",*(unsigned int *)(v1 + 0x1124));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"PlayMin",*(unsigned int *)(v1 + 0x1128));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"PlaySec",*(unsigned int *)(v1 + 0x112c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23124c,*(unsigned int *)(v1 + 0x1130));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DiscScan",*(unsigned int *)(v1 + 0x1134));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Repeat",*(unsigned int *)(v1 + 0x1138));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DiscRepeat",*(unsigned int *)(v1 + 0x113c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Random",*(unsigned int *)(v1 + 0x1140));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DiscRandom",*(unsigned int *)(v1 + 0x1144));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ChangerStatus",*(unsigned int *)(v1 + 0x1148));
  *v2 = 0;
  return;
}


// Function: ToyotaWcGetId3Info @ 0xee1d8
void ToyotaWcGetId3Info(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b01c;
  if (!dat_25b01c)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"ToyotaWcId3Info",a0,a1);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0x114c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0x1150));
  _ZN11CJNIHandler17SetByteArrayFieldEPKciS1_i(0x25b4c8,"NameText",0x20,v1 + 0x1154,0x20);
  *(unsigned int *)(v1 + 0x114c) = 0;
  return;
}


// Function: ToyotaWcSrcCmd @ 0xee244
void ToyotaWcSrcCmd(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b01c) {
    _ZN12CCanToyotaWc6SrcCmdEhh(dat_25b01c,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: T90CarAcSet @ 0xe0ce0
void T90CarAcSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25af0c) {
    _ZN11CCanVenucia5AcSetEhh(dat_25af0c,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: TeramontGetRearAir @ 0xe2bac
void TeramontGetRearAir(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  int4 v1;
  unsigned int *v2; // r4
  
  v1 = dat_25ae8c;
  if ((dat_25ae8c) || (v1 = dat_25ae90, dat_25ae90))
    v2 = (unsigned int *)(v1 + 0x1438);
  else {
    if (!dat_25b014)
      return;
    v2 = (unsigned int *)(dat_25b014 + 0x136c);
  }
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"GolfRearAir",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*v2);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",v2[1]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"bPowerFlg",v2[2]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"nAutoLight",v2[3]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"bParallelWindFlg",v2[4]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"bDownWindFlg",v2[5]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"nWindValue",v2[6]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"nLtChairHot",v2[7]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"nRtChairHot",v2[8]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"nRearTemp",v2[9]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"bUpWindFlg",v2[10]);
  *v2 = 0;
  return;
}


// Function: TeramontGetTpmsData @ 0xe2ca8
void TeramontGetTpmsData(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25ae8c;
  if ((!dat_25ae8c) && (v1 = dat_25ae90, !dat_25ae90))
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"GolfTpmsData",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0x1464));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0x1468));
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,"RefVal",v1 + 0x146c,4);
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,"RealVal",v1 + 0x147c,4);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e967,*(unsigned int *)(v1 + 0x148c));
  *(unsigned int *)(v1 + 0x1464) = 0;
  return;
}


// Function: TeramontGetTpmsWarn @ 0xe2d40
void TeramontGetTpmsWarn(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25ae8c;
  if ((!dat_25ae8c) && (v1 = dat_25ae90, !dat_25ae90))
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"GolfTpmsWarn",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0x1490));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0x1494));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"FlSta",*(unsigned int *)(v1 + 0x1498));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"FrSta",*(unsigned int *)(v1 + 0x149c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RlSta",*(unsigned int *)(v1 + 0x14a0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RrSta",*(unsigned int *)(v1 + 0x14a4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"WarnType",*(unsigned int *)(v1 + 0x14a8));
  *(unsigned int *)(v1 + 0x1490) = 0;
  return;
}


// Function: TeramontGetCrossProfile @ 0xe2df0
void TeramontGetCrossProfile(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25ae8c;
  if ((!dat_25ae8c) && (v1 = dat_25ae90, !dat_25ae90))
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"GolfCrossDriveProfile",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xfe2));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xfe3));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"CrossEngine",(uint1)*(char *)(v1 + 0xfe4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"CrossSteering",(uint1)*(char *)(v1 + 0xfe5));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"CrossFourWheel",(uint1)*(char *)(v1 + 0xfe6));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"CrossClimate",(uint1)*(char *)(v1 + 0xfe7));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"CrossDbs",(uint1)*(char *)(v1 + 0xfe8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"CrossRampStart",(uint1)*(char *)(v1 + 0xfe9));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"CrossPbc",(uint1)*(char *)(v1 + 0xfea));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"CrossCorneringLight",(uint1)*(char *)(v1 + 0xfeb));
  *(char *)(v1 + 0xfe2) = 0;
  return;
}


// Function: TeanOldGetClock @ 0xe3490
void TeanOldGetClock(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  char *v1; // r4
  
  if (dat_25afa8) // branch-flip
    v1 = (char *)(dat_25afa8 + 0xf18);
  else {
    if (!dat_25b0cc)
      return;
    v1 = (char *)(dat_25b0cc + 0xfc0);
  }
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"TeanaClock",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*v1);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)v1[1]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22c6fe,(uint1)v1[2]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22c703,(uint1)v1[3]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"HourFlash",(uint1)v1[4]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"MinFlash",(uint1)v1[5]);
  *v1 = 0;
  return;
}


// Function: TeanOldGetRadSta @ 0xe3538
void TeanOldGetRadSta(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  char *v1; // r4
  
  if (dat_25afa8) // branch-flip
    v1 = (char *)(dat_25afa8 + 0xf1e);
  else {
    if (!dat_25b0cc)
      return;
    v1 = (char *)(dat_25b0cc + 0xfc6);
  }
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"TeanaRadSta",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*v1);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)v1[1]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x232336,(uint1)v1[2]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Scane",(uint1)v1[3]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x232340,(uint1)v1[4]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AutoP",(uint1)v1[5]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x232349,(uint1)v1[6]);
  *v1 = 0;
  return;
}


// Function: TeanOldGetRadInfo @ 0xe35f4
void TeanOldGetRadInfo(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  char *v1; // r4
  
  if (dat_25afa8) // branch-flip
    v1 = (char *)(dat_25afa8 + 0xf26);
  else {
    if (!dat_25b0cc)
      return;
    v1 = (char *)(dat_25b0cc + 0xfce);
  }
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"TeanaRadInfo",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*v1);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)v1[1]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22b84d,(uint1)v1[2]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Preset",(uint1)v1[3]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e03f,*(unsigned short *)&v1[4]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AM530",(uint1)v1[6]);
  *v1 = 0;
  return;
}


// Function: TeanOldGetRadText @ 0xe36a0
void TeanOldGetRadText(unsigned int a0,unsigned int a1,unsigned int a2)
{
  char *v1; // r4
  
  if (dat_25afa8) // branch-flip
    v1 = (char *)(dat_25afa8 + 0xf2e);
  else {
    if (!dat_25b0cc)
      return;
    v1 = (char *)(dat_25b0cc + 0xfd6);
  }
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"TeanaRadText",a0,a1,a2);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*v1);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)v1[1]);
  _ZN11CJNIHandler17SetByteArrayFieldEPKciS1_i(0x25b4c8,"szText",0x20,&v1[2],0x20);
  *v1 = 0;
  return;
}


// Function: TeanOldGetCdSta @ 0xe371c
void TeanOldGetCdSta(unsigned int a0,unsigned int a1,unsigned int a2)
{
  char *v1; // r4
  
  if (dat_25afa8) // branch-flip
    v1 = (char *)(dat_25afa8 + 0xf50);
  else {
    if (!dat_25b0cc)
      return;
    v1 = (char *)(dat_25b0cc + 0xff8);
  }
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"TeanaCdSta",a0,a1,a2);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*v1);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)v1[1]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Folder",(uint1)v1[2]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x232387,(uint1)v1[3]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23238b,(uint1)v1[4]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Scane",(uint1)v1[5]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x232349,(uint1)v1[6]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"PlayMode",(uint1)v1[7]);
  _ZN11CJNIHandler17SetByteArrayFieldEPKciS1_i(0x25b4c8,"DiscSta",8,&v1[8],8);
  *v1 = 0;
  return;
}


// Function: TeanOldGetCdInfo @ 0xe37fc
void TeanOldGetCdInfo(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  char *v1; // r4
  
  if (dat_25afa8) // branch-flip
    v1 = (char *)(dat_25afa8 + 0xf60);
  else {
    if (!dat_25b0cc)
      return;
    v1 = (char *)(dat_25b0cc + 0x1008);
  }
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"TeanaCdInfo",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*v1);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)v1[1]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"CurDisc",(uint1)v1[2]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"CurTrack",(uint1)v1[3]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22c6fe,(uint1)v1[4]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22c703,(uint1)v1[5]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"CdSta",(uint1)v1[6]);
  *v1 = 0;
  return;
}


// Function: TeanOldGetCdText @ 0xe38b4
void TeanOldGetCdText(unsigned int a0,unsigned int a1,unsigned int a2)
{
  char *v1; // r4
  
  if (dat_25afa8) // branch-flip
    v1 = (char *)(dat_25afa8 + 0xf67);
  else {
    if (!dat_25b0cc)
      return;
    v1 = (char *)(dat_25b0cc + 0x100f);
  }
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"TeanaCdText",a0,a1,a2);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*v1);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)v1[1]);
  _ZN11CJNIHandler17SetByteArrayFieldEPKciS1_i(0x25b4c8,"szText",0x20,&v1[2],0x20);
  *v1 = 0;
  return;
}


// Function: TeanOldGetEQ @ 0xe3930
void TeanOldGetEQ(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  char *v1; // r4
  
  if (dat_25afa8) // branch-flip
    v1 = (char *)(dat_25afa8 + 0xf89);
  else {
    if (!dat_25b0cc)
      return;
    v1 = (char *)(dat_25b0cc + 0x1031);
  }
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"TeanaEQ",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*v1);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)v1[1]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22b9ec,(uint1)v1[2]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22c5fc,(uint1)v1[3]);
  *v1 = 0;
  return;
}


// Function: ToyotaOdGetCarChairInfo @ 0xf2774
void ToyotaOdGetCarChairInfo(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25ae98;
  if (!dat_25ae98)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"ToyotaChairInfo");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0x116c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0x1170));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"nLtChairWind",*(unsigned int *)(v1 + 0x1174));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"nLtChairHot",*(unsigned int *)(v1 + 0x1178));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"nRtChairWind",*(unsigned int *)(v1 + 0x117c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"nRtChairHot",*(unsigned int *)(v1 + 0x1180));
  *(unsigned int *)(v1 + 0x116c) = 0;
  return;
}


// Function: ToyotaOdCarAirKey @ 0xf2808
void ToyotaOdCarAirKey(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25ae98) {
    _ZN10CCanToyota6AirKeyEhh(dat_25ae98,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: Tigger7CarVedioSet @ 0xdcdc4
void Tigger7CarVedioSet(unsigned int a0,unsigned int a1,char a2)
{
  if (dat_25af24) {
    _ZN16CCanCheryAiRuize11CarVedioSetEh(dat_25af24,(uint1)a2); // tail-call
    return;
  }
  return;
}


// Function: Tigger7CarAcSet @ 0xdcddc
void Tigger7CarAcSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25af24) {
    _ZN16CCanCheryAiRuize8CarAcSetEhh(dat_25af24,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: TouaregGetLightData @ 0xe8ca8
void TouaregGetLightData(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25afe8;
  if (!dat_25afe8)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"TouaregWcLight",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf29));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf2a));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"KzxsppAvalid",(uint1)*(char *)(v1 + 0xf2b));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ZnddAvalid",(uint1)*(char *)(v1 + 0xf2c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"CwzmAvalid",(uint1)*(char *)(v1 + 0xf2d));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"JbkjzmAvalid",(uint1)*(char *)(v1 + 0xf2e));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"HjzmAvalid",(uint1)*(char *)(v1 + 0xf2f));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"LjzmAvalid",(uint1)*(char *)(v1 + 0xf30));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Kzxspp",(uint1)*(char *)(v1 + 0xf31));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23399f,(uint1)*(char *)(v1 + 0xf32));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2339a4,(uint1)*(char *)(v1 + 0xf33));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Jbkjzm",(uint1)*(char *)(v1 + 0xf34));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23112a,(uint1)*(char *)(v1 + 0xf35));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2339b0,(uint1)*(char *)(v1 + 0xf36));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Cnzmdld",(uint1)*(char *)(v1 + 0xf37));
  *(char *)(v1 + 0xf29) = 0;
  return;
}


// Function: TouaregGetWindowData @ 0xe8de8
void TouaregGetWindowData(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25afe8;
  if (!dat_25afe8)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"TouaregWcWindow",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf38));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf39));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"QbccAvalid",(uint1)*(char *)(v1 + 0xf3a));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"HbccAvalid",(uint1)*(char *)(v1 + 0xf3b));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"HdtcAvalid",(uint1)*(char *)(v1 + 0xf3c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ZdszAvalid",(uint1)*(char *)(v1 + 0xf3d));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"FzhsjAvalid",(uint1)*(char *)(v1 + 0xf3e));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"CmjsAvalid",(uint1)*(char *)(v1 + 0xf3f));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DdwxlxjsAvalid",(uint1)*(char *)(v1 + 0xf40));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x233a1f,(uint1)*(char *)(v1 + 0xf41));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x233a24,(uint1)*(char *)(v1 + 0xf42));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x233a29,(uint1)*(char *)(v1 + 0xf43));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x233a2e,(uint1)*(char *)(v1 + 0xf44));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Fzhsj",(uint1)*(char *)(v1 + 0xf45));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x233a39,(uint1)*(char *)(v1 + 0xf46));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ddwxlxjs",(uint1)*(char *)(v1 + 0xf47));
  *(char *)(v1 + 0xf38) = 0;
  return;
}


// Function: TouaregGetParkSet @ 0xe8f38
void TouaregGetParkSet(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25afe8;
  if (!dat_25afe8)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"TouaregWcParkSet",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf48));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf49));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ActiveAvalid",(uint1)*(char *)(v1 + 0xf4a));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Active",(uint1)*(char *)(v1 + 0xf4b));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x233a65,(uint1)*(char *)(v1 + 0xf4c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x233a6a,(uint1)*(char *)(v1 + 0xf4d));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x233a6f,(uint1)*(char *)(v1 + 0xf4e));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x233a73,(uint1)*(char *)(v1 + 0xf4f));
  *(char *)(v1 + 0xf48) = 0;
  return;
}


// Function: TouaregGetDwData @ 0xe8ff8
void TouaregGetDwData(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25afe8;
  if (!dat_25afe8)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"TouaregWcDw",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf50));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf51));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DisAvalid",(uint1)*(char *)(v1 + 0xf52));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"SpeedAvalid",(uint1)*(char *)(v1 + 0xf53));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"TempAvalid",(uint1)*(char *)(v1 + 0xf54));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RlAvalid",(uint1)*(char *)(v1 + 0xf55));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"PowAvalid",(uint1)*(char *)(v1 + 0xf56));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"TpmsAvalid",(uint1)*(char *)(v1 + 0xf57));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Distance",(uint1)*(char *)(v1 + 0xf58));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Speed",(uint1)*(char *)(v1 + 0xf59));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d064,(uint1)*(char *)(v1 + 0xf5a));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x233ac2,(uint1)*(char *)(v1 + 0xf5b));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x233ac5,(uint1)*(char *)(v1 + 0xf5c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"TpmsDw",(uint1)*(char *)(v1 + 0xf5d));
  *(char *)(v1 + 0xf50) = 0;
  return;
}


// Function: TouaregGetServiceData @ 0xe9124
void TouaregGetServiceData(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25afe8;
  if (!dat_25afe8)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"TouaregWcService",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf60));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf61));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2329b7,(uint1)*(char *)(v1 + 0xf62));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"BylcDw",(uint1)*(char *)(v1 + 0xf63));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ByjcKmMile",*(unsigned int *)(v1 + 0xf64));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ByjcDay",*(unsigned int *)(v1 + 0xf68));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ByzqKmMile",*(unsigned int *)(v1 + 0xf6c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ByzqDay",*(unsigned int *)(v1 + 0xf70));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ysqzwhwz",(uint1)*(char *)(v1 + 0xf74));
  *(char *)(v1 + 0xf60) = 0;
  return;
}


// Function: TouaregGetACData @ 0xe91f8
void TouaregGetACData(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25afe8;
  if (!dat_25afe8)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"TouaregWcACData",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf78));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf79));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Profile",(uint1)*(char *)(v1 + 0xf7a));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgAutoRecircule",(uint1)*(char *)(v1 + 0xf7b));
  *(char *)(v1 + 0xf78) = 0;
  return;
}


// Function: TouaregACSet @ 0xe9270
void TouaregACSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25afe8) {
    _ZN13CCanTouaregWc5AcSetEhh(dat_25afe8,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: TouaregTyresSet @ 0xe9288
void TouaregTyresSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25afe8) {
    _ZN13CCanTouaregWc8TyresSetEhh(dat_25afe8,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: TouaregAssistSet @ 0xe92a0
void TouaregAssistSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25afe8) {
    _ZN13CCanTouaregWc9AssistSetEhh(dat_25afe8,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: TouaregLightSet @ 0xe92b8
void TouaregLightSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25afe8) {
    _ZN13CCanTouaregWc8LightSetEhh(dat_25afe8,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: TouaregWindowSet @ 0xe92d0
void TouaregWindowSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25afe8) {
    _ZN13CCanTouaregWc9WindowSetEhh(dat_25afe8,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: TouaregParkSet @ 0xe92e8
void TouaregParkSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25afe8) {
    _ZN13CCanTouaregWc7ParkSetEhh(dat_25afe8,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: TouaregDwSet @ 0xe9300
void TouaregDwSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25afe8) {
    _ZN13CCanTouaregWc5DwSetEhh(dat_25afe8,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: TouaregServiceSet @ 0xe9318
void TouaregServiceSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25afe8) {
    _ZN13CCanTouaregWc10ServiceSetEhh(dat_25afe8,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: TouaregRstSet @ 0xe9330
void TouaregRstSet(unsigned int a0,unsigned int a1,char a2)
{
  if (dat_25afe8) {
    _ZN13CCanTouaregWc6RstSetEh(dat_25afe8,(uint1)a2); // tail-call
    return;
  }
  return;
}


// Function: TouaregQuery @ 0xe9348
void TouaregQuery(unsigned int a0,unsigned int a1,char a2,char a3,uint4 a4)
{
  if (dat_25afe8) {
    _ZN13CCanTouaregWc5QueryEhhh(dat_25afe8,(uint1)a2,(uint1)a3,a4 & 0xff); // tail-call
    return;
  }
  return;
}


// Function: TouaregGetTpmsInfo @ 0xe936c
void TouaregGetTpmsInfo(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25afe8;
  if (!dat_25afe8)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"TouaregWcTpmsInfo",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf7c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf7d));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AdtFzzt",(uint1)*(char *)(v1 + 0xf7e));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AdtLtlx",(uint1)*(char *)(v1 + 0xf7f));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x233b42,(uint1)*(char *)(v1 + 0xf80));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x233b47,(uint1)*(char *)(v1 + 0xf81));
  *(char *)(v1 + 0xf7c) = 0;
  return;
}


// Function: TouaregGetKeyInfo @ 0xe9408
void TouaregGetKeyInfo(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25afe8;
  if (!dat_25afe8)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"TouaregWcKeyInfo",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf82));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf83));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x233b5d,(uint1)*(char *)(v1 + 0xf84));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22cc5a,(uint1)*(char *)(v1 + 0xf85));
  *(char *)(v1 + 0xf82) = 0;
  return;
}


// Function: TouaregGetCarId @ 0xe9480
void TouaregGetCarId(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25afe8;
  if (!dat_25afe8)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"TouaregWcCarId",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf88));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf89));
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,0x233b70,v1 + 0xf8c,0x14);
  *(char *)(v1 + 0xf88) = 0;
  return;
}


// Function: TouaregTpmsCmd @ 0xe94e8
void TouaregTpmsCmd(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25afe8) {
    _ZN13CCanTouaregWc7TpmsCmdEhh(dat_25afe8,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: TouaregLangCmd @ 0xe9500
void TouaregLangCmd(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25afe8) {
    _ZN13CCanTouaregWc7LangCmdEhh(dat_25afe8,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: TeanaOldWcGetRadioInfo @ 0xf7a70
void TeanaOldWcGetRadioInfo(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b0a0;
  if (!dat_25b0a0)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"TeanaOldWcRadioInfo",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf20));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf24));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22b84d,*(unsigned int *)(v1 + 0xf28));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x232bce,*(unsigned int *)(v1 + 0xf2c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x232e0d,*(unsigned int *)(v1 + 0xf30));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x236cdc,*(unsigned int *)(v1 + 0xf34));
  *(unsigned int *)(v1 + 0xf20) = 0;
  return;
}


// Function: TeanaOldWcGetRadioText @ 0xf7b0c
void TeanaOldWcGetRadioText(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b0a0;
  if (!dat_25b0a0)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"TeanaOldWcRadioText",a0,a1,a2);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf38));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf39));
  _ZN11CJNIHandler17SetByteArrayFieldEPKciS1_i(0x25b4c8,"szText",0x10,v1 + 0xf3a,0x10);
  *(char *)(v1 + 0xf38) = 0;
  return;
}


// Function: TeanaOldWcGetCdInfo @ 0xf7b78
void TeanaOldWcGetCdInfo(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b0a0;
  if (!dat_25b0a0)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"TeanaOldWcCdInfo");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf4c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf50));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"CurCd",*(unsigned int *)(v1 + 0xf54));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x232349,*(unsigned int *)(v1 + 0xf58));
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,0x236d0c,v1 + 0xf5c,6);
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,"RomDisc",v1 + 0xf74,6);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Track",*(unsigned int *)(v1 + 0xf8c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22c703,*(unsigned int *)(v1 + 0xf90));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22c751,*(unsigned int *)(v1 + 0xf94));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23124c,*(unsigned int *)(v1 + 0xf98));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Repeat",*(unsigned int *)(v1 + 0xf9c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Random",*(unsigned int *)(v1 + 4000));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Floder",*(unsigned int *)(v1 + 0xfa4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Status",*(unsigned int *)(v1 + 0xfa8));
  *(unsigned int *)(v1 + 0xf4c) = 0;
  return;
}


// Function: TeanaOldWcReturnVol @ 0xf7cac
void TeanaOldWcReturnVol(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b0a0;
  if (!dat_25b0a0)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"TeanaOldWcVolInfo",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xff4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xff8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d361,*(unsigned int *)(v1 + 0xffc));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x231283,*(unsigned int *)(v1 + 0x1000));
  *(unsigned int *)(v1 + 0xff4) = 0;
  return;
}


// Function: TeanaOldWcGetCdText @ 0xf7d24
void TeanaOldWcGetCdText(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b0a0;
  if (!dat_25b0a0)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"TeanaOldWcCdText",a0,a1,a2);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xfac));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xfad));
  _ZN11CJNIHandler17SetByteArrayFieldEPKciS1_i(0x25b4c8,"szText",0x10,v1 + 0xfae,0x10);
  *(char *)(v1 + 0xfac) = 0;
  return;
}


// Function: TeanaOldWcGetAudioInfo @ 0xf7d90
void TeanaOldWcGetAudioInfo(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b0a0;
  if (!dat_25b0a0)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"TeanaOldWcAudioInfo",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xfc0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xfc4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d361,*(unsigned int *)(v1 + 0xfc8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d351,*(unsigned int *)(v1 + 0xfcc));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d34d,*(unsigned int *)(v1 + 0xfd0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d355,*(unsigned int *)(v1 + 0xfd4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d359,*(unsigned int *)(v1 + 0xfd8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x236d4f,*(unsigned int *)(v1 + 0xfdc));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x231283,*(unsigned int *)(v1 + 0xfe0));
  *(unsigned int *)(v1 + 0xfc0) = 0;
  return;
}


// Function: TeanaOldWcGetModeInfo @ 0xf7e64
void TeanaOldWcGetModeInfo(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b0a0;
  if (!dat_25b0a0)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"TeanaOldWcModeInfo",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xfe4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xfe8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Power",*(unsigned int *)(v1 + 0xfec));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e060,*(unsigned int *)(v1 + 0xff0));
  *(unsigned int *)(v1 + 0xfe4) = 0;
  return;
}


// Function: TeanaOldWcQuery @ 0xf7edc
void TeanaOldWcQuery(unsigned int a0,unsigned int a1,char a2,char a3,uint4 a4)
{
  if (dat_25b09c) {
    _ZN12CCanBaoJunWc5QueryEhhh(dat_25b09c,(uint1)a2,(uint1)a3,a4 & 0xff); // tail-call
    return;
  }
  return;
}


// Function: TsGetPhone @ 0xd5404
char TsGetPhone(void)
{
  char v1;
  
  v1 = 0;
  if (dat_25aeb4)
    v1 = *(char *)(dat_25aeb4 + 0xf18);
  return v1;
}


// Function: TsGetVoice @ 0xd5418
char TsGetVoice(void)
{
  char v1;
  
  v1 = 0;
  if (dat_25aeb4)
    v1 = *(char *)(dat_25aeb4 + 0xf19);
  return v1;
}


// Function: TrumpchiWcGetLinkSos @ 0xf370c
void TrumpchiWcGetLinkSos(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b058;
  if (!dat_25b058)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"GCWcLinkSos",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf20));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf24));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22b9f1,*(unsigned int *)(v1 + 0xf28));
  *(unsigned int *)(v1 + 0xf20) = 0;
  return;
}


// Function: TrumpchiWcGetCarSet @ 0xf3770
void TrumpchiWcGetCarSet(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b058;
  if (!dat_25b058)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"GCWcCarSet",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf2c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf30));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d2e7,*(unsigned int *)(v1 + 0xf34));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AutoYsjzt",*(unsigned int *)(v1 + 0xf38));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AutoNwxhkzfs",*(unsigned int *)(v1 + 0xf3c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ktssqxsz",*(unsigned int *)(v1 + 0xf40));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Flzms",*(unsigned int *)(v1 + 0xf44));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Jszyzdjrsz",*(unsigned int *)(v1 + 0xf48));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Fjszyzdjrsz",*(unsigned int *)(v1 + 0xf4c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zyybgnsz",*(unsigned int *)(v1 + 0xf50));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Znyszdsbzywz",*(unsigned int *)(v1 + 0xf54));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Jsfzcsbj",*(unsigned int *)(v1 + 0xf58));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Jsfzzhybbjyl",*(unsigned int *)(v1 + 0xf5c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Jsfzycsdsj",*(unsigned int *)(v1 + 0xf60));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Jsfzycqdsj",*(unsigned int *)(v1 + 0xf64));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Jsfzzxms",*(unsigned int *)(v1 + 0xf68));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2316e1,*(unsigned int *)(v1 + 0xf6c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e5b4,*(unsigned int *)(v1 + 0xf70));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2300a5,*(unsigned int *)(v1 + 0xf74));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ykzqchtc",*(unsigned int *)(v1 + 0xf78));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Qygwhgn",*(unsigned int *)(v1 + 0xf7c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Hygddzdgsgn",*(unsigned int *)(v1 + 0xf80));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Whsjzdzd",*(unsigned int *)(v1 + 0xf84));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Bwhjzm",*(unsigned int *)(v1 + 0xf88));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Wdzxfz",*(unsigned int *)(v1 + 0xf8c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Rjxcd",*(unsigned int *)(v1 + 0xf90));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zddglmd",*(unsigned int *)(v1 + 0xf94));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Fwdkz",*(unsigned int *)(v1 + 0xf98));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Jsmdts",*(unsigned int *)(v1 + 0xf9c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Kqzlznkz",*(unsigned int *)(v1 + 4000));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zdmszdfl",*(unsigned int *)(v1 + 0xfa4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Znybd",*(unsigned int *)(v1 + 0xfa8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Nlhsdj",*(unsigned int *)(v1 + 0xfac));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x235ff3,*(unsigned int *)(v1 + 0xfb0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Lpedal",*(unsigned int *)(v1 + 0xfb4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"CREEP",*(unsigned int *)(v1 + 0xfb8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x234cae,*(unsigned int *)(v1 + 0xfbc));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x236005,*(unsigned int *)(v1 + 0xfc0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23600a,*(unsigned int *)(v1 + 0xfc4));
  *(unsigned int *)(v1 + 0xf2c) = 0;
  return;
}


// Function: TrumpchiWcGetCameraSta @ 0xf3a60
void TrumpchiWcGetCameraSta(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b058;
  if (!dat_25b058)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"GCWcCameraSta",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xfc8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xfcc));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22b9f1,*(unsigned int *)(v1 + 0xfd0));
  *(unsigned int *)(v1 + 0xfc8) = 0;
  return;
}


// Function: TrumpchiWcGetChairHot @ 0xf3ac4
void TrumpchiWcGetChairHot(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b058;
  if (!dat_25b058)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"GCWcChairHot",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xfd4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xfd8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RtChairHot",*(unsigned int *)(v1 + 0xfdc));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"LtChairHot",*(unsigned int *)(v1 + 0xfe0));
  *(unsigned int *)(v1 + 0xfd4) = 0;
  return;
}


// Function: TrumpchiWcAirKey @ 0xf3b3c
void TrumpchiWcAirKey(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b058) {
    _ZN14CCanTrumpchiWc6AirKeyEhh(dat_25b058,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: TrumpchiWcCarSet @ 0xf3b54
void TrumpchiWcCarSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b058) {
    _ZN14CCanTrumpchiWc6CarSetEhh(dat_25b058,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: TrumpchiWcCameraSet @ 0xf3b6c
void TrumpchiWcCameraSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b058) {
    _ZN14CCanTrumpchiWc9CameraSetEhh(dat_25b058,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: TrumpchiWcChairHotSet @ 0xf3b84
void TrumpchiWcChairHotSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b058) {
    _ZN14CCanTrumpchiWc11ChairHotSetEhh(dat_25b058,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: ToyotaCarSet @ 0xd065c
void ToyotaCarSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25ae98) {
    _ZN10CCanToyota6CarSetEhh(dat_25ae98,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  if (dat_25afe4) {
    _ZN13CCanToyotaRzc6CarSetEhh(dat_25afe4,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  if (dat_25b260) {
    _ZN13CCanToyotaXfy6CarSetEhh(dat_25b260,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  if (dat_25b290) {
    _ZN12CCanToyotaXc6CarSetEhh(dat_25b290,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  if (dat_25b2b4) {
    _ZN13CCanToyotaRdw6CarSetEhh(dat_25b2b4,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  if (dat_25b2c8) {
    _ZN13CCanToyotaBnr6CarSetEhh(dat_25b2c8,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  if (dat_25b394) {
    _ZN12CCanToyotaTd6CarSetEhh(dat_25b394,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: ToyotaAmpSet @ 0xd06c8
void ToyotaAmpSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25ae98) {
    _ZN10CCanToyota6AmpSetEhh(dat_25ae98,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  if (dat_25afe4) {
    _ZN13CCanToyotaRzc6AmpSetEhh(dat_25afe4,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  if (dat_25b260) {
    _ZN13CCanToyotaXfy6AmpSetEhh(dat_25b260,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  if (dat_25b290) {
    _ZN12CCanToyotaXc6AmpSetEhh(dat_25b290,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  if (dat_25b254) {
    _ZN12CCanLexushLz6AmpSetEhh(dat_25b254,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  if (dat_25b2b4) {
    _ZN13CCanToyotaRdw6AmpSetEhh(dat_25b2b4,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  if (dat_25b2c8) {
    _ZN13CCanToyotaBnr6AmpSetEhh(dat_25b2c8,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  if (dat_25b394) {
    _ZN12CCanToyotaTd6AmpSetEhh(dat_25b394,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: ToyotaQuery @ 0xd0740
void ToyotaQuery(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25ae98) {
    _ZN10CCanToyota5QueryEhh(dat_25ae98,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  if (dat_25afe4) {
    _ZN13CCanToyotaRzc5QueryEhh(dat_25afe4,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  if (dat_25b234) {
    _ZN11CCanAcuraOd5QueryEhh(dat_25b234,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  if (dat_25b260) {
    _ZN13CCanToyotaXfy5QueryEhh(dat_25b260,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  if (dat_25b290) {
    _ZN12CCanToyotaXc5QueryEhh(dat_25b290,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  if (dat_25b2b4) {
    _ZN13CCanToyotaRdw5QueryEhh(dat_25b2b4,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  if (dat_25b2c8) {
    _ZN13CCanToyotaBnr5QueryEhh(dat_25b2c8,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  if (dat_25b394) {
    _ZN12CCanToyotaTd5QueryEhh(dat_25b394,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: ToyotaGetTripPerMin @ 0xd07b8
void ToyotaGetTripPerMin(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3,unsigned int a4)
{
  int4 v1;
  unsigned int *v2; // r4
  unsigned int *v3; // r5
  unsigned int *v4; // r6
  unsigned int v5;
  
  v1 = dat_25ae98;
  if (!dat_25ae98) {
    if (dat_25afb8) {
      v2 = (unsigned int *)(dat_25afb8 + 0xf60);
      v4 = (unsigned int *)(dat_25afb8 + 0xf78);
      v3 = (unsigned int *)(dat_25afb8 + 0xfac);
      goto label_d083e;
    }
    v1 = dat_25afe4;
    if (((!dat_25afe4) && (v1 = dat_25b234, !dat_25b234)) && (v1 = dat_25b260, !dat_25b260)) {
      if (dat_25b290) {
        v4 = (unsigned int *)(dat_25b290 + 0x1048);
        v2 = (unsigned int *)(dat_25b290 + 0x1030);
        v3 = (unsigned int *)(dat_25b290 + 0x107c);
        goto label_d083e;
      }
      v1 = dat_25b254;
      if (((!dat_25b254) && (v1 = dat_25b2b4, !dat_25b2b4)) && ((v1 = dat_25b2c8, !dat_25b2c8 && ((v1 = dat_25b364, !dat_25b364 && (v1 = dat_25b394, !dat_25b394))))))
        return;
    }
  }
  v4 = (unsigned int *)(v1 + 0xf30);
  v2 = (unsigned int *)(v1 + 0xf18);
  v3 = (unsigned int *)(v1 + 0xf64);
label_d083e:
  v5 = a3;
  if ((v2[1]) && (_ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"ToyotaConsumpPerMin",a3))) {
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*v2);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",v2[1]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22c600,v2[2]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AverageSpeed",v2[3]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ElapsedTime",v2[4]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"CruisingRange",v2[5]);
    *v2 = 0;
  }
  if ((v4[1]) && (v1 = _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a3,"ToyotaConsumpCurrent",v5), v1)) {
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*v4);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",v4[1]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22c600,v4[2]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Current",v4[3]);
    *v4 = 0;
  }
  if ((v3[1]) && (v1 = _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a4,"ToyotaConsump15Min",v5), v1)) {
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*v3);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",v3[1]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22c600,v3[2]);
    _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,0x22c703,&v3[3],0xf);
    *v3 = 0;
  }
  return;
}


// Function: ToyotaGetTripHistory @ 0xd09ac
void ToyotaGetTripHistory(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  unsigned int *v1; // r4
  int4 v2;
  
  v2 = dat_25ae98;
  if (!dat_25ae98) {
    if (dat_25afb8) {
      v1 = (unsigned int *)(dat_25afb8 + 0xf88);
      goto label_d0a0c;
    }
    v2 = dat_25afe4;
    if (((!dat_25afe4) && (v2 = dat_25b234, !dat_25b234)) && (v2 = dat_25b260, !dat_25b260)) {
      if (dat_25b290) {
        v1 = (unsigned int *)(dat_25b290 + 0x1058);
        goto label_d0a0c;
      }
      v2 = dat_25b254;
      if (((!dat_25b254) && (v2 = dat_25b2b4, !dat_25b2b4)) && ((v2 = dat_25b2c8, !dat_25b2c8 && ((v2 = dat_25b364, !dat_25b364 && (v2 = dat_25b394, !dat_25b394))))))
        return;
    }
  }
  v1 = (unsigned int *)(v2 + 0xf40);
label_d0a0c:
  if ((v1[1]) && (_ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"ToyotaConsumpTrip",a3))) {
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*v1);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",v1[1]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22c600,v1[2]);
    _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,0x22d128,&v1[3],6);
    *v1 = 0;
  }
  return;
}


// Function: ToyotaGetTpms @ 0xd0a80
void ToyotaGetTpms(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  int4 v1;
  
  v1 = dat_25ae98;
  if ((!dat_25ae98) && (v1 = dat_25afe4, !dat_25afe4)) {
    v1 = dat_25b260;
    if ((dat_25b260) || (v1 = dat_25b2b4, dat_25b2b4)) {
      v1 += 0xfc0;
      goto label_d0ab6;
    }
    v1 = dat_25b2c8;
    if ((!dat_25b2c8) && (v1 = dat_25b394, !dat_25b394))
      return;
  }
  v1 += 4000;
label_d0ab6:
  if ((*(int4 *)(v1 + 0x10)) && (_ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"ToyotaTpmsInfo",a3))) {
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xc));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0x10));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgAvalid",*(unsigned int *)(v1 + 0x14));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgShowWarn",*(unsigned int *)(v1 + 0x18));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgShowBT",*(unsigned int *)(v1 + 0x1c));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22c600,*(unsigned int *)(v1 + 0x20));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgShowOneCar",*(unsigned int *)(v1 + 0x24));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"LFVal",*(unsigned int *)(v1 + 0x28));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RFVal",*(unsigned int *)(v1 + 0x2c));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"LRVal",*(unsigned int *)(v1 + 0x30));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RRVal",*(unsigned int *)(v1 + 0x34));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"BTVal",*(unsigned int *)(v1 + 0x38));
    *(unsigned int *)(v1 + 0xc) = 0;
  }
  return;
}


// Function: ToyotaGetSetup @ 0xd0ba8
void ToyotaGetSetup(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  unsigned int *v1; // r4
  int4 v2;
  
  v2 = dat_25ae98;
  if ((dat_25ae98) || (v2 = dat_25afe4, dat_25afe4)) {
label_d0bf8:
    v2 += 0xfc0;
  }
  else {
    v2 = dat_25b260;
    if (!dat_25b260) {
      if (dat_25b290) {
        v1 = (unsigned int *)(dat_25b290 + 0x10c4);
        goto label_d0bfe;
      }
      if (dat_25b254) {
        v1 = (unsigned int *)(dat_25b254 + 0xfd4);
        goto label_d0bfe;
      }
      v2 = dat_25b2b4;
      if (!dat_25b2b4) {
        v2 = dat_25b2c8;
        if ((!dat_25b2c8) && (v2 = dat_25b394, !dat_25b394))
          return;
        goto label_d0bf8;
      }
    }
    v2 += 0xfe0;
  }
  v1 = (unsigned int *)(v2 + 0x1c);
label_d0bfe:
  if ((v1[1]) && (_ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"ToyotaSet",a3))) {
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*v1);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",v1[1]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgRxd",v1[2]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Sensitivity",v1[3]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"LightOffTime",v1[4]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AutoOffTimer",v1[5]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgAutoLockBySpeed",v1[6]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgAutoLockByShiftFromP",v1[7]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgAutoLockByShitToP",v1[8]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgRemote2PressUnlock",v1[9]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"FeedBackTone",v1[10]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AutoRelockTimer",v1[0xb]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgKey2TimesUnlock",v1[0xc]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgDoorUnlock",v1[0xd]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgSmartUnlock",v1[0xe]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgSmartLockAnd1KeyStart",v1[0xf]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgLightResponse",v1[0x10]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ERearDoorGear",v1[0x11]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgSEByAuto",v1[0x12]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgLoopByAuto",v1[0x13]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"TrackMode",v1[0x14]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"TrackLine",v1[0x15]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ConvenServices",v1[0x16]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"WirelessLock",v1[0x17]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AutoDoorUnlock",v1[0x18]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AutoDoorLock",v1[0x19]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d2e7,v1[0x1a]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"OutLightOffTime",v1[0x1b]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ConsumptionUnit",v1[0x1c]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Xpyssz",v1[0x1d]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DriveSeatEasyExit",v1[0x1e]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Nwqzdqhgyqlmd",v1[0x1f]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Xcszxzydltj",v1[0x20]);
    *v1 = 0;
  }
  return;
}


// Function: ToyotaGetAmp @ 0xd0e44
void ToyotaGetAmp(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  unsigned int *v1; // r4
  int4 v2;
  
  v2 = dat_25ae98;
  if ((dat_25ae98) || (v2 = dat_25afe4, dat_25afe4)) {
label_d0e84:
    v1 = (unsigned int *)(v2 + 0x1060);
  }
  else {
    v2 = dat_25b260;
    if (!dat_25b260) {
      if (dat_25b254) {
        v1 = (unsigned int *)(dat_25b254 + 0xfac);
        goto label_d0e88;
      }
      v2 = dat_25b2b4;
      if (!dat_25b2b4) {
        v2 = dat_25b2c8;
        if ((!dat_25b2c8) && (v2 = dat_25b394, !dat_25b394))
          return;
        goto label_d0e84;
      }
    }
    v1 = (unsigned int *)(v2 + 0x1080);
  }
label_d0e88:
  if ((v1[1]) && (_ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"ToyotaAMPInfo",a3))) {
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*v1);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",v1[1]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d34d,v1[2]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d351,v1[3]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d355,v1[4]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d359,v1[5]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d35d,v1[6]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d361,v1[7]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgASL",v1[8]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgHhyx",v1[9]);
    *v1 = 0;
  }
  return;
}


// Function: ToyotaGetSysInfo @ 0xd0f58
void ToyotaGetSysInfo(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  unsigned int *v1; // r4
  int4 v2;
  
  v2 = dat_25ae98;
  if ((!dat_25ae98) && (v2 = dat_25afe4, !dat_25afe4)) {
    v2 = dat_25b260;
    if ((dat_25b260) || (v2 = dat_25b2b4, dat_25b2b4)) {
      v1 = (unsigned int *)(v2 + 0xfac);
      goto label_d0f92;
    }
    v2 = dat_25b2c8;
    if ((!dat_25b2c8) && (v2 = dat_25b394, !dat_25b394))
      return;
  }
  v1 = (unsigned int *)(v2 + 0x1088);
label_d0f92:
  if ((v1[1]) && (_ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"ToyotaSysInfo",a3))) {
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*v1);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",v1[1]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgAmp",v1[2]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgRearChair",v1[3]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fg360Camera",v1[4]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fg360Switch",v1[5]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgAmpPWR",v1[6]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgMute",v1[7]);
    *v1 = 0;
  }
  return;
}


// Function: ToyotaGetCtrlInfo @ 0xd1044
void ToyotaGetCtrlInfo(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  unsigned int *v1; // r4
  int4 v2;
  
  v2 = dat_25ae98;
  if ((dat_25ae98) || (v2 = dat_25afe4, dat_25afe4)) goto label_d108c;
  if (dat_25b290) {
    v1 = (unsigned int *)(dat_25b290 + 0x11b0);
    goto label_d1092;
  }
  if (dat_25b254) {
    v1 = (unsigned int *)(dat_25b254 + 0x1058);
    goto label_d1092;
  }
  v2 = dat_25b2c8; // branch-flip
  if (dat_25b2c8) {
label_d108c:
    v2 += 0x1080;
  }
  else {
    if (!dat_25b364) {
      v2 = dat_25b394;
      if (!dat_25b394)
        return;
      goto label_d108c;
    }
    v2 = dat_25b364 + 0x10c0;
  }
  v1 = (unsigned int *)(v2 + 0x28);
label_d1092:
  if ((v1[1]) && (_ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"ToyotaCtrlInfo",a3))) {
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*v1);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",v1[1]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgRadar",v1[2]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"FAVol",v1[3]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d3d7,v1[4]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgBeep",v1[5]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Color",v1[6]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DispVal",v1[7]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgForeRadarFar",v1[8]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgRearRadarFar",v1[9]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"VolSw",v1[10]);
    *v1 = 0;
  }
  return;
}


// Function: ToyotaGetAdaptive @ 0xd1174
void ToyotaGetAdaptive(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  int4 v1;
  
  v1 = dat_25ae98;
  if ((((dat_25ae98) || (v1 = dat_25afe4, dat_25afe4)) && (*(int4 *)(v1 + 0x10d8))) && (_ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"ToyotaSelfAdaptive",a3))) {
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0x10d4));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0x10d8));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AutoLockBySpeed",*(unsigned int *)(v1 + 0x10dc));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ShiftFromP",*(unsigned int *)(v1 + 0x10e0));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ShiftToP",*(unsigned int *)(v1 + 0x10e4));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DoorLinkUnlock",*(unsigned int *)(v1 + 0x10e8));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Key2Unlock",*(unsigned int *)(v1 + 0x10ec));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Remote2Unlock",*(unsigned int *)(v1 + 0x10f0));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"LockFlash",*(unsigned int *)(v1 + 0x10f4));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"LightOffTime",*(unsigned int *)(v1 + 0x10f8));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AutoOffTimer",*(unsigned int *)(v1 + 0x10fc));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Sensitivity",*(unsigned int *)(v1 + 0x1100));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"SmartUnlock",*(unsigned int *)(v1 + 0x1104));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"OneKeyStart",*(unsigned int *)(v1 + 0x1108));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AcLinkAuto",*(unsigned int *)(v1 + 0x110c));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"LoopLinkAuto",*(unsigned int *)(v1 + 0x1110));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"TrackMode",*(unsigned int *)(v1 + 0x1114));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"EDoor",*(unsigned int *)(v1 + 0x1118));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ConvenServices",*(unsigned int *)(v1 + 0x111c));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"WirelessLock",*(unsigned int *)(v1 + 0x1120));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AutoDoorUnlock",*(unsigned int *)(v1 + 0x1124));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AutoDoorLock",*(unsigned int *)(v1 + 0x1128));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d2e7,*(unsigned int *)(v1 + 0x112c));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"OutLightOffTime",*(unsigned int *)(v1 + 0x1130));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgRxd",*(unsigned int *)(v1 + 0x1134));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"FeedBackTone",*(unsigned int *)(v1 + 0x1138));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AutoRelockTimer",*(unsigned int *)(v1 + 0x113c));
    *(unsigned int *)(v1 + 0x10d4) = 0;
  }
  return;
}


// Function: ToyotaGetHybrid @ 0xd1374
void ToyotaGetHybrid(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  unsigned int *v1; // r4
  int4 v2;
  
  v2 = dat_25ae98;
  if (!dat_25ae98) {
    if (dat_25afb8) {
      v1 = (unsigned int *)(dat_25afb8 + 0xf38);
      goto label_d13d0;
    }
    v2 = dat_25afe4;
    if (!dat_25afe4) {
      v2 = dat_25b260;
      if ((dat_25b260) || (v2 = dat_25b2b4, dat_25b2b4))
        v1 = (unsigned int *)(v2 + 0x10a8);
      else if (dat_25b2c0) // branch-flip
        v1 = (unsigned int *)(dat_25b2c0 + 0x1048);
      else {
        v2 = dat_25b2c8;
        if ((!dat_25b2c8) && (v2 = dat_25b394, !dat_25b394))
          return;
        v1 = (unsigned int *)(v2 + 0x10d4);
      }
      goto label_d13d0;
    }
  }
  v1 = (unsigned int *)(v2 + 0x1140);
label_d13d0:
  if ((v1[1]) && (_ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"ToyotaHybrid",a3))) {
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*v1);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",v1[1]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Battery",v1[2]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgHybrid",v1[3]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"MdQdDc",v1[4]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"MdQdCl",v1[5]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"FdjQdMd",v1[6]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"FdjQdCl",v1[7]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DcQdMd",v1[8]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ClQdMd",v1[9]);
    *v1 = 0;
  }
  return;
}


// Function: ToyotaSetCurPage @ 0xd14a0
void ToyotaSetCurPage(unsigned int a0,unsigned int a1,unsigned int a2)
{
  if (dat_25ae98) {
    _ZN10CCanToyota10SetCurPageEi(dat_25ae98,a2); // tail-call
    return;
  }
  if (dat_25afe4) {
    _ZN13CCanToyotaRzc10SetCurPageEi(dat_25afe4,a2); // tail-call
    return;
  }
  if (dat_25b2c8) {
    _ZN13CCanToyotaBnr10SetCurPageEi(dat_25b2c8,a2); // tail-call
    return;
  }
  return;
}


// Function: ToyotaGetGear @ 0xd14c8
unsigned int ToyotaGetGear(unsigned int a0)
{
  if (dat_25ae98)
    return *(unsigned int *)(dat_25ae98 + 0x1168);
  if (dat_25afe4)
    return *(unsigned int *)(dat_25afe4 + 0x1168);
  return a0;
}


// Function: TrumpchiRzcGetMixInfo @ 0xf9d84
void TrumpchiRzcGetMixInfo(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25aebc;
  if (!dat_25aebc)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"GCMixData");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0x102c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0x1030));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"YyTime_h",*(unsigned int *)(v1 + 0x1034));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"YyTime_m",*(unsigned int *)(v1 + 0x1038));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Yy2Time_h",*(unsigned int *)(v1 + 0x103c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Yy2Time_m",*(unsigned int *)(v1 + 0x1040));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"CycSta",*(unsigned int *)(v1 + 0x1044));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"JlcdTime_day",*(unsigned int *)(v1 + 0x1048));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"JlcdTime_h",*(unsigned int *)(v1 + 0x104c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"JlcdTime_m",*(unsigned int *)(v1 + 0x1050));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x237544,*(unsigned int *)(v1 + 0x1054));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Nllzt",*(unsigned int *)(v1 + 0x1058));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Nlhsdj",*(unsigned int *)(v1 + 0x105c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ipedal",*(unsigned int *)(v1 + 0x1060));
  *(unsigned int *)(v1 + 0x102c) = 0;
  return;
}


// Function: TrumpchiRzcMixSet @ 0xf9e98
void TrumpchiRzcMixSet(unsigned int a0,unsigned int a1,char a2,char a3,char a4,uint4 a5,uint4 a6,uint4 a7)
{
  uint4 a4_1; // stack + 0x0
  char v1;
  
  v1 = a4;
  if (dat_25aebc) {
    a4_1 = a5 & 0xff;
    a5 = a6 & 0xff;
    a6 = a7 & 0xff;
    _ZN12CCanTrumpchi6MixSetEhhhhhh(dat_25aebc,(uint1)a2,(uint1)a3,(uint1)v1); // tail-call
    return;
  }
  return;
}


// Function: TrumpchiRzcQuery @ 0xf9ecc
void TrumpchiRzcQuery(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25aebc) {
    _ZN12CCanTrumpchi5QueryEhh(dat_25aebc,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: ToyotaRzcAirCmd @ 0xfca5c
void ToyotaRzcAirCmd(unsigned int a0,unsigned int a1,char a2,char a3,char a4,uint4 a5,uint4 a6,uint4 a7)
{
  uint4 a4_1; // stack + 0x0
  char v1;
  
  v1 = a4;
  if (dat_25afe4) {
    a4_1 = a5 & 0xff;
    a5 = a6 & 0xff;
    a6 = a7 & 0xff;
    _ZN13CCanToyotaRzc6AirCmdEhhhhhh(dat_25afe4,(uint1)a2,(uint1)a3,(uint1)v1); // tail-call
    return;
  }
  return;
}


// Function: ToyotaRzcTouchCmd @ 0xfca90
void ToyotaRzcTouchCmd(unsigned int a0,unsigned int a1,char a2,unsigned int a3,unsigned int a4)
{
  if (dat_25afe4) {
    _ZN13CCanToyotaRzc8TouchCmdEhii(dat_25afe4,(uint1)a2,a3,a4); // tail-call
    return;
  }
  return;
}


// Function: TeanaOldDjGetMediaInfo @ 0xfce5c
void TeanaOldDjGetMediaInfo(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b114;
  if (!dat_25b114)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"TeanaOldDjMediaInfo",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf18));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf1c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e060,*(unsigned int *)(v1 + 0xf20));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22b84d,*(unsigned int *)(v1 + 0xf24));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x232bce,*(unsigned int *)(v1 + 0xf28));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x232bca,*(unsigned int *)(v1 + 0xf2c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"CurTrack",*(unsigned int *)(v1 + 0xf30));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22f35b,*(unsigned int *)(v1 + 0xf34));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x237878,*(unsigned int *)(v1 + 0xf38));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"PlayMin",*(unsigned int *)(v1 + 0xf3c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"PlaySec",*(unsigned int *)(v1 + 0xf40));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DiscNum",*(unsigned int *)(v1 + 0xf44));
  *(unsigned int *)(v1 + 0xf18) = 0;
  return;
}


// Function: TeanaOldDjGetAmpInfo @ 0xfcf64
void TeanaOldDjGetAmpInfo(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b114;
  if (!dat_25b114)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"TeanaOldDjAmpInfo",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf48));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf4c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d34d,*(unsigned int *)(v1 + 0xf50));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d351,*(unsigned int *)(v1 + 0xf54));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22fc1d,*(unsigned int *)(v1 + 0xf58));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d359,*(unsigned int *)(v1 + 0xf5c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d361,*(unsigned int *)(v1 + 0xf60));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x231581,*(unsigned int *)(v1 + 0xf64));
  *(unsigned int *)(v1 + 0xf48) = 0;
  return;
}


// Function: TeanaOldDjAudioSet @ 0xfd024
void TeanaOldDjAudioSet(unsigned int a0,unsigned int a1,char a2)
{
  if (dat_25b114) {
    _ZN14CCanTeanaOldDj8AudioSetEh(dat_25b114,(uint1)a2); // tail-call
    return;
  }
  return;
}


// Function: TeanaOldDjAirSet @ 0xfd03c
void TeanaOldDjAirSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b114) {
    _ZN14CCanTeanaOldDj6AirSetEhh(dat_25b114,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: TeanaOldDjQuery @ 0xfd054
void TeanaOldDjQuery(unsigned int a0,unsigned int a1,char a2)
{
  if (dat_25b114) {
    _ZN14CCanTeanaOldDj5QueryEh(dat_25b114,(uint1)a2); // tail-call
    return;
  }
  return;
}


// Function: TrumpchiWcGetEnergyData @ 0xfd804
void TrumpchiWcGetEnergyData(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b058;
  if (!dat_25b058)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"GCWcEnergy",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xfe4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xfe8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x236ddf,*(unsigned int *)(v1 + 0xfec));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2331be,*(unsigned int *)(v1 + 0xff0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Cksylc",*(unsigned int *)(v1 + 0xff4));
  *(unsigned int *)(v1 + 0xfe4) = 0;
  return;
}


// Function: TrumpchiWcGetChargData @ 0xfd88c
void TrumpchiWcGetChargData(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  unsigned int *v2; // r6
  
  v1 = dat_25b058;
  if (!dat_25b058)
    return;
  v2 = (unsigned int *)(dat_25b058 + 0x1000);
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"GCWcChargData");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xff8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xffc));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e060,*v2);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"StartTimeH",*(unsigned int *)(v1 + 0x1004));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"StartTimeM",*(unsigned int *)(v1 + 0x1008));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"EndTimeH",*(unsigned int *)(v1 + 0x100c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"EndTimeM",*(unsigned int *)(v1 + 0x1010));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"CycMode",*(unsigned int *)(v1 + 0x1014));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2380b6,*(unsigned int *)(v1 + 0x1018));
  *(unsigned int *)(v1 + 0xff8) = 0;
  return;
}


// Function: TrumpchiWcChargSet @ 0xfd954
void TrumpchiWcChargSet(unsigned int a0,unsigned int a1,char a2,char a3,char a4,uint4 a5,uint4 a6,uint4 a7)
{
  uint4 a4_1; // stack + 0x0
  char v1;
  
  v1 = a4;
  if (dat_25b058) {
    a4_1 = a5 & 0xff;
    a5 = a6 & 0xff;
    a6 = a7 & 0xff;
    _ZN14CCanTrumpchiWc8ChargSetEhhhhhh(dat_25b058,(uint1)a2,(uint1)a3,(uint1)v1); // tail-call
    return;
  }
  return;
}


// Function: TrumpchiWcEnergySet @ 0xfd988
void TrumpchiWcEnergySet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b058) {
    _ZN14CCanTrumpchiWc9EnergySetEhh(dat_25b058,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: TataWcGetSetData @ 0x107650
void TataWcGetSetData(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b1b8;
  if (!dat_25b1b8)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"TaTaWc_SetData",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf20));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf24));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ParkAssVol",*(unsigned int *)(v1 + 0xf28));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ParkAssDelayTime",*(unsigned int *)(v1 + 0xf2c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ParkAssTone",*(unsigned int *)(v1 + 0xf30));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DoorUnlock",*(unsigned int *)(v1 + 0xf34));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"VehAutoRelock",*(unsigned int *)(v1 + 0xf38));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AppLamps",*(unsigned int *)(v1 + 0xf3c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"MoodLightMode",*(unsigned int *)(v1 + 0xf40));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"MoodLightFront",*(unsigned int *)(v1 + 0xf44));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"MoodLightRear",*(unsigned int *)(v1 + 0xf48));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"MoodLightColor",*(unsigned int *)(v1 + 0xf4c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"MoodLightLumin",*(unsigned int *)(v1 + 0xf50));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DayRunningLamp",*(unsigned int *)(v1 + 0xf54));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DriveMode",*(unsigned int *)(v1 + 0xf58));
  *(unsigned int *)(v1 + 0xf20) = 0;
  return;
}


// Function: TataWcCarSet @ 0x107790
void TataWcCarSet(unsigned int a0,unsigned int a1,char a2,char a3,char a4,uint4 a5)
{
  uint4 a4_1; // stack + 0x0
  char v1;
  
  v1 = a4;
  if (dat_25b1b8) {
    a4_1 = a5 & 0xff;
    _ZN10CCanTaTaWc6CarSetEhhhh(dat_25b1b8,(uint1)a2,(uint1)a3,(uint1)v1); // tail-call
    return;
  }
  return;
}


// Function: TataWcAirKey @ 0x1077b8
void TataWcAirKey(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b1b8) {
    _ZN10CCanTaTaWc6AirKeyEhh(dat_25b1b8,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: TataWcQuery @ 0x1077d0
void TataWcQuery(unsigned int a0,unsigned int a1,char a2,char a3,uint4 a4)
{
  if (dat_25b1b8) {
    _ZN10CCanTaTaWc5QueryEhhh(dat_25b1b8,(uint1)a2,(uint1)a3,a4 & 0xff); // tail-call
    return;
  }
  return;
}


// Function: ToyotaDjGetSourcrInfo @ 0x10470c
void ToyotaDjGetSourcrInfo(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  int4 v1; // r4
  
  if (dat_25b18c) // branch-flip
    v1 = dat_25b18c + 0xf00;
  else {
    if (!dat_25b290)
      return;
    v1 = dat_25b290 + 0xf60;
  }
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"ToyotaDj_SourcrInfo",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0x18));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0x1c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e060,*(unsigned int *)(v1 + 0x20));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RadioUpdate",*(unsigned int *)(v1 + 0x24));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RadioUpdateOnce",*(unsigned int *)(v1 + 0x28));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22b84d,*(unsigned int *)(v1 + 0x2c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x232bce,*(unsigned int *)(v1 + 0x30));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x232e0d,*(unsigned int *)(v1 + 0x34));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22b9f1,*(unsigned int *)(v1 + 0x38));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DiscUpdate",*(unsigned int *)(v1 + 0x3c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DiscUpdateOnce",*(unsigned int *)(v1 + 0x40));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22cc5a,*(unsigned int *)(v1 + 0x44));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Track",*(unsigned int *)(v1 + 0x48));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"TotalTrack",*(unsigned int *)(v1 + 0x4c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22f35b,*(unsigned int *)(v1 + 0x50));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x237878,*(unsigned int *)(v1 + 0x54));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23124c,*(unsigned int *)(v1 + 0x58));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DiscRpt",*(unsigned int *)(v1 + 0x5c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DiscRand",*(unsigned int *)(v1 + 0x60));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"PlayMin",*(unsigned int *)(v1 + 100));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"PlaySec",*(unsigned int *)(v1 + 0x68));
  *(unsigned int *)(v1 + 0x18) = 0;
  *(unsigned int *)(v1 + 0x24) = 0;
  *(unsigned int *)(v1 + 0x3c) = 0;
  return;
}


// Function: ToyotaDjGetRadioListInfo @ 0x1048ac
void ToyotaDjGetRadioListInfo(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  unsigned int *v1; // r4
  
  if (dat_25b18c) // branch-flip
    v1 = (unsigned int *)(dat_25b18c + 0xf6c);
  else {
    if (!dat_25b290)
      return;
    v1 = (unsigned int *)(dat_25b290 + 0xf18);
  }
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"ToyotaDj_RadioListInfo",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"FmUpdate",*v1);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"FmUpdateOnce",v1[1]);
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,"FmMen",&v1[2],6);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Fm2Update",v1[8]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Fm2UpdateOnce",v1[9]);
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,"Fm2Men",&v1[10],6);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AmUpdate",v1[0x10]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AmUpdateOnce",v1[0x11]);
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,"AmMen",&v1[0x12],6);
  *v1 = 0;
  v1[8] = 0;
  v1[0x10] = 0;
  return;
}


// Function: ToyotaDjGetDiscInfo @ 0x104998
void ToyotaDjGetDiscInfo(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  unsigned int *v1; // r4
  
  if (dat_25b18c) // branch-flip
    v1 = (unsigned int *)(dat_25b18c + 0xfcc);
  else {
    if (!dat_25b290)
      return;
    v1 = (unsigned int *)(dat_25b290 + 0x1010);
  }
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"ToyotaDj_DiscInfo",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*v1);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",v1[1]);
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,0x22b9f1,&v1[2],6);
  *v1 = 0;
  return;
}


// Function: ToyotaDjGetRearAir @ 0x104a14
void ToyotaDjGetRearAir(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  int4 v1; // r4
  
  if (dat_25b18c) // branch-flip
    v1 = dat_25b18c + 0xfe0;
  else {
    if (!dat_25b290)
      return;
    v1 = dat_25b290 + 0xfc0;
  }
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"ToyotaDj_RearAir",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xc));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0x10));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x233ee1,*(unsigned int *)(v1 + 0x14));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x239bb1,*(unsigned int *)(v1 + 0x18));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x239bb4,*(unsigned int *)(v1 + 0x1c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x239bb7,*(unsigned int *)(v1 + 0x20));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d064,*(unsigned int *)(v1 + 0x24));
  *(unsigned int *)(v1 + 0xc) = 0;
  return;
}


// Function: ToyotaDjGetAirAssit @ 0x104acc
void ToyotaDjGetAirAssit(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  int4 v1; // r4
  
  if (dat_25b18c) // branch-flip
    v1 = dat_25b18c + 0x1000;
  else {
    if (!dat_25b290)
      return;
    v1 = dat_25b290 + 0xfe0;
  }
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"ToyotaDj_AirAssit",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0x18));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0x1c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Qbljr",*(unsigned int *)(v1 + 0x20));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x239bd2,*(unsigned int *)(v1 + 0x24));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x239bd6,*(unsigned int *)(v1 + 0x28));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x230533,*(unsigned int *)(v1 + 0x2c));
  *(unsigned int *)(v1 + 0x18) = 0;
  return;
}


// Function: ToyotaDjGetRearSys @ 0x104b74
void ToyotaDjGetRearSys(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b18c;
  if (!dat_25b18c)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"ToyotaDj_RearSys");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0x1030));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0x1034));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Hpxts",*(unsigned int *)(v1 + 0x1038));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x239bf2,*(unsigned int *)(v1 + 0x103c));
  *(unsigned int *)(v1 + 0x1030) = 0;
  return;
}


// Function: ToyotaDjGetAMPInfo @ 0x104be8
void ToyotaDjGetAMPInfo(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  unsigned int *v1; // r4
  
  if (dat_25b18c) // branch-flip
    v1 = (unsigned int *)(dat_25b18c + 0x1040);
  else {
    if (!dat_25b290)
      return;
    v1 = (unsigned int *)(dat_25b290 + 0x1148);
  }
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"ToyotaDj_AMPInfo",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*v1);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",v1[1]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d34d,v1[2]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d351,v1[3]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d355,v1[4]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d359,v1[5]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d35d,v1[6]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d361,v1[7]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgASL",v1[8]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgHhyx",v1[9]);
  *v1 = 0;
  return;
}


// Function: ToyotaDjAmpSet @ 0x104cd0
void ToyotaDjAmpSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b18c) {
    _ZN12CCanToyotaDj6AmpSetEhh(dat_25b18c,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: ToyotaDjMediaCmd @ 0x104ce8
void ToyotaDjMediaCmd(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b18c) {
    _ZN12CCanToyotaDj8MediaCmdEhh(dat_25b18c,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  if (dat_25b290) {
    _ZN12CCanToyotaXc8MediaCmdEhh(dat_25b290,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: ToyotaDjRearSysCmd @ 0x104d10
void ToyotaDjRearSysCmd(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b18c) {
    _ZN12CCanToyotaDj13RearSystemSetEhh(dat_25b18c,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: ToyotaDjAudioSet @ 0x104d28
void ToyotaDjAudioSet(unsigned int a0,unsigned int a1,char a2)
{
  if (dat_25b18c) {
    _ZN12CCanToyotaDj8AudioSetEh(dat_25b18c,(uint1)a2); // tail-call
    return;
  }
  return;
}


// Function: ToyotaDjQuery @ 0x104d40
void ToyotaDjQuery(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b18c) {
    _ZN12CCanToyotaDj5QueryEhh(dat_25b18c,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: ToyotaDjAirKey @ 0x104d58
void ToyotaDjAirKey(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b18c) {
    _ZN12CCanToyotaDj6AirKeyEhh(dat_25b18c,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  if (dat_25b290) {
    _ZN12CCanToyotaXc6AirKeyEhh(dat_25b290,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: ToyotaDjMKeySet @ 0x104d80
void ToyotaDjMKeySet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b18c) {
    _ZN12CCanToyotaDj7MKeySetEhh(dat_25b18c,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  if (dat_25b290) {
    _ZN12CCanToyotaXc7MKeySetEhh(dat_25b290,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: ToyotaDjCarSet @ 0x104da8
void ToyotaDjCarSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b18c) {
    _ZN12CCanToyotaDj6CarSetEhh(dat_25b18c,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: TeanOldXcGetDvdInfo @ 0x109ad4
void TeanOldXcGetDvdInfo(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b1f8;
  if (!dat_25b1f8)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"TeanaOldXc_Dvd",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf18));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf1c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23ab4a,*(unsigned int *)(v1 + 0xf20));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23ab4f,*(unsigned int *)(v1 + 0xf24));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Track",*(unsigned int *)(v1 + 0xf28));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22c703,*(unsigned int *)(v1 + 0xf2c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22c751,*(unsigned int *)(v1 + 0xf30));
  *(unsigned int *)(v1 + 0xf18) = 0;
  return;
}


// Function: TeanOldXcGetAmpInfo @ 0x109b84
void TeanOldXcGetAmpInfo(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b1f8;
  if (!dat_25b1f8)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"TeanaOldXc_Amp",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf34));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf38));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d361,*(unsigned int *)(v1 + 0xf3c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22fc1d,*(unsigned int *)(v1 + 0xf40));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d359,*(unsigned int *)(v1 + 0xf44));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d351,*(unsigned int *)(v1 + 0xf48));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d34d,*(unsigned int *)(v1 + 0xf4c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"SourroundVol",*(unsigned int *)(v1 + 0xf50));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"BOSE_Centerpoint",*(unsigned int *)(v1 + 0xf54));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"SpeedSensitiveVol",*(unsigned int *)(v1 + 0xf58));
  *(unsigned int *)(v1 + 0xf34) = 0;
  return;
}


// Function: TeanOldXcGetSetInfo @ 0x109c68
void TeanOldXcGetSetInfo(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b1f8;
  if (!dat_25b1f8)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"TeanaOldXc_Set",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf5c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf60));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AutoIntIllum",*(unsigned int *)(v1 + 0xf64));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AutoHeadSens",*(unsigned int *)(v1 + 0xf68));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"SpeedSenWiperInt",*(unsigned int *)(v1 + 0xf6c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"IntKeyLockUnlock",*(unsigned int *)(v1 + 0xf70));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AutoHeadOffDelay",*(unsigned int *)(v1 + 0xf74));
  *(unsigned int *)(v1 + 0xf5c) = 0;
  return;
}


// Function: TeanOldXcAirCmd @ 0x109d18
void TeanOldXcAirCmd(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b1f8) {
    _ZN14CCanTeanaOldXc6AirKeyEhh(dat_25b1f8,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: TeanOldXcCarSet @ 0x109d30
void TeanOldXcCarSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b1f8) {
    _ZN14CCanTeanaOldXc6CarSetEhh(dat_25b1f8,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: TeanOldXcDvdCmd @ 0x109d48
void TeanOldXcDvdCmd(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b1f8) {
    _ZN14CCanTeanaOldXc6DvdCmdEhh(dat_25b1f8,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: TeanOldXcAmpCmd @ 0x109d60
void TeanOldXcAmpCmd(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b1f8) {
    _ZN14CCanTeanaOldXc6AmpCmdEhh(dat_25b1f8,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: TeanOldXcQuery @ 0x109d78
void TeanOldXcQuery(unsigned int a0,unsigned int a1,char a2)
{
  if (dat_25b1f8) {
    _ZN14CCanTeanaOldXc5QueryEh(dat_25b1f8,(uint1)a2); // tail-call
    return;
  }
  return;
}


// Function: ToyotaRzcGetXdpData @ 0xfe2fc
void ToyotaRzcGetXdpData(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  char *v1; // r4
  int4 v2;
  
  if (dat_25afe4) // branch-flip
    v1 = (char *)(dat_25afe4 + 0x116c);
  else {
    v2 = dat_25b2c8;
    if ((!dat_25b2c8) && (v2 = dat_25b394, !dat_25b394))
      return;
    v1 = (char *)(v2 + 0x10fc);
  }
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"ToyotaRzc_Xdp",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*v1);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)v1[1]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e060,(uint1)v1[2]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"CdSta",(uint1)v1[3]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Error",(uint1)v1[4]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Power",(uint1)v1[5]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Hpxtsz",(uint1)v1[6]);
  *v1 = 0;
  return;
}


// Function: ToyotaRzcGetSetData3 @ 0xfe3bc
void ToyotaRzcGetSetData3(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  char *v1; // r4
  
  if (dat_25afe4) // branch-flip
    v1 = (char *)(dat_25afe4 + 0x1173);
  else {
    if (!dat_25b290)
      return;
    v1 = (char *)(dat_25b290 + 0x1174);
  }
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"ToyotaRzc_Set3",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*v1);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)v1[1]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Qldjl",(uint1)v1[2]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22da3f,(uint1)v1[3]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Xcszxzydltj",(uint1)v1[4]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Cmbfkl",(uint1)v1[5]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ywcgqlmd",(uint1)v1[6]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x238301,(uint1)v1[7]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zqfzwwdzdkzms",(uint1)v1[8]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Yqfzwwdzdtjms",(uint1)v1[9]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Xcsjsyzyhdtj",(uint1)v1[10]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"WirelessLockwhnedooropened",(uint1)v1[0xb]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AutoDoorUnlock",(uint1)v1[0xc]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AutoDoorLock",(uint1)v1[0xd]);
  *v1 = 0;
  return;
}


// Function: ToyotaRzcGetDiscInfo @ 0xfe4e8
void ToyotaRzcGetDiscInfo(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  char *v1; // r4
  
  if (dat_25afe4) // branch-flip
    v1 = (char *)(dat_25afe4 + 0x1184);
  else {
    if (!dat_25b394)
      return;
    v1 = (char *)(dat_25b394 + 0x1134);
  }
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"ToyotaRzc_DiscInfo",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*v1);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)v1[1]);
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,"HaveDisc",&v1[4],6);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22b9f1,(uint1)v1[0x1c]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Error",(uint1)v1[0x1d]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ReadingNum",(uint1)v1[0x1e]);
  *v1 = 0;
  return;
}


// Function: ToyotaRzcGetMediaInfo @ 0xfe594
void ToyotaRzcGetMediaInfo(unsigned int a0,unsigned int a1,unsigned int a2)
{
  char *v1; // r4
  
  if (dat_25afe4) // branch-flip
    v1 = (char *)(dat_25afe4 + 0x11a4);
  else {
    if (!dat_25b394)
      return;
    v1 = (char *)(dat_25b394 + 0x1154);
  }
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"ToyotaRzc_MediaInfo",a0,a1,a2);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*v1);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)v1[1]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e060,(uint1)v1[2]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RadioUpdate",(uint1)v1[3]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RadioUpdateOnce",(uint1)v1[4]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22b84d,(uint1)v1[5]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x231249,(uint1)v1[6]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23124c,(uint1)v1[7]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x232bca,(uint1)v1[8]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e03f,*(unsigned int *)&v1[0xc]);
  v1[3] = 0;
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RadioMenUpdate",(uint1)v1[0x10]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RadioMenUpdateOnce",(uint1)v1[0x11]);
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,"Fm1Men",&v1[0x14],6);
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,"Fm2Men",&v1[0x2c],6);
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,"AmMen",&v1[0x44],6);
  v1[0x10] = 0;
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DiscUpdate",(uint1)v1[0x5c]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DiscUpdateOnce",(uint1)v1[0x5d]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DiscSta",(uint1)v1[0x5e]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DiscNum",(uint1)v1[0x5f]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DiscRpm",(uint1)v1[0x60]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DiscRdm",(uint1)v1[0x61]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DiscTrack",*(unsigned int *)&v1[100]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DiscPlayHour",(uint1)v1[0x68]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DiscPlayMin",(uint1)v1[0x69]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DiscPlaySec",(uint1)v1[0x6a]);
  v1[0x5c] = 0;
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DiscTitleUpdate",(uint1)v1[0x6b]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DiscTitleUpdateOnce",(uint1)v1[0x6c]);
  _ZN11CJNIHandler17SetByteArrayFieldEPKciS1_i(0x25b4c8,"DiscTitle",0x1e,&v1[0x6d],0x1e);
  v1[0x6b] = 0;
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DiscAirstUpdate",(uint1)v1[0x8b]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DiscAirstUpdateOnce",(uint1)v1[0x8c]);
  _ZN11CJNIHandler17SetByteArrayFieldEPKciS1_i(0x25b4c8,"DiscAirst",0x1e,&v1[0x8d],0x1e);
  v1[0x8b] = 0;
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UsbUpdate",(uint1)v1[0xab]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UsbUpdateOnce",(uint1)v1[0xac]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UsbSta",(uint1)v1[0xad]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UsbRpt",(uint1)v1[0xae]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UsbRdm",(uint1)v1[0xaf]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UsbTrack",*(unsigned int *)&v1[0xb0]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UsbTotalMin",(uint1)v1[0xb4]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UsbTotalSec",(uint1)v1[0xb5]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UsbPlayMin",(uint1)v1[0xb6]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UsbPlaySec",(uint1)v1[0xb7]);
  v1[0xab] = 0;
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"HddUpdate",(uint1)v1[0xb8]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"HddUpdateOnce",(uint1)v1[0xb9]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"HddDev",(uint1)v1[0xba]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"HddSta",(uint1)v1[0xbb]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"HddScan",(uint1)v1[0xbc]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"HddRpt",(uint1)v1[0xbd]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"HddRdm",(uint1)v1[0xbe]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"HddTrack",*(unsigned int *)&v1[0xc0]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"HddPlayHour",(uint1)v1[0xc4]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"HddPlayMin",(uint1)v1[0xc5]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"HddPlaySec",(uint1)v1[0xc6]);
  v1[0xb8] = 0;
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DiscRUpdate",(uint1)v1[199]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DiscRUpdateOnce",(uint1)v1[200]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DiscRSta",(uint1)v1[0xc9]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DiscRNum",(uint1)v1[0xca]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DiscRScan",(uint1)v1[0xcb]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DiscRRpt",(uint1)v1[0xcc]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DiscRRdm",(uint1)v1[0xcd]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DiscRTrack",*(unsigned int *)&v1[0xd0]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DiscRPlayHour",(uint1)v1[0xd4]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DiscRPlayMin",(uint1)v1[0xd5]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DiscRPlaySec",(uint1)v1[0xd6]);
  v1[199] = 0;
  *v1 = 0;
  return;
}


// Function: ToyotaRzcCdCtl @ 0xfea60
void ToyotaRzcCdCtl(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25afe4) {
    _ZN13CCanToyotaRzc5CdCtlEhh(dat_25afe4,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: T3FlGetDevInfo @ 0x10a450
void T3FlGetDevInfo(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b204;
  if (!dat_25b204)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"T3Fl_DevInfo",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf18));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf19));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x232a20,(uint1)*(char *)(v1 + 0xf1a));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23acf9,(uint1)*(char *)(v1 + 0xf1b));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ANT_4G1",(uint1)*(char *)(v1 + 0xf1c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ANT_4G2",(uint1)*(char *)(v1 + 0xf1d));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"KEY1_STA",(uint1)*(char *)(v1 + 0xf1e));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"KEY2_STA",(uint1)*(char *)(v1 + 0xf1f));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"KEY3_STA",(uint1)*(char *)(v1 + 0xf20));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"KEY4_STA",(uint1)*(char *)(v1 + 0xf21));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23ad31,(uint1)*(char *)(v1 + 0xf22));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23ad35,(uint1)*(char *)(v1 + 0xf23));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23ad3a,(uint1)*(char *)(v1 + 0xf24));
  *(char *)(v1 + 0xf18) = 0;
  return;
}


// Function: T3FlGetStartType @ 0x10a56c
void T3FlGetStartType(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b204;
  if (!dat_25b204)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"T3Fl_StartType",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf25));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf26));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x232a20,(uint1)*(char *)(v1 + 0xf27));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ICM_INT",(uint1)*(char *)(v1 + 0xf28));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23ad56,(uint1)*(char *)(v1 + 0xf29));
  *(char *)(v1 + 0xf25) = 0;
  return;
}


// Function: T3FlGetCarSta @ 0x10a5f4
void T3FlGetCarSta(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b204;
  if (!dat_25b204)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"T3Fl_Sta",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf2a));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf2b));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Trailer",(uint1)*(char *)(v1 + 0xf2c));
  *(char *)(v1 + 0xf2a) = 0;
  return;
}


// Function: T3FlGetCarCanData @ 0x10a658
void T3FlGetCarCanData(unsigned int a0,unsigned int a1,int4 a2,unsigned int a3) // return-dupe
{
  char *v1; // r4
  
  if (!dat_25b204)
    return;
  if (a2) { // branch-flip
    if (a2 != 1) { // branch-flip
      if (a2 != 2) { // branch-flip
        if (a2 != 3) { // branch-flip
          if (a2 != 4)
            return;
          v1 = (char *)(dat_25b204 + 0xf30);
        }
        else {
          v1 = (char *)(dat_25b204 + 0x1050);
        }
      }
      else {
        v1 = (char *)(dat_25b204 + 0x1008);
      }
    }
    else {
      v1 = (char *)(dat_25b204 + 0xfc0);
    }
  }
  else {
    v1 = (char *)(dat_25b204 + 0xf78);
  }
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a3,"T3Fl_CanData",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*v1);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)v1[1]);
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,0x22c75e,&v1[4],0x11);
  *v1 = 0;
  return;
}


// Function: T3FlGetCarSpeed @ 0x10a6f8
void T3FlGetCarSpeed(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b204;
  if (!dat_25b204)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"T3Fl_CanSpeed");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0x1098));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0x1099));
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,0x22c5fc,v1 + 0x109c,2);
  *(char *)(v1 + 0x1098) = 0;
  return;
}


// Function: T3FlQueryData @ 0x10a760
void T3FlQueryData(unsigned int a0,unsigned int a1,char a2)
{
  if (dat_25b204) {
    _ZN8CCanT3Fl5QueryEh(dat_25b204,(uint1)a2); // tail-call
    return;
  }
  return;
}


// Function: T3FlPowerSet @ 0x10a778
void T3FlPowerSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b204) {
    _ZN8CCanT3Fl8PowerSetEhh(dat_25b204,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: T3FlLedSet @ 0x10a790
void T3FlLedSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b204) {
    _ZN8CCanT3Fl6LedSetEhh(dat_25b204,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: T3FlSensorSet @ 0x10a7a8
void T3FlSensorSet(unsigned int a0,unsigned int a1,char a2,char a3,uint4 a4)
{
  if (dat_25b204) {
    _ZN8CCanT3Fl9SensorSetEhhh(dat_25b204,(uint1)a2,(uint1)a3,a4 & 0xff); // tail-call
    return;
  }
  return;
}


// Function: T3FlCarCmd @ 0x10a7cc
void T3FlCarCmd(unsigned int a0,unsigned int a1,char a2,char a3,char a4,uint4 a5,uint4 a6)
{
  uint4 a4_1; // stack + 0x0
  char v1;
  
  v1 = a4;
  if (dat_25b204) {
    a4_1 = a5 & 0xff;
    a5 = a6 & 0xff;
    _ZN8CCanT3Fl3CmdEhhhhh(dat_25b204,(uint1)a2,(uint1)a3,(uint1)v1); // tail-call
    return;
  }
  return;
}


// Function: T3FlAirCmd @ 0x10a7fc
void T3FlAirCmd(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b204) {
    _ZN8CCanT3Fl6AirCmdEhh(dat_25b204,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: T3FlGetTexlInfo @ 0x10a814
void T3FlGetTexlInfo(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b204;
  if (!dat_25b204)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"T3Fl_TexlInfo");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0x10a4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0x10a5));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"WorkMode",*(unsigned int *)(v1 + 0x10a8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"CalcSta",*(unsigned int *)(v1 + 0x10ac));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Connect",*(unsigned int *)(v1 + 0x10b0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DdxjxsRet",*(unsigned int *)(v1 + 0x10b4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"WycDyzlRet",*(unsigned int *)(v1 + 0x10b8));
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,"Fbyyxx",v1 + 0x10bc,0x2c);
  *(char *)(v1 + 0x10a4) = 0;
  return;
}


// Function: T3FlGetTexlDisCur @ 0x10a8d4
void T3FlGetTexlDisCur(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b204;
  if (!dat_25b204)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"T3Fl_TexlDisCur");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0x116c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0x116d));
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,"DisMsg",v1 + 0x1170,0x19);
  *(char *)(v1 + 0x116c) = 0;
  return;
}


// Function: T3FlGetTexlDisOver @ 0x10a944
void T3FlGetTexlDisOver(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b204;
  if (!dat_25b204)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"T3Fl_TexlDisOver");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0x11d4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0x11d5));
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,"DisDetail",v1 + 0x11d8,0x24);
  *(char *)(v1 + 0x11d4) = 0;
  return;
}


// Function: T3FlGetTexlPjxx @ 0x10a9ac
void T3FlGetTexlPjxx(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b204;
  if (!dat_25b204)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"T3Fl_TexlPjxx");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0x1268));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0x1269));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"PjxxRet",*(unsigned int *)(v1 + 0x126c));
  *(char *)(v1 + 0x1268) = 0;
  return;
}


// Function: TaTaLzGetCarSet @ 0x10b040
void TaTaLzGetCarSet(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b220;
  if (!dat_25b220)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"TaTa_Lz_SetData",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf18));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf1c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ParkAssistTone",*(unsigned int *)(v1 + 0xf20));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ParkAssistDelayTimer",*(unsigned int *)(v1 + 0xf24));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ParkAssist",*(unsigned int *)(v1 + 0xf28));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"VehicleAutoRelock",*(unsigned int *)(v1 + 0xf2c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DoorUnlocking",*(unsigned int *)(v1 + 0xf30));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ExteriorLightsApproachLamps",*(unsigned int *)(v1 + 0xf34));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"MoodLightingMode",*(unsigned int *)(v1 + 0xf38));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"MoodLightingFront",*(unsigned int *)(v1 + 0xf3c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"MoodLightingRear",*(unsigned int *)(v1 + 0xf40));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"MoodLightingColor",*(unsigned int *)(v1 + 0xf44));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"MoodLightingLumin",*(unsigned int *)(v1 + 0xf48));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DriveAwayLocking",*(unsigned int *)(v1 + 0xf4c));
  *(unsigned int *)(v1 + 0xf18) = 0;
  return;
}


// Function: TaTaLzCarSet @ 0x10b16c
void TaTaLzCarSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b220) {
    _ZN10CCanTaTaLz6CarSetEhh(dat_25b220,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: TaTaLzQueryData @ 0x10b184
void TaTaLzQueryData(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b21c) {
    _ZN10CCanTaTaLz5QueryEhh(dat_25b220,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: ToyotaXfyGetXdpInfo @ 0x10e25c
void ToyotaXfyGetXdpInfo(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b260;
  if (!dat_25b260)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"ToyotaXfy_Xdp");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0x10d0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0x10d1));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RearSystem",(uint1)*(char *)(v1 + 0x10d2));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RearSystemLock",(uint1)*(char *)(v1 + 0x10d3));
  *(char *)(v1 + 0x10d0) = 0;
  return;
}


// Function: ToyotaXfyAirCmd @ 0x10e2d0
void ToyotaXfyAirCmd(unsigned int a0,unsigned int a1,char a2,char a3,char a4,uint4 a5)
{
  uint4 a4_1; // stack + 0x0
  char v1;
  
  v1 = a4;
  if (dat_25b260) {
    a4_1 = a5 & 0xff;
    _ZN13CCanToyotaXfy6AirKeyEhhhh(dat_25b260,(uint1)a2,(uint1)a3,(uint1)v1); // tail-call
    return;
  }
  if (dat_25b2b4) {
    a4_1 = a5 & 0xff;
    _ZN13CCanToyotaRdw6AirKeyEhhhh(dat_25b2b4,(uint1)a2,(uint1)a3,(uint1)v1); // tail-call
    return;
  }
  return;
}


// Function: ToyotaXfyXdpCmd @ 0x10e310
void ToyotaXfyXdpCmd(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b260) {
    _ZN13CCanToyotaXfy6XdpSetEhh(dat_25b260,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: ToyotaXcGetEqInfo @ 0x10f784
void ToyotaXcGetEqInfo(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b290;
  if (!dat_25b290)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"ToyotaXc_EQ");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0x1170));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0x1171));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Acoustic",(uint1)*(char *)(v1 + 0x1172));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Position",(uint1)*(char *)(v1 + 0x1173));
  *(char *)(v1 + 0x1170) = 0;
  return;
}


// Function: ToyotaXcGetPcInfo @ 0x10f804
void ToyotaXcGetPcInfo(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b290;
  if (!dat_25b290)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"ToyotaXc_PcInfo");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0x1184));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0x1185));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23146c,*(unsigned int *)(v1 + 0x1188));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Jyhjz",*(unsigned int *)(v1 + 0x118c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Kxslc",*(unsigned int *)(v1 + 0x1190));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x233040,*(unsigned int *)(v1 + 0x1194));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x233036,*(unsigned int *)(v1 + 0x1198));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"SsyhDw",*(unsigned int *)(v1 + 0x119c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"JyhjzDw",*(unsigned int *)(v1 + 0x11a0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"KxslcDw",*(unsigned int *)(v1 + 0x11a4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"PjcsDw",*(unsigned int *)(v1 + 0x11a8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"XslcDw",*(unsigned int *)(v1 + 0x11ac));
  *(char *)(v1 + 0x1184) = 0;
  return;
}


// Function: ToyotaXcRearAirCmd @ 0x10f8f8
void ToyotaXcRearAirCmd(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b290) {
    _ZN12CCanToyotaXc10RearAirKeyEhh(dat_25b290,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: ToyotaXcCarSet3 @ 0x10f910
void ToyotaXcCarSet3(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b290) {
    _ZN12CCanToyotaXc7CarSet3Ehh(dat_25b290,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: TeanaOld5XcGetSrcInfo @ 0x10c064
void TeanaOld5XcGetSrcInfo(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b240;
  if (!dat_25b240)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"TeanaOld5Xc_SRC",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf68));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf6c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e060,*(unsigned int *)(v1 + 0xf70));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22b84d,*(unsigned int *)(v1 + 0xf74));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x232bce,*(unsigned int *)(v1 + 0xf78));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x232e0d,*(unsigned int *)(v1 + 0xf7c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RadioScan",*(unsigned int *)(v1 + 0xf80));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DiscNum",*(unsigned int *)(v1 + 0xf84));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Track",*(unsigned int *)(v1 + 0xf88));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"TotalTrack",*(unsigned int *)(v1 + 0xf8c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DiscScan",*(unsigned int *)(v1 + 0xf90));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DiscRand",*(unsigned int *)(v1 + 0xf94));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DiscRpt",*(unsigned int *)(v1 + 0xf98));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23124c,*(unsigned int *)(v1 + 0xf9c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x237878,*(unsigned int *)(v1 + 4000));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22f35b,*(unsigned int *)(v1 + 0xfa4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"PlayMin",*(unsigned int *)(v1 + 0xfa8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"PlaySec",*(unsigned int *)(v1 + 0xfac));
  *(unsigned int *)(v1 + 0xf68) = 0;
  return;
}


// Function: TeanaOld5XcGetRadioMen @ 0x10c1dc
void TeanaOld5XcGetRadioMen(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b240;
  if (!dat_25b240)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"TeanaOld5Xc_RadioMen");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf18));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf1c));
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,"FrqFm1",v1 + 0xf20,6);
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,"FrqFm2",v1 + 0xf38,6);
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,"FrqAm1",v1 + 0xf50,6);
  *(unsigned int *)(v1 + 0xf18) = 0;
  return;
}


// Function: TeanaOld5XcGetDiscInfo @ 0x10c270
void TeanaOld5XcGetDiscInfo(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b240;
  if (!dat_25b240)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"TeanaOld5Xc_Disc",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xfb0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xfb4));
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,0x22b9f1,v1 + 0xfb8,6);
  *(unsigned int *)(v1 + 0xfb0) = 0;
  return;
}


// Function: TeanaOld5XcAirKey @ 0x10c2d8
void TeanaOld5XcAirKey(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b240) {
    _ZN15CCanTeanaOld5Xc6AirKeyEhh(dat_25b240,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: TeanaOld5XcMediaKey @ 0x10c2f0
void TeanaOld5XcMediaKey(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b240) {
    _ZN15CCanTeanaOld5Xc8MediaKeyEhh(dat_25b240,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: TeanaOld5XcMediaCmd @ 0x10c308
void TeanaOld5XcMediaCmd(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b240) {
    _ZN15CCanTeanaOld5Xc8MediaCmdEhh(dat_25b240,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: TeanaOld5XcHostCmd @ 0x10c320
void TeanaOld5XcHostCmd(unsigned int a0,unsigned int a1,char a2,char a3,uint4 a4)
{
  if (dat_25b240) {
    _ZN15CCanTeanaOld5Xc7HostCmdEhhh(dat_25b240,(uint1)a2,(uint1)a3,a4 & 0xff); // tail-call
    return;
  }
  return;
}


// Function: TeanaOld5XcQueryData @ 0x10c344
void TeanaOld5XcQueryData(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b240) {
    _ZN15CCanTeanaOld5Xc5QueryEhh(dat_25b240,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: ToyotaXpAvmTouch @ 0x10dfbc
void ToyotaXpAvmTouch(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3,unsigned int a4)
{
  if (dat_25ae98) {
    _ZN10CCanToyota8AvmTouchEiii(); // tail-call
    return;
  }
  if (dat_25b2c8) {
    _ZN13CCanToyotaBnr8AvmTouchEiii(); // tail-call
    return;
  }
  if (dat_25b394) {
    _ZN12CCanToyotaTd8AvmTouchEiii(dat_25b394,a2,a3,a4); // tail-call
    return;
  }
  return;
}


// Function: ToyotaLzGetAmpInfo @ 0x1136ac
void ToyotaLzGetAmpInfo(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b2c0;
  if (!dat_25b2c0)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"ToyotaLz_Amp",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf18));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf1c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d34d,*(unsigned int *)(v1 + 0xf20));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d351,*(unsigned int *)(v1 + 0xf24));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22fc1d,*(unsigned int *)(v1 + 0xf28));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d359,*(unsigned int *)(v1 + 0xf2c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d35d,*(unsigned int *)(v1 + 0xf30));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x232c07,*(unsigned int *)(v1 + 0xf34));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d361,*(unsigned int *)(v1 + 0xf38));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23764f,*(unsigned int *)(v1 + 0xf3c));
  *(unsigned int *)(v1 + 0xf18) = 0;
  return;
}


// Function: ToyotaLzGetDiscInfo @ 0x113790
void ToyotaLzGetDiscInfo(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b2c0;
  if (!dat_25b2c0)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"ToyotaLz_DiscInfo",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf40));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf44));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x237665,*(unsigned int *)(v1 + 0xf48));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22b9f1,*(unsigned int *)(v1 + 0xf4c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22cc5a,*(unsigned int *)(v1 + 0xf50));
  *(unsigned int *)(v1 + 0xf40) = 0;
  return;
}


// Function: ToyotaLzGetMediaInfo @ 0x113818
void ToyotaLzGetMediaInfo(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  unsigned int *v2; // r7
  
  v1 = dat_25b2c0;
  if (!dat_25b2c0)
    return;
  v2 = (unsigned int *)(dat_25b2c0 + 0x1040);
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"ToyotaLz_MediaInfo",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf54));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf58));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e060,*(unsigned int *)(v1 + 0xf5c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RadInfo1Update",*(unsigned int *)(v1 + 0xf60));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RadInfo1UpdateOnce",*(unsigned int *)(v1 + 0xf64));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22b84d,*(unsigned int *)(v1 + 0xf68));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x231249,*(unsigned int *)(v1 + 0xf6c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23124c,*(unsigned int *)(v1 + 0xf70));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x232e0d,*(unsigned int *)(v1 + 0xf74));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"CurFeq",*(unsigned int *)(v1 + 0xf78));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RadInfo2Update",*(unsigned int *)(v1 + 0xf7c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RadInfo2UpdateOnce",*(unsigned int *)(v1 + 0xf80));
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,"Fm_MenFeq",v1 + 0xf84,6);
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,"Fm1_MenFeq",v1 + 0xf9c,6);
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,"Fm2_MenFeq",v1 + 0xfb4,6);
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,"Am_MenFeq",v1 + 0xfcc,6);
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,"Am1_MenFeq",v1 + 0xfe4,6);
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,"Am2_MenFeq",v1 + 0xffc,6);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DiscUpdate",*(unsigned int *)(v1 + 0x1014));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DiscUpdateOnce",*(unsigned int *)(v1 + 0x1018));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"CurNum",*(unsigned int *)(v1 + 0x101c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Cycle",*(unsigned int *)(v1 + 0x1020));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Random",*(unsigned int *)(v1 + 0x1024));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"TotalTrack",*(unsigned int *)(v1 + 0x1028));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"CurTrack",*(unsigned int *)(v1 + 0x102c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"TotalTime_h",*(unsigned int *)(v1 + 0x1030));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"TotalTime_m",*(unsigned int *)(v1 + 0x1034));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"TotalTime_s",*(unsigned int *)(v1 + 0x1038));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"CurTime_h",*(unsigned int *)(v1 + 0x103c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"CurTime_m",*v2);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"CurTime_s",*(unsigned int *)(v1 + 0x1044));
  *(unsigned int *)(v1 + 0xf54) = 0;
  *(unsigned int *)(v1 + 0xf60) = 0;
  *(unsigned int *)(v1 + 0xf7c) = 0;
  *(unsigned int *)(v1 + 0x1014) = 0;
  return;
}


// Function: ToyotaAlphaTyGetCarSet @ 0x114284
void ToyotaAlphaTyGetCarSet(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b2f4;
  if (!dat_25b2f4)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"ToyotaAlphaTy_Set",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf18));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf19));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22db84,(uint1)*(char *)(v1 + 0xf1a));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2300a5,(uint1)*(char *)(v1 + 0xf1b));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23c7fe,(uint1)*(char *)(v1 + 0xf1c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Wysjr",(uint1)*(char *)(v1 + 0xf1d));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x233a39,(uint1)*(char *)(v1 + 0xf1e));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Xhlssj",(uint1)*(char *)(v1 + 0xf1f));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Jlsdgfk",(uint1)*(char *)(v1 + 0xf20));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Jlssyfk",(uint1)*(char *)(v1 + 0xf21));
  *(char *)(v1 + 0xf18) = 0;
  return;
}


// Function: ToyotaLandcruiserLzGetAmpInfo @ 0x115ae4
void ToyotaLandcruiserLzGetAmpInfo(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b330;
  if (!dat_25b330)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"ToyotaLandCruiserLz_Amp",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf18));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf1c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d34d,*(unsigned int *)(v1 + 0xf20));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d351,*(unsigned int *)(v1 + 0xf24));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22fc1d,*(unsigned int *)(v1 + 0xf28));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d359,*(unsigned int *)(v1 + 0xf2c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d35d,*(unsigned int *)(v1 + 0xf30));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x232c07,*(unsigned int *)(v1 + 0xf34));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d361,*(unsigned int *)(v1 + 0xf38));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23764f,*(unsigned int *)(v1 + 0xf3c));
  *(unsigned int *)(v1 + 0xf18) = 0;
  return;
}


// Function: ToyotaLandcruiserLzGetDiscInfo @ 0x115bc8
void ToyotaLandcruiserLzGetDiscInfo(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b330;
  if (!dat_25b330)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"ToyotaLandCruiserLz_DiscInfo",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf40));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf44));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x237665,*(unsigned int *)(v1 + 0xf48));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22b9f1,*(unsigned int *)(v1 + 0xf4c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22cc5a,*(unsigned int *)(v1 + 0xf50));
  *(unsigned int *)(v1 + 0xf40) = 0;
  return;
}


// Function: ToyotaLandcruiserLzGetMediaInfo @ 0x115c50
void ToyotaLandcruiserLzGetMediaInfo(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  unsigned int *v2; // r7
  
  v1 = dat_25b330;
  if (!dat_25b330)
    return;
  v2 = (unsigned int *)(dat_25b330 + 0x1040);
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"ToyotaLandQCruiserLz_MediaInfo",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf54));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf58));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e060,*(unsigned int *)(v1 + 0xf5c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RadInfo1Update",*(unsigned int *)(v1 + 0xf60));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RadInfo1UpdateOnce",*(unsigned int *)(v1 + 0xf64));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22b84d,*(unsigned int *)(v1 + 0xf68));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x231249,*(unsigned int *)(v1 + 0xf6c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23124c,*(unsigned int *)(v1 + 0xf70));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x232e0d,*(unsigned int *)(v1 + 0xf74));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"CurFeq",*(unsigned int *)(v1 + 0xf78));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RadInfo2Update",*(unsigned int *)(v1 + 0xf7c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RadInfo2UpdateOnce",*(unsigned int *)(v1 + 0xf80));
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,"Fm_MenFeq",v1 + 0xf84,6);
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,"Fm1_MenFeq",v1 + 0xf9c,6);
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,"Fm2_MenFeq",v1 + 0xfb4,6);
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,"Am_MenFeq",v1 + 0xfcc,6);
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,"Am1_MenFeq",v1 + 0xfe4,6);
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,"Am2_MenFeq",v1 + 0xffc,6);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DiscUpdate",*(unsigned int *)(v1 + 0x1014));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DiscUpdateOnce",*(unsigned int *)(v1 + 0x1018));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"CurNum",*(unsigned int *)(v1 + 0x101c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Cycle",*(unsigned int *)(v1 + 0x1020));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Random",*(unsigned int *)(v1 + 0x1024));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"TotalTrack",*(unsigned int *)(v1 + 0x1028));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"CurTrack",*(unsigned int *)(v1 + 0x102c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"TotalTime_h",*(unsigned int *)(v1 + 0x1030));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"TotalTime_m",*(unsigned int *)(v1 + 0x1034));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"TotalTime_s",*(unsigned int *)(v1 + 0x1038));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"CurTime_h",*(unsigned int *)(v1 + 0x103c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"CurTime_m",*v2);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"CurTime_s",*(unsigned int *)(v1 + 0x1044));
  *(unsigned int *)(v1 + 0xf54) = 0;
  *(unsigned int *)(v1 + 0xf60) = 0;
  *(unsigned int *)(v1 + 0xf7c) = 0;
  *(unsigned int *)(v1 + 0x1014) = 0;
  return;
}


// Function: ToyotaTsGetHybridInfo @ 0x1173a8
void ToyotaTsGetHybridInfo(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b364;
  if (!dat_25b364)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"ToyotaTsHybrid",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xfac));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xfad));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x236ddf,(uint1)*(char *)(v1 + 0xfae));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Hlqdmdxs",(uint1)*(char *)(v1 + 0xfaf));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e060,(uint1)*(char *)(v1 + 0xfb0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Qhzzjmdyfdjqddj",(uint1)*(char *)(v1 + 0xfb1));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Qhzzjmdyfdjgx",(uint1)*(char *)(v1 + 0xfb2));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Fdjyqhclqddj",(uint1)*(char *)(v1 + 0xfb3));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Fdjyqhclqdgx",(uint1)*(char *)(v1 + 0xfb4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zjmdydcqddj",(uint1)*(char *)(v1 + 0xfb5));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zjmdydcgx",(uint1)*(char *)(v1 + 0xfb6));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zjmdqdqcldj",(uint1)*(char *)(v1 + 0xfb7));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zjmdyqclgx",(uint1)*(char *)(v1 + 0xfb8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Hmdyhclqddj",(uint1)*(char *)(v1 + 0xfb9));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Hmdyhclqdgx",(uint1)*(char *)(v1 + 0xfba));
  *(char *)(v1 + 0xfac) = 0;
  return;
}


// Function: ToyotaTsGetAcInfo @ 0x1174e8
void ToyotaTsGetAcInfo(unsigned int a0,unsigned int a1,unsigned int a2,int4 a3) // return-dupe
{
  char *v1; // r4
  
  if (!dat_25b364)
    return;
  if (a3) // branch-flip
    v1 = (char *)(dat_25b364 + 0xfe3);
  else {
    v1 = (char *)(dat_25b364 + 0xfbb);
  }
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"ToyotaTsAcInfo",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*v1);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)v1[1]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23d49f,(uint1)v1[2]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zbztl",(uint1)v1[3]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Cfkbd",(uint1)v1[4]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23d4b0,(uint1)v1[5]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Plasmacluster",(uint1)v1[6]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Kqjhq",(uint1)v1[7]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23d4c3,(uint1)v1[8]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Qpcfaj",(uint1)v1[9]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Hpzyzyjr",(uint1)v1[10]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Nanoe",(uint1)v1[0xb]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Qpzyzyjr",(uint1)v1[0xc]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Qpzyzytf",(uint1)v1[0xd]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AllAuto",(uint1)v1[0xe]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x234cae,(uint1)v1[0xf]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23d4f7,(uint1)v1[0x10]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zcfms",(uint1)v1[0x11]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23d501,(uint1)v1[0x12]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ycfms",(uint1)v1[0x13]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23d50b,(uint1)v1[0x14]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Hzcfms",(uint1)v1[0x15]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23d517,(uint1)v1[0x16]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Hycfms",(uint1)v1[0x17]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RearOff",(uint1)v1[0x18]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Hpzytf",(uint1)v1[0x19]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"FxptfAuto",(uint1)v1[0x1a]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"WheelHot",(uint1)v1[0x1b]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"HyzyAuto",(uint1)v1[0x1c]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"HzzyAuto",(uint1)v1[0x1d]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"QyzyAuto",(uint1)v1[0x1e]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"QzzyAuto",(uint1)v1[0x1f]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RearAuto",(uint1)v1[0x20]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Qzzyqbjr",(uint1)v1[0x21]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Gxtfms",(uint1)v1[0x22]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AutoAC",(uint1)v1[0x23]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ywcgqlmd",(uint1)v1[0x24]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Qyzyqbjr",(uint1)v1[0x25]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x233f10,(uint1)v1[0x26]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23d58b,(uint1)v1[0x27]);
  *v1 = 0;
  return;
}


// Function: ToyotaTsGetBaseInfo @ 0x1177c0
void ToyotaTsGetBaseInfo(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b364;
  if (!dat_25b364)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"ToyotaTsBaseInfo");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0x100b));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0x100c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Qpcftk",(uint1)*(char *)(v1 + 0x100d));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zjscftk",(uint1)*(char *)(v1 + 0x100e));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23d5b0,(uint1)*(char *)(v1 + 0x100f));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"EtcSta",(uint1)*(char *)(v1 + 0x1010));
  *(char *)(v1 + 0x100b) = 0;
  return;
}


// Function: ToyotaTsGetDriveMode @ 0x117858
void ToyotaTsGetDriveMode(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b364;
  if (!dat_25b364)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"ToyotaTsDriveMode");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0x1011));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0x1012));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22dc0e,(uint1)*(char *)(v1 + 0x1013));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Strength",(uint1)*(char *)(v1 + 0x1014));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23d5d7,(uint1)*(char *)(v1 + 0x1015));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23d5da,(uint1)*(char *)(v1 + 0x1016));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23d5df,(uint1)*(char *)(v1 + 0x1017));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23d5e4,(uint1)*(char *)(v1 + 0x1018));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23d5e9,(uint1)*(char *)(v1 + 0x1019));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Qhlzjxsdj",(uint1)*(char *)(v1 + 0x101a));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Cszjcz",(uint1)*(char *)(v1 + 0x101b));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Hldzjycx",(uint1)*(char *)(v1 + 0x101c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Qldzjycx",(uint1)*(char *)(v1 + 0x101d));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Hlqdgl",(uint1)*(char *)(v1 + 0x101e));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23d618,(uint1)*(char *)(v1 + 0x101f));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23d61d,(uint1)*(char *)(v1 + 0x1020));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23d622,(uint1)*(char *)(v1 + 0x1021));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23d627,(uint1)*(char *)(v1 + 0x1022));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Yqlqd",(uint1)*(char *)(v1 + 0x1023));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zqlqd",(uint1)*(char *)(v1 + 0x1024));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Yhlqd",(uint1)*(char *)(v1 + 0x1025));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zhlqd",(uint1)*(char *)(v1 + 0x1026));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Hldzjycxls",(uint1)*(char *)(v1 + 0x1027));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Qldzjycxls",(uint1)*(char *)(v1 + 0x1028));
  *(char *)(v1 + 0x1011) = 0;
  return;
}


// Function: ToyotaTsGetExtSet @ 0x117a10
void ToyotaTsGetExtSet(unsigned int a0,unsigned int a1,unsigned int a2,int4 a3) // return-dupe
{
  char *v1; // r4
  
  if (!dat_25b364)
    return;
  if (a3) // branch-flip
    v1 = (char *)(dat_25b364 + 0x1046);
  else {
    v1 = (char *)(dat_25b364 + 0x1029);
  }
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"ToyotaTsExtSet",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*v1);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)v1[1]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Cszdss",(uint1)v1[2]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Czcdhdzdss",(uint1)v1[3]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Qhdzcdzdjs",(uint1)v1[4]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Jsycmzdjs",(uint1)v1[5]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Cmzdss",(uint1)v1[6]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Cmzdjs",(uint1)v1[7]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dkcmsss",(uint1)v1[8]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23d69f,(uint1)v1[9]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zdcsjsq",(uint1)v1[10]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Znjrjs",(uint1)v1[0xb]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23d6b2,(uint1)v1[0xc]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Alcjs",(uint1)v1[0xd]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Znscyqdxt",(uint1)v1[0xe]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Qzdzdkqlmd",(uint1)v1[0xf]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Qzdzdgbjsq",(uint1)v1[0x10]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Qzdrjxcd",(uint1)v1[0x11]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Nbdzdgbjsq",(uint1)v1[0x12]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Wbdzdgbjsq",(uint1)v1[0x13]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ddbmkgtj",(uint1)v1[0x14]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23d704,(uint1)v1[0x15]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23d709,(uint1)v1[0x16]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"BmFmqyl",(uint1)v1[0x17]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23d714,(uint1)v1[0x18]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Cmfmqyl",(uint1)v1[0x19]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zcgdkz",(uint1)v1[0x1a]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Sxczdtj",(uint1)v1[0x1b]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Clgdkz",(uint1)v1[0x1c]);
  *v1 = 0;
  return;
}


// Function: ToyotaTsGetInSet @ 0x117c28
void ToyotaTsGetInSet(unsigned int a0,unsigned int a1,unsigned int a2,int4 a3) // return-dupe
{
  char *v1; // r4
  
  if (!dat_25b364)
    return;
  if (a3) // branch-flip
    v1 = (char *)(dat_25b364 + 0x1081);
  else {
    v1 = (char *)(dat_25b364 + 0x1063);
  }
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"ToyotaTsInSet",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*v1);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)v1[1]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Fxptjgn",(uint1)v1[2]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23d74c,(uint1)v1[3]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23d751,(uint1)v1[4]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ZdzywdZh",(uint1)v1[5]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ZdzywdYh",(uint1)v1[6]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ZdzywdZhDj",(uint1)v1[7]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ZdzywdYhDj",(uint1)v1[8]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Fxpzdjr",(uint1)v1[9]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Fxpzdjrdsq",(uint1)v1[10]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23d791,(uint1)v1[0xb]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ecozsq",(uint1)v1[0xc]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Revfz",(uint1)v1[0xd]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Revzsq",(uint1)v1[0xe]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zsbsz",(uint1)v1[0xf]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Xsqqh",(uint1)v1[0x10]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22ea8a,(uint1)v1[0x11]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"HudAr",(uint1)v1[0x12]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23d7bc,(uint1)v1[0x13]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Hudxsqzdy",(uint1)v1[0x14]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"HudYjsn",(uint1)v1[0x15]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"HudBri",(uint1)v1[0x16]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ZdzywdZqDj",(uint1)v1[0x17]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ZdzywdRqDj",(uint1)v1[0x18]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23d7ef,(uint1)v1[0x19]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"EvZdpyl",(uint1)v1[0x1a]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23d7fa,(uint1)v1[0x1b]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"EtcKey",(uint1)v1[0x1c]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"EtcSta",(uint1)v1[0x1d]);
  *v1 = 0;
  return;
}


// Function: ToyotaTsGetOtherSet @ 0x117e50
void ToyotaTsGetOtherSet(unsigned int a0,unsigned int a1,unsigned int a2,int4 a3) // return-dupe
{
  char *v1; // r4
  
  if (!dat_25b364)
    return;
  if (a3) // branch-flip
    v1 = (char *)(dat_25b364 + 0x10a9);
  else {
    v1 = (char *)(dat_25b364 + 0x109f);
  }
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"ToyotaTsOtherSet",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*v1);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)v1[1]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23d816,(uint1)v1[2]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23d81b,(uint1)v1[3]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Blfwgn",(uint1)v1[4]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Fwplgn",(uint1)v1[5]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Blfwtzylzt",(uint1)v1[6]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zwsbzt",(uint1)v1[7]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zwsbsfksz",(uint1)v1[8]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"FuelUnit",(uint1)v1[9]);
  *v1 = 0;
  return;
}


// Function: ToyotaTsGetTpmsInfo @ 0x117f34
void ToyotaTsGetTpmsInfo(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b364;
  if (!dat_25b364)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"ToyotaTsTpmsInfo");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0x10b4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0x10b5));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgAvalid",(uint1)*(char *)(v1 + 0x10b6));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23d864,(uint1)*(char *)(v1 + 0x10b7));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23d868,(uint1)*(char *)(v1 + 0x10b8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e967,(uint1)*(char *)(v1 + 0x10b9));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22b9f1,(uint1)*(char *)(v1 + 0x10ba));
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,0x2397e3,v1 + 0x10bc,5);
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,0x22dd95,v1 + 0x10d0,5);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ltszxz",(uint1)*(char *)(v1 + 0x10e4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Sfxstyz",(uint1)*(char *)(v1 + 0x10e5));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Sz2sfzc",(uint1)*(char *)(v1 + 0x10e6));
  *(char *)(v1 + 0x10b4) = 0;
  return;
}


// Function: ToyotaTsGetTpmsZsqy @ 0x118048
void ToyotaTsGetTpmsZsqy(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b364;
  if (!dat_25b364)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"ToyotaTsTpmsZsqy");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0x1114));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0x1115));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgSzzsqyf",(uint1)*(char *)(v1 + 0x1116));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgSzzsqyr",(uint1)*(char *)(v1 + 0x1117));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e967,(uint1)*(char *)(v1 + 0x1118));
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,"Zsqyf",v1 + 0x111c,6);
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,"Zsqyr",v1 + 0x1134,6);
  *(char *)(v1 + 0x1114) = 0;
  return;
}


// Function: ToyotaTsGetJsmsInfo @ 0x1180f8
void ToyotaTsGetJsmsInfo(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b364;
  if (!dat_25b364)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"ToyotaTsJsmsInfo");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0x114c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0x114d));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgAvalid",(uint1)*(char *)(v1 + 0x114e));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e060,(uint1)*(char *)(v1 + 0x114f));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dlxtsz",(uint1)*(char *)(v1 + 0x1150));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ZdyjsmsktAvalid",(uint1)*(char *)(v1 + 0x1151));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ZdyjsmsktCd",(uint1)*(char *)(v1 + 0x1152));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zdyjsmskt",(uint1)*(char *)(v1 + 0x1153));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ZdyjsmszxAvalid",(uint1)*(char *)(v1 + 0x1154));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ZdyjsmszxCd",(uint1)*(char *)(v1 + 0x1155));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zdyjsmszx",(uint1)*(char *)(v1 + 0x1156));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Jsmsvalid",(uint1)*(char *)(v1 + 0x1157));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"jsmsCd",(uint1)*(char *)(v1 + 0x1158));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e996,(uint1)*(char *)(v1 + 0x1159));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Xjvalid",(uint1)*(char *)(v1 + 0x115a));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23d929,(uint1)*(char *)(v1 + 0x115b));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23d92e,(uint1)*(char *)(v1 + 0x115c));
  *(char *)(v1 + 0x114c) = 0;
  return;
}


// Function: ToyotaTsGetTimeInfo @ 0x118240
void ToyotaTsGetTimeInfo(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b364;
  if (!dat_25b364)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"ToyotaTstTimeInfo");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0x115d));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0x115e));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22c6fe,(uint1)*(char *)(v1 + 0x115f));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22c703,(uint1)*(char *)(v1 + 0x1160));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e060,(uint1)*(char *)(v1 + 0x1161));
  *(char *)(v1 + 0x115d) = 0;
  return;
}


// Function: ToyotaTdGetDriveMode @ 0x118f18
void ToyotaTdGetDriveMode(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b394;
  if (!dat_25b394)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"ToyotaTd_DriveMode");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0x1108));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0x110c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x234cbc,*(unsigned int *)(v1 + 0x1110));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23c321,*(unsigned int *)(v1 + 0x1114));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dacxpfz",*(unsigned int *)(v1 + 0x1118));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Espjy",*(unsigned int *)(v1 + 0x111c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Cjldgn",*(unsigned int *)(v1 + 0x1120));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ypzangn",*(unsigned int *)(v1 + 0x1124));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23aa60,*(unsigned int *)(v1 + 0x1128));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"StopStart",*(unsigned int *)(v1 + 0x112c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23cd35,*(unsigned int *)(v1 + 0x1130));
  *(unsigned int *)(v1 + 0x1108) = 0;
  return;
}


// Function: ToyotaTdGetCanSet @ 0x119000
void ToyotaTdGetCanSet(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b394;
  if (!dat_25b394)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"ToyotaTd_CanSet");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0x122c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0x1230));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23dbd9,*(unsigned int *)(v1 + 0x1234));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Qjdcnf",*(unsigned int *)(v1 + 0x1238));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ktajzyd",*(unsigned int *)(v1 + 0x123c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ktztzyd",*(unsigned int *)(v1 + 0x1240));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Qzktxsssd",*(unsigned int *)(v1 + 0x1244));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Lk2008Ktajyccl",*(unsigned int *)(v1 + 0x1248));
  *(unsigned int *)(v1 + 0x122c) = 0;
  return;
}


// Function: ToyotaXcNaviCmd @ 0x10f928
void ToyotaXcNaviCmd(unsigned int a0,unsigned int a1,char a2,char a3,uint4 a4)
{
  if (dat_25b290) {
    _ZN12CCanToyotaXc7NaviCmdEhhh(dat_25b290,(uint1)a2,(uint1)a3,a4 & 0xff); // tail-call
    return;
  }
  return;
}


// Function: ToyotaXcTouchCmd @ 0x10f94c
void ToyotaXcTouchCmd(unsigned int a0,unsigned int a1,char a2,unsigned int a3,unsigned int a4)
{
  if (dat_25b290) {
    _ZN12CCanToyotaXc8TouchCmdEhii(dat_25b290,(uint1)a2,a3,a4); // tail-call
    return;
  }
  return;
}

