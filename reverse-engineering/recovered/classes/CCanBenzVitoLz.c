// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanBenzVitoLz::CCanBenzVitoLz @ 0x1e43b0
unsigned int * CCanBenzVitoLz::CCanBenzVitoLz(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x251390;
  _ZN4CCan10SetCanTypeEj(a0,0x180);
  a0[0x3ca] = 0;
  memset(&a0[0x3cb],0,8);
  memset(&a0[0x3c6],0,0xc);
  memset(&a0[0x3c9],0,3);
  *(char *)&a0[0x3cd] = 0;
  a0[0x10b] = 1;
  a0[0x109] = 1;
  a0[0x108] = 1;
  a0[0x3ce] = 0;
  return a0;
}


// Function: CCanBenzVitoLz::TimeSet @ 0x1e4bec
void CCanBenzVitoLz::TimeSet(int4 *a0,unsigned int a1,char a2,char a3,char a4,char a5,char a6)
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
  (**(code **)(*a0 + 0x2c))(a0,0xc6,v1,6);
  return;
}


// Function: CCanBenzVitoLz::CarSet @ 0x1e4bd4
void CCanBenzVitoLz::CarSet(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0xc6,&v1,2,a0);
  return;
}


// Function: CCanBenzVitoLz::Query @ 0x1e4b44
void CCanBenzVitoLz::Query(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0x90,&v1,2,a0);
  return;
}


// Function: CCanBenzVitoLz::QueryEps @ 0x1e4b5c
void CCanBenzVitoLz::QueryEps(void *a0)
{
  uint4 v1; // r0
  unsigned long long v2;
  
  v2 = _Z16Can_IsAvmCamModev();
  if ((((int4)v2) && (v1 = _Z12GetTickCountv((int4)v2,(int4)((uint8)v2 >> 0x20)), ((int4 *)a0)[0x112] + 400U < v1)) && (((int4 *)a0)[0x113] + 300U < v1)) {
    ((uint4 *)a0)[0x113] = v1;
    _ZN14CCanBenzVitoLz5QueryEhh(a0,0x24,0); // tail-call
    return;
  }
  return;
}


// Function: CCanBenzVitoLz::SendSourceInfo @ 0x1e4b96
unsigned int CCanBenzVitoLz::SendSourceInfo(void *a0)
{
  int4 v1; // r1
  
  __aeabi_uidivmod(((unsigned int *)a0)[0x3ca],3);
  if (v1) { // branch-flip
    if (v1 == 1)
      _ZN14CCanBenzVitoLz13SendPhoneInfoEv(a0);
  }
  else {
    _ZN14CCanBenzVitoLz11SendSrcInfoEv(a0);
  }
  ((int4 *)a0)[0x3ca] = ((int4 *)a0)[0x3ca] + 1;
  _ZN14CCanBenzVitoLz8QueryEpsEv(a0);
  _ZN14CCanBenzVitoLz8DealTimeEv(a0);
  return 0;
}


// Function: CCanBenzVitoLz::Start @ 0x1e4302
unsigned int CCanBenzVitoLz::Start(int4 *a0)
{
  (**(code **)(*a0 + 0x18))();
  return 0;
}


// Function: CCanBenzVitoLz::Stop @ 0x1e4310
unsigned int CCanBenzVitoLz::Stop(int4 *a0)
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


