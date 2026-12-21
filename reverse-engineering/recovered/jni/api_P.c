// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: PsaCarTypeSet @ 0xe8b58
void PsaCarTypeSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25afe0) {
    _ZN10CCanPSARzc10CarTypeSetEhh(dat_25afe0,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: PsaMeterSet @ 0xe8b70
void PsaMeterSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25afe0) {
    _ZN10CCanPSARzc8MeterSetEhh(dat_25afe0,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: Pg3008KeySet @ 0xdac4c
void Pg3008KeySet(unsigned int a0,unsigned int a1,char a2)
{
  if (dat_25af08) {
    _ZN13CCanPg3008Scr7SendKeyEh(dat_25af08,(uint1)a2); // tail-call
    return;
  }
  return;
}


// Function: PsaWcGetSet1Adt @ 0xeed34
void PsaWcGetSet1Adt(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b02c;
  if (!dat_25b02c)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"PsaWcSet1Adt",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf20));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf24));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22f7a2,*(unsigned int *)(v1 + 0xf28));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dcldkg",*(unsigned int *)(v1 + 0xf2c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e12d,*(unsigned int *)(v1 + 0xf30));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e117,*(unsigned int *)(v1 + 0xf34));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dczdhys",*(unsigned int *)(v1 + 0xf38));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x235420,*(unsigned int *)(v1 + 0xf3c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Cmzdsd",*(unsigned int *)(v1 + 0xf40));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23542c,*(unsigned int *)(v1 + 0xf44));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x233a39,*(unsigned int *)(v1 + 0xf48));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Rjxcd",*(unsigned int *)(v1 + 0xf4c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Bwhjzm",*(unsigned int *)(v1 + 0xf50));
  *(unsigned int *)(v1 + 0xf20) = 0;
  return;
}


// Function: PsaWcGetSet2Adt @ 0xeee50
void PsaWcGetSet2Adt(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b02c;
  if (!dat_25b02c)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"PsaWcSet2Adt",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf54));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf58));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Jxlxjsszml",*(unsigned int *)(v1 + 0xf5c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Sdzxddszml",*(unsigned int *)(v1 + 0xf60));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23214f,*(unsigned int *)(v1 + 0xf64));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e25f,*(unsigned int *)(v1 + 0xf68));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Cdbcfz",*(unsigned int *)(v1 + 0xf6c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Pljcxt",*(unsigned int *)(v1 + 0xf70));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e1bf,*(unsigned int *)(v1 + 0xf74));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ztyssz",*(unsigned int *)(v1 + 0xf78));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Fwdmsxz",*(unsigned int *)(v1 + 0xf7c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Lzjhq",*(unsigned int *)(v1 + 0xf80));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e996,*(unsigned int *)(v1 + 0xf84));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x235477,*(unsigned int *)(v1 + 0xf88));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Pmldsz",*(unsigned int *)(v1 + 0xf8c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ddhbxg",*(unsigned int *)(v1 + 0xf90));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Hbxzdkq",*(unsigned int *)(v1 + 0xf94));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Xlxgsd",*(unsigned int *)(v1 + 0xf98));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ddzddl",*(unsigned int *)(v1 + 0xf9c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x235491,*(unsigned int *)(v1 + 4000));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Qylkz",*(unsigned int *)(v1 + 0xfa4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Fzksjzd",*(unsigned int *)(v1 + 0xfa8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zdddtj",*(unsigned int *)(v1 + 0xfac));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2354ab,*(unsigned int *)(v1 + 0xfb0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zjzyamlx",*(unsigned int *)(v1 + 0xfb4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zjzyamsd",*(unsigned int *)(v1 + 0xfb8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Fjzyamlx",*(unsigned int *)(v1 + 0xfbc));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Fjzyamsd",*(unsigned int *)(v1 + 0xfc0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e19a,*(unsigned int *)(v1 + 0xfc4));
  *(unsigned int *)(v1 + 0xf54) = 0;
  return;
}


// Function: PsaWcGetSet1 @ 0xef08c
void PsaWcGetSet1(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b02c;
  if (!dat_25b02c)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"PsaWcSet1",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xfc8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xfcc));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22f7a2,*(unsigned int *)(v1 + 0xfd0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dcldkg",*(unsigned int *)(v1 + 0xfd4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e12d,*(unsigned int *)(v1 + 0xfd8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e117,*(unsigned int *)(v1 + 0xfdc));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"FwzmVal",*(unsigned int *)(v1 + 0xfe0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dczdhys",*(unsigned int *)(v1 + 0xfe4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x235420,*(unsigned int *)(v1 + 0xfe8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Cmzdsd",*(unsigned int *)(v1 + 0xfec));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23542c,*(unsigned int *)(v1 + 0xff0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x233a39,*(unsigned int *)(v1 + 0xff4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Rjxcd",*(unsigned int *)(v1 + 0xff8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Bwhjzm",*(unsigned int *)(v1 + 0xffc));
  *(unsigned int *)(v1 + 0xfc8) = 0;
  return;
}


// Function: PsaWcGetSet2 @ 0xef1b8
void PsaWcGetSet2(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  unsigned int *v2; // r5
  
  v1 = dat_25b02c;
  if (!dat_25b02c)
    return;
  v2 = (unsigned int *)(dat_25b02c + 0x1000);
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"PsaWcSet2",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*v2);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0x1004));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Jxlxjsszml",*(unsigned int *)(v1 + 0x1008));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Sdzxddszml",*(unsigned int *)(v1 + 0x100c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23214f,*(unsigned int *)(v1 + 0x1010));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e25f,*(unsigned int *)(v1 + 0x1014));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Cdbcfz",*(unsigned int *)(v1 + 0x1018));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Pljcxt",*(unsigned int *)(v1 + 0x101c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e1bf,*(unsigned int *)(v1 + 0x1020));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ztyssz",*(unsigned int *)(v1 + 0x1024));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22f026,*(unsigned int *)(v1 + 0x1028));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e996,*(unsigned int *)(v1 + 0x102c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Lzjhq",*(unsigned int *)(v1 + 0x1030));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2354f0,*(unsigned int *)(v1 + 0x1034));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"XxVal",*(unsigned int *)(v1 + 0x1038));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Pmldsz",*(unsigned int *)(v1 + 0x103c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ddhbxg",*(unsigned int *)(v1 + 0x1040));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Hbxzdkq",*(unsigned int *)(v1 + 0x1044));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Xlxgsd",*(unsigned int *)(v1 + 0x1048));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ddzddl",*(unsigned int *)(v1 + 0x104c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x235491,*(unsigned int *)(v1 + 0x1050));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Qylkz",*(unsigned int *)(v1 + 0x1054));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Fzksjzd",*(unsigned int *)(v1 + 0x1058));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zdddtj",*(unsigned int *)(v1 + 0x105c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2354ab,*(unsigned int *)(v1 + 0x1060));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zjzyamlx",*(unsigned int *)(v1 + 0x1064));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zjzyamsd",*(unsigned int *)(v1 + 0x1068));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Fjzyamlx",*(unsigned int *)(v1 + 0x106c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Fjzyamsd",*(unsigned int *)(v1 + 0x1070));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e19a,*(unsigned int *)(v1 + 0x1074));
  *v2 = 0;
  return;
}


// Function: PsaWcGetMemTab @ 0xef3cc
void PsaWcGetMemTab(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b02c;
  if (!dat_25b02c)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"PeugWcMemTab");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0x1078));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0x107c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgTabAvalid",*(unsigned int *)(v1 + 0x1080));
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,"fgDatAvalid",v1 + 0x1084,6);
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,0x22c75e,v1 + 0x109c,6);
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,0x233b5d,v1 + 0x10b4,7);
  *(unsigned int *)(v1 + 0x1078) = 0;
  return;
}


