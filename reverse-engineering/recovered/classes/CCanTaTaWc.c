// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanTaTaWc::CarSet @ 0x1b5c96
void CCanTaTaWc::CarSet(int4 *a0,char a1,char a2,char a3,char a4)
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


// Function: CCanTaTaWc::AirKey @ 0x1b5cba
void CCanTaTaWc::AirKey(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0x3d,&v1,2,a0);
  return;
}


// Function: CCanTaTaWc::Query @ 0x1b5cd2
void CCanTaTaWc::Query(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x38))(a0,0x6a,a1,a2,a3,a1);
  return;
}


// Function: CCanTaTaWc::CCanTaTaWc @ 0x1b5654
unsigned int * CCanTaTaWc::CCanTaTaWc(unsigned int *a0)
{
  _ZN12CCanType5AA5C2Ev(a0);
  *a0 = 0x24ecf0;
  _ZN4CCan10SetCanTypeEj(a0,0x116);
  a0[0x10b] = 1;
  a0[0x109] = 1;
  *(char *)&a0[0x3d7] = 0;
  ((char *)a0)[0xf5d] = 0;
  ((char *)a0)[0xf5e] = 0;
  memset((void *)((int4)a0 + 0xf5f),0,0xf);
  memset(&a0[0x3c8],0,0x3c);
  a0[0x3dc] = 0;
  return a0;
}


// Function: CCanTaTaWc::CameraSet @ 0x1b5ce8
void CCanTaTaWc::CameraSet(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0xfd,&v1,2,a0);
  return;
}


// Function: CCanTaTaWc::Start @ 0x1b561a
unsigned int CCanTaTaWc::Start(void)
{
  return 0;
}


// Function: CCanTaTaWc::Stop @ 0x1b561e
unsigned int CCanTaTaWc::Stop(void)
{
  return 0;
}


// Function: CCanTaTaWc::~CCanTaTaWc @ 0x1b5624
unsigned int * CCanTaTaWc::~CCanTaTaWc(unsigned int *a0)
{
  *a0 = 0x24ecf0;
  _ZN12CCanType5AA5D2Ev(a0);
  return a0;
}


// Function: CCanTaTaWc::~CCanTaTaWc @ 0x1b5640
unsigned int CCanTaTaWc::~CCanTaTaWc(unsigned int a0)
{
  _ZN10CCanTaTaWcD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanTaTaWc::DealBaseInfo @ 0x1b56b0
void CCanTaTaWc::DealBaseInfo(void *a0,void *a1) // return-dupe, ternary
{
  char v1;
  uint4 v2;
  uint4 v3;
  unsigned int v4; // r1
  int4 v5; // r1
  uint4 v6; // r2
  int2 v7;
  unsigned long long v8;
  
  switch(((char *)a1)[2]) {
    case 1:
      v5 = 0x10001;
      break;
    case 2:
      v5 = 0x10002;
      break;
    case 3:
      v5 = 0x10000;
      break;
    case 4:
      v5 = 0x10054;
      break;
    case 5:
      v5 = 0x10003;
      break;
    case 6:
      _ZN4CCan9GetBtInfoEv();
      v4 = (2 <= ((uint1 *)a0)[0xbd0]) ? 0x10004 : 0x10000; // branch-flip
      _ZN4CCan15HandleKeyDirectEi(a0,v4);
      goto label_1b56f8;
    default:
label_1b56f8:
      v5 = 0;
      break;
    case 8:
      v5 = 0x10043;
      break;
    case 9:
      v5 = 0x10044;
      break;
    case 0xc:
      v5 = 0x10005;
    
  }
  v6 = ((uint1 *)a1)[3];
  v3 = dat_25bf7c;
  v2 = dat_25bf7c;
  if (((dat_25bf7c != v6) && (v2 = v6, v5)) && (v6 == 1)) {
    dat_25bf7c = v6;
    v8 = _ZN4CCan15HandleKeyDirectEi(a0);
    v5 = (int4)((uint8)v8 >> 0x20);
    v3 = (uint4)v8;
    v2 = dat_25bf7c;
  }
  dat_25bf7c = v2;
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(v3,v5);
  v1 = ((char *)a1)[7];
  ((char *)a0)[0x443] = ((char *)a1)[6];
  ((char *)a0)[0x442] = v1;
  v7 = -((int2 *)a0)[0x221];
  ((int2 *)a0)[0x221] = v7;
  if (0x21d <= v7) // branch-flip
    ((unsigned short *)a0)[0x221] = 0x21c;
  else if (v7 <= -0x21d)
    ((unsigned short *)a0)[0x221] = 0xfde4;
  v7 = ((int2 *)a0)[0x221] << 1;
  ((int2 *)a0)[0x221] = v7;
  if (v7 != ((int2 *)a0)[0x222]) {
    ((int2 *)a0)[0x222] = v7;
    ((char *)a0)[0x440] = 1;
    return;
  }
  return;
}


// Function: CCanTaTaWc::DealDoorInfo @ 0x1b57ac
void CCanTaTaWc::DealDoorInfo(void *a0,void *a1)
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
  if (((uint1 *)a0)[0xf5c] != v1) {
    ((uint1 *)a0)[0xf5c] = v1;
    _ZN4CCan7GotoWinEi(a0,0x80); // tail-call
    return;
  }
  return;
}


