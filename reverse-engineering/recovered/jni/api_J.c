// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: JacRefineWcGetTpmsWarn @ 0xe4828
void JacRefineWcGetTpmsWarn(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25afb0;
  if (!dat_25afb0)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"JAC_TPMS_WARN_WC");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf48));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf4c));
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,"SysWarn",v1 + 0xf50,3);
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,"FLWarm",v1 + 0xf5c,8);
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,"FRWarm",v1 + 0xf7c,8);
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,"RLWarm",v1 + 0xf9c,8);
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,"RRWarm",v1 + 0xfbc,8);
  *(unsigned int *)(v1 + 0xf48) = 0;
  return;
}


// Function: JACRefineWcGetCarSet @ 0xe48e4
void JACRefineWcGetCarSet(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25afb0;
  if (!dat_25afb0)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"JACWC_SETDATA");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0x1028));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0x102c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23287d,*(unsigned int *)(v1 + 0x1030));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"R_radarYltj",*(unsigned int *)(v1 + 0x1034));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"R_radarYptj",*(unsigned int *)(v1 + 0x1038));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ParkType",*(unsigned int *)(v1 + 0x103c));
  *(unsigned int *)(v1 + 0x1028) = 0;
  return;
}


// Function: JACRefineWcCarSet @ 0xe497c
void JACRefineWcCarSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25afb0) {
    _ZN15CCanJACRefineWc6CarSetEhh(dat_25afb0,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: JACRefineWcGetAvmData @ 0xe4994
void JACRefineWcGetAvmData(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  unsigned int *v2; // r5
  
  v1 = dat_25afb0;
  if (!dat_25afb0)
    return;
  v2 = (unsigned int *)(dat_25afb0 + 0x1040);
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"JacWc_AvmInfo",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*v2);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0x1044));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Tkxsjglx",*(unsigned int *)(v1 + 0x1048));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e060,*(unsigned int *)(v1 + 0x104c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RightCamera",*(unsigned int *)(v1 + 0x1050));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22b9f1,*(unsigned int *)(v1 + 0x1054));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"LeftCamera",*(unsigned int *)(v1 + 0x1058));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"FrontCamera",*(unsigned int *)(v1 + 0x105c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RearCamera",*(unsigned int *)(v1 + 0x1060));
  *v2 = 0;
  return;
}


// Function: JACRefineWcAvmCmd @ 0xe4a58
void JACRefineWcAvmCmd(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25afb0) {
    _ZN15CCanJACRefineWc6AvmCmdEhh(dat_25afb0,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: JACRefineWcAvmTouchCmd @ 0xe4a70
void JACRefineWcAvmTouchCmd(unsigned int a0,unsigned int a1,char a2,unsigned int a3,uint4 a4,uint4 a5)
{
  unsigned int v1;
  
  v1 = a4;
  if (dat_25afb0) {
    a4 = a5 & 0xff;
    _ZN15CCanJACRefineWc8AvmTouchEhiih(dat_25afb0,(uint1)a2,a3,v1); // tail-call
    return;
  }
  return;
}


// Function: JacGetTpmsrSta @ 0xdfc68
void JacGetTpmsrSta(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25aedc;
  if ((!dat_25aedc) && (v1 = dat_25b034, !dat_25b034))
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"JAC_TPMS_WARN",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf40));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf44));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"FLState",*(unsigned int *)(v1 + 0xf48));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"FRState",*(unsigned int *)(v1 + 0xf4c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RLState",*(unsigned int *)(v1 + 0xf50));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RRState",*(unsigned int *)(v1 + 0xf54));
  *(unsigned int *)(v1 + 0xf40) = 0;
  return;
}


// Function: JLGetCarMsg @ 0xdad78
void JLGetCarMsg(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25af10;
  if (!dat_25af10)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"JL_CAR_DATA",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf18));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf1c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"TooHot",*(unsigned int *)(v1 + 0xf20));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgReady",*(unsigned int *)(v1 + 0xf24));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgCjxlj",*(unsigned int *)(v1 + 0xf28));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgDldzgz",*(unsigned int *)(v1 + 0xf2c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgDlgz",*(unsigned int *)(v1 + 0xf30));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgXtgz",*(unsigned int *)(v1 + 0xf34));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dldcqd",*(unsigned int *)(v1 + 0xf38));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DjTmp",*(unsigned int *)(v1 + 0xf3c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22f846,*(unsigned int *)(v1 + 0xf40));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22f849,*(unsigned int *)(v1 + 0xf44));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22f84c,*(unsigned int *)(v1 + 0xf48));
  *(unsigned int *)(v1 + 0xf18) = 0;
  return;
}