// Function: PsaWcGetCruiseSpeed @ 0xef470
void PsaWcGetCruiseSpeed(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b02c;
  if (!dat_25b02c)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"PeugWcMemTab");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0x10d0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0x10d4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgTabAvalid",*(unsigned int *)(v1 + 0x10d8));
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,"fgDatAvalid",v1 + 0x10dc,6);
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,0x22c75e,v1 + 0x10f4,6);
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,0x233b5d,v1 + 0x110c,7);
  *(unsigned int *)(v1 + 0x10d0) = 0;
  return;
}


// Function: PsaWcGetSportMode @ 0xef514
void PsaWcGetSportMode(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b02c;
  if (!dat_25b02c)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"PsaWcSportMode");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0x1128));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0x112c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgStartStop",*(unsigned int *)(v1 + 0x1130));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"StartStop",*(unsigned int *)(v1 + 0x1134));
  *(unsigned int *)(v1 + 0x1128) = 0;
  return;
}


// Function: PsaWcGetLang @ 0xef588
void PsaWcGetLang(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b02c;
  if (!dat_25b02c)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"PsaWcLang");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0x1138));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0x113c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d2e7,*(unsigned int *)(v1 + 0x1140));
  *(unsigned int *)(v1 + 0x1138) = 0;
  return;
}


// Function: PsaWcGetWarnInfo @ 0xef5ec
void PsaWcGetWarnInfo(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b02c;
  if (!dat_25b02c)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"PsaWcWarnInfo");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0x1144));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0x1148));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x233b70,*(unsigned int *)(v1 + 0x114c));
  *(unsigned int *)(v1 + 0x1144) = 0;
  return;
}


// Function: PsaWcGetUnit @ 0xef650
void PsaWcGetUnit(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b02c;
  if (!dat_25b02c)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"PsaWcUnit");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0x1150));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0x1154));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgTemperature",*(unsigned int *)(v1 + 0x1158));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Temperature",*(unsigned int *)(v1 + 0x115c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgConsumption",*(unsigned int *)(v1 + 0x1160));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Consumption",*(unsigned int *)(v1 + 0x1164));
  *(unsigned int *)(v1 + 0x1150) = 0;
  return;
}


// Function: PsaWcGetDevInfo @ 0xef6e8
void PsaWcGetDevInfo(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b02c;
  if (!dat_25b02c)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"PsaWcDevInfo");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0x11c4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0x11c8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22c19d,*(unsigned int *)(v1 + 0x11cc));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"MenuSta",*(unsigned int *)(v1 + 0x11d0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"VolSta",*(unsigned int *)(v1 + 0x11d4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e060,*(unsigned int *)(v1 + 0x11d8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d361,*(unsigned int *)(v1 + 0x11dc));
  *(unsigned int *)(v1 + 0x11c4) = 0;
  return;
}


// Function: Pg408GetBtInfo @ 0xe26e4
void Pg408GetBtInfo(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25af9c;
  if (!dat_25af9c)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"PgBTInfo",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf20));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf21));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ubSta",(uint1)*(char *)(v1 + 0xf22));
  *(char *)(v1 + 0xf20) = 0;
  return;
}


// Function: Pg408GetUsbInfo @ 0xe2748
void Pg408GetUsbInfo(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25af9c;
  if (!dat_25af9c)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"PgUSBInfo",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf24));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf25));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ubSta",(uint1)*(char *)(v1 + 0xf26));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"uwTotal",*(unsigned short *)(v1 + 0xf28));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"uwCur",*(unsigned short *)(v1 + 0xf2a));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ubMin",(uint1)*(char *)(v1 + 0xf2c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ubSec",(uint1)*(char *)(v1 + 0xf2d));
  *(char *)(v1 + 0xf24) = 0;
  return;
}


// Function: Pg408SetKeyDown @ 0xe27f8
void Pg408SetKeyDown(unsigned int a0,unsigned int a1,char a2)
{
  if (dat_25af9c) {
    _ZN11CCanPeugeot7KeyDownEh(dat_25af9c,(uint1)a2); // tail-call
    return;
  }
  return;
}


// Function: Pg408SetKeyUp @ 0xe2810
void Pg408SetKeyUp(void)
{
  if (dat_25af9c) {
    _ZN11CCanPeugeot5KeyUpEv(dat_25af9c); // tail-call
    return;
  }
  return;
}


// Function: Pg408SetUsbCtrl @ 0xe2824
void Pg408SetUsbCtrl(unsigned int a0,unsigned int a1,char a2)
{
  if (dat_25af9c) {
    _ZN11CCanPeugeot7UsbCtrlEh(dat_25af9c,(uint1)a2); // tail-call
    return;
  }
  return;
}


// Function: Pg408SetUsbEnter @ 0xe283c
void Pg408SetUsbEnter(void)
{
  if (dat_25af9c) {
    _ZN11CCanPeugeot8UsbEnterEv(dat_25af9c,0x25ae8c); // tail-call
    return;
  }
  return;
}


// Function: Pg408SetUsbExit @ 0xe2850
void Pg408SetUsbExit(void)
{
  if (dat_25af9c) {
    _ZN11CCanPeugeot7UsbExitEv(dat_25af9c,0x25ae8c); // tail-call
    return;
  }
  return;
}


// Function: Pg2xGetYslcData @ 0xe3174
void Pg2xGetYslcData(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25afa0;
  if (!dat_25afa0)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"Pg2xYslc",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf18));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf19));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2322b8,*(unsigned short *)(v1 + 0xf1a));
  *(char *)(v1 + 0xf18) = 0;
  return;
}


// Function: Pg2xGetXhlcData @ 0xe31d8
void Pg2xGetXhlcData(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25afa0;
  if (!dat_25afa0)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"Pg2xXhlc",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf1c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf1d));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2322b8,*(unsigned short *)(v1 + 0xf1e));
  *(char *)(v1 + 0xf1c) = 0;
  return;
}


// Function: Pg2xGetPjyhData @ 0xe323c
void Pg2xGetPjyhData(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25afa0;
  if (!dat_25afa0)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"Pg2xPjyh",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf20));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf21));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2322cf,*(unsigned short *)(v1 + 0xf22));
  *(char *)(v1 + 0xf20) = 0;
  return;
}


// Function: Pg2xGetSsyhData @ 0xe32a0
void Pg2xGetSsyhData(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25afa0;
  if (!dat_25afa0)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"Pg2xSsyh",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf24));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf25));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2322cf,*(unsigned short *)(v1 + 0xf26));
  *(char *)(v1 + 0xf24) = 0;
  return;
}


// Function: Pg2xGetPjcsData @ 0xe3304
void Pg2xGetPjcsData(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25afa0;
  if (!dat_25afa0)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"Pg2xPjcs",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf28));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf29));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"uwSpeed",*(unsigned short *)(v1 + 0xf2a));
  *(char *)(v1 + 0xf28) = 0;
  return;
}


// Function: Pg2xGetSscsData @ 0xe3368
void Pg2xGetSscsData(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25afa0;
  if (!dat_25afa0)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"Pg2xSscs",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf2c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf2d));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"uwSpeed",*(unsigned short *)(v1 + 0xf2e));
  *(char *)(v1 + 0xf2c) = 0;
  return;
}


