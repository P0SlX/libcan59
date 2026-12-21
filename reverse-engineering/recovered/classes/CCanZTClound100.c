// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanZTClound100::CCanZTClound100 @ 0x133394
unsigned int * CCanZTClound100::CCanZTClound100(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x2490e0;
  _ZN4CCan10SetCanTypeEj(a0,0x1e);
  memset(&a0[0x3c6],0,0x3c);
  memset(&a0[0x3d5],0,0x18);
  memset(&a0[0x3db],0,0x1c);
  memset(&a0[0x3e2],0,0x40);
  memset(&a0[0x3f2],0,0x1c);
  memset(&a0[0x3f9],0,0x1c);
  memset(&a0[0x400],0,0x18);
  memset(&a0[0x406],0,0x28);
  memset(&a0[0x410],0,0x14);
  memset(&a0[0x415],0,0x14);
  memset(&a0[0x41a],0,0x28);
  memset(&a0[0x424],0,0x24);
  memset(&a0[0x42d],0,0x1c);
  memset(&a0[0x434],0,0x20);
  return a0;
}


// Function: CCanZTClound100::Stop @ 0x133342
unsigned int CCanZTClound100::Stop(void)
{
  return 0;
}


// Function: CCanZTClound100::SendSourceInfo @ 0x133346
unsigned int CCanZTClound100::SendSourceInfo(void)
{
  return 0;
}


// Function: CCanZTClound100::Start @ 0x13334a
unsigned int CCanZTClound100::Start(int4 *a0)
{
  _ZN4CCan10DisconnectEv();
  _Z5Sleepi(1);
  (**(code **)(*a0 + 0x18))(a0);
  return 0;
}


// Function: CCanZTClound100::~CCanZTClound100 @ 0x133364
unsigned int * CCanZTClound100::~CCanZTClound100(unsigned int *a0)
{
  *a0 = 0x2490e0;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanZTClound100::~CCanZTClound100 @ 0x133380
unsigned int CCanZTClound100::~CCanZTClound100(unsigned int a0)
{
  _ZN15CCanZTClound100D2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanZTClound100::DealBmsData1 @ 0x133480
void CCanZTClound100::DealBmsData1(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x3d5] = 1;
  ((unsigned int *)a0)[0x3d6] = 1;
  ((int4 *)a0)[0x3d7] = (uint4)*a1 + (uint4)a1[1] * 0x100;
  ((int4 *)a0)[0x3d8] = (uint4)a1[2] + (uint4)a1[3] * 0x100;
  ((int4 *)a0)[0x3d9] = (uint4)a1[4] + (uint4)a1[5] * 0x100;
  ((int4 *)a0)[0x3da] = (uint4)a1[6] + (uint4)a1[7] * 0x100;
  return;
}


// Function: CCanZTClound100::DealBmsData2 @ 0x1334bc
void CCanZTClound100::DealBmsData2(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x3db] = 1;
  ((unsigned int *)a0)[0x3dc] = 1;
  ((int4 *)a0)[0x3dd] = (uint4)*a1 + (uint4)a1[1] * 0x100;
  ((int4 *)a0)[0x3de] = (uint4)a1[2] + (uint4)a1[3] * 0x100;
  ((int4 *)a0)[0x3df] = (uint4)a1[4] + (uint4)a1[5] * 0x100;
  ((int4 *)a0)[0x3e0] = (int4)(char)a1[6];
  ((int4 *)a0)[0x3e1] = (int4)(char)a1[7];
  return;
}


// Function: CCanZTClound100::DealBmsDrvData1 @ 0x1334fc
void CCanZTClound100::DealBmsDrvData1(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x3f2] = 1;
  ((unsigned int *)a0)[0x3f3] = 1;
  ((int4 *)a0)[0x3f4] = (uint4)*a1 + (uint4)a1[1] * 0x100;
  ((int4 *)a0)[0x3f5] = (uint4)a1[2] + (uint4)a1[3] * 0x100;
  ((int4 *)a0)[0x3f6] = (uint4)a1[4] + (uint4)a1[5] * 0x100;
  ((uint4 *)a0)[0x3f7] = (uint4)a1[6];
  ((uint4 *)a0)[0x3f8] = (uint4)a1[7];
  return;
}


