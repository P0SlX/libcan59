// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanChryslerCompassWc::Query @ 0x188e8c
void CCanChryslerCompassWc::Query(int4 *a0,unsigned int a1,unsigned int a2)
{
  (**(code **)(*a0 + 0x38))(a0,0x6a,5,a1,a2,a1);
  return;
}


// Function: CCanChryslerCompassWc::AirKey @ 0x188e68
void CCanChryslerCompassWc::AirKey(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x3d,a1,a2,a3);
  return;
}


// Function: CCanChryslerCompassWc::AssistSet @ 0x188e7a
void CCanChryslerCompassWc::AssistSet(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x44,a1,a2,a3);
  return;
}


// Function: CCanChryslerCompassWc::LightMotoSet @ 0x188ec0
void CCanChryslerCompassWc::LightMotoSet(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,99,a1,a2,a3);
  return;
}


// Function: CCanChryslerCompassWc::UnitSet @ 0x188ef6
void CCanChryslerCompassWc::UnitSet(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0xca,a1,a2,a3);
  return;
}


// Function: CCanChryslerCompassWc::AmpSet @ 0x188f08
void CCanChryslerCompassWc::AmpSet(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0xad,a1,a2,a3);
  return;
}


// Function: CCanChryslerCompassWc::DoorLockSet @ 0x188ed2
void CCanChryslerCompassWc::DoorLockSet(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x61,a1,a2,a3);
  return;
}


// Function: CCanChryslerCompassWc::LangSet @ 0x188ee4
void CCanChryslerCompassWc::LangSet(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x9a,a1,a2,a3);
  return;
}


// Function: CCanChryslerCompassWc::CompassSet @ 0x188f1a
void CCanChryslerCompassWc::CompassSet(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x9d,a1,a2,a3);
  return;
}


// Function: CCanChryslerCompassWc::CCanChryslerCompassWc @ 0x188410
unsigned int * CCanChryslerCompassWc::CCanChryslerCompassWc(unsigned int *a0)
{
  _ZN12CCanType5AA5C2Ev(a0);
  *a0 = 0x24c7d0;
  _ZN4CCan10SetCanTypeEj(a0,0xad);
  a0[0x109] = 1;
  a0[0x10b] = 1;
  *(char *)&a0[0x438] = 0;
  ((char *)a0)[0x10e1] = 0;
  ((char *)a0)[0x10e2] = 0;
  memset((void *)((int4)a0 + 0x10e3),0,0xf);
  memset(&a0[0x3c8],0,0x20);
  memset(&a0[0x3d0],0,0x28);
  memset(&a0[0x3da],0,0x5c);
  memset(&a0[0x3f1],0,0x5c);
  memset(&a0[0x408],0,0x24);
  memset(&a0[0x411],0,0x24);
  memset(&a0[0x41a],0,0x3c);
  memset(&a0[0x429],0,0x3c);
  a0[0x43d] = 0;
  a0[0x43e] = 0;
  return a0;
}


// Function: CCanChryslerCompassWc::Stop @ 0x1883dc
unsigned int CCanChryslerCompassWc::Stop(void)
{
  return 0;
}


// Function: CCanChryslerCompassWc::~CCanChryslerCompassWc @ 0x1883e0
unsigned int * CCanChryslerCompassWc::~CCanChryslerCompassWc(unsigned int *a0)
{
  *a0 = 0x24c7d0;
  _ZN12CCanType5AA5D2Ev(a0);
  return a0;
}


