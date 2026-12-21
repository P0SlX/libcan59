// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanJACRefineWc::CarSet @ 0x15a0d4
void CCanJACRefineWc::CarSet(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0x8c,&v1,2,a0);
  return;
}


// Function: CCanJACRefineWc::AvmCmd @ 0x15a0ec
void CCanJACRefineWc::AvmCmd(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0xfd,&v1,2,a0);
  return;
}


// Function: CCanJACRefineWc::AvmTouch @ 0x15a104
void CCanJACRefineWc::AvmTouch(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3,char a4)
{
  unsigned int v1; // stack - 0x10
  unsigned short v2; // stack - 0xa
  unsigned int v3; // stack - 0xc
  
  v1 = CONCAT13((char)((uint4)a3 >> 8),CONCAT12((char)a2,CONCAT11((char)((uint4)a2 >> 8),(char)a1)));
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v3 = CONCAT11(a4,(char)a3);
  (**(code **)(*a0 + 0x2c))(a0,0x2c,&v1,6);
  return;
}


// Function: CCanJACRefineWc::CCanJACRefineWc @ 0x1596b8
unsigned int * CCanJACRefineWc::CCanJACRefineWc(unsigned int *a0)
{
  _ZN12CCanType5AA5C2Ev(a0);
  *a0 = 0x24afc0;
  _ZN4CCan10SetCanTypeEj(a0,0x6e);
  _ZN4CCan13SetSubTypeMaxEj(a0,4);
  ((char *)a0)[0x1071] = 0;
  memset(&a0[0x61],0,0x158);
  a0[0x109] = 1;
  a0[0x108] = 1;
  a0[0x10b] = 1;
  a0[0x41d] = 0;
  memset(&a0[0x419],0,0xd);
  memset(&a0[0x3c8],0,0x28);
  memset(&a0[0x3d2],0,0x94);
  memset(&a0[0x3d2],0,0x94);
  ((char *)a0)[0x1079] = 0;
  ((char *)a0)[0x107a] = 0;
  memset(&a0[0x3f7],0,0x10);
  memset(&a0[0x3fb],0,0x2c);
  memset(&a0[0x406],0,0x10);
  memset(&a0[0x40a],0,0x18);
  memset(&a0[0x410],0,0x24);
  *(char *)&a0[0x41e] = 0;
  return a0;
}


// Function: CCanJACRefineWc::Stop @ 0x159652
unsigned int CCanJACRefineWc::Stop(void)
{
  return 0;
}


// Function: CCanJACRefineWc::~CCanJACRefineWc @ 0x159658
unsigned int * CCanJACRefineWc::~CCanJACRefineWc(unsigned int *a0)
{
  *a0 = 0x24afc0;
  _ZN12CCanType5AA5D2Ev(a0);
  return a0;
}


// Function: CCanJACRefineWc::~CCanJACRefineWc @ 0x159674
unsigned int CCanJACRefineWc::~CCanJACRefineWc(unsigned int a0)
{
  _ZN15CCanJACRefineWcD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanJACRefineWc::Start @ 0x159686
unsigned int CCanJACRefineWc::Start(unsigned int a0) // return-dupe
{
  if ((_ZNK4CCan13GetCanSubTypeEv(a0) != 3) && (_ZNK4CCan13GetCanSubTypeEv(a0) != 2))
    return 0;
  _Z17Can_SendCan360Msghhhhhhhh(0xe8,3,0xff,1,1,1,1,1);
  return 0;
}


// Function: CCanJACRefineWc::TimeSet @ 0x159798
void CCanJACRefineWc::TimeSet(int4 *a0,unsigned int a1)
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
  if (a0[0x41d] + 800U <= (uint4)v4) {
    a0[0x41d] = _Z12GetTickCountv((uint4)v4,(int4)((uint8)v4 >> 0x20));
    memset(v2,0,0x10);
    _Z12GetLocalTimeP11_SYSTEMTIME(v2);
    v3[0] = 0;
    v5 = 0;
    v6 = 2;
    v7 = 1;
    if (100 <= (uint2)(v2[0] - 2000U)) // branch-flip
      v8 = '\0';
    else {
      v8 = (char)v2[0] + '0';
    }
    v9 = 0;
    (**(code **)(*a0 + 0x2c))(a0,0xcb,v3,10);
  }
  if (v10 == *v1)
    return;
  __stack_chk_fail(); // no-return
}


