// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: DtT60GetCarData @ 0xe472c
void DtT60GetCarData(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25afac;
  if (!dat_25afac)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"DT_T60_DATA1",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf18));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf19));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e128,(uint1)*(char *)(v1 + 0xf1a));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x232820,(uint1)*(char *)(v1 + 0xf1b));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Bcldsj",(uint1)*(char *)(v1 + 0xf1c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Xczdls",(uint1)*(char *)(v1 + 0xf1d));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Xhzdjs",(uint1)*(char *)(v1 + 0xf1e));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Clssfk",(uint1)*(char *)(v1 + 0xf1f));
  *(char *)(v1 + 0xf18) = 0;
  return;
}


// Function: DtT60CarSet @ 0xe47ec
void DtT60CarSet(unsigned int a0,unsigned int a1,char a2,char a3,uint4 a4)
{
  if (dat_25afac) {
    _ZN13CCanSailDtT606CarSetEhhh(dat_25afac,(uint1)a2,(uint1)a3,a4 & 0xff); // tail-call
    return;
  }
  return;
}


// Function: DtT60Query @ 0xe4810
void DtT60Query(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25afac) {
    _ZN13CCanSailDtT605QueryEhh(dat_25afac,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: DtT60RzcGetCarData @ 0xe89c0
void DtT60RzcGetCarData(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25afdc;
  if (!dat_25afdc)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"DT_T60_RZC_DATA",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf18));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf19));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e128,(uint1)*(char *)(v1 + 0xf1a));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x232820,(uint1)*(char *)(v1 + 0xf1b));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Bcldsj",(uint1)*(char *)(v1 + 0xf1c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Xczdls",(uint1)*(char *)(v1 + 0xf1d));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Xhzdjs",(uint1)*(char *)(v1 + 0xf1e));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Clssfk",(uint1)*(char *)(v1 + 0xf1f));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Wysjs",(uint1)*(char *)(v1 + 0xf20));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2338e1,(uint1)*(char *)(v1 + 0xf21));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Hsjzdzd",(uint1)*(char *)(v1 + 0xf22));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x230042,(uint1)*(char *)(v1 + 0xf23));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"CsbjVal",(uint1)*(char *)(v1 + 0xf24));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Qfpzfzxt",(uint1)*(char *)(v1 + 0xf25));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Qfpzfzfzms",(uint1)*(char *)(v1 + 0xf26));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x233902,(uint1)*(char *)(v1 + 0xf27));
  *(char *)(v1 + 0xf18) = 0;
  return;
}


// Function: DtT60RzcCarSet @ 0xe8b10
void DtT60RzcCarSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25afdc) {
    _ZN16CCanSailDtT60Rzc6CarSetEhh(dat_25afdc,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: DtT60RzcQuery @ 0xe8b28
void DtT60RzcQuery(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25afdc) {
    _ZN16CCanSailDtT60Rzc5QueryEhh(dat_25afdc,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: DfJyX5GetInfo @ 0xe0b10
void DfJyX5GetInfo(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25af78;
  if (!dat_25af78)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"JyX5_CarInfo",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf18));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf1c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x231536,*(unsigned int *)(v1 + 0xf20));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23153b,*(unsigned int *)(v1 + 0xf24));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e5b4,*(unsigned int *)(v1 + 0xf28));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zdcss",*(unsigned int *)(v1 + 0xf2c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ykscfk",*(unsigned int *)(v1 + 0xf30));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23154d,*(unsigned int *)(v1 + 0xf34));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Whsjzdzd",*(unsigned int *)(v1 + 0xf38));
  *(unsigned int *)(v1 + 0xf18) = 0;
  return;
}


