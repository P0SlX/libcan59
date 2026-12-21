// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanHyundaiWc::AmpSet @ 0x17b1d4
void CCanHyundaiWc::AmpSet(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0xad,a1,a2,a3);
  return;
}


// Function: CCanHyundaiWc::AvmSet @ 0x17b26a
void CCanHyundaiWc::AvmSet(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0xf9,a1,a2,a3);
  return;
}


// Function: CCanHyundaiWc::CarSet @ 0x17b27c
void CCanHyundaiWc::CarSet(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3,char a4)
{
  (**(code **)(*a0 + 0x3c))(a0,0x6f,a1,a2,a3,(uint1)a4);
  return;
}


// Function: CCanHyundaiWc::CCanHyundaiWc @ 0x17a588
unsigned int * CCanHyundaiWc::CCanHyundaiWc(unsigned int *a0)
{
  _ZN12CCanType5AA5C2Ev(a0);
  *a0 = 0x24c050;
  _ZN4CCan10SetCanTypeEj(a0,0x99);
  memset(&a0[0x3e9],0,8);
  *(char *)&a0[0x3eb] = 0;
  ((char *)a0)[0xfad] = 0;
  a0[0x3ec] = 0;
  memset(&a0[0x3c8],0,0x24);
  memset(&a0[0x3d1],0,0x24);
  memset(&a0[0x3da],0,0x10);
  memset(&a0[0x3de],0,0x2c);
  a0[0x3ed] = 0;
  _ZN4CCan13SetSubTypeMaxEj(a0,0x1d);
  *(char *)&a0[0x3ee] = 0;
  a0[0x109] = 1;
  a0[0x10b] = 1;
  a0[0x108] = 1;
  return a0;
}


// Function: CCanHyundaiWc::AirKey @ 0x17b2c6
void CCanHyundaiWc::AirKey(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x3d,a1,a2,a3);
  return;
}


// Function: CCanHyundaiWc::LangCmd @ 0x17b2d8
void CCanHyundaiWc::LangCmd(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x9a,a1,a2,a3);
  return;
}


// Function: CCanHyundaiWc::AvmTouch @ 0x17b298
void CCanHyundaiWc::AvmTouch(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  unsigned int v1; // stack - 0x10
  unsigned int v2; // stack - 0xc
  unsigned short v3; // stack - 0xa
  
  v3 = (unsigned short)((uint4)a1 >> 0x10);
  v2 = (uint2)(uint1)a3;
  v1 = CONCAT13((char)((uint4)a3 >> 8),CONCAT12((char)a2,CONCAT11((char)((uint4)a2 >> 8),(char)a1)));
  (**(code **)(*a0 + 0x2c))(a0,0x2c,&v1,6);
  return;
}


// Function: CCanHyundaiWc::Stop @ 0x17a552
unsigned int CCanHyundaiWc::Stop(void)
{
  return 0;
}


// Function: CCanHyundaiWc::~CCanHyundaiWc @ 0x17a558
unsigned int * CCanHyundaiWc::~CCanHyundaiWc(unsigned int *a0)
{
  *a0 = 0x24c050;
  _ZN12CCanType5AA5D2Ev(a0);
  return a0;
}


