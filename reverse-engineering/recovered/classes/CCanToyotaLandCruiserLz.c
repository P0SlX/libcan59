// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanToyotaLandCruiserLz::CarSet @ 0x1eaf38
void CCanToyotaLandCruiserLz::CarSet(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x84,a1,a2,a3);
  return;
}


// Function: CCanToyotaLandCruiserLz::Query @ 0x1eaee2
void CCanToyotaLandCruiserLz::Query(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x90,a1,a2,a3);
  return;
}


// Function: CCanToyotaLandCruiserLz::AirKey @ 0x1eaf58
void CCanToyotaLandCruiserLz::AirKey(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0xe0,a1,a2,a3);
  return;
}


// Function: CCanToyotaLandCruiserLz::SwModeSet @ 0x1eaf4a
void CCanToyotaLandCruiserLz::SwModeSet(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x30))(a0,0xe3,a1,*(code **)(*a0 + 0x30),a3);
  return;
}


// Function: CCanToyotaLandCruiserLz::SpeedCmd @ 0x1eaf6a
void CCanToyotaLandCruiserLz::SpeedCmd(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x30))(a0,0x89,a1,*(code **)(*a0 + 0x30),a3);
  return;
}


// Function: CCanToyotaLandCruiserLz::RpmCmd @ 0x1eaf78
void CCanToyotaLandCruiserLz::RpmCmd(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x30))(a0,0x8a,a1,*(code **)(*a0 + 0x30),a3);
  return;
}


// Function: CCanToyotaLandCruiserLz::CCanToyotaLandCruiserLz @ 0x1ea478
unsigned int * CCanToyotaLandCruiserLz::CCanToyotaLandCruiserLz(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x251870;
  _ZN4CCan10SetCanTypeEj(a0,0x18d);
  _ZN4CCan13SetSubTypeMaxEj(a0,1);
  a0[0x109] = 1;
  a0[0x108] = 1;
  a0[0x10b] = 1;
  ((char *)a0)[0x1053] = 0;
  memset(&a0[0x412],0,0xb);
  memset(&a0[0x3c6],0,0x28);
  memset(&a0[0x3d0],0,0x14);
  memset(&a0[0x3d5],0,0xf4);
  *(char *)&a0[0x415] = 0;
  return a0;
}


// Function: CCanToyotaLandCruiserLz::TrafficCmd @ 0x1eafde
void CCanToyotaLandCruiserLz::TrafficCmd(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0xe5,a1,a2,a3);
  return;
}


// Function: CCanToyotaLandCruiserLz::AvmTouch @ 0x1eaff0
void CCanToyotaLandCruiserLz::AvmTouch(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x86,a1,a2,a3);
  return;
}


// Function: CCanToyotaLandCruiserLz::Stop @ 0x1ea442
unsigned int CCanToyotaLandCruiserLz::Stop(void)
{
  return 0;
}


