// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanCcH6Wc::AirKey @ 0x18836c
void CCanCcH6Wc::AirKey(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x3d,a1,a2,a3);
  return;
}


// Function: CCanCcH6Wc::LightSet @ 0x18835a
void CCanCcH6Wc::LightSet(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x6c,a1,a2,a3);
  return;
}


// Function: CCanCcH6Wc::CarSet @ 0x18837e
void CCanCcH6Wc::CarSet(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3,char a4)
{
  (**(code **)(*a0 + 0x3c))(a0,0x6d,a1,a2,a3,(uint1)a4);
  return;
}


// Function: CCanCcH6Wc::CameraSet @ 0x18839a
void CCanCcH6Wc::CameraSet(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0xfd,a1,a2,a3);
  return;
}


// Function: CCanCcH6Wc::AmpSet @ 0x1883ac
void CCanCcH6Wc::AmpSet(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0xad,&v1,2,a0);
  return;
}


// Function: CCanCcH6Wc::LangSet @ 0x1883c4
void CCanCcH6Wc::LangSet(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0x9a,&v1,2,a0);
  return;
}


// Function: CCanCcH6Wc::CCanCcH6Wc @ 0x187218
unsigned int * CCanCcH6Wc::CCanCcH6Wc(unsigned int *a0)
{
  _ZN12CCanType5AA5C2Ev(a0);
  *a0 = 0x24c770;
  _ZN4CCan10SetCanTypeEj(a0,0xac);
  _ZN4CCan13SetSubTypeMaxEj(a0,0xd);
  a0[0x10b] = 1;
  a0[0x109] = 1;
  a0[0x108] = 1;
  *(char *)&a0[0x405] = 0;
  ((char *)a0)[0x1015] = 0;
  ((char *)a0)[0x1016] = 0;
  memset((void *)((int4)a0 + 0x1017),0,10);
  memset(&a0[0x3c8],0,0x20);
  a0[0x409] = 0;
  memset(&a0[0x3d0],0,0x80);
  memset(&a0[0x3f0],0,0x2c);
  a0[0x40b] = 0;
  memset(&a0[0x47c],0,0x14);
  a0[0x471] = 0;
  memset(&a0[0x472],0,0x28);
  *(char *)&a0[0x46f] = 0;
  ((char *)a0)[0x11bd] = 0;
  ((unsigned short *)a0)[0x8df] = 0;
  a0[0x470] = 0;
  return a0;
}


// Function: CCanCcH6Wc::Stop @ 0x1871e2
unsigned int CCanCcH6Wc::Stop(void)
{
  return 0;
}


// Function: CCanCcH6Wc::~CCanCcH6Wc @ 0x1871e8
unsigned int * CCanCcH6Wc::~CCanCcH6Wc(unsigned int *a0)
{
  *a0 = 0x24c770;
  _ZN12CCanType5AA5D2Ev(a0);
  return a0;
}


