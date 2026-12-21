// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanBMW_X1::CCanBMW_X1 @ 0x14ef98
unsigned int * CCanBMW_X1::CCanBMW_X1(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x24a660;
  _ZN4CCan10SetCanTypeEj(a0,0x55);
  a0[0x109] = 1;
  a0[0x108] = 1;
  a0[0x10b] = 1;
  memset(&a0[0x3c6],0,8);
  memset(&a0[0x3c8],0,0xc);
  memset((void *)((int4)a0 + 0xf32),0,8);
  memset(&a0[0x3cb],0,5);
  ((char *)a0)[0xf31] = 0;
  return a0;
}


// Function: CCanBMW_X1::Start @ 0x14ef52
unsigned int CCanBMW_X1::Start(int4 *a0)
{
  (**(code **)(*a0 + 0x18))();
  return 0;
}


// Function: CCanBMW_X1::Stop @ 0x14ef5e
unsigned int CCanBMW_X1::Stop(void)
{
  return 0;
}


// Function: CCanBMW_X1::SendSourceInfo @ 0x14ef62
unsigned int CCanBMW_X1::SendSourceInfo(void)
{
  return 0;
}


// Function: CCanBMW_X1::~CCanBMW_X1 @ 0x14ef68
unsigned int * CCanBMW_X1::~CCanBMW_X1(unsigned int *a0)
{
  *a0 = 0x24a660;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanBMW_X1::~CCanBMW_X1 @ 0x14ef84
unsigned int CCanBMW_X1::~CCanBMW_X1(unsigned int a0)
{
  _ZN10CCanBMW_X1D2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanBMW_X1::DealKey @ 0x14f004
void CCanBMW_X1::DealKey(unsigned int a0,int4 a1,int4 a2)
{
  unsigned int v1; // r1
  uint4 v2; // r3
  
  if (a2 != 1) {
    _ZN4CCan10DealVolKeyEiiii(a0,1,2,a1,a2 == 2,a1,a2);
    return;
  }
  v1 = 0;
  v2 = a1 - 1U & 0xff;
  if (v2 <= 9)
    v1 = *(unsigned int *)(v2 * 4 + 0x2422d0);
  _ZN4CCan15HandleKeyDirectEi(a0,v1); // tail-call
  return;
}


// Function: CCanBMW_X1::DealPCInfo @ 0x14f044
void CCanBMW_X1::DealPCInfo(void *a0,uint1 *a1)
{
  ((char *)a0)[0xf18] = 1;
  ((char *)a0)[0xf19] = 1;
  ((int2 *)a0)[0x78d] = (uint2)a1[1] + (uint2)*a1 * 0x100;
  ((int2 *)a0)[0x78e] = (uint2)a1[3] + (uint2)a1[2] * 0x100;
  ((int2 *)a0)[0x78f] = (uint2)a1[5] + (uint2)a1[4] * 0x100;
  return;
}


// Function: CCanBMW_X1::DealCarInfo @ 0x14f074
void CCanBMW_X1::DealCarInfo(void *a0,void *a1) // return-dupe
{
  uint1 v1;
  uint4 v2; // r3
  
  ((char *)a0)[0xf20] = 1;
  ((char *)a0)[0xf21] = 1;
  ((uint2 *)a0)[0x791] = (uint2)((uint1 *)a1)[1];
  ((uint2 *)a0)[0x792] = (uint2)((uint1 *)a1)[2];
  ((uint2 *)a0)[0x795] = (uint2)((uint1 *)a1)[3];
  ((uint2 *)a0)[0x794] = (uint2)((uint1 *)a1)[4];
  ((uint2 *)a0)[0x793] = (uint2)((uint1 *)a1)[5];
  v1 = ((uint1 *)a1)[7];
  v2 = v1 & 0xf8;
  if (((uint1 *)a0)[0xf31] == v2)
    return;
  ((char *)a0)[0x438] = 1;
  ((char *)a0)[0x439] = 1;
  ((uint1 *)a0)[0xf31] = (uint1)v2;
  ((uint1 *)a0)[0x43a] = (uint1)v2 >> 7;
  ((uint1 *)a0)[0x43b] = (uint1)((v2 << 0x19) >> 0x1f);
  ((uint1 *)a0)[0x43c] = (uint1)((v2 << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0x43d] = (uint1)((v2 << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0x43e] = (uint1)((v2 << 0x1c) >> 0x1f);
  if (!(v1 & 0xf8))
    return;
  _ZN4CCan10HandleDoorEv(a0); // tail-call
  return;
}


// Function: CCanBMW_X1::Temp2Str @ 0x14f0e8
unsigned int CCanBMW_X1::Temp2Str(void *a0,int4 a1,unsigned int a2,unsigned int a3)
{
  char *v1; // r0
  char *v2; // r1
  int4 v3; // r2
  float8 v4; // d7
  
  if (a1) { // branch-flip
    v1 = &((char *)a0)[0x1fc];
    v3 = ((int4 *)a0)[0x77];
  }
  else {
    v3 = ((int4 *)a0)[0x78];
    v1 = &((char *)a0)[0x204];
  }
  if (v3) { // branch-flip
    if (v3 != 0x1f) { // branch-flip
      if (v3 <= 0x11) {
        v4 = (float8)(int8)(v3 + -1) * 0.5 + 18.0;
        sprintf(v1,"%.2f℃",SUB84(v4,0),(int4)(((union { double from; unsigned long long to; }){ .from = v4 }).to >> 0x20),a3);
        return 0;
      }
      v2 = "--";
    }
    else {
      v2 = "HI";
    }
  }
  else {
    v2 = "LO";
  }
  strcpy(v1,v2);
  return 0;
}


// Function: CCanBMW_X1::DealACInfo @ 0x14f158
void CCanBMW_X1::DealACInfo(void *a0,uint1 *a1) // return-dupe x2, ternary
{
  uint1 v1;
  uint1 v2;
  uint1 v3;
  int2 v4; // r3
  unsigned int v5; // r3
  
  memset((void *)((int4)a0 + 0x184),0,0x158);
  ((unsigned int *)a0)[0x61] = 1;
  ((uint4 *)a0)[0x62] = (uint4)(*a1 >> 7);
  ((uint4 *)a0)[99] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[100] = (*a1 & 0x3f) >> 5;
  if (*a1 & 0x10) // branch-flip
    v5 = 3;
  else {
    v5 = (*a1 & 8) ? 1 : 0; // branch-flip
  }
  ((unsigned int *)a0)[0x66] = v5;
  ((uint4 *)a0)[0x67] = (*a1 & 7) >> 2;
  ((uint4 *)a0)[0x68] = (*a1 & 3) >> 1;
  ((uint4 *)a0)[0x69] = *a1 & 1;
  ((uint4 *)a0)[0x72] = (uint4)(a1[1] >> 7);
  ((uint4 *)a0)[0x73] = (a1[1] & 0x7f) >> 6;
  ((uint4 *)a0)[0x74] = (a1[1] & 0x3f) >> 5;
  ((uint4 *)a0)[0x75] = a1[1] & 7;
  ((uint4 *)a0)[0x77] = (uint4)a1[2];
  ((uint4 *)a0)[0x78] = (uint4)a1[3];
  ((uint4 *)a0)[0x65] = (uint4)(a1[4] >> 7);
  v1 = a1[4];
  ((uint4 *)a0)[0x79] = (v1 & 0x3f) >> 4;
  v2 = a1[4];
  ((char *)a0)[0xf2c] = 1;
  ((char *)a0)[0xf2d] = 1;
  ((uint4 *)a0)[0x7a] = v2 & 3;
  v3 = a1[4];
  ((uint1 *)a0)[0xf2e] = (uint1)(((uint4)v1 << 0x1a) >> 0x1e);
  ((char *)a0)[0xf2f] = (char)(v2 & 3);
  ((uint1 *)a0)[0xf30] = (uint1)(((uint4)v3 << 0x1c) >> 0x1f);
  *a1 = *a1 & 0x7f;
  a1[4] = a1[4] & 0xb3;
  _ZN10CCanBMW_X18Temp2StrEi(a0);
  _ZN10CCanBMW_X18Temp2StrEi(a0,0);
  if (memcmp((void *)((int4)a0 + 0xf32),a1,5))
    memcpy((void *)((int4)a0 + 0xf32),a1,5);
  memset((void *)((int4)a0 + 0x440),0,0x10);
  if (0x3d <= a1[6])
    return;
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv();
  v4 = (0x1e - (uint2)a1[6]) * 0x24;
  ((int2 *)a0)[0x221] = v4;
  if (v4 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v4;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanBMW_X1::DealRadar @ 0x14f2b2
void CCanBMW_X1::DealRadar(void *a0,uint1 *a1)
{
  unsigned long long v1;
  
  ((unsigned int *)a0)[0xbf] = 1;
  ((unsigned int *)a0)[0xbe] = 1;
  ((uint4 *)a0)[0xc0] = (uint4)*a1;
  ((uint4 *)a0)[0xc1] = (uint4)a1[1];
  ((uint4 *)a0)[0xc2] = (uint4)a1[2];
  ((uint4 *)a0)[0xc3] = (uint4)a1[3];
  v1 = _Z12GetTickCountv(a0,a1);
  ((unsigned int *)a0)[0xb8] = 1;
  ((unsigned int *)a0)[0xb7] = 1;
  ((unsigned int *)a0)[0xc4] = (int4)v1;
  ((uint4 *)a0)[0xb9] = (uint4)a1[4];
  ((uint4 *)a0)[0xba] = (uint4)a1[5];
  ((uint4 *)a0)[0xbb] = (uint4)a1[6];
  ((uint4 *)a0)[0xbc] = (uint4)a1[7];
  ((unsigned int *)a0)[0xbd] = _Z12GetTickCountv((int4)v1,(int4)((uint8)v1 >> 0x20));
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanBMW_X1::HandleCanCmd @ 0x14f316
unsigned int CCanBMW_X1::HandleCanCmd(unsigned int a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x5
{
  int4 v1; // r1
  
  v1 = (int4)a1 + 3;
  switch(((uint1 *)a1)[1]) {
    case 0x20:
      _ZN10CCanBMW_X17DealKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
      return 0;
    case 0x21:
      _ZN10CCanBMW_X110DealPCInfoEPh(a0,v1);
      return 0;
    case 0x22:
      _ZN10CCanBMW_X111DealCarInfoEPh(a0,v1);
      return 0;
    case 0x23:
      _ZN10CCanBMW_X110DealACInfoEPh(a0,v1);
      return 0;
    case 0x24:
      _ZN10CCanBMW_X19DealRadarEPh(a0,v1,(uint4)((uint1 *)a1)[1] - 0x20,a1,a3);
      return 0;
    default:
      return 0;
    
  }
}


// Function: CCanBMW_X1::CarSet @ 0x14f354
void CCanBMW_X1::CarSet(int4 *a0,uint1 a1)
{
  int4 *v1;
  uint4 v2 [4]; // stack - 0x1c
  
  v1 = dat_252818;
  v2[2] = *dat_252818;
  v2[1] = 0;
  v2[0] = (uint4)a1;
  (**(code **)(*a0 + 0x2c))(a0,0x85,v2,7);
  if (v2[2] != *v1)
    __stack_chk_fail(); // no-return
  return;
}


// Function: CCanBMW_X1::SendKey @ 0x14f38c
void CCanBMW_X1::SendKey(int4 *a0,unsigned int a1)
{
  int4 *v1;
  uint1 v2; // r3
  uint4 v3 [4]; // stack - 0x1c
  
  v1 = dat_252818;
  v3[2] = *dat_252818;
  v3[0] = 0;
  v3[1] = 0;
  switch(a1) {
    case 1:
      v2 = 4;
      break;
    case 2:
      v2 = 2;
      break;
    case 3:
      v2 = 0x80;
      break;
    case 4:
      v2 = 1;
      break;
    default:
      goto label_14f3d8;
    
  }
  v3[0] = (uint4)v2;
label_14f3d8:
  (**(code **)(*a0 + 0x2c))(a0,0x85,v3,7);
  if (v3[2] == *v1)
    return;
  __stack_chk_fail(); // no-return
}