// Function: PSAGetPage @ 0xd43dc
void PSAGetPage(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3,unsigned int a4,unsigned int a5,unsigned int a6)
{
  int4 v1;
  unsigned int *v2; // r4
  unsigned int *v3; // r5
  unsigned int *v4; // r6
  unsigned int *v5; // r7
  unsigned int *v6; // r8
  unsigned int v7;
  
  if (dat_25aeb0) { // branch-flip
    v4 = (unsigned int *)(dat_25aeb0 + 0xf40);
    v3 = (unsigned int *)(dat_25aeb0 + 0xf18);
    v5 = (unsigned int *)(dat_25aeb0 + 0xf2c);
    v6 = (unsigned int *)(dat_25aeb0 + 0xf54);
    v2 = (unsigned int *)(dat_25aeb0 + 0xf60);
  }
  else {
    v1 = dat_25afe0;
    if (!dat_25afe0) {
      if (dat_25b02c) {
        v3 = (unsigned int *)(dat_25b02c + 0x1168);
        v4 = (unsigned int *)(dat_25b02c + 0x1190);
        v6 = (unsigned int *)(dat_25b02c + 0x11a4);
        v5 = (unsigned int *)(dat_25b02c + 0x117c);
        v2 = (unsigned int *)(dat_25b02c + 0x11b0);
        goto label_d4450;
      }
      v1 = dat_25b1c8;
      if (!dat_25b1c8)
        return;
    }
    v3 = (unsigned int *)(v1 + 0xf20);
    v4 = (unsigned int *)(v1 + 0xf48);
    v5 = (unsigned int *)(v1 + 0xf34);
    v6 = (unsigned int *)(v1 + 0xf5c);
    v2 = (unsigned int *)(v1 + 0xf68);
  }
label_d4450:
  v7 = a3;
  if ((v3[1]) && (_ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"PeugPageInfo",a3))) {
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*v3);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",v3[1]);
    _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,0x22c75e,&v3[2],3);
    *v3 = 0;
  }
  if ((v5[1]) && (v1 = _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a3,"PeugPageInfo",v7), v1)) {
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*v5);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",v5[1]);
    _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,0x22c75e,&v5[2],3);
    *v5 = 0;
  }
  if ((v4[1]) && (v1 = _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a4,"PeugPageInfo",v7), v1)) {
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*v4);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",v4[1]);
    _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,0x22c75e,&v4[2],3);
    *v4 = 0;
  }
  if ((v6[1]) && (v1 = _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a5,"PeugDataDW",v7), v1)) {
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*v6);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",v6[1]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"FuelDW",v6[2]);
    *v6 = 0;
  }
  if ((v2[1]) && (v1 = _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a6,"PeugAutoTimer",v7), v1)) {
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*v2);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",v2[1]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22c6fe,v2[2]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22c703,v2[3]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22c751,v2[4]);
    *v2 = 0;
  }
  return;
}


// Function: PSAGetWarn @ 0xd4654
void PSAGetWarn(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  unsigned int *v1; // r4
  
  if (dat_25aeb0) // branch-flip
    v1 = (unsigned int *)(dat_25aeb0 + 0xf74);
  else {
    if (!dat_25afe0)
      return;
    v1 = (unsigned int *)(dat_25afe0 + 0xf7c);
  }
  if ((v1[1]) && (_ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"PeugWarnInfo",a3))) {
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*v1);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",v1[1]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22cc5a,v1[2]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"CurInfo",v1[3]);
    _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,0x22ccfb,&v1[4],200);
    *v1 = 0;
  }
  return;
}


// Function: PSAGetFunc @ 0xd46f8
void PSAGetFunc(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  unsigned int *v1; // r4
  
  if (dat_25aeb0) // branch-flip
    v1 = (unsigned int *)(dat_25aeb0 + 0x12a4);
  else {
    if (!dat_25afe0)
      return;
    v1 = (unsigned int *)(dat_25afe0 + 0x12ac);
  }
  if ((v1[1]) && (_ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"PeugFuncInfo",a3))) {
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*v1);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",v1[1]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22cc5a,v1[2]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"CurInfo",v1[3]);
    _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,0x22ccfb,&v1[4],0x50);
    *v1 = 0;
  }
  return;
}


// Function: PSAGetCheck @ 0xd479c
void PSAGetCheck(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  unsigned int *v1; // r4
  
  if (dat_25aeb0) // branch-flip
    v1 = (unsigned int *)(dat_25aeb0 + 0x13f4);
  else {
    if (!dat_25afe0)
      return;
    v1 = (unsigned int *)(dat_25afe0 + 0x13fc);
  }
  if ((v1[1]) && (_ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"PeugCheckInfo",a3))) {
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*v1);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",v1[1]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22cc5a,v1[2]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"CurInfo",v1[3]);
    _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,0x22ccfb,&v1[4],200);
    *v1 = 0;
  }
  return;
}


// Function: PSAGetMemTab @ 0xd4840
void PSAGetMemTab(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  unsigned int *v1; // r4
  
  if (dat_25aeb0) // branch-flip
    v1 = (unsigned int *)(dat_25aeb0 + 0x1724);
  else {
    if (!dat_25afe0)
      return;
    v1 = (unsigned int *)(dat_25afe0 + 0x172c);
  }
  if ((v1[1]) && (_ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"PeugMemTab",a3))) {
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*v1);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",v1[1]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgTabAvalid",v1[2]);
    _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,"fgDatAvalid",&v1[3],6);
    _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,0x22c75e,&v1[9],6);
    *v1 = 0;
  }
  return;
}


// Function: PSAGetCruiseSpeed @ 0xd48e8
void PSAGetCruiseSpeed(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  unsigned int *v1; // r4
  
  if (dat_25aeb0) // branch-flip
    v1 = (unsigned int *)(dat_25aeb0 + 0x1760);
  else {
    if (!dat_25afe0)
      return;
    v1 = (unsigned int *)(dat_25afe0 + 0x1768);
  }
  if ((v1[1]) && (_ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"PeugMemTab",a3))) {
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*v1);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",v1[1]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgTabAvalid",v1[2]);
    _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,"fgDatAvalid",&v1[3],6);
    _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,0x22c75e,&v1[9],6);
    *v1 = 0;
  }
  return;
}


// Function: PSAGetSpeedLimit @ 0xd498c
void PSAGetSpeedLimit(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  unsigned int *v1; // r4
  
  if (dat_25aeb0) // branch-flip
    v1 = (unsigned int *)(dat_25aeb0 + 0x179c);
  else {
    if (!dat_25afe0)
      return;
    v1 = (unsigned int *)(dat_25afe0 + 0x17a4);
  }
  if ((v1[1]) && (_ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"PeugMemTab",a3))) {
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*v1);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",v1[1]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgTabAvalid",v1[2]);
    _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,"fgDatAvalid",&v1[3],6);
    _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,0x22c75e,&v1[9],6);
    *v1 = 0;
  }
  return;
}