// Function: CCanCcH6Wc::~CCanCcH6Wc @ 0x187204
unsigned int CCanCcH6Wc::~CCanCcH6Wc(unsigned int a0)
{
  _ZN10CCanCcH6WcD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanCcH6Wc::DealBaseInfo @ 0x1872c0
void CCanCcH6Wc::DealBaseInfo(void *a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe, ternary
{
  uint1 v1;
  char v2;
  uint4 v3;
  int2 v4;
  uint4 v5;
  int4 v6; // r1
  uint4 v7; // r2
  unsigned short v8; // r3
  unsigned long long v9;
  
  v1 = ((uint1 *)a1)[2];
  if (v1 == 8) {
    v6 = 0x10043;
    goto label_18734e;
  }
  if (9 <= v1) { // branch-flip
    if (v1 == 0xf) {
      v6 = 0x10029;
      goto label_18734e;
    }
    if (0x10 <= v1) { // branch-flip
      if (v1 == 0x18) {
        v6 = 0x10035;
        goto label_18734e;
      }
      if (v1 == 0x2c) {
        v6 = 0x10047;
        goto label_18734e;
      }
      if (v1 == 0x17) {
        v6 = 0x1001b;
        goto label_18734e;
      }
    }
    else {
      if (v1 == 9) {
        v6 = 0x10044;
        goto label_18734e;
      }
      if (v1 == 0xc) {
        v6 = 0x10005;
        goto label_18734e;
      }
    }
  }
  else {
    if (v1 == 3) {
      v6 = 0x10000;
      goto label_18734e;
    }
    if (4 <= v1) { // branch-flip
      if (v1 == 5) {
        v6 = 0x10003;
        goto label_18734e;
      }
      if (v1 <= 4) {
        v6 = 0x10054;
        goto label_18734e;
      }
      if (v1 == 6) {
        v6 = (_ZNK4CCan13GetCanSubTypeEv(a0) != 3) ? 0x10004 : 0x10003; // branch-flip
        goto label_18734e;
      }
    }
    else {
      if (v1 == 1) {
        v6 = 0x10001;
        goto label_18734e;
      }
      if (v1 == 2) {
        v6 = 0x10002;
        goto label_18734e;
      }
    }
  }
  v6 = 0;
label_18734e:
  v7 = ((uint1 *)a1)[3];
  v5 = dat_25be18;
  v3 = dat_25be18;
  if (((dat_25be18 != v7) && (v3 = v7, v6)) && (v7 == 1)) {
    dat_25be18 = v7;
    v9 = _ZN4CCan15HandleKeyDirectEi(a0);
    v6 = (int4)((uint8)v9 >> 0x20);
    v5 = (uint4)v9;
    v3 = dat_25be18;
  }
  dat_25be18 = v3;
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(v5,v6);
  v2 = ((char *)a1)[6];
  ((char *)a0)[0x442] = ((char *)a1)[7];
  ((char *)a0)[0x443] = v2;
  v8 = 0x157c;
  v4 = ((int2 *)a0)[0x221];
  ((int2 *)a0)[0x221] = -v4;
  v6 = -v4;
  if ((0x157c < v6) || (v8 = 0xea84, v6 <= -0x157d))
    ((unsigned short *)a0)[0x221] = v8;
  v4 = __aeabi_idiv(((int2 *)a0)[0x221] * 0x438,0x157c,v6,0x438,a3);
  ((int2 *)a0)[0x221] = v4;
  if (v4 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v4;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanCcH6Wc::DealPanKey @ 0x187404
void CCanCcH6Wc::DealPanKey(unsigned int a0,uint1 *a1)
{
  uint4 v1; // r1
  int4 v2; // r3
  
  v2 = 0;
  v1 = (uint4)*a1 - 1 & 0xff;
  if (v1 <= 0x60)
    v2 = *(int4 *)(v1 * 4 + 0x243c90);
  v1 = a1[1];
  if (((dat_25be1c != v1) && (dat_25be1c = v1, v2)) && (v1 == 1)) {
    _ZN4CCan15HandleKeyDirectEi(a0,v2); // tail-call
    return;
  }
  return;
}


// Function: CCanCcH6Wc::DealEcdKey @ 0x187444
void CCanCcH6Wc::DealEcdKey(int4 a0,int4 a1,int4 a2,unsigned int a3)
{
  unsigned int v1; // r1
  int4 v2; // r3
  
  if (a1 == 1) {
    v2 = *(char *)(a0 + 0x1015);
    if (a2 <= v2) { // branch-flip
      if (v2 <= a2) goto label_18746c;
      v1 = 0x10002;
    }
    else {
      v1 = 0x10001;
    }
    _ZN4CCan15HandleKeyDirectEi(a0,v1,a2,v2,a3);
label_18746c:
    *(char *)(a0 + 0x1015) = (char)a2;
    return;
  }
  if (a1 != 2)
    return;
  v2 = *(char *)(a0 + 0x1016);
  if (a2 <= v2) { // branch-flip
    if (v2 <= a2) goto label_187488;
    v1 = 0x1005a;
  }
  else {
    v1 = 0x10059;
  }
  _ZN4CCan15HandleKeyDirectEi(a0,v1,a2,v2,a3);
label_187488:
  *(char *)(a0 + 0x1016) = (char)a2;
  return;
}


// Function: CCanCcH6Wc::DealCarInfo @ 0x187498
void CCanCcH6Wc::DealCarInfo(void *a0,void *a1)
{
  ((unsigned int *)a0)[5] = 1;
  ((unsigned int *)a0)[6] = 1;
  ((unsigned int *)a0)[7] = 1;
  ((uint4 *)a0)[0xb] = (uint4)CONCAT11(((char *)a1)[2],((char *)a1)[3]);
  ((uint4 *)a0)[10] = (uint4)CONCAT11(((char *)a1)[4],((char *)a1)[5]);
  ((uint4 *)a0)[0x18] = (uint4)((uint1 *)a1)[6];
  ((uint4 *)a0)[0x27] = (uint4)((uint1 *)a1)[9];
  ((uint4 *)a0)[0x2d] = (uint4)((uint1 *)a1)[0xc];
  return;
}


// Function: CCanCcH6Wc::CalcRadar @ 0x1874c6
uint4 CCanCcH6Wc::CalcRadar(unsigned int a0,int4 a1)
{
  uint4 v1; // r3
  
  v1 = a1 - 1U & 0xff;
  if (_ZNK4CCan13GetCanSubTypeEv(a0) != 3) {
    if (v1 <= 6)
      return (uint1)__aeabi_idiv(a1 * 10,7);
    return 0;
  }
  if (v1 <= 3)
    return (a1 * 10 & 0x3ffU) >> 2;
  return 0;
}


// Function: CCanCcH6Wc::DealRadar @ 0x187500
void CCanCcH6Wc::DealRadar(void *a0,char *a1)
{
  char v1;
  
  memset((void *)((int4)a0 + 0x2f8),0,0x1c);
  ((unsigned int *)a0)[0xbe] = 1;
  ((unsigned int *)a0)[0xbf] = 1;
  ((unsigned int *)a0)[0xc4] = _Z12GetTickCountv();
  v1 = *a1;
  ((unsigned int *)a0)[0xc0] = _ZN10CCanCcH6Wc9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[1];
  ((unsigned int *)a0)[0xc1] = _ZN10CCanCcH6Wc9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[2];
  ((unsigned int *)a0)[0xc2] = _ZN10CCanCcH6Wc9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[3];
  ((unsigned int *)a0)[0xc3] = _ZN10CCanCcH6Wc9CalcRadarEh(a0,(uint1)v1);
  memset((void *)((int4)a0 + 0x2dc),0,0x1c);
  ((unsigned int *)a0)[0xb7] = 1;
  ((unsigned int *)a0)[0xb8] = 1;
  ((unsigned int *)a0)[0xbd] = _Z12GetTickCountv();
  v1 = a1[4];
  ((unsigned int *)a0)[0xb9] = _ZN10CCanCcH6Wc9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[5];
  ((unsigned int *)a0)[0xba] = _ZN10CCanCcH6Wc9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[6];
  ((unsigned int *)a0)[0xbb] = _ZN10CCanCcH6Wc9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[7];
  ((unsigned int *)a0)[0xbc] = _ZN10CCanCcH6Wc9CalcRadarEh(a0,(uint1)v1);
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanCcH6Wc::DealDoorInfo @ 0x1875ae
void CCanCcH6Wc::DealDoorInfo(void *a0,void *a1)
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
  if (((uint1 *)a0)[0x1014] != v1) {
    ((uint1 *)a0)[0x1014] = v1;
    _ZN4CCan7GotoWinEi(a0,0x80); // tail-call
    return;
  }
  return;
}


// Function: CCanCcH6Wc::Temp2Str @ 0x187610
unsigned int CCanCcH6Wc::Temp2Str(void *a0,int4 a1,unsigned int a2,unsigned int a3)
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


// Function: CCanCcH6Wc::DealAC @ 0x187670
void CCanCcH6Wc::DealAC(void *a0,uint1 *a1)
{
  uint1 v1;
  int4 v2; // r3
  
  memset((void *)((int4)a0 + 0x450),0,0x10);
  if (0xc <= ((int4 *)a0)[0x3bf]) {
    ((unsigned int *)a0)[0x114] = 1;
    ((unsigned int *)a0)[0x115] = 1;
    if (a1[0xb] != 0xff) // branch-flip
      v2 = (uint4)a1[0xb] * 5 + -400;
    else {
      v2 = -1000;
    }
    ((int4 *)a0)[0x116] = v2;
  }
  memset((void *)((int4)a0 + 0x184),0,0x158);
  ((uint1 **)a0)[0x246] = a1;
  ((unsigned int *)a0)[0x61] = 1;
  ((uint4 *)a0)[0x62] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[0x67] = (*a1 & 7) >> 2;
  ((uint4 *)a0)[99] = *a1 & 1;
  ((uint1 **)a0)[0x246] = &a1[1];
  ((int4 *)a0)[100] = ((int4)((uint4)a1[1] << 0x1b) >> 0x1f) + 1;
  ((uint4 *)a0)[0x66] = (a1[1] & 0xf) >> 3;
  ((uint4 *)a0)[0x94] = (a1[1] & 7) >> 1;
  ((uint4 *)a0)[0x88] = a1[1] & 1;
  if (_ZNK4CCan13GetCanSubTypeEv(a0) != 0xc) {
    *((uint1 **)a0)[0x246] = *((uint1 **)a0)[0x246] & 0xfb;
    *((uint1 **)a0)[0x246] = *((uint1 **)a0)[0x246] & 0xfd;
    *((uint1 **)a0)[0x246] = *((uint1 **)a0)[0x246] & 0xfe;
  }
  ((uint1 **)a0)[0x246] = &a1[2];
  ((uint4 *)a0)[0x69] = (a1[2] & 0x3f) >> 5;
  ((uint4 *)a0)[0x6c] = (a1[2] & 0x1f) >> 4;
  ((uint4 *)a0)[0x7a] = (a1[2] & 0xf) >> 2;
  ((uint4 *)a0)[0x79] = a1[2] & 3;
  ((uint4 *)a0)[0x9c] = (a1[3] & 0xf) >> 2;
  ((uint4 *)a0)[0x9b] = a1[3] & 3;
  v1 = a1[4];
  if (v1 != 1) {
    if (v1 != 2) {
      if (v1 != 3) { // branch-flip
        if (v1 == 4) {
          ((unsigned int *)a0)[0x74] = 1;
          ((unsigned int *)a0)[0x6f] = 1;
        }
      }
      else {
        ((unsigned int *)a0)[0x74] = 1;
      }
      goto label_1877b4;
    }
    ((unsigned int *)a0)[0x74] = 1;
  }
  ((unsigned int *)a0)[0x73] = 1;
label_1877b4:
  v1 = a1[5];
  ((unsigned int *)a0)[0x76] = 8;
  ((uint4 *)a0)[0x75] = v1 & 0xf;
  ((uint4 *)a0)[0x77] = (uint4)a1[6];
  ((uint4 *)a0)[0x78] = (uint4)a1[7];
  _ZN10CCanCcH6Wc8Temp2StrEi(a0,0);
  _ZN10CCanCcH6Wc8Temp2StrEi(a0,1);
  if (!memcmp((void *)((int4)a0 + 0x1017),a1,8))
    return;
  memcpy((void *)((int4)a0 + 0x1017),a1,8);
  _ZN4CCan8HandleACEv(a0); // tail-call
  return;
}


// Function: CCanCcH6Wc::DealLightSet @ 0x18780c
void CCanCcH6Wc::DealLightSet(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x3c8] = 1;
  ((unsigned int *)a0)[0x3c9] = 1;
  ((uint4 *)a0)[0x3cd] = (uint4)(*a1 >> 6);
  ((uint4 *)a0)[0x3ce] = (*a1 & 0x3f) >> 5;
  ((uint4 *)a0)[0x3cf] = *a1 & 3;
  ((uint4 *)a0)[0x3ca] = (uint4)(a1[1] >> 5);
  ((uint4 *)a0)[0x3cb] = (a1[1] & 0x1f) >> 2;
  ((uint4 *)a0)[0x3cc] = a1[1] & 3;
  return;
}


// Function: CCanCcH6Wc::DealCarSet @ 0x187850
void CCanCcH6Wc::DealCarSet(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x3d0] = 1;
  ((unsigned int *)a0)[0x3d1] = 1;
  ((uint4 *)a0)[0x3e0] = (uint4)(*a1 >> 7);
  ((uint4 *)a0)[0x3e1] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[0x3e2] = (*a1 & 0x3f) >> 5;
  ((uint4 *)a0)[0x3d2] = (*a1 & 0x1f) >> 4;
  ((uint4 *)a0)[0x3d3] = (*a1 & 0xf) >> 3;
  ((uint4 *)a0)[0x3d4] = (*a1 & 7) >> 2;
  ((uint4 *)a0)[0x3d5] = (*a1 & 3) >> 1;
  ((uint4 *)a0)[0x3d6] = *a1 & 1;
  ((uint4 *)a0)[0x3d7] = (uint4)(a1[1] >> 7);
  ((uint4 *)a0)[0x3d8] = (a1[1] & 0x7f) >> 6;
  ((uint4 *)a0)[0x3d9] = (a1[1] & 0x3f) >> 4;
  ((uint4 *)a0)[0x3da] = (a1[1] & 0xf) >> 3;
  ((uint4 *)a0)[0x3db] = (a1[1] & 7) >> 2;
  ((uint4 *)a0)[0x3dc] = (a1[1] & 3) >> 1;
  ((uint4 *)a0)[0x3e3] = a1[1] & 1;
  ((uint4 *)a0)[0x3e4] = (a1[2] & 7) >> 2;
  ((uint4 *)a0)[0x3dd] = a1[2] & 3;
  ((uint4 *)a0)[0x3e5] = (a1[3] & 0x1f) >> 4;
  ((uint4 *)a0)[0x3e6] = (a1[3] & 0xf) >> 2;
  ((uint4 *)a0)[0x3de] = (a1[3] & 3) >> 1;
  ((uint4 *)a0)[0x3df] = a1[3] & 1;
  ((uint4 *)a0)[999] = (a1[4] & 0x7f) >> 6;
  ((uint4 *)a0)[1000] = (a1[4] & 0x3f) >> 4;
  ((uint4 *)a0)[0x3e9] = (a1[4] & 0xf) >> 3;
  ((uint4 *)a0)[0x3ea] = a1[4] & 7;
  ((uint4 *)a0)[0x3eb] = (uint4)(a1[5] >> 5);
  ((uint4 *)a0)[0x3ec] = (a1[5] & 0x1f) >> 4;
  ((uint4 *)a0)[0x3ed] = (a1[5] & 0xf) >> 3;
  ((uint4 *)a0)[0x3ee] = (a1[5] & 7) >> 2;
  ((uint4 *)a0)[0x3ef] = a1[5] & 3;
  return;
}


// Function: CCanCcH6Wc::DealVer @ 0x187982
void CCanCcH6Wc::DealVer(void *a0,char *a1)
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


// Function: CCanCcH6Wc::DealAmp @ 0x1879ba
void CCanCcH6Wc::DealAmp(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x3fb] = 1;
  ((unsigned int *)a0)[0x3fc] = 1;
  ((uint4 *)a0)[0x3fd] = (uint4)*a1;
  ((uint4 *)a0)[0x3fe] = (uint4)a1[1];
  ((uint4 *)a0)[0x3ff] = (uint4)a1[2];
  ((uint4 *)a0)[0x400] = (uint4)a1[3];
  ((uint4 *)a0)[0x401] = (uint4)a1[4];
  ((uint4 *)a0)[0x402] = (uint4)a1[5];
  ((uint4 *)a0)[0x403] = (a1[6] & 0xf) >> 2;
  ((uint4 *)a0)[0x404] = a1[6] & 3;
  return;
}


// Function: CCanCcH6Wc::SendTime @ 0x1879f8
unsigned int CCanCcH6Wc::SendTime(int4 *a0,unsigned int a1)
{
  int4 *v1;
  uint4 v2; // r0
  unsigned int v3; // r0
  int2 v4 [8]; // stack - 0x30
  char v5 [6];
  char v6; // stack - 0x1a
  int4 v7; // stack - 0x14
  
  v1 = dat_252818;
  v7 = *dat_252818;
  v2 = _Z12GetTickCountv(a0,a1);
  if (a0[0x409] + 900U <= v2) { // branch-flip
    a0[0x409] = v2;
    memset(v4,0,0x10);
    _Z12GetLocalTimeP11_SYSTEMTIME(v4);
    memset(v5,0,10);
    if ((uint2)(v4[0] - 2000U) <= 99)
      v6 = (char)v4[0] + '0';
    (**(code **)(*a0 + 0x2c))(a0,0xcb,v5,10);
    v3 = 1;
  }
  else {
    v3 = 0;
  }
  if (v7 != *v1)
    __stack_chk_fail(); // no-return
  return v3;
}


// Function: CCanCcH6Wc::SetRtCamCallBack @ 0x187a94
void CCanCcH6Wc::SetRtCamCallBack(int4 a0,unsigned int a1)
{
  *(unsigned int *)(a0 + 0x1028) = a1;
  return;
}


// Function: CCanCcH6Wc::CallRCamer @ 0x187a9c
void CCanCcH6Wc::CallRCamer(int4 a0,unsigned int a1) // return-dupe
{
  if (!*(code **)(a0 + 0x1028))
    return;
  (**(code **)(a0 + 0x1028))(a1);
  return;
}


// Function: CCanCcH6Wc::DealCamera @ 0x187aac
void CCanCcH6Wc::DealCamera(void *a0,uint1 *a1,unsigned int a2,unsigned int a3)
{
  char v1;
  unsigned int v2; // r2
  
  if ((_ZNK4CCan13GetCanSubTypeEv(a0) != 5) && (_ZNK4CCan13GetCanSubTypeEv(a0) != 6)) {
    if (a1[2]) { // branch-flip
      if (a1[2] != 1)
        return;
      v1 = 1;
    }
    else {
      v1 = 2;
    }
    _ZN10CCanCcH6Wc10CallRCamerEi(a0,(uint1)v1,v2,a3); // tail-call
    return;
  }
  ((unsigned int *)a0)[0x3f0] = 1;
  ((unsigned int *)a0)[0x3f1] = 1;
  ((uint4 *)a0)[0x3f2] = (uint4)a1[2];
  ((uint4 *)a0)[0x3f3] = (uint4)a1[3];
  ((uint4 *)a0)[0x3f4] = (uint4)a1[4];
  ((uint4 *)a0)[0x3f5] = (uint4)a1[5];
  ((uint4 *)a0)[0x3f6] = (uint4)a1[6];
  ((uint4 *)a0)[0x3f7] = (*a1 & 0x3f) >> 5;
  ((uint4 *)a0)[0x3f8] = (*a1 & 0x1f) >> 4;
  ((uint4 *)a0)[0x3f9] = (*a1 & 0xf) >> 2;
  ((uint4 *)a0)[0x3fa] = *a1 & 3;
  return;
}


// Function: CCanCcH6Wc::HandleCanCmd @ 0x187b34
unsigned int CCanCcH6Wc::HandleCanCmd(void *a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x15
{
  uint1 v1;
  int4 v2; // r1
  
  v2 = (int4)a1 + 4;
  ((uint4 *)a0)[0x3bf] = (uint4)((uint1 *)a1)[2];
  v1 = ((uint1 *)a1)[3];
  if (v1 == 0x32) {
    _ZN10CCanCcH6Wc11DealCarInfoEPh(a0,v2,a1,0x32,a3);
    return 1;
  }
  if (0x32 < v1) {
    if (v1 == 0x68) {
      _ZN10CCanCcH6Wc10DealCarSetEPh(a0,v2);
      return 1;
    }
    if (0x68 < v1) {
      if (v1 == 0xe8) {
        _ZN10CCanCcH6Wc10DealCameraEPh();
        return 1;
      }
      if (v1 != 0xf0) {
        if (v1 != 0xa6)
          return 1;
        _ZN10CCanCcH6Wc7DealAmpEPh(a0,v2);
        return 1;
      }
      _ZN10CCanCcH6Wc7DealVerEPh(a0,v2,0xf0);
      return 1;
    }
    if (v1 == 0x41) {
      _ZN10CCanCcH6Wc9DealRadarEPh(a0,v2,0x41);
      return 1;
    }
    if (v1 != 0x67)
      return 1;
    _ZN10CCanCcH6Wc12DealLightSetEPh(a0,v2);
    return 1;
  }
  if (v1 == 0x21) {
    _ZN10CCanCcH6Wc10DealPanKeyEPh(a0,v2);
    return 1;
  }
  if (0x21 < v1) {
    if (v1 == 0x22) {
      _ZN10CCanCcH6Wc10DealEcdKeyEha(a0,(uint1)((char *)a1)[4],(int4)((char *)a1)[5]);
      return 1;
    }
    if (v1 != 0x31)
      return 1;
    _ZN10CCanCcH6Wc6DealACEPh(a0,v2,0x31);
    return 1;
  }
  if (v1 == 0x11) {
    _ZN10CCanCcH6Wc12DealBaseInfoEPh();
    return 1;
  }
  if (v1 != 0x12)
    return 1;
  _ZN10CCanCcH6Wc12DealDoorInfoEPh(a0,v2);
  return 1;
}


// Function: CCanCcH6Wc::DealCarType @ 0x187bd0
void CCanCcH6Wc::DealCarType(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  uint4 v1;
  code *v2; // r4
  unsigned long long v3;
  
  if (_ZNK4CCan13GetCanSubTypeEv(a0,a1,a2) != 5) { // branch-flip
    if (_ZNK4CCan13GetCanSubTypeEv(a0) != 6) { // branch-flip
      if (_ZNK4CCan13GetCanSubTypeEv(a0) != 3) { // branch-flip
        if (_ZNK4CCan13GetCanSubTypeEv(a0) != 7) { // branch-flip
          v3 = _ZNK4CCan13GetCanSubTypeEv(a0);
          if ((int4)v3 != 1) { // branch-flip
            if (_ZNK4CCan13GetCanSubTypeEv(a0,(int4)((uint8)v3 >> 0x20),(int4)v3) != 2) { // branch-flip
              if (_ZNK4CCan13GetCanSubTypeEv(a0) != 4) { // branch-flip
                v1 = _ZNK4CCan13GetCanSubTypeEv(a0);
                v2 = *(code **)(*a0 + 0x34);
                if (8 <= v1) // branch-flip
                  v1 = _ZNK4CCan13GetCanSubTypeEv(a0) + 3 & 0xff;
                else {
                  v1 = 2;
                }
              }
              else {
                v1 = 7;
                v2 = *(code **)(*a0 + 0x34);
              }
            }
            else {
              v1 = 3;
              v2 = *(code **)(*a0 + 0x34);
            }
          }
          else {
            v2 = *(code **)(*a0 + 0x34);
            v1 = 1;
          }
        }
        else {
          v1 = 10;
          v2 = *(code **)(*a0 + 0x34);
        }
      }
      else {
        v1 = 5;
        v2 = *(code **)(*a0 + 0x34);
      }
    }
    else {
      v1 = 9;
      v2 = *(code **)(*a0 + 0x34);
    }
  }
  else {
    v1 = 8;
    v2 = *(code **)(*a0 + 0x34);
  }
  (*v2)(a0,0x24,v1,0x11,a3);
  return;
}


// Function: CCanCcH6Wc::Start @ 0x187c90
unsigned int CCanCcH6Wc::Start(unsigned int a0) // return-dupe
{
  _ZN10CCanCcH6Wc11DealCarTypeEv();
  if ((_ZNK4CCan13GetCanSubTypeEv(a0) != 5) && (_ZNK4CCan13GetCanSubTypeEv(a0) != 6))
    return 0;
  _Z17Can_SendCan360Msghhhhhhhh(0xe8,3,1,1,1,1,1,1);
  return 0;
}


// Function: CCanCcH6Wc::SendSrcInfo @ 0x187cc8
unsigned int CCanCcH6Wc::SendSrcInfo(int4 *a0,unsigned int a1) // ternary x2
{
  int4 *v1;
  uint4 v2; // r0
  unsigned int v3; // r0
  int4 v4;
  char v5 [20]; // stack - 0x30
  char v6 [8];
  int4 v7; // stack - 0x1c
  
  v1 = dat_252818;
  v7 = *dat_252818;
  v2 = _Z12GetTickCountv(a0,a1);
  if (a0[0x40b] + 800U <= v2) { // branch-flip
    a0[0x40b] = v2;
    v4 = 0;
    do {
      v5[v4] = ' ';
      v4 += 1;
    } while (v4 != 0x14);
    memcpy(v6,&dat_243e14,7);
    v4 = _Z13Can_GetUIModev();
    switch(v4) {
      case 1:
        _ZN4CCan12GetRadioInfoEv(a0);
        v5[0] = v6[*(uint1 *)&a0[0x32a] & 7];
        v5[1] = 0x30;
        v5[2] = '0';
        if (((char *)a0)[0xca9])
          v5[2] = ((char *)a0)[0xca9] + '0';
        v2 = a0[0x32b];
        if (4 <= *(uint1 *)&a0[0x32a]) { // branch-flip
          v4 = (1000 <= v2) ? 8 : 9; // branch-flip
          sprintf(&v5[v4],"%d      ");
        }
        else {
          v4 = (10000 <= v2) ? 8 : 9; // branch-flip
          sprintf(&v5[v4],"%.1f    ",SUB84((float8)v2 / 100.0,0),(int4)(((union { double from; unsigned long long to; }){ .from = (float8)v2 / 100.0 }).to >> 0x20));
        }
        break;
      case 2:
      case 3:
      case 4:
        v5[0] = '\a';
        if ((v4 != 2) && (v5[0] = '\r', v4 != 3))
          v5[0] = '\x0e';
        _ZN4CCan12GetMediaInfoEv(a0);
        if ((*(char *)&a0[0x1ee]) && (a0[0x1f1]))
          sprintf(&v5[1],"%03d%04d %04d    ",(uint4)*(uint2 *)&a0[0x1f0],a0[500],a0[0x1f5]);
        break;
      case 5:
        v5[0] = '\x85';
        break;
      default:
        v5[0] = '\f';
      
    }
    if (memcmp(&a0[0x47c],v5,0xd)) {
      memcpy(&a0[0x47c],v5,0xd);
      (**(code **)(*a0 + 0x2c))(a0,0x91,v5,0xd);
    }
    v3 = 1;
  }
  else {
    v3 = 0;
  }
  if (v7 != *v1)
    __stack_chk_fail(); // no-return
  return v3;
}


// Function: CCanCcH6Wc::SendID3 @ 0x187e60
unsigned int CCanCcH6Wc::SendID3(int4 *a0,int4 a1,void *a2)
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
    if ((a1 == 1) || (a1 != 2)) goto label_187ed2;
    v2 = 0x94;
    v3 = *(code **)(*a0 + 0x2c);
  }
  else {
    v2 = 0x92;
    v3 = *(code **)(*a0 + 0x2c);
  }
  (*v3)(a0,v2,v4,0x20);
label_187ed2:
  if (v6 != *v1)
    __stack_chk_fail(); // no-return
  return 0;
}


