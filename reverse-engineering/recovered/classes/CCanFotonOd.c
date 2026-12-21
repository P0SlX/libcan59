// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanFotonOd::CCanFotonOd @ 0x1fd320
unsigned int * CCanFotonOd::CCanFotonOd(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x252650;
  _ZN4CCan10SetCanTypeEj(a0,0x1b3);
  a0[0x109] = 1;
  a0[0x108] = 1;
  a0[0x10b] = 1;
  *(char *)&a0[0x3d0] = 0;
  memset((void *)((int4)a0 + 0xf41),0,0xf);
  memset(&a0[0x3c6],0,0x18);
  memset(&a0[0x3cc],0,0x10);
  *(char *)&a0[0x3d4] = 0;
  a0[0x3d5] = 0;
  return a0;
}


// Function: CCanFotonOd::AcKey @ 0x1fd93a
void CCanFotonOd::AcKey(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0x8a,&v1,2,a0);
  _Z5Sleepi(0x14);
  return;
}


// Function: CCanFotonOd::CarSet @ 0x1fd9be
void CCanFotonOd::CarSet(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,200,&v1,2,a0);
  return;
}


// Function: CCanFotonOd::CarSet2 @ 0x1fd9d6
void CCanFotonOd::CarSet2(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0xca,&v1,2,a0);
  return;
}


// Function: CCanFotonOd::Query @ 0x1fd958
void CCanFotonOd::Query(int4 *a0,unsigned int a1)
{
  unsigned int v1; // stack - 0xc
  
  v1 = a1;
  (**(code **)(*a0 + 0x2c))(a0,0x90,&v1,1,a0);
  _Z5Sleepi(0x14);
  return;
}


// Function: CCanFotonOd::Stop @ 0x1fd2d0
unsigned int CCanFotonOd::Stop(void)
{
  return 0;
}


// Function: CCanFotonOd::Start @ 0x1fd2d4
unsigned int CCanFotonOd::Start(int4 *a0)
{
  (**(code **)(*a0 + 0x18))();
  _Z5Sleepi(10);
  (**(code **)(*a0 + 0x18))(a0);
  return 0;
}


