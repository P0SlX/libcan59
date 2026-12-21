// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanJaguar2Lz::CCanJaguar2Lz @ 0x1d7e34
unsigned int * CCanJaguar2Lz::CCanJaguar2Lz(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x250a30;
  _ZN4CCan10SetCanTypeEj(a0,0x166);
  _ZN4CCan13SetSubTypeMaxEj(a0,4);
  a0[0x109] = 1;
  a0[0x108] = 1;
  a0[0x10b] = 1;
  memset(&a0[0x3e5],0,0x9c);
  memset(&a0[0x40c],0,0x1c);
  memset(&a0[0x413],0,0x24);
  memset(&a0[0x41c],0,0x10);
  memset(&a0[0x3c6],0,0x7c);
  memset(&a0[0x420],0,0x10);
  memset(&a0[0x424],0,0x12);
  ((char *)a0)[0x10a2] = 0;
  ((char *)a0)[0x10a3] = 0;
  return a0;
}


// Function: CCanJaguar2Lz::CarSet @ 0x1d8a96
void CCanJaguar2Lz::CarSet(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0xc6,a1,a2,a3);
  return;
}


// Function: CCanJaguar2Lz::AmpSet @ 0x1d8a5a
void CCanJaguar2Lz::AmpSet(int4 *a0,unsigned int a1,char a2,char a3,char a4,char a5,char a6,char a7)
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


// Function: CCanJaguar2Lz::TouchCmd @ 0x1d8ace
void CCanJaguar2Lz::TouchCmd(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  unsigned int v1; // stack - 0x10
  undefined3 v2; // stack - 0xb
  unsigned int v3; // stack - 0xc
  
  v2 = (undefined3)((uint4)a1 >> 8);
  v3 = CONCAT31(v2,(char)a3);
  v1 = CONCAT13((char)((uint4)a3 >> 8),CONCAT12((char)a2,CONCAT11((char)((uint4)a2 >> 8),(char)a1)));
  (**(code **)(*a0 + 0x2c))(a0,0xa7,&v1,5);
  return;
}


// Function: CCanJaguar2Lz::Query @ 0x1d89c8
void CCanJaguar2Lz::Query(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x90,a1,a2,a3);
  return;
}


// Function: CCanJaguar2Lz::TimeSet @ 0x1d8a26
void CCanJaguar2Lz::TimeSet(int4 *a0,unsigned int a1,char a2,char a3,char a4,char a5,char a6)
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


// Function: CCanJaguar2Lz::Stop @ 0x1d7dfe
unsigned int CCanJaguar2Lz::Stop(void)
{
  return 0;
}