// Function: DfJyX5CarSet @ 0xe0be4
void DfJyX5CarSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25af78) {
    _ZN10CCanDfJyX56CarSetEhh(dat_25af78,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: DfJyX5CarQuery @ 0xe0bfc
void DfJyX5CarQuery(unsigned int a0,unsigned int a1,char a2)
{
  if (dat_25af78) {
    _ZN10CCanDfJyX55QueryEh(dat_25af78,(uint1)a2); // tail-call
    return;
  }
  return;
}


// Function: DfJyRzcRecordCmd @ 0xe0c14
void DfJyRzcRecordCmd(unsigned int a0,unsigned int a1,char a2,char a3,unsigned int a4,unsigned int a5)
{
  unsigned int v1;
  
  v1 = a4;
  if (dat_25af78) {
    a4 = a5;
    _ZN10CCanDfJyX59RecordCmdEhhii(dat_25af78,(uint1)a2,(uint1)a3,v1); // tail-call
    return;
  }
  return;
}


// Function: DfFgS560CameraSet @ 0xf191c
void DfFgS560CameraSet(unsigned int a0,unsigned int a1,char a2)
{
  if (dat_25b048) {
    _ZN12CCanDffgS5609CameraSetEh(dat_25b048,(uint1)a2); // tail-call
    return;
  }
  return;
}


// Function: DfFgS560Query @ 0xf1934
void DfFgS560Query(unsigned int a0,unsigned int a1,char a2)
{
  if (dat_25b048) {
    _ZN12CCanDffgS5605QueryEh(dat_25b048,(uint1)a2); // tail-call
    return;
  }
  return;
}


// Function: DfFengShenRzcGetCarSet @ 0xf983c
void DfFengShenRzcGetCarSet(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b0d4;
  if (!dat_25b0d4)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"FengshenCarSet",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf18));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf19));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zxkgzdkqcshm",(uint1)*(char *)(v1 + 0xf1a));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22da22,(uint1)*(char *)(v1 + 0xf1b));
  *(char *)(v1 + 0xf18) = 0;
  return;
}


// Function: DfFengShenRzcGetCarSet2 @ 0xf98b4
void DfFengShenRzcGetCarSet2(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b0d4;
  if (!dat_25b0d4)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"FengshenCarSet2",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf1c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf1d));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e128,(uint1)*(char *)(v1 + 0xf1e));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Xczdls",(uint1)*(char *)(v1 + 0xf1f));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zdjjzd",(uint1)*(char *)(v1 + 0xf20));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Qxpzyj",(uint1)*(char *)(v1 + 0xf21));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dphjqd",(uint1)*(char *)(v1 + 0xf22));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2365d4,(uint1)*(char *)(v1 + 0xf23));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Xyzdgc",(uint1)*(char *)(v1 + 0xf24));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Lchzdls",(uint1)*(char *)(v1 + 0xf25));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"PMjhgn",(uint1)*(char *)(v1 + 0xf26));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Csyxfz",(uint1)*(char *)(v1 + 0xf27));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Yykztc",(uint1)*(char *)(v1 + 0xf28));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d2e7,(uint1)*(char *)(v1 + 0xf29));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ksjwms",(uint1)*(char *)(v1 + 0xf2a));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x237446,(uint1)*(char *)(v1 + 0xf2b));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23744b,(uint1)*(char *)(v1 + 0xf2c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x237450,(uint1)*(char *)(v1 + 0xf2d));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x237455,(uint1)*(char *)(v1 + 0xf2e));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23745a,(uint1)*(char *)(v1 + 0xf2f));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23745f,(uint1)*(char *)(v1 + 0xf30));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Gxyb_l",(uint1)*(char *)(v1 + 0xf31));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Gxyb_r",(uint1)*(char *)(v1 + 0xf32));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22ea8a,(uint1)*(char *)(v1 + 0xf33));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Fwdkg",(uint1)*(char *)(v1 + 0xf34));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Fwdys",(uint1)*(char *)(v1 + 0xf35));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Fwdld",(uint1)*(char *)(v1 + 0xf36));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ddwmgnkg",(uint1)*(char *)(v1 + 0xf37));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ddwmgbhzdls",(uint1)*(char *)(v1 + 0xf38));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Jtgyddwm",(uint1)*(char *)(v1 + 0xf39));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ddwmycgbsj",(uint1)*(char *)(v1 + 0xf3a));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Bmgbzdlsgn",(uint1)*(char *)(v1 + 0xf3b));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Qpzyjdj",(uint1)*(char *)(v1 + 0xf3c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Hsjzdzd",(uint1)*(char *)(v1 + 0xf3d));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Yxfzx",(uint1)*(char *)(v1 + 0xf3e));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2374b4,(uint1)*(char *)(v1 + 0xf3f));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2374b9,(uint1)*(char *)(v1 + 0xf40));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Lang2",(uint1)*(char *)(v1 + 0xf41));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zhybfgsz",(uint1)*(char *)(v1 + 0xf42));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Cdbcfzxt",(uint1)*(char *)(v1 + 0xf43));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"CdbcfzxtFzfs",(uint1)*(char *)(v1 + 0xf44));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Jtbzsb",(uint1)*(char *)(v1 + 0xf45));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Jsmsjy",(uint1)*(char *)(v1 + 0xf46));
  *(char *)(v1 + 0xf1c) = 0;
  return;
}


