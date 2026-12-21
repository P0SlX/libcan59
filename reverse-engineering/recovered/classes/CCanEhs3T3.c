// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanEhs3T3::CarSet @ 0x1b5fda
void CCanEhs3T3::CarSet(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0x82,&v1,2,a0);
  return;
}


// Function: CCanEhs3T3::Query @ 0x1b5ff2
void CCanEhs3T3::Query(int4 *a0,unsigned int a1)
{
  unsigned int v1; // stack - 0xc
  
  v1 = a1;
  (**(code **)(*a0 + 0x2c))(a0,0x90,&v1,1,a0);
  return;
}


// Function: CCanEhs3T3::CCanEhs3T3 @ 0x1b5d58
unsigned int * CCanEhs3T3::CCanEhs3T3(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  int4 v1; // r0
  
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x24ed50;
  v1 = _ZN10CCanHanler10GetFsCanTpEv();
  if (v1 != 0x117)
    v1 = 0x11b;
  _ZN4CCan10SetCanTypeEj(a0,v1);
  memset(&a0[0x3c6],0,0x10);
  memset(&a0[0x3ca],0,0x28);
  memset(&a0[0x3d7],0,9);
  memset(&a0[0x3d4],0,5);
  a0[0x3d6] = 0;
  return a0;
}


// Function: CCanEhs3T3::Stop @ 0x1b5d00
unsigned int CCanEhs3T3::Stop(void)
{
  _ZN4CCan10DisconnectEv();
  return 0;
}


// Function: CCanEhs3T3::Start @ 0x1b5d0a
unsigned int CCanEhs3T3::Start(int4 *a0)
{
  (**(code **)(*a0 + 0x18))();
  _Z5Sleepi(10);
  (**(code **)(*a0 + 0x18))(a0);
  return 0;
}


