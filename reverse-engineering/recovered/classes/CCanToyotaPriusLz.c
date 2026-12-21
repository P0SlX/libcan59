// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanToyotaPriusLz::CCanToyotaPriusLz @ 0x1daf80
unsigned int * CCanToyotaPriusLz::CCanToyotaPriusLz(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x250c10;
  _ZN4CCan10SetCanTypeEj(a0,0x16b);
  _ZN4CCan13SetSubTypeMaxEj(a0,1);
  a0[0x109] = 1;
  a0[0x108] = 1;
  a0[0x10b] = 1;
  *(char *)&a0[0x41e] = 0;
  memset(&a0[0x41c],0,8);
  memset(&a0[0x3c6],0,0x28);
  memset(&a0[0x3d0],0,0x14);
  memset(&a0[0x3d5],0,0xf4);
  memset(&a0[0x412],0,0x28);
  ((char *)a0)[0x1079] = 0;
  return a0;
}


// Function: CCanToyotaPriusLz::AirKey @ 0x1db8d6
void CCanToyotaPriusLz::AirKey(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0xe0,a1,a2,a3);
  return;
}


// Function: CCanToyotaPriusLz::TrafficCmd @ 0x1db948
void CCanToyotaPriusLz::TrafficCmd(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0xe5,a1,a2,a3);
  return;
}


// Function: CCanToyotaPriusLz::SwModeSet @ 0x1db8c8
void CCanToyotaPriusLz::SwModeSet(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x30))(a0,0xe3,a1,*(code **)(*a0 + 0x30),a3);
  return;
}


// Function: CCanToyotaPriusLz::CarSet @ 0x1db8b6
void CCanToyotaPriusLz::CarSet(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x84,a1,a2,a3);
  return;
}


// Function: CCanToyotaPriusLz::SpeedCmd @ 0x1db8e8
void CCanToyotaPriusLz::SpeedCmd(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x30))(a0,0x89,a1,*(code **)(*a0 + 0x30),a3);
  return;
}


// Function: CCanToyotaPriusLz::RpmCmd @ 0x1db8f6
void CCanToyotaPriusLz::RpmCmd(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x30))(a0,0x8a,a1,*(code **)(*a0 + 0x30),a3);
  return;
}


// Function: CCanToyotaPriusLz::Query @ 0x1db860
void CCanToyotaPriusLz::Query(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x90,a1,a2,a3);
  return;
}


// Function: CCanToyotaPriusLz::Stop @ 0x1daf4c
unsigned int CCanToyotaPriusLz::Stop(void)
{
  return 0;
}


