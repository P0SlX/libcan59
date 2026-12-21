// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanHondaAccord7Cyt::AirKey @ 0x195098
void CCanHondaAccord7Cyt::AirKey(int4 *a0,uint4 a1,unsigned int a2) // ternary x2
{
  int4 v1; // r0
  char v2; // r0
  uint4 v3; // stack - 0x18
  uint4 v4; // stack - 0x14
  unsigned int v5; // stack - 0x10
  
  v4 = a1 & 0xffffff00;
  v2 = (dat_25bed1) ? 0xcc : 0x22;
  dat_25bed1 = dat_25bed1 == '\0';
  v3._0_2_ = CONCAT11(v2,(char)a1);
  v3._0_3_ = CONCAT12(0x25,(unsigned short)v3);
  v3 = (uint4)(undefined3)v3;
  v5 = a2;
  v1 = _ZNK4CCan13GetCanSubTypeEv(a0);
  v4 = CONCAT31(v4._1_3_,0xaa);
  v2 = (v1 != 1) ? 1 : 2; // branch-flip
  v3 = CONCAT13(v2,(undefined3)v3);
  (**(code **)(*a0 + 0x2c))(a0,0x33,&v3,5);
  _Z5Sleepi(10);
  (**(code **)(*a0 + 0x2c))(a0,0x33,&v3,5);
  _Z5Sleepi(10);
  (**(code **)(*a0 + 0x2c))(a0,0x33,&v3,5);
  return;
}


// Function: CCanHondaAccord7Cyt::CCanHondaAccord7Cyt @ 0x194cb4
unsigned int * CCanHondaAccord7Cyt::CCanHondaAccord7Cyt(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x24d250;
  _ZN4CCan10SetCanTypeEj(a0,0xc9);
  _ZN4CCan13SetSubTypeMaxEj(a0,1);
  memset(&a0[0x3c6],0,8);
  *(char *)&a0[0x3c8] = 0;
  a0[0x10b] = 1;
  a0[0x109] = 1;
  a0[0x108] = 1;
  return a0;
}


// Function: CCanHondaAccord7Cyt::Stop @ 0x194c7c
unsigned int CCanHondaAccord7Cyt::Stop(void)
{
  return 0;
}


// Function: CCanHondaAccord7Cyt::SendSourceInfo @ 0x194c80
unsigned int CCanHondaAccord7Cyt::SendSourceInfo(void)
{
  return 0;
}


