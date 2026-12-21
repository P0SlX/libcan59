// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanBaicHsS6Wc::AirKey @ 0x192048
void CCanBaicHsS6Wc::AirKey(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x6b,a1,a2,a3);
  return;
}


// Function: CCanBaicHsS6Wc::CarSet @ 0x19205a
void CCanBaicHsS6Wc::CarSet(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x6c,a1,a2,a3);
  return;
}


// Function: CCanBaicHsS6Wc::YbSet @ 0x192036
void CCanBaicHsS6Wc::YbSet(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x6d,a1,a2,a3);
  return;
}


// Function: CCanBaicHsS6Wc::Query @ 0x19206c
void CCanBaicHsS6Wc::Query(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x38))(a0,0x6a,a1,a2,a3,a1);
  return;
}


// Function: CCanBaicHsS6Wc::CameraSet @ 0x19209e
void CCanBaicHsS6Wc::CameraSet(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0xf2,a1,a2,a3);
  return;
}


// Function: CCanBaicHsS6Wc::CCanBaicHsS6Wc @ 0x1914f8
unsigned int * CCanBaicHsS6Wc::CCanBaicHsS6Wc(unsigned int *a0)
{
  _ZN12CCanType5AA5C2Ev(a0);
  *a0 = 0x24d0d0;
  _ZN4CCan10SetCanTypeEj(a0,0xc5);
  a0[0x109] = 1;
  a0[0x10b] = 1;
  a0[0x108] = 1;
  *(char *)&a0[0x400] = 0;
  memset((void *)((int4)a0 + 0x1001),0,0xf);
  memset(&a0[0x3c8],0,0x1c);
  memset(&a0[0x3cf],0,0x1c);
  memset(&a0[0x3d6],0,0x3c);
  memset(&a0[0x3e5],0,0x3c);
  memset(&a0[0x3f4],0,0x18);
  memset(&a0[0x3fa],0,0x18);
  a0[0x404] = 0;
  a0[0x405] = 0;
  *(char *)&a0[0x469] = 0;
  ((char *)a0)[0x11a5] = 0;
  ((unsigned short *)a0)[0x8d3] = 0;
  a0[0x46a] = 0;
  return a0;
}


// Function: CCanBaicHsS6Wc::Stop @ 0x1914c4
unsigned int CCanBaicHsS6Wc::Stop(void)
{
  return 0;
}


// Function: CCanBaicHsS6Wc::~CCanBaicHsS6Wc @ 0x1914c8
unsigned int * CCanBaicHsS6Wc::~CCanBaicHsS6Wc(unsigned int *a0)
{
  *a0 = 0x24d0d0;
  _ZN12CCanType5AA5D2Ev(a0);
  return a0;
}


// Function: CCanBaicHsS6Wc::~CCanBaicHsS6Wc @ 0x1914e4
unsigned int CCanBaicHsS6Wc::~CCanBaicHsS6Wc(unsigned int a0)
{
  _ZN14CCanBaicHsS6WcD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanBaicHsS6Wc::DealBaseInfo @ 0x1915ac
void CCanBaicHsS6Wc::DealBaseInfo(void *a0,void *a1) // return-dupe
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
  if (v4 <= 100)
    v3 = *(int4 *)(v4 * 4 + 0x2445dc);
  v5 = ((uint1 *)a1)[3];
  v4 = dat_25bea4;
  v2 = dat_25bea4;
  if (((dat_25bea4 != v5) && (v2 = v5, v3)) && (v5 == 1)) {
    dat_25bea4 = v5;
    v8 = _ZN4CCan15HandleKeyDirectEi(a0);
    v3 = (int4)((uint8)v8 >> 0x20);
    v4 = (uint4)v8;
    v2 = dat_25bea4;
  }
  dat_25bea4 = v2;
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
    if (-0x21c <= v7) goto label_191622;
    v6 = 0xfde4;
  }
  ((unsigned short *)a0)[0x221] = v6;