// Function: CCanJACRefineWc::SendSourceInfo @ 0x159848
unsigned int CCanJACRefineWc::SendSourceInfo(unsigned int a0)
{
  _ZN15CCanJACRefineWc7TimeSetEv(a0);
  return 0;
}


// Function: CCanJACRefineWc::DealBaseInfo @ 0x159854
void CCanJACRefineWc::DealBaseInfo(void *a0,uint1 *a1) // return-dupe
{
  uint1 v1;
  uint4 v2;
  int4 v3; // r1
  uint4 v4;
  uint4 v5; // r2
  unsigned short v6; // r3
  int2 v7;
  unsigned long long v8;
  
  v1 = *a1 & 1;
  if (!(*a1 & 1)) {
    ((uint1 *)a0)[0x1079] = v1;
    ((uint1 *)a0)[0x107a] = v1;
  }
  v3 = 0;
  v4 = (uint4)a1[2] - 1 & 0xff;
  if (v4 <= 0xb)
    v3 = *(int4 *)(v4 * 4 + 0x2425c8);
  v5 = a1[3];
  v4 = dat_25bccc;
  v2 = dat_25bccc;
  if (((dat_25bccc != v5) && (v2 = v5, v3)) && (v5 == 1)) {
    dat_25bccc = v5;
    v8 = _ZN4CCan15HandleKeyDirectEi(a0);
    v3 = (int4)((uint8)v8 >> 0x20);
    v4 = (uint4)v8;
    v2 = dat_25bccc;
  }
  dat_25bccc = v2;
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
    if (-0x21c <= v7) goto label_1598de;
    v6 = 0xfde4;
  }
  ((unsigned short *)a0)[0x221] = v6;
