// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanCrownhWc::AirSet @ 0x1c0c5e
void CCanCrownhWc::AirSet(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0xe1,a1,a2,a3);
  return;
}


// Function: CCanCrownhWc::SourceSet @ 0x1c0c70
void CCanCrownhWc::SourceSet(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0xf3,a1,a2,a3);
  return;
}


// Function: CCanCrownhWc::Query @ 0x1c0c82
void CCanCrownhWc::Query(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x38))(a0,0x6a,a1,a2,a3,a1);
  return;
}


// Function: CCanCrownhWc::CCanCrownhWc @ 0x1c0668
unsigned int * CCanCrownhWc::CCanCrownhWc(unsigned int *a0)
{
  _ZN12CCanType5AA5C2Ev(a0);
  *a0 = 0x24f590;
  _ZN4CCan10SetCanTypeEj(a0,0x12e);
  a0[0x10b] = 1;
  *(char *)&a0[0x3e1] = 0;
  memset((void *)((int4)a0 + 0xf85),0,8);
  memset(&a0[0x3c8],0,0x1c);
  memset(&a0[0x3cf],0,0x20);
  memset(&a0[0x3d7],0,0x28);
  ((char *)a0)[0xf8f] = 0;
  *(char *)&a0[0x3e4] = 0;
  ((char *)a0)[0xf8d] = 0xff;
  ((char *)a0)[0xf8e] = 0;
  return a0;
}


// Function: CCanCrownhWc::Start @ 0x1c062c
unsigned int CCanCrownhWc::Start(void)
{
  return 0;
}


// Function: CCanCrownhWc::Stop @ 0x1c0630
unsigned int CCanCrownhWc::Stop(void)
{
  return 0;
}


// Function: CCanCrownhWc::SendSourceInfo @ 0x1c0634
unsigned int CCanCrownhWc::SendSourceInfo(void)
{
  return 0;
}


// Function: CCanCrownhWc::~CCanCrownhWc @ 0x1c0638
unsigned int * CCanCrownhWc::~CCanCrownhWc(unsigned int *a0)
{
  *a0 = 0x24f590;
  _ZN12CCanType5AA5D2Ev(a0);
  return a0;
}