label_191622:
  v7 = ((int2 *)a0)[0x221] << 1;
  ((int2 *)a0)[0x221] = v7;
  if (v7 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v7;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanBaicHsS6Wc::DealVehicleStatus @ 0x19164c
void CCanBaicHsS6Wc::DealVehicleStatus(void *a0,void *a1)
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
  if (*(uint1 *)((int4)a0 + 0x1000) != v1) {
    *(uint1 *)((int4)a0 + 0x1000) = v1;
    _ZN4CCan7GotoWinEi(a0,0x80); // tail-call
    return;
  }
  return;
}


// Function: CCanBaicHsS6Wc::CalcRadar @ 0x1916ac
char CCanBaicHsS6Wc::CalcRadar(unsigned int a0,int4 a1)
{
  uint4 v1; // r2
  
  v1 = a1 - 1U & 0xff;
  if (v1 <= 2)
    return *(char *)(v1 + 0x244770);
  return 0;
}


// Function: CCanBaicHsS6Wc::DealRadar @ 0x1916c8
void CCanBaicHsS6Wc::DealRadar(void *a0,char *a1)
{
  char v1;
  
  memset((void *)((int4)a0 + 0x2f8),0,0x1c);
  ((unsigned int *)a0)[0xbe] = 1;
  ((unsigned int *)a0)[0xbf] = 1;
  ((unsigned int *)a0)[0xc4] = _Z12GetTickCountv();
  if (a1[10]) {
    v1 = *a1;
    ((unsigned int *)a0)[0xc0] = _ZN14CCanBaicHsS6Wc9CalcRadarEh(a0,(uint1)v1);
    v1 = a1[1];
    ((unsigned int *)a0)[0xc1] = _ZN14CCanBaicHsS6Wc9CalcRadarEh(a0,(uint1)v1);
    v1 = a1[2];
    ((unsigned int *)a0)[0xc2] = _ZN14CCanBaicHsS6Wc9CalcRadarEh(a0,(uint1)v1);
    v1 = a1[3];
    ((unsigned int *)a0)[0xc3] = _ZN14CCanBaicHsS6Wc9CalcRadarEh(a0,(uint1)v1);
  }
  memset((void *)((int4)a0 + 0x2dc),0,0x1c);
  ((unsigned int *)a0)[0xb7] = 1;
  ((unsigned int *)a0)[0xb8] = 1;
  ((unsigned int *)a0)[0xbd] = _Z12GetTickCountv();
  if (a1[10]) {
    v1 = a1[4];
    ((unsigned int *)a0)[0xb9] = _ZN14CCanBaicHsS6Wc9CalcRadarEh(a0,(uint1)v1);
    v1 = a1[5];
    ((unsigned int *)a0)[0xba] = _ZN14CCanBaicHsS6Wc9CalcRadarEh(a0,(uint1)v1);
    v1 = a1[6];
    ((unsigned int *)a0)[0xbb] = _ZN14CCanBaicHsS6Wc9CalcRadarEh(a0,(uint1)v1);
    v1 = a1[7];
    ((unsigned int *)a0)[0xbc] = _ZN14CCanBaicHsS6Wc9CalcRadarEh(a0,(uint1)v1);
  }
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanBaicHsS6Wc::Temp2Str @ 0x191780
unsigned int CCanBaicHsS6Wc::Temp2Str(void *a0,int4 a1,unsigned int a2,unsigned int a3)
{
  char *v1; // r0
  char *v2; // r1
  int4 v3; // r2
  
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
  if (v3 != 0xfe) { // branch-flip
    if (v3 != 0xff) {
      sprintf(v1,"%.1f℃",SUB84((float8)(int8)v3 * 0.5,0),(int4)(((union { double from; unsigned long long to; }){ .from = (float8)(int8)v3 * 0.5 }).to >> 0x20),a3);
      return 0;
    }
    v2 = "HI";
  }
  else {
    v2 = "LO";
  }
  strcpy(v1,v2);
  return 0;
}


// Function: CCanBaicHsS6Wc::DealAC @ 0x1917ec
void CCanBaicHsS6Wc::DealAC(void *a0,uint1 *a1)
{
  uint1 v1;
  
  memset((void *)((int4)a0 + 0x450),0,0x10);
  if (0xc <= ((int4 *)a0)[0x3bf]) {
    ((unsigned int *)a0)[0x114] = 1;
    ((unsigned int *)a0)[0x115] = 1;
    ((int4 *)a0)[0x116] = (uint4)a1[0xb] * 5 + -400;
  }
  memset((void *)((int4)a0 + 0x184),0,0x158);
  ((uint1 **)a0)[0x246] = a1;
  ((unsigned int *)a0)[0x61] = 1;
  ((uint4 *)a0)[0x62] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[0x6b] = (*a1 & 0x3f) >> 5;
  ((uint4 *)a0)[0x66] = (*a1 & 0xf) >> 3;
  ((uint1 **)a0)[0x246] = &a1[1];
  ((uint4 *)a0)[99] = (a1[1] & 0x7f) >> 6;
  ((uint4 *)a0)[0x88] = (a1[1] & 0x3f) >> 5;
  ((uint4 *)a0)[100] = (a1[1] & 0x1f) >> 4;
  ((uint1 **)a0)[0x246] = &a1[2];
  ((uint4 *)a0)[0x69] = (a1[2] & 0x3f) >> 5;
  ((uint4 *)a0)[0x6c] = (a1[2] & 0x1f) >> 4;
  ((uint4 *)a0)[0x7a] = (a1[2] & 0xf) >> 2;
  ((uint4 *)a0)[0x79] = a1[2] & 3;
  v1 = a1[4];
  if (v1 != 3) { // branch-flip
    if (v1 != 5) { // branch-flip
      if (v1 != 6) {
        if (v1 == 0xb) {
          ((unsigned int *)a0)[0x6f] = 1;
          goto label_1918d8;
        }
        if (v1 != 0xc) goto label_1918d8;
        ((unsigned int *)a0)[0x6f] = 1;
        goto label_1918d4;
      }
    }
    else {
      ((unsigned int *)a0)[0x74] = 1;
    }
    ((unsigned int *)a0)[0x73] = 1;
  }
  else {
label_1918d4:
    ((unsigned int *)a0)[0x74] = 1;
  }
label_1918d8:
  ((uint4 *)a0)[0x75] = a1[5] & 0xf;
  ((uint4 *)a0)[0x77] = (uint4)a1[6];
  ((uint4 *)a0)[0x78] = (uint4)a1[7];
  _ZN14CCanBaicHsS6Wc8Temp2StrEi(a0,0);
  _ZN14CCanBaicHsS6Wc8Temp2StrEi(a0,1);
  if (!memcmp((void *)((int4)a0 + 0x1001),a1,8))
    return;
  memcpy((void *)((int4)a0 + 0x1001),a1,8);
  _ZN4CCan8HandleACEv(a0); // tail-call
  return;
}


// Function: CCanBaicHsS6Wc::DealVer @ 0x191926
void CCanBaicHsS6Wc::DealVer(void *a0,char *a1)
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


// Function: CCanBaicHsS6Wc::DealAirSet @ 0x19195e
void CCanBaicHsS6Wc::DealAirSet(void *a0,uint1 *a1)
{
  uint1 v1;
  
  ((uint1 **)a0)[0x246] = a1;
  ((char *)a0)[0xf20] = 1;
  ((char *)a0)[0xf21] = 1;
  ((uint4 *)a0)[0x3c9] = (*a1 & 0x3f) >> 5;
  ((uint4 *)a0)[0x3ca] = (*a1 & 0x1f) >> 4;
  ((uint4 *)a0)[0x3cb] = (*a1 & 0xf) >> 3;
  ((uint4 *)a0)[0x3cc] = (*a1 & 7) >> 2;
  ((uint4 *)a0)[0x3cd] = (*a1 & 3) >> 1;
  v1 = *a1;
  ((char *)a0)[0xf3c] = 1;
  ((char *)a0)[0xf3d] = 1;
  ((uint1 **)a0)[0x246] = &a1[1];
  ((uint4 *)a0)[0x3ce] = v1 & 1;
  ((uint4 *)a0)[0x3d0] = (uint4)(a1[1] >> 7);
  ((uint4 *)a0)[0x3d1] = (a1[1] & 0x7f) >> 4;
  ((uint4 *)a0)[0x3d2] = (a1[1] & 0xf) >> 3;
  ((uint4 *)a0)[0x3d3] = (a1[1] & 7) >> 2;
  ((uint4 *)a0)[0x3d4] = (a1[1] & 3) >> 1;
  ((uint4 *)a0)[0x3d5] = a1[1] & 1;
  return;
}


// Function: CCanBaicHsS6Wc::DealCarData @ 0x1919f4
void CCanBaicHsS6Wc::DealCarData(void *a0,void *a1)
{
  ((unsigned int *)a0)[5] = 1;
  ((unsigned int *)a0)[6] = 1;
  ((int4 *)a0)[0xb] = (uint4)((uint1 *)a1)[3] + (uint4)((uint1 *)a1)[2] * 0x100;
  ((int4 *)a0)[10] = (uint4)((uint1 *)a1)[5] + (uint4)((uint1 *)a1)[4] * 0x100;
  return;
}


// Function: CCanBaicHsS6Wc::DealSet @ 0x191a10
void CCanBaicHsS6Wc::DealSet(void *a0,uint1 *a1)
{
  ((uint1 **)a0)[0x246] = a1;
  ((char *)a0)[0xf58] = 1;
  ((char *)a0)[0xf59] = 1;
  ((uint4 *)a0)[0x3d7] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[0x3d8] = (*a1 & 0x3f) >> 5;
  ((uint4 *)a0)[0x3d9] = (*a1 & 0x1f) >> 4;
  ((uint4 *)a0)[0x3da] = (*a1 & 0xf) >> 3;
  ((uint4 *)a0)[0x3db] = (*a1 & 7) >> 2;
  ((uint4 *)a0)[0x3dc] = (*a1 & 3) >> 1;
  ((uint4 *)a0)[0x3dd] = *a1 & 1;
  ((uint1 **)a0)[0x246] = &a1[1];
  ((uint4 *)a0)[0x3de] = (a1[1] & 0x7f) >> 6;
  ((uint4 *)a0)[0x3df] = (a1[1] & 0x3f) >> 5;
  ((uint4 *)a0)[0x3e0] = (a1[1] & 0x1f) >> 4;
  ((uint4 *)a0)[0x3e1] = (a1[1] & 0xf) >> 3;
  ((uint4 *)a0)[0x3e2] = (a1[1] & 7) >> 2;
  ((uint4 *)a0)[0x3e3] = (a1[1] & 3) >> 1;
  ((uint4 *)a0)[0x3e4] = a1[1] & 1;
  ((uint1 **)a0)[0x246] = &a1[2];
  ((char *)a0)[0xf94] = 1;
  ((char *)a0)[0xf95] = 1;
  ((uint4 *)a0)[1000] = (uint4)(a1[2] >> 5);
  ((uint4 *)a0)[0x3e9] = (a1[2] & 0x1f) >> 2;
  ((uint4 *)a0)[0x3eb] = (a1[2] & 3) >> 1;
  ((uint4 *)a0)[0x3ec] = a1[2] & 1;
  ((uint1 **)a0)[0x246] = &a1[3];
  ((uint4 *)a0)[0x3f0] = (uint4)(a1[3] >> 7);
  ((uint4 *)a0)[0x3f1] = (a1[3] & 0x7f) >> 6;
  ((uint4 *)a0)[0x3f2] = (a1[3] & 0x3f) >> 5;
  ((uint4 *)a0)[0x3f3] = (a1[3] & 0x1f) >> 4;
  ((uint4 *)a0)[0x3e6] = (a1[3] & 0xf) >> 2;
  ((uint4 *)a0)[999] = (a1[3] & 3) >> 1;
  ((uint4 *)a0)[0x3ea] = a1[3] & 1;
  ((uint1 **)a0)[0x246] = &a1[4];
  ((uint4 *)a0)[0x3ed] = (a1[4] & 7) >> 2;
  ((uint4 *)a0)[0x3ee] = (a1[4] & 3) >> 1;
  ((uint4 *)a0)[0x3ef] = a1[4] & 1;
  return;
}


// Function: CCanBaicHsS6Wc::DealYbet @ 0x191b54
void CCanBaicHsS6Wc::DealYbet(void *a0,uint1 *a1)
{
  uint1 v1;
  
  ((uint1 **)a0)[0x246] = a1;
  ((char *)a0)[0xfd0] = 1;
  ((char *)a0)[0xfd1] = 1;
  ((uint4 *)a0)[0x3f5] = (*a1 & 0x1f) >> 4;
  ((uint4 *)a0)[0x3f6] = (*a1 & 0xf) >> 3;
  ((uint4 *)a0)[0x3f7] = (*a1 & 7) >> 2;
  ((uint4 *)a0)[0x3f8] = (*a1 & 3) >> 1;
  v1 = *a1;
  ((char *)a0)[0xfe8] = 1;
  ((char *)a0)[0xfe9] = 1;
  ((uint1 **)a0)[0x246] = &a1[1];
  ((uint4 *)a0)[0x3f9] = v1 & 1;
  ((uint4 *)a0)[0x3fb] = (a1[1] & 0x3f) >> 5;
  ((uint4 *)a0)[0x3fc] = (a1[1] & 0x1f) >> 4;
  ((uint4 *)a0)[0x3fd] = (a1[1] & 0xf) >> 3;
  ((uint4 *)a0)[0x3fe] = (a1[1] & 7) >> 2;
  ((uint4 *)a0)[0x3ff] = a1[1] & 3;
  return;
}


// Function: CCanBaicHsS6Wc::HandleCanCmd @ 0x191bd8
unsigned int CCanBaicHsS6Wc::HandleCanCmd(void *a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x12
{
  uint1 v1;
  uint1 v2;
  int4 v3; // r1
  
  v1 = ((uint1 *)a1)[2];
  v3 = (int4)a1 + 4;
  ((uint4 *)a0)[0x3bf] = (uint4)v1;
  v2 = ((uint1 *)a1)[3];
  if (v2 == 0x41) {
    _ZN14CCanBaicHsS6Wc9DealRadarEPh(a0,v3,(uint4)v1,0x41,a3);
    return 1;
  }
  if (0x41 < v2) {
    if (v2 == 0x67) {
      _ZN14CCanBaicHsS6Wc7DealSetEPh(a0,v3);
      return 1;
    }
    if (v2 <= 0x67) {
      if (v2 != 0x66)
        return 1;
      _ZN14CCanBaicHsS6Wc10DealAirSetEPh(a0,v3);
      return 1;
    }
    if (v2 == 0x68) {
      _ZN14CCanBaicHsS6Wc8DealYbetEPh(a0,v3);
      return 1;
    }
    if (v2 != 0xf0)
      return 1;
    _ZN14CCanBaicHsS6Wc7DealVerEPh(a0,v3,0xf0);
    return 1;
  }
  if (v2 == 0x12) {
    _ZN14CCanBaicHsS6Wc17DealVehicleStatusEPh(a0,v3);
    return 1;
  }
  if (v2 <= 0x12) {
    if (v2 != 0x11)
      return 1;
    _ZN14CCanBaicHsS6Wc12DealBaseInfoEPh(a0,v3,0x11);
    return 1;
  }
  if (v2 == 0x31) {
    _ZN14CCanBaicHsS6Wc6DealACEPh(a0,v3);
    return 1;
  }
  if (v2 != 0x32)
    return 1;
  _ZN14CCanBaicHsS6Wc11DealCarDataEPh(a0,v3);
  return 1;
}


// Function: CCanBaicHsS6Wc::SendSrcInfo @ 0x191c50
unsigned int CCanBaicHsS6Wc::SendSrcInfo(int4 *a0,unsigned int a1)
{
  int4 *v1;
  float8 v10; // d7
  int4 v11; // stack - 0x1c
  uint4 v2; // r0
  char *v3; // r0
  int4 v4; // r0
  unsigned int v5; // r0
  code *v6; // r7
  char v7 [20]; // stack - 0xfc
  char v8 [204];
  char v9 [8];
  
  v1 = dat_252818;
  v11 = *dat_252818;
  v2 = _Z12GetTickCountv(a0,a1);
  if (a0[0x405] + 800U <= v2) { // branch-flip
    a0[0x405] = v2;
    v4 = 0;
    do {
      v7[v4] = ' ';
      v4 += 1;
    } while (v4 != 0x14);
    memset(v8,0,0xcc);
    _Z13Can_GetBtInfoR9CanBTInfo(v8);
    if (*(char *)&a0[0x2f4] != '\x04') { // branch-flip
      memcpy(v9,&dat_244773,7);
      v4 = _Z13Can_GetUIModev();
      switch(v4) {
        case 1:
          _ZN4CCan12GetRadioInfoEv(a0);
          v7[0] = v9[*(uint1 *)&a0[0x32a] & 7];
          v7[1] = 0x30;
          v7[2] = '0';
          if (((char *)a0)[0xca9])
            v7[2] = ((char *)a0)[0xca9] + '0';
          if (4 <= *(uint1 *)&a0[0x32a]) // branch-flip
            sprintf(&v7[4],"%d      ");
          else {
            if (10000 <= (uint4)a0[0x32b]) // branch-flip
              v3 = &v7[4];
            else {
              v3 = &v7[5];
            }
            v10 = (float8)(uint4)a0[0x32b] / 100.0;
            sprintf(v3,"%.1f    ",SUB84(v10,0),(int4)(((union { double from; unsigned long long to; }){ .from = v10 }).to >> 0x20));
          }
          break;
        case 2:
        case 3:
        case 4:
          v7[0] = '\a';
          if ((v4 != 2) && (v7[0] = '\r', v4 != 3))
            v7[0] = '\x0e';
          _ZN4CCan12GetMediaInfoEv(a0);
          if ((*(char *)&a0[0x1ee]) && (a0[0x1f1]))
            sprintf(&v7[1],"%03d %02d%02d    ",(uint4)*(uint2 *)&a0[0x1f0],(uint4)((uint1 *)a0)[0x7c9],(uint4)((uint1 *)a0)[0x7ca]);
          break;
        case 5:
          v7[0] = '\x85';
          break;
        default:
          v7[0] = '\f';
        
      }
      v6 = *(code **)(*a0 + 0x2c);
      v5 = 0xd;
    }
    else {
      v7[0] = '\n';
      v6 = *(code **)(*a0 + 0x2c);
      v5 = 0xe;
    }
    (*v6)(a0,0x91,v7,v5);
    v5 = 1;
  }
  else {
    v5 = 0;
  }
  if (v11 == *v1)
    return v5;
  __stack_chk_fail(); // no-return
}


// Function: CCanBaicHsS6Wc::TimeSet @ 0x191df0
void CCanBaicHsS6Wc::TimeSet(int4 *a0,unsigned int a1)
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
  if (a0[0x404] + 800U <= (uint4)v4) {
    a0[0x404] = _Z12GetTickCountv((uint4)v4,(int4)((uint8)v4 >> 0x20));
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


// Function: CCanBaicHsS6Wc::SendID3 @ 0x191ea0
unsigned int CCanBaicHsS6Wc::SendID3(int4 *a0,int4 a1,unsigned int a2)
{
  int4 *v1;
  unsigned int v2; // r1
  code *v3; // r5
  char v4 [72];
  int4 v5; // stack - 0x1c
  
  v1 = dat_252818;
  v5 = *dat_252818;
  memset(v4,0,0x46);
  memset(v4,0,0x46);
  _Z8ucsncpyhPcPKtj(v4,a2,0x10);
  if (a1) { // branch-flip
    if ((a1 == 1) || (a1 != 2)) goto label_191ef4;
    v2 = 0x94;
    v3 = *(code **)(*a0 + 0x2c);
  }
  else {
    v2 = 0x92;
    v3 = *(code **)(*a0 + 0x2c);
  }
  (*v3)(a0,v2,v4,0x20);
label_191ef4:
  if (v5 != *v1)
    __stack_chk_fail(); // no-return
  return 0;
}


// Function: CCanBaicHsS6Wc::SendID3Info @ 0x191f0c
unsigned int CCanBaicHsS6Wc::SendID3Info(void *a0)
{
  uint4 v1; // r0
  unsigned long long v10;
  uint4 v2; // r0
  char v3; // r1
  char v4;
  char *v5;
  char v6 [40];
  char v7 [130];
  char v8 [130];
  char v9 [132];
  
  if (!((int4 *)a0)[0x2d1])
    return 0;
  v1 = _Z13Can_GetUIModev();
  if (*(int4 *)((int4)a0 + 0x11a0) != v1) {
    ((char *)a0)[0x11a4] = 0;
    ((char *)a0)[0x11a5] = 0;
    *(int4 *)((int4)a0 + 0x11a0) = v1;
  }
  if (3 <= (uint4)(v1 - 2U))
    return 0;
  v10 = _ZN4CCan12GetMediaInfoEv(a0);
  v2 = _Z12GetTickCountv((int4)v10,(int4)((uint8)v10 >> 0x20));
  if (v2 < ((int4 *)a0)[0x46a] + 300U)
    return 0;
  ((uint4 *)a0)[0x46a] = v2;
  memset(v6,0,0x28);
  memset(v7,0,0x186);
  memset(v7,0,0x186);
  (*((code **)a0)[0x2d1])(v7);
  if ((memcmp((void *)((int4)a0 + 0x1018),v7,0x186)) || (((int2 *)a0)[0x3e0] != ((int2 *)a0)[0x8d3])) {
    memcpy((void *)((int4)a0 + 0x1018),v7,0x186);
    ((char *)a0)[0x11a5] = 0;
    ((char *)a0)[0x11a4] = 0;
    ((unsigned short *)a0)[0x8d3] = ((unsigned short *)a0)[0x3e0];
  }
  if (3 <= ((uint1 *)a0)[0x11a5])
    return 0;
  __aeabi_uidivmod((uint1)((char *)a0)[0x11a4],3);
  if (v3 != '\x01') { // branch-flip
    if (v3 == '\x02') {
      _ZN14CCanBaicHsS6Wc7SendID3EhPKt(a0,2,v9);
      ((char *)a0)[0x11a5] = ((char *)a0)[0x11a5] + '\x01';
      goto label_192006;
    }
    v4 = 0;
    v5 = v7;
  }
  else {
    v5 = v8;
    v4 = 1;
  }
  _ZN14CCanBaicHsS6Wc7SendID3EhPKt(a0,(uint1)v4,v5);
label_192006:
  ((char *)a0)[0x11a4] = ((char *)a0)[0x11a4] + '\x01';
  return 1;
}


// Function: CCanBaicHsS6Wc::SendSourceInfo @ 0x19201e
unsigned int CCanBaicHsS6Wc::SendSourceInfo(unsigned int a0)
{
  _ZN14CCanBaicHsS6Wc11SendSrcInfoEv(a0);
  _ZN14CCanBaicHsS6Wc11SendID3InfoEv(a0);
  _ZN14CCanBaicHsS6Wc7TimeSetEv(a0);
  return 0;
}


// Function: CCanBaicHsS6Wc::CarTypeSet @ 0x192082
void CCanBaicHsS6Wc::CarTypeSet(int4 *a0,unsigned int a1)
{
  (**(code **)(*a0 + 0x34))(a0,0x24,a1,0xc);
  return;
}


// Function: CCanBaicHsS6Wc::Start @ 0x192092
unsigned int CCanBaicHsS6Wc::Start(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  _ZN14CCanBaicHsS6Wc10CarTypeSetEh(a0,4,a2,a3,a3);
  return 0;
}

