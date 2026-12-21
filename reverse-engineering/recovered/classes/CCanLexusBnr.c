// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanLexusBnr::CarSet @ 0x1d0c1a
void CCanLexusBnr::CarSet(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x84,a1,a2,a3);
  return;
}


// Function: CCanLexusBnr::Query @ 0x1d0bf6
void CCanLexusBnr::Query(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x90,a1,a2,a3);
  return;
}


// Function: CCanLexusBnr::UsbCmd @ 0x1d0c08
void CCanLexusBnr::UsbCmd(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0xc5,a1,a2,a3);
  return;
}


// Function: CCanLexusBnr::AirKey @ 0x1d0c3a
void CCanLexusBnr::AirKey(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0xe0,a1,a2,a3);
  return;
}


// Function: CCanLexusBnr::SwModeSet @ 0x1d0c2c
void CCanLexusBnr::SwModeSet(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x30))(a0,0xe3,a1,*(code **)(*a0 + 0x30),a3);
  return;
}


// Function: CCanLexusBnr::SpeedCmd @ 0x1d0c4c
void CCanLexusBnr::SpeedCmd(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x30))(a0,0x89,a1,*(code **)(*a0 + 0x30),a3);
  return;
}


// Function: CCanLexusBnr::RpmCmd @ 0x1d0c5a
void CCanLexusBnr::RpmCmd(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x30))(a0,0x8a,a1,*(code **)(*a0 + 0x30),a3);
  return;
}


