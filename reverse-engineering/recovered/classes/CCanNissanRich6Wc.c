// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanNissanRich6Wc::CarSet @ 0x1a3c3a
void CCanNissanRich6Wc::CarSet(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3,char a4)
{
  (**(code **)(*a0 + 0x3c))(a0,0x6f,a1,a2,a3,(uint1)a4);
  return;
}


// Function: CCanNissanRich6Wc::Query @ 0x1a3c24
void CCanNissanRich6Wc::Query(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x38))(a0,0x6a,a1,a2,a3,a1);
  return;
}


// Function: CCanNissanRich6Wc::CCanNissanRich6Wc @ 0x1a3704
unsigned int * CCanNissanRich6Wc::CCanNissanRich6Wc(unsigned int *a0)
{
  _ZN12CCanType5AA5C2Ev(a0);
  *a0 = 0x24df10;
  _ZN4CCan10SetCanTypeEj(a0,0xed);
  _ZN4CCan13SetSubTypeMaxEj(a0,1);
  *(char *)&a0[0x3dd] = 0;
  memset(&a0[0x3d8],0,0x14);
  memset(&a0[0x3c8],0,0x28);
  memset(&a0[0x3d2],0,0x18);
  memset((void *)((int4)a0 + 0xf75),0,8);
  ((char *)a0)[0xf7d] = 0;
  ((char *)a0)[0xf7e] = 0;
  a0[0x10b] = 1;
  return a0;
}


// Function: CCanNissanRich6Wc::AcKey @ 0x1a3c56
void CCanNissanRich6Wc::AcKey(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x3d,a1,a2,a3);
  return;
}


// Function: CCanNissanRich6Wc::Stop @ 0x1a36ca
unsigned int CCanNissanRich6Wc::Stop(void)
{
  return 0;
}


// Function: CCanNissanRich6Wc::SendSourceInfo @ 0x1a36ce
unsigned int CCanNissanRich6Wc::SendSourceInfo(void)
{
  return 0;
}


// Function: CCanNissanRich6Wc::~CCanNissanRich6Wc @ 0x1a36d4
unsigned int * CCanNissanRich6Wc::~CCanNissanRich6Wc(unsigned int *a0)
{
  *a0 = 0x24df10;
  _ZN12CCanType5AA5D2Ev(a0);
  return a0;
}


