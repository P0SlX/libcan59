// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: SenovaAcSet @ 0xe0ec0
void SenovaAcSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25af80) {
    _ZN10CCanSenova5AcSetEhh(dat_25af80,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: SaicRwMgQuery @ 0xf6fd0
void SaicRwMgQuery(unsigned int a0,unsigned int a1,char a2,char a3,uint4 a4)
{
  if (dat_25b08c) {
    _ZN14CCanSailRwMgWc5QueryEhhh(dat_25b08c,(uint1)a2,(uint1)a3,a4 & 0xff); // tail-call
    return;
  }
  return;
}


// Function: SenovaCameraSet @ 0xefab0
void SenovaCameraSet(unsigned int a0,unsigned int a1,char a2,char a3,uint4 a4)
{
  if (dat_25af80) {
    _ZN10CCanSenova9CameraSetEhhh(dat_25af80,(uint1)a2,(uint1)a3,a4 & 0xff); // tail-call
    return;
  }
  return;
}


// Function: SenovaQuery @ 0xefad4
void SenovaQuery(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25af80) {
    _ZN10CCanSenova5QueryEhh(dat_25af80,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: SaicDtV80GetBmsMsg1 @ 0xf5654
void SaicDtV80GetBmsMsg1(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b06c;
  if (!dat_25b06c)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"DT_V80_BMS_MSG_1",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf18));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf19));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dczzdy",*(unsigned int *)(v1 + 0xf1c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dczzdl",*(unsigned int *)(v1 + 0xf20));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22f554,(uint1)*(char *)(v1 + 0xf24));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dczzgwd",(uint1)*(char *)(v1 + 0xf25));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dczzdwd",(uint1)*(char *)(v1 + 0xf26));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dczgdtdy",*(unsigned int *)(v1 + 0xf28));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dczddtdy",*(unsigned int *)(v1 + 0xf2c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zgdtdyxh",(uint1)*(char *)(v1 + 0xf30));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zgdtdyxnbh",(uint1)*(char *)(v1 + 0xf31));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zddtdyxh",(uint1)*(char *)(v1 + 0xf32));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zddtdyxnbh",(uint1)*(char *)(v1 + 0xf33));
  *(char *)(v1 + 0xf18) = 0;
  return;
}


// Function: SaicDtV80GetBmsMsg2 @ 0xf5770
void SaicDtV80GetBmsMsg2(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b06c;
  if (!dat_25b06c)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"DT_V80_BMS_MSG_2",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf34));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf35));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Cdjscdy",*(unsigned int *)(v1 + 0xf38));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Cdjscdl",*(unsigned int *)(v1 + 0xf3c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"CdjSta",(uint1)*(char *)(v1 + 0xf40));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Yjcdwcsj",*(unsigned int *)(v1 + 0xf44));
  *(char *)(v1 + 0xf34) = 0;
  return;
}


// Function: SaicDtV80GetBmsMsg3 @ 0xf580c
void SaicDtV80GetBmsMsg3(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b06c;
  if (!dat_25b06c)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"DT_V80_BMS_MSG_3");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf48));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf49));
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,"Dcdy1",v1 + 0xf4c,0x58);
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,"Dcdy2",v1 + 0x10ac,0x58);
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,"Dcdy3",v1 + 0x120c,0x58);
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,"Dcdy4",v1 + 0x136c,0x58);
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,"DyMax",v1 + 0x14cc,4);
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,"DyMaxJh",v1 + 0x14dc,4);
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,"DyMin",v1 + 0x14ec,4);
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,"DyMinJh",v1 + 0x14fc,4);
  *(char *)(v1 + 0xf48) = 0;
  return;
}


// Function: SaicDtV80GetBmsMsg4 @ 0xf5910
void SaicDtV80GetBmsMsg4(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b06c;
  if (!dat_25b06c)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"DT_V80_BMS_MSG_4",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0x150c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0x150d));
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,"Xncywd1",v1 + 0x1510,0x16);
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,"Xncywd2",v1 + 0x1568,0x16);
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,"Xncywd3",v1 + 0x15c0,0x16);
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,"Xncywd4",v1 + 0x1618,0x16);
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,"XncywdMax",v1 + 0x1670,4);
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,"XncywdMaxJh",v1 + 0x1680,4);
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,"XncywdMin",v1 + 0x1690,4);
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,"XncywdMinJh",v1 + 0x16a0,4);
  *(char *)(v1 + 0x150c) = 0;
  return;
}


// Function: SaicDtV80GetBmsMsg5 @ 0xf5a08
void SaicDtV80GetBmsMsg5(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b06c;
  if (!dat_25b06c)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"DT_V80_BMS_MSG_5");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0x16b0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0x16b4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dcxtgzzt",*(unsigned int *)(v1 + 0x16b8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Xtjyzz",*(unsigned int *)(v1 + 0x16bc));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2367b8,*(unsigned int *)(v1 + 0x16c0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2367bd,*(unsigned int *)(v1 + 0x16c4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2367c2,*(unsigned int *)(v1 + 0x16c8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2367c7,*(unsigned int *)(v1 + 0x16cc));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"VcuJsZs",*(unsigned int *)(v1 + 0x16d0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2367d4,*(unsigned int *)(v1 + 0x16d4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2367d9,*(unsigned int *)(v1 + 0x16d8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DxwdMaxId",*(unsigned int *)(v1 + 0x16dc));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DxwdMinId",*(unsigned int *)(v1 + 0x16e0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"PtMode",*(unsigned int *)(v1 + 0x16e4));
  *(unsigned int *)(v1 + 0x16b0) = 0;
  return;
}


// Function: SaicDtV80GetWarn @ 0xf5b20
void SaicDtV80GetWarn(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b06c;
  if (!dat_25b06c)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"DT_V80_BMS_ERR");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0x16e8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0x16e9));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"WarnNum",(uint1)*(char *)(v1 + 0x16ea));
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,0x22dd95,v1 + 0x16ec,3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"CdSta",(uint1)*(char *)(v1 + 0x16f8));
  *(char *)(v1 + 0x16e8) = 0;
  return;
}


// Function: SaicDtV80GetBmsWarn @ 0xf5bb4
void SaicDtV80GetBmsWarn(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b06c;
  if (!dat_25b06c)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"DT_V80_BMS_WARN");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0x16fc));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0x1700));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dlxdcgz",*(unsigned int *)(v1 + 0x1704));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Gybjd",*(unsigned int *)(v1 + 0x1708));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dczjysx",*(unsigned int *)(v1 + 0x170c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zcbjd",*(unsigned int *)(v1 + 0x1710));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Djgzzsd",*(unsigned int *)(v1 + 0x1714));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Djxtgr",*(unsigned int *)(v1 + 0x1718));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x236845,*(unsigned int *)(v1 + 0x171c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zkbgz",*(unsigned int *)(v1 + 0x1720));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"WarnNum",*(unsigned int *)(v1 + 0x1724));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ready",*(unsigned int *)(v1 + 0x1728));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Cdszzt",*(unsigned int *)(v1 + 0x172c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23685d,*(unsigned int *)(v1 + 0x1730));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dlxdcqd",*(unsigned int *)(v1 + 0x1734));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Fzdcdl",*(unsigned int *)(v1 + 0x1738));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22f554,*(unsigned int *)(v1 + 0x173c));
  *(unsigned int *)(v1 + 0x16fc) = 0;
  return;
}


// Function: SaicDtV80GetDriveInfo @ 0xf5cfc
void SaicDtV80GetDriveInfo(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  unsigned int *v2; // r5
  
  v1 = dat_25b06c;
  if (!dat_25b06c)
    return;
  v2 = (unsigned int *)(dat_25b06c + 0x1740);
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"DT_V80_DRIVE_INFO",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*v2);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0x1744));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2331be,*(unsigned int *)(v1 + 0x1748));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Speed",*(unsigned int *)(v1 + 0x174c));
  *v2 = 0;
  return;
}