// Function: PSAGetSetup @ 0xd4a34
void PSAGetSetup(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  unsigned int *v1; // r4
  
  if (dat_25aeb0) // branch-flip
    v1 = (unsigned int *)(dat_25aeb0 + 0x17d8);
  else {
    if (!dat_25afe0)
      return;
    v1 = (unsigned int *)(dat_25afe0 + 0x17e0);
  }
  if ((v1[1]) && (_ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"PeugSet",a3))) {
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*v1);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",v1[1]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgRearWiper",v1[2]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgFuelWarn",v1[3]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgZcfz",v1[4]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e117,v1[5]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgStopRadar",v1[6]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e128,v1[7]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e12d,v1[8]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgRxd",v1[9]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e132,v1[10]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DWFuel",v1[0xb]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d2e7,v1[0xc]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e13c,v1[0xd]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"StopFdj",v1[0xe]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"YbFunc",v1[0xf]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DoorOpt",v1[0x10]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ddysgb",v1[0x14]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Jjshbx",v1[0x15]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Qylkzxtkg",v1[0x16]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Pljkxt",v1[0x17]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ybbjs",v1[0x18]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"TpmsOk",v1[0x19]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AutoLight",v1[0x1a]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AutoLock",v1[0x1b]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Sdzxdd",v1[0x13]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e195,v1[0x1e]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e19a,v1[0x1f]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Jyzdzdhsj",v1[0x20]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ddhbxg",v1[0x21]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Hbxzdkq",v1[0x22]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Hsjzsy",v1[0x23]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e1bf,v1[0x24]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Jtbzsb",v1[0x25]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AdaptiveLighting",v1[0x26]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zxzzdss",v1[0x27]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e1e4,v1[0x28]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Cdpljs",v1[0x29]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"BSMmdzcxt",v1[0x2a]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e1fa,v1[0x11]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e1ff,v1[0x2b]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e203,v1[0x2c]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AdaptiveCruiseControl",v1[0x2d]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Qtyjzt",v1[0x2e]);
    *v1 = 0;
  }
  return;
}


// Function: PSAGetLogCfg @ 0xd4d68
void PSAGetLogCfg(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  unsigned int *v1; // r4
  
  if (dat_25aeb0) // branch-flip
    v1 = (unsigned int *)(dat_25aeb0 + 0x1894);
  else {
    if (!dat_25afe0)
      return;
    v1 = (unsigned int *)(dat_25afe0 + 0x189c);
  }
  if (!_ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"PeugLogConfig"))
    return;
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgWarn",*v1);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgFunc",v1[1]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgCheck",v1[2],a3); // tail-call
  return;
}


// Function: PSAGetAdt @ 0xd4de4
void PSAGetAdt(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  int4 v1;
  unsigned int *v2; // r4
  
  v1 = dat_25aeb0;
  if (((dat_25aeb0) && (v2 = (unsigned int *)(dat_25aeb0 + 0x18a0), *(int4 *)(dat_25aeb0 + 0x18a4))) && (_ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"PeugAdt",a3))) {
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*v2);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0x18a4));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgAvalid",*(unsigned int *)(v1 + 0x18a8));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e251,*(unsigned int *)(v1 + 0x18ac));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e117,*(unsigned int *)(v1 + 0x18b0));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e12d,*(unsigned int *)(v1 + 0x18b4));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e128,*(unsigned int *)(v1 + 0x18b8));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e255,*(unsigned int *)(v1 + 0x18bc));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e25a,*(unsigned int *)(v1 + 0x18c0));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e25f,*(unsigned int *)(v1 + 0x18c4));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e264,*(unsigned int *)(v1 + 0x18c8));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e269,*(unsigned int *)(v1 + 0x18cc));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Qylkzxtkg",*(unsigned int *)(v1 + 0x18d0));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Pljkxt",*(unsigned int *)(v1 + 0x18d4));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ybbjs",*(unsigned int *)(v1 + 0x18d8));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Gxhybsz",*(unsigned int *)(v1 + 0x18dc));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AutoLight",*(unsigned int *)(v1 + 0x18e0));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AutoLock",*(unsigned int *)(v1 + 0x18e4));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e276,*(unsigned int *)(v1 + 0x18e8));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DaulSw",*(unsigned int *)(v1 + 0x18ec));
    *v2 = 0;
  }
  return;
}


// Function: PSAGetRadarVoice @ 0xd4f64
void PSAGetRadarVoice(unsigned int a0,unsigned int a1,unsigned int a2)
{
  int4 v1;
  
  v1 = dat_25aeb0;
  if (((dat_25aeb0) && (*(int4 *)(dat_25aeb0 + 0x18f4))) && (_ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"PeugRadarVoice"))) {
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0x18f0));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0x18f4));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22dd0d,*(unsigned int *)(v1 + 0x18f8));
    *(unsigned int *)(v1 + 0x18f0) = 0;
  }
  return;
}


// Function: PSAGetAmpInfo @ 0xd4fcc
void PSAGetAmpInfo(unsigned int a0,unsigned int a1,unsigned int a2)
{
  int4 v1;
  
  v1 = dat_25aeb0;
  if (((dat_25aeb0) && (*(int4 *)(dat_25aeb0 + 0x190c))) && (_ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"PeugAmpInfo"))) {
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0x1908));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0x190c));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Vaild",*(unsigned int *)(v1 + 0x1910));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e29d,*(unsigned int *)(v1 + 0x1914));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e2a2,*(unsigned int *)(v1 + 0x1918));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e2a7,*(unsigned int *)(v1 + 0x191c));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d351,*(unsigned int *)(v1 + 0x1920));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d34d,*(unsigned int *)(v1 + 0x1924));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d355,*(unsigned int *)(v1 + 0x1928));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d359,*(unsigned int *)(v1 + 0x192c));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d35d,*(unsigned int *)(v1 + 0x1930));
    *(unsigned int *)(v1 + 0x1908) = 0;
  }
  return;
}


// Function: PSAGetEcoMode @ 0xd50bc
void PSAGetEcoMode(unsigned int a0,unsigned int a1,unsigned int a2)
{
  int4 v1;
  
  v1 = dat_25aeb0;
  if (((dat_25aeb0) && (*(int4 *)(dat_25aeb0 + 0x1900))) && (_ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"PeugEcoMode"))) {
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0x18fc));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0x1900));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgShow",*(unsigned int *)(v1 + 0x1904));
    *(unsigned int *)(v1 + 0x18fc) = 0;
  }
  return;
}


