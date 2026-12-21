// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanToyota::AirKey @ 0x11feda
void CCanToyota::AirKey(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3) // ternary
{
  int4 v1; // r0
  unsigned int v2; // r1
  
  v1 = _Z14Can_GetFsCanTpv();
  v2 = (v1 != 0xfc) ? 0xe0 : 0x82; // branch-flip
  (**(code **)(*a0 + 0x34))(a0,v2,a1,a2,a3);
  return;
}


// Function: CCanToyota::CarSet @ 0x11fe80
void CCanToyota::CarSet(int4 *a0,int4 a1,unsigned int a2)
{
  (**(code **)(*a0 + 0x34))(a0,0x83,a1,a2);
  if (a1 == 0x24) {
    _ZN10CCanToyota8SaveLangEi(a0,a2); // tail-call
    return;
  }
  return;
}


// Function: CCanToyota::AmpSet @ 0x11ffe0
void CCanToyota::AmpSet(int4 *a0,int4 a1,int4 a2,unsigned int a3) // ternary
{
  if (a1 == 3) {
    a2 = (a2) ? 8 : 1; // branch-flip
  }
  (**(code **)(*a0 + 0x34))(a0,0x84,a1,a2,a3);
  return;
}


// Function: CCanToyota::Query @ 0x11ff00
void CCanToyota::Query(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x90,a1,a2,a3);
  return;
}


// Function: CCanToyota::SetCurPage @ 0x12006e
void CCanToyota::SetCurPage(int4 a0,unsigned int a1)
{
  *(unsigned int *)(a0 + 0x1304) = a1;
  return;
}


// Function: CCanToyota::SaveLang @ 0x11f9f6
void CCanToyota::SaveLang(int4 a0,int4 a1)
{
  if (*(char *)(a0 + 0x133c)) {
    *(int4 *)(a0 + 0x1340) = a1;
    _Z12Can_SaveLangi(a1 + 1); // tail-call
    return;
  }
  return;
}


// Function: CCanToyota::Stop @ 0x11eaa8
unsigned int CCanToyota::Stop(int4 a0)
{
  _ZN4CCan10DisconnectEv();
  *(unsigned int *)(a0 + 0x1308) = 0xffffffff;
  return 0;
}


// Function: CCanToyota::~CCanToyota @ 0x11eac0
unsigned int * CCanToyota::~CCanToyota(unsigned int *a0)
{
  *a0 = 0x248710;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanToyota::~CCanToyota @ 0x11eadc
unsigned int CCanToyota::~CCanToyota(unsigned int a0)
{
  _ZN10CCanToyotaD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanToyota::CCanToyota @ 0x11eaf0
unsigned int * CCanToyota::CCanToyota(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  unsigned int v1; // r1
  
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x248710;
  if (_ZN10CCanHanler10GetFsCanTpEv() != 0xfc) { // branch-flip
    if (_ZN10CCanHanler10GetFsCanTpEv() != 0x16c) { // branch-flip
      _ZN4CCan10SetCanTypeEj(a0,3);
      v1 = 4;
    }
    else {
      _ZN4CCan10SetCanTypeEj(a0,0x16c);
      v1 = 0;
    }
  }
  else {
    _ZN4CCan10SetCanTypeEj(a0,0xfc);
    v1 = 7;
  }
  _ZN4CCan13SetSubTypeMaxEj(a0,v1);
  memset(&a0[0x3c6],0,0x94);
  memset(&a0[0x3eb],0,0x30);
  memset(&a0[0x3f7],0,0x84);
  memset(&a0[0x422],0,0x20);
  memset(&a0[0x418],0,0x28);
  memset(&a0[0x42a],0,0x2c);
  memset(&a0[0x435],0,0x6c);
  memset(&a0[0x450],0,0x28);
  memset(&a0[0x464],0,0x158);
  memset(&a0[0x45b],0,0x18);
  a0[0x4ba] = 0;
  *(char *)&a0[0x4bb] = 0;
  ((char *)a0)[0x12ed] = 0;
  *(char *)&a0[0x4cf] = 0;
  a0[0x4d0] = 0;
  if ((((_ZNK4CCan13GetCanSubTypeEv(a0) == 1) && (_ZN10CCanHanler10GetFsCanTpEv() != 7)) && (_ZN10CCanHanler10GetFsCanTpEv() != 0x79)) && ((_ZN10CCanHanler10GetFsCanTpEv() != 0xfc && (_ZN10CCanHanler10GetFsCanTpEv() != 0x16c))))
    *(char *)&a0[0x4cf] = 1;
  a0[0x109] = 1;
  a0[0x10b] = 1;
  a0[0x108] = 1;
  a0[0x4bd] = 0;
  a0[0x4be] = 0;
  a0[0x4bc] = 0;
  a0[0x4bf] = 0;
  a0[0x461] = 0;
  a0[0x4c2] = 0xffffffff;
  a0[0x4c1] = 0;
  a0[0x4c0] = 0;
  a0[0x4cd] = 0;
  a0[0x45a] = 0;
  a0[0x4ce] = 0;
  a0[0x4d1] = 0;
  memset(&a0[0x4d2],0,0x186);
  a0[0x534] = 0;
  ((unsigned short *)a0)[0xa6b] = 0;
  ((char *)a0)[0x14d5] = 0;
  *(char *)&a0[0x535] = 0;
  a0[0x537] = 0;
  a0[0x536] = 0;
  memset(&a0[0x538],0,0x40);
  memset(&a0[0x548],0,0x40);
  return a0;
}


// Function: CCanToyota::DealSWKey @ 0x11ec94
void CCanToyota::DealSWKey(unsigned int a0,uint4 a1,int4 a2) // return-dupe x6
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


// Function: CCanToyota::DealTripPerMin @ 0x11edb4
void CCanToyota::DealTripPerMin(void *a0,char *a1)
{
  ((unsigned int *)a0)[0x3c6] = 1;
  ((unsigned int *)a0)[0x3c7] = 1;
  ((uint4 *)a0)[0x3c9] = (uint4)CONCAT11(*a1,a1[1]);
  ((uint4 *)a0)[0x3ca] = (uint4)CONCAT11(a1[2],a1[3]);
  ((uint4 *)a0)[0x3cb] = (uint4)CONCAT11(a1[4],a1[5]);
  ((uint4 *)a0)[0x3c8] = (uint4)(uint1)a1[6];
  return;
}


// Function: CCanToyota::DealTripCurrent @ 0x11edea
void CCanToyota::DealTripCurrent(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x3cc] = 1;
  ((unsigned int *)a0)[0x3cd] = 1;
  ((uint4 *)a0)[0x3ce] = (uint4)*a1;
  ((uint4 *)a0)[0x3cf] = (uint4)CONCAT11(a1[1],a1[2]);
  return;
}


// Function: CCanToyota::DealTripHistory @ 0x11ee08
void CCanToyota::DealTripHistory(int4 *a0,uint1 *a1)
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


// Function: CCanToyota::DealBaseInfo @ 0x11ee44
void CCanToyota::DealBaseInfo(void *a0,uint1 *a1)
{
  uint4 v1; // r5
  
  v1 = *a1 & 0xf0;
  if (*a1 & 0xc)
    v1 |= 8;
  if ((char)a1[1] <= '\xff')
    v1 |= 4;
  if (((uint1 *)a0)[0x12ed] != v1) {
    ((uint1 *)a0)[0x12ed] = (uint1)v1;
    memset((void *)((int4)a0 + 0x438),0,8);
    ((char *)a0)[0x438] = 1;
    ((char *)a0)[0x439] = 1;
    ((uint1 *)a0)[0x43b] = (uint1)v1 >> 7;
    ((uint1 *)a0)[0x43a] = (uint1)((v1 << 0x19) >> 0x1f);
    ((uint1 *)a0)[0x43d] = (uint1)((v1 << 0x1a) >> 0x1f);
    ((uint1 *)a0)[0x43c] = (uint1)((v1 << 0x1b) >> 0x1f);
    ((uint1 *)a0)[0x43e] = (uint1)((v1 << 0x1c) >> 0x1f);
    ((uint1 *)a0)[0x43f] = (uint1)((v1 << 0x1d) >> 0x1f);
    if (((char *)a0)[0x12ed])
      _ZN4CCan10HandleDoorEv(a0);
  }
  ((uint4 *)a0)[0x461] = (a1[1] & 3) >> 1;
  return;
}


// Function: CCanToyota::DealTPMS @ 0x11eed6
void CCanToyota::DealTPMS(void *a0,uint1 *a1)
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
  if (((((int4 *)a0)[0x4ba] != v1) && (((int4 *)a0)[0x4ba] = v1, v1)) && (((code **)a0)[0x2cc]))
    (*((code **)a0)[0x2cc])(3);
  return;
}


