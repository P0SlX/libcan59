// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanWeiChaiWc::CarSet @ 0x1bc0ae
void CCanWeiChaiWc::CarSet(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3,char a4)
{
  (**(code **)(*a0 + 0x3c))(a0,0x6f,a1,a2,a3,(uint1)a4);
  return;
}


// Function: CCanWeiChaiWc::AirKey @ 0x1bc09c
void CCanWeiChaiWc::AirKey(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x3d,a1,a2,a3);
  return;
}


// Function: CCanWeiChaiWc::Query @ 0x1bc086
void CCanWeiChaiWc::Query(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x38))(a0,0x6a,a1,a2,a3,a1);
  return;
}


// Function: CCanWeiChaiWc::CCanWeiChaiWc @ 0x1bbb94
unsigned int * CCanWeiChaiWc::CCanWeiChaiWc(unsigned int *a0)
{
  _ZN12CCanType5AA5C2Ev(a0);
  *a0 = 0x24f110;
  _ZN4CCan10SetCanTypeEj(a0,0x122);
  _ZN4CCan13SetSubTypeMaxEj(a0,0);
  a0[0x10b] = 1;
  *(char *)&a0[0x3c8] = 0;
  a0[0x109] = 1;
  a0[0x108] = 1;
  memset((void *)((int4)a0 + 0xf21),0,10);
  return a0;
}


// Function: CCanWeiChaiWc::Stop @ 0x1bbb5c
unsigned int CCanWeiChaiWc::Stop(void)
{
  return 0;
}


// Function: CCanWeiChaiWc::SendSourceInfo @ 0x1bbb60
unsigned int CCanWeiChaiWc::SendSourceInfo(void)
{
  return 0;
}


// Function: CCanWeiChaiWc::~CCanWeiChaiWc @ 0x1bbb64
unsigned int * CCanWeiChaiWc::~CCanWeiChaiWc(unsigned int *a0)
{
  *a0 = 0x24f110;
  _ZN12CCanType5AA5D2Ev(a0);
  return a0;
}


