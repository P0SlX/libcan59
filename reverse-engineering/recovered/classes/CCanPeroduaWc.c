// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanPeroduaWc::CCanPeroduaWc @ 0x1eb24c
unsigned int * CCanPeroduaWc::CCanPeroduaWc(unsigned int *a0)
{
  _ZN12CCanType5AA5C2Ev(a0);
  *a0 = 0x251930;
  _ZN4CCan10SetCanTypeEj(a0,399);
  a0[0x109] = 1;
  a0[0x10b] = 1;
  a0[0x108] = 1;
  *(char *)&a0[0x3c8] = 0;
  return a0;
}


// Function: CCanPeroduaWc::Query @ 0x1eb534
void CCanPeroduaWc::Query(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x38))(a0,0x6a,a1,a2,a3,a1);
  return;
}


// Function: CCanPeroduaWc::Stop @ 0x1eb1f6
unsigned int CCanPeroduaWc::Stop(void)
{
  return 0;
}


// Function: CCanPeroduaWc::SendSourceInfo @ 0x1eb1fa
unsigned int CCanPeroduaWc::SendSourceInfo(void)
{
  return 0;
}


// Function: CCanPeroduaWc::Start @ 0x1eb1fe
unsigned int CCanPeroduaWc::Start(void)
{
  _Z17Can_SendCan360Msghhhhhhhh(0xe8,3,1,1,1,1,1,1);
  return 0;
}


// Function: CCanPeroduaWc::~CCanPeroduaWc @ 0x1eb21c
unsigned int * CCanPeroduaWc::~CCanPeroduaWc(unsigned int *a0)
{
  *a0 = 0x251930;
  _ZN12CCanType5AA5D2Ev(a0);
  return a0;
}


