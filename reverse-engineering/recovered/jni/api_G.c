// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: GeelyCarSet @ 0xe3f38
void GeelyCarSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25af8c) {
    _ZN12CCanGeelyEC76CarSetEhh(dat_25af8c,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: GeelyGetCarSet @ 0xe3f50
void GeelyGetCarSet(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25af8c;
  if (!dat_25af8c)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"Geely_CarSet",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf23));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf24));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Csszgn",(uint1)*(char *)(v1 + 0xf25));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x232647,(uint1)*(char *)(v1 + 0xf26));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Kmzxdssts",(uint1)*(char *)(v1 + 0xf27));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Yklsfk",(uint1)*(char *)(v1 + 0xf28));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Bshzdxmwzd",(uint1)*(char *)(v1 + 0xf29));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Znwdd",(uint1)*(char *)(v1 + 0xf2a));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Hsjzdzd",(uint1)*(char *)(v1 + 0xf2b));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dzzlmsxz",(uint1)*(char *)(v1 + 0xf2c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Yklsfk2",(uint1)*(char *)(v1 + 0xf2d));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Bscmzdgc",(uint1)*(char *)(v1 + 0xf2e));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Bsgbtczyl",(uint1)*(char *)(v1 + 0xf2f));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Rjxcd",(uint1)*(char *)(v1 + 0xf30));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x232679,(uint1)*(char *)(v1 + 0xf31));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23267e,(uint1)*(char *)(v1 + 0xf32));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Xdzdjs",(uint1)*(char *)(v1 + 0xf33));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Yksssy",(uint1)*(char *)(v1 + 0xf34));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Mkzxdss",(uint1)*(char *)(v1 + 0xf35));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Sszdgbzd",(uint1)*(char *)(v1 + 0xf36));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2326a2,(uint1)*(char *)(v1 + 0xf37));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22cdaf,(uint1)*(char *)(v1 + 0xf38));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zdjjzd",(uint1)*(char *)(v1 + 0xf39));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Qpzyj",(uint1)*(char *)(v1 + 0xf3a));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Znygdgchctjxt",(uint1)*(char *)(v1 + 0xf3b));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zdphjsxt",(uint1)*(char *)(v1 + 0xf3c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2326be,(uint1)*(char *)(v1 + 0xf3d));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2314a2,(uint1)*(char *)(v1 + 0xf3e));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Bshzdxmwzd2",(uint1)*(char *)(v1 + 0xf3f));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Cssz2",(uint1)*(char *)(v1 + 0xf40));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Xhjs2",(uint1)*(char *)(v1 + 0xf41));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Mkzxdss2",(uint1)*(char *)(v1 + 0xf42));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Yksssy2",(uint1)*(char *)(v1 + 0xf43));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Sszdgbwzd",(uint1)*(char *)(v1 + 0xf44));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Bscmzdgc2",(uint1)*(char *)(v1 + 0xf45));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Hsjzdzd2",(uint1)*(char *)(v1 + 0xf46));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Hbxzdjsjl",(uint1)*(char *)(v1 + 0xf47));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Hbxzdkq",(uint1)*(char *)(v1 + 0xf48));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Hbxwysjs",(uint1)*(char *)(v1 + 0xf49));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Rymkqscbjpz",(uint1)*(char *)(v1 + 0xf4a));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Kjjspz",(uint1)*(char *)(v1 + 0xf4b));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Lksspz",(uint1)*(char *)(v1 + 0xf4c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x232736,(uint1)*(char *)(v1 + 0xf4d));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23273b,(uint1)*(char *)(v1 + 0xf4e));
  *(char *)(v1 + 0xf23) = 0;
  return;
}


// Function: GeelyCarAcSet @ 0xe429c
void GeelyCarAcSet(unsigned int a0,unsigned int a1,char a2,char a3,char a4,uint4 a5,uint4 a6,uint4 a7)
{
  uint4 a4_1; // stack + 0x0
  char v1;
  
  v1 = a4;
  if (dat_25af8c) {
    a4_1 = a5 & 0xff;
    a5 = a6 & 0xff;
    a6 = a7 & 0xff;
    _ZN12CCanGeelyEC78CarAcSetEhhhhhh(dat_25af8c,(uint1)a2,(uint1)a3,(uint1)v1); // tail-call
    return;
  }
  return;
}


// Function: GeelyCarQuery @ 0xe42d0
void GeelyCarQuery(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25af8c) {
    _ZN12CCanGeelyEC75QueryEhh(dat_25af8c,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: GeelyGetMainTain @ 0xe42e8
void GeelyGetMainTain(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25af8c;
  if (!dat_25af8c)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"Geely_MainTain",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xfa8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xfa9));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23274e,*(unsigned int *)(v1 + 0xfac));
  *(char *)(v1 + 0xfa8) = 0;
  return;
}


// Function: GeelyGetCarSet2 @ 0xe434c
void GeelyGetCarSet2(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25af8c;
  if (!dat_25af8c)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"Geely_Set2",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xfb0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xfb1));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Csszgn",(uint1)*(char *)(v1 + 0xfb2));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x232647,(uint1)*(char *)(v1 + 0xfb3));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Yklsfk",(uint1)*(char *)(v1 + 0xfb4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Bscmzdgc",(uint1)*(char *)(v1 + 0xfb5));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ccfjbj",(uint1)*(char *)(v1 + 0xfb6));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Sftslx",(uint1)*(char *)(v1 + 0xfb7));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23273b,(uint1)*(char *)(v1 + 0xfb8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Hsjzdzd",(uint1)*(char *)(v1 + 0xfb9));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Bwhjzdkqsj",(uint1)*(char *)(v1 + 0xfba));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Tyjkxtjz",(uint1)*(char *)(v1 + 0xfbb));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zcbgld",(uint1)*(char *)(v1 + 0xfbc));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ktzddj",(uint1)*(char *)(v1 + 0xfbd));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dchygld",(uint1)*(char *)(v1 + 0xfbe));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e1ff,(uint1)*(char *)(v1 + 0xfbf));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Kjjspz",(uint1)*(char *)(v1 + 0xfc0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Lksspz",(uint1)*(char *)(v1 + 0xfc1));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dstsy",(uint1)*(char *)(v1 + 0xfc2));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e996,(uint1)*(char *)(v1 + 0xfc3));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Xyzdgc",(uint1)*(char *)(v1 + 0xfc4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DyfOFFscbj",(uint1)*(char *)(v1 + 0xfc5));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e9c5,(uint1)*(char *)(v1 + 0xfc6));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ykysjs",(uint1)*(char *)(v1 + 0xfc7));
  *(char *)(v1 + 0xfb0) = 0;
  return;
}


// Function: GeelyGetChargeData @ 0xe4530
void GeelyGetChargeData(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25af8c;
  if (!dat_25af8c)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"Geely_ChargeInfo",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xfc8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xfc9));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ChargeSta",(uint1)*(char *)(v1 + 0xfca));
  *(char *)(v1 + 0xfc8) = 0;
  return;
}


// Function: GeelyGetXsmsData @ 0xe4594
void GeelyGetXsmsData(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25af8c;
  if (!dat_25af8c)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"Geely_XsmsInfo",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xfcb));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xfcc));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"CurSta",(uint1)*(char *)(v1 + 0xfcd));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"CurSelSta",(uint1)*(char *)(v1 + 0xfce));
  *(char *)(v1 + 0xfcb) = 0;
  return;
}


// Function: GetCarInfo @ 0xe4a98
void GetCarInfo(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  int4 v1; // r0
  unsigned int v2; // r2
  
  v1 = _ZN10CCanHanler10GetCanInfoEv(&Can);
  if (!v1)
    return;
  if (!_ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"CAN_Msg",a3))
    return;
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0x14));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0x18));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Avalid",*(unsigned int *)(v1 + 0x1c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"SpeedValid",*(unsigned int *)(v1 + 0x20));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"SpeedDw",*(unsigned int *)(v1 + 0x24));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Speed",*(unsigned int *)(v1 + 0x28));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22c690,*(unsigned int *)(v1 + 0x2c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"WaterTemp",*(unsigned int *)(v1 + 0x30));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"TpmsDw",*(unsigned int *)(v1 + 0x34));
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,0x232913,v1 + 0x38,4);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"OilDw",*(unsigned int *)(v1 + 0x48));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AveOil",*(unsigned int *)(v1 + 0x4c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"InstantOil",*(unsigned int *)(v1 + 0x50));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"EndurOil",*(unsigned int *)(v1 + 0x54));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Distance",*(unsigned int *)(v1 + 0x58));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DistanceDw",*(unsigned int *)(v1 + 0x5c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22b821,*(unsigned int *)(v1 + 0x60));
  if (_Z7GetCansh(0x32) != 1) { // branch-flip
    if (_Z7GetCansh(0x32) != 2) {
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"TurnLeft",*(unsigned int *)(v1 + 100));
      v2 = *(unsigned int *)(v1 + 0x68);
      goto label_e4bf6;
    }
    *(unsigned int *)(v1 + 100) = 0;
    *(unsigned int *)(v1 + 0x68) = 0;
    *(unsigned int *)(v1 + 0x88) = 0;
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"TurnLeft",0);
  }
  else {
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"TurnLeft",*(unsigned int *)(v1 + 0x68));
  }
  v2 = *(unsigned int *)(v1 + 100);
label_e4bf6:
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"TurnRight",v2);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DriveSafe",*(unsigned int *)(v1 + 0x6c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"HighBeam",*(unsigned int *)(v1 + 0x70));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"LowBeam",*(unsigned int *)(v1 + 0x74));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"FootBrake",*(unsigned int *)(v1 + 0x78));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"HandBrake",*(unsigned int *)(v1 + 0x7c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Stalls",*(unsigned int *)(v1 + 0x80));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22ff39,*(unsigned int *)(v1 + 0x84));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"WarnLed",*(unsigned int *)(v1 + 0x88));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"FrontFogLed",*(unsigned int *)(v1 + 0x8c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RearFogLed",*(unsigned int *)(v1 + 0x90));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Jqmwz",*(unsigned int *)(v1 + 0x94));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2329b2,*(unsigned int *)(v1 + 0x98));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Lqywd",*(unsigned int *)(v1 + 0x9c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2329b7,*(unsigned int *)(v1 + 0xa0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2329bc,*(unsigned int *)(v1 + 0xa4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2329c1,*(unsigned int *)(v1 + 0xa8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2329c6,*(unsigned int *)(v1 + 0xac));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"PassengerSafe",*(unsigned int *)(v1 + 0xb0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Bsqyw",*(unsigned int *)(v1 + 0xb4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RearOpen",*(unsigned int *)(v1 + 0xb8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AveSpeed",*(unsigned int *)(v1 + 0xbc));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DriveDis1",*(unsigned int *)(v1 + 0xc0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DriveDis2",*(unsigned int *)(v1 + 0xc4));
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,0x2329f6,v1 + 200,0x11);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"WidthLight",*(unsigned int *)(v1 + 0x10c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"WiperSpeed",*(unsigned int *)(v1 + 0x110));
  *(uint4 *)(v1 + 0x114) = (uint4)*(uint1 *)(v1 + 0x43a);
  *(uint4 *)(v1 + 0x118) = (uint4)*(uint1 *)(v1 + 0x43b);
  *(uint4 *)(v1 + 0x11c) = (uint4)*(uint1 *)(v1 + 0x43c);
  *(uint4 *)(v1 + 0x120) = (uint4)*(uint1 *)(v1 + 0x43d);
  *(uint4 *)(v1 + 0x124) = (uint4)*(uint1 *)(v1 + 0x43e);
  *(uint4 *)(v1 + 0x128) = (uint4)*(uint1 *)(v1 + 0x43f);
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,"DoorSta",v1 + 0x114,6);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"OutTemp",*(unsigned int *)(v1 + 300));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"OilTemp",*(unsigned int *)(v1 + 0x130));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DoorLock",*(unsigned int *)(v1 + 0x134));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ChargeSta",*(unsigned int *)(v1 + 0x138));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"WarnSta",*(unsigned int *)(v1 + 0x13c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x232a20,*(unsigned int *)(v1 + 0x140));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Fdjqdhsj",*(unsigned int *)(v1 + 0x144));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x232a2d,*(unsigned int *)(v1 + 0x148));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ymtbxdwz",*(unsigned int *)(v1 + 0x14c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Maintenance_Mileage",*(unsigned int *)(v1 + 0x150));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22f554,*(unsigned int *)(v1 + 0x154));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DriveMode",*(unsigned int *)(v1 + 0x158));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RlSafetyBelt",*(unsigned int *)(v1 + 0x15c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RmSafetyBelt",*(unsigned int *)(v1 + 0x160));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RrSafetyBelt",*(unsigned int *)(v1 + 0x164));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"TempDw",*(unsigned int *)(v1 + 0x168));
  *(unsigned int *)(v1 + 0x14) = 0;
  return;
}


// Function: GetCarInfoAidl @ 0xe4fa8
void GetCarInfoAidl(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  int4 v1; // r0
  unsigned int v2; // r2
  
  v1 = _ZN10CCanHanler10GetCanInfoEv(&Can);
  if ((!v1) || (!_ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"CAN_Msg")))
    return;
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Avalid",*(unsigned int *)(v1 + 0x1c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"SpeedValid",*(unsigned int *)(v1 + 0x20));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"SpeedDw",*(unsigned int *)(v1 + 0x24));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Speed",*(unsigned int *)(v1 + 0x28));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22c690,*(unsigned int *)(v1 + 0x2c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"WaterTemp",*(unsigned int *)(v1 + 0x30));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"TpmsDw",*(unsigned int *)(v1 + 0x34));
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,0x232913,v1 + 0x38,4);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"OilDw",*(unsigned int *)(v1 + 0x48));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AveOil",*(unsigned int *)(v1 + 0x4c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"InstantOil",*(unsigned int *)(v1 + 0x50));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"EndurOil",*(unsigned int *)(v1 + 0x54));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Distance",*(unsigned int *)(v1 + 0x58));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DistanceDw",*(unsigned int *)(v1 + 0x5c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22b821,*(unsigned int *)(v1 + 0x60));
  if (_Z7GetCansh(0x32) != 1) { // branch-flip
    if (_Z7GetCansh(0x32) != 2) {
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"TurnLeft",*(unsigned int *)(v1 + 100));
      v2 = *(unsigned int *)(v1 + 0x68);
      goto label_e50ee;
    }
    *(unsigned int *)(v1 + 100) = 0;
    *(unsigned int *)(v1 + 0x68) = 0;
    *(unsigned int *)(v1 + 0x88) = 0;
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"TurnLeft");
  }
  else {
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"TurnLeft",*(unsigned int *)(v1 + 0x68));
  }
  v2 = *(unsigned int *)(v1 + 100);
label_e50ee:
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"TurnRight",v2);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DriveSafe",*(unsigned int *)(v1 + 0x6c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"HighBeam",*(unsigned int *)(v1 + 0x70));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"LowBeam",*(unsigned int *)(v1 + 0x74));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"FootBrake",*(unsigned int *)(v1 + 0x78));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"HandBrake",*(unsigned int *)(v1 + 0x7c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Stalls",*(unsigned int *)(v1 + 0x80));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22ff39,*(unsigned int *)(v1 + 0x84));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"WarnLed",*(unsigned int *)(v1 + 0x88));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"FrontFogLed",*(unsigned int *)(v1 + 0x8c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RearFogLed",*(unsigned int *)(v1 + 0x90));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Jqmwz",*(unsigned int *)(v1 + 0x94));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2329b2,*(unsigned int *)(v1 + 0x98));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Lqywd",*(unsigned int *)(v1 + 0x9c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2329b7,*(unsigned int *)(v1 + 0xa0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2329bc,*(unsigned int *)(v1 + 0xa4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2329c1,*(unsigned int *)(v1 + 0xa8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2329c6,*(unsigned int *)(v1 + 0xac));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"PassengerSafe",*(unsigned int *)(v1 + 0xb0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Bsqyw",*(unsigned int *)(v1 + 0xb4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RearOpen",*(unsigned int *)(v1 + 0xb8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AveSpeed",*(unsigned int *)(v1 + 0xbc));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DriveDis1",*(unsigned int *)(v1 + 0xc0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DriveDis2",*(unsigned int *)(v1 + 0xc4));
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,0x2329f6,v1 + 200,0x11);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"WidthLight",*(unsigned int *)(v1 + 0x10c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"WiperSpeed",*(unsigned int *)(v1 + 0x110));
  *(uint4 *)(v1 + 0x114) = (uint4)*(uint1 *)(v1 + 0x43a);
  *(uint4 *)(v1 + 0x118) = (uint4)*(uint1 *)(v1 + 0x43b);
  *(uint4 *)(v1 + 0x11c) = (uint4)*(uint1 *)(v1 + 0x43c);
  *(uint4 *)(v1 + 0x120) = (uint4)*(uint1 *)(v1 + 0x43d);
  *(uint4 *)(v1 + 0x124) = (uint4)*(uint1 *)(v1 + 0x43e);
  *(uint4 *)(v1 + 0x128) = (uint4)*(uint1 *)(v1 + 0x43f);
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,"DoorSta",v1 + 0x114,6);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"OutTemp",*(unsigned int *)(v1 + 300));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"OilTemp",*(unsigned int *)(v1 + 0x130));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DoorLock",*(unsigned int *)(v1 + 0x134));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ChargeSta",*(unsigned int *)(v1 + 0x138));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"WarnSta",*(unsigned int *)(v1 + 0x13c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x232a20,*(unsigned int *)(v1 + 0x140));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Fdjqdhsj",*(unsigned int *)(v1 + 0x144));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x232a2d,*(unsigned int *)(v1 + 0x148));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ymtbxdwz",*(unsigned int *)(v1 + 0x14c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Maintenance_Mileage",*(unsigned int *)(v1 + 0x150));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22f554,*(unsigned int *)(v1 + 0x154));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DriveMode",*(unsigned int *)(v1 + 0x158));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RlSafetyBelt",*(unsigned int *)(v1 + 0x15c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RmSafetyBelt",*(unsigned int *)(v1 + 0x160));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RrSafetyBelt",*(unsigned int *)(v1 + 0x164));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"TempDw",*(unsigned int *)(v1 + 0x168),a3); // tail-call
  return;
}


// Function: GmSbCarModeCtl @ 0xe5498
void GmSbCarModeCtl(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25af6c) {
    _ZN8CCanGmSb10CarModeCtlEhh(dat_25af6c,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: GmSbCarCameraCtl @ 0xe54b0
void GmSbCarCameraCtl(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25af6c) {
    _ZN8CCanGmSb12CarCameraCtlEhh(dat_25af6c,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: GmSbCarMoudleCtl @ 0xe54c8
void GmSbCarMoudleCtl(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25af6c) {
    _ZN8CCanGmSb12CarMoudleCtlEhh(dat_25af6c,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: GmSbCarTouchCtl @ 0xe54e0
void GmSbCarTouchCtl(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3,unsigned int a4)
{
  if (dat_25af6c) {
    _ZN8CCanGmSb11CarTouchCtlEiii(dat_25af6c,a2,a3,a4); // tail-call
    return;
  }
  return;
}


// Function: GmSbCarKeyCtl @ 0xe54fc
void GmSbCarKeyCtl(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25af6c) {
    _ZN8CCanGmSb9CarKeyCtlEhh(dat_25af6c,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: GmSbCarGetCarSta @ 0xe5514
void GmSbCarGetCarSta(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25af6c;
  if (!dat_25af6c)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"GmSb_CarSta");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0x1385));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0x1386));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"PowSta",(uint1)*(char *)(v1 + 4999));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e060,(uint1)*(char *)(v1 + 5000));
  *(char *)(v1 + 0x1385) = 0;
  return;
}


// Function: GmSbIapGetSta @ 0xe5588
void GmSbIapGetSta(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25af6c;
  if (!dat_25af6c)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"GmSb_IapSta");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0x1389));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0x138a));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22b9f1,(uint1)*(char *)(v1 + 0x138b));
  *(char *)(v1 + 0x1389) = 0;
  return;
}


// Function: GmSbIapGetReq @ 0xe55ec
void GmSbIapGetReq(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25af6c;
  if (!dat_25af6c)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"GmSb_IapReq");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0x138c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0x138d));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Index",*(unsigned int *)(v1 + 0x1390));
  *(char *)(v1 + 0x138c) = 0;
  return;
}


// Function: GmSbIapGetPro @ 0xe5650
void GmSbIapGetPro(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25af6c;
  if (!dat_25af6c)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"GmSb_IapPro");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0x1394));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0x1395));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x232abe,(uint1)*(char *)(v1 + 0x1396));
  *(char *)(v1 + 0x1394) = 0;
  return;
}


// Function: GmSbGetIll @ 0xe56b4
void GmSbGetIll(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25af6c;
  if (!dat_25af6c)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"GmSb_Ill");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0x1397));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0x1398));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22c5fc,(uint1)*(char *)(v1 + 0x1399));
  *(char *)(v1 + 0x1397) = 0;
  return;
}


// Function: GolfWcGetInfo1 @ 0xebc28
void GolfWcGetInfo1(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b014;
  if (!dat_25b014)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"GolfWcInfo1",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf20));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf21));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ssyhh",*(unsigned int *)(v1 + 0xf24));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ssyhl",*(unsigned int *)(v1 + 0xf28));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"OffRoadEn",*(unsigned int *)(v1 + 0xf2c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"OffRoadKey",*(unsigned int *)(v1 + 0xf30));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"OffRoadIcon",*(unsigned int *)(v1 + 0xf34));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"BatLow",*(unsigned int *)(v1 + 0xf38));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"OilLow",*(unsigned int *)(v1 + 0xf3c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"SafeWarn",*(unsigned int *)(v1 + 0xf40));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"LeanerWarm",*(unsigned int *)(v1 + 0xf44));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2329b2,*(unsigned int *)(v1 + 0xf48));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"BatVh",*(unsigned int *)(v1 + 0xf4c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"BatVl",*(unsigned int *)(v1 + 0xf50));
  *(char *)(v1 + 0xf20) = 0;
  return;
}


// Function: GolfWcGetInfo2 @ 0xebd54
void GolfWcGetInfo2(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b014;
  if (!dat_25b014)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"GolfWcInfo2",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf54));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf55));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"OilTemp",*(unsigned int *)(v1 + 0xf58));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"WaterTemp",*(unsigned int *)(v1 + 0xf5c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2347fc,*(unsigned int *)(v1 + 0xf60));
  *(char *)(v1 + 0xf54) = 0;
  return;
}


// Function: GolfWcGetAcData @ 0xebddc
void GolfWcGetAcData(unsigned int a0,unsigned int a1,int4 a2,unsigned int a3)
{
  char *v1; // r4
  
  if (dat_25b014) {
    if (1 <= a2) // branch-flip
      v1 = (char *)(dat_25b014 + 0x1128);
    else {
      v1 = (char *)(dat_25b014 + 0x112e);
    }
    if ((v1[1]) && (_ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a3,"GolfWcACData",a3))) {
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*v1);
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)v1[1]);
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AutoModeWind",(uint1)v1[2]);
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"FrontWidAutoDefog",(uint1)v1[3]);
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AutoLoop",(uint1)v1[4]);
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"SmartAc",(uint1)v1[5]);
      *v1 = 0;
    }
  }
  return;
}


// Function: GolfWcGetParkingManoeuvring @ 0xebe8c
void GolfWcGetParkingManoeuvring(unsigned int a0,unsigned int a1,int4 a2,unsigned int a3)
{
  char *v1; // r4
  
  if (dat_25b014) {
    if (1 <= a2) // branch-flip
      v1 = (char *)(dat_25b014 + 0x1134);
    else {
      v1 = (char *)(dat_25b014 + 0x1140);
    }
    if ((v1[1]) && (_ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a3,"GolfWcParkingManoeuvring",a3))) {
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*v1);
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)v1[1]);
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ActivateAuto",(uint1)v1[2]);
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"FrontVol",(uint1)v1[3]);
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"FrontTone",(uint1)v1[4]);
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RearVol",(uint1)v1[5]);
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RearTone",(uint1)v1[6]);
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Sccwfz",(uint1)v1[7]);
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x234863,(uint1)v1[8]);
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RadarVol",(uint1)v1[9]);
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x234871,(uint1)v1[10]);
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"StartStop",(uint1)v1[0xb]);
      *v1 = 0;
    }
  }
  return;
}


// Function: GolfWcGetTyresData @ 0xebfa0
void GolfWcGetTyresData(unsigned int a0,unsigned int a1,int4 a2,unsigned int a3)
{
  char *v1; // r4
  
  if (dat_25b014) {
    if (1 <= a2) // branch-flip
      v1 = (char *)(dat_25b014 + 0x114c);
    else {
      v1 = (char *)(dat_25b014 + 0x1152);
    }
    if ((v1[1]) && (_ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a3,"GolfWcTyres",a3))) {
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*v1);
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)v1[1]);
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"TyersAvalid",(uint1)v1[2]);
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"WinterTyprsSpeedWarning",(uint1)v1[3]);
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DirectTpms",(uint1)v1[4]);
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"SpeedWarningAt",(uint1)v1[5]);
      *v1 = 0;
    }
  }
  return;
}


