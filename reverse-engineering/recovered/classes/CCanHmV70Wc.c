// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanHmV70Wc::Query @ 0x18f958
void CCanHmV70Wc::Query(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x38))(a0,0x6a,a1,a2,a3,a1);
  return;
}


// Function: CCanHmV70Wc::AirKey @ 0x18f98a
void CCanHmV70Wc::AirKey(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x3d,a1,a2,a3);
  return;
}


// Function: CCanHmV70Wc::InfoKey @ 0x18f99c
void CCanHmV70Wc::InfoKey(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x3e,a1,a2,a3);
  return;
}


// Function: CCanHmV70Wc::CCanHmV70Wc @ 0x18f5d4
unsigned int * CCanHmV70Wc::CCanHmV70Wc(unsigned int *a0)
{
  _ZN12CCanType5AA5C2Ev(a0);
  *a0 = 0x24cef0;
  _ZN4CCan10SetCanTypeEj(a0,0xc0);
  *(char *)&a0[0x3c8] = 0;
  memset((void *)((int4)a0 + 0xf23),0,10);
  a0[0x10b] = 1;
  ((char *)a0)[0xf21] = 0;
  ((char *)a0)[0xf22] = 0;
  return a0;
}


// Function: CCanHmV70Wc::Stop @ 0x18f59c
unsigned int CCanHmV70Wc::Stop(void)
{
  return 0;
}


// Function: CCanHmV70Wc::SendSourceInfo @ 0x18f5a0
unsigned int CCanHmV70Wc::SendSourceInfo(void)
{
  return 0;
}


// Function: CCanHmV70Wc::~CCanHmV70Wc @ 0x18f5a4
unsigned int * CCanHmV70Wc::~CCanHmV70Wc(unsigned int *a0)
{
  *a0 = 0x24cef0;
  _ZN12CCanType5AA5D2Ev(a0);
  return a0;
}


