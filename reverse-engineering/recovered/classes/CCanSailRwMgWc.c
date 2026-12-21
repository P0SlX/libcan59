// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanSailRwMgWc::Query @ 0x18aaba
void CCanSailRwMgWc::Query(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x38))(a0,0x6a,a1,a2,a3,a1);
  return;
}


// Function: CCanSailRwMgWc::AirKey @ 0x18aad0
void CCanSailRwMgWc::AirKey(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x3d,a1,a2,a3);
  return;
}


// Function: CCanSailRwMgWc::CarSet @ 0x18aaf4
void CCanSailRwMgWc::CarSet(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3,char a4)
{
  (**(code **)(*a0 + 0x3c))(a0,0x6f,a1,a2,a3,(uint1)a4);
  return;
}


// Function: CCanSailRwMgWc::LangSet @ 0x18aae2
void CCanSailRwMgWc::LangSet(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x9a,a1,a2,a3);
  return;
}


// Function: CCanSailRwMgWc::CCanSailRwMgWc @ 0x18a30c
unsigned int * CCanSailRwMgWc::CCanSailRwMgWc(unsigned int *a0)
{
  _ZN12CCanType5AA5C2Ev(a0);
  *a0 = 0x24c950;
  _ZN4CCan10SetCanTypeEj(a0,0xb1);
  *(char *)&a0[0x3de] = 0;
  a0[0x10b] = 1;
  ((char *)a0)[0xf79] = 0;
  ((char *)a0)[0xf7a] = 0;
  memset((void *)((int4)a0 + 0xf7b),0,10);
  a0[0x109] = 1;
  a0[0x3e2] = 0;
  memset(&a0[0x3c8],0,0x58);
  *(char *)&a0[0x3e3] = 0;
  return a0;
}


// Function: CCanSailRwMgWc::Stop @ 0x18a2d6
unsigned int CCanSailRwMgWc::Stop(void)
{
  return 0;
}


// Function: CCanSailRwMgWc::~CCanSailRwMgWc @ 0x18a2dc
unsigned int * CCanSailRwMgWc::~CCanSailRwMgWc(unsigned int *a0)
{
  *a0 = 0x24c950;
  _ZN12CCanType5AA5D2Ev(a0);
  return a0;
}


