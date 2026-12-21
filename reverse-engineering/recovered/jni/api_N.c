// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: NissanGetCarSet @ 0xe5ec4
void NissanGetCarSet(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  unsigned int *v1; // r4
  
  if (dat_25aea4) // branch-flip
    v1 = (unsigned int *)(dat_25aea4 + 0xf18);
  else {
    if (!dat_25b0cc)
      return;
    v1 = (unsigned int *)(dat_25b0cc + 0xf74);
  }
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"CanTeanaJukeData",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*v1);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",v1[1]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"LaneDepartDetect",v1[2]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"BlindSpotDetect",v1[3]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"MovObjDetect",v1[4]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"MsjsCndzddk",v1[5]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zddlmdtj",v1[6]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Csldjxsygq",v1[7]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zddgdsssz",v1[8]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Znysksgn",v1[9]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Xcsjszzdht",v1[10]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x232cb8,v1[0xb]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Cszdbs",v1[0xc]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Xhzdjs",v1[0xd]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e128,v1[0xe]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Xzjs2",v1[0xf]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x232cca,v1[0x10]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Climate",v1[0x11]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AutoInteriorIll",v1[0x12]);
  *v1 = 0;
  return;
}


// Function: NissanGetRvsAssis @ 0xe6040
void NissanGetRvsAssis(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  unsigned int *v1; // r4
  
  if (dat_25aea4) // branch-flip
    v1 = (unsigned int *)(dat_25aea4 + 0xf64);
  else {
    if (!dat_25b0cc)
      return;
    v1 = (unsigned int *)(dat_25b0cc + 0xf48);
  }
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"CanTeanaAvmData",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*v1);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",v1[1]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AutoParkSta",v1[2]);
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,"DirValid",&v1[3],6);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AutoParkTsy",v1[9]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Camera",v1[10]);
  *v1 = 0;
  return;
}


// Function: NissanCarSet @ 0xe60ec
void NissanCarSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25aea4) {
    _ZN10CCanNissan6CarSetEhh(dat_25aea4,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  if (dat_25b0cc) {
    _ZN13CCanNissanRzc6CarSetEhh(dat_25b0cc,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  if (dat_25b26c) {
    _ZN13CCanNissanBnr6CarSetEhh(dat_25b26c,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: NissanQuery @ 0xe6120
void NissanQuery(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25aea4) {
    _ZN10CCanNissan5QueryEhh(dat_25aea4,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  if (dat_25b0cc) {
    _ZN13CCanNissanRzc5QueryEhh(dat_25b0cc,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  if (dat_25b26c) {
    _ZN13CCanNissanBnr5QueryEh(dat_25b26c,(uint1)a2); // tail-call
    return;
  }
  return;
}


// Function: NissanAirCmd @ 0xe6150
void NissanAirCmd(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25aea4) {
    _ZN10CCanNissan6AirCmdEhh(dat_25aea4,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  if (dat_25b26c) {
    _ZN13CCanNissanBnr6AirCmdEhh(dat_25b26c,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: NissanCamera360Key @ 0xd2504
void NissanCamera360Key(unsigned int a0,unsigned int a1,char a2)
{
  if (dat_25aea4) {
    _ZN10CCanNissan13SendCameraKeyEh(dat_25aea4,(uint1)a2); // tail-call
    return;
  }
  if (dat_25b0cc) {
    _ZN13CCanNissanRzc13SendCameraKeyEh(dat_25b0cc,(uint1)a2); // tail-call
    return;
  }
  if (dat_25b26c) {
    _ZN13CCanNissanBnr13SendCameraKeyEh(dat_25b26c,(uint1)a2); // tail-call
    return;
  }
  return;
}


// Function: NissanWcGetAmpInfo @ 0xefaec
void NissanWcGetAmpInfo(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b030;
  if (!dat_25b030)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"NissanWcAMPInfo",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf18));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf1c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d361,*(unsigned int *)(v1 + 0xf20));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d351,*(unsigned int *)(v1 + 0xf24));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d34d,*(unsigned int *)(v1 + 0xf28));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d355,*(unsigned int *)(v1 + 0xf2c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d35d,*(unsigned int *)(v1 + 0xf30));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d359,*(unsigned int *)(v1 + 0xf34));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DriveSound",*(unsigned int *)(v1 + 0xf38));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"BoseCenter",*(unsigned int *)(v1 + 0xf3c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"VolLinkSpeed",*(unsigned int *)(v1 + 0xf40));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Surround",*(unsigned int *)(v1 + 0xf44));
  *(unsigned int *)(v1 + 0xf18) = 0;
  return;
}


// Function: NissanWcCameryKey @ 0xefbf4
void NissanWcCameryKey(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b030) {
    _ZN12CCanNissanWc9CameraKeyEhh(dat_25b030,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: NissanWcAmpSet @ 0xefc0c
void NissanWcAmpSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b030) {
    _ZN12CCanNissanWc6AmpSetEhh(dat_25b030,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: NissanWcLangSet @ 0xefc24
void NissanWcLangSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b030) {
    _ZN12CCanNissanWc7LangSetEhh(dat_25b030,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: NissanWcAvmData @ 0xefc3c
void NissanWcAvmData(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b030;
  if (!dat_25b030)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"NissanWcAvm",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf48));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf4c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2355b9,*(unsigned int *)(v1 + 0xf50));
  *(unsigned int *)(v1 + 0xf48) = 0;
  return;
}


// Function: NissanGetAmpInfo @ 0xf9620
void NissanGetAmpInfo(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b0cc;
  if (!dat_25b0cc)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"NissanWcAMPInfo",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf18));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf1c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d361,*(unsigned int *)(v1 + 0xf20));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d351,*(unsigned int *)(v1 + 0xf24));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d34d,*(unsigned int *)(v1 + 0xf28));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d355,*(unsigned int *)(v1 + 0xf2c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d35d,*(unsigned int *)(v1 + 0xf30));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d359,*(unsigned int *)(v1 + 0xf34));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DriveSound",*(unsigned int *)(v1 + 0xf38));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"BoseCenter",*(unsigned int *)(v1 + 0xf3c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"VolLinkSpeed",*(unsigned int *)(v1 + 0xf40));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Surround",*(unsigned int *)(v1 + 0xf44));
  *(unsigned int *)(v1 + 0xf18) = 0;
  return;
}


