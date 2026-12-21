// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: FiatAllGetDevInfo @ 0xd9dc0
void FiatAllGetDevInfo(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25aef4;
  if (!dat_25aef4)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"FiatCarDevInfo",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf18));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf19));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Voice",(uint1)*(char *)(v1 + 0xf1a));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Phone",(uint1)*(char *)(v1 + 0xf1b));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UsbSta",(uint1)*(char *)(v1 + 0xf1c));
  *(char *)(v1 + 0xf18) = 0;
  return;
}


// Function: FiatAllGetUSBTime @ 0xd9e48
void FiatAllGetUSBTime(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25aef4;
  if (!dat_25aef4)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"FiatUsbTime",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf1d));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf1e));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22c703,(uint1)*(char *)(v1 + 0xf1f));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22c751,(uint1)*(char *)(v1 + 0xf20));
  *(char *)(v1 + 0xf1d) = 0;
  return;
}


// Function: FiatAllGetCarType @ 0xd9ebc
void FiatAllGetCarType(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25aef4;
  if (!dat_25aef4)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"FiatCarType",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf21));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf22));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22b9ec,(uint1)*(char *)(v1 + 0xf23));
  *(char *)(v1 + 0xf21) = 0;
  return;
}


// Function: FiatAllUsbCtrl @ 0xd9f20
void FiatAllUsbCtrl(unsigned int a0,unsigned int a1,char a2)
{
  if (dat_25aef4) {
    _ZN8CCanFIAT10UsbControlEh(dat_25aef4,(uint1)a2); // tail-call
    return;
  }
  return;
}


// Function: FiatBravoGetDevInfo @ 0xd9f34
void FiatBravoGetDevInfo(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25aef8;
  if (!dat_25aef8)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"FiatCarDevInfo",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf18));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf19));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Voice",(uint1)*(char *)(v1 + 0xf1a));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Phone",(uint1)*(char *)(v1 + 0xf1b));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UsbSta",(uint1)*(char *)(v1 + 0xf1c));
  *(char *)(v1 + 0xf18) = 0;
  return;
}


// Function: FiatBravoUsbCtrl @ 0xd9fbc
void FiatBravoUsbCtrl(unsigned int a0,unsigned int a1,char a2)
{
  if (dat_25aef8) {
    _ZN9CCanBravo10UsbControlEh(dat_25aef8,(uint1)a2); // tail-call
    return;
  }
  return;
}


// Function: FordRzcGetLightSet @ 0xee2a4
void FordRzcGetLightSet(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b024;
  if (!dat_25b024)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"FordRzcFwd");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0x206c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0x2070));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x233b5d,*(unsigned int *)(v1 + 0x2074));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Color",*(unsigned int *)(v1 + 0x2078));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22c5fc,*(unsigned int *)(v1 + 0x207c));
  *(unsigned int *)(v1 + 0x206c) = 0;
  return;
}


// Function: FordRzcGetAmpSet @ 0xee328
void FordRzcGetAmpSet(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  unsigned int *v2; // r5
  
  v1 = dat_25b024;
  if (!dat_25b024)
    return;
  v2 = (unsigned int *)(dat_25b024 + 0x2080);
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"FordRzcAmpData",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*v2);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0x2084));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d359,*(unsigned int *)(v1 + 0x2088));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d35d,*(unsigned int *)(v1 + 0x208c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22fc1d,*(unsigned int *)(v1 + 0x2090));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Atten",*(unsigned int *)(v1 + 0x2094));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d351,*(unsigned int *)(v1 + 0x2098));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"VolWithSpeed",*(unsigned int *)(v1 + 0x209c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e132,*(unsigned int *)(v1 + 0x20a0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d361,*(unsigned int *)(v1 + 0x20a4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x235211,*(unsigned int *)(v1 + 0x20a8));
  *v2 = 0;
  return;
}


// Function: FordRzcGetMixInfo @ 0xee40c
void FordRzcGetMixInfo(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b024;
  if (!dat_25b024)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"FordRzcMixInfo");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0x30e8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0x30ec));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Qdldj",*(unsigned int *)(v1 + 0x30f0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Djlyq",*(unsigned int *)(v1 + 0x30f4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dcldj",*(unsigned int *)(v1 + 0x30f8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dclqt",*(unsigned int *)(v1 + 0x30fc));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dclkt",*(unsigned int *)(v1 + 0x3100));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dclcd",*(unsigned int *)(v1 + 0x3104));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RylyqW",*(unsigned int *)(v1 + 0x3108));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"QdlyqW",*(unsigned int *)(v1 + 0x310c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DjlyqW",*(unsigned int *)(v1 + 0x3110));
  *(unsigned int *)(v1 + 0x30e8) = 0;
  return;
}


// Function: FordRzcGetChargeInfo @ 0xee4fc
void FordRzcGetChargeInfo(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b024;
  if (!dat_25b024)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"FordRzcChargeInfo");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0x3114));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0x3118));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22b9f1,*(unsigned int *)(v1 + 0x311c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"TimeH",*(unsigned int *)(v1 + 0x3120));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"TimeL",*(unsigned int *)(v1 + 0x3124));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22b821,*(unsigned int *)(v1 + 0x3128));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Start1",*(unsigned int *)(v1 + 0x312c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Start2",*(unsigned int *)(v1 + 0x3130));
  *(unsigned int *)(v1 + 0x3114) = 0;
  return;
}


// Function: FordRzcGetSetInfo @ 0xee5b4
void FordRzcGetSetInfo(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b024;
  if (!dat_25b024)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"FordRzcSetInfo");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0x3144));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0x3148));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Cdbcms",*(unsigned int *)(v1 + 0x314c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23529f,*(unsigned int *)(v1 + 0x3150));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ddlcyj",*(unsigned int *)(v1 + 0x3154));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"TcsQylkz",*(unsigned int *)(v1 + 0x3158));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zdyqgb",*(unsigned int *)(v1 + 0x315c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"EspSta",*(unsigned int *)(v1 + 0x3160));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Yccskz",*(unsigned int *)(v1 + 0x3164));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2352c9,*(unsigned int *)(v1 + 0x3168));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zhudzd",*(unsigned int *)(v1 + 0x316c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x233902,*(unsigned int *)(v1 + 0x3170));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22da22,*(unsigned int *)(v1 + 0x3174));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Pljsyj",*(unsigned int *)(v1 + 0x3178));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22fa94,*(unsigned int *)(v1 + 0x317c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Qzdyc",*(unsigned int *)(v1 + 0x3180));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zdygd",*(unsigned int *)(v1 + 0x3184));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e251,*(unsigned int *)(v1 + 0x3188));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e128,*(unsigned int *)(v1 + 0x318c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Sndsz",*(unsigned int *)(v1 + 0x3190));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ddhbx",*(unsigned int *)(v1 + 0x3194));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22fa15,*(unsigned int *)(v1 + 0x3198));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2352ee,*(unsigned int *)(v1 + 0x319c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2352f3,*(unsigned int *)(v1 + 0x31a0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2352f8,*(unsigned int *)(v1 + 0x31a4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2316e1,*(unsigned int *)(v1 + 0x31a8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2300a5,*(unsigned int *)(v1 + 0x31ac));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2352fd,*(unsigned int *)(v1 + 0x31b0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x235302,*(unsigned int *)(v1 + 0x31b4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Jhykqd",*(unsigned int *)(v1 + 0x31b8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23530e,*(unsigned int *)(v1 + 0x31bc));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x235313,*(unsigned int *)(v1 + 0x31c0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e5b4,*(unsigned int *)(v1 + 0x31c4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x235316,*(unsigned int *)(v1 + 0x31c8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ylgysyg",*(unsigned int *)(v1 + 0x31cc));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Cfygyc",*(unsigned int *)(v1 + 0x31d0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x235322,*(unsigned int *)(v1 + 0x31d4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e255,*(unsigned int *)(v1 + 0x31d8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Qygzdwx",*(unsigned int *)(v1 + 0x31dc));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23532f,*(unsigned int *)(v1 + 0x31e0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x235334,*(unsigned int *)(v1 + 0x31e4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e195,*(unsigned int *)(v1 + 0x31e8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x235339,*(unsigned int *)(v1 + 0x31ec));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e9c5,*(unsigned int *)(v1 + 0x31f0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Wdzxfz",*(unsigned int *)(v1 + 0x31f4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"PassengerAirbag",*(unsigned int *)(v1 + 0x31f8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"HillDescentControl",*(unsigned int *)(v1 + 0x31fc));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Hqjss",*(unsigned int *)(v1 + 0x3200));
  *(unsigned int *)(v1 + 0x3144) = 0;
  return;
}


// Function: FordRzcGetZnxfInfo @ 0xee90c
void FordRzcGetZnxfInfo(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b024;
  if (!dat_25b024)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"FordRzcZnxfInfo");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0x3134));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0x3138));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x235339,*(unsigned int *)(v1 + 0x313c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22c429,*(unsigned int *)(v1 + 0x3140));
  *(unsigned int *)(v1 + 0x3134) = 0;
  return;
}


// Function: FordRzcGetCarInfo2 @ 0xee980
void FordRzcGetCarInfo2(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b024;
  if (!dat_25b024)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"FordRzcCarInfo2");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0x3204));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0x3208));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x233040,*(unsigned int *)(v1 + 0x320c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x235387,*(unsigned int *)(v1 + 0x3210));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Xdcdl",*(unsigned int *)(v1 + 0x3214));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Xdcdy",*(unsigned int *)(v1 + 0x3218));
  *(unsigned int *)(v1 + 0x3204) = 0;
  return;
}


// Function: FordRzcLightSet @ 0xeea14
void FordRzcLightSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b024) {
    _ZN11CCanFordRzc8LightSetEhh(dat_25b024,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: FordRzcAmpSet @ 0xeea2c
void FordRzcAmpSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b024) {
    _ZN11CCanFordRzc6AmpSetEhh(dat_25b024,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: FordRzcCarSet2 @ 0xeea44
void FordRzcCarSet2(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b024) {
    _ZN11CCanFordRzc7CarSet2Ehh(dat_25b024,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: FordWcGetSyncUI @ 0xf2820
void FordWcGetSyncUI(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b050;
  if (!dat_25b050)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"FordWcSyncUI",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf20));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf21));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ScreenNum",*(unsigned int *)(v1 + 0xf24));
  *(char *)(v1 + 0xf20) = 0;
  return;
}


// Function: FordWcGetSyncText @ 0xf2884
void FordWcGetSyncText(unsigned int a0,unsigned int a1,unsigned int a2,int4 a3) // return-dupe
{
  char *v1; // r4
  
  if (!dat_25b050)
    return;
  if (5 <= a3) { // branch-flip
    if (4 <= (uint4)(a3 - 5U)) { // branch-flip
      if (a3 != 9)
        return;
      v1 = (char *)(dat_25b050 + 0x160c);
    }
    else {
      v1 = (char *)((a3 - 5U) * 0xc4 + dat_25b050 + 0x12fc);
    }
  }
  else {
    v1 = (char *)(dat_25b050 + a3 * 0xc4 + 0xf28);
  }
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"FordWcSyncText",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*v1);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)v1[1]);
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,"szText1",&v1[4],0x10);
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,"szText2",&v1[0x44],0x10);
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,"szText3",&v1[0x84],0x10);
  *v1 = 0;
  return;
}


// Function: FordWcGetSyncPlayInfo @ 0xf2944
void FordWcGetSyncPlayInfo(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b050;
  if (!dat_25b050)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"FordWcSyncPlayInfo");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0x16d0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0x16d1));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ScreenNum",*(unsigned int *)(v1 + 0x16d4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x235d36,*(unsigned int *)(v1 + 0x16d8));
  *(char *)(v1 + 0x16d0) = 0;
  return;
}


// Function: FordWcGetSyncStatus @ 0xf29b8
void FordWcGetSyncStatus(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b050;
  if (!dat_25b050)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"FordWcSyncStatus");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0x16dc));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0x16dd));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AudioReq",*(unsigned int *)(v1 + 0x16e0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UiReq",*(unsigned int *)(v1 + 0x16e4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"BtStatus",*(unsigned int *)(v1 + 0x16e8));
  *(char *)(v1 + 0x16dc) = 0;
  return;
}


// Function: FordWcGetLang @ 0xf2a3c
void FordWcGetLang(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b050;
  if (!dat_25b050)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"FordWcLang");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0x16ec));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0x16ed));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d2e7,*(unsigned int *)(v1 + 0x16f0));
  *(char *)(v1 + 0x16ec) = 0;
  return;
}


// Function: FordWcGetTsMsg @ 0xf2aa8
void FordWcGetTsMsg(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b050;
  if (!dat_25b050)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"FordWcTsMsg");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0x16f4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0x16f5));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e195,*(unsigned int *)(v1 + 0x16f8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ldfmq",*(unsigned int *)(v1 + 0x16fc));
  *(char *)(v1 + 0x16f4) = 0;
  return;
}


// Function: FordWcGetLightSet @ 0xf2b24
void FordWcGetLightSet(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  char *v2; // r5
  
  v1 = dat_25b050;
  if (!dat_25b050)
    return;
  v2 = (char *)(dat_25b050 + 0x1700);
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"FordWcLightSet",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*v2);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0x1701));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zxdss",*(unsigned int *)(v1 + 0x1704));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x235d96,*(unsigned int *)(v1 + 0x1708));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x235334,*(unsigned int *)(v1 + 0x170c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x235d9a,*(unsigned int *)(v1 + 0x1710));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x235d9f,*(unsigned int *)(v1 + 0x1714));
  *v2 = 0;
  return;
}


// Function: FordWcGetWarnInfo @ 0xf2bc8
void FordWcGetWarnInfo(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b050;
  if (!dat_25b050)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"FordWcWarnInfo");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0x1718));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0x1719));
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,0x22dd95,v1 + 0x171c,10);
  *(char *)(v1 + 0x1718) = 0;
  return;
}


