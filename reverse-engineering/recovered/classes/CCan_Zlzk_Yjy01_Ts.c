// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCan_Zlzk_Yjy01_Ts::CCan_Zlzk_Yjy01_Ts @ 0x1f9aac
unsigned int * CCan_Zlzk_Yjy01_Ts::CCan_Zlzk_Yjy01_Ts(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x252350;
  _ZN4CCan10SetCanTypeEj(a0,0x1ab);
  memset(&a0[0x3c6],0,0x30);
  memset(&a0[0x3d2],0,0x24);
  memset(&a0[0x3db],0,0x48);
  memset(&a0[0x3ed],0,0x3c);
  memset(&a0[0x3fc],0,0x18);
  memset(&a0[0x402],0,0x48);
  memset(&a0[0x414],0,0x3c);
  memset(&a0[0x423],0,0x2c);
  memset(&a0[0x42e],0,0x34);
  memset(&a0[0x43b],0,0x34);
  memset(&a0[0x448],0,0x28);
  memset(&a0[0x452],0,0x2c);
  memset(&a0[0x45d],0,0x1c);
  memset(&a0[0x464],0,0x30);
  memset(&a0[0x470],0,0x48);
  memset(&a0[0x482],0,0x28);
  memset(&a0[0x48c],0,0x28);
  memset(&a0[0x496],0,0x10);
  a0[0x109] = 1;
  *(char *)&a0[0x49a] = 0;
  ((char *)a0)[0x1269] = 0;
  return a0;
}


// Function: CCan_Zlzk_Yjy01_Ts::CarSet @ 0x1fa58e
void CCan_Zlzk_Yjy01_Ts::CarSet(int4 *a0,unsigned int a1,char a2,char a3)
{
  unsigned int v1; // stack - 0xc
  char v3; // stack - 0xa
  
  v3._1_1_ = (char)((uint4)a1 >> 0x18);
  v1 = CONCAT11(a2,(char)a1);
  v1 = CONCAT22(CONCAT11(v3._1_1_,a3),v1);
  (**(code **)(*a0 + 0x2c))(a0,0xa1,&v1,3,a0);
  return;
}


// Function: CCan_Zlzk_Yjy01_Ts::TouchCmd @ 0x1fa566
void CCan_Zlzk_Yjy01_Ts::TouchCmd(int4 *a0,unsigned int a1,unsigned int a2,char a3)
{
  unsigned int v1; // stack - 0x10
  undefined3 v2; // stack - 0xb
  unsigned int v3; // stack - 0xc
  
  v2 = (undefined3)((uint4)a1 >> 8);
  v3 = CONCAT31(v2,a3);
  v1 = CONCAT13((char)((uint4)a2 >> 8),CONCAT12((char)a2,(int2)a1));
  (**(code **)(*a0 + 0x2c))(a0,0xa0,&v1,5);
  return;
}


// Function: CCan_Zlzk_Yjy01_Ts::Query @ 0x1fa4fe
void CCan_Zlzk_Yjy01_Ts::Query(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0x90,&v1,2,a0);
  return;
}


// Function: CCan_Zlzk_Yjy01_Ts::Stop @ 0x1f9a56
unsigned int CCan_Zlzk_Yjy01_Ts::Stop(void)
{
  _ZN4CCan10DisconnectEv();
  return 0;
}


// Function: CCan_Zlzk_Yjy01_Ts::Start @ 0x1f9a60
unsigned int CCan_Zlzk_Yjy01_Ts::Start(int4 *a0)
{
  _ZN4CCan10DisconnectEv();
  _Z5Sleepi(10);
  (**(code **)(*a0 + 0x18))(a0);
  return 0;
}


