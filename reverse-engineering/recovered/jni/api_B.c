// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: BencZmytWithCDGetOperationMsg @ 0xeb164
void BencZmytWithCDGetOperationMsg(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  char *v2; // r6
  
  v1 = dat_25b00c;
  if (!dat_25b00c)
    return;
  v2 = (char *)(dat_25b00c + 0xf3c);
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"CanOperationMsg",a0,a1);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf34));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf38));
  _ZN11CJNIHandler17SetByteArrayFieldEPKciS1_i(0x25b4c8,0x22c75e,0x10,v2,strlen(v2));
  *(unsigned int *)(v1 + 0xf34) = 0;
  return;
}


// Function: BencZmytWithCDQuery @ 0xeb1d8
void BencZmytWithCDQuery(unsigned int a0,unsigned int a1,char a2)
{
  if (dat_25b00c) {
    _ZN11CCanBC_ZMYT5QueryEh(dat_25b00c,(uint1)a2); // tail-call
    return;
  }
  return;
}


// Function: BencZmytWithCDSrcSwitch @ 0xeb1f0
void BencZmytWithCDSrcSwitch(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b00c) {
    _ZN11CCanBC_ZMYT9SrcSwitchEhh(dat_25b00c,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: BencZmytWithCDAudioSet @ 0xeb208
void BencZmytWithCDAudioSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b00c) {
    _ZN11CCanBC_ZMYT8AudioSetEhh(dat_25b00c,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: BencZmytWithCDReqContrl @ 0xeb220
void BencZmytWithCDReqContrl(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b00c) {
    _ZN11CCanBC_ZMYT9ReqContrlEhh(dat_25b00c,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: BencZmytWithCDAuxActive @ 0xeb238
void BencZmytWithCDAuxActive(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b00c) {
    _ZN11CCanBC_ZMYT9AuxActiveEhh(dat_25b00c,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: BencZmytWithCDGetUpdateInfo @ 0xeb250
void BencZmytWithCDGetUpdateInfo(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b00c;
  if (!dat_25b00c)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"IapUpdateInfo",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf4c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf4d));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22b9f1,*(unsigned int *)(v1 + 0xf50));
  *(char *)(v1 + 0xf4c) = 0;
  return;
}


// Function: BencZmytWithCDCarLedInfo @ 0xeb2b4
void BencZmytWithCDCarLedInfo(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b00c;
  if (!dat_25b00c)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"CanBcZmytLed",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf54));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf58));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Vaild",*(unsigned int *)(v1 + 0xf5c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ckaqsnzsd",*(unsigned int *)(v1 + 0xf60));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2345b4,*(unsigned int *)(v1 + 0xf64));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Sport",*(unsigned int *)(v1 + 0xf68));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"CarUp",*(unsigned int *)(v1 + 0xf6c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"CkaqqnOn",*(unsigned int *)(v1 + 0xf70));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2345ce,*(unsigned int *)(v1 + 0xf74));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"CkaqqnOff",*(unsigned int *)(v1 + 0xf78));
  *(unsigned int *)(v1 + 0xf54) = 0;
  return;
}


// Function: BencZmytWithCDGetMeterInfo @ 0xeb398
void BencZmytWithCDGetMeterInfo(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b00c;
  if (!dat_25b00c)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"CanBcZmytMeter",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf7c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf80));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"GestureRec",*(unsigned int *)(v1 + 0xf84));
  *(unsigned int *)(v1 + 0xf7c) = 0;
  return;
}


// Function: BencZmytWithCDGetDevAdt @ 0xeb3fc
void BencZmytWithCDGetDevAdt(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b00c;
  if (!dat_25b00c)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"CanBcZmytDevAdt",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf88));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf8c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ZdscAdt",*(unsigned int *)(v1 + 0xf90));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ZdscSta",*(unsigned int *)(v1 + 0xf94));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ZdscVer",*(unsigned int *)(v1 + 0xf98));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"KqjhAdt",*(unsigned int *)(v1 + 0xf9c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"KqjhSta",*(unsigned int *)(v1 + 4000));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"KqjhVer",*(unsigned int *)(v1 + 0xfa4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ZyamAdt",*(unsigned int *)(v1 + 0xfa8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ZyamSta",*(unsigned int *)(v1 + 0xfac));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ZyamVer",*(unsigned int *)(v1 + 0xfb0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ZyybAdt",*(unsigned int *)(v1 + 0xfb4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ZyybSta",*(unsigned int *)(v1 + 0xfb8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ZyybVer",*(unsigned int *)(v1 + 0xfbc));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"FwdAdt",*(unsigned int *)(v1 + 0xfc0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"FwdSta",*(unsigned int *)(v1 + 0xfc4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"FwdVer",*(unsigned int *)(v1 + 0xfc8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"SzxpAdt",*(unsigned int *)(v1 + 0xfcc));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"SzxpSta",*(unsigned int *)(v1 + 0xfd0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"SzxpVer",*(unsigned int *)(v1 + 0xfd4));
  *(unsigned int *)(v1 + 0xf88) = 0;
  return;
}


// Function: BencZmytWithCDGetDevZdsc @ 0xeb598
void BencZmytWithCDGetDevZdsc(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b00c;
  if (!dat_25b00c)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"CanBcZmytDevZdsc",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xfd8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xfdc));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22b9f1,*(unsigned int *)(v1 + 0xfe0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2346a3,*(unsigned int *)(v1 + 0xfe4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Aqdxs",*(unsigned int *)(v1 + 0xfe8));
  *(unsigned int *)(v1 + 0xfd8) = 0;
  return;
}


// Function: BencZmytWithCDGetDevKqjh @ 0xeb620
void BencZmytWithCDGetDevKqjh(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  unsigned int *v2; // r6
  
  v1 = dat_25b00c;
  if (!dat_25b00c)
    return;
  v2 = (unsigned int *)(dat_25b00c + 0x1000);
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"CanBcZmytDevKqjh");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xfec));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xff0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22b9f1,*(unsigned int *)(v1 + 0xff4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Sjyxxzs",*(unsigned int *)(v1 + 0xff8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2346c7,*(unsigned int *)(v1 + 0xffc));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Kqzldj",*v2);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2346d3,*(unsigned int *)(v1 + 0x1004));
  *(unsigned int *)(v1 + 0xfec) = 0;
  return;
}


// Function: BencZmytWithCDGetDevZyam @ 0xeb6d0
void BencZmytWithCDGetDevZyam(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b00c;
  if (!dat_25b00c)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"CanBcZmytDevZyam");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0x1008));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0x100c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22b9f1,*(unsigned int *)(v1 + 0x1010));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Bcgzsysj",*(unsigned int *)(v1 + 0x1014));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dqgzfx_f",*(unsigned int *)(v1 + 0x1018));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dqgzfx_u",*(unsigned int *)(v1 + 0x101c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dqgzfx_d",*(unsigned int *)(v1 + 0x1020));
  *(unsigned int *)(v1 + 0x1008) = 0;
  return;
}


// Function: BencZmytWithCDGetDevZyyb @ 0xeb778
void BencZmytWithCDGetDevZyyb(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b00c;
  if (!dat_25b00c)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"CanBcZmytDevZyyb");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0x1024));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0x1028));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22b9f1,*(unsigned int *)(v1 + 0x102c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23471e,*(unsigned int *)(v1 + 0x1030));
  *(unsigned int *)(v1 + 0x1024) = 0;
  return;
}


// Function: BencZmytWithCDGetDevFwd @ 0xeb7ec
void BencZmytWithCDGetDevFwd(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b00c;
  if (!dat_25b00c)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"CanBcZmytDevFwd");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0x1034));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0x1038));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Gysbs",*(unsigned int *)(v1 + 0x103c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22b9ec,*(unsigned int *)(v1 + 0x1040));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22b9f1,*(unsigned int *)(v1 + 0x1044));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e060,*(unsigned int *)(v1 + 0x1048));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x234739,*(unsigned int *)(v1 + 0x104c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23473d,*(unsigned int *)(v1 + 0x1050));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Green1",*(unsigned int *)(v1 + 0x1054));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Blue1",*(unsigned int *)(v1 + 0x1058));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23474f,*(unsigned int *)(v1 + 0x105c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Green2",*(unsigned int *)(v1 + 0x1060));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Blue2",*(unsigned int *)(v1 + 0x1064));
  *(unsigned int *)(v1 + 0x1034) = 0;
  return;
}


// Function: BencZmytWithCDGetDevClock @ 0xeb8f4
void BencZmytWithCDGetDevClock(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b00c;
  if (!dat_25b00c)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"CanBcZmytDevClock");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0x1068));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0x106c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22b9f1,*(unsigned int *)(v1 + 0x1070));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x234739,*(unsigned int *)(v1 + 0x1074));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x234773,*(unsigned int *)(v1 + 0x1078));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22c6fe,*(unsigned int *)(v1 + 0x107c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22c703,*(unsigned int *)(v1 + 0x1080));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Angel",*(unsigned int *)(v1 + 0x1084));
  *(unsigned int *)(v1 + 0x1068) = 0;
  return;
}