// Function: CCanCrownhWc::~CCanCrownhWc @ 0x1c0654
unsigned int CCanCrownhWc::~CCanCrownhWc(unsigned int a0)
{
  _ZN12CCanCrownhWcD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanCrownhWc::DealCarInfo @ 0x1c06e4
void CCanCrownhWc::DealCarInfo(void *a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe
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
  v2 = ((uint1 *)a0)[0xf8e];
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
    ((uint1 *)a0)[0xf8e] = v5;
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
    if (-0x21c <= v7) goto label_1c078a;
    v6 = 0xfde4;
  }
  ((unsigned short *)a0)[0x221] = v6;
label_1c078a:
  v7 = ((int2 *)a0)[0x221] << 1;
  ((int2 *)a0)[0x221] = v7;
  if (v7 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v7;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanCrownhWc::DealPanKey @ 0x1c07ac
void CCanCrownhWc::DealPanKey(unsigned int a0,uint4 a1,int4 a2) // return-dupe
{
  int4 v1; // r1
  bool v2;
  
  v2 = a1 == 0x2f;
  switch(a1) {
    default:
      goto label_1c07e6;
    case 1:
      goto label_1c07cc;
    case 0x20:
      v1 = 0x1001b;
      break;
    case 0x24:
      goto label_1c07c4;
    case 0x2f:
      v1 = 0x10047;
      if (v2) goto label_1c07ec;
      if (0x2f < a1) { // branch-flip
        v2 = 0;
        goto label_1c07d4;
      }
      v2 = 0;
      break;
    case 0x30:
      goto label_1c07e2;
    case 0x39:
      v1 = 0x10039;
label_1c07d4:
      if (v2) goto label_1c07ec;
      v2 = v1 == 0x42;
      if (v2) goto label_1c07da;
      goto label_1c07dc;
    case 0x42:
label_1c07da:
      v1 = 0x1001c;
label_1c07dc:
      if (v2) goto label_1c07ec;
      v2 = v1 == 0x30;
      if (v2) {
label_1c07e2:
        v1 = 0x10003;
      }
      if (v2) goto label_1c07ec;
      goto label_1c07e6;
    
  }
  if (!v2) {
    v2 = v1 == 0x24;
    if (v2) {
label_1c07c4:
      v1 = 0x10055;
    }
    if (!v2) {
      if (v1 != 1) { // branch-flip
label_1c07e6:
        v1 = 0;
      }
      else {
label_1c07cc:
        v1 = 0x10014;
      }
    }
  }
label_1c07ec:
  if (dat_25bfbc == a2)
    return;
  if (v1 && a2 == 1) {
    dat_25bfbc = a2;
    _ZN4CCan15HandleKeyDirectEi(); // tail-call
    return;
  }
  dat_25bfbc = a2;
  return;
}


// Function: CCanCrownhWc::DealEcdKey @ 0x1c0838
void CCanCrownhWc::DealEcdKey(void *a0,int4 a1,int4 a2,unsigned int a3)
{
  unsigned int v1; // r1
  int4 v2; // r3
  
  if (a1 == 1) {
    v2 = ((char *)a0)[0xf8f];
    if (a2 <= v2) { // branch-flip
      if (v2 <= a2) goto label_1c0862;
      v1 = 0x10002;
    }
    else {
      v1 = 0x10001;
    }
    _ZN4CCan15HandleKeyDirectEi(a0,v1,a2,v2,a3);
label_1c0862:
    ((char *)a0)[0xf8f] = (char)a2;
    return;
  }
  if (a1 != 2)
    return;
  v2 = ((char *)a0)[0xf90];
  if (a2 <= v2) { // branch-flip
    if (v2 <= a2) goto label_1c0880;
    v1 = 0x1005a;
  }
  else {
    v1 = 0x10059;
  }
  _ZN4CCan15HandleKeyDirectEi(a0,v1,a2,v2,a3);
label_1c0880:
  ((char *)a0)[0xf90] = (char)a2;
  return;
}


// Function: CCanCrownhWc::DealBaseInfo @ 0x1c0894
void CCanCrownhWc::DealBaseInfo(void *a0,void *a1) // return-dupe
{
  char v1;
  int4 v2; // r1
  
  v1 = ((char *)a1)[4];
  if (0x20 <= (uint1)(v1 - 1)) // branch-flip
    v2 = 0;
  else {
    v2 = *(int4 *)((uint4)(uint1)(v1 - 1) * 4 + 0x245608);
  }
  if (((char *)a0)[0xf84] == v1)
    return;
  ((char *)a0)[0xf84] = v1;
  if (v2 == 0x20) {
    _ZN4CCan8HandleACEv(a0); // tail-call
    return;
  }
  if (!v2)
    return;
  _ZN4CCan15HandleKeyDirectEi(); // tail-call
  return;
}


// Function: CCanCrownhWc::Temp2Str @ 0x1c08cc
unsigned int CCanCrownhWc::Temp2Str(void *a0,int4 a1,unsigned int a2,unsigned int a3)
{
  char *v1; // r0
  char *v2; // r1
  int4 v3; // r2
  
  if (a1) { // branch-flip
    if (a1 != 1) { // branch-flip
      v1 = &((char *)a0)[0x244];
      v3 = ((int4 *)a0)[0x90];
    }
    else {
      v3 = ((int4 *)a0)[0x78];
      v1 = &((char *)a0)[0x204];
    }
  }
  else {
    v1 = &((char *)a0)[0x1fc];
    v3 = ((int4 *)a0)[0x77];
  }
  if (v3 != 1) { // branch-flip
    if (v3 != 0xff) { // branch-flip
      if (v3) {
        sprintf(v1,"%.1f℃",SUB84((float8)(int8)v3 * 0.5,0),(int4)(((union { double from; unsigned long long to; }){ .from = (float8)(int8)v3 * 0.5 }).to >> 0x20),a3);
        return 0;
      }
      v2 = " ";
    }
    else {
      v2 = "HI";
    }
  }
  else {
    v2 = "LO";
  }
  strcpy(v1,v2);
  return 0;
}


// Function: CCanCrownhWc::DealAC @ 0x1c0940
void CCanCrownhWc::DealAC(void *a0,uint1 *a1)
{
  uint1 v1; // r3
  unsigned int v2; // r3
  
  memset((void *)((int4)a0 + 0x184),0,0x158);
  v2 = 1;
  ((uint1 **)a0)[0x246] = a1;
  ((unsigned int *)a0)[0x61] = 1;
  ((uint4 *)a0)[0x62] = (*a1 & 0x7f) >> 6;
  if ((*a1 & 0x30) != 0x10) { // branch-flip
    if ((*a1 & 0x30) == 0x20) goto label_1c0980;
    ((unsigned int *)a0)[0x86] = 1;
  }
  else {
    v2 = 0;
label_1c0980:
    ((unsigned int *)a0)[100] = v2;
  }
  ((uint4 *)a0)[0x66] = (*a1 & 0xf) >> 3;
  ((uint4 *)a0)[0x67] = (*a1 & 7) >> 2;
  ((uint4 *)a0)[0x8c] = (*a1 & 3) >> 1;
  ((uint4 *)a0)[0x88] = *a1 & 1;
  ((uint4 *)a0)[0x77] = (uint4)a1[1];
  ((uint4 *)a0)[0x78] = (uint4)a1[2];
  _ZN12CCanCrownhWc8Temp2StrEi(a0,0);
  _ZN12CCanCrownhWc8Temp2StrEi(a0,1);
  v1 = a1[3] & 0xf0;
  if (v1 != 0x10) { // branch-flip
    if (v1 != 0x20) {
      if (v1 != 0x30) { // branch-flip
        if (v1 != 0x40) goto label_1c09fc;
        ((unsigned int *)a0)[0x6f] = 1;
      }
      else {
        ((unsigned int *)a0)[0x73] = 1;
      }
    }
    ((unsigned int *)a0)[0x74] = 1;
  }
  else {
    ((unsigned int *)a0)[0x73] = 1;
  }
label_1c09fc:
  ((uint4 *)a0)[0x75] = a1[3] & 0xf;
  ((uint1 **)a0)[0x246] = &a1[4];
  ((uint4 *)a0)[0x8a] = (a1[4] & 0x1f) >> 4;
  ((uint4 *)a0)[0x69] = (a1[4] & 0xf) >> 3;
  ((uint4 *)a0)[99] = (a1[4] & 7) >> 2;
  ((uint4 *)a0)[0x6c] = (a1[4] & 3) >> 1;
  ((uint4 *)a0)[0x8b] = a1[4] & 1;
  if (memcmp((void *)((int4)a0 + 0xf85),a1,5)) {
    memcpy((void *)((int4)a0 + 0xf85),a1,5);
    _ZN4CCan8HandleACEv(a0); // tail-call
    return;
  }
  return;
}


// Function: CCanCrownhWc::DealHeadStatus @ 0x1c0a66
void CCanCrownhWc::DealHeadStatus(void *a0,uint1 *a1,unsigned int a2,unsigned int a3)
{
  uint1 v1;
  uint1 v2;
  uint4 v3; // r3
  
  ((unsigned int *)a0)[0x3c8] = 1;
  ((unsigned int *)a0)[0x3c9] = 1;
  v2 = ((uint1 *)a0)[0xf8d];
  ((uint4 *)a0)[0x3ca] = (uint4)(*a1 >> 7);
  ((uint4 *)a0)[0x3cb] = (*a1 & 0x7f) >> 6;
  v1 = *a1;
  v3 = v1 & 0xf;
  ((uint4 *)a0)[0x3cc] = v3;
  if ((v2 != v3) && (((char *)a0)[0xf8d] = (char)v3, !(v1 & 0xf) || v3 == 1))
    _ZN4CCan7GotoWinEi(a0,199,(uint4)v2,v3,a3);
  ((uint4 *)a0)[0x3cd] = (uint4)(a1[1] >> 7);
  ((uint4 *)a0)[0x3ce] = a1[1] & 0x7f;
  return;
}


// Function: CCanCrownhWc::DealTunerInfo @ 0x1c0abc
void CCanCrownhWc::DealTunerInfo(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x3cf] = 1;
  ((unsigned int *)a0)[0x3d0] = 1;
  ((uint4 *)a0)[0x3d1] = (uint4)*a1;
  ((int4 *)a0)[0x3d2] = (uint4)a1[1] + (uint4)a1[2] * 0x100;
  ((uint4 *)a0)[0x3d3] = (uint4)a1[3];
  ((uint4 *)a0)[0x3d4] = (uint4)(a1[4] >> 7);
  ((uint4 *)a0)[0x3d5] = (a1[4] & 0x7f) >> 6;
  ((uint4 *)a0)[0x3d6] = (uint4)a1[5];
  return;
}


// Function: CCanCrownhWc::BcdToDec @ 0x1c0af8
uint4 CCanCrownhWc::BcdToDec(unsigned int a0,uint4 a1)
{
  uint4 v1; // r0
  
  v1 = ((int4)a1 >> 4) * 10;
  if (10 <= (int4)a1 >> 4)
    v1 = 0;
  if ((a1 & 0xf) <= 9)
    v1 = v1 + (a1 & 0xf) & 0xff;
  return v1;
}


// Function: CCanCrownhWc::DealCdInfo @ 0x1c0b12
void CCanCrownhWc::DealCdInfo(void *a0,uint1 *a1,unsigned int a2,unsigned int a3)
{
  uint1 v1;
  uint1 v2;
  
  ((unsigned int *)a0)[0x3d7] = 1;
  ((unsigned int *)a0)[0x3d8] = 1;
  ((uint4 *)a0)[0x3d9] = (uint4)(*a1 >> 4);
  ((uint4 *)a0)[0x3da] = (uint4)a1[1];
  v1 = a1[2];
  ((uint4 *)a0)[0x3db] = (uint4)v1;
  v2 = a1[3];
  ((unsigned int *)a0)[0x3dc] = _ZN12CCanCrownhWc8BcdToDecEh(a0,v2,a2,(uint4)v1,a3);
  v1 = a1[4];
  ((unsigned int *)a0)[0x3dd] = _ZN12CCanCrownhWc8BcdToDecEh(a0,v1);
  v1 = a1[5];
  ((unsigned int *)a0)[0x3de] = _ZN12CCanCrownhWc8BcdToDecEh(a0,v1);
  ((uint4 *)a0)[0x3df] = (uint4)a1[6];
  ((uint4 *)a0)[0x3e0] = (uint4)a1[7];
  return;
}


// Function: CCanCrownhWc::DealVer @ 0x1c0b66
void CCanCrownhWc::DealVer(void *a0,char *a1)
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


// Function: CCanCrownhWc::DealOutTempInfo @ 0x1c0b9e
void CCanCrownhWc::DealOutTempInfo(void *a0,void *a1)
{
  int4 v1; // r3
  
  memset((void *)((int4)a0 + 0x450),0,0x10);
  ((unsigned int *)a0)[0x114] = 1;
  ((unsigned int *)a0)[0x115] = 1;
  if ((((uint1 *)a1)[0xb])) // branch-flip
    v1 = (uint4)((uint1 *)a1)[0xb] * 5 + -400;
  else {
    v1 = -1000;
  }
  ((int4 *)a0)[0x116] = v1;
  return;
}


// Function: CCanCrownhWc::HandleCanCmd @ 0x1c0bd2
unsigned int CCanCrownhWc::HandleCanCmd(void *a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x13
{
  uint1 v1;
  int4 v2; // r1
  
  v2 = (int4)a1 + 4;
  ((uint4 *)a0)[0x3bf] = (uint4)((uint1 *)a1)[2];
  v1 = ((uint1 *)a1)[3];
  if (v1 == 0x81) {
    _ZN12CCanCrownhWc12DealBaseInfoEPh(a0,v2,a1,0x81,a3);
    return 1;
  }
  if (0x81 < v1) {
    if (v1 == 0x84) {
      _ZN12CCanCrownhWc13DealTunerInfoEPh(a0,v2);
      return 1;
    }
    if (0x84 < v1) {
      if (v1 == 0x86) {
        _ZN12CCanCrownhWc10DealCdInfoEPh();
        return 1;
      }
      if (v1 != 0xf0)
        return 1;
      _ZN12CCanCrownhWc7DealVerEPh(a0,v2,0xf0);
      return 1;
    }
    if (v1 == 0x82) {
      _ZN12CCanCrownhWc6DealACEPh(a0,v2);
      return 1;
    }
    if (v1 != 0x83)
      return 1;
    _ZN12CCanCrownhWc14DealHeadStatusEPh(a0,v2,0x83);
    return 1;
  }
  if (v1 == 0x21) {
    _ZN12CCanCrownhWc10DealPanKeyEhh(a0,(uint1)((char *)a1)[4],(uint1)((char *)a1)[5]);
    return 1;
  }
  if (v1 <= 0x21) {
    if (v1 != 0x1a)
      return 1;
    _ZN12CCanCrownhWc11DealCarInfoEPh(a0,v2,0x1a);
    return 1;
  }
  if (v1 == 0x22) {
    _ZN12CCanCrownhWc10DealEcdKeyEha(a0,(uint1)((char *)a1)[4],(int4)((char *)a1)[5]);
    return 1;
  }
  if (v1 != 0x31)
    return 1;
  _ZN12CCanCrownhWc15DealOutTempInfoEPh(a0,v2,0x31);
  return 1;
}

