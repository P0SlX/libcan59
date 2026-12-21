// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanMzdWc::CarSet @ 0x183f6a
void CCanMzdWc::CarSet(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3,char a4)
{
  (**(code **)(*a0 + 0x3c))(a0,0x7e,a1,a2,a3,(uint1)a4);
  return;
}


// Function: CCanMzdWc::ClockSet @ 0x183fe0
void CCanMzdWc::ClockSet(int4 a0,char a1,int4 a2)
{
  if (!a2)
    a1 = 0;
  *(char *)(a0 + 0x1347) = a1;
  return;
}


// Function: CCanMzdWc::AmpSet @ 0x183f86
void CCanMzdWc::AmpSet(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0xad,a1,a2,a3);
  return;
}


// Function: CCanMzdWc::CdCmd @ 0x183fee
void CCanMzdWc::CdCmd(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0xf2,a1,a2,a3);
  return;
}


// Function: CCanMzdWc::Query @ 0x183f98
void CCanMzdWc::Query(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x38))(a0,0x6a,a1,a2,a3,a1);
  return;
}


// Function: CCanMzdWc::CCanMzdWc @ 0x183128
unsigned int * CCanMzdWc::CCanMzdWc(unsigned int *a0)
{
  _ZN12CCanType5AA5C2Ev(a0);
  *a0 = 0x24c470;
  _ZN4CCan10SetCanTypeEj(a0,0xa4);
  _ZN4CCan13SetSubTypeMaxEj(a0,0x10);
  *(char *)&a0[0x4cf] = 0;
  a0[0x109] = 1;
  a0[0x10b] = 1;
  a0[0x108] = 1;
  ((char *)a0)[0x133d] = 0;
  ((char *)a0)[0x133e] = 0;
  memset(&a0[0x4d3],0,4);
  memset((void *)((int4)a0 + 0x133f),0,8);
  memset(&a0[0x4b4],0,0x28);
  memset(&a0[0x4be],0,0x44);
  memset(&a0[0x3c8],0,0xf8);
  memset(&a0[0x406],0,0xf8);
  memset(&a0[0x444],0,0xc);
  ((char *)a0)[0x1347] = 0;
  a0[0x4d2] = 0;
  memset(&a0[0x447],0,0x20);
  memset(&a0[0x44f],0,0x38);
  memset(&a0[0x45d],0,0x150);
  memset(&a0[0x4b1],0,0xc);
  return a0;
}


// Function: CCanMzdWc::LangCmd @ 0x184000
void CCanMzdWc::LangCmd(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x9a,a1,a2,a3);
  return;
}


// Function: CCanMzdWc::Stop @ 0x1830f4
unsigned int CCanMzdWc::Stop(void)
{
  return 0;
}


// Function: CCanMzdWc::~CCanMzdWc @ 0x1830f8
unsigned int * CCanMzdWc::~CCanMzdWc(unsigned int *a0)
{
  *a0 = 0x24c470;
  _ZN12CCanType5AA5D2Ev(a0);
  return a0;
}


// Function: CCanMzdWc::~CCanMzdWc @ 0x183114
unsigned int CCanMzdWc::~CCanMzdWc(unsigned int a0)
{
  _ZN9CCanMzdWcD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanMzdWc::DealBaseInfo @ 0x183218
void CCanMzdWc::DealBaseInfo(void *a0,void *a1) // return-dupe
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
  if (v4 <= 9)
    v3 = *(int4 *)(v4 * 4 + 0x2436cc);
  v5 = ((uint1 *)a1)[3];
  v4 = dat_25bde8;
  v2 = dat_25bde8;
  if (((dat_25bde8 != v5) && (v2 = v5, v3)) && (v5 == 1)) {
    dat_25bde8 = v5;
    v8 = _ZN4CCan15HandleKeyDirectEi(a0);
    v3 = (int4)((uint8)v8 >> 0x20);
    v4 = (uint4)v8;
    v2 = dat_25bde8;
  }
  dat_25bde8 = v2;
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
    if (-0x21c <= v7) goto label_18328e;
    v6 = 0xfde4;
  }
  ((unsigned short *)a0)[0x221] = v6;
