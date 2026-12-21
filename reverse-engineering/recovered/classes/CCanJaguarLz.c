// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanJaguarLz::CCanJaguarLz @ 0x1d3fe0
unsigned int * CCanJaguarLz::CCanJaguarLz(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x250670;
  _ZN4CCan10SetCanTypeEj(a0,0x15c);
  _ZN4CCan13SetSubTypeMaxEj(a0,1);
  a0[0x109] = 1;
  a0[0x108] = 1;
  a0[0x10b] = 1;
  memset(&a0[0x3e5],0,8);
  *(char *)&a0[999] = 0;
  memset(&a0[0x3c6],0,0x20);
  memset(&a0[0x3ce],0,0x5c);
  return a0;
}


// Function: CCanJaguarLz::AirKey @ 0x1d4716
void CCanJaguarLz::AirKey(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x86,a1,a2,a3);
  return;
}


// Function: CCanJaguarLz::AirSet @ 0x1d4728
void CCanJaguarLz::AirSet(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x87,a1,a2,a3);
  return;
}


// Function: CCanJaguarLz::CarSet @ 0x1d473a
void CCanJaguarLz::CarSet(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x38))(a0,0xc6,a1,a2,a3,a1);
  return;
}


// Function: CCanJaguarLz::Query @ 0x1d4656
void CCanJaguarLz::Query(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x30))(a0,0xff,a1,*(code **)(*a0 + 0x30),a3);
  return;
}


// Function: CCanJaguarLz::TimeSet @ 0x1d46e2
void CCanJaguarLz::TimeSet(int4 *a0,unsigned int a1,char a2,char a3,char a4,char a5,char a6)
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
  (**(code **)(*a0 + 0x2c))(a0,199,v1,6);
  return;
}


// Function: CCanJaguarLz::DealSetInfo @ 0x1d4422
void CCanJaguarLz::DealSetInfo(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x3ce] = 1;
  ((unsigned int *)a0)[0x3cf] = 1;
  ((uint4 *)a0)[0x3d0] = (uint4)*a1;
  ((uint4 *)a0)[0x3d1] = (uint4)a1[1];
  ((uint4 *)a0)[0x3d2] = (uint4)a1[2];
  ((uint4 *)a0)[0x3d3] = (uint4)a1[3];
  ((uint4 *)a0)[0x3d4] = (uint4)a1[4];
  ((uint4 *)a0)[0x3d5] = (uint4)a1[5];
  ((uint4 *)a0)[0x3d6] = (uint4)a1[6];
  ((uint4 *)a0)[0x3d7] = (uint4)a1[7];
  ((uint4 *)a0)[0x3d8] = (uint4)a1[8];
  ((uint4 *)a0)[0x3d9] = (uint4)a1[9];
  ((uint4 *)a0)[0x3da] = (uint4)a1[10];
  ((uint4 *)a0)[0x3db] = (uint4)a1[0xb];
  ((uint4 *)a0)[0x3dc] = (uint4)a1[0xc];
  ((uint4 *)a0)[0x3dd] = (uint4)a1[0xd];
  ((uint4 *)a0)[0x3de] = (uint4)a1[0xe];
  ((uint4 *)a0)[0x3df] = (uint4)a1[0xf];
  ((uint4 *)a0)[0x3e0] = (uint4)a1[0x10];
  ((uint4 *)a0)[0x3e1] = (uint4)a1[0x11];
  ((uint4 *)a0)[0x3e2] = (uint4)a1[0x12];
  ((uint4 *)a0)[0x3e3] = (uint4)a1[0x13];
  ((uint4 *)a0)[0x3e4] = (uint4)a1[0x14];
  return;
}


