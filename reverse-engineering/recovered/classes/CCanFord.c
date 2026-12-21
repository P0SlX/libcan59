// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanFord::SendCmd @ 0x129c88
void CCanFord::SendCmd(int4 *a0,unsigned int a1)
{
  (**(code **)(*a0 + 0x34))(a0,0xc6,0xa1,a1);
  return;
}


// Function: CCanFord::CarSet @ 0x12a330
void CCanFord::CarSet(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0xc6,a1,a2,a3);
  return;
}


// Function: CCanFord::Query @ 0x12a38e
void CCanFord::Query(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x90,a1,a2,a3);
  return;
}


// Function: CCanFord::SendSourceInfo @ 0x12a3e8
unsigned int CCanFord::SendSourceInfo(int4 a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  unsigned int v1; // r1
  unsigned int v2; // r1
  unsigned long long v3;
  
  if (*(int4 *)(a0 + 0x222c)) {
    v3 = _Z13Can_GetUIModev();
    v2 = (unsigned int)((uint8)v3 >> 0x20);
    if ((int4)v3 != 0xc) // branch-flip
      *(unsigned int *)(a0 + 0x222c) = 0;
    else if (*(int4 *)(a0 + 0x222c) != 1) { // branch-flip
      if (*(int4 *)(a0 + 0x222c) == 2) {
        v3 = _Z12GetTickCountv(0xc,v2);
        v2 = (unsigned int)((uint8)v3 >> 0x20);
        if (*(int4 *)(a0 + 0x2230) + 1000U < (uint4)v3) goto label_12a42e;
      }
    }
    else {
      v3 = _Z12GetTickCountv(0xc,v2);
      v2 = (unsigned int)((uint8)v3 >> 0x20);
      if (*(int4 *)(a0 + 0x2230) + 3000U < (uint4)v3) {
label_12a42e:
        *(unsigned int *)(a0 + 0x222c) = 0;
        _Z17Can_ExdPopMuteClrv(v2);
      }
    }
  }
  v2 = *(unsigned int *)(a0 + 0x2288);
  switch(v2) {
    case 0:
      v1 = 0x78;
      goto label_12a454;
    case 1:
      v1 = 0x40;
label_12a454:
      _ZN8CCanFord5QueryEhh(a0,v1,0xff,v2,a3);
      goto label_12a47e;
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
      goto label_12a47e;
    
  }
  _ZN8CCanFord5QueryEhh(a0,v1,0xff,v2,a3);
  *(int4 *)(a0 + 0x2288) = *(int4 *)(a0 + 0x2288) + 1;
label_12a47e:
  if (*(int4 *)(a0 + 0x2288) <= 9) {
    *(int4 *)(a0 + 0x2288) = *(int4 *)(a0 + 0x2288) + 1;
    return 0;
  }
  _ZN8CCanFord12SendLightStaEi(a0,1);
  _ZN8CCanFord8SendTimeEv(a0);
  _ZN8CCanFord11SendSycnSrcEv(a0);
  return 0;
}