// Function: BencZmytWithCDSendKey @ 0xeb9ac
void BencZmytWithCDSendKey(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b00c) {
    _ZN11CCanBC_ZMYT7KeySendEhh(dat_25b00c,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: BencZmytWithCDIllSet @ 0xeb9c4
void BencZmytWithCDIllSet(unsigned int a0,unsigned int a1,char a2,char a3,uint4 a4)
{
  if (dat_25b00c) {
    _ZN11CCanBC_ZMYT6IllSetEhhh(dat_25b00c,(uint1)a2,(uint1)a3,a4 & 0xff); // tail-call
    return;
  }
  return;
}


// Function: BencZmytWithCDExAudioSet @ 0xeb9e8
void BencZmytWithCDExAudioSet(unsigned int a0,unsigned int a1,char a2,char a3,char a4,uint4 a5)
{
  uint4 a4_1; // stack + 0x0
  char v1;
  
  v1 = a4;
  if (dat_25b00c) {
    a4_1 = a5 & 0xff;
    _ZN11CCanBC_ZMYT10AuidoExSetEhhhh(dat_25b00c,(uint1)a2,(uint1)a3,(uint1)v1); // tail-call
    return;
  }
  return;
}


// Function: BencZmytCameraTouchCmd @ 0xeba10
void BencZmytCameraTouchCmd(unsigned int a0,unsigned int a1,char a2,unsigned int a3,unsigned int a4)
{
  if (dat_25b00c) {
    _ZN11CCanBC_ZMYT8TouchCmdEhii(dat_25b00c,(uint1)a2,a3,a4); // tail-call
    return;
  }
  return;
}


// Function: BencZmytCommonCmd @ 0xeba34
void BencZmytCommonCmd(unsigned int a0,unsigned int a1,char a2,char a3,uint4 a4)
{
  if (dat_25b00c) {
    _ZN11CCanBC_ZMYT13GeetureRecCmdEhhh(dat_25b00c,(uint1)a2,(uint1)a3,a4 & 0xff); // tail-call
    return;
  }
  return;
}


// Function: BencZmytAmbientLightCmd @ 0xeba58
void BencZmytAmbientLightCmd(unsigned int a0,unsigned int a1,char a2,char a3,char a4,uint4 a5,uint4 a6,uint4 a7,uint4 a8,uint4 a9,uint4 a10,uint4 a11)
{
  uint4 a4_1; // stack + 0x0
  char v1;
  
  v1 = a4;
  if (dat_25b00c) {
    a4_1 = a5 & 0xff;
    a5 = a6 & 0xff;
    a6 = a7 & 0xff;
    a7 = a8 & 0xff;
    a8 = a9 & 0xff;
    a9 = a10 & 0xff;
    a10 = a11 & 0xff;
    _ZN11CCanBC_ZMYT15AmbientLightCmdEhhhhhhhhhh(dat_25b00c,(uint1)a2,(uint1)a3,(uint1)v1); // tail-call
    return;
  }
  return;
}


// Function: BencZmytClockSet @ 0xebac0
void BencZmytClockSet(unsigned int a0,unsigned int a1,char a2,char a3,char a4,uint4 a5)
{
  uint4 a4_1; // stack + 0x0
  char v1;
  
  v1 = a4;
  if (dat_25b00c) {
    a4_1 = a5 & 0xff;
    _ZN11CCanBC_ZMYT8ClockSetEhhhh(dat_25b00c,(uint1)a2,(uint1)a3,(uint1)v1); // tail-call
    return;
  }
  return;
}


// Function: BencZmytDevCmd @ 0xebae8
void BencZmytDevCmd(unsigned int a0,unsigned int a1,char a2,char a3,char a4,uint4 a5,uint4 a6,uint4 a7,uint4 a8,uint4 a9,uint4 a10,uint4 a11,uint4 a12,uint4 a13,uint4 a14,uint4 a15,uint4 a16,uint4 a17)
{
  uint4 a4_1; // stack + 0x0
  char v1;
  uint4 v2; // r5
  
  v1 = a4;
  if (dat_25b00c) {
    v2 = a10 & 0xff;
    a10 = a11 & 0xff;
    a11 = a12 & 0xff;
    a12 = a13 & 0xff;
    a4_1 = a5 & 0xff;
    a5 = a6 & 0xff;
    a13 = a14 & 0xff;
    a6 = a7 & 0xff;
    a7 = a8 & 0xff;
    a8 = a9 & 0xff;
    a14 = a15 & 0xff;
    a15 = a16 & 0xff;
    a16 = a17 & 0xff;
    a9 = v2;
    _ZN11CCanBC_ZMYT6DevCmdEhhhhhhhhhhhhhhhh(dat_25b00c,(uint1)a2,(uint1)a3,(uint1)v1); // tail-call
    return;
  }
  return;
}


// Function: BlsuT5CamSet @ 0xe75f0
void BlsuT5CamSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25afcc) {
    _ZN8CCanBlsu6CamSetEhh(dat_25afcc,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: BlsuT5GetCamSta @ 0xe7608
void BlsuT5GetCamSta(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25afcc;
  if (!dat_25afcc)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"BlsuT5_CamSta",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf18));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf1c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22b9f1,*(unsigned int *)(v1 + 0xf20));
  *(unsigned int *)(v1 + 0xf18) = 0;
  return;
}


// Function: BZTpmsSet @ 0xdfe88
void BZTpmsSet(unsigned int a0,unsigned int a1,char a2)
{
  if (dat_25af04) {
    _ZN6CCanBZ7TpmsSetEh(dat_25af04,(uint1)a2); // tail-call
    return;
  }
  return;
}


// Function: BZGetPage @ 0xda580
void BZGetPage(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3,unsigned int a4,unsigned int a5)
{
  int4 v1;
  int4 v2; // r0
  unsigned int v3;
  
  v1 = dat_25af04;
  if (dat_25af04) {
    v3 = a3;
    if ((*(int4 *)(dat_25af04 + 0xf1c)) && (_ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"PeugPageInfo",a3))) {
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf18));
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf1c));
      _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,0x22c75e,v1 + 0xf20,3);
      *(unsigned int *)(v1 + 0xf18) = 0;
    }
    v1 = dat_25af04;
    if ((*(int4 *)(dat_25af04 + 0xf30)) && (v2 = _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a3,"PeugPageInfo",v3), v2)) {
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf2c));
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf30));
      _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,0x22c75e,v1 + 0xf34,3);
      *(unsigned int *)(v1 + 0xf2c) = 0;
    }
    v1 = dat_25af04;
    if ((*(int4 *)(dat_25af04 + 0xf44)) && (v2 = _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a4,"PeugPageInfo",v3), v2)) {
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf40));
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf44));
      _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,0x22c75e,v1 + 0xf48,3);
      *(unsigned int *)(v1 + 0xf40) = 0;
    }
    v1 = dat_25af04;
    if ((*(int4 *)(dat_25af04 + 0xf58)) && (v2 = _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a5,"PeugDataDW",v3), v2)) {
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf54));
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf58));
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"FuelDW",*(unsigned int *)(v1 + 0xf5c));
      *(unsigned int *)(v1 + 0xf54) = 0;
    }
  }
  return;
}


// Function: BZGetLogInfo @ 0xda730
void BZGetLogInfo(unsigned int a0,unsigned int a1,int4 a2,unsigned int a3)
{
  uint4 v1; // r5
  uint4 v2; // r6
  uint4 v3; // r7
  uint4 v4; // r8
  
  if (dat_25af04) {
    if (a2 != 0x86) { // branch-flip
      if (a2 != 0x87) { // branch-flip
        if (a2 == 0x85) {
          v3 = *(uint1 *)(dat_25af04 + 0xf74);
          v2 = *(uint1 *)(dat_25af04 + 0xf75);
          v1 = *(uint1 *)(dat_25af04 + 0xf76);
          v4 = *(uint1 *)(dat_25af04 + 0xf77);
          *(char *)(dat_25af04 + 0xf74) = 0;
        }
      }
      else {
        v2 = *(uint1 *)(dat_25af04 + 0x4abf);
        v1 = *(uint1 *)(dat_25af04 + 0x4ac0);
        v4 = *(uint1 *)(dat_25af04 + 0x4ac1);
        v3 = *(uint1 *)(dat_25af04 + 0x4abe);
        *(char *)(dat_25af04 + 0x4abe) = 0;
      }
    }
    else {
      v3 = *(uint1 *)(dat_25af04 + 0x4690);
      v2 = *(uint1 *)(dat_25af04 + 0x4691);
      v1 = *(uint1 *)(dat_25af04 + 0x4692);
      v4 = *(uint1 *)(dat_25af04 + 0x4693);
      *(char *)(dat_25af04 + 0x4690) = 0;
    }
    _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a3,"PSALogInfo");
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",v3);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",v2);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Total",v1);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Index",v4); // tail-call
    return;
  }
  return;
}


// Function: BZGetLogData @ 0xda808
unsigned int BZGetLogData(unsigned int a0,unsigned int a1,int4 a2,int4 a3,unsigned int a4) // return-dupe
{
  char *v1; // r4
  
  if (!dat_25af04)
    return 0;
  if (a2 != 0x86) { // branch-flip
    if (a2 != 0x87) { // branch-flip
      if ((a2 == 0x85) && (a3 <= 0xa7)) {
        v1 = (char *)(a3 * 0x52 + dat_25af04 + 0xf78);
        goto label_da85a;
      }
    }
    else if (a3 <= 0xb0) {
      v1 = (char *)(a3 * 0x52 + dat_25af04 + 0x4ac2);
      goto label_da85a;
    }
  }
  else if (a3 <= 8) {
    v1 = (char *)(a3 * 0x52 + dat_25af04 + 0x4694);
    goto label_da85a;
  }
  v1 = NULL;
label_da85a:
  if (!v1[2])
    return 0;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a4,"PSALogUnit",a0,a1);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*v1);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)v1[1]);
  _ZN11CJNIHandler17SetByteArrayFieldEPKciS1_i(0x25b4c8,"szInfo",0x50,&v1[2],strlen(&v1[2]));
  *v1 = 0;
  return 1;
}


