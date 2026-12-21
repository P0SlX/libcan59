// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanFordMondeo2013Wc::RemoveAirKey @ 0x1909cc
void CCanFordMondeo2013Wc::RemoveAirKey(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x3b,a1,a2,a3);
  return;
}


// Function: CCanFordMondeo2013Wc::AirKey @ 0x1909de
void CCanFordMondeo2013Wc::AirKey(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x3d,a1,a2,a3);
  return;
}


// Function: CCanFordMondeo2013Wc::Query @ 0x190a02
void CCanFordMondeo2013Wc::Query(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x6a,a1,a2,a3);
  return;
}


// Function: CCanFordMondeo2013Wc::TsSet @ 0x1909f0
void CCanFordMondeo2013Wc::TsSet(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x6d,a1,a2,a3);
  return;
}


// Function: CCanFordMondeo2013Wc::CarSet @ 0x190a8e
void CCanFordMondeo2013Wc::CarSet(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3,char a4)
{
  (**(code **)(*a0 + 0x3c))(a0,0x6f,a1,a2,a3,(uint1)a4);
  return;
}


// Function: CCanFordMondeo2013Wc::CCanFordMondeo2013Wc @ 0x18fcf0
unsigned int * CCanFordMondeo2013Wc::CCanFordMondeo2013Wc(unsigned int *a0)
{
  _ZN12CCanType5AA5C2Ev(a0);
  *a0 = 0x24cfb0;
  _ZN4CCan10SetCanTypeEj(a0,0xc2);
  _ZN4CCan13SetSubTypeMaxEj(a0,1);
  a0[0x109] = 1;
  a0[0x10b] = 1;
  a0[0x108] = 1;
  *(char *)&a0[0x3dc] = 0;
  memset(&a0[0x3df],0,0xf);
  memset(&a0[0x3c8],0,0xc);
  memset(&a0[0x3cb],0,0xc);
  memset(&a0[0x3ce],0,0x10);
  memset(&a0[0x3d2],0,8);
  memset(&a0[0x3d4],0,0xc);
  memset(&a0[0x3d7],0,0x14);
  a0[0x3dd] = 0;
  a0[0x3de] = 0;
  *(char *)&a0[0x446] = 0;
  ((char *)a0)[0x1119] = 0;
  ((unsigned short *)a0)[0x88d] = 0;
  a0[0x447] = 0;
  a0[0x448] = 0;
  a0[0x449] = 0;
  return a0;
}


// Function: CCanFordMondeo2013Wc::Stop @ 0x18fcba
unsigned int CCanFordMondeo2013Wc::Stop(void)
{
  return 0;
}


// Function: CCanFordMondeo2013Wc::~CCanFordMondeo2013Wc @ 0x18fcc0
unsigned int * CCanFordMondeo2013Wc::~CCanFordMondeo2013Wc(unsigned int *a0)
{
  *a0 = 0x24cfb0;
  _ZN12CCanType5AA5D2Ev(a0);
  return a0;
}


// Function: CCanFordMondeo2013Wc::~CCanFordMondeo2013Wc @ 0x18fcdc
unsigned int CCanFordMondeo2013Wc::~CCanFordMondeo2013Wc(unsigned int a0)
{
  _ZN20CCanFordMondeo2013WcD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanFordMondeo2013Wc::DealBaseInfo @ 0x18fda8
void CCanFordMondeo2013Wc::DealBaseInfo(void *a0,void *a1) // return-dupe, ternary x2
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
    default:
      v4 = 0;
      break;
    case 5:
      _ZN4CCan9GetBtInfoEv();
      v4 = (((char *)a0)[0xbd0] != '\x02') ? 0x10043 : 0x10003; // branch-flip
      break;
    case 6:
      _ZN4CCan9GetBtInfoEv();
      v4 = (3 <= ((uint1 *)a0)[0xbd0]) ? 0x10004 : 0x10044; // branch-flip
      break;
    case 8:
      v4 = 0x10044;
      break;
    case 9:
      v4 = 0x10043;
      break;
    case 10:
      v4 = 0x10003;
      break;
    case 0xb:
      v4 = 0x10004;
      break;
    case 0xc:
      v4 = 0x10005;
      break;
    case 0xd:
      v4 = 0x1003f;
      break;
    case 0xe:
      v4 = 0x1003e;
      break;
    case 0xf:
      v4 = 0x1002c;
      break;
    case 0x17:
      v4 = 0x10055;
      break;
    case 0x28:
      v4 = 0x10054;
      break;
    case 0x30:
      v4 = 0x1001b;
      break;
    case 0x31:
      v4 = 0x10047;
    
  }
  v5 = ((uint1 *)a1)[3];
  v3 = dat_25be98;
  v2 = dat_25be98;
  if (((dat_25be98 != v5) && (v2 = v5, v4)) && (v5 == 1)) {
    dat_25be98 = v5;
    v7 = _ZN4CCan15HandleKeyDirectEi(a0);
    v4 = (int4)((uint8)v7 >> 0x20);
    v3 = (uint4)v7;
    v2 = dat_25be98;
  }
  dat_25be98 = v2;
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


