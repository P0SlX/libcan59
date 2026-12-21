// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanSkyWorthRzc::CCanSkyWorthRzc @ 0x1d60b4
unsigned int * CCanSkyWorthRzc::CCanSkyWorthRzc(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x250850;
  _ZN4CCan10SetCanTypeEj(a0,0x161);
  _ZN4CCan13SetSubTypeMaxEj(a0,1);
  a0[0x108] = 1;
  a0[0x109] = 1;
  a0[0x10b] = 1;
  ((char *)a0)[0xf5f] = 0;
  memset(&a0[0x3d8],0,8);
  memset(&a0[0x3c6],0,0xf);
  memset(&a0[0x3ca],0,0xc);
  memset(&a0[0x3cd],0,6);
  memset((void *)((int4)a0 + 0xf3a),0,0x25);
  return a0;
}


// Function: CCanSkyWorthRzc::AirKey @ 0x1d6818
void CCanSkyWorthRzc::AirKey(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0xe0,&v1,2,a0);
  return;
}


// Function: CCanSkyWorthRzc::CarSet @ 0x1d6800
void CCanSkyWorthRzc::CarSet(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0x75,&v1,2,a0);
  return;
}


// Function: CCanSkyWorthRzc::ParkCmd @ 0x1d686c
void CCanSkyWorthRzc::ParkCmd(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0x88,&v1,2,a0);
  return;
}


// Function: CCanSkyWorthRzc::Query @ 0x1d6884
void CCanSkyWorthRzc::Query(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0x90,&v1,2,a0);
  return;
}


// Function: CCanSkyWorthRzc::TimeSet @ 0x1d6830
void CCanSkyWorthRzc::TimeSet(int4 *a0,unsigned int a1,char a2,char a3,char a4,char a5,char a6,char a7)
{
  char v1 [3]; // stack - 0x10
  char v2; // stack - 0xd
  char v3; // stack - 0x9
  unsigned int v4; // stack - 0xc
  
  v1[1] = a2;
  v1[0] = (char)a1;
  v1[2] = a3;
  v2 = a4;
  v4 = CONCAT11(a6,a5);
  v3 = (char)((uint4)a1 >> 0x18);
  v4 = CONCAT12(a7,v4);
  (**(code **)(*a0 + 0x2c))(a0,0x76,v1,7);
  return;
}


// Function: CCanSkyWorthRzc::Stop @ 0x1d607c
unsigned int CCanSkyWorthRzc::Stop(void)
{
  return 0;
}


// Function: CCanSkyWorthRzc::SendSourceInfo @ 0x1d6080
unsigned int CCanSkyWorthRzc::SendSourceInfo(void)
{
  return 0;
}