// Function: CCan_Zlzk_Yjy01_Ts::~CCan_Zlzk_Yjy01_Ts @ 0x1f9a7c
unsigned int * CCan_Zlzk_Yjy01_Ts::~CCan_Zlzk_Yjy01_Ts(unsigned int *a0)
{
  *a0 = 0x252350;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCan_Zlzk_Yjy01_Ts::~CCan_Zlzk_Yjy01_Ts @ 0x1f9a98
unsigned int CCan_Zlzk_Yjy01_Ts::~CCan_Zlzk_Yjy01_Ts(unsigned int a0)
{
  _ZN18CCan_Zlzk_Yjy01_TsD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCan_Zlzk_Yjy01_Ts::DealBaseInfo @ 0x1f9be8
void CCan_Zlzk_Yjy01_Ts::DealBaseInfo(void *a0,uint1 *a1)
{
  int4 v1; // r3
  
  ((unsigned int *)a0)[5] = 1;
  ((unsigned int *)a0)[6] = 1;
  ((uint4 *)a0)[0x19] = (uint4)(*a1 >> 7);
  ((uint4 *)a0)[0x1a] = (*a1 & 0x7f) >> 6;
  v1 = -((int4)((uint4)*a1 << 0x1a) >> 0x1f);
  ((int4 *)a0)[0x22] = v1;
  if (v1) {
    ((unsigned int *)a0)[0x19] = 0;
    ((unsigned int *)a0)[0x1a] = 0;
  }
  ((uint4 *)a0)[0x4f] = a1[1] & 1;
  return;
}


// Function: CCan_Zlzk_Yjy01_Ts::DealCarInfo1 @ 0x1f9c1a
void CCan_Zlzk_Yjy01_Ts::DealCarInfo1(void *a0,uint1 *a1)
{
  int4 v1;
  int4 v2; // r3
  
  ((unsigned int *)a0)[0x3c6] = 1;
  ((unsigned int *)a0)[0x3c7] = 1;
  ((uint4 *)a0)[0x3c8] = *a1 & 0xf;
  ((uint4 *)a0)[0x3c9] = (uint4)a1[1];
  v1 = 0;
  do {
    v2 = v1 + 1;
    ((uint4 *)a0)[0x3ca] = (uint4)a1[v1 + 2];
    a0 = &((char *)a0)[4];
    v1 = v2;
  } while (v2 != 8);
  return;
}


// Function: CCan_Zlzk_Yjy01_Ts::DealCarInfo2 @ 0x1f9c48
void CCan_Zlzk_Yjy01_Ts::DealCarInfo2(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x3d2] = 1;
  ((unsigned int *)a0)[0x3d3] = 1;
  ((int4 *)a0)[0x3d4] = (uint4)*a1 + (uint4)a1[1] * 0x100;
  ((int4 *)a0)[0x3d5] = (uint4)a1[2] + (uint4)a1[3] * 0x100;
  ((int4 *)a0)[0x3d6] = (uint4)a1[4] + (uint4)a1[5] * 0x100;
  ((uint4 *)a0)[0x3d7] = a1[6] & 0xf;
  ((uint4 *)a0)[0x3d8] = (a1[6] & 0x3f) >> 4;
  ((uint4 *)a0)[0x3d9] = a1[7] & 0xf;
  ((uint4 *)a0)[0x3da] = a1[8] & 0x3f;
  return;
}


// Function: CCan_Zlzk_Yjy01_Ts::DealCarInfo3 @ 0x1f9ca0
void CCan_Zlzk_Yjy01_Ts::DealCarInfo3(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x3db] = 1;
  ((unsigned int *)a0)[0x3dc] = 1;
  ((uint4 *)a0)[0x3dd] = *a1 & 3;
  ((uint4 *)a0)[0x3de] = (*a1 & 0xf) >> 2;
  ((uint4 *)a0)[0x3df] = (*a1 & 0x3f) >> 4;
  ((uint4 *)a0)[0x3e0] = (uint4)(*a1 >> 6);
  ((uint4 *)a0)[0x3e1] = a1[1] & 3;
  ((uint4 *)a0)[0x3e2] = (a1[1] & 0xf) >> 2;
  ((uint4 *)a0)[0x3e3] = (a1[1] & 0x3f) >> 4;
  ((uint4 *)a0)[0x3e4] = (uint4)(a1[1] >> 6);
  ((uint4 *)a0)[0x3e5] = a1[2] & 3;
  ((uint4 *)a0)[0x3e6] = (a1[2] & 0xf) >> 2;
  ((uint4 *)a0)[999] = (a1[2] & 0x3f) >> 4;
  ((uint4 *)a0)[1000] = (uint4)(a1[2] >> 6);
  ((uint4 *)a0)[0x3e9] = a1[3] & 3;
  ((uint4 *)a0)[0x3ea] = (a1[3] & 0xf) >> 2;
  ((uint4 *)a0)[0x3eb] = (a1[3] & 0x3f) >> 4;
  ((uint4 *)a0)[0x3ec] = (uint4)(a1[3] >> 6);
  return;
}


