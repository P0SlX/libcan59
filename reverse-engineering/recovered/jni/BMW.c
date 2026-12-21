// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: BmwMiniGetTrip @ 0xe01bc
void BmwMiniGetTrip(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25af68;
  if (!dat_25af68)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"BMW_Trip_MINI",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf18));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf19));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Consumption",*(unsigned short *)(v1 + 0xf1a));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Speed",*(unsigned short *)(v1 + 0xf1c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Range",*(unsigned short *)(v1 + 0xf1e));
  *(char *)(v1 + 0xf18) = 0;
  return;
}


// Function: BmwMiniGetTime @ 0xe0244
void BmwMiniGetTime(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25af68;
  if (!dat_25af68)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"BMW_Time_MINI",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf20));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf21));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22c6fe,*(unsigned short *)(v1 + 0xf22));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22c703,*(unsigned short *)(v1 + 0xf24));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22c6e6,*(unsigned short *)(v1 + 0xf26));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Month",*(unsigned short *)(v1 + 0xf28));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22c6f1,*(unsigned short *)(v1 + 0xf2a));
  *(char *)(v1 + 0xf20) = 0;
  return;
}


// Function: BmwMiniGetCtrlInfo @ 0xe02f4
void BmwMiniGetCtrlInfo(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25af68;
  if (!dat_25af68)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"BMW_CtrlInfo_MINI",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf2c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf2d));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"LtHot",(uint1)*(char *)(v1 + 0xf2e));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RtHot",(uint1)*(char *)(v1 + 0xf2f));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgRadarOn",(uint1)*(char *)(v1 + 0xf30));
  *(char *)(v1 + 0xf2c) = 0;
  return;
}


// Function: BmwX1GetTrip @ 0xdce24
void BmwX1GetTrip(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25af30;
  if (!dat_25af30)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"BMW_X1_Trip",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf18));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf19));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Range",*(unsigned short *)(v1 + 0xf1a));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Speed",*(unsigned short *)(v1 + 0xf1c));
  *(char *)(v1 + 0xf18) = 0;
  return;
}


// Function: BmwX1GetState @ 0xdce9c
void BmwX1GetState(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25af30;
  if (!dat_25af30)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"BMW_X1_State",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf1e));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf1f));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Clydzs",(uint1)*(char *)(v1 + 0xf20));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Cldhzs",(uint1)*(char *)(v1 + 0xf21));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2305fa,(uint1)*(char *)(v1 + 0xf22));
  *(char *)(v1 + 0xf1e) = 0;
  return;
}


// Function: BmwX1GetDate @ 0xdcf24
void BmwX1GetDate(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25af30;
  if (!dat_25af30)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"BMW_X1_Date",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf24));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf25));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22c6e6,*(unsigned short *)(v1 + 0xf26));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Month",*(unsigned short *)(v1 + 0xf28));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22c6f1,*(unsigned short *)(v1 + 0xf2a));
  *(char *)(v1 + 0xf24) = 0;
  return;
}


// Function: BmwX1GetTime @ 0xdcfac
void BmwX1GetTime(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25af30;
  if (!dat_25af30)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"BMW_X1_Time",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf2c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf2d));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22c6fe,*(unsigned short *)(v1 + 0xf2e));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22c703,*(unsigned short *)(v1 + 0xf30));
  *(char *)(v1 + 0xf2c) = 0;
  return;
}


// Function: BmwX1GetDrive @ 0xdd024
void BmwX1GetDrive(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25af30;
  if (!dat_25af30)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"BMW_X1_Drive",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf34));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf35));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x230624,*(unsigned int *)(v1 + 0xf38));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ryxhlc",*(unsigned int *)(v1 + 0xf3c));
  *(char *)(v1 + 0xf34) = 0;
  return;
}


// Function: BmwX1CarQuery @ 0xdd09c
void BmwX1CarQuery(unsigned int a0,unsigned int a1,char a2)
{
  if (dat_25af30) {
    _ZN9CCanBMWX15QueryEh(dat_25af30,(uint1)a2); // tail-call
    return;
  }
  return;
}


