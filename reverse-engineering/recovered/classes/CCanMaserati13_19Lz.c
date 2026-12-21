// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanMaserati13_19Lz::CCanMaserati13_19Lz @ 0x1e2e40
unsigned int * CCanMaserati13_19Lz::CCanMaserati13_19Lz(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x2512d0;
  _ZN4CCan10SetCanTypeEj(a0,0x17e);
  _ZN4CCan13SetSubTypeMaxEj(a0,1);
  a0[0x10b] = 1;
  memset((void *)((int4)a0 + 0xf53),0,8);
  ((char *)a0)[0xf5b] = 0;
  memset(&a0[0x3c6],0,0x3b);
  a0[0x3d7] = 0;
  a0[0x3d8] = 0;
  a0[0x3d9] = 0;
  return a0;
}


// Function: CCanMaserati13_19Lz::TimeSet @ 0x1e3814
void CCanMaserati13_19Lz::TimeSet(int4 *a0,unsigned int a1,char a2,char a3,char a4,char a5,char a6)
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


// Function: CCanMaserati13_19Lz::AmpSet @ 0x1e3848
void CCanMaserati13_19Lz::AmpSet(int4 *a0,unsigned int a1,char a2,char a3,char a4,char a5,char a6,char a7)
{
  char v1 [3]; // stack - 0x10
  char v2; // stack - 0xd
  char v3; // stack - 0x9
  unsigned int v4; // stack - 0xc
  
  v1[1] = a2;
  v1[0] = (char)a1;
  v1[2] = a3;
  v2 = a4;
  v4 = CONCAT11(a6,a5);
  v3 = (char)((uint4)a1 >> 0x18);
  v4 = CONCAT12(a7,v4);
  (**(code **)(*a0 + 0x2c))(a0,199,v1,7);
  return;
}


// Function: CCanMaserati13_19Lz::CarSet @ 0x1e3884
void CCanMaserati13_19Lz::CarSet(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0xc6,a1,a2,a3);
  return;
}


// Function: CCanMaserati13_19Lz::Query @ 0x1e37d2
void CCanMaserati13_19Lz::Query(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x30))(a0,0xff,a1,*(code **)(*a0 + 0x30),a3);
  return;
}


// Function: CCanMaserati13_19Lz::Stop @ 0x1e2e0c
unsigned int CCanMaserati13_19Lz::Stop(void)
{
  return 0;
}