// Function: JLGetBatData @ 0xdae94
void JLGetBatData(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  int4 v2;
  
  v1 = dat_25af10;
  if (!dat_25af10)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"JL_BAT_DATA1",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf4c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf50));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dtzgdy",*(unsigned int *)(v1 + 0xf54));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dtzgdzzh",*(unsigned int *)(v1 + 0xf58));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dtzddy",*(unsigned int *)(v1 + 0xf5c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dtzddyzh",*(unsigned int *)(v1 + 0xf60));
  v2 = dat_25af10;
  *(unsigned int *)(v1 + 0xf4c) = 0;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a3,"JL_BAT_DATA2");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v2 + 0xf64));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v2 + 0xf68));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dczzgwd",*(unsigned int *)(v2 + 0xf6c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dczzdwd",*(unsigned int *)(v2 + 0xf70));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dczzgwdzh",*(unsigned int *)(v2 + 0xf74));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dczzdwdzh",*(unsigned int *)(v2 + 0xf78));
  *(unsigned int *)(v1 + 0xf4c) = 0;
  return;
}


// Function: JLGetCarFault @ 0xdafbc
void JLGetCarFault(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25af10;
  if (!dat_25af10)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"JL_CAR_FAULT_DATA",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf7c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf80));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgYzgy",*(unsigned int *)(v1 + 0xf84));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgYzgw",*(unsigned int *)(v1 + 0xf88));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22f508,*(unsigned int *)(v1 + 0xf8c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgIgbtgz",*(unsigned int *)(v1 + 0xf90));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgZjgz",*(unsigned int *)(v1 + 0xf94));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgYcgz",*(unsigned int *)(v1 + 0xf98));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgCangz",*(unsigned int *)(v1 + 0xf9c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22f8df,*(unsigned int *)(v1 + 4000));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgYzdz",*(unsigned int *)(v1 + 0xfa4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgYzqy",*(unsigned int *)(v1 + 0xfa8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgIgbtgw",*(unsigned int *)(v1 + 0xfac));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgXbyj",*(unsigned int *)(v1 + 0xfb0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgXbjd",*(unsigned int *)(v1 + 0xfb4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgZddy",*(unsigned int *)(v1 + 0xfb8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgYmgz",*(unsigned int *)(v1 + 0xfbc));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgDwgz",*(unsigned int *)(v1 + 0xfc0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgTxyc",*(unsigned int *)(v1 + 0xfc4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgJygd",*(unsigned int *)(v1 + 0xfc8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgFdgl",*(unsigned int *)(v1 + 0xfcc));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgDcwdgg",*(unsigned int *)(v1 + 0xfd0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgDtgb",*(unsigned int *)(v1 + 0xfd4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgDlbh",*(unsigned int *)(v1 + 0xfd8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgWsgk",*(unsigned int *)(v1 + 0xfdc));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgYcgd",*(unsigned int *)(v1 + 0xfe0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgWcgd",*(unsigned int *)(v1 + 0xfe4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgWdgd",*(unsigned int *)(v1 + 0xfe8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgCdgl",*(unsigned int *)(v1 + 0xfec));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgZygd",*(unsigned int *)(v1 + 0xff0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgZygg",*(unsigned int *)(v1 + 0xff4));
  *(unsigned int *)(v1 + 0xf7c) = 0;
  return;
}


// Function: JLGetWarn @ 0xdb21c
void JLGetWarn(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  unsigned int *v2; // r6
  
  v1 = dat_25af10;
  if (!dat_25af10)
    return;
  v2 = (unsigned int *)(dat_25af10 + 0x1000);
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"JL_WARN_ENTER");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xff8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xffc));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"MachineWarn",*v2);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"BatteryWarn",*(unsigned int *)(v1 + 0x1004));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"SlowWarn",*(unsigned int *)(v1 + 0x1008));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"QuickWarn",*(unsigned int *)(v1 + 0x100c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"SlowEnter",*(unsigned int *)(v1 + 0x1010));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"QuickEnter",*(unsigned int *)(v1 + 0x1014));
  *(unsigned int *)(v1 + 0xff8) = 0;
  return;
}


// Function: JLGetCarSet @ 0xdb2d4
void JLGetCarSet(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25af10;
  if (!dat_25af10)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"JL_CAR_SET");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0x1018));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0x101c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"EpsZl",*(unsigned int *)(v1 + 0x1020));
  *(unsigned int *)(v1 + 0x1018) = 0;
  return;
}


// Function: JLCarSet @ 0xdb338
void JLCarSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25af10) {
    _ZN14CCan_Jiangling6CarSetEhh(dat_25af10,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: JacWcGetBaseInfo @ 0xf8120
void JacWcGetBaseInfo(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25afb0;
  if (!dat_25afb0)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"JacWc_BaseInfo",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xfdc));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xfe0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e996,*(unsigned int *)(v1 + 0xfe4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e967,*(unsigned int *)(v1 + 0xfe8));
  *(unsigned int *)(v1 + 0xfdc) = 0;
  return;
}


