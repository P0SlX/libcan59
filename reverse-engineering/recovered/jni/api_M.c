// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: MzdCx5Query @ 0xe5718
void MzdCx5Query(unsigned int a0,unsigned int a1,char a2)
{
  if (dat_25afb4) {
    _ZN11CCanMZD_CX55QueryEh(dat_25afb4,(uint1)a2); // tail-call
    return;
  }
  return;
}


// Function: MzdCx5CarSet @ 0xe5730
void MzdCx5CarSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25afb4) {
    _ZN11CCanMZD_CX56CarSetEhh(dat_25afb4,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: MzdCx5GetCarSet @ 0xe5748
void MzdCx5GetCarSet(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25afb4;
  if (!dat_25afb4)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"MZD_CX5_Info",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf18));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf19));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AutoDoorLockMode",(uint1)*(char *)(v1 + 0xf1a));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UnlockMode",(uint1)*(char *)(v1 + 0xf1b));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AutoRelockMode",(uint1)*(char *)(v1 + 0xf1c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"LockBeepVol",(uint1)*(char *)(v1 + 0xf1d));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"WalkAwayLock",(uint1)*(char *)(v1 + 0xf1e));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"InLightTimeout_DoorOpen",(uint1)*(char *)(v1 + 0xf1f));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"InLightTimeout_DoorClose",(uint1)*(char *)(v1 + 0xf20));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"HeadLightOffTimer",(uint1)*(char *)(v1 + 0xf21));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"FlashTurnSignal",(uint1)*(char *)(v1 + 0xf22));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AutoHeadlightOn",(uint1)*(char *)(v1 + 0xf23));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Wipers",(uint1)*(char *)(v1 + 0xf24));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Language",(uint1)*(char *)(v1 + 0xf25));
  *(char *)(v1 + 0xf18) = 0;
  return;
}


// Function: MgAcSpeakSet @ 0xe8b88
void MgAcSpeakSet(unsigned int a0,unsigned int a1,char a2,char a3,uint4 a4)
{
  if (dat_25aed8) {
    _ZN9CCanMG_GS11AC_SpeakSetEhhh(dat_25aed8,(uint1)a2,(uint1)a3,a4 & 0xff); // tail-call
    return;
  }
  return;
}


// Function: MzdCx4GetCdPlayInfo @ 0xdeec8
void MzdCx4GetCdPlayInfo(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25af48;
  if (((!dat_25af48) && (v1 = dat_25b168, !dat_25b168)) && (v1 = dat_25b178, !dat_25b178))
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"Cx4_Cd_PlayInfo",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf2c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf30));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"WorkMode",*(unsigned int *)(v1 + 0xf34));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgRpt",*(unsigned int *)(v1 + 0xf38));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgRdm",*(unsigned int *)(v1 + 0xf3c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DiscType",*(unsigned int *)(v1 + 0xf54));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DVDSta",*(unsigned int *)(v1 + 0xf58));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"CurFolder",*(unsigned int *)(v1 + 0xf40));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"CurTrack",*(unsigned int *)(v1 + 0xf44));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"TotalTime",*(unsigned int *)(v1 + 0xf48));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"TrackTime",*(unsigned int *)(v1 + 0xf4c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"TotalTrack",*(unsigned int *)(v1 + 0xf50));
  *(unsigned int *)(v1 + 0xf2c) = 0;
  return;
}


// Function: MzdCx4GetCdId3 @ 0xdefd0
void MzdCx4GetCdId3(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25af48;
  if (((!dat_25af48) && (v1 = dat_25b168, !dat_25b168)) && (v1 = dat_25b178, !dat_25b178))
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"Cx4_Cd_Id3",a0,a1);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf5c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf60));
  _ZN11CJNIHandler17SetByteArrayFieldEPKciS1_i(0x25b4c8,"szTitle",0x50,v1 + 0xf64,0x1f);
  _ZN11CJNIHandler17SetByteArrayFieldEPKciS1_i(0x25b4c8,"szDisc",0x50,v1 + 0xf84,0x1f);
  _ZN11CJNIHandler17SetByteArrayFieldEPKciS1_i(0x25b4c8,"szArtist",0x50,v1 + 0xfa4,0x1f);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"EncoderMode",*(unsigned int *)(v1 + 0xfc4));
  *(unsigned int *)(v1 + 0xf5c) = 0;
  return;
}


// Function: MzdCx4GetCarSetInfo @ 0xdf08c
void MzdCx4GetCarSetInfo(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25af48;
  if ((!dat_25af48) && (v1 = dat_25b168, !dat_25b168))
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"Cx4_CarSet_Data",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xfc8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xfcc));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"gysys",*(unsigned int *)(v1 + 0xfd0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"zdssms",*(unsigned int *)(v1 + 0xfd4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"wyssctsy",*(unsigned int *)(v1 + 0xfd8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"zdcssj",*(unsigned int *)(v1 + 0xfdc));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x230fde,*(unsigned int *)(v1 + 0xfe0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x230fe3,*(unsigned int *)(v1 + 0xfe4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"scsdzxxh",*(unsigned int *)(v1 + 0xfe8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"zxxhyl",*(unsigned int *)(v1 + 0xfec));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"cmdkscndzdxm",*(unsigned int *)(v1 + 0xff0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"cmgbscndzdxm",*(unsigned int *)(v1 + 0xff4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"zsyzxqzdxt",*(unsigned int *)(v1 + 0xff8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"jsxsldkz",*(unsigned int *)(v1 + 0xffc));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"jsxszdjsxs",*(unsigned int *)(v1 + 0x1000));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"jsxsdh",*(unsigned int *)(v1 + 0x1004));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"zncsscxt",*(unsigned int *)(v1 + 0x1008));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"tbpjhlcA",*(unsigned int *)(v1 + 0x100c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"mdjkyl",*(unsigned int *)(v1 + 0x1010));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"cdwgtsq",*(unsigned int *)(v1 + 0x1014));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ddgbdsq",*(unsigned int *)(v1 + 0x1018));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"zdddkq",*(unsigned int *)(v1 + 0x101c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"jsxsgd",*(unsigned int *)(v1 + 0x1020));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"jsxsld",*(unsigned int *)(v1 + 0x1024));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"jsxsjz",*(unsigned int *)(v1 + 0x1028));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"LeavHomeLight",*(unsigned int *)(v1 + 0x102c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"SBS_SCBS",*(unsigned int *)(v1 + 0x1030));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"SBS_Jgjl",*(unsigned int *)(v1 + 0x1034));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"SBS_Jgyl",*(unsigned int *)(v1 + 0x1038));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DRSS_Ms",*(unsigned int *)(v1 + 0x103c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DRSS_Jgjl",*(unsigned int *)(v1 + 0x1040));
  *(unsigned int *)(v1 + 0xfc8) = 0;
  return;
}


// Function: MzdCx4GetAveOilHis @ 0xdf2c0
void MzdCx4GetAveOilHis(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  int4 v1;
  unsigned int *v2; // r4
  
  v1 = dat_25af48;
  if ((dat_25af48) || (v1 = dat_25b168, dat_25b168))
    v2 = (unsigned int *)(v1 + 0x1044);
  else {
    if (!dat_25b178)
      return;
    v2 = (unsigned int *)(dat_25b178 + 0xfc8);
  }
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"Cx4_Ave_Oil_His",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*v2);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",v2[1]);
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,"pjryls",&v2[2],6);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ieloop",v2[8]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"bcjspjyh",v2[9]);
  *v2 = 0;
  return;
}


// Function: MzdCx4GetMineOilInfo @ 0xdf364
void MzdCx4GetMineOilInfo(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  int4 v1;
  unsigned int *v2; // r4
  
  v1 = dat_25af48;
  if ((dat_25af48) || (v1 = dat_25b168, dat_25b168))
    v2 = (unsigned int *)(v1 + 0x106c);
  else {
    if (!dat_25b178)
      return;
    v2 = (unsigned int *)(dat_25b178 + 0xff0);
  }
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"Cx4_Min_Oil_Info",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*v2);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",v2[1]);
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,0x2310f0,&v2[2],0xf);
  *v2 = 0;
  return;
}


// Function: MzdCx4Query @ 0xdf3e4
void MzdCx4Query(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25af48) {
    _ZN12CCanMZD3_Cx45QueryEhh(dat_25af48,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  if (dat_25b168) {
    _ZN16CCanMZD3_Cx4_Bnr5QueryEhh(dat_25b168,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  if (dat_25b178) {
    _ZN11CCanMZD_Rzc5QueryEh(dat_25b178,(uint1)a2); // tail-call
    return;
  }
  return;
}


// Function: MzdCx4CarSet @ 0xdf418
void MzdCx4CarSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25af48) {
    _ZN12CCanMZD3_Cx46CarSetEhh(dat_25af48,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  if (dat_25b168) {
    _ZN16CCanMZD3_Cx4_Bnr6CarSetEhh(dat_25b168,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  if (dat_25b178) {
    _ZN11CCanMZD_Rzc6CarSetEhh(dat_25b178,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: MzdCx4CdCmd @ 0xdf44c
void MzdCx4CdCmd(unsigned int a0,unsigned int a1,char a2)
{
  if (dat_25af48) {
    _ZN12CCanMZD3_Cx46CdCtrlEh(dat_25af48,(uint1)a2); // tail-call
    return;
  }
  if (dat_25b168) {
    _ZN16CCanMZD3_Cx4_Bnr6CdCtrlEh(dat_25b168,(uint1)a2); // tail-call
    return;
  }
  if (dat_25b178) {
    _ZN11CCanMZD_Rzc6CdCtrlEh(dat_25b178,(uint1)a2); // tail-call
    return;
  }
  return;
}


// Function: MzdCx4GetCdSta @ 0xdf47c
unsigned int MzdCx4GetCdSta(void)
{
  unsigned int v1;
  int4 v2;
  
  v2 = dat_25af48;
  if ((!dat_25af48) && (v2 = dat_25b168, !dat_25b168)) {
    v1 = 0;
    if (dat_25b178)
      v1 = *(unsigned int *)(dat_25b178 + 0xf34);
    return v1;
  }
  return *(unsigned int *)(v2 + 0xf34);
}


// Function: MagotenGetBackgroundlight @ 0xdf4a4
void MagotenGetBackgroundlight(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25ae8c;
  if ((!dat_25ae8c) && (v1 = dat_25ae90, !dat_25ae90))
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"GolfBackgroundLighting",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xffb));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xffc));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Cdkjzmd",(uint1)*(char *)(v1 + 0xffd));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Qbkjzmd",(uint1)*(char *)(v1 + 0xffe));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Hjzmsd",(uint1)*(char *)(v1 + 0xfff));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Syqyzm",(uint1)*(char *)(v1 + 0x1000));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23112a,(uint1)*(char *)(v1 + 0x1001));
  *(char *)(v1 + 0xffb) = 0;
  return;
}


// Function: MagotenGetBackgroundlight2 @ 0xdf554
void MagotenGetBackgroundlight2(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25ae8c;
  if (!dat_25ae8c)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"GolfBackgroundLighting2");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0x104c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0x104d));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Sfxzmd",(uint1)*(char *)(v1 + 0x104e));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ys1Ys2",(uint1)*(char *)(v1 + 0x104f));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22fa94,(uint1)*(char *)(v1 + 0x1050));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ys1Color",(uint1)*(char *)(v1 + 0x1051));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ys2Color",(uint1)*(char *)(v1 + 0x1052));
  *(char *)(v1 + 0x104c) = 0;
  return;
}