// Function: FordWcGetSportSet @ 0xf2c30
void FordWcGetSportSet(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b050;
  if (!dat_25b050)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"FordWcSportSet");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0x1744));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0x1745));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Qylkz",*(unsigned int *)(v1 + 0x1748));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dzwdkz",*(unsigned int *)(v1 + 0x174c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e9c9,*(unsigned int *)(v1 + 0x1750));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x235dc9,*(unsigned int *)(v1 + 0x1754));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Yscgq",*(unsigned int *)(v1 + 0x1758));
  *(char *)(v1 + 0x1744) = 0;
  return;
}


// Function: FordWcGetCameraSet @ 0xf2cd4
void FordWcGetCameraSet(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b050;
  if (!dat_25b050)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"FordWcCameraSet");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0x175c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0x175d));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Sxtys",*(unsigned int *)(v1 + 0x1760));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x235dea,*(unsigned int *)(v1 + 0x1764));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x235def,*(unsigned int *)(v1 + 0x1768));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e948,*(unsigned int *)(v1 + 0x176c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ksbcfzyj",*(unsigned int *)(v1 + 6000));
  *(char *)(v1 + 0x175c) = 0;
  return;
}


// Function: FordWcGetCarID @ 0xf2d7c
void FordWcGetCarID(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b050;
  if (!dat_25b050)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"FordWcCarID");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0x1774));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0x1775));
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,0x235e09,v1 + 0x1778,0x11);
  *(char *)(v1 + 0x1774) = 0;
  return;
}


// Function: FordWcGetCarSet @ 0xf2dec
void FordWcGetCarSet(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b050;
  if (!dat_25b050)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"FordWcCarSetData");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0x17bc));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0x17bd));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AutoPark",*(unsigned int *)(v1 + 0x17c0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22fa94,*(unsigned int *)(v1 + 0x17c4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x235e1d,*(unsigned int *)(v1 + 0x17c8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x235e22,*(unsigned int *)(v1 + 0x17cc));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Fwdld",*(unsigned int *)(v1 + 0x17d0));
  *(char *)(v1 + 0x17bc) = 0;
  return;
}


// Function: FordWcGetAmpSet @ 0xf2e98
void FordWcGetAmpSet(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b050;
  if (!dat_25b050)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"FordWcAmpData");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0x17d4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0x17d5));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d361,*(unsigned int *)(v1 + 0x17d8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d351,*(unsigned int *)(v1 + 0x17dc));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d34d,*(unsigned int *)(v1 + 0x17e0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d355,*(unsigned int *)(v1 + 0x17e4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d35d,*(unsigned int *)(v1 + 0x17e8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d359,*(unsigned int *)(v1 + 0x17ec));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x235e35,*(unsigned int *)(v1 + 0x17f0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"SoundMode",*(unsigned int *)(v1 + 0x17f4));
  *(char *)(v1 + 0x17d4) = 0;
  return;
}


// Function: FlatDobloGetCarSet @ 0xdd0d0
void FlatDobloGetCarSet(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  unsigned int *v2; // r6
  
  v1 = dat_25af34;
  if (!dat_25af34)
    return;
  v2 = (unsigned int *)(dat_25af34 + 0x1000);
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"FlatSetData");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf18));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf1c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"LangUpdate",*(unsigned int *)(v1 + 0xf20));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"LangUpdateOnce",*(unsigned int *)(v1 + 0xf24));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d2e7,*(unsigned int *)(v1 + 0xf28));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UnitsUpdate",*(unsigned int *)(v1 + 0xf2c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UnitsUpdateOnce",*(unsigned int *)(v1 + 0xf30));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Units",*(unsigned int *)(v1 + 0xf34));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DWFuel",*(unsigned int *)(v1 + 0xf38));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DWDistance",*(unsigned int *)(v1 + 0xf3c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DWTemp",*(unsigned int *)(v1 + 0xf40));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Hsjtgj",*(unsigned int *)(v1 + 0xf44));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Pressure",*(unsigned int *)(v1 + 0xf48));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"FuelSaverUpdate",*(unsigned int *)(v1 + 0xf4c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"FuelSaverUpdateOnce",*(unsigned int *)(v1 + 0xf50));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"FuelSaverDsp",*(unsigned int *)(v1 + 0xf54));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DspTripBUpdate",*(unsigned int *)(v1 + 0xf58));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DspTripBUpdateOnce",*(unsigned int *)(v1 + 0xf5c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DspTripB",*(unsigned int *)(v1 + 0xf60));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AssistUpdate",*(unsigned int *)(v1 + 0xf64));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AssistUpdateOnce",*(unsigned int *)(v1 + 0xf68));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"HillStart",*(unsigned int *)(v1 + 0xf6c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"LightsUpdate",*(unsigned int *)(v1 + 0xf70));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"LightsUpdateOnce",*(unsigned int *)(v1 + 0xf74));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"LightWipers",*(unsigned int *)(v1 + 0xf78));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"HeadlightDelay",*(unsigned int *)(v1 + 0xf7c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"FlashLights",*(unsigned int *)(v1 + 0xf80));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Illnminated",*(unsigned int *)(v1 + 0xf84));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DaytimeLights",*(unsigned int *)(v1 + 0xf88));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"CornerLights",*(unsigned int *)(v1 + 0xf8c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Qdygzdqddd",*(unsigned int *)(v1 + 0xf90));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zdfxygd",*(unsigned int *)(v1 + 0xf94));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"HeadlightSens",*(unsigned int *)(v1 + 0xf98));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"GreetingLights",*(unsigned int *)(v1 + 0xf9c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"LockUpdate",*(unsigned int *)(v1 + 4000));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"LockUpdateOnce",*(unsigned int *)(v1 + 0xfa4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AutoLock",*(unsigned int *)(v1 + 0xfa8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AutoUnlockExit",*(unsigned int *)(v1 + 0xfac));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"FlashLock",*(unsigned int *)(v1 + 0xfb0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"HornLock",*(unsigned int *)(v1 + 0xfb4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RmtUnlock",*(unsigned int *)(v1 + 0xfb8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AutoClose",*(unsigned int *)(v1 + 0xfbc));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"PassiveEntry",*(unsigned int *)(v1 + 0xfc0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"LockBeep",*(unsigned int *)(v1 + 0xfc4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Xczdls",*(unsigned int *)(v1 + 0xfc8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Znysgxhsz",*(unsigned int *)(v1 + 0xfcc));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ddwmbj",*(unsigned int *)(v1 + 0xfd0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22ecee,*(unsigned int *)(v1 + 0xfd4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"HornRemoteStart",*(unsigned int *)(v1 + 0xfd8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RemoteDoorUnlck",*(unsigned int *)(v1 + 0xfdc));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"EngOptUpdate",*(unsigned int *)(v1 + 0xfe0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"EngOptUpdateOnce",*(unsigned int *)(v1 + 0xfe4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"EnHeadOffDelay",*(unsigned int *)(v1 + 0xfe8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"EngOffPWRDelay",*(unsigned int *)(v1 + 0xfec));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zybljc",*(unsigned int *)(v1 + 0xff0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"TrailUpdate",*(unsigned int *)(v1 + 0xff4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"TrailUpdateOnce",*(unsigned int *)(v1 + 0xff8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"TrilerNum",*(unsigned int *)(v1 + 0xffc));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"BrakeType",*v2);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ClockUpdate",*(unsigned int *)(v1 + 0x1004));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ClockUpdateOnce",*(unsigned int *)(v1 + 0x1008));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ShowTimeSta",*(unsigned int *)(v1 + 0x100c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"SyncTime",*(unsigned int *)(v1 + 0x1010));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"SensorUpdate",*(unsigned int *)(v1 + 0x1014));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"SensorUpdateOnce",*(unsigned int *)(v1 + 0x1018));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"TwilightSensor",*(unsigned int *)(v1 + 0x101c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RainSensor",*(unsigned int *)(v1 + 0x1020));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RmtBootUpdate",*(unsigned int *)(v1 + 0x1024));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RmtBootUpdateOnce",*(unsigned int *)(v1 + 0x1028));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RmtBootSta",*(unsigned int *)(v1 + 0x102c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DrvAssUpdate",*(unsigned int *)(v1 + 0x1030));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DrvAssUpdateOnce",*(unsigned int *)(v1 + 0x1034));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RadarShowType",*(unsigned int *)(v1 + 0x1038));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RearRadarAss",*(unsigned int *)(v1 + 0x103c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ParkTrack",*(unsigned int *)(v1 + 0x1040));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ParkLine",*(unsigned int *)(v1 + 0x1044));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"PdqbAss",*(unsigned int *)(v1 + 0x1048));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"FrontVol",*(unsigned int *)(v1 + 0x104c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RearVol",*(unsigned int *)(v1 + 0x1050));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dcsqxhsj",*(unsigned int *)(v1 + 0x1054));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ylgysyg",*(unsigned int *)(v1 + 0x1058));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22ee50,*(unsigned int *)(v1 + 0x105c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Cdpljg",*(unsigned int *)(v1 + 0x1060));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Cdpljzld",*(unsigned int *)(v1 + 0x1064));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Qfpzjbzdzd",*(unsigned int *)(v1 + 0x1068));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Qfpzjg",*(unsigned int *)(v1 + 0x106c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Fmqkg",*(unsigned int *)(v1 + 0x1070));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"CompassUpdate",*(unsigned int *)(v1 + 0x1074));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"CompassUpdateOnce",*(unsigned int *)(v1 + 0x1078));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"CpsDirect",*(unsigned int *)(v1 + 0x107c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"CpsShowSta",*(unsigned int *)(v1 + 0x1080));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"CpsWucha",*(unsigned int *)(v1 + 0x1084));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"BrkUpdate",*(unsigned int *)(v1 + 0x1088));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"BrkUpdateOnce",*(unsigned int *)(v1 + 0x108c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"BrkSta",*(unsigned int *)(v1 + 0x1090));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zdzczd",*(unsigned int *)(v1 + 0x1094));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"XJUpdate",*(unsigned int *)(v1 + 0x1098));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"XJUpdateOnce",*(unsigned int *)(v1 + 0x109c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Sxzdtjxj",*(unsigned int *)(v1 + 0x10a0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Xsxjxx",*(unsigned int *)(v1 + 0x10a4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ltqjd",*(unsigned int *)(v1 + 0x10a8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22efb1,*(unsigned int *)(v1 + 0x10ac));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Cljzms",*(unsigned int *)(v1 + 0x10b0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AmpUpdate",*(unsigned int *)(v1 + 0x10b4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AmpUpdateOnce",*(unsigned int *)(v1 + 0x10b8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AmpASL",*(unsigned int *)(v1 + 0x10bc));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AmpHyyx",*(unsigned int *)(v1 + 0x10c0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Dzzczd",*(unsigned int *)(v1 + 0x10c4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e9c5,*(unsigned int *)(v1 + 0x10c8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e520,*(unsigned int *)(v1 + 0x10cc));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Cnfwd",*(unsigned int *)(v1 + 0x10d0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Qzdlmd",*(unsigned int *)(v1 + 0x10d4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Scsfctsy",*(unsigned int *)(v1 + 0x10d8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Jsckqcd",*(unsigned int *)(v1 + 0x10dc));
  *(unsigned int *)(v1 + 0xf18) = 0;
  return;
}


// Function: FlatDobloQuery @ 0xdd91c
void FlatDobloQuery(unsigned int a0,unsigned int a1,char a2,char a3,char a4,uint4 a5)
{
  uint4 a4_1; // stack + 0x0
  char v1;
  
  v1 = a4;
  if (dat_25af34) {
    a4_1 = a5 & 0xff;
    _ZN9CCanDoblo5QueryEhhhh(dat_25af34,(uint1)a2,(uint1)a3,(uint1)v1); // tail-call
    return;
  }
  return;
}


// Function: FlatDobloCarSet @ 0xdd944
void FlatDobloCarSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25af34) {
    _ZN9CCanDoblo6CarSetEhh(dat_25af34,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: FordMondeoChiaxWcAcKey @ 0xeb070
void FordMondeoChiaxWcAcKey(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b008) {
    _ZN17CCanMondeoChiaxWc5AcKeyEhh(dat_25b008,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: FordWcMondeo2013GetFuncAdt @ 0xf838c
void FordWcMondeo2013GetFuncAdt(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b0b8;
  if (!dat_25b0b8)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"FordWcMondeo2013FuncAdt",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf20));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf21));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22c690,*(unsigned int *)(v1 + 0xf24));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Speed",*(unsigned int *)(v1 + 0xf28));
  *(char *)(v1 + 0xf20) = 0;
  return;
}


// Function: FordWcMondeo2013GetCarData @ 0xf8404
void FordWcMondeo2013GetCarData(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b0b8;
  if (!dat_25b0b8)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"FordWcMondeo2013CarData",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf2c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf2d));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22c690,*(unsigned int *)(v1 + 0xf30));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Speed",*(unsigned int *)(v1 + 0xf34));
  *(char *)(v1 + 0xf2c) = 0;
  return;
}


// Function: FordWcMondeo2013GetTsData @ 0xf847c
void FordWcMondeo2013GetTsData(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b0b8;
  if (!dat_25b0b8)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"FordWcMondeo2013TsMsg",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf38));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf39));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x235334,*(unsigned int *)(v1 + 0xf3c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e195,*(unsigned int *)(v1 + 0xf40));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d2e7,*(unsigned int *)(v1 + 0xf44));
  *(char *)(v1 + 0xf38) = 0;
  return;
}


// Function: FordWcMondeo2013GetCarSet @ 0xf8504
void FordWcMondeo2013GetCarSet(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b0b8;
  if (!dat_25b0b8)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"FordWcMondeo2013SetData",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf48));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf49));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22fa94,*(unsigned int *)(v1 + 0xf4c));
  *(char *)(v1 + 0xf48) = 0;
  return;
}


