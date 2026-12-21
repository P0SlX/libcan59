// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanObdBnr::CCanObdBnr @ 0x197808
unsigned int * CCanObdBnr::CCanObdBnr(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x24d4f0;
  _ZN4CCan10SetCanTypeEj(a0,0xd1);
  a0[0x10b] = 1;
  memset(&a0[0x3c6],0,8);
  *(char *)&a0[0x3c8] = 0;
  return a0;
}


// Function: CCanObdBnr::Stop @ 0x1977d0
unsigned int CCanObdBnr::Stop(void)
{
  return 0;
}


// Function: CCanObdBnr::SendSourceInfo @ 0x1977d4
unsigned int CCanObdBnr::SendSourceInfo(void)
{
  return 0;
}


// Function: CCanObdBnr::~CCanObdBnr @ 0x1977d8
unsigned int * CCanObdBnr::~CCanObdBnr(unsigned int *a0)
{
  *a0 = 0x24d4f0;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanObdBnr::~CCanObdBnr @ 0x1977f4
unsigned int CCanObdBnr::~CCanObdBnr(unsigned int a0)
{
  _ZN10CCanObdBnrD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanObdBnr::Temp2Str @ 0x197848
void CCanObdBnr::Temp2Str(void *a0,int4 a1)
{
  int4 v1; // r0
  unsigned int v2; // r1
  char *v3; // r1
  int4 v4; // r2
  float8 v5;
  
  if (a1) { // branch-flip
    v1 = (int4)a0 + 0x1fc;
    v4 = ((int4 *)a0)[0x77];
  }
  else {
    v4 = ((int4 *)a0)[0x78];
    v1 = (int4)a0 + 0x204;
  }
  if (v4 != 0x1f) { // branch-flip
    if (v4) { // branch-flip
      v5 = ((union { unsigned long long from; double to; }){ .from = CONCAT44(((int4 *)a0)[0x83],v4) }).to;
      if (((int4 *)a0)[0x83]) { // branch-flip
        if (v4 <= 0x11) {
          v3 = "%.1f℃";
          v5 = (float8)(int8)v4 * 0.5 + 17.5;
          sprintf(v1,v3,SUB84(v5,0),(int4)(((union { double from; unsigned long long to; }){ .from = v5 }).to >> 0x20)); // return-dupe
          return;
        }
        v2 = 0x22c0ab;
      }
      else {
        if (v4 <= 0x1f) {
          v3 = "Lev %d";
          sprintf(v1,v3,SUB84(v5,0),(int4)(((union { double from; unsigned long long to; }){ .from = v5 }).to >> 0x20));
          return;
        }
        v2 = 0x22c0ab;
      }
    }
    else {
      v2 = 0x22c0a5;
    }
  }
  else {
    v2 = 0x22c0a8;
  }
  strcpy(v1,v2);
  return;
}


// Function: CCanObdBnr::DealAC @ 0x1978d8
void CCanObdBnr::DealAC(void *a0,uint1 *a1)
{
  uint1 v1;
  unsigned int v2; // r3
  uint4 v3; // r3
  
  memset((void *)((int4)a0 + 0x184),0,0x158);
  v2 = 1;
  ((unsigned int *)a0)[0x61] = 1;
  ((uint4 *)a0)[0x62] = (uint4)(*a1 >> 7);
  ((uint4 *)a0)[99] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[100] = (*a1 & 0x3f) >> 5;
  if (*a1 & 0x10) // branch-flip
    v2 = 3;
  else if (!(*a1 & 8)) goto label_197928;
  ((unsigned int *)a0)[0x66] = v2;
label_197928:
  ((uint4 *)a0)[0x67] = (*a1 & 7) >> 2;
  ((uint4 *)a0)[0x68] = (*a1 & 3) >> 1;
  ((uint4 *)a0)[0x6a] = *a1 & 1;
  ((uint4 *)a0)[0x72] = (uint4)(a1[1] >> 7);
  ((uint4 *)a0)[0x73] = (a1[1] & 0x7f) >> 6;
  ((uint4 *)a0)[0x74] = (a1[1] & 0x3f) >> 5;
  v1 = a1[1];
  a1[1] = v1 & 0xef;
  v3 = v1 & 0xf;
  if (8 <= v3)
    v3 = 8;
  ((uint4 *)a0)[0x75] = v3;
  ((unsigned int *)a0)[0x76] = 8;
  ((uint4 *)a0)[0x77] = (uint4)a1[2];
  ((uint4 *)a0)[0x78] = (uint4)a1[3];
  ((uint4 *)a0)[0x65] = (uint4)(a1[4] >> 7);
  ((uint4 *)a0)[0x69] = (a1[4] & 0x7f) >> 6;
  ((uint4 *)a0)[0x79] = (a1[4] & 0x3f) >> 4;
  ((uint4 *)a0)[0x6b] = (a1[4] & 7) >> 2;
  ((uint4 *)a0)[0x7a] = a1[4] & 3;
  ((int4 *)a0)[0x83] = 1 - (uint4)(a1[5] >> 7);
  _ZN10CCanObdBnr8Temp2StrEi(a0,1);
  _ZN10CCanObdBnr8Temp2StrEi(a0,0);
  ((uint4 *)a0)[0x90] = (uint4)a1[6];
  if (memcmp((void *)((int4)a0 + 0xf18),a1,7)) {
    memcpy((void *)((int4)a0 + 0xf18),a1,7);
    _ZN4CCan8HandleACEv(a0); // tail-call
    return;
  }
  return;
}


// Function: CCanObdBnr::DealBaseInfo @ 0x197a04
void CCanObdBnr::DealBaseInfo(void *a0,uint1 *a1)
{
  ((char *)a0)[0x438] = 1;
  ((char *)a0)[0x439] = 1;
  ((uint1 *)a0)[0x43b] = *a1 >> 7;
  ((uint1 *)a0)[0x43a] = (uint1)(((uint4)*a1 << 0x19) >> 0x1f);
  ((uint1 *)a0)[0x43d] = (uint1)(((uint4)*a1 << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0x43c] = (uint1)(((uint4)*a1 << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0x43e] = (uint1)(((uint4)*a1 << 0x1c) >> 0x1f);
  if (((uint1 *)a0)[0xf20] != (*a1 & 0xf8)) {
    ((uint1 *)a0)[0xf20] = *a1 & 0xf8;
    _ZN4CCan7GotoWinEi(a0,0x80);
  }
  ((unsigned int *)a0)[5] = 1;
  ((unsigned int *)a0)[6] = 1;
  ((uint4 *)a0)[0x2e] = (uint4)((uint1 *)a0)[0x43e];
  return;
}


// Function: CCanObdBnr::DealCarInfo @ 0x197a6c
void CCanObdBnr::DealCarInfo(void *a0,uint1 *a1)
{
  uint1 v1;
  uint4 v2; // r3
  
  ((unsigned int *)a0)[5] = 1;
  ((unsigned int *)a0)[6] = 1;
  ((uint4 *)a0)[0x1f] = (*a1 & 0x1f) >> 4;
  ((uint4 *)a0)[0x20] = *a1 & 0xf;
  v1 = a1[1];
  ((unsigned int *)a0)[0x1d] = 0;
  ((unsigned int *)a0)[0x1c] = 0;
  v1 >>= 5;
  if (v1 != 1) {
    if (v1 != 2) { // branch-flip
      if (v1 == 3)
        ((unsigned int *)a0)[0x1c] = 1;
    }
    else {
      ((unsigned int *)a0)[0x1d] = 1;
    }
  }
  v1 = a1[1];
  ((unsigned int *)a0)[0x19] = 0;
  v2 = (v1 & 0x1f) >> 3;
  ((unsigned int *)a0)[0x1a] = 0;
  if (v2 != 1) { // branch-flip
    if (v2 == 2)
      ((unsigned int *)a0)[0x1a] = 1;
  }
  else {
    ((unsigned int *)a0)[0x19] = 1;
  }
  ((uint4 *)a0)[0x1b] = (a1[1] & 7) >> 2;
  return;
}


// Function: CCanObdBnr::DealFdjLqywd @ 0x197ac8
void CCanObdBnr::DealFdjLqywd(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[5] = 1;
  ((unsigned int *)a0)[6] = 1;
  ((uint4 *)a0)[0x27] = (uint4)*a1;
  return;
}


// Function: CCanObdBnr::DealVer @ 0x197ad6
void CCanObdBnr::DealVer(void *a0,int4 a1)
{
  int4 v1; // r2
  int4 v2; // r3
  
  memset((void *)((int4)a0 + 0x34c),0,0x50);
  if (0x20 <= ((int4 *)a0)[0x3bf])
    ((unsigned int *)a0)[0x3bf] = 0x1f;
  v1 = ((int4 *)a0)[0x3bf];
  ((unsigned int *)a0)[0x2c8] = 0;
  while (v2 = ((int4 *)a0)[0x2c8], v2 < v1) {
    ((char *)a0)[v2 + 0x354] = *(char *)(a1 + v2);
    ((int4 *)a0)[0x2c8] = v2 + 1;
  }
  ((unsigned int *)a0)[0xd3] = 1;
  ((unsigned int *)a0)[0xd4] = 1;
  return;
}


// Function: CCanObdBnr::DealSpeedInfo @ 0x197b24
void CCanObdBnr::DealSpeedInfo(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[5] = 1;
  ((unsigned int *)a0)[6] = 1;
  ((int4 *)a0)[10] = (uint4)*a1 + (uint4)a1[1] * 0x100;
  return;
}


// Function: CCanObdBnr::DealRpmInfo @ 0x197b36
void CCanObdBnr::DealRpmInfo(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[5] = 1;
  ((unsigned int *)a0)[6] = 1;
  ((int4 *)a0)[0xb] = (uint4)*a1 + (uint4)a1[1] * 0x100;
  return;
}


// Function: CCanObdBnr::DealEPS @ 0x197b48
void CCanObdBnr::DealEPS(void *a0,void *a1) // return-dupe
{
  int2 v1;
  unsigned short v2; // r3
  
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(a0,a1);
  memcpy((void *)((int4)a0 + 0x442),a1,2);
  v1 = -((int2 *)a0)[0x221];
  ((int2 *)a0)[0x221] = v1;
  if (0x1641 <= v1) // branch-flip
    v2 = 0x1640;
  else {
    if (-0x1640 <= v1) goto label_197b92;
    v2 = 0xe9c0;
  }
  ((unsigned short *)a0)[0x221] = v2;
label_197b92:
  v1 = __aeabi_idiv(((int2 *)a0)[0x221] * 0x438,0x1640);
  ((int2 *)a0)[0x221] = v1;
  if (v1 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v1;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanObdBnr::HandleCanCmd @ 0x197bc0
unsigned int CCanObdBnr::HandleCanCmd(void *a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x10
{
  uint1 v1;
  uint1 v2;
  int4 v3; // r1
  
  v1 = ((uint1 *)a1)[2];
  v3 = (int4)a1 + 3;
  ((uint4 *)a0)[0x3bf] = (uint4)v1;
  v2 = ((uint1 *)a1)[1];
  if (v2 == 0x27) {
    _ZN10CCanObdBnr12DealFdjLqywdEPh(a0,v3,(uint4)v1,0x27,a3);
    return 0;
  }
  if (v2 <= 0x27) {
    if (v2 == 0x24) {
      _ZN10CCanObdBnr12DealBaseInfoEPh(a0,v3);
      return 0;
    }
    if (v2 != 0x25) {
      if (v2 != 0x21)
        return 0;
      _ZN10CCanObdBnr6DealACEPh(a0,v3);
      return 0;
    }
    _ZN10CCanObdBnr11DealCarInfoEPh(a0,v3);
    return 0;
  }
  if (v2 == 0x68) {
    _ZN10CCanObdBnr11DealRpmInfoEPh(a0,v3);
    return 0;
  }
  if (v2 <= 0x68) {
    if (v2 != 0x29)
      return 0;
    _ZN10CCanObdBnr7DealEPSEPh();
    return 0;
  }
  if (v2 == 0x6a) {
    _ZN10CCanObdBnr13DealSpeedInfoEPh(a0,v3);
    return 0;
  }
  if (v2 != 0x7f)
    return 0;
  _ZN10CCanObdBnr7DealVerEPh(a0,v3,0x7f);
  return 0;
}


// Function: CCanObdBnr::WaterTmpTimeSet @ 0x197c2a
void CCanObdBnr::WaterTmpTimeSet(int4 *a0,unsigned int a1)
{
  unsigned int v1; // stack - 0xc
  
  v1 = a1;
  (**(code **)(*a0 + 0x2c))(a0,0x8b,&v1,1,a0);
  return;
}


// Function: CCanObdBnr::SpeedTimeSet @ 0x197c3e
void CCanObdBnr::SpeedTimeSet(int4 *a0,unsigned int a1)
{
  unsigned int v1; // stack - 0xc
  
  v1 = a1;
  (**(code **)(*a0 + 0x2c))(a0,0x8a,&v1,1,a0);
  return;
}


// Function: CCanObdBnr::RpmTimeSet @ 0x197c52
void CCanObdBnr::RpmTimeSet(int4 *a0,unsigned int a1)
{
  unsigned int v1; // stack - 0xc
  
  v1 = a1;
  (**(code **)(*a0 + 0x2c))(a0,0x89,&v1,1,a0);
  return;
}


// Function: CCanObdBnr::EpsTimeSet @ 0x197c66
void CCanObdBnr::EpsTimeSet(int4 *a0,unsigned int a1)
{
  unsigned int v1; // stack - 0xc
  
  v1 = a1;
  (**(code **)(*a0 + 0x2c))(a0,0x88,&v1,1,a0);
  return;
}


// Function: CCanObdBnr::Start @ 0x197c7a
unsigned int CCanObdBnr::Start(int4 *a0)
{
  _ZN4CCan10DisconnectEv();
  _Z5Sleepi(10);
  (**(code **)(*a0 + 0x18))(a0);
  _ZN10CCanObdBnr10EpsTimeSetEh(a0,2);
  _Z5Sleepi(10);
  _ZN10CCanObdBnr10RpmTimeSetEh(a0,3);
  _Z5Sleepi(10);
  _ZN10CCanObdBnr12SpeedTimeSetEh(a0,4);
  _Z5Sleepi(10);
  _ZN10CCanObdBnr15WaterTmpTimeSetEh(a0,10);
  _Z5Sleepi(10);
  return 0;
}