// Function: CCanTaTaWc::DealPanKey @ 0x1b5804
void CCanTaTaWc::DealPanKey(unsigned int a0,uint1 *a1)
{
  uint4 v1; // r1
  int4 v2; // r3
  
  v2 = 0;
  v1 = (uint4)*a1 - 1 & 0xff;
  if (v1 <= 0x53)
    v2 = *(int4 *)(v1 * 4 + 0x245194);
  v1 = a1[1];
  if (((dat_25bf80 != v1) && (dat_25bf80 = v1, v2)) && (v1 == 1)) {
    _ZN4CCan15HandleKeyDirectEi(a0,v2); // tail-call
    return;
  }
  return;
}


// Function: CCanTaTaWc::DealEcdKey @ 0x1b5844
void CCanTaTaWc::DealEcdKey(void *a0,int4 a1,int4 a2,unsigned int a3)
{
  unsigned int v1; // r1
  int4 v2; // r3
  
  if (a1 == 1) {
    v2 = ((char *)a0)[0xf5d];
    if (a2 <= v2) { // branch-flip
      if (v2 <= a2) goto label_1b586e;
      v1 = 0x10002;
    }
    else {
      v1 = 0x10001;
    }
    _ZN4CCan15HandleKeyDirectEi(a0,v1,a2,v2,a3);
label_1b586e:
    ((char *)a0)[0xf5d] = (char)a2;
    return;
  }
  if (a1 != 2)
    return;
  v2 = ((char *)a0)[0xf5e];
  if (a2 <= v2) { // branch-flip
    if (v2 <= a2) goto label_1b588c;
    v1 = 0x1005a;
  }
  else {
    v1 = 0x10059;
  }
  _ZN4CCan15HandleKeyDirectEi(a0,v1,a2,v2,a3);
label_1b588c:
  ((char *)a0)[0xf5e] = (char)a2;
  return;
}


// Function: CCanTaTaWc::Temp2Str @ 0x1b58a0
unsigned int CCanTaTaWc::Temp2Str(void *a0,int4 a1,unsigned int a2,unsigned int a3)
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


