// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanFordRzc::LightSet @ 0x173fa2
void CCanFordRzc::LightSet(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0xc5,a1,a2,a3);
  return;
}


// Function: CCanFordRzc::AmpSet @ 0x173fb4
void CCanFordRzc::AmpSet(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0xc3,a1,a2,a3);
  return;
}


// Function: CCanFordRzc::CarSet2 @ 0x173fd4
void CCanFordRzc::CarSet2(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0xc9,a1,a2,a3);
  return;
}


// Function: CCanFordRzc::SendCmd @ 0x172ea4
void CCanFordRzc::SendCmd(int4 *a0,unsigned int a1)
{
  (**(code **)(*a0 + 0x34))(a0,0xc6,0xa1,a1);
  return;
}


// Function: CCanFordRzc::CarSet @ 0x172f7c
void CCanFordRzc::CarSet(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0xc6,a1,a2,a3);
  return;
}


// Function: CCanFordRzc::Query @ 0x173dea
void CCanFordRzc::Query(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x90,a1,a2,a3);
  return;
}


// Function: CCanFordRzc::SrcSet @ 0x173fc6
void CCanFordRzc::SrcSet(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x30))(a0,0x83,a1,*(code **)(*a0 + 0x30),a3);
  return;
}


// Function: CCanFordRzc::CarSet2 @ 0x173a76
void CCanFordRzc::CarSet2(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x38))(a0,0xc6,a1,a2,a3,a1);
  return;
}


// Function: CCanFordRzc::CCanFordRzc @ 0x172b10
unsigned int * CCanFordRzc::CCanFordRzc(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  char v1; // r5
  
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x24bdb0;
  _ZN4CCan10SetCanTypeEj(a0,0x92);
  memset(&a0[0x3c6],0,0x18);
  memset(&a0[0x3cc],0,0x18);
  memset(&a0[0x3d2],0,0x28);
  memset(&a0[0x3dc],0,0x63c);
  memset(&a0[0x56b],0,0x78);
  memset(&a0[0x589],0,0x2c);
  memset(&a0[0x594],0,0xc);
  memset(&a0[0x597],0,0xc);
  memset(&a0[0x59b],0,0x14);
  memset(&a0[0x5a0],0,0x18);
  memset(&a0[0x5a6],0,0x18);
  memset(&a0[0x5ac],0,0x20);
  memset(&a0[0x5b4],0,0x10);
  memset(&a0[0x5b8],0,0x10);
  memset(&a0[0x5bc],0,0x14);
  memset(&a0[0x5c1],0,0xb8);
  memset(&a0[0x5ef],0,0x80c);
  memset(&a0[0x7f2],0,0xa4);
  memset(&a0[0x81b],0,0x14);
  memset(&a0[0x820],0,0x2c);
  memset(&a0[0x82b],0,0x4c);
  memset(&a0[0x83e],0,0x3c);
  memset(&a0[0x84d],0,0x30);
  memset(&a0[0x859],0,0x20);
  memset(&a0[0x861],0,0x18);
  memset(&a0[0x867],0,0xf4c);
  memset(&a0[0xc3a],0,0x2c);
  memset(&a0[0xc45],0,0x20);
  memset(&a0[0xc4d],0,0x10);
  memset(&a0[0xc51],0,0xc0);
  memset(&a0[0xc81],0,0x18);
  memset(&a0[0xce2],0,0x2c);
  v1 = 0;
  a0[0xcdf] = 0;
  a0[0xce0] = 0;
  a0[0xce1] = 0;
  a0[0x59a] = 0;
  *(char *)&a0[0xced] = 0;
  a0[0xcf6] = 0;
  ((char *)a0)[0x33b5] = 0;
  *(char *)&a0[0xcfa] = 0;
  ((char *)a0)[0x33e9] = 0;
  a0[0xcfb] = 0;
  a0[0x109] = 1;
  a0[0x108] = 1;
  a0[0x10b] = 1;
  a0[0xc87] = 0;
  _ZN4CCan13SetSubTypeMaxEj(a0,0x11);
  memset(&a0[0xcf7],0,8);
  memset((void *)((int4)a0 + 0x33b6),0,0x10);
  _ZN11CCanFordRzc7InitAdtEv(a0);
  a0[0xcfd] = 0;
  a0[0xcff] = 0;
  a0[0xd00] = 0;
  a0[0xcfe] = 0;
  if (((_ZNK4CCan13GetCanSubTypeEv(a0) == 7) || (_ZNK4CCan13GetCanSubTypeEv(a0) == 8)) || (_ZNK4CCan13GetCanSubTypeEv(a0) == 9))
    v1 = 1;
  *(char *)&a0[0xd01] = v1;
  return a0;
}


// Function: CCanFordRzc::InitAdt @ 0x172ab0
void CCanFordRzc::InitAdt(int4 a0)
{
  *(unsigned int *)(a0 + 0x1fc8) = 1;
  *(unsigned int *)(a0 + 0x1fcc) = 1;
  *(unsigned int *)(a0 + 0x1fd0) = 1;
  if (_ZNK4CCan13GetCanSubTypeEv(a0) != 5) { // branch-flip
    *(unsigned int *)(a0 + 0x201c) = 1;
    *(unsigned int *)(a0 + 0x1fe4) = 1;
    *(unsigned int *)(a0 + 0x1fe8) = 1;
    *(unsigned int *)(a0 + 0x1fec) = 1;
    *(unsigned int *)(a0 + 0x1ff0) = 1;
    *(unsigned int *)(a0 + 0x1ff4) = 1;
    *(unsigned int *)(a0 + 0x2010) = 1;
    *(unsigned int *)(a0 + 0x2020) = 1;
    *(unsigned int *)(a0 + 0x2000) = 1;
    *(unsigned int *)(a0 + 0x2024) = 1;
    *(unsigned int *)(a0 + 0x2028) = 1;
    *(unsigned int *)(a0 + 0x202c) = 1;
    *(unsigned int *)(a0 + 0x2030) = 1;
  }
  else {
    *(unsigned int *)(a0 + 0x2034) = 1;
    *(unsigned int *)(a0 + 0x2038) = 1;
    *(unsigned int *)(a0 + 0x203c) = 1;
    *(unsigned int *)(a0 + 0x2040) = 1;
    *(unsigned int *)(a0 + 0x2044) = 1;
    *(unsigned int *)(a0 + 0x2048) = 1;
    *(unsigned int *)(a0 + 0x204c) = 1;
    *(unsigned int *)(a0 + 0x2050) = 1;
    *(unsigned int *)(a0 + 0x2054) = 1;
    *(unsigned int *)(a0 + 0x2058) = 1;
  }
  *(unsigned int *)(a0 + 0x205c) = 1;
  *(unsigned int *)(a0 + 0x2060) = 1;
  *(unsigned int *)(a0 + 0x2064) = 1;
  return;
}