// Function: MagotenGetSeat @ 0xdf5f8
void MagotenGetSeat(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25ae8c;
  if ((!dat_25ae8c) && (v1 = dat_25ae90, !dat_25ae90))
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"GolfChair",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xfec));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xfed));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"KeyActive",(uint1)*(char *)(v1 + 0xfee));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ykysjypp",(uint1)*(char *)(v1 + 0xfef));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Jsyzy",(uint1)*(char *)(v1 + 0xff0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zyfxptbjr",(uint1)*(char *)(v1 + 0xff1));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23118a,(uint1)*(char *)(v1 + 0xff2));
  *(char *)(v1 + 0xfec) = 0;
  return;
}


// Function: MagotenGetRvsCameraMode @ 0xdf6a8
void MagotenGetRvsCameraMode(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25ae8c;
  if ((!dat_25ae8c) && (v1 = dat_25ae90, !dat_25ae90))
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"GolfCarRvsCameraMode",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xff3));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xff4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RvsMode",(uint1)*(char *)(v1 + 0xff5));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RvsBright",(uint1)*(char *)(v1 + 0xff6));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RvsContrast",(uint1)*(char *)(v1 + 0xff7));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RvsColor",(uint1)*(char *)(v1 + 0xff8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AvmMode",(uint1)*(char *)(v1 + 0xff9));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RadarSw",(uint1)*(char *)(v1 + 0xffa));
  *(char *)(v1 + 0xff3) = 0;
  return;
}


// Function: MzdCx7SetTimeKey @ 0xdfc20
void MzdCx7SetTimeKey(unsigned int a0,unsigned int a1,char a2)
{
  if (dat_25af54) {
    _ZN11CCanMZD_CX77SendKeyEh(dat_25af54,(uint1)a2); // tail-call
    return;
  }
  return;
}


// Function: MGZSGetSetData @ 0xe2864
void MGZSGetSetData(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25aed8;
  if (!dat_25aed8)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"MG_GS_DATA1",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf2e));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf2f));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgHomeRevLight",(uint1)*(char *)(v1 + 0xf30));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"FindIndicator",(uint1)*(char *)(v1 + 0xf31));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"TurnFeel",(uint1)*(char *)(v1 + 0xf32));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Hccscwld",(uint1)*(char *)(v1 + 0xf33));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zdmsfl",(uint1)*(char *)(v1 + 0xf34));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Fqwdsz",(uint1)*(char *)(v1 + 0xf35));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e996,(uint1)*(char *)(v1 + 0xf36));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Znjcjs",(uint1)*(char *)(v1 + 0xf37));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e9c9,(uint1)*(char *)(v1 + 0xf38));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Cswdkz",(uint1)*(char *)(v1 + 0xf39));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Hfccsz",(uint1)*(char *)(v1 + 0xf3a));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Jsxrtsy",(uint1)*(char *)(v1 + 0xf3b));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22ea8a,(uint1)*(char *)(v1 + 0xf3c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e98e,(uint1)*(char *)(v1 + 0xf3d));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Whsjzdzd",(uint1)*(char *)(v1 + 0xf3e));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x232130,(uint1)*(char *)(v1 + 0xf3f));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22ea02,(uint1)*(char *)(v1 + 0xf40));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22ea07,(uint1)*(char *)(v1 + 0xf41));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Cdplbj",(uint1)*(char *)(v1 + 0xf42));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Bjlmd",(uint1)*(char *)(v1 + 0xf43));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22ea19,(uint1)*(char *)(v1 + 0xf44));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Xqpzfzxt",(uint1)*(char *)(v1 + 0xf45));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Fzms2",(uint1)*(char *)(v1 + 0xf46));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Bjlmd2",(uint1)*(char *)(v1 + 0xf47));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e9c5,(uint1)*(char *)(v1 + 0xf48));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ybdbcldsj",(uint1)*(char *)(v1 + 0xf49));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Bwhjbcldsj",(uint1)*(char *)(v1 + 0xf4a));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23214a,(uint1)*(char *)(v1 + 0xf4b));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dphjkzxt",(uint1)*(char *)(v1 + 0xf4c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Jsxrtsyyl",(uint1)*(char *)(v1 + 0xf4d));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Tcfzxt",(uint1)*(char *)(v1 + 0xf4e));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Xczscxsj",(uint1)*(char *)(v1 + 0xf4f));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22ea44,(uint1)*(char *)(v1 + 0xf50));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Hxjsfzxt",(uint1)*(char *)(v1 + 0xf51));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22da22,(uint1)*(char *)(v1 + 0xf52));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23214f,(uint1)*(char *)(v1 + 0xf53));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Hxjtjs",(uint1)*(char *)(v1 + 0xf54));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Cdbcfzxt",(uint1)*(char *)(v1 + 0xf55));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Fzms3",(uint1)*(char *)(v1 + 0xf56));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Bjlmd3",(uint1)*(char *)(v1 + 0xf57));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Jtydfzxt",(uint1)*(char *)(v1 + 0xf58));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d2e7,(uint1)*(char *)(v1 + 0xf59));
  *(char *)(v1 + 0xf2e) = 0;
  return;
}


// Function: MgRx5GetCarSet @ 0xe33cc
void MgRx5GetCarSet(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25aed8;
  if (!dat_25aed8)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"MG_RX5_DATA2",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf5a));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf5b));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgHomeRevLight",(uint1)*(char *)(v1 + 0xf5c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"FindIndicator",(uint1)*(char *)(v1 + 0xf5d));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UnlockMode",(uint1)*(char *)(v1 + 0xf5e));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"SmartUnlock",(uint1)*(char *)(v1 + 0xf5f));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"TpmsRst",(uint1)*(char *)(v1 + 0xf60));
  *(char *)(v1 + 0xf5a) = 0;
  return;
}


// Function: MiniGetCarPc @ 0xdda6c
void MiniGetCarPc(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25af3c;
  if (!dat_25af3c)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"MiniCarPC",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf90));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf94));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Range",*(unsigned int *)(v1 + 0xf98));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Consumption",*(unsigned int *)(v1 + 0xf9c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AvgSpeed",*(unsigned int *)(v1 + 4000));
  *(unsigned int *)(v1 + 0xf90) = 0;
  return;
}


// Function: MiniGetCarRpa @ 0xddaf4
void MiniGetCarRpa(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25af3c;
  if (!dat_25af3c)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"MiniRPA",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xfa4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xfa8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Avalid",*(unsigned int *)(v1 + 0xfac));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Status",*(unsigned int *)(v1 + 0xfb0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ResetAvalid",*(unsigned int *)(v1 + 0xfb4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"LFSta",*(unsigned int *)(v1 + 0xfb8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RFSta",*(unsigned int *)(v1 + 0xfbc));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"LRSta",*(unsigned int *)(v1 + 0xfc0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RRSta",*(unsigned int *)(v1 + 0xfc4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Czjdbfbyxx",*(unsigned int *)(v1 + 0xfc8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ltylsjyxx",*(unsigned int *)(v1 + 0xfcc));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ltwdsjyxx",*(unsigned int *)(v1 + 0xfd0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Czjdbfb",*(unsigned int *)(v1 + 0xfd4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ltyldw",*(unsigned int *)(v1 + 0xfd8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"LfPres",*(unsigned int *)(v1 + 0xfdc));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RfPres",*(unsigned int *)(v1 + 0xfe0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"LrPres",*(unsigned int *)(v1 + 0xfe4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RrPres",*(unsigned int *)(v1 + 0xfe8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e195,*(unsigned int *)(v1 + 0xfec));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"LfTemp",*(unsigned int *)(v1 + 0xff0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RfTemp",*(unsigned int *)(v1 + 0xff4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"LrTemp",*(unsigned int *)(v1 + 0xff8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RrTemp",*(unsigned int *)(v1 + 0xffc));
  *(unsigned int *)(v1 + 0xfa4) = 0;
  return;
}


// Function: MiniGetCarEngineOil @ 0xddcc4
void MiniGetCarEngineOil(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  unsigned int *v2; // r5
  
  v1 = dat_25af3c;
  if (!dat_25af3c)
    return;
  v2 = (unsigned int *)(dat_25af3c + 0x1000);
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"MiniEngineOil",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*v2);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0x1004));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Avalid",*(unsigned int *)(v1 + 0x1008));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Status",*(unsigned int *)(v1 + 0x100c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"MeasureAvalid",*(unsigned int *)(v1 + 0x1010));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"CurFuel",*(unsigned int *)(v1 + 0x1014));
  *v2 = 0;
  return;
}


// Function: MiniGetCarService @ 0xddd58
void MiniGetCarService(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25af3c;
  if (!dat_25af3c)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"MiniService");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0x1018));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0x101c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22cc5a,*(unsigned int *)(v1 + 0x1020));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"CurIndex",*(unsigned int *)(v1 + 0x1024));
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,"Index",v1 + 0x1028,8);
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,"Status",v1 + 0x1048,8);
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,"fgDateAvalid",v1 + 0x1068,8);
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,"fgDistAvalid",v1 + 0x1088,8);
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,"DistanceDW",v1 + 0x10a8,8);
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,"Month",v1 + 0x10c8,8);
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,0x22c6e6,v1 + 0x10e8,8);
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,"Distance",v1 + 0x1108,8);
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,"DistanceSta",v1 + 0x1128,8);
  *(unsigned int *)(v1 + 0x1018) = 0;
  return;
}


// Function: MiniGetCarCheck @ 0xdde84
void MiniGetCarCheck(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25af3c;
  if (!dat_25af3c)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"MiniCheck");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0x1148));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0x114c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22cc5a,*(unsigned int *)(v1 + 0x1150));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"CurIndex",*(unsigned int *)(v1 + 0x1154));
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,0x230759,v1 + 0x1158,0x100);
  *(unsigned int *)(v1 + 0x1148) = 0;
  return;
}


