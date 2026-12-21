// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanVenuciaEr70::CCanVenuciaEr70 @ 0x1453b0
unsigned int * CCanVenuciaEr70::CCanVenuciaEr70(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x249f40;
  _ZN4CCan10SetCanTypeEj(a0,0x42);
  memset(&a0[0x3c6],0,0x14);
  memset(&a0[0x3cb],0,0x10);
  memset(&a0[0x3cf],0,0x18);
  memset(&a0[0x3d5],0,0x2c);
  memset(&a0[0x3e0],0,0x20);
  memset(&a0[1000],0,0x18);
  memset(&a0[0x3ee],0,0x38);
  memset(&a0[0x3fc],0,0x28);
  memset(&a0[0x406],0,0x2c);
  memset(&a0[0x411],0,0x1c);
  memset(&a0[0x418],0,0x28);
  memset(&a0[0x422],0,0x20);
  memset(&a0[0x42a],0,0x10);
  memset(&a0[0x42e],0,0x14);
  memset(&a0[0x433],0,0xc);
  memset(&a0[0x436],0,0x14);
  *(char *)&a0[0x43b] = 0;
  return a0;
}


// Function: CCanVenuciaEr70::Start @ 0x145374
unsigned int CCanVenuciaEr70::Start(void)
{
  return 0;
}


// Function: CCanVenuciaEr70::Stop @ 0x145378
unsigned int CCanVenuciaEr70::Stop(void)
{
  return 0;
}


// Function: CCanVenuciaEr70::SendSourceInfo @ 0x14537c
unsigned int CCanVenuciaEr70::SendSourceInfo(void)
{
  return 0;
}


// Function: CCanVenuciaEr70::~CCanVenuciaEr70 @ 0x145380
unsigned int * CCanVenuciaEr70::~CCanVenuciaEr70(unsigned int *a0)
{
  *a0 = 0x249f40;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanVenuciaEr70::~CCanVenuciaEr70 @ 0x14539c
unsigned int CCanVenuciaEr70::~CCanVenuciaEr70(unsigned int a0)
{
  _ZN15CCanVenuciaEr70D2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanVenuciaEr70::DealMotorc_PowerSpd @ 0x1454c4
void CCanVenuciaEr70::DealMotorc_PowerSpd(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x3c6] = 1;
  ((unsigned int *)a0)[0x3c7] = 1;
  ((int4 *)a0)[0x3c8] = (uint4)*a1 + (uint4)a1[1] * 0x100;
  ((int4 *)a0)[0x3c9] = (uint4)a1[2] + (uint4)a1[3] * 0x100;
  ((int4 *)a0)[0x3ca] = (uint4)a1[4] + (uint4)a1[5] * 0x100;
  return;
}


// Function: CCanVenuciaEr70::DealVCU_life @ 0x1454f4
void CCanVenuciaEr70::DealVCU_life(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x3cb] = 1;
  ((unsigned int *)a0)[0x3cc] = 1;
  ((int4 *)a0)[0x3cd] = (uint4)*a1 + (uint4)a1[1] * 0x100;
  ((int4 *)a0)[0x3ce] = (uint4)a1[2] + (uint4)a1[3] * 0x100;
  return;
}


// Function: CCanVenuciaEr70::DealMOTORC_STA3 @ 0x145518
void CCanVenuciaEr70::DealMOTORC_STA3(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x3cf] = 1;
  ((unsigned int *)a0)[0x3d0] = 1;
  ((int4 *)a0)[0x3d1] = (uint4)*a1 + (uint4)a1[1] * 0x100;
  ((int4 *)a0)[0x3d2] = (uint4)a1[2] + (uint4)a1[3] * 0x100;
  ((uint4 *)a0)[0x3d3] = (uint4)a1[4];
  ((uint4 *)a0)[0x3d4] = (uint4)a1[5];
  return;
}


// Function: CCanVenuciaEr70::DealVCU_STA @ 0x145548
void CCanVenuciaEr70::DealVCU_STA(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x3d5] = 1;
  ((unsigned int *)a0)[0x3d6] = 1;
  ((uint4 *)a0)[0x3d7] = *a1 & 3;
  ((uint4 *)a0)[0x3d8] = (*a1 & 0x1f) >> 2;
  ((uint4 *)a0)[0x3d9] = (uint4)(*a1 >> 5);
  ((uint4 *)a0)[0x3da] = a1[1] & 3;
  ((uint4 *)a0)[0x3db] = (uint4)a1[2];
  ((uint4 *)a0)[0x3dc] = (uint4)a1[3];
  ((uint4 *)a0)[0x3dd] = (uint4)a1[4];
  ((uint4 *)a0)[0x3de] = (uint4)a1[6];
  ((uint4 *)a0)[0x3df] = (uint4)a1[7];
  return;
}


