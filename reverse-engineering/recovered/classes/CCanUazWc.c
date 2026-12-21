// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanUazWc::CCanUazWc @ 0x1d4ebc
unsigned int * CCanUazWc::CCanUazWc(unsigned int *a0)
{
  _ZN12CCanType5AA5C2Ev(a0);
  *a0 = 0x250730;
  _ZN4CCan10SetCanTypeEj(a0,0x15e);
  *(char *)&a0[0x3cd] = 0;
  ((char *)a0)[0xf35] = 0;
  ((char *)a0)[0xf36] = 0;
  memset((void *)((int4)a0 + 0xf37),0,10);
  memset(&a0[0x3c8],0,0x14);
  a0[0x3d1] = 0;
  a0[0x10b] = 1;
  a0[0x109] = 1;
  return a0;
}


// Function: CCanUazWc::CarSet @ 0x1d55a0
void CCanUazWc::CarSet(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3,char a4)
{
  (**(code **)(*a0 + 0x3c))(a0,0x6f,a1,a2,a3,(uint1)a4);
  return;
}


// Function: CCanUazWc::Query @ 0x1d558a
void CCanUazWc::Query(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x38))(a0,0x6a,a1,a2,a3,a1);
  return;
}


// Function: CCanUazWc::Start @ 0x1d4e82
unsigned int CCanUazWc::Start(void)
{
  return 0;
}


// Function: CCanUazWc::Stop @ 0x1d4e86
unsigned int CCanUazWc::Stop(void)
{
  return 0;
}


// Function: CCanUazWc::~CCanUazWc @ 0x1d4e8c
unsigned int * CCanUazWc::~CCanUazWc(unsigned int *a0)
{
  *a0 = 0x250730;
  _ZN12CCanType5AA5D2Ev(a0);
  return a0;
}


