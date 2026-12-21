// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanBYDS6S7::PmSet @ 0x1a25fc
void CCanBYDS6S7::PmSet(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x30))(a0,0x78,a1,*(code **)(*a0 + 0x30),a3);
  return;
}


// Function: CCanBYDS6S7::AirKey @ 0x1a260a
void CCanBYDS6S7::AirKey(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0xe0,a1,a2,a3);
  return;
}


// Function: CCanBYDS6S7::EQSet @ 0x1a2638
void CCanBYDS6S7::EQSet(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x38))(a0,0x90,a1,a2,a3,a1);
  return;
}


// Function: CCanBYDS6S7::CarWinSet @ 0x1a261c
void CCanBYDS6S7::CarWinSet(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x30))(a0,0x79,a1,*(code **)(*a0 + 0x30),a3);
  return;
}


// Function: CCanBYDS6S7::CCanBYDS6S7 @ 0x1a1d10
unsigned int * CCanBYDS6S7::CCanBYDS6S7(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x24dcd0;
  _ZN4CCan10SetCanTypeEj(a0,0xe7);
  _ZN4CCan13SetSubTypeMaxEj(a0,1);
  a0[0x109] = 1;
  a0[0x10b] = 1;
  a0[0x108] = 1;
  *(char *)&a0[0x3ee] = 0;
  a0[0x3ed] = 0;
  memset(&a0[0x3ce],0,8);
  memset(&a0[0x3d0],0,0x14);
  memset(&a0[0x3d5],0,0x38);
  memset(&a0[0x3e3],0,0x14);
  memset(&a0[1000],0,0xc);
  memset(&a0[0x3eb],0,8);
  memset((void *)((int4)a0 + 0xfb9),0,0xf);
  memset(&a0[0x3c6],0,0x20);
  a0[0x3f2] = 0;
  a0[0x3f3] = 0;
  *(char *)&a0[0x457] = 0;
  ((char *)a0)[0x115d] = 0;
  ((unsigned short *)a0)[0x8af] = 0;
  a0[0x458] = 0;
  return a0;
}