// Function: GolfWcGetAssistData @ 0xec050
void GolfWcGetAssistData(unsigned int a0,unsigned int a1,int4 a2,unsigned int a3)
{
  char *v1; // r4
  
  if (dat_25b014) {
    if (1 <= a2) // branch-flip
      v1 = (char *)(dat_25b014 + 0x1158);
    else {
      v1 = (char *)(dat_25b014 + 0x1167);
    }
    if ((v1[1]) && (_ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a3,"GolfWcAssist",a3))) {
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*v1);
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)v1[1]);
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x232a20,(uint1)v1[2]);
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ACCLastDistanceSelected",(uint1)v1[3]);
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ACCDistanceVal",(uint1)v1[4]);
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"FrontAssistActive",(uint1)v1[5]);
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"FrontAssistAdvanceWarning",(uint1)v1[6]);
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"FrontAssistDisplayDistanceWarming",(uint1)v1[7]);
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"FrontAssistAdvanceWarmingVal",(uint1)v1[8]);
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AdaptiveLaneGuidance",(uint1)v1[9]);
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ShowInMFD",(uint1)v1[10]);
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DriverAlertSystemActive",(uint1)v1[0xb]);
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DriverAlertSystemMqjk",(uint1)v1[0xc]);
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ProactiveOccupationActive",(uint1)v1[0xd]);
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"LoadKeepActive",(uint1)v1[0xe]);
      *v1 = 0;
    }
  }
  return;
}


// Function: GolfWcGetDirectTpmsData @ 0xec194
void GolfWcGetDirectTpmsData(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b014;
  if (!dat_25b014)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"GolfWcDirectTpms");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0x13a4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0x13a5));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22c600,(uint1)*(char *)(v1 + 0x13a6));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"FlSta",(uint1)*(char *)(v1 + 0x13a7));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"FrSta",(uint1)*(char *)(v1 + 0x13a8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RlSta",(uint1)*(char *)(v1 + 0x13a9));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RrSta",(uint1)*(char *)(v1 + 0x13aa));
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,"CurVal",v1 + 0x13ac,4);
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,"RefVal",v1 + 0x13bc,4);
  *(char *)(v1 + 0x13a4) = 0;
  return;
}


// Function: GolfWcGetLight2Data @ 0xec274
void GolfWcGetLight2Data(unsigned int a0,unsigned int a1,int4 a2,unsigned int a3)
{
  char *v1; // r4
  
  if (dat_25b014) {
    if (1 <= a2) // branch-flip
      v1 = (char *)(dat_25b014 + 0x1176);
    else {
      v1 = (char *)(dat_25b014 + 0x117e);
    }
    if ((v1[1]) && (_ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a3,"GolfWcLight2",a3))) {
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*v1);
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)v1[1]);
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Hjzmys",(uint1)v1[2]);
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Cnfwzm",(uint1)v1[3]);
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Yqstzm",(uint1)v1[4]);
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ddzmjltj",(uint1)v1[5]);
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Bdfzxtld",(uint1)v1[6]);
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Qbldtj",(uint1)v1[7]);
      *v1 = 0;
    }
  }
  return;
}


// Function: GolfWcGetLightData @ 0xec348
void GolfWcGetLightData(unsigned int a0,unsigned int a1,int4 a2,unsigned int a3)
{
  char *v1; // r4
  
  if (dat_25b014) {
    if (1 <= a2) // branch-flip
      v1 = (char *)(dat_25b014 + 0x1186);
    else {
      v1 = (char *)(dat_25b014 + 0x1194);
    }
    if ((v1[1]) && (_ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a3,"GolfWcLight",a3))) {
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*v1);
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)v1[1]);
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DynamicLightAssist",(uint1)v1[2]);
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DynamicBendLight",(uint1)v1[3]);
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"SwithOnTime",(uint1)v1[4]);
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AutoHeadlightControl",(uint1)v1[5]);
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"LaneChangeFlash",(uint1)v1[6]);
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"TravelMode",(uint1)v1[7]);
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DaytimeLight",(uint1)v1[8]);
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Instrument",(uint1)v1[9]);
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DoorBackgroundlight",(uint1)v1[10]);
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"FootwellLighting",(uint1)v1[0xb]);
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ComingHomeFunction",(uint1)v1[0xc]);
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"LeavingHomeFunction",(uint1)v1[0xd]);
      *v1 = 0;
    }
  }
  return;
}


// Function: GolfWcGetMirrorWipersData @ 0xec47c
void GolfWcGetMirrorWipersData(unsigned int a0,unsigned int a1,int4 a2,unsigned int a3)
{
  char *v1; // r4
  
  if (dat_25b014) {
    if (1 <= a2) // branch-flip
      v1 = (char *)(dat_25b014 + 0x11a2);
    else {
      v1 = (char *)(dat_25b014 + 0x11ab);
    }
    if ((v1[1]) && (_ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a3,"GolfWcMirrorWipers",a3))) {
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*v1);
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)v1[1]);
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"SyncAdjustment",(uint1)v1[2]);
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"LowerWhileReversing",(uint1)v1[3]);
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"FoldInWhenParked",(uint1)v1[4]);
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Superb",(uint1)v1[5]);
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AutomaticWipingInRain",(uint1)v1[6]);
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RearWindowWipingInReverseGear",(uint1)v1[7]);
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"WipersInService",(uint1)v1[8]);
      *v1 = 0;
    }
  }
  return;
}


// Function: GolfWcGetOpeningAndClosingData @ 0xec560
void GolfWcGetOpeningAndClosingData(unsigned int a0,unsigned int a1,int4 a2,unsigned int a3)
{
  char *v1; // r4
  
  if (dat_25b014) {
    if (1 <= a2) // branch-flip
      v1 = (char *)(dat_25b014 + 0x11b4);
    else {
      v1 = (char *)(dat_25b014 + 0x11be);
    }
    if ((v1[1]) && (_ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a3,"GolfWcOpeningAndClosing",a3))) {
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*v1);
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)v1[1]);
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ConvenienceOpening",(uint1)v1[2]);
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DoorUnlocking",(uint1)v1[3]);
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AutomaticLocking",(uint1)v1[4]);
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zyykysjypp",(uint1)v1[5]);
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Gysxlxg",(uint1)v1[6]);
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Mskzsyqr",(uint1)v1[7]);
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Active",(uint1)v1[8]);
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UnlockVehicleWhenApproaching",(uint1)v1[9]);
      *v1 = 0;
    }
  }
  return;
}


// Function: GolfWcGetDisplayData @ 0xec654
void GolfWcGetDisplayData(unsigned int a0,unsigned int a1,int4 a2,unsigned int a3)
{
  char *v1; // r4
  
  if (dat_25b014) {
    if (1 <= a2) // branch-flip
      v1 = (char *)(dat_25b014 + 0x11c8);
    else {
      v1 = (char *)(dat_25b014 + 0x11d4);
    }
    if ((v1[1]) && (_ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a3,"GolfWcDisplay",a3))) {
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*v1);
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)v1[1]);
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"CurrentConsumption",(uint1)v1[2]);
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AverageConsumption",(uint1)v1[3]);
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ConvenuenceConsumer",(uint1)v1[4]);
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"EcoTips",(uint1)v1[5]);
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"TravelingTime",(uint1)v1[6]);
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DistanceTravelled",(uint1)v1[7]);
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AverageSpeed",(uint1)v1[8]);
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DigitalSpeedDisplay",(uint1)v1[9]);
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"SpeedWarming",(uint1)v1[10]);
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"OilTemperature",(uint1)v1[0xb]);
      *v1 = 0;
    }
  }
  return;
}


// Function: GolfWcGetSportModeInfo @ 0xec768
void GolfWcGetSportModeInfo(unsigned int a0,unsigned int a1,int4 a2,unsigned int a3)
{
  char *v1; // r4
  
  if (dat_25b014) {
    if (1 <= a2) // branch-flip
      v1 = (char *)(dat_25b014 + 0x11e0);
    else {
      v1 = (char *)(dat_25b014 + 0x11e4);
    }
    if ((v1[1]) && (_ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a3,"GolfWcSportModeInfo",a3))) {
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*v1);
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)v1[1]);
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"EscSystem",(uint1)v1[2]);
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22cdaf,(uint1)v1[3]);
      *v1 = 0;
    }
  }
  return;
}


// Function: GolfWcGetDrivingModeSelection @ 0xec7f8
void GolfWcGetDrivingModeSelection(unsigned int a0,unsigned int a1,int4 a2,unsigned int a3)
{
  char *v1; // r4
  
  if (dat_25b014) {
    if (1 <= a2) // branch-flip
      v1 = (char *)(dat_25b014 + 0x11e8);
    else {
      v1 = (char *)(dat_25b014 + 0x11f8);
    }
    if ((v1[1]) && (_ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a3,"GolfWcDrivingModeSelection",a3))) {
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*v1);
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)v1[1]);
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Comfort",(uint1)v1[2]);
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Normal",(uint1)v1[3]);
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Sport",(uint1)v1[4]);
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x234cae,(uint1)v1[5]);
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Indivdual",(uint1)v1[6]);
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x234cbc,(uint1)v1[7]);
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"OffRoad",(uint1)v1[8]);
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"OffRoadPerson",(uint1)v1[9]);
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ind_DCC",(uint1)v1[10]);
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ind_DynamicBendLighting",(uint1)v1[0xb]);
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ind_Engine",(uint1)v1[0xc]);
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ind_ACC",(uint1)v1[0xd]);
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ind_AirCondition",(uint1)v1[0xe]);
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ind_Steering",(uint1)v1[0xf]);
      *v1 = 0;
    }
  }
  return;
}


// Function: GolfWcGetDrivingMode2Selection @ 0xec94c
void GolfWcGetDrivingMode2Selection(unsigned int a0,unsigned int a1,int4 a2,unsigned int a3)
{
  char *v1; // r4
  
  if (dat_25b014) {
    if (1 <= a2) // branch-flip
      v1 = (char *)(dat_25b014 + 0x1208);
    else {
      v1 = (char *)(dat_25b014 + 0x1219);
    }
    if ((v1[1]) && (_ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a3,"GolfWcDrivingMode2Selection",a3))) {
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*v1);
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)v1[1]);
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"OffRoadInd_Dtddsd",(uint1)v1[2]);
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"OffRoadInd_Qdzz",(uint1)v1[3]);
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"OffRoadInd_ACC",(uint1)v1[4]);
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"OffRoadInd_Air",(uint1)v1[5]);
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"OffRoadInd_Steering",(uint1)v1[6]);
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"OffRoadInd_FourWheelDrive",(uint1)v1[7]);
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"OffRoadInd_Xpfzxt",(uint1)v1[8]);
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"OffRoadInd_Pdqbfz",(uint1)v1[9]);
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"OffRoadInd_Czfz",(uint1)v1[10]);
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ind_DCC",(uint1)v1[0xb]);
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ind_Dtddsd",(uint1)v1[0xc]);
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ind_Qdzz",(uint1)v1[0xd]);
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ind_ACC",(uint1)v1[0xe]);
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ind_Air",(uint1)v1[0xf]);
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ind_Steering",(uint1)v1[0x10]);
      *v1 = 0;
    }
  }
  return;
}


// Function: GolfWcGetDwData @ 0xecab0
void GolfWcGetDwData(unsigned int a0,unsigned int a1,int4 a2,unsigned int a3)
{
  char *v1; // r4
  
  if (dat_25b014) {
    if (1 <= a2) // branch-flip
      v1 = (char *)(dat_25b014 + 0x122a);
    else {
      v1 = (char *)(dat_25b014 + 0x1233);
    }
    if ((v1[1]) && (_ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a3,"GolfWcDw",a3))) {
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*v1);
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)v1[1]);
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Distance",(uint1)v1[2]);
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Speed",(uint1)v1[3]);
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Temperature",(uint1)v1[4]);
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Volume",(uint1)v1[5]);
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Consumption",(uint1)v1[6]);
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Pressure",(uint1)v1[7]);
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x234e0b,(uint1)v1[8]);
      *v1 = 0;
    }
  }
  return;
}


// Function: GolfWcGetVehicleWarn @ 0xecb94
void GolfWcGetVehicleWarn(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b014;
  if (!dat_25b014)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"GolfWcVehicleWarn",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0x12dc));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0x12dd));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22cc5a,(uint1)*(char *)(v1 + 0x12de));
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,0x22dd95,v1 + 0x12e0,0x11);
  *(char *)(v1 + 0x12dc) = 0;
  return;
}


// Function: GolfWcGetStartStopWarn @ 0xecc0c
void GolfWcGetStartStopWarn(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b014;
  if (!dat_25b014)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"GolfWcStartStopWarn");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0x1324));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0x1325));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22cc5a,(uint1)*(char *)(v1 + 0x1326));
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,0x22dd95,v1 + 0x1328,7);
  *(char *)(v1 + 0x1324) = 0;
  return;
}


// Function: GolfWcGetConvConWarn @ 0xecc8c
void GolfWcGetConvConWarn(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b014;
  if (!dat_25b014)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"GolfWcConvConWarn");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0x1344));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0x1345));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22cc5a,(uint1)*(char *)(v1 + 0x1346));
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,0x22dd95,v1 + 0x1348,7);
  *(char *)(v1 + 0x1344) = 0;
  return;
}


// Function: GolfWcGetCameraSta @ 0xecd04
void GolfWcGetCameraSta(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b014;
  if (!dat_25b014)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"GolfWcCameraSta");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0x1364));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0x1365));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e060,(uint1)*(char *)(v1 + 0x1366));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Bright",(uint1)*(char *)(v1 + 0x1367));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Contrast",(uint1)*(char *)(v1 + 0x1368));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Color",(uint1)*(char *)(v1 + 0x1369));
  *(char *)(v1 + 0x1364) = 0;
  return;
}


// Function: GolfWcQueryData @ 0xecda8
void GolfWcQueryData(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b014) {
    _ZN10CCanGolfWc9QueryDataEhh(dat_25b014,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: GolfWcSetDefault @ 0xecdc0
void GolfWcSetDefault(unsigned int a0,unsigned int a1,char a2)
{
  if (dat_25b014) {
    _ZN10CCanGolfWc10SetDefaultEh(dat_25b014,(uint1)a2); // tail-call
    return;
  }
  return;
}


// Function: GolfWcAcSet @ 0xecdd8
void GolfWcAcSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b014) {
    _ZN10CCanGolfWc5AcSetEhh(dat_25b014,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: GolfWcParkAssistSet @ 0xecdf0
void GolfWcParkAssistSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b014) {
    _ZN10CCanGolfWc13ParkAssistSetEhh(dat_25b014,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: GolfWcTyresSet @ 0xece08
void GolfWcTyresSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b014) {
    _ZN10CCanGolfWc8TyresSetEhh(dat_25b014,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: GolfWcAssistSet @ 0xece20
void GolfWcAssistSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b014) {
    _ZN10CCanGolfWc9AssistSetEhh(dat_25b014,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: GolfWcLightSet @ 0xece38
void GolfWcLightSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b014) {
    _ZN10CCanGolfWc8LightSetEhh(dat_25b014,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: GolfWcMirrorWiperSet @ 0xece50
void GolfWcMirrorWiperSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b014) {
    _ZN10CCanGolfWc14MirrorWiperSetEhh(dat_25b014,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: GolfWcOpenClosSet @ 0xece68
void GolfWcOpenClosSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b014) {
    _ZN10CCanGolfWc11OpenClosSetEhh(dat_25b014,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: GolfWcDisplaySet @ 0xece80
void GolfWcDisplaySet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b014) {
    _ZN10CCanGolfWc10DisplaySetEhh(dat_25b014,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: GolfWcSportModeSet @ 0xece98
void GolfWcSportModeSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b014) {
    _ZN10CCanGolfWc12SportModeSetEhh(dat_25b014,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: GolfWcDrivingModeSet @ 0xeceb0
void GolfWcDrivingModeSet(unsigned int a0,unsigned int a1,char a2,char a3,uint4 a4)
{
  if (dat_25b014) {
    _ZN10CCanGolfWc14DrivingModeSetEhhh(dat_25b014,(uint1)a2,(uint1)a3,a4 & 0xff); // tail-call
    return;
  }
  return;
}


// Function: GolfWcLangSet @ 0xeced4
void GolfWcLangSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b014) {
    _ZN10CCanGolfWc7LangSetEhh(dat_25b014,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: GolfWcDwSet @ 0xeceec
void GolfWcDwSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b014) {
    _ZN10CCanGolfWc5DwSetEhh(dat_25b014,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: GolfWcCameraSet @ 0xecf04
void GolfWcCameraSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b014) {
    _ZN10CCanGolfWc9CameraSetEhh(dat_25b014,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: GqcqCs7CameraSet @ 0xe766c
void GqcqCs7CameraSet(unsigned int a0,unsigned int a1,char a2,char a3,char a4,uint4 a5)
{
  uint4 a4_1; // stack + 0x0
  char v1;
  
  v1 = a4;
  if (dat_25aebc) {
    a4_1 = a5 & 0xff;
    _ZN12CCanTrumpchi7CamSet2Ehhhh(dat_25aebc,(uint1)a2,(uint1)a3,(uint1)v1); // tail-call
    return;
  }
  return;
}


// Function: GolfGetGolfAirConditionSettings @ 0xe81f0
void GolfGetGolfAirConditionSettings(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25ae90;
  if (!dat_25ae90)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"GolfAirConditionSettings");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0x1002));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0x1003));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"HeatingSetting",(uint1)*(char *)(v1 + 0x1004));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"LinkSeatSteeringWheel",(uint1)*(char *)(v1 + 0x1005));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AutoWindHeating",(uint1)*(char *)(v1 + 0x1006));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AutoSuppleHeater",(uint1)*(char *)(v1 + 0x1007));
  *(char *)(v1 + 0x1002) = 0;
  return;
}


// Function: GolfSendParaCmd @ 0xe8284
void GolfSendParaCmd(unsigned int a0,unsigned int a1,uint4 a2,char a3)
{
  if (dat_25ae8c) {
    _ZN12CCanGolfBase11SendParaCmdEih(dat_25ae8c,a2,(uint1)a3); // tail-call
    return;
  }
  if (dat_25ae90) {
    _ZN14CCanGolfBaseXp11SendParaCmdEhh(dat_25ae90,a2 & 0xff,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: GmSbGetCarSetEx @ 0xe037c
void GmSbGetCarSetEx(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25af6c;
  if (!dat_25af6c)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"GmSb_CarSetEx");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0x1361));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0x1362));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Cdbhts",(uint1)*(char *)(v1 + 0x1363));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Hfcltgts",(uint1)*(char *)(v1 + 0x1364));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dyjywz",(uint1)*(char *)(v1 + 0x1365));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Jsyblxc",(uint1)*(char *)(v1 + 0x1366));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dchszdqx",(uint1)*(char *)(v1 + 0x1367));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zdhszd",(uint1)*(char *)(v1 + 0x1368));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x231402,(uint1)*(char *)(v1 + 0x1369));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Lczdls",(uint1)*(char *)(v1 + 0x136a));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ydxfxp",(uint1)*(char *)(v1 + 0x136b));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ydxxg",(uint1)*(char *)(v1 + 0x136c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ydxslqd",(uint1)*(char *)(v1 + 0x136d));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zsyxhqdtx",(uint1)*(char *)(v1 + 0x136e));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zdfzzb",(uint1)*(char *)(v1 + 0x136f));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AutoMode",(uint1)*(char *)(v1 + 0x1370));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"TslxODI",(uint1)*(char *)(v1 + 0x1371));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Qczttz",(uint1)*(char *)(v1 + 0x1372));
  *(char *)(v1 + 0x1361) = 0;
  return;
}


// Function: GmSbGetCarSetExAdt @ 0xe04d8
void GmSbGetCarSetExAdt(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25af6c;
  if (!dat_25af6c)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"GmSb_CarSetAdtEx");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0x1373));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0x1374));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Cdbhts",(uint1)*(char *)(v1 + 0x1375));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Hfcltgts",(uint1)*(char *)(v1 + 0x1376));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dyjywz",(uint1)*(char *)(v1 + 0x1377));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Jsyblxc",(uint1)*(char *)(v1 + 0x1378));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dchszdqx",(uint1)*(char *)(v1 + 0x1379));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zdhszd",(uint1)*(char *)(v1 + 0x137a));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x231402,(uint1)*(char *)(v1 + 0x137b));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Lczdls",(uint1)*(char *)(v1 + 0x137c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ydxfxp",(uint1)*(char *)(v1 + 0x137d));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ydxxg",(uint1)*(char *)(v1 + 0x137e));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ydxslqd",(uint1)*(char *)(v1 + 0x137f));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zsyxhqdtx",(uint1)*(char *)(v1 + 0x1380));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zdfzzb",(uint1)*(char *)(v1 + 0x1381));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AutoMode",(uint1)*(char *)(v1 + 0x1382));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"TslxODI",(uint1)*(char *)(v1 + 0x1383));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Qczttz",(uint1)*(char *)(v1 + 0x1384));
  *(char *)(v1 + 0x1373) = 0;
  return;
}


// Function: GmSbAcSet @ 0xe0634
void GmSbAcSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25af6c) {
    _ZN8CCanGmSb5ACKeyEhh(dat_25af6c,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: GmSbGetCarFdjzs @ 0xe064c
void GmSbGetCarFdjzs(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25af6c;
  if (!dat_25af6c)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"GM_FdjZs");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0x118c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0x1190));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Speed",*(unsigned int *)(v1 + 0x1194));
  *(unsigned int *)(v1 + 0x118c) = 0;
  return;
}


// Function: GmSbGetCarFdjWatTmp @ 0xe06b0
void GmSbGetCarFdjWatTmp(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25af6c;
  if (!dat_25af6c)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"GM_FdjWaterTmp");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0x1198));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0x119c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d064,*(unsigned int *)(v1 + 0x11a0));
  *(unsigned int *)(v1 + 0x1198) = 0;
  return;
}


// Function: GmSbGetCarOilMsg @ 0xe0714
void GmSbGetCarOilMsg(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25af6c;
  if (!dat_25af6c)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"GM_OilMsg");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0x11a4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0x11a8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d57f,*(unsigned int *)(v1 + 0x11ac));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23146c,*(unsigned int *)(v1 + 0x11b0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x231471,*(unsigned int *)(v1 + 0x11b4));
  *(unsigned int *)(v1 + 0x11a4) = 0;
  return;
}


// Function: GmSbGetCarMile @ 0xe0798
void GmSbGetCarMile(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25af6c;
  if (!dat_25af6c)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"GM_Mile");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0x11b8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0x11bc));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"TotalMile",*(unsigned int *)(v1 + 0x11c0));
  *(unsigned int *)(v1 + 0x11b8) = 0;
  return;
}


// Function: GmSbGetCarBatMsg @ 0xe07fc
void GmSbGetCarBatMsg(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25af6c;
  if (!dat_25af6c)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"GM_BAT_MSG");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0x11c4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0x11c8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22b821,*(unsigned int *)(v1 + 0x11cc));
  *(unsigned int *)(v1 + 0x11c4) = 0;
  return;
}


// Function: GeelyBoyGetInfo @ 0xe0970
void GeelyBoyGetInfo(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25af74;
  if (!dat_25af74)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"GeelyBoy_Settings",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf18));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf19));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d2e7,(uint1)*(char *)(v1 + 0xf1a));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Bscmzdgc",(uint1)*(char *)(v1 + 0xf1b));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Bshzdxmszdzt",(uint1)*(char *)(v1 + 0xf1c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2314a2,(uint1)*(char *)(v1 + 0xf1d));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Yklsfk",(uint1)*(char *)(v1 + 0xf1e));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dzzlmsxz",(uint1)*(char *)(v1 + 0xf1f));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Jtgjx",(uint1)*(char *)(v1 + 0xf20));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dtgjx",(uint1)*(char *)(v1 + 0xf21));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23150a,(uint1)*(char *)(v1 + 0xf22));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Rdtcys",(uint1)*(char *)(v1 + 0xf23));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dldcyx",(uint1)*(char *)(v1 + 0xf24));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Fzsdzd",(uint1)*(char *)(v1 + 0xf25));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x231524,(uint1)*(char *)(v1 + 0xf26));
  *(char *)(v1 + 0xf18) = 0;
  return;
}


// Function: GeelyBoyCarSet @ 0xe0ab0
void GeelyBoyCarSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25af74) {
    _ZN12CCanGeelyBoy6CarSetEhh(dat_25af74,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: GeelyBoyCarCameraSet @ 0xe0ac8
void GeelyBoyCarCameraSet(unsigned int a0,unsigned int a1,char a2)
{
  if (dat_25af74) {
    _ZN12CCanGeelyBoy12CarCameraSetEh(dat_25af74,(uint1)a2); // tail-call
    return;
  }
  return;
}


// Function: GeelyBoyCarAcSet @ 0xe0ae0
void GeelyBoyCarAcSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25af74) {
    _ZN12CCanGeelyBoy8CarAcSetEhh(dat_25af74,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: GeelyBoyCarQuery @ 0xe0af8
void GeelyBoyCarQuery(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25af74) {
    _ZN12CCanGeelyBoy5QueryEhh(dat_25af74,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: Gs4CarCamSwitch @ 0xe0ccc
void Gs4CarCamSwitch(unsigned int a0,unsigned int a1,char a2)
{
  if (dat_25aebc) {
    _ZN12CCanTrumpchi9CamSwitchEh(dat_25aebc,(uint1)a2); // tail-call
    return;
  }
  return;
}


// Function: Gs8AcSet @ 0xe10c4
void Gs8AcSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25aebc) {
    _ZN12CCanTrumpchi5AcSetEhh(dat_25aebc,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: Gs8GetAcSet @ 0xe10dc
void Gs8GetAcSet(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25aebc;
  if (!dat_25aebc)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"GCAirData");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0x1008));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0x100c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"bDownWindFlg",*(unsigned int *)(v1 + 0x1010));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"bParallelWindFlg",*(unsigned int *)(v1 + 0x1014));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"nAutoLight",*(unsigned int *)(v1 + 0x1018));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"nWindValue",*(unsigned int *)(v1 + 0x101c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"nRearTemp",*(unsigned int *)(v1 + 0x1020));
  _ZN11CJNIHandler18SetStringCharFieldEPKcS1_(0x25b4c8,"szRearTemp",v1 + 0x1024);
  *(unsigned int *)(v1 + 0x1008) = 0;
  return;
}


