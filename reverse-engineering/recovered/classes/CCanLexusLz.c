// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanLexusLz::CarSet @ 0x196ace
void CCanLexusLz::CarSet(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x84,a1,a2,a3);
  return;
}


// Function: CCanLexusLz::Query @ 0x196a66
void CCanLexusLz::Query(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x90,a1,a2,a3);
  return;
}


// Function: CCanLexusLz::UsbCmd @ 0x196abc
void CCanLexusLz::UsbCmd(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0xc5,a1,a2,a3);
  return;
}


// Function: CCanLexusLz::AirKey @ 0x196aee
void CCanLexusLz::AirKey(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0xe0,a1,a2,a3);
  return;
}


// Function: CCanLexusLz::SwModeSet @ 0x196ae0
void CCanLexusLz::SwModeSet(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x30))(a0,0xe3,a1,*(code **)(*a0 + 0x30),a3);
  return;
}


// Function: CCanLexusLz::SpeedCmd @ 0x196b00
void CCanLexusLz::SpeedCmd(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x30))(a0,0x89,a1,*(code **)(*a0 + 0x30),a3);
  return;
}


// Function: CCanLexusLz::RpmCmd @ 0x196b0e
void CCanLexusLz::RpmCmd(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x30))(a0,0x8a,a1,*(code **)(*a0 + 0x30),a3);
  return;
}


// Function: CCanLexusLz::CCanLexusLz @ 0x196190
unsigned int * CCanLexusLz::CCanLexusLz(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x24d3d0;
  _ZN4CCan10SetCanTypeEj(a0,0xcd);
  _ZN4CCan13SetSubTypeMaxEj(a0,0xc);
  a0[0x109] = 1;
  a0[0x108] = 1;
  a0[0x10b] = 1;
  memset(&a0[0x3c6],0,0x28);
  *(char *)&a0[0x41e] = 0;
  memset(&a0[0x41c],0,8);
  memset(&a0[0x3d0],0,0x28);
  memset(&a0[0x3da],0,0x14);
  memset(&a0[0x3df],0,0xf4);
  ((char *)a0)[0x1079] = 0;
  return a0;
}


// Function: CCanLexusLz::Stop @ 0x19615c
unsigned int CCanLexusLz::Stop(void)
{
  return 0;
}


