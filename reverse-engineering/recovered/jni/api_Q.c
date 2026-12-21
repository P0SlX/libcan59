// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: QCGetCamSetup @ 0xdac60
void QCGetCamSetup(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25af0c;
  if (!dat_25af0c)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"VenuciaCam",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf18));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf19));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgSmartIn",(uint1)*(char *)(v1 + 0xf1a));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgFirstBoot",(uint1)*(char *)(v1 + 0xf1b));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgAVMFlash",(uint1)*(char *)(v1 + 0xf1c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgZzxdcf",(uint1)*(char *)(v1 + 0xf1d));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgYzxdcf",(uint1)*(char *)(v1 + 0xf1e));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgFxpcf",(uint1)*(char *)(v1 + 0xf1f));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgQjdcf",(uint1)*(char *)(v1 + 0xf20));
  *(char *)(v1 + 0xf18) = 0;
  return;
}


// Function: QCCamSwitch @ 0xdad34
void QCCamSwitch(void)
{
  if (dat_25af0c) {
    _ZN11CCanVenucia9CamSwitchEv(dat_25af0c,0x25ae8c); // tail-call
    return;
  }
  return;
}


// Function: QCCamSet @ 0xdad48
void QCCamSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25af0c) {
    _ZN11CCanVenucia6CamSetEhh(dat_25af0c,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: QCQuery @ 0xdad60
void QCQuery(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25af0c) {
    _ZN11CCanVenucia5QueryEhh(dat_25af0c,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: QorosDjGetCarSet @ 0xe9518
void QorosDjGetCarSet(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25afec;
  if (!dat_25afec)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"QorosSet");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"LangUpdate",*(unsigned int *)(v1 + 0xf18));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"LangUpdateOnce",*(unsigned int *)(v1 + 0xf1c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d2e7,*(unsigned int *)(v1 + 0xf20));
  *(unsigned int *)(v1 + 0xf18) = 0;
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"YbdUpdate",*(unsigned int *)(v1 + 0xf24));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"YbdUpdateOnce",*(unsigned int *)(v1 + 0xf28));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e9c5,*(unsigned int *)(v1 + 0xf2c));
  *(unsigned int *)(v1 + 0xf24) = 0;
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ZdhsjzdUpdate",*(unsigned int *)(v1 + 0xf30));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ZdhsjzdUpdateOnce",*(unsigned int *)(v1 + 0xf34));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zdhsjzd",*(unsigned int *)(v1 + 0xf38));
  *(unsigned int *)(v1 + 0xf30) = 0;
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"LcdwUpdate",*(unsigned int *)(v1 + 0xf3c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"LcdwUpdateOnce",*(unsigned int *)(v1 + 0xf40));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x233031,*(unsigned int *)(v1 + 0xf44));
  *(unsigned int *)(v1 + 0xf3c) = 0;
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"WdzsUpdate",*(unsigned int *)(v1 + 0xf48));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"WdzsUpdateOnce",*(unsigned int *)(v1 + 0xf4c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x233bd8,*(unsigned int *)(v1 + 0xf50));
  *(unsigned int *)(v1 + 0xf48) = 0;
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"SjzsUpdate",*(unsigned int *)(v1 + 0xf54));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"SjzsUpdateOnce",*(unsigned int *)(v1 + 0xf58));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x233bf7,*(unsigned int *)(v1 + 0xf5c));
  *(unsigned int *)(v1 + 0xf54) = 0;
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"BwhjUpdate",*(unsigned int *)(v1 + 0xf60));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"BwhjUpdateOnce",*(unsigned int *)(v1 + 0xf64));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e128,*(unsigned int *)(v1 + 0xf68));
  *(unsigned int *)(v1 + 0xf60) = 0;
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"BwhjsjUpdate",*(unsigned int *)(v1 + 0xf6c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"BwhjsjUpdateOnce",*(unsigned int *)(v1 + 0xf70));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Bwhjsj",*(unsigned int *)(v1 + 0xf74));
  *(unsigned int *)(v1 + 0xf6c) = 0;
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ZdkqjdUpdate",*(unsigned int *)(v1 + 0xf78));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ZdkqjdUpdateOnce",*(unsigned int *)(v1 + 0xf7c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zdkqjd",*(unsigned int *)(v1 + 0xf80));
  *(unsigned int *)(v1 + 0xf78) = 0;
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"YbbgUpdate",*(unsigned int *)(v1 + 0xf84));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"YbbgUpdateOnce",*(unsigned int *)(v1 + 0xf88));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x230061,*(unsigned int *)(v1 + 0xf8c));
  *(unsigned int *)(v1 + 0xf84) = 0;
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"YhdwUpdate",*(unsigned int *)(v1 + 0xf90));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"YhdwUpdateOnce",*(unsigned int *)(v1 + 0xf94));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22da3f,*(unsigned int *)(v1 + 0xf98));
  *(unsigned int *)(v1 + 0xf90) = 0;
  return;
}