// Function: GeelyCarCameraSet @ 0xe1280
void GeelyCarCameraSet(unsigned int a0,unsigned int a1,char a2)
{
  if (dat_25af8c) {
    _ZN12CCanGeelyEC712CarCameraSetEh(dat_25af8c,(uint1)a2); // tail-call
    return;
  }
  return;
}


// Function: GeelyGetCameraSta @ 0xe1298
void GeelyGetCameraSta(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25af8c;
  if (!dat_25af8c)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"Geely_Camera",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf18));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf19));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22b9f1,(uint1)*(char *)(v1 + 0xf1a));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"CameraSta",(uint1)*(char *)(v1 + 0xf1b));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Jtgjx",(uint1)*(char *)(v1 + 0xf1d));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dtgjx",(uint1)*(char *)(v1 + 0xf1e));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23150a,(uint1)*(char *)(v1 + 0xf1f));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Rdtc5syc",(uint1)*(char *)(v1 + 0xf20));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dldcyx",(uint1)*(char *)(v1 + 0xf21));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Fzsdzx",(uint1)*(char *)(v1 + 0xf22));
  *(char *)(v1 + 0xf18) = 0;
  return;
}


// Function: GMGetCarSet @ 0xd2530
void GMGetCarSet(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  int4 v1;
  
  v1 = dat_25aea8;
  if ((((dat_25aea8) || (v1 = dat_25b0ec, dat_25b0ec)) && (*(int4 *)(v1 + 0xf1c))) && (_ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"GM_CarSet",a3))) {
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf18));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf1c));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22da7f,*(unsigned int *)(v1 + 0xf20));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"LSDDYS",*(unsigned int *)(v1 + 0xf24));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"FZKMZDLS",*(unsigned int *)(v1 + 0xf28));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"QBZDLS",*(unsigned int *)(v1 + 0xf2c));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ZCZDJS",*(unsigned int *)(v1 + 0xf30));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22daa1,*(unsigned int *)(v1 + 0xf34));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"YKJSDGFK",*(unsigned int *)(v1 + 0xf38));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"YKSMDGLBFK",*(unsigned int *)(v1 + 0xf3c));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22daba,*(unsigned int *)(v1 + 0xf40));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DCYHSZDQD",*(unsigned int *)(v1 + 0xf44));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22dac9,*(unsigned int *)(v1 + 0xf48));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"YSYWTX",*(unsigned int *)(v1 + 0xf4c));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"PersonByDriver",*(unsigned int *)(v1 + 0xf50));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AutoRelock",*(unsigned int *)(v1 + 0xf54));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22daef,*(unsigned int *)(v1 + 0xf58));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"CYMQJB",*(unsigned int *)(v1 + 0xf5c));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"LCZDLS",*(unsigned int *)(v1 + 0xf60));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"LtOrRtTraffic",*(unsigned int *)(v1 + 0xf64));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AdtForwardLight",*(unsigned int *)(v1 + 0xf68));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AutoMirrorFold",*(unsigned int *)(v1 + 0xf6c));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RevTiltMirror",*(unsigned int *)(v1 + 0xf70));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"EasyExitSeat",*(unsigned int *)(v1 + 0xf74));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AutoMemRecall",*(unsigned int *)(v1 + 0xf78));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ZDFFZB",*(unsigned int *)(v1 + 0xf7c));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"YKCCKZ",*(unsigned int *)(v1 + 0xf80));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"QCZTTZ",*(unsigned int *)(v1 + 0xf84));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ykzsm",*(unsigned int *)(v1 + 0xf88));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zsyxhqdtx",*(unsigned int *)(v1 + 0xf8c));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ykqdcl",*(unsigned int *)(v1 + 0xf90));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22db84,*(unsigned int *)(v1 + 0xf94));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Pdqbfz",*(unsigned int *)(v1 + 0xf98));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RearTx",*(unsigned int *)(v1 + 0xf9c));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22db97,*(unsigned int *)(v1 + 4000));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Qzxrjc",*(unsigned int *)(v1 + 0xfa4));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Hfcltgjs",*(unsigned int *)(v1 + 0xfa8));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Cdbhts",*(unsigned int *)(v1 + 0xfac));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Clzdbc",*(unsigned int *)(v1 + 0xfb0));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dchsjzdfz",*(unsigned int *)(v1 + 0xfb4));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Jsyzyzdhw",*(unsigned int *)(v1 + 0xfb8));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zsjyszdsb",*(unsigned int *)(v1 + 0xfbc));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22dbd8,*(unsigned int *)(v1 + 0xfc0));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zsyqzd",*(unsigned int *)(v1 + 0xfc4));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Fwdys",*(unsigned int *)(v1 + 0xfc8));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22dbea,*(unsigned int *)(v1 + 0xfcc));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Jczdjs",*(unsigned int *)(v1 + 0xfd0));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ykqlkcnjg",*(unsigned int *)(v1 + 0xfd4));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Yctccz",*(unsigned int *)(v1 + 0xfd8));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dlxtsz",*(unsigned int *)(v1 + 0xfdc));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22dc0e,*(unsigned int *)(v1 + 0xfe0));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ydmsbg",*(unsigned int *)(v1 + 0xfe4));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Sczyjy",*(unsigned int *)(v1 + 0xfe8));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Xczyjy",*(unsigned int *)(v1 + 0xfec));
    *(unsigned int *)(v1 + 0xf18) = 0;
  }
  return;
}


// Function: GMGetACSet @ 0xd290c
void GMGetACSet(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  int4 v1;
  
  v1 = dat_25aea8;
  if ((((dat_25aea8) || (v1 = dat_25b0ec, dat_25b0ec)) && (*(int4 *)(v1 + 0xff4))) && (_ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"GM_ACSet",a3))) {
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xff0));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xff4));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AutoMode",*(unsigned int *)(v1 + 0xff8));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"KQZLLMD",*(unsigned int *)(v1 + 0xffc));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22dc42,*(unsigned int *)(v1 + 0x1000));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"HCZDCW",*(unsigned int *)(v1 + 0x1004));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"QCZDCW",*(unsigned int *)(v1 + 0x1008));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"YKZYJR",*(unsigned int *)(v1 + 0x100c));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ZyjrType",*(unsigned int *)(v1 + 0x1010));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22dc65,*(unsigned int *)(v1 + 0x1014));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"YCQDZYJR",*(unsigned int *)(v1 + 0x101c));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"YCQDZYCF",*(unsigned int *)(v1 + 0x1020));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"KTYCQD",*(unsigned int *)(v1 + 0x1024));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"HQKTQD",*(unsigned int *)(v1 + 0x1028));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22dc8a,*(unsigned int *)(v1 + 0x102c));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22dc8f,*(unsigned int *)(v1 + 0x1030));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22dc94,*(unsigned int *)(v1 + 0x1034));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zdzyjr",*(unsigned int *)(v1 + 0x1038));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"YcqdzyjrJsyc",*(unsigned int *)(v1 + 0x103c));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Hqktsd",*(unsigned int *)(v1 + 0x1040));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Hqktyqqkttb",*(unsigned int *)(v1 + 0x1044));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22dcc0,*(unsigned int *)(v1 + 0x1048));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ycqdzdzycf",*(unsigned int *)(v1 + 0x104c));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zdzycf",*(unsigned int *)(v1 + 0x1050));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Kqjhq",*(unsigned int *)(v1 + 0x1054));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Elevated_Idle",*(unsigned int *)(v1 + 0x1058));
    *(unsigned int *)(v1 + 0xff0) = 0;
  }
  return;
}


// Function: GMGetLight @ 0xd2afc
void GMGetLight(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  int4 v1;
  
  v1 = dat_25aea8;
  if ((((dat_25aea8) || (v1 = dat_25b0ec, dat_25b0ec)) && (*(int4 *)(v1 + 0x105c))) && (_ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"GM_Light",a3))) {
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(int4 *)(v1 + 0x105c));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0x1060));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"LightOn",*(unsigned int *)(v1 + 0x1064));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ubLevel",*(unsigned int *)(v1 + 0x1068));
    *(unsigned int *)(v1 + 0x1060) = 0;
  }
  return;
}


// Function: GMGetCarRadar @ 0xd2b80
void GMGetCarRadar(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  int4 v1;
  
  v1 = dat_25aea8;
  if ((((dat_25aea8) || (v1 = dat_25b0ec, dat_25b0ec)) && (*(int4 *)(v1 + 0x1070))) && (_ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"GM_Radar",a3))) {
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0x106c));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0x1070));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22dd0d,*(unsigned int *)(v1 + 0x1074));
    *(unsigned int *)(v1 + 0x106c) = 0;
  }
  return;
}


// Function: GMGetOnStar @ 0xd2bf4
void GMGetOnStar(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  int4 v1;
  unsigned int *v2; // r4
  unsigned int *v3; // r5
  unsigned int v4;
  
  v1 = dat_25aea8;
  if (!dat_25aea8) {
    if (dat_25b038) {
      v3 = (unsigned int *)(dat_25b038 + 0x1264);
      v2 = (unsigned int *)(dat_25b038 + 0x1270);
      goto label_d2c3c;
    }
    v1 = dat_25b0ec;
    if (!dat_25b0ec) {
      if (!dat_25b208)
        return;
      v3 = (unsigned int *)(dat_25b208 + 0xf20);
      v2 = (unsigned int *)(dat_25b208 + 0xfb4);
      goto label_d2c3c;
    }
  }
  v3 = (unsigned int *)(v1 + 0x1078);
  v2 = (unsigned int *)(v1 + 0x1084);
label_d2c3c:
  v4 = a0;
  if ((v3[1]) && (v1 = _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"GM_OnStarSta",a0,a1), v1)) {
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*v3);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",v3[1]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22b9f1,v3[2]);
    *v3 = 0;
  }
  if ((v2[1]) && (_ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a3,"GM_PhoneInfo",v4,a1))) {
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*v2);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",v2[1]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RevUpdated",v2[2]);
    _ZN11CJNIHandler17SetByteArrayFieldEPKciS1_i(0x25b4c8,"szNum",0x20,&v2[3],strlen((char *)&v2[3]));
    *v2 = 0;
  }
  return;
}


// Function: GMGetLang @ 0xd2d18
void GMGetLang(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  int4 v1;
  
  v1 = dat_25aea8;
  if ((((dat_25aea8) || (v1 = dat_25b0ec, dat_25b0ec)) && (*(int4 *)(v1 + 0x10b4))) && (_ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"GM_Lang",a3))) {
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0x10b0));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0x10b4));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d2e7,*(unsigned int *)(v1 + 0x10b8));
    *(unsigned int *)(v1 + 0x10b0) = 0;
  }
  return;
}


// Function: GMGetWarnVoice @ 0xd2d8c
void GMGetWarnVoice(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  int4 v1;
  
  v1 = dat_25aea8;
  if ((((dat_25aea8) || (v1 = dat_25b0ec, dat_25b0ec)) && (*(int4 *)(v1 + 0x10c0))) && (_ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"GM_WarnVoice",a3))) {
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0x10bc));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0x10c0));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Voice",*(unsigned int *)(v1 + 0x10c4));
    *(unsigned int *)(v1 + 0x10bc) = 0;
  }
  return;
}


// Function: GMGetGps @ 0xd2e00
void GMGetGps(uint4 a0,unsigned int a1,unsigned int a2,unsigned int a3,unsigned int a4)
{
  int4 v1; // r0
  uint4 v2;
  int4 v3;
  
  v3 = dat_25aea8;
  if ((dat_25aea8) || (v3 = dat_25b0ec, dat_25b0ec)) {
    v2 = a0;
    if ((*(int4 *)(v3 + 0x10d4)) && (v1 = _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"GM_GpsStr",a0,a1), v1)) {
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v3 + 0x10d0));
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v3 + 0x10d4));
      v2 = strlen((char *)(v3 + 0x10d8));
      _ZN11CJNIHandler17SetByteArrayFieldEPKciS1_i(0x25b4c8,"szInfo",0x28,(char *)(v3 + 0x10d8),v2);
      *(unsigned int *)(v3 + 0x10d0) = 0;
    }
    if ((*(int4 *)(v3 + 0x1104)) && (v1 = _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a3,"GM_GpsStr",v2,a1), v1)) {
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v3 + 0x1100));
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v3 + 0x1104));
      v2 = strlen((char *)(v3 + 0x1108));
      _ZN11CJNIHandler17SetByteArrayFieldEPKciS1_i(0x25b4c8,"szInfo",0x28,(char *)(v3 + 0x1108),v2);
      *(unsigned int *)(v3 + 0x1100) = 0;
    }
    if ((*(int4 *)(v3 + 0x1134)) && (v1 = _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a4,"GM_Trip",v2,a1), v1)) {
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v3 + 0x1130));
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v3 + 0x1134));
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22dd71,*(unsigned int *)(v3 + 0x1138));
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Progress",*(unsigned int *)(v3 + 0x113c));
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"JXYLD",*(unsigned int *)(v3 + 0x1140));
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ZXCJL",*(unsigned int *)(v3 + 0x1144));
      *(unsigned int *)(v3 + 0x1130) = 0;
    }
  }
  return;
}


// Function: GMGetCompass @ 0xd2f8c
void GMGetCompass(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  int4 v1;
  
  v1 = dat_25aea8;
  if ((((dat_25aea8) || (v1 = dat_25b0ec, dat_25b0ec)) && (*(int4 *)(v1 + 0x114c))) && (_ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"GM_Compass",a3))) {
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0x1148));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0x114c));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Status",*(unsigned int *)(v1 + 0x1150));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d512,*(unsigned int *)(v1 + 0x1154));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Angle",*(unsigned int *)(v1 + 0x1158));
    *(unsigned int *)(v1 + 0x1148) = 0;
  }
  return;
}


// Function: GMGetTPMS @ 0xd3024
void GMGetTPMS(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  int4 v1;
  
  v1 = dat_25aea8;
  if ((((dat_25aea8) || (v1 = dat_25b0ec, dat_25b0ec)) && (*(int4 *)(v1 + 0x1160))) && (_ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"GM_TPMS",a3))) {
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0x115c));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0x1160));
    _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,0x22c5fc,v1 + 0x1164,5);
    _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,0x22dd95,v1 + 0x1178,5);
    *(unsigned int *)(v1 + 0x115c) = 0;
  }
  return;
}


// Function: GMGetAdtAll @ 0xd30b0
void GMGetAdtAll(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  int4 v1;
  
  v1 = dat_25aea8;
  if ((((dat_25aea8) || (v1 = dat_25b0ec, dat_25b0ec)) && (*(int4 *)(v1 + 0x12f0))) && (_ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"GM_AdtAll",a3))) {
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0x12ec));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0x12f0));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22dda4,*(unsigned int *)(v1 + 0x12f4));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22dda7,*(unsigned int *)(v1 + 0x12f8));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22ddac,*(unsigned int *)(v1 + 0x12fc));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Light",*(unsigned int *)(v1 + 0x1300));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AutoLock",*(unsigned int *)(v1 + 0x1304));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RmtLock",*(unsigned int *)(v1 + 0x1308));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Other",*(unsigned int *)(v1 + 0x130c));
    *(unsigned int *)(v1 + 0x12ec) = 0;
  }
  return;
}


// Function: GMGetAdtCarSet @ 0xd318c
void GMGetAdtCarSet(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  int4 v1;
  
  v1 = dat_25aea8;
  if ((dat_25aea8) || (v1 = dat_25b0ec, dat_25b0ec)) {
    if ((*(int4 *)(v1 + 0x129c)) && (_ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"GM_AdtAutoLock"))) {
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0x1298));
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0x129c));
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Enable",*(unsigned int *)(v1 + 0x12a0));
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"FZKMZDLS",*(unsigned int *)(v1 + 0x12a4));
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"QBZDLS",*(unsigned int *)(v1 + 0x12a8));
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ZCZDJS",*(unsigned int *)(v1 + 0x12ac));
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22daa1,*(unsigned int *)(v1 + 0x12b0));
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22db84,*(unsigned int *)(v1 + 0x12b4));
      *(unsigned int *)(v1 + 0x1298) = 0;
    }
    if ((*(int4 *)(v1 + 0x12bc)) && (_ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a3,"GM_AdtRmtLock"))) {
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0x12b8));
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0x12bc));
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Enable",*(unsigned int *)(v1 + 0x12c0));
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"YKJSDGFK",*(unsigned int *)(v1 + 0x12c4));
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"YKSMDGLBFK",*(unsigned int *)(v1 + 0x12c8));
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22daba,*(unsigned int *)(v1 + 0x12cc));
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AutoRelock",*(unsigned int *)(v1 + 0x12d0));
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22dac9,*(unsigned int *)(v1 + 0x12d4));
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"YSYWTX",*(unsigned int *)(v1 + 0x12d8));
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"LCZDLS",*(unsigned int *)(v1 + 0x12dc));
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"YKCCKZ",*(unsigned int *)(v1 + 0x12e0));
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ykzsm",*(unsigned int *)(v1 + 0x12e4));
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ykqdcl",*(unsigned int *)(v1 + 0x12e8));
      *(unsigned int *)(v1 + 0x12b8) = 0;
    }
  }
  return;
}


// Function: GMGetAdtAC @ 0xd3364
void GMGetAdtAC(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  int4 v1;
  
  v1 = dat_25aea8;
  if ((((dat_25aea8) || (v1 = dat_25b0ec, dat_25b0ec)) && (*(int4 *)(v1 + 0x11d4))) && (_ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"GM_AdtAC",a3))) {
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0x11d0));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0x11d4));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Enable",*(unsigned int *)(v1 + 0x11d8));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AutoMode",*(unsigned int *)(v1 + 0x11dc));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"KQZLLMD",*(unsigned int *)(v1 + 0x11e0));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22dc65,*(unsigned int *)(v1 + 0x11e4));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"QCZDCW",*(unsigned int *)(v1 + 0x11e8));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"HCZDCW",*(unsigned int *)(v1 + 0x11ec));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22dc42,*(unsigned int *)(v1 + 0x11f0));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"YKZYJR",*(unsigned int *)(v1 + 0x11f4));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"YKZYTF",*(unsigned int *)(v1 + 0x11f8));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"YCQDZYJR",*(unsigned int *)(v1 + 0x11fc));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"YCQDZYCF",*(unsigned int *)(v1 + 0x1200));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"KTYCQD",*(unsigned int *)(v1 + 0x1204));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"HQKTQD",*(unsigned int *)(v1 + 0x1208));
    *(unsigned int *)(v1 + 0x11d0) = 0;
  }
  return;
}


// Function: GMGetAdtPzjc @ 0xd34a0
void GMGetAdtPzjc(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  int4 v1;
  
  v1 = dat_25aea8;
  if ((((dat_25aea8) || (v1 = dat_25b0ec, dat_25b0ec)) && (*(int4 *)(v1 + 0x1210))) && (_ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"GM_AdtPzjc",a3))) {
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0x120c));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0x1210));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Enable",*(unsigned int *)(v1 + 0x1214));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22de0d,*(unsigned int *)(v1 + 0x1218));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"CYMQJB",*(unsigned int *)(v1 + 0x121c));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ZDFFZB",*(unsigned int *)(v1 + 0x1220));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"QCZTTZ",*(unsigned int *)(v1 + 0x1224));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zsyxhqdtx",*(unsigned int *)(v1 + 0x1228));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22db97,*(unsigned int *)(v1 + 0x122c));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Qzxrjc",*(unsigned int *)(v1 + 0x1230));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Hfcltgjs",*(unsigned int *)(v1 + 0x1234));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Cdbhts",*(unsigned int *)(v1 + 0x1238));
    *(unsigned int *)(v1 + 0x120c) = 0;
  }
  return;
}


// Function: GMGetAdtConv @ 0xd35ac
void GMGetAdtConv(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  int4 v1;
  
  v1 = dat_25aea8;
  if ((((dat_25aea8) || (v1 = dat_25b0ec, dat_25b0ec)) && (*(int4 *)(v1 + 0x1240))) && (_ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"GM_AdtConv",a3))) {
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0x123c));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0x1240));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Enable",*(unsigned int *)(v1 + 0x1244));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DCYHSZDQD",*(unsigned int *)(v1 + 0x1248));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"PersonByDriver",*(unsigned int *)(v1 + 0x124c));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AutoMemRecall",*(unsigned int *)(v1 + 0x1250));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"EasyExitSeat",*(unsigned int *)(v1 + 0x1254));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RevTiltMirror",*(unsigned int *)(v1 + 0x1258));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AutoMirrorFold",*(unsigned int *)(v1 + 0x125c));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22daef,*(unsigned int *)(v1 + 0x1260));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Pdqbfz",*(unsigned int *)(v1 + 0x1264));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RearTx",*(unsigned int *)(v1 + 0x1268));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Clzdbc",*(unsigned int *)(v1 + 0x126c));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dchsjzdfz",*(unsigned int *)(v1 + 0x1270));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Jsyzyzdhw",*(unsigned int *)(v1 + 0x1274));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zsjyszdsb",*(unsigned int *)(v1 + 0x1278));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22dbd8,*(unsigned int *)(v1 + 0x127c));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zsyqzd",*(unsigned int *)(v1 + 0x1280));
    *(unsigned int *)(v1 + 0x123c) = 0;
  }
  return;
}


// Function: GMGetAdtLight @ 0xd3718
void GMGetAdtLight(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  int4 v1;
  
  v1 = dat_25aea8;
  if ((((dat_25aea8) || (v1 = dat_25b0ec, dat_25b0ec)) && (*(int4 *)(v1 + 0x1288))) && (_ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"GM_AdtLight",a3))) {
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0x1284));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0x1288));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Enable",*(unsigned int *)(v1 + 0x128c));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22da7f,*(unsigned int *)(v1 + 0x1290));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"LSDDYS",*(unsigned int *)(v1 + 0x1294));
    *(unsigned int *)(v1 + 0x1284) = 0;
  }
  return;
}


// Function: GMGetHyBridInfo @ 0xd37b0
void GMGetHyBridInfo(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  int4 v1;
  
  v1 = dat_25aea8;
  if ((((dat_25aea8) || (v1 = dat_25b0ec, dat_25b0ec)) && (*(int4 *)(v1 + 0x1314))) && (_ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"GM_Hybrid",a3))) {
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0x1310));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0x1314));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Vaild",*(unsigned int *)(v1 + 0x1318));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Battery",*(unsigned int *)(v1 + 0x131c));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Mdqddc",*(unsigned int *)(v1 + 0x1320));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Mdqdcl",*(unsigned int *)(v1 + 0x1324));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Fdjqdmd",*(unsigned int *)(v1 + 0x1328));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Fdjqdcl",*(unsigned int *)(v1 + 0x132c));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dcqdmd",*(unsigned int *)(v1 + 0x1330));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Clqdmd",*(unsigned int *)(v1 + 0x1334));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"NlSta",*(unsigned int *)(v1 + 0x1338));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"BatSta",*(unsigned int *)(v1 + 0x133c));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"FdjSta",*(unsigned int *)(v1 + 0x1340));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zsnlhs",*(unsigned int *)(v1 + 0x1344));
    *(unsigned int *)(v1 + 0x1310) = 0;
  }
  return;
}


