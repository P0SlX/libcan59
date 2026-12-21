// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanJnzq24VTS::CCanJnzq24VTS @ 0x1e043c
unsigned int * CCanJnzq24VTS::CCanJnzq24VTS(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x251030;
  _ZN4CCan10SetCanTypeEj(a0,0x177);
  memset(&a0[0x3c6],0,5);
  a0[0x3c8] = 0;
  return a0;
}


// Function: CCanJnzq24VTS::CarSet @ 0x1e0614
void CCanJnzq24VTS::CarSet(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0x84,&v1,2,a0);
  return;
}


// Function: CCanJnzq24VTS::AvmTouch @ 0x1e05ec
void CCanJnzq24VTS::AvmTouch(int4 *a0,unsigned int a1,unsigned int a2,char a3)
{
  unsigned int v1; // stack - 0x10
  undefined3 v2; // stack - 0xb
  unsigned int v6; // stack - 0xc
  
  v2 = (undefined3)((uint4)a1 >> 8);
  v6 = CONCAT31(v2,a3);
  v1 = CONCAT11((char)a1,(char)((uint4)a1 >> 8));
  v1 = CONCAT12((char)((uint4)a2 >> 8),v1);
  v1 = CONCAT13((char)a2,v1);
  (**(code **)(*a0 + 0x2c))(a0,0x82,&v1,5);
  return;
}


// Function: CCanJnzq24VTS::Stop @ 0x1e03d0
unsigned int CCanJnzq24VTS::Stop(void)
{
  _ZN4CCan10DisconnectEv();
  return 0;
}


// Function: CCanJnzq24VTS::Start @ 0x1e03da
unsigned int CCanJnzq24VTS::Start(int4 *a0)
{
  (**(code **)(*a0 + 0x18))();
  _Z5Sleepi(10);
  (**(code **)(*a0 + 0x18))(a0);
  _Z17Can_SendCan360Msghhhhhhhh(0x28,0,0xc,4,4,4,4,4);
  return 0;
}


// Function: CCanJnzq24VTS::~CCanJnzq24VTS @ 0x1e040c
unsigned int * CCanJnzq24VTS::~CCanJnzq24VTS(unsigned int *a0)
{
  *a0 = 0x251030;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanJnzq24VTS::~CCanJnzq24VTS @ 0x1e0428
unsigned int CCanJnzq24VTS::~CCanJnzq24VTS(unsigned int a0)
{
  _ZN13CCanJnzq24VTSD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanJnzq24VTS::DealSWKey @ 0x1e0474
void CCanJnzq24VTS::DealSWKey(unsigned int a0,int4 a1,int4 a2)
{
  uint4 v1; // r3
  
  if (a2 != 1) // branch-flip
    _ZN4CCan10DealVolKeyEiiii(a0,1,2,a1,a2 == 2,a1,a2);
  else {
    v1 = a1 - 1U & 0xff;
    if ((v1 <= 10) && (*(int4 *)(v1 * 4 + 0x245f70))) {
      _ZN4CCan15HandleKeyDirectEi(); // tail-call
      return;
    }
  }
  return;
}


// Function: CCanJnzq24VTS::DealAvmInfo @ 0x1e04b8
void CCanJnzq24VTS::DealAvmInfo(void *a0,uint1 *a1)
{
  ((char *)a0)[0xf18] = 1;
  ((char *)a0)[0xf19] = 1;
  ((uint1 *)a0)[0xf1a] = *a1 & 3;
  ((uint1 *)a0)[0xf1b] = (uint1)(((uint4)*a1 << 0x1c) >> 0x1e);
  ((uint1 *)a0)[0xf1c] = (uint1)(((uint4)*a1 << 0x1a) >> 0x1e);
  return;
}


// Function: CCanJnzq24VTS::DealVer @ 0x1e04e2
void CCanJnzq24VTS::DealVer(void *a0,int4 a1)
{
  int4 v1; // r2
  int4 v2; // r3
  
  memset((void *)((int4)a0 + 0x34c),0,0x50);
  if (0x32 <= ((int4 *)a0)[0x3bf])
    ((unsigned int *)a0)[0x3bf] = 0x31;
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


// Function: CCanJnzq24VTS::HandleCanCmd @ 0x1e0530
unsigned int CCanJnzq24VTS::HandleCanCmd(void *a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x3
{
  char v1;
  
  ((uint4 *)a0)[0x3bf] = (uint4)((uint1 *)a1)[2];
  v1 = ((char *)a1)[1];
  if (v1 == '(') {
    _ZN13CCanJnzq24VTS11DealAvmInfoEPh(a0,(int4)a1 + 3,0x28,a1,a3);
    return 0;
  }
  if (v1 != '\x7f') {
    if (v1 != ' ')
      return 0;
    _ZN13CCanJnzq24VTS9DealSWKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
    return 0;
  }
  _ZN13CCanJnzq24VTS7DealVerEPh(a0,(int4)a1 + 3,a1);
  return 0;
}


// Function: CCanJnzq24VTS::TimeSet @ 0x1e0562
void CCanJnzq24VTS::TimeSet(int4 *a0,unsigned int a1) // return-dupe
{
  char v1 [8]; // stack - 0x28
  int2 v2 [10]; // stack - 0x20
  unsigned long long v3;
  
  v3 = _Z12GetTickCountv(a0,a1);
  if ((uint4)v3 < a0[0x3c8] + 3000U)
    return;
  a0[0x3c8] = _Z12GetTickCountv((uint4)v3,(int4)((uint8)v3 >> 0x20));
  memset(v2,0,0x10);
  _Z12GetLocalTimeP11_SYSTEMTIME(v2);
  v1[0] = (char)v2[0] + '0';
  if (100 <= (uint2)(v2[0] - 2000U))
    v1[0] = '\0';
  (**(code **)(*a0 + 0x2c))(a0,0x83,v1,6);
  return;
}


// Function: CCanJnzq24VTS::SendSourceInfo @ 0x1e05e2
unsigned int CCanJnzq24VTS::SendSourceInfo(unsigned int a0)
{
  _ZN13CCanJnzq24VTS7TimeSetEv(a0);
  return 0;
}