// Function: CCanToyota::DealSet @ 0x11ef4e
void CCanToyota::DealSet(void *a0,uint1 *a1)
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
  ((uint4 *)a0)[0x40d] = (a1[4] & 0x7f) >> 5;
  ((uint4 *)a0)[0x40e] = (a1[4] & 0x1f) >> 4;
  ((uint4 *)a0)[0x40f] = (a1[4] & 0xf) >> 2;
  ((uint4 *)a0)[0x410] = a1[4] & 3;
  ((uint4 *)a0)[0x413] = (uint4)(a1[5] >> 6);
  ((uint4 *)a0)[0x415] = (a1[5] & 0x3f) >> 4;
  ((uint4 *)a0)[0x411] = a1[5] & 0xf;
  return;
}


// Function: CCanToyota::DealTrip15Min @ 0x11f072
void CCanToyota::DealTrip15Min(void *a0,uint1 *a1)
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


// Function: CCanToyota::DealEPS @ 0x11f0be
void CCanToyota::DealEPS(void *a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe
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
    if (-0x170 <= ((int2 *)a0)[0x221]) goto label_11f11c;
    v3 = 0xfe90;
  }
  ((unsigned short *)a0)[0x221] = v3;
label_11f11c:
  v2 = __aeabi_idiv(((int2 *)a0)[0x221] * 0x438,0x170,(uint4)v1 << 0x14,0x438,a3);
  ((int2 *)a0)[0x221] = v2;
  if (v2 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v2;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanToyota::DealVer @ 0x11f14a
void CCanToyota::DealVer(void *a0,char *a1)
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


// Function: CCanToyota::DealAMP @ 0x11f182
void CCanToyota::DealAMP(int4 a0,uint1 *a1)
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


// Function: CCanToyota::DealSysInfo @ 0x11f1d8
void CCanToyota::DealSysInfo(int4 a0,uint1 *a1)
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


// Function: CCanToyota::DealCarInfo @ 0x11f218
void CCanToyota::DealCarInfo(void *a0,char *a1) // return-dupe x3
{
  unsigned int v1; // r1
  int4 v2; // r3
  uint4 v3;
  
  if (*a1 == '\x03') {
    if (((int4 *)a0)[0x3bf] <= 7)
      return;
    ((unsigned int *)a0)[0x117] = 0;
    ((unsigned int *)a0)[0x114] = 1;
    ((unsigned int *)a0)[0x115] = 1;
    ((int4 *)a0)[0x116] = a1[7] * 10;
    __android_log_print(3,"[lgb]CanNative","m_OutTemp.Val = %d");
    _Z17Can_UpdateOutTempv(v1); // tail-call
    return;
  }
  if (*a1 != '\x01')
    return;
  v2 = ((uint4 *)a0)[0x3bf];
  v3 = v2;
  if (8 <= v2) {
    a0 = &((char *)a0)[0x1140];
    v3 = (uint1)a1[2] & 0xf;
  }
  if (v2 <= 7)
    return;
  ((uint4 *)a0)[10] = v3;
  return;
}


// Function: CCanToyota::DealAdaptive @ 0x11f27c
void CCanToyota::DealAdaptive(int4 a0,uint1 *a1)
{
  *(unsigned int *)(a0 + 0x10d4) = 1;
  *(unsigned int *)(a0 + 0x10d8) = 1;
  *(uint4 *)(a0 + 0x10dc) = *a1 & 1;
  *(uint4 *)(a0 + 0x10e0) = (*a1 & 3) >> 1;
  *(uint4 *)(a0 + 0x10e4) = (*a1 & 7) >> 2;
  *(uint4 *)(a0 + 0x10e8) = (*a1 & 0xf) >> 3;
  *(uint4 *)(a0 + 0x10ec) = (*a1 & 0x1f) >> 4;
  *(uint4 *)(a0 + 0x10f0) = (*a1 & 0x3f) >> 5;
  *(uint4 *)(a0 + 0x10f4) = (*a1 & 0x7f) >> 6;
  *(uint4 *)(a0 + 0x10f8) = (uint4)(*a1 >> 7);
  *(uint4 *)(a0 + 0x10fc) = a1[1] & 1;
  *(uint4 *)(a0 + 0x1100) = (a1[1] & 3) >> 1;
  *(uint4 *)(a0 + 0x1104) = (a1[1] & 7) >> 2;
  *(uint4 *)(a0 + 0x1108) = (a1[1] & 0xf) >> 3;
  *(uint4 *)(a0 + 0x110c) = (a1[1] & 0x1f) >> 4;
  *(uint4 *)(a0 + 0x1110) = (a1[1] & 0x3f) >> 5;
  *(uint4 *)(a0 + 0x1114) = (a1[1] & 0x7f) >> 6;
  *(uint4 *)(a0 + 0x1118) = (uint4)(a1[1] >> 7);
  if ((_ZNK4CCan13GetCanSubTypeEv(a0) == 2) || ((_Z14Can_GetFsCanTpv() == 0xfc && (_ZNK4CCan13GetCanSubTypeEv(a0) == 2)))) {
    *(unsigned int *)(a0 + 0x111c) = 1;
    *(unsigned int *)(a0 + 0x1120) = 1;
    *(unsigned int *)(a0 + 0x1124) = 1;
    *(unsigned int *)(a0 + 0x1128) = 1;
    *(unsigned int *)(a0 + 0x112c) = 1;
  }
  return;
}


// Function: CCanToyota::DealHybrid @ 0x11f340
void CCanToyota::DealHybrid(int4 a0,uint1 *a1)
{
  *(unsigned int *)(a0 + 0x1140) = 1;
  *(unsigned int *)(a0 + 0x1144) = 1;
  *(uint4 *)(a0 + 0x1148) = *a1 & 0xf;
  *(uint4 *)(a0 + 0x114c) = (uint4)(*a1 >> 7);
  *(uint4 *)(a0 + 0x1150) = a1[1] & 1;
  *(uint4 *)(a0 + 0x1154) = (a1[1] & 3) >> 1;
  *(uint4 *)(a0 + 0x1158) = (a1[1] & 7) >> 2;
  *(uint4 *)(a0 + 0x115c) = (a1[1] & 0xf) >> 3;
  *(uint4 *)(a0 + 0x1160) = (a1[1] & 0x1f) >> 4;
  *(uint4 *)(a0 + 0x1164) = (a1[1] & 0x3f) >> 5;
  return;
}


// Function: CCanToyota::DealChairInfo @ 0x11f38e
void CCanToyota::DealChairInfo(int4 a0,uint1 *a1)
{
  *(unsigned int *)(a0 + 0x116c) = 1;
  *(unsigned int *)(a0 + 0x1170) = 1;
  *(uint4 *)(a0 + 0x1174) = (uint4)(*a1 >> 4);
  *(uint4 *)(a0 + 0x1178) = *a1 & 0xf;
  *(uint4 *)(a0 + 0x117c) = (uint4)(a1[1] >> 4);
  *(uint4 *)(a0 + 0x1180) = a1[1] & 0xf;
  return;
}


// Function: CCanToyota::DealMediaCrl @ 0x11f3bc
void CCanToyota::DealMediaCrl(void *a0,char *a1) // return-dupe x2
{
  unsigned int v1; // r1
  
  switch(*a1) {
    case 1:
      v1 = 0x10020;
      break;
    case 2:
      v1 = 0x1001f;
      break;
    case 3:
      v1 = 0x10015;
      break;
    case 4:
      v1 = 0x10017;
      break;
    case 5:
      v1 = 0x10018;
      break;
    default:
      return;
    case 8:
      v1 = 0x1005b;
      break;
    case 9:
      v1 = 0x1005c;
      break;
    case 0x11:
    case 0x16:
      _ZN4CCan9GetBtInfoEv();
      if (((char *)a0)[0xbd0] != '\x02')
        return;
      v1 = 0x10003; // return-dupe
      _ZN4CCan15HandleKeyDirectEi(a0,v1); // tail-call
      return;
    case 7:
      v1 = 0x10003;
      break;
    case 0x12:
    case 0x15:
      _ZN4CCan9GetBtInfoEv();
      if (((uint1 *)a0)[0xbd0] <= 1)
        return;
      v1 = 0x10004;
      break;
    case 0x13:
      v1 = 0x10043;
      break;
    case 0x14:
      v1 = 0x10044;
    
  }
  _ZN4CCan15HandleKeyDirectEi(a0,v1);
  return;
}


// Function: CCanToyota::CalcRadar @ 0x11f460
char CCanToyota::CalcRadar(unsigned int a0,int4 a1)
{
  uint4 v1; // r1
  
  v1 = a1 - 1U & 0xff;
  if (v1 <= 3)
    return *(char *)(v1 + 0x241978);
  return 0;
}


// Function: CCanToyota::DealRadar @ 0x11f478
void CCanToyota::DealRadar(void *a0,char *a1,int4 a2)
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
  v2[2] = _ZN10CCanToyota9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[1];
  v2[3] = _ZN10CCanToyota9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[2];
  v2[4] = _ZN10CCanToyota9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[3];
  v2[5] = _ZN10CCanToyota9CalcRadarEh(a0,(uint1)v1);
  if (a2) {
    memset((void *)((int4)a0 + 0x10a8),0,0x2c);
    ((unsigned int *)a0)[0x42a] = 1;
    ((unsigned int *)a0)[0x42b] = 1;
    ((uint4 *)a0)[0x42e] = (uint4)((uint1)a1[4] >> 7);
    ((uint4 *)a0)[0x433] = ((uint1)a1[4] & 0x7f) >> 6;
    ((uint4 *)a0)[0x42c] = ((uint1)a1[4] & 0x3f) >> 5;
    ((uint4 *)a0)[0x434] = ((uint1)a1[4] & 0x1f) >> 4;
    ((uint4 *)a0)[0x42d] = (uint1)a1[4] & 7;
  }
  if (((int4 *)a0)[0x42c]) {
    _ZN4CCan11HandleRadarEi(a0,0); // tail-call
    return;
  }
  return;
}