// Function: JacWcGetBatInfo @ 0xf8198
void JacWcGetBatInfo(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  unsigned int *v2; // r6
  
  v1 = dat_25afb0;
  if (!dat_25afb0)
    return;
  v2 = (unsigned int *)(dat_25afb0 + 0x1000);
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"JacWc_BatInfo");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xfec));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xff0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2331be,*(unsigned int *)(v1 + 0xff4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x236dda,*(unsigned int *)(v1 + 0xff8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d5f0,*(unsigned int *)(v1 + 0xffc));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x236ddf,*v2);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x236de3,*(unsigned int *)(v1 + 0x1004));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x236de8,*(unsigned int *)(v1 + 0x1008));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Nlfp_Kt",*(unsigned int *)(v1 + 0x100c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Nlfp_Hs",*(unsigned int *)(v1 + 0x1010));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Nlfp_djqd",*(unsigned int *)(v1 + 0x1014));
  *(unsigned int *)(v1 + 0xfec) = 0;
  return;
}


// Function: JacWcGetChargInfo @ 0xf8288
void JacWcGetChargInfo(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25afb0;
  if (!dat_25afb0)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"JacWc_ChargInfo");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0x1018));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0x101c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22f846,*(unsigned int *)(v1 + 0x1020));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x231316,*(unsigned int *)(v1 + 0x1024));
  *(unsigned int *)(v1 + 0x1018) = 0;
  return;
}


// Function: JACRefineGetTpms @ 0xd7968
void JACRefineGetTpms(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  unsigned int *v1; // r4
  int4 v2;
  
  v2 = dat_25aedc;
  if (!dat_25aedc) {
    if (dat_25afb0) {
      v1 = (unsigned int *)(dat_25afb0 + 0xf20);
      goto label_d798e;
    }
    v2 = dat_25b034;
    if (!dat_25b034)
      return;
  }
  v1 = (unsigned int *)(v2 + 0xf18);
label_d798e:
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"JAC_PMS_DATA",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*v1);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",v1[1]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"FLTemp",v1[2]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"FRTemp",v1[3]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RLTemp",v1[4]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RRTemp",v1[5]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"FLPress",v1[6]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"FRPress",v1[7]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RLPress",v1[8]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RRPress",v1[9]);
  *v1 = 0;
  return;
}


// Function: JACRefineOdGetCarSet @ 0xefca0
void JACRefineOdGetCarSet(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b034;
  if (!dat_25b034)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"JAC_CARDATA",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf58));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf5c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Tsyldx",*(unsigned int *)(v1 + 0xf60));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Cwzmycgbsj",*(unsigned int *)(v1 + 0xf64));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Cnzmycgbsj",*(unsigned int *)(v1 + 0xf68));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zdcss",*(unsigned int *)(v1 + 0xf6c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Sftsy",*(unsigned int *)(v1 + 0xf70));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2355ec,*(unsigned int *)(v1 + 0xf74));
  *(unsigned int *)(v1 + 0xf58) = 0;
  return;
}


// Function: JACRefineOdCarSet @ 0xefd60
void JACRefineOdCarSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b034) {
    _ZN15CCanJACRefineOd6CarSetEhh(dat_25b034,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: JeepWcGetAmpInfo @ 0xf626c
void JeepWcGetAmpInfo(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b074;
  if (!dat_25b074)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"JeepWcAudioInfo",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf18));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf19));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d361,(uint1)*(char *)(v1 + 0xf1a));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d351,(uint1)*(char *)(v1 + 0xf1b));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d34d,(uint1)*(char *)(v1 + 0xf1c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d355,(uint1)*(char *)(v1 + 0xf1d));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d35d,(uint1)*(char *)(v1 + 0xf1e));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d359,(uint1)*(char *)(v1 + 0xf1f));
  *(char *)(v1 + 0xf18) = 0;
  return;
}


// Function: JeepWcAmpSet @ 0xf632c
void JeepWcAmpSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b074) {
    _ZN10CCanJeepWc6AmpSetEhh(dat_25b074,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: JacGetCarSetData @ 0xf6440
void JacGetCarSetData(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25aedc;
  if (!dat_25aedc)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"JAC_SET_DATA",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf58));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf5c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ykzdjc",*(unsigned int *)(v1 + 0xf60));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ykhsjzd",*(unsigned int *)(v1 + 0xf64));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ckmblmd",*(unsigned int *)(v1 + 0xf68));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Cwzmycgbsj",*(unsigned int *)(v1 + 0xf6c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Cnzmycgbsj",*(unsigned int *)(v1 + 0xf70));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zdcss",*(unsigned int *)(v1 + 0xf74));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Sftsy",*(unsigned int *)(v1 + 0xf78));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2355ec,*(unsigned int *)(v1 + 0xf7c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zxfzd",*(unsigned int *)(v1 + 0xf80));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zcbgldtj",*(unsigned int *)(v1 + 0xf84));
  *(unsigned int *)(v1 + 0xf58) = 0;
  return;
}


// Function: JacGetCarAvmData @ 0xf6548
void JacGetCarAvmData(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25aedc;
  if (!dat_25aedc)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"JAC_AVM_DATA",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf88));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf8c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2331d4,*(unsigned int *)(v1 + 0xf90));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22b9f1,*(unsigned int *)(v1 + 0xf94));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"CameraMode",*(unsigned int *)(v1 + 0xf98));
  *(unsigned int *)(v1 + 0xf88) = 0;
  return;
}


