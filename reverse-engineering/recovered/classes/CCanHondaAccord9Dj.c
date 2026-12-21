// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanHondaAccord9Dj::CCanHondaAccord9Dj @ 0x1e0b48
unsigned int * CCanHondaAccord9Dj::CCanHondaAccord9Dj(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x2510f0;
  _ZN4CCan10SetCanTypeEj(a0,0x179);
  memset(&a0[0x3c6],0,8);
  a0[0x109] = 1;
  a0[0x10b] = 1;
  *(char *)&a0[0x3c8] = 0;
  ((char *)a0)[0xf21] = 0;
  return a0;
}


// Function: CCanHondaAccord9Dj::AudioCmd @ 0x1e10c6
void CCanHondaAccord9Dj::AudioCmd(int4 *a0,char a1,char a2,char a3,char a4)
{
  char v1 [3]; // stack - 0xc
  char v2; // stack - 0x9
  
  v1[1] = a2;
  v1[0] = a1;
  v1[2] = a3;
  v2 = a4;
  (**(code **)(*a0 + 0x2c))(a0,0xca,v1,4,a0);
  return;
}


// Function: CCanHondaAccord9Dj::QueryData @ 0x1e111c
void CCanHondaAccord9Dj::QueryData(int4 *a0,unsigned int a1)
{
  unsigned int v1; // stack - 0xc
  
  v1 = a1;
  (**(code **)(*a0 + 0x2c))(a0,0x90,&v1,1,a0);
  return;
}


// Function: CCanHondaAccord9Dj::QueryEPS @ 0x1e1068
void CCanHondaAccord9Dj::QueryEPS(int4 *a0,unsigned int a1,unsigned int a2)
{
  uint4 v1; // r0
  int4 v2; // r0
  unsigned int v3; // r1
  unsigned int v4; // stack - 0x14
  unsigned long long v5;
  int4 *v6;
  unsigned int v7; // stack - 0x10
  
  v6 = a0;
  v4 = a1;
  v7 = a2;
  v5 = _Z13Can_IsCamModev();
  v3 = (unsigned int)((uint8)v5 >> 0x20);
  v2 = (int4)v5;
  if ((((v2) || (v5 = _Z16Can_IsAvmCamModev(v3), v3 = (unsigned int)((uint8)v5 >> 0x20), v2 = (int4)v5, v2)) && (v1 = _Z12GetTickCountv(v2,v3), a0[0x112] + 400U < v1)) && (a0[0x113] + 300U < v1)) {
    v4 = CONCAT22(v4._2_2_,0x26);
    a0[0x113] = v1;
    (**(code **)(*a0 + 0x2c))(a0,0x90,&v4,2,v6);
  }
  return;
}


// Function: CCanHondaAccord9Dj::SendSourceInfo @ 0x1e10b4
unsigned int CCanHondaAccord9Dj::SendSourceInfo(unsigned int a0)
{
  _ZN18CCanHondaAccord9Dj8QueryEPSEv();
  _ZN18CCanHondaAccord9Dj10CalcKeyCntEv(a0);
  return 0;
}


// Function: CCanHondaAccord9Dj::Start @ 0x1e10ea
unsigned int CCanHondaAccord9Dj::Start(int4 *a0,unsigned int a1) // return-dupe
{
  unsigned int v1; // r1
  
  (**(code **)(*a0 + 0x18))();
  _Z5Sleepi(10);
  (**(code **)(*a0 + 0x18))(a0);
  if (_Z13Can_GetUIModev(v1) == 0xc)
    return 0;
  _ZN18CCanHondaAccord9Dj8AudioCmdEhhhh(a0,0,0,0,0,a1);
  return 0;
}


// Function: CCanHondaAccord9Dj::Stop @ 0x1e0b0e
unsigned int CCanHondaAccord9Dj::Stop(void)
{
  _ZN4CCan10DisconnectEv();
  return 0;
}


