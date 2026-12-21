// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanHanTang_ElectCar::AcSet @ 0x19a838
void CCanHanTang_ElectCar::AcSet(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0x82,&v1,2,a0);
  return;
}


// Function: CCanHanTang_ElectCar::LightYgSet @ 0x19a850
void CCanHanTang_ElectCar::LightYgSet(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0x83,&v1,2,a0);
  return;
}


// Function: CCanHanTang_ElectCar::WinLockSet @ 0x19a87c
void CCanHanTang_ElectCar::WinLockSet(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0x84,&v1,2,a0);
  return;
}


// Function: CCanHanTang_ElectCar::Query @ 0x19a868
void CCanHanTang_ElectCar::Query(int4 *a0,unsigned int a1)
{
  unsigned int v1; // stack - 0xc
  
  v1 = a1;
  (**(code **)(*a0 + 0x2c))(a0,0x90,&v1,1,a0);
  return;
}


// Function: CCanHanTang_ElectCar::CCanHanTang_ElectCar @ 0x19a43c
unsigned int * CCanHanTang_ElectCar::CCanHanTang_ElectCar(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x24d610;
  _ZN4CCan10SetCanTypeEj(a0,0xd4);
  memset(&a0[1000],0,8);
  memset(&a0[0x3c6],0,0xc);
  memset(&a0[0x3c9],0,0x20);
  memset(&a0[0x3d1],0,0xc);
  memset(&a0[0x3d4],0,0x2c);
  memset(&a0[0x3df],0,0x24);
  *(char *)&a0[0x3ea] = 0;
  ((char *)a0)[0xfa9] = 0;
  return a0;
}


// Function: CCanHanTang_ElectCar::Stop @ 0x19a3e8
unsigned int CCanHanTang_ElectCar::Stop(void)
{
  return 0;
}


// Function: CCanHanTang_ElectCar::SendSourceInfo @ 0x19a3ec
unsigned int CCanHanTang_ElectCar::SendSourceInfo(void)
{
  return 0;
}


// Function: CCanHanTang_ElectCar::Start @ 0x19a3f0
unsigned int CCanHanTang_ElectCar::Start(int4 *a0)
{
  _ZN4CCan10DisconnectEv();
  _Z5Sleepi(10);
  (**(code **)(*a0 + 0x18))(a0);
  return 0;
}