// Function: CCanZTClound100::DealBmsDrvData2 @ 0x133538
void CCanZTClound100::DealBmsDrvData2(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x3f9] = 1;
  ((unsigned int *)a0)[0x3fa] = 1;
  ((int4 *)a0)[0x3fb] = (uint4)*a1 + (uint4)a1[1] * 0x100;
  ((uint4 *)a0)[0x3fc] = (uint4)a1[2];
  ((int4 *)a0)[0x3fd] = (uint4)a1[3] + (uint4)a1[4] * 0x100;
  ((uint4 *)a0)[0x3fe] = (uint4)a1[5];
  ((uint4 *)a0)[0x3ff] = (uint4)a1[6];
  return;
}


// Function: CCanZTClound100::DealBmsDrvData3 @ 0x13356e
void CCanZTClound100::DealBmsDrvData3(int4 a0,char *a1)
{
  *(unsigned int *)(a0 + 0x1000) = 1;
  *(unsigned int *)(a0 + 0x1004) = 1;
  *(int4 *)(a0 + 0x1008) = (int4)*a1;
  *(uint4 *)(a0 + 0x100c) = (uint4)(uint1)a1[1];
  *(int4 *)(a0 + 0x1010) = (int4)a1[2];
  *(uint4 *)(a0 + 0x1014) = (uint4)(uint1)a1[3];
  return;
}


// Function: CCanZTClound100::DealBmsCar @ 0x13358e
void CCanZTClound100::DealBmsCar(int4 a0)
{
  *(unsigned int *)(a0 + 0x1018) = 1;
  *(unsigned int *)(a0 + 0x101c) = 1;
  return;
}


// Function: CCanZTClound100::DealBmsQuick @ 0x13359a
void CCanZTClound100::DealBmsQuick(int4 a0)
{
  *(unsigned int *)(a0 + 0x1054) = 1;
  *(unsigned int *)(a0 + 0x1058) = 1;
  return;
}


// Function: CCanZTClound100::DealCarQuick @ 0x1335a6
void CCanZTClound100::DealCarQuick(int4 a0,uint1 *a1) // return-dupe
{
  uint1 v1;
  int4 v2; // r5
  int4 v3; // r6
  int4 v4; // r7
  uint4 v5; // r12
  
  *(unsigned int *)(a0 + 0x1090) = 1;
  *(unsigned int *)(a0 + 0x1094) = 1;
  *(uint4 *)(a0 + 0x1098) = (uint4)a1[1] + (uint4)*a1 * 0x100;
  *(uint4 *)(a0 + 0x109c) = (uint4)a1[3] + (uint4)a1[2] * 0x100;
  *(uint1 **)(a0 + 0x10f0) = &a1[4];
  v4 = -((int4)((uint4)a1[4] << 0x1b) >> 0x1f);
  *(int4 *)(a0 + 0x10a0) = v4;
  v5 = (a1[4] & 0xf) >> 3;
  *(uint4 *)(a0 + 0x10a4) = v5;
  v2 = -((int4)((uint4)a1[4] << 0x1d) >> 0x1f);
  *(int4 *)(a0 + 0x10a8) = v2;
  v3 = -((int4)((uint4)a1[4] << 0x1e) >> 0x1f);
  *(int4 *)(a0 + 0x10ac) = v3;
  v1 = a1[4];
  *(uint4 *)(a0 + 0x10b0) = v1 & 1;
  *(unsigned int *)(a0 + 0x10d0) = 1;
  *(unsigned int *)(a0 + 0x10e4) = 0;
  *(unsigned int *)(a0 + 0x10d4) = 1;
  *(uint4 *)(a0 + 0x10ec) = v5 ^ 1;
  if (v4)
    *(unsigned int *)(a0 + 0x10e4) = 1;
  if (v3)
    *(int4 *)(a0 + 0x10e4) = *(int4 *)(a0 + 0x10e4) + 1;
  if (v2)
    *(int4 *)(a0 + 0x10e4) = *(int4 *)(a0 + 0x10e4) + 1;
  if (!(v1 & 1))
    return;
  *(int4 *)(a0 + 0x10e4) = *(int4 *)(a0 + 0x10e4) + 1;
  return;
}


// Function: CCanZTClound100::DealEPS @ 0x133630
void CCanZTClound100::DealEPS(int4 a0)
{
  *(unsigned int *)(a0 + 0x10b4) = 1;
  *(unsigned int *)(a0 + 0x10b8) = 1;
  return;
}


// Function: CCanZTClound100::Get2BitData @ 0x13363c
void CCanZTClound100::Get2BitData(unsigned int a0,uint4 *a1,uint4 a2,uint4 a3) // return-dupe
{
  if (a3 < (a2 & 3))
    return;
  *a1 = a2 & 3;
  return;
}


