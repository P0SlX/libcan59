// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanToyotaBnr::CarSet @ 0x1dcff6
void CCanToyotaBnr::CarSet(int4 *a0,int4 a1,unsigned int a2)
{
  (**(code **)(*a0 + 0x34))(a0,0x83,a1,a2);
  if (a1 == 0x24) {
    _ZN13CCanToyotaBnr8SaveLangEi(a0,a2); // tail-call
    return;
  }
  return;
}


// Function: CCanToyotaBnr::AmpSet @ 0x1dd06a
void CCanToyotaBnr::AmpSet(int4 *a0,int4 a1,int4 a2,unsigned int a3) // ternary
{
  if (a1 == 3) {
    a2 = (a2) ? 8 : 1; // branch-flip
  }
  (**(code **)(*a0 + 0x34))(a0,0x84,a1,a2,a3);
  return;
}


// Function: CCanToyotaBnr::Query @ 0x1dd058
void CCanToyotaBnr::Query(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x90,a1,a2,a3);
  return;
}


// Function: CCanToyotaBnr::SetCurPage @ 0x1dd140
void CCanToyotaBnr::SetCurPage(int4 a0,unsigned int a1)
{
  *(unsigned int *)(a0 + 0x1274) = a1;
  return;
}


// Function: CCanToyotaBnr::SaveLang @ 0x1dcfea
void CCanToyotaBnr::SaveLang(int4 a0,int4 a1)
{
  *(int4 *)(a0 + 0x12a8) = a1;
  _Z12Can_SaveLangi(a1 + 1); // tail-call
  return;
}


// Function: CCanToyotaBnr::AvmTouch @ 0x1dd23c
void CCanToyotaBnr::AvmTouch(int4 *a0,unsigned int a1,char a2,char a3)
{
  unsigned int v1; // stack - 0x10
  unsigned int v2; // stack - 0xc
  char v4; // stack - 0xe
  
  v4._1_1_ = (char)((uint4)a0 >> 0x18);
  v1 = CONCAT11(a2,(char)a1);
  v1 = CONCAT22(CONCAT11(v4._1_1_,a3),v1);
  v2 = a1;
  (**(code **)(*a0 + 0x2c))(a0,0x85,&v1,3);
  return;
}


// Function: CCanToyotaBnr::CCanToyotaBnr @ 0x1dc3f0
unsigned int * CCanToyotaBnr::CCanToyotaBnr(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x250d30;
  _ZN4CCan10SetCanTypeEj(a0,0x16f);
  _ZN4CCan13SetSubTypeMaxEj(a0,2);
  memset(&a0[0x3c6],0,0x94);
  memset(&a0[0x3eb],0,0x30);
  memset(&a0[0x3f7],0,0x84);
  memset(&a0[0x422],0,0x20);
  memset(&a0[0x418],0,0x28);
  memset(&a0[0x42a],0,0x2c);
  memset(&a0[0x435],0,0x28);
  memset(&a0[0x443],0,0x158);
  memset(&a0[0x43f],0,7);
  a0[0x499] = 0;
  *(char *)&a0[0x49a] = 0;
  a0[0x4aa] = 0;
  a0[0x109] = 1;
  a0[0x10b] = 1;
  a0[0x108] = 1;
  a0[0x49b] = 0;
  a0[0x441] = 0;
  a0[0x49d] = 0;
  a0[0x49c] = 0;
  a0[0x49e] = 0xffffffff;
  a0[0x4a9] = 0;
  return a0;
}


// Function: CCanToyotaBnr::AirKey @ 0x1dd046
void CCanToyotaBnr::AirKey(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0xe0,a1,a2,a3);
  return;
}


// Function: CCanToyotaBnr::Stop @ 0x1dc3aa
unsigned int CCanToyotaBnr::Stop(int4 a0)
{
  _ZN4CCan10DisconnectEv();
  *(unsigned int *)(a0 + 0x1278) = 0xffffffff;
  return 0;
}