// Function: CCanHondaAccord7Cyt::~CCanHondaAccord7Cyt @ 0x194c84
unsigned int * CCanHondaAccord7Cyt::~CCanHondaAccord7Cyt(unsigned int *a0)
{
  *a0 = 0x24d250;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanHondaAccord7Cyt::~CCanHondaAccord7Cyt @ 0x194ca0
unsigned int CCanHondaAccord7Cyt::~CCanHondaAccord7Cyt(unsigned int a0)
{
  _ZN19CCanHondaAccord7CytD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanHondaAccord7Cyt::Temp2Str @ 0x194d00
void CCanHondaAccord7Cyt::Temp2Str(void *a0,int4 a1)
{
  int4 v1;
  unsigned int v2; // r1
  int4 v3; // r4
  int4 v4; // r5
  float8 v5; // d7
  
  if (a1) { // branch-flip
    v3 = (int4)a0 + 0x1fc;
    v4 = ((int4 *)a0)[0x77];
  }
  else {
    v4 = ((int4 *)a0)[0x78];
    v3 = (int4)a0 + 0x204;
  }
  if (v4 != 0x10) { // branch-flip
    if (9 < v4) {
      if (_Z6GetYw3v()) { // branch-flip
        v1 = 0x194d56;
        v5 = (float8)(int8)v4 * 0.5 * 1.8 + 32.0;
      }
      else {
        v5 = (float8)(int8)v4 * 0.5;
        v1 = 0x194d64;
      }
      sprintf(v3,v1 + 0x97358,SUB84(v5,0),(int4)(((union { double from; unsigned long long to; }){ .from = v5 }).to >> 0x20));
      return;
    }
    v2 = 0x22c0ab;
  }
  else {
    v2 = 0x22c0a5;
  }
  strcpy(v3,v2);
  return;
}


// Function: CCanHondaAccord7Cyt::_DealAC @ 0x194d90
unsigned int CCanHondaAccord7Cyt::_DealAC(void *a0,uint1 *a1) // return-dupe
{
  uint1 v1;
  int4 v2; // r3
  
  memset((void *)((int4)a0 + 0x450),0,0x10);
  ((unsigned int *)a0)[0x114] = 1;
  ((unsigned int *)a0)[0x115] = 1;
  v1 = a1[7];
  ((int4 *)a0)[0x116] = (int4)(char)v1;
  if (0x5b <= a1[7]) // branch-flip
    v2 = -1000;
  else {
    v2 = (char)v1 * 10 + -400;
  }
  ((int4 *)a0)[0x116] = v2;
  memset((void *)((int4)a0 + 0x184),0,0x158);
  ((unsigned int *)a0)[0x61] = 1;
  ((uint4 *)a0)[0x77] = (uint4)*a1;
  ((uint4 *)a0)[0x78] = (uint4)a1[1];
  _ZN19CCanHondaAccord7Cyt8Temp2StrEi(a0,1);
  _ZN19CCanHondaAccord7Cyt8Temp2StrEi(a0,0);
  ((uint4 *)a0)[0x75] = a1[2] & 0xf;
  v1 = a1[2] >> 4;
  if (v1 != 1) { // branch-flip
    if (v1 != 2) { // branch-flip
      if (v1 != 3) {
        if (v1 != 4) {
          if (v1 == 6)
            ((unsigned int *)a0)[0x6f] = 1;
          goto label_194e36;
        }
        ((unsigned int *)a0)[0x6f] = 1;
      }
    }
    else {
      ((unsigned int *)a0)[0x73] = 1;
    }
    ((unsigned int *)a0)[0x74] = 1;
  }
  else {
    ((unsigned int *)a0)[0x73] = 1;
  }
label_194e36:
  ((uint4 *)a0)[0x66] = a1[4] & 1;
  ((uint4 *)a0)[99] = (a1[4] & 3) >> 1;
  ((int4 *)a0)[0x67] = ((int4)((uint4)a1[4] << 0x1d) >> 0x1f) + 1;
  ((uint4 *)a0)[0x6c] = (a1[4] & 0x3f) >> 5;
  ((uint4 *)a0)[0x69] = (a1[4] & 0x7f) >> 6;
  if ((a1[5] & 3) == 1)
    ((unsigned int *)a0)[100] = 1;
  ((uint4 *)a0)[0x88] = (a1[5] & 7) >> 2;
  ((uint4 *)a0)[0x6a] = (a1[5] & 0xf) >> 3;
  if (!memcmp(a1,(void *)((int4)a0 + 0xf18),6))
    return 0;
  memcpy((void *)((int4)a0 + 0xf18),a1,6);
  _ZN4CCan8HandleACEv(a0);
  return 0;
}


// Function: CCanHondaAccord7Cyt::DealBaseInfo @ 0x194eb8
void CCanHondaAccord7Cyt::DealBaseInfo(void *a0,uint1 *a1)
{
  ((char *)a0)[0x438] = 1;
  ((char *)a0)[0x439] = 1;
  ((uint1 *)a0)[0x43b] = (uint1)(((uint4)*a1 << 0x1e) >> 0x1f);
  ((uint1 *)a0)[0x43a] = (uint1)(((uint4)*a1 << 0x1f) >> 0x1f);
  ((uint1 *)a0)[0x43d] = (uint1)(((uint4)*a1 << 0x1c) >> 0x1f);
  ((uint1 *)a0)[0x43c] = (uint1)(((uint4)*a1 << 0x1d) >> 0x1f);
  ((uint1 *)a0)[0x43e] = (uint1)(((uint4)*a1 << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0x43f] = (uint1)(((uint4)*a1 << 0x1a) >> 0x1f);
  if (((uint1 *)a0)[0xf20] != (*a1 & 0x3f)) {
    ((uint1 *)a0)[0xf20] = *a1 & 0x3f;
    _ZN4CCan7GotoWinEi(a0,0x80); // tail-call
    return;
  }
  return;
}


// Function: CCanHondaAccord7Cyt::DealEPS @ 0x194f18
void CCanHondaAccord7Cyt::DealEPS(void *a0,char *a1,unsigned int a2,unsigned int a3) // return-dupe
{
  char v1;
  uint1 v2;
  int2 v3; // r0
  unsigned short v4; // r3
  
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(a0,a1);
  v1 = *a1;
  v2 = a1[1];
  ((char *)a0)[0x442] = v1;
  ((uint1 *)a0)[0x443] = v2 & 7;
  if ((int4)((uint4)(uint1)a1[1] << 0x1c) <= -1)
    ((int2 *)a0)[0x221] = -((int2 *)a0)[0x221];
  if (0x17d <= ((int2 *)a0)[0x221]) // branch-flip
    v4 = 0x17c;
  else {
    if (-0x17c <= ((int2 *)a0)[0x221]) goto label_194f6a;
    v4 = 0xfe84;
  }
  ((unsigned short *)a0)[0x221] = v4;
label_194f6a:
  v3 = __aeabi_idiv(((int2 *)a0)[0x221] * 0x438,0x17c,(uint1)v1,0x438,a3);
  ((int2 *)a0)[0x221] = v3;
  if (v3 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v3;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanHondaAccord7Cyt::CalcRadar @ 0x194f98
char CCanHondaAccord7Cyt::CalcRadar(unsigned int a0,int4 a1)
{
  uint4 v1; // r1
  
  v1 = a1 - 1U & 0xff;
  if (v1 <= 3)
    return *(char *)(v1 + 0x2447a8);
  return 0;
}


// Function: CCanHondaAccord7Cyt::DealRadar @ 0x194fb0
void CCanHondaAccord7Cyt::DealRadar(void *a0,char *a1)
{
  char v1;
  
  memset((void *)((int4)a0 + 0x2f8),0,0x1c);
  ((unsigned int *)a0)[0xbf] = 1;
  ((unsigned int *)a0)[0xbe] = 1;
  ((unsigned int *)a0)[0xc4] = _Z12GetTickCountv();
  v1 = a1[4];
  ((unsigned int *)a0)[0xc0] = _ZN19CCanHondaAccord7Cyt9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[5];
  ((unsigned int *)a0)[0xc1] = _ZN19CCanHondaAccord7Cyt9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[6];
  ((unsigned int *)a0)[0xc2] = _ZN19CCanHondaAccord7Cyt9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[7];
  ((unsigned int *)a0)[0xc3] = _ZN19CCanHondaAccord7Cyt9CalcRadarEh(a0,(uint1)v1);
  memset((void *)((int4)a0 + 0x2dc),0,0x1c);
  ((unsigned int *)a0)[0xb8] = 1;
  ((unsigned int *)a0)[0xb7] = 1;
  ((unsigned int *)a0)[0xbd] = _Z12GetTickCountv();
  v1 = *a1;
  ((unsigned int *)a0)[0xb9] = _ZN19CCanHondaAccord7Cyt9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[1];
  ((unsigned int *)a0)[0xba] = _ZN19CCanHondaAccord7Cyt9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[2];
  ((unsigned int *)a0)[0xbb] = _ZN19CCanHondaAccord7Cyt9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[3];
  ((unsigned int *)a0)[0xbc] = _ZN19CCanHondaAccord7Cyt9CalcRadarEh(a0,(uint1)v1);
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanHondaAccord7Cyt::HandleCanCmd @ 0x19505e
unsigned int CCanHondaAccord7Cyt::HandleCanCmd(unsigned int a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x5
{
  uint1 v1;
  
  v1 = ((uint1 *)a1)[1];
  if (v1 == 0x24) {
    _ZN19CCanHondaAccord7Cyt12DealBaseInfoEPh(a0,(int4)a1 + 3,a2,0x24,a3);
    return 0;
  }
  if (v1 <= 0x24) {
    if (v1 != 3)
      return 0;
    _ZN19CCanHondaAccord7Cyt9DealRadarEPh(a0,(int4)a1 + 3);
    return 0;
  }
  if (v1 == 0x26) {
    _ZN19CCanHondaAccord7Cyt7DealEPSEPh(a0,(int4)a1 + 3);
    return 0;
  }
  if (v1 != 0x55)
    return 0;
  _ZN19CCanHondaAccord7Cyt7_DealACEPh(a0,(int4)a1 + 3);
  return 0;
}


// Function: CCanHondaAccord7Cyt::Start @ 0x19511c
unsigned int CCanHondaAccord7Cyt::Start(unsigned int a0)
{
  _ZN19CCanHondaAccord7Cyt6AirKeyEh(a0,0);
  _Z5Sleepi(10);
  _ZN19CCanHondaAccord7Cyt6AirKeyEh(a0,0);
  return 0;
}