// Function: CCan_Zlzk_Yjy01_Ts::DealCarInfo4 @ 0x1f9d44
void CCan_Zlzk_Yjy01_Ts::DealCarInfo4(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x3ed] = 1;
  ((unsigned int *)a0)[0x3ee] = 1;
  ((uint4 *)a0)[0x3ef] = *a1 & 3;
  ((uint4 *)a0)[0x3f0] = (*a1 & 0xf) >> 2;
  ((uint4 *)a0)[0x3f1] = (*a1 & 0x1f) >> 4;
  ((uint4 *)a0)[0x3f2] = (*a1 & 0x3f) >> 5;
  ((uint4 *)a0)[0x3f3] = (uint4)(*a1 >> 6);
  ((uint4 *)a0)[0x3f4] = (uint4)a1[1];
  ((uint4 *)a0)[0x3f5] = (uint4)a1[2];
  ((int4 *)a0)[0x3f6] = (uint4)a1[3] + (uint4)a1[4] * 0x100;
  ((int4 *)a0)[0x3f7] = (uint4)a1[5] + (uint4)a1[6] * 0x100;
  ((int4 *)a0)[0x3f8] = (uint4)a1[7] + (uint4)a1[8] * 0x100;
  ((int4 *)a0)[0x3f9] = (uint4)a1[9] + (uint4)a1[10] * 0x100;
  ((int4 *)a0)[0x3fa] = (uint4)a1[0xb] + (uint4)a1[0xc] * 0x100;
  ((int4 *)a0)[0x3fb] = (uint4)a1[0xd] + (uint4)a1[0xe] * 0x100;
  return;
}


// Function: CCan_Zlzk_Yjy01_Ts::DealCarInfo5 @ 0x1f9dd4
void CCan_Zlzk_Yjy01_Ts::DealCarInfo5(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x3fc] = 1;
  ((unsigned int *)a0)[0x3fd] = 1;
  ((int4 *)a0)[0x3fe] = (uint4)*a1 + (uint4)a1[1] * 0x100;
  ((int4 *)a0)[0x3ff] = (uint4)a1[2] + (uint4)a1[3] * 0x100;
  ((int4 *)a0)[0x400] = (uint4)a1[4] + (uint4)a1[5] * 0x100;
  ((uint4 *)a0)[0x401] = a1[6] & 1;
  return;
}


// Function: CCan_Zlzk_Yjy01_Ts::DealCarInfo6 @ 0x1f9e0e
void CCan_Zlzk_Yjy01_Ts::DealCarInfo6(int4 a0,uint1 *a1)
{
  *(unsigned int *)(a0 + 0x1008) = 1;
  *(unsigned int *)(a0 + 0x100c) = 1;
  *(uint4 *)(a0 + 0x1010) = (uint4)*a1 + (uint4)a1[1] * 0x100;
  *(uint4 *)(a0 + 0x1014) = (uint4)a1[2] + (uint4)a1[3] * 0x100;
  *(uint4 *)(a0 + 0x1018) = (uint4)a1[4] + (uint4)a1[5] * 0x100;
  *(uint4 *)(a0 + 0x101c) = a1[6] & 0xf;
  *(uint4 *)(a0 + 0x1020) = (uint4)a1[7];
  *(uint4 *)(a0 + 0x1024) = (uint4)a1[8];
  *(uint4 *)(a0 + 0x1028) = (uint4)a1[9] + (uint4)a1[10] * 0x100;
  *(uint4 *)(a0 + 0x102c) = (uint4)a1[0xb] + (uint4)a1[0xc] * 0x100;
  *(uint4 *)(a0 + 0x1030) = (uint4)a1[0xd] + (uint4)a1[0xe] * 0x100;
  *(uint4 *)(a0 + 0x1034) = (uint4)a1[0xf] + (uint4)a1[0x10] * 0x100;
  *(uint4 *)(a0 + 0x1038) = (uint4)a1[0x11] + (uint4)a1[0x12] * 0x100;
  *(uint4 *)(a0 + 0x103c) = a1[0x13] & 0xf;
  *(uint4 *)(a0 + 0x1040) = (uint4)a1[0x14];
  *(uint4 *)(a0 + 0x1044) = (uint4)a1[0x15];
  *(uint4 *)(a0 + 0x1048) = (uint4)a1[0x16] + (uint4)a1[0x17] * 0x100;
  *(uint4 *)(a0 + 0x104c) = (uint4)a1[0x18] + (uint4)a1[0x19] * 0x100;
  return;
}


// Function: CCan_Zlzk_Yjy01_Ts::DealCarInfo7 @ 0x1f9ea8
void CCan_Zlzk_Yjy01_Ts::DealCarInfo7(int4 a0,uint1 *a1)
{
  *(unsigned int *)(a0 + 0x1050) = 1;
  *(unsigned int *)(a0 + 0x1054) = 1;
  *(uint4 *)(a0 + 0x1058) = *a1 & 3;
  *(uint4 *)(a0 + 0x105c) = (*a1 & 0xf) >> 2;
  *(uint4 *)(a0 + 0x1060) = (*a1 & 0x3f) >> 4;
  *(uint4 *)(a0 + 0x1064) = (uint4)(*a1 >> 6);
  *(uint4 *)(a0 + 0x1068) = a1[1] & 3;
  *(uint4 *)(a0 + 0x106c) = (a1[1] & 0xf) >> 2;
  *(uint4 *)(a0 + 0x1070) = (a1[1] & 0x1f) >> 4;
  *(uint4 *)(a0 + 0x1074) = (a1[1] & 0x3f) >> 5;
  *(uint4 *)(a0 + 0x1078) = (a1[1] & 0x7f) >> 6;
  *(uint4 *)(a0 + 0x107c) = (uint4)(a1[1] >> 7);
  *(uint4 *)(a0 + 0x1080) = a1[2] & 1;
  *(uint4 *)(a0 + 0x1084) = (uint4)a1[3] + (uint4)a1[4] * 0x100;
  *(uint4 *)(a0 + 0x1088) = (uint4)a1[5] + (uint4)a1[6] * 0x100;
  return;
}