// Function: SaicRwMgGetCarSet @ 0xf6db8
void SaicRwMgGetCarSet(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b08c;
  if (!dat_25b08c)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"SailRwMg_SetData",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf20));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf24));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Bwhjdcd",*(unsigned int *)(v1 + 0xf28));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Bwhjjgd",*(unsigned int *)(v1 + 0xf2c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Bwhjhwd",*(unsigned int *)(v1 + 0xf30));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22db84,*(unsigned int *)(v1 + 0xf34));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Bwhjcxsj",*(unsigned int *)(v1 + 0xf38));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Xcdzsdcd",*(unsigned int *)(v1 + 0xf3c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Xcdzsjgd",*(unsigned int *)(v1 + 0xf40));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Xcdzshwd",*(unsigned int *)(v1 + 0xf44));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2300a5,*(unsigned int *)(v1 + 0xf48));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Xcdzscxsj",*(unsigned int *)(v1 + 0xf4c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Znjcjssd",*(unsigned int *)(v1 + 0xf50));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ykjsmssd",*(unsigned int *)(v1 + 0xf54));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Bwhjzt",*(unsigned int *)(v1 + 0xf58));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Xczszt",*(unsigned int *)(v1 + 0xf5c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e9c9,*(unsigned int *)(v1 + 0xf60));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Hfccsz",*(unsigned int *)(v1 + 0xf64));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e97a,*(unsigned int *)(v1 + 0xf68));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Hccscwld",*(unsigned int *)(v1 + 0xf6c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zdmsfl",*(unsigned int *)(v1 + 0xf70));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Fqwdsz",*(unsigned int *)(v1 + 0xf74));
  *(unsigned int *)(v1 + 0xf20) = 0;
  return;
}


// Function: SaicRwMgAirKey @ 0xf6f78
void SaicRwMgAirKey(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b08c) {
    _ZN14CCanSailRwMgWc6AirKeyEhh(dat_25b08c,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: SaicRwMgCarSet @ 0xf6f90
void SaicRwMgCarSet(unsigned int a0,unsigned int a1,char a2,char a3,char a4,uint4 a5)
{
  uint4 a4_1; // stack + 0x0
  char v1;
  
  v1 = a4;
  if (dat_25b08c) {
    a4_1 = a5 & 0xff;
    _ZN14CCanSailRwMgWc6CarSetEhhhh(dat_25b08c,(uint1)a2,(uint1)a3,(uint1)v1); // tail-call
    return;
  }
  return;
}


// Function: SaicRwMgLangSet @ 0xf6fb8
void SaicRwMgLangSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b08c) {
    _ZN14CCanSailRwMgWc7LangSetEhh(dat_25b08c,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: SenovaOdGetCameraSta @ 0xfc224
void SenovaOdGetCameraSta(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b10c;
  if (!dat_25b10c)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"SenovaOd_CameraSta",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf18));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf1c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22b9f1,*(unsigned int *)(v1 + 0xf20));
  *(unsigned int *)(v1 + 0xf18) = 0;
  return;
}


// Function: SenovaOdAcSet @ 0xfc288
void SenovaOdAcSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b10c) {
    _ZN12CCanSenovaOd5AcSetEhh(dat_25b10c,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: SenovaOdCameraSet @ 0xfc2a0
void SenovaOdCameraSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b10c) {
    _ZN12CCanSenovaOd9CameraSetEhh(dat_25b10c,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: SenovaOdQuery @ 0xfc2b8
void SenovaOdQuery(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b10c) {
    _ZN12CCanSenovaOd5QueryEhh(dat_25b10c,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: SciLzKeyCmd @ 0xfa214
void SciLzKeyCmd(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b0e0) {
    _ZN9CCanSciLz6KeySetEhh(dat_25b0e0,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: SGMWWcGetWarnData @ 0xfdf58
void SGMWWcGetWarnData(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b128;
  if (!dat_25b128)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"SGMW_Wc_WarnData",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf20));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf24));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"TotalNum",*(unsigned int *)(v1 + 0xf28));
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,0x22c75e,v1 + 0xf2c,7);
  *(unsigned int *)(v1 + 0xf20) = 0;
  return;
}


// Function: SGMWWcQuery @ 0xfdfd4
void SGMWWcQuery(unsigned int a0,unsigned int a1,char a2,char a3,uint4 a4)
{
  if (dat_25b128) {
    _ZN12CCan_SGMW_Wc5QueryEhhh(dat_25b128,(uint1)a2,(uint1)a3,a4 & 0xff); // tail-call
    return;
  }
  return;
}


// Function: SwmRzcGetSetData @ 0x107a84
void SwmRzcGetSetData(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b1c4;
  if (!dat_25b1c4)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"SwmRzc_Set",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf18));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf1c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Bwhjsjsz",*(unsigned int *)(v1 + 0xf20));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Hfmqjc",*(unsigned int *)(v1 + 0xf24));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ydwtyc",*(unsigned int *)(v1 + 0xf28));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2332e6,*(unsigned int *)(v1 + 0xf2c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23a38c,*(unsigned int *)(v1 + 0xf30));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23a391,*(unsigned int *)(v1 + 0xf34));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Qfpzyj",*(unsigned int *)(v1 + 0xf38));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Cdplyj",*(unsigned int *)(v1 + 0xf3c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d2e7,*(unsigned int *)(v1 + 0xf40));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Fwdzt",*(unsigned int *)(v1 + 0xf44));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ztglkg",*(unsigned int *)(v1 + 0xf48));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Fzxkg",*(unsigned int *)(v1 + 0xf4c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"sDZgsxs",*(unsigned int *)(v1 + 0xf50));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dldcyx",*(unsigned int *)(v1 + 0xf54));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23a3b2,*(unsigned int *)(v1 + 0xf58));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Csgbgn",*(unsigned int *)(v1 + 0xf5c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23a3be,*(unsigned int *)(v1 + 0xf60));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Hsjzdzd",*(unsigned int *)(v1 + 0xf64));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AvmBri",*(unsigned int *)(v1 + 0xf68));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AvmCon",*(unsigned int *)(v1 + 0xf6c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AvmSat",*(unsigned int *)(v1 + 0xf70));
  *(unsigned int *)(v1 + 0xf18) = 0;
  return;
}


// Function: SwmRzcGetAvmData @ 0x107c54
void SwmRzcGetAvmData(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b1c4;
  if (!dat_25b1c4)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"SwmRzc_Avm",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf74));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf78));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x237cfa,*(unsigned int *)(v1 + 0xf7c));
  *(unsigned int *)(v1 + 0xf74) = 0;
  return;
}


// Function: SwmRzcCarSet @ 0x107cb8
void SwmRzcCarSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b1c4) {
    _ZN10CCanSwmRzc6CarSetEhh(dat_25b1c4,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: SwmRzcAirCmd @ 0x107cd0
void SwmRzcAirCmd(unsigned int a0,unsigned int a1,char a2,char a3,char a4,uint4 a5,uint4 a6,uint4 a7)
{
  uint4 a4_1; // stack + 0x0
  char v1;
  
  v1 = a4;
  if (dat_25b1c4) {
    a4_1 = a5 & 0xff;
    a5 = a6 & 0xff;
    a6 = a7 & 0xff;
    _ZN10CCanSwmRzc6AirCmdEhhhhhh(dat_25b1c4,(uint1)a2,(uint1)a3,(uint1)v1); // tail-call
    return;
  }
  return;
}


// Function: SwmRzcQuery @ 0x107d04
void SwmRzcQuery(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b1c4) {
    _ZN10CCanSwmRzc5QueryEhh(dat_25b1c4,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: SwmRzcAvmSet @ 0x107d1c
void SwmRzcAvmSet(unsigned int a0,unsigned int a1,char a2)
{
  if (dat_25b1c4) {
    _ZN10CCanSwmRzc6AvmSetEh(dat_25b1c4,(uint1)a2); // tail-call
    return;
  }
  return;
}


// Function: SwmRzcSpeechSet @ 0x107d34
void SwmRzcSpeechSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b1c4) {
    _ZN10CCanSwmRzc9SpeechCmdEhh(dat_25b1c4,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: SubuarXpGetDrivingAids @ 0x107df0
void SubuarXpGetDrivingAids(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b1cc;
  if (!dat_25b1cc)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"SubuarXp_DrivingAids",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf18));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf1c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ymqxtzt",*(unsigned int *)(v1 + 0xf20));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zmqxtzt",*(unsigned int *)(v1 + 0xf24));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Bcfzxtzt",*(unsigned int *)(v1 + 0xf28));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23a409,*(unsigned int *)(v1 + 0xf2c));
  *(unsigned int *)(v1 + 0xf18) = 0;
  return;
}


// Function: SubuarXpGetSet @ 0x107e8c
void SubuarXpGetSet(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b1cc;
  if (!dat_25b1cc)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"SubuarXp_Set",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf30));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf34));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"InteriorLight",*(unsigned int *)(v1 + 0xf38));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Defogger",*(unsigned int *)(v1 + 0xf3c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"OneTouchLaneChanger",*(unsigned int *)(v1 + 0xf40));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"HazardWarningFlasher",*(unsigned int *)(v1 + 0xf44));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"SecurityReLocking",*(unsigned int *)(v1 + 0xf48));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AutoDoorLock",*(unsigned int *)(v1 + 0xf4c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AutoDoorUnlock",*(unsigned int *)(v1 + 0xf50));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"SwType",*(unsigned int *)(v1 + 0xf54));
  *(unsigned int *)(v1 + 0xf30) = 0;
  return;
}


