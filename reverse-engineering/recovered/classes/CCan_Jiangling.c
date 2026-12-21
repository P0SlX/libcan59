// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCan_Jiangling::CarSet @ 0x13c76e
void CCan_Jiangling::CarSet(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0xe0,a1,a2,a3);
  return;
}


// Function: CCan_Jiangling::CCan_Jiangling @ 0x13bea4
unsigned int * CCan_Jiangling::CCan_Jiangling(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x249940;
  _ZN4CCan10SetCanTypeEj(a0,0x1c);
  memset(&a0[0x420],0,10);
  memset(&a0[0x3c6],0,0x34);
  memset(&a0[0x3d3],0,0x18);
  memset(&a0[0x3d9],0,0x18);
  memset(&a0[0x3df],0,0x7c);
  memset(&a0[0x3fe],0,0x20);
  *(char *)&a0[0x424] = 0;
  memset(&a0[0xd3],0,0x50);
  memset(&a0[0x406],0,0xc);
  memset(&a0[0x409],0,0x48);
  memset(&a0[0x41b],0,0x14);
  if (_ZN10CCanHanler10GetFsCanTpEv() == 0x4f)
    _ZN4CCan13SetSubTypeMaxEj(a0,1);
  return a0;
}


// Function: CCan_Jiangling::Start @ 0x13be66
unsigned int CCan_Jiangling::Start(void)
{
  return 0;
}


// Function: CCan_Jiangling::Stop @ 0x13be6a
unsigned int CCan_Jiangling::Stop(void)
{
  return 0;
}


// Function: CCan_Jiangling::SendSourceInfo @ 0x13be6e
unsigned int CCan_Jiangling::SendSourceInfo(void)
{
  return 0;
}


