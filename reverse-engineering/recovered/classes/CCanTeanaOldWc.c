// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanTeanaOldWc::CCanTeanaOldWc @ 0x18d08c
unsigned int * CCanTeanaOldWc::CCanTeanaOldWc(unsigned int *a0)
{
  _ZN12CCanType5AA5C2Ev(a0);
  *a0 = 0x24cb90;
  _ZN4CCan10SetCanTypeEj(a0,0xb7);
  _ZN4CCan13SetSubTypeMaxEj(a0,1);
  memset(&a0[0x401],0,8);
  memset(&a0[0x3c8],0,0x18);
  memset(&a0[0x3ce],0,0x12);
  memset(&a0[0x3d3],0,0x60);
  memset(&a0[0x3eb],0,0x12);
  memset(&a0[0x3f0],0,0x24);
  memset(&a0[0x3f9],0,0x10);
  memset(&a0[0x3fd],0,0x10);
  return a0;
}


// Function: CCanTeanaOldWc::SendSourceInfo @ 0x18d056
unsigned int CCanTeanaOldWc::SendSourceInfo(void)
{
  return 0;
}


// Function: CCanTeanaOldWc::~CCanTeanaOldWc @ 0x18d05c
unsigned int * CCanTeanaOldWc::~CCanTeanaOldWc(unsigned int *a0)
{
  *a0 = 0x24cb90;
  _ZN12CCanType5AA5D2Ev(a0);
  return a0;
}


// Function: CCanTeanaOldWc::~CCanTeanaOldWc @ 0x18d078
unsigned int CCanTeanaOldWc::~CCanTeanaOldWc(unsigned int a0)
{
  _ZN14CCanTeanaOldWcD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanTeanaOldWc::DealBaseInfo @ 0x18d124
void CCanTeanaOldWc::DealBaseInfo(unsigned int a0,void *a1)
{
  uint4 v1; // r1
  int4 v2; // r3
  
  v2 = 0;
  v1 = (uint4)((uint1 *)a1)[2] - 1 & 0xff;
  if (v1 <= 0xb)
    v2 = *(int4 *)(v1 * 4 + 0x244120);
  v1 = ((uint1 *)a1)[3];
  if (((dat_25be58 != v1) && (dat_25be58 = v1, v2)) && (v1 == 1)) {
    _ZN4CCan15HandleKeyDirectEi(a0,v2); // tail-call
    return;
  }
  return;
}


// Function: CCanTeanaOldWc::Temp2Str @ 0x18d164
unsigned int CCanTeanaOldWc::Temp2Str(void *a0,int4 a1,unsigned int a2,unsigned int a3)
{
  char *v1; // r0
  char *v2; // r1
  int4 v3; // r2
  
  if (a1) { // branch-flip
    v3 = ((int4 *)a0)[0x78];
    v1 = &((char *)a0)[0x204];
  }
  else {
    v1 = &((char *)a0)[0x1fc];
    v3 = ((int4 *)a0)[0x77];
  }
  if (v3 != 0xfe) { // branch-flip
    if (v3 != 0xff) {
      sprintf(v1,"%.1f℃",SUB84((float8)(int8)v3 * 0.5,0),(int4)(((union { double from; unsigned long long to; }){ .from = (float8)(int8)v3 * 0.5 }).to >> 0x20),a3);
      return 0;
    }
    v2 = "HI";
  }
  else {
    v2 = "LO";
  }
  strcpy(v1,v2);
  return 0;
}


// Function: CCanTeanaOldWc::DealAC @ 0x18d1c4
void CCanTeanaOldWc::DealAC(void *a0,uint1 *a1)
{
  uint1 v1;
  
  memset((void *)((int4)a0 + 0x184),0,0x158);
  ((uint1 **)a0)[0x246] = a1;
  ((unsigned int *)a0)[0x61] = 1;
  ((uint4 *)a0)[0x62] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[0x66] = (*a1 & 0xf) >> 3;
  ((uint1 **)a0)[0x246] = &a1[1];
  ((uint4 *)a0)[99] = (a1[1] & 0x7f) >> 6;
  ((uint4 *)a0)[100] = (a1[1] & 0x1f) >> 4;
  ((uint4 *)a0)[0x67] = (a1[1] & 7) >> 2;
  ((uint1 **)a0)[0x246] = &a1[2];
  ((uint4 *)a0)[0x69] = (a1[2] & 0x3f) >> 5;
  ((uint4 *)a0)[0x6c] = (a1[2] & 0x1f) >> 4;
  v1 = a1[4];
  if (v1 != 3) { // branch-flip
    if (v1 != 5) { // branch-flip
      if (v1 != 6) {
        if (v1 == 0xc) {
          ((unsigned int *)a0)[0x74] = 1;
          ((unsigned int *)a0)[0x6f] = 1;
        }
        goto label_18d262;
      }
    }
    else {
      ((unsigned int *)a0)[0x74] = 1;
    }
    ((unsigned int *)a0)[0x73] = 1;
  }
  else {
    ((unsigned int *)a0)[0x74] = 1;
  }
label_18d262:
  ((uint4 *)a0)[0x75] = a1[5] & 0xf;
  ((uint4 *)a0)[0x77] = (uint4)a1[6];
  ((uint4 *)a0)[0x78] = (uint4)a1[7];
  _ZN14CCanTeanaOldWc8Temp2StrEi(a0,0);
  _ZN14CCanTeanaOldWc8Temp2StrEi(a0,1);
  if (!memcmp((void *)((int4)a0 + 0x1004),a1,8))
    return;
  memcpy((void *)((int4)a0 + 0x1004),a1,8);
  _ZN4CCan8HandleACEv(a0); // tail-call
  return;
}


// Function: CCanTeanaOldWc::DealRadioInfo @ 0x18d2b0
void CCanTeanaOldWc::DealRadioInfo(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x3c8] = 1;
  ((unsigned int *)a0)[0x3c9] = 1;
  ((uint4 *)a0)[0x3ca] = (uint4)*a1;
  ((int4 *)a0)[0x3cb] = (uint4)a1[1] + (uint4)a1[2] * 0x100;
  ((uint4 *)a0)[0x3cc] = (uint4)a1[3];
  ((uint4 *)a0)[0x3cd] = (uint4)a1[5];
  return;
}


