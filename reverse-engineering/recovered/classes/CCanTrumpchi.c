// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanTrumpchi::CamSet2 @ 0x12d1ec
void CCanTrumpchi::CamSet2(int4 *a0,char a1,char a2,char a3,char a4)
{
  char v1 [3]; // stack - 0xc
  char v2; // stack - 0x9
  
  v1[1] = a2;
  v1[0] = a1;
  v1[2] = a3;
  v2 = a4;
  (**(code **)(*a0 + 0x2c))(a0,0xc9,v1,4,a0);
  return;
}


// Function: CCanTrumpchi::CamSwitch @ 0x12d1cc
void CCanTrumpchi::CamSwitch(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x30))(a0,0xa7,a1,*(code **)(*a0 + 0x30),a3);
  return;
}


// Function: CCanTrumpchi::AcSet @ 0x12d1da
void CCanTrumpchi::AcSet(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0xa8,a1,a2,a3);
  return;
}


// Function: CCanTrumpchi::ModeSwitch @ 0x12d0c8
void CCanTrumpchi::ModeSwitch(int4 *a0,undefined3 a1)
{
  (**(code **)(*a0 + 0x2c))(a0,0x82,&Stackfffffff7,1,a0,CONCAT13(1,a1));
  return;
}


// Function: CCanTrumpchi::CarSet @ 0x12d0dc
void CCanTrumpchi::CarSet(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x83,a1,a2,a3);
  return;
}


// Function: CCanTrumpchi::Cam360Ctrl @ 0x12d0ee
void CCanTrumpchi::Cam360Ctrl(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x30))(a0,0x84,a1,*(code **)(*a0 + 0x30),a3);
  return;
}


// Function: CCanTrumpchi::CamSet @ 0x12d0fc
void CCanTrumpchi::CamSet(int4 *a0,undefined3 a1)
{
  (**(code **)(*a0 + 0x2c))(a0,199,&Stackfffffff7,1,a0,CONCAT13((char)a1,a1));
  return;
}


// Function: CCanTrumpchi::IsHaveSetOpt @ 0x12d110
bool CCanTrumpchi::IsHaveSetOpt(unsigned int a0)
{
  if (_ZNK4CCan13GetCanSubTypeEv(a0) != 1) {
    if (((((_ZNK4CCan13GetCanSubTypeEv(a0) == 5) || (_ZNK4CCan13GetCanSubTypeEv(a0) == 6)) || (_ZNK4CCan13GetCanSubTypeEv(a0) == 7)) || ((((_ZNK4CCan13GetCanSubTypeEv(a0) == 8 || (_ZNK4CCan13GetCanSubTypeEv(a0) == 9)) || ((_ZNK4CCan13GetCanSubTypeEv(a0) == 10 || ((_ZNK4CCan13GetCanSubTypeEv(a0) == 0xb || (_ZNK4CCan13GetCanSubTypeEv(a0) == 0xc)))))) || (_ZNK4CCan13GetCanSubTypeEv(a0) == 0xd)))) || ((((_ZNK4CCan13GetCanSubTypeEv(a0) == 0xe || (_ZNK4CCan13GetCanSubTypeEv(a0) == 0xf)) || (_ZNK4CCan13GetCanSubTypeEv(a0) == 0x10)) || ((_ZNK4CCan13GetCanSubTypeEv(a0) == 0x11 || (_ZNK4CCan13GetCanSubTypeEv(a0) == 0x12))))))
      return 1;
    if (_ZNK4CCan13GetCanSubTypeEv(a0) != 0x13)
      return _ZNK4CCan13GetCanSubTypeEv(a0) == 0x14;
  }
  return 1;
}


// Function: CCanTrumpchi::MixSet @ 0x12d5cc
void CCanTrumpchi::MixSet(int4 *a0,unsigned int a1,char a2,char a3,char a4,char a5,char a6)
{
  char v1 [3]; // stack - 0x10
  char v2; // stack - 0xd
  unsigned short v3; // stack - 0xa
  unsigned int v4; // stack - 0xc
  
  v1[1] = a2;
  v1[0] = (char)a1;
  v1[2] = a3;
  v2 = a4;
  v3 = (unsigned short)((uint4)a1 >> 0x10);
  v4 = CONCAT11(a6,a5);
  (**(code **)(*a0 + 0x2c))(a0,0xa9,v1,6);
  return;
}


// Function: CCanTrumpchi::Query @ 0x12d600
void CCanTrumpchi::Query(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0x90,&v1,2,a0);
  return;
}