// Function: CCan_Zlzk_Yjy01_Ts::DealCarInfo8 @ 0x1f9f26
void CCan_Zlzk_Yjy01_Ts::DealCarInfo8(int4 a0,uint1 *a1)
{
  *(unsigned int *)(a0 + 0x108c) = 1;
  *(unsigned int *)(a0 + 0x1090) = 1;
  *(uint4 *)(a0 + 0x1094) = (uint4)*a1;
  *(uint4 *)(a0 + 0x1098) = (uint4)a1[1];
  *(uint4 *)(a0 + 0x109c) = (uint4)a1[2] + (uint4)a1[3] * 0x100;
  *(uint4 *)(a0 + 0x10a0) = (uint4)a1[4];
  *(uint4 *)(a0 + 0x10a4) = (uint4)a1[5];
  *(uint4 *)(a0 + 0x10a8) = a1[6] & 3;
  *(uint4 *)(a0 + 0x10ac) = (uint4)a1[7] + (uint4)a1[8] * 0x100;
  *(uint4 *)(a0 + 0x10b0) = (uint4)a1[9] + (uint4)a1[10] * 0x100;
  *(uint4 *)(a0 + 0x10b4) = (uint4)a1[0xb] + (uint4)a1[0xc] * 0x100;
  return;
}


// Function: CCan_Zlzk_Yjy01_Ts::DealCarInfo9 @ 0x1f9f78
void CCan_Zlzk_Yjy01_Ts::DealCarInfo9(int4 a0,uint1 *a1)
{
  *(unsigned int *)(a0 + 0x10b8) = 1;
  *(unsigned int *)(a0 + 0x10bc) = 1;
  *(uint4 *)(a0 + 0x10c0) = (uint4)*a1 + (uint4)a1[1] * 0x100;
  *(uint4 *)(a0 + 0x10c4) = (uint4)a1[2] + (uint4)a1[3] * 0x100;
  *(uint4 *)(a0 + 0x10c8) = (uint4)a1[4];
  *(uint4 *)(a0 + 0x10cc) = (uint4)a1[5] + (uint4)a1[6] * 0x100;
  *(uint4 *)(a0 + 0x10d0) = a1[7] & 3;
  *(uint4 *)(a0 + 0x10d4) = (uint4)a1[8] + (uint4)a1[9] * 0x100;
  *(uint4 *)(a0 + 0x10d8) = (uint4)a1[10];
  *(uint4 *)(a0 + 0x10dc) = (uint4)a1[0xb];
  *(uint4 *)(a0 + 0x10e0) = (uint4)a1[0xc] + (uint4)a1[0xd] * 0x100;
  *(uint4 *)(a0 + 0x10e4) = (uint4)a1[0xe] + (uint4)a1[0xf] * 0x100;
  *(uint4 *)(a0 + 0x10e8) = (uint4)a1[0x10] + (uint4)a1[0x11] * 0x100;
  return;
}


// Function: CCan_Zlzk_Yjy01_Ts::DealCarInfo10 @ 0x1f9fe8
void CCan_Zlzk_Yjy01_Ts::DealCarInfo10(int4 a0,uint1 *a1)
{
  *(unsigned int *)(a0 + 0x10ec) = 1;
  *(unsigned int *)(a0 + 0x10f0) = 1;
  *(uint4 *)(a0 + 0x10f4) = (uint4)*a1 + (uint4)a1[1] * 0x100;
  *(uint4 *)(a0 + 0x10f8) = (uint4)a1[2];
  *(uint4 *)(a0 + 0x10fc) = (uint4)a1[3];
  *(uint4 *)(a0 + 0x1100) = (uint4)a1[4] + (uint4)a1[5] * 0x100;
  *(uint4 *)(a0 + 0x1104) = a1[6] & 3;
  *(uint4 *)(a0 + 0x1108) = (uint4)a1[7] + (uint4)a1[8] * 0x100;
  *(uint4 *)(a0 + 0x110c) = (uint4)a1[9];
  *(uint4 *)(a0 + 0x1110) = (uint4)a1[10];
  *(uint4 *)(a0 + 0x1114) = (uint4)a1[0xb] + (uint4)a1[0xc] * 0x100;
  *(uint4 *)(a0 + 0x1118) = (uint4)a1[0xd] + (uint4)a1[0xe] * 0x100;
  *(uint4 *)(a0 + 0x111c) = (uint4)a1[0xf] + (uint4)a1[0x10] * 0x100;
  return;
}


