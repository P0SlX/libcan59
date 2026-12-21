// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanNissanBy::CCanNissanBy @ 0x1e9b14
unsigned int * CCanNissanBy::CCanNissanBy(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x251810;
  _ZN4CCan10SetCanTypeEj(a0,0x18c);
  _ZN4CCan13SetSubTypeMaxEj(a0,3);
  memset(&a0[0x3e5],0,8);
  memset(&a0[0x3c6],0,0x2c);
  memset(&a0[0x3d1],0,0x4c);
  *(char *)&a0[999] = 0;
  a0[0x3e4] = 0;
  a0[0x109] = 1;
  a0[0x108] = 1;
  a0[0x10b] = 1;
  return a0;
}


// Function: CCanNissanBy::AirKey @ 0x1ea1ba
void CCanNissanBy::AirKey(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0xe8,&v1,2,a0);
  _Z5Sleepi(0x32);
  return;
}


// Function: CCanNissanBy::CarSet @ 0x1ea1d8
void CCanNissanBy::CarSet(int4 *a0,unsigned int a1)
{
  unsigned int v1; // stack - 0xc
  
  v1 = a1;
  (**(code **)(*a0 + 0x2c))(a0,0x8d,&v1,1,a0);
  return;
}


// Function: CCanNissanBy::CarSet2 @ 0x1ea1ec
void CCanNissanBy::CarSet2(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0xc6,&v1,2,a0);
  return;
}


// Function: CCanNissanBy::CarSet3 @ 0x1ea416
void CCanNissanBy::CarSet3(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0xe4,&v1,2,a0);
  return;
}


// Function: CCanNissanBy::CameraSet @ 0x1ea42e
void CCanNissanBy::CameraSet(int4 *a0,unsigned int a1)
{
  unsigned int v1; // stack - 0xc
  
  v1 = a1;
  (**(code **)(*a0 + 0x2c))(a0,0xe5,&v1,1,a0);
  return;
}


// Function: CCanNissanBy::Query @ 0x1ea154
void CCanNissanBy::Query(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0x90,&v1,2,a0);
  _Z5Sleepi(0x32);
  return;
}


// Function: CCanNissanBy::Stop @ 0x1e9aa8
unsigned int CCanNissanBy::Stop(void)
{
  _ZN4CCan10DisconnectEv();
  return 0;
}


// Function: CCanNissanBy::Start @ 0x1e9ab2
unsigned int CCanNissanBy::Start(int4 *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCan10DisconnectEv(a0,a1,a2);
  _Z5Sleepi(5);
  (**(code **)(*a0 + 0x18))(a0);
  _Z17Can_SendCan360Msghhhhhhhh(0x24,1,1,1,1,1,1,1);
  return 0;
}


