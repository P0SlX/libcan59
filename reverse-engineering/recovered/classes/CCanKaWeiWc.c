// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanKaWeiWc::AirCmd @ 0x1b9200
void CCanKaWeiWc::AirCmd(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x3d,a1,a2,a3);
  return;
}


// Function: CCanKaWeiWc::Query @ 0x1b91ea
void CCanKaWeiWc::Query(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x38))(a0,0x6a,a1,a2,a3,a1);
  return;
}


// Function: CCanKaWeiWc::CCanKaWeiWc @ 0x1b8e24
unsigned int * CCanKaWeiWc::CCanKaWeiWc(unsigned int *a0)
{
  _ZN12CCanType5AA5C2Ev(a0);
  *a0 = 0x24eff0;
  _ZN4CCan10SetCanTypeEj(a0,0x11f);
  memset(&a0[0x3da],0,8);
  memset(&a0[0x3c8],0,0xc);
  memset(&a0[0x3cb],0,0x3c);
  a0[0x109] = 1;
  a0[0x108] = 1;
  return a0;
}


// Function: CCanKaWeiWc::Start @ 0x1b8de8
unsigned int CCanKaWeiWc::Start(void)
{
  return 0;
}


// Function: CCanKaWeiWc::Stop @ 0x1b8dec
unsigned int CCanKaWeiWc::Stop(void)
{
  return 0;
}


// Function: CCanKaWeiWc::SendSourceInfo @ 0x1b8df0
unsigned int CCanKaWeiWc::SendSourceInfo(void)
{
  return 0;
}


// Function: CCanKaWeiWc::~CCanKaWeiWc @ 0x1b8df4
unsigned int * CCanKaWeiWc::~CCanKaWeiWc(unsigned int *a0)
{
  *a0 = 0x24eff0;
  _ZN12CCanType5AA5D2Ev(a0);
  return a0;
}


