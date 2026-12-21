// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanZHWc::CarSet @ 0x1a320a
void CCanZHWc::CarSet(int4 *a0,char a1,char a2)
{
  unsigned int v1; // stack - 0xc
  
  v1 = CONCAT12(a1,0x21);
  v1 = CONCAT13(a2,v1);
  (**(code **)(*a0 + 0x2c))(a0,0x7e,&v1,4,a0);
  return;
}


// Function: CCanZHWc::LangSet @ 0x1a3254
void CCanZHWc::LangSet(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0x9a,&v1,2,a0);
  return;
}


// Function: CCanZHWc::Query @ 0x1a326c
void CCanZHWc::Query(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x38))(a0,0x6a,a1,a2,a3,a1);
  return;
}


// Function: CCanZHWc::CCanZHWc @ 0x1a2c9c
unsigned int * CCanZHWc::CCanZHWc(unsigned int *a0)
{
  _ZN12CCanType5AA5C2Ev(a0);
  *a0 = 0x24de50;
  _ZN4CCan10SetCanTypeEj(a0,0xeb);
  a0[0x10b] = 1;
  *(char *)&a0[0x3d8] = 0;
  ((char *)a0)[0xf61] = 0;
  ((char *)a0)[0xf62] = 0;
  memset((void *)((int4)a0 + 0xf63),0,0xf);
  memset(&a0[0x3c8],0,0x20);
  memset(&a0[0x3d0],0,0x20);
  a0[0x3dd] = 0;
  return a0;
}


// Function: CCanZHWc::Stop @ 0x1a2c66
unsigned int CCanZHWc::Stop(void)
{
  return 0;
}


// Function: CCanZHWc::~CCanZHWc @ 0x1a2c6c
unsigned int * CCanZHWc::~CCanZHWc(unsigned int *a0)
{
  *a0 = 0x24de50;
  _ZN12CCanType5AA5D2Ev(a0);
  return a0;
}


// Function: CCanZHWc::~CCanZHWc @ 0x1a2c88
unsigned int CCanZHWc::~CCanZHWc(unsigned int a0)
{
  _ZN8CCanZHWcD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanZHWc::DealBaseInfo @ 0x1a2d00
void CCanZHWc::DealBaseInfo(void *a0,void *a1) // return-dupe, ternary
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
    case 5:
      v5 = 0x10003;
      break;
    case 6:
      _ZN4CCan9GetBtInfoEv();
      v4 = (2 <= ((uint1 *)a0)[0xbd0]) ? 0x10004 : 0x10000; // branch-flip
      _ZN4CCan15HandleKeyDirectEi(a0,v4);
      goto label_1a2d44;
    default:
label_1a2d44:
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
  v3 = dat_25bf18;
  v2 = dat_25bf18;
  if (((dat_25bf18 != v6) && (v2 = v6, v5)) && (v6 == 1)) {
    dat_25bf18 = v6;
    v8 = _ZN4CCan15HandleKeyDirectEi(a0);
    v5 = (int4)((uint8)v8 >> 0x20);
    v3 = (uint4)v8;
    v2 = dat_25bf18;
  }
  dat_25bf18 = v2;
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


// Function: CCanZHWc::DealDoorInfo @ 0x1a2df4
void CCanZHWc::DealDoorInfo(void *a0,void *a1)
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
  if (((uint1 *)a0)[0xf60] != v1) {
    ((uint1 *)a0)[0xf60] = v1;
    _ZN4CCan7GotoWinEi(a0,0x80); // tail-call
    return;
  }
  return;
}