// Function: JacCarSet @ 0xf65d0
void JacCarSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25aedc) {
    _ZN13CCanJACRefine6CarSetEhh(dat_25aedc,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: JacCarAvmSet @ 0xf65e8
void JacCarAvmSet(unsigned int a0,unsigned int a1,char a2)
{
  if (dat_25aedc) {
    _ZN13CCanJACRefine6AvmSetEh(dat_25aedc,(uint1)a2); // tail-call
    return;
  }
  return;
}


// Function: JacRzcGetDriveData @ 0xfc478
void JacRzcGetDriveData(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25aedc;
  if (!dat_25aedc)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"JAC_Drive_Data",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf9c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 4000));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e996,*(unsigned int *)(v1 + 0xfa4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x237d21,*(unsigned int *)(v1 + 0xfa8));
  *(unsigned int *)(v1 + 0xf9c) = 0;
  return;
}


// Function: JacRzcGetChargData @ 0xfc4ec
void JacRzcGetChargData(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25aedc;
  if (!dat_25aedc)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"JAC_Charg_Data",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xfac));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xfb0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22f846,*(unsigned int *)(v1 + 0xfb4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x231316,*(unsigned int *)(v1 + 0xfb8));
  *(unsigned int *)(v1 + 0xfac) = 0;
  return;
}


// Function: JacRzcGetPowerData @ 0xfc560
void JacRzcGetPowerData(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25aedc;
  if (!dat_25aedc)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"JAC_Power_Data",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xfbc));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xfc0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2331be,*(unsigned int *)(v1 + 0xfc4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Cksylc",*(unsigned int *)(v1 + 0xfc8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Cddlbfb",*(unsigned int *)(v1 + 0xfcc));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x236ddf,*(unsigned int *)(v1 + 0xfd0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x236de3,*(unsigned int *)(v1 + 0xfd4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x236de8,*(unsigned int *)(v1 + 0xfd8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Nlfp_kt",*(unsigned int *)(v1 + 0xfdc));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Nlfp_hs",*(unsigned int *)(v1 + 0xfe0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Nlfp_dj",*(unsigned int *)(v1 + 0xfe4));
  *(unsigned int *)(v1 + 0xfbc) = 0;
  return;
}


// Function: JacRzcGetRecordData @ 0xfc654
void JacRzcGetRecordData(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25aedc;
  if (!dat_25aedc)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"JAC_Record_Data",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xfe8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xfec));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22b9f1,*(unsigned int *)(v1 + 0xff0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"PlayPause",*(unsigned int *)(v1 + 0xff4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"LockSta",*(unsigned int *)(v1 + 0xff8));
  *(unsigned int *)(v1 + 0xfe8) = 0;
  return;
}


// Function: JacRzcGetSetData2 @ 0xfc6dc
void JacRzcGetSetData2(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  unsigned int *v2; // r5
  
  v1 = dat_25aedc;
  if (!dat_25aedc)
    return;
  v2 = (unsigned int *)(dat_25aedc + 0x1000);
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"JAC_SET2",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*v2);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0x1004));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Charing",*(unsigned int *)(v1 + 0x1008));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"LowSpeedBeep",*(unsigned int *)(v1 + 0x100c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"GlideEnergyReconery",*(unsigned int *)(v1 + 0x1010));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"WinterWarnUp",*(unsigned int *)(v1 + 0x1014));
  *v2 = 0;
  return;
}


// Function: JacRzcQuery @ 0xfc76c
void JacRzcQuery(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25aedc) {
    _ZN13CCanJACRefine5QueryEhh(dat_25aedc,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: JacRzcRecordSet @ 0xfc784
void JacRzcRecordSet(unsigned int a0,unsigned int a1,char a2,char a3,char a4,uint4 a5,uint4 a6,uint4 a7)
{
  uint4 a4_1; // stack + 0x0
  char v1;
  
  v1 = a4;
  if (dat_25aedc) {
    a4_1 = a5 & 0xff;
    a5 = a6 & 0xff;
    a6 = a7 & 0xff;
    _ZN13CCanJACRefine9RecordSetEhhhhhh(dat_25aedc,(uint1)a2,(uint1)a3,(uint1)v1); // tail-call
    return;
  }
  return;
}


// Function: JacRzcChargSet @ 0xfc7b8
void JacRzcChargSet(unsigned int a0,unsigned int a1,char a2)
{
  if (dat_25aedc) {
    _ZN13CCanJACRefine8ChargSetEh(dat_25aedc,(uint1)a2); // tail-call
    return;
  }
  return;
}


// Function: JacRzcChargTimeSet @ 0xfc7cc
void JacRzcChargTimeSet(unsigned int a0,unsigned int a1,char a2,char a3,char a4,uint4 a5,uint4 a6,uint4 a7)
{
  uint4 a4_1; // stack + 0x0
  char v1;
  
  v1 = a4;
  if (dat_25aedc) {
    a4_1 = a5 & 0xff;
    a5 = a6 & 0xff;
    a6 = a7 & 0xff;
    _ZN13CCanJACRefine12ChargTimeSetEhhhhhh(dat_25aedc,(uint1)a2,(uint1)a3,(uint1)v1); // tail-call
    return;
  }
  return;
}


// Function: JiangLingMyxGetSetData @ 0xfcd8c
void JiangLingMyxGetSetData(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b110;
  if (!dat_25b110)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"JiangLingMyx_SetData",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf18));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf1c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e9c5,*(unsigned int *)(v1 + 0xf20));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22fa94,*(unsigned int *)(v1 + 0xf24));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x237f55,*(unsigned int *)(v1 + 0xf28));
  *(unsigned int *)(v1 + 0xf18) = 0;
  return;
}


