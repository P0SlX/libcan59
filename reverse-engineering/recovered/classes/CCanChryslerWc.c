// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanChryslerWc::AirKey @ 0x182780
void CCanChryslerWc::AirKey(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x3d,a1,a2,a3);
  return;
}


// Function: CCanChryslerWc::AssistSet @ 0x182792
void CCanChryslerWc::AssistSet(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x44,a1,a2,a3);
  return;
}


// Function: CCanChryslerWc::Query @ 0x1827a4
void CCanChryslerWc::Query(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,10,a1,a2,a3);
  return;
}


// Function: CCanChryslerWc::LightMotoSet @ 0x1827d8
void CCanChryslerWc::LightMotoSet(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,99,a1,a2,a3);
  return;
}


// Function: CCanChryslerWc::DoorLockSet @ 0x1827ea
void CCanChryslerWc::DoorLockSet(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x61,a1,a2,a3);
  return;
}


// Function: CCanChryslerWc::UnitSet @ 0x182824
void CCanChryslerWc::UnitSet(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0xca,a1,a2,a3);
  return;
}


// Function: CCanChryslerWc::AmpSet @ 0x182836
void CCanChryslerWc::AmpSet(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0xad,a1,a2,a3);
  return;
}


// Function: CCanChryslerWc::CdCmd @ 0x1827fc
void CCanChryslerWc::CdCmd(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x38))(a0,0xaf,a1,a2,a3,a1);
  return;
}


// Function: CCanChryslerWc::LangSet @ 0x182812
void CCanChryslerWc::LangSet(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x9a,a1,a2,a3);
  return;
}


// Function: CCanChryslerWc::CompassAdjust @ 0x182848
void CCanChryslerWc::CompassAdjust(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x30))(a0,0x9b,a1,*(code **)(*a0 + 0x30),a3);
  return;
}


// Function: CCanChryslerWc::CompassSet @ 0x182856
void CCanChryslerWc::CompassSet(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x9d,a1,a2,a3);
  return;
}


// Function: CCanChryslerWc::TouchCmd @ 0x182868
void CCanChryslerWc::TouchCmd(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3,char a4)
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


// Function: CCanChryslerWc::CCanChryslerWc @ 0x181514
unsigned int * CCanChryslerWc::CCanChryslerWc(unsigned int *a0)
{
  _ZN12CCanType5AA5C2Ev(a0);
  *a0 = 0x24c3b0;
  _ZN4CCan10SetCanTypeEj(a0,0xa2);
  _ZN4CCan13SetSubTypeMaxEj(a0,0xd);
  *(char *)&a0[0x500] = 0;
  ((char *)a0)[0x1401] = 0;
  ((char *)a0)[0x1402] = 0;
  a0[0x109] = 1;
  a0[0x10b] = 1;
  a0[0x108] = 1;
  memset(&a0[0x3c8],0,0xc);
  memset((void *)((int4)a0 + 0x1403),0,0xf);
  memset(&a0[0x3cb],0,0x5c);
  memset(&a0[0x3e2],0,0x5c);
  memset(&a0[0x3f9],0,0x3c);
  memset(&a0[0x408],0,0x3c);
  memset(&a0[0x417],0,0x24);
  memset(&a0[0x420],0,0x24);
  memset(&a0[0x429],0,0x30);
  memset(&a0[0x435],0,0x20);
  memset(&a0[0x43d],0,0x28);
  memset(&a0[0x447],0,0xc);
  memset(&a0[0x44a],0,0x150);
  memset(&a0[0x4a1],0,0x2c);
  memset(&a0[0x4ac],0,0x2c);
  memset(&a0[0x4b7],0,0x84);
  memset(&a0[0x4d8],0,0x84);
  memset(&a0[0x4f9],0,0x1c);
  a0[0x505] = 0;
  memset(&a0[0x49e],0,0xc);
  a0[0x506] = 0;
  return a0;
}


// Function: CCanChryslerWc::Stop @ 0x1814de
unsigned int CCanChryslerWc::Stop(void)
{
  return 0;
}


// Function: CCanChryslerWc::~CCanChryslerWc @ 0x1814e4
unsigned int * CCanChryslerWc::~CCanChryslerWc(unsigned int *a0)
{
  *a0 = 0x24c3b0;
  _ZN12CCanType5AA5D2Ev(a0);
  return a0;
}


// Function: CCanChryslerWc::~CCanChryslerWc @ 0x181500
unsigned int CCanChryslerWc::~CCanChryslerWc(unsigned int a0)
{
  _ZN14CCanChryslerWcD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanChryslerWc::DealBaseInfo @ 0x18167c
void CCanChryslerWc::DealBaseInfo(void *a0,void *a1) // return-dupe
{
  char v1;
  uint4 v2;
  uint4 v3;
  int4 v4; // r1
  uint4 v5; // r2
  int2 v6;
  unsigned long long v7;
  
  switch(((char *)a1)[2]) {
    case 1:
      v4 = 0x10001;
      break;
    case 2:
      v4 = 0x10002;
      break;
    case 3:
      v4 = 0x10000;
      break;
    case 4:
      v4 = 0x10054;
      break;
    case 5:
      v4 = 0x10003;
      break;
    case 6:
      v4 = 0x10004;
      break;
    case 8:
      v4 = 0x10043;
      break;
    case 9:
label_1816dc:
      v4 = 0x10044;
      break;
    case 0xc:
      v4 = 0x10005;
      break;
    case 0x18:
      if (_ZNK4CCan13GetCanSubTypeEv(a0) != 8) goto label_1816dc;
      _Z14Can_TurnToModei(0x12);
      goto label_1816d2;
    default:
label_1816d2:
      v4 = 0;
    
  }
  v5 = ((uint1 *)a1)[3];
  v3 = dat_25bddc;
  v2 = dat_25bddc;
  if (((dat_25bddc != v5) && (v2 = v5, v4)) && (v5 == 1)) {
    dat_25bddc = v5;
    v7 = _ZN4CCan15HandleKeyDirectEi(a0);
    v4 = (int4)((uint8)v7 >> 0x20);
    v3 = (uint4)v7;
    v2 = dat_25bddc;
  }
  dat_25bddc = v2;
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(v3,v4);
  v1 = ((char *)a1)[7];
  ((char *)a0)[0x443] = ((char *)a1)[6];
  ((char *)a0)[0x442] = v1;
  v6 = -((int2 *)a0)[0x221];
  ((int2 *)a0)[0x221] = v6;
  if (0x21d <= v6) // branch-flip
    ((unsigned short *)a0)[0x221] = 0x21c;
  else if (v6 <= -0x21d)
    ((unsigned short *)a0)[0x221] = 0xfde4;
  v6 = ((int2 *)a0)[0x221] << 1;
  ((int2 *)a0)[0x221] = v6;
  if (v6 != ((int2 *)a0)[0x222]) {
    ((int2 *)a0)[0x222] = v6;
    ((char *)a0)[0x440] = 1;
    return;
  }
  return;
}


// Function: CCanChryslerWc::DealDoorInfo @ 0x181780
void CCanChryslerWc::DealDoorInfo(void *a0,void *a1)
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
  if (*(uint1 *)((int4)a0 + 0x1400) != v1) {
    *(uint1 *)((int4)a0 + 0x1400) = v1;
    _ZN4CCan7GotoWinEi(a0,0x80); // tail-call
    return;
  }
  return;
}