// Function: SubuarXpGetAmpInfo @ 0x107f70
void SubuarXpGetAmpInfo(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b1cc;
  if (!dat_25b1cc)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"SubuarXp_AmpInfo",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf58));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf5c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x233b5d,*(unsigned int *)(v1 + 0xf60));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2331d4,*(unsigned int *)(v1 + 0xf64));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d361,*(unsigned int *)(v1 + 0xf68));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d34d,*(unsigned int *)(v1 + 0xf6c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d351,*(unsigned int *)(v1 + 0xf70));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d355,*(unsigned int *)(v1 + 0xf74));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d359,*(unsigned int *)(v1 + 0xf78));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d35d,*(unsigned int *)(v1 + 0xf7c));
  *(unsigned int *)(v1 + 0xf58) = 0;
  return;
}


// Function: SubuarXpQuery @ 0x108054
void SubuarXpQuery(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b1cc) {
    _ZN12CCanSubuarXp5QueryEhh(dat_25b1cc,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: SubuarXpCarSet @ 0x10806c
void SubuarXpCarSet(unsigned int a0,unsigned int a1,char a2,char a3,uint4 a4)
{
  if (dat_25b1cc) {
    _ZN12CCanSubuarXp6CarSetEhhh(dat_25b1cc,(uint1)a2,(uint1)a3,a4 & 0xff); // tail-call
    return;
  }
  return;
}


// Function: SubuarXpAmpSet @ 0x108090
void SubuarXpAmpSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b1cc) {
    _ZN12CCanSubuarXp6AmpSetEhh(dat_25b1cc,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: SenovaRzcDvrCmd @ 0x1046b8
void SenovaRzcDvrCmd(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25af80) {
    _ZN10CCanSenova6DvrCmdEhh(dat_25af80,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: SenovaRzcGetAvmData @ 0x105c70
void SenovaRzcGetAvmData(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25af80;
  if (!dat_25af80)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"SenovaRzc_AvmData",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf18));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf1c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22b9f1,*(unsigned int *)(v1 + 0xf20));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e060,*(unsigned int *)(v1 + 0xf24));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x237cfa,*(unsigned int *)(v1 + 0xf28));
  *(unsigned int *)(v1 + 0xf18) = 0;
  return;
}


// Function: SenovaRzcGetSetData @ 0x105cf8
void SenovaRzcGetSetData(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25af80;
  if (!dat_25af80)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"SenovaRzc_SetData",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf2c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf30));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Cdplyj",*(unsigned int *)(v1 + 0xf34));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x239ee6,*(unsigned int *)(v1 + 0xf38));
  *(unsigned int *)(v1 + 0xf2c) = 0;
  return;
}


// Function: SenovaRzcGetSetData2 @ 0x105d70
void SenovaRzcGetSetData2(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25af80;
  if (!dat_25af80)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"SenovaRzc_SetData2",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf3c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf40));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dcspqh",*(unsigned int *)(v1 + 0xf44));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dchscssj",*(unsigned int *)(v1 + 0xf48));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Qldkg",*(unsigned int *)(v1 + 0xf4c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Hldkg",*(unsigned int *)(v1 + 0xf50));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Jsfzsz",*(unsigned int *)(v1 + 0xf54));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x239f1a,*(unsigned int *)(v1 + 0xf58));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UnitFuel",*(unsigned int *)(v1 + 0xf5c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UnitTemp",*(unsigned int *)(v1 + 0xf60));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x231e59,*(unsigned int *)(v1 + 0xf64));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x231536,*(unsigned int *)(v1 + 0xf68));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ykbstx",*(unsigned int *)(v1 + 0xf6c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Fwdsz",*(unsigned int *)(v1 + 0xf70));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x239f3e,*(unsigned int *)(v1 + 0xf74));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Hsjzdzd",*(unsigned int *)(v1 + 0xf78));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x239f43,*(unsigned int *)(v1 + 0xf7c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Fwdms",*(unsigned int *)(v1 + 0xf80));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Fwdval",*(unsigned int *)(v1 + 0xf84));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Fwdval2",*(unsigned int *)(v1 + 0xf88));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Lmthsjbgld",*(unsigned int *)(v1 + 0xf8c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Lmthsjzdfxm",*(unsigned int *)(v1 + 0xf90));
  *(unsigned int *)(v1 + 0xf3c) = 0;
  return;
}


// Function: SenovaRzcAvmCmd @ 0x105f30
void SenovaRzcAvmCmd(unsigned int a0,unsigned int a1,char a2)
{
  if (dat_25af80) {
    _ZN10CCanSenova6AvmCmdEh(dat_25af80,(uint1)a2); // tail-call
    return;
  }
  return;
}


// Function: SenovaRzcAvmMdCmd @ 0x105f48
void SenovaRzcAvmMdCmd(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25af80) {
    _ZN10CCanSenova8AvmMdCmdEhh(dat_25af80,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: SeDx7RzcGetTpmsData @ 0xfec68
void SeDx7RzcGetTpmsData(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b134;
  if (!dat_25b134)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"SeDx7Rzc_TpmsData",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf18));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf1c));
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,0x22c5fc,v1 + 0xf20,4);
  *(unsigned int *)(v1 + 0xf18) = 0;
  return;
}


// Function: SeDx7RzcGetSetData @ 0xfecd0
void SeDx7RzcGetSetData(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b134;
  if (!dat_25b134)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"SeDx7Rzc_SetData",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf30));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf34));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22c6fe,*(unsigned int *)(v1 + 0xf38));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22c703,*(unsigned int *)(v1 + 0xf3c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d2e7,*(unsigned int *)(v1 + 0xf40));
  *(unsigned int *)(v1 + 0xf30) = 0;
  return;
}


// Function: SeDx7RzcGetSetData2 @ 0xfed58
void SeDx7RzcGetSetData2(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b134;
  if (!dat_25b134)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"SeDx7Rzc_SetData2",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf44));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf48));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zxfzsy",*(unsigned int *)(v1 + 0xf4c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zxfzzm",*(unsigned int *)(v1 + 0xf50));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2385ff,*(unsigned int *)(v1 + 0xf54));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dcsxs",*(unsigned int *)(v1 + 0xf58));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ytgcgn",*(unsigned int *)(v1 + 0xf5c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zyspzt",*(unsigned int *)(v1 + 0xf60));
  *(unsigned int *)(v1 + 0xf44) = 0;
  return;
}


// Function: SeDx7RzcCarSetData @ 0xfee18
void SeDx7RzcCarSetData(unsigned int a0,unsigned int a1,char a2,char a3,uint4 a4)
{
  if (dat_25b134) {
    _ZN12CCanSeDx7Rzc6CarSetEhhh(dat_25b134,(uint1)a2,(uint1)a3,a4 & 0xff); // tail-call
    return;
  }
  return;
}