// Function: CCanFordMondeo2013Wc::DealVehicleStatus @ 0x18ff14
void CCanFordMondeo2013Wc::DealVehicleStatus(void *a0,void *a1)
{
  uint1 v1; // r3
  
  ((char *)a0)[0x438] = 1;
  ((char *)a0)[0x439] = 1;
  ((uint1 *)a0)[0x43a] = ((uint1 *)a1)[2] >> 7;
  ((uint1 *)a0)[0x43b] = (uint1)(((uint4)((uint1 *)a1)[2] << 0x19) >> 0x1f);
  ((uint1 *)a0)[0x43c] = (uint1)(((uint4)((uint1 *)a1)[2] << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0x43d] = (uint1)(((uint4)((uint1 *)a1)[2] << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0x43e] = (uint1)(((uint4)((uint1 *)a1)[2] << 0x1c) >> 0x1f);
  v1 = ((uint1 *)a1)[2] & 0xf8;
  if (((uint1 *)a0)[0xf70] != v1) {
    ((uint1 *)a0)[0xf70] = v1;
    _ZN4CCan7GotoWinEi(a0,0x80); // tail-call
    return;
  }
  return;
}


// Function: CCanFordMondeo2013Wc::DealPanKey @ 0x18ff6c
void CCanFordMondeo2013Wc::DealPanKey(unsigned int a0,int4 a1,int4 a2)
{
  uint4 v1; // r1
  
  if ((((dat_25be9c != a2) && (dat_25be9c = a2, a2 == 1)) && (v1 = a1 - 1U & 0xff, v1 <= 0x3f)) && (*(int4 *)(v1 * 4 + 0x2444a0))) {
    _ZN4CCan15HandleKeyDirectEi(); // tail-call
    return;
  }
  return;
}


// Function: CCanFordMondeo2013Wc::DealEcdKey @ 0x18ffa4
void CCanFordMondeo2013Wc::DealEcdKey(unsigned int a0,int4 a1,int4 a2)
{
  unsigned int v1; // r1
  
  if (a1 != 1) { // branch-flip
    if (a1 != 2)
      return;
    if (1 <= a2) // branch-flip
      v1 = 0x10059;
    else {
      if (!a2)
        return;
      v1 = 0x1005a;
    }
  }
  else if (1 <= a2) // branch-flip
    v1 = 0x10001;
  else {
    if (!a2)
      return;
    v1 = 0x10002;
  }
  _ZN4CCan15HandleKeyDirectEi(a0,v1); // tail-call
  return;
}


// Function: CCanFordMondeo2013Wc::CalcRadar @ 0x18ffe0
char CCanFordMondeo2013Wc::CalcRadar(unsigned int a0,uint4 a1,unsigned int a2,unsigned int a3)
{
  char v1; // r0
  
  if (a1 <= 7) {
    v1 = __aeabi_idiv(a1 * 10,7,a2,a3,a3);
    if (!v1)
      v1 = '\x01';
    return v1;
  }
  return '\0';
}


// Function: CCanFordMondeo2013Wc::DealRadar @ 0x18fffe
void CCanFordMondeo2013Wc::DealRadar(void *a0,char *a1)
{
  char v1;
  
  memset((void *)((int4)a0 + 0x2f8),0,0x1c);
  ((unsigned int *)a0)[0xbe] = 1;
  ((unsigned int *)a0)[0xbf] = 1;
  ((unsigned int *)a0)[0xc4] = _Z12GetTickCountv();
  v1 = *a1;
  ((unsigned int *)a0)[0xc0] = _ZN20CCanFordMondeo2013Wc9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[1];
  ((unsigned int *)a0)[0xc1] = _ZN20CCanFordMondeo2013Wc9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[2];
  ((unsigned int *)a0)[0xc2] = _ZN20CCanFordMondeo2013Wc9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[3];
  ((unsigned int *)a0)[0xc3] = _ZN20CCanFordMondeo2013Wc9CalcRadarEh(a0,(uint1)v1);
  memset((void *)((int4)a0 + 0x2dc),0,0x1c);
  ((unsigned int *)a0)[0xb7] = 1;
  ((unsigned int *)a0)[0xb8] = 1;
  ((unsigned int *)a0)[0xbd] = _Z12GetTickCountv();
  v1 = a1[4];
  ((unsigned int *)a0)[0xb9] = _ZN20CCanFordMondeo2013Wc9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[5];
  ((unsigned int *)a0)[0xba] = _ZN20CCanFordMondeo2013Wc9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[6];
  ((unsigned int *)a0)[0xbb] = _ZN20CCanFordMondeo2013Wc9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[7];
  ((unsigned int *)a0)[0xbc] = _ZN20CCanFordMondeo2013Wc9CalcRadarEh(a0,(uint1)v1);
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanFordMondeo2013Wc::DealCarInfo @ 0x1900ac
void CCanFordMondeo2013Wc::DealCarInfo(void *a0,void *a1)
{
  ((char *)a0)[0xf48] = 1;
  ((char *)a0)[0xf49] = 1;
  ((uint4 *)a0)[0x3d3] = (uint4)((uint1 *)a1)[2];
  return;
}


// Function: CCanFordMondeo2013Wc::DealFuleInfo @ 0x1900be
void CCanFordMondeo2013Wc::DealFuleInfo(void *a0,void *a1)
{
  ((char *)a0)[0xf50] = 1;
  ((char *)a0)[0xf51] = 1;
  ((int4 *)a0)[0x3d5] = (uint4)((uint1 *)a1)[3] + (uint4)((uint1 *)a1)[2] * 0x100;
  ((int4 *)a0)[0x3d6] = (uint4)((uint1 *)a1)[6] + ((uint4)((uint1 *)a1)[5] + (uint4)((uint1 *)a1)[4] * 0x100) * 0x100;
  return;
}


// Function: CCanFordMondeo2013Wc::DealTpmsInfo @ 0x1900e8
void CCanFordMondeo2013Wc::DealTpmsInfo(void *a0,void *a1)
{
  uint1 *v1;
  uint1 *v2;
  int4 v3;
  int4 v4; // r3
  
  ((char *)a0)[0xf5c] = 1;
  ((char *)a0)[0xf5d] = 1;
  v3 = 0;
  do {
    v1 = &((uint1 *)a1)[2];
    v4 = v3 + 4;
    v2 = &((uint1 *)a1)[3];
    a1 = &((char *)a1)[2];
    *(uint4 *)((int4)a0 + v3 + 0xf60) = (uint4)*v2 + (uint4)*v1 * 0x100;
    v3 = v4;
  } while (v4 != 0x10);
  return;
}


// Function: CCanFordMondeo2013Wc::Temp2Str @ 0x190110
unsigned int CCanFordMondeo2013Wc::Temp2Str(void *a0,int4 a1) // ternary x2
{
  char *v1; // r1
  char *v2; // r5
  int4 v3; // r6
  float8 v4; // d6
  
  if (a1) { // branch-flip
    if (a1 != 1) { // branch-flip
      v2 = &((char *)a0)[0x244];
      v3 = ((int4 *)a0)[0x90];
    }
    else {
      v2 = &((char *)a0)[0x204];
      v3 = ((int4 *)a0)[0x78];
    }
  }
  else {
    v2 = &((char *)a0)[0x1fc];
    v3 = ((int4 *)a0)[0x77];
  }
  if (_ZNK4CCan13GetCanSubTypeEv(a0)) { // branch-flip
    if (v3 != 0xfe) { // branch-flip
      if (v3 != 0xff) {
        v4 = (float8)(int8)v3;
        v1 = (((int4 *)a0)[0x3d0]) ? "%.1f℉" : "%.1f℃"; // branch-flip
        sprintf(v2,v1,SUB84(v4 * 0.5,0),(int4)(((union { double from; unsigned long long to; }){ .from = v4 * 0.5 }).to >> 0x20)); // return-dupe
        return 0;
      }
      v1 = "HI";
    }
    else {
      v1 = "LO";
    }
  }
  else if (v3 != 0xfe) { // branch-flip
    if (v3 != 0xff) {
      v1 = (((int4 *)a0)[0x3d0]) ? "%.1f℉" : "%.1f℃"; // branch-flip
      v4 = (float8)(int8)(0x5a - v3);
      sprintf(v2,v1,SUB84(v4 * 0.5,0),(int4)(((union { double from; unsigned long long to; }){ .from = v4 * 0.5 }).to >> 0x20));
      return 0;
    }
    v1 = "LO";
  }
  else {
    v1 = "HI";
  }
  strcpy(v2,v1);
  return 0;
}


// Function: CCanFordMondeo2013Wc::DealAC @ 0x1901dc
void CCanFordMondeo2013Wc::DealAC(void *a0,uint1 *a1)
{
  uint1 v1;
  int4 v2; // r3
  
  memset((void *)((int4)a0 + 0x450),0,0x10);
  if (0xc <= ((int4 *)a0)[0x3bf]) {
    ((unsigned int *)a0)[0x114] = 1;
    ((unsigned int *)a0)[0x115] = 1;
    v1 = a1[0xb];
    if (((int4 *)a0)[0x3d0]) { // branch-flip
      ((unsigned int *)a0)[0x117] = 1;
      v2 = 9;
    }
    else {
      v2 = 5;
      ((unsigned int *)a0)[0x117] = 0;
    }
    ((int4 *)a0)[0x116] = v2 * (uint4)v1 + -400;
  }
  memset((void *)((int4)a0 + 0x184),0,0x158);
  ((uint1 **)a0)[0x246] = a1;
  ((unsigned int *)a0)[0x61] = 1;
  ((uint4 *)a0)[0x62] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[0x67] = (*a1 & 7) >> 2;
  if ((*a1 & 3) != 1) { // branch-flip
    if ((*a1 & 3) == 3)
      ((unsigned int *)a0)[0x6b] = 1;
  }
  else {
    ((unsigned int *)a0)[99] = 1;
  }
  ((uint1 **)a0)[0x246] = &a1[1];
  ((uint4 *)a0)[0x68] = (a1[1] & 0x7f) >> 6;
  ((uint4 *)a0)[0x9d] = (a1[1] & 0x3f) >> 5;
  ((uint4 *)a0)[100] = (a1[1] & 0x1f) >> 4;
  if (a1[1] & 8)
    ((unsigned int *)a0)[0x66] = 1;
  ((uint4 *)a0)[0x87] = (a1[1] & 7) >> 2;
  ((uint4 *)a0)[0x95] = (a1[1] & 3) >> 1;
  ((uint1 **)a0)[0x246] = &a1[2];
  ((uint4 *)a0)[0x85] = (uint4)(a1[2] >> 6);
  ((uint4 *)a0)[0x69] = (a1[2] & 0x3f) >> 5;
  ((uint4 *)a0)[0x7a] = (a1[2] & 0xf) >> 2;
  ((uint4 *)a0)[0x79] = a1[2] & 3;
  ((uint4 *)a0)[0x9c] = (a1[3] & 0xf) >> 2;
  ((uint4 *)a0)[0x9b] = a1[3] & 3;
  v1 = a1[4];
  if (v1 == 2) {
    ((unsigned int *)a0)[0x6f] = 1;
    goto label_190344;
  }
  if (v1 != 3) {
    if (v1 != 4) {
      if (v1 != 5) { // branch-flip
        if (v1 != 6) {
          if (v1 != 7) {
            if (v1 != 10) goto label_190344;
            ((unsigned int *)a0)[0x6f] = 1;
            ((unsigned int *)a0)[0x73] = 1;
            goto label_190340;
          }
          ((unsigned int *)a0)[0x6f] = 1;
        }
      }
      else {
        ((unsigned int *)a0)[0x74] = 1;
      }
      ((unsigned int *)a0)[0x73] = 1;
      goto label_190344;
    }
    ((unsigned int *)a0)[0x6f] = 1;
  }
label_190340:
  ((unsigned int *)a0)[0x74] = 1;
label_190344:
  ((uint4 *)a0)[0x75] = a1[5] & 0xf;
  ((uint4 *)a0)[0x77] = (uint4)a1[6];
  ((uint4 *)a0)[0x78] = (uint4)a1[7];
  _ZN20CCanFordMondeo2013Wc8Temp2StrEi(a0,0);
  _ZN20CCanFordMondeo2013Wc8Temp2StrEi(a0,1);
  if (memcmp((void *)((int4)a0 + 0xf7c),a1,8)) {
    memcpy((void *)((int4)a0 + 0xf7c),a1,8);
    _ZN4CCan8HandleACEv(a0); // tail-call
    return;
  }
  return;
}


// Function: CCanFordMondeo2013Wc::DealVer @ 0x190392
void CCanFordMondeo2013Wc::DealVer(void *a0,char *a1)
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


// Function: CCanFordMondeo2013Wc::DealAdt @ 0x1903ca
void CCanFordMondeo2013Wc::DealAdt(void *a0,uint1 *a1)
{
  ((uint1 **)a0)[0x246] = a1;
  ((char *)a0)[0xf20] = 1;
  ((char *)a0)[0xf21] = 1;
  ((uint4 *)a0)[0x3c9] = (*a1 & 0x3f) >> 5;
  ((uint4 *)a0)[0x3ca] = (*a1 & 0x1f) >> 4;
  return;
}


// Function: CCanFordMondeo2013Wc::DealCarData @ 0x1903ee
void CCanFordMondeo2013Wc::DealCarData(void *a0,void *a1)
{
  ((void **)a0)[0x246] = a1;
  ((char *)a0)[0xf2c] = 1;
  ((char *)a0)[0xf2d] = 1;
  ((int4 *)a0)[0x3cc] = (uint4)((uint1 *)a1)[3] + (uint4)((uint1 *)a1)[2] * 0x100;
  ((int4 *)a0)[0x3cd] = (uint4)((uint1 *)a1)[5] + (uint4)((uint1 *)a1)[4] * 0x100;
  return;
}


// Function: CCanFordMondeo2013Wc::DealTsMsg @ 0x190416
void CCanFordMondeo2013Wc::DealTsMsg(void *a0,void *a1)
{
  ((int4 *)a0)[0x246] = (int4)a1 + 1;
  ((char *)a0)[0xf38] = 1;
  ((char *)a0)[0xf39] = 1;
  ((uint4 *)a0)[0x3cf] = (uint4)(((uint1 *)a1)[1] >> 7);
  ((uint4 *)a0)[0x3d0] = (((uint1 *)a1)[1] & 0x1f) >> 4;
  ((uint4 *)a0)[0x3d1] = (((uint1 *)a1)[1] & 0xf) >> 3;
  return;
}


// Function: CCanFordMondeo2013Wc::HandleCanCmd @ 0x190444
unsigned int CCanFordMondeo2013Wc::HandleCanCmd(void *a0,void *a1,unsigned int a2,unsigned int a3)
{
  uint1 v1;
  int4 v2; // r1
  
  v2 = (int4)a1 + 4;
  ((uint4 *)a0)[0x3bf] = (uint4)((uint1 *)a1)[2];
  v1 = ((uint1 *)a1)[3];
  if (v1 != 0x34) { // branch-flip
    if (0x35 <= v1) { // branch-flip
      if (v1 != 0x48) { // branch-flip
        if (0x49 <= v1) { // branch-flip
          if (v1 != 0x68) { // branch-flip
            if (v1 != 0xf0) { // branch-flip
              if (v1 == 0x61)
                _ZN20CCanFordMondeo2013Wc11DealCarInfoEPh(a0,v2);
            }
            else {
              _ZN20CCanFordMondeo2013Wc7DealVerEPh(a0,v2,0xf0);
            }
          }
          else {
            _ZN20CCanFordMondeo2013Wc9DealTsMsgEPh(a0,v2);
          }
        }
        else if (v1 != 0x3f) { // branch-flip
          if (v1 == 0x41)
            _ZN20CCanFordMondeo2013Wc9DealRadarEPh(a0,v2,0x41);
        }
        else {
          _ZN20CCanFordMondeo2013Wc7DealAdtEPh(a0,v2);
        }
      }
      else {
        _ZN20CCanFordMondeo2013Wc12DealTpmsInfoEPh(a0,v2);
      }
    }
    else if (v1 != 0x21) { // branch-flip
      if (0x22 <= v1) { // branch-flip
        if (v1 != 0x31) { // branch-flip
          if (v1 != 0x32) { // branch-flip
            if (v1 == 0x22)
              _ZN20CCanFordMondeo2013Wc10DealEcdKeyEha(a0,(uint1)((char *)a1)[4],(int4)((char *)a1)[5]);
          }
          else {
            _ZN20CCanFordMondeo2013Wc11DealCarDataEPh(a0,v2);
          }
        }
        else {
          _ZN20CCanFordMondeo2013Wc6DealACEPh(a0,v2);
        }
      }
      else if (v1 != 0x11) { // branch-flip
        if (v1 == 0x12)
          _ZN20CCanFordMondeo2013Wc17DealVehicleStatusEPh(a0,v2);
      }
      else {
        _ZN20CCanFordMondeo2013Wc12DealBaseInfoEPh();
      }
    }
    else {
      _ZN20CCanFordMondeo2013Wc10DealPanKeyEhh(a0,(uint1)((char *)a1)[4],(uint1)((char *)a1)[5]);
    }
  }
  else {
    _ZN20CCanFordMondeo2013Wc12DealFuleInfoEPh(a0,v2,a1,0x34,a3);
  }
  return 1;
}


// Function: CCanFordMondeo2013Wc::SendSrcInfo @ 0x1904f0
unsigned int CCanFordMondeo2013Wc::SendSrcInfo(int4 *a0,unsigned int a1)
{
  char *v1;
  char v10 [8];
  float8 v11; // d7
  unsigned int v12; // stack - 0xec
  int4 v13; // stack - 0x24
  int4 *v2;
  uint1 v3; // r0
  uint4 v4; // r0
  unsigned int v5; // r0
  unsigned int v6; // r1
  int4 v7;
  char v8 [20]; // stack - 0x104
  char v9 [4]; // stack - 0xf0
  
  v2 = dat_252818;
  v13 = *dat_252818;
  v4 = _Z12GetTickCountv(a0,a1);
  if (a0[0x3dd] + 800U <= v4) { // branch-flip
    v7 = 0;
    v1 = v8;
    a0[0x3dd] = v4;
    do {
      v1[v7] = ' ';
      v7 += 1;
    } while (v7 != 0x14);
    memset(v9,0,0xcc);
    _Z13Can_GetBtInfoR9CanBTInfo(v9);
    if (v9[0] != '\x04') { // branch-flip
      memcpy(v10,&dat_2445a0,7);
      switch(_Z13Can_GetUIModev()) {
        case 1:
          _ZN4CCan12GetRadioInfoEv(a0);
          v8[0] = v10[*(uint1 *)&a0[0x32a] & 7];
          v8[1] = 0x30;
          v8[2] = '0';
          if (((char *)a0)[0xca9])
            v8[2] = ((char *)a0)[0xca9] + '0';
          if (4 <= *(uint1 *)&a0[0x32a]) // branch-flip
            sprintf(&v8[4],"%d");
          else {
            if ((uint4)a0[0x32b] <= 9999)
              Register00000054 = (char *)&Stack00000001;
            v11 = (float8)(uint4)a0[0x32b] / 100.0;
            sprintf(&((char *)Register00000054)[-0x100],"%.1f",SUB84(v11,0),(int4)(((union { double from; unsigned long long to; }){ .from = v11 }).to >> 0x20));
          }
          break;
        case 2:
        case 3:
        case 4:
          v8[0] = '\r';
          _ZN4CCan12GetMediaInfoEv(a0);
          if ((*(char *)&a0[0x1ee]) && (a0[0x1f1])) {
            v7 = 0;
            if ((*(int2 *)&a0[499]) && (v7 = __aeabi_idiv(((uint4)((uint1 *)a0)[0x7c9] * 0x3c + (uint4)((uint1 *)a0)[0x7ca]) * 100,(uint4)*(uint1 *)&a0[499] * 0x3c + (uint4)((uint1 *)a0)[0x7cd]), 100 <= v7))
              v7 = 0;
            sprintf(&v8[1],"%03d%02d%02d%02d%03d",(uint4)*(uint2 *)&a0[0x1f0],(uint4)((uint1 *)a0)[0x7c9],(uint4)((uint1 *)a0)[0x7ca],v7,(uint4)((uint2 *)a0)[0x3e1]);
          }
          break;
        case 5:
          v8[0] = '\x85';
          break;
        default:
          v8[0] = '\0';
        
      }
    }
    else {
      v8[0] = '\n';
      v3 = __aeabi_idiv(v12,0x3c);
      __aeabi_idivmod(v12,0x3c);
      sprintf(&v8[5],"%d,%d",(uint4)v3,v6);
    }
    (**(code **)(*a0 + 0x2c))(a0,0x91,v1,0xd);
    v5 = 1;
  }
  else {
    v5 = 0;
  }
  if (v13 == *v2)
    return v5;
  __stack_chk_fail(); // no-return
}


// Function: CCanFordMondeo2013Wc::SendBtInfo @ 0x1906e0
unsigned int CCanFordMondeo2013Wc::SendBtInfo(int4 *a0,unsigned int a1)
{
  char v1;
  uint1 v10 [2]; // stack - 0x110
  uint1 v11 [7]; // stack - 0xe8
  char v12 [196];
  char v13 [37];
  char v14;
  char v15; // stack - 0x10e
  int4 v16; // stack - 0x1c
  int4 *v2;
  uint4 v3; // r0
  unsigned int v4; // r0
  char *v5;
  uint1 v6; // r2
  char *v7; // r2
  char *v8;
  uint4 v9; // r3
  
  v2 = dat_252818;
  v16 = *dat_252818;
  v3 = _Z12GetTickCountv(a0,a1);
  if (v3 < a0[0x3de] + 300U) {
    v4 = 0;
    goto label_1907aa;
  }
  a0[0x3de] = v3;
  memset(v10,0,0x28);
  memset(v10,0,0x28);
  memset(v11,0,0xcc);
  _Z13Can_GetBtInfoR9CanBTInfo(v11);
  v3 = strlen(v12);
  v6 = 6;
  if (v11[0]) { // branch-flip
    if (v11[0] == 1) {
      v6 = 0;
      goto label_19073c;
    }
    v6 = 1;
    if ((v11[0] == 2) || (v6 = 2, v11[0] == 3)) goto label_19073c;
    if (v11[0] == 4)
      v10[0] = v11[0];
  }
  else {
label_19073c:
    v10[0] = v6;
  }
  v15 = 0x66;
  if ((v3 && 2 <= v11[0]) && (v3 <= 0xc)) {
    v5 = &v14;
    v9 = 0;
    v8 = v13;
    while (v7 = &v8[2], v9 != v3) {
      v5 = &v5[1];
      v1 = *v5;
      *v8 = 0;
      v8[1] = v1;
      v9 += 1;
      v8 = v7;
    }
  }
  (**(code **)(*a0 + 0x2c))(a0,0xcd,v10,0x1b);
  v4 = 1;
label_1907aa:
  if (v16 == *v2)
    return v4;
  __stack_chk_fail(); // no-return
}


// Function: CCanFordMondeo2013Wc::SendID3 @ 0x1907c0
unsigned int CCanFordMondeo2013Wc::SendID3(int4 *a0,int4 a1,unsigned int a2)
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
    if (a1 != 1) { // branch-flip
      if (a1 != 2) goto label_19081e;
      v2 = 0x94;
      v3 = *(code **)(*a0 + 0x2c);
    }
    else {
      v2 = 0x93;
      v3 = *(code **)(*a0 + 0x2c);
    }
  }
  else {
    v2 = 0x92;
    v3 = *(code **)(*a0 + 0x2c);
  }
  (*v3)(a0,v2,v4,0x20);
label_19081e:
  if (v5 != *v1)
    __stack_chk_fail(); // no-return
  return 0;
}


// Function: CCanFordMondeo2013Wc::SendID3Info @ 0x190834
unsigned int CCanFordMondeo2013Wc::SendID3Info(void *a0)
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
  if (((int4 *)a0)[0x445] != v1) {
    ((int4 *)a0)[0x445] = v1;
    ((char *)a0)[0x1118] = 0;
    ((char *)a0)[0x1119] = 0;
  }
  if (3 <= (uint4)(v1 - 2U))
    return 0;
  v10 = _ZN4CCan12GetMediaInfoEv(a0);
  v2 = _Z12GetTickCountv((int4)v10,(int4)((uint8)v10 >> 0x20));
  if (v2 < ((int4 *)a0)[0x447] + 300U)
    return 0;
  ((uint4 *)a0)[0x447] = v2;
  memset(v6,0,0x28);
  memset(v7,0,0x186);
  memset(v7,0,0x186);
  (*((code **)a0)[0x2d1])(v7);
  if ((memcmp((void *)((int4)a0 + 0xf8c),v7,0x186)) || (((int2 *)a0)[0x3e0] != ((int2 *)a0)[0x88d])) {
    memcpy((void *)((int4)a0 + 0xf8c),v7,0x186);
    ((char *)a0)[0x1119] = 0;
    ((char *)a0)[0x1118] = 0;
    ((unsigned short *)a0)[0x88d] = ((unsigned short *)a0)[0x3e0];
  }
  if (3 <= ((uint1 *)a0)[0x1119])
    return 0;
  __aeabi_uidivmod((uint1)((char *)a0)[0x1118],3);
  if (v3 != '\x01') { // branch-flip
    if (v3 == '\x02') {
      _ZN20CCanFordMondeo2013Wc7SendID3EhPKt(a0,2,v9);
      ((char *)a0)[0x1119] = ((char *)a0)[0x1119] + '\x01';
      goto label_19091a;
    }
    v4 = 0;
    v5 = v7;
  }
  else {
    v5 = v8;
    v4 = 1;
  }
  _ZN20CCanFordMondeo2013Wc7SendID3EhPKt(a0,(uint1)v4,v5);
label_19091a:
  ((char *)a0)[0x1118] = ((char *)a0)[0x1118] + '\x01';
  return 1;
}


