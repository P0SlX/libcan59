// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanBenzWc::Query @ 0x184c24
void CCanBenzWc::Query(int4 *a0,unsigned int a1,char a2,char a3)
{
  unsigned int v1; // stack - 0xc
  char v3; // stack - 0xa
  
  v3._1_1_ = (char)((uint4)a1 >> 0x18);
  v1 = CONCAT11(a2,(char)a1);
  v1 = CONCAT22(CONCAT11(v3._1_1_,a3),v1);
  (**(code **)(*a0 + 0x2c))(a0,0x6a,&v1,3,a0);
  return;
}


// Function: CCanBenzWc::CarSet @ 0x184c40
void CCanBenzWc::CarSet(int4 *a0,char a1,char a2,char a3,char a4)
{
  char v1 [3]; // stack - 0xc
  char v2; // stack - 0x9
  
  v1[1] = a2;
  v1[0] = a1;
  v1[2] = a3;
  v2 = a4;
  (**(code **)(*a0 + 0x2c))(a0,0x6f,v1,4,a0);
  return;
}


// Function: CCanBenzWc::LangSet @ 0x184c64
void CCanBenzWc::LangSet(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0x9a,&v1,2,a0);
  return;
}


// Function: CCanBenzWc::CCanBenzWc @ 0x184048
unsigned int * CCanBenzWc::CCanBenzWc(unsigned int *a0)
{
  _ZN12CCanType5AA5C2Ev(a0);
  *a0 = 0x24c4d0;
  _ZN4CCan10SetCanTypeEj(a0,0xa5);
  _ZN4CCan13SetSubTypeMaxEj(a0,2);
  a0[0x109] = 1;
  a0[0x108] = 1;
  a0[0x10b] = 1;
  a0[1000] = 0;
  a0[0x3e9] = 0;
  *(char *)&a0[0x3ea] = 0;
  memset((void *)((int4)a0 + 0xfa9),0,8);
  memset(&a0[0x3c8],0,0x44);
  memset(&a0[0x3d9],0,0x3c);
  *(char *)&a0[0x44f] = 0;
  ((char *)a0)[0x113d] = 0;
  ((unsigned short *)a0)[0x89f] = 0;
  a0[0x450] = 0;
  a0[0x451] = 0;
  a0[0x452] = 0;
  return a0;
}


// Function: CCanBenzWc::Stop @ 0x184012
unsigned int CCanBenzWc::Stop(void)
{
  return 0;
}


// Function: CCanBenzWc::~CCanBenzWc @ 0x184018
unsigned int * CCanBenzWc::~CCanBenzWc(unsigned int *a0)
{
  *a0 = 0x24c4d0;
  _ZN12CCanType5AA5D2Ev(a0);
  return a0;
}