// Function: CCanHyundaiWc::~CCanHyundaiWc @ 0x17a574
unsigned int CCanHyundaiWc::~CCanHyundaiWc(unsigned int a0)
{
  _ZN13CCanHyundaiWcD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanHyundaiWc::DealBaseInfo @ 0x17a620
void CCanHyundaiWc::DealBaseInfo(void *a0,uint1 *a1) // return-dupe
{
  uint1 v1;
  uint4 v2;
  int4 v3; // r1
  uint4 v4;
  uint4 v5; // r2
  unsigned short v6; // r3
  int2 v7;
  unsigned long long v8;
  
  ((unsigned int *)a0)[0x3d1] = 1;
  ((unsigned int *)a0)[0x3d2] = 1;
  ((uint4 *)a0)[0x3d9] = (*a1 & 7) >> 2;
  v3 = 0;
  v4 = (uint4)a1[2] - 1 & 0xff;
  if (v4 <= 0x46)
    v3 = *(int4 *)(v4 * 4 + 0x24305c);
  v5 = a1[3];
  v4 = dat_25bd90;
  v2 = dat_25bd90;
  if (((dat_25bd90 != v5) && (v2 = v5, v3)) && (v5 == 1)) {
    dat_25bd90 = v5;
    v8 = _ZN4CCan15HandleKeyDirectEi(a0);
    v3 = (int4)((uint8)v8 >> 0x20);
    v4 = (uint4)v8;
    v2 = dat_25bd90;
  }
  dat_25bd90 = v2;
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(v4,v3);
  v1 = a1[7];
  ((uint1 *)a0)[0x443] = a1[6];
  ((uint1 *)a0)[0x442] = v1;
  v7 = -((int2 *)a0)[0x221];
  ((int2 *)a0)[0x221] = v7;
  if (0x21d <= v7) // branch-flip
    v6 = 0x21c;
  else {
    if (-0x21c <= v7) goto label_17a6aa;
    v6 = 0xfde4;
  }
  ((unsigned short *)a0)[0x221] = v6;
label_17a6aa:
  v7 = ((int2 *)a0)[0x221] << 1;
  ((int2 *)a0)[0x221] = v7;
  if (v7 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v7;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanHyundaiWc::DealPanKey @ 0x17a6d4
void CCanHyundaiWc::DealPanKey(unsigned int a0,uint1 *a1)
{
  uint4 v1; // r1
  int4 v2; // r3
  
  v2 = 0;
  v1 = (uint4)*a1 - 1 & 0xff;
  if (v1 <= 100)
    v2 = *(int4 *)(v1 * 4 + 0x243178);
  v1 = a1[1];
  if (((dat_25bd94 != v1) && (dat_25bd94 = v1, v2)) && (v1 == 1)) {
    _ZN4CCan15HandleKeyDirectEi(a0,v2); // tail-call
    return;
  }
  return;
}


// Function: CCanHyundaiWc::DealEcdKey @ 0x17a718
void CCanHyundaiWc::DealEcdKey(void *a0,int4 a1,int4 a2,unsigned int a3)
{
  unsigned int v1; // r1
  int4 v2; // r3
  
  if (a1 == 1) {
    v2 = ((char *)a0)[0xfac];
    if (a2 <= v2) { // branch-flip
      if (v2 <= a2) goto label_17a742;
      v1 = 0x10002;
    }
    else {
      v1 = 0x10001;
    }
    _ZN4CCan15HandleKeyDirectEi(a0,v1,a2,v2,a3);
label_17a742:
    ((char *)a0)[0xfac] = (char)a2;
    return;
  }
  if (a1 != 2)
    return;
  v2 = ((char *)a0)[0xfad];
  if (a2 <= v2) { // branch-flip
    if (v2 <= a2) goto label_17a760;
    v1 = 0x1005a;
  }
  else {
    v1 = 0x10059;
  }
  _ZN4CCan15HandleKeyDirectEi(a0,v1,a2,v2,a3);
label_17a760:
  ((char *)a0)[0xfad] = (char)a2;
  return;
}


// Function: CCanHyundaiWc::DealAmpInfo @ 0x17a774
void CCanHyundaiWc::DealAmpInfo(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x3c8] = 1;
  ((unsigned int *)a0)[0x3c9] = 1;
  ((uint4 *)a0)[0x3ca] = (uint4)*a1;
  ((uint4 *)a0)[0x3cb] = (uint4)a1[1];
  ((uint4 *)a0)[0x3cc] = (uint4)a1[2];
  ((uint4 *)a0)[0x3cd] = (uint4)a1[3];
  ((uint4 *)a0)[0x3ce] = (uint4)a1[4];
  ((uint4 *)a0)[0x3cf] = (uint4)a1[5];
  ((uint4 *)a0)[0x3d0] = (uint4)a1[6];
  return;
}


// Function: CCanHyundaiWc::DealCarInfo @ 0x17a7aa
void CCanHyundaiWc::DealCarInfo(void *a0,void *a1)
{
  char v1;
  char v2;
  
  ((unsigned int *)a0)[5] = 1;
  ((unsigned int *)a0)[6] = 1;
  ((unsigned int *)a0)[7] = 1;
  ((uint4 *)a0)[0xb] = (uint4)CONCAT11(((char *)a1)[2],((char *)a1)[3]);
  v1 = ((char *)a1)[4];
  v2 = ((char *)a1)[5];
  ((unsigned int *)a0)[0x3da] = 1;
  ((unsigned int *)a0)[0x3db] = 1;
  ((uint4 *)a0)[10] = (uint4)CONCAT11(v1,v2);
  ((uint4 *)a0)[0x3dc] = (uint4)(((uint1 *)a1)[0xd] >> 5);
  ((uint4 *)a0)[0x3dd] = (int4)((uint1 *)a1)[0xd] >> 3 & 2;
  return;
}


// Function: CCanHyundaiWc::DealAvmInfo @ 0x17a7e6
void CCanHyundaiWc::DealAvmInfo(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x3d1] = 1;
  ((unsigned int *)a0)[0x3d2] = 1;
  ((uint4 *)a0)[0x3d3] = (uint4)(*a1 >> 6);
  ((uint4 *)a0)[0x3d4] = (*a1 & 0x3f) >> 4;
  ((uint4 *)a0)[0x3d5] = (a1[1] & 0x7f) >> 6;
  ((uint4 *)a0)[0x3d6] = (a1[1] & 0x3f) >> 5;
  ((uint4 *)a0)[0x3d7] = (a1[1] & 0x1f) >> 4;
  ((uint4 *)a0)[0x3d8] = a1[1] & 0xf;
  return;
}


// Function: CCanHyundaiWc::DealSetInfo @ 0x17a82c
void CCanHyundaiWc::DealSetInfo(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x3de] = 1;
  ((unsigned int *)a0)[0x3df] = 1;
  ((uint4 *)a0)[0x3e0] = (uint4)(*a1 >> 7);
  ((uint4 *)a0)[999] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[1000] = (*a1 & 0x3f) >> 5;
  ((uint4 *)a0)[0x3e1] = (uint4)(a1[1] >> 7);
  ((uint4 *)a0)[0x3e2] = (a1[1] & 0x7f) >> 6;
  ((uint4 *)a0)[0x3e3] = (a1[1] & 0x3f) >> 5;
  ((uint4 *)a0)[0x3e4] = (a1[1] & 0x1f) >> 4;
  ((uint4 *)a0)[0x3e5] = (uint4)(a1[2] >> 4);
  ((uint4 *)a0)[0x3e6] = (uint4)a1[3];
  return;
}


