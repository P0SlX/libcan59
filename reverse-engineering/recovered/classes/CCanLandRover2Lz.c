// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanLandRover2Lz::CCanLandRover2Lz @ 0x1f06d4
unsigned int * CCanLandRover2Lz::CCanLandRover2Lz(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x251cf0;
  _ZN4CCan10SetCanTypeEj(a0,0x199);
  a0[0x109] = 1;
  a0[0x10b] = 1;
  memset(&a0[0x3c6],0,0x14);
  memset(&a0[0x3cb],0,0xc);
  memset(&a0[0x3ce],0,8);
  memset(&a0[0x3d0],0,0x12);
  a0[8] = 1;
  ((char *)a0)[0xf52] = 0;
  ((char *)a0)[0xf53] = 0;
  *(char *)&a0[0x3d5] = 0xff;
  return a0;
}


// Function: CCanLandRover2Lz::SrcCmd @ 0x1f111c
void CCanLandRover2Lz::SrcCmd(int4 *a0,unsigned int a1,char a2,char a3)
{
  unsigned int v1; // stack - 0xc
  char v3; // stack - 0xa
  
  v3._1_1_ = (char)((uint4)a1 >> 0x18);
  v1 = CONCAT11(a2,(char)a1);
  v1 = CONCAT22(CONCAT11(v3._1_1_,a3),v1);
  (**(code **)(*a0 + 0x2c))(a0,0x82,&v1,3,a0);
  return;
}


// Function: CCanLandRover2Lz::CarSet @ 0x1f116e
void CCanLandRover2Lz::CarSet(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0xc6,a1,a2,a3);
  return;
}


// Function: CCanLandRover2Lz::PankeyCmd @ 0x1f1180
void CCanLandRover2Lz::PankeyCmd(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x83,a1,a2,a3);
  return;
}


// Function: CCanLandRover2Lz::TouchCmd @ 0x1f10f4
void CCanLandRover2Lz::TouchCmd(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  unsigned int v1; // stack - 0x10
  undefined3 v2; // stack - 0xb
  unsigned int v3; // stack - 0xc
  
  v2 = (undefined3)((uint4)a1 >> 8);
  v3 = CONCAT31(v2,(char)a3);
  v1 = CONCAT13((char)((uint4)a3 >> 8),CONCAT12((char)a2,CONCAT11((char)((uint4)a2 >> 8),(char)a1)));
  (**(code **)(*a0 + 0x2c))(a0,0xa7,&v1,5);
  return;
}


// Function: CCanLandRover2Lz::Query @ 0x1f1094
void CCanLandRover2Lz::Query(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x90,a1,a2,a3);
  return;
}


// Function: CCanLandRover2Lz::Stop @ 0x1f069e
unsigned int CCanLandRover2Lz::Stop(void)
{
  return 0;
}


