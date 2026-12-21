// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanHmFmlWc::Query @ 0x18fc76
void CCanHmFmlWc::Query(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x38))(a0,0x6a,a1,a2,a3,a1);
  return;
}


// Function: CCanHmFmlWc::AirKey @ 0x18fca8
void CCanHmFmlWc::AirKey(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x3d,a1,a2,a3);
  return;
}


// Function: CCanHmFmlWc::CCanHmFmlWc @ 0x18f9e8
unsigned int * CCanHmFmlWc::CCanHmFmlWc(unsigned int *a0)
{
  _ZN12CCanType5AA5C2Ev(a0);
  *a0 = 0x24cf50;
  _ZN4CCan10SetCanTypeEj(a0,0xc1);
  *(char *)&a0[0x3c8] = 0;
  memset((void *)((int4)a0 + 0xf21),0,10);
  return a0;
}


// Function: CCanHmFmlWc::Stop @ 0x18f9ae
unsigned int CCanHmFmlWc::Stop(void)
{
  return 0;
}


// Function: CCanHmFmlWc::SendSourceInfo @ 0x18f9b2
unsigned int CCanHmFmlWc::SendSourceInfo(void)
{
  return 0;
}


// Function: CCanHmFmlWc::~CCanHmFmlWc @ 0x18f9b8
unsigned int * CCanHmFmlWc::~CCanHmFmlWc(unsigned int *a0)
{
  *a0 = 0x24cf50;
  _ZN12CCanType5AA5D2Ev(a0);
  return a0;
}