// Function: CCanHmV70Wc::~CCanHmV70Wc @ 0x18f5c0
unsigned int CCanHmV70Wc::~CCanHmV70Wc(unsigned int a0)
{
  _ZN11CCanHmV70WcD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanHmV70Wc::DealBaseInfo @ 0x18f618
void CCanHmV70Wc::DealBaseInfo(void *a0,uint1 *a1,unsigned int a2,unsigned int a3) // return-dupe
{
  uint1 v1;
  uint4 v2;
  int2 v3;
  int4 v4; // r1
  uint4 v5;
  uint4 v6; // r2
  unsigned short v7; // r3
  unsigned long long v8;
  
  v1 = *a1 & 1;
  if (!(*a1 & 1)) {
    ((uint1 *)a0)[0xf21] = v1;
    ((uint1 *)a0)[0xf22] = v1;
  }
  v4 = 0;
  v5 = (uint4)a1[2] - 1 & 0xff;
  if (v5 <= 9)
    v4 = *(int4 *)(v5 * 4 + 0x2443c0);
  v6 = a1[3];
  v5 = dat_25be8c;
  v2 = dat_25be8c;
  if (((dat_25be8c != v6) && (v2 = v6, v4)) && (v6 == 1)) {
    dat_25be8c = v6;
    v8 = _ZN4CCan15HandleKeyDirectEi(a0);
    v4 = (int4)((uint8)v8 >> 0x20);
    v5 = (uint4)v8;
    v2 = dat_25be8c;
  }
  dat_25be8c = v2;
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(v5,v4);
  v1 = a1[6];
  ((uint1 *)a0)[0x442] = a1[7];
  ((uint1 *)a0)[0x443] = v1;
  v7 = 10000;
  v3 = ((int2 *)a0)[0x221];
  ((int2 *)a0)[0x221] = -v3;
  v4 = -v3;
  if ((10000 < v4) || (v7 = 0xd8f0, v4 <= -0x2711))
    ((unsigned short *)a0)[0x221] = v7;
  v3 = __aeabi_idiv(((int2 *)a0)[0x221] * 0x438,10000,v4,0x438,a3);
  ((int2 *)a0)[0x221] = v3;
  if (v3 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v3;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanHmV70Wc::DealPanKey @ 0x18f6d0
void CCanHmV70Wc::DealPanKey(void *a0,uint1 *a1,unsigned int a2,unsigned int a3)
{
  uint4 v1; // r1
  int4 v2; // r1
  unsigned int v3; // r1
  uint4 v4; // r2
  
  v4 = *a1;
  v1 = v4 - 1 & 0xff;
  if (0xd <= v1) // branch-flip
    v2 = 0;
  else {
    v2 = *(int4 *)(v1 * 4 + 0x2443e8);
  }
  if ((dat_25be90 != v4) && (dat_25be90 = v4, v2))
    _ZN4CCan15HandleKeyDirectEi(a0);
  v1 = a1[1];
  v2 = ((char *)a0)[0xf21];
  if ((int4)v1 <= v2) { // branch-flip
    if (v2 <= (int4)v1) goto label_18f71e;
    v3 = 0x10002;
  }
  else {
    v3 = 0x10001;
  }
  _ZN4CCan15HandleKeyDirectEi(a0,v3,v1,v2,a3);
label_18f71e:
  ((uint1 *)a0)[0xf21] = a1[1];
  return;
}


// Function: CCanHmV70Wc::DealDoorInfo @ 0x18f734
void CCanHmV70Wc::DealDoorInfo(void *a0,void *a1)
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


// Function: CCanHmV70Wc::Temp2Str @ 0x18f78c
unsigned int CCanHmV70Wc::Temp2Str(void *a0,int4 a1,unsigned int a2,unsigned int a3)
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


// Function: CCanHmV70Wc::DealAC @ 0x18f7ec
void CCanHmV70Wc::DealAC(void *a0,uint1 *a1)
{
  uint1 v1;
  
  memset((void *)((int4)a0 + 0x184),0,0x158);
  ((uint1 **)a0)[0x246] = a1;
  ((unsigned int *)a0)[0x61] = 1;
  ((uint4 *)a0)[0x8f] = (uint4)(*a1 >> 7);
  *a1 = *a1 & 0x7f;
  v1 = *((uint1 **)a0)[0x246];
  ((uint1 **)a0)[0x246] = &a1[1];
  ((uint4 *)a0)[0x62] = (v1 & 0x7f) >> 6;
  ((uint4 *)a0)[99] = (a1[1] & 0x7f) >> 6;
  ((uint4 *)a0)[100] = (a1[1] & 0x1f) >> 4;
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
        goto label_18f88a;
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
label_18f88a:
  ((uint4 *)a0)[0x75] = a1[5] & 0xf;
  ((uint4 *)a0)[0x77] = (uint4)a1[6];
  ((uint4 *)a0)[0x78] = (uint4)a1[6];
  _ZN11CCanHmV70Wc8Temp2StrEi(a0,0);
  _ZN11CCanHmV70Wc8Temp2StrEi(a0,1);
  if (!memcmp((void *)((int4)a0 + 0xf23),a1,7))
    return;
  memcpy((void *)((int4)a0 + 0xf23),a1,7);
  _ZN4CCan8HandleACEv(a0); // tail-call
  return;
}


// Function: CCanHmV70Wc::DealVer @ 0x18f8d8
void CCanHmV70Wc::DealVer(void *a0,char *a1)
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


// Function: CCanHmV70Wc::HandleCanCmd @ 0x18f910
unsigned int CCanHmV70Wc::HandleCanCmd(void *a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x6
{
  uint1 v1;
  uint1 v2;
  int4 v3; // r1
  
  v1 = ((uint1 *)a1)[2];
  v3 = (int4)a1 + 4;
  ((uint4 *)a0)[0x3bf] = (uint4)v1;
  v2 = ((uint1 *)a1)[3];
  if (v2 == 0x31) {
    _ZN11CCanHmV70Wc6DealACEPh(a0,v3,(uint4)v1,0x31,a3);
    return 1;
  }
  if (0x31 < v2) {
    if (v2 == 0x74) {
      _ZN11CCanHmV70Wc10DealPanKeyEPh(a0,v3,0x74);
      return 1;
    }
    if (v2 != 0xf0)
      return 1;
    _ZN11CCanHmV70Wc7DealVerEPh(a0,v3,0xf0);
    return 1;
  }
  if (v2 == 0x11) {
    _ZN11CCanHmV70Wc12DealBaseInfoEPh(a0,v3,0x11);
    return 1;
  }
  if (v2 != 0x12)
    return 1;
  _ZN11CCanHmV70Wc12DealDoorInfoEPh(a0,v3);
  return 1;
}


// Function: CCanHmV70Wc::CarTypeSet @ 0x18f96e
void CCanHmV70Wc::CarTypeSet(int4 *a0,unsigned int a1)
{
  (**(code **)(*a0 + 0x34))(a0,0x24,a1,0);
  return;
}


// Function: CCanHmV70Wc::Start @ 0x18f97e
unsigned int CCanHmV70Wc::Start(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  _ZN11CCanHmV70Wc10CarTypeSetEh(a0,0x10,a2,a3,a3);
  return 0;
}