label_1598de:
  v7 = ((int2 *)a0)[0x221] << 1;
  ((int2 *)a0)[0x221] = v7;
  if (v7 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v7;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanJACRefineWc::DealPanelKey @ 0x159908
void CCanJACRefineWc::DealPanelKey(unsigned int a0,int4 a1,int4 a2) // return-dupe
{
  uint4 v1; // r1
  int4 v2; // r1
  
  v1 = a1 - 1U & 0xff;
  if (0x39 <= v1) // branch-flip
    v2 = 0;
  else {
    v2 = *(int4 *)(v1 * 4 + 0x2425f8);
  }
  if (dat_25bcd0 != a2) {
    if (v2 && a2 == 1) {
      dat_25bcd0 = a2;
      _ZN4CCan15HandleKeyDirectEi(); // tail-call
      return;
    }
    dat_25bcd0 = a2;
    return;
  }
  return;
}


// Function: CCanJACRefineWc::DealEKey @ 0x159954
void CCanJACRefineWc::DealEKey(int4 a0,int4 a1,int4 a2,unsigned int a3)
{
  unsigned int v1; // r1
  int4 v2; // r3
  
  if (a1 == 1) {
    v2 = *(char *)(a0 + 0x1079);
    if (a2 <= v2) { // branch-flip
      if (v2 <= a2) goto label_15997c;
      v1 = 0x10002;
    }
    else {
      v1 = 0x10001;
    }
    _ZN4CCan15HandleKeyDirectEi(a0,v1,a2,v2,a3);
label_15997c:
    *(char *)(a0 + 0x1079) = (char)a2;
    return;
  }
  if (a1 != 2)
    return;
  v2 = *(char *)(a0 + 0x107a);
  if (a2 <= v2) { // branch-flip
    if (v2 <= a2) goto label_15999a;
    v1 = 0x1005a;
  }
  else {
    v1 = 0x10059;
  }
  _ZN4CCan15HandleKeyDirectEi(a0,v1,a2,v2,a3);
label_15999a:
  *(char *)(a0 + 0x107a) = (char)a2;
  return;
}


// Function: CCanJACRefineWc::DealCarInfo @ 0x1599ac
void CCanJACRefineWc::DealCarInfo(void *a0,uint1 *a1)
{
  uint1 v1;
  
  ((unsigned int *)a0)[0x3f7] = 1;
  ((unsigned int *)a0)[0x3f8] = 1;
  ((uint4 *)a0)[0x3f9] = (uint4)*a1;
  v1 = a1[1];
  ((char *)a0)[0x438] = 1;
  ((char *)a0)[0x439] = 1;
  ((uint4 *)a0)[0x3fa] = (uint4)v1;
  ((uint1 *)a0)[0x43b] = (uint1)(((uint4)a1[2] << 0x19) >> 0x1f);
  ((uint1 *)a0)[0x43a] = a1[2] >> 7;
  ((uint1 *)a0)[0x43d] = (uint1)(((uint4)a1[2] << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0x43c] = (uint1)(((uint4)a1[2] << 0x1a) >> 0x1f);
  v1 = a1[2];
  ((char *)a0)[0x460] = 1;
  ((char *)a0)[0x461] = 1;
  ((uint1 *)a0)[0x43e] = (uint1)(((uint4)v1 << 0x1c) >> 0x1f);
  ((char *)a0)[0x462] = (char)((int4)((uint4)a1[2] << 0x1e) >> 0x1f) + '\x01';
  if (((uint1 *)a0)[0x1071] != a1[2]) {
    ((uint1 *)a0)[0x1071] = a1[2];
    _ZN4CCan7GotoWinEi(a0,0x80); // tail-call
    return;
  }
  return;
}


// Function: CCanJACRefineWc::Temp2Str @ 0x159a2c
void CCanJACRefineWc::Temp2Str(void *a0,int4 a1)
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
  if (v3 != 0xfe) { // branch-flip
    if (v3 != 0xff) {
      sprintf(v1,0x22c0bc,SUB84((float8)(int8)v3 * 0.5,0),(int4)(((union { double from; unsigned long long to; }){ .from = (float8)(int8)v3 * 0.5 }).to >> 0x20));
      return;
    }
    v2 = 0x22c0a8;
  }
  else {
    v2 = 0x22c0a5;
  }
  strcpy(v1,v2);
  return;
}


// Function: CCanJACRefineWc::DealAC @ 0x159a80
void CCanJACRefineWc::DealAC(void *a0,uint1 *a1) // return-dupe
{
  uint4 v1; // r3
  uint4 v2; // r7
  
  memset((void *)((int4)a0 + 0x450),0,0x10);
  ((unsigned int *)a0)[0x114] = 1;
  ((unsigned int *)a0)[0x115] = 1;
  ((int4 *)a0)[0x116] = (uint4)a1[0xb] * 5 + -400;
  memset((void *)((int4)a0 + 0x184),0,0x158);
  ((unsigned int *)a0)[0x61] = 1;
  ((uint4 *)a0)[0x62] = (*a1 & 0x7f) >> 6;
  v2 = (*a1 & 0xf) >> 3;
  ((uint4 *)a0)[0x67] = (*a1 & 7) >> 2;
  ((uint4 *)a0)[99] = *a1 & 1;
  ((uint4 *)a0)[100] = (a1[1] & 0x1f) >> 4;
  ((uint4 *)a0)[0x66] = (a1[1] & 0xf) >> 3;
  ((uint4 *)a0)[0x69] = (a1[2] & 0x3f) >> 5;
  ((uint4 *)a0)[0x6c] = (a1[2] & 0x1f) >> 4;
  ((uint4 *)a0)[0x7a] = (a1[2] & 0xf) >> 2;
  ((uint4 *)a0)[0x79] = a1[2] & 3;
  ((unsigned int *)a0)[0x74] = 0;
  ((unsigned int *)a0)[0x73] = 0;
  ((unsigned int *)a0)[0x6f] = 0;
  ((unsigned int *)a0)[0x87] = 0;
  switch(a1[4]) {
    case 1:
      ((unsigned int *)a0)[0x87] = 1;
      break;
    case 3:
      goto label_159b68;
    case 5:
      goto label_159b64;
    case 6:
      goto label_159b5a;
    case 0xb:
      ((unsigned int *)a0)[0x6f] = 1;
      break;
    case 0xc:
      ((unsigned int *)a0)[0x6f] = 1;
      goto label_159b68;
    case 0xd:
      ((unsigned int *)a0)[0x6f] = 1;
label_159b5a:
      ((unsigned int *)a0)[0x73] = 1;
      break;
    case 0xe:
      ((unsigned int *)a0)[0x6f] = 1;
label_159b64:
      ((unsigned int *)a0)[0x73] = 1;
label_159b68:
      ((unsigned int *)a0)[0x74] = 1;
    
  }
  v1 = a1[5] & 0xf;
  if (8 <= v1)
    v1 = 8;
  ((uint4 *)a0)[0x75] = v1;
  ((unsigned int *)a0)[0x76] = 8;
  if (_ZNK4CCan13GetCanSubTypeEv(a0) == 4)
    ((unsigned int *)a0)[0x76] = 7;
  ((uint4 *)a0)[0x77] = (uint4)a1[6];
  ((uint4 *)a0)[0x78] = (uint4)a1[7];
  _ZN15CCanJACRefineWc8Temp2StrEi(a0,1);
  _ZN15CCanJACRefineWc8Temp2StrEi(a0,0);
  if (!memcmp((void *)((int4)a0 + 0x1064),a1,0xb))
    return;
  memcpy((void *)((int4)a0 + 0x1064),a1,0xb);
  if (!((int4 *)a0)[0x62])
    v2 = 0;
  if (!v2)
    return;
  _ZN4CCan8HandleACEv(a0); // tail-call
  return;
}


// Function: CCanJACRefineWc::CalcRadar @ 0x159be6
uint4 CCanJACRefineWc::CalcRadar(unsigned int a0,uint4 a1,int4 a2,unsigned int a3)
{
  uint4 v1; // r0
  
  if (a2 != 1) {
    if (10 <= (a1 - 1 & 0xff))
      a1 = 0;
    return a1;
  }
  if (a1 <= 0x96) {
    v1 = (uint1)__aeabi_idiv(a1,0xf,1,a3,a3);
    if (!v1)
      v1 = 1;
    return v1;
  }
  return 0;
}


// Function: CCanJACRefineWc::DealRadar @ 0x159c14
void CCanJACRefineWc::DealRadar(void *a0,char *a1)
{
  char v1;
  char v2;
  
  if (!a1[10])
    return;
  if (0xc <= ((int4 *)a0)[0x3bf]) // branch-flip
    v2 = a1[0xb];
  else {
    v2 = 0;
  }
  memset((void *)((int4)a0 + 0x2f8),0,0x1c);
  ((unsigned int *)a0)[0xbe] = 1;
  ((unsigned int *)a0)[0xbf] = 1;
  ((unsigned int *)a0)[0xc4] = _Z12GetTickCountv();
  v1 = *a1;
  ((unsigned int *)a0)[0xc0] = _ZN15CCanJACRefineWc9CalcRadarEhh(a0,(uint1)v1,(uint1)v2);
  v1 = a1[1];
  ((unsigned int *)a0)[0xc1] = _ZN15CCanJACRefineWc9CalcRadarEhh(a0,(uint1)v1,(uint1)v2);
  v1 = a1[2];
  ((unsigned int *)a0)[0xc2] = _ZN15CCanJACRefineWc9CalcRadarEhh(a0,(uint1)v1,(uint1)v2);
  v1 = a1[3];
  ((unsigned int *)a0)[0xc3] = _ZN15CCanJACRefineWc9CalcRadarEhh(a0,(uint1)v1,(uint1)v2);
  memset((void *)((int4)a0 + 0x2dc),0,0x1c);
  ((unsigned int *)a0)[0xb7] = 1;
  ((unsigned int *)a0)[0xb8] = 1;
  ((unsigned int *)a0)[0xbd] = _Z12GetTickCountv();
  v1 = a1[4];
  ((unsigned int *)a0)[0xb9] = _ZN15CCanJACRefineWc9CalcRadarEhh(a0,(uint1)v1,(uint1)v2);
  v1 = a1[5];
  ((unsigned int *)a0)[0xba] = _ZN15CCanJACRefineWc9CalcRadarEhh(a0,(uint1)v1,(uint1)v2);
  v1 = a1[6];
  ((unsigned int *)a0)[0xbb] = _ZN15CCanJACRefineWc9CalcRadarEhh(a0,(uint1)v1,(uint1)v2);
  v1 = a1[7];
  ((unsigned int *)a0)[0xbc] = _ZN15CCanJACRefineWc9CalcRadarEhh(a0,(uint1)v1,(uint1)v2);
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanJACRefineWc::DealTpms @ 0x159ce6
void CCanJACRefineWc::DealTpms(void *a0,uint1 *a1)
{
  memset((void *)((int4)a0 + 0xf20),0,0x28);
  ((unsigned int *)a0)[0x3c8] = 1;
  ((unsigned int *)a0)[0x3c9] = 1;
  ((uint4 *)a0)[0x3ca] = (uint4)*a1;
  ((uint4 *)a0)[0x3cb] = (uint4)a1[1];
  ((uint4 *)a0)[0x3cc] = (uint4)a1[2];
  ((uint4 *)a0)[0x3cd] = (uint4)a1[3];
  ((uint4 *)a0)[0x3ce] = (uint4)a1[4];
  ((uint4 *)a0)[0x3cf] = (uint4)a1[5];
  ((uint4 *)a0)[0x3d0] = (uint4)a1[6];
  ((uint4 *)a0)[0x3d1] = (uint4)a1[7];
  return;
}


// Function: CCanJACRefineWc::DealVer @ 0x159d34
void CCanJACRefineWc::DealVer(void *a0,char *a1)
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


// Function: CCanJACRefineWc::DealTpmsWarn @ 0x159d6c
void CCanJACRefineWc::DealTpmsWarn(void *a0,uint1 *a1,unsigned int a2,unsigned int a3) // return-dupe
{
  bool v1;
  uint1 v2; // r1
  void *v3;
  
  memset((void *)((int4)a0 + 0xf48),0,0x94);
  ((unsigned int *)a0)[0x3d2] = 1;
  v2 = 0;
  ((unsigned int *)a0)[0x3d3] = 1;
  ((uint4 *)a0)[0x3d6] = (*a1 & 7) >> 2;
  ((uint4 *)a0)[0x3d5] = (*a1 & 3) >> 1;
  ((uint4 *)a0)[0x3d4] = *a1 & 1;
  ((uint4 *)a0)[0x3de] = (uint4)(a1[1] >> 7);
  ((uint4 *)a0)[0x3dd] = (a1[1] & 0x7f) >> 6;
  ((uint4 *)a0)[0x3dc] = (a1[1] & 0x3f) >> 5;
  ((uint4 *)a0)[0x3db] = (a1[1] & 0x1f) >> 4;
  ((uint4 *)a0)[0x3da] = (a1[1] & 0xf) >> 3;
  ((uint4 *)a0)[0x3d9] = (a1[1] & 7) >> 2;
  ((uint4 *)a0)[0x3d8] = (a1[1] & 3) >> 1;
  ((uint4 *)a0)[0x3d7] = a1[1] & 1;
  ((uint4 *)a0)[0x3e6] = (uint4)(a1[3] >> 7);
  ((uint4 *)a0)[0x3e5] = (a1[3] & 0x7f) >> 6;
  ((uint4 *)a0)[0x3e4] = (a1[3] & 0x3f) >> 5;
  ((uint4 *)a0)[0x3e3] = (a1[3] & 0x1f) >> 4;
  ((uint4 *)a0)[0x3e2] = (a1[3] & 0xf) >> 3;
  ((uint4 *)a0)[0x3e1] = (a1[3] & 7) >> 2;
  ((uint4 *)a0)[0x3e0] = (a1[3] & 3) >> 1;
  ((uint4 *)a0)[0x3df] = a1[3] & 1;
  ((uint4 *)a0)[0x3ee] = (uint4)(a1[5] >> 7);
  ((uint4 *)a0)[0x3ed] = (a1[5] & 0x7f) >> 6;
  ((uint4 *)a0)[0x3ec] = (a1[5] & 0x3f) >> 5;
  ((uint4 *)a0)[0x3eb] = (a1[5] & 0x1f) >> 4;
  ((uint4 *)a0)[0x3ea] = (a1[5] & 0xf) >> 3;
  ((uint4 *)a0)[0x3e9] = (a1[5] & 7) >> 2;
  ((uint4 *)a0)[1000] = (a1[5] & 3) >> 1;
  ((uint4 *)a0)[999] = a1[5] & 1;
  ((uint4 *)a0)[0x3f6] = (uint4)(a1[7] >> 7);
  ((uint4 *)a0)[0x3f5] = (a1[7] & 0x7f) >> 6;
  ((uint4 *)a0)[0x3f4] = (a1[7] & 0x3f) >> 5;
  ((uint4 *)a0)[0x3f3] = (a1[7] & 0x1f) >> 4;
  ((uint4 *)a0)[0x3f2] = (a1[7] & 0xf) >> 3;
  ((uint4 *)a0)[0x3f1] = (a1[7] & 7) >> 2;
  ((uint4 *)a0)[0x3f0] = (a1[7] & 3) >> 1;
  ((uint4 *)a0)[0x3ef] = a1[7] & 1;
  v1 = 0;
  v3 = a0;
  do {
    if ((v2 <= 2) && (1 <= ((int4 *)v3)[0x3d4]))
      v1 = 1;
    if (((1 <= ((int4 *)v3)[0x3d7]) || (1 <= ((int4 *)v3)[0x3df])) || (1 <= ((int4 *)v3)[999]))
      v1 = 1;
    else if (1 <= ((int4 *)v3)[0x3ef])
      v1 = 1;
    v2 += 1;
    v3 = &((char *)v3)[4];
  } while (v2 != 8);
  if (v1) {
    if (((char *)a0)[0x1078])
      return;
    ((char *)a0)[0x1078] = 1;
    _ZN4CCan7GotoWinEi(a0,3,(int4)a0 + 0x1040,a3); // tail-call
    return;
  }
  ((char *)a0)[0x1078] = 0;
  return;
}


// Function: CCanJACRefineWc::DealBatInfo @ 0x159f48
void CCanJACRefineWc::DealBatInfo(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x3fb] = 1;
  ((unsigned int *)a0)[0x3fc] = 1;
  ((int4 *)a0)[0x3fd] = (uint4)a1[2] + ((uint4)a1[1] + (uint4)*a1 * 0x100) * 0x100;
  ((int4 *)a0)[0x3fe] = (uint4)a1[4] + (uint4)a1[3] * 0x100;
  ((uint4 *)a0)[0x3ff] = (uint4)a1[5];
  ((uint4 *)a0)[0x400] = (uint4)a1[6];
  ((uint4 *)a0)[0x401] = (uint4)a1[7];
  ((uint4 *)a0)[0x402] = (uint4)a1[8];
  ((uint4 *)a0)[0x403] = (uint4)a1[9];
  ((uint4 *)a0)[0x404] = (uint4)a1[10];
  ((uint4 *)a0)[0x405] = (uint4)a1[0xb];
  return;
}


// Function: CCanJACRefineWc::DealChargInfo @ 0x159f94
void CCanJACRefineWc::DealChargInfo(int4 a0,uint1 *a1)
{
  *(unsigned int *)(a0 + 0x1018) = 1;
  *(unsigned int *)(a0 + 0x101c) = 1;
  *(uint4 *)(a0 + 0x1020) = (uint4)*a1;
  *(uint4 *)(a0 + 0x1024) = (uint4)a1[2] + (uint4)a1[1] * 0x100;
  return;
}


// Function: CCanJACRefineWc::DealSpeedInfo @ 0x159fb2
void CCanJACRefineWc::DealSpeedInfo(void *a0,void *a1)
{
  ((unsigned int *)a0)[5] = 1;
  ((unsigned int *)a0)[6] = 1;
  ((int4 *)a0)[0xb] = (uint4)((uint1 *)a1)[3] + (uint4)((uint1 *)a1)[2] * 0x100;
  ((int4 *)a0)[10] = (uint4)((uint1 *)a1)[5] + (uint4)((uint1 *)a1)[4] * 0x100;
  return;
}


// Function: CCanJACRefineWc::DealCarSet @ 0x159fce
void CCanJACRefineWc::DealCarSet(int4 a0,void *a1)
{
  *(unsigned int *)(a0 + 0x1028) = 1;
  *(unsigned int *)(a0 + 0x102c) = 1;
  *(uint4 *)(a0 + 0x1030) = ((uint1 *)a1)[5] & 0xf;
  *(uint4 *)(a0 + 0x103c) = (uint4)(((uint1 *)a1)[5] >> 4);
  *(uint4 *)(a0 + 0x1034) = (uint4)((uint1 *)a1)[6];
  *(uint4 *)(a0 + 0x1038) = (uint4)((uint1 *)a1)[7];
  return;
}


// Function: CCanJACRefineWc::DealAvmInfo @ 0x159ff0
void CCanJACRefineWc::DealAvmInfo(int4 a0,uint1 *a1)
{
  *(unsigned int *)(a0 + 0x1040) = 1;
  *(unsigned int *)(a0 + 0x1044) = 1;
  *(uint4 *)(a0 + 0x1048) = (uint4)(*a1 >> 4);
  *(uint4 *)(a0 + 0x104c) = (uint4)a1[1];
  *(uint4 *)(a0 + 0x1050) = (uint4)a1[2];
  *(uint4 *)(a0 + 0x1054) = (uint4)a1[3];
  *(uint4 *)(a0 + 0x1058) = (uint4)a1[4];
  *(uint4 *)(a0 + 0x105c) = (uint4)a1[5];
  *(uint4 *)(a0 + 0x1060) = (uint4)a1[6];
  return;
}


// Function: CCanJACRefineWc::HandleCanCmd @ 0x15a01e
unsigned int CCanJACRefineWc::HandleCanCmd(void *a0,void *a1,unsigned int a2,unsigned int a3)
{
  uint1 v1;
  int4 v2; // r1
  
  v2 = (int4)a1 + 4;
  ((uint4 *)a0)[0x3bf] = (uint4)((uint1 *)a1)[2];
  v1 = ((uint1 *)a1)[3];
  if (v1 != 0x3e) { // branch-flip
    if (0x3f <= v1) { // branch-flip
      if (v1 != 0x49) { // branch-flip
        if (0x4a <= v1) { // branch-flip
          if (v1 != 0xe8) { // branch-flip
            if (v1 != 0xf0) { // branch-flip
              if (v1 == 0x87)
                _ZN15CCanJACRefineWc10DealCarSetEPh(a0,v2);
            }
            else {
              _ZN15CCanJACRefineWc7DealVerEPh(a0,a1);
            }
          }
          else {
            _ZN15CCanJACRefineWc11DealAvmInfoEPh(a0,v2);
          }
        }
        else if (v1 != 0x41) { // branch-flip
          if (v1 != 0x48) { // branch-flip
            if (v1 == 0x3f)
              _ZN15CCanJACRefineWc13DealChargInfoEPh(a0,v2);
          }
          else {
            _ZN15CCanJACRefineWc8DealTpmsEPh(a0,v2,a1);
          }
        }
        else {
          _ZN15CCanJACRefineWc9DealRadarEPh();
        }
      }
      else {
        _ZN15CCanJACRefineWc12DealTpmsWarnEPh(a0,v2,a1);
      }
    }
    else if (v1 != 0x21) { // branch-flip
      if (0x22 <= v1) { // branch-flip
        if (v1 != 0x31) { // branch-flip
          if (v1 != 0x32) { // branch-flip
            if (v1 == 0x22)
              _ZN15CCanJACRefineWc8DealEKeyEha(a0,(uint1)((char *)a1)[4],(int4)((char *)a1)[5]);
          }
          else {
            _ZN15CCanJACRefineWc13DealSpeedInfoEPh(a0,v2);
          }
        }
        else {
          _ZN15CCanJACRefineWc6DealACEPh(a0,v2,a1);
        }
      }
      else if (v1 != 0x11) { // branch-flip
        if (v1 == 0x12)
          _ZN15CCanJACRefineWc11DealCarInfoEPh(a0,v2);
      }
      else {
        _ZN15CCanJACRefineWc12DealBaseInfoEPh(a0,v2,a1);
      }
    }
    else {
      _ZN15CCanJACRefineWc12DealPanelKeyEhh(a0,(uint1)((char *)a1)[4],(uint1)((char *)a1)[5]);
    }
  }
  else {
    _ZN15CCanJACRefineWc11DealBatInfoEPh(a0,v2,0x3e,a1,a3);
  }
  return 0;
}

