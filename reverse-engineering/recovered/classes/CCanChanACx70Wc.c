// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanChanACx70Wc::AirKey @ 0x19e9cc
void CCanChanACx70Wc::AirKey(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x3d,a1,a2,a3);
  return;
}


// Function: CCanChanACx70Wc::Query @ 0x19e9b6
void CCanChanACx70Wc::Query(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x38))(a0,0x6a,a1,a2,a3,a1);
  return;
}


// Function: CCanChanACx70Wc::CCanChanACx70Wc @ 0x19e594
unsigned int * CCanChanACx70Wc::CCanChanACx70Wc(unsigned int *a0)
{
  _ZN12CCanType5AA5C2Ev(a0);
  *a0 = 0x24d910;
  _ZN4CCan10SetCanTypeEj(a0,0xdc);
  a0[0x109] = 1;
  a0[0x10b] = 1;
  a0[0x108] = 1;
  *(char *)&a0[0x3c8] = 0;
  memset(&a0[0x3ca],0,8);
  return a0;
}


// Function: CCanChanACx70Wc::Stop @ 0x19e55a
unsigned int CCanChanACx70Wc::Stop(void)
{
  return 0;
}


// Function: CCanChanACx70Wc::SendSourceInfo @ 0x19e55e
unsigned int CCanChanACx70Wc::SendSourceInfo(void)
{
  return 0;
}


// Function: CCanChanACx70Wc::~CCanChanACx70Wc @ 0x19e564
unsigned int * CCanChanACx70Wc::~CCanChanACx70Wc(unsigned int *a0)
{
  *a0 = 0x24d910;
  _ZN12CCanType5AA5D2Ev(a0);
  return a0;
}