// Function: CCanUazWc::~CCanUazWc @ 0x1d4ea8
unsigned int CCanUazWc::~CCanUazWc(unsigned int a0)
{
  _ZN9CCanUazWcD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanUazWc::DealBaseInfo @ 0x1d4f18
void CCanUazWc::DealBaseInfo(void *a0,uint1 *a1) // return-dupe, ternary x2
{
  uint1 v1;
  uint4 v2;
  uint4 v3;
  int4 v4; // r1
  uint4 v5; // r2
  int2 v6;
  unsigned long long v7;
  
  v3 = *a1 >> 7;
  if (dat_25c068 != v3) {
    dat_25c068 = v3;
    _Z11Can_MuteSeth(v3 != 0);
  }
  switch(a1[2]) {
    case 1:
      v4 = 0x10001;
      break;
    case 2:
      v4 = 0x10002;
      break;
    case 3:
      _ZN4CCan9GetBtInfoEv(a0);
      v4 = (2 <= ((uint1 *)a0)[0xbd0]) ? 0x10004 : 0x10000; // branch-flip
      break;
    case 4:
      _ZN4CCan9GetBtInfoEv(a0);
      v4 = (((char *)a0)[0xbd0] != '\x02') ? 0x10054 : 0x10003; // branch-flip
      break;
    default:
      v4 = 0;
      break;
    case 8:
      v4 = 0x10043;
      break;
    case 9:
      v4 = 0x10044;
      break;
    case 0xc:
      v4 = 0x10005;
    
  }
  v5 = a1[3];
  v3 = dat_25c06c;
  v2 = dat_25c06c;
  if (((dat_25c06c != v5) && (v2 = v5, v4)) && (v5 == 1)) {
    dat_25c06c = v5;
    v7 = _ZN4CCan15HandleKeyDirectEi(a0);
    v4 = (int4)((uint8)v7 >> 0x20);
    v3 = (uint4)v7;
    v2 = dat_25c06c;
  }
  dat_25c06c = v2;
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(v3,v4);
  v1 = a1[7];
  ((uint1 *)a0)[0x443] = a1[6];
  ((uint1 *)a0)[0x442] = v1;
  v6 = -((int2 *)a0)[0x221];
  ((int2 *)a0)[0x221] = v6;
  if (0x21d <= v6) // branch-flip
    ((unsigned short *)a0)[0x221] = 0x21c;
  else if (v6 <= -0x21d)
    ((unsigned short *)a0)[0x221] = 0xfde4;
  v6 = ((int2 *)a0)[0x221] << 1;
  ((int2 *)a0)[0x221] = v6;
  if (v6 != ((int2 *)a0)[0x222]) {
    ((int2 *)a0)[0x222] = v6;
    ((char *)a0)[0x440] = 1;
    return;
  }
  return;
}


// Function: CCanUazWc::DealPanKey @ 0x1d503c
void CCanUazWc::DealPanKey(unsigned int a0,uint1 *a1)
{
  uint1 v1;
  uint4 v2; // r1
  int4 v3; // r3
  
  v1 = *a1;
  if (v1 == 9) {
    v3 = 0x10000;
    goto label_1d508c;
  }
  if (10 <= v1) { // branch-flip
    if (v1 == 0x2b) {
      v3 = 0x10047;
      goto label_1d508c;
    }
    if (0x2c <= v1) { // branch-flip
      if (v1 == 0x37) {
        v3 = 0x10035;
        goto label_1d508c;
      }
      if (v1 == 0x54) {
        v3 = 0x1001b;
        goto label_1d508c;
      }
    }
    else if (v1 == 0x28) {
      v3 = 0x10003;
      goto label_1d508c;
    }
  }
  else {
    if (v1 == 3) {
      v3 = 0x10044;
      goto label_1d508c;
    }
    if (v1 == 6) {
      v3 = 0x10023;
      goto label_1d508c;
    }
    if (v1 == 2) {
      v3 = 0x10043;
      goto label_1d508c;
    }
  }
  v3 = 0;
label_1d508c:
  v2 = a1[1];
  if (((dat_25c070 != v2) && (dat_25c070 = v2, v3)) && (v2 == 1)) {
    _ZN4CCan15HandleKeyDirectEi(a0,v3); // tail-call
    return;
  }
  return;
}


// Function: CCanUazWc::DealEcdKey @ 0x1d50cc
void CCanUazWc::DealEcdKey(void *a0,int4 a1,int4 a2,unsigned int a3)
{
  unsigned int v1; // r1
  int4 v2; // r3
  
  if (a1 == 1) {
    v2 = ((char *)a0)[0xf35];
    if (a2 <= v2) { // branch-flip
      if (v2 <= a2) goto label_1d50f6;
      v1 = 0x10002;
    }
    else {
      v1 = 0x10001;
    }
    _ZN4CCan15HandleKeyDirectEi(a0,v1,a2,v2,a3);
label_1d50f6:
    ((char *)a0)[0xf35] = (char)a2;
    return;
  }
  if (a1 != 2)
    return;
  v2 = ((char *)a0)[0xf36];
  if (a2 <= v2) { // branch-flip
    if (v2 <= a2) goto label_1d5114;
    v1 = 0x1005a;
  }
  else {
    v1 = 0x10059;
  }
  _ZN4CCan15HandleKeyDirectEi(a0,v1,a2,v2,a3);
label_1d5114:
  ((char *)a0)[0xf36] = (char)a2;
  return;
}


// Function: CCanUazWc::DealCarInfo @ 0x1d5128
void CCanUazWc::DealCarInfo(void *a0,void *a1)
{
  ((unsigned int *)a0)[5] = 1;
  ((unsigned int *)a0)[6] = 1;
  ((unsigned int *)a0)[7] = 1;
  ((int4 *)a0)[0xb] = (uint4)((uint1 *)a1)[3] + (uint4)((uint1 *)a1)[2] * 0x100;
  ((int4 *)a0)[10] = (uint4)((uint1 *)a1)[5] + (uint4)((uint1 *)a1)[4] * 0x100;
  return;
}


// Function: CCanUazWc::CalcRadar @ 0x1d5146
char CCanUazWc::CalcRadar(unsigned int a0,uint4 a1,int4 a2) // ternary
{
  char v1;
  uint4 v2; // r1
  
  v2 = (a2) ? 5 : 6; // branch-flip
  v1 = 0;
  if (a1 <= v2 && a1)
    v1 = __aeabi_idiv(a1 * 10);
  return v1;
}


// Function: CCanUazWc::DealRadar @ 0x1d5170
void CCanUazWc::DealRadar(void *a0,char *a1)
{
  char v1;
  
  memset((void *)((int4)a0 + 0x2f8),0,0x1c);
  ((unsigned int *)a0)[0xbe] = 1;
  ((unsigned int *)a0)[0xbf] = 1;
  ((unsigned int *)a0)[0xc4] = _Z12GetTickCountv();
  v1 = *a1;
  ((unsigned int *)a0)[0xc0] = _ZN9CCanUazWc9CalcRadarEhh(a0,(uint1)v1,0);
  v1 = a1[1];
  ((unsigned int *)a0)[0xc1] = _ZN9CCanUazWc9CalcRadarEhh(a0,(uint1)v1,0);
  v1 = a1[2];
  ((unsigned int *)a0)[0xc2] = _ZN9CCanUazWc9CalcRadarEhh(a0,(uint1)v1,0);
  v1 = a1[3];
  ((unsigned int *)a0)[0xc3] = _ZN9CCanUazWc9CalcRadarEhh(a0,(uint1)v1,0);
  memset((void *)((int4)a0 + 0x2dc),0,0x1c);
  ((unsigned int *)a0)[0xb7] = 1;
  ((unsigned int *)a0)[0xb8] = 1;
  ((unsigned int *)a0)[0xbd] = _Z12GetTickCountv();
  v1 = a1[4];
  ((unsigned int *)a0)[0xb9] = _ZN9CCanUazWc9CalcRadarEhh(a0,(uint1)v1,1);
  v1 = a1[5];
  ((unsigned int *)a0)[0xba] = _ZN9CCanUazWc9CalcRadarEhh(a0,(uint1)v1,1);
  v1 = a1[6];
  ((unsigned int *)a0)[0xbb] = _ZN9CCanUazWc9CalcRadarEhh(a0,(uint1)v1,1);
  v1 = a1[7];
  ((unsigned int *)a0)[0xbc] = _ZN9CCanUazWc9CalcRadarEhh(a0,(uint1)v1,1);
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanUazWc::DealDoorInfo @ 0x1d522e
void CCanUazWc::DealDoorInfo(void *a0,void *a1)
{
  uint1 v1; // r3
  
  ((char *)a0)[0x438] = 1;
  ((char *)a0)[0x439] = 1;
  ((uint1 *)a0)[0x43a] = ((uint1 *)a1)[2] >> 7;
  ((uint1 *)a0)[0x43b] = (uint1)(((uint4)((uint1 *)a1)[2] << 0x19) >> 0x1f);
  ((uint1 *)a0)[0x43c] = (uint1)(((uint4)((uint1 *)a1)[2] << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0x43d] = (uint1)(((uint4)((uint1 *)a1)[2] << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0x43e] = (uint1)(((uint4)((uint1 *)a1)[2] << 0x1c) >> 0x1f);
  v1 = ((uint1 *)a1)[2] & 0xf8;
  if (((uint1 *)a0)[0xf34] != v1) {
    ((uint1 *)a0)[0xf34] = v1;
    _ZN4CCan7GotoWinEi(a0,0x80); // tail-call
    return;
  }
  return;
}


// Function: CCanUazWc::Temp2Str @ 0x1d5284
unsigned int CCanUazWc::Temp2Str(void *a0,int4 a1,unsigned int a2,unsigned int a3)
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


// Function: CCanUazWc::DealAC @ 0x1d52e4
void CCanUazWc::DealAC(void *a0,uint1 *a1)
{
  uint1 v1;
  int4 v2; // r3
  uint4 v3; // r3
  
  memset((void *)((int4)a0 + 0x450),0,0x10);
  ((unsigned int *)a0)[0x114] = 1;
  ((unsigned int *)a0)[0x115] = 1;
  if (0xfe <= ((uint4)a1[0xb] - 1 & 0xff)) // branch-flip
    v2 = -1000;
  else {
    v2 = (uint4)a1[0xb] * 5 + -400;
  }
  ((int4 *)a0)[0x116] = v2;
  memset((void *)((int4)a0 + 0x184),0,0x158);
  ((uint1 **)a0)[0x246] = a1;
  ((unsigned int *)a0)[0x61] = 1;
  ((uint4 *)a0)[0x62] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[0x66] = (*a1 & 0xf) >> 3;
  ((uint1 **)a0)[0x246] = &a1[1];
  ((uint4 *)a0)[0x6d] = (uint4)(a1[1] >> 7);
  ((uint4 *)a0)[99] = (a1[1] & 0x7f) >> 6;
  v3 = (a1[1] & 0x1f) >> 3;
  if (v3 != 2) { // branch-flip
    if (v3 == 1)
      ((unsigned int *)a0)[100] = 1;
  }
  else {
    ((unsigned int *)a0)[0x65] = 1;
  }
  ((uint1 **)a0)[0x246] = &a1[2];
  ((uint4 *)a0)[0x69] = (a1[2] & 0x3f) >> 5;
  ((uint4 *)a0)[0x6c] = (a1[2] & 0x1f) >> 4;
  v1 = a1[4];
  if (v1 != 3) { // branch-flip
    if (v1 != 5) { // branch-flip
      if (v1 != 6) {
        if (v1 != 0xb) {
          if (v1 != 0xc) goto label_1d53ce;
          ((unsigned int *)a0)[0x74] = 1;
        }
        ((unsigned int *)a0)[0x6f] = 1;
        goto label_1d53ce;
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
label_1d53ce:
  ((uint4 *)a0)[0x75] = a1[5] & 0xf;
  ((uint4 *)a0)[0x77] = (uint4)a1[6];
  ((uint4 *)a0)[0x78] = (uint4)a1[6];
  _ZN9CCanUazWc8Temp2StrEi(a0,0);
  _ZN9CCanUazWc8Temp2StrEi(a0,1);
  if (memcmp((void *)((int4)a0 + 0xf37),a1,7)) {
    memcpy((void *)((int4)a0 + 0xf37),a1,7);
    _ZN4CCan8HandleACEv(a0); // tail-call
    return;
  }
  return;
}


// Function: CCanUazWc::DealVer @ 0x1d5420
void CCanUazWc::DealVer(void *a0,char *a1)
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


// Function: CCanUazWc::DealSetInfo @ 0x1d5458
void CCanUazWc::DealSetInfo(void *a0,void *a1)
{
  ((unsigned int *)a0)[0x3c8] = 1;
  ((unsigned int *)a0)[0x3c9] = 1;
  ((uint4 *)a0)[0x3ca] = (uint4)(((uint1 *)a1)[6] >> 5);
  ((int4 *)a0)[0x246] = (int4)a1 + 7;
  ((uint4 *)a0)[0x3cb] = ((uint1 *)a1)[7] & 1;
  ((uint4 *)a0)[0x3cc] = (((uint1 *)a1)[7] & 3) >> 1;
  return;
}


// Function: CCanUazWc::HandleCanCmd @ 0x1d5486
unsigned int CCanUazWc::HandleCanCmd(void *a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x12
{
  uint1 v1;
  int4 v2; // r1
  
  v2 = (int4)a1 + 4;
  ((uint4 *)a0)[0x3bf] = (uint4)((uint1 *)a1)[2];
  v1 = ((uint1 *)a1)[3];
  if (v1 == 0x31) {
    _ZN9CCanUazWc6DealACEPh(a0,v2,a1,0x31,a3);
    return 1;
  }
  if (0x31 < v1) {
    if (v1 == 0x41) {
      _ZN9CCanUazWc9DealRadarEPh(a0,v2,0x41);
      return 1;
    }
    if (v1 <= 0x41) {
      if (v1 != 0x32)
        return 1;
      _ZN9CCanUazWc11DealCarInfoEPh(a0,v2);
      return 1;
    }
    if (v1 == 0x61) {
      _ZN9CCanUazWc11DealSetInfoEPh(a0,v2);
      return 1;
    }
    if (v1 != 0xf0)
      return 1;
    _ZN9CCanUazWc7DealVerEPh(a0,v2,0xf0);
    return 1;
  }
  if (v1 == 0x12) {
    _ZN9CCanUazWc12DealDoorInfoEPh(a0,v2);
    return 1;
  }
  if (v1 <= 0x12) {
    if (v1 != 0x11)
      return 1;
    _ZN9CCanUazWc12DealBaseInfoEPh(a0,v2,0x11);
    return 1;
  }
  if (v1 == 0x21) {
    _ZN9CCanUazWc10DealPanKeyEPh(a0,v2);
    return 1;
  }
  if (v1 != 0x22)
    return 1;
  _ZN9CCanUazWc10DealEcdKeyEha(a0,(uint1)((char *)a1)[4],(int4)((char *)a1)[5]);
  return 1;
}


// Function: CCanUazWc::SendTime @ 0x1d5504
bool CCanUazWc::SendTime(int4 *a0,unsigned int a1)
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
  v5 = a0[0x3d1] + 900U <= v2;
  if (v5) {
    a0[0x3d1] = v2;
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


// Function: CCanUazWc::SendSourceInfo @ 0x1d5580
unsigned int CCanUazWc::SendSourceInfo(unsigned int a0)
{
  _ZN9CCanUazWc8SendTimeEv(a0);
  return 0;
}