// Function: DfFengShenRzcGetAvmSet @ 0xf9bec
void DfFengShenRzcGetAvmSet(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b0d4;
  if (!dat_25b0d4)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"FengshenAvm",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf47));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf48));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22b9f1,(uint1)*(char *)(v1 + 0xf49));
  *(char *)(v1 + 0xf47) = 0;
  return;
}


// Function: DfFengShenRzcQuery @ 0xf9c50
void DfFengShenRzcQuery(unsigned int a0,unsigned int a1,char a2)
{
  if (dat_25b0d4) {
    _ZN15CCanFengshenAX75QueryEh(dat_25b0d4,(uint1)a2); // tail-call
    return;
  }
  return;
}


// Function: DfFengShenRzcCarSet @ 0xf9c68
void DfFengShenRzcCarSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b0d4) {
    _ZN15CCanFengshenAX76CarSetEhh(dat_25b0d4,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: DfFengShenRzcCameraKey @ 0xf9c80
void DfFengShenRzcCameraKey(unsigned int a0,unsigned int a1,char a2)
{
  if (dat_25b0d4) {
    _ZN15CCanFengshenAX79CameraKeyEh(dat_25b0d4,(uint1)a2); // tail-call
    return;
  }
  return;
}


// Function: DfFengShenRzcAvmCmd @ 0xf9c98
void DfFengShenRzcAvmCmd(unsigned int a0,unsigned int a1,char a2)
{
  if (dat_25b0d4) {
    _ZN15CCanFengshenAX76AvmCmdEh(dat_25b0d4,(uint1)a2); // tail-call
    return;
  }
  return;
}


// Function: DfFengShenRzcAirCmd @ 0xf9cb0
void DfFengShenRzcAirCmd(unsigned int a0,unsigned int a1,char a2,char a3,char a4,uint4 a5,uint4 a6,uint4 a7)
{
  uint4 a4_1; // stack + 0x0
  char v1;
  
  v1 = a4;
  if (dat_25b0d4) {
    a4_1 = a5 & 0xff;
    a5 = a6 & 0xff;
    a6 = a7 & 0xff;
    _ZN15CCanFengshenAX76AirCmdEhhhhhh(dat_25b0d4,(uint1)a2,(uint1)a3,(uint1)v1); // tail-call
    return;
  }
  return;
}


// Function: DfFengShenRzcCarSet2 @ 0xf9ce4
void DfFengShenRzcCarSet2(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b0d4) {
    _ZN15CCanFengshenAX77CarSet2Ehh(dat_25b0d4,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: DfWcGetCarWarnData @ 0xfd9a0
void DfWcGetCarWarnData(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b120;
  if (!dat_25b120)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"DfWc_WarnData",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf20));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf24));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22dd95,*(unsigned int *)(v1 + 0xf28));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Warn2",*(unsigned int *)(v1 + 0xf2c));
  *(unsigned int *)(v1 + 0xf20) = 0;
  return;
}