// Function: CCanNissanBy::~CCanNissanBy @ 0x1e9ae4
unsigned int * CCanNissanBy::~CCanNissanBy(unsigned int *a0)
{
  *a0 = 0x251810;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanNissanBy::~CCanNissanBy @ 0x1e9b00
unsigned int CCanNissanBy::~CCanNissanBy(unsigned int a0)
{
  _ZN12CCanNissanByD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanNissanBy::DealKey @ 0x1e9b84
unsigned int CCanNissanBy::DealKey(unsigned int a0,int4 a1,int4 a2)
{
  uint4 v1; // r3
  unsigned int v2;
  
  if (a2 != 1) { // branch-flip
    _ZN4CCan10DealVolKeyEiiii(a0,1,2,a1,a2 == 2,a1);
    v2 = 0;
  }
  else {
    v1 = a1 - 1U & 0xff;
    v2 = 1;
    if ((v1 <= 0x15) && (*(int4 *)(v1 * 4 + 0x246144)))
      _ZN4CCan15HandleKeyDirectEi();
  }
  return v2;
}


// Function: CCanNissanBy::DealBaseInfo @ 0x1e9bc4
void CCanNissanBy::DealBaseInfo(void *a0,uint1 *a1,unsigned int a2,unsigned int a3)
{
  uint1 v1;
  int4 v2; // r0
  uint1 v3; // r3
  
  ((char *)a0)[0x438] = 1;
  ((char *)a0)[0x439] = 1;
  v1 = ((uint1 *)a0)[0xf9c];
  ((uint1 *)a0)[0x43b] = *a1 >> 7;
  ((uint1 *)a0)[0x43a] = (uint1)(((uint4)*a1 << 0x19) >> 0x1f);
  ((uint1 *)a0)[0x43d] = (uint1)(((uint4)*a1 << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0x43c] = (uint1)(((uint4)*a1 << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0x43e] = (uint1)(((uint4)*a1 << 0x1c) >> 0x1f);
  ((uint1 *)a0)[0x43f] = (uint1)(((uint4)*a1 << 0x1d) >> 0x1f);
  v3 = *a1 & 0xfc;
  if (v1 != v3) {
    ((uint1 *)a0)[0xf9c] = v3;
    _ZN4CCan7GotoWinEi(a0,0x80,v1,v3,a3);
  }
  ((unsigned int *)a0)[5] = 1;
  ((unsigned int *)a0)[6] = 1;
  v2 = -((int4)((uint4)a1[1] << 0x1e) >> 0x1f);
  ((int4 *)a0)[0x19] = v2;
  v1 = a1[1];
  ((uint4 *)a0)[0x1a] = v1 & 1;
  if ((v2) && (v1 & 1)) {
    ((unsigned int *)a0)[0x22] = 1;
    ((unsigned int *)a0)[0x19] = 0;
    ((unsigned int *)a0)[0x1a] = 0;
    return;
  }
  ((unsigned int *)a0)[0x22] = 0;
  return;
}


// Function: CCanNissanBy::DealEPS @ 0x1e9c52
void CCanNissanBy::DealEPS(void *a0,char *a1) // return-dupe
{
  uint1 v1;
  unsigned short v2; // r3
  int2 v3; // r3
  
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(a0,a1);
  v1 = a1[1];
  ((char *)a0)[0x442] = *a1;
  ((uint1 *)a0)[0x443] = v1 & 0x7f;
  if ('\0' <= (char)a1[1])
    ((int2 *)a0)[0x221] = -((int2 *)a0)[0x221];
  if (0x21d <= ((int2 *)a0)[0x221]) // branch-flip
    v2 = 0x21c;
  else {
    if (-0x21c <= ((int2 *)a0)[0x221]) goto label_1e9ca6;
    v2 = 0xfde4;
  }
  ((unsigned short *)a0)[0x221] = v2;
label_1e9ca6:
  v3 = ((int2 *)a0)[0x221] << 1;
  ((int2 *)a0)[0x221] = v3;
  if (v3 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v3;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanNissanBy::CalcRadar @ 0x1e9cc8
char CCanNissanBy::CalcRadar(unsigned int a0,int4 a1)
{
  uint4 v1; // r2
  
  v1 = a1 - 1U & 0xff;
  if (v1 <= 3)
    return *(char *)(v1 + 0x24619c);
  return 0;
}


// Function: CCanNissanBy::DealRadar @ 0x1e9ce4
void CCanNissanBy::DealRadar(void *a0,char *a1,int4 a2)
{
  char v1;
  unsigned int *v2; // r6
  unsigned long long v3;
  
  v2 = &((unsigned int *)a0)[0xbe];
  if (a2)
    v2 = &((unsigned int *)a0)[0xb7];
  *v2 = 1;
  v2[1] = 1;
  v1 = *a1;
  v2[2] = _ZN12CCanNissanBy9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[1];
  v2[3] = _ZN12CCanNissanBy9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[2];
  v2[4] = _ZN12CCanNissanBy9CalcRadarEh(a0,(uint1)v1);
  v3 = _ZN12CCanNissanBy9CalcRadarEh(a0,(uint1)a1[3]);
  v2[5] = (int4)v3;
  v2[6] = _Z12GetTickCountv((int4)v3,(int4)((uint8)v3 >> 0x20));
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanNissanBy::Temp2Str @ 0x1e9d38
void CCanNissanBy::Temp2Str(void *a0,int4 a1)
{
  int4 v1;
  unsigned int v2; // r1
  int4 v3; // r4
  int4 v4; // r5
  float8 v5; // d7
  
  if (a1) { // branch-flip
    v3 = (int4)a0 + 0x1fc;
    v4 = ((int4 *)a0)[0x77];
  }
  else {
    v4 = ((int4 *)a0)[0x78];
    v3 = (int4)a0 + 0x204;
  }
  if (v4) { // branch-flip
    if (v4 != 0x7f) {
      if (_Z6GetYw3v()) { // branch-flip
        v1 = 0x1e9d8e;
        v5 = (float8)(int8)v4 * 0.5 * 1.8 + 32.0;
      }
      else {
        v5 = (float8)(int8)v4 * 0.5;
        v1 = 0x1e9d9c;
      }
      sprintf(v3,&((char *)0x42320)[v1],SUB84(v5,0),(int4)(((union { double from; unsigned long long to; }){ .from = v5 }).to >> 0x20));
      return;
    }
    v2 = 0x22c0a8;
  }
  else {
    v2 = 0x22c0a5;
  }
  strcpy(v3,v2);
  return;
}


// Function: CCanNissanBy::TempR2Str @ 0x1e9dc8
void CCanNissanBy::TempR2Str(void *a0)
{
  unsigned int v1; // r1
  int4 v2; // r5
  float8 v3; // d4
  float8 v4; // d6
  float8 v5; // d7
  
  v2 = ((int4 *)a0)[0x90];
  if (v2) { // branch-flip
    if (v2 != 0x1f) {
      v4 = 0.5;
      v5 = 17.5;
      v3 = (float8)(int8)v2;
      if (_Z6GetYw3v()) { // branch-flip
        v5 = 32.0;
        v1 = 0x22c0ae;
        v3 = v3 * 0.5 + 17.5;
        v4 = 1.8;
      }
      else {
        v1 = 0x22c0bc;
      }
      v5 = v5 + v3 * v4;
      sprintf((int4)a0 + 0x244,v1,SUB84(v5,0),(int4)(((union { double from; unsigned long long to; }){ .from = v5 }).to >> 0x20));
      return;
    }
    v1 = 0x22c0a8;
  }
  else {
    v1 = 0x22c0a5;
  }
  strcpy((int4)a0 + 0x244,v1);
  return;
}


// Function: CCanNissanBy::DealAC @ 0x1e9e60
void CCanNissanBy::DealAC(void *a0,uint1 *a1)
{
  uint1 v1;
  int4 v2; // r3
  
  ((unsigned int *)a0)[0x117] = 0;
  ((unsigned int *)a0)[0x114] = 1;
  ((unsigned int *)a0)[0x115] = 1;
  if (a1[5] != 0xff) // branch-flip
    v2 = (uint4)a1[5] * 10 + -400;
  else {
    v2 = -1000;
  }
  ((int4 *)a0)[0x116] = v2;
  memset((void *)((int4)a0 + 0x184),0,0x158);
  ((unsigned int *)a0)[0x61] = 1;
  ((uint4 *)a0)[0x62] = (uint4)(*a1 >> 7);
  ((uint4 *)a0)[99] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[100] = (*a1 & 0x3f) >> 5;
  ((uint4 *)a0)[0x69] = (*a1 & 0x1f) >> 4;
  ((uint4 *)a0)[0x66] = (*a1 & 0xf) >> 3;
  ((uint4 *)a0)[0x67] = (*a1 & 7) >> 2;
  ((uint4 *)a0)[0x68] = (*a1 & 3) >> 1;
  ((uint4 *)a0)[0x65] = *a1 & 1;
  ((uint4 *)a0)[0x6f] = (uint4)(a1[1] >> 7);
  ((uint4 *)a0)[0x73] = (a1[1] & 0x7f) >> 6;
  ((uint4 *)a0)[0x74] = (a1[1] & 0x3f) >> 5;
  v1 = a1[1];
  a1[1] = v1 & 0xef;
  ((uint4 *)a0)[0x75] = v1 & 0xf;
  ((uint4 *)a0)[0x77] = (uint4)a1[2];
  ((uint4 *)a0)[0x78] = (uint4)a1[3];
  ((uint4 *)a0)[0x8f] = (uint4)(a1[4] >> 7);
  v1 = a1[4];
  a1[4] = v1 & 0x7f;
  ((int4 *)a0)[0x84] = ((int4)((uint4)v1 << 0x19) >> 0x1f) + 1;
  v1 = a1[4];
  a1[4] = v1 & 0xbf;
  ((uint4 *)a0)[0xa0] = (v1 & 0x3f) >> 5;
  v1 = a1[4];
  a1[4] = v1 & 0xdf;
  ((uint4 *)a0)[0x6c] = (v1 & 0x1f) >> 4;
  ((uint4 *)a0)[0x6b] = (a1[4] & 7) >> 2;
  ((uint4 *)a0)[0xa3] = (a1[4] & 3) >> 1;
  ((uint4 *)a0)[0xa4] = a1[4] & 1;
  a1[4] = a1[4] & 0xf4;
  ((uint4 *)a0)[0xa1] = (uint4)(a1[6] >> 5);
  ((uint4 *)a0)[0x90] = a1[6] & 0x1f;
  _ZN12CCanNissanBy8Temp2StrEi(a0,1);
  _ZN12CCanNissanBy8Temp2StrEi(a0,0);
  _ZN12CCanNissanBy9TempR2StrEi(a0,1);
  if (!memcmp((void *)((int4)a0 + 0xf94),a1,5))
    return;
  memcpy((void *)((int4)a0 + 0xf94),a1,5);
  _ZN4CCan8HandleACEv(a0); // tail-call
  return;
}


// Function: CCanNissanBy::DealSet @ 0x1e9fdc
void CCanNissanBy::DealSet(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x3c6] = 1;
  ((unsigned int *)a0)[0x3c7] = 1;
  ((uint4 *)a0)[0x3c8] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[0x3c9] = (*a1 & 0x3f) >> 5;
  ((uint4 *)a0)[0x3ca] = (*a1 & 0x1f) >> 4;
  ((uint4 *)a0)[0x3cb] = (*a1 & 0xf) >> 3;
  ((uint4 *)a0)[0x3cc] = (*a1 & 7) >> 2;
  ((uint4 *)a0)[0x3cd] = (*a1 & 3) >> 1;
  ((uint4 *)a0)[0x3ce] = *a1 & 1;
  ((uint4 *)a0)[0x3cf] = a1[1] & 7;
  ((uint4 *)a0)[0x3d0] = (a1[1] & 0x3f) >> 3;
  return;
}


// Function: CCanNissanBy::DealCameraSet @ 0x1ea042
void CCanNissanBy::DealCameraSet(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x3d1] = 1;
  ((unsigned int *)a0)[0x3d2] = 1;
  ((uint4 *)a0)[0x3d3] = (*a1 & 0x7f) >> 5;
  ((uint4 *)a0)[0x3d4] = (*a1 & 0x1f) >> 4;
  ((uint4 *)a0)[0x3d5] = (*a1 & 0xf) >> 3;
  ((uint4 *)a0)[0x3d6] = (*a1 & 7) >> 2;
  ((uint4 *)a0)[0x3d7] = (*a1 & 3) >> 1;
  ((uint4 *)a0)[0x3d8] = *a1 & 1;
  ((uint4 *)a0)[0x3d9] = (uint4)a1[1];
  ((uint4 *)a0)[0x3da] = (uint4)a1[2];
  ((uint4 *)a0)[0x3db] = (uint4)a1[3];
  ((uint4 *)a0)[0x3dc] = (a1[4] & 0x7f) >> 6;
  ((uint4 *)a0)[0x3dd] = (a1[4] & 0x3f) >> 5;
  ((uint4 *)a0)[0x3de] = (a1[4] & 0x1f) >> 4;
  ((uint4 *)a0)[0x3df] = (a1[4] & 0xf) >> 3;
  ((uint4 *)a0)[0x3e0] = (a1[4] & 7) >> 2;
  ((uint4 *)a0)[0x3e1] = (a1[4] & 3) >> 1;
  ((uint4 *)a0)[0x3e2] = a1[4] & 1;
  ((uint4 *)a0)[0x3e3] = (uint4)a1[5];
  return;
}


// Function: CCanNissanBy::DealVer @ 0x1ea0e8
void CCanNissanBy::DealVer(void *a0,char *a1)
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


// Function: CCanNissanBy::DealCarType @ 0x1ea120
void CCanNissanBy::DealCarType(int4 *a0,unsigned int a1,unsigned int a2) // return-dupe
{
  char v1; // r0
  uint4 v2; // r0
  unsigned int v3; // stack - 0x14
  int4 *v4;
  unsigned int v5; // stack - 0x10
  
  v4 = a0;
  v3 = a1;
  v5 = a2;
  v2 = _Z12GetTickCountv(a0,a1);
  if (v2 <= a0[0x3e4] + 2000U)
    return;
  a0[0x3e4] = v2;
  v1 = _ZNK4CCan13GetCanSubTypeEv(a0);
  v3 = CONCAT31(v3._1_3_,v1 + '\f');
  (**(code **)(*a0 + 0x2c))(a0,0xe2,&v3,1,v4);
  return;
}


// Function: CCanNissanBy::QueryEps @ 0x1ea172
void CCanNissanBy::QueryEps(void *a0)
{
  uint4 v1; // r0
  unsigned long long v2;
  
  v2 = _Z16Can_IsAvmCamModev();
  if ((((int4)v2) && (v1 = _Z12GetTickCountv((int4)v2,(int4)((uint8)v2 >> 0x20)), ((int4 *)a0)[0x112] + 0x82U < v1)) && (((int4 *)a0)[0x113] + 100U < v1)) {
    ((uint4 *)a0)[0x113] = v1;
    _ZN12CCanNissanBy5QueryEhh(a0,0x29,0); // tail-call
    return;
  }
  return;
}


// Function: CCanNissanBy::SendSourceInfo @ 0x1ea1a8
unsigned int CCanNissanBy::SendSourceInfo(unsigned int a0)
{
  _ZN12CCanNissanBy11DealCarTypeEv();
  _ZN12CCanNissanBy8QueryEpsEv(a0);
  return 0;
}


// Function: CCanNissanBy::DealPanKey @ 0x1ea204
unsigned int CCanNissanBy::DealPanKey(unsigned int a0,int4 a1,int4 a2) // return-dupe
{
  if (a2 == 1) {
    switch(a1) {
      case 1:
        a1 = 0x10001;
        break;
      case 2:
        a1 = 0x10002;
        break;
      case 3:
      case 0x12:
        a1 = 0x10043;
        break;
      case 4:
      case 0x13:
        a1 = 0x10044;
        break;
      case 5:
        a1 = 0x1005a;
        break;
      case 6:
        a1 = 0x10059;
        break;
      case 7:
        a1 = 0x10029;
        break;
      case 8:
        a1 = 0x10012;
        break;
      case 9:
        a1 = 0x10034;
        break;
      case 10:
        a1 = 0x10015;
        break;
      case 0xb:
        a1 = 0x10017;
        break;
      case 0xc:
        a1 = 0x1002d;
        break;
      case 0xd:
        a1 = 0x10041;
        break;
      case 0xe:
        a1 = 0x10040;
        break;
      case 0xf:
        a1 = 0x10023;
        break;
      case 0x10:
        a1 = 0x10039;
        break;
      case 0x11:
      case 0x4c:
        a1 = 0x1001b;
        break;
      case 0x14:
        a1 = 0x1003f;
        break;
      case 0x15:
        a1 = 0x1003e;
        break;
      default:
        return 1;
      case 0x1a:
        a1 = 0x10003;
        break;
      case 0x1b:
      case 0x4b:
        a1 = 0x10005;
        break;
      case 0x1c:
        _ZN12CCanNissanBy7CarSet2Ehh(a0,2,1,a1,a0,a1);
        return 1;
      case 0x1d:
        a1 = 0x1001c;
        break;
      case 0x31:
      case 0x32:
      case 0x33:
      case 0x34:
      case 0x35:
      case 0x36:
        a1 += 0xffd6;
        break;
      case 0x3f:
        a1 = 0x10054;
        break;
      case 0x42:
        a1 = 0x1004a;
        break;
      case 0x43:
        a1 = 0x1004b;
        break;
      case 0x46:
        _ZN4CCan8HandleACEv(a0);
        return 1;
      case 0x48:
        a1 = 0x10035;
        break;
      case 0x49:
        a1 = 0x10055;
        break;
      case 0x4a:
        a1 = 0x10063;
        break;
      case 0x4d:
        a1 = 0x10047;
      
    }
    _ZN4CCan15HandleKeyDirectEi(a0,a1);
    return 1;
  }
  _ZN4CCan10DealVolKeyEiiii(a0,1,2,a1,a2 == 2);
  return 0;
}


// Function: CCanNissanBy::HandleCanCmd @ 0x1ea384
unsigned int CCanNissanBy::HandleCanCmd(unsigned int a0,void *a1,unsigned int a2,unsigned int a3)
{
  uint1 v1;
  unsigned int v2; // r2
  
  v1 = ((uint1 *)a1)[1];
  if (v1 != 0x23) { // branch-flip
    if (0x23 < v1) {
      if (v1 == 0x30) {
        _ZN12CCanNissanBy7DealVerEPh(a0,(int4)a1 + 3,0x30,a1,a3);
        return 1;
      }
      if (0x30 < v1) {
        if (v1 == 0x74) {
          _ZN12CCanNissanBy7DealSetEPh(a0,(int4)a1 + 3);
          return 1;
        }
        if (v1 != 0x75)
          return 1;
        _ZN12CCanNissanBy13DealCameraSetEPh(a0,(int4)a1 + 3);
        return 1;
      }
      if (v1 == 0x24) {
        _ZN12CCanNissanBy12DealBaseInfoEPh(a0,(int4)a1 + 3);
        return 1;
      }
      if (v1 != 0x29)
        return 1;
      _ZN12CCanNissanBy7DealEPSEPh(a0,(int4)a1 + 3);
      return 1;
    }
    if (v1 == 0x20) {
      _ZN12CCanNissanBy7DealKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
      return 1;
    }
    if (v1 <= 0x20) {
      if (v1 != 0x10)
        return 1;
      _ZN12CCanNissanBy10DealPanKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
      return 1;
    }
    if (v1 == 0x21) {
      _ZN12CCanNissanBy6DealACEPh(a0,(int4)a1 + 3);
      return 1;
    }
    if (v1 != 0x22)
      return 1;
    v2 = 0;
  }
  else {
    v2 = 1;
  }
  _ZN12CCanNissanBy9DealRadarEPhi(a0,(int4)a1 + 3,v2);
  return 1;
}