// Function: NissanRzcAirKey @ 0xf9728
void NissanRzcAirKey(unsigned int a0,unsigned int a1,char a2,char a3,char a4,uint4 a5,uint4 a6,uint4 a7)
{
  uint4 a4_1; // stack + 0x0
  char v1;
  
  v1 = a4;
  if (dat_25b0cc) {
    a4_1 = a5 & 0xff;
    a5 = a6 & 0xff;
    a6 = a7 & 0xff;
    _ZN13CCanNissanRzc6AirKeyEhhhhhh(dat_25b0cc,(uint1)a2,(uint1)a3,(uint1)v1); // tail-call
    return;
  }
  return;
}


// Function: NissanXzcGetWarnData @ 0xfd0fc
void NissanXzcGetWarnData(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25aea4;
  if (!dat_25aea4)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"CanNissanWarn",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf90));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf94));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22b9f1,*(unsigned int *)(v1 + 0xf98));
  *(unsigned int *)(v1 + 0xf90) = 0;
  return;
}


// Function: NissanXzcCarSet @ 0xfd160
void NissanXzcCarSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25aea4) {
    _ZN10CCanNissan9EuropaCmdEhh(dat_25aea4,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: NissanWcGetAvmUI @ 0x10432c
void NissanWcGetAvmUI(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b030;
  if (!dat_25b030)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"NissanWcAvmUI",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf54));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf58));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Brake",*(unsigned int *)(v1 + 0xf5c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AutoParkTsy",*(unsigned int *)(v1 + 0xf60));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AutoParkSta",*(unsigned int *)(v1 + 0xf64));
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,"DirValid",v1 + 0xf68,8);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Camera",*(unsigned int *)(v1 + 0xf88));
  *(unsigned int *)(v1 + 0xf54) = 0;
  return;
}


// Function: NissanWcGetDvrUI @ 0x1043e0
void NissanWcGetDvrUI(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b030;
  if (!dat_25b030)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"NissanWcDvrUI",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf8c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf90));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"YdwttcyjMOD",*(unsigned int *)(v1 + 0xf94));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zzjjlz",*(unsigned int *)(v1 + 0xf98));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Spbfz",*(unsigned int *)(v1 + 0xf9c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Xsbfkzjm",*(unsigned int *)(v1 + 4000));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DvrMode",*(unsigned int *)(v1 + 0xfa4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x239ad9,*(unsigned int *)(v1 + 0xfa8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x239ade,*(unsigned int *)(v1 + 0xfac));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Tcjkgn",*(unsigned int *)(v1 + 0xfb0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x239aea,*(unsigned int *)(v1 + 0xfb4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Spfbl",*(unsigned int *)(v1 + 0xfb8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Lxsdjcsxs",*(unsigned int *)(v1 + 0xfbc));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Clpzszdjjlz",*(unsigned int *)(v1 + 0xfc0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Pzlmd",*(unsigned int *)(v1 + 0xfc4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"GshSD",*(unsigned int *)(v1 + 0xfc8));
  *(unsigned int *)(v1 + 0xf8c) = 0;
  return;
}


// Function: NissanRzcAuxCmd @ 0x1046d0
void NissanRzcAuxCmd(unsigned int a0,unsigned int a1,char a2)
{
  if (dat_25b0cc) {
    _ZN13CCanNissanRzc6AuxCmdEh(dat_25b0cc,(uint1)a2); // tail-call
    return;
  }
  return;
}


// Function: NissanRzcTouchCmd @ 0x1046e8
void NissanRzcTouchCmd(unsigned int a0,unsigned int a1,char a2,unsigned int a3,unsigned int a4)
{
  if (dat_25b0cc) {
    _ZN13CCanNissanRzc8TouchCmdEhii(dat_25b0cc,(uint1)a2,a3,a4); // tail-call
    return;
  }
  return;
}


// Function: NissanRiChWcGetCarData @ 0xfea78
void NissanRiChWcGetCarData(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b130;
  if (!dat_25b130)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"NissanRich6Wc_CarData",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf60));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf64));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22b821,*(unsigned int *)(v1 + 0xf68));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Current",*(unsigned int *)(v1 + 0xf6c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22f554,*(unsigned int *)(v1 + 0xf70));
  *(unsigned int *)(v1 + 0xf60) = 0;
  return;
}