// Function: MiniGetCarSet @ 0xddf10
void MiniGetCarSet(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25af3c;
  if (!dat_25af3c)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"MiniCarSetData",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf2c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf30));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgRange",*(unsigned int *)(v1 + 0xf34));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgAvgConsumption",*(unsigned int *)(v1 + 0xf38));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgConsumption",*(unsigned int *)(v1 + 0xf3c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgAvgSpeed",*(unsigned int *)(v1 + 0xf40));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgDate",*(unsigned int *)(v1 + 0xf44));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22cca4,*(unsigned int *)(v1 + 0xf48));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"TimeFormat",*(unsigned int *)(v1 + 0xf4c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DateFormat",*(unsigned int *)(v1 + 0xf50));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d2e7,*(unsigned int *)(v1 + 0xf54));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ConsumpDW",*(unsigned int *)(v1 + 0xf58));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"TempDW",*(unsigned int *)(v1 + 0xf5c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgZxd",*(unsigned int *)(v1 + 0xf60));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgRxd",*(unsigned int *)(v1 + 0xf64));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgYbd",*(unsigned int *)(v1 + 0xf68));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"HomeLightTime",*(unsigned int *)(v1 + 0xf6c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DoorLock",*(unsigned int *)(v1 + 0xf70));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"TrunkLock",*(unsigned int *)(v1 + 0xf74));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgAutoLock",*(unsigned int *)(v1 + 0xf78));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgDriveLock",*(unsigned int *)(v1 + 0xf7c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgLockFlash",*(unsigned int *)(v1 + 0xf80));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgSpeedWarn",*(unsigned int *)(v1 + 0xf84));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"SpeedWarnVal",*(unsigned int *)(v1 + 0xf88));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgXcjshjs",*(unsigned int *)(v1 + 0xf8c));
  *(unsigned int *)(v1 + 0xf2c) = 0;
  return;
}


// Function: MiniGetCarDate @ 0xde104
void MiniGetCarDate(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25af3c;
  if (!dat_25af3c)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"MiniDate");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0x1558));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0x1559));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22c6e6,*(unsigned short *)(v1 + 0x155a));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Month",*(unsigned short *)(v1 + 0x155c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22c6f1,*(unsigned short *)(v1 + 0x155e));
  *(char *)(v1 + 0x1558) = 0;
  return;
}


// Function: MiniGetCarTime @ 0xde188
void MiniGetCarTime(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  char *v2; // r5
  
  v1 = dat_25af3c;
  if (!dat_25af3c)
    return;
  v2 = (char *)(dat_25af3c + 0x1560);
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"MiniTime",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*v2);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0x1561));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22c703,(uint1)*(char *)(v1 + 0x1562));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22c6fe,(uint1)*(char *)(v1 + 0x1563));
  *v2 = 0;
  return;
}


// Function: MiniGetCarCircleLight @ 0xde1f8
void MiniGetCarCircleLight(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25af3c;
  if (!dat_25af3c)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"CanMiniCircleLight",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf18));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf19));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgTopSW",(uint1)*(char *)(v1 + 0xf1a));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"LightVal",(uint1)*(char *)(v1 + 0xf1b));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgACC",(uint1)*(char *)(v1 + 0xf1c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgRpm",(uint1)*(char *)(v1 + 0xf1d));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgSpeed",(uint1)*(char *)(v1 + 0xf1e));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgSafeDrive",(uint1)*(char *)(v1 + 0xf1f));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgReverse",(uint1)*(char *)(v1 + 0xf20));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgDriveMode",(uint1)*(char *)(v1 + 0xf21));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgEnvLight",(uint1)*(char *)(v1 + 0xf22));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgACOpt",(uint1)*(char *)(v1 + 0xf23));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgKey",(uint1)*(char *)(v1 + 0xf24));
  *(char *)(v1 + 0xf18) = 0;
  return;
}


// Function: MiniQuery @ 0xde314
void MiniQuery(unsigned int a0,unsigned int a1,char a2)
{
  if (dat_25af3c) {
    _ZN12CCanBMW_Mini9QueryInfoEh(dat_25af3c,(uint1)a2); // tail-call
    return;
  }
  return;
}


// Function: MiniHostSet @ 0xde32c
void MiniHostSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25af3c) {
    _ZN12CCanBMW_Mini7HostSetEhh(dat_25af3c,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: MiniCarSet @ 0xde344
void MiniCarSet(unsigned int a0,unsigned int a1,char a2,char a3,char a4,uint4 a5,uint4 a6)
{
  uint4 a4_1; // stack + 0x0
  char v1;
  
  v1 = a4;
  if (dat_25af3c) {
    a4_1 = a5 & 0xff;
    a5 = a6 & 0xff;
    _ZN12CCanBMW_Mini6CarSetEhhhhh(dat_25af3c,(uint1)a2,(uint1)a3,(uint1)v1); // tail-call
    return;
  }
  return;
}


// Function: MzdCx4GetDevInfo @ 0xdee30
void MzdCx4GetDevInfo(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25af48;
  if (((!dat_25af48) && (v1 = dat_25b168, !dat_25b168)) && (v1 = dat_25b178, !dat_25b178))
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"Cx4_Dev_Info",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf18));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf1c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x230f48,*(unsigned int *)(v1 + 0xf20));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"CdState",*(unsigned int *)(v1 + 0xf24));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"TotalTrack",*(unsigned int *)(v1 + 0xf28));
  *(unsigned int *)(v1 + 0xf18) = 0;
  return;
}


// Function: MZDSendKey @ 0xd6e18
void MZDSendKey(unsigned int a0,unsigned int a1,char a2)
{
  if (dat_25aecc) {
    _ZN7CCanMZD7SendKeyEh(dat_25aecc,(uint1)a2); // tail-call
    return;
  }
  return;
}


// Function: MGGSGetSetData @ 0xd7098
void MGGSGetSetData(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25aed8;
  if (!dat_25aed8)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"MG_GS_DATA",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf20));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf21));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgSpeedLock",(uint1)*(char *)(v1 + 0xf22));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgAutoUnlock",(uint1)*(char *)(v1 + 0xf23));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UnlockMode",(uint1)*(char *)(v1 + 0xf24));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"SmartUnlock",(uint1)*(char *)(v1 + 0xf25));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgHomeRevLight",(uint1)*(char *)(v1 + 0xf26));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgHomeNearLigh",(uint1)*(char *)(v1 + 0xf27));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgHomeRearLight",(uint1)*(char *)(v1 + 0xf28));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"HomeTime",(uint1)*(char *)(v1 + 0xf29));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgFindRevLight",(uint1)*(char *)(v1 + 0xf2a));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgFindNearLigh",(uint1)*(char *)(v1 + 0xf2b));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgFindRearLight",(uint1)*(char *)(v1 + 0xf2c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"FindTime",(uint1)*(char *)(v1 + 0xf2d));
  *(char *)(v1 + 0xf20) = 0;
  return;
}


// Function: MGGSGetAvmData @ 0xd71c4
void MGGSGetAvmData(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25aed8;
  if (!dat_25aed8)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"MG_GS_AVMDATA",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf18));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf19));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e938,(uint1)*(char *)(v1 + 0xf1a));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dsdzxdzdkq",(uint1)*(char *)(v1 + 0xf1b));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e948,(uint1)*(char *)(v1 + 0xf1c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e94c,(uint1)*(char *)(v1 + 0xf1d));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e94f,(uint1)*(char *)(v1 + 0xf1e));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"CameraSta",(uint1)*(char *)(v1 + 0xf1f));
  *(char *)(v1 + 0xf18) = 0;
  return;
}


// Function: MGGSGetTpmsData @ 0xd7284
void MGGSGetTpmsData(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25aed8;
  if (!dat_25aed8)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"MG_GS_TPMS");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf64));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf65));
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,0x22b9f1,v1 + 0xf68,4);
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,0x22c5fc,v1 + 0xf78,4);
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,0x22d064,v1 + 0xf88,4);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e967,(uint1)*(char *)(v1 + 0xf98));
  *(char *)(v1 + 0xf64) = 0;
  return;
}


// Function: MGGSGetJsmsData @ 0xd7328
void MGGSGetJsmsData(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25aed8;
  if (!dat_25aed8)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"MG_GS_JSMS",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf9c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf9d));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e060,(uint1)*(char *)(v1 + 0xf9e));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e975,(uint1)*(char *)(v1 + 3999));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e97a,(uint1)*(char *)(v1 + 4000));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e97f,(uint1)*(char *)(v1 + 0xfa1));
  *(char *)(v1 + 0xf9c) = 0;
  return;
}