// Function: CCanZTClound100::DealCarCharge @ 0x133648
void CCanZTClound100::DealCarCharge(int4 a0,uint1 *a1) // return-dupe
{
  *(unsigned int *)(a0 + 0x1068) = 1;
  *(unsigned int *)(a0 + 0x106c) = 1;
  _ZN15CCanZTClound10011Get2BitDataERihh(a0,a0 + 0x1070,*a1 >> 6,1);
  _ZN15CCanZTClound10011Get2BitDataERihh(a0,a0 + 0x1074,*a1 >> 4,1);
  _ZN15CCanZTClound10011Get2BitDataERihh(a0,a0 + 0x1078,*a1 >> 2,1);
  _ZN15CCanZTClound10011Get2BitDataERihh(a0,a0 + 0x107c,*a1,1);
  _ZN15CCanZTClound10011Get2BitDataERihh(a0,a0 + 0x1080,a1[1],1);
  *(uint4 *)(a0 + 0x1084) = (uint4)a1[2] + (uint4)a1[3] * 0x100;
  *(uint4 *)(a0 + 0x1088) = (uint4)a1[4] + (uint4)a1[5] * 0x100;
  *(uint4 *)(a0 + 0x108c) = (uint4)a1[6];
  *(unsigned int *)(a0 + 0x10d0) = 1;
  *(unsigned int *)(a0 + 0x10d4) = 1;
  *(unsigned int *)(a0 + 0x10e0) = 0;
  if (*(int4 *)(a0 + 0x1070))
    *(unsigned int *)(a0 + 0x10e0) = 1;
  if (*(int4 *)(a0 + 0x1074))
    *(int4 *)(a0 + 0x10e0) = *(int4 *)(a0 + 0x10e0) + 1;
  if (*(int4 *)(a0 + 0x1078))
    *(int4 *)(a0 + 0x10e0) = *(int4 *)(a0 + 0x10e0) + 1;
  if (!*(int4 *)(a0 + 0x107c))
    return;
  *(int4 *)(a0 + 0x10e0) = *(int4 *)(a0 + 0x10e0) + 1;
  return;
}


// Function: CCanZTClound100::DealBmsCharge @ 0x133710
void CCanZTClound100::DealBmsCharge(int4 a0,char *a1,unsigned int a2,unsigned int a3)
{
  int4 v1; // r3
  
  *(unsigned int *)(a0 + 0x1040) = 1;
  *(unsigned int *)(a0 + 0x1044) = 1;
  _ZN15CCanZTClound10011Get2BitDataERihh(a0,a0 + 0x1048,(uint1)*a1,1,a3);
  *(uint4 *)(a0 + 0x104c) = (uint4)(uint1)a1[1] + (uint4)(uint1)a1[2] * 0x100;
  *(uint4 *)(a0 + 0x1050) = (uint4)(uint1)a1[3] + (uint4)(uint1)a1[4] * 0x100;
  *(unsigned int *)(a0 + 0x10d0) = 1;
  *(unsigned int *)(a0 + 0x10d4) = 1;
  v1 = 1 - *(uint4 *)(a0 + 0x1048);
  if (2 <= *(uint4 *)(a0 + 0x1048))
    v1 = 0;
  *(int4 *)(a0 + 0x10e8) = v1;
  return;
}