// Function: CCanToyota::Temp2Str @ 0x11f528
unsigned int CCanToyota::Temp2Str(void *a0,int4 a1,int4 a2,unsigned int a3) // return-dupe x2
{
  char *v1; // r1
  int4 v2; // r2
  uint4 v3; // r4
  char *v4; // r5
  float8 v5; // d5
  float8 v6; // d7
  
  if (a1 != 2) { // branch-flip
    if (a1) { // branch-flip
      v4 = &((char *)a0)[0x1fc];
      v2 = ((int4 *)a0)[0x77];
    }
    else {
      v2 = ((int4 *)a0)[0x78];
      v4 = &((char *)a0)[0x204];
    }
  }
  else {
    v4 = &((char *)a0)[0x244];
    v2 = ((int4 *)a0)[0x90];
  }
  if (a2) {
    if ((_ZNK4CCan13GetCanSubTypeEv(a0) != 3) || (_Z14Can_GetFsCanTpv() == 0xfc)) {
      if (v2) { // branch-flip
        if (v2 != 0xff) {
          sprintf(v4,"%d℉",v2,a3); // return-dupe
          return 0;
        }
        v1 = "HI";
      }
      else {
        v1 = "LO";
      }
    }
    else if (v2) { // branch-flip
      if (v2 != 0x1f) {
        if (0x1d <= (uint4)(v2 - 1U)) { // branch-flip
          if (5 < (uint4)(v2 - 0x21U)) {
            v1 = "--";
            strcpy(v4,v1); // return-dupe
            return 0;
          }
          v2 += 0x1a;
        }
        else {
          v2 += 0x40;
        }
        sprintf(v4,"%d℉",v2,a3);
        return 0;
      }
      v1 = "HI";
    }
    else {
      v1 = "LO";
    }
    strcpy(v4,v1);
    return 0;
  }
  if ((_ZNK4CCan13GetCanSubTypeEv(a0) != 3) || (_Z14Can_GetFsCanTpv() == 0xfc)) {
    if (!v2) {
      v1 = "LO";
      strcpy(v4,v1);
      return 0;
    }
    if (v2 == 0x1f) {
      v1 = "HI";
      strcpy(v4,v1);
      return 0;
    }
    if (0x1d <= (uint4)(v2 - 1U)) {
      if ((uint4)(v2 - 0x20U) <= 3) {
        v5 = (float8)(int8)(v2 - 0x20U);
        v6 = 16.0;
        v6 = v6 + v5 * 0.5; // return-dupe
        sprintf(v4,"%.1f℃",SUB84(v6,0),(int4)(((union { double from; unsigned long long to; }){ .from = v6 }).to >> 0x20));
        return 0;
      }
      v3 = v2 - 0x24;
      if (2 <= v3) {
        v1 = "--";
        strcpy(v4,v1);
        return 0;
      }
label_11f646:
      v5 = (float8)(int8)(int4)v3;
      v6 = 15.0;
      v6 = v6 + v5 * 0.5;
      sprintf(v4,"%.1f℃",SUB84(v6,0),(int4)(((union { double from; unsigned long long to; }){ .from = v6 }).to >> 0x20));
      return 0;
    }
  }
  else {
    if (!v2) {
      v1 = "LO";
      strcpy(v4,v1);
      return 0;
    }
    if (v2 == 0x1f) {
      v1 = "HI";
      strcpy(v4,v1);
      return 0;
    }
    if (0x1c < (uint4)(v2 - 1U)) {
      v3 = v2 - 0x21;
      if (5 < v3) {
        v1 = "--";
        strcpy(v4,v1);
        return 0;
      }
      goto label_11f646;
    }
  }
  v5 = (float8)(int8)(v2 + -1);
  v6 = 18.0;
  v6 = v6 + v5 * 0.5;
  sprintf(v4,"%.1f℃",SUB84(v6,0),(int4)(((union { double from; unsigned long long to; }){ .from = v6 }).to >> 0x20));
  return 0;
}


