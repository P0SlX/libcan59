// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCan_NewGoNow_Fl::CCan_NewGoNow_Fl @ 0x1f4758
unsigned int * CCan_NewGoNow_Fl::CCan_NewGoNow_Fl(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x251f30;
  _ZN4CCan10SetCanTypeEj(a0,0x1a0);
  a0[0x10b] = 1;
  memset(&a0[0x3c6],0,0x34);
  memset(&a0[0x3d3],0,0x38);
  memset(&a0[0x3e1],0,0x28);
  return a0;
}


// Function: CCan_NewGoNow_Fl::CarSet @ 0x1f4b94
void CCan_NewGoNow_Fl::CarSet(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0x92,&v1,2,a0);
  return;
}


// Function: CCan_NewGoNow_Fl::Query @ 0x1f4bac
void CCan_NewGoNow_Fl::Query(int4 *a0,unsigned int a1)
{
  unsigned int v1; // stack - 0xc
  
  v1 = a1;
  (**(code **)(*a0 + 0x2c))(a0,0x90,&v1,1,a0);
  return;
}


// Function: CCan_NewGoNow_Fl::Stop @ 0x1f4720
unsigned int CCan_NewGoNow_Fl::Stop(void)
{
  return 0;
}


// Function: CCan_NewGoNow_Fl::SendSourceInfo @ 0x1f4724
unsigned int CCan_NewGoNow_Fl::SendSourceInfo(void)
{
  return 0;
}


// Function: CCan_NewGoNow_Fl::~CCan_NewGoNow_Fl @ 0x1f4728
unsigned int * CCan_NewGoNow_Fl::~CCan_NewGoNow_Fl(unsigned int *a0)
{
  *a0 = 0x251f30;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCan_NewGoNow_Fl::~CCan_NewGoNow_Fl @ 0x1f4744
unsigned int CCan_NewGoNow_Fl::~CCan_NewGoNow_Fl(unsigned int a0)
{
  _ZN16CCan_NewGoNow_FlD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCan_NewGoNow_Fl::DealMotorInfo @ 0x1f47ac
void CCan_NewGoNow_Fl::DealMotorInfo(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x3c6] = 1;
  ((unsigned int *)a0)[0x3c7] = 1;
  ((int4 *)a0)[0x3c8] = (uint4)*a1 + (uint4)a1[1] * 0x100;
  ((uint4 *)a0)[0x3c9] = (uint4)a1[2];
  ((uint4 *)a0)[0x3ca] = (uint4)a1[3];
  ((uint4 *)a0)[0x3cb] = (uint4)a1[4];
  ((uint4 *)a0)[0x3cc] = (uint4)a1[5];
  ((uint4 *)a0)[0x3cd] = (uint4)a1[6];
  ((uint4 *)a0)[0x3ce] = a1[7] & 1;
  ((uint4 *)a0)[0x3cf] = (a1[7] & 3) >> 1;
  ((uint4 *)a0)[0x3d0] = (a1[7] & 7) >> 2;
  ((uint4 *)a0)[0x3d1] = (a1[7] & 0xf) >> 3;
  ((uint4 *)a0)[0x3d2] = (a1[7] & 0x1f) >> 4;
  return;
}


// Function: CCan_NewGoNow_Fl::DealBatInfo @ 0x1f4814
void CCan_NewGoNow_Fl::DealBatInfo(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x3d3] = 1;
  ((unsigned int *)a0)[0x3d4] = 1;
  ((int4 *)a0)[0x3d5] = (uint4)*a1 + (uint4)a1[1] * 0x100;
  ((int4 *)a0)[0x3d6] = (uint4)a1[2] + (uint4)a1[3] * 0x100;
  ((int4 *)a0)[0x3d7] = (uint4)a1[4] + (uint4)a1[5] * 0x100;
  ((uint4 *)a0)[0x3d8] = (uint4)a1[6];
  ((uint4 *)a0)[0x3d9] = (uint4)a1[7];
  ((uint4 *)a0)[0x3da] = (uint4)a1[8];
  ((uint4 *)a0)[0x3db] = (uint4)a1[9];
  ((uint4 *)a0)[0x3dc] = (uint4)a1[10];
  ((uint4 *)a0)[0x3dd] = (uint4)a1[0xb];
  ((uint4 *)a0)[0x3de] = (uint4)a1[0xc];
  ((uint4 *)a0)[0x3df] = (uint4)a1[0xd];
  ((int4 *)a0)[0x3e0] = (uint4)a1[0xe] + (uint4)a1[0xf] * 0x100;
  return;
}


