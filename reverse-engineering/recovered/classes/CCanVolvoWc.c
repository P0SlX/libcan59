// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanVolvoWc::CCanVolvoWc @ 0x1ce744
unsigned int * CCanVolvoWc::CCanVolvoWc(unsigned int *a0)
{
  _ZN12CCanType5AA5C2Ev(a0);
  *a0 = 0x2501f0;
  _ZN4CCan10SetCanTypeEj(a0,0x150);
  *(char *)&a0[0x3c8] = 0;
  a0[0x10b] = 1;
  return a0;
}


// Function: CCanVolvoWc::Start @ 0x1ce708
unsigned int CCanVolvoWc::Start(void)
{
  return 0;
}


// Function: CCanVolvoWc::Stop @ 0x1ce70c
unsigned int CCanVolvoWc::Stop(void)
{
  return 0;
}


// Function: CCanVolvoWc::SendSourceInfo @ 0x1ce710
unsigned int CCanVolvoWc::SendSourceInfo(void)
{
  return 0;
}


// Function: CCanVolvoWc::~CCanVolvoWc @ 0x1ce714
unsigned int * CCanVolvoWc::~CCanVolvoWc(unsigned int *a0)
{
  *a0 = 0x2501f0;
  _ZN12CCanType5AA5D2Ev(a0);
  return a0;
}


// Function: CCanVolvoWc::~CCanVolvoWc @ 0x1ce730
unsigned int CCanVolvoWc::~CCanVolvoWc(unsigned int a0)
{
  _ZN11CCanVolvoWcD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanVolvoWc::DealBaseInfo @ 0x1ce774
void CCanVolvoWc::DealBaseInfo(void *a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe, ternary
{
  char v1;
  uint4 v2;
  int2 v3;
  uint4 v4;
  int4 v5; // r1
  uint4 v6; // r2
  unsigned long long v7;
  
  switch(((char *)a1)[2]) {
    case 1:
      v5 = 0x10001;
      break;
    case 2:
      v5 = 0x10002;
      break;
    default:
      v5 = 0;
      break;
    case 4:
      _ZN4CCan9GetBtInfoEv();
      v5 = (2 <= ((uint1 *)a0)[0xbd0]) ? 0x10003 : 0x10054; // branch-flip
      break;
    case 5:
      v5 = 0x10003;
      break;
    case 6:
      v5 = 0x10004;
      break;
    case 8:
      v5 = 0x10043;
      break;
    case 9:
      v5 = 0x10044;
      break;
    case 0xb:
      v5 = 0x10005;
    
  }
  v6 = ((uint1 *)a1)[3];
  v4 = dat_25c048;
  v2 = dat_25c048;
  if (((dat_25c048 != v6) && (v2 = v6, v5)) && (v6 == 1)) {
    dat_25c048 = v6;
    v7 = _ZN4CCan15HandleKeyDirectEi(a0);
    v5 = (int4)((uint8)v7 >> 0x20);
    v4 = (uint4)v7;
    v2 = dat_25c048;
  }
  dat_25c048 = v2;
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(v4,v5);
  v1 = ((char *)a1)[7];
  ((char *)a0)[0x443] = ((char *)a1)[6];
  ((char *)a0)[0x442] = v1;
  v3 = -((int2 *)a0)[0x221];
  ((int2 *)a0)[0x221] = v3;
  if (0x1e1 <= v3) // branch-flip
    ((unsigned short *)a0)[0x221] = 0x1e0;
  else if (v3 <= -0x1e1)
    ((unsigned short *)a0)[0x221] = 0xfe20;
  v3 = __aeabi_idiv(((int2 *)a0)[0x221] * 0x438,0x1e0,(uint1)v1,0x438,a3);
  ((int2 *)a0)[0x221] = v3;
  if (v3 != ((int2 *)a0)[0x222]) {
    ((int2 *)a0)[0x222] = v3;
    ((char *)a0)[0x440] = 1;
    return;
  }
  return;
}


// Function: CCanVolvoWc::DealDoorInfo @ 0x1ce878
void CCanVolvoWc::DealDoorInfo(void *a0,void *a1)
{
  uint1 v1; // r3
  
  ((char *)a0)[0x438] = 1;
  ((char *)a0)[0x439] = 1;
  ((uint1 *)a0)[0x43a] = ((uint1 *)a1)[2] >> 7;
  ((uint1 *)a0)[0x43b] = (uint1)(((uint4)((uint1 *)a1)[2] << 0x19) >> 0x1f);
  ((uint1 *)a0)[0x43c] = (uint1)(((uint4)((uint1 *)a1)[2] << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0x43d] = (uint1)(((uint4)((uint1 *)a1)[2] << 0x1b) >> 0x1f);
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


// Function: CCanVolvoWc::DealVer @ 0x1ce8d8
void CCanVolvoWc::DealVer(void *a0,char *a1)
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


// Function: CCanVolvoWc::HandleCanCmd @ 0x1ce910
unsigned int CCanVolvoWc::HandleCanCmd(void *a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x3
{
  uint1 v1;
  char v2;
  
  v1 = ((uint1 *)a1)[2];
  ((uint4 *)a0)[0x3bf] = (uint4)v1;
  v2 = ((char *)a1)[3];
  if (v2 == '\x12') {
    _ZN11CCanVolvoWc12DealDoorInfoEPh(a0,(int4)a1 + 4,(uint4)v1,0x12,a3);
    return 1;
  }
  if (v2 != '\xf0') {
    if (v2 != '\x11')
      return 1;
    _ZN11CCanVolvoWc12DealBaseInfoEPh();
    return 1;
  }
  _ZN11CCanVolvoWc7DealVerEPh(a0,(int4)a1 + 4,0xf0);
  return 1;
}