// Function: CCanVenuciaEr70::DealVCU_STA1 @ 0x145598
void CCanVenuciaEr70::DealVCU_STA1(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x3e0] = 1;
  ((unsigned int *)a0)[0x3e1] = 1;
  ((int4 *)a0)[0x3e2] = (uint4)*a1 + (uint4)a1[1] * 0x100;
  ((int4 *)a0)[0x3e3] = (uint4)a1[2] + (uint4)a1[3] * 0x100;
  ((uint4 *)a0)[0x3e4] = (uint4)a1[4];
  ((uint4 *)a0)[0x3e5] = (uint4)a1[5];
  ((uint4 *)a0)[0x3e6] = (uint4)a1[6];
  ((uint4 *)a0)[999] = (uint4)a1[7];
  return;
}


// Function: CCanVenuciaEr70::DealVCU_STA2 @ 0x1455d4
void CCanVenuciaEr70::DealVCU_STA2(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[1000] = 1;
  ((unsigned int *)a0)[0x3e9] = 1;
  ((int4 *)a0)[0x3ea] = (uint4)*a1 + (uint4)a1[1] * 0x100;
  ((int4 *)a0)[0x3eb] = (uint4)a1[2] + (uint4)a1[3] * 0x100;
  ((int4 *)a0)[0x3ec] = (uint4)a1[4] + (uint4)a1[5] * 0x100;
  ((uint4 *)a0)[0x3ed] = (uint4)a1[7];
  return;
}


// Function: CCanVenuciaEr70::DealVCU_STA3 @ 0x14560a
void CCanVenuciaEr70::DealVCU_STA3(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x3ee] = 1;
  ((unsigned int *)a0)[0x3ef] = 1;
  ((uint4 *)a0)[0x3f0] = (uint4)*a1;
  ((uint4 *)a0)[0x3f1] = a1[1] & 3;
  ((uint4 *)a0)[0x3f2] = (a1[1] & 0xf) >> 2;
  ((uint4 *)a0)[0x3f3] = (uint4)(a1[1] >> 6);
  ((uint4 *)a0)[0x3f4] = a1[2] & 3;
  ((uint4 *)a0)[0x3f5] = (a1[2] & 0xf) >> 2;
  ((uint4 *)a0)[0x3f6] = (a1[2] & 0x3f) >> 4;
  ((uint4 *)a0)[0x3f7] = (uint4)(a1[2] >> 6);
  ((uint4 *)a0)[0x3f8] = (a1[3] & 0x3f) >> 4;
  ((uint4 *)a0)[0x3f9] = (uint4)(a1[3] >> 6);
  ((uint4 *)a0)[0x3fa] = (uint4)(a1[6] >> 6);
  ((uint4 *)a0)[0x3fb] = (uint4)a1[7];
  return;
}


// Function: CCanVenuciaEr70::DealVCU_STA4 @ 0x14567e
void CCanVenuciaEr70::DealVCU_STA4(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x3fc] = 1;
  ((unsigned int *)a0)[0x3fd] = 1;
  ((uint4 *)a0)[0x3fe] = (uint4)*a1;
  ((uint4 *)a0)[0x3ff] = (uint4)a1[1];
  ((uint4 *)a0)[0x400] = (uint4)a1[2];
  ((uint4 *)a0)[0x401] = (uint4)a1[3];
  ((uint4 *)a0)[0x402] = (uint4)a1[4];
  ((uint4 *)a0)[0x403] = (uint4)a1[5];
  ((uint4 *)a0)[0x404] = (uint4)a1[6];
  ((uint4 *)a0)[0x405] = (uint4)a1[7];
  return;
}


// Function: CCanVenuciaEr70::DealVCU_STA5 @ 0x1456b2
void CCanVenuciaEr70::DealVCU_STA5(int4 a0,uint1 *a1)
{
  *(unsigned int *)(a0 + 0x1018) = 1;
  *(unsigned int *)(a0 + 0x101c) = 1;
  *(uint4 *)(a0 + 0x1020) = *a1 & 3;
  *(uint4 *)(a0 + 0x1024) = (*a1 & 0xf) >> 2;
  *(uint4 *)(a0 + 0x1028) = (a1[1] & 0x3f) >> 2;
  *(uint4 *)(a0 + 0x102c) = (uint4)a1[2];
  *(uint4 *)(a0 + 0x1030) = (uint4)a1[3];
  *(uint4 *)(a0 + 0x1034) = (uint4)a1[4];
  *(uint4 *)(a0 + 0x1038) = (uint4)a1[5];
  *(uint4 *)(a0 + 0x103c) = (uint4)a1[6];
  *(uint4 *)(a0 + 0x1040) = (uint4)a1[7];
  return;
}