// Function: BZGetSetup @ 0xda8c4
void BZGetSetup(unsigned int a0,unsigned int a1,unsigned int a2)
{
  int4 v1;
  
  v1 = dat_25af04;
  if (((dat_25af04) && (*(int4 *)(dat_25af04 + 0x84c0))) && (_ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"PeugSet"))) {
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0x84bc));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0x84c0));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgRearWiper",*(unsigned int *)(v1 + 0x84c4));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgFuelWarn",*(unsigned int *)(v1 + 0x84c8));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgZcfz",*(unsigned int *)(v1 + 0x84cc));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e117,*(unsigned int *)(v1 + 34000));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgStopRadar",*(unsigned int *)(v1 + 0x84d4));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e128,*(unsigned int *)(v1 + 0x84d8));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e12d,*(unsigned int *)(v1 + 0x84dc));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgRxd",*(unsigned int *)(v1 + 0x84e0));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e132,*(unsigned int *)(v1 + 0x84e4));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DWFuel",*(unsigned int *)(v1 + 0x84e8));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d2e7,*(unsigned int *)(v1 + 0x84ec));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e13c,*(unsigned int *)(v1 + 0x84f0));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"StopFdj",*(unsigned int *)(v1 + 0x84f4));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"YbFunc",*(unsigned int *)(v1 + 0x84f8));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DoorOpt",*(unsigned int *)(v1 + 0x84fc));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e1fa,*(unsigned int *)(v1 + 0x8500));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22f7a2,*(unsigned int *)(v1 + 0x8504));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Sdzxdd",*(unsigned int *)(v1 + 0x8508));
    *(unsigned int *)(v1 + 0x84bc) = 0;
  }
  return;
}


// Function: BZGetLogCfg @ 0xdaa4c
void BZGetLogCfg(unsigned int a0,unsigned int a1,unsigned int a2)
{
  int4 v1;
  
  v1 = dat_25af04;
  if ((dat_25af04) && (_ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"PeugLogConfig"))) {
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgWarn",*(unsigned int *)(v1 + 0x8648));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgFunc",*(unsigned int *)(v1 + 0x864c));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgCheck",*(unsigned int *)(v1 + 0x8650)); // tail-call
    return;
  }
  return;
}


// Function: BZGetAdt @ 0xdaab0
void BZGetAdt(void)
{
  return;
}


// Function: BZQuery @ 0xdaab4
void BZQuery(unsigned int a0,unsigned int a1,char a2)
{
  if (dat_25af04) {
    _ZN6CCanBZ5QueryEhh(dat_25af04,(uint1)a2,0); // tail-call
    return;
  }
  return;
}


// Function: BZCarSet @ 0xdaacc
void BZCarSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25af04) {
    _ZN6CCanBZ6CarSetEhh(dat_25af04,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: BZClearPage @ 0xdaae4
void BZClearPage(unsigned int a0,unsigned int a1,char a2)
{
  if (dat_25af04) {
    _ZN6CCanBZ9ClearPageEh(dat_25af04,(uint1)a2); // tail-call
    return;
  }
  return;
}


// Function: BZSetPage @ 0xdaaf8
void BZSetPage(unsigned int a0,unsigned int a1,char a2)
{
  if (dat_25af04) {
    _ZN6CCanBZ7SetPageEh(dat_25af04,(uint1)a2); // tail-call
    return;
  }
  return;
}


// Function: BZStartQueryLog @ 0xdab0c
void BZStartQueryLog(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25af04) {
    _ZN6CCanBZ13StartQueryLogEhh(dat_25af04,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: BZStopQueryLog @ 0xdab24
void BZStopQueryLog(unsigned int a0,unsigned int a1,char a2)
{
  if (dat_25af04) {
    _ZN6CCanBZ12StopQueryLogEh(dat_25af04,(uint1)a2); // tail-call
    return;
  }
  return;
}


// Function: BZGetMemTab @ 0xdab38
void BZGetMemTab(unsigned int a0,unsigned int a1,unsigned int a2)
{
  int4 v1;
  
  v1 = dat_25af04;
  if (((dat_25af04) && (*(int4 *)(dat_25af04 + 0x857c))) && (_ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"C4LMemTab"))) {
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0x8578));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0x857c));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgTabAvalid",*(unsigned int *)(v1 + 0x8580));
    _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,"fgDatAvalid",v1 + 0x8584,5);
    _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,"ubData",v1 + 0x8598,5);
    *(unsigned int *)(v1 + 0x8578) = 0;
  }
  return;
}


// Function: BZMemTabSet @ 0xdabd4
void BZMemTabSet(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe x2
{
  char v1 [8];
  char v2 [20];
  char v3 [24];
  unsigned int v4; // stack - 0x44
  
  if (!dat_25af04)
    return;
  memset(v1,0,0x34);
  if (!_ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"C4LMemTab"))
    return;
  v4 = _ZN11CJNIHandler11GetIntFieldEPKc(0x25b4c8,"fgTabAvalid");
  _ZN11CJNIHandler16GetIntArrayFieldEPKcPii(0x25b4c8,"fgDatAvalid",v2,5);
  _ZN11CJNIHandler16GetIntArrayFieldEPKcPii(0x25b4c8,"ubData",v3,5);
  _ZN6CCanBZ14SetC4LMemTableER9C4LMemTab(dat_25af04,v1);
  return;
}


// Function: BaicEcGetCarInfo @ 0xe1194
void BaicEcGetCarInfo(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25af88;
  if (!dat_25af88)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"BaicEcInfo",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf18));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf1c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Distance",*(unsigned int *)(v1 + 0xf20));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Co2Val",*(unsigned int *)(v1 + 0xf24));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"HbLev",*(unsigned int *)(v1 + 0xf28));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23162b,*(unsigned int *)(v1 + 0xf2c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"CarWarn",*(unsigned int *)(v1 + 0xf30));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"CarSta",*(unsigned int *)(v1 + 0xf34));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"BatVal",*(unsigned int *)(v1 + 0xf38));
  *(unsigned int *)(v1 + 0xf18) = 0;
  return;
}


// Function: BaicEcQuery @ 0xe1268
void BaicEcQuery(unsigned int a0,unsigned int a1,char a2)
{
  if (dat_25af88) {
    _ZN13CCanBaicEC1805QueryEh(dat_25af88,(uint1)a2); // tail-call
    return;
  }
  return;
}


// Function: BlsuT3CarSet @ 0xe1394
void BlsuT3CarSet(unsigned int a0,unsigned int a1,char a2)
{
  if (dat_25af94) {
    _ZN10CCanBlsuM36CarSetEh(dat_25af94,(uint1)a2); // tail-call
    return;
  }
  return;
}


// Function: BlsuT3GetRadarSta @ 0xe13ac
void BlsuT3GetRadarSta(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25af94;
  if (!dat_25af94)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"BlsuM3_RadarSta",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf18));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf19));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22b9f1,(uint1)*(char *)(v1 + 0xf1a));
  *(char *)(v1 + 0xf18) = 0;
  return;
}


// Function: BlsuT3CarQuery @ 0xe1410
void BlsuT3CarQuery(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25af94) {
    _ZN10CCanBlsuM35QueryEhh(dat_25af94,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: BlsuT5CarAvmCmd @ 0xe1428
void BlsuT5CarAvmCmd(unsigned int a0,unsigned int a1,char a2,char a3,uint4 a4)
{
  if (dat_25af94) {
    _ZN10CCanBlsuM36AvmCmdEhhh(dat_25af94,(uint1)a2,(uint1)a3,a4 & 0xff); // tail-call
    return;
  }
  return;
}


// Function: BaojunGetCarSet @ 0xea990
void BaojunGetCarSet(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25affc;
  if (!dat_25affc)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"Baojun_Info",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf18));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf1c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Hsjzdzd",*(unsigned int *)(v1 + 0xf20));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"QjmsYxms",*(unsigned int *)(v1 + 0xf24));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"QjmsCyms",*(unsigned int *)(v1 + 0xf28));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"QjmsQlms",*(unsigned int *)(v1 + 0xf2c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"QjmsWnms",*(unsigned int *)(v1 + 0xf30));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2343cd,*(unsigned int *)(v1 + 0xf34));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"YkZdjrsjscm",*(unsigned int *)(v1 + 0xf38));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Xhzdjscm",*(unsigned int *)(v1 + 0xf3c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2343e7,*(unsigned int *)(v1 + 0xf40));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Xczdls",*(unsigned int *)(v1 + 0xf44));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2301d0,*(unsigned int *)(v1 + 0xf48));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Sndys",*(unsigned int *)(v1 + 0xf4c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e128,*(unsigned int *)(v1 + 0xf50));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Bwhjys",*(unsigned int *)(v1 + 0xf54));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2343f9,*(unsigned int *)(v1 + 0xf58));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ygwxgn",*(unsigned int *)(v1 + 0xf5c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zsyxhmrsdsz",*(unsigned int *)(v1 + 0xf60));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Fpzyj",*(unsigned int *)(v1 + 0xf64));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Fpzyjlmd",*(unsigned int *)(v1 + 0xf68));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zdjjzdxt",*(unsigned int *)(v1 + 0xf6c));
  *(unsigned int *)(v1 + 0xf18) = 0;
  return;
}


// Function: BaojunCarSet @ 0xeab50
void BaojunCarSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25affc) {
    _ZN10CCanBaojun6CarSetEhh(dat_25affc,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: BaojunRzcAirSet @ 0xeab68
void BaojunRzcAirSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25affc) {
    _ZN10CCanBaojun6AirCmdEhh(dat_25affc,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: BencZmytWithCDGetAudioReq @ 0xeb088
void BencZmytWithCDGetAudioReq(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b00c;
  if (!dat_25b00c)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"AuidoReq",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf18));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf1c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22b9f1,*(unsigned int *)(v1 + 0xf20));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"CurMode",*(unsigned int *)(v1 + 0xf24));
  *(unsigned int *)(v1 + 0xf18) = 0;
  return;
}


