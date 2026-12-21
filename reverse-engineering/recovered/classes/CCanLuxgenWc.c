// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanLuxgenWc::CarSet @ 0x1a7676
void CCanLuxgenWc::CarSet(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x6e,a1,a2,a3);
  return;
}


// Function: CCanLuxgenWc::CCanLuxgenWc @ 0x1a728c
unsigned int * CCanLuxgenWc::CCanLuxgenWc(unsigned int *a0)
{
  _ZN12CCanType5AA5C2Ev(a0);
  *a0 = 0x24e270;
  _ZN4CCan10SetCanTypeEj(a0,0xf9);
  a0[0x10b] = 1;
  *(char *)&a0[0x3d4] = 0;
  memset((void *)((int4)a0 + 0xf51),0,10);
  memset(&a0[0x3c8],0,0xc);
  memset(&a0[0x3cb],0,0x10);
  memset(&a0[0x3cf],0,0x14);
  return a0;
}


// Function: CCanLuxgenWc::Start @ 0x1a7250
unsigned int CCanLuxgenWc::Start(void)
{
  return 0;
}


// Function: CCanLuxgenWc::Stop @ 0x1a7254
unsigned int CCanLuxgenWc::Stop(void)
{
  return 0;
}


// Function: CCanLuxgenWc::SendSourceInfo @ 0x1a7258
unsigned int CCanLuxgenWc::SendSourceInfo(void)
{
  return 0;
}


// Function: CCanLuxgenWc::~CCanLuxgenWc @ 0x1a725c
unsigned int * CCanLuxgenWc::~CCanLuxgenWc(unsigned int *a0)
{
  *a0 = 0x24e270;
  _ZN12CCanType5AA5D2Ev(a0);
  return a0;
}