// Function: CCanBenzVitoLz::~CCanBenzVitoLz @ 0x1e4380
unsigned int * CCanBenzVitoLz::~CCanBenzVitoLz(unsigned int *a0)
{
  *a0 = 0x251390;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanBenzVitoLz::~CCanBenzVitoLz @ 0x1e439c
unsigned int CCanBenzVitoLz::~CCanBenzVitoLz(unsigned int a0)
{
  _ZN14CCanBenzVitoLzD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanBenzVitoLz::DealCmd @ 0x1e4418
void CCanBenzVitoLz::DealCmd(unsigned int a0,unsigned int a1) // return-dupe
{
  unsigned int v1;
  
  switch(a1) {
    case 0x10:
      v1 = 0x1003a;
      break;
    case 0x11:
      v1 = 0x1002d;
      break;
    case 0x12:
    case 0x2d:
    case 0x31:
      v1 = 0x10044;
      break;
    case 0x13:
    case 0x2c:
    case 0x30:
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
    case 0x2a:
    case 0x50:
      v1 = 0x10003;
      break;
    case 0x27:
    case 0x51:
      v1 = 0x10004;
      break;
    case 0x29:
      v1 = 0x10016;
      break;
    case 0x2b:
      v1 = 0x1001c;
      break;
    case 0x2e:
      v1 = 0x1005a;
      break;
    case 0x2f:
      v1 = 0x10059;
      break;
    case 0x52:
      _Z14Can_TurnToModei(0x14); // tail-call
      return;
    
  }
  _ZN4CCan15HandleKeyDirectEi(a0,v1); // tail-call
  return;
}


// Function: CCanBenzVitoLz::Temp2Str @ 0x1e4508
void CCanBenzVitoLz::Temp2Str(void *a0,int4 a1)
{
  int4 v1;
  unsigned int v2; // r1
  int4 v3; // r4
  int4 v4; // r5
  float8 v5; // d7
  
  if (a1) { // branch-flip
    v3 = (int4)a0 + 0x1fc;
    v4 = ((int4 *)a0)[0x77];
  }
  else {
    v4 = ((int4 *)a0)[0x78];
    v3 = (int4)a0 + 0x204;
  }
  if (v4) { // branch-flip
    if (v4 != 0xff) { // branch-flip
      if (v4 <= 0x40) {
        if (_Z6GetYw3v()) { // branch-flip
          v1 = 0x1e4568;
          v5 = (float8)(int8)v4 * 0.5 * 1.8 + 32.0;
        }
        else {
          v5 = (float8)(int8)v4 * 0.5;
          v1 = 0x1e4576;
        }
        sprintf(v3,&((char *)0x47b46)[v1],SUB84(v5,0),(int4)(((union { double from; unsigned long long to; }){ .from = v5 }).to >> 0x20));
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
  strcpy(v3,v2);
  return;
}


// Function: CCanBenzVitoLz::DealAC @ 0x1e45b0
unsigned int CCanBenzVitoLz::DealAC(void *a0,uint1 *a1) // return-dupe x2
{
  uint4 v1; // r6
  
  if (!memcmp(a1,(void *)((int4)a0 + 0xf2c),4))
    return 0;
  memcpy((void *)((int4)a0 + 0xf2c),a1,4);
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
  ((uint4 *)a0)[0x77] = (uint4)a1[2];
  ((uint4 *)a0)[0x78] = (uint4)a1[3];
  _ZN14CCanBenzVitoLz8Temp2StrEi(a0,1);
  _ZN14CCanBenzVitoLz8Temp2StrEi(a0,0);
  if (!((int4 *)a0)[0x62])
    v1 = 0;
  if (v1) {
    _ZN4CCan8HandleACEv(a0);
    return 0;
  }
  return 0;
}


// Function: CCanBenzVitoLz::DealBaseInfo @ 0x1e4692
void CCanBenzVitoLz::DealBaseInfo(void *a0,uint1 *a1,unsigned int a2,unsigned int a3)
{
  uint1 v1;
  uint1 v2;
  uint1 v3; // r3
  
  ((char *)a0)[0x438] = 1;
  ((char *)a0)[0x439] = 1;
  v2 = ((uint1 *)a0)[0xf34];
  ((uint1 *)a0)[0x43b] = (uint1)(((uint4)*a1 << 0x1e) >> 0x1f);
  ((uint1 *)a0)[0x43a] = (uint1)(((uint4)*a1 << 0x1f) >> 0x1f);
  ((uint1 *)a0)[0x43c] = (uint1)(((uint4)*a1 << 0x1d) >> 0x1f);
  ((uint1 *)a0)[0x43d] = (uint1)(((uint4)*a1 << 0x1c) >> 0x1f);
  ((uint1 *)a0)[0x43e] = (uint1)(((uint4)*a1 << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0x43f] = (uint1)(((uint4)*a1 << 0x1a) >> 0x1f);
  v1 = *a1;
  v3 = v1 & 0x3f;
  if ((v2 != v3) && (((uint1 *)a0)[0xf34] = v3, v1 & 0x3f))
    _ZN4CCan7GotoWinEi(a0,0x80,v2,v3,a3);
  ((char *)a0)[0xf24] = 1;
  ((char *)a0)[0xf25] = 1;
  ((uint1 *)a0)[0xf26] = a1[1] >> 7;
  return;
}


// Function: CCanBenzVitoLz::DealEPS @ 0x1e470e
void CCanBenzVitoLz::DealEPS(void *a0,uint1 *a1,unsigned int a2,unsigned int a3) // return-dupe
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
    if (-0x32 <= ((int2 *)a0)[0x221]) goto label_1e474c;
    v4 = 0xffce;
  }
  ((unsigned short *)a0)[0x221] = v4;
label_1e474c:
  v2 = __aeabi_idiv(((int2 *)a0)[0x221] * 0x438,0x32,v3,0x438,a3);
  ((int2 *)a0)[0x221] = v2;
  if (v2 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v2;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanBenzVitoLz::DealSet @ 0x1e4778
void CCanBenzVitoLz::DealSet(void *a0,char *a1)
{
  ((char *)a0)[0xf18] = 1;
  ((char *)a0)[0xf19] = 1;
  ((char *)a0)[0xf1a] = *a1;
  ((char *)a0)[0xf1b] = a1[1];
  ((char *)a0)[0xf1c] = a1[2];
  ((char *)a0)[0xf1d] = a1[3];
  ((char *)a0)[0xf1e] = a1[4];
  ((char *)a0)[0xf1f] = a1[5];
  ((char *)a0)[0xf20] = a1[6];
  ((char *)a0)[0xf21] = a1[7];
  ((char *)a0)[0xf22] = a1[8];
  ((char *)a0)[0xf23] = a1[9];
  return;
}


// Function: CCanBenzVitoLz::CalcRadar @ 0x1e47c0
char CCanBenzVitoLz::CalcRadar(unsigned int a0,int4 a1,unsigned int a2,unsigned int a3)
{
  return __aeabi_idiv(a1 * 10,7,a2,a3,a3);
}


// Function: CCanBenzVitoLz::DealRadar @ 0x1e47d0
void CCanBenzVitoLz::DealRadar(void *a0,char *a1,int4 a2)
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
  v2[2] = _ZN14CCanBenzVitoLz9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[1];
  v2[3] = _ZN14CCanBenzVitoLz9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[2];
  v2[4] = _ZN14CCanBenzVitoLz9CalcRadarEh(a0,(uint1)v1);
  v3 = _ZN14CCanBenzVitoLz9CalcRadarEh(a0,(uint1)a1[3]);
  v2[5] = (int4)v3;
  v2[6] = _Z12GetTickCountv((int4)v3,(int4)((uint8)v3 >> 0x20));
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanBenzVitoLz::DealSpeedInfo @ 0x1e4820
void CCanBenzVitoLz::DealSpeedInfo(void *a0,uint1 *a1)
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


// Function: CCanBenzVitoLz::HandleCanCmd @ 0x1e4898
unsigned int CCanBenzVitoLz::HandleCanCmd(unsigned int a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x7
{
  uint1 v1;
  int4 v2; // r1
  unsigned int v3; // r2
  
  v2 = (int4)a1 + 3;
  v1 = ((uint1 *)a1)[1];
  if (v1 == 0x21) {
    _ZN14CCanBenzVitoLz6DealACEPh(a0,v2,a1,0x21,a3);
    return 0;
  }
  if (v1 <= 0x21) {
    if (v1 != 4) { // branch-flip
      if (v1 != 5) {
        if (v1 != 1)
          return 0;
        _ZN14CCanBenzVitoLz7DealCmdEh(a0,(uint1)((char *)a1)[3]);
        return 0;
      }
      v3 = 1;
    }
    else {
      v3 = 0;
    }
    _ZN14CCanBenzVitoLz9DealRadarEPhi(a0,v2,v3);
    return 0;
  }
  if (v1 == 0x24) {
    _ZN14CCanBenzVitoLz7DealEPSEPh();
    return 0;
  }
  if (v1 <= 0x24) {
    if (v1 != 0x22)
      return 0;
    _ZN14CCanBenzVitoLz12DealBaseInfoEPh(a0,v2,0x22);
    return 0;
  }
  if (v1 == 0x26) {
    _ZN14CCanBenzVitoLz13DealSpeedInfoEPh(a0,v2);
    return 0;
  }
  if (v1 != 0x38)
    return 0;
  _ZN14CCanBenzVitoLz7DealSetEPh(a0,v2);
  return 0;
}


// Function: CCanBenzVitoLz::SendSrcInfo @ 0x1e4900
void CCanBenzVitoLz::SendSrcInfo(int4 *a0)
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


// Function: CCanBenzVitoLz::SendPhoneInfo @ 0x1e4a3c
void CCanBenzVitoLz::SendPhoneInfo(int4 *a0)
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


// Function: CCanBenzVitoLz::DealTime @ 0x1e4adc
void CCanBenzVitoLz::DealTime(int4 *a0,unsigned int a1) // return-dupe
{
  char v1 [4]; // stack - 0x28
  char v2 [20];
  unsigned long long v3;
  char v4; // stack - 0x24
  char v5; // stack - 0x23
  
  v3 = _Z12GetTickCountv(a0,a1);
  if ((uint4)v3 < a0[0x3ce] + 800U)
    return;
  a0[0x3ce] = _Z12GetTickCountv((uint4)v3,(int4)((uint8)v3 >> 0x20));
  memset(v2,0,0x10);
  _Z12GetLocalTimeP11_SYSTEMTIME(v2);
  v1[0] = 3;
  v4 = 0;
  v5 = 0;
  (**(code **)(*a0 + 0x2c))(a0,0xc6,v1,6);
  return;
}