// Function: NissanRiChWcGetTpmsData @ 0xfeb00
void NissanRiChWcGetTpmsData(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b130;
  if (!dat_25b130)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"NissanRich6Wc_TpmsData");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf20));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf24));
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,0x22d064,v1 + 0xf28,4);
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,0x22c5fc,v1 + 0xf38,4);
  *(unsigned int *)(v1 + 0xf20) = 0;
  return;
}


// Function: NissanRiChWcGetSetData @ 0xfeb80
void NissanRiChWcGetSetData(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b130;
  if (!dat_25b130)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"NissanRich6Wc_SetData",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf48));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf4c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Cszdbs",*(unsigned int *)(v1 + 0xf50));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Xhzdjs",*(unsigned int *)(v1 + 0xf54));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e128,*(unsigned int *)(v1 + 0xf58));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zxfzzm",*(unsigned int *)(v1 + 0xf5c));
  *(unsigned int *)(v1 + 0xf48) = 0;
  return;
}


// Function: NissanRiChWcCarSet @ 0xfec1c
void NissanRiChWcCarSet(unsigned int a0,unsigned int a1,char a2,char a3,char a4,uint4 a5)
{
  uint4 a4_1; // stack + 0x0
  char v1;
  
  v1 = a4;
  if (dat_25b130) {
    a4_1 = a5 & 0xff;
    _ZN17CCanNissanRich6Wc6CarSetEhhhh(dat_25b130,(uint1)a2,(uint1)a3,(uint1)v1); // tail-call
    return;
  }
  return;
}


// Function: NissanRiChWcQuery @ 0xfec44
void NissanRiChWcQuery(unsigned int a0,unsigned int a1,char a2,char a3,uint4 a4)
{
  if (dat_25b130) {
    _ZN17CCanNissanRich6Wc5QueryEhhh(dat_25b130,(uint1)a2,(uint1)a3,a4 & 0xff); // tail-call
    return;
  }
  return;
}


// Function: NissanXfyQueryData @ 0xffa2c
void NissanXfyQueryData(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b158) {
    _ZN13CCanNissanXfy5QueryEhh(dat_25b158,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: NissanXfyAcKey @ 0xffa44
void NissanXfyAcKey(unsigned int a0,unsigned int a1,char a2)
{
  if (dat_25b158) {
    _ZN13CCanNissanXfy5AcKeyEh(dat_25b158,(uint1)a2); // tail-call
    return;
  }
  return;
}


// Function: NissanXfyAvmCmd @ 0xffa5c
void NissanXfyAvmCmd(void)
{
  if (dat_25b158) {
    _ZN13CCanNissanXfy6AvmCmdEv(dat_25b158,0x25ae8c); // tail-call
    return;
  }
  return;
}


// Function: NissanBnrGetAmpInfo @ 0x10e6ec
void NissanBnrGetAmpInfo(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b26c;
  if (!dat_25b26c)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"NissanWcAMPInfo",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf18));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf1c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d361,*(unsigned int *)(v1 + 0xf20));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d351,*(unsigned int *)(v1 + 0xf24));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d34d,*(unsigned int *)(v1 + 0xf28));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d355,*(unsigned int *)(v1 + 0xf2c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d35d,*(unsigned int *)(v1 + 0xf30));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d359,*(unsigned int *)(v1 + 0xf34));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DriveSound",*(unsigned int *)(v1 + 0xf38));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"BoseCenter",*(unsigned int *)(v1 + 0xf3c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"VolLinkSpeed",*(unsigned int *)(v1 + 0xf40));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Surround",*(unsigned int *)(v1 + 0xf44));
  *(unsigned int *)(v1 + 0xf18) = 0;
  return;
}


// Function: NissanBnrGetTpmsInfo @ 0x10e7f4
void NissanBnrGetTpmsInfo(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b26c;
  if (!dat_25b26c)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"NissanTpmsInfo",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf48));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf49));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"WarnInfo",(uint1)*(char *)(v1 + 0xf4a));
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,0x2397e3,v1 + 0xf4c,4);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Valid",(uint1)*(char *)(v1 + 0xf5c));
  *(char *)(v1 + 0xf48) = 0;
  return;
}


// Function: NissanInfinitiLzGetTpmsData @ 0x10f048
void NissanInfinitiLzGetTpmsData(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b280;
  if (!dat_25b280)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"NissanInfinitiLz_TpmsData",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf18));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf1c));
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,0x22c75e,v1 + 0xf20,4);
  *(unsigned int *)(v1 + 0xf18) = 0;
  return;
}


