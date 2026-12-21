// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanDaFaWc::CCanDaFaWc @ 0x1fc1a4
unsigned int * CCanDaFaWc::CCanDaFaWc(unsigned int *a0)
{
  _ZN12CCanType5AA5C2Ev(a0);
  *a0 = 0x252530;
  _ZN4CCan10SetCanTypeEj(a0,0x1b0);
  a0[0x10b] = 1;
  a0[0x109] = 1;
  a0[0x108] = 1;
  memset(&a0[0x3c8],0,6);
  return a0;
}


// Function: CCanDaFaWc::CameraCmd @ 0x1fc3b6
void CCanDaFaWc::CameraCmd(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0xfd,a1,a2,a3);
  return;
}


// Function: CCanDaFaWc::Start @ 0x1fc166
unsigned int CCanDaFaWc::Start(void)
{
  return 0;
}


// Function: CCanDaFaWc::Stop @ 0x1fc16a
unsigned int CCanDaFaWc::Stop(void)
{
  return 0;
}


// Function: CCanDaFaWc::SendSourceInfo @ 0x1fc16e
unsigned int CCanDaFaWc::SendSourceInfo(void)
{
  return 0;
}


// Function: CCanDaFaWc::~CCanDaFaWc @ 0x1fc174
unsigned int * CCanDaFaWc::~CCanDaFaWc(unsigned int *a0)
{
  *a0 = 0x252530;
  _ZN12CCanType5AA5D2Ev(a0);
  return a0;
}


// Function: CCanDaFaWc::~CCanDaFaWc @ 0x1fc190
unsigned int CCanDaFaWc::~CCanDaFaWc(unsigned int a0)
{
  _ZN10CCanDaFaWcD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanDaFaWc::DealBaseInfo @ 0x1fc1e4
void CCanDaFaWc::DealBaseInfo(void *a0,void *a1) // return-dupe
{
  char v1;
  unsigned short v2; // r3
  int2 v3;
  
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(a0,a1);
  v1 = ((char *)a1)[7];
  ((char *)a0)[0x443] = ((char *)a1)[6];
  ((char *)a0)[0x442] = v1;
  v3 = -((int2 *)a0)[0x221];
  ((int2 *)a0)[0x221] = v3;
  if (0x21d <= v3) // branch-flip
    v2 = 0x21c;
  else {
    if (-0x21c <= v3) goto label_1fc22c;
    v2 = 0xfde4;
  }
  ((unsigned short *)a0)[0x221] = v2;
label_1fc22c:
  v3 = ((int2 *)a0)[0x221] << 1;
  ((int2 *)a0)[0x221] = v3;
  if (v3 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v3;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanDaFaWc::CalcRadar @ 0x1fc24c
uint4 CCanDaFaWc::CalcRadar(unsigned int a0,int4 a1)
{
  if ((a1 - 1U & 0xffU) <= 3)
    return (a1 * 10 & 0x3ffU) >> 2;
  return 0;
}


// Function: CCanDaFaWc::DealRadar @ 0x1fc262
void CCanDaFaWc::DealRadar(void *a0,char *a1)
{
  char v1;
  
  memset((void *)((int4)a0 + 0x2f8),0,0x1c);
  ((unsigned int *)a0)[0xbe] = 1;
  ((unsigned int *)a0)[0xbf] = 1;
  ((unsigned int *)a0)[0xc4] = _Z12GetTickCountv();
  v1 = *a1;
  ((unsigned int *)a0)[0xc0] = _ZN10CCanDaFaWc9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[1];
  ((unsigned int *)a0)[0xc1] = _ZN10CCanDaFaWc9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[2];
  ((unsigned int *)a0)[0xc2] = _ZN10CCanDaFaWc9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[3];
  ((unsigned int *)a0)[0xc3] = _ZN10CCanDaFaWc9CalcRadarEh(a0,(uint1)v1);
  memset((void *)((int4)a0 + 0x2dc),0,0x1c);
  ((unsigned int *)a0)[0xb8] = 1;
  ((unsigned int *)a0)[0xb7] = 1;
  ((unsigned int *)a0)[0xbd] = _Z12GetTickCountv();
  v1 = a1[4];
  ((unsigned int *)a0)[0xb9] = _ZN10CCanDaFaWc9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[5];
  ((unsigned int *)a0)[0xba] = _ZN10CCanDaFaWc9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[6];
  ((unsigned int *)a0)[0xbb] = _ZN10CCanDaFaWc9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[7];
  ((unsigned int *)a0)[0xbc] = _ZN10CCanDaFaWc9CalcRadarEh(a0,(uint1)v1);
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanDaFaWc::DealVer @ 0x1fc310
void CCanDaFaWc::DealVer(void *a0,char *a1)
{
  int4 v1; // r3
  int4 v2; // r3
  
  memset((void *)((int4)a0 + 0x34c),0,0x50);
  v1 = 0;
  while( true ) {
    ((int4 *)a0)[0x2c8] = v1;
    v2 = ((int4 *)a0)[0x2c8];
    if (0x11 <= v2) break;
    v1 = v2 + 1;
    ((char *)a0)[v2 + 0x354] = a1[v2];
  }
  ((unsigned int *)a0)[0xd3] = 1;
  ((unsigned int *)a0)[0xd4] = 1;
  return;
}


// Function: CCanDaFaWc::DealCameraInfo @ 0x1fc348
void CCanDaFaWc::DealCameraInfo(void *a0,uint1 *a1)
{
  ((char *)a0)[0xf20] = 1;
  ((char *)a0)[0xf21] = 1;
  ((uint1 *)a0)[0xf22] = *a1 >> 7;
  ((uint1 *)a0)[0xf23] = (uint1)(((uint4)*a1 << 0x1e) >> 0x1f);
  ((uint1 *)a0)[0xf24] = (uint1)(((uint4)*a1 << 0x1f) >> 0x1f);
  ((uint1 *)a0)[0xf25] = a1[1];
  return;
}


// Function: CCanDaFaWc::HandleCanCmd @ 0x1fc378
unsigned int CCanDaFaWc::HandleCanCmd(void *a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x5
{
  uint1 v1;
  uint1 v2;
  int4 v3; // r1
  
  v1 = ((uint1 *)a1)[2];
  v3 = (int4)a1 + 4;
  ((uint4 *)a0)[0x3bf] = (uint4)v1;
  v2 = ((uint1 *)a1)[3];
  if (v2 == 0x41) {
    _ZN10CCanDaFaWc9DealRadarEPh(a0,v3,(uint4)v1,0x41,a3);
    return 1;
  }
  if (v2 <= 0x41) {
    if (v2 != 0x11)
      return 1;
    _ZN10CCanDaFaWc12DealBaseInfoEPh();
    return 1;
  }
  if (v2 == 0xe8) {
    _ZN10CCanDaFaWc14DealCameraInfoEPh(a0,v3);
    return 1;
  }
  if (v2 != 0xf0)
    return 1;
  _ZN10CCanDaFaWc7DealVerEPh(a0,v3,0xf0);
  return 1;
}