// Function: CCanTeanaOldWc::DealRadioText @ 0x18d2da
void CCanTeanaOldWc::DealRadioText(char *a0,char *a1)
{
  int4 v1;
  int4 v2; // r3
  
  a0[0xf38] = '\x01';
  a0[0xf39] = '\x01';
  v1 = 0;
  do {
    v2 = v1 + 1;
    a0[v1 + 0xf3a] = a1[v1];
    v1 = v2;
  } while (v2 != 0x10);
  return;
}


// Function: CCanTeanaOldWc::DealCdInfo @ 0x18d2f8
void CCanTeanaOldWc::DealCdInfo(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x3d3] = 1;
  ((unsigned int *)a0)[0x3d4] = 1;
  ((uint4 *)a0)[0x3d5] = (uint4)(*a1 >> 4);
  ((uint4 *)a0)[0x3d6] = (uint4)(a1[1] >> 7);
  ((uint4 *)a0)[0x3dc] = (a1[1] & 0x3f) >> 5;
  ((uint4 *)a0)[0x3db] = (a1[1] & 0x1f) >> 4;
  ((uint4 *)a0)[0x3da] = (a1[1] & 0xf) >> 3;
  ((uint4 *)a0)[0x3d9] = (a1[1] & 7) >> 2;
  ((uint4 *)a0)[0x3d8] = (a1[1] & 3) >> 1;
  ((uint4 *)a0)[0x3d7] = a1[1] & 1;
  ((uint4 *)a0)[0x3e2] = (a1[2] & 0x3f) >> 5;
  ((uint4 *)a0)[0x3e1] = (a1[2] & 0x1f) >> 4;
  ((uint4 *)a0)[0x3e0] = (a1[2] & 0xf) >> 3;
  ((uint4 *)a0)[0x3df] = (a1[2] & 7) >> 2;
  ((uint4 *)a0)[0x3de] = (a1[2] & 3) >> 1;
  ((uint4 *)a0)[0x3dd] = a1[2] & 1;
  ((uint4 *)a0)[0x3e3] = (uint4)a1[3];
  ((uint4 *)a0)[0x3e4] = (uint4)a1[4];
  ((uint4 *)a0)[0x3e5] = (uint4)a1[5];
  ((uint4 *)a0)[0x3e6] = (uint4)(a1[6] >> 6);
  ((uint4 *)a0)[999] = (a1[6] & 0x3f) >> 4;
  ((uint4 *)a0)[1000] = (a1[6] & 0xf) >> 2;
  ((uint4 *)a0)[0x3e9] = a1[6] & 3;
  ((uint4 *)a0)[0x3ea] = (uint4)a1[7];
  return;
}