// Function: NissanInfinitiLzQueryData @ 0x10f0b0
void NissanInfinitiLzQueryData(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b280) {
    _ZN20CCanNissanInfinitiLz5QueryEhh(dat_25b280,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: NissanInfinitiLzSrcCmd @ 0x10f0c8
void NissanInfinitiLzSrcCmd(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b280) {
    _ZN20CCanNissanInfinitiLz6SrcCmdEhh(dat_25b280,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: NissanXpCarSet2 @ 0x10f414
void NissanXpCarSet2(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25aea4) {
    _ZN10CCanNissan7CarSet2Ehh(dat_25aea4,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: NeZaFlQuery @ 0x10ce0c
void NeZaFlQuery(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  if (dat_25b24c) {
    _ZN10CCanNeZaFl5QueryEii(dat_25b24c,a2,a3); // tail-call
    return;
  }
  return;
}


// Function: NeZaFlAirKey @ 0x10ce24
void NeZaFlAirKey(unsigned int a0,unsigned int a1,unsigned int a2,char a3)
{
  if (dat_25b24c) {
    _ZN10CCanNeZaFl6AirKeyEih(dat_25b24c,a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: NeZaFlCarSet @ 0x10ce40
void NeZaFlCarSet(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3,char a4,uint4 a5)
{
  uint4 a4_1; // stack + 0x0
  char v1;
  
  v1 = a4;
  if (dat_25b24c) {
    a4_1 = a5 & 0xff;
    _ZN10CCanNeZaFl6CarSetEiihh(dat_25b24c,a2,a3,(uint1)v1); // tail-call
    return;
  }
  return;
}


// Function: NeZaFlGetCarSet @ 0x10ce68
void NeZaFlGetCarSet(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b24c;
  if (!dat_25b24c)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"NeZaFl_Info",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf18));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf19));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Sjwxcdkgzt",(uint1)*(char *)(v1 + 0xf1a));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Cslsztfk",(uint1)*(char *)(v1 + 0xf1b));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Xcszfk",(uint1)*(char *)(v1 + 0xf1c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Xcsjfk",(uint1)*(char *)(v1 + 0xf1d));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Bwhjjzs",(uint1)*(char *)(v1 + 0xf1e));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Co2gnkgzt",(uint1)*(char *)(v1 + 0xf1f));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Csxsbjkg",(uint1)*(char *)(v1 + 0xf20));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Csxsbjz",(uint1)*(char *)(v1 + 0xf21));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Wmkszl",(uint1)*(char *)(v1 + 0xf22));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ddgdfk",(uint1)*(char *)(v1 + 0xf23));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Position",(uint1)*(char *)(v1 + 0xf24));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"LowLamp",(uint1)*(char *)(v1 + 0xf25));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AutoHighLamp",(uint1)*(char *)(v1 + 0xf26));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23b4f4,(uint1)*(char *)(v1 + 0xf27));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"FcwLmd",(uint1)*(char *)(v1 + 0xf28));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23b4ff,(uint1)*(char *)(v1 + 0xf29));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23b503,(uint1)*(char *)(v1 + 0xf2a));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Qcqbtxkg",(uint1)*(char *)(v1 + 0xf2b));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23b510,(uint1)*(char *)(v1 + 0xf2c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Nlhsdj",(uint1)*(char *)(v1 + 0xf2d));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23b515,(uint1)*(char *)(v1 + 0xf2e));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23317e,(uint1)*(char *)(v1 + 0xf2f));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x233182,(uint1)*(char *)(v1 + 0xf30));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dygban",(uint1)*(char *)(v1 + 0xf31));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"LdwLka",(uint1)*(char *)(v1 + 0xf32));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Cdpllmd",(uint1)*(char *)(v1 + 0xf33));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"TpmsSta",(uint1)*(char *)(v1 + 0xf34));
  *(char *)(v1 + 0xf18) = 0;
  return;
}


// Function: NeZaFlGetCarCdInfo @ 0x10d0a4
void NeZaFlGetCarCdInfo(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b24c;
  if (!dat_25b24c)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"NeZaFl_CdInfo",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf38));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf39));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Cdxljzs",(uint1)*(char *)(v1 + 0xf3a));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23b545,(uint1)*(char *)(v1 + 0xf3b));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23b54a,(uint1)*(char *)(v1 + 0xf3c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"CurDl",*(unsigned int *)(v1 + 0xf40));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Kcwcsj",(uint1)*(char *)(v1 + 0xf44));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Mcwcsj",(uint1)*(char *)(v1 + 0xf45));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Rksbj",(uint1)*(char *)(v1 + 0xf46));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dcszt",(uint1)*(char *)(v1 + 0xf47));
  *(char *)(v1 + 0xf38) = 0;
  return;
}


// Function: NeZaFlGetCarRadarInfo @ 0x10d7c8
void NeZaFlGetCarRadarInfo(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b24c;
  if (!dat_25b24c)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"NeZaFl_RadarInfo",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf48));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf49));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Hbcldxtgzzt",(uint1)*(char *)(v1 + 0xf4a));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Yzhldcw",(uint1)*(char *)(v1 + 0xf4b));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zzhldcw",(uint1)*(char *)(v1 + 0xf4c));
  *(char *)(v1 + 0xf48) = 0;
  return;
}