// Function: GMACCtrl @ 0xd38dc
void GMACCtrl(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25aea8) {
    _ZN6CCanGM6ACCtrlEhh(dat_25aea8,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  if (dat_25b0ec) {
    _ZN10CCanGM_Rzc6ACCtrlEhh(dat_25b0ec,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: GMCarCtrl @ 0xd3900
void GMCarCtrl(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25aea8) {
    _ZN6CCanGM7CarCtrlEhh(dat_25aea8,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  if (dat_25b0ec) {
    _ZN10CCanGM_Rzc7CarCtrlEhh(dat_25b0ec,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: GMRadarCtrl @ 0xd3924
void GMRadarCtrl(unsigned int a0,unsigned int a1,char a2)
{
  if (dat_25aea8) {
    _ZN6CCanGM13RearRadarCtrlEh(dat_25aea8,(uint1)a2); // tail-call
    return;
  }
  if (dat_25b0ec) {
    _ZN10CCanGM_Rzc13RearRadarCtrlEh(dat_25b0ec,(uint1)a2); // tail-call
    return;
  }
  return;
}


// Function: GMOnStarCtrl @ 0xd3944
void GMOnStarCtrl(unsigned int a0,unsigned int a1,char a2)
{
  if (dat_25aea8) {
    _ZN6CCanGM10OnStarCtrlEh(dat_25aea8,(uint1)a2); // tail-call
    return;
  }
  if (dat_25b0ec) {
    _ZN10CCanGM_Rzc10OnStarCtrlEh(dat_25b0ec,(uint1)a2); // tail-call
    return;
  }
  return;
}


// Function: GMOnStarDial @ 0xd3964
void GMOnStarDial(int4 *a0,unsigned int a1,int4 a2)
{
  int4 v1; // r0
  
  if ((((dat_25aea8) || (dat_25b0ec)) && (a2)) && (v1 = (**(code **)(*a0 + 0x2a4))(a0,a2,0), v1)) {
    if (dat_25aea8) // branch-flip
      _ZN6CCanGM10OnStarDialEPKc(dat_25aea8,v1);
    else if (dat_25b0ec)
      _ZN10CCanGM_Rzc10OnStarDialEPKc(dat_25b0ec,v1);
    (**(code **)(*a0 + 0x2a8))(a0,a2,v1);
  }
  return;
}


// Function: GMWarnVoiceCtrl @ 0xd39c0
void GMWarnVoiceCtrl(unsigned int a0,unsigned int a1,char a2)
{
  if (dat_25aea8) {
    _ZN6CCanGM13WarnVoiceCtrlEh(dat_25aea8,(uint1)a2); // tail-call
    return;
  }
  if (dat_25b0ec) {
    _ZN10CCanGM_Rzc13WarnVoiceCtrlEh(dat_25b0ec,(uint1)a2); // tail-call
    return;
  }
  return;
}


// Function: GMLangCtrl @ 0xd39e0
void GMLangCtrl(unsigned int a0,unsigned int a1,char a2)
{
  if (dat_25aea8) {
    _ZN6CCanGM8LangCtrlEh(dat_25aea8,(uint1)a2); // tail-call
    return;
  }
  if (dat_25b0ec) {
    _ZN10CCanGM_Rzc8LangCtrlEh(dat_25b0ec,(uint1)a2); // tail-call
    return;
  }
  return;
}


// Function: GMGpsCtrl @ 0xd3a00
void GMGpsCtrl(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25aea8) {
    _ZN6CCanGM7GpsCtrlEhh(dat_25aea8,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: GMQuery @ 0xd3a18
void GMQuery(unsigned int a0,unsigned int a1,char a2)
{
  if (dat_25aea8) {
    _ZN6CCanGM5QueryEh(dat_25aea8,(uint1)a2); // tail-call
    return;
  }
  if (dat_25b0ec) {
    _ZN10CCanGM_Rzc5QueryEh(dat_25b0ec,(uint1)a2); // tail-call
    return;
  }
  return;
}


// Function: GMForceLang @ 0xd3a38
void GMForceLang(unsigned int a0,unsigned int a1,char a2)
{
  if (dat_25aea8) {
    _ZN6CCanGM13LangForceCtrlEh(dat_25aea8,(uint1)a2); // tail-call
    return;
  }
  if (dat_25b0ec) {
    _ZN10CCanGM_Rzc13LangForceCtrlEh(dat_25b0ec,(uint1)a2); // tail-call
    return;
  }
  return;
}


// Function: GolfGetIndividualData @ 0xf74e4
void GolfGetIndividualData(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25ae8c;
  if (!dat_25ae8c)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"GolfIndividual");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0x1008));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0x100c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Active",*(unsigned int *)(v1 + 0x1010));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UseAccount",*(unsigned int *)(v1 + 0x1014));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"KeyFp",*(unsigned int *)(v1 + 0x1018));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"KeyFpSta",*(unsigned int *)(v1 + 0x101c));
  *(unsigned int *)(v1 + 0x1008) = 0;
  return;
}


// Function: GolfGetIndividualAdt @ 0xf7578
void GolfGetIndividualAdt(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25ae8c;
  if (!dat_25ae8c)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"GolfAdtIndividual");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0x14ac));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0x14b0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Indivdual",*(unsigned int *)(v1 + 0x14b4));
  *(unsigned int *)(v1 + 0x14ac) = 0;
  return;
}


// Function: GolfGetAmpData @ 0xf75dc
void GolfGetAmpData(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25ae8c;
  if (!dat_25ae8c)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"GolfAmpData");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0x14b8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0x14bc));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d361,*(unsigned int *)(v1 + 0x14c0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d359,*(unsigned int *)(v1 + 0x14c4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d35d,*(unsigned int *)(v1 + 0x14c8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d355,*(unsigned int *)(v1 + 0x14cc));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d34d,*(unsigned int *)(v1 + 0x14d0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d351,*(unsigned int *)(v1 + 0x14d4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x232c07,*(unsigned int *)(v1 + 0x14d8));
  *(unsigned int *)(v1 + 0x14b8) = 0;
  return;
}


// Function: GolfAmpSet @ 0xf76a0
void GolfAmpSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25ae8c) {
    _ZN12CCanGolfBase6AmpSetEhh(dat_25ae8c,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: GqcqGetCamMode @ 0xd677c
void GqcqGetCamMode(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25aebc;
  if (!dat_25aebc)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"GS5Cam",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf18));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf1c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e060,*(unsigned int *)(v1 + 0xf20));
  *(unsigned int *)(v1 + 0xf18) = 0;
  return;
}


// Function: GqcqGetLinkSos @ 0xd67e0
void GqcqGetLinkSos(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25aebc;
  if (!dat_25aebc)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"GCLinkSos",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf24));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf28));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22b9f1,*(unsigned int *)(v1 + 0xf2c));
  *(unsigned int *)(v1 + 0xf24) = 0;
  return;
}


// Function: GqcqGetSet @ 0xd6844
void GqcqGetSet(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25aebc;
  if (!dat_25aebc)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"GS4Set",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf30));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf34));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d2e7,*(unsigned int *)(v1 + 0xf38));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"YsjSta",*(unsigned int *)(v1 + 0xf3c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"LoopStyle",*(unsigned int *)(v1 + 0xf40));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"SsxQx",*(unsigned int *)(v1 + 0xf44));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Jszyzdjr",*(unsigned int *)(v1 + 0xf48));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Fjszyzdjr",*(unsigned int *)(v1 + 0xf4c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e698,*(unsigned int *)(v1 + 0xf50));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Fjswd",*(unsigned int *)(v1 + 0xf54));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"SpeedWarn",*(unsigned int *)(v1 + 0xf58));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zhybyl",*(unsigned int *)(v1 + 0xf5c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ycsdsj",*(unsigned int *)(v1 + 0xf60));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ycqdsj",*(unsigned int *)(v1 + 0xf64));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ZxMode",*(unsigned int *)(v1 + 0xf68));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"YkUnlck",*(unsigned int *)(v1 + 0xf6c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"SpeedLock",*(unsigned int *)(v1 + 0xf70));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AutoUnlock",*(unsigned int *)(v1 + 0xf74));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ykzqctc",*(unsigned int *)(v1 + 0xf78));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Qygwh",*(unsigned int *)(v1 + 0xf7c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Hygdd",*(unsigned int *)(v1 + 0xf80));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e128,*(unsigned int *)(v1 + 0xf84));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Wdzxfz",*(unsigned int *)(v1 + 0xf88));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e251,*(unsigned int *)(v1 + 0xf8c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AutoLightSens",*(unsigned int *)(v1 + 0xf90));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Flzms",*(unsigned int *)(v1 + 0xf94));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e707,*(unsigned int *)(v1 + 0xf98));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e70c,*(unsigned int *)(v1 + 0xf9c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Hsjzd",*(unsigned int *)(v1 + 4000));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Jsgstsy",*(unsigned int *)(v1 + 0xfa4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Znzdbs",*(unsigned int *)(v1 + 0xfa8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Znzdjs",*(unsigned int *)(v1 + 0xfac));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Whsjjdsdtj",*(unsigned int *)(v1 + 0xfb0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Whsjjdzdtj",*(unsigned int *)(v1 + 0xfb4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Znybd",*(unsigned int *)(v1 + 0xfb8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ycbxfz",*(unsigned int *)(v1 + 0xfbc));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zcbxfz",*(unsigned int *)(v1 + 0xfc0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Fwdkz",*(unsigned int *)(v1 + 0xfc4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Kqzlcgq",*(unsigned int *)(v1 + 0xfc8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zdmsflsz",*(unsigned int *)(v1 + 0xfcc));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Xlxgykq",*(unsigned int *)(v1 + 0xfd0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zdyggn",*(unsigned int *)(v1 + 0xfd4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Fwdld",*(unsigned int *)(v1 + 0xfd8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Fwdys",*(unsigned int *)(v1 + 0xfdc));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Znygd",*(unsigned int *)(v1 + 0xfe0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e5af,*(unsigned int *)(v1 + 0xfe4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zdzdfz",*(unsigned int *)(v1 + 0xfe8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e790,*(unsigned int *)(v1 + 0xfec));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Qpzyj",*(unsigned int *)(v1 + 0xff0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Qpzjgjl",*(unsigned int *)(v1 + 0xff4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Cdfzkg",*(unsigned int *)(v1 + 0xff8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e7aa,*(unsigned int *)(v1 + 0xffc));
  *(unsigned int *)(v1 + 0xf30) = 0;
  return;
}


// Function: GqcqCamModeSW @ 0xd6c1c
void GqcqCamModeSW(void)
{
  if (dat_25aebc) {
    _ZN12CCanTrumpchi10ModeSwitchEv(); // tail-call
    return;
  }
  return;
}


// Function: GqcqCarSet @ 0xd6c30
void GqcqCarSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25aebc) {
    _ZN12CCanTrumpchi6CarSetEhh(dat_25aebc,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: GqcqCam360Ctrl @ 0xd6c48
void GqcqCam360Ctrl(unsigned int a0,unsigned int a1,char a2)
{
  if (dat_25aebc) {
    _ZN12CCanTrumpchi10Cam360CtrlEh(dat_25aebc,(uint1)a2); // tail-call
    return;
  }
  return;
}


// Function: GqcqCamModeSet @ 0xd6c5c
void GqcqCamModeSet(unsigned int a0,unsigned int a1,char a2)
{
  if (dat_25aebc) {
    _ZN12CCanTrumpchi6CamSetEh(dat_25aebc,(uint1)a2); // tail-call
    return;
  }
  return;
}


// Function: GqcqIsHaveSetOpt @ 0xd6c70
void GqcqIsHaveSetOpt(void) // return-dupe
{
  if (!dat_25aebc)
    return;
  _ZN12CCanTrumpchi12IsHaveSetOptEv(dat_25aebc);
  return;
}


// Function: GmWcGetCarPanType @ 0xefd78
void GmWcGetCarPanType(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b038;
  if (!dat_25b038)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"GmWcPanKey",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf20));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf21));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22b9ec,(uint1)*(char *)(v1 + 0xf22));
  *(char *)(v1 + 0xf20) = 0;
  return;
}


// Function: GmWcGetCarDisInfo @ 0xefddc
void GmWcGetCarDisInfo(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b038;
  if (!dat_25b038)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"GmWcDisInfo",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf24));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf28));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23146c,*(unsigned int *)(v1 + 0xf2c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2305c9,*(unsigned int *)(v1 + 0xf30));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2331be,*(unsigned int *)(v1 + 0xf34));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Pjyh1",*(unsigned int *)(v1 + 0xf38));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Xjlc1",*(unsigned int *)(v1 + 0xf3c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Pjyh2",*(unsigned int *)(v1 + 0xf40));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Xjlc2",*(unsigned int *)(v1 + 0xf44));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Pjyh3",*(unsigned int *)(v1 + 0xf48));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Xjlc3",*(unsigned int *)(v1 + 0xf4c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23562c,*(unsigned int *)(v1 + 0xf50));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x235631,*(unsigned int *)(v1 + 0xf54));
  *(unsigned int *)(v1 + 0xf24) = 0;
  return;
}


// Function: GmWcGetCarAcSetAdt @ 0xefef8
void GmWcGetCarAcSetAdt(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  unsigned int *v1; // r4
  
  if (dat_25b038) // branch-flip
    v1 = (unsigned int *)(dat_25b038 + 0xf58);
  else {
    if (!dat_25b208)
      return;
    v1 = (unsigned int *)(dat_25b208 + 0xf2c);
  }
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"GmWc_ACData",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*v1);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",v1[1]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zdflms",v1[2]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x235649,v1[3]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Kqzlcgq",v1[4]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zdqywd",v1[5]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zyzdtf",v1[6]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zyzdjr",v1[7]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ykqdzyzdtf",v1[8]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ykqdzyzdjr",v1[9]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Hzqywd",v1[10]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Qczdqw",v1[0xb]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Hczdqw",v1[0xc]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ykqdkt",v1[0xd]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Kqzlcgq1",v1[0xe]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ycqdzyzdjr1",v1[0xf]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ktflz",v1[0x10]);
  *v1 = 0;
  return;
}


// Function: GmWcGetCarAcSet @ 0xf0054
void GmWcGetCarAcSet(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  unsigned int *v1; // r4
  
  if (dat_25b038) // branch-flip
    v1 = (unsigned int *)(dat_25b038 + 0xf9c);
  else {
    if (!dat_25b208)
      return;
    v1 = (unsigned int *)(dat_25b208 + 0xf70);
  }
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"GmWc_ACData",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*v1);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",v1[1]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zdflms",v1[2]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x235649,v1[3]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Kqzlcgq",v1[4]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zdqywd",v1[5]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zyzdtf",v1[6]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zyzdjr",v1[7]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ykqdzyzdtf",v1[8]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ykqdzyzdjr",v1[9]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Hzqywd",v1[10]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Qczdqw",v1[0xb]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Hczdqw",v1[0xc]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ykqdkt",v1[0xd]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Kqzlcgq1",v1[0xe]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ycqdzyzdjr1",v1[0xf]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ktflz",v1[0x10]);
  *v1 = 0;
  return;
}


// Function: GmWcGetCarCheckSetAdt @ 0xf01ac
void GmWcGetCarCheckSetAdt(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b038;
  if (!dat_25b038)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"GmWc_CheckData",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xfe0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xfe4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Bcfzxt",*(unsigned int *)(v1 + 0xfe8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Cmqbjxt",*(unsigned int *)(v1 + 0xfec));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Fzbjlx",*(unsigned int *)(v1 + 0xff0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"BcfzxtTcbc",*(unsigned int *)(v1 + 0xff4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Radar24Ghz",*(unsigned int *)(v1 + 0xff8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zdfzzb",*(unsigned int *)(v1 + 0xffc));
  *(unsigned int *)(v1 + 0xfe0) = 0;
  return;
}


// Function: GmWcGetCarCheckSet @ 0xf026c
void GmWcGetCarCheckSet(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  unsigned int *v2; // r5
  
  v1 = dat_25b038;
  if (!dat_25b038)
    return;
  v2 = (unsigned int *)(dat_25b038 + 0x1000);
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"GmWc_CheckData",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*v2);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0x1004));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Bcfzxt",*(unsigned int *)(v1 + 0x1008));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Cmqbjxt",*(unsigned int *)(v1 + 0x100c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Fzbjlx",*(unsigned int *)(v1 + 0x1010));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"BcfzxtTcbc",*(unsigned int *)(v1 + 0x1014));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Radar24Ghz",*(unsigned int *)(v1 + 0x1018));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zdfzzb",*(unsigned int *)(v1 + 0x101c));
  *v2 = 0;
  return;
}


// Function: GmWcGetCarCheckSet2Adt @ 0xf0320
void GmWcGetCarCheckSet2Adt(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  unsigned int *v2; // r5
  
  v1 = dat_25b038;
  if (!dat_25b038)
    return;
  v2 = (unsigned int *)(dat_25b038 + 0x1020);
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"GmWc_CheckData2",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*v2);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0x1024));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Qczttz",*(unsigned int *)(v1 + 0x1028));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Pdqbfz",*(unsigned int *)(v1 + 0x102c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zsyxhqdtx",*(unsigned int *)(v1 + 0x1030));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Qzxrjc",*(unsigned int *)(v1 + 0x1034));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22dbd8,*(unsigned int *)(v1 + 0x1038));
  *v2 = 0;
  return;
}


// Function: GmWcGetCarCheckSet2 @ 0xf03c4
void GmWcGetCarCheckSet2(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b038;
  if (!dat_25b038)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"GmWc_CheckData2");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0x103c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0x1040));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Qczttz",*(unsigned int *)(v1 + 0x1044));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Pdqbfz",*(unsigned int *)(v1 + 0x1048));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zsyxhqdtx",*(unsigned int *)(v1 + 0x104c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Qzxrjc",*(unsigned int *)(v1 + 0x1050));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22dbd8,*(unsigned int *)(v1 + 0x1054));
  *(unsigned int *)(v1 + 0x103c) = 0;
  return;
}


// Function: GmWcGetCarConvenSetAdt @ 0xf046c
void GmWcGetCarConvenSetAdt(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b038;
  if (!dat_25b038)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"GmWc_ConvenData");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0x1058));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0x105c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Jsyzytcyw",*(unsigned int *)(v1 + 0x1060));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zxgzlcyw",*(unsigned int *)(v1 + 0x1064));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Whsjdczdqx",*(unsigned int *)(v1 + 0x1068));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Whsjzdzd",*(unsigned int *)(v1 + 0x106c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Jsygxsz",*(unsigned int *)(v1 + 0x1070));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ddzdhcys",*(unsigned int *)(v1 + 0x1074));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zxgzlcqx",*(unsigned int *)(v1 + 0x1078));
  *(unsigned int *)(v1 + 0x1058) = 0;
  return;
}


// Function: GmWcGetCarConvenSet @ 0xf0534
void GmWcGetCarConvenSet(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b038;
  if (!dat_25b038)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"GmWc_ConvenData");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0x107c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0x1080));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Jsyzytcyw",*(unsigned int *)(v1 + 0x1084));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zxgzlcyw",*(unsigned int *)(v1 + 0x1088));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Whsjdczdqx",*(unsigned int *)(v1 + 0x108c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Whsjzdzd",*(unsigned int *)(v1 + 0x1090));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Jsygxsz",*(unsigned int *)(v1 + 0x1094));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ddzdhcys",*(unsigned int *)(v1 + 0x1098));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zxgzlcqx",*(unsigned int *)(v1 + 0x109c));
  *(unsigned int *)(v1 + 0x107c) = 0;
  return;
}


// Function: GmWcGetCarConvenSet2Adt @ 0xf05fc
void GmWcGetCarConvenSet2Adt(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  unsigned int *v2; // r5
  
  v1 = dat_25b038;
  if (!dat_25b038)
    return;
  v2 = (unsigned int *)(dat_25b038 + 0x10a0);
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"GmWc_ConvenData2",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*v2);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0x10a4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e255,*(unsigned int *)(v1 + 0x10a8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Hzetts",*(unsigned int *)(v1 + 0x10ac));
  *v2 = 0;
  return;
}


// Function: GmWcGetCarConvenSet2 @ 0xf066c
void GmWcGetCarConvenSet2(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b038;
  if (!dat_25b038)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"GmWc_ConvenData2");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0x10b0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0x10b4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e255,*(unsigned int *)(v1 + 0x10b8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Hzetts",*(unsigned int *)(v1 + 0x10bc));
  *(unsigned int *)(v1 + 0x10b0) = 0;
  return;
}


// Function: GmWcGetCarDoorLockSetAdt @ 0xf06e0
void GmWcGetCarDoorLockSetAdt(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  unsigned int *v2; // r5
  
  v1 = dat_25b038;
  if (!dat_25b038)
    return;
  v2 = (unsigned int *)(dat_25b038 + 0x10c0);
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"GmWc_DoorLock",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*v2);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0x10c4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Fzkmzdls",*(unsigned int *)(v1 + 0x10c8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22db84,*(unsigned int *)(v1 + 0x10cc));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ZdjsZdd",*(unsigned int *)(v1 + 0x10d0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23577a,*(unsigned int *)(v1 + 0x10d4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ZdjsSdd",*(unsigned int *)(v1 + 0x10d8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x235787,*(unsigned int *)(v1 + 0x10dc));
  *v2 = 0;
  return;
}


// Function: GmWcGetCarDoorLockSet @ 0xf0794
void GmWcGetCarDoorLockSet(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  unsigned int *v2; // r5
  
  v1 = dat_25b038;
  if (!dat_25b038)
    return;
  v2 = (unsigned int *)(dat_25b038 + 0x10e0);
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"GmWc_DoorLock",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*v2);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0x10e4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Fzkmzdls",*(unsigned int *)(v1 + 0x10e8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22db84,*(unsigned int *)(v1 + 0x10ec));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ZdjsZdd",*(unsigned int *)(v1 + 0x10f0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23577a,*(unsigned int *)(v1 + 0x10f4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ZdjsSdd",*(unsigned int *)(v1 + 0x10f8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x235787,*(unsigned int *)(v1 + 0x10fc));
  *v2 = 0;
  return;
}


// Function: GmWcGetCarRemoteSetAdt @ 0xf0848
void GmWcGetCarRemoteSetAdt(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  unsigned int *v2; // r5
  
  v1 = dat_25b038;
  if (!dat_25b038)
    return;
  v2 = (unsigned int *)(dat_25b038 + 0x1100);
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"GmWc_RemoteData",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*v2);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0x1104));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Yklsfk",*(unsigned int *)(v1 + 0x1108));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ykjsfk",*(unsigned int *)(v1 + 0x110c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2316e1,*(unsigned int *)(v1 + 0x1110));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ycjscmzdcs",*(unsigned int *)(v1 + 0x1114));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Csykdkdm",*(unsigned int *)(v1 + 0x1118));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Jsyyszdsb",*(unsigned int *)(v1 + 0x111c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2357c1,*(unsigned int *)(v1 + 0x1120));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Znjcjs",*(unsigned int *)(v1 + 0x1124));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Znlcls",*(unsigned int *)(v1 + 0x1128));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ysywts",*(unsigned int *)(v1 + 0x112c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ykhym",*(unsigned int *)(v1 + 0x1130));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ykcckz",*(unsigned int *)(v1 + 0x1134));
  *v2 = 0;
  return;
}


// Function: GmWcGetCarRemoteSet @ 0xf095c
void GmWcGetCarRemoteSet(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b038;
  if (!dat_25b038)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"GmWc_RemoteData");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0x1138));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0x113c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Yklsfk",*(unsigned int *)(v1 + 0x1140));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ykjsfk",*(unsigned int *)(v1 + 0x1144));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2316e1,*(unsigned int *)(v1 + 0x1148));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ycjscmzdcs",*(unsigned int *)(v1 + 0x114c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Csykdkdm",*(unsigned int *)(v1 + 0x1150));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Jsyyszdsb",*(unsigned int *)(v1 + 0x1154));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2357c1,*(unsigned int *)(v1 + 0x1158));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Znjcjs",*(unsigned int *)(v1 + 0x115c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Znlcls",*(unsigned int *)(v1 + 0x1160));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ysywts",*(unsigned int *)(v1 + 0x1164));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ykhym",*(unsigned int *)(v1 + 0x1168));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ykcckz",*(unsigned int *)(v1 + 0x116c));
  *(unsigned int *)(v1 + 0x1138) = 0;
  return;
}


// Function: GmWcGetCarLightSetAdt @ 0xf0a74
void GmWcGetCarLightSetAdt(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b038;
  if (!dat_25b038)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"GmWc_LightData");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0x1170));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0x1174));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Xcdgn",*(unsigned int *)(v1 + 0x1178));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Lsddys",*(unsigned int *)(v1 + 0x117c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x233174,*(unsigned int *)(v1 + 0x1180));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2357fd,*(unsigned int *)(v1 + 0x1184));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Cldwd",*(unsigned int *)(v1 + 0x1188));
  *(unsigned int *)(v1 + 0x1170) = 0;
  return;
}


// Function: GmWcGetCarLightSet @ 0xf0b1c
void GmWcGetCarLightSet(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b038;
  if (!dat_25b038)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"GmWc_LightData");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0x118c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0x1190));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Xcdgn",*(unsigned int *)(v1 + 0x1194));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Lsddys",*(unsigned int *)(v1 + 0x1198));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x233174,*(unsigned int *)(v1 + 0x119c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2357fd,*(unsigned int *)(v1 + 0x11a0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Cldwd",*(unsigned int *)(v1 + 0x11a4));
  *(unsigned int *)(v1 + 0x118c) = 0;
  return;
}


// Function: GmWcGetCarTpmsInfo @ 0xf0bc4
void GmWcGetCarTpmsInfo(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b038;
  if (!dat_25b038)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"GmWc_TpmsData",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0x11a8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0x11ac));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Vaild",*(unsigned int *)(v1 + 0x11b0));
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,0x235816,v1 + 0x11b4,5);
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,"FlWarn",v1 + 0x11c8,3);
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,"FrWarn",v1 + 0x11d4,3);
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,"RlWarn",v1 + 0x11e0,3);
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,"RrWarn",v1 + 0x11ec,3);
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,"BtWarn",v1 + 0x11f8,3);
  *(unsigned int *)(v1 + 0x11a8) = 0;
  return;
}


// Function: GmWcGetCarCompassInfo @ 0xf0ca4
void GmWcGetCarCompassInfo(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b038;
  if (!dat_25b038)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"GmWc_CompassData");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0x1204));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0x1208));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Vaild",*(unsigned int *)(v1 + 0x120c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Calibration",*(unsigned int *)(v1 + 0x1210));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x232c2a,*(unsigned int *)(v1 + 0x1214));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Angle",*(unsigned int *)(v1 + 0x1218));
  *(unsigned int *)(v1 + 0x1204) = 0;
  return;
}


