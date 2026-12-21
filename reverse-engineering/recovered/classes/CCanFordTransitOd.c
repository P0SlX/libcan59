// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanFordTransitOd::CCanFordTransitOd @ 0x1de69c
unsigned int * CCanFordTransitOd::CCanFordTransitOd(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x250f10;
  _ZN4CCan10SetCanTypeEj(a0,0x174);
  _ZN4CCan13SetSubTypeMaxEj(a0,1);
  memset(&a0[0x3e4],0,8);
  a0[0x109] = 1;
  a0[0x108] = 1;
  a0[0x10b] = 1;
  memset(&a0[0x3c6],0,0x28);
  memset(&a0[0x3de],0,0x18);
  memset(&a0[0x3d0],0,0x38);
  *(char *)&a0[0x3e6] = 0;
  a0[999] = 0;
  ((char *)a0)[0xf99] = 0;
  return a0;
}


// Function: CCanFordTransitOd::AirKey @ 0x1dee4a
void CCanFordTransitOd::AirKey(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0xca,&v1,2,a0);
  return;
}


// Function: CCanFordTransitOd::CarSet @ 0x1dee1e
void CCanFordTransitOd::CarSet(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,200,&v1,2,a0);
  return;
}


// Function: CCanFordTransitOd::Query @ 0x1dee36
void CCanFordTransitOd::Query(int4 *a0,unsigned int a1)
{
  unsigned int v1; // stack - 0xc
  
  v1 = a1;
  (**(code **)(*a0 + 0x2c))(a0,0x90,&v1,1,a0);
  return;
}


// Function: CCanFordTransitOd::Start @ 0x1de654
unsigned int CCanFordTransitOd::Start(int4 *a0)
{
  (**(code **)(*a0 + 0x18))();
  return 0;
}


// Function: CCanFordTransitOd::Stop @ 0x1de660
unsigned int CCanFordTransitOd::Stop(void)
{
  _ZN4CCan10DisconnectEv();
  return 0;
}


