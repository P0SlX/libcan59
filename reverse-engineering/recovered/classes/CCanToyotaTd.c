// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanToyotaTd::CarSet @ 0x1f850a
void CCanToyotaTd::CarSet(int4 *a0,int4 a1,unsigned int a2)
{
  (**(code **)(*a0 + 0x34))(a0,0x83,a1,a2);
  if (a1 == 0x24) {
    _ZN12CCanToyotaTd8SaveLangEi(a0,a2); // tail-call
    return;
  }
  return;
}


// Function: CCanToyotaTd::AmpSet @ 0x1f857e
void CCanToyotaTd::AmpSet(int4 *a0,int4 a1,int4 a2,unsigned int a3) // ternary
{
  if (a1 == 3) {
    a2 = (a2) ? 8 : 1; // branch-flip
  }
  (**(code **)(*a0 + 0x34))(a0,0x84,a1,a2,a3);
  return;
}


// Function: CCanToyotaTd::Query @ 0x1f856c
void CCanToyotaTd::Query(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x90,a1,a2,a3);
  return;
}


// Function: CCanToyotaTd::SaveLang @ 0x1f84fe
void CCanToyotaTd::SaveLang(int4 a0,int4 a1)
{
  *(int4 *)(a0 + 0x13ec) = a1;
  _Z12Can_SaveLangi(a1 + 1); // tail-call
  return;
}


// Function: CCanToyotaTd::AvmTouch @ 0x1f8814
void CCanToyotaTd::AvmTouch(int4 *a0,unsigned int a1,char a2,char a3)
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


// Function: CCanToyotaTd::CCanToyotaTd @ 0x1f7400
unsigned int * CCanToyotaTd::CCanToyotaTd(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x2521d0;
  _ZN4CCan10SetCanTypeEj(a0,0x1a7);
  _ZN4CCan13SetSubTypeMaxEj(a0,0x24);
  memset(&a0[0x3c6],0,0x94);
  memset(&a0[0x3eb],0,0x30);
  memset(&a0[0x3f7],0,0x84);
  memset(&a0[0x422],0,0x20);
  memset(&a0[0x418],0,0x28);
  memset(&a0[0x42a],0,0x2c);
  memset(&a0[0x435],0,0x28);
  memset(&a0[0x494],0,0x158);
  memset(&a0[0x4fc],0,10);
  memset(&a0[0x43f],0,7);
  memset(&a0[0x442],0,0x2c);
  memset(&a0[0x44d],0,0x20);
  memset(&a0[0x455],0,0xd8);
  memset(&a0[0x48b],0,0x20);
  a0[0x4ea] = 0;
  *(char *)&a0[0x4eb] = 0;
  a0[0x4fb] = 0;
  a0[0x109] = 1;
  a0[0x10b] = 1;
  a0[0x108] = 1;
  a0[0x4ec] = 0;
  a0[0x441] = 0;
  a0[0x4ee] = 0;
  a0[0x4ed] = 0;
  a0[0x4ef] = 0xffffffff;
  a0[0x4fa] = 0;
  a0[0x4ff] = 0;
  *(char *)&a0[0x500] = 0;
  return a0;
}


// Function: CCanToyotaTd::AirKey @ 0x1f855a
void CCanToyotaTd::AirKey(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0xe0,a1,a2,a3);
  return;
}


// Function: CCanToyotaTd::AudioCmd @ 0x1f8860
void CCanToyotaTd::AudioCmd(int4 *a0,unsigned int a1)
{
  unsigned int v1; // stack - 0xc
  
  v1 = a1;
  (**(code **)(*a0 + 0x2c))(a0,0xe3,&v1,1,a0);
  return;
}


// Function: CCanToyotaTd::DriveMdeo @ 0x1f8830
void CCanToyotaTd::DriveMdeo(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0x8b,&v1,2,a0);
  return;
}


// Function: CCanToyotaTd::CanSet @ 0x1f8848
void CCanToyotaTd::CanSet(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0x8d,&v1,2,a0);
  return;
}