// Function: CCanWeiChaiWc::~CCanWeiChaiWc @ 0x1bbb80
unsigned int CCanWeiChaiWc::~CCanWeiChaiWc(unsigned int a0)
{
  _ZN13CCanWeiChaiWcD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanWeiChaiWc::DealBaseInfo @ 0x1bbbe0
void CCanWeiChaiWc::DealBaseInfo(unsigned int a0,void *a1)
{
  uint4 v1; // r1
  int4 v2; // r3
  
  v2 = 0;
  v1 = (uint4)((uint1 *)a1)[2] - 1 & 0xff;
  if (v1 <= 0xb)
    v2 = *(int4 *)(v1 * 4 + 0x2454c0);
  v1 = ((uint1 *)a1)[3];
  if (((dat_25bfa8 != v1) && (dat_25bfa8 = v1, v2)) && (v1 == 1)) {
    _ZN4CCan15HandleKeyDirectEi(a0,v2); // tail-call
    return;
  }
  return;
}


// Function: CCanWeiChaiWc::DealPanKey @ 0x1bbc20
void CCanWeiChaiWc::DealPanKey(void *a0,uint1 *a1,unsigned int a2,unsigned int a3)
{
  uint1 v1;
  int4 v2; // r1
  uint4 v3; // r2
  
  v1 = *a1;
  if (v1 == 0x19) {
    v2 = 0x10043;
    goto label_1bbca6;
  }
  if (0x1a <= v1) { // branch-flip
    if (v1 != 0x41) { // branch-flip
      if (0x42 <= v1) { // branch-flip
        if (v1 == 0x45) {
          v2 = 0x10001;
          goto label_1bbca6;
        }
        if (v1 == 0x46) {
          v2 = 0x10002;
          goto label_1bbca6;
        }
      }
      else {
        if (v1 == 0x1a) {
          v2 = 0x10044;
          goto label_1bbca6;
        }
        if (v1 == 0x2b) {
          v2 = 0x10047;
          goto label_1bbca6;
        }
      }
    }
    else {
      _ZN4CCan9GetBtInfoEv();
      if (((uint1 *)a0)[0xbd0] <= 1) {
        v2 = 0x1001b;
        goto label_1bbca6;
      }
      _ZN4CCan15HandleKeyDirectEi(a0,0x10003);
    }
  }
  else {
    if (v1 == 0x16) {
      v2 = 0x1002c;
      goto label_1bbca6;
    }
    if (0x17 <= v1) { // branch-flip
      if (v1 == 0x17) {
        v2 = 0x1003f;
        goto label_1bbca6;
      }
      if (v1 == 0x18) {
        v2 = 0x1003e;
        goto label_1bbca6;
      }
    }
    else {
      if (v1 == 1) {
        v2 = 0x10012;
        goto label_1bbca6;
      }
      if (v1 == 6) {
        v2 = 0x10023;
        goto label_1bbca6;
      }
    }
  }
  v2 = 0;
label_1bbca6:
  v3 = a1[1];
  if (((dat_25bfac != v3) && (dat_25bfac = v3, v2)) && (v3 == 1)) {
    _ZN4CCan15HandleKeyDirectEi(a0,v2,1,a3); // tail-call
    return;
  }
  return;
}


// Function: CCanWeiChaiWc::CalcRadar @ 0x1bbcf8
char CCanWeiChaiWc::CalcRadar(unsigned int a0,int4 a1,unsigned int a2,unsigned int a3)
{
  uint4 v1; // r3
  
  v1 = a1 - 1U & 0xff;
  if (v1 <= 2)
    return __aeabi_idiv(a1 * 10,3,a2,v1,a3);
  return 0;
}


// Function: CCanWeiChaiWc::DealRadar @ 0x1bbd14
void CCanWeiChaiWc::DealRadar(void *a0,char *a1)
{
  char v1;
  
  memset((void *)((int4)a0 + 0x2f8),0,0x1c);
  ((unsigned int *)a0)[0xbe] = 1;
  ((unsigned int *)a0)[0xbf] = 1;
  ((unsigned int *)a0)[0xc4] = _Z12GetTickCountv();
  v1 = *a1;
  ((unsigned int *)a0)[0xc0] = _ZN13CCanWeiChaiWc9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[1];
  ((unsigned int *)a0)[0xc1] = _ZN13CCanWeiChaiWc9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[2];
  ((unsigned int *)a0)[0xc2] = _ZN13CCanWeiChaiWc9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[3];
  ((unsigned int *)a0)[0xc3] = _ZN13CCanWeiChaiWc9CalcRadarEh(a0,(uint1)v1);
  memset((void *)((int4)a0 + 0x2dc),0,0x1c);
  ((unsigned int *)a0)[0xb7] = 1;
  ((unsigned int *)a0)[0xb8] = 1;
  ((unsigned int *)a0)[0xbd] = _Z12GetTickCountv();
  v1 = a1[4];
  ((unsigned int *)a0)[0xb9] = _ZN13CCanWeiChaiWc9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[4];
  ((unsigned int *)a0)[0xba] = _ZN13CCanWeiChaiWc9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[7];
  ((unsigned int *)a0)[0xbb] = _ZN13CCanWeiChaiWc9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[7];
  ((unsigned int *)a0)[0xbc] = _ZN13CCanWeiChaiWc9CalcRadarEh(a0,(uint1)v1);
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanWeiChaiWc::DealBaseInfo2 @ 0x1bbdc2
void CCanWeiChaiWc::DealBaseInfo2(void *a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe
{
  char v1;
  uint1 v2;
  void *v3;
  void *v4;
  uint1 v5; // r3
  unsigned short v6; // r3
  int2 v7;
  unsigned long long v8;
  
  ((char *)a0)[0x438] = 1;
  ((char *)a0)[0x439] = 1;
  v2 = ((uint1 *)a0)[0xf20];
  ((uint1 *)a0)[0x43a] = ((uint1 *)a1)[1] >> 7;
  ((uint1 *)a0)[0x43b] = (uint1)(((uint4)((uint1 *)a1)[1] << 0x19) >> 0x1f);
  ((uint1 *)a0)[0x43c] = (uint1)(((uint4)((uint1 *)a1)[1] << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0x43d] = (uint1)(((uint4)((uint1 *)a1)[1] << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0x43e] = (uint1)(((uint4)((uint1 *)a1)[1] << 0x1c) >> 0x1f);
  ((uint1 *)a0)[0x43f] = (uint1)(((uint4)((uint1 *)a1)[1] << 0x1d) >> 0x1f);
  v5 = ((uint1 *)a1)[1] & 0xfc;
  v3 = a0;
  v4 = a1;
  if (v2 != v5) {
    ((uint1 *)a0)[0xf20] = v5;
    v8 = _ZN4CCan7GotoWinEi(a0,0x80,v2,v5,a3);
    v4 = (void *)((uint8)v8 >> 0x20);
    v3 = (void *)v8;
  }
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(v3,v4);
  v1 = ((char *)a1)[7];
  ((char *)a0)[0x443] = ((char *)a1)[6];
  ((char *)a0)[0x442] = v1;
  v7 = -((int2 *)a0)[0x221];
  ((int2 *)a0)[0x221] = v7;
  if (0x21d <= v7) // branch-flip
    v6 = 0x21c;
  else {
    if (-0x21c <= v7) goto label_1bbe68;
    v6 = 0xfde4;
  }
  ((unsigned short *)a0)[0x221] = v6;
label_1bbe68:
  v7 = ((int2 *)a0)[0x221] << 1;
  ((int2 *)a0)[0x221] = v7;
  if (v7 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v7;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanWeiChaiWc::Temp2Str @ 0x1bbe88
unsigned int CCanWeiChaiWc::Temp2Str(void *a0,int4 a1,unsigned int a2,unsigned int a3)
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


// Function: CCanWeiChaiWc::DealAC @ 0x1bbee8
void CCanWeiChaiWc::DealAC(void *a0,uint1 *a1)
{
  uint1 v1;
  
  memset((void *)((int4)a0 + 0x184),0,0x158);
  ((uint1 **)a0)[0x246] = a1;
  ((unsigned int *)a0)[0x61] = 1;
  ((uint4 *)a0)[0x62] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[99] = *a1 & 1;
  ((uint1 **)a0)[0x246] = &a1[1];
  ((uint4 *)a0)[100] = (a1[1] & 0x1f) >> 4;
  ((uint1 **)a0)[0x246] = &a1[2];
  ((uint4 *)a0)[0x69] = (a1[2] & 0x3f) >> 5;
  ((uint4 *)a0)[0x6c] = (a1[2] & 0x1f) >> 4;
  v1 = a1[4];
  if (v1 != 2) { // branch-flip
    if (v1 == 3) {
      ((unsigned int *)a0)[0x74] = 1;
      goto label_1bbf74;
    }
    if (v1 != 5) { // branch-flip
      if (v1 != 6) {
        if (v1 != 0xc) goto label_1bbf74;
        ((unsigned int *)a0)[0x74] = 1;
        goto label_1bbf70;
      }
    }
    else {
      ((unsigned int *)a0)[0x74] = 1;
    }
    ((unsigned int *)a0)[0x73] = 1;
  }
  else {
label_1bbf70:
    ((unsigned int *)a0)[0x6f] = 1;
  }
label_1bbf74:
  ((unsigned int *)a0)[0x76] = 8;
  ((uint4 *)a0)[0x75] = a1[5] & 0xf;
  ((uint4 *)a0)[0x77] = (uint4)a1[6];
  ((uint4 *)a0)[0x78] = (uint4)a1[6];
  _ZN13CCanWeiChaiWc8Temp2StrEi(a0,0);
  _ZN13CCanWeiChaiWc8Temp2StrEi(a0,1);
  if (!memcmp((void *)((int4)a0 + 0xf21),a1,7))
    return;
  memcpy((void *)((int4)a0 + 0xf21),a1,7);
  _ZN4CCan8HandleACEv(a0); // tail-call
  return;
}


// Function: CCanWeiChaiWc::DealVer @ 0x1bbfc8
void CCanWeiChaiWc::DealVer(void *a0,char *a1)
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


// Function: CCanWeiChaiWc::HandleCanCmd @ 0x1bc000
unsigned int CCanWeiChaiWc::HandleCanCmd(void *a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x7
{
  uint1 v1;
  uint1 v2;
  int4 v3; // r1
  
  v1 = ((uint1 *)a1)[2];
  v3 = (int4)a1 + 4;
  ((uint4 *)a0)[0x3bf] = (uint4)v1;
  v2 = ((uint1 *)a1)[3];
  if (v2 == 0x21) {
    _ZN13CCanWeiChaiWc10DealPanKeyEPh(a0,v3,(uint4)v1,0x21,a3);
    return 1;
  }
  if (0x21 < v2) {
    if (v2 == 0x41) {
      _ZN13CCanWeiChaiWc9DealRadarEPh(a0,v3,0x41);
      return 1;
    }
    if (v2 != 0xf0) {
      if (v2 != 0x31)
        return 1;
      _ZN13CCanWeiChaiWc6DealACEPh(a0,v3);
      return 1;
    }
    _ZN13CCanWeiChaiWc7DealVerEPh(a0,v3,0xf0);
    return 1;
  }
  if (v2 == 0x11) {
    _ZN13CCanWeiChaiWc12DealBaseInfoEPh(a0,v3);
    return 1;
  }
  if (v2 != 0x1a)
    return 1;
  _ZN13CCanWeiChaiWc13DealBaseInfo2EPh(a0,v3,0x1a);
  return 1;
}


// Function: CCanWeiChaiWc::CarTypeSet @ 0x1bc052
void CCanWeiChaiWc::CarTypeSet(int4 *a0,unsigned int a1,unsigned int a2)
{
  unsigned int v1; // stack - 0x14
  int4 *v2;
  undefined3 v3; // stack - 0x13
  unsigned int v4; // stack - 0x10
  
  v3 = (undefined3)((uint4)a1 >> 8);
  v1 = CONCAT31(v3,1);
  v2 = a0;
  v4 = a2;
  if (!_ZNK4CCan13GetCanSubTypeEv(a0))
    v1 = CONCAT31(v3,1);
  v1 = CONCAT11(0x31,v1);
  (**(code **)(*a0 + 0x2c))(a0,0x24,&v1,2,v2);
  return;
}


// Function: CCanWeiChaiWc::Start @ 0x1bc07c
unsigned int CCanWeiChaiWc::Start(void)
{
  _ZN13CCanWeiChaiWc10CarTypeSetEv();
  return 0;
}