// Function: CCanNissanRich6Wc::~CCanNissanRich6Wc @ 0x1a36f0
unsigned int CCanNissanRich6Wc::~CCanNissanRich6Wc(unsigned int a0)
{
  _ZN17CCanNissanRich6WcD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanNissanRich6Wc::DealPanKey @ 0x1a3778
void CCanNissanRich6Wc::DealPanKey(unsigned int a0,int4 a1,int4 a2) // return-dupe
{
  uint4 v1; // r1
  int4 v2; // r1
  
  v1 = a1 - 1U & 0xff;
  if (0x39 <= v1) // branch-flip
    v2 = 0;
  else {
    v2 = *(int4 *)(v1 * 4 + 0x244bb8);
  }
  if (dat_25bf20 != a2) {
    if (v2 && a2 == 1) {
      dat_25bf20 = a2;
      _ZN4CCan15HandleKeyDirectEi(); // tail-call
      return;
    }
    dat_25bf20 = a2;
    return;
  }
  return;
}


// Function: CCanNissanRich6Wc::DealEcdKey @ 0x1a37c4
void CCanNissanRich6Wc::DealEcdKey(void *a0,int4 a1,int4 a2,unsigned int a3)
{
  unsigned int v1; // r1
  int4 v2; // r3
  
  if (a1 == 1) {
    v2 = ((char *)a0)[0xf7d];
    if (a2 <= v2) { // branch-flip
      if (v2 <= a2) goto label_1a37ee;
      v1 = 0x10002;
    }
    else {
      v1 = 0x10001;
    }
    _ZN4CCan15HandleKeyDirectEi(a0,v1,a2,v2,a3);
label_1a37ee:
    ((char *)a0)[0xf7d] = (char)a2;
    return;
  }
  if (a1 != 2)
    return;
  v2 = ((char *)a0)[0xf7e];
  if (a2 <= v2) { // branch-flip
    if (v2 <= a2) goto label_1a380c;
    v1 = 0x1005a;
  }
  else {
    v1 = 0x10059;
  }
  _ZN4CCan15HandleKeyDirectEi(a0,v1,a2,v2,a3);
label_1a380c:
  ((char *)a0)[0xf7e] = (char)a2;
  return;
}


// Function: CCanNissanRich6Wc::DealBaseInfo @ 0x1a3820
void CCanNissanRich6Wc::DealBaseInfo(unsigned int a0,void *a1)
{
  uint4 v1; // r1
  int4 v2; // r3
  
  v2 = 0;
  v1 = (uint4)((uint1 *)a1)[2] - 1 & 0xff;
  if (v1 <= 0xb)
    v2 = *(int4 *)(v1 * 4 + 0x244c9c);
  v1 = ((uint1 *)a1)[3];
  if (((dat_25bf24 != v1) && (dat_25bf24 = v1, v2)) && (v1 == 1)) {
    _ZN4CCan15HandleKeyDirectEi(a0,v2); // tail-call
    return;
  }
  return;
}


// Function: CCanNissanRich6Wc::DealPcInfo @ 0x1a3864
void CCanNissanRich6Wc::DealPcInfo(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[5] = 1;
  ((unsigned int *)a0)[6] = 1;
  ((int4 *)a0)[0x13] = (uint4)a1[1] + (uint4)*a1 * 0x100;
  ((uint4 *)a0)[0x16] = (uint4)a1[3] << 8 | (uint4)a1[2] << 0x10 | (uint4)a1[4];
  ((uint4 *)a0)[10] = (uint4)CONCAT11(a1[8],a1[9]);
  return;
}


// Function: CCanNissanRich6Wc::DealCarInfo @ 0x1a3890
void CCanNissanRich6Wc::DealCarInfo(void *a0,void *a1)
{
  int4 v1; // r3
  
  ((unsigned int *)a0)[0x3d8] = 1;
  ((unsigned int *)a0)[0x3d9] = 1;
  ((uint4 *)a0)[0x3da] = (uint4)((uint1 *)a1)[6];
  ((uint4 *)a0)[0x3db] = (uint4)((uint1 *)a1)[7];
  ((uint4 *)a0)[0x3dc] = (uint4)((uint1 *)a1)[9];
  memset((void *)((int4)a0 + 0x450),0,0x10);
  ((unsigned int *)a0)[0x114] = 1;
  ((unsigned int *)a0)[0x115] = 1;
  if (((uint1 *)a1)[8] != 0xff) // branch-flip
    v1 = (uint4)((uint1 *)a1)[8] * 5 + -400;
  else {
    v1 = -1000;
  }
  ((int4 *)a0)[0x116] = v1;
  return;
}


// Function: CCanNissanRich6Wc::DealTpmsInfo @ 0x1a38e4
void CCanNissanRich6Wc::DealTpmsInfo(void *a0,uint1 *a1)
{
  int4 v1;
  int4 v2; // r3
  
  ((unsigned int *)a0)[0x3c8] = 1;
  ((unsigned int *)a0)[0x3c9] = 1;
  v1 = 0;
  do {
    ((uint4 *)a0)[0x3ca] = (uint4)a1[v1];
    v2 = v1 + 1;
    ((uint4 *)a0)[0x3ce] = (uint4)a1[v1 + 4];
    a0 = &((char *)a0)[4];
    v1 = v2;
  } while (v2 != 4);
  return;
}


// Function: CCanNissanRich6Wc::DealCarSet @ 0x1a3908
void CCanNissanRich6Wc::DealCarSet(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x3d2] = 1;
  ((unsigned int *)a0)[0x3d3] = 1;
  ((uint4 *)a0)[0x3d4] = (uint4)(*a1 >> 7);
  ((uint4 *)a0)[0x3d5] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[0x3d6] = (*a1 & 0x3f) >> 5;
  ((uint4 *)a0)[0x3d7] = (*a1 & 0x1f) >> 4;
  return;
}