// Function: NeZaFlGetAirInfo @ 0x10d850
void NeZaFlGetAirInfo(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b24c;
  if (!dat_25b24c)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"NeZaFl_AirInfo",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf4d));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf4e));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23b5ab,(uint1)*(char *)(v1 + 0xf4f));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Vaild",(uint1)*(char *)(v1 + 0xf50));
  *(char *)(v1 + 0xf4d) = 0;
  return;
}


// Function: NeZaFlGetBaseInfo @ 0x10d8c8
void NeZaFlGetBaseInfo(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b24c;
  if (!dat_25b24c)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"NeZaFl_BaseInfo",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf54));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf55));
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,0x22e440,v1 + 0xf58,0xb);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ybxsld",(uint1)*(char *)(v1 + 0xf84));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d512,(uint1)*(char *)(v1 + 0xf85));
  *(char *)(v1 + 0xf54) = 0;
  return;
}


// Function: NeZaFlGetBaseInfo2 @ 0x10d954
void NeZaFlGetBaseInfo2(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b24c;
  if (!dat_25b24c)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"NeZaFl_BaseInfo2",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf88));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf89));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Xrtsy",(uint1)*(char *)(v1 + 0xf8a));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"McuWarn",(uint1)*(char *)(v1 + 0xf8b));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"CameraCvs",(uint1)*(char *)(v1 + 0xf8c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Display",(uint1)*(char *)(v1 + 0xf8d));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AvhGzms",(uint1)*(char *)(v1 + 0xf8e));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Epbybxsnr",(uint1)*(char *)(v1 + 0xf8f));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Epbkqzt",(uint1)*(char *)(v1 + 0xf90));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23b60a,(uint1)*(char *)(v1 + 0xf91));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"EHBzdzc",(uint1)*(char *)(v1 + 0xf92));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AVHdqq",(uint1)*(char *)(v1 + 0xf93));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AVHxsxx",(uint1)*(char *)(v1 + 0xf94));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Sdylbczy",(uint1)*(char *)(v1 + 0xf95));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ylsdbckgztfk",(uint1)*(char *)(v1 + 0xf96));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Xhjhsbts",(uint1)*(char *)(v1 + 0xf97));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23b54a,(uint1)*(char *)(v1 + 0xf98));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23b545,(uint1)*(char *)(v1 + 0xf99));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dcszt",(uint1)*(char *)(v1 + 0xf9a));
  *(char *)(v1 + 0xf88) = 0;
  return;
}


// Function: NeZaFlGetUdsInfo @ 0x10dadc
void NeZaFlGetUdsInfo(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b24c;
  if (!dat_25b24c)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"NeZaFl_UdsInfo",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf9b));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf9c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23b654,(uint1)*(char *)(v1 + 0xf9d));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23b659,(uint1)*(char *)(v1 + 0xf9e));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"CanBusDx",(uint1)*(char *)(v1 + 3999));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23b667,(uint1)*(char *)(v1 + 4000));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23b66c,(uint1)*(char *)(v1 + 0xfa1));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AudioKgkz",(uint1)*(char *)(v1 + 0xfa2));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Display",(uint1)*(char *)(v1 + 0xfa3));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23273b,(uint1)*(char *)(v1 + 0xfa4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"OnePedal",(uint1)*(char *)(v1 + 0xfa5));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dqclmsfk",(uint1)*(char *)(v1 + 0xfa6));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Xhlcxsfsfk",(uint1)*(char *)(v1 + 0xfa7));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Jsmsszfk",(uint1)*(char *)(v1 + 0xfa8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AvhGzms",(uint1)*(char *)(v1 + 0xfa9));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AutoHoldSystemDisplayMessage",(uint1)*(char *)(v1 + 0xfaa));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Qymsjhztfk",(uint1)*(char *)(v1 + 0xfab));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"EscOffLampRequest",(uint1)*(char *)(v1 + 0xfac));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"McuWarn",(uint1)*(char *)(v1 + 0xfad));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Mszdjsszfk",(uint1)*(char *)(v1 + 0xfae));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Hdcjh",(uint1)*(char *)(v1 + 0xfaf));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Hdcgnss",(uint1)*(char *)(v1 + 0xfb0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Hdcgnsn",(uint1)*(char *)(v1 + 0xfb1));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ssztxh",(uint1)*(char *)(v1 + 0xfb2));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Epbybxsnr",(uint1)*(char *)(v1 + 0xfb3));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dcdwfdkgzt",(uint1)*(char *)(v1 + 0xfb4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Color",(uint1)*(char *)(v1 + 0xfb5));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Brand",(uint1)*(char *)(v1 + 0xfb6));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Brake",(uint1)*(char *)(v1 + 0xfb7));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Tcmsztfk",(uint1)*(char *)(v1 + 0xfb8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Clqdts",(uint1)*(char *)(v1 + 0xfb9));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23b724,(uint1)*(char *)(v1 + 0xfba));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"OnePedal2",(uint1)*(char *)(v1 + 0xfbb));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Cdjgl",(uint1)*(char *)(v1 + 0xfbc));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Kqjhxt",(uint1)*(char *)(v1 + 0xfbd));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23b740,(uint1)*(char *)(v1 + 0xfbe));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23b745,(uint1)*(char *)(v1 + 0xfbf));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23b60a,(uint1)*(char *)(v1 + 0xfc0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"EHBzdzc",(uint1)*(char *)(v1 + 0xfc1));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dzjstb",(uint1)*(char *)(v1 + 0xfc2));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23b751,(uint1)*(char *)(v1 + 0xfc3));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dstsxrsy",(uint1)*(char *)(v1 + 0xfc4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Sjwxcd",(uint1)*(char *)(v1 + 0xfc5));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Xcjly",(uint1)*(char *)(v1 + 0xfc6));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Qjyx360",(uint1)*(char *)(v1 + 0xfc7));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23b774,(uint1)*(char *)(v1 + 0xfc8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ysqsl",(uint1)*(char *)(v1 + 0xfc9));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23b77e,(uint1)*(char *)(v1 + 0xfca));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zdlkzxt",(uint1)*(char *)(v1 + 0xfcb));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Qdmsqhfk",(uint1)*(char *)(v1 + 0xfcc));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ylsdbckgztfk",(uint1)*(char *)(v1 + 0xfcd));
  *(char *)(v1 + 0xf9b) = 0;
  return;
}