// Function: FordWcMondeo2013GetFuleInfo @ 0xf8568
void FordWcMondeo2013GetFuleInfo(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b0b8;
  if (!dat_25b0b8)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"FordWcMondeo2013FuleData",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf50));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf51));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2305c9,*(unsigned int *)(v1 + 0xf54));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2331be,*(unsigned int *)(v1 + 0xf58));
  *(char *)(v1 + 0xf50) = 0;
  return;
}


// Function: FordWcMondeo2013GetTpmsInfo @ 0xf85e0
void FordWcMondeo2013GetTpmsInfo(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b0b8;
  if (!dat_25b0b8)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"FordWcMondeo2013TpmsData",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf5c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf5d));
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,0x22c5fc,v1 + 0xf60,4);
  *(char *)(v1 + 0xf5c) = 0;
  return;
}


// Function: FordWcMondeo2013RemoveAirKey @ 0xf8648
void FordWcMondeo2013RemoveAirKey(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b0b8) {
    _ZN20CCanFordMondeo2013Wc12RemoveAirKeyEhh(dat_25b0b8,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: FordWcMondeo2013AirKey @ 0xf8660
void FordWcMondeo2013AirKey(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b0b8) {
    _ZN20CCanFordMondeo2013Wc6AirKeyEhh(dat_25b0b8,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: FordWcMondeo2013Query @ 0xf8678
void FordWcMondeo2013Query(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b0b8) {
    _ZN20CCanFordMondeo2013Wc5QueryEhh(dat_25b0b8,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: FordWcMondeo2013TsSet @ 0xf8690
void FordWcMondeo2013TsSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b0b8) {
    _ZN20CCanFordMondeo2013Wc5TsSetEhh(dat_25b0b8,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: FordWcMondeo2013CarSet @ 0xf86a8
void FordWcMondeo2013CarSet(unsigned int a0,unsigned int a1,char a2,char a3,char a4,uint4 a5)
{
  uint4 a4_1; // stack + 0x0
  char v1;
  
  v1 = a4;
  if (dat_25b0b8) {
    a4_1 = a5 & 0xff;
    _ZN20CCanFordMondeo2013Wc6CarSetEhhhh(dat_25b0b8,(uint1)a2,(uint1)a3,(uint1)v1); // tail-call
    return;
  }
  return;
}


// Function: FordGetSyncCnUI @ 0xd544c
void FordGetSyncCnUI(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3,unsigned int a4,unsigned int a5)
{
  int4 v1; // r0
  unsigned int v2;
  unsigned int v3; // r0
  unsigned int v4; // r0
  unsigned int v5;
  int4 v6; // r6
  int4 v7;
  
  v5 = a5;
  v7 = dat_25aeb8;
  if (((dat_25aeb8) || (v7 = dat_25b024, dat_25b024)) || (v7 = dat_25b33c, dat_25b33c)) {
    v6 = v7 + 0xf70;
    v2 = a3;
    if ((*(int4 *)(v7 + 0xf18)) && (_ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"SyncPhoneTime",a3))) {
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(int4 *)(v7 + 0xf18));
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v7 + 0xf1c));
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Reserve",*(unsigned int *)(v7 + 0xf20));
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22c703,*(unsigned int *)(v7 + 0xf24));
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22c751,*(unsigned int *)(v7 + 0xf28));
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e2d3,*(unsigned int *)(v7 + 0xf2c));
      *(unsigned int *)(v7 + 0xf1c) = 0;
      _ZN11CJNIHandler7ReleaseEv(0x25b4c8);
    }
    if ((*(int4 *)(v7 + 0xf34)) && (v1 = _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a3,"SyncMediaTime",v2), v1)) {
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v7 + 0xf30));
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v7 + 0xf34));
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22c6fe,*(unsigned int *)(v7 + 0xf38));
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22c703,*(unsigned int *)(v7 + 0xf3c));
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22c751,*(unsigned int *)(v7 + 0xf40));
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e2d3,*(unsigned int *)(v7 + 0xf44));
      *(unsigned int *)(v7 + 0xf30) = 0;
      _ZN11CJNIHandler7ReleaseEv(0x25b4c8);
    }
    if ((*(int4 *)(v7 + 0xf4c)) && (v1 = _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a4,"SyncMenuInfo",v2), v1)) {
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v7 + 0xf48));
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v7 + 0xf4c));
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"MenuType",*(unsigned int *)(v7 + 0xf50));
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"MenuSelected",*(unsigned int *)(v7 + 0xf54));
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Progress",*(unsigned int *)(v7 + 0xf58));
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DialogType",*(unsigned int *)(v7 + 0xf5c));
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DialogSelected",*(unsigned int *)(v7 + 0xf60));
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"MenuIcon",*(unsigned int *)(v7 + 0xf64));
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ProgressBarAttrib",*(unsigned int *)(v7 + 0xf68));
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Reserve",*(unsigned int *)(v7 + 0xf6c));
      *(unsigned int *)(v7 + 0xf48) = 0;
      _ZN11CJNIHandler7ReleaseEv(0x25b4c8);
    }
    if ((*(int4 *)(v7 + 0x15a0)) && (_ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,v5,"SyncWin",v2))) {
      v1 = 0;
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v7 + 0x15a4));
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v7 + 0x15a0));
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateItem",*(unsigned int *)(v7 + 0x15a8));
      *(unsigned int *)(v7 + 0x15a4) = 0;
      v2 = (**(code **)(*a0 + 0x7c))(a0,v5);
      v3 = (**(code **)(*a0 + 0x178))(a0,v2,"NormalItem","[Lcom/lgb/canmodule/CanDataInfo$SyncMenuItem;");
      v3 = (**(code **)(*a0 + 0x17c))(a0,v5,v3);
      do {
        v4 = (**(code **)(*a0 + 0x2b4))(a0,v3,v1);
        v7 = v1 * 0x58;
        v1 += 1;
        sub_caae0(a0,v4,v7 + v6);
        (**(code **)(*a0 + 0x5c))(a0,v4);
      } while (v1 != 5);
      v3 = (**(code **)(*a0 + 0x178))(a0,v2,"DialogItem","[Lcom/lgb/canmodule/CanDataInfo$SyncMenuItem;");
      v7 = 0;
      v3 = (**(code **)(*a0 + 0x17c))(a0,v5,v3);
      do {
        v4 = (**(code **)(*a0 + 0x2b4))(a0,v3,v7);
        v1 = v7 + 5;
        v7 += 1;
        sub_caae0(a0,v4,v1 * 0x58 + v6);
        (**(code **)(*a0 + 0x5c))(a0,v4);
      } while (v7 != 5);
      v3 = (**(code **)(*a0 + 0x178))(a0,v2,"NormalSoftKey","[Lcom/lgb/canmodule/CanDataInfo$SyncMenuItem;");
      v7 = 0;
      v3 = (**(code **)(*a0 + 0x17c))(a0,v5,v3);
      do {
        v4 = (**(code **)(*a0 + 0x2b4))(a0,v3,v7);
        v1 = v7 + 10;
        v7 += 1;
        sub_caae0(a0,v4,v1 * 0x58 + v6);
        (**(code **)(*a0 + 0x5c))(a0,v4);
      } while (v7 != 4);
      v2 = (**(code **)(*a0 + 0x178))(a0,v2,"DialogSoftKey","[Lcom/lgb/canmodule/CanDataInfo$SyncMenuItem;");
      v7 = 0;
      v5 = (**(code **)(*a0 + 0x17c))(a0,v5,v2);
      do {
        v2 = (**(code **)(*a0 + 0x2b4))(a0,v5,v7);
        v1 = v7 + 0xe;
        v7 += 1;
        sub_caae0(a0,v2,v1 * 0x58 + v6);
        (**(code **)(*a0 + 0x5c))(a0,v2);
      } while (v7 != 4);
    }
  }
  return;
}


// Function: FordGetSyncUsUI @ 0xd5894
void FordGetSyncUsUI(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3,unsigned int a4)
{
  int4 v1; // r0
  int4 v2;
  unsigned int v3;
  
  v2 = dat_25aeb8;
  if (((dat_25aeb8) || (v2 = dat_25b024, dat_25b024)) || (v2 = dat_25b33c, dat_25b33c)) {
    v3 = a3;
    if ((*(int4 *)(v2 + 0x15b0)) && (_ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"SyncStr",a3))) {
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v2 + 0x15ac));
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v2 + 0x15b0));
      _ZN11CJNIHandler18SetStringCharFieldEPKcS1_(0x25b4c8,"szText",v2 + 0x15b4);
      *(unsigned int *)(v2 + 0x15ac) = 0;
    }
    if ((*(int4 *)(v2 + 0x15d8)) && (v1 = _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a3,"SyncStr",v3), v1)) {
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v2 + 0x15d4));
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v2 + 0x15d8));
      _ZN11CJNIHandler18SetStringCharFieldEPKcS1_(0x25b4c8,"szText",v2 + 0x15dc);
      *(unsigned int *)(v2 + 0x15d4) = 0;
    }
    if ((*(int4 *)(v2 + 0x1600)) && (v1 = _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a4,"SyncStr",v3), v1)) {
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v2 + 0x15fc));
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v2 + 0x1600));
      _ZN11CJNIHandler18SetStringCharFieldEPKcS1_(0x25b4c8,"szText",v2 + 0x1604);
      *(unsigned int *)(v2 + 0x15fc) = 0;
    }
  }
  return;
}


// Function: FordGetSyncSta @ 0xd59dc
void FordGetSyncSta(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  int4 v1;
  
  v1 = dat_25aeb8;
  if ((((dat_25aeb8) || (v1 = dat_25b024, dat_25b024)) || (v1 = dat_25b33c, dat_25b33c)) && ((*(int4 *)(v1 + 0x1624) && (_ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"SyncStatus",a3))))) {
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(int4 *)(v1 + 0x1624));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0x1628));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e060,*(unsigned int *)(v1 + 0x162c));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgModuleExist",*(unsigned int *)(v1 + 0x1630));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgBTConnected",*(unsigned int *)(v1 + 0x1634));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgShowShortMsg",*(unsigned int *)(v1 + 0x1638));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgVoice",*(unsigned int *)(v1 + 0x163c));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgCalling",*(unsigned int *)(v1 + 0x1640));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"fgInfoKeyAvalid",*(unsigned int *)(v1 + 0x1644));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"PhoneSigNum",*(unsigned int *)(v1 + 0x1648));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"PhoneBattery",*(unsigned int *)(v1 + 0x164c));
    *(unsigned int *)(v1 + 0x1628) = 0;
  }
  return;
}


// Function: FordGetSyncReq @ 0xd5adc
void FordGetSyncReq(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  int4 v1;
  
  v1 = dat_25aeb8;
  if ((((dat_25aeb8) || (v1 = dat_25b024, dat_25b024)) || (v1 = dat_25b33c, dat_25b33c)) && ((*(int4 *)(v1 + 0x1650) && (_ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"SyncACReq",a3))))) {
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(int4 *)(v1 + 0x1650));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0x1654));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e434,*(unsigned int *)(v1 + 0x1658));
    *(unsigned int *)(v1 + 0x1654) = 0;
  }
  return;
}


// Function: FordGetSyncVer @ 0xd5b58
void FordGetSyncVer(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  int4 v1;
  
  v1 = dat_25aeb8;
  if ((((dat_25aeb8) || (v1 = dat_25b024, dat_25b024)) || (v1 = dat_25b33c, dat_25b33c)) && ((*(int4 *)(v1 + 0x1660) && (_ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"SyncVer",a3))))) {
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0x165c));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0x1660));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e440,*(unsigned int *)(v1 + 0x1664));
    *(unsigned int *)(v1 + 0x165c) = 0;
  }
  return;
}


// Function: FordGetParkAss @ 0xd5bfc
void FordGetParkAss(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  unsigned int *v1; // r4
  int4 v2;
  
  v2 = dat_25aeb8;
  if ((!dat_25aeb8) && (v2 = dat_25b024, !dat_25b024)) {
    if (dat_25b2d8) {
      v1 = (unsigned int *)(dat_25b2d8 + 0xf18);
      goto label_d5c2a;
    }
    v2 = dat_25b33c;
    if (!dat_25b33c)
      return;
  }
  v1 = (unsigned int *)(v2 + 0x166c);
label_d5c2a:
  if ((v1[1]) && (_ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"FordParkAssist",a3))) {
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*v1);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",v1[1]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RadarFore",v1[2]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RadarRear",v1[3]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RadarSta",v1[4]);
    *v1 = 0;
  }
  return;
}


// Function: FordGetForeRadarEx @ 0xd5ca8
void FordGetForeRadarEx(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  unsigned int *v1; // r4
  int4 v2;
  
  v2 = dat_25aeb8;
  if ((dat_25aeb8) || (v2 = dat_25b024, dat_25b024))
    v1 = (unsigned int *)(v2 + 0x1680);
  else if (dat_25b2d8) // branch-flip
    v1 = (unsigned int *)(dat_25b2d8 + 0xf2c);
  else {
    if (!dat_25b33c)
      return;
    v1 = (unsigned int *)(dat_25b33c + 0x1758);
  }
  if ((v1[1]) && (_ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"FordForeRadarEx",a3))) {
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*v1);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",v1[1]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"LtAssist",v1[2]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RtAssist",v1[3]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"LtMidAssist",v1[4]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RtMidAssist",v1[5]);
    *v1 = 0;
  }
  return;
}


// Function: FordGetRearRadarEx @ 0xd5d6c
void FordGetRearRadarEx(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  int4 v1;
  
  v1 = dat_25aeb8;
  if ((((dat_25aeb8) || (v1 = dat_25b024, dat_25b024)) && (*(int4 *)(v1 + 0x169c))) && (_ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"FordRearRadarEx",a3))) {
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0x1698));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0x169c));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"LtAssist",*(unsigned int *)(v1 + 0x16a0));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RtAssist",*(unsigned int *)(v1 + 0x16a4));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"LtMidAssist",*(unsigned int *)(v1 + 0x16a8));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RtMidAssist",*(unsigned int *)(v1 + 0x16ac));
    *(unsigned int *)(v1 + 0x1698) = 0;
  }
  return;
}


