// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: ZtDmX5GetTpms @ 0xe3ac8
void ZtDmX5GetTpms(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  unsigned int *v2; // r6
  
  v1 = dat_25af38;
  if (!dat_25af38)
    return;
  v2 = (unsigned int *)(dat_25af38 + 0x1000);
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"ZtX5TPMSData",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"FlUpdate",*(unsigned int *)(v1 + 0xf5c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"FlUpdateOnce",*(unsigned int *)(v1 + 0xf60));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"FlVal",*(unsigned int *)(v1 + 0xf64));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"FlTemp",*(unsigned int *)(v1 + 0xf68));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"FlSysWarn",*(unsigned int *)(v1 + 0xf6c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"FlMsgWarn",*(unsigned int *)(v1 + 0xf70));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"FlSysChk",*(unsigned int *)(v1 + 0xf74));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"FlTpmsLed",*(unsigned int *)(v1 + 0xf78));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"FlBatLow",*(unsigned int *)(v1 + 0xf7c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"FlHigTemp",*(unsigned int *)(v1 + 0xf80));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"FlHigTempM",*(unsigned int *)(v1 + 0xf84));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"FlBarLow",*(unsigned int *)(v1 + 0xf88));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"FlBarHigh",*(unsigned int *)(v1 + 0xf8c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"FlSlowLeak",*(unsigned int *)(v1 + 0xf90));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"FlFastLeak",*(unsigned int *)(v1 + 0xf94));
  *(unsigned int *)(v1 + 0xf5c) = 0;
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"FrUpdate",*(unsigned int *)(v1 + 0xf98));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"FrUpdateOnce",*(unsigned int *)(v1 + 0xf9c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"FrVal",*(unsigned int *)(v1 + 4000));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"FrTemp",*(unsigned int *)(v1 + 0xfa4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"FrSysWarn",*(unsigned int *)(v1 + 0xfa8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"FrMsgWarn",*(unsigned int *)(v1 + 0xfac));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"FrSysChk",*(unsigned int *)(v1 + 0xfb0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"FrTpmsLed",*(unsigned int *)(v1 + 0xfb4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"FrBatLow",*(unsigned int *)(v1 + 0xfb8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"FrHigTemp",*(unsigned int *)(v1 + 0xfbc));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"FrHigTempM",*(unsigned int *)(v1 + 0xfc0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"FrBarLow",*(unsigned int *)(v1 + 0xfc4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"FrBarHigh",*(unsigned int *)(v1 + 0xfc8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"FrSlowLeak",*(unsigned int *)(v1 + 0xfcc));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"FrFastLeak",*(unsigned int *)(v1 + 0xfd0));
  *(unsigned int *)(v1 + 0xf98) = 0;
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RlUpdate",*(unsigned int *)(v1 + 0xfd4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RlUpdateOnce",*(unsigned int *)(v1 + 0xfd8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RlVal",*(unsigned int *)(v1 + 0xfdc));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RlTemp",*(unsigned int *)(v1 + 0xfe0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RlSysWarn",*(unsigned int *)(v1 + 0xfe4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RlMsgWarn",*(unsigned int *)(v1 + 0xfe8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RlSysChk",*(unsigned int *)(v1 + 0xfec));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RlTpmsLed",*(unsigned int *)(v1 + 0xff0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RlBatLow",*(unsigned int *)(v1 + 0xff4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RlHigTemp",*(unsigned int *)(v1 + 0xff8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RlHigTempM",*(unsigned int *)(v1 + 0xffc));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RlBarLow",*v2);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RlBarHigh",*(unsigned int *)(v1 + 0x1004));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RlSlowLeak",*(unsigned int *)(v1 + 0x1008));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RlFastLeak",*(unsigned int *)(v1 + 0x100c));
  *(unsigned int *)(v1 + 0xfd4) = 0;
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RrUpdate",*(unsigned int *)(v1 + 0x1010));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RrUpdateOnce",*(unsigned int *)(v1 + 0x1014));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RrVal",*(unsigned int *)(v1 + 0x1018));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RrTemp",*(unsigned int *)(v1 + 0x101c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RrSysWarn",*(unsigned int *)(v1 + 0x1020));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RrMsgWarn",*(unsigned int *)(v1 + 0x1024));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RrSysChk",*(unsigned int *)(v1 + 0x1028));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RrTpmsLed",*(unsigned int *)(v1 + 0x102c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RrBatLow",*(unsigned int *)(v1 + 0x1030));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RrHigTemp",*(unsigned int *)(v1 + 0x1034));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RrHigTempM",*(unsigned int *)(v1 + 0x1038));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RrBarLow",*(unsigned int *)(v1 + 0x103c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RrBarHigh",*(unsigned int *)(v1 + 0x1040));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RrSlowLeak",*(unsigned int *)(v1 + 0x1044));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RrFastLeak",*(unsigned int *)(v1 + 0x1048));
  *(unsigned int *)(v1 + 0x1010) = 0;
  return;
}


// Function: ZtDmX7GetCarData @ 0xe460c
void ZtDmX7GetCarData(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25af38;
  if (!dat_25af38)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"ZtCarSet");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0x104c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0x1050));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Fwdlddj",*(unsigned int *)(v1 + 0x1054));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"FwdSw",*(unsigned int *)(v1 + 0x1058));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ZylrSw",*(unsigned int *)(v1 + 0x105c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Bwhjd",*(unsigned int *)(v1 + 0x1060));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Bwhjdsj",*(unsigned int *)(v1 + 0x1064));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23012e,*(unsigned int *)(v1 + 0x1068));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ddgdtj",*(unsigned int *)(v1 + 0x106c));
  *(unsigned int *)(v1 + 0x104c) = 0;
  return;
}


// Function: ZtDmX7CarSet @ 0xe46d4
void ZtDmX7CarSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25af38) {
    _ZN10CCanZtDMx56CarSetEhh(dat_25af38,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: ZtDmX7CarAcSet @ 0xe46ec
void ZtDmX7CarAcSet(unsigned int a0,unsigned int a1,char a2,char a3,char a4,uint4 a5,uint4 a6,uint4 a7,uint4 a8)
{
  uint4 a4_1; // stack + 0x0
  char v1;
  
  v1 = a4;
  if (dat_25af38) {
    a4_1 = a5 & 0xff;
    a5 = a6 & 0xff;
    a6 = a7 & 0xff;
    a7 = a8 & 0xff;
    _ZN10CCanZtDMx58CarAcSetEhhhhhhh(dat_25af38,(uint1)a2,(uint1)a3,(uint1)v1); // tail-call
    return;
  }
  return;
}


// Function: ZtY100GetWarn @ 0xd9638
void ZtY100GetWarn(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25aef0;
  if (!dat_25aef0)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"ZT_WARN_ENTER");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0x10d0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0x10d4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"MachineWarn",*(unsigned int *)(v1 + 0x10d8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"BatteryWarn",*(unsigned int *)(v1 + 0x10dc));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"SlowWarn",*(unsigned int *)(v1 + 0x10e0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"QuickWarn",*(unsigned int *)(v1 + 0x10e4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"SlowEnter",*(unsigned int *)(v1 + 0x10e8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"QuickEnter",*(unsigned int *)(v1 + 0x10ec));
  *(unsigned int *)(v1 + 0x10d0) = 0;
  return;
}


// Function: ZtY100GetBmsInfo @ 0xd96ec
void ZtY100GetBmsInfo(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3,unsigned int a4) // return-dupe
{
  int4 v1;
  int4 v2;
  
  v1 = dat_25aef0;
  if (!dat_25aef0)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"ZT_BMS_STA",a0,a3,a2);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf18));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf1c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22b9f1,*(unsigned int *)(v1 + 0xf20));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22f42b,*(unsigned int *)(v1 + 0xf24));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgDjkzgl",*(unsigned int *)(v1 + 0xf28));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgUVW",*(unsigned int *)(v1 + 0xf2c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgQztj",*(unsigned int *)(v1 + 0xf30));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"CtlSpeedMode",*(unsigned int *)(v1 + 0xf34));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgJstb",*(unsigned int *)(v1 + 0xf38));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22f45a,*(unsigned int *)(v1 + 0xf3c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22f45f,*(unsigned int *)(v1 + 0xf40));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"TooHot",*(unsigned int *)(v1 + 0xf44));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RunSta",*(unsigned int *)(v1 + 0xf48));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RunMode",*(unsigned int *)(v1 + 0xf4c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22f47a,*(unsigned int *)(v1 + 0xf50));
  v2 = dat_25aef0;
  *(unsigned int *)(v1 + 0xf18) = 0;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a3,"ZT_BMS_DATA1");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v2 + 0xf54));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v2 + 0xf58));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22f42b,*(unsigned int *)(v2 + 0xf5c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22f48c,*(unsigned int *)(v2 + 0xf60));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22f491,*(unsigned int *)(v2 + 0xf64));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22f494,*(unsigned int *)(v2 + 0xf68));
  v1 = dat_25aef0;
  *(unsigned int *)(v2 + 0xf54) = 0;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a4,"ZT_BMS_DATA2");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf6c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf70));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22f4a4,*(unsigned int *)(v1 + 0xf74));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22f4a8,*(unsigned int *)(v1 + 0xf78));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"PwmMk",*(unsigned int *)(v1 + 0xf7c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"CtlTemp",*(unsigned int *)(v1 + 0xf80));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DjTemp",*(unsigned int *)(v1 + 0xf84));
  *(unsigned int *)(v1 + 0xf6c) = 0;
  return;
}