// Function: CCanKaWeiWc::~CCanKaWeiWc @ 0x1b8e10
unsigned int CCanKaWeiWc::~CCanKaWeiWc(unsigned int a0)
{
  _ZN11CCanKaWeiWcD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanKaWeiWc::DealBaseInfo @ 0x1b8e7c
void CCanKaWeiWc::DealBaseInfo(unsigned int a0,void *a1)
{
  uint4 v1; // r1
  int4 v2; // r3
  
  v2 = 0;
  v1 = (uint4)((uint1 *)a1)[2] - 1 & 0xff;
  if (v1 <= 0xb)
    v2 = *(int4 *)(v1 * 4 + 0x245354);
  v1 = ((uint1 *)a1)[3];
  if (((dat_25bf98 != v1) && (dat_25bf98 = v1, v2)) && (v1 == 1)) {
    _ZN4CCan15HandleKeyDirectEi(a0,v2); // tail-call
    return;
  }
  return;
}


// Function: CCanKaWeiWc::Temp2Str @ 0x1b8ebc
unsigned int CCanKaWeiWc::Temp2Str(void *a0,int4 a1,unsigned int a2,unsigned int a3)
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


// Function: CCanKaWeiWc::DealAC @ 0x1b8f1c
void CCanKaWeiWc::DealAC(void *a0,uint1 *a1)
{
  uint1 v1;
  uint4 v2; // r2
  uint4 v3; // r3
  int4 v4; // r3
  
  memset((void *)((int4)a0 + 0x450),0,0x10);
  ((unsigned int *)a0)[0x114] = 1;
  ((unsigned int *)a0)[0x115] = 1;
  v3 = a1[0xb];
  v2 = 1 - v3;
  if (2 <= v3)
    v2 = 0;
  if (v3 == 0xff)
    v2 |= 1;
  if (v2) // branch-flip
    v4 = -1000;
  else {
    v4 = v3 * 5 + -400;
  }
  ((int4 *)a0)[0x116] = v4;
  memset((void *)((int4)a0 + 0x184),0,0x158);
  ((uint1 **)a0)[0x246] = a1;
  ((unsigned int *)a0)[0x61] = 1;
  ((uint4 *)a0)[0x62] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[0x66] = (*a1 & 0xf) >> 3;
  ((uint1 **)a0)[0x246] = &a1[1];
  ((uint4 *)a0)[99] = (a1[1] & 0x7f) >> 6;
  ((uint4 *)a0)[100] = (a1[1] & 0x1f) >> 4;
  ((uint1 **)a0)[0x246] = &a1[2];
  ((uint4 *)a0)[0x6c] = (a1[2] & 0x1f) >> 4;
  v1 = a1[4];
  if (v1 != 3) { // branch-flip
    if (v1 != 5) { // branch-flip
      if (v1 != 6) {
        if (v1 != 0xc) goto label_1b8fda;
        ((unsigned int *)a0)[0x6f] = 1;
        goto label_1b8fd6;
      }
    }
    else {
      ((unsigned int *)a0)[0x74] = 1;
    }
    ((unsigned int *)a0)[0x73] = 1;
  }
  else {
label_1b8fd6:
    ((unsigned int *)a0)[0x74] = 1;
  }
label_1b8fda:
  ((uint4 *)a0)[0x75] = a1[5] & 0xf;
  ((unsigned int *)a0)[0x76] = 8;
  ((uint4 *)a0)[0x77] = (uint4)a1[6];
  ((uint4 *)a0)[0x78] = (uint4)a1[6];
  _ZN11CCanKaWeiWc8Temp2StrEi(a0,0);
  _ZN11CCanKaWeiWc8Temp2StrEi(a0,1);
  ((unsigned int *)a0)[0x3c8] = 1;
  ((unsigned int *)a0)[0x3c9] = 1;
  ((uint4 *)a0)[0x3ca] = (uint4)a1[10];
  if (!memcmp((void *)((int4)a0 + 0xf68),a1,7))
    return;
  memcpy((void *)((int4)a0 + 0xf68),a1,7);
  _ZN4CCan8HandleACEv(a0); // tail-call
  return;
}


// Function: CCanKaWeiWc::DealVer @ 0x1b9044
void CCanKaWeiWc::DealVer(void *a0,char *a1)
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


// Function: CCanKaWeiWc::DealTpmsInfo @ 0x1b907c
void CCanKaWeiWc::DealTpmsInfo(uint4 *a0,uint1 *a1)
{
  uint4 v1; // r2
  uint4 v2; // r2
  int4 v3; // r2
  uint4 v4; // r3
  
  a0[0x3cb] = 1;
  a0[0x3cc] = 1;
  v1 = *a1;
  a0[0x3cd] = v1;
  v2 = 1 - v1;
  v4 = a1[1];
  if (2 <= v1)
    v2 = 0;
  if (!v4)
    v2 |= 1;
  if ((!v2) && (v4 <= 4)) {
    a0[v4 + 0x3cd] = (uint4)a1[2];
    a0[v4 + 0x3d1] = (uint4)a1[3];
    a0[v4 + 0x3d5] = (uint4)a1[4];
    return;
  }
  v3 = 4;
  do {
    a0[0x3ce] = 0;
    a0[0x3d2] = 0;
    a0[0x3d6] = 0;
    a0 = &a0[1];
    v3 -= 1;
  } while (v3);
  return;
}


// Function: CCanKaWeiWc::CalcRadar @ 0x1b90d8
char CCanKaWeiWc::CalcRadar(unsigned int a0,int4 a1,unsigned int a2,unsigned int a3)
{
  uint4 v1; // r3
  
  v1 = a1 - 1U & 0xff;
  if (v1 <= 5)
    return __aeabi_idiv(a1 * 10,6,a2,v1,a3);
  return 0;
}


// Function: CCanKaWeiWc::DealRadar @ 0x1b90f4
void CCanKaWeiWc::DealRadar(void *a0,char *a1)
{
  char v1;
  
  memset((void *)((int4)a0 + 0x2f8),0,0x1c);
  ((unsigned int *)a0)[0xbe] = 1;
  ((unsigned int *)a0)[0xbf] = 1;
  ((unsigned int *)a0)[0xc4] = _Z12GetTickCountv();
  v1 = *a1;
  ((unsigned int *)a0)[0xc0] = _ZN11CCanKaWeiWc9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[1];
  ((unsigned int *)a0)[0xc1] = _ZN11CCanKaWeiWc9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[2];
  ((unsigned int *)a0)[0xc2] = _ZN11CCanKaWeiWc9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[3];
  ((unsigned int *)a0)[0xc3] = _ZN11CCanKaWeiWc9CalcRadarEh(a0,(uint1)v1);
  memset((void *)((int4)a0 + 0x2dc),0,0x1c);
  ((unsigned int *)a0)[0xb7] = 1;
  ((unsigned int *)a0)[0xb8] = 1;
  ((unsigned int *)a0)[0xbd] = _Z12GetTickCountv();
  v1 = a1[4];
  ((unsigned int *)a0)[0xb9] = _ZN11CCanKaWeiWc9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[5];
  ((unsigned int *)a0)[0xba] = _ZN11CCanKaWeiWc9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[6];
  ((unsigned int *)a0)[0xbb] = _ZN11CCanKaWeiWc9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[7];
  ((unsigned int *)a0)[0xbc] = _ZN11CCanKaWeiWc9CalcRadarEh(a0,(uint1)v1);
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanKaWeiWc::HandleCanCmd @ 0x1b91a2
unsigned int CCanKaWeiWc::HandleCanCmd(void *a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x6
{
  uint1 v1;
  uint1 v2;
  int4 v3; // r1
  
  v1 = ((uint1 *)a1)[2];
  v3 = (int4)a1 + 4;
  ((uint4 *)a0)[0x3bf] = (uint4)v1;
  v2 = ((uint1 *)a1)[3];
  if (v2 == 0x41) {
    _ZN11CCanKaWeiWc9DealRadarEPh(a0,v3,(uint4)v1,0x41,a3);
    return 1;
  }
  if (0x41 < v2) {
    if (v2 == 0x48) {
      _ZN11CCanKaWeiWc12DealTpmsInfoEPh(a0,v3);
      return 1;
    }
    if (v2 != 0xf0)
      return 1;
    _ZN11CCanKaWeiWc7DealVerEPh(a0,v3,0xf0);
    return 1;
  }
  if (v2 == 0x11) {
    _ZN11CCanKaWeiWc12DealBaseInfoEPh(a0,v3);
    return 1;
  }
  if (v2 != 0x31)
    return 1;
  _ZN11CCanKaWeiWc6DealACEPh(a0,v3);
  return 1;
}

