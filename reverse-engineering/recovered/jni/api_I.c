// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: IsHaveAc @ 0xdd0cc
void IsHaveAc(void)
{
  _Z13Can_IsAHaveAcv(); // tail-call
  return;
}


// Function: IsGotoSync @ 0xd5bd4
unsigned int IsGotoSync(void)
{
  unsigned int v1;
  int4 v2;
  
  v2 = dat_25aeb8;
  if ((!dat_25aeb8) && (v2 = dat_25b024, !dat_25b024)) {
    v1 = 0;
    if (dat_25b33c)
      v1 = *(unsigned int *)(dat_25b33c + 0x1668);
    return v1;
  }
  return *(unsigned int *)(v2 + 0x1668);
}


// Function: IsuzuXpQuery @ 0x109744
void IsuzuXpQuery(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b1ec) {
    _ZN11CCanIsuzuXp5QueryEhh(dat_25b1ec,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: IvecoXbsGetBaseInfo @ 0x10b410
void IvecoXbsGetBaseInfo(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b22c;
  if (!dat_25b22c)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"IvecoXbsBaseInfo",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf18));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf1c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x238301,*(unsigned int *)(v1 + 0xf20));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ygdzt",*(unsigned int *)(v1 + 0xf24));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Jgdzt",*(unsigned int *)(v1 + 0xf28));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zddzt",*(unsigned int *)(v1 + 0xf2c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2357fd,*(unsigned int *)(v1 + 0xf30));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x233174,*(unsigned int *)(v1 + 0xf34));
  *(unsigned int *)(v1 + 0xf18) = 0;
  return;
}


// Function: IvecoXbsQuery @ 0x10b4d0
void IvecoXbsQuery(unsigned int a0,unsigned int a1,char a2)
{
  if (dat_25b22c) {
    _ZN14CCan_Iveco_Xbs5QueryEh(dat_25b22c,(uint1)a2); // tail-call
    return;
  }
  return;
}


// Function: IvecoXbsCmd @ 0x10b4e8
void IvecoXbsCmd(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b22c) {
    _ZN14CCan_Iveco_Xbs3CmdEhh(dat_25b22c,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: InfinitiRzcGetCarSet1 @ 0x1190b8
void InfinitiRzcGetCarSet1(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b39c;
  if (!dat_25b39c)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"InfinitiRzc_Set1",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf18));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf1c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Msjccndzddk",*(unsigned int *)(v1 + 0xf20));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zddlmd",*(unsigned int *)(v1 + 0xf24));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zddgsj",*(unsigned int *)(v1 + 0xf28));
  *(unsigned int *)(v1 + 0xf18) = 0;
  return;
}


// Function: InfinitiRzcGetCarSet2 @ 0x119140
void InfinitiRzcGetCarSet2(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b39c;
  if (!dat_25b39c)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"InfinitiRzc_Set2",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf2c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf30));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x232cb8,*(unsigned int *)(v1 + 0xf34));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Znysks",*(unsigned int *)(v1 + 0xf38));
  *(unsigned int *)(v1 + 0xf2c) = 0;
  return;
}


// Function: InfinitiRzcGetCarSet3 @ 0x1191b8
void InfinitiRzcGetCarSet3(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b39c;
  if (!dat_25b39c)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"InfinitiRzc_Set3",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf3c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf40));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ParkigSensorDisplay",*(unsigned int *)(v1 + 0xf44));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"CornerSensorSensitivity",*(unsigned int *)(v1 + 0xf48));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"CentreSensorSensitivity",*(unsigned int *)(v1 + 0xf4c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Xcsfxpzdsy",*(unsigned int *)(v1 + 0xf50));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Xcsjszzdht",*(unsigned int *)(v1 + 0xf54));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Csldjxsygq",*(unsigned int *)(v1 + 0xf58));
  *(unsigned int *)(v1 + 0xf3c) = 0;
  return;
}