// Function: SeDx7RzcCarSetData2 @ 0xfee3c
void SeDx7RzcCarSetData2(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b134) {
    _ZN12CCanSeDx7Rzc7CarSet2Ehh(dat_25b134,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: SeDx7RzcCarQuery @ 0xfee54
void SeDx7RzcCarQuery(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b134) {
    _ZN12CCanSeDx7Rzc5QueryEhh(dat_25b134,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: SitechDevCwGetTpmsData @ 0xfef34
void SitechDevCwGetTpmsData(unsigned int a0,unsigned int a1,unsigned int a2,int4 a3)
{
  int4 v1; // r4
  unsigned int *v2; // r4
  
  if (!dat_25b13c)
    return;
  if (a3) { // branch-flip
    if (a3 != 1) { // branch-flip
      if (a3 == 2) {
        v1 = dat_25b13c + 0xf20;
        goto label_fef5e;
      }
      if (a3 != 3)
        return;
      v1 = dat_25b13c + 0xf40;
    }
    else {
      v1 = dat_25b13c + 0xf20;
    }
    v2 = (unsigned int *)(v1 + 8);
  }
  else {
    v1 = dat_25b13c + 0xf00;
label_fef5e:
    v2 = (unsigned int *)(v1 + 0x18);
  }
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"SitechDev_Tpms",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*v2);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",v2[1]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x232bca,v2[2]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d064,v2[3]);
  *v2 = 0;
  return;
}


// Function: SitechDevCwGetDtBatData @ 0xfefd4
void SitechDevCwGetDtBatData(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b13c;
  if (!dat_25b13c)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"SitechDev_Dt",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf58));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf5c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dtzgdy",*(unsigned int *)(v1 + 0xf60));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dtzgdzzh",*(unsigned int *)(v1 + 0xf64));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dtzddy",*(unsigned int *)(v1 + 0xf68));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dtzddyzh",*(unsigned int *)(v1 + 0xf6c));
  *(unsigned int *)(v1 + 0xf58) = 0;
  return;
}


// Function: SitechDevCwGetDisData @ 0xff070
void SitechDevCwGetDisData(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b13c;
  if (!dat_25b13c)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"SitechDev_Dis",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf70));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf74));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Speed",*(unsigned int *)(v1 + 0xf78));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2382b3,*(unsigned int *)(v1 + 0xf7c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Kxslc",*(unsigned int *)(v1 + 0xf80));
  *(unsigned int *)(v1 + 0xf70) = 0;
  return;
}


// Function: SitechDevCwGetBatteryData @ 0xff0f8
void SitechDevCwGetBatteryData(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b13c;
  if (!dat_25b13c)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"SitechDev_Battery",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf84));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf88));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dczzdy",*(unsigned int *)(v1 + 0xf8c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dczzdl",*(unsigned int *)(v1 + 0xf90));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22f554,*(unsigned int *)(v1 + 0xf94));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dczzgwd",*(unsigned int *)(v1 + 0xf98));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dczzgwdzh",*(unsigned int *)(v1 + 0xf9c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dczzdwd",*(unsigned int *)(v1 + 4000));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dczzdwdzh",*(unsigned int *)(v1 + 0xfa4));
  *(unsigned int *)(v1 + 0xf84) = 0;
  return;
}


// Function: SitechDevCwGetBmsWarn @ 0xff1cc
void SitechDevCwGetBmsWarn(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  unsigned int *v2; // r6
  
  v1 = dat_25b13c;
  if (!dat_25b13c)
    return;
  v2 = (unsigned int *)(dat_25b13c + 0x1000);
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"SitechDev_BmsWarn");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xfa8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xfac));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x238685,*(unsigned int *)(v1 + 0xfb0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"SocTb",*(unsigned int *)(v1 + 0xfb4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x238690,*(unsigned int *)(v1 + 0xfb8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Xdcgc",*(unsigned int *)(v1 + 0xfbc));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dtyzxc",*(unsigned int *)(v1 + 0xfc0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2386a2,*(unsigned int *)(v1 + 0xfc4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"BmsZjzt",*(unsigned int *)(v1 + 0xfc8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"BmsNwtxgz",*(unsigned int *)(v1 + 0xfcc));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dcjrgz",*(unsigned int *)(v1 + 0xfd0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dclqgz",*(unsigned int *)(v1 + 0xfd4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Yczcdjtx",*(unsigned int *)(v1 + 0xfd8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ykctxbj",*(unsigned int *)(v1 + 0xfdc));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2386d8,*(unsigned int *)(v1 + 0xfe0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Xdcxtbpp",*(unsigned int *)(v1 + 0xfe4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dcxkl_7",*(unsigned int *)(v1 + 0xfe8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dcxkl_6",*(unsigned int *)(v1 + 0xfec));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dcxkl_5",*(unsigned int *)(v1 + 0xff0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dcxkl_4",*(unsigned int *)(v1 + 0xff4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dcxkl_3",*(unsigned int *)(v1 + 0xff8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dcxkl_2",*(unsigned int *)(v1 + 0xffc));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dcxkl_1",*v2);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dcxkl_8",*(unsigned int *)(v1 + 0x1004));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dcxkl_9",*(unsigned int *)(v1 + 0x1008));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dcxkl_10",*(unsigned int *)(v1 + 0x100c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dcxkl_11",*(unsigned int *)(v1 + 0x1010));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dcxkl_12",*(unsigned int *)(v1 + 0x1014));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dcxkl_13",*(unsigned int *)(v1 + 0x1018));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dcxkl_14",*(unsigned int *)(v1 + 0x101c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dcxkl_15",*(unsigned int *)(v1 + 0x1020));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Cdczwd",*(unsigned int *)(v1 + 0x1024));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23876b,*(unsigned int *)(v1 + 0x1028));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x238770,*(unsigned int *)(v1 + 0x102c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x238775,*(unsigned int *)(v1 + 0x1030));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dcwcd",*(unsigned int *)(v1 + 0x1034));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x238780,*(unsigned int *)(v1 + 0x1038));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x238785,*(unsigned int *)(v1 + 0x103c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23878a,*(unsigned int *)(v1 + 0x1040));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23878f,*(unsigned int *)(v1 + 0x1044));
  *(unsigned int *)(v1 + 0xfa8) = 0;
  return;
}


// Function: SitechDevCwGetCarInfo1 @ 0xff4b8
void SitechDevCwGetCarInfo1(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b13c;
  if (!dat_25b13c)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"SitechDev_CarInfo1");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0x1048));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0x104c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2314b3,*(unsigned int *)(v1 + 0x1050));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2387a7,*(unsigned int *)(v1 + 0x1054));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2387ab,*(unsigned int *)(v1 + 0x1058));
  *(unsigned int *)(v1 + 0x1048) = 0;
  return;
}


// Function: SitechDevCwGetCarInfo2 @ 0xff53c
void SitechDevCwGetCarInfo2(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b13c;
  if (!dat_25b13c)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"SitechDev_CarInfo2");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0x105c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0x1060));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22c690,*(unsigned int *)(v1 + 0x1064));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Speed",*(unsigned int *)(v1 + 0x1068));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22b821,*(unsigned int *)(v1 + 0x106c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2387c1,*(unsigned int *)(v1 + 0x1070));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x237596,*(unsigned int *)(v1 + 0x1074));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2329b2,*(unsigned int *)(v1 + 0x1078));
  *(unsigned int *)(v1 + 0x105c) = 0;
  return;
}


// Function: SitechDevCwGetCarInfo3 @ 0xff5f4
void SitechDevCwGetCarInfo3(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b13c;
  if (!dat_25b13c)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"SitechDev_CarInfo3");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0x107c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0x1080));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2375f9,*(unsigned int *)(v1 + 0x1084));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x231357,*(unsigned int *)(v1 + 0x1088));
  *(unsigned int *)(v1 + 0x107c) = 0;
  return;
}


// Function: SitechDevCwGetIapUpdateInfo @ 0xff668
void SitechDevCwGetIapUpdateInfo(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b13c;
  if (!dat_25b13c)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"SitechDev_UpdateInfo");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0x108c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0x108d));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22b9f1,*(unsigned int *)(v1 + 0x1090));
  *(char *)(v1 + 0x108c) = 0;
  return;
}


// Function: SitechDevCwGetCarInfo4 @ 0xff6cc
void SitechDevCwGetCarInfo4(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b13c;
  if (!dat_25b13c)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"SitechDev_CarInfo4");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0x1094));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0x1098));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x236d4f,*(unsigned int *)(v1 + 0x109c));
  *(unsigned int *)(v1 + 0x1094) = 0;
  return;
}


// Function: SitechDevCwAcKey @ 0xff730
void SitechDevCwAcKey(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b13c) {
    _ZN15CCanSitechDevCw5AcKeyEhh(dat_25b13c,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: SaicAllWcGetAirSet @ 0x10b654
void SaicAllWcGetAirSet(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b238;
  if (!dat_25b238)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"SaicAllWc_AirSet",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf20));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf21));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zdmsfl",(uint1)*(char *)(v1 + 0xf22));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Fqwdsz",(uint1)*(char *)(v1 + 0xf23));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Qczdcw",(uint1)*(char *)(v1 + 0xf24));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Hccscwld",(uint1)*(char *)(v1 + 0xf25));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"GszcECO",(uint1)*(char *)(v1 + 0xf26));
  *(char *)(v1 + 0xf20) = 0;
  return;
}