// Function: CCan_NewGoNow_Fl::DealSetInfo @ 0x1f4880
void CCan_NewGoNow_Fl::DealSetInfo(void *a0,uint1 *a1,unsigned int a2,unsigned int a3)
{
  uint1 v1;
  uint4 v2; // r2
  int4 v3; // r2
  
  ((unsigned int *)a0)[0x3e1] = 1;
  ((unsigned int *)a0)[0x3e2] = 1;
  ((uint4 *)a0)[0x3e3] = (*a1 & 0xf) >> 2;
  ((uint4 *)a0)[0x3e4] = (*a1 & 0x1f) >> 4;
  ((uint4 *)a0)[0x3e5] = (*a1 & 0x7f) >> 5;
  ((uint4 *)a0)[0x3e6] = (uint4)(*a1 >> 7);
  ((uint4 *)a0)[999] = (uint4)a1[1];
  ((uint4 *)a0)[1000] = a1[4] & 3;
  ((uint4 *)a0)[0x1f] = (a1[4] & 0x7f) >> 6;
  v2 = a1[4] >> 7;
  if ((dat_25c0fc != v2) && (dat_25c0fc = v2, v2))
    _ZN4CCan7GotoWinEi(a0,0xdb);
  v1 = a1[5];
  v2 = v1 & 1;
  ((uint4 *)a0)[0x3e9] = v2;
  ((uint4 *)a0)[0x3ea] = (a1[5] & 3) >> 1;
  if ((dat_25c100 != v2) && (dat_25c100 = v2, v1 & 1))
    _ZN4CCan7GotoWinEi(a0,0xe2);
  v3 = ((int4 *)a0)[0x3ea];
  if ((dat_25c104 != v3) && (dat_25c104 = v3, v3)) {
    _ZN4CCan7GotoWinEi(a0,0xe2,v3,a3); // tail-call
    return;
  }
  return;
}