// Function: ZtY100GetBatteryInfo @ 0xd9944
void ZtY100GetBatteryInfo(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3,unsigned int a4,unsigned int a5) // return-dupe
{
  int4 v1;
  int4 v2;
  unsigned int *v3; // r5
  
  v1 = dat_25aef0;
  if (!dat_25aef0)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"ZT_BMS_DRVSTA",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf88));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf8c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"BatTemp",*(unsigned int *)(v1 + 0xf90));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22f4d7,*(unsigned int *)(v1 + 0xf94));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dtqybj",*(unsigned int *)(v1 + 0xf98));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dtgybj",*(unsigned int *)(v1 + 0xf9c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgDldckd",*(unsigned int *)(v1 + 4000));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"JdqSta",*(unsigned int *)(v1 + 0xfa4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgSOH",*(unsigned int *)(v1 + 0xfa8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgDybjh",*(unsigned int *)(v1 + 0xfac));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22f508,*(unsigned int *)(v1 + 0xfb0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgMknbdcgz",*(unsigned int *)(v1 + 0xfb4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgMknbtxgz",*(unsigned int *)(v1 + 0xfb8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dczdyycbj",*(unsigned int *)(v1 + 0xfbc));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgYjgz",*(unsigned int *)(v1 + 0xfc0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgTxgz",*(unsigned int *)(v1 + 0xfc4));
  v2 = dat_25aef0;
  *(unsigned int *)(v1 + 0xf88) = 0;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a3,"ZT_BMS_DRVDATA1");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v2 + 0xfc8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v2 + 0xfcc));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22eabe,*(unsigned int *)(v2 + 0xfd0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22f54b,*(unsigned int *)(v2 + 0xfd4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22f54f,*(unsigned int *)(v2 + 0xfd8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22f554,*(unsigned int *)(v2 + 0xfdc));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22f558,*(unsigned int *)(v2 + 0xfe0));
  v1 = dat_25aef0;
  *(unsigned int *)(v2 + 0xfc8) = 0;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a4,"ZT_BMS_DRVDATA2");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xfe4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xfe8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dtzgdy",*(unsigned int *)(v1 + 0xfec));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dtzgdch",*(unsigned int *)(v1 + 0xff0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dtzddy",*(unsigned int *)(v1 + 0xff4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dtzddch",*(unsigned int *)(v1 + 0xff8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22f58b,*(unsigned int *)(v1 + 0xffc));
  v2 = dat_25aef0;
  *(unsigned int *)(v1 + 0xfe4) = 0;
  v3 = (unsigned int *)(dat_25aef0 + 0x1000);
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a5,"ZT_BMS_DRVDATA3");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*v3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v2 + 0x1004));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dczgwd",*(unsigned int *)(v2 + 0x1008));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dczgwdcgqh",*(unsigned int *)(v2 + 0x100c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dczdwd",*(unsigned int *)(v2 + 0x1010));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dczdwdcgqh",*(unsigned int *)(v2 + 0x1014));
  *v3 = 0;
  return;
}