// Function: BmwX1EcuSet @ 0xdd0b4
void BmwX1EcuSet(unsigned int a0,unsigned int a1,char a2)
{
  if (dat_25af30) {
    _ZN9CCanBMWX16EcuSetEh(dat_25af30,(uint1)a2); // tail-call
    return;
  }
  return;
}


// Function: BmwWithCDGetWorkMode @ 0xead60
void BmwWithCDGetWorkMode(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b004;
  if (!dat_25b004)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"BmwWithCD_WorkMode",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf18));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf19));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"POWER",(uint1)*(char *)(v1 + 0xf1a));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"VedioMode",(uint1)*(char *)(v1 + 0xf1b));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AuidoMode",(uint1)*(char *)(v1 + 0xf1c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"TftSta",(uint1)*(char *)(v1 + 0xf1d));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"CarType",(uint1)*(char *)(v1 + 0xf1e));
  *(char *)(v1 + 0xf18) = 0;
  return;
}


// Function: BmwWithCDGetSetData @ 0xeae10
void BmwWithCDGetSetData(unsigned int a0,unsigned int a1,int4 a2,unsigned int a3) // return-dupe x2
{
  int4 v1;
  
  v1 = dat_25b004;
  if (!dat_25b004)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a3,"BmwWithCD_Set");
  if (!a2) {
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"PwrUpdate",(uint1)*(char *)(v1 + 0xf1f));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"PwrUpdateOnce",(uint1)*(char *)(v1 + 0xf20));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"PwrFrontCamera",(uint1)*(char *)(v1 + 0xf21));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"PwrDvr",(uint1)*(char *)(v1 + 0xf22));
    *(char *)(v1 + 0xf1f) = 0;
    return;
  }
  if (a2 == 1) {
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"VolUpdate",(uint1)*(char *)(v1 + 0xf23));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"VolUpdateOnce",(uint1)*(char *)(v1 + 0xf24));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"SystemVol",(uint1)*(char *)(v1 + 0xf25));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"NaviVol",(uint1)*(char *)(v1 + 0xf26));
    *(char *)(v1 + 0xf23) = 0;
    return;
  }
  if (a2 != 2)
    return;
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RvsUpdate",(uint1)*(char *)(v1 + 0xf27));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RvsUpdateOnce",(uint1)*(char *)(v1 + 0xf28));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RvsMode",(uint1)*(char *)(v1 + 0xf29));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RvsMirror",(uint1)*(char *)(v1 + 0xf2a));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ObdSta",(uint1)*(char *)(v1 + 0xf2b));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Vga360",(uint1)*(char *)(v1 + 0xf2c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Cvbs360",(uint1)*(char *)(v1 + 0xf2d));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"TurnRvs",(uint1)*(char *)(v1 + 0xf2e));
  *(char *)(v1 + 0xf27) = 0;
  return;
}