// Function: CCan_NewGoNow_Fl::DealEPS @ 0x1f493c
void CCan_NewGoNow_Fl::DealEPS(void *a0,void *a1) // return-dupe
{
  int2 v1;
  unsigned short v2; // r3
  
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(a0,a1);
  memcpy((void *)((int4)a0 + 0x442),a1,2);
  v1 = 0x2d0 - ((int2 *)a0)[0x221];
  ((int2 *)a0)[0x221] = v1;
  if (0x2d1 <= v1) // branch-flip
    v2 = 0x2d0;
  else {
    if (-0x2d0 <= v1) goto label_1f4988;
    v2 = 0xfd30;
  }
  ((unsigned short *)a0)[0x221] = v2;
label_1f4988:
  v1 = __aeabi_idiv(((int2 *)a0)[0x221] * 0x438,0x2d0);
  ((int2 *)a0)[0x221] = v1;
  if (v1 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v1;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCan_NewGoNow_Fl::DealVer @ 0x1f49b6
void CCan_NewGoNow_Fl::DealVer(void *a0,int4 a1)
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


// Function: CCan_NewGoNow_Fl::DealFactoryVer @ 0x1f4a04
void CCan_NewGoNow_Fl::DealFactoryVer(void *a0,int4 a1)
{
  int4 v1; // r2
  int4 v2; // r3
  
  memset((void *)((int4)a0 + 0x3d8),0,0x3c);
  if (0x32 <= ((int4 *)a0)[0x3bf])
    ((unsigned int *)a0)[0x3bf] = 0x31;
  v1 = ((int4 *)a0)[0x3bf];
  ((unsigned int *)a0)[0x2c8] = 0;
  while (v2 = ((int4 *)a0)[0x2c8], v2 < v1) {
    ((char *)a0)[v2 + 0x3e0] = *(char *)(a1 + v2);
    ((int4 *)a0)[0x2c8] = v2 + 1;
  }
  ((unsigned int *)a0)[0xf6] = 1;
  ((unsigned int *)a0)[0xf7] = 1;
  return;
}


// Function: CCan_NewGoNow_Fl::DealEcuVer @ 0x1f4a52
void CCan_NewGoNow_Fl::DealEcuVer(void *a0,int4 a1)
{
  int4 v1; // r2
  int4 v2; // r3
  
  memset((void *)((int4)a0 + 0x39c),0,0x3c);
  if (0x32 <= ((int4 *)a0)[0x3bf])
    ((unsigned int *)a0)[0x3bf] = 0x31;
  v1 = ((int4 *)a0)[0x3bf];
  ((unsigned int *)a0)[0x2c8] = 0;
  while (v2 = ((int4 *)a0)[0x2c8], v2 < v1) {
    ((char *)a0)[v2 + 0x3a4] = *(char *)(a1 + v2);
    ((int4 *)a0)[0x2c8] = v2 + 1;
  }
  ((unsigned int *)a0)[0xe7] = 1;
  ((unsigned int *)a0)[0xe8] = 1;
  return;
}


// Function: CCan_NewGoNow_Fl::DealTimeInfo @ 0x1f4aa0
void CCan_NewGoNow_Fl::DealTimeInfo(unsigned int a0,uint1 *a1) // return-dupe x3
{
  int2 v1; // r0
  uint2 v10; // stack - 0x1e
  uint2 v11; // stack - 0x1c
  uint4 v2; // r1
  uint4 v3; // r2
  int4 v4; // r2
  uint4 v5; // r5
  int2 v6; // stack - 0x28
  uint2 v7; // stack - 0x26
  uint2 v8; // stack - 0x22
  uint2 v9; // stack - 0x20
  
  _Z12GetLocalTimeP11_SYSTEMTIME(&v6);
  if (0 <= (int4)((uint4)a1[5] << 0x18))
    return;
  v5 = a1[5] & 0x3f;
  v3 = (uint4)v9 * 0xe10 + (uint4)v10 * 0x3c + (uint4)v11;
  v2 = (uint4)a1[3] * 0xe10 + (uint4)a1[4] * 0x3c + v5;
  if (v3 <= v2) // branch-flip
    v4 = v2 - v3;
  else {
    v4 = v3 - v2;
  }
  if (*a1 <= 0x16)
    return;
  v1 = *a1 + 2000;
  if (((v6 == v1) && (v7 == a1[1])) && (v4 <= 10 && v8 == a1[2]))
    return;
  _Z16Can_SoToArmClockiiiiii((uint2)v1,a1[1],a1[2],(uint4)a1[3],(uint4)a1[4],v5);
  return;
}


// Function: CCan_NewGoNow_Fl::HandleCanCmd @ 0x1f4b2c
unsigned int CCan_NewGoNow_Fl::HandleCanCmd(void *a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x10
{
  uint1 v1;
  uint1 v2;
  int4 v3; // r1
  
  v1 = ((uint1 *)a1)[2];
  v3 = (int4)a1 + 3;
  ((uint4 *)a0)[0x3bf] = (uint4)v1;
  v2 = ((uint1 *)a1)[1];
  if (v2 == 0x30) {
    _ZN16CCan_NewGoNow_Fl7DealEPSEPh(a0,v3,(uint4)v1,0x30,a3);
    return 0;
  }
  if (v2 <= 0x30) {
    if (v2 == 0x2e) {
      _ZN16CCan_NewGoNow_Fl13DealMotorInfoEPh(a0,v3);
      return 0;
    }
    if (v2 <= 0x2e) {
      if (v2 != 0x2d)
        return 0;
      _ZN16CCan_NewGoNow_Fl11DealSetInfoEPh(a0,v3,0x2d);
      return 0;
    }
    _ZN16CCan_NewGoNow_Fl11DealBatInfoEPh(a0,v3);
    return 0;
  }
  if (v2 == 0x7d) {
    _ZN16CCan_NewGoNow_Fl10DealEcuVerEPh(a0,v3,0x7d);
    return 0;
  }
  if (v2 <= 0x7d) {
    if (v2 != 0x31)
      return 0;
    _ZN16CCan_NewGoNow_Fl12DealTimeInfoEPh();
    return 0;
  }
  if (v2 == 0x7e) {
    _ZN16CCan_NewGoNow_Fl14DealFactoryVerEPh(a0,v3,0x7e);
    return 0;
  }
  if (v2 != 0x7f)
    return 0;
  _ZN16CCan_NewGoNow_Fl7DealVerEPh(a0,v3,0x7f);
  return 0;
}


// Function: CCan_NewGoNow_Fl::Start @ 0x1f4bc0
unsigned int CCan_NewGoNow_Fl::Start(unsigned int a0)
{
  _ZN16CCan_NewGoNow_Fl5QueryEh(a0,0x7f);
  _Z5Sleepi(10);
  _ZN16CCan_NewGoNow_Fl5QueryEh(a0,0x7e);
  _Z5Sleepi(10);
  _ZN16CCan_NewGoNow_Fl5QueryEh(a0,0x7d);
  _Z5Sleepi(10);
  _ZN16CCan_NewGoNow_Fl5QueryEh(a0,0x2d);
  _Z5Sleepi(10);
  _ZN16CCan_NewGoNow_Fl5QueryEh(a0,0x31);
  _Z5Sleepi(10);
  _ZN16CCan_NewGoNow_Fl5QueryEh(a0,0x2e);
  return 0;
}