// Function: PSAQuery @ 0xd5124
void PSAQuery(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25aeb0) {
    _ZN7CCanPSA5QueryEhh(dat_25aeb0,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  if (dat_25afe0) {
    _ZN10CCanPSARzc5QueryEhh(dat_25afe0,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: PSACarSet @ 0xd5148
void PSACarSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25aeb0) {
    _ZN7CCanPSA6CarSetEhh(dat_25aeb0,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  if (dat_25afe0) {
    _ZN10CCanPSARzc6CarSetEhh(dat_25afe0,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: PSAClearPage @ 0xd516c
void PSAClearPage(unsigned int a0,unsigned int a1,char a2)
{
  if (dat_25aeb0) {
    _ZN7CCanPSA9ClearPageEh(dat_25aeb0,(uint1)a2); // tail-call
    return;
  }
  if (dat_25afe0) {
    _ZN10CCanPSARzc9ClearPageEh(dat_25afe0,(uint1)a2); // tail-call
    return;
  }
  return;
}


// Function: PSASetPage @ 0xd518c
void PSASetPage(unsigned int a0,unsigned int a1,char a2)
{
  if (dat_25aeb0) {
    _ZN7CCanPSA7SetPageEh(dat_25aeb0,(uint1)a2); // tail-call
    return;
  }
  if (dat_25afe0) {
    _ZN10CCanPSARzc7SetPageEh(dat_25afe0,(uint1)a2); // tail-call
    return;
  }
  return;
}


// Function: PSAMemTabSet @ 0xd51ac
void PSAMemTabSet(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe x4
{
  char v1 [8];
  char v2 [24];
  char v3 [24];
  unsigned int v4; // stack - 0x4c
  
  if ((!dat_25aeb0) && (!dat_25afe0))
    return;
  memset(v1,0,0x3c);
  if (!_ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"PeugMemTab"))
    return;
  v4 = _ZN11CJNIHandler11GetIntFieldEPKc(0x25b4c8,"fgTabAvalid");
  _ZN11CJNIHandler16GetIntArrayFieldEPKcPii(0x25b4c8,"fgDatAvalid",v2,6);
  _ZN11CJNIHandler16GetIntArrayFieldEPKcPii(0x25b4c8,0x22c75e,v3,6);
  if (dat_25aeb0) {
    _ZN7CCanPSA9MemTabSetER10PeugMemTabi(dat_25aeb0,v1,a3);
    return;
  }
  if (!dat_25afe0)
    return;
  _ZN10CCanPSARzc9MemTabSetER10PeugMemTabi(dat_25afe0,v1,a3);
  return;
}


// Function: PSACruiseSpeedSet @ 0xd5250
void PSACruiseSpeedSet(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe x4
{
  char v1 [8];
  char v2 [24];
  char v3 [24];
  unsigned int v4; // stack - 0x4c
  
  if ((!dat_25aeb0) && (!dat_25afe0))
    return;
  memset(v1,0,0x3c);
  if (!_ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"PeugMemTab"))
    return;
  v4 = _ZN11CJNIHandler11GetIntFieldEPKc(0x25b4c8,"fgTabAvalid");
  _ZN11CJNIHandler16GetIntArrayFieldEPKcPii(0x25b4c8,"fgDatAvalid",v2,6);
  _ZN11CJNIHandler16GetIntArrayFieldEPKcPii(0x25b4c8,0x22c75e,v3,6);
  if (dat_25aeb0) {
    _ZN7CCanPSA14CruiseSpeedSetER10PeugMemTabi(dat_25aeb0,v1,a3);
    return;
  }
  if (!dat_25afe0)
    return;
  _ZN10CCanPSARzc14CruiseSpeedSetER10PeugMemTabi(dat_25afe0,v1,a3);
  return;
}


// Function: PSASpeedLimitSet @ 0xd52f4
void PSASpeedLimitSet(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe x4
{
  char v1 [8];
  char v2 [24];
  char v3 [24];
  unsigned int v4; // stack - 0x4c
  
  if ((!dat_25aeb0) && (!dat_25afe0))
    return;
  memset(v1,0,0x3c);
  if (!_ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"PeugMemTab"))
    return;
  v4 = _ZN11CJNIHandler11GetIntFieldEPKc(0x25b4c8,"fgTabAvalid");
  _ZN11CJNIHandler16GetIntArrayFieldEPKcPii(0x25b4c8,"fgDatAvalid",v2,6);
  _ZN11CJNIHandler16GetIntArrayFieldEPKcPii(0x25b4c8,0x22c75e,v3,6);
  if (dat_25aeb0) {
    _ZN7CCanPSA13SpeedLimitSetER10PeugMemTabi(dat_25aeb0,v1,a3);
    return;
  }
  if (!dat_25afe0)
    return;
  _ZN10CCanPSARzc13SpeedLimitSetER10PeugMemTabi(dat_25afe0,v1,a3);
  return;
}


// Function: PSAACSet @ 0xd5398
void PSAACSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25aeb0) {
    _ZN7CCanPSA5ACSetEhh(dat_25aeb0,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  if (dat_25afe0) {
    _ZN10CCanPSARzc5ACSetEhh(dat_25afe0,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: PSAKeySet @ 0xd53bc
void PSAKeySet(unsigned int a0,unsigned int a1,char a2)
{
  if (dat_25aeb0) {
    _ZN7CCanPSA6KeySetEh(dat_25aeb0,(uint1)a2); // tail-call
    return;
  }
  return;
}


// Function: PSAQueryCheck @ 0xd53d0
void PSAQueryCheck(void)
{
  if (dat_25aeb0) {
    _ZN7CCanPSA10QueryCheckEv(dat_25aeb0); // tail-call
    return;
  }
  if (dat_25afe0) {
    _ZN10CCanPSARzc10QueryCheckEv(dat_25afe0); // tail-call
    return;
  }
  return;
}


// Function: PSAAmpSet @ 0xd53ec
void PSAAmpSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25aeb0) {
    _ZN7CCanPSA6AmpSetEhh(dat_25aeb0,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: PSASetDis @ 0xd542c
void PSASetDis(unsigned int a0,unsigned int a1,unsigned int a2)
{
  if (dat_25aeb0) {
    _ZN7CCanPSA6SetDisEi(dat_25aeb0,a2); // tail-call
    return;
  }
  if (dat_25afe0) {
    _ZN10CCanPSARzc6SetDisEi(dat_25afe0,a2); // tail-call
    return;
  }
  return;
}


// Function: PsaWcGetDiscInfo @ 0xef78c
void PsaWcGetDiscInfo(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  unsigned int *v2; // r5
  
  v1 = dat_25b02c;
  if (!dat_25b02c)
    return;
  v2 = (unsigned int *)(dat_25b02c + 0x11e0);
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"PsaWcDiscInfo",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*v2);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0x11e4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DiscNum",*(unsigned int *)(v1 + 0x11e8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DiscHave",*(unsigned int *)(v1 + 0x11ec));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RomDisc",*(unsigned int *)(v1 + 0x11f0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Track",*(unsigned int *)(v1 + 0x11f4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"PlayMin",*(unsigned int *)(v1 + 0x11f8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"PlaySec",*(unsigned int *)(v1 + 0x11fc));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23124c,*(unsigned int *)(v1 + 0x1200));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DiscScan",*(unsigned int *)(v1 + 0x1204));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Repeat",*(unsigned int *)(v1 + 0x1208));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DiscRepeat",*(unsigned int *)(v1 + 0x120c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Random",*(unsigned int *)(v1 + 0x1210));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DiscRandom",*(unsigned int *)(v1 + 0x1214));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DiscSta",*(unsigned int *)(v1 + 0x1218));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"TotalTrack",*(unsigned int *)(v1 + 0x121c));
  *v2 = 0;
  return;
}


// Function: PsaWcCarPcSet @ 0xef8c0
void PsaWcCarPcSet(unsigned int a0,unsigned int a1,char a2,char a3,char a4,uint4 a5)
{
  uint4 a4_1; // stack + 0x0
  char v1;
  
  v1 = a4;
  if (dat_25b02c) {
    a4_1 = a5 & 0xff;
    _ZN9CCanPsaWc8CarPcSetEhhhh(dat_25b02c,(uint1)a2,(uint1)a3,(uint1)v1); // tail-call
    return;
  }
  return;
}


// Function: PsaWcAirSet @ 0xef8e8
void PsaWcAirSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b02c) {
    _ZN9CCanPsaWc6AirSetEhh(dat_25b02c,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: PsaWcCarSet1 @ 0xef900
void PsaWcCarSet1(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b02c) {
    _ZN9CCanPsaWc7CarSet1Ehh(dat_25b02c,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: PsaWcCarSet2 @ 0xef918
void PsaWcCarSet2(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b02c) {
    _ZN9CCanPsaWc7CarSet2Ehh(dat_25b02c,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: PsaWcMemTabSet @ 0xef930
void PsaWcMemTabSet(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe x2
{
  char v1 [8];
  char v2 [24];
  char v3 [52];
  unsigned int v4; // stack - 0x68
  
  if (!dat_25b02c)
    return;
  memset(v1,0,0x58);
  if (!_ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"PeugWcMemTab"))
    return;
  v4 = _ZN11CJNIHandler11GetIntFieldEPKc(0x25b4c8,"fgTabAvalid");
  _ZN11CJNIHandler16GetIntArrayFieldEPKcPii(0x25b4c8,"fgDatAvalid",v2,6);
  _ZN11CJNIHandler16GetIntArrayFieldEPKcPii(0x25b4c8,0x22c75e,v3,6);
  _ZN9CCanPsaWc9MemTabSetER12PeugWcMemTabi(dat_25b02c,v1,a3);
  return;
}


// Function: PsaWcCruiseSpeedSet @ 0xef9b4
void PsaWcCruiseSpeedSet(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe x2
{
  char v1 [8];
  char v2 [24];
  char v3 [52];
  unsigned int v4; // stack - 0x68
  
  if (!dat_25b02c)
    return;
  memset(v1,0,0x58);
  if (!_ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"PeugWcMemTab"))
    return;
  v4 = _ZN11CJNIHandler11GetIntFieldEPKc(0x25b4c8,"fgTabAvalid");
  _ZN11CJNIHandler16GetIntArrayFieldEPKcPii(0x25b4c8,"fgDatAvalid",v2,6);
  _ZN11CJNIHandler16GetIntArrayFieldEPKcPii(0x25b4c8,0x22c75e,v3,6);
  _ZN9CCanPsaWc14CruiseSpeedSetER12PeugWcMemTabi(dat_25b02c,v1,a3);
  return;
}


// Function: PsaWcSportModeSet @ 0xefa38
void PsaWcSportModeSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b02c) {
    _ZN9CCanPsaWc12SportModeSetEhh(dat_25b02c,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: PsaWcLangSet @ 0xefa50
void PsaWcLangSet(unsigned int a0,unsigned int a1,char a2)
{
  if (dat_25b02c) {
    _ZN9CCanPsaWc7LangSetEh(dat_25b02c,(uint1)a2); // tail-call
    return;
  }
  return;
}


// Function: PsaWcUnitSet @ 0xefa68
void PsaWcUnitSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b02c) {
    _ZN9CCanPsaWc7UnitSetEhh(dat_25b02c,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: PsaWcPankey @ 0xefa80
void PsaWcPankey(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b02c) {
    _ZN9CCanPsaWc6PankeyEhh(dat_25b02c,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: PsaWcAmpSet @ 0xefa98
void PsaWcAmpSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b02c) {
    _ZN9CCanPsaWc6AmpSetEhh(dat_25b02c,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: PorscheLzGetCarSetData @ 0xfbff0
void PorscheLzGetCarSetData(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b108;
  if (!dat_25b108)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"CanPorCheLz_SetData",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf18));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf1c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"IntLightFadeOutTime",*(unsigned int *)(v1 + 0xf20));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"IntLightAmbLight",*(unsigned int *)(v1 + 0xf24));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ExtLightDaytimeLight",*(unsigned int *)(v1 + 0xf28));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"WiperRainSensor",*(unsigned int *)(v1 + 0xf2c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RearWiper",*(unsigned int *)(v1 + 0xf30));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ReverOpitons",*(unsigned int *)(v1 + 0xf34));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DoorUnlock",*(unsigned int *)(v1 + 0xf38));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DoorLock",*(unsigned int *)(v1 + 0xf3c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ComfortEntry",*(unsigned int *)(v1 + 0xf40));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AirConVentPanel",*(unsigned int *)(v1 + 0xf44));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AirConAutoAirCirc",*(unsigned int *)(v1 + 0xf48));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AirConClimateStyle",*(unsigned int *)(v1 + 0xf4c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ExtLightsFadeOutTime",*(unsigned int *)(v1 + 0xf50));
  *(unsigned int *)(v1 + 0xf18) = 0;
  return;
}


// Function: PorscheLzGetCarAvmData @ 0xfc130
void PorscheLzGetCarAvmData(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b108;
  if (!dat_25b108)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"CanPorCheLz_AvmData",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf54));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf58));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e060,*(unsigned int *)(v1 + 0xf5c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x237cfa,*(unsigned int *)(v1 + 0xf60));
  *(unsigned int *)(v1 + 0xf54) = 0;
  return;
}


// Function: PorscheLzCarSet @ 0xfc1a8
void PorscheLzCarSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b108) {
    _ZN13CCanPorsCheLz6CarSetEhh(dat_25b108,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: PorscheLzQuery @ 0xfc1c0
void PorscheLzQuery(unsigned int a0,unsigned int a1,char a2)
{
  if (dat_25b108) {
    _ZN13CCanPorsCheLz5QueryEh(dat_25b108,(uint1)a2); // tail-call
    return;
  }
  return;
}


// Function: PorscheLzAvmSet @ 0xfc1d8
void PorscheLzAvmSet(unsigned int a0,unsigned int a1,char a2)
{
  if (dat_25b108) {
    _ZN13CCanPorsCheLz6AvmSetEh(dat_25b108,(uint1)a2); // tail-call
    return;
  }
  return;
}


// Function: PorscheOdGetCarSet @ 0xf8e80
void PorscheOdGetCarSet(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  unsigned int v2; // r2
  unsigned int *v3; // r7
  
  v1 = dat_25b0c8;
  if (!dat_25b0c8)
    return;
  v3 = (unsigned int *)(dat_25b0c8 + 0x1000);
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"PorscheCarSet",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AngleUpdate",*(unsigned int *)(v1 + 0xf18));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AngleUpdateOnce",*(unsigned int *)(v1 + 0xf1c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AngleSta",*(unsigned int *)(v1 + 0xf20));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Angle",*(unsigned int *)(v1 + 0xf24));
  *(unsigned int *)(v1 + 0xf18) = 0;
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"XssjUpdate",*(unsigned int *)(v1 + 0xf28));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"XssjUpdateOnce",*(unsigned int *)(v1 + 0xf2c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2370db,*(unsigned int *)(v1 + 0xf30));
  *(unsigned int *)(v1 + 0xf28) = 0;
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DistanceUpdate",*(unsigned int *)(v1 + 0xf34));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DistanceUpdateOnce",*(unsigned int *)(v1 + 0xf38));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Distance",*(unsigned int *)(v1 + 0xf3c));
  *(unsigned int *)(v1 + 0xf34) = 0;
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ZyhUpdate",*(unsigned int *)(v1 + 0xf40));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ZyhUpdateOnce",*(unsigned int *)(v1 + 0xf44));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2370f8,*(unsigned int *)(v1 + 0xf48));
  *(unsigned int *)(v1 + 0xf40) = 0;
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"LxpjsdUpdate",*(unsigned int *)(v1 + 0xf4c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"LxpjsdUpdateOnce",*(unsigned int *)(v1 + 0xf50));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Lxpjsd",*(unsigned int *)(v1 + 0xf54));
  *(unsigned int *)(v1 + 0xf4c) = 0;
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"JcfzUpdate",*(unsigned int *)(v1 + 0xf58));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"JcfzUpdateOnce",*(unsigned int *)(v1 + 0xf5c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23713b,*(unsigned int *)(v1 + 0xf60));
  *(unsigned int *)(v1 + 0xf58) = 0;
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"CwdxmsjUpdate",*(unsigned int *)(v1 + 0xf64));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"CwdxmsjUpdateOnce",*(unsigned int *)(v1 + 0xf68));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Cwdxmsj",*(unsigned int *)(v1 + 0xf6c));
  *(unsigned int *)(v1 + 0xf64) = 0;
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"CndwdxmsjUpdate",*(unsigned int *)(v1 + 0xf70));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"CndwdxmsjUpdateOnce",*(unsigned int *)(v1 + 0xf74));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Cndwdxmsj",*(unsigned int *)(v1 + 0xf78));
  *(unsigned int *)(v1 + 0xf70) = 0;
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"CndwdldUpdate",*(unsigned int *)(v1 + 0xf7c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"CndwdldUpdateOnce",*(unsigned int *)(v1 + 0xf80));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Cndwdld",*(unsigned int *)(v1 + 0xf84));
  *(unsigned int *)(v1 + 0xf7c) = 0;
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"YlgyqUpdate",*(unsigned int *)(v1 + 0xf88));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"YlgyqUpdateOnce",*(unsigned int *)(v1 + 0xf8c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ylgyq",*(unsigned int *)(v1 + 0xf90));
  *(unsigned int *)(v1 + 0xf88) = 0;
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"WkmsUpdate",*(unsigned int *)(v1 + 0xf94));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"WkmsUpdateOnce",*(unsigned int *)(v1 + 0xf98));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2371fa,*(unsigned int *)(v1 + 0xf9c));
  *(unsigned int *)(v1 + 0xf94) = 0;
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"TfqUpdate",*(unsigned int *)(v1 + 4000));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"TfqUpdateOnce",*(unsigned int *)(v1 + 0xfa4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x237217,*(unsigned int *)(v1 + 0xfa8));
  *(unsigned int *)(v1 + 4000) = 0;
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ZdxhkqUpdate",*(unsigned int *)(v1 + 0xfac));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ZdxhkqUpdateOnce",*(unsigned int *)(v1 + 0xfb0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zdxhkq",*(unsigned int *)(v1 + 0xfb4));
  *(unsigned int *)(v1 + 0xfac) = 0;
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"CmjsUpdate",*(unsigned int *)(v1 + 0xfb8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"CmjsUpdateOnce",*(unsigned int *)(v1 + 0xfbc));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x233a39,*(unsigned int *)(v1 + 0xfc0));
  *(unsigned int *)(v1 + 0xfb8) = 0;
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"CmsdUpdate",*(unsigned int *)(v1 + 0xfc4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"CmsdUpdateOnce",*(unsigned int *)(v1 + 0xfc8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x237274,*(unsigned int *)(v1 + 0xfcc));
  *(unsigned int *)(v1 + 0xfc4) = 0;
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DchsjjdUpdate",*(unsigned int *)(v1 + 0xfd0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DchsjjdUpdateOnce",*(unsigned int *)(v1 + 0xfd4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dchsjjd",*(unsigned int *)(v1 + 0xfd8));
  *(unsigned int *)(v1 + 0xfd0) = 0;
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ZyxcdUpdate",*(unsigned int *)(v1 + 0xfdc));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ZyxcdUpdateOnce",*(unsigned int *)(v1 + 0xfe0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zyxcd",*(unsigned int *)(v1 + 0xfe4));
  *(unsigned int *)(v1 + 0xfdc) = 0;
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DchczylUpdate",*(unsigned int *)(v1 + 0xfe8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DchczylUpdateOnce",*(unsigned int *)(v1 + 0xfec));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dchczyl",*(unsigned int *)(v1 + 0xff0));
  *(unsigned int *)(v1 + 0xfe8) = 0;
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ZyktlqqUpdate",*(unsigned int *)(v1 + 0xff4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ZyktlqqUpdateOnce",*(unsigned int *)(v1 + 0xff8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zyktlqq",*(unsigned int *)(v1 + 0xffc));
  *(unsigned int *)(v1 + 0xff4) = 0;
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RxdUpdate",*v3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RxdUpdateOnce",*(unsigned int *)(v1 + 0x1004));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e251,*(unsigned int *)(v1 + 0x1008));
  v2 = *(unsigned int *)(v1 + 0x100c);
  *v3 = 0;
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"HygUpdate",v2);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"HygUpdateOnce",*(unsigned int *)(v1 + 0x1010));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x237343,*(unsigned int *)(v1 + 0x1014));
  *(unsigned int *)(v1 + 0x100c) = 0;
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"SpeedUpdate",*(unsigned int *)(v1 + 0x1018));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"SpeedUpdateOnce",*(unsigned int *)(v1 + 0x101c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Speed",*(unsigned int *)(v1 + 0x1020));
  *(unsigned int *)(v1 + 0x1018) = 0;
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"XhlcUpdate",*(unsigned int *)(v1 + 0x1024));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"XhlcUpdateOnce",*(unsigned int *)(v1 + 0x1028));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2305c9,*(unsigned int *)(v1 + 0x102c));
  *(unsigned int *)(v1 + 0x1024) = 0;
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RpmUpdate",*(unsigned int *)(v1 + 0x1030));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RpmUpdateOnce",*(unsigned int *)(v1 + 0x1034));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22c690,*(unsigned int *)(v1 + 0x1038));
  *(unsigned int *)(v1 + 0x1030) = 0;
  return;
}