// Function: CCanZHWc::DealPanKey @ 0x1a2e4c
void CCanZHWc::DealPanKey(unsigned int a0,uint1 *a1)
{
  uint1 v1;
  uint4 v2; // r1
  int4 v3; // r3
  
  v1 = *a1;
  if (v1 == 0x2b) {
    v3 = 0x10047;
    goto label_1a2e7e;
  }
  if (0x2c <= v1) { // branch-flip
    if (v1 == 0x33) {
      v3 = 0x10034;
      goto label_1a2e7e;
    }
    if (v1 == 0x4c) {
      v3 = 0x10003;
      goto label_1a2e7e;
    }
  }
  else {
    if (v1 == 1) {
      v3 = 0x10012;
      goto label_1a2e7e;
    }
    if (v1 == 0x24) {
      v3 = 0x10055;
      goto label_1a2e7e;
    }
  }
  v3 = 0;
label_1a2e7e:
  v2 = a1[1];
  if (((dat_25bf1c != v2) && (dat_25bf1c = v2, v3)) && (v2 == 1)) {
    _ZN4CCan15HandleKeyDirectEi(a0,v3); // tail-call
    return;
  }
  return;
}


// Function: CCanZHWc::DealEcdKey @ 0x1a2eb8
void CCanZHWc::DealEcdKey(void *a0,int4 a1,int4 a2,unsigned int a3)
{
  unsigned int v1; // r1
  int4 v2; // r3
  
  if (a1 == 1) {
    v2 = ((char *)a0)[0xf61];
    if (a2 <= v2) { // branch-flip
      if (v2 <= a2) goto label_1a2ee2;
      v1 = 0x10002;
    }
    else {
      v1 = 0x10001;
    }
    _ZN4CCan15HandleKeyDirectEi(a0,v1,a2,v2,a3);
label_1a2ee2:
    ((char *)a0)[0xf61] = (char)a2;
    return;
  }
  if (a1 != 2)
    return;
  v2 = ((char *)a0)[0xf62];
  if (a2 <= v2) { // branch-flip
    if (v2 <= a2) goto label_1a2f00;
    v1 = 0x1005a;
  }
  else {
    v1 = 0x10059;
  }
  _ZN4CCan15HandleKeyDirectEi(a0,v1,a2,v2,a3);
label_1a2f00:
  ((char *)a0)[0xf62] = (char)a2;
  return;
}


// Function: CCanZHWc::Temp2Str @ 0x1a2f14
unsigned int CCanZHWc::Temp2Str(void *a0,int4 a1,unsigned int a2,unsigned int a3)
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


// Function: CCanZHWc::DealAC @ 0x1a2f74
void CCanZHWc::DealAC(void *a0,uint1 *a1)
{
  uint1 v1;
  
  memset((void *)((int4)a0 + 0x184),0,0x158);
  ((uint1 **)a0)[0x246] = a1;
  ((unsigned int *)a0)[0x61] = 1;
  ((uint4 *)a0)[0x62] = (*a1 & 0x7f) >> 6;
  ((uint1 **)a0)[0x246] = &a1[1];
  ((uint4 *)a0)[99] = (a1[1] & 0x7f) >> 6;
  ((uint4 *)a0)[100] = (a1[1] & 0x1f) >> 4;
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
        goto label_1a2ffe;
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
label_1a2ffe:
  ((uint4 *)a0)[0x75] = a1[5] & 0xf;
  ((uint4 *)a0)[0x77] = (uint4)a1[6];
  ((uint4 *)a0)[0x78] = (uint4)a1[7];
  _ZN8CCanZHWc8Temp2StrEi(a0,0);
  _ZN8CCanZHWc8Temp2StrEi(a0,1);
  if (!memcmp((void *)((int4)a0 + 0xf63),a1,8))
    return;
  memcpy((void *)((int4)a0 + 0xf63),a1,8);
  _ZN4CCan8HandleACEv(a0); // tail-call
  return;
}