// Function: GmWcGetCarYbSetAdt @ 0xf0d38
void GmWcGetCarYbSetAdt(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b038;
  if (!dat_25b038)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"GmWc_YbData");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0x121c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0x1220));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"HhdlECO",*(unsigned int *)(v1 + 0x1224));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ybdhxxxs",*(unsigned int *)(v1 + 0x1228));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Sdfwtsms",*(unsigned int *)(v1 + 0x122c));
  *(unsigned int *)(v1 + 0x121c) = 0;
  return;
}


// Function: GmWcGetCarYbSet @ 0xf0dbc
void GmWcGetCarYbSet(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b038;
  if (!dat_25b038)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"GmWc_YbData");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0x1230));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0x1234));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"HhdlECO",*(unsigned int *)(v1 + 0x1238));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ybdhxxxs",*(unsigned int *)(v1 + 0x123c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Sdfwtsms",*(unsigned int *)(v1 + 0x1240));
  *(unsigned int *)(v1 + 0x1230) = 0;
  return;
}


// Function: GmWcGetCarSportModeAdt @ 0xf0e40
void GmWcGetCarSportModeAdt(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b038;
  if (!dat_25b038)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"GmWc_SportMode");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0x1244));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0x1248));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ydmsfdjzt",*(unsigned int *)(v1 + 0x124c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ydmsbg",*(unsigned int *)(v1 + 0x1250));
  *(unsigned int *)(v1 + 0x1244) = 0;
  return;
}


// Function: GmWcGetCarSportMode @ 0xf0eb4
void GmWcGetCarSportMode(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b038;
  if (!dat_25b038)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"GmWc_SportMode");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0x1254));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0x1258));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ydmsfdjzt",*(unsigned int *)(v1 + 0x125c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ydmsbg",*(unsigned int *)(v1 + 0x1260));
  *(unsigned int *)(v1 + 0x1254) = 0;
  return;
}


// Function: GmWcCarPanTypeSet @ 0xf0f28
void GmWcCarPanTypeSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b038) {
    _ZN8CCanGmWc6PanSetEhh(dat_25b038,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: GmWcCarAirSet @ 0xf0f40
void GmWcCarAirSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b038) {
    _ZN8CCanGmWc6AirSetEhh(dat_25b038,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  if (dat_25b208) {
    _ZN15CCanGmEnclaveWc6AirSetEhh(dat_25b208,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: GmWcCarAirKey @ 0xf0f68
void GmWcCarAirKey(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b038) {
    _ZN8CCanGmWc6AirKeyEhh(dat_25b038,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: GmWcCarCheckSet @ 0xf0f80
void GmWcCarCheckSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b038) {
    _ZN8CCanGmWc8CheckSetEhh(dat_25b038,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: GmWcCarConvenSet @ 0xf0f98
void GmWcCarConvenSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b038) {
    _ZN8CCanGmWc9ConvenSetEhh(dat_25b038,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: GmWcCarQuery @ 0xf0fb0
void GmWcCarQuery(unsigned int a0,unsigned int a1,char a2,char a3,uint4 a4)
{
  if (dat_25b038) {
    _ZN8CCanGmWc5QueryEhhh(dat_25b038,(uint1)a2,(uint1)a3,a4 & 0xff); // tail-call
    return;
  }
  return;
}


// Function: GmWcCarDoorLockSet @ 0xf0fd4
void GmWcCarDoorLockSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b038) {
    _ZN8CCanGmWc11DoorLockSetEhh(dat_25b038,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: GmWcCarRemoteSet @ 0xf0fec
void GmWcCarRemoteSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b038) {
    _ZN8CCanGmWc9RemoteSetEhh(dat_25b038,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: GmWcCarLightSet @ 0xf1004
void GmWcCarLightSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b038) {
    _ZN8CCanGmWc8LightSetEhh(dat_25b038,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: GmWcCarYbSet @ 0xf101c
void GmWcCarYbSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b038) {
    _ZN8CCanGmWc5YbSetEhh(dat_25b038,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: GmWcCarSportModeSet @ 0xf1034
void GmWcCarSportModeSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b038) {
    _ZN8CCanGmWc12SportModeSetEhh(dat_25b038,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: GmWcCarLangSet @ 0xf104c
void GmWcCarLangSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b038) {
    _ZN8CCanGmWc7LangSetEhh(dat_25b038,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  if (dat_25b208) {
    _ZN15CCanGmEnclaveWc7LangSetEhh(dat_25b208,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: GmWcCarOnStarSet @ 0xf1074
void GmWcCarOnStarSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b038) {
    _ZN8CCanGmWc9OnStarSetEhh(dat_25b038,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: GmWcCarOnStarDial @ 0xf108c
void GmWcCarOnStarDial(int4 *a0,unsigned int a1,int4 a2,unsigned int a3)
{
  int4 v1; // r0
  
  if (((dat_25b038) && (a2)) && (v1 = (**(code **)(*a0 + 0x2a4))(a0,a2,0,*(code **)(*a0 + 0x2a4),a3), v1)) {
    _ZN8CCanGmWc10OnStarDialEPKc(dat_25b038,v1);
    (**(code **)(*a0 + 0x2a8))(a0,a2,v1,*(code **)(*a0 + 0x2a8),a3);
  }
  return;
}


// Function: GmEnclaveWcCarFactorySet @ 0xf10cc
void GmEnclaveWcCarFactorySet(unsigned int a0,unsigned int a1,char a2)
{
  if (dat_25b208) {
    _ZN15CCanGmEnclaveWc10FactorySetEh(dat_25b208,(uint1)a2); // tail-call
    return;
  }
  return;
}


// Function: GolfSetTime @ 0xcdf9c
void GolfSetTime(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe x6
{
  char v1 [2];
  unsigned short v10; // stack - 0x1e
  unsigned short v2; // stack - 0x3e
  unsigned short v3; // stack - 0x3a
  unsigned short v4; // stack - 0x36
  unsigned short v5; // stack - 0x32
  unsigned short v6; // stack - 0x2e
  unsigned short v7; // stack - 0x2a
  unsigned short v8; // stack - 0x26
  unsigned short v9; // stack - 0x22
  
  if ((((!dat_25ae8c) && (!dat_25ae90)) && (!dat_25afe8)) && (!dat_25b014))
    return;
  memset(v1,0,0x26);
  if (!_ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"GolfTime"))
    return;
  v2 = _ZN11CJNIHandler11GetIntFieldEPKc(0x25b4c8,0x22c6e6);
  v3 = _ZN11CJNIHandler11GetIntFieldEPKc(0x25b4c8,"Month");
  v4 = _ZN11CJNIHandler11GetIntFieldEPKc(0x25b4c8,0x22c6f1);
  v5 = _ZN11CJNIHandler11GetIntFieldEPKc(0x25b4c8,"TimeMode");
  v6 = _ZN11CJNIHandler11GetIntFieldEPKc(0x25b4c8,0x22c6fe);
  v7 = _ZN11CJNIHandler11GetIntFieldEPKc(0x25b4c8,0x22c703);
  v8 = 0;
  v9 = _ZN11CJNIHandler11GetIntFieldEPKc(0x25b4c8,"DateFormat");
  v10 = _ZN11CJNIHandler11GetIntFieldEPKc(0x25b4c8,0x22c712);
  if (dat_25ae8c) {
    _ZN12CCanGolfBase10SetCarTimeER8GolfTime(dat_25ae8c,v1);
    return;
  }
  if (dat_25ae90) {
    _ZN14CCanGolfBaseXp10SetCarTimeER8GolfTime(dat_25ae90,v1);
    return;
  }
  if (dat_25afe8) {
    _ZN13CCanTouaregWc10SetCarTimeER8GolfTime(dat_25afe8,v1);
    return;
  }
  if (!dat_25b014)
    return;
  _ZN10CCanGolfWc10SetCarTimeER8GolfTime(dat_25b014,v1);
  return;
}


// Function: GolfQuery @ 0xce0bc
void GolfQuery(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25ae8c) {
    _ZN12CCanGolfBase9QueryDataEhh(dat_25ae8c,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  if (dat_25ae90) {
    _ZN14CCanGolfBaseXp9QueryDataEhh(dat_25ae90,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: GolfAutoShowAC @ 0xce0e0
void GolfAutoShowAC(unsigned int a0,unsigned int a1,char a2)
{
  if (dat_25ae8c) {
    _ZN12CCanGolfBase10AutoShowACEh(dat_25ae8c,(uint1)a2); // tail-call
    return;
  }
  if (dat_25ae90) {
    _ZN14CCanGolfBaseXp10AutoShowACEh(dat_25ae90,(uint1)a2); // tail-call
    return;
  }
  return;
}


// Function: GolfGetRadarColor @ 0xce100
void GolfGetRadarColor(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  int4 v1;
  
  v1 = dat_25ae8c;
  if ((dat_25ae8c) || (v1 = dat_25ae90, dat_25ae90)) {
    if ((*(char *)(v1 + 0xf18)) && (_ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"GolfRadarColor"))) {
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf19));
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",1);
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22c725,(uint1)*(char *)(v1 + 0xf1a));
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"MidLt",(uint1)*(char *)(v1 + 0xf1b));
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"MidRt",(uint1)*(char *)(v1 + 0xf1c));
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Right",(uint1)*(char *)(v1 + 0xf1d));
      *(char *)(v1 + 0xf19) = 0;
    }
    if ((*(char *)(v1 + 0xf1e)) && (_ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a3,"GolfRadarColor"))) {
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf1f));
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",1);
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22c725,(uint1)*(char *)(v1 + 0xf20));
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"MidLt",(uint1)*(char *)(v1 + 0xf21));
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"MidRt",(uint1)*(char *)(v1 + 0xf22));
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Right",(uint1)*(char *)(v1 + 0xf23));
      *(char *)(v1 + 0xf1f) = 0;
    }
  }
  return;
}


// Function: GolfGetRadarVol @ 0xce240
void GolfGetRadarVol(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  int4 v1;
  
  v1 = dat_25ae8c;
  if ((((dat_25ae8c) || (v1 = dat_25ae90, dat_25ae90)) && (*(char *)(v1 + 0xf25))) && (_ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"GolfRadarVol",a3))) {
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf24));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",1);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgVolOn",(uint1)*(char *)(v1 + 0xf26));
    *(char *)(v1 + 0xf24) = 0;
  }
  return;
}


// Function: GolfGetTime @ 0xce2b4
void GolfGetTime(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  uint4 v1; // r2
  int4 v2;
  char *v3; // r4
  
  v2 = dat_25ae8c;
  if ((dat_25ae8c) || (v2 = dat_25ae90, dat_25ae90))
    v3 = (char *)(v2 + 0xf28);
  else {
    if (!dat_25b014)
      return;
    v3 = (char *)(dat_25b014 + 0x12b4);
  }
  if ((v3[1]) && (_ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"GolfTime",a3))) {
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*v3);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)v3[1]);
    v1 = 0xffffffff;
    if (*(int2 *)&v3[4])
      v1 = *(uint2 *)&v3[2];
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22c6e6,v1);
    v1 = 0xffffffff;
    if (*(int2 *)&v3[8])
      v1 = *(uint2 *)&v3[6];
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Month",v1);
    v1 = 0xffffffff;
    if (*(int2 *)&v3[0xc])
      v1 = *(uint2 *)&v3[10];
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22c6f1,v1);
    v1 = 0xffffffff;
    if (*(int2 *)&v3[0x10])
      v1 = *(uint2 *)&v3[0xe];
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"TimeMode",v1);
    v1 = 0xffffffff;
    if (*(int2 *)&v3[0x14])
      v1 = *(uint2 *)&v3[0x12];
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22c6fe,v1);
    v1 = 0xffffffff;
    if (*(int2 *)&v3[0x18])
      v1 = *(uint2 *)&v3[0x16];
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22c703,v1);
    v1 = 0xffffffff;
    if (*(int2 *)&v3[0x1c])
      v1 = *(uint2 *)&v3[0x1a];
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22c751,v1);
    v1 = 0xffffffff;
    if (*(int2 *)&v3[0x20])
      v1 = *(uint2 *)&v3[0x1e];
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DateFormat",v1);
    v1 = 0xffffffff;
    if (*(int2 *)&v3[0x24])
      v1 = *(uint2 *)&v3[0x22];
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22c712,v1);
    *v3 = 0;
  }
  return;
}


// Function: GolfGetLang @ 0xce474
void GolfGetLang(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  int4 v1;
  
  v1 = dat_25ae8c;
  if ((((dat_25ae8c) || (v1 = dat_25ae90, dat_25ae90)) && (*(char *)(v1 + 0xf69))) && (_ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"GolfData",a3))) {
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf68));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf69));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22c75e,(uint1)*(char *)(v1 + 0xf6a));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Avalid",(uint1)*(char *)(v1 + 0xf6b));
    *(char *)(v1 + 0xf68) = 0;
  }
  return;
}


// Function: GolfGetEscSys @ 0xce4f8
void GolfGetEscSys(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  int4 v1;
  
  v1 = dat_25ae8c;
  if ((((dat_25ae8c) || (v1 = dat_25ae90, dat_25ae90)) && (*(char *)(v1 + 0xf6d))) && (_ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"GolfData",a3))) {
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf6c));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf6d));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22c75e,(uint1)*(char *)(v1 + 0xf6e));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Avalid",(uint1)*(char *)(v1 + 0xf6f));
    *(char *)(v1 + 0xf6c) = 0;
  }
  return;
}


// Function: GolfGetTyres @ 0xce57c
void GolfGetTyres(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  int4 v1;
  
  v1 = dat_25ae8c;
  if ((((dat_25ae8c) || (v1 = dat_25ae90, dat_25ae90)) && (*(char *)(v1 + 0xf71))) && (_ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"GolfTyres",a3))) {
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf70));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf71));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22c75e,(uint1)*(char *)(v1 + 0xf74));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Avalid",(uint1)*(char *)(v1 + 0xf75));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"SpeedDW",(uint1)*(char *)(v1 + 0xf73));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgSpeedWarning",(uint1)*(char *)(v1 + 0xf72));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zjstyjc",(uint1)*(char *)(v1 + 0xf76));
    *(char *)(v1 + 0xf70) = 0;
  }
  return;
}


// Function: GolfGetDriverAss @ 0xce634
void GolfGetDriverAss(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  int4 v1;
  
  v1 = dat_25ae8c;
  if ((dat_25ae8c) || (v1 = dat_25ae90, dat_25ae90)) {
    if ((*(char *)(v1 + 0xf78)) && (_ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"GolfDriverAss"))) {
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf77));
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf78));
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgLaneAssist",(uint1)*(char *)(v1 + 0xf79));
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgDriverAlertSystem",(uint1)*(char *)(v1 + 0xf7a));
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Active",(uint1)*(char *)(v1 + 0xf7b));
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Yfscybhxt",(uint1)*(char *)(v1 + 0xf7c));
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"BlindSpotMonitor",(uint1)*(char *)(v1 + 0xf7d));
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Jsfzsz",(uint1)*(char *)(v1 + 0xf7e));
    }
    if ((*(char *)(v1 + 0xfc4)) && (_ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a3,"GolfDriverAss2"))) {
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xfc3));
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xfc4));
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgDistanceSelected",(uint1)*(char *)(v1 + 0xfc5));
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgFAActive",(uint1)*(char *)(v1 + 0xfc6));
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgFAAdanceWarn",(uint1)*(char *)(v1 + 0xfc7));
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgDisplayWarn",(uint1)*(char *)(v1 + 0xfc8));
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AccDriveProgram",(uint1)*(char *)(v1 + 0xfc9));
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AccDistance",(uint1)*(char *)(v1 + 0xfca));
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DphjSyatem",(uint1)*(char *)(v1 + 0xfcb));
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22c855,(uint1)*(char *)(v1 + 0xfcc));
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22c85a,(uint1)*(char *)(v1 + 0xfcd));
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Bdfzxtld",(uint1)*(char *)(v1 + 0xfce));
      *(char *)(v1 + 0xfc3) = 0;
    }
  }
  return;
}


// Function: GolfGetParkMan @ 0xce7f8
void GolfGetParkMan(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  int4 v1;
  
  v1 = dat_25ae8c;
  if ((((dat_25ae8c) || (v1 = dat_25ae90, dat_25ae90)) && (*(char *)(v1 + 0xf80))) && (_ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"GolfParkAndManoeur",a3))) {
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf7f));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf80));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgActiveAuto",(uint1)*(char *)(v1 + 0xf81));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"FrontVol",(uint1)*(char *)(v1 + 0xf82));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"FrontTone",(uint1)*(char *)(v1 + 0xf83));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RearVol",(uint1)*(char *)(v1 + 0xf84));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RearTone",(uint1)*(char *)(v1 + 0xf85));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Active",(uint1)*(char *)(v1 + 0xf86));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Bczdgn",(uint1)*(char *)(v1 + 0xf87));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Sccwfz",(uint1)*(char *)(v1 + 0xf88));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zcfzsz",(uint1)*(char *)(v1 + 0xf89));
    *(char *)(v1 + 0xf7f) = 0;
  }
  return;
}


// Function: GolfGetLight @ 0xce8f0
void GolfGetLight(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  int4 v1;
  
  v1 = dat_25ae8c;
  if ((dat_25ae8c) || (v1 = dat_25ae90, dat_25ae90)) {
    if ((*(char *)(v1 + 0xf8b)) && (_ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"GolfLight"))) {
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf8a));
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf8b));
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"SwitchOnTime",(uint1)*(char *)(v1 + 0xf8c));
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgAHCIR",(uint1)*(char *)(v1 + 0xf8d));
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgLaneChangeFlash",(uint1)*(char *)(v1 + 0xf8e));
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Instrument",(uint1)*(char *)(v1 + 0xf8f));
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ComingHomeFunc",(uint1)*(char *)(v1 + 0xf90));
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"LeavingHomeFunc",(uint1)*(char *)(v1 + 0xf91));
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgDaytimeLights",(uint1)*(char *)(v1 + 0xf92));
      *(char *)(v1 + 0xf8a) = 0;
    }
    if ((*(char *)(v1 + 0xfd0)) && (_ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a3,"GolfLight2"))) {
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xfcf));
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xfd0));
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgTraModeLeft",(uint1)*(char *)(v1 + 0xfd1));
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DoorAmbientLight",(uint1)*(char *)(v1 + 0xfd2));
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"FootwellLight",(uint1)*(char *)(v1 + 0xfd3));
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgMotorwayLight",(uint1)*(char *)(v1 + 0xfd4));
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DynamicLightAss",(uint1)*(char *)(v1 + 0xfd5));
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"LightDistance",(uint1)*(char *)(v1 + 0xfd6));
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Backgroundlighting",(uint1)*(char *)(v1 + 0xfd7)); // tail-call
      return;
    }
  }
  return;
}


// Function: GolfGetMirrorWiper @ 0xcea98
void GolfGetMirrorWiper(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  int4 v1;
  
  v1 = dat_25ae8c;
  if ((((dat_25ae8c) || (v1 = dat_25ae90, dat_25ae90)) && (*(char *)(v1 + 0xf97))) && (_ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"GolfMirrorsAndWipers",a3))) {
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf96));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf97));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgSyncAdj",(uint1)*(char *)(v1 + 0xf98));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgLowerWhileReversing",(uint1)*(char *)(v1 + 0xf99));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgAutoWipingInRain",(uint1)*(char *)(v1 + 0xf9a));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgRearWindowWiping",(uint1)*(char *)(v1 + 0xf9b));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgFoldAwayAfterParking",(uint1)*(char *)(v1 + 0xf9c));
    *(char *)(v1 + 0xf96) = 0;
  }
  return;
}


// Function: GolfGetOpenClose @ 0xceb50
void GolfGetOpenClose(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  int4 v1;
  
  v1 = dat_25ae8c;
  if ((((dat_25ae8c) || (v1 = dat_25ae90, dat_25ae90)) && (*(char *)(v1 + 3999))) && (_ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"GolfOpeningAndClosing",a3))) {
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf9e));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 3999));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ConvOpening",(uint1)*(char *)(v1 + 4000));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DoorUnlocking",(uint1)*(char *)(v1 + 0xfa1));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgAutoLocking",(uint1)*(char *)(v1 + 0xfa2));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgAcousticConfirm",(uint1)*(char *)(v1 + 0xfa3));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgGyshwxg",(uint1)*(char *)(v1 + 0xfa4));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgQbcc",(uint1)*(char *)(v1 + 0xfa5));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgHbcc",(uint1)*(char *)(v1 + 0xfa6));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgHdcc",(uint1)*(char *)(v1 + 0xfa7));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgSnjkxt",(uint1)*(char *)(v1 + 0xfa8));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgSyfk",(uint1)*(char *)(v1 + 0xfa9));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"InteriorMonitoring",(uint1)*(char *)(v1 + 0xfaa));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Jjscljs",(uint1)*(char *)(v1 + 0xfab));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Wysbsqdxt",(uint1)*(char *)(v1 + 0xfac));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AutoClsWhenLocking",(uint1)*(char *)(v1 + 0xfad));
    *(char *)(v1 + 0xf9e) = 0;
  }
  return;
}


// Function: GolfGetMFD @ 0xcec98
void GolfGetMFD(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  int4 v1;
  
  v1 = dat_25ae8c;
  if ((((dat_25ae8c) || (v1 = dat_25ae90, dat_25ae90)) && (*(char *)(v1 + 0xfaf))) && (_ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"GolfMFD",a3))) {
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xfae));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xfaf));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgCurConsumption",(uint1)*(char *)(v1 + 0xfb0));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgAvgConsumption",(uint1)*(char *)(v1 + 0xfb1));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgConvenienceConsumers",(uint1)*(char *)(v1 + 0xfb2));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgEcoTips",(uint1)*(char *)(v1 + 0xfb3));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgTravellingTime",(uint1)*(char *)(v1 + 0xfb4));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgDistanceTravelled",(uint1)*(char *)(v1 + 0xfb5));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgAvgSpeed",(uint1)*(char *)(v1 + 0xfb6));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgDigitalSpeedDisplay",(uint1)*(char *)(v1 + 0xfb7));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgSpeedWarning",(uint1)*(char *)(v1 + 0xfb8));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgOilTemp",(uint1)*(char *)(v1 + 0xfb9));
    *(char *)(v1 + 0xfae) = 0;
  }
  return;
}


// Function: GolfGetUnits @ 0xceda0
void GolfGetUnits(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  int4 v1;
  
  v1 = dat_25ae8c;
  if ((((dat_25ae8c) || (v1 = dat_25ae90, dat_25ae90)) && (*(char *)(v1 + 0xfbb))) && (_ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"GolfUnits",a3))) {
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xfba));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xfbb));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DistanceDW",(uint1)*(char *)(v1 + 0xfbc));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"SpeedDW",(uint1)*(char *)(v1 + 0xfbd));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"TempDW",(uint1)*(char *)(v1 + 0xfbe));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"VolumeDW",(uint1)*(char *)(v1 + 0xfbf));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ConsumptionDW",(uint1)*(char *)(v1 + 0xfc0));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"PressureDW",(uint1)*(char *)(v1 + 0xfc1));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"EleConsumption",(uint1)*(char *)(v1 + 0xfc2));
    *(char *)(v1 + 0xfba) = 0;
  }
  return;
}


// Function: GolfGetNlhs @ 0xcee78
void GolfGetNlhs(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25ae8c;
  if (!dat_25ae8c)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"GolfNlhsData");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0x1508));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0x1509));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Nlhsz",*(unsigned int *)(v1 + 0x150c));
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,"Nlhsz15min",v1 + 0x1510,0xf);
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,"Nlhsz30min",v1 + 0x154c,0xf);
  *(char *)(v1 + 0x1508) = 0;
  return;
}


// Function: GolfGetSeatDriveProfile @ 0xcef04
void GolfGetSeatDriveProfile(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  int4 v1;
  
  v1 = dat_25ae8c;
  if ((((dat_25ae8c) || (v1 = dat_25ae90, dat_25ae90)) && (*(char *)(v1 + 0xfd9))) && (_ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"GolfSeatDriveProfile",a3))) {
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xfd8));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xfd9));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgModePressed",(uint1)*(char *)(v1 + 0xfda));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ProfileType",(uint1)*(char *)(v1 + 0xfdb));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"IndEngine",(uint1)*(char *)(v1 + 0xfdc));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"IndSteering",(uint1)*(char *)(v1 + 0xfdd));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"IndClimate",(uint1)*(char *)(v1 + 0xfde));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"FrontLight",(uint1)*(char *)(v1 + 0xfdf));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgModeDisplay",(uint1)*(char *)(v1 + 0xfe0));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"E_MODE",(uint1)*(char *)(v1 + 0xfe1));
    *(char *)(v1 + 0xfd8) = 0;
  }
  return;
}


// Function: GolfGetCarTip @ 0xcefec
void GolfGetCarTip(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  int4 v1;
  
  v1 = dat_25ae8c;
  if ((((dat_25ae8c) || (v1 = dat_25ae90, dat_25ae90)) && (*(char *)(v1 + 0x1059))) && (_ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"GolfCarTip",a3))) {
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0x1058));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0x1059));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22cc5a,(uint1)*(char *)(v1 + 0x105a));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"StartStop",(uint1)*(char *)(v1 + 0x105b));
    _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,"TipData",v1 + 0x105c,6);
    *(char *)(v1 + 0x1058) = 0;
  }
  return;
}