// Function: CCanBYDS6S7::DealRadar @ 0x1a2246
void CCanBYDS6S7::DealRadar(void *a0,char *a1)
{
  char v1;
  
  memset((void *)((int4)a0 + 0x2dc),0,0x1c);
  ((unsigned int *)a0)[0xb7] = 1;
  ((unsigned int *)a0)[0xb8] = 1;
  ((unsigned int *)a0)[0xbd] = _Z12GetTickCountv();
  v1 = *a1;
  ((unsigned int *)a0)[0xb9] = _ZN11CCanBYDS6S79CalcRadarEi(a0,(uint1)v1);
  v1 = a1[1];
  ((unsigned int *)a0)[0xba] = _ZN11CCanBYDS6S79CalcRadarEi(a0,(uint1)v1);
  v1 = a1[2];
  ((unsigned int *)a0)[0xbb] = _ZN11CCanBYDS6S79CalcRadarEi(a0,(uint1)v1);
  v1 = a1[3];
  ((unsigned int *)a0)[0xbc] = _ZN11CCanBYDS6S79CalcRadarEi(a0,(uint1)v1);
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanBYDS6S7::DealPanoramicData @ 0x1a22a6
void CCanBYDS6S7::DealPanoramicData(void *a0,uint1 *a1)
{
  memset((void *)((int4)a0 + 4000),0,0xc);
  ((char *)a0)[4000] = 1;
  ((char *)a0)[0xfa1] = 1;
  ((uint4 *)a0)[0x3e9] = (uint4)(*a1 >> 7);
  ((uint4 *)a0)[0x3ea] = *a1 & 7;
  return;
}


// Function: CCanBYDS6S7::DealoriginalKey @ 0x1a22d6
void CCanBYDS6S7::DealoriginalKey(unsigned int a0,int4 a1,int4 a2)
{
  unsigned int v1; // r1
  
  if (a2 != 1)
    return;
  if (a1 != 1) { // branch-flip
    if (a1 == 3)
      return;
    if (a1 != 5)
      return;
    v1 = 0;
  }
  else {
    v1 = 0xd1;
  }
  _ZN4CCan7GotoWinEi(a0,v1); // tail-call
  return;
}


// Function: CCanBYDS6S7::Temp2Str @ 0x1a22f8
unsigned int CCanBYDS6S7::Temp2Str(void *a0,int4 a1,unsigned int a2,unsigned int a3)
{
  char *v1; // r0
  char *v2; // r1
  int4 v3; // r3
  float8 v4; // d7
  
  if (a1) { // branch-flip
    if (a1 != 1) { // branch-flip
      v3 = ((int4 *)a0)[0x90];
      v1 = &((char *)a0)[0x244];
    }
    else {
      v3 = ((int4 *)a0)[0x78];
      v1 = &((char *)a0)[0x204];
    }
  }
  else {
    v3 = ((int4 *)a0)[0x77];
    v1 = &((char *)a0)[0x1fc];
  }
  if (v3) { // branch-flip
    if (v3 != 0x1f) { // branch-flip
      if (v3 <= 0x1d) {
        v4 = (float8)(int8)v3 * 0.5 + 17.5;
        sprintf(v1,"%.1f℃",SUB84(v4,0),(int4)(((union { double from; unsigned long long to; }){ .from = v4 }).to >> 0x20),a3);
        return 0;
      }
      v2 = "--";
    }
    else {
      v2 = "HI";
    }
  }
  else {
    v2 = "LO";
  }
  strcpy(v1,v2);
  return 0;
}


// Function: CCanBYDS6S7::DealAC @ 0x1a2378
void CCanBYDS6S7::DealAC(void *a0,uint1 *a1)
{
  int4 v1; // r3
  
  memset((void *)((int4)a0 + 0x450),0,0x10);
  ((unsigned int *)a0)[0x114] = 1;
  ((unsigned int *)a0)[0x115] = 1;
  if (0xb5 <= a1[5]) // branch-flip
    v1 = -1000;
  else {
    v1 = (uint4)a1[5] * 5 + -400;
  }
  ((int4 *)a0)[0x116] = v1;
  memset((void *)((int4)a0 + 0x184),0,0x158);
  ((uint1 **)a0)[0x246] = a1;
  ((unsigned int *)a0)[0x61] = 1;
  ((uint4 *)a0)[0x62] = (uint4)(*a1 >> 7);
  ((uint4 *)a0)[99] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[100] = (*a1 & 0x3f) >> 5;
  ((uint4 *)a0)[0x67] = (*a1 & 7) >> 2;
  ((uint4 *)a0)[0x68] = (*a1 & 3) >> 1;
  ((uint4 *)a0)[0x69] = *a1 & 1;
  ((uint4 *)a0)[0x66] = (*a1 & 0xf) >> 3;
  ((uint1 **)a0)[0x246] = &a1[1];
  ((uint4 *)a0)[0x74] = (a1[1] & 0x3f) >> 5;
  ((uint4 *)a0)[0x73] = (a1[1] & 0x7f) >> 6;
  ((uint4 *)a0)[0x6f] = (uint4)(a1[1] >> 7);
  ((uint1 **)a0)[0x246] = &a1[4];
  ((uint4 *)a0)[0x84] = a1[4] & 1;
  ((uint4 *)a0)[0x75] = a1[1] & 0xf;
  ((uint4 *)a0)[0x77] = (uint4)a1[2];
  ((uint4 *)a0)[0x78] = (uint4)a1[3];
  _ZN11CCanBYDS6S78Temp2StrEi(a0,0);
  _ZN11CCanBYDS6S78Temp2StrEi(a0,1);
  if (!memcmp((void *)((int4)a0 + 0xfb9),a1,4))
    return;
  memcpy((void *)((int4)a0 + 0xfb9),a1,4);
  _ZN4CCan8HandleACEv(a0); // tail-call
  return;
}


// Function: CCanBYDS6S7::HandleCanCmd @ 0x1a2488
unsigned int CCanBYDS6S7::HandleCanCmd(unsigned int a0,void *a1,unsigned int a2,unsigned int a3)
{
  uint1 v1;
  int4 v2; // r5
  
  v2 = (int4)a1 + 3;
  v1 = ((uint1 *)a1)[1];
  if (v1 != 0x1d) { // branch-flip
    if (0x1e <= v1) { // branch-flip
      if (v1 != 0x24) { // branch-flip
        if (0x25 <= v1) { // branch-flip
          if (v1 != 0x29) { // branch-flip
            if (v1 != 0x34) { // branch-flip
              if (v1 == 0x28)
                _ZN11CCanBYDS6S76DealACEPh(a0,v2);
            }
            else {
              _ZN11CCanBYDS6S710DealEqInfoEPh(a0,v2);
            }
          }
          else {
            _ZN11CCanBYDS6S77DealEPSEPh(a0,v2);
          }
        }
        else if (v1 != 0x1e) { // branch-flip
          if (v1 == 0x20)
            _ZN11CCanBYDS6S77DealKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
        }
        else {
          _ZN11CCanBYDS6S713DealRearRadarEPh(a0,v2);
          _ZN11CCanBYDS6S717DealRearRadarInfoEPh(a0,v2);
        }
      }
      else {
        _ZN11CCanBYDS6S712DealBaseInfoEPh(a0,v2);
      }
    }
    else if (v1 != 0x14) { // branch-flip
      if (0x15 <= v1) { // branch-flip
        if (v1 != 0x17) { // branch-flip
          if (v1 != 0x19) { // branch-flip
            if (v1 == 0x15)
              _ZN11CCanBYDS6S717DealPanoramicDataEPh(a0,v2);
          }
          else {
            _ZN11CCanBYDS6S715DealoriginalKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
          }
        }
        else {
          _ZN11CCanBYDS6S710DealCameraEPh(a0,v2);
        }
      }
      else if (v1 != 6) { // branch-flip
        if (v1 == 7)
          _ZN11CCanBYDS6S714DealCarWinInfoEPh(a0,v2);
      }
      else {
        _ZN11CCanBYDS6S711DealVolInfoEPh(a0,v2);
      }
    }
    else {
      _ZN11CCanBYDS6S79DealPM2_5EPh(a0,v2);
    }
  }
  else {
    _ZN11CCanBYDS6S79DealRadarEPh(a0,v2,a1,0x1d,a3);
  }
  return 1;
}


// Function: CCanBYDS6S7::TimeSet @ 0x1a254a
void CCanBYDS6S7::TimeSet(int4 *a0,unsigned int a1) // return-dupe
{
  char v1 [6]; // stack - 0x28
  int2 v2 [2]; // stack - 0x20
  unsigned long long v3;
  char v4; // stack - 0x22
  uint1 v5; // stack - 0x1c
  
  v3 = _Z12GetTickCountv(a0,a1);
  if ((uint4)v3 < a0[0x3f2] + 800U)
    return;
  a0[0x3f2] = _Z12GetTickCountv((uint4)v3,(int4)((uint8)v3 >> 0x20));
  memset(v2,0,0x10);
  _Z12GetLocalTimeP11_SYSTEMTIME(v2);
  v1[0] = (char)v2[0] + '0';
  if (0x38 <= (uint2)(v2[0] - 2000U))
    v1[0] = '\0';
  v4 = (v5 & 0xf) + 0x80;
  (**(code **)(*a0 + 0x2c))(a0,0x76,v1,7);
  v4 = (v5 & 0xf) + 0x40;
  (**(code **)(*a0 + 0x2c))(a0,0x76,v1,7);
  return;
}


// Function: CCanBYDS6S7::SendSourceInfo @ 0x1a25f2
unsigned int CCanBYDS6S7::SendSourceInfo(unsigned int a0)
{
  _ZN11CCanBYDS6S77TimeSetEv(a0);
  return 0;
}


// Function: CCanBYDS6S7::FWHBSet @ 0x1a262a
void CCanBYDS6S7::FWHBSet(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x30))(a0,0xca,a1,*(code **)(*a0 + 0x30),a3);
  return;
}


