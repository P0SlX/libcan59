// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanNissanPatrolMrw::CCanNissanPatrolMrw @ 0x1eb580
unsigned int * CCanNissanPatrolMrw::CCanNissanPatrolMrw(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x251990;
  _ZN4CCan10SetCanTypeEj(a0,400);
  memset(&a0[0x3c6],0,8);
  a0[0x10b] = 1;
  a0[0x109] = 1;
  a0[0x108] = 1;
  *(char *)&a0[0x3c8] = 0;
  return a0;
}


// Function: CCanNissanPatrolMrw::Stop @ 0x1eb54a
unsigned int CCanNissanPatrolMrw::Stop(void)
{
  return 0;
}


// Function: CCanNissanPatrolMrw::~CCanNissanPatrolMrw @ 0x1eb550
unsigned int * CCanNissanPatrolMrw::~CCanNissanPatrolMrw(unsigned int *a0)
{
  *a0 = 0x251990;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanNissanPatrolMrw::~CCanNissanPatrolMrw @ 0x1eb56c
unsigned int CCanNissanPatrolMrw::~CCanNissanPatrolMrw(unsigned int a0)
{
  _ZN19CCanNissanPatrolMrwD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanNissanPatrolMrw::DealSWKey @ 0x1eb5c8
void CCanNissanPatrolMrw::DealSWKey(unsigned int a0,int4 a1,int4 a2) // return-dupe x2, ternary
{
  if (a2 == 1) {
    switch(a1) {
      case 1:
        a1 = 0x10005;
        break;
      case 2:
      case 0xf:
      case 0x4b:
      case 0x4d:
        a1 = 0x10043;
        break;
      case 3:
      case 0x10:
      case 0x4c:
      case 0x4e:
        a1 = 0x10044;
        break;
      case 4:
        a1 = 0x1003f;
        break;
      case 5:
        a1 = 0x1003e;
        break;
      case 6:
      case 0x51:
        a1 = 0x10029;
        break;
      case 7:
      case 8:
      case 0x48:
        a1 = 0x10003;
        break;
      case 9:
        a1 = 0x10004;
        break;
      case 10:
      case 0x40:
        a1 = 0x10001;
        break;
      case 0xb:
      case 0x41:
        a1 = 0x10002;
        break;
      case 0xc:
      case 0x42:
        a1 = 0x10000;
        break;
      case 0xd:
        a1 = 0x10054;
        break;
      case 0xe:
      case 0x43:
      case 0x4a:
        a1 = 0x1001b;
        break;
      case 0x11:
      case 0x46:
      case 0x47:
        a1 = 0x10047;
        break;
      default:
        return;
      case 0x44:
        a1 = 0x10034;
        break;
      case 0x45:
        a1 = 0x10055;
        break;
      case 0x49:
        a1 = 0x10035;
        break;
      case 0x4f:
        a1 = 0x1005a;
        break;
      case 0x50:
        a1 = 0x10059;
        break;
      case 0x52:
        a1 = 0x10023;
        break;
      case 0x53:
        a1 = 0x10014;
        break;
      case 0x60:
        a1 = 0x10017;
        break;
      case 0x61:
        a1 = 0x10061;
        break;
      case 0x62:
        a1 = (_Z13Can_GetUIModev() != 1) ? 0x10041 : 0x1002d; // branch-flip
        break;
      case 99:
        a1 = 0x1001c;
        break;
      case 100:
      case 0x65:
      case 0x66:
      case 0x67:
      case 0x68:
      case 0x69:
        a1 += 0xffa3;
      
    }
    _ZN4CCan15HandleKeyDirectEi(a0,a1); // tail-call
    return;
  }
  return;
}


// Function: CCanNissanPatrolMrw::Temp2Str @ 0x1eb7c8
void CCanNissanPatrolMrw::Temp2Str(void *a0,int4 a1)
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
      if (v3 <= 0x2d) {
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


// Function: CCanNissanPatrolMrw::DealAC @ 0x1eb878
unsigned int CCanNissanPatrolMrw::DealAC(void *a0,uint1 *a1) // return-dupe
{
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
  _ZN19CCanNissanPatrolMrw8Temp2StrEi(a0,1);
  _ZN19CCanNissanPatrolMrw8Temp2StrEi(a0,0);
  if (!memcmp(a1,(void *)((int4)a0 + 0xf18),7))
    return 0;
  memcpy((void *)((int4)a0 + 0xf18),a1,7);
  _ZN4CCan8HandleACEv(a0);
  return 0;
}


// Function: CCanNissanPatrolMrw::DealDoorInfo @ 0x1eb942
void CCanNissanPatrolMrw::DealDoorInfo(void *a0,uint1 *a1)
{
  uint1 v1;
  uint1 v2; // r3
  
  ((char *)a0)[0x438] = 1;
  ((char *)a0)[0x439] = 1;
  ((uint1 *)a0)[0x43a] = *a1 >> 7;
  ((uint1 *)a0)[0x43b] = (uint1)(((uint4)*a1 << 0x19) >> 0x1f);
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


// Function: CCanNissanPatrolMrw::DealBaseInfo @ 0x1eb9a4
void CCanNissanPatrolMrw::DealBaseInfo(void *a0,uint1 *a1)
{
  uint1 v1;
  uint1 v2;
  uint4 v3; // r2
  int4 v4; // r4
  
  ((unsigned int *)a0)[5] = 1;
  ((unsigned int *)a0)[6] = 1;
  ((int4 *)a0)[0x2c] = ((int4)((uint4)*a1 << 0x1c) >> 0x1f) + 1;
  ((int4 *)a0)[0x1b] = ((int4)((uint4)*a1 << 0x1b) >> 0x1f) + 1;
  ((uint4 *)a0)[0x1f] = (*a1 & 0x3f) >> 5;
  v4 = -((int4)((uint4)a1[1] << 0x1d) >> 0x1f);
  ((int4 *)a0)[0x19] = v4;
  v3 = -((int4)((uint4)a1[1] << 0x1e) >> 0x1f);
  ((int4 *)a0)[0x1a] = v3;
  if ((v4) && (v3)) {
    ((int4 *)a0)[0x22] = v3;
    ((unsigned int *)a0)[0x19] = 0;
    ((unsigned int *)a0)[0x1a] = 0;
  }
  else {
    ((unsigned int *)a0)[0x22] = 0;
  }
  ((uint4 *)a0)[0x21] = a1[1] & 1;
  ((unsigned int *)a0)[0x114] = 1;
  ((unsigned int *)a0)[0x115] = 1;
  ((uint4 *)a0)[0x117] = a1[3] & 1;
  v1 = a1[4];
  v2 = a1[5];
  ((unsigned int *)a0)[5] = 1;
  ((unsigned int *)a0)[6] = 1;
  v3 = (int2)((uint2)v2 + (uint2)v1 * 0x100);
  ((int4 *)a0)[0x116] = v3;
  if (0x8f3 <= v3 + 0x244U)
    ((unsigned int *)a0)[0x116] = 0xfffffc18;
  ((int4 *)a0)[0x15] = (uint4)a1[7] + (uint4)a1[6] * 0x100;
  ((int4 *)a0)[0x16] = (uint4)a1[10] + ((uint4)a1[9] + (uint4)a1[8] * 0x100) * 0x100;
  return;
}


// Function: CCanNissanPatrolMrw::DealEPS @ 0x1eba54
void CCanNissanPatrolMrw::DealEPS(void *a0,uint1 *a1,unsigned int a2,unsigned int a3) // return-dupe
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
    if (-0xff <= ((int2 *)a0)[0x221]) goto label_1eba92;
    v4 = 0xff01;
  }
  ((unsigned short *)a0)[0x221] = v4;
label_1eba92:
  v3 = __aeabi_idiv(((int2 *)a0)[0x221] * 0x438,0xff,(uint4)v2 << 0x1f,0x438,a3);
  ((int2 *)a0)[0x221] = v3;
  if (v3 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v3;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanNissanPatrolMrw::DealVer @ 0x1ebabe
void CCanNissanPatrolMrw::DealVer(void *a0,int4 a1)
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
  ((char *)a0)[0xf21] = 1;
  return;
}


// Function: CCanNissanPatrolMrw::CalcRadar @ 0x1ebb10
char CCanNissanPatrolMrw::CalcRadar(unsigned int a0,int4 a1,unsigned int a2,unsigned int a3)
{
  return __aeabi_idiv(a1 * 10,7,a2,a3,a3);
}


// Function: CCanNissanPatrolMrw::DealRadar @ 0x1ebb20
void CCanNissanPatrolMrw::DealRadar(void *a0,char *a1)
{
  char v1;
  
  memset((void *)((int4)a0 + 0x2dc),0,0x1c);
  ((unsigned int *)a0)[0xb7] = 1;
  ((unsigned int *)a0)[0xb8] = 1;
  ((unsigned int *)a0)[0xbd] = _Z12GetTickCountv();
  v1 = *a1;
  ((unsigned int *)a0)[0xb9] = _ZN19CCanNissanPatrolMrw9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[1];
  ((unsigned int *)a0)[0xba] = _ZN19CCanNissanPatrolMrw9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[2];
  ((unsigned int *)a0)[0xbb] = _ZN19CCanNissanPatrolMrw9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[3];
  ((unsigned int *)a0)[0xbc] = _ZN19CCanNissanPatrolMrw9CalcRadarEh(a0,(uint1)v1);
  memset((void *)((int4)a0 + 0x2f8),0,0x1c);
  ((unsigned int *)a0)[0xbe] = 1;
  ((unsigned int *)a0)[0xbf] = 1;
  ((unsigned int *)a0)[0xc4] = _Z12GetTickCountv();
  v1 = a1[4];
  ((unsigned int *)a0)[0xc0] = _ZN19CCanNissanPatrolMrw9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[5];
  ((unsigned int *)a0)[0xc1] = _ZN19CCanNissanPatrolMrw9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[6];
  ((unsigned int *)a0)[0xc2] = _ZN19CCanNissanPatrolMrw9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[7];
  ((unsigned int *)a0)[0xc3] = _ZN19CCanNissanPatrolMrw9CalcRadarEh(a0,(uint1)v1);
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanNissanPatrolMrw::DealDynamicInfo @ 0x1ebbce
void CCanNissanPatrolMrw::DealDynamicInfo(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[5] = 1;
  ((unsigned int *)a0)[6] = 1;
  ((int4 *)a0)[0xb] = (uint4)a1[1] + (uint4)*a1 * 0x100;
  ((uint4 *)a0)[10] = (uint4)a1[2];
  return;
}


// Function: CCanNissanPatrolMrw::HandleCanCmd @ 0x1ebbe4
unsigned int CCanNissanPatrolMrw::HandleCanCmd(void *a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x9
{
  uint1 v1;
  int4 v2; // r1
  
  v2 = (int4)a1 + 3;
  ((uint4 *)a0)[0x3bf] = (uint4)((uint1 *)a1)[2];
  v1 = ((uint1 *)a1)[1];
  if (v1 == 7) {
    _ZN19CCanNissanPatrolMrw7DealEPSEPh(a0,v2,a1,7,a3);
    return 0;
  }
  if (v1 <= 7) {
    if (v1 == 3) {
      _ZN19CCanNissanPatrolMrw6DealACEPh(a0,v2);
      return 0;
    }
    if (v1 != 6) {
      if (v1 != 2)
        return 0;
      _ZN19CCanNissanPatrolMrw9DealSWKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
      return 0;
    }
    _ZN19CCanNissanPatrolMrw9DealRadarEPh(a0,v2,6);
    return 0;
  }
  if (v1 == 9) {
    _ZN19CCanNissanPatrolMrw12DealBaseInfoEPh(a0,v2);
    return 0;
  }
  if (v1 <= 8) {
    _ZN19CCanNissanPatrolMrw12DealDoorInfoEPh(a0,v2);
    return 0;
  }
  if (v1 == 0xb) {
    _ZN19CCanNissanPatrolMrw15DealDynamicInfoEPh(a0,v2);
    return 0;
  }
  if (v1 != 0x7f)
    return 0;
  _ZN19CCanNissanPatrolMrw7DealVerEPh(a0,v2,0x7f);
  return 0;
}


// Function: CCanNissanPatrolMrw::Query @ 0x1ebc4c
void CCanNissanPatrolMrw::Query(int4 *a0,unsigned int a1)
{
  unsigned int v1; // stack - 0xc
  
  v1 = a1;
  (**(code **)(*a0 + 0x2c))(a0,0xff,&v1,1,a0);
  return;
}


// Function: CCanNissanPatrolMrw::QueryVer @ 0x1ebc60
void CCanNissanPatrolMrw::QueryVer(void *a0,unsigned int a1)
{
  uint4 v1; // r0
  
  v1 = _Z12GetTickCountv(a0,a1);
  if (((int4 *)a0)[0x3c9] + 3000U < v1) {
    ((uint4 *)a0)[0x3c9] = v1;
    if (!((char *)a0)[0xf21]) {
      _ZN19CCanNissanPatrolMrw5QueryEh(a0,0x7f); // tail-call
      return;
    }
  }
  return;
}


// Function: CCanNissanPatrolMrw::SendSourceInfo @ 0x1ebc8e
unsigned int CCanNissanPatrolMrw::SendSourceInfo(unsigned int a0)
{
  _ZN19CCanNissanPatrolMrw8QueryVerEv(a0);
  return 0;
}


// Function: CCanNissanPatrolMrw::Start @ 0x1ebc98
void CCanNissanPatrolMrw::Start(int4 *a0)
{
  (**(code **)(*a0 + 0x18))();
  _ZN19CCanNissanPatrolMrw5QueryEh(a0,9);
  ((char *)a0)[0xf21] = 0;
  a0[0x3c9] = 0;
  return;
}