// Function: CCanLexusLz::~CCanLexusLz @ 0x196160
unsigned int * CCanLexusLz::~CCanLexusLz(unsigned int *a0)
{
  *a0 = 0x24d3d0;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanLexusLz::~CCanLexusLz @ 0x19617c
unsigned int CCanLexusLz::~CCanLexusLz(unsigned int a0)
{
  _ZN11CCanLexusLzD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanLexusLz::calcRadar @ 0x19621c
char CCanLexusLz::calcRadar(unsigned int a0,int4 a1)
{
  uint4 v1; // r1
  
  v1 = a1 - 1U & 0xff;
  if (v1 <= 3)
    return *(char *)(v1 + 0x2447cc);
  return 0;
}


// Function: CCanLexusLz::dealRadar @ 0x196234
void CCanLexusLz::dealRadar(void *a0,char *a1,int4 a2)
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
  v2[2] = _ZN11CCanLexusLz9calcRadarEh(a0,(uint1)v1);
  v1 = a1[1];
  v2[3] = _ZN11CCanLexusLz9calcRadarEh(a0,(uint1)v1);
  v1 = a1[2];
  v2[4] = _ZN11CCanLexusLz9calcRadarEh(a0,(uint1)v1);
  v3 = _ZN11CCanLexusLz9calcRadarEh(a0,(uint1)a1[3]);
  v2[5] = (int4)v3;
  v2[6] = _Z12GetTickCountv((int4)v3,(int4)((uint8)v3 >> 0x20));
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanLexusLz::DealSWKey @ 0x196290
void CCanLexusLz::DealSWKey(void *a0,uint4 a1,int4 a2) // return-dupe x5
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


// Function: CCanLexusLz::DealUsbInfo @ 0x196344
void CCanLexusLz::DealUsbInfo(void *a0,uint1 *a1) // return-dupe
{
  uint4 v1; // r3
  
  memset((void *)((int4)a0 + 0xf18),0,0x28);
  ((unsigned int *)a0)[0x3c6] = 1;
  ((unsigned int *)a0)[0x3c7] = 1;
  ((uint4 *)a0)[0x3c8] = *a1 & 0xf;
  v1 = (*a1 & 0x3f) >> 4;
  ((uint4 *)a0)[0x3c9] = v1;
  if (2 <= v1 - 1)
    return;
  ((uint4 *)a0)[0x3ca] = (uint4)a1[2];
  ((uint4 *)a0)[0x3cb] = (uint4)a1[3];
  ((int4 *)a0)[0x3cc] = (uint4)a1[5] + (uint4)a1[4] * 0x100;
  ((int4 *)a0)[0x3cd] = (uint4)a1[7] + (uint4)a1[6] * 0x100;
  if (v1 == 2)
    ((uint4 *)a0)[0x3ce] = (uint4)a1[8];
  ((uint4 *)a0)[0x3cf] = (uint4)a1[9];
  return;
}


// Function: CCanLexusLz::DealDiscInfo @ 0x1963b2
void CCanLexusLz::DealDiscInfo(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x3da] = 1;
  ((unsigned int *)a0)[0x3db] = 1;
  ((uint4 *)a0)[0x3dc] = (uint4)*a1;
  ((uint4 *)a0)[0x3dd] = (uint4)(a1[1] >> 4);
  ((uint4 *)a0)[0x3de] = a1[2] & 0xf;
  return;
}


// Function: CCanLexusLz::DealMediaInfo @ 0x1963d8
void CCanLexusLz::DealMediaInfo(void *a0,uint1 *a1,unsigned int a2,unsigned int a3) // return-dupe x3
{
  uint1 *v1;
  uint1 *v2;
  uint1 v3;
  uint4 v4; // r3
  int4 v5; // r3
  int4 v6;
  
  ((unsigned int *)a0)[0x3df] = 1;
  ((unsigned int *)a0)[0x3e0] = 1;
  v4 = *a1;
  ((uint4 *)a0)[0x3e1] = v4;
  if ((dat_25bed4 != v4) && (dat_25bed4 = v4, v4 - 1 <= 1))
    _ZN4CCan7GotoWinEi(a0,0xd1,0x25bed4,v4 - 1,a3);
  if (((int4 *)a0)[0x3e1] != 1) {
    if (((int4 *)a0)[0x3e1] != 2)
      return;
    ((unsigned int *)a0)[0x40f] = 1;
    ((unsigned int *)a0)[0x410] = 1;
    ((uint4 *)a0)[0x411] = a1[2] & 0xf;
    ((uint4 *)a0)[0x412] = (uint4)(a1[3] >> 4);
    ((uint4 *)a0)[0x413] = a1[3] & 0xf;
    ((int4 *)a0)[0x414] = (uint4)a1[4] + (uint4)a1[5] * 0x100;
    ((int4 *)a0)[0x415] = (uint4)a1[6] + (uint4)a1[7] * 0x100;
    ((uint4 *)a0)[0x416] = (uint4)a1[8];
    ((uint4 *)a0)[0x417] = (uint4)a1[9];
    ((uint4 *)a0)[0x418] = (uint4)a1[10];
    ((uint4 *)a0)[0x419] = (uint4)a1[0xb];
    ((uint4 *)a0)[0x41a] = (uint4)a1[0xc];
    ((uint4 *)a0)[0x41b] = (uint4)a1[0xd];
    return;
  }
  if (!a1[1]) {
    ((unsigned int *)a0)[0x3e2] = 1;
    ((unsigned int *)a0)[0x3e3] = 1;
    ((uint4 *)a0)[0x3e4] = (uint4)a1[2];
    ((uint4 *)a0)[0x3e5] = (uint4)(a1[3] >> 7);
    ((uint4 *)a0)[0x3e6] = (a1[3] & 0x3f) >> 5;
    ((uint4 *)a0)[999] = a1[3] & 0xf;
    ((int4 *)a0)[1000] = (uint4)a1[4] + (uint4)a1[5] * 0x100;
    return;
  }
  if (a1[1] != 1)
    return;
  ((unsigned int *)a0)[0x3e9] = 1;
  ((unsigned int *)a0)[0x3ea] = 1;
  v3 = a1[2];
  v6 = 0;
  if (!v3) {
    do {
      v1 = &a1[4];
      v5 = v6 + 4;
      v2 = &a1[3];
      a1 = &a1[2];
      *(uint4 *)((int4)a0 + v6 + 0xfac) = (uint4)*v2 + (uint4)*v1 * 0x100;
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
      *(uint4 *)((int4)a0 + v6 + 0xfc4) = (uint4)*v2 + (uint4)*v1 * 0x100;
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
      *(uint4 *)((int4)a0 + v6 + 0xfdc) = (uint4)*v2 + (uint4)*v1 * 0x100;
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
        *(uint4 *)((int4)a0 + v6 + 0x100c) = (uint4)*v2 + (uint4)*v1 * 0x100;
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
      *(uint4 *)((int4)a0 + v6 + 0x1024) = (uint4)*v2 + (uint4)*v1 * 0x100;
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
    *(uint4 *)((int4)a0 + v6 + 0xff4) = (uint4)*v2 + (uint4)*v1 * 0x100;
    v6 = v5;
  } while (v5 != 0x18);
  return;
}


// Function: CCanLexusLz::DealBaseInfo @ 0x19656c
void CCanLexusLz::DealBaseInfo(void *a0,uint1 *a1)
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


// Function: CCanLexusLz::Temp2Str @ 0x1965c8
void CCanLexusLz::Temp2Str(void *a0,int4 a1,int4 a2)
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


// Function: CCanLexusLz::DealAC @ 0x196688
unsigned int CCanLexusLz::DealAC(void *a0,uint1 *a1) // return-dupe, ternary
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
  ((uint4 *)a0)[0x6c] = (uint4)(a1[4] >> 7);
  ((uint4 *)a0)[0x69] = (a1[4] & 0x7f) >> 6;
  ((uint4 *)a0)[0x65] = (a1[4] & 0x3f) >> 5;
  _ZN11CCanLexusLz8Temp2StrEii(a0,1,a1[4] & 1);
  _ZN11CCanLexusLz8Temp2StrEii(a0,0,a1[4] & 1);
  if (!memcmp(a1,(void *)((int4)a0 + 0x1070),5))
    return 0;
  memcpy((void *)((int4)a0 + 0x1070),a1,5);
  _ZN4CCan8HandleACEv(a0);
  return 0;
}


// Function: CCanLexusLz::DealEPS @ 0x1967bc
void CCanLexusLz::DealEPS(void *a0,char *a1,unsigned int a2,unsigned int a3) // return-dupe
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
    if (-0x17c <= ((int2 *)a0)[0x221]) goto label_196802;
    v4 = 0xfe84;
  }
  ((unsigned short *)a0)[0x221] = v4;
