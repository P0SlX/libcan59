// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: KaiYi3xGetInfo @ 0xe0860
void KaiYi3xGetInfo(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25af70;
  if (!dat_25af70)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"KaiYi3X_CarSet",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf18));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf19));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22db84,(uint1)*(char *)(v1 + 0xf1a));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2314a2,(uint1)*(char *)(v1 + 0xf1b));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Jjzdss",(uint1)*(char *)(v1 + 0xf1c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2314ae,(uint1)*(char *)(v1 + 0xf1d));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2314b3,(uint1)*(char *)(v1 + 0xf1e));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2314b7,(uint1)*(char *)(v1 + 0xf1f));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d57f,(uint1)*(char *)(v1 + 0xf20));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2314bc,(uint1)*(char *)(v1 + 0xf21));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2314c1,(uint1)*(char *)(v1 + 0xf22));
  *(char *)(v1 + 0xf18) = 0;
  return;
}


// Function: KaiYi3xCarSet @ 0xe0958
void KaiYi3xCarSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25af70) {
    _ZN11CCanKaiYi3X7CarCtrlEhh(dat_25af70,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: KadjarGetEcu @ 0xdb500
void KadjarGetEcu(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25af1c;
  if (!dat_25af1c)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"KadjarECU",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf18));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf1c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AvgConsump",*(unsigned int *)(v1 + 0xf20));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AvgSpeed",*(unsigned int *)(v1 + 0xf24));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Range",*(unsigned int *)(v1 + 0xf28));
  *(unsigned int *)(v1 + 0xf18) = 0;
  return;
}


// Function: KadjarGetSos @ 0xdb588
void KadjarGetSos(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25af1c;
  if (!dat_25af1c)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"KadjarSos",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf2c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf30));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22fa02,*(unsigned int *)(v1 + 0xf34));
  *(unsigned int *)(v1 + 0xf2c) = 0;
  return;
}


// Function: KadjarGetCarSet @ 0xdb5ec
void KadjarGetCarSet(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25af1c;
  if (!dat_25af1c)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"KadjarSet",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf38));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf39));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22fa10,(uint1)*(char *)(v1 + 0xf3a));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22fa15,(uint1)*(char *)(v1 + 0xf3b));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Znbcfz",(uint1)*(char *)(v1 + 0xf3c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22fa21,(uint1)*(char *)(v1 + 0xf3d));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Cftcfz",(uint1)*(char *)(v1 + 0xf3e));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Qftcfz",(uint1)*(char *)(v1 + 0xf3f));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Hftcfz",(uint1)*(char *)(v1 + 0xf40));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Kqzlqxxh",(uint1)*(char *)(v1 + 0xf41));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Qcqdszdkq",(uint1)*(char *)(v1 + 0xf42));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Lzfsq",(uint1)*(char *)(v1 + 0xf43));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Hbzsq",(uint1)*(char *)(v1 + 0xf44));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dcshyskq",(uint1)*(char *)(v1 + 0xf45));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zdzcd",(uint1)*(char *)(v1 + 0xf46));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Wbhyd",(uint1)*(char *)(v1 + 0xf47));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Cmzdss",(uint1)*(char *)(v1 + 0xf48));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22fa76,(uint1)*(char *)(v1 + 0xf49));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d2e7,(uint1)*(char *)(v1 + 0xf4a));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"YbColor",(uint1)*(char *)(v1 + 0xf4b));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22fa83,(uint1)*(char *)(v1 + 0xf4c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22fa88,(uint1)*(char *)(v1 + 0xf4d));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Znysxt",(uint1)*(char *)(v1 + 0xf4e));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22fa94,(uint1)*(char *)(v1 + 0xf4f));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22fa98,(uint1)*(char *)(v1 + 0xf50));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22fa9d,(uint1)*(char *)(v1 + 0xf51));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Fwdys",(uint1)*(char *)(v1 + 0xf52));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Fwdqd",(uint1)*(char *)(v1 + 0xf53));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Cdpljg",(uint1)*(char *)(v1 + 0xf54));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Cdpljgyl",(uint1)*(char *)(v1 + 0xf55));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Cdpllmd",(uint1)*(char *)(v1 + 0xf56));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zdygd",(uint1)*(char *)(v1 + 0xf57));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22fab9,(uint1)*(char *)(v1 + 0xf58));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Qggznjsxt",(uint1)*(char *)(v1 + 0xf59));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ybpqy",(uint1)*(char *)(v1 + 0xf5a));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22face,(uint1)*(char *)(v1 + 0xf5b));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22fad3,(uint1)*(char *)(v1 + 0xf5c));
  *(char *)(v1 + 0xf38) = 0;
  return;
}


// Function: KadjarGetCarTpmsData @ 0xdb8b8
void KadjarGetCarTpmsData(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25af1c;
  if (!dat_25af1c)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"KadjarTpmsInfo",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf60));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf61));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22fae7,(uint1)*(char *)(v1 + 0xf62));
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,0x22c5fc,v1 + 0xf64,4);
  *(char *)(v1 + 0xf60) = 0;
  return;
}


// Function: KoleosAcSet @ 0xe0cf8
void KoleosAcSet(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  if (dat_25af1c) {
    _ZN10CCanKadjar5AcSetEii(dat_25af1c,a2,a3); // tail-call
    return;
  }
  return;
}


// Function: KadjarGetCarVolData @ 0xdb934
void KadjarGetCarVolData(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25af1c;
  if (!dat_25af1c)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"KadjarVol",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf74));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf78));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22b9f1,*(unsigned int *)(v1 + 0xf7c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22c5fc,*(unsigned int *)(v1 + 0xf80));
  *(unsigned int *)(v1 + 0xf74) = 0;
  return;
}