// Function: CCanToyotaTd::SendSrcInfo @ 0x1f85dc
void CCanToyotaTd::SendSrcInfo(int4 *a0,unsigned int a1)
{
  int4 *v1;
  uint4 v2; // r0
  unsigned int v3; // r0
  char v4; // r3
  char v5 [8];
  unsigned int v6; // stack - 0x1c
  unsigned int v7; // stack - 0x18
  int4 v8; // stack - 0x14
  
  v1 = dat_252818;
  v8 = *dat_252818;
  v2 = _Z12GetTickCountv(a0,a1);
  if (v2 < dat_25c12c + 600) goto label_1f86e0;
  v6 = 0;
  v7 = 0;
  dat_25c12c = v2;
  memcpy(v5,&dat_246398,6);
  v3 = _Z13Can_GetUIModev();
  switch(v3) {
    case 1:
      _ZN4CCan12GetRadioInfoEv(a0);
      v6 = CONCAT22(v6._2_2_,0x101);
      v6._0_3_ = CONCAT12(v5[*(uint1 *)&a0[0x32a] & 7],0x101);
      v6 = CONCAT13((char)a0[0x32b],(undefined3)v6);
      v7._0_2_ = CONCAT11(((char *)a0)[0xca9],(char)((uint4)a0[0x32b] >> 8));
      goto label_1f86b6;
    case 2:
    case 3:
      v4 = 3;
      break;
    case 4:
      v4 = 8;
      break;
    case 5:
      v4 = 0xb;
      goto label_1f86b2;
    default:
      v4 = 7;
label_1f86b2:
      v6 = CONCAT31(v6._1_3_,v4);
      goto label_1f86b6;
    
  }
  v6._0_2_ = CONCAT11(0x21,v4);
  _Z16Can_GetMediaInfoR13Can_MediaInfo(&a0[0x1ee]);
  if (a0[0x1f1]) {
    v6._0_3_ = CONCAT12((char)*(unsigned short *)&a0[0x1f0],(unsigned short)v6);
    v6 = CONCAT13((char)((unsigned short *)a0)[0x3e1],(undefined3)v6);
    v7._0_2_ = CONCAT11(*(char *)&a0[0x1f2],(char)v7);
    v7._0_3_ = CONCAT12(((char *)a0)[0x7c9],(unsigned short)v7);
    v7 = CONCAT13(((char *)a0)[0x7ca],(undefined3)v7);
  }
label_1f86b6:
  if (memcmp(&v6,&a0[0x4fc],8)) {
    memcpy(&a0[0x4fc],&v6,8);
    (**(code **)(*a0 + 0x2c))(a0,0xc0,&v6,8);
  }
label_1f86e0:
  if (v8 == *v1)
    return;
  __stack_chk_fail(); // no-return
}


// Function: CCanToyotaTd::TimeSet @ 0x1f86fc
void CCanToyotaTd::TimeSet(int4 *a0,unsigned int a1) // return-dupe
{
  char v1 [8]; // stack - 0x28
  int2 v2 [10]; // stack - 0x20
  unsigned long long v3;
  
  v3 = _Z12GetTickCountv(a0,a1);
  if ((uint4)v3 < a0[0x4ff] + 0x5dcU)
    return;
  a0[0x4ff] = _Z12GetTickCountv((uint4)v3,(int4)((uint8)v3 >> 0x20));
  memset(v2,0,0x10);
  _Z12GetLocalTimeP11_SYSTEMTIME(v2);
  v1[0] = (char)v2[0] + '0';
  if (100 <= (uint2)(v2[0] - 2000U))
    v1[0] = '\0';
  (**(code **)(*a0 + 0x2c))(a0,0x82,v1,6);
  return;
}


// Function: CCanToyotaTd::SendSourceInfo @ 0x1f877c
unsigned int CCanToyotaTd::SendSourceInfo(unsigned int a0)
{
  _ZN12CCanToyotaTd8QueryEPSEv(a0);
  _ZN12CCanToyotaTd11SendSrcInfoEv(a0);
  _ZN12CCanToyotaTd7TimeSetEv(a0);
  _ZN12CCanToyotaTd13DealLightUserEv(a0);
  return 0;
}


// Function: CCanToyotaTd::SetCarType @ 0x1f879a
void CCanToyotaTd::SetCarType(int4 *a0,unsigned int a1,unsigned int a2) // return-dupe
{
  char v1; // r0
  unsigned int v2; // stack - 0x14
  int4 *v3;
  unsigned int v4; // stack - 0x10
  
  v3 = a0;
  v2 = a1;
  v4 = a2;
  if ((uint4)_ZNK4CCan13GetCanSubTypeEv(a0) <= 2)
    return;
  v1 = _ZNK4CCan13GetCanSubTypeEv(a0);
  v2 = CONCAT31(v2._1_3_,v1 + '\xfd');
  (**(code **)(*a0 + 0x2c))(a0,0xe2,&v2,1,v3);
  return;
}


// Function: CCanToyotaTd::Start @ 0x1f87c2
unsigned int CCanToyotaTd::Start(int4 *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCan10DisconnectEv(a0,a1,a2);
  _Z5Sleepi(5);
  (**(code **)(*a0 + 0x18))(a0);
  _Z5Sleepi(5);
  _ZN12CCanToyotaTd10SetCarTypeEv(a0);
  _ZN12CCanToyotaTd5QueryEhh(a0,0x32,0);
  _Z5Sleepi(5);
  _ZN12CCanToyotaTd7GetLangEv(a0);
  _Z17Can_SendCan360Msghhhhhhhh(0x32,0,8,8,8,8,8,8);
  return 0;
}


// Function: CCanToyotaTd::Stop @ 0x1f73ba
unsigned int CCanToyotaTd::Stop(int4 a0)
{
  _ZN4CCan10DisconnectEv();
  *(unsigned int *)(a0 + 0x13bc) = 0xffffffff;
  return 0;
}


