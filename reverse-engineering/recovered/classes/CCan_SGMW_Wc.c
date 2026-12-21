// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCan_SGMW_Wc::Query @ 0x1a29d2
void CCan_SGMW_Wc::Query(int4 *a0,unsigned int a1,char a2,char a3)
{
  unsigned int v1; // stack - 0xc
  char v3; // stack - 0xa
  
  v3._1_1_ = (char)((uint4)a1 >> 0x18);
  v1 = CONCAT11(a2,(char)a1);
  v1 = CONCAT22(CONCAT11(v3._1_1_,a3),v1);
  (**(code **)(*a0 + 0x2c))(a0,0x6a,&v1,3,a0);
  return;
}


// Function: CCan_SGMW_Wc::CCan_SGMW_Wc @ 0x1a2730
unsigned int * CCan_SGMW_Wc::CCan_SGMW_Wc(unsigned int *a0)
{
  _ZN12CCanType5AA5C2Ev(a0);
  *a0 = 0x24dd90;
  _ZN4CCan10SetCanTypeEj(a0,0xe9);
  *(char *)&a0[0x3d2] = 0;
  memset((void *)((int4)a0 + 0xf49),0,8);
  memset(&a0[0x3c8],0,0x28);
  return a0;
}


// Function: CCan_SGMW_Wc::Stop @ 0x1a26f6
unsigned int CCan_SGMW_Wc::Stop(void)
{
  return 0;
}


// Function: CCan_SGMW_Wc::SendSourceInfo @ 0x1a26fa
unsigned int CCan_SGMW_Wc::SendSourceInfo(void)
{
  return 0;
}


// Function: CCan_SGMW_Wc::~CCan_SGMW_Wc @ 0x1a2700
unsigned int * CCan_SGMW_Wc::~CCan_SGMW_Wc(unsigned int *a0)
{
  *a0 = 0x24dd90;
  _ZN12CCanType5AA5D2Ev(a0);
  return a0;
}