// Function: CCanLexusBnr::CCanLexusBnr @ 0x1d03bc
unsigned int * CCanLexusBnr::CCanLexusBnr(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x250370;
  _ZN4CCan10SetCanTypeEj(a0,0x154);
  _ZN4CCan13SetSubTypeMaxEj(a0,3);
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


// Function: CCanLexusBnr::Stop @ 0x1d0382
unsigned int CCanLexusBnr::Stop(void)
{
  return 0;
}


// Function: CCanLexusBnr::SendSourceInfo @ 0x1d0386
unsigned int CCanLexusBnr::SendSourceInfo(void)
{
  return 0;
}


// Function: CCanLexusBnr::~CCanLexusBnr @ 0x1d038c
unsigned int * CCanLexusBnr::~CCanLexusBnr(unsigned int *a0)
{
  *a0 = 0x250370;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanLexusBnr::~CCanLexusBnr @ 0x1d03a8
unsigned int CCanLexusBnr::~CCanLexusBnr(unsigned int a0)
{
  _ZN12CCanLexusBnrD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanLexusBnr::calcRadar @ 0x1d0448
char CCanLexusBnr::calcRadar(unsigned int a0,int4 a1)
{
  uint4 v1; // r1
  
  v1 = a1 - 1U & 0xff;
  if (v1 <= 3)
    return *(char *)(v1 + 0x245cf3);
  return 0;
}


// Function: CCanLexusBnr::dealRadar @ 0x1d0460
void CCanLexusBnr::dealRadar(void *a0,char *a1,int4 a2)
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
  v2[2] = _ZN12CCanLexusBnr9calcRadarEh(a0,(uint1)v1);
  v1 = a1[1];
  v2[3] = _ZN12CCanLexusBnr9calcRadarEh(a0,(uint1)v1);
  v1 = a1[2];
  v2[4] = _ZN12CCanLexusBnr9calcRadarEh(a0,(uint1)v1);
  v3 = _ZN12CCanLexusBnr9calcRadarEh(a0,(uint1)a1[3]);
  v2[5] = (int4)v3;
  v2[6] = _Z12GetTickCountv((int4)v3,(int4)((uint8)v3 >> 0x20));
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanLexusBnr::DealSWKey @ 0x1d04bc
void CCanLexusBnr::DealSWKey(void *a0,uint4 a1,int4 a2) // return-dupe x5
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


// Function: CCanLexusBnr::DealUsbInfo @ 0x1d0570
void CCanLexusBnr::DealUsbInfo(void *a0,uint1 *a1) // return-dupe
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


// Function: CCanLexusBnr::DealDiscInfo @ 0x1d05de
void CCanLexusBnr::DealDiscInfo(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x3da] = 1;
  ((unsigned int *)a0)[0x3db] = 1;
  ((uint4 *)a0)[0x3dc] = (uint4)*a1;
  ((uint4 *)a0)[0x3dd] = (uint4)(a1[1] >> 4);
  ((uint4 *)a0)[0x3de] = a1[2] & 0xf;
  return;
}


// Function: CCanLexusBnr::DealMediaInfo @ 0x1d0604
void CCanLexusBnr::DealMediaInfo(void *a0,uint1 *a1,unsigned int a2,unsigned int a3) // return-dupe x3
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
  if ((dat_25c050 != v4) && (dat_25c050 = v4, v4 - 1 <= 1))
    _ZN4CCan7GotoWinEi(a0,0xd1,0x25c050,v4 - 1,a3);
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


// Function: CCanLexusBnr::DealBaseInfo @ 0x1d0798
void CCanLexusBnr::DealBaseInfo(void *a0,uint1 *a1)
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


// Function: CCanLexusBnr::Temp2Str @ 0x1d07f8
void CCanLexusBnr::Temp2Str(void *a0,int4 a1,int4 a2)
{
  int4 v1;
  int4 v2; // r0
  uint4 v3; // r1
  unsigned int v4; // r1
  float8 v5; // d5
  float8 v6; // d6
  
  if (a1) { // branch-flip
    v3 = ((uint4 *)a0)[0x77];
    v2 = (int4)a0 + 0x1fc;
  }
  else {
    v3 = ((uint4 *)a0)[0x78];
    v2 = (int4)a0 + 0x204;
  }
  v3 &= 0x7f;
  if (v3) { // branch-flip
    if (v3 != 0x1f) { // branch-flip
      if (v3 - 1 <= 0x1c) {
        if (a2) { // branch-flip
          v6 = 63.5;
          v5 = 0.9;
          v1 = 0x1d0848;
        }
        else {
          v5 = 0.5;
          v6 = 17.5;
          v1 = 0x1d0856;
        }
        v6 = v6 + (float8)(int8)(int4)v3 * v5;
        sprintf(v2,&((char *)0x5b866)[v1],SUB84(v6,0),(int4)(((union { double from; unsigned long long to; }){ .from = v6 }).to >> 0x20));
        return;
      }
      v4 = 0x22c0ab;
    }
    else {
      v4 = 0x22c0a8;
    }
  }
  else {
    v4 = 0x22c0a5;
  }
  strcpy(v2,v4);
  return;
}


// Function: CCanLexusBnr::DealAC @ 0x1d0898
unsigned int CCanLexusBnr::DealAC(void *a0,uint1 *a1) // return-dupe, ternary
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
  _ZN12CCanLexusBnr8Temp2StrEii(a0,1,a1[4] & 1);
  _ZN12CCanLexusBnr8Temp2StrEii(a0,0,a1[4] & 1);
  if (!memcmp(a1,(void *)((int4)a0 + 0x1070),5))
    return 0;
  memcpy((void *)((int4)a0 + 0x1070),a1,5);
  _ZN4CCan8HandleACEv(a0);
  return 0;
}


// Function: CCanLexusBnr::DealEPS @ 0x1d09cc
void CCanLexusBnr::DealEPS(void *a0,char *a1,unsigned int a2,unsigned int a3) // return-dupe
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
    if (-0x17c <= ((int2 *)a0)[0x221]) goto label_1d0a12;
    v4 = 0xfe84;
  }
  ((unsigned short *)a0)[0x221] = v4;
