// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanBX80::CCanBX80 @ 0x12f470
unsigned int * CCanBX80::CCanBX80(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x248ef0;
  _ZN4CCan10SetCanTypeEj(a0,0x18);
  memset(&a0[0x3c6],0,8);
  a0[0x109] = 1;
  a0[0x108] = 1;
  a0[0x10b] = 1;
  return a0;
}


// Function: CCanBX80::Start @ 0x12f424
unsigned int CCanBX80::Start(int4 *a0)
{
  (**(code **)(*a0 + 0x18))();
  return 0;
}


// Function: CCanBX80::SendSourceInfo @ 0x12f430
unsigned int CCanBX80::SendSourceInfo(void)
{
  return 0;
}


// Function: CCanBX80::Stop @ 0x12f434
unsigned int CCanBX80::Stop(void)
{
  _ZN4CCan10DisconnectEv();
  return 0;
}


// Function: CCanBX80::~CCanBX80 @ 0x12f440
unsigned int * CCanBX80::~CCanBX80(unsigned int *a0)
{
  *a0 = 0x248ef0;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanBX80::~CCanBX80 @ 0x12f45c
unsigned int CCanBX80::~CCanBX80(unsigned int a0)
{
  _ZN8CCanBX80D2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanBX80::_DealKey @ 0x12f4b0
unsigned int CCanBX80::_DealKey(unsigned int a0,int4 a1,int4 a2)
{
  uint4 v1; // r1
  
  if (((a2 == 1) && (v1 = a1 - 1U & 0xff, v1 <= 9)) && (*(int4 *)(v1 * 4 + 0x241e64)))
    _ZN4CCan15HandleKeyDirectEi();
  return 0;
}


// Function: CCanBX80::_Temp2Str @ 0x12f4d4
unsigned int CCanBX80::_Temp2Str(void *a0,int4 a1,unsigned int a2,unsigned int a3)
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
    if (v3 != 0x1c) { // branch-flip
      if ((uint4)(v3 - 1U) < 0x1b) {
        v4 = (float8)(int8)v3 * 0.5 + 18.0;
        sprintf(v1,"%.1f℃",SUB84(v4,0),(int4)(((union { double from; unsigned long long to; }){ .from = v4 }).to >> 0x20),a3);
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


// Function: CCanBX80::_DealAC @ 0x12f548
unsigned int CCanBX80::_DealAC(void *a0,uint1 *a1) // return-dupe
{
  if (!memcmp(a1,(void *)((int4)a0 + 0xf18),4))
    return 0;
  memcpy((void *)((int4)a0 + 0xf18),a1,4);
  memset((void *)((int4)a0 + 0x184),0,0x158);
  ((unsigned int *)a0)[0x61] = 1;
  ((uint4 *)a0)[99] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[100] = (*a1 & 0x3f) >> 5;
  ((uint4 *)a0)[0x6d] = (*a1 & 0x1f) >> 4;
  ((uint4 *)a0)[0x66] = (*a1 & 0xf) >> 3;
  ((uint4 *)a0)[0x67] = (*a1 & 7) >> 2;
  ((uint4 *)a0)[0x74] = (uint4)(a1[1] >> 7);
  ((uint4 *)a0)[0x73] = (a1[1] & 0x7f) >> 6;
  ((uint4 *)a0)[0x6c] = (a1[1] & 0x3f) >> 5;
  ((uint4 *)a0)[0x69] = (a1[1] & 0x1f) >> 4;
  ((uint4 *)a0)[0x75] = a1[1] & 7;
  ((uint4 *)a0)[0x77] = (uint4)a1[2];
  ((uint4 *)a0)[0x78] = (uint4)a1[3];
  _ZN8CCanBX809_Temp2StrEi(a0);
  _ZN8CCanBX809_Temp2StrEi(a0,0);
  _ZN4CCan8HandleACEv(a0);
  return 0;
}


// Function: CCanBX80::_CalcRadarVal @ 0x12f606
int4 CCanBX80::_CalcRadarVal(unsigned int a0,uint4 a1)
{
  if (a1 <= 2)
    return a1 * -3 + 9;
  return 0;
}


// Function: CCanBX80::_DearRadar @ 0x12f618
unsigned int CCanBX80::_DearRadar(void *a0,char *a1,int4 a2)
{
  char v1;
  unsigned int *v2; // r4
  
  v2 = &((unsigned int *)a0)[0xb7];
  if (!a2)
    v2 = &((unsigned int *)a0)[0xbe];
  memset(v2,0,0x1c);
  v2[1] = 1;
  *v2 = 1;
  if (!*a1) {
    v1 = a1[2];
    v2[2] = _ZN8CCanBX8013_CalcRadarValEh(a0,(uint1)v1);
    v1 = a1[3];
    v2[3] = _ZN8CCanBX8013_CalcRadarValEh(a0,(uint1)v1);
    v1 = a1[4];
    v2[4] = _ZN8CCanBX8013_CalcRadarValEh(a0,(uint1)v1);
    v1 = a1[5];
    v2[5] = _ZN8CCanBX8013_CalcRadarValEh(a0,(uint1)v1);
  }
  v2[6] = _Z12GetTickCountv();
  _ZN4CCan11HandleRadarEi(a0,0);
  return 0;
}


// Function: CCanBX80::DealEPS @ 0x12f678
void CCanBX80::DealEPS(void *a0,uint1 *a1,unsigned int a2,unsigned int a3) // return-dupe
{
  uint1 v1;
  int2 v2; // r0
  int4 v3; // r2
  unsigned short v4; // r3
  
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(a0,a1);
  v1 = *a1;
  ((uint1 *)a0)[0x442] = a1[1];
  ((uint1 *)a0)[0x443] = v1 & 0x7f;
  if ((char)*a1 <= '\xff')
    ((int2 *)a0)[0x221] = -((int2 *)a0)[0x221];
  v3 = ((int2 *)a0)[0x221];
  v4 = 5000;
  if ((5000 < v3) || (v4 = 0xec78, v3 <= -0x1389))
    ((unsigned short *)a0)[0x221] = v4;
  v2 = __aeabi_idiv(((int2 *)a0)[0x221] * 0x438,5000,v3,0x438,a3);
  ((int2 *)a0)[0x221] = v2;
  if (v2 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v2;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanBX80::HandleCanCmd @ 0x12f6f8
unsigned int CCanBX80::HandleCanCmd(unsigned int a0,void *a1,unsigned int a2,unsigned int a3)
{
  uint1 v1;
  unsigned int v2; // r2
  
  v1 = ((uint1 *)a1)[1];
  if (v1 != 0x22) { // branch-flip
    if (v1 <= 0x22) {
      if (v1 == 0x20) {
        _ZN8CCanBX808_DealKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
        return 0;
      }
      if (v1 != 0x21)
        return 0;
      _ZN8CCanBX807_DealACEPh(a0,(int4)a1 + 3);
      return 0;
    }
    if (v1 != 0x23) {
      if (v1 != 0x30)
        return 0;
      _ZN8CCanBX807DealEPSEPh(a0,(int4)a1 + 3);
      return 0;
    }
    v2 = 1;
  }
  else {
    v2 = 0;
  }
  _ZN8CCanBX8010_DearRadarEPhi(a0,(int4)a1 + 3,v2,v1,a3);
  return 0;
}