// Function: MGGSGetSetData4 @ 0xd73c4
void MGGSGetSetData4(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25aed8;
  if (!dat_25aed8)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"MG_GS_SET",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xfa2));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xfa3));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e98e,(uint1)*(char *)(v1 + 0xfa4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e993,(uint1)*(char *)(v1 + 0xfa5));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e996,(uint1)*(char *)(v1 + 0xfa6));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Znjcjs",(uint1)*(char *)(v1 + 0xfa7));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e128,(uint1)*(char *)(v1 + 0xfa8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Bwhjcxsj",(uint1)*(char *)(v1 + 0xfa9));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Xcdzs",(uint1)*(char *)(v1 + 0xfaa));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Xczscxsj",(uint1)*(char *)(v1 + 0xfab));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Bwhj2",(uint1)*(char *)(v1 + 0xfac));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e9c0,(uint1)*(char *)(v1 + 0xfad));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e97a,(uint1)*(char *)(v1 + 0xfae));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e9c5,(uint1)*(char *)(v1 + 0xfaf));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e9c9,(uint1)*(char *)(v1 + 0xfb0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Cswdkz",(uint1)*(char *)(v1 + 0xfb1));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e9d5,(uint1)*(char *)(v1 + 0xfb2));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dphjkzxt",(uint1)*(char *)(v1 + 0xfb3));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Hccscwld",(uint1)*(char *)(v1 + 0xfb4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zdmsfl",(uint1)*(char *)(v1 + 0xfb5));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Fqwdsz",(uint1)*(char *)(v1 + 0xfb6));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Jsxrtsy",(uint1)*(char *)(v1 + 0xfb7));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22ea02,(uint1)*(char *)(v1 + 0xfb8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22ea07,(uint1)*(char *)(v1 + 0xfb9));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Cdplbj",(uint1)*(char *)(v1 + 0xfba));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Bjlmd",(uint1)*(char *)(v1 + 0xfbb));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22ea19,(uint1)*(char *)(v1 + 0xfbc));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Xqpzfzxt",(uint1)*(char *)(v1 + 0xfbd));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Fzms2",(uint1)*(char *)(v1 + 0xfbe));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Bjlmd2",(uint1)*(char *)(v1 + 0xfbf));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Jsxrtsyyl",(uint1)*(char *)(v1 + 0xfc0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Tcfzxt",(uint1)*(char *)(v1 + 0xfc1));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22ea44,(uint1)*(char *)(v1 + 0xfc2));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Hxjsfzxt",(uint1)*(char *)(v1 + 0xfc3));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22da22,(uint1)*(char *)(v1 + 0xfc4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Bdfzxt",(uint1)*(char *)(v1 + 0xfc5));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Hxjtjs",(uint1)*(char *)(v1 + 0xfc6));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Cdbcfzxt",(uint1)*(char *)(v1 + 0xfc7));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Fzms3",(uint1)*(char *)(v1 + 0xfc8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Bjlmd3",(uint1)*(char *)(v1 + 0xfc9));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Jtydfzxt",(uint1)*(char *)(v1 + 0xfca));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22ea7f,(uint1)*(char *)(v1 + 0xfcb));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Xsbjz",(uint1)*(char *)(v1 + 0xfcc));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22ea8a,(uint1)*(char *)(v1 + 0xfcd));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Whsjzdzdzk",(uint1)*(char *)(v1 + 0xfce));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22ea9a,(uint1)*(char *)(v1 + 0xfcf));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22ea9d,(uint1)*(char *)(v1 + 0xfd0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22eaa2,(uint1)*(char *)(v1 + 0xfd1));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22eaa7,(uint1)*(char *)(v1 + 0xfd2));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22eaac,(uint1)*(char *)(v1 + 0xfd3));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22eab1,(uint1)*(char *)(v1 + 0xfd4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d2e7,(uint1)*(char *)(v1 + 0xfd5));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22eab5,(uint1)*(char *)(v1 + 0xfd6));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22eab8,(uint1)*(char *)(v1 + 0xfd7));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22eabb,(uint1)*(char *)(v1 + 0xfd8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22eabe,(uint1)*(char *)(v1 + 0xfd9));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Cswdkzms",(uint1)*(char *)(v1 + 0xfda));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Fmqkg",(uint1)*(char *)(v1 + 0xfdb));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Fwdkg",(uint1)*(char *)(v1 + 0xfdc));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22ead7,(uint1)*(char *)(v1 + 0xfdd));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22eadc,(uint1)*(char *)(v1 + 0xfde));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22eae1,(uint1)*(char *)(v1 + 0xfdf));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22eae6,(uint1)*(char *)(v1 + 0xfe0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22eae9,(uint1)*(char *)(v1 + 0xfe1));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22eaec,(uint1)*(char *)(v1 + 0xfe2));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22eaf1,(uint1)*(char *)(v1 + 0xfe3));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22eaf6,(uint1)*(char *)(v1 + 0xfe4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22eafb,(uint1)*(char *)(v1 + 0xfe5));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22eb00,(uint1)*(char *)(v1 + 0xfe6));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22eb05,(uint1)*(char *)(v1 + 0xfe7));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22eb0a,(uint1)*(char *)(v1 + 0xfe8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Hbxkqd",(uint1)*(char *)(v1 + 0xfe9));
  *(char *)(v1 + 0xfa2) = 0;
  return;
}


// Function: MGGSAvmSet @ 0xd7908
void MGGSAvmSet(unsigned int a0,unsigned int a1,char a2)
{
  if (dat_25aed8) {
    _ZN9CCanMG_GS7Avm_SetEh(dat_25aed8,(uint1)a2); // tail-call
    return;
  }
  return;
}


// Function: MGGSQuery @ 0xd791c
void MGGSQuery(unsigned int a0,unsigned int a1,char a2)
{
  if (dat_25aed8) {
    _ZN9CCanMG_GS5QueryEh(dat_25aed8,(uint1)a2); // tail-call
    return;
  }
  return;
}


// Function: MGGSACSet @ 0xd7930
void MGGSACSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25aed8) {
    _ZN9CCanMG_GS6AC_SetEhh(dat_25aed8,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: MGGSCarSet @ 0xd7948
void MGGSCarSet(unsigned int a0,unsigned int a1,char a2,char a3,uint4 a4)
{
  if (dat_25aed8) {
    _ZN9CCanMG_GS7Car_SetEhhh(dat_25aed8,(uint1)a2,(uint1)a3,a4 & 0xff); // tail-call
    return;
  }
  return;
}


// Function: MzdWcGetCarSet @ 0xf4c7c
void MzdWcGetCarSet(unsigned int a0,unsigned int a1,unsigned int a2,int4 a3) // return-dupe
{
  unsigned int *v1; // r4
  
  if (!dat_25b064)
    return;
  if (a3) // branch-flip
    v1 = (unsigned int *)(dat_25b064 + 0x1018);
  else {
    v1 = (unsigned int *)(dat_25b064 + 0xf20);
  }
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"MzdWcCarData",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*v1);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",v1[1]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zdssms",v1[2]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dkcmscndzdxm",v1[3]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22f6df,v1[4]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Wyssctsyl",v1[5]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zdcsss",v1[6]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e996,v1[7]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Scsdzxxh",v1[8]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zxxhyl",v1[9]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Gysys",v1[10]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Gscmsnsdcs",v1[0xb]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zdddkq",v1[0xc]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Cdwgtsq",v1[0xd]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zsyzxqzdxt",v1[0xe]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Jsxs_Ldkz",v1[0xf]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Jsxs_Zdjsxs",v1[0x10]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Jsxs_Dh",v1[0x11]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zncsscxt",v1[0x12]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ryjjx",v1[0x13]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Mdjkyl",v1[0x14]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ddgbdsq",v1[0x15]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"SBS_SCBS",v1[0x16]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"SBS_Jgjl",v1[0x17]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"SBS_Jgyl",v1[0x18]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DRSS_Ms",v1[0x19]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DRSS_Jgjl",v1[0x1a]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Mdjkxt",v1[0x1b]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Hfjhjtbj",v1[0x1c]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x236527,v1[0x1d]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zccgqxsyd",v1[0x1e]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Hzccgqjbyl",v1[0x1f]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Tbwybj",v1[0x20]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Xhczqry",v1[0x21]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Chsjzdzd",v1[0x22]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Hccwq",v1[0x23]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Yxgzdsssj",v1[0x24]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x236569,v1[0x25]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Cltzhjgyl",v1[0x26]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Hudxskg",v1[0x27]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"HudGd",v1[0x28]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"HudLd",v1[0x29]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"HudQd",v1[0x2a]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"HudLdkz",v1[0x2b]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Xsjgjl",v1[0x2c]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Xsjgms",v1[0x2d]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Xsjgkg",v1[0x2e]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"CdplyjJg",v1[0x2f]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"CdplyjJs",v1[0x30]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"CdplyjYx",v1[0x31]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Bbsyl",v1[0x32]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Llsyl",v1[0x33]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2365d0,v1[0x34]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e251,v1[0x35]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x233c6f,v1[0x36]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e195,v1[0x37]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2365d4,v1[0x38]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x235d96,v1[0x39]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zdsx360viewMonitor",v1[0x3a]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ViewDtlx",v1[0x3b]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ViewQfsxjyx",v1[0x3c]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dcldts",v1[0x3d]);
  *v1 = 0;
  return;
}


// Function: MzdWcGetCarType @ 0xf50e0
void MzdWcGetCarType(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b064;
  if (!dat_25b064)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"MzdWcCarType");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0x1110));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0x1114));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22b9ec,*(unsigned int *)(v1 + 0x1118));
  *(unsigned int *)(v1 + 0x1110) = 0;
  return;
}


// Function: MzdWcGetAmpInfo @ 0xf5144
void MzdWcGetAmpInfo(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b064;
  if (!dat_25b064)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"MzdWcAmp");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0x111c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0x1120));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d361,*(unsigned int *)(v1 + 0x1124));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d351,*(unsigned int *)(v1 + 0x1128));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d34d,*(unsigned int *)(v1 + 0x112c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d355,*(unsigned int *)(v1 + 0x1130));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d359,*(unsigned int *)(v1 + 0x1134));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23661e,*(unsigned int *)(v1 + 0x1138));
  *(unsigned int *)(v1 + 0x111c) = 0;
  return;
}


// Function: MzdWcGetCDInfo @ 0xf51fc
void MzdWcGetCDInfo(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b064;
  if (!dat_25b064)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"MzdWcCD");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0x113c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0x1140));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DiscVaild",*(unsigned int *)(v1 + 0x1144));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"PlayStaVaild",*(unsigned int *)(v1 + 0x1148));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"TrackVaild",*(unsigned int *)(v1 + 0x114c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DiscSta",*(unsigned int *)(v1 + 0x1150));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22f35b,*(unsigned int *)(v1 + 0x1154));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x232bf9,*(unsigned int *)(v1 + 0x1158));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"CDSta",*(unsigned int *)(v1 + 0x115c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"TotalCDTrack",*(unsigned int *)(v1 + 0x1160));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"CurTrackNum",*(unsigned int *)(v1 + 0x1164));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"CurTrackTime",*(unsigned int *)(v1 + 0x1168));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"PlayTime",*(unsigned int *)(v1 + 0x116c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"CurFolder",*(unsigned int *)(v1 + 0x1170));
  *(unsigned int *)(v1 + 0x113c) = 0;
  return;
}


// Function: MzdWcGetCdSta @ 0xf5314
void MzdWcGetCdSta(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b064;
  if (!dat_25b064)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"MzdWcCdSta");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0x12c4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0x12c8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22b9f1,*(unsigned int *)(v1 + 0x12cc));
  *(unsigned int *)(v1 + 0x12c4) = 0;
  return;
}


// Function: MzdWcGetCDId3 @ 0xf5378
void MzdWcGetCDId3(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b064;
  if (!dat_25b064)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"MzdWcCD_Id3",a0,a1);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0x1174));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0x1178));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x235e09,*(unsigned int *)(v1 + 0x117c));
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,"Track",v1 + 0x1180,3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"NameUpdate",*(unsigned int *)(v1 + 0x118c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"NameUpdateOnce",*(unsigned int *)(v1 + 0x1190));
  _ZN11CJNIHandler17SetByteArrayFieldEPKciS1_i(0x25b4c8,"NameId3",0x2f,v1 + 0x1194,0x2f);
  *(unsigned int *)(v1 + 0x118c) = 0;
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"SongerUpdate",*(unsigned int *)(v1 + 0x11f4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"SongerUpdateOnce",*(unsigned int *)(v1 + 0x11f8));
  _ZN11CJNIHandler17SetByteArrayFieldEPKciS1_i(0x25b4c8,"SongerId3",0x2f,v1 + 0x11fc,0x2f);
  *(unsigned int *)(v1 + 0x11f4) = 0;
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AlbumUpdate",*(unsigned int *)(v1 + 0x125c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AlbumUpdateOnce",*(unsigned int *)(v1 + 0x1260));
  _ZN11CJNIHandler17SetByteArrayFieldEPKciS1_i(0x25b4c8,"AlbumId3",0x2f,v1 + 0x1264,0x2f);
  *(unsigned int *)(v1 + 0x125c) = 0;
  *(unsigned int *)(v1 + 0x1174) = 0;
  return;
}


