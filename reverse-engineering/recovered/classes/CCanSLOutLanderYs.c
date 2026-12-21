// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanSLOutLanderYs::Query @ 0x1f0616
void CCanSLOutLanderYs::Query(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x90,a1,a2,a3);
  return;
}


// Function: CCanSLOutLanderYs::AMP_Set @ 0x1f066c
void CCanSLOutLanderYs::AMP_Set(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x84,a1,a2,a3);
  return;
}


// Function: CCanSLOutLanderYs::Car_Set @ 0x1f067e
void CCanSLOutLanderYs::Car_Set(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0xc6,a1,a2,a3);
  return;
}


// Function: CCanSLOutLanderYs::CarType_Set @ 0x1f0690
void CCanSLOutLanderYs::CarType_Set(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x30))(a0,0xca,a1,*(code **)(*a0 + 0x30),a3);
  return;
}


// Function: CCanSLOutLanderYs::CCanSLOutLanderYs @ 0x1f004c
unsigned int * CCanSLOutLanderYs::CCanSLOutLanderYs(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x251c90;
  _ZN4CCan10SetCanTypeEj(a0,0x198);
  *(char *)&a0[0x3d1] = 0;
  memset((void *)((int4)a0 + 0xf45),0,8);
  memset(&a0[0x3ca],0,0x1c);
  a0[0x109] = 1;
  a0[0x108] = 1;
  a0[0x10b] = 1;
  return a0;
}


// Function: CCanSLOutLanderYs::Stop @ 0x1effe2
unsigned int CCanSLOutLanderYs::Stop(void)
{
  return 0;
}


// Function: CCanSLOutLanderYs::Start @ 0x1effe6
unsigned int CCanSLOutLanderYs::Start(int4 *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCan10DisconnectEv(a0,a1,a2);
  _Z5Sleepi(10);
  (**(code **)(*a0 + 0x18))(a0);
  _Z5Sleepi(10);
  _Z17Can_SendCan360Msghhhhhhhh(0x24,1,0x80,0x80,0x80,0x80,0x80,0x80);
  return 0;
}