// Function: CCanToyotaTd::~CCanToyotaTd @ 0x1f73d0
unsigned int * CCanToyotaTd::~CCanToyotaTd(unsigned int *a0)
{
  *a0 = 0x2521d0;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanToyotaTd::~CCanToyotaTd @ 0x1f73ec
unsigned int CCanToyotaTd::~CCanToyotaTd(unsigned int a0)
{
  _ZN12CCanToyotaTdD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanToyotaTd::DealSWKey @ 0x1f7530
void CCanToyotaTd::DealSWKey(unsigned int a0,uint4 a1,int4 a2) // return-dupe x8
{
  unsigned int v1; // r1
  
  _ZN4CCan16DealLongPressKeyEiiiii(a0,a1,7,0x10000,0x10005,a2,a2);
  if (a2 != 1) {
    _ZN4CCan10DealVolKeyEiiii(a0,1,2,a1,a2 == 2);
    return;
  }
  if (a1 == 0x82) {
    v1 = 0x10002; // return-dupe
    _ZN4CCan15HandleKeyDirectEi(a0,v1); // return-dupe, tail-call
    return;
  }
  if (0x83 <= a1) { // branch-flip
    if (a1 == 0x88) {
      v1 = 0x10005;
      _ZN4CCan15HandleKeyDirectEi(a0,v1);
      return;
    }
    if (0x88 < a1) {
      if (a1 == 0xb3) {
        v1 = 0x1001f;
        _ZN4CCan15HandleKeyDirectEi(a0,v1);
        return;
      }
      if (a1 <= 0xb3) {
        if (a1 != 0xb1) { // branch-flip
          if (a1 != 0xb2)
            return;
          v1 = 0x10057;
        }
        else {
          v1 = 0x10018;
        }
        _ZN4CCan15HandleKeyDirectEi(a0,v1);
        return;
      }
      if (a1 != 0xb5) {
        if (0xb5 <= a1) { // branch-flip
          if (a1 != 0xb6)
            return;
          v1 = 0x10000;
        }
        else {
          v1 = 0x10020;
        }
        _ZN4CCan15HandleKeyDirectEi(a0,v1);
        return;
      }
      v1 = 0x1002c; // return-dupe
      _ZN4CCan15HandleKeyDirectEi(a0,v1);
      return;
    }
    if (a1 == 0x85) {
      v1 = 0x10044; // return-dupe
      _ZN4CCan15HandleKeyDirectEi(a0,v1);
      return;
    }
    if (0x85 < a1) {
      if (a1 != 0x86) {
        if (a1 != 0x87)
          return;
        v1 = 0x10014;
        _ZN4CCan15HandleKeyDirectEi(a0,v1);
        return;
      }
      v1 = 0x10043; // return-dupe
      _ZN4CCan15HandleKeyDirectEi(a0,v1);
      return;
    }
    if (a1 != 0x83) {
      if (a1 != 0x84)
        return;
      v1 = 0x1003f; // return-dupe
      _ZN4CCan15HandleKeyDirectEi(a0,v1);
      return;
    }
    v1 = 0x1003e; // return-dupe
  }
  else {
    if (a1 == 9) {
      v1 = 0x10003;
      _ZN4CCan15HandleKeyDirectEi(a0,v1);
      return;
    }
    if (10 <= a1) { // branch-flip
      if (a1 == 0x14) {
        v1 = 0x10044;
        _ZN4CCan15HandleKeyDirectEi(a0,v1);
        return;
      }
      if (a1 <= 0x14) {
        if (a1 == 10) {
          v1 = 0x10004;
          _ZN4CCan15HandleKeyDirectEi(a0,v1);
          return;
        }
        if (a1 != 0x13)
          return;
        v1 = 0x10043;
        _ZN4CCan15HandleKeyDirectEi(a0,v1);
        return;
      }
      if (a1 == 0x16) {
        v1 = 0x1002c;
        _ZN4CCan15HandleKeyDirectEi(a0,v1);
        return;
      }
      if (a1 <= 0x15) {
        v1 = 0x10023;
        _ZN4CCan15HandleKeyDirectEi(a0,v1);
        return;
      }
      if (a1 != 0x81)
        return;
    }
    else {
      if (a1 == 3) {
        v1 = 0x1003e;
        _ZN4CCan15HandleKeyDirectEi(a0,v1);
        return;
      }
      if (3 < a1) {
        if (a1 != 4) {
          if (a1 != 8)
            return;
          v1 = 0x10054;
          _ZN4CCan15HandleKeyDirectEi(a0,v1);
          return;
        }
        v1 = 0x1003f;
        _ZN4CCan15HandleKeyDirectEi(a0,v1);
        return;
      }
      if (a1 != 1) {
        if (a1 != 2)
          return;
        v1 = 0x10002;
        _ZN4CCan15HandleKeyDirectEi(a0,v1);
        return;
      }
    }
    v1 = 0x10001;
  }
  _ZN4CCan15HandleKeyDirectEi(a0,v1);
  return;
}


// Function: CCanToyotaTd::DealTripPerMin @ 0x1f76a0
void CCanToyotaTd::DealTripPerMin(void *a0,char *a1)
{
  ((unsigned int *)a0)[0x3c6] = 1;
  ((unsigned int *)a0)[0x3c7] = 1;
  ((uint4 *)a0)[0x3c9] = (uint4)CONCAT11(*a1,a1[1]);
  ((uint4 *)a0)[0x3ca] = (uint4)CONCAT11(a1[2],a1[3]);
  ((uint4 *)a0)[0x3cb] = (uint4)CONCAT11(a1[4],a1[5]);
  ((uint4 *)a0)[0x3c8] = (uint4)(uint1)a1[6];
  return;
}


// Function: CCanToyotaTd::DealTripCurrent @ 0x1f76d6
void CCanToyotaTd::DealTripCurrent(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x3cc] = 1;
  ((unsigned int *)a0)[0x3cd] = 1;
  ((uint4 *)a0)[0x3ce] = (uint4)*a1;
  ((uint4 *)a0)[0x3cf] = (uint4)CONCAT11(a1[1],a1[2]);
  return;
}


// Function: CCanToyotaTd::DealTripHistory @ 0x1f76f4
void CCanToyotaTd::DealTripHistory(int4 *a0,uint1 *a1)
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


// Function: CCanToyotaTd::DealBaseInfo @ 0x1f7730
void CCanToyotaTd::DealBaseInfo(void *a0,uint1 *a1)
{
  uint4 v1; // r5
  
  v1 = *a1 & 0xf0;
  if (*a1 & 0xc)
    v1 |= 8;
  if (((uint1 *)a0)[0x13ac] != v1) {
    ((uint1 *)a0)[0x13ac] = (uint1)v1;
    memset((void *)((int4)a0 + 0x438),0,8);
    ((char *)a0)[0x438] = 1;
    ((char *)a0)[0x439] = 1;
    ((uint1 *)a0)[0x43b] = (uint1)v1 >> 7;
    ((uint1 *)a0)[0x43a] = (uint1)((v1 << 0x19) >> 0x1f);
    ((uint1 *)a0)[0x43d] = (uint1)((v1 << 0x1a) >> 0x1f);
    ((uint1 *)a0)[0x43c] = (uint1)((v1 << 0x1b) >> 0x1f);
    ((uint1 *)a0)[0x43e] = (uint1)((v1 << 0x1c) >> 0x1f);
    if (((char *)a0)[0x13ac])
      _ZN4CCan10HandleDoorEv(a0);
  }
  ((uint4 *)a0)[0x441] = (a1[1] & 3) >> 1;
  return;
}


// Function: CCanToyotaTd::DealTPMS @ 0x1f77ae
void CCanToyotaTd::DealTPMS(void *a0,uint1 *a1)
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
  if (((((int4 *)a0)[0x4ea] != v1) && (((int4 *)a0)[0x4ea] = v1, v1)) && (((code **)a0)[0x2cc]))
    (*((code **)a0)[0x2cc])(3);
  return;
}


