// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanB70_14::TimeFormat @ 0x12f416
void CCanB70_14::TimeFormat(unsigned int a0,unsigned int a1)
{
  _ZN10CCanB70_146CarSetEhh(a0,2,a1); // tail-call
  return;
}


// Function: CCanB70_14::CarSet @ 0x12f39c
void CCanB70_14::CarSet(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0x83,&v1,2,a0);
  return;
}


// Function: CCanB70_14::IsPhoneActive @ 0x12f41e
char CCanB70_14::IsPhoneActive(void *a0)
{
  return ((char *)a0)[0xf25];
}


// Function: CCanB70_14::TimeSet @ 0x12f40e
void CCanB70_14::TimeSet(unsigned int a0,unsigned int a1)
{
  _ZN10CCanB70_146CarSetEhh(a0,1,a1); // tail-call
  return;
}


// Function: CCanB70_14::CCanB70_14 @ 0x12eff4
unsigned int * CCanB70_14::CCanB70_14(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  unsigned int v1; // r0
  
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x248e90;
  _ZN4CCan10SetCanTypeEj(a0,0x17);
  a0[0x10b] = 1;
  memset(&a0[0x3c7],0,8);
  v1 = _Z12GetTickCountv();
  *(char *)&a0[0x3c9] = 0;
  ((char *)a0)[0xf25] = 0;
  a0[0x3c6] = v1;
  return a0;
}


// Function: CCanB70_14::SendSourceInfo @ 0x12efa0
unsigned int CCanB70_14::SendSourceInfo(int4 *a0) // return-dupe
{
  uint4 v1; // r0
  
  v1 = _Z12GetTickCountv();
  if (v1 <= a0[0x3c6] + 1000U)
    return 0;
  a0[0x3c6] = v1;
  (**(code **)(*a0 + 0x18))(a0);
  return 0;
}