// Function: BmwWithCDQuery @ 0xeaf80
void BmwWithCDQuery(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b004) {
    _ZN13CCanBmwWithCD5QueryEhh(dat_25b004,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: BmwWithCDSetTouchKey @ 0xeaf98
void BmwWithCDSetTouchKey(unsigned int a0,unsigned int a1,char a2,unsigned int a3,unsigned int a4)
{
  if (dat_25b004) {
    _ZN13CCanBmwWithCD8TouchKeyEhii(dat_25b004,(uint1)a2,a3,a4); // tail-call
    return;
  }
  return;
}


// Function: BmwWithCDCarSet @ 0xeafbc
void BmwWithCDCarSet(unsigned int a0,unsigned int a1,char a2,char a3,char a4,uint4 a5)
{
  uint4 a4_1; // stack + 0x0
  char v1;
  
  v1 = a4;
  if (dat_25b004) {
    a4_1 = a5 & 0xff;
    _ZN13CCanBmwWithCD6CarSetEhhhh(dat_25b004,(uint1)a2,(uint1)a3,(uint1)v1); // tail-call
    return;
  }
  return;
}


// Function: BmwWithCDDvrIrSend @ 0xeafe4
void BmwWithCDDvrIrSend(unsigned int a0,unsigned int a1,char a2,char a3,char a4,uint4 a5)
{
  uint4 a4_1; // stack + 0x0
  char v1;
  
  v1 = a4;
  if (dat_25b004) {
    a4_1 = a5 & 0xff;
    _ZN13CCanBmwWithCD9DvrIrSendEhhhh(dat_25b004,(uint1)a2,(uint1)a3,(uint1)v1); // tail-call
    return;
  }
  return;
}


// Function: BmwWithCDGetIapData @ 0xeb00c
void BmwWithCDGetIapData(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b004;
  if (!dat_25b004)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"BmwWithCD_UpdateInfo",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf30));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf31));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22b9f1,*(unsigned int *)(v1 + 0xf34));
  *(char *)(v1 + 0xf30) = 0;
  return;
}


// Function: BmwX1WcGetPcInfo @ 0xf4a74
void BmwX1WcGetPcInfo(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b060;
  if (!dat_25b060)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"BmwX1Wc_Pc",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf18));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf19));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x233218,*(unsigned int *)(v1 + 0xf1c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2305c9,*(unsigned int *)(v1 + 0xf20));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x233040,*(unsigned int *)(v1 + 0xf24));
  *(char *)(v1 + 0xf18) = 0;
  return;
}


// Function: BmwX1WcGetZctfInfo @ 0xf4afc
void BmwX1WcGetZctfInfo(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b060;
  if (!dat_25b060)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"BmwX1Wc_Zctf",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf28));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf29));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"BlowerSta",*(unsigned int *)(v1 + 0xf2c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"TimeSta",*(unsigned int *)(v1 + 0xf30));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Time1_Hour",*(unsigned int *)(v1 + 0xf34));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Time1_Min",*(unsigned int *)(v1 + 0xf38));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Time2_Hour",*(unsigned int *)(v1 + 0xf3c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Time2_Min",*(unsigned int *)(v1 + 0xf40));
  *(char *)(v1 + 0xf28) = 0;
  return;
}


// Function: BmwX1WcGetAirInfo @ 0xf4bbc
void BmwX1WcGetAirInfo(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b060;
  if (!dat_25b060)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"BmwX1Wc_AirInfo",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf44));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf45));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RightSeatHeatLevel",(uint1)*(char *)(v1 + 0xf46));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"LeftSeatHeatLevel",(uint1)*(char *)(v1 + 0xf47));
  *(char *)(v1 + 0xf44) = 0;
  return;
}


// Function: BmwX1WcPcSet @ 0xf4c34
void BmwX1WcPcSet(unsigned int a0,unsigned int a1,char a2,char a3,uint4 a4)
{
  if (dat_25b060) {
    _ZN11CCanBmwX1Wc5PcSetEhhh(dat_25b060,(uint1)a2,(uint1)a3,a4 & 0xff); // tail-call
    return;
  }
  return;
}


// Function: BmwX1WcZctfSet @ 0xf4c58
void BmwX1WcZctfSet(unsigned int a0,unsigned int a1,char a2,char a3,uint4 a4)
{
  if (dat_25b060) {
    _ZN11CCanBmwX1Wc7TfzcSetEhhh(dat_25b060,(uint1)a2,(uint1)a3,a4 & 0xff); // tail-call
    return;
  }
  return;
}


// Function: BmwZmytGetCarSta @ 0xf6c60
void BmwZmytGetCarSta(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b088;
  if (!dat_25b088)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"BmwZmytCar");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ModeUpdate",*(unsigned int *)(v1 + 0xf18));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ModeUpdateOnce",*(unsigned int *)(v1 + 0xf1c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e060,*(unsigned int *)(v1 + 0xf20));
  *(unsigned int *)(v1 + 0xf18) = 0;
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AuxUpdate",*(unsigned int *)(v1 + 0xf24));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AuxUpdateOnce",*(unsigned int *)(v1 + 0xf28));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AuxSta",*(unsigned int *)(v1 + 0xf2c));
  *(unsigned int *)(v1 + 0xf24) = 0;
  return;
}