// Function: CCanToyota::DealAC @ 0x11f6d4
void CCanToyota::DealAC(void *a0,uint1 *a1)
{
  uint1 v1; // r6
  
  memset((void *)((int4)a0 + 0x184),0,0x158);
  ((uint1 **)a0)[0x246] = a1;
  ((unsigned int *)a0)[0x61] = 1;
  v1 = 0;
  ((uint4 *)a0)[0x62] = (uint4)(*a1 >> 7);
  ((uint4 *)a0)[99] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[100] = (*a1 & 0x3f) >> 5;
  ((uint4 *)a0)[0x66] = (*a1 & 0xf) >> 3;
  ((uint4 *)a0)[0x67] = (*a1 & 7) >> 2;
  ((uint4 *)a0)[0x68] = (*a1 & 3) >> 1;
  ((uint4 *)a0)[0x9a] = *a1 & 1;
  ((uint1 **)a0)[0x246] = &a1[1];
  ((uint4 *)a0)[0x71] = (a1[1] & 0x1f) >> 4;
  ((uint4 *)a0)[0x72] = (uint4)(a1[1] >> 7);
  ((uint4 *)a0)[0x73] = (a1[1] & 0x7f) >> 6;
  ((uint4 *)a0)[0x74] = (a1[1] & 0x3f) >> 5;
  ((uint4 *)a0)[0x75] = a1[1] & 7;
  ((uint4 *)a0)[0x77] = (uint4)a1[2];
  ((uint4 *)a0)[0x78] = (uint4)a1[3];
  if (5 <= ((int4 *)a0)[0x3bf]) {
    ((uint1 **)a0)[0x246] = &a1[4];
    ((uint4 *)a0)[0x6c] = (uint4)(a1[4] >> 7);
    ((uint4 *)a0)[0x69] = (a1[4] & 0x7f) >> 6;
    ((uint4 *)a0)[0x6b] = (a1[4] & 0xf) >> 3;
    ((uint4 *)a0)[0x6a] = (a1[4] & 7) >> 2;
    v1 = a1[4] & 1;
  }
  __android_log_print(3,"[lgb]CanNative",0x23eb87);
  _ZN10CCanToyota8Temp2StrEhh(a0,1,v1);
  _ZN10CCanToyota8Temp2StrEhh(a0,0,v1);
  if (6 <= ((int4 *)a0)[0x3bf]) {
    ((uint4 *)a0)[0x79] = a1[5] & 3;
    ((uint4 *)a0)[0x7a] = (a1[5] & 0xf) >> 2;
    if (8 <= ((int4 *)a0)[0x3bf]) {
      ((uint4 *)a0)[0x90] = (uint4)a1[6];
      ((uint1 **)a0)[0x246] = &a1[7];
      ((uint4 *)a0)[0x8f] = (uint4)(a1[7] >> 7);
      ((uint4 *)a0)[0xa3] = (a1[7] & 0x7f) >> 6;
      ((uint4 *)a0)[0xa4] = (a1[7] & 0x3f) >> 5;
      ((uint4 *)a0)[0xa0] = (a1[7] & 0x1f) >> 4;
      ((uint4 *)a0)[0xa1] = a1[7] & 0xf;
      _ZN10CCanToyota8Temp2StrEhh(a0,2,v1);
    }
  }
  if ((((int4 *)a0)[0x71]) && (((((((int4 *)a0)[0x474] != ((int4 *)a0)[0x71] || (((int4 *)a0)[99] != ((int4 *)a0)[0x466])) || (((int4 *)a0)[0x66] != ((int4 *)a0)[0x469])) || (((((int4 *)a0)[0x72] != ((int4 *)a0)[0x475] || (((int4 *)a0)[0x73] != ((int4 *)a0)[0x476])) || ((((int4 *)a0)[0x74] != ((int4 *)a0)[0x477] || ((((int4 *)a0)[0x75] != ((int4 *)a0)[0x478] || (((int4 *)a0)[0x77] != ((int4 *)a0)[0x47a])))))))) || ((((int4 *)a0)[0x78] != ((int4 *)a0)[0x47b] || (((((((int4 *)a0)[0x6c] != ((int4 *)a0)[0x46f] || (((int4 *)a0)[0x69] != ((int4 *)a0)[0x46c])) || (((int4 *)a0)[0x6b] != ((int4 *)a0)[0x46e])) || ((((int4 *)a0)[0x67] != ((int4 *)a0)[0x46a] || (((int4 *)a0)[100] != ((int4 *)a0)[0x467])))) || ((((int4 *)a0)[0x79] != ((int4 *)a0)[0x47c] || (((int4 *)a0)[0x7a] != ((int4 *)a0)[0x47d]))))))))))
    _ZN4CCan8HandleACEv(a0);
  ((unsigned int *)a0)[0x70] = ((unsigned int *)a0)[0x71];
  memcpy((void *)((int4)a0 + 0x1190),(void *)((int4)a0 + 0x184),0x158);
  __android_log_print(3,"[lgb]CanNative",0x23eb8b);
  return;
}


// Function: CCanToyota::HandleCanCmd @ 0x11f938
unsigned int CCanToyota::HandleCanCmd(void *a0,void *a1,unsigned int a2,unsigned int a3)
{
  int4 v1; // r1
  unsigned int v2; // r2
  
  v1 = (int4)a1 + 3;
  ((uint4 *)a0)[0x3bf] = (uint4)((uint1 *)a1)[2];
  switch(((uint1 *)a1)[1]) {
    case 0x1a:
      _ZN10CCanToyota12DealAdaptiveEPh(a0,v1);
      break;
    case 0x1d:
      v2 = 0;
      _ZN10CCanToyota9DealRadarEPhh(a0,v1,v2); // return-dupe
      return 1;
    case 0x1e:
      v2 = 1;
      _ZN10CCanToyota9DealRadarEPhh(a0,v1,v2);
      break;
    case 0x1f:
      _ZN10CCanToyota10DealHybridEPh(a0,v1);
      break;
    case 0x20:
      _ZN10CCanToyota9DealSWKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
      break;
    case 0x21:
      _ZN10CCanToyota14DealTripPerMinEPh(a0,v1);
      break;
    case 0x22:
      _ZN10CCanToyota15DealTripCurrentEPh(a0,v1);
      break;
    case 0x23:
      _ZN10CCanToyota15DealTripHistoryEPh(a0,v1);
      break;
    case 0x24:
      _ZN10CCanToyota12DealBaseInfoEPh();
      break;
    case 0x25:
      _ZN10CCanToyota8DealTPMSEPh(a0,v1,a1);
      break;
    case 0x26:
      _ZN10CCanToyota7DealSetEPh(a0,v1);
      break;
    case 0x27:
      _ZN10CCanToyota13DealTrip15MinEPh(a0,v1);
      break;
    case 0x28:
      _ZN10CCanToyota6DealACEPh(a0,v1);
      break;
    case 0x29:
      _ZN10CCanToyota7DealEPSEPh();
      break;
    case 0x2f:
      _ZN10CCanToyota12DealMediaCrlEPh(a0,v1);
      break;
    case 0x30:
      _ZN10CCanToyota7DealVerEPh(a0,v1,a1);
      break;
    case 0x31:
      _ZN10CCanToyota7DealAMPEPh(a0,v1);
      break;
    case 0x32:
      _ZN10CCanToyota11DealSysInfoEPh(a0,v1);
      break;
    case 0x35:
      _ZN10CCanToyota13DealChairInfoEPh(a0,v1);
      break;
    case 0x41:
      _ZN10CCanToyota11DealCarInfoEPh(a0,v1,(uint4)((uint1 *)a1)[1] - 0x1a,a1,a3);
    
  }
  return 1;
}