// Function: CCanToyotaTd::DealSet @ 0x1f7826
void CCanToyotaTd::DealSet(void *a0,uint1 *a1)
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
  ((uint1 **)a0)[0x246] = &a1[4];
  ((uint4 *)a0)[0x40d] = a1[4] & 3;
  ((uint4 *)a0)[0x417] = a1[5] & 3;
  return;
}


// Function: CCanToyotaTd::DealTrip15Min @ 0x1f790c
void CCanToyotaTd::DealTrip15Min(void *a0,uint1 *a1)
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


// Function: CCanToyotaTd::DealEPS @ 0x1f7958
void CCanToyotaTd::DealEPS(void *a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe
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
    if (-0x170 <= ((int2 *)a0)[0x221]) goto label_1f79b6;
    v3 = 0xfe90;
  }
  ((unsigned short *)a0)[0x221] = v3;
label_1f79b6:
  v2 = __aeabi_idiv(((int2 *)a0)[0x221] * 0x438,0x170,(uint4)v1 << 0x14,0x438,a3);
  ((int2 *)a0)[0x221] = v2;
  if (v2 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v2;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanToyotaTd::DealVer @ 0x1f79e4
void CCanToyotaTd::DealVer(void *a0,char *a1)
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


// Function: CCanToyotaTd::DealAMP @ 0x1f7a1c
void CCanToyotaTd::DealAMP(int4 a0,uint1 *a1)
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


// Function: CCanToyotaTd::DealSysInfo @ 0x1f7a72
void CCanToyotaTd::DealSysInfo(int4 a0,uint1 *a1)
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


// Function: CCanToyotaTd::DealHybrid @ 0x1f7ab0
void CCanToyotaTd::DealHybrid(int4 a0,uint1 *a1)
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


// Function: CCanToyotaTd::DealChairInfo @ 0x1f7afe
void CCanToyotaTd::DealChairInfo(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x61] = 1;
  ((uint4 *)a0)[0x9b] = (uint4)(*a1 >> 4);
  ((uint4 *)a0)[0x79] = *a1 & 0xf;
  ((uint4 *)a0)[0x9c] = (uint4)(a1[1] >> 4);
  ((uint4 *)a0)[0x7a] = a1[1] & 0xf;
  return;
}


// Function: CCanToyotaTd::DealLightUser @ 0x1f7b2a
void CCanToyotaTd::DealLightUser(void *a0)
{
  char v1;
  
  v1 = *(char *)((int4)a0 + 0x1400);
  if (v1) {
    *(char *)((int4)a0 + 0x1400) = v1 + '\xff';
    if (v1 == '\x01') {
      ((unsigned int *)a0)[0x1a] = 0;
      ((unsigned int *)a0)[5] = 1;
      ((unsigned int *)a0)[6] = 1;
      ((unsigned int *)a0)[0x19] = 0;
      ((unsigned int *)a0)[0x22] = 0;
    }
  }
  return;
}