// Function: CCanChryslerWc::DealPanKey @ 0x1817e0
void CCanChryslerWc::DealPanKey(unsigned int a0,uint4 a1,int4 a2) // return-dupe
{
  int4 v1; // r1
  bool v2;
  
  v2 = a1 == 9;
  switch(a1) {
    default:
      goto label_18180c;
    case 1:
      v1 = 0x10012;
      break;
    case 6:
      goto label_1817fa;
    case 9:
      v1 = 0x10000;
      if (v2) goto label_181812;
      if (9 < a1) { // branch-flip
        v2 = 0;
        goto label_181802;
      }
      v2 = 0;
      break;
    case 0x31:
      v1 = 0x10039;
label_181802:
      if (v2) goto label_181812;
      v2 = v1 == 0x32;
      if (v2) goto label_181808;
      goto label_18180a;
    case 0x32:
label_181808:
      v1 = 0x10005;
label_18180a:
      if (v2) goto label_181812;
      goto label_18180c;
    
  }
  if (!v2) {
    if (v1 != 6) { // branch-flip
label_18180c:
      v1 = 0;
    }
    else {
label_1817fa:
      v1 = 0x10023;
    }
  }
label_181812:
  if (dat_25bde0 == a2)
    return;
  if (v1 && a2 == 1) {
    dat_25bde0 = a2;
    _ZN4CCan15HandleKeyDirectEi(); // tail-call
    return;
  }
  dat_25bde0 = a2;
  return;
}


// Function: CCanChryslerWc::DealEcdKey @ 0x181854
void CCanChryslerWc::DealEcdKey(int4 a0,int4 a1,int4 a2,unsigned int a3)
{
  unsigned int v1; // r1
  int4 v2; // r3
  
  if (a1 == 1) {
    v2 = *(char *)(a0 + 0x1401);
    if (a2 <= v2) { // branch-flip
      if (v2 <= a2) goto label_18187c;
      v1 = 0x10002;
    }
    else {
      v1 = 0x10001;
    }
    _ZN4CCan15HandleKeyDirectEi(a0,v1,a2,v2,a3);
label_18187c:
    *(char *)(a0 + 0x1401) = (char)a2;
    return;
  }
  if (a1 != 2)
    return;
  v2 = *(char *)(a0 + 0x1402);
  if (a2 <= v2) { // branch-flip
    if (v2 <= a2) goto label_181898;
    v1 = 0x1005a;
  }
  else {
    v1 = 0x10059;
  }
  _ZN4CCan15HandleKeyDirectEi(a0,v1,a2,v2,a3);
label_181898:
  *(char *)(a0 + 0x1402) = (char)a2;
  return;
}


// Function: CCanChryslerWc::CalcRadar @ 0x1818a8
char CCanChryslerWc::CalcRadar(unsigned int a0,int4 a1,unsigned int a2,unsigned int a3)
{
  uint4 v1; // r3
  
  v1 = a1 - 1U & 0xff;
  if (v1 <= 5)
    return __aeabi_idiv(a1 * 10,6,a2,v1,a3);
  return 0;
}