// Function: BmwZmytGetIap @ 0xf6d00
void BmwZmytGetIap(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  char *v1; // r4
  
  if (dat_25b088) // branch-flip
    v1 = (char *)(dat_25b088 + 0xf30);
  else {
    if (!dat_25af3c)
      return;
    v1 = (char *)(dat_25af3c + 0x1564);
  }
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"BmwZmytIapInfo",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*v1);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)v1[1]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22b9f1,*(unsigned int *)&v1[4]);
  *v1 = 0;
  return;
}


// Function: BmwZmytQuery @ 0xf6d78
void BmwZmytQuery(unsigned int a0,unsigned int a1,char a2)
{
  if (dat_25b088) {
    _ZN12CCanBMW_ZMYT5QueryEh(dat_25b088,(uint1)a2); // tail-call
    return;
  }
  return;
}


// Function: BmwZmytHostSet @ 0xf6d90
void BmwZmytHostSet(unsigned int a0,unsigned int a1,char a2,char a3,char a4,uint4 a5)
{
  uint4 a4_1; // stack + 0x0
  char v1;
  
  v1 = a4;
  if (dat_25b088) {
    a4_1 = a5 & 0xff;
    _ZN12CCanBMW_ZMYT7HostSetEhhhh(dat_25b088,(uint1)a2,(uint1)a3,(uint1)v1); // tail-call
    return;
  }
  return;
}


// Function: BmwLzGetFuleData @ 0x106b28
void BmwLzGetFuleData(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b1a8;
  if (!dat_25b1a8)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"BmwLz_FuleData",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf18));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf1c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23a10e,*(unsigned int *)(v1 + 0xf20));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23a113,*(unsigned int *)(v1 + 0xf24));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AveSpeed",*(unsigned int *)(v1 + 0xf28));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"SpeedDw",*(unsigned int *)(v1 + 0xf2c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ConDw",*(unsigned int *)(v1 + 0xf30));
  *(unsigned int *)(v1 + 0xf18) = 0;
  return;
}


// Function: BmwLzGetSetData @ 0x106bd8
void BmwLzGetSetData(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b1a8;
  if (!dat_25b1a8)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"BmwLz_SetData",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf34));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf38));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"SpeedLimit",*(unsigned int *)(v1 + 0xf3c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"SpeedLimActiv",*(unsigned int *)(v1 + 0xf40));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"TempUnit",*(unsigned int *)(v1 + 0xf44));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ConUnit",*(unsigned int *)(v1 + 0xf48));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DisUnit",*(unsigned int *)(v1 + 0xf4c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23a15e,*(unsigned int *)(v1 + 0xf50));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"TimeMode",*(unsigned int *)(v1 + 0xf54));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AudObc",*(unsigned int *)(v1 + 0xf58));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Distance",*(unsigned int *)(v1 + 0xf5c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ArrivalHour",*(unsigned int *)(v1 + 0xf60));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ArrivalMin",*(unsigned int *)(v1 + 0xf64));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d2e7,*(unsigned int *)(v1 + 0xf68));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"CarType",*(unsigned int *)(v1 + 0xf6c));
  *(unsigned int *)(v1 + 0xf34) = 0;
  return;
}


// Function: BmwLzGetAmpData @ 0x106d18
void BmwLzGetAmpData(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b1a8;
  if (!dat_25b1a8)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"BmwLz_AmpData",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf70));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf74));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22fc1d,*(unsigned int *)(v1 + 0xf78));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d359,*(unsigned int *)(v1 + 0xf7c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d34d,*(unsigned int *)(v1 + 0xf80));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d351,*(unsigned int *)(v1 + 0xf84));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Sound",*(unsigned int *)(v1 + 0xf88));
  *(unsigned int *)(v1 + 0xf70) = 0;
  return;
}


