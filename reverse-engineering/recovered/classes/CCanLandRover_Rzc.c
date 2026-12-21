// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanLandRover_Rzc::CCanLandRover_Rzc @ 0x1dd52c
unsigned int * CCanLandRover_Rzc::CCanLandRover_Rzc(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x250df0;
  _ZN4CCan10SetCanTypeEj(a0,0x171);
  _ZN4CCan13SetSubTypeMaxEj(a0,1);
  ((char *)a0)[0xf3d] = 0;
  ((char *)a0)[0xf3e] = 0;
  a0[0x3d2] = 0;
  memset((void *)((int4)a0 + 0xf3f),0,8);
  memset(&a0[0x3c6],0,0x20);
  memset(&a0[0x3ce],0,5);
  a0[0x10d] = 1;
  a0[0x109] = 1;
  a0[0x108] = 1;
  a0[0x10b] = 1;
  return a0;
}


// Function: CCanLandRover_Rzc::AcSet @ 0x1ddc9c
void CCanLandRover_Rzc::AcSet(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0x83,&v1,2,a0);
  return;
}


// Function: CCanLandRover_Rzc::CarSet @ 0x1ddcb4
void CCanLandRover_Rzc::CarSet(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0x86,&v1,2,a0);
  return;
}


// Function: CCanLandRover_Rzc::AcCmd @ 0x1ddccc
void CCanLandRover_Rzc::AcCmd(int4 *a0,char a1,char a2,char a3,char a4)
{
  char v1 [3]; // stack - 0xc
  char v2; // stack - 0x9
  
  v1[1] = a2;
  v1[0] = a1;
  v1[2] = a3;
  v2 = a4;
  (**(code **)(*a0 + 0x2c))(a0,0x33,v1,4,a0);
  return;
}


// Function: CCanLandRover_Rzc::Query @ 0x1ddc2c
void CCanLandRover_Rzc::Query(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0x90,&v1,2,a0);
  return;
}


// Function: CCanLandRover_Rzc::Stop @ 0x1dd4dc
unsigned int CCanLandRover_Rzc::Stop(void)
{
  return 0;
}


// Function: CCanLandRover_Rzc::Start @ 0x1dd4e0
unsigned int CCanLandRover_Rzc::Start(int4 *a0)
{
  (**(code **)(*a0 + 0x18))();
  _Z5Sleepi(0x32);
  (**(code **)(*a0 + 0x18))(a0);
  return 0;
}