// Function: CCanTeanaOldWc::DealCdText @ 0x18d3ca
void CCanTeanaOldWc::DealCdText(char *a0,char *a1)
{
  int4 v1;
  int4 v2; // r3
  
  a0[0xfac] = '\x01';
  a0[0xfad] = '\x01';
  v1 = 0;
  do {
    v2 = v1 + 1;
    a0[v1 + 0xfae] = a1[v1];
    v1 = v2;
  } while (v2 != 0x10);
  return;
}


// Function: CCanTeanaOldWc::DealAudioInfo @ 0x18d3e8
void CCanTeanaOldWc::DealAudioInfo(void *a0,uint1 *a1)
{
  uint1 v1;
  uint4 v2; // r2
  
  ((unsigned int *)a0)[0x3f0] = 1;
  ((unsigned int *)a0)[0x3f1] = 1;
  ((uint4 *)a0)[0x3f2] = (uint4)*a1;
  ((uint4 *)a0)[0x3f3] = (uint4)a1[1];
  ((uint4 *)a0)[0x3f4] = (uint4)a1[2];
  ((uint4 *)a0)[0x3f5] = (uint4)a1[3];
  ((uint4 *)a0)[0x3f6] = (uint4)a1[5];
  ((uint4 *)a0)[0x3f7] = (uint4)(a1[6] >> 7);
  v1 = a1[6];
  ((unsigned int *)a0)[0x3fd] = 1;
  v2 = (v1 & 0x7f) >> 4;
  ((unsigned int *)a0)[0x3fe] = 1;
  ((uint4 *)a0)[0x3f8] = v2;
  ((uint4 *)a0)[0x3ff] = (uint4)*a1;
  ((uint4 *)a0)[0x400] = v2;
  if (dat_25ae29 != v2) {
    dat_25ae29 = (uint1)(((uint4)v1 << 0x19) >> 0x1d);
    _ZN4CCan7GotoWinEi(a0,0xd5); // tail-call
    return;
  }
  return;
}


// Function: CCanTeanaOldWc::DealModeInfo @ 0x18d450
void CCanTeanaOldWc::DealModeInfo(void *a0,uint1 *a1)
{
  uint1 v1;
  uint4 v2; // r3
  
  ((unsigned int *)a0)[0x3f9] = 1;
  ((unsigned int *)a0)[0x3fa] = 1;
  ((uint4 *)a0)[0x3fb] = (uint4)(*a1 >> 7);
  v1 = *a1;
  v2 = (v1 & 0x7f) >> 4;
  ((uint4 *)a0)[0x3fc] = v2;
  if (dat_25ae2a != v2) {
    dat_25ae2a = (uint1)(((uint4)v1 << 0x19) >> 0x1d);
    if (v2 - 1 <= 1) {
      _ZN4CCan7GotoWinEi(a0,0xd1); // tail-call
      return;
    }
  }
  return;
}