// Function: FordGetLang @ 0xd5e14
void FordGetLang(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  int4 v1;
  unsigned int *v2; // r4
  
  v1 = dat_25aeb8;
  if ((dat_25aeb8) || (v1 = dat_25b024, dat_25b024))
    v2 = (unsigned int *)(v1 + 0x16d0);
  else if (dat_25b2d8) // branch-flip
    v2 = (unsigned int *)(dat_25b2d8 + 0xf44);
  else {
    if (!dat_25b33c)
      return;
    v2 = (unsigned int *)(dat_25b33c + 0x1680);
  }
  if ((v2[1]) && (_ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"FordCarLang",a3))) {
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*v2);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",v2[1]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d2e7,v2[2]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Reserve",v2[3]);
    *v2 = 0;
  }
  return;
}


// Function: FordGetActivePark @ 0xd5eb4
void FordGetActivePark(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  unsigned int *v1; // r4
  int4 v2;
  
  v2 = dat_25aeb8;
  if ((dat_25aeb8) || (v2 = dat_25b024, dat_25b024))
    v1 = (unsigned int *)(v2 + 0x16e0);
  else {
    if (!dat_25b33c)
      return;
    v1 = (unsigned int *)(dat_25b33c + 0x1690);
  }
  if ((v1[1]) && (_ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"FordActivePark",a3))) {
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*v1);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",v1[1]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22dd0d,v1[2]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Status",v1[3]);
    *v1 = 0;
  }
  return;
}


// Function: FordGetRearAC @ 0xd5f44
void FordGetRearAC(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  int4 v1;
  
  v1 = dat_25aeb8;
  if ((((dat_25aeb8) || (v1 = dat_25b024, dat_25b024)) && (*(int4 *)(v1 + 0x16f4))) && (_ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"FordReadAC",a3))) {
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0x16f0));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0x16f4));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e4e0,*(unsigned int *)(v1 + 0x16f8));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e4e5,*(unsigned int *)(v1 + 0x16fc));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22c19d,*(unsigned int *)(v1 + 0x1700));
    *(unsigned int *)(v1 + 0x16f0) = 0;
  }
  return;
}


// Function: FordGetSetup @ 0xd5fdc
void FordGetSetup(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  int4 v1;
  unsigned int *v2; // r4
  
  v1 = dat_25aeb8;
  if ((dat_25aeb8) || (v1 = dat_25b024, dat_25b024))
    v2 = (unsigned int *)(v1 + 0x1704);
  else if (dat_25b2d8) // branch-flip
    v2 = (unsigned int *)(dat_25b2d8 + 0xf54);
  else {
    if (!dat_25b33c)
      return;
    v2 = (unsigned int *)(dat_25b33c + 0x16a0);
  }
  if ((v2[1]) && (_ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"FordSet",a3))) {
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*v2);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",v2[1]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Reverse",v2[2]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e4f9,v2[3]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"QnOpened",v2[4]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"MyKeyVoice",v2[5]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"MyKeyMute",v2[6]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Qylxt",v2[7]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e520,v2[8]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Xytsy",v2[9]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Jgtsy",v2[10]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RangeDW",v2[0xb]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Plane",v2[0xc]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Speed",v2[0xd]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e53e,v2[0xe]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"LightMode",v2[0xf]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"EHotVal",v2[0x10]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"EHotShow",v2[0x11]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ysgyq",v2[0x12]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e564,v2[0x13]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ParkLock",v2[0x14]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"TpmsSet",v2[0x15]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RvsKeep",v2[0x16]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zqxbcfz",v2[0x17]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Fmqbj",v2[0x18]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Hjdsd",v2[0x19]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e596,v2[0x1a]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zdddlmd",v2[0x1b]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Znjbs",v2[0x1c]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ybdsc",v2[0x1d]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d923,v2[0x1e]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e5af,v2[0x1f]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e5b4,v2[0x20]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Sndsc",v2[0x21]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Hsjzdms",v2[0x22]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Hcssc",v2[0x23]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Bwhjsj",v2[0x24]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Pdqdfz",v2[0x25]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ybfxj",v2[0x26]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Cdzsd",v2[0x27]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"HillStartAssist",v2[0x28]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e5f7,v2[0x29]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e5f9,v2[0x2a]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ActiveCity",v2[0x2b]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AmbientLight",v2[0x2c]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"PowerfoldMirrors",v2[0x2d]);
    *v2 = 0;
  }
  return;
}


// Function: FordGetWarn @ 0xd6344
void FordGetWarn(unsigned int a0,unsigned int a1,unsigned int a2)
{
  int4 v1;
  
  v1 = dat_25aeb8;
  if (((dat_25aeb8) && (*(int4 *)(dat_25aeb8 + 0x17c0))) && (_ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"FordWarn"))) {
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0x17bc));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0x17c0));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22cc5a,*(unsigned int *)(v1 + 0x17c4));
    _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,"Color",v1 + 0x1bc8,0x80);
    _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,"Value",v1 + 0x1dc8,0x80);
    *(unsigned int *)(v1 + 0x17bc) = 0;
  }
  return;
}


// Function: FordGetAdt @ 0xd63dc
void FordGetAdt(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  int4 v1;
  
  v1 = dat_25aeb8;
  if ((((dat_25aeb8) || (v1 = dat_25b024, dat_25b024)) && (*(int4 *)(v1 + 0x1fcc))) && (_ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"FordAdt",a3))) {
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0x1fc8));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0x1fcc));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"SetEnable",*(unsigned int *)(v1 + 0x1fd0));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"WarnEnable",*(unsigned int *)(v1 + 0x1fd4));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"EcoEnable",*(unsigned int *)(v1 + 0x1fd8));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"MyKeyVoice",*(unsigned int *)(v1 + 0x1fdc));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"MyKeyMute",*(unsigned int *)(v1 + 0x1fe0));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Qylxt",*(unsigned int *)(v1 + 0x1fe4));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e520,*(unsigned int *)(v1 + 0x1fe8));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Xytsy",*(unsigned int *)(v1 + 0x1fec));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Jgtsy",*(unsigned int *)(v1 + 0x1ff0));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RangeDW",*(unsigned int *)(v1 + 0x1ff4));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Plane",*(unsigned int *)(v1 + 0x1ff8));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Speed",*(unsigned int *)(v1 + 0x1ffc));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e53e,*(unsigned int *)(v1 + 0x2000));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"LightMode",*(unsigned int *)(v1 + 0x2004));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"EHotVal",*(unsigned int *)(v1 + 0x2008));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"EHotShow",*(unsigned int *)(v1 + 0x200c));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ysgyq",*(unsigned int *)(v1 + 0x2010));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e564,*(unsigned int *)(v1 + 0x2014));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ParkLock",*(unsigned int *)(v1 + 0x2018));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"TpmsSet",*(unsigned int *)(v1 + 0x201c));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RvsKeep",*(unsigned int *)(v1 + 0x2020));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zqxbcfz",*(unsigned int *)(v1 + 0x2024));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Fmqbj",*(unsigned int *)(v1 + 0x2028));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Hjdsd",*(unsigned int *)(v1 + 0x202c));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e596,*(unsigned int *)(v1 + 0x2030));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zdddlmd",*(unsigned int *)(v1 + 0x2034));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Znjbs",*(unsigned int *)(v1 + 0x2038));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ybdsc",*(unsigned int *)(v1 + 0x203c));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d923,*(unsigned int *)(v1 + 0x2040));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e5af,*(unsigned int *)(v1 + 0x2044));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e5b4,*(unsigned int *)(v1 + 0x2048));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Sndsc",*(unsigned int *)(v1 + 0x204c));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Hsjzdms",*(unsigned int *)(v1 + 0x2050));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Hcssc",*(unsigned int *)(v1 + 0x2054));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Bwhjsj",*(unsigned int *)(v1 + 0x2058));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Pdqdfz",*(unsigned int *)(v1 + 0x205c));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ybfxj",*(unsigned int *)(v1 + 0x2060));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Cdzsd",*(unsigned int *)(v1 + 0x2064));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"HillStartAssist",*(unsigned int *)(v1 + 0x2068));
    *(unsigned int *)(v1 + 0x1fc8) = 0;
  }
  return;
}


// Function: FordSyncCtrl @ 0xd66d0
void FordSyncCtrl(unsigned int a0,unsigned int a1,char a2)
{
  if (dat_25aeb8) {
    _ZN8CCanFord7SendCmdEh(dat_25aeb8,(uint1)a2); // tail-call
    return;
  }
  if (dat_25b024) {
    _ZN11CCanFordRzc7SendCmdEh(dat_25b024,(uint1)a2); // tail-call
    return;
  }
  if (dat_25b33c) {
    _ZN17CCanFordMustangLz7SendCmdEh(dat_25b33c,(uint1)a2); // tail-call
    return;
  }
  return;
}


// Function: FordCarSet @ 0xd66fc
void FordCarSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25aeb8) {
    _ZN8CCanFord6CarSetEhh(dat_25aeb8,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  if (dat_25b024) {
    _ZN11CCanFordRzc6CarSetEhh(dat_25b024,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  if (dat_25b2d8) {
    _ZN13CCanFordRp3Xp6CarSetEhh(dat_25b2d8,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  if (dat_25b33c) {
    _ZN17CCanFordMustangLz6CarSetEhh(dat_25b33c,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: FordQuery @ 0xd673c
void FordQuery(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25aeb8) {
    _ZN8CCanFord5QueryEhh(dat_25aeb8,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  if (dat_25b024) {
    _ZN11CCanFordRzc5QueryEhh(dat_25b024,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  if (dat_25b2d8) {
    _ZN13CCanFordRp3Xp5QueryEhh(dat_25b2d8,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  if (dat_25b33c) {
    _ZN17CCanFordMustangLz5QueryEhh(dat_25b33c,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: FordWcGetRadioInfo @ 0xf2f70
void FordWcGetRadioInfo(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b050;
  if (!dat_25b050)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"FordWcRadioInfo");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0x17f8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0x17f9));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22b84d,*(unsigned int *)(v1 + 0x17fc));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"FmCurFrq",*(unsigned int *)(v1 + 0x1800));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"FmMen",*(unsigned int *)(v1 + 0x1804));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"FmSta",*(unsigned int *)(v1 + 0x1808));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AmCurFrq",*(unsigned int *)(v1 + 0x180c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AmMen",*(unsigned int *)(v1 + 0x1810));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AmSta",*(unsigned int *)(v1 + 0x1814));
  *(char *)(v1 + 0x17f8) = 0;
  return;
}


// Function: FordWcGetRadioListInfo @ 0xf303c
void FordWcGetRadioListInfo(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b050;
  if (!dat_25b050)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"FordWcRadioListInfo");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0x1818));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0x1819));
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,"FmMen",v1 + 0x181c,0x12);
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,"AmMen",v1 + 0x1864,0xc);
  *(char *)(v1 + 0x1818) = 0;
  return;
}


// Function: FordWcGetCdInfo @ 0xf30b8
void FordWcGetCdInfo(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b050;
  if (!dat_25b050)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"FordWcCdInfo");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0x1894));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0x1895));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22b9f1,*(unsigned int *)(v1 + 0x1898));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23124c,*(unsigned int *)(v1 + 0x189c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22f35b,*(unsigned int *)(v1 + 0x18a0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Random",*(unsigned int *)(v1 + 0x18a4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"TotalNum",*(unsigned int *)(v1 + 0x18a8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"CurrentNum",*(unsigned int *)(v1 + 0x18ac));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"TotalTime",*(unsigned int *)(v1 + 0x18b0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"PlayTime",*(unsigned int *)(v1 + 0x18b4));
  *(char *)(v1 + 0x1894) = 0;
  return;
}


// Function: FordWcGetCdId3Info @ 0xf3190
void FordWcGetCdId3Info(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b050;
  if (!dat_25b050)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"FordWcCdId3Info",a0,a1,a2);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0x18b8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0x18bc));
  _ZN11CJNIHandler17SetByteArrayFieldEPKciS1_i(0x25b4c8,"SongText",0x30,v1 + 0x18c0,0x30);
  _ZN11CJNIHandler17SetByteArrayFieldEPKciS1_i(0x25b4c8,"AristText",0x30,v1 + 0x18f0,0x30);
  *(unsigned int *)(v1 + 0x18b8) = 0;
  return;
}


// Function: FordWcGetAcSet @ 0xf3214
void FordWcGetAcSet(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  unsigned int *v2; // r5
  
  v1 = dat_25b050;
  if (!dat_25b050)
    return;
  v2 = (unsigned int *)(dat_25b050 + 0x1920);
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"FordWcCAcSet",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*v2);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0x1924));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22b9ec,*(unsigned int *)(v1 + 0x1928));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x234fb9,*(unsigned int *)(v1 + 0x192c));
  *v2 = 0;
  return;
}


// Function: FordWcSyncKey @ 0xf3284
void FordWcSyncKey(unsigned int a0,unsigned int a1,char a2,char a3,uint4 a4)
{
  if (dat_25b050) {
    _ZN10CCanFordWc7SyncKeyEhhh(dat_25b050,(uint1)a2,(uint1)a3,a4 & 0xff); // tail-call
    return;
  }
  return;
}


// Function: FordWcSyncQuery @ 0xf32a8
void FordWcSyncQuery(unsigned int a0,unsigned int a1,char a2,char a3,uint4 a4)
{
  if (dat_25b050) {
    _ZN10CCanFordWc9SyncQueryEhhh(dat_25b050,(uint1)a2,(uint1)a3,a4 & 0xff); // tail-call
    return;
  }
  return;
}