// Function: CCanJaguar2Lz::~CCanJaguar2Lz @ 0x1d7e04
unsigned int * CCanJaguar2Lz::~CCanJaguar2Lz(unsigned int *a0)
{
  *a0 = 0x250a30;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanJaguar2Lz::~CCanJaguar2Lz @ 0x1d7e20
unsigned int CCanJaguar2Lz::~CCanJaguar2Lz(unsigned int a0)
{
  _ZN13CCanJaguar2LzD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanJaguar2Lz::DealKey @ 0x1d7ed8
void CCanJaguar2Lz::DealKey(unsigned int a0,unsigned int a1,int4 a2) // return-dupe x3
{
  unsigned int v1; // r1
  
  if (!a2)
    return;
  switch(a1) {
    case 9:
label_1d7f30:
      v1 = 0x10001;
      break;
    case 10:
label_1d7f36:
      v1 = 0x10002;
      break;
    case 0xb:
      v1 = 0x10059;
      break;
    case 0xc:
      v1 = 0x1005a;
      break;
    default:
      if (a2 != 1) {
        _ZN4CCan10DealVolKeyEiiii(a0,1,2,a1,a2 == 2,a1,a2);
        return;
      }
      switch(a1) {
        case 1:
          goto label_1d7f30;
        case 2:
          goto label_1d7f36;
        case 3:
          v1 = 0x10044;
          break;
        case 4:
          v1 = 0x10043;
          break;
        case 5:
        case 0x10:
          v1 = 0x10005;
          break;
        case 6:
        case 0x16:
          v1 = 0x10003;
          break;
        case 7:
          v1 = 0x10054;
          break;
        case 8:
          v1 = 0x10004;
          break;
        default:
          return;
        case 0xd:
          v1 = 0x1001b;
          break;
        case 0xe:
          v1 = 0x10055;
          break;
        case 0x11:
        case 0x18:
          v1 = 0x10035;
          break;
        case 0x12:
          v1 = 0x1001c;
          break;
        case 0x13:
          v1 = 0x10019;
          break;
        case 0x14:
          v1 = 0x10047;
          break;
        case 0x15:
          v1 = 0x10017;
          break;
        case 0x17:
          _Z14Can_TurnToModei(0x14); // tail-call
          return;
        
      }
    
  }
  _ZN4CCan15HandleKeyDirectEi(a0,v1); // tail-call
  return;
}


// Function: CCanJaguar2Lz::Temp2Str @ 0x1d7fd0
void CCanJaguar2Lz::Temp2Str(void *a0,int4 a1,int4 a2)
{
  int4 v1; // r0
  int4 v2; // r1
  unsigned int v3; // r1
  float8 v4; // d7
  
  if (a1) { // branch-flip
    v1 = (int4)a0 + 0x1fc;
    v2 = ((int4 *)a0)[0x77];
  }
  else {
    v2 = ((int4 *)a0)[0x78];
    v1 = (int4)a0 + 0x204;
  }
  if (v2) { // branch-flip
    if (v2 != 0xff) { // branch-flip
      if ((uint4)(v2 - 0x1eU) <= 0x22) {
        if (a2) { // branch-flip
          v3 = 0x22c0bc;
          v4 = (float8)(int8)v2 * 0.5;
        }
        else {
          v4 = (float8)(int8)v2 * 0.9 + 32.0;
          v3 = 0x22c0ae;
        }
        sprintf(v1,v3,SUB84(v4,0),(int4)(((union { double from; unsigned long long to; }){ .from = v4 }).to >> 0x20));
        return;
      }
      v3 = 0x22c0ab;
    }
    else {
      v3 = 0x22c0a8;
    }
  }
  else {
    v3 = 0x22c0a5;
  }
  strcpy(v1,v3);
  return;
}


// Function: CCanJaguar2Lz::TempR2Str @ 0x1d8068
void CCanJaguar2Lz::TempR2Str(void *a0,int4 a1,int4 a2)
{
  int4 v1; // r0
  int4 v2; // r1
  unsigned int v3; // r1
  float8 v4; // d7
  
  if (a1) { // branch-flip
    v1 = (int4)a0 + 0x244;
    v2 = ((int4 *)a0)[0x90];
  }
  else {
    v2 = ((int4 *)a0)[0xa9];
    v1 = (int4)a0 + 0x2a8;
  }
  if (v2) { // branch-flip
    if (v2 != 0xff) { // branch-flip
      if ((uint4)(v2 - 0x1eU) <= 0x22) {
        if (a2) { // branch-flip
          v3 = 0x22c0bc;
          v4 = (float8)(int8)v2 * 0.5;
        }
        else {
          v4 = (float8)(int8)v2 * 0.9 + 32.0;
          v3 = 0x22c0ae;
        }
        sprintf(v1,v3,SUB84(v4,0),(int4)(((union { double from; unsigned long long to; }){ .from = v4 }).to >> 0x20));
        return;
      }
      v3 = 0x22c0ab;
    }
    else {
      v3 = 0x22c0a8;
    }
  }
  else {
    v3 = 0x22c0a5;
  }
  strcpy(v1,v3);
  return;
}


// Function: CCanJaguar2Lz::DealAC @ 0x1d8100
unsigned int CCanJaguar2Lz::DealAC(void *a0,uint1 *a1) // return-dupe
{
  uint1 v1;
  uint4 v2; // r3
  
  memset((void *)((int4)a0 + 0x184),0,0x158);
  ((unsigned int *)a0)[0x61] = 1;
  ((uint4 *)a0)[0x62] = (uint4)(*a1 >> 7);
  ((uint4 *)a0)[99] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[100] = (*a1 & 0x3f) >> 5;
  ((uint4 *)a0)[0x66] = (*a1 & 0x1f) >> 4;
  ((uint4 *)a0)[0x6d] = (*a1 & 0xf) >> 3;
  ((uint4 *)a0)[0x67] = (*a1 & 7) >> 2;
  ((uint4 *)a0)[0x6c] = (*a1 & 3) >> 1;
  ((uint4 *)a0)[0x69] = *a1 & 1;
  *a1 = *a1 & 0xf7;
  ((uint4 *)a0)[0x6f] = (uint4)(a1[1] >> 7);
  ((uint4 *)a0)[0x73] = (a1[1] & 0x7f) >> 6;
  ((uint4 *)a0)[0x74] = (a1[1] & 0x3f) >> 5;
  ((uint4 *)a0)[0x95] = (a1[1] & 0x1f) >> 4;
  ((uint4 *)a0)[0x75] = a1[1] & 7;
  ((uint4 *)a0)[0x77] = (uint4)a1[2];
  ((uint4 *)a0)[0x78] = (uint4)a1[3];
  ((unsigned int *)a0)[0x3c6] = 1;
  ((unsigned int *)a0)[0x3c7] = 1;
  ((uint4 *)a0)[0x3c8] = (uint4)(a1[4] >> 4);
  v1 = a1[4];
  a1[4] = (uint1)(v1 & 0xf);
  ((uint4 *)a0)[0x87] = (v1 & 0xf) >> 3;
  ((uint4 *)a0)[0x9d] = (a1[4] & 3) >> 1;
  ((int4 *)a0)[0x84] = 1 - (a1[4] & 1);
  v2 = a1[5] & 0xf;
  if (0xd <= v2) // branch-flip
    ((int4 *)a0)[0x9c] = 0x10 - v2;
  else {
    ((uint4 *)a0)[0x7a] = v2;
  }
  v2 = a1[5] >> 4;
  if (0xd <= v2) // branch-flip
    ((int4 *)a0)[0x9b] = 0x10 - v2;
  else {
    ((uint4 *)a0)[0x79] = v2;
  }
  ((uint4 *)a0)[0x3cc] = a1[5] & 0xf;
  ((uint4 *)a0)[0x3cd] = (uint4)(a1[5] >> 4);
  a1[5] = 0;
  ((uint4 *)a0)[0x3c9] = (a1[6] & 0x7f) >> 6;
  a1[6] = a1[6] & 0xbf;
  v2 = ((uint4 *)a0)[0x3c9];
  if ((((uint1 *)a0)[0x10a3] != v2) && (((char *)a0)[0x10a3] = (char)v2, v2))
    _ZN4CCan7GotoWinEi(a0,0xd1);
  ((uint4 *)a0)[0x6b] = (a1[6] & 0x3f) >> 5;
  ((uint4 *)a0)[0xa7] = (a1[6] & 0x1f) >> 4;
  ((uint4 *)a0)[0x3cb] = (a1[6] & 0xf) >> 3;
  v1 = a1[6];
  a1[6] = v1 & 0xe7;
  ((uint4 *)a0)[0x3e1] = v1 & 7;
  a1[6] = a1[6] & 0xf8;
  ((uint4 *)a0)[0x9e] = (uint4)(a1[7] >> 7);
  ((uint4 *)a0)[0x97] = (a1[7] & 0x7f) >> 6;
  ((uint4 *)a0)[0x98] = (a1[7] & 0x3f) >> 5;
  ((uint4 *)a0)[0xa5] = (a1[7] & 0x1f) >> 4;
  ((uint4 *)a0)[0x3e2] = a1[7] & 7;
  a1[7] = a1[7] & 0xf8;
  if ((_ZNK4CCan13GetCanSubTypeEv(a0) == 4) || (_ZNK4CCan13GetCanSubTypeEv(a0) == 3))
    ((unsigned int *)a0)[0x99] = 1;
  ((uint4 *)a0)[0x3ce] = (uint4)(a1[8] >> 7);
  ((uint4 *)a0)[0x3cf] = (a1[8] & 0x7f) >> 6;
  ((uint4 *)a0)[0x3d0] = (a1[8] & 0x3f) >> 5;
  ((uint4 *)a0)[0x3d1] = (a1[8] & 0x1f) >> 4;
  ((uint4 *)a0)[0x3d2] = (a1[8] & 0xf) >> 3;
  ((uint4 *)a0)[0x3d3] = (a1[8] & 7) >> 2;
  a1[8] = 0;
  ((uint4 *)a0)[0x3d4] = a1[9] & 0xf;
  ((uint4 *)a0)[0x3d5] = (uint4)(a1[9] >> 4);
  a1[9] = 0;
  ((uint4 *)a0)[0x6a] = (uint4)(a1[10] >> 7);
  ((uint4 *)a0)[0x3d6] = (a1[10] & 0x7f) >> 6;
  ((uint4 *)a0)[0x3d7] = (a1[10] & 0x3f) >> 5;
  ((uint4 *)a0)[0x3d8] = (a1[10] & 0x1f) >> 4;
  ((uint4 *)a0)[0x3d9] = (a1[10] & 0xf) >> 3;
  ((uint4 *)a0)[0x3da] = (a1[10] & 7) >> 2;
  ((uint4 *)a0)[0x3db] = (a1[10] & 3) >> 1;
  ((uint4 *)a0)[0x3dc] = a1[10] & 1;
  ((uint4 *)a0)[0x90] = (uint4)a1[0xb];
  ((uint4 *)a0)[0xa9] = (uint4)a1[0xc];
  ((uint4 *)a0)[0x3dd] = (uint4)(a1[0xd] >> 7);
  ((uint4 *)a0)[0x3de] = (a1[0xd] & 0x7f) >> 6;
  ((uint4 *)a0)[0x3df] = (a1[0xd] & 0x3f) >> 5;
  ((uint4 *)a0)[0x3e0] = (a1[0xd] & 0x1f) >> 4;
  ((uint4 *)a0)[0x8f] = (a1[0xd] & 0xf) >> 3;
  ((uint4 *)a0)[0xa1] = a1[0xd] & 7;
  a1[0xd] = 0;
  ((uint4 *)a0)[0x3e3] = (a1[0xe] & 0x3f) >> 3;
  ((uint4 *)a0)[0x3e4] = a1[0xe] & 7;
  a1[0xe] = 0;
  _ZN13CCanJaguar2Lz8Temp2StrEii(a0,1,((unsigned int *)a0)[0x84]);
  _ZN13CCanJaguar2Lz8Temp2StrEii(a0,0,((unsigned int *)a0)[0x84]);
  _ZN13CCanJaguar2Lz9TempR2StrEii(a0,1,((unsigned int *)a0)[0x84]);
  _ZN13CCanJaguar2Lz9TempR2StrEii(a0,0,((unsigned int *)a0)[0x84]);
  if (!memcmp(a1,(void *)((int4)a0 + 0x1090),10))
    return 0;
  memcpy((void *)((int4)a0 + 0x1090),a1,10);
  _ZN4CCan8HandleACEv(a0);
  return 0;
}


// Function: CCanJaguar2Lz::calcRadar @ 0x1d8438
char CCanJaguar2Lz::calcRadar(unsigned int a0,int4 a1,unsigned int a2,unsigned int a3)
{
  char v1; // r0
  uint4 v2; // r3
  
  v2 = a1 - 1U & 0xff;
  if (v2 <= 0x1e) {
    v1 = __aeabi_idiv(a1 * 10,0x1f,a2,v2,a3);
    if (!v1)
      v1 = '\x01';
    return v1;
  }
  return '\0';
}


// Function: CCanJaguar2Lz::dealRadar @ 0x1d845a
void CCanJaguar2Lz::dealRadar(void *a0,char *a1,int4 a2)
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
  v2[2] = _ZN13CCanJaguar2Lz9calcRadarEh(a0,(uint1)v1);
  v1 = a1[1];
  v2[3] = _ZN13CCanJaguar2Lz9calcRadarEh(a0,(uint1)v1);
  v1 = a1[2];
  v2[4] = _ZN13CCanJaguar2Lz9calcRadarEh(a0,(uint1)v1);
  v3 = _ZN13CCanJaguar2Lz9calcRadarEh(a0,(uint1)a1[3]);
  v2[5] = (int4)v3;
  v2[6] = _Z12GetTickCountv((int4)v3,(int4)((uint8)v3 >> 0x20));
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanJaguar2Lz::DealDoorInfo @ 0x1d84b4
void CCanJaguar2Lz::DealDoorInfo(void *a0,uint1 *a1,unsigned int a2,unsigned int a3)
{
  uint1 v1;
  uint4 v2; // r1
  uint1 v3; // r3
  
  memset((void *)((int4)a0 + 0x438),0,8);
  ((char *)a0)[0x439] = 1;
  ((char *)a0)[0x438] = 1;
  ((uint1 *)a0)[0x43a] = (uint1)(((uint4)*a1 << 0x19) >> 0x1f);
  ((uint1 *)a0)[0x43b] = *a1 >> 7;
  ((uint1 *)a0)[0x43c] = (uint1)(((uint4)*a1 << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0x43d] = (uint1)(((uint4)*a1 << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0x43e] = (uint1)(((uint4)*a1 << 0x1c) >> 0x1f);
  ((uint1 *)a0)[0x43f] = (uint1)(((uint4)*a1 << 0x1d) >> 0x1f);
  v1 = *a1;
  v3 = v1 & 0xfc;
  if ((((uint1 *)a0)[0x10a2] != v3) && (((uint1 *)a0)[0x10a2] = v3, v1 & 0xfc))
    _ZN4CCan7GotoWinEi(a0,0x80,(int4)a0 + 0x1080,v3,a3);
  ((unsigned int *)a0)[0x3e5] = 1;
  ((unsigned int *)a0)[0x3e6] = 1;
  v2 = (a1[1] & 0x1f) >> 4;
  ((uint4 *)a0)[0x404] = v2;
  ((unsigned int *)a0)[0x420] = 1;
  ((unsigned int *)a0)[0x421] = 1;
  ((uint4 *)a0)[0x423] = v2;
  ((unsigned int *)a0)[5] = 1;
  ((unsigned int *)a0)[6] = 1;
  ((uint4 *)a0)[0x1f] = (a1[1] & 3) >> 1;
  ((int4 *)a0)[0x1b] = ((int4)((uint4)a1[1] << 0x1c) >> 0x1f) + 1;
  return;
}


// Function: CCanJaguar2Lz::DealEPS @ 0x1d8566
void CCanJaguar2Lz::DealEPS(void *a0,void *a1) // return-dupe
{
  int2 v1; // r0
  unsigned short v2; // r3
  
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(a0,a1);
  memcpy((void *)((int4)a0 + 0x442),a1,2);
  if (0x2a01 <= ((int2 *)a0)[0x221]) // branch-flip
    v2 = 0x2a00;
  else {
    if (-0x2a00 <= ((int2 *)a0)[0x221]) goto label_1d85a6;
    v2 = 0xd600;
  }
  ((unsigned short *)a0)[0x221] = v2;
label_1d85a6:
  v1 = __aeabi_idiv(((int2 *)a0)[0x221] * 0x438,0x2a00);
  ((int2 *)a0)[0x221] = v1;
  if (v1 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v1;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanJaguar2Lz::DealSetInfo @ 0x1d85d4
void CCanJaguar2Lz::DealSetInfo(void *a0,uint1 *a1)
{
  uint1 v1;
  uint4 v2; // r2
  unsigned int v3; // r3
  
  ((unsigned int *)a0)[0x3e5] = 1;
  ((unsigned int *)a0)[0x3e6] = 1;
  ((uint4 *)a0)[999] = (uint4)(*a1 >> 7);
  ((uint4 *)a0)[1000] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[0x3e9] = (*a1 & 0x3f) >> 5;
  ((uint4 *)a0)[0x3ea] = (*a1 & 0x1f) >> 4;
  ((uint4 *)a0)[0x3eb] = (*a1 & 0xf) >> 3;
  ((uint4 *)a0)[0x3ec] = (*a1 & 7) >> 2;
  ((uint4 *)a0)[0x3ed] = (*a1 & 3) >> 1;
  ((uint4 *)a0)[0x3ee] = *a1 & 1;
  ((uint4 *)a0)[0x3ef] = (uint4)a1[1];
  ((uint4 *)a0)[0x3f0] = (uint4)(a1[2] >> 7);
  ((uint4 *)a0)[0x3f1] = (a1[2] & 0x7f) >> 5;
  ((uint4 *)a0)[0x3f2] = (a1[2] & 0x1f) >> 4;
  v1 = a1[2];
  ((unsigned int *)a0)[5] = 1;
  v2 = v1 & 0xf;
  ((unsigned int *)a0)[6] = 1;
  ((uint4 *)a0)[0x3f3] = v2;
  if (7 <= v2) { // branch-flip
    if (v2 != 7) { // branch-flip
      if (v2 != 8) { // branch-flip
        if (v2 != 9) { // branch-flip
          if (v2 != 10) goto label_1d8688;
          v3 = 3;
        }
        else {
          v3 = 5;
        }
      }
      else {
        v3 = 4;
      }
    }
    else {
      v3 = 2;
    }
    ((unsigned int *)a0)[0x20] = v3;
  }
  else {
    ((unsigned int *)a0)[0x20] = 1;
  }
label_1d8688:
  ((uint4 *)a0)[0x3f4] = (uint4)(a1[3] >> 4);
  ((uint4 *)a0)[0x3f5] = a1[3] & 0xf;
  ((uint4 *)a0)[0x3f6] = (uint4)a1[4];
  ((uint4 *)a0)[0x3f7] = (uint4)a1[5];
  ((uint4 *)a0)[0x3f8] = (uint4)a1[6];
  ((uint4 *)a0)[0x3f9] = (uint4)a1[7];
  ((uint4 *)a0)[0x405] = (uint4)(a1[8] >> 7);
  ((uint4 *)a0)[0x3fa] = (a1[8] & 0x7f) >> 6;
  ((uint4 *)a0)[0x3fb] = (a1[8] & 0x3f) >> 5;
  ((uint4 *)a0)[0x3fc] = (a1[8] & 0x1f) >> 4;
  ((uint4 *)a0)[0x3fd] = a1[8] & 0xf;
  ((uint4 *)a0)[0x3fe] = (uint4)(a1[9] >> 6);
  ((uint4 *)a0)[0x3ff] = (a1[9] & 0x3f) >> 4;
  v2 = (a1[9] & 0xf) >> 3;
  ((uint4 *)a0)[0x400] = v2;
  ((uint4 *)a0)[0x401] = (a1[9] & 7) >> 2;
  ((uint4 *)a0)[0x402] = (a1[9] & 3) >> 1;
  ((uint4 *)a0)[0x403] = a1[9] & 1;
  ((uint4 *)a0)[0x406] = (uint4)(a1[10] >> 7);
  ((uint4 *)a0)[0x407] = (a1[10] & 0x7f) >> 5;
  ((uint4 *)a0)[0x408] = (a1[10] & 0x1f) >> 1;
  ((uint4 *)a0)[0x409] = a1[10] & 1;
  ((uint4 *)a0)[0x40a] = (uint4)(a1[0xb] >> 6);
  ((uint4 *)a0)[0x40b] = (a1[0xb] & 0x3f) >> 5;
  ((uint4 *)a0)[0x422] = v2;
  ((unsigned int *)a0)[0x420] = 1;
  ((unsigned int *)a0)[0x421] = 1;
  return;
}


// Function: CCanJaguar2Lz::DealMeterInfo @ 0x1d8754
void CCanJaguar2Lz::DealMeterInfo(void *a0,uint1 *a1)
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
  ((uint4 *)a0)[10] = (uint4)a1[1];
  ((int4 *)a0)[0x15] = (uint4)a1[3] + (uint4)a1[2] * 0x100;
  ((int4 *)a0)[0xb] = (uint4)a1[5] + (uint4)a1[4] * 0x100;
  ((unsigned int *)a0)[0x117] = 0;
  ((unsigned int *)a0)[0x114] = 1;
  ((unsigned int *)a0)[0x115] = 1;
  ((int4 *)a0)[0x116] = (uint4)a1[6] * 5 + -400;
  if (!a1[6])
    ((unsigned int *)a0)[0x116] = 0xfffffc18;
  ((uint4 *)a0)[0x17] = (a1[0xb] & 0x7f) >> 6;
  return;
}


// Function: CCanJaguar2Lz::DealTripInfo @ 0x1d87cc
void CCanJaguar2Lz::DealTripInfo(int4 a0,uint1 *a1)
{
  *(unsigned int *)(a0 + 0x1030) = 1;
  *(unsigned int *)(a0 + 0x1034) = 1;
  *(uint4 *)(a0 + 0x1038) = (uint4)*a1;
  *(uint4 *)(a0 + 0x103c) = (uint4)a1[4] + (uint4)a1[3] * 0x100;
  *(uint4 *)(a0 + 0x1040) = (uint4)a1[6] + (uint4)a1[5] * 0x100;
  *(uint4 *)(a0 + 0x1044) = (uint4)a1[8] + (uint4)a1[7] * 0x100;
  *(uint4 *)(a0 + 0x1048) = a1[9] & 1;
  return;
}


// Function: CCanJaguar2Lz::DealAmpInfo @ 0x1d8808
void CCanJaguar2Lz::DealAmpInfo(int4 a0,uint1 *a1)
{
  *(unsigned int *)(a0 + 0x104c) = 1;
  *(unsigned int *)(a0 + 0x1050) = 1;
  *(uint4 *)(a0 + 0x1054) = (uint4)*a1;
  *(uint4 *)(a0 + 0x1058) = (uint4)a1[1];
  *(uint4 *)(a0 + 0x105c) = (uint4)a1[2];
  *(uint4 *)(a0 + 0x1060) = (uint4)a1[3];
  *(uint4 *)(a0 + 0x1064) = (uint4)a1[4];
  *(uint4 *)(a0 + 0x1068) = (uint4)a1[5];
  *(uint4 *)(a0 + 0x106c) = a1[6] & 0xf;
  return;
}


// Function: CCanJaguar2Lz::DealFuelInfo @ 0x1d8838
void CCanJaguar2Lz::DealFuelInfo(int4 a0,uint1 *a1)
{
  *(unsigned int *)(a0 + 0x1070) = 1;
  *(unsigned int *)(a0 + 0x1074) = 1;
  *(uint4 *)(a0 + 0x1078) = (uint4)*a1;
  *(uint4 *)(a0 + 0x107c) = (uint4)a1[1];
  return;
}


// Function: CCanJaguar2Lz::DealVer @ 0x1d884c
void CCanJaguar2Lz::DealVer(void *a0,char *a1)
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


// Function: CCanJaguar2Lz::HandleCanCmd @ 0x1d8884
unsigned int CCanJaguar2Lz::HandleCanCmd(void *a0,void *a1) // return-dupe x12
{
  unsigned int v1; // r2
  
  ((uint4 *)a0)[0x3bf] = (uint4)((uint1 *)a1)[2];
  switch(((char *)a1)[1]) {
    case 0x20:
      _ZN13CCanJaguar2Lz7DealKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
      return 0;
    default:
      return 0;
    case 0x22:
      v1 = 0;
      break;
    case 0x23:
      v1 = 1;
      break;
    case 0x24:
      _ZN13CCanJaguar2Lz12DealDoorInfoEPh(a0,(int4)a1 + 3);
      return 0;
    case 0x27:
      _ZN13CCanJaguar2Lz6DealACEPh(a0,(int4)a1 + 3);
      return 0;
    case 0x29:
      _ZN13CCanJaguar2Lz7DealEPSEPh(a0,(int4)a1 + 3);
      return 0;
    case 0x30:
      _ZN13CCanJaguar2Lz7DealVerEPh(a0,(int4)a1 + 3);
      return 0;
    case 0x35:
      _ZN13CCanJaguar2Lz13DealMeterInfoEPh(a0,(int4)a1 + 3);
      return 0;
    case 0x38:
      _ZN13CCanJaguar2Lz11DealSetInfoEPh(a0,(int4)a1 + 3);
      return 0;
    case 0x3b:
      _ZN13CCanJaguar2Lz12DealTripInfoEPh(a0,(int4)a1 + 3);
      return 0;
    case 0x3c:
      _ZN13CCanJaguar2Lz11DealAmpInfoEPh(a0,(int4)a1 + 3);
      return 0;
    case 0x3d:
      _ZN13CCanJaguar2Lz12DealFuelInfoEPh(a0,(int4)a1 + 3);
      return 0;
    
  }
  _ZN13CCanJaguar2Lz9dealRadarEPhi(a0,(int4)a1 + 3,v1);
  return 0;
}


// Function: CCanJaguar2Lz::SendSrc @ 0x1d891c
void CCanJaguar2Lz::SendSrc(int4 *a0) // ternary
{
  int4 *v1;
  char v2; // stack - 0x24
  char v3; // stack - 0x23
  char v4; // stack - 0x22
  char v5; // stack - 0x21
  char v6; // stack - 0x20
  int4 v7; // stack - 0x14
  
  v1 = dat_252818;
  v7 = *dat_252818;
  memset(&v2,0,0x10);
  switch(_Z13Can_GetUIModev()) {
    case 1:
      _ZN4CCan12GetRadioInfoEv(a0);
      v2 = 1;
      v3 = (4 <= *(uint1 *)&a0[0x32a]) ? 0x10 : 0; // branch-flip
      v5 = (char)a0[0x32b];
      v6 = ((char *)a0)[0xca9];
      v4 = (char)((uint4)a0[0x32b] >> 8);
      break;
    case 2:
    case 3:
    case 4:
      v2 = 2;
      _Z16Can_GetMediaInfoR13Can_MediaInfo(&a0[0x1ee]);
      if (a0[0x1ef])
        v3 = (char)*(unsigned short *)&a0[0x1f0];
      break;
    default:
      v2 = 3;
    
  }
  (**(code **)(*a0 + 0x2c))(a0,0xc0,&v2,5);
  if (v7 == *v1)
    return;
  __stack_chk_fail(); // no-return
}


// Function: CCanJaguar2Lz::QueryEps @ 0x1d89da
void CCanJaguar2Lz::QueryEps(void *a0)
{
  uint4 v1; // r0
  unsigned long long v2;
  
  v2 = _Z16Can_IsAvmCamModev();
  if ((((int4)v2) && (v1 = _Z12GetTickCountv((int4)v2,(int4)((uint8)v2 >> 0x20)), ((int4 *)a0)[0x112] + 400U < v1)) && (((int4 *)a0)[0x113] + 300U < v1)) {
    ((uint4 *)a0)[0x113] = v1;
    _ZN13CCanJaguar2Lz5QueryEhh(a0,0x29,0); // tail-call
    return;
  }
  return;
}


// Function: CCanJaguar2Lz::SendSourceInfo @ 0x1d8a14
unsigned int CCanJaguar2Lz::SendSourceInfo(unsigned int a0)
{
  _ZN13CCanJaguar2Lz8QueryEpsEv(a0);
  _ZN13CCanJaguar2Lz7SendSrcEv(a0);
  return 0;
}


// Function: CCanJaguar2Lz::Start @ 0x1d8aa8
unsigned int CCanJaguar2Lz::Start(int4 *a0)
{
  (**(code **)(*a0 + 0x18))();
  _Z5Sleepi(0x32);
  (**(code **)(*a0 + 0x18))(a0);
  _ZN13CCanJaguar2Lz6CarSetEhh(a0,0x12,0);
  return 0;
}