// Function: DfWcGetCarSetData @ 0xfda18
void DfWcGetCarSetData(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b120;
  if (!dat_25b120)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"DfWc_SetData",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf30));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf34));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Cszdgb",*(unsigned int *)(v1 + 0xf38));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Xhzdjs",*(unsigned int *)(v1 + 0xf3c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e128,*(unsigned int *)(v1 + 0xf40));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Lchzdls",*(unsigned int *)(v1 + 0xf44));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Bwhjsj",*(unsigned int *)(v1 + 0xf48));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dphjqd",*(unsigned int *)(v1 + 0xf4c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Yykztc",*(unsigned int *)(v1 + 0xf50));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2380e3,*(unsigned int *)(v1 + 0xf54));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ybbgld",*(unsigned int *)(v1 + 0xf58));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2380ef,*(unsigned int *)(v1 + 0xf5c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x237455,*(unsigned int *)(v1 + 0xf60));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2380f4,*(unsigned int *)(v1 + 0xf64));
  *(unsigned int *)(v1 + 0xf30) = 0;
  return;
}


// Function: DfWcCarSet @ 0xfdb44
void DfWcCarSet(unsigned int a0,unsigned int a1,char a2,char a3,char a4,uint4 a5)
{
  uint4 a4_1; // stack + 0x0
  char v1;
  
  v1 = a4;
  if (dat_25b120) {
    a4_1 = a5 & 0xff;
    _ZN8CCanDFWc6CarSetEhhhh(dat_25b120,(uint1)a2,(uint1)a3,(uint1)v1); // tail-call
    return;
  }
  return;
}


// Function: DfWcCarLangSet @ 0xfdb6c
void DfWcCarLangSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b120) {
    _ZN8CCanDFWc7LangSetEhh(dat_25b120,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: DfWcCarAvmKey @ 0xfdb84
void DfWcCarAvmKey(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b120) {
    _ZN8CCanDFWc9CameraSetEhh(dat_25b120,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: DfWcCarQuery @ 0xfdb9c
void DfWcCarQuery(unsigned int a0,unsigned int a1,char a2,char a3,uint4 a4)
{
  if (dat_25b120) {
    _ZN8CCanDFWc5QueryEhhh(dat_25b120,(uint1)a2,(uint1)a3,a4 & 0xff); // tail-call
    return;
  }
  return;
}


// Function: DfWcCarAirKey @ 0xfdbc0
void DfWcCarAirKey(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b120) {
    _ZN8CCanDFWc6AirKeyEhh(dat_25b120,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: DffgRzcGetSetData @ 0x102f48
void DffgRzcGetSetData(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b15c;
  if (!dat_25b15c)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"Dffg_RzcSet",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf24));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf28));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Nlhsdj",*(unsigned int *)(v1 + 0xf2c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ttxsxtkg",*(unsigned int *)(v1 + 0xf30));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x239426,*(unsigned int *)(v1 + 0xf34));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Cdgldjkz",*(unsigned int *)(v1 + 0xf38));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Cdgldjsdml",*(unsigned int *)(v1 + 0xf3c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x237f55,*(unsigned int *)(v1 + 0xf40));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22fa94,*(unsigned int *)(v1 + 0xf44));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e9c5,*(unsigned int *)(v1 + 0xf48));
  *(unsigned int *)(v1 + 0xf24) = 0;
  return;
}


