// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanLexushLz::AmpSet @ 0x1cbeaa
void CCanLexushLz::AmpSet(int4 *a0,int4 a1,int4 a2,unsigned int a3) // ternary
{
  if (a1 == 3) {
    a2 = (a2) ? 8 : 1; // branch-flip
  }
  (**(code **)(*a0 + 0x34))(a0,0x84,a1,a2,a3);
  return;
}


// Function: CCanLexushLz::CarSet @ 0x1cbe34
void CCanLexushLz::CarSet(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x83,a1,a2,a3);
  return;
}


// Function: CCanLexushLz::Query @ 0x1cbdd0
void CCanLexushLz::Query(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x90,a1,a2,a3);
  return;
}


// Function: CCanLexushLz::TouchCmd @ 0x1cbe98
void CCanLexushLz::TouchCmd(int4 *a0,char a1,char a2)
{
  (**(code **)(*a0 + 0x34))(a0,0x86,(uint1)a1,(uint1)a2);
  return;
}


// Function: CCanLexushLz::AirKey @ 0x1cbe86
void CCanLexushLz::AirKey(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0xe0,a1,a2,a3);
  return;
}


// Function: CCanLexushLz::SwModeSet @ 0x1cbe46
void CCanLexushLz::SwModeSet(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x30))(a0,0xe3,a1,*(code **)(*a0 + 0x30),a3);
  return;
}


// Function: CCanLexushLz::CCanLexushLz @ 0x1cb0e4
unsigned int * CCanLexushLz::CCanLexushLz(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x24fef0;
  _ZN4CCan10SetCanTypeEj(a0,0x148);
  _ZN4CCan13SetSubTypeMaxEj(a0,3);
  a0[0x109] = 1;
  a0[0x108] = 1;
  a0[0x10b] = 1;
  *(char *)&a0[0x421] = 0;
  memset((void *)((int4)a0 + 0x1085),0,10);
  memset(&a0[0x3c6],0,0x94);
  memset(&a0[0x3eb],0,0x28);
  memset(&a0[0x3f5],0,0x84);
  memset(&a0[0x416],0,0x2c);
  ((char *)a0)[0x108f] = 0;
  *(char *)&a0[0x424] = 0;
  ((char *)a0)[0x1091] = 0xff;
  return a0;
}


// Function: CCanLexushLz::TimeSet @ 0x1cbec8
void CCanLexushLz::TimeSet(int4 *a0,unsigned int a1,char a2,char a3,char a4,char a5,char a6)
{
  char v1 [3]; // stack - 0x10
  char v2; // stack - 0xd
  unsigned short v3; // stack - 0xa
  unsigned int v4; // stack - 0xc
  
  v1[1] = a2;
  v1[0] = (char)a1;
  v1[2] = a3;
  v2 = a4;
  v3 = (unsigned short)((uint4)a1 >> 0x10);
  v4 = CONCAT11(a6,a5);
  (**(code **)(*a0 + 0x2c))(a0,0x85,v1,6);
  return;
}


// Function: CCanLexushLz::Stop @ 0x1cb0b0
unsigned int CCanLexushLz::Stop(void)
{
  return 0;
}