// Function: CCanFordTransitOd::~CCanFordTransitOd @ 0x1de66c
unsigned int * CCanFordTransitOd::~CCanFordTransitOd(unsigned int *a0)
{
  *a0 = 0x250f10;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanFordTransitOd::~CCanFordTransitOd @ 0x1de688
unsigned int CCanFordTransitOd::~CCanFordTransitOd(unsigned int a0)
{
  _ZN17CCanFordTransitOdD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanFordTransitOd::CalcKeyCnt @ 0x1de718
void CCanFordTransitOd::CalcKeyCnt(void *a0)
{
  uint1 v1; // r3
  
  if (((uint1)(((char *)a0)[0xf99] - 1U) <= 0xfd) && (v1 = ((char *)a0)[0xf99] + 1, ((uint1 *)a0)[0xf99] = v1, 4 <= v1)) {
    ((char *)a0)[0xf99] = 0xff;
    _ZN4CCan15HandleKeyDirectEi(a0,0x10005); // tail-call
    return;
  }
  return;
}


// Function: CCanFordTransitOd::_DealKey @ 0x1de744
unsigned int CCanFordTransitOd::_DealKey(void *a0,unsigned int a1,int4 a2) // return-dupe x5, ternary x3
{
  unsigned int v1; // r1
  uint1 v2; // r3
  
  if (a2 != 1) {
    if (!a2) {
      v2 = ((char *)a0)[0xf99] - 1;
      if (v2 <= 0xfd)
        _ZN4CCan15HandleKeyDirectEi(a0,0x10054,0,v2,a0,a1);
      ((char *)a0)[0xf99] = 0;
    }
    _ZN4CCan10DealVolKeyEiiii(a0,1,2,a1,a2 == 2);
    return 0;
  }
  switch(a1) {
    case 1:
      v1 = 0x10001;
      break;
    case 2:
      v1 = 0x10002;
      break;
    case 3:
      _ZN4CCan9GetBtInfoEv(a0);
      v1 = (2 <= ((uint1 *)a0)[0xbd0]) ? 0x10004 : 0x10044; // branch-flip
      break;
    case 4:
      _ZN4CCan9GetBtInfoEv(a0);
      v1 = (2 <= ((uint1 *)a0)[0xbd0]) ? 0x10003 : 0x10043; // branch-flip
      break;
    default:
      return 0;
    case 6:
      v1 = 0x10000;
      break;
    case 7:
      if (_ZNK4CCan13GetCanSubTypeEv(a0) != 1) {
        if (!((char *)a0)[0xf99]) {
          ((char *)a0)[0xf99] = 1;
          return 0;
        }
        return 0;
      }
      _ZN4CCan9GetBtInfoEv(a0);
      v1 = (2 <= ((uint1 *)a0)[0xbd0]) ? 0x10003 : 0x10054; // branch-flip
      break;
    case 8:
      v1 = 0x10055;
    
  }
  _ZN4CCan15HandleKeyDirectEi(a0,v1);
  return 0;
}


// Function: CCanFordTransitOd::Temp2Str @ 0x1de830
void CCanFordTransitOd::Temp2Str(void *a0,int4 a1)
{
  int4 v1; // r0
  unsigned int v2; // r1
  uint4 v3; // r2
  
  if (a1) { // branch-flip
    v3 = ((uint4 *)a0)[0x77];
    v1 = (int4)a0 + 0x1fc;
  }
  else {
    v3 = ((uint4 *)a0)[0x78];
    v1 = (int4)a0 + 0x204;
  }
  v3 &= 0x7f;
  if (v3 != 0x24) { // branch-flip
    if (v3 != 0x40) { // branch-flip
      if (v3 - 0x24 < 0x1d) {
        sprintf(v1,0x22c0bc,SUB84((float8)(int8)(int4)v3 * 0.5,0),(int4)(((union { double from; unsigned long long to; }){ .from = (float8)(int8)(int4)v3 * 0.5 }).to >> 0x20));
        return;
      }
      v2 = 0x22c0ab;
    }
    else {
      v2 = 0x22c0a8;
    }
  }
  else {
    v2 = 0x22c0a5;
  }
  strcpy(v1,v2);
  return;
}


// Function: CCanFordTransitOd::_DealAC @ 0x1de8a0
unsigned int CCanFordTransitOd::_DealAC(void *a0,uint1 *a1,unsigned int a2,unsigned int a3) // return-dupe
{
  uint1 v1;
  uint1 v2;
  uint1 v3;
  uint4 v4; // r6
  
  if (8 <= ((int4 *)a0)[0x3bf])
    ((unsigned int *)a0)[0x3bf] = 7;
  v4 = ((uint4 *)a0)[0x3bf];
  if (!memcmp(a1,(void *)((int4)a0 + 0xf90),v4))
    return 0;
  memcpy((void *)((int4)a0 + 0xf90),a1,v4);
  memset((void *)((int4)a0 + 0x184),0,0x158);
  ((unsigned int *)a0)[0x61] = 1;
  ((uint4 *)a0)[0x62] = (uint4)(*a1 >> 7);
  ((uint4 *)a0)[99] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[100] = (*a1 & 0x3f) >> 5;
  v1 = *a1;
  ((uint4 *)a0)[0x66] = (v1 & 0xf) >> 3;
  ((uint4 *)a0)[0x67] = (*a1 & 7) >> 2;
  ((uint4 *)a0)[0x69] = (*a1 & 3) >> 1;
  ((uint4 *)a0)[0x6c] = *a1 & 1;
  v2 = a1[1];
  if (v2 != 1) { // branch-flip
    if (v2 != 2) { // branch-flip
      if (v2 != 3) {
        if (v2 != 4) goto label_1de954;
        ((unsigned int *)a0)[0x6f] = 1;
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
label_1de954:
  ((uint4 *)a0)[0x75] = a1[2] & 7;
  ((uint4 *)a0)[0x77] = (uint4)a1[3];
  v3 = a1[4];
  ((uint4 *)a0)[0x78] = (uint4)v3;
  _ZN17CCanFordTransitOd8Temp2StrEi(a0,1,v2,(uint4)v3,a3);
  _ZN17CCanFordTransitOd8Temp2StrEi(a0,0);
  if (7 <= ((int4 *)a0)[0x3bf]) {
    ((uint4 *)a0)[0x68] = a1[6] & 1;
    ((uint4 *)a0)[0x6b] = (a1[6] & 3) >> 1;
  }
  v4 = (v1 & 0x1f) >> 4 ^ 1;
  if (!((int4 *)a0)[0x75])
    v4 = 1;
  if (v4)
    return 0;
  _ZN4CCan8HandleACEv(a0);
  return 0;
}


// Function: CCanFordTransitOd::CalcRadar @ 0x1de9b4
char CCanFordTransitOd::CalcRadar(unsigned int a0,int4 a1)
{
  uint4 v1; // r1
  
  v1 = a1 - 1U & 0xff;
  if (v1 <= 3)
    return *(char *)(v1 + 0x245f6c);
  return 0;
}


// Function: CCanFordTransitOd::DealForeRadar @ 0x1de9cc
void CCanFordTransitOd::DealForeRadar(void *a0,char *a1)
{
  char v1;
  
  memset((void *)((int4)a0 + 0x2dc),0,0x1c);
  ((unsigned int *)a0)[0xb7] = 1;
  ((unsigned int *)a0)[0xb8] = 1;
  ((unsigned int *)a0)[0xbd] = _Z12GetTickCountv();
  v1 = *a1;
  ((unsigned int *)a0)[0xb9] = _ZN17CCanFordTransitOd9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[1];
  ((unsigned int *)a0)[0xba] = _ZN17CCanFordTransitOd9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[2];
  ((unsigned int *)a0)[0xbb] = _ZN17CCanFordTransitOd9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[3];
  ((unsigned int *)a0)[0xbc] = _ZN17CCanFordTransitOd9CalcRadarEh(a0,(uint1)v1);
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanFordTransitOd::DealRearRadar @ 0x1dea2c
void CCanFordTransitOd::DealRearRadar(void *a0,char *a1)
{
  char v1;
  
  memset((void *)((int4)a0 + 0x2f8),0,0x1c);
  ((unsigned int *)a0)[0xbe] = 1;
  ((unsigned int *)a0)[0xbf] = 1;
  ((unsigned int *)a0)[0xc4] = _Z12GetTickCountv();
  v1 = *a1;
  ((unsigned int *)a0)[0xc0] = _ZN17CCanFordTransitOd9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[1];
  ((unsigned int *)a0)[0xc1] = _ZN17CCanFordTransitOd9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[2];
  ((unsigned int *)a0)[0xc2] = _ZN17CCanFordTransitOd9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[3];
  ((unsigned int *)a0)[0xc3] = _ZN17CCanFordTransitOd9CalcRadarEh(a0,(uint1)v1);
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanFordTransitOd::DealBaseInfo @ 0x1dea8c
void CCanFordTransitOd::DealBaseInfo(void *a0,uint1 *a1)
{
  ((char *)a0)[0x438] = 1;
  ((char *)a0)[0x439] = 1;
  ((uint1 *)a0)[0x43b] = *a1 >> 7;
  ((uint1 *)a0)[0x43a] = (uint1)(((uint4)*a1 << 0x19) >> 0x1f);
  ((uint1 *)a0)[0x43d] = (uint1)(((uint4)*a1 << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0x43c] = (uint1)(((uint4)*a1 << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0x43e] = (uint1)(((uint4)*a1 << 0x1c) >> 0x1f);
  ((uint1 *)a0)[0x43f] = (uint1)(((uint4)*a1 << 0x1d) >> 0x1f);
  if (((uint1 *)a0)[0xf98] != (*a1 & 0xfc)) {
    ((uint1 *)a0)[0xf98] = *a1 & 0xfc;
    _ZN4CCan7GotoWinEi(a0,0x80); // tail-call
    return;
  }
  return;
}


// Function: CCanFordTransitOd::DealEPS @ 0x1deaec
void CCanFordTransitOd::DealEPS(void *a0,char *a1,unsigned int a2,unsigned int a3) // return-dupe
{
  char v1;
  int2 v2; // r0
  int4 v3; // r2
  unsigned short v4; // r3
  
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(a0,a1);
  v1 = *a1;
  ((char *)a0)[0x442] = a1[1];
  ((char *)a0)[0x443] = v1;
  v4 = 0x15c2;
  v3 = ((int2 *)a0)[0x221];
  if ((0x15c2 < v3) || (v4 = 0xea3e, v3 <= -0x15c3))
    ((unsigned short *)a0)[0x221] = v4;
  v2 = __aeabi_idiv(((int2 *)a0)[0x221] * 0x438,0x15c2,v3,0x438,a3);
  ((int2 *)a0)[0x221] = v2;
  if (v2 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v2;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanFordTransitOd::DealTpmsData @ 0x1deb54
void CCanFordTransitOd::DealTpmsData(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x3c6] = 1;
  ((unsigned int *)a0)[0x3c7] = 1;
  ((uint4 *)a0)[0x3c8] = (uint4)*a1;
  ((uint4 *)a0)[0x3c9] = (uint4)a1[1];
  ((uint4 *)a0)[0x3ca] = (uint4)a1[2];
  ((uint4 *)a0)[0x3cb] = (uint4)a1[3];
  ((uint4 *)a0)[0x3cc] = (uint4)a1[4];
  ((uint4 *)a0)[0x3cd] = (uint4)a1[5];
  ((uint4 *)a0)[0x3ce] = (uint4)a1[6];
  ((uint4 *)a0)[0x3cf] = (uint4)a1[7];
  return;
}


// Function: CCanFordTransitOd::DealTpmsWarn @ 0x1deb90
void CCanFordTransitOd::DealTpmsWarn(void *a0,uint1 *a1) // return-dupe
{
  uint1 v1;
  uint1 v2;
  uint1 v3;
  uint1 v4;
  uint4 v5; // r2
  
  ((unsigned int *)a0)[0x3de] = 1;
  ((unsigned int *)a0)[0x3df] = 1;
  v1 = *a1;
  ((uint4 *)a0)[0x3e0] = v1 & 0xf;
  v2 = *a1;
  ((uint4 *)a0)[0x3e1] = (uint4)(v2 >> 4);
  v3 = a1[1];
  ((uint4 *)a0)[0x3e2] = (uint4)(v3 >> 4);
  v4 = a1[1];
  v5 = v4 & 0xf;
  ((uint4 *)a0)[0x3e3] = v5;
  if ((((!(v1 & 0xf)) && (!(v2 >> 4))) && (!(v3 >> 4))) && (!(v4 & 0xf))) {
    dat_25c0c0 = (char)v5;
    return;
  }
  if (dat_25c0c0)
    return;
  dat_25c0c0 = 1;
  _ZN4CCan7GotoWinEi(a0,3); // tail-call
  return;
}


// Function: CCanFordTransitOd::DealCarSet @ 0x1debf0
void CCanFordTransitOd::DealCarSet(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x3d0] = 1;
  ((unsigned int *)a0)[0x3d1] = 1;
  ((uint4 *)a0)[0x3d2] = (uint4)*a1;
  ((uint4 *)a0)[0x3d3] = (uint4)a1[1];
  ((uint4 *)a0)[0x3d4] = (uint4)a1[2];
  ((uint4 *)a0)[0x3d5] = (uint4)a1[3];
  ((uint4 *)a0)[0x3d6] = (uint4)a1[4];
  ((uint4 *)a0)[0x3d7] = (uint4)a1[5];
  ((uint4 *)a0)[0x3d8] = (uint4)a1[6];
  ((uint4 *)a0)[0x3d9] = (uint4)a1[7];
  ((uint4 *)a0)[0x3da] = (uint4)a1[8];
  ((uint4 *)a0)[0x3db] = (uint4)a1[9];
  ((uint4 *)a0)[0x3dc] = (uint4)a1[10];
  ((uint4 *)a0)[0x3dd] = (uint4)a1[0xb];
  return;
}


// Function: CCanFordTransitOd::DealMeterInfo @ 0x1dec44
void CCanFordTransitOd::DealMeterInfo(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[5] = 1;
  ((unsigned int *)a0)[6] = 1;
  ((uint4 *)a0)[0x13] = (uint4)*a1;
  ((int4 *)a0)[0x15] = (uint4)a1[1] + (uint4)a1[2] * 0x100;
  ((uint4 *)a0)[0x2a] = (uint4)a1[3];
  ((int4 *)a0)[0x16] = (uint4)a1[6] * 0xfe01 + (uint4)a1[5] * 0x100 + (uint4)a1[4];
  ((int4 *)a0)[0x54] = (uint4)a1[7] + (uint4)a1[8] * 0x100;
  ((uint4 *)a0)[0x55] = (uint4)a1[9];
  ((uint4 *)a0)[0x18] = (uint4)a1[10];
  ((uint4 *)a0)[0x2f] = (uint4)a1[0xb];
  ((uint4 *)a0)[0x56] = (uint4)a1[0xc];
  return;
}


// Function: CCanFordTransitOd::DealVinInfo @ 0x1dec98
void CCanFordTransitOd::DealVinInfo(void *a0,uint1 *a1)
{
  uint1 *v1;
  int4 v2; // r3
  
  ((unsigned int *)a0)[5] = 1;
  ((unsigned int *)a0)[6] = 1;
  v2 = 0;
  do {
    v1 = &a1[v2];
    v2 += 1;
    ((uint4 *)a0)[0x32] = (uint4)*v1;
    a0 = &((char *)a0)[4];
  } while (v2 != 0x11);
  return;
}


// Function: CCanFordTransitOd::DealVer @ 0x1decb0
void CCanFordTransitOd::DealVer(void *a0,int4 a1)
{
  int4 v1; // r2
  int4 v2; // r3
  
  memset((void *)((int4)a0 + 0x34c),0,0x50);
  if (0x32 <= ((int4 *)a0)[0x3bf])
    ((unsigned int *)a0)[0x3bf] = 0x31;
  v1 = ((int4 *)a0)[0x3bf];
  ((unsigned int *)a0)[0x2c8] = 0;
  while (v2 = ((int4 *)a0)[0x2c8], v2 < v1) {
    ((char *)a0)[v2 + 0x354] = *(char *)(a1 + v2);
    ((int4 *)a0)[0x2c8] = v2 + 1;
  }
  ((unsigned int *)a0)[0xd3] = 1;
  ((unsigned int *)a0)[0xd4] = 1;
  return;
}


// Function: CCanFordTransitOd::HandleCanCmd @ 0x1decfe
unsigned int CCanFordTransitOd::HandleCanCmd(void *a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x15
{
  uint1 v1;
  
  ((uint4 *)a0)[0x3bf] = (uint4)((uint1 *)a1)[2];
  v1 = ((uint1 *)a1)[1];
  if (v1 == 0x29) {
    _ZN17CCanFordTransitOd7DealEPSEPh(a0,(int4)a1 + 3,a2,0x29,a3);
    return 0;
  }
  if (0x29 < v1) {
    if (v1 == 0x39) {
      _ZN17CCanFordTransitOd12DealTpmsWarnEPh(a0,(int4)a1 + 3);
      return 0;
    }
    if (0x39 < v1) {
      if (v1 == 0x42) {
        _ZN17CCanFordTransitOd13DealMeterInfoEPh(a0,(int4)a1 + 3);
        return 0;
      }
      if (v1 != 0x7f) {
        if (v1 != 0x41)
          return 0;
        _ZN17CCanFordTransitOd10DealCarSetEPh(a0,(int4)a1 + 3);
        return 0;
      }
      _ZN17CCanFordTransitOd7DealVerEPh(a0,(int4)a1 + 3);
      return 0;
    }
    if (v1 == 0x30) {
      _ZN17CCanFordTransitOd11DealVinInfoEPh(a0,(int4)a1 + 3);
      return 0;
    }
    if (v1 != 0x38)
      return 0;
    _ZN17CCanFordTransitOd12DealTpmsDataEPh(a0,(int4)a1 + 3);
    return 0;
  }
  if (v1 == 0x23) {
    _ZN17CCanFordTransitOd13DealForeRadarEPh(a0,(int4)a1 + 3);
    return 0;
  }
  if (0x23 < v1) {
    if (v1 == 0x24) {
      _ZN17CCanFordTransitOd7_DealACEPh(a0,(int4)a1 + 3);
      return 0;
    }
    if (v1 != 0x28)
      return 0;
    _ZN17CCanFordTransitOd12DealBaseInfoEPh(a0,(int4)a1 + 3);
    return 0;
  }
  if (v1 == 0x20) {
    _ZN17CCanFordTransitOd8_DealKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
    return 0;
  }
  if (v1 != 0x22)
    return 0;
  _ZN17CCanFordTransitOd13DealRearRadarEPh(a0,(int4)a1 + 3);
  return 0;
}


// Function: CCanFordTransitOd::TimeSet @ 0x1dedac
void CCanFordTransitOd::TimeSet(int4 *a0,unsigned int a1) // return-dupe
{
  uint4 v1; // r0
  unsigned int v2; // r1
  char v3 [2];
  char v4 [20];
  unsigned long long v5;
  char v6; // stack - 0x26
  
  v5 = _Z12GetTickCountv(a0,a1);
  if ((uint4)v5 < a0[999] + 0x578U)
    return;
  a0[999] = _Z12GetTickCountv((uint4)v5,(int4)((uint8)v5 >> 0x20));
  memset(v4,0,0x10);
  _Z12GetLocalTimeP11_SYSTEMTIME(v4);
  v1 = _Z14Can_TimeFormatv(v2);
  v6 = 1 - (char)v1;
  if (2 <= v1)
    v6 = '\0';
  (**(code **)(*a0 + 0x2c))(a0,0xc9,v3,3);
  return;
}


// Function: CCanFordTransitOd::SendSourceInfo @ 0x1dee0c
unsigned int CCanFordTransitOd::SendSourceInfo(unsigned int a0)
{
  _ZN17CCanFordTransitOd7TimeSetEv(a0);
  _ZN17CCanFordTransitOd10CalcKeyCntEv(a0);
  return 0;
}