// Function: FordWcLangSet @ 0xf32cc
void FordWcLangSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b050) {
    _ZN10CCanFordWc7LangSetEhh(dat_25b050,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: FordWcCarLightSet @ 0xf32e4
void FordWcCarLightSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b050) {
    _ZN10CCanFordWc8LightSetEhh(dat_25b050,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: FordWcCarSportSet @ 0xf32fc
void FordWcCarSportSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b050) {
    _ZN10CCanFordWc8SportSetEhh(dat_25b050,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: FordWcTsSet @ 0xf3314
void FordWcTsSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b050) {
    _ZN10CCanFordWc5TsSetEhh(dat_25b050,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: FordWcCarCameraSet @ 0xf332c
void FordWcCarCameraSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b050) {
    _ZN10CCanFordWc9CameraSetEhh(dat_25b050,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: FordWcQuery @ 0xf3344
void FordWcQuery(unsigned int a0,unsigned int a1,char a2,char a3,uint4 a4)
{
  if (dat_25b050) {
    _ZN10CCanFordWc5QueryEhhh(dat_25b050,(uint1)a2,(uint1)a3,a4 & 0xff); // tail-call
    return;
  }
  return;
}


// Function: FordWcCarAirSet @ 0xf3368
void FordWcCarAirSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b050) {
    _ZN10CCanFordWc6AirCmdEhh(dat_25b050,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: FordWcCarSet @ 0xf3380
void FordWcCarSet(unsigned int a0,unsigned int a1,char a2,char a3,char a4,uint4 a5)
{
  uint4 a4_1; // stack + 0x0
  char v1;
  
  v1 = a4;
  if (dat_25b050) {
    a4_1 = a5 & 0xff;
    _ZN10CCanFordWc6CarSetEhhhh(dat_25b050,(uint1)a2,(uint1)a3,(uint1)v1); // tail-call
    return;
  }
  return;
}


// Function: FordWcCarAmpSet @ 0xf33a8
void FordWcCarAmpSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b050) {
    _ZN10CCanFordWc6AmpCmdEhh(dat_25b050,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: FordWcCarRadioCmd @ 0xf33c0
void FordWcCarRadioCmd(unsigned int a0,unsigned int a1,char a2,char a3,char a4,uint4 a5)
{
  uint4 a4_1; // stack + 0x0
  char v1;
  
  v1 = a4;
  if (dat_25b050) {
    a4_1 = a5 & 0xff;
    _ZN10CCanFordWc8RadioCmdEhhhh(dat_25b050,(uint1)a2,(uint1)a3,(uint1)v1); // tail-call
    return;
  }
  return;
}


// Function: FordWcCarCdCmd @ 0xf33e8
void FordWcCarCdCmd(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b050) {
    _ZN10CCanFordWc5CdCmdEhh(dat_25b050,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: FordGetCarSet @ 0xfcab4
void FordGetCarSet(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  unsigned int *v1; // r4
  
  if (dat_25aeb8) // branch-flip
    v1 = (unsigned int *)(dat_25aeb8 + 0x206c);
  else {
    if (!dat_25b2d8)
      return;
    v1 = (unsigned int *)(dat_25b2d8 + 0x100c);
  }
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"FordCarSet2",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*v1);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",v1[1]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Fwdzt",v1[2]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Jscam_kb",v1[3]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Jscam_zd",v1[4]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Jsczytj_sb",v1[5]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Jsczytj_zm",v1[6]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Jsczytj_xb",v1[7]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ckcam_kb",v1[8]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ckcam_zd",v1[9]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ckczytj_sb",v1[10]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ckczytj_zb",v1[0xb]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ckczytj_xb",v1[0xc]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d359,v1[0xd]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d35d,v1[0xe]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22fc1d,v1[0xf]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x237f11,v1[0x10]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d351,v1[0x11]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x235e35,v1[0x12]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"SoundMode",v1[0x13]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AmbientLight",v1[0x14]);
  *v1 = 0;
  return;
}


// Function: FordGetCarVedioData @ 0xfcc50
void FordGetCarVedioData(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  unsigned int *v2; // r5
  
  v1 = dat_25aeb8;
  if (!dat_25aeb8)
    return;
  v2 = (unsigned int *)(dat_25aeb8 + 0x20c0);
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"FordVedioData",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*v2);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0x20c4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22b9ec,*(unsigned int *)(v1 + 0x20c8));
  *v2 = 0;
  return;
}


// Function: FordRzcGetCdId3Info @ 0x1069bc
void FordRzcGetCdId3Info(unsigned int a0,unsigned int a1,unsigned int a2,int4 a3) // return-dupe
{
  int4 v1; // r5
  uint4 v2; // r6
  
  v2 = 1 - dat_25b024;
  if (2 <= dat_25b024)
    v2 = 0;
  if (3 <= a3)
    v2 |= 1;
  if (v2)
    return;
  v1 = dat_25b024 + a3 * 0x2c + 0x22a0;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"FordRzcHostListText",a0,a1,a2);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22b9ec,*(unsigned int *)(v1 + 0xc));
  _ZN11CJNIHandler17SetByteArrayFieldEPKciS1_i(0x25b4c8,0x232349,0x1e,v1 + 0x10,0x1e);
  *(unsigned int *)(v1 + 4) = 0;
  return;
}


// Function: FordRzcGetCdListInfo @ 0x106a4c
void FordRzcGetCdListInfo(unsigned int a0,unsigned int a1,unsigned int a2,int4 a3) // return-dupe
{
  int4 v1; // r5
  uint4 v2; // r6
  
  v2 = 1 - dat_25b024;
  if (2 <= dat_25b024)
    v2 = 0;
  if (0x50 <= a3)
    v2 |= 1;
  if (v2)
    return;
  v1 = dat_25b024 + a3 * 0x2c + 0x2320;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"FordRzcHostListText",a0,a1,a2);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xc));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22b9ec,*(unsigned int *)(v1 + 0x10));
  _ZN11CJNIHandler17SetByteArrayFieldEPKciS1_i(0x25b4c8,0x232349,0x1e,v1 + 0x14,0x1e);
  *(unsigned int *)(v1 + 8) = 0;
  return;
}


// Function: FordRzcCarSrcCmd @ 0x106adc
void FordRzcCarSrcCmd(unsigned int a0,unsigned int a1,char a2)
{
  if (dat_25b024) {
    _ZN11CCanFordRzc6SrcSetEh(dat_25b024,(uint1)a2); // tail-call
    return;
  }
  return;
}


// Function: FordOldFiestaWcGetWarnData @ 0x102cf0
void FordOldFiestaWcGetWarnData(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b180;
  if (!dat_25b180)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"FiestaWc_WarnData",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf18));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf1c));
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,0x22c75e,v1 + 0xf20,7);
  *(unsigned int *)(v1 + 0xf18) = 0;
  return;
}


// Function: FordOldFiestaWcCarSet @ 0x102d58
void FordOldFiestaWcCarSet(unsigned int a0,unsigned int a1,char a2,char a3,char a4,uint4 a5)
{
  uint4 a4_1; // stack + 0x0
  char v1;
  
  v1 = a4;
  if (dat_25b180) {
    a4_1 = a5 & 0xff;
    _ZN15CCanOldFiestaWc6CarSetEhhhh(dat_25b180,(uint1)a2,(uint1)a3,(uint1)v1); // tail-call
    return;
  }
  return;
}


// Function: FiatAllWcGetPage @ 0x103588
void FiatAllWcGetPage(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3,unsigned int a4)
{
  int4 v1;
  int4 v2; // r0
  unsigned int v3;
  
  v1 = dat_25b184;
  if (dat_25b184) {
    v3 = a3;
    if ((*(int4 *)(dat_25b184 + 0xf24)) && (_ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"FiatAllWcPageInfo",a3))) {
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf20));
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf24));
      _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,0x22c75e,v1 + 0xf28,6);
      *(unsigned int *)(v1 + 0xf20) = 0;
    }
    if ((*(int4 *)(v1 + 0xf44)) && (v2 = _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a3,"FiatAllWcPageInfo",v3), v2)) {
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf40));
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf44));
      _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,0x22c75e,v1 + 0xf48,6);
      *(unsigned int *)(v1 + 0xf40) = 0;
    }
    if ((*(int4 *)(v1 + 0xf64)) && (v2 = _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a4,"FiatAllWcPageInfo",v3), v2)) {
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf60));
      _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf64));
      _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,0x22c75e,v1 + 0xf68,6);
      *(unsigned int *)(v1 + 0xf60) = 0;
    }
  }
  return;
}


// Function: FiatAllWcGetUnit @ 0x1036d0
void FiatAllWcGetUnit(unsigned int a0,unsigned int a1,unsigned int a2,int4 a3) // return-dupe
{
  unsigned int *v1; // r4
  
  if (!dat_25b184)
    return;
  v1 = (unsigned int *)(dat_25b184 + 0xf80);
  if (a3)
    v1 = (unsigned int *)(dat_25b184 + 0xf9c);
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"FiatAllWcUnit",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*v1);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",v1[1]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23274e,v1[2]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d064,v1[3]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x233218,v1[4]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23960a,v1[5]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x232913,v1[6]);
  *v1 = 0;
  return;
}


// Function: FiatAllWcGetLang @ 0x103780
void FiatAllWcGetLang(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b184;
  if (!dat_25b184)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"FiatAllWcLang",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xfb8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xfbc));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d2e7,*(unsigned int *)(v1 + 0xfc0));
  *(unsigned int *)(v1 + 0xfb8) = 0;
  return;
}


// Function: FiatAllWcGetSetData @ 0x1037e4
void FiatAllWcGetSetData(unsigned int a0,unsigned int a1,unsigned int a2,int4 a3) // return-dupe
{
  unsigned int *v1; // r4
  
  if (!dat_25b184)
    return;
  if (a3) // branch-flip
    v1 = (unsigned int *)(dat_25b184 + 0x102c);
  else {
    v1 = (unsigned int *)(dat_25b184 + 0xfc4);
  }
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"FiatAllWcSet",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*v1);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",v1[1]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Cmzdsd",v1[2]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Rjxcd",v1[3]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RearViewCameraGuidelines",v1[4]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RearParkSenseVol",v1[5]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"FlashLightsWithLock",v1[6]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"CorningLights",v1[7]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"CourtesyLigts",v1[8]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ParkSense",v1[9]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Tripb",v1[10]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RearViewCameraDelay",v1[0xb]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"HeadlightOffDelay",v1[0xc]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"CourtesyLightDelay",v1[0xd]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ddlmd",v1[0xe]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Yggykg",v1[0xf]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AutoParkBrake",v1[0x10]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Cnfwd",v1[0x11]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RainSensingAutowipersMode",v1[0x12]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ParkviewbackupCameraDelay",v1[0x13]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AutofoldingSideMirrors",v1[0x14]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ycjsfs",v1[0x15]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Wysjr",v1[0x16]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Tcszdjs",v1[0x17]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ygdzdtj",v1[0x18]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Qldyl",v1[0x19]);
  *v1 = 0;
  return;
}


// Function: FiatAllWcUnitSet @ 0x1039cc
void FiatAllWcUnitSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b184) {
    _ZN13CCanFiatAllWc7UnitSetEhh(dat_25b184,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: FiatAllWcLangSet @ 0x1039e4
void FiatAllWcLangSet(unsigned int a0,unsigned int a1,char a2)
{
  if (dat_25b184) {
    _ZN13CCanFiatAllWc7LangSetEh(dat_25b184,(uint1)a2); // tail-call
    return;
  }
  return;
}


// Function: FiatAllWcCarSet @ 0x1039fc
void FiatAllWcCarSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b184) {
    _ZN13CCanFiatAllWc6CarSetEhh(dat_25b184,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: FiatAllWcCarPcSet @ 0x103a14
void FiatAllWcCarPcSet(unsigned int a0,unsigned int a1,char a2,char a3,char a4,uint4 a5)
{
  uint4 a4_1; // stack + 0x0
  char v1;
  
  v1 = a4;
  if (dat_25b184) {
    a4_1 = a5 & 0xff;
    _ZN13CCanFiatAllWc5PcSetEhhhh(dat_25b184,(uint1)a2,(uint1)a3,(uint1)v1); // tail-call
    return;
  }
  return;
}


// Function: FiatAllWcGetSet2Data @ 0x103a3c
void FiatAllWcGetSet2Data(unsigned int a0,unsigned int a1,unsigned int a2,int4 a3) // return-dupe
{
  unsigned int *v1; // r4
  
  if (!dat_25b184)
    return;
  if (a3) // branch-flip
    v1 = (unsigned int *)(dat_25b184 + 0x1110);
  else {
    v1 = (unsigned int *)(dat_25b184 + 0x10ac);
  }
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"FiatAllWcSet2",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*v1);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",v1[1]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Qfpzjg",v1[2]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Qfpzjbzdzd",v1[3]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Cdpljg",v1[4]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Cdpljzld",v1[5]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Bjljg",v1[6]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Bjljgyl",v1[7]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x239762,v1[8]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Jtbzfz",v1[9]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23616f,v1[10]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Bjfmqyl",v1[0xb]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Xsdhxx",v1[0xc]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Xsypxx",v1[0xd]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x239784,v1[0xe]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x239789,v1[0xf]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23978e,v1[0x10]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Xssdsdsz",v1[0x11]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Xrjjzd",v1[0x12]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Gjjtbzfz",v1[0x13]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Gjjtbzbj",v1[0x14]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Cdplgl",v1[0x15]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Cdplzdld",v1[0x16]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2397c5,v1[0x17]);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Pljsbj",v1[0x18]);
  *v1 = 0;
  return;
}


// Function: FiatAllWcGetTpmsInfo @ 0x103c14
void FiatAllWcGetTpmsInfo(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b184;
  if (!dat_25b184)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"FiatAllWcTpmsInfo");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0x1094));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0x1098));
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,0x2397e3,v1 + 0x109c,4);
  *(unsigned int *)(v1 + 0x1094) = 0;
  return;
}