// Function: CCanHondaAccord9Dj::~CCanHondaAccord9Dj @ 0x1e0b18
unsigned int * CCanHondaAccord9Dj::~CCanHondaAccord9Dj(unsigned int *a0)
{
  *a0 = 0x2510f0;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanHondaAccord9Dj::~CCanHondaAccord9Dj @ 0x1e0b34
unsigned int CCanHondaAccord9Dj::~CCanHondaAccord9Dj(unsigned int a0)
{
  _ZN18CCanHondaAccord9DjD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanHondaAccord9Dj::CalcKeyCnt @ 0x1e0b90
void CCanHondaAccord9Dj::CalcKeyCnt(void *a0)
{
  uint1 v1; // r3
  
  if (((uint1)(((char *)a0)[0xf21] - 1U) <= 0xfd) && (v1 = ((char *)a0)[0xf21] + 1, ((uint1 *)a0)[0xf21] = v1, 6 <= v1)) {
    ((char *)a0)[0xf21] = 0xff;
    _ZN4CCan15HandleKeyDirectEi(a0,0x10000); // tail-call
    return;
  }
  return;
}


// Function: CCanHondaAccord9Dj::DealSWKey @ 0x1e0bb8
void CCanHondaAccord9Dj::DealSWKey(void *a0,int4 a1,uint4 a2)
{
  unsigned int v1; // r1
  char v2; // r3
  
  if (a2 != 1) { // branch-flip
    if (!a2) {
      dat_25c0c4 = a2;
      if ((uint1)(((char *)a0)[0xf21] - 1U) <= 0xfd)
        _ZN4CCan15HandleKeyDirectEi(a0,0x10005);
      v2 = 0;
      goto label_1e0c70;
    }
    if (a1 != 1) { // branch-flip
      if (a1 != 2) {
        dat_25c0c4 = 0;
        return;
      }
      dat_25c0c4 += 1;
      if (dat_25c0c4 <= 5)
        return;
      if ((int4)(dat_25c0c4 * -0x80000000) <= -1)
        return;
      v1 = 0x10002;
    }
    else {
      dat_25c0c4 += 1;
      if (dat_25c0c4 < 6)
        return;
      if ((int4)(dat_25c0c4 * -0x80000000) <= -1)
        return;
      v1 = 0x10001;
    }
  }
  else {
    dat_25c0c4 = 0;
    dat_25c0c4 = _Z12GetTickCountv();
    switch(a1) {
      case 1:
        v1 = 0x10001;
        break;
      case 2:
        v1 = 0x10002;
        break;
      case 3:
        v1 = 0x10043;
        break;
      case 4:
        v1 = 0x10044;
        break;
      case 5:
        v1 = 0x10014;
        break;
      case 6:
        v1 = 0x1003a;
        break;
      case 7:
        if (((char *)a0)[0xf21])
          return;
        v2 = 1;
label_1e0c70:
        ((char *)a0)[0xf21] = v2;
        return;
      case 8:
        v1 = 0x10054;
        break;
      case 9:
        v1 = 0x10003;
        break;
      default:
        return;
      case 0x10:
        v1 = 0x10004;
        break;
      case 0x11:
        v1 = 0x10000;
        break;
      case 0x12:
        v1 = 0x10047;
        break;
      case 0x13:
        _Z14Can_TurnToModei(0x50); // tail-call
        return;
      
    }
  }
  _ZN4CCan15HandleKeyDirectEi(a0,v1); // tail-call
  return;
}


// Function: CCanHondaAccord9Dj::DealSpeedInfo @ 0x1e0ce8
void CCanHondaAccord9Dj::DealSpeedInfo(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[5] = 1;
  ((unsigned int *)a0)[6] = 1;
  ((int4 *)a0)[10] = (uint4)*a1 + (uint4)a1[1] * 0x100;
  ((int4 *)a0)[0xb] = (uint4)a1[2] + (uint4)a1[3] * 0x100;
  return;
}


// Function: CCanHondaAccord9Dj::Temp2Str @ 0x1e0d08
void CCanHondaAccord9Dj::Temp2Str(void *a0,int4 a1)
{
  int4 v1; // r0
  unsigned int v2; // r1
  int4 v3; // r2
  float8 v4; // d7
  
  if (a1) { // branch-flip
    v1 = (int4)a0 + 0x1fc;
    v3 = ((int4 *)a0)[0x77];
  }
  else {
    v3 = ((int4 *)a0)[0x78];
    v1 = (int4)a0 + 0x204;
  }
  if (v3) { // branch-flip
    if (v3 != 0x1f) { // branch-flip
      if (v3 <= 0x1d) {
        v4 = (float8)(int8)v3 * 0.5 + 17.5;
        sprintf(v1,0x22c0bc,SUB84(v4,0),(int4)(((union { double from; unsigned long long to; }){ .from = v4 }).to >> 0x20));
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


// Function: CCanHondaAccord9Dj::DealAC @ 0x1e0d78
void CCanHondaAccord9Dj::DealAC(void *a0,uint1 *a1)
{
  uint1 v1;
  uint4 v2; // r3
  
  memset((void *)((int4)a0 + 0x184),0,0x158);
  ((unsigned int *)a0)[0x61] = 1;
  ((uint4 *)a0)[0x62] = (uint4)(*a1 >> 7);
  ((uint4 *)a0)[99] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[100] = (*a1 & 0x3f) >> 5;
  ((uint4 *)a0)[0x66] = (*a1 & 0xf) >> 3;
  ((uint4 *)a0)[0x67] = (*a1 & 7) >> 2;
  ((uint4 *)a0)[0x68] = (*a1 & 3) >> 1;
  ((uint4 *)a0)[0x69] = *a1 & 1;
  ((uint4 *)a0)[0x6c] = (uint4)(a1[1] >> 7);
  ((uint4 *)a0)[0x73] = (a1[1] & 0x7f) >> 6;
  ((uint4 *)a0)[0x74] = (a1[1] & 0x3f) >> 5;
  v1 = a1[1];
  a1[1] = v1 & 0xef;
  v2 = v1 & 0xf;
  ((uint4 *)a0)[0x75] = v2;
  if (8 <= v2)
    ((unsigned int *)a0)[0x75] = 7;
  ((uint4 *)a0)[0x77] = (uint4)a1[2];
  ((uint4 *)a0)[0x78] = (uint4)a1[3];
  _ZN18CCanHondaAccord9Dj8Temp2StrEi(a0,1);
  _ZN18CCanHondaAccord9Dj8Temp2StrEi(a0,0);
  ((uint4 *)a0)[0x95] = a1[4] & 1;
  if (memcmp((void *)((int4)a0 + 0xf18),a1,5)) {
    memcpy((void *)((int4)a0 + 0xf18),a1,5);
    _ZN4CCan8HandleACEv(a0); // tail-call
    return;
  }
  return;
}


// Function: CCanHondaAccord9Dj::DealBaseInfo @ 0x1e0e5a
void CCanHondaAccord9Dj::DealBaseInfo(void *a0,uint1 *a1,unsigned int a2,unsigned int a3)
{
  uint1 v1;
  int4 v2; // r0
  uint1 v3; // r3
  
  ((char *)a0)[0x438] = 1;
  ((char *)a0)[0x439] = 1;
  v1 = ((uint1 *)a0)[0xf20];
  ((uint1 *)a0)[0x43b] = *a1 >> 7;
  ((uint1 *)a0)[0x43a] = (uint1)(((uint4)*a1 << 0x19) >> 0x1f);
  ((uint1 *)a0)[0x43d] = (uint1)(((uint4)*a1 << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0x43c] = (uint1)(((uint4)*a1 << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0x43e] = (uint1)(((uint4)*a1 << 0x1c) >> 0x1f);
  ((uint1 *)a0)[0x43f] = (uint1)(((uint4)*a1 << 0x1d) >> 0x1f);
  v3 = *a1 & 0xfc;
  if (v1 != v3) {
    ((uint1 *)a0)[0xf20] = v3;
    _ZN4CCan7GotoWinEi(a0,0x80,v1,v3,a3);
  }
  ((unsigned int *)a0)[5] = 1;
  ((unsigned int *)a0)[6] = 1;
  v2 = -((int4)((uint4)a1[2] << 0x19) >> 0x1f);
  ((int4 *)a0)[0x19] = v2;
  v1 = a1[2];
  ((uint4 *)a0)[0x1a] = (uint4)(v1 >> 7);
  if ((v2) && ((v1 >> 7))) {
    ((unsigned int *)a0)[0x22] = 1;
    ((unsigned int *)a0)[0x19] = 0;
    ((unsigned int *)a0)[0x1a] = 0;
    return;
  }
  ((unsigned int *)a0)[0x22] = 0;
  return;
}


// Function: CCanHondaAccord9Dj::DealVer @ 0x1e0ee8
void CCanHondaAccord9Dj::DealVer(void *a0,char *a1)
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


// Function: CCanHondaAccord9Dj::CalcRadar @ 0x1e0f20
char CCanHondaAccord9Dj::CalcRadar(unsigned int a0,int4 a1)
{
  uint4 v1; // r1
  
  v1 = a1 - 1U & 0xff;
  if (v1 <= 3)
    return *(char *)(v1 + 0x245f9c);
  return 0;
}


// Function: CCanHondaAccord9Dj::DealRadar @ 0x1e0f38
void CCanHondaAccord9Dj::DealRadar(void *a0,char *a1)
{
  char v1;
  unsigned long long v2;
  
  memset((void *)((int4)a0 + 0x2f8),0,0x1c);
  ((unsigned int *)a0)[0xbe] = 1;
  ((unsigned int *)a0)[0xbf] = 1;
  v1 = *a1;
  ((unsigned int *)a0)[0xc0] = _ZN18CCanHondaAccord9Dj9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[1];
  ((unsigned int *)a0)[0xc1] = _ZN18CCanHondaAccord9Dj9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[2];
  ((unsigned int *)a0)[0xc2] = _ZN18CCanHondaAccord9Dj9CalcRadarEh(a0,(uint1)v1);
  v2 = _ZN18CCanHondaAccord9Dj9CalcRadarEh(a0,(uint1)a1[3]);
  ((unsigned int *)a0)[0xc3] = (int4)v2;
  ((unsigned int *)a0)[0xc4] = _Z12GetTickCountv((int4)v2,(int4)((uint8)v2 >> 0x20));
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanHondaAccord9Dj::DealEPS @ 0x1e0f98
void CCanHondaAccord9Dj::DealEPS(void *a0,void *a1) // return-dupe
{
  int2 v1;
  unsigned short v2; // r3
  
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(a0,a1);
  memcpy((void *)((int4)a0 + 0x442),a1,2);
  v1 = -((int2 *)a0)[0x221];
  ((int2 *)a0)[0x221] = v1;
  if (0x1201 <= v1) // branch-flip
    v2 = 0x1200;
  else {
    if (-0x1200 <= v1) goto label_1e0fe2;
    v2 = 0xee00;
  }
  ((unsigned short *)a0)[0x221] = v2;
label_1e0fe2:
  v1 = __aeabi_idiv(((int2 *)a0)[0x221] * 0x438,0x1200);
  ((int2 *)a0)[0x221] = v1;
  if (v1 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v1;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanHondaAccord9Dj::HandleCanCmd @ 0x1e1010
unsigned int CCanHondaAccord9Dj::HandleCanCmd(unsigned int a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x8
{
  uint1 v1;
  int4 v2; // r1
  
  v2 = (int4)a1 + 3;
  v1 = ((uint1 *)a1)[1];
  if (v1 == 0x22) {
    _ZN18CCanHondaAccord9Dj9DealRadarEPh(a0,v2,a1,0x22,a3);
    return 0;
  }
  if (0x22 < v1) {
    if (v1 == 0x26) {
      _ZN18CCanHondaAccord9Dj7DealEPSEPh();
      return 0;
    }
    if (v1 != 0x30) {
      if (v1 != 0x24)
        return 0;
      _ZN18CCanHondaAccord9Dj12DealBaseInfoEPh(a0,v2,0x24);
      return 0;
    }
    _ZN18CCanHondaAccord9Dj7DealVerEPh(a0,v2,0x30);
    return 0;
  }
  if (v1 == 0x20) {
    _ZN18CCanHondaAccord9Dj9DealSWKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
    return 0;
  }
  if (v1 <= 0x20) {
    if (v1 != 0x16)
      return 0;
    _ZN18CCanHondaAccord9Dj13DealSpeedInfoEPh(a0,v2);
    return 0;
  }
  _ZN18CCanHondaAccord9Dj6DealACEPh(a0,v2);
  return 0;
}