// Function: ZtY100GetSlowCharge @ 0xd9c28
void ZtY100GetSlowCharge(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25aef0;
  if (!dat_25aef0)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"ZT_CAR_CHARGE");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0x1068));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0x106c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgTemp",*(unsigned int *)(v1 + 0x1070));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgCddyl",*(unsigned int *)(v1 + 0x1074));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgYjgz",*(unsigned int *)(v1 + 0x1078));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgTxgz",*(unsigned int *)(v1 + 0x107c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22f5e0,*(unsigned int *)(v1 + 0x1080));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Sjscdy",*(unsigned int *)(v1 + 0x1084));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Sjscdl",*(unsigned int *)(v1 + 0x1088));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"FdjTemp",*(unsigned int *)(v1 + 0x108c));
  *(unsigned int *)(v1 + 0x1068) = 0;
  return;
}


// Function: ZtY100GetQuickCharge @ 0xd9cfc
void ZtY100GetQuickCharge(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25aef0;
  if (!dat_25aef0)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"ZT_CAR_QUICK");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0x1090));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0x1094));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22f607,*(unsigned int *)(v1 + 0x1098));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22f60c,*(unsigned int *)(v1 + 0x109c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22f45a,*(unsigned int *)(v1 + 0x10a0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22f5e0,*(unsigned int *)(v1 + 0x10a4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22f611,*(unsigned int *)(v1 + 0x10a8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgTemp",*(unsigned int *)(v1 + 0x10ac));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgYjgz",*(unsigned int *)(v1 + 0x10b0));
  *(unsigned int *)(v1 + 0x1090) = 0;
  return;
}


// Function: ZhH3GetCarSet @ 0xe2ed0
void ZhH3GetCarSet(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25af2c;
  if (!dat_25af2c)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"ZhCarInfo",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf18));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf1c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d2e7,*(unsigned int *)(v1 + 0xf20));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22db84,*(unsigned int *)(v1 + 0xf24));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2300a5,*(unsigned int *)(v1 + 0xf28));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23224a,*(unsigned int *)(v1 + 0xf2c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23224f,*(unsigned int *)(v1 + 0xf30));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x232254,*(unsigned int *)(v1 + 0xf34));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x232259,*(unsigned int *)(v1 + 0xf38));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Hsjzdzd",*(unsigned int *)(v1 + 0xf3c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dcsxt",*(unsigned int *)(v1 + 0xf40));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dcjyyz",*(unsigned int *)(v1 + 0xf44));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e5b4,*(unsigned int *)(v1 + 0xf48));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Cmjsms",*(unsigned int *)(v1 + 0xf4c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ssjsfk",*(unsigned int *)(v1 + 0xf50));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Rjxcd",*(unsigned int *)(v1 + 0xf54));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zcbjd",*(unsigned int *)(v1 + 0xf58));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zhybld",*(unsigned int *)(v1 + 0xf5c));
  *(unsigned int *)(v1 + 0xf18) = 0;
  return;
}


