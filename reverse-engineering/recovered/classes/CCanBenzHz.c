// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanBenzHz::CCanBenzHz @ 0x1696ec
unsigned int * CCanBenzHz::CCanBenzHz(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x24b8d0;
  _ZN4CCan10SetCanTypeEj(a0,0x87);
  a0[0x3c6] = 0;
  memset(&a0[0x3c7],0,8);
  *(char *)&a0[0x3c9] = 0;
  a0[0x10b] = 1;
  a0[0x109] = 1;
  a0[0x108] = 1;
  return a0;
}


// Function: CCanBenzHz::Start @ 0x16963e
unsigned int CCanBenzHz::Start(int4 *a0)
{
  (**(code **)(*a0 + 0x18))();
  return 0;
}


// Function: CCanBenzHz::Stop @ 0x16964c
unsigned int CCanBenzHz::Stop(int4 *a0)
{
  int4 *v1;
  char v2 [15];
  char v3; // stack - 0x2c
  int4 v4; // stack - 0x1c
  
  v1 = dat_252818;
  v4 = *dat_252818;
  memset(v2,0xff,10);
  v3 = 0;
  (**(code **)(*a0 + 0x2c))(a0,0x82,&v3,9);
  _Z5Sleepi(0x32);
  (**(code **)(*a0 + 0x2c))(a0,0x82,&v3,9);
  _Z5Sleepi(0x32);
  (**(code **)(*a0 + 0x2c))(a0,0x82,&v3,9);
  if (v4 != *v1)
    __stack_chk_fail(); // no-return
  return 0;
}