// Function: QorosDjQuery @ 0xe97c4
void QorosDjQuery(unsigned int a0,unsigned int a1,char a2)
{
  if (dat_25afec) {
    _ZN11CCanQorosDj5QueryEh(dat_25afec,(uint1)a2); // tail-call
    return;
  }
  return;
}


// Function: QorosDjCarSet @ 0xe97dc
void QorosDjCarSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25afec) {
    _ZN11CCanQorosDj6CarSetEhh(dat_25afec,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: QorosBnrGetCarSet @ 0xe97f4
void QorosBnrGetCarSet(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25aff0;
  if (!dat_25aff0)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"QorosBnrSet",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf18));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf1c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zdhsjzd",*(unsigned int *)(v1 + 0xf20));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e9c5,*(unsigned int *)(v1 + 0xf24));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Bwhjdcxsj",*(unsigned int *)(v1 + 0xf28));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x230061,*(unsigned int *)(v1 + 0xf2c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d2e7,*(unsigned int *)(v1 + 0xf30));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x233c6f,*(unsigned int *)(v1 + 0xf34));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x233bf7,*(unsigned int *)(v1 + 0xf38));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e195,*(unsigned int *)(v1 + 0xf3c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22da3f,*(unsigned int *)(v1 + 0xf40));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Tysdwc",*(unsigned int *)(v1 + 0xf44));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"HbxAngSet",*(unsigned int *)(v1 + 0xf48));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"HbxAngVal",*(unsigned int *)(v1 + 0xf4c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AudioPilot",*(unsigned int *)(v1 + 0xf50));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AudioMode",*(unsigned int *)(v1 + 0xf54));
  *(unsigned int *)(v1 + 0xf18) = 0;
  return;
}


// Function: QorosBnrGetCarTpms @ 0xe9944
void QorosBnrGetCarTpms(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25aff0;
  if (!dat_25aff0)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"QorosBnrTpms",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf58));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf5c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x233cb1,*(unsigned int *)(v1 + 0xf60));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x233cb4,*(unsigned int *)(v1 + 0xf64));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x233ac2,*(unsigned int *)(v1 + 0xf68));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x233cb7,*(unsigned int *)(v1 + 0xf6c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"FlWarn",*(unsigned int *)(v1 + 0xf70));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"FrWarn",*(unsigned int *)(v1 + 0xf74));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RlWarn",*(unsigned int *)(v1 + 0xf78));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RrWarn",*(unsigned int *)(v1 + 0xf7c));
  *(unsigned int *)(v1 + 0xf58) = 0;
  return;
}


// Function: QorosBnrQuery @ 0xe9a28
void QorosBnrQuery(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25aff0) {
    _ZN12CCanQorosBnr5QueryEhh(dat_25aff0,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: QorosBnrCarSet @ 0xe9a40
void QorosBnrCarSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25aff0) {
    _ZN12CCanQorosBnr6CarSetEhh(dat_25aff0,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: QorosBnrGetCarInfo @ 0xe9a58
void QorosBnrGetCarInfo(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25aff0;
  if (!dat_25aff0)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"QorosBnrBaseMsg",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf80));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf84));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x233ce6,*(unsigned int *)(v1 + 0xf88));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"KilMile",*(unsigned int *)(v1 + 0xf8c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"FlPre",*(unsigned int *)(v1 + 0xf90));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"FrPre",*(unsigned int *)(v1 + 0xf94));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RlPre",*(unsigned int *)(v1 + 0xf98));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RrPre",*(unsigned int *)(v1 + 0xf9c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DoorSta",*(unsigned int *)(v1 + 4000));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"FuleLev",*(unsigned int *)(v1 + 0xfa4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"InsCon",*(unsigned int *)(v1 + 0xfa8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"LongAccLer",*(unsigned int *)(v1 + 0xfac));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"SteeringPos",*(unsigned int *)(v1 + 0xfb0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"SteeringAngSpeed",*(unsigned int *)(v1 + 0xfb4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"SreeringPosState",*(unsigned int *)(v1 + 0xfb8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"sTatSasCalibra",*(unsigned int *)(v1 + 0xfbc));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"VehicleSpeed",*(unsigned int *)(v1 + 0xfc0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"EngineSpeed",*(unsigned int *)(v1 + 0xfc4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"OutTemp",*(unsigned int *)(v1 + 0xfc8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"PowerCircuitVoltage",*(unsigned int *)(v1 + 0xfcc));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AudaiSs",*(unsigned int *)(v1 + 0xfd0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x233d96,*(unsigned int *)(v1 + 0xfd4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AverConsum",*(unsigned int *)(v1 + 0xfd8));
  *(unsigned int *)(v1 + 0xf80) = 0;
  return;
}


// Function: QorosBnrGetUpdataInfo @ 0xe9c28
void QorosBnrGetUpdataInfo(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25aff0;
  if (!dat_25aff0)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"QorosBnrUpdate",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xfdc));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xfdd));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x233076,*(unsigned int *)(v1 + 0xfe0));
  *(char *)(v1 + 0xfdc) = 0;
  return;
}