// Function: CCanToyotaTd::DealLightInfo @ 0x1f7b4a
void CCanToyotaTd::DealLightInfo(void *a0,uint1 *a1) // return-dupe
{
  uint1 v1;
  int4 v2; // r1
  char *v3; // r4
  
  ((unsigned int *)a0)[5] = 1;
  v3 = &((char *)a0)[0x1400];
  ((unsigned int *)a0)[6] = 1;
  if (!(*a1 & 0xc0)) {
    if (*v3)
      return;
    *v3 = '\n';
    return;
  }
  *v3 = '\0';
  v1 = *a1;
  ((uint4 *)a0)[0x1a] = (uint4)(v1 >> 7);
  v2 = -((int4)((uint4)*a1 << 0x19) >> 0x1f);
  ((int4 *)a0)[0x19] = v2;
  if (((v1 >> 7)) && (v2)) {
    ((unsigned int *)a0)[0x22] = 1;
    ((unsigned int *)a0)[0x1a] = 0;
    ((unsigned int *)a0)[0x19] = 0;
    return;
  }
  ((unsigned int *)a0)[0x22] = 0;
  return;
}


// Function: CCanToyotaTd::DealDriveModeInfo @ 0x1f7b90
void CCanToyotaTd::DealDriveModeInfo(int4 a0,uint1 *a1)
{
  *(unsigned int *)(a0 + 0x1108) = 1;
  *(unsigned int *)(a0 + 0x110c) = 1;
  *(uint4 *)(a0 + 0x1110) = (uint4)(*a1 >> 7);
  *(uint4 *)(a0 + 0x1114) = (*a1 & 0x7f) >> 6;
  *(uint4 *)(a0 + 0x1118) = (*a1 & 0x3f) >> 5;
  *(uint4 *)(a0 + 0x111c) = (*a1 & 0x1f) >> 4;
  *(uint4 *)(a0 + 0x1120) = (uint4)(a1[1] >> 7);
  *(uint4 *)(a0 + 0x1124) = (a1[1] & 0x7f) >> 6;
  *(uint4 *)(a0 + 0x1128) = (a1[1] & 0x3f) >> 5;
  *(uint4 *)(a0 + 0x112c) = (uint4)(a1[2] >> 7);
  *(uint4 *)(a0 + 0x1130) = (a1[2] & 0x7f) >> 6;
  return;
}


// Function: CCanToyotaTd::DealDiscInfo @ 0x1f7be2
void CCanToyotaTd::DealDiscInfo(void *a0,uint1 *a1)
{
  ((char *)a0)[0x1134] = 1;
  ((char *)a0)[0x1135] = 1;
  ((uint1 **)a0)[0x246] = a1;
  ((uint4 *)a0)[0x453] = (*a1 & 0x3f) >> 5;
  ((uint4 *)a0)[0x452] = (*a1 & 0x1f) >> 4;
  ((uint4 *)a0)[0x451] = (*a1 & 0xf) >> 3;
  ((uint4 *)a0)[0x450] = (*a1 & 7) >> 2;
  ((uint4 *)a0)[0x44f] = (*a1 & 3) >> 1;
  ((uint4 *)a0)[0x44e] = *a1 & 1;
  ((uint1 *)a0)[0x1150] = a1[1] >> 4;
  ((uint1 *)a0)[0x1151] = a1[1] & 0xf;
  ((uint1 *)a0)[0x1152] = a1[2] & 0xf;
  return;
}


