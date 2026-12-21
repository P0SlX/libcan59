// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanCadillacEscaladeOd::CCanCadillacEscaladeOd @ 0x1d560c
unsigned int * CCanCadillacEscaladeOd::CCanCadillacEscaladeOd(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x250790;
  _ZN4CCan10SetCanTypeEj(a0,0x15f);
  a0[0x10b] = 1;
  a0[0x109] = 1;
  a0[0x108] = 1;
  *(char *)&a0[0x3c6] = 0;
  memset((void *)((int4)a0 + 0xf19),0,8);
  return a0;
}


// Function: CCanCadillacEscaladeOd::Stop @ 0x1d55bc
unsigned int CCanCadillacEscaladeOd::Stop(void)
{
  return 0;
}


// Function: CCanCadillacEscaladeOd::Start @ 0x1d55c0
unsigned int CCanCadillacEscaladeOd::Start(int4 *a0)
{
  (**(code **)(*a0 + 0x18))();
  _Z5Sleepi(0x32);
  (**(code **)(*a0 + 0x18))(a0);
  return 0;
}


// Function: CCanCadillacEscaladeOd::~CCanCadillacEscaladeOd @ 0x1d55dc
unsigned int * CCanCadillacEscaladeOd::~CCanCadillacEscaladeOd(unsigned int *a0)
{
  *a0 = 0x250790;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanCadillacEscaladeOd::~CCanCadillacEscaladeOd @ 0x1d55f8
unsigned int CCanCadillacEscaladeOd::~CCanCadillacEscaladeOd(unsigned int a0)
{
  _ZN22CCanCadillacEscaladeOdD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanCadillacEscaladeOd::DealSWKey @ 0x1d5650
void CCanCadillacEscaladeOd::DealSWKey(void *a0,unsigned int a1,int4 a2) // return-dupe, ternary
{
  unsigned int v1; // r1
  
  if (a2 != 1) {
    _ZN4CCan10DealVolKeyEiiii(a0,1,2,a1,a2 == 2,a1);
    return;
  }
  switch(a1) {
    case 1:
      v1 = 0x10001;
      break;
    case 2:
      v1 = 0x10002;
      break;
    case 3:
      v1 = 0x10044;
      break;
    case 4:
      _ZN4CCan9GetBtInfoEv();
      v1 = (2 <= ((uint1 *)a0)[0xbd0]) ? 0x10004 : 0x10043; // branch-flip
      break;
    case 6:
      v1 = 0x10000;
      break;
    case 7:
      v1 = 0x10005;
      break;
    case 8:
      _ZN4CCan9GetBtInfoEv();
      if (((uint1 *)a0)[0xbd0] <= 1) {
        v1 = 0x10054;
        break;
      }
      v1 = 0x10003; // return-dupe
      _ZN4CCan15HandleKeyDirectEi(a0,v1); // tail-call
      return;
    case 5:
      v1 = 0x10003;
      break;
    default:
      return;
    
  }
  _ZN4CCan15HandleKeyDirectEi(a0,v1);
  return;
}


// Function: CCanCadillacEscaladeOd::CalcRadar @ 0x1d56ec
unsigned int CCanCadillacEscaladeOd::CalcRadar(unsigned int a0,unsigned int a1)
{
  return a1;
}


// Function: CCanCadillacEscaladeOd::DealRadar @ 0x1d56f0
void CCanCadillacEscaladeOd::DealRadar(void *a0,char *a1,int4 a2)
{
  char v1;
  unsigned int *v2; // r4
  
  v2 = &((unsigned int *)a0)[0xbe];
  if (!a2)
    v2 = &((unsigned int *)a0)[0xb7];
  memset(v2,0,0x1c);
  *v2 = 1;
  v2[1] = 1;
  v2[6] = _Z12GetTickCountv();
  v1 = *a1;
  v2[2] = _ZN22CCanCadillacEscaladeOd9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[1];
  v2[3] = _ZN22CCanCadillacEscaladeOd9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[2];
  v2[4] = _ZN22CCanCadillacEscaladeOd9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[3];
  v2[5] = _ZN22CCanCadillacEscaladeOd9CalcRadarEh(a0,(uint1)v1);
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanCadillacEscaladeOd::DealPKey @ 0x1d574c
void CCanCadillacEscaladeOd::DealPKey(unsigned int a0,int4 a1,int4 a2) // return-dupe x2
{
  if (a2 == 1) {
    switch(a1) {
      case 1:
        a1 = 0x10012;
        break;
      case 2:
        a1 = 0x10055;
        break;
      case 3:
        a1 = 0x10023;
        break;
      case 4:
        a1 = 0x10047;
        break;
      case 5:
        a1 = 0x10034;
        break;
      case 6:
        a1 = 0x1003f;
        break;
      case 7:
        a1 = 0x1003e;
        break;
      case 8:
        a1 = 0x10035;
        break;
      case 9:
        a1 = 0x10000;
        break;
      case 10:
        a1 = 0x1001b;
        break;
      case 0xb:
        a1 = 0x10029;
        break;
      default:
        return;
      case 0xd:
      case 0x29:
        a1 = 0x10003;
        break;
      case 0xe:
        a1 = 0x10004;
        break;
      case 0x10:
        a1 = 0x10001;
        break;
      case 0x11:
        a1 = 0x10002;
        break;
      case 0x12:
        a1 = 0x10059;
        break;
      case 0x13:
        a1 = 0x1005a;
        break;
      case 0x21:
      case 0x22:
      case 0x23:
      case 0x24:
      case 0x25:
      case 0x26:
        a1 += 0xffe6;
        break;
      case 0x27:
        a1 = 0x1002d;
        break;
      case 0x28:
        a1 = 0x10061;
        break;
      case 0x2a:
        a1 = 0x10054;
        break;
      case 0x2b:
        a1 = 0x10044;
        break;
      case 0x2c:
        a1 = 0x10043;
      
    }
    _ZN4CCan15HandleKeyDirectEi(a0,a1); // tail-call
    return;
  }
  _ZN4CCan10DealVolKeyEiiii(a0,0x10,0x11,a1,a2 == 2,a1);
  return;
}


// Function: CCanCadillacEscaladeOd::Temp2Str @ 0x1d5868
void CCanCadillacEscaladeOd::Temp2Str(void *a0,int4 a1)
{
  int4 v1; // r0
  unsigned int v2; // r1
  int4 v3; // r3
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
      if ((uint4)(v3 - 1U) <= 0x1c) {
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


// Function: CCanCadillacEscaladeOd::DealAC @ 0x1d58d8
void CCanCadillacEscaladeOd::DealAC(void *a0,uint1 *a1) // ternary
{
  uint1 v1;
  unsigned int v2; // r3
  
  memset((void *)((int4)a0 + 0x184),0,0x158);
  ((unsigned int *)a0)[0x61] = 1;
  ((uint4 *)a0)[0x62] = (uint4)(*a1 >> 7);
  ((uint4 *)a0)[99] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[100] = (*a1 & 0x3f) >> 5;
  if (*a1 & 0x10) // branch-flip
    v2 = 3;
  else {
    v2 = (*a1 & 8) ? 1 : 0; // branch-flip
  }
  ((unsigned int *)a0)[0x66] = v2;
  ((uint4 *)a0)[0x67] = (*a1 & 7) >> 2;
  ((uint4 *)a0)[0x68] = (*a1 & 3) >> 1;
  ((uint4 *)a0)[0x69] = *a1 & 1;
  ((uint4 *)a0)[0x72] = (uint4)(a1[1] >> 7);
  ((uint4 *)a0)[0x73] = (a1[1] & 0x7f) >> 6;
  ((uint4 *)a0)[0x74] = (a1[1] & 0x3f) >> 5;
  v1 = a1[1];
  a1[1] = v1 & 0xef;
  ((uint4 *)a0)[0x75] = v1 & 0xf;
  ((uint4 *)a0)[0x77] = (uint4)a1[2];
  ((uint4 *)a0)[0x78] = (uint4)a1[3];
  _ZN22CCanCadillacEscaladeOd8Temp2StrEi(a0,1);
  _ZN22CCanCadillacEscaladeOd8Temp2StrEi(a0,0);
  ((uint4 *)a0)[0x79] = (a1[4] & 0x3f) >> 4;
  ((uint4 *)a0)[0x7a] = a1[4] & 3;
  if (!memcmp((void *)((int4)a0 + 0xf19),a1,5))
    return;
  memcpy((void *)((int4)a0 + 0xf19),a1,5);
  _ZN4CCan8HandleACEv(a0); // tail-call
  return;
}


// Function: CCanCadillacEscaladeOd::DealEPS @ 0x1d59d0
void CCanCadillacEscaladeOd::DealEPS(void *a0,void *a1) // return-dupe
{
  unsigned short v1; // r3
  int2 v2; // r3
  
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(a0,a1);
  memcpy((void *)((int4)a0 + 0x442),a1,2);
  if (0x21d <= ((int2 *)a0)[0x221]) // branch-flip
    v1 = 0x21c;
  else {
    if (-0x21c <= ((int2 *)a0)[0x221]) goto label_1d5a10;
    v1 = 0xfde4;
  }
  ((unsigned short *)a0)[0x221] = v1;
label_1d5a10:
  v2 = ((int2 *)a0)[0x221] << 1;
  ((int2 *)a0)[0x221] = v2;
  if (v2 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v2;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanCadillacEscaladeOd::DealBaseInfo @ 0x1d5a30
void CCanCadillacEscaladeOd::DealBaseInfo(void *a0,char *a1) // return-dupe
{
  if (*a1 != '\x01')
    return;
  ((char *)a0)[0x438] = 1;
  ((char *)a0)[0x439] = 1;
  ((uint1 *)a0)[0x43b] = (uint1)(((uint4)(uint1)a1[1] << 0x1e) >> 0x1f);
  ((uint1 *)a0)[0x43a] = (uint1)(((uint4)(uint1)a1[1] << 0x1f) >> 0x1f);
  ((uint1 *)a0)[0x43d] = (uint1)(((uint4)(uint1)a1[1] << 0x1c) >> 0x1f);
  ((uint1 *)a0)[0x43c] = (uint1)(((uint4)(uint1)a1[1] << 0x1d) >> 0x1f);
  ((uint1 *)a0)[0x43e] = (uint1)(((uint4)(uint1)a1[1] << 0x1b) >> 0x1f);
  if (((uint1 *)a0)[0xf18] == (a1[1] & 0x1fU))
    return;
  ((uint1 *)a0)[0xf18] = a1[1] & 0x1fU;
  _ZN4CCan7GotoWinEi(a0,0x80); // tail-call
  return;
}


// Function: CCanCadillacEscaladeOd::DealVer @ 0x1d5a8a
void CCanCadillacEscaladeOd::DealVer(void *a0,char *a1)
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


// Function: CCanCadillacEscaladeOd::HandleCanCmd @ 0x1d5ac2
unsigned int CCanCadillacEscaladeOd::HandleCanCmd(unsigned int a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x4
{
  uint1 v1;
  int4 v2; // r1
  unsigned int v3; // r2
  
  v2 = (int4)a1 + 3;
  v1 = ((uint1 *)a1)[1];
  if (v1 == 0x30) {
    _ZN22CCanCadillacEscaladeOd7DealVerEPh(a0,v2,a1,0x30,a3);
    return 0;
  }
  if (0x30 < v1) {
    if (v1 == 0x41) {
      _ZN22CCanCadillacEscaladeOd12DealBaseInfoEPh(a0,v2);
      return 0;
    }
    if (v1 != 0x50)
      return 0;
    _ZN22CCanCadillacEscaladeOd8DealPKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
    return 0;
  }
  if (v1 != 0x22) { // branch-flip
    if (v1 <= 0x22) {
      if (v1 == 0x20) {
        _ZN22CCanCadillacEscaladeOd9DealSWKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
        return 0;
      }
      if (v1 != 0x21)
        return 0;
      _ZN22CCanCadillacEscaladeOd6DealACEPh(a0,v2);
      return 0;
    }
    if (v1 != 0x23) {
      if (v1 != 0x26)
        return 0;
      _ZN22CCanCadillacEscaladeOd7DealEPSEPh();
      return 0;
    }
    v3 = 0;
  }
  else {
    v3 = 1;
  }
  _ZN22CCanCadillacEscaladeOd9DealRadarEPhh(a0,v2,v3);
  return 0;
}


// Function: CCanCadillacEscaladeOd::Query @ 0x1d5b2e
void CCanCadillacEscaladeOd::Query(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x30))(a0,0x90,a1,*(code **)(*a0 + 0x30),a3);
  return;
}


// Function: CCanCadillacEscaladeOd::QueryEps @ 0x1d5b3c
void CCanCadillacEscaladeOd::QueryEps(void *a0)
{
  uint4 v1; // r0
  unsigned long long v2;
  
  v2 = _Z16Can_IsAvmCamModev();
  if ((((int4)v2) && (v1 = _Z12GetTickCountv((int4)v2,(int4)((uint8)v2 >> 0x20)), ((int4 *)a0)[0x112] + 400U < v1)) && (((int4 *)a0)[0x113] + 300U < v1)) {
    ((uint4 *)a0)[0x113] = v1;
    _ZN22CCanCadillacEscaladeOd5QueryEh(a0,0x26); // tail-call
    return;
  }
  return;
}


// Function: CCanCadillacEscaladeOd::SendSourceInfo @ 0x1d5b74
unsigned int CCanCadillacEscaladeOd::SendSourceInfo(unsigned int a0)
{
  _ZN22CCanCadillacEscaladeOd8QueryEpsEv(a0);
  return 0;
}