// Function: CCanTrumpchi::CCanTrumpchi @ 0x12c750
unsigned int * CCanTrumpchi::CCanTrumpchi(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x248bf0;
  _ZN4CCan10SetCanTypeEj(a0,0x11);
  memset(&a0[0x3c6],0,0xc);
  memset(&a0[0x3cc],0,0xd0);
  memset(&a0[0x3c9],0,0xc);
  memset(&a0[0x402],0,0x24);
  memset((void *)((int4)a0 + 0x1065),0,8);
  memset(&a0[0x40b],0,0x38);
  a0[0x109] = 1;
  a0[0x108] = 1;
  a0[0x10b] = 1;
  a0[0x400] = 0;
  a0[0x401] = 0;
  *(char *)&a0[0x419] = 0;
  a0[0x41c] = 0;
  _ZN4CCan13SetSubTypeMaxEj(a0,0x15);
  memset(&a0[0x41d],0,4);
  *(char *)&a0[0x41e] = 0xf;
  ((char *)a0)[0x1079] = 0;
  a0[0x41f] = 0;
  a0[0x420] = 0;
  return a0;
}


// Function: CCanTrumpchi::Stop @ 0x12c6fc
unsigned int CCanTrumpchi::Stop(void)
{
  _ZN4CCan10DisconnectEv();
  return 0;
}


// Function: CCanTrumpchi::Start @ 0x12c706
unsigned int CCanTrumpchi::Start(int4 *a0)
{
  _ZN4CCan10DisconnectEv();
  _Z5Sleepi(5);
  (**(code **)(*a0 + 0x18))(a0);
  return 0;
}