// Function: CCanToyota::SendSrcInfo @ 0x11fa0e
void CCanToyota::SendSrcInfo(int4 *a0,unsigned int a1,unsigned int a2)
{
  unsigned int v1; // r0
  char v2; // r3
  uint1 v3;
  unsigned int v4; // stack - 0x18
  unsigned int v5; // stack - 0x14
  unsigned int v6; // stack - 0x10
  
  v4 = 0;
  v5 = 0;
  v6 = a2;
  v1 = _Z13Can_GetUIModev();
  switch(v1) {
    case 1:
      v4 = CONCAT22(v4._2_2_,0x101);
      _ZN4CCan12GetRadioInfoEv(a0);
      if (4 <= *(uint1 *)&a0[0x32a]) { // branch-flip
        v2 = 0x10;
label_11fa56:
        v4._0_3_ = CONCAT12(v2,(unsigned short)v4);
      }
      else {
        if (*(uint1 *)&a0[0x32a]) {
          v2 = 2;
          goto label_11fa56;
        }
        v4._0_3_ = CONCAT12(1,(unsigned short)v4);
      }
      v4 = CONCAT13((char)a0[0x32b],(undefined3)v4);
      v5._0_2_ = CONCAT11(((char *)a0)[0xca9],(char)((uint4)a0[0x32b] >> 8));
      goto label_11fad2;
    case 2:
    case 3:
    case 4:
      v4 = CONCAT22(v4._2_2_,0x1308);
      _ZN4CCan12GetMediaInfoEv(a0);
      if (*(char *)&a0[0x1ee]) {
        if (a0[0x1ef]) {
          v4._0_3_ = CONCAT12((char)*(unsigned short *)&a0[0x1f0],(unsigned short)v4);
          v4 = CONCAT13((char)((uint2)*(unsigned short *)&a0[0x1f0] >> 8),(undefined3)v4);
        }
        if (a0[0x1f1]) {
          v5._0_2_ = CONCAT11(*(char *)&a0[0x1f2],(char)v5);
          v5._0_3_ = CONCAT12(((char *)a0)[0x7c9],(unsigned short)v5);
          v5 = CONCAT13(((char *)a0)[0x7ca],(undefined3)v5);
        }
      }
      goto label_11fad2;
    case 5:
      v2 = 0xb;
      break;
    default:
      v2 = 7;
      break;
    case 9:
      v2 = 6;
    
  }
  v4._0_2_ = CONCAT11(0x30,v2);
label_11fad2:
  v3 = *(uint1 *)&a0[0x2f4];
  if (2 <= v3) {
    v5 = 0;
    v4 = 0x4005;
    if (v3 != 2) { // branch-flip
      if (v3 != 3) {
        if (v3 != 4) {
          (**(code **)(*a0 + 0x2c))(a0,0xc0,&v4,8); // return-dupe
          return;
        }
        v3 = 2;
      }
    }
    else {
      v3 = 1;
    }
    v4._0_3_ = CONCAT12(v3,0x4005);
    v4 = (uint4)(undefined3)v4;
  }
  (**(code **)(*a0 + 0x2c))(a0,0xc0,&v4,8);
  return;
}


// Function: CCanToyota::SendID3 @ 0x11fb14
unsigned int CCanToyota::SendID3(int4 *a0,char a1,void *a2)
{
  int4 *v1;
  uint4 v2; // r5
  char v3; // stack - 0xac
  char v4 [72];
  char v5 [70];
  char v6; // stack - 0xab
  int4 v7; // stack - 0x1c
  
  v1 = dat_252818;
  v7 = *dat_252818;
  memset(&v3,0,0x46);
  memset(v4,0,0x46);
  memset(&v3,0,0x46);
  memset(v4,0,0x46);
  v3 = 0x10;
  v6 = a1;
  v2 = _Z6ucslenPKt(a2) << 1;
  if (v2) {
    if (0x32 <= v2)
      v2 = 0x32;
    memcpy(v5,a2,v2);
  }
  (**(code **)(*a0 + 0x2c))(a0,200,&v3,v2 + 7);
  if (v7 != *v1)
    __stack_chk_fail(); // no-return
  return 0;
}


// Function: CCanToyota::SendID3Info @ 0x11fb9c
unsigned int CCanToyota::SendID3Info(void *a0)
{
  uint4 v1; // r0
  unsigned long long v10;
  uint4 v2; // r0
  char v3; // r1
  unsigned int v4; // r1
  char *v5;
  char v6 [40];
  char v7 [130];
  char v8 [130];
  char v9 [136];
  
  if (!((int4 *)a0)[0x2d1])
    return 0;
  v1 = _Z13Can_GetUIModev();
  if (((int4 *)a0)[0x534] != v1) {
    ((int4 *)a0)[0x534] = v1;
    ((char *)a0)[0x14d4] = 0;
    ((char *)a0)[0x14d5] = 0;
  }
  if (3 <= (uint4)(v1 - 2U))
    return 0;
  v10 = _ZN4CCan12GetMediaInfoEv(a0);
  v2 = _Z12GetTickCountv((int4)v10,(int4)((uint8)v10 >> 0x20));
  if (v2 < ((int4 *)a0)[0x4d1] + 300U)
    return 0;
  ((uint4 *)a0)[0x4d1] = v2;
  memset(v6,0,0x28);
  memset(v7,0,0x186);
  memset(v7,0,0x186);
  (*((code **)a0)[0x2d1])(v7);
  if ((memcmp((void *)((int4)a0 + 0x1348),v7,0x186)) || (((int2 *)a0)[0x3e0] != ((int2 *)a0)[0xa6b])) {
    memcpy((void *)((int4)a0 + 0x1348),v7,0x186);
    ((char *)a0)[0x14d5] = 0;
    ((char *)a0)[0x14d4] = 0;
    ((unsigned short *)a0)[0xa6b] = ((unsigned short *)a0)[0x3e0];
  }
  if (3 <= ((uint1 *)a0)[0x14d5])
    return 0;
  __aeabi_uidivmod((uint1)((char *)a0)[0x14d4],3);
  if (v3 != '\x01') { // branch-flip
    if (v3 == '\x02') {
      _ZN10CCanToyota7SendID3EhPKt(a0,5,v9);
      ((char *)a0)[0x14d5] = ((char *)a0)[0x14d5] + '\x01';
      goto label_11fc86;
    }
    v4 = 3;
    v5 = v7;
  }
  else {
    v4 = 4;
    v5 = v8;
  }
  _ZN10CCanToyota7SendID3EhPKt(a0,v4,v5);
label_11fc86:
  ((char *)a0)[0x14d4] = ((char *)a0)[0x14d4] + '\x01';
  return 1;
}