label_1d0a12:
  v2 = __aeabi_idiv(((int2 *)a0)[0x221] * 0x438,0x17c,(uint1)v1,0x438,a3);
  ((int2 *)a0)[0x221] = v2;
  if (v2 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v2;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanLexusBnr::DealVer @ 0x1d0a40
void CCanLexusBnr::DealVer(void *a0,char *a1)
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


// Function: CCanLexusBnr::DealAmp @ 0x1d0a78
void CCanLexusBnr::DealAmp(void *a0,uint1 *a1,unsigned int a2,unsigned int a3)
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


// Function: CCanLexusBnr::DealSpeedInfo @ 0x1d0af2
void CCanLexusBnr::DealSpeedInfo(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[5] = 1;
  ((unsigned int *)a0)[6] = 1;
  ((int4 *)a0)[10] = (int4)((uint4)*a1 + (uint4)a1[1] * 0x100) >> 4;
  return;
}


// Function: CCanLexusBnr::DealRpmInfo @ 0x1d0b06
void CCanLexusBnr::DealRpmInfo(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[5] = 1;
  ((unsigned int *)a0)[6] = 1;
  ((int4 *)a0)[0xb] = (uint4)*a1 + (uint4)a1[1] * 0x100;
  return;
}


// Function: CCanLexusBnr::HandleCanCmd @ 0x1d0b18
unsigned int CCanLexusBnr::HandleCanCmd(unsigned int a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x9
{
  uint1 v1;
  int4 v2; // r1
  unsigned int v3; // r2
  
  v2 = (int4)a1 + 3;
  v1 = ((uint1 *)a1)[1];
  if (v1 == 0x28) {
    _ZN12CCanLexusBnr6DealACEPh(a0,v2,a1,0x28,a3);
    return 0;
  }
  if (0x28 < v1) {
    if (v1 == 0x31) {
      _ZN12CCanLexusBnr7DealAmpEPh(a0,v2,0x31);
      return 0;
    }
    if (0x31 < v1) {
      if (v1 == 0x61) {
        _ZN12CCanLexusBnr12DealDiscInfoEPh(a0,v2);
        return 0;
      }
      if (v1 != 0x62) {
        if (v1 != 0x50)
          return 0;
        _ZN12CCanLexusBnr11DealRpmInfoEPh(a0,v2);
        return 0;
      }
      _ZN12CCanLexusBnr13DealMediaInfoEPh(a0,v2,0x62);
      return 0;
    }
    if (v1 == 0x29) {
      _ZN12CCanLexusBnr7DealEPSEPh();
      return 0;
    }
    if (v1 != 0x30)
      return 0;
    _ZN12CCanLexusBnr7DealVerEPh(a0,v2,0x30);
    return 0;
  }
  if (v1 != 0x1e) { // branch-flip
    if (0x1e < v1) {
      if (v1 == 0x21) {
        _ZN12CCanLexusBnr11DealUsbInfoEPh(a0,v2,0x21);
        return 0;
      }
      if (v1 != 0x24) {
        if (v1 != 0x20)
          return 0;
        _ZN12CCanLexusBnr9DealSWKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
        return 0;
      }
      _ZN12CCanLexusBnr12DealBaseInfoEPh(a0,v2);
      return 0;
    }
    if (v1 == 0x16) {
      _ZN12CCanLexusBnr13DealSpeedInfoEPh(a0,v2);
      return 0;
    }
    if (v1 != 0x1d)
      return 0;
    v3 = 1;
  }
  else {
    v3 = 0;
  }
  _ZN12CCanLexusBnr9dealRadarEPhi(a0,v2,v3);
  return 0;
}


// Function: CCanLexusBnr::DealCarType @ 0x1d0bb6
void CCanLexusBnr::DealCarType(int4 *a0,unsigned int a1,unsigned int a2) // return-dupe
{
  unsigned int v1; // r2
  unsigned long long v2;
  
  v2 = _ZNK4CCan13GetCanSubTypeEv(a0,a1,a2);
  v1 = 0x20;
  if ((int4)v2) {
    if (_ZNK4CCan13GetCanSubTypeEv(a0,(int4)((uint8)v2 >> 0x20),0x20) != 1) { // branch-flip
      if (_ZNK4CCan13GetCanSubTypeEv(a0) != 2) { // branch-flip
        v1 = 0x31;
        if (_ZNK4CCan13GetCanSubTypeEv(a0) != 3)
          return;
      }
      else {
        v1 = 0x30;
      }
    }
    else {
      v1 = 0x21;
    }
  }
  (**(code **)(*a0 + 0x30))(a0,0xe2,v1);
  return;
}


// Function: CCanLexusBnr::Start @ 0x1d0c68
unsigned int CCanLexusBnr::Start(int4 *a0)
{
  _ZN4CCan10DisconnectEv();
  _Z5Sleepi(10);
  (**(code **)(*a0 + 0x18))(a0);
  _Z5Sleepi(10);
  _ZN12CCanLexusBnr11DealCarTypeEv(a0);
  _Z5Sleepi(10);
  _ZN12CCanLexusBnr8SpeedCmdEh(a0,0);
  _Z5Sleepi(10);
  _ZN12CCanLexusBnr6RpmCmdEh(a0,0);
  return 0;
}