// Function: ZhH3CarSet @ 0xe3048
void ZhH3CarSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25af2c) {
    _ZN8CCanZHV36CarSetEhh(dat_25af2c,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: ZhH3Query @ 0xe3060
void ZhH3Query(unsigned int a0,unsigned int a1,char a2)
{
  if (dat_25af2c) {
    _ZN8CCanZHV35QueryEh(dat_25af2c,(uint1)a2); // tail-call
    return;
  }
  return;
}


// Function: ZhRzcAirCmd @ 0xe3078
void ZhRzcAirCmd(unsigned int a0,unsigned int a1,char a2,char a3,char a4,uint4 a5,uint4 a6,uint4 a7)
{
  uint4 a4_1; // stack + 0x0
  char v1;
  
  v1 = a4;
  if (dat_25af2c) {
    a4_1 = a5 & 0xff;
    a5 = a6 & 0xff;
    a6 = a7 & 0xff;
    _ZN8CCanZHV36AirCmdEhhhhhh(dat_25af2c,(uint1)a2,(uint1)a3,(uint1)v1); // tail-call
    return;
  }
  return;
}


// Function: ZotyeGetTpmsData @ 0xdd95c
void ZotyeGetTpmsData(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25af38;
  if (!dat_25af38)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"ZtTPMSData",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf18));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf1c));
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,0x22d064,v1 + 0xf20,4);
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,0x22c5fc,v1 + 0xf30,4);
  *(unsigned int *)(v1 + 0xf18) = 0;
  return;
}


// Function: ZotyeGetTpmsWarn @ 0xdd9d8
void ZotyeGetTpmsWarn(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25af38;
  if (!dat_25af38)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"ZtTPMSWarn",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf40));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf44));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"SysInvalid",*(unsigned int *)(v1 + 0xf48));
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,0x22dd95,v1 + 0xf4c,4);
  *(unsigned int *)(v1 + 0xf40) = 0;
  return;
}


// Function: ZotyeQuery @ 0xdda54
void ZotyeQuery(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25af38) {
    _ZN10CCanZtDMx55QueryEhh(dat_25af38,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: ZotyeSr9GetBaseInfo @ 0xf7288
void ZotyeSr9GetBaseInfo(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25af38;
  if (!dat_25af38)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"ZtBaseInfo");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0x1070));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0x1074));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x236bc9,*(unsigned int *)(v1 + 0x1078));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Climate",*(unsigned int *)(v1 + 0x107c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x236bce,*(unsigned int *)(v1 + 0x1080));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e996,*(unsigned int *)(v1 + 0x1084));
  *(unsigned int *)(v1 + 0x1070) = 0;
  return;
}


// Function: ZotyeSr9GetCameraInfo @ 0xf7320
void ZotyeSr9GetCameraInfo(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25af38;
  if (!dat_25af38)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"ZtCameraSta");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0x1088));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0x108c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22b9f1,*(unsigned int *)(v1 + 0x1090));
  *(unsigned int *)(v1 + 0x1088) = 0;
  return;
}


// Function: ZotyeRzcGetDrivenfo @ 0xf7384
void ZotyeRzcGetDrivenfo(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25af38;
  if (!dat_25af38)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"ZtRzcDriveInfo");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0x1094));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0x1098));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x231357,*(unsigned int *)(v1 + 0x109c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x235c9d,*(unsigned int *)(v1 + 0x10a0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d5f0,*(unsigned int *)(v1 + 0x10a4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dcwdl",*(unsigned int *)(v1 + 0x10a8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dcwdh",*(unsigned int *)(v1 + 0x10ac));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Djkzqwd",*(unsigned int *)(v1 + 0x10b0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2367d9,*(unsigned int *)(v1 + 0x10b4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x236c02,*(unsigned int *)(v1 + 0x10b8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2367bd,*(unsigned int *)(v1 + 0x10bc));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dcdymaxn",*(unsigned int *)(v1 + 0x10c0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dcdymax",*(unsigned int *)(v1 + 0x10c4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dcdyminn",*(unsigned int *)(v1 + 0x10c8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dcdymin",*(unsigned int *)(v1 + 0x10cc));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dcwdmax",*(unsigned int *)(v1 + 0x10d0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dcwdmin",*(unsigned int *)(v1 + 0x10d4));
  *(unsigned int *)(v1 + 0x1094) = 0;
  return;
}


// Function: ZotyeSr9CameraSet @ 0xf74cc
void ZotyeSr9CameraSet(unsigned int a0,unsigned int a1,char a2)
{
  if (dat_25af38) {
    _ZN10CCanZtDMx59CameraSetEh(dat_25af38,(uint1)a2); // tail-call
    return;
  }
  return;
}


// Function: ZtDmX5GetWarnData @ 0xf8010
void ZtDmX5GetWarnData(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b0ac;
  if (!dat_25b0ac)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"ZtDmX5_WarnData",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf20));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf24));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22dd95,*(unsigned int *)(v1 + 0xf28));
  *(unsigned int *)(v1 + 0xf20) = 0;
  return;
}


// Function: ZtDmX5GetTpmsData @ 0xf8074
void ZtDmX5GetTpmsData(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b0ac;
  if (!dat_25b0ac)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"ZtDmX5_TpmsData");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf2c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf30));
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,0x232bca,v1 + 0xf34,5);
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,0x22d064,v1 + 0xf48,5);
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,0x22b9f1,v1 + 0xf5c,5);
  *(unsigned int *)(v1 + 0xf2c) = 0;
  return;
}