// Function: CCanZHWc::DealCarSet @ 0x1a304c
void CCanZHWc::DealCarSet(void *a0,void *a1)
{
  uint1 v1;
  
  ((char *)a0)[0xf40] = 1;
  ((char *)a0)[0xf41] = 1;
  ((uint4 *)a0)[0x3d1] = (uint4)(((uint1 *)a1)[2] >> 7);
  ((uint4 *)a0)[0x3d2] = (((uint1 *)a1)[2] & 0x7f) >> 6;
  ((uint4 *)a0)[0x3d3] = (((uint1 *)a1)[2] & 0x3f) >> 5;
  ((uint4 *)a0)[0x3d4] = (((uint1 *)a1)[2] & 0x1f) >> 4;
  ((uint4 *)a0)[0x3d5] = (((uint1 *)a1)[2] & 0xf) >> 3;
  ((uint4 *)a0)[0x3d6] = (((uint1 *)a1)[2] & 7) >> 2;
  v1 = ((uint1 *)a1)[2];
  ((char *)a0)[0xf20] = 1;
  ((char *)a0)[0xf21] = 1;
  ((uint4 *)a0)[0x3d7] = (v1 & 3) >> 1;
  ((uint4 *)a0)[0x3c9] = (uint4)(((uint1 *)a1)[7] >> 7);
  ((uint4 *)a0)[0x3ca] = (((uint1 *)a1)[7] & 0x7f) >> 6;
  ((uint4 *)a0)[0x3cb] = (((uint1 *)a1)[7] & 0x3f) >> 5;
  ((uint4 *)a0)[0x3cc] = (((uint1 *)a1)[7] & 0x1f) >> 4;
  ((uint4 *)a0)[0x3cd] = (((uint1 *)a1)[7] & 0xf) >> 3;
  ((uint4 *)a0)[0x3ce] = (((uint1 *)a1)[7] & 7) >> 2;
  ((uint4 *)a0)[0x3cf] = (((uint1 *)a1)[7] & 3) >> 1;
  return;
}


// Function: CCanZHWc::DealVer @ 0x1a30e8
void CCanZHWc::DealVer(void *a0,char *a1)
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


// Function: CCanZHWc::HandleCanCmd @ 0x1a3120
unsigned int CCanZHWc::HandleCanCmd(void *a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x8
{
  uint1 v1;
  int4 v2; // r1
  
  v2 = (int4)a1 + 4;
  ((uint4 *)a0)[0x3bf] = (uint4)((uint1 *)a1)[2];
  v1 = ((uint1 *)a1)[3];
  if (v1 == 0x22) {
    _ZN8CCanZHWc10DealEcdKeyEha(a0,(uint1)((char *)a1)[4],(int4)((char *)a1)[5],0x22,a3);
    return 1;
  }
  if (0x22 < v1) {
    if (v1 == 0x78) {
      _ZN8CCanZHWc10DealCarSetEPh(a0,v2);
      return 1;
    }
    if (v1 != 0xf0) {
      if (v1 != 0x31)
        return 1;
      _ZN8CCanZHWc6DealACEPh(a0,v2);
      return 1;
    }
    _ZN8CCanZHWc7DealVerEPh(a0,v2,0xf0);
    return 1;
  }
  if (v1 == 0x12) {
    _ZN8CCanZHWc12DealDoorInfoEPh(a0,v2);
    return 1;
  }
  if (v1 != 0x21) {
    if (v1 != 0x11)
      return 1;
    _ZN8CCanZHWc12DealBaseInfoEPh();
    return 1;
  }
  _ZN8CCanZHWc10DealPanKeyEPh(a0,v2);
  return 1;
}


// Function: CCanZHWc::SendTime @ 0x1a3184
bool CCanZHWc::SendTime(int4 *a0,unsigned int a1)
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
  v5 = a0[0x3dd] + 900U <= v2;
  if (v5) {
    a0[0x3dd] = v2;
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


// Function: CCanZHWc::SendSourceInfo @ 0x1a3200
unsigned int CCanZHWc::SendSourceInfo(unsigned int a0)
{
  _ZN8CCanZHWc8SendTimeEv(a0);
  return 0;
}


// Function: CCanZHWc::CarTypeSet @ 0x1a322e
void CCanZHWc::CarTypeSet(int4 *a0,unsigned int a1)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT22(v2,0x2100);
  v1 = CONCAT31(v1,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0x24,&v1,2,a0);
  return;
}


// Function: CCanZHWc::Start @ 0x1a3248
unsigned int CCanZHWc::Start(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  _ZN8CCanZHWc10CarTypeSetEh(a0,2,a2,a3,a3);
  return 0;
}

