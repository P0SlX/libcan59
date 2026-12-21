// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanToyotaMrw::CCanToyotaMrw @ 0x1e58e0
unsigned int * CCanToyotaMrw::CCanToyotaMrw(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x2514b0;
  _ZN4CCan10SetCanTypeEj(a0,0x183);
  memset(&a0[0x3c6],0,8);
  a0[0x10b] = 1;
  a0[0x109] = 1;
  a0[0x108] = 1;
  *(char *)&a0[0x3c8] = 0;
  a0[0x3c9] = 0;
  return a0;
}


// Function: CCanToyotaMrw::TouchCmd @ 0x1e5fdc
void CCanToyotaMrw::TouchCmd(int4 *a0,unsigned int a1,unsigned int a2,char a3)
{
  int4 *v1;
  char v2; // stack - 0x1c
  char v3; // stack - 0x1b
  char v4; // stack - 0x1a
  char v5; // stack - 0x19
  char v6; // stack - 0x18
  int4 v7; // stack - 0x14
  
  v1 = dat_252818;
  v3 = (char)a1;
  v7 = *dat_252818;
  v5 = (char)a2;
  v2 = (char)((uint4)a1 >> 8);
  v4 = (char)((uint4)a2 >> 8);
  v6 = a3;
  (**(code **)(*a0 + 0x2c))(a0,0x85,&v2,5);
  if (v7 != *v1)
    __stack_chk_fail(); // no-return
  return;
}


// Function: CCanToyotaMrw::Query @ 0x1e5f4a
void CCanToyotaMrw::Query(int4 *a0,unsigned int a1)
{
  unsigned int v1; // stack - 0xc
  
  v1 = a1;
  (**(code **)(*a0 + 0x2c))(a0,0xff,&v1,1,a0);
  return;
}


// Function: CCanToyotaMrw::Start @ 0x1e5894
void CCanToyotaMrw::Start(int4 *a0)
{
  (**(code **)(*a0 + 0x18))();
  *(char *)&a0[0x3ca] = 0;
  a0[0x3cb] = 0;
  return;
}


// Function: CCanToyotaMrw::Stop @ 0x1e58aa
unsigned int CCanToyotaMrw::Stop(void)
{
  return 0;
}


