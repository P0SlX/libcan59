// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanFiatAllWc::LangSet @ 0x1af25e
void CCanFiatAllWc::LangSet(int4 *a0,unsigned int a1)
{
  (**(code **)(*a0 + 0x34))(a0,0x9a,1,a1);
  return;
}


// Function: CCanFiatAllWc::CarSet @ 0x1af23a
void CCanFiatAllWc::CarSet(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x7b,a1,a2,a3);
  return;
}


// Function: CCanFiatAllWc::PcSet @ 0x1af280
void CCanFiatAllWc::PcSet(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3,char a4)
{
  (**(code **)(*a0 + 0x3c))(a0,0x1b,a1,a2,a3,(uint1)a4);
  return;
}


// Function: CCanFiatAllWc::UnitSet @ 0x1af26e
void CCanFiatAllWc::UnitSet(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0xca,a1,a2,a3);
  return;
}


// Function: CCanFiatAllWc::CCanFiatAllWc @ 0x1ae350
unsigned int * CCanFiatAllWc::CCanFiatAllWc(unsigned int *a0)
{
  _ZN12CCanType5AA5C2Ev(a0);
  *a0 = 0x24e7b0;
  _ZN4CCan10SetCanTypeEj(a0,0x108);
  _ZN4CCan13SetSubTypeMaxEj(a0,0x10);
  a0[0x109] = 1;
  a0[0x10b] = 1;
  a0[0x108] = 1;
  *(char *)&a0[0x45d] = 0;
  memset(&a0[0x3c8],0,0x60);
  memset(&a0[0x3e0],0,0x1c);
  memset(&a0[999],0,0x1c);
  memset(&a0[0x3ee],0,0xc);
  memset(&a0[0x3f1],0,0x68);
  memset(&a0[0x40b],0,0x68);
  memset(&a0[0x425],0,0x18);
  memset(&a0[0x42b],0,100);
  memset(&a0[0x444],0,100);
  memset(&a0[0x460],0,0xc);
  a0[0x45e] = 0;
  a0[0x45f] = 0;
  *(char *)&a0[0x4c6] = 0;
  ((char *)a0)[0x1319] = 0;
  ((unsigned short *)a0)[0x98d] = 0;
  a0[0x4c7] = 0;
  return a0;
}


// Function: CCanFiatAllWc::AirKey @ 0x1af29c
void CCanFiatAllWc::AirKey(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x3d,a1,a2,a3);
  return;
}


// Function: CCanFiatAllWc::CarSet2 @ 0x1af24c
void CCanFiatAllWc::CarSet2(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x7d,a1,a2,a3);
  return;
}


// Function: CCanFiatAllWc::Stop @ 0x1ae31c
unsigned int CCanFiatAllWc::Stop(void)
{
  return 0;
}


// Function: CCanFiatAllWc::~CCanFiatAllWc @ 0x1ae320
unsigned int * CCanFiatAllWc::~CCanFiatAllWc(unsigned int *a0)
{
  *a0 = 0x24e7b0;
  _ZN12CCanType5AA5D2Ev(a0);
  return a0;
}