// Function: CCanVenuciaEr70::DealVCU_VP @ 0x1456f8
void CCanVenuciaEr70::DealVCU_VP(int4 a0,uint1 *a1)
{
  *(unsigned int *)(a0 + 0x1044) = 1;
  *(unsigned int *)(a0 + 0x1048) = 1;
  *(uint4 *)(a0 + 0x104c) = (uint4)*a1 + (uint4)a1[1] * 0x100;
  *(uint4 *)(a0 + 0x1050) = (uint4)a1[2];
  *(uint4 *)(a0 + 0x1054) = (uint4)a1[3];
  *(uint4 *)(a0 + 0x1058) = (uint4)a1[4];
  *(uint4 *)(a0 + 0x105c) = (a1[5] & 0x3f) >> 4;
  return;
}


// Function: CCanVenuciaEr70::DealBMS_Version @ 0x145722
void CCanVenuciaEr70::DealBMS_Version(uint4 *a0,uint1 *a1)
{
  int4 v1;
  int4 v2; // r3
  
  a0[0x418] = 1;
  a0[0x419] = 1;
  v1 = 0;
  do {
    v2 = v1 + 1;
    a0[v1 + 0x41a] = (uint4)a1[v1];
    v1 = v2;
  } while (v2 != 4);
  a0[0x41e] = (uint4)a1[4];
  a0[0x41f] = (uint4)a1[5];
  a0[0x420] = (uint4)a1[6];
  a0[0x421] = (uint4)a1[7];
  return;
}


// Function: CCanVenuciaEr70::DealBMS_BATPack @ 0x145760
void CCanVenuciaEr70::DealBMS_BATPack(int4 a0,uint1 *a1)
{
  *(unsigned int *)(a0 + 0x1088) = 1;
  *(unsigned int *)(a0 + 0x108c) = 1;
  *(uint4 *)(a0 + 0x1090) = (uint4)*a1;
  *(uint4 *)(a0 + 0x1094) = (uint4)a1[1];
  *(uint4 *)(a0 + 0x1098) = (uint4)a1[2];
  *(uint4 *)(a0 + 0x109c) = (uint4)a1[3];
  *(uint4 *)(a0 + 0x10a0) = (uint4)a1[4];
  *(uint4 *)(a0 + 0x10a4) = (uint4)a1[5];
  return;
}


// Function: CCanVenuciaEr70::DealCHARGER_STA1 @ 0x145788
void CCanVenuciaEr70::DealCHARGER_STA1(int4 a0,uint1 *a1)
{
  *(unsigned int *)(a0 + 0x10a8) = 1;
  *(unsigned int *)(a0 + 0x10ac) = 1;
  *(uint4 *)(a0 + 0x10b0) = (uint4)*a1 + (uint4)a1[1] * 0x100;
  *(uint4 *)(a0 + 0x10b4) = (uint4)a1[2] + (uint4)a1[3] * 0x100;
  return;
}


// Function: CCanVenuciaEr70::DealICM_STA1 @ 0x1457a8
void CCanVenuciaEr70::DealICM_STA1(int4 a0,uint1 *a1)
{
  *(unsigned int *)(a0 + 0x10b8) = 1;
  *(unsigned int *)(a0 + 0x10bc) = 1;
  *(uint4 *)(a0 + 0x10c0) = (uint4)*a1 + ((uint4)a1[1] + ((uint4)a1[2] + (uint4)a1[3] * 0x100) * 0x100) * 0x100;
  *(uint4 *)(a0 + 0x10c4) = (uint4)a1[4] + (uint4)a1[5] * 0x100;
  *(uint4 *)(a0 + 0x10c8) = (uint4)a1[6] + (uint4)a1[7] * 0x100;
  return;
}