// Function: SaicAllWcGetRadarInfo @ 0x10b704
void SaicAllWcGetRadarInfo(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b238;
  if (!dat_25b238)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"SaicAllWc_RadarInfo",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf27));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf28));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"MinDis",(uint1)*(char *)(v1 + 0xf29));
  *(char *)(v1 + 0xf27) = 0;
  return;
}


// Function: SaicAllWcGetDriveInfo @ 0x10b768
void SaicAllWcGetDriveInfo(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b238;
  if (!dat_25b238)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"SaicAllWc_DriveInfo",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf2c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf2d));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2331be,*(unsigned int *)(v1 + 0xf30));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zj250Pjyh",*(unsigned int *)(v1 + 0xf34));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Yxhlc",*(unsigned int *)(v1 + 0xf38));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zj250Pjdh",*(unsigned int *)(v1 + 0xf3c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dxhlc",*(unsigned int *)(v1 + 0xf40));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2305c9,*(unsigned int *)(v1 + 0xf44));
  *(char *)(v1 + 0xf2c) = 0;
  return;
}


// Function: SaicAllWcGetZj250YhInfo @ 0x10b828
void SaicAllWcGetZj250YhInfo(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b238;
  if (!dat_25b238)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"SaicAllWc_Zj250YhInfo",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf48));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf49));
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,0x22c75e,v1 + 0xf4c,0x32);
  *(char *)(v1 + 0xf48) = 0;
  return;
}


// Function: SaicAllWcGetZj250DhInfo @ 0x10b890
void SaicAllWcGetZj250DhInfo(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b238;
  if (!dat_25b238)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"SaicAllWc_Zj250DhInfo");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0x1014));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0x1015));
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,0x22c75e,v1 + 0x1018,0x32);
  *(char *)(v1 + 0x1014) = 0;
  return;
}


// Function: SaicAllWcGetMixInfo @ 0x10b8f8
void SaicAllWcGetMixInfo(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  char *v2; // r5
  
  v1 = dat_25b238;
  if (!dat_25b238)
    return;
  v2 = (char *)(dat_25b238 + 0x10e0);
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"SaicAllWc_MixInfo",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*v2);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0x10e1));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23b1c6,*(unsigned int *)(v1 + 0x10e4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Hdxtms",*(unsigned int *)(v1 + 0x10e8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2367bd,*(unsigned int *)(v1 + 0x10ec));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22f846,*(unsigned int *)(v1 + 0x10f0));
  *v2 = 0;
  return;
}


// Function: SaicAllWcGetTpmsInfo @ 0x10b98c
void SaicAllWcGetTpmsInfo(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b238;
  if (!dat_25b238)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"SaicAllWc_TpmsInfo");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0x10f4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0x10f5));
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,0x2397e3,v1 + 0x10f8,4);
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,0x22d064,v1 + 0x1108,4);
  *(char *)(v1 + 0x10f4) = 0;
  return;
}


// Function: SaicAllWcGetSetInfo @ 0x10ba10
void SaicAllWcGetSetInfo(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b238;
  if (!dat_25b238)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"SaicAllWc_SetInfo");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0x1118));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0x1119));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Qygkgzt",(uint1)*(char *)(v1 + 0x111a));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Tcqlzt",(uint1)*(char *)(v1 + 0x111b));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Tckgzt",(uint1)*(char *)(v1 + 0x111c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Yhczt",(uint1)*(char *)(v1 + 0x111d));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zhczt",(uint1)*(char *)(v1 + 0x111e));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Yqczt",(uint1)*(char *)(v1 + 0x111f));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zqczt",(uint1)*(char *)(v1 + 0x1120));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Znjcjssd",(uint1)*(char *)(v1 + 0x1121));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ykjsmssd",(uint1)*(char *)(v1 + 0x1122));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Bwhjzt",(uint1)*(char *)(v1 + 0x1123));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Xczszt",(uint1)*(char *)(v1 + 0x1124));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e9c9,(uint1)*(char *)(v1 + 0x1125));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Hsjzd",(uint1)*(char *)(v1 + 0x1126));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Xczdls",(uint1)*(char *)(v1 + 0x1127));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Xhzdjs",(uint1)*(char *)(v1 + 0x1128));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e9c5,(uint1)*(char *)(v1 + 0x1129));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e97a,(uint1)*(char *)(v1 + 0x112a));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ybdsj",(uint1)*(char *)(v1 + 0x112b));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Cswdkz",(uint1)*(char *)(v1 + 0x112c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x232130,(uint1)*(char *)(v1 + 0x112d));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Bwhjdcd",(uint1)*(char *)(v1 + 0x112e));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Bwhjjgd",(uint1)*(char *)(v1 + 0x112f));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Bwhjhwd",(uint1)*(char *)(v1 + 0x1130));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Xcdzsdcd",(uint1)*(char *)(v1 + 0x1131));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Xcdzsjgd",(uint1)*(char *)(v1 + 0x1132));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Xcdzshwd",(uint1)*(char *)(v1 + 0x1133));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Bwhjcxsj",(uint1)*(char *)(v1 + 0x1134));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Xczsdcxsj",(uint1)*(char *)(v1 + 0x1135));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Xrzdjjzdxt",(uint1)*(char *)(v1 + 0x1136));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ldbjy",(uint1)*(char *)(v1 + 0x1137));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zdnlhs",(uint1)*(char *)(v1 + 0x1138));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23b24c,(uint1)*(char *)(v1 + 0x1139));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e996,(uint1)*(char *)(v1 + 0x113a));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"JsmsDlxy",(uint1)*(char *)(v1 + 0x113b));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"JsmsZxsg",(uint1)*(char *)(v1 + 0x113c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"JsmsSskt",(uint1)*(char *)(v1 + 0x113d));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Jsxrtsy",(uint1)*(char *)(v1 + 0x113e));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22ea19,(uint1)*(char *)(v1 + 0x113f));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Csfzfzms",(uint1)*(char *)(v1 + 0x1140));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22ea02,(uint1)*(char *)(v1 + 0x1141));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Cdplbjkg",(uint1)*(char *)(v1 + 0x1142));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Cdplbjlmd",(uint1)*(char *)(v1 + 0x1143));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22ea44,(uint1)*(char *)(v1 + 0x1144));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Cdbcfzxt",(uint1)*(char *)(v1 + 0x1145));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Cdbcfzms",(uint1)*(char *)(v1 + 0x1146));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Cdbcbjlmd",(uint1)*(char *)(v1 + 0x1147));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Xqpzlmd",(uint1)*(char *)(v1 + 0x1148));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Xqpzfzms",(uint1)*(char *)(v1 + 0x1149));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Xqpzfzxt",(uint1)*(char *)(v1 + 0x114a));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Jtydfzxt",(uint1)*(char *)(v1 + 0x114b));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22da22,(uint1)*(char *)(v1 + 0x114c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Bdfzxt",(uint1)*(char *)(v1 + 0x114d));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Hxjsfzxt",(uint1)*(char *)(v1 + 0x114e));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Hxjtjs",(uint1)*(char *)(v1 + 0x114f));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22ea7f,(uint1)*(char *)(v1 + 0x1150));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Xsbjz",(uint1)*(char *)(v1 + 0x1151));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Pm25Yszs",(uint1)*(char *)(v1 + 0x1152));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ybpld",(uint1)*(char *)(v1 + 0x1153));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Hbxkqd",(uint1)*(char *)(v1 + 0x1154));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x237274,(uint1)*(char *)(v1 + 0x1155));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23b2b5,(uint1)*(char *)(v1 + 0x1156));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Jsms2",(uint1)*(char *)(v1 + 0x1157));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Xczskg",(uint1)*(char *)(v1 + 0x1158));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x233182,(uint1)*(char *)(v1 + 0x1159));
  *(char *)(v1 + 0x1118) = 0;
  return;
}


// Function: SaicAllWcGetSrcInfo @ 0x10beac
void SaicAllWcGetSrcInfo(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b238;
  if (!dat_25b238)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"SaicAllWc_SrcInfo");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0x115c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0x115d));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e948,*(unsigned int *)(v1 + 0x1160));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Hsdsdzxd",*(unsigned int *)(v1 + 0x1164));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Hsclqb",*(unsigned int *)(v1 + 0x1168));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23b2d9,*(unsigned int *)(v1 + 0x116c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Sxtms",*(unsigned int *)(v1 + 0x1170));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Qjsxtzt",*(unsigned int *)(v1 + 0x1174));
  *(char *)(v1 + 0x115c) = 0;
  return;
}