// Function: CCanToyota::SendPhoneNo @ 0x11fc9c
void CCanToyota::SendPhoneNo(int4 *a0)
{
  int4 *v1;
  int4 v2; // r0
  int4 v3; // r3
  int4 v4;
  char v5 [72]; // stack - 0x64
  int4 v6; // stack - 0x1c
  
  v1 = dat_252818;
  v6 = *dat_252818;
  memset(v5,0,0x46);
  v5[0] = 0x10;
  v5[1] = 1;
  v2 = strlen((char *)&a0[0x2f6]);
  if (0x1d <= v2) // branch-flip
    v2 = 0x1c;
  else if (v2 <= 0) goto label_11fcfa;
  v4 = 0;
  do {
    v3 = v4 + 1;
    v5[v3 * 2] = ((char *)a0)[v4 + 0xbd8];
    v4 = v3;
  } while (v3 < v2);
  (**(code **)(*a0 + 0x2c))(a0,200,v5,0x21);
label_11fcfa:
  if (v6 == *v1)
    return;
  __stack_chk_fail(); // no-return
}


// Function: CCanToyota::SendPhoneName @ 0x11fd10
void CCanToyota::SendPhoneName(int4 *a0)
{
  int4 *v1;
  uint4 v2; // r0
  int4 v3; // r3
  int4 v4;
  char v5 [72]; // stack - 0x64
  int4 v6; // stack - 0x1c
  
  v1 = dat_252818;
  v6 = *dat_252818;
  memset(v5,0,0x46);
  v5[0] = 0x10;
  v5[1] = 2;
  v2 = _Z12GetTickCountv();
  if (a0[0x537] + 900U < v2) {
    a0[0x537] = v2;
    v2 = strlen((char *)&a0[0x2fe]);
    if (0x1d <= (int4)v2) // branch-flip
      v2 = 0x1c;
    else if ((int4)v2 <= 0) goto label_11fd82;
    v4 = 0;
    do {
      v3 = v4 + 1;
      v5[v3 * 2] = ((char *)a0)[v4 + 0xbf8];
      v4 = v3;
    } while (v3 < (int4)v2);
    (**(code **)(*a0 + 0x2c))(a0,200,v5,0x21);
  }
label_11fd82:
  if (v6 == *v1)
    return;
  __stack_chk_fail(); // no-return
}


