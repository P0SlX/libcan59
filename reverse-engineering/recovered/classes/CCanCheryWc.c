// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanCheryWc::LangSet @ 0x18c182
void CCanCheryWc::LangSet(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x9a,a1,a2,a3);
  return;
}


// Function: CCanCheryWc::CarSet @ 0x18c194
void CCanCheryWc::CarSet(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x8c,a1,a2,a3);
  return;
}


// Function: CCanCheryWc::AirKey @ 0x18c170
void CCanCheryWc::AirKey(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x3d,a1,a2,a3);
  return;
}


// Function: CCanCheryWc::Query @ 0x18c15a
void CCanCheryWc::Query(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x38))(a0,0x6a,a1,a2,a3,a1);
  return;
}


// Function: CCanCheryWc::CameraSet @ 0x18c1a6
void CCanCheryWc::CameraSet(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0xfd,a1,a2,a3);
  return;
}


// Function: CCanCheryWc::TouchKey @ 0x18c1b8
void CCanCheryWc::TouchKey(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  unsigned int v1; // stack - 0x10
  unsigned int v2; // stack - 0xc
  unsigned short v3; // stack - 0xa
  
  v3 = (unsigned short)((uint4)a1 >> 0x10);
  v2 = (uint2)(uint1)a3;
  v1._0_2_ = CONCAT11((char)((uint4)a2 >> 8),1);
  v1 = CONCAT13((char)((uint4)a3 >> 8),(undefined3)CONCAT22((int2)a2,(unsigned short)v1));
  (**(code **)(*a0 + 0x2c))(a0,0x2c,&v1,6);
  return;
}


// Function: CCanCheryWc::CCanCheryWc @ 0x18b6a0
unsigned int * CCanCheryWc::CCanCheryWc(unsigned int *a0)
{
  _ZN12CCanType5AA5C2Ev(a0);
  *a0 = 0x24ca70;
  _ZN4CCan10SetCanTypeEj(a0,0xb4);
  _ZN4CCan13SetSubTypeMaxEj(a0,0xb);
  *(char *)&a0[0x407] = 0;
  a0[0x10b] = 1;
  memset((void *)((int4)a0 + 0x101d),0,10);
  ((char *)a0)[0x1027] = 0;
  *(char *)&a0[0x40a] = 0;
  a0[0x109] = 1;
  a0[0x108] = 1;
  memset(&a0[0x3c8],0,0x78);
  memset(&a0[0x3e6],0,0x78);
  memset(&a0[0x404],0,0xc);
  a0[0x40b] = 0;
  a0[0x40c] = 0;
  *(char *)&a0[0x470] = 0;
  ((char *)a0)[0x11c1] = 0;
  ((unsigned short *)a0)[0x8e1] = 0;
  a0[0x471] = 0;
  memset(&a0[0x40d],0,0x186);
  _ZN11CCanCheryWc7AdtInitEv(a0);
  *(char *)&a0[0x472] = 0;
  return a0;
}


// Function: CCanCheryWc::AdtInit @ 0x18b686
void CCanCheryWc::AdtInit(void *a0) // return-dupe
{
  if (_ZNK4CCan13GetCanSubTypeEv(a0) != 7)
    return;
  ((unsigned int *)a0)[0x3f8] = 1;
  ((unsigned int *)a0)[0x3f9] = 1;
  return;
}


// Function: CCanCheryWc::Stop @ 0x18b4da
unsigned int CCanCheryWc::Stop(void)
{
  return 0;
}


// Function: CCanCheryWc::~CCanCheryWc @ 0x18b4e0
unsigned int * CCanCheryWc::~CCanCheryWc(unsigned int *a0)
{
  *a0 = 0x24ca70;
  _ZN12CCanType5AA5D2Ev(a0);
  return a0;
}