// Function: CCanChryslerCompassWc::~CCanChryslerCompassWc @ 0x1883fc
unsigned int CCanChryslerCompassWc::~CCanChryslerCompassWc(unsigned int a0)
{
  _ZN21CCanChryslerCompassWcD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanChryslerCompassWc::DealBaseInfo @ 0x1884d4
void CCanChryslerCompassWc::DealBaseInfo(void *a0,void *a1) // return-dupe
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
  if (v4 <= 0xb)
    v3 = *(int4 *)(v4 * 4 + 0x243e1c);
  v5 = ((uint1 *)a1)[3];
  v4 = dat_25be28;
  v2 = dat_25be28;
  if (((dat_25be28 != v5) && (v2 = v5, v3)) && (v5 == 1)) {
    dat_25be28 = v5;
    v8 = _ZN4CCan15HandleKeyDirectEi(a0);
    v3 = (int4)((uint8)v8 >> 0x20);
    v4 = (uint4)v8;
    v2 = dat_25be28;
  }
  dat_25be28 = v2;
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
    if (-0x21c <= v7) goto label_18854a;
    v6 = 0xfde4;
  }
  ((unsigned short *)a0)[0x221] = v6;
label_18854a:
  v7 = ((int2 *)a0)[0x221] << 1;
  ((int2 *)a0)[0x221] = v7;
  if (v7 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v7;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanChryslerCompassWc::DealDoorInfo @ 0x188574
void CCanChryslerCompassWc::DealDoorInfo(void *a0,void *a1)
{
  uint1 v1; // r2
  
  ((char *)a0)[0x438] = 1;
  ((char *)a0)[0x439] = 1;
  ((uint1 *)a0)[0x43a] = ((uint1 *)a1)[2] >> 7;
  ((uint1 *)a0)[0x43b] = (uint1)(((uint4)((uint1 *)a1)[2] << 0x19) >> 0x1f);
  ((uint1 *)a0)[0x43c] = (uint1)(((uint4)((uint1 *)a1)[2] << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0x43d] = (uint1)(((uint4)((uint1 *)a1)[2] << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0x43e] = (uint1)(((uint4)((uint1 *)a1)[2] << 0x1c) >> 0x1f);
  ((uint1 *)a0)[0x43f] = (uint1)(((uint4)((uint1 *)a1)[2] << 0x1d) >> 0x1f);
  v1 = ((uint1 *)a1)[2] & 0xfc;
  if (*(uint1 *)((int4)a0 + 0x10e0) != v1) {
    *(uint1 *)((int4)a0 + 0x10e0) = v1;
    _ZN4CCan7GotoWinEi(a0,0x80); // tail-call
    return;
  }
  return;
}


// Function: CCanChryslerCompassWc::DealPanKey @ 0x1885d4
void CCanChryslerCompassWc::DealPanKey(unsigned int a0,uint4 a1,int4 a2) // return-dupe
{
  int4 v1; // r1
  bool v2;
  
  v2 = a1 == 9;
  switch(a1) {
    default:
      goto label_188600;
    case 1:
      v1 = 0x10012;
      break;
    case 6:
      goto label_1885ee;
    case 9:
      v1 = 0x10000;
      if (v2) goto label_188606;
      if (9 < a1) { // branch-flip
        v2 = 0;
        goto label_1885f6;
      }
      v2 = 0;
      break;
    case 0x31:
      v1 = 0x10039;
label_1885f6:
      if (v2) goto label_188606;
      v2 = v1 == 0x32;
      if (v2) goto label_1885fc;
      goto label_1885fe;
    case 0x32:
label_1885fc:
      v1 = 0x10005;
label_1885fe:
      if (v2) goto label_188606;
      goto label_188600;
    
  }
  if (!v2) {
    if (v1 != 6) { // branch-flip
label_188600:
      v1 = 0;
    }
    else {
label_1885ee:
      v1 = 0x10023;
    }
  }
label_188606:
  if (dat_25be2c == a2)
    return;
  if (v1 && a2 == 1) {
    dat_25be2c = a2;
    _ZN4CCan15HandleKeyDirectEi(); // tail-call
    return;
  }
  dat_25be2c = a2;
  return;
}


// Function: CCanChryslerCompassWc::DealEcdKey @ 0x188648
void CCanChryslerCompassWc::DealEcdKey(int4 a0,int4 a1,int4 a2,unsigned int a3)
{
  unsigned int v1; // r1
  int4 v2; // r3
  
  if (a1 == 1) {
    v2 = *(char *)(a0 + 0x10e1);
    if (a2 <= v2) { // branch-flip
      if (v2 <= a2) goto label_188670;
      v1 = 0x10002;
    }
    else {
      v1 = 0x10001;
    }
    _ZN4CCan15HandleKeyDirectEi(a0,v1,a2,v2,a3);
label_188670:
    *(char *)(a0 + 0x10e1) = (char)a2;
    return;
  }
  if (a1 != 2)
    return;
  v2 = *(char *)(a0 + 0x10e2);
  if (a2 <= v2) { // branch-flip
    if (v2 <= a2) goto label_18868e;
    v1 = 0x10043;
  }
  else {
    v1 = 0x10044;
  }
  _ZN4CCan15HandleKeyDirectEi(a0,v1,a2,v2,a3);
label_18868e:
  *(char *)(a0 + 0x10e2) = (char)a2;
  return;
}


// Function: CCanChryslerCompassWc::CalcRadar @ 0x1886a0
char CCanChryslerCompassWc::CalcRadar(unsigned int a0,int4 a1,unsigned int a2,unsigned int a3)
{
  uint4 v1; // r3
  
  v1 = a1 - 1U & 0xff;
  if (v1 <= 5)
    return __aeabi_idiv(a1 * 10,6,a2,v1,a3);
  return 0;
}


// Function: CCanChryslerCompassWc::DealRadar @ 0x1886bc
void CCanChryslerCompassWc::DealRadar(void *a0,char *a1)
{
  char v1;
  
  memset((void *)((int4)a0 + 0x2f8),0,0x1c);
  ((unsigned int *)a0)[0xbe] = 1;
  ((unsigned int *)a0)[0xbf] = 1;
  ((unsigned int *)a0)[0xc4] = _Z12GetTickCountv();
  v1 = *a1;
  ((unsigned int *)a0)[0xc0] = _ZN21CCanChryslerCompassWc9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[1];
  ((unsigned int *)a0)[0xc1] = _ZN21CCanChryslerCompassWc9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[2];
  ((unsigned int *)a0)[0xc2] = _ZN21CCanChryslerCompassWc9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[3];
  ((unsigned int *)a0)[0xc3] = _ZN21CCanChryslerCompassWc9CalcRadarEh(a0,(uint1)v1);
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanChryslerCompassWc::Temp2Str @ 0x188720
unsigned int CCanChryslerCompassWc::Temp2Str(void *a0,int4 a1,unsigned int a2,unsigned int a3)
{
  int4 v1;
  char *v2; // r0
  char *v3; // r1
  int4 v4; // r2
  float8 v5; // d7
  
  if (a1) { // branch-flip
    v4 = ((int4 *)a0)[0x78];
    v2 = &((char *)a0)[0x204];
  }
  else {
    v2 = &((char *)a0)[0x1fc];
    v4 = ((int4 *)a0)[0x77];
  }
  if (v4 != 0xfe) { // branch-flip
    if (v4 != 0xff) {
      if (((int4 *)a0)[0x3cb] != 2) { // branch-flip
        v5 = (float8)(int8)v4 * 0.5;
        v1 = 0x188786;
      }
      else {
        v1 = 0x188778;
        v5 = (float8)(int8)v4 * 0.5 * 1.8 + 32.0;
      }
      sprintf(v2,(char *)(v1 + 0xa3936),SUB84(v5,0),(int4)(((union { double from; unsigned long long to; }){ .from = v5 }).to >> 0x20),a3);
      return 0;
    }
    v3 = "HI";
  }
  else {
    v3 = "LO";
  }
  strcpy(v2,v3);
  return 0;
}


// Function: CCanChryslerCompassWc::DealAC @ 0x1887b0
void CCanChryslerCompassWc::DealAC(void *a0,uint1 *a1)
{
  uint1 v1;
  
  memset((void *)((int4)a0 + 0x184),0,0x158);
  ((uint1 **)a0)[0x246] = a1;
  ((unsigned int *)a0)[0x61] = 1;
  ((uint4 *)a0)[0x62] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[0x6b] = (*a1 & 0x3f) >> 5;
  ((uint4 *)a0)[0x66] = (*a1 & 0xf) >> 3;
  ((uint4 *)a0)[0x67] = (*a1 & 7) >> 2;
  ((uint1 **)a0)[0x246] = &a1[1];
  ((uint4 *)a0)[99] = (a1[1] & 0x7f) >> 6;
  ((uint4 *)a0)[100] = (a1[1] & 0x1f) >> 4;
  ((uint1 **)a0)[0x246] = &a1[2];
  ((uint4 *)a0)[0x69] = (a1[2] & 0x3f) >> 5;
  ((uint4 *)a0)[0x6c] = (a1[2] & 0x1f) >> 4;
  v1 = a1[4];
  if (v1 != 3) {
    if (v1 != 5) { // branch-flip
      if (v1 == 6) {
        ((unsigned int *)a0)[0x73] = 1;
        goto label_188852;
      }
      if (v1 != 0xc) goto label_188852;
      ((unsigned int *)a0)[0x6f] = 1;
    }
    else {
      ((unsigned int *)a0)[0x73] = 1;
    }
  }
  ((unsigned int *)a0)[0x74] = 1;
label_188852:
  ((uint4 *)a0)[0x75] = (uint4)a1[5];
  ((uint4 *)a0)[0x77] = (uint4)a1[6];
  ((uint4 *)a0)[0x78] = (uint4)a1[7];
  _ZN21CCanChryslerCompassWc8Temp2StrEi(a0,0);
  _ZN21CCanChryslerCompassWc8Temp2StrEi(a0,1);
  if (!memcmp((void *)((int4)a0 + 0x10e3),a1,8))
    return;
  memcpy((void *)((int4)a0 + 0x10e3),a1,8);
  _ZN4CCan8HandleACEv(a0); // tail-call
  return;
}


// Function: CCanChryslerCompassWc::DealVer @ 0x18889c
void CCanChryslerCompassWc::DealVer(void *a0,char *a1)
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


// Function: CCanChryslerCompassWc::DealSpeedInfo @ 0x1888d4
void CCanChryslerCompassWc::DealSpeedInfo(void *a0,void *a1)
{
  ((unsigned int *)a0)[5] = 1;
  ((unsigned int *)a0)[6] = 1;
  ((int4 *)a0)[0xb] = (uint4)((uint1 *)a1)[3] + (uint4)((uint1 *)a1)[2] * 0x100;
  ((int4 *)a0)[10] = (uint4)((uint1 *)a1)[5] + (uint4)((uint1 *)a1)[4] * 0x100;
  return;
}


// Function: CCanChryslerCompassWc::DealSafeAssistInfo @ 0x1888f0
void CCanChryslerCompassWc::DealSafeAssistInfo(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x3f1] = 1;
  ((unsigned int *)a0)[0x3f2] = 1;
  ((uint4 *)a0)[0x3f6] = (*a1 & 0x1f) >> 4;
  ((uint4 *)a0)[0x406] = (uint4)(a1[1] >> 7);
  ((uint4 *)a0)[0x3fb] = (a1[1] & 0x7f) >> 6;
  ((uint4 *)a0)[0x407] = (a1[1] & 0xf) >> 3;
  ((uint4 *)a0)[0x3fe] = (a1[1] & 7) >> 2;
  ((uint4 *)a0)[0x3ef] = (a1[2] & 0x3f) >> 5;
  ((uint4 *)a0)[0x402] = (a1[2] & 0xf) >> 3;
  ((uint4 *)a0)[0x404] = (a1[2] & 3) >> 1;
  ((unsigned int *)a0)[0x3da] = 1;
  ((unsigned int *)a0)[0x3db] = 1;
  ((uint4 *)a0)[0x3df] = (a1[3] & 0x7f) >> 6;
  ((uint4 *)a0)[0x3e4] = (uint4)(a1[4] >> 7);
  ((uint4 *)a0)[0x3f0] = (a1[4] & 0x1f) >> 4;
  ((uint4 *)a0)[999] = (a1[4] & 0xf) >> 3;
  ((uint4 *)a0)[0x3eb] = (a1[5] & 0x3f) >> 5;
  ((uint4 *)a0)[0x3ed] = (a1[5] & 0xf) >> 2;
  return;
}


// Function: CCanChryslerCompassWc::DealLightMotoInfo @ 0x18898a
void CCanChryslerCompassWc::DealLightMotoInfo(int4 a0,uint1 *a1)
{
  *(unsigned int *)(a0 + 0x10a4) = 1;
  *(unsigned int *)(a0 + 0x10a8) = 1;
  *(unsigned int *)(a0 + 0x1068) = 1;
  *(unsigned int *)(a0 + 0x106c) = 1;
  *(uint4 *)(a0 + 0x10b0) = (*a1 & 0x7f) >> 6;
  *(uint4 *)(a0 + 0x10b4) = (*a1 & 0x3f) >> 5;
  *(uint4 *)(a0 + 0x10b8) = (*a1 & 0x1f) >> 4;
  *(uint4 *)(a0 + 0x10bc) = (*a1 & 0xf) >> 3;
  *(uint4 *)(a0 + 0x10c8) = *a1 & 1;
  *(uint4 *)(a0 + 0x107c) = (a1[1] & 0x1f) >> 4;
  *(uint4 *)(a0 + 0x10cc) = (a1[1] & 0xf) >> 3;
  *(uint4 *)(a0 + 0x10d0) = (a1[1] & 7) >> 2;
  *(uint4 *)(a0 + 0x1078) = (uint4)(a1[2] >> 6);
  *(uint4 *)(a0 + 0x108c) = a1[2] & 3;
  *(uint4 *)(a0 + 0x1074) = (uint4)(a1[3] >> 5);
  *(uint4 *)(a0 + 0x1090) = (a1[3] & 0x1f) >> 4;
  *(uint4 *)(a0 + 0x1094) = (a1[3] & 0xf) >> 3;
  *(uint4 *)(a0 + 0x1080) = (a1[3] & 7) >> 2;
  return;
}


// Function: CCanChryslerCompassWc::DealDoorLockInfo @ 0x188a10
void CCanChryslerCompassWc::DealDoorLockInfo(int4 a0,uint1 *a1)
{
  *(unsigned int *)(a0 + 0x1044) = 1;
  *(unsigned int *)(a0 + 0x1048) = 1;
  *(uint4 *)(a0 + 0x1064) = (*a1 & 0x7f) >> 6;
  *(uint4 *)(a0 + 0x104c) = (*a1 & 0x3f) >> 5;
  *(uint4 *)(a0 + 0x1054) = (*a1 & 0xf) >> 3;
  *(uint4 *)(a0 + 0x1058) = (*a1 & 7) >> 2;
  *(uint4 *)(a0 + 0x105c) = (*a1 & 3) >> 1;
  *(uint4 *)(a0 + 0x1060) = *a1 & 1;
  *(unsigned int *)(a0 + 0x1020) = 1;
  *(unsigned int *)(a0 + 0x1024) = 1;
  *(uint4 *)(a0 + 0x1040) = (uint4)(a1[1] >> 7);
  *(uint4 *)(a0 + 0x1028) = (a1[1] & 0x7f) >> 5;
  *(uint4 *)(a0 + 0x1030) = (a1[1] & 0xf) >> 3;
  *(uint4 *)(a0 + 0x1034) = (a1[1] & 7) >> 2;
  *(uint4 *)(a0 + 0x1038) = (a1[1] & 3) >> 1;
  *(uint4 *)(a0 + 0x103c) = a1[1] & 1;
  return;
}


// Function: CCanChryslerCompassWc::DealDWInfo @ 0x188a8a
void CCanChryslerCompassWc::DealDWInfo(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x3c8] = 1;
  ((unsigned int *)a0)[0x3c9] = 1;
  ((uint4 *)a0)[0x3ce] = (uint4)(*a1 >> 4);
  ((uint4 *)a0)[0x3ca] = *a1 & 0xf;
  ((uint4 *)a0)[0x3cb] = (uint4)a1[1];
  ((uint4 *)a0)[0x3cc] = (uint4)a1[2];
  ((uint4 *)a0)[0x3cd] = (uint4)a1[3];
  return;
}


// Function: CCanChryslerCompassWc::DealAmpInfo @ 0x188aba
void CCanChryslerCompassWc::DealAmpInfo(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x3d0] = 1;
  ((unsigned int *)a0)[0x3d1] = 1;
  ((uint4 *)a0)[0x3d2] = (uint4)*a1;
  ((uint4 *)a0)[0x3d3] = (uint4)a1[1];
  ((uint4 *)a0)[0x3d4] = (uint4)a1[2];
  ((uint4 *)a0)[0x3d5] = (uint4)a1[3];
  ((uint4 *)a0)[0x3d6] = (uint4)a1[4];
  ((uint4 *)a0)[0x3d7] = (uint4)a1[5];
  ((uint4 *)a0)[0x3d8] = (a1[6] & 7) >> 1;
  ((uint4 *)a0)[0x3d9] = a1[6] & 1;
  return;
}


// Function: CCanChryslerCompassWc::HandleCanCmd @ 0x188afe
unsigned int CCanChryslerCompassWc::HandleCanCmd(void *a0,void *a1,unsigned int a2,unsigned int a3)
{
  uint1 v1;
  int4 v2; // r1
  
  v2 = (int4)a1 + 4;
  ((uint4 *)a0)[0x3bf] = (uint4)((uint1 *)a1)[2];
  v1 = ((uint1 *)a1)[3];
  if (v1 != 0x41) { // branch-flip
    if (0x42 <= v1) { // branch-flip
      if (v1 != 0x62) { // branch-flip
        if (99 <= v1) { // branch-flip
          if (v1 != 0xc1) { // branch-flip
            if (v1 != 0xf0) { // branch-flip
              if (v1 == 0xa6)
                _ZN21CCanChryslerCompassWc11DealAmpInfoEPh(a0,v2);
            }
            else {
              _ZN21CCanChryslerCompassWc7DealVerEPh(a0,v2,0xf0);
            }
          }
          else {
            _ZN21CCanChryslerCompassWc10DealDWInfoEPh(a0,v2);
          }
        }
        else if (v1 != 0x43) { // branch-flip
          if (v1 == 0x60)
            _ZN21CCanChryslerCompassWc16DealDoorLockInfoEPh(a0,v2);
        }
        else {
          _ZN21CCanChryslerCompassWc18DealSafeAssistInfoEPh(a0,v2);
        }
      }
      else {
        _ZN21CCanChryslerCompassWc17DealLightMotoInfoEPh(a0,v2);
      }
    }
    else if (v1 != 0x21) { // branch-flip
      if (0x22 <= v1) { // branch-flip
        if (v1 != 0x31) { // branch-flip
          if (v1 != 0x32) { // branch-flip
            if (v1 == 0x22)
              _ZN21CCanChryslerCompassWc10DealEcdKeyEha(a0,(uint1)((char *)a1)[4],(int4)((char *)a1)[5]);
          }
          else {
            _ZN21CCanChryslerCompassWc13DealSpeedInfoEPh(a0,v2);
          }
        }
        else {
          _ZN21CCanChryslerCompassWc6DealACEPh(a0,v2);
        }
      }
      else if (v1 != 0x11) { // branch-flip
        if (v1 == 0x12)
          _ZN21CCanChryslerCompassWc12DealDoorInfoEPh(a0,v2);
      }
      else {
        _ZN21CCanChryslerCompassWc12DealBaseInfoEPh(a0,v2,0x11);
      }
    }
    else {
      _ZN21CCanChryslerCompassWc10DealPanKeyEhh(a0,(uint1)((char *)a1)[4],(uint1)((char *)a1)[5]);
    }
  }
  else {
    _ZN21CCanChryslerCompassWc9DealRadarEPh(a0,v2,a1,0x41,a3);
  }
  return 1;
}


// Function: CCanChryslerCompassWc::TimeSet @ 0x188ba8
void CCanChryslerCompassWc::TimeSet(int4 *a0,unsigned int a1)
{
  int4 *v1;
  int4 v10; // stack - 0x14
  int2 v2 [8]; // stack - 0x30
  char v3 [3]; // stack - 0x20
  unsigned long long v4;
  char v5; // stack - 0x1d
  char v6; // stack - 0x1c
  char v7; // stack - 0x1b
  char v8; // stack - 0x1a
  char v9; // stack - 0x17
  
  v1 = dat_252818;
  v10 = *dat_252818;
  v4 = _Z12GetTickCountv(a0,a1);
  if (a0[0x43d] + 800U <= (uint4)v4) {
    a0[0x43d] = _Z12GetTickCountv((uint4)v4,(int4)((uint8)v4 >> 0x20));
    memset(v2,0,0x10);
    _Z12GetLocalTimeP11_SYSTEMTIME(v2);
    v3[0] = 0;
    v5 = 0;
    v6 = 0;
    v7 = 1;
    if (100 <= (uint2)(v2[0] - 2000U)) // branch-flip
      v8 = '\0';
    else {
      v8 = (char)v2[0] + '0';
    }
    v9 = 2;
    (**(code **)(*a0 + 0x2c))(a0,0xcb,v3,10);
  }
  if (v10 == *v1)
    return;
  __stack_chk_fail(); // no-return
}


// Function: CCanChryslerCompassWc::DealCarType @ 0x188c58
void CCanChryslerCompassWc::DealCarType(int4 *a0,unsigned int a1)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT22(v2,5);
  (**(code **)(*a0 + 0x2c))(a0,0x24,&v1,2,a0);
  return;
}


