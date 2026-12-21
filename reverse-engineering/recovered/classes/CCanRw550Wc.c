// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanRw550Wc::CCanRw550Wc @ 0x196b94
unsigned int * CCanRw550Wc::CCanRw550Wc(unsigned int *a0)
{
  _ZN14CCanTypeWcAA55C2Ev(a0);
  *a0 = 0x24d430;
  _ZN4CCan10SetCanTypeEj(a0,0xce);
  *(char *)&a0[0x3c6] = 0;
  a0[0x3c7] = 0;
  return a0;
}


// Function: CCanRw550Wc::Stop @ 0x196b5e
unsigned int CCanRw550Wc::Stop(void)
{
  return 0;
}


// Function: CCanRw550Wc::~CCanRw550Wc @ 0x196b64
unsigned int * CCanRw550Wc::~CCanRw550Wc(unsigned int *a0)
{
  *a0 = 0x24d430;
  _ZN14CCanTypeWcAA55D2Ev(a0);
  return a0;
}


// Function: CCanRw550Wc::~CCanRw550Wc @ 0x196b80
unsigned int CCanRw550Wc::~CCanRw550Wc(unsigned int a0)
{
  _ZN11CCanRw550WcD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanRw550Wc::DealBaseInfo @ 0x196bc0
void CCanRw550Wc::DealBaseInfo(unsigned int a0,void *a1)
{
  uint4 v1; // r1
  int4 v2; // r1
  uint4 v3; // r2
  
  v3 = ((uint1 *)a1)[2];
  v1 = v3 - 1 & 0xff;
  if (0x17 <= v1) // branch-flip
    v2 = 0;
  else {
    v2 = *(int4 *)(v1 * 4 + 0x2447d0);
  }
  if ((dat_25bed8 != v3) && (dat_25bed8 = v3, v2)) {
    _ZN4CCan15HandleKeyDirectEi(); // tail-call
    return;
  }
  return;
}


// Function: CCanRw550Wc::DealAC @ 0x196bf8
void CCanRw550Wc::DealAC(void *a0,void *a1,unsigned int a2,unsigned int a3)
{
  uint1 v1;
  uint1 v2; // r3
  uint4 v3; // r3
  int4 v4; // r3
  
  memset((void *)((int4)a0 + 0x450),0,0x10);
  ((unsigned int *)a0)[0x114] = 1;
  ((unsigned int *)a0)[0x115] = 1;
  v3 = ((uint1 *)a1)[6];
  if (v3 && v3 != 0xff) // branch-flip
    v4 = v3 * 5 + -400;
  else {
    v4 = -1000;
  }
  ((int4 *)a0)[0x116] = v4;
  memset((void *)((int4)a0 + 0x438),0,8);
  ((char *)a0)[0x438] = 1;
  ((char *)a0)[0x439] = 1;
  if ((int4)((uint4)((uint1 *)a1)[7] << 0x1f) <= -1) {
    ((uint1 *)a0)[0x43a] = (uint1)(((uint4)((uint1 *)a1)[7] << 0x19) >> 0x1f);
    ((uint1 *)a0)[0x43b] = ((uint1 *)a1)[7] >> 7;
    ((uint1 *)a0)[0x43c] = (uint1)(((uint4)((uint1 *)a1)[7] << 0x1a) >> 0x1f);
    ((uint1 *)a0)[0x43d] = (uint1)(((uint4)((uint1 *)a1)[7] << 0x1b) >> 0x1f);
    ((uint1 *)a0)[0x43e] = (uint1)(((uint4)((uint1 *)a1)[7] << 0x1c) >> 0x1f);
    ((uint1 *)a0)[0x43f] = (uint1)(((uint4)((uint1 *)a1)[7] << 0x1d) >> 0x1f);
  }
  v1 = ((uint1 *)a0)[0xf18];
  v2 = ((uint1 *)a1)[7] & 0xfd;
  if (v1 != v2) {
    ((uint1 *)a0)[0xf18] = v2;
    _ZN4CCan7GotoWinEi(a0,0x80,v1,a3); // tail-call
    return;
  }
  return;
}


// Function: CCanRw550Wc::DealVer @ 0x196cb4
void CCanRw550Wc::DealVer(void *a0,char *a1)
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


// Function: CCanRw550Wc::HandleCanCmd @ 0x196cec
unsigned int CCanRw550Wc::HandleCanCmd(void *a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x3
{
  uint1 v1;
  char v2;
  int4 v3; // r1
  
  v1 = ((uint1 *)a1)[2];
  v3 = (int4)a1 + 4;
  ((uint4 *)a0)[0x3bf] = (uint4)v1;
  v2 = ((char *)a1)[3];
  if (v2 == 's') {
    _ZN11CCanRw550Wc6DealACEPh(a0,v3,(uint4)v1,0x73,a3);
    return 1;
  }
  if (v2 != '\xf0') {
    if (v2 != 'r')
      return 1;
    _ZN11CCanRw550Wc12DealBaseInfoEPh(a0,v3);
    return 1;
  }
  _ZN11CCanRw550Wc7DealVerEPh(a0,v3,0xf0);
  return 1;
}


// Function: CCanRw550Wc::SendTime @ 0x196d1c
unsigned int CCanRw550Wc::SendTime(int4 *a0,unsigned int a1) // ternary
{
  int4 *v1;
  uint4 v2; // r0
  unsigned int v3; // r0
  int2 v4 [8]; // stack - 0x30
  char v5 [9]; // stack - 0x20
  char v6; // stack - 0x17
  int4 v7; // stack - 0x14
  
  v1 = dat_252818;
  v7 = *dat_252818;
  v2 = _Z12GetTickCountv(a0,a1);
  if (a0[0x3c7] + 900U <= v2) { // branch-flip
    a0[0x3c7] = v2;
    memset(v4,0,0x10);
    _Z12GetLocalTimeP11_SYSTEMTIME(v4);
    memset(v5,0,10);
    if ((uint2)(v4[0] - 2000U) <= 99)
      v5[0] = (char)v4[0] + '0';
    v6 = (5 <= (int4)_Z7GetLgb5v()) ? 0 : _Z7GetLgb5v(); // branch-flip
    (**(code **)(*a0 + 0x2c))(a0,0xcb,v5,10);
    v3 = 1;
  }
  else {
    v3 = 0;
  }
  if (v7 != *v1)
    __stack_chk_fail(); // no-return
  return v3;
}


// Function: CCanRw550Wc::SendSourceInfo @ 0x196dd8
unsigned int CCanRw550Wc::SendSourceInfo(unsigned int a0)
{
  _ZN11CCanRw550Wc8SendTimeEv(a0);
  return 0;
}


// Function: CCanRw550Wc::CarTypeSet @ 0x196de2
void CCanRw550Wc::CarTypeSet(int4 *a0,unsigned int a1,unsigned int a2) // ternary
{
  char v1; // r0
  int4 v2; // r0
  unsigned int v3; // stack - 0x14
  int4 *v4;
  unsigned int v5; // stack - 0x10
  
  v4 = a0;
  v3 = a1;
  v5 = a2;
  v2 = _ZNK4CCan13GetCanSubTypeEv(a0);
  v3 = CONCAT22(v3._2_2_,0xd00);
  v1 = (v2 != 1) ? 2 : 4; // branch-flip
  v3 = CONCAT31(v3._1_3_,v1);
  (**(code **)(*a0 + 0x2c))(a0,0x24,&v3,2,v4);
  return;
}


// Function: CCanRw550Wc::Start @ 0x196e0c
unsigned int CCanRw550Wc::Start(void)
{
  _ZN11CCanRw550Wc10CarTypeSetEv();
  return 0;
}