// Function: BmwLzGetTextData @ 0x106dc8
void BmwLzGetTextData(unsigned int a0,unsigned int a1,int4 a2,unsigned int a3) // return-dupe x4
{
  int4 v1;
  
  v1 = dat_25b1a8;
  if (!dat_25b1a8)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a3,"BmwLz_TextData",a0,a1);
  if (!a2) {
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf8c));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf90));
    _ZN11CJNIHandler17SetByteArrayFieldEPKciS1_i(0x25b4c8,0x23a19e,0x14,v1 + 0xf94,0x14);
    *(unsigned int *)(v1 + 0xf8c) = 0;
    return;
  }
  if (a2 == 1) {
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update2",*(unsigned int *)(v1 + 0xfa8));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce2",*(unsigned int *)(v1 + 0xfac));
    _ZN11CJNIHandler17SetByteArrayFieldEPKciS1_i(0x25b4c8,0x23a1a3,0x14,v1 + 0xfb0,0x14);
    *(unsigned int *)(v1 + 0xfa8) = 0;
    return;
  }
  if (a2 != 2)
    return;
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update3",*(unsigned int *)(v1 + 0xfc4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce3",*(unsigned int *)(v1 + 0xfc8));
  _ZN11CJNIHandler17SetByteArrayFieldEPKciS1_i(0x25b4c8,0x23a1a8,0x14,v1 + 0xfcc,0x14);
  *(unsigned int *)(v1 + 0xfc4) = 0;
  return;
}


// Function: BmwLzGetCdcSta @ 0x106ec8
void BmwLzGetCdcSta(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b1a8;
  if (!dat_25b1a8)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"BmwLz_CdcSta",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xfe0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xfe4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22b9f1,*(unsigned int *)(v1 + 0xfe8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x232bf9,*(unsigned int *)(v1 + 0xfec));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23124c,*(unsigned int *)(v1 + 0xff0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23a1ba,*(unsigned int *)(v1 + 0xff4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Track",*(unsigned int *)(v1 + 0xff8));
  *(unsigned int *)(v1 + 0xfe0) = 0;
  return;
}


// Function: BmwLzGetTimeData @ 0x106f78
void BmwLzGetTimeData(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  unsigned int *v2; // r6
  
  v1 = dat_25b1a8;
  if (!dat_25b1a8)
    return;
  v2 = (unsigned int *)(dat_25b1a8 + 0x1000);
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"BmwLz_Time");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xffc));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*v2);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e060,*(unsigned int *)(v1 + 0x1004));
  *(unsigned int *)(v1 + 0xffc) = 0;
  return;
}


// Function: BmwLzGetOutTempData @ 0x106fdc
void BmwLzGetOutTempData(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b1a8;
  if (!dat_25b1a8)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"BmwLz_OutTemp",a0,a1);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0x1008));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0x100c));
  _ZN11CJNIHandler17SetByteArrayFieldEPKciS1_i(0x25b4c8,0x237893,10,v1 + 0x1010,10);
  *(unsigned int *)(v1 + 0x1008) = 0;
  return;
}