// Function: NissanQuestOdGetCarSet @ 0x10dea4
void NissanQuestOdGetCarSet(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b250;
  if (!dat_25b250)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"CanNissanQuestOd_SetData",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf18));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf1c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Msjccndzdak",*(unsigned int *)(v1 + 0xf20));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zddlmdtj",*(unsigned int *)(v1 + 0xf24));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zddgsjsz",*(unsigned int *)(v1 + 0xf28));
  *(unsigned int *)(v1 + 0xf18) = 0;
  return;
}


// Function: NissanQuestOdGetCarSet2 @ 0x10df2c
void NissanQuestOdGetCarSet2(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b250;
  if (!dat_25b250)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"CanNissanQuestOd_SetData2",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf2c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf30));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x232cb8,*(unsigned int *)(v1 + 0xf34));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Znysksgn",*(unsigned int *)(v1 + 0xf38));
  *(unsigned int *)(v1 + 0xf2c) = 0;
  return;
}


// Function: NissanQuestOdCarSet @ 0x10dfa4
void NissanQuestOdCarSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b250) {
    _ZN17CCanNissanQuestOd6CarSetEhh(dat_25b250,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: NissanInfiniti2GetGravityInfo @ 0x116f98
void NissanInfiniti2GetGravityInfo(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b358;
  if (!dat_25b358)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"NissanInfiniti2Lz_Gravity",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf18));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf1c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x238fe2,*(unsigned int *)(v1 + 0xf20));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x238fe4,*(unsigned int *)(v1 + 0xf24));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23d28d,*(unsigned int *)(v1 + 0xf28));
  *(unsigned int *)(v1 + 0xf18) = 0;
  return;
}


// Function: NissanInfiniti2GetSetInfo @ 0x117020
void NissanInfiniti2GetSetInfo(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b358;
  if (!dat_25b358)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"NissanInfiniti2Lz_Set",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf2c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf30));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"SelectiveDoorUnlock",*(unsigned int *)(v1 + 0xf34));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"SensitivityAutomaticHeadlights",*(unsigned int *)(v1 + 0xf38));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AutomaticHeadlightsOffDelay",*(unsigned int *)(v1 + 0xf3c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"SpeedDependentEiper",*(unsigned int *)(v1 + 0xf40));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"IntelligentKeyLockUnlock",*(unsigned int *)(v1 + 0xf44));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AutoInteriorIllumination",*(unsigned int *)(v1 + 0xf48));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23d33d,*(unsigned int *)(v1 + 0xf4c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Jxsyqld",*(unsigned int *)(v1 + 0xf50));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Hpzxspdy",*(unsigned int *)(v1 + 0xf54));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Hpyxspdy",*(unsigned int *)(v1 + 0xf58));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Hpykqs",*(unsigned int *)(v1 + 0xf5c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ldlmd",*(unsigned int *)(v1 + 0xf60));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Cjldlmd",*(unsigned int *)(v1 + 0xf64));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zyldlmd",*(unsigned int *)(v1 + 0xf68));
  *(unsigned int *)(v1 + 0xf2c) = 0;
  return;
}


// Function: NissanInfiniti2GetHybridInfo @ 0x117170
void NissanInfiniti2GetHybridInfo(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b358;
  if (!dat_25b358)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"NissanInfiniti2Lz_Hybrid",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf6c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf70));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Battery",*(unsigned int *)(v1 + 0xf74));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgHybrid",*(unsigned int *)(v1 + 0xf78));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23d392,*(unsigned int *)(v1 + 0xf7c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"FdjQdDc",*(unsigned int *)(v1 + 0xf80));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"FdjQdCl",*(unsigned int *)(v1 + 0xf84));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DcQdCl",*(unsigned int *)(v1 + 0xf88));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ClQdDc",*(unsigned int *)(v1 + 0xf8c));
  *(unsigned int *)(v1 + 0xf6c) = 0;
  return;
}