label_18328e:
  v7 = ((int2 *)a0)[0x221] << 1;
  ((int2 *)a0)[0x221] = v7;
  if (v7 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v7;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanMzdWc::DealDoorInfo @ 0x1832b8
void CCanMzdWc::DealDoorInfo(void *a0,void *a1)
{
  uint1 v1; // r2
  
  ((char *)a0)[0x438] = 1;
  ((char *)a0)[0x439] = 1;
  ((uint1 *)a0)[0x43a] = ((uint1 *)a1)[2] >> 7;
  ((uint1 *)a0)[0x43b] = (uint1)(((uint4)((uint1 *)a1)[2] << 0x19) >> 0x1f);
  ((uint1 *)a0)[0x43c] = (uint1)(((uint4)((uint1 *)a1)[2] << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0x43d] = (uint1)(((uint4)((uint1 *)a1)[2] << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0x43e] = (uint1)(((uint4)((uint1 *)a1)[2] << 0x1c) >> 0x1f);
  v1 = ((uint1 *)a1)[2] & 0xf8;
  if (((uint1 *)a0)[0x133c] != v1) {
    ((uint1 *)a0)[0x133c] = v1;
    _ZN4CCan7GotoWinEi(a0,0x80); // tail-call
    return;
  }
  return;
}


// Function: CCanMzdWc::DeaTripCousump @ 0x183312
void CCanMzdWc::DeaTripCousump(int4 a0,char *a1)
{
  int4 v1;
  int4 v2; // r3
  
  *(unsigned int *)(a0 + 0x12d0) = 1;
  *(unsigned int *)(a0 + 0x12d4) = 1;
  v1 = 0;
  do {
    v2 = v1 + 2;
    *(uint4 *)(a0 + v1 * 2 + 0x12d8) = (uint4)CONCAT11(a1[v1],a1[v1 + 1]);
    v1 = v2;
  } while (v2 != 0x10);
  return;
}


// Function: CCanMzdWc::DeaTripPerMin @ 0x18333c
void CCanMzdWc::DeaTripPerMin(int4 a0,char *a1)
{
  int4 v1;
  int4 v2; // r3
  
  *(unsigned int *)(a0 + 0x12f8) = 1;
  *(unsigned int *)(a0 + 0x12fc) = 1;
  v1 = 0;
  do {
    v2 = v1 + 2;
    *(uint4 *)(a0 + v1 * 2 + 0x1300) = (uint4)CONCAT11(a1[v1],a1[v1 + 1]);
    v1 = v2;
  } while (v2 != 0x1e);
  return;
}


// Function: CCanMzdWc::DealPanKey @ 0x183368
void CCanMzdWc::DealPanKey(unsigned int a0,int4 a1,int4 a2) // return-dupe
{
  uint4 v1; // r1
  int4 v2; // r1
  
  v1 = a1 - 6U & 0xff;
  if (0x4f <= v1) // branch-flip
    v2 = 0;
  else {
    v2 = *(int4 *)(v1 * 4 + 0x2436f4);
  }
  if (dat_25bdec != a2) {
    if (v2 && a2 == 1) {
      dat_25bdec = a2;
      _ZN4CCan15HandleKeyDirectEi(); // tail-call
      return;
    }
    dat_25bdec = a2;
    return;
  }
  return;
}


// Function: CCanMzdWc::DealEcdKey @ 0x1833b4
void CCanMzdWc::DealEcdKey(int4 a0,int4 a1,int4 a2,unsigned int a3)
{
  unsigned int v1; // r1
  int4 v2; // r3
  
  if (a1 == 1) {
    v2 = *(char *)(a0 + 0x133d);
    if (a2 <= v2) { // branch-flip
      if (v2 <= a2) goto label_1833dc;
      v1 = 0x10002;
    }
    else {
      v1 = 0x10001;
    }
    _ZN4CCan15HandleKeyDirectEi(a0,v1,a2,v2,a3);
label_1833dc:
    *(char *)(a0 + 0x133d) = (char)a2;
    return;
  }
  if (a1 != 2)
    return;
  v2 = *(char *)(a0 + 0x133e);
  if (a2 <= v2) { // branch-flip
    if (v2 <= a2) goto label_1833fa;
    v1 = 0x10043;
  }
  else {
    v1 = 0x10044;
  }
  _ZN4CCan15HandleKeyDirectEi(a0,v1,a2,v2,a3);
label_1833fa:
  *(char *)(a0 + 0x133e) = (char)a2;
  return;
}


// Function: CCanMzdWc::DealCarType @ 0x18340c
void CCanMzdWc::DealCarType(int4 a0,char *a1) // return-dupe
{
  if (*a1 != '\n')
    return;
  *(unsigned int *)(a0 + 0x1110) = 1;
  *(unsigned int *)(a0 + 0x1114) = 1;
  *(uint4 *)(a0 + 0x1118) = (uint4)(uint1)a1[1];
  return;
}


// Function: CCanMzdWc::CalcRadar @ 0x183424
char CCanMzdWc::CalcRadar(unsigned int a0,int4 a1)
{
  uint4 v1; // r2
  
  v1 = a1 - 1U & 0xff;
  if (v1 <= 3)
    return *(char *)(v1 + 0x243830);
  return 0;
}


// Function: CCanMzdWc::DealRadar @ 0x183440
void CCanMzdWc::DealRadar(void *a0,char *a1)
{
  char v1;
  
  memset((void *)((int4)a0 + 0x2f8),0,0x1c);
  ((unsigned int *)a0)[0xbe] = 1;
  ((unsigned int *)a0)[0xbf] = 1;
  ((unsigned int *)a0)[0xc4] = _Z12GetTickCountv();
  if (a1[10]) {
    v1 = *a1;
    ((unsigned int *)a0)[0xc0] = _ZN9CCanMzdWc9CalcRadarEh(a0,(uint1)v1);
    v1 = a1[1];
    ((unsigned int *)a0)[0xc1] = _ZN9CCanMzdWc9CalcRadarEh(a0,(uint1)v1);
    v1 = a1[2];
    ((unsigned int *)a0)[0xc2] = _ZN9CCanMzdWc9CalcRadarEh(a0,(uint1)v1);
    v1 = a1[3];
    ((unsigned int *)a0)[0xc3] = _ZN9CCanMzdWc9CalcRadarEh(a0,(uint1)v1);
  }
  memset((void *)((int4)a0 + 0x2dc),0,0x1c);
  ((unsigned int *)a0)[0xb7] = 1;
  ((unsigned int *)a0)[0xb8] = 1;
  ((unsigned int *)a0)[0xbd] = _Z12GetTickCountv();
  if (a1[10]) {
    v1 = a1[4];
    ((unsigned int *)a0)[0xb9] = _ZN9CCanMzdWc9CalcRadarEh(a0,(uint1)v1);
    v1 = a1[5];
    ((unsigned int *)a0)[0xba] = _ZN9CCanMzdWc9CalcRadarEh(a0,(uint1)v1);
    v1 = a1[6];
    ((unsigned int *)a0)[0xbb] = _ZN9CCanMzdWc9CalcRadarEh(a0,(uint1)v1);
    v1 = a1[7];
    ((unsigned int *)a0)[0xbc] = _ZN9CCanMzdWc9CalcRadarEh(a0,(uint1)v1);
  }
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanMzdWc::DealCarSet @ 0x1834f6
void CCanMzdWc::DealCarSet(void *a0,void *a1)
{
  ((unsigned int *)a0)[0x3c8] = 1;
  ((unsigned int *)a0)[0x3c9] = 1;
  ((uint4 *)a0)[0x3ca] = (uint4)(((uint1 *)a1)[2] >> 7);
  ((uint4 *)a0)[0x3cb] = (((uint1 *)a1)[2] & 0x7f) >> 6;
  ((uint4 *)a0)[0x3cc] = (((uint1 *)a1)[2] & 0x3f) >> 5;
  ((uint4 *)a0)[0x3cd] = (((uint1 *)a1)[2] & 0x1f) >> 4;
  ((uint4 *)a0)[0x3ce] = (((uint1 *)a1)[2] & 0xf) >> 3;
  ((uint4 *)a0)[0x3cf] = (((uint1 *)a1)[2] & 7) >> 2;
  ((uint4 *)a0)[0x3d0] = (((uint1 *)a1)[2] & 3) >> 1;
  ((uint4 *)a0)[0x3d1] = ((uint1 *)a1)[2] & 1;
  ((uint4 *)a0)[0x3d2] = (uint4)(((uint1 *)a1)[3] >> 7);
  ((uint4 *)a0)[0x3d3] = (((uint1 *)a1)[3] & 0x7f) >> 6;
  ((uint4 *)a0)[0x3d4] = (((uint1 *)a1)[3] & 0x3f) >> 5;
  ((uint4 *)a0)[0x3d5] = (((uint1 *)a1)[3] & 0x1f) >> 4;
  ((uint4 *)a0)[0x3d6] = (((uint1 *)a1)[3] & 0xf) >> 3;
  ((uint4 *)a0)[0x3d7] = (((uint1 *)a1)[3] & 7) >> 2;
  ((uint4 *)a0)[0x3d8] = (((uint1 *)a1)[3] & 7) >> 2;
  ((uint4 *)a0)[0x3d9] = (((uint1 *)a1)[3] & 7) >> 2;
  ((uint4 *)a0)[0x3da] = (((uint1 *)a1)[3] & 3) >> 1;
  ((uint4 *)a0)[0x3db] = ((uint1 *)a1)[3] & 1;
  ((uint4 *)a0)[0x3dc] = (uint4)(((uint1 *)a1)[4] >> 7);
  ((uint4 *)a0)[0x3dd] = (((uint1 *)a1)[4] & 0x7f) >> 6;
  ((uint4 *)a0)[0x3de] = (((uint1 *)a1)[4] & 0x3f) >> 5;
  ((uint4 *)a0)[0x3df] = (((uint1 *)a1)[4] & 0x1f) >> 4;
  ((uint4 *)a0)[0x3e0] = (((uint1 *)a1)[4] & 0xf) >> 3;
  ((uint4 *)a0)[0x3e1] = (((uint1 *)a1)[4] & 7) >> 2;
  ((uint4 *)a0)[0x3e2] = (((uint1 *)a1)[4] & 3) >> 1;
  ((uint4 *)a0)[0x400] = ((uint1 *)a1)[4] & 1;
  ((uint4 *)a0)[0x3e4] = (uint4)(((uint1 *)a1)[5] >> 7);
  ((uint4 *)a0)[0x3e5] = (((uint1 *)a1)[5] & 0x7f) >> 6;
  ((uint4 *)a0)[0x3e6] = (((uint1 *)a1)[5] & 0x3f) >> 5;
  ((uint4 *)a0)[999] = (((uint1 *)a1)[5] & 0x1f) >> 4;
  ((uint4 *)a0)[1000] = (((uint1 *)a1)[5] & 0xf) >> 3;
  ((uint4 *)a0)[0x3e9] = (((uint1 *)a1)[5] & 7) >> 2;
  ((uint4 *)a0)[0x3ea] = (((uint1 *)a1)[5] & 3) >> 1;
  ((uint4 *)a0)[0x3eb] = ((uint1 *)a1)[5] & 1;
  ((uint4 *)a0)[0x3ec] = (uint4)(((uint1 *)a1)[6] >> 7);
  ((uint4 *)a0)[0x3ed] = (((uint1 *)a1)[6] & 0x7f) >> 6;
  ((uint4 *)a0)[0x3ee] = (((uint1 *)a1)[6] & 0x3f) >> 5;
  ((uint4 *)a0)[0x3ef] = (((uint1 *)a1)[6] & 0x1f) >> 4;
  ((uint4 *)a0)[0x3f0] = (((uint1 *)a1)[6] & 0xf) >> 3;
  ((uint4 *)a0)[0x3f1] = (((uint1 *)a1)[6] & 7) >> 2;
  ((uint4 *)a0)[0x3f2] = (((uint1 *)a1)[6] & 3) >> 1;
  ((uint4 *)a0)[0x3f3] = ((uint1 *)a1)[6] & 1;
  ((unsigned int *)a0)[0x406] = 1;
  ((unsigned int *)a0)[0x407] = 1;
  ((uint4 *)a0)[0x408] = (uint4)(((uint1 *)a1)[7] >> 5);
  ((uint4 *)a0)[0x409] = (((uint1 *)a1)[7] & 0x1f) >> 3;
  ((uint4 *)a0)[0x40a] = (((uint1 *)a1)[7] & 7) >> 2;
  ((uint4 *)a0)[0x40b] = ((uint1 *)a1)[7] & 3;
  ((uint4 *)a0)[0x40c] = (uint4)(((uint1 *)a1)[8] >> 6);
  ((uint4 *)a0)[0x40d] = (((uint1 *)a1)[8] & 0x3f) >> 5;
  ((uint4 *)a0)[0x40e] = (((uint1 *)a1)[8] & 0x1f) >> 4;
  ((uint4 *)a0)[0x40f] = (((uint1 *)a1)[8] & 0xf) >> 3;
  ((uint4 *)a0)[0x410] = (((uint1 *)a1)[8] & 7) >> 2;
  ((uint4 *)a0)[0x411] = ((uint1 *)a1)[8] & 3;
  ((uint4 *)a0)[0x412] = (uint4)(((uint1 *)a1)[9] >> 5);
  ((uint4 *)a0)[0x413] = (((uint1 *)a1)[9] & 0x1f) >> 2;
  ((uint4 *)a0)[0x414] = (((uint1 *)a1)[9] & 3) >> 1;
  ((uint4 *)a0)[0x426] = ((uint1 *)a1)[9] & 1;
  ((uint4 *)a0)[0x421] = (uint4)(((uint1 *)a1)[10] >> 7);
  ((uint4 *)a0)[0x415] = (((uint1 *)a1)[10] & 0x7f) >> 6;
  ((uint4 *)a0)[0x416] = (((uint1 *)a1)[10] & 0x3f) >> 5;
  ((uint4 *)a0)[0x417] = (((uint1 *)a1)[10] & 0x1f) >> 4;
  ((uint4 *)a0)[0x418] = (((uint1 *)a1)[10] & 0xf) >> 3;
  ((uint4 *)a0)[0x419] = (((uint1 *)a1)[10] & 7) >> 2;
  ((uint4 *)a0)[0x41a] = ((uint1 *)a1)[10] & 3;
  ((uint4 *)a0)[0x41b] = (uint4)(((uint1 *)a1)[0xb] >> 5);
  ((uint4 *)a0)[0x41c] = (((uint1 *)a1)[0xb] & 0x1f) >> 4;
  ((uint4 *)a0)[0x41d] = (((uint1 *)a1)[0xb] & 0xf) >> 3;
  ((uint4 *)a0)[0x41e] = (((uint1 *)a1)[0xb] & 7) >> 1;
  ((uint4 *)a0)[0x427] = ((uint1 *)a1)[0xb] & 1;
  ((uint4 *)a0)[0x41f] = (uint4)(((uint1 *)a1)[0xc] >> 7);
  ((uint4 *)a0)[0x420] = (((uint1 *)a1)[0xc] & 0x7f) >> 5;
  ((uint4 *)a0)[0x432] = (((uint1 *)a1)[0xc] & 0x1f) >> 3;
  ((uint4 *)a0)[0x433] = (((uint1 *)a1)[0xc] & 7) >> 1;
  ((uint4 *)a0)[0x434] = ((uint1 *)a1)[0xc] & 1;
  ((uint4 *)a0)[0x435] = (uint4)(((uint1 *)a1)[0xd] >> 6);
  ((uint4 *)a0)[0x436] = (((uint1 *)a1)[0xd] & 0x3f) >> 4;
  ((uint4 *)a0)[0x437] = (((uint1 *)a1)[0xd] & 0xf) >> 3;
  ((uint4 *)a0)[0x438] = (((uint1 *)a1)[0xd] & 7) >> 2;
  ((uint4 *)a0)[0x439] = ((uint1 *)a1)[0xd] & 3;
  ((uint4 *)a0)[0x43a] = (uint4)(((uint1 *)a1)[0xe] >> 7);
  ((uint4 *)a0)[0x43b] = (((uint1 *)a1)[0xe] & 0x7f) >> 6;
  ((uint4 *)a0)[0x43c] = (((uint1 *)a1)[0xe] & 0x3f) >> 5;
  ((uint4 *)a0)[0x43d] = (((uint1 *)a1)[0xe] & 0x1f) >> 4;
  *(uint4 *)((int4)a0 + 0x10a0) = (((uint1 *)a1)[0xe] & 0xf) >> 3;
  ((uint4 *)a0)[0x429] = (((uint1 *)a1)[0xe] & 7) >> 2;
  ((uint4 *)a0)[0x42b] = ((uint1 *)a1)[0xe] & 3;
  ((uint4 *)a0)[0x43a] = (uint4)(((uint1 *)a1)[0xe] >> 7);
  ((uint4 *)a0)[0x43b] = (((uint1 *)a1)[0xe] & 0x7f) >> 6;
  ((uint4 *)a0)[0x43c] = (((uint1 *)a1)[0xe] & 0x3f) >> 5;
  ((uint4 *)a0)[0x43d] = (((uint1 *)a1)[0xe] & 0x1f) >> 4;
  *(uint4 *)((int4)a0 + 0x10a0) = (((uint1 *)a1)[0xe] & 0xf) >> 3;
  ((uint4 *)a0)[0x429] = (((uint1 *)a1)[0xe] & 7) >> 2;
  ((uint4 *)a0)[0x42b] = ((uint1 *)a1)[0xe] & 3;
  ((uint4 *)a0)[0x43e] = (uint4)(((uint1 *)a1)[0xf] >> 6);
  ((uint4 *)a0)[0x422] = (((uint1 *)a1)[0xf] & 0x3f) >> 5;
  ((uint4 *)a0)[0x423] = (((uint1 *)a1)[0xf] & 0x1f) >> 3;
  ((uint4 *)a0)[0x424] = (((uint1 *)a1)[0xf] & 7) >> 2;
  ((uint4 *)a0)[0x425] = ((uint1 *)a1)[0xf] & 3;
  ((uint4 *)a0)[0x42a] = (uint4)(((uint1 *)a1)[0x10] >> 5);
  ((uint4 *)a0)[0x42c] = (((uint1 *)a1)[0x10] & 0x1f) >> 3;
  return;
}


// Function: CCanMzdWc::DealCarSet2 @ 0x183868
void CCanMzdWc::DealCarSet2(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x406] = 1;
  ((unsigned int *)a0)[0x407] = 1;
  ((uint4 *)a0)[0x42d] = (uint4)(*a1 >> 7);
  ((uint4 *)a0)[0x42e] = (*a1 & 0x7f) >> 2;
  ((uint4 *)a0)[0x431] = (*a1 & 3) >> 1;
  ((uint4 *)a0)[0x42f] = (uint4)(a1[1] >> 4);
  ((uint4 *)a0)[0x430] = a1[1] & 0xf;
  ((unsigned int *)a0)[0x3c8] = 1;
  ((unsigned int *)a0)[0x3c9] = 1;
  ((uint4 *)a0)[0x401] = (uint4)(a1[2] >> 7);
  ((uint4 *)a0)[0x3fc] = (a1[2] & 0x7f) >> 6;
  ((uint4 *)a0)[0x402] = (a1[2] & 0x3f) >> 5;
  ((uint4 *)a0)[0x403] = (a1[2] & 0x1f) >> 4;
  ((uint4 *)a0)[0x404] = (a1[2] & 0xf) >> 3;
  ((uint4 *)a0)[0x405] = (a1[2] & 7) >> 2;
  ((uint4 *)a0)[0x43f] = (uint4)(a1[3] >> 5);
  ((uint4 *)a0)[0x440] = (a1[3] & 0x1f) >> 4;
  ((uint4 *)a0)[0x441] = (a1[3] & 0xf) >> 3;
  ((uint4 *)a0)[0x442] = (a1[3] & 7) >> 2;
  ((uint4 *)a0)[0x443] = (a1[3] & 3) >> 1;
  return;
}


// Function: CCanMzdWc::DealAmpInfo @ 0x183904
void CCanMzdWc::DealAmpInfo(int4 a0,uint1 *a1)
{
  *(unsigned int *)(a0 + 0x111c) = 1;
  *(unsigned int *)(a0 + 0x1120) = 1;
  *(uint4 *)(a0 + 0x1124) = (uint4)*a1;
  *(uint4 *)(a0 + 0x1128) = (uint4)a1[1];
  *(uint4 *)(a0 + 0x112c) = (uint4)a1[2];
  *(uint4 *)(a0 + 0x1130) = (uint4)a1[3];
  *(uint4 *)(a0 + 0x1134) = (uint4)a1[5];
  *(uint4 *)(a0 + 0x1138) = (uint4)a1[7];
  return;
}


// Function: CCanMzdWc::Temp2Str @ 0x18392c
unsigned int CCanMzdWc::Temp2Str(void *a0,int4 a1,unsigned int a2,unsigned int a3)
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
    if (v3 != 0xff) { // branch-flip
      if (v3) {
        sprintf(v1,"%.1f℃",SUB84((float8)(int8)v3 * 0.5,0),(int4)(((union { double from; unsigned long long to; }){ .from = (float8)(int8)v3 * 0.5 }).to >> 0x20),a3);
        return 0;
      }
      v2 = " ";
    }
    else {
      v2 = "HI";
    }
  }
  else {
    v2 = "LO";
  }
  strcpy(v1,v2);
  return 0;
}


// Function: CCanMzdWc::DealAC @ 0x1839a0
void CCanMzdWc::DealAC(void *a0,uint1 *a1)
{
  uint1 v1;
  
  memset((void *)((int4)a0 + 0x184),0,0x158);
  ((uint1 **)a0)[0x246] = a1;
  ((unsigned int *)a0)[0x61] = 1;
  ((uint4 *)a0)[0x62] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[0x66] = (*a1 & 0xf) >> 3;
  ((uint1 **)a0)[0x246] = &a1[1];
  ((uint4 *)a0)[0x6d] = (uint4)(a1[1] >> 7);
  ((uint4 *)a0)[99] = (a1[1] & 0x7f) >> 6;
  ((uint4 *)a0)[100] = (a1[1] & 0x1f) >> 4;
  ((uint4 *)a0)[0x65] = (a1[1] & 0xf) >> 3;
  ((uint4 *)a0)[0x67] = (a1[1] & 7) >> 2;
  ((uint1 **)a0)[0x246] = &a1[2];
  ((uint4 *)a0)[0x69] = (a1[2] & 0x3f) >> 5;
  ((uint4 *)a0)[0x6c] = (a1[2] & 0x1f) >> 4;
  ((uint4 *)a0)[0x7a] = (a1[2] & 0xf) >> 2;
  v1 = a1[2];
  ((unsigned int *)a0)[0x99] = 1;
  ((uint4 *)a0)[0x79] = v1 & 3;
  ((uint1 **)a0)[0x246] = &a1[4];
  ((uint4 *)a0)[0x74] = (a1[4] & 0x7f) >> 6;
  ((uint4 *)a0)[0x73] = (a1[4] & 0x3f) >> 5;
  ((uint4 *)a0)[0x6f] = (a1[4] & 0x1f) >> 4;
  ((uint4 *)a0)[0x75] = a1[4] & 0xf;
  ((uint1 **)a0)[0x246] = &a1[5];
  ((uint4 *)a0)[0x98] = (a1[5] & 0x7f) >> 6;
  ((uint4 *)a0)[0x97] = (a1[5] & 0x3f) >> 5;
  ((uint4 *)a0)[0x9e] = (a1[5] & 0x1f) >> 4;
  ((uint4 *)a0)[0x9f] = a1[5] & 0xf;
  ((uint4 *)a0)[0x77] = (uint4)a1[6];
  ((uint4 *)a0)[0x78] = (uint4)a1[7];
  _ZN9CCanMzdWc8Temp2StrEi(a0,0);
  _ZN9CCanMzdWc8Temp2StrEi(a0,1);
  if (memcmp((void *)((int4)a0 + 0x133f),a1,8)) {
    memcpy((void *)((int4)a0 + 0x133f),a1,8);
    _ZN4CCan8HandleACEv(a0); // tail-call
    return;
  }
  return;
}


// Function: CCanMzdWc::DealVer @ 0x183adc
void CCanMzdWc::DealVer(void *a0,char *a1)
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


// Function: CCanMzdWc::DealCDInfo @ 0x183b14
void CCanMzdWc::DealCDInfo(int4 a0,uint1 *a1,unsigned int a2,unsigned int a3)
{
  uint1 v1;
  uint1 v2;
  
  *(unsigned int *)(a0 + 0x113c) = 1;
  *(unsigned int *)(a0 + 0x1140) = 1;
  v1 = *a1;
  *(uint4 *)(a0 + 0x1144) = v1 & 1;
  *(uint4 *)(a0 + 0x1148) = a1[1] & 1;
  *(uint4 *)(a0 + 0x114c) = a1[2] & 1;
  v2 = a1[3];
  *(uint4 *)(a0 + 0x1150) = (uint4)v2;
  if (v1 & 1) {
    *(uint4 *)(a0 + 0x12cc) = (uint4)v2;
    *(unsigned int *)(a0 + 0x12c4) = 1;
    *(unsigned int *)(a0 + 0x12c8) = 1;
    _ZN4CCan7GotoWinEi(a0,199,1,a0 + 0x12c0,a3);
  }
  *(uint4 *)(a0 + 0x1154) = (uint4)(a1[4] >> 5);
  *(uint4 *)(a0 + 0x1158) = (a1[4] & 0x1f) >> 2;
  *(uint4 *)(a0 + 0x115c) = (a1[4] & 3) >> 1;
  *(uint4 *)(a0 + 0x1160) = (uint4)a1[6] + (uint4)a1[5] * 0x100;
  *(uint4 *)(a0 + 0x1164) = (uint4)a1[8] + (uint4)a1[7] * 0x100;
  *(uint4 *)(a0 + 0x1168) = (uint4)a1[10] + (uint4)a1[9] * 0x100;
  *(uint4 *)(a0 + 0x116c) = (uint4)a1[0xc] + (uint4)a1[0xb] * 0x100;
  *(uint4 *)(a0 + 0x1170) = (uint4)a1[0xe] + (uint4)a1[0xd] * 0x100;
  return;
}


// Function: CCanMzdWc::DealCDID3 @ 0x183ba4
void CCanMzdWc::DealCDID3(int4 a0,uint1 *a1)
{
  int4 v1; // r0
  uint4 v2; // r2
  
  *(unsigned int *)(a0 + 0x1174) = 1;
  *(unsigned int *)(a0 + 0x1178) = 1;
  v2 = *a1;
  *(uint4 *)(a0 + 0x117c) = v2;
  if (v2 != 1) { // branch-flip
    if (v2 != 2) { // branch-flip
      if (v2 != 3)
        return;
      *(unsigned int *)(a0 + 0x125c) = 1;
      *(unsigned int *)(a0 + 0x1260) = 1;
      *(uint4 *)(a0 + 0x1188) = (uint4)a1[2] + (uint4)a1[1] * 0x100;
      v1 = a0 + 0x1264;
    }
    else {
      *(unsigned int *)(a0 + 0x11f4) = 1;
      *(unsigned int *)(a0 + 0x11f8) = 1;
      *(uint4 *)(a0 + 0x1184) = (uint4)a1[2] + (uint4)a1[1] * 0x100;
      v1 = a0 + 0x11fc;
    }
  }
  else {
    *(unsigned int *)(a0 + 0x118c) = 1;
    *(unsigned int *)(a0 + 0x1190) = 1;
    v1 = a0 + 0x1194;
    *(uint4 *)(a0 + 0x1180) = (uint4)a1[2] + (uint4)a1[1] * 0x100;
  }
  memcpy(v1,&a1[3]);
  return;
}


// Function: CCanMzdWc::SendSrcInfo @ 0x183c20
unsigned int CCanMzdWc::SendSrcInfo(int4 *a0,unsigned int a1)
{
  int4 *v1;
  int4 v10; // stack - 0x24
  uint4 v2;
  uint4 v3; // r0
  unsigned int v4; // r0
  uint4 v5; // r1
  int4 v6; // r0
  char v7 [8];
  char v8 [20]; // stack - 0x38
  unsigned long long v9;
  
  v1 = dat_252818;
  v10 = *dat_252818;
  v2 = _Z12GetTickCountv(a0,a1);
  if (v2 < a0[0x4d2] + 0x96U) {
    v4 = 0;
    goto label_183dbc;
  }
  a0[0x4d2] = v2;
  v6 = 0;
  do {
    v8[v6] = ' ';
    v6 += 1;
  } while (v6 != 0x14);
  memcpy(v7,&dat_243834,7);
  v6 = _Z13Can_GetUIModev();
  switch(v6) {
    case 1:
      _ZN4CCan12GetRadioInfoEv(a0);
      v8[0] = v7[*(uint1 *)&a0[0x32a] & 7];
      if (4 <= *(uint1 *)&a0[0x32a]) // branch-flip
        sprintf(&v8[1],"%dKHZ",a0[0x32b]);
      else {
        sprintf(&v8[1],"%.2fMHZ",SUB84((float8)(uint4)a0[0x32b] / 100.0,0),(int4)(((union { double from; unsigned long long to; }){ .from = (float8)(uint4)a0[0x32b] / 100.0 }).to >> 0x20));
      }
      break;
    case 2:
    case 3:
    case 4:
      v8[0] = '\r';
      if ((v6 != 3) && (v8[0] = '\a', v6 == 4))
        v8[0] = '\x0e';
      _ZN4CCan12GetMediaInfoEv(a0);
      if ((*(char *)&a0[0x1ee]) && (a0[0x1f1])) {
        v3 = ((uint1 *)a0)[0x7c9];
        v2 = ((uint1 *)a0)[0x7ca];
label_183d5e:
        sprintf(&v8[1],"%02d:%02d",v3,v2);
      }
      break;
    default:
      v8[0] = '\f';
      goto label_183d70;
    case 6:
    case 10:
      v8[0] = '\b';
      goto label_183d70;
    case 9:
      v8[0] = '\v';
label_183d70:
      strcpy(&v8[1],"            ");
      break;
    case 0xc:
      v8[0] = '\x06';
      if ((a0[0x450]) && ((uint4)(a0[0x454] - 1U) <= 8)) {
        v6 = a0[0x45b];
        v3 = __aeabi_idiv(v6,0x3c);
        __aeabi_idivmod(v6,0x3c);
        v2 = v5;
        goto label_183d5e;
      }
    
  }
  if (((char *)a0)[0x1347])
    v8[0] = ((char *)a0)[0x1347];
  v9 = _Z13Can_IsVolShowv();
  if ((int4)v9) {
    v9 = _Z13Gan_IsVolMutev((int4)((uint8)v9 >> 0x20));
    if ((int4)v9) // branch-flip
      strcpy(&v8[1],"MUTE");
    else {
      sprintf(&v8[1],"%d",_Z10Can_GetVolv((int4)((uint8)v9 >> 0x20)));
    }
  }
  (**(code **)(*a0 + 0x2c))(a0,0x91,v8,0xd);
  v4 = 1;
label_183dbc:
  if (v10 != *v1)
    __stack_chk_fail(); // no-return
  return v4;
}


// Function: CCanMzdWc::SendSourceInfo @ 0x183e08
unsigned int CCanMzdWc::SendSourceInfo(unsigned int a0)
{
  _ZN9CCanMzdWc11SendSrcInfoEv(a0);
  return 0;
}


// Function: CCanMzdWc::DealTouchInfo @ 0x183e12
void CCanMzdWc::DealTouchInfo(void *a0,void *a1)
{
  ((char *)a0)[0x614] = 1;
  ((char *)a0)[0x615] = 1;
  ((int4 *)a0)[0x187] = (uint4)((uint1 *)a1)[2] + (uint4)((uint1 *)a1)[1] * 0x100;
  ((int4 *)a0)[0x188] = (uint4)((uint1 *)a1)[4] + (uint4)((uint1 *)a1)[3] * 0x100;
  if (memcmp((void *)((int4)a0 + 0x134c),(void *)((int4)a1 + 1),4)) {
    memcpy((void *)((int4)a0 + 0x134c),(void *)((int4)a1 + 1),4);
    _ZN4CCan7GotoWinEi(a0,0xde); // tail-call
    return;
  }
  return;
}


// Function: CCanMzdWc::DealDriveInfo @ 0x183e64
void CCanMzdWc::DealDriveInfo(void *a0,void *a1)
{
  ((unsigned int *)a0)[5] = 1;
  ((unsigned int *)a0)[6] = 1;
  ((int4 *)a0)[0xb] = (uint4)((uint1 *)a1)[3] + (uint4)((uint1 *)a1)[2] * 0x100;
  ((int4 *)a0)[10] = (uint4)((uint1 *)a1)[5] + (uint4)((uint1 *)a1)[4] * 0x100;
  ((int4 *)a0)[0x16] = (uint4)((uint1 *)a1)[8] + ((uint4)((uint1 *)a1)[7] + (uint4)((uint1 *)a1)[6] * 0x100) * 0x100;
  return;
}


// Function: CCanMzdWc::HandleCanCmd @ 0x183e90
unsigned int CCanMzdWc::HandleCanCmd(void *a0,void *a1,unsigned int a2,unsigned int a3)
{
  uint1 v1;
  int4 v2; // r1
  
  v2 = (int4)a1 + 4;
  ((uint4 *)a0)[0x3bf] = (uint4)((uint1 *)a1)[2];
  v1 = ((uint1 *)a1)[3];
  if (v1 != 0x31) { // branch-flip
    if (0x32 <= v1) { // branch-flip
      if (v1 != 0x79) { // branch-flip
        if (0x7a <= v1) { // branch-flip
          if (v1 != 0xa6) { // branch-flip
            if (0xa7 <= v1) { // branch-flip
              if (v1 != 0xae) { // branch-flip
                if (v1 == 0xf0)
                  _ZN9CCanMzdWc7DealVerEPh(a0,v2,0xf0);
              }
              else {
                _ZN9CCanMzdWc10DealCDInfoEPh(a0,v2,0xae);
              }
            }
            else if (v1 == 0xa5)
              _ZN9CCanMzdWc9DealCDID3EPh(a0,v2);
          }
          else {
            _ZN9CCanMzdWc11DealAmpInfoEPh(a0,v2);
          }
        }
        else if (v1 != 0x41) { // branch-flip
          if (v1 != 0x78) { // branch-flip
            if (v1 == 0x32)
              _ZN9CCanMzdWc13DealDriveInfoEPh(a0,v2);
          }
          else {
            _ZN9CCanMzdWc10DealCarSetEPh();
          }
        }
        else {
          _ZN9CCanMzdWc9DealRadarEPh(a0,v2,0x41);
        }
      }
      else {
        _ZN9CCanMzdWc11DealCarSet2EPh(a0,v2);
      }
    }
    else if (v1 != 0x15) { // branch-flip
      if (0x16 <= v1) { // branch-flip
        if (v1 != 0x22) { // branch-flip
          if (0x23 <= v1) { // branch-flip
            if (v1 != 0x25) { // branch-flip
              if (v1 == 0x26)
                _ZN9CCanMzdWc11DealCarTypeEPh(a0,v2);
            }
            else {
              _ZN9CCanMzdWc13DealTouchInfoEPh(a0,v2);
            }
          }
          else if (v1 == 0x21)
            _ZN9CCanMzdWc10DealPanKeyEhh(a0,(uint1)((char *)a1)[4],(uint1)((char *)a1)[5]);
        }
        else {
          _ZN9CCanMzdWc10DealEcdKeyEha(a0,(uint1)((char *)a1)[4],(int4)((char *)a1)[5]);
        }
      }
      else if (v1 != 0x12) { // branch-flip
        if (v1 != 0x14) { // branch-flip
          if (v1 == 0x11)
            _ZN9CCanMzdWc12DealBaseInfoEPh(a0,v2,0x11);
        }
        else {
          _ZN9CCanMzdWc14DeaTripCousumpEPh(a0,v2);
        }
      }
      else {
        _ZN9CCanMzdWc12DealDoorInfoEPh(a0,v2);
      }
    }
    else {
      _ZN9CCanMzdWc13DeaTripPerMinEPh(a0,v2);
    }
  }
  else {
    _ZN9CCanMzdWc6DealACEPh(a0,v2,a1,0x31,a3);
  }
  return 1;
}


// Function: CCanMzdWc::CarTypeSet @ 0x183fae
void CCanMzdWc::CarTypeSet(int4 *a0,unsigned int a1,unsigned int a2)
{
  char v1; // r0
  unsigned int v2; // stack - 0x14
  int4 *v3;
  unsigned int v4; // stack - 0x10
  
  v3 = a0;
  v2 = a1;
  v4 = a2;
  v1 = _ZNK4CCan13GetCanSubTypeEv(a0);
  v2 = CONCAT22(v2._2_2_,0xa00);
  v2 = CONCAT31(v2._1_3_,v1);
  (**(code **)(*a0 + 0x2c))(a0,0x24,&v2,2,v3);
  return;
}


// Function: CCanMzdWc::Start @ 0x183fd0
unsigned int CCanMzdWc::Start(void)
{
  _ZN9CCanMzdWc10CarTypeSetEv();
  _Z5Sleepi(10);
  return 0;
}