// Function: CCanToyotaPriusLz::~CCanToyotaPriusLz @ 0x1daf50
unsigned int * CCanToyotaPriusLz::~CCanToyotaPriusLz(unsigned int *a0)
{
  *a0 = 0x250c10;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanToyotaPriusLz::~CCanToyotaPriusLz @ 0x1daf6c
unsigned int CCanToyotaPriusLz::~CCanToyotaPriusLz(unsigned int a0)
{
  _ZN17CCanToyotaPriusLzD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanToyotaPriusLz::calcRadar @ 0x1db010
char CCanToyotaPriusLz::calcRadar(unsigned int a0,int4 a1)
{
  uint4 v1; // r1
  
  v1 = a1 - 1U & 0xff;
  if (v1 <= 3)
    return *(char *)(v1 + 0x245dcc);
  return 0;
}


// Function: CCanToyotaPriusLz::dealRadar @ 0x1db028
void CCanToyotaPriusLz::dealRadar(void *a0,char *a1,int4 a2)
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
  v2[2] = _ZN17CCanToyotaPriusLz9calcRadarEh(a0,(uint1)v1);
  v1 = a1[1];
  v2[3] = _ZN17CCanToyotaPriusLz9calcRadarEh(a0,(uint1)v1);
  v1 = a1[2];
  v2[4] = _ZN17CCanToyotaPriusLz9calcRadarEh(a0,(uint1)v1);
  v3 = _ZN17CCanToyotaPriusLz9calcRadarEh(a0,(uint1)a1[3]);
  v2[5] = (int4)v3;
  v2[6] = _Z12GetTickCountv((int4)v3,(int4)((uint8)v3 >> 0x20));
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanToyotaPriusLz::DealSWKey @ 0x1db084
void CCanToyotaPriusLz::DealSWKey(void *a0,uint4 a1,int4 a2) // return-dupe x4
{
  unsigned int v1; // r1
  
  if (a2 != 1) {
    _ZN4CCan10DealVolKeyEiiii(a0,1,2,a1,a2 == 2,a1);
    return;
  }
  if (a1 != 0x14) { // branch-flip
    if (0x15 <= a1) { // branch-flip
      if (a1 != 0x1a) {
        if (0x1b <= a1) { // branch-flip
          if (0x1e < a1) {
            if (a1 != 0x87)
              return;
            v1 = 0x10000;
            _ZN4CCan15HandleKeyDirectEi(a0,v1); // return-dupe, tail-call
            return;
          }
          if (a1 <= 0x1b) {
            v1 = 0xd9;
            _ZN4CCan7GotoWinEi(a0,v1,1,a1); // return-dupe, tail-call
            return;
          }
        }
        else if (0x19 <= a1) {
          v1 = 0x10044; // return-dupe
          _ZN4CCan15HandleKeyDirectEi(a0,v1);
          return;
        }
        v1 = 0xd1;
        _ZN4CCan7GotoWinEi(a0,v1,1,a1);
        return;
      }
    }
    else {
      if (a1 == 8) {
        v1 = 0x10054;
        _ZN4CCan15HandleKeyDirectEi(a0,v1);
        return;
      }
      if (a1 <= 8) {
        if (a1 != 2) { // branch-flip
          if (a1 != 7) { // branch-flip
            if (a1 != 1)
              return;
            v1 = 0x10001;
          }
          else {
            v1 = 0x10005;
          }
        }
        else {
          v1 = 0x10002;
        }
        _ZN4CCan15HandleKeyDirectEi(a0,v1);
        return;
      }
      if (a1 == 10) {
        v1 = 0x10004;
        _ZN4CCan15HandleKeyDirectEi(a0,v1);
        return;
      }
      if (a1 <= 9) {
        _ZN4CCan9GetBtInfoEv();
        if (((uint1 *)a0)[0xbd0] <= 1)
          return;
        v1 = 0x10003;
        _ZN4CCan15HandleKeyDirectEi(a0,v1);
        return;
      }
      if (a1 != 0x13)
        return;
    }
    v1 = 0x10043;
  }
  else {
    v1 = 0x10044;
  }
  _ZN4CCan15HandleKeyDirectEi(a0,v1);
  return;
}


// Function: CCanToyotaPriusLz::DealPKey @ 0x1db15c
void CCanToyotaPriusLz::DealPKey(unsigned int a0,unsigned int a1,int4 a2) // return-dupe
{
  unsigned int v1; // r1
  
  if (a2 == 1) {
    switch(a1) {
      case 1:
      case 2:
      case 3:
      case 4:
      case 6:
      case 0x1c:
      case 0x1d:
      case 0x1e:
        _ZN4CCan7GotoWinEi(a0,0xd1); // tail-call
        return;
      case 5:
        v1 = 0x1001b;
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


// Function: CCanToyotaPriusLz::DealDiscInfo @ 0x1db1c0
void CCanToyotaPriusLz::DealDiscInfo(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x3d0] = 1;
  ((unsigned int *)a0)[0x3d1] = 1;
  ((uint4 *)a0)[0x3d2] = (uint4)*a1;
  ((uint4 *)a0)[0x3d3] = (uint4)(a1[1] >> 4);
  ((uint4 *)a0)[0x3d4] = a1[2] & 0xf;
  return;
}


// Function: CCanToyotaPriusLz::DealMediaInfo @ 0x1db1e4
void CCanToyotaPriusLz::DealMediaInfo(void *a0,uint1 *a1,unsigned int a2,unsigned int a3) // return-dupe x3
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
  if ((dat_25c078 != v4) && (dat_25c078 = v4, v4 - 1 <= 1))
    _ZN4CCan7GotoWinEi(a0,0xd1,0x25c078,v4 - 1,a3);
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


// Function: CCanToyotaPriusLz::DealBaseInfo @ 0x1db374
void CCanToyotaPriusLz::DealBaseInfo(void *a0,uint1 *a1)
{
  ((char *)a0)[0x438] = 1;
  ((char *)a0)[0x439] = 1;
  ((uint1 *)a0)[0x43b] = *a1 >> 7;
  ((uint1 *)a0)[0x43a] = (uint1)(((uint4)*a1 << 0x19) >> 0x1f);
  ((uint1 *)a0)[0x43d] = (uint1)(((uint4)*a1 << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0x43c] = (uint1)(((uint4)*a1 << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0x43e] = (uint1)(((uint4)*a1 << 0x1c) >> 0x1f);
  if (((uint1 *)a0)[0x1078] != (*a1 & 0xf8)) {
    ((uint1 *)a0)[0x1078] = *a1 & 0xf8;
    _ZN4CCan7GotoWinEi(a0,0x80); // tail-call
    return;
  }
  return;
}


// Function: CCanToyotaPriusLz::Temp2Str @ 0x1db3d0
void CCanToyotaPriusLz::Temp2Str(void *a0,int4 a1,int4 a2)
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
        if ((a2) || (_Z6GetYw3v())) {
          v5 = 63.5;
          v4 = 0.9;
          v2 = 0x22c0ae;
        }
        else {
          v4 = 0.5;
          v5 = 17.5;
          v2 = 0x22c0bc;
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


// Function: CCanToyotaPriusLz::DealAC @ 0x1db490
unsigned int CCanToyotaPriusLz::DealAC(void *a0,uint1 *a1) // return-dupe, ternary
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
  __android_log_print(3,"[lgb]CanNative","m_OutTemp.Val = %d",((unsigned int *)a0)[0x116]);
  memset((void *)((int4)a0 + 0x184),0,0x158);
  ((unsigned int *)a0)[0x61] = 1;
  ((uint4 *)a0)[0x62] = (uint4)(*a1 >> 7);
  ((uint4 *)a0)[99] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[100] = (*a1 & 0x3f) >> 5;
  ((uint4 *)a0)[0x66] = (*a1 & 0xf) >> 3;
  ((uint4 *)a0)[0x67] = (*a1 & 7) >> 2;
  ((uint4 *)a0)[0x68] = (*a1 & 3) >> 1;
  ((uint4 *)a0)[0x6f] = (uint4)(a1[1] >> 7);
  ((uint4 *)a0)[0x73] = (a1[1] & 0x7f) >> 6;
  ((uint4 *)a0)[0x74] = (a1[1] & 0x3f) >> 5;
  v1 = a1[1];
  a1[1] = v1 & 0xef;
  ((uint4 *)a0)[0x75] = v1 & 7;
  ((uint4 *)a0)[0x77] = (uint4)a1[2];
  ((uint4 *)a0)[0x78] = (uint4)a1[3];
  ((uint4 *)a0)[0x6c] = (a1[4] & 0x7f) >> 6;
  ((uint4 *)a0)[0x65] = (a1[4] & 0x3f) >> 5;
  _ZN17CCanToyotaPriusLz8Temp2StrEii(a0,1,a1[4] & 1);
  _ZN17CCanToyotaPriusLz8Temp2StrEii(a0,0,a1[4] & 1);
  if (!memcmp(a1,(void *)((int4)a0 + 0x1070),5))
    return 0;
  memcpy((void *)((int4)a0 + 0x1070),a1,5);
  _ZN4CCan8HandleACEv(a0);
  return 0;
}


// Function: CCanToyotaPriusLz::DealEPS @ 0x1db5bc
void CCanToyotaPriusLz::DealEPS(void *a0,char *a1,unsigned int a2,unsigned int a3) // return-dupe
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
    if (-0x17c <= ((int2 *)a0)[0x221]) goto label_1db602;
    v4 = 0xfe84;
  }
  ((unsigned short *)a0)[0x221] = v4;
label_1db602:
  v2 = __aeabi_idiv(((int2 *)a0)[0x221] * 0x438,0x17c,(uint1)v1,0x438,a3);
  ((int2 *)a0)[0x221] = v2;
  if (v2 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v2;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanToyotaPriusLz::DealVer @ 0x1db630
void CCanToyotaPriusLz::DealVer(void *a0,char *a1)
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


// Function: CCanToyotaPriusLz::DealAmp @ 0x1db668
void CCanToyotaPriusLz::DealAmp(void *a0,uint1 *a1,unsigned int a2,unsigned int a3)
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
  if (((uint1 *)a0)[0x1079] != v2) {
    ((uint1 *)a0)[0x1079] = v1;
    _ZN4CCan7GotoWinEi(a0,0xd5,(int4)a0 + 0x1040,v2,a3);
  }
  ((uint4 *)a0)[0x3cf] = (a1[4] & 0x3f) >> 4;
  return;
}


// Function: CCanToyotaPriusLz::DealHybrid @ 0x1db6e2
void CCanToyotaPriusLz::DealHybrid(int4 a0,uint1 *a1)
{
  *(unsigned int *)(a0 + 0x1048) = 1;
  *(unsigned int *)(a0 + 0x104c) = 1;
  *(uint4 *)(a0 + 0x1050) = *a1 & 0xf;
  *(uint4 *)(a0 + 0x1054) = (uint4)(*a1 >> 7);
  *(uint4 *)(a0 + 0x1058) = a1[1] & 1;
  *(uint4 *)(a0 + 0x105c) = (a1[1] & 3) >> 1;
  *(uint4 *)(a0 + 0x1060) = (a1[1] & 7) >> 2;
  *(uint4 *)(a0 + 0x1064) = (a1[1] & 0xf) >> 3;
  *(uint4 *)(a0 + 0x1068) = (a1[1] & 0x1f) >> 4;
  *(uint4 *)(a0 + 0x106c) = (a1[1] & 0x3f) >> 5;
  return;
}


// Function: CCanToyotaPriusLz::DealSpeedInfo @ 0x1db730
void CCanToyotaPriusLz::DealSpeedInfo(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[5] = 1;
  ((unsigned int *)a0)[6] = 1;
  ((int4 *)a0)[10] = (int4)((uint4)*a1 + (uint4)a1[1] * 0x100) >> 4;
  return;
}


// Function: CCanToyotaPriusLz::DealRpmInfo @ 0x1db744
void CCanToyotaPriusLz::DealRpmInfo(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[5] = 1;
  ((unsigned int *)a0)[6] = 1;
  ((int4 *)a0)[0xb] = (uint4)*a1 + (uint4)a1[1] * 0x100;
  return;
}


// Function: CCanToyotaPriusLz::DealTrafficInfo @ 0x1db756
void CCanToyotaPriusLz::DealTrafficInfo(void *a0,uint1 *a1)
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


// Function: CCanToyotaPriusLz::HandleCanCmd @ 0x1db792
unsigned int CCanToyotaPriusLz::HandleCanCmd(unsigned int a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x15
{
  uint1 v1;
  int4 v2; // r1
  unsigned int v3; // r2
  
  v2 = (int4)a1 + 3;
  v1 = ((uint1 *)a1)[1];
  if (v1 == 0x29) {
    _ZN17CCanToyotaPriusLz7DealEPSEPh(a0,v2,a1,0x29,a3);
    return 0;
  }
  if (0x29 < v1) {
    if (v1 == 0x50) {
      _ZN17CCanToyotaPriusLz11DealRpmInfoEPh(a0,v2);
      return 0;
    }
    if (0x50 < v1) {
      if (v1 == 0x62) {
        _ZN17CCanToyotaPriusLz13DealMediaInfoEPh(a0,v2,0x62);
        return 0;
      }
      if (v1 != 100) {
        if (v1 != 0x61)
          return 0;
        _ZN17CCanToyotaPriusLz12DealDiscInfoEPh(a0,v2);
        return 0;
      }
      _ZN17CCanToyotaPriusLz8DealPKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
      return 0;
    }
    if (v1 == 0x31) {
      _ZN17CCanToyotaPriusLz7DealAmpEPh(a0,v2,0x31);
      return 0;
    }
    if (v1 != 0x35) {
      if (v1 != 0x30)
        return 0;
      _ZN17CCanToyotaPriusLz7DealVerEPh(a0,v2,0x30);
      return 0;
    }
    _ZN17CCanToyotaPriusLz15DealTrafficInfoEPh(a0,v2);
    return 0;
  }
  if (v1 == 0x1f) {
    _ZN17CCanToyotaPriusLz10DealHybridEPh(a0,v2);
    return 0;
  }
  if (v1 <= 0x1f) {
    if (v1 != 0x1d) { // branch-flip
      if (v1 <= 0x1d) {
        if (v1 != 0x16)
          return 0;
        _ZN17CCanToyotaPriusLz13DealSpeedInfoEPh(a0,v2);
        return 0;
      }
      v3 = 0;
    }
    else {
      v3 = 1;
    }
    _ZN17CCanToyotaPriusLz9dealRadarEPhi(a0,v2,v3);
    return 0;
  }
  if (v1 == 0x24) {
    _ZN17CCanToyotaPriusLz12DealBaseInfoEPh(a0,v2);
    return 0;
  }
  if (v1 != 0x28) {
    if (v1 != 0x20)
      return 0;
    _ZN17CCanToyotaPriusLz9DealSWKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
    return 0;
  }
  _ZN17CCanToyotaPriusLz6DealACEPh(a0,v2);
  return 0;
}


// Function: CCanToyotaPriusLz::DealCarType @ 0x1db846
void CCanToyotaPriusLz::DealCarType(int4 *a0)
{
  int4 v1; // r0
  
  v1 = _ZNK4CCan13GetCanSubTypeEv(a0);
  (**(code **)(*a0 + 0x30))(a0,0xe2,v1 + 0x66U & 0xff);
  return;
}


// Function: CCanToyotaPriusLz::QueryEps @ 0x1db872
void CCanToyotaPriusLz::QueryEps(void *a0)
{
  uint4 v1; // r0
  unsigned long long v2;
  
  v2 = _Z16Can_IsAvmCamModev();
  if ((((int4)v2) && (v1 = _Z12GetTickCountv((int4)v2,(int4)((uint8)v2 >> 0x20)), ((int4 *)a0)[0x112] + 400U < v1)) && (((int4 *)a0)[0x113] + 300U < v1)) {
    ((uint4 *)a0)[0x113] = v1;
    _ZN17CCanToyotaPriusLz5QueryEhh(a0,0x29,0); // tail-call
    return;
  }
  return;
}


// Function: CCanToyotaPriusLz::SendSourceInfo @ 0x1db8ac
unsigned int CCanToyotaPriusLz::SendSourceInfo(unsigned int a0)
{
  _ZN17CCanToyotaPriusLz8QueryEpsEv(a0);
  return 0;
}


// Function: CCanToyotaPriusLz::Start @ 0x1db904
unsigned int CCanToyotaPriusLz::Start(int4 *a0)
{
  (**(code **)(*a0 + 0x18))();
  _Z5Sleepi(10);
  (**(code **)(*a0 + 0x18))(a0);
  _Z5Sleepi(10);
  _ZN17CCanToyotaPriusLz11DealCarTypeEv(a0);
  _Z5Sleepi(10);
  _ZN17CCanToyotaPriusLz8SpeedCmdEh(a0,0);
  _Z5Sleepi(10);
  _ZN17CCanToyotaPriusLz6RpmCmdEh(a0,0);
  return 0;
}

