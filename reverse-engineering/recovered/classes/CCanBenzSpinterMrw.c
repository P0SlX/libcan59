// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanBenzSpinterMrw::CCanBenzSpinterMrw @ 0x1e6058
unsigned int * CCanBenzSpinterMrw::CCanBenzSpinterMrw(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x251510;
  _ZN4CCan10SetCanTypeEj(a0,0x184);
  memset(&a0[0x3c6],0,8);
  a0[0x10b] = 1;
  a0[0x109] = 1;
  a0[0x108] = 1;
  *(char *)&a0[0x3c8] = 0;
  return a0;
}


// Function: CCanBenzSpinterMrw::ClockCmd @ 0x1e6610
void CCanBenzSpinterMrw::ClockCmd(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0xa0,&v1,2,a0);
  return;
}


// Function: CCanBenzSpinterMrw::LbCmd @ 0x1e6628
void CCanBenzSpinterMrw::LbCmd(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0xa1,&v1,2,a0);
  return;
}


// Function: CCanBenzSpinterMrw::Query @ 0x1e6640
void CCanBenzSpinterMrw::Query(int4 *a0,unsigned int a1)
{
  unsigned int v1; // stack - 0xc
  
  v1 = a1;
  (**(code **)(*a0 + 0x2c))(a0,0xff,&v1,1,a0);
  return;
}