// Function: NewGoNowFlGetMotorInfo @ 0x118564
void NewGoNowFlGetMotorInfo(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b370;
  if (!dat_25b370)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"NewGoNow_MotorInfo",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf18));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf1c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Djkzqsrdl",*(unsigned int *)(v1 + 0xf20));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2367d9,*(unsigned int *)(v1 + 0xf24));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Djkzqwd",*(unsigned int *)(v1 + 0xf28));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Obcwd",*(unsigned int *)(v1 + 0xf2c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dcdcwd",*(unsigned int *)(v1 + 0xf30));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Xdcwd",*(unsigned int *)(v1 + 0xf34));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Cgqzt",*(unsigned int *)(v1 + 0xf38));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"lost1",*(unsigned int *)(v1 + 0xf3c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"lost2",*(unsigned int *)(v1 + 0xf40));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"lost3",*(unsigned int *)(v1 + 0xf44));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"lost4",*(unsigned int *)(v1 + 0xf48));
  *(unsigned int *)(v1 + 0xf18) = 0;
  return;
}


// Function: NewGoNowFlGetBatInfo @ 0x118680
void NewGoNowFlGetBatInfo(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b370;
  if (!dat_25b370)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"NewGoNow_BatInfo",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf4c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf50));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dtzgdy",*(unsigned int *)(v1 + 0xf54));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dtzddy",*(unsigned int *)(v1 + 0xf58));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dtpjdy",*(unsigned int *)(v1 + 0xf5c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dtzgdyxh",*(unsigned int *)(v1 + 0xf60));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dtzddyxh",*(unsigned int *)(v1 + 0xf64));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dcpjwd",*(unsigned int *)(v1 + 0xf68));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dtzgwd",*(unsigned int *)(v1 + 0xf6c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dtzdwd",*(unsigned int *)(v1 + 0xf70));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dtzgwdxh",*(unsigned int *)(v1 + 0xf74));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dtzdwdxh",*(unsigned int *)(v1 + 0xf78));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Xdcdl",*(unsigned int *)(v1 + 0xf7c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Xdcdy",*(unsigned int *)(v1 + 0xf80));
  *(unsigned int *)(v1 + 0xf4c) = 0;
  return;
}


// Function: NewGoNowFlGetSta @ 0x1187ac
void NewGoNowFlGetSta(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b370;
  if (!dat_25b370)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"NewGoNow_Sta",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf84));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf88));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23da8b,*(unsigned int *)(v1 + 0xf8c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Aebsts",*(unsigned int *)(v1 + 0xf90));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23da97,*(unsigned int *)(v1 + 0xf94));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ldwts",*(unsigned int *)(v1 + 0xf98));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23daa1,*(unsigned int *)(v1 + 0xf9c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x234cae,*(unsigned int *)(v1 + 4000));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AebRet",*(unsigned int *)(v1 + 0xfa4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"LdwRet",*(unsigned int *)(v1 + 0xfa8));
  *(unsigned int *)(v1 + 0xf84) = 0;
  return;
}


// Function: NissanTeanaLzGetMediaInfo @ 0x1188f4
void NissanTeanaLzGetMediaInfo(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b378;
  if (!dat_25b378)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"TeanaOldLzMediaInfo",a0,a1,a2);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf18));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf19));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e060,(uint1)*(char *)(v1 + 0xf1a));
  _ZN11CJNIHandler17SetByteArrayFieldEPKciS1_i(0x25b4c8,"szText1",0x10,v1 + 0xf1b,0x10);
  _ZN11CJNIHandler17SetByteArrayFieldEPKciS1_i(0x25b4c8,"szText2",0x10,v1 + 0xf2b,0x10);
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,0x22dd71,v1 + 0xf3c,4);
  *(char *)(v1 + 0xf18) = 0;
  return;
}


// Function: NissanTeanaLzGetTwMediaInfo @ 0x1189a0
void NissanTeanaLzGetTwMediaInfo(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b378;
  if (!dat_25b378)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"TeanaOldLzTwMediaInfo");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf4c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf50));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e060,*(unsigned int *)(v1 + 0xf54));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22b84d,*(unsigned int *)(v1 + 0xf58));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x232bca,*(unsigned int *)(v1 + 0xf5c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x232bce,*(unsigned int *)(v1 + 0xf60));
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,"FmMen",v1 + 0xf64,6);
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,"Fm1Men",v1 + 0xf7c,6);
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,"Fm2Men",v1 + 0xf94,6);
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,"Fm3Men",v1 + 0xfac,6);
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,"AmMen",v1 + 0xfc4,6);
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,"Am1Men",v1 + 0xfdc,6);
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,"Am2Men",v1 + 0xff4,6);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DiscNum",*(unsigned int *)(v1 + 0x100c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DiscSta",*(unsigned int *)(v1 + 0x1010));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"CDiscNum",*(unsigned int *)(v1 + 0x1014));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DiscMode",*(unsigned int *)(v1 + 0x1018));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"CurTrack",*(unsigned int *)(v1 + 0x101c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"PlayMin",*(unsigned int *)(v1 + 0x1020));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"PlaySec",*(unsigned int *)(v1 + 0x1024));
  *(unsigned int *)(v1 + 0xf4c) = 0;
  return;
}