// Function: KadjarGetCarSet2 @ 0xdb9ac
void KadjarGetCarSet2(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25af1c;
  if (!dat_25af1c)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"KadjarSet2Info",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf84));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf85));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ZyamSw",(uint1)*(char *)(v1 + 0xf86));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ZyamMs",(uint1)*(char *)(v1 + 0xf87));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ZyamQd",(uint1)*(char *)(v1 + 0xf88));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ZyamSd",(uint1)*(char *)(v1 + 0xf89));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"HudSw",(uint1)*(char *)(v1 + 0xf8a));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"HudZdldtj",(uint1)*(char *)(v1 + 0xf8b));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"HudRjms",(uint1)*(char *)(v1 + 0xf8c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"HudYjms",(uint1)*(char *)(v1 + 0xf8d));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"HudGd",(uint1)*(char *)(v1 + 0xf8e));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"YzyamsSw",(uint1)*(char *)(v1 + 0xf8f));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"YzyamMs",(uint1)*(char *)(v1 + 0xf90));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"YzyamQd",(uint1)*(char *)(v1 + 0xf91));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"YzyamSd",(uint1)*(char *)(v1 + 0xf92));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zzywz",(uint1)*(char *)(v1 + 0xf93));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zzyzdyd",(uint1)*(char *)(v1 + 0xf94));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Yzyzdyd",(uint1)*(char *)(v1 + 0xf95));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Yzylr",(uint1)*(char *)(v1 + 0xf96));
  *(char *)(v1 + 0xf84) = 0;
  return;
}


// Function: KadjarGetCarSet3 @ 0xdbb34
void KadjarGetCarSet3(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25af1c;
  if (!dat_25af1c)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"KadjarSet3Info",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf97));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf98));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Hsjzdzd",(uint1)*(char *)(v1 + 0xf99));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zdqys",(uint1)*(char *)(v1 + 0xf9a));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Qhdycs",(uint1)*(char *)(v1 + 0xf9b));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22fba6,(uint1)*(char *)(v1 + 0xf9c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Kjjslksd",(uint1)*(char *)(v1 + 0xf9d));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Mysgn",(uint1)*(char *)(v1 + 0xf9e));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zdcxss",(uint1)*(char *)(v1 + 3999));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Walkawayclosingsound",(uint1)*(char *)(v1 + 4000));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Climate",(uint1)*(char *)(v1 + 0xfa1));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Steering",(uint1)*(char *)(v1 + 0xfa2));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ApproachUnlocking",(uint1)*(char *)(v1 + 0xfa3));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zdkqxh",(uint1)*(char *)(v1 + 0xfa4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Jtbzsb",(uint1)*(char *)(v1 + 0xfa5));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Cdpljgms",(uint1)*(char *)(v1 + 0xfa6));
  *(char *)(v1 + 0xf97) = 0;
  return;
}


// Function: KadjarGetCarAvmInfo @ 0xdbc84
void KadjarGetCarAvmInfo(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25af1c;
  if (!dat_25af1c)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"KadjarAvmInfo",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xfa7));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xfa8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22b9f1,(uint1)*(char *)(v1 + 0xfa9));
  *(char *)(v1 + 0xfa7) = 0;
  return;
}


// Function: KadjarCarSet @ 0xdbce8
void KadjarCarSet(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  if (dat_25af1c) {
    _ZN10CCanKadjar6CarSetEii(dat_25af1c,a2,a3); // tail-call
    return;
  }
  return;
}


// Function: KadjarCarQuery @ 0xdbd00
void KadjarCarQuery(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  if (dat_25af1c) {
    _ZN10CCanKadjar5QueryEii(dat_25af1c,a2,a3); // tail-call
    return;
  }
  return;
}


// Function: KadjarCarAuxCmd @ 0xdbd18
void KadjarCarAuxCmd(unsigned int a0,unsigned int a1,unsigned int a2)
{
  if (dat_25af1c) {
    _ZN10CCanKadjar6AuxCmdEi(dat_25af1c,a2); // tail-call
    return;
  }
  return;
}


// Function: KaWWcGetInTemp @ 0x10834c
void KaWWcGetInTemp(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b1d4;
  if (!dat_25b1d4)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"KaWeiWc_InTemp",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf20));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf24));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22c5fc,*(unsigned int *)(v1 + 0xf28));
  *(unsigned int *)(v1 + 0xf20) = 0;
  return;
}


// Function: KaWWcGetTpmsInfo @ 0x1083b0
void KaWWcGetTpmsInfo(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b1d4;
  if (!dat_25b1d4)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"KaWeiWc_Tpms");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf2c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf30));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x233b5d,*(unsigned int *)(v1 + 0xf34));
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,0x22c5fc,v1 + 0xf38,4);
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,0x22d064,v1 + 0xf48,4);
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,0x22dd95,v1 + 0xf58,4);
  *(unsigned int *)(v1 + 0xf2c) = 0;
  return;
}


// Function: KaWWcAirCmd @ 0x108458
void KaWWcAirCmd(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b1d4) {
    _ZN11CCanKaWeiWc6AirCmdEhh(dat_25b1d4,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: KaWWcQuery @ 0x108470
void KaWWcQuery(unsigned int a0,unsigned int a1,char a2,char a3,uint4 a4)
{
  if (dat_25b1d4) {
    _ZN11CCanKaWeiWc5QueryEhhh(dat_25b1d4,(uint1)a2,(uint1)a3,a4 & 0xff); // tail-call
    return;
  }
  return;
}

