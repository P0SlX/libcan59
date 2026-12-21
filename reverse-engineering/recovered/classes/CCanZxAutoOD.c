// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanZxAutoOD::CCanZxAutoOD @ 0x1fa5f0
unsigned int * CCanZxAutoOD::CCanZxAutoOD(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x2523b0;
  _ZN4CCan10SetCanTypeEj(a0,0x1ac);
  a0[0x109] = 1;
  a0[0x108] = 1;
  a0[0x10b] = 1;
  *(char *)&a0[0x3df] = 0;
  memset(&a0[0x3c6],0,0x28);
  memset(&a0[0x3d0],0,0x3c);
  a0[0x3e0] = 0;
  *(char *)&a0[0x3e1] = 0;
  return a0;
}


// Function: CCanZxAutoOD::AvmCmd @ 0x1fa9fa
void CCanZxAutoOD::AvmCmd(int4 *a0,unsigned int a1)
{
  unsigned int v1; // stack - 0xc
  
  v1 = a1;
  (**(code **)(*a0 + 0x2c))(a0,0xa7,&v1,1,a0);
  return;
}


// Function: CCanZxAutoOD::Query @ 0x1faa0e
void CCanZxAutoOD::Query(int4 *a0,unsigned int a1)
{
  unsigned int v1; // stack - 0xc
  
  v1 = a1;
  (**(code **)(*a0 + 0x2c))(a0,0x90,&v1,1,a0);
  return;
}


// Function: CCanZxAutoOD::Start @ 0x1fa5aa
unsigned int CCanZxAutoOD::Start(int4 *a0)
{
  (**(code **)(*a0 + 0x18))();
  return 0;
}


// Function: CCanZxAutoOD::Stop @ 0x1fa5b6
unsigned int CCanZxAutoOD::Stop(void)
{
  _ZN4CCan10DisconnectEv();
  return 0;
}


