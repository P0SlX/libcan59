// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanB70_DJ::Query @ 0x1bccae
void CCanB70_DJ::Query(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0x90,&v1,2,a0);
  return;
}


// Function: CCanB70_DJ::CCanB70_DJ @ 0x1bc89c
unsigned int * CCanB70_DJ::CCanB70_DJ(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x24f230;
  _ZN4CCan10SetCanTypeEj(a0,0x125);
  memset(&a0[0x3c6],0,0x2c);
  memset(&a0[0x3d1],0,0x1c);
  memset(&a0[0x3d8],0,0x10);
  memset(&a0[0x3dc],0,0x28);
  memset(&a0[0x3e6],0,0xc);
  memset(&a0[0x3e9],0,8);
  a0[0x10b] = 1;
  *(char *)&a0[0x3eb] = 0;
  return a0;
}


// Function: CCanB70_DJ::SendSourceInfo @ 0x1bc83c
unsigned int CCanB70_DJ::SendSourceInfo(void)
{
  return 0;
}


// Function: CCanB70_DJ::Stop @ 0x1bc840
unsigned int CCanB70_DJ::Stop(void)
{
  _ZN4CCan10DisconnectEv();
  return 0;
}


// Function: CCanB70_DJ::Start @ 0x1bc84a
unsigned int CCanB70_DJ::Start(int4 *a0)
{
  (**(code **)(*a0 + 0x18))();
  _Z5Sleepi(10);
  (**(code **)(*a0 + 0x18))(a0);
  _Z5Sleepi(10);
  return 0;
}


// Function: CCanB70_DJ::~CCanB70_DJ @ 0x1bc86c
unsigned int * CCanB70_DJ::~CCanB70_DJ(unsigned int *a0)
{
  *a0 = 0x24f230;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanB70_DJ::~CCanB70_DJ @ 0x1bc888
unsigned int CCanB70_DJ::~CCanB70_DJ(unsigned int a0)
{
  _ZN10CCanB70_DJD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanB70_DJ::DealRadioInfo @ 0x1bc91c
void CCanB70_DJ::DealRadioInfo(void *a0,uint1 *a1)
{
  uint1 *v1;
  uint1 *v2;
  int4 v3;
  int4 v4; // r3
  
  ((unsigned int *)a0)[0x3c6] = 1;
  ((unsigned int *)a0)[0x3c7] = 1;
  ((uint4 *)a0)[0x3c8] = (uint4)*a1;
  ((int4 *)a0)[0x3c9] = (uint4)a1[2] + (uint4)a1[1] * 0x100;
  ((uint4 *)a0)[0x3ca] = (uint4)a1[3];
  v3 = 0;
  do {
    v1 = &a1[4];
    v4 = v3 + 4;
    v2 = &a1[5];
    a1 = &a1[2];
    *(uint4 *)((int4)a0 + v3 + 0xf2c) = (uint4)*v2 + (uint4)*v1 * 0x100;
    v3 = v4;
  } while (v4 != 0x18);
  return;
}


// Function: CCanB70_DJ::DealCdInfo @ 0x1bc95a
void CCanB70_DJ::DealCdInfo(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x3d1] = 1;
  ((unsigned int *)a0)[0x3d2] = 1;
  ((uint4 *)a0)[0x3d3] = (uint4)*a1;
  ((uint4 *)a0)[0x3d4] = (uint4)a1[2];
  ((uint4 *)a0)[0x3d5] = (uint4)a1[3];
  ((uint4 *)a0)[0x3d6] = (uint4)a1[4];
  ((uint4 *)a0)[0x3d7] = (uint4)a1[5];
  return;
}


// Function: CCanB70_DJ::DealVolInfo @ 0x1bc984
void CCanB70_DJ::DealVolInfo(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x3d8] = 1;
  ((unsigned int *)a0)[0x3d9] = 1;
  ((uint4 *)a0)[0x3da] = (uint4)*a1;
  ((uint4 *)a0)[0x3db] = (uint4)a1[1];
  return;
}


// Function: CCanB70_DJ::DealSetInfo @ 0x1bc99c
void CCanB70_DJ::DealSetInfo(void *a0,uint1 *a1)
{
  uint1 *v1;
  int4 v2; // r3
  
  ((unsigned int *)a0)[0x3dc] = 1;
  ((unsigned int *)a0)[0x3dd] = 1;
  v2 = 0;
  do {
    v1 = &a1[v2];
    v2 += 1;
    ((uint4 *)a0)[0x3de] = (uint4)*v1;
    a0 = &((char *)a0)[4];
  } while (v2 != 8);
  return;
}


// Function: CCanB70_DJ::DealOtherInfo @ 0x1bc9b8
void CCanB70_DJ::DealOtherInfo(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x3e6] = 1;
  ((unsigned int *)a0)[999] = 1;
  ((uint4 *)a0)[1000] = (uint4)*a1;
  return;
}


// Function: CCanB70_DJ::Temp2Str @ 0x1bc9cc
void CCanB70_DJ::Temp2Str(void *a0,int4 a1)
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