// Function: CCan_Zlzk_Yjy01_Ts::DealCarInfo11 @ 0x1fa04e
void CCan_Zlzk_Yjy01_Ts::DealCarInfo11(int4 a0,uint1 *a1)
{
  *(unsigned int *)(a0 + 0x1120) = 1;
  *(unsigned int *)(a0 + 0x1124) = 1;
  *(uint4 *)(a0 + 0x1128) = (uint4)*a1;
  *(uint4 *)(a0 + 0x112c) = (uint4)a1[1];
  *(uint4 *)(a0 + 0x1130) = (uint4)a1[2];
  *(uint4 *)(a0 + 0x1134) = (uint4)a1[3];
  *(uint4 *)(a0 + 0x1138) = a1[4] & 7;
  *(uint4 *)(a0 + 0x113c) = (a1[4] & 0xf) >> 3;
  *(uint4 *)(a0 + 0x1140) = (a1[4] & 0x3f) >> 4;
  *(uint4 *)(a0 + 0x1144) = (uint4)(a1[4] >> 6);
  return;
}


// Function: CCan_Zlzk_Yjy01_Ts::DealCarInfo12 @ 0x1fa090
void CCan_Zlzk_Yjy01_Ts::DealCarInfo12(int4 a0,uint1 *a1)
{
  *(unsigned int *)(a0 + 0x1148) = 1;
  *(unsigned int *)(a0 + 0x114c) = 1;
  *(uint4 *)(a0 + 0x1150) = (uint4)*a1 + (uint4)a1[1] * 0x100;
  *(uint4 *)(a0 + 0x1154) = a1[2] & 3;
  *(uint4 *)(a0 + 0x1158) = (a1[2] & 0xf) >> 2;
  *(uint4 *)(a0 + 0x115c) = (a1[2] & 0x3f) >> 4;
  *(uint4 *)(a0 + 0x1160) = (uint4)a1[3];
  *(uint4 *)(a0 + 0x1164) = (uint4)a1[4];
  *(uint4 *)(a0 + 0x1168) = (uint4)a1[5];
  *(uint4 *)(a0 + 0x116c) = (uint4)a1[6];
  *(uint4 *)(a0 + 0x1170) = (uint4)a1[7];
  return;
}


// Function: CCan_Zlzk_Yjy01_Ts::DealCarInfo13 @ 0x1fa0d8
void CCan_Zlzk_Yjy01_Ts::DealCarInfo13(int4 a0,uint1 *a1)
{
  *(unsigned int *)(a0 + 0x1174) = 1;
  *(unsigned int *)(a0 + 0x1178) = 1;
  *(uint4 *)(a0 + 0x117c) = (uint4)(*a1 >> 6);
  *(uint4 *)(a0 + 0x1180) = *a1 & 3;
  *(uint4 *)(a0 + 0x1184) = (uint4)a1[1];
  *(uint4 *)(a0 + 0x1188) = (uint4)a1[2];
  *(uint4 *)(a0 + 0x118c) = (uint4)a1[3] + (uint4)a1[4] * 0x100;
  return;
}


// Function: CCan_Zlzk_Yjy01_Ts::DealCarInfo14 @ 0x1fa108
void CCan_Zlzk_Yjy01_Ts::DealCarInfo14(int4 a0,uint1 *a1)
{
  *(unsigned int *)(a0 + 0x1190) = 1;
  *(unsigned int *)(a0 + 0x1194) = 1;
  *(uint4 *)(a0 + 0x1198) = *a1 & 1;
  *(uint4 *)(a0 + 0x119c) = (*a1 & 3) >> 1;
  *(uint4 *)(a0 + 0x11a0) = (*a1 & 7) >> 2;
  *(uint4 *)(a0 + 0x11a4) = (*a1 & 0xf) >> 3;
  *(uint4 *)(a0 + 0x11a8) = (*a1 & 0x1f) >> 4;
  *(uint4 *)(a0 + 0x11ac) = (*a1 & 0x3f) >> 5;
  *(uint4 *)(a0 + 0x11b0) = (*a1 & 0x7f) >> 6;
  *(uint4 *)(a0 + 0x11b4) = (uint4)(*a1 >> 7);
  *(uint4 *)(a0 + 0x11b8) = a1[1] & 1;
  *(uint4 *)(a0 + 0x11bc) = (a1[1] & 3) >> 1;
  return;
}