// Function: CCanChryslerCompassWc::SendCompass @ 0x188c74
unsigned long long CCanChryslerCompassWc::SendCompass(int4 *a0,unsigned int a1,unsigned int a2)
{
  int4 *v1;
  uint4 v2; // r0
  char v3; // stack - 0x1c
  char v4; // stack - 0x1b
  unsigned short v5; // stack - 0x1a
  unsigned int v6; // stack - 0x18
  int4 v7; // stack - 0x14
  
  v1 = dat_252818;
  v5 = (unsigned short)((uint4)a1 >> 0x10);
  v4 = (char)((uint4)a1 >> 8);
  v3 = (char)a1;
  v7 = *dat_252818;
  v6 = a2;
  v2 = _Z12GetTickCountv(a0,a1);
  if (v2 > a0[0x43e] + 900U) {
    a0[0x43e] = v2;
    _Z15Can_GetNaviInfoR12Can_NaviInfo(&a0[0x1fc]);
    v2 = a0[0x200];
    v5 = 0;
    v4 = 0;
    v6 = 0;
    v3 = 1;
    if (0x10 <= v2) {
      if (0x3c <= v2 - 0x10) { // branch-flip
        if (0x1e <= v2 - 0x4c) { // branch-flip
          if (0x3c <= v2 - 0x6a) { // branch-flip
            if (0x1e <= v2 - 0xa6) { // branch-flip
              if (0x3c <= v2 - 0xc4) { // branch-flip
                if (0x1e <= v2 - 0x100) { // branch-flip
                  if (0x3b >= v2 - 0x11e)
                    v4 = 7;
                }
                else {
                  v4 = 6;
                }
              }
              else {
                v4 = 5;
              }
            }
            else {
              v4 = 4;
            }
          }
          else {
            v4 = 3;
          }
        }
        else {
          v4 = 2;
        }
      }
      else {
        v4 = 1;
      }
    }
    (**(code **)(*a0 + 0x2c))(a0,0x9d,&v3,2);
  }
  if (v7 != *v1)
    __stack_chk_fail(); // no-return
  return CONCAT26(v5,CONCAT15(v4,CONCAT14(v3,a0)));
}