// Function: ZtDmX5CameraSet @ 0xf8108
void ZtDmX5CameraSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b0ac) {
    _ZN12CCanZtDmX5Wc9CameraSetEhh(dat_25b0ac,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: ZhWcGetCarSet @ 0xfe1d4
void ZhWcGetCarSet(unsigned int a0,unsigned int a1,unsigned int a2,int4 a3) // return-dupe
{
  char *v1; // r4
  
  if (!dat_25b12c)
    return;
  if (a3) // branch-flip
    v1 = (char *)(dat_25b12c + 0xf20);
  else {
    v1 = (char *)(dat_25b12c + 0xf40);
  }
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"ZhWcSetData",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*v1);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)v1[1]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22db84,*(unsigned int *)&v1[4]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2300a5,*(unsigned int *)&v1[8]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23224a,*(unsigned int *)&v1[0xc]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23224f,*(unsigned int *)&v1[0x10]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x232254,*(unsigned int *)&v1[0x14]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x232259,*(unsigned int *)&v1[0x18]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Hsjzdzd",*(unsigned int *)&v1[0x1c]);
  *v1 = 0;
  return;
}


// Function: ZhWcCarSet @ 0xfe2a8
void ZhWcCarSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b12c) {
    _ZN8CCanZHWc6CarSetEhh(dat_25b12c,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: ZhWcCarLangSet @ 0xfe2c0
void ZhWcCarLangSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b12c) {
    _ZN8CCanZHWc7LangSetEhh(dat_25b12c,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: ZhWcQuery @ 0xfe2d8
void ZhWcQuery(unsigned int a0,unsigned int a1,char a2,char a3,uint4 a4)
{
  if (dat_25b12c) {
    _ZN8CCanZHWc5QueryEhhh(dat_25b12c,(uint1)a2,(uint1)a3,a4 & 0xff); // tail-call
    return;
  }
  return;
}


// Function: ZlzkYjy01GetCarInfo1 @ 0x11934c
void ZlzkYjy01GetCarInfo1(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b3a0;
  if (!dat_25b3a0)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"ZlzkYjy01CarInfo1",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf18));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf1c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zcgzdj",*(unsigned int *)(v1 + 0xf20));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zcgzm",*(unsigned int *)(v1 + 0xf24));
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,"Clgzm",v1 + 0xf28,8);
  *(unsigned int *)(v1 + 0xf18) = 0;
  return;
}


// Function: ZlzkYjy01GetCarInfo2 @ 0x1193d8
void ZlzkYjy01GetCarInfo2(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b3a0;
  if (!dat_25b3a0)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"ZlzkYjy01CarInfo2",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf48));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf4c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dcbedrl",*(unsigned int *)(v1 + 0xf50));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dcbeddy",*(unsigned int *)(v1 + 0xf54));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dcbedznl",*(unsigned int *)(v1 + 0xf58));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23dd77,*(unsigned int *)(v1 + 0xf5c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dclqfs",*(unsigned int *)(v1 + 0xf60));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23dd83,*(unsigned int *)(v1 + 0xf64));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Txxybb",*(unsigned int *)(v1 + 0xf68));
  *(unsigned int *)(v1 + 0xf48) = 0;
  return;
}


// Function: ZlzkYjy01GetCarInfo3 @ 0x1194ac
void ZlzkYjy01GetCarInfo3(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b3a0;
  if (!dat_25b3a0)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"ZlzkYjy01CarInfo3",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf6c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf70));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zzjdqzt",*(unsigned int *)(v1 + 0xf74));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zfjdqzt",*(unsigned int *)(v1 + 0xf78));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zhlychyjjdqzt",*(unsigned int *)(v1 + 0xf7c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zlczjdq1zt",*(unsigned int *)(v1 + 0xf80));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zlcfjdq1zt",*(unsigned int *)(v1 + 0xf84));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zlczjdq2zt",*(unsigned int *)(v1 + 0xf88));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zlcfjdq2zt",*(unsigned int *)(v1 + 0xf8c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Jrzjdqzt",*(unsigned int *)(v1 + 0xf90));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Jrfjdqzt",*(unsigned int *)(v1 + 0xf94));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Jlzjdqzt",*(unsigned int *)(v1 + 0xf98));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Jlfjdqzt",*(unsigned int *)(v1 + 0xf9c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Fj1jdqzt",*(unsigned int *)(v1 + 4000));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Fj2jdqzt",*(unsigned int *)(v1 + 0xfa4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Fj3jdqzt",*(unsigned int *)(v1 + 0xfa8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Jdgzjdqzt",*(unsigned int *)(v1 + 0xfac));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Jdgfjdqzt",*(unsigned int *)(v1 + 0xfb0));
  *(unsigned int *)(v1 + 0xf6c) = 0;
  return;
}