label_196802:
  v2 = __aeabi_idiv(((int2 *)a0)[0x221] * 0x438,0x17c,(uint1)v1,0x438,a3);
  ((int2 *)a0)[0x221] = v2;
  if (v2 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v2;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanLexusLz::DealVer @ 0x196830
void CCanLexusLz::DealVer(void *a0,char *a1)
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


// Function: CCanLexusLz::DealAmp @ 0x196868
void CCanLexusLz::DealAmp(void *a0,uint1 *a1,unsigned int a2,unsigned int a3)
{
  uint1 v1;
  uint4 v2; // r3
  
  ((unsigned int *)a0)[0x3d0] = 1;
  ((unsigned int *)a0)[0x3d1] = 1;
  ((uint4 *)a0)[0x3d2] = (uint4)(*a1 >> 4);
  ((uint4 *)a0)[0x3d3] = *a1 & 0xf;
  ((uint4 *)a0)[0x3d4] = (uint4)(a1[1] >> 4);
  ((uint4 *)a0)[0x3d5] = a1[1] & 0xf;
  ((uint4 *)a0)[0x3d6] = (uint4)(a1[2] >> 4);
  ((uint4 *)a0)[0x3d7] = (uint4)((a1[2] & 0xf) == 8);
  v1 = a1[3];
  v2 = v1;
  ((uint4 *)a0)[0x3d8] = v2;
  if (((uint1 *)a0)[0x1079] != v2) {
    ((uint1 *)a0)[0x1079] = v1;
    _ZN4CCan7GotoWinEi(a0,0xd5,(int4)a0 + 0x1040,v2,a3);
  }
  ((uint4 *)a0)[0x3d9] = (a1[4] & 0x3f) >> 4;
  return;
}


// Function: CCanLexusLz::DealSpeedInfo @ 0x1968e2
void CCanLexusLz::DealSpeedInfo(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[5] = 1;
  ((unsigned int *)a0)[6] = 1;
  ((int4 *)a0)[10] = (int4)((uint4)*a1 + (uint4)a1[1] * 0x100) >> 4;
  return;
}


// Function: CCanLexusLz::DealRpmInfo @ 0x1968f6
void CCanLexusLz::DealRpmInfo(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[5] = 1;
  ((unsigned int *)a0)[6] = 1;
  ((int4 *)a0)[0xb] = (uint4)*a1 + (uint4)a1[1] * 0x100;
  return;
}


// Function: CCanLexusLz::HandleCanCmd @ 0x196908
unsigned int CCanLexusLz::HandleCanCmd(unsigned int a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x9
{
  uint1 v1;
  int4 v2; // r1
  unsigned int v3; // r2
  
  v2 = (int4)a1 + 3;
  v1 = ((uint1 *)a1)[1];
  if (v1 == 0x28) {
    _ZN11CCanLexusLz6DealACEPh(a0,v2,a1,0x28,a3);
    return 0;
  }
  if (0x28 < v1) {
    if (v1 == 0x31) {
      _ZN11CCanLexusLz7DealAmpEPh(a0,v2,0x31);
      return 0;
    }
    if (0x31 < v1) {
      if (v1 == 0x61) {
        _ZN11CCanLexusLz12DealDiscInfoEPh(a0,v2);
        return 0;
      }
      if (v1 != 0x62) {
        if (v1 != 0x50)
          return 0;
        _ZN11CCanLexusLz11DealRpmInfoEPh(a0,v2);
        return 0;
      }
      _ZN11CCanLexusLz13DealMediaInfoEPh(a0,v2,0x62);
      return 0;
    }
    if (v1 == 0x29) {
      _ZN11CCanLexusLz7DealEPSEPh();
      return 0;
    }
    if (v1 != 0x30)
      return 0;
    _ZN11CCanLexusLz7DealVerEPh(a0,v2,0x30);
    return 0;
  }
  if (v1 != 0x1e) { // branch-flip
    if (0x1e < v1) {
      if (v1 == 0x21) {
        _ZN11CCanLexusLz11DealUsbInfoEPh(a0,v2,0x21);
        return 0;
      }
      if (v1 != 0x24) {
        if (v1 != 0x20)
          return 0;
        _ZN11CCanLexusLz9DealSWKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
        return 0;
      }
      _ZN11CCanLexusLz12DealBaseInfoEPh(a0,v2);
      return 0;
    }
    if (v1 == 0x16) {
      _ZN11CCanLexusLz13DealSpeedInfoEPh(a0,v2);
      return 0;
    }
    if (v1 != 0x1d)
      return 0;
    v3 = 1;
  }
  else {
    v3 = 0;
  }
  _ZN11CCanLexusLz9dealRadarEPhi(a0,v2,v3);
  return 0;
}


// Function: CCanLexusLz::DealCarType @ 0x1969a6
void CCanLexusLz::DealCarType(int4 *a0,unsigned int a1,unsigned int a2) // return-dupe
{
  unsigned int v1; // r2
  unsigned long long v2;
  
  if (_ZNK4CCan13GetCanSubTypeEv(a0,a1,a2) != 1) { // branch-flip
    if (_ZNK4CCan13GetCanSubTypeEv(a0) != 2) { // branch-flip
      if (_ZNK4CCan13GetCanSubTypeEv(a0) != 3) { // branch-flip
        if (_ZNK4CCan13GetCanSubTypeEv(a0) != 4) { // branch-flip
          if (_ZNK4CCan13GetCanSubTypeEv(a0) != 5) { // branch-flip
            v2 = _ZNK4CCan13GetCanSubTypeEv(a0);
            v1 = 0x50;
            if ((int4)v2) {
              if (_ZNK4CCan13GetCanSubTypeEv(a0,(int4)((uint8)v2 >> 0x20),0x50) != 6) { // branch-flip
                if (_ZNK4CCan13GetCanSubTypeEv(a0) != 7) { // branch-flip
                  if (_ZNK4CCan13GetCanSubTypeEv(a0) != 8) { // branch-flip
                    if (_ZNK4CCan13GetCanSubTypeEv(a0) != 9) { // branch-flip
                      if (_ZNK4CCan13GetCanSubTypeEv(a0) != 10) { // branch-flip
                        if (_ZNK4CCan13GetCanSubTypeEv(a0) != 0xb) { // branch-flip
                          v1 = 0x65;
                          if (_ZNK4CCan13GetCanSubTypeEv(a0) != 0xc)
                            return;
                        }
                        else {
                          v1 = 100;
                        }
                      }
                      else {
                        v1 = 99;
                      }
                    }
                    else {
                      v1 = 0x62;
                    }
                  }
                  else {
                    v1 = 0x61;
                  }
                }
                else {
                  v1 = 0x60;
                }
              }
              else {
                v1 = 0x51;
              }
            }
          }
          else {
            v1 = 0x41;
          }
        }
        else {
          v1 = 0x31;
        }
      }
      else {
        v1 = 0x30;
      }
    }
    else {
      v1 = 0x21;
    }
  }
  else {
    v1 = 0x20;
  }
  (**(code **)(*a0 + 0x30))(a0,0xe2,v1);
  return;
}


// Function: CCanLexusLz::QueryEps @ 0x196a78
void CCanLexusLz::QueryEps(void *a0)
{
  uint4 v1; // r0
  unsigned long long v2;
  
  v2 = _Z16Can_IsAvmCamModev();
  if ((((int4)v2) && (v1 = _Z12GetTickCountv((int4)v2,(int4)((uint8)v2 >> 0x20)), ((int4 *)a0)[0x112] + 400U < v1)) && (((int4 *)a0)[0x113] + 300U < v1)) {
    ((uint4 *)a0)[0x113] = v1;
    _ZN11CCanLexusLz5QueryEhh(a0,0x29,0); // tail-call
    return;
  }
  return;
}


// Function: CCanLexusLz::SendSourceInfo @ 0x196ab2
unsigned int CCanLexusLz::SendSourceInfo(unsigned int a0)
{
  _ZN11CCanLexusLz8QueryEpsEv(a0);
  return 0;
}


// Function: CCanLexusLz::Start @ 0x196b1c
unsigned int CCanLexusLz::Start(int4 *a0)
{
  _ZN4CCan10DisconnectEv();
  _Z5Sleepi(10);
  (**(code **)(*a0 + 0x18))(a0);
  _Z5Sleepi(10);
  _ZN11CCanLexusLz11DealCarTypeEv(a0);
  _Z5Sleepi(10);
  _ZN11CCanLexusLz8SpeedCmdEh(a0,0);
  _Z5Sleepi(10);
  _ZN11CCanLexusLz6RpmCmdEh(a0,0);
  return 0;
}