// Function: JiangLingMyxCarSet @ 0xfce14
void JiangLingMyxCarSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b110) {
    _ZN17CCanJiangling_Myx6CarSetEhh(dat_25b110,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: JiangLingMyxQuery @ 0xfce2c
void JiangLingMyxQuery(unsigned int a0,unsigned int a1,char a2)
{
  if (dat_25b110) {
    _ZN17CCanJiangling_Myx5QueryEh(dat_25b110,(uint1)a2); // tail-call
    return;
  }
  return;
}


// Function: JiangLingMyxAcSet @ 0xfce44
void JiangLingMyxAcSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b110) {
    _ZN17CCanJiangling_Myx5AcSetEhh(dat_25b110,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: JLGetCarBms5 @ 0xfdff8
void JLGetCarBms5(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25af10;
  if (!dat_25af10)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"JL_BAT_BMS5");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0x1024));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0x1028));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Djkzqwd",*(unsigned int *)(v1 + 0x102c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2367d9,*(unsigned int *)(v1 + 0x1030));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Nbqwd",*(unsigned int *)(v1 + 0x1034));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Qddjzt",*(unsigned int *)(v1 + 0x1038));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"YxcdjscdyMax",*(unsigned int *)(v1 + 0x103c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"YxcdjsxdlMax",*(unsigned int *)(v1 + 0x1040));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Gydczcqcdgl",*(unsigned int *)(v1 + 0x1044));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Gydczdqcdgl",*(unsigned int *)(v1 + 0x1048));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Cdjcddyqqz",*(unsigned int *)(v1 + 0x104c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Cdjcddlqqz",*(unsigned int *)(v1 + 0x1050));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Gydczcqfdgl",*(unsigned int *)(v1 + 0x1054));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Gydczdqfdgl",*(unsigned int *)(v1 + 0x1058));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dcdtdygc",*(unsigned int *)(v1 + 0x105c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dcdtdygf",*(unsigned int *)(v1 + 0x1060));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dcfdgl",*(unsigned int *)(v1 + 0x1064));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Socgdzs",*(unsigned int *)(v1 + 0x1068));
  *(unsigned int *)(v1 + 0x1024) = 0;
  return;
}


// Function: JLGetCarBms6 @ 0xfe150
void JLGetCarBms6(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25af10;
  if (!dat_25af10)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"JL_BAT_BMS6");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0x106c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0x1070));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Speed",*(unsigned int *)(v1 + 0x1074));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2382b3,*(unsigned int *)(v1 + 0x1078));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Kxslc",*(unsigned int *)(v1 + 0x107c));
  *(unsigned int *)(v1 + 0x106c) = 0;
  return;
}


// Function: Jnzq24vTsGetAvmInfo @ 0x113fb0
void Jnzq24vTsGetAvmInfo(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b2dc;
  if (!dat_25b2dc)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"Jnzq24V_AvmData",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf18));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf19));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22b9f1,(uint1)*(char *)(v1 + 0xf1a));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23c779,(uint1)*(char *)(v1 + 0xf1b));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23c77d,(uint1)*(char *)(v1 + 0xf1c));
  *(char *)(v1 + 0xf18) = 0;
  return;
}


// Function: JnzqStcTsGetCarData @ 0x115ebc
void JnzqStcTsGetCarData(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b334;
  if (!dat_25b334)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"JnzqStcTs_Data",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf18));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf19));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e967,(uint1)*(char *)(v1 + 0xf1a));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"FDriveMode",(uint1)*(char *)(v1 + 0xf1b));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RDriveMode",(uint1)*(char *)(v1 + 0xf1c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"WarnLed",(uint1)*(char *)(v1 + 0xf1d));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23cf04,*(unsigned int *)(v1 + 0xf20));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23cf08,(uint1)*(char *)(v1 + 0xf24));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"WaterTemp",(uint1)*(char *)(v1 + 0xf25));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"OilVal",(uint1)*(char *)(v1 + 0xf26));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Lowbeam",(uint1)*(char *)(v1 + 0xf27));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"HighBeam",(uint1)*(char *)(v1 + 0xf28));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"TurnLeft",(uint1)*(char *)(v1 + 0xf29));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"TurnRight",(uint1)*(char *)(v1 + 0xf2a));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"OilWarn",(uint1)*(char *)(v1 + 0xf2b));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Distance",*(unsigned int *)(v1 + 0xf2c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23cf23,(uint1)*(char *)(v1 + 0xf30));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Speed",(uint1)*(char *)(v1 + 0xf31));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22c690,(uint1)*(char *)(v1 + 0xf32));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"BatV_AD",(uint1)*(char *)(v1 + 0xf33));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"OilV_AD",(uint1)*(char *)(v1 + 0xf34));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"OilV_AD_VALID",(uint1)*(char *)(v1 + 0xf35));
  *(char *)(v1 + 0xf18) = 0;
  return;
}