// Function: CCanMaserati13_19Lz::~CCanMaserati13_19Lz @ 0x1e2e10
unsigned int * CCanMaserati13_19Lz::~CCanMaserati13_19Lz(unsigned int *a0)
{
  *a0 = 0x2512d0;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanMaserati13_19Lz::~CCanMaserati13_19Lz @ 0x1e2e2c
unsigned int CCanMaserati13_19Lz::~CCanMaserati13_19Lz(unsigned int a0)
{
  _ZN19CCanMaserati13_19LzD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanMaserati13_19Lz::DealKey @ 0x1e2ea0
void CCanMaserati13_19Lz::DealKey(unsigned int a0,unsigned int a1,int4 a2) // return-dupe x6
{
  unsigned int v1; // r1
  
  switch(a1) {
    case 0x11:
      if (!a2)
        return;
label_1e2f0c:
      v1 = 0x10001;
      break;
    case 0x12:
      if (!a2)
        return;
label_1e2f12:
      v1 = 0x10002;
      break;
    case 0x13:
      v1 = 0x10059;
      if (!a2)
        return;
      break;
    case 0x14:
      v1 = 0x1005a;
      if (!a2)
        return;
      break;
    default:
      if (a2 != 1) {
        _ZN4CCan10DealVolKeyEiiii(a0,1,2,a1,a2 == 2,a1,a2);
        return;
      }
      switch(a1) {
        case 1:
          goto label_1e2f0c;
        case 2:
          goto label_1e2f12;
        case 3:
          v1 = 0x10044;
          break;
        case 4:
          v1 = 0x10043;
          break;
        case 5:
          v1 = 0x10005;
          break;
        case 6:
          v1 = 0x10000;
          break;
        case 7:
        case 8:
          v1 = 0x10003;
          break;
        case 9:
          v1 = 0x10004;
          break;
        case 10:
          v1 = 0x1003f;
          break;
        case 0xb:
          v1 = 0x1003e;
          break;
        case 0xc:
          v1 = 0x10047;
          break;
        case 0xd:
          v1 = 0x10029;
          break;
        default:
          return;
        case 0x10:
          v1 = 0x10023;
          break;
        case 0x18:
          v1 = 0x10014;
          break;
        case 0x19:
          v1 = 0x10054;
          break;
        case 0x1c:
          v1 = 0x10019;
        
      }
    
  }
  _ZN4CCan15HandleKeyDirectEi(a0,v1); // tail-call
  return;
}


// Function: CCanMaserati13_19Lz::Temp2Str @ 0x1e2fa4
void CCanMaserati13_19Lz::Temp2Str(void *a0,int4 a1)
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
  if (v3 != 0x7f) { // branch-flip
    if (v3 != 0xff) { // branch-flip
      if (v3) {
        sprintf(v1,0x22c0bc,SUB84((float8)(int8)v3 * 0.5,0),(int4)(((union { double from; unsigned long long to; }){ .from = (float8)(int8)v3 * 0.5 }).to >> 0x20));
        return;
      }
      v2 = 0x22c0a5;
    }
    else {
      v2 = 0x22c0a8;
    }
  }
  else {
    v2 = 0x24079b;
  }
  strcpy(v1,v2);
  return;
}


// Function: CCanMaserati13_19Lz::TempR2Str @ 0x1e3004
void CCanMaserati13_19Lz::TempR2Str(void *a0,int4 a1)
{
  int4 v1; // r0
  unsigned int v2; // r1
  int4 v3; // r2
  
  if (a1) { // branch-flip
    v1 = (int4)a0 + 0x244;
    v3 = ((int4 *)a0)[0x90];
  }
  else {
    v3 = ((int4 *)a0)[0xa9];
    v1 = (int4)a0 + 0x2a8;
  }
  if (v3 != 0x7f) { // branch-flip
    if (v3 != 0xff) { // branch-flip
      if (v3) {
        sprintf(v1,0x22c0bc,SUB84((float8)(int8)v3 * 0.5,0),(int4)(((union { double from; unsigned long long to; }){ .from = (float8)(int8)v3 * 0.5 }).to >> 0x20));
        return;
      }
      v2 = 0x22c0a5;
    }
    else {
      v2 = 0x22c0a8;
    }
  }
  else {
    v2 = 0x24079b;
  }
  strcpy(v1,v2);
  return;
}


// Function: CCanMaserati13_19Lz::DealAC @ 0x1e3064
unsigned int CCanMaserati13_19Lz::DealAC(void *a0,uint1 *a1) // return-dupe
{
  uint1 v1;
  
  memset((void *)((int4)a0 + 0x184),0,0x158);
  ((unsigned int *)a0)[0x61] = 1;
  ((uint4 *)a0)[0x62] = (uint4)(*a1 >> 7);
  ((uint4 *)a0)[99] = (*a1 & 0x7f) >> 6;
  ((int4 *)a0)[100] = ((int4)((uint4)*a1 << 0x1a) >> 0x1f) + 1;
  ((uint4 *)a0)[0x66] = (*a1 & 0x1f) >> 4;
  ((uint4 *)a0)[0xa5] = (*a1 & 0xf) >> 3;
  ((uint4 *)a0)[0x67] = (*a1 & 7) >> 2;
  ((uint4 *)a0)[0x6c] = (*a1 & 3) >> 1;
  ((uint4 *)a0)[0x69] = *a1 & 1;
  ((uint4 *)a0)[0x6f] = (uint4)(a1[1] >> 7);
  ((uint4 *)a0)[0x73] = (a1[1] & 0x7f) >> 6;
  ((uint4 *)a0)[0x74] = (a1[1] & 0x3f) >> 5;
  ((uint4 *)a0)[0x75] = a1[1] & 0xf;
  ((uint4 *)a0)[0x77] = (uint4)a1[2];
  ((uint4 *)a0)[0x78] = (uint4)a1[3];
  ((uint4 *)a0)[0xa1] = (uint4)(a1[4] >> 4);
  v1 = a1[4];
  a1[4] = (uint1)(v1 & 0xf);
  ((uint4 *)a0)[0x6b] = (v1 & 0xf) >> 3;
  ((uint4 *)a0)[0x68] = (a1[4] & 7) >> 2;
  ((uint4 *)a0)[0x9d] = (a1[4] & 3) >> 1;
  ((int4 *)a0)[0x84] = 1 - (a1[4] & 1);
  ((uint4 *)a0)[0x9b] = (uint4)(a1[5] >> 6);
  ((uint4 *)a0)[0x79] = (a1[5] & 0x3f) >> 4;
  ((uint4 *)a0)[0x9c] = (a1[5] & 0xf) >> 2;
  ((uint4 *)a0)[0x7a] = a1[5] & 3;
  ((uint4 *)a0)[0x8f] = (uint4)(a1[6] >> 7);
  ((uint4 *)a0)[0xac] = (a1[6] & 0x7f) >> 6;
  ((uint4 *)a0)[0xa0] = (a1[6] & 0x3f) >> 5;
  ((uint4 *)a0)[0xad] = (a1[6] & 0x1f) >> 4;
  ((uint4 *)a0)[0x6a] = (a1[6] & 0xf) >> 3;
  ((uint4 *)a0)[0xa2] = (a1[6] & 7) >> 2;
  ((uint4 *)a0)[0xa3] = (a1[6] & 3) >> 1;
  ((uint4 *)a0)[0xa4] = a1[6] & 1;
  ((uint4 *)a0)[0x90] = (uint4)a1[7];
  ((uint4 *)a0)[0xa9] = (uint4)a1[8];
  _ZN19CCanMaserati13_19Lz8Temp2StrEii(a0,1);
  _ZN19CCanMaserati13_19Lz8Temp2StrEii(a0,0,((unsigned int *)a0)[0x84]);
  _ZN19CCanMaserati13_19Lz9TempR2StrEii(a0,1,((unsigned int *)a0)[0x84]);
  _ZN19CCanMaserati13_19Lz9TempR2StrEii(a0,0,((unsigned int *)a0)[0x84]);
  ((uint4 *)a0)[0x9e] = (uint4)(a1[9] >> 7);
  ((uint4 *)a0)[0x97] = (a1[9] & 0x7f) >> 6;
  ((uint4 *)a0)[0x98] = (a1[9] & 0x3f) >> 5;
  ((uint4 *)a0)[0x65] = (a1[9] & 0x1f) >> 4;
  if (!memcmp(a1,(void *)((int4)a0 + 0xf53),6))
    return 0;
  memcpy((void *)((int4)a0 + 0xf53),a1,6);
  _ZN4CCan8HandleACEv(a0);
  return 0;
}


// Function: CCanMaserati13_19Lz::DealDoorInfo @ 0x1e3228
void CCanMaserati13_19Lz::DealDoorInfo(void *a0,uint1 *a1,unsigned int a2,unsigned int a3)
{
  uint1 v1;
  uint1 v2;
  uint1 v3; // r3
  
  memset((void *)((int4)a0 + 0x438),0,8);
  ((char *)a0)[0x439] = 1;
  ((char *)a0)[0x438] = 1;
  v2 = ((uint1 *)a0)[0xf5b];
  ((uint1 *)a0)[0x43a] = (uint1)(((uint4)*a1 << 0x19) >> 0x1f);
  ((uint1 *)a0)[0x43b] = *a1 >> 7;
  ((uint1 *)a0)[0x43c] = (uint1)(((uint4)*a1 << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0x43d] = (uint1)(((uint4)*a1 << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0x43e] = (uint1)(((uint4)*a1 << 0x1c) >> 0x1f);
  ((uint1 *)a0)[0x43f] = (uint1)(((uint4)*a1 << 0x1d) >> 0x1f);
  v1 = *a1;
  v3 = v1 & 0xfc;
  if ((v2 != v3) && (((uint1 *)a0)[0xf5b] = v3, v1 & 0xfc)) {
    _ZN4CCan7GotoWinEi(a0,0x80,v2,a3); // tail-call
    return;
  }
  return;
}


// Function: CCanMaserati13_19Lz::DealEPS @ 0x1e32a2
void CCanMaserati13_19Lz::DealEPS(void *a0,uint1 *a1) // return-dupe
{
  int2 v1; // r0
  unsigned short v2; // r3
  
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(a0,a1);
  memcpy((void *)((int4)a0 + 0x442),&a1[1],2);
  if (0 <= (int4)((uint4)*a1 << 0x1f))
    ((int2 *)a0)[0x221] = -((int2 *)a0)[0x221];
  if (0x1e1 <= ((int2 *)a0)[0x221]) // branch-flip
    v2 = 0x1e0;
  else {
    if (-0x1e0 <= ((int2 *)a0)[0x221]) goto label_1e32f2;
    v2 = 0xfe20;
  }
  ((unsigned short *)a0)[0x221] = v2;
label_1e32f2:
  v1 = __aeabi_idiv(((int2 *)a0)[0x221] * 0x438,0x1e0);
  ((int2 *)a0)[0x221] = v1;
  if (v1 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v1;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanMaserati13_19Lz::DealSetInfo @ 0x1e3320
void CCanMaserati13_19Lz::DealSetInfo(void *a0,uint1 *a1)
{
  ((char *)a0)[0xf18] = 1;
  ((char *)a0)[0xf19] = 1;
  ((uint1 *)a0)[0xf1a] = *a1 >> 7;
  ((uint1 *)a0)[0xf1b] = (uint1)(((uint4)*a1 << 0x19) >> 0x1e);
  ((uint1 *)a0)[0xf1c] = (uint1)(((uint4)*a1 << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0xf1d] = (uint1)(((uint4)*a1 << 0x1c) >> 0x1f);
  ((uint1 *)a0)[0xf1e] = (uint1)(((uint4)*a1 << 0x1d) >> 0x1f);
  ((uint1 *)a0)[0xf1f] = *a1 & 3;
  ((uint1 *)a0)[0xf20] = a1[1] >> 6;
  ((uint1 *)a0)[0xf21] = (uint1)(((uint4)a1[1] << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0xf22] = (uint1)(((uint4)a1[1] << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0xf23] = (uint1)(((uint4)a1[1] << 0x1c) >> 0x1f);
  ((uint1 *)a0)[0xf24] = (uint1)(((uint4)a1[1] << 0x1d) >> 0x1f);
  ((uint1 *)a0)[0xf25] = (uint1)(((uint4)a1[1] << 0x1e) >> 0x1f);
  ((uint1 *)a0)[0xf26] = (uint1)(((uint4)a1[1] << 0x1f) >> 0x1f);
  ((uint1 *)a0)[0xf27] = a1[2] >> 7;
  ((uint1 *)a0)[0xf28] = (uint1)(((uint4)a1[2] << 0x19) >> 0x1f);
  ((uint1 *)a0)[0xf29] = (uint1)(((uint4)a1[2] << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0xf2a] = (uint1)(((uint4)a1[2] << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0xf2b] = (uint1)(((uint4)a1[2] << 0x1c) >> 0x1f);
  ((uint1 *)a0)[0xf2c] = (uint1)(((uint4)a1[2] << 0x1d) >> 0x1f);
  ((uint1 *)a0)[0xf2d] = (uint1)(((uint4)a1[2] << 0x1e) >> 0x1f);
  ((uint1 *)a0)[0xf2e] = (uint1)(((uint4)a1[2] << 0x1f) >> 0x1f);
  ((uint1 *)a0)[0xf2f] = a1[3] >> 6;
  ((uint1 *)a0)[0xf30] = (uint1)(((uint4)a1[3] << 0x1a) >> 0x1e);
  ((uint1 *)a0)[0xf31] = (uint1)(((uint4)a1[3] << 0x1c) >> 0x1f);
  ((uint1 *)a0)[0xf32] = (uint1)(((uint4)a1[3] << 0x1d) >> 0x1f);
  ((uint1 *)a0)[0xf33] = (uint1)(((uint4)a1[3] << 0x1e) >> 0x1f);
  ((uint1 *)a0)[0xf34] = (uint1)(((uint4)a1[3] << 0x1f) >> 0x1f);
  ((uint1 *)a0)[0xf35] = a1[4];
  ((uint1 *)a0)[0xf36] = a1[5] >> 7;
  ((uint1 *)a0)[0xf37] = (uint1)(((uint4)a1[5] << 0x19) >> 0x1f);
  ((uint1 *)a0)[0xf38] = (uint1)(((uint4)a1[5] << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0xf39] = (uint1)(((uint4)a1[5] << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0xf3a] = (uint1)(((uint4)a1[5] << 0x1c) >> 0x1f);
  ((uint1 *)a0)[0xf3b] = (uint1)(((uint4)a1[5] << 0x1d) >> 0x1f);
  ((uint1 *)a0)[0xf3c] = (uint1)(((uint4)a1[5] << 0x1e) >> 0x1f);
  ((uint1 *)a0)[0xf3d] = (uint1)(((uint4)a1[5] << 0x1f) >> 0x1f);
  ((uint1 *)a0)[0xf3e] = a1[6] >> 6;
  ((uint1 *)a0)[0xf3f] = (uint1)(((uint4)a1[6] << 0x1a) >> 0x1e);
  ((uint1 *)a0)[0xf40] = (uint1)(((uint4)a1[6] << 0x1c) >> 0x1e);
  ((uint1 *)a0)[0xf41] = a1[6] & 3;
  ((uint1 *)a0)[0xf42] = a1[7] >> 6;
  ((uint1 *)a0)[0xf43] = (uint1)(((uint4)a1[7] << 0x1a) >> 0x1e);
  ((uint1 *)a0)[0xf44] = (uint1)(((uint4)a1[7] << 0x1c) >> 0x1f);
  ((uint1 *)a0)[0xf45] = (uint1)(((uint4)a1[7] << 0x1d) >> 0x1f);
  ((uint1 *)a0)[0xf46] = (uint1)(((uint4)a1[7] << 0x1e) >> 0x1f);
  ((uint1 *)a0)[0xf47] = (uint1)(((uint4)a1[7] << 0x1f) >> 0x1f);
  ((uint1 *)a0)[0xf48] = a1[8] >> 7;
  ((uint1 *)a0)[0xf49] = (uint1)(((uint4)a1[8] << 0x19) >> 0x1f);
  ((uint1 *)a0)[0xf4a] = (uint1)(((uint4)a1[8] << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0xf4b] = (uint1)(((uint4)a1[8] << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0xf4c] = (uint1)(((uint4)a1[8] << 0x1c) >> 0x1f);
  ((uint1 *)a0)[0xf4d] = (uint1)(((uint4)a1[8] << 0x1d) >> 0x1f);
  ((uint1 *)a0)[0xf4e] = a1[8] & 3;
  ((uint1 *)a0)[0xf4f] = a1[9] >> 6;
  ((uint1 *)a0)[0xf50] = (uint1)(((uint4)a1[9] << 0x1a) >> 0x1e);
  ((uint1 *)a0)[0xf51] = (uint1)(((uint4)a1[9] << 0x1c) >> 0x1f);
  ((uint1 *)a0)[0xf52] = (uint1)(((uint4)a1[9] << 0x1d) >> 0x1e);
  return;
}


// Function: CCanMaserati13_19Lz::DealMeterInfo @ 0x1e3558
void CCanMaserati13_19Lz::DealMeterInfo(void *a0,uint1 *a1) // return-dupe
{
  int4 v1; // r4
  int4 v2; // r5
  
  ((unsigned int *)a0)[5] = 1;
  ((unsigned int *)a0)[6] = 1;
  v2 = -((int4)((uint4)*a1 << 0x1a) >> 0x1f);
  ((int4 *)a0)[0x1a] = v2;
  v1 = -((int4)((uint4)*a1 << 0x1b) >> 0x1f);
  ((int4 *)a0)[0x19] = v1;
  if ((v2) && (v1)) {
    ((unsigned int *)a0)[0x22] = 1;
    ((unsigned int *)a0)[0x1a] = 0;
    ((unsigned int *)a0)[0x19] = 0;
  }
  else {
    ((unsigned int *)a0)[0x22] = 0;
  }
  ((uint4 *)a0)[0x1c] = (*a1 & 7) >> 2;
  ((uint4 *)a0)[0x1d] = (*a1 & 3) >> 1;
  ((uint4 *)a0)[10] = (uint4)a1[1];
  ((int4 *)a0)[0x15] = (uint4)a1[3] + (uint4)a1[2] * 0x100;
  ((int4 *)a0)[0xb] = (uint4)a1[5] + (uint4)a1[4] * 0x100;
  ((int4 *)a0)[0x16] = (uint4)a1[10] + ((uint4)a1[9] + ((uint4)a1[8] + (uint4)a1[7] * 0x100) * 0x100) * 0x100;
  ((unsigned int *)a0)[0x117] = 0;
  ((unsigned int *)a0)[0x114] = 1;
  ((unsigned int *)a0)[0x115] = 1;
  ((int4 *)a0)[0x116] = (uint4)a1[6] * 5 + -400;
  if (a1[6])
    return;
  ((unsigned int *)a0)[0x116] = 0xfffffc18;
  return;
}


// Function: CCanMaserati13_19Lz::DealVer @ 0x1e35ee
void CCanMaserati13_19Lz::DealVer(void *a0,char *a1)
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


// Function: CCanMaserati13_19Lz::HandleCanCmd @ 0x1e3626
unsigned int CCanMaserati13_19Lz::HandleCanCmd(void *a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x8
{
  uint1 v1;
  
  ((uint4 *)a0)[0x3bf] = (uint4)((uint1 *)a1)[2];
  v1 = ((uint1 *)a1)[1];
  if (v1 == 10) {
    _ZN19CCanMaserati13_19Lz7DealEPSEPh(a0,(int4)a1 + 3,a2,10,a3);
    return 0;
  }
  if (10 < v1) {
    if (v1 == 0x38) {
      _ZN19CCanMaserati13_19Lz11DealSetInfoEPh(a0,(int4)a1 + 3);
      return 0;
    }
    if (v1 != 0x7f) {
      if (v1 != 0x35)
        return 0;
      _ZN19CCanMaserati13_19Lz13DealMeterInfoEPh(a0,(int4)a1 + 3);
      return 0;
    }
    _ZN19CCanMaserati13_19Lz7DealVerEPh(a0,(int4)a1 + 3);
    return 0;
  }
  if (v1 == 3) {
    _ZN19CCanMaserati13_19Lz6DealACEPh(a0,(int4)a1 + 3);
    return 0;
  }
  if (v1 != 6) {
    if (v1 != 2)
      return 0;
    _ZN19CCanMaserati13_19Lz7DealKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
    return 0;
  }
  _ZN19CCanMaserati13_19Lz12DealDoorInfoEPh(a0,(int4)a1 + 3);
  return 0;
}


// Function: CCanMaserati13_19Lz::SendSrc @ 0x1e3690
void CCanMaserati13_19Lz::SendSrc(int4 *a0,uint4 a1,unsigned int a2) // return-dupe, ternary
{
  unsigned int v1; // r0
  char v2; // r3
  int4 *v3; // stack - 0x18
  unsigned long long v4;
  uint4 v5; // stack - 0x14
  unsigned int v6; // stack - 0x10
  
  v3 = a0;
  v5 = a1;
  v6 = a2;
  v4 = _Z12GetTickCountv(a0,a1);
  if ((uint4)v4 <= a0[0x3d7] + 400U)
    return;
  a0[0x3d7] = (uint4)v4;
  v3 = NULL;
  v5 &= 0xffffff00;
  v1 = _Z13Can_GetUIModev((int4)((uint8)v4 >> 0x20));
  switch(v1) {
    case 1:
      v3 = (unsigned int)CONCAT31(v3._1_3_,1);
      _ZN4CCan12GetRadioInfoEv(a0);
      v2 = (4 <= *(uint1 *)&a0[0x32a]) ? 0x10 : 0; // branch-flip
      v3._0_2_ = CONCAT11(v2,(char)v3);
      v3._0_3_ = CONCAT12((char)((uint4)a0[0x32b] >> 8),(unsigned short)v3);
      v3 = (unsigned int)CONCAT13((char)a0[0x32b],(undefined3)v3);
      v5 = CONCAT31(v5._1_3_,((char *)a0)[0xca9]);
      (**(code **)(*a0 + 0x2c))(a0,0xc0,&v3,5); // return-dupe
      return;
    case 2:
      v2 = 2;
      break;
    case 3:
    case 4:
      v2 = 8;
      break;
    default:
      v3 = (unsigned int)CONCAT31(v3._1_3_,7);
      (**(code **)(*a0 + 0x2c))(a0,0xc0,&v3,5);
      return;
    
  }
  v3 = (unsigned int)CONCAT31(v3._1_3_,v2);
  _ZN4CCan12GetMediaInfoEv(a0);
  if ((*(char *)&a0[0x1ee]) && (a0[0x1ef]))
    v3._0_2_ = CONCAT11((char)*(unsigned short *)&a0[0x1f0],(char)v3);
  (**(code **)(*a0 + 0x2c))(a0,0xc0,&v3,5);
  return;
}


// Function: CCanMaserati13_19Lz::TimeSet @ 0x1e3732
void CCanMaserati13_19Lz::TimeSet(int4 *a0,unsigned int a1) // return-dupe
{
  int4 v1; // r0
  unsigned int v2; // r1
  char v3; // r3
  unsigned int v4; // stack - 0x28
  int2 v5; // stack - 0x20
  unsigned long long v6;
  unsigned short v7; // stack - 0x24
  char v8; // stack - 0x1e
  char v9; // stack - 0x1a
  
  v6 = _Z12GetTickCountv(a0,a1);
  if ((uint4)v6 < a0[0x3d9] + 800U)
    return;
  a0[0x3d9] = _Z12GetTickCountv((uint4)v6,(int4)((uint8)v6 >> 0x20));
  memset(&v5,0,0x10);
  _Z12GetLocalTimeP11_SYSTEMTIME(&v5);
  v3 = (char)v5 + '0';
  if (100 <= (uint2)(v5 - 2000U))
    v3 = '\0';
  v4._0_2_ = CONCAT11(v3,1);
  v4._0_3_ = CONCAT12(v8,(unsigned short)v4);
  v4 = CONCAT13(v9,(undefined3)v4);
  (**(code **)(*a0 + 0x2c))(a0,0xc6,&v4,6);
  v4 = 0;
  v7 = 0;
  v1 = _Z14Can_TimeFormatv(v2);
  v4._0_2_ = CONCAT11(v1 != 0,(char)v4);
  (**(code **)(*a0 + 0x2c))(a0,0xc6,&v4,6);
  return;
}


// Function: CCanMaserati13_19Lz::QueryEps @ 0x1e37e0
void CCanMaserati13_19Lz::QueryEps(void *a0)
{
  uint4 v1; // r0
  unsigned long long v2;
  
  v2 = _Z16Can_IsAvmCamModev();
  if ((((int4)v2) && (v1 = _Z12GetTickCountv((int4)v2,(int4)((uint8)v2 >> 0x20)), ((int4 *)a0)[0x112] + 0x82U < v1)) && (((int4 *)a0)[0x113] + 100U < v1)) {
    ((uint4 *)a0)[0x113] = v1;
    _ZN19CCanMaserati13_19Lz5QueryEh(a0,10); // tail-call
    return;
  }
  return;
}


// Function: CCanMaserati13_19Lz::SendCompass @ 0x1e3896
void CCanMaserati13_19Lz::SendCompass(void *a0,unsigned int a1) // ternary
{
  uint4 v1; // r0
  unsigned int v2; // r2
  
  v1 = _Z12GetTickCountv(a0,a1);
  if (((int4 *)a0)[0x3d8] + 900U < v1) {
    ((uint4 *)a0)[0x3d8] = v1;
    _Z15Can_GetNaviInfoR12Can_NaviInfo((int4)a0 + 0x7f0);
    v1 = ((uint4 *)a0)[0x200];
    if (0x10 <= v1) { // branch-flip
      if (0x3c <= v1 - 0x10) { // branch-flip
        if (0x1e <= v1 - 0x4c) { // branch-flip
          if (0x3c <= v1 - 0x6a) { // branch-flip
            if (0x1e <= v1 - 0xa6) { // branch-flip
              if (0x3c <= v1 - 0xc4) { // branch-flip
                if (0x1e <= v1 - 0x100) { // branch-flip
                  v2 = (0x3c <= v1 - 0x11e) ? 0 : 7; // branch-flip
                }
                else {
                  v2 = 6;
                }
              }
              else {
                v2 = 5;
              }
            }
            else {
              v2 = 4;
            }
          }
          else {
            v2 = 3;
          }
        }
        else {
          v2 = 2;
        }
      }
      else {
        v2 = 1;
      }
    }
    else {
      v2 = 0;
    }
    _ZN19CCanMaserati13_19Lz6CarSetEhh(a0,0x19,v2); // tail-call
    return;
  }
  return;
}


// Function: CCanMaserati13_19Lz::SendSourceInfo @ 0x1e3924
unsigned int CCanMaserati13_19Lz::SendSourceInfo(unsigned int a0)
{
  _ZN19CCanMaserati13_19Lz8QueryEpsEv(a0);
  _ZN19CCanMaserati13_19Lz7SendSrcEv(a0);
  _ZN19CCanMaserati13_19Lz11SendCompassEv(a0);
  _ZN19CCanMaserati13_19Lz7TimeSetEv(a0);
  return 0;
}


// Function: CCanMaserati13_19Lz::Start @ 0x1e3942
unsigned int CCanMaserati13_19Lz::Start(int4 *a0)
{
  (**(code **)(*a0 + 0x18))();
  _Z5Sleepi(0x32);
  (**(code **)(*a0 + 0x18))(a0);
  _Z5Sleepi(0x32);
  _Z10Can_SoSynci(0);
  _ZN19CCanMaserati13_19Lz6CarSetEhh(a0,0x2a,_ZNK4CCan13GetCanSubTypeEv(a0) != 0);
  return 0;
}