// Function: FordRzcGetCarDriveData @ 0x103c7c
void FordRzcGetCarDriveData(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b024;
  if (!dat_25b024)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"FordRzcDriveData");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0x20ac));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0x20b0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x233036,*(unsigned int *)(v1 + 0x20b4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2305c9,*(unsigned int *)(v1 + 0x20b8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d57f,*(unsigned int *)(v1 + 0x20bc));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2329b2,*(unsigned int *)(v1 + 0x20c0));
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,"PreVal",v1 + 0x20c4,4);
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,"TempVal",v1 + 0x20d4,4);
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,"PreSta",v1 + 0x20e4,4);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23980f,*(unsigned int *)(v1 + 0x20f4));
  *(unsigned int *)(v1 + 0x20ac) = 0;
  return;
}


// Function: FordRzcCarSet @ 0x103d60
void FordRzcCarSet(unsigned int a0,unsigned int a1,char a2,char a3,uint4 a4)
{
  if (dat_25b024) {
    _ZN11CCanFordRzc7CarSet2Ehhh(dat_25b024,(uint1)a2,(uint1)a3,a4 & 0xff); // tail-call
    return;
  }
  return;
}


// Function: FordRzcGetChairMsjData @ 0x106608
void FordRzcGetChairMsjData(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b024;
  if (!dat_25b024)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"FordRzcChairMsj");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0x20f8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0x20fc));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x233b5d,*(unsigned int *)(v1 + 0x2100));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Jscgn",*(unsigned int *)(v1 + 0x2104));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ckcgn",*(unsigned int *)(v1 + 0x2108));
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,"Jsctz",v1 + 0x210c,3);
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,"Jscam",v1 + 0x2118,2);
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,"Ckctz",v1 + 0x2120,3);
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,"Ckcam",v1 + 0x212c,2);
  *(unsigned int *)(v1 + 0x20f8) = 0;
  return;
}


// Function: FordRzcGetHostInfo @ 0x1066e4
void FordRzcGetHostInfo(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b024;
  if (!dat_25b024)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"FordRzcHostInfo",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0x2134));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0x2138));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x235030,*(unsigned int *)(v1 + 0x213c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RadioUpdate",*(unsigned int *)(v1 + 0x2140));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RadioUpdateOnce",*(unsigned int *)(v1 + 0x2144));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22b84d,*(unsigned int *)(v1 + 0x2148));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e03f,*(unsigned int *)(v1 + 0x214c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x232e0d,*(unsigned int *)(v1 + 0x2150));
  *(unsigned int *)(v1 + 0x2140) = 0;
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"CdUpdate",*(unsigned int *)(v1 + 0x2154));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"CdUpdateOnce",*(unsigned int *)(v1 + 0x2158));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Track",*(unsigned int *)(v1 + 0x215c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"TotalTrack",*(unsigned int *)(v1 + 0x2160));
  *(unsigned int *)(v1 + 0x2154) = 0;
  *(unsigned int *)(v1 + 0x2134) = 0;
  return;
}


// Function: FordRzcGetCdTime @ 0x1067e0
void FordRzcGetCdTime(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b024;
  if (!dat_25b024)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"FordRzcHostCdTime");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0x2164));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0x2168));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22c6fe,*(unsigned int *)(v1 + 0x216c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22c703,*(unsigned int *)(v1 + 0x2170));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22c751,*(unsigned int *)(v1 + 0x2174));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"TotalHour",*(unsigned int *)(v1 + 0x2178));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"TotalMin",*(unsigned int *)(v1 + 0x217c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"TotalSec",*(unsigned int *)(v1 + 0x2180));
  *(unsigned int *)(v1 + 0x2164) = 0;
  return;
}


// Function: FordRzcGetCdInfo @ 0x106898
void FordRzcGetCdInfo(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b024;
  if (!dat_25b024)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"FordRzcHostCdInfo");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0x2184));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0x2188));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22b9f1,*(unsigned int *)(v1 + 0x218c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Pause",*(unsigned int *)(v1 + 0x2190));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22c690,*(unsigned int *)(v1 + 0x2194));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x232bf9,*(unsigned int *)(v1 + 0x2198));
  *(unsigned int *)(v1 + 0x2184) = 0;
  return;
}


// Function: FordRzcGetRadioListInfo @ 0x10692c
void FordRzcGetRadioListInfo(unsigned int a0,unsigned int a1,unsigned int a2,int4 a3) // return-dupe
{
  int4 v1; // r5
  uint4 v2; // r6
  
  v2 = 1 - dat_25b024;
  if (2 <= dat_25b024)
    v2 = 0;
  if (6 <= a3)
    v2 |= 1;
  if (v2)
    return;
  v1 = dat_25b024 + a3 * 0x2c + 0x2198;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"FordRzcHostListText",a0,a1,a2);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22b9ec,*(unsigned int *)(v1 + 0xc));
  _ZN11CJNIHandler17SetByteArrayFieldEPKciS1_i(0x25b4c8,0x232349,0x1e,v1 + 0x10,0x1e);
  *(unsigned int *)(v1 + 4) = 0;
  return;
}


// Function: FawB30T3GetDriveInfo @ 0x1080a8
void FawB30T3GetDriveInfo(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b1d0;
  if (!dat_25b1d0)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"FawB30T3_DriveInfo",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf18));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf19));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23a497,*(unsigned int *)(v1 + 0xf1c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x236406,*(unsigned int *)(v1 + 0xf20));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2331be,*(unsigned int *)(v1 + 0xf24));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2305c9,*(unsigned int *)(v1 + 0xf28));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Sycdsj",*(unsigned int *)(v1 + 0xf2c));
  *(char *)(v1 + 0xf18) = 0;
  return;
}


// Function: FawB30T3GetBatInfo @ 0x108158
void FawB30T3GetBatInfo(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b1d0;
  if (!dat_25b1d0)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"FawB30T3_BatInfo",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf30));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf31));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x231357,*(unsigned int *)(v1 + 0xf34));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x235c9d,*(unsigned int *)(v1 + 0xf38));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23a4b4,*(unsigned int *)(v1 + 0xf3c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23a4b9,*(unsigned int *)(v1 + 0xf40));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22f554,*(unsigned int *)(v1 + 0xf44));
  *(char *)(v1 + 0xf30) = 0;
  return;
}


// Function: FawB30T3GetTmInfo @ 0x108208
void FawB30T3GetTmInfo(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b1d0;
  if (!dat_25b1d0)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"FawB30T3_TmInfo",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf48));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf49));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23a4ce,*(unsigned int *)(v1 + 0xf4c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23a4d3,*(unsigned int *)(v1 + 0xf50));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2367bd,*(unsigned int *)(v1 + 0xf54));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23a4b4,*(unsigned int *)(v1 + 0xf58));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23a4d8,*(unsigned int *)(v1 + 0xf5c));
  *(char *)(v1 + 0xf48) = 0;
  return;
}


// Function: FawB30T3GetSet @ 0x1082b8
void FawB30T3GetSet(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b1d0;
  if (!dat_25b1d0)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"FawB30T3_SetInfo",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf60));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf61));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Xrjby",*(unsigned int *)(v1 + 0xf64));
  *(char *)(v1 + 0xf60) = 0;
  return;
}


// Function: FawB30T3CarSet @ 0x10831c
void FawB30T3CarSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b1d0) {
    _ZN9CCanB30T36CarSetEhh(dat_25b1d0,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: FawB30T3Query @ 0x108334
void FawB30T3Query(unsigned int a0,unsigned int a1,char a2)
{
  if (dat_25b1d0) {
    _ZN9CCanB30T35QueryEh(dat_25b1d0,(uint1)a2); // tail-call
    return;
  }
  return;
}


// Function: FiatRzcGetCarSet @ 0x1086e4
void FiatRzcGetCarSet(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b1dc;
  if (!dat_25b1dc)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"FlatRzcSetData",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf18));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf1c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d2e7,*(unsigned int *)(v1 + 0xf20));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23a57e,*(unsigned int *)(v1 + 0xf24));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23a581,*(unsigned int *)(v1 + 0xf28));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23a584,*(unsigned int *)(v1 + 0xf2c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Metric",*(unsigned int *)(v1 + 0xf30));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DaytimeLights",*(unsigned int *)(v1 + 0xf34));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"CorneringLight",*(unsigned int *)(v1 + 0xf38));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"CourtesyLights",*(unsigned int *)(v1 + 0xf3c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"FlashLightswLock",*(unsigned int *)(v1 + 0xf40));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AutoClose",*(unsigned int *)(v1 + 0xf44));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ParkSense",*(unsigned int *)(v1 + 0xf48));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RearParkSenseVol",*(unsigned int *)(v1 + 0xf4c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DisplayTripB",*(unsigned int *)(v1 + 0xf50));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ClrTripA",*(unsigned int *)(v1 + 0xf54));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ClrTripB",*(unsigned int *)(v1 + 0xf58));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e1ff,*(unsigned int *)(v1 + 0xf5c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23a5dc,*(unsigned int *)(v1 + 0xf60));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"HeadlightSensitivity",*(unsigned int *)(v1 + 0xf64));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"BrakeControl",*(unsigned int *)(v1 + 0xf68));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"BrakeControlSensitivity",*(unsigned int *)(v1 + 0xf6c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RearViewCamera",*(unsigned int *)(v1 + 0xf70));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ActiveRearViewCameraGuidelines",*(unsigned int *)(v1 + 0xf74));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"SensingWipers",*(unsigned int *)(v1 + 0xf78));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"EngineOffOptionsRadioOfDelay",*(unsigned int *)(v1 + 0xf7c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RemoteDoorUnlock",*(unsigned int *)(v1 + 0xf80));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AutoParkBrake",*(unsigned int *)(v1 + 0xf84));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"MirrorFolding",*(unsigned int *)(v1 + 0xf88));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RainSensor",*(unsigned int *)(v1 + 0xf8c));
  *(unsigned int *)(v1 + 0xf18) = 0;
  return;
}


// Function: FiatRzcGetTripInfo @ 0x108934
void FiatRzcGetTripInfo(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b1dc;
  if (!dat_25b1dc)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"FlatRzcTripData",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf90));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf94));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"InsRange",*(unsigned int *)(v1 + 0xf98));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"InsCurFuelConsumption",*(unsigned int *)(v1 + 0xf9c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"TripAAvgFuelConsumption",*(unsigned int *)(v1 + 4000));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"TripAAvgSpeed",*(unsigned int *)(v1 + 0xfa4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"TripATravelDis",*(unsigned int *)(v1 + 0xfa8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"TripATravelTimeM",*(unsigned int *)(v1 + 0xfac));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"TripATravelTimeS",*(unsigned int *)(v1 + 0xfb0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"TripBAvgFuelConsumption",*(unsigned int *)(v1 + 0xfb4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"TripBAvgSpeed",*(unsigned int *)(v1 + 0xfb8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"TripBTravelDis",*(unsigned int *)(v1 + 0xfbc));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"TripBTravelTimeM",*(unsigned int *)(v1 + 0xfc0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"TripBTravelTimeS",*(unsigned int *)(v1 + 0xfc4));
  *(unsigned int *)(v1 + 0xf90) = 0;
  return;
}


// Function: FiatRzcCarSet @ 0x108a60
void FiatRzcCarSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b1dc) {
    _ZN11CCanFlatRzc6CarSetEhh(dat_25b1dc,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: FiatRzcQuery @ 0x108a78
void FiatRzcQuery(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b1dc) {
    _ZN11CCanFlatRzc5QueryEhh(dat_25b1dc,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: FordDjGetCarSet @ 0x10975c
void FordDjGetCarSet(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b1f0;
  if (!dat_25b1f0)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"FordDjSetData",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf18));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf19));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x233031,*(unsigned int *)(v1 + 0xf1c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zxdsszs",*(unsigned int *)(v1 + 0xf20));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x235d9f,*(unsigned int *)(v1 + 0xf24));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x235d9a,*(unsigned int *)(v1 + 0xf28));
  *(char *)(v1 + 0xf18) = 0;
  return;
}


// Function: FordDjCarSet @ 0x1097f8
void FordDjCarSet(unsigned int a0,unsigned int a1,char a2)
{
  if (dat_25b1f0) {
    _ZN10CCanFordDj6CarSetEh(dat_25b1f0,(uint1)a2); // tail-call
    return;
  }
  return;
}


// Function: FordDjQuery @ 0x109810
void FordDjQuery(unsigned int a0,unsigned int a1,char a2)
{
  if (dat_25b1f0) {
    _ZN10CCanFordDj5QueryEh(dat_25b1f0,(uint1)a2); // tail-call
    return;
  }
  return;
}


// Function: FordEdgeXfyQueryData @ 0xff820
void FordEdgeXfyQueryData(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b148) {
    _ZN15CCanFordEdgeXfy5QueryEhh(dat_25b148,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: FordEdgeXfyAcKey @ 0xff838
void FordEdgeXfyAcKey(unsigned int a0,unsigned int a1,char a2)
{
  if (dat_25b148) {
    _ZN15CCanFordEdgeXfy5AcKeyEh(dat_25b148,(uint1)a2); // tail-call
    return;
  }
  return;
}


// Function: FordMondeoXfyQueryData @ 0xff9fc
void FordMondeoXfyQueryData(unsigned int a0,unsigned int a1,char a2)
{
  if (dat_25b154) {
    _ZN17CCanFordMondeoXfy5QueryEh(dat_25b154,(uint1)a2); // tail-call
    return;
  }
  return;
}


// Function: FordMondeoXfyAcKey @ 0xffa14
void FordMondeoXfyAcKey(unsigned int a0,unsigned int a1,char a2)
{
  if (dat_25b154) {
    _ZN17CCanFordMondeoXfy5AcKeyEh(dat_25b154,(uint1)a2); // tail-call
    return;
  }
  return;
}


// Function: FordWcEdgeExplorerAirKey @ 0x10e070
void FordWcEdgeExplorerAirKey(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b258) {
    _ZN22CCanFordEdgeExplorerWc6AirKeyEhh(dat_25b258,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: FreemontXcGetSetData @ 0x10f110
void FreemontXcGetSetData(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b288;
  if (!dat_25b288)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"FreemontXcSetInfo",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf18));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf1c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"ParkAssist",*(unsigned int *)(v1 + 0xf20));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zyzdjr",*(unsigned int *)(v1 + 0xf24));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ddgbyc",*(unsigned int *)(v1 + 0xf28));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Kjsddlq",*(unsigned int *)(v1 + 0xf2c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Qdygszdqddd",*(unsigned int *)(v1 + 0xf30));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Scszxdss",*(unsigned int *)(v1 + 0xf34));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Xcszdjs",*(unsigned int *)(v1 + 0xf38));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Scacysjs",*(unsigned int *)(v1 + 0xf3c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Wysjr",*(unsigned int *)(v1 + 0xf40));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Fdjgbdyyc",*(unsigned int *)(v1 + 0xf44));
  *(unsigned int *)(v1 + 0xf18) = 0;
  return;
}