// Function: DffgRzcGetCarInfo @ 0x10302c
void DffgRzcGetCarInfo(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b15c;
  if (!dat_25b15c)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"Dffg_RzcCarInfo");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DjUpdate",*(unsigned int *)(v1 + 0xf4c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DjUpdateOnce",*(unsigned int *)(v1 + 0xf50));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Qddjkzqwd",*(unsigned int *)(v1 + 0xf54));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Qddjwd",*(unsigned int *)(v1 + 0xf58));
  *(unsigned int *)(v1 + 0xf4c) = 0;
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DcUpdate",*(unsigned int *)(v1 + 0xf5c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DcUpdateOnce",*(unsigned int *)(v1 + 0xf60));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dtzddy",*(unsigned int *)(v1 + 0xf64));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dtzgdy",*(unsigned int *)(v1 + 0xf68));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dtzddyzh",*(unsigned int *)(v1 + 0xf6c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dtzgdyzh",*(unsigned int *)(v1 + 0xf70));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dczzdwd",*(unsigned int *)(v1 + 0xf74));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dczzgwd",*(unsigned int *)(v1 + 0xf78));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dczzdwdz",*(unsigned int *)(v1 + 0xf7c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dczzgwdz",*(unsigned int *)(v1 + 0xf80));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d5f0,*(unsigned int *)(v1 + 0xf84));
  *(unsigned int *)(v1 + 0xf5c) = 0;
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"CsUpdate",*(unsigned int *)(v1 + 0xf88));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"CsUpdateOnce",*(unsigned int *)(v1 + 0xf8c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dcbcfdzt",*(unsigned int *)(v1 + 0xf90));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Bmscfdzt",*(unsigned int *)(v1 + 0xf94));
  *(unsigned int *)(v1 + 0xf88) = 0;
  return;
}


// Function: DffgRzcCarSet @ 0x1031bc
void DffgRzcCarSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b15c) {
    _ZN8CCanDffg6CarSetEhh(dat_25b15c,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: DffgRzcCarQuery @ 0x1031d4
void DffgRzcCarQuery(unsigned int a0,unsigned int a1,char a2)
{
  if (dat_25b15c) {
    _ZN8CCanDffg5QueryEh(dat_25b15c,(uint1)a2); // tail-call
    return;
  }
  return;
}


// Function: DffengsOdGetAvmData @ 0x104dc0
void DffengsOdGetAvmData(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b190;
  if (!dat_25b190)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"FengshenAx7OdCarSet",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf18));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf19));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zxkgzdkqcshm",(uint1)*(char *)(v1 + 0xf1a));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22da22,(uint1)*(char *)(v1 + 0xf1b));
  *(char *)(v1 + 0xf18) = 0;
  return;
}


// Function: DffengsOdAvmSet @ 0x104e38
void DffengsOdAvmSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b190) {
    _ZN18CCanFengshenAX7_Od6AvmSetEhh(dat_25b190,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: DffengsOdAvmKey @ 0x104e50
void DffengsOdAvmKey(unsigned int a0,unsigned int a1,char a2)
{
  if (dat_25b190) {
    _ZN18CCanFengshenAX7_Od9CameraKeyEh(dat_25b190,(uint1)a2); // tail-call
    return;
  }
  return;
}


// Function: DffgRzcGetAvmData @ 0xffa70
void DffgRzcGetAvmData(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b15c;
  if (!dat_25b15c)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"Dffg_RzcAvm",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf18));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf1c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22b9f1,*(unsigned int *)(v1 + 0xf20));
  *(unsigned int *)(v1 + 0xf18) = 0;
  return;
}


// Function: DffgRzcAvmCmd @ 0xffad4
void DffgRzcAvmCmd(unsigned int a0,unsigned int a1,char a2)
{
  if (dat_25b15c) {
    _ZN8CCanDffg6AvmCmdEh(dat_25b15c,(uint1)a2); // tail-call
    return;
  }
  return;
}


// Function: DffgRzcAcCmd @ 0xffaec
void DffgRzcAcCmd(unsigned int a0,unsigned int a1,char a2,char a3,char a4,uint4 a5,uint4 a6,uint4 a7,uint4 a8)
{
  uint4 a4_1; // stack + 0x0
  char v1;
  
  v1 = a4;
  if (dat_25b15c) {
    a4_1 = a5 & 0xff;
    a5 = a6 & 0xff;
    a6 = a7 & 0xff;
    a7 = a8 & 0xff;
    _ZN8CCanDffg5AcCmdEhhhhhhh(dat_25b15c,(uint1)a2,(uint1)a3,(uint1)v1); // tail-call
    return;
  }
  return;
}


// Function: DfJyWcGetCarLockInfo @ 0x101164
void DfJyWcGetCarLockInfo(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b170;
  if (!dat_25b170)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"DfJyX5_Wc_LockSet",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf20));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf24));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AdtCsss",*(unsigned int *)(v1 + 0xf28));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AdtZdcss",*(unsigned int *)(v1 + 0xf2c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e5b4,*(unsigned int *)(v1 + 0xf30));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zdcss",*(unsigned int *)(v1 + 0xf34));
  *(unsigned int *)(v1 + 0xf20) = 0;
  return;
}