// Function: CCanTaTaWc::DealAC @ 0x1b5900
void CCanTaTaWc::DealAC(void *a0,uint1 *a1)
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
  if (v3 != 1) { // branch-flip
    if (v3 == 2)
      ((unsigned int *)a0)[0x65] = 1;
  }
  else {
    ((unsigned int *)a0)[100] = 1;
  }
  ((uint1 **)a0)[0x246] = &a1[2];
  ((uint4 *)a0)[0x69] = (a1[2] & 0x3f) >> 5;
  ((uint4 *)a0)[0x6c] = (a1[2] & 0x1f) >> 4;
  v1 = a1[4];
  if (v1 != 3) { // branch-flip
    if (v1 != 5) { // branch-flip
      if (v1 != 6) {
        if (v1 != 0xb) {
          if (v1 != 0xc) goto label_1b59ea;
          ((unsigned int *)a0)[0x74] = 1;
        }
        ((unsigned int *)a0)[0x6f] = 1;
        goto label_1b59ea;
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
label_1b59ea:
  ((uint4 *)a0)[0x75] = a1[5] & 0xf;
  ((uint4 *)a0)[0x77] = (uint4)a1[6];
  ((uint4 *)a0)[0x78] = (uint4)a1[6];
  _ZN10CCanTaTaWc8Temp2StrEi(a0,0);
  _ZN10CCanTaTaWc8Temp2StrEi(a0,1);
  if (memcmp((void *)((int4)a0 + 0xf5f),a1,8)) {
    memcpy((void *)((int4)a0 + 0xf5f),a1,8);
    _ZN4CCan8HandleACEv(a0); // tail-call
    return;
  }
  return;
}


// Function: CCanTaTaWc::DealCarInfo @ 0x1b5a3c
void CCanTaTaWc::DealCarInfo(void *a0,void *a1)
{
  ((unsigned int *)a0)[5] = 1;
  ((unsigned int *)a0)[6] = 1;
  ((int4 *)a0)[0xb] = (uint4)((uint1 *)a1)[3] + (uint4)((uint1 *)a1)[2] * 0x100;
  ((int4 *)a0)[10] = (uint4)((uint1 *)a1)[5] + (uint4)((uint1 *)a1)[4] * 0x100;
  return;
}


// Function: CCanTaTaWc::CalcRadar @ 0x1b5a58
char CCanTaTaWc::CalcRadar(unsigned int a0,int4 a1,unsigned int a2,unsigned int a3)
{
  uint4 v1; // r3
  
  v1 = a1 - 1U & 0xff;
  if (v1 <= 5)
    return __aeabi_idiv(a1 * 10,6,a2,v1,a3);
  return 0;
}


// Function: CCanTaTaWc::DealRadar @ 0x1b5a74
void CCanTaTaWc::DealRadar(void *a0,char *a1)
{
  char v1;
  
  memset((void *)((int4)a0 + 0x2f8),0,0x1c);
  ((unsigned int *)a0)[0xbe] = 1;
  ((unsigned int *)a0)[0xbf] = 1;
  ((unsigned int *)a0)[0xc4] = _Z12GetTickCountv();
  v1 = *a1;
  ((unsigned int *)a0)[0xc0] = _ZN10CCanTaTaWc9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[1];
  ((unsigned int *)a0)[0xc1] = _ZN10CCanTaTaWc9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[2];
  ((unsigned int *)a0)[0xc2] = _ZN10CCanTaTaWc9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[3];
  ((unsigned int *)a0)[0xc3] = _ZN10CCanTaTaWc9CalcRadarEh(a0,(uint1)v1);
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanTaTaWc::DealCarSet @ 0x1b5ad4
void CCanTaTaWc::DealCarSet(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x3c8] = 1;
  ((unsigned int *)a0)[0x3c9] = 1;
  ((uint4 *)a0)[0x3ca] = (uint4)(*a1 >> 4);
  ((uint4 *)a0)[0x3cb] = (*a1 & 0xf) >> 2;
  ((uint4 *)a0)[0x3cc] = *a1 & 3;
  ((uint4 *)a0)[0x3cd] = (uint4)(a1[1] >> 7);
  ((uint4 *)a0)[0x3ce] = (a1[1] & 0x7f) >> 6;
  ((uint4 *)a0)[0x3cf] = (a1[1] & 0x3f) >> 4;
  ((uint4 *)a0)[0x3d5] = (a1[1] & 0xf) >> 3;
  ((uint4 *)a0)[0x3d0] = (uint4)(a1[2] >> 6);
  ((uint4 *)a0)[0x3d1] = (a1[2] & 0x3f) >> 5;
  ((uint4 *)a0)[0x3d2] = (a1[2] & 0x1f) >> 4;
  ((uint4 *)a0)[0x3d3] = (a1[2] & 0xf) >> 1;
  ((uint4 *)a0)[0x3d4] = (uint4)(a1[3] >> 5);
  ((uint4 *)a0)[0x3d6] = (uint4)(a1[6] >> 5);
  return;
}


// Function: CCanTaTaWc::DealVer @ 0x1b5b58
void CCanTaTaWc::DealVer(void *a0,char *a1)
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


// Function: CCanTaTaWc::HandleCanCmd @ 0x1b5b90
unsigned int CCanTaTaWc::HandleCanCmd(void *a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x12
{
  uint1 v1;
  int4 v2; // r1
  
  v2 = (int4)a1 + 4;
  ((uint4 *)a0)[0x3bf] = (uint4)((uint1 *)a1)[2];
  v1 = ((uint1 *)a1)[3];
  if (v1 == 0x31) {
    _ZN10CCanTaTaWc6DealACEPh(a0,v2,a1,0x31,a3);
    return 1;
  }
  if (0x31 < v1) {
    if (v1 == 0x41) {
      _ZN10CCanTaTaWc9DealRadarEPh(a0,v2,0x41);
      return 1;
    }
    if (v1 <= 0x41) {
      if (v1 != 0x32)
        return 1;
      _ZN10CCanTaTaWc11DealCarInfoEPh(a0,v2);
      return 1;
    }
    if (v1 == 0x61) {
      _ZN10CCanTaTaWc10DealCarSetEPh(a0,v2);
      return 1;
    }
    if (v1 != 0xf0)
      return 1;
    _ZN10CCanTaTaWc7DealVerEPh(a0,v2,0xf0);
    return 1;
  }
  if (v1 == 0x12) {
    _ZN10CCanTaTaWc12DealDoorInfoEPh(a0,v2);
    return 1;
  }
  if (v1 <= 0x12) {
    if (v1 != 0x11)
      return 1;
    _ZN10CCanTaTaWc12DealBaseInfoEPh();
    return 1;
  }
  if (v1 == 0x21) {
    _ZN10CCanTaTaWc10DealPanKeyEPh(a0,v2);
    return 1;
  }
  if (v1 != 0x22)
    return 1;
  _ZN10CCanTaTaWc10DealEcdKeyEha(a0,(uint1)((char *)a1)[4],(int4)((char *)a1)[5]);
  return 1;
}


// Function: CCanTaTaWc::SendTime @ 0x1b5c10
bool CCanTaTaWc::SendTime(int4 *a0,unsigned int a1)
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
  v5 = a0[0x3dc] + 900U <= v2;
  if (v5) {
    a0[0x3dc] = v2;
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


// Function: CCanTaTaWc::SendSourceInfo @ 0x1b5c8c
unsigned int CCanTaTaWc::SendSourceInfo(unsigned int a0)
{
  _ZN10CCanTaTaWc8SendTimeEv(a0);
  return 0;
}