// Function: CCanBYDS6S7::Stop @ 0x1a1c8e
unsigned int CCanBYDS6S7::Stop(void)
{
  _ZN4CCan10DisconnectEv();
  return 0;
}


// Function: CCanBYDS6S7::~CCanBYDS6S7 @ 0x1a1c98
unsigned int * CCanBYDS6S7::~CCanBYDS6S7(unsigned int *a0)
{
  *a0 = 0x24dcd0;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanBYDS6S7::~CCanBYDS6S7 @ 0x1a1cb4
unsigned int CCanBYDS6S7::~CCanBYDS6S7(unsigned int a0)
{
  _ZN11CCanBYDS6S7D2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanBYDS6S7::Start @ 0x1a1cc6
unsigned int CCanBYDS6S7::Start(int4 *a0,unsigned int a1,unsigned int a2)
{
  unsigned int v1; // r0
  unsigned int v2; // r2
  unsigned int v3; // stack - 0x18
  unsigned int v4; // stack - 0x14
  unsigned int v5; // stack - 0x10
  unsigned int v6; // stack - 0xc
  
  _ZN4CCan10DisconnectEv(a0,a1,a2);
  _Z5Sleepi(5);
  (**(code **)(*a0 + 0x18))(a0);
  if (_ZNK4CCan13GetCanSubTypeEv(a0) != 1) { // branch-flip
    v1 = 0x17;
    v2 = 0x40;
    v3 = 0x40;
    v4 = 0x40;
    v5 = 0x40;
    v6 = 0x40;
  }
  else {
    v2 = 0x80;
    v1 = 0x15;
    v3 = 0x80;
    v4 = 0x80;
    v5 = 0x80;
    v6 = 0x80;
  }
  _Z17Can_SendCan360Msghhhhhhhh(v1,0,v2,v2,v3,v4,v5,v6);
  return 0;
}


// Function: CCanBYDS6S7::DealEqInfo @ 0x1a1ddc
void CCanBYDS6S7::DealEqInfo(void *a0,uint1 *a1)
{
  memset((void *)((int4)a0 + 0xf18),0,0x20);
  ((char *)a0)[0xf18] = 1;
  ((char *)a0)[0xf19] = 1;
  ((uint4 *)a0)[0x3c7] = *a1 & 0x3f;
  ((uint4 *)a0)[0x3c8] = (uint4)(*a1 >> 6);
  ((uint4 *)a0)[0x3c9] = a1[1] & 0xf;
  ((uint4 *)a0)[0x3ca] = (uint4)(a1[1] >> 4);
  ((uint4 *)a0)[0x3cb] = a1[2] & 0xf;
  ((uint4 *)a0)[0x3cc] = (a1[2] & 0x7f) >> 6;
  ((uint4 *)a0)[0x3cd] = (uint4)(a1[2] >> 7);
  return;
}


// Function: CCanBYDS6S7::DealKey @ 0x1a1e3c
void CCanBYDS6S7::DealKey(int4 *a0,uint4 a1,int4 a2)
{
  int4 v1; // r0
  unsigned int v2; // r1
  code *v3; // r3
  unsigned long long v4;
  
  if (a2 != 1)
    return;
  if (a1 != 0x10) { // branch-flip
    if (a1 <= 0x10) {
      if (a1 != 8) { // branch-flip
        if (9 <= a1) { // branch-flip
          if (a1 != 0xb) { // branch-flip
            if (0xc <= a1) { // branch-flip
              if (a1 != 0xc) { // branch-flip
                if (a1 != 0xe)
                  return;
                v2 = 0x1001c;
              }
              else {
                v2 = 0x10003;
              }
            }
            else {
              if (a1 != 10)
                return;
              v2 = 0x10044;
            }
          }
          else {
            v2 = 0x1003e;
          }
        }
        else if (a1 != 4) { // branch-flip
          if (a1 != 7) { // branch-flip
            if (a1 != 1)
              return;
            v2 = 0x10001;
          }
          else {
            v2 = 0x10043;
          }
        }
        else {
          v2 = 0x10002;
        }
      }
      else {
        v2 = 0x1003f;
      }
      _ZN4CCan15HandleKeyDirectEi(a0,v2); // return-dupe, tail-call
      return;
    }
    if (a1 != 0x20) {
      if (a1 <= 0x20) {
        if (a1 == 0x12) {
          v2 = 0x10004;
          _ZN4CCan15HandleKeyDirectEi(a0,v2);
          return;
        }
        if (0x12 <= a1) {
          if (a1 != 0x13)
            return;
          v2 = 0x10054;
          _ZN4CCan15HandleKeyDirectEi(a0,v2);
          return;
        }
        v4 = _ZNK4CCan13GetCanSubTypeEv(a0);
        v2 = (unsigned int)((uint8)v4 >> 0x20);
        if ((int4)v4 != 1) { // branch-flip
          v1 = _Z13Can_IsCamModev(v2);
          v3 = *(code **)(*a0 + 0x30);
          if (!v1) {
            v2 = 0x80;
            (*v3)(a0,9,v2); // return-dupe
            return;
          }
        }
        else {
          v1 = _Z13Can_IsCamModev(v2);
          v3 = *(code **)(*a0 + 0x30);
          if (!v1) {
            v2 = 0x40;
            (*v3)(a0,9,v2);
            return;
          }
        }
        v2 = 0;
        (*v3)(a0,9,v2);
        return;
      }
      if (a1 == 0x31) {
        v2 = 0x10023;
        _ZN4CCan15HandleKeyDirectEi(a0,v2);
        return;
      }
      if (a1 <= 0x31) {
        if (a1 != 0x30)
          return;
        v2 = 0x10012;
        _ZN4CCan15HandleKeyDirectEi(a0,v2);
        return;
      }
      if (a1 != 0x35) {
        if (a1 != 0x36)
          return;
        v2 = 0x10047;
        _ZN4CCan15HandleKeyDirectEi(a0,v2);
        return;
      }
    }
    v2 = 0x10000;
  }
  else {
    v2 = 0x10005;
  }
  _ZN4CCan15HandleKeyDirectEi(a0,v2);
  return;
}


// Function: CCanBYDS6S7::DealBaseInfo @ 0x1a1f50
void CCanBYDS6S7::DealBaseInfo(void *a0,uint1 *a1,unsigned int a2,unsigned int a3)
{
  uint1 v1;
  uint1 v2;
  uint1 v3; // r3
  
  memset((void *)((int4)a0 + 0x438),0,8);
  ((char *)a0)[0x439] = 1;
  ((char *)a0)[0x438] = 1;
  v2 = ((uint1 *)a0)[0xfb8];
  ((uint1 *)a0)[0x43b] = *a1 >> 7;
  ((uint1 *)a0)[0x43a] = (uint1)(((uint4)*a1 << 0x19) >> 0x1f);
  ((uint1 *)a0)[0x43d] = (uint1)(((uint4)*a1 << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0x43c] = (uint1)(((uint4)*a1 << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0x43e] = (uint1)(((uint4)*a1 << 0x1c) >> 0x1f);
  v1 = *a1;
  v3 = v1 & 0xf8;
  if ((v2 != v3) && (((uint1 *)a0)[0xfb8] = v3, v1 & 0xf8)) {
    _ZN4CCan7GotoWinEi(a0,0x80,v2,a3); // tail-call
    return;
  }
  return;
}


// Function: CCanBYDS6S7::DealEPS @ 0x1a1fc0
void CCanBYDS6S7::DealEPS(void *a0,char *a1,unsigned int a2,unsigned int a3) // return-dupe
{
  char v1;
  int2 v2; // r0
  int4 v3; // r2
  unsigned short v4; // r3
  
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(a0,a1);
  v1 = a1[1];
  ((char *)a0)[0x442] = *a1;
  ((char *)a0)[0x443] = v1;
  v4 = 0x1e70;
  v3 = ((int2 *)a0)[0x221];
  if ((0x1e70 < v3) || (v4 = 0xe190, v3 <= -0x1e71))
    ((unsigned short *)a0)[0x221] = v4;
  v2 = __aeabi_idiv(((int2 *)a0)[0x221] * 0x438,0x1e70,v3,0x438,a3);
  ((int2 *)a0)[0x221] = v2;
  if (v2 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v2;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanBYDS6S7::DealPM2_5 @ 0x1a2028
void CCanBYDS6S7::DealPM2_5(void *a0,uint1 *a1)
{
  memset((void *)((int4)a0 + 0xf54),0,0x38);
  ((char *)a0)[0xf54] = 1;
  ((char *)a0)[0xf55] = 1;
  ((uint4 *)a0)[0x3d6] = (uint4)(*a1 >> 7);
  ((uint4 *)a0)[0x3d7] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[0x3d8] = (*a1 & 0x3f) >> 5;
  ((uint4 *)a0)[0x3d9] = (*a1 & 0x1f) >> 4;
  ((uint4 *)a0)[0x3da] = (*a1 & 0xf) >> 2;
  ((uint4 *)a0)[0x3db] = *a1 & 3;
  ((uint4 *)a0)[0x3dc] = (uint4)a1[1] | (a1[2] & 0xf) << 8;
  ((uint4 *)a0)[0x3dd] = (uint4)a1[3] << 4 | (uint4)(a1[2] >> 4);
  ((uint4 *)a0)[0x3de] = a1[4] & 7;
  ((uint4 *)a0)[0x3df] = (a1[4] & 0x3f) >> 3;
  ((uint4 *)a0)[0x3e0] = (a1[4] & 0x7f) >> 6;
  ((uint4 *)a0)[0x3e1] = (uint4)(a1[4] >> 7);
  ((uint4 *)a0)[0x3e2] = a1[5] & 3;
  return;
}


// Function: CCanBYDS6S7::DealCamera @ 0x1a20d0
void CCanBYDS6S7::DealCamera(void *a0,uint1 *a1)
{
  memset((void *)((int4)a0 + 0xfac),0,8);
  ((char *)a0)[0xfac] = 1;
  ((char *)a0)[0xfad] = 1;
  ((uint4 *)a0)[0x3ec] = (*a1 & 0x7f) >> 6;
  return;
}


// Function: CCanBYDS6S7::DealVolInfo @ 0x1a20fa
void CCanBYDS6S7::DealVolInfo(void *a0,uint1 *a1,unsigned int a2,unsigned int a3)
{
  uint4 v1; // r2
  uint4 v2; // r3
  
  memset((void *)((int4)a0 + 0xf38),0,8);
  v1 = ((uint4 *)a0)[0x3ed];
  ((char *)a0)[0xf38] = 1;
  ((char *)a0)[0xf39] = 1;
  v2 = *a1;
  ((uint4 *)a0)[0x3cf] = v2;
  if ((v1 != v2) && (((uint4 *)a0)[0x3ed] = v2, v2)) {
    _ZN4CCan7GotoWinEi(a0,0xd6,v1,a3); // tail-call
    return;
  }
  return;
}


// Function: CCanBYDS6S7::DealCarWinInfo @ 0x1a213a
void CCanBYDS6S7::DealCarWinInfo(void *a0,uint1 *a1)
{
  memset((void *)((int4)a0 + 0xf40),0,0x14);
  ((char *)a0)[0xf40] = 1;
  ((char *)a0)[0xf41] = 1;
  ((uint4 *)a0)[0x3d1] = (uint4)(*a1 >> 7);
  ((uint4 *)a0)[0x3d2] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[0x3d3] = (*a1 & 0xf) >> 3;
  ((uint4 *)a0)[0x3d4] = (*a1 & 7) >> 2;
  return;
}


// Function: CCanBYDS6S7::CalcRadar @ 0x1a217e
int4 CCanBYDS6S7::CalcRadar(unsigned int a0,int4 a1) // ternary
{
  if ((a1) && (a1 != 1)) {
    if (a1 != 2) { // branch-flip
      if (a1 != 3) { // branch-flip
        a1 = (a1 != 4) ? 0 : 9; // branch-flip
      }
      else {
        a1 = 6;
      }
    }
    else {
      a1 = 3;
    }
  }
  return a1;
}


// Function: CCanBYDS6S7::DealRearRadar @ 0x1a21a0
void CCanBYDS6S7::DealRearRadar(void *a0,char *a1)
{
  char v1;
  
  memset((void *)((int4)a0 + 0x2f8),0,0x1c);
  ((unsigned int *)a0)[0xbe] = 1;
  ((unsigned int *)a0)[0xbf] = 1;
  ((unsigned int *)a0)[0xc4] = _Z12GetTickCountv();
  v1 = *a1;
  ((unsigned int *)a0)[0xc0] = _ZN11CCanBYDS6S79CalcRadarEi(a0,(uint1)v1);
  v1 = a1[1];
  ((unsigned int *)a0)[0xc1] = _ZN11CCanBYDS6S79CalcRadarEi(a0,(uint1)v1);
  v1 = a1[2];
  ((unsigned int *)a0)[0xc2] = _ZN11CCanBYDS6S79CalcRadarEi(a0,(uint1)v1);
  v1 = a1[3];
  ((unsigned int *)a0)[0xc3] = _ZN11CCanBYDS6S79CalcRadarEi(a0,(uint1)v1);
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanBYDS6S7::DealRearRadarInfo @ 0x1a2200
void CCanBYDS6S7::DealRearRadarInfo(void *a0,void *a1)
{
  memset((void *)((int4)a0 + 0xf8c),0,0x14);
  ((char *)a0)[0xf8c] = 1;
  ((char *)a0)[0xf8d] = 1;
  ((uint4 *)a0)[0x3e4] = (uint4)(((uint1 *)a1)[4] >> 7);
  ((uint4 *)a0)[0x3e5] = (((uint1 *)a1)[4] & 0x7f) >> 6;
  ((uint4 *)a0)[0x3e6] = (((uint1 *)a1)[4] & 0x3f) >> 5;
  ((uint4 *)a0)[999] = ((uint1 *)a1)[4] & 7;
  return;
}