// Function: CCan_Jiangling::~CCan_Jiangling @ 0x13be74
unsigned int * CCan_Jiangling::~CCan_Jiangling(unsigned int *a0)
{
  *a0 = 0x249940;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCan_Jiangling::~CCan_Jiangling @ 0x13be90
unsigned int CCan_Jiangling::~CCan_Jiangling(unsigned int a0)
{
  _ZN14CCan_JianglingD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCan_Jiangling::DealSWKey @ 0x13bf64
void CCan_Jiangling::DealSWKey(unsigned int a0,unsigned int a1,int4 a2) // return-dupe x2
{
  unsigned int v1;
  
  v1 = a1;
  if (_ZN10CCanHanler10GetFsCanTpEv() != 0x4f)
    return;
  if (a2 != 1) {
    _ZN4CCan10DealVolKeyEiiii(a0,1,2,a1,a2 == 2,v1);
    return;
  }
  switch(a1) {
    case 1:
      v1 = 0x10001;
      break;
    case 2:
      v1 = 0x10002;
      break;
    case 3:
      v1 = 0x10044;
      break;
    case 4:
      v1 = 0x10043;
      break;
    case 5:
      v1 = 0x10003;
      break;
    case 6:
      v1 = 0x10000;
      break;
    case 7:
      v1 = 0x10005;
      break;
    case 8:
      v1 = 0x10054;
      break;
    case 9:
      v1 = 0x10014;
      break;
    default:
      return;
    
  }
  _ZN4CCan15HandleKeyDirectEi(a0,v1); // tail-call
  return;
}


// Function: CCan_Jiangling::DealCarInfo @ 0x13c008
void CCan_Jiangling::DealCarInfo(void *a0,uint1 *a1)
{
  uint1 v1;
  int4 v2; // r2
  int4 v3; // r4
  int4 v4; // r5
  uint4 v5; // r6
  int4 v6; // r7
  
  ((unsigned int *)a0)[0x3c6] = 1;
  ((unsigned int *)a0)[0x3c7] = 1;
  v5 = *a1 >> 7;
  ((uint4 *)a0)[0x3c8] = v5;
  ((uint4 *)a0)[0x3c9] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[0x3ca] = (*a1 & 0x3f) >> 5;
  v6 = -((int4)((uint4)*a1 << 0x1b) >> 0x1f);
  ((int4 *)a0)[0x3cb] = v6;
  v4 = -((int4)((uint4)*a1 << 0x1c) >> 0x1f);
  ((int4 *)a0)[0x3cc] = v4;
  v3 = -((int4)((uint4)*a1 << 0x1d) >> 0x1f);
  ((int4 *)a0)[0x3cd] = v3;
  v1 = *a1;
  ((unsigned int *)a0)[0x3fe] = 1;
  ((unsigned int *)a0)[0x3ff] = 1;
  v2 = -((int4)((uint4)v1 << 0x1e) >> 0x1f);
  ((int4 *)a0)[0x3ce] = v2;
  *(uint4 *)((int4)a0 + 0x1000) = v5;
  if (v6)
    *(uint4 *)((int4)a0 + 0x1000) = v5 + 1;
  if (v4)
    *(int4 *)((int4)a0 + 0x1000) = *(int4 *)((int4)a0 + 0x1000) + 1;
  if (v3)
    *(int4 *)((int4)a0 + 0x1000) = *(int4 *)((int4)a0 + 0x1000) + 1;
  if (v2)
    *(int4 *)((int4)a0 + 0x1000) = *(int4 *)((int4)a0 + 0x1000) + 1;
  ((uint4 *)a0)[0x3cf] = (uint4)a1[1];
  ((int4 *)a0)[0x3d0] = (uint4)a1[5] + (uint4)a1[4] * 0x100;
  ((int4 *)a0)[0x3d1] = (uint4)a1[7] + (uint4)a1[6] * 0x100;
  ((int4 *)a0)[0x3d2] = (uint4)a1[9] + (uint4)a1[8] * 0x100;
  return;
}


// Function: CCan_Jiangling::DealBatInfo @ 0x13c0bc
void CCan_Jiangling::DealBatInfo(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x3d3] = 1;
  ((unsigned int *)a0)[0x3d4] = 1;
  ((int4 *)a0)[0x3d5] = (uint4)a1[1] + (uint4)*a1 * 0x100;
  ((int4 *)a0)[0x3d6] = (uint4)a1[3] + (uint4)a1[2] * 0x100;
  ((int4 *)a0)[0x3d7] = (uint4)a1[5] + (uint4)a1[4] * 0x100;
  ((int4 *)a0)[0x3d8] = (uint4)a1[7] + (uint4)a1[6] * 0x100;
  return;
}


// Function: CCan_Jiangling::DealBatListInfo @ 0x13c0f8
void CCan_Jiangling::DealBatListInfo(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x3d9] = 1;
  ((unsigned int *)a0)[0x3da] = 1;
  ((uint4 *)a0)[0x3db] = (uint4)*a1;
  ((uint4 *)a0)[0x3dc] = (uint4)a1[1];
  ((int4 *)a0)[0x3dd] = (uint4)a1[3] + (uint4)a1[2] * 0x100;
  ((int4 *)a0)[0x3de] = (uint4)a1[5] + (uint4)a1[4] * 0x100;
  return;
}


