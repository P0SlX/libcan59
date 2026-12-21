// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanOldFiestaWc::CarSet @ 0x1ae2f8
void CCanOldFiestaWc::CarSet(int4 *a0,char a1,char a2,char a3,char a4)
{
  char v1 [3]; // stack - 0xc
  char v2; // stack - 0x9
  
  v1[1] = a2;
  v1[0] = a1;
  v1[2] = a3;
  v2 = a4;
  (**(code **)(*a0 + 0x2c))(a0,0xa2,v1,4,a0);
  return;
}


// Function: CCanOldFiestaWc::CCanOldFiestaWc @ 0x1adf40
unsigned int * CCanOldFiestaWc::CCanOldFiestaWc(unsigned int *a0)
{
  _ZN14CCanTypeWcAA55C2Ev(a0);
  *a0 = 0x24e750;
  _ZN4CCan10SetCanTypeEj(a0,0x106);
  *(char *)&a0[0x3d1] = 0;
  memset(&a0[0x3c6],0,0x24);
  memset(&a0[0x3cf],0,8);
  return a0;
}


// Function: CCanOldFiestaWc::Start @ 0x1adf02
unsigned int CCanOldFiestaWc::Start(void)
{
  return 0;
}


// Function: CCanOldFiestaWc::Stop @ 0x1adf06
unsigned int CCanOldFiestaWc::Stop(void)
{
  return 0;
}


// Function: CCanOldFiestaWc::SendSourceInfo @ 0x1adf0a
unsigned int CCanOldFiestaWc::SendSourceInfo(void)
{
  return 0;
}


// Function: CCanOldFiestaWc::~CCanOldFiestaWc @ 0x1adf10
unsigned int * CCanOldFiestaWc::~CCanOldFiestaWc(unsigned int *a0)
{
  *a0 = 0x24e750;
  _ZN14CCanTypeWcAA55D2Ev(a0);
  return a0;
}