// Function: CCanCcH6Wc::SendID3Info @ 0x187ee8
unsigned int CCanCcH6Wc::SendID3Info(void *a0) // return-dupe, return-dupe x2
{
  uint4 v1; // r0
  uint4 v2; // r0
  char v3; // r1
  char v4 [40];
  char v5 [260];
  char v6 [136];
  unsigned long long v7;
  
  if (!((int4 *)a0)[0x2d1])
    return 0;
  v1 = _Z13Can_GetUIModev();
  if (((int4 *)a0)[0x46e] != v1) {
    ((int4 *)a0)[0x46e] = v1;
    ((char *)a0)[0x11bc] = 0;
    ((char *)a0)[0x11bd] = 0;
  }
  if (3 <= (uint4)(v1 - 2U))
    return 0;
  v7 = _ZN4CCan12GetMediaInfoEv(a0);
  v2 = _Z12GetTickCountv((int4)v7,(int4)((uint8)v7 >> 0x20));
  if (v2 < *(uint4 *)((int4)a0 + 0x11c0) + 300)
    return 0;
  *(uint4 *)((int4)a0 + 0x11c0) = v2;
  memset(v4,0,0x28);
  memset(v5,0,0x186);
  memset(v5,0,0x186);
  (*((code **)a0)[0x2d1])(v5);
  if ((memcmp((void *)((int4)a0 + 0x1030),v5,0x186)) || (((int2 *)a0)[0x3e0] != ((int2 *)a0)[0x8df])) {
    memcpy((void *)((int4)a0 + 0x1030),v5,0x186);
    ((char *)a0)[0x11bd] = 0;
    ((char *)a0)[0x11bc] = 0;
    ((unsigned short *)a0)[0x8df] = ((unsigned short *)a0)[0x3e0];
  }
  if (3 <= ((uint1 *)a0)[0x11bd])
    return 0;
  __aeabi_uidivmod((uint1)((char *)a0)[0x11bc],3);
  if (v3) { // branch-flip
    if (v3 == '\x02') {
      _ZN10CCanCcH6Wc7SendID3EhPKt(a0,2,v6);
      ((char *)a0)[0x11bd] = ((char *)a0)[0x11bd] + '\x01';
    }
  }
  else {
    _ZN10CCanCcH6Wc7SendID3EhPKt(a0,0,v5);
  }
  ((char *)a0)[0x11bc] = ((char *)a0)[0x11bc] + '\x01';
  return 1;
}