// Function: InfinitiRzcGetAvmInfo @ 0x119278
void InfinitiRzcGetAvmInfo(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b39c;
  if (!dat_25b39c)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"InfinitiRzc_Avm",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf5c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf60));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"PredictiveCourseLines",*(unsigned int *)(v1 + 0xf64));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DefaulttoFrontSideView",*(unsigned int *)(v1 + 0xf68));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"BlindAreaReminder",*(unsigned int *)(v1 + 0xf6c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ParkingSensorDisplay",*(unsigned int *)(v1 + 0xf70));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"CornerSensorSensitivity",*(unsigned int *)(v1 + 0xf74));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ParkingSensorBeep",*(unsigned int *)(v1 + 0xf78));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"CameraSta",*(unsigned int *)(v1 + 0xf7c));
  *(unsigned int *)(v1 + 0xf5c) = 0;
  return;
}


// Function: IvecoRzcGetTpmsInfo @ 0x10f970
void IvecoRzcGetTpmsInfo(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b294;
  if (!dat_25b294)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"IvecoRzcTpmsInfo");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf18));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf1c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Status",*(unsigned int *)(v1 + 0xf20));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22b9ec,*(unsigned int *)(v1 + 0xf24));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x233b70,*(unsigned int *)(v1 + 0xf28));
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,0x2397e3,v1 + 0xf2c,6);
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,0x232913,v1 + 0xf44,6);
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,"CtiWheelEndElectricalFailt0",v1 + 0xf5c,6);
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,"CtiTireStatus",v1 + 0xf74,6);
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,"CtiWheelSensorStatus",v1 + 0xf8c,6);
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,"TirePressureThresholdDetection",v1 + 0xfa4,6);
  *(unsigned int *)(v1 + 0xf18) = 0;
  return;
}


// Function: IvecoRzcAirCmd @ 0x10fa78
void IvecoRzcAirCmd(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b294) {
    _ZN14CCan_Iveco_Rzc6AirCmdEhh(dat_25b294,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: IvecoRzcSpeechCmd @ 0x10fa90
void IvecoRzcSpeechCmd(unsigned int a0,unsigned int a1,char a2,char a3,uint4 a4)
{
  if (dat_25b294) {
    _ZN14CCan_Iveco_Rzc9SpeechCmdEhhh(dat_25b294,(uint1)a2,(uint1)a3,a4 & 0xff); // tail-call
    return;
  }
  return;
}


// Function: IvecoRzcQueryData @ 0x10fab4
void IvecoRzcQueryData(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b294) {
    _ZN14CCan_Iveco_Rzc5QueryEhh(dat_25b294,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: IvecoOs48vRzcGetDcDcInfo @ 0x112c84
void IvecoOs48vRzcGetDcDcInfo(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b2b0;
  if (!dat_25b2b0)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"IvecoOs48vRzc_DcDcInfo",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf18));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf1c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DcdcSrdy",*(unsigned int *)(v1 + 0xf20));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DcdcSrdl",*(unsigned int *)(v1 + 0xf24));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dcdc48vScdy",*(unsigned int *)(v1 + 0xf28));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dcdc48vScdl",*(unsigned int *)(v1 + 0xf2c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DcdcLczt",*(unsigned int *)(v1 + 0xf30));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dcsyyxcddl",*(unsigned int *)(v1 + 0xf34));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23c3e9,*(unsigned int *)(v1 + 0xf38));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dcdc12vSrdy",*(unsigned int *)(v1 + 0xf3c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dcdc12vSrdl",*(unsigned int *)(v1 + 0xf40));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22f554,*(unsigned int *)(v1 + 0xf44));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dczdy",*(unsigned int *)(v1 + 0xf48));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dczdl",*(unsigned int *)(v1 + 0xf4c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x238685,*(unsigned int *)(v1 + 0xf50));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Bmszjzt",*(unsigned int *)(v1 + 0xf54));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23c41a,*(unsigned int *)(v1 + 0xf58));
  *(unsigned int *)(v1 + 0xf18) = 0;
  return;
}