// Function: CCanHmFmlWc::~CCanHmFmlWc @ 0x18f9d4
unsigned int CCanHmFmlWc::~CCanHmFmlWc(unsigned int a0)
{
  _ZN11CCanHmFmlWcD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanHmFmlWc::DealBaseInfo @ 0x18fa1c
void CCanHmFmlWc::DealBaseInfo(unsigned int a0,void *a1)
{
  uint4 v1; // r1
  int4 v2; // r3
  
  v2 = 0;
  v1 = (uint4)((uint1 *)a1)[2] - 1 & 0xff;
  if (v1 <= 0x20)
    v2 = *(int4 *)(v1 * 4 + 0x24441c);
  v1 = ((uint1 *)a1)[3];
  if (((dat_25be94 != v1) && (dat_25be94 = v1, v2)) && (v1 == 1)) {
    _ZN4CCan15HandleKeyDirectEi(a0,v2); // tail-call
    return;
  }
  return;
}


// Function: CCanHmFmlWc::DealDoorInfo @ 0x18fa5c
void CCanHmFmlWc::DealDoorInfo(void *a0,void *a1)
{
  uint1 v1; // r3
  
  ((char *)a0)[0x438] = 1;
  ((char *)a0)[0x439] = 1;
  ((uint1 *)a0)[0x43a] = ((uint1 *)a1)[2] >> 7;
  ((uint1 *)a0)[0x43b] = (uint1)(((uint4)((uint1 *)a1)[2] << 0x19) >> 0x1f);
  ((uint1 *)a0)[0x43c] = (uint1)(((uint4)((uint1 *)a1)[2] << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0x43d] = (uint1)(((uint4)((uint1 *)a1)[2] << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0x43e] = (uint1)(((uint4)((uint1 *)a1)[2] << 0x1c) >> 0x1f);
  v1 = ((uint1 *)a1)[2] & 0xf8;
  if (((uint1 *)a0)[0xf20] != v1) {
    ((uint1 *)a0)[0xf20] = v1;
    _ZN4CCan7GotoWinEi(a0,0x80); // tail-call
    return;
  }
  return;
}


// Function: CCanHmFmlWc::Temp2Str @ 0x18fab4
unsigned int CCanHmFmlWc::Temp2Str(void *a0,int4 a1,unsigned int a2,unsigned int a3)
{
  char *v1; // r0
  char *v2; // r1
  int4 v3; // r2
  
  if (a1) { // branch-flip
    v3 = ((int4 *)a0)[0x78];
    v1 = &((char *)a0)[0x204];
  }
  else {
    v1 = &((char *)a0)[0x1fc];
    v3 = ((int4 *)a0)[0x77];
  }
  if (v3 != 0xfe) { // branch-flip
    if (v3 != 0xff) {
      sprintf(v1,"%.1f℃",SUB84((float8)(int8)v3 * 0.5,0),(int4)(((union { double from; unsigned long long to; }){ .from = (float8)(int8)v3 * 0.5 }).to >> 0x20),a3);
      return 0;
    }
    v2 = "HI";
  }
  else {
    v2 = "LO";
  }
  strcpy(v1,v2);
  return 0;
}


// Function: CCanHmFmlWc::DealAC @ 0x18fb14
void CCanHmFmlWc::DealAC(void *a0,uint1 *a1)
{
  uint1 v1;
  
  memset((void *)((int4)a0 + 0x184),0,0x158);
  ((uint1 **)a0)[0x246] = a1;
  ((unsigned int *)a0)[0x61] = 1;
  ((uint4 *)a0)[0x62] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[0x66] = (*a1 & 0xf) >> 3;
  ((uint1 **)a0)[0x246] = &a1[1];
  ((uint4 *)a0)[99] = (a1[1] & 0x7f) >> 6;
  ((uint4 *)a0)[100] = (a1[1] & 0x1f) >> 4;
  ((uint4 *)a0)[0x67] = (a1[1] & 7) >> 2;
  ((uint1 **)a0)[0x246] = &a1[2];
  ((uint4 *)a0)[0x69] = (a1[2] & 0x3f) >> 5;
  ((uint4 *)a0)[0x6c] = (a1[2] & 0x1f) >> 4;
  v1 = a1[4];
  if (v1 != 3) { // branch-flip
    if (v1 != 5) { // branch-flip
      if (v1 != 6) {
        if (v1 == 0xc) {
          ((unsigned int *)a0)[0x74] = 1;
          ((unsigned int *)a0)[0x6f] = 1;
        }
        goto label_18fbb2;
      }
    }
    else {
      ((unsigned int *)a0)[0x74] = 1;
    }
    ((unsigned int *)a0)[0x73] = 1;
  }
  else {
    ((unsigned int *)a0)[0x74] = 1;
  }
label_18fbb2:
  ((uint4 *)a0)[0x75] = a1[5] & 0xf;
  ((uint4 *)a0)[0x77] = (uint4)a1[6];
  ((uint4 *)a0)[0x78] = (uint4)a1[6];
  _ZN11CCanHmFmlWc8Temp2StrEi(a0,0);
  _ZN11CCanHmFmlWc8Temp2StrEi(a0,1);
  if (!memcmp((void *)((int4)a0 + 0xf21),a1,7))
    return;
  memcpy((void *)((int4)a0 + 0xf21),a1,7);
  _ZN4CCan8HandleACEv(a0); // tail-call
  return;
}


// Function: CCanHmFmlWc::DealVer @ 0x18fc00
void CCanHmFmlWc::DealVer(void *a0,char *a1)
{
  int4 v1; // r3
  int4 v2; // r3
  
  memset((void *)((int4)a0 + 0x34c),0,0x50);
  v1 = 0;
  while( true ) {
    ((int4 *)a0)[0x2c8] = v1;
    v2 = ((int4 *)a0)[0x2c8];
    if (0x11 <= v2) break;
    v1 = v2 + 1;
    ((char *)a0)[v2 + 0x354] = a1[v2];
  }
  ((unsigned int *)a0)[0xd3] = 1;
  ((unsigned int *)a0)[0xd4] = 1;
  return;
}


// Function: CCanHmFmlWc::HandleCanCmd @ 0x18fc38
unsigned int CCanHmFmlWc::HandleCanCmd(void *a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x5
{
  uint1 v1;
  uint1 v2;
  int4 v3; // r1
  
  v1 = ((uint1 *)a1)[2];
  v3 = (int4)a1 + 4;
  ((uint4 *)a0)[0x3bf] = (uint4)v1;
  v2 = ((uint1 *)a1)[3];
  if (v2 == 0x12) {
    _ZN11CCanHmFmlWc12DealDoorInfoEPh(a0,v3,(uint4)v1,0x12,a3);
    return 1;
  }
  if (v2 <= 0x12) {
    if (v2 != 0x11)
      return 1;
    _ZN11CCanHmFmlWc12DealBaseInfoEPh(a0,v3);
    return 1;
  }
  if (v2 == 0x31) {
    _ZN11CCanHmFmlWc6DealACEPh(a0,v3);
    return 1;
  }
  if (v2 != 0xf0)
    return 1;
  _ZN11CCanHmFmlWc7DealVerEPh(a0,v3,0xf0);
  return 1;
}


// Function: CCanHmFmlWc::CarTypeSet @ 0x18fc8c
void CCanHmFmlWc::CarTypeSet(int4 *a0,unsigned int a1)
{
  (**(code **)(*a0 + 0x34))(a0,0x24,a1,0x1e);
  return;
}


// Function: CCanHmFmlWc::Start @ 0x18fc9c
unsigned int CCanHmFmlWc::Start(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  _ZN11CCanHmFmlWc10CarTypeSetEh(a0,4,a2,a3,a3);
  return 0;
}