// Function: GolfGetReports @ 0xcf084
void GolfGetReports(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  int4 v1;
  
  v1 = dat_25ae8c;
  if ((((dat_25ae8c) || (v1 = dat_25ae90, dat_25ae90)) && (*(char *)(v1 + 0x1075))) && (_ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"GolfCarReports",a3))) {
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0x1074));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0x1075));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22cc5a,*(unsigned short *)(v1 + 0x1076));
    _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,"Reports",v1 + 0x1078,0x20);
    *(char *)(v1 + 0x1074) = 0;
  }
  return;
}


// Function: GolfGetDrivingRange @ 0xcf108
void GolfGetDrivingRange(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  int4 v1;
  char *v2; // r4
  
  v1 = dat_25ae8c;
  if ((dat_25ae8c) || (v1 = dat_25ae90, dat_25ae90))
    v2 = (char *)(v1 + 0x10f8);
  else {
    if (!dat_25b014)
      return;
    v2 = (char *)(dat_25b014 + 0xfd0);
  }
  if ((v2[1]) && (_ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"GolfRange",a3))) {
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*v2);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)v2[1]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Value",*(unsigned short *)&v2[2]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22c600,*(unsigned short *)&v2[4]);
    *v2 = 0;
  }
  return;
}


// Function: GolfGetDrivingSinSatrt @ 0xcf198
void GolfGetDrivingSinSatrt(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3,unsigned int a4,unsigned int a5) // return-dupe
{
  int4 v1;
  char *v2; // r4
  char *v3; // r5
  char *v4; // r6
  char *v5; // r8
  
  v1 = dat_25ae8c;
  if ((dat_25ae8c) || (v1 = dat_25ae90, dat_25ae90)) {
    v2 = (char *)(v1 + 0x1128);
    v4 = (char *)(v1 + 0x1158);
    v3 = (char *)(v1 + 0x11b8);
    v5 = (char *)(v1 + 0x11e8);
  }
  else {
    if (!dat_25b014)
      return;
    v2 = (char *)(dat_25b014 + 0x1000);
    v4 = (char *)(dat_25b014 + 0x1030);
    v3 = (char *)(dat_25b014 + 0x1090);
    v5 = (char *)(dat_25b014 + 0x10c0);
  }
  if (_ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"GolfDistance")) {
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*v2);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)v2[1]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22c600,(uint1)v2[2]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22cca4,(uint1)v2[3]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Value",(int4)(int8)*(float8 *)&v2[8]);
    *v2 = 0;
  }
  if (_ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a3,"GolfDrivingComm")) {
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*v4);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)v4[1]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22c600,(uint1)v4[2]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Avalid",(uint1)v4[3]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Value",(int4)(int8)*(float8 *)&v4[8]);
    *v4 = 0;
  }
  v1 = _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a4,"GolfDrivingComm");
  if (v1) {
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*v3);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)v3[1]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22c600,(uint1)v3[2]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Avalid",(uint1)v3[3]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Value",(int4)(int8)*(float8 *)&v3[8]);
    *v3 = 0;
  }
  v1 = _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a5,"GolfTravellingTime");
  if (!v1)
    return;
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*v5);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)v5[1]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Value",*(unsigned int *)&v5[4]);
  *v5 = 0;
  return;
}


// Function: GolfGetDrivingSinRefu @ 0xcf3c8
void GolfGetDrivingSinRefu(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3,unsigned int a4,unsigned int a5) // return-dupe
{
  int4 v1;
  char *v2; // r4
  char *v3; // r5
  char *v4; // r6
  char *v5; // r8
  
  v1 = dat_25ae8c;
  if ((dat_25ae8c) || (v1 = dat_25ae90, dat_25ae90)) {
    v2 = (char *)(v1 + 0x11c8);
    v4 = (char *)(v1 + 0x1138);
    v3 = (char *)(v1 + 0x1168);
    v5 = (char *)(v1 + 0x11f0);
  }
  else {
    if (!dat_25b014)
      return;
    v4 = (char *)(dat_25b014 + 0x1010);
    v3 = (char *)(dat_25b014 + 0x1040);
    v2 = (char *)(dat_25b014 + 0x10a0);
    v5 = (char *)(dat_25b014 + 0x10c8);
  }
  if (_ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"GolfDistance")) {
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*v4);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)v4[1]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22c600,(uint1)v4[2]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22cca4,(uint1)v4[3]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Value",(int4)(int8)*(float8 *)&v4[8]);
    *v4 = 0;
  }
  if (_ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a3,"GolfDrivingComm")) {
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*v3);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)v3[1]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22c600,(uint1)v3[2]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Avalid",(uint1)v3[3]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Value",(int4)(int8)*(float8 *)&v3[8]);
    *v3 = 0;
  }
  v1 = _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a4,"GolfDrivingComm");
  if (v1) {
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*v2);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)v2[1]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22c600,(uint1)v2[2]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Avalid",(uint1)v2[3]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Value",(int4)(int8)*(float8 *)&v2[8]);
    *v2 = 0;
  }
  v1 = _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a5,"GolfTravellingTime");
  if (!v1)
    return;
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*v5);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)v5[1]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Value",*(unsigned int *)&v5[4]);
  *v5 = 0;
  return;
}


// Function: GolfGetDrivingLongTerm @ 0xcf5fc
void GolfGetDrivingLongTerm(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3,unsigned int a4,unsigned int a5) // return-dupe
{
  int4 v1;
  char *v2; // r4
  char *v3; // r5
  char *v4; // r6
  char *v5; // r8
  
  v1 = dat_25ae8c;
  if ((dat_25ae8c) || (v1 = dat_25ae90, dat_25ae90)) {
    v4 = (char *)(v1 + 0x1148);
    v2 = (char *)(v1 + 0x11d8);
    v3 = (char *)(v1 + 0x1178);
    v5 = (char *)(v1 + 0x11f8);
  }
  else {
    if (!dat_25b014)
      return;
    v4 = (char *)(dat_25b014 + 0x1020);
    v3 = (char *)(dat_25b014 + 0x1050);
    v2 = (char *)(dat_25b014 + 0x10b0);
    v5 = (char *)(dat_25b014 + 0x10d0);
  }
  if (_ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"GolfDistance")) {
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*v4);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)v4[1]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22c600,(uint1)v4[2]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22cca4,(uint1)v4[3]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Value",(int4)(int8)*(float8 *)&v4[8]);
    *v4 = 0;
  }
  if (_ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a3,"GolfDrivingComm")) {
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*v3);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)v3[1]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22c600,(uint1)v3[2]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Avalid",(uint1)v3[3]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Value",(int4)(int8)*(float8 *)&v3[8]);
    *v3 = 0;
  }
  v1 = _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a4,"GolfDrivingComm");
  if (v1) {
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*v2);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)v2[1]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22c600,(uint1)v2[2]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Avalid",(uint1)v2[3]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Value",(int4)(int8)*(float8 *)&v2[8]);
    *v2 = 0;
  }
  v1 = _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a5,"GolfTravellingTime");
  if (!v1)
    return;
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*v5);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)v5[1]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Value",*(unsigned int *)&v5[4]);
  *v5 = 0;
  return;
}


// Function: GolfGetDrivingConvConsumers @ 0xcf830
void GolfGetDrivingConvConsumers(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  char *v1; // r4
  int4 v2;
  
  v2 = dat_25ae8c;
  if ((dat_25ae8c) || (v2 = dat_25ae90, dat_25ae90))
    v1 = (char *)(v2 + 0x1200);
  else {
    if (!dat_25b014)
      return;
    v1 = (char *)(dat_25b014 + 0x10d8);
  }
  if ((v1[1]) && (_ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"GolfConvConsumers",a3))) {
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*v1);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)v1[1]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22c600,(uint1)v1[2]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Avalid",(uint1)v1[3]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Value",*(unsigned short *)&v1[4]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22ccdd,(uint1)v1[6]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22cce1,(uint1)v1[7]);
    *v1 = 0;
  }
  return;
}


// Function: GolfGetConvConsumersInfo @ 0xcf8f4
void GolfGetConvConsumersInfo(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  int4 v1;
  
  v1 = dat_25ae8c;
  if ((((dat_25ae8c) || (v1 = dat_25ae90, dat_25ae90)) && (*(char *)(v1 + 0x1251))) && (_ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"GolfConvConsumersInfo",a3))) {
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0x1250));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0x1251));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22cc5a,(uint1)*(char *)(v1 + 0x1252));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22cca4,(uint1)*(char *)(v1 + 0x1253));
    _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,0x22ccfb,v1 + 0x1254,4);
    *(char *)(v1 + 0x1250) = 0;
  }
  return;
}


// Function: GolfGetService @ 0xcf98c
void GolfGetService(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3,unsigned int a4,unsigned int a5,unsigned int a6)
{
  int4 v1;
  char *v2; // r4
  char *v3; // r5
  char *v4; // r6
  char *v5; // r7
  char *v6; // r8
  
  v1 = dat_25ae8c;
  if ((dat_25ae8c) || (v1 = dat_25ae90, dat_25ae90)) {
    v5 = (char *)(v1 + 0x12a8);
    v4 = (char *)(v1 + 0x12b0);
    v6 = (char *)(v1 + 0x1264);
    v3 = (char *)(v1 + 0x12b8);
    v2 = (char *)(v1 + 0x12c0);
  }
  else {
    if (!dat_25b014)
      return;
    v5 = (char *)(dat_25b014 + 0xfa8);
    v4 = (char *)(dat_25b014 + 0xfb0);
    v6 = (char *)(dat_25b014 + 0xf64);
    v3 = (char *)(dat_25b014 + 0xfb8);
    v2 = (char *)(dat_25b014 + 0xfc0);
  }
  if ((v6[1]) && (_ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"GolfVehicleNo"))) {
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*v6);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)v6[1]);
    _ZN11CJNIHandler17SetByteArrayFieldEPKciS1_i(0x25b4c8,0x22b814,0x40,&v6[2],strlen(&v6[2]));
    *v6 = 0;
  }
  if ((v5[1]) && (_ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a3,"GolfDaysComm"))) {
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*v5);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)v5[1]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ShowType",*(unsigned short *)&v5[2]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Value",*(unsigned int *)&v5[4]);
    *v5 = 0;
  }
  if ((v4[1]) && (v1 = _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a4,"GolfDaysComm"), v1)) {
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*v4);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)v4[1]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ShowType",*(unsigned short *)&v4[2]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Value",*(unsigned int *)&v4[4]);
    *v4 = 0;
  }
  if ((v3[1]) && (v1 = _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a5,"GolfDistanceCommon"), v1)) {
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*v3);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)v3[1]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ShowType",(uint1)v3[2]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22c600,(uint1)v3[3]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Value",*(unsigned int *)&v3[4]);
    *v3 = 0;
  }
  if ((v2[1]) && (v1 = _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a6,"GolfDistanceCommon"), v1)) {
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*v2);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)v2[1]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ShowType",(uint1)v2[2]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22c600,(uint1)v2[3]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Value",*(unsigned int *)&v2[4]);
    *v2 = 0;
  }
  return;
}


// Function: GolfGetACData @ 0xcfc30
void GolfGetACData(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  int4 v1;
  char *v2; // r4
  
  v1 = dat_25ae8c;
  if ((dat_25ae8c) || (v1 = dat_25ae90, dat_25ae90))
    v2 = (char *)(v1 + 0x12cc);
  else {
    if (!dat_25b014)
      return;
    v2 = (char *)(dat_25b014 + 0x1398);
  }
  if ((v2[1]) && (_ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"GolfACData",a3))) {
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*v2);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)v2[1]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Profile",(uint1)v2[2]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgAutoRecircule",(uint1)v2[3]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"SwHot",(uint1)v2[4]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ClearAir",(uint1)v2[5]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ClearAirPro",(uint1)v2[6]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ChairSwSync",(uint1)v2[7]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"nLtChairWind",(uint1)v2[8]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"nRtChairWind",(uint1)v2[9]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AutomaticSupplementaryHeater",(uint1)v2[10]);
    *v2 = 0;
  }
  return;
}


// Function: GolfGetAdtEsc @ 0xcfd38
void GolfGetAdtEsc(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  int4 v1;
  
  v1 = dat_25ae8c;
  if ((((dat_25ae8c) || (v1 = dat_25ae90, dat_25ae90)) && (*(int4 *)(v1 + 0x12dc))) && (_ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"GolfAdtEscSystem",a3))) {
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0x12d8));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0x12dc));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22cdaf,*(unsigned int *)(v1 + 0x12e0));
    *(unsigned int *)(v1 + 0x12d8) = 0;
  }
  return;
}


// Function: GolfGetAdtTyres @ 0xcfdac
void GolfGetAdtTyres(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  int4 v1;
  
  v1 = dat_25ae8c;
  if ((((dat_25ae8c) || (v1 = dat_25ae90, dat_25ae90)) && (*(int4 *)(v1 + 0x12ec))) && (_ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"GolfAdtTyres",a3))) {
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0x12e8));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0x12ec));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"SetBtn",*(unsigned int *)(v1 + 0x12f0));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"SpeedWarning",*(unsigned int *)(v1 + 0x12f4));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"WarnningAt",*(unsigned int *)(v1 + 0x12f8));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zjstyjc",*(unsigned int *)(v1 + 0x12fc));
    *(unsigned int *)(v1 + 0x12e8) = 0;
  }
  return;
}


// Function: GolfGetAdtDriverAssist @ 0xcfe54
void GolfGetAdtDriverAssist(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  int4 v1;
  
  v1 = dat_25ae8c;
  if ((dat_25ae8c) || (v1 = dat_25ae90, dat_25ae90)) {
    if ((*(int4 *)(v1 + 0x1304)) && (_ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"GolfAdtDriverAssist"))) {
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0x1300));
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0x1304));
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"LaneAssist",*(unsigned int *)(v1 + 0x1308));
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22cdfe,*(unsigned int *)(v1 + 0x130c));
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AssSystem",*(unsigned int *)(v1 + 0x1310));
      *(unsigned int *)(v1 + 0x1300) = 0;
    }
    if ((*(int4 *)(v1 + 0x1318)) && (_ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a3,"GolfAdtDriverAssist2"))) {
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0x1314));
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0x1318));
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"LastDisSelected",*(unsigned int *)(v1 + 0x131c));
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"FrontAssActive",*(unsigned int *)(v1 + 0x1320));
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"FrontAssAdvance",*(unsigned int *)(v1 + 0x1324));
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"FrontAssDisplay",*(unsigned int *)(v1 + 0x1328));
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ACCDriveProgram",*(unsigned int *)(v1 + 0x132c));
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ACCDistance",*(unsigned int *)(v1 + 0x1330));
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DphjSyatem",*(unsigned int *)(v1 + 0x1334));
      *(unsigned int *)(v1 + 0x1314) = 0;
    }
  }
  return;
}


// Function: GolfGetAdtPM @ 0xcffb0
void GolfGetAdtPM(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  int4 v1;
  
  v1 = dat_25ae8c;
  if ((((dat_25ae8c) || (v1 = dat_25ae90, dat_25ae90)) && (*(int4 *)(v1 + 0x133c))) && (_ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"GolfAdtParkAndM",a3))) {
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0x1338));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0x133c));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ActiveAutomatically",*(unsigned int *)(v1 + 0x1340));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"FrontVol",*(unsigned int *)(v1 + 0x1344));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"FrontTone",*(unsigned int *)(v1 + 0x1348));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RearTone",*(unsigned int *)(v1 + 0x134c));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RearVol",*(unsigned int *)(v1 + 0x1350));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AudioLowering",*(unsigned int *)(v1 + 0x1354));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Active",*(unsigned int *)(v1 + 0x1358));
    *(unsigned int *)(v1 + 0x1338) = 0;
  }
  return;
}


// Function: GolfGetAdtLight @ 0xd0088
void GolfGetAdtLight(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  int4 v1;
  
  v1 = dat_25ae8c;
  if ((dat_25ae8c) || (v1 = dat_25ae90, dat_25ae90)) {
    if ((*(int4 *)(v1 + 0x1360)) && (_ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"GolfAdtLight"))) {
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0x135c));
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0x1360));
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"SwitchTime",*(unsigned int *)(v1 + 0x1364));
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"HeadControl",*(unsigned int *)(v1 + 0x1368));
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"LaneFlash",*(unsigned int *)(v1 + 0x136c));
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"InstructLight",*(unsigned int *)(v1 + 0x1370));
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"CommingHomeFunc",*(unsigned int *)(v1 + 0x1374));
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"LeavingHomeFunc",*(unsigned int *)(v1 + 0x1378));
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DynamicLightAss",*(unsigned int *)(v1 + 0x137c));
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dtddsd",*(unsigned int *)(v1 + 0x1380));
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"LightDistance",*(unsigned int *)(v1 + 0x1384));
      *(unsigned int *)(v1 + 0x135c) = 0;
    }
    if ((*(int4 *)(v1 + 0x138c)) && (_ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a3,"GolfAdtLight2"))) {
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 5000));
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0x138c));
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"TravalMode",*(unsigned int *)(v1 + 0x1390));
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Doorambient",*(unsigned int *)(v1 + 0x1394));
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"FootwellLight",*(unsigned int *)(v1 + 0x1398));
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Syqyhjldtz",*(unsigned int *)(v1 + 0x139c));
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Qbhjzmdldtz",*(unsigned int *)(v1 + 0x13a0));
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Cdhjzmdldtz",*(unsigned int *)(v1 + 0x13a4));
      *(unsigned int *)(v1 + 5000) = 0;
    }
  }
  return;
}


// Function: GolfGetAdtMW @ 0xd0240
void GolfGetAdtMW(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  int4 v1;
  
  v1 = dat_25ae8c;
  if ((((dat_25ae8c) || (v1 = dat_25ae90, dat_25ae90)) && (*(int4 *)(v1 + 0x13ac))) && (_ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"GolfAdtMirrorsAndW",a3))) {
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0x13a8));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0x13ac));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"SyncAdjust",*(unsigned int *)(v1 + 0x13b0));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"LowerReversing",*(unsigned int *)(v1 + 0x13b4));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"WipingInRain",*(unsigned int *)(v1 + 0x13b8));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RearWipeInRearGear",*(unsigned int *)(v1 + 0x13bc));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"FoldAwayAfterParking",*(unsigned int *)(v1 + 0x13c0));
    *(unsigned int *)(v1 + 0x13a8) = 0;
  }
  return;
}


// Function: GolfGetAdtOC @ 0xd02f8
void GolfGetAdtOC(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  int4 v1;
  
  v1 = dat_25ae8c;
  if ((((dat_25ae8c) || (v1 = dat_25ae90, dat_25ae90)) && (*(int4 *)(v1 + 0x13c8))) && (_ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"GolfAdtOpenAndC",a3))) {
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0x13c4));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0x13c8));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ConvOpening",*(unsigned int *)(v1 + 0x13cc));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DoorUnlocking",*(unsigned int *)(v1 + 0x13d0));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AutomaticLocking",*(unsigned int *)(v1 + 0x13d4));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Gyshwxg",*(unsigned int *)(v1 + 0x13d8));
    *(unsigned int *)(v1 + 0x13c4) = 0;
  }
  return;
}


// Function: GolfGetAdtMFD @ 0xd03a0
void GolfGetAdtMFD(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  int4 v1;
  
  v1 = dat_25ae8c;
  if ((((dat_25ae8c) || (v1 = dat_25ae90, dat_25ae90)) && (*(int4 *)(v1 + 0x13e0))) && (_ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"GolfAdtMFD",a3))) {
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0x13dc));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0x13e0));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"CurConsumption",*(unsigned int *)(v1 + 0x13e4));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AvgConsumption",*(unsigned int *)(v1 + 0x13e8));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ConvConsumption",*(unsigned int *)(v1 + 0x13ec));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"EcoTips",*(unsigned int *)(v1 + 0x13f0));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"TravalTime",*(unsigned int *)(v1 + 0x13f4));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DisTravelled",*(unsigned int *)(v1 + 0x13f8));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AvgSpeed",*(unsigned int *)(v1 + 0x13fc));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DigSpeedDisplay",*(unsigned int *)(v1 + 0x1400));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"SpeedWarning",*(unsigned int *)(v1 + 0x1404));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"OilTemp",*(unsigned int *)(v1 + 0x1408));
    *(unsigned int *)(v1 + 0x13dc) = 0;
  }
  return;
}


// Function: GolfGetAdtUntis @ 0xd04a8
void GolfGetAdtUntis(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  int4 v1;
  
  v1 = dat_25ae8c;
  if ((((dat_25ae8c) || (v1 = dat_25ae90, dat_25ae90)) && (*(int4 *)(v1 + 0x1410))) && (_ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"GolfAdtUnits",a3))) {
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0x140c));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0x1410));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Distance",*(unsigned int *)(v1 + 0x1414));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Speed",*(unsigned int *)(v1 + 0x1418));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d064,*(unsigned int *)(v1 + 0x141c));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Volume",*(unsigned int *)(v1 + 0x1420));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Consumption",*(unsigned int *)(v1 + 0x1424));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Pressure",*(unsigned int *)(v1 + 0x1428));
    *(unsigned int *)(v1 + 0x140c) = 0;
  }
  return;
}


// Function: GolfGetAdtChair @ 0xd0570
void GolfGetAdtChair(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  int4 v1;
  
  v1 = dat_25ae8c;
  if ((((dat_25ae8c) || (v1 = dat_25ae90, dat_25ae90)) && (*(int4 *)(v1 + 0x1430))) && (_ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"GolfAdtChair",a3))) {
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0x142c));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0x1430));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"KeyActive",*(unsigned int *)(v1 + 0x1434));
    *(unsigned int *)(v1 + 0x142c) = 0;
  }
  return;
}


// Function: GolfGetOilInfo @ 0xd05e4
void GolfGetOilInfo(unsigned int a0,unsigned int a1,unsigned int a2)
{
  int4 v1;
  
  v1 = dat_25ae8c;
  if (((dat_25ae8c) && (*(char *)(dat_25ae8c + 0x1249))) && (_ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"GolfDrivingOil"))) {
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0x1248));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0x1249));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Value",(uint1)*(char *)(v1 + 0x124a));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22b9f1,(uint1)*(char *)(v1 + 0x124b));
    *(char *)(v1 + 0x1248) = 0;
  }
  return;
}


// Function: GmRzcGetOnStarWifiPoint @ 0xfbadc
void GmRzcGetOnStarWifiPoint(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b0ec;
  if (!dat_25b0ec)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"GM_OnStar_Wifi_Point",a0,a1);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0x1348));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0x134c));
  _ZN11CJNIHandler17SetByteArrayFieldEPKciS1_i(0x25b4c8,"szData",0x18,v1 + 0x1350,0x18);
  *(unsigned int *)(v1 + 0x1348) = 0;
  return;
}


// Function: GmRzcGetOnStarWifiPassWord @ 0xfbb48
void GmRzcGetOnStarWifiPassWord(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b0ec;
  if (!dat_25b0ec)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"GM_OnStar_Wifi_PassWord",a0,a1);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0x1368));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0x136c));
  _ZN11CJNIHandler17SetByteArrayFieldEPKciS1_i(0x25b4c8,"szData",0x18,v1 + 0x1370,0x18);
  *(unsigned int *)(v1 + 0x1368) = 0;
  return;
}


// Function: GmDealAutoPark @ 0xfbbb4
void GmDealAutoPark(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b0ec;
  if (!dat_25b0ec)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"GM_AutoPark");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 5000));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0x138c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22b9ec,*(unsigned int *)(v1 + 0x1390));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x237b1f,*(unsigned int *)(v1 + 0x1394));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22b9f1,*(unsigned int *)(v1 + 0x1398));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x232abe,*(unsigned int *)(v1 + 0x139c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"TsMsg",*(unsigned int *)(v1 + 0x13a0));
  *(unsigned int *)(v1 + 5000) = 0;
  return;
}


// Function: GmRzcGetCarInfo3 @ 0xfbc5c
void GmRzcGetCarInfo3(unsigned int a0,unsigned int a1,unsigned int a2,int4 a3) // return-dupe x2
{
  int4 v1;
  
  v1 = dat_25b0ec;
  if (!dat_25b0ec)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"GM_CarInfo3",a3);
  if (!a3) {
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"TpmsUpdate",*(unsigned int *)(v1 + 0x13a4));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"TpmsUpdateOnce",*(unsigned int *)(v1 + 0x13a8));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"TpmsDw",*(unsigned int *)(v1 + 0x13ac));
    _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,"TpmsVal",v1 + 0x13b0,4);
    *(unsigned int *)(v1 + 0x13a4) = 0;
    return;
  }
  if (a3 == 1) {
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"YhUpdate",*(unsigned int *)(v1 + 0x13c0));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"YhUpdateOnce",*(unsigned int *)(v1 + 0x13c4));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2305c9,*(unsigned int *)(v1 + 0x13c8));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d57f,*(unsigned int *)(v1 + 0x13cc));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23146c,*(unsigned int *)(v1 + 0x13d0));
    *(unsigned int *)(v1 + 0x13c0) = 0;
    return;
  }
  if (a3 != 2)
    return;
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"TripUpdate",*(unsigned int *)(v1 + 0x13d4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"TripUpdateOnce",*(unsigned int *)(v1 + 0x13d8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"TripLc",*(unsigned int *)(v1 + 0x13dc));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"TripCs",*(unsigned int *)(v1 + 0x13e0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"TripHyl",*(unsigned int *)(v1 + 0x13e4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"TripPjyh",*(unsigned int *)(v1 + 0x13e8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"TripSsyh",*(unsigned int *)(v1 + 0x13ec));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"TripALc",*(unsigned int *)(v1 + 0x13f0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"TripAPjcs",*(unsigned int *)(v1 + 0x13f4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"TripAHyl",*(unsigned int *)(v1 + 0x13f8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"TripAPjyh",*(unsigned int *)(v1 + 0x13fc));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"TripBLc",*(unsigned int *)(v1 + 0x1400));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"TripBPjcs",*(unsigned int *)(v1 + 0x1404));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"TripBHyl",*(unsigned int *)(v1 + 0x1408));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"TripBPjyh",*(unsigned int *)(v1 + 0x140c));
  *(unsigned int *)(v1 + 0x13d4) = 0;
  return;
}


