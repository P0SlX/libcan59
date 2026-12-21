// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanLandWind_OD::AcSet @ 0x1b4466
void CCanLandWind_OD::AcSet(int4 *a0,unsigned int a1,char a2,char a3,char a4,char a5,char a6)
{
  char v1 [3]; // stack - 0x10
  char v2; // stack - 0xd
  unsigned short v3; // stack - 0xa
  unsigned int v4; // stack - 0xc
  
  v1[1] = a2;
  v1[0] = (char)a1;
  v1[2] = a3;
  v2 = a4;
  v3 = (unsigned short)((uint4)a1 >> 0x10);
  v4 = CONCAT11(a6,a5);
  (**(code **)(*a0 + 0x2c))(a0,199,v1,6);
  return;
}


// Function: CCanLandWind_OD::CarSet @ 0x1b449a
void CCanLandWind_OD::CarSet(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,200,&v1,2,a0);
  return;
}


// Function: CCanLandWind_OD::Query @ 0x1b44b2
void CCanLandWind_OD::Query(int4 *a0,unsigned int a1)
{
  unsigned int v1; // stack - 0xc
  
  v1 = a1;
  (**(code **)(*a0 + 0x2c))(a0,0x90,&v1,1,a0);
  return;
}


// Function: CCanLandWind_OD::CCanLandWind_OD @ 0x1b3d8c
unsigned int * CCanLandWind_OD::CCanLandWind_OD(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x24ebd0;
  _ZN4CCan10SetCanTypeEj(a0,0x113);
  _ZN4CCan13SetSubTypeMaxEj(a0,1);
  memset(&a0[0x3ea],0,8);
  a0[0x109] = 1;
  a0[0x108] = 1;
  a0[0x10b] = 1;
  *(char *)&a0[0x3ec] = 0;
  memset(&a0[0x3c6],0,0x28);
  memset(&a0[0x3d0],0,0x3c);
  memset(&a0[0x3df],0,0x2c);
  ((char *)a0)[0xfb1] = 0;
  ((char *)a0)[0xfb2] = 0;
  a0[0x3ed] = 0;
  return a0;
}


// Function: CCanLandWind_OD::Start @ 0x1b3d46
unsigned int CCanLandWind_OD::Start(int4 *a0)
{
  (**(code **)(*a0 + 0x18))();
  return 0;
}


// Function: CCanLandWind_OD::Stop @ 0x1b3d52
unsigned int CCanLandWind_OD::Stop(void)
{
  _ZN4CCan10DisconnectEv();
  return 0;
}