// Function: SaicAllWcAirKey @ 0x10bf64
void SaicAllWcAirKey(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b238) {
    _ZN13CCanSaicAllWc6AirKeyEhh(dat_25b238,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: SaicAllWcAirSet @ 0x10bf7c
void SaicAllWcAirSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b238) {
    _ZN13CCanSaicAllWc6AirSetEhh(dat_25b238,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: SaicAllWcCarSet @ 0x10bf94
void SaicAllWcCarSet(unsigned int a0,unsigned int a1,char a2,char a3,char a4,uint4 a5)
{
  uint4 a4_1; // stack + 0x0
  char v1;
  
  v1 = a4;
  if (dat_25b238) {
    a4_1 = a5 & 0xff;
    _ZN13CCanSaicAllWc6CarSetEhhhh(dat_25b238,(uint1)a2,(uint1)a3,(uint1)v1); // tail-call
    return;
  }
  return;
}


// Function: SaicAllWcSrcSet @ 0x10bfbc
void SaicAllWcSrcSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b238) {
    _ZN13CCanSaicAllWc6SrcSetEhh(dat_25b238,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: SaicAllWcLangSet @ 0x10bfd4
void SaicAllWcLangSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b238) {
    _ZN13CCanSaicAllWc7LangSetEhh(dat_25b238,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: SaicAllWcQueryData @ 0x10bfec
void SaicAllWcQueryData(unsigned int a0,unsigned int a1,char a2,char a3,uint4 a4)
{
  if (dat_25b238) {
    _ZN13CCanSaicAllWc5QueryEhhh(dat_25b238,(uint1)a2,(uint1)a3,a4 & 0xff); // tail-call
    return;
  }
  return;
}


// Function: SailSky32TsGetCarSet @ 0x115810
void SailSky32TsGetCarSet(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b324;
  if (!dat_25b324)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"SailSky32Ts_Set",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf18));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf1c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Csbjsz",*(unsigned int *)(v1 + 0xf20));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23cdf8,*(unsigned int *)(v1 + 0xf24));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23cdfd,*(unsigned int *)(v1 + 0xf28));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Gbfdjzdjs",*(unsigned int *)(v1 + 0xf2c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23ce0c,*(unsigned int *)(v1 + 0xf30));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23ce10,*(unsigned int *)(v1 + 0xf34));
  *(unsigned int *)(v1 + 0xf18) = 0;
  return;
}


// Function: SubuarRzcGetBcfzData @ 0x118bd0
void SubuarRzcGetBcfzData(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b388;
  if (!dat_25b388)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"SubuarRzc_Bcfz",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf18));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf1c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ymqxtzt",*(unsigned int *)(v1 + 0xf20));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zmqxtzt",*(unsigned int *)(v1 + 0xf24));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Bcfzxtzt",*(unsigned int *)(v1 + 0xf28));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23db2e,*(unsigned int *)(v1 + 0xf2c));
  *(unsigned int *)(v1 + 0xf18) = 0;
  return;
}


// Function: SubuarRzcGetSetData @ 0x118c6c
void SubuarRzcGetSetData(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b388;
  if (!dat_25b388)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"SubuarRzc_Set",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf30));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf34));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"InteriorLight",*(unsigned int *)(v1 + 0xf38));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Defogger",*(unsigned int *)(v1 + 0xf3c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"OneTouchLaneChanger",*(unsigned int *)(v1 + 0xf40));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"HazardWarningFlasher",*(unsigned int *)(v1 + 0xf44));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"SecurityReLocking",*(unsigned int *)(v1 + 0xf48));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AutoDoorLock",*(unsigned int *)(v1 + 0xf4c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AutoDoorUnlock",*(unsigned int *)(v1 + 0xf50));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"SwType",*(unsigned int *)(v1 + 0xf54));
  *(unsigned int *)(v1 + 0xf30) = 0;
  return;
}


// Function: SubuarLzGetTripInfo @ 0x1114d4
void SubuarLzGetTripInfo(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b29c;
  if (!dat_25b29c)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"SubuarLz_TripInfo",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf18));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf1c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23146c,*(unsigned int *)(v1 + 0xf20));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"TripaPjyh",*(unsigned int *)(v1 + 0xf24));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"TripbPjyh",*(unsigned int *)(v1 + 0xf28));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Kxslc",*(unsigned int *)(v1 + 0xf2c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"TripaKxslc",*(unsigned int *)(v1 + 0xf30));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"TripbKxslc",*(unsigned int *)(v1 + 0xf34));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Accel",*(unsigned int *)(v1 + 0xf38));
  *(unsigned int *)(v1 + 0xf18) = 0;
  return;
}


// Function: SubuarLzGetSetInfo @ 0x1115a8
void SubuarLzGetSetInfo(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b29c;
  if (!dat_25b29c)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"SubuarLz_Set",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf3c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf40));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AutoLock",*(unsigned int *)(v1 + 0xf44));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AutoLockTime",*(unsigned int *)(v1 + 0xf48));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"LockSignalLight",*(unsigned int *)(v1 + 0xf4c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"KeyAlert",*(unsigned int *)(v1 + 0xf50));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RoomlampDelayTime",*(unsigned int *)(v1 + 0xf54));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Defogger",*(unsigned int *)(v1 + 0xf58));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Deicer",*(unsigned int *)(v1 + 0xf5c));
  *(unsigned int *)(v1 + 0xf3c) = 0;
  return;
}


// Function: SubuarLzGetAmpInfo @ 0x11167c
void SubuarLzGetAmpInfo(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b29c;
  if (!dat_25b29c)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"SubuarLz_AmpInfo",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf60));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf64));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d34d,*(unsigned int *)(v1 + 0xf68));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d351,*(unsigned int *)(v1 + 0xf6c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22fc1d,*(unsigned int *)(v1 + 0xf70));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d359,*(unsigned int *)(v1 + 0xf74));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d35d,*(unsigned int *)(v1 + 0xf78));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d361,*(unsigned int *)(v1 + 0xf7c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x237bf4,*(unsigned int *)(v1 + 0xf80));
  *(unsigned int *)(v1 + 0xf60) = 0;
  return;
}


// Function: SubuarLzGetMediaInfo @ 0x111750
void SubuarLzGetMediaInfo(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b29c;
  if (!dat_25b29c)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"SubuarLz_MediaInfo");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf84));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf88));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e060,*(unsigned int *)(v1 + 0xf8c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RadInfo1Update",*(unsigned int *)(v1 + 0xf90));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RadInfo1UpdateOnce",*(unsigned int *)(v1 + 0xf94));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22b84d,*(unsigned int *)(v1 + 0xf98));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x231249,*(unsigned int *)(v1 + 0xf9c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23124c,*(unsigned int *)(v1 + 4000));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x232e0d,*(unsigned int *)(v1 + 0xfa4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"CurFeq",*(unsigned int *)(v1 + 0xfa8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RadInfo2Update",*(unsigned int *)(v1 + 0xfac));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RadInfo2UpdateOnce",*(unsigned int *)(v1 + 0xfb0));
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,"Fm_MenFeq",v1 + 0xfb4,6);
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,"Fm1_MenFeq",v1 + 0xfcc,6);
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,"Fm2_MenFeq",v1 + 0xfe4,6);
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,"Am_MenFeq",v1 + 0xffc,6);
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,"Am1_MenFeq",v1 + 0x1014,6);
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,"Am2_MenFeq",v1 + 0x102c,6);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DiscUpdate",*(unsigned int *)(v1 + 0x1044));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DiscUpdateOnce",*(unsigned int *)(v1 + 0x1048));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"CurNum",*(unsigned int *)(v1 + 0x104c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Cycle",*(unsigned int *)(v1 + 0x1050));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Random",*(unsigned int *)(v1 + 0x1054));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"TotalTrack",*(unsigned int *)(v1 + 0x1058));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"CurTrack",*(unsigned int *)(v1 + 0x105c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"TotalTime_h",*(unsigned int *)(v1 + 0x1060));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"TotalTime_m",*(unsigned int *)(v1 + 0x1064));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"TotalTime_s",*(unsigned int *)(v1 + 0x1068));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"CurTime_h",*(unsigned int *)(v1 + 0x106c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"CurTime_m",*(unsigned int *)(v1 + 0x1070));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"CurTime_s",*(unsigned int *)(v1 + 0x1074));
  *(unsigned int *)(v1 + 0xf84) = 0;
  *(unsigned int *)(v1 + 0xf90) = 0;
  *(unsigned int *)(v1 + 0xfac) = 0;
  *(unsigned int *)(v1 + 0x1044) = 0;
  return;
}