// Function: CCanBenzHz::~CCanBenzHz @ 0x1696bc
unsigned int * CCanBenzHz::~CCanBenzHz(unsigned int *a0)
{
  *a0 = 0x24b8d0;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanBenzHz::~CCanBenzHz @ 0x1696d8
unsigned int CCanBenzHz::~CCanBenzHz(unsigned int a0)
{
  _ZN10CCanBenzHzD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanBenzHz::DealCmd @ 0x169734
void CCanBenzHz::DealCmd(unsigned int a0,unsigned int a1) // return-dupe
{
  unsigned int v1; // r1
  
  switch(a1) {
    case 0x12:
    case 0x2d:
      v1 = 0x10044;
      break;
    case 0x13:
    case 0x2c:
      v1 = 0x10043;
      break;
    case 0x14:
      v1 = 0x10001;
      break;
    case 0x15:
      v1 = 0x10002;
      break;
    case 0x16:
    case 0x28:
      v1 = 0x10000;
      break;
    case 0x17:
      v1 = 0x10054;
      break;
    default:
      return;
    case 0x21:
      v1 = 0x10014;
      break;
    case 0x22:
      v1 = 0x1001b;
      break;
    case 0x23:
      v1 = 0x10047;
      break;
    case 0x24:
      v1 = 0x10023;
      break;
    case 0x25:
      v1 = 0x10005;
      break;
    case 0x26:
    case 0x51:
      v1 = 0x10004;
      break;
    case 0x27:
    case 0x2a:
    case 0x50:
      v1 = 0x10003;
      break;
    case 0x29:
      v1 = 0x10016;
      break;
    case 0x2b:
      v1 = 0x1001c;
    
  }
  _ZN4CCan15HandleKeyDirectEi(a0,v1); // tail-call
  return;
}


// Function: CCanBenzHz::Temp2Str @ 0x1697f8
void CCanBenzHz::Temp2Str(void *a0,int4 a1)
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
  if (v3) { // branch-flip
    if (v3 != 0xff) { // branch-flip
      if (v3 <= 0x40) {
        sprintf(v1,0x22c0bc,SUB84((float8)(int8)v3 * 0.5,0),(int4)(((union { double from; unsigned long long to; }){ .from = (float8)(int8)v3 * 0.5 }).to >> 0x20));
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


// Function: CCanBenzHz::DealAC @ 0x16985c
unsigned int CCanBenzHz::DealAC(void *a0,uint1 *a1) // return-dupe x2
{
  uint4 v1; // r6
  
  if (!memcmp(a1,(void *)((int4)a0 + 0xf1c),5))
    return 0;
  memcpy((void *)((int4)a0 + 0xf1c),a1,5);
  memset((void *)((int4)a0 + 0x184),0,0x158);
  ((unsigned int *)a0)[0x61] = 1;
  ((uint4 *)a0)[0x62] = (uint4)(*a1 >> 7);
  ((uint4 *)a0)[99] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[100] = (*a1 & 0x3f) >> 5;
  ((uint4 *)a0)[0x66] = (*a1 & 0x1f) >> 4;
  ((uint4 *)a0)[0x69] = (*a1 & 0xf) >> 3;
  ((uint4 *)a0)[0x67] = (*a1 & 7) >> 2;
  ((uint4 *)a0)[0x6a] = (*a1 & 3) >> 1;
  ((uint4 *)a0)[0x6c] = *a1 & 1;
  ((uint4 *)a0)[0x72] = (uint4)(a1[1] >> 7);
  ((uint4 *)a0)[0x73] = (a1[1] & 0x7f) >> 6;
  ((uint4 *)a0)[0x74] = (a1[1] & 0x3f) >> 5;
  v1 = (a1[1] & 0x1f) >> 4;
  ((uint4 *)a0)[0x75] = a1[1] & 0xf;
  ((unsigned int *)a0)[0x76] = 9;
  ((uint4 *)a0)[0x77] = (uint4)a1[2];
  ((uint4 *)a0)[0x78] = (uint4)a1[3];
  ((uint4 *)a0)[0x6d] = (uint4)(a1[4] >> 7);
  _ZN10CCanBenzHz8Temp2StrEi(a0,1);
  _ZN10CCanBenzHz8Temp2StrEi(a0,0);
  if (!((int4 *)a0)[0x62])
    v1 = 0;
  if (v1) {
    _ZN4CCan8HandleACEv(a0);
    return 0;
  }
  return 0;
}


// Function: CCanBenzHz::DealBaseInfo @ 0x16994c
void CCanBenzHz::DealBaseInfo(void *a0,uint1 *a1)
{
  uint1 v1;
  uint1 v2; // r3
  
  ((char *)a0)[0x438] = 1;
  ((char *)a0)[0x439] = 1;
  ((uint1 *)a0)[0x43b] = (uint1)(((uint4)*a1 << 0x1e) >> 0x1f);
  ((uint1 *)a0)[0x43a] = (uint1)(((uint4)*a1 << 0x1f) >> 0x1f);
  ((uint1 *)a0)[0x43c] = (uint1)(((uint4)*a1 << 0x1d) >> 0x1f);
  ((uint1 *)a0)[0x43d] = (uint1)(((uint4)*a1 << 0x1c) >> 0x1f);
  ((uint1 *)a0)[0x43e] = (uint1)(((uint4)*a1 << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0x43f] = (uint1)(((uint4)*a1 << 0x1a) >> 0x1f);
  v1 = *a1;
  v2 = v1 & 0x3f;
  if ((((uint1 *)a0)[0xf24] != v2) && (((uint1 *)a0)[0xf24] = v2, v1 & 0x3f)) {
    _ZN4CCan7GotoWinEi(a0,0x80); // tail-call
    return;
  }
  return;
}


// Function: CCanBenzHz::DealEPS @ 0x1699ae
void CCanBenzHz::DealEPS(void *a0,uint1 *a1,unsigned int a2,unsigned int a3) // return-dupe
{
  uint1 v1;
  int2 v2; // r0
  unsigned int v3; // r2
  unsigned short v4; // r3
  
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(a0,a1);
  v1 = *a1;
  ((uint2 *)a0)[0x221] = (uint2)v1;
  if (0x80 <= v1)
    ((int2 *)a0)[0x221] = 0x80 - (uint2)v1;
  if (0x33 <= ((int2 *)a0)[0x221]) // branch-flip
    v4 = 0x32;
  else {
    if (-0x32 <= ((int2 *)a0)[0x221]) goto label_1699ec;
    v4 = 0xffce;
  }
  ((unsigned short *)a0)[0x221] = v4;
label_1699ec:
  v2 = __aeabi_idiv(((int2 *)a0)[0x221] * 0x438,0x32,v3,0x438,a3);
  ((int2 *)a0)[0x221] = v2;
  if (v2 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v2;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanBenzHz::CalcRadar @ 0x169a18
char CCanBenzHz::CalcRadar(unsigned int a0,int4 a1,unsigned int a2,unsigned int a3)
{
  return __aeabi_idiv(a1 * 10,7,a2,a3,a3);
}


// Function: CCanBenzHz::DealRadar @ 0x169a28
void CCanBenzHz::DealRadar(void *a0,char *a1,int4 a2)
{
  char v1;
  unsigned int *v2; // r6
  unsigned long long v3;
  
  v2 = &((unsigned int *)a0)[0xbe];
  if (a2)
    v2 = &((unsigned int *)a0)[0xb7];
  v2[1] = 1;
  *v2 = 1;
  v1 = *a1;
  v2[2] = _ZN10CCanBenzHz9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[1];
  v2[3] = _ZN10CCanBenzHz9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[2];
  v2[4] = _ZN10CCanBenzHz9CalcRadarEh(a0,(uint1)v1);
  v3 = _ZN10CCanBenzHz9CalcRadarEh(a0,(uint1)a1[3]);
  v2[5] = (int4)v3;
  v2[6] = _Z12GetTickCountv((int4)v3,(int4)((uint8)v3 >> 0x20));
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanBenzHz::DealSpeedInfo @ 0x169a78
void CCanBenzHz::DealSpeedInfo(void *a0,uint1 *a1)
{
  uint1 v1;
  uint1 v2;
  int4 v3; // r2
  int4 v4; // r4
  
  ((unsigned int *)a0)[5] = 1;
  ((unsigned int *)a0)[6] = 1;
  ((int4 *)a0)[10] = (int4)(int2)((uint2)a1[1] + (uint2)*a1 * 0x100);
  v1 = a1[2];
  v2 = a1[3];
  ((unsigned int *)a0)[0x114] = 1;
  ((unsigned int *)a0)[0x115] = 1;
  ((int4 *)a0)[0xb] = (uint4)v2 + (uint4)v1 * 0x100;
  ((unsigned int *)a0)[0x117] = 0;
  v1 = a1[4];
  ((uint4 *)a0)[0x116] = (uint4)v1;
  if (0xfe <= (uint1)(a1[4] - 1)) // branch-flip
    v3 = -1000;
  else {
    v3 = (uint4)v1 * 5 + -400;
  }
  ((int4 *)a0)[0x116] = v3;
  v4 = -((int4)((uint4)a1[5] << 0x19) >> 0x1f);
  ((int4 *)a0)[0x19] = v4;
  v3 = -((int4)((uint4)a1[5] << 0x1a) >> 0x1f);
  ((int4 *)a0)[0x1a] = v3;
  if ((v4) && (v3)) {
    ((int4 *)a0)[0x22] = v3;
    ((unsigned int *)a0)[0x19] = 0;
    ((unsigned int *)a0)[0x1a] = 0;
    return;
  }
  ((unsigned int *)a0)[0x22] = 0;
  return;
}


// Function: CCanBenzHz::Deal_Ver @ 0x169af0
void CCanBenzHz::Deal_Ver(void *a0,char *a1)
{
  int4 v1;
  int4 v2; // r3
  
  memset((void *)((int4)a0 + 0x34c),0,0x50);
  ((unsigned int *)a0)[0xd3] = 1;
  ((unsigned int *)a0)[0xd4] = 1;
  v1 = 0;
  do {
    v2 = v1 + 1;
    ((char *)a0)[v1 + 0x354] = a1[v1];
    v1 = v2;
  } while (v2 != 0x10);
  return;
}


// Function: CCanBenzHz::HandleCanCmd @ 0x169b1e
unsigned int CCanBenzHz::HandleCanCmd(unsigned int a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x7
{
  uint1 v1;
  int4 v2; // r1
  unsigned int v3; // r2
  
  v2 = (int4)a1 + 3;
  v1 = ((uint1 *)a1)[1];
  if (v1 == 0x21) {
    _ZN10CCanBenzHz6DealACEPh(a0,v2,a1,0x21,a3);
    return 0;
  }
  if (v1 <= 0x21) {
    if (v1 != 4) { // branch-flip
      if (v1 != 5) {
        if (v1 != 1)
          return 0;
        _ZN10CCanBenzHz7DealCmdEh(a0,(uint1)((char *)a1)[3]);
        return 0;
      }
      v3 = 1;
    }
    else {
      v3 = 0;
    }
    _ZN10CCanBenzHz9DealRadarEPhi(a0,v2,v3);
    return 0;
  }
  if (v1 == 0x24) {
    _ZN10CCanBenzHz7DealEPSEPh();
    return 0;
  }
  if (v1 <= 0x24) {
    if (v1 != 0x22)
      return 0;
    _ZN10CCanBenzHz12DealBaseInfoEPh(a0,v2);
    return 0;
  }
  if (v1 == 0x26) {
    _ZN10CCanBenzHz13DealSpeedInfoEPh(a0,v2);
    return 0;
  }
  if (v1 != 0x30)
    return 0;
  _ZN10CCanBenzHz8Deal_VerEPh(a0,v2,0x30);
  return 0;
}


// Function: CCanBenzHz::SendSrcInfo @ 0x169b84
void CCanBenzHz::SendSrcInfo(int4 *a0)
{
  int4 *v1;
  unsigned long long v10;
  uint1 v11; // stack - 0x22
  char v12; // stack - 0x21
  char v13; // stack - 0x20
  char v14; // stack - 0x1f
  char v15; // stack - 0x1d
  char v16; // stack - 0x1c
  int4 v17; // stack - 0x14
  int4 v2; // r0
  unsigned int v3; // r1
  unsigned int v4; // r1
  unsigned int v5;
  uint1 v6;
  int4 v7;
  int4 v8;
  char v9; // stack - 0x24
  
  v1 = dat_252818;
  v17 = *dat_252818;
  memset(&v7,0xff,10);
  v10 = _Z13Can_GetUIModev();
  v5 = (unsigned int)((uint8)v10 >> 0x20);
  v2 = (int4)v10;
  switch(v2) {
    case 1:
      v9 = 1;
      _ZN4CCan12GetRadioInfoEv(a0);
      v6 = *(uint1 *)&a0[0x32a];
      if (4 <= v6) // branch-flip
        v11 = v6 - 3 | 0x20;
      else if (v6 != 3) // branch-flip
        v11 = v6 + 1 | 0x10;
      else {
        v11 = 0x13;
      }
      v13 = (char)a0[0x32b];
      v14 = ((char *)a0)[0xca9];
      v12 = (char)((uint4)a0[0x32b] >> 8);
      v5 = v3;
      break;
    case 2:
    case 3:
    case 4:
      v9 = 4;
      if ((v2 != 3) && (v9 = 2, v2 == 4))
        v9 = 3;
      _ZN4CCan12GetMediaInfoEv(a0);
      if (a0[0x1ef]) {
        v13 = (char)*(unsigned short *)&a0[0x1f0];
        v12 = (char)((uint2)*(unsigned short *)&a0[0x1f0] >> 8);
      }
      if (a0[0x1f1]) { // branch-flip
        v15 = ((char *)a0)[0x7c9];
        v16 = ((char *)a0)[0x7ca];
      }
      else {
        v15 = 0;
        v16 = 0;
      }
      v5 = v4;
      break;
    default:
      v9 = 0xf;
      break;
    case 6:
    case 10:
      v9 = 10;
      break;
    case 7:
    case 8:
      v9 = 7;
      break;
    case 0x11:
      v9 = 0;
    
  }
  a0[0x246] = (int4)&v8;
  v2 = _Z13Gan_IsVolMutev(v5);
  v6 = *(uint1 *)a0[0x246];
  if (v2) // branch-flip
    v6 |= 8;
  else {
    v6 &= 0xf7;
  }
  *(uint1 *)a0[0x246] = v6;
  _ZN4CCan9GetBtInfoEv(a0);
  v6 = *(uint1 *)a0[0x246];
  if (*(char *)&a0[0x2f4]) // branch-flip
    v6 |= 4;
  else {
    v6 &= 0xfb;
  }
  *(uint1 *)a0[0x246] = v6;
  (**(code **)(*a0 + 0x2c))(a0,0x82,&v9,9);
  if (v17 == *v1)
    return;
  __stack_chk_fail(); // no-return
}


// Function: CCanBenzHz::SendPhoneInfo @ 0x169cc0
void CCanBenzHz::SendPhoneInfo(int4 *a0)
{
  int4 *v1;
  uint1 v10;
  int4 v11; // stack - 0x1c
  uint4 v2; // r0
  uint1 *v3;
  uint4 v4; // r3
  int4 v5; // r3
  code *v6; // r5
  uint1 v7 [20]; // stack - 0xfc
  uint1 v8 [7]; // stack - 0xe8
  uint1 v9 [196];
  
  v1 = dat_252818;
  v11 = *dat_252818;
  memset(v7,0,0x14);
  memset(v8,0,0xcc);
  _Z13Can_GetBtInfoR9CanBTInfo(v8);
  v2 = strlen((char *)v9);
  if ((v2 && 2 <= v8[0]) && (v2 <= 0xc)) {
    v7[0] = (uint1)v2 | 0x10;
    v3 = &v10;
    v4 = 0;
    do {
      v4 += 1;
      v3 = &v3[1];
      v7[v4] = *v3;
    } while (v4 < v2);
    v5 = v2 + 1;
    v6 = *(code **)(*a0 + 0x2c);
  }
  else {
    v7[0] = 0;
    v6 = *(code **)(*a0 + 0x2c);
    v5 = 1;
  }
  (*v6)(a0,0x83,v7,v5);
  if (v11 == *v1)
    return;
  __stack_chk_fail(); // no-return
}


// Function: CCanBenzHz::SendEQData @ 0x169d60
void CCanBenzHz::SendEQData(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0x84,&v1,2,a0);
  _Z5Sleepi(0x32);
  return;
}


// Function: CCanBenzHz::SendEQInfo @ 0x169d80
void CCanBenzHz::SendEQInfo(unsigned int a0,unsigned int a1)
{
  uint4 v1; // r0
  uint4 v2; // r0
  uint4 v3; // r0
  uint4 v4; // r0
  unsigned long long v5;
  
  v5 = _Z12GetTickCountv(a0,a1);
  v1 = (uint4)v5;
  v5 = _Z10Can_GetVolv((int4)((uint8)v5 >> 0x20));
  v2 = (uint4)v5;
  v5 = _Z10Can_GetBalv((int4)((uint8)v5 >> 0x20));
  v3 = (uint4)v5;
  v4 = _Z10Can_GetFadv((int4)((uint8)v5 >> 0x20));
  if (dat_25ae14 != v2) {
    dat_25bd2c = 1;
    dat_25ae14 = v2;
    dat_25bd28 = v1;
    _ZN10CCanBenzHz10SendEQDataEhh(a0,1,v2 & 0xff);
  }
  if (dat_25ae18 != v3) {
    dat_25bd2c = 1;
    dat_25ae18 = v3;
    dat_25bd28 = v1;
    _ZN10CCanBenzHz10SendEQDataEhh(a0,4,v3 & 0xff);
  }
  if (dat_25ae1c != v4) {
    dat_25bd2c = 1;
    dat_25ae1c = v4;
    dat_25bd28 = v1;
    _ZN10CCanBenzHz10SendEQDataEhh(a0,5,v4 & 0xff);
  }
  if ((dat_25bd2c) && (dat_25bd28 + 3000 < v1)) {
    dat_25bd2c = 0;
    _ZN10CCanBenzHz10SendEQDataEhh(a0,0,0); // tail-call
    return;
  }
  return;
}


// Function: CCanBenzHz::Query @ 0x169e44
void CCanBenzHz::Query(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0x90,&v1,2,a0);
  return;
}


// Function: CCanBenzHz::QueryEps @ 0x169e5c
void CCanBenzHz::QueryEps(void *a0)
{
  uint4 v1; // r0
  unsigned long long v2;
  
  v2 = _Z16Can_IsAvmCamModev();
  if ((((int4)v2) && (v1 = _Z12GetTickCountv((int4)v2,(int4)((uint8)v2 >> 0x20)), ((int4 *)a0)[0x112] + 400U < v1)) && (((int4 *)a0)[0x113] + 300U < v1)) {
    ((uint4 *)a0)[0x113] = v1;
    _ZN10CCanBenzHz5QueryEhh(a0,0x24,0); // tail-call
    return;
  }
  return;
}


// Function: CCanBenzHz::SendSourceInfo @ 0x169e96
unsigned int CCanBenzHz::SendSourceInfo(void *a0)
{
  int4 v1; // r1
  
  __aeabi_uidivmod(((unsigned int *)a0)[0x3c6],3);
  if (v1 != 1) { // branch-flip
    if (v1 != 2) // branch-flip
      _ZN10CCanBenzHz11SendSrcInfoEv(a0);
    else {
      _ZN10CCanBenzHz10SendEQInfoEv();
    }
  }
  else {
    _ZN10CCanBenzHz13SendPhoneInfoEv(a0);
  }
  ((int4 *)a0)[0x3c6] = ((int4 *)a0)[0x3c6] + 1;
  _ZN10CCanBenzHz8QueryEpsEv(a0);
  return 0;
}