// Function: CCanPeroduaWc::~CCanPeroduaWc @ 0x1eb238
unsigned int CCanPeroduaWc::~CCanPeroduaWc(unsigned int a0)
{
  _ZN13CCanPeroduaWcD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanPeroduaWc::DealBaseInfo @ 0x1eb284
void CCanPeroduaWc::DealBaseInfo(void *a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe
{
  char v1;
  uint4 v2;
  uint4 v3;
  int4 v4; // r1
  uint4 v5; // r2
  uint1 v6; // r3
  int2 v7;
  unsigned long long v8;
  
  switch(((uint1 *)a1)[2]) {
    case 1:
      v4 = 0x10001;
      break;
    case 2:
      v4 = 0x10002;
      break;
    case 3:
      v4 = 0x10000;
      break;
    case 4:
      v4 = 0x10054;
      break;
    case 5:
      v4 = 0x10003;
      break;
    case 6:
      _ZN4CCan15HandleKeyDirectEi(a0,0x10004,a2,(uint4)((uint1 *)a1)[2] - 1,a3);
      goto label_1eb2ba;
    default:
label_1eb2ba:
      v4 = 0;
      break;
    case 8:
      v4 = 0x10043;
      break;
    case 9:
      v4 = 0x10044;
      break;
    case 0xc:
      v4 = 0x10005;
    
  }
  v5 = ((uint1 *)a1)[3];
  v3 = dat_25c0e4;
  v2 = dat_25c0e4;
  if (((dat_25c0e4 != v5) && (v2 = v5, v4)) && (v5 == 1)) {
    dat_25c0e4 = v5;
    v8 = _ZN4CCan15HandleKeyDirectEi(a0);
    v4 = (int4)((uint8)v8 >> 0x20);
    v3 = (uint4)v8;
    v2 = dat_25c0e4;
  }
  dat_25c0e4 = v2;
  ((char *)a0)[0x438] = 1;
  ((char *)a0)[0x439] = 1;
  ((uint1 *)a0)[0x43a] = (uint1)(((uint4)((uint1 *)a1)[4] << 0x19) >> 0x1f);
  ((uint1 *)a0)[0x43b] = ((uint1 *)a1)[4] >> 7;
  ((uint1 *)a0)[0x43c] = (uint1)(((uint4)((uint1 *)a1)[4] << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0x43d] = (uint1)(((uint4)((uint1 *)a1)[4] << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0x43e] = (uint1)(((uint4)((uint1 *)a1)[4] << 0x1c) >> 0x1f);
  ((uint1 *)a0)[0x43f] = (uint1)(((uint4)((uint1 *)a1)[4] << 0x1d) >> 0x1f);
  v6 = ((uint1 *)a1)[4] & 0xfc;
  if (((uint1 *)a0)[0xf20] != v6) {
    ((uint1 *)a0)[0xf20] = v6;
    v8 = _ZN4CCan7GotoWinEi(a0,0x80);
    v4 = (int4)((uint8)v8 >> 0x20);
    v3 = (uint4)v8;
  }
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(v3,v4);
  v1 = ((char *)a1)[7];
  ((char *)a0)[0x443] = ((char *)a1)[6];
  ((char *)a0)[0x442] = v1;
  v7 = -((int2 *)a0)[0x221];
  ((int2 *)a0)[0x221] = v7;
  if (0x21d <= v7) // branch-flip
    ((unsigned short *)a0)[0x221] = 0x21c;
  else if (v7 <= -0x21d)
    ((unsigned short *)a0)[0x221] = 0xfde4;
  v7 = ((int2 *)a0)[0x221] << 1;
  ((int2 *)a0)[0x221] = v7;
  if (v7 != ((int2 *)a0)[0x222]) {
    ((int2 *)a0)[0x222] = v7;
    ((char *)a0)[0x440] = 1;
    return;
  }
  return;
}


// Function: CCanPeroduaWc::CalcRadar @ 0x1eb3d0
char CCanPeroduaWc::CalcRadar(unsigned int a0,int4 a1)
{
  uint4 v1; // r1
  
  v1 = a1 - 1U & 0xff;
  if (v1 <= 3)
    return *(char *)(v1 + 0x2461a4);
  return 0;
}


// Function: CCanPeroduaWc::DealRadar @ 0x1eb3e8
void CCanPeroduaWc::DealRadar(void *a0,char *a1)
{
  char v1;
  
  memset((void *)((int4)a0 + 0x2f8),0,0x1c);
  ((unsigned int *)a0)[0xbe] = 1;
  ((unsigned int *)a0)[0xbf] = 1;
  ((unsigned int *)a0)[0xc4] = _Z12GetTickCountv();
  v1 = *a1;
  ((unsigned int *)a0)[0xc0] = _ZN13CCanPeroduaWc9CalcRadarEh(a0,(uint1)v1);
  v1 = *a1;
  ((unsigned int *)a0)[0xc1] = _ZN13CCanPeroduaWc9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[3];
  ((unsigned int *)a0)[0xc2] = _ZN13CCanPeroduaWc9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[3];
  ((unsigned int *)a0)[0xc3] = _ZN13CCanPeroduaWc9CalcRadarEh(a0,(uint1)v1);
  memset((void *)((int4)a0 + 0x2dc),0,0x1c);
  ((unsigned int *)a0)[0xb7] = 1;
  ((unsigned int *)a0)[0xb8] = 1;
  ((unsigned int *)a0)[0xbd] = _Z12GetTickCountv();
  v1 = a1[4];
  ((unsigned int *)a0)[0xb9] = _ZN13CCanPeroduaWc9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[4];
  ((unsigned int *)a0)[0xba] = _ZN13CCanPeroduaWc9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[7];
  ((unsigned int *)a0)[0xbb] = _ZN13CCanPeroduaWc9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[7];
  ((unsigned int *)a0)[0xbc] = _ZN13CCanPeroduaWc9CalcRadarEh(a0,(uint1)v1);
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanPeroduaWc::DealVer @ 0x1eb496
void CCanPeroduaWc::DealVer(void *a0,char *a1)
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


// Function: CCanPeroduaWc::DealLightInfo @ 0x1eb4ce
void CCanPeroduaWc::DealLightInfo(void *a0,void *a1) // return-dupe
{
  int4 v1; // r3
  
  ((unsigned int *)a0)[5] = 1;
  ((unsigned int *)a0)[6] = 1;
  ((uint4 *)a0)[0x1a] = (uint4)(((uint1 *)a1)[1] >> 7);
  ((uint4 *)a0)[0x19] = (((uint1 *)a1)[1] & 0x7f) >> 6;
  v1 = -((int4)((uint4)((uint1 *)a1)[1] << 0x1c) >> 0x1f);
  ((int4 *)a0)[0x22] = v1;
  if (!v1)
    return;
  ((unsigned int *)a0)[0x19] = 0;
  ((unsigned int *)a0)[0x1a] = 0;
  return;
}


// Function: CCanPeroduaWc::HandleCanCmd @ 0x1eb4f6
unsigned int CCanPeroduaWc::HandleCanCmd(void *a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x5
{
  uint1 v1;
  uint1 v2;
  int4 v3; // r1
  
  v1 = ((uint1 *)a1)[2];
  v3 = (int4)a1 + 4;
  ((uint4 *)a0)[0x3bf] = (uint4)v1;
  v2 = ((uint1 *)a1)[3];
  if (v2 == 0x18) {
    _ZN13CCanPeroduaWc13DealLightInfoEPh(a0,v3,(uint4)v1,0x18,a3);
    return 1;
  }
  if (v2 <= 0x18) {
    if (v2 != 0x11)
      return 1;
    _ZN13CCanPeroduaWc12DealBaseInfoEPh();
    return 1;
  }
  if (v2 == 0x41) {
    _ZN13CCanPeroduaWc9DealRadarEPh(a0,v3,0x41);
    return 1;
  }
  if (v2 != 0xf0)
    return 1;
  _ZN13CCanPeroduaWc7DealVerEPh(a0,v3,0xf0);
  return 1;
}

