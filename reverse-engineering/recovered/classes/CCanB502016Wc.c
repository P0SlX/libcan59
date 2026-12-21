// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanB502016Wc::CCanB502016Wc @ 0x18e544
unsigned int * CCanB502016Wc::CCanB502016Wc(unsigned int *a0)
{
  _ZN12CCanType5AA5C2Ev(a0);
  *a0 = 0x24cdd0;
  _ZN4CCan10SetCanTypeEj(a0,0xbd);
  *(char *)&a0[0x3c8] = 0;
  ((char *)a0)[0xf21] = 0;
  ((char *)a0)[0xf22] = 0;
  memset((void *)((int4)a0 + 0xf23),0,10);
  a0[0x10b] = 1;
  a0[0x109] = 1;
  return a0;
}


// Function: CCanB502016Wc::Stop @ 0x18e50a
unsigned int CCanB502016Wc::Stop(void)
{
  return 0;
}


// Function: CCanB502016Wc::SendSourceInfo @ 0x18e50e
unsigned int CCanB502016Wc::SendSourceInfo(void)
{
  return 0;
}


// Function: CCanB502016Wc::~CCanB502016Wc @ 0x18e514
unsigned int * CCanB502016Wc::~CCanB502016Wc(unsigned int *a0)
{
  *a0 = 0x24cdd0;
  _ZN12CCanType5AA5D2Ev(a0);
  return a0;
}


