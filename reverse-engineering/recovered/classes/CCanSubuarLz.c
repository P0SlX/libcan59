// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanSubuarLz::CCanSubuarLz @ 0x1d47ac
unsigned int * CCanSubuarLz::CCanSubuarLz(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x2506d0;
  _ZN4CCan10SetCanTypeEj(a0,0x15d);
  *(char *)&a0[0x41e] = 0;
  memset((void *)((int4)a0 + 0x1079),0,10);
  memset(&a0[0x3c6],0,0x24);
  memset(&a0[0x3cf],0,0x24);
  memset(&a0[0x3d8],0,0x24);
  memset(&a0[0x3e1],0,0xf4);
  return a0;
}


// Function: CCanSubuarLz::CarSet @ 0x1d4e70
void CCanSubuarLz::CarSet(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0xc6,a1,a2,a3);
  return;
}


// Function: CCanSubuarLz::Query @ 0x1d4e5e
void CCanSubuarLz::Query(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x90,a1,a2,a3);
  return;
}


// Function: CCanSubuarLz::Stop @ 0x1d4750
unsigned int CCanSubuarLz::Stop(void)
{
  return 0;
}


// Function: CCanSubuarLz::SendSourceInfo @ 0x1d4754
unsigned int CCanSubuarLz::SendSourceInfo(void)
{
  return 0;
}


// Function: CCanSubuarLz::Start @ 0x1d4758
unsigned int CCanSubuarLz::Start(int4 *a0)
{
  (**(code **)(*a0 + 0x18))();
  _Z5Sleepi(10);
  (**(code **)(*a0 + 0x18))(a0);
  _Z5Sleepi(10);
  return 0;
}


