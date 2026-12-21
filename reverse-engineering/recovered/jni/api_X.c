// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: X80CameraSet @ 0xdfe9c
void X80CameraSet(unsigned int a0,unsigned int a1,char a2)
{
  if (dat_25af60) {
    _ZN12CCanB50_201612Camera360SetEh(dat_25af60,(uint1)a2); // tail-call
    return;
  }
  return;
}


// Function: X80GetCameraMode @ 0xdfeb4
void X80GetCameraMode(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25af60;
  if (!dat_25af60)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"X80_Camera",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",(uint1)*(char *)(v1 + 0xf18));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",(uint1)*(char *)(v1 + 0xf19));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e060,(uint1)*(char *)(v1 + 0xf1a));
  *(char *)(v1 + 0xf18) = 0;
  return;
}


// Function: X80WcGetCameraSet @ 0xf7f24
void X80WcGetCameraSet(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  
  v1 = dat_25b0a8;
  if (!dat_25b0a8)
    return;
  _ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"X80Wc_CamSta",a3);
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf20));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf24));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RightSta",*(unsigned int *)(v1 + 0xf28));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"AllSta",*(unsigned int *)(v1 + 0xf2c));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"LeftSta",*(unsigned int *)(v1 + 0xf30));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"FrontSta",*(unsigned int *)(v1 + 0xf34));
  _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"RearSta",*(unsigned int *)(v1 + 0xf38));
  *(unsigned int *)(v1 + 0xf20) = 0;
  return;
}


// Function: X80WcQuery @ 0xf7fd4
void X80WcQuery(unsigned int a0,unsigned int a1,char a2,char a3,uint4 a4)
{
  if (dat_25b0a8) {
    _ZN13CCanX802017Wc5QueryEhhh(dat_25b0a8,(uint1)a2,(uint1)a3,a4 & 0xff); // tail-call
    return;
  }
  return;
}


// Function: X80WcCameraSet @ 0xf7ff8
void X80WcCameraSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25b0a8) {
    _ZN13CCanX802017Wc9CameraSetEhh(dat_25b0a8,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}