// Function: ZlzkYjy01GetCarInfo4 @ 0x119624
void ZlzkYjy01GetCarInfo4(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b3a0;
  if (!dat_25b3a0)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"ZlzkYjy01CarInfo4",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xfb4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xfb8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Bmsxgyqq",*(unsigned int *)(v1 + 0xfbc));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Bmsdqgyzt",*(unsigned int *)(v1 + 0xfc0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Bmsdqjhzt",*(unsigned int *)(v1 + 0xfc4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dqjrzt",*(unsigned int *)(v1 + 0xfc8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dqlqzt",*(unsigned int *)(v1 + 0xfcc));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22f84c,*(unsigned int *)(v1 + 0xfd0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22f58b,*(unsigned int *)(v1 + 0xfd4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dcbzdl",*(unsigned int *)(v1 + 0xfd8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dcbncdy",*(unsigned int *)(v1 + 0xfdc));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Bmsyxdmcfddl",*(unsigned int *)(v1 + 0xfe0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Bmsyxdmchcdl",*(unsigned int *)(v1 + 0xfe4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Bmsyxdcxhcdl",*(unsigned int *)(v1 + 0xfe8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Bmsyxdcxcfddll",*(unsigned int *)(v1 + 0xfec));
  *(unsigned int *)(v1 + 0xfb4) = 0;
  return;
}


// Function: ZlzkYjy01GetCarInfo5 @ 0x119764
void ZlzkYjy01GetCarInfo5(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  unsigned int *v2; // r6
  
  v1 = dat_25b3a0;
  if (!dat_25b3a0)
    return;
  v2 = (unsigned int *)(dat_25b3a0 + 0x1000);
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"ZlzkYjy01CarInfo5");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xff0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xff4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Bmszjjyz",*(unsigned int *)(v1 + 0xff8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Bmsfjjyz",*(unsigned int *)(v1 + 0xffc));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Bmsxtjyz",*v2);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Bmsjyjczt",*(unsigned int *)(v1 + 0x1004));
  *(unsigned int *)(v1 + 0xff0) = 0;
  return;
}


// Function: ZlzkYjy01GetCarInfo6 @ 0x119800
void ZlzkYjy01GetCarInfo6(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b3a0;
  if (!dat_25b3a0)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"ZlzkYjy01CarInfo6");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0x1008));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0x100c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dj1zs",*(unsigned int *)(v1 + 0x1010));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dj1nj",*(unsigned int *)(v1 + 0x1014));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dj1jldl",*(unsigned int *)(v1 + 0x1018));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dj1gzms",*(unsigned int *)(v1 + 0x101c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dj1wd",*(unsigned int *)(v1 + 0x1020));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dk1wd",*(unsigned int *)(v1 + 0x1024));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dk1zldy",*(unsigned int *)(v1 + 0x1028));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dk1zldl",*(unsigned int *)(v1 + 0x102c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dj2zs",*(unsigned int *)(v1 + 0x1030));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dj2nj",*(unsigned int *)(v1 + 0x1034));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dj2jldl",*(unsigned int *)(v1 + 0x1038));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dj2gzms",*(unsigned int *)(v1 + 0x103c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dj2wd",*(unsigned int *)(v1 + 0x1040));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dk2wd",*(unsigned int *)(v1 + 0x1044));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dk2zldy",*(unsigned int *)(v1 + 0x1048));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dk2zldl",*(unsigned int *)(v1 + 0x104c));
  *(unsigned int *)(v1 + 0x1008) = 0;
  return;
}


// Function: ZlzkYjy01GetCarInfo7 @ 0x119958
void ZlzkYjy01GetCarInfo7(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b3a0;
  if (!dat_25b3a0)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"ZlzkYjy01CarInfo7");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0x1050));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0x1054));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zqycjcqzt",*(unsigned int *)(v1 + 0x1058));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zqjcqzt",*(unsigned int *)(v1 + 0x105c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Szycjcqzt",*(unsigned int *)(v1 + 0x1060));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Szjcqzt",*(unsigned int *)(v1 + 0x1064));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ptcjcqzt",*(unsigned int *)(v1 + 0x1068));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dfjjcqzt",*(unsigned int *)(v1 + 0x106c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Gykzbzt",*(unsigned int *)(v1 + 0x1070));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ddktgyhszt",*(unsigned int *)(v1 + 0x1074));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ptcgyhszt",*(unsigned int *)(v1 + 0x1078));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ybgyhszt",*(unsigned int *)(v1 + 0x107c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Qbgyhszt",*(unsigned int *)(v1 + 0x1080));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Pduzbbh",*(unsigned int *)(v1 + 0x1084));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Pducbbh",*(unsigned int *)(v1 + 0x1088));
  *(unsigned int *)(v1 + 0x1050) = 0;
  return;
}