// Function: CCanTrumpchi::~CCanTrumpchi @ 0x12c720
unsigned int * CCanTrumpchi::~CCanTrumpchi(unsigned int *a0)
{
  *a0 = 0x248bf0;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanTrumpchi::~CCanTrumpchi @ 0x12c73c
unsigned int CCanTrumpchi::~CCanTrumpchi(unsigned int a0)
{
  _ZN12CCanTrumpchiD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanTrumpchi::Temp2Str @ 0x12c808
void CCanTrumpchi::Temp2Str(void *a0,int4 a1)
{
  int4 v1; // r0
  unsigned int v2; // r1
  int4 v3; // r2
  float8 v4; // d7
  
  if (a1) { // branch-flip
    v1 = (int4)a0 + 0x1fc;
    v3 = ((int4 *)a0)[0x77];
  }
  else {
    v3 = ((int4 *)a0)[0x78];
    v1 = (int4)a0 + 0x204;
  }
  if (v3 != 1) { // branch-flip
    if (v3 != 0x39) { // branch-flip
      if ((uint4)(v3 - 3U) <= 0x34) {
        v4 = (float8)(int8)(v3 - 3U >> 1) * 0.5 + 18.5;
        sprintf(v1,0x22c0bc,SUB84(v4,0),(int4)(((union { double from; unsigned long long to; }){ .from = v4 }).to >> 0x20));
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


// Function: CCanTrumpchi::DealAC @ 0x12c880
void CCanTrumpchi::DealAC(void *a0,uint1 *a1) // return-dupe
{
  uint1 v1;
  uint4 v2; // r6
  
  v2 = ((uint1 *)a0)[0xefc];
  if (5 <= v2)
    v2 = 5;
  if (!memcmp(a1,(void *)((int4)a0 + 0x1065),v2))
    return;
  memcpy((void *)((int4)a0 + 0x1065),a1,v2);
  memset((void *)((int4)a0 + 0x184),0,0x158);
  ((unsigned int *)a0)[0x61] = 1;
  v1 = *a1;
  ((uint4 *)a0)[0x78] = (uint4)v1;
  ((uint4 *)a0)[0x77] = (uint4)v1;
  ((int4 *)a0)[100] = 1 - (uint4)(a1[1] >> 7);
  ((uint4 *)a0)[0x6c] = (a1[1] & 0x7f) >> 6;
  ((uint4 *)a0)[0x69] = (a1[1] & 0x3f) >> 5;
  ((uint4 *)a0)[0x74] = (a1[1] & 0x1f) >> 4;
  ((uint4 *)a0)[0x73] = (a1[1] & 0xf) >> 3;
  ((uint4 *)a0)[0x66] = (a1[1] & 7) >> 2;
  ((uint4 *)a0)[0x9a] = (a1[1] & 3) >> 1;
  ((uint4 *)a0)[99] = a1[1] & 1;
  v1 = a1[2];
  ((unsigned int *)a0)[0x85] = 1;
  ((uint4 *)a0)[0x75] = v1 & 7;
  ((uint4 *)a0)[0x6b] = (uint4)(a1[2] >> 7);
  ((uint4 *)a0)[0x67] = (a1[2] & 0x7f) >> 6;
  if ((_ZNK4CCan13GetCanSubTypeEv(a0) == 6) || (_ZNK4CCan13GetCanSubTypeEv(a0) == 0x11))
    ((uint4 *)a0)[0x67] = (a1[2] & 0x3f) >> 5;
  ((uint4 *)a0)[0x6a] = (a1[2] & 0x1f) >> 4;
  if ((v2 == 5) && (((!*a1 || (a1[3])) || (a1[4])))) {
    ((unsigned int *)a0)[0x85] = 0;
    ((uint4 *)a0)[0x77] = (uint4)a1[3];
    ((uint4 *)a0)[0x78] = (uint4)a1[4];
    _ZN12CCanTrumpchi8Temp2StrEi(a0,1);
    _ZN12CCanTrumpchi8Temp2StrEi(a0,0);
  }
  if (((int4 *)a0)[0x75] <= 0)
    return;
  _ZN4CCan8HandleACEv(a0); // tail-call
  return;
}


// Function: CCanTrumpchi::DealRAC @ 0x12c9b0
void CCanTrumpchi::DealRAC(int4 a0,uint1 *a1)
{
  unsigned int v1; // r1
  uint4 v2; // r2
  float8 v3; // d7
  
  *(unsigned int *)(a0 + 0x1008) = 1;
  *(unsigned int *)(a0 + 0x100c) = 1;
  *(uint4 *)(a0 + 0x1010) = (uint4)(*a1 >> 7);
  *(uint4 *)(a0 + 0x1014) = (*a1 & 0x7f) >> 6;
  *(uint4 *)(a0 + 0x1018) = (*a1 & 0x3f) >> 5;
  *(uint4 *)(a0 + 0x101c) = *a1 & 0xf;
  v2 = a1[1];
  *(uint4 *)(a0 + 0x1020) = v2;
  if (v2 != 1) { // branch-flip
    if (v2 != 0x39) { // branch-flip
      if (v2 - 3 <= 0x34) {
        v3 = (float8)(int8)((int4)(v2 - 3) >> 1) * 0.5 + 18.5;
        sprintf(a0 + 0x1024,0x22c0bc,SUB84(v3,0),(int4)(((union { double from; unsigned long long to; }){ .from = v3 }).to >> 0x20));
        return;
      }
      v1 = 0x22c0ab;
    }
    else {
      v1 = 0x22c0a8;
    }
  }
  else {
    v1 = 0x22c0a5;
  }
  strcpy(a0 + 0x1024,v1);
  return;
}


// Function: CCanTrumpchi::DealSWKey @ 0x12ca48
void CCanTrumpchi::DealSWKey(unsigned int a0,int4 a1)
{
  uint4 v1; // r1
  
  v1 = a1 - 0x11U & 0xff;
  if ((v1 <= 0x21) && (*(int4 *)(v1 * 4 + 0x241be0))) {
    _ZN4CCan15HandleKeyDirectEi(); // tail-call
    return;
  }
  return;
}


// Function: CCanTrumpchi::DealVer @ 0x12ca64
void CCanTrumpchi::DealVer(void *a0,char *a1)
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


// Function: CCanTrumpchi::DealBaseInfo @ 0x12ca9c
void CCanTrumpchi::DealBaseInfo(void *a0,uint1 *a1)
{
  ((char *)a0)[0x438] = 1;
  ((char *)a0)[0x439] = 1;
  ((uint1 *)a0)[0x43b] = *a1 >> 7;
  ((uint1 *)a0)[0x43a] = (uint1)(((uint4)*a1 << 0x19) >> 0x1f);
  ((uint1 *)a0)[0x43d] = (uint1)(((uint4)*a1 << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0x43c] = (uint1)(((uint4)*a1 << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0x43e] = (uint1)(((uint4)*a1 << 0x1c) >> 0x1f);
  ((uint1 *)a0)[0x43f] = (uint1)(((uint4)*a1 << 0x1d) >> 0x1f);
  if (((uint1 *)a0)[0x1064] != (*a1 & 0xfc)) {
    ((uint1 *)a0)[0x1064] = *a1 & 0xfc;
    _ZN4CCan7GotoWinEi(a0,0x80); // tail-call
    return;
  }
  return;
}


// Function: CCanTrumpchi::DealEPS @ 0x12cb00
void CCanTrumpchi::DealEPS(void *a0,char *a1,unsigned int a2,unsigned int a3) // return-dupe
{
  char v1;
  int2 v2;
  unsigned short v3; // r3
  
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(a0,a1);
  v1 = a1[1];
  ((char *)a0)[0x443] = *a1;
  ((char *)a0)[0x442] = v1;
  v2 = 0x1e00 - ((int2 *)a0)[0x221];
  ((int2 *)a0)[0x221] = v2;
  if (0x1301 <= v2) // branch-flip
    v3 = 0x1300;
  else {
    if (-0x1300 <= v2) goto label_12cb4a;
    v3 = 0xed00;
  }
  ((unsigned short *)a0)[0x221] = v3;
label_12cb4a:
  v2 = __aeabi_idiv(((int2 *)a0)[0x221] * 0x438,0x1300,(uint1)v1,0x438,a3);
  ((int2 *)a0)[0x221] = v2;
  if (v2 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v2;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanTrumpchi::CalcRadar @ 0x12cb78
char CCanTrumpchi::CalcRadar(unsigned int a0,uint4 a1,uint4 a2,unsigned int a3)
{
  if (a1 < a2)
    return __aeabi_idiv((a1 + 1) * 9,a2,a2,a3,a3);
  return 0;
}


// Function: CCanTrumpchi::DealRadar @ 0x12cb92
void CCanTrumpchi::DealRadar(void *a0,char *a1,int4 a2)
{
  char v1;
  char v2;
  unsigned int *v3; // r4
  unsigned long long v4;
  
  v3 = &((unsigned int *)a0)[0xb7];
  if (!a2)
    v3 = &((unsigned int *)a0)[0xbe];
  if (!*a1) {
    memset(v3,0,0x1c);
    v3[1] = 1;
    *v3 = 1;
    v1 = a1[2];
    v2 = a1[1];
    v3[2] = _ZN12CCanTrumpchi9CalcRadarEhh(a0,(uint1)v1,(uint1)v2);
    v1 = a1[3];
    v2 = a1[1];
    v3[3] = _ZN12CCanTrumpchi9CalcRadarEhh(a0,(uint1)v1,(uint1)v2);
    v1 = a1[4];
    v2 = a1[1];
    v3[4] = _ZN12CCanTrumpchi9CalcRadarEhh(a0,(uint1)v1,(uint1)v2);
    v4 = _ZN12CCanTrumpchi9CalcRadarEhh(a0,(uint1)a1[5],(uint1)a1[1]);
    v3[5] = (int4)v4;
    v3[6] = _Z12GetTickCountv((int4)v4,(int4)((uint8)v4 >> 0x20));
    _ZN4CCan11HandleRadarEi(a0,0); // tail-call
    return;
  }
  return;
}


// Function: CCanTrumpchi::DealCamMode @ 0x12cbfc
void CCanTrumpchi::DealCamMode(void *a0,unsigned int a1)
{
  ((unsigned int *)a0)[0x3c8] = a1;
  ((unsigned int *)a0)[0x3c6] = 1;
  ((unsigned int *)a0)[0x3c7] = 1;
  return;
}


// Function: CCanTrumpchi::DealPanKey @ 0x12cc0c
void CCanTrumpchi::DealPanKey(unsigned int a0,int4 a1,int4 a2) // return-dupe
{
  uint4 v1; // r1
  unsigned int v2;
  unsigned int v3; // r3
  bool v4; // tmpcy
  
  v1 = a1 - 0x10U & 0xff;
  if (v1 <= 3) {
    v2 = *(unsigned int *)(v1 * 4 + 0x241c68);
    if (!a2)
      return;
    _ZN4CCan15HandleKeyDirectEi(a0,v2); // return-dupe, tail-call
    return;
  }
  if (a2 != 1)
    return;
  v4 = _Z13Can_GetUIModev() != 1;
  switch(a1) {
    case 1:
      v2 = 0x10014;
      break;
    case 2:
      v2 = 0x10019;
      break;
    case 3:
      v2 = 0x10047;
      break;
    case 4:
      v2 = 0x10005;
      break;
    case 5:
      v2 = 0x10034;
      break;
    case 6:
      v2 = 0x10043;
      break;
    case 7:
      v2 = 0x10044;
      break;
    case 8:
      v2 = 0x10035;
      break;
    case 9:
      v2 = 0x10000;
      break;
    case 10:
      v2 = 0x1001b;
      break;
    case 0xb:
      v2 = 0x10029;
      break;
    case 0xc:
      v2 = 0x10023;
      break;
    case 0xd:
    case 0x29:
      v2 = 0x10003;
      break;
    case 0xe:
    case 0x2a:
      v2 = 0x10054;
      break;
    case 0x21:
      v3 = 0x10007;
      v2 = 0x10023;
      goto label_12ccc4;
    case 0x22:
      v2 = 0x10008;
      goto label_12ccb8;
    case 0x23:
      v2 = 0x10009;
      goto label_12ccb8;
    case 0x24:
      v2 = 0x1000a;
      goto label_12ccb8;
    case 0x25:
      v2 = 0x1000b;
label_12ccb8:
      if (v4)
        v2 = 0;
      break;
    case 0x26:
      v3 = 0x1000c;
      v2 = 0x10042;
label_12ccc4:
      if (!v4)
        v2 = v3;
      break;
    case 0x27:
      v2 = 0x1002d;
      break;
    case 0x28:
      v2 = 0x10040;
      break;
    case 0x2b:
      v2 = 0x10046;
      break;
    case 0x2c:
      v2 = 0x10060;
      break;
    case 0x2d:
      v2 = 0x10042;
      break;
    case 0x2e:
      v2 = 0x10041;
      break;
    case 0x2f:
      _Z14Can_TurnToModei(0x13);
      v2 = 0; // return-dupe
      _ZN4CCan15HandleKeyDirectEi(a0,v2);
      return;
    default:
      v2 = 0;
    
  }
  _ZN4CCan15HandleKeyDirectEi(a0,v2);
  return;
}


// Function: CCanTrumpchi::DealLink @ 0x12cd70
void CCanTrumpchi::DealLink(void *a0,unsigned int a1)
{
  ((unsigned int *)a0)[0x3cb] = a1;
  ((unsigned int *)a0)[0x3c9] = 1;
  ((unsigned int *)a0)[0x3ca] = 1;
  _ZN4CCan7GotoWinEi(a0,0xc6); // tail-call
  return;
}


// Function: CCanTrumpchi::DealCarSet @ 0x12cd84
void CCanTrumpchi::DealCarSet(void *a0,char *a1) // return-dupe
{
  ((unsigned int *)a0)[0x3cc] = 1;
  ((unsigned int *)a0)[0x3cd] = 1;
  switch(*a1) {
    case 1:
      ((uint4 *)a0)[0x3ce] = (uint4)(uint1)a1[1];
      break;
    case 2:
      ((uint4 *)a0)[0x3cf] = (uint4)(uint1)a1[1];
      break;
    case 3:
      ((uint4 *)a0)[0x3d0] = (uint4)(uint1)a1[1];
      break;
    case 4:
      ((uint4 *)a0)[0x3d1] = (uint4)(uint1)a1[1];
      break;
    case 5:
      ((uint4 *)a0)[0x3d2] = (uint4)(uint1)a1[1];
      break;
    case 6:
      ((uint4 *)a0)[0x3d3] = (uint4)(uint1)a1[1];
      break;
    case 7:
      ((uint4 *)a0)[0x3d6] = (uint4)(uint1)a1[1];
      break;
    case 8:
      ((uint4 *)a0)[0x3d7] = (uint4)(uint1)a1[1];
      break;
    case 9:
      ((uint4 *)a0)[0x3d8] = (uint4)(uint1)a1[1];
      break;
    case 10:
      ((uint4 *)a0)[0x3d9] = (uint4)(uint1)a1[1];
      break;
    case 0xb:
      ((uint4 *)a0)[0x3da] = (uint4)(uint1)a1[1];
      break;
    case 0xc:
      ((uint4 *)a0)[0x3db] = (uint4)(uint1)a1[1];
      break;
    case 0xd:
      ((uint4 *)a0)[0x3dc] = (uint4)(uint1)a1[1];
      break;
    case 0xe:
      ((uint4 *)a0)[0x3dd] = (uint4)(uint1)a1[1];
      break;
    case 0xf:
      ((uint4 *)a0)[0x3de] = (uint4)(uint1)a1[1];
      break;
    case 0x10:
      ((uint4 *)a0)[0x3df] = (uint4)(uint1)a1[1];
      break;
    case 0x11:
      ((uint4 *)a0)[0x3e0] = (uint4)(uint1)a1[1];
      break;
    case 0x12:
      ((uint4 *)a0)[0x3e1] = (uint4)(uint1)a1[1];
      break;
    case 0x13:
      ((uint4 *)a0)[0x3e2] = (uint4)(uint1)a1[1];
      break;
    case 0x14:
      ((uint4 *)a0)[0x3e3] = (uint4)(uint1)a1[1];
      break;
    case 0x15:
      ((uint4 *)a0)[0x3e4] = (uint4)(uint1)a1[1];
      break;
    case 0x16:
      ((uint4 *)a0)[0x3d4] = (uint4)(uint1)a1[1];
      break;
    case 0x17:
      ((uint4 *)a0)[0x3d5] = (uint4)(uint1)a1[1];
      break;
    case 0x18:
      ((uint4 *)a0)[0x3e5] = (uint4)(uint1)a1[1];
      break;
    case 0x19:
      ((uint4 *)a0)[0x3e6] = (uint4)(uint1)a1[1];
      break;
    case 0x1a:
      ((uint4 *)a0)[999] = (uint4)(uint1)a1[1];
      break;
    case 0x1b:
      ((uint4 *)a0)[1000] = (uint4)(uint1)a1[1];
      break;
    case 0x1c:
      ((uint4 *)a0)[0x3e9] = (uint4)(uint1)a1[1];
      break;
    case 0x1d:
      ((uint4 *)a0)[0x3ea] = (uint4)(uint1)a1[1];
      break;
    case 0x1e:
      ((uint4 *)a0)[0x3eb] = (uint4)(uint1)a1[1];
      break;
    case 0x1f:
      ((uint4 *)a0)[0x3ec] = (uint4)(uint1)a1[1];
      break;
    case 0x20:
      ((uint4 *)a0)[0x3ed] = (uint4)(uint1)a1[1];
      break;
    case 0x21:
      ((uint4 *)a0)[0x3ee] = (uint4)(uint1)a1[1];
      break;
    case 0x22:
      ((uint4 *)a0)[0x3ef] = (uint4)(uint1)a1[1];
      break;
    case 0x23:
      ((uint4 *)a0)[0x3f0] = (uint4)(uint1)a1[1];
      break;
    case 0x24:
      ((uint4 *)a0)[0x3f1] = (uint4)(uint1)a1[1];
      break;
    case 0x25:
      ((uint4 *)a0)[0x3f2] = (uint4)(uint1)a1[1];
      break;
    case 0x26:
      ((uint4 *)a0)[0x3f3] = (uint4)(uint1)a1[1];
      break;
    case 0x27:
      ((uint4 *)a0)[0x3f4] = (uint4)(uint1)a1[1];
      break;
    case 0x28:
      ((uint4 *)a0)[0x3f5] = (uint4)(uint1)a1[1];
      break;
    case 0x29:
      ((uint4 *)a0)[0x3f6] = (uint4)(uint1)a1[1];
      break;
    case 0x2a:
      ((uint4 *)a0)[0x3f7] = (uint4)(uint1)a1[1];
      break;
    case 0x2b:
      ((uint4 *)a0)[0x3f8] = (uint4)(uint1)a1[1];
      break;
    case 0x2c:
      ((uint4 *)a0)[0x3f9] = (uint4)(uint1)a1[1];
      break;
    case 0x2d:
      ((uint4 *)a0)[0x3fa] = (uint4)(uint1)a1[1];
      break;
    case 0x2e:
      ((uint4 *)a0)[0x3fb] = (uint4)(uint1)a1[1];
      break;
    case 0x2f:
      ((uint4 *)a0)[0x3fc] = (uint4)(uint1)a1[1];
      break;
    case 0x30:
      ((uint4 *)a0)[0x3fd] = (uint4)(uint1)a1[1];
      break;
    case 0x31:
      ((uint4 *)a0)[0x3fe] = (uint4)(uint1)a1[1];
      break;
    case 0x32:
      ((uint4 *)a0)[0x3ff] = (uint4)(uint1)a1[1];
    
  }
  if (!((code **)a0)[0x400])
    return;
  (*((code **)a0)[0x400])(a1);
  return;
}


// Function: CCanTrumpchi::DealMixInfo @ 0x12cfa0
void CCanTrumpchi::DealMixInfo(int4 a0,uint1 *a1)
{
  *(unsigned int *)(a0 + 0x102c) = 1;
  *(unsigned int *)(a0 + 0x1030) = 1;
  *(uint4 *)(a0 + 0x1034) = (*a1 & 7) << 2 | (uint4)(a1[1] >> 6);
  *(uint4 *)(a0 + 0x1038) = a1[1] & 0x3f;
  *(uint4 *)(a0 + 0x103c) = (a1[2] & 7) << 2 | (uint4)(a1[3] >> 6);
  *(uint4 *)(a0 + 0x1040) = a1[3] & 0x3f;
  *(uint4 *)(a0 + 0x1044) = (uint4)a1[4];
  *(uint4 *)(a0 + 0x1048) = a1[5] & 7;
  *(uint4 *)(a0 + 0x104c) = (uint4)(a1[5] >> 3);
  *(uint4 *)(a0 + 0x1050) = (uint4)(a1[6] >> 2);
  *(uint4 *)(a0 + 0x1054) = (uint4)a1[7];
  *(uint4 *)(a0 + 0x1058) = (uint4)a1[8];
  *(uint4 *)(a0 + 0x105c) = a1[9] & 3;
  *(uint4 *)(a0 + 0x1060) = (uint4)(a1[9] >> 7);
  return;
}


// Function: CCanTrumpchi::HandleCanCmd @ 0x12d014
unsigned int CCanTrumpchi::HandleCanCmd(void *a0,void *a1)
{
  uint1 v1;
  int4 v2; // r1
  unsigned int v3; // r2
  uint4 v4; // r4
  
  v4 = ((uint1 *)a1)[2];
  v2 = (int4)a1 + 3;
  ((uint4 *)a0)[0x3bf] = v4;
  v1 = ((uint1 *)a1)[1];
  if (v1 != 0x32) { // branch-flip
    if (v1 <= 0x32) {
      if (v1 == 0x12) {
        if (v4 != 1) {
          if (v4 != 2)
            return 0;
          if (((char *)a1)[4] != '\x01')
            return 0;
        }
        _ZN12CCanTrumpchi9DealSWKeyEh(a0,(uint1)((char *)a1)[3]);
        return 0;
      }
      if (v1 <= 0x12) {
        if (v1 == 0x10) {
          _ZN12CCanTrumpchi6DealACEPh(a0,v2,0x10);
          return 0;
        }
        if (v1 != 0x11)
          return 0;
        _ZN12CCanTrumpchi7DealRACEPh(a0,v2);
        return 0;
      }
      if (v1 == 0x30) {
        _ZN12CCanTrumpchi7DealVerEPh(a0,v2,0x30);
        return 0;
      }
      if (v1 <= 0x30) {
        if (v1 != 0x24)
          return 0;
        _ZN12CCanTrumpchi12DealBaseInfoEPh(a0,v2);
        return 0;
      }
      _ZN12CCanTrumpchi7DealEPSEPh();
      return 0;
    }
    if (v1 == 0x50) {
      _ZN12CCanTrumpchi10DealPanKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
      return 0;
    }
    if (0x50 < v1) {
      if (v1 == 0x52) {
        _ZN12CCanTrumpchi10DealCarSetEPh(a0,v2);
        return 0;
      }
      if (0x52 <= v1) {
        if (v1 != 0x53)
          return 0;
        _ZN12CCanTrumpchi11DealMixInfoEPh(a0,v2);
        return 0;
      }
      _ZN12CCanTrumpchi8DealLinkEh(a0,(uint1)((char *)a1)[3]);
      return 0;
    }
    if (v1 != 0x33) {
      if (v1 != 0x40)
        return 0;
      _ZN12CCanTrumpchi11DealCamModeEh(a0,(uint1)((char *)a1)[3]);
      return 0;
    }
    v3 = 1;
  }
  else {
    v3 = 0;
  }
  _ZN12CCanTrumpchi9DealRadarEPhi(a0,v2,v3);
  return 0;
}


// Function: CCanTrumpchi::SendTime @ 0x12d210
void CCanTrumpchi::SendTime(int4 *a0) // return-dupe
{
  int4 v1; // r1
  char v2 [20];
  char v3 [2];
  char v4; // stack - 0x2a
  char v5; // stack - 0x29
  
  __aeabi_uidivmod(a0[0x41c],5);
  if (!v1) {
    _Z12GetLocalTimeP11_SYSTEMTIME(v2);
    v5 = 0;
    v4 = 1;
    if (memcmp(&a0[0x41d],v3,4)) {
      memcpy(&a0[0x41d],v3,4);
      *(char *)&a0[0x41e] = 0;
    }
  }
  if (3 <= *(uint1 *)&a0[0x41e])
    return;
  *(uint1 *)&a0[0x41e] = *(uint1 *)&a0[0x41e] + 1;
  (**(code **)(*a0 + 0x2c))(a0,200,&a0[0x41d],4);
  return;
}


// Function: CCanTrumpchi::SendSrc @ 0x12d288
void CCanTrumpchi::SendSrc(int4 *a0,unsigned int a1) // ternary x2
{
  int4 *v1;
  char v10 [196];
  char v11;
  char v12; // stack - 0xf7
  uint1 v13; // stack - 0xfb
  char v14; // stack - 0xfa
  char v15; // stack - 0xf9
  char v16; // stack - 0xf8
  int4 v17; // stack - 0x1c
  char v18 [14]; // stack - 0xf6
  uint4 v2; // r0
  int4 v3; // r0
  char *v4;
  char *v5;
  uint4 v6; // r3
  code *v7; // r5
  char v8; // stack - 0xfc
  uint1 v9 [7]; // stack - 0xe8
  
  v1 = dat_252818;
  v17 = *dat_252818;
  v2 = _Z12GetTickCountv(a0,a1);
  if (v2 < a0[0x41f] + 600U) goto label_12d464;
  a0[0x41f] = v2;
  memset(&v8,0,0x14);
  memset(&v8,0,0x14);
  v3 = _Z13Can_GetUIModev();
  switch(v3) {
    case 1:
      v8 = 1;
      _ZN4CCan12GetRadioInfoEv(a0);
      v3 = 5;
      v13 = (4 <= *(uint1 *)&a0[0x32a]) ? 0x10 : 0; // branch-flip
      v14 = (char)a0[0x32b];
      v15 = (char)((uint4)a0[0x32b] >> 8);
      v16 = ((char *)a0)[0xca9];
      goto label_12d3a0;
    case 2:
    case 3:
    case 4:
      v8 = 8;
      if ((v3 != 3) && (v8 = 0x10, v3 == 4))
        v8 = 9;
      v13 = 0;
      _ZN4CCan12GetMediaInfoEv(a0);
      if (*(char *)&a0[0x1ee]) {
        if (a0[0x1ef]) {
          v15 = (char)((unsigned short *)a0)[0x3e1];
          v14 = (char)((uint2)((unsigned short *)a0)[0x3e1] >> 8);
          v12 = (char)*(unsigned short *)&a0[0x1f0];
          v16 = (char)((uint2)*(unsigned short *)&a0[0x1f0] >> 8);
        }
        if (a0[0x1f1]) {
          v2 = a0[0x1f5];
          if ((v2 & 0xffff) != 0xffff) {
            v18[1] = (char)v2;
            v18[0] = (char)(v2 >> 8);
          }
          v18[3] = (char)a0[500];
          v18[2] = (char)((uint4)a0[500] >> 8);
        }
      }
      break;
    case 5:
      v8 = 0xb;
      break;
    default:
      v8 = 7;
      break;
    case 9:
      v8 = 6;
      break;
    case 0x11:
      v8 = 0;
    
  }
  v3 = 10;
label_12d3a0:
  memset(v9,0,0xcc);
  _Z13Can_GetBtInfoR9CanBTInfo(v9);
  v2 = strlen(v10);
  if ((v2 && 2 <= v9[0]) && (v2 <= 0xc)) {
    v8 = 5;
    if (v9[0] != 2) { // branch-flip
      if (v9[0] == 3) {
        v13 = v9[0];
        goto label_12d3ee;
      }
      if (v9[0] == 4) {
        v13 = (((char *)a0)[0x1079] != '\x02') ? 4 : 2; // branch-flip
      }
    }
    else {
      v13 = 1;
label_12d3ee:
      ((uint1 *)a0)[0x1079] = v9[0];
    }
    v4 = &v11;
    v12 = (char)v2;
    v15 = (char)v9._4_2_;
    v14 = SUB21(v9._4_2_,1);
    v5 = &v12;
    v16 = 1;
    v6 = 0;
    do {
      v4 = &v4[1];
      v6 += 1;
      v5 = &v5[1];
      *v5 = *v4;
    } while (v6 < v2);
    v3 = v2 + 6;
    v7 = *(code **)(*a0 + 0x2c);
  }
  else {
    ((char *)a0)[0x1079] = 0;
    v7 = *(code **)(*a0 + 0x2c);
  }
  (*v7)(a0,0xc0,&v8,v3);
label_12d464:
  if (v17 != *v1)
    __stack_chk_fail(); // no-return
  return;
}


// Function: CCanTrumpchi::SendCompass @ 0x12d478
void CCanTrumpchi::SendCompass(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  uint4 v1; // r0
  
  v1 = _Z12GetTickCountv(a0,a1);
  if (v1 <= a0[0x420] + 1000U)
    return;
  a0[0x420] = v1;
  _Z15Can_GetNaviInfoR12Can_NaviInfo(&a0[0x1fc]);
  v1 = __aeabi_idiv((a0[0x200] + 6) * 2,0x17);
  if (0x20 <= v1)
    v1 = 0;
  (**(code **)(*a0 + 0x34))(a0,0x86,v1 & 0xff,0,a3);
  return;
}


// Function: CCanTrumpchi::CarType @ 0x12d4bc
void CCanTrumpchi::CarType(int4 *a0,unsigned int a1)
{
  uint4 v1; // r0
  char v2; // r3
  code *v3; // r4
  unsigned int v4; // stack - 0x14
  
  v4 = a1;
  v1 = _Z12GetTickCountv(a0,a1);
  if (v1 < dat_25bbc4 + 1000)
    return;
  v4 = CONCAT31(v4._1_3_,2);
  dat_25bbc4 = v1;
  v2 = 1;
  if (_ZNK4CCan13GetCanSubTypeEv(a0) != 9) { // branch-flip
    v2 = 3;
    if (_ZNK4CCan13GetCanSubTypeEv(a0) == 10) {
      v4._0_2_ = CONCAT11(v2,(char)v4); // return-dupe
      v3 = *(code **)(*a0 + 0x2c);
      (*v3)(a0,0xee,&v4,2); // return-dupe
      return;
    }
    v2 = 4;
    if (_ZNK4CCan13GetCanSubTypeEv(a0) == 0xb) {
      v4._0_2_ = CONCAT11(v2,(char)v4);
      v3 = *(code **)(*a0 + 0x2c);
      (*v3)(a0,0xee,&v4,2);
      return;
    }
    if (_ZNK4CCan13GetCanSubTypeEv(a0) != 0xc) {
      v2 = 5;
      if (_ZNK4CCan13GetCanSubTypeEv(a0) != 0xd) {
        v2 = 6;
        if (_ZNK4CCan13GetCanSubTypeEv(a0) != 0xe) {
          v2 = 7;
          if (_ZNK4CCan13GetCanSubTypeEv(a0) != 0xf) {
            if (_ZNK4CCan13GetCanSubTypeEv(a0) != 0x10) {
              v2 = 9;
              if (_ZNK4CCan13GetCanSubTypeEv(a0) != 0x11) {
                v2 = 10;
                if (_ZNK4CCan13GetCanSubTypeEv(a0) != 0x12) {
                  v2 = 0xb;
                  if (_ZNK4CCan13GetCanSubTypeEv(a0) != 0x13) {
                    v2 = 0xc;
                    if (_ZNK4CCan13GetCanSubTypeEv(a0) != 0x14) {
                      if (_ZNK4CCan13GetCanSubTypeEv(a0) != 0x15)
                        return;
                      v2 = 0xd;
                    }
                  }
                }
              }
              v4._0_2_ = CONCAT11(v2,(char)v4);
              v3 = *(code **)(*a0 + 0x2c);
              (*v3)(a0,0xee,&v4,2);
              return;
            }
            v2 = 8;
          }
        }
      }
      v4._0_2_ = CONCAT11(v2,(char)v4);
      v3 = *(code **)(*a0 + 0x2c);
      (*v3)(a0,0xee,&v4,2);
      return;
    }
    v4._0_2_ = CONCAT11(2,(char)v4);
  }
  else {
    v4._0_2_ = CONCAT11(v2,(char)v4);
  }
  v3 = *(code **)(*a0 + 0x2c);
  (*v3)(a0,0xee,&v4,2);
  return;
}


// Function: CCanTrumpchi::SendSourceInfo @ 0x12d5a4
unsigned int CCanTrumpchi::SendSourceInfo(int4 a0)
{
  *(int4 *)(a0 + 0x1070) = *(int4 *)(a0 + 0x1070) + 1;
  _ZN12CCanTrumpchi8SendTimeEv(a0);
  _ZN12CCanTrumpchi7SendSrcEv(a0);
  _ZN12CCanTrumpchi7CarTypeEv(a0);
  _ZN12CCanTrumpchi11SendCompassEv(a0);
  return 0;
}