// Function: CCanHyundaiWc::CalcRadar @ 0x17a888
char CCanHyundaiWc::CalcRadar(unsigned int a0,int4 a1,int4 a2,unsigned int a3)
{
  char v1; // r0
  uint4 v2; // r1
  
  if (a2) {
    if (1 <= (char)a1) {
      v1 = __aeabi_idiv(a1 * 10,0x7f,a2,(int4)(char)a1,a3);
      if (!v1)
        v1 = '\x01';
      return v1;
    }
    return '\0';
  }
  v2 = a1 - 1U & 0xff;
  if (v2 <= 2)
    return *(char *)(v2 + 0x24330c);
  return '\0';
}


// Function: CCanHyundaiWc::DealRadar @ 0x17a8c8
void CCanHyundaiWc::DealRadar(void *a0,char *a1)
{
  char v1;
  char v2;
  
  memset((void *)((int4)a0 + 0x2f8),0,0x1c);
  ((unsigned int *)a0)[0xbe] = 1;
  ((unsigned int *)a0)[0xbf] = 1;
  ((unsigned int *)a0)[0xc4] = _Z12GetTickCountv();
  if (a1[10]) {
    v1 = *a1;
    v2 = a1[0xb];
    ((unsigned int *)a0)[0xc0] = _ZN13CCanHyundaiWc9CalcRadarEhh(a0,(uint1)v1,(uint1)v2);
    v1 = a1[1];
    v2 = a1[0xb];
    ((unsigned int *)a0)[0xc1] = _ZN13CCanHyundaiWc9CalcRadarEhh(a0,(uint1)v1,(uint1)v2);
    v1 = a1[2];
    v2 = a1[0xb];
    ((unsigned int *)a0)[0xc2] = _ZN13CCanHyundaiWc9CalcRadarEhh(a0,(uint1)v1,(uint1)v2);
    v1 = a1[3];
    v2 = a1[0xb];
    ((unsigned int *)a0)[0xc3] = _ZN13CCanHyundaiWc9CalcRadarEhh(a0,(uint1)v1,(uint1)v2);
  }
  memset((void *)((int4)a0 + 0x2dc),0,0x1c);
  ((unsigned int *)a0)[0xb7] = 1;
  ((unsigned int *)a0)[0xb8] = 1;
  ((unsigned int *)a0)[0xbd] = _Z12GetTickCountv();
  if (a1[10]) {
    v1 = a1[4];
    v2 = a1[0xb];
    ((unsigned int *)a0)[0xb9] = _ZN13CCanHyundaiWc9CalcRadarEhh(a0,(uint1)v1,(uint1)v2);
    v1 = a1[5];
    v2 = a1[0xb];
    ((unsigned int *)a0)[0xba] = _ZN13CCanHyundaiWc9CalcRadarEhh(a0,(uint1)v1,(uint1)v2);
    v1 = a1[6];
    v2 = a1[0xb];
    ((unsigned int *)a0)[0xbb] = _ZN13CCanHyundaiWc9CalcRadarEhh(a0,(uint1)v1,(uint1)v2);
    v1 = a1[7];
    v2 = a1[0xb];
    ((unsigned int *)a0)[0xbc] = _ZN13CCanHyundaiWc9CalcRadarEhh(a0,(uint1)v1,(uint1)v2);
  }
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanHyundaiWc::DealDoorInfo @ 0x17a98e
void CCanHyundaiWc::DealDoorInfo(void *a0,void *a1)
{
  uint1 v1; // r3
  
  ((char *)a0)[0x438] = 1;
  ((char *)a0)[0x439] = 1;
  ((uint1 *)a0)[0x43a] = ((uint1 *)a1)[2] >> 7;
  ((uint1 *)a0)[0x43b] = (uint1)(((uint4)((uint1 *)a1)[2] << 0x19) >> 0x1f);
  ((uint1 *)a0)[0x43c] = (uint1)(((uint4)((uint1 *)a1)[2] << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0x43d] = (uint1)(((uint4)((uint1 *)a1)[2] << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0x43e] = (uint1)(((uint4)((uint1 *)a1)[2] << 0x1c) >> 0x1f);
  ((uint1 *)a0)[0x43f] = (uint1)(((uint4)((uint1 *)a1)[2] << 0x1d) >> 0x1f);
  v1 = ((uint1 *)a1)[2] & 0xfc;
  if (((uint1 *)a0)[0xfb8] != v1) {
    ((uint1 *)a0)[0xfb8] = v1;
    _ZN4CCan7GotoWinEi(a0,0x80); // tail-call
    return;
  }
  return;
}


// Function: CCanHyundaiWc::Temp2Str @ 0x17a9f0
unsigned int CCanHyundaiWc::Temp2Str(void *a0,int4 a1,unsigned int a2,unsigned int a3)
{
  int4 v1;
  char *v2; // r1
  char *v3; // r4
  int4 v4; // r5
  float8 v5; // d7
  
  if (a1) { // branch-flip
    if (a1 != 1) { // branch-flip
      v3 = &((char *)a0)[0x244];
      v4 = ((int4 *)a0)[0x90];
    }
    else {
      v3 = &((char *)a0)[0x204];
      v4 = ((int4 *)a0)[0x78];
    }
  }
  else {
    v3 = &((char *)a0)[0x1fc];
    v4 = ((int4 *)a0)[0x77];
  }
  if (v4 != 0xfe) { // branch-flip
    if (v4 != 0xff) { // branch-flip
      if (v4) {
        if (_Z6GetYw3v()) { // branch-flip
          v1 = 0x17aa58;
          v5 = (float8)(int8)v4 * 0.5 * 1.8 + 32.0;
        }
        else {
          v5 = (float8)(int8)v4 * 0.5;
          v1 = 0x17aa66;
        }
        sprintf(v3,(char *)(v1 + 0xb1656),SUB84(v5,0),(int4)(((union { double from; unsigned long long to; }){ .from = v5 }).to >> 0x20),a3);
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
  strcpy(v3,v2);
  return 0;
}


// Function: CCanHyundaiWc::DealAC @ 0x17aaa0
void CCanHyundaiWc::DealAC(void *a0,uint1 *a1)
{
  uint1 v1;
  uint1 *v2; // r1
  uint4 v3; // r2
  uint4 v4; // r3
  int4 v5; // r3
  
  memset((void *)((int4)a0 + 0x450),0,0x10);
  ((unsigned int *)a0)[0x114] = 1;
  ((unsigned int *)a0)[0x115] = 1;
  v4 = a1[0xb];
  v3 = 1 - v4;
  if (2 <= v4)
    v3 = 0;
  if (v4 == 0xff)
    v3 |= 1;
  if (v3) // branch-flip
    v5 = -1000;
  else {
    v5 = v4 * 5 + -400;
  }
  ((int4 *)a0)[0x116] = v5;
  memset((void *)((int4)a0 + 0x184),0,0x158);
  ((uint1 **)a0)[0x246] = a1;
  ((unsigned int *)a0)[0x61] = 1;
  ((uint4 *)a0)[0x62] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[0x8f] = (*a1 & 0x1f) >> 4;
  *a1 = *a1 & 0xef;
  v2 = ((uint1 **)a0)[0x246];
  ((uint4 *)a0)[0x66] = (*v2 & 0xf) >> 3;
  ((uint4 *)a0)[0x67] = (*v2 & 7) >> 2;
  v1 = *v2;
  ((uint1 **)a0)[0x246] = &a1[1];
  ((uint4 *)a0)[99] = v1 & 1;
  ((uint4 *)a0)[0x6a] = (uint4)(a1[1] >> 7);
  a1[1] = a1[1] & 0xdf;
  ((uint4 *)a0)[100] = (*((uint1 **)a0)[0x246] & 0x1f) >> 4;
  ((uint4 *)a0)[0x65] = (*((uint1 **)a0)[0x246] & 0xf) >> 3;
  ((uint1 **)a0)[0x246] = &a1[2];
  ((uint4 *)a0)[0xa0] = (uint4)(a1[2] >> 7);
  a1[2] = a1[2] & 0x7f;
  ((uint4 *)a0)[0x6c] = (*((uint1 **)a0)[0x246] & 0x1f) >> 4;
  v1 = a1[4];
  if (v1 != 1) { // branch-flip
    if (v1 != 2) { // branch-flip
      if (v1 == 3) goto label_17abde;
      if (v1 != 5) { // branch-flip
        if (v1 != 6) {
          if (v1 == 0xb) {
            ((unsigned int *)a0)[0x6f] = 1;
            goto label_17abe2;
          }
          if (v1 != 0xc) { // branch-flip
            if (v1 == 0xd) {
              ((unsigned int *)a0)[0x6f] = 1;
              goto label_17abcc;
            }
            if (v1 != 0xe) goto label_17abe2;
            ((unsigned int *)a0)[0x6f] = 1;
            ((unsigned int *)a0)[0x73] = 1;
          }
          else {
            ((unsigned int *)a0)[0x6f] = 1;
          }
label_17abde:
          ((unsigned int *)a0)[0x74] = 1;
          goto label_17abe2;
        }
      }
      else {
        ((unsigned int *)a0)[0x74] = 1;
      }
label_17abcc:
      ((unsigned int *)a0)[0x73] = 1;
    }
    else {
      ((unsigned int *)a0)[0x6c] = 1;
    }
  }
  else {
    ((unsigned int *)a0)[0x95] = 1;
  }
label_17abe2:
  ((uint4 *)a0)[0x75] = a1[5] & 0xf;
  ((unsigned int *)a0)[0x76] = 8;
  ((uint4 *)a0)[0x77] = (uint4)a1[6];
  ((uint4 *)a0)[0x78] = (uint4)a1[7];
  _ZN13CCanHyundaiWc8Temp2StrEi(a0,0);
  _ZN13CCanHyundaiWc8Temp2StrEi(a0,1);
  v1 = a1[8];
  if (v1 != 1) {
    if (v1 == 2) {
      ((unsigned int *)a0)[0xa3] = 1;
      goto label_17ac2e;
    }
    if (v1 != 3) goto label_17ac2e;
    ((unsigned int *)a0)[0xa3] = 1;
  }
  ((unsigned int *)a0)[0xa4] = 1;
label_17ac2e:
  ((uint4 *)a0)[0xa1] = (uint4)a1[9];
  ((uint4 *)a0)[0x90] = (uint4)a1[10];
  _ZN13CCanHyundaiWc8Temp2StrEi(a0,2);
  if (!memcmp((void *)((int4)a0 + 0xfa4),a1,8))
    return;
  memcpy((void *)((int4)a0 + 0xfa4),a1,8);
  _ZN4CCan8HandleACEv(a0); // tail-call
  return;
}


// Function: CCanHyundaiWc::DealVer @ 0x17ac70
void CCanHyundaiWc::DealVer(void *a0,char *a1)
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


// Function: CCanHyundaiWc::HandleCanCmd @ 0x17aca8
unsigned int CCanHyundaiWc::HandleCanCmd(void *a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x14
{
  uint1 v1;
  int4 v2; // r1
  
  v2 = (int4)a1 + 4;
  ((uint4 *)a0)[0x3bf] = (uint4)((uint1 *)a1)[2];
  v1 = ((uint1 *)a1)[3];
  if (v1 == 0x32) {
    _ZN13CCanHyundaiWc11DealCarInfoEPh(a0,v2,a1,0x32,a3);
    return 1;
  }
  if (0x32 < v1) {
    if (v1 == 0xa6) {
      _ZN13CCanHyundaiWc11DealAmpInfoEPh(a0,v2);
      return 1;
    }
    if (0xa6 < v1) {
      if (v1 == 0xe9) {
        _ZN13CCanHyundaiWc11DealAvmInfoEPh(a0,v2);
        return 1;
      }
      if (v1 != 0xf0)
        return 1;
      _ZN13CCanHyundaiWc7DealVerEPh(a0,v2,0xf0);
      return 1;
    }
    if (v1 == 0x41) {
      _ZN13CCanHyundaiWc9DealRadarEPh(a0,v2,0x41);
      return 1;
    }
    if (v1 != 0x61)
      return 1;
    _ZN13CCanHyundaiWc11DealSetInfoEPh(a0,v2);
    return 1;
  }
  if (v1 == 0x21) {
    _ZN13CCanHyundaiWc10DealPanKeyEPh(a0,v2);
    return 1;
  }
  if (0x21 < v1) {
    if (v1 == 0x22) {
      _ZN13CCanHyundaiWc10DealEcdKeyEha(a0,(uint1)((char *)a1)[4],(int4)((char *)a1)[5]);
      return 1;
    }
    if (v1 != 0x31)
      return 1;
    _ZN13CCanHyundaiWc6DealACEPh(a0,v2);
    return 1;
  }
  if (v1 == 0x11) {
    _ZN13CCanHyundaiWc12DealBaseInfoEPh(a0,v2,0x11);
    return 1;
  }
  if (v1 != 0x12)
    return 1;
  _ZN13CCanHyundaiWc12DealDoorInfoEPh(a0,v2);
  return 1;
}


// Function: CCanHyundaiWc::SendSrcInfo @ 0x17ad40
unsigned int CCanHyundaiWc::SendSrcInfo(int4 *a0,unsigned int a1)
{
  int4 *v1;
  uint4 v2; // r0
  char *v3; // r0
  unsigned int v4; // r0
  int4 v5; // r0
  int4 v6; // r3
  char v7 [20]; // stack - 0x30
  char v8 [8];
  int4 v9; // stack - 0x1c
  
  v1 = dat_252818;
  v9 = *dat_252818;
  v2 = _Z12GetTickCountv(a0,a1);
  if (v2 < a0[0x3ec] + 800U) {
    v4 = 0;
    goto label_17aec6;
  }
  v5 = 0;
  a0[0x3ec] = v2;
  do {
    v7[v5] = ' ';
    v5 += 1;
  } while (v5 != 0x14);
  memcpy(v8,&dat_24330f,7);
  v5 = _Z13Can_GetUIModev();
  switch(v5) {
    case 1:
      _ZN4CCan12GetRadioInfoEv(a0);
      v7[0] = v8[*(uint1 *)&a0[0x32a] & 7];
      v2 = a0[0x32b];
      if (4 <= *(uint1 *)&a0[0x32a]) { // branch-flip
        if (1000 <= v2) // branch-flip
          v3 = &v7[2];
        else {
          v3 = &v7[3];
        }
        sprintf(v3,"%dKHZ ");
      }
      else {
        if (10000 <= v2) // branch-flip
          v3 = &v7[1];
        else {
          v3 = &v7[2];
        }
        sprintf(v3,"%.2fMHZ",SUB84((float8)v2 / 100.0,0),(int4)(((union { double from; unsigned long long to; }){ .from = (float8)v2 / 100.0 }).to >> 0x20));
      }
      v7[10] = '0';
      if (((char *)a0)[0xca9])
        v7[10] = ((char *)a0)[0xca9] + '0';
      goto label_17aeb2;
    case 2:
    case 3:
    case 4:
      _Z16Can_GetMediaInfoR13Can_MediaInfo(&a0[0x1ee]);
      if (v5 != 3) { // branch-flip
        v6 = a0[0x1ef];
        if (v5 != 4) {
          v7[0] = '\a';
          if (v6)
            sprintf(&v7[1],"0%02d%02d%04d   ",(uint4)((uint1 *)a0)[0x7c9],(uint4)((uint1 *)a0)[0x7ca],(uint4)*(uint2 *)&a0[0x1f0]);
          goto label_17aeb2;
        }
        v7[0] = '\x0e';
      }
      else {
        v7[0] = '\r';
        v6 = a0[0x1ef];
      }
      if (v6)
        sprintf(&v7[6],"%04d   ",(uint4)*(uint2 *)&a0[0x1f0]);
      goto label_17aeb2;
    default:
      v7[0] = '\f';
      break;
    case 6:
    case 10:
      v7[0] = '\b';
      break;
    case 9:
      v7[0] = '\v';
    
  }
  strcpy(&v7[1],"            ");
label_17aeb2:
  (**(code **)(*a0 + 0x2c))(a0,0xd2,v7,0xd);
  v4 = 1;
label_17aec6:
  if (v9 != *v1)
    __stack_chk_fail(); // no-return
  return v4;
}


// Function: CCanHyundaiWc::SendTime @ 0x17af10
bool CCanHyundaiWc::SendTime(int4 *a0,unsigned int a1)
{
  int4 *v1;
  uint4 v2; // r0
  char v3 [16];
  char v4 [5];
  bool v5; // tmpcy
  char v6; // stack - 0x23
  int4 v7; // stack - 0x1c
  
  v1 = dat_252818;
  v7 = *dat_252818;
  v2 = _Z12GetTickCountv(a0,a1);
  v5 = a0[0x3ed] + 900U <= v2;
  if (v5) {
    a0[0x3ed] = v2;
    memset(v3,0,0x10);
    _Z12GetLocalTimeP11_SYSTEMTIME(v3);
    memset(v4,0,10);
    v6 = 1;
    (**(code **)(*a0 + 0x2c))(a0,0xcb,v4,10);
  }
  if (v7 == *v1)
    return v5;
  __stack_chk_fail(); // no-return
}


// Function: CCanHyundaiWc::SendNaviInfo @ 0x17af8c
unsigned int CCanHyundaiWc::SendNaviInfo(int4 *a0,unsigned int a1) // ternary
{
  int4 *v1;
  char v10; // stack - 0x36
  char v11; // stack - 0x35
  char v12; // stack - 0x34
  char v13; // stack - 0x33
  char v14; // stack - 0x32
  char v15; // stack - 0x31
  char v16; // stack - 0x30
  char v17; // stack - 0x2f
  char v18; // stack - 0x2e
  char v19; // stack - 0x2d
  uint4 v2; // r0
  char v20; // stack - 0x2c
  char v21; // stack - 0x2b
  char v22; // stack - 0x2a
  char v23; // stack - 0x29
  char v24; // stack - 0x28
  uint1 v25; // stack - 0x27
  int4 v26; // stack - 0x1c
  unsigned int v3; // r0
  uint4 v4; // r0
  unsigned int v5; // r1
  unsigned int v6; // r1
  int4 v7; // r5
  char v8; // stack - 0x38
  char v9; // stack - 0x37
  
  v1 = dat_252818;
  v26 = *dat_252818;
  v2 = _Z12GetTickCountv(a0,a1);
  if (v2 < dat_25bd98 + 1000) {
    v3 = 0;
    goto label_17b1a4;
  }
  dat_25bd98 = v2;
  _Z15Can_GetNaviInfoR12Can_NaviInfo(&a0[0x1fc]);
  memset(&v8,0,0x1a);
  if (a0[0x1fc])
    v8 = 0x80;
  if (a0[0x1fd])
    v9 = 0x80;
  v7 = a0[0x231];
  v4 = v7 * 10;
  if (1000 <= v7) {
    v4 = __aeabi_idiv(v4,1000);
    v25 = 0x10;
  }
  v10 = (char)(v4 >> 0x18);
  v11 = (char)(v4 >> 0x10);
  v12 = (char)(v4 >> 8);
  v13 = (char)v4;
  if (v7 <= 299)
    v14 = __aeabi_idiv(v7,3);
  v4 = a0[0x232] * 10;
  if (1000 <= a0[0x232]) {
    v4 = __aeabi_idiv(v4,1000);
    v25 |= 1;
  }
  v15 = (char)(v4 >> 0x18);
  v16 = (char)(v4 >> 0x10);
  v17 = (char)(v4 >> 8);
  v2 = a0[0x200];
  v18 = (char)v4;
  if (0x10 <= v2) { // branch-flip
    if (0x3c <= v2 - 0x10) { // branch-flip
      if (0x1e <= v2 - 0x4c) { // branch-flip
        if (0x3c <= v2 - 0x6a) { // branch-flip
          if (0x1e <= v2 - 0xa6) { // branch-flip
            if (0x3c <= v2 - 0xc4) { // branch-flip
              if (0x1e <= v2 - 0x100) { // branch-flip
                if (0x3b < v2 - 0x11e) goto label_17b0b6;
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
label_17b0b6:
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
label_17b1a4:
  if (v26 != *v1)
    __stack_chk_fail(); // no-return
  return v3;
}


// Function: CCanHyundaiWc::SendSourceInfo @ 0x17b1bc
unsigned int CCanHyundaiWc::SendSourceInfo(unsigned int a0)
{
  _ZN13CCanHyundaiWc11SendSrcInfoEv(a0);
  _ZN13CCanHyundaiWc8SendTimeEv(a0);
  _ZN13CCanHyundaiWc12SendNaviInfoEv(a0);
  return 0;
}


// Function: CCanHyundaiWc::CarType @ 0x17b1e6
void CCanHyundaiWc::CarType(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x24,a1,a2,a3);
  return;
}


// Function: CCanHyundaiWc::Start @ 0x17b1f8
unsigned int CCanHyundaiWc::Start(unsigned int a0) // return-dupe
{
  char v1; // r1
  
  if (0x12 <= (uint4)_ZNK4CCan13GetCanSubTypeEv(a0)) // branch-flip
    v1 = _ZNK4CCan13GetCanSubTypeEv(a0) + '!';
  else {
    v1 = _ZNK4CCan13GetCanSubTypeEv(a0) + ' ';
  }
  _ZN13CCanHyundaiWc7CarTypeEhh(a0,(uint1)v1,9);
  _Z5Sleepi(10);
  if ((((_ZNK4CCan13GetCanSubTypeEv(a0) != 0x11) && (_ZNK4CCan13GetCanSubTypeEv(a0) != 0x16)) && (_ZNK4CCan13GetCanSubTypeEv(a0) != 0x19)) && (_ZNK4CCan13GetCanSubTypeEv(a0) != 0x1b))
    return 0;
  _Z17Can_SendCan360Msghhhhhhhh(0xe9,1,0x40,0x40,0x40,0x40,0x40,0x40);
  return 0;
}