// Function: CCanSubuarLz::~CCanSubuarLz @ 0x1d477c
unsigned int * CCanSubuarLz::~CCanSubuarLz(unsigned int *a0)
{
  *a0 = 0x2506d0;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanSubuarLz::~CCanSubuarLz @ 0x1d4798
unsigned int CCanSubuarLz::~CCanSubuarLz(unsigned int a0)
{
  _ZN12CCanSubuarLzD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanSubuarLz::calcRadar @ 0x1d481c
char CCanSubuarLz::calcRadar(unsigned int a0,int4 a1)
{
  uint4 v1; // r1
  
  v1 = a1 - 1U & 0xff;
  if (v1 <= 3)
    return *(char *)(v1 + 0x245d6c);
  return 0;
}


// Function: CCanSubuarLz::dealRadar @ 0x1d4834
void CCanSubuarLz::dealRadar(void *a0,char *a1,int4 a2)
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
  v2[2] = _ZN12CCanSubuarLz9calcRadarEh(a0,(uint1)v1);
  v1 = a1[1];
  v2[3] = _ZN12CCanSubuarLz9calcRadarEh(a0,(uint1)v1);
  v1 = a1[2];
  v2[4] = _ZN12CCanSubuarLz9calcRadarEh(a0,(uint1)v1);
  v3 = _ZN12CCanSubuarLz9calcRadarEh(a0,(uint1)a1[3]);
  v2[5] = (int4)v3;
  v2[6] = _Z12GetTickCountv((int4)v3,(int4)((uint8)v3 >> 0x20));
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanSubuarLz::DealSWKey @ 0x1d4890
void CCanSubuarLz::DealSWKey(unsigned int a0,uint4 a1,int4 a2)
{
  unsigned int v1; // r1
  
  if (a2 != 1) {
    _ZN4CCan10DealVolKeyEiiii(a0,1,2,a1,a2 == 2,a1,a2);
    return;
  }
  if (a1 != 0x13) { // branch-flip
    if (0x14 <= a1) { // branch-flip
      if (a1 != 0x16) { // branch-flip
        if (0x17 <= a1) { // branch-flip
          if (a1 != 0x18) { // branch-flip
            if (0x18 <= a1) { // branch-flip
              if (a1 != 0x87)
                return;
              v1 = 0x10000;
            }
            else {
              v1 = 0x1001c;
            }
          }
          else {
            v1 = 0x10047;
          }
        }
        else if (a1 != 0x14) { // branch-flip
          if (a1 != 0x15)
            return;
          v1 = 0x1001b;
        }
        else {
          v1 = 0x10044;
        }
      }
      else {
        v1 = 0x10018;
      }
    }
    else if (a1 != 7) { // branch-flip
      if (8 <= a1) { // branch-flip
        if (a1 != 9) { // branch-flip
          if (9 <= a1) { // branch-flip
            if (a1 != 10)
              return;
            v1 = 0x10004;
          }
          else {
            v1 = 0x10054;
          }
        }
        else {
          v1 = 0x10003;
        }
      }
      else if (a1 != 1) { // branch-flip
        if (a1 != 2)
          return;
        v1 = 0x10002;
      }
      else {
        v1 = 0x10001;
      }
    }
    else {
      v1 = 0x10005;
    }
  }
  else {
    v1 = 0x10043;
  }
  _ZN4CCan15HandleKeyDirectEi(a0,v1); // tail-call
  return;
}


// Function: CCanSubuarLz::DealBaseInfo @ 0x1d495c
void CCanSubuarLz::DealBaseInfo(void *a0,uint1 *a1)
{
  ((char *)a0)[0x438] = 1;
  ((char *)a0)[0x439] = 1;
  ((uint1 *)a0)[0x43a] = (uint1)(((uint4)*a1 << 0x19) >> 0x1f);
  ((uint1 *)a0)[0x43b] = *a1 >> 7;
  ((uint1 *)a0)[0x43c] = (uint1)(((uint4)*a1 << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0x43d] = (uint1)(((uint4)*a1 << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0x43e] = (uint1)(((uint4)*a1 << 0x1c) >> 0x1f);
  if (((uint1 *)a0)[0x1078] != (*a1 & 0xf8)) {
    ((uint1 *)a0)[0x1078] = *a1 & 0xf8;
    _ZN4CCan7GotoWinEi(a0,0x80); // tail-call
    return;
  }
  return;
}


// Function: CCanSubuarLz::Temp2Str @ 0x1d49b8
void CCanSubuarLz::Temp2Str(void *a0,int4 a1)
{
  int4 v1; // r0
  unsigned int v2; // r1
  int4 v3; // r2
  
  if (a1) { // branch-flip
    v1 = (int4)a0 + 0x1fc;
    v3 = ((int4 *)a0)[0x77];
  }
  else {
    v3 = ((int4 *)a0)[0x78];
    v1 = (int4)a0 + 0x204;
  }
  if (v3 != 0x7f) { // branch-flip
    if (v3 != 0xff) { // branch-flip
      if (v3) {
        sprintf(v1,0x22c0bc,SUB84((float8)(int8)v3 * 0.5,0),(int4)(((union { double from; unsigned long long to; }){ .from = (float8)(int8)v3 * 0.5 }).to >> 0x20));
        return;
      }
      v2 = 0x22c0a5;
    }
    else {
      v2 = 0x22c0a8;
    }
  }
  else {
    v2 = 0x24079b;
  }
  strcpy(v1,v2);
  return;
}


// Function: CCanSubuarLz::DealAC @ 0x1d4a18
unsigned int CCanSubuarLz::DealAC(void *a0,uint1 *a1) // return-dupe
{
  uint1 v1;
  
  memset((void *)((int4)a0 + 0x184),0,0x158);
  ((unsigned int *)a0)[0x61] = 1;
  ((uint4 *)a0)[0x62] = (uint4)(*a1 >> 7);
  ((uint4 *)a0)[99] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[100] = (*a1 & 0x3f) >> 5;
  ((uint4 *)a0)[0x66] = (*a1 & 0xf) >> 3;
  ((uint4 *)a0)[0x67] = (*a1 & 7) >> 2;
  ((uint4 *)a0)[0x6c] = (*a1 & 3) >> 1;
  ((uint4 *)a0)[0x69] = *a1 & 1;
  ((uint4 *)a0)[0x72] = (uint4)(a1[1] >> 7);
  ((uint4 *)a0)[0x73] = (a1[1] & 0x7f) >> 6;
  ((uint4 *)a0)[0x74] = (a1[1] & 0x3f) >> 5;
  v1 = a1[1];
  a1[1] = v1 & 0xef;
  ((uint4 *)a0)[0x75] = v1 & 7;
  ((uint4 *)a0)[0x77] = (uint4)a1[2];
  ((uint4 *)a0)[0x78] = (uint4)a1[3];
  _ZN12CCanSubuarLz8Temp2StrEi(a0,1);
  _ZN12CCanSubuarLz8Temp2StrEi(a0,0);
  if (!memcmp(a1,(void *)((int4)a0 + 0x1079),4))
    return 0;
  memcpy((void *)((int4)a0 + 0x1079),a1,4);
  _ZN4CCan8HandleACEv(a0);
  return 0;
}


// Function: CCanSubuarLz::DealEPS @ 0x1d4ae0
void CCanSubuarLz::DealEPS(void *a0,uint1 *a1,unsigned int a2,unsigned int a3) // return-dupe
{
  uint1 v1;
  int2 v2; // r0
  uint1 v3;
  unsigned short v4; // r3
  
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(a0,a1);
  v3 = *a1;
  v1 = a1[1];
  if ((int4)((uint4)v3 << 0x1c) <= -1)
    v3 |= 0xf0;
  ((uint1 *)a0)[0x443] = v3;
  ((uint1 *)a0)[0x442] = v1;
  if (0x17d <= ((int2 *)a0)[0x221]) // branch-flip
    v4 = 0x17c;
  else {
    if (-0x17c <= ((int2 *)a0)[0x221]) goto label_1d4b26;
    v4 = 0xfe84;
  }
  ((unsigned short *)a0)[0x221] = v4;
label_1d4b26:
  v2 = __aeabi_idiv(((int2 *)a0)[0x221] * 0x438,0x17c,v1,0x438,a3);
  ((int2 *)a0)[0x221] = v2;
  if (v2 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v2;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanSubuarLz::DealAmpInfo @ 0x1d4b54
void CCanSubuarLz::DealAmpInfo(void *a0,uint1 *a1)
{
  uint1 v1;
  unsigned int v2; // r1
  
  ((unsigned int *)a0)[0x3d8] = 1;
  ((unsigned int *)a0)[0x3d9] = 1;
  ((uint4 *)a0)[0x3da] = (uint4)*a1;
  ((uint4 *)a0)[0x3db] = (uint4)a1[1];
  ((uint4 *)a0)[0x3dc] = (uint4)a1[2];
  ((uint4 *)a0)[0x3dd] = (uint4)a1[3];
  ((uint4 *)a0)[0x3de] = (uint4)a1[4];
  ((uint4 *)a0)[0x3df] = (uint4)a1[5];
  v1 = a1[6];
  if (dat_25c064 != v1) {
    v2 = 0xd9;
    if (!v1)
      v2 = 0xda;
    dat_25c064 = v1;
    _ZN4CCan7GotoWinEi(a0,v2); // tail-call
    return;
  }
  return;
}


// Function: CCanSubuarLz::DealTripInfo @ 0x1d4ba0
void CCanSubuarLz::DealTripInfo(void *a0,uint1 *a1) // return-dupe
{
  uint1 v1;
  
  ((unsigned int *)a0)[0x3c6] = 1;
  ((unsigned int *)a0)[0x3c7] = 1;
  ((int4 *)a0)[0x3c8] = (uint4)a1[1] + (uint4)*a1 * 0x100;
  ((int4 *)a0)[0x3c9] = (uint4)a1[3] + (uint4)a1[2] * 0x100;
  ((int4 *)a0)[0x3ca] = (uint4)a1[5] + (uint4)a1[4] * 0x100;
  ((int4 *)a0)[0x3cb] = (uint4)a1[7] + (uint4)a1[6] * 0x100;
  ((int4 *)a0)[0x3cc] = (uint4)a1[9] + (uint4)a1[8] * 0x100;
  ((int4 *)a0)[0x3cd] = (uint4)a1[0xb] + (uint4)a1[10] * 0x100;
  v1 = a1[0xd];
  ((unsigned int *)a0)[0x114] = 1;
  ((unsigned int *)a0)[0x115] = 1;
  ((uint4 *)a0)[0x3ce] = (uint4)v1;
  ((unsigned int *)a0)[0x117] = 0;
  v1 = a1[0xc];
  ((int4 *)a0)[0x116] = (v1 & 0x7f) * 10;
  if ('\0' <= (char)a1[0xc])
    return;
  ((int4 *)a0)[0x116] = (v1 & 0x7f) * -10;
  return;
}


// Function: CCanSubuarLz::DealSetInfo @ 0x1d4c26
void CCanSubuarLz::DealSetInfo(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x3cf] = 1;
  ((unsigned int *)a0)[0x3d0] = 1;
  ((uint4 *)a0)[0x3d1] = (uint4)(*a1 >> 7);
  ((uint4 *)a0)[0x3d2] = (*a1 & 0x7f) >> 4;
  ((uint4 *)a0)[0x3d3] = (*a1 & 0xf) >> 3;
  ((uint4 *)a0)[0x3d4] = (*a1 & 7) >> 2;
  ((uint4 *)a0)[0x3d5] = *a1 & 3;
  ((uint4 *)a0)[0x3d6] = (uint4)(a1[1] >> 7);
  ((uint4 *)a0)[0x3d7] = (a1[1] & 0x7f) >> 6;
  return;
}


// Function: CCanSubuarLz::DealMediaInfo @ 0x1d4c74
void CCanSubuarLz::DealMediaInfo(void *a0,uint1 *a1) // return-dupe x3
{
  uint1 *v1;
  uint1 *v2;
  uint1 v3;
  uint4 v4; // r3
  int4 v5; // r3
  int4 v6;
  
  ((unsigned int *)a0)[0x3e1] = 1;
  ((unsigned int *)a0)[0x3e2] = 1;
  v4 = *a1;
  ((uint4 *)a0)[0x3e3] = v4;
  if (v4 != 1) {
    if (v4 != 2)
      return;
    ((unsigned int *)a0)[0x411] = 1;
    ((unsigned int *)a0)[0x412] = 1;
    ((uint4 *)a0)[0x413] = a1[2] & 0xf;
    ((uint4 *)a0)[0x414] = (uint4)(a1[3] >> 4);
    ((uint4 *)a0)[0x415] = a1[3] & 0xf;
    ((int4 *)a0)[0x417] = (uint4)a1[4] + (uint4)a1[5] * 0x100;
    ((uint4 *)a0)[0x41c] = (uint4)a1[6];
    ((uint4 *)a0)[0x41d] = (uint4)a1[7];
    return;
  }
  if (!a1[1]) {
    ((unsigned int *)a0)[0x3e4] = 1;
    ((unsigned int *)a0)[0x3e5] = 1;
    ((uint4 *)a0)[0x3e6] = (uint4)a1[2];
    ((uint4 *)a0)[999] = (uint4)(a1[3] >> 7);
    ((uint4 *)a0)[1000] = (a1[3] & 0x3f) >> 5;
    ((uint4 *)a0)[0x3e9] = a1[3] & 0xf;
    ((int4 *)a0)[0x3ea] = (uint4)a1[4] + (uint4)a1[5] * 0x100;
    return;
  }
  if (a1[1] != 1)
    return;
  ((unsigned int *)a0)[0x3eb] = 1;
  ((unsigned int *)a0)[0x3ec] = 1;
  v3 = a1[2];
  v6 = 0;
  if (!v3) {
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
  if (v3 == 1) {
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
  if (v3 == 2) {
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
  if (v3 == 0x10) {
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
  if (v3 != 0x11) {
    if (v3 != 0x12)
      return;
    v6 = 0;
    do {
      v1 = &a1[4];
      v5 = v6 + 4;
      v2 = &a1[3];
      a1 = &a1[2];
      *(uint4 *)((int4)a0 + v6 + 0x102c) = (uint4)*v2 + (uint4)*v1 * 0x100;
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
    *(uint4 *)((int4)a0 + v6 + 0x1014) = (uint4)*v2 + (uint4)*v1 * 0x100;
    v6 = v5;
  } while (v5 != 0x18);
  return;
}


// Function: CCanSubuarLz::DealVer @ 0x1d4dbe
void CCanSubuarLz::DealVer(void *a0,char *a1)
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


// Function: CCanSubuarLz::HandleCanCmd @ 0x1d4df6
unsigned int CCanSubuarLz::HandleCanCmd(unsigned int a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x10
{
  uint1 v1;
  int4 v2; // r1
  
  v2 = (int4)a1 + 3;
  v1 = ((uint1 *)a1)[1];
  if (v1 == 0x31) {
    _ZN12CCanSubuarLz11DealAmpInfoEPh(a0,v2,a1,0x31,a3);
    return 0;
  }
  if (0x31 < v1) {
    if (v1 == 0x38) {
      _ZN12CCanSubuarLz11DealSetInfoEPh(a0,v2);
      return 0;
    }
    if (v1 != 0x62) {
      if (v1 != 0x35)
        return 0;
      _ZN12CCanSubuarLz12DealTripInfoEPh(a0,v2);
      return 0;
    }
    _ZN12CCanSubuarLz13DealMediaInfoEPh(a0,v2);
    return 0;
  }
  if (v1 == 0x28) {
    _ZN12CCanSubuarLz6DealACEPh(a0,v2);
    return 0;
  }
  if (v1 <= 0x28) {
    if (v1 == 0x20) {
      _ZN12CCanSubuarLz9DealSWKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
      return 0;
    }
    if (v1 != 0x24)
      return 0;
    _ZN12CCanSubuarLz12DealBaseInfoEPh(a0,v2);
    return 0;
  }
  if (v1 != 0x30)
    return 0;
  _ZN12CCanSubuarLz7DealVerEPh(a0,v2,0x30);
  return 0;
}