// Function: CCanToyotaMrw::~CCanToyotaMrw @ 0x1e58b0
unsigned int * CCanToyotaMrw::~CCanToyotaMrw(unsigned int *a0)
{
  *a0 = 0x2514b0;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanToyotaMrw::~CCanToyotaMrw @ 0x1e58cc
unsigned int CCanToyotaMrw::~CCanToyotaMrw(unsigned int a0)
{
  _ZN13CCanToyotaMrwD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanToyotaMrw::DealSWKey @ 0x1e592c
void CCanToyotaMrw::DealSWKey(unsigned int a0,unsigned int a1,int4 a2) // return-dupe
{
  unsigned int v1; // r1
  
  if (a2 == 1) {
    switch(a1) {
      case 1:
        v1 = 0x10005;
        break;
      case 2:
      case 0xf:
      case 0x4b:
      case 0x4d:
        v1 = 0x10043;
        break;
      case 3:
      case 0x10:
      case 0x4c:
      case 0x4e:
        v1 = 0x10044;
        break;
      case 4:
        v1 = 0x1003f;
        break;
      case 5:
        v1 = 0x1003e;
        break;
      case 6:
      case 0x51:
        v1 = 0x10029;
        break;
      case 7:
      case 8:
      case 0x48:
        v1 = 0x10003;
        break;
      case 9:
        v1 = 0x10004;
        break;
      case 10:
      case 0x40:
        v1 = 0x10001;
        break;
      case 0xb:
      case 0x41:
        v1 = 0x10002;
        break;
      case 0xc:
      case 0x42:
        v1 = 0x10000;
        break;
      case 0xd:
        v1 = 0x10054;
        break;
      case 0xe:
      case 0x43:
      case 0x4a:
        v1 = 0x1001b;
        break;
      default:
        return;
      case 0x44:
        v1 = 0x10016;
        break;
      case 0x45:
        v1 = 0x10055;
        break;
      case 0x46:
      case 0x47:
        v1 = 0x10047;
        break;
      case 0x49:
        v1 = 0x10035;
        break;
      case 0x4f:
        v1 = 0x1005a;
        break;
      case 0x50:
        v1 = 0x10059;
        break;
      case 0x52:
        v1 = 0x10023;
      
    }
    _ZN4CCan15HandleKeyDirectEi(a0,v1); // tail-call
    return;
  }
  return;
}


// Function: CCanToyotaMrw::Temp2Str @ 0x1e5a30
void CCanToyotaMrw::Temp2Str(void *a0,int4 a1)
{
  unsigned int v1; // r1
  int4 v2; // r4
  int4 v3; // r5
  float8 v4; // d4
  float8 v5; // d6
  float8 v6; // d7
  
  if (a1) { // branch-flip
    v2 = (int4)a0 + 0x1fc;
    v3 = ((int4 *)a0)[0x77];
  }
  else {
    v3 = ((int4 *)a0)[0x78];
    v2 = (int4)a0 + 0x204;
  }
  if (v3) { // branch-flip
    if (v3 != 0x7f) { // branch-flip
      if (v3 <= 0x2c) {
        v5 = 0.5;
        v4 = (float8)(int8)v3;
        v6 = 13.5;
        if (_Z6GetYw3v()) { // branch-flip
          v6 = 32.0;
          v1 = 0x22c0ae;
          v4 = v4 * 0.5 + 13.5;
          v5 = 1.8;
        }
        else {
          v1 = 0x22c0bc;
        }
        v6 = v6 + v4 * v5;
        sprintf(v2,v1,SUB84(v6,0),(int4)(((union { double from; unsigned long long to; }){ .from = v6 }).to >> 0x20));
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
  strcpy(v2,v1);
  return;
}


// Function: CCanToyotaMrw::DealAC @ 0x1e5ae0
unsigned int CCanToyotaMrw::DealAC(void *a0,uint1 *a1) // return-dupe
{
  if (!memcmp(a1,(void *)((int4)a0 + 0xf18),7))
    return 0;
  memcpy((void *)((int4)a0 + 0xf18),a1,5);
  memset((void *)((int4)a0 + 0x184),0,0x158);
  ((unsigned int *)a0)[0x61] = 1;
  ((uint4 *)a0)[0x62] = (uint4)(*a1 >> 7);
  ((uint4 *)a0)[99] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[100] = (*a1 & 0x3f) >> 5;
  ((uint4 *)a0)[0x67] = (*a1 & 0x1f) >> 4;
  ((uint4 *)a0)[0x6c] = (*a1 & 0xf) >> 3;
  ((uint4 *)a0)[0x69] = (*a1 & 7) >> 2;
  ((uint4 *)a0)[0x6f] = (uint4)(a1[1] >> 7);
  ((uint4 *)a0)[0x73] = (a1[1] & 0x7f) >> 6;
  ((uint4 *)a0)[0x74] = (a1[1] & 0x3f) >> 5;
  ((uint4 *)a0)[0x75] = (a1[1] & 0xf) >> 1;
  ((uint4 *)a0)[0x66] = (uint4)(a1[3] >> 7);
  ((uint4 *)a0)[0x77] = a1[5] & 0x7f;
  ((uint4 *)a0)[0x78] = a1[6] & 0x7f;
  _ZN13CCanToyotaMrw8Temp2StrEi(a0,1);
  _ZN13CCanToyotaMrw8Temp2StrEi(a0,0);
  _ZN4CCan8HandleACEv(a0);
  return 0;
}


// Function: CCanToyotaMrw::DealDoorInfo @ 0x1e5bac
void CCanToyotaMrw::DealDoorInfo(void *a0,uint1 *a1)
{
  uint1 v1;
  uint1 v2; // r3
  
  ((char *)a0)[0x438] = 1;
  ((char *)a0)[0x439] = 1;
  ((uint1 *)a0)[0x43b] = (uint1)(((uint4)*a1 << 0x19) >> 0x1f);
  ((uint1 *)a0)[0x43a] = *a1 >> 7;
  ((uint1 *)a0)[0x43c] = (uint1)(((uint4)*a1 << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0x43d] = (uint1)(((uint4)*a1 << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0x43e] = (uint1)(((uint4)*a1 << 0x1c) >> 0x1f);
  ((uint1 *)a0)[0x43f] = (uint1)(((uint4)*a1 << 0x1d) >> 0x1f);
  v1 = *a1;
  v2 = v1 & 0xfc;
  if ((((uint1 *)a0)[0xf20] != v2) && (((uint1 *)a0)[0xf20] = v2, v1 & 0xfc)) {
    _ZN4CCan7GotoWinEi(a0,0x80); // tail-call
    return;
  }
  return;
}


// Function: CCanToyotaMrw::DealBaseInfo @ 0x1e5c10
void CCanToyotaMrw::DealBaseInfo(void *a0,uint1 *a1)
{
  uint4 v1; // r2
  int4 v2; // r4
  
  ((unsigned int *)a0)[5] = 1;
  ((unsigned int *)a0)[6] = 1;
  ((uint4 *)a0)[0x1f] = (*a1 & 0x3f) >> 5;
  ((uint4 *)a0)[0x1b] = (*a1 & 0x1f) >> 4;
  ((uint4 *)a0)[0x2c] = (*a1 & 0xf) >> 3;
  v2 = -((int4)((uint4)a1[1] << 0x1d) >> 0x1f);
  ((int4 *)a0)[0x19] = v2;
  v1 = -((int4)((uint4)a1[1] << 0x1e) >> 0x1f);
  ((int4 *)a0)[0x1a] = v1;
  if ((v2) && (v1)) {
    ((int4 *)a0)[0x22] = v1;
    ((unsigned int *)a0)[0x19] = 0;
    ((unsigned int *)a0)[0x1a] = 0;
  }
  else {
    ((unsigned int *)a0)[0x22] = 0;
  }
  ((unsigned int *)a0)[0x114] = 1;
  ((unsigned int *)a0)[0x115] = 1;
  ((uint4 *)a0)[0x117] = a1[3] & 1;
  v1 = (int2)((uint2)a1[5] + (uint2)a1[4] * 0x100);
  ((int4 *)a0)[0x116] = v1;
  if (0x8f3 <= v1 + 0x244U)
    ((unsigned int *)a0)[0x116] = 0xfffffc18;
  ((int4 *)a0)[0x15] = (uint4)a1[7] + (uint4)a1[6] * 0x100;
  ((int4 *)a0)[0x16] = (uint4)a1[10] + ((uint4)a1[9] + (uint4)a1[8] * 0x100) * 0x100;
  return;
}


// Function: CCanToyotaMrw::DealEPS @ 0x1e5cac
void CCanToyotaMrw::DealEPS(void *a0,uint1 *a1,unsigned int a2,unsigned int a3) // return-dupe
{
  uint1 v1;
  uint1 v2;
  int2 v3; // r0
  unsigned short v4; // r3
  
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(a0,a1);
  v1 = a1[1];
  ((uint2 *)a0)[0x221] = (uint2)v1;
  v2 = *a1;
  if ((int4)((uint4)v2 << 0x1f) <= -1)
    ((int2 *)a0)[0x221] = -(uint2)v1;
  if (0x100 <= ((int2 *)a0)[0x221]) // branch-flip
    v4 = 0xff;
  else {
    if (-0xff <= ((int2 *)a0)[0x221]) goto label_1e5cea;
    v4 = 0xff01;
  }
  ((unsigned short *)a0)[0x221] = v4;
label_1e5cea:
  v3 = __aeabi_idiv(((int2 *)a0)[0x221] * 0x438,0xff,(uint4)v2 << 0x1f,0x438,a3);
  ((int2 *)a0)[0x221] = v3;
  if (v3 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v3;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanToyotaMrw::DealVer @ 0x1e5d16
void CCanToyotaMrw::DealVer(void *a0,int4 a1)
{
  int4 v1; // r2
  int4 v2; // r3
  
  memset((void *)((int4)a0 + 0x34c),0,0x50);
  if (0x45 <= ((int4 *)a0)[0x3bf])
    ((unsigned int *)a0)[0x3bf] = 0x44;
  v1 = ((int4 *)a0)[0x3bf];
  ((unsigned int *)a0)[0x2c8] = 0;
  while (v2 = ((int4 *)a0)[0x2c8], v2 < v1) {
    ((char *)a0)[v2 + 0x354] = *(char *)(a1 + v2);
    ((int4 *)a0)[0x2c8] = v2 + 1;
  }
  ((unsigned int *)a0)[0xd3] = 1;
  ((unsigned int *)a0)[0xd4] = 1;
  ((char *)a0)[0xf28] = 1;
  return;
}


// Function: CCanToyotaMrw::CalcRadar @ 0x1e5d68
char CCanToyotaMrw::CalcRadar(unsigned int a0,int4 a1,unsigned int a2,unsigned int a3)
{
  return __aeabi_idiv(a1 * 10,7,a2,a3,a3);
}


// Function: CCanToyotaMrw::DealRadar @ 0x1e5d78
void CCanToyotaMrw::DealRadar(void *a0,char *a1)
{
  char v1;
  
  memset((void *)((int4)a0 + 0x2dc),0,0x1c);
  ((unsigned int *)a0)[0xb7] = 1;
  ((unsigned int *)a0)[0xb8] = 1;
  ((unsigned int *)a0)[0xbd] = _Z12GetTickCountv();
  v1 = *a1;
  ((unsigned int *)a0)[0xb9] = _ZN13CCanToyotaMrw9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[1];
  ((unsigned int *)a0)[0xba] = _ZN13CCanToyotaMrw9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[2];
  ((unsigned int *)a0)[0xbb] = _ZN13CCanToyotaMrw9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[3];
  ((unsigned int *)a0)[0xbc] = _ZN13CCanToyotaMrw9CalcRadarEh(a0,(uint1)v1);
  memset((void *)((int4)a0 + 0x2f8),0,0x1c);
  ((unsigned int *)a0)[0xbe] = 1;
  ((unsigned int *)a0)[0xbf] = 1;
  ((unsigned int *)a0)[0xc4] = _Z12GetTickCountv();
  v1 = a1[4];
  ((unsigned int *)a0)[0xc0] = _ZN13CCanToyotaMrw9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[5];
  ((unsigned int *)a0)[0xc1] = _ZN13CCanToyotaMrw9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[6];
  ((unsigned int *)a0)[0xc2] = _ZN13CCanToyotaMrw9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[7];
  ((unsigned int *)a0)[0xc3] = _ZN13CCanToyotaMrw9CalcRadarEh(a0,(uint1)v1);
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanToyotaMrw::DealDynamicInfo @ 0x1e5e26
void CCanToyotaMrw::DealDynamicInfo(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[5] = 1;
  ((unsigned int *)a0)[6] = 1;
  ((int4 *)a0)[0xb] = (uint4)a1[1] + (uint4)*a1 * 0x100;
  ((uint4 *)a0)[10] = (uint4)a1[2];
  return;
}


// Function: CCanToyotaMrw::HandleCanCmd @ 0x1e5e3c
unsigned int CCanToyotaMrw::HandleCanCmd(void *a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x9
{
  uint1 v1;
  int4 v2; // r1
  
  v2 = (int4)a1 + 3;
  ((uint4 *)a0)[0x3bf] = (uint4)((uint1 *)a1)[2];
  v1 = ((uint1 *)a1)[1];
  if (v1 == 7) {
    _ZN13CCanToyotaMrw7DealEPSEPh(a0,v2,a1,7,a3);
    return 0;
  }
  if (v1 <= 7) {
    if (v1 == 3) {
      _ZN13CCanToyotaMrw6DealACEPh(a0,v2);
      return 0;
    }
    if (v1 != 6) {
      if (v1 != 2)
        return 0;
      _ZN13CCanToyotaMrw9DealSWKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
      return 0;
    }
    _ZN13CCanToyotaMrw9DealRadarEPh(a0,v2,6);
    return 0;
  }
  if (v1 == 9) {
    _ZN13CCanToyotaMrw12DealBaseInfoEPh(a0,v2);
    return 0;
  }
  if (v1 <= 8) {
    _ZN13CCanToyotaMrw12DealDoorInfoEPh(a0,v2);
    return 0;
  }
  if (v1 == 0xb) {
    _ZN13CCanToyotaMrw15DealDynamicInfoEPh(a0,v2);
    return 0;
  }
  if (v1 != 0x7f)
    return 0;
  _ZN13CCanToyotaMrw7DealVerEPh(a0,v2,0x7f);
  return 0;
}


// Function: CCanToyotaMrw::TimeSet @ 0x1e5ea4
void CCanToyotaMrw::TimeSet(int4 *a0,unsigned int a1)
{
  char v1; // stack - 0x28
  char v2 [20];
  unsigned long long v3;
  char v4; // stack - 0x27
  char v5; // stack - 0x26
  char v6; // stack - 0x25
  char v7; // stack - 0x22
  char v8; // stack - 0x21
  
  v3 = _Z12GetTickCountv(a0,a1);
  if ((uint4)v3 >= a0[0x3c9] + 2000U) {
    a0[0x3c9] = _Z12GetTickCountv((uint4)v3,(int4)((uint8)v3 >> 0x20));
    memset(v2,0,0x10);
    _Z12GetLocalTimeP11_SYSTEMTIME(v2);
    v5 = 0xff;
    v1 = 1;
    v4 = 0;
    v6 = 0x81;
    if (_Z7GetCansh(0x4c) != 1) {
      v6 = 0x83;
      if (_Z7GetCansh(0x4c) != 2) {
        if (_Z7GetCansh(0x4c) != 3) // branch-flip
          v6 = 0x80;
        else {
          v6 = 0xff;
        }
      }
    }
    _Z15Can_GetNaviInfoR12Can_NaviInfo(&a0[0x1fc]);
    v8 = (char)a0[0x200];
    v7 = (char)((uint4)a0[0x200] >> 8);
    (**(code **)(*a0 + 0x2c))(a0,0xa0,&v1,8);
    return;
  }
  return;
}


// Function: CCanToyotaMrw::QueryVer @ 0x1e5f5e
void CCanToyotaMrw::QueryVer(void *a0,unsigned int a1)
{
  uint4 v1; // r0
  
  v1 = _Z12GetTickCountv(a0,a1);
  if (((int4 *)a0)[0x3cb] + 3000U < v1) {
    ((uint4 *)a0)[0x3cb] = v1;
    if (!((char *)a0)[0xf28]) {
      _ZN13CCanToyotaMrw5QueryEh(a0,0x7f); // tail-call
      return;
    }
  }
  return;
}


// Function: CCanToyotaMrw::QueryEps @ 0x1e5f8c
void CCanToyotaMrw::QueryEps(void *a0)
{
  uint4 v1; // r0
  unsigned long long v2;
  
  v2 = _Z16Can_IsAvmCamModev();
  if ((((int4)v2) && (v1 = _Z12GetTickCountv((int4)v2,(int4)((uint8)v2 >> 0x20)), ((int4 *)a0)[0x112] + 400U < v1)) && (((int4 *)a0)[0x113] + 300U < v1)) {
    ((uint4 *)a0)[0x113] = v1;
    _ZN13CCanToyotaMrw5QueryEh(a0,7); // tail-call
    return;
  }
  return;
}


// Function: CCanToyotaMrw::SendSourceInfo @ 0x1e5fc4
unsigned int CCanToyotaMrw::SendSourceInfo(unsigned int a0)
{
  _ZN13CCanToyotaMrw8QueryEpsEv(a0);
  _ZN13CCanToyotaMrw7TimeSetEv(a0);
  _ZN13CCanToyotaMrw8QueryVerEv(a0);
  return 0;
}