// Function: CCan_Jiangling::DealCarFaultInfo @ 0x13c128
void CCan_Jiangling::DealCarFaultInfo(void *a0,uint1 *a1) // return-dupe
{
  uint1 v1;
  uint4 v10; // r2
  uint4 v11; // r2
  uint4 v12; // r2
  uint4 v13; // r2
  uint4 v14; // r2
  uint4 v15; // r2
  uint4 v16; // r2
  uint4 v17; // r2
  uint4 v18; // r2
  uint4 v19; // r2
  uint1 v2;
  uint4 v20; // r2
  int4 v21; // r2
  int4 v22; // r4
  int4 v23; // r7
  int4 v24; // r8
  int4 v25; // r9
  uint4 v26; // r10
  int4 v27; // r11
  int4 v28; // r12
  uint1 v3;
  uint1 v4;
  uint1 v5;
  uint1 v6;
  uint4 v7; // r2
  uint4 v8; // r2
  uint4 v9; // r2
  
  ((unsigned int *)a0)[0x3df] = 1;
  ((unsigned int *)a0)[0x3e0] = 1;
  v26 = *a1 >> 7;
  ((uint4 *)a0)[0x3e1] = v26;
  v25 = -((int4)((uint4)*a1 << 0x1a) >> 0x1f);
  ((int4 *)a0)[0x3e2] = v25;
  v24 = -((int4)((uint4)*a1 << 0x1c) >> 0x1f);
  ((int4 *)a0)[0x3e3] = v24;
  v28 = -((int4)((uint4)*a1 << 0x1d) >> 0x1f);
  ((int4 *)a0)[0x3e4] = v28;
  v23 = -((int4)((uint4)*a1 << 0x1e) >> 0x1f);
  ((int4 *)a0)[0x3e5] = v23;
  v1 = *a1;
  ((uint4 *)a0)[0x3e6] = v1 & 1;
  v2 = a1[1];
  ((uint4 *)a0)[999] = (uint4)(v2 >> 7);
  v22 = -((int4)((uint4)a1[1] << 0x1b) >> 0x1f);
  ((int4 *)a0)[1000] = v22;
  v7 = (a1[1] & 0xf) >> 3;
  ((uint4 *)a0)[0x3e9] = v7;
  ((uint4 *)a0)[0x3ea] = (a1[1] & 3) >> 1;
  v8 = (a1[2] & 0x7f) >> 6;
  ((uint4 *)a0)[0x3eb] = v8;
  v9 = (a1[2] & 7) >> 2;
  ((uint4 *)a0)[0x3ec] = v9;
  v10 = (a1[2] & 3) >> 1;
  ((uint4 *)a0)[0x3ed] = v10;
  v3 = a1[2];
  ((uint4 *)a0)[0x3ee] = v3 & 1;
  v11 = (a1[3] & 0x3f) >> 5;
  ((uint4 *)a0)[0x3ef] = v11;
  v12 = (a1[3] & 0x1f) >> 4;
  ((uint4 *)a0)[0x3f0] = v12;
  v4 = a1[4];
  ((uint4 *)a0)[0x3f1] = (uint4)(v4 >> 7);
  v13 = (a1[4] & 0x7f) >> 6;
  ((uint4 *)a0)[0x3f2] = v13;
  v14 = (a1[4] & 0xf) >> 3;
  ((uint4 *)a0)[0x3f3] = v14;
  v15 = (a1[4] & 7) >> 2;
  ((uint4 *)a0)[0x3f4] = v15;
  v16 = (a1[4] & 3) >> 1;
  ((uint4 *)a0)[0x3f5] = v16;
  v5 = a1[5];
  ((uint4 *)a0)[0x3f6] = (uint4)(v5 >> 7);
  v17 = (a1[5] & 0x7f) >> 6;
  ((uint4 *)a0)[0x3f7] = v17;
  v18 = (a1[5] & 0x3f) >> 5;
  ((uint4 *)a0)[0x3f8] = v18;
  v19 = (a1[5] & 0x1f) >> 4;
  ((uint4 *)a0)[0x3f9] = v19;
  v20 = (a1[5] & 0xf) >> 3;
  ((uint4 *)a0)[0x3fa] = v20;
  v27 = -((int4)((uint4)a1[5] << 0x1d) >> 0x1f);
  ((int4 *)a0)[0x3fb] = v27;
  v21 = -((int4)((uint4)a1[5] << 0x1e) >> 0x1f);
  ((int4 *)a0)[0x3fc] = v21;
  v6 = a1[5];
  ((unsigned int *)a0)[0x3fe] = 1;
  ((unsigned int *)a0)[0x3ff] = 1;
  ((uint4 *)a0)[0x3fd] = v6 & 1;
  ((uint4 *)a0)[0x401] = v26;
  if (v25)
    ((int4 *)a0)[0x401] = v26 + 1;
  if (v24)
    ((int4 *)a0)[0x401] = ((int4 *)a0)[0x401] + 1;
  if (v28)
    ((int4 *)a0)[0x401] = ((int4 *)a0)[0x401] + 1;
  if (v23)
    ((int4 *)a0)[0x401] = ((int4 *)a0)[0x401] + 1;
  if (v1 & 1)
    ((int4 *)a0)[0x401] = ((int4 *)a0)[0x401] + 1;
  if ((v2 >> 7))
    ((int4 *)a0)[0x401] = ((int4 *)a0)[0x401] + 1;
  if (v22)
    ((int4 *)a0)[0x401] = ((int4 *)a0)[0x401] + 1;
  if (v7)
    ((int4 *)a0)[0x401] = ((int4 *)a0)[0x401] + 1;
  if (v8)
    ((int4 *)a0)[0x401] = ((int4 *)a0)[0x401] + 1;
  if (v9)
    ((int4 *)a0)[0x401] = ((int4 *)a0)[0x401] + 1;
  if (v10)
    ((int4 *)a0)[0x401] = ((int4 *)a0)[0x401] + 1;
  if (v3 & 1)
    ((int4 *)a0)[0x401] = ((int4 *)a0)[0x401] + 1;
  if (v11)
    ((int4 *)a0)[0x401] = ((int4 *)a0)[0x401] + 1;
  if (v12)
    ((int4 *)a0)[0x401] = ((int4 *)a0)[0x401] + 1;
  if ((v4 >> 7))
    ((int4 *)a0)[0x401] = ((int4 *)a0)[0x401] + 1;
  if (v13)
    ((int4 *)a0)[0x401] = ((int4 *)a0)[0x401] + 1;
  if (v14)
    ((int4 *)a0)[0x401] = ((int4 *)a0)[0x401] + 1;
  if (v15)
    ((int4 *)a0)[0x401] = ((int4 *)a0)[0x401] + 1;
  if (v16)
    ((int4 *)a0)[0x401] = ((int4 *)a0)[0x401] + 1;
  if ((v5 >> 7))
    ((int4 *)a0)[0x401] = ((int4 *)a0)[0x401] + 1;
  if (v17)
    ((int4 *)a0)[0x401] = ((int4 *)a0)[0x401] + 1;
  if (v18)
    ((int4 *)a0)[0x401] = ((int4 *)a0)[0x401] + 1;
  if (v19)
    ((int4 *)a0)[0x401] = ((int4 *)a0)[0x401] + 1;
  if (v20)
    ((int4 *)a0)[0x401] = ((int4 *)a0)[0x401] + 1;
  if (v27)
    ((int4 *)a0)[0x401] = ((int4 *)a0)[0x401] + 1;
  if (v21)
    ((int4 *)a0)[0x401] = ((int4 *)a0)[0x401] + 1;
  if (!(v6 & 1))
    return;
  ((int4 *)a0)[0x401] = ((int4 *)a0)[0x401] + 1;
  return;
}


