// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanFordEscortLy::CCanFordEscortLy @ 0x1a8554
unsigned int * CCanFordEscortLy::CCanFordEscortLy(unsigned int *a0)
{
  _ZN12CCanType2E_SC2Ev(a0);
  *a0 = 0x24e390;
  _ZN4CCan10SetCanTypeEj(a0,0xfd);
  a0[0x10b] = 1;
  *(char *)&a0[0x3c7] = 0;
  return a0;
}


// Function: CCanFordEscortLy::SendSourceInfo @ 0x1a849e
unsigned int CCanFordEscortLy::SendSourceInfo(void)
{
  return 0;
}


// Function: CCanFordEscortLy::Stop @ 0x1a84a2
unsigned int CCanFordEscortLy::Stop(void)
{
  _ZN4CCan10DisconnectEv();
  return 0;
}


// Function: CCanFordEscortLy::Start @ 0x1a84ac
unsigned int CCanFordEscortLy::Start(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  int4 *v1;
  int4 v2; // r4
  
  v2 = 10;
  (**(code **)(*a0 + 0x18))();
  _Z5Sleepi(10);
  (**(code **)(*a0 + 0x18))(a0);
  _Z5Sleepi(10);
  v1 = a0;
  do {
    ((char *)v1)[0xf1d] = 0;
    ((char *)v1)[0xf1e] = 0;
    v1 = (int4 *)((int4)v1 + 2);
    v2 -= 1;
  } while (v2);
  ((char *)a0)[0xf1d] = 0x17;
  ((char *)a0)[0xf1f] = 0x19;
  ((char *)a0)[0xf1e] = 5;
  *(char *)&a0[0x3c8] = 5;
  ((char *)a0)[0xf21] = 0x1a;
  ((char *)a0)[0xf22] = 5;
  ((char *)a0)[0xf23] = 0x24;
  *(char *)&a0[0x3c9] = 5;
  ((char *)a0)[0xf25] = 0x16;
  ((char *)a0)[0xf26] = 5;
  _Z18Can_SendConfigDataPhi((int4)a0 + 0xf1d,10,0x16,5,a3);
  return 0;
}


// Function: CCanFordEscortLy::~CCanFordEscortLy @ 0x1a8524
unsigned int * CCanFordEscortLy::~CCanFordEscortLy(unsigned int *a0)
{
  *a0 = 0x24e390;
  _ZN12CCanType2E_SD2Ev(a0);
  return a0;
}