// Function: CCanBenzSpinterMrw::DealEPS @ 0x1e63d4
void CCanBenzSpinterMrw::DealEPS(void *a0,uint1 *a1,unsigned int a2,unsigned int a3) // return-dupe
{
  uint1 v1;
  uint1 v2;
  uint1 v3;
  int2 v4; // r0
  unsigned short v5; // r3
  
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(a0,a1);
  v1 = a1[1];
  v2 = a1[2];
  ((int2 *)a0)[0x221] = CONCAT11(v1,v2);
  v3 = *a1;
  if ((int4)((uint4)v3 << 0x1f) <= -1)
    ((int2 *)a0)[0x221] = -CONCAT11(v1,v2);
  if (0x419 <= ((int2 *)a0)[0x221]) // branch-flip
    v5 = 0x418;
  else {
    if (-0x418 <= ((int2 *)a0)[0x221]) goto label_1e6420;
    v5 = 0xfbe8;
  }
  ((unsigned short *)a0)[0x221] = v5;
label_1e6420:
  v4 = __aeabi_idiv(((int2 *)a0)[0x221] * 0x438,0x418,(uint4)v3 << 0x1f,0x438,a3);
  ((int2 *)a0)[0x221] = v4;
  if (v4 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v4;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanBenzSpinterMrw::DealVer @ 0x1e644e
void CCanBenzSpinterMrw::DealVer(void *a0,int4 a1)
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


// Function: CCanBenzSpinterMrw::CalcRadar @ 0x1e64a0
char CCanBenzSpinterMrw::CalcRadar(unsigned int a0,int4 a1,unsigned int a2,unsigned int a3)
{
  return __aeabi_idiv(a1 * 10,7,a2,a3,a3);
}


// Function: CCanBenzSpinterMrw::DealRadar @ 0x1e64b0
void CCanBenzSpinterMrw::DealRadar(void *a0,char *a1)
{
  char v1;
  
  memset((void *)((int4)a0 + 0x2f8),0,0x1c);
  ((unsigned int *)a0)[0xbe] = 1;
  ((unsigned int *)a0)[0xbf] = 1;
  ((unsigned int *)a0)[0xc4] = _Z12GetTickCountv();
  v1 = *a1;
  ((unsigned int *)a0)[0xc0] = _ZN18CCanBenzSpinterMrw9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[1];
  ((unsigned int *)a0)[0xc1] = _ZN18CCanBenzSpinterMrw9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[2];
  ((unsigned int *)a0)[0xc2] = _ZN18CCanBenzSpinterMrw9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[3];
  ((unsigned int *)a0)[0xc3] = _ZN18CCanBenzSpinterMrw9CalcRadarEh(a0,(uint1)v1);
  memset((void *)((int4)a0 + 0x2dc),0,0x1c);
  ((unsigned int *)a0)[0xb7] = 1;
  ((unsigned int *)a0)[0xb8] = 1;
  ((unsigned int *)a0)[0xbd] = _Z12GetTickCountv();
  v1 = a1[4];
  ((unsigned int *)a0)[0xb9] = _ZN18CCanBenzSpinterMrw9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[5];
  ((unsigned int *)a0)[0xba] = _ZN18CCanBenzSpinterMrw9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[6];
  ((unsigned int *)a0)[0xbb] = _ZN18CCanBenzSpinterMrw9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[7];
  ((unsigned int *)a0)[0xbc] = _ZN18CCanBenzSpinterMrw9CalcRadarEh(a0,(uint1)v1);
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanBenzSpinterMrw::DealDynamicInfo @ 0x1e655e
void CCanBenzSpinterMrw::DealDynamicInfo(void *a0,void *a1)
{
  ((unsigned int *)a0)[5] = 1;
  ((unsigned int *)a0)[6] = 1;
  ((int4 *)a0)[0xb] = (uint4)((uint1 *)a1)[2] + (uint4)((uint1 *)a1)[1] * 0x100;
  ((int4 *)a0)[0x16] = (uint4)((uint1 *)a1)[5] + ((uint4)((uint1 *)a1)[4] + (uint4)((uint1 *)a1)[3] * 0x100) * 0x100;
  ((int4 *)a0)[10] = (uint4)((uint1 *)a1)[7] + (uint4)((uint1 *)a1)[6] * 0x100;
  ((int4 *)a0)[0x15] = (uint4)((uint1 *)a1)[9] + (uint4)((uint1 *)a1)[8] * 0x100;
  return;
}


// Function: CCanBenzSpinterMrw::HandleCanCmd @ 0x1e6594
unsigned int CCanBenzSpinterMrw::HandleCanCmd(void *a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x12
{
  uint1 v1;
  int4 v2; // r1
  
  v2 = (int4)a1 + 3;
  ((uint4 *)a0)[0x3bf] = (uint4)((uint1 *)a1)[2];
  v1 = ((uint1 *)a1)[1];
  if (v1 == 8) {
    _ZN18CCanBenzSpinterMrw12DealDoorInfoEPh(a0,v2,a1,8,a3);
    return 0;
  }
  if (8 < v1) {
    if (v1 == 0x7d) {
      _ZN18CCanBenzSpinterMrw12DealBaseInfoEPh(a0,v2);
      return 0;
    }
    if (v1 <= 0x7d) {
      if (v1 != 9)
        return 0;
      _ZN18CCanBenzSpinterMrw15DealOutTempInfoEPh(a0,v2);
      return 0;
    }
    if (v1 == 0x7e) {
      _ZN18CCanBenzSpinterMrw15DealDynamicInfoEPh(a0,v2);
      return 0;
    }
    if (v1 != 0x7f)
      return 0;
    _ZN18CCanBenzSpinterMrw7DealVerEPh(a0,v2,0x7f);
    return 0;
  }
  if (v1 == 3) {
    _ZN18CCanBenzSpinterMrw6DealACEPh(a0,v2);
    return 0;
  }
  if (v1 <= 3) {
    if (v1 != 2)
      return 0;
    _ZN18CCanBenzSpinterMrw9DealSWKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
    return 0;
  }
  if (v1 == 4) {
    _ZN18CCanBenzSpinterMrw9DealRadarEPh(a0,v2,4);
    return 0;
  }
  if (v1 != 5)
    return 0;
  _ZN18CCanBenzSpinterMrw7DealEPSEPh();
  return 0;
}


// Function: CCanBenzSpinterMrw::QueryVer @ 0x1e6654
void CCanBenzSpinterMrw::QueryVer(void *a0,unsigned int a1)
{
  uint4 v1; // r0
  
  v1 = _Z12GetTickCountv(a0,a1);
  if (((int4 *)a0)[0x3c9] + 3000U < v1) {
    ((uint4 *)a0)[0x3c9] = v1;
    if (!((char *)a0)[0xf21]) {
      _ZN18CCanBenzSpinterMrw5QueryEh(a0,0x7f); // tail-call
      return;
    }
  }
  return;
}


// Function: CCanBenzSpinterMrw::QueryEps @ 0x1e6682
void CCanBenzSpinterMrw::QueryEps(void *a0)
{
  uint4 v1; // r0
  unsigned long long v2;
  
  v2 = _Z16Can_IsAvmCamModev();
  if ((((int4)v2) && (v1 = _Z12GetTickCountv((int4)v2,(int4)((uint8)v2 >> 0x20)), ((int4 *)a0)[0x112] + 400U < v1)) && (((int4 *)a0)[0x113] + 300U < v1)) {
    ((uint4 *)a0)[0x113] = v1;
    _ZN18CCanBenzSpinterMrw5QueryEh(a0,5); // tail-call
    return;
  }
  return;
}


// Function: CCanBenzSpinterMrw::SendSourceInfo @ 0x1e66ba
unsigned int CCanBenzSpinterMrw::SendSourceInfo(unsigned int a0)
{
  _ZN18CCanBenzSpinterMrw8QueryEpsEv(a0);
  _ZN18CCanBenzSpinterMrw8QueryVerEv(a0);
  return 0;
}


// Function: CCanBenzSpinterMrw::Start @ 0x1e66cc
void CCanBenzSpinterMrw::Start(int4 *a0)
{
  (**(code **)(*a0 + 0x18))();
  _ZN18CCanBenzSpinterMrw5QueryEh(a0,9);
  ((char *)a0)[0xf21] = 0;
  a0[0x3c9] = 0;
  return;
}


// Function: CCanBenzSpinterMrw::Stop @ 0x1e6024
unsigned int CCanBenzSpinterMrw::Stop(void)
{
  return 0;
}


// Function: CCanBenzSpinterMrw::~CCanBenzSpinterMrw @ 0x1e6028
unsigned int * CCanBenzSpinterMrw::~CCanBenzSpinterMrw(unsigned int *a0)
{
  *a0 = 0x251510;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanBenzSpinterMrw::~CCanBenzSpinterMrw @ 0x1e6044
unsigned int CCanBenzSpinterMrw::~CCanBenzSpinterMrw(unsigned int a0)
{
  _ZN18CCanBenzSpinterMrwD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanBenzSpinterMrw::DealSWKey @ 0x1e60a0
void CCanBenzSpinterMrw::DealSWKey(unsigned int a0,unsigned int a1,int4 a2) // return-dupe
{
  unsigned int v1; // r1
  
  if (a2 == 1) {
    switch(a1) {
      case 2:
      case 0x38:
        v1 = 0x10043;
        break;
      case 3:
      case 0x39:
        v1 = 0x10044;
        break;
      default:
        return;
      case 7:
        v1 = 0x10000;
        break;
      case 8:
        v1 = 0x10054;
        break;
      case 0xc:
      case 0x36:
        v1 = 0x1005a;
        break;
      case 0xd:
      case 0x37:
        v1 = 0x10059;
        break;
      case 0xf:
        v1 = 0x10003;
        break;
      case 0x10:
        v1 = 0x10004;
        break;
      case 0x11:
        v1 = 0x10029;
        break;
      case 0x13:
        v1 = 0x10001;
        break;
      case 0x14:
        v1 = 0x10002;
        break;
      case 0x1b:
        v1 = 0x10035;
        break;
      case 0x1c:
        v1 = 0x10023;
        break;
      case 0x1e:
        v1 = 0x10047;
        break;
      case 0x3a:
        v1 = 0x10055;
      
    }
    _ZN4CCan15HandleKeyDirectEi(a0,v1); // tail-call
    return;
  }
  return;
}


// Function: CCanBenzSpinterMrw::Temp2Str @ 0x1e6160
void CCanBenzSpinterMrw::Temp2Str(void *a0,int4 a1)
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
    if (v3 != 0x2f) { // branch-flip
      if (v3 <= 0x21) {
        v5 = 0.5;
        v4 = (float8)(int8)v3;
        v6 = 15.5;
        if (_Z6GetYw3v()) { // branch-flip
          v6 = 32.0;
          v1 = 0x22c0ae;
          v4 = v4 * 0.5 + 15.5;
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


// Function: CCanBenzSpinterMrw::DealAC @ 0x1e6210
unsigned int CCanBenzSpinterMrw::DealAC(void *a0,uint1 *a1) // return-dupe
{
  if (!memcmp(a1,(void *)((int4)a0 + 0xf18),4))
    return 0;
  memcpy((void *)((int4)a0 + 0xf18),a1,4);
  memset((void *)((int4)a0 + 0x184),0,0x158);
  ((unsigned int *)a0)[0x61] = 1;
  ((uint4 *)a0)[0x62] = (uint4)(*a1 >> 7);
  ((uint4 *)a0)[99] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[100] = (*a1 & 0x3f) >> 5;
  ((uint4 *)a0)[0x66] = (*a1 & 0x1f) >> 4;
  ((uint4 *)a0)[0x67] = (*a1 & 7) >> 2;
  ((uint4 *)a0)[0x68] = (*a1 & 3) >> 1;
  ((uint4 *)a0)[0x69] = *a1 & 1;
  ((uint4 *)a0)[0x6f] = (uint4)(a1[1] >> 7);
  ((uint4 *)a0)[0x73] = (a1[1] & 0x7f) >> 6;
  ((uint4 *)a0)[0x74] = (a1[1] & 0x3f) >> 5;
  ((uint4 *)a0)[0x75] = a1[1] & 0xf;
  ((uint4 *)a0)[0x77] = a1[2] & 0x7f;
  ((uint4 *)a0)[0x78] = a1[3] & 0x7f;
  _ZN18CCanBenzSpinterMrw8Temp2StrEi(a0,1);
  _ZN18CCanBenzSpinterMrw8Temp2StrEi(a0,0);
  _ZN4CCan8HandleACEv(a0);
  return 0;
}


// Function: CCanBenzSpinterMrw::DealDoorInfo @ 0x1e62dc
void CCanBenzSpinterMrw::DealDoorInfo(void *a0,uint1 *a1)
{
  uint1 v1;
  uint1 v2; // r3
  
  ((char *)a0)[0x438] = 1;
  ((char *)a0)[0x439] = 1;
  ((uint1 *)a0)[0x43b] = *a1 >> 7;
  ((uint1 *)a0)[0x43a] = (uint1)(((uint4)*a1 << 0x19) >> 0x1f);
  ((uint1 *)a0)[0x43c] = (uint1)(((uint4)*a1 << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0x43d] = (uint1)(((uint4)*a1 << 0x1a) >> 0x1f);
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


// Function: CCanBenzSpinterMrw::DealOutTempInfo @ 0x1e6340
void CCanBenzSpinterMrw::DealOutTempInfo(void *a0,uint1 *a1)
{
  uint1 v1;
  uint1 v2;
  uint1 v3;
  uint4 v4; // r2
  
  ((unsigned int *)a0)[0x114] = 1;
  ((unsigned int *)a0)[0x115] = 1;
  v1 = *a1;
  ((uint4 *)a0)[0x117] = v1 & 1;
  v2 = a1[1];
  v3 = a1[2];
  ((uint4 *)a0)[0x5a] = v1 & 1;
  v4 = (int2)((uint2)v3 + (uint2)v2 * 0x100);
  ((int4 *)a0)[0x116] = v4;
  if (0x8f3 <= v4 + 0x244U)
    ((unsigned int *)a0)[0x116] = 0xfffffc18;
  ((unsigned int *)a0)[0x4b] = ((unsigned int *)a0)[0x116];
  return;
}


// Function: CCanBenzSpinterMrw::DealBaseInfo @ 0x1e6388
void CCanBenzSpinterMrw::DealBaseInfo(void *a0,uint1 *a1)
{
  int4 v1; // r2
  int4 v2; // r4
  
  ((unsigned int *)a0)[5] = 1;
  ((unsigned int *)a0)[6] = 1;
  ((int4 *)a0)[0x1b] = ((int4)((uint4)*a1 << 0x1b) >> 0x1f) + 1;
  ((uint4 *)a0)[0x1f] = (*a1 & 0xf) >> 3;
  v2 = -((int4)((uint4)a1[2] << 0x1c) >> 0x1f);
  ((int4 *)a0)[0x19] = v2;
  v1 = -((int4)((uint4)a1[2] << 0x1d) >> 0x1f);
  ((int4 *)a0)[0x1a] = v1;
  if ((v2) && (v1)) {
    ((int4 *)a0)[0x22] = v1;
    ((unsigned int *)a0)[0x19] = 0;
    ((unsigned int *)a0)[0x1a] = 0;
  }
  else {
    ((unsigned int *)a0)[0x22] = 0;
  }
  ((uint4 *)a0)[0x21] = (a1[3] & 0x3f) >> 5;
  return;
}