// Function: CCan_Jiangling::Temp2Str @ 0x13c410
void CCan_Jiangling::Temp2Str(void *a0,int4 a1)
{
  unsigned int v1;
  unsigned int v2; // r1
  unsigned int v3; // r3
  int4 v4; // r4
  int4 v5; // r6
  float8 v6;
  
  if (a1) { // branch-flip
    v5 = (int4)a0 + 0x1fc;
    v4 = ((int4 *)a0)[0x77];
  }
  else {
    v4 = ((int4 *)a0)[0x78];
    v5 = (int4)a0 + 0x204;
  }
  if (_ZN10CCanHanler10GetFsCanTpEv() != 0x4f) { // branch-flip
    if (v4 <= 0x10) {
      v1 = 0x22c0a5;
      strcpy(v5,v1); // return-dupe
      return;
    }
    v1 = v3;
    if (0x20 <= v4) {
      v1 = 0x22c0a8;
      strcpy(v5,v1);
      return;
    }
  }
  else {
    if (v4 <= 0x10) {
      v1 = 0x22c0a5;
      strcpy(v5,v1);
      return;
    }
    if (0x30 <= v4) {
      v1 = 0x22c0a8;
      strcpy(v5,v1);
      return;
    }
    if (((char *)a0)[0x1090]) {
      v2 = 0x22c0bc;
      v6 = (float8)(int8)(v4 + -0x10) * 0.5 + 16.0;
      sprintf(v5,v2,SUB84(v6,0),(int4)(((union { double from; unsigned long long to; }){ .from = v6 }).to >> 0x20)); // return-dupe
      return;
    }
    v1 = 0;
  }
  v2 = 0x240246;
  v6 = ((union { unsigned long long from; double to; }){ .from = CONCAT44(v1,v4) }).to;
  sprintf(v5,v2,SUB84(v6,0),(int4)(((union { double from; unsigned long long to; }){ .from = v6 }).to >> 0x20));
  return;
}