// Function: CCanToyotaTd::DealMediaInfo @ 0x1f7c40
void CCanToyotaTd::DealMediaInfo(void *a0,uint1 *a1)
{
  uint1 *v1;
  uint1 *v2;
  uint1 v3;
  int4 v4; // r2
  uint4 v5; // r3
  int4 v6;
  int4 v7; // r3
  
  ((char *)a0)[0x1154] = 1;
  ((char *)a0)[0x1155] = 1;
  v5 = *a1;
  ((uint1 *)a0)[0x1156] = *a1;
  if ((dat_25c128 != v5) && ((dat_25c128 = v5, (v5 - 1 & 0xff) <= 1 || v5 == 4 || (v5 == 5))))
    _ZN4CCan7GotoWinEi(a0,199);
  ((uint1 **)a0)[0x246] = a1;
  switch(((char *)a0)[0x1156]) {
    case 1:
      if (2 <= ((int4 *)a0)[0x3bf]) {
        if (!a1[1]) {
          ((char *)a0)[0x1157] = 1;
          ((char *)a0)[0x1158] = 1;
          ((uint1 *)a0)[0x1159] = a1[2];
          ((uint1 **)a0)[0x246] = &a1[3];
          ((uint1 *)a0)[0x115a] = a1[3] >> 7;
          ((uint1 *)a0)[0x115b] = (uint1)(((uint4)a1[3] << 0x1a) >> 0x1f);
          ((uint1 *)a0)[0x115c] = a1[3] & 0xf;
          ((int4 *)a0)[0x458] = (uint4)a1[4] + (uint4)a1[5] * 0x100;
          return;
        }
        if (a1[1] == 1) {
          ((char *)a0)[0x1164] = 1;
          ((char *)a0)[0x1165] = 1;
          v3 = a1[2];
          if (v3 == 1) {
            v6 = 0;
            do {
              v1 = &a1[4];
              v4 = v6 + 4;
              v2 = &a1[3];
              a1 = &a1[2];
              *(uint4 *)((int4)a0 + v6 + 0x1168) = (uint4)*v2 + (uint4)*v1 * 0x100;
              v6 = v4;
            } while (v4 != 0x18);
            return;
          }
          if (v3 == 2) {
            v6 = 0;
            do {
              v1 = &a1[4];
              v4 = v6 + 4;
              v2 = &a1[3];
              a1 = &a1[2];
              *(uint4 *)((int4)a0 + v6 + 0x1180) = (uint4)*v2 + (uint4)*v1 * 0x100;
              v6 = v4;
            } while (v4 != 0x18);
            return;
          }
          if (v3 == 0x10) {
            v6 = 0;
            do {
              v1 = &a1[4];
              v4 = v6 + 4;
              v2 = &a1[3];
              a1 = &a1[2];
              *(uint4 *)((int4)a0 + v6 + 0x1198) = (uint4)*v2 + (uint4)*v1 * 0x100;
              v6 = v4;
            } while (v4 != 0x18);
            return;
          }
        }
      }
      break;
    case 2:
      if (2 <= ((int4 *)a0)[0x3bf]) {
        v3 = a1[1];
        if (!v3) {
          ((char *)a0)[0x11b0] = 1;
          ((char *)a0)[0x11b1] = 1;
          ((uint1 *)a0)[0x11b2] = a1[2] >> 7;
          ((uint1 *)a0)[0x11b3] = a1[2] & 0xf;
          ((uint1 *)a0)[0x11b4] = a1[3] >> 4;
          ((uint1 *)a0)[0x11b5] = a1[3] & 0xf;
          ((int4 *)a0)[0x46e] = (uint4)a1[6] + (uint4)a1[7] * 0x100;
          ((uint1 *)a0)[0x11bc] = a1[0xb];
          ((uint1 *)a0)[0x11bd] = a1[0xc];
          ((uint1 *)a0)[0x11be] = a1[0xd];
          return;
        }
        if (v3 != 1) { // branch-flip
          if (v3 == 2) {
            ((char *)a0)[0x11df] = 1;
            ((char *)a0)[0x11e0] = 1;
            memset((void *)((int4)a0 + 0x11e1),0,0x1e);
            if (0x1f <= ((int4 *)a0)[0x3bf])
              ((unsigned int *)a0)[0x3bf] = 0x1e;
            v4 = ((int4 *)a0)[0x3bf];
            v6 = 1;
            if (2 < v4) {
              while (v7 = v6 + 1, v7 != v4) {
                ((uint1 *)a0)[v6 + 0x11e0] = a1[v7];
                v6 = v7;
              }
              return;
            }
          }
        }
        else {
          ((char *)a0)[0x11bf] = 1;
          ((char *)a0)[0x11c0] = 1;
          memset((void *)((int4)a0 + 0x11c1),0,0x1e);
          if (0x1f <= ((int4 *)a0)[0x3bf])
            ((unsigned int *)a0)[0x3bf] = 0x1e;
          v4 = ((int4 *)a0)[0x3bf];
          v6 = 1;
          if (2 < v4) {
            while (v7 = v6 + 1, v7 != v4) {
              ((uint1 *)a0)[v6 + 0x11c0] = a1[v7];
              v6 = v7;
            }
            return;
          }
        }
      }
      break;
    case 4:
      if ((2 <= ((int4 *)a0)[0x3bf]) && (!a1[1])) {
        ((char *)a0)[0x11ff] = 1;
        ((char *)a0)[0x1200] = 1;
        ((uint1 *)a0)[0x1202] = a1[3] >> 4;
        ((uint1 *)a0)[0x1203] = a1[3] & 0xf;
        ((int4 *)a0)[0x481] = (uint4)a1[6] + (uint4)a1[7] * 0x100;
        ((uint1 *)a0)[0x1208] = a1[9];
        ((uint1 *)a0)[0x1209] = a1[10];
        ((uint1 *)a0)[0x120a] = a1[0xc];
        ((uint1 *)a0)[0x120b] = a1[0xd];
        return;
      }
      break;
    case 5:
      if ((2 <= ((int4 *)a0)[0x3bf]) && (!a1[1])) {
        ((char *)a0)[0x120c] = 1;
        ((char *)a0)[0x120d] = 1;
        ((uint1 *)a0)[0x120e] = a1[2] >> 7;
        ((uint1 *)a0)[0x1210] = a1[3] >> 7;
        ((uint1 *)a0)[0x1211] = (uint1)(((uint4)a1[3] << 0x19) >> 0x1d);
        ((uint1 *)a0)[0x1212] = a1[3] & 7;
        ((int4 *)a0)[0x485] = (uint4)a1[6] + (uint4)a1[7] * 0x100;
        ((uint1 *)a0)[0x1218] = a1[0xb];
        ((uint1 *)a0)[0x1219] = a1[0xc];
        ((uint1 *)a0)[0x121a] = a1[0xd];
      }
    
  }
  return;
}


// Function: CCanToyotaTd::CalcRadar @ 0x1f7eec
char CCanToyotaTd::CalcRadar(unsigned int a0,int4 a1)
{
  uint4 v1; // r1
  
  v1 = a1 - 1U & 0xff;
  if (v1 <= 3)
    return *(char *)(v1 + 0x246394);
  return 0;
}


