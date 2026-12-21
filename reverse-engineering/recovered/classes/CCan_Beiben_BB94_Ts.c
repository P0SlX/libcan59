// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCan_Beiben_BB94_Ts::CCan_Beiben_BB94_Ts @ 0x1fd148
unsigned int * CCan_Beiben_BB94_Ts::CCan_Beiben_BB94_Ts(unsigned int *a0)
{
  _ZN4CCanC2Ev();
  *a0 = 0x2525f0;
  _ZN4CCan10SetCanTypeEj(a0,0x1b2);
  *(char *)&a0[0x3c6] = 0;
  ((char *)a0)[0xf19] = 0;
  return a0;
}


// Function: CCan_Beiben_BB94_Ts::TouchCmd @ 0x1fd2a8
void CCan_Beiben_BB94_Ts::TouchCmd(int4 *a0,unsigned int a1,unsigned int a2,char a3)
{
  unsigned int v1; // stack - 0x10
  undefined3 v2; // stack - 0xb
  unsigned int v3; // stack - 0xc
  
  v2 = (undefined3)((uint4)a1 >> 8);
  v3 = CONCAT31(v2,a3);
  v1 = CONCAT13((char)((uint4)a2 >> 8),CONCAT12((char)a2,(int2)a1));
  (**(code **)(*a0 + 0x2c))(a0,0xa0,&v1,5);
  return;
}


// Function: CCan_Beiben_BB94_Ts::Query @ 0x1fd24c
void CCan_Beiben_BB94_Ts::Query(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0x90,&v1,2,a0);
  return;
}


// Function: CCan_Beiben_BB94_Ts::Stop @ 0x1fd0f2
unsigned int CCan_Beiben_BB94_Ts::Stop(void)
{
  _ZN4CCan10DisconnectEv();
  return 0;
}


// Function: CCan_Beiben_BB94_Ts::Start @ 0x1fd0fc
unsigned int CCan_Beiben_BB94_Ts::Start(int4 *a0)
{
  _ZN4CCan10DisconnectEv();
  _Z5Sleepi(10);
  (**(code **)(*a0 + 0x18))(a0);
  return 0;
}


// Function: CCan_Beiben_BB94_Ts::~CCan_Beiben_BB94_Ts @ 0x1fd118
unsigned int * CCan_Beiben_BB94_Ts::~CCan_Beiben_BB94_Ts(unsigned int *a0)
{
  *a0 = 0x2525f0;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCan_Beiben_BB94_Ts::~CCan_Beiben_BB94_Ts @ 0x1fd134
unsigned int CCan_Beiben_BB94_Ts::~CCan_Beiben_BB94_Ts(unsigned int a0)
{
  _ZN19CCan_Beiben_BB94_TsD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCan_Beiben_BB94_Ts::DealBaseInfo @ 0x1fd178
void CCan_Beiben_BB94_Ts::DealBaseInfo(void *a0,uint1 *a1)
{
  uint4 v1;
  
  ((unsigned int *)a0)[5] = 1;
  ((unsigned int *)a0)[6] = 1;
  v1 = 1;
  if ((*a1 >> 6 != 1) && (v1 = 1, (*a1 & 0xf) >> 2 != 1)) {
    v1 = 1;
    if (a1[1] >> 6 != 1)
      v1 = (a1[1] & 0xf) >> 2 == 1;
  }
  ((uint4 *)a0)[0x19] = v1;
  v1 = 1;
  if (((*a1 & 0x3f) >> 4 != 1) && (v1 = 1, (*a1 & 3) != 1)) {
    v1 = 1;
    if ((a1[1] & 0x3f) >> 4 != 1)
      v1 = (a1[1] & 3) == 1;
  }
  ((uint4 *)a0)[0x1a] = v1;
  ((uint4 *)a0)[10] = (uint4)a1[2];
  return;
}


// Function: CCan_Beiben_BB94_Ts::DealVer @ 0x1fd1da
void CCan_Beiben_BB94_Ts::DealVer(void *a0,int4 a1)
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


// Function: CCan_Beiben_BB94_Ts::HandleCanCmd @ 0x1fd228
unsigned int CCan_Beiben_BB94_Ts::HandleCanCmd(void *a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x2
{
  uint1 v1;
  
  v1 = ((uint1 *)a1)[2];
  ((uint4 *)a0)[0x3bf] = (uint4)v1;
  if (((char *)a1)[1] == '0') {
    _ZN19CCan_Beiben_BB94_Ts12DealBaseInfoEPh(a0,(int4)a1 + 3,(uint4)v1,0x30,a3);
    return 0;
  }
  if (((char *)a1)[1] != '\x7f')
    return 0;
  _ZN19CCan_Beiben_BB94_Ts7DealVerEPh(a0,(int4)a1 + 3,0x7f);
  return 0;
}


// Function: CCan_Beiben_BB94_Ts::Timer @ 0x1fd264
void CCan_Beiben_BB94_Ts::Timer(void *a0) // return-dupe x2
{
  if (((char *)a0)[0xf18])
    return;
  if (!((int4 *)a0)[0xd4]) {
    _ZN19CCan_Beiben_BB94_Ts5QueryEhh(a0,0x7f);
    ((char *)a0)[0xf19] = ((char *)a0)[0xf19] + '\x01';
  }
  if ((!((int4 *)a0)[0xd4]) && (((uint1 *)a0)[0xf19] <= 3))
    return;
  ((char *)a0)[0xf18] = 0;
  ((char *)a0)[0xf19] = 0;
  return;
}


// Function: CCan_Beiben_BB94_Ts::SendSourceInfo @ 0x1fd29e
unsigned int CCan_Beiben_BB94_Ts::SendSourceInfo(unsigned int a0)
{
  _ZN19CCan_Beiben_BB94_Ts5TimerEv(a0);
  return 0;
}