// Function: CCanChanACx70Wc::~CCanChanACx70Wc @ 0x19e580
unsigned int CCanChanACx70Wc::~CCanChanACx70Wc(unsigned int a0)
{
  _ZN15CCanChanACx70WcD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanChanACx70Wc::DealBaseInfo @ 0x19e5d8
void CCanChanACx70Wc::DealBaseInfo(void *a0,void *a1) // return-dupe
{
  char v1;
  uint4 v2;
  int4 v3; // r1
  uint4 v4;
  uint4 v5; // r2
  unsigned short v6; // r3
  int2 v7;
  unsigned long long v8;
  
  v3 = 0;
  v4 = (uint4)((uint1 *)a1)[2] - 1 & 0xff;
  if (v4 <= 0xd)
    v3 = *(int4 *)(v4 * 4 + 0x244aec);
  v5 = ((uint1 *)a1)[3];
  v4 = dat_25bf08;
  v2 = dat_25bf08;
  if (((dat_25bf08 != v5) && (v2 = v5, v3)) && (v5 == 1)) {
    dat_25bf08 = v5;
    v8 = _ZN4CCan15HandleKeyDirectEi(a0);
    v3 = (int4)((uint8)v8 >> 0x20);
    v4 = (uint4)v8;
    v2 = dat_25bf08;
  }
  dat_25bf08 = v2;
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(v4,v3);
  v1 = ((char *)a1)[7];
  ((char *)a0)[0x443] = ((char *)a1)[6];
  ((char *)a0)[0x442] = v1;
  v7 = -((int2 *)a0)[0x221];
  ((int2 *)a0)[0x221] = v7;
  if (0x21d <= v7) // branch-flip
    v6 = 0x21c;
  else {
    if (-0x21c <= v7) goto label_19e64e;
    v6 = 0xfde4;
  }
  ((unsigned short *)a0)[0x221] = v6;
label_19e64e:
  v7 = ((int2 *)a0)[0x221] << 1;
  ((int2 *)a0)[0x221] = v7;
  if (v7 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v7;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanChanACx70Wc::DealDoorInfo @ 0x19e678
void CCanChanACx70Wc::DealDoorInfo(void *a0,void *a1)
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


// Function: CCanChanACx70Wc::CalcRadar @ 0x19e6d0
char CCanChanACx70Wc::CalcRadar(unsigned int a0,int4 a1)
{
  uint4 v1; // r2
  
  v1 = a1 - 1U & 0xff;
  if (v1 <= 2)
    return *(char *)(v1 + 0x244b24);
  return 0;
}


// Function: CCanChanACx70Wc::DealRadar @ 0x19e6ec
void CCanChanACx70Wc::DealRadar(void *a0,char *a1)
{
  char v1;
  
  memset((void *)((int4)a0 + 0x2f8),0,0x1c);
  ((unsigned int *)a0)[0xbe] = 1;
  ((unsigned int *)a0)[0xbf] = 1;
  ((unsigned int *)a0)[0xc4] = _Z12GetTickCountv();
  v1 = *a1;
  ((unsigned int *)a0)[0xc0] = _ZN15CCanChanACx70Wc9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[1];
  ((unsigned int *)a0)[0xc1] = _ZN15CCanChanACx70Wc9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[2];
  ((unsigned int *)a0)[0xc2] = _ZN15CCanChanACx70Wc9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[3];
  ((unsigned int *)a0)[0xc3] = _ZN15CCanChanACx70Wc9CalcRadarEh(a0,(uint1)v1);
  memset((void *)((int4)a0 + 0x2dc),0,0x1c);
  ((unsigned int *)a0)[0xb7] = 1;
  ((unsigned int *)a0)[0xb8] = 1;
  ((unsigned int *)a0)[0xbd] = _Z12GetTickCountv();
  v1 = a1[4];
  ((unsigned int *)a0)[0xb9] = _ZN15CCanChanACx70Wc9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[5];
  ((unsigned int *)a0)[0xba] = _ZN15CCanChanACx70Wc9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[6];
  ((unsigned int *)a0)[0xbb] = _ZN15CCanChanACx70Wc9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[7];
  ((unsigned int *)a0)[0xbc] = _ZN15CCanChanACx70Wc9CalcRadarEh(a0,(uint1)v1);
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanChanACx70Wc::Temp2Str @ 0x19e79c
unsigned int CCanChanACx70Wc::Temp2Str(void *a0,int4 a1,unsigned int a2,unsigned int a3)
{
  char *v1; // r0
  char *v2; // r1
  uint4 v3; // r2
  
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
    if (v3 != 0x10) { // branch-flip
      if ((uint4)(v3 - 2U) <= 0xd) {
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


// Function: CCanChanACx70Wc::DealAC @ 0x19e804
void CCanChanACx70Wc::DealAC(void *a0,uint1 *a1)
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
  if (v1 == 2) {
    ((unsigned int *)a0)[0x6f] = 1;
    goto label_19e890;
  }
  if (v1 != 3) {
    if (v1 != 5) { // branch-flip
      if (v1 == 6) {
        ((unsigned int *)a0)[0x73] = 1;
        goto label_19e890;
      }
      if (v1 != 0xc) goto label_19e890;
      ((unsigned int *)a0)[0x6f] = 1;
    }
    else {
      ((unsigned int *)a0)[0x73] = 1;
    }
  }
  ((unsigned int *)a0)[0x74] = 1;
label_19e890:
  ((uint4 *)a0)[0x75] = (uint4)a1[5];
  ((unsigned int *)a0)[0x76] = 8;
  ((uint4 *)a0)[0x77] = (uint4)a1[6];
  ((uint4 *)a0)[0x78] = (uint4)a1[6];
  _ZN15CCanChanACx70Wc8Temp2StrEi(a0,0);
  _ZN15CCanChanACx70Wc8Temp2StrEi(a0,1);
  if (!memcmp((void *)((int4)a0 + 0xf28),a1,7))
    return;
  memcpy((void *)((int4)a0 + 0xf28),a1,7);
  _ZN4CCan8HandleACEv(a0); // tail-call
  return;
}


// Function: CCanChanACx70Wc::DealSpeedInfo @ 0x19e8e0
void CCanChanACx70Wc::DealSpeedInfo(void *a0,void *a1)
{
  ((unsigned int *)a0)[5] = 1;
  ((unsigned int *)a0)[6] = 1;
  ((int4 *)a0)[0xb] = (uint4)((uint1 *)a1)[3] + (uint4)((uint1 *)a1)[2] * 0x100;
  ((int4 *)a0)[10] = (uint4)((uint1 *)a1)[5] + (uint4)((uint1 *)a1)[4] * 0x100;
  return;
}


// Function: CCanChanACx70Wc::SetRtCamCallBack @ 0x19e8fc
void CCanChanACx70Wc::SetRtCamCallBack(void *a0,unsigned int a1)
{
  ((unsigned int *)a0)[0x3c9] = a1;
  return;
}


// Function: CCanChanACx70Wc::CallRCamer @ 0x19e902
void CCanChanACx70Wc::CallRCamer(void *a0,unsigned int a1) // return-dupe
{
  if (!((code **)a0)[0x3c9])
    return;
  (*((code **)a0)[0x3c9])(a1);
  return;
}


// Function: CCanChanACx70Wc::DealVedioSta @ 0x19e910
void CCanChanACx70Wc::DealVedioSta(unsigned int a0,char *a1)
{
  char v1;
  
  if (*a1) { // branch-flip
    v1 = 1;
    if (*a1 != '\x01')
      return;
  }
  else {
    v1 = 2;
  }
  _ZN15CCanChanACx70Wc10CallRCamerEi(a0,(uint1)v1); // tail-call
  return;
}


// Function: CCanChanACx70Wc::DealVer @ 0x19e922
void CCanChanACx70Wc::DealVer(void *a0,char *a1)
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


// Function: CCanChanACx70Wc::HandleCanCmd @ 0x19e95a
unsigned int CCanChanACx70Wc::HandleCanCmd(void *a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x8
{
  uint1 v1;
  uint1 v2;
  int4 v3; // r1
  
  v1 = ((uint1 *)a1)[2];
  v3 = (int4)a1 + 4;
  ((uint4 *)a0)[0x3bf] = (uint4)v1;
  v2 = ((uint1 *)a1)[3];
  if (v2 == 0x32) {
    _ZN15CCanChanACx70Wc13DealSpeedInfoEPh(a0,v3,(uint4)v1,0x32,a3);
    return 1;
  }
  if (0x32 < v2) {
    if (v2 == 0xe8) {
      _ZN15CCanChanACx70Wc12DealVedioStaEPh();
      return 1;
    }
    if (v2 != 0xf0) {
      if (v2 != 0x41)
        return 1;
      _ZN15CCanChanACx70Wc9DealRadarEPh(a0,v3,0x41);
      return 1;
    }
    _ZN15CCanChanACx70Wc7DealVerEPh(a0,v3,0xf0);
    return 1;
  }
  if (v2 == 0x12) {
    _ZN15CCanChanACx70Wc12DealDoorInfoEPh(a0,v3);
    return 1;
  }
  if (v2 != 0x31) {
    if (v2 != 0x11)
      return 1;
    _ZN15CCanChanACx70Wc12DealBaseInfoEPh(a0,v3,0x11);
    return 1;
  }
  _ZN15CCanChanACx70Wc6DealACEPh(a0,v3);
  return 1;
}


// Function: CCanChanACx70Wc::DealCarType @ 0x19e9de
void CCanChanACx70Wc::DealCarType(int4 *a0,unsigned int a1)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT22(v2,0x1300);
  v1 = CONCAT31(v1,3);
  (**(code **)(*a0 + 0x2c))(a0,0x24,&v1,2,a0);
  return;
}


// Function: CCanChanACx70Wc::Start @ 0x19e9fa
unsigned int CCanChanACx70Wc::Start(void)
{
  _ZN15CCanChanACx70Wc11DealCarTypeEv();
  return 0;
}