// Function: CCanZTClound100::DealBmsDrvSta @ 0x133756
void CCanZTClound100::DealBmsDrvSta(void *a0,uint1 *a1,unsigned int a2,unsigned int a3) // return-dupe
{
  ((unsigned int *)a0)[0x3e2] = 1;
  ((unsigned int *)a0)[0x3e3] = 1;
  _ZN15CCanZTClound10011Get2BitDataERihh(a0,(int4)a0 + 0xf90,*a1 >> 6,3,a3);
  _ZN15CCanZTClound10011Get2BitDataERihh(a0,(int4)a0 + 0xf94,*a1 >> 4,2);
  _ZN15CCanZTClound10011Get2BitDataERihh(a0,(int4)a0 + 0xf98,*a1 >> 2,2);
  _ZN15CCanZTClound10011Get2BitDataERihh(a0,(int4)a0 + 0xf9c,*a1,1);
  _ZN15CCanZTClound10011Get2BitDataERihh(a0,(int4)a0 + 4000,a1[1] >> 6,1);
  _ZN15CCanZTClound10011Get2BitDataERihh(a0,(int4)a0 + 0xfa4,a1[1] >> 4,3);
  _ZN15CCanZTClound10011Get2BitDataERihh(a0,(int4)a0 + 0xfa8,a1[1] >> 2,1);
  _ZN15CCanZTClound10011Get2BitDataERihh(a0,(int4)a0 + 0xfac,a1[2] >> 6,2);
  _ZN15CCanZTClound10011Get2BitDataERihh(a0,(int4)a0 + 0xfb0,a1[2] >> 4,1);
  _ZN15CCanZTClound10011Get2BitDataERihh(a0,(int4)a0 + 0xfb4,a1[2] >> 2,1);
  _ZN15CCanZTClound10011Get2BitDataERihh(a0,(int4)a0 + 0xfb8,a1[2],1);
  _ZN15CCanZTClound10011Get2BitDataERihh(a0,(int4)a0 + 0xfbc,a1[3] >> 4,2);
  _ZN15CCanZTClound10011Get2BitDataERihh(a0,(int4)a0 + 0xfc0,a1[3] >> 2,1);
  _ZN15CCanZTClound10011Get2BitDataERihh(a0,(int4)a0 + 0xfc4,a1[3],1);
  ((unsigned int *)a0)[0x434] = 1;
  ((unsigned int *)a0)[0x435] = 1;
  ((unsigned int *)a0)[0x437] = 0;
  if (((int4 *)a0)[0x3e4])
    ((unsigned int *)a0)[0x437] = 1;
  if (((int4 *)a0)[0x3e5])
    ((int4 *)a0)[0x437] = ((int4 *)a0)[0x437] + 1;
  if (((int4 *)a0)[0x3e6])
    ((int4 *)a0)[0x437] = ((int4 *)a0)[0x437] + 1;
  if (((int4 *)a0)[999])
    ((int4 *)a0)[0x437] = ((int4 *)a0)[0x437] + 1;
  if (((int4 *)a0)[1000])
    ((int4 *)a0)[0x437] = ((int4 *)a0)[0x437] + 1;
  if (((int4 *)a0)[0x3e9])
    ((int4 *)a0)[0x437] = ((int4 *)a0)[0x437] + 1;
  if (((int4 *)a0)[0x3ea])
    ((int4 *)a0)[0x437] = ((int4 *)a0)[0x437] + 1;
  if (((int4 *)a0)[0x3eb])
    ((int4 *)a0)[0x437] = ((int4 *)a0)[0x437] + 1;
  if (((int4 *)a0)[0x3ec])
    ((int4 *)a0)[0x437] = ((int4 *)a0)[0x437] + 1;
  if (((int4 *)a0)[0x3ed])
    ((int4 *)a0)[0x437] = ((int4 *)a0)[0x437] + 1;
  if (((int4 *)a0)[0x3ee])
    ((int4 *)a0)[0x437] = ((int4 *)a0)[0x437] + 1;
  if (((int4 *)a0)[0x3ef])
    ((int4 *)a0)[0x437] = ((int4 *)a0)[0x437] + 1;
  if (((int4 *)a0)[0x3f0])
    ((int4 *)a0)[0x437] = ((int4 *)a0)[0x437] + 1;
  if (!((int4 *)a0)[0x3f1])
    return;
  ((int4 *)a0)[0x437] = ((int4 *)a0)[0x437] + 1;
  return;
}


