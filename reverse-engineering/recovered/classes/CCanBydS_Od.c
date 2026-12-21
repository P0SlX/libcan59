// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanBydS_Od::CCanBydS_Od @ 0x199e68
unsigned int * CCanBydS_Od::CCanBydS_Od(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x24d5b0;
  _ZN4CCan10SetCanTypeEj(a0,0xd3);
  a0[0x109] = 1;
  a0[0x3c6] = 0;
  *(char *)&a0[0x3c9] = 0;
  a0[0x108] = 1;
  a0[0x10b] = 1;
  memset(&a0[0x3c7],0,8);
  return a0;
}


// Function: CCanBydS_Od::Start @ 0x199dbc
unsigned int CCanBydS_Od::Start(int4 *a0)
{
  (**(code **)(*a0 + 0x18))();
  return 0;
}


// Function: CCanBydS_Od::Stop @ 0x199dc8
unsigned int CCanBydS_Od::Stop(int4 *a0)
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


// Function: CCanBydS_Od::~CCanBydS_Od @ 0x199e38
unsigned int * CCanBydS_Od::~CCanBydS_Od(unsigned int *a0)
{
  *a0 = 0x24d5b0;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanBydS_Od::~CCanBydS_Od @ 0x199e54
unsigned int CCanBydS_Od::~CCanBydS_Od(unsigned int a0)
{
  _ZN11CCanBydS_OdD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanBydS_Od::DealCmd @ 0x199eb0
void CCanBydS_Od::DealCmd(unsigned int a0,uint4 a1)
{
  unsigned int v1; // r1
  
  if (a1 != 0x16) { // branch-flip
    if (0x17 <= a1) { // branch-flip
      if (a1 != 0x51) { // branch-flip
        if (0x52 <= a1) { // branch-flip
          if (a1 != 0x52) { // branch-flip
            if (a1 != 0x53)
              return;
            v1 = 0x10047;
          }
          else {
            v1 = 0x10005;
          }
        }
        else if (a1 != 0x17) { // branch-flip
          if (a1 != 0x50)
            return;
          v1 = 0x10003;
        }
        else {
          v1 = 0x10054;
        }
      }
      else {
        v1 = 0x10004;
      }
    }
    else if (a1 != 0x13) { // branch-flip
      if (0x14 <= a1) { // branch-flip
        if (a1 != 0x14) { // branch-flip
          if (a1 != 0x15)
            return;
          v1 = 0x10002;
        }
        else {
          v1 = 0x10001;
        }
      }
      else {
        if (a1 != 0x12)
          return;
        v1 = 0x10044;
      }
    }
    else {
      v1 = 0x10043;
    }
  }
  else {
    v1 = 0x10000;
  }
  _ZN4CCan15HandleKeyDirectEi(a0,v1); // tail-call
  return;
}


// Function: CCanBydS_Od::_Temp2Str @ 0x199f38
unsigned int CCanBydS_Od::_Temp2Str(void *a0,int4 a1,unsigned int a2,unsigned int a3)
{
  char *v1; // r0
  char *v2; // r1
  int4 v3; // r2
  
  if (a1) { // branch-flip
    v1 = &((char *)a0)[0x1fc];
    v3 = ((int4 *)a0)[0x77];
  }
  else {
    v3 = ((int4 *)a0)[0x78];
    v1 = &((char *)a0)[0x204];
  }
  if (v3) { // branch-flip
    if (v3 != 0xff) {
      if (0x23 <= (uint4)(v3 - 0x1eU))
        return 0;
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


// Function: CCanBydS_Od::DealAC @ 0x199f9c
unsigned int CCanBydS_Od::DealAC(void *a0,uint1 *a1) // return-dupe
{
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
  ((uint4 *)a0)[0x75] = a1[1] & 0xf;
  ((uint4 *)a0)[0x77] = (uint4)a1[2];
  ((uint4 *)a0)[0x78] = (uint4)a1[3];
  _ZN11CCanBydS_Od9_Temp2StrEi(a0);
  _ZN11CCanBydS_Od9_Temp2StrEi(a0,0);
  if (!memcmp(a1,(void *)((int4)a0 + 0xf1c),5))
    return 0;
  memcpy((void *)((int4)a0 + 0xf1c),a1,5);
  _ZN4CCan8HandleACEv(a0);
  return 0;
}


// Function: CCanBydS_Od::dealDoor @ 0x19a068
void CCanBydS_Od::dealDoor(void *a0,uint1 *a1,unsigned int a2,unsigned int a3)
{
  uint1 v1;
  
  memset((void *)((int4)a0 + 0x438),0,8);
  ((char *)a0)[0x439] = 1;
  ((char *)a0)[0x438] = 1;
  v1 = ((uint1 *)a0)[0xf24];
  ((uint1 *)a0)[0x43f] = (uint1)(((uint4)*a1 << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0x43e] = (uint1)(((uint4)*a1 << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0x43d] = (uint1)(((uint4)*a1 << 0x1c) >> 0x1f);
  ((uint1 *)a0)[0x43c] = (uint1)(((uint4)*a1 << 0x1d) >> 0x1f);
  ((uint1 *)a0)[0x43b] = (uint1)(((uint4)*a1 << 0x1e) >> 0x1f);
  ((uint1 *)a0)[0x43a] = (uint1)(((uint4)*a1 << 0x1f) >> 0x1f);
  if (v1 != *a1) {
    ((uint1 *)a0)[0xf24] = *a1 & 0x3f;
    _ZN4CCan7GotoWinEi(a0,0x80,v1,a3); // tail-call
    return;
  }
  return;
}


// Function: CCanBydS_Od::CalcRadar @ 0x19a0e0
unsigned int CCanBydS_Od::CalcRadar(unsigned int a0,int4 a1) // return-dupe
{
  if (3 < (a1 - 1U & 0xffU))
    return 0;
  if (a1 == 1)
    return 1;
  if (a1 == 2)
    return 3;
  if (a1 == 3)
    return 6;
  return 9;
}


// Function: CCanBydS_Od::DealRadar @ 0x19a106
void CCanBydS_Od::DealRadar(void *a0,char *a1,int4 a2)
{
  char v1;
  unsigned int *v2; // r4
  unsigned long long v3;
  
  v2 = &((unsigned int *)a0)[0xb7];
  if (!a2)
    v2 = &((unsigned int *)a0)[0xbe];
  memset(v2,0,0x1c);
  v2[1] = 1;
  *v2 = 1;
  v1 = *a1;
  v2[2] = _ZN11CCanBydS_Od9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[1];
  v2[3] = _ZN11CCanBydS_Od9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[2];
  v2[4] = _ZN11CCanBydS_Od9CalcRadarEh(a0,(uint1)v1);
  v3 = _ZN11CCanBydS_Od9CalcRadarEh(a0,(uint1)a1[3]);
  v2[5] = (int4)v3;
  v2[6] = _Z12GetTickCountv((int4)v3,(int4)((uint8)v3 >> 0x20));
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanBydS_Od::SendSrcInfo @ 0x19a160
void CCanBydS_Od::SendSrcInfo(int4 *a0)
{
  uint1 v1;
  char v10; // stack - 0x1d
  char v11; // stack - 0x1c
  int4 v12; // stack - 0x14
  int4 *v2;
  int4 v3; // r0
  int4 v4;
  char v5; // stack - 0x24
  uint1 v6; // stack - 0x22
  char v7; // stack - 0x21
  char v8; // stack - 0x20
  char v9; // stack - 0x1f
  
  v2 = dat_252818;
  v12 = *dat_252818;
  memset(&v4,0xff,10);
  v3 = _Z13Can_GetUIModev();
  switch(v3) {
    case 1:
      v5 = 1;
      _ZN4CCan12GetRadioInfoEv(a0);
      v1 = *(uint1 *)&a0[0x32a];
      if (4 <= v1) // branch-flip
        v6 = v1 - 3 | 0x20;
      else if (v1 != 3) // branch-flip
        v6 = v1 + 1 | 0x10;
      else {
        v6 = 0x13;
      }
      v8 = (char)a0[0x32b];
      v9 = ((char *)a0)[0xca9];
      v7 = (char)((uint4)a0[0x32b] >> 8);
      break;
    case 2:
    case 3:
    case 4:
      v5 = 4;
      if ((v3 != 3) && (v5 = 2, v3 == 4))
        v5 = 3;
      _ZN4CCan12GetMediaInfoEv(a0);
      if (a0[0x1ef]) {
        v8 = (char)*(unsigned short *)&a0[0x1f0];
        v7 = (char)((uint2)*(unsigned short *)&a0[0x1f0] >> 8);
      }
      if (a0[0x1f1]) { // branch-flip
        v10 = ((char *)a0)[0x7c9];
        v11 = ((char *)a0)[0x7ca];
      }
      else {
        v10 = 0;
        v11 = 0;
      }
      break;
    default:
      v5 = 0xf;
      break;
    case 6:
    case 10:
      v5 = 10;
      break;
    case 7:
    case 8:
      v5 = 7;
      break;
    case 0x11:
      v5 = 0;
    
  }
  (**(code **)(*a0 + 0x2c))(a0,0x82,&v5,9);
  if (v12 == *v2)
    return;
  __stack_chk_fail(); // no-return
}


// Function: CCanBydS_Od::SendPhoneInfo @ 0x19a260
void CCanBydS_Od::SendPhoneInfo(int4 *a0)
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


// Function: CCanBydS_Od::SendSourceInfo @ 0x19a300
unsigned int CCanBydS_Od::SendSourceInfo(void *a0)
{
  int4 v1; // r1
  
  __aeabi_uidivmod(((unsigned int *)a0)[0x3c6],3);
  if (v1) { // branch-flip
    if (v1 == 1)
      _ZN11CCanBydS_Od13SendPhoneInfoEv(a0);
  }
  else {
    _ZN11CCanBydS_Od11SendSrcInfoEv(a0);
  }
  ((int4 *)a0)[0x3c6] = ((int4 *)a0)[0x3c6] + 1;
  return 0;
}


// Function: CCanBydS_Od::DealEPS @ 0x19a332
void CCanBydS_Od::DealEPS(void *a0,uint1 *a1,unsigned int a2,unsigned int a3) // return-dupe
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
    if (-0x32 <= ((int2 *)a0)[0x221]) goto label_19a370;
    v4 = 0xffce;
  }
  ((unsigned short *)a0)[0x221] = v4;
label_19a370:
  v2 = __aeabi_idiv(((int2 *)a0)[0x221] * 0x438,0x32,v3,0x438,a3);
  ((int2 *)a0)[0x221] = v2;
  if (v2 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v2;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanBydS_Od::HandleCanCmd @ 0x19a39c
unsigned int CCanBydS_Od::HandleCanCmd(unsigned int a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x5
{
  uint1 v1;
  int4 v2; // r1
  unsigned int v3; // r2
  
  v2 = (int4)a1 + 3;
  v1 = ((uint1 *)a1)[1];
  if (v1 == 0x22) {
    _ZN11CCanBydS_Od8dealDoorEPh(a0,v2,a1,0x22,a3);
    return 0;
  }
  if (0x22 < v1) {
    if (v1 == 0x24) {
      _ZN11CCanBydS_Od7DealEPSEPh();
      return 0;
    }
    if (0x24 <= v1) { // branch-flip
      if (v1 != 0x25)
        return 0;
      v3 = 0;
    }
    else {
      v3 = 1;
    }
    _ZN11CCanBydS_Od9DealRadarEPhi(a0,v2,v3);
    return 0;
  }
  if (v1 == 1) {
    _ZN11CCanBydS_Od7DealCmdEh(a0,(uint1)((char *)a1)[3]);
    return 0;
  }
  if (v1 != 0x21)
    return 0;
  _ZN11CCanBydS_Od6DealACEPh(a0,v2);
  return 0;
}