// Function: CCanFordEscortLy::~CCanFordEscortLy @ 0x1a8540
unsigned int CCanFordEscortLy::~CCanFordEscortLy(unsigned int a0)
{
  _ZN16CCanFordEscortLyD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanFordEscortLy::DealBaseInfo @ 0x1a8584
void CCanFordEscortLy::DealBaseInfo(void *a0,uint1 *a1,unsigned int a2,unsigned int a3)
{
  uint1 v1;
  uint1 v2;
  uint1 v3; // r3
  
  ((char *)a0)[0x438] = 1;
  ((char *)a0)[0x439] = 1;
  v2 = ((uint1 *)a0)[0xf1c];
  ((uint1 *)a0)[0x43b] = *a1 >> 7;
  ((uint1 *)a0)[0x43a] = (uint1)(((uint4)*a1 << 0x19) >> 0x1f);
  ((uint1 *)a0)[0x43d] = (uint1)(((uint4)*a1 << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0x43c] = (uint1)(((uint4)*a1 << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0x43e] = (uint1)(((uint4)*a1 << 0x1c) >> 0x1f);
  v1 = *a1;
  v3 = v1 & 0xf8;
  if ((v2 != v3) && (((uint1 *)a0)[0xf1c] = v3, v1 & 0xf8))
    _ZN4CCan7GotoWinEi(a0,0x80,v2,v3,a3);
  ((unsigned int *)a0)[5] = 1;
  ((unsigned int *)a0)[6] = 1;
  ((uint4 *)a0)[0x1f] = (uint4)a1[1];
  return;
}


// Function: CCanFordEscortLy::DealEPS @ 0x1a85ec
void CCanFordEscortLy::DealEPS(void *a0,uint1 *a1) // return-dupe
{
  uint1 v1;
  unsigned short v2; // r3
  int2 v3; // r3
  
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(a0,a1);
  memcpy((void *)((int4)a0 + 0x442),a1,2);
  v1 = *a1;
  ((uint2 *)a0)[0x221] = (uint2)v1;
  if (0x80 <= v1)
    ((int2 *)a0)[0x221] = 0x80 - (uint2)v1;
  if (0x2e <= ((int2 *)a0)[0x221]) // branch-flip
    v2 = 0x2d;
  else {
    if (-0x2d <= ((int2 *)a0)[0x221]) goto label_1a8638;
    v2 = 0xffd3;
  }
  ((unsigned short *)a0)[0x221] = v2;
label_1a8638:
  v3 = ((int2 *)a0)[0x221] * 0x18;
  ((int2 *)a0)[0x221] = v3;
  if (v3 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v3;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanFordEscortLy::DealSpeed @ 0x1a865a
void CCanFordEscortLy::DealSpeed(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[5] = 1;
  ((unsigned int *)a0)[6] = 1;
  ((int4 *)a0)[10] = (uint4)*a1 + (uint4)a1[1] * 0x100;
  ((uint4 *)a0)[9] = (uint4)a1[2];
  return;
}


// Function: CCanFordEscortLy::DealRpm @ 0x1a8670
void CCanFordEscortLy::DealRpm(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[5] = 1;
  ((unsigned int *)a0)[6] = 1;
  ((int4 *)a0)[0xb] = (uint4)*a1 + (uint4)a1[1] * 0x100;
  return;
}


// Function: CCanFordEscortLy::DealDistance @ 0x1a8682
void CCanFordEscortLy::DealDistance(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[5] = 1;
  ((unsigned int *)a0)[6] = 1;
  ((int4 *)a0)[0x16] = (uint4)*a1 + ((uint4)a1[1] + (uint4)a1[2] * 0x100) * 0x100;
  ((uint4 *)a0)[0x17] = (uint4)a1[3];
  return;
}


// Function: CCanFordEscortLy::DealLifeBelt @ 0x1a86a0
void CCanFordEscortLy::DealLifeBelt(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[5] = 1;
  ((unsigned int *)a0)[6] = 1;
  ((uint4 *)a0)[0x1b] = (uint4)*a1;
  return;
}


// Function: CCanFordEscortLy::DealDwInfo @ 0x1a86ac
void CCanFordEscortLy::DealDwInfo(void *a0,char *a1) // ternary
{
  char v1;
  unsigned int v2; // r3
  
  ((unsigned int *)a0)[5] = 1;
  ((unsigned int *)a0)[6] = 1;
  v1 = *a1;
  if (v1 == '\x11') {
    ((unsigned int *)a0)[0x20] = 1;
    return;
  }
  if (v1 != '\x12') { // branch-flip
    v2 = (v1 != '\x13') ? 0 : 5; // branch-flip
  }
  else {
    v2 = 4;
  }
  ((unsigned int *)a0)[0x20] = v2;
  return;
}


// Function: CCanFordEscortLy::DealWaterTempInfo @ 0x1a86d6
void CCanFordEscortLy::DealWaterTempInfo(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[5] = 1;
  ((unsigned int *)a0)[6] = 1;
  ((uint4 *)a0)[0xc] = (uint4)*a1;
  return;
}


// Function: CCanFordEscortLy::DealOilInfo @ 0x1a86e2
void CCanFordEscortLy::DealOilInfo(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[5] = 1;
  ((unsigned int *)a0)[6] = 1;
  ((int4 *)a0)[0x2a] = (uint4)*a1 + (uint4)a1[1] * 0x100;
  return;
}


// Function: CCanFordEscortLy::HandleCanCmd @ 0x1a86f6
unsigned int CCanFordEscortLy::HandleCanCmd(void *a0,void *a1) // return-dupe x10
{
  int4 v1; // r1
  
  v1 = (int4)a1 + 3;
  ((uint4 *)a0)[0x3bf] = (uint4)((uint1 *)a1)[2];
  switch(((char *)a1)[1]) {
    case 0x16:
      _ZN16CCanFordEscortLy9DealSpeedEPh(a0,v1);
      return 0;
    case 0x17:
      _ZN16CCanFordEscortLy7DealRpmEPh(a0,v1);
      return 0;
    case 0x18:
      _ZN16CCanFordEscortLy12DealDistanceEPh(a0,v1);
      return 0;
    case 0x19:
      _ZN16CCanFordEscortLy12DealLifeBeltEPh(a0,v1);
      return 0;
    case 0x1a:
      _ZN16CCanFordEscortLy7DealEPSEPh();
      return 0;
    case 0x1b:
      _ZN16CCanFordEscortLy10DealDwInfoEPh(a0,v1);
      return 0;
    case 0x1c:
      _ZN16CCanFordEscortLy17DealWaterTempInfoEPh(a0,v1);
      return 0;
    case 0x1d:
      _ZN16CCanFordEscortLy11DealOilInfoEPh(a0,v1);
      return 0;
    default:
      return 0;
    case 0x24:
      _ZN16CCanFordEscortLy12DealBaseInfoEPh(a0,v1);
      return 0;
    
  }
}

