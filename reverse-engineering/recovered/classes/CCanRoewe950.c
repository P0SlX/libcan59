// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanRoewe950::setCar @ 0x13005e
void CCanRoewe950::setCar(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0x83,&v1,2,a0);
  return;
}


// Function: CCanRoewe950::setAC @ 0x130046
void CCanRoewe950::setAC(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0x82,&v1,2,a0);
  return;
}


// Function: CCanRoewe950::CCanRoewe950 @ 0x12f9e4
unsigned int * CCanRoewe950::CCanRoewe950(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x248f50;
  memset(&a0[0x3c6],0,0xf);
  memset((void *)((int4)a0 + 0xf27),0,7);
  _ZN4CCan10SetCanTypeEj(a0,0x19);
  a0[0x109] = 1;
  a0[0x10b] = 1;
  ((char *)a0)[0xf36] = 0;
  return a0;
}


// Function: CCanRoewe950::Stop @ 0x12f990
unsigned int CCanRoewe950::Stop(void)
{
  return 0;
}


// Function: CCanRoewe950::SendSourceInfo @ 0x12f994
unsigned int CCanRoewe950::SendSourceInfo(void)
{
  return 0;
}


// Function: CCanRoewe950::Start @ 0x12f998
unsigned int CCanRoewe950::Start(int4 *a0)
{
  _ZN4CCan10DisconnectEv();
  _Z5Sleepi(10);
  (**(code **)(*a0 + 0x18))(a0);
  return 0;
}