// Function: FreemontXcGetCompassData @ 0x10f218
void FreemontXcGetCompassData(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b288;
  if (!dat_25b288)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"FreemontXcCompassInfo",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf48));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf4c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x237b1f,*(unsigned int *)(v1 + 0xf50));
  *(unsigned int *)(v1 + 0xf48) = 0;
  return;
}


// Function: FreemontXcGetOtherSet @ 0x10f27c
void FreemontXcGetOtherSet(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b288;
  if (!dat_25b288)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"FreemontXcOtherInfo",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf54));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf58));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d361,*(unsigned int *)(v1 + 0xf5c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d351,*(unsigned int *)(v1 + 0xf60));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d34d,*(unsigned int *)(v1 + 0xf64));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22fc1d,*(unsigned int *)(v1 + 0xf68));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d35d,*(unsigned int *)(v1 + 0xf6c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d359,*(unsigned int *)(v1 + 0xf70));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zsycstj",*(unsigned int *)(v1 + 0xf74));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23bb39,*(unsigned int *)(v1 + 0xf78));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d2e7,*(unsigned int *)(v1 + 0xf7c));
  *(unsigned int *)(v1 + 0xf54) = 0;
  return;
}


// Function: FreemontXcAmpSet @ 0x10f374
void FreemontXcAmpSet(unsigned int a0,unsigned int a1,char a2,char a3,char a4,uint4 a5,uint4 a6,uint4 a7,uint4 a8)
{
  uint4 a4_1; // stack + 0x0
  char v1;
  
  v1 = a4;
  if (dat_25b288) {
    a4_1 = a5 & 0xff;
    a5 = a6 & 0xff;
    a6 = a7 & 0xff;
    a7 = a8 & 0xff;
    _ZN14CCanFreemontXc6AmpCmdEhhhhhhh(dat_25b288,(uint1)a2,(uint1)a3,(uint1)v1); // tail-call
    return;
  }
  return;
}


// Function: FreemontXcAirKey @ 0x10f3b4
void FreemontXcAirKey(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b288) {
    _ZN14CCanFreemontXc6AirKeyEhh(dat_25b288,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: FreemontXcAirRearKey @ 0x10f3cc
void FreemontXcAirRearKey(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b288) {
    _ZN14CCanFreemontXc10AirRearKeyEhh(dat_25b288,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: FreemontXcCarSet @ 0x10f3e4
void FreemontXcCarSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b288) {
    _ZN14CCanFreemontXc6CarSetEhh(dat_25b288,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: FreemontXcQueryData @ 0x10f3fc
void FreemontXcQueryData(unsigned int a0,unsigned int a1,char a2)
{
  if (dat_25b288) {
    _ZN14CCanFreemontXc5QueryEh(dat_25b288,(uint1)a2); // tail-call
    return;
  }
  return;
}


// Function: FordXcGetSetInfo @ 0x10c430
void FordXcGetSetInfo(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b248;
  if (!dat_25b248)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"FordXcSetInfo",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf18));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf1c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e195,*(unsigned int *)(v1 + 0xf20));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x233031,*(unsigned int *)(v1 + 0xf24));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d2e7,*(unsigned int *)(v1 + 0xf28));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22fa94,*(unsigned int *)(v1 + 0xf2c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x235334,*(unsigned int *)(v1 + 0xf30));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23532f,*(unsigned int *)(v1 + 0xf34));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Fwdld",*(unsigned int *)(v1 + 0xf38));
  *(unsigned int *)(v1 + 0xf18) = 0;
  return;
}


// Function: FordXcGetRadioInfo @ 0x10c504
void FordXcGetRadioInfo(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b248;
  if (!dat_25b248)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"FordXcRadioInfo",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf3c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf40));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23124c,*(unsigned int *)(v1 + 0xf44));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22b84d,*(unsigned int *)(v1 + 0xf48));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"CurFrq",*(unsigned int *)(v1 + 0xf4c));
  *(unsigned int *)(v1 + 0xf3c) = 0;
  return;
}


// Function: FordXcGetRadioMen @ 0x10c58c
void FordXcGetRadioMen(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b248;
  if (!dat_25b248)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"FordXcRadioMen");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf50));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf54));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x231283,*(unsigned int *)(v1 + 0xf58));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x232e0d,*(unsigned int *)(v1 + 0xf5c));
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,"Fm1Men",v1 + 0xf60,6);
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,"Fm2Men",v1 + 0xf78,6);
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,"FmAstMen",v1 + 0xf90,6);
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,"Am1Men",v1 + 0xfa8,6);
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,"Am2Men",v1 + 0xfc0,6);
  *(unsigned int *)(v1 + 0xf50) = 0;
  return;
}


// Function: FordXcGetCdInfo @ 0x10c66c
void FordXcGetCdInfo(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b248;
  if (!dat_25b248)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"FordXcCdInfo",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xfd8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xfdc));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22b9f1,*(unsigned int *)(v1 + 0xfe0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x232bf9,*(unsigned int *)(v1 + 0xfe4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22f35b,*(unsigned int *)(v1 + 0xfe8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"PlayTime",*(unsigned int *)(v1 + 0xfec));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"TotalTime",*(unsigned int *)(v1 + 0xff0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"TrackNum",*(unsigned int *)(v1 + 0xff4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"TotalNum",*(unsigned int *)(v1 + 0xff8));
  *(unsigned int *)(v1 + 0xfd8) = 0;
  return;
}


// Function: FordXcGetChairInfo @ 0x10c740
void FordXcGetChairInfo(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  unsigned int *v2; // r5
  
  v1 = dat_25b248;
  if (!dat_25b248)
    return;
  v2 = (unsigned int *)(dat_25b248 + 0x1000);
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"FordXcChairInfo");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xffc));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*v2);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DriveKbXsgb",*(unsigned int *)(v1 + 0x1004));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"PassKbXsgb",*(unsigned int *)(v1 + 0x1008));
  _ZN11CJNIHandler16SetIntArrayFieldEPKcPii(0x25b4c8,0x23b3cb,v1 + 0x100c,6);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DriveCqxsgb",*(unsigned int *)(v1 + 0x1024));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DriveKbamdj",*(unsigned int *)(v1 + 0x1028));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DriveZdamdj",*(unsigned int *)(v1 + 0x102c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"PassCqxsgb",*(unsigned int *)(v1 + 0x1030));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"PassKbamdj",*(unsigned int *)(v1 + 0x1034));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"PassZdamdj",*(unsigned int *)(v1 + 0x1038));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UiSta",*(unsigned int *)(v1 + 0x103c));
  *(unsigned int *)(v1 + 0xffc) = 0;
  return;
}


// Function: FordXcGetParkInfo @ 0x10c83c
void FordXcGetParkInfo(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  unsigned int *v2; // r5
  
  v1 = dat_25b248;
  if (!dat_25b248)
    return;
  v2 = (unsigned int *)(dat_25b248 + 0x1040);
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"FordXcParkInfo",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*v2);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0x1044));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e060,*(unsigned int *)(v1 + 0x1048));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22fae7,*(unsigned int *)(v1 + 0x104c));
  *v2 = 0;
  return;
}


// Function: FordXcGetSrcInfo @ 0x10c8ac
void FordXcGetSrcInfo(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b248;
  if (!dat_25b248)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"FordXcSrcInfo");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0x1050));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0x1054));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e060,*(unsigned int *)(v1 + 0x1058));
  *(unsigned int *)(v1 + 0x1050) = 0;
  return;
}


// Function: FordXcGetAmpInfo @ 0x10c910
void FordXcGetAmpInfo(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b248;
  if (!dat_25b248)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"FordXcAmpData");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0x105c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0x1060));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x231581,*(unsigned int *)(v1 + 0x1064));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d361,*(unsigned int *)(v1 + 0x1068));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d351,*(unsigned int *)(v1 + 0x106c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d34d,*(unsigned int *)(v1 + 0x1070));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22fc1d,*(unsigned int *)(v1 + 0x1074));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d35d,*(unsigned int *)(v1 + 0x1078));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d359,*(unsigned int *)(v1 + 0x107c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e132,*(unsigned int *)(v1 + 0x1080));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"VolWithSpeed",*(unsigned int *)(v1 + 0x1084));
  *(unsigned int *)(v1 + 0x105c) = 0;
  return;
}