// Function: MzdWcGetConsumpTrip @ 0xf54b4
void MzdWcGetConsumpTrip(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b064;
  if (!dat_25b064)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"MzdWCConsumpTrip");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0x12d0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0x12d4));
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,0x22d128,v1 + 0x12d8,8);
  *(unsigned int *)(v1 + 0x12d0) = 0;
  return;
}


// Function: MzdWcGetConsumpPerMin @ 0xf551c
void MzdWcGetConsumpPerMin(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b064;
  if (!dat_25b064)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"MzdWCConsumpPerMin",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0x12f8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0x12fc));
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,0x22c703,v1 + 0x1300,0xf);
  *(unsigned int *)(v1 + 0x12f8) = 0;
  return;
}


// Function: MzdWcCarSet @ 0xf5584
void MzdWcCarSet(unsigned int a0,unsigned int a1,char a2,char a3,char a4,uint4 a5)
{
  uint4 a4_1; // stack + 0x0
  char v1;
  
  v1 = a4;
  if (dat_25b064) {
    a4_1 = a5 & 0xff;
    _ZN9CCanMzdWc6CarSetEhhhh(dat_25b064,(uint1)a2,(uint1)a3,(uint1)v1); // tail-call
    return;
  }
  return;
}


// Function: MzdWcClockSet @ 0xf55ac
void MzdWcClockSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b064) {
    _ZN9CCanMzdWc8ClockSetEhh(dat_25b064,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: MzdWcAmpSet @ 0xf55c4
void MzdWcAmpSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b064) {
    _ZN9CCanMzdWc6AmpSetEhh(dat_25b064,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: MzdWcCdCmd @ 0xf55dc
void MzdWcCdCmd(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b064) {
    _ZN9CCanMzdWc5CdCmdEhh(dat_25b064,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: MzdWcQuery @ 0xf55f4
void MzdWcQuery(unsigned int a0,unsigned int a1,char a2,char a3,uint4 a4)
{
  if (dat_25b064) {
    _ZN9CCanMzdWc5QueryEhhh(dat_25b064,(uint1)a2,(uint1)a3,a4 & 0xff); // tail-call
    return;
  }
  return;
}


// Function: MzdHcKeyCmd @ 0x106b10
void MzdHcKeyCmd(unsigned int a0,unsigned int a1,char a2)
{
  if (dat_25b1a4) {
    _ZN9CCanMzdHc6KeyCtlEh(dat_25b1a4,(uint1)a2); // tail-call
    return;
  }
  return;
}


// Function: MahindraWcGetSetData @ 0x107924
void MahindraWcGetSetData(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b1c0;
  if (!dat_25b1c0)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"MahindraCarInfo",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf20));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf24));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Auto_Wipe",*(unsigned int *)(v1 + 0xf28));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Auto_Lamp",*(unsigned int *)(v1 + 0xf2c));
  *(unsigned int *)(v1 + 0xf20) = 0;
  return;
}


// Function: MahindraWcGetTpmsData @ 0x10799c
void MahindraWcGetTpmsData(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b1c0;
  if (!dat_25b1c0)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"MahindraTpmsInfo");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf30));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf34));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Vaild",*(unsigned int *)(v1 + 0xf38));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22dd95,*(unsigned int *)(v1 + 0xf3c));
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,"WarnId",v1 + 0xf40,5);
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,0x232913,v1 + 0xf54,5);
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,0x22d064,v1 + 0xf68,5);
  *(unsigned int *)(v1 + 0xf30) = 0;
  return;
}


// Function: MahindraWcCarSet @ 0x107a54
void MahindraWcCarSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b1c0) {
    _ZN14CCanMahindraWc6CarSetEhh(dat_25b1c0,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: MahindraWcQuery @ 0x107a6c
void MahindraWcQuery(unsigned int a0,unsigned int a1,char a2)
{
  if (dat_25b1c0) {
    _ZN14CCanMahindraWc5QueryEh(dat_25b1c0,(uint1)a2); // tail-call
    return;
  }
  return;
}


// Function: MitSubishiRzcGetAmpData @ 0x103d84
void MitSubishiRzcGetAmpData(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b188;
  if (!dat_25b188)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"MitSubishiRzcAmp",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf18));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf19));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d34d,(uint1)*(char *)(v1 + 0xf1a));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d351,(uint1)*(char *)(v1 + 0xf1b));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e132,(uint1)*(char *)(v1 + 0xf1c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22fc1d,(uint1)*(char *)(v1 + 0xf1d));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d359,(uint1)*(char *)(v1 + 0xf1e));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d35d,(uint1)*(char *)(v1 + 0xf1f));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Punch",(uint1)*(char *)(v1 + 0xf20));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d361,(uint1)*(char *)(v1 + 0xf21));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"SurroundType",(uint1)*(char *)(v1 + 0xf22));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ListeningPos",(uint1)*(char *)(v1 + 0xf23));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"PremidiaHD",(uint1)*(char *)(v1 + 0xf24));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22fc4d,(uint1)*(char *)(v1 + 0xf25));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DolbyVolume",(uint1)*(char *)(v1 + 0xf26));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgPWROn",(uint1)*(char *)(v1 + 0xf27));
  *(char *)(v1 + 0xf18) = 0;
  return;
}


// Function: MitSubishiRzcGetTouchData @ 0x103ed4
void MitSubishiRzcGetTouchData(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b188;
  if (!dat_25b188)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"MitSubishiRzcTouch",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf28));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf29));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x239838,*(unsigned int *)(v1 + 0xf2c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23983b,*(unsigned int *)(v1 + 0xf30));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23983e,*(unsigned int *)(v1 + 0xf34));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x239841,*(unsigned int *)(v1 + 0xf38));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2395e6,*(unsigned int *)(v1 + 0xf3c));
  *(char *)(v1 + 0xf28) = 0;
  return;
}


// Function: MitSubishiRzcGetFuleData @ 0x103f84
void MitSubishiRzcGetFuleData(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b188;
  if (!dat_25b188)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"MitSubishiRzcFule",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf40));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf41));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x239856,*(unsigned int *)(v1 + 0xf44));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x239859,*(unsigned int *)(v1 + 0xf48));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23985e,*(unsigned int *)(v1 + 0xf4c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"zdfw_ave",*(unsigned int *)(v1 + 0xf50));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"sdfw_ave",*(unsigned int *)(v1 + 0xf54));
  *(char *)(v1 + 0xf40) = 0;
  return;
}


// Function: MitSubishiRzcGetSetData @ 0x104034
void MitSubishiRzcGetSetData(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b188;
  if (!dat_25b188)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"MitSubishiRzcSet",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf58));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf5c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"TouchSensitivity",*(unsigned int *)(v1 + 0xf60));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"TumSignalLightsAnswerback",*(unsigned int *)(v1 + 0xf64));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"PowerWindWingMirrOpera",*(unsigned int *)(v1 + 0xf68));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ReunlockTimingAfterLock",*(unsigned int *)(v1 + 0xf6c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"WindshieldWipersIntOpera",*(unsigned int *)(v1 + 0xf70));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"WipersLinktoWasher",*(unsigned int *)(v1 + 0xf74));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AutoWashFunbyOneTouchofWashLev",*(unsigned int *)(v1 + 0xf78));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RearWiperInterVal",*(unsigned int *)(v1 + 0xf7c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RearWiperActWhenInR",*(unsigned int *)(v1 + 0xf80));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"HeadlightAutoOff",*(unsigned int *)(v1 + 0xf84));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"HeadlightTimeOutWhenExitVeh",*(unsigned int *)(v1 + 0xf88));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ExtLightONwithRemoteUnlock",*(unsigned int *)(v1 + 0xf8c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"IntLightTimeOut",*(unsigned int *)(v1 + 0xf90));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"IntLightTimeAfterDoorisClose",*(unsigned int *)(v1 + 0xf94));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"OperConditions",*(unsigned int *)(v1 + 0xf98));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"OneTouchFor3flashes",*(unsigned int *)(v1 + 0xf9c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"OperTimeFortheLeverToTrig3flash",*(unsigned int *)(v1 + 4000));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"TimOfAutoRelock",*(unsigned int *)(v1 + 0xfa4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DoorToBeUnlocked",*(unsigned int *)(v1 + 0xfa8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AutoDoorUnlcok",*(unsigned int *)(v1 + 0xfac));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RecAutoCtl",*(unsigned int *)(v1 + 0xfb0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AirConditAutomaticCtl",*(unsigned int *)(v1 + 0xfb4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"EcoMode",*(unsigned int *)(v1 + 0xfb8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"FootWindAirflowRatio",*(unsigned int *)(v1 + 0xfbc));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"FaceFootAirflowRatio",*(unsigned int *)(v1 + 0xfc0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AutoRearDefrostAtEngStart",*(unsigned int *)(v1 + 0xfc4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AutoFoldWingMirrors",*(unsigned int *)(v1 + 0xfc8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AccessoryPowerTimeout",*(unsigned int *)(v1 + 0xfcc));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Pjyhfwms",*(unsigned int *)(v1 + 0xfd0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Pjyhfwzd",*(unsigned int *)(v1 + 0xfd4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Pjyhfwsd",*(unsigned int *)(v1 + 0xfd8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RstAll",*(unsigned int *)(v1 + 0xfdc));
  *(unsigned int *)(v1 + 0xf58) = 0;
  return;
}


// Function: MitSubishiRzcAmpSet @ 0x1042cc
void MitSubishiRzcAmpSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b188) {
    _ZN17CCanMitSubishiRzc6AmpSetEhh(dat_25b188,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: MitSubishiRzcAvmCmd @ 0x1042e4
void MitSubishiRzcAvmCmd(unsigned int a0,unsigned int a1,char a2)
{
  if (dat_25b188) {
    _ZN17CCanMitSubishiRzc7AvmCtrlEh(dat_25b188,(uint1)a2); // tail-call
    return;
  }
  return;
}


// Function: MitSubishiRzcQuery @ 0x1042fc
void MitSubishiRzcQuery(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b188) {
    _ZN17CCanMitSubishiRzc5QueryEhh(dat_25b188,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: MitSubishiRzcCarSet @ 0x104314
void MitSubishiRzcCarSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b188) {
    _ZN17CCanMitSubishiRzc6CarSetEhh(dat_25b188,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: MgZsWcGetRvsData @ 0xffe58
void MgZsWcGetRvsData(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b160;
  if (!dat_25b160)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"MgZsWc_Rvs",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf88));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf8c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DisMin",*(unsigned int *)(v1 + 0xf90));
  *(unsigned int *)(v1 + 0xf88) = 0;
  return;
}


// Function: MgZsWcGetSetData @ 0xffebc
void MgZsWcGetSetData(unsigned int a0,unsigned int a1,unsigned int a2,int4 a3) // return-dupe
{
  unsigned int *v1; // r4
  
  if (!dat_25b160)
    return;
  if (a3) // branch-flip
    v1 = (unsigned int *)(dat_25b160 + 0xf54);
  else {
    v1 = (unsigned int *)(dat_25b160 + 0xf20);
  }
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"MgZsWc_Set",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*v1);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",v1[1]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Bwhjbcldsj",v1[2]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Xhzdjs",v1[3]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Xczdls",v1[4]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e97a,v1[5]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e9c0,v1[6]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e128,v1[7]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2338e1,v1[8]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Wsjjs",v1[9]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Clssfk",v1[10]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Hsdsdzxd",v1[0xb]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Hsclqb",v1[0xc]);
  *v1 = 0;
  return;
}


// Function: MgZsWcGetAvmData @ 0xfffd0
void MgZsWcGetAvmData(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b160;
  if (!dat_25b160)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"MgZsWc_Avm",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf94));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf98));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e060,*(unsigned int *)(v1 + 0xf9c));
  *(unsigned int *)(v1 + 0xf94) = 0;
  return;
}