// Function: CCan_SGMW_Wc::~CCan_SGMW_Wc @ 0x1a271c
unsigned int CCan_SGMW_Wc::~CCan_SGMW_Wc(unsigned int a0)
{
  _ZN12CCan_SGMW_WcD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCan_SGMW_Wc::DealBaseInfo @ 0x1a2774
void CCan_SGMW_Wc::DealBaseInfo(unsigned int a0,void *a1)
{
  uint4 v1; // r1
  int4 v2; // r3
  
  v2 = 0;
  v1 = (uint4)((uint1 *)a1)[2] - 1 & 0xff;
  if (v1 <= 0xb)
    v2 = *(int4 *)(v1 * 4 + 0x244b80);
  v1 = ((uint1 *)a1)[3];
  if (((dat_25bf10 != v1) && (dat_25bf10 = v1, v2)) && (v1 == 1)) {
    _ZN4CCan15HandleKeyDirectEi(a0,v2); // tail-call
    return;
  }
  return;
}


// Function: CCan_SGMW_Wc::DealDoorInfo @ 0x1a27b4
void CCan_SGMW_Wc::DealDoorInfo(void *a0,void *a1)
{
  uint1 v1; // r3
  
  ((char *)a0)[0x438] = 1;
  ((char *)a0)[0x439] = 1;
  ((uint1 *)a0)[0x43b] = (uint1)(((uint4)((uint1 *)a1)[2] << 0x19) >> 0x1f);
  ((uint1 *)a0)[0x43a] = ((uint1 *)a1)[2] >> 7;
  ((uint1 *)a0)[0x43d] = (uint1)(((uint4)((uint1 *)a1)[2] << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0x43c] = (uint1)(((uint4)((uint1 *)a1)[2] << 0x1a) >> 0x1f);
  v1 = ((uint1 *)a1)[2] & 0xf0;
  if (((uint1 *)a0)[0xf48] != v1) {
    ((uint1 *)a0)[0xf48] = v1;
    _ZN4CCan7GotoWinEi(a0,0x80); // tail-call
    return;
  }
  return;
}


// Function: CCan_SGMW_Wc::Temp2Str @ 0x1a2800
void CCan_SGMW_Wc::Temp2Str(int4 a0,int4 a1)
{
  if (a1) // branch-flip
    a0 += 0x1fc;
  else {
    a0 += 0x204;
  }
  strcpy(a0,0x22c0ab);
  return;
}


// Function: CCan_SGMW_Wc::DealAC @ 0x1a2818
void CCan_SGMW_Wc::DealAC(void *a0,uint1 *a1)
{
  uint4 v1; // r3
  
  memset((void *)((int4)a0 + 0x184),0,0x158);
  ((unsigned int *)a0)[0x61] = 1;
  ((uint4 *)a0)[0x62] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[100] = (a1[1] & 0x1f) >> 4;
  ((uint4 *)a0)[0x69] = (a1[2] & 0x3f) >> 5;
  v1 = a1[5] & 0xf;
  if (3 <= v1)
    v1 = 3;
  ((uint4 *)a0)[0x75] = v1;
  ((unsigned int *)a0)[0x76] = 3;
  _ZN12CCan_SGMW_Wc8Temp2StrEi(a0,1);
  _ZN12CCan_SGMW_Wc8Temp2StrEi(a0,0);
  if (memcmp((void *)((int4)a0 + 0xf49),a1,6)) {
    memcpy((void *)((int4)a0 + 0xf49),a1,6);
    _ZN4CCan8HandleACEv(a0); // tail-call
    return;
  }
  return;
}


// Function: CCan_SGMW_Wc::DealCarInfo @ 0x1a289c
void CCan_SGMW_Wc::DealCarInfo(void *a0,void *a1)
{
  ((unsigned int *)a0)[5] = 1;
  ((unsigned int *)a0)[6] = 1;
  ((int4 *)a0)[0xb] = (uint4)((uint1 *)a1)[3] + (uint4)((uint1 *)a1)[2] * 0x100;
  ((int4 *)a0)[10] = (uint4)((uint1 *)a1)[5] + (uint4)((uint1 *)a1)[4] * 0x100;
  return;
}


// Function: CCan_SGMW_Wc::DealLightInfo @ 0x1a28b8
void CCan_SGMW_Wc::DealLightInfo(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[5] = 1;
  ((unsigned int *)a0)[6] = 1;
  ((uint4 *)a0)[0x1d] = (uint4)(*a1 >> 7);
  ((uint4 *)a0)[0x1c] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[0x23] = (*a1 & 0x1f) >> 4;
  ((uint4 *)a0)[0x24] = (*a1 & 0xf) >> 3;
  ((uint4 *)a0)[0x1a] = (uint4)(a1[1] >> 7);
  ((uint4 *)a0)[0x19] = (a1[1] & 0x7f) >> 6;
  return;
}


// Function: CCan_SGMW_Wc::DealWarnInfo @ 0x1a28f0
void CCan_SGMW_Wc::DealWarnInfo(void *a0,uint1 *a1)
{
  int4 v1; // r3
  
  ((unsigned int *)a0)[0x3c8] = 1;
  ((unsigned int *)a0)[0x3c9] = 1;
  ((uint4 *)a0)[0x3ca] = (uint4)*a1;
  v1 = 0;
  do {
    a1 = &a1[1];
    v1 += 1;
    ((uint4 *)a0)[0x3cb] = (uint4)*a1;
    a0 = &((char *)a0)[4];
  } while (v1 != 7);
  return;
}


// Function: CCan_SGMW_Wc::DealVer @ 0x1a2914
void CCan_SGMW_Wc::DealVer(void *a0,char *a1)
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


// Function: CCan_SGMW_Wc::HandleCanCmd @ 0x1a294c
unsigned int CCan_SGMW_Wc::HandleCanCmd(unsigned int a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x8
{
  uint1 v1;
  int4 v2; // r1
  
  v1 = ((uint1 *)a1)[3];
  v2 = (int4)a1 + 4;
  if (v1 == 0x32) {
    _ZN12CCan_SGMW_Wc11DealCarInfoEPh(a0,v2,a2,0x32,a3);
    return 0;
  }
  if (0x32 < v1) {
    if (v1 == 0x74) {
      _ZN12CCan_SGMW_Wc12DealWarnInfoEPh(a0,v2);
      return 0;
    }
    if (v1 != 0xf0) {
      if (v1 != 0x36)
        return 0;
      _ZN12CCan_SGMW_Wc13DealLightInfoEPh(a0,v2);
      return 0;
    }
    _ZN12CCan_SGMW_Wc7DealVerEPh(a0,v2,0xf0);
    return 0;
  }
  if (v1 == 0x12) {
    _ZN12CCan_SGMW_Wc12DealDoorInfoEPh(a0,v2);
    return 0;
  }
  if (v1 != 0x31) {
    if (v1 != 0x11)
      return 0;
    _ZN12CCan_SGMW_Wc12DealBaseInfoEPh(a0,v2);
    return 0;
  }
  _ZN12CCan_SGMW_Wc6DealACEPh(a0,v2);
  return 0;
}


// Function: CCan_SGMW_Wc::CarTypeSet @ 0x1a29a2
void CCan_SGMW_Wc::CarTypeSet(int4 *a0,unsigned int a1)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT22(v2,0xd08);
  (**(code **)(*a0 + 0x2c))(a0,0x24,&v1,2,a0);
  return;
}


// Function: CCan_SGMW_Wc::Start @ 0x1a29be
unsigned int CCan_SGMW_Wc::Start(unsigned int a0)
{
  _Z5Sleepi(10);
  _ZN12CCan_SGMW_Wc10CarTypeSetEv(a0);
  return 0;
}