// Function: CCanFordMondeo2013Wc::SendTime @ 0x190930
void CCanFordMondeo2013Wc::SendTime(int4 *a0,unsigned int a1)
{
  int4 *v1;
  int4 v10; // stack - 0x14
  uint4 v2; // r0
  uint2 v3 [8]; // stack - 0x30
  char v4 [3]; // stack - 0x20
  char v5; // stack - 0x1d
  char v6; // stack - 0x1c
  char v7; // stack - 0x1b
  char v8; // stack - 0x1a
  char v9; // stack - 0x17
  
  v1 = dat_252818;
  v10 = *dat_252818;
  v2 = _Z12GetTickCountv(a0,a1);
  if (a0[0x449] + 2000U <= v2) {
    a0[0x449] = v2;
    _Z12GetLocalTimeP11_SYSTEMTIME(v3);
    v4[0] = 0;
    v5 = 0;
    v6 = 0;
    v7 = 1;
    if (0x7d1 <= v3[0])
      v8 = (char)v3[0] + '0';
    v9 = 0;
    (**(code **)(*a0 + 0x2c))(a0,0xcb,v4,10);
    _Z5Sleepi(5);
  }
  if (v10 != *v1)
    __stack_chk_fail(); // no-return
  return;
}


// Function: CCanFordMondeo2013Wc::QueryCarInfo @ 0x190a14
unsigned int CCanFordMondeo2013Wc::QueryCarInfo(int4 a0,unsigned int a1)
{
  uint4 v1; // r0
  
  v1 = _Z12GetTickCountv(a0,a1);
  if (v1 < *(uint4 *)(a0 + 0x1120) + 900)
    return 0;
  *(uint4 *)(a0 + 0x1120) = v1;
  return _ZN20CCanFordMondeo2013Wc5QueryEhh(a0,1,0x32);
}


