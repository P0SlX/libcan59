// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCan_Shudu_8686_Ts::CCan_Shudu_8686_Ts @ 0x1fda44
unsigned int * CCan_Shudu_8686_Ts::CCan_Shudu_8686_Ts(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x2526b0;
  _ZN4CCan10SetCanTypeEj(a0,0x1b4);
  _ZN4CCan13SetSubTypeMaxEj(a0,2);
  memset(&a0[0x3c6],0,0x10);
  memset(&a0[0x3ca],0,3);
  memset(&a0[0x3cb],0,0x2c);
  memset(&a0[0x3d6],0,0x34);
  memset(&a0[0x3e3],0,100);
  memset(&a0[0x3fc],0,0x20);
  memset(&a0[0x404],0,0x2c);
  memset(&a0[0x40f],0,0x10);
  memset(&a0[0x413],0,6);
  memset((void *)((int4)a0 + 0x1052),0,6);
  memset(&a0[0x416],0,3);
  ((char *)a0)[0x105b] = 0;
  *(char *)&a0[0x417] = 0;
  a0[0x418] = 0;
  return a0;
}


// Function: CCan_Shudu_8686_Ts::Query @ 0x1fde4c
void CCan_Shudu_8686_Ts::Query(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0x90,&v1,2,a0);
  return;
}


// Function: CCan_Shudu_8686_Ts::CarSet @ 0x1fdeb0
void CCan_Shudu_8686_Ts::CarSet(int4 *a0,unsigned int a1,char a2,char a3,char a4,char a5,char a6,char a7,char a8,char a9)
{
  int4 *v1;
  int4 v10; // stack - 0x14
  char v2; // stack - 0x1c
  char v3; // stack - 0x1b
  char v4; // stack - 0x1a
  char v5; // stack - 0x19
  char v6; // stack - 0x18
  char v7; // stack - 0x17
  char v8; // stack - 0x16
  char v9; // stack - 0x15
  
  v1 = dat_252818;
  v10 = *dat_252818;
  v4 = a4;
  v5 = a5;
  v6 = a6;
  v7 = a7;
  v8 = a8;
  v9 = a9;
  v2 = a2;
  v3 = a3;
  (**(code **)(*a0 + 0x2c))(a0,a1,&v2,8);
  if (v10 != *v1)
    __stack_chk_fail(); // no-return
  return;
}


// Function: CCan_Shudu_8686_Ts::Stop @ 0x1fd9ee
unsigned int CCan_Shudu_8686_Ts::Stop(void)
{
  _ZN4CCan10DisconnectEv();
  return 0;
}


// Function: CCan_Shudu_8686_Ts::Start @ 0x1fd9f8
unsigned int CCan_Shudu_8686_Ts::Start(int4 *a0)
{
  _ZN4CCan10DisconnectEv();
  _Z5Sleepi(10);
  (**(code **)(*a0 + 0x18))(a0);
  return 0;
}