// Function: JaguarLzGetDriveInfo @ 0x10facc
void JaguarLzGetDriveInfo(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b298;
  if (!dat_25b298)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"JaguarLzDriveInfo",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf18));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf1c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x233031,*(unsigned int *)(v1 + 0xf20));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d128,*(unsigned int *)(v1 + 0xf24));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Distance",*(unsigned int *)(v1 + 0xf28));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AvSpeed",*(unsigned int *)(v1 + 0xf2c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AvFuel",*(unsigned int *)(v1 + 0xf30));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Range",*(unsigned int *)(v1 + 0xf34));
  *(unsigned int *)(v1 + 0xf18) = 0;
  return;
}


// Function: JaguarLzGetSetInfo @ 0x10fb8c
void JaguarLzGetSetInfo(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b298;
  if (!dat_25b298)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"JaguarLzSetInfo",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf38));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf3c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23bdab,*(unsigned int *)(v1 + 0xf40));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Qbclsd",*(unsigned int *)(v1 + 0xf44));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23bdb7,*(unsigned int *)(v1 + 0xf48));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23bdba,*(unsigned int *)(v1 + 0xf4c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23bdbf,*(unsigned int *)(v1 + 0xf50));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Hdbpqd",*(unsigned int *)(v1 + 0xf54));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Xhlmd",*(unsigned int *)(v1 + 0xf58));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23bdd1,*(unsigned int *)(v1 + 0xf5c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Cfkxz",*(unsigned int *)(v1 + 0xf60));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d2e7,*(unsigned int *)(v1 + 0xf64));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Passivearming",*(unsigned int *)(v1 + 0xf68));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AutoRelockandArm",*(unsigned int *)(v1 + 0xf6c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"MirrorFoldBack",*(unsigned int *)(v1 + 0xf70));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ReverseMirrorDip",*(unsigned int *)(v1 + 0xf74));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AutoSensitivity",*(unsigned int *)(v1 + 0xf78));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ClimaticLeft",*(unsigned int *)(v1 + 0xf7c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ClimaticRight",*(unsigned int *)(v1 + 0xf80));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"VehicleUnits",*(unsigned int *)(v1 + 0xf84));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23be53,*(unsigned int *)(v1 + 0xf88));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zdygd",*(unsigned int *)(v1 + 0xf8c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23be57,*(unsigned int *)(v1 + 0xf90));
  *(unsigned int *)(v1 + 0xf38) = 0;
  return;
}


// Function: JiMaiFlGetTpmsInfo @ 0x11207c
void JiMaiFlGetTpmsInfo(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b2a8;
  if (!dat_25b2a8)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"JiMaiFl_TpmsInfo",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf18));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf1c));
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,0x22dd95,v1 + 0xf20,4);
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,0x22d064,v1 + 0xf30,4);
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,0x2397e3,v1 + 0xf40,4);
  *(unsigned int *)(v1 + 0xf18) = 0;
  return;
}


// Function: JiMaiFlGetBmsInfo @ 0x11210c
void JiMaiFlGetBmsInfo(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b2a8;
  if (!dat_25b2a8)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"JiMaiFl_BmsInfo",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf50));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf54));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x231357,*(unsigned int *)(v1 + 0xf58));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x235c9d,*(unsigned int *)(v1 + 0xf5c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22f554,*(unsigned int *)(v1 + 0xf60));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"CellTempMax",*(unsigned int *)(v1 + 0xf64));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"CellTempMin",*(unsigned int *)(v1 + 0xf68));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Bsmdfk",*(unsigned int *)(v1 + 0xf6c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2305bd,*(unsigned int *)(v1 + 0xf70));
  *(unsigned int *)(v1 + 0xf50) = 0;
  return;
}


// Function: JiMaiFlGetAbsInfo @ 0x1121e0
void JiMaiFlGetAbsInfo(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b2a8;
  if (!dat_25b2a8)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"JiMaiFl_AbsInfo",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf74));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf78));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"TpmsWarn",*(unsigned int *)(v1 + 0xf7c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"TpmsFail",*(unsigned int *)(v1 + 0xf80));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RstSta",*(unsigned int *)(v1 + 0xf84));
  *(unsigned int *)(v1 + 0xf74) = 0;
  return;
}