// Function: CCanNissanRich6Wc::DealDoorInfo @ 0x1a393a
void CCanNissanRich6Wc::DealDoorInfo(void *a0,void *a1)
{
  uint1 v1; // r3
  
  ((char *)a0)[0x438] = 1;
  ((char *)a0)[0x439] = 1;
  ((uint1 *)a0)[0x43a] = ((uint1 *)a1)[2] >> 7;
  ((uint1 *)a0)[0x43b] = (uint1)(((uint4)((uint1 *)a1)[2] << 0x19) >> 0x1f);
  ((uint1 *)a0)[0x43c] = (uint1)(((uint4)((uint1 *)a1)[2] << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0x43d] = (uint1)(((uint4)((uint1 *)a1)[2] << 0x1b) >> 0x1f);
  v1 = ((uint1 *)a1)[2] & 0xf0;
  if (((uint1 *)a0)[0xf74] != v1) {
    ((uint1 *)a0)[0xf74] = v1;
    _ZN4CCan7GotoWinEi(a0,0x80); // tail-call
    return;
  }
  return;
}


// Function: CCanNissanRich6Wc::DealBaseInfo2 @ 0x1a3986
void CCanNissanRich6Wc::DealBaseInfo2(void *a0,void *a1)
{
  uint1 v1;
  char v2;
  unsigned short v3; // r3
  int2 v4;
  
  ((unsigned int *)a0)[5] = 1;
  ((unsigned int *)a0)[6] = 1;
  ((uint4 *)a0)[0x19] = (((uint1 *)a1)[1] & 3) >> 1;
  ((uint4 *)a0)[0x1a] = ((uint1 *)a1)[1] & 1;
  v1 = ((uint1 *)a1)[5];
  ((char *)a0)[0x441] = 1;
  ((uint4 *)a0)[0x20] = (uint4)v1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(a0,a1);
  v2 = ((char *)a1)[7];
  ((char *)a0)[0x443] = ((char *)a1)[6];
  ((char *)a0)[0x442] = v2;
  v4 = -((int2 *)a0)[0x221];
  ((int2 *)a0)[0x221] = v4;
  if (0x21d <= v4) // branch-flip
    v3 = 0x21c;
  else {
    if (-0x21c <= v4) goto label_1a39e6;
    v3 = 0xfde4;
  }
  ((unsigned short *)a0)[0x221] = v3;
label_1a39e6:
  v4 = ((int2 *)a0)[0x221] << 1;
  ((int2 *)a0)[0x221] = v4;
  if (v4 != ((int2 *)a0)[0x222]) {
    ((int2 *)a0)[0x222] = v4;
    ((char *)a0)[0x440] = 1;
  }
  ((int4 *)a0)[0xb] = (uint4)((uint1 *)a1)[10] + (uint4)((uint1 *)a1)[9] * 0x100;
  return;
}


// Function: CCanNissanRich6Wc::Temp2Str @ 0x1a3a10
unsigned int CCanNissanRich6Wc::Temp2Str(void *a0,int4 a1,unsigned int a2,unsigned int a3)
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
  if (v3 != 0xfe) { // branch-flip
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


// Function: CCanNissanRich6Wc::DealAC @ 0x1a3a84
void CCanNissanRich6Wc::DealAC(void *a0,uint1 *a1)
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
  ((uint4 *)a0)[0x6c] = (a1[2] & 0x1f) >> 4;
  ((uint1 **)a0)[0x246] = &a1[4];
  v1 = a1[4];
  if (v1 != 1) { // branch-flip
    if (v1 != 2) { // branch-flip
      if (v1 != 3) {
        if (v1 == 4) {
          ((unsigned int *)a0)[0x74] = 1;
          ((unsigned int *)a0)[0x6f] = 1;
        }
        goto label_1a3b08;
      }
    }
    else {
      ((unsigned int *)a0)[0x73] = 1;
    }
    ((unsigned int *)a0)[0x74] = 1;
  }
  else {
    ((unsigned int *)a0)[0x73] = 1;
  }
label_1a3b08:
  ((uint4 *)a0)[0x75] = a1[5] & 0xf;
  ((uint4 *)a0)[0x77] = (uint4)a1[6];
  ((uint4 *)a0)[0x78] = (uint4)a1[6];
  _ZN17CCanNissanRich6Wc8Temp2StrEi(a0,0);
  _ZN17CCanNissanRich6Wc8Temp2StrEi(a0,1);
  if (!memcmp((void *)((int4)a0 + 0xf75),a1,7))
    return;
  memcpy((void *)((int4)a0 + 0xf75),a1,7);
  _ZN4CCan8HandleACEv(a0); // tail-call
  return;
}


// Function: CCanNissanRich6Wc::DealVer @ 0x1a3b56
void CCanNissanRich6Wc::DealVer(void *a0,char *a1)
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


// Function: CCanNissanRich6Wc::HandleCanCmd @ 0x1a3b8e
unsigned int CCanNissanRich6Wc::HandleCanCmd(void *a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x14
{
  uint1 v1;
  int4 v2; // r1
  
  v2 = (int4)a1 + 4;
  ((uint4 *)a0)[0x3bf] = (uint4)((uint1 *)a1)[2];
  v1 = ((uint1 *)a1)[3];
  if (v1 == 0x22) {
    _ZN17CCanNissanRich6Wc10DealEcdKeyEha(a0,(uint1)((char *)a1)[4],(int4)((char *)a1)[5],0x22,a3);
    return 1;
  }
  if (0x22 < v1) {
    if (v1 == 0x48) {
      _ZN17CCanNissanRich6Wc12DealTpmsInfoEPh(a0,v2);
      return 1;
    }
    if (0x48 < v1) {
      if (v1 == 0x61) {
        _ZN17CCanNissanRich6Wc10DealCarSetEPh(a0,v2);
        return 1;
      }
      if (v1 != 0xf0)
        return 1;
      _ZN17CCanNissanRich6Wc7DealVerEPh(a0,v2,0xf0);
      return 1;
    }
    if (v1 == 0x31) {
      _ZN17CCanNissanRich6Wc6DealACEPh(a0,v2);
      return 1;
    }
    if (v1 != 0x32)
      return 1;
    _ZN17CCanNissanRich6Wc11DealCarInfoEPh(a0,v2);
    return 1;
  }
  if (v1 == 0x13) {
    _ZN17CCanNissanRich6Wc10DealPcInfoEPh(a0,v2);
    return 1;
  }
  if (0x13 < v1) {
    if (v1 == 0x1a) {
      _ZN17CCanNissanRich6Wc13DealBaseInfo2EPh(a0,v2,0x1a);
      return 1;
    }
    if (v1 != 0x21)
      return 1;
    _ZN17CCanNissanRich6Wc10DealPanKeyEhh(a0,(uint1)((char *)a1)[4],(uint1)((char *)a1)[5]);
    return 1;
  }
  if (v1 == 0x11) {
    _ZN17CCanNissanRich6Wc12DealBaseInfoEPh(a0,v2);
    return 1;
  }
  if (v1 != 0x12)
    return 1;
  _ZN17CCanNissanRich6Wc12DealDoorInfoEPh(a0,v2);
  return 1;
}


// Function: CCanNissanRich6Wc::DealCarType @ 0x1a3c68
void CCanNissanRich6Wc::DealCarType(int4 *a0,uint4 a1,unsigned int a2)
{
  char v1; // r3
  uint4 v2; // stack - 0x14
  int4 *v3;
  unsigned int v4; // stack - 0x10
  
  v2 = a1 & 0xffffff00;
  v3 = a0;
  v4 = a2;
  v1 = 10;
  if (_ZNK4CCan13GetCanSubTypeEv(a0)) {
    if (_ZNK4CCan13GetCanSubTypeEv(a0) != 1) {
      v2._0_2_ = CONCAT11(0x26,(char)v2); // return-dupe
      (**(code **)(*a0 + 0x2c))(a0,0x24,&v2,2,v3);
      return;
    }
    v1 = 0xb;
  }
  v2 = CONCAT31(v2._1_3_,v1);
  v2._0_2_ = CONCAT11(0x26,(char)v2);
  (**(code **)(*a0 + 0x2c))(a0,0x24,&v2,2,v3);
  return;
}


// Function: CCanNissanRich6Wc::Start @ 0x1a3ca0
unsigned int CCanNissanRich6Wc::Start(void)
{
  _ZN17CCanNissanRich6Wc11DealCarTypeEv();
  return 0;
}