// Function: CCanJaguarLz::DealMeterInfo @ 0x1d44ac
void CCanJaguarLz::DealMeterInfo(void *a0,uint1 *a1) // return-dupe
{
  int4 v1; // r3
  
  ((unsigned int *)a0)[5] = 1;
  ((unsigned int *)a0)[6] = 1;
  ((uint4 *)a0)[0x1a] = (*a1 & 0x3f) >> 5;
  ((uint4 *)a0)[0x19] = (*a1 & 0x1f) >> 4;
  v1 = -((int4)((uint4)*a1 << 0x1c) >> 0x1f);
  ((int4 *)a0)[0x22] = v1;
  if (v1) {
    ((unsigned int *)a0)[0x1a] = 0;
    ((unsigned int *)a0)[0x19] = 0;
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


// Function: CCanJaguarLz::DealDriveInfo @ 0x1d453e
void CCanJaguarLz::DealDriveInfo(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x3c6] = 1;
  ((unsigned int *)a0)[0x3c7] = 1;
  ((uint4 *)a0)[0x3c8] = (uint4)(*a1 >> 7);
  ((uint4 *)a0)[0x3c9] = (uint4)a1[1];
  ((int4 *)a0)[0x3ca] = (uint4)a1[4] + ((uint4)a1[3] + (uint4)a1[2] * 0x100) * 0x100;
  ((int4 *)a0)[0x3cb] = (uint4)a1[6] + (uint4)a1[5] * 0x100;
  ((int4 *)a0)[0x3cc] = (uint4)a1[8] + (uint4)a1[7] * 0x100;
  ((uint4 *)a0)[0x3cd] = (uint4)a1[9];
  return;
}


// Function: CCanJaguarLz::DealVer @ 0x1d4588
void CCanJaguarLz::DealVer(void *a0,char *a1)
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


// Function: CCanJaguarLz::HandleCanCmd @ 0x1d45c0
unsigned int CCanJaguarLz::HandleCanCmd(void *a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x11
{
  uint1 v1;
  unsigned int v2; // r2
  
  ((uint4 *)a0)[0x3bf] = (uint4)((uint1 *)a1)[2];
  v1 = ((uint1 *)a1)[1];
  if (v1 == 6) {
    _ZN12CCanJaguarLz12DealDoorInfoEPh(a0,(int4)a1 + 3,a2,6,a3);
    return 0;
  }
  if (v1 <= 6) {
    if (v1 == 3) {
      _ZN12CCanJaguarLz6DealACEPh(a0,(int4)a1 + 3);
      return 0;
    }
    if (v1 <= 3) {
      if (v1 != 2)
        return 0;
      _ZN12CCanJaguarLz7DealKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
      return 0;
    }
    if (v1 != 4) { // branch-flip
      if (v1 != 5)
        return 0;
      v2 = 1;
    }
    else {
      v2 = 0;
    }
    _ZN12CCanJaguarLz9dealRadarEPhi(a0,(int4)a1 + 3,v2);
    return 0;
  }
  if (v1 == 0x36) {
    _ZN12CCanJaguarLz13DealDriveInfoEPh(a0,(int4)a1 + 3);
    return 0;
  }
  if (0x36 < v1) {
    if (v1 == 0x38) {
      _ZN12CCanJaguarLz11DealSetInfoEPh(a0,(int4)a1 + 3);
      return 0;
    }
    if (v1 != 0x7f)
      return 0;
    _ZN12CCanJaguarLz7DealVerEPh(a0,(int4)a1 + 3);
    return 0;
  }
  if (v1 == 10) {
    _ZN12CCanJaguarLz7DealEPSEPh(a0,(int4)a1 + 3);
    return 0;
  }
  if (v1 != 0x35)
    return 0;
  _ZN12CCanJaguarLz13DealMeterInfoEPh(a0,(int4)a1 + 3);
  return 0;
}


// Function: CCanJaguarLz::QueryEps @ 0x1d4664
void CCanJaguarLz::QueryEps(void *a0)
{
  uint4 v1; // r0
  unsigned long long v2;
  
  v2 = _Z16Can_IsAvmCamModev();
  if ((((int4)v2) && (v1 = _Z12GetTickCountv((int4)v2,(int4)((uint8)v2 >> 0x20)), ((int4 *)a0)[0x112] + 400U < v1)) && (((int4 *)a0)[0x113] + 300U < v1)) {
    ((uint4 *)a0)[0x113] = v1;
    _ZN12CCanJaguarLz5QueryEh(a0,10); // tail-call
    return;
  }
  return;
}


// Function: CCanJaguarLz::SendSourceInfo @ 0x1d469c
unsigned int CCanJaguarLz::SendSourceInfo(unsigned int a0)
{
  _ZN12CCanJaguarLz8QueryEpsEv(a0);
  return 0;
}


// Function: CCanJaguarLz::CarTypeCmd @ 0x1d46a6
void CCanJaguarLz::CarTypeCmd(int4 *a0)
{
  code *v1; // r4
  
  v1 = *(code **)(*a0 + 0x30);
  (*v1)(a0,0x84,_ZNK4CCan13GetCanSubTypeEv(a0) + 0x11 & 0xff);
  return;
}


// Function: CCanJaguarLz::Start @ 0x1d46c0
unsigned int CCanJaguarLz::Start(int4 *a0)
{
  (**(code **)(*a0 + 0x18))();
  _Z5Sleepi(0x32);
  (**(code **)(*a0 + 0x18))(a0);
  _ZN12CCanJaguarLz10CarTypeCmdEv(a0);
  return 0;
}


// Function: CCanJaguarLz::Stop @ 0x1d3fac
unsigned int CCanJaguarLz::Stop(void)
{
  return 0;
}


// Function: CCanJaguarLz::~CCanJaguarLz @ 0x1d3fb0
unsigned int * CCanJaguarLz::~CCanJaguarLz(unsigned int *a0)
{
  *a0 = 0x250670;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanJaguarLz::~CCanJaguarLz @ 0x1d3fcc
unsigned int CCanJaguarLz::~CCanJaguarLz(unsigned int a0)
{
  _ZN12CCanJaguarLzD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanJaguarLz::DealKey @ 0x1d404c
void CCanJaguarLz::DealKey(unsigned int a0,unsigned int a1,int4 a2) // return-dupe x2
{
  unsigned int v1; // r1
  
  if (a2 == 1) {
    switch(a1) {
      case 1:
      case 0x22:
        v1 = 0x10001;
        break;
      case 2:
      case 0x23:
        v1 = 0x10002;
        break;
      case 3:
        v1 = 0x10054;
        break;
      case 4:
      case 0x20:
        v1 = 0x10043;
        break;
      case 5:
      case 0x21:
        v1 = 0x10044;
        break;
      case 6:
      case 0x25:
        v1 = 0x10005;
        break;
      case 7:
      case 0x28:
        v1 = 0x10000;
        break;
      default:
        return;
      case 0x10:
        v1 = 0x1001b;
        break;
      case 0x11:
        v1 = 0x10003;
        break;
      case 0x12:
        v1 = 0x10047;
        break;
      case 0x13:
        v1 = 0x10034;
        break;
      case 0x14:
        v1 = 0x10023;
        break;
      case 0x24:
        v1 = 0x10014;
        break;
      case 0x26:
        v1 = 0x10017;
        break;
      case 0x27:
        v1 = 0x10019;
        break;
      case 0x29:
        v1 = 0x10057;
      
    }
    _ZN4CCan15HandleKeyDirectEi(a0,v1); // tail-call
    return;
  }
  _ZN4CCan10DealVolKeyEiiii(a0,1,2,a1,a2 == 2,a1,a2);
  return;
}


// Function: CCanJaguarLz::Temp2Str @ 0x1d4128
void CCanJaguarLz::Temp2Str(void *a0,int4 a1,int4 a2)
{
  int4 v1; // r0
  unsigned int v2; // r1
  uint4 v3; // r4
  float8 v4;
  
  if (a1) { // branch-flip
    v3 = ((uint4 *)a0)[0x77];
    v1 = (int4)a0 + 0x1fc;
  }
  else {
    v3 = ((uint4 *)a0)[0x78];
    v1 = (int4)a0 + 0x204;
  }
  v3 &= 0x7f;
  if (v3) { // branch-flip
    if (v3 != 0x1f) { // branch-flip
      if (v3 - 1 <= 0x18) {
        if (a2) { // branch-flip
          v2 = 0x22c0bc;
          v4 = (float8)(int8)(int4)v3 * 0.5 + 15.5;
        }
        else {
          v4 = ((union { unsigned long long from; double to; }){ .from = CONCAT44(v3 - 1,v3 + 0x3a) }).to;
          v2 = 0x22c0b6;
        }
        sprintf(v1,v2,SUB84(v4,0),(int4)(((union { double from; unsigned long long to; }){ .from = v4 }).to >> 0x20));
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


// Function: CCanJaguarLz::DealAC @ 0x1d41b8
unsigned int CCanJaguarLz::DealAC(void *a0,uint1 *a1) // return-dupe
{
  int4 v1; // r2
  
  memset((void *)((int4)a0 + 0x184),0,0x158);
  ((unsigned int *)a0)[0x61] = 1;
  ((uint4 *)a0)[0x62] = (uint4)(*a1 >> 7);
  ((uint4 *)a0)[99] = (*a1 & 0x7f) >> 6;
  ((int4 *)a0)[100] = ((int4)((uint4)*a1 << 0x1a) >> 0x1f) + 1;
  ((uint4 *)a0)[0x66] = (*a1 & 0xf) >> 3;
  ((uint4 *)a0)[0x67] = (*a1 & 7) >> 2;
  ((uint4 *)a0)[0x73] = (a1[1] & 0x7f) >> 6;
  ((uint4 *)a0)[0x74] = (a1[1] & 0x3f) >> 5;
  ((uint4 *)a0)[0x68] = (a1[1] & 0x1f) >> 4;
  ((uint4 *)a0)[0x77] = (uint4)a1[2];
  ((uint4 *)a0)[0x78] = (uint4)a1[3];
  ((uint4 *)a0)[0x6c] = (uint4)(a1[4] >> 7);
  ((uint4 *)a0)[0x69] = (a1[4] & 0x7f) >> 6;
  ((uint4 *)a0)[0xa7] = (a1[4] & 0x3f) >> 5;
  ((uint4 *)a0)[0x9d] = (a1[4] & 0x1f) >> 4;
  v1 = 1 - (a1[4] & 1);
  ((int4 *)a0)[0x84] = v1;
  ((uint4 *)a0)[0x9b] = (uint4)(a1[5] >> 6);
  ((uint4 *)a0)[0x9c] = (a1[5] & 0x3f) >> 4;
  ((uint4 *)a0)[0x79] = (a1[5] & 0xf) >> 2;
  ((uint4 *)a0)[0x7a] = a1[5] & 3;
  ((uint4 *)a0)[0x75] = a1[6] & 7;
  _ZN12CCanJaguarLz8Temp2StrEii(a0,1,v1);
  _ZN12CCanJaguarLz8Temp2StrEii(a0,0,((unsigned int *)a0)[0x84]);
  if (!memcmp(a1,(void *)((int4)a0 + 0xf94),7))
    return 0;
  memcpy((void *)((int4)a0 + 0xf94),a1,7);
  _ZN4CCan8HandleACEv(a0);
  return 0;
}


// Function: CCanJaguarLz::calcRadar @ 0x1d42c6
uint4 CCanJaguarLz::calcRadar(unsigned int a0,int4 a1)
{
  return (a1 * 10 & 0x7ffU) >> 3;
}


// Function: CCanJaguarLz::dealRadar @ 0x1d42d0
void CCanJaguarLz::dealRadar(void *a0,char *a1,int4 a2)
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
  v2[2] = _ZN12CCanJaguarLz9calcRadarEh(a0,(uint1)v1);
  v1 = a1[1];
  v2[3] = _ZN12CCanJaguarLz9calcRadarEh(a0,(uint1)v1);
  v1 = a1[2];
  v2[4] = _ZN12CCanJaguarLz9calcRadarEh(a0,(uint1)v1);
  v3 = _ZN12CCanJaguarLz9calcRadarEh(a0,(uint1)a1[3]);
  v2[5] = (int4)v3;
  v2[6] = _Z12GetTickCountv((int4)v3,(int4)((uint8)v3 >> 0x20));
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanJaguarLz::DealDoorInfo @ 0x1d432a
void CCanJaguarLz::DealDoorInfo(void *a0,uint1 *a1,unsigned int a2,unsigned int a3)
{
  uint1 v1;
  uint1 v2;
  uint1 v3; // r3
  
  memset((void *)((int4)a0 + 0x438),0,8);
  ((char *)a0)[0x439] = 1;
  ((char *)a0)[0x438] = 1;
  v2 = ((uint1 *)a0)[0xf9c];
  ((uint1 *)a0)[0x43a] = (uint1)(((uint4)*a1 << 0x19) >> 0x1f);
  ((uint1 *)a0)[0x43b] = *a1 >> 7;
  ((uint1 *)a0)[0x43c] = (uint1)(((uint4)*a1 << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0x43d] = (uint1)(((uint4)*a1 << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0x43e] = (uint1)(((uint4)*a1 << 0x1c) >> 0x1f);
  ((uint1 *)a0)[0x43f] = (uint1)(((uint4)*a1 << 0x1d) >> 0x1f);
  v1 = *a1;
  v3 = v1 & 0xfc;
  if ((v2 != v3) && (((uint1 *)a0)[0xf9c] = v3, v1 & 0xfc)) {
    _ZN4CCan7GotoWinEi(a0,0x80,v2,a3); // tail-call
    return;
  }
  return;
}


// Function: CCanJaguarLz::DealEPS @ 0x1d43a4
void CCanJaguarLz::DealEPS(void *a0,uint1 *a1) // return-dupe
{
  int2 v1; // r0
  unsigned short v2; // r3
  
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(a0,a1);
  memcpy((void *)((int4)a0 + 0x442),&a1[1],2);
  if (0 <= (int4)((uint4)*a1 << 0x1f))
    ((int2 *)a0)[0x221] = -((int2 *)a0)[0x221];
  if (0x1081 <= ((int2 *)a0)[0x221]) // branch-flip
    v2 = 0x1080;
  else {
    if (-0x1080 <= ((int2 *)a0)[0x221]) goto label_1d43f4;
    v2 = 0xef80;
  }
  ((unsigned short *)a0)[0x221] = v2;
label_1d43f4:
  v1 = __aeabi_idiv(((int2 *)a0)[0x221] * 0x438,0x1080);
  ((int2 *)a0)[0x221] = v1;
  if (v1 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v1;
  ((char *)a0)[0x440] = 1;
  return;
}