// Function: BencZmytWithCDGetReportMsg @ 0xeb100
void BencZmytWithCDGetReportMsg(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b00c;
  if (!dat_25b00c)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"ReportMsg",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf28));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf2c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AuxActive",*(unsigned int *)(v1 + 0xf30));
  *(unsigned int *)(v1 + 0xf28) = 0;
  return;
}


// Function: BaoJunWcGetCarSet @ 0xf78e4
void BaoJunWcGetCarSet(unsigned int a0,unsigned int a1,unsigned int a2,int4 a3) // return-dupe
{
  unsigned int *v1; // r4
  
  if (!dat_25b09c)
    return;
  v1 = (unsigned int *)(dat_25b09c + 0xf20);
  if (!a3)
    v1 = (unsigned int *)(dat_25b09c + 0xf2c);
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"BaoJunWcSet",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*v1);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",v1[1]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Hsjzdzd",v1[2]);
  *v1 = 0;
  return;
}


// Function: BaoJunWcGetCarSet2 @ 0xf7950
void BaoJunWcGetCarSet2(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b09c;
  if (!dat_25b09c)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"BaoJunWcSet2",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf38));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf3c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e128,*(unsigned int *)(v1 + 0xf40));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Sndys",*(unsigned int *)(v1 + 0xf44));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2314ae,*(unsigned int *)(v1 + 0xf48));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Xczdls",*(unsigned int *)(v1 + 0xf4c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2343e7,*(unsigned int *)(v1 + 0xf50));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ccykjc",*(unsigned int *)(v1 + 0xf54));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ygwxgn",*(unsigned int *)(v1 + 0xf58));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2343f9,*(unsigned int *)(v1 + 0xf5c));
  *(unsigned int *)(v1 + 0xf38) = 0;
  return;
}


// Function: BaoJunWcQuery @ 0xf7a34
void BaoJunWcQuery(unsigned int a0,unsigned int a1,char a2,char a3,uint4 a4)
{
  if (dat_25b09c) {
    _ZN12CCanBaoJunWc5QueryEhhh(dat_25b09c,(uint1)a2,(uint1)a3,a4 & 0xff); // tail-call
    return;
  }
  return;
}


// Function: BaoJunWcCarSet @ 0xf7a58
void BaoJunWcCarSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b09c) {
    _ZN12CCanBaoJunWc6CarSetEhh(dat_25b09c,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: B70TimeSet @ 0xd6e2c
void B70TimeSet(unsigned int a0,unsigned int a1,char a2)
{
  if (dat_25aed0) {
    _ZN10CCanB70_147TimeSetEh(dat_25aed0,(uint1)a2); // tail-call
    return;
  }
  return;
}


// Function: B70TimeFormat @ 0xd6e40
void B70TimeFormat(unsigned int a0,unsigned int a1,char a2)
{
  if (dat_25aed0) {
    _ZN10CCanB70_1410TimeFormatEh(dat_25aed0,(uint1)a2); // tail-call
    return;
  }
  return;
}


// Function: B70CarSet @ 0xd6e54
void B70CarSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25aed0) {
    _ZN10CCanB70_146CarSetEhh(dat_25aed0,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: B70IsPhoneActive @ 0xd6e6c
void B70IsPhoneActive(void)
{
  if (dat_25aed0) {
    _ZN10CCanB70_1413IsPhoneActiveEv(dat_25aed0); // tail-call
    return;
  }
  return;
}


// Function: BaicWcS6GetAirSet @ 0xf88cc
void BaicWcS6GetAirSet(unsigned int a0,unsigned int a1,unsigned int a2,int4 a3) // return-dupe
{
  char *v1; // r4
  
  if (!dat_25b0c0)
    return;
  v1 = (char *)(dat_25b0c0 + 0xf20);
  if (a3)
    v1 = (char *)(dat_25b0c0 + 0xf3c);
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"BaicHsS6AirSet",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*v1);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)v1[1]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Yckqkt",*(unsigned int *)&v1[4]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Lythzdjfs",*(unsigned int *)&v1[8]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ktgwnxh",*(unsigned int *)&v1[0xc]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x236f46,*(unsigned int *)&v1[0x10]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Aczdms",*(unsigned int *)&v1[0x14]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zczdnxh",*(unsigned int *)&v1[0x18]);
  *v1 = 0;
  return;
}


// Function: BaicWcS6GetCarSet @ 0xf898c
void BaicWcS6GetCarSet(unsigned int a0,unsigned int a1,unsigned int a2,int4 a3) // return-dupe
{
  char *v1; // r4
  
  if (!dat_25b0c0)
    return;
  if (a3) // branch-flip
    v1 = (char *)(dat_25b0c0 + 0xf94);
  else {
    v1 = (char *)(dat_25b0c0 + 0xf58);
  }
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"BaicHsS6Set",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*v1);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)v1[1]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zdddyczmsj",*(unsigned int *)&v1[4]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"WhsjLogo",*(unsigned int *)&v1[8]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ljzmys",*(unsigned int *)&v1[0xc]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Hjzmys",*(unsigned int *)&v1[0x10]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Scwhsjzdzd",*(unsigned int *)&v1[0x14]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22db84,*(unsigned int *)&v1[0x18]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x236f8c,*(unsigned int *)&v1[0x1c]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Cbjdqzt",*(unsigned int *)&v1[0x20]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Jsyzyzdhy",*(unsigned int *)&v1[0x24]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zxzdkqqwd",*(unsigned int *)&v1[0x28]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Kmtzys",*(unsigned int *)&v1[0x2c]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Jcfdsygdss",*(unsigned int *)&v1[0x30]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2343cd,*(unsigned int *)&v1[0x34]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x236fbf,*(unsigned int *)&v1[0x38]);
  *v1 = 0;
  return;
}


// Function: BaicWcS6GetCarYbSet @ 0xf8ad4
void BaicWcS6GetCarYbSet(unsigned int a0,unsigned int a1,unsigned int a2,int4 a3) // return-dupe
{
  char *v1; // r4
  
  if (!dat_25b0c0)
    return;
  if (a3) // branch-flip
    v1 = (char *)(dat_25b0c0 + 0xfe8);
  else {
    v1 = (char *)(dat_25b0c0 + 0xfd0);
  }
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"BaicHsS6YbSet",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*v1);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)v1[1]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"LDWjsy",*(unsigned int *)&v1[4]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"BSDjsy",*(unsigned int *)&v1[8]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Djxstx",*(unsigned int *)&v1[0xc]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Gscstx",*(unsigned int *)&v1[0x10]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23532f,*(unsigned int *)&v1[0x14]);
  *v1 = 0;
  return;
}


// Function: BaicWcS6AirKey @ 0xf8b88
void BaicWcS6AirKey(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b0c0) {
    _ZN14CCanBaicHsS6Wc6AirKeyEhh(dat_25b0c0,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: BaicWcS6CarSet @ 0xf8ba0
void BaicWcS6CarSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b0c0) {
    _ZN14CCanBaicHsS6Wc6CarSetEhh(dat_25b0c0,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: BaicWcS6YbSet @ 0xf8bb8
void BaicWcS6YbSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b0c0) {
    _ZN14CCanBaicHsS6Wc5YbSetEhh(dat_25b0c0,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: BaicWcS6Query @ 0xf8bd0
void BaicWcS6Query(unsigned int a0,unsigned int a1,char a2,char a3,uint4 a4)
{
  if (dat_25b0c0) {
    _ZN14CCanBaicHsS6Wc5QueryEhhh(dat_25b0c0,(uint1)a2,(uint1)a3,a4 & 0xff); // tail-call
    return;
  }
  return;
}


// Function: BaicWcS6CameraSet @ 0xf8bf4
void BaicWcS6CameraSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b0c0) {
    _ZN14CCanBaicHsS6Wc9CameraSetEhh(dat_25b0c0,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: BydDjGetRadarSet @ 0xf975c
void BydDjGetRadarSet(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b0d0;
  if (!dat_25b0d0)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"BydDjRadar",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf18));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf1c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2331d4,*(unsigned int *)(v1 + 0xf20));
  *(unsigned int *)(v1 + 0xf18) = 0;
  return;
}


// Function: BydDjAcSet @ 0xf97c0
void BydDjAcSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b0d0) {
    _ZN11CCanBydS6Sr5AcSetEhh(dat_25b0d0,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: BydWcGetCarSetData @ 0xfc800
void BydWcGetCarSetData(unsigned int a0,unsigned int a1,unsigned int a2,int4 a3) // return-dupe
{
  unsigned int *v1; // r4
  
  if (!dat_25b090)
    return;
  if (a3) // branch-flip
    v1 = (unsigned int *)(dat_25b090 + 0xf58);
  else {
    v1 = (unsigned int *)(dat_25b090 + 0xf20);
  }
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"BydWcSetData",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*v1);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",v1[1]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zdflmssd",v1[2]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ktzdmssd",v1[3]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Pm25jc",v1[4]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zczdnxh",v1[5]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Lythzdjfl",v1[6]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Cawdkgjsjc",v1[7]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Cawdkgbssc",v1[8]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2343cd,v1[9]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Whsjzdsd",v1[10]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Cdkfdsz",v1[0xb]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Nlhkms",v1[0xc]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zxzlms",v1[0xd]);
  *v1 = 0;
  return;
}


// Function: BydWcGetCarTsData @ 0xfc924
void BydWcGetCarTsData(unsigned int a0,unsigned int a1,unsigned int a2,int4 a3) // return-dupe
{
  unsigned int *v1; // r4
  
  if (!dat_25b090)
    return;
  if (a3) // branch-flip
    v1 = (unsigned int *)(dat_25b090 + 0xfb8);
  else {
    v1 = (unsigned int *)(dat_25b090 + 0xf90);
  }
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"BydWcTsData");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*v1);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",v1[1]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"WtcdystsyUpdate",v1[2]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Wtcdystsy",v1[3]);
  v1[2] = 0;
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"FpdlcjgtsyUpdate",v1[4]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Fpdlcjgtsy",v1[5]);
  v1[4] = 0;
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AqdtsyUpdate",v1[6]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Aqdtsy",v1[7]);
  v1[6] = 0;
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"XccmwgtsyUpdate",v1[8]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Xccmwgtsy",v1[9]);
  v1[8] = 0;
  *v1 = 0;
  return;
}


