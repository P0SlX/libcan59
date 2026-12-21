// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanBydWc::CarSet @ 0x18b4be
void CCanBydWc::CarSet(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3,char a4)
{
  (**(code **)(*a0 + 0x3c))(a0,0x6f,a1,a2,a3,(uint1)a4);
  return;
}


// Function: CCanBydWc::Query @ 0x18b4a8
void CCanBydWc::Query(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x38))(a0,0x6a,a1,a2,a3,a1);
  return;
}


// Function: CCanBydWc::CCanBydWc @ 0x18ad98
unsigned int * CCanBydWc::CCanBydWc(unsigned int *a0)
{
  _ZN12CCanType5AA5C2Ev(a0);
  *a0 = 0x24ca10;
  _ZN4CCan10SetCanTypeEj(a0,0xb3);
  _ZN4CCan13SetSubTypeMaxEj(a0,3);
  a0[0x109] = 1;
  a0[0x10b] = 1;
  *(char *)&a0[0x3f9] = 0;
  memset((void *)((int4)a0 + 0xfe5),0,8);
  a0[0x3fc] = 0;
  memset(&a0[0x3c8],0,0x38);
  memset(&a0[0x3d6],0,0x38);
  memset(&a0[0x3e4],0,0x28);
  memset(&a0[0x3ee],0,0x28);
  memset(&a0[0x3fd],0,8);
  return a0;
}


// Function: CCanBydWc::Stop @ 0x18ad62
unsigned int CCanBydWc::Stop(void)
{
  return 0;
}


// Function: CCanBydWc::~CCanBydWc @ 0x18ad68
unsigned int * CCanBydWc::~CCanBydWc(unsigned int *a0)
{
  *a0 = 0x24ca10;
  _ZN12CCanType5AA5D2Ev(a0);
  return a0;
}