// Function: CCanEhs3T3::~CCanEhs3T3 @ 0x1b5d28
unsigned int * CCanEhs3T3::~CCanEhs3T3(unsigned int *a0)
{
  *a0 = 0x24ed50;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanEhs3T3::~CCanEhs3T3 @ 0x1b5d44
unsigned int CCanEhs3T3::~CCanEhs3T3(unsigned int a0)
{
  _ZN10CCanEhs3T3D2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanEhs3T3::DealKey @ 0x1b5dc8
unsigned int CCanEhs3T3::DealKey(unsigned int a0,int4 a1,int4 a2,unsigned int a3)
{
  unsigned int v1; // r1
  
  if (a1 != 1) { // branch-flip
    if (a1 != 2)
      return 0;
    if (!a2)
      return 0;
    v1 = 0x10002;
  }
  else {
    v1 = 0x10001;
    if (!a2)
      return 0;
  }
  _ZN4CCan15HandleKeyDirectEi(a0,v1,a2,a3,a3);
  return 0;
}


// Function: CCanEhs3T3::DealVer @ 0x1b5dec
void CCanEhs3T3::DealVer(void *a0,int4 a1)
{
  int4 v1; // r2
  int4 v2; // r3
  
  memset((void *)((int4)a0 + 0x34c),0,0x50);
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


// Function: CCanEhs3T3::DealTouchInfo @ 0x1b5e2c
void CCanEhs3T3::DealTouchInfo(void *a0,uint1 *a1)
{
  ((char *)a0)[0xf18] = 1;
  ((char *)a0)[0xf19] = 1;
  ((int4 *)a0)[0x3c7] = (uint4)*a1 + (uint4)a1[1] * 0x100;
  ((int4 *)a0)[0x3c8] = (uint4)a1[2] + (uint4)a1[3] * 0x100;
  ((uint4 *)a0)[0x3c9] = (uint4)a1[4];
  if (memcmp((void *)((int4)a0 + 0xf50),a1,5)) {
    memcpy((void *)((int4)a0 + 0xf50),a1,5);
    _ZN4CCan7GotoWinEi(a0,0xde); // tail-call
    return;
  }
  return;
}


// Function: CCanEhs3T3::DealRadar @ 0x1b5e80
void CCanEhs3T3::DealRadar(void *a0,uint1 *a1)
{
  uint1 *v1;
  void *v2;
  int4 v3; // r3
  
  memset((void *)((int4)a0 + 0xf28),0,0x28);
  ((char *)a0)[0xf28] = 1;
  ((char *)a0)[0xf29] = 1;
  ((uint4 *)a0)[0x3cb] = (uint4)*a1;
  v3 = 0;
  v1 = a1;
  v2 = a0;
  do {
    v1 = &v1[1];
    v3 += 1;
    ((uint4 *)v2)[0x3cc] = (uint4)*v1;
    v2 = &((char *)v2)[4];
  } while (v3 != 8);
  if (memcmp((void *)((int4)a0 + 0xf5c),a1,9)) {
    memcpy((void *)((int4)a0 + 0xf5c),a1,9);
    _ZN4CCan7GotoWinEi(a0,0xe0); // tail-call
    return;
  }
  return;
}


// Function: CCanEhs3T3::DealCmdInfo @ 0x1b5ee4
void CCanEhs3T3::DealCmdInfo(unsigned int a0,char *a1)
{
  if (*a1 == '\x01') {
    _ZN4CCan15HandleKeyDirectEi(a0,0x10047); // tail-call
    return;
  }
  return;
}


// Function: CCanEhs3T3::HandleCanCmd @ 0x1b5ef8
unsigned int CCanEhs3T3::HandleCanCmd(void *a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x6
{
  uint1 v1;
  int4 v2; // r1
  
  v2 = (int4)a1 + 3;
  ((uint4 *)a0)[0x3bf] = (uint4)((uint1 *)a1)[2];
  v1 = ((uint1 *)a1)[1];
  if (v1 == 0x45) {
    _ZN10CCanEhs3T313DealTouchInfoEPh(a0,v2,0x45,a1,a3);
    return 0;
  }
  if (0x45 < v1) {
    if (v1 == 0x46) {
      _ZN10CCanEhs3T311DealCmdInfoEPh(a0,v2);
      return 0;
    }
    if (v1 != 0x7f)
      return 0;
    _ZN10CCanEhs3T37DealVerEPh(a0,v2,a1);
    return 0;
  }
  if (v1 == 0x20) {
    _ZN10CCanEhs3T37DealKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
    return 0;
  }
  if (v1 != 0x21)
    return 0;
  _ZN10CCanEhs3T39DealRadarEPh(a0,v2);
  return 0;
}


// Function: CCanEhs3T3::TimeSet @ 0x1b5f44
void CCanEhs3T3::TimeSet(int4 *a0) // return-dupe x2
{
  char v1; // stack - 0x28
  int2 v2 [10]; // stack - 0x20
  unsigned long long v3;
  char v4; // stack - 0x27
  
  v3 = _ZN10CCanHanler10GetFsCanTpEv();
  if ((int4)v3 == 0x117)
    return;
  v3 = _Z12GetTickCountv((int4)v3,(int4)((uint8)v3 >> 0x20));
  if ((uint4)v3 < a0[0x3d6] + 0x4b0U)
    return;
  a0[0x3d6] = _Z12GetTickCountv((uint4)v3,(int4)((uint8)v3 >> 0x20));
  memset(v2,0,0x10);
  _Z12GetLocalTimeP11_SYSTEMTIME(v2);
  v1 = 0;
  if (100 <= (uint2)(v2[0] - 2000U)) // branch-flip
    v4 = '\0';
  else {
    v4 = (char)v2[0] + '0';
  }
  (**(code **)(*a0 + 0x2c))(a0,0x91,&v1,6);
  return;
}


// Function: CCanEhs3T3::SendSourceInfo @ 0x1b5fd0
unsigned int CCanEhs3T3::SendSourceInfo(unsigned int a0)
{
  _ZN10CCanEhs3T37TimeSetEv(a0);
  return 0;
}