// Function: BydWcCarSet @ 0xfca10
void BydWcCarSet(unsigned int a0,unsigned int a1,char a2,char a3,char a4,uint4 a5)
{
  uint4 a4_1; // stack + 0x0
  char v1;
  
  v1 = a4;
  if (dat_25b090) {
    a4_1 = a5 & 0xff;
    _ZN9CCanBydWc6CarSetEhhhh(dat_25b090,(uint1)a2,(uint1)a3,(uint1)v1); // tail-call
    return;
  }
  return;
}


// Function: BydWcQuery @ 0xfca38
void BydWcQuery(unsigned int a0,unsigned int a1,char a2,char a3,uint4 a4)
{
  if (dat_25b090) {
    _ZN9CCanBydWc5QueryEhhh(dat_25b090,(uint1)a2,(uint1)a3,a4 & 0xff); // tail-call
    return;
  }
  return;
}


// Function: BYDS6S7GetVolumnSetData @ 0xfdbd8
void BYDS6S7GetVolumnSetData(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b124;
  if (!dat_25b124)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"BYDS6S7VolumnSetData",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf38));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf39));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"VolumnText",*(unsigned int *)(v1 + 0xf3c));
  *(char *)(v1 + 0xf38) = 0;
  return;
}


// Function: BYDS6S7GetCarWindowSetData @ 0xfdc3c
void BYDS6S7GetCarWindowSetData(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b124;
  if (!dat_25b124)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"BYDS6S7CarWindowSetData",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf40));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf41));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x238131,*(unsigned int *)(v1 + 0xf44));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x238136,*(unsigned int *)(v1 + 0xf48));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"CAWDKGBSSC",*(unsigned int *)(v1 + 0xf4c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"CAWDKGJSJC",*(unsigned int *)(v1 + 0xf50));
  *(char *)(v1 + 0xf40) = 0;
  return;
}


// Function: BYDS6S7GetEQSetData @ 0xfdcd8
void BYDS6S7GetEQSetData(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b124;
  if (!dat_25b124)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"BYDS6S7EQSetData",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf18));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf19));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Volumn",*(unsigned int *)(v1 + 0xf1c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x231581,*(unsigned int *)(v1 + 0xf20));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d351,*(unsigned int *)(v1 + 0xf24));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d34d,*(unsigned int *)(v1 + 0xf28));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"MusicStyle",*(unsigned int *)(v1 + 0xf2c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dirac",*(unsigned int *)(v1 + 0xf30));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DXDYX",*(unsigned int *)(v1 + 0xf34));
  *(char *)(v1 + 0xf18) = 0;
  return;
}


// Function: BYDS6S7GetPM25SetData @ 0xfddac
void BYDS6S7GetPM25SetData(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b124;
  if (!dat_25b124)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"BYDS6S7PM25SetData",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf54));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf55));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x238193,*(unsigned int *)(v1 + 0xf58));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x238198,*(unsigned int *)(v1 + 0xf5c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23819d,*(unsigned int *)(v1 + 0xf60));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2381a2,*(unsigned int *)(v1 + 0xf64));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2381a7,*(unsigned int *)(v1 + 0xf68));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ZXSBZW",*(unsigned int *)(v1 + 0xf6c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"innerNum",*(unsigned int *)(v1 + 0xf70));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"outterNum",*(unsigned int *)(v1 + 0xf74));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"innerLevel",*(unsigned int *)(v1 + 0xf78));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"outterLevel",*(unsigned int *)(v1 + 0xf7c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"innerCheck",*(unsigned int *)(v1 + 0xf80));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"outterCheck",*(unsigned int *)(v1 + 0xf84));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"warnNum",*(unsigned int *)(v1 + 0xf88));
  *(char *)(v1 + 0xf54) = 0;
  return;
}


// Function: BYDS6S7PmSet @ 0xfdeec
void BYDS6S7PmSet(unsigned int a0,unsigned int a1,char a2)
{
  if (dat_25b124) {
    _ZN11CCanBYDS6S75PmSetEh(dat_25b124,(uint1)a2); // tail-call
    return;
  }
  return;
}


// Function: BYDS6S7SendAirKey @ 0xfdf04
void BYDS6S7SendAirKey(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b124) {
    _ZN11CCanBYDS6S76AirKeyEhh(dat_25b124,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: BYDS6S7EQSet @ 0xfdf1c
void BYDS6S7EQSet(unsigned int a0,unsigned int a1,char a2,char a3,uint4 a4)
{
  if (dat_25b124) {
    _ZN11CCanBYDS6S75EQSetEhhh(dat_25b124,(uint1)a2,(uint1)a3,a4 & 0xff); // tail-call
    return;
  }
  return;
}


// Function: BYDS6S7CarWinSet @ 0xfdf40
void BYDS6S7CarWinSet(unsigned int a0,unsigned int a1,char a2)
{
  if (dat_25b124) {
    _ZN11CCanBYDS6S79CarWinSetEh(dat_25b124,(uint1)a2); // tail-call
    return;
  }
  return;
}


// Function: BydRswGetCarSetData @ 0x105f60
void BydRswGetCarSetData(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b198;
  if (!dat_25b198)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"BydRsw_CarSet",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf18));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf1c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Cawdkgjsjc",*(unsigned int *)(v1 + 0xf20));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Cawdkgbssc",*(unsigned int *)(v1 + 0xf24));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2343cd,*(unsigned int *)(v1 + 0xf28));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x236fbf,*(unsigned int *)(v1 + 0xf2c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x239f82,*(unsigned int *)(v1 + 0xf30));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x239f87,*(unsigned int *)(v1 + 0xf34));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AvmMode",*(unsigned int *)(v1 + 0xf38));
  *(unsigned int *)(v1 + 0xf18) = 0;
  return;
}


// Function: BydRswGetPm25Data @ 0x106034
void BydRswGetPm25Data(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b198;
  if (!dat_25b198)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"BydRsw_Pm25",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf3c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf40));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x239f98,*(unsigned int *)(v1 + 0xf44));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x239f9d,*(unsigned int *)(v1 + 0xf48));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x239fa2,*(unsigned int *)(v1 + 0xf4c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x239fa7,*(unsigned int *)(v1 + 0xf50));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Szcgbj",*(unsigned int *)(v1 + 0xf54));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zxsbzw",*(unsigned int *)(v1 + 0xf58));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"InVal",*(unsigned int *)(v1 + 0xf5c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"OutVal",*(unsigned int *)(v1 + 0xf60));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x239fc7,*(unsigned int *)(v1 + 0xf64));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x239fcc,*(unsigned int *)(v1 + 0xf68));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"OutLev",*(unsigned int *)(v1 + 0xf6c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"InLev",*(unsigned int *)(v1 + 0xf70));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x239fde,*(unsigned int *)(v1 + 0xf74));
  *(unsigned int *)(v1 + 0xf3c) = 0;
  return;
}


// Function: BydRswQuery @ 0x106174
void BydRswQuery(unsigned int a0,unsigned int a1,char a2,char a3,char a4,uint4 a5)
{
  uint4 a4_1; // stack + 0x0
  char v1;
  
  v1 = a4;
  if (dat_25b198) {
    a4_1 = a5 & 0xff;
    _ZN10CCanBydRsw5QueryEhhhh(dat_25b198,(uint1)a2,(uint1)a3,(uint1)v1); // tail-call
    return;
  }
  return;
}