// Function: NavecoTsGetTpmsInfo @ 0x118d50
void NavecoTsGetTpmsInfo(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b390;
  if (!dat_25b390)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"NavecoTsTpmsInfo");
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


// Function: NavecoTsGetDmsInfo @ 0x118e58
void NavecoTsGetDmsInfo(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b390;
  if (!dat_25b390)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"NavecoTsDmsInfo",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xfbc));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xfc0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Jsyfxcd",*(unsigned int *)(v1 + 0xfc4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Jsyplcd",*(unsigned int *)(v1 + 0xfc8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Jsyycxw",*(unsigned int *)(v1 + 0xfcc));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Jsyrlzd",*(unsigned int *)(v1 + 0xfd0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Sxtzd",*(unsigned int *)(v1 + 0xfd4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dmsxtzt",*(unsigned int *)(v1 + 0xfd8));
  *(unsigned int *)(v1 + 0xfbc) = 0;
  return;
}


// Function: NissanByGetSetData @ 0x11aaf8
void NissanByGetSetData(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b32c;
  if (!dat_25b32c)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"NissanBy_SetData",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf18));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf1c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ygqsdgy",*(unsigned int *)(v1 + 0xf20));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Hzxdpxs",*(unsigned int *)(v1 + 0xf24));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Xcsddzyhh",*(unsigned int *)(v1 + 0xf28));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Xcsfxpts",*(unsigned int *)(v1 + 0xf2c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Cmjsscndzddk",*(unsigned int *)(v1 + 0xf30));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Xzxjs",*(unsigned int *)(v1 + 0xf34));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Znysksgn",*(unsigned int *)(v1 + 0xf38));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zdddlmdtj",*(unsigned int *)(v1 + 0xf3c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zddgsjsz",*(unsigned int *)(v1 + 0xf40));
  *(unsigned int *)(v1 + 0xf18) = 0;
  return;
}


// Function: NissanByGetCameraSetData @ 0x11abf0
void NissanByGetCameraSetData(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b32c;
  if (!dat_25b32c)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"NissanBy_CameraSet",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf44));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf48));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Camera",*(unsigned int *)(v1 + 0xf4c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e1ff,*(unsigned int *)(v1 + 0xf50));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Cjldbs",*(unsigned int *)(v1 + 0xf54));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22fa21,*(unsigned int *)(v1 + 0xf58));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Mrwxjqsjm",*(unsigned int *)(v1 + 0xf5c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dtcfxbs",*(unsigned int *)(v1 + 0xf60));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Cjldlmd",*(unsigned int *)(v1 + 0xf64));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zyldlmd",*(unsigned int *)(v1 + 0xf68));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ldjgyyl",*(unsigned int *)(v1 + 0xf6c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Yfzbcldzdxs",*(unsigned int *)(v1 + 0xf70));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Qdxsfstjjx",*(unsigned int *)(v1 + 0xf74));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Tcznzdyyyd",*(unsigned int *)(v1 + 0xf78));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Yjdxslxxs",*(unsigned int *)(v1 + 0xf7c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23e650,*(unsigned int *)(v1 + 0xf80));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ldsnjsy",*(unsigned int *)(v1 + 0xf84));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Fzbcldjqb",*(unsigned int *)(v1 + 0xf88));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Sxthmxsdyxsx",*(unsigned int *)(v1 + 0xf8c));
  *(unsigned int *)(v1 + 0xf44) = 0;
  return;
}


// Function: NissanCimaLzGetSetData @ 0x11ad78
void NissanCimaLzGetSetData(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b3b0;
  if (!dat_25b3b0)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"NissanCimaLz_Set",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf18));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf1c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AdjustDriverSeatWhenExitingVehicle",*(unsigned int *)(v1 + 0xf20));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"LiftSteeringColumnWhenExitingVehicle",*(unsigned int *)(v1 + 0xf24));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"SensitivityofAutomaticHeadlights",*(unsigned int *)(v1 + 0xf28));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"illuminateinteriorwhenunlockingvehicle",*(unsigned int *)(v1 + 0xf2c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Automaticmeteranddisplaydimmer",*(unsigned int *)(v1 + 0xf30));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"interiorlightoffdelay",*(unsigned int *)(v1 + 0xf34));
  *(unsigned int *)(v1 + 0xf18) = 0;
  return;
}


// Function: NissanRzcGetMeterInfo @ 0x11ae38
void NissanRzcGetMeterInfo(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  unsigned int *v2; // r5
  
  v1 = dat_25b0cc;
  if (!dat_25b0cc)
    return;
  v2 = (unsigned int *)(dat_25b0cc + 0x1040);
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"NissanRzcMeterInfo",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*v2);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0x1044));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23e75c,*(unsigned int *)(v1 + 0x1048));
  *v2 = 0;
  return;
}