// Function: CCanFordMondeo2013Wc::SendSourceInfo @ 0x190a3c
unsigned int CCanFordMondeo2013Wc::SendSourceInfo(unsigned int a0)
{
  _ZN20CCanFordMondeo2013Wc11SendSrcInfoEv(a0);
  _ZN20CCanFordMondeo2013Wc10SendBtInfoEv(a0);
  _ZN20CCanFordMondeo2013Wc11SendID3InfoEv(a0);
  _ZN20CCanFordMondeo2013Wc12QueryCarInfoEv(a0);
  _ZN20CCanFordMondeo2013Wc8SendTimeEv(a0);
  return 0;
}


// Function: CCanFordMondeo2013Wc::CarTypeSet @ 0x190a60
void CCanFordMondeo2013Wc::CarTypeSet(int4 *a0,unsigned int a1)
{
  (**(code **)(*a0 + 0x34))(a0,0x24,a1,3);
  return;
}


// Function: CCanFordMondeo2013Wc::Start @ 0x190a70
unsigned int CCanFordMondeo2013Wc::Start(unsigned int a0)
{
  _ZN20CCanFordMondeo2013Wc10CarTypeSetEh(a0,0x13);
  _Z5Sleepi(10);
  _ZN20CCanFordMondeo2013Wc5QueryEhh(a0,1,0x68);
  return 0;
}

