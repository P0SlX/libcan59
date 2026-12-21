// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanFordMustangLz::SendCmd @ 0x1eca94
void CCanFordMustangLz::SendCmd(int4 *a0,unsigned int a1)
{
  (**(code **)(*a0 + 0x34))(a0,0xc6,0xa1,a1);
  return;
}


// Function: CCanFordMustangLz::CarSet @ 0x1ed04a
void CCanFordMustangLz::CarSet(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0xc6,a1,a2,a3);
  return;
}


// Function: CCanFordMustangLz::Query @ 0x1ed06e
void CCanFordMustangLz::Query(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x90,a1,a2,a3);
  return;
}


// Function: CCanFordMustangLz::CCanFordMustangLz @ 0x1ebcf0
unsigned int * CCanFordMustangLz::CCanFordMustangLz(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x2519f0;
  _ZN4CCan10SetCanTypeEj(a0,0x191);
  _ZN4CCan13SetSubTypeMaxEj(a0,3);
  a0[0x109] = 1;
  a0[0x108] = 1;
  a0[0x10b] = 1;
  memset(&a0[0x5a8],0,0xb8);
  memset(&a0[0x682],0,0x10);
  *(char *)&a0[0x696] = 0;
  ((char *)a0)[0x1a59] = 0;
  memset(&a0[0x5a4],0,0x10);
  memset(&a0[0x5d6],0,0x18);
  memset(&a0[0x59b],0,0x14);
  memset(&a0[0x56b],0,0x78);
  memset(&a0[0x589],0,0x2c);
  memset(&a0[0x687],0,0x2c);
  memset(&a0[0x594],0,0xc);
  memset(&a0[0x5a0],0,0x10);
  memset(&a0[0x597],0,0xc);
  memset(&a0[0x3d2],0,0x28);
  memset(&a0[0x3dc],0,0x63c);
  memset(&a0[0x3c6],0,0x18);
  memset(&a0[0x3cc],0,0x18);
  memset(&a0[0x5dc],0,0x18);
  memset(&a0[0x5e2],0,0x1e0);
  memset(&a0[0x65a],0,0x2c);
  memset(&a0[0x665],0,0x28);
  memset(&a0[0x66f],0,0xc);
  memset(&a0[0x672],0,0x30);
  memset(&a0[0x67e],0,0x10);
  *(char *)&a0[0x686] = 0;
  a0[0x692] = 0;
  a0[0x693] = 0;
  a0[0x59a] = 0;
  *(char *)&a0[0x694] = 0;
  a0[0x695] = 0;
  a0[0x697] = 0;
  a0[0x699] = 0;
  return a0;
}


// Function: CCanFordMustangLz::PanKeyCmd @ 0x1ed170
void CCanFordMustangLz::PanKeyCmd(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x30))(a0,0xc9,a1,*(code **)(*a0 + 0x30),a3);
  return;
}


// Function: CCanFordMustangLz::AutoParkCmd @ 0x1ed038
void CCanFordMustangLz::AutoParkCmd(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0xc5,a1,a2,a3);
  return;
}


// Function: CCanFordMustangLz::ChairCmd @ 0x1ed17e
void CCanFordMustangLz::ChairCmd(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0xc4,a1,a2,a3);
  return;
}


// Function: CCanFordMustangLz::CdCmd @ 0x1ed05c
void CCanFordMustangLz::CdCmd(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0xc0,a1,a2,a3);
  return;
}


// Function: CCanFordMustangLz::PassWordCmd @ 0x1ed190
void CCanFordMustangLz::PassWordCmd(int4 *a0,unsigned int a1,char a2,char a3,char a4,char a5,char a6)
{
  char v1 [3]; // stack - 0x10
  char v2; // stack - 0xd
  unsigned short v3; // stack - 0xa
  unsigned int v4; // stack - 0xc
  
  v1[1] = a2;
  v1[0] = (char)a1;
  v1[2] = a3;
  v2 = a4;
  v3 = (unsigned short)((uint4)a1 >> 0x10);
  v4 = CONCAT11(a6,a5);
  (**(code **)(*a0 + 0x2c))(a0,0xc3,v1,6);
  return;
}


// Function: CCanFordMustangLz::Stop @ 0x1ebcb6
unsigned int CCanFordMustangLz::Stop(void)
{
  _ZN4CCan10DisconnectEv();
  return 0;
}