// Function: CCanLandWind_OD::~CCanLandWind_OD @ 0x1b3d5c
unsigned int * CCanLandWind_OD::~CCanLandWind_OD(unsigned int *a0)
{
  *a0 = 0x24ebd0;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanLandWind_OD::~CCanLandWind_OD @ 0x1b3d78
unsigned int CCanLandWind_OD::~CCanLandWind_OD(unsigned int a0)
{
  _ZN15CCanLandWind_ODD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanLandWind_OD::_DealKey @ 0x1b3e14
unsigned int CCanLandWind_OD::_DealKey(unsigned int a0,int4 a1,int4 a2) // return-dupe x3, ternary
{
  unsigned int v1; // r1
  unsigned int v2;
  int4 v3; // r3
  unsigned int v4;
  
  if (a2 == 1) {
    v3 = a1 + -1;
    v2 = 1;
    v4 = a0;
    switch(a1) {
      case 1:
        v1 = 0x10001;
        break;
      case 2:
        v1 = 0x10002;
        break;
      case 3:
        v1 = 0x10044;
        break;
      case 4:
        v1 = 0x10043;
        break;
      default:
        return 0;
      case 6:
        v1 = 0x10000;
        break;
      case 7:
        v1 = 0x10005;
        break;
      case 9:
        v1 = 0x10003;
        break;
      case 10:
        v3 = 0x10054;
        v2 = 0x10004;
        v1 = (_ZNK4CCan13GetCanSubTypeEv(a0)) ? 0x10004 : 0x10054; // branch-flip
        break;
      case 0xb:
        v1 = 0x10054;
      
    }
    _ZN4CCan15HandleKeyDirectEi(a0,v1,v2,v3,v4,a1);
    return 0;
  }
  _ZN4CCan10DealVolKeyEiiii(a0,1,2,a1,a2 == 2);
  return 0;
}


// Function: CCanLandWind_OD::Temp2Str @ 0x1b3ea8
void CCanLandWind_OD::Temp2Str(void *a0,int4 a1,int4 a2)
{
  int4 v1; // r0
  unsigned int v2; // r1
  char *v3; // r1
  uint4 v4; // r2
  
  if (a1) { // branch-flip
    v4 = ((uint4 *)a0)[0x77];
    v1 = (int4)a0 + 0x1fc;
  }
  else {
    v4 = ((uint4 *)a0)[0x78];
    v1 = (int4)a0 + 0x204;
  }
  v4 &= 0x7f;
  if (a2) { // branch-flip
    if (v4 != 1) { // branch-flip
      if (v4 != 0xf) { // branch-flip
        if (v4 <= 0xf) {
          v3 = "Level%d";
          sprintf(v1,v3,v4,a0); // return-dupe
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
  }
  else if (v4 != 0x24) { // branch-flip
    if (v4 != 0x40) { // branch-flip
      if (v4 - 0x24 < 0x1d) {
        v3 = "%.1f℃";
        a0 = (void *)(((union { double from; unsigned long long to; }){ .from = (float8)(int8)(int4)v4 * 0.5 }).to >> 0x20);
        v4 = SUB84((float8)(int8)(int4)v4 * 0.5,0);
        sprintf(v1,v3,v4,a0);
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


// Function: CCanLandWind_OD::_DealAC @ 0x1b3f64
unsigned int CCanLandWind_OD::_DealAC(void *a0,uint1 *a1) // return-dupe
{
  uint1 v1;
  uint1 v2;
  uint4 v3; // r6
  
  if (!memcmp(a1,(void *)((int4)a0 + 0xfa8),7))
    return 0;
  memcpy((void *)((int4)a0 + 0xfa8),a1,7);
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
        if (v2 != 4) goto label_1b4008;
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
label_1b4008:
  ((uint4 *)a0)[0x75] = a1[2] & 0xf;
  v3 = (v1 & 0x1f) >> 4 ^ 1;
  ((uint4 *)a0)[0x77] = (uint4)a1[3];
  ((uint4 *)a0)[0x78] = (uint4)a1[4];
  _ZN15CCanLandWind_OD8Temp2StrEii(a0,1,0);
  _ZN15CCanLandWind_OD8Temp2StrEii(a0,0,0);
  if (!((int4 *)a0)[0x75])
    v3 = 1;
  if (v3)
    return 0;
  _ZN4CCan8HandleACEv(a0);
  return 0;
}


// Function: CCanLandWind_OD::CalcRadar @ 0x1b4050
char CCanLandWind_OD::CalcRadar(unsigned int a0,int4 a1)
{
  uint4 v1; // r1
  
  v1 = a1 - 1U & 0xff;
  if (v1 <= 3)
    return *(char *)(v1 + 0x245190);
  return 0;
}


// Function: CCanLandWind_OD::DealForeRadar @ 0x1b4068
void CCanLandWind_OD::DealForeRadar(void *a0,char *a1)
{
  char v1;
  
  memset((void *)((int4)a0 + 0x2dc),0,0x1c);
  ((unsigned int *)a0)[0xb7] = 1;
  ((unsigned int *)a0)[0xb8] = 1;
  ((unsigned int *)a0)[0xbd] = _Z12GetTickCountv();
  v1 = *a1;
  ((unsigned int *)a0)[0xb9] = _ZN15CCanLandWind_OD9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[1];
  ((unsigned int *)a0)[0xba] = _ZN15CCanLandWind_OD9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[2];
  ((unsigned int *)a0)[0xbb] = _ZN15CCanLandWind_OD9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[3];
  ((unsigned int *)a0)[0xbc] = _ZN15CCanLandWind_OD9CalcRadarEh(a0,(uint1)v1);
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanLandWind_OD::DealRearRadar @ 0x1b40c8
void CCanLandWind_OD::DealRearRadar(void *a0,char *a1)
{
  char v1;
  
  memset((void *)((int4)a0 + 0x2f8),0,0x1c);
  ((unsigned int *)a0)[0xbe] = 1;
  ((unsigned int *)a0)[0xbf] = 1;
  ((unsigned int *)a0)[0xc4] = _Z12GetTickCountv();
  v1 = *a1;
  ((unsigned int *)a0)[0xc0] = _ZN15CCanLandWind_OD9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[1];
  ((unsigned int *)a0)[0xc1] = _ZN15CCanLandWind_OD9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[2];
  ((unsigned int *)a0)[0xc2] = _ZN15CCanLandWind_OD9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[3];
  ((unsigned int *)a0)[0xc3] = _ZN15CCanLandWind_OD9CalcRadarEh(a0,(uint1)v1);
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanLandWind_OD::DealBaseInfo @ 0x1b4128
void CCanLandWind_OD::DealBaseInfo(void *a0,uint1 *a1)
{
  ((char *)a0)[0x438] = 1;
  ((char *)a0)[0x439] = 1;
  ((uint1 *)a0)[0x43b] = *a1 >> 7;
  ((uint1 *)a0)[0x43a] = (uint1)(((uint4)*a1 << 0x19) >> 0x1f);
  ((uint1 *)a0)[0x43d] = (uint1)(((uint4)*a1 << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0x43c] = (uint1)(((uint4)*a1 << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0x43e] = (uint1)(((uint4)*a1 << 0x1c) >> 0x1f);
  ((uint1 *)a0)[0x43f] = (uint1)(((uint4)*a1 << 0x1d) >> 0x1f);
  if (((uint1 *)a0)[0xfb0] != (*a1 & 0xfc)) {
    ((uint1 *)a0)[0xfb0] = *a1 & 0xfc;
    _ZN4CCan7GotoWinEi(a0,0x80); // tail-call
    return;
  }
  return;
}


// Function: CCanLandWind_OD::DealEPS @ 0x1b4188
void CCanLandWind_OD::DealEPS(void *a0,char *a1,unsigned int a2,unsigned int a3) // return-dupe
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


// Function: CCanLandWind_OD::DealTpmsData @ 0x1b41f0
void CCanLandWind_OD::DealTpmsData(void *a0,uint1 *a1)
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


// Function: CCanLandWind_OD::DealTpmsWarn @ 0x1b422c
void CCanLandWind_OD::DealTpmsWarn(void *a0,uint1 *a1) // return-dupe
{
  ((unsigned int *)a0)[0x3d0] = 1;
  ((unsigned int *)a0)[0x3d1] = 1;
  ((uint4 *)a0)[0x3d2] = (uint4)(*a1 >> 7);
  ((uint4 *)a0)[0x3d3] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[0x3d4] = (*a1 & 0x3f) >> 5;
  ((uint4 *)a0)[0x3d5] = (*a1 & 0x1f) >> 4;
  ((uint4 *)a0)[0x3d6] = (*a1 & 0xf) >> 3;
  ((uint4 *)a0)[0x3d7] = (*a1 & 7) >> 2;
  ((uint4 *)a0)[0x3db] = (uint4)(a1[1] >> 7);
  ((uint4 *)a0)[0x3dc] = (a1[1] & 0x7f) >> 6;
  ((uint4 *)a0)[0x3dd] = (a1[1] & 0x3f) >> 5;
  ((uint4 *)a0)[0x3d8] = (a1[1] & 0x1f) >> 4;
  ((uint4 *)a0)[0x3d9] = (a1[1] & 0xf) >> 3;
  ((uint4 *)a0)[0x3da] = (a1[1] & 7) >> 2;
  ((uint4 *)a0)[0x3de] = a1[1] & 1;
  if ((((uint1 *)a0)[0xfb1] == *a1) && (((uint1 *)a0)[0xfb2] == a1[1]))
    return;
  ((uint1 *)a0)[0xfb1] = *a1;
  ((uint1 *)a0)[0xfb2] = a1[1];
  if (!(((uint4 *)a0)[0x3ec] & 0xffff00))
    return;
  _ZN4CCan7GotoWinEi(a0,3); // tail-call
  return;
}


// Function: CCanLandWind_OD::DealCarSet @ 0x1b42f0
void CCanLandWind_OD::DealCarSet(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x3df] = 1;
  ((unsigned int *)a0)[0x3e0] = 1;
  ((uint4 *)a0)[0x3e1] = (uint4)(*a1 >> 7);
  ((uint4 *)a0)[0x3e2] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[0x3e3] = (*a1 & 0x3f) >> 5;
  ((uint4 *)a0)[0x3e4] = (*a1 & 0x1f) >> 4;
  ((uint4 *)a0)[0x3e5] = (*a1 & 0xf) >> 3;
  ((uint4 *)a0)[0x3e6] = (*a1 & 7) >> 2;
  ((uint4 *)a0)[999] = (uint4)a1[1];
  ((uint4 *)a0)[1000] = (uint4)a1[2];
  ((uint4 *)a0)[0x3e9] = (uint4)a1[3];
  return;
}


// Function: CCanLandWind_OD::DealVer @ 0x1b4348
void CCanLandWind_OD::DealVer(void *a0,char *a1)
{
  int4 v1;
  int4 v2; // r3
  
  memset((void *)((int4)a0 + 0x34c),0,0x50);
  ((unsigned int *)a0)[0xd3] = 1;
  ((unsigned int *)a0)[0xd4] = 1;
  v1 = 0;
  do {
    v2 = v1 + 1;
    ((char *)a0)[v1 + 0x354] = a1[v1];
    v1 = v2;
  } while (v2 != 0x11);
  return;
}


// Function: CCanLandWind_OD::HandleCanCmd @ 0x1b4376
unsigned int CCanLandWind_OD::HandleCanCmd(unsigned int a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x13
{
  uint1 v1;
  
  v1 = ((uint1 *)a1)[1];
  if (v1 == 0x28) {
    _ZN15CCanLandWind_OD12DealBaseInfoEPh(a0,(int4)a1 + 3,a2,0x28,a3);
    return 0;
  }
  if (0x28 < v1) {
    if (v1 == 0x39) {
      _ZN15CCanLandWind_OD12DealTpmsWarnEPh(a0,(int4)a1 + 3);
      return 0;
    }
    if (0x39 < v1) {
      if (v1 == 0x41) {
        _ZN15CCanLandWind_OD10DealCarSetEPh(a0,(int4)a1 + 3);
        return 0;
      }
      if (v1 != 0x7f)
        return 0;
      _ZN15CCanLandWind_OD7DealVerEPh(a0,(int4)a1 + 3);
      return 0;
    }
    if (v1 == 0x29) {
      _ZN15CCanLandWind_OD7DealEPSEPh(a0,(int4)a1 + 3);
      return 0;
    }
    if (v1 != 0x38)
      return 0;
    _ZN15CCanLandWind_OD12DealTpmsDataEPh(a0,(int4)a1 + 3);
    return 0;
  }
  if (v1 == 0x22) {
    _ZN15CCanLandWind_OD13DealRearRadarEPh(a0,(int4)a1 + 3);
    return 0;
  }
  if (v1 <= 0x22) {
    if (v1 != 0x20)
      return 0;
    _ZN15CCanLandWind_OD8_DealKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
    return 0;
  }
  if (v1 == 0x23) {
    _ZN15CCanLandWind_OD13DealForeRadarEPh(a0,(int4)a1 + 3);
    return 0;
  }
  if (v1 != 0x24)
    return 0;
  _ZN15CCanLandWind_OD7_DealACEPh(a0,(int4)a1 + 3);
  return 0;
}


// Function: CCanLandWind_OD::TimeSet @ 0x1b4406
void CCanLandWind_OD::TimeSet(int4 *a0,unsigned int a1) // return-dupe
{
  char v1 [2];
  char v2 [20];
  unsigned long long v3;
  char v4; // stack - 0x26
  
  v3 = _Z12GetTickCountv(a0,a1);
  if ((uint4)v3 < a0[0x3ed] + 0x578U)
    return;
  a0[0x3ed] = _Z12GetTickCountv((uint4)v3,(int4)((uint8)v3 >> 0x20));
  memset(v2,0,0x10);
  _Z12GetLocalTimeP11_SYSTEMTIME(v2);
  v4 = 1;
  (**(code **)(*a0 + 0x2c))(a0,0xc9,v1,3);
  return;
}


// Function: CCanLandWind_OD::SendSourceInfo @ 0x1b445c
unsigned int CCanLandWind_OD::SendSourceInfo(unsigned int a0)
{
  _ZN15CCanLandWind_OD7TimeSetEv(a0);
  return 0;
}