// Function: CCanSailRwMgWc::~CCanSailRwMgWc @ 0x18a2f8
unsigned int CCanSailRwMgWc::~CCanSailRwMgWc(unsigned int a0)
{
  _ZN14CCanSailRwMgWcD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanSailRwMgWc::DealBaseInfo @ 0x18a368
void CCanSailRwMgWc::DealBaseInfo(void *a0,void *a1) // return-dupe, ternary x2
{
  char v1;
  uint4 v2;
  int4 v3; // r0
  uint4 v4;
  int2 v5;
  uint4 v6; // r3
  int4 v7; // r6
  unsigned long long v8;
  
  switch(((char *)a1)[2]) {
    case 1:
      v7 = (_ZNK4CCan13GetCanSubTypeEv(a0) != 1) ? 0x10001 : 0; // branch-flip
      break;
    case 2:
      v7 = (_ZNK4CCan13GetCanSubTypeEv(a0) != 1) ? 0x10002 : 0; // branch-flip
      break;
    case 3:
      v7 = 0x10000;
      break;
    case 4:
      v7 = 0x10054;
      break;
    case 5:
      if (_ZNK4CCan13GetCanSubTypeEv(a0) != 4) // branch-flip
        v7 = 0x10003;
      else {
label_18a3d4:
        _ZN4CCan9GetBtInfoEv(a0);
        if (2 <= ((uint1 *)a0)[0xbd0]) // branch-flip
          v7 = 0x10003;
        else {
          v7 = 0x10000;
        }
      }
      break;
    case 6:
      if (_ZNK4CCan13GetCanSubTypeEv(a0) == 3) goto label_18a3d4;
      v7 = 0x10004;
      break;
    default:
      v7 = 0;
      break;
    case 8:
      v7 = 0x10043;
      break;
    case 9:
      v7 = 0x10044;
      break;
    case 10:
      v7 = 0x10047;
      break;
    case 0xb:
      v7 = 0x10005;
      break;
    case 0xd:
      v7 = 0x1003f;
      break;
    case 0xe:
      v7 = 0x1003e;
      break;
    case 0xf:
      v7 = 0x1002c;
      break;
    case 0x10:
      v7 = 0x10023;
      break;
    case 0x18:
      v7 = 0x1001b;
    
  }
  v3 = _ZNK4CCan13GetCanSubTypeEv(a0);
  v6 = ((uint1 *)a1)[3];
  v4 = dat_25be3c;
  if (v3 != 1) { // branch-flip
    v2 = dat_25be3c;
    if (((dat_25be3c != v6) && (v2 = v6, v7)) && (v6 == 1)) {
      dat_25be3c = v6;
      v8 = _ZN4CCan15HandleKeyDirectEi(a0,v7);
      v4 = (uint4)((uint8)v8 >> 0x20);
      v3 = (int4)v8;
      v2 = dat_25be3c;
    }
  }
  else {
    v2 = dat_25be3c;
    if (((dat_25be3c != v6) && (v2 = v6, v7)) && ((v6 == 1 && (((char *)a1)[2] != '\v')))) {
      dat_25be3c = v6;
      v8 = _ZN4CCan15HandleKeyDirectEi(a0,v7);
      v4 = (uint4)((uint8)v8 >> 0x20);
      v3 = (int4)v8;
      v2 = dat_25be3c;
    }
    dat_25be3c = v2;
    if (((char *)a1)[2] == '\v') {
      if (((char *)a1)[3] == '\x01') {
        v2 = dat_25be3c;
        if (!((uint1 *)a0)[0xf8c])
          ((char *)a0)[0xf8c] = 1;
        goto label_18a488;
      }
      if (((uint1 *)a0)[0xf8c] <= 4) {
        v8 = _ZN4CCan15HandleKeyDirectEi(a0,0x10000);
        v4 = (uint4)((uint8)v8 >> 0x20);
        v3 = (int4)v8;
      }
    }
    ((char *)a0)[0xf8c] = 0;
    v2 = dat_25be3c;
  }
label_18a488:
  dat_25be3c = v2;
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(v3,v4);
  v1 = ((char *)a1)[7];
  ((char *)a0)[0x443] = ((char *)a1)[6];
  ((char *)a0)[0x442] = v1;
  v5 = -((int2 *)a0)[0x221];
  ((int2 *)a0)[0x221] = v5;
  if (0x21d <= v5) // branch-flip
    ((unsigned short *)a0)[0x221] = 0x21c;
  else if (v5 <= -0x21d)
    ((unsigned short *)a0)[0x221] = 0xfde4;
  v5 = ((int2 *)a0)[0x221] << 1;
  ((int2 *)a0)[0x221] = v5;
  if (v5 != ((int2 *)a0)[0x222]) {
    ((int2 *)a0)[0x222] = v5;
    ((char *)a0)[0x440] = 1;
    return;
  }
  return;
}


// Function: CCanSailRwMgWc::DealPanKey @ 0x18a52c
void CCanSailRwMgWc::DealPanKey(unsigned int a0,uint1 *a1)
{
  uint4 v1; // r1
  int4 v2; // r3
  
  v2 = 0;
  v1 = (uint4)*a1 - 1 & 0xff;
  if (v1 <= 0x2e)
    v2 = *(int4 *)(v1 * 4 + 0x243e4c);
  v1 = a1[1];
  if (((dat_25be40 != v1) && (dat_25be40 = v1, v2)) && (v1 == 1)) {
    _ZN4CCan15HandleKeyDirectEi(a0,v2); // tail-call
    return;
  }
  return;
}


// Function: CCanSailRwMgWc::DealEcdKey @ 0x18a56c
void CCanSailRwMgWc::DealEcdKey(void *a0,int4 a1,int4 a2,unsigned int a3)
{
  unsigned int v1; // r1
  int4 v2; // r3
  
  if (a1 != 1)
    return;
  v2 = ((char *)a0)[0xf79];
  if (a2 <= v2) { // branch-flip
    if (v2 <= a2) goto label_18a590;
    v1 = 0x10002;
  }
  else {
    v1 = 0x10001;
  }
  _ZN4CCan15HandleKeyDirectEi(a0,v1,a2,v2,a3);
label_18a590:
  ((char *)a0)[0xf79] = (char)a2;
  return;
}


// Function: CCanSailRwMgWc::DealCarInfo @ 0x18a59c
void CCanSailRwMgWc::DealCarInfo(void *a0,void *a1)
{
  ((unsigned int *)a0)[5] = 1;
  ((unsigned int *)a0)[6] = 1;
  ((unsigned int *)a0)[7] = 1;
  ((uint4 *)a0)[0xb] = (uint4)CONCAT11(((char *)a1)[2],((char *)a1)[3]);
  ((uint4 *)a0)[10] = (uint4)CONCAT11(((char *)a1)[4],((char *)a1)[5]);
  ((uint4 *)a0)[0x18] = (uint4)((uint1 *)a1)[6];
  ((uint4 *)a0)[0x25] = (uint4)((uint1 *)a1)[7];
  ((uint4 *)a0)[0x26] = (uint4)((uint1 *)a1)[8];
  return;
}


// Function: CCanSailRwMgWc::CalcRadar @ 0x18a5ca
char CCanSailRwMgWc::CalcRadar(unsigned int a0,int4 a1,unsigned int a2,unsigned int a3)
{
  uint4 v1; // r3
  
  v1 = a1 - 1U & 0xff;
  if (v1 <= 6)
    return __aeabi_idiv(a1 * 10,7,a2,v1,a3);
  return 0;
}


// Function: CCanSailRwMgWc::DealRadar @ 0x18a5e6
void CCanSailRwMgWc::DealRadar(void *a0,char *a1)
{
  char v1;
  
  memset((void *)((int4)a0 + 0x2f8),0,0x1c);
  ((unsigned int *)a0)[0xbe] = 1;
  ((unsigned int *)a0)[0xbf] = 1;
  ((unsigned int *)a0)[0xc4] = _Z12GetTickCountv();
  if (a1[10]) {
    v1 = *a1;
    ((unsigned int *)a0)[0xc0] = _ZN14CCanSailRwMgWc9CalcRadarEh(a0,(uint1)v1);
    v1 = a1[1];
    ((unsigned int *)a0)[0xc1] = _ZN14CCanSailRwMgWc9CalcRadarEh(a0,(uint1)v1);
    v1 = a1[2];
    ((unsigned int *)a0)[0xc2] = _ZN14CCanSailRwMgWc9CalcRadarEh(a0,(uint1)v1);
    v1 = a1[3];
    ((unsigned int *)a0)[0xc3] = _ZN14CCanSailRwMgWc9CalcRadarEh(a0,(uint1)v1);
  }
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanSailRwMgWc::DealDoorInfo @ 0x18a64a
void CCanSailRwMgWc::DealDoorInfo(void *a0,void *a1)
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
  if (((uint1 *)a0)[0xf78] != v1) {
    ((uint1 *)a0)[0xf78] = v1;
    _ZN4CCan7GotoWinEi(a0,0x80); // tail-call
    return;
  }
  return;
}


// Function: CCanSailRwMgWc::Temp2Str @ 0x18a6ac
unsigned int CCanSailRwMgWc::Temp2Str(void *a0,int4 a1,unsigned int a2,unsigned int a3)
{
  char *v1; // r0
  char *v2; // r1
  int4 v3; // r2
  
  if (a1) { // branch-flip
    v3 = ((int4 *)a0)[0x78];
    v1 = &((char *)a0)[0x204];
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


// Function: CCanSailRwMgWc::DealAC @ 0x18a70c
void CCanSailRwMgWc::DealAC(void *a0,uint1 *a1)
{
  uint1 v1;
  uint4 v2; // r3
  int4 v3; // r3
  
  memset((void *)((int4)a0 + 0x450),0,0x10);
  if (0xc <= ((int4 *)a0)[0x3bf]) {
    ((unsigned int *)a0)[0x114] = 1;
    ((unsigned int *)a0)[0x115] = 1;
    v2 = a1[0xb];
    if (v2 && v2 != 0xff) // branch-flip
      v3 = v2 * 5 + -400;
    else {
      v3 = -1000;
    }
    ((int4 *)a0)[0x116] = v3;
  }
  memset((void *)((int4)a0 + 0x184),0,0x158);
  ((uint1 **)a0)[0x246] = a1;
  ((unsigned int *)a0)[0x61] = 1;
  ((uint4 *)a0)[0x62] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[0x66] = (*a1 & 0xf) >> 3;
  ((uint1 **)a0)[0x246] = &a1[1];
  ((uint4 *)a0)[99] = (a1[1] & 0x7f) >> 6;
  ((uint4 *)a0)[100] = (a1[1] & 0x1f) >> 4;
  ((uint4 *)a0)[0x67] = (a1[1] & 7) >> 2;
  ((uint1 **)a0)[0x246] = &a1[2];
  ((uint4 *)a0)[0x69] = (a1[2] & 0x3f) >> 5;
  ((uint4 *)a0)[0x6c] = (a1[2] & 0x1f) >> 4;
  v1 = a1[4];
  if (v1 != 3) { // branch-flip
    if (v1 != 5) { // branch-flip
      if (v1 != 6) {
        if (v1 == 0xc) {
          ((unsigned int *)a0)[0x74] = 1;
          ((unsigned int *)a0)[0x6f] = 1;
        }
        goto label_18a7ee;
      }
    }
    else {
      ((unsigned int *)a0)[0x74] = 1;
    }
    ((unsigned int *)a0)[0x73] = 1;
  }
  else {
    ((unsigned int *)a0)[0x74] = 1;
  }
label_18a7ee:
  v1 = a1[5];
  ((unsigned int *)a0)[0x76] = 8;
  ((uint4 *)a0)[0x75] = v1 & 0xf;
  ((uint4 *)a0)[0x77] = (uint4)a1[6];
  ((uint4 *)a0)[0x78] = (uint4)a1[7];
  _ZN14CCanSailRwMgWc8Temp2StrEi(a0,0);
  _ZN14CCanSailRwMgWc8Temp2StrEi(a0,1);
  if (!memcmp((void *)((int4)a0 + 0xf7b),a1,8))
    return;
  memcpy((void *)((int4)a0 + 0xf7b),a1,8);
  _ZN4CCan8HandleACEv(a0); // tail-call
  return;
}


// Function: CCanSailRwMgWc::DealCarSet @ 0x18a848
void CCanSailRwMgWc::DealCarSet(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x3c8] = 1;
  ((unsigned int *)a0)[0x3c9] = 1;
  ((uint4 *)a0)[0x3ca] = (uint4)(*a1 >> 7);
  ((uint4 *)a0)[0x3cb] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[0x3cc] = (*a1 & 0x3f) >> 5;
  ((uint4 *)a0)[0x3cd] = (*a1 & 0x1f) >> 4;
  ((uint4 *)a0)[0x3ce] = *a1 & 0xf;
  ((uint4 *)a0)[0x3cf] = (uint4)(a1[1] >> 7);
  ((uint4 *)a0)[0x3d0] = (a1[1] & 0x7f) >> 6;
  ((uint4 *)a0)[0x3d1] = (a1[1] & 0x3f) >> 5;
  ((uint4 *)a0)[0x3d2] = (a1[1] & 0x1f) >> 4;
  ((uint4 *)a0)[0x3d3] = a1[1] & 0xf;
  ((uint4 *)a0)[0x3d4] = (uint4)(a1[2] >> 7);
  ((uint4 *)a0)[0x3d5] = (a1[2] & 0x7f) >> 6;
  ((uint4 *)a0)[0x3d6] = (a1[2] & 0x3f) >> 5;
  ((uint4 *)a0)[0x3d7] = (a1[2] & 0x1f) >> 4;
  ((uint4 *)a0)[0x3d8] = (a1[2] & 0xf) >> 3;
  ((uint4 *)a0)[0x3d9] = (a1[2] & 7) >> 2;
  ((uint4 *)a0)[0x3da] = a1[2] & 3;
  ((uint4 *)a0)[0x3db] = (uint4)(a1[3] >> 7);
  ((uint4 *)a0)[0x3dc] = (a1[3] & 0x7f) >> 5;
  ((uint4 *)a0)[0x3dd] = (a1[3] & 0x1f) >> 3;
  return;
}


// Function: CCanSailRwMgWc::DealVer @ 0x18a914
void CCanSailRwMgWc::DealVer(void *a0,char *a1)
{
  int4 v1; // r3
  int4 v2; // r3
  
  memset((void *)((int4)a0 + 0x34c),0,0x50);
  v1 = 0;
  while( true ) {
    ((int4 *)a0)[0x2c8] = v1;
    v2 = ((int4 *)a0)[0x2c8];
    if (0x11 <= v2) break;
    v1 = v2 + 1;
    ((char *)a0)[v2 + 0x354] = a1[v2];
  }
  ((unsigned int *)a0)[0xd3] = 1;
  ((unsigned int *)a0)[0xd4] = 1;
  return;
}


// Function: CCanSailRwMgWc::HandleCanCmd @ 0x18a94c
unsigned int CCanSailRwMgWc::HandleCanCmd(void *a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x12
{
  uint1 v1;
  int4 v2; // r1
  
  v2 = (int4)a1 + 4;
  ((uint4 *)a0)[0x3bf] = (uint4)((uint1 *)a1)[2];
  v1 = ((uint1 *)a1)[3];
  if (v1 == 0x31) {
    _ZN14CCanSailRwMgWc6DealACEPh(a0,v2,a1,0x31,a3);
    return 1;
  }
  if (0x31 < v1) {
    if (v1 == 0x41) {
      _ZN14CCanSailRwMgWc9DealRadarEPh(a0,v2,0x41);
      return 1;
    }
    if (v1 <= 0x41) {
      if (v1 != 0x32)
        return 1;
      _ZN14CCanSailRwMgWc11DealCarInfoEPh(a0,v2);
      return 1;
    }
    if (v1 == 0x66) {
      _ZN14CCanSailRwMgWc10DealCarSetEPh(a0,v2);
      return 1;
    }
    if (v1 != 0xf0)
      return 1;
    _ZN14CCanSailRwMgWc7DealVerEPh(a0,v2,0xf0);
    return 1;
  }
  if (v1 == 0x12) {
    _ZN14CCanSailRwMgWc12DealDoorInfoEPh(a0,v2);
    return 1;
  }
  if (v1 <= 0x12) {
    if (v1 != 0x11)
      return 1;
    _ZN14CCanSailRwMgWc12DealBaseInfoEPh(a0,v2);
    return 1;
  }
  if (v1 == 0x21) {
    _ZN14CCanSailRwMgWc10DealPanKeyEPh(a0,v2);
    return 1;
  }
  if (v1 != 0x22)
    return 1;
  _ZN14CCanSailRwMgWc10DealEcdKeyEha(a0,(uint1)((char *)a1)[4],(int4)((char *)a1)[5]);
  return 1;
}


// Function: CCanSailRwMgWc::SendTime @ 0x18a9cc
bool CCanSailRwMgWc::SendTime(int4 *a0,unsigned int a1)
{
  int4 *v1;
  uint4 v2; // r0
  char v3 [16];
  char v4 [5];
  bool v5; // tmpcy
  char v6; // stack - 0x23
  int4 v7; // stack - 0x1c
  
  v1 = dat_252818;
  v7 = *dat_252818;
  v2 = _Z12GetTickCountv(a0,a1);
  v5 = a0[0x3e2] + 900U <= v2;
  if (v5) {
    a0[0x3e2] = v2;
    memset(v3,0,0x10);
    _Z12GetLocalTimeP11_SYSTEMTIME(v3);
    memset(v4,0,10);
    v6 = 1;
    (**(code **)(*a0 + 0x2c))(a0,0xcb,v4,10);
  }
  if (v7 == *v1)
    return v5;
  __stack_chk_fail(); // no-return
}


// Function: CCanSailRwMgWc::SendSourceInfo @ 0x18aa48
unsigned int CCanSailRwMgWc::SendSourceInfo(void *a0)
{
  uint1 v1; // r3
  
  _ZN14CCanSailRwMgWc8SendTimeEv(a0);
  if (((uint1)(((char *)a0)[0xf8c] - 1U) <= 0xfd) && (v1 = ((char *)a0)[0xf8c] + 1, ((uint1 *)a0)[0xf8c] = v1, 5 <= v1)) {
    ((char *)a0)[0xf8c] = 0xff;
    _ZN4CCan15HandleKeyDirectEi(a0,0x10005);
  }
  return 0;
}


// Function: CCanSailRwMgWc::CarTypeSet @ 0x18aa80
void CCanSailRwMgWc::CarTypeSet(int4 *a0,unsigned int a1,unsigned int a2)
{
  char v1; // r3
  unsigned int v2; // stack - 0x14
  int4 *v3;
  unsigned int v4; // stack - 0x10
  
  v3 = a0;
  v2 = a1;
  v4 = a2;
  v1 = 2;
  if (_ZNK4CCan13GetCanSubTypeEv(a0)) {
    if (!_ZNK4CCan13GetCanSubTypeEv(a0)) {
      v2._0_2_ = CONCAT11(0xd,(char)v2); // return-dupe
      (**(code **)(*a0 + 0x2c))(a0,0x24,&v2,2,v3);
      return;
    }
    v1 = 4;
  }
  v2 = CONCAT31(v2._1_3_,v1);
  v2._0_2_ = CONCAT11(0xd,(char)v2);
  (**(code **)(*a0 + 0x2c))(a0,0x24,&v2,2,v3);
  return;
}


// Function: CCanSailRwMgWc::Start @ 0x18aab0
unsigned int CCanSailRwMgWc::Start(void)
{
  _ZN14CCanSailRwMgWc10CarTypeSetEv();
  return 0;
}