// Function: CCanLandRover_Rzc::~CCanLandRover_Rzc @ 0x1dd4fc
unsigned int * CCanLandRover_Rzc::~CCanLandRover_Rzc(unsigned int *a0)
{
  *a0 = 0x250df0;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanLandRover_Rzc::~CCanLandRover_Rzc @ 0x1dd518
unsigned int CCanLandRover_Rzc::~CCanLandRover_Rzc(unsigned int a0)
{
  _ZN17CCanLandRover_RzcD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanLandRover_Rzc::DealInfoRzcUser @ 0x1dd5a4
void CCanLandRover_Rzc::DealInfoRzcUser(void *a0)
{
  char v1;
  
  v1 = ((char *)a0)[0xf3e];
  if (v1) {
    ((char *)a0)[0xf3e] = v1 + '\xff';
    if (v1 == '\x01') {
      ((unsigned int *)a0)[0x1a] = 0;
      ((unsigned int *)a0)[0x19] = 0;
      ((unsigned int *)a0)[0x22] = 0;
    }
  }
  return;
}


// Function: CCanLandRover_Rzc::DealKey @ 0x1dd5c0
void CCanLandRover_Rzc::DealKey(unsigned int a0,uint4 a1,int4 a2)
{
  unsigned int v1; // r1
  
  if (a2 != 1) {
    _ZN4CCan10DealVolKeyEiiii(a0,1,2,a1,a2 == 2,a1,a2);
    return;
  }
  if (a1 != 9) {
    if (a1 <= 9) {
      if (a1 != 3) { // branch-flip
        if (4 <= a1) { // branch-flip
          if (a1 != 7) { // branch-flip
            if (8 <= a1) // branch-flip
              v1 = 0x10054;
            else {
              if (a1 != 4)
                return;
              v1 = 0x10043;
            }
          }
          else {
            v1 = 0x10005;
          }
        }
        else if (a1 != 1) { // branch-flip
          if (a1 != 2)
            return;
          v1 = 0x10002;
        }
        else {
          v1 = 0x10001;
        }
      }
      else {
        v1 = 0x10044;
      }
      _ZN4CCan15HandleKeyDirectEi(a0,v1); // return-dupe, tail-call
      return;
    }
    if (a1 != 0x22) {
      if (0x23 <= a1) { // branch-flip
        if (a1 != 0x80) { // branch-flip
          if (a1 == 0xa0) {
            _Z14Can_TurnToModei(0x14); // tail-call
            return;
          }
          if (a1 != 0x24)
            return;
          v1 = 0x1001b;
        }
        else {
          v1 = 0x10014;
        }
      }
      else if (a1 != 0x20) { // branch-flip
        if (a1 != 0x21)
          return;
        v1 = 0x10057;
      }
      else {
        v1 = 0x10047;
      }
      _ZN4CCan15HandleKeyDirectEi(a0,v1);
      return;
    }
  }
  v1 = 0x10003;
  _ZN4CCan15HandleKeyDirectEi(a0,v1);
  return;
}


// Function: CCanLandRover_Rzc::DealOutTemp @ 0x1dd68c
void CCanLandRover_Rzc::DealOutTemp(void *a0,uint1 *a1)
{
  uint4 v1;
  
  memset((void *)((int4)a0 + 0x450),0,0x10);
  ((unsigned int *)a0)[0x114] = 1;
  ((unsigned int *)a0)[0x115] = 1;
  v1 = *a1 & 0x7f;
  if (0 <= (int4)((uint4)*a1 << 0x18))
    v1 = -v1;
  ((int4 *)a0)[0x116] = v1 * 10;
  return;
}


// Function: CCanLandRover_Rzc::Temp2Str @ 0x1dd6c0
void CCanLandRover_Rzc::Temp2Str(void *a0,int4 a1)
{
  int4 v1; // r0
  unsigned int v2; // r1
  int4 v3; // r2
  
  if (a1) { // branch-flip
    v1 = (int4)a0 + 0x1fc;
    v3 = ((int4 *)a0)[0x77];
  }
  else {
    v3 = ((int4 *)a0)[0x78];
    v1 = (int4)a0 + 0x204;
  }
  if (v3 != 0x10) { // branch-flip
    if (v3 != 0x50) { // branch-flip
      if ((uint4)(v3 - 0x20U) <= 0x18) {
        sprintf(v1,0x22c0bc,SUB84((float8)(int8)v3 * 0.5,0),(int4)(((union { double from; unsigned long long to; }){ .from = (float8)(int8)v3 * 0.5 }).to >> 0x20));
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


// Function: CCanLandRover_Rzc::DealAC @ 0x1dd728
void CCanLandRover_Rzc::DealAC(void *a0,uint1 *a1)
{
  uint4 v1; // r6
  
  memset((void *)((int4)a0 + 0x184),0,0x158);
  ((unsigned int *)a0)[0x61] = 1;
  ((uint4 *)a0)[0x77] = (uint4)*a1;
  ((uint4 *)a0)[0x78] = (uint4)a1[1];
  _ZN17CCanLandRover_Rzc8Temp2StrEi(a0,1);
  _ZN17CCanLandRover_Rzc8Temp2StrEi(a0,0);
  ((uint4 *)a0)[0x75] = a1[2] & 0xf;
  switch(a1[2] >> 4) {
    case 0:
      ((unsigned int *)a0)[0x95] = 1;
      break;
    case 1:
      goto label_1dd78c;
    case 2:
      goto label_1dd79c;
    case 3:
      goto label_1dd7a0;
    case 4:
      ((unsigned int *)a0)[0x6f] = 1;
      goto label_1dd7a0;
    case 5:
      ((unsigned int *)a0)[0x6f] = 1;
label_1dd78c:
      ((unsigned int *)a0)[0x73] = 1;
      break;
    case 6:
      ((unsigned int *)a0)[0x6f] = 1;
      break;
    case 7:
      ((unsigned int *)a0)[0x6f] = 1;
label_1dd79c:
      ((unsigned int *)a0)[0x73] = 1;
label_1dd7a0:
      ((unsigned int *)a0)[0x74] = 1;
    
  }
  ((uint4 *)a0)[0xa1] = a1[3] & 0xf;
  ((uint4 *)a0)[0x8a] = (a1[3] & 0x3f) >> 5;
  ((uint4 *)a0)[0x6a] = (a1[3] & 0x7f) >> 6;
  ((uint4 *)a0)[0x8f] = (uint4)(a1[3] >> 7);
  ((uint4 *)a0)[0x66] = a1[4] & 1;
  ((uint4 *)a0)[99] = (a1[4] & 3) >> 1;
  ((uint4 *)a0)[0x67] = (a1[4] & 7) >> 2;
  ((uint4 *)a0)[100] = (a1[4] & 0xf) >> 3;
  ((uint4 *)a0)[0x6b] = (a1[4] & 0x1f) >> 4;
  ((uint4 *)a0)[0x6c] = (a1[4] & 0x3f) >> 5;
  ((uint4 *)a0)[0x69] = (a1[4] & 0x7f) >> 6;
  ((uint4 *)a0)[0x6d] = (uint4)(a1[4] >> 7);
  ((uint4 *)a0)[0x79] = (uint4)(a1[5] >> 4);
  ((uint4 *)a0)[0x7a] = a1[5] & 0xf;
  if (7 <= ((int4 *)a0)[0x3bf])
    ((unsigned int *)a0)[0x3bf] = 6;
  v1 = ((uint4 *)a0)[0x3bf];
  if (!memcmp((void *)((int4)a0 + 0xf3f),a1,v1))
    return;
  memcpy((void *)((int4)a0 + 0xf3f),a1,v1);
  _ZN4CCan8HandleACEv(a0); // tail-call
  return;
}


// Function: CCanLandRover_Rzc::calcRadar @ 0x1dd864
unsigned int CCanLandRover_Rzc::calcRadar(unsigned int a0,int4 a1) // return-dupe
{
  if (a1 == 1)
    return 1;
  if (a1 == 2)
    return 3;
  if (a1 == 3)
    return 6;
  if (a1 != 4)
    return 0;
  return 9;
}


// Function: CCanLandRover_Rzc::dealRadar @ 0x1dd886
void CCanLandRover_Rzc::dealRadar(void *a0,char *a1,int4 a2)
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
  v2[2] = _ZN17CCanLandRover_Rzc9calcRadarEh(a0,(uint1)v1);
  v1 = a1[1];
  v2[3] = _ZN17CCanLandRover_Rzc9calcRadarEh(a0,(uint1)v1);
  v1 = a1[2];
  v2[4] = _ZN17CCanLandRover_Rzc9calcRadarEh(a0,(uint1)v1);
  v3 = _ZN17CCanLandRover_Rzc9calcRadarEh(a0,(uint1)a1[3]);
  v2[5] = (int4)v3;
  v2[6] = _Z12GetTickCountv((int4)v3,(int4)((uint8)v3 >> 0x20));
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanLandRover_Rzc::DealLrRadar @ 0x1dd8e0
void CCanLandRover_Rzc::DealLrRadar(void *a0,uint1 *a1)
{
  uint1 v1;
  unsigned long long v2;
  
  ((unsigned int *)a0)[0xc5] = 1;
  ((unsigned int *)a0)[0xc6] = 1;
  v2 = _Z12GetTickCountv(a0,a1);
  ((unsigned int *)a0)[0xcb] = (int4)v2;
  ((uint4 *)a0)[199] = (uint4)*a1;
  ((uint4 *)a0)[200] = (uint4)*a1;
  ((uint4 *)a0)[0xc9] = (uint4)a1[1];
  v1 = a1[1];
  ((unsigned int *)a0)[0xcc] = 1;
  ((unsigned int *)a0)[0xcd] = 1;
  ((uint4 *)a0)[0xca] = (uint4)v1;
  ((unsigned int *)a0)[0xd2] = _Z12GetTickCountv((int4)v2,(int4)((uint8)v2 >> 0x20));
  ((uint4 *)a0)[0xce] = (uint4)a1[3];
  ((uint4 *)a0)[0xcf] = (uint4)a1[3];
  ((uint4 *)a0)[0xd0] = (uint4)a1[2];
  ((uint4 *)a0)[0xd1] = (uint4)a1[2];
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanLandRover_Rzc::DealDoorInfo @ 0x1dd944
void CCanLandRover_Rzc::DealDoorInfo(void *a0,uint1 *a1,unsigned int a2,unsigned int a3) // return-dupe x2
{
  uint1 v1;
  uint1 v2;
  uint1 v3; // r3
  
  memset((void *)((int4)a0 + 0x438),0,8);
  ((char *)a0)[0x439] = 1;
  ((char *)a0)[0x438] = 1;
  v2 = ((uint1 *)a0)[0xf3d];
  ((uint1 *)a0)[0x43a] = (uint1)(((uint4)*a1 << 0x19) >> 0x1f);
  ((uint1 *)a0)[0x43b] = *a1 >> 7;
  ((uint1 *)a0)[0x43c] = (uint1)(((uint4)*a1 << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0x43d] = (uint1)(((uint4)*a1 << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0x43e] = (uint1)(((uint4)*a1 << 0x1c) >> 0x1f);
  v1 = *a1;
  v3 = v1 & 0xf8;
  if ((v2 != v3) && (((uint1 *)a0)[0xf3d] = v3, v1 & 0xf8))
    _ZN4CCan7GotoWinEi(a0,0x80,v2,v3,a3);
  ((unsigned int *)a0)[5] = 1;
  ((unsigned int *)a0)[6] = 1;
  if (a1[1] & 0xe0) {
    ((char *)a0)[0xf3e] = 0;
    ((uint4 *)a0)[0x1a] = (a1[1] & 0x7f) >> 6;
    ((uint4 *)a0)[0x19] = (a1[1] & 0x3f) >> 5;
    v1 = a1[1];
    ((uint4 *)a0)[0x22] = (uint4)(v1 >> 7);
    if (!(v1 >> 7))
      return;
    ((unsigned int *)a0)[0x1a] = 0;
    ((unsigned int *)a0)[0x19] = 0;
    return;
  }
  if (((char *)a0)[0xf3e])
    return;
  ((char *)a0)[0xf3e] = 10;
  return;
}


// Function: CCanLandRover_Rzc::DealEPS @ 0x1dd9f0
void CCanLandRover_Rzc::DealEPS(void *a0,char *a1) // return-dupe
{
  uint1 v1;
  unsigned short v2; // r3
  int2 v3; // r3
  
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(a0,a1);
  v1 = a1[1];
  ((char *)a0)[0x442] = *a1;
  ((uint1 *)a0)[0x443] = v1 & 0xf;
  if (('\0' <= (char)a1[1]) && (((int2 *)a0)[0x221]))
    ((int2 *)a0)[0x221] = ((int2 *)a0)[0x221] + -0x1000;
  if (0x169 <= ((int2 *)a0)[0x221]) // branch-flip
    v2 = 0x168;
  else {
    if (-0x168 <= ((int2 *)a0)[0x221]) goto label_1dda48;
    v2 = 0xfe98;
  }
  ((unsigned short *)a0)[0x221] = v2;
label_1dda48:
  v3 = ((int2 *)a0)[0x221] * 3;
  ((int2 *)a0)[0x221] = v3;
  if (v3 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v3;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanLandRover_Rzc::Deal4x4Info @ 0x1dda6a
void CCanLandRover_Rzc::Deal4x4Info(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x3c6] = 1;
  ((unsigned int *)a0)[0x3c7] = 1;
  ((uint4 *)a0)[0x3c8] = (uint4)(*a1 >> 7);
  ((uint4 *)a0)[0x3c9] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[0x3ca] = (*a1 & 0x3f) >> 5;
  ((uint4 *)a0)[0x3cb] = (*a1 & 0x1f) >> 4;
  ((uint4 *)a0)[0x3cc] = *a1 & 0xf;
  ((uint4 *)a0)[0x3cd] = a1[1] & 1;
  return;
}


// Function: CCanLandRover_Rzc::DealAcSet @ 0x1ddab0
void CCanLandRover_Rzc::DealAcSet(void *a0,char *a1)
{
  ((char *)a0)[0xf38] = 1;
  ((char *)a0)[0xf39] = 1;
  ((char *)a0)[0xf3a] = *a1;
  ((char *)a0)[0xf3b] = a1[1];
  ((char *)a0)[0xf3c] = a1[2];
  return;
}


// Function: CCanLandRover_Rzc::DealVer @ 0x1ddace
void CCanLandRover_Rzc::DealVer(void *a0,char *a1)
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


// Function: CCanLandRover_Rzc::HandleCanCmd @ 0x1ddb06
unsigned int CCanLandRover_Rzc::HandleCanCmd(void *a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x12
{
  uint1 v1;
  unsigned int v2; // r2
  
  ((uint4 *)a0)[0x3bf] = (uint4)((uint1 *)a1)[2];
  v1 = ((uint1 *)a1)[1];
  if (v1 == 0x27) {
    _ZN17CCanLandRover_Rzc11DealOutTempEPh(a0,(int4)a1 + 3,a2,0x27,a3);
    return 0;
  }
  if (0x27 < v1) {
    if (v1 == 0x55) {
      _ZN17CCanLandRover_Rzc6DealACEPh(a0,(int4)a1 + 3);
      return 0;
    }
    if (0x55 < v1) {
      if (v1 == 0x57) {
        _ZN17CCanLandRover_Rzc11Deal4x4InfoEPh(a0,(int4)a1 + 3);
        return 0;
      }
      if (v1 != 0x60)
        return 0;
      _ZN17CCanLandRover_Rzc9DealAcSetEPh(a0,(int4)a1 + 3);
      return 0;
    }
    if (v1 == 0x29) {
      _ZN17CCanLandRover_Rzc7DealEPSEPh(a0,(int4)a1 + 3);
      return 0;
    }
    if (v1 != 0x30)
      return 0;
    _ZN17CCanLandRover_Rzc7DealVerEPh(a0,(int4)a1 + 3);
    return 0;
  }
  if (v1 == 0x1f) {
    _ZN17CCanLandRover_Rzc11DealLrRadarEPh(a0,(int4)a1 + 3);
    return 0;
  }
  if (v1 <= 0x1f) {
    if (v1 != 0x1d) { // branch-flip
      if (v1 != 0x1e)
        return 0;
      v2 = 0;
    }
    else {
      v2 = 1;
    }
    _ZN17CCanLandRover_Rzc9dealRadarEPhi(a0,(int4)a1 + 3,v2);
    return 0;
  }
  if (v1 == 0x20) {
    _ZN17CCanLandRover_Rzc7DealKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
    return 0;
  }
  if (v1 != 0x24)
    return 0;
  _ZN17CCanLandRover_Rzc12DealDoorInfoEPh(a0,(int4)a1 + 3);
  return 0;
}


// Function: CCanLandRover_Rzc::TimeSet @ 0x1ddba8
void CCanLandRover_Rzc::TimeSet(int4 *a0,unsigned int a1) // return-dupe
{
  char v1 [8]; // stack - 0x28
  int2 v2 [10]; // stack - 0x20
  unsigned long long v3;
  
  v3 = _Z12GetTickCountv(a0,a1);
  if ((uint4)v3 < a0[0x3d2] + 800U)
    return;
  a0[0x3d2] = _Z12GetTickCountv((uint4)v3,(int4)((uint8)v3 >> 0x20));
  memset(v2,0,0x10);
  _Z12GetLocalTimeP11_SYSTEMTIME(v2);
  (**(code **)(*a0 + 0x2c))(a0,0x84,v1,2);
  v1[0] = (char)v2[0] + '0';
  if (100 <= (uint2)(v2[0] - 2000U))
    v1[0] = '\0';
  (**(code **)(*a0 + 0x2c))(a0,0x85,v1,3);
  return;
}


// Function: CCanLandRover_Rzc::QueryEPS @ 0x1ddc44
void CCanLandRover_Rzc::QueryEPS(void *a0)
{
  uint4 v1; // r0
  int4 v2; // r0
  unsigned int v3; // r1
  unsigned long long v4;
  
  v4 = _Z13Can_IsCamModev();
  v3 = (unsigned int)((uint8)v4 >> 0x20);
  v2 = (int4)v4;
  if ((((v2) || (v4 = _Z16Can_IsAvmCamModev(v3), v3 = (unsigned int)((uint8)v4 >> 0x20), v2 = (int4)v4, v2)) && (v1 = _Z12GetTickCountv(v2,v3), ((int4 *)a0)[0x112] + 400U < v1)) && (((int4 *)a0)[0x113] + 300U < v1)) {
    ((uint4 *)a0)[0x113] = v1;
    _ZN17CCanLandRover_Rzc5QueryEhh(a0,0x29,0); // tail-call
    return;
  }
  return;
}


// Function: CCanLandRover_Rzc::SendSourceInfo @ 0x1ddc84
unsigned int CCanLandRover_Rzc::SendSourceInfo(unsigned int a0)
{
  _ZN17CCanLandRover_Rzc15DealInfoRzcUserEv(a0);
  _ZN17CCanLandRover_Rzc7TimeSetEv(a0);
  _ZN17CCanLandRover_Rzc8QueryEPSEv(a0);
  return 0;
}

