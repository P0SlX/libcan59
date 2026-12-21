// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanSAABWc::CCanSAABWc @ 0x1d2854
unsigned int * CCanSAABWc::CCanSAABWc(unsigned int *a0)
{
  _ZN12CCanType5AA5C2Ev(a0);
  *a0 = 0x250550;
  _ZN4CCan10SetCanTypeEj(a0,0x159);
  *(char *)&a0[0x3c8] = 0;
  a0[0x10b] = 1;
  return a0;
}


// Function: CCanSAABWc::Stop @ 0x1d281c
unsigned int CCanSAABWc::Stop(void)
{
  return 0;
}


// Function: CCanSAABWc::SendSourceInfo @ 0x1d2820
unsigned int CCanSAABWc::SendSourceInfo(void)
{
  return 0;
}


// Function: CCanSAABWc::~CCanSAABWc @ 0x1d2824
unsigned int * CCanSAABWc::~CCanSAABWc(unsigned int *a0)
{
  *a0 = 0x250550;
  _ZN12CCanType5AA5D2Ev(a0);
  return a0;
}


// Function: CCanSAABWc::~CCanSAABWc @ 0x1d2840
unsigned int CCanSAABWc::~CCanSAABWc(unsigned int a0)
{
  _ZN10CCanSAABWcD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanSAABWc::DealBaseInfo @ 0x1d2884
void CCanSAABWc::DealBaseInfo(void *a0,uint1 *a1) // return-dupe
{
  uint1 v1;
  uint4 v2;
  uint4 v3;
  int4 v4; // r1
  uint4 v5; // r2
  unsigned short v6; // r3
  int2 v7;
  unsigned long long v8;
  
  v3 = *a1 >> 7;
  if (dat_25c054 != v3) {
    dat_25c054 = v3;
    _Z11Can_MuteSeth(v3 != 0);
  }
  v4 = 0;
  v3 = (uint4)a1[2] - 1 & 0xff;
  if (v3 <= 10)
    v4 = *(int4 *)(v3 * 4 + 0x245d3c);
  v5 = a1[3];
  v3 = dat_25c058;
  v2 = dat_25c058;
  if (((dat_25c058 != v5) && (v2 = v5, v4)) && (v5 == 1)) {
    dat_25c058 = v5;
    v8 = _ZN4CCan15HandleKeyDirectEi(a0);
    v4 = (int4)((uint8)v8 >> 0x20);
    v3 = (uint4)v8;
    v2 = dat_25c058;
  }
  dat_25c058 = v2;
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(v3,v4);
  v1 = a1[7];
  ((uint1 *)a0)[0x443] = a1[6];
  ((uint1 *)a0)[0x442] = v1;
  v7 = -((int2 *)a0)[0x221];
  ((int2 *)a0)[0x221] = v7;
  if (0x21d <= v7) // branch-flip
    v6 = 0x21c;
  else {
    if (-0x21c <= v7) goto label_1d2912;
    v6 = 0xfde4;
  }
  ((unsigned short *)a0)[0x221] = v6;
label_1d2912:
  v7 = ((int2 *)a0)[0x221] << 1;
  ((int2 *)a0)[0x221] = v7;
  if (v7 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v7;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanSAABWc::DealDoorInfo @ 0x1d2940
void CCanSAABWc::DealDoorInfo(void *a0,void *a1)
{
  uint1 v1; // r3
  
  ((char *)a0)[0x438] = 1;
  ((char *)a0)[0x439] = 1;
  ((uint1 *)a0)[0x43b] = (uint1)(((uint4)((uint1 *)a1)[2] << 0x19) >> 0x1f);
  ((uint1 *)a0)[0x43a] = ((uint1 *)a1)[2] >> 7;
  ((uint1 *)a0)[0x43d] = (uint1)(((uint4)((uint1 *)a1)[2] << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0x43c] = (uint1)(((uint4)((uint1 *)a1)[2] << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0x43e] = (uint1)(((uint4)((uint1 *)a1)[2] << 0x1c) >> 0x1f);
  ((uint1 *)a0)[0x43f] = (uint1)(((uint4)((uint1 *)a1)[2] << 0x1d) >> 0x1f);
  v1 = ((uint1 *)a1)[2] & 0xfc;
  if (((uint1 *)a0)[0xf20] != v1) {
    ((uint1 *)a0)[0xf20] = v1;
    _ZN4CCan7GotoWinEi(a0,0x80); // tail-call
    return;
  }
  return;
}


// Function: CCanSAABWc::DealVer @ 0x1d29a0
void CCanSAABWc::DealVer(void *a0,char *a1)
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


// Function: CCanSAABWc::HandleCanCmd @ 0x1d29d8
unsigned int CCanSAABWc::HandleCanCmd(void *a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x3
{
  uint1 v1;
  char v2;
  int4 v3; // r1
  
  v1 = ((uint1 *)a1)[2];
  v3 = (int4)a1 + 4;
  ((uint4 *)a0)[0x3bf] = (uint4)v1;
  v2 = ((char *)a1)[3];
  if (v2 == '\x12') {
    _ZN10CCanSAABWc12DealDoorInfoEPh(a0,v3,(uint4)v1,0x12,a3);
    return 1;
  }
  if (v2 != '\xf0') {
    if (v2 != '\x11')
      return 1;
    _ZN10CCanSAABWc12DealBaseInfoEPh(a0,v3,0x11);
    return 1;
  }
  _ZN10CCanSAABWc7DealVerEPh(a0,v3,0xf0);
  return 1;
}


// Function: CCanSAABWc::CarSet @ 0x1d2a06
void CCanSAABWc::CarSet(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x91,a1,a2,a3);
  return;
}


// Function: CCanSAABWc::Start @ 0x1d2a18
unsigned int CCanSAABWc::Start(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  _ZN10CCanSAABWc6CarSetEhh(a0,0,0,a3,a3);
  return 0;
}

