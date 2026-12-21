// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanBenzSmart::CCanBenzSmart @ 0x137b30
unsigned int * CCanBenzSmart::CCanBenzSmart(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x249520;
  _ZN4CCan10SetCanTypeEj(a0,0x28);
  memset(&a0[0x3c6],0,0x10);
  *(char *)&a0[0x3ca] = 0;
  a0[0x10b] = 1;
  memset((void *)((int4)a0 + 0xf29),0,8);
  a0[0x3cd] = 0;
  a0[0x3ce] = 0;
  return a0;
}


// Function: CCanBenzSmart::CarSet @ 0x137ef8
void CCanBenzSmart::CarSet(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0xc6,&v1,2,a0);
  return;
}


// Function: CCanBenzSmart::Query @ 0x137ea0
void CCanBenzSmart::Query(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0x90,&v1,2,a0);
  return;
}


// Function: CCanBenzSmart::TimeSet @ 0x137f10
void CCanBenzSmart::TimeSet(int4 *a0,unsigned int a1,char a2,char a3,char a4,char a5,char a6)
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


// Function: CCanBenzSmart::~CCanBenzSmart @ 0x137b00
unsigned int * CCanBenzSmart::~CCanBenzSmart(unsigned int *a0)
{
  *a0 = 0x249520;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanBenzSmart::~CCanBenzSmart @ 0x137b1c
unsigned int CCanBenzSmart::~CCanBenzSmart(unsigned int a0)
{
  _ZN13CCanBenzSmartD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanBenzSmart::DealSWKey @ 0x137b84
void CCanBenzSmart::DealSWKey(unsigned int a0,unsigned int a1,int4 a2) // return-dupe x2
{
  unsigned int v1; // r1
  
  if (a2 == 1) {
    switch(a1) {
      case 1:
        v1 = 0x10001;
        break;
      case 2:
        v1 = 0x10002;
        break;
      case 3:
      case 0xb:
        v1 = 0x10044;
        break;
      case 4:
      case 0xc:
        v1 = 0x10043;
        break;
      case 5:
      case 9:
        v1 = 0x10003;
        break;
      default:
        return;
      case 7:
        v1 = 0x10005;
        break;
      case 10:
        v1 = 0x10004;
      
    }
    _ZN4CCan15HandleKeyDirectEi(a0,v1); // tail-call
    return;
  }
  _ZN4CCan10DealVolKeyEiiii(a0,1,2,a1,a2 == 2,a1,a2);
  return;
}


// Function: CCanBenzSmart::DealBaseInfo @ 0x137bfc
void CCanBenzSmart::DealBaseInfo(void *a0,void *a1)
{
  uint1 v1;
  uint1 v2; // r3
  
  ((char *)a0)[0x438] = 1;
  ((char *)a0)[0x439] = 1;
  ((uint1 *)a0)[0x43b] = (uint1)(((uint4)((uint1 *)a1)[1] << 0x1e) >> 0x1f);
  ((uint1 *)a0)[0x43a] = (uint1)(((uint4)((uint1 *)a1)[1] << 0x1f) >> 0x1f);
  ((uint1 *)a0)[0x43d] = (uint1)(((uint4)((uint1 *)a1)[1] << 0x1c) >> 0x1f);
  ((uint1 *)a0)[0x43c] = (uint1)(((uint4)((uint1 *)a1)[1] << 0x1d) >> 0x1f);
  v1 = ((uint1 *)a1)[1];
  v2 = v1 & 0xf;
  if ((((uint1 *)a0)[0xf28] != v2) && (((uint1 *)a0)[0xf28] = v2, v1 & 0xf)) {
    _ZN4CCan7GotoWinEi(a0,0x80); // tail-call
    return;
  }
  return;
}


// Function: CCanBenzSmart::DealEPS @ 0x137c4c
void CCanBenzSmart::DealEPS(void *a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int2 v1; // r0
  int4 v2; // r2
  unsigned short v3; // r3
  
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(a0,a1);
  memcpy((void *)((int4)a0 + 0x442),a1,2);
  v2 = ((int2 *)a0)[0x221];
  v3 = 0x212;
  if ((0x212 < v2) || (v3 = 0xfdee, v2 <= -0x213))
    ((unsigned short *)a0)[0x221] = v3;
  v1 = __aeabi_idiv(((int2 *)a0)[0x221] * 0x438,0x212,v2,0x438,a3);
  ((int2 *)a0)[0x221] = v1;
  if (v1 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v1;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanBenzSmart::DealCarInfo @ 0x137cb8
void CCanBenzSmart::DealCarInfo(void)
{
  return;
}


// Function: CCanBenzSmart::DealVer @ 0x137cba
void CCanBenzSmart::DealVer(void *a0,char *a1)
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


// Function: CCanBenzSmart::DealCarSet @ 0x137cf2
void CCanBenzSmart::DealCarSet(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x3c6] = 1;
  ((unsigned int *)a0)[0x3c7] = 1;
  ((uint4 *)a0)[0x3c8] = *a1 & 1;
  ((uint4 *)a0)[0x3c9] = (*a1 & 3) >> 1;
  return;
}


// Function: CCanBenzSmart::Temp2Str @ 0x137d18
void CCanBenzSmart::Temp2Str(void *a0,int4 a1)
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
      if (v3 <= 0x11) {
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


// Function: CCanBenzSmart::DealAC @ 0x137d88
void CCanBenzSmart::DealAC(void *a0,uint1 *a1)
{
  uint1 v1;
  
  memset((void *)((int4)a0 + 0x184),0,0x158);
  ((unsigned int *)a0)[0x61] = 1;
  ((uint4 *)a0)[99] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[100] = (*a1 & 0x3f) >> 5;
  ((uint4 *)a0)[0x66] = (*a1 & 0x1f) >> 4;
  ((uint4 *)a0)[0x69] = (*a1 & 0xf) >> 3;
  ((uint4 *)a0)[0x68] = (*a1 & 3) >> 1;
  ((uint4 *)a0)[0x72] = (uint4)(a1[1] >> 7);
  ((uint4 *)a0)[0x73] = (a1[1] & 0x7f) >> 6;
  ((uint4 *)a0)[0x74] = (a1[1] & 0x3f) >> 5;
  v1 = a1[1];
  ((uint4 *)a0)[0x75] = v1 & 7;
  ((uint4 *)a0)[0x77] = (uint4)a1[2];
  ((uint4 *)a0)[0x78] = (uint4)a1[2];
  _ZN13CCanBenzSmart8Temp2StrEi(a0,1);
  _ZN13CCanBenzSmart8Temp2StrEi(a0,0);
  if ((memcmp((void *)((int4)a0 + 0xf29),a1,3)) && (memcpy((void *)((int4)a0 + 0xf29),a1,3), (int4)((uint4)v1 << 0x1b) <= -1)) {
    _ZN4CCan8HandleACEv(a0); // tail-call
    return;
  }
  return;
}


// Function: CCanBenzSmart::HandleCanCmd @ 0x137e42
unsigned int CCanBenzSmart::HandleCanCmd(unsigned int a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x9
{
  uint1 v1;
  int4 v2; // r1
  
  v2 = (int4)a1 + 3;
  v1 = ((uint1 *)a1)[1];
  if (v1 == 0x30) {
    _ZN13CCanBenzSmart7DealVerEPh(a0,v2,a1,0x30,a3);
    return 0;
  }
  if (0x30 < v1) {
    if (v1 == 0x38) {
      _ZN13CCanBenzSmart10DealCarSetEPh(a0,v2);
      return 0;
    }
    if (v1 != 0x41)
      return 0;
    _ZN13CCanBenzSmart11DealCarInfoEPh();
    return 0;
  }
  if (v1 == 0x21) {
    _ZN13CCanBenzSmart6DealACEPh(a0,v2,0x21);
    return 0;
  }
  if (v1 <= 0x21) {
    if (v1 != 0x20)
      return 0;
    _ZN13CCanBenzSmart9DealSWKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
    return 0;
  }
  if (v1 == 0x24) {
    _ZN13CCanBenzSmart12DealBaseInfoEPh(a0,v2);
    return 0;
  }
  if (v1 != 0x26)
    return 0;
  _ZN13CCanBenzSmart7DealEPSEPh();
  return 0;
}


// Function: CCanBenzSmart::QueryEps @ 0x137eb8
void CCanBenzSmart::QueryEps(void *a0)
{
  uint4 v1; // r0
  unsigned long long v2;
  
  v2 = _Z16Can_IsAvmCamModev();
  if ((((int4)v2) && (v1 = _Z12GetTickCountv((int4)v2,(int4)((uint8)v2 >> 0x20)), ((int4 *)a0)[0x112] + 0x46U < v1)) && (((int4 *)a0)[0x113] + 0x3cU < v1)) {
    ((uint4 *)a0)[0x113] = v1;
    _ZN13CCanBenzSmart5QueryEhh(a0,0x26,0); // tail-call
    return;
  }
  return;
}


// Function: CCanBenzSmart::SendSourceInfo @ 0x137eee
unsigned int CCanBenzSmart::SendSourceInfo(unsigned int a0)
{
  _ZN13CCanBenzSmart8QueryEpsEv(a0);
  return 0;
}


// Function: CCanBenzSmart::Stop @ 0x137ae0
unsigned int CCanBenzSmart::Stop(void)
{
  return 0;
}


// Function: CCanBenzSmart::Start @ 0x137ae4
unsigned int CCanBenzSmart::Start(int4 *a0)
{
  _ZN4CCan10DisconnectEv();
  _Z5Sleepi(10);
  (**(code **)(*a0 + 0x18))(a0);
  return 0;
}