// Function: CCanChryslerWc::DealRadar @ 0x1818c4
void CCanChryslerWc::DealRadar(void *a0,char *a1)
{
  char v1;
  
  memset((void *)((int4)a0 + 0x2f8),0,0x1c);
  ((unsigned int *)a0)[0xbe] = 1;
  ((unsigned int *)a0)[0xbf] = 1;
  ((unsigned int *)a0)[0xc4] = _Z12GetTickCountv();
  v1 = *a1;
  ((unsigned int *)a0)[0xc0] = _ZN14CCanChryslerWc9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[1];
  ((unsigned int *)a0)[0xc1] = _ZN14CCanChryslerWc9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[2];
  ((unsigned int *)a0)[0xc2] = _ZN14CCanChryslerWc9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[3];
  ((unsigned int *)a0)[0xc3] = _ZN14CCanChryslerWc9CalcRadarEh(a0,(uint1)v1);
  memset((void *)((int4)a0 + 0x2dc),0,0x1c);
  ((unsigned int *)a0)[0xb7] = 1;
  ((unsigned int *)a0)[0xb8] = 1;
  ((unsigned int *)a0)[0xbd] = _Z12GetTickCountv();
  v1 = a1[4];
  ((unsigned int *)a0)[0xb9] = _ZN14CCanChryslerWc9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[5];
  ((unsigned int *)a0)[0xba] = _ZN14CCanChryslerWc9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[6];
  ((unsigned int *)a0)[0xbb] = _ZN14CCanChryslerWc9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[7];
  ((unsigned int *)a0)[0xbc] = _ZN14CCanChryslerWc9CalcRadarEh(a0,(uint1)v1);
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanChryslerWc::Temp2Str @ 0x181978
unsigned int CCanChryslerWc::Temp2Str(void *a0,int4 a1,unsigned int a2,unsigned int a3)
{
  int4 v1;
  char *v2; // r0
  char *v3; // r1
  int4 v4; // r2
  float8 v5; // d7
  
  if (a1) { // branch-flip
    if (a1 != 2) { // branch-flip
      v2 = &((char *)a0)[0x204];
      v4 = ((int4 *)a0)[0x78];
    }
    else {
      v2 = &((char *)a0)[0x244];
      v4 = ((int4 *)a0)[0x90];
    }
  }
  else {
    v2 = &((char *)a0)[0x1fc];
    v4 = ((int4 *)a0)[0x77];
  }
  if (v4 != 0xfe) { // branch-flip
    if (v4 != 0xff) {
      if (((int4 *)a0)[0x438] != 2) { // branch-flip
        v5 = (float8)(int8)v4 * 0.5;
        v1 = 0x1819ec;
      }
      else {
        v1 = 0x1819de;
        v5 = (float8)(int8)v4 * 0.5 * 1.8 + 32.0;
      }
      sprintf(v2,(char *)(v1 + 0xaa6d0),SUB84(v5,0),(int4)(((union { double from; unsigned long long to; }){ .from = v5 }).to >> 0x20),a3);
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


// Function: CCanChryslerWc::DealAC @ 0x181a18
void CCanChryslerWc::DealAC(void *a0,uint1 *a1)
{
  uint1 v1;
  uint4 v2; // r3
  
  memset((void *)((int4)a0 + 0x450),0,0x10);
  ((unsigned int *)a0)[0x114] = 1;
  ((unsigned int *)a0)[0x115] = 1;
  ((int4 *)a0)[0x116] = (uint4)a1[0xb] * 5 + -400;
  memset((void *)((int4)a0 + 0x184),0,0x158);
  ((uint1 **)a0)[0x246] = a1;
  ((unsigned int *)a0)[0x61] = 1;
  ((uint4 *)a0)[0x62] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[0x6b] = (*a1 & 0x3f) >> 5;
  ((uint4 *)a0)[0x8f] = (*a1 & 0x1f) >> 4;
  ((uint4 *)a0)[0x66] = (*a1 & 0xf) >> 3;
  ((uint4 *)a0)[0x67] = (*a1 & 7) >> 2;
  ((uint1 **)a0)[0x246] = &a1[1];
  ((uint4 *)a0)[99] = (a1[1] & 0x7f) >> 6;
  ((uint4 *)a0)[0x9d] = (a1[1] & 0x3f) >> 5;
  ((uint4 *)a0)[100] = (a1[1] & 0x1f) >> 4;
  v1 = a1[1];
  ((unsigned int *)a0)[0x3c8] = 1;
  ((unsigned int *)a0)[0x3c9] = 1;
  ((uint4 *)a0)[0x6a] = (v1 & 3) >> 1;
  ((uint4 *)a0)[0x3ca] = a1[1] & 1;
  a1[1] = a1[1] & 0xfe;
  ((uint1 **)a0)[0x246] = &a1[2];
  ((uint4 *)a0)[0xa0] = (uint4)(a1[2] >> 7);
  ((uint4 *)a0)[0x69] = (a1[2] & 0x3f) >> 5;
  ((uint4 *)a0)[0x6c] = (a1[2] & 0x1f) >> 4;
  ((uint4 *)a0)[0x7a] = (a1[2] & 0xf) >> 2;
  ((uint4 *)a0)[0x79] = a1[2] & 3;
  ((uint4 *)a0)[0x9c] = (a1[3] & 0xf) >> 2;
  ((uint4 *)a0)[0x9b] = a1[3] & 3;
  v1 = a1[4];
  if (v1 != 1) { // branch-flip
    if (v1 != 3) {
      if (v1 != 5) {
        if (v1 != 6) { // branch-flip
          if (v1 != 0xb) { // branch-flip
            if (v1 == 0xc) {
              ((unsigned int *)a0)[0x6f] = 1;
              goto label_181b52;
            }
          }
          else {
            ((unsigned int *)a0)[0x6f] = 1;
          }
        }
        else {
          ((unsigned int *)a0)[0x73] = 1;
        }
        goto label_181b56;
      }
      ((unsigned int *)a0)[0x73] = 1;
    }
label_181b52:
    ((unsigned int *)a0)[0x74] = 1;
  }
  else {
    ((unsigned int *)a0)[0x95] = 1;
  }
label_181b56:
  v2 = a1[5];
  if (8 <= v2) { // branch-flip
    if (v2 == 0x13)
      ((unsigned int *)a0)[0x87] = 1;
  }
  else {
    ((uint4 *)a0)[0x75] = v2;
  }
  ((uint4 *)a0)[0x77] = (uint4)a1[6];
  ((uint4 *)a0)[0x78] = (uint4)a1[7];
  _ZN14CCanChryslerWc8Temp2StrEi(a0,0);
  _ZN14CCanChryslerWc8Temp2StrEi(a0,1);
  v1 = a1[8];
  if (v1 != 1) { // branch-flip
    if (v1 != 2) {
      if (v1 != 3) goto label_181baa;
      ((unsigned int *)a0)[0xa4] = 1;
    }
    ((unsigned int *)a0)[0xa3] = 1;
  }
  else {
    ((unsigned int *)a0)[0xa4] = 1;
  }
label_181baa:
  ((uint4 *)a0)[0xa1] = (uint4)a1[9];
  ((uint4 *)a0)[0x90] = (uint4)a1[10];
  _ZN14CCanChryslerWc8Temp2StrEi(a0,2);
  if (_ZNK4CCan13GetCanSubTypeEv(a0) != 8) {
    v2 = 8;
    if (_ZNK4CCan13GetCanSubTypeEv(a0) != 7) goto label_181bd6;
  }
  v2 = 0xb;
label_181bd6:
  if (memcmp((void *)((int4)a0 + 0x1403),a1,v2)) {
    memcpy((void *)((int4)a0 + 0x1403),a1,v2);
    _ZN4CCan8HandleACEv(a0); // tail-call
    return;
  }
  return;
}


// Function: CCanChryslerWc::DealVer @ 0x181bfe
void CCanChryslerWc::DealVer(void *a0,char *a1)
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


// Function: CCanChryslerWc::DealSpeedInfo @ 0x181c36
void CCanChryslerWc::DealSpeedInfo(void *a0,void *a1)
{
  ((unsigned int *)a0)[5] = 1;
  ((unsigned int *)a0)[6] = 1;
  ((int4 *)a0)[0xb] = (uint4)((uint1 *)a1)[3] + (uint4)((uint1 *)a1)[2] * 0x100;
  ((int4 *)a0)[10] = (uint4)((uint1 *)a1)[5] + (uint4)((uint1 *)a1)[4] * 0x100;
  ((uint4 *)a0)[0x18] = (uint4)((uint1 *)a1)[6];
  ((uint4 *)a0)[0x4c] = (uint4)((uint1 *)a1)[8];
  ((uint4 *)a0)[0x27] = (uint4)((uint1 *)a1)[9];
  ((int4 *)a0)[0x28] = (uint4)((uint1 *)a1)[0xb] + (uint4)((uint1 *)a1)[10] * 0x100;
  ((uint4 *)a0)[0x2d] = (uint4)((uint1 *)a1)[0xc];
  return;
}


// Function: CCanChryslerWc::DealSafeAssistInfo @ 0x181c74
void CCanChryslerWc::DealSafeAssistInfo(void *a0,uint1 *a1)
{
  uint1 v1;
  
  ((unsigned int *)a0)[0x3e2] = 1;
  ((unsigned int *)a0)[0x3e3] = 1;
  ((uint4 *)a0)[0x3e4] = (uint4)(*a1 >> 7);
  ((uint4 *)a0)[0x3e5] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[0x3e6] = (*a1 & 0x3f) >> 5;
  ((uint4 *)a0)[999] = (*a1 & 0x1f) >> 4;
  ((uint4 *)a0)[1000] = (*a1 & 0xf) >> 3;
  ((uint4 *)a0)[0x3e9] = (*a1 & 7) >> 2;
  ((uint4 *)a0)[0x3ea] = (*a1 & 3) >> 1;
  ((uint4 *)a0)[0x3eb] = *a1 & 1;
  ((uint4 *)a0)[0x3f7] = (uint4)(a1[1] >> 7);
  ((uint4 *)a0)[0x3ec] = (a1[1] & 0x7f) >> 6;
  ((uint4 *)a0)[0x3ed] = (a1[1] & 0x3f) >> 5;
  ((uint4 *)a0)[0x3ee] = (a1[1] & 0x1f) >> 4;
  ((uint4 *)a0)[0x3ef] = (a1[1] & 7) >> 2;
  ((uint4 *)a0)[0x3f0] = (a1[1] & 3) >> 1;
  ((uint4 *)a0)[0x3f1] = a1[1] & 1;
  ((uint4 *)a0)[0x3e0] = (a1[2] & 0x3f) >> 5;
  ((uint4 *)a0)[0x3f2] = (a1[2] & 0x1f) >> 4;
  ((uint4 *)a0)[0x3f3] = (a1[2] & 0xf) >> 3;
  ((uint4 *)a0)[0x3f4] = (a1[2] & 7) >> 2;
  ((uint4 *)a0)[0x3f5] = (a1[2] & 3) >> 1;
  v1 = a1[2];
  ((unsigned int *)a0)[0x3cb] = 1;
  ((unsigned int *)a0)[0x3cc] = 1;
  ((uint4 *)a0)[0x3f6] = v1 & 1;
  ((uint4 *)a0)[0x3d0] = (uint4)(a1[3] >> 6);
  ((uint4 *)a0)[0x3d1] = (a1[3] & 0x3f) >> 4;
  ((uint4 *)a0)[0x3d2] = (a1[3] & 0xf) >> 2;
  ((uint4 *)a0)[0x3d3] = (a1[3] & 3) >> 1;
  ((uint4 *)a0)[0x3d4] = a1[3] & 1;
  ((uint4 *)a0)[0x3d5] = (uint4)(a1[4] >> 7);
  ((uint4 *)a0)[0x3d6] = (a1[4] & 0x7f) >> 6;
  ((uint4 *)a0)[0x3d7] = (a1[4] & 0x3f) >> 5;
  ((uint4 *)a0)[0x3d8] = (a1[4] & 0xf) >> 3;
  ((uint4 *)a0)[0x3d9] = (a1[4] & 7) >> 2;
  ((uint4 *)a0)[0x3da] = a1[4] & 3;
  ((uint4 *)a0)[0x3db] = (uint4)(a1[5] >> 6);
  ((uint4 *)a0)[0x3dc] = (a1[5] & 0x3f) >> 5;
  ((uint4 *)a0)[0x3dd] = (a1[5] & 0x1f) >> 4;
  ((uint4 *)a0)[0x3de] = (a1[5] & 0xf) >> 2;
  ((uint4 *)a0)[0x3df] = a1[5] & 3;
  return;
}


// Function: CCanChryslerWc::DealSafeAssistInfo2 @ 0x181dea
void CCanChryslerWc::DealSafeAssistInfo2(int4 a0,uint1 *a1)
{
  *(unsigned int *)(a0 + 0x12b0) = 1;
  *(unsigned int *)(a0 + 0x12b4) = 1;
  *(uint4 *)(a0 + 0x12b8) = (uint4)(*a1 >> 7);
  *(uint4 *)(a0 + 0x12bc) = (*a1 & 0x7f) >> 6;
  *(uint4 *)(a0 + 0x12c0) = (*a1 & 0x3f) >> 5;
  *(uint4 *)(a0 + 0x12c4) = (*a1 & 0x1f) >> 4;
  *(uint4 *)(a0 + 0x12c8) = (*a1 & 0xf) >> 3;
  *(uint4 *)(a0 + 0x12cc) = (*a1 & 7) >> 2;
  *(uint4 *)(a0 + 0x12d0) = (*a1 & 3) >> 1;
  *(uint4 *)(a0 + 0x12d4) = (uint4)(a1[1] >> 7);
  *(uint4 *)(a0 + 0x12d8) = (a1[1] & 0x7f) >> 6;
  *(unsigned int *)(a0 + 0x1284) = 1;
  *(unsigned int *)(a0 + 0x1288) = 1;
  *(uint4 *)(a0 + 0x128c) = (uint4)(a1[3] >> 6);
  *(uint4 *)(a0 + 0x1290) = (a1[3] & 0x3f) >> 4;
  *(uint4 *)(a0 + 0x1294) = (a1[3] & 0xf) >> 2;
  *(uint4 *)(a0 + 0x1298) = a1[3] & 3;
  *(uint4 *)(a0 + 0x129c) = (uint4)(a1[4] >> 7);
  *(uint4 *)(a0 + 0x12a0) = (a1[4] & 0x7f) >> 6;
  *(uint4 *)(a0 + 0x12a4) = (a1[4] & 0x3f) >> 5;
  *(uint4 *)(a0 + 0x12a8) = (uint4)(a1[5] >> 7);
  *(uint4 *)(a0 + 0x12ac) = (a1[5] & 0x7f) >> 6;
  return;
}


// Function: CCanChryslerWc::DealLightMotoInfo @ 0x181e8a
void CCanChryslerWc::DealLightMotoInfo(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x408] = 1;
  ((unsigned int *)a0)[0x409] = 1;
  ((unsigned int *)a0)[0x3f9] = 1;
  ((unsigned int *)a0)[0x3fa] = 1;
  ((uint4 *)a0)[0x40a] = (uint4)(*a1 >> 7);
  ((uint4 *)a0)[0x40b] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[0x40c] = (*a1 & 0x3f) >> 5;
  ((uint4 *)a0)[0x40d] = (*a1 & 0x1f) >> 4;
  ((uint4 *)a0)[0x40e] = (*a1 & 0xf) >> 3;
  ((uint4 *)a0)[0x416] = (*a1 & 0xf) >> 3;
  ((uint4 *)a0)[0x40f] = (*a1 & 7) >> 2;
  ((uint4 *)a0)[0x410] = (*a1 & 3) >> 1;
  ((uint4 *)a0)[0x411] = *a1 & 1;
  ((uint4 *)a0)[0x407] = (uint4)(a1[1] >> 6);
  ((uint4 *)a0)[0x3fb] = (a1[1] & 0x3f) >> 5;
  ((uint4 *)a0)[0x3fe] = (a1[1] & 0x1f) >> 4;
  ((uint4 *)a0)[0x412] = (a1[1] & 0xf) >> 3;
  ((uint4 *)a0)[0x413] = (a1[1] & 7) >> 2;
  ((uint4 *)a0)[0x414] = (a1[1] & 3) >> 1;
  ((uint4 *)a0)[0x415] = a1[1] & 1;
  ((uint4 *)a0)[0x3fd] = (uint4)(a1[2] >> 6);
  ((uint4 *)a0)[0x400] = (a1[2] & 0x3f) >> 4;
  ((uint4 *)a0)[0x401] = (a1[2] & 0xf) >> 2;
  ((uint4 *)a0)[0x402] = a1[2] & 3;
  ((uint4 *)a0)[0x3fc] = (uint4)(a1[3] >> 5);
  ((uint4 *)a0)[0x403] = (a1[3] & 0x1f) >> 4;
  ((uint4 *)a0)[0x404] = (a1[3] & 0xf) >> 3;
  ((uint4 *)a0)[0x3ff] = (a1[3] & 7) >> 2;
  ((uint4 *)a0)[0x405] = (a1[3] & 3) >> 1;
  ((uint4 *)a0)[0x406] = a1[3] & 1;
  return;
}


// Function: CCanChryslerWc::DealDoorLockInfo @ 0x181f7a
void CCanChryslerWc::DealDoorLockInfo(int4 a0,uint1 *a1)
{
  *(unsigned int *)(a0 + 0x1080) = 1;
  *(unsigned int *)(a0 + 0x1084) = 1;
  *(uint4 *)(a0 + 0x1088) = (*a1 & 0x3f) >> 5;
  *(uint4 *)(a0 + 0x108c) = (*a1 & 0x1f) >> 4;
  *(uint4 *)(a0 + 0x1090) = (*a1 & 0xf) >> 3;
  *(uint4 *)(a0 + 0x1094) = (*a1 & 7) >> 2;
  *(uint4 *)(a0 + 0x1098) = (*a1 & 3) >> 1;
  *(uint4 *)(a0 + 0x109c) = *a1 & 1;
  *(unsigned int *)(a0 + 0x105c) = 1;
  *(unsigned int *)(a0 + 0x1060) = 1;
  *(uint4 *)(a0 + 0x1064) = (a1[1] & 0x7f) >> 5;
  *(uint4 *)(a0 + 0x1068) = (a1[1] & 0x1f) >> 4;
  *(uint4 *)(a0 + 0x106c) = (a1[1] & 0xf) >> 3;
  *(uint4 *)(a0 + 0x1070) = (a1[1] & 7) >> 2;
  *(uint4 *)(a0 + 0x1074) = (a1[1] & 3) >> 1;
  *(uint4 *)(a0 + 0x1078) = a1[1] & 1;
  return;
}


// Function: CCanChryslerWc::DealCDInfo @ 0x181ff2
void CCanChryslerWc::DealCDInfo(int4 a0,uint1 *a1,unsigned int a2,unsigned int a3)
{
  uint1 v1;
  uint1 v2;
  
  *(unsigned int *)(a0 + 0x10a4) = 1;
  *(unsigned int *)(a0 + 0x10a8) = 1;
  v1 = *a1;
  *(uint4 *)(a0 + 0x10ac) = v1 & 1;
  *(uint4 *)(a0 + 0x10b0) = a1[1] & 1;
  *(uint4 *)(a0 + 0x10b4) = a1[2] & 1;
  v2 = a1[3];
  *(uint4 *)(a0 + 0x10b8) = (uint4)v2;
  if (v1 & 1) {
    *(unsigned int *)(a0 + 0x1278) = 1;
    *(unsigned int *)(a0 + 0x127c) = 1;
    *(uint4 *)(a0 + 0x1280) = (uint4)v2;
    _ZN4CCan7GotoWinEi(a0,199,1,(uint4 *)(a0 + 0x1280),a3);
  }
  *(uint4 *)(a0 + 0x10bc) = (a1[4] & 3) >> 1;
  *(uint4 *)(a0 + 0x10c0) = a1[4] & 1;
  *(uint4 *)(a0 + 0x10c4) = (uint4)a1[6] + (uint4)a1[5] * 0x100;
  *(uint4 *)(a0 + 0x10c8) = (uint4)a1[8] + (uint4)a1[7] * 0x100;
  *(uint4 *)(a0 + 0x10cc) = (uint4)a1[10] + (uint4)a1[9] * 0x100;
  *(uint4 *)(a0 + 0x10d0) = (uint4)a1[0xc] + (uint4)a1[0xb] * 0x100;
  return;
}


// Function: CCanChryslerWc::DealDWInfo @ 0x182072
void CCanChryslerWc::DealDWInfo(int4 a0,uint1 *a1)
{
  *(unsigned int *)(a0 + 0x10d4) = 1;
  *(unsigned int *)(a0 + 0x10d8) = 1;
  *(uint4 *)(a0 + 0x10dc) = *a1 & 0xf;
  *(uint4 *)(a0 + 0x10ec) = (*a1 & 0x3f) >> 4;
  *(uint4 *)(a0 + 0x10f0) = (uint4)(*a1 >> 6);
  *(uint4 *)(a0 + 0x10e0) = (uint4)a1[1];
  *(uint4 *)(a0 + 0x10e4) = (uint4)a1[2];
  *(uint4 *)(a0 + 0x10e8) = (uint4)a1[3];
  return;
}


// Function: CCanChryslerWc::DealAmpInfo @ 0x1820a4
void CCanChryslerWc::DealAmpInfo(int4 a0,uint1 *a1)
{
  *(unsigned int *)(a0 + 0x10f4) = 1;
  *(unsigned int *)(a0 + 0x10f8) = 1;
  *(uint4 *)(a0 + 0x10fc) = (uint4)*a1;
  *(uint4 *)(a0 + 0x1100) = (uint4)a1[1];
  *(uint4 *)(a0 + 0x1104) = (uint4)a1[2];
  *(uint4 *)(a0 + 0x1108) = (uint4)a1[3];
  *(uint4 *)(a0 + 0x110c) = (uint4)a1[4];
  *(uint4 *)(a0 + 0x1110) = (uint4)a1[5];
  *(uint4 *)(a0 + 0x1114) = (a1[6] & 7) >> 1;
  *(uint4 *)(a0 + 0x1118) = a1[6] & 1;
  return;
}


// Function: CCanChryslerWc::DealCarSet @ 0x1820dc
void CCanChryslerWc::DealCarSet(int4 a0,uint1 *a1)
{
  *(unsigned int *)(a0 + 0x1360) = 1;
  *(unsigned int *)(a0 + 0x1364) = 1;
  *(uint4 *)(a0 + 0x1368) = (uint4)(*a1 >> 7);
  *(uint4 *)(a0 + 0x136c) = (uint4)(a1[1] >> 7);
  *(uint4 *)(a0 + 0x13a8) = (a1[1] & 0x7f) >> 6;
  *(uint4 *)(a0 + 0x13ac) = (a1[1] & 0x3f) >> 5;
  *(uint4 *)(a0 + 0x1370) = (uint4)(a1[2] >> 7);
  *(uint4 *)(a0 + 0x1374) = (a1[2] & 0x7f) >> 6;
  *(uint4 *)(a0 + 0x1378) = (uint4)(a1[3] >> 7);
  *(uint4 *)(a0 + 0x137c) = (a1[3] & 0x7f) >> 6;
  *(uint4 *)(a0 + 0x1380) = (a1[3] & 0x3f) >> 5;
  *(uint4 *)(a0 + 0x1384) = (a1[3] & 0x1f) >> 4;
  *(uint4 *)(a0 + 5000) = (a1[3] & 0xf) >> 3;
  *(uint4 *)(a0 + 0x138c) = (a1[3] & 7) >> 2;
  *(uint4 *)(a0 + 0x1390) = (a1[3] & 3) >> 1;
  *(uint4 *)(a0 + 0x1394) = (uint4)(a1[4] >> 6);
  *(uint4 *)(a0 + 0x1398) = (a1[4] & 0x3f) >> 4;
  *(uint4 *)(a0 + 0x139c) = (uint4)(a1[5] >> 7);
  *(uint4 *)(a0 + 0x13a0) = (a1[5] & 0x7f) >> 6;
  *(uint4 *)(a0 + 0x13a4) = (a1[5] & 0x3f) >> 5;
  *(uint4 *)(a0 + 0x13b0) = (a1[5] & 0x1f) >> 4;
  *(unsigned int *)(a0 + 0x12dc) = 1;
  *(unsigned int *)(a0 + 0x12e0) = 1;
  *(uint4 *)(a0 + 0x12e4) = (uint4)(a1[10] >> 7);
  *(uint4 *)(a0 + 0x12e8) = (uint4)(a1[0xb] >> 7);
  *(uint4 *)(a0 + 0x1324) = (a1[0xb] & 0x7f) >> 6;
  *(uint4 *)(a0 + 0x1328) = (a1[0xb] & 0x3f) >> 5;
  *(uint4 *)(a0 + 0x12ec) = (uint4)(a1[0xc] >> 7);
  *(uint4 *)(a0 + 0x12f0) = (a1[0xc] & 0x7f) >> 6;
  *(uint4 *)(a0 + 0x12f4) = (uint4)(a1[0xd] >> 7);
  *(uint4 *)(a0 + 0x12f8) = (a1[0xd] & 0x7f) >> 6;
  *(uint4 *)(a0 + 0x12fc) = (a1[0xd] & 0x3f) >> 5;
  *(uint4 *)(a0 + 0x1300) = (a1[0xd] & 0x1f) >> 4;
  *(uint4 *)(a0 + 0x1304) = (a1[0xd] & 0xf) >> 3;
  *(uint4 *)(a0 + 0x1308) = (a1[0xd] & 7) >> 2;
  *(uint4 *)(a0 + 0x130c) = (a1[0xd] & 3) >> 1;
  *(uint4 *)(a0 + 0x1310) = (uint4)(a1[0xe] >> 6);
  *(uint4 *)(a0 + 0x1314) = (a1[0xe] & 0x3f) >> 4;
  *(uint4 *)(a0 + 0x1318) = (uint4)(a1[0xf] >> 7);
  *(uint4 *)(a0 + 0x131c) = (a1[0xf] & 0x7f) >> 6;
  *(uint4 *)(a0 + 0x1320) = (a1[0xf] & 0x3f) >> 5;
  *(uint4 *)(a0 + 0x1330) = (a1[0xf] & 0x1f) >> 4;
  *(uint4 *)(a0 + 0x1334) = (a1[0xf] & 0xf) >> 3;
  *(uint4 *)(a0 + 0x1338) = (a1[0xf] & 7) >> 2;
  *(uint4 *)(a0 + 0x133c) = (a1[0xf] & 3) >> 1;
  *(uint4 *)(a0 + 0x1340) = a1[0xf] & 1;
  *(uint4 *)(a0 + 0x1344) = (uint4)(a1[0x10] >> 7);
  *(uint4 *)(a0 + 0x1348) = (a1[0x10] & 0x7f) >> 6;
  *(uint4 *)(a0 + 0x134c) = (a1[0x10] & 0x3f) >> 5;
  *(uint4 *)(a0 + 0x1350) = (a1[0x10] & 0x1f) >> 4;
  *(uint4 *)(a0 + 0x1354) = (a1[0x10] & 0xf) >> 3;
  *(uint4 *)(a0 + 0x1358) = (a1[0x10] & 7) >> 2;
  *(uint4 *)(a0 + 0x135c) = (a1[0x10] & 3) >> 1;
  return;
}


// Function: CCanChryslerWc::DealHybirdInfo @ 0x182278
void CCanChryslerWc::DealHybirdInfo(int4 a0,uint1 *a1)
{
  *(unsigned int *)(a0 + 0x13e4) = 1;
  *(unsigned int *)(a0 + 0x13e8) = 1;
  *(uint4 *)(a0 + 0x13ec) = (uint4)(*a1 >> 7);
  *(uint4 *)(a0 + 0x13f0) = (uint4)a1[2];
  *(uint4 *)(a0 + 0x13f4) = (uint4)a1[3];
  *(uint4 *)(a0 + 0x13f8) = (uint4)a1[4];
  *(uint4 *)(a0 + 0x13fc) = (uint4)a1[5];
  return;
}


// Function: CCanChryslerWc::DealCompassInfo @ 0x18229a
void CCanChryslerWc::DealCompassInfo(int4 a0,void *a1)
{
  *(unsigned int *)(a0 + 0x111c) = 1;
  *(unsigned int *)(a0 + 0x1120) = 1;
  *(uint4 *)(a0 + 0x1124) = (uint4)((uint1 *)a1)[1];
  return;
}


// Function: CCanChryslerWc::DealCDID3 @ 0x1822ae
void CCanChryslerWc::DealCDID3(int4 a0,uint1 *a1)
{
  int4 v1; // r0
  uint4 v2; // r4
  
  *(unsigned int *)(a0 + 0x1128) = 1;
  *(unsigned int *)(a0 + 0x112c) = 1;
  v2 = *a1;
  *(uint4 *)(a0 + 0x1130) = v2;
  if (v2 != 1) { // branch-flip
    if (v2 != 2) { // branch-flip
      if (v2 != 3)
        return;
      *(unsigned int *)(a0 + 0x1210) = 1;
      *(unsigned int *)(a0 + 0x1214) = 1;
      v1 = a0 + 0x1218;
      *(uint4 *)(a0 + 0x113c) = (uint4)a1[2] + (uint4)a1[1] * 0x100;
    }
    else {
      *(unsigned int *)(a0 + 0x11a8) = 1;
      *(unsigned int *)(a0 + 0x11ac) = 1;
      v1 = a0 + 0x11b0;
      *(uint4 *)(a0 + 0x1138) = (uint4)a1[2] + (uint4)a1[1] * 0x100;
    }
  }
  else {
    *(unsigned int *)(a0 + 0x1140) = 1;
    *(unsigned int *)(a0 + 0x1144) = 1;
    v1 = a0 + 0x1148;
    *(uint4 *)(a0 + 0x1134) = (uint4)a1[2] + (uint4)a1[1] * 0x100;
  }
  memcpy(v1,&a1[3]);
  return;
}


// Function: CCanChryslerWc::HandleCanCmd @ 0x182318
unsigned int CCanChryslerWc::HandleCanCmd(void *a0,void *a1,unsigned int a2,unsigned int a3)
{
  uint1 v1;
  int4 v2; // r1
  
  v2 = (int4)a1 + 4;
  ((uint4 *)a0)[0x3bf] = (uint4)((uint1 *)a1)[2];
  v1 = ((uint1 *)a1)[3];
  if (v1 != 0x45) { // branch-flip
    if (0x46 <= v1) { // branch-flip
      if (v1 != 0xa5) { // branch-flip
        if (0xa6 <= v1) { // branch-flip
          if (v1 != 0xae) { // branch-flip
            if (0xaf <= v1) { // branch-flip
              if (v1 != 0xc1) { // branch-flip
                if (v1 == 0xf0)
                  _ZN14CCanChryslerWc7DealVerEPh(a0,v2,0xf0);
              }
              else {
                _ZN14CCanChryslerWc10DealDWInfoEPh(a0,v2);
              }
            }
            else if (v1 == 0xa6)
              _ZN14CCanChryslerWc11DealAmpInfoEPh(a0,v2);
          }
          else {
            _ZN14CCanChryslerWc10DealCDInfoEPh(a0,v2,0xae);
          }
        }
        else if (v1 != 0x62) { // branch-flip
          if (99 <= v1) { // branch-flip
            if (v1 != 100) { // branch-flip
              if (v1 == 0x9c)
                _ZN14CCanChryslerWc15DealCompassInfoEPh(a0,v2);
            }
            else {
              _ZN14CCanChryslerWc10DealCarSetEPh(a0,v2);
            }
          }
          else if (v1 == 0x60)
            _ZN14CCanChryslerWc16DealDoorLockInfoEPh(a0,v2);
        }
        else {
          _ZN14CCanChryslerWc17DealLightMotoInfoEPh(a0,v2);
        }
      }
      else {
        _ZN14CCanChryslerWc9DealCDID3EPh(a0,v2);
      }
    }
    else if (v1 != 0x22) { // branch-flip
      if (0x23 <= v1) { // branch-flip
        if (v1 != 0x32) { // branch-flip
          if (0x33 <= v1) { // branch-flip
            if (v1 != 0x41) { // branch-flip
              if (v1 == 0x43)
                _ZN14CCanChryslerWc18DealSafeAssistInfoEPh(a0,v2);
            }
            else {
              _ZN14CCanChryslerWc9DealRadarEPh(a0,v2,0x41);
            }
          }
          else if (v1 == 0x31)
            _ZN14CCanChryslerWc6DealACEPh(a0,v2,0x31);
        }
        else {
          _ZN14CCanChryslerWc13DealSpeedInfoEPh(a0,v2);
        }
      }
      else if (v1 != 0x12) { // branch-flip
        if (0x13 <= v1) { // branch-flip
          if (v1 != 0x1f) { // branch-flip
            if (v1 == 0x21)
              _ZN14CCanChryslerWc10DealPanKeyEhh(a0,(uint1)((char *)a1)[4],(uint1)((char *)a1)[5]);
          }
          else {
            _ZN14CCanChryslerWc14DealHybirdInfoEPh(a0,v2);
          }
        }
        else if (v1 == 0x11)
          _ZN14CCanChryslerWc12DealBaseInfoEPh();
      }
      else {
        _ZN14CCanChryslerWc12DealDoorInfoEPh(a0,v2);
      }
    }
    else {
      _ZN14CCanChryslerWc10DealEcdKeyEha(a0,(uint1)((char *)a1)[4],(int4)((char *)a1)[5]);
    }
  }
  else {
    _ZN14CCanChryslerWc19DealSafeAssistInfo2EPh(a0,v2,a1,0x45,a3);
  }
  return 1;
}


// Function: CCanChryslerWc::TimeSet @ 0x182410
void CCanChryslerWc::TimeSet(int4 *a0,unsigned int a1)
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
  if (a0[0x505] + 800U <= (uint4)v4) {
    a0[0x505] = _Z12GetTickCountv((uint4)v4,(int4)((uint8)v4 >> 0x20));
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


// Function: CCanChryslerWc::DealCarType @ 0x1824c0
void CCanChryslerWc::DealCarType(int4 *a0,unsigned int a1,unsigned int a2)
{
  char v1; // r0
  char v2; // r3
  unsigned int v3; // stack - 0x14
  int4 *v4;
  unsigned int v5; // stack - 0x10
  
  v4 = a0;
  v3 = a1;
  v5 = a2;
  v2 = 0x10;
  if (_ZNK4CCan13GetCanSubTypeEv(a0) != 7) {
    if (_ZNK4CCan13GetCanSubTypeEv(a0) != 8) { // branch-flip
      v2 = 0x12;
      if (_ZNK4CCan13GetCanSubTypeEv(a0) != 9) {
        v2 = 0x81;
        if (_ZNK4CCan13GetCanSubTypeEv(a0) != 10) {
          v2 = 0xa1;
          if (_ZNK4CCan13GetCanSubTypeEv(a0) != 0xb) {
            v2 = 0xa2;
            if (_ZNK4CCan13GetCanSubTypeEv(a0) != 0xc) {
              v2 = 0xa3;
              if (_ZNK4CCan13GetCanSubTypeEv(a0) != 0xd) {
                v1 = _ZNK4CCan13GetCanSubTypeEv(a0);
                v3 = CONCAT31(v3._1_3_,v1 + '\x01');
                v3._0_2_ = (uint2)(uint1)v3; // return-dupe
                (**(code **)(*a0 + 0x2c))(a0,0x24,&v3,2,v4);
                return;
              }
            }
          }
        }
      }
    }
    else {
      v2 = 0x11;
    }
  }
  v3 = CONCAT31(v3._1_3_,v2);
  v3._0_2_ = (uint2)(uint1)v3;
  (**(code **)(*a0 + 0x2c))(a0,0x24,&v3,2,v4);
  return;
}


// Function: CCanChryslerWc::SendCompass @ 0x182540
unsigned long long CCanChryslerWc::SendCompass(int4 *a0,unsigned int a1,unsigned int a2)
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
  if (v2 > a0[0x506] + 900U) {
    a0[0x506] = v2;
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


// Function: CCanChryslerWc::SendSrc @ 0x1825f8
void CCanChryslerWc::SendSrc(int4 *a0)
{
  char v1;
  int4 v10; // stack - 0x1c
  int4 *v2;
  int4 v3; // r0
  uint4 v4; // r0
  uint4 v5; // r1
  char *v6;
  uint4 v7;
  char v8 [20];
  char v9; // stack - 0x44
  
  v2 = dat_252818;
  v10 = *dat_252818;
  memset(&v9,0,0x28);
  memset(v8,0,0x14);
  v3 = _Z13Can_GetUIModev();
  switch(v3) {
    case 1:
      _ZN4CCan12GetRadioInfoEv(a0);
      if (4 <= *(uint1 *)&a0[0x32a]) { // branch-flip
        v9 = '\x04';
        sprintf(v8,"%dKHZ",a0[0x32b]);
      }
      else {
        v9 = '\x01';
        sprintf(v8,"%.2fMHZ",SUB84((float8)(uint4)a0[0x32b] / 100.0,0),(int4)(((union { double from; unsigned long long to; }){ .from = (float8)(uint4)a0[0x32b] / 100.0 }).to >> 0x20));
      }
      break;
    case 2:
    case 3:
    case 4:
      v9 = '\r';
      if ((v3 != 3) && (v9 = '\x06', v3 == 4))
        v9 = '\x0e';
      _ZN4CCan12GetMediaInfoEv(a0);
      if ((!*(char *)&a0[0x1ee]) || (!a0[0x1f1])) break;
      v4 = ((uint1 *)a0)[0x7c9];
      v7 = ((uint1 *)a0)[0x7ca];
      goto label_182704;
    case 5:
      v9 = '\n';
      break;
    default:
      v9 = '\f';
      break;
    case 0xc:
      v9 = '\x06';
      if ((!a0[0x42a]) || (8 < (uint4)(a0[0x42e] - 1U))) break;
      v3 = a0[0x434];
      v4 = __aeabi_idiv(v3,0x3c);
      __aeabi_idivmod(v3,0x3c);
      v7 = v5;
label_182704:
      sprintf(v8,"%02d:%02d",v4,v7);
    
  }
  v3 = 0;
  v6 = &v9;
  do {
    v1 = v8[v3];
    v3 += 1;
    v6[1] = '\0';
    v6 = &v6[2];
    *v6 = v1;
  } while (v3 != 0x12);
  (**(code **)(*a0 + 0x2c))(a0,0x95,&v9,0x25);
  if (v10 == *v2)
    return;
  __stack_chk_fail(); // no-return
}


// Function: CCanChryslerWc::SendSourceInfo @ 0x182768
unsigned int CCanChryslerWc::SendSourceInfo(unsigned int a0)
{
  _ZN14CCanChryslerWc7TimeSetEv(a0);
  _ZN14CCanChryslerWc7SendSrcEv(a0);
  _ZN14CCanChryslerWc11SendCompassEv(a0);
  return 0;
}


// Function: CCanChryslerWc::Start @ 0x1827b6
unsigned int CCanChryslerWc::Start(unsigned int a0,unsigned int a1,unsigned int a2)
{
  _ZN14CCanChryslerWc11DealCarTypeEv(a0,a1,a2);
  _Z5Sleepi(10);
  _ZN14CCanChryslerWc5QueryEhh(a0,1,0xc1);
  _Z5Sleepi(10);
  return 0;
}