// Function: CCanBenzWc::~CCanBenzWc @ 0x184034
unsigned int CCanBenzWc::~CCanBenzWc(unsigned int a0)
{
  _ZN10CCanBenzWcD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanBenzWc::DealBaseInfo @ 0x1840d0
void CCanBenzWc::DealBaseInfo(void *a0,void *a1) // return-dupe
{
  char v1;
  uint1 v2;
  uint4 v3;
  int4 v4; // r0
  uint4 v5;
  uint4 v6; // r2
  unsigned short v7; // r3
  int2 v8;
  unsigned long long v9;
  
  v4 = 0;
  v5 = (uint4)((uint1 *)a1)[2] - 1 & 0xff;
  if (v5 <= 0x21)
    v4 = *(int4 *)(v5 * 4 + 0x24383c);
  v6 = ((uint1 *)a1)[3];
  v5 = dat_25bdf0;
  v3 = dat_25bdf0;
  if (((dat_25bdf0 != v6) && (v3 = v6, v4)) && (v6 == 1)) {
    dat_25bdf0 = v6;
    v9 = _ZN4CCan15HandleKeyDirectEi(a0);
    v4 = (int4)((uint8)v9 >> 0x20);
    v5 = (uint4)v9;
    v3 = dat_25bdf0;
  }
  dat_25bdf0 = v3;
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(v5,v4);
  v1 = ((char *)a1)[7];
  ((char *)a0)[0x443] = ((char *)a1)[6];
  ((char *)a0)[0x442] = v1;
  v8 = -((int2 *)a0)[0x221];
  ((int2 *)a0)[0x221] = v8;
  if (0x21d <= v8) // branch-flip
    v7 = 0x21c;
  else {
    if (-0x21c <= v8) goto label_184146;
    v7 = 0xfde4;
  }
  ((unsigned short *)a0)[0x221] = v7;
label_184146:
  v8 = ((int2 *)a0)[0x221] << 1;
  ((int2 *)a0)[0x221] = v8;
  if (v8 != ((int2 *)a0)[0x222]) {
    ((int2 *)a0)[0x222] = v8;
    ((char *)a0)[0x440] = 1;
  }
  if (!(((uint1 *)a1)[8] & 3)) {
    if (((int4 *)a0)[0x452])
      return;
    ((unsigned int *)a0)[0x452] = 10;
    return;
  }
  ((unsigned int *)a0)[0x452] = 0;
  ((unsigned int *)a0)[5] = 1;
  ((unsigned int *)a0)[6] = 1;
  v4 = -((int4)((uint4)((uint1 *)a1)[8] << 0x1e) >> 0x1f);
  ((int4 *)a0)[0x1a] = v4;
  v2 = ((uint1 *)a1)[8];
  ((uint4 *)a0)[0x19] = v2 & 1;
  if ((v4) && (v2 & 1)) {
    ((unsigned int *)a0)[0x22] = 1;
    ((unsigned int *)a0)[0x19] = 0;
    ((unsigned int *)a0)[0x1a] = 0;
    return;
  }
  ((unsigned int *)a0)[0x22] = 0;
  return;
}


// Function: CCanBenzWc::Temp2Str @ 0x1841b0
unsigned int CCanBenzWc::Temp2Str(void *a0,int4 a1,unsigned int a2,unsigned int a3)
{
  char *v1; // r0
  char *v2; // r1
  int4 v3; // r2
  
  if (a1) { // branch-flip
    if (a1 != 2) { // branch-flip
      v1 = &((char *)a0)[0x204];
      v3 = ((int4 *)a0)[0x78];
    }
    else {
      v1 = &((char *)a0)[0x244];
      v3 = ((int4 *)a0)[0x90];
    }
  }
  else {
    v1 = &((char *)a0)[0x1fc];
    v3 = ((int4 *)a0)[0x77];
  }
  if (v3 != 0xfe) { // branch-flip
    if (v3 != 0xff) {
      sprintf(v1,"%.1f℃",SUB84((float8)(int8)v3 * 0.5,0),(int4)(((union { double from; unsigned long long to; }){ .from = (float8)(int8)v3 * 0.5 }).to >> 0x20),a3);
      return 0;
    }
    v2 = "HI";
  }
  else {
    v2 = "LO";
  }
  strcpy(v1,v2);
  return 0;
}


// Function: CCanBenzWc::DealAC @ 0x18421c
void CCanBenzWc::DealAC(void *a0,uint1 *a1)
{
  uint1 v1;
  uint4 v2; // r3
  int4 v3; // r3
  
  memset((void *)((int4)a0 + 0x450),0,0x10);
  ((unsigned int *)a0)[0x114] = 1;
  ((unsigned int *)a0)[0x115] = 1;
  v2 = a1[0xb];
  if (v2 && v2 != 0xff) // branch-flip
    v3 = v2 * 5 + -400;
  else {
    v3 = -1000;
  }
  ((int4 *)a0)[0x116] = v3;
  memset((void *)((int4)a0 + 0x184),0,0x158);
  ((uint1 **)a0)[0x246] = a1;
  ((unsigned int *)a0)[0x61] = 1;
  ((uint4 *)a0)[0x62] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[0x6a] = (*a1 & 0x1f) >> 4;
  ((uint4 *)a0)[0x66] = (*a1 & 0xf) >> 3;
  ((uint4 *)a0)[0x67] = (*a1 & 7) >> 2;
  ((uint4 *)a0)[99] = *a1 & 1;
  ((uint1 **)a0)[0x246] = &a1[1];
  ((uint4 *)a0)[100] = (a1[1] & 0x1f) >> 4;
  ((uint1 **)a0)[0x246] = &a1[2];
  ((uint4 *)a0)[0x69] = (a1[2] & 0x3f) >> 5;
  ((uint4 *)a0)[0x6c] = (a1[2] & 0x1f) >> 4;
  v1 = a1[4];
  if (v1 == 3) {
label_1842f2:
    ((unsigned int *)a0)[0x74] = 1;
    goto label_184316;
  }
  if (v1 != 5) { // branch-flip
    if (v1 != 6) {
      if (v1 != 0xb) {
        if (v1 == 0xc) {
          ((unsigned int *)a0)[0x6f] = 1;
          goto label_1842f2;
        }
        if (v1 == 0xd) {
          ((unsigned int *)a0)[0x6f] = 1;
          goto label_184300;
        }
        if (v1 != 0xe) goto label_184316;
        ((unsigned int *)a0)[0x73] = 1;
        ((unsigned int *)a0)[0x74] = 1;
      }
      ((unsigned int *)a0)[0x6f] = 1;
      goto label_184316;
    }
  }
  else {
    ((unsigned int *)a0)[0x74] = 1;
  }
label_184300:
  ((unsigned int *)a0)[0x73] = 1;
label_184316:
  ((uint4 *)a0)[0x75] = a1[5] & 0xf;
  ((uint4 *)a0)[0x77] = (uint4)a1[6];
  ((uint4 *)a0)[0x78] = (uint4)a1[7];
  _ZN10CCanBenzWc8Temp2StrEi(a0,0);
  _ZN10CCanBenzWc8Temp2StrEi(a0,1);
  ((uint4 *)a0)[0xa1] = (uint4)a1[9];
  ((uint4 *)a0)[0x90] = (uint4)a1[10];
  _ZN10CCanBenzWc8Temp2StrEi(a0,2);
  if (!memcmp((void *)((int4)a0 + 0xfa9),a1,8))
    return;
  memcpy((void *)((int4)a0 + 0xfa9),a1,8);
  _ZN4CCan8HandleACEv(a0); // tail-call
  return;
}


// Function: CCanBenzWc::DealDoorInfo @ 0x18437c
void CCanBenzWc::DealDoorInfo(void *a0,void *a1)
{
  uint1 v1; // r3
  
  ((char *)a0)[0x438] = 1;
  ((char *)a0)[0x439] = 1;
  ((uint1 *)a0)[0x43a] = ((uint1 *)a1)[2] >> 7;
  ((uint1 *)a0)[0x43b] = (uint1)(((uint4)((uint1 *)a1)[2] << 0x19) >> 0x1f);
  ((uint1 *)a0)[0x43c] = (uint1)(((uint4)((uint1 *)a1)[2] << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0x43d] = (uint1)(((uint4)((uint1 *)a1)[2] << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0x43e] = (uint1)(((uint4)((uint1 *)a1)[2] << 0x1c) >> 0x1f);
  ((uint1 *)a0)[0x43f] = (uint1)(((uint4)((uint1 *)a1)[2] << 0x1d) >> 0x1f);
  v1 = ((uint1 *)a1)[2] & 0xfc;
  if (((uint1 *)a0)[0xfa8] != v1) {
    ((uint1 *)a0)[0xfa8] = v1;
    _ZN4CCan7GotoWinEi(a0,0x80); // tail-call
    return;
  }
  return;
}


// Function: CCanBenzWc::DealSpeedInfo @ 0x1843dc
void CCanBenzWc::DealSpeedInfo(void *a0,void *a1)
{
  ((unsigned int *)a0)[5] = 1;
  ((unsigned int *)a0)[6] = 1;
  ((int4 *)a0)[0xb] = (uint4)((uint1 *)a1)[3] + (uint4)((uint1 *)a1)[2] * 0x100;
  ((int4 *)a0)[10] = (uint4)((uint1 *)a1)[5] + (uint4)((uint1 *)a1)[4] * 0x100;
  return;
}


// Function: CCanBenzWc::CalcRadar @ 0x1843f8
char CCanBenzWc::CalcRadar(unsigned int a0,int4 a1,unsigned int a2,unsigned int a3)
{
  uint4 v1; // r3
  
  v1 = a1 - 1U & 0xff;
  if (v1 <= 6)
    return __aeabi_idiv(a1 * 10,7,a2,v1,a3);
  return 0;
}


// Function: CCanBenzWc::DealRadar @ 0x184414
void CCanBenzWc::DealRadar(void *a0,char *a1)
{
  char v1;
  
  memset((void *)((int4)a0 + 0x2f8),0,0x1c);
  ((unsigned int *)a0)[0xbe] = 1;
  ((unsigned int *)a0)[0xbf] = 1;
  ((unsigned int *)a0)[0xc4] = _Z12GetTickCountv();
  v1 = *a1;
  ((unsigned int *)a0)[0xc0] = _ZN10CCanBenzWc9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[1];
  ((unsigned int *)a0)[0xc1] = _ZN10CCanBenzWc9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[2];
  ((unsigned int *)a0)[0xc2] = _ZN10CCanBenzWc9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[3];
  ((unsigned int *)a0)[0xc3] = _ZN10CCanBenzWc9CalcRadarEh(a0,(uint1)v1);
  memset((void *)((int4)a0 + 0x2dc),0,0x1c);
  ((unsigned int *)a0)[0xb7] = 1;
  ((unsigned int *)a0)[0xb8] = 1;
  ((unsigned int *)a0)[0xbd] = _Z12GetTickCountv();
  v1 = a1[4];
  ((unsigned int *)a0)[0xb9] = _ZN10CCanBenzWc9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[5];
  ((unsigned int *)a0)[0xba] = _ZN10CCanBenzWc9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[6];
  ((unsigned int *)a0)[0xbb] = _ZN10CCanBenzWc9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[7];
  ((unsigned int *)a0)[0xbc] = _ZN10CCanBenzWc9CalcRadarEh(a0,(uint1)v1);
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanBenzWc::DealVer @ 0x1844c2
void CCanBenzWc::DealVer(void *a0,char *a1)
{
  int4 v1;
  int4 v2; // r3
  
  memset((void *)((int4)a0 + 0x34c),0,0x50);
  ((unsigned int *)a0)[0xd3] = 1;
  ((unsigned int *)a0)[0xd4] = 1;
  v1 = 0;
  do {
    v2 = v1 + 1;
    ((char *)a0)[v1 + 0x354] = a1[v1];
    v1 = v2;
  } while (v2 != 0x11);
  return;
}


// Function: CCanBenzWc::DealPanKey @ 0x1844f0
void CCanBenzWc::DealPanKey(unsigned int a0,uint1 *a1)
{
  uint4 v1; // r1
  int4 v2; // r3
  
  v2 = 0;
  v1 = (uint4)*a1 - 1 & 0xff;
  if (v1 <= 0x45)
    v2 = *(int4 *)(v1 * 4 + 0x2438c4);
  v1 = a1[1];
  if (((dat_25bdf4 != v1) && (dat_25bdf4 = v1, v2)) && (v1 == 1)) {
    _ZN4CCan15HandleKeyDirectEi(a0,v2); // tail-call
    return;
  }
  return;
}


// Function: CCanBenzWc::DealSet @ 0x184534
void CCanBenzWc::DealSet(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x3c8] = 1;
  ((unsigned int *)a0)[0x3c9] = 1;
  ((uint4 *)a0)[0x3d8] = (*a1 & 0x3f) >> 5;
  ((uint4 *)a0)[0x3ca] = (*a1 & 0x1f) >> 4;
  ((uint4 *)a0)[0x3cb] = *a1 & 0xf;
  ((uint4 *)a0)[0x3cc] = (a1[1] & 0x1f) >> 4;
  ((uint4 *)a0)[0x3cd] = a1[1] & 0xf;
  ((uint4 *)a0)[0x3ce] = (a1[2] & 0x1f) >> 4;
  ((uint4 *)a0)[0x3cf] = (uint4)(a1[3] >> 4);
  ((uint4 *)a0)[0x3d0] = a1[3] & 1;
  ((uint4 *)a0)[0x3d1] = (a1[4] & 0x1f) >> 4;
  ((uint4 *)a0)[0x3d2] = a1[4] & 1;
  ((uint4 *)a0)[0x3d3] = (a1[5] & 0x1f) >> 4;
  ((uint4 *)a0)[0x3d4] = a1[5] & 0xf;
  ((uint4 *)a0)[0x3d5] = (a1[6] & 0x1f) >> 4;
  ((uint4 *)a0)[0x3d6] = a1[6] & 1;
  ((uint4 *)a0)[0x3d7] = (a1[7] & 0x1f) >> 4;
  return;
}


// Function: CCanBenzWc::DealBtCmd @ 0x1845d4
void CCanBenzWc::DealBtCmd(unsigned int a0,char *a1)
{
  char v1;
  unsigned int v2; // r1
  
  v1 = *a1;
  if ((v1 != '\x02') && (v1 != '\x05')) {
    if (v1 != '\x01')
      return;
    v2 = 0x10003;
  }
  else {
    v2 = 0x10004;
  }
  _ZN4CCan15HandleKeyDirectEi(a0,v2); // tail-call
  return;
}


// Function: CCanBenzWc::DealSrc @ 0x1845f8
void CCanBenzWc::DealSrc(unsigned int a0,char *a1)
{
  unsigned int v1; // r1
  
  if (*a1 != ' ') { // branch-flip
    if (*a1 != '!')
      return;
    v1 = 0x1001f;
  }
  else {
    v1 = 0x10020;
  }
  _ZN4CCan15HandleKeyDirectEi(a0,v1); // tail-call
  return;
}


// Function: CCanBenzWc::DealDevInfo @ 0x184618
void CCanBenzWc::DealDevInfo(void *a0,char *a1)
{
  int4 v1;
  int4 v2; // r3
  
  memset((void *)((int4)a0 + 0xf64),0,0x3c);
  ((unsigned int *)a0)[0x3d9] = 1;
  ((unsigned int *)a0)[0x3da] = 1;
  v1 = 0;
  do {
    v2 = v1 + 1;
    ((char *)a0)[v1 + 0xf6c] = a1[v1 + 2];
    v1 = v2;
  } while (v2 != 0x30);
  return;
}


// Function: CCanBenzWc::HandleCanCmd @ 0x18464a
unsigned int CCanBenzWc::HandleCanCmd(unsigned int a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x14
{
  uint1 v1;
  int4 v2; // r1
  
  v1 = ((uint1 *)a1)[3];
  v2 = (int4)a1 + 4;
  if (v1 == 0x41) {
    _ZN10CCanBenzWc9DealRadarEPh(a0,v2,a2,0x41,a3);
    return 0;
  }
  if (0x41 < v1) {
    if (v1 == 0xc5) {
      _ZN10CCanBenzWc9DealBtCmdEPh(a0,v2);
      return 0;
    }
    if (0xc5 < v1) {
      if (v1 == 0xe0) {
        _ZN10CCanBenzWc7DealSrcEPh(a0,v2);
        return 0;
      }
      if (v1 != 0xf0)
        return 0;
      _ZN10CCanBenzWc7DealVerEPh(a0,v2,0xf0);
      return 0;
    }
    if (v1 == 0x61) {
      _ZN10CCanBenzWc7DealSetEPh(a0,v2);
      return 0;
    }
    if (v1 != 0x9b)
      return 0;
    _ZN10CCanBenzWc11DealDevInfoEPh(a0,v2,0x9b);
    return 0;
  }
  if (v1 == 0x21) {
    _ZN10CCanBenzWc10DealPanKeyEPh(a0,v2);
    return 0;
  }
  if (0x21 < v1) {
    if (v1 == 0x31) {
      _ZN10CCanBenzWc6DealACEPh(a0,v2);
      return 0;
    }
    if (v1 != 0x32)
      return 0;
    _ZN10CCanBenzWc13DealSpeedInfoEPh(a0,v2);
    return 0;
  }
  if (v1 == 0x11) {
    _ZN10CCanBenzWc12DealBaseInfoEPh(a0,v2,0x11);
    return 0;
  }
  if (v1 != 0x12)
    return 0;
  _ZN10CCanBenzWc12DealDoorInfoEPh(a0,v2);
  return 0;
}


// Function: CCanBenzWc::DealInfoRzcUser @ 0x1846d0
void CCanBenzWc::DealInfoRzcUser(void *a0)
{
  int4 v1; // r3
  
  if (((int4 *)a0)[0x452]) {
    v1 = ((int4 *)a0)[0x452] + -1;
    ((int4 *)a0)[0x452] = v1;
    if (!v1) {
      ((unsigned int *)a0)[0x1a] = 0;
      ((unsigned int *)a0)[5] = 1;
      ((unsigned int *)a0)[6] = 1;
      ((unsigned int *)a0)[0x19] = 0;
      ((unsigned int *)a0)[0x22] = 0;
    }
  }
  return;
}


// Function: CCanBenzWc::SendHostInfo @ 0x1846f0
unsigned int CCanBenzWc::SendHostInfo(int4 *a0,unsigned int a1) // ternary
{
  int4 *v1;
  uint4 v2; // r0
  int4 v3; // r0
  char *v4; // r1
  char v5 [8];
  char v6; // stack - 0x38
  char v7 [34];
  char v8; // stack - 0x37
  int4 v9; // stack - 0x14
  
  v1 = dat_252818;
  v9 = *dat_252818;
  v2 = _Z12GetTickCountv(a0,a1);
  if (v2 < dat_25bdf8 + 600) goto label_184880;
  dat_25bdf8 = v2;
  memset(&v6,0,0x21);
  memcpy(v5,&dat_2439dc,7);
  v3 = _Z13Can_GetUIModev();
  v6 = 1;
  switch(v3) {
    case 1:
      _ZN4CCan12GetRadioInfoEv(a0);
      v8 = v5[*(uint1 *)&a0[0x32a] & 7];
      v2 = a0[0x32b];
      if (4 <= *(uint1 *)&a0[0x32a]) { // branch-flip
        if (1000 <= v2) // branch-flip
          v4 = "%dKHZ ";
        else {
          v4 = "%dKHZ  ";
        }
        sprintf(v7,v4);
      }
      else {
        if (10000 <= v2) // branch-flip
          v4 = "%.2fMHZ";
        else {
          v4 = "%.2fMHZ ";
        }
        sprintf(v7,v4,SUB84((float8)v2 / 100.0,0),(int4)(((union { double from; unsigned long long to; }){ .from = (float8)v2 / 100.0 }).to >> 0x20));
      }
      goto label_184872;
    case 2:
    case 3:
    case 4:
      v8 = 0xd;
      if ((v3 != 3) && (v8 = 7, v3 == 4))
        v8 = 0xe;
      _ZN4CCan12GetMediaInfoEv(a0);
      if ((*(char *)&a0[0x1ee]) && (a0[0x1f1]))
        sprintf(v7,"%02d:%02d",(uint4)((uint1 *)a0)[0x7c9],(uint4)((uint1 *)a0)[0x7ca]);
      goto label_184872;
    case 5:
      v8 = 10;
      break;
    case 6:
    case 10:
      v8 = 8;
      break;
    case 7:
    case 8:
      v8 = (_ZNK4CCan13GetCanSubTypeEv(a0) != 2) ? 0xc : 9; // branch-flip
      break;
    case 9:
      v8 = 0xb;
      break;
    default:
      v8 = 9;
      break;
    case 0xc:
      v8 = 0xc;
    
  }
  strcpy(v7,"        ");
label_184872:
  (**(code **)(*a0 + 0x2c))(a0,0x91,&v6,0x20);
label_184880:
  if (v9 != *v1)
    __stack_chk_fail(); // no-return
  return 0;
}


// Function: CCanBenzWc::TimeSet @ 0x1848d8
void CCanBenzWc::TimeSet(int4 *a0,unsigned int a1)
{
  int4 *v1;
  char v10; // stack - 0x1a
  char v11; // stack - 0x17
  int4 v12; // stack - 0x14
  int4 v2; // r0
  unsigned int v3; // r1
  int2 v4 [8]; // stack - 0x30
  char v5 [3]; // stack - 0x20
  unsigned long long v6;
  char v7; // stack - 0x1d
  char v8; // stack - 0x1c
  char v9; // stack - 0x1b
  
  v1 = dat_252818;
  v12 = *dat_252818;
  v6 = _Z12GetTickCountv(a0,a1);
  if (a0[1000] + 800U <= (uint4)v6) {
    a0[1000] = _Z12GetTickCountv((uint4)v6,(int4)((uint8)v6 >> 0x20));
    memset(v4,0,0x10);
    _Z12GetLocalTimeP11_SYSTEMTIME(v4);
    v5[0] = 0;
    v7 = 0;
    v8 = 0;
    v2 = _Z14Can_TimeFormatv(v3);
    v9 = v2 == 0;
    if (100 <= (uint2)(v4[0] - 2000U)) // branch-flip
      v10 = '\0';
    else {
      v10 = (char)v4[0] + '0';
    }
    v11 = 2;
    (**(code **)(*a0 + 0x2c))(a0,0xcb,v5,10);
  }
  if (v12 == *v1)
    return;
  __stack_chk_fail(); // no-return
}


// Function: CCanBenzWc::SendID3 @ 0x184994
unsigned int CCanBenzWc::SendID3(int4 *a0,int4 a1,void *a2)
{
  int4 *v1;
  unsigned int v2; // r1
  code *v3; // r5
  char v4 [72];
  char v5 [72];
  int4 v6; // stack - 0x1c
  
  v1 = dat_252818;
  v6 = *dat_252818;
  memset(v4,0,0x46);
  memset(v5,0,0x46);
  memset(v4,0,0x46);
  memset(v5,0,0x46);
  memcpy(v5,a2,0x20);
  _Z13UnicodeToUtf8PcS_h(v4,v5,0);
  if (a1) { // branch-flip
    if ((a1 == 1) || (a1 != 2)) goto label_184a06;
    v2 = 0xe3;
    v3 = *(code **)(*a0 + 0x2c);
  }
  else {
    v2 = 0xe2;
    v3 = *(code **)(*a0 + 0x2c);
  }
  (*v3)(a0,v2,v4,0x20);
label_184a06:
  if (v6 != *v1)
    __stack_chk_fail(); // no-return
  return 0;
}


// Function: CCanBenzWc::SendID3Info @ 0x184a1c
unsigned int CCanBenzWc::SendID3Info(void *a0)
{
  uint4 v1; // r0
  unsigned long long v10;
  uint4 v2; // r0
  char v3; // r1
  char v4;
  char *v5;
  char v6 [40];
  char v7 [130];
  char v8 [130];
  char v9 [136];
  
  if (!((int4 *)a0)[0x2d1])
    return 0;
  v1 = _Z13Can_GetUIModev();
  if (((int4 *)a0)[0x44e] != v1) {
    ((int4 *)a0)[0x44e] = v1;
    ((char *)a0)[0x113c] = 0;
    ((char *)a0)[0x113d] = 0;
  }
  if (4 <= (uint4)(v1 - 2U))
    return 0;
  v10 = _ZN4CCan12GetMediaInfoEv(a0);
  v2 = _Z12GetTickCountv((int4)v10,(int4)((uint8)v10 >> 0x20));
  if (v2 < *(uint4 *)((int4)a0 + 0x1140) + 300)
    return 0;
  *(uint4 *)((int4)a0 + 0x1140) = v2;
  memset(v6,0,0x28);
  memset(v7,0,0x186);
  memset(v7,0,0x186);
  (*((code **)a0)[0x2d1])(v7);
  if ((memcmp((void *)((int4)a0 + 0xfb2),v7,0x186)) || (((int2 *)a0)[0x3e0] != ((int2 *)a0)[0x89f])) {
    memcpy((void *)((int4)a0 + 0xfb2),v7,0x186);
    ((char *)a0)[0x113d] = 0;
    ((char *)a0)[0x113c] = 0;
    ((unsigned short *)a0)[0x89f] = ((unsigned short *)a0)[0x3e0];
  }
  if (3 <= ((uint1 *)a0)[0x113d])
    return 0;
  __aeabi_uidivmod((uint1)((char *)a0)[0x113c],3);
  if (v3 != '\x01') { // branch-flip
    if (v3 == '\x02') {
      _ZN10CCanBenzWc7SendID3EhPKt(a0,2,v9);
      ((char *)a0)[0x113d] = ((char *)a0)[0x113d] + '\x01';
      goto label_184b16;
    }
    v4 = 0;
    v5 = v7;
  }
  else {
    v5 = v8;
    v4 = 1;
  }
  _ZN10CCanBenzWc7SendID3EhPKt(a0,(uint1)v4,v5);
label_184b16:
  ((char *)a0)[0x113c] = ((char *)a0)[0x113c] + '\x01';
  return 1;
}


// Function: CCanBenzWc::SendBtInfo @ 0x184b30
unsigned int CCanBenzWc::SendBtInfo(int4 *a0,unsigned int a1)
{
  int4 *v1;
  char v10 [196];
  char v11;
  char v12;
  int4 v13; // stack - 0x14
  uint4 v2; // r0
  unsigned int v3; // r0
  char *v4;
  uint1 v5; // r2
  char *v6;
  uint4 v7; // r3
  uint1 v8 [2]; // stack - 0x108
  uint1 v9 [7]; // stack - 0xe0
  
  v1 = dat_252818;
  v13 = *dat_252818;
  v2 = _Z12GetTickCountv(a0,a1);
  if (v2 < a0[0x451] + 300U) {
    v3 = 0;
    goto label_184bea;
  }
  a0[0x451] = v2;
  memset(v8,0,0x28);
  memset(v8,0,0x28);
  memset(v9,0,0xcc);
  _Z13Can_GetBtInfoR9CanBTInfo(v9);
  v2 = strlen(v10);
  v5 = 6;
  if (v9[0]) { // branch-flip
    if (v9[0] == 1) {
      v5 = 0;
      goto label_184b8c;
    }
    v5 = 1;
    if ((v9[0] == 2) || (v5 = 2, v9[0] == 3)) goto label_184b8c;
    if (v9[0] == 4)
      v8[0] = v9[0];
  }
  else {
label_184b8c:
    v8[0] = v5;
  }
  if ((v2 && 2 <= v9[0]) && (v2 <= 0xc)) {
    v4 = &v11;
    v6 = &v12;
    v7 = 0;
    do {
      v4 = &v4[1];
      v7 += 1;
      v6 = &v6[1];
      *v6 = *v4;
    } while (v7 != v2);
  }
  (**(code **)(*a0 + 0x2c))(a0,0xcd,v8,0x1b);
  v3 = 1;
label_184bea:
  if (v13 == *v1)
    return v3;
  __stack_chk_fail(); // no-return
}


// Function: CCanBenzWc::SendSourceInfo @ 0x184c00
unsigned int CCanBenzWc::SendSourceInfo(unsigned int a0)
{
  _ZN10CCanBenzWc12SendHostInfoEv(a0);
  _ZN10CCanBenzWc7TimeSetEv(a0);
  _ZN10CCanBenzWc11SendID3InfoEv(a0);
  _ZN10CCanBenzWc10SendBtInfoEv(a0);
  _ZN10CCanBenzWc15DealInfoRzcUserEv(a0);
  return 0;
}


// Function: CCanBenzWc::CarTypeInit @ 0x184c7c
void CCanBenzWc::CarTypeInit(int4 *a0,unsigned int a1,unsigned int a2)
{
  char v1; // r3
  unsigned int v2; // stack - 0x14
  int4 *v3;
  unsigned int v4; // stack - 0x10
  
  v3 = a0;
  v2 = a1;
  v4 = a2;
  v1 = 9;
  if (_ZNK4CCan13GetCanSubTypeEv(a0) != 1) {
    v1 = 0x19;
    if (_ZNK4CCan13GetCanSubTypeEv(a0) != 2)
      v1 = 0;
  }
  v2._0_2_ = CONCAT11(0x17,v1);
  (**(code **)(*a0 + 0x2c))(a0,0x24,&v2,2,v3);
  return;
}


// Function: CCanBenzWc::Start @ 0x184cb2
unsigned int CCanBenzWc::Start(void)
{
  _ZN10CCanBenzWc11CarTypeInitEv();
  return 0;
}