// Function: CCanB502016Wc::~CCanB502016Wc @ 0x18e530
unsigned int CCanB502016Wc::~CCanB502016Wc(unsigned int a0)
{
  _ZN13CCanB502016WcD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanB502016Wc::DealBaseInfo @ 0x18e58c
void CCanB502016Wc::DealBaseInfo(void *a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe
{
  char v1;
  uint4 v2;
  int2 v3;
  int4 v4; // r1
  uint4 v5;
  uint4 v6; // r2
  unsigned short v7; // r3
  unsigned long long v8;
  
  v4 = 0;
  v5 = (uint4)((uint1 *)a1)[2] - 1 & 0xff;
  if (v5 <= 9)
    v4 = *(int4 *)(v5 * 4 + 0x244330);
  v6 = ((uint1 *)a1)[3];
  v5 = dat_25be70;
  v2 = dat_25be70;
  if (((dat_25be70 != v6) && (v2 = v6, v4)) && (v6 == 1)) {
    dat_25be70 = v6;
    v8 = _ZN4CCan15HandleKeyDirectEi(a0);
    v4 = (int4)((uint8)v8 >> 0x20);
    v5 = (uint4)v8;
    v2 = dat_25be70;
  }
  dat_25be70 = v2;
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(v5,v4);
  v1 = ((char *)a1)[6];
  ((char *)a0)[0x442] = ((char *)a1)[7];
  ((char *)a0)[0x443] = v1;
  v7 = 10000;
  v3 = ((int2 *)a0)[0x221];
  ((int2 *)a0)[0x221] = -v3;
  v4 = -v3;
  if ((10000 < v4) || (v7 = 0xd8f0, v4 <= -0x2711))
    ((unsigned short *)a0)[0x221] = v7;
  v3 = __aeabi_idiv(((int2 *)a0)[0x221] * 0x438,10000,v4,0x438,a3);
  ((int2 *)a0)[0x221] = v3;
  if (v3 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v3;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanB502016Wc::DealPanKey @ 0x18e634
void CCanB502016Wc::DealPanKey(unsigned int a0,uint1 *a1)
{
  uint4 v1; // r1
  int4 v2; // r3
  
  v1 = *a1;
  if (v1 == 0x15) {
    v2 = 0x1002d;
    goto label_18e6b6;
  }
  if (0x16 <= v1) { // branch-flip
    if (v1 == 0x34) {
      v2 = 0x10003;
      goto label_18e6b6;
    }
    if (0x35 <= v1) { // branch-flip
      if (v1 == 0x3c) {
        v2 = 0x10042;
        goto label_18e6b6;
      }
      if (v1 == 0x3d) {
        v2 = 0x10055;
        goto label_18e6b6;
      }
      if (v1 == 0x35) {
        v2 = 0x10004;
        goto label_18e6b6;
      }
    }
    else {
      if (v1 == 0x25) {
        v2 = 0x1001b;
        goto label_18e6b6;
      }
      if (v1 == 0x33) {
        v2 = 0x10034;
        goto label_18e6b6;
      }
      if (v1 == 0x16) {
        v2 = 0x10005;
        goto label_18e6b6;
      }
    }
  }
  else {
    if (v1 == 3) {
      v2 = 0x10044;
      goto label_18e6b6;
    }
    if (4 <= v1) { // branch-flip
      if (v1 == 9) {
        v2 = 0x10000;
        goto label_18e6b6;
      }
      if ((9 <= v1) && (v1 <= 0xf)) {
        v2 = v1 + 0xfffd;
        goto label_18e6b6;
      }
    }
    else {
      if (v1 == 1) {
        v2 = 0x10012;
        goto label_18e6b6;
      }
      if (v1 == 2) {
        v2 = 0x10043;
        goto label_18e6b6;
      }
    }
  }
  v2 = 0;
label_18e6b6:
  v1 = a1[1];
  if (((dat_25be74 != v1) && (dat_25be74 = v1, v2)) && (v1 == 1)) {
    _ZN4CCan15HandleKeyDirectEi(a0,v2); // tail-call
    return;
  }
  return;
}


// Function: CCanB502016Wc::DealEcdKey @ 0x18e708
void CCanB502016Wc::DealEcdKey(void *a0,int4 a1,int4 a2,unsigned int a3)
{
  unsigned int v1; // r1
  int4 v2; // r3
  
  if (a1 == 1) {
    v2 = ((char *)a0)[0xf21];
    if (a2 <= v2) { // branch-flip
      if (v2 <= a2) goto label_18e732;
      v1 = 0x10002;
    }
    else {
      v1 = 0x10001;
    }
    _ZN4CCan15HandleKeyDirectEi(a0,v1,a2,v2,a3);
label_18e732:
    ((char *)a0)[0xf21] = (char)a2;
    return;
  }
  if (a1 != 2)
    return;
  v2 = ((char *)a0)[0xf22];
  if (a2 <= v2) { // branch-flip
    if (v2 <= a2) goto label_18e750;
    v1 = 0x10043;
  }
  else {
    v1 = 0x10044;
  }
  _ZN4CCan15HandleKeyDirectEi(a0,v1,a2,v2,a3);
label_18e750:
  ((char *)a0)[0xf22] = (char)a2;
  return;
}


// Function: CCanB502016Wc::DealCarInfo @ 0x18e764
void CCanB502016Wc::DealCarInfo(void *a0,void *a1)
{
  ((unsigned int *)a0)[5] = 1;
  ((unsigned int *)a0)[6] = 1;
  ((unsigned int *)a0)[7] = 1;
  ((int4 *)a0)[0xb] = (uint4)((uint1 *)a1)[3] + (uint4)((uint1 *)a1)[2] * 0x100;
  ((int4 *)a0)[10] = (uint4)((uint1 *)a1)[5] + (uint4)((uint1 *)a1)[4] * 0x100;
  return;
}


// Function: CCanB502016Wc::CalcRadar @ 0x18e782
char CCanB502016Wc::CalcRadar(unsigned int a0,int4 a1,unsigned int a2,unsigned int a3)
{
  uint4 v1; // r3
  
  v1 = a1 - 1U & 0xff;
  if (v1 <= 2)
    return __aeabi_idiv(a1 * 10,3,a2,v1,a3);
  return 0;
}


// Function: CCanB502016Wc::DealRadar @ 0x18e79e
void CCanB502016Wc::DealRadar(void *a0,char *a1)
{
  char v1;
  
  memset((void *)((int4)a0 + 0x2f8),0,0x1c);
  ((unsigned int *)a0)[0xbe] = 1;
  ((unsigned int *)a0)[0xbf] = 1;
  ((unsigned int *)a0)[0xc4] = _Z12GetTickCountv();
  if (a1[10]) {
    v1 = *a1;
    ((unsigned int *)a0)[0xc0] = _ZN13CCanB502016Wc9CalcRadarEh(a0,(uint1)v1);
    v1 = a1[1];
    ((unsigned int *)a0)[0xc1] = _ZN13CCanB502016Wc9CalcRadarEh(a0,(uint1)v1);
    v1 = a1[2];
    ((unsigned int *)a0)[0xc2] = _ZN13CCanB502016Wc9CalcRadarEh(a0,(uint1)v1);
    v1 = a1[3];
    ((unsigned int *)a0)[0xc3] = _ZN13CCanB502016Wc9CalcRadarEh(a0,(uint1)v1);
  }
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanB502016Wc::DealDoorInfo @ 0x18e802
void CCanB502016Wc::DealDoorInfo(void *a0,void *a1)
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
  if (((uint1 *)a0)[0xf20] != v1) {
    ((uint1 *)a0)[0xf20] = v1;
    _ZN4CCan7GotoWinEi(a0,0x80); // tail-call
    return;
  }
  return;
}


// Function: CCanB502016Wc::Temp2Str @ 0x18e858
unsigned int CCanB502016Wc::Temp2Str(void *a0,int4 a1,unsigned int a2,unsigned int a3)
{
  char *v1; // r0
  char *v2; // r1
  uint4 v3; // r2
  
  if (a1) { // branch-flip
    v3 = ((int4 *)a0)[0x78];
    v1 = &((char *)a0)[0x204];
  }
  else {
    v1 = &((char *)a0)[0x1fc];
    v3 = ((int4 *)a0)[0x77];
  }
  if (v3 != 1) { // branch-flip
    if (v3 != 0x11) { // branch-flip
      if ((uint4)(v3 - 2U) <= 0xe) {
        sprintf(v1,"Lev %d",a3);
        return 0;
      }
      v2 = "--";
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


// Function: CCanB502016Wc::DealAC @ 0x18e8b4
void CCanB502016Wc::DealAC(void *a0,uint1 *a1)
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
        goto label_18e93e;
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
label_18e93e:
  ((uint4 *)a0)[0x75] = a1[5] & 0xf;
  ((uint4 *)a0)[0x77] = (uint4)a1[6];
  ((uint4 *)a0)[0x78] = (uint4)a1[6];
  _ZN13CCanB502016Wc8Temp2StrEi(a0,0);
  _ZN13CCanB502016Wc8Temp2StrEi(a0,1);
  if (!memcmp((void *)((int4)a0 + 0xf23),a1,7))
    return;
  memcpy((void *)((int4)a0 + 0xf23),a1,7);
  _ZN4CCan8HandleACEv(a0); // tail-call
  return;
}


// Function: CCanB502016Wc::DealVer @ 0x18e98c
void CCanB502016Wc::DealVer(void *a0,char *a1)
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


// Function: CCanB502016Wc::HandleCanCmd @ 0x18e9c4
unsigned int CCanB502016Wc::HandleCanCmd(void *a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x10
{
  uint1 v1;
  int4 v2; // r1
  
  v2 = (int4)a1 + 4;
  ((uint4 *)a0)[0x3bf] = (uint4)((uint1 *)a1)[2];
  v1 = ((uint1 *)a1)[3];
  if (v1 == 0x22) {
    _ZN13CCanB502016Wc10DealEcdKeyEha(a0,(uint1)((char *)a1)[4],(int4)((char *)a1)[5],0x22,a3);
    return 1;
  }
  if (v1 <= 0x22) {
    if (v1 == 0x12) {
      _ZN13CCanB502016Wc12DealDoorInfoEPh(a0,v2);
      return 1;
    }
    if (v1 != 0x21) {
      if (v1 != 0x11)
        return 1;
      _ZN13CCanB502016Wc12DealBaseInfoEPh(a0,v2,0x11);
      return 1;
    }
    _ZN13CCanB502016Wc10DealPanKeyEPh(a0,v2);
    return 1;
  }
  if (v1 == 0x32) {
    _ZN13CCanB502016Wc11DealCarInfoEPh(a0,v2);
    return 1;
  }
  if (v1 <= 0x32) {
    if (v1 != 0x31)
      return 1;
    _ZN13CCanB502016Wc6DealACEPh(a0,v2);
    return 1;
  }
  if (v1 == 0x41) {
    _ZN13CCanB502016Wc9DealRadarEPh(a0,v2,0x41);
    return 1;
  }
  if (v1 != 0xf0)
    return 1;
  _ZN13CCanB502016Wc7DealVerEPh(a0,v2,0xf0);
  return 1;
}


// Function: CCanB502016Wc::Query @ 0x18ea34
void CCanB502016Wc::Query(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x38))(a0,0x6a,a1,a2,a3,a1);
  return;
}


// Function: CCanB502016Wc::CarTypeSet @ 0x18ea4a
void CCanB502016Wc::CarTypeSet(int4 *a0,unsigned int a1)
{
  (**(code **)(*a0 + 0x34))(a0,0x24,a1,0);
  return;
}


// Function: CCanB502016Wc::Start @ 0x18ea5a
unsigned int CCanB502016Wc::Start(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  _ZN13CCanB502016Wc10CarTypeSetEh(a0,1,a2,a3,a3);
  return 0;
}