// Function: CCanLandRover2Lz::~CCanLandRover2Lz @ 0x1f06a4
unsigned int * CCanLandRover2Lz::~CCanLandRover2Lz(unsigned int *a0)
{
  *a0 = 0x251cf0;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanLandRover2Lz::~CCanLandRover2Lz @ 0x1f06c0
unsigned int CCanLandRover2Lz::~CCanLandRover2Lz(unsigned int a0)
{
  _ZN16CCanLandRover2LzD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanLandRover2Lz::DealAvmInfo @ 0x1f074c
unsigned long long CCanLandRover2Lz::DealAvmInfo(int4 a0,unsigned int a1)
{
  uint4 v1; // r0
  unsigned int v2; // r0
  unsigned int v3; // r2
  unsigned int v4; // r3
  int4 v5;
  unsigned int v6; // stack - 0x10
  unsigned int v7; // stack - 0xc
  
  v5 = a0;
  v1 = _Z7GetLgb1v();
  if ((v1 & 0xf) != (uint4)*(uint1 *)(a0 + 0xf54)) {
    v1 = _Z7GetLgb1v() & 0xf;
    *(char *)(a0 + 0xf54) = (char)v1;
    if (v1 != 1) {
      v2 = 0;
      v5 = 0;
      a1 = 0;
      v3 = 0;
      v4 = 0;
      v6 = 0;
      v7 = 0;
    }
    else {
      v3 = 0x40;
      v2 = 0x24;
      v5 = 0x40;
      a1 = 0x40;
      v4 = 0x40;
      v6 = 0x40;
      v7 = 0x40;
    }
    _Z17Can_SendCan360Msghhhhhhhh(v2,v1 == 1,v3,v4,v5,a1,v6,v7);
  }
  return CONCAT44(a1,v5);
}


// Function: CCanLandRover2Lz::CalcKeyCnt @ 0x1f0796
void CCanLandRover2Lz::CalcKeyCnt(void *a0)
{
  uint1 v1; // r3
  
  if (((uint1)(((char *)a0)[0xf53] - 1U) <= 0xfd) && (v1 = ((char *)a0)[0xf53] + 1, ((uint1 *)a0)[0xf53] = v1, 6 <= v1)) {
    ((char *)a0)[0xf53] = 0xff;
    _Z14Can_TurnToModei(0x50); // tail-call
    return;
  }
  return;
}


// Function: CCanLandRover2Lz::DealKey @ 0x1f07bc
void CCanLandRover2Lz::DealKey(void *a0,uint4 a1,int4 a2) // ternary
{
  unsigned int v1;
  uint4 v2;
  
  if (a1 != 0x13) { // branch-flip
    if (a1 != 0x14) {
      if (a2 != 1) {
        v2 = a1;
        if (!a2) {
          if ((uint1)(((char *)a0)[0xf53] - 1U) <= 0xfd)
            _Z14Can_TurnToModei(0x12);
          ((char *)a0)[0xf53] = 0;
        }
        _ZN4CCan10DealVolKeyEiiii(a0,1,2,a1,a2 == 2,v2);
        return;
      }
      if (9 <= a1) { // branch-flip
        if (a1 == 0x20) {
          _ZN4CCan7GotoWinEi(a0,0xd1); // tail-call
          return;
        }
        if (a1 <= 0x20) {
          if (a1 != 0x17) { // branch-flip
            if (a1 != 0x19) {
              if (a1 != 0xc)
                return;
              if (((char *)a0)[0xf53])
                return;
              ((char *)a0)[0xf53] = 1;
              return;
            }
            if (0 <= (int4)(_Z7GetLgb5v() << 0x1f))
              return;
            v1 = 0x10054;
          }
          else {
            v1 = 0x10055;
          }
          _ZN4CCan15HandleKeyDirectEi(a0,v1); // return-dupe, tail-call
          return;
        }
        if (a1 == 0x51) {
          v1 = 0x10029;
          _ZN4CCan15HandleKeyDirectEi(a0,v1);
          return;
        }
        if (a1 <= 0x51) {
          if (a1 != 0x50)
            return;
          v1 = 0x10023;
          _ZN4CCan15HandleKeyDirectEi(a0,v1);
          return;
        }
        if (a1 != 0x52) {
          if (a1 != 0x53)
            return;
          v1 = 0x10057;
          _ZN4CCan15HandleKeyDirectEi(a0,v1);
          return;
        }
      }
      else {
        if (7 <= a1) {
          _ZN4CCan9GetBtInfoEv(a0);
          if (((uint1 *)a0)[0xbd0] <= 1)
            return;
          v1 = 0x10003;
          _ZN4CCan15HandleKeyDirectEi(a0,v1);
          return;
        }
        if (a1 == 3) {
          v1 = 0x10044;
          _ZN4CCan15HandleKeyDirectEi(a0,v1);
          return;
        }
        if (a1 <= 3) {
          if (a1 != 1) { // branch-flip
            if (a1 != 2)
              return;
            v1 = 0x10002;
          }
          else {
            v1 = 0x10001;
          }
          _ZN4CCan15HandleKeyDirectEi(a0,v1);
          return;
        }
        if (a1 != 5) {
          v1 = (6 <= a1) ? 0x10000 : 0x10043; // branch-flip
          _ZN4CCan15HandleKeyDirectEi(a0,v1);
          return;
        }
      }
      v1 = 0x10005;
      _ZN4CCan15HandleKeyDirectEi(a0,v1);
      return;
    }
    v1 = 0x1005a;
  }
  else {
    v1 = 0x10059;
  }
  if (!a2)
    return;
  _ZN4CCan15HandleKeyDirectEi(a0,v1);
  return;
}


// Function: CCanLandRover2Lz::Temp2Str @ 0x1f0930
void CCanLandRover2Lz::Temp2Str(void *a0,int4 a1,int4 a2)
{
  unsigned int v1; // r1
  int4 v2; // r4
  int4 v3; // r5
  float8 v4; // d7
  
  if (a1) { // branch-flip
    v2 = (int4)a0 + 0x1fc;
    v3 = ((int4 *)a0)[0x77];
  }
  else {
    v3 = ((int4 *)a0)[0x78];
    v2 = (int4)a0 + 0x204;
  }
  if (_Z6GetYw3v())
    a2 = 0;
  if (v3) { // branch-flip
    if (v3 != 0xff) { // branch-flip
      if ((uint4)(v3 - 0x1eU) <= 0x22) {
        if (a2) { // branch-flip
          v1 = 0x22c0bc;
          v4 = (float8)(int8)v3 * 0.5;
        }
        else {
          v4 = (float8)(int8)v3 * 0.9 + 32.0;
          v1 = 0x22c0ae;
        }
        sprintf(v2,v1,SUB84(v4,0),(int4)(((union { double from; unsigned long long to; }){ .from = v4 }).to >> 0x20));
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
  strcpy(v2,v1);
  return;
}


// Function: CCanLandRover2Lz::TempR2Str @ 0x1f09e0
void CCanLandRover2Lz::TempR2Str(void *a0,int4 a1,int4 a2)
{
  unsigned int v1; // r1
  int4 v2; // r4
  int4 v3; // r5
  float8 v4; // d7
  
  if (a1) { // branch-flip
    v2 = (int4)a0 + 0x244;
    v3 = ((int4 *)a0)[0x90];
  }
  else {
    v3 = ((int4 *)a0)[0xa9];
    v2 = (int4)a0 + 0x2a8;
  }
  if (_Z6GetYw3v())
    a2 = 0;
  if (v3) { // branch-flip
    if (v3 != 0xff) { // branch-flip
      if ((uint4)(v3 - 0x1eU) <= 0x22) {
        if (a2) { // branch-flip
          v1 = 0x22c0bc;
          v4 = (float8)(int8)v3 * 0.5;
        }
        else {
          v4 = (float8)(int8)v3 * 0.9 + 32.0;
          v1 = 0x22c0ae;
        }
        sprintf(v2,v1,SUB84(v4,0),(int4)(((union { double from; unsigned long long to; }){ .from = v4 }).to >> 0x20));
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
  strcpy(v2,v1);
  return;
}


// Function: CCanLandRover2Lz::DealAC @ 0x1f0a90
unsigned int CCanLandRover2Lz::DealAC(void *a0,uint1 *a1) // return-dupe
{
  uint4 v1; // r3
  
  memset((void *)((int4)a0 + 0x184),0,0x158);
  ((unsigned int *)a0)[0x61] = 1;
  ((uint4 *)a0)[0x62] = (uint4)(*a1 >> 7);
  ((uint4 *)a0)[99] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[100] = (*a1 & 0x3f) >> 5;
  ((uint4 *)a0)[0x66] = (*a1 & 0x1f) >> 4;
  ((uint4 *)a0)[0x67] = (*a1 & 7) >> 2;
  ((uint4 *)a0)[0x6c] = (*a1 & 3) >> 1;
  ((uint4 *)a0)[0x69] = *a1 & 1;
  *a1 = *a1 & 0xf7;
  ((uint4 *)a0)[0x6f] = (uint4)(a1[1] >> 7);
  ((uint4 *)a0)[0x73] = (a1[1] & 0x7f) >> 6;
  ((uint4 *)a0)[0x74] = (a1[1] & 0x3f) >> 5;
  ((uint4 *)a0)[0x95] = (a1[1] & 0x1f) >> 4;
  ((uint4 *)a0)[0x75] = a1[1] & 7;
  ((uint4 *)a0)[0x77] = (uint4)a1[2];
  ((uint4 *)a0)[0x78] = (uint4)a1[3];
  ((uint4 *)a0)[0x87] = (a1[4] & 0xf) >> 3;
  ((uint4 *)a0)[0x9d] = (a1[4] & 3) >> 1;
  ((int4 *)a0)[0x84] = 1 - (a1[4] & 1);
  v1 = a1[5] & 0xf;
  if (0xd <= v1) // branch-flip
    ((int4 *)a0)[0x9c] = 0x10 - v1;
  else {
    ((uint4 *)a0)[0x7a] = v1;
  }
  v1 = a1[5] >> 4;
  if (0xd <= v1) // branch-flip
    ((int4 *)a0)[0x9b] = 0x10 - v1;
  else {
    ((uint4 *)a0)[0x79] = v1;
  }
  ((uint4 *)a0)[0x6b] = (a1[6] & 0x3f) >> 5;
  ((uint4 *)a0)[0xa7] = (a1[6] & 0x1f) >> 4;
  a1[6] = a1[6] & 0x38;
  ((uint4 *)a0)[0x9e] = (uint4)(a1[7] >> 7);
  ((uint4 *)a0)[0x97] = (a1[7] & 0x7f) >> 6;
  ((uint4 *)a0)[0x98] = (a1[7] & 0x3f) >> 5;
  ((uint4 *)a0)[0xa5] = (a1[7] & 0x1f) >> 4;
  a1[7] = a1[7] & 0xf0;
  ((unsigned int *)a0)[0x99] = 1;
  ((unsigned int *)a0)[0xb2] = 1;
  a1[8] = 0;
  v1 = a1[9] & 0xf;
  if (0xd <= v1) // branch-flip
    ((int4 *)a0)[0xb1] = 0x10 - v1;
  else {
    ((uint4 *)a0)[0xaf] = v1;
  }
  v1 = a1[9] >> 4;
  if (0xd <= v1) // branch-flip
    ((int4 *)a0)[0xb0] = 0x10 - v1;
  else {
    ((uint4 *)a0)[0xae] = v1;
  }
  ((uint4 *)a0)[0x6a] = (uint4)(a1[10] >> 7);
  ((uint4 *)a0)[0xa3] = (a1[10] & 0x7f) >> 6;
  ((uint4 *)a0)[0xa4] = (a1[10] & 0x3f) >> 5;
  ((uint4 *)a0)[0xac] = (a1[10] & 0x1f) >> 4;
  ((uint4 *)a0)[0xb3] = (a1[10] & 0xf) >> 3;
  ((uint4 *)a0)[0xb4] = (a1[10] & 7) >> 2;
  ((uint4 *)a0)[0xb5] = (a1[10] & 3) >> 1;
  ((uint4 *)a0)[0xad] = a1[10] & 1;
  ((uint4 *)a0)[0x90] = (uint4)a1[0xb];
  ((uint4 *)a0)[0xa9] = (uint4)a1[0xc];
  ((uint4 *)a0)[0x8f] = (a1[0xd] & 0xf) >> 3;
  ((uint4 *)a0)[0xa1] = a1[0xd] & 7;
  _ZN16CCanLandRover2Lz8Temp2StrEii(a0,1,((unsigned int *)a0)[0x84]);
  _ZN16CCanLandRover2Lz8Temp2StrEii(a0,0,((unsigned int *)a0)[0x84]);
  _ZN16CCanLandRover2Lz9TempR2StrEii(a0,1,((unsigned int *)a0)[0x84]);
  _ZN16CCanLandRover2Lz9TempR2StrEii(a0,0,((unsigned int *)a0)[0x84]);
  if (!memcmp(a1,(void *)((int4)a0 + 0xf40),0xe))
    return 0;
  memcpy((void *)((int4)a0 + 0xf40),a1,0xe);
  _ZN4CCan8HandleACEv(a0);
  return 0;
}


// Function: CCanLandRover2Lz::calcRadar @ 0x1f0cca
char CCanLandRover2Lz::calcRadar(unsigned int a0,int4 a1,unsigned int a2,unsigned int a3)
{
  char v1; // r0
  uint4 v2; // r3
  
  v2 = a1 - 1U & 0xff;
  if (v2 <= 0x1e) {
    v1 = __aeabi_idiv(a1 * 10,0x1f,a2,v2,a3);
    if (!v1)
      v1 = '\x01';
    return v1;
  }
  return '\0';
}


// Function: CCanLandRover2Lz::dealRadar @ 0x1f0cec
void CCanLandRover2Lz::dealRadar(void *a0,char *a1,int4 a2)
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
  v2[2] = _ZN16CCanLandRover2Lz9calcRadarEh(a0,(uint1)v1);
  v1 = a1[1];
  v2[3] = _ZN16CCanLandRover2Lz9calcRadarEh(a0,(uint1)v1);
  v1 = a1[2];
  v2[4] = _ZN16CCanLandRover2Lz9calcRadarEh(a0,(uint1)v1);
  v3 = _ZN16CCanLandRover2Lz9calcRadarEh(a0,(uint1)a1[3]);
  v2[5] = (int4)v3;
  v2[6] = _Z12GetTickCountv((int4)v3,(int4)((uint8)v3 >> 0x20));
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanLandRover2Lz::DealDoorInfo @ 0x1f0d46
void CCanLandRover2Lz::DealDoorInfo(void *a0,uint1 *a1,unsigned int a2,unsigned int a3)
{
  uint1 v1;
  uint1 v2;
  uint1 v3; // r3
  
  memset((void *)((int4)a0 + 0x438),0,8);
  ((char *)a0)[0x439] = 1;
  ((char *)a0)[0x438] = 1;
  v2 = ((uint1 *)a0)[0xf52];
  ((uint1 *)a0)[0x43a] = (uint1)(((uint4)*a1 << 0x19) >> 0x1f);
  ((uint1 *)a0)[0x43b] = *a1 >> 7;
  ((uint1 *)a0)[0x43c] = (uint1)(((uint4)*a1 << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0x43d] = (uint1)(((uint4)*a1 << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0x43e] = (uint1)(((uint4)*a1 << 0x1c) >> 0x1f);
  ((uint1 *)a0)[0x43f] = (uint1)(((uint4)*a1 << 0x1d) >> 0x1f);
  v1 = *a1;
  v3 = v1 & 0xfc;
  if ((v2 != v3) && (((uint1 *)a0)[0xf52] = v3, v1 & 0xfc))
    _ZN4CCan7GotoWinEi(a0,0x80,v2,v3,a3);
  ((unsigned int *)a0)[0x3c6] = 1;
  ((unsigned int *)a0)[0x3c7] = 1;
  ((uint4 *)a0)[0x3c9] = (a1[1] & 0x1f) >> 4;
  ((uint4 *)a0)[0x3c8] = (a1[1] & 0x3f) >> 5;
  v1 = a1[1];
  ((unsigned int *)a0)[5] = 1;
  ((unsigned int *)a0)[6] = 1;
  ((uint4 *)a0)[0x3ca] = (v1 & 0x7f) >> 6;
  ((uint4 *)a0)[0x1f] = (a1[1] & 3) >> 1;
  ((int4 *)a0)[0x1b] = ((int4)((uint4)a1[1] << 0x1c) >> 0x1f) + 1;
  return;
}


// Function: CCanLandRover2Lz::DealEPS @ 0x1f0dfc
void CCanLandRover2Lz::DealEPS(void *a0,void *a1) // return-dupe
{
  int2 v1; // r0
  unsigned short v2; // r3
  
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(a0,a1);
  memcpy((void *)((int4)a0 + 0x442),a1,2);
  if (0x2a01 <= ((int2 *)a0)[0x221]) // branch-flip
    v2 = 0x2a00;
  else {
    if (-0x2a00 <= ((int2 *)a0)[0x221]) goto label_1f0e3c;
    v2 = 0xd600;
  }
  ((unsigned short *)a0)[0x221] = v2;
label_1f0e3c:
  v1 = __aeabi_idiv(((int2 *)a0)[0x221] * 0x438,0x2a00);
  ((int2 *)a0)[0x221] = v1;
  if (v1 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v1;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanLandRover2Lz::DealSetInfo @ 0x1f0e6a
void CCanLandRover2Lz::DealSetInfo(void *a0,void *a1) // return-dupe
{
  uint1 v1;
  unsigned int v2; // r3
  
  v1 = ((uint1 *)a1)[2];
  ((unsigned int *)a0)[5] = 1;
  v1 &= 0xf;
  ((unsigned int *)a0)[6] = 1;
  if (v1 <= 6) {
    ((unsigned int *)a0)[0x20] = 1;
    return;
  }
  if (v1 != 7) { // branch-flip
    if (v1 != 8) { // branch-flip
      if (v1 != 9) {
        if (v1 != 10)
          return;
        ((unsigned int *)a0)[0x20] = 3;
        return;
      }
      v2 = 5;
    }
    else {
      v2 = 4;
    }
  }
  else {
    v2 = 2;
  }
  ((unsigned int *)a0)[0x20] = v2;
  return;
}


// Function: CCanLandRover2Lz::DealMeterInfo @ 0x1f0ea8
void CCanLandRover2Lz::DealMeterInfo(void *a0,uint1 *a1)
{
  int4 v1; // r4
  int4 v2; // r5
  
  ((unsigned int *)a0)[5] = 1;
  ((unsigned int *)a0)[6] = 1;
  v2 = -((int4)((uint4)*a1 << 0x1a) >> 0x1f);
  ((int4 *)a0)[0x1a] = v2;
  v1 = -((int4)((uint4)*a1 << 0x1b) >> 0x1f);
  ((int4 *)a0)[0x19] = v1;
  if ((v2) && (v1)) {
    ((unsigned int *)a0)[0x22] = 1;
    ((unsigned int *)a0)[0x1a] = 0;
    ((unsigned int *)a0)[0x19] = 0;
  }
  else {
    ((unsigned int *)a0)[0x22] = 0;
  }
  ((uint4 *)a0)[10] = (uint4)a1[1];
  ((int4 *)a0)[0x15] = (uint4)a1[3] + (uint4)a1[2] * 0x100;
  ((int4 *)a0)[0xb] = (uint4)a1[5] + (uint4)a1[4] * 0x100;
  ((int4 *)a0)[0x16] = (uint4)a1[9] + ((uint4)a1[8] + (uint4)a1[7] * 0x100) * 0x100;
  ((unsigned int *)a0)[0x117] = 0;
  ((unsigned int *)a0)[0x114] = 1;
  ((unsigned int *)a0)[0x115] = 1;
  ((int4 *)a0)[0x116] = (uint4)a1[6] * 5 + -400;
  if (!a1[6])
    ((unsigned int *)a0)[0x116] = 0xfffffc18;
  ((uint4 *)a0)[0x17] = (a1[0xb] & 0x7f) >> 6;
  return;
}


// Function: CCanLandRover2Lz::DealVer @ 0x1f0f30
void CCanLandRover2Lz::DealVer(void *a0,char *a1)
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


// Function: CCanLandRover2Lz::DealTouchBoxVer @ 0x1f0f68
void CCanLandRover2Lz::DealTouchBoxVer(void *a0,char *a1)
{
  int4 v1; // r3
  int4 v2; // r3
  
  memset((void *)((int4)a0 + 0x39c),0,0x3c);
  v1 = 0;
  while( true ) {
    ((int4 *)a0)[0x2c8] = v1;
    v2 = ((int4 *)a0)[0x2c8];
    if (0x10 <= v2) break;
    v1 = v2 + 1;
    ((char *)a0)[v2 + 0x3a4] = a1[v2];
  }
  ((unsigned int *)a0)[0xe7] = 1;
  ((unsigned int *)a0)[0xe8] = 1;
  return;
}


// Function: CCanLandRover2Lz::DealUpdateSta @ 0x1f0fa0
void CCanLandRover2Lz::DealUpdateSta(void *a0,uint1 *a1)
{
  ((char *)a0)[0xf2c] = 1;
  ((char *)a0)[0xf2d] = 1;
  ((uint4 *)a0)[0x3cc] = (uint4)*a1;
  return;
}


// Function: CCanLandRover2Lz::DealUpdateIndex @ 0x1f0fb2
void CCanLandRover2Lz::DealUpdateIndex(void *a0,uint1 *a1)
{
  ((char *)a0)[0xf38] = 1;
  ((char *)a0)[0xf39] = 1;
  ((int4 *)a0)[0x3cf] = (uint4)a1[1] + (uint4)*a1 * 0x100;
  return;
}


// Function: CCanLandRover2Lz::HandleCanCmd @ 0x1f0fca
unsigned int CCanLandRover2Lz::HandleCanCmd(void *a0,void *a1,unsigned int a2,unsigned int a3)
{
  uint1 v1;
  unsigned int v2; // r2
  
  ((uint4 *)a0)[0x3bf] = (uint4)((uint1 *)a1)[2];
  v1 = ((uint1 *)a1)[1];
  if (v1 == 0x30) {
    _ZN16CCanLandRover2Lz7DealVerEPh(a0,(int4)a1 + 3,a2,0x30,a3);
    return 0;
  }
  if (0x30 < v1) {
    if (v1 != 0xe2) { // branch-flip
      if (v1 <= 0xe2) {
        if (v1 == 0x38) {
          _ZN16CCanLandRover2Lz11DealSetInfoEPh(a0,(int4)a1 + 3);
          return 0;
        }
        if (v1 != 0x7f) {
          if (v1 != 0x35)
            return 0;
          _ZN16CCanLandRover2Lz13DealMeterInfoEPh(a0,(int4)a1 + 3);
          return 0;
        }
        _ZN16CCanLandRover2Lz15DealTouchBoxVerEPh(a0,(int4)a1 + 3);
        return 0;
      }
      if (v1 != 0xeb) {
        if (v1 != 0xed) { // branch-flip
          if (v1 != 0xe4)
            return 0;
          v2 = 1;
        }
        else {
          v2 = 0;
        }
        ((unsigned int *)a0)[0x3cd] = v2;
        _ZN16CCanLandRover2Lz15DealUpdateIndexEPh(a0,(int4)a1 + 3);
        return 0;
      }
      v2 = 0;
    }
    else {
      v2 = 1;
    }
    ((unsigned int *)a0)[0x3cd] = v2;
    _ZN16CCanLandRover2Lz13DealUpdateStaEPh(a0,(int4)a1 + 3);
    return 0;
  }
  if (v1 != 0x23) { // branch-flip
    if (0x23 < v1) {
      if (v1 == 0x27) {
        _ZN16CCanLandRover2Lz6DealACEPh(a0,(int4)a1 + 3);
        return 0;
      }
      if (v1 != 0x29) {
        if (v1 != 0x24)
          return 0;
        _ZN16CCanLandRover2Lz12DealDoorInfoEPh(a0,(int4)a1 + 3);
        return 0;
      }
      _ZN16CCanLandRover2Lz7DealEPSEPh(a0,(int4)a1 + 3);
      return 0;
    }
    if (v1 == 0x20) {
      _ZN16CCanLandRover2Lz7DealKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
      return 0;
    }
    if (v1 != 0x22)
      return 0;
    v2 = 0;
  }
  else {
    v2 = 1;
  }
  _ZN16CCanLandRover2Lz9dealRadarEPhi(a0,(int4)a1 + 3,v2);
  return 0;
}


// Function: CCanLandRover2Lz::QueryEps @ 0x1f10a6
void CCanLandRover2Lz::QueryEps(void *a0)
{
  uint4 v1; // r0
  unsigned long long v2;
  
  v2 = _Z16Can_IsAvmCamModev();
  if ((((int4)v2) && (v1 = _Z12GetTickCountv((int4)v2,(int4)((uint8)v2 >> 0x20)), ((int4 *)a0)[0x112] + 0x82U < v1)) && (((int4 *)a0)[0x113] + 100U < v1)) {
    ((uint4 *)a0)[0x113] = v1;
    _ZN16CCanLandRover2Lz5QueryEhh(a0,0x29,0); // tail-call
    return;
  }
  return;
}


// Function: CCanLandRover2Lz::SendSourceInfo @ 0x1f10dc
unsigned int CCanLandRover2Lz::SendSourceInfo(unsigned int a0)
{
  _ZN16CCanLandRover2Lz8QueryEpsEv(a0);
  _ZN16CCanLandRover2Lz10CalcKeyCntEv(a0);
  _ZN16CCanLandRover2Lz11DealAvmInfoEv(a0);
  return 0;
}


// Function: CCanLandRover2Lz::Start @ 0x1f1138
unsigned int CCanLandRover2Lz::Start(int4 *a0) // return-dupe
{
  unsigned int v1; // r1
  
  (**(code **)(*a0 + 0x18))();
  _Z5Sleepi(0x32);
  (**(code **)(*a0 + 0x18))(a0);
  _Z10Can_SoSynci(0);
  if (_Z13Can_GetUIModev(v1) == 0xc)
    return 0;
  _ZN16CCanLandRover2Lz6SrcCmdEhhh(a0,0,0,0);
  return 0;
}