// Function: MgZsWcCarSet @ 0x100034
void MgZsWcCarSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b160) {
    _ZN10CCanMgZsWc6CarSetEhh(dat_25b160,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: MgZsWcQueryData @ 0x10004c
void MgZsWcQueryData(unsigned int a0,unsigned int a1,char a2,char a3,uint4 a4)
{
  if (dat_25b160) {
    _ZN10CCanMgZsWc5QueryEhhh(dat_25b160,(uint1)a2,(uint1)a3,a4 & 0xff); // tail-call
    return;
  }
  return;
}


// Function: MgZsWcCarAvmSet @ 0x100070
void MgZsWcCarAvmSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b160) {
    _ZN10CCanMgZsWc6AvmSetEhh(dat_25b160,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: MzdCx4BnrRpmInit @ 0x100d14
void MzdCx4BnrRpmInit(unsigned int a0,unsigned int a1,char a2)
{
  if (dat_25b168) {
    _ZN16CCanMZD3_Cx4_Bnr7RpmInitEh(dat_25b168,(uint1)a2); // tail-call
    return;
  }
  return;
}


// Function: MzdCx4BnrSpeedInit @ 0x100d2c
void MzdCx4BnrSpeedInit(unsigned int a0,unsigned int a1,char a2)
{
  if (dat_25b168) {
    _ZN16CCanMZD3_Cx4_Bnr9SpeedInitEh(dat_25b168,(uint1)a2); // tail-call
    return;
  }
  return;
}


// Function: MzdRzcGetCarSetData @ 0x1013b4
void MzdRzcGetCarSetData(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b178;
  if (!dat_25b178)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"Mzd_Rzc_SetData");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0x1058));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0x105c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"zdssms",*(unsigned int *)(v1 + 0x1060));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"zdcssj",*(unsigned int *)(v1 + 0x1064));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x230fde,*(unsigned int *)(v1 + 0x1068));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"wyssctsy",*(unsigned int *)(v1 + 0x106c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x230fe3,*(unsigned int *)(v1 + 0x1070));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"scsdzxxh",*(unsigned int *)(v1 + 0x1074));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"zxxhyl",*(unsigned int *)(v1 + 0x1078));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"cmdkscndzdxm",*(unsigned int *)(v1 + 0x107c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"cmgbscndzdxm",*(unsigned int *)(v1 + 0x1080));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"cdwgtsq",*(unsigned int *)(v1 + 0x1084));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"zsyzxqzdxt",*(unsigned int *)(v1 + 0x1088));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ddgbdsq",*(unsigned int *)(v1 + 0x108c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"zdddkq",*(unsigned int *)(v1 + 0x1090));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"gysys",*(unsigned int *)(v1 + 0x1094));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d2e7,*(unsigned int *)(v1 + 0x1098));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"mdjkyl",*(unsigned int *)(v1 + 0x109c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"TbpjhlcA",*(unsigned int *)(v1 + 0x10a0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"LeavingHomeLight",*(unsigned int *)(v1 + 0x10a4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ComingHomeLight",*(unsigned int *)(v1 + 0x10a8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DwDistance",*(unsigned int *)(v1 + 0x10ac));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DwTemp",*(unsigned int *)(v1 + 0x10b0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"HighBeamControl",*(unsigned int *)(v1 + 0x10b4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e251,*(unsigned int *)(v1 + 0x10b8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Hccwq",*(unsigned int *)(v1 + 0x10bc));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Yxgzdsssj",*(unsigned int *)(v1 + 0x10c0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Chsjzdzd",*(unsigned int *)(v1 + 0x10c4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Cltzhjgyl",*(unsigned int *)(v1 + 0x10c8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ybzdyxs",*(unsigned int *)(v1 + 0x10cc));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23112a,*(unsigned int *)(v1 + 0x10d0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x238c74,*(unsigned int *)(v1 + 0x10d4));
  *(unsigned int *)(v1 + 0x1058) = 0;
  return;
}


// Function: MzdRzcGetCarJsxsData @ 0x1015ec
void MzdRzcGetCarJsxsData(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b178;
  if (!dat_25b178)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"Mzd_Rzc_Jsxs");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0x1034));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0x1038));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"jsxsgd",*(unsigned int *)(v1 + 0x103c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"jsxsld",*(unsigned int *)(v1 + 0x1040));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"jsxsjz",*(unsigned int *)(v1 + 0x1044));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x238c86,*(unsigned int *)(v1 + 0x1048));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x238c8b,*(unsigned int *)(v1 + 0x104c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zdjsnrxs",*(unsigned int *)(v1 + 0x1050));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x238c97,*(unsigned int *)(v1 + 0x1054));
  *(unsigned int *)(v1 + 0x1034) = 0;
  return;
}


// Function: MzdRzcGetCarIStopData @ 0x1016b4
void MzdRzcGetCarIStopData(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b178;
  if (!dat_25b178)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"Mzd_Rzc_IStop");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0x10d8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0x10dc));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x238ca8,*(unsigned int *)(v1 + 0x10e0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Gnzbzt",*(unsigned int *)(v1 + 0x10e4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Xdcjxzt",*(unsigned int *)(v1 + 0x10e8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Fdjjxzt",*(unsigned int *)(v1 + 0x10ec));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ktjxzt",*(unsigned int *)(v1 + 0x10f0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x238ccb,*(unsigned int *)(v1 + 0x10f4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"BcjsZsj",*(unsigned int *)(v1 + 0x10f8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"BcjsTzsj",*(unsigned int *)(v1 + 0x10fc));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"BcjsBfb",*(unsigned int *)(v1 + 0x1100));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zjdzxc",*(unsigned int *)(v1 + 0x1104));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x238cf0,*(unsigned int *)(v1 + 0x1108));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x238cf4,*(unsigned int *)(v1 + 0x110c));
  *(unsigned int *)(v1 + 0x10d8) = 0;
  return;
}


// Function: MzdRzcGetCarAmpData @ 0x1017cc
void MzdRzcGetCarAmpData(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b178;
  if (!dat_25b178)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"Mzd_Rzc_Amp");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0x1110));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0x1111));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22fc1d,(uint1)*(char *)(v1 + 0x1112));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d359,(uint1)*(char *)(v1 + 0x1113));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d34d,(uint1)*(char *)(v1 + 0x1114));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d351,(uint1)*(char *)(v1 + 0x1115));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x238d03,(uint1)*(char *)(v1 + 0x1116));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d361,(uint1)*(char *)(v1 + 0x1117));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"CenterPoint",(uint1)*(char *)(v1 + 0x1118));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgAudioPLT",(uint1)*(char *)(v1 + 0x1119));
  *(char *)(v1 + 0x1110) = 0;
  return;
}


// Function: MzdRzcGetCarAudioInfo @ 0x1018a4
void MzdRzcGetCarAudioInfo(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b178;
  if (!dat_25b178)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"Mzd_Rzc_AudioInfo");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0x111a));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0x111b));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x231581,(uint1)*(char *)(v1 + 0x111c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"NaviVol",(uint1)*(char *)(v1 + 0x111d));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d361,(uint1)*(char *)(v1 + 0x111e));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x235030,(uint1)*(char *)(v1 + 0x111f));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2377ae,(uint1)*(char *)(v1 + 0x1120));
  *(char *)(v1 + 0x111a) = 0;
  return;
}


// Function: MzdRzcGetCarRadioInfo @ 0x10194c
void MzdRzcGetCarRadioInfo(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b178;
  if (!dat_25b178)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"Mzd_Rzc_RadioInfo");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0x1124));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0x1125));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22b84d,*(unsigned int *)(v1 + 0x1128));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22b9f1,*(unsigned int *)(v1 + 0x112c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e03f,*(unsigned int *)(v1 + 0x1130));
  *(char *)(v1 + 0x1124) = 0;
  return;
}


// Function: MzdRzcGetCarRadioList @ 0x1019d8
void MzdRzcGetCarRadioList(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b178;
  if (!dat_25b178)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"Mzd_Rzc_RadioList",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0x1134));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0x1135));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22b84d,*(unsigned int *)(v1 + 0x1138));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22cc5a,*(unsigned int *)(v1 + 0x113c));
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,"FmFreq",v1 + 0x1140,0x1e);
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,"AmFreq",v1 + 0x11b8,0x1e);
  *(char *)(v1 + 0x1134) = 0;
  return;
}