// Function: SkyWorthRzcGetSetData @ 0x1119b8
void SkyWorthRzcGetSetData(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b2a0;
  if (!dat_25b2a0)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"SkyWorthRzc_SetData",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf18));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf19));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23bf6d,(uint1)*(char *)(v1 + 0xf1a));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Nlhsms",(uint1)*(char *)(v1 + 0xf1b));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x234382,(uint1)*(char *)(v1 + 0xf1c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dldcsdfd",(uint1)*(char *)(v1 + 0xf1d));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2305b3,(uint1)*(char *)(v1 + 0xf1e));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dcmcbwms",(uint1)*(char *)(v1 + 0xf1f));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23bf8b,(uint1)*(char *)(v1 + 0xf20));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x230567,(uint1)*(char *)(v1 + 0xf21));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Cswdkz",(uint1)*(char *)(v1 + 0xf22));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x237a7c,(uint1)*(char *)(v1 + 0xf23));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23bf90,(uint1)*(char *)(v1 + 0xf24));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23bf95,(uint1)*(char *)(v1 + 0xf25));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ddgdtj",(uint1)*(char *)(v1 + 0xf26));
  *(char *)(v1 + 0xf18) = 0;
  return;
}


// Function: SkyWorthRzcGetPm25Data @ 0x111af8
void SkyWorthRzcGetPm25Data(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b2a0;
  if (!dat_25b2a0)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"SkyWorthRzc_Pm25",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf28));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf29));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"InVal",*(unsigned int *)(v1 + 0xf2c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"OutVal",*(unsigned int *)(v1 + 0xf30));
  *(char *)(v1 + 0xf28) = 0;
  return;
}


// Function: SkyWorthRzcGetAutoParkData @ 0x111b70
void SkyWorthRzcGetAutoParkData(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b2a0;
  if (!dat_25b2a0)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"SkyWorthRzc_AutoPark",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf34));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf35));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23bfc0,(uint1)*(char *)(v1 + 0xf36));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"PAStext",(uint1)*(char *)(v1 + 0xf37));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"APASrc",(uint1)*(char *)(v1 + 0xf38));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Image",(uint1)*(char *)(v1 + 0xf39));
  *(char *)(v1 + 0xf34) = 0;
  return;
}


// Function: SkyWorthRzcGetSet2Data @ 0x111c0c
void SkyWorthRzcGetSet2Data(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b2a0;
  if (!dat_25b2a0)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"SkyWorthRzc_SetData2",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf3a));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf3b));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ddgdtj",(uint1)*(char *)(v1 + 0xf3c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e128,(uint1)*(char *)(v1 + 0xf3d));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22fa94,(uint1)*(char *)(v1 + 0xf3e));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23bfee,(uint1)*(char *)(v1 + 0xf3f));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23bff3,(uint1)*(char *)(v1 + 0xf40));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Fwdys",(uint1)*(char *)(v1 + 0xf41));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Fwdld",(uint1)*(char *)(v1 + 0xf42));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23bff8,(uint1)*(char *)(v1 + 0xf43));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23bffd,(uint1)*(char *)(v1 + 0xf44));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e9c5,(uint1)*(char *)(v1 + 0xf45));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zcajbg",(uint1)*(char *)(v1 + 0xf46));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23bf6d,(uint1)*(char *)(v1 + 0xf47));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zdtbgms",(uint1)*(char *)(v1 + 0xf48));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Fxpzlms",(uint1)*(char *)(v1 + 0xf49));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Nlhsms",(uint1)*(char *)(v1 + 0xf4a));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x234382,(uint1)*(char *)(v1 + 0xf4b));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dldcsdfd",(uint1)*(char *)(v1 + 0xf4c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2305b3,(uint1)*(char *)(v1 + 0xf4d));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dcmcbwms",(uint1)*(char *)(v1 + 0xf4e));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23bf8b,(uint1)*(char *)(v1 + 0xf4f));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23c019,(uint1)*(char *)(v1 + 0xf50));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Pljssj",(uint1)*(char *)(v1 + 0xf51));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Cswdkz",(uint1)*(char *)(v1 + 0xf52));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x237a7c,(uint1)*(char *)(v1 + 0xf53));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Qbcld",(uint1)*(char *)(v1 + 0xf54));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x230567,(uint1)*(char *)(v1 + 0xf55));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Cdpltx",(uint1)*(char *)(v1 + 0xf56));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Cdbctx",(uint1)*(char *)(v1 + 0xf57));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ktzdjfs",(uint1)*(char *)(v1 + 0xf58));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Kqjhq",(uint1)*(char *)(v1 + 0xf59));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Kqzltx",(uint1)*(char *)(v1 + 0xf5a));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23c048,(uint1)*(char *)(v1 + 0xf5b));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23bf90,(uint1)*(char *)(v1 + 0xf5c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Sjwxcd",(uint1)*(char *)(v1 + 0xf5d));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23bf95,(uint1)*(char *)(v1 + 0xf5e));
  *(char *)(v1 + 0xf3a) = 0;
  return;
}


// Function: SgmwFlGetCarInfo @ 0x113054
void SgmwFlGetCarInfo(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b2b8;
  if (!dat_25b2b8)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"SgmwFl_CarInfo",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf18));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf1c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Hsjkgfk",*(unsigned int *)(v1 + 0xf20));
  *(unsigned int *)(v1 + 0xf18) = 0;
  return;
}


// Function: SgmwFlGetSetInfo @ 0x1130b8
void SgmwFlGetSetInfo(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b2b8;
  if (!dat_25b2b8)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"SgmwFl_SetInfo",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf24));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf28));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2330e5,*(unsigned int *)(v1 + 0xf2c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dstxykgzt",*(unsigned int *)(v1 + 0xf30));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Xdczt",*(unsigned int *)(v1 + 0xf34));
  *(unsigned int *)(v1 + 0xf24) = 0;
  return;
}


// Function: SgmwFlGetChargeInfo @ 0x113140
void SgmwFlGetChargeInfo(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b2b8;
  if (!dat_25b2b8)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"SgmwFl_ChargeInfo",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf38));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf3c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Tynsrdy",*(unsigned int *)(v1 + 0xf40));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Tynsrdl",*(unsigned int *)(v1 + 0xf44));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Tynscdy",*(unsigned int *)(v1 + 0xf48));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Tynscdl",*(unsigned int *)(v1 + 0xf4c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ljcdsj",*(unsigned int *)(v1 + 0xf50));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ljcddl",*(unsigned int *)(v1 + 0xf54));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Tyncdzt",*(unsigned int *)(v1 + 0xf58));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Tynxtgzdj",*(unsigned int *)(v1 + 0xf5c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Tyncdqq",*(unsigned int *)(v1 + 0xf60));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23c56c,*(unsigned int *)(v1 + 0xf64));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Txgzjc",*(unsigned int *)(v1 + 0xf68));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23c578,*(unsigned int *)(v1 + 0xf6c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23c57d,*(unsigned int *)(v1 + 0xf70));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23c582,*(unsigned int *)(v1 + 0xf74));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Srqybh",*(unsigned int *)(v1 + 0xf78));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"WarnSta",*(unsigned int *)(v1 + 0xf7c));
  *(unsigned int *)(v1 + 0xf38) = 0;
  return;
}


// Function: SgmwFlGetFactorynfo @ 0x1132b8
void SgmwFlGetFactorynfo(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b2b8;
  if ((!dat_25b2b8) && (v1 = dat_25b350, !dat_25b350))
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"SgmwFl_FacVerInfo",a0,a1);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf80));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf84));
  _ZN11CJNIHandler17SetByteArrayFieldEPKciS1_i(0x25b4c8,"szCanVer",0x32,(char *)(v1 + 0xf88),strlen((char *)(v1 + 0xf88)));
  *(unsigned int *)(v1 + 0xf80) = 0;
  return;
}


