// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: Yg9XbsGetCamMode @ 0xe0ed8
void Yg9XbsGetCamMode(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  int4 v1;
  
  v1 = dat_25af84;
  if ((((dat_25af84) || (v1 = dat_25af98, dat_25af98)) && (*(int4 *)(v1 + 0xf84))) && (_ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"AccordXbsCamMode",a3))) {
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*(unsigned int *)(v1 + 0xf80));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",*(unsigned int *)(v1 + 0xf84));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"TurnSta",*(unsigned int *)(v1 + 0xf88));
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e060,*(unsigned int *)(v1 + 0xf8c));
    *(unsigned int *)(v1 + 0xf80) = 0;
  }
  return;
}


// Function: Yg9XbsGetScrSta @ 0xe0f5c
void Yg9XbsGetScrSta(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  unsigned int *v1; // r4
  
  if (dat_25af84) // branch-flip
    v1 = (unsigned int *)(dat_25af84 + 0x1224);
  else {
    if (!dat_25af98)
      return;
    v1 = (unsigned int *)(dat_25af98 + 0x1088);
  }
  if ((v1[1]) && (_ZN11CJNIHandler13InitDataClassEP7_JNIEnvP8_jobjectPKc(0x25b4c8,a0,a2,"AccordXbsScrta",a3))) {
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Update",*v1);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"UpdateOnce",v1[1]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x22e060,v1[2]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,"Bright",v1[3]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2315e3,v1[4]);
    _ZN11CJNIHandler11SetIntFieldEPKci(0x25b4c8,0x2315e7,v1[5]);
    *v1 = 0;
  }
  return;
}


// Function: Yg9XbsRadioCtrl @ 0xe1010
void Yg9XbsRadioCtrl(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25af84) {
    _ZN13CCanAccordXbs9RadioCtrlEhh(dat_25af84,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: Yg9XbsQuery @ 0xe1028
void Yg9XbsQuery(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25af84) {
    _ZN13CCanAccordXbs9QueryDataEhh(dat_25af84,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  if (dat_25af98) {
    _ZN16CCanAccordLowXbs9QueryDataEhh(dat_25af98,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: Yg9XbsCarSet @ 0xe1050
void Yg9XbsCarSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25af84) {
    _ZN13CCanAccordXbs6CarSetEhh(dat_25af84,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  if (dat_25af98) {
    _ZN16CCanAccordLowXbs6CarSetEhh(dat_25af98,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}


// Function: Yg9XbsCarRvsSet @ 0xe1078
void Yg9XbsCarRvsSet(unsigned int a0,unsigned int a1,char a2)
{
  if (dat_25af84) {
    _ZN13CCanAccordXbs9CarRvsSetEh(dat_25af84,(uint1)a2); // tail-call
    return;
  }
  if (dat_25af98) {
    _ZN16CCanAccordLowXbs9CarRvsSetEh(dat_25af98,(uint1)a2); // tail-call
    return;
  }
  return;
}


// Function: Yg9XbsCarBlkSet @ 0xe109c
void Yg9XbsCarBlkSet(unsigned int a0,unsigned int a1,char a2,char a3)
{
  if (dat_25af84) {
    _ZN13CCanAccordXbs9CarBlkSetEhh(dat_25af84,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  if (dat_25af98) {
    _ZN16CCanAccordLowXbs9CarBlkSetEhh(dat_25af98,(uint1)a2,(uint1)a3); // tail-call
    return;
  }
  return;
}