// Function: MzdRzcGetCarSafeSet @ 0x101a7c
void MzdRzcGetCarSafeSet(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b178;
  if (!dat_25b178)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"Mzd_Rzc_SafeSet");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0x1230));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0x1231));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"SmartCityBrakeSupport",(uint1)*(char *)(v1 + 0x1232));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RearVehMon",(uint1)*(char *)(v1 + 0x1233));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"SmartCityBrakeSupport2",(uint1)*(char *)(v1 + 0x1234));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"SmartCityBrakeSupport3",(uint1)*(char *)(v1 + 0x1235));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DisRecSupportSys_Xsms",(uint1)*(char *)(v1 + 0x1236));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DisRecSupportSys_Jgjl",(uint1)*(char *)(v1 + 0x1237));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"SBS_SCBS_Xsms",(uint1)*(char *)(v1 + 0x1238));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"SBS_SCBS2_Jgjl",(uint1)*(char *)(v1 + 0x1239));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"SBS_SCBS2_Jgyl",(uint1)*(char *)(v1 + 0x123a));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"BlindSpMon_Xtsd",(uint1)*(char *)(v1 + 0x123b));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"BlindSpMon_Jgyl",(uint1)*(char *)(v1 + 0x123c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"LaneDepWarnSys_Js",(uint1)*(char *)(v1 + 0x123d));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"LaneDepWarnSys_Jg",(uint1)*(char *)(v1 + 0x123e));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"LaneDepWarnSys_EQ",(uint1)*(char *)(v1 + 0x123f));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"LaneDepWarnSys_Lls",(uint1)*(char *)(v1 + 0x1240));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"SpeedWarm_Sxxs",(uint1)*(char *)(v1 + 0x1241));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"SpeedWarm_Sxjs",(uint1)*(char *)(v1 + 0x1242));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"SpeedWarm_Jsqz",(uint1)*(char *)(v1 + 0x1243));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"LaneDepWarnSys_Gy",(uint1)*(char *)(v1 + 0x1244));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"LaneDepWarnSys_Xt",(uint1)*(char *)(v1 + 0x1245));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"LaneDepWarnSys_Yxsd",(uint1)*(char *)(v1 + 0x1246));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Xhcztsy",(uint1)*(char *)(v1 + 0x1247));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zccgqxsyd",(uint1)*(char *)(v1 + 0x1248));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Hzccgqbjyl",(uint1)*(char *)(v1 + 0x1249));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Tbwybj",(uint1)*(char *)(v1 + 0x124a));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Hfjhjtjb",(uint1)*(char *)(v1 + 0x124b));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"BindSpotMonitor",(uint1)*(char *)(v1 + 0x124c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x236527,(uint1)*(char *)(v1 + 0x124d));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zdxs360ViewMonitor",(uint1)*(char *)(v1 + 0x124e));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x238f26,(uint1)*(char *)(v1 + 0x124f));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Qsxtst",(uint1)*(char *)(v1 + 0x1250));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Mzdldxhkz",(uint1)*(char *)(v1 + 0x1251));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x238f3c,(uint1)*(char *)(v1 + 0x1252));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"LaneDeparWarnSys",(uint1)*(char *)(v1 + 0x1253));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Qfjhjtjb",(uint1)*(char *)(v1 + 0x1254));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Qzccgqbjyl",(uint1)*(char *)(v1 + 0x1255));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x238f66,(uint1)*(char *)(v1 + 0x1256));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Cdplyzfz",(uint1)*(char *)(v1 + 0x1257));
  *(char *)(v1 + 0x1230) = 0;
  return;
}


// Function: MzdRzcGetCarTpmsTimeSet @ 0x101d48
void MzdRzcGetCarTpmsTimeSet(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b178;
  if (!dat_25b178)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"Mzd_Rzc_TpmsTime");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0x1258));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0x1259));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22c6e6,*(unsigned int *)(v1 + 0x125c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Month",*(unsigned int *)(v1 + 0x1260));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22c6f1,*(unsigned int *)(v1 + 0x1264));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22c6fe,*(unsigned int *)(v1 + 0x1268));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22c703,*(unsigned int *)(v1 + 0x126c));
  *(char *)(v1 + 0x1258) = 0;
  return;
}


// Function: MzdRzcGetCarServiceSet @ 0x101df0
void MzdRzcGetCarServiceSet(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b178;
  if (!dat_25b178)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"Mzd_Rzc_ServiceInfo");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0x1270));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0x1271));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e060,*(unsigned int *)(v1 + 0x1274));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22c6e6,*(unsigned int *)(v1 + 0x1278));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Month",*(unsigned int *)(v1 + 0x127c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22c6f1,*(unsigned int *)(v1 + 0x1280));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23274e,*(unsigned int *)(v1 + 0x1284));
  *(char *)(v1 + 0x1270) = 0;
  return;
}


// Function: MzdRzcGetCarServiceSet2 @ 0x101e9c
void MzdRzcGetCarServiceSet2(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b178;
  if (!dat_25b178)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"Mzd_Rzc_SericeInfo2");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0x1294));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0x1295));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"YyybySw",*(unsigned int *)(v1 + 0x1298));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x235d36,*(unsigned int *)(v1 + 0x129c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Yyyby",*(unsigned int *)(v1 + 0x12a0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"LthwSw",*(unsigned int *)(v1 + 0x12a4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x238fc2,*(unsigned int *)(v1 + 0x12a8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"HjySw",*(unsigned int *)(v1 + 0x12ac));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x238fcd,*(unsigned int *)(v1 + 0x12b0));
  *(char *)(v1 + 0x1294) = 0;
  return;
}


// Function: MzdRzcGetTouchCmd @ 0x101f64
void MzdRzcGetTouchCmd(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b178;
  if (!dat_25b178)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"Mzd_Rzc_TouchCmd");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0x1288));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0x1289));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x238fe2,*(unsigned int *)(v1 + 0x128c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x238fe4,*(unsigned int *)(v1 + 0x1290));
  *(char *)(v1 + 0x1288) = 0;
  return;
}


// Function: MzdRzcGetCarJsxsSet @ 0x101fd8
void MzdRzcGetCarJsxsSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b178) {
    _ZN11CCanMZD_Rzc7JsxsSetEhh(dat_25b178,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: MzdRzcCarAmpSet @ 0x101ff0
void MzdRzcCarAmpSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b178) {
    _ZN11CCanMZD_Rzc6AmpSetEhh(dat_25b178,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: MzdRzcCarAudioSet @ 0x102008
void MzdRzcCarAudioSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b178) {
    _ZN11CCanMZD_Rzc8AudioSetEhh(dat_25b178,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: MzdRzcCarRadioCmd @ 0x102020
void MzdRzcCarRadioCmd(unsigned int a0,unsigned int a1,char a2,unsigned int a3)
{
  if (dat_25b178) {
    _ZN11CCanMZD_Rzc8RadioCmdEhi(dat_25b178,(uint1)a2,a3); // tail-call
    return;
  }
  return;
}


// Function: MzdRzcCarSafeSet @ 0x102038
void MzdRzcCarSafeSet(unsigned int a0,unsigned int a1,char a2,char a3,uint4 a4)
{
  if (dat_25b178) {
    _ZN11CCanMZD_Rzc7SafeSetEhhh(dat_25b178,(uint1)a2,(uint1)a3,a4 & 0xff); // tail-call
    return;
  }
  return;
}


// Function: MzdRzcCarServiceSet @ 0x10205c
void MzdRzcCarServiceSet(unsigned int a0,unsigned int a1,char a2,char a3,char a4,uint4 a5,uint4 a6,uint4 a7,uint4 a8)
{
  uint4 a4_1; // stack + 0x0
  char v1;
  
  v1 = a4;
  if (dat_25b178) {
    a4_1 = a5 & 0xff;
    a5 = a6 & 0xff;
    a6 = a7 & 0xff;
    a7 = a8 & 0xff;
    _ZN11CCanMZD_Rzc10ServiceSetEhhhhhhh(dat_25b178,(uint1)a2,(uint1)a3,(uint1)v1); // tail-call
    return;
  }
  return;
}


// Function: MzdRzcCarServiceSet2 @ 0x10209c
void MzdRzcCarServiceSet2(unsigned int a0,unsigned int a1,char a2,char a3,char a4,uint4 a5,uint4 a6,uint4 a7)
{
  uint4 a4_1; // stack + 0x0
  char v1;
  
  v1 = a4;
  if (dat_25b178) {
    a4_1 = a5 & 0xff;
    a5 = a6 & 0xff;
    a6 = a7 & 0xff;
    _ZN11CCanMZD_Rzc11ServiceSet2Ehhhhhh(dat_25b178,(uint1)a2,(uint1)a3,(uint1)v1); // tail-call
    return;
  }
  return;
}


// Function: MzdRzcCarAvmCmd @ 0x1020d0
void MzdRzcCarAvmCmd(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b178) {
    _ZN11CCanMZD_Rzc6AvmCmdEhh(dat_25b178,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: MzdBnrGetCarSet2 @ 0x10aea4
void MzdBnrGetCarSet2(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b168;
  if (!dat_25b168)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"Mzd_Bnr_Set");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0x10b0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0x10b1));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"MdjcxtXtsd",(uint1)*(char *)(v1 + 0x10b2));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"HighBeamControl",(uint1)*(char *)(v1 + 0x10b3));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ComingHomeLight",(uint1)*(char *)(v1 + 0x10b4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"LeavingHomeLight",(uint1)*(char *)(v1 + 0x10b5));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"LaneKeepAssSysGy",(uint1)*(char *)(v1 + 0x10b6));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"LaneKeepAssSysGrds",(uint1)*(char *)(v1 + 0x10b7));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"LaneKeepAssSysLmd",(uint1)*(char *)(v1 + 0x10b8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"LaneKeepAssSysLaneDepartureJg",(uint1)*(char *)(v1 + 0x10b9));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"LaneKeepAssistSysJglx",(uint1)*(char *)(v1 + 0x10ba));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"LaneKeepAssistSysJgqd",(uint1)*(char *)(v1 + 0x10bb));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23af60,(uint1)*(char *)(v1 + 0x10bc));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23af65,(uint1)*(char *)(v1 + 0x10bd));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23af6a,(uint1)*(char *)(v1 + 0x10be));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"BoseCen",(uint1)*(char *)(v1 + 0x10bf));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"BoseAudioPilot",(uint1)*(char *)(v1 + 0x10c0));
  *(char *)(v1 + 0x10b0) = 0;
  return;
}


// Function: MjbFlGetLightSensorInfo @ 0x10b398
void MjbFlGetLightSensorInfo(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b228;
  if (!dat_25b228)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"MjbFl_LightInfo",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf18));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf19));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22c5fc,(uint1)*(char *)(v1 + 0xf1a));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Charge",(uint1)*(char *)(v1 + 0xf1b));
  *(char *)(v1 + 0xf18) = 0;
  return;
}


// Function: MitSubishiOutLanderWcGetPcInfo @ 0x10f6ac
void MitSubishiOutLanderWcGetPcInfo(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b28c;
  if (!dat_25b28c)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"MitSubishiWcPcInfo",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf20));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf24));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2331be,*(unsigned int *)(v1 + 0xf28));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dcpjyh",*(unsigned int *)(v1 + 0xf2c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23bcbd,*(unsigned int *)(v1 + 0xf30));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d57f,*(unsigned int *)(v1 + 0xf34));
  *(unsigned int *)(v1 + 0xf20) = 0;
  return;
}