// Function: BmwLzQueryData @ 0x107048
void BmwLzQueryData(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b1a8) {
    _ZN10CCanBMW_LZ5QueryEhh(dat_25b1a8,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: BmwLzCarSet @ 0x107060
void BmwLzCarSet(unsigned int a0,unsigned int a1,char a2,char a3,uint4 a4)
{
  if (dat_25b1a8) {
    _ZN10CCanBMW_LZ6CarSetEhhh(dat_25b1a8,(uint1)a2,(uint1)a3,a4 & 0xff); // tail-call
    return;
  }
  return;
}


// Function: BmwLzCarTimeSet @ 0x107084
void BmwLzCarTimeSet(unsigned int a0,unsigned int a1,char a2,char a3,char a4,uint4 a5,uint4 a6,uint4 a7)
{
  uint4 a4_1; // stack + 0x0
  char v1;
  
  v1 = a4;
  if (dat_25b1a8) {
    a4_1 = a5 & 0xff;
    a5 = a6 & 0xff;
    a6 = a7 & 0xff;
    _ZN10CCanBMW_LZ7TimeSetEhhhhhh(dat_25b1a8,(uint1)a2,(uint1)a3,(uint1)v1); // tail-call
    return;
  }
  return;
}


// Function: BmwLzAmpSet @ 0x1070b8
void BmwLzAmpSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b1a8) {
    _ZN10CCanBMW_LZ6AmpSetEhh(dat_25b1a8,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: BmwLzMediaKey @ 0x1070d0
void BmwLzMediaKey(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b1a8) {
    _ZN10CCanBMW_LZ8MediaKeyEhh(dat_25b1a8,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: BmwLzCdcKey @ 0x1070e8
void BmwLzCdcKey(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b1a8) {
    _ZN10CCanBMW_LZ6CdcKeyEhh(dat_25b1a8,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: Bmw2LzQuery @ 0x107638
void Bmw2LzQuery(unsigned int a0,unsigned int a1,char a2)
{
  if (dat_25b1b4) {
    _ZN11CCanBmw2_Lz5QueryEh(dat_25b1b4,(uint1)a2); // tail-call
    return;
  }
  return;
}


// Function: BmwRzcGetInfo @ 0x10b1a0
void BmwRzcGetInfo(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b224;
  if (!dat_25b224)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"BMW_Rzc_Info",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf18));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf19));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgWarnOil",(uint1)*(char *)(v1 + 0xf1a));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgWarnBat",(uint1)*(char *)(v1 + 0xf1b));
  *(char *)(v1 + 0xf18) = 0;
  return;
}


// Function: BmwRzcQueryData @ 0x10b218
void BmwRzcQueryData(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b224) {
    _ZN10CCanBmwRzc9QueryDataEhh(dat_25b224,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: BmwRzcGetCarSet @ 0x10b230
void BmwRzcGetCarSet(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b224;
  if (!dat_25b224)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"BMW_Rzc_SetInfo",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf1c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf1d));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Pjyhdw",(uint1)*(char *)(v1 + 0xf1e));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e195,(uint1)*(char *)(v1 + 0xf1f));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x233c6f,(uint1)*(char *)(v1 + 0xf20));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23b080,(uint1)*(char *)(v1 + 0xf21));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d2e7,(uint1)*(char *)(v1 + 0xf22));
  *(char *)(v1 + 0xf1c) = 0;
  return;
}


// Function: BmwRzcGetParkInfo @ 0x10b2e0
void BmwRzcGetParkInfo(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b224;
  if (!dat_25b224)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"BMW_Rzc_ParkInfo",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf23));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf24));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Yczkxnms",(uint1)*(char *)(v1 + 0xf25));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Bcfzxtzt",(uint1)*(char *)(v1 + 0xf26));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ldfszt",(uint1)*(char *)(v1 + 0xf27));
  *(char *)(v1 + 0xf23) = 0;
  return;
}


// Function: BmwRzcCarSet @ 0x10b368
void BmwRzcCarSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b224) {
    _ZN10CCanBmwRzc6CarSetEhh(dat_25b224,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: BmwRzcDevCmd @ 0x10b380
void BmwRzcDevCmd(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b224) {
    _ZN10CCanBmwRzc6DevCmdEhh(dat_25b224,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: BmwMiniLzGerPcInfo @ 0x116550
void BmwMiniLzGerPcInfo(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b340;
  if (!dat_25b340)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"BmwMiniLz_PcInfo",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf18));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf1c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"CfsjHour",*(unsigned int *)(v1 + 0xf20));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"CfsjMin",*(unsigned int *)(v1 + 0xf24));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"XssjHour",*(unsigned int *)(v1 + 0xf28));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"XssjMin",*(unsigned int *)(v1 + 0xf2c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x233036,*(unsigned int *)(v1 + 0xf30));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23a57e,*(unsigned int *)(v1 + 0xf34));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Speed",*(unsigned int *)(v1 + 0xf38));
  *(unsigned int *)(v1 + 0xf18) = 0;
  return;
}