// Function: CCanSLOutLanderYs::~CCanSLOutLanderYs @ 0x1f001c
unsigned int * CCanSLOutLanderYs::~CCanSLOutLanderYs(unsigned int *a0)
{
  *a0 = 0x251c90;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanSLOutLanderYs::~CCanSLOutLanderYs @ 0x1f0038
unsigned int CCanSLOutLanderYs::~CCanSLOutLanderYs(unsigned int a0)
{
  _ZN17CCanSLOutLanderYsD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanSLOutLanderYs::Temp2Str @ 0x1f00a0
void CCanSLOutLanderYs::Temp2Str(void *a0,int4 a1,int4 a2)
{
  char *v1; // r1
  int4 v2; // r3
  char *v3; // r4
  
  if (a1) { // branch-flip
    v3 = &((char *)a0)[0x1fc];
    v2 = ((int4 *)a0)[0x77];
  }
  else {
    v2 = ((int4 *)a0)[0x78];
    v3 = &((char *)a0)[0x204];
  }
  if (v2) { // branch-flip
    if (v2 != 0xff) {
      sprintf(v3,"%.1f℃",SUB84((float8)(int8)v2 * 0.5,0),(int4)(((union { double from; unsigned long long to; }){ .from = (float8)(int8)v2 * 0.5 }).to >> 0x20));
      goto label_1f00f4;
    }
    v1 = "HI";
  }
  else {
    v1 = "LO";
  }
  strcpy(v3,v1);
label_1f00f4:
  if (a2) {
    strcpy(v3,0x22c0ab);
    return;
  }
  return;
}


// Function: CCanSLOutLanderYs::DealAC @ 0x1f0118
void CCanSLOutLanderYs::DealAC(void *a0,uint1 *a1) // return-dupe
{
  if ('\0' <= (char)*a1)
    return;
  if (!memcmp(a1,(void *)((int4)a0 + 0xf45),5))
    return;
  memcpy((void *)((int4)a0 + 0xf45),a1,5);
  memset((void *)((int4)a0 + 0x184),0,0x158);
  ((unsigned int *)a0)[0x61] = 1;
  ((uint4 *)a0)[99] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[100] = (*a1 & 0x3f) >> 5;
  ((uint4 *)a0)[0x66] = (*a1 & 0xf) >> 3;
  ((uint4 *)a0)[0x67] = (*a1 & 7) >> 2;
  ((uint4 *)a0)[0x6c] = (uint4)(a1[1] >> 7);
  ((uint4 *)a0)[0x73] = (a1[1] & 0x7f) >> 6;
  ((uint4 *)a0)[0x74] = (a1[1] & 0x3f) >> 5;
  ((uint4 *)a0)[0x75] = a1[1] & 0xf;
  ((unsigned int *)a0)[0x76] = 8;
  ((uint4 *)a0)[0x77] = (uint4)a1[2];
  ((uint4 *)a0)[0x78] = (uint4)a1[3];
  ((uint4 *)a0)[0x69] = (a1[4] & 0x7f) >> 6;
  _ZN17CCanSLOutLanderYs8Temp2StrEii(a0,1,(a1[4] & 3) >> 1);
  _ZN17CCanSLOutLanderYs8Temp2StrEii(a0,0,(a1[4] & 3) >> 1);
  _ZN4CCan8HandleACEv(a0); // tail-call
  return;
}


// Function: CCanSLOutLanderYs::calcRadar @ 0x1f01e8
char CCanSLOutLanderYs::calcRadar(unsigned int a0,int4 a1)
{
  uint4 v1; // r1
  
  v1 = a1 - 1U & 0xff;
  if (v1 <= 2)
    return *(char *)(v1 + 0x2461ac);
  return 0;
}


// Function: CCanSLOutLanderYs::DealRadar @ 0x1f0200
void CCanSLOutLanderYs::DealRadar(void *a0,int4 a1,char *a2)
{
  char v1;
  char v2;
  unsigned int *v3; // r5
  char v4;
  char v5;
  unsigned long long v6;
  
  v1 = *a2;
  v3 = &((unsigned int *)a0)[0xbe];
  v2 = a2[3];
  v5 = a2[1];
  v4 = a2[2];
  if (a1) {
    v3 = &((unsigned int *)a0)[0xb7];
    v5 = v1;
    v4 = v2;
  }
  v3[1] = 1;
  *v3 = 1;
  v3[2] = _ZN17CCanSLOutLanderYs9calcRadarEh(a0,(uint1)v1);
  v3[3] = _ZN17CCanSLOutLanderYs9calcRadarEh(a0,(uint1)v5);
  v3[4] = _ZN17CCanSLOutLanderYs9calcRadarEh(a0,(uint1)v4);
  v6 = _ZN17CCanSLOutLanderYs9calcRadarEh(a0,(uint1)v2);
  v3[5] = (int4)v6;
  v3[6] = _Z12GetTickCountv((int4)v6,(int4)((uint8)v6 >> 0x20));
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanSLOutLanderYs::DealEPS @ 0x1f0260
void CCanSLOutLanderYs::DealEPS(void *a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int2 v1;
  int4 v2; // r2
  unsigned short v3; // r3
  
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(a0,a1);
  memcpy((void *)((int4)a0 + 0x442),a1,2);
  v1 = ((int2 *)a0)[0x221];
  v3 = 0x546;
  ((int2 *)a0)[0x221] = -v1;
  v2 = -v1;
  if ((0x546 < v2) || (v3 = 0xfaba, v2 <= -0x547))
    ((unsigned short *)a0)[0x221] = v3;
  v1 = __aeabi_idiv(((int2 *)a0)[0x221] * 0x438,0x546,v2,0x438,a3);
  ((int2 *)a0)[0x221] = v1;
  if (v1 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v1;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanSLOutLanderYs::DealAMPSta @ 0x1f02d4
void CCanSLOutLanderYs::DealAMPSta(void *a0,char *a1)
{
  memset((void *)((int4)a0 + 0xf18),0,0x10);
  ((char *)a0)[0xf18] = 1;
  ((char *)a0)[0xf19] = 1;
  ((char *)a0)[0xf1a] = *a1;
  ((char *)a0)[0xf1b] = a1[1];
  ((char *)a0)[0xf1c] = a1[2];
  ((char *)a0)[0xf1d] = a1[3];
  ((char *)a0)[0xf1e] = a1[4];
  ((char *)a0)[0xf1f] = a1[5];
  ((char *)a0)[0xf20] = a1[6];
  ((char *)a0)[0xf21] = a1[7];
  ((char *)a0)[0xf22] = a1[8];
  ((char *)a0)[0xf23] = a1[9];
  ((char *)a0)[0xf24] = a1[10];
  ((char *)a0)[0xf25] = a1[0xb];
  ((char *)a0)[0xf26] = a1[0xc];
  ((char *)a0)[0xf27] = a1[0xd];
  return;
}


// Function: CCanSLOutLanderYs::DealSWKey @ 0x1f0348
void CCanSLOutLanderYs::DealSWKey(unsigned int a0,unsigned int a1,int4 a2) // return-dupe x2
{
  unsigned int v1; // r1
  
  if (a2 == 1) {
    switch(a1) {
      case 1:
        v1 = 0x10001;
        break;
      case 2:
        v1 = 0x10002;
        break;
      case 3:
      case 0xb:
        v1 = 0x10044;
        break;
      case 4:
      case 0xc:
        v1 = 0x10043;
        break;
      default:
        return;
      case 7:
        v1 = 0x10005;
        break;
      case 8:
        v1 = 0x10000;
        break;
      case 9:
        v1 = 0x10003;
        break;
      case 10:
        v1 = 0x10004;
      
    }
    _ZN4CCan15HandleKeyDirectEi(a0,v1); // tail-call
    return;
  }
  _ZN4CCan10DealVolKeyEiiii(a0,1,2,a1,a2 == 2,a1,a2);
  return;
}


// Function: CCanSLOutLanderYs::DealSetInfo @ 0x1f03c4
void CCanSLOutLanderYs::DealSetInfo(void *a0,uint1 *a1)
{
  ((char *)a0)[0xf28] = 1;
  ((char *)a0)[0xf29] = 1;
  ((uint1 *)a0)[0xf2a] = *a1 >> 5;
  ((uint1 *)a0)[0xf2b] = (uint1)(((uint4)*a1 << 0x1c) >> 0x1e);
  ((uint1 *)a0)[0xf2c] = a1[1] >> 6;
  ((uint1 *)a0)[0xf2d] = (uint1)(((uint4)a1[1] << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0xf2e] = (uint1)(((uint4)a1[1] << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0xf2f] = (uint1)(((uint4)a1[1] << 0x1c) >> 0x1e);
  ((uint1 *)a0)[0xf30] = (uint1)(((uint4)a1[1] << 0x1e) >> 0x1f);
  ((uint1 *)a0)[0xf31] = a1[2] >> 7;
  ((uint1 *)a0)[0xf32] = (uint1)(((uint4)a1[2] << 0x19) >> 0x1d);
  ((uint1 *)a0)[0xf33] = (uint1)(((uint4)a1[2] << 0x1c) >> 0x1d);
  ((uint1 *)a0)[0xf34] = a1[3] >> 6;
  ((uint1 *)a0)[0xf35] = (uint1)(((uint4)a1[3] << 0x1a) >> 0x1e);
  ((uint1 *)a0)[0xf36] = a1[3] & 7;
  ((uint1 *)a0)[0xf37] = a1[4] >> 7;
  ((uint1 *)a0)[0xf38] = (uint1)(((uint4)a1[4] << 0x19) >> 0x1f);
  ((uint1 *)a0)[0xf39] = (uint1)(((uint4)a1[4] << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0xf3a] = (uint1)(((uint4)a1[4] << 0x1b) >> 0x1e);
  ((uint1 *)a0)[0xf3b] = (uint1)(((uint4)a1[4] << 0x1d) >> 0x1f);
  ((uint1 *)a0)[0xf3c] = a1[4] & 3;
  ((uint1 *)a0)[0xf3d] = a1[5] >> 7;
  ((uint1 *)a0)[0xf3e] = (uint1)(((uint4)a1[5] << 0x19) >> 0x1f);
  ((uint1 *)a0)[0xf3f] = (uint1)(((uint4)a1[5] << 0x1a) >> 0x1e);
  ((uint1 *)a0)[0xf40] = (uint1)(((uint4)a1[5] << 0x1c) >> 0x1e);
  ((uint1 *)a0)[0xf41] = (uint1)(((uint4)a1[5] << 0x1e) >> 0x1f);
  ((uint1 *)a0)[0xf42] = a1[6] >> 6;
  ((uint1 *)a0)[0xf43] = (uint1)(((uint4)a1[6] << 0x1a) >> 0x1e);
  return;
}


// Function: CCanSLOutLanderYs::DealBaseInfo @ 0x1f04cc
void CCanSLOutLanderYs::DealBaseInfo(void *a0,uint1 *a1,unsigned int a2,unsigned int a3) // return-dupe
{
  uint1 v1;
  uint4 v2; // r3
  int4 v3; // r3
  
  ((char *)a0)[0x438] = 1;
  ((char *)a0)[0x439] = 1;
  ((uint1 *)a0)[0x43b] = *a1 >> 7;
  ((uint1 *)a0)[0x43a] = (uint1)(((uint4)*a1 << 0x19) >> 0x1f);
  ((uint1 *)a0)[0x43d] = (uint1)(((uint4)*a1 << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0x43c] = (uint1)(((uint4)*a1 << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0x43e] = (uint1)(((uint4)*a1 << 0x1c) >> 0x1f);
  ((uint1 *)a0)[0x43f] = (uint1)(((uint4)*a1 << 0x1d) >> 0x1f);
  if ((int4)((uint4)*a1 << 0x1f) <= -1) {
    v1 = ((uint1 *)a0)[0xf44];
    v2 = *a1 & 0xf8;
    if (v1 != v2) {
      ((char *)a0)[0xf44] = (char)v2;
      _ZN4CCan7GotoWinEi(a0,0x80,(uint4)v1,v2,a3);
    }
  }
  ((uint4 *)a0)[0x19] = a1[2] & 1;
  ((uint4 *)a0)[0x1a] = (a1[2] & 3) >> 1;
  v3 = -((int4)((uint4)a1[2] << 0x1d) >> 0x1f);
  ((int4 *)a0)[0x22] = v3;
  if (!v3)
    return;
  ((unsigned int *)a0)[0x19] = 0;
  ((unsigned int *)a0)[0x1a] = 0;
  return;
}


// Function: CCanSLOutLanderYs::DealSetAnswer @ 0x1f055a
void CCanSLOutLanderYs::DealSetAnswer(void)
{
  return;
}


// Function: CCanSLOutLanderYs::DealVer @ 0x1f055c
void CCanSLOutLanderYs::DealVer(void *a0,char *a1)
{
  int4 v1; // r3
  int4 v2; // r3
  
  memset((void *)((int4)a0 + 0x34c),0,0x50);
  v1 = 0;
  while( true ) {
    ((int4 *)a0)[0x2c8] = v1;
    v2 = ((int4 *)a0)[0x2c8];
    if (0x10 <= v2) break;
    v1 = v2 + 1;
    ((char *)a0)[v2 + 0x354] = a1[v2];
  }
  ((unsigned int *)a0)[0xd3] = 1;
  ((unsigned int *)a0)[0xd4] = 1;
  return;
}


// Function: CCanSLOutLanderYs::HandleCanCmd @ 0x1f0594
unsigned int CCanSLOutLanderYs::HandleCanCmd(unsigned int a0,void *a1,unsigned int a2,unsigned int a3)
{
  uint1 v1;
  unsigned int v2; // r1
  int4 v3; // r2
  
  v3 = (int4)a1 + 3;
  v1 = ((uint1 *)a1)[1];
  if (v1 != 0x23) { // branch-flip
    if (0x23 < v1) {
      if (v1 == 0x29) {
        _ZN17CCanSLOutLanderYs7DealEPSEPh(a0,v3,v3,0x29,a3);
        return 0;
      }
      if (v1 <= 0x29) {
        if (v1 != 0x24)
          return 0;
        _ZN17CCanSLOutLanderYs12DealBaseInfoEPh(a0,v3);
        return 0;
      }
      if (v1 == 0x30) {
        _ZN17CCanSLOutLanderYs7DealVerEPh(a0,v3);
        return 0;
      }
      if (v1 != 0x40)
        return 0;
      _ZN17CCanSLOutLanderYs11DealSetInfoEPh(a0,v3);
      return 0;
    }
    if (v1 == 0x20) {
      _ZN17CCanSLOutLanderYs9DealSWKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
      return 0;
    }
    if (v1 <= 0x20) {
      if (v1 != 0x17)
        return 0;
      _ZN17CCanSLOutLanderYs10DealAMPStaEPh(a0,v3);
      return 0;
    }
    if (v1 == 0x21) {
      _ZN17CCanSLOutLanderYs6DealACEPh(a0,v3);
      return 0;
    }
    if (v1 != 0x22)
      return 0;
    v2 = 0;
  }
  else {
    v2 = 1;
  }
  _ZN17CCanSLOutLanderYs9DealRadarEiPh(a0,v2);
  return 0;
}


// Function: CCanSLOutLanderYs::QueryEps @ 0x1f0628
void CCanSLOutLanderYs::QueryEps(void *a0)
{
  uint4 v1; // r0
  unsigned long long v2;
  
  v2 = _Z16Can_IsAvmCamModev();
  if ((((int4)v2) && (v1 = _Z12GetTickCountv((int4)v2,(int4)((uint8)v2 >> 0x20)), ((int4 *)a0)[0x112] + 400U < v1)) && (((int4 *)a0)[0x113] + 300U < v1)) {
    ((uint4 *)a0)[0x113] = v1;
    _ZN17CCanSLOutLanderYs5QueryEhh(a0,0x29,0); // tail-call
    return;
  }
  return;
}


// Function: CCanSLOutLanderYs::SendSourceInfo @ 0x1f0662
unsigned int CCanSLOutLanderYs::SendSourceInfo(unsigned int a0)
{
  _ZN17CCanSLOutLanderYs8QueryEpsEv(a0);
  return 0;
}