// Function: CCanCcH6Wc::SendBtInfo @ 0x187ff0
unsigned int CCanCcH6Wc::SendBtInfo(int4 *a0,unsigned int a1)
{
  int4 *v1;
  uint4 v2; // r0
  unsigned int v3; // r0
  uint1 v4; // stack - 0x108
  uint1 v5 [204]; // stack - 0xe0
  char v6; // stack - 0x107
  char v7; // stack - 0x106
  int4 v8; // stack - 0x14
  
  v1 = dat_252818;
  v8 = *dat_252818;
  v2 = _Z12GetTickCountv(a0,a1);
  if (v2 < a0[0x471] + 300U) {
    v3 = 0;
    goto label_18808c;
  }
  a0[0x471] = v2;
  memset(&v4,0,0x28);
  memset(&v4,0,0x28);
  memset(v5,0,0xcc);
  _Z13Can_GetBtInfoR9CanBTInfo(v5);
  if (v5[0]) { // branch-flip
    if (v5[0] != 1) { // branch-flip
      if (v5[0] != 2) { // branch-flip
        if (v5[0] == 3) {
          v5[0] = 2;
          goto label_188062;
        }
        if (v5[0] == 4) goto label_188062;
        if (2 > v5[0]) goto label_188078;
      }
      else {
        v5[0] = 1;
label_188062:
        v4 = v5[0];
      }
      v7 = (char)v5._4_2_;
      v6 = SUB21(v5._4_2_,1);
    }
    else {
      v4 = 7;
    }
  }
  else {
    v4 = 6;
  }
label_188078:
  (**(code **)(*a0 + 0x2c))(a0,0xcd,&v4,0x1b);
  v3 = 1;
label_18808c:
  if (v8 == *v1)
    return v3;
  __stack_chk_fail(); // no-return
}