// Function: DfJyWcGetCarLightInfo @ 0x101200
void DfJyWcGetCarLightInfo(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b170;
  if (!dat_25b170)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"DfJyX5_Wc_LightSet",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf38));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf3c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AdtDdys",*(unsigned int *)(v1 + 0xf40));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AdtJdsj",*(unsigned int *)(v1 + 0xf44));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x231536,*(unsigned int *)(v1 + 0xf48));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23153b,*(unsigned int *)(v1 + 0xf4c));
  *(unsigned int *)(v1 + 0xf38) = 0;
  return;
}


// Function: DfJyWcGetCarLightSet @ 0x10129c
void DfJyWcGetCarLightSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b170) {
    _ZN12CCanDfJyX5Wc8LightSetEhh(dat_25b170,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: DfJyWcGetCarLockSet @ 0x1012b4
void DfJyWcGetCarLockSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b170) {
    _ZN12CCanDfJyX5Wc7LockSetEhh(dat_25b170,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: DfJyWcGetCarQuery @ 0x1012cc
void DfJyWcGetCarQuery(unsigned int a0,unsigned int a1,char a2,char a3,uint4 a4)
{
  if (dat_25b170) {
    _ZN12CCanDfJyX5Wc5QueryEhhh(dat_25b170,(uint1)a2,(uint1)a3,a4 & 0xff); // tail-call
    return;
  }
  return;
}


// Function: DfXnyOdGetCarInfo @ 0x1182c8
void DfXnyOdGetCarInfo(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b368;
  if (!dat_25b368)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"DfXnyOd_CarInfo",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf18));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf19));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d5f0,(uint1)*(char *)(v1 + 0xf1a));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x236c02,(uint1)*(char *)(v1 + 0xf1b));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23cb10,(uint1)*(char *)(v1 + 0xf1c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x236dda,*(unsigned int *)(v1 + 0xf20));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x236de3,*(unsigned int *)(v1 + 0xf24));
  *(char *)(v1 + 0xf18) = 0;
  return;
}


// Function: DayunTsGetAcIapInfo @ 0x118890
void DayunTsGetAcIapInfo(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b374;
  if (!dat_25b374)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"IapDayunAcUpdateData",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf18));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf19));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22b9f1,*(unsigned int *)(v1 + 0xf1c));
  *(char *)(v1 + 0xf18) = 0;
  return;
}


// Function: DffgSx5XzcGetCarSet @ 0x11a5ec
void DffgSx5XzcGetCarSet(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b3a8;
  if (!dat_25b3a8)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"DffgSx5XzcSet",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf18));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf1c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Toplightdelayed",*(unsigned int *)(v1 + 0xf20));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Powersavingtime",*(unsigned int *)(v1 + 0xf24));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Remotelockfeedback",*(unsigned int *)(v1 + 0xf28));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Windowremotecontrolfunctionsetting",*(unsigned int *)(v1 + 0xf2c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Speedlock",*(unsigned int *)(v1 + 0xf30));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Autorelock",*(unsigned int *)(v1 + 0xf34));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Automirrorfolding",*(unsigned int *)(v1 + 0xf38));
  *(unsigned int *)(v1 + 0xf18) = 0;
  return;
}


// Function: DaFaWcGetCameraInfo @ 0x11b2ec
void DaFaWcGetCameraInfo(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b3b4;
  if (!dat_25b3b4)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"DaFaWcCamera",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf20));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf21));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2331d4,(uint1)*(char *)(v1 + 0xf22));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"GuidinglinePrediction",(uint1)*(char *)(v1 + 0xf23));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"GuidinglineFixed",(uint1)*(char *)(v1 + 0xf24));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e060,(uint1)*(char *)(v1 + 0xf25));
  *(char *)(v1 + 0xf20) = 0;
  return;
}