// Function: CCanZTClound100::DealBmsSta @ 0x133928
void CCanZTClound100::DealBmsSta(void *a0,char *a1,unsigned int a2,unsigned int a3) // return-dupe
{
  ((unsigned int *)a0)[0x3c6] = 1;
  ((unsigned int *)a0)[0x3c7] = 1;
  _ZN15CCanZTClound10011Get2BitDataERihh(a0,(int4)a0 + 0xf20,(uint1)*a1,1,a3);
  _ZN15CCanZTClound10011Get2BitDataERihh(a0,(int4)a0 + 0xf24,(uint1)a1[1] >> 6,2);
  _ZN15CCanZTClound10011Get2BitDataERihh(a0,(int4)a0 + 0xf28,(uint1)a1[1] >> 4,1);
  _ZN15CCanZTClound10011Get2BitDataERihh(a0,(int4)a0 + 0xf2c,(uint1)a1[1] >> 2,1);
  _ZN15CCanZTClound10011Get2BitDataERihh(a0,(int4)a0 + 0xf30,(uint1)a1[1],1);
  _ZN15CCanZTClound10011Get2BitDataERihh(a0,(int4)a0 + 0xf34,(uint1)a1[2] >> 6,1);
  _ZN15CCanZTClound10011Get2BitDataERihh(a0,(int4)a0 + 0xf38,(uint1)a1[2] >> 4,1);
  _ZN15CCanZTClound10011Get2BitDataERihh(a0,(int4)a0 + 0xf3c,(uint1)a1[2] >> 2,1);
  _ZN15CCanZTClound10011Get2BitDataERihh(a0,(int4)a0 + 0xf40,(uint1)a1[2],1);
  _ZN15CCanZTClound10011Get2BitDataERihh(a0,(int4)a0 + 0xf44,(uint1)a1[3],2);
  _ZN15CCanZTClound10011Get2BitDataERihh(a0,(int4)a0 + 0xf48,(uint1)a1[5] >> 4,2);
  _ZN15CCanZTClound10011Get2BitDataERihh(a0,(int4)a0 + 0xf4c,(uint1)a1[5] >> 2,2);
  _ZN15CCanZTClound10011Get2BitDataERihh(a0,(int4)a0 + 0xf50,(uint1)a1[5],2);
  ((unsigned int *)a0)[0x434] = 1;
  ((unsigned int *)a0)[0x435] = 1;
  ((unsigned int *)a0)[0x436] = 0;
  if (((int4 *)a0)[0x3c9])
    ((unsigned int *)a0)[0x436] = 1;
  if (((int4 *)a0)[0x3ca])
    ((int4 *)a0)[0x436] = ((int4 *)a0)[0x436] + 1;
  if (((int4 *)a0)[0x3cb])
    ((int4 *)a0)[0x436] = ((int4 *)a0)[0x436] + 1;
  if (((int4 *)a0)[0x3cc])
    ((int4 *)a0)[0x436] = ((int4 *)a0)[0x436] + 1;
  if (((int4 *)a0)[0x3ce])
    ((int4 *)a0)[0x436] = ((int4 *)a0)[0x436] + 1;
  if (((int4 *)a0)[0x3cf])
    ((int4 *)a0)[0x436] = ((int4 *)a0)[0x436] + 1;
  if (((int4 *)a0)[0x3d0])
    ((int4 *)a0)[0x436] = ((int4 *)a0)[0x436] + 1;
  if (!((int4 *)a0)[0x3d1])
    return;
  ((int4 *)a0)[0x436] = ((int4 *)a0)[0x436] + 1;
  return;
}


// Function: CCanZTClound100::HandleCanCmd @ 0x133a82
unsigned int CCanZTClound100::HandleCanCmd(int4 a0,void *a1) // return-dupe x13
{
  int4 v1; // r1
  int4 v2; // r3
  
  v1 = (int4)a1 + 3;
  *(int4 *)(a0 + 0x10f0) = v1;
  v2 = (uint4)((uint1 *)a1)[1] - 0x40;
  switch(((uint1 *)a1)[1]) {
    case 0x40:
      _ZN15CCanZTClound10010DealBmsStaEPh(a0,v1,v2);
      return 0;
    case 0x41:
      _ZN15CCanZTClound10012DealBmsData1EPh(a0,v1);
      return 0;
    case 0x42:
      _ZN15CCanZTClound10012DealBmsData2EPh(a0,v1);
      return 0;
    case 0x43:
      _ZN15CCanZTClound10013DealBmsDrvStaEPh(a0,v1,v2);
      return 0;
    case 0x44:
      _ZN15CCanZTClound10015DealBmsDrvData1EPh(a0,v1);
      return 0;
    case 0x45:
      _ZN15CCanZTClound10015DealBmsDrvData2EPh(a0,v1);
      return 0;
    case 0x46:
      _ZN15CCanZTClound10015DealBmsDrvData3EPh(a0,v1);
      return 0;
    case 0x47:
      _ZN15CCanZTClound10010DealBmsCarEPh(a0);
      return 0;
    case 0x48:
      _ZN15CCanZTClound10013DealBmsChargeEPh(a0,v1,v2);
      return 0;
    case 0x49:
      _ZN15CCanZTClound10012DealBmsQuickEPh(a0);
      return 0;
    case 0x4a:
      _ZN15CCanZTClound10013DealCarChargeEPh(a0,v1);
      return 0;
    case 0x4b:
      _ZN15CCanZTClound10012DealCarQuickEPh(a0,v1);
      return 0;
    case 0x4c:
      _ZN15CCanZTClound1007DealEPSEPh(a0);
      return 0;
    default:
      return 0;
    
  }
}