// Function: JiMaiFlGetMotorInfo @ 0x112268
void JiMaiFlGetMotorInfo(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b2a8;
  if (!dat_25b2a8)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"JiMaiFl_MotorInfo",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf88));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf8c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2367d9,*(unsigned int *)(v1 + 0xf90));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Djkzqwd",*(unsigned int *)(v1 + 0xf94));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2367bd,*(unsigned int *)(v1 + 0xf98));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Djnjyxw",*(unsigned int *)(v1 + 0xf9c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23c11a,*(unsigned int *)(v1 + 4000));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Djmxdl",*(unsigned int *)(v1 + 0xfa4));
  *(unsigned int *)(v1 + 0xf88) = 0;
  return;
}


// Function: JiMaiFlGetSetInfo @ 0x112328
void JiMaiFlGetSetInfo(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b2a8;
  if (!dat_25b2a8)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"JiMaiFl_SetInfo",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xfa8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xfac));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2330e5,*(unsigned int *)(v1 + 0xfb0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dstxykgzt",*(unsigned int *)(v1 + 0xfb4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Xdczt",*(unsigned int *)(v1 + 0xfb8));
  *(unsigned int *)(v1 + 0xfa8) = 0;
  return;
}


// Function: JiMaiFlGetFactoryVerInfo @ 0x1123b0
void JiMaiFlGetFactoryVerInfo(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  char *v2; // r6
  
  v1 = dat_25b2a8;
  if (!dat_25b2a8)
    return;
  v2 = (char *)(dat_25b2a8 + 0xfc4);
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"JiMaiFl_FacVerInfo",a0,a1);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xfbc));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xfc0));
  _ZN11CJNIHandler17SetByteArrayFieldEPKciS1_i(0x25b4c8,"szCanVer",0x32,v2,strlen(v2));
  *(unsigned int *)(v1 + 0xfbc) = 0;
  return;
}


// Function: JiMaiFlGetSdylbcInfo @ 0x112424
void JiMaiFlGetSdylbcInfo(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b2a8;
  if (!dat_25b2a8)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"JiMaiFl_Sdylbc",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xff8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xffc));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Sdylbczy",*(unsigned int *)(v1 + 0x1000));
  *(unsigned int *)(v1 + 0xff8) = 0;
  return;
}


// Function: JiMaiFlGetSetInfo2 @ 0x11248c
void JiMaiFlGetSetInfo2(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b2a8;
  if (!dat_25b2a8)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"JiMaiFl_Set2");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0x1004));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0x1008));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23c175,*(unsigned int *)(v1 + 0x100c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e128,*(unsigned int *)(v1 + 0x1010));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Bwhjkqj",*(unsigned int *)(v1 + 0x1014));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23c182,*(unsigned int *)(v1 + 0x1018));
  *(unsigned int *)(v1 + 0x1004) = 0;
  return;
}


// Function: Jaguar2LzGetAirInfo @ 0x112520
void Jaguar2LzGetAirInfo(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b2ac;
  if (!dat_25b2ac)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"Jaguar2LzAirInfo",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf18));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf1c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AutoSensitivity",*(unsigned int *)(v1 + 0xf20));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ChairMenu",*(unsigned int *)(v1 + 0xf24));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Qbljr",*(unsigned int *)(v1 + 0xf28));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"NANOE",*(unsigned int *)(v1 + 0xf2c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Yzywd",*(unsigned int *)(v1 + 0xf30));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zzywd",*(unsigned int *)(v1 + 0xf34));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zybqy",*(unsigned int *)(v1 + 0xf38));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zzyqy",*(unsigned int *)(v1 + 0xf3c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Yybqy",*(unsigned int *)(v1 + 0xf40));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Yzyqy",*(unsigned int *)(v1 + 0xf44));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zzyam",*(unsigned int *)(v1 + 0xf48));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Yzyam",*(unsigned int *)(v1 + 0xf4c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ryzywd",*(unsigned int *)(v1 + 0xf50));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Rzzywd",*(unsigned int *)(v1 + 0xf54));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Hzpxsf",*(unsigned int *)(v1 + 0xf58));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Hzxxsf",*(unsigned int *)(v1 + 0xf5c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"HzcfmsAuto",*(unsigned int *)(v1 + 0xf60));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Hypxsf",*(unsigned int *)(v1 + 0xf64));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Hyxxsf",*(unsigned int *)(v1 + 0xf68));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Hycfms",*(unsigned int *)(v1 + 0xf6c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23c214,*(unsigned int *)(v1 + 0xf70));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RZybqy",*(unsigned int *)(v1 + 0xf74));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RZzyqy",*(unsigned int *)(v1 + 0xf78));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RYybqy",*(unsigned int *)(v1 + 0xf7c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RYzyqy",*(unsigned int *)(v1 + 0xf80));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zzyamqd",*(unsigned int *)(v1 + 0xf84));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zzyamqy",*(unsigned int *)(v1 + 0xf88));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Yzyamqd",*(unsigned int *)(v1 + 0xf8c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Yzyamqy",*(unsigned int *)(v1 + 0xf90));
  *(unsigned int *)(v1 + 0xf18) = 0;
  return;
}


