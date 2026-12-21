// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanZtDMx5::CarSet @ 0x142dda
void CCanZtDMx5::CarSet(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0xc6,a1,a2,a3);
  return;
}


// Function: CCanZtDMx5::CarAcSet @ 0x142dec
void CCanZtDMx5::CarAcSet(int4 *a0,unsigned int a1,char a2,char a3,char a4,char a5,char a6,char a7)
{
  char v1 [3]; // stack - 0x10
  char v2; // stack - 0xd
  char v3; // stack - 0x9
  unsigned int v4; // stack - 0xc
  
  v1[1] = a2;
  v1[0] = (char)a1;
  v1[2] = a3;
  v2 = a4;
  v4 = CONCAT11(a6,a5);
  v3 = (char)((uint4)a1 >> 0x18);
  v4 = CONCAT12(a7,v4);
  (**(code **)(*a0 + 0x2c))(a0,199,v1,7);
  _Z5Sleepi(0x14);
  return;
}


// Function: CCanZtDMx5::Query @ 0x142dc8
void CCanZtDMx5::Query(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x90,a1,a2,a3);
  return;
}


// Function: CCanZtDMx5::CameraSet @ 0x142e2e
void CCanZtDMx5::CameraSet(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x30))(a0,0xa7,a1,*(code **)(*a0 + 0x30),a3);
  return;
}


// Function: CCanZtDMx5::CCanZtDMx5 @ 0x142174
unsigned int * CCanZtDMx5::CCanZtDMx5(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x249d00;
  _ZN4CCan10SetCanTypeEj(a0,0x3c);
  _ZN4CCan13SetSubTypeMaxEj(a0,8);
  a0[0x109] = 1;
  a0[0x10b] = 1;
  *(char *)&a0[0x436] = 0;
  ((unsigned short *)a0)[0x86d] = 0;
  *(char *)&a0[0x439] = 0;
  memset(&a0[0x3c6],0,0x28);
  memset(&a0[0x3d0],0,0x1c);
  memset(&a0[0x437],0,8);
  memset(&a0[0x3d7],0,0xf0);
  memset(&a0[0x413],0,0x24);
  memset(&a0[0x41c],0,0x18);
  memset(&a0[0x422],0,0xc);
  memset(&a0[0x425],0,0x44);
  a0[0x43a] = 0;
  *(char *)&a0[0x43b] = 0;
  a0[0x43c] = 0;
  return a0;
}


// Function: CCanZtDMx5::Stop @ 0x142104
unsigned int CCanZtDMx5::Stop(void)
{
  return 0;
}