// Function: CCanToyota::SendCompass @ 0x11fd98
unsigned long long CCanToyota::SendCompass(int4 *a0,unsigned int a1,unsigned int a2)
{
  int4 *v1;
  uint4 v2; // r0
  char v3; // stack - 0x1c
  char v4; // stack - 0x1b
  unsigned short v5; // stack - 0x1a
  unsigned int v6; // stack - 0x18
  int4 v7; // stack - 0x14
  
  v1 = dat_252818;
  v5 = (unsigned short)((uint4)a1 >> 0x10);
  v4 = (char)((uint4)a1 >> 8);
  v3 = (char)a1;
  v7 = *dat_252818;
  v6 = a2;
  v2 = _Z12GetTickCountv(a0,a1);
  if (v2 > a0[0x536] + 900U) {
    a0[0x536] = v2;
    _Z15Can_GetNaviInfoR12Can_NaviInfo(&a0[0x1fc]);
    v2 = a0[0x200];
    v5 = 0;
    v3 = 0;
    v6 = 0;
    if (0x10 <= v2) {
      if (0x3c <= v2 - 0x10) { // branch-flip
        if (0x1e <= v2 - 0x4c) { // branch-flip
          if (0x3c <= v2 - 0x6a) { // branch-flip
            if (0x1e <= v2 - 0xa6) { // branch-flip
              if (0x3c <= v2 - 0xc4) { // branch-flip
                if (0x1e <= v2 - 0x100) { // branch-flip
                  if (0x3b >= v2 - 0x11e)
                    v3 = 0x38;
                }
                else {
                  v3 = 0x30;
                }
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
    }
    v4 = 0;
    (**(code **)(*a0 + 0x2c))(a0,0xc9,&v3,2);
  }
  if (v7 == *v1)
    return CONCAT26(v5,CONCAT15(v4,CONCAT14(v3,a0)));
  __stack_chk_fail(); // no-return
}


// Function: CCanToyota::SendVolInfo @ 0x11fe4c
void CCanToyota::SendVolInfo(int4 *a0)
{
  unsigned int v1; // r1
  unsigned long long v2;
  
  v2 = _Z13Can_IsVolShowv();
  if ((int4)v2) {
    *(char *)&a0[0x2f3] = _Z10Can_GetVolv((int4)((uint8)v2 >> 0x20));
    _Z13Gan_IsVolMutev(v1);
    (**(code **)(*a0 + 0x2c))(a0,0xc4,&a0[0x2f3],1);
    _Z5Sleepi(2); // tail-call
    return;
  }
  return;
}


// Function: CCanToyota::GetLang @ 0x11fea6
void CCanToyota::GetLang(int4 a0) // return-dupe
{
  uint4 v1; // r0
  uint4 v2; // r2
  uint4 *v3; // r3
  
  if (!*(char *)(a0 + 0x133c))
    return;
  v1 = _Z11Can_GetLangv();
  v3 = (uint4 *)(a0 + 0x1340);
  v2 = v1 - 1;
  *v3 = v1;
  if (2 <= v2) {
    *v3 = 0xff;
    return;
  }
  *v3 = v2;
  _ZN10CCanToyota6CarSetEhh(a0,0x24,v2 & 0xff); // tail-call
  return;
}


// Function: CCanToyota::VolSet @ 0x11fefe
void CCanToyota::VolSet(void)
{
  return;
}


// Function: CCanToyota::QueryGear @ 0x11ff12
void CCanToyota::QueryGear(int4 a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  uint4 v1; // r0
  unsigned long long v2;
  
  v2 = _ZNK4CCan13GetCanSubTypeEv(a0);
  if (((int4)v2 == 1) && (v1 = _Z12GetTickCountv(1,(int4)((uint8)v2 >> 0x20)), *(int4 *)(a0 + 0x1338) + 0x5dcU < v1)) {
    *(uint4 *)(a0 + 0x1338) = v1;
    _ZN10CCanToyota5QueryEhh(a0,0x41,1,a3); // tail-call
    return;
  }
  return;
}


// Function: CCanToyota::Timer @ 0x11ff46
void CCanToyota::Timer(void *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  int4 v1; // r3
  
  v1 = ((int4 *)a0)[0x4bf];
  if (v1 != 1) { // branch-flip
    if (v1) {
      if (v1 != 2)
        return;
      if (!((int4 *)a0)[0x3f8]) {
        _ZN10CCanToyota5QueryEhh(a0,0x26,0,2,a3);
        ((int4 *)a0)[0x4be] = ((int4 *)a0)[0x4be] + 1;
      }
      if ((!((int4 *)a0)[0x3f8]) && (((uint4 *)a0)[0x4be] <= 3))
        return;
      ((int4 *)a0)[0x4bf] = ((int4 *)a0)[0x4bf] + 1;
      ((unsigned int *)a0)[0x4be] = 0;
      return;
    }
    if (!((int4 *)a0)[0x436]) {
      _ZN10CCanToyota5QueryEhh(a0,0x1a,0,(int4)a0 + 0x10c0,a3);
      ((int4 *)a0)[0x4be] = ((int4 *)a0)[0x4be] + 1;
    }
    v1 = ((int4 *)a0)[0x436];
  }
  else {
    if (!((int4 *)a0)[0x451]) {
      _ZN10CCanToyota5QueryEhh(a0,0x1f,0,(int4)a0 + 0x1140,a3);
      ((int4 *)a0)[0x4be] = ((int4 *)a0)[0x4be] + 1;
    }
    v1 = ((int4 *)a0)[0x451];
  }
  if ((!v1) && (((uint4 *)a0)[0x4be] <= 3))
    return;
  ((int4 *)a0)[0x4bf] = ((int4 *)a0)[0x4bf] + 1;
  ((unsigned int *)a0)[0x4be] = 0;
  return;
}


// Function: CCanToyota::AmpDetect @ 0x11fffe
void CCanToyota::AmpDetect(int4 a0)
{
  unsigned int v1; // r1
  
  if (*(int4 *)(a0 + 0x1068) != 7) // branch-flip
    v1 = 1;
  else if (*(int4 *)(a0 + 0x106c) != 7) // branch-flip
    v1 = 2;
  else if (*(int4 *)(a0 + 0x1070) != 7) // branch-flip
    v1 = 4;
  else if (*(int4 *)(a0 + 0x1074) != 7) // branch-flip
    v1 = 5;
  else {
    if (*(int4 *)(a0 + 0x1078) == 7)
      return;
    v1 = 6;
  }
  _ZN10CCanToyota6AmpSetEhh(a0,v1,7); // tail-call
  return;
}


// Function: CCanToyota::AmpSend @ 0x12003c
void CCanToyota::AmpSend(int4 a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe x2
{
  uint4 v1; // r0
  uint4 v2; // r3
  unsigned long long v3;
  
  v3 = _Z14Can_GetFsCanTpv();
  if ((int4)v3 != 7)
    return;
  v1 = _Z12GetTickCountv(7,(int4)((uint8)v3 >> 0x20));
  v2 = *(int4 *)(a0 + 0x12f0) + 3000;
  if (v1 <= v2)
    return;
  _ZN10CCanToyota6AmpSetEhh(a0,7,0x32,v2,a3);
  *(uint4 *)(a0 + 0x12f0) = v1;
  return;
}


// Function: CCanToyota::SendConfigData @ 0x120078
void CCanToyota::SendConfigData(int4 a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  char v1; // r1
  unsigned int v2; // r2
  char *v3;
  int4 v4; // r2
  unsigned long long v5;
  
  v5 = _Z13Can_IsCamModev();
  if (((int4)v5) || (_Z16Can_IsAvmCamModev((int4)((uint8)v5 >> 0x20))))
    v2 = 3;
  else {
    v2 = *(unsigned int *)(a0 + 0x1304);
  }
  *(unsigned int *)(a0 + 0x1300) = v2;
  if (*(int4 *)(a0 + 0x1300) != *(int4 *)(a0 + 0x1308)) {
    __android_log_print(3,"[lgb]CanNative","SendConfigData update, curpage = %d");
    *(unsigned int *)(a0 + 0x1334) = 0;
    *(int4 *)(a0 + 0x1308) = *(int4 *)(a0 + 0x1300);
  }
  if (3 <= *(int4 *)(a0 + 0x1334))
    return;
  *(int4 *)(a0 + 0x1334) = *(int4 *)(a0 + 0x1334) + 1;
  v1 = '!';
  v3 = (char *)(a0 + 0x130c);
  do {
    *v3 = v1;
    v1 += '\x01';
    v3[1] = '\x05';
    v3 = &v3[2];
  } while (v1 != '+');
  *(char *)(a0 + 0x1311) = 0;
  *(char *)(a0 + 0x130d) = 0;
  *(char *)(a0 + 0x130f) = 0;
  *(char *)(a0 + 0x1319) = 0;
  *(char *)(a0 + 0x131d) = 0;
  v4 = *(int4 *)(a0 + 0x1300);
  if (v4 != 2) { // branch-flip
    if (v4 != 3) { // branch-flip
      if (v4 == 1) {
        *(char *)(a0 + 0x130d) = 5;
        *(char *)(a0 + 0x130f) = 5;
        *(char *)(a0 + 0x1319) = 5;
      }
    }
    else {
      *(char *)(a0 + 0x131d) = 5;
    }
  }
  else {
    *(char *)(a0 + 0x1311) = 5;
  }
  _Z18Can_SendConfigDataPhi((char *)(a0 + 0x130c),10,v4,a3); // tail-call
  return;
}


// Function: CCanToyota::SendNaviInfo @ 0x120128
unsigned int CCanToyota::SendNaviInfo(int4 *a0,unsigned int a1) // ternary x2
{
  int4 *v1;
  char v10; // stack - 0x3c
  int4 v11; // stack - 0x24
  uint4 v2; // r0
  unsigned int v3; // r0
  char *v4; // r1
  char v5; // stack - 0x40
  char v6; // stack - 0x3e
  float8 v7; // d7
  char v8; // stack - 0x3f
  char v9; // stack - 0x3d
  
  v1 = dat_252818;
  v11 = *dat_252818;
  v2 = _Z12GetTickCountv(a0,a1);
  if (dat_25ba1c + 2000 <= v2) { // branch-flip
    dat_25ba1c = v2;
    _Z15Can_GetNaviInfoR12Can_NaviInfo(&a0[0x1fc]);
    memset(&v5,0,0x1a);
    v8 = 1;
    v5 = '\x06';
    v6 = (char)a0[0x233];
    (**(code **)(*a0 + 0x2c))(a0,0xa0,&v5,3);
    memset(&v5,0,0x1a);
    v5 = '\x06';
    v8 = 3;
    sprintf(&v6,"%d",a0[0x232]);
    v2 = strlen(&v5);
    (**(code **)(*a0 + 0x2c))(a0,0xa0,&v5,v2);
    memset(&v5,0,0x1a);
    v5 = '\x06';
    v8 = 7;
    if (0x3e9 <= a0[0x231]) { // branch-flip
      v7 = (float8)(int8)a0[0x231] / 1000.0;
      sprintf(&v6,"%.1f",SUB84(v7,0),(int4)(((union { double from; unsigned long long to; }){ .from = v7 }).to >> 0x20));
    }
    else {
      sprintf(&v6,"%d");
    }
    v2 = strlen(&v5);
    (**(code **)(*a0 + 0x2c))(a0,0xa0,&v5,v2);
    memset(&v5,0,0x1a);
    v5 = '\x06';
    v8 = 8;
    v4 = (0x3e9 <= a0[0x231]) ? "Km" : "M"; // branch-flip
    strcpy(&v6,v4);
    v2 = strlen(&v5);
    (**(code **)(*a0 + 0x2c))(a0,0xa0,&v5,v2);
    memset(&v5,0,0x1a);
    v5 = '\t';
    v6 = (char)a0[0x200];
    v8 = (char)((uint4)a0[0x200] >> 8);
    v10 = (char)a0[0x234];
    v9 = (char)((uint4)a0[0x234] >> 8);
    (**(code **)(*a0 + 0x2c))(a0,0xa0,&v5,5);
    memset(&v5,0,0x1a);
    v5 = '\x06';
    v8 = 10;
    v6 = (a0[0x1fd]) ? '\a' : '\b'; // branch-flip
    v3 = (**(code **)(*a0 + 0x2c))(a0,0xa0,&v5,3);
  }
  else {
    v3 = 0;
  }
  if (v11 == *v1)
    return v3;
  __stack_chk_fail(); // no-return
}


// Function: CCanToyota::SendNaviNameInfo @ 0x120310
unsigned int CCanToyota::SendNaviNameInfo(int4 *a0,unsigned int a1)
{
  int4 *v1;
  uint4 v2; // r0
  unsigned int v3;
  int4 *v4; // r5
  char v5; // stack - 0x64
  char v6 [70];
  char v7; // stack - 0x63
  int4 v8; // stack - 0x1c
  
  v1 = dat_252818;
  v8 = *dat_252818;
  v2 = _Z12GetTickCountv(a0,a1);
  if (dat_25ba20 + 800 <= v2) { // branch-flip
    v4 = (int4 *)((int4)a0 + 0x881);
    dat_25ba20 = v2;
    _Z15Can_GetNaviInfoR12Can_NaviInfo(&a0[0x1fc]);
    memset(&v5,0,0x46);
    if (memcmp(&a0[0x538],v4,0x32)) { // branch-flip
      memcpy(&a0[0x538],v4,0x32);
      v7 = 6;
    }
    else {
      v4 = &a0[0x235];
      memset(&v5,0,0x46);
      v3 = 0;
      if (!memcmp(&a0[0x548],v4,0x32)) goto label_1203c4;
      memcpy(&a0[0x548],v4,0x32);
      v7 = 5;
    }
    v5 = 6;
    memcpy(v6,v4,0x32);
    (**(code **)(*a0 + 0x2c))(a0,0xa0,&v5,0x34);
    v3 = 1;
  }
  else {
    v3 = 0;
  }
label_1203c4:
  if (v8 != *v1)
    __stack_chk_fail(); // no-return
  return v3;
}


// Function: CCanToyota::SendSourceInfo @ 0x1203dc
unsigned int CCanToyota::SendSourceInfo(void *a0) // return-dupe
{
  _ZN10CCanToyota5TimerEv();
  _ZN10CCanToyota14SendConfigDataEv(a0);
  _ZN10CCanToyota9QueryGearEv(a0);
  _ZN10CCanToyota7AmpSendEv(a0);
  _ZN10CCanToyota11SendSrcInfoEv(a0);
  _ZN4CCan9GetBtInfoEv(a0);
  if (2 <= ((uint1 *)a0)[0xbd0]) // branch-flip
    _ZN10CCanToyota11SendPhoneNoEv(a0);
  else {
    _ZN10CCanToyota11SendID3InfoEv(a0);
  }
  _ZN10CCanToyota11SendCompassEv(a0);
  _ZN10CCanToyota11SendVolInfoEv(a0);
  if (_ZN10CCanHanler10GetFsCanTpEv() != 0x16c)
    return 0;
  _ZN10CCanToyota12SendNaviInfoEv(a0);
  _ZN10CCanToyota16SendNaviNameInfoEv(a0);
  return 0;
}


// Function: CCanToyota::SetCarType @ 0x12043c
void CCanToyota::SetCarType(int4 *a0,unsigned int a1,unsigned int a2) // return-dupe
{
  char v1; // r0
  unsigned int v2; // stack - 0x14
  int4 *v3;
  unsigned int v4; // stack - 0x10
  
  v3 = a0;
  v2 = a1;
  v4 = a2;
  if (_Z14Can_GetFsCanTpv() != 0xfc)
    return;
  v1 = _ZNK4CCan13GetCanSubTypeEv(a0);
  v2 = CONCAT31(v2._1_3_,v1);
  (**(code **)(*a0 + 0x2c))(a0,0xca,&v2,1,v3);
  return;
}


// Function: CCanToyota::Start @ 0x120462
unsigned int CCanToyota::Start(int4 *a0,unsigned int a1,unsigned int a2) // return-dupe
{
  unsigned int v1; // r2
  unsigned int v2; // r3
  unsigned int v3; // stack - 0x14
  unsigned int v4; // stack - 0x10
  unsigned int v5; // stack - 0xc
  
  _ZN4CCan10DisconnectEv(a0,a1,a2);
  _Z5Sleepi(5);
  (**(code **)(*a0 + 0x18))(a0);
  _Z5Sleepi(5);
  _ZN10CCanToyota10SetCarTypeEv(a0);
  _ZN10CCanToyota5QueryEhh(a0,0x32,0);
  if (_ZN10CCanHanler10GetFsCanTpEv() != 0x79)
    _ZN10CCanToyota6AmpSetEhh(a0,7,0x32);
  _Z5Sleepi(5);
  _ZN10CCanToyota5QueryEhh(a0,0x1a,0);
  _Z5Sleepi(5);
  _ZN10CCanToyota7GetLangEv(a0);
  if (((_ZN10CCanHanler10GetFsCanTpEv() != 3) || (_ZNK4CCan13GetCanSubTypeEv(a0) != 4)) && (_ZN10CCanHanler10GetFsCanTpEv() != 0x16c)) {
    if (((_ZNK4CCan13GetCanSubTypeEv(a0) != 1) && (_ZN10CCanHanler10GetFsCanTpEv() != 0x79)) && ((_ZN10CCanHanler10GetFsCanTpEv() != 7 && (_ZN10CCanHanler10GetFsCanTpEv() != 0xfc))))
      return 0;
    v1 = 8;
    v2 = 8;
    v3 = 8;
    v4 = 8;
    v5 = 8;
  }
  else {
    v1 = 0x18;
    v3 = 0x18;
    v4 = 0x18;
    v2 = 0x10;
    v5 = 0x18;
  }
  _Z17Can_SendCan360Msghhhhhhhh(0x32,0,v1,v2,8,v3,v4,v5);
  return 0;
}


// Function: CCanToyota::AvmTouch @ 0x12052a
void CCanToyota::AvmTouch(int4 *a0,unsigned int a1,unsigned int a2,char a3)
{
  unsigned int v1; // stack - 0x10
  undefined3 v2; // stack - 0xb
  unsigned int v6; // stack - 0xc
  
  v2 = (undefined3)((uint4)a1 >> 8);
  v6 = CONCAT31(v2,a3);
  v1 = CONCAT11((char)a1,(char)((uint4)a1 >> 8));
  v1 = CONCAT12((char)((uint4)a2 >> 8),v1);
  v1 = CONCAT13((char)a2,v1);
  (**(code **)(*a0 + 0x2c))(a0,0x85,&v1,5);
  return;
}