// Function: QorosBnrGetAcInfo @ 0xe9c8c
void QorosBnrGetAcInfo(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  char *v2; // r6
  
  v1 = dat_25aff0;
  if (!dat_25aff0)
    return;
  v2 = (char *)(dat_25aff0 + 0x1000);
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"QorosBnrAcInfo");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xfe4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xfe5));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Req_LeftTemp_Adjust",(uint1)*(char *)(v1 + 0xfe6));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Req_RightTemp_Adjust",(uint1)*(char *)(v1 + 0xfe7));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Req_Max_Defrost",(uint1)*(char *)(v1 + 0xfe8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Req_Auto",(uint1)*(char *)(v1 + 0xfe9));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Req_Blower_Status",(uint1)*(char *)(v1 + 0xfea));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Req_Air_Distribution",(uint1)*(char *)(v1 + 0xfeb));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Req_Inlet_Mode",(uint1)*(char *)(v1 + 0xfec));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Req_Dual",(uint1)*(char *)(v1 + 0xfed));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Req_Air_Power",(uint1)*(char *)(v1 + 0xfee));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Req_RearScreenHeating",(uint1)*(char *)(v1 + 0xfef));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Req_SeatHeat_Driver",(uint1)*(char *)(v1 + 0xff0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Req_SeatHeat_Pass",(uint1)*(char *)(v1 + 0xff1));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Req_Ac_Status",(uint1)*(char *)(v1 + 0xff2));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Req_RightBlower_Status",(uint1)*(char *)(v1 + 0xff3));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"LeftTemp_Adjust",(uint1)*(char *)(v1 + 0xff4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RightTemp_Adjust",(uint1)*(char *)(v1 + 0xff5));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Max_Defrost",(uint1)*(char *)(v1 + 0xff6));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x233ee1,(uint1)*(char *)(v1 + 0xff7));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Blower_Status",(uint1)*(char *)(v1 + 0xff8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Air_Distribution",(uint1)*(char *)(v1 + 0xff9));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Inlet_Mode",(uint1)*(char *)(v1 + 0xffa));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x233f10,(uint1)*(char *)(v1 + 0xffb));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Air_Power",(uint1)*(char *)(v1 + 0xffc));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RearScreenHeating",(uint1)*(char *)(v1 + 0xffd));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"SeatHeat_Driver",(uint1)*(char *)(v1 + 0xffe));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"SeatHeat_Pass",(uint1)*(char *)(v1 + 0xfff));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ac_Status",(uint1)*v2);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RightBlower_Status",(uint1)*(char *)(v1 + 0x1001));
  *(char *)(v1 + 0xfe4) = 0;
  return;
}


// Function: QueryVwCarInfo @ 0xcdf38
void QueryVwCarInfo(void)
{
  unsigned long long v1;
  
  if (_ZN10CCanHanler10GetCanTypeEv(&Can) == 1) {
    v1 = _ZN10CCanHanler10GetCanInfoEv(&Can);
    _ZN14CCanVolkswagen12QueryCarInfoEv((int4)v1,(int4)((uint8)v1 >> 0x20)); // tail-call
    return;
  }
  __android_log_print(6,"[lgb]CanNative","jni, QueryVwCarInfo pCan = NULL");
  return;
}