// Function: SgmwFlGetBatInfo @ 0x113334
void SgmwFlGetBatInfo(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b2b8;
  if (!dat_25b2b8)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"SgmwFl_BatInfo",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xfbc));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xfc0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DczzsSOC",*(unsigned int *)(v1 + 0xfc4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dczpjwd",*(unsigned int *)(v1 + 0xfc8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DczSOH",*(unsigned int *)(v1 + 0xfcc));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23c5c7,*(unsigned int *)(v1 + 0xfd0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Hdcldfk",*(unsigned int *)(v1 + 0xfd4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23273b,*(unsigned int *)(v1 + 0xfd8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"FrontESC",*(unsigned int *)(v1 + 0xfdc));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23287d,*(unsigned int *)(v1 + 0xfe0));
  *(unsigned int *)(v1 + 0xfbc) = 0;
  return;
}


// Function: SgmwFlGetRemoteLockInfo @ 0x113418
void SgmwFlGetRemoteLockInfo(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b2b8;
  if (!dat_25b2b8)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"SgmwFl_RemoteLock",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xfe4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xfe8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22b9f1,*(unsigned int *)(v1 + 0xfec));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22c6e6,*(unsigned int *)(v1 + 0xff0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Month",*(unsigned int *)(v1 + 0xff4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22c6f1,*(unsigned int *)(v1 + 0xff8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22c6fe,*(unsigned int *)(v1 + 0xffc));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22c703,*(unsigned int *)(v1 + 0x1000));
  *(unsigned int *)(v1 + 0xfe4) = 0;
  return;
}


// Function: ShuduTsGetCarInfo1 @ 0x11b49c
void ShuduTsGetCarInfo1(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b3c4;
  if (!dat_25b3c4)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"Shudu8686TsCarInfo1",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf18));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf19));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ktsjgzfh",(uint1)*(char *)(v1 + 0xf1a));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23e9ca,(uint1)*(char *)(v1 + 0xf1b));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Cwsjwd",(uint1)*(char *)(v1 + 0xf1c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Cnsjwd",(uint1)*(char *)(v1 + 0xf1d));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zlcdl",*(unsigned int *)(v1 + 0xf20));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23e9e3,(uint1)*(char *)(v1 + 0xf24));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23e9e8,(uint1)*(char *)(v1 + 0xf25));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ready",(uint1)*(char *)(v1 + 0xf26));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23e9eb,(uint1)*(char *)(v1 + 0xf27));
  *(char *)(v1 + 0xf18) = 0;
  return;
}


// Function: ShuduTsGetCarInfo2 @ 0x11b594
void ShuduTsGetCarInfo2(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b3c4;
  if (!dat_25b3c4)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"Shudu8686TsCarInfo2",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf28));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf29));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Rhxtzt",(uint1)*(char *)(v1 + 0xf2a));
  *(char *)(v1 + 0xf28) = 0;
  return;
}


// Function: ShuduTsGetCarInfo3 @ 0x11b5f8
void ShuduTsGetCarInfo3(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b3c4;
  if (!dat_25b3c4)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"Shudu8686TsCarInfo3",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf2c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf2d));
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,"Cgqzt",v1 + 0xf30,10);
  *(char *)(v1 + 0xf2c) = 0;
  return;
}


// Function: ShuduTsGetCarInfo4 @ 0x11b660
void ShuduTsGetCarInfo4(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b3c4;
  if (!dat_25b3c4)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"Shudu8686TsCarInfo4");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf58));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf59));
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,0x2397e3,v1 + 0xf5c,6);
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,0x22d064,v1 + 0xf74,6);
  *(char *)(v1 + 0xf58) = 0;
  return;
}


// Function: ShuduTsGetCarInfo5 @ 0x11b6e0
void ShuduTsGetCarInfo5(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b3c4;
  if (!dat_25b3c4)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"Shudu8686TsCarInfo5");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf8c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf8d));
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,"Tycgqztjc",v1 + 0xf90,6);
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,0x23ea51,v1 + 0xfa8,6);
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,"Tycgqcwzt",v1 + 0xfc0,6);
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,"Tyjcmkazltdywz",v1 + 0xfd8,6);
  *(char *)(v1 + 0xf8c) = 0;
  return;
}


// Function: ShuduTsGetCarInfo6 @ 0x11b788
void ShuduTsGetCarInfo6(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b3c4;
  if (!dat_25b3c4)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"Shudu8686TsCarInfo6",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xff0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xff1));
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,"Cgqwd",v1 + 0xff4,7);
  *(char *)(v1 + 0xff0) = 0;
  return;
}


// Function: ShuduTsGetCarInfo7 @ 0x11b7f0
void ShuduTsGetCarInfo7(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b3c4;
  if (!dat_25b3c4)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"Shudu8686TsCarInfo7");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0x1010));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0x1011));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Znpsxt",(uint1)*(char *)(v1 + 0x1012));
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,"Znpsdcf",v1 + 0x1014,10);
  *(char *)(v1 + 0x1010) = 0;
  return;
}


// Function: ShuduTsGetCarInfo8 @ 0x11b868
void ShuduTsGetCarInfo8(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b3c4;
  if (!dat_25b3c4)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"Shudu8686TsCarInfo8");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0x103c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0x103d));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23eac0,*(unsigned int *)(v1 + 0x1040));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23eac4,*(unsigned int *)(v1 + 0x1044));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Fs1fs",(uint1)*(char *)(v1 + 0x1048));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Fs2fs",(uint1)*(char *)(v1 + 0x1049));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Flzzt",(uint1)*(char *)(v1 + 0x104a));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Jhxtzt",(uint1)*(char *)(v1 + 0x104b));
  *(char *)(v1 + 0x103c) = 0;
  return;
}


// Function: ShuduTsGetCarInfo9 @ 0x11b92c
void ShuduTsGetCarInfo9(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b3c4;
  if (!dat_25b3c4)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"Shudu8686TsCarInfo9");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0x104c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0x104d));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Xssbzt",(uint1)*(char *)(v1 + 0x104e));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Xdywzt",(uint1)*(char *)(v1 + 0x104f));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Xdpssc",(uint1)*(char *)(v1 + 0x1050));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Pzxssj",(uint1)*(char *)(v1 + 0x1051));
  *(char *)(v1 + 0x104c) = 0;
  return;
}


// Function: ShuduTsGetBaseInfo @ 0x11b9c4
void ShuduTsGetBaseInfo(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b3c4;
  if (!dat_25b3c4)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"Shudu8686TsBaseInfo");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0x1058));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0x1059));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22ff39,(uint1)*(char *)(v1 + 0x105a));
  *(char *)(v1 + 0x1058) = 0;
  return;
}


// Function: ShuduTsGetCar2Info1 @ 0x11ba28
void ShuduTsGetCar2Info1(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b3c4;
  if (!dat_25b3c4)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"ZhongcTsCarInfo1");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0x1052));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0x1053));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23eb37,(uint1)*(char *)(v1 + 0x1054));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23e9ca,(uint1)*(char *)(v1 + 0x1055));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ktgzzl",(uint1)*(char *)(v1 + 0x1056));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ktgzms",(uint1)*(char *)(v1 + 0x1057));
  *(char *)(v1 + 0x1052) = 0;
  return;
}


// Function: SetDebugPrint @ 0xccf10
unsigned int SetDebugPrint(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1; // r0
  
  v1 = _ZN10CCanHanler10GetCanInfoEv(&Can);
  if (!v1)
    return 0;
  _ZN4CCan8SetPrintEii(v1,a2,a3);
  return 0;
}


// Function: SendCanMsg @ 0xccf34
unsigned int SendCanMsg(int4 *a0,unsigned int a1,unsigned int a2,uint4 a3) // return-dupe x2
{
  void *v1; // r0
  int4 v2; // r0
  uint4 v3;
  
  v3 = a3;
  v1 = (void *)(**(code **)(*a0 + 0x2e0))(a0,a2,0,*(code **)(*a0 + 0x2e0),a3);
  if (!v1)
    return 0;
  memcpy(&dat_25b3c8,v1,a3);
  (**(code **)(*a0 + 0x300))(a0,a2,v1,0,v3);
  _Z11Can_SendMsgPhi(0x25b3c8,a3);
  v2 = _ZN10CCanHanler10GetCanInfoEv(&Can);
  if (!v2)
    return 0;
  _ZN4CCan8PrintDbgEiPhi(v2,1,0x25b3c8,a3);
  return 0;
}