// Function: CCanToyotaBnr::~CCanToyotaBnr @ 0x1dc3c0
unsigned int * CCanToyotaBnr::~CCanToyotaBnr(unsigned int *a0)
{
  *a0 = 0x250d30;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanToyotaBnr::~CCanToyotaBnr @ 0x1dc3dc
unsigned int CCanToyotaBnr::~CCanToyotaBnr(unsigned int a0)
{
  _ZN13CCanToyotaBnrD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanToyotaBnr::DealSWKey @ 0x1dc4cc
void CCanToyotaBnr::DealSWKey(unsigned int a0,uint4 a1,int4 a2) // return-dupe x6
{
  unsigned int v1; // r1
  
  _ZN4CCan16DealLongPressKeyEiiiii(a0,a1,7,0x10000,0x10005,a2,a2);
  if (a2 != 1) {
    _ZN4CCan10DealVolKeyEiiii(a0,1,2,a1,a2 == 2);
    return;
  }
  if (a1 == 0x15) {
    v1 = 0x10023;
    _ZN4CCan15HandleKeyDirectEi(a0,v1); // return-dupe, tail-call
    return;
  }
  if (0x16 <= a1) { // branch-flip
    if (a1 != 0x84) {
      if (a1 <= 0x84) {
        if (a1 == 0x81) {
          v1 = 0x10001; // return-dupe
          _ZN4CCan15HandleKeyDirectEi(a0,v1);
          return;
        }
        if (a1 <= 0x81) {
          if (a1 != 0x16)
            return;
          v1 = 0x1002c;
          _ZN4CCan15HandleKeyDirectEi(a0,v1);
          return;
        }
        if (a1 != 0x82) {
          if (a1 != 0x83)
            return;
          v1 = 0x1003e; // return-dupe
          _ZN4CCan15HandleKeyDirectEi(a0,v1);
          return;
        }
        v1 = 0x10002; // return-dupe
        _ZN4CCan15HandleKeyDirectEi(a0,v1);
        return;
      }
      if (a1 == 0x86) {
        v1 = 0x10043; // return-dupe
        _ZN4CCan15HandleKeyDirectEi(a0,v1);
        return;
      }
      if (0x86 <= a1) {
        if (a1 != 0x87) { // branch-flip
          if (a1 != 0x88)
            return;
          v1 = 0x10005;
        }
        else {
          v1 = 0x10014;
        }
        _ZN4CCan15HandleKeyDirectEi(a0,v1);
        return;
      }
      v1 = 0x10044; // return-dupe
      _ZN4CCan15HandleKeyDirectEi(a0,v1);
      return;
    }
  }
  else {
    if (a1 == 8) {
      v1 = 0x10054;
      _ZN4CCan15HandleKeyDirectEi(a0,v1);
      return;
    }
    if (8 < a1) {
      if (a1 == 10) {
        v1 = 0x10004;
        _ZN4CCan15HandleKeyDirectEi(a0,v1);
        return;
      }
      if (a1 <= 9) {
        v1 = 0x10003;
        _ZN4CCan15HandleKeyDirectEi(a0,v1);
        return;
      }
      if (a1 == 0x13) {
        v1 = 0x10043;
        _ZN4CCan15HandleKeyDirectEi(a0,v1);
        return;
      }
      if (a1 != 0x14)
        return;
      v1 = 0x10044;
      _ZN4CCan15HandleKeyDirectEi(a0,v1);
      return;
    }
    if (a1 == 2) {
      v1 = 0x10002;
      _ZN4CCan15HandleKeyDirectEi(a0,v1);
      return;
    }
    if (a1 <= 2) {
      if (a1 != 1)
        return;
      v1 = 0x10001;
      _ZN4CCan15HandleKeyDirectEi(a0,v1);
      return;
    }
    if (a1 == 3) {
      v1 = 0x1003e;
      _ZN4CCan15HandleKeyDirectEi(a0,v1);
      return;
    }
    if (a1 != 4)
      return;
  }
  v1 = 0x1003f;
  _ZN4CCan15HandleKeyDirectEi(a0,v1);
  return;
}


// Function: CCanToyotaBnr::DealTripPerMin @ 0x1dc5ec
void CCanToyotaBnr::DealTripPerMin(void *a0,char *a1)
{
  ((unsigned int *)a0)[0x3c6] = 1;
  ((unsigned int *)a0)[0x3c7] = 1;
  ((uint4 *)a0)[0x3c9] = (uint4)CONCAT11(*a1,a1[1]);
  ((uint4 *)a0)[0x3ca] = (uint4)CONCAT11(a1[2],a1[3]);
  ((uint4 *)a0)[0x3cb] = (uint4)CONCAT11(a1[4],a1[5]);
  ((uint4 *)a0)[0x3c8] = (uint4)(uint1)a1[6];
  return;
}


// Function: CCanToyotaBnr::DealTripCurrent @ 0x1dc622
void CCanToyotaBnr::DealTripCurrent(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x3cc] = 1;
  ((unsigned int *)a0)[0x3cd] = 1;
  ((uint4 *)a0)[0x3ce] = (uint4)*a1;
  ((uint4 *)a0)[0x3cf] = (uint4)CONCAT11(a1[1],a1[2]);
  return;
}


// Function: CCanToyotaBnr::DealTripHistory @ 0x1dc640
void CCanToyotaBnr::DealTripHistory(int4 *a0,uint1 *a1)
{
  int4 v1; // r3
  int4 v2; // r3
  
  v1 = 1;
  a0[0x3d0] = 1;
  a0[0x3d1] = 1;
  a0[0x3d2] = (uint4)*a1;
  while( true ) {
    a0[0x2c8] = v1;
    v2 = a0[0x2c8];
    if (0xc <= v2) break;
    v1 = v2 + 2;
    a0[v2 / 2 + 0x3d3] = (uint4)CONCAT11(a1[v2],a1[v2 + 1]);
  }
  return;
}


// Function: CCanToyotaBnr::DealBaseInfo @ 0x1dc67c
void CCanToyotaBnr::DealBaseInfo(void *a0,uint1 *a1)
{
  uint4 v1; // r5
  
  v1 = *a1 & 0xf0;
  if (*a1 & 0xc)
    v1 |= 8;
  if (((uint1 *)a0)[0x1268] != v1) {
    ((uint1 *)a0)[0x1268] = (uint1)v1;
    memset((void *)((int4)a0 + 0x438),0,8);
    ((char *)a0)[0x438] = 1;
    ((char *)a0)[0x439] = 1;
    ((uint1 *)a0)[0x43b] = (uint1)v1 >> 7;
    ((uint1 *)a0)[0x43a] = (uint1)((v1 << 0x19) >> 0x1f);
    ((uint1 *)a0)[0x43d] = (uint1)((v1 << 0x1a) >> 0x1f);
    ((uint1 *)a0)[0x43c] = (uint1)((v1 << 0x1b) >> 0x1f);
    ((uint1 *)a0)[0x43e] = (uint1)((v1 << 0x1c) >> 0x1f);
    if (((char *)a0)[0x1268])
      _ZN4CCan10HandleDoorEv(a0);
  }
  ((uint4 *)a0)[0x441] = (a1[1] & 3) >> 1;
  return;
}


// Function: CCanToyotaBnr::DealTPMS @ 0x1dc6fa
void CCanToyotaBnr::DealTPMS(void *a0,uint1 *a1)
{
  int4 v1; // r3
  
  ((uint1 **)a0)[0x246] = a1;
  ((unsigned int *)a0)[0x3eb] = 1;
  ((unsigned int *)a0)[0x3ec] = 1;
  ((uint4 *)a0)[0x3ed] = (uint4)(*a1 >> 7);
  v1 = -((int4)((uint4)*a1 << 0x19) >> 0x1f);
  ((int4 *)a0)[0x3ee] = v1;
  ((uint4 *)a0)[0x3ef] = (*a1 & 0x3f) >> 5;
  ((uint4 *)a0)[0x3f1] = (*a1 & 7) >> 2;
  ((uint4 *)a0)[0x3f0] = *a1 & 3;
  ((uint4 *)a0)[0x3f2] = (uint4)a1[1];
  ((uint4 *)a0)[0x3f3] = (uint4)a1[2];
  ((uint4 *)a0)[0x3f4] = (uint4)a1[3];
  ((uint4 *)a0)[0x3f5] = (uint4)a1[4];
  ((uint4 *)a0)[0x3f6] = (uint4)a1[5];
  if (((((int4 *)a0)[0x499] != v1) && (((int4 *)a0)[0x499] = v1, v1)) && (((code **)a0)[0x2cc]))
    (*((code **)a0)[0x2cc])(3);
  return;
}


// Function: CCanToyotaBnr::DealSet @ 0x1dc772
void CCanToyotaBnr::DealSet(void *a0,uint1 *a1)
{
  uint4 v1; // r3
  
  ((uint1 **)a0)[0x246] = a1;
  ((unsigned int *)a0)[0x3f7] = 1;
  ((unsigned int *)a0)[0x3f8] = 1;
  ((uint4 *)a0)[0x3f9] = (uint4)(*a1 >> 7);
  v1 = *a1;
  ((uint4 *)a0)[0x3fa] = (v1 & 0x1f) >> 4 | ((v1 & 0x3f) >> 5) << 1 | ((v1 & 0x7f) >> 6) << 2;
  ((uint4 *)a0)[0x3fb] = (*a1 & 0xf) >> 2;
  ((uint4 *)a0)[0x3fc] = *a1 & 3;
  ((uint1 **)a0)[0x246] = &a1[1];
  ((uint4 *)a0)[0x3fd] = (uint4)(a1[1] >> 7);
  ((uint4 *)a0)[0x3fe] = (a1[1] & 0x7f) >> 6;
  ((uint4 *)a0)[0x3ff] = (a1[1] & 0x3f) >> 5;
  ((uint4 *)a0)[0x400] = (a1[1] & 0x1f) >> 4;
  ((uint4 *)a0)[0x401] = a1[1] & 7;
  ((uint1 **)a0)[0x246] = &a1[2];
  ((uint4 *)a0)[0x403] = (uint4)(a1[2] >> 7);
  ((uint4 *)a0)[0x404] = (a1[2] & 0x7f) >> 6;
  ((uint4 *)a0)[0x405] = (a1[2] & 0x3f) >> 5;
  ((uint4 *)a0)[0x406] = (a1[2] & 0x1f) >> 4;
  ((uint4 *)a0)[0x407] = (a1[2] & 0xf) >> 3;
  ((uint4 *)a0)[0x408] = a1[2] & 7;
  ((uint1 **)a0)[0x246] = &a1[3];
  ((uint4 *)a0)[0x409] = (uint4)(a1[3] >> 7);
  ((uint4 *)a0)[0x40a] = (a1[3] & 0x7f) >> 6;
  ((uint4 *)a0)[0x414] = (a1[3] & 0x3f) >> 4;
  ((uint4 *)a0)[0x40b] = (a1[3] & 0xf) >> 2;
  ((uint4 *)a0)[0x402] = a1[3] & 3;
  ((uint1 **)a0)[0x246] = &a1[4];
  ((uint4 *)a0)[0x40d] = a1[4] & 3;
  ((uint4 *)a0)[0x417] = a1[5] & 3;
  return;
}


// Function: CCanToyotaBnr::DealTrip15Min @ 0x1dc870
void CCanToyotaBnr::DealTrip15Min(void *a0,uint1 *a1)
{
  uint4 v1; // r2
  uint4 v2; // r2
  int4 v3; // r3
  
  ((unsigned int *)a0)[0x3d9] = 1;
  ((unsigned int *)a0)[0x3da] = 1;
  ((uint4 *)a0)[0x3db] = (uint4)*a1;
  ((unsigned int *)a0)[0x2c8] = 0;
  while (v3 = ((int4 *)a0)[0x2c8], v3 <= 0xe) {
    v1 = v3 * -2 + 0x1d;
    v2 = v1 & 0xff;
    ((char *)a0)[0xbcc] = (char)v1;
    *(uint4 *)((int4)a0 + v3 * 4 + 0xf70) = (uint4)CONCAT11(a1[v2],a1[v2 + 1]);
    ((int4 *)a0)[0x2c8] = v3 + 1;
  }
  return;
}


// Function: CCanToyotaBnr::DealEPS @ 0x1dc8bc
void CCanToyotaBnr::DealEPS(void *a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe
{
  uint2 v1;
  int2 v2; // r0
  unsigned short v3; // r3
  
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(a0,a1);
  memcpy((void *)((int4)a0 + 0x442),a1,2);
  v1 = ((uint2 *)a0)[0x221] & 0xfff;
  ((uint2 *)a0)[0x221] = v1;
  if ((int4)((uint4)v1 << 0x14) <= -1)
    ((uint2 *)a0)[0x221] = ~(0xfff - v1);
  if (0x171 <= ((int2 *)a0)[0x221]) // branch-flip
    v3 = 0x170;
  else {
    if (-0x170 <= ((int2 *)a0)[0x221]) goto label_1dc91a;
    v3 = 0xfe90;
  }
  ((unsigned short *)a0)[0x221] = v3;
label_1dc91a:
  v2 = __aeabi_idiv(((int2 *)a0)[0x221] * 0x438,0x170,(uint4)v1 << 0x14,0x438,a3);
  ((int2 *)a0)[0x221] = v2;
  if (v2 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v2;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanToyotaBnr::DealVer @ 0x1dc948
void CCanToyotaBnr::DealVer(void *a0,char *a1)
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


// Function: CCanToyotaBnr::DealAMP @ 0x1dc980
void CCanToyotaBnr::DealAMP(int4 a0,uint1 *a1)
{
  *(unsigned int *)(a0 + 0x1060) = 1;
  *(unsigned int *)(a0 + 0x1064) = 1;
  *(uint4 *)(a0 + 0x1068) = (uint4)(*a1 >> 4);
  *(uint4 *)(a0 + 0x106c) = *a1 & 0xf;
  *(uint4 *)(a0 + 0x1070) = (uint4)(a1[1] >> 4);
  *(uint4 *)(a0 + 0x1074) = a1[1] & 0xf;
  *(uint4 *)(a0 + 0x1078) = (uint4)(a1[2] >> 4);
  *(uint4 *)(a0 + 0x1080) = (uint4)((a1[2] & 0xf) == 8);
  *(uint4 *)(a0 + 0x107c) = (uint4)a1[3];
  *(uint4 *)(a0 + 0x1084) = a1[4] & 1;
  return;
}


// Function: CCanToyotaBnr::DealSysInfo @ 0x1dc9d6
void CCanToyotaBnr::DealSysInfo(int4 a0,uint1 *a1)
{
  *(uint4 *)(a0 + 0x1090) = *a1 & 1;
  *(uint4 *)(a0 + 0x1094) = (*a1 & 3) >> 1;
  *(uint4 *)(a0 + 0x1098) = (*a1 & 7) >> 2;
  *(uint4 *)(a0 + 0x109c) = (*a1 & 0xf) >> 3;
  *(uint4 *)(a0 + 0x10a0) = (*a1 & 0x7f) >> 6;
  *(uint4 *)(a0 + 0x10a4) = (uint4)(*a1 >> 7);
  *(unsigned int *)(a0 + 0x1088) = 1;
  *(unsigned int *)(a0 + 0x108c) = 1;
  return;
}


// Function: CCanToyotaBnr::DealHybrid @ 0x1dca14
void CCanToyotaBnr::DealHybrid(int4 a0,uint1 *a1)
{
  *(unsigned int *)(a0 + 0x10d4) = 1;
  *(unsigned int *)(a0 + 0x10d8) = 1;
  *(uint4 *)(a0 + 0x10dc) = *a1 & 0xf;
  *(uint4 *)(a0 + 0x10e0) = (uint4)(*a1 >> 7);
  *(uint4 *)(a0 + 0x10e4) = a1[1] & 1;
  *(uint4 *)(a0 + 0x10e8) = (a1[1] & 3) >> 1;
  *(uint4 *)(a0 + 0x10ec) = (a1[1] & 7) >> 2;
  *(uint4 *)(a0 + 0x10f0) = (a1[1] & 0xf) >> 3;
  *(uint4 *)(a0 + 0x10f4) = (a1[1] & 0x1f) >> 4;
  *(uint4 *)(a0 + 0x10f8) = (a1[1] & 0x3f) >> 5;
  return;
}


// Function: CCanToyotaBnr::DealChairInfo @ 0x1dca62
void CCanToyotaBnr::DealChairInfo(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x61] = 1;
  ((uint4 *)a0)[0x9b] = (uint4)(*a1 >> 4);
  ((uint4 *)a0)[0x79] = *a1 & 0xf;
  ((uint4 *)a0)[0x9c] = (uint4)(a1[1] >> 4);
  ((uint4 *)a0)[0x7a] = a1[1] & 0xf;
  return;
}


// Function: CCanToyotaBnr::DealLightInfo @ 0x1dca8e
void CCanToyotaBnr::DealLightInfo(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[5] = 1;
  ((unsigned int *)a0)[6] = 1;
  ((uint4 *)a0)[0x1a] = (uint4)(*a1 >> 7);
  ((uint4 *)a0)[0x19] = (*a1 & 0x7f) >> 6;
  return;
}


// Function: CCanToyotaBnr::CalcRadar @ 0x1dcaa4
char CCanToyotaBnr::CalcRadar(unsigned int a0,int4 a1)
{
  uint4 v1; // r1
  
  v1 = a1 - 1U & 0xff;
  if (v1 <= 3)
    return *(char *)(v1 + 0x245e68);
  return 0;
}


// Function: CCanToyotaBnr::DealRadar @ 0x1dcabc
void CCanToyotaBnr::DealRadar(void *a0,char *a1,int4 a2)
{
  char v1;
  unsigned int *v2; // r6
  
  v2 = &((unsigned int *)a0)[0xbe];
  if (!a2)
    v2 = &((unsigned int *)a0)[0xb7];
  memset(v2,0,0x1c);
  *v2 = 1;
  v2[1] = 1;
  v2[6] = _Z12GetTickCountv();
  v1 = *a1;
  v2[2] = _ZN13CCanToyotaBnr9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[1];
  v2[3] = _ZN13CCanToyotaBnr9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[2];
  v2[4] = _ZN13CCanToyotaBnr9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[3];
  v2[5] = _ZN13CCanToyotaBnr9CalcRadarEh(a0,(uint1)v1);
  if (a2) {
    memset((void *)((int4)a0 + 0x10a8),0,0x2c);
    ((unsigned int *)a0)[0x42a] = 1;
    ((unsigned int *)a0)[0x42b] = 1;
    ((uint4 *)a0)[0x42e] = (uint4)((uint1)a1[4] >> 7);
    ((uint4 *)a0)[0x433] = ((uint1)a1[4] & 0x7f) >> 6;
    ((uint4 *)a0)[0x42c] = ((uint1)a1[4] & 0x3f) >> 5;
    ((uint4 *)a0)[0x432] = ((uint1)a1[4] & 0x1f) >> 4;
    ((uint4 *)a0)[0x42d] = (uint1)a1[4] & 7;
  }
  if (((int4 *)a0)[0x42c]) {
    _ZN4CCan11HandleRadarEi(a0,0); // tail-call
    return;
  }
  return;
}


// Function: CCanToyotaBnr::Temp2Str @ 0x1dcb6c
unsigned int CCanToyotaBnr::Temp2Str(void *a0,int4 a1,int4 a2)
{
  char *v1; // r0
  char *v2; // r1
  uint4 v3; // r3
  uint4 v4; // r2
  float8 v5; // d7
  
  if (a1 != 2) { // branch-flip
    if (a1 != 3) { // branch-flip
      if (a1) { // branch-flip
        v1 = &((char *)a0)[0x1fc];
        v4 = ((int4 *)a0)[0x77];
      }
      else {
        v4 = ((int4 *)a0)[0x78];
        v1 = &((char *)a0)[0x204];
      }
    }
    else {
      v1 = &((char *)a0)[0x2a8];
      v4 = ((int4 *)a0)[0xa9];
    }
  }
  else {
    v1 = &((char *)a0)[0x244];
    v4 = ((int4 *)a0)[0x90];
  }
  if (a2) { // branch-flip
    if (v4) { // branch-flip
      if (v4 != 0x1f) {
        if (0x1d <= (uint4)(v4 - 1U)) { // branch-flip
          if (5 < (uint4)(v4 - 0x21U)) {
            v2 = "--";
            strcpy(v1,v2); // return-dupe
            return 0;
          }
          v4 += 0x1a;
        }
        else {
          v4 += 0x40;
        }
        sprintf(v1,"%d℉",v4);
        return 0;
      }
      v2 = "HI";
    }
    else {
      v2 = "LO";
    }
  }
  else if (v4) { // branch-flip
    if (v4 != 0x1f) {
      v3 = v4 - 1;
      if (0x1d <= v3) { // branch-flip
        v3 = v4 - 0x21;
        if (5 < v3) {
          v2 = "--";
          strcpy(v1,v2);
          return 0;
        }
        v5 = 15.0;
      }
      else {
        v5 = 18.0;
      }
      v5 = v5 + (float8)(int8)(int4)v3 * 0.5;
      sprintf(v1,"%.1f℃",SUB84(v5,0),(int4)(((union { double from; unsigned long long to; }){ .from = v5 }).to >> 0x20));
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


// Function: CCanToyotaBnr::DealAC @ 0x1dcc6c
void CCanToyotaBnr::DealAC(void *a0,uint1 *a1)
{
  int4 v1; // r3
  uint1 v2; // r6
  
  ((unsigned int *)a0)[0x61] = 1;
  ((uint1 **)a0)[0x246] = a1;
  v2 = 0;
  ((uint4 *)a0)[0x62] = (uint4)(*a1 >> 7);
  ((uint4 *)a0)[99] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[100] = (*a1 & 0x3f) >> 5;
  ((uint4 *)a0)[0x9a] = (*a1 & 0x1f) >> 4;
  ((uint4 *)a0)[0x66] = (*a1 & 0xf) >> 3;
  ((uint4 *)a0)[0x67] = (*a1 & 7) >> 2;
  ((uint4 *)a0)[0x68] = (*a1 & 3) >> 1;
  ((uint1 **)a0)[0x246] = &a1[1];
  ((uint4 *)a0)[0x72] = (uint4)(a1[1] >> 7);
  ((uint4 *)a0)[0x73] = (a1[1] & 0x7f) >> 6;
  ((uint4 *)a0)[0x74] = (a1[1] & 0x3f) >> 5;
  ((uint4 *)a0)[0x75] = a1[1] & 7;
  ((uint4 *)a0)[0x77] = (uint4)a1[2];
  ((uint4 *)a0)[0x78] = (uint4)a1[3];
  if (5 <= ((int4 *)a0)[0x3bf]) {
    ((uint1 **)a0)[0x246] = &a1[4];
    ((uint4 *)a0)[0x94] = (uint4)(a1[4] >> 7);
    ((uint4 *)a0)[0x69] = (a1[4] & 0x7f) >> 6;
    ((uint4 *)a0)[0x6c] = (a1[4] & 0x3f) >> 5;
    ((uint4 *)a0)[0x65] = (a1[4] & 0x1f) >> 4;
    ((uint4 *)a0)[0x6b] = (a1[4] & 0xf) >> 3;
    ((uint4 *)a0)[0x6a] = (a1[4] & 7) >> 2;
    v2 = a1[4] & 1;
  }
  _ZN13CCanToyotaBnr8Temp2StrEhh(a0,1,v2);
  _ZN13CCanToyotaBnr8Temp2StrEhh(a0,0,v2);
  memset((void *)((int4)a0 + 0x450),0,0x10);
  ((unsigned int *)a0)[0x114] = 1;
  ((unsigned int *)a0)[0x115] = 1;
  if (0xfe <= ((uint4)a1[5] - 1 & 0xff)) // branch-flip
    v1 = -1000;
  else {
    v1 = (uint4)a1[5] * 5 + -400;
  }
  ((int4 *)a0)[0x116] = v1;
  if (8 <= ((int4 *)a0)[0x3bf]) {
    ((uint4 *)a0)[0x90] = (uint4)a1[6];
    ((uint1 **)a0)[0x246] = &a1[7];
    ((uint4 *)a0)[0x8f] = (uint4)(a1[7] >> 7);
    ((uint4 *)a0)[0xa3] = (a1[7] & 0x7f) >> 6;
    ((uint4 *)a0)[0xa4] = (a1[7] & 0x3f) >> 5;
    ((uint4 *)a0)[0xa0] = (a1[7] & 0x1f) >> 4;
    ((uint4 *)a0)[0xa1] = a1[7] & 0xf;
    _ZN13CCanToyotaBnr8Temp2StrEhh(a0,2,v2);
    ((uint4 *)a0)[0xa9] = (uint4)a1[8];
    _ZN13CCanToyotaBnr8Temp2StrEhh(a0,3,v2);
  }
  if ((((((((int4 *)a0)[99] != ((int4 *)a0)[0x445]) || (((int4 *)a0)[0x66] != ((int4 *)a0)[0x448])) || ((((int4 *)a0)[0x72] != ((int4 *)a0)[0x454] || (((int4 *)a0)[0x73] != ((int4 *)a0)[0x455])))) || (((((int4 *)a0)[0x74] != ((int4 *)a0)[0x456] || (((int4 *)a0)[0x75] != ((int4 *)a0)[0x457])) || ((((int4 *)a0)[0x77] != ((int4 *)a0)[0x459] || (((int4 *)a0)[0x78] != ((int4 *)a0)[0x45a])))))) || ((((((int4 *)a0)[0x6c] != ((int4 *)a0)[0x44e] || (((int4 *)a0)[0x69] != ((int4 *)a0)[1099])) || ((((int4 *)a0)[0x6b] != ((int4 *)a0)[0x44d] || (((int4 *)a0)[0x67] != ((int4 *)a0)[0x449])))) || (((((int4 *)a0)[100] != ((int4 *)a0)[0x446] || (((int4 *)a0)[0x79] != ((int4 *)a0)[0x45b])) || ((((int4 *)a0)[0x7a] != ((int4 *)a0)[0x45c] || (((int4 *)a0)[0x9a] != ((int4 *)a0)[0x47c])))))))) || (((int4 *)a0)[0x94] != ((int4 *)a0)[0x476]))
    _ZN4CCan8HandleACEv(a0);
  memcpy((void *)((int4)a0 + 0x110c),(void *)((int4)a0 + 0x184),0x158);
  return;
}


// Function: CCanToyotaBnr::DealXdpData @ 0x1dcecc
void CCanToyotaBnr::DealXdpData(int4 a0,char *a1)
{
  *(char *)(a0 + 0x10fc) = 1;
  *(char *)(a0 + 0x10fd) = 1;
  *(char *)(a0 + 0x10fe) = *a1;
  *(uint1 *)(a0 + 0x10ff) = (uint1)a1[1] >> 4;
  *(uint1 *)(a0 + 0x1100) = a1[1] & 0xf;
  *(uint1 *)(a0 + 0x1101) = (uint1)a1[2] >> 7;
  *(uint1 *)(a0 + 0x1102) = (uint1)(((uint4)(uint1)a1[2] << 0x19) >> 0x1f);
  return;
}


// Function: CCanToyotaBnr::HandleCanCmd @ 0x1dcf06
unsigned int CCanToyotaBnr::HandleCanCmd(void *a0,void *a1,unsigned int a2,unsigned int a3)
{
  uint1 v1;
  int4 v2; // r1
  unsigned int v3; // r2
  
  v2 = (int4)a1 + 3;
  ((uint4 *)a0)[0x3bf] = (uint4)((uint1 *)a1)[2];
  v1 = ((uint1 *)a1)[1];
  if (v1 != 0x26) { // branch-flip
    if (0x27 <= v1) { // branch-flip
      if (v1 != 0x31) { // branch-flip
        if (0x32 <= v1) { // branch-flip
          if (v1 != 0x35) { // branch-flip
            if (0x36 <= v1) { // branch-flip
              if (v1 != 0x52) { // branch-flip
                if (v1 == 0x66)
                  _ZN13CCanToyotaBnr11DealXdpDataEPh(a0,v2);
              }
              else {
                _ZN13CCanToyotaBnr13DealLightInfoEPh(a0,v2);
              }
            }
            else if (v1 == 0x32)
              _ZN13CCanToyotaBnr11DealSysInfoEPh(a0,v2);
          }
          else {
            _ZN13CCanToyotaBnr13DealChairInfoEPh(a0,v2);
          }
        }
        else if (v1 != 0x28) { // branch-flip
          if (0x28 <= v1) { // branch-flip
            if (v1 != 0x29) { // branch-flip
              if (v1 == 0x30)
                _ZN13CCanToyotaBnr7DealVerEPh(a0,v2,0x30);
            }
            else {
              _ZN13CCanToyotaBnr7DealEPSEPh();
            }
          }
          else {
            _ZN13CCanToyotaBnr13DealTrip15MinEPh(a0,v2);
          }
        }
        else {
          _ZN13CCanToyotaBnr6DealACEPh(a0,v2);
        }
      }
      else {
        _ZN13CCanToyotaBnr7DealAMPEPh(a0,v2);
      }
    }
    else if (v1 != 0x21) { // branch-flip
      if (0x22 <= v1) { // branch-flip
        if (v1 != 0x23) { // branch-flip
          if (0x23 <= v1) { // branch-flip
            if (v1 != 0x24) { // branch-flip
              if (v1 == 0x25)
                _ZN13CCanToyotaBnr8DealTPMSEPh(a0,v2,0x25);
            }
            else {
              _ZN13CCanToyotaBnr12DealBaseInfoEPh();
            }
          }
          else {
            _ZN13CCanToyotaBnr15DealTripCurrentEPh(a0,v2);
          }
        }
        else {
          _ZN13CCanToyotaBnr15DealTripHistoryEPh(a0,v2);
        }
      }
      else {
        if (v1 != 0x1e) { // branch-flip
          if (0x1e < v1) {
            if (v1 == 0x1f) {
              _ZN13CCanToyotaBnr10DealHybridEPh(a0,v2);
              return 1;
            }
            if (v1 != 0x20)
              return 1;
            _ZN13CCanToyotaBnr9DealSWKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
            return 1;
          }
          if (v1 != 0x1d)
            return 1;
          v3 = 0;
        }
        else {
          v3 = 1;
        }
        _ZN13CCanToyotaBnr9DealRadarEPhh(a0,v2,v3);
      }
    }
    else {
      _ZN13CCanToyotaBnr14DealTripPerMinEPh(a0,v2);
    }
  }
  else {
    _ZN13CCanToyotaBnr7DealSetEPh(a0,v2,a1,0x26,a3);
  }
  return 1;
}


// Function: CCanToyotaBnr::GetLang @ 0x1dd01c
void CCanToyotaBnr::GetLang(int4 a0)
{
  int4 v1; // r0
  uint4 v2; // r2
  
  v1 = _Z11Can_GetLangv();
  v2 = v1 - 1;
  *(int4 *)(a0 + 0x12a8) = v1;
  if (v2 <= 1) {
    *(uint4 *)(a0 + 0x12a8) = v2;
    _ZN13CCanToyotaBnr6CarSetEhh(a0,0x24,v2 & 0xff); // tail-call
    return;
  }
  *(unsigned int *)(a0 + 0x12a8) = 0xff;
  return;
}


// Function: CCanToyotaBnr::AmpSend @ 0x1dd088
void CCanToyotaBnr::AmpSend(int4 a0,unsigned int a1) // return-dupe
{
  uint4 v1; // r0
  
  v1 = _Z12GetTickCountv(a0,a1);
  if (v1 <= *(int4 *)(a0 + 0x126c) + 3000U)
    return;
  _ZN13CCanToyotaBnr6AmpSetEhh(a0,7,0x32);
  *(uint4 *)(a0 + 0x126c) = v1;
  return;
}


// Function: CCanToyotaBnr::Start @ 0x1dd0b0
unsigned int CCanToyotaBnr::Start(int4 *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCan10DisconnectEv(a0,a1,a2);
  _Z5Sleepi(5);
  (**(code **)(*a0 + 0x18))(a0);
  _ZN13CCanToyotaBnr5QueryEhh(a0,0x32,0);
  _ZN13CCanToyotaBnr6AmpSetEhh(a0,7,0x32);
  _Z5Sleepi(5);
  _ZN13CCanToyotaBnr7GetLangEv(a0);
  _Z17Can_SendCan360Msghhhhhhhh(0x32,0,8,8,8,8,8,8);
  return 0;
}


// Function: CCanToyotaBnr::QueryEPS @ 0x1dd100
void CCanToyotaBnr::QueryEPS(void *a0)
{
  uint4 v1; // r0
  int4 v2; // r0
  unsigned int v3; // r1
  unsigned long long v4;
  
  v4 = _Z13Can_IsCamModev();
  v3 = (unsigned int)((uint8)v4 >> 0x20);
  v2 = (int4)v4;
  if ((((v2) || (v4 = _Z16Can_IsAvmCamModev(v3), v3 = (unsigned int)((uint8)v4 >> 0x20), v2 = (int4)v4, v2)) && (v1 = _Z12GetTickCountv(v2,v3), ((int4 *)a0)[0x112] + 400U < v1)) && (((int4 *)a0)[0x113] + 300U < v1)) {
    ((uint4 *)a0)[0x113] = v1;
    _ZN13CCanToyotaBnr5QueryEhh(a0,0x29,0); // tail-call
    return;
  }
  return;
}


// Function: CCanToyotaBnr::SendConfigData @ 0x1dd148
void CCanToyotaBnr::SendConfigData(int4 a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  char v1; // r1
  int4 v2; // r1
  unsigned int v3; // r2
  char *v4;
  unsigned long long v5;
  
  v5 = _Z13Can_IsCamModev();
  if (((int4)v5) || (_Z16Can_IsAvmCamModev((int4)((uint8)v5 >> 0x20))))
    v3 = 3;
  else {
    v3 = *(unsigned int *)(a0 + 0x1274);
  }
  *(unsigned int *)(a0 + 0x1270) = v3;
  if (*(int4 *)(a0 + 0x1270) != *(int4 *)(a0 + 0x1278)) {
    __android_log_print(3,"[lgb]CanNative","SendConfigData update, curpage = %d");
    *(unsigned int *)(a0 + 0x12a4) = 0;
    *(unsigned int *)(a0 + 0x1278) = *(unsigned int *)(a0 + 0x1270);
  }
  if (3 <= *(int4 *)(a0 + 0x12a4))
    return;
  *(int4 *)(a0 + 0x12a4) = *(int4 *)(a0 + 0x12a4) + 1;
  v1 = '!';
  v4 = (char *)(a0 + 0x127c);
  do {
    *v4 = v1;
    v1 += '\x01';
    v4[1] = '\x05';
    v4 = &v4[2];
  } while (v1 != '+');
  *(char *)(a0 + 0x127d) = 0;
  *(char *)(a0 + 0x127f) = 0;
  *(char *)(a0 + 0x1281) = 0;
  *(char *)(a0 + 0x1289) = 0;
  *(char *)(a0 + 0x128d) = 0;
  v2 = *(int4 *)(a0 + 0x1270);
  if (v2 != 2) { // branch-flip
    if (v2 != 3) { // branch-flip
      if (v2 == 1) {
        *(char *)(a0 + 0x127d) = 5;
        *(char *)(a0 + 0x127f) = 5;
        *(char *)(a0 + 0x1289) = 5;
      }
    }
    else {
      *(char *)(a0 + 0x128d) = 5;
    }
  }
  else {
    *(char *)(a0 + 0x1281) = 5;
  }
  _Z18Can_SendConfigDataPhi((char *)(a0 + 0x127c),10,a0 + 0x1240,a3); // tail-call
  return;
}


// Function: CCanToyotaBnr::SendSourceInfo @ 0x1dd208
unsigned int CCanToyotaBnr::SendSourceInfo(unsigned int a0)
{
  _ZN13CCanToyotaBnr14SendConfigDataEv();
  _ZN13CCanToyotaBnr7AmpSendEv(a0);
  _ZN13CCanToyotaBnr8QueryEPSEv(a0);
  return 0;
}


// Function: CCanToyotaBnr::SetCarType @ 0x1dd220
void CCanToyotaBnr::SetCarType(int4 *a0,unsigned int a1,unsigned int a2)
{
  char v1; // r0
  unsigned int v2; // stack - 0x14
  int4 *v3;
  unsigned int v4; // stack - 0x10
  
  v3 = a0;
  v2 = a1;
  v4 = a2;
  v1 = _ZNK4CCan13GetCanSubTypeEv(a0);
  v2 = CONCAT31(v2._1_3_,v1);
  (**(code **)(*a0 + 0x2c))(a0,0xe2,&v2,1,v3);
  return;
}