// Function: CCanVenuciaEr70::DealICM_1 @ 0x1457e4
void CCanVenuciaEr70::DealICM_1(void *a0,uint1 *a1) // return-dupe
{
  uint1 v1;
  uint1 v2;
  bool v3; // tmpcy
  bool v4; // tmpcy
  
  v3 = *a1 >> 6 == 1;
  v4 = (a1[1] & 3) == 1;
  v1 = a1[6];
  v2 = v3 << 7 | v4 << 6 | (uint1)(((v1 & 0x7f) >> 6) << 5) | (v1 >> 7) << 4;
  if (((uint1 *)a0)[0x10ec] == v2)
    return;
  ((uint1 *)a0)[0x10ec] = v2;
  ((bool *)a0)[0x462] = v3;
  ((char *)a0)[0x460] = 1;
  ((char *)a0)[0x461] = 1;
  ((bool *)a0)[0x463] = v4;
  ((char *)a0)[0x438] = 1;
  ((char *)a0)[0x439] = 1;
  ((uint1 *)a0)[0x43b] = (uint1)(((uint4)v1 << 0x19) >> 0x1f);
  ((uint1 *)a0)[0x43a] = v1 >> 7;
  if (!v2)
    return;
  _ZN4CCan10HandleDoorEv(a0); // tail-call
  return;
}


// Function: CCanVenuciaEr70::DealVenuciaDC @ 0x145872
void CCanVenuciaEr70::DealVenuciaDC(int4 a0,void *a1)
{
  *(unsigned int *)(a0 + 0x10cc) = 1;
  *(unsigned int *)(a0 + 0x10d0) = 1;
  *(uint4 *)(a0 + 0x10d4) = ((uint1 *)a1)[7] & 7;
  return;
}


// Function: CCanVenuciaEr70::DealBDCU_STA @ 0x145886
void CCanVenuciaEr70::DealBDCU_STA(int4 a0,uint1 *a1)
{
  *(unsigned int *)(a0 + 0x10d8) = 1;
  *(unsigned int *)(a0 + 0x10dc) = 1;
  *(uint4 *)(a0 + 0x10e0) = *a1 & 3;
  *(uint4 *)(a0 + 0x10e4) = a1[1] & 3;
  *(uint4 *)(a0 + 0x10e8) = (uint4)a1[2];
  return;
}


// Function: CCanVenuciaEr70::HandleCanCmd @ 0x1458aa
unsigned int CCanVenuciaEr70::HandleCanCmd(unsigned int a0,void *a1)
{
  int4 v1; // r1
  
  v1 = (int4)a1 + 3;
  switch(((char *)a1)[1]) {
    case 1:
      _ZN15CCanVenuciaEr7019DealMotorc_PowerSpdEPh(a0,v1);
      break;
    case 2:
      _ZN15CCanVenuciaEr7012DealVCU_lifeEPh(a0,v1);
      break;
    case 3:
      _ZN15CCanVenuciaEr7015DealMOTORC_STA3EPh(a0,v1);
      break;
    case 4:
      _ZN15CCanVenuciaEr7011DealVCU_STAEPh(a0,v1);
      break;
    case 5:
      _ZN15CCanVenuciaEr7012DealVCU_STA1EPh(a0,v1);
      break;
    case 6:
      _ZN15CCanVenuciaEr7012DealVCU_STA2EPh(a0,v1);
      break;
    case 7:
      _ZN15CCanVenuciaEr7012DealVCU_STA3EPh(a0,v1);
      break;
    case 8:
      _ZN15CCanVenuciaEr7012DealVCU_STA4EPh(a0,v1);
      break;
    case 9:
      _ZN15CCanVenuciaEr7012DealVCU_STA5EPh(a0,v1);
      break;
    case 10:
      _ZN15CCanVenuciaEr7010DealVCU_VPEPh(a0,v1);
      break;
    case 0xb:
      _ZN15CCanVenuciaEr7015DealBMS_VersionEPh(a0,v1);
      break;
    case 0xc:
      _ZN15CCanVenuciaEr7015DealBMS_BATPackEPh(a0,v1);
      break;
    case 0xd:
      _ZN15CCanVenuciaEr7016DealCHARGER_STA1EPh(a0,v1);
      break;
    case 0xe:
      _ZN15CCanVenuciaEr7012DealICM_STA1EPh(a0,v1);
      break;
    case 0xf:
      _ZN15CCanVenuciaEr709DealICM_1EPh();
      break;
    case 0x10:
      _ZN15CCanVenuciaEr7013DealVenuciaDCEPh(a0,v1);
      break;
    case 0x11:
      _ZN15CCanVenuciaEr7012DealBDCU_STAEPh(a0,v1);
    
  }
  return 0;
}