// Function: PorscheOdGetCarTpmsSet @ 0xf9424
void PorscheOdGetCarTpmsSet(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b0c8;
  if (!dat_25b0c8)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"PorscheTpmsData");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0x103c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0x1040));
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,"RefVal",v1 + 0x1044,4);
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,"RealVal",v1 + 0x1054,4);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e967,*(unsigned int *)(v1 + 0x1064));
  *(unsigned int *)(v1 + 0x103c) = 0;
  return;
}


// Function: PorscheOdGetCarTpmsWarn @ 0xf94b0
void PorscheOdGetCarTpmsWarn(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b0c8;
  if (!dat_25b0c8)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"PorscheTpmsWarn");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0x1068));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0x106c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"FlSta",*(unsigned int *)(v1 + 0x1070));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"FrSta",*(unsigned int *)(v1 + 0x1074));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RlSta",*(unsigned int *)(v1 + 0x1078));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RrSta",*(unsigned int *)(v1 + 0x107c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"WarnType",*(unsigned int *)(v1 + 0x1080));
  *(unsigned int *)(v1 + 0x1068) = 0;
  return;
}


// Function: PorscheOdQuery @ 0xf9558
void PorscheOdQuery(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b0c8) {
    _ZN13CCanProscheOd9QueryDataEhh(dat_25b0c8,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: PorscheOdCarSet @ 0xf9570
void PorscheOdCarSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b0c8) {
    _ZN13CCanProscheOd7SendCmdEhh(dat_25b0c8,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: PorscheOdAvmTouchCmd @ 0xf9588
void PorscheOdAvmTouchCmd(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3,uint4 a4)
{
  if (dat_25b0c8) {
    _ZN13CCanProscheOd6AvmCmdEiih(dat_25b0c8,a2,a3,a4 & 0xff); // tail-call
    return;
  }
  return;
}


// Function: PorscheOdGetCarAvmData @ 0xf95a4
void PorscheOdGetCarAvmData(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b0c8;
  if (!dat_25b0c8)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"PorscheOdAvmData");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0x1084));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0x1088));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22b9f1,*(unsigned int *)(v1 + 0x108c));
  *(unsigned int *)(v1 + 0x1084) = 0;
  return;
}