// Function: CCan_Jiangling::DealAC @ 0x13c4c4
void CCan_Jiangling::DealAC(void *a0,uint1 *a1)
{
  uint1 v1;
  
  memset((void *)((int4)a0 + 0x184),0,0x158);
  ((unsigned int *)a0)[0x61] = 1;
  ((unsigned int *)a0)[0x62] = 1;
  ((uint4 *)a0)[99] = *a1 & 1;
  ((uint4 *)a0)[0x88] = (*a1 & 3) >> 1;
  ((uint4 *)a0)[100] = (*a1 & 7) >> 2;
  ((uint4 *)a0)[0x73] = (*a1 & 0xf) >> 3;
  ((uint4 *)a0)[0x74] = (*a1 & 0x1f) >> 4;
  ((uint4 *)a0)[0x72] = (*a1 & 0x3f) >> 5;
  ((uint4 *)a0)[0x6b] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[0x66] = (uint4)(*a1 >> 7);
  ((uint4 *)a0)[0x68] = (uint4)(a1[1] >> 7);
  v1 = a1[1];
  ((uint4 *)a0)[0x75] = v1 & 0xf;
  if (8 <= (v1 & 0xf))
    ((unsigned int *)a0)[0x75] = 7;
  ((uint4 *)a0)[0x77] = (uint4)a1[2];
  ((uint4 *)a0)[0x78] = (uint4)a1[2];
  ((uint1 *)a0)[0x1090] = a1[5] & 0x80;
  _ZN14CCan_Jiangling8Temp2StrEi(a0,1);
  _ZN14CCan_Jiangling8Temp2StrEi(a0,0);
  ((uint4 *)a0)[0x89] = (uint4)a1[3];
  ((uint4 *)a0)[0x8a] = a1[4] & 1;
  ((uint4 *)a0)[0x8b] = (a1[4] & 3) >> 1;
  ((uint4 *)a0)[0x8c] = (a1[4] & 7) >> 2;
  ((uint4 *)a0)[0x8d] = (a1[4] & 0xf) >> 3;
  ((uint4 *)a0)[0x8e] = (a1[4] & 0x1f) >> 4;
  if (_ZN10CCanHanler10GetFsCanTpEv() == 0x4f)
    ((uint4 *)a0)[0x76] = a1[5] & 0x7f;
  if ((memcmp((void *)((int4)a0 + 0x1080),a1,10)) && (memcpy((void *)((int4)a0 + 0x1080),a1,10), ((int4 *)a0)[0x62])) {
    _ZN4CCan8HandleACEv(a0); // tail-call
    return;
  }
  return;
}