// Function: BydRswAirKey @ 0x10619c
void BydRswAirKey(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b198) {
    _ZN10CCanBydRsw6AirKeyEhh(dat_25b198,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: BydRswCarSet @ 0x1061b4
void BydRswCarSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b198) {
    _ZN10CCanBydRsw6CarSetEhh(dat_25b198,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: BydRswPm25Set @ 0x1061cc
void BydRswPm25Set(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b198) {
    _ZN10CCanBydRsw7Pm25SetEhh(dat_25b198,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: BaicEc180RzcGetSetData @ 0x106374
void BaicEc180RzcGetSetData(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25af88;
  if (!dat_25af88)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"BaicEc_SetData",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf3c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf40));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Sctbzt",*(unsigned int *)(v1 + 0xf44));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23a01d,*(unsigned int *)(v1 + 0xf48));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23a021,*(unsigned int *)(v1 + 0xf4c));
  *(unsigned int *)(v1 + 0xf3c) = 0;
  return;
}


// Function: BaicEc180RzcCarSet @ 0x1063fc
void BaicEc180RzcCarSet(unsigned int a0,unsigned int a1,char a2)
{
  if (dat_25af88) {
    _ZN13CCanBaicEC1806CarSetEh(dat_25af88,(uint1)a2); // tail-call
    return;
  }
  return;
}


// Function: BaicEc180RzcAirKey @ 0x106414
void BaicEc180RzcAirKey(unsigned int a0,unsigned int a1,char a2,char a3,char a4,uint4 a5,uint4 a6)
{
  uint4 a4_1; // stack + 0x0
  char v1;
  
  v1 = a4;
  if (dat_25af88) {
    a4_1 = a5 & 0xff;
    a5 = a6 & 0xff;
    _ZN13CCanBaicEC1806AirKeyEhhhhh(dat_25af88,(uint1)a2,(uint1)a3,(uint1)v1); // tail-call
    return;
  }
  return;
}


// Function: BaicEc180RzcGetSetData2 @ 0x106444
void BaicEc180RzcGetSetData2(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25af88;
  if (!dat_25af88)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"BaicEc_SetData2",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf50));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf54));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Rjxcd",*(unsigned int *)(v1 + 0xf58));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e128,*(unsigned int *)(v1 + 0xf5c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Bdsscs",*(unsigned int *)(v1 + 0xf60));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22db84,*(unsigned int *)(v1 + 0xf64));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Sscgtsy",*(unsigned int *)(v1 + 0xf68));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Sssbtsy",*(unsigned int *)(v1 + 0xf6c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23a04b,*(unsigned int *)(v1 + 0xf70));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dghsz",*(unsigned int *)(v1 + 0xf74));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Nlhsqd",*(unsigned int *)(v1 + 0xf78));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23a05d,*(unsigned int *)(v1 + 0xf7c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Cdplyj",*(unsigned int *)(v1 + 0xf80));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23a062,*(unsigned int *)(v1 + 0xf84));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x233902,*(unsigned int *)(v1 + 0xf88));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23a01d,*(unsigned int *)(v1 + 0xf8c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23a021,*(unsigned int *)(v1 + 0xf90));
  *(unsigned int *)(v1 + 0xf50) = 0;
  return;
}


// Function: BaicEc180RzcTouchCmd @ 0x1065a8
void BaicEc180RzcTouchCmd(unsigned int a0,unsigned int a1,char a2,unsigned int a3,unsigned int a4)
{
  if (dat_25af88) {
    _ZN13CCanBaicEC1808TouchCmdEhii(dat_25af88,(uint1)a2,a3,a4); // tail-call
    return;
  }
  return;
}


// Function: BaicEc180RzcSpeechCmd @ 0x1065cc
void BaicEc180RzcSpeechCmd(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25af88) {
    _ZN13CCanBaicEC1809SpeechCmdEhh(dat_25af88,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: BaicEc180RzcCarSet2 @ 0x1065e4
void BaicEc180RzcCarSet2(unsigned int a0,unsigned int a1,char a2,char a3,uint4 a4)
{
  if (dat_25af88) {
    _ZN13CCanBaicEC1807CarSet2Ehhh(dat_25af88,(uint1)a2,(uint1)a3,a4 & 0xff); // tail-call
    return;
  }
  return;
}


// Function: BencWcGetSetData @ 0x109494
void BencWcGetSetData(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b1e4;
  if (!dat_25b1e4)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"CanBencWcSet",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf20));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf24));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23aa60,*(unsigned int *)(v1 + 0xf28));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zdzdfzxt",*(unsigned int *)(v1 + 0xf2c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Mdfzxt",*(unsigned int *)(v1 + 0xf30));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zylfzxt",*(unsigned int *)(v1 + 0xf34));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Cdbcfzxt",*(unsigned int *)(v1 + 0xf38));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23aa7c,*(unsigned int *)(v1 + 0xf3c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23aa81,*(unsigned int *)(v1 + 0xf40));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zymssyfk",*(unsigned int *)(v1 + 0xf44));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zdcmsz",*(unsigned int *)(v1 + 0xf48));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23112a,*(unsigned int *)(v1 + 0xf4c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Wbzmycgb",*(unsigned int *)(v1 + 0xf50));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Nbzmycgb",*(unsigned int *)(v1 + 0xf54));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Fzcsb",*(unsigned int *)(v1 + 0xf58));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x233031,*(unsigned int *)(v1 + 0xf5c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zdcdbcfzxt",*(unsigned int *)(v1 + 0xf60));
  *(unsigned int *)(v1 + 0xf20) = 0;
  return;
}


// Function: BencWcGetDevInfo @ 0x1095f8
void BencWcGetDevInfo(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b1e4;
  if (!dat_25b1e4)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"CanBencWcDevinfo",a0,a1,a2);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf64));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf68));
  _ZN11CJNIHandler17SetByteArrayFieldEPKciS1_i(0x25b4c8,"szText",0x32,v1 + 0xf6c,0x32);
  *(unsigned int *)(v1 + 0xf64) = 0;
  return;
}


// Function: BencWcQuery @ 0x109664
void BencWcQuery(unsigned int a0,unsigned int a1,char a2,char a3,uint4 a4)
{
  if (dat_25b1e4) {
    _ZN10CCanBenzWc5QueryEhhh(dat_25b1e4,(uint1)a2,(uint1)a3,a4 & 0xff); // tail-call
    return;
  }
  return;
}


// Function: BencWcCarSet @ 0x109688
void BencWcCarSet(unsigned int a0,unsigned int a1,char a2,char a3,char a4,uint4 a5)
{
  uint4 a4_1; // stack + 0x0
  char v1;
  
  v1 = a4;
  if (dat_25b1e4) {
    a4_1 = a5 & 0xff;
    _ZN10CCanBenzWc6CarSetEhhhh(dat_25b1e4,(uint1)a2,(uint1)a3,(uint1)v1); // tail-call
    return;
  }
  return;
}


// Function: BencWcLangSet @ 0x1096b0
void BencWcLangSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b1e4) {
    _ZN10CCanBenzWc7LangSetEhh(dat_25b1e4,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: B70DjGetRadioInfo @ 0x109828
void B70DjGetRadioInfo(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b1f4;
  if (!dat_25b1f4)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"B70_Dj_RadioInfo",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf18));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf1c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22b84d,*(unsigned int *)(v1 + 0xf20));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x232bce,*(unsigned int *)(v1 + 0xf24));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x232e0d,*(unsigned int *)(v1 + 0xf28));
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,"MenFrq",v1 + 0xf2c,6);
  *(unsigned int *)(v1 + 0xf18) = 0;
  return;
}


// Function: B70DjGetCdInfo @ 0x1098c8
void B70DjGetCdInfo(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b1f4;
  if (!dat_25b1f4)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"B70_Dj_CdInfo",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf44));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf48));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Track",*(unsigned int *)(v1 + 0xf4c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e060,*(unsigned int *)(v1 + 0xf50));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23ab06,*(unsigned int *)(v1 + 0xf54));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22c703,*(unsigned int *)(v1 + 0xf58));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22c751,*(unsigned int *)(v1 + 0xf5c));
  *(unsigned int *)(v1 + 0xf44) = 0;
  return;
}


// Function: B70DjGetVolInfo @ 0x109978
void B70DjGetVolInfo(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b1f4;
  if (!dat_25b1f4)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"B70_Dj_VolInfo",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf60));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf64));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22c5fc,*(unsigned int *)(v1 + 0xf68));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x231581,*(unsigned int *)(v1 + 0xf6c));
  *(unsigned int *)(v1 + 0xf60) = 0;
  return;
}


// Function: B70DjGetSetInfo @ 0x1099f0
void B70DjGetSetInfo(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b1f4;
  if (!dat_25b1f4)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"B70_Dj_SetInfo",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf70));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf74));
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,0x22c5fc,v1 + 0xf78,8);
  *(unsigned int *)(v1 + 0xf70) = 0;
  return;
}


// Function: B70DjGetOtherInfo @ 0x109a58
void B70DjGetOtherInfo(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b1f4;
  if (!dat_25b1f4)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"B70_Dj_OtherInfo",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf98));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf9c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23ab38,*(unsigned int *)(v1 + 4000));
  *(unsigned int *)(v1 + 0xf98) = 0;
  return;
}


// Function: B70DjQueryInfo @ 0x109abc
void B70DjQueryInfo(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b1f4) {
    _ZN10CCanB70_DJ5QueryEhh(dat_25b1f4,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: B50RzcAcKey @ 0xff748
void B50RzcAcKey(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25af60) {
    _ZN12CCanB50_20165AcKeyEhh(dat_25af60,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: BydM6DjGetCarSetData @ 0xff760
void BydM6DjGetCarSetData(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b140;
  if (!dat_25b140)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"BydM6Dj_SetData",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf18));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf1c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ddhmgn",*(unsigned int *)(v1 + 0xf20));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Yksjc",*(unsigned int *)(v1 + 0xf24));
  *(unsigned int *)(v1 + 0xf18) = 0;
  return;
}


// Function: BydM6DjCarSet @ 0xff7d8
void BydM6DjCarSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b140) {
    _ZN11CCanBydM6Dj6CarSetEhh(dat_25b140,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: BydM6DjDataQuery @ 0xff7f0
void BydM6DjDataQuery(unsigned int a0,unsigned int a1,char a2)
{
  if (dat_25b140) {
    _ZN11CCanBydM6Dj5QueryEh(dat_25b140,(uint1)a2); // tail-call
    return;
  }
  return;
}


// Function: BlsuOdGetCameraSta @ 0x1012f0
void BlsuOdGetCameraSta(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b174;
  if (!dat_25b174)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"BlsuOdT5_CamSta",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf18));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf1c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22b9f1,*(unsigned int *)(v1 + 0xf20));
  *(unsigned int *)(v1 + 0xf18) = 0;
  return;
}