// Function: CCanOldFiestaWc::~CCanOldFiestaWc @ 0x1adf2c
unsigned int CCanOldFiestaWc::~CCanOldFiestaWc(unsigned int a0)
{
  _ZN15CCanOldFiestaWcD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanOldFiestaWc::DealBaseInfo @ 0x1adf88
void CCanOldFiestaWc::DealBaseInfo(unsigned int a0,void *a1)
{
  int4 v1; // r1
  
  switch((uint4)((uint1 *)a1)[2]) {
    case 1:
      v1 = 0x10015;
      break;
    case 2:
      v1 = 0x10034;
      break;
    case 3:
      v1 = 0x10017;
      break;
    case 4:
      v1 = 0x10000;
      break;
    case 5:
      v1 = 0x10047;
      break;
    case 6:
      v1 = 0x10019;
      break;
    case 7:
      v1 = 0x10026;
      break;
    case 8:
      v1 = 0x10049;
      break;
    case 9:
      v1 = 0x10048;
      break;
    case 10:
      v1 = 0x10043;
      break;
    case 0xb:
      v1 = 0x10044;
      break;
    case 0xc:
      v1 = 0x1002c;
      break;
    case 0xd:
      v1 = 0x1003f;
      break;
    case 0xe:
      v1 = 0x1003e;
      break;
    case 0xf:
      v1 = 0x10014;
      break;
    case 0x10:
      v1 = 0x1001a;
      break;
    case 0x11:
      v1 = 0x1001c;
      break;
    case 0x12:
    case 0x13:
    case 0x14:
    case 0x15:
    case 0x16:
    case 0x17:
    case 0x18:
    case 0x19:
    case 0x1a:
      v1 = ((uint1 *)a1)[2] + 0xfff5;
      break;
    case 0x1b:
      v1 = 0x10006;
      break;
    case 0x1c:
      v1 = 0x10010;
      break;
    case 0x1d:
      v1 = 0x10011;
      break;
    case 0x1e:
      v1 = 0x10005;
      break;
    case 0x1f:
      v1 = 0x1001b;
      break;
    case 0x20:
      v1 = 0x10003;
      break;
    case 0x21:
      v1 = 0x10057;
      break;
    case 0x22:
      v1 = 0x10001;
      break;
    case 0x23:
      v1 = 0x10002;
      break;
    default:
      v1 = 0;
    
  }
  if ((dat_25bf58 != v1) && (dat_25bf58 = v1, v1)) {
    _ZN4CCan15HandleKeyDirectEi(); // tail-call
    return;
  }
  return;
}


// Function: CCanOldFiestaWc::DealDoorInfo @ 0x1ae0ac
void CCanOldFiestaWc::DealDoorInfo(void *a0,void *a1)
{
  uint1 v1; // r3
  
  ((char *)a0)[0x438] = 1;
  ((char *)a0)[0x439] = 1;
  ((uint1 *)a0)[0x43b] = (uint1)(((uint4)((uint1 *)a1)[7] << 0x19) >> 0x1f);
  ((uint1 *)a0)[0x43a] = ((uint1 *)a1)[7] >> 7;
  ((uint1 *)a0)[0x43d] = (uint1)(((uint4)((uint1 *)a1)[7] << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0x43c] = (uint1)(((uint4)((uint1 *)a1)[7] << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0x43e] = (uint1)(((uint4)((uint1 *)a1)[7] << 0x1c) >> 0x1f);
  v1 = ((uint1 *)a1)[7] & 0xf8;
  if (((uint1 *)a0)[0xf44] != v1) {
    ((uint1 *)a0)[0xf44] = v1;
    _ZN4CCan7GotoWinEi(a0,0x80); // tail-call
    return;
  }
  return;
}


// Function: CCanOldFiestaWc::DealWarnInfo @ 0x1ae102
void CCanOldFiestaWc::DealWarnInfo(void *a0,uint1 *a1)
{
  uint1 *v1;
  int4 v2; // r3
  
  ((unsigned int *)a0)[0x3c6] = 1;
  ((unsigned int *)a0)[0x3c7] = 1;
  v2 = 0;
  do {
    v1 = &a1[v2];
    v2 += 1;
    ((uint4 *)a0)[0x3c8] = (uint4)*v1;
    a0 = &((char *)a0)[4];
  } while (v2 != 7);
  return;
}


// Function: CCanOldFiestaWc::DealDisInfo @ 0x1ae11e
void CCanOldFiestaWc::DealDisInfo(void *a0,void *a1)
{
  ((unsigned int *)a0)[5] = 1;
  ((unsigned int *)a0)[6] = 1;
  ((int4 *)a0)[0x16] = (uint4)((uint1 *)a1)[6] + ((uint4)((uint1 *)a1)[5] + (uint4)((uint1 *)a1)[4] * 0x100) * 0x100;
  return;
}


// Function: CCanOldFiestaWc::DealPcInfo @ 0x1ae136
void CCanOldFiestaWc::DealPcInfo(void *a0,void *a1)
{
  ((unsigned int *)a0)[5] = 1;
  ((unsigned int *)a0)[6] = 1;
  ((int4 *)a0)[0xb] = (uint4)((uint1 *)a1)[3] + (uint4)((uint1 *)a1)[2] * 0x100;
  ((int4 *)a0)[10] = (uint4)((uint1 *)a1)[5] + (uint4)((uint1 *)a1)[4] * 0x100;
  return;
}


// Function: CCanOldFiestaWc::Temp2Str @ 0x1ae154
void CCanOldFiestaWc::Temp2Str(void *a0,int4 a1)
{
  int4 v1; // r0
  unsigned int v2; // r1
  int4 v3; // r2
  
  if (a1) { // branch-flip
    v1 = (int4)a0 + 0x1fc;
    v3 = ((int4 *)a0)[0x77];
  }
  else {
    v3 = ((int4 *)a0)[0x78];
    v1 = (int4)a0 + 0x204;
  }
  if (v3 != 0xfe) { // branch-flip
    if (v3 != 0xff) {
      sprintf(v1,0x22c0bc,SUB84((float8)(int8)v3 * 0.5,0),(int4)(((union { double from; unsigned long long to; }){ .from = (float8)(int8)v3 * 0.5 }).to >> 0x20));
      return;
    }
    v2 = 0x22c0a8;
  }
  else {
    v2 = 0x22c0a5;
  }
  strcpy(v1,v2);
  return;
}


// Function: CCanOldFiestaWc::DealAC @ 0x1ae1ac
void CCanOldFiestaWc::DealAC(void *a0,uint1 *a1)
{
  uint1 v1;
  
  memset((void *)((int4)a0 + 0x184),0,0x158);
  ((unsigned int *)a0)[0x61] = 1;
  ((uint4 *)a0)[0x62] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[0x68] = (uint4)(a1[1] >> 7);
  ((int4 *)a0)[100] = ((int4)((uint4)a1[1] << 0x1b) >> 0x1f) + 1;
  ((uint4 *)a0)[0x66] = (a1[1] & 0xf) >> 3;
  ((uint4 *)a0)[99] = a1[1] & 1;
  v1 = a1[4];
  if (v1 != 3) { // branch-flip
    if (v1 != 6) { // branch-flip
      if (v1 == 0xb)
        ((unsigned int *)a0)[0x6f] = 1;
    }
    else {
      ((unsigned int *)a0)[0x73] = 1;
    }
  }
  else {
    ((unsigned int *)a0)[0x74] = 1;
  }
  v1 = a1[5];
  ((uint4 *)a0)[0x75] = v1 & 0xf;
  if (8 <= (v1 & 0xf))
    ((unsigned int *)a0)[0x75] = 7;
  ((uint4 *)a0)[0x77] = (uint4)a1[6];
  ((uint4 *)a0)[0x78] = (uint4)a1[6];
  _ZN15CCanOldFiestaWc8Temp2StrEi(a0,1);
  _ZN15CCanOldFiestaWc8Temp2StrEi(a0,0);
  if (!memcmp((void *)((int4)a0 + 0xf3c),a1,7))
    return;
  memcpy((void *)((int4)a0 + 0xf3c),a1,7);
  _ZN4CCan8HandleACEv(a0); // tail-call
  return;
}


// Function: CCanOldFiestaWc::DealVer @ 0x1ae26c
void CCanOldFiestaWc::DealVer(void *a0,char *a1)
{
  int4 v1; // r3
  int4 v2; // r3
  
  memset((void *)((int4)a0 + 0x34c),0,0x50);
  v1 = 0;
  while( true ) {
    ((int4 *)a0)[0x2c8] = v1;
    v2 = ((int4 *)a0)[0x2c8];
    if (0xc <= v2) break;
    v1 = v2 + 1;
    ((char *)a0)[v2 + 0x354] = a1[v2];
  }
  ((unsigned int *)a0)[0xd3] = 1;
  ((unsigned int *)a0)[0xd4] = 1;
  return;
}


// Function: CCanOldFiestaWc::HandleCanCmd @ 0x1ae2a4
unsigned int CCanOldFiestaWc::HandleCanCmd(unsigned int a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x8
{
  uint1 v1;
  int4 v2; // r1
  
  v1 = ((uint1 *)a1)[3];
  v2 = (int4)a1 + 4;
  if (v1 == 0x72) {
    _ZN15CCanOldFiestaWc12DealBaseInfoEPh(a0,v2,a2,0x72,a3);
    return 0;
  }
  if (0x72 < v1) {
    if (v1 == 0x74) {
      _ZN15CCanOldFiestaWc12DealWarnInfoEPh(a0,v2);
      return 0;
    }
    if (0x74 <= v1) {
      if (v1 != 0xf0)
        return 0;
      _ZN15CCanOldFiestaWc7DealVerEPh(a0,v2,0xf0);
      return 0;
    }
    _ZN15CCanOldFiestaWc12DealDoorInfoEPh(a0,v2);
    return 0;
  }
  if (v1 == 0x32) {
    _ZN15CCanOldFiestaWc10DealPcInfoEPh(a0,v2);
    return 0;
  }
  if (v1 != 0x34) {
    if (v1 != 0x31)
      return 0;
    _ZN15CCanOldFiestaWc6DealACEPh(a0,v2);
    return 0;
  }
  _ZN15CCanOldFiestaWc11DealDisInfoEPh(a0,v2);
  return 0;
}

