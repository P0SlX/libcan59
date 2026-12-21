// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanTaTaLz::CarSet @ 0x1c3934
void CCanTaTaLz::CarSet(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0xc6,a1,a2,a3);
  return;
}


// Function: CCanTaTaLz::Query @ 0x1c3922
void CCanTaTaLz::Query(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x90,a1,a2,a3);
  return;
}


// Function: CCanTaTaLz::CCanTaTaLz @ 0x1c3334
unsigned int * CCanTaTaLz::CCanTaTaLz(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x24f770;
  _ZN4CCan10SetCanTypeEj(a0,0x133);
  a0[0x109] = 1;
  a0[0x108] = 1;
  a0[0x10b] = 1;
  *(char *)&a0[0x3d4] = 0;
  memset((void *)((int4)a0 + 0xf51),0,8);
  memset(&a0[0x3c6],0,0x38);
  a0[0x3d7] = 0;
  return a0;
}


// Function: CCanTaTaLz::Stop @ 0x1c32e2
unsigned int CCanTaTaLz::Stop(void)
{
  return 0;
}


// Function: CCanTaTaLz::Start @ 0x1c32e6
unsigned int CCanTaTaLz::Start(int4 *a0)
{
  (**(code **)(*a0 + 0x18))();
  _Z5Sleepi(10);
  (**(code **)(*a0 + 0x18))(a0);
  return 0;
}