// Function: CCan_Jiangling::DealVer @ 0x13c5e6
void CCan_Jiangling::DealVer(void *a0,int4 a1)
{
  int4 v1; // r2
  int4 v2; // r3
  
  memset((void *)((int4)a0 + 0x34c),0,0x50);
  if (0x1f <= ((int4 *)a0)[0x3bf])
    ((unsigned int *)a0)[0x3bf] = 0x1e;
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


// Function: CCan_Jiangling::DealCarSet @ 0x13c634
void CCan_Jiangling::DealCarSet(int4 a0,char *a1) // return-dupe
{
  if (*a1 != '\x01')
    return;
  *(unsigned int *)(a0 + 0x1018) = 1;
  *(unsigned int *)(a0 + 0x101c) = 1;
  *(uint4 *)(a0 + 0x1020) = (uint4)(uint1)a1[1];
  return;
}


// Function: CCan_Jiangling::DealBms5 @ 0x13c64c
void CCan_Jiangling::DealBms5(int4 a0,uint1 *a1)
{
  *(unsigned int *)(a0 + 0x1024) = 1;
  *(unsigned int *)(a0 + 0x1028) = 1;
  *(uint4 *)(a0 + 0x102c) = (uint4)*a1;
  *(uint4 *)(a0 + 0x1030) = (uint4)a1[1];
  *(uint4 *)(a0 + 0x1034) = (uint4)a1[2];
  *(uint4 *)(a0 + 0x1038) = (uint4)a1[3];
  *(uint4 *)(a0 + 0x103c) = (uint4)a1[5] + (uint4)a1[4] * 0x100;
  *(uint4 *)(a0 + 0x1040) = (uint4)a1[7] + (uint4)a1[6] * 0x100;
  *(uint4 *)(a0 + 0x1044) = (uint4)a1[8];
  *(uint4 *)(a0 + 0x1048) = (uint4)a1[9];
  *(uint4 *)(a0 + 0x104c) = (uint4)a1[0xb] + (uint4)a1[10] * 0x100;
  *(uint4 *)(a0 + 0x1050) = (uint4)a1[0xd] + (uint4)a1[0xc] * 0x100;
  *(uint4 *)(a0 + 0x1054) = (uint4)a1[0xe];
  *(uint4 *)(a0 + 0x1058) = (uint4)a1[0xf];
  *(uint4 *)(a0 + 0x105c) = (uint4)a1[0x10];
  *(uint4 *)(a0 + 0x1060) = (uint4)a1[0x11];
  *(uint4 *)(a0 + 0x1064) = (uint4)a1[0x12];
  *(uint4 *)(a0 + 0x1068) = (uint4)a1[0x13];
  return;
}


// Function: CCan_Jiangling::DealBms6 @ 0x13c6ba
void CCan_Jiangling::DealBms6(int4 a0,uint1 *a1)
{
  *(unsigned int *)(a0 + 0x106c) = 1;
  *(unsigned int *)(a0 + 0x1070) = 1;
  *(uint4 *)(a0 + 0x1074) = (uint4)a1[1] + (uint4)*a1 * 0x100;
  *(uint4 *)(a0 + 0x1078) = (uint4)a1[4] + ((uint4)a1[3] + (uint4)a1[2] * 0x100) * 0x100;
  *(uint4 *)(a0 + 0x107c) = (uint4)a1[6] + (uint4)a1[5] * 0x100;
  return;
}


// Function: CCan_Jiangling::HandleCanCmd @ 0x13c6ea
void CCan_Jiangling::HandleCanCmd(void *a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x4
{
  uint1 v1;
  int4 v2; // r1
  
  v2 = (int4)a1 + 3;
  ((uint4 *)a0)[0x3bf] = (uint4)((uint1 *)a1)[2];
  v1 = ((uint1 *)a1)[1];
  if (v1 == 0x80) {
    _ZN14CCan_Jiangling11DealBatInfoEPh(a0,v2,a1,0x80,a3);
    return;
  }
  if (0x80 < v1) {
    if (v1 == 0xb0) {
      _ZN14CCan_Jiangling10DealCarSetEPh(a0,v2);
      return;
    }
    if (0xb0 < v1) {
      if (v1 == 0xc0) {
        _ZN14CCan_Jiangling8DealBms5EPh(a0,v2);
        return;
      }
      if (v1 != 0xc1)
        return;
      _ZN14CCan_Jiangling8DealBms6EPh(a0,v2);
      return;
    }
    if (v1 == 0x90) {
      _ZN14CCan_Jiangling15DealBatListInfoEPh(a0,v2);
      return;
    }
    if (v1 != 0xa0)
      return;
    _ZN14CCan_Jiangling16DealCarFaultInfoEPh();
    return;
  }
  if (v1 == 0x30) {
    _ZN14CCan_Jiangling7DealVerEPh(a0,v2,0x30);
    return;
  }
  if (v1 <= 0x30) {
    if (v1 != 0x20)
      return;
    _ZN14CCan_Jiangling9DealSWKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
    return;
  }
  if (v1 == 0x60) {
    _ZN14CCan_Jiangling6DealACEPh(a0,v2);
    return;
  }
  if (v1 != 0x70)
    return;
  _ZN14CCan_Jiangling11DealCarInfoEPh(a0,v2);
  return;
}