// Function: CCanFotonOd::~CCanFotonOd @ 0x1fd2f0
unsigned int * CCanFotonOd::~CCanFotonOd(unsigned int *a0)
{
  *a0 = 0x252650;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanFotonOd::~CCanFotonOd @ 0x1fd30c
unsigned int CCanFotonOd::~CCanFotonOd(unsigned int a0)
{
  _ZN11CCanFotonOdD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanFotonOd::DealKey @ 0x1fd388
void CCanFotonOd::DealKey(void *a0,unsigned int a1,int4 a2) // return-dupe x2
{
  unsigned int v1; // r1
  
  if (a2 != 1) {
    _ZN4CCan10DealVolKeyEiiii(a0,1,2,a1,a2 == 2,a1);
    return;
  }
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
      return;
    case 6:
      _ZN4CCan9GetBtInfoEv();
      if (((uint1 *)a0)[0xbd0] <= 1) {
        v1 = 0x10000;
        break;
      }
      v1 = 0x10004; // return-dupe
      _ZN4CCan15HandleKeyDirectEi(a0,v1); // tail-call
      return;
    case 10:
      v1 = 0x10004;
      break;
    case 7:
      v1 = 0x10005;
      break;
    case 9:
      v1 = 0x10003;
    
  }
  _ZN4CCan15HandleKeyDirectEi(a0,v1);
  return;
}


// Function: CCanFotonOd::DealPKey @ 0x1fd414
void CCanFotonOd::DealPKey(unsigned int a0,unsigned int a1,int4 a2) // return-dupe x2
{
  unsigned int v1; // r1
  
  if (a2 == 1) {
    switch(a1) {
      case 1:
        v1 = 0x10043;
        break;
      case 2:
        v1 = 0x10044;
        break;
      default:
        return;
      case 6:
        v1 = 0x10002;
        break;
      case 7:
        v1 = 0x10001;
        break;
      case 8:
        v1 = 0x10012;
        break;
      case 0x10:
        v1 = 0x1002c;
      
    }
    _ZN4CCan15HandleKeyDirectEi(a0,v1); // tail-call
    return;
  }
  _ZN4CCan10DealVolKeyEiiii(a0,7,6,a1,a2 == 2,a1,a2);
  return;
}


// Function: CCanFotonOd::CalcRadar @ 0x1fd488
char CCanFotonOd::CalcRadar(unsigned int a0,int4 a1)
{
  uint4 v1; // r1
  
  v1 = a1 - 1U & 0xff;
  if (v1 <= 3)
    return *(char *)(v1 + 0x24656c);
  return 0;
}


// Function: CCanFotonOd::DealForeRadar @ 0x1fd4a0
void CCanFotonOd::DealForeRadar(void *a0,char *a1)
{
  char v1;
  
  memset((void *)((int4)a0 + 0x2dc),0,0x1c);
  ((unsigned int *)a0)[0xb7] = 1;
  ((unsigned int *)a0)[0xb8] = 1;
  ((unsigned int *)a0)[0xbd] = _Z12GetTickCountv();
  v1 = *a1;
  ((unsigned int *)a0)[0xb9] = _ZN11CCanFotonOd9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[1];
  ((unsigned int *)a0)[0xba] = _ZN11CCanFotonOd9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[2];
  ((unsigned int *)a0)[0xbb] = _ZN11CCanFotonOd9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[3];
  ((unsigned int *)a0)[0xbc] = _ZN11CCanFotonOd9CalcRadarEh(a0,(uint1)v1);
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanFotonOd::DealRearRadar @ 0x1fd500
void CCanFotonOd::DealRearRadar(void *a0,char *a1)
{
  char v1;
  
  memset((void *)((int4)a0 + 0x2f8),0,0x1c);
  ((unsigned int *)a0)[0xbe] = 1;
  ((unsigned int *)a0)[0xbf] = 1;
  ((unsigned int *)a0)[0xc4] = _Z12GetTickCountv();
  v1 = *a1;
  ((unsigned int *)a0)[0xc0] = _ZN11CCanFotonOd9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[1];
  ((unsigned int *)a0)[0xc1] = _ZN11CCanFotonOd9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[2];
  ((unsigned int *)a0)[0xc2] = _ZN11CCanFotonOd9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[3];
  ((unsigned int *)a0)[0xc3] = _ZN11CCanFotonOd9CalcRadarEh(a0,(uint1)v1);
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanFotonOd::DealBaseInfo @ 0x1fd560
void CCanFotonOd::DealBaseInfo(void *a0,uint1 *a1)
{
  uint1 v1;
  uint1 v2; // r3
  
  ((char *)a0)[0x438] = 1;
  ((char *)a0)[0x439] = 1;
  ((uint1 *)a0)[0x43b] = *a1 >> 7;
  ((uint1 *)a0)[0x43a] = (uint1)(((uint4)*a1 << 0x19) >> 0x1f);
  ((uint1 *)a0)[0x43d] = (uint1)(((uint4)*a1 << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0x43c] = (uint1)(((uint4)*a1 << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0x43e] = (uint1)(((uint4)*a1 << 0x1c) >> 0x1f);
  ((uint1 *)a0)[0x43f] = (uint1)(((uint4)*a1 << 0x1d) >> 0x1f);
  v1 = *a1;
  v2 = v1 & 0xfc;
  if ((((uint1 *)a0)[0xf40] != v2) && (((uint1 *)a0)[0xf40] = v2, v1 & 0xfc)) {
    _ZN4CCan7GotoWinEi(a0,0x80); // tail-call
    return;
  }
  return;
}


// Function: CCanFotonOd::DealSetInfo @ 0x1fd5c2
void CCanFotonOd::DealSetInfo(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x3c6] = 1;
  ((unsigned int *)a0)[0x3c7] = 1;
  ((uint4 *)a0)[0x3c8] = (uint4)*a1;
  ((uint4 *)a0)[0x3c9] = (uint4)a1[1];
  ((uint4 *)a0)[0x3ca] = (uint4)a1[2];
  ((uint4 *)a0)[0x3cb] = (uint4)a1[3];
  return;
}


// Function: CCanFotonOd::DealSet2Info @ 0x1fd5e6
void CCanFotonOd::DealSet2Info(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x3cc] = 1;
  ((unsigned int *)a0)[0x3cd] = 1;
  ((uint4 *)a0)[0x3ce] = (uint4)*a1;
  ((uint4 *)a0)[0x3cf] = (uint4)a1[1];
  return;
}


// Function: CCanFotonOd::DealInfoUser @ 0x1fd5fe
void CCanFotonOd::DealInfoUser(void *a0)
{
  char v1;
  
  v1 = ((char *)a0)[0xf50];
  if (v1) {
    ((char *)a0)[0xf50] = v1 + '\xff';
    if (v1 == '\x01') {
      ((unsigned int *)a0)[0x22] = 0;
      ((unsigned int *)a0)[5] = 1;
      ((unsigned int *)a0)[6] = 1;
      ((unsigned int *)a0)[0x1a] = 0;
      ((unsigned int *)a0)[0x19] = 0;
    }
  }
  return;
}


// Function: CCanFotonOd::DealLightInfo @ 0x1fd61e
void CCanFotonOd::DealLightInfo(void *a0,char *a1) // return-dupe x2
{
  int4 v1; // r1
  int4 v2; // r4
  
  if (*a1 != '\x01')
    return;
  if (!(a1[1] & 0x18U)) {
    if (((char *)a0)[0xf50])
      return;
    ((char *)a0)[0xf50] = 10;
    return;
  }
  ((unsigned int *)a0)[5] = 1;
  ((char *)a0)[0xf50] = 0;
  ((unsigned int *)a0)[6] = 1;
  v2 = -((int4)((uint4)(uint1)a1[1] << 0x1c) >> 0x1f);
  ((int4 *)a0)[0x1a] = v2;
  v1 = -((int4)((uint4)(uint1)a1[1] << 0x1b) >> 0x1f);
  ((int4 *)a0)[0x19] = v1;
  if ((v2) && (v1)) {
    ((unsigned int *)a0)[0x22] = 1;
    ((unsigned int *)a0)[0x19] = 0;
    ((unsigned int *)a0)[0x1a] = 0;
    return;
  }
  ((unsigned int *)a0)[0x22] = 0;
  return;
}


// Function: CCanFotonOd::DealEPS @ 0x1fd66c
void CCanFotonOd::DealEPS(void *a0,char *a1,unsigned int a2,unsigned int a3) // return-dupe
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


// Function: CCanFotonOd::Temp2Str @ 0x1fd6d4
void CCanFotonOd::Temp2Str(void *a0,int4 a1)
{
  int4 v1; // r0
  unsigned int v2; // r1
  int4 v3; // r2
  float8 v4; // d7
  
  if (a1) { // branch-flip
    v1 = (int4)a0 + 0x1fc;
    v3 = ((int4 *)a0)[0x77];
  }
  else {
    v3 = ((int4 *)a0)[0x78];
    v1 = (int4)a0 + 0x204;
  }
  if (v3) { // branch-flip
    if (v3 != 0x1e) { // branch-flip
      if ((uint4)(v3 - 1U) <= 0x1c) {
        v4 = (float8)(int8)v3 * 0.5 + 17.0;
        sprintf(v1,0x22c0bc,SUB84(v4,0),(int4)(((union { double from; unsigned long long to; }){ .from = v4 }).to >> 0x20));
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


// Function: CCanFotonOd::DealAC @ 0x1fd73c
void CCanFotonOd::DealAC(void *a0,uint1 *a1)
{
  uint4 v1; // r3
  
  memset((void *)((int4)a0 + 0x184),0,0x158);
  ((unsigned int *)a0)[0x61] = 1;
  ((uint4 *)a0)[0x62] = (uint4)(*a1 >> 7);
  ((uint4 *)a0)[99] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[100] = (*a1 & 0x3f) >> 5;
  switch(a1[1]) {
    case 1:
      ((unsigned int *)a0)[0x73] = 1;
      goto label_1fd79e;
    case 2:
      ((unsigned int *)a0)[0x73] = 1;
      break;
    case 3:
      break;
    case 4:
      ((unsigned int *)a0)[0x6f] = 1;
      break;
    case 5:
      ((unsigned int *)a0)[0x6f] = 1;
      goto label_1fd79e;
    default:
      goto label_1fd79e;
    
  }
  ((unsigned int *)a0)[0x74] = 1;
label_1fd79e:
  v1 = a1[2] & 0xf;
  if (8 <= v1)
    v1 = 8;
  ((uint4 *)a0)[0x75] = v1;
  ((unsigned int *)a0)[0x76] = 8;
  ((uint4 *)a0)[0x77] = (uint4)a1[3];
  ((uint4 *)a0)[0x78] = (uint4)a1[4];
  _ZN11CCanFotonOd8Temp2StrEi(a0,1);
  _ZN11CCanFotonOd8Temp2StrEi(a0,0);
  if (!memcmp((void *)((int4)a0 + 0xf41),a1,5))
    return;
  memcpy((void *)((int4)a0 + 0xf41),a1,5);
  _ZN4CCan8HandleACEv(a0); // tail-call
  return;
}


// Function: CCanFotonOd::TimeSet @ 0x1fd7f8
void CCanFotonOd::TimeSet(int4 *a0,unsigned int a1) // return-dupe
{
  uint4 v1; // r0
  unsigned int v2; // r1
  char v3 [2];
  char v4 [20];
  unsigned long long v5;
  char v6; // stack - 0x26
  
  v5 = _Z12GetTickCountv(a0,a1);
  if ((uint4)v5 < a0[0x3d5] + 0x578U)
    return;
  a0[0x3d5] = _Z12GetTickCountv((uint4)v5,(int4)((uint8)v5 >> 0x20));
  memset(v4,0,0x10);
  _Z12GetLocalTimeP11_SYSTEMTIME(v4);
  v1 = _Z14Can_TimeFormatv(v2);
  v6 = 1 - (char)v1;
  if (2 <= v1)
    v6 = '\0';
  (**(code **)(*a0 + 0x2c))(a0,0xc9,v3,3);
  return;
}


// Function: CCanFotonOd::DealVer @ 0x1fd858
void CCanFotonOd::DealVer(void *a0,int4 a1)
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


// Function: CCanFotonOd::HandleCanCmd @ 0x1fd8a6
unsigned int CCanFotonOd::HandleCanCmd(void *a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x14
{
  uint1 v1;
  int4 v2; // r1
  
  v2 = (int4)a1 + 3;
  ((uint4 *)a0)[0x3bf] = (uint4)((uint1 *)a1)[2];
  v1 = ((uint1 *)a1)[1];
  if (v1 == 0x28) {
    _ZN11CCanFotonOd12DealBaseInfoEPh(a0,v2,a1,0x28,a3);
    return 0;
  }
  if (0x28 < v1) {
    if (v1 == 0x41) {
      _ZN11CCanFotonOd12DealSet2InfoEPh(a0,v2);
      return 0;
    }
    if (0x41 < v1) {
      if (v1 == 0x7d) {
        _ZN11CCanFotonOd13DealLightInfoEPh(a0,v2);
        return 0;
      }
      if (v1 != 0x7f)
        return 0;
      _ZN11CCanFotonOd7DealVerEPh(a0,v2,0x7f);
      return 0;
    }
    if (v1 == 0x29) {
      _ZN11CCanFotonOd7DealEPSEPh();
      return 0;
    }
    if (v1 != 0x40)
      return 0;
    _ZN11CCanFotonOd11DealSetInfoEPh(a0,v2);
    return 0;
  }
  if (v1 == 0x22) {
    _ZN11CCanFotonOd13DealRearRadarEPh(a0,v2,0x22);
    return 0;
  }
  if (0x22 < v1) {
    if (v1 == 0x23) {
      _ZN11CCanFotonOd13DealForeRadarEPh(a0,v2,0x23);
      return 0;
    }
    if (v1 != 0x24)
      return 0;
    _ZN11CCanFotonOd6DealACEPh(a0,v2);
    return 0;
  }
  if (v1 == 0x20) {
    _ZN11CCanFotonOd7DealKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
    return 0;
  }
  if (v1 != 0x21)
    return 0;
  _ZN11CCanFotonOd8DealPKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
  return 0;
}


// Function: CCanFotonOd::QueryEps @ 0x1fd972
void CCanFotonOd::QueryEps(void *a0)
{
  uint4 v1; // r0
  unsigned long long v2;
  
  v2 = _Z16Can_IsAvmCamModev();
  if ((((int4)v2) && (v1 = _Z12GetTickCountv((int4)v2,(int4)((uint8)v2 >> 0x20)), ((int4 *)a0)[0x112] + 0x82U < v1)) && (((int4 *)a0)[0x113] + 100U < v1)) {
    ((uint4 *)a0)[0x113] = v1;
    _ZN11CCanFotonOd5QueryEh(a0,0x29); // tail-call
    return;
  }
  return;
}


// Function: CCanFotonOd::SendSourceInfo @ 0x1fd9a6
unsigned int CCanFotonOd::SendSourceInfo(unsigned int a0)
{
  _ZN11CCanFotonOd8QueryEpsEv(a0);
  _ZN11CCanFotonOd12DealInfoUserEv(a0);
  _ZN11CCanFotonOd7TimeSetEv(a0);
  return 0;
}