// Function: CCanB70_14::~CCanB70_14 @ 0x12efc4
unsigned int * CCanB70_14::~CCanB70_14(unsigned int *a0)
{
  *a0 = 0x248e90;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanB70_14::~CCanB70_14 @ 0x12efe0
unsigned int CCanB70_14::~CCanB70_14(unsigned int a0)
{
  _ZN10CCanB70_14D2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanB70_14::DealKey @ 0x12f03c
void CCanB70_14::DealKey(unsigned int a0,int4 a1,int4 a2)
{
  uint4 v1; // r3
  
  if (a2 != 1) // branch-flip
    _ZN4CCan10DealVolKeyEiiii(a0,1,2,a1,a2 == 2,a1,a2);
  else {
    v1 = a1 - 1U & 0xff;
    if ((v1 <= 0x18) && (*(int4 *)(v1 * 4 + 0x241e00))) {
      _ZN4CCan15HandleKeyDirectEi(); // tail-call
      return;
    }
  }
  return;
}


// Function: CCanB70_14::Temp2Str @ 0x12f080
unsigned int CCanB70_14::Temp2Str(void *a0,int4 a1,unsigned int a2,unsigned int a3)
{
  char *v1; // r0
  char *v2; // r1
  int4 v3; // r2
  float8 v4; // d7
  
  if (a1) { // branch-flip
    v1 = &((char *)a0)[0x1fc];
    v3 = ((int4 *)a0)[0x77];
  }
  else {
    v3 = ((int4 *)a0)[0x78];
    v1 = &((char *)a0)[0x204];
  }
  if (v3) { // branch-flip
    if (v3 != 0x1c) { // branch-flip
      if (v3 <= 0x1b) {
        v4 = (float8)(int8)v3 * 0.5 + 18.0;
        sprintf(v1,"%.1f℃",SUB84(v4,0),(int4)(((union { double from; unsigned long long to; }){ .from = v4 }).to >> 0x20),a3);
        return 0;
      }
      v2 = "--";
    }
    else {
      v2 = "HI";
    }
  }
  else {
    v2 = "LO";
  }
  strcpy(v1,v2);
  return 0;
}


// Function: CCanB70_14::DealAC @ 0x12f0f0
void CCanB70_14::DealAC(void *a0,uint1 *a1)
{
  uint1 v1;
  int4 *v2;
  unsigned int v3; // stack - 0x24
  unsigned int v4; // stack - 0x20
  int4 v5; // stack - 0x1c
  
  v2 = dat_252818;
  v5 = *dat_252818;
  memset((void *)((int4)a0 + 0x184),0,0x158);
  ((unsigned int *)a0)[0x61] = 1;
  ((uint4 *)a0)[0x62] = (uint4)(*a1 >> 7);
  ((uint4 *)a0)[99] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[100] = (*a1 & 0x3f) >> 5;
  ((uint4 *)a0)[0x66] = (*a1 & 0xf) >> 3;
  ((uint4 *)a0)[0x72] = (uint4)(a1[1] >> 7);
  ((uint4 *)a0)[0x73] = (a1[1] & 0x7f) >> 6;
  ((uint4 *)a0)[0x74] = (a1[1] & 0x3f) >> 5;
  v1 = a1[1];
  ((uint4 *)a0)[0x75] = v1 & 7;
  ((uint4 *)a0)[0x77] = (uint4)a1[2];
  ((uint4 *)a0)[0x78] = (uint4)a1[3];
  ((uint4 *)a0)[0x6c] = (uint4)(a1[4] >> 7);
  ((uint4 *)a0)[0x69] = (a1[4] & 0x7f) >> 6;
  ((uint4 *)a0)[0x6d] = (a1[4] & 0x1f) >> 4;
  if (a1[5] & 0x80)
    ((unsigned int *)a0)[0x7a] = 3;
  if (a1[5] & 0x40)
    ((unsigned int *)a0)[0x79] = 3;
  _ZN10CCanB70_148Temp2StrEi(a0,1);
  _ZN10CCanB70_148Temp2StrEi(a0,0);
  v3 = 0;
  v4 = 0;
  memcpy(&v3,a1,6);
  if (((memcmp((void *)((int4)a0 + 0xf1c),&v3,6)) && (memcpy((void *)((int4)a0 + 0xf1c),&v3,6), (int4)((uint4)v1 << 0x1b) <= -1)) && (((int4 *)a0)[0x62])) {
    if (v5 == *v2) {
      _ZN4CCan8HandleACEv(a0); // tail-call
      return;
    }
  }
  else if (v5 == *v2)
    return;
  __stack_chk_fail(); // no-return
}


// Function: CCanB70_14::DealBaseInfo @ 0x12f21c
void CCanB70_14::DealBaseInfo(void *a0,uint1 *a1) // return-dupe
{
  uint1 v1;
  uint1 v2;
  uint4 v3; // r3
  
  v1 = *a1;
  v2 = v1 & 0xf9 | ((a1[1] & 8) == 0) << 2 | ((a1[1] & 0x10) == 0) << 1;
  v3 = v2;
  if (((uint1 *)a0)[0xf24] == v3)
    return;
  ((char *)a0)[0x438] = 1;
  ((char *)a0)[0x439] = 1;
  ((uint1 *)a0)[0x43b] = v1 >> 7;
  ((char *)a0)[0x460] = 1;
  ((uint1 *)a0)[0x43a] = (uint1)((v3 << 0x19) >> 0x1f);
  ((char *)a0)[0x461] = 1;
  ((uint1 *)a0)[0x43d] = (uint1)((v3 << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0x462] = (uint1)((v3 << 0x1d) >> 0x1f);
  ((uint1 *)a0)[0x43c] = (uint1)((v3 << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0xf24] = v2;
  ((uint1 *)a0)[0x43e] = (uint1)((v3 << 0x1c) >> 0x1f);
  ((uint1 *)a0)[0x463] = (uint1)((v3 << 0x1e) >> 0x1f);
  ((uint1 *)a0)[0x43f] = (uint1)((v3 << 0x1f) >> 0x1f);
  if (v3) {
    _ZN4CCan10HandleDoorEv(a0); // tail-call
    return;
  }
  return;
}


// Function: CCanB70_14::DealEPS @ 0x12f2b8
void CCanB70_14::DealEPS(void *a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int2 v1; // r0
  uint2 v2; // r2
  
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(a0,a1);
  memcpy((void *)((int4)a0 + 0x442),a1,2);
  v2 = ((uint2 *)a0)[0x221] & 0x1fff;
  ((uint2 *)a0)[0x221] = v2;
  if (0x1553 <= v2)
    ((unsigned short *)a0)[0x221] = 0x1552;
  if (((char *)a1)[1] <= '\xff')
    ((int2 *)a0)[0x221] = -((int2 *)a0)[0x221];
  v1 = __aeabi_idiv(((int2 *)a0)[0x221] * 0x438,0x1552,v2,0x438,a3);
  ((int2 *)a0)[0x221] = v1;
  if (v1 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v1;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanB70_14::DealBT @ 0x12f332
void CCanB70_14::DealBT(void *a0,uint1 *a1)
{
  ((bool *)a0)[0xf25] = (int4)((uint4)*a1 << 0x18) <= -1 && (*a1 & 3) == 1;
  _ZN4CCan7GotoWinEi(a0,0xc6); // tail-call
  return;
}


// Function: CCanB70_14::HandleCanCmd @ 0x12f356
unsigned int CCanB70_14::HandleCanCmd(unsigned int a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x6
{
  uint1 v1;
  int4 v2; // r1
  
  v2 = (int4)a1 + 3;
  v1 = ((uint1 *)a1)[1];
  if (v1 == 0x24) {
    _ZN10CCanB70_1412DealBaseInfoEPh(a0,v2,a1,0x24,a3);
    return 0;
  }
  if (0x24 < v1) {
    if (v1 == 0x60) {
      _ZN10CCanB70_147DealEPSEPh();
      return 0;
    }
    if (v1 != 0x61)
      return 0;
    _ZN10CCanB70_146DealBTEPh(a0,v2);
    return 0;
  }
  if (v1 == 0x20) {
    _ZN10CCanB70_147DealKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
    return 0;
  }
  if (v1 != 0x21)
    return 0;
  _ZN10CCanB70_146DealACEPh(a0,v2);
  return 0;
}


// Function: CCanB70_14::Stop @ 0x12f3b4
unsigned int CCanB70_14::Stop(unsigned int a0)
{
  _ZN10CCanB70_146CarSetEhh(a0,3,1);
  _Z5Sleepi(1);
  _ZN10CCanB70_146CarSetEhh(a0,3,1);
  return 0;
}


// Function: CCanB70_14::Start @ 0x12f3d4
unsigned int CCanB70_14::Start(int4 *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCan10DisconnectEv(a0,a1,a2);
  _Z5Sleepi(10);
  (**(code **)(*a0 + 0x18))(a0);
  _Z5Sleepi(1);
  _ZN10CCanB70_146CarSetEhh(a0,3,0);
  _Z5Sleepi(1);
  _ZN10CCanB70_146CarSetEhh(a0,3,0);
  return 0;
}