// Function: FordXcGetSetInfo2 @ 0x10c9f8
void FordXcGetSetInfo2(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b248;
  if (!dat_25b248)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"FordXcSetInfo2");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0x1088));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0x108c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Cdbcms",*(unsigned int *)(v1 + 0x1090));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Cdbcqd",*(unsigned int *)(v1 + 0x1094));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23b45b,*(unsigned int *)(v1 + 0x1098));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zdjjzd",*(unsigned int *)(v1 + 0x109c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Jglmd",*(unsigned int *)(v1 + 0x10a0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zqxbcfz",*(unsigned int *)(v1 + 0x10a4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22da22,*(unsigned int *)(v1 + 0x10a8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23b466,*(unsigned int *)(v1 + 0x10ac));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ddlcyj",*(unsigned int *)(v1 + 0x10b0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Pljsyj",*(unsigned int *)(v1 + 0x10b4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zd30fzds",*(unsigned int *)(v1 + 0x10b8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23b474,*(unsigned int *)(v1 + 0x10bc));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23530e,*(unsigned int *)(v1 + 0x10c0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x231313,*(unsigned int *)(v1 + 0x10c4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x235313,*(unsigned int *)(v1 + 0x10c8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Xczdls",*(unsigned int *)(v1 + 0x10cc));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2300a5,*(unsigned int *)(v1 + 0x10d0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2352f8,*(unsigned int *)(v1 + 0x10d4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2352ee,*(unsigned int *)(v1 + 0x10d8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2352f3,*(unsigned int *)(v1 + 0x10dc));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2316e1,*(unsigned int *)(v1 + 0x10e0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2352fd,*(unsigned int *)(v1 + 0x10e4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Cfygyc",*(unsigned int *)(v1 + 0x10e8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Hygqkq",*(unsigned int *)(v1 + 0x10ec));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zdygd",*(unsigned int *)(v1 + 0x10f0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Qzdys",*(unsigned int *)(v1 + 0x10f4));
  *(unsigned int *)(v1 + 0x1088) = 0;
  return;
}


// Function: FordXcSrcCmd @ 0x10cbf0
void FordXcSrcCmd(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b248) {
    _ZN10CCanFordXc6SrcCmdEhh(dat_25b248,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  if (dat_25b31c) {
    _ZN13CCanLincolnOd6SrcCmdEhh(dat_25b31c,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: FordXcAmpCmd @ 0x10cc18
void FordXcAmpCmd(unsigned int a0,unsigned int a1,char a2,char a3,char a4,uint4 a5,uint4 a6,uint4 a7,uint4 a8)
{
  uint4 a4_1; // stack + 0x0
  char v1;
  
  v1 = a4;
  if (dat_25b248) {
    a4_1 = a5 & 0xff;
    a5 = a6 & 0xff;
    a6 = a7 & 0xff;
    a7 = a8 & 0xff;
    _ZN10CCanFordXc6AmpCmdEhhhhhhh(dat_25b248,(uint1)a2,(uint1)a3,(uint1)v1); // tail-call
    return;
  }
  if (dat_25b31c) {
    a4_1 = a5 & 0xff;
    a5 = a6 & 0xff;
    a6 = a7 & 0xff;
    a7 = a8 & 0xff;
    _ZN13CCanLincolnOd6AmpCmdEhhhhhhh(dat_25b31c,(uint1)a2,(uint1)a3,(uint1)v1); // tail-call
    return;
  }
  return;
}


// Function: FordXcAirCmd @ 0x10cc7c
void FordXcAirCmd(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b248) {
    _ZN10CCanFordXc6AirKeyEhh(dat_25b248,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  if (dat_25b31c) {
    _ZN13CCanLincolnOd6AirKeyEhh(dat_25b31c,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: FordXcAirRearCmd @ 0x10cca4
void FordXcAirRearCmd(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b248) {
    _ZN10CCanFordXc10AirRearKeyEhh(dat_25b248,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  if (dat_25b31c) {
    _ZN13CCanLincolnOd10AirRearKeyEhh(dat_25b31c,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: FordXcCarSet @ 0x10cccc
void FordXcCarSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b248) {
    _ZN10CCanFordXc6CarSetEhh(dat_25b248,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  if (dat_25b31c) {
    _ZN13CCanLincolnOd6CarSetEhh(dat_25b31c,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: FordXcRadioCmd @ 0x10ccf4
void FordXcRadioCmd(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b248) {
    _ZN10CCanFordXc8RadioCmdEhh(dat_25b248,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  if (dat_25b31c) {
    _ZN13CCanLincolnOd8RadioCmdEhh(dat_25b31c,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: FordXcCdCmd @ 0x10cd1c
void FordXcCdCmd(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b248) {
    _ZN10CCanFordXc5CdCmdEhh(dat_25b248,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  if (dat_25b31c) {
    _ZN13CCanLincolnOd5CdCmdEhh(dat_25b31c,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: FordXcChairCmd @ 0x10cd44
void FordXcChairCmd(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b248) {
    _ZN10CCanFordXc8ChairCmdEhh(dat_25b248,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  if (dat_25b31c) {
    _ZN13CCanLincolnOd8ChairCmdEhh(dat_25b31c,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: FordXcMimaCmd @ 0x10cd6c
void FordXcMimaCmd(unsigned int a0,unsigned int a1,char a2,char a3,char a4,uint4 a5,uint4 a6,uint4 a7)
{
  uint4 a4_1; // stack + 0x0
  char v1;
  
  v1 = a4;
  if (dat_25b248) {
    a4_1 = a5 & 0xff;
    a5 = a6 & 0xff;
    a6 = a7 & 0xff;
    _ZN10CCanFordXc7MimaCmdEhhhhhh(dat_25b248,(uint1)a2,(uint1)a3,(uint1)v1); // tail-call
    return;
  }
  if (dat_25b31c) {
    a4_1 = a5 & 0xff;
    a5 = a6 & 0xff;
    a6 = a7 & 0xff;
    _ZN13CCanLincolnOd7MimaCmdEhhhhhh(dat_25b31c,(uint1)a2,(uint1)a3,(uint1)v1); // tail-call
    return;
  }
  return;
}


// Function: FordXcParkCmd @ 0x10cdc0
void FordXcParkCmd(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b248) {
    _ZN10CCanFordXc7ParkCmdEhh(dat_25b248,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  if (dat_25b31c) {
    _ZN13CCanLincolnOd7ParkCmdEhh(dat_25b31c,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: FordXcQueryData @ 0x10cde8
void FordXcQueryData(unsigned int a0,unsigned int a1,char a2)
{
  if (dat_25b248) {
    _ZN10CCanFordXc5QueryEh(dat_25b248,(uint1)a2); // tail-call
    return;
  }
  if (dat_25b31c) {
    _ZN13CCanLincolnOd5QueryEh(dat_25b31c,(uint1)a2); // tail-call
    return;
  }
  return;
}


// Function: FordTransitOdGetTpmsData @ 0x113c30
void FordTransitOdGetTpmsData(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b2d4;
  if (!dat_25b2d4)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"FordTransitOd_TpmsData",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf18));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf1c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"FLTemp",*(unsigned int *)(v1 + 0xf20));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"FRTemp",*(unsigned int *)(v1 + 0xf24));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RLTemp",*(unsigned int *)(v1 + 0xf28));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RRTemp",*(unsigned int *)(v1 + 0xf2c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"FLPress",*(unsigned int *)(v1 + 0xf30));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"FRPress",*(unsigned int *)(v1 + 0xf34));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RLPress",*(unsigned int *)(v1 + 0xf38));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RRPress",*(unsigned int *)(v1 + 0xf3c));
  *(unsigned int *)(v1 + 0xf18) = 0;
  return;
}


// Function: FordTransitOdGetTpmsWarn @ 0x113d14
void FordTransitOdGetTpmsWarn(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b2d4;
  if (!dat_25b2d4)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"FordTransitOd_TpmsWarn",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf78));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf7c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"FLWarn",*(unsigned int *)(v1 + 0xf80));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"FRWarn",*(unsigned int *)(v1 + 0xf84));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RLWarn",*(unsigned int *)(v1 + 0xf88));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RRWarn",*(unsigned int *)(v1 + 0xf8c));
  *(unsigned int *)(v1 + 0xf78) = 0;
  return;
}


// Function: FordTransitOdGetCarSet @ 0x113db0
void FordTransitOdGetCarSet(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b2d4;
  if (!dat_25b2d4)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"FordTransitOd_CarSet",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf40));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf44));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e251,*(unsigned int *)(v1 + 0xf48));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e128,*(unsigned int *)(v1 + 0xf4c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Sndsz",*(unsigned int *)(v1 + 0xf50));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Znjbs",*(unsigned int *)(v1 + 0xf54));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e5b4,*(unsigned int *)(v1 + 0xf58));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x235316,*(unsigned int *)(v1 + 0xf5c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Hcsscsj",*(unsigned int *)(v1 + 0xf60));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e255,*(unsigned int *)(v1 + 0xf64));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23c73b,*(unsigned int *)(v1 + 0xf68));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Qygzdwx",*(unsigned int *)(v1 + 0xf6c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Yccskz",*(unsigned int *)(v1 + 0xf70));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2357c1,*(unsigned int *)(v1 + 0xf74));
  *(unsigned int *)(v1 + 0xf40) = 0;
  return;
}


// Function: FordRp3XpGetFrontCamera @ 0x113edc
void FordRp3XpGetFrontCamera(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  unsigned int *v2; // r5
  
  v1 = dat_25b2d8;
  if (!dat_25b2d8)
    return;
  v2 = (unsigned int *)(dat_25b2d8 + 0x1060);
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"FordRp3XpFrontCamera",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*v2);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0x1064));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Visable",*(unsigned int *)(v1 + 0x1068));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22b9f1,*(unsigned int *)(v1 + 0x106c));
  *v2 = 0;
  return;
}


// Function: FordRp3XpGetAirInfo @ 0x113f4c
void FordRp3XpGetAirInfo(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b2d8;
  if (!dat_25b2d8)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"FordRp3XpAir");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0x1070));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0x1074));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22b9ec,*(unsigned int *)(v1 + 0x1078));
  *(unsigned int *)(v1 + 0x1070) = 0;
  return;
}


// Function: FordMustangLzGetRadioInfo @ 0x11607c
void FordMustangLzGetRadioInfo(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b33c;
  if (!dat_25b33c)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"FordMustangLz_Radio");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 6000));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0x1774));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23cf59,*(unsigned int *)(v1 + 0x1778));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"state1",*(unsigned int *)(v1 + 0x177c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23cf65,*(unsigned int *)(v1 + 0x1780));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23cf69,*(unsigned int *)(v1 + 0x1784));
  *(unsigned int *)(v1 + 6000) = 0;
  return;
}


// Function: FordMustangLzGetRadioMenInfo @ 0x116114
void FordMustangLzGetRadioMenInfo(unsigned int a0,unsigned int a1,unsigned int a2,int4 a3,int4 a4) // return-dupe
{
  int4 v1; // r4
  unsigned int *v2; // r4
  
  if (!dat_25b33c)
    return;
  if (a3) { // branch-flip
    if (a3 != 1) { // branch-flip
      if (a3 != 2) { // branch-flip
        if (a3 != 3) { // branch-flip
          if (a3 != 4)
            return;
          v1 = a4 * 0x10 + 0x1900;
        }
        else {
          v1 = a4 * 0x10 + 0x18a0;
        }
      }
      else {
        v1 = a4 * 0x10 + 0x1840;
      }
    }
    else {
      v1 = a4 * 0x10 + 0x17e0;
    }
  }
  else {
    v1 = a4 * 0x10 + 0x1780;
  }
  v2 = (unsigned int *)(dat_25b33c + v1 + 8);
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"FordMustangLz_RadioMen",a0,a1,a2);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*v2);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",v2[1]);
  _ZN11CJNIHandler17SetByteArrayFieldEPKciS1_i(0x25b4c8,"szText",6,&v2[2],6);
  *v2 = 0;
  return;
}


// Function: FordMustangLzGetCdInfo @ 0x1161c0
void FordMustangLzGetCdInfo(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b33c;
  if (!dat_25b33c)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"FordMustangLz_Cd");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0x1968));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0x196c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"discSta",*(unsigned int *)(v1 + 0x1970));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"PlaySta",*(unsigned int *)(v1 + 0x1974));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22f35b,*(unsigned int *)(v1 + 0x1978));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x232bf9,*(unsigned int *)(v1 + 0x197c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23124c,*(unsigned int *)(v1 + 0x1980));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"CurTrack",*(unsigned int *)(v1 + 0x1984));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"TotalTrack",*(unsigned int *)(v1 + 0x1988));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22c703,*(unsigned int *)(v1 + 0x198c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22c751,*(unsigned int *)(v1 + 0x1990));
  *(unsigned int *)(v1 + 0x1968) = 0;
  return;
}


// Function: FordMustangLzGetEQInfo @ 0x1162a8
void FordMustangLzGetEQInfo(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b33c;
  if (!dat_25b33c)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"FordMustangLz_Eq");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0x1994));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0x1998));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d361,*(unsigned int *)(v1 + 0x199c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22fc1d,*(unsigned int *)(v1 + 0x19a0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d35d,*(unsigned int *)(v1 + 0x19a4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d34d,*(unsigned int *)(v1 + 0x19a8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d351,*(unsigned int *)(v1 + 0x19ac));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23cfae,*(unsigned int *)(v1 + 0x19b0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x235e35,*(unsigned int *)(v1 + 0x19b4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"SoundMode",*(unsigned int *)(v1 + 0x19b8));
  *(unsigned int *)(v1 + 0x1994) = 0;
  return;
}


// Function: FordMustangLzGetSrcInfo @ 0x116380
void FordMustangLzGetSrcInfo(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b33c;
  if (!dat_25b33c)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"FordMustangLz_Src");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0x19bc));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0x19c0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e060,*(unsigned int *)(v1 + 0x19c4));
  *(unsigned int *)(v1 + 0x19bc) = 0;
  return;
}


// Function: FordMustangLzGetChairInfo @ 0x1163e4
void FordMustangLzGetChairInfo(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b33c;
  if (!dat_25b33c)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"FordMustangLz_Chair");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0x19c8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0x19cc));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DriveUp",*(unsigned int *)(v1 + 0x19d0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DriveMid",*(unsigned int *)(v1 + 0x19d4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DriveDn",*(unsigned int *)(v1 + 0x19d8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"PassengerUp",*(unsigned int *)(v1 + 0x19dc));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"PassengerMid",*(unsigned int *)(v1 + 0x19e0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"PassengerDn",*(unsigned int *)(v1 + 0x19e4));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DriveyZone",*(unsigned int *)(v1 + 0x19e8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"DrivezZone",*(unsigned int *)(v1 + 0x19ec));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"PassengeryZone",*(unsigned int *)(v1 + 0x19f0));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"PassengerzZone",*(unsigned int *)(v1 + 0x19f4));
  *(unsigned int *)(v1 + 0x19c8) = 0;
  return;
}


// Function: FordMustangLzGetPassWordInfo @ 0x1164dc
void FordMustangLzGetPassWordInfo(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b33c;
  if (!dat_25b33c)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"FordMustangLz_PassWord");
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0x19f8));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0x19fc));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22b9f1,*(unsigned int *)(v1 + 0x1a00));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23ab38,*(unsigned int *)(v1 + 0x1a04));
  *(unsigned int *)(v1 + 0x19f8) = 0;
  return;
}


// Function: FiatDjGetCarSet @ 0x1134dc
void FiatDjGetCarSet(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b2bc;
  if (!dat_25b2bc)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"FiatDj_SetData",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf18));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf1c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x235420,*(unsigned int *)(v1 + 0xf20));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23c5fd,*(unsigned int *)(v1 + 0xf24));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ykysjsszdkqdd",*(unsigned int *)(v1 + 0xf28));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Qdygszdqddd",*(unsigned int *)(v1 + 0xf2c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Sdscdsd",*(unsigned int *)(v1 + 0xf30));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22db84,*(unsigned int *)(v1 + 0xf34));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Xczdjs",*(unsigned int *)(v1 + 0xf38));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Aycyskzjjs",*(unsigned int *)(v1 + 0xf3c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Wysjr",*(unsigned int *)(v1 + 0xf40));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Zdkqjsyzyjrgn",*(unsigned int *)(v1 + 0xf44));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Fdjgbdyyc",*(unsigned int *)(v1 + 0xf48));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Fxpjr",*(unsigned int *)(v1 + 0xf4c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22d2e7,*(unsigned int *)(v1 + 0xf50));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23bb39,*(unsigned int *)(v1 + 0xf54));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ycqdtsx",*(unsigned int *)(v1 + 0xf58));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Rjxcd",*(unsigned int *)(v1 + 0xf5c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Hsjdcfztj",*(unsigned int *)(v1 + 0xf60));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Ylgysyg",*(unsigned int *)(v1 + 0xf64));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Pdqbfz",*(unsigned int *)(v1 + 0xf68));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23c650,*(unsigned int *)(v1 + 0xf6c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Znysgxhsz",*(unsigned int *)(v1 + 0xf70));
  *(unsigned int *)(v1 + 0xf18) = 0;
  return;
}


// Function: FotonOdGetCarSet @ 0x11b388
void FotonOdGetCarSet(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b3c0;
  if (!dat_25b3c0)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"FotonOdSet",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf18));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf1c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e128,*(unsigned int *)(v1 + 0xf20));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23e98a,*(unsigned int *)(v1 + 0xf24));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x236fbf,*(unsigned int *)(v1 + 0xf28));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Jjzddssgn",*(unsigned int *)(v1 + 0xf2c));
  *(unsigned int *)(v1 + 0xf18) = 0;
  return;
}


// Function: FotonOdGetCarSet2 @ 0x11b424
void FotonOdGetCarSet2(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b3c0;
  if (!dat_25b3c0)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"FotonOdSet2",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf30));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf34));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x23cacd,*(unsigned int *)(v1 + 0xf38));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Cdpylmd",*(unsigned int *)(v1 + 0xf3c));
  *(unsigned int *)(v1 + 0xf30) = 0;
  return;
}