// Function: CCanToyotaLandCruiserLz::~CCanToyotaLandCruiserLz @ 0x1ea448
unsigned int * CCanToyotaLandCruiserLz::~CCanToyotaLandCruiserLz(unsigned int *a0)
{
  *a0 = 0x251870;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanToyotaLandCruiserLz::~CCanToyotaLandCruiserLz @ 0x1ea464
unsigned int CCanToyotaLandCruiserLz::~CCanToyotaLandCruiserLz(unsigned int a0)
{
  _ZN23CCanToyotaLandCruiserLzD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanToyotaLandCruiserLz::calcRadar @ 0x1ea4f0
char CCanToyotaLandCruiserLz::calcRadar(unsigned int a0,int4 a1)
{
  uint4 v1; // r1
  
  v1 = a1 - 1U & 0xff;
  if (v1 <= 3)
    return *(char *)(v1 + 0x2461a0);
  return 0;
}


// Function: CCanToyotaLandCruiserLz::dealRadar @ 0x1ea508
void CCanToyotaLandCruiserLz::dealRadar(void *a0,char *a1,int4 a2)
{
  char v1;
  unsigned int *v2; // r4
  unsigned long long v3;
  
  v2 = &((unsigned int *)a0)[0xb7];
  if (!a2)
    v2 = &((unsigned int *)a0)[0xbe];
  memset(v2,0,0x1c);
  v2[1] = 1;
  *v2 = 1;
  v1 = *a1;
  v2[2] = _ZN23CCanToyotaLandCruiserLz9calcRadarEh(a0,(uint1)v1);
  v1 = a1[1];
  v2[3] = _ZN23CCanToyotaLandCruiserLz9calcRadarEh(a0,(uint1)v1);
  v1 = a1[2];
  v2[4] = _ZN23CCanToyotaLandCruiserLz9calcRadarEh(a0,(uint1)v1);
  v3 = _ZN23CCanToyotaLandCruiserLz9calcRadarEh(a0,(uint1)a1[3]);
  v2[5] = (int4)v3;
  v2[6] = _Z12GetTickCountv((int4)v3,(int4)((uint8)v3 >> 0x20));
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanToyotaLandCruiserLz::DealSWKey @ 0x1ea564
void CCanToyotaLandCruiserLz::DealSWKey(void *a0,uint4 a1,int4 a2) // return-dupe x5
{
  unsigned int v1; // r1
  
  if (a2 != 1) {
    _ZN4CCan10DealVolKeyEiiii(a0,1,2,a1,a2 == 2,a1);
    return;
  }
  if (a1 != 9) { // branch-flip
    if (10 <= a1) { // branch-flip
      if (a1 != 0x13) { // branch-flip
        if (0x14 <= a1) { // branch-flip
          if (a1 != 0x14) { // branch-flip
            if (a1 != 0x87)
              return;
            v1 = 0x10000;
          }
          else {
            v1 = 0x10044;
          }
        }
        else {
          if (a1 != 10)
            return;
          v1 = 0x10004;
        }
      }
      else {
        v1 = 0x10043;
      }
    }
    else if (a1 != 2) { // branch-flip
      if (3 <= a1) { // branch-flip
        if (a1 != 7) { // branch-flip
          if (a1 != 8)
            return;
          v1 = 0x10054;
        }
        else {
          v1 = 0x10005;
        }
      }
      else {
        if (a1 != 1)
          return;
        v1 = 0x10001;
      }
    }
    else {
      v1 = 0x10002;
    }
  }
  else {
    _ZN4CCan9GetBtInfoEv();
    if (((uint1 *)a0)[0xbd0] <= 1)
      return;
    v1 = 0x10003;
  }
  _ZN4CCan15HandleKeyDirectEi(a0,v1); // tail-call
  return;
}


// Function: CCanToyotaLandCruiserLz::DealPanKey @ 0x1ea618
void CCanToyotaLandCruiserLz::DealPanKey(unsigned int a0,unsigned int a1,int4 a2) // return-dupe, ternary
{
  unsigned int v1; // r1
  
  if (a2 == 1) {
    switch(a1) {
      case 1:
        v1 = 0x10020;
        break;
      case 2:
      case 3:
        v1 = 0x1001f;
        break;
      case 4:
        v1 = (_Z13Can_GetUIModev() != 2) ? 0x10015 : 0x10017; // branch-flip
        break;
      case 5:
        v1 = 0x1001b;
        break;
      case 6:
        v1 = 0x10005;
        break;
      case 7:
        v1 = 0x10047;
        break;
      case 8:
        v1 = 0x10035;
        break;
      case 9:
        v1 = 0x10039;
        break;
      default:
        return;
      case 0x10:
        v1 = 0x1001c;
        break;
      case 0x11:
        _ZN4CCan8HandleACEv(a0); // tail-call
        return;
      
    }
    _ZN4CCan15HandleKeyDirectEi(a0,v1); // tail-call
    return;
  }
  return;
}


// Function: CCanToyotaLandCruiserLz::DealCKey @ 0x1ea6a4
void CCanToyotaLandCruiserLz::DealCKey(unsigned int a0,unsigned int a1,int4 a2) // return-dupe
{
  unsigned int v1; // r1
  
  if (a2 == 1) {
    switch(a1) {
      case 1:
        v1 = 0x10064;
        break;
      default:
        return;
      case 3:
        v1 = 0x10068;
        break;
      case 5:
        v1 = 0x10065;
        break;
      case 7:
        v1 = 0x10067;
        break;
      case 0x10:
        v1 = 0x10059;
        break;
      case 0x11:
        v1 = 0x1005a;
        break;
      case 0x12:
        v1 = 0x10029;
        break;
      case 0x13:
        v1 = 0x10023;
        break;
      case 0x14:
        v1 = 0x10047;
        break;
      case 0x15:
        v1 = 0x1001c;
        break;
      case 0x16:
        v1 = 0x1001b;
      
    }
    _ZN4CCan15HandleKeyDirectEi(a0,v1); // tail-call
    return;
  }
  return;
}


// Function: CCanToyotaLandCruiserLz::DealDiscInfo @ 0x1ea724
void CCanToyotaLandCruiserLz::DealDiscInfo(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x3d0] = 1;
  ((unsigned int *)a0)[0x3d1] = 1;
  ((uint4 *)a0)[0x3d2] = (uint4)*a1;
  ((uint4 *)a0)[0x3d3] = (uint4)(a1[1] >> 4);
  ((uint4 *)a0)[0x3d4] = a1[2] & 0xf;
  return;
}


// Function: CCanToyotaLandCruiserLz::DealMediaInfo @ 0x1ea748
void CCanToyotaLandCruiserLz::DealMediaInfo(void *a0,uint1 *a1,unsigned int a2,unsigned int a3) // return-dupe x3
{
  uint1 *v1;
  uint1 *v2;
  uint1 v3;
  uint4 v4; // r3
  int4 v5; // r3
  int4 v6;
  
  ((unsigned int *)a0)[0x3d5] = 1;
  ((unsigned int *)a0)[0x3d6] = 1;
  v4 = *a1;
  ((uint4 *)a0)[0x3d7] = v4;
  if ((dat_25c0e0 != v4) && (dat_25c0e0 = v4, v4 - 1 <= 1))
    _ZN4CCan7GotoWinEi(a0,0xd1,0x25c0e0,v4 - 1,a3);
  if (((int4 *)a0)[0x3d7] != 1) {
    if (((int4 *)a0)[0x3d7] != 2)
      return;
    ((unsigned int *)a0)[0x405] = 1;
    ((unsigned int *)a0)[0x406] = 1;
    ((uint4 *)a0)[0x407] = a1[2] & 0xf;
    ((uint4 *)a0)[0x408] = (uint4)(a1[3] >> 4);
    ((uint4 *)a0)[0x409] = a1[3] & 0xf;
    ((int4 *)a0)[0x40a] = (uint4)a1[4] + (uint4)a1[5] * 0x100;
    ((int4 *)a0)[0x40b] = (uint4)a1[6] + (uint4)a1[7] * 0x100;
    ((uint4 *)a0)[0x40c] = (uint4)a1[8];
    ((uint4 *)a0)[0x40d] = (uint4)a1[9];
    ((uint4 *)a0)[0x40e] = (uint4)a1[10];
    ((uint4 *)a0)[0x40f] = (uint4)a1[0xb];
    ((uint4 *)a0)[0x410] = (uint4)a1[0xc];
    ((uint4 *)a0)[0x411] = (uint4)a1[0xd];
    return;
  }
  if (!a1[1]) {
    ((unsigned int *)a0)[0x3d8] = 1;
    ((unsigned int *)a0)[0x3d9] = 1;
    ((uint4 *)a0)[0x3da] = (uint4)a1[2];
    ((uint4 *)a0)[0x3db] = (uint4)(a1[3] >> 7);
    ((uint4 *)a0)[0x3dc] = (a1[3] & 0x3f) >> 5;
    ((uint4 *)a0)[0x3dd] = a1[3] & 0xf;
    ((int4 *)a0)[0x3de] = (uint4)a1[4] + (uint4)a1[5] * 0x100;
    return;
  }
  if (a1[1] != 1)
    return;
  ((unsigned int *)a0)[0x3df] = 1;
  ((unsigned int *)a0)[0x3e0] = 1;
  v3 = a1[2];
  v6 = 0;
  if (!v3) {
    do {
      v1 = &a1[4];
      v5 = v6 + 4;
      v2 = &a1[3];
      a1 = &a1[2];
      *(uint4 *)((int4)a0 + v6 + 0xf84) = (uint4)*v2 + (uint4)*v1 * 0x100;
      v6 = v5;
    } while (v5 != 0x18);
    return;
  }
  if (v3 == 1) {
    v6 = 0;
    do {
      v1 = &a1[4];
      v5 = v6 + 4;
      v2 = &a1[3];
      a1 = &a1[2];
      *(uint4 *)((int4)a0 + v6 + 0xf9c) = (uint4)*v2 + (uint4)*v1 * 0x100;
      v6 = v5;
    } while (v5 != 0x18);
    return;
  }
  if (v3 == 2) {
    v6 = 0;
    do {
      v1 = &a1[4];
      v5 = v6 + 4;
      v2 = &a1[3];
      a1 = &a1[2];
      *(uint4 *)((int4)a0 + v6 + 0xfb4) = (uint4)*v2 + (uint4)*v1 * 0x100;
      v6 = v5;
    } while (v5 != 0x18);
    return;
  }
  if (v3 != 0x10) {
    if (v3 == 0x11) {
      v6 = 0;
      do {
        v1 = &a1[4];
        v5 = v6 + 4;
        v2 = &a1[3];
        a1 = &a1[2];
        *(uint4 *)((int4)a0 + v6 + 0xfe4) = (uint4)*v2 + (uint4)*v1 * 0x100;
        v6 = v5;
      } while (v5 != 0x18);
      return;
    }
    if (v3 != 0x12)
      return;
    v6 = 0;
    do {
      v1 = &a1[4];
      v5 = v6 + 4;
      v2 = &a1[3];
      a1 = &a1[2];
      *(uint4 *)((int4)a0 + v6 + 0xffc) = (uint4)*v2 + (uint4)*v1 * 0x100;
      v6 = v5;
    } while (v5 != 0x18);
    return;
  }
  v6 = 0;
  do {
    v1 = &a1[4];
    v5 = v6 + 4;
    v2 = &a1[3];
    a1 = &a1[2];
    *(uint4 *)((int4)a0 + v6 + 0xfcc) = (uint4)*v2 + (uint4)*v1 * 0x100;
    v6 = v5;
  } while (v5 != 0x18);
  return;
}


// Function: CCanToyotaLandCruiserLz::DealBaseInfo @ 0x1ea8d8
void CCanToyotaLandCruiserLz::DealBaseInfo(void *a0,uint1 *a1)
{
  ((char *)a0)[0x438] = 1;
  ((char *)a0)[0x439] = 1;
  ((uint1 *)a0)[0x43b] = *a1 >> 7;
  ((uint1 *)a0)[0x43a] = (uint1)(((uint4)*a1 << 0x19) >> 0x1f);
  ((uint1 *)a0)[0x43d] = (uint1)(((uint4)*a1 << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0x43c] = (uint1)(((uint4)*a1 << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0x43e] = (uint1)(((uint4)*a1 << 0x1c) >> 0x1f);
  if (((uint1 *)a0)[0x1053] != (*a1 & 0xf8)) {
    ((uint1 *)a0)[0x1053] = *a1 & 0xf8;
    _ZN4CCan7GotoWinEi(a0,0x80); // tail-call
    return;
  }
  return;
}


// Function: CCanToyotaLandCruiserLz::Temp2Str @ 0x1ea930
void CCanToyotaLandCruiserLz::Temp2Str(void *a0,int4 a1,int4 a2)
{
  uint4 v1; // r1
  unsigned int v2; // r1
  int4 v3; // r4
  float8 v4; // d6
  float8 v5; // d7
  
  if (a1) { // branch-flip
    v1 = ((uint4 *)a0)[0x77];
    v3 = (int4)a0 + 0x1fc;
  }
  else {
    v1 = ((uint4 *)a0)[0x78];
    v3 = (int4)a0 + 0x204;
  }
  v1 &= 0x7f;
  if (v1) { // branch-flip
    if (v1 != 0x1f) { // branch-flip
      if (v1 - 1 <= 0x1c) {
        if ((a2) && (!_Z6GetYw3v())) {
          v4 = 0.5;
          v5 = 17.5;
          v2 = 0x22c0bc;
        }
        else {
          v5 = 63.5;
          v4 = 0.9;
          v2 = 0x22c0ae;
        }
        v5 = v5 + (float8)(int8)(int4)v1 * v4;
        sprintf(v3,v2,SUB84(v5,0),(int4)(((union { double from; unsigned long long to; }){ .from = v5 }).to >> 0x20));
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
  strcpy(v3,v2);
  return;
}


// Function: CCanToyotaLandCruiserLz::TempR2Str @ 0x1ea9f0
void CCanToyotaLandCruiserLz::TempR2Str(void *a0,int4 a1,int4 a2)
{
  unsigned int v1; // r1
  uint4 v2; // r3
  int4 v3; // r4
  float8 v4; // d6
  float8 v5; // d7
  
  if (a1) { // branch-flip
    v2 = ((uint4 *)a0)[0x90];
    v3 = (int4)a0 + 0x244;
  }
  else {
    v2 = ((uint4 *)a0)[0xa9];
    v3 = (int4)a0 + 0x2a8;
  }
  v2 &= 0x7f;
  if (v2) { // branch-flip
    if (v2 != 0x1f) { // branch-flip
      if (v2 - 1 <= 0x1c) {
        if ((a2) && (!_Z6GetYw3v())) {
          v4 = 0.5;
          v5 = 17.5;
          v1 = 0x22c0bc;
        }
        else {
          v5 = 63.5;
          v4 = 0.9;
          v1 = 0x22c0ae;
        }
        v5 = v5 + (float8)(int8)(int4)v2 * v4;
        sprintf(v3,v1,SUB84(v5,0),(int4)(((union { double from; unsigned long long to; }){ .from = v5 }).to >> 0x20));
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
  strcpy(v3,v1);
  return;
}


// Function: CCanToyotaLandCruiserLz::DealAC @ 0x1eaab0
unsigned int CCanToyotaLandCruiserLz::DealAC(void *a0,uint1 *a1,unsigned int a2,unsigned int a3) // return-dupe, ternary
{
  uint1 v1;
  int4 v2; // r2
  
  v1 = a1[4];
  ((unsigned int *)a0)[0x114] = 1;
  ((unsigned int *)a0)[0x115] = 1;
  ((uint4 *)a0)[0x117] = v1 & 1;
  if (0xb5 <= a1[5]) // branch-flip
    v2 = -1000;
  else {
    v2 = (v1 & 1) ? 9 : 5; // branch-flip
    v2 = v2 * (uint4)a1[5] + -400;
  }
  ((int4 *)a0)[0x116] = v2;
  a1[5] = 0;
  __android_log_print(3,"[lgb]CanNative","m_OutTemp.Val = %d",((unsigned int *)a0)[0x116],a3);
  memset((void *)((int4)a0 + 0x184),0,0x158);
  ((unsigned int *)a0)[0x61] = 1;
  ((uint4 *)a0)[0x62] = (uint4)(*a1 >> 7);
  ((uint4 *)a0)[99] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[100] = (*a1 & 0x3f) >> 5;
  ((uint4 *)a0)[0x66] = (*a1 & 0xf) >> 3;
  ((uint4 *)a0)[0x67] = (*a1 & 7) >> 2;
  ((uint4 *)a0)[0x68] = (*a1 & 3) >> 1;
  ((uint4 *)a0)[0x6a] = *a1 & 1;
  *a1 = *a1 & 0xfe;
  ((uint4 *)a0)[0x6f] = (uint4)(a1[1] >> 7);
  ((uint4 *)a0)[0x73] = (a1[1] & 0x7f) >> 6;
  ((uint4 *)a0)[0x74] = (a1[1] & 0x3f) >> 5;
  v1 = a1[1];
  a1[1] = v1 & 0xef;
  ((uint4 *)a0)[0x75] = v1 & 7;
  ((uint4 *)a0)[0x77] = (uint4)a1[2];
  ((uint4 *)a0)[0x78] = (uint4)a1[3];
  ((uint4 *)a0)[0x87] = (uint4)(a1[4] >> 7);
  ((uint4 *)a0)[0x69] = (a1[4] & 0x7f) >> 6;
  ((uint4 *)a0)[0x65] = (a1[4] & 0x3f) >> 5;
  ((uint4 *)a0)[0x88] = (a1[4] & 7) >> 2;
  ((uint4 *)a0)[0x6c] = (a1[4] & 3) >> 1;
  v2 = 1 - (a1[4] & 1);
  ((int4 *)a0)[0x84] = v2;
  _ZN23CCanToyotaLandCruiserLz8Temp2StrEii(a0,1,v2);
  _ZN23CCanToyotaLandCruiserLz8Temp2StrEii(a0,0,((unsigned int *)a0)[0x84]);
  ((uint4 *)a0)[0x90] = (uint4)a1[6];
  _ZN23CCanToyotaLandCruiserLz9TempR2StrEii(a0,1,((unsigned int *)a0)[0x84]);
  a1[6] = 0;
  ((uint4 *)a0)[0xa0] = (a1[7] & 0x1f) >> 4;
  v1 = a1[7];
  a1[7] = v1 & 0xef;
  ((uint4 *)a0)[0x8a] = (v1 & 0xf) >> 3;
  ((uint4 *)a0)[0xa1] = a1[7] & 7;
  a1[7] = a1[7] & 0xf8;
  ((uint4 *)a0)[0xa9] = (uint4)a1[8];
  _ZN23CCanToyotaLandCruiserLz9TempR2StrEii(a0,0,((unsigned int *)a0)[0x84]);
  a1[8] = 0;
  ((uint4 *)a0)[0x9e] = (uint4)(a1[9] >> 7);
  ((uint4 *)a0)[0x97] = (a1[9] & 0x7f) >> 6;
  v1 = a1[9];
  ((unsigned int *)a0)[0x99] = 1;
  ((uint4 *)a0)[0x98] = (v1 & 0x3f) >> 5;
  a1[9] = 0;
  if (!memcmp(a1,(void *)((int4)a0 + 0x1048),10))
    return 0;
  memcpy((void *)((int4)a0 + 0x1048),a1,10);
  _ZN4CCan8HandleACEv(a0);
  return 0;
}


// Function: CCanToyotaLandCruiserLz::DealEPS @ 0x1eac88
void CCanToyotaLandCruiserLz::DealEPS(void *a0,char *a1,unsigned int a2,unsigned int a3) // return-dupe
{
  char v1;
  int2 v2; // r0
  uint1 v3;
  unsigned short v4; // r3
  
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(a0,a1);
  v3 = a1[1];
  v1 = *a1;
  if ((int4)((uint4)v3 << 0x1c) <= -1)
    v3 |= 0xf0;
  ((uint1 *)a0)[0x443] = v3;
  ((char *)a0)[0x442] = v1;
  if (0x17d <= ((int2 *)a0)[0x221]) // branch-flip
    v4 = 0x17c;
  else {
    if (-0x17c <= ((int2 *)a0)[0x221]) goto label_1eacce;
    v4 = 0xfe84;
  }
  ((unsigned short *)a0)[0x221] = v4;
label_1eacce:
  v2 = __aeabi_idiv(((int2 *)a0)[0x221] * 0x438,0x17c,(uint1)v1,0x438,a3);
  ((int2 *)a0)[0x221] = v2;
  if (v2 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v2;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanToyotaLandCruiserLz::DealVer @ 0x1eacfc
void CCanToyotaLandCruiserLz::DealVer(void *a0,char *a1)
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


// Function: CCanToyotaLandCruiserLz::DealAmp @ 0x1ead34
void CCanToyotaLandCruiserLz::DealAmp(void *a0,uint1 *a1,unsigned int a2,unsigned int a3)
{
  uint1 v1;
  uint4 v2; // r3
  
  ((unsigned int *)a0)[0x3c6] = 1;
  ((unsigned int *)a0)[0x3c7] = 1;
  ((uint4 *)a0)[0x3c8] = (uint4)(*a1 >> 4);
  ((uint4 *)a0)[0x3c9] = *a1 & 0xf;
  ((uint4 *)a0)[0x3ca] = (uint4)(a1[1] >> 4);
  ((uint4 *)a0)[0x3cb] = a1[1] & 0xf;
  ((uint4 *)a0)[0x3cc] = (uint4)(a1[2] >> 4);
  ((uint4 *)a0)[0x3cd] = (uint4)((a1[2] & 0xf) == 8);
  v1 = a1[3];
  v2 = v1;
  ((uint4 *)a0)[0x3ce] = v2;
  if (((uint1 *)a0)[0x1054] != v2) {
    ((uint1 *)a0)[0x1054] = v1;
    _ZN4CCan7GotoWinEi(a0,0xd5,(int4)a0 + 0x1040,v2,a3);
  }
  ((uint4 *)a0)[0x3cf] = (a1[4] & 0x3f) >> 4;
  return;
}


// Function: CCanToyotaLandCruiserLz::DealTrafficInfo @ 0x1eadaa
void CCanToyotaLandCruiserLz::DealTrafficInfo(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[5] = 1;
  ((unsigned int *)a0)[6] = 1;
  ((int4 *)a0)[0x14] = (uint4)a1[1] + (uint4)*a1 * 0x100;
  ((int4 *)a0)[0x13] = (uint4)a1[3] + (uint4)a1[2] * 0x100;
  ((int4 *)a0)[0x15] = (uint4)a1[5] + (uint4)a1[4] * 0x100;
  ((int4 *)a0)[0x2f] = (uint4)a1[7] + (uint4)a1[6] * 0x100;
  ((int4 *)a0)[0x16] = (uint4)a1[9] + (uint4)a1[8] * 0x100;
  return;
}


// Function: CCanToyotaLandCruiserLz::DealSpeedInfo @ 0x1eade6
void CCanToyotaLandCruiserLz::DealSpeedInfo(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[5] = 1;
  ((unsigned int *)a0)[6] = 1;
  ((int4 *)a0)[10] = (int4)((uint4)*a1 + (uint4)a1[1] * 0x100) >> 4;
  return;
}


// Function: CCanToyotaLandCruiserLz::DealRpmInfo @ 0x1eadfa
void CCanToyotaLandCruiserLz::DealRpmInfo(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[5] = 1;
  ((unsigned int *)a0)[6] = 1;
  ((int4 *)a0)[0xb] = (uint4)*a1 + (uint4)a1[1] * 0x100;
  return;
}


// Function: CCanToyotaLandCruiserLz::HandleCanCmd @ 0x1eae0c
unsigned int CCanToyotaLandCruiserLz::HandleCanCmd(unsigned int a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x15
{
  uint1 v1;
  int4 v2; // r1
  unsigned int v3; // r2
  
  v2 = (int4)a1 + 3;
  v1 = ((uint1 *)a1)[1];
  if (v1 == 0x30) {
    _ZN23CCanToyotaLandCruiserLz7DealVerEPh(a0,v2,a1,0x30,a3);
    return 0;
  }
  if (0x30 < v1) {
    if (v1 == 0x61) {
      _ZN23CCanToyotaLandCruiserLz12DealDiscInfoEPh(a0,v2);
      return 0;
    }
    if (0x61 < v1) {
      if (v1 == 100) {
        _ZN23CCanToyotaLandCruiserLz10DealPanKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
        return 0;
      }
      if (v1 != 0x65) {
        if (v1 != 0x62)
          return 0;
        _ZN23CCanToyotaLandCruiserLz13DealMediaInfoEPh(a0,v2,0x62);
        return 0;
      }
      _ZN23CCanToyotaLandCruiserLz8DealCKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
      return 0;
    }
    if (v1 == 0x35) {
      _ZN23CCanToyotaLandCruiserLz15DealTrafficInfoEPh(a0,v2);
      return 0;
    }
    if (v1 != 0x50) {
      if (v1 != 0x31)
        return 0;
      _ZN23CCanToyotaLandCruiserLz7DealAmpEPh(a0,v2,0x31);
      return 0;
    }
    _ZN23CCanToyotaLandCruiserLz11DealRpmInfoEPh(a0,v2);
    return 0;
  }
  if (v1 == 0x20) {
    _ZN23CCanToyotaLandCruiserLz9DealSWKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
    return 0;
  }
  if (v1 <= 0x20) {
    if (v1 != 0x1d) { // branch-flip
      if (v1 != 0x1e) {
        if (v1 != 0x16)
          return 0;
        _ZN23CCanToyotaLandCruiserLz13DealSpeedInfoEPh(a0,v2);
        return 0;
      }
      v3 = 0;
    }
    else {
      v3 = 1;
    }
    _ZN23CCanToyotaLandCruiserLz9dealRadarEPhi(a0,v2,v3);
    return 0;
  }
  if (v1 == 0x28) {
    _ZN23CCanToyotaLandCruiserLz6DealACEPh(a0,v2,0x28);
    return 0;
  }
  if (v1 != 0x29) {
    if (v1 != 0x24)
      return 0;
    _ZN23CCanToyotaLandCruiserLz12DealBaseInfoEPh(a0,v2);
    return 0;
  }
  _ZN23CCanToyotaLandCruiserLz7DealEPSEPh();
  return 0;
}


// Function: CCanToyotaLandCruiserLz::DealCarType @ 0x1eaec6
void CCanToyotaLandCruiserLz::DealCarType(int4 *a0) // ternary
{
  int4 v1; // r0
  unsigned int v2; // r2
  
  v1 = _ZNK4CCan13GetCanSubTypeEv(a0);
  v2 = (v1 != 1) ? 100 : 0x65; // branch-flip
  (**(code **)(*a0 + 0x30))(a0,0xe2,v2);
  return;
}


// Function: CCanToyotaLandCruiserLz::QueryEps @ 0x1eaef4
void CCanToyotaLandCruiserLz::QueryEps(void *a0)
{
  uint4 v1; // r0
  unsigned long long v2;
  
  v2 = _Z16Can_IsAvmCamModev();
  if ((((int4)v2) && (v1 = _Z12GetTickCountv((int4)v2,(int4)((uint8)v2 >> 0x20)), ((int4 *)a0)[0x112] + 400U < v1)) && (((int4 *)a0)[0x113] + 300U < v1)) {
    ((uint4 *)a0)[0x113] = v1;
    _ZN23CCanToyotaLandCruiserLz5QueryEhh(a0,0x29,0); // tail-call
    return;
  }
  return;
}


// Function: CCanToyotaLandCruiserLz::SendSourceInfo @ 0x1eaf2e
unsigned int CCanToyotaLandCruiserLz::SendSourceInfo(unsigned int a0)
{
  _ZN23CCanToyotaLandCruiserLz8QueryEpsEv(a0);
  return 0;
}


// Function: CCanToyotaLandCruiserLz::Start @ 0x1eaf86
unsigned int CCanToyotaLandCruiserLz::Start(int4 *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCan10DisconnectEv(a0,a1,a2);
  _Z5Sleepi(10);
  (**(code **)(*a0 + 0x18))(a0);
  _Z5Sleepi(10);
  _ZN23CCanToyotaLandCruiserLz11DealCarTypeEv(a0);
  _Z5Sleepi(10);
  _ZN23CCanToyotaLandCruiserLz8SpeedCmdEh(a0,0);
  _Z5Sleepi(10);
  _ZN23CCanToyotaLandCruiserLz6RpmCmdEh(a0,0);
  _Z17Can_SendCan360Msghhhhhhhh(0x32,0,0xc,0xc,0xc,0xc,0xc,0xc);
  return 0;
}