// Function: CCan_Zlzk_Yjy01_Ts::DealCarInfo15 @ 0x1fa166
void CCan_Zlzk_Yjy01_Ts::DealCarInfo15(int4 a0,uint1 *a1)
{
  *(unsigned int *)(a0 + 0x11c0) = 1;
  *(unsigned int *)(a0 + 0x11c4) = 1;
  *(uint4 *)(a0 + 0x11c8) = *a1 & 1;
  *(uint4 *)(a0 + 0x11cc) = (*a1 & 3) >> 1;
  *(uint4 *)(a0 + 0x11d0) = (*a1 & 7) >> 2;
  *(uint4 *)(a0 + 0x11d4) = (*a1 & 0xf) >> 3;
  *(uint4 *)(a0 + 0x11d8) = (*a1 & 0x1f) >> 4;
  *(uint4 *)(a0 + 0x11dc) = (uint4)a1[1];
  *(uint4 *)(a0 + 0x11e0) = (uint4)a1[2];
  *(uint4 *)(a0 + 0x11e4) = (uint4)a1[3] + (uint4)a1[4] * 0x100;
  *(uint4 *)(a0 + 0x11e8) = (uint4)a1[5] + (uint4)a1[6] * 0x100;
  *(uint4 *)(a0 + 0x11ec) = (uint4)a1[7] + (uint4)a1[8] * 0x100;
  *(uint4 *)(a0 + 0x11f0) = (uint4)a1[9] + (uint4)a1[10] * 0x100;
  *(uint4 *)(a0 + 0x11f4) = (uint4)a1[0xb] + (uint4)a1[0xc] * 0x100;
  *(uint4 *)(a0 + 0x11f8) = (uint4)a1[0xd] + (uint4)a1[0xe] * 0x100;
  *(uint4 *)(a0 + 0x11fc) = (uint4)a1[0xf] + (uint4)a1[0x10] * 0x100;
  *(uint4 *)(a0 + 0x1200) = (uint4)a1[0x11] + (uint4)a1[0x12] * 0x100;
  *(uint4 *)(a0 + 0x1204) = (uint4)a1[0x13] + (uint4)a1[0x14] * 0x100;
  return;
}


// Function: CCan_Zlzk_Yjy01_Ts::DealCarInfo16 @ 0x1fa206
void CCan_Zlzk_Yjy01_Ts::DealCarInfo16(int4 a0,uint1 *a1)
{
  *(unsigned int *)(a0 + 0x1208) = 1;
  *(unsigned int *)(a0 + 0x120c) = 1;
  *(uint4 *)(a0 + 0x1210) = *a1 & 3;
  *(uint4 *)(a0 + 0x1214) = (*a1 & 0xf) >> 2;
  *(uint4 *)(a0 + 0x1218) = (*a1 & 0x3f) >> 4;
  *(uint4 *)(a0 + 0x121c) = (uint4)(*a1 >> 6);
  *(uint4 *)(a0 + 0x1220) = a1[1] & 3;
  *(uint4 *)(a0 + 0x1224) = (a1[1] & 0xf) >> 2;
  *(uint4 *)(a0 + 0x1228) = (a1[1] & 0x3f) >> 4;
  *(uint4 *)(a0 + 0x122c) = (a1[1] & 0x7f) >> 6;
  return;
}


// Function: CCan_Zlzk_Yjy01_Ts::DealCarInfo17 @ 0x1fa254
void CCan_Zlzk_Yjy01_Ts::DealCarInfo17(int4 a0,uint1 *a1)
{
  *(unsigned int *)(a0 + 0x1230) = 1;
  *(unsigned int *)(a0 + 0x1234) = 1;
  *(uint4 *)(a0 + 0x1238) = *a1 & 3;
  *(uint4 *)(a0 + 0x123c) = (*a1 & 0xf) >> 2;
  *(uint4 *)(a0 + 0x1240) = (*a1 & 0x3f) >> 4;
  *(uint4 *)(a0 + 0x1244) = (uint4)(*a1 >> 6);
  *(uint4 *)(a0 + 0x1248) = a1[1] & 3;
  *(uint4 *)(a0 + 0x124c) = (a1[1] & 0xf) >> 2;
  *(uint4 *)(a0 + 0x1250) = (a1[1] & 0x3f) >> 4;
  *(uint4 *)(a0 + 0x1254) = (a1[1] & 0x7f) >> 6;
  return;
}


// Function: CCan_Zlzk_Yjy01_Ts::DealSetData @ 0x1fa2a2
void CCan_Zlzk_Yjy01_Ts::DealSetData(int4 a0,uint1 *a1)
{
  *(unsigned int *)(a0 + 0x1258) = 1;
  *(unsigned int *)(a0 + 0x125c) = 1;
  *(uint4 *)(a0 + 0x1260) = *a1 & 3;
  *(uint4 *)(a0 + 0x1264) = (*a1 & 0x3f) >> 4;
  return;
}