// Function: BlsuOdAvmSet @ 0x101354
void BlsuOdAvmSet(unsigned int a0,unsigned int a1,char a2)
{
  if (dat_25b174) {
    _ZN10CCanBlsuOd6AvmSetEh(dat_25b174,(uint1)a2); // tail-call
    return;
  }
  return;
}


// Function: BlsuOdAvmSet2 @ 0x10136c
void BlsuOdAvmSet2(unsigned int a0,unsigned int a1,char a2)
{
  if (dat_25b174) {
    _ZN10CCanBlsuOd7AvmSet2Eh(dat_25b174,(uint1)a2); // tail-call
    return;
  }
  return;
}


// Function: BlsuOdQuery @ 0x101384
void BlsuOdQuery(unsigned int a0,unsigned int a1,char a2)
{
  if (dat_25b174) {
    _ZN10CCanBlsuOd5QueryEh(dat_25b174,(uint1)a2); // tail-call
    return;
  }
  return;
}


// Function: BlsuOdAvmTouchCmd @ 0x10139c
void BlsuOdAvmTouchCmd(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b174) {
    _ZN10CCanBlsuOd8AvmTouchEhh(dat_25b174,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: BenRzcGetParkSet @ 0x10e3bc
void BenRzcGetParkSet(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b268;
  if (!dat_25b268)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"BenRzc_ParkSet",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf18));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf1c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Bcfzxtzt",*(unsigned int *)(v1 + 0xf20));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ldfszt",*(unsigned int *)(v1 + 0xf24));
  *(unsigned int *)(v1 + 0xf18) = 0;
  return;
}


// Function: BenRzcGetCarSet @ 0x10e434
void BenRzcGetCarSet(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b268;
  if (!dat_25b268)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"BenRzc_Set",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf28));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf2c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d2e7,*(unsigned int *)(v1 + 0xf30));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2355ec,*(unsigned int *)(v1 + 0xf34));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Cnzmysgb",*(unsigned int *)(v1 + 0xf38));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Cwzmysgb",*(unsigned int *)(v1 + 0xf3c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x231f25,*(unsigned int *)(v1 + 0xf40));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e996,*(unsigned int *)(v1 + 0xf44));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Cnzmysgb2",*(unsigned int *)(v1 + 0xf48));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23112a,*(unsigned int *)(v1 + 0xf4c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Cxthzcfz",*(unsigned int *)(v1 + 0xf50));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Jgyyl",*(unsigned int *)(v1 + 0xf54));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Jgyyg",*(unsigned int *)(v1 + 0xf58));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Jgyxqsypjr",*(unsigned int *)(v1 + 0xf5c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ncfzxt",*(unsigned int *)(v1 + 0xf60));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Jtbzfzxt",*(unsigned int *)(v1 + 0xf64));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23af6a,*(unsigned int *)(v1 + 0xf68));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zyxspxs",*(unsigned int *)(v1 + 0xf6c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zdcdbcfzxt",*(unsigned int *)(v1 + 0xf70));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zdcdbcfzxtjg",*(unsigned int *)(v1 + 0xf74));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zdzdfzxt",*(unsigned int *)(v1 + 0xf78));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zylfzxt",*(unsigned int *)(v1 + 0xf7c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zkmssyfk",*(unsigned int *)(v1 + 0xf80));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zdcmsz",*(unsigned int *)(v1 + 0xf84));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23b900,*(unsigned int *)(v1 + 0xf88));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Cztsy",*(unsigned int *)(v1 + 0xf8c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Cmskzjlmd",*(unsigned int *)(v1 + 0xf90));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e967,*(unsigned int *)(v1 + 0xf94));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Fzcsb",*(unsigned int *)(v1 + 0xf98));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AuxUpdate",*(unsigned int *)(v1 + 0xf9c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AuxSta",*(unsigned int *)(v1 + 4000));
  *(unsigned int *)(v1 + 0xf9c) = 0;
  *(unsigned int *)(v1 + 0xf28) = 0;
  return;
}


// Function: BenRzcCarSet @ 0x10e698
void BenRzcCarSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b268) {
    _ZN11CCanBencRzc6CarSetEhh(dat_25b268,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: BenRzcCarSet2 @ 0x10e6b0
void BenRzcCarSet2(unsigned int a0,unsigned int a1,char a2,char a3,uint4 a4)
{
  if (dat_25b268) {
    _ZN11CCanBencRzc7CarSet2Ehhh(dat_25b268,(uint1)a2,(uint1)a3,a4 & 0xff); // tail-call
    return;
  }
  return;
}


// Function: BenRzcCarQueryData @ 0x10e6d4
void BenRzcCarQueryData(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b268) {
    _ZN11CCanBencRzc5QueryEhh(dat_25b268,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: BenzLhtGetAmbientLightInfo @ 0x10e880
void BenzLhtGetAmbientLightInfo(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b270;
  if (!dat_25b270)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"BenLht_AmbientLight",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf18));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf1c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e060,*(unsigned int *)(v1 + 0xf20));
  *(unsigned int *)(v1 + 0xf18) = 0;
  return;
}


// Function: BenzLhtGetIapSta @ 0x10e8e4
void BenzLhtGetIapSta(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b270;
  if (!dat_25b270)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"BenLht_IapSta",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf24));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf28));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22b9f1,*(unsigned int *)(v1 + 0xf2c));
  *(unsigned int *)(v1 + 0xf24) = 0;
  return;
}


// Function: BenzLhtGetIapDataSta @ 0x10e948
void BenzLhtGetIapDataSta(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b270;
  if (!dat_25b270)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"BenLht_IapDataSta",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf30));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf34));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22b9f1,*(unsigned int *)(v1 + 0xf38));
  *(unsigned int *)(v1 + 0xf30) = 0;
  return;
}


// Function: BenzLhtGetCarSta @ 0x10e9ac
void BenzLhtGetCarSta(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b270;
  if (!dat_25b270)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"BenLht_CarSta",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf3c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf40));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Fdjqtgnty",*(unsigned int *)(v1 + 0xf44));
  *(unsigned int *)(v1 + 0xf3c) = 0;
  return;
}


// Function: BenzLhtCameraTouchCmd @ 0x10ea10
void BenzLhtCameraTouchCmd(unsigned int a0,unsigned int a1,char a2,unsigned int a3,unsigned int a4)
{
  if (dat_25b270) {
    _ZN11CCanBenzLht8TouchCmdEhii(dat_25b270,(uint1)a2,a3,a4); // tail-call
    return;
  }
  return;
}


// Function: BenzLhtKeyCmd @ 0x10ea34
void BenzLhtKeyCmd(unsigned int a0,unsigned int a1,char a2)
{
  if (dat_25b270) {
    _ZN11CCanBenzLht6KeyCmdEh(dat_25b270,(uint1)a2); // tail-call
    return;
  }
  return;
}


// Function: BenzLhtCarSet @ 0x10ea4c
void BenzLhtCarSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b270) {
    _ZN11CCanBenzLht6CarSetEhh(dat_25b270,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: BenzLhtAvmCmd @ 0x10ea64
void BenzLhtAvmCmd(unsigned int a0,unsigned int a1,char a2)
{
  if (dat_25b270) {
    _ZN11CCanBenzLht6AvmCmdEh(dat_25b270,(uint1)a2); // tail-call
    return;
  }
  return;
}


// Function: BaicYuanbaoFlGetCarSet @ 0x114038
void BaicYuanbaoFlGetCarSet(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b2e0;
  if (!dat_25b2e0)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"BaicYuanbaoFl_SetInfo",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf18));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf1c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Xrtsyfk",*(unsigned int *)(v1 + 0xf20));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"CarType",*(unsigned int *)(v1 + 0xf24));
  *(unsigned int *)(v1 + 0xf18) = 0;
  return;
}


// Function: BenzSmartGetCarSet @ 0x11420c
void BenzSmartGetCarSet(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b2ec;
  if (!dat_25b2ec)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"BencSmartSet",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf18));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf1c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"JssCmzdss",*(unsigned int *)(v1 + 0xf20));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Qchssydd",*(unsigned int *)(v1 + 0xf24));
  *(unsigned int *)(v1 + 0xf18) = 0;
  return;
}


// Function: BencVitoLzGetCarSet @ 0x114ec0
void BencVitoLzGetCarSet(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b304;
  if (!dat_25b304)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"BenzVitoLzSet",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf18));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf19));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dkgjld",(uint1)*(char *)(v1 + 0xf1a));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23ccf5,(uint1)*(char *)(v1 + 0xf1b));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23ccfa,(uint1)*(char *)(v1 + 0xf1c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23ccff,(uint1)*(char *)(v1 + 0xf1d));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23cd04,(uint1)*(char *)(v1 + 0xf1e));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Yddkg",(uint1)*(char *)(v1 + 0xf1f));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23cd0f,(uint1)*(char *)(v1 + 0xf20));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ZbysR",(uint1)*(char *)(v1 + 0xf21));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ZbysG",(uint1)*(char *)(v1 + 0xf22));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ZbysB",(uint1)*(char *)(v1 + 0xf23));
  *(char *)(v1 + 0xf18) = 0;
  return;
}


// Function: BencVitoLzGetCarSta @ 0x114fc8
void BencVitoLzGetCarSta(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b304;
  if (!dat_25b304)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"BenzVitoLzCarSta",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf24));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf25));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23cd35,(uint1)*(char *)(v1 + 0xf26));
  *(char *)(v1 + 0xf24) = 0;
  return;
}