// Function: CCanZtDMx5::~CCanZtDMx5 @ 0x142108
unsigned int * CCanZtDMx5::~CCanZtDMx5(unsigned int *a0)
{
  *a0 = 0x249d00;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanZtDMx5::~CCanZtDMx5 @ 0x142124
unsigned int CCanZtDMx5::~CCanZtDMx5(unsigned int a0)
{
  _ZN10CCanZtDMx5D2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanZtDMx5::Start @ 0x142136
unsigned int CCanZtDMx5::Start(int4 *a0,unsigned int a1,unsigned int a2) // return-dupe
{
  _ZN4CCan10DisconnectEv(a0,a1,a2);
  _Z5Sleepi(10);
  (**(code **)(*a0 + 0x18))(a0);
  if (_ZNK4CCan13GetCanSubTypeEv(a0) != 4)
    return 0;
  _Z17Can_SendCan360Msghhhhhhhh(0x42,0,0xd,1,4,5,8,8);
  return 0;
}


// Function: CCanZtDMx5::Temp2Str @ 0x14222c
void CCanZtDMx5::Temp2Str(void *a0,int4 a1,int4 a2)
{
  int4 v1; // r0
  unsigned int v2; // r1
  char *v3; // r1
  uint4 v4; // r2
  uint4 v5; // r2
  float8 v6;
  
  if (a1) { // branch-flip
    v4 = ((uint4 *)a0)[0x77];
    v1 = (int4)a0 + 0x1fc;
  }
  else {
    v4 = ((uint4 *)a0)[0x78];
    v1 = (int4)a0 + 0x204;
  }
  v5 = v4 & 0x7f;
  if (a2) { // branch-flip
    if (v5) { // branch-flip
      if (v5 != 0x1f) { // branch-flip
        if (v5 - 1 < 0x1d) {
          v3 = "%.1f℃";
          v6 = (float8)(int8)(int4)(v5 - 1) * 0.5 + 18.0;
          sprintf(v1,v3,SUB84(v6,0),(int4)(((union { double from; unsigned long long to; }){ .from = v6 }).to >> 0x20)); // return-dupe
          return;
        }
        v2 = 0x22c0ab;
      }
      else {
        v2 = 0x22c0a8;
      }
    }
    else {
      v2 = 0x22c0a5;
    }
  }
  else {
    v6 = ((union { unsigned long long from; double to; }){ .from = CONCAT44(v5 - 1,v4) & 0xffffffff0000007f }).to;
    if (v5 - 1 < 0x14) {
      v3 = "Lev %d";
      sprintf(v1,v3,SUB84(v6,0),(int4)(((union { double from; unsigned long long to; }){ .from = v6 }).to >> 0x20));
      return;
    }
    v2 = 0x22c0ab;
  }
  strcpy(v1,v2);
  return;
}


// Function: CCanZtDMx5::DealAC @ 0x1422cc
unsigned int CCanZtDMx5::DealAC(void *a0,uint1 *a1,unsigned int a2,unsigned int a3) // return-dupe, ternary
{
  uint1 v1;
  unsigned int v2; // r3
  uint4 v3; // r6
  
  memset((void *)((int4)a0 + 0x184),0,0x158);
  ((unsigned int *)a0)[0x61] = 1;
  ((uint4 *)a0)[0x62] = (uint4)(*a1 >> 7);
  ((uint4 *)a0)[99] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[100] = (*a1 & 0x3f) >> 5;
  if (*a1 & 0x10) // branch-flip
    v2 = 3;
  else {
    v2 = (*a1 & 8) ? 1 : 0; // branch-flip
  }
  ((unsigned int *)a0)[0x66] = v2;
  ((uint4 *)a0)[0x67] = (*a1 & 7) >> 2;
  ((uint4 *)a0)[0x68] = (*a1 & 3) >> 1;
  ((uint4 *)a0)[0x69] = *a1 & 1;
  ((uint4 *)a0)[0x72] = (uint4)(a1[1] >> 7);
  ((uint4 *)a0)[0x73] = (a1[1] & 0x7f) >> 6;
  ((uint4 *)a0)[0x74] = (a1[1] & 0x3f) >> 5;
  ((uint4 *)a0)[0x93] = (a1[1] & 0x1f) >> 4;
  ((uint4 *)a0)[0x75] = a1[1] & 7;
  v1 = a1[2];
  ((uint4 *)a0)[0x77] = v1 & 0x7f;
  _ZN10CCanZtDMx58Temp2StrEii(a0,1,a1[2] >> 7,v1 & 0x7f,a3);
  ((uint4 *)a0)[0x78] = a1[3] & 0x7f;
  _ZN10CCanZtDMx58Temp2StrEii(a0,0,a1[3] >> 7);
  ((uint4 *)a0)[0x6c] = (uint4)(a1[4] >> 7);
  if (!((int4 *)a0)[0x69])
    ((uint4 *)a0)[0x69] = (a1[4] & 0x7f) >> 6;
  ((uint4 *)a0)[0x65] = (a1[4] & 0x3f) >> 5;
  ((uint4 *)a0)[0x6d] = (a1[4] & 0x1f) >> 4;
  ((uint4 *)a0)[0x6b] = (a1[4] & 0xf) >> 3;
  a1[4] = a1[4] & 0xf8;
  if (6 <= ((int4 *)a0)[0x3bf]) {
    ((uint4 *)a0)[0x79] = (uint4)(a1[5] >> 4);
    ((uint4 *)a0)[0x7a] = a1[5] & 0xf;
    if (((int4 *)a0)[0x3bf] != 6)
      ((unsigned int *)a0)[0x3bf] = 6;
  }
  v3 = ((uint4 *)a0)[0x3bf];
  if (!memcmp(a1,(void *)((int4)a0 + 0x10dc),v3))
    return 0;
  memcpy((void *)((int4)a0 + 0x10dc),a1,v3);
  _ZN4CCan8HandleACEv(a0);
  return 0;
}


// Function: CCanZtDMx5::DealBaseInfo @ 0x142428
void CCanZtDMx5::DealBaseInfo(void *a0,uint1 *a1) // return-dupe
{
  uint4 v1; // r2
  
  ((unsigned int *)a0)[0x41c] = 1;
  ((unsigned int *)a0)[0x41d] = 1;
  ((uint4 *)a0)[0x41e] = (a1[1] & 0x1f) >> 4;
  ((uint4 *)a0)[0x41f] = (a1[1] & 0xf) >> 3;
  if (((_ZNK4CCan13GetCanSubTypeEv(a0) == 4) && (v1 = ((uint4 *)a0)[0x41f], dat_25bc1c != v1)) && (dat_25bc1c = (uint1)v1, v1 & 0xff))
    _ZN4CCan8HandleACEv(a0);
  ((uint4 *)a0)[0x420] = (uint4)(a1[2] >> 4);
  ((uint4 *)a0)[0x421] = a1[2] & 0xf;
  if (0 <= (int4)((uint4)*a1 << 0x1f))
    return;
  ((char *)a0)[0x438] = 1;
  ((char *)a0)[0x439] = 1;
  ((uint1 *)a0)[0x43b] = *a1 >> 7;
  ((uint1 *)a0)[0x43a] = (uint1)(((uint4)*a1 << 0x19) >> 0x1f);
  ((uint1 *)a0)[0x43d] = (uint1)(((uint4)*a1 << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0x43c] = (uint1)(((uint4)*a1 << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0x43e] = (uint1)(((uint4)*a1 << 0x1c) >> 0x1f);
  ((uint1 *)a0)[0x43f] = (uint1)(((uint4)*a1 << 0x1d) >> 0x1f);
  if (((uint1 *)a0)[0x10d8] == (*a1 & 0xfc))
    return;
  ((uint1 *)a0)[0x10d8] = *a1 & 0xfc;
  _ZN4CCan7GotoWinEi(a0,0x80); // tail-call
  return;
}


// Function: CCanZtDMx5::DealTPMSData @ 0x1424ec
void CCanZtDMx5::DealTPMSData(void *a0,uint1 *a1)
{
  int4 v1;
  int4 v2; // r3
  
  memset((void *)((int4)a0 + 0xf18),0,0x28);
  ((unsigned int *)a0)[0x3c6] = 1;
  ((unsigned int *)a0)[0x3c7] = 1;
  v1 = 0;
  do {
    ((int4 *)a0)[0x3c8] = (uint4)a1[v1] - 0x28;
    v2 = v1 + 1;
    ((uint4 *)a0)[0x3cc] = (uint4)a1[v1 + 4];
    a0 = &((char *)a0)[4];
    v1 = v2;
  } while (v2 != 4);
  return;
}


// Function: CCanZtDMx5::DealTPMSData1 @ 0x142526
void CCanZtDMx5::DealTPMSData1(void *a0,char *a1) // return-dupe
{
  char v1;
  
  v1 = *a1;
  if (v1) { // branch-flip
    if (v1 != '\x01') { // branch-flip
      if (v1 != '\x02') { // branch-flip
        if (v1 == '\x03') {
          ((unsigned int *)a0)[0x404] = 1;
          ((unsigned int *)a0)[0x405] = 1;
          ((uint4 *)a0)[0x406] = (uint4)(uint1)a1[1];
          ((uint4 *)a0)[0x407] = (uint4)(uint1)a1[2];
          ((uint4 *)a0)[0x408] = (uint4)((uint1)a1[3] >> 7);
          ((uint4 *)a0)[0x409] = ((uint1)a1[3] & 0x7f) >> 6;
          ((uint4 *)a0)[0x40a] = ((uint1)a1[3] & 0x3f) >> 5;
          ((uint4 *)a0)[0x40b] = ((uint1)a1[3] & 0x1f) >> 4;
          ((uint4 *)a0)[0x40c] = (uint4)((uint1)a1[4] >> 7);
          ((uint4 *)a0)[0x40d] = ((uint1)a1[4] & 0x7f) >> 6;
          ((uint4 *)a0)[0x40e] = ((uint1)a1[4] & 0x3f) >> 5;
          ((uint4 *)a0)[0x40f] = ((uint1)a1[4] & 0x1f) >> 4;
          ((uint4 *)a0)[0x410] = ((uint1)a1[4] & 0xf) >> 3;
          ((uint4 *)a0)[0x411] = ((uint1)a1[4] & 7) >> 2;
          ((uint4 *)a0)[0x412] = ((uint1)a1[4] & 3) >> 1;
        }
      }
      else {
        ((unsigned int *)a0)[0x3f5] = 1;
        ((unsigned int *)a0)[0x3f6] = 1;
        ((uint4 *)a0)[0x3f7] = (uint4)(uint1)a1[1];
        ((uint4 *)a0)[0x3f8] = (uint4)(uint1)a1[2];
        ((uint4 *)a0)[0x3f9] = (uint4)((uint1)a1[3] >> 7);
        ((uint4 *)a0)[0x3fa] = ((uint1)a1[3] & 0x7f) >> 6;
        ((uint4 *)a0)[0x3fb] = ((uint1)a1[3] & 0x3f) >> 5;
        ((uint4 *)a0)[0x3fc] = ((uint1)a1[3] & 0x1f) >> 4;
        ((uint4 *)a0)[0x3fd] = (uint4)((uint1)a1[4] >> 7);
        ((uint4 *)a0)[0x3fe] = ((uint1)a1[4] & 0x7f) >> 6;
        ((uint4 *)a0)[0x3ff] = ((uint1)a1[4] & 0x3f) >> 5;
        ((uint4 *)a0)[0x400] = ((uint1)a1[4] & 0x1f) >> 4;
        ((uint4 *)a0)[0x401] = ((uint1)a1[4] & 0xf) >> 3;
        ((uint4 *)a0)[0x402] = ((uint1)a1[4] & 7) >> 2;
        ((uint4 *)a0)[0x403] = ((uint1)a1[4] & 3) >> 1;
      }
    }
    else {
      ((unsigned int *)a0)[0x3e6] = 1;
      ((unsigned int *)a0)[999] = 1;
      ((uint4 *)a0)[1000] = (uint4)(uint1)a1[1];
      ((uint4 *)a0)[0x3e9] = (uint4)(uint1)a1[2];
      ((uint4 *)a0)[0x3ea] = (uint4)((uint1)a1[3] >> 7);
      ((uint4 *)a0)[0x3eb] = ((uint1)a1[3] & 0x7f) >> 6;
      ((uint4 *)a0)[0x3ec] = ((uint1)a1[3] & 0x3f) >> 5;
      ((uint4 *)a0)[0x3ed] = ((uint1)a1[3] & 0x1f) >> 4;
      ((uint4 *)a0)[0x3ee] = (uint4)((uint1)a1[4] >> 7);
      ((uint4 *)a0)[0x3ef] = ((uint1)a1[4] & 0x7f) >> 6;
      ((uint4 *)a0)[0x3f0] = ((uint1)a1[4] & 0x3f) >> 5;
      ((uint4 *)a0)[0x3f1] = ((uint1)a1[4] & 0x1f) >> 4;
      ((uint4 *)a0)[0x3f2] = ((uint1)a1[4] & 0xf) >> 3;
      ((uint4 *)a0)[0x3f3] = ((uint1)a1[4] & 7) >> 2;
      ((uint4 *)a0)[0x3f4] = ((uint1)a1[4] & 3) >> 1;
    }
  }
  else {
    ((unsigned int *)a0)[0x3d7] = 1;
    ((unsigned int *)a0)[0x3d8] = 1;
    ((uint4 *)a0)[0x3d9] = (uint4)(uint1)a1[1];
    ((uint4 *)a0)[0x3da] = (uint4)(uint1)a1[2];
    ((uint4 *)a0)[0x3db] = (uint4)((uint1)a1[3] >> 7);
    ((uint4 *)a0)[0x3dc] = ((uint1)a1[3] & 0x7f) >> 6;
    ((uint4 *)a0)[0x3dd] = ((uint1)a1[3] & 0x3f) >> 5;
    ((uint4 *)a0)[0x3de] = ((uint1)a1[3] & 0x1f) >> 4;
    ((uint4 *)a0)[0x3df] = (uint4)((uint1)a1[4] >> 7);
    ((uint4 *)a0)[0x3e0] = ((uint1)a1[4] & 0x7f) >> 6;
    ((uint4 *)a0)[0x3e1] = ((uint1)a1[4] & 0x3f) >> 5;
    ((uint4 *)a0)[0x3e2] = ((uint1)a1[4] & 0x1f) >> 4;
    ((uint4 *)a0)[0x3e3] = ((uint1)a1[4] & 0xf) >> 3;
    ((uint4 *)a0)[0x3e4] = ((uint1)a1[4] & 7) >> 2;
    ((uint4 *)a0)[0x3e5] = ((uint1)a1[4] & 3) >> 1;
  }
  if (((((((((!((int4 *)a0)[0x3db]) && (!((int4 *)a0)[0x3dc])) && (!((int4 *)a0)[0x3dd])) && ((!((int4 *)a0)[0x3de] && (!((int4 *)a0)[0x3df])))) && ((!((int4 *)a0)[0x3e0] && ((!((int4 *)a0)[0x3e1] && (!((int4 *)a0)[0x3e2])))))) && (!((int4 *)a0)[0x3e3])) && ((((!((int4 *)a0)[0x3e4] && (!((int4 *)a0)[0x3e5])) && (!((int4 *)a0)[0x3ea])) && (((!((int4 *)a0)[0x3eb] && (!((int4 *)a0)[0x3ec])) && ((!((int4 *)a0)[0x3ed] && ((!((int4 *)a0)[0x3ee] && (!((int4 *)a0)[0x3ef])))))))))) && (((!((int4 *)a0)[0x3f0] && (((!((int4 *)a0)[0x3f1] && (!((int4 *)a0)[0x3f2])) && (!((int4 *)a0)[0x3f3])))) && (((!((int4 *)a0)[0x3f4] && (!((int4 *)a0)[0x3f9])) && (((!((int4 *)a0)[0x3fa] && ((!((int4 *)a0)[0x3fb] && (!((int4 *)a0)[0x3fc])))) && (!((int4 *)a0)[0x3fd])))))))) && ((((((((!((int4 *)a0)[0x3fe] && (!((int4 *)a0)[0x3ff])) && (!((int4 *)a0)[0x400])) && ((!((int4 *)a0)[0x401] && (!((int4 *)a0)[0x402])))) && (!((int4 *)a0)[0x403])) && (((!((int4 *)a0)[0x408] && (!((int4 *)a0)[0x409])) && ((!((int4 *)a0)[0x40a] && (((!((int4 *)a0)[0x40b] && (!((int4 *)a0)[0x40c])) && (!((int4 *)a0)[0x40d])))))))) && ((!((int4 *)a0)[0x40e] && (!((int4 *)a0)[0x40f])))) && ((!((int4 *)a0)[0x410] && ((!((int4 *)a0)[0x411] && (!((int4 *)a0)[0x412])))))))) {
    ((char *)a0)[0x10e4] = 0;
    return;
  }
  if (((char *)a0)[0x10e4])
    return;
  ((char *)a0)[0x10e4] = 1;
  _ZN4CCan7GotoWinEi(a0,3); // tail-call
  return;
}


// Function: CCanZtDMx5::CalcWarn @ 0x142882
unsigned int CCanZtDMx5::CalcWarn(unsigned int a0,uint4 a1) // return-dupe
{
  if (!a1)
    return 0;
  if (!(a1 & 4)) {
    if (a1 & 2)
      return 2;
    return 3;
  }
  return 1;
}


// Function: CCanZtDMx5::DealTPMSWarn @ 0x1428a6
void CCanZtDMx5::DealTPMSWarn(void *a0,uint1 *a1,unsigned int a2,unsigned int a3)
{
  uint1 v1;
  int2 v2; // r3
  
  memset((void *)((int4)a0 + 0xf40),0,0x1c);
  ((unsigned int *)a0)[0x3d0] = 1;
  ((unsigned int *)a0)[0x3d1] = 1;
  ((uint4 *)a0)[0x3d2] = a1[1] & 1;
  v1 = *a1;
  ((unsigned int *)a0)[0x3d3] = _ZN10CCanZtDMx58CalcWarnEh(a0,v1 >> 5);
  v1 = *a1;
  ((unsigned int *)a0)[0x3d4] = _ZN10CCanZtDMx58CalcWarnEh(a0,(v1 & 0x1f) >> 2);
  v1 = a1[1];
  ((unsigned int *)a0)[0x3d5] = _ZN10CCanZtDMx58CalcWarnEh(a0,v1 >> 5);
  v1 = a1[1];
  ((unsigned int *)a0)[0x3d6] = _ZN10CCanZtDMx58CalcWarnEh(a0,(v1 & 0x1f) >> 2);
  v2 = (a1[1] & 0xfd) + (*a1 & 0xfc) * 0x100;
  if ((((int2 *)a0)[0x86d] != v2) && (((int2 *)a0)[0x86d] = v2, v2)) {
    _ZN4CCan7GotoWinEi(a0,0xb0,(int4)a0 + 0x10c0,a3); // tail-call
    return;
  }
  return;
}


// Function: CCanZtDMx5::DealCarData @ 0x142936
void CCanZtDMx5::DealCarData(int4 a0,uint1 *a1)
{
  memset((void *)(a0 + 0x104c),0,0x24);
  *(unsigned int *)(a0 + 0x104c) = 1;
  *(unsigned int *)(a0 + 0x1050) = 1;
  *(uint4 *)(a0 + 0x1054) = (uint4)(*a1 >> 4);
  *(uint4 *)(a0 + 0x1058) = (*a1 & 0xf) >> 3;
  *(uint4 *)(a0 + 0x105c) = (*a1 & 7) >> 2;
  *(uint4 *)(a0 + 0x1060) = (a1[1] & 0xf) >> 3;
  *(uint4 *)(a0 + 0x1064) = (uint4)(a1[1] >> 4);
  *(uint4 *)(a0 + 0x1068) = (a1[1] & 7) >> 2;
  *(uint4 *)(a0 + 0x106c) = a1[1] & 3;
  return;
}


// Function: CCanZtDMx5::DealCameraSta @ 0x14298c
void CCanZtDMx5::DealCameraSta(int4 a0,uint1 *a1)
{
  *(unsigned int *)(a0 + 0x1088) = 1;
  *(unsigned int *)(a0 + 0x108c) = 1;
  *(uint4 *)(a0 + 0x1090) = (uint4)*a1;
  return;
}


// Function: CCanZtDMx5::DealDriveInfo @ 0x14299c
void CCanZtDMx5::DealDriveInfo(int4 a0,uint1 *a1)
{
  *(unsigned int *)(a0 + 0x1094) = 1;
  *(unsigned int *)(a0 + 0x1098) = 1;
  *(uint4 *)(a0 + 0x109c) = (uint4)a1[1] + (uint4)*a1 * 0x100;
  *(uint4 *)(a0 + 0x10a0) = (uint4)a1[3] + (uint4)a1[2] * 0x100;
  *(uint4 *)(a0 + 0x10a4) = (uint4)a1[4];
  *(uint4 *)(a0 + 0x10a8) = (uint4)a1[5];
  *(uint4 *)(a0 + 0x10ac) = (uint4)a1[6];
  *(uint4 *)(a0 + 0x10b0) = (uint4)a1[7];
  *(uint4 *)(a0 + 0x10b4) = (uint4)a1[8];
  *(uint4 *)(a0 + 0x10b8) = (uint4)a1[10] + (uint4)a1[9] * 0x100;
  *(uint4 *)(a0 + 0x10bc) = (uint4)a1[0xc] + (uint4)a1[0xb] * 0x100;
  *(uint4 *)(a0 + 0x10c0) = (uint4)a1[0xd];
  *(uint4 *)(a0 + 0x10c4) = (uint4)a1[0xf] + (uint4)a1[0xe] * 0x100;
  *(uint4 *)(a0 + 0x10c8) = (uint4)a1[0x10];
  *(uint4 *)(a0 + 0x10cc) = (uint4)a1[0x12] + (uint4)a1[0x11] * 0x100;
  *(uint4 *)(a0 + 0x10d0) = (uint4)a1[0x13];
  *(uint4 *)(a0 + 0x10d4) = (uint4)a1[0x14];
  return;
}


// Function: CCanZtDMx5::CalcRadar @ 0x142a12
uint4 CCanZtDMx5::CalcRadar(unsigned int a0,int4 a1,int4 a2) // return-dupe
{
  if ((_ZNK4CCan13GetCanSubTypeEv(a0) != 2) && (_ZNK4CCan13GetCanSubTypeEv(a0) != 3)) {
    if (!a2) {
      if ((a1 - 1U & 0xffU) <= 0x1f)
        return (a1 * 9 >> 5) + 1;
      return 0;
    }
    if ((a1 - 1U & 0xffU) <= 0xe)
      return __aeabi_idiv(a1 * 9,0xf) + 1 & 0xff;
    return 0;
  }
  if (a1 == 1)
    return 1;
  if (a1 != 2) {
    if (a1 != 3)
      return 0;
    return 6;
  }
  return 3;
}


// Function: CCanZtDMx5::DealRadar @ 0x142a7e
void CCanZtDMx5::DealRadar(void *a0,char *a1,int4 a2)
{
  char v1;
  unsigned int *v2; // r4
  unsigned long long v3;
  
  v2 = &((unsigned int *)a0)[0xbe];
  if (a2)
    v2 = &((unsigned int *)a0)[0xb7];
  v2[1] = 1;
  *v2 = 1;
  v1 = *a1;
  v2[2] = _ZN10CCanZtDMx59CalcRadarEhi(a0,(uint1)v1,a2);
  v1 = a1[1];
  v2[3] = _ZN10CCanZtDMx59CalcRadarEhi(a0,(uint1)v1,a2);
  v1 = a1[2];
  v2[4] = _ZN10CCanZtDMx59CalcRadarEhi(a0,(uint1)v1,a2);
  v3 = _ZN10CCanZtDMx59CalcRadarEhi(a0,(uint1)a1[3],a2);
  v2[5] = (int4)v3;
  v2[6] = _Z12GetTickCountv((int4)v3,(int4)((uint8)v3 >> 0x20));
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanZtDMx5::CalcRadar2 @ 0x142ad8
uint4 CCanZtDMx5::CalcRadar2(unsigned int a0,uint4 a1,unsigned int a2,unsigned int a3)
{
  if (a1 <= 0x96)
    return __aeabi_idiv(a1 * 9,0x96,a2,a3,a3) + 1 & 0xff;
  return 0;
}


// Function: CCanZtDMx5::DealRadar2 @ 0x142af2
void CCanZtDMx5::DealRadar2(int4 a0,char *a1,int4 a2) // ternary
{
  int4 v1;
  char v2;
  unsigned int *v3; // r6
  unsigned long long v4;
  
  if (_ZNK4CCan13GetCanSubTypeEv(a0) == 6) {
    v1 = (a2) ? 0x2dc : 0x2f8; // branch-flip
    v3 = (unsigned int *)(a0 + v1);
    v3[1] = 1;
    *v3 = 1;
    v2 = *a1;
    v3[2] = _ZN10CCanZtDMx510CalcRadar2Eh(a0,(uint1)v2);
    v2 = a1[1];
    v3[3] = _ZN10CCanZtDMx510CalcRadar2Eh(a0,(uint1)v2);
    v2 = a1[2];
    v3[4] = _ZN10CCanZtDMx510CalcRadar2Eh(a0,(uint1)v2);
    v4 = _ZN10CCanZtDMx510CalcRadar2Eh(a0,(uint1)a1[3]);
    v3[5] = (int4)v4;
    v3[6] = _Z12GetTickCountv((int4)v4,(int4)((uint8)v4 >> 0x20));
    _ZN4CCan11HandleRadarEi(a0,0); // tail-call
    return;
  }
  return;
}


// Function: CCanZtDMx5::DealOutTemp @ 0x142b50
void CCanZtDMx5::DealOutTemp(void *a0,void *a1) // return-dupe
{
  uint4 v1; // r3
  
  memset((void *)((int4)a0 + 0x450),0,0x10);
  ((unsigned int *)a0)[0x114] = 1;
  ((unsigned int *)a0)[0x115] = 1;
  v1 = (uint4)((uint1 *)a1)[1] * 5;
  ((int4 *)a0)[0x116] = v1 - 0x15e;
  if (v1 <= 0x352)
    return;
  ((unsigned int *)a0)[0x116] = 0xfffffc18;
  return;
}


// Function: CCanZtDMx5::DealEPS @ 0x142b90
void CCanZtDMx5::DealEPS(void *a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int2 v1; // r0
  uint2 v2; // r2
  int4 v3; // r2
  unsigned short v4; // r3
  
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(a0,a1);
  memcpy((void *)((int4)a0 + 0x442),a1,2);
  v4 = 0x2230;
  v2 = ((uint2 *)a0)[0x221] ^ 0x8000;
  ((uint2 *)a0)[0x221] = v2;
  v3 = (int2)v2;
  if ((0x2230 < v3) || (v4 = 0xddd0, v3 <= -0x2231))
    ((unsigned short *)a0)[0x221] = v4;
  v1 = __aeabi_idiv(((int2 *)a0)[0x221] * 0x438,0x2230,v3,0x438,a3);
  ((int2 *)a0)[0x221] = v1;
  if (v1 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v1;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanZtDMx5::DealEPS2 @ 0x142c04
void CCanZtDMx5::DealEPS2(void *a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x2
{
  int2 v1;
  int4 v2; // r2
  unsigned short v3; // r3
  unsigned long long v4;
  
  v4 = _ZNK4CCan13GetCanSubTypeEv(a0);
  if ((int4)v4 != 6)
    return;
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(6,(int4)((uint8)v4 >> 0x20));
  memcpy((void *)((int4)a0 + 0x442),a1,2);
  v3 = 0x14dc;
  v1 = 0x1ea0 - ((int2 *)a0)[0x221];
  ((int2 *)a0)[0x221] = v1;
  v2 = v1;
  if ((0x14dc < v2) || (v3 = 0xeb24, v2 <= -0x14dd))
    ((unsigned short *)a0)[0x221] = v3;
  v1 = __aeabi_idiv(((int2 *)a0)[0x221] * 0x438,0x14dc,v2,0x438,a3);
  ((int2 *)a0)[0x221] = v1;
  if (v1 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v1;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanZtDMx5::DealVer @ 0x142c84
void CCanZtDMx5::DealVer(void *a0,char *a1)
{
  int4 v1; // r3
  int4 v2; // r3
  
  memset((void *)((int4)a0 + 0x34c),0,0x50);
  v1 = 0;
  while( true ) {
    ((int4 *)a0)[0x2c8] = v1;
    v2 = ((int4 *)a0)[0x2c8];
    if (0x10 <= v2) break;
    v1 = v2 + 1;
    ((char *)a0)[v2 + 0x354] = a1[v2];
  }
  ((unsigned int *)a0)[0xd3] = 1;
  ((unsigned int *)a0)[0xd4] = 1;
  return;
}


// Function: CCanZtDMx5::TimeSet @ 0x142cbc
void CCanZtDMx5::TimeSet(int4 *a0,unsigned int a1) // return-dupe
{
  char v1 [8]; // stack - 0x28
  int2 v2 [10]; // stack - 0x20
  unsigned long long v3;
  
  v3 = _Z12GetTickCountv(a0,a1);
  if ((uint4)v3 < a0[0x43a] + 800U)
    return;
  a0[0x43a] = _Z12GetTickCountv((uint4)v3,(int4)((uint8)v3 >> 0x20));
  memset(v2,0,0x10);
  _Z12GetLocalTimeP11_SYSTEMTIME(v2);
  v1[0] = (char)v2[0] + '0';
  if (100 <= (uint2)(v2[0] - 2000U))
    v1[0] = '\0';
  (**(code **)(*a0 + 0x2c))(a0,0xa6,v1,6);
  return;
}


// Function: CCanZtDMx5::SendHostInfo @ 0x142d3c
unsigned long long CCanZtDMx5::SendHostInfo(int4 *a0,unsigned int a1,unsigned int a2)
{
  int4 *v1;
  char v2; // stack - 0x1c
  unsigned long long v3;
  char v4; // stack - 0x1b
  unsigned short v5; // stack - 0x1a
  unsigned int v6; // stack - 0x18
  int4 v7; // stack - 0x14
  
  v1 = dat_252818;
  v5 = (unsigned short)((uint4)a1 >> 0x10);
  v4 = (char)((uint4)a1 >> 8);
  v2 = (char)a1;
  v7 = *dat_252818;
  v6 = a2;
  v3 = _Z12GetTickCountv(a0,a1);
  if ((uint4)v3 <= 599) goto label_142db6;
  v5 = 0;
  v4 = 0;
  v2 = 0;
  v6 = 0;
  switch(_Z13Can_GetUIModev((int4)((uint8)v3 >> 0x20))) {
    case 1:
      v4 = 1;
      v2 = 1;
      break;
    case 2:
      v2 = 2;
      goto label_142d82;
    case 3:
      v2 = 8;
      goto label_142d82;
    case 4:
      v2 = 9;
label_142d82:
      v4 = 0x10;
      break;
    case 5:
      v2 = 0xb;
      v4 = 0x40;
      break;
    default:
      v4 = 0x22;
      v2 = 0;
      break;
    case 7:
    case 8:
      v2 = 7;
      v4 = 0x30;
    
  }
  (**(code **)(*a0 + 0x2c))(a0,0xc0,&v2,2);
label_142db6:
  if (v7 != *v1)
    __stack_chk_fail(); // no-return
  return CONCAT26(v5,CONCAT15(v4,CONCAT14(v2,a0)));
}


// Function: CCanZtDMx5::DealSWKey @ 0x142e3c
void CCanZtDMx5::DealSWKey(int4 a0,int4 a1,int4 a2) // return-dupe x6
{
  char v1;
  unsigned int v2; // r1
  unsigned long long v3;
  int4 v4;
  
  v4 = a1;
  v3 = _ZNK4CCan13GetCanSubTypeEv(a0);
  if ((int4)v3 == 4) {
    if (a1 == 3) {
      if (a2 == 1) {
        *(char *)(a0 + 0x10ec) = 1;
        return;
      }
      if (a2 == 2) {
        if (*(char *)(a0 + 0x10ec) != '\xff')
          *(char *)(a0 + 0x10ec) = *(char *)(a0 + 0x10ec) + '\x01';
        if ((uint1)(*(char *)(a0 + 0x10ec) - 0xfU) <= 0xef) {
          *(char *)(a0 + 0x10ec) = 0xff;
          _ZN10CCanZtDMx59CameraSetEh(a0,_Z13Can_IsCamModev((int4)((uint8)v3 >> 0x20)) == 0); // tail-call
          return;
        }
        return;
      }
      return;
    }
    if (a2) goto label_142ebc;
    v1 = *(char *)(a0 + 0x10ec);
    *(char *)(a0 + 0x10ec) = 0;
    if (0xe <= (uint1)(v1 - 1U)) {
      _ZN4CCan10DealVolKeyEiiii(a0,1,2,a1,a2 == 2,v4); // return-dupe
      return;
    }
    v2 = 0x10044; // return-dupe
    _ZN4CCan15HandleKeyDirectEi(a0,v2); // return-dupe, tail-call
    return;
  }
label_142ebc:
  if (a2 != 1) {
    _ZN4CCan10DealVolKeyEiiii(a0,1,2,a1,a2 == 2,v4);
    return;
  }
  switch(a1) {
    case 1:
      v2 = 0x10001;
      break;
    case 2:
      v2 = 0x10002;
      break;
    case 3:
      if (_ZNK4CCan13GetCanSubTypeEv(a0) == 4)
        return;
      v2 = 0x10044;
      _ZN4CCan15HandleKeyDirectEi(a0,v2);
      return;
    case 4:
      v2 = 0x10043;
      break;
    case 5:
    case 0x16:
      v2 = 0x10003;
      break;
    case 6:
      v2 = 0x10000;
      break;
    case 7:
      v2 = 0x10005;
      break;
    case 8:
      if (_ZNK4CCan13GetCanSubTypeEv(a0) != 6) {
        v2 = 0x10004;
        break;
      }
      v2 = 0x10054; // return-dupe
      _ZN4CCan15HandleKeyDirectEi(a0,v2);
      return;
    case 9:
      v2 = 0x10012;
      break;
    default:
      return;
    case 0x10:
      v2 = 0x1001b;
      break;
    case 0x11:
      v2 = 0x10047;
      break;
    case 0x12:
      v2 = 0x1001c;
      break;
    case 0x13:
      v2 = 0x10035;
      break;
    case 0x14:
      v2 = 0x10057;
      break;
    case 0x15:
      v2 = 0x10054;
      break;
    case 0x17:
      v2 = 0x10023;
    
  }
label_142f74:
  _ZN4CCan15HandleKeyDirectEi(a0,v2);
  return;
}


// Function: CCanZtDMx5::HandleCanCmd @ 0x142fbc
unsigned int CCanZtDMx5::HandleCanCmd(void *a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x15
{
  int4 v1; // r1
  unsigned int v2; // r2
  
  v1 = (int4)a1 + 3;
  ((uint4 *)a0)[0x3bf] = (uint4)((uint1 *)a1)[2];
  switch(((uint1 *)a1)[1]) {
    case 0x20:
      _ZN10CCanZtDMx59DealSWKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
      return 0;
    case 0x21:
      _ZN10CCanZtDMx56DealACEPh(a0,v1,a1);
      return 0;
    case 0x22:
      v2 = 0;
      break;
    case 0x23:
      v2 = 1;
      break;
    case 0x24:
      _ZN10CCanZtDMx512DealBaseInfoEPh(a0,v1);
      return 0;
    case 0x25:
      v2 = 0;
      _ZN10CCanZtDMx510DealRadar2EPhi(a0,v1,v2); // return-dupe
      return 0;
    case 0x26:
      v2 = 1;
      _ZN10CCanZtDMx510DealRadar2EPhi(a0,v1,v2);
      return 0;
    case 0x27:
      _ZN10CCanZtDMx511DealOutTempEPh(a0,v1,a1);
      return 0;
    case 0x28:
      _ZN10CCanZtDMx58DealEPS2EPh();
      return 0;
    case 0x29:
      _ZN10CCanZtDMx57DealEPSEPh();
      return 0;
    default:
      return 0;
    case 0x30:
      _ZN10CCanZtDMx57DealVerEPh(a0,v1,a1);
      return 0;
    case 0x38:
      _ZN10CCanZtDMx512DealTPMSDataEPh(a0,v1,a1);
      return 0;
    case 0x39:
      _ZN10CCanZtDMx512DealTPMSWarnEPh(a0,v1,a1);
      return 0;
    case 0x40:
      _ZN10CCanZtDMx513DealTPMSData1EPh();
      return 0;
    case 0x41:
      _ZN10CCanZtDMx511DealCarDataEPh(a0,v1);
      return 0;
    case 0x42:
      _ZN10CCanZtDMx513DealCameraStaEPh(a0,v1);
      return 0;
    case 0x47:
      _ZN10CCanZtDMx513DealDriveInfoEPh(a0,v1,(uint4)((uint1 *)a1)[1] - 0x20,a1,a3);
      return 0;
    
  }
  _ZN10CCanZtDMx59DealRadarEPhi(a0,v1,v2);
  return 0;
}


// Function: CCanZtDMx5::SendCarType @ 0x143068
void CCanZtDMx5::SendCarType(int4 *a0,unsigned int a1)
{
  (**(code **)(*a0 + 0x34))(a0,0xee,0x90,a1);
  return;
}


// Function: CCanZtDMx5::DelaCarType @ 0x143078
void CCanZtDMx5::DelaCarType(int4 a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  unsigned int v1; // r1
  unsigned int v2; // r2
  unsigned int v3; // r2
  unsigned int v4; // r2
  unsigned int v5;
  unsigned long long v6;
  
  v6 = _Z12GetTickCountv(a0,a1);
  if ((uint4)v6 < *(int4 *)(a0 + 0x10f0) + 1000U)
    return;
  *(unsigned int *)(a0 + 0x10f0) = _Z12GetTickCountv((uint4)v6,(int4)((uint8)v6 >> 0x20));
  if (_ZNK4CCan13GetCanSubTypeEv(a0) != 3) { // branch-flip
    if (_ZNK4CCan13GetCanSubTypeEv(a0) != 5) { // branch-flip
      if (_ZNK4CCan13GetCanSubTypeEv(a0) != 1)
        return;
      v1 = 2;
      v5 = v4;
    }
    else {
      v1 = 1;
      v5 = v3;
    }
  }
  else {
    v1 = 0;
    v5 = v2;
  }
  _ZN10CCanZtDMx511SendCarTypeEh(a0,v1,v5,a3); // tail-call
  return;
}


// Function: CCanZtDMx5::SendSourceInfo @ 0x1430c8
unsigned int CCanZtDMx5::SendSourceInfo(unsigned int a0)
{
  _ZN10CCanZtDMx57TimeSetEv(a0);
  _ZN10CCanZtDMx511DelaCarTypeEv(a0);
  _ZN10CCanZtDMx512SendHostInfoEv(a0);
  return 0;
}