// Function: CCan_Zlzk_Yjy01_Ts::CalcRadar @ 0x1fa2c2
unsigned int CCan_Zlzk_Yjy01_Ts::CalcRadar(unsigned int a0,uint4 a1) // return-dupe
{
  if (a1 < 6)
    return 1;
  if (0x10 <= a1) {
    if (0x1f <= a1)
      return 0;
    return 3;
  }
  return 2;
}


// Function: CCan_Zlzk_Yjy01_Ts::DealRadar @ 0x1fa2dc
void CCan_Zlzk_Yjy01_Ts::DealRadar(void *a0,uint1 *a1)
{
  uint1 v1;
  unsigned int v2; // r0
  
  memset((void *)((int4)a0 + 0x2dc),0,0x1c);
  ((unsigned int *)a0)[0xb8] = 1;
  ((unsigned int *)a0)[0xb7] = 1;
  ((unsigned int *)a0)[0xbd] = _Z12GetTickCountv();
  v1 = *a1;
  ((unsigned int *)a0)[0xb9] = _ZN18CCan_Zlzk_Yjy01_Ts9CalcRadarEh(a0,v1 & 0x7f);
  v1 = a1[1];
  ((unsigned int *)a0)[0xba] = _ZN18CCan_Zlzk_Yjy01_Ts9CalcRadarEh(a0,v1 & 0x7f);
  v1 = a1[2];
  ((unsigned int *)a0)[0xbb] = _ZN18CCan_Zlzk_Yjy01_Ts9CalcRadarEh(a0,v1 & 0x7f);
  v1 = a1[3];
  ((unsigned int *)a0)[0xbc] = _ZN18CCan_Zlzk_Yjy01_Ts9CalcRadarEh(a0,v1 & 0x7f);
  memset((void *)((int4)a0 + 0x2f8),0,0x1c);
  ((unsigned int *)a0)[0xbf] = 1;
  ((unsigned int *)a0)[0xbe] = 1;
  ((unsigned int *)a0)[0xc4] = _Z12GetTickCountv();
  v2 = _ZN18CCan_Zlzk_Yjy01_Ts9CalcRadarEh(a0,a1[4] & 0x7f);
  ((unsigned int *)a0)[0xc0] = v2;
  ((unsigned int *)a0)[0xc1] = v2;
  v2 = _ZN18CCan_Zlzk_Yjy01_Ts9CalcRadarEh(a0,a1[5] & 0x7f);
  ((unsigned int *)a0)[0xc3] = v2;
  ((unsigned int *)a0)[0xc2] = v2;
  memset((void *)((int4)a0 + 0x330),0,0x1c);
  ((unsigned int *)a0)[0xcd] = 1;
  ((unsigned int *)a0)[0xcc] = 1;
  v1 = a1[6];
  ((unsigned int *)a0)[0xce] = _ZN18CCan_Zlzk_Yjy01_Ts9CalcRadarEh(a0,v1 & 0x7f);
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCan_Zlzk_Yjy01_Ts::DealVer @ 0x1fa3b6
void CCan_Zlzk_Yjy01_Ts::DealVer(void *a0,int4 a1)
{
  int4 v1; // r2
  int4 v2; // r3
  
  memset((void *)((int4)a0 + 0x34c),0,0x50);
  if (0x20 <= ((int4 *)a0)[0x3bf])
    ((unsigned int *)a0)[0x3bf] = 0x1f;
  v1 = ((int4 *)a0)[0x3bf];
  ((unsigned int *)a0)[0x2c8] = 0;
  while (v2 = ((int4 *)a0)[0x2c8], v2 < v1) {
    ((char *)a0)[v2 + 0x354] = *(char *)(a1 + v2);
    ((int4 *)a0)[0x2c8] = v2 + 1;
  }
  ((unsigned int *)a0)[0xd3] = 1;
  ((unsigned int *)a0)[0xd4] = 1;
  return;
}


// Function: CCan_Zlzk_Yjy01_Ts::HandleCanCmd @ 0x1fa404
unsigned int CCan_Zlzk_Yjy01_Ts::HandleCanCmd(void *a0,void *a1,unsigned int a2,unsigned int a3)
{
  uint1 v1;
  uint1 v2;
  int4 v3; // r1
  
  v1 = ((uint1 *)a1)[2];
  v3 = (int4)a1 + 3;
  ((uint4 *)a0)[0x3bf] = (uint4)v1;
  v2 = ((uint1 *)a1)[1];
  if (v2 != 0xb) { // branch-flip
    if (0xc <= v2) { // branch-flip
      if (v2 != 0x10) { // branch-flip
        if (0x11 <= v2) { // branch-flip
          if (v2 != 0x30) { // branch-flip
            if (0x31 <= v2) { // branch-flip
              if (v2 != 0x31) { // branch-flip
                if (v2 == 0x7f)
                  _ZN18CCan_Zlzk_Yjy01_Ts7DealVerEPh(a0,v3,0x7f);
              }
              else {
                _ZN18CCan_Zlzk_Yjy01_Ts9DealRadarEPh(a0,v3,0x31);
              }
            }
            else if (v2 != 0x11) { // branch-flip
              if (v2 == 0x12)
                _ZN18CCan_Zlzk_Yjy01_Ts11DealSetDataEPh(a0,v3);
            }
            else {
              _ZN18CCan_Zlzk_Yjy01_Ts13DealCarInfo17EPh(a0,v3);
            }
          }
          else {
            _ZN18CCan_Zlzk_Yjy01_Ts12DealBaseInfoEPh(a0,v3);
          }
        }
        else if (v2 != 0xd) { // branch-flip
          if (0xd <= v2) { // branch-flip
            if (v2 != 0xe) { // branch-flip
              if (v2 == 0xf)
                _ZN18CCan_Zlzk_Yjy01_Ts13DealCarInfo15EPh(a0,v3);
            }
            else {
              _ZN18CCan_Zlzk_Yjy01_Ts13DealCarInfo14EPh(a0,v3);
            }
          }
          else {
            _ZN18CCan_Zlzk_Yjy01_Ts13DealCarInfo12EPh(a0,v3);
          }
        }
        else {
          _ZN18CCan_Zlzk_Yjy01_Ts13DealCarInfo13EPh(a0,v3);
        }
      }
      else {
        _ZN18CCan_Zlzk_Yjy01_Ts13DealCarInfo16EPh(a0,v3);
      }
    }
    else if (v2 != 5) { // branch-flip
      if (6 <= v2) { // branch-flip
        if (v2 != 8) { // branch-flip
          if (9 <= v2) { // branch-flip
            if (v2 != 9) { // branch-flip
              if (v2 == 10)
                _ZN18CCan_Zlzk_Yjy01_Ts13DealCarInfo10EPh(a0,v3);
            }
            else {
              _ZN18CCan_Zlzk_Yjy01_Ts12DealCarInfo9EPh(a0,v3);
            }
          }
          else if (v2 != 6) { // branch-flip
            if (v2 == 7)
              _ZN18CCan_Zlzk_Yjy01_Ts12DealCarInfo7EPh(a0,v3);
          }
          else {
            _ZN18CCan_Zlzk_Yjy01_Ts12DealCarInfo6EPh(a0,v3);
          }
        }
        else {
          _ZN18CCan_Zlzk_Yjy01_Ts12DealCarInfo8EPh(a0,v3);
        }
      }
      else if (v2 != 2) { // branch-flip
        if (3 <= v2) { // branch-flip
          if (v2 != 3) { // branch-flip
            if (v2 == 4)
              _ZN18CCan_Zlzk_Yjy01_Ts12DealCarInfo4EPh(a0,v3);
          }
          else {
            _ZN18CCan_Zlzk_Yjy01_Ts12DealCarInfo3EPh(a0,v3);
          }
        }
        else if (v2 == 1)
          _ZN18CCan_Zlzk_Yjy01_Ts12DealCarInfo1EPh(a0,v3);
      }
      else {
        _ZN18CCan_Zlzk_Yjy01_Ts12DealCarInfo2EPh(a0,v3);
      }
    }
    else {
      _ZN18CCan_Zlzk_Yjy01_Ts12DealCarInfo5EPh(a0,v3);
    }
  }
  else {
    _ZN18CCan_Zlzk_Yjy01_Ts13DealCarInfo11EPh(a0,v3,(uint4)v1,0xb,a3);
  }
  return 0;
}


// Function: CCan_Zlzk_Yjy01_Ts::Timer @ 0x1fa516
void CCan_Zlzk_Yjy01_Ts::Timer(void *a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe x2
{
  if (((char *)a0)[0x1268])
    return;
  if (!((int4 *)a0)[0xd4]) {
    _ZN18CCan_Zlzk_Yjy01_Ts5QueryEhh(a0,0x7f,0,0,a3);
    ((char *)a0)[0x1269] = ((char *)a0)[0x1269] + '\x01';
  }
  if ((!((int4 *)a0)[0xd4]) && (((uint1 *)a0)[0x1269] <= 3))
    return;
  ((char *)a0)[0x1268] = 0;
  ((char *)a0)[0x1269] = 0;
  return;
}


// Function: CCan_Zlzk_Yjy01_Ts::SendSourceInfo @ 0x1fa55c
unsigned int CCan_Zlzk_Yjy01_Ts::SendSourceInfo(void)
{
  _ZN18CCan_Zlzk_Yjy01_Ts5TimerEv();
  return 0;
}