// Function: CCanTeanaOldWc::DealVer @ 0x18d48c
void CCanTeanaOldWc::DealVer(void *a0,char *a1)
{
  int4 v1; // r3
  int4 v2; // r3
  
  memset((void *)((int4)a0 + 0x34c),0,0x50);
  v1 = 0;
  while( true ) {
    ((int4 *)a0)[0x2c8] = v1;
    v2 = ((int4 *)a0)[0x2c8];
    if (0x11 <= v2) break;
    v1 = v2 + 1;
    ((char *)a0)[v2 + 0x354] = a1[v2];
  }
  ((unsigned int *)a0)[0xd3] = 1;
  ((unsigned int *)a0)[0xd4] = 1;
  return;
}


// Function: CCanTeanaOldWc::HandleCanCmd @ 0x18d4c4
unsigned int CCanTeanaOldWc::HandleCanCmd(void *a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x11
{
  uint1 v1;
  uint1 v2;
  int4 v3; // r1
  
  v1 = ((uint1 *)a1)[2];
  v3 = (int4)a1 + 4;
  ((uint4 *)a0)[0x3bf] = (uint4)v1;
  v2 = ((uint1 *)a1)[3];
  if (v2 == 0xa6) {
    _ZN14CCanTeanaOldWc13DealAudioInfoEPh(a0,v3,(uint4)v1,0xa6,a3);
    return 1;
  }
  if (0xa6 < v2) {
    if (v2 == 0xa8) {
      _ZN14CCanTeanaOldWc10DealCdTextEPh(a0,v3);
      return 1;
    }
    if (v2 <= 0xa7) {
      _ZN14CCanTeanaOldWc13DealRadioTextEPh(a0,v3);
      return 1;
    }
    if (v2 == 0xa9) {
      _ZN14CCanTeanaOldWc12DealModeInfoEPh(a0,v3);
      return 1;
    }
    if (v2 != 0xf0)
      return 1;
    _ZN14CCanTeanaOldWc7DealVerEPh(a0,v3,0xf0);
    return 1;
  }
  if (v2 == 0x31) {
    _ZN14CCanTeanaOldWc6DealACEPh(a0,v3);
    return 1;
  }
  if (v2 <= 0x31) {
    if (v2 != 0x11)
      return 1;
    _ZN14CCanTeanaOldWc12DealBaseInfoEPh(a0,v3);
    return 1;
  }
  if (v2 == 0x84) {
    _ZN14CCanTeanaOldWc13DealRadioInfoEPh(a0,v3);
    return 1;
  }
  if (v2 != 0x86)
    return 1;
  _ZN14CCanTeanaOldWc10DealCdInfoEPh(a0,v3);
  return 1;
}


// Function: CCanTeanaOldWc::CarTypeSet @ 0x18d536
void CCanTeanaOldWc::CarTypeSet(int4 *a0,unsigned int a1,unsigned int a2) // ternary
{
  char v1; // r0
  int4 v2; // r0
  unsigned int v3; // stack - 0x14
  int4 *v4;
  unsigned int v5; // stack - 0x10
  
  v4 = a0;
  v3 = a1;
  v5 = a2;
  v2 = _ZNK4CCan13GetCanSubTypeEv(a0);
  v3 = CONCAT22(v3._2_2_,0x400);
  v1 = (v2 != 1) ? 10 : 0xc; // branch-flip
  v3 = CONCAT31(v3._1_3_,v1);
  (**(code **)(*a0 + 0x2c))(a0,0x24,&v3,2,v4);
  return;
}


// Function: CCanTeanaOldWc::Start @ 0x18d560
unsigned int CCanTeanaOldWc::Start(void)
{
  _ZN14CCanTeanaOldWc10CarTypeSetEv();
  return 0;
}


// Function: CCanTeanaOldWc::Query @ 0x18d56a
void CCanTeanaOldWc::Query(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x38))(a0,0x6a,a1,a2,a3,a1);
  return;
}


// Function: CCanTeanaOldWc::Stop @ 0x18d052
unsigned int CCanTeanaOldWc::Stop(void)
{
  return 0;
}