// Function: CCanB70_DJ::DealAC @ 0x1bca24
void CCanB70_DJ::DealAC(void *a0,uint1 *a1)
{
  uint1 v1;
  uint4 v2; // r3
  
  memset((void *)((int4)a0 + 0x184),0,0x158);
  ((unsigned int *)a0)[0x61] = 1;
  ((uint4 *)a0)[0x62] = (uint4)(*a1 >> 7);
  ((uint4 *)a0)[99] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[100] = (*a1 & 0x3f) >> 5;
  ((uint4 *)a0)[0x66] = (*a1 & 0x1f) >> 4;
  ((uint4 *)a0)[0x67] = (*a1 & 7) >> 2;
  ((uint4 *)a0)[0x68] = (*a1 & 3) >> 1;
  ((uint4 *)a0)[0x69] = *a1 & 1;
  ((uint4 *)a0)[0x72] = (uint4)(a1[1] >> 7);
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
  _ZN10CCanB70_DJ8Temp2StrEi(a0,1);
  _ZN10CCanB70_DJ8Temp2StrEi(a0,0);
  ((uint4 *)a0)[0x7a] = a1[4] & 3;
  ((uint4 *)a0)[0x79] = (a1[4] & 0x3f) >> 4;
  if (memcmp((void *)((int4)a0 + 0xfa4),a1,5)) {
    memcpy((void *)((int4)a0 + 0xfa4),a1,5);
    _ZN4CCan8HandleACEv(a0); // tail-call
    return;
  }
  return;
}


// Function: CCanB70_DJ::DealEPS @ 0x1bcb10
void CCanB70_DJ::DealEPS(void *a0,void *a1) // return-dupe
{
  int2 v1;
  unsigned short v2; // r3
  
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(a0,a1);
  memcpy((void *)((int4)a0 + 0x442),a1,2);
  v1 = -((int2 *)a0)[0x221];
  ((int2 *)a0)[0x221] = v1;
  if (0x1501 <= v1) // branch-flip
    v2 = 0x1500;
  else {
    if (-0x1500 <= v1) goto label_1bcb5a;
    v2 = 0xeb00;
  }
  ((unsigned short *)a0)[0x221] = v2;
label_1bcb5a:
  v1 = __aeabi_idiv(((int2 *)a0)[0x221] * 0x438,0x1500);
  ((int2 *)a0)[0x221] = v1;
  if (v1 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v1;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanB70_DJ::DealBaseInfo @ 0x1bcb88
void CCanB70_DJ::DealBaseInfo(void *a0,uint1 *a1)
{
  ((char *)a0)[0x438] = 1;
  ((char *)a0)[0x439] = 1;
  ((uint1 *)a0)[0x43b] = *a1 >> 7;
  ((uint1 *)a0)[0x43a] = (uint1)(((uint4)*a1 << 0x19) >> 0x1f);
  ((uint1 *)a0)[0x43d] = (uint1)(((uint4)*a1 << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0x43c] = (uint1)(((uint4)*a1 << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0x43e] = (uint1)(((uint4)*a1 << 0x1c) >> 0x1f);
  ((uint1 *)a0)[0x43f] = (uint1)(((uint4)*a1 << 0x1d) >> 0x1f);
  if (((uint1 *)a0)[0xfac] != (*a1 & 0xfc)) {
    ((uint1 *)a0)[0xfac] = *a1 & 0xfc;
    _ZN4CCan7GotoWinEi(a0,0x80); // tail-call
    return;
  }
  return;
}


// Function: CCanB70_DJ::DealVer @ 0x1bcbe8
void CCanB70_DJ::DealVer(void *a0,int4 a1)
{
  int4 v1; // r2
  int4 v2; // r3
  
  memset((void *)((int4)a0 + 0x34c),0,0x50);
  if (0x21 <= ((int4 *)a0)[0x3bf])
    ((unsigned int *)a0)[0x3bf] = 0x20;
  v1 = ((int4 *)a0)[0x3bf];
  ((unsigned int *)a0)[0x2c8] = 0;
  while (v2 = ((int4 *)a0)[0x2c8], v2 < v1) {
    ((char *)a0)[v2 + 0x354] = *(char *)(a1 + v2);
    ((int4 *)a0)[0x2c8] = v2 + 1;
  }
  ((unsigned int *)a0)[0xd3] = 1;
  ((unsigned int *)a0)[0xd4] = 1;
  return;
}


// Function: CCanB70_DJ::HandleCanCmd @ 0x1bcc36
unsigned int CCanB70_DJ::HandleCanCmd(void *a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x12
{
  uint1 v1;
  uint1 v2;
  int4 v3; // r1
  
  v1 = ((uint1 *)a1)[2];
  v3 = (int4)a1 + 3;
  ((uint4 *)a0)[0x3bf] = (uint4)v1;
  v2 = ((uint1 *)a1)[1];
  if (v2 == 5) {
    _ZN10CCanB70_DJ13DealOtherInfoEPh(a0,v3,(uint4)v1,5,a3);
    return 0;
  }
  if (5 < v2) {
    if (v2 == 0x29) {
      _ZN10CCanB70_DJ7DealEPSEPh();
      return 0;
    }
    if (v2 <= 0x29) {
      if (v2 != 0x24)
        return 0;
      _ZN10CCanB70_DJ12DealBaseInfoEPh(a0,v3);
      return 0;
    }
    if (v2 == 0x2a) {
      _ZN10CCanB70_DJ6DealACEPh(a0,v3);
      return 0;
    }
    if (v2 != 0x30)
      return 0;
    _ZN10CCanB70_DJ7DealVerEPh(a0,v3,0x30);
    return 0;
  }
  if (v2 == 2) {
    _ZN10CCanB70_DJ10DealCdInfoEPh(a0,v3);
    return 0;
  }
  if (v2 <= 2) {
    if (v2 != 1)
      return 0;
    _ZN10CCanB70_DJ13DealRadioInfoEPh(a0,v3);
    return 0;
  }
  if (v2 == 3) {
    _ZN10CCanB70_DJ11DealVolInfoEPh(a0,v3);
    return 0;
  }
  if (v2 != 4)
    return 0;
  _ZN10CCanB70_DJ11DealSetInfoEPh(a0,v3);
  return 0;
}