// Function: CCanLuxgenWc::~CCanLuxgenWc @ 0x1a7278
unsigned int CCanLuxgenWc::~CCanLuxgenWc(unsigned int a0)
{
  _ZN12CCanLuxgenWcD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanLuxgenWc::DealBaseInfo @ 0x1a72f0
void CCanLuxgenWc::DealBaseInfo(unsigned int a0,void *a1)
{
  uint4 v1; // r1
  int4 v2; // r3
  
  v2 = 0;
  v1 = (uint4)((uint1 *)a1)[2] - 1 & 0xff;
  if (v1 <= 10)
    v2 = *(int4 *)(v1 * 4 + 0x244cdc);
  v1 = ((uint1 *)a1)[3];
  if (((dat_25bf2c != v1) && (dat_25bf2c = v1, v2)) && (v1 == 1)) {
    _ZN4CCan15HandleKeyDirectEi(a0,v2); // tail-call
    return;
  }
  return;
}


// Function: CCanLuxgenWc::DealPanKey @ 0x1a7330
void CCanLuxgenWc::DealPanKey(unsigned int a0,uint1 *a1)
{
  uint4 v1; // r1
  int4 v2; // r3
  
  v2 = 0;
  v1 = (uint4)*a1 - 2 & 0xff;
  if (v1 <= 0x44)
    v2 = *(int4 *)(v1 * 4 + 0x244d08);
  v1 = a1[1];
  if (((dat_25bf30 != v1) && (dat_25bf30 = v1, v2)) && (v1 == 1)) {
    _ZN4CCan15HandleKeyDirectEi(a0,v2); // tail-call
    return;
  }
  return;
}


// Function: CCanLuxgenWc::Temp2Str @ 0x1a7370
unsigned int CCanLuxgenWc::Temp2Str(void *a0,int4 a1,unsigned int a2,unsigned int a3)
{
  char *v1; // r0
  int4 v2; // r2
  
  if (a1) { // branch-flip
    if (a1 != 1) { // branch-flip
      v1 = &((char *)a0)[0x244];
      v2 = ((int4 *)a0)[0x90];
    }
    else {
      v2 = ((int4 *)a0)[0x78];
      v1 = &((char *)a0)[0x204];
    }
  }
  else {
    v1 = &((char *)a0)[0x1fc];
    v2 = ((int4 *)a0)[0x77];
  }
  sprintf(v1,"%.1f℃",SUB84((float8)(int8)v2 * 0.5,0),(int4)(((union { double from; unsigned long long to; }){ .from = (float8)(int8)v2 * 0.5 }).to >> 0x20),a3);
  return 0;
}


// Function: CCanLuxgenWc::DealAC @ 0x1a73b8
void CCanLuxgenWc::DealAC(void *a0,uint1 *a1)
{
  uint1 v1;
  
  memset((void *)((int4)a0 + 0x184),0,0x158);
  ((uint1 **)a0)[0x246] = a1;
  ((unsigned int *)a0)[0x61] = 1;
  ((uint4 *)a0)[0x62] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[99] = *a1 & 1;
  ((uint1 **)a0)[0x246] = &a1[1];
  ((uint4 *)a0)[100] = (a1[1] & 0x1f) >> 4;
  ((uint1 **)a0)[0x246] = &a1[2];
  ((uint4 *)a0)[0x69] = (a1[2] & 0x3f) >> 5;
  ((uint4 *)a0)[0x6c] = (a1[2] & 0x1f) >> 4;
  v1 = a1[4];
  if (v1 != 3) {
    if (v1 != 5) {
      if (v1 != 6) { // branch-flip
        if (v1 == 0xc) {
          ((unsigned int *)a0)[0x74] = 1;
          ((unsigned int *)a0)[0x6f] = 1;
        }
      }
      else {
        ((unsigned int *)a0)[0x73] = 1;
      }
      goto label_1a743e;
    }
    ((unsigned int *)a0)[0x73] = 1;
  }
  ((unsigned int *)a0)[0x74] = 1;
label_1a743e:
  ((uint4 *)a0)[0x75] = a1[5] & 0xf;
  ((uint4 *)a0)[0x77] = (uint4)a1[6];
  ((uint4 *)a0)[0x78] = (uint4)a1[6];
  _ZN12CCanLuxgenWc8Temp2StrEi(a0,0);
  _ZN12CCanLuxgenWc8Temp2StrEi(a0,1);
  if (!memcmp((void *)((int4)a0 + 0xf51),a1,7))
    return;
  memcpy((void *)((int4)a0 + 0xf51),a1,7);
  _ZN4CCan8HandleACEv(a0); // tail-call
  return;
}


// Function: CCanLuxgenWc::DealMainTainInfo @ 0x1a748c
void CCanLuxgenWc::DealMainTainInfo(void *a0,void *a1)
{
  ((unsigned int *)a0)[0x3cf] = 1;
  ((unsigned int *)a0)[0x3d0] = 1;
  ((int4 *)a0)[0x3d1] = (uint4)((uint1 *)a1)[5] + ((uint4)((uint1 *)a1)[4] + (uint4)((uint1 *)a1)[3] * 0x100) * 0x100;
  ((int4 *)a0)[0x3d2] = (uint4)((uint1 *)a1)[7] + (uint4)((uint1 *)a1)[6] * 0x100;
  ((int4 *)a0)[0x3d3] = (uint4)((uint1 *)a1)[9] + (uint4)((uint1 *)a1)[8] * 0x100;
  return;
}


// Function: CCanLuxgenWc::DealBaseInfo2 @ 0x1a74c2
void CCanLuxgenWc::DealBaseInfo2(void *a0,uint1 *a1,unsigned int a2,unsigned int a3) // return-dupe
{
  uint1 v1;
  void *v2;
  uint1 *v3;
  uint1 v4; // r3
  unsigned short v5; // r3
  int2 v6;
  unsigned long long v7;
  
  v2 = a0;
  v3 = a1;
  if (*a1 & 0x40) {
    ((char *)a0)[0x438] = 1;
    ((char *)a0)[0x439] = 1;
    v1 = ((uint1 *)a0)[0xf50];
    ((uint1 *)a0)[0x43a] = a1[1] >> 7;
    ((uint1 *)a0)[0x43b] = (uint1)(((uint4)a1[1] << 0x19) >> 0x1f);
    ((uint1 *)a0)[0x43c] = (uint1)(((uint4)a1[1] << 0x1a) >> 0x1f);
    ((uint1 *)a0)[0x43d] = (uint1)(((uint4)a1[1] << 0x1b) >> 0x1f);
    ((uint1 *)a0)[0x43e] = (uint1)(((uint4)a1[1] << 0x1c) >> 0x1f);
    v4 = a1[1] & 0xf8;
    if (v1 != v4) {
      ((uint1 *)a0)[0xf50] = v4;
      v7 = _ZN4CCan7GotoWinEi(a0,0x80,v1,v4,a3);
      v3 = (uint1 *)((uint8)v7 >> 0x20);
      v2 = (void *)v7;
    }
  }
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(v2,v3);
  v1 = a1[7];
  ((uint1 *)a0)[0x443] = a1[6];
  ((uint1 *)a0)[0x442] = v1;
  v6 = -((int2 *)a0)[0x221];
  ((int2 *)a0)[0x221] = v6;
  if (0x21d <= v6) // branch-flip
    v5 = 0x21c;
  else {
    if (-0x21c <= v6) goto label_1a7568;
    v5 = 0xfde4;
  }
  ((unsigned short *)a0)[0x221] = v5;
label_1a7568:
  v6 = ((int2 *)a0)[0x221] << 1;
  ((int2 *)a0)[0x221] = v6;
  if (v6 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v6;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanLuxgenWc::SetRtCamCallBack @ 0x1a7588
void CCanLuxgenWc::SetRtCamCallBack(void *a0,unsigned int a1)
{
  ((unsigned int *)a0)[0x3d7] = a1;
  return;
}


// Function: CCanLuxgenWc::CallRCamer @ 0x1a758e
void CCanLuxgenWc::CallRCamer(void *a0,unsigned int a1) // return-dupe
{
  if (!((code **)a0)[0x3d7])
    return;
  (*((code **)a0)[0x3d7])(a1);
  return;
}


// Function: CCanLuxgenWc::DealCamera @ 0x1a759c
void CCanLuxgenWc::DealCamera(void *a0,void *a1)
{
  uint1 v1;
  uint1 v2;
  unsigned int v3; // r1
  
  ((unsigned int *)a0)[0x3cb] = 1;
  ((unsigned int *)a0)[0x3cc] = 1;
  v1 = ((uint1 *)a1)[2];
  ((uint4 *)a0)[0x3cd] = (uint4)v1;
  v2 = ((uint1 *)a1)[4];
  ((uint4 *)a0)[0x3ce] = (uint4)v2;
  if ((v1) || (v3 = 2, v2))
    v3 = 1;
  _ZN12CCanLuxgenWc10CallRCamerEi(a0,v3); // tail-call
  return;
}


// Function: CCanLuxgenWc::DealCarSet @ 0x1a75be
void CCanLuxgenWc::DealCarSet(void *a0,void *a1)
{
  ((unsigned int *)a0)[0x3c8] = 1;
  ((unsigned int *)a0)[0x3c9] = 1;
  ((uint4 *)a0)[0x3ca] = ((uint1 *)a1)[7] & 1;
  return;
}


// Function: CCanLuxgenWc::DealVer @ 0x1a75d4
void CCanLuxgenWc::DealVer(void *a0,char *a1)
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


// Function: CCanLuxgenWc::HandleCanCmd @ 0x1a760c
unsigned int CCanLuxgenWc::HandleCanCmd(void *a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x10
{
  uint1 v1;
  uint1 v2;
  int4 v3; // r1
  
  v1 = ((uint1 *)a1)[2];
  v3 = (int4)a1 + 4;
  ((uint4 *)a0)[0x3bf] = (uint4)v1;
  v2 = ((uint1 *)a1)[3];
  if (v2 == 0x21) {
    _ZN12CCanLuxgenWc10DealPanKeyEPh(a0,v3,(uint4)v1,0x21,a3);
    return 1;
  }
  if (v2 <= 0x21) {
    if (v2 == 0x1a) {
      _ZN12CCanLuxgenWc13DealBaseInfo2EPh();
      return 1;
    }
    if (v2 != 0x1e) {
      if (v2 != 0x11)
        return 1;
      _ZN12CCanLuxgenWc12DealBaseInfoEPh(a0,v3);
      return 1;
    }
    _ZN12CCanLuxgenWc16DealMainTainInfoEPh(a0,v3);
    return 1;
  }
  if (v2 == 0x78) {
    _ZN12CCanLuxgenWc10DealCarSetEPh(a0,v3);
    return 1;
  }
  if (v2 <= 0x78) {
    if (v2 != 0x31)
      return 1;
    _ZN12CCanLuxgenWc6DealACEPh(a0,v3);
    return 1;
  }
  if (v2 == 0xe8) {
    _ZN12CCanLuxgenWc10DealCameraEPh(a0,v3);
    return 1;
  }
  if (v2 != 0xf0)
    return 1;
  _ZN12CCanLuxgenWc7DealVerEPh(a0,v3,0xf0);
  return 1;
}