// Function: CCanCcH6Wc::SendNaviInfo @ 0x1880a0
unsigned int CCanCcH6Wc::SendNaviInfo(int4 *a0,unsigned int a1) // ternary
{
  int4 *v1;
  char v10; // stack - 0x2e
  char v11; // stack - 0x2d
  char v12; // stack - 0x2c
  char v13; // stack - 0x2b
  char v14; // stack - 0x2a
  char v15; // stack - 0x29
  char v16; // stack - 0x28
  char v17; // stack - 0x27
  char v18; // stack - 0x26
  char v19; // stack - 0x25
  uint4 v2; // r0
  char v20; // stack - 0x24
  char v21; // stack - 0x23
  char v22; // stack - 0x22
  char v23; // stack - 0x21
  char v24; // stack - 0x20
  int4 v25; // stack - 0x14
  unsigned int v3; // r0
  int4 v4; // r0
  unsigned int v5; // r1
  unsigned int v6; // r1
  uint4 v7; // r3
  char v8; // stack - 0x30
  char v9; // stack - 0x2f
  
  v1 = dat_252818;
  v25 = *dat_252818;
  v2 = _Z12GetTickCountv(a0,a1);
  if (v2 < dat_25be20 + 1000) {
    v3 = 0;
    goto label_188288;
  }
  dat_25be20 = v2;
  _Z15Can_GetNaviInfoR12Can_NaviInfo(&a0[0x1fc]);
  memset(&v8,0,0x1a);
  if (a0[0x1fc])
    v8 = 0x80;
  if (a0[0x1fd])
    v9 = 0x80;
  v4 = a0[0x231];
  v7 = v4 * 10;
  v10 = (char)(v7 >> 0x18);
  v11 = (char)(v7 >> 0x10);
  v12 = (char)(v7 >> 8);
  v13 = (char)v7;
  if (v4 <= 299)
    v14 = __aeabi_idiv(v4,3);
  v4 = a0[0x232] * 10;
  v18 = (char)v4;
  v15 = (char)((uint4)v4 >> 0x18);
  v16 = (char)((uint4)v4 >> 0x10);
  v2 = a0[0x200];
  v17 = (char)((uint4)v4 >> 8);
  if (0x10 <= v2) { // branch-flip
    if (0x3c <= v2 - 0x10) { // branch-flip
      if (0x1e <= v2 - 0x4c) { // branch-flip
        if (0x3c <= v2 - 0x6a) { // branch-flip
          if (0x1e <= v2 - 0xa6) { // branch-flip
            if (0x3c <= v2 - 0xc4) { // branch-flip
              if (0x1e <= v2 - 0x100) { // branch-flip
                if (0x3b < v2 - 0x11e) goto label_18819a;
                v19 = 6;
              }
              else {
                v19 = 5;
              }
            }
            else {
              v19 = 4;
            }
          }
          else {
            v19 = 3;
          }
        }
        else {
          v19 = 2;
        }
      }
      else {
        v19 = 1;
      }
    }
    else {
      v19 = 8;
    }
  }
  else {
label_18819a:
    v19 = 7;
  }
  v4 = a0[0x20e];
  v20 = __aeabi_idiv(v4,0xe10);
  __aeabi_idivmod(v4,0xe10);
  v21 = __aeabi_idiv(v5,0x3c);
  v4 = a0[0x20f];
  v22 = __aeabi_idiv(v4,0xe10);
  __aeabi_idivmod(v4,0xe10);
  v23 = __aeabi_idiv(v6,0x3c);
  v4 = a0[0x233];
  if (v4) {
    if (v4 != 0x14 && v4 != 9) { // branch-flip
      if (v4 != 5) { // branch-flip
        if (v4 != 3) {
          if (v4 != 7) { // branch-flip
            if (v4 != 0x13 && v4 != 8) { // branch-flip
              if (v4 != 6) {
                if (v4 != 2) { // branch-flip
                  if (v4 != 4) { // branch-flip
                    if (v4 != 0xb) { // branch-flip
                      if (v4 != 0x11) { // branch-flip
                        if (v4 != 0xc) {
                          if (v4 != 0x12) { // branch-flip
                            v4 = (v4 != 0xf) ? 9 : 0xe; // branch-flip
                          }
                          else {
                            v4 = 0xd;
                          }
                        }
                      }
                      else {
                        v4 = 0xb;
                      }
                    }
                    else {
                      v4 = 10;
                    }
                  }
                  else {
                    v4 = 8;
                  }
                }
                else {
                  v4 = 7;
                }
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
      }
      else {
        v4 = 2;
      }
    }
    else {
      v4 = 1;
    }
  }
  v24 = (char)v4;
  v3 = (**(code **)(*a0 + 0x2c))(a0,0xe4,&v8,0x13);
label_188288:
  if (v25 != *v1)
    __stack_chk_fail(); // no-return
  return v3;
}


// Function: CCanCcH6Wc::SendNaviNameInfo @ 0x1882a0
unsigned int CCanCcH6Wc::SendNaviNameInfo(int4 *a0,unsigned int a1)
{
  int4 *v1;
  uint4 v2; // r0
  unsigned int v3;
  void *v4; // r5
  char v5 [40];
  int4 v6; // stack - 0x1c
  
  v1 = dat_252818;
  v6 = *dat_252818;
  v2 = _Z12GetTickCountv(a0,a1);
  if (dat_25be24 + 800 <= v2) { // branch-flip
    v4 = &((char *)a0)[0x881];
    dat_25be24 = v2;
    _Z15Can_GetNaviInfoR12Can_NaviInfo(&a0[0x1fc]);
    memset(v5,0,0x28);
    v3 = 0;
    if (memcmp(&a0[0x472],v4,0x20)) {
      memcpy(&a0[0x472],v4,0x20);
      memcpy(v5,v4,0x20);
      (**(code **)(*a0 + 0x2c))(a0,0xe5,v5,0x20);
      v3 = 1;
    }
  }
  else {
    v3 = 0;
  }
  if (v6 != *v1)
    __stack_chk_fail(); // no-return
  return v3;
}


// Function: CCanCcH6Wc::SendSourceInfo @ 0x188330
unsigned int CCanCcH6Wc::SendSourceInfo(unsigned int a0)
{
  _ZN10CCanCcH6Wc8SendTimeEv(a0);
  _ZN10CCanCcH6Wc11SendSrcInfoEv(a0);
  _ZN10CCanCcH6Wc11SendID3InfoEv(a0);
  _ZN10CCanCcH6Wc10SendBtInfoEv(a0);
  _ZN10CCanCcH6Wc12SendNaviInfoEv(a0);
  _ZN10CCanCcH6Wc16SendNaviNameInfoEv(a0);
  return 0;
}