// Function: BmwMiniLzGerSetInfo @ 0x116624
void BmwMiniLzGerSetInfo(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b340;
  if (!dat_25b340)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"BmwMiniLz_SetInfo",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf3c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf40));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23d0a7,*(unsigned int *)(v1 + 0xf44));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e520,*(unsigned int *)(v1 + 0xf48));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23d0ac,*(unsigned int *)(v1 + 0xf4c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23224a,*(unsigned int *)(v1 + 0xf50));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Xchls",*(unsigned int *)(v1 + 0xf54));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Sshjssss",*(unsigned int *)(v1 + 0xf58));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x233c6f,*(unsigned int *)(v1 + 0xf5c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e195,*(unsigned int *)(v1 + 0xf60));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x233bf7,*(unsigned int *)(v1 + 0xf64));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22da3f,*(unsigned int *)(v1 + 0xf68));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23112a,*(unsigned int *)(v1 + 0xf6c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Csjgcsz",*(unsigned int *)(v1 + 0xf70));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d2e7,*(unsigned int *)(v1 + 0xf74));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Fwddpms",*(unsigned int *)(v1 + 0xf78));
  *(unsigned int *)(v1 + 0xf3c) = 0;
  return;
}


// Function: BmwMiniLzGerTpmsInfo @ 0x116774
void BmwMiniLzGerTpmsInfo(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b340;
  if (!dat_25b340)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"BmwMiniLz_TpmsInfo",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf7c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf80));
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,0x22b9f1,v1 + 0xf84,4);
  *(unsigned int *)(v1 + 0xf7c) = 0;
  return;
}


// Function: BmwMiniLzGerPcInfo2 @ 0x1167dc
void BmwMiniLzGerPcInfo2(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b340;
  if (!dat_25b340)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"BmwMiniLz_PcInfo2",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf94));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf98));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23d0ed,*(unsigned int *)(v1 + 0xf9c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23a57e,*(unsigned int *)(v1 + 4000));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Speed",*(unsigned int *)(v1 + 0xfa4));
  *(unsigned int *)(v1 + 0xf94) = 0;
  return;
}


// Function: BmwMiniOdGetSystemSet @ 0x111ed8
void BmwMiniOdGetSystemSet(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b2a4;
  if (!dat_25b2a4)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"BmwMiniOd_SysteSet",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf18));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf1c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d2e7,*(unsigned int *)(v1 + 0xf20));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Pjyhdw",*(unsigned int *)(v1 + 0xf24));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e195,*(unsigned int *)(v1 + 0xf28));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23c060,*(unsigned int *)(v1 + 0xf2c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23b080,*(unsigned int *)(v1 + 0xf30));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23c065,*(unsigned int *)(v1 + 0xf34));
  *(unsigned int *)(v1 + 0xf18) = 0;
  return;
}


// Function: BmwMiniOdGetCarSet @ 0x111f98
void BmwMiniOdGetCarSet(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b2a4;
  if (!dat_25b2a4)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"BmwMiniOd_SetData",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf38));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf3c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23c07c,*(unsigned int *)(v1 + 0xf40));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23112a,*(unsigned int *)(v1 + 0xf44));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zxss3c",*(unsigned int *)(v1 + 0xf48));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Rjxcd",*(unsigned int *)(v1 + 0xf4c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e9c5,*(unsigned int *)(v1 + 0xf50));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22eab1,*(unsigned int *)(v1 + 0xf54));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Cmyszdcs",*(unsigned int *)(v1 + 0xf58));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Xchls",*(unsigned int *)(v1 + 0xf5c));
  *(unsigned int *)(v1 + 0xf38) = 0;
  return;
}

