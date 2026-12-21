// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanCcTankTs::CCanCcTankTs @ 0x1ddd44
unsigned int * CCanCcTankTs::CCanCcTankTs(unsigned int *a0)
{
  _ZN4CCanC2Ev();
  *a0 = 0x250e50;
  _ZN4CCan10SetCanTypeEj(a0,0x172);
  return a0;
}


// Function: CCanCcTankTs::Stop @ 0x1ddcf0
unsigned int CCanCcTankTs::Stop(void)
{
  return 0;
}


// Function: CCanCcTankTs::SendSourceInfo @ 0x1ddcf4
unsigned int CCanCcTankTs::SendSourceInfo(void)
{
  return 0;
}


// Function: CCanCcTankTs::Start @ 0x1ddcf8
unsigned int CCanCcTankTs::Start(int4 *a0)
{
  (**(code **)(*a0 + 0x18))();
  _Z5Sleepi(10);
  (**(code **)(*a0 + 0x18))(a0);
  return 0;
}


// Function: CCanCcTankTs::~CCanCcTankTs @ 0x1ddd14
unsigned int * CCanCcTankTs::~CCanCcTankTs(unsigned int *a0)
{
  *a0 = 0x250e50;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanCcTankTs::~CCanCcTankTs @ 0x1ddd30
unsigned int CCanCcTankTs::~CCanCcTankTs(unsigned int a0)
{
  _ZN12CCanCcTankTsD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanCcTankTs::DealCarInfo @ 0x1ddd68
void CCanCcTankTs::DealCarInfo(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[5] = 1;
  ((unsigned int *)a0)[6] = 1;
  ((uint4 *)a0)[0x4c] = (uint4)*a1;
  ((uint4 *)a0)[0x27] = (uint4)a1[1];
  ((int4 *)a0)[0xb] = (uint4)a1[3] + (uint4)a1[2] * 0x100;
  ((uint4 *)a0)[10] = (uint4)a1[4];
  ((int4 *)a0)[0x51] = (uint4)a1[6] + (uint4)a1[5] * 0x100;
  ((uint4 *)a0)[0x52] = (uint4)a1[7];
  ((int4 *)a0)[0x18] = (uint4)a1[9] + (uint4)a1[8] * 0x100;
  ((int4 *)a0)[0x2d] = (uint4)a1[0xb] + (uint4)a1[10] * 0x100;
  ((uint4 *)a0)[0x2a] = (uint4)a1[0xc];
  ((uint4 *)a0)[0x25] = (uint4)a1[0xd];
  ((uint4 *)a0)[0x53] = (uint4)a1[0xe];
  ((uint4 *)a0)[0x4b] = (uint4)a1[0xf];
  return;
}


// Function: CCanCcTankTs::DealVer @ 0x1dddca
void CCanCcTankTs::DealVer(void *a0,int4 a1)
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


// Function: CCanCcTankTs::HandleCanCmd @ 0x1dde18
unsigned int CCanCcTankTs::HandleCanCmd(void *a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x2
{
  uint1 v1;
  
  v1 = ((uint1 *)a1)[2];
  ((uint4 *)a0)[0x3bf] = (uint4)v1;
  if (((char *)a1)[1] == '\'') {
    _ZN12CCanCcTankTs11DealCarInfoEPh(a0,(int4)a1 + 3,(uint4)v1,0x27,a3);
    return 0;
  }
  if (((char *)a1)[1] != '\x7f')
    return 0;
  _ZN12CCanCcTankTs7DealVerEPh(a0,(int4)a1 + 3,0x7f);
  return 0;
}

