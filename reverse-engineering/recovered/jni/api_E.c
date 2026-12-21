// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: E90GetDriveData @ 0xda37c
void E90GetDriveData(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25af00;
  if (!dat_25af00)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"BMW_Trip",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf18));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf19));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Consumption",*(unsigned short *)(v1 + 0xf1a));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Speed",*(unsigned short *)(v1 + 0xf1c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Range",*(unsigned short *)(v1 + 0xf1e));
  *(char *)(v1 + 0xf18) = 0;
  return;
}


// Function: E90GetCtrlData @ 0xda404
void E90GetCtrlData(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25af00;
  if (!dat_25af00)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"BMW_CtrlInfo",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf33));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf34));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"LtHot",(uint1)*(char *)(v1 + 0xf35));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RtHot",(uint1)*(char *)(v1 + 0xf36));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgRadarOn",(uint1)*(char *)(v1 + 0xf37));
  *(char *)(v1 + 0xf33) = 0;
  return;
}


// Function: E90GetSetData @ 0xda48c
void E90GetSetData(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25af00;
  if (!dat_25af00)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"BMW_Settings",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf2c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf2d));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22f76d,(uint1)*(char *)(v1 + 0xf2e));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d2e7,(uint1)*(char *)(v1 + 0xf2f));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DWConsumption",(uint1)*(char *)(v1 + 0xf30));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DWTemp",(uint1)*(char *)(v1 + 0xf31));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"TimeFormat",(uint1)*(char *)(v1 + 0xf32));
  *(char *)(v1 + 0xf2c) = 0;
  return;
}


// Function: E90Query @ 0xda538
void E90Query(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25af00) {
    _ZN9CCanBMWHc5QueryEhh(dat_25af00,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: E90CarSet @ 0xda550
void E90CarSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25af00) {
    _ZN9CCanBMWHc6CarSetEhh(dat_25af00,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: E90KeySend @ 0xda568
void E90KeySend(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25af00) {
    _ZN9CCanBMWHc7KeySendEhh(dat_25af00,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: Ehs3T3GetTouchInfo @ 0x1077f4
void Ehs3T3GetTouchInfo(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b1bc;
  if (!dat_25b1bc)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"Ehs3T3_Touch",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf18));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf19));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x238fe2,*(unsigned int *)(v1 + 0xf1c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x238fe4,*(unsigned int *)(v1 + 0xf20));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2395e6,*(unsigned int *)(v1 + 0xf24));
  *(char *)(v1 + 0xf18) = 0;
  return;
}


// Function: Ehs3T3GetRadarInfo @ 0x10787c
void Ehs3T3GetRadarInfo(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b1bc;
  if (!dat_25b1bc)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"Ehs3T3_Radar",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf28));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf29));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e967,*(unsigned int *)(v1 + 0xf2c));
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,0x22c75e,v1 + 0xf30,8);
  *(char *)(v1 + 0xf28) = 0;
  return;
}


// Function: Ehs3T3CarSet @ 0x1078f4
void Ehs3T3CarSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b1bc) {
    _ZN10CCanEhs3T36CarSetEhh(dat_25b1bc,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: Ehs3T3Query @ 0x10790c
void Ehs3T3Query(unsigned int a0,unsigned int a1,char a2)
{
  if (dat_25b1bc) {
    _ZN10CCanEhs3T35QueryEh(dat_25b1bc,(uint1)a2); // tail-call
    return;
  }
  return;
}