// Function: IvecoOs48vRzcGetWarnInfo @ 0x112de8
void IvecoOs48vRzcGetWarnInfo(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b2b0;
  if (!dat_25b2b0)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"IvecoOs48vRzc_WarnInfo",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf5c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf60));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"BmsXtgzzt",*(unsigned int *)(v1 + 0xf64));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23c440,*(unsigned int *)(v1 + 0xf68));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Soctb",*(unsigned int *)(v1 + 0xf6c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dtycd",*(unsigned int *)(v1 + 0xf70));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dtdyg",*(unsigned int *)(v1 + 0xf74));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dtdyd",*(unsigned int *)(v1 + 0xf78));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dcdyg",*(unsigned int *)(v1 + 0xf7c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dcdyd",*(unsigned int *)(v1 + 0xf80));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"BmsZjgz",*(unsigned int *)(v1 + 0xf84));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23c471,*(unsigned int *)(v1 + 0xf88));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23c476,*(unsigned int *)(v1 + 0xf8c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Cddlgd",*(unsigned int *)(v1 + 0xf90));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Fddlgd",*(unsigned int *)(v1 + 0xf94));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dcwcd",*(unsigned int *)(v1 + 0xf98));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dcwdgg",*(unsigned int *)(v1 + 0xf9c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dcwdgd",*(unsigned int *)(v1 + 4000));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DcdcScdlgz",*(unsigned int *)(v1 + 0xfa4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DcdcSrgy",*(unsigned int *)(v1 + 0xfa8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DcdcSrqy",*(unsigned int *)(v1 + 0xfac));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DcdcGwgz",*(unsigned int *)(v1 + 0xfb0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DcdcYjgz",*(unsigned int *)(v1 + 0xfb4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DcdcZjgz",*(unsigned int *)(v1 + 0xfb8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dctxgz",*(unsigned int *)(v1 + 0xfbc));
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,0x22c75e,v1 + 0xfc0,9);
  *(unsigned int *)(v1 + 0xf5c) = 0;
  return;
}


// Function: IvecoOs48vRzcGetWarnSta @ 0x112ff0
void IvecoOs48vRzcGetWarnSta(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b2b0;
  if (!dat_25b2b0)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"IvecoOs48vRzc_WarnSta",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xfe4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xfe8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22b9f1,*(unsigned int *)(v1 + 0xfec));
  *(unsigned int *)(v1 + 0xfe4) = 0;
  return;
}


// Function: IsHaveEps @ 0xcdb8c
char IsHaveEps(void)
{
  char v1;
  int4 v2; // r0
  
  v2 = _ZN10CCanHanler10GetCanInfoEv(&Can);
  v1 = 0;
  if (v2)
    v1 = *(char *)(v2 + 0x42c);
  return v1;
}


// Function: IsHaveForeRadar @ 0xcdba4
char IsHaveForeRadar(void)
{
  char v1;
  int4 v2; // r0
  
  v2 = _ZN10CCanHanler10GetCanInfoEv(&Can);
  v1 = 0;
  if (v2)
    v1 = *(char *)(v2 + 0x420);
  return v1;
}


// Function: IsHaveRadar @ 0xcdbbc
char IsHaveRadar(void)
{
  char v1;
  int4 v2; // r0
  
  v2 = _ZN10CCanHanler10GetCanInfoEv(&Can);
  v1 = 0;
  if (v2)
    v1 = *(char *)(v2 + 0x424);
  return v1;
}


// Function: IsHaveLrRadar @ 0xcdbd4
uint4 IsHaveLrRadar(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  uint4 v1;
  unsigned int v2; // r2
  unsigned long long v3;
  
  v3 = _ZN10CCanHanler10GetCanInfoEv(&Can);
  v1 = 0;
  if ((int4)v3) {
    if (dat_25ae90) {
      v1 = _Z7GetCansh(0x4b,(int4)((uint8)v3 >> 0x20),v2,a3); // tail-call
      return v1;
    }
    v1 = *(uint1 *)((int4)v3 + 0x434);
  }
  return v1;
}

