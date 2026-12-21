// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCan_Iveco_Xbs::Query @ 0x1c5d40
void CCan_Iveco_Xbs::Query(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x30))(a0,0xff,a1,*(code **)(*a0 + 0x30),a3);
  return;
}


// Function: CCan_Iveco_Xbs::Cmd @ 0x1c5d6c
void CCan_Iveco_Xbs::Cmd(int4 *a0,char a1,char a2)
{
  int4 *v1;
  uint4 v2; // stack - 0x1c
  unsigned int v3; // stack - 0x18
  int4 v4; // stack - 0x14
  
  v1 = dat_252818;
  v4 = *dat_252818;
  v3 = 0;
  v2._0_2_ = CONCAT11(a2,a1);
  v2 = (uint4)(uint2)v2;
  (**(code **)(*a0 + 0x2c))(a0,0x82,&v2,8);
  if (v4 != *v1)
    __stack_chk_fail(); // no-return
  return;
}


// Function: CCan_Iveco_Xbs::CCan_Iveco_Xbs @ 0x1c5c50
unsigned int * CCan_Iveco_Xbs::CCan_Iveco_Xbs(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x24f9b0;
  _ZN4CCan10SetCanTypeEj(a0,0x13a);
  memset(&a0[0x3c6],0,0x20);
  return a0;
}


// Function: CCan_Iveco_Xbs::DealBaseInfo @ 0x1c5c84
void CCan_Iveco_Xbs::DealBaseInfo(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x3c6] = 1;
  ((unsigned int *)a0)[0x3c7] = 1;
  ((uint4 *)a0)[0x3c8] = (*a1 & 0x7f) >> 5;
  ((uint4 *)a0)[0x3c9] = (*a1 & 0x1f) >> 4;
  ((uint4 *)a0)[0x3ca] = (*a1 & 0xf) >> 3;
  ((uint4 *)a0)[0x3cb] = (*a1 & 7) >> 2;
  ((uint4 *)a0)[0x3cc] = (*a1 & 3) >> 1;
  ((uint4 *)a0)[0x3cd] = *a1 & 1;
  return;
}


// Function: CCan_Iveco_Xbs::DealVer @ 0x1c5ccc
void CCan_Iveco_Xbs::DealVer(void *a0,int4 a1)
{
  int4 v1; // r2
  int4 v2; // r3
  
  memset((void *)((int4)a0 + 0x34c),0,0x50);
  if (0x20 <= ((int4 *)a0)[0x3bf])
    ((unsigned int *)a0)[0x3bf] = 0x1f;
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


// Function: CCan_Iveco_Xbs::HandleCanCmd @ 0x1c5d1a
unsigned int CCan_Iveco_Xbs::HandleCanCmd(void *a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x2
{
  uint1 v1;
  
  v1 = ((uint1 *)a1)[2];
  ((uint4 *)a0)[0x3bf] = (uint4)v1;
  if (((char *)a1)[1] == '\x02') {
    _ZN14CCan_Iveco_Xbs12DealBaseInfoEPh(a0,(int4)a1 + 3,(uint4)v1,2,a3);
    return 0;
  }
  if (((char *)a1)[1] != '\x7f')
    return 0;
  _ZN14CCan_Iveco_Xbs7DealVerEPh(a0,(int4)a1 + 3,0x7f);
  return 0;
}


// Function: CCan_Iveco_Xbs::Start @ 0x1c5d4e
unsigned int CCan_Iveco_Xbs::Start(int4 *a0)
{
  (**(code **)(*a0 + 0x18))();
  _Z5Sleepi(10);
  _ZN14CCan_Iveco_Xbs5QueryEh(a0,2);
  return 0;
}


// Function: CCan_Iveco_Xbs::SendSourceInfo @ 0x1c5c12
unsigned int CCan_Iveco_Xbs::SendSourceInfo(void)
{
  return 0;
}


// Function: CCan_Iveco_Xbs::Stop @ 0x1c5c16
unsigned int CCan_Iveco_Xbs::Stop(void)
{
  _ZN4CCan10DisconnectEv();
  return 0;
}


// Function: CCan_Iveco_Xbs::~CCan_Iveco_Xbs @ 0x1c5c20
unsigned int * CCan_Iveco_Xbs::~CCan_Iveco_Xbs(unsigned int *a0)
{
  *a0 = 0x24f9b0;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCan_Iveco_Xbs::~CCan_Iveco_Xbs @ 0x1c5c3c
unsigned int CCan_Iveco_Xbs::~CCan_Iveco_Xbs(unsigned int a0)
{
  _ZN14CCan_Iveco_XbsD2Ev(a0);
  operator delete(a0);
  return a0;
}