// Function: CCanChryslerCompassWc::SendSrc @ 0x188d30
void CCanChryslerCompassWc::SendSrc(int4 *a0)
{
  char v1;
  int4 *v2;
  int4 v3; // r0
  char *v4;
  char v5 [20];
  char v6; // stack - 0x3c
  int4 v7; // stack - 0x14
  
  v2 = dat_252818;
  v7 = *dat_252818;
  memset(&v6,0,0x28);
  memset(v5,0,0x14);
  v3 = _Z13Can_GetUIModev();
  switch(v3) {
    case 1:
      _ZN4CCan12GetRadioInfoEv(a0);
      if (4 <= *(uint1 *)&a0[0x32a]) { // branch-flip
        v6 = '\x04';
        sprintf(v5,"%dKHZ",a0[0x32b]);
      }
      else {
        v6 = '\x01';
        sprintf(v5,"%.2fMHZ",SUB84((float8)(uint4)a0[0x32b] / 100.0,0),(int4)(((union { double from; unsigned long long to; }){ .from = (float8)(uint4)a0[0x32b] / 100.0 }).to >> 0x20));
      }
      break;
    case 2:
    case 3:
    case 4:
      v6 = '\r';
      if ((v3 != 3) && (v6 = '\x06', v3 == 4))
        v6 = '\x0e';
      _ZN4CCan12GetMediaInfoEv(a0);
      if ((*(char *)&a0[0x1ee]) && (a0[0x1f1]))
        sprintf(v5,"%02d:%02d",(uint4)((uint1 *)a0)[0x7c9],(uint4)((uint1 *)a0)[0x7ca]);
      break;
    case 5:
      v6 = '\n';
      break;
    default:
      v6 = '\f';
    
  }
  v3 = 0;
  v4 = &v6;
  do {
    v1 = v5[v3];
    v3 += 1;
    v4[1] = '\0';
    v4 = &v4[2];
    *v4 = v1;
  } while (v3 != 0x12);
  (**(code **)(*a0 + 0x2c))(a0,0x95,&v6,0x25);
  if (v7 != *v2)
    __stack_chk_fail(); // no-return
  return;
}


// Function: CCanChryslerCompassWc::SendSourceInfo @ 0x188e50
unsigned int CCanChryslerCompassWc::SendSourceInfo(unsigned int a0)
{
  _ZN21CCanChryslerCompassWc7TimeSetEv(a0);
  _ZN21CCanChryslerCompassWc7SendSrcEv(a0);
  _ZN21CCanChryslerCompassWc11SendCompassEv(a0);
  return 0;
}


// Function: CCanChryslerCompassWc::Start @ 0x188e9e
unsigned int CCanChryslerCompassWc::Start(unsigned int a0,unsigned int a1)
{
  _ZN21CCanChryslerCompassWc11DealCarTypeEv(a0,a1);
  _Z5Sleepi(10);
  _ZN21CCanChryslerCompassWc5QueryEhh(a0,1,0);
  _Z5Sleepi(10);
  return 0;
}