// Function: CCan_Shudu_8686_Ts::~CCan_Shudu_8686_Ts @ 0x1fda14
unsigned int * CCan_Shudu_8686_Ts::~CCan_Shudu_8686_Ts(unsigned int *a0)
{
  *a0 = 0x2526b0;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCan_Shudu_8686_Ts::~CCan_Shudu_8686_Ts @ 0x1fda30
unsigned int CCan_Shudu_8686_Ts::~CCan_Shudu_8686_Ts(unsigned int a0)
{
  _ZN18CCan_Shudu_8686_TsD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCan_Shudu_8686_Ts::SendCarType @ 0x1fdb20
unsigned long long CCan_Shudu_8686_Ts::SendCarType(int4 *a0,uint4 a1,unsigned int a2)
{
  char v1; // r0
  uint4 v2; // r0
  unsigned int v3; // r0
  uint4 v4; // stack - 0x14
  unsigned int v5; // stack - 0x10
  
  v4 = a1;
  v5 = a2;
  v2 = _Z12GetTickCountv(a0,a1);
  if (a0[0x418] + 2000U <= v2) { // branch-flip
    a0[0x418] = v2;
    v1 = _ZNK4CCan13GetCanSubTypeEv(a0);
    v4 = CONCAT31((undefined3)(v4 >> 8),v1 + '\x01') & 0xffff00ff;
    v3 = (**(code **)(*a0 + 0x2c))(a0,0xe0,&v4,2);
  }
  else {
    v3 = 0;
  }
  return CONCAT44(a0,v3);
}


// Function: CCan_Shudu_8686_Ts::DealBaseInfo @ 0x1fdb5e
void CCan_Shudu_8686_Ts::DealBaseInfo(int4 a0,uint1 *a1)
{
  *(char *)(a0 + 0x1058) = 1;
  *(char *)(a0 + 0x1059) = 1;
  *(uint1 *)(a0 + 0x105a) = *a1 >> 7;
  return;
}


// Function: CCan_Shudu_8686_Ts::DealCarInfo1 @ 0x1fdb72
void CCan_Shudu_8686_Ts::DealCarInfo1(void *a0,char *a1)
{
  ((char *)a0)[0xf18] = 1;
  ((char *)a0)[0xf19] = 1;
  ((char *)a0)[0xf1a] = *a1;
  ((char *)a0)[0xf1b] = a1[1];
  ((char *)a0)[0xf1c] = a1[2];
  ((char *)a0)[0xf1d] = a1[3];
  ((int4 *)a0)[0x3c8] = (uint4)(uint1)a1[4] + (uint4)(uint1)a1[5] * 0x100;
  ((uint1 *)a0)[0xf24] = (uint1)(((uint4)(uint1)a1[6] << 0x1f) >> 0x1f);
  ((uint1 *)a0)[0xf25] = (uint1)(((uint4)(uint1)a1[6] << 0x19) >> 0x1f);
  ((uint1 *)a0)[0xf26] = (uint1)a1[6] >> 7;
  ((char *)a0)[0xf27] = a1[7];
  return;
}


// Function: CCan_Shudu_8686_Ts::DealCarInfo2 @ 0x1fdbc6
void CCan_Shudu_8686_Ts::DealCarInfo2(void *a0,char *a1)
{
  ((char *)a0)[0xf28] = 1;
  ((char *)a0)[0xf29] = 1;
  ((char *)a0)[0xf2a] = *a1;
  return;
}


// Function: CCan_Shudu_8686_Ts::DealCarInfo3 @ 0x1fdbd8
void CCan_Shudu_8686_Ts::DealCarInfo3(void *a0,uint1 *a1)
{
  uint1 *v1;
  int4 v2; // r3
  
  ((char *)a0)[0xf2c] = 1;
  ((char *)a0)[0xf2d] = 1;
  v2 = 0;
  do {
    ((uint4 *)a0)[0x3cc] = a1[v2] & 0xf;
    v1 = &a1[v2];
    v2 += 1;
    ((uint4 *)a0)[0x3cd] = (uint4)(*v1 >> 4);
    a0 = &((char *)a0)[8];
  } while (v2 != 5);
  return;
}


// Function: CCan_Shudu_8686_Ts::DealCarInfo4 @ 0x1fdc00
void CCan_Shudu_8686_Ts::DealCarInfo4(void *a0,uint1 *a1)
{
  int4 v1;
  int4 v2; // r3
  
  ((char *)a0)[0xf58] = 1;
  ((char *)a0)[0xf59] = 1;
  v1 = 0;
  do {
    ((uint4 *)a0)[0x3d7] = (uint4)a1[v1];
    v2 = v1 + 2;
    ((uint4 *)a0)[0x3dd] = (uint4)a1[v1 + 1];
    a0 = &((char *)a0)[4];
    v1 = v2;
  } while (v2 != 0xc);
  return;
}


// Function: CCan_Shudu_8686_Ts::DealCarInfo5 @ 0x1fdc24
void CCan_Shudu_8686_Ts::DealCarInfo5(void *a0,uint1 *a1)
{
  uint1 *v1;
  int4 v2; // r3
  
  ((char *)a0)[0xf8c] = 1;
  ((char *)a0)[0xf8d] = 1;
  v2 = 0;
  do {
    ((uint4 *)a0)[0x3e4] = a1[v2] & 3;
    ((uint4 *)a0)[0x3ea] = (a1[v2] & 0xf) >> 2;
    ((uint4 *)a0)[0x3f0] = (a1[v2] & 0x3f) >> 4;
    v1 = &a1[v2];
    v2 += 1;
    ((uint4 *)a0)[0x3f6] = (uint4)(*v1 >> 6);
    a0 = &((char *)a0)[4];
  } while (v2 != 6);
  return;
}


// Function: CCan_Shudu_8686_Ts::DealCarInfo6 @ 0x1fdc60
void CCan_Shudu_8686_Ts::DealCarInfo6(void *a0,uint1 *a1)
{
  uint1 *v1;
  void *v2;
  int4 v3; // r3
  
  ((char *)a0)[0xff0] = 1;
  ((char *)a0)[0xff1] = 1;
  v3 = 0;
  v2 = a0;
  do {
    v1 = &a1[v3];
    v3 += 1;
    ((uint4 *)v2)[0x3fd] = (uint4)*v1;
    v2 = &((char *)v2)[4];
  } while (v3 != 6);
  ((uint4 *)a0)[0x403] = (uint4)a1[7];
  return;
}


// Function: CCan_Shudu_8686_Ts::DealCarInfo7 @ 0x1fdc88
void CCan_Shudu_8686_Ts::DealCarInfo7(int4 a0,char *a1)
{
  *(char *)(a0 + 0x1010) = 1;
  *(char *)(a0 + 0x1011) = 1;
  *(char *)(a0 + 0x1012) = *a1;
  *(uint4 *)(a0 + 0x1014) = (uint1)a1[1] & 3;
  *(uint4 *)(a0 + 0x1018) = ((uint1)a1[1] & 0xf) >> 2;
  *(uint4 *)(a0 + 0x101c) = ((uint1)a1[1] & 0x3f) >> 4;
  *(uint4 *)(a0 + 0x1020) = (uint4)((uint1)a1[1] >> 6);
  *(uint4 *)(a0 + 0x1024) = (uint1)a1[2] & 3;
  *(uint4 *)(a0 + 0x1028) = ((uint1)a1[2] & 0xf) >> 2;
  *(uint4 *)(a0 + 0x102c) = ((uint1)a1[2] & 0x3f) >> 4;
  *(uint4 *)(a0 + 0x1030) = (uint4)((uint1)a1[2] >> 6);
  *(uint4 *)(a0 + 0x1034) = (uint1)a1[3] & 3;
  *(uint4 *)(a0 + 0x1038) = ((uint1)a1[3] & 0xf) >> 2;
  return;
}


// Function: CCan_Shudu_8686_Ts::DealCarInfo8 @ 0x1fdce8
void CCan_Shudu_8686_Ts::DealCarInfo8(int4 a0,uint1 *a1)
{
  *(char *)(a0 + 0x103c) = 1;
  *(char *)(a0 + 0x103d) = 1;
  *(uint4 *)(a0 + 0x1040) = (uint4)*a1 + (uint4)a1[1] * 0x100;
  *(uint4 *)(a0 + 0x1044) = (uint4)a1[2] + (uint4)a1[3] * 0x100;
  *(uint1 *)(a0 + 0x1048) = a1[4];
  *(uint1 *)(a0 + 0x1049) = a1[5];
  *(uint1 *)(a0 + 0x104a) = a1[6] & 3;
  *(uint1 *)(a0 + 0x104b) = a1[7];
  return;
}


// Function: CCan_Shudu_8686_Ts::DealCarInfo9 @ 0x1fdd24
void CCan_Shudu_8686_Ts::DealCarInfo9(int4 a0,char *a1)
{
  *(char *)(a0 + 0x104c) = 1;
  *(char *)(a0 + 0x104d) = 1;
  *(char *)(a0 + 0x104e) = *a1;
  *(char *)(a0 + 0x104f) = a1[1];
  *(char *)(a0 + 0x1050) = a1[2];
  *(char *)(a0 + 0x1051) = a1[3];
  return;
}


// Function: CCan_Shudu_8686_Ts::DealCar2Info1 @ 0x1fdd40
void CCan_Shudu_8686_Ts::DealCar2Info1(int4 a0,uint1 *a1)
{
  *(char *)(a0 + 0x1052) = 1;
  *(char *)(a0 + 0x1053) = 1;
  *(uint1 *)(a0 + 0x1054) = *a1 & 7;
  *(uint1 *)(a0 + 0x1055) = a1[1];
  *(uint1 *)(a0 + 0x1056) = a1[2] & 3;
  *(uint1 *)(a0 + 0x1057) = (uint1)(((uint4)a1[2] << 0x19) >> 0x1d);
  return;
}


// Function: CCan_Shudu_8686_Ts::DealVer @ 0x1fdd68
void CCan_Shudu_8686_Ts::DealVer(void *a0,int4 a1)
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


// Function: CCan_Shudu_8686_Ts::HandleCanCmd @ 0x1fddb6
unsigned int CCan_Shudu_8686_Ts::HandleCanCmd(void *a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x15
{
  uint1 v1;
  uint1 v2;
  int4 v3; // r1
  
  v1 = ((uint1 *)a1)[2];
  v3 = (int4)a1 + 3;
  ((uint4 *)a0)[0x3bf] = (uint4)v1;
  v2 = ((uint1 *)a1)[1];
  if (v2 == 6) {
    _ZN18CCan_Shudu_8686_Ts12DealCarInfo6EPh(a0,v3,(uint4)v1,6,a3);
    return 0;
  }
  if (6 < v2) {
    if (v2 == 9) {
      _ZN18CCan_Shudu_8686_Ts12DealCarInfo9EPh(a0,v3);
      return 0;
    }
    if (9 < v2) {
      if (v2 == 0x30) {
        _ZN18CCan_Shudu_8686_Ts12DealBaseInfoEPh(a0,v3);
        return 0;
      }
      if (v2 != 0x7f) {
        if (v2 != 0x20)
          return 0;
        _ZN18CCan_Shudu_8686_Ts13DealCar2Info1EPh(a0,v3);
        return 0;
      }
      _ZN18CCan_Shudu_8686_Ts7DealVerEPh(a0,v3,0x7f);
      return 0;
    }
    if (v2 == 7) {
      _ZN18CCan_Shudu_8686_Ts12DealCarInfo7EPh(a0,v3);
      return 0;
    }
    if (v2 != 8)
      return 0;
    _ZN18CCan_Shudu_8686_Ts12DealCarInfo8EPh(a0,v3);
    return 0;
  }
  if (v2 == 3) {
    _ZN18CCan_Shudu_8686_Ts12DealCarInfo3EPh(a0,v3);
    return 0;
  }
  if (3 < v2) {
    if (v2 == 4) {
      _ZN18CCan_Shudu_8686_Ts12DealCarInfo4EPh(a0,v3);
      return 0;
    }
    if (v2 != 5)
      return 0;
    _ZN18CCan_Shudu_8686_Ts12DealCarInfo5EPh(a0,v3);
    return 0;
  }
  if (v2 == 1) {
    _ZN18CCan_Shudu_8686_Ts12DealCarInfo1EPh(a0,v3);
    return 0;
  }
  if (v2 != 2)
    return 0;
  _ZN18CCan_Shudu_8686_Ts12DealCarInfo2EPh(a0,v3);
  return 0;
}


// Function: CCan_Shudu_8686_Ts::Timer @ 0x1fde64
void CCan_Shudu_8686_Ts::Timer(void *a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe x2
{
  if (((char *)a0)[0x105b])
    return;
  if (!((int4 *)a0)[0xd4]) {
    _ZN18CCan_Shudu_8686_Ts5QueryEhh(a0,0x7f,0,0,a3);
    ((char *)a0)[0x105c] = ((char *)a0)[0x105c] + '\x01';
  }
  if ((!((int4 *)a0)[0xd4]) && (((uint1 *)a0)[0x105c] <= 3))
    return;
  ((char *)a0)[0x105b] = 0;
  ((char *)a0)[0x105c] = 0;
  return;
}


// Function: CCan_Shudu_8686_Ts::SendSourceInfo @ 0x1fde9e
unsigned int CCan_Shudu_8686_Ts::SendSourceInfo(unsigned int a0)
{
  _ZN18CCan_Shudu_8686_Ts5TimerEv();
  _ZN18CCan_Shudu_8686_Ts11SendCarTypeEv(a0);
  return 0;
}