// Function: CCanRoewe950::~CCanRoewe950 @ 0x12f9b4
unsigned int * CCanRoewe950::~CCanRoewe950(unsigned int *a0)
{
  *a0 = 0x248f50;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanRoewe950::~CCanRoewe950 @ 0x12f9d0
unsigned int CCanRoewe950::~CCanRoewe950(unsigned int a0)
{
  _ZN12CCanRoewe950D2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanRoewe950::dealSWKey @ 0x12fa34
void CCanRoewe950::dealSWKey(unsigned int a0,unsigned int a1,int4 a2) // return-dupe
{
  unsigned int v1; // r1
  
  if (a2 != 1) {
    _ZN4CCan10DealVolKeyEiiii(a0,1,2,a1,a2 == 2,a1,a2);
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
      v1 = 0x10043;
      break;
    case 4:
      v1 = 0x10044;
      break;
    case 5:
      v1 = 0x10005;
      break;
    case 6:
      v1 = 0x10054;
      break;
    case 7:
      v1 = 0x10000;
      break;
    case 8:
      v1 = 0x1001b;
      break;
    default:
      return;
    
  }
  _ZN4CCan15HandleKeyDirectEi(a0,v1); // tail-call
  return;
}


// Function: CCanRoewe950::dealPanelKey @ 0x12faac
void CCanRoewe950::dealPanelKey(unsigned int a0,unsigned int a1,int4 a2) // return-dupe x3
{
  unsigned int v1;
  
  switch(a1) {
    case 0x30:
      v1 = 0x10001;
      break;
    case 0x31:
      v1 = 0x10002;
      break;
    case 0x32:
      v1 = 0x1003e;
      break;
    case 0x33:
      if (!a2)
        return;
      v1 = 0x1003f;
      goto label_12fae4;
    default:
      goto label_12fae8;
    
  }
  if (!a2)
    return;
label_12fae4:
  _ZN4CCan15HandleKeyDirectEi(a0,v1);
label_12fae8:
  if (a2 != 1)
    return;
  switch(a1) {
    case 1:
      v1 = 0x10027;
      break;
    case 2:
      v1 = 0x10007;
      break;
    case 3:
      v1 = 0x10008;
      break;
    case 4:
      v1 = 0x10009;
      break;
    case 5:
      v1 = 0x1000a;
      break;
    case 6:
      v1 = 0x1000b;
      break;
    case 7:
      v1 = 0x1000c;
      break;
    case 8:
    case 0x1b:
      v1 = 0x1001b;
      break;
    case 9:
      v1 = 0x10014;
      break;
    case 10:
      v1 = 0x10005;
      break;
    default:
      return;
    case 0xc:
      v1 = 0x10035;
      break;
    case 0xd:
      v1 = 0x10000;
      break;
    case 0xe:
      v1 = 0x10043;
      break;
    case 0xf:
      v1 = 0x10044;
      break;
    case 0x11:
      v1 = 0x10023;
      break;
    case 0x12:
      v1 = 0x1001c;
      break;
    case 0x13:
      v1 = 0x10019;
      break;
    case 0x18:
      v1 = 0x10047;
      break;
    case 0x19:
      v1 = 0x10034;
      break;
    case 0x1a:
      v1 = 0x10055;
      break;
    case 0x1c:
      v1 = 0x10003;
      break;
    case 0x1f:
      _ZN4CCan7GotoWinEi(a0,0xb0); // tail-call
      return;
    case 0x20:
      _ZN4CCan8HandleACEv(a0); // tail-call
      return;
    
  }
  _ZN4CCan15HandleKeyDirectEi(a0,v1); // tail-call
  return;
}


// Function: CCanRoewe950::temp2Str @ 0x12fc10
void CCanRoewe950::temp2Str(void *a0,int4 a1)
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
  if (0 <= v3 << 0x18) { // branch-flip
    if (v3) { // branch-flip
      if (v3 != 0x1e) { // branch-flip
        if ((uint4)(v3 - 1U) < 0x1d) {
          v4 = (float8)(int8)(v3 - 1U) * 0.5 + 16.5;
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
  }
  else {
    v2 = 0x22c0ab;
  }
  strcpy(v1,v2);
  return;
}


// Function: CCanRoewe950::dealAC @ 0x12fc98
void CCanRoewe950::dealAC(void *a0,uint1 *a1)
{
  uint1 v1;
  uint4 v2; // r3
  
  memset((void *)((int4)a0 + 0x184),0,0x158);
  ((unsigned int *)a0)[0x61] = 1;
  ((uint4 *)a0)[0x62] = (uint4)(*a1 >> 7);
  ((uint4 *)a0)[99] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[0x65] = (*a1 & 0x3f) >> 5;
  ((uint4 *)a0)[100] = (*a1 & 0x1f) >> 4;
  v2 = *a1 & 0xf;
  ((uint4 *)a0)[0x75] = v2;
  if ((v2 != 0xf) && (8 <= v2))
    ((unsigned int *)a0)[0x75] = 7;
  ((uint4 *)a0)[0x69] = (uint4)(a1[1] >> 7);
  ((uint4 *)a0)[0x66] = (a1[1] & 0x7f) >> 6;
  ((uint4 *)a0)[0x67] = (a1[1] & 0x3f) >> 5;
  switch(a1[1] & 7) {
    case 2:
      ((unsigned int *)a0)[0x6f] = 1;
      goto label_12fd50;
    case 3:
      break;
    case 4:
      ((unsigned int *)a0)[0x6c] = 1;
      break;
    case 5:
      goto label_12fd48;
    case 6:
      goto label_12fd4c;
    case 7:
      ((unsigned int *)a0)[0x6c] = 1;
label_12fd48:
      ((unsigned int *)a0)[0x74] = 1;
label_12fd4c:
      ((unsigned int *)a0)[0x73] = 1;
      goto label_12fd50;
    default:
      goto label_12fd50;
    
  }
  ((unsigned int *)a0)[0x74] = 1;
label_12fd50:
  ((uint4 *)a0)[0x79] = (a1[4] & 0x3f) >> 4;
  ((uint4 *)a0)[0x7a] = a1[4] & 3;
  v1 = a1[5];
  memset((void *)((int4)a0 + 0x450),0,0x10);
  if ((int4)(char)v1 + 0x28U <= 0x80) {
    ((unsigned int *)a0)[0x117] = 0;
    ((unsigned int *)a0)[0x114] = 1;
    ((unsigned int *)a0)[0x115] = 1;
    ((int4 *)a0)[0x116] = (char)v1 * 10;
  }
  ((uint4 *)a0)[0x77] = (uint4)a1[2];
  ((uint4 *)a0)[0x78] = (uint4)a1[3];
  _ZN12CCanRoewe9508temp2StrEi(a0,1);
  _ZN12CCanRoewe9508temp2StrEi(a0,0);
  if (!memcmp((void *)((int4)a0 + 0xf2e),a1,5))
    return;
  memcpy((void *)((int4)a0 + 0xf2e),a1,5);
  _ZN4CCan8HandleACEv(a0); // tail-call
  return;
}


// Function: CCanRoewe950::dealACSet @ 0x12fdd8
void CCanRoewe950::dealACSet(void *a0,uint1 *a1)
{
  ((char *)a0)[0xf27] = 1;
  ((char *)a0)[0xf28] = 1;
  ((char *)a0)[0xf29] = (char)((int4)*a1 >> 6);
  ((uint1 *)a0)[0xf2a] = (uint1)(((uint4)*a1 << 0x1a) >> 0x1e);
  ((uint1 *)a0)[0xf2b] = (uint1)(((uint4)*a1 << 0x1c) >> 0x1e);
  ((uint1 *)a0)[0xf2c] = (uint1)(((uint4)*a1 << 0x1e) >> 0x1f);
  ((uint1 *)a0)[0xf2d] = *a1 & 1;
  return;
}


// Function: CCanRoewe950::dealCarSet @ 0x12fe14
void CCanRoewe950::dealCarSet(void *a0,uint1 *a1)
{
  memset((void *)((int4)a0 + 0xf18),0,0xf);
  ((char *)a0)[0xf18] = 1;
  ((char *)a0)[0xf19] = 1;
  ((uint1 *)a0)[0xf1a] = *a1 >> 7;
  ((uint1 *)a0)[0xf1b] = (uint1)(((uint4)*a1 << 0x19) >> 0x1e);
  ((uint1 *)a0)[0xf1c] = (uint1)(((uint4)*a1 << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0xf1d] = (uint1)(((uint4)*a1 << 0x1c) >> 0x1f);
  ((uint1 *)a0)[0xf1e] = (uint1)(((uint4)*a1 << 0x1d) >> 0x1e);
  ((uint1 *)a0)[0xf1f] = (uint1)(((uint4)*a1 << 0x1f) >> 0x1f);
  ((uint1 *)a0)[0xf20] = a1[1] >> 7;
  ((uint1 *)a0)[0xf21] = (uint1)(((uint4)a1[1] << 0x19) >> 0x1e);
  ((uint1 *)a0)[0xf22] = (uint1)(((uint4)a1[1] << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0xf23] = (uint1)(((uint4)a1[1] << 0x1c) >> 0x1f);
  ((uint1 *)a0)[0xf25] = (uint1)(((uint4)a1[1] << 0x1f) >> 0x1f);
  return;
}


// Function: CCanRoewe950::CalcRadar @ 0x12fea2
char CCanRoewe950::CalcRadar(unsigned int a0,uint4 a1,unsigned int a2,unsigned int a3)
{
  if (a1 <= 7)
    return __aeabi_idiv(a1 * 10,7,a2,a3,a3);
  return 0;
}


// Function: CCanRoewe950::DealRadar @ 0x12feba
void CCanRoewe950::DealRadar(void *a0,char *a1)
{
  char v1;
  
  memset((void *)((int4)a0 + 0x2f8),0,0x1c);
  ((unsigned int *)a0)[0xbe] = 1;
  ((unsigned int *)a0)[0xbf] = 1;
  ((unsigned int *)a0)[0xc4] = _Z12GetTickCountv();
  v1 = *a1;
  ((unsigned int *)a0)[0xc0] = _ZN12CCanRoewe9509CalcRadarEh(a0,(uint1)v1);
  v1 = a1[1];
  ((unsigned int *)a0)[0xc1] = _ZN12CCanRoewe9509CalcRadarEh(a0,(uint1)v1);
  v1 = a1[2];
  ((unsigned int *)a0)[0xc2] = _ZN12CCanRoewe9509CalcRadarEh(a0,(uint1)v1);
  v1 = a1[3];
  ((unsigned int *)a0)[0xc3] = _ZN12CCanRoewe9509CalcRadarEh(a0,(uint1)v1);
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanRoewe950::DealBaseInfo @ 0x12ff1a
void CCanRoewe950::DealBaseInfo(void *a0,uint1 *a1)
{
  uint1 v1;
  uint1 v2; // r3
  
  ((char *)a0)[0x438] = 1;
  ((char *)a0)[0x439] = 1;
  ((uint1 *)a0)[0x43b] = *a1 >> 7;
  ((uint1 *)a0)[0x43a] = (uint1)(((uint4)*a1 << 0x19) >> 0x1f);
  ((uint1 *)a0)[0x43d] = (uint1)(((uint4)*a1 << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0x43c] = (uint1)(((uint4)*a1 << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0x43e] = (uint1)(((uint4)*a1 << 0x1c) >> 0x1f);
  ((uint1 *)a0)[0x43f] = (uint1)(((uint4)*a1 << 0x1d) >> 0x1f);
  v1 = *a1;
  v2 = v1 & 0xfc;
  if ((((uint1 *)a0)[0xf36] != v2) && (((uint1 *)a0)[0xf36] = v2, v1 & 0xfc)) {
    _ZN4CCan7GotoWinEi(a0,0x80); // tail-call
    return;
  }
  return;
}


// Function: CCanRoewe950::DealEPS @ 0x12ff7c
void CCanRoewe950::DealEPS(void *a0,char *a1) // return-dupe
{
  char v1;
  unsigned short v2; // r3
  int2 v3; // r3
  
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(a0,a1);
  v1 = a1[1];
  ((char *)a0)[0x443] = *a1;
  ((char *)a0)[0x442] = v1;
  if (0x21d <= ((int2 *)a0)[0x221]) // branch-flip
    v2 = 0x21c;
  else {
    if (-0x21c <= ((int2 *)a0)[0x221]) goto label_12ffba;
    v2 = 0xfde4;
  }
  ((unsigned short *)a0)[0x221] = v2;
label_12ffba:
  v3 = ((int2 *)a0)[0x221] << 1;
  ((int2 *)a0)[0x221] = v3;
  if (v3 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v3;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanRoewe950::HandleCanCmd @ 0x12ffda
unsigned int CCanRoewe950::HandleCanCmd(unsigned int a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x10
{
  uint1 v1;
  int4 v2; // r1
  
  v2 = (int4)a1 + 3;
  v1 = ((uint1 *)a1)[1];
  if (v1 == 5) {
    _ZN12CCanRoewe9509dealACSetEPh(a0,v2,a1,5,a3);
    return 0;
  }
  if (v1 <= 5) {
    if (v1 == 2) {
      _ZN12CCanRoewe95012dealPanelKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
      return 0;
    }
    if (v1 != 3) {
      if (v1 != 1)
        return 0;
      _ZN12CCanRoewe9509dealSWKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
      return 0;
    }
    _ZN12CCanRoewe9506dealACEPh(a0,v2);
    return 0;
  }
  if (v1 == 0x22) {
    _ZN12CCanRoewe9509DealRadarEPh(a0,v2,0x22);
    return 0;
  }
  if (v1 <= 0x22) {
    if (v1 != 6)
      return 0;
    _ZN12CCanRoewe95010dealCarSetEPh(a0,v2,6);
    return 0;
  }
  if (v1 == 0x24) {
    _ZN12CCanRoewe95012DealBaseInfoEPh(a0,v2);
    return 0;
  }
  if (v1 != 0x26)
    return 0;
  _ZN12CCanRoewe9507DealEPSEPh();
  return 0;
}