// Function: CCanToyotaTd::DealRadar @ 0x1f7f04
void CCanToyotaTd::DealRadar(void *a0,char *a1,int4 a2)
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
  v2[2] = _ZN12CCanToyotaTd9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[1];
  v2[3] = _ZN12CCanToyotaTd9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[2];
  v2[4] = _ZN12CCanToyotaTd9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[3];
  v2[5] = _ZN12CCanToyotaTd9CalcRadarEh(a0,(uint1)v1);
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
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanToyotaTd::Temp2Str @ 0x1f7fa8
unsigned int CCanToyotaTd::Temp2Str(void *a0,int4 a1,int4 a2)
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


// Function: CCanToyotaTd::DealAC @ 0x1f80a8
void CCanToyotaTd::DealAC(void *a0,uint1 *a1)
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
  ((uint4 *)a0)[0x6c] = *a1 & 1;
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
    ((uint4 *)a0)[0x8a] = (a1[4] & 0x3f) >> 5;
    ((uint4 *)a0)[0x65] = (a1[4] & 0x1f) >> 4;
    ((uint4 *)a0)[0x6b] = (a1[4] & 0xf) >> 3;
    ((uint4 *)a0)[0x6a] = (a1[4] & 7) >> 2;
    ((uint4 *)a0)[0xb6] = (a1[4] & 3) >> 1;
    v2 = a1[4] & 1;
  }
  _ZN12CCanToyotaTd8Temp2StrEhh(a0,1,v2);
  _ZN12CCanToyotaTd8Temp2StrEhh(a0,0,v2);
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
    _ZN12CCanToyotaTd8Temp2StrEhh(a0,2,v2);
    ((uint4 *)a0)[0xa9] = (uint4)a1[8];
    _ZN12CCanToyotaTd8Temp2StrEhh(a0,3,v2);
  }
  ((uint1 **)a0)[0x246] = &a1[10];
  ((uint4 *)a0)[0x8b] = (a1[10] & 0xf) >> 3;
  if (_ZNK4CCan13GetCanSubTypeEv(a0) != 1) {
    ((unsigned int *)a0)[0x8a] = 0;
    ((unsigned int *)a0)[0x8b] = 0;
  }
  if ((((((((int4 *)a0)[99] != ((int4 *)a0)[0x496]) || (((int4 *)a0)[0x66] != ((int4 *)a0)[0x499])) || ((((int4 *)a0)[0x72] != ((int4 *)a0)[0x4a5] || (((int4 *)a0)[0x73] != ((int4 *)a0)[0x4a6])))) || (((((int4 *)a0)[0x74] != ((int4 *)a0)[0x4a7] || (((int4 *)a0)[0x75] != ((int4 *)a0)[0x4a8])) || ((((int4 *)a0)[0x77] != ((int4 *)a0)[0x4aa] || (((int4 *)a0)[0x78] != ((int4 *)a0)[0x4ab])))))) || ((((((int4 *)a0)[0x6c] != ((int4 *)a0)[0x49f] || (((int4 *)a0)[0x69] != ((int4 *)a0)[0x49c])) || ((((int4 *)a0)[0x6b] != ((int4 *)a0)[0x49e] || (((int4 *)a0)[0x67] != ((int4 *)a0)[0x49a])))) || (((((int4 *)a0)[100] != ((int4 *)a0)[0x497] || (((int4 *)a0)[0x79] != ((int4 *)a0)[0x4ac])) || ((((int4 *)a0)[0x7a] != ((int4 *)a0)[0x4ad] || (((int4 *)a0)[0x9a] != ((int4 *)a0)[0x4cd])))))))) || ((((((int4 *)a0)[0x94] != ((int4 *)a0)[0x4c7] || (((int4 *)a0)[0x6a] != ((int4 *)a0)[0x49d])) || ((((int4 *)a0)[0x68] != ((int4 *)a0)[0x49b] || (((int4 *)a0)[0x8a] != ((int4 *)a0)[0x4bd])))) || (((int4 *)a0)[0x8b] != ((int4 *)a0)[0x4be]))))
    _ZN4CCan8HandleACEv(a0);
  memcpy((void *)((int4)a0 + 0x1250),(void *)((int4)a0 + 0x184),0x158);
  return;
}


// Function: CCanToyotaTd::DealXdpData @ 0x1f836c
void CCanToyotaTd::DealXdpData(int4 a0,char *a1)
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


// Function: CCanToyotaTd::DealCanSet @ 0x1f83a6
void CCanToyotaTd::DealCanSet(int4 a0,uint1 *a1)
{
  *(unsigned int *)(a0 + 0x122c) = 1;
  *(unsigned int *)(a0 + 0x1230) = 1;
  *(uint4 *)(a0 + 0x1234) = *a1 & 1;
  *(uint4 *)(a0 + 0x1238) = (*a1 & 3) >> 1;
  *(uint4 *)(a0 + 0x123c) = (*a1 & 7) >> 2;
  *(uint4 *)(a0 + 0x1240) = (*a1 & 0xf) >> 3;
  *(uint4 *)(a0 + 0x1244) = (*a1 & 0x1f) >> 4;
  *(uint4 *)(a0 + 0x1248) = (*a1 & 0x3f) >> 5;
  return;
}