// Function: BaicEleOdGetInfo @ 0x11502c
void BaicEleOdGetInfo(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b318;
  if (!dat_25b318)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"BaicELeOdInfo",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf18));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf1c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Distance",*(unsigned int *)(v1 + 0xf20));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Co2Val",*(unsigned int *)(v1 + 0xf24));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"HbLev",*(unsigned int *)(v1 + 0xf28));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23162b,*(unsigned int *)(v1 + 0xf2c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"CarWarn",*(unsigned int *)(v1 + 0xf30));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"CarSta",*(unsigned int *)(v1 + 0xf34));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"BatVal",*(unsigned int *)(v1 + 0xf38));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23b3cb,*(unsigned int *)(v1 + 0xf3c));
  *(unsigned int *)(v1 + 0xf18) = 0;
  return;
}


// Function: BaicEleOdGetSetData2 @ 0x115110
void BaicEleOdGetSetData2(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b318;
  if (!dat_25b318)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"BaicEleOd_SetData2",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf40));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf44));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Rjxcd",*(unsigned int *)(v1 + 0xf48));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e128,*(unsigned int *)(v1 + 0xf4c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Bdsscs",*(unsigned int *)(v1 + 0xf50));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22db84,*(unsigned int *)(v1 + 0xf54));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Sscgtsy",*(unsigned int *)(v1 + 0xf58));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Sssbtsy",*(unsigned int *)(v1 + 0xf5c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23a04b,*(unsigned int *)(v1 + 0xf60));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dghsz",*(unsigned int *)(v1 + 0xf64));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Nlhsqd",*(unsigned int *)(v1 + 0xf68));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23a05d,*(unsigned int *)(v1 + 0xf6c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Cdplyj",*(unsigned int *)(v1 + 0xf70));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23a062,*(unsigned int *)(v1 + 0xf74));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x233902,*(unsigned int *)(v1 + 0xf78));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23a01d,*(unsigned int *)(v1 + 0xf7c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23a021,*(unsigned int *)(v1 + 0xf80));
  *(unsigned int *)(v1 + 0xf40) = 0;
  return;
}


// Function: BaicQdFlGetRadarInfo @ 0x116864
void BaicQdFlGetRadarInfo(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b344;
  if (!dat_25b344)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"BaicQdFl_RadarInfo");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf54));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf58));
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,0x23274e,v1 + 0xf5c,3);
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,0x22dd95,v1 + 0xf68,3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23d105,*(unsigned int *)(v1 + 0xf74));
  *(unsigned int *)(v1 + 0xf54) = 0;
  return;
}


// Function: BaicQdFlGetFacVerInfo @ 0x1168f4
void BaicQdFlGetFacVerInfo(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  char *v2; // r6
  
  v1 = dat_25b344;
  if (!dat_25b344)
    return;
  v2 = (char *)(dat_25b344 + 0xf20);
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"BaicQdFl_FacVerInfo",a0,a1);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf18));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf1c));
  _ZN11CJNIHandler17SetByteArrayFieldEPKciS1_i(0x25b4c8,"szCanVer",0x32,v2,strlen(v2));
  *(unsigned int *)(v1 + 0xf18) = 0;
  return;
}


// Function: BaicQdFlGetSetInfo @ 0x116964
void BaicQdFlGetSetInfo(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b344;
  if (!dat_25b344)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"BaicQdFl_SetInfo",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf78));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf7c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Bgdgldtj",*(unsigned int *)(v1 + 0xf80));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Bwhjkqsj",*(unsigned int *)(v1 + 0xf84));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Bwljkqsj",*(unsigned int *)(v1 + 0xf88));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Sndjdyssjtj",*(unsigned int *)(v1 + 0xf8c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Sdylbckgztfk",*(unsigned int *)(v1 + 0xf90));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Sdbczy",*(unsigned int *)(v1 + 0xf94));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22f607,*(unsigned int *)(v1 + 0xf98));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22f60c,*(unsigned int *)(v1 + 0xf9c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Scglbfb",*(unsigned int *)(v1 + 4000));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Nbqztsc",*(unsigned int *)(v1 + 0xfa4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Nbqqqfk",*(unsigned int *)(v1 + 0xfa8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Nbqycxs",*(unsigned int *)(v1 + 0xfac));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Hdlfk",*(unsigned int *)(v1 + 0xfb0));
  *(unsigned int *)(v1 + 0xf78) = 0;
  return;
}


// Function: BaicQdFlGetBaseInfo @ 0x116aa4
void BaicQdFlGetBaseInfo(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b344;
  if (!dat_25b344)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"BaicQdFl_BaseInfo",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xfb4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xfb8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Sdylbckgztfk",*(unsigned int *)(v1 + 0xfbc));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Sdbczy",*(unsigned int *)(v1 + 0xfc0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Whsjjr",*(unsigned int *)(v1 + 0xfc4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23d1a7,*(unsigned int *)(v1 + 0xfc8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2355b9,*(unsigned int *)(v1 + 0xfcc));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23d1ab,*(unsigned int *)(v1 + 0xfd0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23d1af,*(unsigned int *)(v1 + 0xfd4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23d1b3,*(unsigned int *)(v1 + 0xfd8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23d1b6,*(unsigned int *)(v1 + 0xfdc));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23d1ba,*(unsigned int *)(v1 + 0xfe0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23d1be,*(unsigned int *)(v1 + 0xfe4));
  *(unsigned int *)(v1 + 0xfb4) = 0;
  return;
}


// Function: BaoTengWcGetSetData @ 0x11ae98
void BaoTengWcGetSetData(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b3b8;
  if (!dat_25b3b8)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"BaoTengWcSet",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf20));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf21));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Scjstslx",(uint1)*(char *)(v1 + 0xf22));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ybysazjsmsbh",(uint1)*(char *)(v1 + 0xf23));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22fa83,(uint1)*(char *)(v1 + 0xf24));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Tdysgb",(uint1)*(char *)(v1 + 0xf25));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Bscmzdgc",(uint1)*(char *)(v1 + 0xf26));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Hygznld",(uint1)*(char *)(v1 + 0xf27));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Hsjzdzd",(uint1)*(char *)(v1 + 0xf28));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Yklsfk",(uint1)*(char *)(v1 + 0xf29));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Rjxcd",(uint1)*(char *)(v1 + 0xf2a));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Bsgbtczyl",(uint1)*(char *)(v1 + 0xf2b));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Cctfms",(uint1)*(char *)(v1 + 0xf2c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dzzlmsxz",(uint1)*(char *)(v1 + 0xf2d));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Mdxxxtbj",(uint1)*(char *)(v1 + 0xf2e));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zdjjzdxt",(uint1)*(char *)(v1 + 0xf2f));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Qfpzjg",(uint1)*(char *)(v1 + 0xf30));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Cdpljg",(uint1)*(char *)(v1 + 0xf31));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"LDWlmd",(uint1)*(char *)(v1 + 0xf32));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Mdxxxt",(uint1)*(char *)(v1 + 0xf33));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Cmdkjgxt",(uint1)*(char *)(v1 + 0xf34));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ypzxt",(uint1)*(char *)(v1 + 0xf35));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Clzydsz",(uint1)*(char *)(v1 + 0xf36));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23273b,(uint1)*(char *)(v1 + 0xf37));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DoorUnlockMode",(uint1)*(char *)(v1 + 0xf38));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"FrontWiperSpeedControl",(uint1)*(char *)(v1 + 0xf39));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AutoUnlockOffMode",(uint1)*(char *)(v1 + 0xf3a));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e996,(uint1)*(char *)(v1 + 0xf3b));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Hwxdkgd",(uint1)*(char *)(v1 + 0xf3c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AutoSpeedlock",(uint1)*(char *)(v1 + 0xf3d));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DoorControlLight",(uint1)*(char *)(v1 + 0xf3e));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ParkingDistanceControl",(uint1)*(char *)(v1 + 0xf3f));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RearCrossTrafficAlert",(uint1)*(char *)(v1 + 0xf40));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"LaneChangingAssist",(uint1)*(char *)(v1 + 0xf41));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Sound",(uint1)*(char *)(v1 + 0xf42));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RearCollisionWarning",(uint1)*(char *)(v1 + 0xf43));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"NearbyAutoUnlcokTrunk",(uint1)*(char *)(v1 + 0xf44));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"MeterSwitchBrightness",(uint1)*(char *)(v1 + 0xf45));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"SetSelfDryingAc",(uint1)*(char *)(v1 + 0xf46));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ActiveCabinCleaning",(uint1)*(char *)(v1 + 0xf47));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ActiveVentilation",(uint1)*(char *)(v1 + 0xf48));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AcAutoMode",(uint1)*(char *)(v1 + 0xf49));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"SmartGlide",(uint1)*(char *)(v1 + 0xf4a));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"StartStop",(uint1)*(char *)(v1 + 0xf4b));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"NearbyAutoUnlockDoor",(uint1)*(char *)(v1 + 0xf4c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"WalkAwayAutoLock",(uint1)*(char *)(v1 + 0xf4d));
  *(char *)(v1 + 0xf20) = 0;
  return;
}


// Function: BaoTengWcGetCameraData @ 0x11b208
void BaoTengWcGetCameraData(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b3b8;
  if (!dat_25b3b8)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"BaoTengWcCamera",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf4e));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf4f));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zxj360",(uint1)*(char *)(v1 + 0xf50));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23e929,(uint1)*(char *)(v1 + 0xf51));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Sxtms",(uint1)*(char *)(v1 + 0xf52));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ysxtzt",(uint1)*(char *)(v1 + 0xf53));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Qjsxtzt",(uint1)*(char *)(v1 + 0xf54));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zssxtzt",(uint1)*(char *)(v1 + 0xf55));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Qssxtzt",(uint1)*(char *)(v1 + 0xf56));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Hssxtzt",(uint1)*(char *)(v1 + 0xf57));
  *(char *)(v1 + 0xf4e) = 0;
  return;
}