// Function: MitSubishiOutLanderWcPcCmd @ 0x10f748
void MitSubishiOutLanderWcPcCmd(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b28c) {
    _ZN25CCanMitSubishiOutLanderWc5PcCmdEhh(dat_25b28c,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: MitSubishiOutLanderWcQueryData @ 0x10f760
void MitSubishiOutLanderWcQueryData(unsigned int a0,unsigned int a1,char a2,char a3,uint4 a4)
{
  if (dat_25b28c) {
    _ZN25CCanMitSubishiOutLanderWc5QueryEhhh(dat_25b28c,(uint1)a2,(uint1)a3,a4 & 0xff); // tail-call
    return;
  }
  return;
}


// Function: MzdTsQueryData @ 0x10c010
void MzdTsQueryData(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b23c) {
    _ZN9CCanMzdTs5QueryEhh(dat_25b23c,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: MzdTsTouchCmd @ 0x10c028
void MzdTsTouchCmd(unsigned int a0,unsigned int a1,char a2,unsigned int a3,unsigned int a4)
{
  if (dat_25b23c) {
    _ZN9CCanMzdTs8TouchCmdEhii(dat_25b23c,(uint1)a2,a3,a4); // tail-call
    return;
  }
  return;
}


// Function: MzdTsSrcCmd @ 0x10c04c
void MzdTsSrcCmd(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b23c) {
    _ZN9CCanMzdTs6SrcCmdEhh(dat_25b23c,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: Maserati1319LzGetCarSet @ 0x114798
void Maserati1319LzGetCarSet(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b2fc;
  if (!dat_25b2fc)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"Maserati1319Lz_Set",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf18));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf19));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ybxssyms",(uint1)*(char *)(v1 + 0xf1a));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x235420,(uint1)*(char *)(v1 + 0xf1b));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Hsjdcfztj",(uint1)*(char *)(v1 + 0xf1c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ylgysyg",(uint1)*(char *)(v1 + 0xf1d));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Pdqbfz",(uint1)*(char *)(v1 + 0xf1e));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ddgbyc",(uint1)*(char *)(v1 + 0xf1f));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ykysjsszdkqdd",(uint1)*(char *)(v1 + 0xf20));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Qdygszdqddd",(uint1)*(char *)(v1 + 0xf21));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ygdfz",(uint1)*(char *)(v1 + 0xf22));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Rjxcd",(uint1)*(char *)(v1 + 0xf23));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ddsdzx",(uint1)*(char *)(v1 + 0xf24));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Sdscdsd",(uint1)*(char *)(v1 + 0xf25));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22db84,(uint1)*(char *)(v1 + 0xf26));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22ecee,(uint1)*(char *)(v1 + 0xf27));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Xczdjs",(uint1)*(char *)(v1 + 0xf28));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Wysjr",(uint1)*(char *)(v1 + 0xf29));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Znysgxhsz",(uint1)*(char *)(v1 + 0xf2a));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Aycyskzjs",(uint1)*(char *)(v1 + 0xf2b));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zdkqjsyzyjrtfjfxpjr",(uint1)*(char *)(v1 + 0xf2c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x233c6f,(uint1)*(char *)(v1 + 0xf2d));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zybljc",(uint1)*(char *)(v1 + 0xf2e));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Fdjgbdyyc",(uint1)*(char *)(v1 + 0xf2f));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Fdjgbddgbyc",(uint1)*(char *)(v1 + 0xf30));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Scsmd",(uint1)*(char *)(v1 + 0xf31));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ycqdsmd",(uint1)*(char *)(v1 + 0xf32));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ddzsjdxt",(uint1)*(char *)(v1 + 0xf33));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Hcyxydx",(uint1)*(char *)(v1 + 0xf34));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d2e7,(uint1)*(char *)(v1 + 0xf35));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Hsjtgj",(uint1)*(char *)(v1 + 0xf36));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Qfpzjbzdzd",(uint1)*(char *)(v1 + 0xf37));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Qfpzjg",(uint1)*(char *)(v1 + 0xf38));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ParkView",(uint1)*(char *)(v1 + 0xf39));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Sport",(uint1)*(char *)(v1 + 0xf3a));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23cacd,(uint1)*(char *)(v1 + 0xf3b));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Qxpzyj",(uint1)*(char *)(v1 + 0xf3c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23cad2,(uint1)*(char *)(v1 + 0xf3d));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"FparksenseVol",(uint1)*(char *)(v1 + 0xf3e));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RparksenseVol",(uint1)*(char *)(v1 + 0xf3f));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"LanesenseJg",(uint1)*(char *)(v1 + 0xf40));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"LanesenseQd",(uint1)*(char *)(v1 + 0xf41));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23cb0b,(uint1)*(char *)(v1 + 0xf42));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x239762,(uint1)*(char *)(v1 + 0xf43));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23cb10,(uint1)*(char *)(v1 + 0xf44));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zdzdhsj",(uint1)*(char *)(v1 + 0xf45));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Xszqcgq",(uint1)*(char *)(v1 + 0xf46));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Znddwm",(uint1)*(char *)(v1 + 0xf47));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Sxczdtjxj",(uint1)*(char *)(v1 + 0xf48));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Xsxjxx",(uint1)*(char *)(v1 + 0xf49));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ltqjdms",(uint1)*(char *)(v1 + 0xf4a));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22efb1,(uint1)*(char *)(v1 + 0xf4b));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Cljzms",(uint1)*(char *)(v1 + 0xf4c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23cb36,(uint1)*(char *)(v1 + 0xf4d));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22da3f,(uint1)*(char *)(v1 + 0xf4e));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23cb3b,(uint1)*(char *)(v1 + 0xf4f));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23c94f,(uint1)*(char *)(v1 + 0xf50));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e195,(uint1)*(char *)(v1 + 0xf51));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23cb40,(uint1)*(char *)(v1 + 0xf52));
  *(char *)(v1 + 0xf18) = 0;
  return;
}


// Function: Maserati0412LzGetCarSet @ 0x114bf0
void Maserati0412LzGetCarSet(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b300;
  if (!dat_25b300)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"Maserati0412Lz_Set",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf18));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf19));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Speedimit",(uint1)*(char *)(v1 + 0xf1a));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"SpeedLimitActivation",(uint1)*(char *)(v1 + 0xf1b));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"TempUnit",(uint1)*(char *)(v1 + 0xf1c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"OilConsumptionUnit",(uint1)*(char *)(v1 + 0xf1d));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"InstrumentPanelBuzerVolume",(uint1)*(char *)(v1 + 0xf1e));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AutomaticDoorLocking",(uint1)*(char *)(v1 + 0xf1f));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"IndependentUnlockingOfDriverDoor",(uint1)*(char *)(v1 + 0xf20));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"IndependentTrunkLidUnlocking",(uint1)*(char *)(v1 + 0xf21));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"TwilightSensorSensorsActivation",(uint1)*(char *)(v1 + 0xf22));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"StopGoParkingSensorsActivation",(uint1)*(char *)(v1 + 0xf23));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"EasyEntryActivation",(uint1)*(char *)(v1 + 0xf24));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DayRunninglightActivation",(uint1)*(char *)(v1 + 0xf25));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Language",(uint1)*(char *)(v1 + 0xf26));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DistanceUnit",(uint1)*(char *)(v1 + 0xf27));
  *(char *)(v1 + 0xf18) = 0;
  return;
}


// Function: Maserati0412LzGetTripInfo @ 0x114d40
void Maserati0412LzGetTripInfo(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b300;
  if (!dat_25b300)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"Maserati0412Lz_TripInfo",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf28));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf29));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"TripaXsHour",(uint1)*(char *)(v1 + 0xf2a));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"TripaXsMin",(uint1)*(char *)(v1 + 0xf2b));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"TripaPjsd",(uint1)*(char *)(v1 + 0xf2c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"TripaXsjl",*(unsigned int *)(v1 + 0xf30));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"TripaPjyh",*(unsigned int *)(v1 + 0xf34));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"TripbXsHour",(uint1)*(char *)(v1 + 0xf38));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"TripbXsMin",(uint1)*(char *)(v1 + 0xf39));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"TripbPjsd",(uint1)*(char *)(v1 + 0xf3a));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"TripbXsjl",*(unsigned int *)(v1 + 0xf3c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"TripbPjyh",*(unsigned int *)(v1 + 0xf40));
  *(char *)(v1 + 0xf28) = 0;
  return;
}


// Function: Maserati0412LzGetMaintenInfo @ 0x114e48
void Maserati0412LzGetMaintenInfo(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b300;
  if (!dat_25b300)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"Maserati0412Lz_MaintenInfo",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf44));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf45));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x235387,*(unsigned int *)(v1 + 0xf48));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23ccdb,*(unsigned int *)(v1 + 0xf4c));
  *(char *)(v1 + 0xf44) = 0;
  return;
}


// Function: MahindraRzcGetSetData @ 0x118378
void MahindraRzcGetSetData(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b36c;
  if (!dat_25b36c)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"MahinddaRzcSet",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf18));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf19));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DayLight",(uint1)*(char *)(v1 + 0xf1a));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ApproachLampTime",(uint1)*(char *)(v1 + 0xf1b));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ParkingSensorDelayTime",(uint1)*(char *)(v1 + 0xf1c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ParkAssistVol",(uint1)*(char *)(v1 + 0xf1d));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ParkAssistTone",(uint1)*(char *)(v1 + 0xf1e));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"VehicleAutoRelock",(uint1)*(char *)(v1 + 0xf1f));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DoorUnlocking",(uint1)*(char *)(v1 + 0xf20));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DayRuningLamp",(uint1)*(char *)(v1 + 0xf21));
  *(char *)(v1 + 0xf18) = 0;
  return;
}


// Function: MahindraRzcGetCarInfo @ 0x11845c
void MahindraRzcGetCarInfo(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b36c;
  if (!dat_25b36c)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"MahinddaRzcCarInfo",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf24));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf25));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Power",(uint1)*(char *)(v1 + 0xf26));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Torque",(uint1)*(char *)(v1 + 0xf27));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Gmonitor",(uint1)*(char *)(v1 + 0xf28));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23d9d2,*(unsigned int *)(v1 + 0xf2c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x234f92,*(unsigned int *)(v1 + 0xf30));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2331d4,(uint1)*(char *)(v1 + 0xf34));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Fxpjd",*(unsigned int *)(v1 + 0xf38));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d57f,*(unsigned int *)(v1 + 0xf3c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2305c9,*(unsigned int *)(v1 + 0xf40));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23d9dc,*(unsigned int *)(v1 + 0xf44));
  *(char *)(v1 + 0xf24) = 0;
  return;
}