// Function: ZlzkYjy01GetCarInfo8 @ 0x119a80
void ZlzkYjy01GetCarInfo8(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b3a0;
  if (!dat_25b3a0)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"ZlzkYjy01CarInfo8");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0x108c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0x1090));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dcdcscdy",*(unsigned int *)(v1 + 0x1094));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dcdcscdl",*(unsigned int *)(v1 + 0x1098));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dcdcsrdy",*(unsigned int *)(v1 + 0x109c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dcdcsrdl",*(unsigned int *)(v1 + 0x10a0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dcdcwd",*(unsigned int *)(v1 + 0x10a4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dcdcgzzt",*(unsigned int *)(v1 + 0x10a8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dcdczbbh",*(unsigned int *)(v1 + 0x10ac));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dcdccbbh",*(unsigned int *)(v1 + 0x10b0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dcdcyjdh",*(unsigned int *)(v1 + 0x10b4));
  *(unsigned int *)(v1 + 0x108c) = 0;
  return;
}


// Function: ZlzkYjy01GetCarInfo9 @ 0x119b68
void ZlzkYjy01GetCarInfo9(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b3a0;
  if (!dat_25b3a0)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"ZlzkYjy01CarInfo9");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0x10b8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0x10bc));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ybdjzs",*(unsigned int *)(v1 + 0x10c0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ybscdl",*(unsigned int *)(v1 + 0x10c4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ybzlmxdl",*(unsigned int *)(v1 + 0x10c8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ybzlmxdy",*(unsigned int *)(v1 + 0x10cc));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Epsgzzt",*(unsigned int *)(v1 + 0x10d0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ybscdy",*(unsigned int *)(v1 + 0x10d4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Epskzqwd",*(unsigned int *)(v1 + 0x10d8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Epsdjwd",*(unsigned int *)(v1 + 0x10dc));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Epszbbh",*(unsigned int *)(v1 + 0x10e0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Epscbbh",*(unsigned int *)(v1 + 0x10e4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Epsyjdh",*(unsigned int *)(v1 + 0x10e8));
  *(unsigned int *)(v1 + 0x10b8) = 0;
  return;
}


// Function: ZlzkYjy01GetCarInfo10 @ 0x119c70
void ZlzkYjy01GetCarInfo10(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b3a0;
  if (!dat_25b3a0)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"ZlzkYjy01CarInfo10");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0x10ec));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0x10f0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Qbdjzs",*(unsigned int *)(v1 + 0x10f4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Qbscdl",*(unsigned int *)(v1 + 0x10f8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Qbzlmxdl",*(unsigned int *)(v1 + 0x10fc));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Qbzlmxdy",*(unsigned int *)(v1 + 0x1100));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Airgzzt",*(unsigned int *)(v1 + 0x1104));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Qbscdy",*(unsigned int *)(v1 + 0x1108));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Qbkzqwd",*(unsigned int *)(v1 + 0x110c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Aqbdjwd",*(unsigned int *)(v1 + 0x1110));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Qbzbbh",*(unsigned int *)(v1 + 0x1114));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Qbcbbh",*(unsigned int *)(v1 + 0x1118));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Qbyjdh",*(unsigned int *)(v1 + 0x111c));
  *(unsigned int *)(v1 + 0x10ec) = 0;
  return;
}


// Function: ZlzkYjy01GetCarInfo11 @ 0x119d78
void ZlzkYjy01GetCarInfo11(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  unsigned int *v2; // r5
  
  v1 = dat_25b3a0;
  if (!dat_25b3a0)
    return;
  v2 = (unsigned int *)(dat_25b3a0 + 0x1120);
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"ZlzkYjy01CarInfo11",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*v2);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0x1124));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ddktmbwd",*(unsigned int *)(v1 + 0x1128));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ddktsnwd",*(unsigned int *)(v1 + 0x112c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ddktcfkwd",*(unsigned int *)(v1 + 0x1130));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ddktcswd",*(unsigned int *)(v1 + 0x1134));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ddktmsfmzt",*(unsigned int *)(v1 + 0x1138));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ddktxhfmzt",*(unsigned int *)(v1 + 0x113c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ddktlnfmzt",*(unsigned int *)(v1 + 0x1140));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ddktylkgzt",*(unsigned int *)(v1 + 0x1144));
  *v2 = 0;
  return;
}


// Function: ZlzkYjy01GetCarInfo12 @ 0x119e4c
void ZlzkYjy01GetCarInfo12(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b3a0;
  if (!dat_25b3a0)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"ZlzkYjy01CarInfo12");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0x1148));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0x114c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ysjsjzs",*(unsigned int *)(v1 + 0x1150));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ysjgzzt",*(unsigned int *)(v1 + 0x1154));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ptcgzzt",*(unsigned int *)(v1 + 0x1158));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ptcgzdj",*(unsigned int *)(v1 + 0x115c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ysjglxz",*(unsigned int *)(v1 + 0x1160));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ysjgzhzt",*(unsigned int *)(v1 + 0x1164));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ptcscdl",*(unsigned int *)(v1 + 0x1168));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ptcsjgl",*(unsigned int *)(v1 + 0x116c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ptccswd",*(unsigned int *)(v1 + 0x1170));
  *(unsigned int *)(v1 + 0x1148) = 0;
  return;
}


// Function: ZlzkYjy01GetCarInfo13 @ 0x119f34
void ZlzkYjy01GetCarInfo13(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b3a0;
  if (!dat_25b3a0)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"ZlzkYjy01CarInfo13");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0x1174));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0x1178));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Tmgzzt",*(unsigned int *)(v1 + 0x117c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Tmjdqzt",*(unsigned int *)(v1 + 0x1180));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Tmcskwd",*(unsigned int *)(v1 + 0x1184));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Tmjskwd",*(unsigned int *)(v1 + 0x1188));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Sljzglxq",*(unsigned int *)(v1 + 0x118c));
  *(unsigned int *)(v1 + 0x1174) = 0;
  return;
}