// Function: CCanToyotaTd::HandleCanCmd @ 0x1f83e6
unsigned int CCanToyotaTd::HandleCanCmd(void *a0,void *a1,unsigned int a2,unsigned int a3)
{
  uint1 v1;
  int4 v2; // r1
  unsigned int v3; // r2
  
  v2 = (int4)a1 + 3;
  ((uint4 *)a0)[0x3bf] = (uint4)((uint1 *)a1)[2];
  v1 = ((uint1 *)a1)[1];
  if (v1 != 0x28) { // branch-flip
    if (0x29 <= v1) { // branch-flip
      if (v1 != 0x52) { // branch-flip
        if (0x53 <= v1) { // branch-flip
          if (v1 != 0x62) { // branch-flip
            if (99 <= v1) { // branch-flip
              if (v1 != 0x66) { // branch-flip
                if (v1 == 0x68)
                  _ZN12CCanToyotaTd10DealCanSetEPh(a0,v2);
              }
              else {
                _ZN12CCanToyotaTd11DealXdpDataEPh(a0,v2);
              }
            }
            else if (v1 != 0x53) { // branch-flip
              if (v1 == 0x61)
                _ZN12CCanToyotaTd12DealDiscInfoEPh(a0,v2);
            }
            else {
              _ZN12CCanToyotaTd17DealDriveModeInfoEPh(a0,v2);
            }
          }
          else {
            _ZN12CCanToyotaTd13DealMediaInfoEPh(a0,v2);
          }
        }
        else if (v1 != 0x31) { // branch-flip
          if (0x32 <= v1) { // branch-flip
            if (v1 != 0x32) { // branch-flip
              if (v1 == 0x35)
                _ZN12CCanToyotaTd13DealChairInfoEPh(a0,v2);
            }
            else {
              _ZN12CCanToyotaTd11DealSysInfoEPh(a0,v2);
            }
          }
          else if (v1 != 0x29) { // branch-flip
            if (v1 == 0x30)
              _ZN12CCanToyotaTd7DealVerEPh(a0,v2,0x30);
          }
          else {
            _ZN12CCanToyotaTd7DealEPSEPh();
          }
        }
        else {
          _ZN12CCanToyotaTd7DealAMPEPh(a0,v2);
        }
      }
      else {
        _ZN12CCanToyotaTd13DealLightInfoEPh(a0,v2);
      }
    }
    else if (v1 != 0x22) { // branch-flip
      if (0x23 <= v1) { // branch-flip
        if (v1 != 0x25) { // branch-flip
          if (0x26 <= v1) { // branch-flip
            if (v1 != 0x26) { // branch-flip
              if (v1 == 0x27)
                _ZN12CCanToyotaTd13DealTrip15MinEPh(a0,v2);
            }
            else {
              _ZN12CCanToyotaTd7DealSetEPh(a0,v2);
            }
          }
          else if (v1 != 0x23) { // branch-flip
            if (v1 == 0x24)
              _ZN12CCanToyotaTd12DealBaseInfoEPh();
          }
          else {
            _ZN12CCanToyotaTd15DealTripHistoryEPh(a0,v2);
          }
        }
        else {
          _ZN12CCanToyotaTd8DealTPMSEPh(a0,v2,0x25);
        }
      }
      else if (v1 != 0x1f) { // branch-flip
        if (0x20 <= v1) { // branch-flip
          if (v1 != 0x20) { // branch-flip
            if (v1 == 0x21)
              _ZN12CCanToyotaTd14DealTripPerMinEPh(a0,v2);
          }
          else {
            _ZN12CCanToyotaTd9DealSWKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
          }
        }
        else {
          if (v1 != 0x1d) { // branch-flip
            if (v1 != 0x1e)
              return 1;
            v3 = 1;
          }
          else {
            v3 = 0;
          }
          _ZN12CCanToyotaTd9DealRadarEPhh(a0,v2,v3);
        }
      }
      else {
        _ZN12CCanToyotaTd10DealHybridEPh(a0,v2);
      }
    }
    else {
      _ZN12CCanToyotaTd15DealTripCurrentEPh(a0,v2);
    }
  }
  else {
    _ZN12CCanToyotaTd6DealACEPh(a0,v2,a1,0x28,a3);
  }
  return 1;
}


// Function: CCanToyotaTd::GetLang @ 0x1f8530
void CCanToyotaTd::GetLang(int4 a0)
{
  int4 v1; // r0
  uint4 v2; // r2
  
  v1 = _Z11Can_GetLangv();
  v2 = v1 - 1;
  *(int4 *)(a0 + 0x13ec) = v1;
  if (v2 <= 1) {
    *(uint4 *)(a0 + 0x13ec) = v2;
    _ZN12CCanToyotaTd6CarSetEhh(a0,0x24,v2 & 0xff); // tail-call
    return;
  }
  *(unsigned int *)(a0 + 0x13ec) = 0xff;
  return;
}


// Function: CCanToyotaTd::QueryEPS @ 0x1f859c
void CCanToyotaTd::QueryEPS(void *a0)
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
    _ZN12CCanToyotaTd5QueryEhh(a0,0x29,0); // tail-call
    return;
  }
  return;
}