// Function: CCanFordRzc::~CCanFordRzc @ 0x1718cc
unsigned int * CCanFordRzc::~CCanFordRzc(unsigned int *a0)
{
  *a0 = 0x24bdb0;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanFordRzc::~CCanFordRzc @ 0x1718e8
unsigned int CCanFordRzc::~CCanFordRzc(unsigned int a0)
{
  _ZN11CCanFordRzcD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanFordRzc::SendLightSta @ 0x1718fa
void CCanFordRzc::SendLightSta(int4 *a0,uint4 a1,unsigned int a2) // return-dupe
{
  int4 v1; // r0
  uint4 v2; // stack - 0x14
  int4 *v3;
  unsigned int v4; // stack - 0x10
  
  v2._0_2_ = CONCAT11((uint1)((a1 & 1) << 1) | (uint1)((a1 & 1) << 2),0xa2);
  v2 = (uint4)(uint2)v2;
  v3 = a0;
  v4 = a2;
  v1 = _Z14Can_GetDiscStav();
  v2._0_2_ = CONCAT11(v2._1_1_ & 0xfe | v1 != 2,(char)v2);
  if (!memcmp(&v2,&a0[0xcf7],2))
    return;
  memcpy(&a0[0xcf7],&v2,2);
  (**(code **)(*a0 + 0x2c))(a0,0xc6,&v2,2,v3);
  return;
}


// Function: CCanFordRzc::Stop @ 0x171958
unsigned int CCanFordRzc::Stop(void *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  ((char *)a0)[0xbcc] = 0;
  _ZN11CCanFordRzc12SendLightStaEi(a0,0,a2,a3,a3);
  _ZN4CCan10DisconnectEv(a0);
  return 0;
}


// Function: CCanFordRzc::SendTime @ 0x171972
void CCanFordRzc::SendTime(int4 *a0,unsigned int a1) // return-dupe
{
  uint4 v1; // r0
  char v2 [8]; // stack - 0x28
  uint2 v3 [10]; // stack - 0x20
  
  v1 = _Z12GetTickCountv(a0,a1);
  if (v1 < a0[0xcfb] + 1000U)
    return;
  a0[0xcfb] = v1;
  _Z12GetLocalTimeP11_SYSTEMTIME(v3);
  v2[0] = '\x01';
  if (0x7d1 <= v3[0])
    v2[0] = (char)v3[0] + '0';
  (**(code **)(*a0 + 0x2c))(a0,0x82,v2,6);
  _Z5Sleepi(5);
  return;
}


// Function: CCanFordRzc::DealRadar @ 0x1719e8
void CCanFordRzc::DealRadar(void *a0,uint1 *a1,int4 a2)
{
  unsigned int *v1; // r5
  
  v1 = &((unsigned int *)a0)[0xbe];
  if (a2) {
    v1 = &((unsigned int *)a0)[0xb7];
    ((unsigned int *)a0)[0x5a1] = 1;
    ((unsigned int *)a0)[0x5a0] = 1;
    ((uint4 *)a0)[0x5a3] = (uint4)a1[4];
    ((uint4 *)a0)[0x5a2] = (uint4)a1[5];
  }
  *v1 = 1;
  v1[1] = 1;
  v1[2] = (uint4)*a1;
  v1[3] = (uint4)a1[1];
  v1[4] = (uint4)a1[2];
  v1[5] = (uint4)a1[3];
  v1[6] = _Z12GetTickCountv(a0,a1);
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanFordRzc::DealBaseInfo @ 0x171a30
void CCanFordRzc::DealBaseInfo(void *a0,uint1 *a1)
{
  uint1 v1;
  uint1 v2;
  uint1 v3; // r4
  
  ((char *)a0)[0x438] = 1;
  ((char *)a0)[0x439] = 1;
  ((uint1 *)a0)[0x43b] = *a1 >> 7;
  ((uint1 *)a0)[0x43a] = (uint1)(((uint4)*a1 << 0x19) >> 0x1f);
  ((uint1 *)a0)[0x43d] = (uint1)(((uint4)*a1 << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0x43c] = (uint1)(((uint4)*a1 << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0x43e] = (uint1)(((uint4)*a1 << 0x1c) >> 0x1f);
  ((uint1 *)a0)[0x43f] = (uint1)(((uint4)*a1 << 0x1d) >> 0x1f);
  v1 = *a1;
  v3 = v1 & 0xfc;
  if (5 <= ((int4 *)a0)[0x3bf]) {
    ((uint4 *)a0)[0x5c3] = a1[1] & 1;
    v2 = a1[1];
    ((unsigned int *)a0)[0x5c1] = 1;
    ((unsigned int *)a0)[0x5c2] = 1;
    ((uint4 *)a0)[0x5c4] = (v2 & 0xf) >> 3;
    ((uint4 *)a0)[0x5c8] = a1[2] & 1;
    ((uint4 *)a0)[0x5c9] = (a1[2] & 3) >> 1;
    ((uint4 *)a0)[0x5ca] = (a1[2] & 7) >> 2;
    ((uint4 *)a0)[0x5cb] = (a1[2] & 0xf) >> 3;
    ((uint4 *)a0)[0x5d8] = (a1[2] & 0x1f) >> 4;
    ((uint4 *)a0)[0x5cf] = (a1[2] & 0x3f) >> 5;
    ((uint4 *)a0)[0x5d7] = (a1[2] & 0x7f) >> 6;
    ((uint4 *)a0)[0x5cc] = (uint4)(a1[2] >> 7);
    ((uint4 *)a0)[0x5dc] = (uint4)(a1[3] >> 6);
    ((uint4 *)a0)[0x5dd] = (a1[3] & 0x3f) >> 5;
    ((uint4 *)a0)[0x5de] = (a1[3] & 0x1f) >> 3;
    ((uint4 *)a0)[0x5df] = (a1[3] & 7) >> 2;
    ((uint4 *)a0)[0x5e0] = (a1[3] & 3) >> 1;
    ((uint4 *)a0)[0x5e1] = a1[3] & 1;
    ((uint4 *)a0)[0x5e2] = (uint4)(a1[4] >> 6);
    ((uint4 *)a0)[0x5e3] = (a1[4] & 0x3f) >> 5;
    ((uint4 *)a0)[0x5e4] = (a1[4] & 0x1f) >> 4;
    ((uint4 *)a0)[0x5e5] = (a1[4] & 0xf) >> 2;
    ((uint4 *)a0)[0x5e7] = a1[4] & 1;
    if (((int4 *)a0)[0x3bf] != 5) {
      ((uint4 *)a0)[0x5d3] = a1[5] & 1;
      ((uint4 *)a0)[0x5d9] = (a1[5] & 3) >> 1;
      ((uint4 *)a0)[0x5da] = (a1[5] & 7) >> 2;
      ((uint4 *)a0)[0x5db] = (a1[5] & 0xf) >> 3;
      ((uint4 *)a0)[0x5e6] = (a1[5] & 0x1f) >> 4;
      ((uint4 *)a0)[0x5e8] = (a1[5] & 0x7f) >> 5;
    }
    ((uint4 *)a0)[0x5ec] = (uint4)(a1[6] >> 7);
    ((uint4 *)a0)[0x5ed] = (a1[6] & 0x7f) >> 6;
    ((uint4 *)a0)[0x5ee] = (a1[6] & 0x3f) >> 5;
  }
  if ((((uint1 *)a0)[0x33b5] != v3) && (((uint1 *)a0)[0x33b5] = v3, v1 & 0xfc)) {
    _ZN4CCan7GotoWinEi(a0,0x80); // tail-call
    return;
  }
  return;
}


// Function: CCanFordRzc::DealRadarSta @ 0x171bb0
void CCanFordRzc::DealRadarSta(void *a0,uint1 *a1)
{
  ((uint1 **)a0)[0x246] = a1;
  ((unsigned int *)a0)[0x59b] = 1;
  ((unsigned int *)a0)[0x59c] = 1;
  ((uint4 *)a0)[0x59d] = (*a1 & 7) >> 2;
  ((uint4 *)a0)[0x59e] = (*a1 & 0xf) >> 3;
  ((uint4 *)a0)[0x59f] = (uint4)a1[1];
  return;
}


// Function: CCanFordRzc::DealLang @ 0x171bd4
void CCanFordRzc::DealLang(int4 a0,uint1 *a1)
{
  *(unsigned int *)(a0 + 0x16d0) = 1;
  *(unsigned int *)(a0 + 0x16d4) = 1;
  *(uint4 *)(a0 + 0x16d8) = (uint4)*a1;
  return;
}


// Function: CCanFordRzc::DealVer @ 0x171be4
void CCanFordRzc::DealVer(void *a0,int4 a1)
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


// Function: CCanFordRzc::DealSyncVer @ 0x171c32
void CCanFordRzc::DealSyncVer(int4 a0,uint1 *a1)
{
  *(unsigned int *)(a0 + 0x1660) = 1;
  *(unsigned int *)(a0 + 0x165c) = 1;
  *(uint4 *)(a0 + 0x1664) = (uint4)*a1;
  return;
}


// Function: CCanFordRzc::DealSyncMenuInfo @ 0x171c46
void CCanFordRzc::DealSyncMenuInfo(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x3d2] = 1;
  ((unsigned int *)a0)[0x3d3] = 1;
  ((uint4 *)a0)[0x3d4] = (uint4)*a1;
  ((uint4 *)a0)[0x3d5] = (uint4)a1[1];
  ((uint4 *)a0)[0x3d6] = (uint4)a1[2];
  ((uint4 *)a0)[0x3d7] = (uint4)a1[3];
  ((uint4 *)a0)[0x3d8] = (uint4)a1[4];
  ((uint4 *)a0)[0x3d9] = (uint4)a1[5];
  ((uint4 *)a0)[0x3da] = (uint4)a1[6];
  ((unsigned int *)a0)[0xce1] = 1;
  return;
}


// Function: CCanFordRzc::DealSyncMenuItem @ 0x171c84
void CCanFordRzc::DealSyncMenuItem(void *a0,char *a1)
{
  char v1;
  int4 v2; // r0
  int4 v3; // r2
  uint4 v4; // r5
  int2 *v5;
  int2 *v6; // r7
  char *v7;
  
  if (((int4 *)a0)[0xce1]) {
    ((unsigned int *)a0)[0xce1] = 0;
    ((unsigned int *)a0)[0x2c8] = 0;
    while (v2 = ((int4 *)a0)[0x2c8], v2 <= 0x11) {
      *(unsigned int *)((int4)a0 + v2 * 0x58 + 0xf74) = 0;
      ((int4 *)a0)[0x2c8] = v2 + 1;
    }
  }
  if (((uint1)(*a1 - 1U) <= 0x11) && (4 <= *(uint1 *)(((int4 *)a0)[0xc88] + 2))) {
    ((unsigned int *)a0)[0x568] = 1;
    ((unsigned int *)a0)[0x569] = 1;
    ((uint4 *)a0)[0x56a] = (uint4)(uint1)*a1;
    v1 = *a1;
    ((uint1 *)a0)[0xbcc] = v1 - 1U;
    v7 = a1;
    memset((void *)((int4)a0 + (uint4)(uint1)(v1 - 1U) * 0x58 + 0xf88),0,0x40);
    v2 = (uint4)((uint1 *)a0)[0xbcc] * 0x58;
    *(unsigned int *)((int4)a0 + v2 + 0xf70) = 1;
    *(unsigned int *)((int4)a0 + v2 + 0xf74) = 1;
    *(uint4 *)((int4)a0 + v2 + 0xf78) = (uint1)a1[1] & 0xf;
    *(uint4 *)((int4)a0 + v2 + 0xf7c) = ((uint1)a1[1] & 0x1f) >> 4;
    *(uint4 *)((int4)a0 + v2 + 0xf80) = (uint4)(uint1)a1[2];
    *(uint4 *)((int4)a0 + v2 + 0xf84) = (uint4)(uint1)a1[3];
    v3 = (uint4)*(uint1 *)(((int4 *)a0)[0xc88] + 2) - 4;
    if (1 <= v3) {
      if (0x30 <= v3)
        v3 = 0x30;
      v4 = 0;
      memcpy((void *)((int4)a0 + v2 + 0xf8a),&a1[4],v3);
      v5 = (int2 *)((int4)a0 + (uint4)((uint1 *)a0)[0xbcc] * 0x58 + 0xf8a);
      while (v6 = &v5[1], *v5) {
        v4 += 1;
        v5 = v6;
      }
      __android_log_print(3,"[lgb]CanNative","sync menu item , i = %d, len = %d",(uint4)((uint1 *)a0)[0xbcc],v4,v7);
      ((char *)a0)[(uint4)((uint1 *)a0)[0xbcc] * 0x58 + 0xf88] = (char)(v4 << 1);
    }
  }
  return;
}


// Function: CCanFordRzc::DealSyncMediaInfo @ 0x171d98
void CCanFordRzc::DealSyncMediaInfo(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x3cd] = 1;
  ((unsigned int *)a0)[0x3cc] = 1;
  ((uint4 *)a0)[0x3ce] = (uint4)*a1;
  ((uint4 *)a0)[0x3cf] = (uint4)a1[1];
  ((uint4 *)a0)[0x3d0] = (uint4)a1[2];
  ((unsigned int *)a0)[0x3d1] = _Z12GetTickCountv(a0,a1);
  return;
}


// Function: CCanFordRzc::DealSyncPhoneInfo @ 0x171dc2
void CCanFordRzc::DealSyncPhoneInfo(void *a0,void *a1)
{
  ((unsigned int *)a0)[0x3c6] = 1;
  ((unsigned int *)a0)[0x3c7] = 1;
  ((uint4 *)a0)[0x3c9] = (uint4)((uint1 *)a1)[1];
  ((uint4 *)a0)[0x3ca] = (uint4)((uint1 *)a1)[2];
  ((unsigned int *)a0)[0x3cb] = _Z12GetTickCountv(a0,a1);
  return;
}


// Function: CCanFordRzc::DealSyncSrtUp @ 0x171de6
void CCanFordRzc::DealSyncSrtUp(int4 a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  *(unsigned int *)(a0 + 0x15b0) = 1;
  *(unsigned int *)(a0 + 0x15ac) = 1;
  memset((void *)(a0 + 0x15b4),0,0x20);
  memcpy((void *)(a0 + 0x15b4),a1,0x14,a3);
  return;
}


// Function: CCanFordRzc::DealSyncSrtDn @ 0x171e0e
void CCanFordRzc::DealSyncSrtDn(int4 a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  *(unsigned int *)(a0 + 0x15d8) = 1;
  *(unsigned int *)(a0 + 0x15d4) = 1;
  memset((void *)(a0 + 0x15dc),0,0x20);
  memcpy((void *)(a0 + 0x15dc),a1,0x14,a3);
  return;
}


// Function: CCanFordRzc::DealSyncSrtShort @ 0x171e36
void CCanFordRzc::DealSyncSrtShort(int4 a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  *(unsigned int *)(a0 + 0x1600) = 1;
  *(unsigned int *)(a0 + 0x15fc) = 1;
  memset((void *)(a0 + 0x1604),0,0x20);
  memcpy((void *)(a0 + 0x1604),a1,5,a3);
  return;
}


// Function: CCanFordRzc::DealSyncStatus @ 0x171e62
void CCanFordRzc::DealSyncStatus(void *a0,uint1 *a1) // return-dupe
{
  uint1 v1;
  unsigned int v2; // r0
  unsigned int v3; // r1
  int4 v4; // r2
  int4 v5; // r4
  
  ((unsigned int *)a0)[0x589] = 1;
  ((unsigned int *)a0)[0x58a] = 1;
  v1 = *a1;
  ((uint4 *)a0)[0x58b] = (uint4)v1;
  ((uint1 **)a0)[0x246] = &a1[1];
  ((uint4 *)a0)[0x58c] = a1[1] & 1;
  ((uint4 *)a0)[0x58d] = (a1[1] & 3) >> 1;
  ((uint4 *)a0)[0x58e] = (a1[1] & 0xf) >> 3;
  v4 = -((int4)((uint4)a1[1] << 0x1b) >> 0x1f);
  ((int4 *)a0)[0x58f] = v4;
  v5 = -((int4)((uint4)a1[1] << 0x1a) >> 0x1f);
  ((int4 *)a0)[0x590] = v5;
  ((uint4 *)a0)[0x591] = (a1[1] & 0x7f) >> 6;
  ((uint4 *)a0)[0x592] = a1[2] & 7;
  ((uint4 *)a0)[0x593] = (a1[2] & 0x7f) >> 4;
  if ((((!((int4 *)a0)[0xce9]) || (v5)) && (((int4 *)a0)[0xce8])) && (((!v4 && (2 <= (uint4)v1 - 2)) && (((code **)a0)[0x2cc]))))
    (*((code **)a0)[0x2cc])(0x41);
  *(unsigned int *)((int4)a0 + 0x3388) = ((unsigned int *)a0)[0x589];
  ((unsigned int *)a0)[0xce3] = ((unsigned int *)a0)[0x58a];
  ((unsigned int *)a0)[0xce4] = ((unsigned int *)a0)[0x58b];
  ((unsigned int *)a0)[0xce5] = ((unsigned int *)a0)[0x58c];
  *(unsigned int *)((int4)a0 + 0x3398) = ((unsigned int *)a0)[0x58d];
  ((unsigned int *)a0)[0xce7] = ((unsigned int *)a0)[0x58e];
  ((unsigned int *)a0)[0xce8] = ((unsigned int *)a0)[0x58f];
  ((unsigned int *)a0)[0xce9] = ((unsigned int *)a0)[0x590];
  v2 = ((unsigned int *)a0)[0x591];
  v3 = ((unsigned int *)a0)[0x592];
  ((unsigned int *)a0)[0xcea] = v2;
  ((unsigned int *)a0)[0xceb] = v3;
  ((unsigned int *)a0)[0xcec] = ((unsigned int *)a0)[0x593];
  if (((int4 *)a0)[0xcdf] != 1)
    return;
  ((unsigned int *)a0)[0xcdf] = 2;
  *(unsigned int *)((int4)a0 + 0x3380) = _Z12GetTickCountv(v2,v3);
  return;
}


// Function: CCanFordRzc::DealLightSet @ 0x171f14
void CCanFordRzc::DealLightSet(int4 a0,uint1 *a1)
{
  *(unsigned int *)(a0 + 0x206c) = 1;
  *(unsigned int *)(a0 + 0x2070) = 1;
  *(uint4 *)(a0 + 0x2074) = (uint4)(*a1 >> 7);
  *(uint4 *)(a0 + 0x2078) = *a1 & 0x7f;
  *(uint4 *)(a0 + 0x207c) = (uint4)a1[1];
  return;
}


// Function: CCanFordRzc::DealActivePark @ 0x171f32
void CCanFordRzc::DealActivePark(int4 a0,uint1 *a1)
{
  uint1 v1;
  uint4 v2; // r4
  
  *(unsigned int *)(a0 + 0x16e0) = 1;
  *(unsigned int *)(a0 + 0x16e4) = 1;
  v2 = *a1 & 1;
  *(uint4 *)(a0 + 0x16e8) = v2;
  v1 = a1[1];
  *(uint4 *)(a0 + 0x16ec) = (uint4)v1;
  if ((*(uint1 *)(a0 + 0x33f0) == v2) && ((uint4)*(uint1 *)(a0 + 0x33f1) == (uint4)v1))
    return;
  *(char *)(a0 + 0x33f0) = (char)v2;
  *(uint1 *)(a0 + 0x33f1) = v1;
  _ZN4CCan7GotoWinEi(a0,0x43); // tail-call
  return;
}


// Function: CCanFordRzc::DealMediaCtl @ 0x171f74
void CCanFordRzc::DealMediaCtl(void)
{
  return;
}


// Function: CCanFordRzc::DealAmpData @ 0x171f76
void CCanFordRzc::DealAmpData(int4 a0,uint1 *a1)
{
  *(unsigned int *)(a0 + 0x2080) = 1;
  *(unsigned int *)(a0 + 0x2084) = 1;
  *(uint4 *)(a0 + 0x2088) = (uint4)(*a1 >> 4);
  *(uint4 *)(a0 + 0x208c) = *a1 & 0xf;
  *(uint4 *)(a0 + 0x2090) = (uint4)(a1[1] >> 4);
  *(uint4 *)(a0 + 0x2094) = a1[1] & 0xf;
  *(uint4 *)(a0 + 0x2098) = (uint4)(a1[2] >> 4);
  *(uint4 *)(a0 + 0x209c) = a1[2] & 0xf;
  *(uint4 *)(a0 + 0x20a0) = (uint4)(a1[3] >> 7);
  *(uint4 *)(a0 + 0x20a8) = (a1[3] & 0x7f) >> 5;
  *(uint4 *)(a0 + 0x20a4) = (uint4)a1[4];
  return;
}


// Function: CCanFordRzc::DealDriveData @ 0x171fbe
void CCanFordRzc::DealDriveData(int4 a0,uint1 *a1)
{
  uint1 *v1;
  uint1 *v2;
  int4 v3; // r3
  int4 v4; // r4
  
  *(unsigned int *)(a0 + 0x20ac) = 1;
  *(unsigned int *)(a0 + 0x20b0) = 1;
  *(uint4 *)(a0 + 0x20b4) = (uint4)a1[2] + ((uint4)a1[1] + (uint4)*a1 * 0x100) * 0x100;
  *(uint4 *)(a0 + 0x20b8) = (uint4)a1[4] + (uint4)a1[3] * 0x100;
  *(uint4 *)(a0 + 0x20bc) = (uint4)a1[5];
  *(uint4 *)(a0 + 0x20c0) = (uint4)a1[6];
  v3 = 0;
  v2 = a1;
  do {
    v4 = a0 + v3;
    v3 += 4;
    *(uint4 *)(v4 + 0x20c4) = (uint4)v2[7];
    v1 = &v2[0xb];
    v2 = &v2[1];
    *(uint4 *)(v4 + 0x20d4) = (uint4)*v1;
  } while (v3 != 0x10);
  *(uint4 *)(a0 + 0x20e4) = (uint4)(a1[0xf] >> 4);
  *(uint4 *)(a0 + 0x20e8) = a1[0xf] & 0xf;
  *(uint4 *)(a0 + 0x20ec) = (uint4)(a1[0x10] >> 4);
  *(uint4 *)(a0 + 0x20f0) = a1[0x10] & 0xf;
  *(uint4 *)(a0 + 0x20f4) = (uint4)a1[0x11];
  return;
}


// Function: CCanFordRzc::DealChairMsjInfo @ 0x172030
void CCanFordRzc::DealChairMsjInfo(int4 a0,uint1 *a1)
{
  *(unsigned int *)(a0 + 0x20f8) = 1;
  *(unsigned int *)(a0 + 0x20fc) = 1;
  *(uint4 *)(a0 + 0x2100) = (uint4)(*a1 >> 7);
  *(uint4 *)(a0 + 0x2104) = (*a1 & 0x7f) >> 5;
  *(uint4 *)(a0 + 0x2108) = (*a1 & 0x1f) >> 3;
  *(uint4 *)(a0 + 0x210c) = (uint4)(a1[1] >> 4);
  *(uint4 *)(a0 + 0x2110) = a1[1] & 0xf;
  *(uint4 *)(a0 + 0x2114) = (uint4)(a1[2] >> 4);
  *(uint4 *)(a0 + 0x2118) = (a1[2] & 0xf) >> 2;
  *(uint4 *)(a0 + 0x211c) = a1[2] & 3;
  *(uint4 *)(a0 + 0x2120) = (uint4)(a1[3] >> 4);
  *(uint4 *)(a0 + 0x2124) = a1[3] & 0xf;
  *(uint4 *)(a0 + 0x2128) = (uint4)(a1[4] >> 4);
  *(uint4 *)(a0 + 0x212c) = (a1[4] & 0xf) >> 2;
  *(uint4 *)(a0 + 0x2130) = a1[4] & 3;
  return;
}


// Function: CCanFordRzc::DealHostSrc @ 0x1720a0
void CCanFordRzc::DealHostSrc(int4 a0,uint1 *a1,unsigned int a2,unsigned int a3) // return-dupe x2
{
  uint1 v1;
  uint4 v2; // r2
  
  if (!*(char *)(a0 + 0x3404))
    return;
  *(unsigned int *)(a0 + 0x2134) = 1;
  *(unsigned int *)(a0 + 0x2138) = 1;
  v1 = *a1;
  v2 = v1;
  *(uint4 *)(a0 + 0x213c) = v2;
  if (dat_25bd5c != v2) {
    dat_25bd5c = v1;
    _ZN4CCan7GotoWinEi(a0,0xd1,v2,0x25bd5c,a3);
  }
  if (*a1 != 1) {
    if (*a1 != 2)
      return;
    *(unsigned int *)(a0 + 0x2154) = 1;
    *(unsigned int *)(a0 + 0x2158) = 1;
    *(uint4 *)(a0 + 0x215c) = (uint4)a1[2] + (uint4)a1[1] * 0x100;
    *(uint4 *)(a0 + 0x2160) = (uint4)a1[4] + (uint4)a1[3] * 0x100;
    return;
  }
  *(unsigned int *)(a0 + 0x2140) = 1;
  *(unsigned int *)(a0 + 0x2144) = 1;
  *(uint4 *)(a0 + 0x2148) = (uint4)a1[1];
  *(uint4 *)(a0 + 0x214c) = (uint4)a1[3] + (uint4)a1[2] * 0x100;
  *(uint4 *)(a0 + 0x2150) = (uint4)a1[4];
  return;
}


// Function: CCanFordRzc::DealHostCdTime @ 0x172120
void CCanFordRzc::DealHostCdTime(int4 a0,uint1 *a1)
{
  *(unsigned int *)(a0 + 0x2164) = 1;
  *(unsigned int *)(a0 + 0x2168) = 1;
  *(uint4 *)(a0 + 0x216c) = (uint4)*a1;
  *(uint4 *)(a0 + 0x2170) = (uint4)a1[1];
  *(uint4 *)(a0 + 0x2174) = (uint4)a1[2];
  *(uint4 *)(a0 + 0x2178) = (uint4)a1[3];
  *(uint4 *)(a0 + 0x217c) = (uint4)a1[4];
  *(uint4 *)(a0 + 0x2180) = (uint4)a1[5];
  return;
}


// Function: CCanFordRzc::DealHostCdInfo @ 0x172148
void CCanFordRzc::DealHostCdInfo(int4 a0,uint1 *a1)
{
  *(unsigned int *)(a0 + 0x2184) = 1;
  *(unsigned int *)(a0 + 0x2188) = 1;
  *(uint4 *)(a0 + 0x218c) = (uint4)*a1;
  *(uint4 *)(a0 + 0x2190) = (uint4)a1[1];
  *(uint4 *)(a0 + 0x2194) = (uint4)(a1[2] >> 7);
  *(uint4 *)(a0 + 0x2198) = (a1[2] & 0x7f) >> 6;
  return;
}


// Function: CCanFordRzc::DealHostListInfo @ 0x17216a
void CCanFordRzc::DealHostListInfo(void *a0,uint1 *a1)
{
  uint1 v1;
  int4 v2;
  int4 v3;
  int4 v4; // r2
  int4 v5; // r3
  
  v4 = ((int4 *)a0)[0x3bf];
  if (4 <= v4) {
    v1 = *a1;
    if (v1 != 2) { // branch-flip
      if (v1 != 3) { // branch-flip
        if ((v1 == 1) && (((uint4)a1[2] - 1 & 0xff) <= 5)) {
          *(unsigned int *)((int4)a0 + ((uint4)a1[2] - 1) * 0x2c + 0x219c) = 1;
          *(unsigned int *)((int4)a0 + ((uint4)a1[2] - 1) * 0x2c + 0x21a0) = 1;
          *(uint4 *)((int4)a0 + ((uint4)a1[2] - 1) * 0x2c + 0x21a4) = (uint4)a1[1];
          v5 = 0;
          do {
            v2 = v5 + ((uint4)a1[2] - 1) * 0x2c;
            v5 += 1;
            ((char *)a0)[v2 + 0x21a8] = 0;
          } while (v5 != 0x1e);
          v4 -= 3;
          v5 = 0;
          if (0x1e <= v4)
            v4 = 0x1e;
          do {
            v2 = v5 + 3;
            v3 = v5 + ((uint4)a1[2] - 1) * 0x2c;
            v5 += 1;
            ((uint1 *)a0)[v3 + 0x21a8] = a1[v2];
          } while (v5 < v4);
          return;
        }
      }
      else if (a1[2] <= 5) {
        *(unsigned int *)((int4)a0 + (uint4)a1[2] * 0x2c + 9000) = 1;
        *(unsigned int *)((int4)a0 + (uint4)a1[2] * 0x2c + 0x232c) = 1;
        *(uint4 *)((int4)a0 + (uint4)a1[2] * 0x2c + 0x2330) = (uint4)a1[1];
        v5 = 0;
        do {
          v2 = v5 + (uint4)a1[2] * 0x2c;
          v5 += 1;
          ((char *)a0)[v2 + 0x2334] = 0;
        } while (v5 != 0x1e);
        v4 -= 3;
        v5 = 0;
        if (0x1e <= v4)
          v4 = 0x1e;
        do {
          v2 = v5 + 3;
          v3 = v5 + (uint4)a1[2] * 0x2c;
          v5 += 1;
          ((uint1 *)a0)[v3 + 0x2334] = a1[v2];
        } while (v5 < v4);
      }
    }
    else if (a1[2] <= 2) {
      *(unsigned int *)((int4)a0 + (uint4)a1[2] * 0x2c + 0x22a4) = 1;
      *(unsigned int *)((int4)a0 + (uint4)a1[2] * 0x2c + 0x22a8) = 1;
      *(uint4 *)((int4)a0 + (uint4)a1[2] * 0x2c + 0x22ac) = (uint4)a1[1];
      v5 = 0;
      do {
        v2 = v5 + (uint4)a1[2] * 0x2c;
        v5 += 1;
        ((char *)a0)[v2 + 0x22b0] = 0;
      } while (v5 != 0x1e);
      v4 -= 3;
      v5 = 0;
      if (0x1e <= v4)
        v4 = 0x1e;
      do {
        v2 = v5 + 3;
        v3 = v5 + (uint4)a1[2] * 0x2c;
        v5 += 1;
        ((uint1 *)a0)[v3 + 0x22b0] = a1[v2];
      } while (v5 < v4);
      return;
    }
  }
  return;
}


// Function: CCanFordRzc::DealMixInfo @ 0x1722e2
void CCanFordRzc::DealMixInfo(int4 a0,uint1 *a1)
{
  *(unsigned int *)(a0 + 0x30e8) = 1;
  *(unsigned int *)(a0 + 0x30ec) = 1;
  *(uint4 *)(a0 + 0x30f0) = (uint4)(*a1 >> 7);
  *(uint4 *)(a0 + 0x30f4) = (*a1 & 0x7f) >> 6;
  *(uint4 *)(a0 + 0x30f8) = (*a1 & 0x3f) >> 5;
  *(uint4 *)(a0 + 0x30fc) = (*a1 & 0x1f) >> 4;
  *(uint4 *)(a0 + 0x3100) = (*a1 & 0xf) >> 3;
  *(uint4 *)(a0 + 0x3104) = (*a1 & 7) >> 2;
  *(uint4 *)(a0 + 0x3108) = (uint4)(a1[1] >> 7);
  *(uint4 *)(a0 + 0x310c) = (a1[1] & 0x7f) >> 6;
  *(uint4 *)(a0 + 0x3110) = (a1[1] & 0x3f) >> 5;
  return;
}


// Function: CCanFordRzc::BcdToDec @ 0x172336
uint4 CCanFordRzc::BcdToDec(unsigned int a0,uint4 a1)
{
  uint4 v1; // r0
  
  v1 = ((int4)a1 >> 4) * 10;
  if (10 <= (int4)a1 >> 4)
    v1 = 0;
  if ((a1 & 0xf) <= 9)
    v1 = v1 + (a1 & 0xf) & 0xff;
  return v1;
}


// Function: CCanFordRzc::DealChargeInfo @ 0x172350
void CCanFordRzc::DealChargeInfo(int4 a0,uint1 *a1)
{
  uint1 v1;
  
  *(unsigned int *)(a0 + 0x3114) = 1;
  *(unsigned int *)(a0 + 0x3118) = 1;
  *(uint4 *)(a0 + 0x311c) = (uint4)*a1;
  v1 = a1[1];
  *(unsigned int *)(a0 + 0x3120) = _ZN11CCanFordRzc8BcdToDecEh(a0,v1);
  v1 = a1[2];
  *(unsigned int *)(a0 + 0x3124) = _ZN11CCanFordRzc8BcdToDecEh(a0,v1);
  *(uint4 *)(a0 + 0x3128) = (uint4)a1[3];
  *(uint4 *)(a0 + 0x312c) = (uint4)a1[4];
  *(uint4 *)(a0 + 0x3130) = (uint4)a1[5];
  return;
}


// Function: CCanFordRzc::DealSetInfo @ 0x172384
void CCanFordRzc::DealSetInfo(int4 a0,uint1 *a1) // return-dupe x15
{
  uint1 v1;
  uint4 *v2; // r0
  
  *(unsigned int *)(a0 + 0x3144) = 1;
  *(unsigned int *)(a0 + 0x3148) = 1;
  v1 = *a1;
  if (v1 == 0x50) {
    *(uint4 *)(a0 + 0x319c) = (uint4)a1[1];
    return;
  }
  if (0x50 < v1) {
    if (v1 == 0x60) {
      *(uint4 *)(a0 + 0x31cc) = (uint4)a1[1];
      return;
    }
    if (v1 <= 0x60) {
      if (v1 == 0x56) {
        *(uint4 *)(a0 + 0x31b4) = (uint4)a1[1];
        return;
      }
      if (v1 <= 0x56) {
        if (v1 == 0x53) {
          *(uint4 *)(a0 + 0x31a8) = (uint4)a1[1];
          return;
        }
        if (0x53 < v1) {
          if (v1 == 0x54) {
            *(uint4 *)(a0 + 0x31ac) = (uint4)a1[1];
            return;
          }
          if (v1 != 0x55)
            return;
          *(uint4 *)(a0 + 0x31b0) = (uint4)a1[1];
          return;
        }
        if (v1 == 0x51) {
          *(uint4 *)(a0 + 0x31a0) = (uint4)a1[1];
          return;
        }
        if (v1 != 0x52)
          return;
        *(uint4 *)(a0 + 0x31a4) = (uint4)a1[1];
        return;
      }
      if (v1 != 0x5a) {
        if (0x5a < v1) {
          if (v1 == 0x5b) {
            *(uint4 *)(a0 + 0x31c4) = (uint4)a1[1];
            return;
          }
          if (v1 != 0x5c)
            return;
          *(uint4 *)(a0 + 0x31c8) = (uint4)a1[1];
          return;
        }
        if (v1 == 0x57) {
          *(uint4 *)(a0 + 0x31b8) = (uint4)a1[1];
          return;
        }
        if (v1 != 0x58)
          return;
        *(uint4 *)(a0 + 0x31bc) = (uint4)a1[1];
        return;
      }
      v2 = (uint4 *)(a0 + 0x31c0);
label_1725de:
      *v2 = (uint4)a1[1];
      return;
    }
    if (v1 == 0x71) {
      a0 += 0x3180;
label_172638:
      *(uint4 *)(a0 + 100) = (uint4)a1[1];
      return;
    }
    if (0x71 < v1) {
      if (v1 == 0xa0) {
        *(uint4 *)(a0 + 0x31f8) = (uint4)a1[1];
        return;
      }
      if (v1 <= 0xa0) {
        if (v1 == 0x72) {
          *(uint4 *)(a0 + 0x31e8) = (uint4)a1[1];
          return;
        }
        if (v1 != 0x80)
          return;
        *(uint4 *)(a0 + 0x31ec) = (uint4)a1[1];
        return;
      }
      if (v1 != 0xb0) {
        if (v1 != 0xb1)
          return;
        *(uint4 *)(a0 + 0x3200) = (uint4)a1[1];
        return;
      }
      a0 += 0x3180;
      goto label_172660;
    }
    if (v1 != 99) {
      if (99 < v1) {
        if (v1 == 100) {
          *(uint4 *)(a0 + 0x31dc) = (uint4)a1[1];
          return;
        }
        if (v1 != 0x70)
          return;
        *(uint4 *)(a0 + 0x31e0) = (uint4)a1[1];
        return;
      }
      if (v1 == 0x61) {
        *(uint4 *)(a0 + 0x31d0) = (uint4)a1[1];
        return;
      }
      if (v1 != 0x62)
        return;
      *(uint4 *)(a0 + 0x31d4) = (uint4)a1[1];
      return;
    }
    a0 += 0x3180;
label_17261a:
    *(uint4 *)(a0 + 0x58) = (uint4)a1[1];
    return;
  }
  if (v1 == 0x13) {
    *(uint4 *)(a0 + 0x3174) = (uint4)a1[1];
    return;
  }
  if (0x14 <= v1) { // branch-flip
    if (v1 == 0x24) {
      *(uint4 *)(a0 + 0x318c) = (uint4)a1[1];
      return;
    }
    if (v1 <= 0x24) {
      if (v1 != 0x21) {
        if (0x21 < v1) {
          if (v1 == 0x22) {
            *(uint4 *)(a0 + 0x3184) = (uint4)a1[1];
            return;
          }
          if (v1 != 0x23)
            return;
          *(uint4 *)(a0 + 0x3188) = (uint4)a1[1];
          return;
        }
        if (v1 == 0x14) {
          *(uint4 *)(a0 + 0x3178) = (uint4)a1[1];
          return;
        }
        if (v1 != 0x20)
          return;
        a0 += 0x3100;
label_172660:
        *(uint4 *)(a0 + 0x7c) = (uint4)a1[1];
        return;
      }
      v2 = (uint4 *)(a0 + 0x3180);
      goto label_1725de;
    }
    if (v1 == 0x27) {
      *(uint4 *)(a0 + 0x31f4) = (uint4)a1[1];
      return;
    }
    if (0x27 < v1) {
      if (v1 == 0x30) {
        *(uint4 *)(a0 + 0x3194) = (uint4)a1[1];
        return;
      }
      if (v1 != 0x40)
        return;
      *(uint4 *)(a0 + 0x3198) = (uint4)a1[1];
      return;
    }
    if (v1 == 0x25) {
      *(uint4 *)(a0 + 0x3190) = (uint4)a1[1];
      return;
    }
    if (v1 != 0x26)
      return;
    a0 += 0x3180;
  }
  else {
    if (v1 == 5) {
      *(uint4 *)(a0 + 0x315c) = (uint4)a1[1];
      return;
    }
    if (v1 <= 5) {
      if (v1 == 1) {
        *(uint4 *)(a0 + 0x3150) = (uint4)a1[1];
        return;
      }
      if (!v1) {
        *(uint4 *)(a0 + 0x314c) = (uint4)a1[1];
        return;
      }
      if (v1 == 2) {
        *(uint4 *)(a0 + 0x3154) = (uint4)a1[1];
        return;
      }
      if (v1 != 3)
        return;
      a0 += 0x3100;
      goto label_17261a;
    }
    if (v1 == 0x10) {
      *(uint4 *)(a0 + 0x3168) = (uint4)a1[1];
      return;
    }
    if (v1 <= 0x10) {
      if (v1 == 6) {
        *(uint4 *)(a0 + 0x3160) = (uint4)a1[1];
        return;
      }
      if (v1 != 7)
        return;
      a0 += 0x3100;
      goto label_172638;
    }
    if (v1 == 0x11) {
      *(uint4 *)(a0 + 0x316c) = (uint4)a1[1];
      return;
    }
    if (v1 != 0x12)
      return;
    a0 += 0x3100;
  }
  *(uint4 *)(a0 + 0x70) = (uint4)a1[1];
  return;
}


// Function: CCanFordRzc::DealZnxfInfo @ 0x172670
void CCanFordRzc::DealZnxfInfo(int4 a0,uint1 *a1)
{
  *(unsigned int *)(a0 + 0x3134) = 1;
  *(unsigned int *)(a0 + 0x3138) = 1;
  *(uint4 *)(a0 + 0x313c) = (uint4)*a1;
  *(uint4 *)(a0 + 0x3140) = (uint4)a1[2] + (uint4)a1[1] * 0x100;
  return;
}


// Function: CCanFordRzc::DealCarInfo2 @ 0x17268e
void CCanFordRzc::DealCarInfo2(int4 a0,uint1 *a1)
{
  *(unsigned int *)(a0 + 0x3204) = 1;
  *(unsigned int *)(a0 + 0x3208) = 1;
  *(uint4 *)(a0 + 0x320c) = (uint4)*a1;
  *(uint4 *)(a0 + 0x3210) = (uint4)a1[2] + (uint4)a1[1] * 0x100;
  *(uint4 *)(a0 + 0x3214) = (uint4)a1[3];
  *(uint4 *)(a0 + 0x3218) = (uint4)a1[4];
  return;
}


// Function: CCanFordRzc::SendSrc @ 0x1726b0
void CCanFordRzc::SendSrc(int4 *a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int4 v1; // r0
  uint1 v2;
  int4 *v3; // stack - 0x18
  unsigned long long v4;
  unsigned int v5; // stack - 0x14
  unsigned int v6; // stack - 0x10
  
  v3 = a0;
  v5 = a1;
  v6 = a2;
  v4 = _Z12GetTickCountv(a0,a1);
  if ((uint4)v4 <= a0[0xd00] + 400U)
    return;
  a0[0xd00] = (uint4)v4;
  v3 = NULL;
  v5 = 0;
  v1 = _Z13Can_GetUIModev((int4)((uint8)v4 >> 0x20));
  if (v1 != 1) { // branch-flip
    if ((1 <= v1) && (v1 <= 4)) {
      v3 = (unsigned int)CONCAT31(v3._1_3_,2);
      _ZN4CCan12GetMediaInfoEv(a0);
      if (*(char *)&a0[0x1ee]) {
        if (a0[0x1ef]) {
          v3._0_2_ = CONCAT11((char)*(unsigned short *)&a0[0x1f0],(char)v3);
          v3._0_3_ = CONCAT12((char)((uint2)*(unsigned short *)&a0[0x1f0] >> 8),(unsigned short)v3);
          v3 = (unsigned int)CONCAT13((char)((unsigned short *)a0)[0x3e1],(undefined3)v3);
          v5 = CONCAT31(v5._1_3_,(char)((uint2)((unsigned short *)a0)[0x3e1] >> 8));
        }
        if (a0[0x1f1]) {
          v5._0_2_ = CONCAT11(*(char *)&a0[0x1f2],(char)v5);
          v5._0_3_ = CONCAT12(((char *)a0)[0x7c9],(unsigned short)v5);
          v5 = CONCAT13(((char *)a0)[0x7ca],(undefined3)v5);
        }
      }
    }
    else {
      v3 = (unsigned int)CONCAT31(v3._1_3_,7);
    }
  }
  else {
    v3 = (unsigned int)CONCAT31(v3._1_3_,1);
    _ZN4CCan12GetRadioInfoEv(a0);
    v2 = *(uint1 *)&a0[0x32a];
    if (4 <= v2)
      v2 = 0x10;
    v3._0_2_ = CONCAT11(v2,(char)v3);
    v3._0_3_ = CONCAT12((char)a0[0x32b],(unsigned short)v3);
    v3 = (unsigned int)CONCAT13((char)((uint4)a0[0x32b] >> 8),(undefined3)v3);
    v5 = CONCAT31(v5._1_3_,((char *)a0)[0xca9]);
  }
  (**(code **)(*a0 + 0x2c))(a0,0xc0,&v3,8);
  return;
}


// Function: CCanFordRzc::SendBtInfo @ 0x172778
void CCanFordRzc::SendBtInfo(int4 *a0,unsigned int a1)
{
  int4 *v1;
  uint4 v2; // r0
  char v3; // stack - 0x108
  uint1 v4 [204]; // stack - 0xe0
  uint1 v5; // stack - 0x107
  char v6; // stack - 0x106
  char v7; // stack - 0x105
  int4 v8; // stack - 0x14
  
  v1 = dat_252818;
  v8 = *dat_252818;
  v2 = _Z12GetTickCountv(a0,a1);
  if (v2 < dat_25bd60 + 0x4b0) goto label_17280a;
  dat_25bd60 = v2;
  memset(&v3,0,0x28);
  memset(v4,0,0xcc);
  _Z13Can_GetBtInfoR9CanBTInfo(v4);
  v3 = 0x66;
  if (v4[0] != 2) { // branch-flip
    if (v4[0] == 3) {
      v5 = 2;
      goto label_1727f0;
    }
    if (v4[0] == 4) {
      v5 = 3;
      goto label_1727f0;
    }
    if (v4[0] != 1) { // branch-flip
      v5 = 0;
      if (v4[0] > 1) goto label_1727f0;
    }
    else {
      v5 = v4[0];
    }
  }
  else {
    v5 = 6;
label_1727f0:
    v7 = (char)v4._4_2_;
    v6 = SUB21(v4._4_2_,1);
  }
  (**(code **)(*a0 + 0x2c))(a0,199,&v3,4);
label_17280a:
  if (v8 != *v1)
    __stack_chk_fail(); // no-return
  return;
}


// Function: CCanFordRzc::Temp2Str @ 0x172828
void CCanFordRzc::Temp2Str(void *a0,int4 a1)
{
  int4 v1; // r0
  unsigned int v2; // r1
  uint4 v3;
  float8 v4; // d6
  float8 v5; // d7
  
  if (a1) { // branch-flip
    v1 = (int4)a0 + 0x1fc;
    v3 = ((uint4 *)a0)[0x77];
  }
  else {
    v3 = ((uint4 *)a0)[0x78];
    v1 = (int4)a0 + 0x204;
  }
  if (v3) { // branch-flip
    if (v3 != 0x7f) { // branch-flip
      if (v3 - 0x1f < 0x1d) {
        if (((int4 *)a0)[0x84]) { // branch-flip
          v4 = 0.5;
          v2 = 0x22c0bc;
          v5 = 15.5;
          v3 -= 0x1f;
        }
        else {
          v4 = 0.9;
          v2 = 0x22c0ae;
          v5 = 32.0;
        }
        v5 = v5 + (float8)(int8)(int4)v3 * v4;
        sprintf(v1,v2,SUB84(v5,0),(int4)(((union { double from; unsigned long long to; }){ .from = v5 }).to >> 0x20));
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
  strcpy(v1,v2);
  return;
}


// Function: CCanFordRzc::DealAC @ 0x1728d0
void CCanFordRzc::DealAC(void *a0,uint1 *a1)
{
  uint1 v1;
  uint4 v2; // r3
  uint4 v3; // r6
  
  memset((void *)((int4)a0 + 0x184),0,0x158);
  ((uint1 **)a0)[0x246] = a1;
  ((unsigned int *)a0)[0x61] = 1;
  ((uint4 *)a0)[0x62] = (uint4)(*a1 >> 7);
  ((uint4 *)a0)[99] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[100] = (*a1 & 0x3f) >> 5;
  ((uint4 *)a0)[0x66] = (*a1 & 0xf) >> 3;
  ((uint4 *)a0)[0x67] = (*a1 & 7) >> 2;
  ((uint4 *)a0)[0x68] = (*a1 & 3) >> 1;
  ((uint4 *)a0)[0x69] = *a1 & 1;
  ((uint1 **)a0)[0x246] = &a1[1];
  ((uint4 *)a0)[0x72] = (uint4)(a1[1] >> 7);
  ((uint4 *)a0)[0x73] = (a1[1] & 0x7f) >> 6;
  ((uint4 *)a0)[0x74] = (a1[1] & 0x3f) >> 5;
  v1 = a1[1];
  ((uint4 *)a0)[0x75] = v1 & 7;
  if (!(a1[1] & 0xe0))
    ((unsigned int *)a0)[0x95] = 1;
  if ((a1[1] & 0xf) == 0xf)
    ((unsigned int *)a0)[0x87] = 1;
  ((uint4 *)a0)[0x77] = (uint4)a1[2];
  ((uint4 *)a0)[0x78] = (uint4)a1[3];
  ((uint1 **)a0)[0x246] = &a1[4];
  ((uint4 *)a0)[0x8f] = (uint4)(a1[4] >> 7);
  ((int4 *)a0)[0x84] = ((int4)((uint4)a1[4] << 0x19) >> 0x1f) + 1;
  ((uint4 *)a0)[0x6c] = (a1[4] & 0x3f) >> 5;
  ((uint4 *)a0)[0x6a] = (a1[4] & 0x1f) >> 4;
  ((uint4 *)a0)[0x9d] = (a1[4] & 0xf) >> 3;
  ((uint4 *)a0)[0x6b] = (a1[4] & 7) >> 2;
  ((uint4 *)a0)[0xa3] = (a1[4] & 3) >> 1;
  ((uint4 *)a0)[0xa4] = a1[4] & 1;
  memset((void *)((int4)a0 + 0x450),0,0x10);
  ((unsigned int *)a0)[0x114] = 1;
  ((unsigned int *)a0)[0x115] = 1;
  v2 = (char)a1[5];
  ((int4 *)a0)[0x116] = v2;
  if (0x7f <= v2 + 0x28U) // branch-flip
    v2 = -1000;
  else if (((int4 *)a0)[0x84]) { // branch-flip
    ((unsigned int *)a0)[0x117] = 0;
    v2 *= 10;
  }
  else {
    ((unsigned int *)a0)[0x117] = 1;
    v2 = v2 * 0x12 + 0x140;
  }
  ((int4 *)a0)[0x116] = v2;
  a1[5] = 0;
  if (a1[6] <= 7)
    ((uint4 *)a0)[0xa1] = (uint4)a1[6];
  if (a1[7] <= 9)
    ((uint4 *)a0)[0x90] = (uint4)a1[7];
  ((uint4 *)a0)[0x79] = a1[8] & 0xf;
  ((uint4 *)a0)[0x7a] = (uint4)(a1[8] >> 4);
  a1[9] = 0;
  _ZN11CCanFordRzc8Temp2StrEi(a0,1);
  _ZN11CCanFordRzc8Temp2StrEi(a0,0);
  ((uint4 *)a0)[0x71] = (v1 & 0x1f) >> 4;
  if (0x10 <= ((int4 *)a0)[0x3bf])
    ((unsigned int *)a0)[0x3bf] = 0xf;
  v3 = ((uint4 *)a0)[0x3bf];
  if (!memcmp((void *)((int4)a0 + 0x33b6),a1,v3))
    return;
  memcpy((void *)((int4)a0 + 0x33b6),a1,v3);
  _ZN4CCan8HandleACEv(a0); // tail-call
  return;
}


// Function: CCanFordRzc::DealEPS @ 0x172d78
void CCanFordRzc::DealEPS(void *a0,char *a1) // return-dupe
{
  char v1;
  unsigned short v2; // r3
  int2 v3;
  
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(a0,a1);
  v1 = a1[1];
  ((char *)a0)[0x443] = *a1;
  ((char *)a0)[0x442] = v1;
  v3 = -((int2 *)a0)[0x221];
  ((int2 *)a0)[0x221] = v3;
  if (0x21d <= v3) // branch-flip
    v2 = 0x21c;
  else {
    if (-0x21c <= v3) goto label_172dc0;
    v2 = 0xfde4;
  }
  ((unsigned short *)a0)[0x221] = v2;
label_172dc0:
  v3 = ((int2 *)a0)[0x221] << 1;
  ((int2 *)a0)[0x221] = v3;
  if (v3 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v3;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanFordRzc::SendCompass @ 0x172de0
void CCanFordRzc::SendCompass(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe, ternary
{
  uint4 v1; // r0
  uint4 v2; // r0
  uint4 v3; // r4
  
  v1 = _Z12GetTickCountv(a0,a1);
  if (v1 <= a0[0xcfd] + 400U)
    return;
  a0[0xcfd] = v1;
  _Z15Can_GetNaviInfoR12Can_NaviInfo(&a0[0x1fc]);
  v3 = a0[0x200];
  if (0x13a <= (uint4)(v3 - 0x18U)) // branch-flip
    v1 = 0;
  else if (0x2e <= (uint4)(v3 - 0x17U)) { // branch-flip
    if (0x2e <= (uint4)(v3 - 0x44U)) { // branch-flip
      if (0x2e <= (uint4)(v3 - 0x71U)) { // branch-flip
        if (0x2e <= (uint4)(v3 - 0x9eU)) { // branch-flip
          if (0x2e <= (uint4)(v3 - 0xcbU)) { // branch-flip
            v1 = (0x2e <= (uint4)(v3 - 0xf8U)) ? 7 : 6; // branch-flip
          }
          else {
            v1 = 5;
          }
        }
        else {
          v1 = 4;
        }
      }
      else {
        v1 = 3;
      }
    }
    else {
      v1 = 2;
    }
  }
  else {
    v1 = 1;
  }
  v2 = _Z6GetYw2v();
  if (v2 & 0xf0)
    v1 |= 0x80;
  (**(code **)(*a0 + 0x30))(a0,0xc4,v1,*(code **)(*a0 + 0x30),a3);
  return;
}


// Function: CCanFordRzc::SendVol @ 0x172e74
void CCanFordRzc::SendVol(int4 *a0,unsigned int a1) // return-dupe
{
  char v1; // r0
  unsigned long long v2;
  int4 *v3;
  
  v3 = a0;
  v2 = _Z12GetTickCountv(a0,a1);
  if ((uint4)v2 < a0[0xcff] + 1000U)
    return;
  a0[0xcff] = (uint4)v2;
  v1 = _Z10Can_GetVolv((int4)((uint8)v2 >> 0x20));
  (**(code **)(*a0 + 0x2c))(a0,0xc2,&Stackffffffef,1,v3,CONCAT13(v1,(undefined3)a1));
  return;
}


// Function: CCanFordRzc::DealSyncAudioReq @ 0x172eb4
void CCanFordRzc::DealSyncAudioReq(void *a0,uint1 *a1)
{
  uint1 v1;
  unsigned long long v2;
  
  ((unsigned int *)a0)[0x594] = 1;
  ((unsigned int *)a0)[0x595] = 1;
  v1 = *a1;
  ((unsigned int *)a0)[0x59a] = 0;
  ((uint4 *)a0)[0x596] = (uint4)v1;
  if (v1 == 1)
    ((char *)a0)[0x33b4] = (char)((unsigned int *)a0)[0x58b];
  v2 = _Z13Can_GetUIModev();
  if ((int4)v2 != 0xc) { // branch-flip
    if (((int4 *)a0)[0x596] == 4 || ((int4 *)a0)[0x596] == 1)
      ((unsigned int *)a0)[0x59a] = 1;
  }
  else {
    _Z17Can_ExdPopMuteSetv((int4)((uint8)v2 >> 0x20));
    ((unsigned int *)a0)[0xcdf] = 1;
    ((unsigned int *)a0)[0xce0] = _Z12GetTickCountv();
    if (((int4 *)a0)[0x596] == 2) {
      if ((((char *)a0)[0x33b4] != '\x02') && (((code **)a0)[0x2cc]))
        (*((code **)a0)[0x2cc])(0x40);
      ((char *)a0)[0x33b4] = 0;
    }
  }
  if ((((int4 *)a0)[0x596] == 4 || ((int4 *)a0)[0x596] == 1) && (((code **)a0)[0x2cc]))
    (*((code **)a0)[0x2cc])(0x30);
  ((unsigned int *)a0)[0x59a] = 0;
  _ZN11CCanFordRzc7SendCmdEh(a0,0x83); // tail-call
  return;
}


// Function: CCanFordRzc::DealSyncCmd1Deal @ 0x172f90
void CCanFordRzc::DealSyncCmd1Deal(int4 a0,char *a1,unsigned int a2,unsigned int a3) // return-dupe x2
{
  char v1;
  unsigned int v2; // r1
  char v3;
  
  if (*a1 != '\x01') { // branch-flip
    if (*a1 != '\x02')
      return;
    v3 = 0x20;
    if (!*(char *)(a0 + 0x3404)) {
      _ZN4CCan15HandleKeyDirectEi(a0,0x10015,0x20,a3); // tail-call
      return;
    }
  }
  else {
    if (!*(char *)(a0 + 0x3404)) {
      if (_Z13Can_GetUIModev() != 1)
        _ZN4CCan15HandleKeyDirectEi(a0,0x10016);
      v1 = a1[1];
      if (v1 != '\x01') { // branch-flip
        v2 = 3;
        if (v1 != '\x02') {
          if (v1 != '\x11') { // branch-flip
            if (v1 != '\x12')
              return;
            v1 = '\x02';
            v2 = 1;
          }
          else {
            v2 = 0;
            v1 = '\x02';
          }
        }
      }
      else {
        v1 = '\x02';
        v2 = 2;
      }
      _Z14Can_SoToArmCmdiii((uint1)v1,v2,0,a3); // tail-call
      return;
    }
    v1 = a1[1];
    if (v1 != '\x01') { // branch-flip
      if (v1 != '\x02') { // branch-flip
        v3 = 1;
        if ((v1 != '\x11') && (v3 = 2, v1 != '\x12'))
          return;
      }
      else {
        v3 = 5;
      }
    }
    else {
      v3 = 4;
    }
  }
  _ZN11CCanFordRzc6CarSetEhh(a0,0xa9,(uint1)v3,a3); // tail-call
  return;
}


// Function: CCanFordRzc::DealPKey @ 0x17303c
void CCanFordRzc::DealPKey(void *a0,uint4 a1,uint4 a2)
{
  int4 v1; // r1
  uint4 v2; // r2
  char v3; // r1
  bool v4; // tmpcy
  
  v4 = _Z13Can_GetUIModev() == 0xc;
  if (a2 != 1) {
    if (a2 < 2)
      return;
    if (a1 == 0xf0) {
      v1 = 0x10001;
      _ZN4CCan15HandleKeyDirectEi(a0,v1); // return-dupe, tail-call
      return;
    }
    if (a1 == 0xf1) {
      v1 = 0x10002;
      _ZN4CCan15HandleKeyDirectEi(a0,v1);
      return;
    }
    if (a1 != 0xf2) {
      if (a1 != 0x70) {
        if (a1 != 0xf3) {
          if (a1 != 0x71) {
            if (a1 == 0x2e) {
              if ((!((char *)a0)[0x3404]) || (!((int4 *)a0)[0x58b])) {
                v1 = 0x1005a;
                _ZN4CCan15HandleKeyDirectEi(a0,v1);
                return;
              }
              v3 = '\b'; // return-dupe
              _ZN11CCanFordRzc7SendCmdEh(a0,(uint1)v3); // return-dupe, tail-call
              return;
            }
            if (a1 != 0x2f)
              return;
            if ((!((char *)a0)[0x3404]) || (!((int4 *)a0)[0x58b])) {
              v1 = 0x10059;
              _ZN4CCan15HandleKeyDirectEi(a0,v1);
              return;
            }
            v3 = '\t'; // return-dupe
            _ZN11CCanFordRzc7SendCmdEh(a0,(uint1)v3);
            return;
          }
          if ((((char *)a0)[0x3404]) && (v4)) {
            v2 = 9; // return-dupe
            _ZN11CCanFordRzc6CarSetEhh(a0,0xa9,v2); // return-dupe, tail-call
            return;
          }
        }
        v1 = 0x10049;
        _ZN4CCan15HandleKeyDirectEi(a0,v1);
        return;
      }
      if ((((char *)a0)[0x3404]) && (v4)) goto label_1735d8;
    }
    v1 = 0x10048;
    _ZN4CCan15HandleKeyDirectEi(a0,v1);
    return;
  }
  if (a1 == 0x4c) {
    if (((char *)a0)[0x3404]) { // branch-flip
      if (((int4 *)a0)[0x58b]) {
        v3 = '\v'; // return-dupe
        _ZN11CCanFordRzc7SendCmdEh(a0,(uint1)v3);
        return;
      }
      if (v4) {
        v2 = 0x2b;
        if (((int4 *)a0)[0x84f] != 2)
          v2 = 7;
        _ZN11CCanFordRzc6CarSetEhh(a0,0xa9,v2);
        return;
      }
    }
    else if (v4) {
      v3 = '\v';
      _ZN11CCanFordRzc7SendCmdEh(a0,(uint1)v3);
      return;
    }
    v1 = 0x1003e;
    _ZN4CCan15HandleKeyDirectEi(a0,v1);
    return;
  }
  if (a1 > 0x4c) {
    if (a1 == 0x62) {
      if (v4)
        return;
      v1 = 0x1002c; // return-dupe
      _ZN4CCan15HandleKeyDirectEi(a0,v1);
      return;
    }
    if (0x62 < a1) {
      if (a1 != 0x70) { // branch-flip
        if (a1 <= 0x70) {
          if (a1 == 0x68) {
            v1 = 0x10035;
            _ZN4CCan15HandleKeyDirectEi(a0,v1);
            return;
          }
          if (0x69 <= a1) { // branch-flip
            if (a1 == 0x6a) {
              v1 = 0x1006c;
              _ZN4CCan15HandleKeyDirectEi(a0,v1);
              return;
            }
            if (a1 != 0x6f)
              return;
          }
          else {
            if (a1 == 0x66) goto label_1735c0;
            if (a1 != 0x67)
              return;
            if ((((char *)a0)[0x3404]) && (((int4 *)a0)[0x58b])) {
              v3 = '\x81'; // return-dupe
              _ZN11CCanFordRzc7SendCmdEh(a0,(uint1)v3);
              return;
            }
          }
          v1 = 0x10055;
          _ZN4CCan15HandleKeyDirectEi(a0,v1);
          return;
        }
        if (a1 == 0xf0) {
          v1 = 0x10001;
          _ZN4CCan15HandleKeyDirectEi(a0,v1);
          return;
        }
        if (0xf1 <= a1) { // branch-flip
          if (a1 == 0xf2) {
            v1 = 0x10048; // return-dupe
            _ZN4CCan15HandleKeyDirectEi(a0,v1);
            return;
          }
          if (a1 <= 0xf1) {
            v1 = 0x10002;
            _ZN4CCan15HandleKeyDirectEi(a0,v1);
            return;
          }
          if (a1 != 0xf3)
            return;
        }
        else {
          if (a1 != 0x71) {
            if (a1 != 0x86)
              return;
label_1735c0:
            if (v4)
              return;
            v1 = 0x1002c;
            _ZN4CCan15HandleKeyDirectEi(a0,v1);
            return;
          }
          if ((((char *)a0)[0x3404]) && (v4)) {
            v2 = 9;
            _ZN11CCanFordRzc6CarSetEhh(a0,0xa9,v2);
            return;
          }
        }
        v1 = 0x10049;
      }
      else {
        if ((((char *)a0)[0x3404]) && (v4)) {
label_1735d8:
          v2 = 8;
          _ZN11CCanFordRzc6CarSetEhh(a0,0xa9,v2);
          return;
        }
        v1 = 0x10048;
      }
      _ZN4CCan15HandleKeyDirectEi(a0,v1);
      return;
    }
    if (a1 == 0x57) {
      if ((!((char *)a0)[0x3404]) || (!((int4 *)a0)[0x58b])) {
        v1 = 0x1001b; // return-dupe
        _ZN4CCan15HandleKeyDirectEi(a0,v1);
        return;
      }
      v3 = '\x06'; // return-dupe
      _ZN11CCanFordRzc7SendCmdEh(a0,(uint1)v3);
      return;
    }
    if (a1 <= 0x57) {
      if (a1 != 0x53) {
        if (0x53 < a1) {
          if (a1 != 0x54) { // branch-flip
            if (a1 != 0x56)
              return;
            v1 = 0x1001a;
          }
          else {
            if ((((char *)a0)[0x3404]) && (v4)) {
              v2 = 0x2c;
              _ZN11CCanFordRzc6CarSetEhh(a0,0xa9,v2);
              return;
            }
            v1 = 0x10019;
          }
          _ZN4CCan15HandleKeyDirectEi(a0,v1);
          return;
        }
        if (a1 == 0x50) {
          v1 = 0x10039; // return-dupe
          _ZN4CCan15HandleKeyDirectEi(a0,v1);
          return;
        }
        if (a1 != 0x52)
          return;
        if (((char *)a0)[0x3404]) { // branch-flip
          if (((int4 *)a0)[0x58b] == 3) {
            v3 = '\x05';
            _ZN11CCanFordRzc7SendCmdEh(a0,(uint1)v3);
            return;
          }
          if (!((int4 *)a0)[0x58b]) {
            if (v4) {
label_17349c:
              v2 = 0x21;
              if (((int4 *)a0)[0x84f] == 2) {
                _ZN11CCanFordRzc6CarSetEhh(a0,0xa9,v2);
                return;
              }
              v2 = 9;
              _ZN11CCanFordRzc6CarSetEhh(a0,0xa9,v2);
              return;
            }
            goto label_1734b6;
          }
        }
        else if (!v4) {
label_1734b6:
          _ZN4CCan9GetBtInfoEv(a0);
          if (((char *)a0)[0xbd0] != '\x02') // branch-flip
            v1 = 0x10043;
          else {
            v1 = 0x10003;
          }
          _ZN4CCan15HandleKeyDirectEi(a0,v1);
          return;
        }
        v3 = '\b';
        _ZN11CCanFordRzc7SendCmdEh(a0,(uint1)v3);
        return;
      }
      if (((char *)a0)[0x3404]) { // branch-flip
        if (((int4 *)a0)[0x58b] == 3) {
          v3 = '\x04';
          _ZN11CCanFordRzc7SendCmdEh(a0,(uint1)v3);
          return;
        }
        if (!((int4 *)a0)[0x58b]) {
          if (v4) {
label_1734ee:
            v2 = 0x22;
            if (((int4 *)a0)[0x84f] == 2) {
              _ZN11CCanFordRzc6CarSetEhh(a0,0xa9,v2);
              return;
            }
            goto label_1735d8;
          }
          goto label_173506;
        }
      }
      else if (!v4) {
label_173506:
        _ZN4CCan9GetBtInfoEv(a0);
        if (2 <= ((uint1 *)a0)[0xbd0]) // branch-flip
          v1 = 0x10004;
        else {
          v1 = 0x10044;
        }
        _ZN4CCan15HandleKeyDirectEi(a0,v1);
        return;
      }
      v3 = '\t';
      _ZN11CCanFordRzc7SendCmdEh(a0,(uint1)v3);
      return;
    }
    if (a1 != 0x5b) { // branch-flip
      if (0x5c <= a1) {
        if (0x5f < a1)
          return;
        if (((char *)a0)[0x3404]) { // branch-flip
          if (!((int4 *)a0)[0x58b])
            return;
        }
        else if (!v4)
          return;
        v3 = (char)a1 + '\xc0';
        _ZN11CCanFordRzc7SendCmdEh(a0,(uint1)v3);
        return;
      }
      if (a1 != 0x59) {
        if (a1 != 0x5a)
          return;
        v1 = 0x10000;
        _ZN4CCan15HandleKeyDirectEi(a0,v1);
        return;
      }
    }
    else if ((((char *)a0)[0x3404]) && (((int4 *)a0)[0x58b])) {
      v3 = '\x06';
      _ZN11CCanFordRzc7SendCmdEh(a0,(uint1)v3);
      return;
    }
    v1 = 0x10039;
    _ZN4CCan15HandleKeyDirectEi(a0,v1);
    return;
  }
  if (a1 == 0x32) {
    v1 = 0x1001b;
    _ZN4CCan15HandleKeyDirectEi(a0,v1);
    return;
  }
  if (0x33 <= a1) {
    if (a1 == 0x39) {
      if ((!((char *)a0)[0x3404]) || (v3 = '\x03', !((int4 *)a0)[0x58b])) {
        v1 = 0x10003;
        _ZN4CCan15HandleKeyDirectEi(a0,v1);
        return;
      }
      _ZN11CCanFordRzc7SendCmdEh(a0,(uint1)v3);
      return;
    }
    if (a1 <= 0x39) {
      if (a1 == 0x36) {
        if ((((char *)a0)[0x3404]) && (v3 = '\x1b', ((int4 *)a0)[0x58b])) {
          _ZN11CCanFordRzc7SendCmdEh(a0,(uint1)v3);
          return;
        }
        v1 = 0x10017;
        _ZN4CCan15HandleKeyDirectEi(a0,v1);
        return;
      }
      if (0x36 < a1) {
        if (a1 != 0x37) { // branch-flip
          if (a1 != 0x38)
            return;
          v1 = 0x1001c;
        }
        else {
          if ((((char *)a0)[0x3404]) && (v3 = '\x02', ((int4 *)a0)[0x58b])) {
            _ZN11CCanFordRzc7SendCmdEh(a0,(uint1)v3);
            return;
          }
          v1 = 0x10047;
        }
        _ZN4CCan15HandleKeyDirectEi(a0,v1);
        return;
      }
      if (a1 != 0x34) { // branch-flip
        if (a1 != 0x35)
          return;
        if (((char *)a0)[0x3404]) {
          if (((int4 *)a0)[0x58b]) {
            v3 = '\x82'; // return-dupe
            _ZN11CCanFordRzc7SendCmdEh(a0,(uint1)v3);
            return;
          }
          if (v4) {
            v2 = 0x20;
            _ZN11CCanFordRzc6CarSetEhh(a0,0xa9,v2);
            return;
          }
        }
        v1 = 0x10015;
      }
      else {
        if (((char *)a0)[0x3404]) {
          if (((int4 *)a0)[0x58b]) {
            v3 = '\x82';
            _ZN11CCanFordRzc7SendCmdEh(a0,(uint1)v3);
            return;
          }
          if (v4) {
            dat_25bd64 += 1;
            if (6 <= dat_25bd64)
              dat_25bd64 = 1;
            v2 = (uint4)dat_25bd64;
            _ZN11CCanFordRzc6CarSetEhh(a0,0xa9,v2);
            return;
          }
        }
        v1 = 0x10034;
      }
      _ZN4CCan15HandleKeyDirectEi(a0,v1);
      return;
    }
    if (a1 != 0x48) {
      if (a1 <= 0x48) {
        if (a1 != 0x3d) { // branch-flip
          if (a1 != 0x3f)
            return;
          if ((((char *)a0)[0x3404]) && (v4)) {
            v2 = 0x80;
            _ZN11CCanFordRzc6CarSetEhh(a0,0xa9,v2);
            return;
          }
          v1 = 0x10012;
        }
        else {
          v1 = 0x10026;
        }
        _ZN4CCan15HandleKeyDirectEi(a0,v1);
        return;
      }
      if (a1 != 0x4a) {
        if (0x4a < a1) {
          if (((char *)a0)[0x3404]) { // branch-flip
            if (((int4 *)a0)[0x58b]) {
              v3 = '\n'; // return-dupe
              _ZN11CCanFordRzc7SendCmdEh(a0,(uint1)v3);
              return;
            }
            if (v4) {
              v2 = 0x2a;
              if (((int4 *)a0)[0x84f] != 2)
                v2 = 6;
              _ZN11CCanFordRzc6CarSetEhh(a0,0xa9,v2);
              return;
            }
          }
          else if (v4) {
            v3 = '\n';
            _ZN11CCanFordRzc7SendCmdEh(a0,(uint1)v3);
            return;
          }
          v1 = 0x1003f;
          _ZN4CCan15HandleKeyDirectEi(a0,v1);
          return;
        }
        if (((char *)a0)[0x3404]) { // branch-flip
          if (((int4 *)a0)[0x58b]) {
            v3 = '\x19'; // return-dupe
            _ZN11CCanFordRzc7SendCmdEh(a0,(uint1)v3);
            return;
          }
          if (v4) goto label_17349c;
        }
        else if (v4) {
          v3 = '\x19';
          _ZN11CCanFordRzc7SendCmdEh(a0,(uint1)v3);
          return;
        }
        v1 = 0x10043;
        _ZN4CCan15HandleKeyDirectEi(a0,v1);
        return;
      }
      if (((char *)a0)[0x3404]) { // branch-flip
        if (((int4 *)a0)[0x58b]) {
          v3 = '\x1a'; // return-dupe
          _ZN11CCanFordRzc7SendCmdEh(a0,(uint1)v3);
          return;
        }
        if (v4) goto label_1734ee;
      }
      else if (v4) {
        v3 = '\x1a';
        _ZN11CCanFordRzc7SendCmdEh(a0,(uint1)v3);
        return;
      }
      v1 = 0x10044;
      _ZN4CCan15HandleKeyDirectEi(a0,v1);
      return;
    }
    if (((char *)a0)[0x3404]) { // branch-flip
      if (((int4 *)a0)[0x58b]) {
        v3 = '\f'; // return-dupe
        _ZN11CCanFordRzc7SendCmdEh(a0,(uint1)v3);
        return;
      }
    }
    else if (v4) {
      v3 = '\f';
      _ZN11CCanFordRzc7SendCmdEh(a0,(uint1)v3);
      return;
    }
    v1 = 0x1002c;
    _ZN4CCan15HandleKeyDirectEi(a0,v1);
    return;
  }
  if (a1 == 0x2a) {
    if (((char *)a0)[0x3404]) { // branch-flip
      if (!((int4 *)a0)[0x58b]) {
        v1 = 0x10010; // return-dupe
        _ZN4CCan15HandleKeyDirectEi(a0,v1);
        return;
      }
    }
    else if (!v4) {
      v1 = 0x10010;
      _ZN4CCan15HandleKeyDirectEi(a0,v1);
      return;
    }
    v3 = '\x17';
    _ZN11CCanFordRzc7SendCmdEh(a0,(uint1)v3);
    return;
  }
  if (0x2a < a1) {
    if (a1 == 0x2f) {
      if ((!((char *)a0)[0x3404]) || (!((int4 *)a0)[0x58b])) {
        v1 = 0x10059;
        _ZN4CCan15HandleKeyDirectEi(a0,v1);
        return;
      }
      v3 = '\t';
      _ZN11CCanFordRzc7SendCmdEh(a0,(uint1)v3);
      return;
    }
    if (0x2f < a1) {
      if (a1 != 0x30) {
        if (a1 != 0x31)
          return;
        if ((((char *)a0)[0x3404]) && (((int4 *)a0)[0x58b])) {
          v3 = '\x84';
          _ZN11CCanFordRzc7SendCmdEh(a0,(uint1)v3);
          return;
        }
        v1 = 0x10023;
        _ZN4CCan15HandleKeyDirectEi(a0,v1);
        return;
      }
      if ((!((char *)a0)[0x3404]) || (!((int4 *)a0)[0x58b])) {
        v1 = 0x10057;
        _ZN4CCan15HandleKeyDirectEi(a0,v1);
        return;
      }
      v3 = '\x81';
      _ZN11CCanFordRzc7SendCmdEh(a0,(uint1)v3);
      return;
    }
    if (a1 != 0x2b) {
      if (a1 != 0x2e)
        return;
      if ((!((char *)a0)[0x3404]) || (!((int4 *)a0)[0x58b])) {
        v1 = 0x1005a;
        _ZN4CCan15HandleKeyDirectEi(a0,v1);
        return;
      }
      v3 = '\b';
      _ZN11CCanFordRzc7SendCmdEh(a0,(uint1)v3);
      return;
    }
    if (((char *)a0)[0x3404]) { // branch-flip
      if (!((int4 *)a0)[0x58b]) {
        v1 = 0x10011; // return-dupe
        _ZN4CCan15HandleKeyDirectEi(a0,v1);
        return;
      }
    }
    else if (!v4) {
      v1 = 0x10011;
      _ZN4CCan15HandleKeyDirectEi(a0,v1);
      return;
    }
    v3 = '\x18';
    _ZN11CCanFordRzc7SendCmdEh(a0,(uint1)v3);
    return;
  }
  if (0x27 <= a1) { // branch-flip
label_17325a:
    if (!((char *)a0)[0x3404]) goto label_17326c;
    if (((int4 *)a0)[0x58b]) goto label_17326e;
  }
  else {
    if (a1 <= 0x20) {
      if (a1 != 0x20)
        return;
      goto label_17325a;
    }
    if (((char *)a0)[0x3404]) {
      if (((int4 *)a0)[0x58b]) goto label_17326e;
      if (v4) {
        v2 = a1 - 0x17 & 0xff;
        _ZN11CCanFordRzc6CarSetEhh(a0,0xa9,v2);
        return;
      }
      goto label_173272;
    }
label_17326c:
    if (v4) {
label_17326e:
      v3 = (char)a1 + '\xed';
      _ZN11CCanFordRzc7SendCmdEh(a0,(uint1)v3);
      return;
    }
  }
label_173272:
  v1 = a1 + 0xffe6;
  _ZN4CCan15HandleKeyDirectEi(a0,v1);
  return;
}


// Function: CCanFordRzc::DealSWKey @ 0x173748
void CCanFordRzc::DealSWKey(void *a0,uint4 a1,int4 a2) // return-dupe x2
{
  int4 v1; // r0
  unsigned int v2;
  bool v3; // tmpcy
  uint4 v4;
  
  v4 = a1;
  v1 = _Z13Can_GetUIModev();
  if (0x20 <= a1) {
    _ZN11CCanFordRzc8DealPKeyEhh(a0,a1,a2); // tail-call
    return;
  }
  if (a2 != 1) {
    _ZN4CCan10DealVolKeyEiiii(a0,1,2,a1,a2 == 2,v4);
    return;
  }
  v3 = v1 == 0xc;
  switch(a1) {
    case 1:
      v2 = 0x10001;
      break;
    case 2:
      v2 = 0x10002;
      break;
    case 3:
      _ZN4CCan9GetBtInfoEv(a0);
      if (((char *)a0)[0x3404]) {
        v2 = 9;
        if (((int4 *)a0)[0x58b]) {
          _ZN11CCanFordRzc7SendCmdEh(a0,v2); // return-dupe, tail-call
          return;
        }
        if (v3) {
label_17393c:
          v2 = 0x22;
          if (((int4 *)a0)[0x84f] != 2)
            v2 = 8;
          _ZN11CCanFordRzc6CarSetEhh(a0,0xa9,v2); // return-dupe, tail-call
          return;
        }
      }
      if (((char *)a0)[0xbd0] != '\x04') {
        v2 = 0x10044; // return-dupe
        _ZN4CCan15HandleKeyDirectEi(a0,v2); // tail-call
        return;
      }
      v2 = 0x10004; // return-dupe
      _ZN4CCan15HandleKeyDirectEi(a0,v2);
      return;
    case 4:
      _ZN4CCan9GetBtInfoEv(a0);
      if (((char *)a0)[0x3404]) {
        if (((int4 *)a0)[0x58b]) {
          v2 = 8;
          _ZN11CCanFordRzc7SendCmdEh(a0,v2);
          return;
        }
        if (v3) {
label_173908:
          v2 = 0x21;
          if (((int4 *)a0)[0x84f] != 2)
            v2 = 9;
          _ZN11CCanFordRzc6CarSetEhh(a0,0xa9,v2);
          return;
        }
      }
      if (((char *)a0)[0xbd0] != '\x02') {
        v2 = 0x10043; // return-dupe
        _ZN4CCan15HandleKeyDirectEi(a0,v2);
        return;
      }
      v2 = 0x10003; // return-dupe
      _ZN4CCan15HandleKeyDirectEi(a0,v2);
      return;
    case 5:
      _ZN4CCan9GetBtInfoEv(a0);
      if (((char *)a0)[0x3404]) {
        v2 = 1;
        v1 = ((int4 *)a0)[0x58b];
label_173872:
        if (v1) {
          _ZN11CCanFordRzc7SendCmdEh(a0,v2);
          return;
        }
      }
      goto label_173874;
    case 6:
      _ZN4CCan9GetBtInfoEv(a0);
      if (((char *)a0)[0x3404]) {
        v2 = 3;
        v1 = ((int4 *)a0)[0x58b];
        goto label_173872;
      }
label_173874:
      if (((uint1 *)a0)[0xbd0] <= 2) {
        v2 = 0x10054;
        break;
      }
      v2 = 0x10003;
      _ZN4CCan15HandleKeyDirectEi(a0,v2);
      return;
    case 7:
      v2 = 0x10005;
      break;
    case 8:
    case 0x13:
      v2 = 0x1001b;
      break;
    case 9:
      v2 = 0x10000;
      break;
    case 10:
      v2 = 0x10057;
      break;
    case 0xb:
      if ((((char *)a0)[0x3404]) && (v2 = 5, ((int4 *)a0)[0x58b])) {
        _ZN11CCanFordRzc7SendCmdEh(a0,v2);
        return;
      }
      v2 = 0x10003;
      break;
    case 0xc:
      if ((((char *)a0)[0x3404]) && (v2 = 4, ((int4 *)a0)[0x58b])) {
        _ZN11CCanFordRzc7SendCmdEh(a0,v2);
        return;
      }
      v2 = 0x10004;
      break;
    default:
      return;
    case 0xe:
      if (((char *)a0)[0x3404]) {
        v2 = 10;
        if (((int4 *)a0)[0x58b]) {
          _ZN11CCanFordRzc7SendCmdEh(a0,v2);
          return;
        }
        if (v3) {
          v2 = 0x2b;
          if (((int4 *)a0)[0x84f] != 2)
            v2 = 7;
          _ZN11CCanFordRzc6CarSetEhh(a0,0xa9,v2);
          return;
        }
      }
      v2 = 0x10048;
      break;
    case 0xf:
      if (((char *)a0)[0x3404]) {
        v2 = 0xb;
        if (((int4 *)a0)[0x58b]) {
          _ZN11CCanFordRzc7SendCmdEh(a0,v2);
          return;
        }
        if (v3) {
          v2 = 0x2a;
          if (((int4 *)a0)[0x84f] != 2)
            v2 = 6;
          _ZN11CCanFordRzc6CarSetEhh(a0,0xa9,v2);
          return;
        }
      }
      v2 = 0x10049;
      break;
    case 0x10:
      if (((char *)a0)[0x3404]) {
        v2 = 0x19;
        if (((int4 *)a0)[0x58b]) {
          _ZN11CCanFordRzc7SendCmdEh(a0,v2);
          return;
        }
        if (v3) goto label_173908;
      }
      v2 = 0x10043;
      break;
    case 0x11:
      if (((char *)a0)[0x3404]) {
        v2 = 0x1a;
        if (((int4 *)a0)[0x58b]) {
          _ZN11CCanFordRzc7SendCmdEh(a0,v2);
          return;
        }
        if (v3) goto label_17393c;
      }
      v2 = 0x10044;
      break;
    case 0x12:
      if (((char *)a0)[0x3404]) {
        v2 = 0xc;
        if (((int4 *)a0)[0x58b]) {
          _ZN11CCanFordRzc7SendCmdEh(a0,v2);
          return;
        }
        if (v3) {
          v2 = 0x24;
          if (!((int4 *)a0)[0x864])
            v2 = 0x23;
          _ZN11CCanFordRzc6CarSetEhh(a0,0xa9,v2);
          return;
        }
      }
      v2 = 0x1002c;
      break;
    case 0x14:
      v2 = 0x10047;
      break;
    case 0x15:
      v2 = 0x1001c;
      break;
    case 0x16:
      _ZN4CCan8HandleACEv(a0); // tail-call
      return;
    case 0x17:
      v2 = 0x10041;
    
  }
  _ZN4CCan15HandleKeyDirectEi(a0,v2);
  return;
}


// Function: CCanFordRzc::Start @ 0x173a4c
unsigned int CCanFordRzc::Start(int4 *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCan10DisconnectEv(a0,a1,a2);
  _Z5Sleepi(1);
  (**(code **)(*a0 + 0x18))(a0);
  _Z5Sleepi(10);
  _ZN11CCanFordRzc6CarSetEhh(a0,0xa5,1);
  return 0;
}


// Function: CCanFordRzc::DealSyncCmd2Deal @ 0x173a8c
void CCanFordRzc::DealSyncCmd2Deal(int4 a0,uint1 *a1)
{
  uint1 v1;
  unsigned int v2; // r0
  int4 v3; // r1
  char v4; // r2
  uint4 v5; // r2
  int4 v6;
  
  v1 = *a1;
  if (v1 != 2) { // branch-flip
    if (3 <= v1) { // branch-flip
      if (v1 == 0x11) {
        v1 = a1[1];
        if (!*(char *)(a0 + 0x3404)) {
          v6 = 0x1005f;
          if (v1) {
            if (v1 != 1) { // branch-flip
              if (v1 != 2) { // branch-flip
                if (v1 != 3) { // branch-flip
                  if (2 <= (uint1)(v1 - 4)) { // branch-flip
                    if (1 < (uint1)(v1 - 6))
                      return;
                    v6 = 0x10041;
                  }
                  else {
                    v6 = 0x10042;
                  }
                }
                else {
                  v6 = 0x10044;
                }
              }
              else {
                v6 = 0x10043;
              }
            }
            else {
              v6 = 0x10060;
            }
          }
          _ZN4CCan15HandleKeyDirectEi(a0,v6); // return-dupe, tail-call
          return;
        }
        if (v1) { // branch-flip
          v4 = '#';
          if (((v1 != 1) && (v4 = '!', v1 != 2)) && (v4 = '\"', v1 != 3)) {
            if (2 <= (uint1)(v1 - 4)) { // branch-flip
              v4 = '(';
              if (1 < (uint1)(v1 - 6))
                return;
            }
            else {
              v4 = '&';
            }
          }
        }
        else {
          v4 = '$';
        }
        _ZN11CCanFordRzc6CarSetEhh(a0,0xa9,(uint1)v4); // return-dupe, tail-call
        return;
      }
      if (v1 == 0x12) {
        if (*(char *)(a0 + 0x3404)) {
          v2 = 0xa9;
          v5 = 0x2d;
          _ZN11CCanFordRzc7CarSet2Ehhh(a0,v2,v5); // return-dupe, tail-call
          return;
        }
        if ((a1[1])) {
          v3 = (uint4)a1[1] - 1;
          v2 = 1;
          v6 = 0;
          _Z14Can_SoToArmCmdiii(v2,v3,v6); // return-dupe, tail-call
          return;
        }
      }
    }
    else if (v1 == 1) {
      v5 = a1[2];
      if (!*(char *)(a0 + 0x3404)) {
        v6 = (uint4)a1[1] + v5 * 0x100;
        v2 = 2;
        v3 = 0xff;
        _Z14Can_SoToArmCmdiii(v2,v3,v6);
        return;
      }
      v2 = 0xaa;
      _ZN11CCanFordRzc7CarSet2Ehhh(a0,v2,v5);
      return;
    }
  }
  else {
    if (*(char *)(a0 + 0x3404)) {
      v4 = a1[1] + 9;
      _ZN11CCanFordRzc6CarSetEhh(a0,0xa9,(uint1)v4);
      return;
    }
    if ((_Z13Can_GetUIModev() == 1) && (v6 = a1[1] + 0x10006, ((uint4)a1[1] - 1 & 0xff) <= 5)) {
      _ZN4CCan15HandleKeyDirectEi(a0,v6);
      return;
    }
  }
  return;
}


// Function: CCanFordRzc::HandleCanCmd @ 0x173bd0
unsigned int CCanFordRzc::HandleCanCmd(void *a0,void *a1,unsigned int a2,unsigned int a3)
{
  char v1;
  char v2;
  unsigned int v3; // r2
  int4 v4; // r3
  
  ((void **)a0)[0xc88] = a1;
  ((uint4 *)a0)[0x3bf] = (uint4)((uint1 *)a1)[2];
  v4 = (uint4)((uint1 *)a1)[1] - 0x20;
  switch(v4) {
    case 0:
      v1 = ((char *)a1)[3];
      v2 = ((char *)a1)[4];
      if (!_ZN4CCan10SwStudyingEii(a0,(uint1)v1,(uint1)v2))
        _ZN11CCanFordRzc9DealSWKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
      break;
    case 1:
      _ZN11CCanFordRzc6DealACEPh(a0);
      break;
    case 2:
      v3 = 0;
      _ZN11CCanFordRzc9DealRadarEPhi(a0,(int4)a1 + 3,v3); // return-dupe
      return 0;
    case 3:
      v3 = 1;
      _ZN11CCanFordRzc9DealRadarEPhi(a0,(int4)a1 + 3,v3);
      break;
    case 4:
      _ZN11CCanFordRzc12DealBaseInfoEPh(a0);
      break;
    case 5:
      _ZN11CCanFordRzc12DealRadarStaEPh(a0);
      break;
    case 7:
      _ZN11CCanFordRzc8DealLangEPh(a0);
      break;
    case 8:
      _ZN11CCanFordRzc11DealSetInfoEPh(a0);
      break;
    case 9:
      _ZN11CCanFordRzc7DealEPSEPh(a0);
      break;
    case 10:
      _ZN11CCanFordRzc12DealZnxfInfoEPh(a0);
      break;
    case 0x10:
      _ZN11CCanFordRzc7DealVerEPh(a0);
      break;
    case 0x11:
      _ZN11CCanFordRzc11DealMixInfoEPh(a0);
      break;
    case 0x12:
      _ZN11CCanFordRzc14DealChargeInfoEPh(a0);
      break;
    case 0x20:
      _ZN11CCanFordRzc11DealSyncVerEPh(a0);
      break;
    case 0x30:
      _ZN11CCanFordRzc16DealSyncMenuInfoEPh(a0);
      break;
    case 0x31:
      _ZN11CCanFordRzc16DealSyncMenuItemEPh(a0);
      break;
    case 0x32:
      _ZN11CCanFordRzc17DealSyncMediaInfoEPh(a0);
      break;
    case 0x33:
      _ZN11CCanFordRzc17DealSyncPhoneInfoEPh(a0);
      break;
    case 0x35:
      _ZN11CCanFordRzc16DealSyncCmd1DealEPh(a0);
      break;
    case 0x36:
      _ZN11CCanFordRzc16DealSyncCmd2DealEPh(a0);
      break;
    case 0x40:
      _ZN11CCanFordRzc14DealActiveParkEPh(a0);
      break;
    case 0x41:
      _ZN11CCanFordRzc12DealLightSetEPh(a0);
      break;
    case 0x42:
      _ZN11CCanFordRzc11DealAmpDataEPh(a0);
      break;
    case 0x43:
      _ZN11CCanFordRzc13DealDriveDataEPh(a0);
      break;
    case 0x44:
      _ZN11CCanFordRzc16DealChairMsjInfoEPh(a0);
      break;
    case 0x45:
      _ZN11CCanFordRzc11DealHostSrcEPh(a0);
      break;
    case 0x46:
      _ZN11CCanFordRzc14DealHostCdTimeEPh(a0);
      break;
    case 0x47:
      _ZN11CCanFordRzc14DealHostCdInfoEPh(a0);
      break;
    case 0x48:
      _ZN11CCanFordRzc16DealHostListInfoEPh(a0);
      break;
    case 0x49:
      _ZN11CCanFordRzc12DealCarInfo2EPh(a0);
      break;
    case 0x50:
      _ZN11CCanFordRzc13DealSyncSrtUpEPh(a0);
      break;
    case 0x51:
      _ZN11CCanFordRzc13DealSyncSrtDnEPh(a0);
      break;
    case 0x52:
      _ZN11CCanFordRzc16DealSyncSrtShortEPh(a0);
      break;
    case 0x58:
      _ZN11CCanFordRzc14DealSyncStatusEPh(a0);
      break;
    case 0x59:
      _ZN11CCanFordRzc16DealSyncAudioReqEPh(a0);
      break;
    case 0x60:
      _ZN11CCanFordRzc12DealMediaCtlEPh(a0,(int4)a1 + 3,a2,v4,a3);
    
  }
  return 0;
}


// Function: CCanFordRzc::SendCarType @ 0x173dfc
void CCanFordRzc::SendCarType(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x91,a1,a2,a3);
  return;
}


// Function: CCanFordRzc::SendCarType @ 0x173e0e
void CCanFordRzc::SendCarType(int4 a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  uint4 v1; // r0
  int4 v2; // r0
  
  v1 = _Z12GetTickCountv(a0,a1);
  if (*(int4 *)(a0 + 0x33f8) + 900U < v1) {
    *(uint4 *)(a0 + 0x33f8) = v1;
    v2 = _ZNK4CCan13GetCanSubTypeEv(a0);
    if (_ZNK4CCan13GetCanSubTypeEv(a0) != 7) { // branch-flip
      if (_ZNK4CCan13GetCanSubTypeEv(a0) != 8) { // branch-flip
        if (_ZNK4CCan13GetCanSubTypeEv(a0) != 9) { // branch-flip
          if (_ZNK4CCan13GetCanSubTypeEv(a0) != 10) { // branch-flip
            if (_ZNK4CCan13GetCanSubTypeEv(a0) != 0xb) { // branch-flip
              if (_ZNK4CCan13GetCanSubTypeEv(a0) != 0xe) { // branch-flip
                if (_ZNK4CCan13GetCanSubTypeEv(a0) != 0xd) { // branch-flip
                  if (_ZNK4CCan13GetCanSubTypeEv(a0) != 0x10) { // branch-flip
                    v1 = v2 + 1U & 0xff;
                    if (_ZNK4CCan13GetCanSubTypeEv(a0) == 0x11)
                      v1 = 0xe;
                  }
                  else {
                    v1 = 0xd;
                  }
                }
                else {
                  v1 = 9;
                }
              }
              else {
                v1 = 8;
              }
            }
            else {
              v1 = 7;
            }
          }
          else {
            v1 = 5;
          }
        }
        else {
          v1 = 4;
        }
      }
      else {
        v1 = 2;
      }
    }
    else {
      v1 = 1;
    }
    _ZN11CCanFordRzc11SendCarTypeEhh(a0,v1,_Z6GetYw2v() & 0xf,a3); // tail-call
    return;
  }
  return;
}


// Function: CCanFordRzc::SendSourceInfo @ 0x173ec6
unsigned int CCanFordRzc::SendSourceInfo(int4 a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  unsigned int v1; // r1
  unsigned int v2; // r1
  unsigned int v3; // r1
  unsigned long long v4;
  
  _ZN11CCanFordRzc11SendCompassEv();
  if (*(int4 *)(a0 + 0x337c)) {
    v4 = _Z13Can_GetUIModev(v1);
    v3 = (unsigned int)((uint8)v4 >> 0x20);
    if ((int4)v4 != 0xc) // branch-flip
      *(unsigned int *)(a0 + 0x337c) = 0;
    else if (*(int4 *)(a0 + 0x337c) != 1) { // branch-flip
      if (*(int4 *)(a0 + 0x337c) == 2) {
        v4 = _Z12GetTickCountv(0xc,v3);
        v3 = (unsigned int)((uint8)v4 >> 0x20);
        if (*(int4 *)(a0 + 0x3380) + 1000U < (uint4)v4) goto label_173f18;
      }
    }
    else {
      v4 = _Z12GetTickCountv(0xc,v3);
      v3 = (unsigned int)((uint8)v4 >> 0x20);
      if (*(int4 *)(a0 + 0x3380) + 3000U < (uint4)v4) {
label_173f18:
        *(unsigned int *)(a0 + 0x337c) = 0;
        _Z17Can_ExdPopMuteClrv(v3);
      }
    }
  }
  v3 = *(unsigned int *)(a0 + 0x33d8);
  switch(v3) {
    case 0:
      v2 = 0x78;
      goto label_173f3e;
    case 1:
      v2 = 0x40;
label_173f3e:
      _ZN11CCanFordRzc5QueryEhh(a0,v2,0xff,v3,a3);
      goto label_173f68;
    case 2:
      v2 = 0x24;
      break;
    case 3:
      v2 = 0x25;
      break;
    case 4:
      v2 = 0xff;
      break;
    default:
      goto label_173f68;
    
  }
  _ZN11CCanFordRzc5QueryEhh(a0,v2,0xff,v3,a3);
  *(int4 *)(a0 + 0x33d8) = *(int4 *)(a0 + 0x33d8) + 1;
label_173f68:
  if (*(int4 *)(a0 + 0x33d8) <= 9) {
    *(int4 *)(a0 + 0x33d8) = *(int4 *)(a0 + 0x33d8) + 1;
    return 0;
  }
  _ZN11CCanFordRzc12SendLightStaEi(a0,1);
  _ZN11CCanFordRzc8SendTimeEv(a0);
  _ZN11CCanFordRzc11SendCarTypeEv(a0);
  _ZN11CCanFordRzc7SendVolEv(a0);
  _ZN11CCanFordRzc7SendSrcEv(a0);
  _ZN11CCanFordRzc10SendBtInfoEv(a0);
  return 0;
}