// Function: PorscheOdAvmCmd @ 0xf9608
void PorscheOdAvmCmd(unsigned int a0,unsigned int a1,char a2)
{
  if (dat_25b0c8) {
    _ZN13CCanProscheOd6AvmCtlEh(dat_25b0c8,(uint1)a2); // tail-call
    return;
  }
  return;
}


// Function: PsaSrcRzcKeyCmd @ 0x107d4c
void PsaSrcRzcKeyCmd(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b1c8) {
    _ZN13CCanPsaScrRzc6KeyCmdEhh(dat_25b1c8,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: PsaSrcRzcQuery @ 0x107d64
void PsaSrcRzcQuery(unsigned int a0,unsigned int a1,char a2)
{
  if (dat_25b1c8) {
    _ZN13CCanPsaScrRzc5QueryEh(dat_25b1c8,(uint1)a2); // tail-call
    return;
  }
  return;
}


// Function: PsaSrcRzcUsbCtrl @ 0x107d7c
void PsaSrcRzcUsbCtrl(unsigned int a0,unsigned int a1,char a2)
{
  if (dat_25b1c8) {
    _ZN13CCanPsaScrRzc7UsbCtrlEh(dat_25b1c8,(uint1)a2); // tail-call
    return;
  }
  return;
}


// Function: PsaSrcRzcUsbEnter @ 0x107d94
void PsaSrcRzcUsbEnter(void)
{
  if (dat_25b1c8) {
    _ZN13CCanPsaScrRzc8UsbEnterEv(dat_25b1c8,0x25ae8c); // tail-call
    return;
  }
  return;
}


// Function: PsaSrcRzcUsbExit @ 0x107da8
void PsaSrcRzcUsbExit(void)
{
  if (dat_25b1c8) {
    _ZN13CCanPsaScrRzc7UsbExitEv(dat_25b1c8,0x25ae8c); // tail-call
    return;
  }
  return;
}


// Function: PsaSrcRzcArmCtrl @ 0x107dbc
void PsaSrcRzcArmCtrl(unsigned int a0,unsigned int a1,char a2,char a3,char a4,uint4 a5,uint4 a6,uint4 a7)
{
  uint4 a4_1; // stack + 0x0
  char v1;
  
  v1 = a4;
  if (dat_25b1c8) {
    a4_1 = a5 & 0xff;
    a5 = a6 & 0xff;
    a6 = a7 & 0xff;
    _ZN13CCanPsaScrRzc7ArmCtrlEhhhhhh(dat_25b1c8,(uint1)a2,(uint1)a3,(uint1)v1); // tail-call
    return;
  }
  return;
}


// Function: PsaRzcGetAvmData @ 0xffb2c
void PsaRzcGetAvmData(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25afe0;
  if (!dat_25afe0)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"PsaRzcAvm");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0x18a8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0x18a9));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22b9f1,(uint1)*(char *)(v1 + 0x18aa));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e060,(uint1)*(char *)(v1 + 0x18ab));
  *(char *)(v1 + 0x18a8) = 0;
  return;
}