// Function: GmRzcGetCarCdDeviceInfo @ 0xfbe44
void GmRzcGetCarCdDeviceInfo(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b0ec;
  if (!dat_25b0ec)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"GM_Rzc_CdDevice_Info",a0,a1);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0x1410));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0x1414));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Power",*(unsigned int *)(v1 + 0x1418));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x237bf4,*(unsigned int *)(v1 + 0x141c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x237bf9,*(unsigned int *)(v1 + 0x1420));
  _ZN11CJNIHandler17SetByteArrayFieldEPKciS1_i(0x25b4c8,"TitleData",0x28,v1 + 0x1424,0x28);
  *(unsigned int *)(v1 + 0x1410) = 0;
  return;
}


// Function: GmRzcGetTrafficWarn @ 0xfbee0
void GmRzcGetTrafficWarn(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b0ec;
  if (!dat_25b0ec)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"GM_Rzc_TrafficWarn");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0x144c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0x1450));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Hfcltgjs",*(unsigned int *)(v1 + 0x1454));
  *(unsigned int *)(v1 + 0x144c) = 0;
  return;
}


// Function: GmRzcTouchCmd @ 0xfbf44
void GmRzcTouchCmd(unsigned int a0,unsigned int a1,char a2,unsigned int a3,unsigned int a4)
{
  if (dat_25b0ec) {
    _ZN10CCanGM_Rzc8TouchCmdEhii(dat_25b0ec,(uint1)a2,a3,a4); // tail-call
    return;
  }
  return;
}


// Function: GmRzcCameraCmd @ 0xfbf68
void GmRzcCameraCmd(unsigned int a0,unsigned int a1,char a2,char a3,char a4,uint4 a5,uint4 a6,uint4 a7)
{
  uint4 a4_1; // stack + 0x0
  char v1;
  
  v1 = a4;
  if (dat_25b0ec) {
    a4_1 = a5 & 0xff;
    a5 = a6 & 0xff;
    a6 = a7 & 0xff;
    _ZN10CCanGM_Rzc9CameraCmdEhhhhhh(dat_25b0ec,(uint1)a2,(uint1)a3,(uint1)v1); // tail-call
    return;
  }
  return;
}


// Function: GmRzcAudioCmd @ 0xfbf9c
void GmRzcAudioCmd(unsigned int a0,unsigned int a1,char a2)
{
  if (dat_25b0ec) {
    _ZN10CCanGM_Rzc8AudioCmdEh(dat_25b0ec,(uint1)a2); // tail-call
    return;
  }
  return;
}


// Function: GetLrRadarInfo @ 0xfc2d0
void GetLrRadarInfo(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe x2
{
  int4 v1; // r0
  char v2 [16]; // q12
  
  v1 = _ZN10CCanHanler10GetCanInfoEv(&Can);
  if (!v1) {
    switch(0x1ff500) {
      case 0x1ff500:
        VectorShiftLeft(v2,0xc,0x20,1);
        __gnu_unwind_execute(6,"[lgb]CanNative"); // tail-call
        return;
      
    }
  }
  if ((!*(int4 *)(v1 + 0x314)) && (!*(int4 *)(v1 + 0x330)))
    return;
  _ZN11CJNIHandler6SetEnvEP7_JNIEnv(0x25b4c8,a0);
  if (!_ZN11CJNIHandler13FindDataClassEPKc(0x25b4c8,"CAN_RadarInfo"))
    return;
  if (*(int4 *)(v1 + 0x314)) {
    _ZN11CJNIHandler6SetObjEP8_jobject(0x25b4c8,a2);
    *(unsigned int *)(v1 + 0x314) = 0;
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",1);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0x318));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"nLeftDis",*(unsigned int *)(v1 + 0x31c));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"nMidLtDis",*(unsigned int *)(v1 + 800));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"nMidRtDis",*(unsigned int *)(v1 + 0x324));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"nRightDis",*(unsigned int *)(v1 + 0x328));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"dwTick",*(unsigned int *)(v1 + 0x32c));
  }
  if (!*(int4 *)(v1 + 0x330))
    return;
  _ZN11CJNIHandler6SetObjEP8_jobject(0x25b4c8,a3);
  *(unsigned int *)(v1 + 0x330) = 0;
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",1);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0x334));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"nLeftDis",*(unsigned int *)(v1 + 0x338));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"nMidLtDis",*(unsigned int *)(v1 + 0x33c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"nMidRtDis",*(unsigned int *)(v1 + 0x340));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"nRightDis",*(unsigned int *)(v1 + 0x344));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"dwTick",*(unsigned int *)(v1 + 0x348)); // tail-call
  return;
}


// Function: GeelyRzcGetPmData @ 0xfccec
void GeelyRzcGetPmData(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25af8c;
  if (!dat_25af8c)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"Geely_PmInfo",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf50));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf51));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"InPm25",*(unsigned int *)(v1 + 0xf54));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"OutPm25",*(unsigned int *)(v1 + 0xf58));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22b9f1,*(unsigned int *)(v1 + 0xf5c));
  *(char *)(v1 + 0xf50) = 0;
  return;
}


// Function: GeelyRzcSendTouch @ 0xfcd74
void GeelyRzcSendTouch(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25af8c) {
    _ZN12CCanGeelyEC78TouchKeyEhh(dat_25af8c,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: GeelyRzcGetTpmsData @ 0xfd06c
void GeelyRzcGetTpmsData(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25af8c;
  if (!dat_25af8c)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"Geely_TpmsInfo");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf60));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf61));
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,0x22dd95,v1 + 0xf64,4);
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,0x22c5fc,v1 + 0xf74,4);
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,0x237f8f,v1 + 0xf84,4);
  *(char *)(v1 + 0xf60) = 0;
  return;
}


// Function: GotoAcWin @ 0x106af4
void GotoAcWin(void)
{
  int4 v1; // r0
  
  v1 = _ZN10CCanHanler10GetCanInfoEv(&Can);
  if (v1) {
    _ZN4CCan6GotoACEv(v1); // tail-call
    return;
  }
  return;
}


// Function: GeelyRzcGetLangSet @ 0x102d80
void GeelyRzcGetLangSet(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25af8c;
  if (!dat_25af8c)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"Geely_LangSet",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf94));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf95));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22c5fc,(uint1)*(char *)(v1 + 0xf96));
  *(char *)(v1 + 0xf94) = 0;
  return;
}


// Function: GeelyRzcGetSet @ 0x102de4
void GeelyRzcGetSet(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25af8c;
  if (!dat_25af8c)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"Geely_Set",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf97));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf98));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2393ea,(uint1)*(char *)(v1 + 0xf99));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Sftslx",(uint1)*(char *)(v1 + 0xf9a));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dsjgy",(uint1)*(char *)(v1 + 0xf9b));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Bccdms",(uint1)*(char *)(v1 + 0xf9c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Rymkqscbjpz",(uint1)*(char *)(v1 + 0xf9d));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Kjjspz",(uint1)*(char *)(v1 + 0xf9e));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Lksspz",(uint1)*(char *)(v1 + 3999));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zchsjzd",(uint1)*(char *)(v1 + 4000));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ccfjbj",(uint1)*(char *)(v1 + 0xfa1));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zjxcd",(uint1)*(char *)(v1 + 0xfa2));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Hbxzdkq",(uint1)*(char *)(v1 + 0xfa3));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Hbxzdjsjl",(uint1)*(char *)(v1 + 0xfa4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Hbxwysjs",(uint1)*(char *)(v1 + 0xfa5));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"SocSta",(uint1)*(char *)(v1 + 0xfa6));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22f554,(uint1)*(char *)(v1 + 0xfa7));
  *(char *)(v1 + 0xf97) = 0;
  return;
}


// Function: GolfGetEleSet @ 0x104e68
void GolfGetEleSet(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  unsigned int *v2; // r5
  
  v1 = dat_25ae8c;
  if (!dat_25ae8c)
    return;
  v2 = (unsigned int *)(dat_25ae8c + 0x1020);
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"GolfEleSet",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*v2);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0x1024));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zdcddl",*(unsigned int *)(v1 + 0x1028));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2379da,*(unsigned int *)(v1 + 0x102c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ktsyxdcgd",*(unsigned int *)(v1 + 0x1030));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Xdccdxx",*(unsigned int *)(v1 + 0x1034));
  *v2 = 0;
  return;
}


// Function: GolfGetElefRangeData @ 0x104ef8
void GolfGetElefRangeData(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe x2
{
  int4 v1;
  unsigned int v2;
  
  v1 = dat_25ae8c;
  if (!dat_25ae8c)
    return;
  v2 = a3;
  if (_ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"GolfRange",a3)) {
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0x1208));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0x1209));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Value",*(unsigned short *)(v1 + 0x120a));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22c600,*(unsigned short *)(v1 + 0x120c));
    *(char *)(v1 + 0x1208) = 0;
  }
  if (!_ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a3,"GolfRange",v2))
    return;
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0x120e));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0x120f));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Value",*(unsigned short *)(v1 + 0x1210));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22c600,*(unsigned short *)(v1 + 0x1212));
  *(char *)(v1 + 0x120e) = 0;
  return;
}


// Function: GolfGetAveEleConData @ 0x104ff0
void GolfGetAveEleConData(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3,unsigned int a4) // return-dupe x2
{
  int4 v1;
  int4 v2; // r0
  unsigned int v3;
  
  v1 = dat_25ae8c;
  if (!dat_25ae8c)
    return;
  v3 = a3;
  if (_ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"GolfDrivingComm",a3)) {
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0x1218));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0x1219));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22c600,(uint1)*(char *)(v1 + 0x121a));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Avalid",(uint1)*(char *)(v1 + 0x121b));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Value",(int4)(int8)*(float8 *)(v1 + 0x1220));
    *(char *)(v1 + 0x1218) = 0;
  }
  v2 = _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a3,"GolfDrivingComm",v3);
  if (v2) {
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0x1228));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0x1229));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22c600,(uint1)*(char *)(v1 + 0x122a));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Avalid",(uint1)*(char *)(v1 + 0x122b));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Value",(int4)(int8)*(float8 *)(v1 + 0x1230));
    *(char *)(v1 + 0x1228) = 0;
  }
  v2 = _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a4,"GolfDrivingComm",v3);
  if (!v2)
    return;
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0x1238));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0x1239));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22c600,(uint1)*(char *)(v1 + 0x123a));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Avalid",(uint1)*(char *)(v1 + 0x123b));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Value",(int4)(int8)*(float8 *)(v1 + 0x1240));
  *(char *)(v1 + 0x1238) = 0;
  return;
}


// Function: GolfGetEleData @ 0x1051b8
void GolfGetEleData(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25ae8c;
  if (!dat_25ae8c)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"GolfEleData");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0x14dc));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0x14e0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2389fc,*(unsigned int *)(v1 + 0x14e4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x239c33,*(unsigned int *)(v1 + 0x14e8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x239c38,*(unsigned int *)(v1 + 0x14ec));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23951e,*(unsigned int *)(v1 + 0x14f0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x239c3d,*(unsigned int *)(v1 + 0x14f4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x235c9d,*(unsigned int *)(v1 + 0x14f8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x233036,*(unsigned int *)(v1 + 0x14fc));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x239c42,*(unsigned int *)(v1 + 0x1500));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x239c46,*(unsigned int *)(v1 + 0x1504));
  *(unsigned int *)(v1 + 0x14dc) = 0;
  return;
}


// Function: GolfGetMeterSet @ 0x10529c
void GolfGetMeterSet(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25ae8c;
  if (!dat_25ae8c)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"GolfMeterSet");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0x1038));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0x103c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e060,*(unsigned int *)(v1 + 0x1040));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"LMode",*(unsigned int *)(v1 + 0x1044));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RMode",*(unsigned int *)(v1 + 0x1048));
  *(unsigned int *)(v1 + 0x1038) = 0;
  return;
}


// Function: GolfGetOtherSet @ 0x105320
void GolfGetOtherSet(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25ae8c;
  if (!dat_25ae8c)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"GolfOtherSet");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0x1053));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0x1054));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"EscSystem",(uint1)*(char *)(v1 + 0x1055));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AutoStop",(uint1)*(char *)(v1 + 0x1056));
  *(char *)(v1 + 0x1053) = 0;
  return;
}


// Function: GmRzcCmdKey @ 0x10972c
void GmRzcCmdKey(unsigned int a0,unsigned int a1,char a2)
{
  if (dat_25b0ec) {
    _ZN10CCanGM_Rzc6CmdKeyEh(dat_25b0ec,(uint1)a2); // tail-call
    return;
  }
  return;
}


// Function: GmCaptivaOdGetPcInfo @ 0xfee6c
void GmCaptivaOdGetPcInfo(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b138;
  if (!dat_25b138)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"GmCaptivaOd_PcInfo",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf18));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf19));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d57f,*(unsigned int *)(v1 + 0xf1c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23862b,*(unsigned int *)(v1 + 0xf20));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"PjyhDw",(uint1)*(char *)(v1 + 0xf24));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"XxjlDw",(uint1)*(char *)(v1 + 0xf25));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d58a,(uint1)*(char *)(v1 + 0xf26));
  *(char *)(v1 + 0xf18) = 0;
  return;
}


// Function: GmCaptivaOdQuery @ 0xfef1c
void GmCaptivaOdQuery(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b138) {
    _ZN15CCanGmCaptivaOd5QueryEhh(dat_25b138,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: GolfGetDrivingDataSinSatrt @ 0x100530
void GolfGetDrivingDataSinSatrt(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3,unsigned int a4) // return-dupe x2
{
  int4 v1;
  int4 v2; // r0
  unsigned int v3;
  
  v1 = dat_25b014;
  if (!dat_25b014)
    return;
  v3 = a3;
  if (_ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"GolfRange",a3)) {
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xfd6));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xfd7));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Value",*(unsigned short *)(v1 + 0xfd8));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22c600,*(unsigned short *)(v1 + 0xfda));
    *(char *)(v1 + 0xfd6) = 0;
  }
  v2 = _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a3,"GolfRange",v3);
  if (v2) {
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xfe8));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xfe9));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Value",*(unsigned short *)(v1 + 0xfea));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22c600,*(unsigned short *)(v1 + 0xfec));
    *(char *)(v1 + 0xfe8) = 0;
  }
  v2 = _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a4,"GolfDrivingComm",v3);
  if (!v2)
    return;
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0x1060));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0x1061));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22c600,(uint1)*(char *)(v1 + 0x1062));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Avalid",(uint1)*(char *)(v1 + 0x1063));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Value",(int4)(int8)*(float8 *)(v1 + 0x1068));
  *(char *)(v1 + 0x1060) = 0;
  return;
}


// Function: GolfGetDrivingDataSinRefu @ 0x1006a4
void GolfGetDrivingDataSinRefu(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3,unsigned int a4) // return-dupe x2
{
  int4 v1;
  int4 v2; // r0
  unsigned int v3;
  
  v1 = dat_25b014;
  if (!dat_25b014)
    return;
  v3 = a3;
  if (_ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"GolfRange",a3)) {
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xfdc));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xfdd));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Value",*(unsigned short *)(v1 + 0xfde));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22c600,*(unsigned short *)(v1 + 0xfe0));
    *(char *)(v1 + 0xfdc) = 0;
  }
  v2 = _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a3,"GolfRange",v3);
  if (v2) {
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xfee));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xfef));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Value",*(unsigned short *)(v1 + 0xff0));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22c600,*(unsigned short *)(v1 + 0xff2));
    *(char *)(v1 + 0xfee) = 0;
  }
  v2 = _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a4,"GolfDrivingComm",v3);
  if (!v2)
    return;
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0x1070));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0x1071));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22c600,(uint1)*(char *)(v1 + 0x1072));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Avalid",(uint1)*(char *)(v1 + 0x1073));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Value",(int4)(int8)*(float8 *)(v1 + 0x1078));
  *(char *)(v1 + 0x1070) = 0;
  return;
}


// Function: GolfGetDrivingDataLongTerm @ 0x100828
void GolfGetDrivingDataLongTerm(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3,unsigned int a4) // return-dupe x2
{
  int4 v1;
  int4 v2; // r0
  unsigned int v3;
  
  v1 = dat_25b014;
  if (!dat_25b014)
    return;
  v3 = a3;
  if (_ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"GolfRange",a3)) {
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xfe2));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xfe3));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Value",*(unsigned short *)(v1 + 0xfe4));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22c600,*(unsigned short *)(v1 + 0xfe6));
    *(char *)(v1 + 0xfe2) = 0;
  }
  v2 = _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a3,"GolfRange",v3);
  if (v2) {
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xff4));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xff5));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Value",*(unsigned short *)(v1 + 0xff6));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22c600,*(unsigned short *)(v1 + 0xff8));
    *(char *)(v1 + 0xff4) = 0;
  }
  v2 = _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a4,"GolfDrivingComm",v3);
  if (!v2)
    return;
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0x1080));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0x1081));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22c600,(uint1)*(char *)(v1 + 0x1082));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Avalid",(uint1)*(char *)(v1 + 0x1083));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Value",(int4)(int8)*(float8 *)(v1 + 0x1088));
  *(char *)(v1 + 0x1080) = 0;
  return;
}


// Function: GolfGetDrivingMode3Selection @ 0x10099c
void GolfGetDrivingMode3Selection(unsigned int a0,unsigned int a1,unsigned int a2,int4 a3) // return-dupe
{
  char *v1; // r4
  
  if (!dat_25b014)
    return;
  if (a3) // branch-flip
    v1 = (char *)(dat_25b014 + 0x126b);
  else {
    v1 = (char *)(dat_25b014 + 0x1264);
  }
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"GolfWcDrivingMode3Selection",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*v1);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)v1[1]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"E_MODE",(uint1)v1[2]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2389d9,(uint1)v1[3]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Xdcwc",(uint1)v1[4]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Xdccd",(uint1)v1[5]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2389ea,(uint1)v1[6]);
  *v1 = 0;
  return;
}


// Function: GolfGetMixView @ 0x100a50
void GolfGetMixView(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b014;
  if (!dat_25b014)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"GolfWcMixView");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0x13cc));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0x13cd));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2389fc,*(unsigned int *)(v1 + 0x13d0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x236ddf,*(unsigned int *)(v1 + 0x13d4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x233036,*(unsigned int *)(v1 + 0x13d8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Lpflc",*(unsigned int *)(v1 + 0x13dc));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Lpfbl",*(unsigned int *)(v1 + 0x13e0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dqdcdl",*(unsigned int *)(v1 + 0x13e4));
  *(char *)(v1 + 0x13cc) = 0;
  return;
}


// Function: GolfGetMixDrivingSet @ 0x100b08
void GolfGetMixDrivingSet(unsigned int a0,unsigned int a1,unsigned int a2,int4 a3) // return-dupe
{
  char *v1; // r4
  
  if (!dat_25b014)
    return;
  if (a3) // branch-flip
    v1 = (char *)(dat_25b014 + 0x1250);
  else {
    v1 = (char *)(dat_25b014 + 0x123c);
  }
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"GolfWcMixDrivingSet",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*v1);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)v1[1]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zdcddl",*(unsigned int *)&v1[4]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2379da,*(unsigned int *)&v1[8]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ktsyxdcgd",*(unsigned int *)&v1[0xc]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Xdccdxx",*(unsigned int *)&v1[0x10]);
  *v1 = 0;
  return;
}


// Function: GolfWcGetGetFwdLightInfo @ 0x100bb0
void GolfWcGetGetFwdLightInfo(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b014;
  if (!dat_25b014)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"GolfWcFwdLight");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0x1274));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0x1275));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"FwdVaild",*(unsigned int *)(v1 + 0x1278));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DgsdZdVaild",*(unsigned int *)(v1 + 0x127c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x238a65,*(unsigned int *)(v1 + 0x1280));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"GxhyszhType",*(unsigned int *)(v1 + 0x1284));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Gxhldzh",*(unsigned int *)(v1 + 0x1288));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"GxhfwdVaild",*(unsigned int *)(v1 + 0x128c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x238a89,*(unsigned int *)(v1 + 0x1290));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dgsdld",*(unsigned int *)(v1 + 0x1294));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Gxhzfwdys",*(unsigned int *)(v1 + 0x1298));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Gxhffwdys",*(unsigned int *)(v1 + 0x129c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Gxhyszh",*(unsigned int *)(v1 + 0x12a0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Gxhcqyldzm",*(unsigned int *)(v1 + 0x12a4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Gxhzkqyldzm",*(unsigned int *)(v1 + 0x12a8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Gxhmyqldzm",*(unsigned int *)(v1 + 0x12ac));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Gxhjqyldzm",*(unsigned int *)(v1 + 0x12b0));
  *(char *)(v1 + 0x1274) = 0;
  return;
}


// Function: GolfMixDrivingSetCmd @ 0x100cfc
void GolfMixDrivingSetCmd(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b014) {
    _ZN10CCanGolfWc11MixDriveSetEhh(dat_25b014,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: GolfRzcGetEleManageInfo @ 0x10e088
void GolfRzcGetEleManageInfo(unsigned int a0,unsigned int a1,unsigned int a2,int4 a3)
{
  int4 v1; // r4
  unsigned int *v2; // r4
  
  if (dat_25ae8c) { // branch-flip
    if (a3 != 1) { // branch-flip
      if (a3 != 2) // branch-flip
        v1 = dat_25ae8c + 0x1580;
      else {
        v1 = dat_25ae8c + 0x1600;
      }
    }
    else {
      v1 = dat_25ae8c + 0x15c0;
    }
    v2 = (unsigned int *)(v1 + 8);
  }
  else {
    if (!dat_25b014)
      return;
    if (a3 != 1) { // branch-flip
      if (a3 != 2) // branch-flip
        v1 = dat_25b014 + 0x13c0;
      else {
        v1 = dat_25b014 + 0x1440;
      }
    }
    else {
      v1 = dat_25b014 + 0x1400;
    }
    v2 = (unsigned int *)(v1 + 0x28);
  }
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"GolfElePartManageInfo",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*v2);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",v2[1]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22b9f1,v2[2]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23b7f2,v2[3]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23b7f7,v2[4]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23b7fc,v2[5]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x237bf9,v2[6]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23530e,v2[7]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Yjsddl",v2[8]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zdcddl",v2[9]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22c6f1,v2[10]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Yjsdksxs",v2[0xb]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Yjsdksfz",v2[0xc]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Yjsdjsxs",v2[0xd]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Yjsdjsfz",v2[0xe]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Xdccdsx",v2[0xf]);
  *v2 = 0;
  return;
}