// Function: CCanLexushLz::~CCanLexushLz @ 0x1cb0b4
unsigned int * CCanLexushLz::~CCanLexushLz(unsigned int *a0)
{
  *a0 = 0x24fef0;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanLexushLz::~CCanLexushLz @ 0x1cb0d0
unsigned int CCanLexushLz::~CCanLexushLz(unsigned int a0)
{
  _ZN12CCanLexushLzD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanLexushLz::DealAvmInfo @ 0x1cb170
unsigned long long CCanLexushLz::DealAvmInfo(int4 a0,unsigned int a1)
{
  uint4 v1; // r0
  int4 v2;
  unsigned int v3; // r0
  unsigned int v4; // r2
  unsigned int v5; // r3
  unsigned int v6; // stack - 0x10
  unsigned int v7; // stack - 0xc
  
  v2 = a0;
  v1 = _Z7GetCansh(0x54);
  if (*(uint1 *)(a0 + 0x1091) != v1) {
    v2 = _Z7GetCansh(0x54);
    *(char *)(a0 + 0x1091) = (char)v2;
    if (v2) { // branch-flip
      v3 = 0;
      v2 = 0;
      a1 = 0;
      v4 = 0;
      v5 = 0;
      v6 = 0;
      v7 = 0;
    }
    else {
      v4 = 8;
      v3 = 0x32;
      v2 = 8;
      a1 = 8;
      v5 = 8;
      v6 = 8;
      v7 = 8;
    }
    _Z17Can_SendCan360Msghhhhhhhh(v3,0,v4,v5,v2,a1,v6,v7);
  }
  return CONCAT44(a1,v2);
}


// Function: CCanLexushLz::CalcKeyCnt @ 0x1cb1b6
void CCanLexushLz::CalcKeyCnt(int4 a0)
{
  uint1 v1; // r2
  
  if (((uint1)(*(char *)(a0 + 0x108f) - 1U) <= 0xfd) && (v1 = *(char *)(a0 + 0x108f) + 1, *(uint1 *)(a0 + 0x108f) = v1, 6 <= v1)) {
    *(char *)(a0 + 0x108f) = 0xff;
    _Z14Can_TurnToModei(0x50);
  }
  if (((uint1)(*(char *)(a0 + 0x1090) - 1U) <= 0xfd) && (v1 = *(char *)(a0 + 0x1090) + 1, *(uint1 *)(a0 + 0x1090) = v1, 6 <= v1))
    *(char *)(a0 + 0x1090) = 0xff;
  return;
}


// Function: CCanLexushLz::calcRadar @ 0x1cb1fc
char CCanLexushLz::calcRadar(unsigned int a0,int4 a1)
{
  uint4 v1; // r1
  
  v1 = a1 - 1U & 0xff;
  if (v1 <= 3)
    return *(char *)(v1 + 0x245b28);
  return 0;
}


// Function: CCanLexushLz::dealRadar @ 0x1cb214
void CCanLexushLz::dealRadar(void *a0,char *a1,int4 a2)
{
  char v1;
  unsigned int *v2; // r6
  unsigned long long v3;
  
  v2 = &((unsigned int *)a0)[0xb7];
  if (!a2)
    v2 = &((unsigned int *)a0)[0xbe];
  memset(v2,0,0x1c);
  v2[1] = 1;
  *v2 = 1;
  v1 = *a1;
  v2[2] = _ZN12CCanLexushLz9calcRadarEh(a0,(uint1)v1);
  v1 = a1[1];
  v2[3] = _ZN12CCanLexushLz9calcRadarEh(a0,(uint1)v1);
  v1 = a1[2];
  v2[4] = _ZN12CCanLexushLz9calcRadarEh(a0,(uint1)v1);
  v3 = _ZN12CCanLexushLz9calcRadarEh(a0,(uint1)a1[3]);
  v2[5] = (int4)v3;
  v2[6] = _Z12GetTickCountv((int4)v3,(int4)((uint8)v3 >> 0x20));
  if (!a2) {
    memset((void *)((int4)a0 + 0x1058),0,0x2c);
    ((unsigned int *)a0)[0x416] = 1;
    ((unsigned int *)a0)[0x417] = 1;
    ((uint4 *)a0)[0x41a] = (uint4)((uint1)a1[4] >> 7);
    ((uint4 *)a0)[0x41f] = ((uint1)a1[4] & 0x7f) >> 6;
    ((uint4 *)a0)[0x418] = ((uint1)a1[4] & 0x3f) >> 5;
    ((uint4 *)a0)[0x420] = ((uint1)a1[4] & 0x1f) >> 4;
    ((uint4 *)a0)[0x419] = (uint1)a1[4] & 7;
  }
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanLexushLz::DealSWKey @ 0x1cb2bc
void CCanLexushLz::DealSWKey(void *a0,uint4 a1,int4 a2,unsigned int a3) // return-dupe x11
{
  unsigned int v1;
  uint4 v2;
  int4 v3;
  
  if (a1 == 0x17) {
    if (!a2)
      return;
    v1 = 0x10059; // return-dupe
    _ZN4CCan15HandleKeyDirectEi(a0,v1); // return-dupe, tail-call
    return;
  }
  if (a1 != 0x18) { // branch-flip
    if (a2 != 1) {
      v2 = a1;
      v3 = a2;
      if (!a2) {
        if ((uint1)(((char *)a0)[0x108f] - 1U) <= 0xfd)
          _Z14Can_TurnToModei(0x12);
        ((char *)a0)[0x108f] = 0;
        if ((uint1)(((char *)a0)[0x1090] - 1U) <= 0xfd)
          _ZN4CCan15HandleKeyDirectEi(a0,0x10029);
        ((char *)a0)[0x1090] = 0;
      }
      _ZN4CCan10DealVolKeyEiiii(a0,1,2,a1,a2 == 2,v2,v3);
      return;
    }
    if (a1 == 0xf) {
      v1 = 0x1001b;
      _ZN4CCan15HandleKeyDirectEi(a0,v1);
      return;
    }
    if (0x10 <= a1) { // branch-flip
      if (a1 != 0x81) {
        if (0x82 <= a1) { // branch-flip
          if (a1 == 0x85) {
            v1 = 0x10059;
            _ZN4CCan15HandleKeyDirectEi(a0,v1);
            return;
          }
          if (0x85 < a1) {
            if (a1 == 0x87) {
              v1 = 0x10012;
              _ZN4CCan15HandleKeyDirectEi(a0,v1);
              return;
            }
            if (0x87 <= a1) {
              if (a1 != 0x88)
                return;
              v1 = 0x10005; // return-dupe
              _ZN4CCan15HandleKeyDirectEi(a0,v1);
              return;
            }
            v1 = 0x1005a; // return-dupe
            _ZN4CCan15HandleKeyDirectEi(a0,v1);
            return;
          }
          if (a1 != 0x83) {
            if (a1 <= 0x83) {
              v1 = 0x10002; // return-dupe
              _ZN4CCan15HandleKeyDirectEi(a0,v1);
              return;
            }
            v1 = 0x10043; // return-dupe
            _ZN4CCan15HandleKeyDirectEi(a0,v1);
            return;
          }
        }
        else if (a1 != 0x14) {
          if (0x14 < a1) {
            if (a1 == 0x16) {
              if (((char *)a0)[0x1090])
                return;
              ((char *)a0)[0x1090] = 1;
              return;
            }
            if (0x16 <= a1) {
              if (a1 != 0x19)
                return;
              _ZN4CCan8HandleACEv(a0,0x19); // tail-call
              return;
            }
            v1 = 0x10023;
            _ZN4CCan15HandleKeyDirectEi(a0,v1);
            return;
          }
          if (a1 == 0x12) {
            if (((char *)a0)[0x108f])
              return;
            ((char *)a0)[0x108f] = 1;
            return;
          }
          if (a1 <= 0x12) {
            if (a1 != 0x11)
              return;
            v1 = 0x10055;
            _ZN4CCan15HandleKeyDirectEi(a0,v1);
            return;
          }
          v1 = 0x10043;
          _ZN4CCan15HandleKeyDirectEi(a0,v1);
          return;
        }
        v1 = 0x10044; // return-dupe
        _ZN4CCan15HandleKeyDirectEi(a0,v1);
        return;
      }
    }
    else {
      if (a1 == 7) {
        v1 = 0x10054;
        _ZN4CCan15HandleKeyDirectEi(a0,v1);
        return;
      }
      if (7 < a1) {
        if (a1 != 0xb) {
          if (a1 <= 0xb) {
            if (a1 != 9) { // branch-flip
              if (10 <= a1) // branch-flip
                v1 = 0x10047;
              else {
                _ZN4CCan9GetBtInfoEv(a0,a1,1,a3,a0);
                if (((uint1 *)a0)[0xbd0] <= 1)
                  return;
                v1 = 0x10003;
              }
            }
            else {
              v1 = 0x10004;
            }
            _ZN4CCan15HandleKeyDirectEi(a0,v1);
            return;
          }
          if (a1 == 0xd) {
            v1 = 0x10064;
            _ZN4CCan15HandleKeyDirectEi(a0,v1);
            return;
          }
          if (0xe <= a1) {
            v1 = 0x10065;
            _ZN4CCan15HandleKeyDirectEi(a0,v1);
            return;
          }
          v1 = 0x10059;
          _ZN4CCan15HandleKeyDirectEi(a0,v1);
          return;
        }
        v1 = 0x1005a;
        _ZN4CCan15HandleKeyDirectEi(a0,v1);
        return;
      }
      if (a1 == 3) {
        v1 = 0x10043;
        _ZN4CCan15HandleKeyDirectEi(a0,v1);
        return;
      }
      if (3 < a1) {
        if (a1 == 5) {
          v1 = 0x10005;
          _ZN4CCan15HandleKeyDirectEi(a0,v1);
          return;
        }
        if (6 <= a1) {
          v1 = 0x10000;
          _ZN4CCan15HandleKeyDirectEi(a0,v1);
          return;
        }
        v1 = 0x10044;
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
  else {
    if (!a2)
      return;
    v1 = 0x1005a;
  }
  _ZN4CCan15HandleKeyDirectEi(a0,v1);
  return;
}


// Function: CCanLexushLz::DealBaseInfo @ 0x1cb4ac
void CCanLexushLz::DealBaseInfo(void *a0,uint1 *a1)
{
  ((char *)a0)[0x438] = 1;
  ((char *)a0)[0x439] = 1;
  ((uint1 *)a0)[0x43a] = *a1 >> 7;
  ((uint1 *)a0)[0x43b] = (uint1)(((uint4)*a1 << 0x19) >> 0x1f);
  ((uint1 *)a0)[0x43c] = (uint1)(((uint4)*a1 << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0x43d] = (uint1)(((uint4)*a1 << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0x43e] = (uint1)(((uint4)*a1 << 0x1c) >> 0x1f);
  ((uint1 *)a0)[0x43f] = (uint1)(((uint4)*a1 << 0x1f) >> 0x1f);
  if (((uint1 *)a0)[0x1084] != (*a1 & 0xf9)) {
    ((uint1 *)a0)[0x1084] = *a1 & 0xf9;
    _ZN4CCan7GotoWinEi(a0,0x80); // tail-call
    return;
  }
  return;
}


// Function: CCanLexushLz::Temp2Str @ 0x1cb510
void CCanLexushLz::Temp2Str(void *a0,int4 a1,int4 a2)
{
  int4 v1;
  unsigned int v2; // r1
  char *v3; // r1
  uint4 v4;
  int4 v5; // r4
  uint4 v6; // r5
  float8 v7; // d5
  float8 v8;
  
  if (a1) { // branch-flip
    v6 = ((uint4 *)a0)[0x77];
    v5 = (int4)a0 + 0x1fc;
  }
  else {
    v6 = ((uint4 *)a0)[0x78];
    v5 = (int4)a0 + 0x204;
  }
  v6 &= 0x7f;
  if (_Z6GetYw3v())
    a2 = 1;
  if (v6) { // branch-flip
    if (v6 != 0x1f) {
      if (0x1d <= v6 - 1) { // branch-flip
        v4 = v6 - 0x21;
        if (5 < v4) {
          v2 = 0x22c0ab;
          strcpy(v5,v2); // return-dupe
          return;
        }
        if (a2) { // branch-flip
          v7 = 0.9;
          v3 = "%.1f℉";
          v8 = 29.3;
          v4 = v6;
        }
        else {
          v8 = 15.0;
          v3 = "%.1f℃";
          v7 = 0.5;
        }
        v8 = v8 + (float8)(int8)(int4)v4 * v7;
      }
      else {
        if (a2) { // branch-flip
          v8 = 63.5;
          v7 = 0.9;
          v1 = 0x1cb56c;
        }
        else {
          v7 = 0.5;
          v8 = 17.5;
          v1 = 0x1cb57a;
        }
        v3 = &((char *)0x60b42)[v1];
        v8 = v8 + (float8)(int8)(int4)v6 * v7;
      }
      sprintf(v5,v3,SUB84(v8,0),(int4)(((union { double from; unsigned long long to; }){ .from = v8 }).to >> 0x20));
      return;
    }
    v2 = 0x22c0a8;
  }
  else {
    v2 = 0x22c0a5;
  }
  strcpy(v5,v2);
  return;
}


// Function: CCanLexushLz::Temp2RStr @ 0x1cb618
void CCanLexushLz::Temp2RStr(void *a0,int4 a1,int4 a2)
{
  int4 v1;
  unsigned int v2; // r1
  char *v3; // r1
  uint4 v4;
  int4 v5; // r4
  uint4 v6; // r5
  float8 v7; // d5
  float8 v8;
  
  if (a1) { // branch-flip
    v5 = (int4)a0 + 0x244;
    v6 = ((uint4 *)a0)[0x90];
  }
  else {
    v6 = ((uint4 *)a0)[0xa9];
    v5 = (int4)a0 + 0x2a8;
  }
  if (_Z6GetYw3v())
    a2 = 1;
  if (v6) { // branch-flip
    if (v6 != 0x1f) {
      if (0x1d <= v6 - 1) { // branch-flip
        v4 = v6 - 0x21;
        if (5 < v4) {
          v2 = 0x22c0ab;
          strcpy(v5,v2); // return-dupe
          return;
        }
        if (a2) { // branch-flip
          v7 = 0.9;
          v3 = "%.1f℉";
          v8 = 29.3;
          v4 = v6;
        }
        else {
          v8 = 15.0;
          v3 = "%.1f℃";
          v7 = 0.5;
        }
        v8 = v8 + (float8)(int8)(int4)v4 * v7;
      }
      else {
        if (a2) { // branch-flip
          v8 = 63.5;
          v7 = 0.9;
          v1 = 0x1cb66c;
        }
        else {
          v7 = 0.5;
          v8 = 17.5;
          v1 = 0x1cb67a;
        }
        v3 = &((char *)0x60a42)[v1];
        v8 = v8 + (float8)(int8)(int4)v6 * v7;
      }
      sprintf(v5,v3,SUB84(v8,0),(int4)(((union { double from; unsigned long long to; }){ .from = v8 }).to >> 0x20));
      return;
    }
    v2 = 0x22c0a8;
  }
  else {
    v2 = 0x22c0a5;
  }
  strcpy(v5,v2);
  return;
}


// Function: CCanLexushLz::DealAC @ 0x1cb718
unsigned int CCanLexushLz::DealAC(void *a0,uint1 *a1) // return-dupe
{
  uint1 v1;
  
  memset((void *)((int4)a0 + 0x184),0,0x158);
  ((unsigned int *)a0)[0x61] = 1;
  ((uint4 *)a0)[0x62] = (uint4)(*a1 >> 7);
  ((uint4 *)a0)[99] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[100] = (*a1 & 0x3f) >> 5;
  ((uint4 *)a0)[0x9a] = (*a1 & 0x1f) >> 4;
  ((uint4 *)a0)[0x66] = (*a1 & 0xf) >> 3;
  ((uint4 *)a0)[0x67] = (*a1 & 7) >> 2;
  ((uint4 *)a0)[0x68] = (*a1 & 3) >> 1;
  ((uint4 *)a0)[0x6c] = *a1 & 1;
  ((uint4 *)a0)[0x6f] = (uint4)(a1[1] >> 7);
  ((uint4 *)a0)[0x73] = (a1[1] & 0x7f) >> 6;
  ((uint4 *)a0)[0x74] = (a1[1] & 0x3f) >> 5;
  v1 = a1[1];
  a1[1] = v1 & 0xef;
  ((uint4 *)a0)[0x75] = v1 & 7;
  ((uint4 *)a0)[0x77] = (uint4)a1[2];
  ((uint4 *)a0)[0x78] = (uint4)a1[3];
  ((uint4 *)a0)[0x8c] = (uint4)(a1[4] >> 7);
  ((uint4 *)a0)[0x69] = (a1[4] & 0x7f) >> 6;
  ((uint4 *)a0)[0x65] = (a1[4] & 0x3f) >> 5;
  ((uint4 *)a0)[0x88] = (a1[4] & 0x1f) >> 4;
  ((uint4 *)a0)[0x8d] = (a1[4] & 0xf) >> 3;
  ((uint4 *)a0)[0x6a] = (a1[4] & 7) >> 2;
  v1 = a1[4];
  a1[4] = v1 & 0xf9;
  _ZN12CCanLexushLz8Temp2StrEii(a0,1,v1 & 1);
  _ZN12CCanLexushLz8Temp2StrEii(a0,0,a1[4] & 1);
  ((int4 *)a0)[0x84] = 1 - (a1[4] & 1);
  a1[4] = a1[4] & 0xfe;
  ((uint4 *)a0)[0x90] = (uint4)a1[5];
  a1[5] = 0;
  ((uint4 *)a0)[0x8f] = (uint4)(a1[6] >> 7);
  ((uint4 *)a0)[0xa3] = (a1[6] & 0x7f) >> 6;
  ((uint4 *)a0)[0xa4] = (a1[6] & 0x3f) >> 5;
  ((uint4 *)a0)[0xa0] = (a1[6] & 0x1f) >> 4;
  ((uint4 *)a0)[0xa1] = a1[6] & 0xf;
  a1[6] = 0;
  ((uint4 *)a0)[0xa9] = (uint4)a1[7];
  a1[7] = 0;
  ((uint4 *)a0)[0x96] = (uint4)(a1[8] >> 7);
  ((uint4 *)a0)[0x97] = (a1[8] & 0x7f) >> 6;
  ((uint4 *)a0)[0x98] = (a1[8] & 0x3f) >> 5;
  ((uint4 *)a0)[0x6d] = (a1[8] & 0x1f) >> 4;
  ((uint4 *)a0)[0x8a] = (a1[8] & 0xf) >> 3;
  ((uint4 *)a0)[0x8b] = (a1[8] & 7) >> 2;
  if (_ZNK4CCan13GetCanSubTypeEv(a0) != 3)
    a1[8] = a1[8] & 0x1f;
  _ZN12CCanLexushLz9Temp2RStrEii(a0,1,1 - ((int4 *)a0)[0x84]);
  _ZN12CCanLexushLz9Temp2RStrEii(a0,0,1 - ((int4 *)a0)[0x84]);
  if (!memcmp(a1,(void *)((int4)a0 + 0x1085),9))
    return 0;
  memcpy((void *)((int4)a0 + 0x1085),a1,9);
  _ZN4CCan8HandleACEv(a0);
  return 0;
}


// Function: CCanLexushLz::DealEPS @ 0x1cb902
void CCanLexushLz::DealEPS(void *a0,uint1 *a1,unsigned int a2,unsigned int a3) // return-dupe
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
    if (-0x17c <= ((int2 *)a0)[0x221]) goto label_1cb948;
    v4 = 0xfe84;
  }
  ((unsigned short *)a0)[0x221] = v4;
label_1cb948:
  v2 = __aeabi_idiv(((int2 *)a0)[0x221] * 0x438,0x17c,v1,0x438,a3);
  ((int2 *)a0)[0x221] = v2;
  if (v2 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v2;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanLexushLz::DealVer @ 0x1cb976
void CCanLexushLz::DealVer(void *a0,char *a1)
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


// Function: CCanLexushLz::DealSpeedInfo @ 0x1cb9b0
void CCanLexushLz::DealSpeedInfo(void *a0,uint1 *a1)
{
  int4 v1; // r0
  int4 v2; // r1
  unsigned int v3; // r1
  
  ((unsigned int *)a0)[5] = 1;
  ((unsigned int *)a0)[6] = 1;
  ((uint4 *)a0)[0x1c] = (uint4)(*a1 >> 7);
  ((uint4 *)a0)[0x1d] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[0x23] = (*a1 & 0x3f) >> 5;
  ((uint4 *)a0)[0x24] = (*a1 & 0x1f) >> 4;
  v1 = -((int4)((uint4)*a1 << 0x1c) >> 0x1f);
  ((int4 *)a0)[0x19] = v1;
  v2 = -((int4)((uint4)*a1 << 0x1d) >> 0x1f);
  ((int4 *)a0)[0x1a] = v2;
  if ((v1) && (v2)) {
    ((unsigned int *)a0)[0x22] = 1;
    ((unsigned int *)a0)[0x19] = 0;
    ((unsigned int *)a0)[0x1a] = 0;
  }
  else {
    ((unsigned int *)a0)[0x22] = 0;
  }
  if (dat_25c018 != (*a1 & 0xc)) {
    dat_25c018 = *a1 & 0xc;
    if (((int4)(_Z7GetLgb1v() << 0x1f) <= -1) && (_Z7GetLgb2v())) {
      v3 = 0xd9;
      if (!dat_25c018)
        v3 = 0xda;
      _ZN4CCan7GotoWinEi(a0,v3);
    }
  }
  ((int4 *)a0)[0xb] = (uint4)a1[2] + (uint4)a1[1] * 0x100;
  ((int4 *)a0)[10] = (uint4)a1[4] + (uint4)a1[3] * 0x100;
  ((int4 *)a0)[0x16] = (uint4)a1[7] + ((uint4)a1[6] + (uint4)a1[5] * 0x100) * 0x100;
  ((int4 *)a0)[0x15] = (uint4)a1[9] + (uint4)a1[8] * 0x100;
  ((unsigned int *)a0)[0x117] = 0;
  ((unsigned int *)a0)[0x114] = 1;
  ((unsigned int *)a0)[0x115] = 1;
  if (a1[10]) // branch-flip
    v1 = (char)a1[10] * 10;
  else {
    v1 = -1000;
  }
  ((int4 *)a0)[0x116] = v1;
  __android_log_print(3,"[lgb]CanNative","m_OutTemp.Val = %d",((unsigned int *)a0)[0x116]);
  ((uint4 *)a0)[0x17] = (uint4)a1[0xb];
  return;
}


// Function: CCanLexushLz::DealTripHistory @ 0x1cbaa8
void CCanLexushLz::DealTripHistory(int4 *a0,uint1 *a1)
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


// Function: CCanLexushLz::DealTrip15Min @ 0x1cbae4
void CCanLexushLz::DealTrip15Min(void *a0,uint1 *a1)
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


// Function: CCanLexushLz::DealTripPerMin @ 0x1cbb30
void CCanLexushLz::DealTripPerMin(void *a0,uint1 *a1)
{
  uint1 v1;
  uint1 v2;
  
  ((unsigned int *)a0)[0x3c6] = 1;
  ((unsigned int *)a0)[0x3c7] = 1;
  ((uint4 *)a0)[0x3c8] = (uint4)*a1;
  ((int4 *)a0)[0x3c9] = (uint4)CONCAT11(a1[3],a1[4]) * 10;
  v1 = a1[5];
  v2 = a1[6];
  ((unsigned int *)a0)[0x3cc] = 1;
  ((unsigned int *)a0)[0x3cd] = 1;
  ((int4 *)a0)[0x3ca] = (uint4)v1 * 0x3c + (uint4)v2;
  ((unsigned int *)a0)[0x3cb] = 0xffff;
  ((uint4 *)a0)[0x3ce] = (uint4)*a1;
  ((uint4 *)a0)[0x3cf] = (uint4)CONCAT11(a1[1],a1[2]);
  return;
}


// Function: CCanLexushLz::DealSet @ 0x1cbb84
void CCanLexushLz::DealSet(void *a0,uint1 *a1)
{
  uint4 v1; // r3
  
  ((uint1 **)a0)[0x246] = a1;
  ((unsigned int *)a0)[0x3f5] = 1;
  ((unsigned int *)a0)[0x3f6] = 1;
  ((uint4 *)a0)[0x3f7] = (uint4)(*a1 >> 7);
  v1 = *a1;
  ((uint4 *)a0)[0x3f8] = (v1 & 0x1f) >> 4 | ((v1 & 0x3f) >> 5) << 1 | ((v1 & 0x7f) >> 6) << 2;
  ((uint4 *)a0)[0x3f9] = (*a1 & 0xf) >> 2;
  ((uint4 *)a0)[0x3fa] = *a1 & 3;
  ((uint1 **)a0)[0x246] = &a1[1];
  ((uint4 *)a0)[0x3fb] = (uint4)(a1[1] >> 7);
  ((uint4 *)a0)[0x3fc] = (a1[1] & 0x7f) >> 6;
  ((uint4 *)a0)[0x3fd] = (a1[1] & 0x3f) >> 5;
  ((uint4 *)a0)[0x3fe] = (a1[1] & 0x1f) >> 4;
  ((uint4 *)a0)[0x3ff] = a1[1] & 7;
  ((uint1 **)a0)[0x246] = &a1[2];
  ((uint4 *)a0)[0x401] = (uint4)(a1[2] >> 7);
  ((uint4 *)a0)[0x402] = (a1[2] & 0x7f) >> 6;
  ((uint4 *)a0)[0x403] = (a1[2] & 0x3f) >> 5;
  ((uint4 *)a0)[0x404] = (a1[2] & 0x1f) >> 4;
  ((uint4 *)a0)[0x405] = (a1[2] & 0xf) >> 3;
  ((uint4 *)a0)[0x406] = a1[2] & 7;
  ((uint1 **)a0)[0x246] = &a1[3];
  ((uint4 *)a0)[0x407] = (uint4)(a1[3] >> 7);
  ((uint4 *)a0)[0x408] = (a1[3] & 0x7f) >> 6;
  ((uint4 *)a0)[0x409] = (a1[3] & 0xf) >> 2;
  ((uint4 *)a0)[0x400] = a1[3] & 3;
  ((uint4 *)a0)[0x410] = (a1[4] & 0x7f) >> 5;
  ((uint4 *)a0)[0x414] = (a1[4] & 0x1f) >> 2;
  ((uint4 *)a0)[0x413] = a1[4] & 3;
  return;
}


// Function: CCanLexushLz::DealAMP @ 0x1cbc80
void CCanLexushLz::DealAMP(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x3eb] = 1;
  ((unsigned int *)a0)[0x3ec] = 1;
  ((uint4 *)a0)[0x3ed] = (uint4)(*a1 >> 4);
  ((uint4 *)a0)[0x3ee] = *a1 & 0xf;
  ((uint4 *)a0)[0x3ef] = (uint4)(a1[1] >> 4);
  ((uint4 *)a0)[0x3f0] = a1[1] & 0xf;
  ((uint4 *)a0)[0x3f1] = (uint4)(a1[2] >> 4);
  ((uint4 *)a0)[0x3f3] = (uint4)((a1[2] & 0xf) == 8);
  ((uint4 *)a0)[0x3f2] = (uint4)a1[3];
  ((uint4 *)a0)[0x3f4] = a1[4] & 1;
  return;
}


// Function: CCanLexushLz::DealTouchInfo @ 0x1cbce0
void CCanLexushLz::DealTouchInfo(int4 a0,uint1 *a1)
{
  unsigned int v1; // r1
  
  if (!*(char *)(a0 + 0x1090)) {
    if (0x10 <= (int4)((uint4)*a1 - dat_25c01c)) // branch-flip
      v1 = 0x10059;
    else {
      if (-0xf <= (int4)((uint4)*a1 - dat_25c01c)) {
        dat_25c01c = (uint4)*a1; // return-dupe
        dat_25c020 = (uint4)a1[1];
        return;
      }
      v1 = 0x1005a;
    }
    _ZN4CCan15HandleKeyDirectEi(a0,v1);
  }
  dat_25c01c = (uint4)*a1;
  dat_25c020 = (uint4)a1[1];
  return;
}


// Function: CCanLexushLz::HandleCanCmd @ 0x1cbd28
unsigned int CCanLexushLz::HandleCanCmd(unsigned int a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x15
{
  uint1 v1;
  int4 v2; // r1
  unsigned int v3; // r2
  
  v2 = (int4)a1 + 3;
  v1 = ((uint1 *)a1)[1];
  if (v1 == 0x27) {
    _ZN12CCanLexushLz13DealTrip15MinEPh(a0,v2,a1,0x27,a3);
    return 0;
  }
  if (0x27 < v1) {
    if (v1 == 0x30) {
      _ZN12CCanLexushLz7DealVerEPh(a0,v2,0x30);
      return 0;
    }
    if (0x30 < v1) {
      if (v1 == 0x35) {
        _ZN12CCanLexushLz7DealEPSEPh();
        return 0;
      }
      if (v1 != 0x65) {
        if (v1 != 0x31)
          return 0;
        _ZN12CCanLexushLz7DealAMPEPh(a0,v2);
        return 0;
      }
      _ZN12CCanLexushLz13DealTouchInfoEPh(a0,v2);
      return 0;
    }
    if (v1 == 0x2a) {
      _ZN12CCanLexushLz13DealSpeedInfoEPh(a0,v2);
      return 0;
    }
    if (v1 != 0x2b) {
      if (v1 != 0x28)
        return 0;
      _ZN12CCanLexushLz6DealACEPh(a0,v2);
      return 0;
    }
    _ZN12CCanLexushLz14DealTripPerMinEPh(a0,v2);
    return 0;
  }
  if (v1 == 0x20) {
    _ZN12CCanLexushLz9DealSWKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
    return 0;
  }
  if (v1 <= 0x20) {
    if (v1 != 0x1d) { // branch-flip
      if (v1 != 0x1e)
        return 0;
      v3 = 0;
    }
    else {
      v3 = 1;
    }
    _ZN12CCanLexushLz9dealRadarEPhi(a0,v2,v3);
    return 0;
  }
  if (v1 == 0x24) {
    _ZN12CCanLexushLz12DealBaseInfoEPh(a0,v2);
    return 0;
  }
  if (v1 != 0x26) {
    if (v1 != 0x23)
      return 0;
    _ZN12CCanLexushLz15DealTripHistoryEPh(a0,v2);
    return 0;
  }
  _ZN12CCanLexushLz7DealSetEPh(a0,v2);
  return 0;
}


// Function: CCanLexushLz::QueryEps @ 0x1cbde2
void CCanLexushLz::QueryEps(void *a0)
{
  uint4 v1; // r0
  unsigned long long v2;
  
  v2 = _Z16Can_IsAvmCamModev();
  if ((((int4)v2) && (v1 = _Z12GetTickCountv((int4)v2,(int4)((uint8)v2 >> 0x20)), ((int4 *)a0)[0x112] + 400U < v1)) && (((int4 *)a0)[0x113] + 300U < v1)) {
    ((uint4 *)a0)[0x113] = v1;
    _ZN12CCanLexushLz5QueryEhh(a0,0x35,0); // tail-call
    return;
  }
  return;
}


// Function: CCanLexushLz::SendSourceInfo @ 0x1cbe1c
unsigned int CCanLexushLz::SendSourceInfo(unsigned int a0)
{
  _ZN12CCanLexushLz8QueryEpsEv(a0);
  _ZN12CCanLexushLz10CalcKeyCntEv(a0);
  _ZN12CCanLexushLz11DealAvmInfoEv(a0);
  return 0;
}


// Function: CCanLexushLz::Start @ 0x1cbe54
unsigned int CCanLexushLz::Start(int4 *a0) // return-dupe
{
  unsigned int v1; // r1
  
  (**(code **)(*a0 + 0x18))();
  _Z5Sleepi(10);
  (**(code **)(*a0 + 0x18))(a0);
  _Z5Sleepi(10);
  if (_Z13Can_GetUIModev(v1) == 0xc)
    return 0;
  _ZN12CCanLexushLz9SwModeSetEh(a0,0);
  return 0;
}