// Function: CCanFordMustangLz::~CCanFordMustangLz @ 0x1ebcc0
unsigned int * CCanFordMustangLz::~CCanFordMustangLz(unsigned int *a0)
{
  *a0 = 0x2519f0;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanFordMustangLz::~CCanFordMustangLz @ 0x1ebcdc
unsigned int CCanFordMustangLz::~CCanFordMustangLz(unsigned int a0)
{
  _ZN17CCanFordMustangLzD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanFordMustangLz::DealRadar @ 0x1ebea8
void CCanFordMustangLz::DealRadar(void *a0,uint1 *a1,int4 a2)
{
  unsigned int *v1; // r5
  
  v1 = &((unsigned int *)a0)[0xbe];
  if (a2) {
    v1 = &((unsigned int *)a0)[0xb7];
    ((unsigned int *)a0)[0x5d7] = 1;
    ((unsigned int *)a0)[0x5d6] = 1;
    ((uint4 *)a0)[0x5d9] = (uint4)a1[4];
    ((uint4 *)a0)[0x5d8] = (uint4)a1[5];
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


// Function: CCanFordMustangLz::DealBaseInfo @ 0x1ebef4
void CCanFordMustangLz::DealBaseInfo(void *a0,uint1 *a1,unsigned int a2,unsigned int a3)
{
  uint1 v1;
  uint1 v2; // r3
  
  ((char *)a0)[0x438] = 1;
  ((char *)a0)[0x439] = 1;
  ((uint1 *)a0)[0x43b] = *a1 >> 7;
  ((uint1 *)a0)[0x43a] = (uint1)(((uint4)*a1 << 0x19) >> 0x1f);
  ((uint1 *)a0)[0x43d] = (uint1)(((uint4)*a1 << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0x43c] = (uint1)(((uint4)*a1 << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0x43e] = (uint1)(((uint4)*a1 << 0x1c) >> 0x1f);
  ((uint1 *)a0)[0x43f] = (uint1)(((uint4)*a1 << 0x1d) >> 0x1f);
  v1 = *a1;
  v2 = v1 & 0xfc;
  if ((((uint1 *)a0)[0x1a18] != v2) && (((uint1 *)a0)[0x1a18] = v2, v1 & 0xfc))
    _ZN4CCan7GotoWinEi(a0,0x80,(int4)a0 + 0x1a00,v2,a3);
  ((unsigned int *)a0)[0x5a8] = 1;
  ((unsigned int *)a0)[0x5a9] = 1;
  ((uint4 *)a0)[0x5b3] = (uint4)(a1[2] >> 7);
  ((uint4 *)a0)[0x5ab] = (a1[2] & 0xf) >> 3;
  ((uint4 *)a0)[0x5aa] = a1[2] & 1;
  ((uint4 *)a0)[0x5b7] = (uint4)(a1[3] >> 7);
  ((uint4 *)a0)[0x5d1] = (uint4)(a1[5] >> 7);
  ((uint4 *)a0)[0x5b6] = (a1[5] & 0x7f) >> 6;
  ((uint4 *)a0)[0x5bf] = (a1[5] & 0x3f) >> 5;
  ((uint4 *)a0)[0x5d2] = (a1[5] & 0x1f) >> 4;
  return;
}


// Function: CCanFordMustangLz::DealRadarSta @ 0x1ebfac
void CCanFordMustangLz::DealRadarSta(void *a0,uint1 *a1)
{
  ((uint1 **)a0)[0x246] = a1;
  ((unsigned int *)a0)[0x59b] = 1;
  ((unsigned int *)a0)[0x59c] = 1;
  ((uint4 *)a0)[0x59d] = (*a1 & 7) >> 2;
  ((uint4 *)a0)[0x59e] = (*a1 & 0xf) >> 3;
  return;
}


// Function: CCanFordMustangLz::DealLang @ 0x1ebfcc
void CCanFordMustangLz::DealLang(int4 a0,uint1 *a1)
{
  *(unsigned int *)(a0 + 0x1680) = 1;
  *(unsigned int *)(a0 + 0x1684) = 1;
  *(uint4 *)(a0 + 0x1688) = (uint4)*a1;
  return;
}


// Function: CCanFordMustangLz::DealActivePark @ 0x1ebfdc
void CCanFordMustangLz::DealActivePark(int4 a0,uint1 *a1)
{
  uint1 v1;
  uint4 v2; // r4
  
  *(unsigned int *)(a0 + 0x1690) = 1;
  *(unsigned int *)(a0 + 0x1694) = 1;
  v2 = *a1 & 1;
  *(uint4 *)(a0 + 0x1698) = v2;
  v1 = a1[1];
  *(uint4 *)(a0 + 0x169c) = (uint4)v1;
  if ((*(uint1 *)(a0 + 0x1a58) == v2) && ((uint4)*(uint1 *)(a0 + 0x1a59) == (uint4)v1))
    return;
  *(char *)(a0 + 0x1a58) = (char)v2;
  *(uint1 *)(a0 + 0x1a59) = v1;
  _ZN4CCan7GotoWinEi(a0,0x43); // tail-call
  return;
}


// Function: CCanFordMustangLz::DealCarInfo @ 0x1ec012
void CCanFordMustangLz::DealCarInfo(void *a0,char *a1)
{
  uint1 v1;
  int4 v2; // r2
  
  if (*a1 == '\x01') {
    ((char **)a0)[0x246] = &a1[1];
    v1 = a1[1];
    ((uint4 *)a0)[0x1a] = v1 & 1;
    v2 = -((int4)((uint4)(uint1)a1[1] << 0x1e) >> 0x1f);
    ((int4 *)a0)[0x19] = v2;
    if ((v1 & 1) && (v2)) {
      ((unsigned int *)a0)[0x22] = 1;
      ((unsigned int *)a0)[0x19] = 0;
      ((unsigned int *)a0)[0x1a] = 0;
    }
  }
  return;
}


// Function: CCanFordMustangLz::DealChairInfo @ 0x1ec040
void CCanFordMustangLz::DealChairInfo(int4 a0,uint1 *a1)
{
  *(unsigned int *)(a0 + 0x19c8) = 1;
  *(unsigned int *)(a0 + 0x19cc) = 1;
  *(uint4 *)(a0 + 0x19d0) = (uint4)(*a1 >> 4);
  *(uint4 *)(a0 + 0x19d4) = *a1 & 0xf;
  *(uint4 *)(a0 + 0x19d8) = (uint4)(a1[1] >> 4);
  *(uint4 *)(a0 + 0x19dc) = a1[1] & 0xf;
  *(uint4 *)(a0 + 0x19e0) = (uint4)(a1[2] >> 4);
  *(uint4 *)(a0 + 0x19e4) = a1[2] & 0xf;
  *(uint4 *)(a0 + 0x19e8) = (uint4)(a1[3] >> 6);
  *(uint4 *)(a0 + 0x19ec) = (a1[3] & 0x3f) >> 4;
  *(uint4 *)(a0 + 0x19f0) = (a1[3] & 0xf) >> 2;
  *(uint4 *)(a0 + 0x19f4) = a1[3] & 3;
  return;
}


// Function: CCanFordMustangLz::DealPassWordInfo @ 0x1ec098
void CCanFordMustangLz::DealPassWordInfo(int4 a0,uint1 *a1)
{
  *(unsigned int *)(a0 + 0x19f8) = 1;
  *(unsigned int *)(a0 + 0x19fc) = 1;
  *(uint4 *)(a0 + 0x1a00) = (uint4)*a1;
  *(uint4 *)(a0 + 0x1a04) = (uint4)a1[1];
  return;
}


// Function: CCanFordMustangLz::DealVer @ 0x1ec0b0
void CCanFordMustangLz::DealVer(void *a0,int4 a1)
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


// Function: CCanFordMustangLz::DealSyncVer @ 0x1ec0fe
void CCanFordMustangLz::DealSyncVer(int4 a0,uint1 *a1)
{
  *(unsigned int *)(a0 + 0x1660) = 1;
  *(unsigned int *)(a0 + 0x165c) = 1;
  *(uint4 *)(a0 + 0x1664) = (uint4)*a1;
  return;
}


// Function: CCanFordMustangLz::DealSyncMenuInfo @ 0x1ec112
void CCanFordMustangLz::DealSyncMenuInfo(void *a0,uint1 *a1)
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
  ((unsigned int *)a0)[0x695] = 1;
  return;
}


// Function: CCanFordMustangLz::DealSyncMenuItem @ 0x1ec150
void CCanFordMustangLz::DealSyncMenuItem(void *a0,char *a1)
{
  char v1;
  int4 v2; // r0
  int4 v3; // r2
  uint4 v4; // r5
  int2 *v5;
  int2 *v6; // r7
  char *v7;
  
  if (((int4 *)a0)[0x695]) {
    ((unsigned int *)a0)[0x695] = 0;
    ((unsigned int *)a0)[0x2c8] = 0;
    while (v2 = ((int4 *)a0)[0x2c8], v2 <= 0x11) {
      *(unsigned int *)((int4)a0 + v2 * 0x58 + 0xf74) = 0;
      ((int4 *)a0)[0x2c8] = v2 + 1;
    }
  }
  if (((uint1)(*a1 - 1U) <= 0x11) && (4 <= *(uint1 *)(*(int4 *)((int4)a0 + 0x1a60) + 2))) {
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
    v3 = (uint4)*(uint1 *)(*(int4 *)((int4)a0 + 0x1a60) + 2) - 4;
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


// Function: CCanFordMustangLz::DealSyncMediaInfo @ 0x1ec264
void CCanFordMustangLz::DealSyncMediaInfo(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x3cd] = 1;
  ((unsigned int *)a0)[0x3cc] = 1;
  ((uint4 *)a0)[0x3ce] = (uint4)*a1;
  ((uint4 *)a0)[0x3cf] = (uint4)a1[1];
  ((uint4 *)a0)[0x3d0] = (uint4)a1[2];
  ((unsigned int *)a0)[0x3d1] = _Z12GetTickCountv(a0,a1);
  return;
}


// Function: CCanFordMustangLz::DealSyncPhoneInfo @ 0x1ec28e
void CCanFordMustangLz::DealSyncPhoneInfo(void *a0,void *a1)
{
  ((unsigned int *)a0)[0x3c6] = 1;
  ((unsigned int *)a0)[0x3c7] = 1;
  ((uint4 *)a0)[0x3c9] = (uint4)((uint1 *)a1)[1];
  ((uint4 *)a0)[0x3ca] = (uint4)((uint1 *)a1)[2];
  ((unsigned int *)a0)[0x3cb] = _Z12GetTickCountv(a0,a1);
  return;
}


// Function: CCanFordMustangLz::DealRadioInfo @ 0x1ec2b2
void CCanFordMustangLz::DealRadioInfo(int4 a0,uint1 *a1)
{
  *(unsigned int *)(a0 + 0x1774) = 1;
  *(unsigned int *)(a0 + 6000) = 1;
  *(uint4 *)(a0 + 0x1778) = (uint4)*a1;
  *(uint4 *)(a0 + 0x177c) = (uint4)a1[1];
  *(uint4 *)(a0 + 0x1780) = (uint4)a1[3] + (uint4)a1[2] * 0x100;
  *(uint4 *)(a0 + 0x1784) = (uint4)a1[4];
  return;
}


// Function: CCanFordMustangLz::DealRadioMenInfo @ 0x1ec2d8
void CCanFordMustangLz::DealRadioMenInfo(void *a0,uint1 *a1) // return-dupe x3
{
  uint1 v1;
  int4 v2;
  uint4 v3; // r3
  int4 v4; // r3
  uint4 v5; // r4
  uint4 v6; // r5
  
  v3 = a1[1];
  if (!v3 || 7 <= v3)
    return;
  v5 = ((int4 *)a0)[0x3bf] - 2;
  v6 = 1 - v5;
  if (2 <= v5)
    v6 = 0;
  if (7 <= (int4)v5)
    v6 |= 1;
  if (v6)
    return;
  v1 = *a1;
  if (!v1) {
    v4 = v3 - 1;
    *(unsigned int *)((int4)a0 + v4 * 0x10 + 0x1788) = 1;
    *(unsigned int *)((int4)a0 + v4 * 0x10 + 0x178c) = 1;
    for (v2 = 0; v2 < (int4)v5; v2 = v2 + 1) {
      ((uint1 *)a0)[v2 + v4 * 0x10 + 0x1790] = a1[v2 + 2];
    }
    return;
  }
  if (v1 != 1) {
    if (v1 == 2) {
      *(unsigned int *)((int4)a0 + (v3 + 0xb) * 0x10 + 0x1788) = 1;
      *(unsigned int *)((int4)a0 + (v3 + 0xb) * 0x10 + 0x178c) = 1;
      for (v2 = 0; v2 < (int4)v5; v2 = v2 + 1) {
        ((uint1 *)a0)[v2 + (v3 - 1) * 0x10 + 0x1850] = a1[v2 + 2];
      }
      return;
    }
    if (v1 == 3) {
      *(unsigned int *)((int4)a0 + (v3 + 0x11) * 0x10 + 0x1788) = 1;
      *(unsigned int *)((int4)a0 + (v3 + 0x11) * 0x10 + 0x178c) = 1;
      for (v2 = 0; v2 < (int4)v5; v2 = v2 + 1) {
        ((uint1 *)a0)[v2 + (v3 - 1) * 0x10 + 0x18b0] = a1[v2 + 2];
      }
      return;
    }
    if (v1 == 4) {
      *(unsigned int *)((int4)a0 + (v3 + 0x17) * 0x10 + 0x1788) = 1;
      *(unsigned int *)((int4)a0 + (v3 + 0x17) * 0x10 + 0x178c) = 1;
      for (v2 = 0; v2 < (int4)v5; v2 = v2 + 1) {
        ((uint1 *)a0)[v2 + (v3 - 1) * 0x10 + 0x1910] = a1[v2 + 2];
      }
      return;
    }
    return;
  }
  *(unsigned int *)((int4)a0 + (v3 + 5) * 0x10 + 0x1788) = 1;
  *(unsigned int *)((int4)a0 + (v3 + 5) * 0x10 + 0x178c) = 1;
  for (v2 = 0; v2 < (int4)v5; v2 = v2 + 1) {
    ((uint1 *)a0)[v2 + (v3 - 1) * 0x10 + 0x17f0] = a1[v2 + 2];
  }
  return;
}


// Function: CCanFordMustangLz::DealCdInfo @ 0x1ec3fa
void CCanFordMustangLz::DealCdInfo(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x65b] = 1;
  ((unsigned int *)a0)[0x65a] = 1;
  ((uint4 *)a0)[0x65c] = (uint4)*a1;
  ((uint4 *)a0)[0x65d] = (uint4)a1[1];
  ((uint1 **)a0)[0x246] = &a1[2];
  ((uint4 *)a0)[0x65e] = (uint4)(a1[2] >> 7);
  ((uint4 *)a0)[0x65f] = (a1[2] & 0x7f) >> 6;
  ((uint4 *)a0)[0x660] = (a1[2] & 0x3f) >> 5;
  ((uint4 *)a0)[0x661] = (uint4)a1[3];
  ((uint4 *)a0)[0x662] = (uint4)a1[4];
  ((uint4 *)a0)[0x663] = (uint4)a1[5];
  ((uint4 *)a0)[0x664] = (uint4)a1[6];
  return;
}


// Function: CCanFordMustangLz::DealEqInfo @ 0x1ec43e
void CCanFordMustangLz::DealEqInfo(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x666] = 1;
  ((unsigned int *)a0)[0x665] = 1;
  ((uint4 *)a0)[0x667] = (uint4)*a1;
  ((uint4 *)a0)[0x668] = (uint4)(a1[1] >> 4);
  ((uint4 *)a0)[0x669] = a1[1] & 0xf;
  ((uint4 *)a0)[0x66a] = (uint4)(a1[2] >> 4);
  ((uint4 *)a0)[0x66b] = a1[2] & 0xf;
  ((uint4 *)a0)[0x66c] = (uint4)(a1[3] >> 4);
  ((uint4 *)a0)[0x66d] = a1[3] & 0xf;
  ((uint1 **)a0)[0x246] = &a1[5];
  ((uint4 *)a0)[0x66e] = (uint4)(a1[5] >> 7);
  return;
}


// Function: CCanFordMustangLz::DealSrcInfo @ 0x1ec48c
void CCanFordMustangLz::DealSrcInfo(int4 a0,uint1 *a1)
{
  uint1 v1;
  uint4 v2; // r3
  
  *(unsigned int *)(a0 + 0x19c0) = 1;
  *(unsigned int *)(a0 + 0x19bc) = 1;
  if (*(int4 *)(a0 + 0x162c) <= 1) {
    v1 = *a1;
    v2 = v1;
    *(uint4 *)(a0 + 0x19c4) = v2;
    if (dat_25c0e8 != v2) {
      dat_25c0e8 = v1;
      if (v2 - 1 <= 1) {
        _ZN4CCan7GotoWinEi(a0,0xd1); // tail-call
        return;
      }
    }
  }
  return;
}


// Function: CCanFordMustangLz::DealSyncCtl @ 0x1ec4cc
void CCanFordMustangLz::DealSyncCtl(unsigned int a0,uint1 *a1,unsigned int a2,unsigned int a3)
{
  uint1 v1;
  unsigned int v2; // r0
  int4 v3; // r1
  uint4 v4; // r1
  
  v4 = *a1;
  if (v4 == 0x12) {
    v2 = 1;
    v3 = 0;
    v4 = (uint4)a1[1] + (uint4)a1[2] * 0x100;
    _Z14Can_SoToArmCmdiii(v2,v4,v3,a3); // return-dupe, tail-call
    return;
  }
  if (0x13 <= v4) { // branch-flip
    if (v4 == 0x20) {
      if (_Z13Can_GetUIModev() != 1)
        _ZN4CCan15HandleKeyDirectEi(a0,0x10016);
      v2 = 2;
      v4 = a1[1];
      v3 = (uint4)a1[2] + (uint4)a1[3] * 0x100;
      _Z14Can_SoToArmCmdiii(v2,v4,v3,a3);
      return;
    }
    if (v4 <= 0x1f)
      return;
    if (1 < v4 - 0x22)
      return;
    if (5 < ((uint4)a1[1] - 1 & 0xff))
      return;
    v3 = a1[1] + 0x10006;
  }
  else if (v4 != 0x10) { // branch-flip
    if (v4 != 0x11)
      return;
    v1 = a1[1];
    if (v1 != 1) { // branch-flip
      if (v1 != 2) { // branch-flip
        if (v1 != 3) { // branch-flip
          if (v1 != 4) { // branch-flip
            if (v1 != 5) { // branch-flip
              if (v1 != 6)
                return;
              v3 = 0x10044;
            }
            else {
              v3 = 0x10043;
            }
          }
          else {
            v3 = 0x10041;
          }
        }
        else {
          v3 = 0x10042;
        }
      }
      else {
        v3 = 0x10060;
      }
    }
    else {
      v3 = 0x1005f;
    }
  }
  else {
    v3 = 0x10015;
  }
  _ZN4CCan15HandleKeyDirectEi(a0,v3,a2,a3); // tail-call
  return;
}


// Function: CCanFordMustangLz::DealSyncSrtUp @ 0x1ec5a4
void CCanFordMustangLz::DealSyncSrtUp(int4 a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  *(unsigned int *)(a0 + 0x15b0) = 1;
  *(unsigned int *)(a0 + 0x15ac) = 1;
  memset((void *)(a0 + 0x15b4),0,0x20);
  memcpy((void *)(a0 + 0x15b4),a1,0x14,a3);
  return;
}


// Function: CCanFordMustangLz::DealSyncSrtDn @ 0x1ec5cc
void CCanFordMustangLz::DealSyncSrtDn(int4 a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  *(unsigned int *)(a0 + 0x15d8) = 1;
  *(unsigned int *)(a0 + 0x15d4) = 1;
  memset((void *)(a0 + 0x15dc),0,0x20);
  memcpy((void *)(a0 + 0x15dc),a1,0x14,a3);
  return;
}


// Function: CCanFordMustangLz::DealSyncSrtShort @ 0x1ec5f4
void CCanFordMustangLz::DealSyncSrtShort(int4 a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  *(unsigned int *)(a0 + 0x1600) = 1;
  *(unsigned int *)(a0 + 0x15fc) = 1;
  memset((void *)(a0 + 0x1604),0,0x20);
  memcpy((void *)(a0 + 0x1604),a1,5,a3);
  return;
}


// Function: CCanFordMustangLz::DealSyncStatus @ 0x1ec620
void CCanFordMustangLz::DealSyncStatus(void *a0,uint1 *a1) // return-dupe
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
  if ((((!((int4 *)a0)[0x68e]) || (v5)) && (((int4 *)a0)[0x68d])) && (((!v4 && (2 <= (uint4)v1 - 2)) && (((code **)a0)[0x2cc]))))
    (*((code **)a0)[0x2cc])(0x41);
  *(unsigned int *)((int4)a0 + 0x1a1c) = ((unsigned int *)a0)[0x589];
  ((unsigned int *)a0)[0x688] = ((unsigned int *)a0)[0x58a];
  ((unsigned int *)a0)[0x689] = ((unsigned int *)a0)[0x58b];
  ((unsigned int *)a0)[0x68a] = ((unsigned int *)a0)[0x58c];
  *(unsigned int *)((int4)a0 + 0x1a2c) = ((unsigned int *)a0)[0x58d];
  ((unsigned int *)a0)[0x68c] = ((unsigned int *)a0)[0x58e];
  ((unsigned int *)a0)[0x68d] = ((unsigned int *)a0)[0x58f];
  ((unsigned int *)a0)[0x68e] = ((unsigned int *)a0)[0x590];
  v2 = ((unsigned int *)a0)[0x591];
  v3 = ((unsigned int *)a0)[0x592];
  ((unsigned int *)a0)[0x68f] = v2;
  ((unsigned int *)a0)[0x690] = v3;
  ((unsigned int *)a0)[0x691] = ((unsigned int *)a0)[0x593];
  if (((int4 *)a0)[0x692] != 1)
    return;
  ((unsigned int *)a0)[0x692] = 2;
  ((unsigned int *)a0)[0x693] = _Z12GetTickCountv(v2,v3);
  return;
}


// Function: CCanFordMustangLz::Temp2Str @ 0x1ec6d0
void CCanFordMustangLz::Temp2Str(void *a0,int4 a1)
{
  unsigned int v1; // r1
  int4 v2; // r4
  int4 v3; // r5
  float8 v4; // d4
  float8 v5; // d6
  float8 v6; // d7
  
  if (a1) { // branch-flip
    v2 = (int4)a0 + 0x1fc;
    v3 = ((int4 *)a0)[0x77];
  }
  else {
    v3 = ((int4 *)a0)[0x78];
    v2 = (int4)a0 + 0x204;
  }
  if (v3) { // branch-flip
    if (v3 != 0x7f) { // branch-flip
      if ((uint4)(v3 - 0x1fU) < 0x1d) {
        v5 = 0.5;
        v4 = (float8)(int8)(v3 - 0x1fU);
        v6 = 15.5;
        if (_Z6GetYw3v()) { // branch-flip
          v6 = 32.0;
          v1 = 0x22c0ae;
          v4 = v4 * 0.5 + 15.5;
          v5 = 1.8;
        }
        else {
          v1 = 0x22c0bc;
        }
        v6 = v6 + v4 * v5;
        sprintf(v2,v1,SUB84(v6,0),(int4)(((union { double from; unsigned long long to; }){ .from = v6 }).to >> 0x20));
        return;
      }
      v1 = 0x22c0ab;
    }
    else {
      v1 = 0x22c0a8;
    }
  }
  else {
    v1 = 0x22c0a5;
  }
  strcpy(v2,v1);
  return;
}


// Function: CCanFordMustangLz::DealAC @ 0x1ec780
void CCanFordMustangLz::DealAC(void *a0,uint1 *a1)
{
  uint1 v1;
  uint1 *v2; // r3
  uint4 v3; // r3
  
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
  a1[1] = v1 & 0xef;
  ((uint4 *)a0)[0x75] = v1 & 7;
  ((uint4 *)a0)[0x77] = (uint4)a1[2];
  ((uint4 *)a0)[0x78] = (uint4)a1[3];
  ((uint1 **)a0)[0x246] = &a1[4];
  ((int4 *)a0)[0x84] = ((int4)((uint4)a1[4] << 0x19) >> 0x1f) + 1;
  a1[4] = a1[4] & 0xbf;
  v2 = ((uint1 **)a0)[0x246];
  ((uint4 *)a0)[0x6c] = (*v2 & 0xf) >> 3;
  ((uint4 *)a0)[0x6b] = (*v2 & 7) >> 2;
  ((uint4 *)a0)[0x9d] = (*v2 & 3) >> 1;
  ((uint4 *)a0)[0x6a] = *v2 & 1;
  *v2 = *v2 & 0xfe;
  memset((void *)((int4)a0 + 0x450),0,0x10);
  ((unsigned int *)a0)[0x114] = 1;
  ((unsigned int *)a0)[0x115] = 1;
  v3 = (char)a1[5];
  ((int4 *)a0)[0x116] = v3;
  if (0x7f <= v3 + 0x28U) // branch-flip
    v3 = -1000;
  else {
    v3 *= 10;
  }
  ((int4 *)a0)[0x116] = v3;
  a1[5] = 0;
  _ZN17CCanFordMustangLz8Temp2StrEi(a0,1);
  _ZN17CCanFordMustangLz8Temp2StrEi(a0,0);
  ((uint1 **)a0)[0x246] = &a1[6];
  ((uint4 *)a0)[0x90] = a1[6] & 0xf;
  ((uint4 *)a0)[0xa1] = (a1[6] & 0x7f) >> 4;
  ((uint4 *)a0)[0x8f] = (uint4)(a1[6] >> 7);
  a1[6] = 0;
  ((uint4 *)a0)[0x79] = a1[7] & 3;
  ((uint4 *)a0)[0x7a] = (a1[7] & 0xf) >> 2;
  ((uint4 *)a0)[0x9b] = (a1[7] & 0x3f) >> 4;
  ((uint4 *)a0)[0x9c] = (uint4)(a1[7] >> 6);
  if (!memcmp((void *)((int4)a0 + 0x1a08),a1,8))
    return;
  memcpy((void *)((int4)a0 + 0x1a08),a1,8);
  _ZN4CCan8HandleACEv(a0); // tail-call
  return;
}


// Function: CCanFordMustangLz::DealEPS @ 0x1ec928
void CCanFordMustangLz::DealEPS(void *a0,void *a1) // return-dupe
{
  int2 v1;
  unsigned short v2; // r3
  
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(a0,a1);
  memcpy((void *)((int4)a0 + 0x442),a1,2);
  v1 = -((int2 *)a0)[0x221];
  ((int2 *)a0)[0x221] = v1;
  if (0x1201 <= v1) // branch-flip
    v2 = 0x1200;
  else {
    if (-0x1200 <= v1) goto label_1ec972;
    v2 = 0xee00;
  }
  ((unsigned short *)a0)[0x221] = v2;
label_1ec972:
  v1 = __aeabi_idiv(((int2 *)a0)[0x221] * 0x438,0x1200);
  ((int2 *)a0)[0x221] = v1;
  if (v1 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v1;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanFordMustangLz::DealCarType @ 0x1ec9a0
void CCanFordMustangLz::DealCarType(int4 *a0,unsigned int a1,unsigned int a2)
{
  unsigned long long v1;
  
  v1 = _ZNK4CCan13GetCanSubTypeEv(a0,a1,a2);
  if ((int4)v1 != 3) {
    v1 = _ZNK4CCan13GetCanSubTypeEv(a0,(int4)((uint8)v1 >> 0x20),0x80);
    if ((int4)v1 != 2)
      _ZNK4CCan13GetCanSubTypeEv(a0,(int4)((uint8)v1 >> 0x20),0xc0);
  }
  (**(code **)(*a0 + 0x34))(a0,0xc1);
  return;
}


// Function: CCanFordMustangLz::Start @ 0x1ec9d6
unsigned int CCanFordMustangLz::Start(int4 *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCan10DisconnectEv(a0,a1,a2);
  _Z5Sleepi(1);
  (**(code **)(*a0 + 0x18))(a0);
  _ZN17CCanFordMustangLz11DealCarTypeEv(a0);
  _Z17Can_SendCan360Msghhhhhhhh(0x24,1,0x10,0x10,0x10,0x10,0x10,0x10);
  return 0;
}


// Function: CCanFordMustangLz::SendCompass @ 0x1eca0c
void CCanFordMustangLz::SendCompass(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe, ternary
{
  uint4 v1; // r0
  uint4 v2; // r2
  unsigned int v3; // r2
  
  v1 = _Z12GetTickCountv(a0,a1);
  if (v1 <= a0[0x697] + 0x5dcU)
    return;
  a0[0x697] = v1;
  _Z15Can_GetNaviInfoR12Can_NaviInfo(&a0[0x1fc]);
  v2 = a0[0x200];
  if (0x13a <= (uint4)(v2 - 0x18U)) // branch-flip
    v3 = 0;
  else if (0x2e <= (uint4)(v2 - 0x17U)) { // branch-flip
    if (0x2e <= (uint4)(v2 - 0x44U)) { // branch-flip
      if (0x2e <= (uint4)(v2 - 0x71U)) { // branch-flip
        if (0x2e <= (uint4)(v2 - 0x9eU)) { // branch-flip
          if (0x2e <= (uint4)(v2 - 0xcbU)) { // branch-flip
            v3 = (0x2e <= (uint4)(v2 - 0xf8U)) ? 0x38 : 0x30; // branch-flip
          }
          else {
            v3 = 0x28;
          }
        }
        else {
          v3 = 0x20;
        }
      }
      else {
        v3 = 0x18;
      }
    }
    else {
      v3 = 0x10;
    }
  }
  else {
    v3 = 8;
  }
  (**(code **)(*a0 + 0x34))(a0,199,v3,0,a3);
  return;
}


// Function: CCanFordMustangLz::DealSyncAudioReq @ 0x1ecaa4
void CCanFordMustangLz::DealSyncAudioReq(void *a0,uint1 *a1,unsigned int a2,unsigned int a3)
{
  uint1 v1;
  uint4 v2; // r2
  int4 v3;
  unsigned long long v4;
  
  v3 = (int4)a0 + 0x1640;
  ((unsigned int *)a0)[0x594] = 1;
  ((unsigned int *)a0)[0x595] = 1;
  v1 = *a1;
  v2 = v1;
  ((unsigned int *)a0)[0x59a] = 0;
  ((uint4 *)a0)[0x596] = v2;
  if (v2 == 1) {
    v3 = (int4)a0 + 0x1a40;
    v1 = (uint1)((unsigned int *)a0)[0x58b];
  }
  if (v2 == 1)
    *(uint1 *)(v3 + 0x10) = v1;
  v4 = _Z13Can_GetUIModev();
  if ((int4)v4 != 0xc) { // branch-flip
    if (((int4 *)a0)[0x596] == 4 || ((int4 *)a0)[0x596] == 1)
      ((unsigned int *)a0)[0x59a] = 1;
  }
  else {
    v4 = _Z17Can_ExdPopMuteSetv((int4)((uint8)v4 >> 0x20));
    ((unsigned int *)a0)[0x692] = 1;
    ((unsigned int *)a0)[0x693] = _Z12GetTickCountv((int4)v4,(int4)((uint8)v4 >> 0x20));
    if (((int4 *)a0)[0x596] == 2) {
      if ((((char *)a0)[0x1a50] != '\x02') && (((code **)a0)[0x2cc]))
        (*((code **)a0)[0x2cc])(0x40);
      ((char *)a0)[0x1a50] = 0;
    }
  }
  if ((((int4 *)a0)[0x596] == 4 || ((int4 *)a0)[0x596] == 1) && (((code **)a0)[0x2cc]))
    (*((code **)a0)[0x2cc])(0x30);
  ((unsigned int *)a0)[0x59a] = 0;
  _ZN17CCanFordMustangLz7SendCmdEh(a0,0x83,0,a3); // tail-call
  return;
}


// Function: CCanFordMustangLz::DealPKey @ 0x1ecb64
void CCanFordMustangLz::DealPKey(void *a0,uint4 a1,uint4 a2) // return-dupe x12, ternary x2
{
  int4 v1; // r1
  char v2; // r1
  bool v3; // tmpcy
  
  if (a2 != 1) {
    if (a2 < 2)
      return;
    if (a1 != 0xf0) { // branch-flip
      if (a1 != 0xf1) { // branch-flip
        if (a1 != 0xf2) { // branch-flip
          if (a1 != 0xf3)
            return;
          v1 = 0x1005a;
        }
        else {
          v1 = 0x10059;
        }
      }
      else {
        v1 = 0x10002;
      }
    }
    else {
      v1 = 0x10001;
    }
    _ZN4CCan15HandleKeyDirectEi(a0,v1); // return-dupe, tail-call
    return;
  }
  v3 = _Z13Can_GetUIModev() != 0xc;
  if (a1 == 0x4c) {
    v1 = 0x1003e;
    if (!v3) {
      v2 = '\v';
      _ZN17CCanFordMustangLz7SendCmdEh(a0,(uint1)v2); // return-dupe, tail-call
      return;
    }
    _ZN4CCan15HandleKeyDirectEi(a0,v1);
    return;
  }
  if (0x4d <= a1) { // branch-flip
    if (a1 != 0x5b) {
      if (0x5b < a1) {
        if (a1 != 0x86) {
          if (0x87 <= a1) { // branch-flip
            if (a1 != 0xf1) { // branch-flip
              if (0xf2 <= a1) { // branch-flip
                if (a1 != 0xf2) { // branch-flip
                  if (a1 != 0xf3)
                    return;
                  v1 = 0x1005a;
                }
                else {
                  v1 = 0x10059;
                }
              }
              else {
                if (a1 != 0xf0)
                  return;
                v1 = 0x10001;
              }
            }
            else {
              v1 = 0x10002;
            }
          }
          else {
            if (0x60 > a1) {
              if (v3)
                return;
              v2 = (char)a1 + '\xc0';
              _ZN17CCanFordMustangLz7SendCmdEh(a0,(uint1)v2);
              return;
            }
            if (a1 != 0x6f)
              return;
            v1 = 0x10055;
          }
          _ZN4CCan15HandleKeyDirectEi(a0,v1);
          return;
        }
        if (!v3)
          return;
        v1 = 0x1002c; // return-dupe
        _ZN4CCan15HandleKeyDirectEi(a0,v1);
        return;
      }
      if (a1 == 0x56) {
        v1 = 0x1001a;
        _ZN4CCan15HandleKeyDirectEi(a0,v1);
        return;
      }
      if (a1 <= 0x56) {
        if (a1 != 0x53) { // branch-flip
          if (a1 != 0x54) { // branch-flip
            if (a1 != 0x52)
              return;
            if (!v3) {
              v2 = '\b';
              _ZN17CCanFordMustangLz7SendCmdEh(a0,(uint1)v2);
              return;
            }
            _ZN4CCan9GetBtInfoEv(a0);
            v1 = (((char *)a0)[0xbd0] != '\x02') ? 0x10043 : 0x10003; // branch-flip
          }
          else {
            v1 = 0x10019;
          }
        }
        else {
          if (!v3) {
            v2 = '\t';
            _ZN17CCanFordMustangLz7SendCmdEh(a0,(uint1)v2);
            return;
          }
          _ZN4CCan9GetBtInfoEv(a0);
          v1 = (2 <= ((uint1 *)a0)[0xbd0]) ? 0x10004 : 0x10044; // branch-flip
        }
        _ZN4CCan15HandleKeyDirectEi(a0,v1);
        return;
      }
      if (a1 != 0x59) {
        if (0x5a <= a1) // branch-flip
          v1 = 0x10000;
        else {
          if (a1 != 0x57)
            return;
          v1 = 0x1001b;
        }
        _ZN4CCan15HandleKeyDirectEi(a0,v1);
        return;
      }
    }
    v1 = 0x10039;
  }
  else {
    if (a1 == 0x37) {
      v1 = 0x10047;
      _ZN4CCan15HandleKeyDirectEi(a0,v1);
      return;
    }
    if (0x37 >= a1) {
      if (a1 != 0x2b) { // branch-flip
        if (0x2c <= a1) { // branch-flip
          if (a1 != 0x35) { // branch-flip
            if (0x36 <= a1) // branch-flip
              v1 = 0x10017;
            else {
              if (a1 != 0x34)
                return;
              v1 = 0x10034;
            }
          }
          else {
            v1 = 0x10015;
          }
        }
        else {
          if (a1 <= 0x1f)
            return;
          if (0x2a <= a1) { // branch-flip
            v1 = 0x10010;
            if (!v3) {
              v2 = '\x17';
              _ZN17CCanFordMustangLz7SendCmdEh(a0,(uint1)v2);
              return;
            }
          }
          else {
            if (!v3) {
              v2 = (char)a1 + '\xed';
              _ZN17CCanFordMustangLz7SendCmdEh(a0,(uint1)v2);
              return;
            }
            v1 = a1 + 0xffe6;
          }
        }
      }
      else {
        v1 = 0x10011;
        if (!v3) {
          v2 = '\x18';
          _ZN17CCanFordMustangLz7SendCmdEh(a0,(uint1)v2);
          return;
        }
      }
      _ZN4CCan15HandleKeyDirectEi(a0,v1);
      return;
    }
    if (a1 == 0x3f) {
      v1 = 0x10012;
      _ZN4CCan15HandleKeyDirectEi(a0,v1);
      return;
    }
    if (a1 <= 0x3f) {
      if (a1 != 0x39) { // branch-flip
        if (0x39 <= a1) { // branch-flip
          if (a1 != 0x3d)
            return;
          v1 = 0x10026;
        }
        else {
          v1 = 0x1001c;
        }
      }
      else {
        v1 = 0x10003;
      }
      _ZN4CCan15HandleKeyDirectEi(a0,v1);
      return;
    }
    if (a1 == 0x49) {
      v1 = 0x10043;
      if (!v3) {
        v2 = '\x19';
        _ZN17CCanFordMustangLz7SendCmdEh(a0,(uint1)v2);
        return;
      }
      _ZN4CCan15HandleKeyDirectEi(a0,v1);
      return;
    }
    if (0x4a <= a1) {
      if (a1 != 0x4a) { // branch-flip
        if (a1 != 0x4b)
          return;
        v1 = 0x1003f;
        if (!v3) {
          v2 = '\n';
          _ZN17CCanFordMustangLz7SendCmdEh(a0,(uint1)v2);
          return;
        }
      }
      else {
        v1 = 0x10044;
        if (!v3) {
          v2 = '\x1a';
          _ZN17CCanFordMustangLz7SendCmdEh(a0,(uint1)v2);
          return;
        }
      }
      _ZN4CCan15HandleKeyDirectEi(a0,v1);
      return;
    }
    if (a1 != 0x48)
      return;
    if (!v3) {
      v2 = '\f';
      _ZN17CCanFordMustangLz7SendCmdEh(a0,(uint1)v2);
      return;
    }
    v1 = 0x1002c;
  }
  _ZN4CCan15HandleKeyDirectEi(a0,v1);
  return;
}


// Function: CCanFordMustangLz::DealSWKey @ 0x1ecdf0
void CCanFordMustangLz::DealSWKey(void *a0,uint4 a1,int4 a2) // return-dupe x2
{
  unsigned int v1; // r1
  
  if (0x20 <= a1) {
    _ZN17CCanFordMustangLz8DealPKeyEhh(); // tail-call
    return;
  }
  if (a2 != 1) {
    _ZN4CCan10DealVolKeyEiiii(a0,1,2,a1,a2 == 2,a1);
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
      _ZN4CCan9GetBtInfoEv();
      if (((char *)a0)[0xbd0] != '\x04') {
        v1 = 0x10044; // return-dupe
        _ZN4CCan15HandleKeyDirectEi(a0,v1); // tail-call
        return;
      }
      v1 = 0x10004; // return-dupe
      _ZN4CCan15HandleKeyDirectEi(a0,v1);
      return;
    case 10:
      v1 = 0x10004;
      break;
    case 4:
      _ZN4CCan9GetBtInfoEv();
      if (((char *)a0)[0xbd0] != '\x02') {
        v1 = 0x10043; // return-dupe
        _ZN4CCan15HandleKeyDirectEi(a0,v1);
        return;
      }
      v1 = 0x10003; // return-dupe
      _ZN4CCan15HandleKeyDirectEi(a0,v1);
      return;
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
    case 0xb:
      v1 = 0x10054;
      break;
    case 9:
      v1 = 0x1001b;
      break;
    default:
      return;
    case 0xe:
      v1 = 0x1003f;
      break;
    case 0xf:
      v1 = 0x1003e;
      break;
    case 0x10:
      v1 = 0x10043;
      break;
    case 0x11:
      v1 = 0x10044;
      break;
    case 0x12:
      v1 = 0x1002c;
    
  }
  _ZN4CCan15HandleKeyDirectEi(a0,v1);
  return;
}


// Function: CCanFordMustangLz::HandleCanCmd @ 0x1ececc
unsigned int CCanFordMustangLz::HandleCanCmd(void *a0,void *a1,unsigned int a2,unsigned int a3)
{
  uint1 v1;
  int4 v2; // r1
  unsigned int v3; // r2
  
  ((void **)a0)[0x698] = a1;
  v2 = (int4)a1 + 3;
  ((uint4 *)a0)[0x3bf] = (uint4)((uint1 *)a1)[2];
  v1 = ((uint1 *)a1)[1];
  if (v1 != 0x53) { // branch-flip
    if (0x54 <= v1) { // branch-flip
      if (v1 != 100) { // branch-flip
        if (0x65 <= v1) { // branch-flip
          if (v1 != 0x72) { // branch-flip
            if (0x73 <= v1) { // branch-flip
              if (v1 != 0x78) { // branch-flip
                if (v1 == 0x79)
                  _ZN17CCanFordMustangLz16DealSyncAudioReqEPh(a0,v2,0x79);
              }
              else {
                _ZN17CCanFordMustangLz14DealSyncStatusEPh(a0,v2);
              }
            }
            else if (v1 != 0x70) { // branch-flip
              if (v1 == 0x71)
                _ZN17CCanFordMustangLz13DealSyncSrtDnEPh(a0,v2,0x71);
            }
            else {
              _ZN17CCanFordMustangLz13DealSyncSrtUpEPh(a0,v2,0x70);
            }
          }
          else {
            _ZN17CCanFordMustangLz16DealSyncSrtShortEPh(a0,v2,0x72);
          }
        }
        else if (v1 != 0x61) { // branch-flip
          if (0x62 <= v1) { // branch-flip
            if (v1 != 0x62) { // branch-flip
              if (v1 == 99)
                _ZN17CCanFordMustangLz10DealEqInfoEPh(a0,v2);
            }
            else {
              _ZN17CCanFordMustangLz10DealCdInfoEPh(a0,v2);
            }
          }
          else if (v1 != 0x56) { // branch-flip
            if (v1 == 0x60)
              _ZN17CCanFordMustangLz13DealRadioInfoEPh(a0,v2);
          }
          else {
            _ZN17CCanFordMustangLz11DealSyncCtlEPh();
          }
        }
        else {
          _ZN17CCanFordMustangLz16DealRadioMenInfoEPh(a0,v2);
        }
      }
      else {
        _ZN17CCanFordMustangLz11DealSrcInfoEPh(a0,v2);
      }
    }
    else if (v1 != 0x2c) { // branch-flip
      if (0x2d <= v1) { // branch-flip
        if (v1 != 0x50) { // branch-flip
          if (0x51 <= v1) { // branch-flip
            if (v1 != 0x51) { // branch-flip
              if (v1 == 0x52)
                _ZN17CCanFordMustangLz17DealSyncMediaInfoEPh(a0,v2);
            }
            else {
              _ZN17CCanFordMustangLz16DealSyncMenuItemEPh(a0,v2);
            }
          }
          else if (v1 != 0x35) { // branch-flip
            if (v1 != 0x40) { // branch-flip
              if (v1 == 0x30)
                _ZN17CCanFordMustangLz7DealVerEPh(a0,v2,0x30);
            }
            else {
              _ZN17CCanFordMustangLz11DealSyncVerEPh(a0,v2);
            }
          }
          else {
            _ZN17CCanFordMustangLz7DealEPSEPh();
          }
        }
        else {
          _ZN17CCanFordMustangLz16DealSyncMenuInfoEPh(a0,v2);
        }
      }
      else if (v1 != 0x24) { // branch-flip
        if (0x25 <= v1) { // branch-flip
          if (v1 != 0x28) { // branch-flip
            if (0x29 <= v1) { // branch-flip
              if (v1 != 0x29) { // branch-flip
                if (v1 == 0x2b)
                  _ZN17CCanFordMustangLz13DealChairInfoEPh(a0,v2);
              }
              else {
                _ZN17CCanFordMustangLz11DealCarInfoEPh(a0,v2);
              }
            }
            else if (v1 != 0x25) { // branch-flip
              if (v1 == 0x27)
                _ZN17CCanFordMustangLz8DealLangEPh(a0,v2);
            }
            else {
              _ZN17CCanFordMustangLz12DealRadarStaEPh(a0,v2);
            }
          }
          else {
            _ZN17CCanFordMustangLz14DealActiveParkEPh(a0,v2);
          }
        }
        else if (v1 != 0x21) { // branch-flip
          if (0x22 <= v1) { // branch-flip
            if (v1 != 0x22) { // branch-flip
              if (v1 != 0x23)
                return 0;
              v3 = 1;
            }
            else {
              v3 = 0;
            }
            _ZN17CCanFordMustangLz9DealRadarEPhi(a0,v2,v3);
          }
          else if (v1 == 0x20)
            _ZN17CCanFordMustangLz9DealSWKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
        }
        else {
          _ZN17CCanFordMustangLz6DealACEPh(a0,v2);
        }
      }
      else {
        _ZN17CCanFordMustangLz12DealBaseInfoEPh(a0,v2,0x24);
      }
    }
    else {
      _ZN17CCanFordMustangLz16DealPassWordInfoEPh(a0,v2);
    }
  }
  else {
    _ZN17CCanFordMustangLz17DealSyncPhoneInfoEPh(a0,v2,a1,0x53,a3);
  }
  return 0;
}


// Function: CCanFordMustangLz::QueryEPS @ 0x1ed080
void CCanFordMustangLz::QueryEPS(void *a0)
{
  uint4 v1; // r0
  unsigned long long v2;
  
  v2 = _Z16Can_IsAvmCamModev();
  if ((((int4)v2) && (v1 = _Z12GetTickCountv((int4)v2,(int4)((uint8)v2 >> 0x20)), ((int4 *)a0)[0x112] + 400U < v1)) && (((int4 *)a0)[0x113] + 300U < v1)) {
    ((uint4 *)a0)[0x113] = v1;
    _ZN17CCanFordMustangLz5QueryEhh(a0,0x35,0); // tail-call
    return;
  }
  return;
}


// Function: CCanFordMustangLz::SendSourceInfo @ 0x1ed0ba
unsigned int CCanFordMustangLz::SendSourceInfo(int4 a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  unsigned int v1; // r1
  unsigned int v2; // r1
  unsigned long long v3;
  
  if (*(int4 *)(a0 + 0x1a48)) {
    v3 = _Z13Can_GetUIModev();
    v2 = (unsigned int)((uint8)v3 >> 0x20);
    if ((int4)v3 != 0xc) // branch-flip
      *(unsigned int *)(a0 + 0x1a48) = 0;
    else if (*(int4 *)(a0 + 0x1a48) != 1) { // branch-flip
      if (*(int4 *)(a0 + 0x1a48) == 2) {
        v3 = _Z12GetTickCountv(0xc,v2);
        v2 = (unsigned int)((uint8)v3 >> 0x20);
        if (*(int4 *)(a0 + 0x1a4c) + 1000U < (uint4)v3) goto label_1ed100;
      }
    }
    else {
      v3 = _Z12GetTickCountv(0xc,v2);
      v2 = (unsigned int)((uint8)v3 >> 0x20);
      if (*(int4 *)(a0 + 0x1a4c) + 3000U < (uint4)v3) {
label_1ed100:
        *(unsigned int *)(a0 + 0x1a48) = 0;
        _Z17Can_ExdPopMuteClrv(v2);
      }
    }
  }
  v2 = *(unsigned int *)(a0 + 0x1a64);
  switch(v2) {
    case 0:
      v1 = 0x78;
      goto label_1ed126;
    case 1:
      v1 = 0x40;
label_1ed126:
      _ZN17CCanFordMustangLz5QueryEhh(a0,v1,0xff,v2,a3);
      goto label_1ed150;
    case 2:
      v1 = 0x24;
      break;
    case 3:
      v1 = 0x25;
      break;
    case 4:
      v1 = 0xff;
      break;
    default:
      goto label_1ed150;
    
  }
  _ZN17CCanFordMustangLz5QueryEhh(a0,v1,0xff,v2,a3);
  *(int4 *)(a0 + 0x1a64) = *(int4 *)(a0 + 0x1a64) + 1;
label_1ed150:
  if (*(int4 *)(a0 + 0x1a64) <= 9) {
    *(int4 *)(a0 + 0x1a64) = *(int4 *)(a0 + 0x1a64) + 1;
    return 0;
  }
  _ZN17CCanFordMustangLz8QueryEPSEv(a0);
  _ZN17CCanFordMustangLz11SendCompassEv(a0);
  return 0;
}