// Function: CCanHanTang_ElectCar::~CCanHanTang_ElectCar @ 0x19a40c
unsigned int * CCanHanTang_ElectCar::~CCanHanTang_ElectCar(unsigned int *a0)
{
  *a0 = 0x24d610;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanHanTang_ElectCar::~CCanHanTang_ElectCar @ 0x19a428
unsigned int CCanHanTang_ElectCar::~CCanHanTang_ElectCar(unsigned int a0)
{
  _ZN20CCanHanTang_ElectCarD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanHanTang_ElectCar::Temp2Str @ 0x19a4bc
void CCanHanTang_ElectCar::Temp2Str(void *a0,int4 a1)
{
  int4 v1; // r0
  unsigned int v2; // r1
  int4 v3; // r2
  float8 v4; // d7
  
  if (a1) { // branch-flip
    v1 = (int4)a0 + 0x1fc;
    v3 = ((int4 *)a0)[0x77];
  }
  else {
    v3 = ((int4 *)a0)[0x78];
    v1 = (int4)a0 + 0x204;
  }
  if (v3 != 0x2e) { // branch-flip
    if (v3 != 0x12) { // branch-flip
      if ((uint4)(v3 - 0x13U) <= 0x1a) {
        v4 = (float8)(int8)(v3 + -0x12) * 0.5 + 18.0;
        sprintf(v1,0x22c0bc,SUB84(v4,0),(int4)(((union { double from; unsigned long long to; }){ .from = v4 }).to >> 0x20));
        return;
      }
      v2 = 0x22c0ab;
    }
    else {
      v2 = 0x22c0a5;
    }
  }
  else {
    v2 = 0x22c0a8;
  }
  strcpy(v1,v2);
  return;
}


// Function: CCanHanTang_ElectCar::DealAC @ 0x19a528
void CCanHanTang_ElectCar::DealAC(void *a0,uint1 *a1)
{
  uint1 v1;
  
  memset((void *)((int4)a0 + 0x184),0,0x158);
  ((unsigned int *)a0)[0x61] = 1;
  ((uint4 *)a0)[0x62] = (uint4)(*a1 >> 7);
  ((uint4 *)a0)[99] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[0x88] = (*a1 & 0x1f) >> 4;
  ((uint4 *)a0)[0x66] = (*a1 & 0xf) >> 3;
  ((uint4 *)a0)[0x6c] = (*a1 & 7) >> 2;
  ((uint4 *)a0)[0x77] = (uint4)a1[1];
  ((uint4 *)a0)[0x78] = (uint4)a1[1];
  _ZN20CCanHanTang_ElectCar8Temp2StrEi(a0,1);
  _ZN20CCanHanTang_ElectCar8Temp2StrEi(a0,0);
  switch(a1[2]) {
    case 0:
      ((unsigned int *)a0)[0x73] = 1;
      ((unsigned int *)a0)[0x97] = 1;
      goto label_19a5ca;
    case 1:
      ((unsigned int *)a0)[0x73] = 1;
      ((unsigned int *)a0)[0x74] = 1;
      ((unsigned int *)a0)[0x97] = 1;
      break;
    case 2:
      ((unsigned int *)a0)[0x74] = 1;
      break;
    case 3:
      ((unsigned int *)a0)[0x6f] = 1;
      ((unsigned int *)a0)[0x74] = 1;
      ((unsigned int *)a0)[0x9e] = 1;
      break;
    default:
      goto label_19a5ca;
    
  }
  ((unsigned int *)a0)[0x98] = 1;
label_19a5ca:
  v1 = a1[3];
  ((uint4 *)a0)[0x75] = v1 & 0xf;
  if (9 <= (v1 & 0xf))
    ((unsigned int *)a0)[0x75] = 8;
  ((unsigned int *)a0)[0x76] = 4;
  if (!memcmp((void *)((int4)a0 + 4000),a1,4))
    return;
  memcpy((void *)((int4)a0 + 4000),a1,4);
  _ZN4CCan8HandleACEv(a0); // tail-call
  return;
}


// Function: CCanHanTang_ElectCar::DealBaseInfo @ 0x19a60a
void CCanHanTang_ElectCar::DealBaseInfo(void *a0,void *a1,unsigned int a2,unsigned int a3)
{
  uint1 v1;
  uint1 v2; // r3
  
  ((char *)a0)[0x438] = 1;
  ((char *)a0)[0x439] = 1;
  v1 = ((uint1 *)a0)[0xfa9];
  ((uint1 *)a0)[0x43b] = (uint1)(((uint4)((uint1 *)a1)[1] << 0x19) >> 0x1f);
  ((uint1 *)a0)[0x43a] = ((uint1 *)a1)[1] >> 7;
  ((uint1 *)a0)[0x43d] = (uint1)(((uint4)((uint1 *)a1)[1] << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0x43c] = (uint1)(((uint4)((uint1 *)a1)[1] << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0x43e] = (uint1)(((uint4)((uint1 *)a1)[1] << 0x1c) >> 0x1f);
  ((uint1 *)a0)[0x43f] = (uint1)(((uint4)((uint1 *)a1)[1] << 0x1d) >> 0x1f);
  v2 = ((uint1 *)a1)[1] & 0xfc;
  if (v1 != v2) {
    ((uint1 *)a0)[0xfa9] = v2;
    _ZN4CCan7GotoWinEi(a0,0x80,v1,v2,a3);
  }
  ((unsigned int *)a0)[0x3df] = 1;
  ((unsigned int *)a0)[0x3e0] = 1;
  ((uint4 *)a0)[0x3e1] = (((uint1 *)a1)[1] & 3) >> 1;
  ((uint4 *)a0)[0x3e2] = ((uint1 *)a1)[1] & 1;
  ((uint4 *)a0)[0x3e3] = (uint4)(((uint1 *)a1)[2] >> 7);
  ((uint4 *)a0)[0x3e4] = (((uint1 *)a1)[2] & 0x7f) >> 6;
  ((uint4 *)a0)[0x3e5] = (((uint1 *)a1)[2] & 0x3f) >> 5;
  ((uint4 *)a0)[0x3e6] = ((uint1 *)a1)[2] & 0xf;
  ((uint4 *)a0)[999] = (uint4)((uint1 *)a1)[3];
  return;
}


// Function: CCanHanTang_ElectCar::DealMotoInfo @ 0x19a6ba
void CCanHanTang_ElectCar::DealMotoInfo(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x3c6] = 1;
  ((unsigned int *)a0)[0x3c7] = 1;
  ((int4 *)a0)[0x3c8] = (uint4)*a1 + (uint4)a1[1] * 0x100;
  return;
}


// Function: CCanHanTang_ElectCar::DealDriveInfo @ 0x19a6d2
void CCanHanTang_ElectCar::DealDriveInfo(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x3c9] = 1;
  ((unsigned int *)a0)[0x3ca] = 1;
  ((uint4 *)a0)[0x3cb] = (*a1 & 0xf) >> 3;
  ((uint4 *)a0)[0x3cc] = *a1 & 3;
  ((uint4 *)a0)[0x3cd] = (uint4)(a1[1] >> 7);
  ((int4 *)a0)[0x3ce] = (uint4)a1[2] + (uint4)a1[3] * 0x100;
  ((int4 *)a0)[0x3cf] = (uint4)a1[4] + (uint4)a1[5] * 0x100;
  ((int4 *)a0)[0x3d0] = (uint4)a1[6] + (uint4)a1[7] * 0x100;
  return;
}


// Function: CCanHanTang_ElectCar::DealWarnInfo @ 0x19a71e
void CCanHanTang_ElectCar::DealWarnInfo(void *a0,uint1 *a1)
{
  uint1 v1;
  uint4 v2; // r3
  
  ((unsigned int *)a0)[0x3d1] = 1;
  ((unsigned int *)a0)[0x3d2] = 1;
  v1 = *a1;
  v2 = v1;
  ((uint4 *)a0)[0x3d3] = v2;
  if ((((uint1 *)a0)[0xfa8] != v2) && (((uint1 *)a0)[0xfa8] = v1, v2)) {
    _ZN4CCan7GotoWinEi(a0,0xdb); // tail-call
    return;
  }
  return;
}


// Function: CCanHanTang_ElectCar::DealLockWinInfo @ 0x19a744
void CCanHanTang_ElectCar::DealLockWinInfo(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x3d4] = 1;
  ((unsigned int *)a0)[0x3d5] = 1;
  ((uint4 *)a0)[0x3d6] = (uint4)(*a1 >> 7);
  ((uint4 *)a0)[0x3d7] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[0x3d8] = (uint4)(a1[1] >> 7);
  ((uint4 *)a0)[0x3d9] = (a1[1] & 0x7f) >> 6;
  ((uint4 *)a0)[0x3da] = (uint4)a1[2];
  ((uint4 *)a0)[0x3db] = (uint4)a1[3];
  ((uint4 *)a0)[0x3dc] = (uint4)a1[4];
  ((uint4 *)a0)[0x3dd] = (uint4)a1[5];
  ((uint4 *)a0)[0x3de] = (uint4)a1[6];
  return;
}


// Function: CCanHanTang_ElectCar::DealVer @ 0x19a792
void CCanHanTang_ElectCar::DealVer(void *a0,int4 a1)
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


// Function: CCanHanTang_ElectCar::HandleCanCmd @ 0x19a7e0
unsigned int CCanHanTang_ElectCar::HandleCanCmd(void *a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x8
{
  uint1 v1;
  uint1 v2;
  int4 v3; // r1
  
  v1 = ((uint1 *)a1)[2];
  v3 = (int4)a1 + 3;
  ((uint4 *)a0)[0x3bf] = (uint4)v1;
  v2 = ((uint1 *)a1)[1];
  if (v2 == 0x24) {
    _ZN20CCanHanTang_ElectCar12DealWarnInfoEPh(a0,v3,(uint4)v1,0x24,a3);
    return 0;
  }
  if (0x24 < v2) {
    if (v2 == 0x26) {
      _ZN20CCanHanTang_ElectCar12DealBaseInfoEPh(a0,v3,0x26);
      return 0;
    }
    if (0x26 <= v2) {
      if (v2 != 0x7f)
        return 0;
      _ZN20CCanHanTang_ElectCar7DealVerEPh(a0,v3,0x7f);
      return 0;
    }
    _ZN20CCanHanTang_ElectCar15DealLockWinInfoEPh(a0,v3);
    return 0;
  }
  if (v2 == 0x22) {
    _ZN20CCanHanTang_ElectCar12DealMotoInfoEPh(a0,v3);
    return 0;
  }
  if (v2 <= 0x22) {
    if (v2 != 0x21)
      return 0;
    _ZN20CCanHanTang_ElectCar6DealACEPh(a0,v3,0x21);
    return 0;
  }
  _ZN20CCanHanTang_ElectCar13DealDriveInfoEPh(a0,v3);
  return 0;
}