// Function: Jaguar2LzGetSetInfo @ 0x112780
void Jaguar2LzGetSetInfo(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  unsigned int *v2; // r6
  
  v1 = dat_25b2ac;
  if (!dat_25b2ac)
    return;
  v2 = (unsigned int *)(dat_25b2ac + 0x1000);
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"Jaguar2LzSetInfo");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf94));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf98));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"StageUnlock",*(unsigned int *)(v1 + 0xf9c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"MirrirFoldBack",*(unsigned int *)(v1 + 4000));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"IntruionTilt",*(unsigned int *)(v1 + 0xfa4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DriverAwayLocking",*(unsigned int *)(v1 + 0xfa8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"GlobalOpen",*(unsigned int *)(v1 + 0xfac));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"GlobalClose",*(unsigned int *)(v1 + 0xfb0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ReverseMirrorDip",*(unsigned int *)(v1 + 0xfb4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DistanceUnit",*(unsigned int *)(v1 + 0xfb8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Language",*(unsigned int *)(v1 + 0xfbc));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23a9fb,*(unsigned int *)(v1 + 0xfc0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DsdGsd",*(unsigned int *)(v1 + 0xfc4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dmcqb",*(unsigned int *)(v1 + 0xfc8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e967,*(unsigned int *)(v1 + 0xfcc));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e996,*(unsigned int *)(v1 + 0xfd0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Kqxjmsxs",*(unsigned int *)(v1 + 0xfd4));
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,"Ltybcju",v1 + 0xfd8,4);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23c2c3,*(unsigned int *)(v1 + 0xfe8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zdjrxdfbl",*(unsigned int *)(v1 + 0xfec));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ktwbtfkzd",*(unsigned int *)(v1 + 0xff0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"CycleSensitivity",*(unsigned int *)(v1 + 0xff4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23c2ed,*(unsigned int *)(v1 + 0xff8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x236f46,*(unsigned int *)(v1 + 0xffc));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23c2f2,*v2);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Fdjzt",*(unsigned int *)(v1 + 0x1004));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23c2fd,*(unsigned int *)(v1 + 0x1008));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23c302,*(unsigned int *)(v1 + 0x100c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zdbczt",*(unsigned int *)(v1 + 0x1010));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zd360bcjlkz",*(unsigned int *)(v1 + 0x1014));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23112a,*(unsigned int *)(v1 + 0x1018));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Hjzmld",*(unsigned int *)(v1 + 0x101c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Hjzmys",*(unsigned int *)(v1 + 0x1020));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23c321,*(unsigned int *)(v1 + 0x1024));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Cssdj",*(unsigned int *)(v1 + 0x1028));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dqylqd",*(unsigned int *)(v1 + 0x102c));
  *(unsigned int *)(v1 + 0xf94) = 0;
  return;
}


// Function: Jaguar2LzGetTripInfo @ 0x112a30
void Jaguar2LzGetTripInfo(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b2ac;
  if (!dat_25b2ac)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"Jaguar2LzTripInfo");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0x1030));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0x1034));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22b9ec,*(unsigned int *)(v1 + 0x1038));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AvFuel",*(unsigned int *)(v1 + 0x103c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Distance",*(unsigned int *)(v1 + 0x1040));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AvSpd",*(unsigned int *)(v1 + 0x1044));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23bb39,*(unsigned int *)(v1 + 0x1048));
  *(unsigned int *)(v1 + 0x1030) = 0;
  return;
}


// Function: Jaguar2LzGetAmpInfo @ 0x112ad8
void Jaguar2LzGetAmpInfo(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b2ac;
  if (!dat_25b2ac)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"Jaguar2LzAmpInfo");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0x104c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0x1050));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d361,*(unsigned int *)(v1 + 0x1054));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Balance",*(unsigned int *)(v1 + 0x1058));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Fader",*(unsigned int *)(v1 + 0x105c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22fc1d,*(unsigned int *)(v1 + 0x1060));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Middle",*(unsigned int *)(v1 + 0x1064));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Treble",*(unsigned int *)(v1 + 0x1068));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23158c,*(unsigned int *)(v1 + 0x106c));
  *(unsigned int *)(v1 + 0x104c) = 0;
  return;
}


// Function: Jaguar2LzGetFuleInfo @ 0x112ba0
void Jaguar2LzGetFuleInfo(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b2ac;
  if (!dat_25b2ac)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"Jaguar2LzFuleInfo");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0x1070));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0x1074));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Mxshyl",*(unsigned int *)(v1 + 0x1078));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dqzzhyx",*(unsigned int *)(v1 + 0x107c));
  *(unsigned int *)(v1 + 0x1070) = 0;
  return;
}


// Function: Jaguar2LzGetBaseInfo @ 0x112c14
void Jaguar2LzGetBaseInfo(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  unsigned int *v2; // r5
  
  v1 = dat_25b2ac;
  if (!dat_25b2ac)
    return;
  v2 = (unsigned int *)(dat_25b2ac + 0x1080);
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"Jaguar2LzBaseInfo",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*v2);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0x1084));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23c2f2,*(unsigned int *)(v1 + 0x1088));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zdbczt",*(unsigned int *)(v1 + 0x108c));
  *v2 = 0;
  return;
}