// Function: PsaRzcGetLangData @ 0xffbac
void PsaRzcGetLangData(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25afe0;
  if (!dat_25afe0)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"PsaRzcLang");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0x18ac));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0x18ad));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22c5fc,(uint1)*(char *)(v1 + 0x18ae));
  *(char *)(v1 + 0x18ac) = 0;
  return;
}


// Function: PsaRzcGetCarSet2 @ 0xffc18
void PsaRzcGetCarSet2(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25afe0;
  if (!dat_25afe0)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"PsaRzcSet2");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0x18af));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0x18b0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x231c7b,(uint1)*(char *)(v1 + 0x18b1));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x237a61,(uint1)*(char *)(v1 + 0x18b2));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zcx_Zqlbx",(uint1)*(char *)(v1 + 0x18b3));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ycx_Rqlbx",(uint1)*(char *)(v1 + 0x18b4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Fpz_Qflbx",(uint1)*(char *)(v1 + 0x18b5));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Jmdbxfpzfs",(uint1)*(char *)(v1 + 0x18b6));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Wysjrxt",(uint1)*(char *)(v1 + 0x18b7));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Yjgznfzxt",(uint1)*(char *)(v1 + 0x18b8));
  *(char *)(v1 + 0x18af) = 0;
  return;
}


// Function: PsaRzcGetCarMsjInfo @ 0xffd04
void PsaRzcGetCarMsjInfo(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25afe0;
  if (!dat_25afe0)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"PsaRzcMsjInfo");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0x18b9));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0x18ba));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2388e6,(uint1)*(char *)(v1 + 0x18bb));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2388eb,(uint1)*(char *)(v1 + 0x18bc));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2388f0,(uint1)*(char *)(v1 + 0x18bd));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2388f5,(uint1)*(char *)(v1 + 0x18be));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2388fa,(uint1)*(char *)(v1 + 0x18bf));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2388ff,(uint1)*(char *)(v1 + 0x18c0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x238904,(uint1)*(char *)(v1 + 0x18c1));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x238909,(uint1)*(char *)(v1 + 0x18c2));
  *(char *)(v1 + 0x18b9) = 0;
  return;
}


// Function: PsaRzcAvmCmd @ 0xffdf0
void PsaRzcAvmCmd(unsigned int a0,unsigned int a1,char a2)
{
  if (dat_25afe0) {
    _ZN10CCanPSARzc6AvmSetEh(dat_25afe0,(uint1)a2); // tail-call
    return;
  }
  return;
}


// Function: PsaRzcAmpCmd @ 0xffe08
void PsaRzcAmpCmd(unsigned int a0,unsigned int a1,char a2,char a3,char a4,uint4 a5,uint4 a6,uint4 a7,uint4 a8,uint4 a9)
{
  uint4 a4_1; // stack + 0x0
  char v1;
  
  v1 = a4;
  if (dat_25afe0) {
    a4_1 = a5 & 0xff;
    a5 = a6 & 0xff;
    a6 = a7 & 0xff;
    a7 = a8 & 0xff;
    a8 = a9 & 0xff;
    _ZN10CCanPSARzc6AmpSetEhhhhhhhh(dat_25afe0,(uint1)a2,(uint1)a3,(uint1)v1); // tail-call
    return;
  }
  return;
}


// Function: PorscheMrwGetCarSet @ 0x1158d0
void PorscheMrwGetCarSet(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b328;
  if (!dat_25b328)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"PorscheMrw_Set",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf18));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf19));
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,"nBYTE",v1 + 0xf1c,4);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Cndgjmsj",(uint1)*(char *)(v1 + 0xf2c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x235d96,(uint1)*(char *)(v1 + 0xf2d));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Rjxcd",(uint1)*(char *)(v1 + 0xf2e));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Qzdyg",(uint1)*(char *)(v1 + 0xf2f));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Hzdyg",(uint1)*(char *)(v1 + 0xf30));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dchsjzdxf",(uint1)*(char *)(v1 + 0xf31));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x233a39,(uint1)*(char *)(v1 + 0xf32));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23ce49,(uint1)*(char *)(v1 + 0xf33));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23ce4e,(uint1)*(char *)(v1 + 0xf34));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ktstf",(uint1)*(char *)(v1 + 0xf35));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zdxhkq",(uint1)*(char *)(v1 + 0xf36));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x235649,(uint1)*(char *)(v1 + 0xf37));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Bwhjcxsj",(uint1)*(char *)(v1 + 0xf38));
  *(char *)(v1 + 0xf18) = 0;
  return;
}


// Function: PorscheMrwGetCarInfo @ 0x115a24
void PorscheMrwGetCarInfo(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b328;
  if (!dat_25b328)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"PorscheMrw_CarInfo",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf3c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf3d));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23ce6c,(uint1)*(char *)(v1 + 0xf3e));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23ce71,(uint1)*(char *)(v1 + 0xf3f));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23ce74,(uint1)*(char *)(v1 + 0xf40));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23ce79,(uint1)*(char *)(v1 + 0xf41));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Csdzwdxt",(uint1)*(char *)(v1 + 0xf42));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23ce87,(uint1)*(char *)(v1 + 0xf43));
  *(char *)(v1 + 0xf3c) = 0;
  return;
}