// Function: CCanFord::~CCanFord @ 0x128880
unsigned int * CCanFord::~CCanFord(unsigned int *a0)
{
  *a0 = 0x248a70;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanFord::~CCanFord @ 0x12889c
unsigned int CCanFord::~CCanFord(unsigned int a0)
{
  _ZN8CCanFordD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanFord::SendLightSta @ 0x1288ae
void CCanFord::SendLightSta(int4 *a0,uint4 a1,unsigned int a2) // return-dupe
{
  uint4 v1; // stack - 0x14
  int4 *v2;
  unsigned int v3; // stack - 0x10
  
  v1._0_2_ = CONCAT11((uint1)((a1 & 1) << 1) | (uint1)((a1 & 1) << 2),0xa2);
  v1 = (uint4)(uint2)v1;
  v2 = a0;
  v3 = a2;
  if (!memcmp(&v1,&a0[0x8a3],2))
    return;
  memcpy(&a0[0x8a3],&v1,2);
  (**(code **)(*a0 + 0x2c))(a0,0xc6,&v1,2,v2);
  return;
}


// Function: CCanFord::Stop @ 0x1288f6
unsigned int CCanFord::Stop(void *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  ((char *)a0)[0xbcc] = 0;
  _ZN8CCanFord12SendLightStaEi(a0,0,a2,a3,a3);
  _ZN4CCan10DisconnectEv(a0);
  return 0;
}


// Function: CCanFord::SendTime @ 0x128910
void CCanFord::SendTime(int4 *a0,unsigned int a1) // return-dupe x2
{
  uint4 v1; // r0
  char v2 [8];
  char v3; // stack - 0x24
  char v4; // stack - 0x23
  char v5; // stack - 0x22
  uint2 v6; // stack - 0x18
  uint2 v7; // stack - 0x16
  
  v1 = _Z12GetTickCountv(a0,a1);
  if (v1 < a0[0x8a7] + 500U)
    return;
  a0[0x8a7] = v1;
  _Z12GetLocalTimeP11_SYSTEMTIME(v2);
  if ((*(uint1 *)&a0[0x8a6] == v6) && (v7 == ((uint1 *)a0)[0x2299]))
    return;
  v3 = (char)v6;
  *(char *)&a0[0x8a6] = v3;
  ((char *)a0)[0x2299] = (char)v7;
  v5 = 0;
  v4 = (char)v7;
  (**(code **)(*a0 + 0x2c))(a0,200,&v3,3);
  return;
}


// Function: CCanFord::SendSycnSrc @ 0x128972
void CCanFord::SendSycnSrc(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe, ternary
{
  char v1;
  int4 v2; // r0
  unsigned int v3;
  unsigned long long v4;
  
  v4 = _Z12GetTickCountv(a0,a1);
  if ((uint4)v4 < a0[0x8a9] + 1000U)
    return;
  a0[0x8a9] = (uint4)v4;
  v2 = _Z13Can_GetUIModev((int4)((uint8)v4 >> 0x20));
  if (v2 != 1) { // branch-flip
    if ((1 <= v2) && (v2 <= 5))
      v3 = 0;
    else {
      v3 = 5;
    }
  }
  else {
    _ZN4CCan12GetRadioInfoEv(a0);
    v1 = *(char *)&a0[0x32a];
    v3 = 1;
    if (((v1) && (v3 = 2, v1 != '\x01')) && (v3 = 3, v1 != '\x04')) {
      v3 = (v1 != '\x05') ? 0 : 4; // branch-flip
    }
  }
  (**(code **)(*a0 + 0x34))(a0,0xc6,0xb0,v3,a3);
  return;
}


// Function: CCanFord::SendRearSrc @ 0x1289d2
void CCanFord::SendRearSrc(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  int4 v1; // r0
  unsigned int v2; // r1
  unsigned int v3; // r1
  char v4; // r2
  unsigned int v5; // r3
  
  memset(&a0[0x287],0,0x100);
  v1 = _Z13Can_GetUIModev();
  if (v1 == 2) {
    _ZN4CCan12GetMediaInfoEv(a0);
    ((char *)a0)[0xa1d] = 0x10;
    *(char *)&a0[0x287] = 2;
    if (*(char *)&a0[0x1ee]) {
      if (a0[0x1ef])
        ((char *)a0)[0xa2d] = (char)*(unsigned short *)&a0[0x1f0];
      if (a0[0x1f1]) {
        *(char *)&a0[0x28c] = ((char *)a0)[0x7c9];
        ((char *)a0)[0xa31] = ((char *)a0)[0x7ca];
      }
    }
    goto label_128a94;
  }
  if (v1 != 0x11) { // branch-flip
    if (v1 == 1) {
      *(char *)&a0[0x287] = 1;
      ((char *)a0)[0xa1d] = 1;
      _ZN4CCan12GetRadioInfoEv(a0);
      ((char *)a0)[0xa2f] = ((char *)a0)[0xca9];
      if (4 <= *(uint1 *)&a0[0x32a]) { // branch-flip
        v4 = 0x10;
label_128a34:
        *(char *)&a0[0x28b] = v4;
      }
      else {
        if (*(char *)&a0[0x28b]) {
          v4 = 2;
          goto label_128a34;
        }
        *(char *)&a0[0x28b] = 1;
      }
      ((char *)a0)[0xa2d] = (char)a0[0x32b];
      ((char *)a0)[0xa2e] = (char)((uint4)a0[0x32b] >> 8);
      goto label_128a94;
    }
    *(char *)&a0[0x287] = 0xe;
    v4 = 0x30;
  }
  else {
    v4 = 0;
    *(char *)&a0[0x287] = 0;
  }
  ((char *)a0)[0xa1d] = v4;
label_128a94:
  (**(code **)(*a0 + 0x2c))(a0,0xc0,&a0[0x287],2,a3);
  v1 = _Z13Can_GetUIModev(v2);
  if (v1 != 1) { // branch-flip
    v3 = 0xc3;
    v5 = 6;
  }
  else {
    v3 = 0xc2;
    v5 = 4;
  }
  (**(code **)(*a0 + 0x2c))(a0,v3,&a0[0x28b],v5);
  return;
}


// Function: CCanFord::DealRadar @ 0x128ac2
void CCanFord::DealRadar(void *a0,uint1 *a1,int4 a2)
{
  int4 v1; // r0
  uint4 v2; // r1
  unsigned int *v3; // r6
  unsigned long long v4;
  
  if (a2) { // branch-flip
    v3 = &((unsigned int *)a0)[0xb7];
    ((unsigned int *)a0)[0x5a1] = 1;
    ((unsigned int *)a0)[0x5a0] = 1;
    ((uint4 *)a0)[0x5a3] = (uint4)a1[4];
    ((uint4 *)a0)[0x5a2] = (uint4)a1[5];
    v4 = _ZNK4CCan13GetCanSubTypeEv(a0);
    v2 = (uint4)((uint8)v4 >> 0x20);
    v1 = (int4)v4;
    if (v1 == 8) {
      ((uint4 *)a0)[0x5a4] = (uint4)a1[6];
      ((uint4 *)a0)[0x5a5] = (uint4)a1[7];
    }
  }
  else {
    v3 = &((unsigned int *)a0)[0xbe];
    v4 = _ZNK4CCan13GetCanSubTypeEv(a0);
    v2 = (uint4)((uint8)v4 >> 0x20);
    v1 = (int4)v4;
    if (v1 == 8) {
      ((unsigned int *)a0)[0x5a7] = 1;
      ((unsigned int *)a0)[0x5a6] = 1;
      v2 = a1[4];
      ((uint4 *)a0)[0x5a8] = v2;
      ((uint4 *)a0)[0x5aa] = (uint4)a1[5];
      ((uint4 *)a0)[0x5ab] = (uint4)a1[6];
      ((uint4 *)a0)[0x5a9] = (uint4)a1[7];
    }
  }
  *v3 = 1;
  v3[1] = 1;
  v3[2] = (uint4)*a1;
  v3[3] = (uint4)a1[1];
  v3[4] = (uint4)a1[2];
  v3[5] = (uint4)a1[3];
  v3[6] = _Z12GetTickCountv(v1,v2);
  if ((a2) && (_ZNK4CCan13GetCanSubTypeEv(a0) != 8))
    return;
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanFord::DealBaseInfo @ 0x128b5c
void CCanFord::DealBaseInfo(void *a0,uint1 *a1,unsigned int a2,unsigned int a3)
{
  uint1 v1;
  uint1 v2;
  uint4 v3; // r2
  uint4 v4;
  int4 v5; // r3
  int4 v6;
  uint1 v7; // r7
  bool v8; // tmpzr
  
  ((char *)a0)[0x438] = 1;
  ((char *)a0)[0x439] = 1;
  ((uint1 *)a0)[0x43b] = *a1 >> 7;
  ((uint1 *)a0)[0x43a] = (uint1)(((uint4)*a1 << 0x19) >> 0x1f);
  ((uint1 *)a0)[0x43d] = (uint1)(((uint4)*a1 << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0x43c] = (uint1)(((uint4)*a1 << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0x43e] = (uint1)(((uint4)*a1 << 0x1c) >> 0x1f);
  ((uint1 *)a0)[0x43f] = (uint1)(((uint4)*a1 << 0x1d) >> 0x1f);
  v1 = *a1;
  v7 = v1 & 0xfc;
  if (5 <= ((int4 *)a0)[0x3bf]) {
    ((uint4 *)a0)[0x5c3] = a1[1] & 1;
    ((uint4 *)a0)[0x5c4] = (a1[1] & 0xf) >> 3;
    ((uint4 *)a0)[0x5c5] = (a1[1] & 0x3f) >> 5;
    ((uint4 *)a0)[0x5c6] = (a1[1] & 0x7f) >> 6;
    v2 = a1[1];
    ((unsigned int *)a0)[0x5c1] = 1;
    ((unsigned int *)a0)[0x5c2] = 1;
    ((uint4 *)a0)[0x5c7] = (uint4)(v2 >> 7);
    ((uint4 *)a0)[0x5c8] = a1[2] & 1;
    ((uint4 *)a0)[0x5c9] = (a1[2] & 3) >> 1;
    ((uint4 *)a0)[0x5ca] = (a1[2] & 7) >> 2;
    ((uint4 *)a0)[0x5cb] = (a1[2] & 0xf) >> 3;
    ((uint4 *)a0)[0x5cc] = (uint4)(a1[2] >> 7);
    if ((_ZN10CCanHanler10GetFsCanTpEv() != 0xe2) && (((int4 *)a0)[0x8a5] != 1)) {
      ((uint4 *)a0)[0x5d0] = (uint4)(a1[3] >> 7);
      ((uint4 *)a0)[0x5d6] = (a1[3] & 0x7f) >> 6;
      ((uint4 *)a0)[0x5cd] = a1[3] & 7;
      ((uint4 *)a0)[0x5ce] = (a1[3] & 0x3f) >> 3;
      ((uint4 *)a0)[0x5d2] = (uint4)(a1[4] >> 7);
      v2 = a1[4];
      ((uint4 *)a0)[0x5d1] = v2 & 0x7f;
      if (100 < (v2 & 0x7f))
        ((unsigned int *)a0)[0x5d1] = 100;
      if (6 <= ((int4 *)a0)[0x3bf]) {
        ((uint4 *)a0)[0x5d3] = a1[5] & 1;
        ((uint4 *)a0)[0x5d4] = (a1[5] & 3) >> 1;
        ((uint4 *)a0)[0x5d5] = (a1[5] & 7) >> 2;
        ((uint4 *)a0)[0x5e9] = (a1[5] & 0xf) >> 3;
        ((uint4 *)a0)[0x5cf] = (a1[5] & 0x7f) >> 6;
        if (_ZNK4CCan13GetCanSubTypeEv(a0) == 8)
          ((uint4 *)a0)[0x5d7] = (uint4)(a1[5] >> 7);
        v8 = _ZNK4CCan13GetCanSubTypeEv(a0) == 9;
        v4 = v3;
        v6 = v5;
        if (v8) {
          v6 = (int4)a0 + 0x1740;
          v4 = (a1[5] & 0xf) >> 3;
        }
        if (v8)
          *(uint4 *)(v6 + 0x28) = v4;
      }
    }
    else {
      ((uint4 *)a0)[0x5cf] = (a1[3] & 0x7f) >> 6;
    }
  }
  v2 = ((uint1 *)a0)[0x2265];
  if ((v2 != v7) && (((uint1 *)a0)[0x2265] = v7, v1 & 0xfc)) {
    _ZN4CCan7GotoWinEi(a0,0x80,v2,a3); // tail-call
    return;
  }
  return;
}


// Function: CCanFord::DealRadarSta @ 0x128cea
void CCanFord::DealRadarSta(void *a0,uint1 *a1)
{
  ((uint1 **)a0)[0x246] = a1;
  ((unsigned int *)a0)[0x59b] = 1;
  ((unsigned int *)a0)[0x59c] = 1;
  ((uint4 *)a0)[0x59d] = (*a1 & 7) >> 2;
  ((uint4 *)a0)[0x59e] = (*a1 & 0xf) >> 3;
  return;
}


// Function: CCanFord::DealLang @ 0x128d0a
void CCanFord::DealLang(int4 a0,uint1 *a1)
{
  *(unsigned int *)(a0 + 0x16d0) = 1;
  *(unsigned int *)(a0 + 0x16d4) = 1;
  *(uint4 *)(a0 + 0x16d8) = (uint4)*a1;
  return;
}


// Function: CCanFord::DealActivePark @ 0x128d1a
void CCanFord::DealActivePark(int4 a0,uint1 *a1)
{
  uint1 v1;
  uint4 v2; // r4
  
  *(unsigned int *)(a0 + 0x16e0) = 1;
  *(unsigned int *)(a0 + 0x16e4) = 1;
  v2 = *a1 & 1;
  *(uint4 *)(a0 + 0x16e8) = v2;
  v1 = a1[1];
  *(uint4 *)(a0 + 0x16ec) = (uint4)v1;
  if ((*(uint1 *)(a0 + 0x22a0) == v2) && ((uint4)*(uint1 *)(a0 + 0x22a1) == (uint4)v1))
    return;
  *(char *)(a0 + 0x22a0) = (char)v2;
  *(uint1 *)(a0 + 0x22a1) = v1;
  _ZN4CCan7GotoWinEi(a0,0x43); // tail-call
  return;
}


// Function: CCanFord::DealVer @ 0x128d5c
void CCanFord::DealVer(void *a0,int4 a1)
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


// Function: CCanFord::DealSyncVer @ 0x128daa
void CCanFord::DealSyncVer(int4 a0,uint1 *a1)
{
  *(unsigned int *)(a0 + 0x1660) = 1;
  *(unsigned int *)(a0 + 0x165c) = 1;
  *(uint4 *)(a0 + 0x1664) = (uint4)*a1;
  return;
}


// Function: CCanFord::DealSyncMenuInfo @ 0x128dbe
void CCanFord::DealSyncMenuInfo(void *a0,uint1 *a1)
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
  ((unsigned int *)a0)[0x88d] = 1;
  return;
}


// Function: CCanFord::DealSyncMenuItem @ 0x128dfc
void CCanFord::DealSyncMenuItem(void *a0,char *a1)
{
  char v1;
  int4 v2; // r0
  int4 v3; // r2
  uint4 v4; // r5
  int2 *v5;
  int2 *v6; // r7
  char *v7;
  
  if (((int4 *)a0)[0x88d]) {
    ((unsigned int *)a0)[0x88d] = 0;
    ((unsigned int *)a0)[0x2c8] = 0;
    while (v2 = ((int4 *)a0)[0x2c8], v2 <= 0x11) {
      *(unsigned int *)((int4)a0 + v2 * 0x58 + 0xf74) = 0;
      ((int4 *)a0)[0x2c8] = v2 + 1;
    }
  }
  if (((uint1)(*a1 - 1U) <= 0x11) && (4 <= *(uint1 *)(((int4 *)a0)[0x834] + 2))) {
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
    v3 = (uint4)*(uint1 *)(((int4 *)a0)[0x834] + 2) - 4;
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


// Function: CCanFord::DealSyncMediaInfo @ 0x128f10
void CCanFord::DealSyncMediaInfo(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x3cd] = 1;
  ((unsigned int *)a0)[0x3cc] = 1;
  ((uint4 *)a0)[0x3ce] = (uint4)*a1;
  ((uint4 *)a0)[0x3cf] = (uint4)a1[1];
  ((uint4 *)a0)[0x3d0] = (uint4)a1[2];
  ((unsigned int *)a0)[0x3d1] = _Z12GetTickCountv(a0,a1);
  return;
}


// Function: CCanFord::DealSyncPhoneInfo @ 0x128f3a
void CCanFord::DealSyncPhoneInfo(void *a0,void *a1)
{
  ((unsigned int *)a0)[0x3c6] = 1;
  ((unsigned int *)a0)[0x3c7] = 1;
  ((uint4 *)a0)[0x3c9] = (uint4)((uint1 *)a1)[1];
  ((uint4 *)a0)[0x3ca] = (uint4)((uint1 *)a1)[2];
  ((unsigned int *)a0)[0x3cb] = _Z12GetTickCountv(a0,a1);
  return;
}


// Function: CCanFord::DealSyncCtl @ 0x128f60
void CCanFord::DealSyncCtl(unsigned int a0,uint1 *a1,unsigned int a2,unsigned int a3)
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


// Function: CCanFord::DealSyncSrtUp @ 0x129038
void CCanFord::DealSyncSrtUp(int4 a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  *(unsigned int *)(a0 + 0x15b0) = 1;
  *(unsigned int *)(a0 + 0x15ac) = 1;
  memset((void *)(a0 + 0x15b4),0,0x20);
  memcpy((void *)(a0 + 0x15b4),a1,0x14,a3);
  return;
}


// Function: CCanFord::DealSyncSrtDn @ 0x129060
void CCanFord::DealSyncSrtDn(int4 a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  *(unsigned int *)(a0 + 0x15d8) = 1;
  *(unsigned int *)(a0 + 0x15d4) = 1;
  memset((void *)(a0 + 0x15dc),0,0x20);
  memcpy((void *)(a0 + 0x15dc),a1,0x14,a3);
  return;
}


// Function: CCanFord::DealSyncSrtShort @ 0x129088
void CCanFord::DealSyncSrtShort(int4 a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  *(unsigned int *)(a0 + 0x1600) = 1;
  *(unsigned int *)(a0 + 0x15fc) = 1;
  memset((void *)(a0 + 0x1604),0,0x20);
  memcpy((void *)(a0 + 0x1604),a1,5,a3);
  return;
}


// Function: CCanFord::DealSyncStatus @ 0x1290b4
void CCanFord::DealSyncStatus(void *a0,uint1 *a1) // return-dupe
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
  if ((((!((int4 *)a0)[0x895]) || (v5)) && (((int4 *)a0)[0x894])) && (((!v4 && (2 <= (uint4)v1 - 2)) && (((code **)a0)[0x2cc]))))
    (*((code **)a0)[0x2cc])(0x41);
  *(unsigned int *)((int4)a0 + 0x2238) = ((unsigned int *)a0)[0x589];
  ((unsigned int *)a0)[0x88f] = ((unsigned int *)a0)[0x58a];
  ((unsigned int *)a0)[0x890] = ((unsigned int *)a0)[0x58b];
  ((unsigned int *)a0)[0x891] = ((unsigned int *)a0)[0x58c];
  *(unsigned int *)((int4)a0 + 0x2248) = ((unsigned int *)a0)[0x58d];
  ((unsigned int *)a0)[0x893] = ((unsigned int *)a0)[0x58e];
  ((unsigned int *)a0)[0x894] = ((unsigned int *)a0)[0x58f];
  ((unsigned int *)a0)[0x895] = ((unsigned int *)a0)[0x590];
  v2 = ((unsigned int *)a0)[0x591];
  v3 = ((unsigned int *)a0)[0x592];
  ((unsigned int *)a0)[0x896] = v2;
  ((unsigned int *)a0)[0x897] = v3;
  ((unsigned int *)a0)[0x898] = ((unsigned int *)a0)[0x593];
  if (((int4 *)a0)[0x88b] != 1)
    return;
  ((unsigned int *)a0)[0x88b] = 2;
  ((unsigned int *)a0)[0x88c] = _Z12GetTickCountv(v2,v3);
  return;
}


// Function: CCanFord::Temp2Str @ 0x129168
void CCanFord::Temp2Str(void *a0,int4 a1)
{
  unsigned int v1; // r1
  int4 v2; // r4
  int4 v3; // r5
  uint4 v4; // r6
  float8 v5; // d4
  float8 v6; // d6
  float8 v7; // d7
  
  if (a1) { // branch-flip
    v2 = (int4)a0 + 0x1fc;
    v3 = ((int4 *)a0)[0x77];
  }
  else {
    v3 = ((int4 *)a0)[0x78];
    v2 = (int4)a0 + 0x204;
  }
  if (!v3) {
    v1 = 0x22c0a5;
    strcpy(v2,v1); // return-dupe
    return;
  }
  if (v3 == 0x7f) {
    v1 = 0x22c0a8;
    strcpy(v2,v1);
    return;
  }
  v4 = v3 - 0x1f;
  if (0x1d <= v4) {
    v1 = 0x22c0ab;
    strcpy(v2,v1);
    return;
  }
  if (_ZNK4CCan13GetCanSubTypeEv(a0) != 2) { // branch-flip
    v6 = 0.5;
    v5 = (float8)(int8)(int4)v4;
    v7 = 15.5;
    if (!_Z6GetYw3v()) {
      v1 = 0x22c0bc;
      v7 = v7 + v5 * v6; // return-dupe
      sprintf(v2,v1,SUB84(v7,0),(int4)(((union { double from; unsigned long long to; }){ .from = v7 }).to >> 0x20));
      return;
    }
  }
  else {
    if (v3 == 0x1f) {
      v1 = 0x22c0a5;
      strcpy(v2,v1);
      return;
    }
    if (v3 == 0x39) {
      v1 = 0x22c0a8;
      strcpy(v2,v1);
      return;
    }
    v6 = 0.5;
    v5 = (float8)(int8)(int4)v4;
    v7 = 15.5;
    if (!_Z6GetYw3v()) {
      v1 = 0x22c0bc;
      v7 = v7 + v5 * v6;
      sprintf(v2,v1,SUB84(v7,0),(int4)(((union { double from; unsigned long long to; }){ .from = v7 }).to >> 0x20));
      return;
    }
  }
  v1 = 0x22c0ae;
  v7 = 32.0;
  v5 = v5 * 0.5 + 15.5;
  v6 = 1.8;
  v7 = v7 + v5 * v6;
  sprintf(v2,v1,SUB84(v7,0),(int4)(((union { double from; unsigned long long to; }){ .from = v7 }).to >> 0x20));
  return;
}


// Function: CCanFord::DealAC @ 0x129268
void CCanFord::DealAC(void *a0,uint1 *a1) // return-dupe
{
  uint1 v1;
  uint4 v2; // r3
  
  memset((void *)((int4)a0 + 0x184),0,0x158);
  ((uint1 **)a0)[0x246] = a1;
  ((unsigned int *)a0)[0x61] = 1;
  ((uint4 *)a0)[0x62] = (uint4)(*a1 >> 7);
  ((uint4 *)a0)[99] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[100] = (*a1 & 0x3f) >> 5;
  ((uint4 *)a0)[0x66] = (*a1 & 0xf) >> 3;
  ((uint4 *)a0)[0x67] = (*a1 & 7) >> 2;
  ((uint4 *)a0)[0x68] = (*a1 & 3) >> 1;
  if (_ZNK4CCan13GetCanSubTypeEv(a0) == 8)
    ((uint4 *)a0)[0x69] = *((uint1 **)a0)[0x246] & 1;
  ((uint1 **)a0)[0x246] = &a1[1];
  ((uint4 *)a0)[0x72] = (uint4)(a1[1] >> 7);
  ((uint4 *)a0)[0x73] = (a1[1] & 0x7f) >> 6;
  ((uint4 *)a0)[0x74] = (a1[1] & 0x3f) >> 5;
  v1 = a1[1];
  ((uint4 *)a0)[0x75] = v1 & 7;
  if (_ZNK4CCan13GetCanSubTypeEv(a0) == 8) {
    if (!(a1[1] & 0xe0))
      ((unsigned int *)a0)[0x95] = 1;
    if ((a1[1] & 0xf) == 0xf)
      ((unsigned int *)a0)[0x87] = 1;
  }
  ((uint4 *)a0)[0x77] = (uint4)a1[2];
  ((uint4 *)a0)[0x78] = (uint4)a1[3];
  ((uint1 **)a0)[0x246] = &a1[4];
  ((uint4 *)a0)[0x6b] = (a1[4] & 7) >> 2;
  if (((_ZNK4CCan13GetCanSubTypeEv(a0) != 2) && (_ZNK4CCan13GetCanSubTypeEv(a0) != 3)) && (_ZNK4CCan13GetCanSubTypeEv(a0) != 9)) {
    memset((void *)((int4)a0 + 0x450),0,0x10);
    ((unsigned int *)a0)[0x114] = 1;
    ((unsigned int *)a0)[0x115] = 1;
    v2 = (char)a1[5];
    ((int4 *)a0)[0x116] = v2;
    if (0x7f <= v2 + 0x28U) // branch-flip
      v2 = -1000;
    else {
      v2 *= 10;
    }
    ((int4 *)a0)[0x116] = v2;
  }
  if (((int4 *)a0)[0x78] == 0xff)
    *(unsigned int *)((int4)a0 + 0x1e0) = ((unsigned int *)a0)[0x77];
  _ZN8CCanFord8Temp2StrEi(a0,1);
  _ZN8CCanFord8Temp2StrEi(a0,0);
  ((uint4 *)a0)[0x71] = (v1 & 0x1f) >> 4;
  if ((_ZNK4CCan13GetCanSubTypeEv(a0) == 8) || (_ZNK4CCan13GetCanSubTypeEv(a0) == 7))
    ((unsigned int *)a0)[0x71] = 1;
  if (!((int4 *)a0)[0x71])
    return;
  if (!memcmp((void *)((int4)a0 + 0x2266),a1,5))
    return;
  memcpy((void *)((int4)a0 + 0x2266),a1,5);
  _ZN4CCan8HandleACEv(a0); // tail-call
  return;
}


// Function: CCanFord::OtherTemp2Str @ 0x129410
void CCanFord::OtherTemp2Str(void *a0,int4 a1,unsigned int a2,int4 a3)
{
  unsigned int v1; // r1
  char *v2; // r1
  int4 v3;
  uint4 v4; // r2
  int4 v5; // r5
  float8 v6; // d4
  float8 v7; // d6
  float8 v8;
  
  if (a1) { // branch-flip
    v5 = (int4)a0 + 0x1fc;
    v4 = ((uint4 *)a0)[0x77];
  }
  else {
    v4 = ((uint4 *)a0)[0x78];
    v5 = (int4)a0 + 0x204;
  }
  if (a3) { // branch-flip
    if (v4 - 0x1e <= 0x1e) {
      if (v4 == 0x1e) {
        v1 = 0x22c0a5;
        strcpy(v5,v1); // return-dupe
        return;
      }
      if (v4 == 0x3c) {
        v1 = 0x22c0a8;
        strcpy(v5,v1);
        return;
      }
      v7 = 0.5;
      v8 = 15.5;
      if (_Z6GetYw3v()) { // branch-flip
        v2 = "%.1f℉";
        v8 = 32.0;
        v6 = (float8)(int8)(int4)(v4 - 0x1f) * 0.5 + 15.5;
        v7 = 1.8;
      }
      else {
        v6 = (float8)(int8)(int4)(v4 - 0x1f);
        v2 = "%.1f℃";
      }
      v8 = v8 + v6 * v7;
      sprintf(v5,v2,SUB84(v8,0),(int4)(((union { double from; unsigned long long to; }){ .from = v8 }).to >> 0x20)); // return-dupe
      return;
    }
    if (0x34 < v4 - 0x77) {
      v1 = 0x22c0ab;
      strcpy(v5,v1);
      return;
    }
    if (v4 == 0x77) {
      v1 = 0x22c0a5;
      strcpy(v5,v1);
      return;
    }
    if (v4 == 0xab) {
      v1 = 0x22c0a8;
      strcpy(v5,v1);
      return;
    }
    v3 = v4 << 0x1f;
    if (v3 < 0)
      return;
    v2 = "%d℉";
    v4 = (int4)(v4 - 0x78) / 2 + 0x3c;
  }
  else {
    if (0x1e < v4) {
      v1 = 0x22c0ab;
      strcpy(v5,v1);
      return;
    }
    if (!v4) {
      v1 = 0x22c0a5;
      strcpy(v5,v1);
      return;
    }
    if (v4 == 0x1e) {
      v1 = 0x22c0a8;
      strcpy(v5,v1);
      return;
    }
    v2 = "Lev %d";
    v3 = 0;
  }
  v8 = ((union { unsigned long long from; double to; }){ .from = CONCAT44(v3,v4) }).to;
  sprintf(v5,v2,SUB84(v8,0),(int4)(((union { double from; unsigned long long to; }){ .from = v8 }).to >> 0x20));
  return;
}


// Function: CCanFord::DealOtherAC @ 0x129548
void CCanFord::DealOtherAC(void *a0,uint1 *a1)
{
  uint1 v1;
  uint4 v2;
  uint4 v3; // r3
  int4 v4; // r6
  uint4 v5; // r8
  
  if ((6 <= ((int4 *)a0)[0x3bf]) && (((int4 *)a0)[0x8a5])) {
    memset((void *)((int4)a0 + 0x184),0,0x158);
    ((unsigned int *)a0)[0x61] = 1;
    ((uint4 *)a0)[0x62] = (uint4)(*a1 >> 7);
    ((uint4 *)a0)[99] = (*a1 & 0x7f) >> 6;
    ((uint4 *)a0)[100] = (*a1 & 0x3f) >> 5;
    ((uint4 *)a0)[0x66] = (*a1 & 0xf) >> 3;
    ((uint4 *)a0)[0x67] = (*a1 & 7) >> 2;
    ((uint4 *)a0)[0x68] = (*a1 & 3) >> 1;
    ((uint4 *)a0)[0x69] = *a1 & 1;
    *a1 = *a1 & 0xef;
    if (_ZNK4CCan13GetCanSubTypeEv(a0) != 6) // branch-flip
      a1[3] = 0;
    else {
      memset((void *)((int4)a0 + 0x16f0),0,0x14);
      ((unsigned int *)a0)[0x5bc] = 1;
      ((unsigned int *)a0)[0x5bd] = 1;
      ((uint4 *)a0)[0x5bf] = a1[3] & 0xf;
      ((uint4 *)a0)[0x5be] = (a1[3] & 0x7f) >> 4;
      ((uint4 *)a0)[0x5c0] = (uint4)(a1[3] >> 7);
      ((uint4 *)a0)[0x6a] = a1[4] & 1;
    }
    ((uint4 *)a0)[0x6b] = (a1[4] & 7) >> 2;
    v2 = a1[4];
    v4 = -((int4)(v2 << 0x1c) >> 0x1f);
    a1[4] = a1[4] & 0x7f;
    v5 = (v2 & 0x7f) >> 6;
    if (0 <= (int4)(v2 << 0x1a)) {
      ((uint4 *)a0)[0x72] = (uint4)(a1[1] >> 7);
      ((uint4 *)a0)[0x73] = (a1[1] & 0x7f) >> 6;
      ((uint4 *)a0)[0x74] = (a1[1] & 0x3f) >> 5;
    }
    if (0 <= (int4)(v2 << 0x1b))
      ((uint4 *)a0)[0x75] = a1[1] & 7;
    a1[1] = a1[1] & 0xef;
    v1 = a1[2];
    ((uint4 *)a0)[0x77] = (uint4)v1;
    v2 = v1;
    if (v4)
      v2 = a1[6];
    ((uint4 *)a0)[0x78] = v2;
    ((uint4 *)a0)[0x79] = a1[7] & 3;
    ((uint4 *)a0)[0x7a] = (a1[7] & 0xf) >> 2;
    a1[7] = a1[7] & 0xf;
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
    _ZN8CCanFord13OtherTemp2StrEihh(a0,1,v5,v4);
    _ZN8CCanFord13OtherTemp2StrEihh(a0,0,v5,v4);
    if (((int4 *)a0)[0x62]) {
      if (memcmp((void *)((int4)a0 + 0x2276),a1,8)) {
        memcpy((void *)((int4)a0 + 0x2276),a1,8);
        if ((_ZNK4CCan13GetCanSubTypeEv(a0) != 6) || (((int4 *)a0)[0x62])) {
          _ZN4CCan8HandleACEv(a0); // tail-call
          return;
        }
      }
    }
  }
  return;
}


// Function: CCanFord::IsWarnValid @ 0x129720
int4 CCanFord::IsWarnValid(unsigned int a0,int4 a1) // return-dupe
{
  if (0x7f <= (uint4)(a1 - 1U))
    return 0;
  if (0x4c <= a1) {
    if (0x30 <= (uint4)(a1 - 0x50U))
      return 0;
    return *(char *)(a1 + 0x241ad0);
  }
  if (8 <= (uint4)(a1 - 0xfU))
    return 1;
  return *(char *)(a1 + 0x241b41);
}


// Function: CCanFord::DealWarn @ 0x12975c
void CCanFord::DealWarn(void *a0,uint1 *a1,unsigned int a2)
{
  unsigned int *v1;
  uint4 v10; // r9
  void *v11;
  uint1 v2;
  unsigned int *v3;
  int4 v4; // r0
  int4 v5; // r3
  int4 v6;
  uint4 v7;
  int4 v8; // r3
  uint4 v9; // r8
  
  v6 = ((int4 *)a0)[0x3bf];
  if (v6 <= 0x10) {
    v11 = a0;
    memset((void *)((int4)a0 + 0x17bc),0,0x80c);
    v9 = 0;
    ((unsigned int *)a0)[0x5ef] = 1;
    ((unsigned int *)a0)[0x5f0] = 1;
    for (v8 = 0; v8 < v6; v8 = v8 + 1) {
      v10 = 0;
      v7 = v9;
      do {
        v4 = (int4)a1[v8] >> (v10 & 0xff);
        if ((v4 << 0x1f <= -1) && (v4 = _ZN8CCanFord11IsWarnValidEi(a0,v7,a1,v4,v11,a1,a2), v4)) {
          v5 = ((int4 *)a0)[0x5f1];
          v4 = v5 + 0x2f8;
          v2 = *(uint1 *)(v7 + 0x241b58);
          *(uint4 *)((int4)a0 + v4 * 8 + 8) = v7;
          *(uint4 *)((int4)a0 + v4 * 8 + 0xc) = (uint4)v2;
          ((int4 *)a0)[0x5f1] = v5 + 1;
        }
        v10 += 1;
        v7 = v7 + 1 & 0xff;
      } while (v10 != 8);
      v9 = v9 + 8 & 0xff;
    }
    qsort((int4)a0 + 0x17c8,((unsigned int *)a0)[0x5f1],8,0x128869);
    v3 = &((unsigned int *)a0)[0x6f1];
    v6 = 0;
    do {
      v8 = v6 + 8;
      v1 = &v3[1];
      *v1 = *(unsigned int *)((int4)a0 + v6 + 0x17cc);
      v3[0x81] = *(unsigned int *)((int4)a0 + v6 + 0x17c8);
      v3 = v1;
      v6 = v8;
    } while (v8 != 0x400);
    _ZN4CCan7GotoWinEi(a0,0x42); // tail-call
    return;
  }
  return;
}


// Function: CCanFord::DealCarSet @ 0x129844
void CCanFord::DealCarSet(int4 a0,uint1 *a1)
{
  *(unsigned int *)(a0 + 0x206c) = 1;
  *(unsigned int *)(a0 + 0x2070) = 1;
  *(uint4 *)(a0 + 0x2074) = *a1 & 0xf;
  *(uint4 *)(a0 + 0x2078) = (uint4)(a1[1] >> 6);
  *(uint4 *)(a0 + 0x207c) = (a1[1] & 0x3f) >> 4;
  *(uint4 *)(a0 + 0x2080) = a1[1] & 0xf;
  *(uint4 *)(a0 + 0x2084) = (uint4)(a1[2] >> 4);
  *(uint4 *)(a0 + 0x2088) = a1[2] & 0xf;
  *(uint4 *)(a0 + 0x208c) = (uint4)(a1[3] >> 6);
  *(uint4 *)(a0 + 0x2090) = (a1[3] & 0x3f) >> 4;
  *(uint4 *)(a0 + 0x2094) = a1[3] & 0xf;
  *(uint4 *)(a0 + 0x2098) = (uint4)(a1[4] >> 4);
  *(uint4 *)(a0 + 0x209c) = a1[4] & 0xf;
  *(uint4 *)(a0 + 0x20a0) = (uint4)(a1[5] >> 4);
  *(uint4 *)(a0 + 0x20a4) = a1[5] & 0xf;
  *(uint4 *)(a0 + 0x20a8) = a1[6] & 0xf;
  *(uint4 *)(a0 + 0x20ac) = (uint4)a1[7];
  *(uint4 *)(a0 + 0x20b0) = (uint4)a1[8];
  *(uint4 *)(a0 + 0x20b4) = (uint4)(a1[9] >> 6);
  *(uint4 *)(a0 + 0x20b8) = a1[9] & 1;
  return;
}


// Function: CCanFord::DealVedioData @ 0x1298d0
void CCanFord::DealVedioData(void *a0,uint1 *a1) // return-dupe
{
  uint4 v1; // r2
  
  ((unsigned int *)a0)[0x830] = 1;
  ((unsigned int *)a0)[0x831] = 1;
  v1 = *a1 & 1;
  ((uint4 *)a0)[0x832] = v1;
  if (dat_25adca == v1)
    return;
  dat_25adca = (char)v1;
  (*((code **)a0)[0x2cc])(0xd9);
  return;
}


// Function: CCanFord::InitAdt @ 0x129904
void CCanFord::InitAdt(int4 a0) // return-dupe x2
{
  *(unsigned int *)(a0 + 0x1fc8) = 1;
  *(unsigned int *)(a0 + 0x1fcc) = 1;
  switch(_ZNK4CCan13GetCanSubTypeEv(a0)) {
    case 0:
    case 1:
    case 4:
    case 5:
      *(unsigned int *)(a0 + 0x1fd0) = 1;
      break;
    case 2:
    case 0xb:
    case 0xc:
      *(unsigned int *)(a0 + 0x1fd0) = 1;
      *(unsigned int *)(a0 + 0x1fd4) = 1;
      *(unsigned int *)(a0 + 0x1fe4) = 1;
      *(unsigned int *)(a0 + 0x1fe8) = 1;
      *(unsigned int *)(a0 + 0x1fec) = 1;
      *(unsigned int *)(a0 + 0x1ff0) = 1;
      *(unsigned int *)(a0 + 0x1ff4) = 1;
      *(unsigned int *)(a0 + 0x2010) = 1;
      break;
    case 3:
      *(unsigned int *)(a0 + 0x1fd0) = 1;
      *(unsigned int *)(a0 + 0x1fd4) = 1;
      *(unsigned int *)(a0 + 0x1fd8) = 1;
      *(unsigned int *)(a0 + 0x1fe4) = 1;
      *(unsigned int *)(a0 + 0x1fe8) = 1;
      *(unsigned int *)(a0 + 0x1fec) = 1;
      *(unsigned int *)(a0 + 0x1ff0) = 1;
      *(unsigned int *)(a0 + 0x1ff4) = 1;
      *(unsigned int *)(a0 + 0x2004) = 1;
      *(unsigned int *)(a0 + 0x2068) = 1;
      *(unsigned int *)(a0 + 0x1ff8) = 1;
      *(unsigned int *)(a0 + 0x1ffc) = 1;
      *(unsigned int *)(a0 + 0x200c) = 1;
      *(unsigned int *)(a0 + 0x2008) = 1;
      break;
    case 6:
      *(unsigned int *)(a0 + 0x2000) = 1;
      *(unsigned int *)(a0 + 0x1fd0) = 1;
      break;
    case 7:
      *(unsigned int *)(a0 + 0x1fd0) = 1;
      *(unsigned int *)(a0 + 0x201c) = 1;
      *(unsigned int *)(a0 + 0x1fe4) = 1;
      *(unsigned int *)(a0 + 0x1fe8) = 1;
      *(unsigned int *)(a0 + 0x1fec) = 1;
      *(unsigned int *)(a0 + 0x1ff0) = 1;
      *(unsigned int *)(a0 + 0x1ff4) = 1;
      *(unsigned int *)(a0 + 0x2010) = 1;
      return;
    case 8:
      *(unsigned int *)(a0 + 0x1fd0) = 1;
      *(unsigned int *)(a0 + 0x201c) = 1;
      *(unsigned int *)(a0 + 0x1ff4) = 1;
      *(unsigned int *)(a0 + 0x2020) = 1;
      return;
    case 9:
      *(unsigned int *)(a0 + 0x1fd0) = 1;
      *(unsigned int *)(a0 + 0x1fd4) = 1;
      *(unsigned int *)(a0 + 0x1fe8) = 1;
      *(unsigned int *)(a0 + 0x1fec) = 1;
      *(unsigned int *)(a0 + 0x1ff0) = 1;
      *(unsigned int *)(a0 + 0x1ff4) = 1;
      *(unsigned int *)(a0 + 0x202c) = 1;
      return;
    default:
      return;
    case 0xe:
      *(unsigned int *)(a0 + 0x2000) = 1;
      *(unsigned int *)(a0 + 0x1fd0) = 1;
      *(unsigned int *)(a0 + 0x201c) = 1;
      return;
    
  }
  *(unsigned int *)(a0 + 0x201c) = 1;
  return;
}


// Function: CCanFord::CCanFord @ 0x1299c0
unsigned int * CCanFord::CCanFord(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  uint4 v1; // r0
  
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x248a70;
  _ZN4CCan10SetCanTypeEj(a0,0xd);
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
  memset(&a0[0x81b],0,0x54);
  memset(&a0[0x830],0,0xc);
  memset(&a0[0x88e],0,0x2c);
  a0[0x88b] = 0;
  a0[0x88c] = 0;
  a0[0x88d] = 0;
  a0[0x59a] = 0;
  *(char *)&a0[0x899] = 0;
  a0[0x8a2] = 0;
  ((char *)a0)[0x2265] = 0;
  a0[0x8a9] = 0;
  *(char *)&a0[0x8a6] = 0;
  ((char *)a0)[0x2299] = 0;
  a0[0x8a7] = 0;
  a0[0x109] = 1;
  a0[0x108] = 1;
  a0[0x833] = 0;
  _ZN4CCan13SetSubTypeMaxEj(a0,0xe);
  memset(&a0[0x8a3],0,8);
  memset((void *)((int4)a0 + 0x2266),0,0x10);
  a0[0x8a5] = 0;
  v1 = _ZNK4CCan13GetCanSubTypeEv(a0);
  if (v1 <= 0xe) {
    v1 = 1 << (v1 & 0xff);
    if (v1 & 0x4870) // branch-flip
      a0[0x8a5] = 1;
    else if (v1 & 0x3100)
      a0[0x10b] = 1;
  }
  _ZN8CCanFord7InitAdtEv(a0);
  return a0;
}


// Function: CCanFord::DealEPS @ 0x129b84
void CCanFord::DealEPS(void *a0,void *a1) // return-dupe
{
  int2 v1;
  unsigned int v2;
  unsigned int v3; // r1
  int4 v4; // r5
  unsigned long long v5;
  
  v5 = _ZNK4CCan13GetCanSubTypeEv(a0);
  v3 = (unsigned int)((uint8)v5 >> 0x20);
  if ((int4)v5 != 8) { // branch-flip
    v5 = _ZNK4CCan13GetCanSubTypeEv(a0);
    v3 = (unsigned int)((uint8)v5 >> 0x20);
    if ((int4)v5 != 0xc)
      return;
    v4 = 0x21c;
    v2 = 0xc;
  }
  else {
    v4 = 0x2a30;
    v2 = 8;
  }
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(v2,v3);
  memcpy((void *)((int4)a0 + 0x442),a1,2);
  v1 = -((int2 *)a0)[0x221];
  ((int2 *)a0)[0x221] = v1;
  if (v1 <= v4) { // branch-flip
    if ((int4)v1 < -v4)
      ((unsigned short *)a0)[0x221] = (int2)-v4;
  }
  else {
    ((unsigned short *)a0)[0x221] = (int2)v4;
  }
  v1 = __aeabi_idiv(((int2 *)a0)[0x221] * 0x438,v4);
  ((int2 *)a0)[0x221] = v1;
  if (v1 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v1;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanFord::DealEPS_Bnr @ 0x129c12
void CCanFord::DealEPS_Bnr(void *a0,void *a1) // return-dupe
{
  int2 v1; // r0
  unsigned short v2; // r3
  unsigned long long v3;
  
  v3 = _ZNK4CCan13GetCanSubTypeEv(a0);
  if ((int4)v3 != 0xd)
    return;
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(0xd,(int4)((uint8)v3 >> 0x20));
  memcpy((void *)((int4)a0 + 0x442),a1,2);
  if (0x12a1 <= ((int2 *)a0)[0x221]) // branch-flip
    v2 = 0x12a0;
  else {
    if (-0x12a0 <= ((int2 *)a0)[0x221]) goto label_129c5a;
    v2 = 0xed60;
  }
  ((unsigned short *)a0)[0x221] = v2;
label_129c5a:
  v1 = __aeabi_idiv(((int2 *)a0)[0x221] * 0x438,0x12a0);
  ((int2 *)a0)[0x221] = v1;
  if (v1 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v1;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanFord::DealSyncAudioReq @ 0x129c98
void CCanFord::DealSyncAudioReq(void *a0,uint1 *a1,unsigned int a2,unsigned int a3)
{
  uint1 v1;
  unsigned long long v2;
  
  ((unsigned int *)a0)[0x594] = 1;
  ((unsigned int *)a0)[0x595] = 1;
  v1 = *a1;
  ((unsigned int *)a0)[0x59a] = 0;
  ((uint4 *)a0)[0x596] = (uint4)v1;
  if (v1 == 1)
    ((char *)a0)[0x2264] = (char)((unsigned int *)a0)[0x58b];
  v2 = _ZN10CCanHanler10GetFsCanTpEv();
  if (((int4)v2 == 0xe2) && (((int4 *)a0)[0x596] == 3))
    ((char *)a0)[0x2264] = (char)((unsigned int *)a0)[0x58b];
  v2 = _Z13Can_GetUIModev((int4)((uint8)v2 >> 0x20));
  if ((int4)v2 != 0xc) { // branch-flip
    if (((int4 *)a0)[0x596] == 4 || ((int4 *)a0)[0x596] == 1)
      ((unsigned int *)a0)[0x59a] = 1;
  }
  else {
    v2 = _Z17Can_ExdPopMuteSetv((int4)((uint8)v2 >> 0x20));
    ((unsigned int *)a0)[0x88b] = 1;
    ((unsigned int *)a0)[0x88c] = _Z12GetTickCountv((int4)v2,(int4)((uint8)v2 >> 0x20));
    if (((int4 *)a0)[0x596] == 2) {
      if ((((char *)a0)[0x2264] != '\x02') && (((code **)a0)[0x2cc]))
        (*((code **)a0)[0x2cc])(0x40);
      ((char *)a0)[0x2264] = 0;
    }
  }
  if ((((int4 *)a0)[0x596] == 4 || ((int4 *)a0)[0x596] == 1) && (((code **)a0)[0x2cc]))
    (*((code **)a0)[0x2cc])(0x30);
  ((unsigned int *)a0)[0x59a] = 0;
  _ZN8CCanFord7SendCmdEh(a0,0x83,0,a3); // tail-call
  return;
}


// Function: CCanFord::DealPKey @ 0x129d80
void CCanFord::DealPKey(void *a0,uint4 a1,uint4 a2) // ternary x2
{
  int4 v1; // r1
  char v2; // r1
  bool v3; // tmpcy
  
  if (a2 != 1) {
    if (a2 < 2)
      return;
    if (a1 != 0xf0) { // branch-flip
      if (a1 != 0xf1) { // branch-flip
        v1 = 0x10048;
        if (a1 != 0x70 && a1 != 0xf2) {
          if (a1 != 0x71 && a1 != 0xf3) { // branch-flip
            if (a1 != 0x60) { // branch-flip
              if (a1 != 0x61)
                return;
              v1 = 0x1005a;
            }
            else {
              v1 = 0x10059;
            }
          }
          else {
            v1 = 0x10049;
          }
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
  if (a1 == 0x57) {
    v1 = 0x1001b; // return-dupe
    _ZN4CCan15HandleKeyDirectEi(a0,v1);
    return;
  }
  if (0x58 <= a1) { // branch-flip
    if (a1 == 0x68) {
      v1 = 0x10023;
      _ZN4CCan15HandleKeyDirectEi(a0,v1);
      return;
    }
    if (0x68 < a1) {
      if (a1 != 0x71) { // branch-flip
        if (0x72 <= a1) { // branch-flip
          if (a1 == 0xf1) {
            v1 = 0x10002;
            _ZN4CCan15HandleKeyDirectEi(a0,v1);
            return;
          }
          if (a1 <= 0xf1) {
            if (a1 != 0x86) {
              if (a1 != 0xf0)
                return;
              v1 = 0x10001;
              _ZN4CCan15HandleKeyDirectEi(a0,v1);
              return;
            }
            goto label_12a098;
          }
          if (a1 != 0xf2) {
            if (a1 != 0xf3)
              return;
            v1 = 0x10049; // return-dupe
            _ZN4CCan15HandleKeyDirectEi(a0,v1);
            return;
          }
        }
        else {
          if (a1 == 0x6b) {
            v1 = 0x10057;
            _ZN4CCan15HandleKeyDirectEi(a0,v1);
            return;
          }
          if (a1 <= 0x6b) {
            if (a1 != 0x69) {
              if (a1 != 0x6a)
                return;
              v1 = 0x10035;
              _ZN4CCan15HandleKeyDirectEi(a0,v1);
              return;
            }
            v1 = 0x1001b;
            _ZN4CCan15HandleKeyDirectEi(a0,v1);
            return;
          }
          if (a1 == 0x6f) {
            v1 = 0x10055; // return-dupe
            _ZN4CCan15HandleKeyDirectEi(a0,v1);
            return;
          }
          if (a1 != 0x70)
            return;
        }
        v1 = 0x10048;
      }
      else {
        v1 = 0x10049;
      }
      _ZN4CCan15HandleKeyDirectEi(a0,v1);
      return;
    }
    if (0x5f >= a1) {
      if (a1 > 0x5b) {
        if (v3)
          return;
        v2 = (char)a1 + '\xc0';
        _ZN8CCanFord7SendCmdEh(a0,(uint1)v2); // return-dupe, tail-call
        return;
      }
      if (a1 != 0x5a) { // branch-flip
        if ((a1 <= 0x5a) && (a1 != 0x59))
          return;
        v1 = 0x10039;
      }
      else {
        v1 = 0x10000;
      }
      _ZN4CCan15HandleKeyDirectEi(a0,v1);
      return;
    }
    if (a1 != 0x62) { // branch-flip
      if (a1 <= 0x62) {
        if (a1 != 0x60) { // branch-flip
          if (a1 != 0x61)
            return;
          v1 = 0x1005a;
        }
        else {
          v1 = 0x10059;
        }
        _ZN4CCan15HandleKeyDirectEi(a0,v1);
        return;
      }
      if (a1 != 0x66) {
        if (a1 != 0x67)
          return;
        v1 = 0x10055;
        _ZN4CCan15HandleKeyDirectEi(a0,v1);
        return;
      }
label_12a098:
      if (!v3)
        return;
    }
    else if (!v3)
      return;
  }
  else {
    if (a1 == 0x3d) {
      v1 = 0x10026;
      _ZN4CCan15HandleKeyDirectEi(a0,v1);
      return;
    }
    if (0x3d >= a1) {
      if (a1 != 0x34) { // branch-flip
        if (0x35 <= a1) { // branch-flip
          if (a1 != 0x37) { // branch-flip
            if (0x38 <= a1) { // branch-flip
              if (a1 != 0x38) { // branch-flip
                if (a1 != 0x39)
                  return;
                v1 = 0x10003;
              }
              else {
                v1 = 0x1001c;
              }
            }
            else if (a1 != 0x35) { // branch-flip
              if (a1 != 0x36)
                return;
              v1 = 0x10017;
            }
            else {
              v1 = 0x10015;
            }
          }
          else {
            v1 = 0x10047;
          }
        }
        else {
          if (a1 != 0x2a) {
            if (0x2b <= a1) { // branch-flip
              if (a1 != 0x2b)
                return;
              v1 = 0x10011;
              if (v3) {
                _ZN4CCan15HandleKeyDirectEi(a0,v1);
                return;
              }
              v2 = '\x18';
            }
            else {
              if (a1 <= 0x1f)
                return;
              if (v3) {
                v1 = a1 + 0xffe6;
                _ZN4CCan15HandleKeyDirectEi(a0,v1);
                return;
              }
              v2 = (char)a1 + '\xed';
            }
            _ZN8CCanFord7SendCmdEh(a0,(uint1)v2);
            return;
          }
          v1 = 0x10010;
          if (!v3) {
            v2 = '\x17';
            _ZN8CCanFord7SendCmdEh(a0,(uint1)v2);
            return;
          }
        }
      }
      else {
        v1 = 0x10034;
      }
      _ZN4CCan15HandleKeyDirectEi(a0,v1);
      return;
    }
    if (a1 == 0x4b) {
      v1 = 0x1003f;
      if (!v3) {
        v2 = '\n';
        _ZN8CCanFord7SendCmdEh(a0,(uint1)v2);
        return;
      }
      _ZN4CCan15HandleKeyDirectEi(a0,v1);
      return;
    }
    if (0x4b < a1) {
      if (a1 != 0x53) { // branch-flip
        if (a1 <= 0x53) {
          if (a1 != 0x4c) { // branch-flip
            if (a1 != 0x52)
              return;
            if (v3) {
              _ZN4CCan9GetBtInfoEv(a0);
              v1 = (((char *)a0)[0xbd0] != '\x02') ? 0x10043 : 0x10003; // branch-flip
              _ZN4CCan15HandleKeyDirectEi(a0,v1);
              return;
            }
            v2 = '\b';
          }
          else {
            v1 = 0x1003e;
            if (v3) {
              _ZN4CCan15HandleKeyDirectEi(a0,v1);
              return;
            }
            v2 = '\v';
          }
          _ZN8CCanFord7SendCmdEh(a0,(uint1)v2);
          return;
        }
        if (a1 != 0x54) { // branch-flip
          if (a1 != 0x56)
            return;
          v1 = 0x1001a;
        }
        else {
          v1 = 0x10019;
        }
      }
      else {
        if (!v3) {
          v2 = '\t';
          _ZN8CCanFord7SendCmdEh(a0,(uint1)v2);
          return;
        }
        _ZN4CCan9GetBtInfoEv(a0);
        v1 = (2 <= ((uint1 *)a0)[0xbd0]) ? 0x10004 : 0x10044; // branch-flip
      }
      _ZN4CCan15HandleKeyDirectEi(a0,v1);
      return;
    }
    if (a1 != 0x48) {
      if (a1 > 0x48) {
        if (a1 != 0x49) { // branch-flip
          if (a1 != 0x4a)
            return;
          v1 = 0x10044;
          if (v3) {
            _ZN4CCan15HandleKeyDirectEi(a0,v1);
            return;
          }
          v2 = '\x1a';
        }
        else {
          v1 = 0x10043;
          if (v3) {
            _ZN4CCan15HandleKeyDirectEi(a0,v1);
            return;
          }
          v2 = '\x19';
        }
        _ZN8CCanFord7SendCmdEh(a0,(uint1)v2);
        return;
      }
      if (a1 != 0x3f)
        return;
      v1 = 0x10012;
      _ZN4CCan15HandleKeyDirectEi(a0,v1);
      return;
    }
    if (!v3) {
      v2 = '\f';
      _ZN8CCanFord7SendCmdEh(a0,(uint1)v2);
      return;
    }
  }
  v1 = 0x1002c;
  _ZN4CCan15HandleKeyDirectEi(a0,v1);
  return;
}


// Function: CCanFord::DealSWKey @ 0x12a100
void CCanFord::DealSWKey(void *a0,uint4 a1,int4 a2) // return-dupe x2
{
  unsigned int v1; // r1
  
  if (0x20 <= a1) {
    _ZN8CCanFord8DealPKeyEhh(); // tail-call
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
    case 9:
      v1 = 0x10003;
      break;
    case 6:
      v1 = 0x10000;
      break;
    case 7:
    case 0x14:
      v1 = 0x10005;
      break;
    case 8:
    case 0x13:
      v1 = 0x10054;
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


// Function: CCanFord::HandleCanCmd @ 0x12a1d8
int8 CCanFord::HandleCanCmd(void *a0,void *a1,unsigned int a2)
{
  uint1 v1;
  char v2;
  char v3;
  int4 v4; // r1
  unsigned int v5; // r2
  void *v6;
  
  ((void **)a0)[0x834] = a1;
  v4 = (int4)a1 + 3;
  ((uint4 *)a0)[0x3bf] = (uint4)((uint1 *)a1)[2];
  v1 = ((uint1 *)a1)[1];
  if (v1 != 0x51) { // branch-flip
    v6 = a0; // branch-flip
    if (0x52 <= v1) {
      if (v1 != 0x70) { // branch-flip
        if (0x71 <= v1) { // branch-flip
          if (v1 != 0x72) { // branch-flip
            if (0x72 <= v1) { // branch-flip
              if (v1 != 0x78) { // branch-flip
                if (v1 == 0x79) {
                  _ZN8CCanFord16DealSyncAudioReqEPh(a0,v4,0x79);
                  v6 = a0;
                }
              }
              else {
                _ZN8CCanFord14DealSyncStatusEPh(a0,v4);
                v6 = a0;
              }
            }
            else {
              _ZN8CCanFord13DealSyncSrtDnEPh(a0,v4,v1);
              v6 = a0;
            }
          }
          else {
            _ZN8CCanFord16DealSyncSrtShortEPh(a0,v4,0x72);
            v6 = a0;
          }
        }
        else if (v1 != 0x53) { // branch-flip
          if (0x53 <= v1) { // branch-flip
            if (v1 != 0x56) { // branch-flip
              if (v1 == 0x66) {
                _ZN8CCanFord11DealEPS_BnrEPh();
                v6 = a0;
              }
            }
            else {
              _ZN8CCanFord11DealSyncCtlEPh();
              v6 = a0;
            }
          }
          else {
            _ZN8CCanFord17DealSyncMediaInfoEPh(a0,v4);
            v6 = a0;
          }
        }
        else {
          _ZN8CCanFord17DealSyncPhoneInfoEPh(a0,v4);
          v6 = a0;
        }
      }
      else {
        _ZN8CCanFord13DealSyncSrtUpEPh(a0,v4,0x70);
        v6 = a0;
      }
    }
    else if (v1 != 0x2a) { // branch-flip
      if (0x2b <= v1) { // branch-flip
        if (v1 != 0x40) { // branch-flip
          if (0x41 <= v1) { // branch-flip
            if (v1 != 0x48) { // branch-flip
              if (v1 == 0x50) {
                if (_ZN10CCanHanler10GetFsCanTpEv() != 0xe2) // branch-flip
                  _ZN8CCanFord16DealSyncMenuInfoEPh(a0,v4);
                else {
                  _ZN8CCanFord13DealVedioDataEPh();
                }
              }
            }
            else {
              _ZN8CCanFord10DealCarSetEPh(a0,v4);
              v6 = a0;
            }
          }
          else if (v1 != 0x30) { // branch-flip
            if (v1 == 0x35) {
              _ZN8CCanFord7DealEPSEPh(a0,v4);
              v6 = a0;
            }
          }
          else {
            _ZN8CCanFord7DealVerEPh(a0,v4,0x30);
            v6 = a0;
          }
        }
        else {
          _ZN8CCanFord11DealSyncVerEPh(a0,v4);
          v6 = a0;
        }
      }
      else if (v1 != 0x24) { // branch-flip
        if (0x25 <= v1) { // branch-flip
          if (v1 != 0x27) { // branch-flip
            if (0x28 <= v1) { // branch-flip
              if (v1 != 0x28) { // branch-flip
                if (v1 == 0x29) {
                  _ZN8CCanFord11DealOtherACEPh(a0,v4);
                  v6 = a0;
                }
              }
              else {
                _ZN8CCanFord14DealActiveParkEPh(a0,v4);
                v6 = a0;
              }
            }
            else if (v1 == 0x25) {
              _ZN8CCanFord12DealRadarStaEPh(a0,v4);
              v6 = a0;
            }
          }
          else {
            _ZN8CCanFord8DealLangEPh(a0,v4);
            v6 = a0;
          }
        }
        else if (v1 != 0x21) { // branch-flip
          if (0x22 <= v1) { // branch-flip
            if (v1 != 0x22) { // branch-flip
              if (v1 != 0x23) {
                return ZEXT48(v6) << 0x20;
              }
              v5 = 1;
            }
            else {
              v5 = 0;
            }
            _ZN8CCanFord9DealRadarEPhi(a0,v4,v5,v1,a0,a1,a2);
            v6 = a0;
          }
          else if ((v1 == 0x20) && (v2 = ((char *)a1)[3], v3 = ((char *)a1)[4], !_ZN4CCan10SwStudyingEii(a0,(uint1)v2,(uint1)v3)))
            _ZN8CCanFord9DealSWKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
        }
        else {
          _ZN8CCanFord6DealACEPh(a0,v4);
          v6 = a0;
        }
      }
      else {
        _ZN8CCanFord12DealBaseInfoEPh(a0,v4,0x24);
        v6 = a0;
      }
    }
    else {
      _ZN8CCanFord8DealWarnEPh();
      v6 = a0;
    }
  }
  else {
    _ZN8CCanFord16DealSyncMenuItemEPh(a0,v4);
    v6 = a0;
  }
  return ZEXT48(v6) << 0x20;
}


// Function: CCanFord::Start @ 0x12a342
unsigned int CCanFord::Start(int4 *a0,unsigned int a1,unsigned int a2) // return-dupe
{
  _ZN4CCan10DisconnectEv(a0,a1,a2);
  _Z5Sleepi(1);
  (**(code **)(*a0 + 0x18))(a0);
  _ZN8CCanFord6CarSetEhh(a0,0xa5,1);
  _ZN8CCanFord6CarSetEhh(a0,0xa7,1);
  if (_ZN10CCanHanler10GetFsCanTpEv() != 0xe2)
    return 0;
  _Z17Can_SendCan360Msghhhhhhhh(0x49,0,0x81,0x81,0x81,0x81,0x81,0x81);
  return 0;
}


// Function: CCanFord::QueryEPS @ 0x12a3a0
void CCanFord::QueryEPS(void *a0)
{
  uint4 v1; // r0
  int4 v2; // r0
  unsigned int v3; // r1
  unsigned long long v4;
  
  v4 = _ZNK4CCan13GetCanSubTypeEv(a0);
  if ((((int4)v4 == 0xd) && (((v4 = _Z13Can_IsCamModev((int4)((uint8)v4 >> 0x20)), v3 = (unsigned int)((uint8)v4 >> 0x20), v2 = (int4)v4, v2 || (v4 = _Z16Can_IsAvmCamModev(v3), v3 = (unsigned int)((uint8)v4 >> 0x20), v2 = (int4)v4, v2)) && (v1 = _Z12GetTickCountv(v2,v3), ((int4 *)a0)[0x112] + 400U < v1)))) && (((int4 *)a0)[0x113] + 300U < v1)) {
    ((uint4 *)a0)[0x113] = v1;
    _ZN8CCanFord5QueryEhh(a0,0x66,0); // tail-call
    return;
  }
  return;
}