// Function: CCanTaTaLz::~CCanTaTaLz @ 0x1c3304
unsigned int * CCanTaTaLz::~CCanTaTaLz(unsigned int *a0)
{
  *a0 = 0x24f770;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanTaTaLz::~CCanTaTaLz @ 0x1c3320
unsigned int CCanTaTaLz::~CCanTaTaLz(unsigned int a0)
{
  _ZN10CCanTaTaLzD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanTaTaLz::calcRadar @ 0x1c338c
char CCanTaTaLz::calcRadar(unsigned int a0,int4 a1)
{
  uint4 v1; // r1
  
  v1 = a1 - 1U & 0xff;
  if (v1 <= 5)
    return *(char *)(v1 + 0x2456c8);
  return 0;
}


// Function: CCanTaTaLz::dealRadar @ 0x1c33a4
void CCanTaTaLz::dealRadar(void *a0,char *a1,int4 a2)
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
  v2[2] = _ZN10CCanTaTaLz9calcRadarEh(a0,(uint1)v1);
  v1 = a1[1];
  v2[3] = _ZN10CCanTaTaLz9calcRadarEh(a0,(uint1)v1);
  v1 = a1[2];
  v2[4] = _ZN10CCanTaTaLz9calcRadarEh(a0,(uint1)v1);
  v3 = _ZN10CCanTaTaLz9calcRadarEh(a0,(uint1)a1[3]);
  v2[5] = (int4)v3;
  v2[6] = _Z12GetTickCountv((int4)v3,(int4)((uint8)v3 >> 0x20));
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanTaTaLz::DealSWKey @ 0x1c3400
void CCanTaTaLz::DealSWKey(unsigned int a0,unsigned int a1,int4 a2) // return-dupe x6
{
  unsigned int v1; // r1
  
  _ZN4CCan16DealLongPressKeyEiiiii(a0,a1,9,0x10013,0x10000,a2);
  switch(a1) {
    case 10:
      if (!a2)
        return;
label_1c3482:
      v1 = 0x10001;
      break;
    case 0xb:
      if (!a2)
        return;
label_1c348a:
      v1 = 0x10002;
      break;
    default:
      if (a2 != 1) {
        _ZN4CCan10DealVolKeyEiiii(a0,1,2,a1,a2 == 2);
        return;
      }
      switch(a1) {
        case 1:
          goto label_1c3482;
        case 2:
          goto label_1c348a;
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
        case 0xc:
          v1 = 0x10047;
          break;
        case 0xd:
          v1 = 0x1001b;
          break;
        case 0xe:
          v1 = 0x10055;
          break;
        case 0xf:
          v1 = 0x10023;
          break;
        case 0x12:
          v1 = 0x1002c;
        
      }
      break;
    case 0x10:
      v1 = 0x10059;
      if (!a2)
        return;
      break;
    case 0x11:
      v1 = 0x1005a;
      if (!a2)
        return;
    
  }
  _ZN4CCan15HandleKeyDirectEi(a0,v1); // tail-call
  return;
}


// Function: CCanTaTaLz::DealSetData @ 0x1c351c
void CCanTaTaLz::DealSetData(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x3c6] = 1;
  ((unsigned int *)a0)[0x3c7] = 1;
  ((uint4 *)a0)[0x3c8] = *a1 & 3;
  ((uint4 *)a0)[0x3c9] = (*a1 & 0xf) >> 2;
  ((uint4 *)a0)[0x3ca] = (*a1 & 0x1f) >> 4;
  ((uint4 *)a0)[0x3cb] = a1[1] & 1;
  ((uint4 *)a0)[0x3cc] = (a1[1] & 3) >> 1;
  ((uint4 *)a0)[0x3cd] = (a1[1] & 0xf) >> 2;
  ((uint4 *)a0)[0x3ce] = (a1[1] & 0x3f) >> 4;
  ((uint4 *)a0)[0x3cf] = (a1[1] & 0x7f) >> 6;
  ((uint4 *)a0)[0x3d0] = (uint4)(a1[1] >> 7);
  ((uint4 *)a0)[0x3d1] = a1[2] & 0xf;
  ((uint4 *)a0)[0x3d2] = (uint4)(a1[2] >> 4);
  ((uint4 *)a0)[0x3d3] = a1[3] & 1;
  return;
}


// Function: CCanTaTaLz::DealBaseInfo @ 0x1c359c
void CCanTaTaLz::DealBaseInfo(void *a0,uint1 *a1) // return-dupe
{
  if (0 <= (int4)((uint4)*a1 << 0x1f))
    return;
  ((char *)a0)[0x438] = 1;
  ((char *)a0)[0x439] = 1;
  ((uint1 *)a0)[0x43b] = *a1 >> 7;
  ((uint1 *)a0)[0x43a] = (uint1)(((uint4)*a1 << 0x19) >> 0x1f);
  ((uint1 *)a0)[0x43d] = (uint1)(((uint4)*a1 << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0x43c] = (uint1)(((uint4)*a1 << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0x43e] = (uint1)(((uint4)*a1 << 0x1c) >> 0x1f);
  ((uint1 *)a0)[0x43f] = (uint1)(((uint4)*a1 << 0x1d) >> 0x1f);
  if (((uint1 *)a0)[0xf50] == (*a1 & 0xfc))
    return;
  ((uint1 *)a0)[0xf50] = *a1 & 0xfc;
  _ZN4CCan7GotoWinEi(a0,0x80); // tail-call
  return;
}


// Function: CCanTaTaLz::Temp2Str @ 0x1c3608
void CCanTaTaLz::Temp2Str(void *a0,int4 a1,int4 a2)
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
          v4 = (float8)(int8)v2 * 0.9 + 32.0;
          v3 = 0x22c0ae;
        }
        else {
          v3 = 0x22c0bc;
          v4 = (float8)(int8)v2 * 0.5;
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


// Function: CCanTaTaLz::DealAC @ 0x1c36a0
void CCanTaTaLz::DealAC(void *a0,uint1 *a1)
{
  memset((void *)((int4)a0 + 0x184),0,0x158);
  ((unsigned int *)a0)[0x61] = 1;
  ((uint4 *)a0)[0x62] = (uint4)(*a1 >> 7);
  ((uint4 *)a0)[99] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[100] = (*a1 & 0x3f) >> 5;
  ((uint4 *)a0)[0x66] = (*a1 & 0x1f) >> 4;
  ((uint4 *)a0)[0x67] = (*a1 & 7) >> 2;
  ((uint4 *)a0)[0x6c] = (*a1 & 3) >> 1;
  ((uint4 *)a0)[0x69] = *a1 & 1;
  ((uint4 *)a0)[0x6f] = (uint4)(a1[1] >> 7);
  ((uint4 *)a0)[0x73] = (a1[1] & 0x7f) >> 6;
  ((uint4 *)a0)[0x74] = (a1[1] & 0x3f) >> 5;
  ((uint4 *)a0)[0x75] = a1[1] & 7;
  ((uint4 *)a0)[0x77] = (uint4)a1[2];
  ((uint4 *)a0)[0x78] = (uint4)a1[3];
  ((uint4 *)a0)[0x6d] = (a1[4] & 3) >> 1;
  ((int4 *)a0)[0x84] = 1 - (a1[4] & 1);
  _ZN10CCanTaTaLz8Temp2StrEii(a0,1,a1[4] & 1);
  _ZN10CCanTaTaLz8Temp2StrEii(a0,0,a1[4] & 1);
  if (memcmp(a1,(void *)((int4)a0 + 0xf51),5)) {
    memcpy((void *)((int4)a0 + 0xf51),a1,5);
    _ZN4CCan8HandleACEv(a0); // tail-call
    return;
  }
  return;
}


// Function: CCanTaTaLz::DealEPS @ 0x1c3782
void CCanTaTaLz::DealEPS(void *a0,void *a1) // return-dupe
{
  int2 v1; // r0
  unsigned short v2; // r3
  
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(a0,a1);
  memcpy((void *)((int4)a0 + 0x442),a1,2);
  if (0x5481 <= ((int2 *)a0)[0x221]) // branch-flip
    v2 = 0x5480;
  else {
    if (-0x5480 <= ((int2 *)a0)[0x221]) goto label_1c37c2;
    v2 = 0xab80;
  }
  ((unsigned short *)a0)[0x221] = v2;
label_1c37c2:
  v1 = __aeabi_idiv(((int2 *)a0)[0x221] * 0x438,0x5480);
  ((int2 *)a0)[0x221] = v1;
  if (v1 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v1;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanTaTaLz::DealVer @ 0x1c37f0
void CCanTaTaLz::DealVer(void *a0,char *a1)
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


// Function: CCanTaTaLz::HandleCanCmd @ 0x1c3828
unsigned int CCanTaTaLz::HandleCanCmd(unsigned int a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x8
{
  int4 v1; // r1
  unsigned int v2; // r2
  
  v1 = (int4)a1 + 3;
  switch(((uint1 *)a1)[1]) {
    case 0x20:
      _ZN10CCanTaTaLz9DealSWKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
      return 0;
    default:
      return 0;
    case 0x22:
      v2 = 0;
      break;
    case 0x23:
      v2 = 1;
      break;
    case 0x24:
      _ZN10CCanTaTaLz12DealBaseInfoEPh(a0,v1);
      return 0;
    case 0x27:
      _ZN10CCanTaTaLz6DealACEPh(a0,v1);
      return 0;
    case 0x29:
      _ZN10CCanTaTaLz7DealEPSEPh();
      return 0;
    case 0x30:
      _ZN10CCanTaTaLz7DealVerEPh(a0,v1,a1);
      return 0;
    case 0x38:
      _ZN10CCanTaTaLz11DealSetDataEPh(a0,v1,(uint4)((uint1 *)a1)[1] - 0x20,a1,a3);
      return 0;
    
  }
  _ZN10CCanTaTaLz9dealRadarEPhi(a0,v1,v2);
  return 0;
}


// Function: CCanTaTaLz::SendTime @ 0x1c388c
void CCanTaTaLz::SendTime(int4 *a0,unsigned int a1)
{
  int4 *v1;
  uint4 v2; // r0
  uint2 v3 [8]; // stack - 0x30
  char v4 [12]; // stack - 0x20
  int4 v5; // stack - 0x14
  
  v1 = dat_252818;
  v5 = *dat_252818;
  v2 = _Z12GetTickCountv(a0,a1);
  if (a0[0x3d7] + 1000U < v2) {
    a0[0x3d7] = v2;
    _Z12GetLocalTimeP11_SYSTEMTIME(v3);
    memset(v4,0,10);
    if (0x7d1 <= v3[0])
      v4[0] = (char)v3[0] + '0';
    (**(code **)(*a0 + 0x2c))(a0,0xc6,v4,6);
    _Z5Sleepi(5);
  }
  if (v5 != *v1)
    __stack_chk_fail(); // no-return
  return;
}


// Function: CCanTaTaLz::SendSourceInfo @ 0x1c3918
unsigned int CCanTaTaLz::SendSourceInfo(unsigned int a0)
{
  _ZN10CCanTaTaLz8SendTimeEv(a0);
  return 0;
}