// Function: CCanZxAutoOD::~CCanZxAutoOD @ 0x1fa5c0
unsigned int * CCanZxAutoOD::~CCanZxAutoOD(unsigned int *a0)
{
  *a0 = 0x2523b0;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanZxAutoOD::~CCanZxAutoOD @ 0x1fa5dc
unsigned int CCanZxAutoOD::~CCanZxAutoOD(unsigned int a0)
{
  _ZN12CCanZxAutoODD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanZxAutoOD::_DealKey @ 0x1fa64c
int8 CCanZxAutoOD::_DealKey(uint4 a0,int4 a1,int4 a2)
{
  uint4 v1;
  
  if (a2 != 1) { // branch-flip
    v1 = a2 == 2;
    _ZN4CCan10DealVolKeyEiiii(a0,1,2,a1,v1,a1,a2);
    a0 = v1;
  }
  else {
    v1 = a1 - 1U & 0xff;
    if ((v1 <= 9) && (*(int4 *)(v1 * 4 + 0x24652c)))
      _ZN4CCan15HandleKeyDirectEi();
  }
  return (uint8)a0 << 0x20;
}


// Function: CCanZxAutoOD::CalcRadar @ 0x1fa688
char CCanZxAutoOD::CalcRadar(unsigned int a0,int4 a1)
{
  uint4 v1; // r2
  
  v1 = a1 - 1U & 0xff;
  if (v1 <= 3)
    return *(char *)(v1 + 0x246554);
  return 0;
}


// Function: CCanZxAutoOD::DealForeRadar @ 0x1fa6a4
void CCanZxAutoOD::DealForeRadar(void *a0,char *a1)
{
  char v1;
  
  memset((void *)((int4)a0 + 0x2dc),0,0x1c);
  ((unsigned int *)a0)[0xb7] = 1;
  ((unsigned int *)a0)[0xb8] = 1;
  ((unsigned int *)a0)[0xbd] = _Z12GetTickCountv();
  v1 = *a1;
  ((unsigned int *)a0)[0xb9] = _ZN12CCanZxAutoOD9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[1];
  ((unsigned int *)a0)[0xba] = _ZN12CCanZxAutoOD9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[2];
  ((unsigned int *)a0)[0xbb] = _ZN12CCanZxAutoOD9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[3];
  ((unsigned int *)a0)[0xbc] = _ZN12CCanZxAutoOD9CalcRadarEh(a0,(uint1)v1);
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanZxAutoOD::DealRearRadar @ 0x1fa704
void CCanZxAutoOD::DealRearRadar(void *a0,char *a1)
{
  char v1;
  
  memset((void *)((int4)a0 + 0x2f8),0,0x1c);
  ((unsigned int *)a0)[0xbe] = 1;
  ((unsigned int *)a0)[0xbf] = 1;
  ((unsigned int *)a0)[0xc4] = _Z12GetTickCountv();
  v1 = *a1;
  ((unsigned int *)a0)[0xc0] = _ZN12CCanZxAutoOD9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[1];
  ((unsigned int *)a0)[0xc1] = _ZN12CCanZxAutoOD9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[2];
  ((unsigned int *)a0)[0xc2] = _ZN12CCanZxAutoOD9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[3];
  ((unsigned int *)a0)[0xc3] = _ZN12CCanZxAutoOD9CalcRadarEh(a0,(uint1)v1);
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanZxAutoOD::DealBaseInfo @ 0x1fa764
void CCanZxAutoOD::DealBaseInfo(void *a0,uint1 *a1)
{
  ((char *)a0)[0x438] = 1;
  ((char *)a0)[0x439] = 1;
  ((uint1 *)a0)[0x43b] = *a1 >> 7;
  ((uint1 *)a0)[0x43a] = (uint1)(((uint4)*a1 << 0x19) >> 0x1f);
  ((uint1 *)a0)[0x43d] = (uint1)(((uint4)*a1 << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0x43c] = (uint1)(((uint4)*a1 << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0x43e] = (uint1)(((uint4)*a1 << 0x1c) >> 0x1f);
  ((uint1 *)a0)[0x43f] = (uint1)(((uint4)*a1 << 0x1d) >> 0x1f);
  if (((uint1 *)a0)[0xf7c] != (*a1 & 0xfc)) {
    ((uint1 *)a0)[0xf7c] = *a1 & 0xfc;
    _ZN4CCan7GotoWinEi(a0,0x80); // tail-call
    return;
  }
  return;
}


// Function: CCanZxAutoOD::DealEPS @ 0x1fa7c4
void CCanZxAutoOD::DealEPS(void *a0,char *a1,unsigned int a2,unsigned int a3) // return-dupe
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


// Function: CCanZxAutoOD::DealTpmsData @ 0x1fa82c
void CCanZxAutoOD::DealTpmsData(void *a0,uint1 *a1)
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


// Function: CCanZxAutoOD::DealTpmsWarn @ 0x1fa868
void CCanZxAutoOD::DealTpmsWarn(void *a0,uint1 *a1) // return-dupe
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
  if ((!*a1) && (!a1[1])) {
    ((char *)a0)[0xf84] = 0;
    return;
  }
  if (((char *)a0)[0xf84])
    return;
  ((char *)a0)[0xf84] = 1;
  _ZN4CCan7GotoWinEi(a0,3); // tail-call
  return;
}


// Function: CCanZxAutoOD::HandleCanCmd @ 0x1fa910
unsigned int CCanZxAutoOD::HandleCanCmd(unsigned int a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x9
{
  uint1 v1;
  
  v1 = ((uint1 *)a1)[1];
  if (v1 == 0x29) {
    _ZN12CCanZxAutoOD7DealEPSEPh(a0,(int4)a1 + 3,a2,0x29,a3);
    return 0;
  }
  if (0x29 < v1) {
    if (v1 == 0x38) {
      _ZN12CCanZxAutoOD12DealTpmsDataEPh(a0,(int4)a1 + 3);
      return 0;
    }
    if (v1 != 0x39)
      return 0;
    _ZN12CCanZxAutoOD12DealTpmsWarnEPh(a0,(int4)a1 + 3);
    return 0;
  }
  if (v1 == 0x22) {
    _ZN12CCanZxAutoOD13DealRearRadarEPh(a0,(int4)a1 + 3);
    return 0;
  }
  if (v1 <= 0x22) {
    if (v1 != 0x20)
      return 0;
    _ZN12CCanZxAutoOD8_DealKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
    return 0;
  }
  if (v1 == 0x23) {
    _ZN12CCanZxAutoOD13DealForeRadarEPh(a0,(int4)a1 + 3);
    return 0;
  }
  if (v1 != 0x28)
    return 0;
  _ZN12CCanZxAutoOD12DealBaseInfoEPh(a0,(int4)a1 + 3);
  return 0;
}


// Function: CCanZxAutoOD::TimeSet @ 0x1fa978
void CCanZxAutoOD::TimeSet(int4 *a0,unsigned int a1) // return-dupe
{
  char v1 [4];
  int2 v2 [10]; // stack - 0x20
  unsigned long long v3;
  char v4; // stack - 0x24
  char v5; // stack - 0x23
  
  v3 = _Z12GetTickCountv(a0,a1);
  if ((uint4)v3 < a0[0x3e0] + 0x578U)
    return;
  a0[0x3e0] = _Z12GetTickCountv((uint4)v3,(int4)((uint8)v3 >> 0x20));
  memset(v2,0,0x10);
  _Z12GetLocalTimeP11_SYSTEMTIME(v2);
  if (100 <= (uint2)(v2[0] - 2000U)) // branch-flip
    v4 = '\0';
  else {
    v4 = (char)v2[0] + '0';
  }
  v5 = 0;
  (**(code **)(*a0 + 0x2c))(a0,0xc9,v1,6);
  return;
}


// Function: CCanZxAutoOD::QueryEps @ 0x1faa22
void CCanZxAutoOD::QueryEps(void *a0)
{
  uint4 v1; // r0
  unsigned long long v2;
  
  v2 = _Z16Can_IsAvmCamModev();
  if ((((int4)v2) && (v1 = _Z12GetTickCountv((int4)v2,(int4)((uint8)v2 >> 0x20)), ((int4 *)a0)[0x112] + 0x46U < v1)) && (((int4 *)a0)[0x113] + 0x3cU < v1)) {
    ((uint4 *)a0)[0x113] = v1;
    _ZN12CCanZxAutoOD5QueryEh(a0,0x29); // tail-call
    return;
  }
  return;
}


// Function: CCanZxAutoOD::SendSourceInfo @ 0x1faa56
unsigned int CCanZxAutoOD::SendSourceInfo(unsigned int a0)
{
  _ZN12CCanZxAutoOD7TimeSetEv(a0);
  _ZN12CCanZxAutoOD8QueryEpsEv(a0);
  return 0;
}