// Function: GetACInfo2 @ 0x10d188
void GetACInfo2(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  int4 v1; // r0
  int4 v2;
  char v3 [16]; // q12
  
  v1 = _ZN10CCanHanler10GetCanInfoEv(&Can);
  if (!v1) {
    switch(0x1ff500) {
      case 0x1ff500:
        VectorShiftLeft(v3,0xc,0x20,1);
        __gnu_unwind_execute(6,"[lgb]CanNative","jni, getACData pCan = NULL",a3,"jni, getACData pCan = NULL",&Stack00000000); // tail-call
        return;
      
    }
  }
  if (_ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"CAN_ACInfo")) {
    v2 = *(int4 *)(v1 + 0x1d8);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0x184));
    if (!v2)
      v2 = 7;
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22c19d,*(unsigned int *)(v1 + 0x188));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22c1a1,*(unsigned int *)(v1 + 0x18c));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgInnerLoop",*(unsigned int *)(v1 + 400));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgAQS",*(unsigned int *)(v1 + 0x194));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"nAutoLight",*(unsigned int *)(v1 + 0x198));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgDual",*(unsigned int *)(v1 + 0x19c));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgMaxFornt",*(unsigned int *)(v1 + 0x1a0));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgRearLight",*(unsigned int *)(v1 + 0x1a4));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgRearLock",*(unsigned int *)(v1 + 0x1a8));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgACMax",*(unsigned int *)(v1 + 0x1ac));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgDFBL",*(unsigned int *)(v1 + 0x1b0));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgEco",*(unsigned int *)(v1 + 0x1b4));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgAMB",*(unsigned int *)(v1 + 0x1b8));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgForeWindMode",*(unsigned int *)(v1 + 0x1bc));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgUpWind",*(unsigned int *)(v1 + 0x1c8));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgParallelWind",*(unsigned int *)(v1 + 0x1cc));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgDownWind",*(unsigned int *)(v1 + 0x1d0));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"nWindValue",*(unsigned int *)(v1 + 0x1d4));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"nWindMax",v2);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"nLtChairHot",*(unsigned int *)(v1 + 0x1e4));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"nRtChairHot",*(unsigned int *)(v1 + 0x1e8));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgAutoAC",*(unsigned int *)(v1 + 0x20c));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgSsd",*(unsigned int *)(v1 + 0x210));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"nWindAutoLevel",*(unsigned int *)(v1 + 0x214));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgLoopDisable",*(unsigned int *)(v1 + 0x218));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgAutoWind",*(unsigned int *)(v1 + 0x21c));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgPTC",*(unsigned int *)(v1 + 0x220));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"nInTemp",*(unsigned int *)(v1 + 0x224));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgAcErr1",*(unsigned int *)(v1 + 0x228));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgAcErr2",*(unsigned int *)(v1 + 0x22c));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgAcErr3",*(unsigned int *)(v1 + 0x230));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgAcErr4",*(unsigned int *)(v1 + 0x234));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgAcErr5",*(unsigned int *)(v1 + 0x238));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgRac",*(unsigned int *)(v1 + 0x23c));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"nRearTemp",*(unsigned int *)(v1 + 0x240));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgHeat",*(unsigned int *)(v1 + 0x24c));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"nEnergy",*(unsigned int *)(v1 + 0x250));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"bUpWindFlgR",*(unsigned int *)(v1 + 600));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"bParallelWindFlgR",*(unsigned int *)(v1 + 0x25c));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"bDownWindFlgR",*(unsigned int *)(v1 + 0x260));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"bDaulAc",*(unsigned int *)(v1 + 0x264));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgIon",*(unsigned int *)(v1 + 0x268));
    if (_Z13GetACTempSwapv() != 1) { // branch-flip
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"nLeftTemp",*(unsigned int *)(v1 + 0x1dc));
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"nRightTemp",*(unsigned int *)(v1 + 0x1e0));
      _ZN11CJNIHandler18SetStringCharFieldEPKcS1_(0x25b4c8,"szLtTemp",v1 + 0x1fc);
      v2 = 0x204;
    }
    else {
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"nLeftTemp",*(unsigned int *)(v1 + 0x1e0));
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"nRightTemp",*(unsigned int *)(v1 + 0x1dc));
      _ZN11CJNIHandler18SetStringCharFieldEPKcS1_(0x25b4c8,"szLtTemp",v1 + 0x204);
      v2 = 0x1fc;
    }
    _ZN11CJNIHandler18SetStringCharFieldEPKcS1_(0x25b4c8,"szRtTemp",v1 + v2);
    _ZN11CJNIHandler18SetStringCharFieldEPKcS1_(0x25b4c8,"szRearTemp",v1 + 0x244);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgAutoMode",*(unsigned int *)(v1 + 0x254));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"nLtChairWind",*(unsigned int *)(v1 + 0x26c));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"nRtChairWind",*(unsigned int *)(v1 + 0x270));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgWheelHot",*(unsigned int *)(v1 + 0x274));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgForeWindModeR",*(unsigned int *)(v1 + 0x278));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"nWindValueR",*(unsigned int *)(v1 + 0x27c));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"nRearAutoLight",*(unsigned int *)(v1 + 0x280));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"nRearWindValue",*(unsigned int *)(v1 + 0x284));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"bRearUpWindFlg",*(unsigned int *)(v1 + 0x288));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"bRearParallelWindFlg",*(unsigned int *)(v1 + 0x28c));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"bRearDownWindFlg",*(unsigned int *)(v1 + 0x290));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgAutoModeR",*(unsigned int *)(v1 + 0x294));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgAutoWindR",*(unsigned int *)(v1 + 0x298));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"bForeWindHotFlg",*(unsigned int *)(v1 + 0x29c));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22c429,*(unsigned int *)(v1 + 0x2a0));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"nRearRtTemp",*(unsigned int *)(v1 + 0x2a4));
    _ZN11CJNIHandler18SetStringCharFieldEPKcS1_(0x25b4c8,"szRearRtTemp",v1 + 0x2a8);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgAutoModeRear",*(unsigned int *)(v1 + 0x2b0));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgAutoWindRear",*(unsigned int *)(v1 + 0x2b4));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"nRearLtChairHot",*(unsigned int *)(v1 + 0x2b8));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"nRearRtChairHot",*(unsigned int *)(v1 + 700));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"nRearLtChairWind",*(unsigned int *)(v1 + 0x2c0));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"nRearRtChairWind",*(unsigned int *)(v1 + 0x2c4));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgSync",*(unsigned int *)(v1 + 0x2c8));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"bRearParallelWindFlgR",*(unsigned int *)(v1 + 0x2cc));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"bRearDownWindFlgR",*(unsigned int *)(v1 + 0x2d0));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgAutoModeRearR",*(unsigned int *)(v1 + 0x2d4));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"bRearDAULFlg",*(unsigned int *)(v1 + 0x2d8),a3); // tail-call
    return;
  }
  return;
}


// Function: G2TsGetKeyInfo @ 0x11a6c0
void G2TsGetKeyInfo(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b3ac;
  if (!dat_25b3ac)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"G2TsKeyInfo",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf18));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf19));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ztzmdfk",(uint1)*(char *)(v1 + 0xf1a));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Wxykfk",(uint1)*(char *)(v1 + 0xf1b));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Evmsfk",(uint1)*(char *)(v1 + 0xf1c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zqxjxz",(uint1)*(char *)(v1 + 0xf1d));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Yqxjxz",(uint1)*(char *)(v1 + 0xf1e));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zhxjxz",(uint1)*(char *)(v1 + 0xf1f));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Yhxjxz",(uint1)*(char *)(v1 + 0xf20));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23e4f0,(uint1)*(char *)(v1 + 0xf21));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23e4f4,(uint1)*(char *)(v1 + 0xf22));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Fdjqy",(uint1)*(char *)(v1 + 0xf23));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Fdxkd",(uint1)*(char *)(v1 + 0xf24));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23e505,(uint1)*(char *)(v1 + 0xf25));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dsbjgb",(uint1)*(char *)(v1 + 0xf26));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zdhsgb",(uint1)*(char *)(v1 + 0xf27));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Hsqjy",(uint1)*(char *)(v1 + 0xf28));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Absjy",(uint1)*(char *)(v1 + 0xf29));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23e524,(uint1)*(char *)(v1 + 0xf2a));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23e528,(uint1)*(char *)(v1 + 0xf2b));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23e52c,(uint1)*(char *)(v1 + 0xf2c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23e531,(uint1)*(char *)(v1 + 0xf2d));
  *(char *)(v1 + 0xf18) = 0;
  return;
}


// Function: G2TsGetDriveInfo @ 0x11a880
void G2TsGetDriveInfo(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b3ac;
  if (!dat_25b3ac)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"G2TsDriveInfo",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf30));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf31));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Fdjzs",*(unsigned int *)(v1 + 0xf34));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2330c0,(uint1)*(char *)(v1 + 0xf38));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Fdjlqywd",(uint1)*(char *)(v1 + 0xf39));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Fdjjyyl",(uint1)*(char *)(v1 + 0xf3a));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23e555,(uint1)*(char *)(v1 + 0xf3b));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23e55a,(uint1)*(char *)(v1 + 0xf3c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23e55f,(uint1)*(char *)(v1 + 0xf3d));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Xdcdy",(uint1)*(char *)(v1 + 0xf3e));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23e564,(uint1)*(char *)(v1 + 0xf3f));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2379da,(uint1)*(char *)(v1 + 0xf40));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2387c1,(uint1)*(char *)(v1 + 0xf41));
  *(char *)(v1 + 0xf30) = 0;
  return;
}


// Function: G2TsGetBaseInfo @ 0x11a99c
void G2TsGetBaseInfo(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b3ac;
  if (!dat_25b3ac)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"G2TsBaseInfo",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf44));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf45));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23e576,(uint1)*(char *)(v1 + 0xf46));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Znckmbxh",(uint1)*(char *)(v1 + 0xf47));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23e584,(uint1)*(char *)(v1 + 0xf48));
  *(char *)(v1 + 0xf44) = 0;
  return;
}


// Function: G2TsGetTimeInfo @ 0x11aa24
void G2TsGetTimeInfo(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b3ac;
  if (!dat_25b3ac)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"G2TsTimeInfo",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf49));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf4a));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22c6e6,(uint1)*(char *)(v1 + 0xf4b));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Month",(uint1)*(char *)(v1 + 0xf4c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22c6f1,(uint1)*(char *)(v1 + 0xf4d));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22c6fe,(uint1)*(char *)(v1 + 0xf4e));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22c703,(uint1)*(char *)(v1 + 0xf4f));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22c751,(uint1)*(char *)(v1 + 0xf50));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ktsyyysj",(uint1)*(char *)(v1 + 0xf51));
  *(char *)(v1 + 0xf49) = 0;
  return;
}


// Function: GetCanType @ 0xcceec
void GetCanType(void)
{
  _ZN10CCanHanler10GetCanTypeEv(&Can); // tail-call
  return;
}


// Function: GetSubType @ 0xccefc
void GetSubType(void)
{
  _ZN10CCanHanler10GetSubTypeEv(&Can); // tail-call
  return;
}


// Function: GetCanFsTp @ 0xccf0c
void GetCanFsTp(void)
{
  _ZN10CCanHanler10GetFsCanTpEv(); // tail-call
  return;
}


// Function: GetUpdateType @ 0xccfa0
int4 GetUpdateType(void)
{
  int4 v1; // r0
  int4 v2;
  
  v1 = _ZN10CCanHanler10GetCanInfoEv(&Can);
  v2 = 0;
  if ((v1) && (v2 = _ZN4CCan13GetUpdateTypeEv(v1), v2))
    _ZN4CCan13SetUpdateTypeEi(v1,0);
  return v2;
}


// Function: GetVersion @ 0xccfcc
void GetVersion(unsigned int a0,unsigned int a1,unsigned int a2)
{
  int4 v1; // r0
  unsigned int v2;
  unsigned int v3;
  
  v2 = a0;
  v3 = a2;
  v1 = _ZN10CCanHanler10GetCanInfoEv(&Can);
  if (v1) {
    if ((*(int4 *)(v1 + 0x350)) && (_ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"CAN_VerInfo",v2,a1,v3))) {
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0x34c));
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0x350));
      _ZN11CJNIHandler17SetByteArrayFieldEPKciS1_i(0x25b4c8,"VerData",0x46,(char *)(v1 + 0x354),strlen((char *)(v1 + 0x354)));
      *(unsigned int *)(v1 + 0x34c) = 0;
    }
    return;
  }
  __android_log_print(6,"[lgb]CanNative","jni, GetVersion pCan = NULL");
  return;
}


// Function: GetFactoryVersion @ 0xcd074
void GetFactoryVersion(unsigned int a0,unsigned int a1,unsigned int a2)
{
  int4 v1; // r0
  unsigned int v2;
  unsigned int v3;
  
  v2 = a0;
  v3 = a2;
  v1 = _ZN10CCanHanler10GetCanInfoEv(&Can);
  if (((v1) && (*(int4 *)(v1 + 0x3a0))) && (_ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"CAN_FactoryVerInfo",v2,a1,v3))) {
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0x39c));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0x3a0));
    _ZN11CJNIHandler17SetByteArrayFieldEPKciS1_i(0x25b4c8,"szCanVer",0x32,(char *)(v1 + 0x3a4),strlen((char *)(v1 + 0x3a4)));
    *(unsigned int *)(v1 + 0x39c) = 0;
  }
  return;
}


// Function: GetFactoryVersion2 @ 0xcd100
void GetFactoryVersion2(unsigned int a0,unsigned int a1,unsigned int a2)
{
  int4 v1; // r0
  unsigned int v2;
  unsigned int v3;
  
  v2 = a0;
  v3 = a2;
  v1 = _ZN10CCanHanler10GetCanInfoEv(&Can);
  if (((v1) && (*(int4 *)(v1 + 0x3dc))) && (_ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"CAN_FactoryVerInfo",v2,a1,v3))) {
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0x3d8));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0x3dc));
    _ZN11CJNIHandler17SetByteArrayFieldEPKciS1_i(0x25b4c8,"szCanVer",0x32,(char *)(v1 + 0x3e0),strlen((char *)(v1 + 0x3e0)));
    *(unsigned int *)(v1 + 0x3d8) = 0;
  }
  return;
}


// Function: GetACInfo @ 0xcd18c
void GetACInfo(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1; // r0
  int4 v2;
  
  v1 = _ZN10CCanHanler10GetCanInfoEv(&Can);
  if (!v1) {
    __android_log_print(6,"[lgb]CanNative","jni, getACData pCan = NULL",a3);
    return;
  }
  if (!_ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"CAN_ACInfo"))
    return;
  v2 = *(int4 *)(v1 + 0x1d8);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0x184));
  if (!v2)
    v2 = 7;
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22c19d,*(unsigned int *)(v1 + 0x188));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22c1a1,*(unsigned int *)(v1 + 0x18c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgInnerLoop",*(unsigned int *)(v1 + 400));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgAQS",*(unsigned int *)(v1 + 0x194));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"nAutoLight",*(unsigned int *)(v1 + 0x198));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgDual",*(unsigned int *)(v1 + 0x19c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgMaxFornt",*(unsigned int *)(v1 + 0x1a0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgRearLight",*(unsigned int *)(v1 + 0x1a4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgRearLock",*(unsigned int *)(v1 + 0x1a8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgACMax",*(unsigned int *)(v1 + 0x1ac));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgDFBL",*(unsigned int *)(v1 + 0x1b0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgEco",*(unsigned int *)(v1 + 0x1b4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgAMB",*(unsigned int *)(v1 + 0x1b8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgForeWindMode",*(unsigned int *)(v1 + 0x1bc));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgUpWind",*(unsigned int *)(v1 + 0x1c8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgParallelWind",*(unsigned int *)(v1 + 0x1cc));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgDownWind",*(unsigned int *)(v1 + 0x1d0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"nWindValue",*(unsigned int *)(v1 + 0x1d4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"nWindMax",v2);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"nLtChairHot",*(unsigned int *)(v1 + 0x1e4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"nRtChairHot",*(unsigned int *)(v1 + 0x1e8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgAutoAC",*(unsigned int *)(v1 + 0x20c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgSsd",*(unsigned int *)(v1 + 0x210));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"nWindAutoLevel",*(unsigned int *)(v1 + 0x214));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgLoopDisable",*(unsigned int *)(v1 + 0x218));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgAutoWind",*(unsigned int *)(v1 + 0x21c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgPTC",*(unsigned int *)(v1 + 0x220));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"nInTemp",*(unsigned int *)(v1 + 0x224));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgAcErr1",*(unsigned int *)(v1 + 0x228));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgAcErr2",*(unsigned int *)(v1 + 0x22c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgAcErr3",*(unsigned int *)(v1 + 0x230));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgAcErr4",*(unsigned int *)(v1 + 0x234));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgAcErr5",*(unsigned int *)(v1 + 0x238));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgRac",*(unsigned int *)(v1 + 0x23c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"nRearTemp",*(unsigned int *)(v1 + 0x240));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgHeat",*(unsigned int *)(v1 + 0x24c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"nEnergy",*(unsigned int *)(v1 + 0x250));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"bUpWindFlgR",*(unsigned int *)(v1 + 600));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"bParallelWindFlgR",*(unsigned int *)(v1 + 0x25c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"bDownWindFlgR",*(unsigned int *)(v1 + 0x260));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"bDaulAc",*(unsigned int *)(v1 + 0x264));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgIon",*(unsigned int *)(v1 + 0x268));
  if (_Z13GetACTempSwapv() != 1) { // branch-flip
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"nLeftTemp",*(unsigned int *)(v1 + 0x1dc));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"nRightTemp",*(unsigned int *)(v1 + 0x1e0));
    _ZN11CJNIHandler18SetStringCharFieldEPKcS1_(0x25b4c8,"szLtTemp",v1 + 0x1fc);
    v2 = 0x204;
  }
  else {
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"nLeftTemp",*(unsigned int *)(v1 + 0x1e0));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"nRightTemp",*(unsigned int *)(v1 + 0x1dc));
    _ZN11CJNIHandler18SetStringCharFieldEPKcS1_(0x25b4c8,"szLtTemp",v1 + 0x204);
    v2 = 0x1fc;
  }
  _ZN11CJNIHandler18SetStringCharFieldEPKcS1_(0x25b4c8,"szRtTemp",v1 + v2);
  _ZN11CJNIHandler18SetStringCharFieldEPKcS1_(0x25b4c8,"szRearTemp",v1 + 0x244);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgAutoMode",*(unsigned int *)(v1 + 0x254));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"nLtChairWind",*(unsigned int *)(v1 + 0x26c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"nRtChairWind",*(unsigned int *)(v1 + 0x270));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgWheelHot",*(unsigned int *)(v1 + 0x274));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgForeWindModeR",*(unsigned int *)(v1 + 0x278));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"nWindValueR",*(unsigned int *)(v1 + 0x27c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"nRearAutoLight",*(unsigned int *)(v1 + 0x280));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"nRearWindValue",*(unsigned int *)(v1 + 0x284));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"bRearUpWindFlg",*(unsigned int *)(v1 + 0x288));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"bRearParallelWindFlg",*(unsigned int *)(v1 + 0x28c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"bRearDownWindFlg",*(unsigned int *)(v1 + 0x290));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgAutoModeR",*(unsigned int *)(v1 + 0x294));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgAutoWindR",*(unsigned int *)(v1 + 0x298));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"bForeWindHotFlg",*(unsigned int *)(v1 + 0x29c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22c429,*(unsigned int *)(v1 + 0x2a0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"nRearRtTemp",*(unsigned int *)(v1 + 0x2a4));
  _ZN11CJNIHandler18SetStringCharFieldEPKcS1_(0x25b4c8,"szRearRtTemp",v1 + 0x2a8);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgAutoModeRear",*(unsigned int *)(v1 + 0x2b0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgAutoWindRear",*(unsigned int *)(v1 + 0x2b4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"nRearLtChairHot",*(unsigned int *)(v1 + 0x2b8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"nRearRtChairHot",*(unsigned int *)(v1 + 700));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"nRearLtChairWind",*(unsigned int *)(v1 + 0x2c0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"nRearRtChairWind",*(unsigned int *)(v1 + 0x2c4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgSync",*(unsigned int *)(v1 + 0x2c8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"bRearParallelWindFlgR",*(unsigned int *)(v1 + 0x2cc));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"bRearDownWindFlgR",*(unsigned int *)(v1 + 0x2d0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgAutoModeRearR",*(unsigned int *)(v1 + 0x2d4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"bRearDAULFlg",*(unsigned int *)(v1 + 0x2d8));
  *(unsigned int *)(v1 + 0x184) = 0;
  return;
}


// Function: GetDoorInfo @ 0xcd7cc
void GetDoorInfo(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1; // r0
  
  v1 = _ZN10CCanHanler10GetCanInfoEv(&Can);
  if (!v1) {
    __android_log_print(6,"[lgb]CanNative","jni, GetDoorInfo pCan = NULL",a3);
    return;
  }
  if (!_ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"CAN_DoorInfo"))
    return;
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0x438));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0x439));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"LFOpen",(uint1)*(char *)(v1 + 0x43a));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RFOpen",(uint1)*(char *)(v1 + 0x43b));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"LROpen",(uint1)*(char *)(v1 + 0x43c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RROpen",(uint1)*(char *)(v1 + 0x43d));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RearOpen",(uint1)*(char *)(v1 + 0x43e));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"HeadOpen",(uint1)*(char *)(v1 + 0x43f));
  *(char *)(v1 + 0x438) = 0;
  return;
}


// Function: GetEpsInfo @ 0xcd8bc
void GetEpsInfo(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1; // r0
  
  v1 = _ZN10CCanHanler10GetCanInfoEv(&Can);
  if (!v1) {
    __android_log_print(6,"[lgb]CanNative","jni, GetEpsInfo pCan = NULL",a3);
    return;
  }
  if (!_ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"CAN_EpsInfo"))
    return;
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0x440));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0x441));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22c573,(int4)*(int2 *)(v1 + 0x442));
  *(char *)(v1 + 0x440) = 0;
  return;
}


// Function: GetRadarInfo @ 0xcd950
void GetRadarInfo(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe x2
{
  int4 v1; // r0
  
  v1 = _ZN10CCanHanler10GetCanInfoEv(&Can);
  if (!v1) {
    __android_log_print(6,"[lgb]CanNative","jni, GetRadarInfo pCan = NULL");
    return;
  }
  if ((!*(int4 *)(v1 + 0x2dc)) && (!*(int4 *)(v1 + 0x2f8)))
    return;
  _ZN11CJNIHandler6SetEnvEP7_JNIEnv(0x25b4c8,a0);
  if (!_ZN11CJNIHandler13FindDataClassEPKc(0x25b4c8,"CAN_RadarInfo"))
    return;
  if (*(int4 *)(v1 + 0x2dc)) {
    _ZN11CJNIHandler6SetObjEP8_jobject(0x25b4c8,a2);
    *(unsigned int *)(v1 + 0x2dc) = 0;
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",1);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0x2e0));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"nLeftDis",*(unsigned int *)(v1 + 0x2e4));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"nMidLtDis",*(unsigned int *)(v1 + 0x2e8));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"nMidRtDis",*(unsigned int *)(v1 + 0x2ec));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"nRightDis",*(unsigned int *)(v1 + 0x2f0));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"dwTick",*(unsigned int *)(v1 + 0x2f4));
  }
  if (!*(int4 *)(v1 + 0x2f8))
    return;
  _ZN11CJNIHandler6SetObjEP8_jobject(0x25b4c8,a3);
  *(unsigned int *)(v1 + 0x2f8) = 0;
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",1);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0x2fc));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"nLeftDis",*(unsigned int *)(v1 + 0x300));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"nMidLtDis",*(unsigned int *)(v1 + 0x304));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"nMidRtDis",*(unsigned int *)(v1 + 0x308));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"nRightDis",*(unsigned int *)(v1 + 0x30c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"dwTick",*(unsigned int *)(v1 + 0x310)); // tail-call
  return;
}


// Function: GetSeatBelt @ 0xcdaf8
void GetSeatBelt(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1; // r0
  
  v1 = _ZN10CCanHanler10GetCanInfoEv(&Can);
  if (!v1)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"CanSeatBelt",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0x460));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0x461));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"LtUnClose",(uint1)*(char *)(v1 + 0x462));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RtUnClose",(uint1)*(char *)(v1 + 0x463));
  *(char *)(v1 + 0x460) = 0;
  return;
}


// Function: GetRadarUpdateSta @ 0xcdc04
unsigned int GetRadarUpdateSta(void)
{
  int4 v1; // r0
  unsigned int v2;
  
  v1 = _ZN10CCanHanler10GetCanInfoEv(&Can);
  v2 = 0;
  if (v1) {
    v2 = _ZN4CCan17GetRadarUpdateStaEv(v1);
    _ZN4CCan19ResetRadarUpdateStaEv(v1);
  }
  return v2;
}


// Function: GetOutTemp @ 0xcdc2c
void GetOutTemp(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  int4 v1; // r0
  
  v1 = _ZN10CCanHanler10GetCanInfoEv(&Can);
  if (((v1) && (*(int4 *)(v1 + 0x454))) && (_ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"CAN_OutTmp",a3))) {
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0x450));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0x454));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22c5fc,*(unsigned int *)(v1 + 0x458));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22c600,*(unsigned int *)(v1 + 0x45c));
    *(unsigned int *)(v1 + 0x450) = 0;
  }
  return;
}


// Function: GetSpeed @ 0xcdcbc
void GetSpeed(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  int4 *v1; // r0
  
  v1 = (int4 *)_ZN10CCanHanler10GetCanInfoEv(&Can);
  if (((v1) && ((**(code **)(*v1 + 0xc))(), v1[2])) && (_ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"CAN_Speed",a3))) {
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",v1[1]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",v1[2]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22c600,v1[3]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Speed",v1[4]);
    v1[1] = 0;
  }
  return;
}


// Function: GetVwCarInfo1 @ 0xcdd48
void GetVwCarInfo1(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1; // r0
  
  if (_ZN10CCanHanler10GetCanTypeEv(&Can) != 1) {
    __android_log_print(6,"[lgb]CanNative","jni, GetVwCarInfo1 pCan = NULL",a3);
    return;
  }
  v1 = _ZN10CCanHanler10GetCanInfoEv(&Can);
  if (!_ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"VWCarInfo1"))
    return;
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


// Function: GetVwCarInfo2 @ 0xcde40
void GetVwCarInfo2(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1; // r0
  
  if (_ZN10CCanHanler10GetCanTypeEv(&Can) != 1) {
    __android_log_print(6,"[lgb]CanNative","jni, GetVwCarInfo2 pCan = NULL",a3);
    return;
  }
  v1 = _ZN10CCanHanler10GetCanInfoEv(&Can);
  if (!_ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"VWCarInfo2"))
    return;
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


// Function: GolfSendCmd @ 0xcdf78
void GolfSendCmd(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25ae8c) {
    _ZN12CCanGolfBase7SendCmdEhh(dat_25ae8c,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  if (dat_25ae90) {
    _ZN14CCanGolfBaseXp7SendCmdEhh(dat_25ae90,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}