// Function: CCanSkyWorthRzc::~CCanSkyWorthRzc @ 0x1d6084
unsigned int * CCanSkyWorthRzc::~CCanSkyWorthRzc(unsigned int *a0)
{
  *a0 = 0x250850;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanSkyWorthRzc::~CCanSkyWorthRzc @ 0x1d60a0
unsigned int CCanSkyWorthRzc::~CCanSkyWorthRzc(unsigned int a0)
{
  _ZN15CCanSkyWorthRzcD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanSkyWorthRzc::DealSWKey @ 0x1d6138
void CCanSkyWorthRzc::DealSWKey(unsigned int a0,unsigned int a1,int4 a2) // return-dupe
{
  unsigned int v1; // r1
  
  if (a2 != 1) {
    _ZN4CCan10DealVolKeyEiiii(a0,1,2,a1,a2 == 2,a1,a2);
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
      v1 = 0x10043;
      break;
    case 4:
      v1 = 0x10044;
      break;
    case 5:
      v1 = 0x10000;
      break;
    case 6:
      v1 = 0x10054;
      break;
    case 7:
      v1 = 0x10005;
      break;
    case 8:
      v1 = 0x10003;
      break;
    default:
      return;
    
  }
  _ZN4CCan15HandleKeyDirectEi(a0,v1); // tail-call
  return;
}


// Function: CCanSkyWorthRzc::CalcRadar @ 0x1d61b0
unsigned int CCanSkyWorthRzc::CalcRadar(unsigned int a0,int4 a1) // return-dupe
{
  if (3 < (a1 - 1U & 0xffU))
    return 0;
  if (a1 == 1)
    return 1;
  if (a1 == 2)
    return 3;
  if (a1 == 3)
    return 6;
  return 9;
}


// Function: CCanSkyWorthRzc::DealRadar @ 0x1d61d6
void CCanSkyWorthRzc::DealRadar(void *a0,char *a1,int4 a2)
{
  char v1;
  unsigned int *v2; // r4
  unsigned long long v3;
  
  v2 = &((unsigned int *)a0)[0xb7];
  if (!a2)
    v2 = &((unsigned int *)a0)[0xbe];
  memset(v2,0,0x1c);
  v2[1] = 1;
  *v2 = 1;
  v1 = *a1;
  v2[2] = _ZN15CCanSkyWorthRzc9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[1];
  v2[3] = _ZN15CCanSkyWorthRzc9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[2];
  v2[4] = _ZN15CCanSkyWorthRzc9CalcRadarEh(a0,(uint1)v1);
  v3 = _ZN15CCanSkyWorthRzc9CalcRadarEh(a0,(uint1)a1[3]);
  v2[5] = (int4)v3;
  v2[6] = _Z12GetTickCountv((int4)v3,(int4)((uint8)v3 >> 0x20));
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanSkyWorthRzc::DealEPS @ 0x1d6230
void CCanSkyWorthRzc::DealEPS(void *a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int2 v1; // r0
  int4 v2; // r2
  unsigned short v3; // r3
  
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(a0,a1);
  memcpy((void *)((int4)a0 + 0x442),a1,2);
  v2 = ((int2 *)a0)[0x221];
  v3 = 0x1e77;
  if ((0x1e77 < v2) || (v3 = 0xe189, v2 <= -0x1e78))
    ((unsigned short *)a0)[0x221] = v3;
  v1 = __aeabi_idiv(((int2 *)a0)[0x221] * 0x438,0x1e77,v2,0x438,a3);
  ((int2 *)a0)[0x221] = v1;
  if (v1 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v1;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanSkyWorthRzc::DealBaseInfo @ 0x1d629c
void CCanSkyWorthRzc::DealBaseInfo(void *a0,uint1 *a1,unsigned int a2,unsigned int a3)
{
  uint1 v1;
  uint1 v2; // r3
  
  ((char *)a0)[0x438] = 1;
  ((char *)a0)[0x439] = 1;
  v1 = ((uint1 *)a0)[0xf5f];
  ((uint1 *)a0)[0x43b] = *a1 >> 7;
  ((uint1 *)a0)[0x43a] = (uint1)(((uint4)*a1 << 0x19) >> 0x1f);
  ((uint1 *)a0)[0x43d] = (uint1)(((uint4)*a1 << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0x43c] = (uint1)(((uint4)*a1 << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0x43e] = (uint1)(((uint4)*a1 << 0x1c) >> 0x1f);
  v2 = *a1 & 0xf8;
  if (v1 != v2) {
    ((uint1 *)a0)[0xf5f] = v2;
    _ZN4CCan7GotoWinEi(a0,0x80,v1,v2,a3);
  }
  ((unsigned int *)a0)[5] = 1;
  ((unsigned int *)a0)[6] = 1;
  ((int4 *)a0)[0x57] = 1 - (uint4)(a1[1] >> 7);
  ((int4 *)a0)[0x58] = ((int4)((uint4)a1[1] << 0x19) >> 0x1f) + 1;
  ((int4 *)a0)[0x59] = ((int4)((uint4)a1[1] << 0x1a) >> 0x1f) + 1;
  return;
}


// Function: CCanSkyWorthRzc::DealPm25Info @ 0x1d6326
void CCanSkyWorthRzc::DealPm25Info(void *a0,uint1 *a1)
{
  ((char *)a0)[0xf28] = 1;
  ((char *)a0)[0xf29] = 1;
  ((int4 *)a0)[0x3cb] = (uint4)a1[1] + (uint4)*a1 * 0x100;
  ((int4 *)a0)[0x3cc] = (uint4)a1[3] + (uint4)a1[2] * 0x100;
  return;
}


// Function: CCanSkyWorthRzc::DealSpeedInfo @ 0x1d6350
void CCanSkyWorthRzc::DealSpeedInfo(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[10] = (int4)(int8)((float8)(int8)((int4)((uint4)a1[1] + (uint4)*a1 * 0x100) >> 3) * 0.05625);
  return;
}


// Function: CCanSkyWorthRzc::Temp2Str @ 0x1d6380
void CCanSkyWorthRzc::Temp2Str(void *a0,int4 a1)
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
    if (v3 != 0x1f) { // branch-flip
      if ((uint4)(v3 - 1U) <= 0x1c) {
        v4 = (float8)(int8)v3 * 0.5 + 17.5;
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


// Function: CCanSkyWorthRzc::DealAC @ 0x1d63f0
void CCanSkyWorthRzc::DealAC(void *a0,uint1 *a1)
{
  int4 v1; // r3
  
  memset((void *)((int4)a0 + 0x184),0,0x158);
  ((unsigned int *)a0)[0x61] = 1;
  ((uint4 *)a0)[0x62] = (uint4)(*a1 >> 7);
  ((uint4 *)a0)[99] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[100] = (*a1 & 0x3f) >> 5;
  ((uint4 *)a0)[0x6b] = (*a1 & 0x1f) >> 4;
  ((uint4 *)a0)[0x66] = (*a1 & 0xf) >> 3;
  ((uint4 *)a0)[0x67] = (*a1 & 7) >> 2;
  ((uint4 *)a0)[0x68] = (*a1 & 3) >> 1;
  ((uint4 *)a0)[0x69] = *a1 & 1;
  ((uint4 *)a0)[0x72] = (uint4)(a1[1] >> 7);
  ((uint4 *)a0)[0x73] = (a1[1] & 0x7f) >> 6;
  ((uint4 *)a0)[0x74] = (a1[1] & 0x3f) >> 5;
  ((uint4 *)a0)[0x75] = a1[1] & 0xf;
  ((uint4 *)a0)[0x77] = (uint4)a1[2];
  ((uint4 *)a0)[0x78] = (uint4)a1[3];
  _ZN15CCanSkyWorthRzc8Temp2StrEi(a0,1);
  _ZN15CCanSkyWorthRzc8Temp2StrEi(a0,0);
  ((unsigned int *)a0)[0x114] = 1;
  ((unsigned int *)a0)[0x117] = 0;
  ((unsigned int *)a0)[0x115] = 1;
  if (0xb4 <= ((uint4)a1[5] - 1 & 0xff)) // branch-flip
    v1 = -1000;
  else {
    v1 = (uint4)a1[5] * 5 + -400;
  }
  ((int4 *)a0)[0x116] = v1;
  ((uint4 *)a0)[0x89] = (uint4)a1[6];
  if (!memcmp((void *)((int4)a0 + 0xf60),a1,4))
    return;
  memcpy((void *)((int4)a0 + 0xf60),a1,4);
  _ZN4CCan8HandleACEv(a0); // tail-call
  return;
}


// Function: CCanSkyWorthRzc::DealVer @ 0x1d64f0
void CCanSkyWorthRzc::DealVer(void *a0,int4 a1)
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


// Function: CCanSkyWorthRzc::DealSetInfo @ 0x1d653e
void CCanSkyWorthRzc::DealSetInfo(void *a0,uint1 *a1)
{
  ((char *)a0)[0xf18] = 1;
  ((char *)a0)[0xf19] = 1;
  ((uint1 *)a0)[0xf1a] = (uint1)(((uint4)*a1 << 0x1f) >> 0x1f);
  ((uint1 *)a0)[0xf1b] = a1[1];
  ((uint1 *)a0)[0xf1c] = (uint1)(((uint4)a1[2] << 0x1f) >> 0x1f);
  ((uint1 *)a0)[0xf1d] = (uint1)(((uint4)a1[3] << 0x1f) >> 0x1f);
  ((uint1 *)a0)[0xf1e] = (uint1)(((uint4)a1[4] << 0x1f) >> 0x1f);
  ((uint1 *)a0)[0xf1f] = (uint1)(((uint4)a1[5] << 0x1f) >> 0x1f);
  ((uint1 *)a0)[0xf20] = a1[6];
  ((uint1 *)a0)[0xf21] = (uint1)(((uint4)a1[7] << 0x1f) >> 0x1f);
  ((uint1 *)a0)[0xf22] = (uint1)(((uint4)a1[8] << 0x1f) >> 0x1f);
  ((uint1 *)a0)[0xf23] = (uint1)(((uint4)a1[9] << 0x1f) >> 0x1f);
  ((uint1 *)a0)[0xf24] = (uint1)(((uint4)a1[10] << 0x1f) >> 0x1f);
  ((uint1 *)a0)[0xf25] = (uint1)(((uint4)a1[0xb] << 0x1f) >> 0x1f);
  ((uint1 *)a0)[0xf26] = a1[0xc];
  return;
}


// Function: CCanSkyWorthRzc::DealSet2Info @ 0x1d65c0
void CCanSkyWorthRzc::DealSet2Info(void *a0,char *a1) // return-dupe
{
  ((char *)a0)[0xf3a] = 1;
  ((char *)a0)[0xf3b] = 1;
  switch(*a1) {
    case 1:
      ((char *)a0)[0xf47] = a1[1];
      return;
    case 2:
      ((char *)a0)[0xf4a] = a1[1];
      return;
    case 3:
      ((char *)a0)[0xf4b] = a1[1];
      return;
    case 4:
      ((char *)a0)[0xf4c] = a1[1];
      return;
    case 5:
      ((char *)a0)[0xf4d] = a1[1];
      return;
    case 6:
      ((char *)a0)[0xf4e] = a1[1];
      return;
    case 7:
      ((char *)a0)[0xf4f] = a1[1];
      return;
    case 8:
      ((char *)a0)[0xf55] = a1[1];
      return;
    case 9:
      ((char *)a0)[0xf52] = a1[1];
      return;
    case 10:
      ((char *)a0)[0xf53] = a1[1];
      return;
    case 0xb:
      ((char *)a0)[0xf5c] = a1[1];
      return;
    case 0xc:
      ((char *)a0)[0xf5e] = a1[1];
      return;
    case 0xd:
      ((char *)a0)[0xf3c] = a1[1];
      return;
    case 0xe:
      ((char *)a0)[0xf3d] = a1[1];
      return;
    case 0xf:
      ((char *)a0)[0xf3e] = a1[1];
      return;
    case 0x10:
      ((char *)a0)[0xf3f] = a1[1];
      return;
    case 0x11:
      ((char *)a0)[0xf40] = a1[1];
      return;
    case 0x12:
      ((char *)a0)[0xf41] = a1[1];
      return;
    case 0x13:
      ((char *)a0)[0xf42] = a1[1];
      return;
    case 0x14:
      ((char *)a0)[0xf43] = a1[1];
      return;
    case 0x15:
      ((char *)a0)[0xf44] = a1[1];
      return;
    case 0x16:
      ((char *)a0)[0xf45] = a1[1];
      return;
    case 0x17:
      ((char *)a0)[0xf46] = a1[1];
      return;
    case 0x18:
      ((char *)a0)[0xf48] = a1[1];
      return;
    case 0x19:
      ((char *)a0)[0xf49] = a1[1];
      return;
    case 0x1a:
      ((char *)a0)[0xf50] = a1[1];
      return;
    case 0x1b:
      ((char *)a0)[0xf51] = a1[1];
      return;
    case 0x1c:
      ((char *)a0)[0xf54] = a1[1];
      return;
    case 0x1d:
      ((char *)a0)[0xf58] = a1[1];
      return;
    case 0x1e:
      ((char *)a0)[0xf59] = a1[1];
      return;
    case 0x1f:
      ((char *)a0)[0xf5a] = a1[1];
      return;
    case 0x20:
      ((char *)a0)[0xf5b] = a1[1];
      return;
    case 0x21:
      ((char *)a0)[0xf5d] = a1[1];
      return;
    case 0x22:
      ((char *)a0)[0xf56] = a1[1];
      return;
    case 0x23:
      ((char *)a0)[0xf57] = a1[1];
      return;
    default:
      return;
    
  }
}


// Function: CCanSkyWorthRzc::DealAutoPark @ 0x1d6738
void CCanSkyWorthRzc::DealAutoPark(void *a0,uint1 *a1)
{
  ((char *)a0)[0xf34] = 1;
  ((char *)a0)[0xf35] = 1;
  ((uint1 *)a0)[0xf36] = *a1 >> 7;
  ((uint1 *)a0)[0xf37] = *a1 & 0x7f;
  ((uint1 *)a0)[0xf38] = (uint1)(((uint4)a1[1] << 0x19) >> 0x1d);
  ((uint1 *)a0)[0xf39] = a1[1] & 0xf;
  return;
}


// Function: CCanSkyWorthRzc::HandleCanCmd @ 0x1d676c
unsigned int CCanSkyWorthRzc::HandleCanCmd(unsigned int a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x13
{
  uint1 v1;
  int4 v2; // r1
  unsigned int v3; // r2
  
  v2 = (int4)a1 + 3;
  v1 = ((uint1 *)a1)[1];
  if (v1 == 0x26) {
    _ZN15CCanSkyWorthRzc12DealSet2InfoEPh(a0,v2,a1,0x26,a3);
    return 0;
  }
  if (0x26 < v1) {
    if (v1 == 0x29) {
      _ZN15CCanSkyWorthRzc7DealEPSEPh();
      return 0;
    }
    if (0x29 < v1) {
      if (v1 == 0x40) {
        _ZN15CCanSkyWorthRzc12DealAutoParkEPh(a0,v2);
        return 0;
      }
      if (v1 != 0x7f) {
        if (v1 != 0x30)
          return 0;
        _ZN15CCanSkyWorthRzc13DealSpeedInfoEPh(a0,v2);
        return 0;
      }
      _ZN15CCanSkyWorthRzc7DealVerEPh(a0,v2,0x7f);
      return 0;
    }
    if (v1 == 0x27) {
      _ZN15CCanSkyWorthRzc11DealSetInfoEPh(a0,v2);
      return 0;
    }
    if (v1 != 0x28)
      return 0;
    _ZN15CCanSkyWorthRzc6DealACEPh(a0,v2);
    return 0;
  }
  if (v1 == 0x20) {
    _ZN15CCanSkyWorthRzc9DealSWKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
    return 0;
  }
  if (v1 <= 0x20) {
    if (v1 != 0x1d) { // branch-flip
      if (v1 != 0x1e)
        return 0;
      v3 = 0;
    }
    else {
      v3 = 1;
    }
    _ZN15CCanSkyWorthRzc9DealRadarEPhi(a0,v2,v3);
    return 0;
  }
  if (v1 == 0x24) {
    _ZN15CCanSkyWorthRzc12DealBaseInfoEPh(a0,v2,0x24);
    return 0;
  }
  if (v1 != 0x25)
    return 0;
  _ZN15CCanSkyWorthRzc12DealPm25InfoEPh(a0,v2);
  return 0;
}


// Function: CCanSkyWorthRzc::Start @ 0x1d689c
unsigned int CCanSkyWorthRzc::Start(int4 *a0)
{
  (**(code **)(*a0 + 0x18))();
  _Z5Sleepi(10);
  (**(code **)(*a0 + 0x18))(a0);
  _Z5Sleepi(10);
  _ZN15CCanSkyWorthRzc5QueryEhh(a0,0x24,0);
  if ((_ZNK4CCan13GetCanSubTypeEv(a0) == 1) && (!_Z7GetCansh(0x56))) {
    _Z5Sleepi(10);
    _ZN15CCanSkyWorthRzc6CarSetEhh(a0,7,7);
  }
  return 0;
}