// Function: ZlzkYjy01GetCarInfo14 @ 0x119fdc
void ZlzkYjy01GetCarInfo14(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b3a0;
  if (!dat_25b3a0)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"ZlzkYjy01CarInfo14");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0x1190));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0x1194));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Djhlywgdjg",*(unsigned int *)(v1 + 0x1198));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dchlywgdjg",*(unsigned int *)(v1 + 0x119c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Djhlswggjg",*(unsigned int *)(v1 + 0x11a0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dchlswggjg",*(unsigned int *)(v1 + 0x11a4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Djhlsbgz",*(unsigned int *)(v1 + 0x11a8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dchlsbgz",*(unsigned int *)(v1 + 0x11ac));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Cnnfhlsbgz",*(unsigned int *)(v1 + 0x11b0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Lqfsgz",*(unsigned int *)(v1 + 0x11b4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Nfhlywgdjg",*(unsigned int *)(v1 + 0x11b8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Nfhlswggjg",*(unsigned int *)(v1 + 0x11bc));
  *(unsigned int *)(v1 + 0x1190) = 0;
  return;
}


// Function: ZlzkYjy01GetCarInfo15 @ 0x11a0d4
void ZlzkYjy01GetCarInfo15(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  unsigned int *v2; // r5
  
  v1 = dat_25b3a0;
  if (!dat_25b3a0)
    return;
  v2 = (unsigned int *)(dat_25b3a0 + 0x11c0);
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"ZlzkYjy01CarInfo15",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*v2);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0x11c4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Szdjzjzt",*(unsigned int *)(v1 + 0x11c8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Szdjsnzt",*(unsigned int *)(v1 + 0x11cc));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Szdjyxzt",*(unsigned int *)(v1 + 0x11d0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Szdjgzms",*(unsigned int *)(v1 + 0x11d4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Jtkgzt",*(unsigned int *)(v1 + 0x11d8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Szdjbtwd",*(unsigned int *)(v1 + 0x11dc));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Szdjkzqwd",*(unsigned int *)(v1 + 0x11e0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Szzldl",*(unsigned int *)(v1 + 0x11e4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Szzldy",*(unsigned int *)(v1 + 0x11e8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Szjldl",*(unsigned int *)(v1 + 0x11ec));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Szdjzs",*(unsigned int *)(v1 + 0x11f0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Vcuqqszdjzs",*(unsigned int *)(v1 + 0x11f4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Szdjnj",*(unsigned int *)(v1 + 0x11f8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Vcuqqszdjnj",*(unsigned int *)(v1 + 0x11fc));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Szdjqdnjxz",*(unsigned int *)(v1 + 0x1200));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Szdjhknjxz",*(unsigned int *)(v1 + 0x1204));
  *v2 = 0;
  return;
}


// Function: ZlzkYjy01GetCarInfo16 @ 0x11a228
void ZlzkYjy01GetCarInfo16(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b3a0;
  if (!dat_25b3a0)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"ZlzkYjy01CarInfo16");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0x1208));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0x120c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zmbjljd",*(unsigned int *)(v1 + 0x1210));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zmbzcss",*(unsigned int *)(v1 + 0x1214));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zmbksjd",*(unsigned int *)(v1 + 0x1218));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zmbxl",*(unsigned int *)(v1 + 0x121c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zmbzcxj",*(unsigned int *)(v1 + 0x1220));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zmbksxl",*(unsigned int *)(v1 + 0x1224));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zmbtzan",*(unsigned int *)(v1 + 0x1228));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zmbgzbj",*(unsigned int *)(v1 + 0x122c));
  *(unsigned int *)(v1 + 0x1208) = 0;
  return;
}


// Function: ZlzkYjy01GetCarInfo17 @ 0x11a300
void ZlzkYjy01GetCarInfo17(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b3a0;
  if (!dat_25b3a0)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"ZlzkYjy01CarInfo17");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0x1230));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0x1234));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ymbjljd",*(unsigned int *)(v1 + 0x1238));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ymbzcss",*(unsigned int *)(v1 + 0x123c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ymbksjd",*(unsigned int *)(v1 + 0x1240));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ymbxl",*(unsigned int *)(v1 + 0x1244));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ymbzcxj",*(unsigned int *)(v1 + 0x1248));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ymbksxl",*(unsigned int *)(v1 + 0x124c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ymbtzan",*(unsigned int *)(v1 + 0x1250));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ymbgzbj",*(unsigned int *)(v1 + 0x1254));
  *(unsigned int *)(v1 + 0x1230) = 0;
  return;
}


// Function: ZlzkYjy01GetSetData @ 0x11a3d8
void ZlzkYjy01GetSetData(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b3a0;
  if (!dat_25b3a0)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"ZlzkYjy01CarSet");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0x1258));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0x125c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Bjyldxtj",*(unsigned int *)(v1 + 0x1260));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dnhsdwtj",*(unsigned int *)(v1 + 0x1264));
  *(unsigned int *)(v1 + 0x1258) = 0;
  return;
}


// Function: ZxAutoOdGetTpmsData @ 0x11a44c
void ZxAutoOdGetTpmsData(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b3a4;
  if (!dat_25b3a4)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"ZxAuto_Tpms_Data",a3);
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


// Function: ZxAutoOdGetTpmsWarn @ 0x11a530
void ZxAutoOdGetTpmsWarn(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b3a4;
  if (!dat_25b3a4)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"ZxAuto_Tpms_Warn");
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