// Function: CCanFiatAllWc::~CCanFiatAllWc @ 0x1ae33c
unsigned int CCanFiatAllWc::~CCanFiatAllWc(unsigned int a0)
{
  _ZN13CCanFiatAllWcD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanFiatAllWc::DealBaseInfo @ 0x1ae43c
void CCanFiatAllWc::DealBaseInfo(void *a0,void *a1) // return-dupe
{
  char v1;
  uint4 v2;
  int4 v3; // r1
  uint4 v4;
  uint4 v5; // r2
  unsigned short v6; // r3
  int2 v7;
  unsigned long long v8;
  
  v3 = 0;
  v4 = (uint4)((uint1 *)a1)[2] - 1 & 0xff;
  if (v4 <= 10)
    v3 = *(int4 *)(v4 * 4 + 0x244f9c);
  v5 = ((uint1 *)a1)[3];
  v4 = dat_25bf5c;
  v2 = dat_25bf5c;
  if (((dat_25bf5c != v5) && (v2 = v5, v5 == 1)) && (v3)) {
    dat_25bf5c = v5;
    v8 = _ZN4CCan15HandleKeyDirectEi(a0);
    v3 = (int4)((uint8)v8 >> 0x20);
    v4 = (uint4)v8;
    v2 = dat_25bf5c;
  }
  dat_25bf5c = v2;
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(v4,v3);
  v1 = ((char *)a1)[7];
  ((char *)a0)[0x443] = ((char *)a1)[6];
  ((char *)a0)[0x442] = v1;
  v7 = -((int2 *)a0)[0x221];
  ((int2 *)a0)[0x221] = v7;
  if (0x21d <= v7) // branch-flip
    v6 = 0x21c;
  else {
    if (-0x21c <= v7) goto label_1ae4b2;
    v6 = 0xfde4;
  }
  ((unsigned short *)a0)[0x221] = v6;
label_1ae4b2:
  v7 = ((int2 *)a0)[0x221] << 1;
  ((int2 *)a0)[0x221] = v7;
  if (v7 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v7;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanFiatAllWc::DealPanKey @ 0x1ae4dc
void CCanFiatAllWc::DealPanKey(unsigned int a0,uint1 *a1)
{
  uint4 v1; // r1
  int4 v2; // r3
  
  v2 = 0;
  v1 = (uint4)*a1 - 1 & 0xff;
  if (v1 <= 0x45)
    v2 = *(int4 *)(v1 * 4 + 0x244fc8);
  v1 = a1[1];
  if (((dat_25bf60 != v1) && (dat_25bf60 = v1, v2)) && (v1 == 1)) {
    _ZN4CCan15HandleKeyDirectEi(a0,v2); // tail-call
    return;
  }
  return;
}


// Function: CCanFiatAllWc::DealDoorInfo @ 0x1ae51c
void CCanFiatAllWc::DealDoorInfo(void *a0,void *a1)
{
  uint1 v1; // r2
  
  ((char *)a0)[0x438] = 1;
  ((char *)a0)[0x439] = 1;
  ((uint1 *)a0)[0x43a] = ((uint1 *)a1)[2] >> 7;
  ((uint1 *)a0)[0x43b] = (uint1)(((uint4)((uint1 *)a1)[2] << 0x19) >> 0x1f);
  ((uint1 *)a0)[0x43c] = (uint1)(((uint4)((uint1 *)a1)[2] << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0x43d] = (uint1)(((uint4)((uint1 *)a1)[2] << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0x43e] = (uint1)(((uint4)((uint1 *)a1)[2] << 0x1c) >> 0x1f);
  v1 = ((uint1 *)a1)[2] & 0xf8;
  if (((uint1 *)a0)[0x1174] != v1) {
    ((uint1 *)a0)[0x1174] = v1;
    _ZN4CCan7GotoWinEi(a0,0x80); // tail-call
    return;
  }
  return;
}


// Function: CCanFiatAllWc::DealPage @ 0x1ae576
void CCanFiatAllWc::DealPage(void *a0,char *a1,uint4 a2) // return-dupe
{
  int4 v1; // r4
  
  v1 = (a2 + 0x79) * 0x20;
  *(unsigned int *)((int4)a0 + v1) = 1;
  *(unsigned int *)((int4)a0 + v1 + 4) = 1;
  if (!a2) {
    ((uint4 *)a0)[0x3ca] = (uint4)CONCAT11(*a1,a1[1]);
    ((uint4 *)a0)[0x3cb] = (uint4)CONCAT11(a1[2],a1[3]);
    ((uint4 *)a0)[0x3cc] = (uint4)(uint1)a1[5] << 8 | (uint4)(uint1)a1[4] << 0x10 | (uint4)(uint1)a1[6];
    return;
  }
  if (3 <= a2)
    return;
  *(uint4 *)((int4)a0 + a2 * 0x20 + 0xf28) = (uint4)CONCAT11(*a1,a1[1]);
  *(uint4 *)((int4)a0 + a2 * 0x20 + 0xf2c) = (uint4)(uint1)a1[2];
  *(uint4 *)((int4)a0 + a2 * 0x20 + 0xf30) = (uint4)(uint1)a1[4] << 8 | (uint4)(uint1)a1[3] << 0x10 | (uint4)(uint1)a1[5];
  *(uint4 *)((int4)a0 + a2 * 0x20 + 0xf34) = (uint4)(uint1)a1[6];
  *(uint4 *)((int4)a0 + a2 * 0x20 + 0xf38) = (uint4)(uint1)a1[7];
  *(uint4 *)((int4)a0 + a2 * 0x20 + 0xf3c) = (uint4)CONCAT11(a1[8],a1[9]);
  return;
}


// Function: CCanFiatAllWc::CalcRadar @ 0x1ae5fc
char CCanFiatAllWc::CalcRadar(unsigned int a0,uint4 a1,unsigned int a2,unsigned int a3)
{
  char v1; // r0
  
  if (a1 <= 6) {
    v1 = __aeabi_idiv(a1 * 10,6,a2,a3,a3);
    if (!v1)
      v1 = '\x01';
    return v1;
  }
  return '\0';
}


// Function: CCanFiatAllWc::DealRadar @ 0x1ae61a
void CCanFiatAllWc::DealRadar(void *a0,char *a1)
{
  char v1;
  
  memset((void *)((int4)a0 + 0x2f8),0,0x1c);
  ((unsigned int *)a0)[0xbe] = 1;
  ((unsigned int *)a0)[0xbf] = 1;
  ((unsigned int *)a0)[0xc4] = _Z12GetTickCountv();
  v1 = *a1;
  ((unsigned int *)a0)[0xc0] = _ZN13CCanFiatAllWc9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[1];
  ((unsigned int *)a0)[0xc1] = _ZN13CCanFiatAllWc9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[2];
  ((unsigned int *)a0)[0xc2] = _ZN13CCanFiatAllWc9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[3];
  ((unsigned int *)a0)[0xc3] = _ZN13CCanFiatAllWc9CalcRadarEh(a0,(uint1)v1);
  memset((void *)((int4)a0 + 0x2dc),0,0x1c);
  ((unsigned int *)a0)[0xb7] = 1;
  ((unsigned int *)a0)[0xb8] = 1;
  ((unsigned int *)a0)[0xbd] = _Z12GetTickCountv();
  v1 = a1[4];
  ((unsigned int *)a0)[0xb9] = _ZN13CCanFiatAllWc9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[5];
  ((unsigned int *)a0)[0xba] = _ZN13CCanFiatAllWc9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[6];
  ((unsigned int *)a0)[0xbb] = _ZN13CCanFiatAllWc9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[7];
  ((unsigned int *)a0)[0xbc] = _ZN13CCanFiatAllWc9CalcRadarEh(a0,(uint1)v1);
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanFiatAllWc::DealCarSetAdt @ 0x1ae6c8
void CCanFiatAllWc::DealCarSetAdt(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x3f1] = 1;
  ((unsigned int *)a0)[0x3f2] = 1;
  ((uint4 *)a0)[0x401] = (uint4)(*a1 >> 7);
  ((uint4 *)a0)[0x403] = (*a1 & 0x3f) >> 5;
  ((uint4 *)a0)[0x404] = (*a1 & 0x1f) >> 4;
  ((uint4 *)a0)[0x405] = (*a1 & 0xf) >> 3;
  ((uint4 *)a0)[0x402] = *a1 & 1;
  ((uint4 *)a0)[0x406] = (uint4)(a1[1] >> 7);
  ((uint4 *)a0)[0x407] = (a1[1] & 0x7f) >> 6;
  ((uint4 *)a0)[0x3f3] = (a1[1] & 0x3f) >> 5;
  ((uint4 *)a0)[0x408] = (a1[1] & 0x1f) >> 4;
  ((uint4 *)a0)[0x409] = (a1[1] & 0xf) >> 3;
  ((uint4 *)a0)[0x3f4] = (a1[1] & 7) >> 2;
  ((uint4 *)a0)[0x40a] = a1[1] & 1;
  ((uint4 *)a0)[0x3f5] = (uint4)(a1[2] >> 7);
  ((uint4 *)a0)[0x3f6] = (a1[2] & 0x3f) >> 5;
  ((uint4 *)a0)[0x3f7] = (a1[2] & 0x1f) >> 4;
  ((uint4 *)a0)[0x3f8] = (a1[2] & 0xf) >> 3;
  ((uint4 *)a0)[0x3f9] = (a1[2] & 7) >> 2;
  ((uint4 *)a0)[0x3fa] = (a1[2] & 3) >> 1;
  ((uint4 *)a0)[0x3fb] = a1[2] & 1;
  ((uint4 *)a0)[0x3ff] = (a1[3] & 0x7f) >> 6;
  ((uint4 *)a0)[0x400] = (a1[3] & 0x3f) >> 5;
  ((uint4 *)a0)[0x3fe] = (a1[3] & 0xf) >> 3;
  ((uint4 *)a0)[0x3fc] = (a1[3] & 7) >> 2;
  ((uint4 *)a0)[0x3fd] = a1[3] & 1;
  return;
}


// Function: CCanFiatAllWc::DealCarSet2Adt @ 0x1ae7b2
void CCanFiatAllWc::DealCarSet2Adt(int4 a0,void *a1)
{
  *(unsigned int *)(a0 + 0x10ac) = 1;
  *(unsigned int *)(a0 + 0x10b0) = 1;
  *(uint4 *)(a0 + 0x10f4) = (uint4)(((uint1 *)a1)[2] >> 7);
  *(uint4 *)(a0 + 0x10f8) = (((uint1 *)a1)[2] & 0x7f) >> 6;
  *(uint4 *)(a0 + 0x10fc) = (((uint1 *)a1)[2] & 0x1f) >> 4;
  *(uint4 *)(a0 + 0x1100) = (((uint1 *)a1)[2] & 7) >> 2;
  *(uint4 *)(a0 + 0x1104) = ((uint1 *)a1)[2] & 1;
  *(uint4 *)(a0 + 0x10b4) = (((uint1 *)a1)[3] & 0x7f) >> 6;
  *(uint4 *)(a0 + 0x10b8) = (((uint1 *)a1)[3] & 0x1f) >> 4;
  *(uint4 *)(a0 + 0x10bc) = (((uint1 *)a1)[3] & 7) >> 2;
  *(uint4 *)(a0 + 0x10c0) = ((uint1 *)a1)[3] & 1;
  *(uint4 *)(a0 + 0x10c4) = (((uint1 *)a1)[4] & 0x7f) >> 6;
  *(uint4 *)(a0 + 0x10c8) = (((uint1 *)a1)[4] & 0x1f) >> 4;
  *(uint4 *)(a0 + 0x10cc) = (((uint1 *)a1)[4] & 7) >> 2;
  *(uint4 *)(a0 + 0x10d0) = (((uint1 *)a1)[4] & 3) >> 1;
  *(uint4 *)(a0 + 0x10d4) = ((uint1 *)a1)[4] & 1;
  *(uint4 *)(a0 + 0x1108) = (((uint1 *)a1)[5] & 0x3f) >> 5;
  *(uint4 *)(a0 + 0x110c) = (((uint1 *)a1)[5] & 0x1f) >> 4;
  *(uint4 *)(a0 + 0x10d8) = (((uint1 *)a1)[5] & 7) >> 2;
  *(uint4 *)(a0 + 0x10dc) = (((uint1 *)a1)[5] & 3) >> 1;
  *(uint4 *)(a0 + 0x10e0) = ((uint1 *)a1)[5] & 1;
  *(uint4 *)(a0 + 0x10e4) = (((uint1 *)a1)[6] & 0x1f) >> 4;
  *(uint4 *)(a0 + 0x10e8) = (((uint1 *)a1)[6] & 3) >> 1;
  *(uint4 *)(a0 + 0x10ec) = ((uint1 *)a1)[6] & 1;
  *(uint4 *)(a0 + 0x10f0) = ((uint1 *)a1)[7] & 1;
  return;
}


// Function: CCanFiatAllWc::DealCarSet @ 0x1ae882
void CCanFiatAllWc::DealCarSet(int4 a0,uint1 *a1)
{
  *(unsigned int *)(a0 + 0x102c) = 1;
  *(unsigned int *)(a0 + 0x1030) = 1;
  *(uint4 *)(a0 + 0x106c) = (uint4)(*a1 >> 7);
  *(uint4 *)(a0 + 0x1074) = (*a1 & 0x7f) >> 5;
  *(uint4 *)(a0 + 0x1078) = (*a1 & 0x1f) >> 4;
  *(uint4 *)(a0 + 0x107c) = (*a1 & 0xf) >> 3;
  *(uint4 *)(a0 + 0x1070) = *a1 & 7;
  *(uint4 *)(a0 + 0x1080) = (uint4)(a1[1] >> 7);
  *(uint4 *)(a0 + 0x1084) = (a1[1] & 0x7f) >> 6;
  *(uint4 *)(a0 + 0x1034) = (a1[1] & 0x3f) >> 5;
  *(uint4 *)(a0 + 0x1088) = (a1[1] & 0x1f) >> 4;
  *(uint4 *)(a0 + 0x108c) = (a1[1] & 0xf) >> 3;
  *(uint4 *)(a0 + 0x1038) = (a1[1] & 7) >> 2;
  *(uint4 *)(a0 + 0x1090) = a1[1] & 3;
  *(uint4 *)(a0 + 0x103c) = (uint4)(a1[2] >> 7);
  *(uint4 *)(a0 + 0x1040) = (a1[2] & 0x7f) >> 5;
  *(uint4 *)(a0 + 0x1044) = (a1[2] & 0x1f) >> 4;
  *(uint4 *)(a0 + 0x1048) = (a1[2] & 0xf) >> 3;
  *(uint4 *)(a0 + 0x104c) = (a1[2] & 7) >> 2;
  *(uint4 *)(a0 + 0x1050) = (a1[2] & 3) >> 1;
  *(uint4 *)(a0 + 0x1054) = a1[2] & 1;
  *(uint4 *)(a0 + 0x1064) = (uint4)(a1[3] >> 6);
  *(uint4 *)(a0 + 0x1068) = (a1[3] & 0x3f) >> 5;
  *(uint4 *)(a0 + 0x1060) = (a1[3] & 0x1f) >> 3;
  *(uint4 *)(a0 + 0x1058) = (a1[3] & 7) >> 2;
  *(uint4 *)(a0 + 0x105c) = a1[3] & 3;
  return;
}


// Function: CCanFiatAllWc::DealCarSet2 @ 0x1ae954
void CCanFiatAllWc::DealCarSet2(int4 a0,void *a1)
{
  *(unsigned int *)(a0 + 0x1110) = 1;
  *(unsigned int *)(a0 + 0x1114) = 1;
  *(uint4 *)(a0 + 0x1158) = (uint4)(((uint1 *)a1)[2] >> 7);
  *(uint4 *)(a0 + 0x115c) = (((uint1 *)a1)[2] & 0x7f) >> 6;
  *(uint4 *)(a0 + 0x1160) = (((uint1 *)a1)[2] & 0x3f) >> 4;
  *(uint4 *)(a0 + 0x1164) = (((uint1 *)a1)[2] & 0xf) >> 2;
  *(uint4 *)(a0 + 0x1168) = ((uint1 *)a1)[2] & 3;
  *(uint4 *)(a0 + 0x1118) = (uint4)(((uint1 *)a1)[3] >> 6);
  *(uint4 *)(a0 + 0x111c) = (((uint1 *)a1)[3] & 0x3f) >> 4;
  *(uint4 *)(a0 + 0x1120) = (((uint1 *)a1)[3] & 0xf) >> 2;
  *(uint4 *)(a0 + 0x1124) = ((uint1 *)a1)[3] & 3;
  *(uint4 *)(a0 + 0x1128) = (uint4)(((uint1 *)a1)[4] >> 6);
  *(uint4 *)(a0 + 0x112c) = (((uint1 *)a1)[4] & 0x3f) >> 4;
  *(uint4 *)(a0 + 0x1130) = (((uint1 *)a1)[4] & 0xf) >> 2;
  *(uint4 *)(a0 + 0x1134) = (((uint1 *)a1)[4] & 3) >> 1;
  *(uint4 *)(a0 + 0x1138) = ((uint1 *)a1)[4] & 1;
  *(uint4 *)(a0 + 0x116c) = (((uint1 *)a1)[5] & 0x3f) >> 5;
  *(uint4 *)(a0 + 0x1170) = (((uint1 *)a1)[5] & 0x1f) >> 4;
  *(uint4 *)(a0 + 0x113c) = (((uint1 *)a1)[5] & 0xf) >> 2;
  *(uint4 *)(a0 + 0x1140) = (((uint1 *)a1)[5] & 3) >> 1;
  *(uint4 *)(a0 + 0x1144) = ((uint1 *)a1)[5] & 1;
  *(uint4 *)(a0 + 0x1148) = (uint4)(((uint1 *)a1)[6] >> 4);
  *(uint4 *)(a0 + 0x114c) = (((uint1 *)a1)[6] & 0xf) >> 1;
  *(uint4 *)(a0 + 0x1150) = ((uint1 *)a1)[6] & 1;
  *(uint4 *)(a0 + 0x1154) = (uint4)((uint1 *)a1)[7];
  return;
}


// Function: CCanFiatAllWc::DealLang @ 0x1aea1a
void CCanFiatAllWc::DealLang(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x3ee] = 1;
  ((unsigned int *)a0)[0x3ef] = 1;
  ((uint4 *)a0)[0x3f0] = (uint4)*a1;
  return;
}


// Function: CCanFiatAllWc::DealTpmsInfo @ 0x1aea2c
void CCanFiatAllWc::DealTpmsInfo(int4 a0,void *a1)
{
  *(unsigned int *)(a0 + 0x1094) = 1;
  *(unsigned int *)(a0 + 0x1098) = 1;
  *(uint4 *)(a0 + 0x109c) = (uint4)((uint1 *)a1)[2];
  *(uint4 *)(a0 + 0x10a0) = (uint4)((uint1 *)a1)[3];
  *(uint4 *)(a0 + 0x10a4) = (uint4)((uint1 *)a1)[4];
  *(uint4 *)(a0 + 0x10a8) = (uint4)((uint1 *)a1)[5];
  return;
}


// Function: CCanFiatAllWc::DealUnitInfo @ 0x1aea4c
void CCanFiatAllWc::DealUnitInfo(void *a0,uint1 *a1)
{
  uint1 v1;
  
  ((unsigned int *)a0)[0x3e0] = 1;
  ((unsigned int *)a0)[0x3e1] = 1;
  ((uint4 *)a0)[0x3e2] = (uint4)(*a1 >> 7);
  ((uint4 *)a0)[0x3e3] = (*a1 & 0x3f) >> 5;
  ((uint4 *)a0)[0x3e4] = (*a1 & 0xf) >> 3;
  ((uint4 *)a0)[0x3e6] = (*a1 & 7) >> 2;
  v1 = *a1;
  ((unsigned int *)a0)[999] = 1;
  ((unsigned int *)a0)[1000] = 1;
  ((uint4 *)a0)[0x3e5] = v1 & 1;
  ((uint4 *)a0)[0x3e9] = (uint4)(a1[1] >> 7);
  ((uint4 *)a0)[0x3ea] = (a1[1] & 0x3f) >> 5;
  ((uint4 *)a0)[0x3eb] = (a1[1] & 7) >> 1;
  ((uint4 *)a0)[0x3ed] = (uint4)(a1[2] >> 6);
  ((uint4 *)a0)[0x3ec] = a1[2] & 3;
  return;
}


// Function: CCanFiatAllWc::DealVer @ 0x1aeabc
void CCanFiatAllWc::DealVer(void *a0,char *a1)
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


// Function: CCanFiatAllWc::SendTime @ 0x1aeaf4
void CCanFiatAllWc::SendTime(int4 *a0,unsigned int a1)
{
  int4 *v1;
  int4 v10; // stack - 0x14
  uint4 v2; // r0
  uint2 v3 [8]; // stack - 0x30
  char v4 [5]; // stack - 0x20
  char v5; // stack - 0x1b
  char v6; // stack - 0x1a
  char v7; // stack - 0x19
  char v8; // stack - 0x18
  char v9; // stack - 0x17
  
  v1 = dat_252818;
  v10 = *dat_252818;
  v2 = _Z12GetTickCountv(a0,a1);
  if (a0[0x45e] + 1000U < v2) {
    a0[0x45e] = v2;
    _Z12GetLocalTimeP11_SYSTEMTIME(v3);
    v4[0] = '\x01';
    if (0x7d1 <= v3[0])
      v4[0] = (char)v3[0] + '0';
    v5 = 1;
    v6 = 0;
    v7 = 0;
    v8 = 0;
    v9 = 0;
    (**(code **)(*a0 + 0x2c))(a0,0xcb,v4,10);
  }
  if (v10 != *v1)
    __stack_chk_fail(); // no-return
  return;
}


// Function: CCanFiatAllWc::Temp2Str @ 0x1aeb90
unsigned int CCanFiatAllWc::Temp2Str(void *a0,int4 a1,unsigned int a2,unsigned int a3)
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
      sprintf(v1,"%.1f",SUB84((float8)(int8)v3 * 0.5,0),(int4)(((union { double from; unsigned long long to; }){ .from = (float8)(int8)v3 * 0.5 }).to >> 0x20),a3);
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


// Function: CCanFiatAllWc::DealAC @ 0x1aebf0
void CCanFiatAllWc::DealAC(void *a0,uint1 *a1)
{
  uint1 v1;
  uint1 *v2; // r2
  
  ((unsigned int *)a0)[0x117] = 0;
  ((unsigned int *)a0)[0x114] = 1;
  ((unsigned int *)a0)[0x115] = 1;
  v1 = a1[0xb];
  ((int4 *)a0)[0x116] = (uint4)v1 * 5 + -400;
  if (0x4e2 <= (uint4)v1 * 5 - 1)
    ((unsigned int *)a0)[0x116] = 0xfffffc18;
  __android_log_print(3,"[lgb]CanNative","m_OutTemp.Val = %d",((unsigned int *)a0)[0x116]);
  memset((void *)((int4)a0 + 0x184),0,0x158);
  ((uint1 **)a0)[0x246] = a1;
  ((unsigned int *)a0)[0x61] = 1;
  ((uint4 *)a0)[0x62] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[0x6b] = (*a1 & 0x3f) >> 5;
  v1 = *a1;
  ((unsigned int *)a0)[0xb2] = 1;
  ((uint4 *)a0)[0x66] = (uint4)((v1 & 0x18) != 0);
  ((uint4 *)a0)[0x67] = (*a1 & 7) >> 2;
  ((uint4 *)a0)[99] = *a1 & 1;
  ((uint1 **)a0)[0x246] = &a1[1];
  ((uint4 *)a0)[0x8f] = (uint4)(a1[1] >> 7);
  a1[1] = a1[1] & 0x7f;
  v2 = ((uint1 **)a0)[0x246];
  ((uint4 *)a0)[0x6a] = (*v2 & 0x7f) >> 6;
  ((uint4 *)a0)[0x9d] = (*v2 & 0x3f) >> 5;
  ((uint4 *)a0)[100] = (*v2 & 0x1f) >> 4;
  ((uint4 *)a0)[0x65] = (*v2 & 0xf) >> 3;
  ((uint1 **)a0)[0x246] = &a1[2];
  ((uint4 *)a0)[0x69] = (a1[2] & 0x3f) >> 5;
  ((uint4 *)a0)[0x6c] = (a1[2] & 0x1f) >> 4;
  ((uint4 *)a0)[0x7a] = (a1[2] & 0xf) >> 2;
  v1 = a1[2];
  ((unsigned int *)a0)[0x99] = 1;
  ((uint4 *)a0)[0x79] = v1 & 3;
  v1 = a1[4] & 0xf0;
  if (v1 != 0x30) { // branch-flip
    if (v1 != 0x50) { // branch-flip
      if (v1 != 0x60) {
        if (v1 != 0xb0) {
          if (v1 != 0xc0) {
            if (v1 == 0xd0) {
              ((unsigned int *)a0)[0x97] = 1;
              goto label_1aed46;
            }
            if (v1 != 0xe0) goto label_1aed4a;
            ((unsigned int *)a0)[0x97] = 1;
          }
          ((unsigned int *)a0)[0x98] = 1;
        }
label_1aed46:
        ((unsigned int *)a0)[0x9e] = 1;
        goto label_1aed4a;
      }
    }
    else {
      ((unsigned int *)a0)[0x98] = 1;
    }
    ((unsigned int *)a0)[0x97] = 1;
  }
  else {
    ((unsigned int *)a0)[0x98] = 1;
  }
label_1aed4a:
  v1 = a1[4] & 0xf;
  if (v1 == 3) {
    ((unsigned int *)a0)[0x74] = 1;
    goto label_1aeda2;
  }
  if (v1 != 5) { // branch-flip
    if (v1 != 6) {
      if (v1 != 0xb) {
        if (v1 != 0xc) {
          if (v1 == 0xd) {
            ((unsigned int *)a0)[0x73] = 1;
            goto label_1aed9e;
          }
          if (v1 != 0xe) goto label_1aeda2;
          ((unsigned int *)a0)[0x73] = 1;
        }
        ((unsigned int *)a0)[0x74] = 1;
      }
label_1aed9e:
      ((unsigned int *)a0)[0x6f] = 1;
      goto label_1aeda2;
    }
  }
  else {
    ((unsigned int *)a0)[0x74] = 1;
  }
  ((unsigned int *)a0)[0x73] = 1;
label_1aeda2:
  v1 = a1[5];
  ((unsigned int *)a0)[0x76] = 8;
  ((uint4 *)a0)[0x75] = v1 & 0xf;
  ((uint4 *)a0)[0x77] = (uint4)a1[6];
  ((uint4 *)a0)[0x78] = (uint4)a1[7];
  _ZN13CCanFiatAllWc8Temp2StrEi(a0,0);
  _ZN13CCanFiatAllWc8Temp2StrEi(a0,1);
  ((uint4 *)a0)[0xa1] = (uint4)a1[9];
  if (!memcmp((void *)((int4)a0 + 0x1180),a1,8))
    return;
  memcpy((void *)((int4)a0 + 0x1180),a1,8);
  _ZN4CCan8HandleACEv(a0); // tail-call
  return;
}


// Function: CCanFiatAllWc::HandleCanCmd @ 0x1aee08
unsigned int CCanFiatAllWc::HandleCanCmd(void *a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x12
{
  uint1 v1;
  uint1 v2;
  int4 v3; // r1
  unsigned int v4; // r2
  
  v1 = ((uint1 *)a1)[2];
  v3 = (int4)a1 + 4;
  ((uint4 *)a0)[0x3bf] = (uint4)v1;
  v2 = ((uint1 *)a1)[3];
  if (v2 == 0x41) {
    _ZN13CCanFiatAllWc9DealRadarEPh(a0,v3,(uint4)v1,0x41,a3);
    return 1;
  }
  if (v2 <= 0x41) {
    if (v2 != 0x14) { // branch-flip
      if (0x15 <= v2) { // branch-flip
        if (v2 == 0x21) {
          _ZN13CCanFiatAllWc10DealPanKeyEPh(a0,v3);
          return 1;
        }
        if (v2 == 0x31) {
          _ZN13CCanFiatAllWc6DealACEPh(a0,v3,0x31);
          return 1;
        }
        if (v2 != 0x15)
          return 1;
        v4 = 2;
      }
      else {
        if (v2 == 0x12) {
          _ZN13CCanFiatAllWc12DealDoorInfoEPh(a0,v3);
          return 1;
        }
        if (v2 <= 0x12) {
          if (v2 != 0x11)
            return 1;
          _ZN13CCanFiatAllWc12DealBaseInfoEPh(a0,v3,0x11);
          return 1;
        }
        v4 = 0;
      }
    }
    else {
      v4 = 1;
    }
    _ZN13CCanFiatAllWc8DealPageEPhh(a0,v3,v4);
    return 1;
  }
  if (v2 == 0x76) {
    _ZN13CCanFiatAllWc10DealCarSetEPh(a0,v3);
    return 1;
  }
  if (v2 <= 0x76) {
    if (v2 == 0x71) {
      _ZN13CCanFiatAllWc13DealCarSetAdtEPh(a0,v3);
      return 1;
    }
    if (v2 != 0x72) {
      if (v2 != 0x48)
        return 1;
      _ZN13CCanFiatAllWc12DealTpmsInfoEPh(a0,v3);
      return 1;
    }
    _ZN13CCanFiatAllWc14DealCarSet2AdtEPh(a0,v3);
    return 1;
  }
  if (v2 == 0x94) {
    _ZN13CCanFiatAllWc8DealLangEPh(a0,v3);
    return 1;
  }
  if (v2 <= 0x94) {
    if (v2 != 0x79)
      return 1;
    _ZN13CCanFiatAllWc11DealCarSet2EPh(a0,v3);
    return 1;
  }
  if (v2 == 0xc1) {
    _ZN13CCanFiatAllWc12DealUnitInfoEPh(a0,v3);
    return 1;
  }
  if (v2 != 0xf0)
    return 1;
  _ZN13CCanFiatAllWc7DealVerEPh(a0,v3,0xf0);
  return 1;
}


// Function: CCanFiatAllWc::CarType @ 0x1aeec6
void CCanFiatAllWc::CarType(int4 *a0,unsigned int a1,unsigned int a2)
{
  char v1; // r0
  unsigned int v2; // stack - 0x14
  int4 *v3;
  unsigned int v4; // stack - 0x10
  
  v3 = a0;
  v2 = a1;
  v4 = a2;
  v1 = _ZNK4CCan13GetCanSubTypeEv(a0);
  v2 = CONCAT31(v2._1_3_,v1 + ' ');
  if (_Z14Can_GetFsCanTpv() == 0x19b)
    v2 = CONCAT31(v2._1_3_,0x2b);
  v2._0_2_ = CONCAT11(0x1b,(char)v2);
  (**(code **)(*a0 + 0x2c))(a0,0x24,&v2,2,v3);
  return;
}


// Function: CCanFiatAllWc::Start @ 0x1aeefc
unsigned int CCanFiatAllWc::Start(void)
{
  _ZN13CCanFiatAllWc7CarTypeEv();
  _Z5Sleepi(10);
  return 0;
}


// Function: CCanFiatAllWc::SendSrcInfo @ 0x1aef10
unsigned int CCanFiatAllWc::SendSrcInfo(int4 *a0,unsigned int a1)
{
  char *v1;
  char v10 [8];
  float8 v11; // d7
  unsigned int v12; // stack - 0xec
  int4 v13; // stack - 0x24
  int4 *v2;
  uint1 v3; // r0
  uint4 v4; // r0
  unsigned int v5; // r0
  unsigned int v6; // r1
  int4 v7; // r3
  char v8 [20]; // stack - 0x104
  char v9 [4]; // stack - 0xf0
  
  v2 = dat_252818;
  v13 = *dat_252818;
  v4 = _Z12GetTickCountv(a0,a1);
  if (a0[0x45f] + 800U <= v4) { // branch-flip
    a0[0x45f] = v4;
    v7 = 0;
    do {
      v8[v7] = ' ';
      v7 += 1;
    } while (v7 != 0x14);
    memset(v9,0,0xcc);
    _Z13Can_GetBtInfoR9CanBTInfo(v9);
    if (v9[0] != '\x04') { // branch-flip
      memcpy(v10,&dat_2450e0,7);
      switch(_Z13Can_GetUIModev()) {
        case 1:
          _ZN4CCan12GetRadioInfoEv(a0);
          v8[0] = v10[*(uint1 *)&a0[0x32a] & 7];
          v8[1] = 0x30;
          v8[2] = '0';
          if (((char *)a0)[0xca9])
            v8[2] = ((char *)a0)[0xca9] + '0';
          if (4 <= *(uint1 *)&a0[0x32a]) // branch-flip
            sprintf(&v8[4],"%d");
          else {
            if (10000 <= (uint4)a0[0x32b]) // branch-flip
              v1 = &Stackfffffff8;
            else {
              v1 = &Stackfffffff9;
            }
            v11 = (float8)(uint4)a0[0x32b] / 100.0;
            sprintf(&v1[-0xf8],"%.1f",SUB84(v11,0),(int4)(((union { double from; unsigned long long to; }){ .from = v11 }).to >> 0x20));
          }
          break;
        case 2:
        case 3:
        case 4:
          v8[0] = '\r';
          _ZN4CCan12GetMediaInfoEv(a0);
          if ((*(char *)&a0[0x1ee]) && (a0[0x1f1]))
            sprintf(&v8[1],"%03d %02d%02d",(uint4)*(uint2 *)&a0[0x1f0],(uint4)((uint1 *)a0)[0x7c9],(uint4)((uint1 *)a0)[0x7ca]);
          break;
        case 5:
          v8[0] = '\x85';
          break;
        default:
          v8[0] = '\0';
        
      }
    }
    else {
      v8[0] = '\n';
      v3 = __aeabi_idiv(v12,0x3c);
      __aeabi_idivmod(v12,0x3c);
      sprintf(&v8[5],"%d,%d",(uint4)v3,v6);
    }
    (**(code **)(*a0 + 0x2c))(a0,0xe1,v8,0xd);
    v5 = 1;
  }
  else {
    v5 = 0;
  }
  if (v13 == *v2)
    return v5;
  __stack_chk_fail(); // no-return
}


// Function: CCanFiatAllWc::SendID3 @ 0x1af0c0
unsigned int CCanFiatAllWc::SendID3(int4 *a0,int4 a1,unsigned int a2)
{
  int4 *v1;
  unsigned int v2; // r1
  code *v3; // r5
  char v4 [72];
  int4 v5; // stack - 0x1c
  
  v1 = dat_252818;
  v5 = *dat_252818;
  memset(v4,0,0x46);
  memset(v4,0,0x46);
  _Z8ucsncpyhPcPKtj(v4,a2,0x10);
  if (a1) { // branch-flip
    if (a1 != 1) goto label_1af110;
    v2 = 0xe5;
    v3 = *(code **)(*a0 + 0x2c);
  }
  else {
    v2 = 0xe4;
    v3 = *(code **)(*a0 + 0x2c);
  }
  (*v3)(a0,v2,v4,0x20);
label_1af110:
  if (v5 != *v1)
    __stack_chk_fail(); // no-return
  return 0;
}


// Function: CCanFiatAllWc::SendID3Info @ 0x1af128
unsigned int CCanFiatAllWc::SendID3Info(void *a0)
{
  uint4 v1; // r0
  unsigned long long v10;
  uint4 v2; // r0
  char v3; // r1
  char v4;
  char *v5;
  char v6 [40];
  char v7 [130];
  char v8 [130];
  char v9 [132];
  
  if (!((int4 *)a0)[0x2d1])
    return 0;
  v1 = _Z13Can_GetUIModev();
  if (((int4 *)a0)[0x4c5] != v1) {
    ((int4 *)a0)[0x4c5] = v1;
    ((char *)a0)[0x1318] = 0;
    ((char *)a0)[0x1319] = 0;
  }
  if (3 <= (uint4)(v1 - 2U))
    return 0;
  v10 = _ZN4CCan12GetMediaInfoEv(a0);
  v2 = _Z12GetTickCountv((int4)v10,(int4)((uint8)v10 >> 0x20));
  if (v2 < ((int4 *)a0)[0x4c7] + 300U)
    return 0;
  ((uint4 *)a0)[0x4c7] = v2;
  memset(v6,0,0x28);
  memset(v7,0,0x186);
  memset(v7,0,0x186);
  (*((code **)a0)[0x2d1])(v7);
  if ((memcmp((void *)((int4)a0 + 0x118c),v7,0x186)) || (((int2 *)a0)[0x3e0] != ((int2 *)a0)[0x98d])) {
    memcpy((void *)((int4)a0 + 0x118c),v7,0x186);
    ((char *)a0)[0x1319] = 0;
    ((char *)a0)[0x1318] = 0;
    ((unsigned short *)a0)[0x98d] = ((unsigned short *)a0)[0x3e0];
  }
  if (3 <= ((uint1 *)a0)[0x1319])
    return 0;
  __aeabi_uidivmod((uint1)((char *)a0)[0x1318],3);
  if (v3 != '\x01') { // branch-flip
    if (v3 == '\x02') {
      _ZN13CCanFiatAllWc7SendID3EhPKt(a0,2,v9);
      ((char *)a0)[0x1319] = ((char *)a0)[0x1319] + '\x01';
      goto label_1af20e;
    }
    v4 = 0;
    v5 = v7;
  }
  else {
    v5 = v8;
    v4 = 1;
  }
  _ZN13CCanFiatAllWc7SendID3EhPKt(a0,(uint1)v4,v5);
label_1af20e:
  ((char *)a0)[0x1318] = ((char *)a0)[0x1318] + '\x01';
  return 1;
}


// Function: CCanFiatAllWc::SendSourceInfo @ 0x1af222
unsigned int CCanFiatAllWc::SendSourceInfo(unsigned int a0)
{
  _ZN13CCanFiatAllWc8SendTimeEv(a0);
  _ZN13CCanFiatAllWc11SendSrcInfoEv(a0);
  _ZN13CCanFiatAllWc11SendID3InfoEv(a0);
  return 0;
}