// Function: CCanBydWc::~CCanBydWc @ 0x18ad84
unsigned int CCanBydWc::~CCanBydWc(unsigned int a0)
{
  _ZN9CCanBydWcD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanBydWc::CalcRadar @ 0x18ae34
char CCanBydWc::CalcRadar(unsigned int a0,int4 a1,unsigned int a2,unsigned int a3)
{
  uint4 v1; // r3
  
  v1 = a1 - 1U & 0xff;
  if (v1 <= 6)
    return __aeabi_idiv(a1 * 10,3,a2,v1,a3);
  return 0;
}


// Function: CCanBydWc::DealRadar @ 0x18ae50
void CCanBydWc::DealRadar(void *a0,char *a1)
{
  char v1;
  
  memset((void *)((int4)a0 + 0x2f8),0,0x1c);
  ((unsigned int *)a0)[0xbe] = 1;
  ((unsigned int *)a0)[0xbf] = 1;
  ((unsigned int *)a0)[0xc4] = _Z12GetTickCountv();
  if (a1[10]) {
    v1 = *a1;
    ((unsigned int *)a0)[0xc0] = _ZN9CCanBydWc9CalcRadarEh(a0,(uint1)v1);
    v1 = a1[1];
    ((unsigned int *)a0)[0xc1] = _ZN9CCanBydWc9CalcRadarEh(a0,(uint1)v1);
    v1 = a1[2];
    ((unsigned int *)a0)[0xc2] = _ZN9CCanBydWc9CalcRadarEh(a0,(uint1)v1);
    v1 = a1[3];
    ((unsigned int *)a0)[0xc3] = _ZN9CCanBydWc9CalcRadarEh(a0,(uint1)v1);
  }
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanBydWc::DealDoorInfo @ 0x18aeb4
void CCanBydWc::DealDoorInfo(void *a0,void *a1)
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
  if (((uint1 *)a0)[0xfe4] != v1) {
    ((uint1 *)a0)[0xfe4] = v1;
    _ZN4CCan7GotoWinEi(a0,0x80); // tail-call
    return;
  }
  return;
}


// Function: CCanBydWc::Temp2Str @ 0x18af0c
unsigned int CCanBydWc::Temp2Str(void *a0,int4 a1,unsigned int a2,unsigned int a3)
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


// Function: CCanBydWc::DealAC @ 0x18af6c
void CCanBydWc::DealAC(void *a0,uint1 *a1)
{
  uint1 v1;
  
  memset((void *)((int4)a0 + 0x184),0,0x158);
  ((uint1 **)a0)[0x246] = a1;
  ((unsigned int *)a0)[0x61] = 1;
  ((uint4 *)a0)[0x62] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[0x66] = (*a1 & 0xf) >> 3;
  ((uint1 **)a0)[0x246] = &a1[1];
  ((uint4 *)a0)[99] = (a1[1] & 0x7f) >> 6;
  ((uint4 *)a0)[100] = (a1[1] & 0x1f) >> 4;
  ((uint1 **)a0)[0x246] = &a1[2];
  ((uint4 *)a0)[0x69] = (a1[2] & 0x3f) >> 5;
  ((uint4 *)a0)[0x6c] = (a1[2] & 0x1f) >> 4;
  v1 = a1[4];
  if (v1 == 1) {
    ((unsigned int *)a0)[0x95] = 1;
    goto label_18b022;
  }
  if (v1 == 3) {
label_18affe:
    ((unsigned int *)a0)[0x74] = 1;
    goto label_18b022;
  }
  if (v1 != 5) { // branch-flip
    if (v1 != 6) {
      if (v1 != 0xb) {
        if (v1 == 0xc) {
          ((unsigned int *)a0)[0x6f] = 1;
          goto label_18affe;
        }
        if (v1 == 0xd) {
          ((unsigned int *)a0)[0x6f] = 1;
          goto label_18b00c;
        }
        if (v1 != 0xe) goto label_18b022;
        ((unsigned int *)a0)[0x73] = 1;
        ((unsigned int *)a0)[0x74] = 1;
      }
      ((unsigned int *)a0)[0x6f] = 1;
      goto label_18b022;
    }
  }
  else {
    ((unsigned int *)a0)[0x74] = 1;
  }
label_18b00c:
  ((unsigned int *)a0)[0x73] = 1;
label_18b022:
  ((uint4 *)a0)[0x75] = a1[5] & 0xf;
  if (a1[5] == 0x13) {
    ((unsigned int *)a0)[0x87] = 1;
    ((unsigned int *)a0)[0x75] = 0;
  }
  ((uint4 *)a0)[0x77] = (uint4)a1[6];
  ((uint4 *)a0)[0x78] = (uint4)a1[7];
  _ZN9CCanBydWc8Temp2StrEi(a0,0);
  _ZN9CCanBydWc8Temp2StrEi(a0,1);
  if (!memcmp((void *)((int4)a0 + 0xfe5),a1,8))
    return;
  memcpy((void *)((int4)a0 + 0xfe5),a1,8);
  _ZN4CCan8HandleACEv(a0); // tail-call
  return;
}


// Function: CCanBydWc::DealVer @ 0x18b082
void CCanBydWc::DealVer(void *a0,char *a1)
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


// Function: CCanBydWc::DealCarSet @ 0x18b0ba
void CCanBydWc::DealCarSet(void *a0,uint1 *a1)
{
  uint1 v1;
  uint1 v2;
  uint1 v3;
  uint4 v4; // r3
  
  ((unsigned int *)a0)[0x3c8] = 1;
  ((unsigned int *)a0)[0x3c9] = 1;
  ((uint4 *)a0)[0x3ca] = (uint4)(*a1 >> 7);
  ((uint4 *)a0)[0x3cb] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[0x3cc] = (*a1 & 0x3f) >> 5;
  ((uint4 *)a0)[0x3cd] = (*a1 & 0x1f) >> 4;
  ((uint4 *)a0)[0x3ce] = (*a1 & 0xf) >> 3;
  ((uint4 *)a0)[0x3cf] = (uint4)(a1[2] >> 7);
  ((uint4 *)a0)[0x3d0] = (a1[2] & 0x7f) >> 6;
  ((uint4 *)a0)[0x3d1] = (a1[2] & 0x3f) >> 5;
  ((uint4 *)a0)[0x3d2] = (a1[2] & 0x1f) >> 4;
  ((uint4 *)a0)[0x3d3] = (uint4)(a1[3] >> 7);
  ((uint4 *)a0)[0x3d4] = (a1[3] & 0x7f) >> 6;
  v1 = a1[3];
  ((unsigned int *)a0)[0x3d6] = 1;
  ((unsigned int *)a0)[0x3d7] = 1;
  ((uint4 *)a0)[0x3d5] = (v1 & 0x3f) >> 5;
  ((uint4 *)a0)[0x3d8] = (uint4)(a1[5] >> 6);
  ((uint4 *)a0)[0x3d9] = (a1[5] & 0x3f) >> 5;
  ((uint4 *)a0)[0x3da] = (a1[5] & 0x1f) >> 3;
  ((uint4 *)a0)[0x3db] = (a1[5] & 7) >> 2;
  ((uint4 *)a0)[0x3dc] = (a1[5] & 3) >> 1;
  ((uint4 *)a0)[0x3dd] = (uint4)(a1[7] >> 7);
  ((uint4 *)a0)[0x3de] = (a1[7] & 0x7f) >> 6;
  ((uint4 *)a0)[0x3df] = (a1[7] & 0x3f) >> 5;
  ((uint4 *)a0)[0x3e0] = (a1[7] & 0x1f) >> 4;
  ((uint4 *)a0)[0x3e1] = (uint4)(a1[8] >> 7);
  ((uint4 *)a0)[0x3e2] = (a1[8] & 0x7f) >> 6;
  v1 = a1[8];
  ((unsigned int *)a0)[0x3e4] = 1;
  ((unsigned int *)a0)[0x3e5] = 1;
  ((uint4 *)a0)[0x3e3] = (v1 & 0x3f) >> 5;
  v1 = a1[1];
  ((uint4 *)a0)[999] = (uint4)(v1 >> 7);
  ((uint4 *)a0)[0x3e9] = (a1[1] & 0x7f) >> 6;
  ((uint4 *)a0)[0x3eb] = (a1[1] & 0x3f) >> 5;
  v2 = a1[1];
  ((unsigned int *)a0)[0x3ee] = 1;
  ((unsigned int *)a0)[0x3ef] = 1;
  ((uint4 *)a0)[0x3ed] = (v2 & 0x1f) >> 4;
  v2 = a1[6];
  v3 = -((char)v2 >> 7);
  ((uint4 *)a0)[0x3f1] = (uint4)v3;
  ((uint4 *)a0)[0x3f3] = (a1[6] & 0x7f) >> 6;
  ((uint4 *)a0)[0x3f5] = (a1[6] & 0x3f) >> 5;
  ((uint4 *)a0)[0x3f7] = (a1[6] & 0x1f) >> 4;
  if ((((v1 >> 7)) && ((uint4)((uint1 *)a0)[0xff4] != (uint4)v3)) && (((uint1 *)a0)[0xff4] = v2 >> 7, v3)) {
    ((unsigned int *)a0)[0x3f0] = 1;
    _ZN4CCan7GotoWinEi(a0,0xdb);
  }
  if (((int4 *)a0)[0x3e9]) {
    v4 = ((uint4 *)a0)[0x3f3];
    if ((((uint1 *)a0)[0xff5] != v4) && (((char *)a0)[0xff5] = (char)v4, v4)) {
      ((unsigned int *)a0)[0x3f2] = 1;
      _ZN4CCan7GotoWinEi(a0,0xdb);
    }
  }
  if (((int4 *)a0)[0x3eb]) {
    v4 = ((uint4 *)a0)[0x3f5];
    if ((((uint1 *)a0)[0xff6] != v4) && (((char *)a0)[0xff6] = (char)v4, v4)) {
      ((unsigned int *)a0)[0x3f4] = 1;
      _ZN4CCan7GotoWinEi(a0,0xdb);
    }
  }
  if (((int4 *)a0)[0x3ed]) {
    v4 = ((uint4 *)a0)[0x3f7];
    if ((((uint1 *)a0)[0xff7] != v4) && (((char *)a0)[0xff7] = (char)v4, v4)) {
      ((unsigned int *)a0)[0x3f6] = 1;
      _ZN4CCan7GotoWinEi(a0,0xdb); // tail-call
      return;
    }
  }
  return;
}


// Function: CCanBydWc::SetRtCamCallBack @ 0x18b2a8
void CCanBydWc::SetRtCamCallBack(void *a0,unsigned int a1)
{
  ((unsigned int *)a0)[0x3f8] = a1;
  return;
}


// Function: CCanBydWc::CallRCamer @ 0x18b2ae
void CCanBydWc::CallRCamer(void *a0,unsigned int a1) // return-dupe
{
  if (!((code **)a0)[0x3f8])
    return;
  (*((code **)a0)[0x3f8])(a1);
  return;
}


// Function: CCanBydWc::DealBaseInfo @ 0x18b2bc
void CCanBydWc::DealBaseInfo(void *a0,void *a1) // return-dupe
{
  char v1;
  uint4 v2; // r0
  int4 v3; // r1
  uint4 v4; // r2
  unsigned short v5; // r3
  int2 v6;
  unsigned long long v7;
  
  v2 = ((uint1 *)a1)[2];
  v3 = 0;
  v4 = v2 - 1 & 0xff;
  if (v4 <= 9)
    v3 = *(int4 *)(v4 * 4 + 0x243f30);
  v4 = ((uint1 *)a1)[3];
  if (dat_25be44 != v4) {
    dat_25be44 = v4;
    if ((v3) && (v4 == 1)) {
      v7 = _ZN4CCan15HandleKeyDirectEi(a0);
      v3 = (int4)((uint8)v7 >> 0x20);
      v2 = (uint4)v7;
    }
    else if ((v2 == 0x39) && (v4 == 1)) {
      v7 = _ZN9CCanBydWc10CallRCamerEi(a0,0);
      v3 = (int4)((uint8)v7 >> 0x20);
      v2 = (uint4)v7;
    }
  }
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(v2,v3);
  v1 = ((char *)a1)[7];
  ((char *)a0)[0x443] = ((char *)a1)[6];
  ((char *)a0)[0x442] = v1;
  v6 = -((int2 *)a0)[0x221];
  ((int2 *)a0)[0x221] = v6;
  if (0x21d <= v6) // branch-flip
    v5 = 0x21c;
  else {
    if (-0x21c <= v6) goto label_18b344;
    v5 = 0xfde4;
  }
  ((unsigned short *)a0)[0x221] = v5;
label_18b344:
  v6 = ((int2 *)a0)[0x221] << 1;
  ((int2 *)a0)[0x221] = v6;
  if (v6 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v6;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanBydWc::HandleCanCmd @ 0x18b36c
unsigned int CCanBydWc::HandleCanCmd(void *a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x7
{
  uint1 v1;
  uint1 v2;
  int4 v3; // r1
  
  v1 = ((uint1 *)a1)[2];
  v3 = (int4)a1 + 4;
  ((uint4 *)a0)[0x3bf] = (uint4)v1;
  v2 = ((uint1 *)a1)[3];
  if (v2 == 0x31) {
    _ZN9CCanBydWc6DealACEPh(a0,v3,(uint4)v1,0x31,a3);
    return 1;
  }
  if (0x31 < v2) {
    if (v2 == 0x61) {
      _ZN9CCanBydWc10DealCarSetEPh(a0,v3);
      return 1;
    }
    if (v2 != 0xf0) {
      if (v2 != 0x41)
        return 1;
      _ZN9CCanBydWc9DealRadarEPh(a0,v3,0x41);
      return 1;
    }
    _ZN9CCanBydWc7DealVerEPh(a0,v3,0xf0);
    return 1;
  }
  if (v2 == 0x11) {
    _ZN9CCanBydWc12DealBaseInfoEPh(a0,v3);
    return 1;
  }
  if (v2 != 0x12)
    return 1;
  _ZN9CCanBydWc12DealDoorInfoEPh(a0,v3);
  return 1;
}


// Function: CCanBydWc::TimeSet @ 0x18b3c0
void CCanBydWc::TimeSet(int4 *a0,unsigned int a1)
{
  int4 *v1;
  int4 v10; // stack - 0x14
  int2 v2 [8]; // stack - 0x30
  char v3 [3]; // stack - 0x20
  unsigned long long v4;
  char v5; // stack - 0x1d
  char v6; // stack - 0x1c
  char v7; // stack - 0x1b
  char v8; // stack - 0x1a
  char v9; // stack - 0x17
  
  v1 = dat_252818;
  v10 = *dat_252818;
  v4 = _Z12GetTickCountv(a0,a1);
  if (a0[0x3fc] + 800U <= (uint4)v4) {
    a0[0x3fc] = _Z12GetTickCountv((uint4)v4,(int4)((uint8)v4 >> 0x20));
    memset(v2,0,0x10);
    _Z12GetLocalTimeP11_SYSTEMTIME(v2);
    v3[0] = 0;
    v5 = 0;
    v6 = 0;
    v7 = 1;
    if (100 <= (uint2)(v2[0] - 2000U)) // branch-flip
      v8 = '\0';
    else {
      v8 = (char)v2[0] + '0';
    }
    v9 = 0;
    (**(code **)(*a0 + 0x2c))(a0,0xcb,v3,10);
  }
  if (v10 == *v1)
    return;
  __stack_chk_fail(); // no-return
}


// Function: CCanBydWc::SendSourceInfo @ 0x18b470
unsigned int CCanBydWc::SendSourceInfo(unsigned int a0)
{
  _ZN9CCanBydWc7TimeSetEv(a0);
  return 0;
}


// Function: CCanBydWc::CarTypeSet @ 0x18b47a
void CCanBydWc::CarTypeSet(int4 *a0,unsigned int a1,unsigned int a2)
{
  char v1; // r0
  unsigned int v2; // stack - 0x14
  int4 *v3;
  unsigned int v4; // stack - 0x10
  
  v3 = a0;
  v2 = a1;
  v4 = a2;
  v1 = _ZNK4CCan13GetCanSubTypeEv(a0);
  v2 = CONCAT22(v2._2_2_,0x2800);
  v2 = CONCAT31(v2._1_3_,v1 + '\x01');
  (**(code **)(*a0 + 0x2c))(a0,0x24,&v2,2,v3);
  return;
}


// Function: CCanBydWc::Start @ 0x18b49e
unsigned int CCanBydWc::Start(void)
{
  _ZN9CCanBydWc10CarTypeSetEv();
  return 0;
}