// Function: CCanCheryWc::~CCanCheryWc @ 0x18b4fc
unsigned int CCanCheryWc::~CCanCheryWc(unsigned int a0)
{
  _ZN11CCanCheryWcD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanCheryWc::DealBaseInfo @ 0x18b510
void CCanCheryWc::DealBaseInfo(void *a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe
{
  char v1;
  uint4 v2;
  int2 v3;
  int4 v4; // r1
  uint4 v5;
  uint4 v6; // r2
  unsigned short v7; // r3
  unsigned long long v8;
  
  v4 = 0;
  v5 = (uint4)((uint1 *)a1)[2] - 1 & 0xff;
  if (v5 <= 0xb)
    v4 = *(int4 *)(v5 * 4 + 0x243f58);
  v6 = ((uint1 *)a1)[3];
  v5 = dat_25be48;
  v2 = dat_25be48;
  if (((dat_25be48 != v6) && (v2 = v6, v4)) && (v6 == 1)) {
    dat_25be48 = v6;
    v8 = _ZN4CCan15HandleKeyDirectEi(a0);
    v4 = (int4)((uint8)v8 >> 0x20);
    v5 = (uint4)v8;
    v2 = dat_25be48;
  }
  dat_25be48 = v2;
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(v5,v4);
  v1 = ((char *)a1)[6];
  ((char *)a0)[0x442] = ((char *)a1)[7];
  ((char *)a0)[0x443] = v1;
  v7 = 10000;
  v3 = ((int2 *)a0)[0x221];
  ((int2 *)a0)[0x221] = -v3;
  v4 = -v3;
  if ((10000 < v4) || (v7 = 0xd8f0, v4 <= -0x2711))
    ((unsigned short *)a0)[0x221] = v7;
  v3 = __aeabi_idiv(((int2 *)a0)[0x221] * 0x438,10000,v4,0x438,a3);
  ((int2 *)a0)[0x221] = v3;
  if (v3 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v3;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanCheryWc::DealPanKey @ 0x18b5b8
void CCanCheryWc::DealPanKey(void *a0,uint1 *a1,unsigned int a2,unsigned int a3)
{
  uint1 v1;
  int4 v2; // r1
  uint4 v3; // r2
  
  v1 = *a1;
  if (v1 == 0x37) {
    v2 = 0x10035;
    goto label_18b616;
  }
  if (0x38 <= v1) { // branch-flip
    if (v1 == 0x45) {
      v2 = 0x10001;
      goto label_18b616;
    }
    if (v1 == 0x46) {
      v2 = 0x10002;
      goto label_18b616;
    }
    if (v1 == 0x43) {
      v2 = 0x10054;
      goto label_18b616;
    }
  }
  else if (v1 != 0x25) { // branch-flip
    if (v1 == 0x2b) {
      v2 = 0x10047;
      goto label_18b616;
    }
    if (v1 == 1) {
      v2 = 0x10012;
      goto label_18b616;
    }
  }
  else {
    _ZN4CCan9GetBtInfoEv();
    if (((uint1 *)a0)[0xbd0] <= 1) {
      v2 = 0x1001b;
      goto label_18b616;
    }
    _ZN4CCan15HandleKeyDirectEi(a0,0x10003);
  }
  v2 = 0;
label_18b616:
  v3 = a1[1];
  if (((dat_25be4c != v3) && (dat_25be4c = v3, v2)) && (v3 == 1)) {
    _ZN4CCan15HandleKeyDirectEi(a0,v2,1,a3); // tail-call
    return;
  }
  return;
}


// Function: CCanCheryWc::DealEcdKey @ 0x18b658
void CCanCheryWc::DealEcdKey(int4 a0,int4 a1,int4 a2,unsigned int a3)
{
  unsigned int v1; // r1
  int4 v2; // r3
  
  if (a1 != 1)
    return;
  v2 = *(char *)(a0 + 0x1027);
  if (a2 <= v2) { // branch-flip
    if (v2 <= a2) goto label_18b67a;
    v1 = 0x10002;
  }
  else {
    v1 = 0x10001;
  }
  _ZN4CCan15HandleKeyDirectEi(a0,v1,a2,v2,a3);
label_18b67a:
  *(char *)(a0 + 0x1027) = (char)a2;
  return;
}


// Function: CCanCheryWc::CalcKeyCnt @ 0x18b684
void CCanCheryWc::CalcKeyCnt(void)
{
  return;
}


// Function: CCanCheryWc::DealCarSet @ 0x18b744
void CCanCheryWc::DealCarSet(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x3e6] = 1;
  ((unsigned int *)a0)[999] = 1;
  ((uint4 *)a0)[1000] = (uint4)(*a1 >> 7);
  ((uint4 *)a0)[0x3ea] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[0x3eb] = (*a1 & 0x3f) >> 5;
  ((uint4 *)a0)[0x3ec] = (*a1 & 0x1f) >> 4;
  ((uint4 *)a0)[0x3ed] = (*a1 & 0xf) >> 3;
  ((uint4 *)a0)[0x3ee] = (*a1 & 7) >> 2;
  ((uint4 *)a0)[0x3ef] = (*a1 & 3) >> 1;
  ((uint4 *)a0)[0x3f0] = *a1 & 1;
  ((uint4 *)a0)[0x3f1] = (uint4)(a1[1] >> 7);
  ((uint4 *)a0)[0x3f2] = (a1[1] & 0x7f) >> 6;
  ((uint4 *)a0)[0x3f3] = (a1[1] & 0x3f) >> 5;
  ((uint4 *)a0)[0x3f4] = (a1[1] & 0x1f) >> 4;
  ((uint4 *)a0)[0x3f5] = (a1[1] & 0xf) >> 3;
  ((uint4 *)a0)[0x3f6] = (a1[1] & 7) >> 2;
  ((uint4 *)a0)[0x3f7] = (a1[1] & 3) >> 1;
  ((uint4 *)a0)[0x400] = a1[1] & 1;
  ((unsigned int *)a0)[0x3c8] = 1;
  ((unsigned int *)a0)[0x3c9] = 1;
  ((uint4 *)a0)[0x3ca] = (uint4)(a1[2] >> 7);
  ((uint4 *)a0)[0x3cb] = (a1[2] & 0x7f) >> 5;
  ((uint4 *)a0)[0x3cc] = (a1[2] & 0x1f) >> 4;
  ((uint4 *)a0)[0x3cd] = (a1[2] & 0xf) >> 3;
  ((uint4 *)a0)[0x3ce] = (a1[2] & 7) >> 2;
  ((uint4 *)a0)[0x3cf] = (a1[2] & 3) >> 1;
  ((uint4 *)a0)[0x3d0] = a1[2] & 1;
  ((uint4 *)a0)[0x3d1] = (uint4)(a1[3] >> 6);
  ((uint4 *)a0)[0x3e2] = (a1[3] & 0x3f) >> 5;
  ((uint4 *)a0)[0x3d2] = a1[3] & 0x1f;
  ((uint4 *)a0)[0x3d3] = (uint4)(a1[4] >> 4);
  ((uint4 *)a0)[0x3d4] = (a1[4] & 0xf) >> 3;
  ((uint4 *)a0)[0x3d5] = (a1[4] & 7) >> 2;
  ((uint4 *)a0)[0x3d6] = (a1[4] & 3) >> 1;
  ((uint4 *)a0)[0x3d7] = a1[4] & 1;
  ((uint4 *)a0)[0x3d8] = (uint4)(a1[5] >> 7);
  ((uint4 *)a0)[0x3d9] = (a1[5] & 0x7f) >> 5;
  ((uint4 *)a0)[0x3da] = (a1[5] & 0x1f) >> 4;
  ((uint4 *)a0)[0x3db] = (a1[5] & 0xf) >> 3;
  ((uint4 *)a0)[0x3e5] = (a1[6] & 0x3f) >> 5;
  ((uint4 *)a0)[0x3e4] = (a1[6] & 0x1f) >> 4;
  ((uint4 *)a0)[0x3de] = (a1[6] & 0xf) >> 3;
  ((uint4 *)a0)[0x3e3] = (a1[6] & 7) >> 2;
  ((uint4 *)a0)[0x3e0] = (a1[6] & 3) >> 1;
  ((uint4 *)a0)[0x3e1] = a1[6] & 1;
  ((uint4 *)a0)[0x3fc] = (a1[7] & 0x3f) >> 5;
  ((uint4 *)a0)[0x403] = (a1[7] & 0x1f) >> 4;
  ((uint4 *)a0)[0x402] = (a1[7] & 0xf) >> 3;
  ((uint4 *)a0)[0x401] = (a1[7] & 7) >> 2;
  ((uint4 *)a0)[0x3fe] = (a1[7] & 3) >> 1;
  ((uint4 *)a0)[0x3ff] = a1[7] & 1;
  return;
}


// Function: CCanCheryWc::DealCarInfo @ 0x18b91c
void CCanCheryWc::DealCarInfo(void *a0,void *a1)
{
  ((unsigned int *)a0)[5] = 1;
  ((unsigned int *)a0)[6] = 1;
  ((unsigned int *)a0)[7] = 1;
  ((int4 *)a0)[0xb] = (uint4)((uint1 *)a1)[3] + (uint4)((uint1 *)a1)[2] * 0x100;
  ((int4 *)a0)[10] = (uint4)((uint1 *)a1)[5] + (uint4)((uint1 *)a1)[4] * 0x100;
  return;
}


// Function: CCanCheryWc::DealCameraInfo @ 0x18b93a
void CCanCheryWc::DealCameraInfo(int4 a0,void *a1)
{
  *(unsigned int *)(a0 + 0x1010) = 1;
  *(unsigned int *)(a0 + 0x1014) = 1;
  *(uint4 *)(a0 + 0x1018) = (uint4)((uint1 *)a1)[3];
  return;
}


// Function: CCanCheryWc::CalcRadar @ 0x18b94a
char CCanCheryWc::CalcRadar(unsigned int a0,int4 a1,unsigned int a2,unsigned int a3)
{
  uint4 v1; // r3
  
  v1 = a1 - 1U & 0xff;
  if (v1 <= 2)
    return __aeabi_idiv(a1 * 10,3,a2,v1,a3);
  return 0;
}


// Function: CCanCheryWc::DealRadar @ 0x18b966
void CCanCheryWc::DealRadar(void *a0,char *a1)
{
  char v1;
  
  memset((void *)((int4)a0 + 0x2f8),0,0x1c);
  ((unsigned int *)a0)[0xbe] = 1;
  ((unsigned int *)a0)[0xbf] = 1;
  ((unsigned int *)a0)[0xc4] = _Z12GetTickCountv();
  if (a1[10]) {
    v1 = *a1;
    ((unsigned int *)a0)[0xc0] = _ZN11CCanCheryWc9CalcRadarEh(a0,(uint1)v1);
    v1 = a1[1];
    ((unsigned int *)a0)[0xc1] = _ZN11CCanCheryWc9CalcRadarEh(a0,(uint1)v1);
    v1 = a1[2];
    ((unsigned int *)a0)[0xc2] = _ZN11CCanCheryWc9CalcRadarEh(a0,(uint1)v1);
    v1 = a1[3];
    ((unsigned int *)a0)[0xc3] = _ZN11CCanCheryWc9CalcRadarEh(a0,(uint1)v1);
  }
  memset((void *)((int4)a0 + 0x2dc),0,0x1c);
  ((unsigned int *)a0)[0xb7] = 1;
  ((unsigned int *)a0)[0xb8] = 1;
  ((unsigned int *)a0)[0xbd] = _Z12GetTickCountv();
  if (a1[10]) {
    v1 = a1[4];
    ((unsigned int *)a0)[0xb9] = _ZN11CCanCheryWc9CalcRadarEh(a0,(uint1)v1);
    v1 = a1[5];
    ((unsigned int *)a0)[0xba] = _ZN11CCanCheryWc9CalcRadarEh(a0,(uint1)v1);
    v1 = a1[6];
    ((unsigned int *)a0)[0xbb] = _ZN11CCanCheryWc9CalcRadarEh(a0,(uint1)v1);
    v1 = a1[7];
    ((unsigned int *)a0)[0xbc] = _ZN11CCanCheryWc9CalcRadarEh(a0,(uint1)v1);
  }
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanCheryWc::DealDoorInfo @ 0x18ba1c
void CCanCheryWc::DealDoorInfo(void *a0,void *a1)
{
  uint1 v1; // r2
  
  ((char *)a0)[0x438] = 1;
  ((char *)a0)[0x439] = 1;
  ((uint1 *)a0)[0x43a] = ((uint1 *)a1)[2] >> 7;
  ((uint1 *)a0)[0x43b] = (uint1)(((uint4)((uint1 *)a1)[2] << 0x19) >> 0x1f);
  ((uint1 *)a0)[0x43c] = (uint1)(((uint4)((uint1 *)a1)[2] << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0x43d] = (uint1)(((uint4)((uint1 *)a1)[2] << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0x43e] = (uint1)(((uint4)((uint1 *)a1)[2] << 0x1c) >> 0x1f);
  ((uint1 *)a0)[0x43f] = (uint1)(((uint4)((uint1 *)a1)[2] << 0x1f) >> 0x1f);
  v1 = ((uint1 *)a1)[2] & 0xf9;
  if (((uint1 *)a0)[0x101c] != v1) {
    ((uint1 *)a0)[0x101c] = v1;
    _ZN4CCan7GotoWinEi(a0,0x80); // tail-call
    return;
  }
  return;
}


// Function: CCanCheryWc::Temp2Str @ 0x18ba7c
unsigned int CCanCheryWc::Temp2Str(void *a0,int4 a1,unsigned int a2,unsigned int a3)
{
  char *v1; // r0
  char *v2; // r1
  int4 v3; // r2
  
  if (a1) { // branch-flip
    v3 = ((int4 *)a0)[0x78];
    v1 = &((char *)a0)[0x204];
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


// Function: CCanCheryWc::DealAC @ 0x18badc
void CCanCheryWc::DealAC(void *a0,uint1 *a1)
{
  uint1 v1;
  uint4 v2; // r3
  int4 v3; // r3
  
  memset((void *)((int4)a0 + 0x450),0,0x10);
  if (0xc <= ((int4 *)a0)[0x3bf]) {
    ((unsigned int *)a0)[0x114] = 1;
    ((unsigned int *)a0)[0x115] = 1;
    v2 = a1[0xb];
    if (v2 && v2 != 0xff) // branch-flip
      v3 = v2 * 5 + -400;
    else {
      v3 = -1000;
    }
    ((int4 *)a0)[0x116] = v3;
  }
  memset((void *)((int4)a0 + 0x184),0,0x158);
  ((uint1 **)a0)[0x246] = a1;
  ((unsigned int *)a0)[0x61] = 1;
  ((uint4 *)a0)[0x62] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[0x6b] = (*a1 & 0x3f) >> 5;
  ((uint4 *)a0)[0x66] = (*a1 & 0xf) >> 3;
  ((uint1 **)a0)[0x246] = &a1[1];
  ((uint4 *)a0)[99] = (a1[1] & 0x7f) >> 6;
  ((uint4 *)a0)[100] = (a1[1] & 0x1f) >> 4;
  ((uint4 *)a0)[0x67] = (a1[1] & 7) >> 2;
  ((uint1 **)a0)[0x246] = &a1[2];
  ((uint4 *)a0)[0xa7] = (a1[2] & 0x7f) >> 6;
  ((uint4 *)a0)[0x69] = (a1[2] & 0x3f) >> 5;
  ((uint4 *)a0)[0x6c] = (a1[2] & 0x1f) >> 4;
  v1 = a1[4];
  if (v1 == 1) {
    ((unsigned int *)a0)[0x95] = 1;
    goto label_18bbf2;
  }
  if (v1 == 3) {
    ((unsigned int *)a0)[0x74] = 1;
    goto label_18bbf2;
  }
  if (v1 != 5) { // branch-flip
    if (v1 != 6) {
      if (v1 != 0xb) {
        if (v1 != 0xc) {
          if (v1 == 0xd) {
            ((unsigned int *)a0)[0x73] = 1;
            goto label_18bbee;
          }
          if (v1 != 0xe) goto label_18bbf2;
          ((unsigned int *)a0)[0x73] = 1;
        }
        ((unsigned int *)a0)[0x74] = 1;
      }
label_18bbee:
      ((unsigned int *)a0)[0x6f] = 1;
      goto label_18bbf2;
    }
  }
  else {
    ((unsigned int *)a0)[0x74] = 1;
  }
  ((unsigned int *)a0)[0x73] = 1;
label_18bbf2:
  ((uint4 *)a0)[0x75] = a1[5] & 0xf;
  ((uint4 *)a0)[0x77] = (uint4)a1[6];
  ((uint4 *)a0)[0x78] = (uint4)a1[7];
  _ZN11CCanCheryWc8Temp2StrEi(a0,0);
  _ZN11CCanCheryWc8Temp2StrEi(a0,1);
  if (!memcmp((void *)((int4)a0 + 0x101d),a1,8))
    return;
  memcpy((void *)((int4)a0 + 0x101d),a1,8);
  _ZN4CCan8HandleACEv(a0); // tail-call
  return;
}


// Function: CCanCheryWc::DealVer @ 0x18bc44
void CCanCheryWc::DealVer(void *a0,char *a1)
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


// Function: CCanCheryWc::HandleCanCmd @ 0x18bc7c
unsigned int CCanCheryWc::HandleCanCmd(void *a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x13
{
  uint1 v1;
  int4 v2; // r1
  
  v2 = (int4)a1 + 4;
  ((uint4 *)a0)[0x3bf] = (uint4)((uint1 *)a1)[2];
  v1 = ((uint1 *)a1)[3];
  if (v1 == 0x31) {
    _ZN11CCanCheryWc6DealACEPh(a0,v2,a1,0x31,a3);
    return 1;
  }
  if (0x31 < v1) {
    if (v1 == 0x87) {
      _ZN11CCanCheryWc10DealCarSetEPh(a0,v2);
      return 1;
    }
    if (0x87 < v1) {
      if (v1 == 0xe8) {
        _ZN11CCanCheryWc14DealCameraInfoEPh(a0,v2);
        return 1;
      }
      if (v1 != 0xf0)
        return 1;
      _ZN11CCanCheryWc7DealVerEPh(a0,v2,0xf0);
      return 1;
    }
    if (v1 == 0x32) {
      _ZN11CCanCheryWc11DealCarInfoEPh(a0,v2);
      return 1;
    }
    if (v1 != 0x41)
      return 1;
    _ZN11CCanCheryWc9DealRadarEPh(a0,v2,0x41);
    return 1;
  }
  if (v1 == 0x12) {
    _ZN11CCanCheryWc12DealDoorInfoEPh(a0,v2);
    return 1;
  }
  if (v1 <= 0x12) {
    if (v1 != 0x11)
      return 1;
    _ZN11CCanCheryWc12DealBaseInfoEPh(a0,v2,0x11);
    return 1;
  }
  if (v1 == 0x21) {
    _ZN11CCanCheryWc10DealPanKeyEPh();
    return 1;
  }
  if (v1 != 0x22)
    return 1;
  _ZN11CCanCheryWc10DealEcdKeyEha(a0,(uint1)((char *)a1)[4],(int4)((char *)a1)[5]);
  return 1;
}


// Function: CCanCheryWc::SendSrcInfo @ 0x18bd08
unsigned int CCanCheryWc::SendSrcInfo(int4 *a0,unsigned int a1)
{
  int4 *v1;
  uint4 v2; // r0
  char *v3; // r0
  unsigned int v4; // r0
  int4 v5; // r0
  char v6 [8];
  char v7 [20]; // stack - 0x30
  int4 v8; // stack - 0x1c
  
  v1 = dat_252818;
  v8 = *dat_252818;
  v2 = _Z12GetTickCountv(a0,a1);
  if (a0[0x40c] + 800U <= v2) { // branch-flip
    a0[0x40c] = v2;
    v5 = 0;
    do {
      v7[v5] = ' ';
      v5 += 1;
    } while (v5 != 0x14);
    memcpy(v6,&dat_243f88,7);
    v5 = _Z13Can_GetUIModev();
    switch(v5) {
      case 1:
        _ZN4CCan12GetRadioInfoEv(a0);
        v7[0] = v6[*(uint1 *)&a0[0x32a] & 7];
        v7[1] = 0x30;
        v7[2] = '0';
        if (((char *)a0)[0xca9])
          v7[2] = ((char *)a0)[0xca9] + '0';
        v2 = a0[0x32b];
        if (4 <= *(uint1 *)&a0[0x32a]) { // branch-flip
          if (1000 <= v2) // branch-flip
            v3 = &v7[4];
          else {
            v3 = &v7[5];
            v7[4] = 0x30;
          }
          sprintf(v3,"%d     ");
        }
        else {
          if (10000 <= v2) // branch-flip
            v3 = &v7[4];
          else {
            v3 = &v7[5];
          }
          sprintf(v3,"%.1f    ",SUB84((float8)v2 / 100.0,0),(int4)(((union { double from; unsigned long long to; }){ .from = (float8)v2 / 100.0 }).to >> 0x20));
        }
        break;
      case 2:
      case 3:
      case 4:
        v7[0] = '\r';
        if (v5 == 4)
          v7[0] = '\x19';
        break;
      case 5:
        v7[0] = '\x85';
        break;
      default:
        v7[0] = '\f';
        break;
      case 9:
        v7[0] = '\x16';
      
    }
    (**(code **)(*a0 + 0x2c))(a0,0x91,v7,0xd);
    v4 = 1;
  }
  else {
    v4 = 0;
  }
  if (v8 == *v1)
    return v4;
  __stack_chk_fail(); // no-return
}


// Function: CCanCheryWc::SendTime @ 0x18be48
unsigned int CCanCheryWc::SendTime(int4 *a0,unsigned int a1)
{
  int4 *v1;
  uint4 v2; // r0
  unsigned int v3; // r0
  int2 v4 [8]; // stack - 0x30
  char v5 [5];
  char v6; // stack - 0x1b
  char v7; // stack - 0x1a
  int4 v8; // stack - 0x14
  
  v1 = dat_252818;
  v8 = *dat_252818;
  v2 = _Z12GetTickCountv(a0,a1);
  if (a0[0x40b] + 900U <= v2) { // branch-flip
    a0[0x40b] = v2;
    memset(v4,0,0x10);
    _Z12GetLocalTimeP11_SYSTEMTIME(v4);
    memset(v5,0,10);
    v6 = 1;
    if ((uint2)(v4[0] - 2000U) <= 99)
      v7 = (char)v4[0] + '0';
    (**(code **)(*a0 + 0x2c))(a0,0xcb,v5,10);
    v3 = 1;
  }
  else {
    v3 = 0;
  }
  if (v8 != *v1)
    __stack_chk_fail(); // no-return
  return v3;
}


// Function: CCanCheryWc::SendID3 @ 0x18bee8
unsigned int CCanCheryWc::SendID3(int4 *a0,int4 a1,void *a2)
{
  int4 *v1;
  unsigned int v2; // r1
  code *v3; // r5
  char v4 [72];
  char v5 [72];
  int4 v6; // stack - 0x1c
  
  v1 = dat_252818;
  v6 = *dat_252818;
  memset(v4,0,0x46);
  memset(v5,0,0x46);
  memset(v4,0,0x46);
  memset(v5,0,0x46);
  memcpy(v5,a2,0x20);
  _Z13UnicodeToUtf8PcS_h(v4,v5,0);
  if (a1) { // branch-flip
    if (a1 != 1) goto label_18bf56;
    v2 = 0x93;
    v3 = *(code **)(*a0 + 0x2c);
  }
  else {
    v2 = 0x92;
    v3 = *(code **)(*a0 + 0x2c);
  }
  (*v3)(a0,v2,v4,0x20);
label_18bf56:
  if (v6 != *v1)
    __stack_chk_fail(); // no-return
  return 0;
}


// Function: CCanCheryWc::SendID3Info @ 0x18bf6c
unsigned int CCanCheryWc::SendID3Info(void *a0) // return-dupe x2
{
  uint1 v1;
  unsigned long long v10;
  uint4 v2; // r0
  uint4 v3; // r0
  char v4; // r1
  char v5;
  char *v6;
  char v7 [40];
  char v8 [130];
  char v9 [262];
  
  if (((_ZNK4CCan13GetCanSubTypeEv(a0) != 6) && (_ZNK4CCan13GetCanSubTypeEv(a0) != 7)) && (_ZNK4CCan13GetCanSubTypeEv(a0) != 8))
    return 0;
  if (!((int4 *)a0)[0x2d1])
    return 0;
  v2 = _Z13Can_GetUIModev();
  if (((int4 *)a0)[0x46f] != v2) {
    ((char *)a0)[0x11c0] = 0;
    ((char *)a0)[0x11c1] = 0;
    ((int4 *)a0)[0x46f] = v2;
  }
  if (3 <= (uint4)(v2 - 2U))
    return 0;
  v10 = _ZN4CCan12GetMediaInfoEv(a0);
  v3 = _Z12GetTickCountv((int4)v10,(int4)((uint8)v10 >> 0x20));
  if (v3 < ((int4 *)a0)[0x471] + 300U)
    return 0;
  ((uint4 *)a0)[0x471] = v3;
  memset(v7,0,0x28);
  memset(v8,0,0x186);
  memset(v8,0,0x186);
  (*((code **)a0)[0x2d1])(v8);
  if ((memcmp((void *)((int4)a0 + 0x1034),v8,0x186)) || (((int2 *)a0)[0x3e0] != ((int2 *)a0)[0x8e1])) {
    memcpy((void *)((int4)a0 + 0x1034),v8,0x186);
    ((char *)a0)[0x11c1] = 0;
    ((char *)a0)[0x11c0] = 0;
    ((unsigned short *)a0)[0x8e1] = ((unsigned short *)a0)[0x3e0];
  }
  v1 = ((uint1 *)a0)[0x11c1];
  if (3 <= v1)
    return 0;
  __aeabi_uidivmod((uint1)((char *)a0)[0x11c0],3);
  if (v4 != '\x01') { // branch-flip
    if (v4 == '\x02') {
      ((char *)a0)[0x11c1] = v1 + 1;
      goto label_18c062;
    }
    v5 = 0;
    v6 = v8;
  }
  else {
    v6 = v9;
    v5 = 1;
  }
  _ZN11CCanCheryWc7SendID3EhPKt(a0,(uint1)v5,v6);
label_18c062:
  *(char *)((int4)a0 + 0x11c0) = *(char *)((int4)a0 + 0x11c0) + '\x01';
  return 1;
}


// Function: CCanCheryWc::SendSourceInfo @ 0x18c080
unsigned int CCanCheryWc::SendSourceInfo(unsigned int a0)
{
  _ZN11CCanCheryWc8SendTimeEv(a0);
  _ZN11CCanCheryWc11SendSrcInfoEv(a0);
  _ZN11CCanCheryWc11SendID3InfoEv(a0);
  _ZN11CCanCheryWc10CalcKeyCntEv(a0);
  return 0;
}


// Function: CCanCheryWc::CarTypeSet @ 0x18c09e
void CCanCheryWc::CarTypeSet(int4 *a0,unsigned int a1,unsigned int a2)
{
  char v1; // r0
  char v2; // r3
  unsigned int v3; // stack - 0x14
  int4 *v4;
  unsigned int v5; // stack - 0x10
  
  v4 = a0;
  v3 = a1;
  v5 = a2;
  v2 = 0xb;
  if (_ZNK4CCan13GetCanSubTypeEv(a0)) {
    if (_ZNK4CCan13GetCanSubTypeEv(a0) != 1) { // branch-flip
      v2 = 0x14;
      if (_ZNK4CCan13GetCanSubTypeEv(a0) != 7) {
        v2 = 0x18;
        if (_ZNK4CCan13GetCanSubTypeEv(a0) != 8) {
          v2 = 0x1a;
          if (_ZNK4CCan13GetCanSubTypeEv(a0) != 9) {
            v2 = 0x1b;
            if (_ZNK4CCan13GetCanSubTypeEv(a0) != 10) {
              v2 = 0x1c;
              if (_ZNK4CCan13GetCanSubTypeEv(a0) != 0xb) {
                v1 = _ZNK4CCan13GetCanSubTypeEv(a0);
                v3 = CONCAT31(v3._1_3_,v1 + '\x10');
                v3._0_2_ = CONCAT11(0x35,(char)v3); // return-dupe
                (**(code **)(*a0 + 0x2c))(a0,0x24,&v3,2,v4);
                return;
              }
            }
          }
        }
      }
    }
    else {
      v2 = 0xe;
    }
  }
  v3 = CONCAT31(v3._1_3_,v2);
  v3._0_2_ = CONCAT11(0x35,(char)v3);
  (**(code **)(*a0 + 0x2c))(a0,0x24,&v3,2,v4);
  return;
}


// Function: CCanCheryWc::Start @ 0x18c11a
unsigned int CCanCheryWc::Start(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  _ZN11CCanCheryWc10CarTypeSetEv(a0,a1,a2);
  if (((_ZNK4CCan13GetCanSubTypeEv(a0) != 4) && (_ZNK4CCan13GetCanSubTypeEv(a0) != 6)) && (_ZNK4CCan13GetCanSubTypeEv(a0) != 7))
    return 0;
  _Z17Can_SendCan360Msghhhhhhhh(0xe8,3,1,1,1,1,1,1);
  return 0;
}

