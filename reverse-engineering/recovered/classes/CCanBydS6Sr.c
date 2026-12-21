// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanBydS6Sr::AcSet @ 0x194c64
void CCanBydS6Sr::AcSet(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0x83,&v1,2,a0);
  return;
}


// Function: CCanBydS6Sr::CCanBydS6Sr @ 0x1946b8
unsigned int * CCanBydS6Sr::CCanBydS6Sr(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x24d1f0;
  _ZN4CCan10SetCanTypeEj(a0,200);
  memset(&a0[0x3c9],0,8);
  a0[0x109] = 1;
  a0[0x108] = 1;
  a0[0x10b] = 1;
  *(char *)&a0[0x3cb] = 0;
  a0[0x3cc] = 0;
  a0[0x3cd] = 0;
  memset(&a0[0x3c6],0,0xc);
  return a0;
}


// Function: CCanBydS6Sr::Start @ 0x19467c
unsigned int CCanBydS6Sr::Start(int4 *a0)
{
  (**(code **)(*a0 + 0x18))();
  return 0;
}


// Function: CCanBydS6Sr::~CCanBydS6Sr @ 0x194688
unsigned int * CCanBydS6Sr::~CCanBydS6Sr(unsigned int *a0)
{
  *a0 = 0x24d1f0;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanBydS6Sr::~CCanBydS6Sr @ 0x1946a4
unsigned int CCanBydS6Sr::~CCanBydS6Sr(unsigned int a0)
{
  _ZN11CCanBydS6SrD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanBydS6Sr::Temp2Str @ 0x194710
void CCanBydS6Sr::Temp2Str(void *a0,int4 a1,int4 a2)
{
  int4 v1; // r0
  unsigned int v2; // r1
  int4 v3; // r4
  float8 v4; // d7
  
  if (a1) { // branch-flip
    v1 = (int4)a0 + 0x1fc;
    v3 = ((int4 *)a0)[0x77];
  }
  else {
    v3 = ((int4 *)a0)[0x78];
    v1 = (int4)a0 + 0x204;
  }
  if (v3 != 1) { // branch-flip
    if (v3 != 0x3f) { // branch-flip
      if (v3) {
        v4 = (float8)(int8)v3 + (float8)(int8)a2 * 0.5;
        sprintf(v1,0x22c0bc,SUB84(v4,0),(int4)(((union { double from; unsigned long long to; }){ .from = v4 }).to >> 0x20));
        return;
      }
      v2 = 0x241877;
    }
    else {
      v2 = 0x22c0a8;
    }
  }
  else {
    v2 = 0x22c0a5;
  }
  strcpy(v1,v2);
  return;
}


// Function: CCanBydS6Sr::_DealAC @ 0x194784
unsigned int CCanBydS6Sr::_DealAC(void *a0,uint1 *a1) // return-dupe
{
  uint1 v1;
  uint4 v2; // r2
  uint4 v3; // r3
  
  memset((void *)((int4)a0 + 0x184),0,0x158);
  ((unsigned int *)a0)[0x61] = 1;
  v2 = *a1 & 0xf;
  ((uint4 *)a0)[0x75] = v2;
  if (9 <= v2) // branch-flip
    ((unsigned int *)a0)[0x75] = 0;
  else if (v2 == 8)
    ((unsigned int *)a0)[0x87] = 1;
  v1 = *a1 >> 4;
  if (v1 != 1) { // branch-flip
    if (v1 != 2) { // branch-flip
      if (v1 != 3) {
        if (v1 != 4) { // branch-flip
          if (v1 != 5) {
            if (v1 == 6)
              ((unsigned int *)a0)[0x95] = 1;
            goto label_1947fc;
          }
        }
        else {
          ((unsigned int *)a0)[0x74] = 1;
        }
        ((unsigned int *)a0)[0x6f] = 1;
        goto label_1947fc;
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
label_1947fc:
  ((uint4 *)a0)[0x77] = (a1[1] & 0x7f) >> 1;
  ((uint4 *)a0)[0x78] = (a1[2] & 0x7f) >> 1;
  _ZN11CCanBydS6Sr8Temp2StrEii(a0,1,a1[1] & 1);
  _ZN11CCanBydS6Sr8Temp2StrEii(a0,0,a1[2] & 1);
  if ((a1[3] & 3) - 2 <= 1)
    ((unsigned int *)a0)[99] = 1;
  v2 = (a1[3] & 0xf) >> 2;
  if (v2 != 1) { // branch-flip
    if (v2 == 3)
      ((unsigned int *)a0)[0x65] = 1;
  }
  else {
    ((unsigned int *)a0)[100] = 1;
  }
  ((uint4 *)a0)[0x6c] = (a1[3] & 0x1f) >> 4;
  ((uint4 *)a0)[0x67] = (a1[3] & 0x3f) >> 5;
  ((uint4 *)a0)[0x66] = (a1[3] & 0x7f) >> 6;
  ((uint4 *)a0)[0x69] = (uint4)(a1[3] >> 7);
  v1 = a1[4];
  ((unsigned int *)a0)[0x3c6] = 1;
  ((unsigned int *)a0)[0x3c7] = 1;
  ((uint4 *)a0)[0x6b] = v1 & 1;
  ((uint4 *)a0)[0x3c8] = (a1[4] & 3) >> 1;
  a1[4] = a1[4] & 0xf9;
  memset((void *)((int4)a0 + 0x450),0,0x10);
  ((unsigned int *)a0)[0x114] = 1;
  ((unsigned int *)a0)[0x115] = 1;
  v3 = (char)a1[5];
  ((int4 *)a0)[0x116] = v3;
  if (0x7e <= v3 + 0x28U) // branch-flip
    v3 = -1000;
  else {
    v3 *= 10;
  }
  ((int4 *)a0)[0x116] = v3;
  if (!memcmp(a1,(void *)((int4)a0 + 0xf24),5))
    return 0;
  memcpy((void *)((int4)a0 + 0xf24),a1,5);
  _ZN4CCan8HandleACEv(a0);
  return 0;
}


// Function: CCanBydS6Sr::CalcRadar @ 0x194904
char CCanBydS6Sr::CalcRadar(unsigned int a0,int4 a1,unsigned int a2,unsigned int a3)
{
  uint4 v1; // r3
  
  v1 = a1 - 1U & 0xff;
  if (v1 <= 2)
    return __aeabi_idiv(a1 * 10,3,a2,v1,a3);
  return 0;
}


// Function: CCanBydS6Sr::DealRadar @ 0x194920
void CCanBydS6Sr::DealRadar(void *a0,char *a1)
{
  char v1;
  
  memset((void *)((int4)a0 + 0x2f8),0,0x1c);
  ((unsigned int *)a0)[0xbe] = 1;
  ((unsigned int *)a0)[0xbf] = 1;
  ((unsigned int *)a0)[0xc4] = _Z12GetTickCountv();
  v1 = a1[4];
  ((unsigned int *)a0)[0xc0] = _ZN11CCanBydS6Sr9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[5];
  ((unsigned int *)a0)[0xc1] = _ZN11CCanBydS6Sr9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[6];
  ((unsigned int *)a0)[0xc2] = _ZN11CCanBydS6Sr9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[7];
  ((unsigned int *)a0)[0xc3] = _ZN11CCanBydS6Sr9CalcRadarEh(a0,(uint1)v1);
  memset((void *)((int4)a0 + 0x2dc),0,0x1c);
  ((unsigned int *)a0)[0xb7] = 1;
  ((unsigned int *)a0)[0xb8] = 1;
  ((unsigned int *)a0)[0xbd] = _Z12GetTickCountv();
  v1 = *a1;
  ((unsigned int *)a0)[0xb9] = _ZN11CCanBydS6Sr9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[1];
  ((unsigned int *)a0)[0xba] = _ZN11CCanBydS6Sr9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[2];
  ((unsigned int *)a0)[0xbb] = _ZN11CCanBydS6Sr9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[3];
  ((unsigned int *)a0)[0xbc] = _ZN11CCanBydS6Sr9CalcRadarEh(a0,(uint1)v1);
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanBydS6Sr::DealBaseInfo @ 0x1949ce
void CCanBydS6Sr::DealBaseInfo(void *a0,void *a1)
{
  uint1 v1; // r3
  
  ((char *)a0)[0x438] = 1;
  ((char *)a0)[0x439] = 1;
  ((uint1 *)a0)[0x43b] = (uint1)(((uint4)((uint1 *)a1)[1] << 0x1e) >> 0x1f);
  ((uint1 *)a0)[0x43a] = (uint1)(((uint4)((uint1 *)a1)[1] << 0x1f) >> 0x1f);
  ((uint1 *)a0)[0x43d] = (uint1)(((uint4)((uint1 *)a1)[1] << 0x1c) >> 0x1f);
  ((uint1 *)a0)[0x43c] = (uint1)(((uint4)((uint1 *)a1)[1] << 0x1d) >> 0x1f);
  ((uint1 *)a0)[0x43e] = (uint1)(((uint4)((uint1 *)a1)[1] << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0x43f] = (uint1)(((uint4)((uint1 *)a1)[1] << 0x1a) >> 0x1f);
  v1 = ((uint1 *)a1)[1] & 0x3f;
  if (((uint1 *)a0)[0xf2c] != v1) {
    ((uint1 *)a0)[0xf2c] = v1;
    _ZN4CCan7GotoWinEi(a0,0x80); // tail-call
    return;
  }
  return;
}


// Function: CCanBydS6Sr::DealVer @ 0x194a2e
void CCanBydS6Sr::DealVer(void *a0,char *a1)
{
  int4 v1; // r3
  int4 v2; // r3
  
  memset((void *)((int4)a0 + 0x34c),0,0x50);
  v1 = 0;
  while( true ) {
    ((int4 *)a0)[0x2c8] = v1;
    v2 = ((int4 *)a0)[0x2c8];
    if (0x10 <= v2) break;
    v1 = v2 + 1;
    ((char *)a0)[v2 + 0x354] = a1[v2];
  }
  ((unsigned int *)a0)[0xd3] = 1;
  ((unsigned int *)a0)[0xd4] = 1;
  return;
}


// Function: CCanBydS6Sr::DealKey @ 0x194a68
void CCanBydS6Sr::DealKey(unsigned int a0,int4 a1,int4 a2)
{
  uint4 v1; // r3
  
  if (a2 != 1) // branch-flip
    _ZN4CCan10DealVolKeyEiiii(a0,1,2,a1,a2 == 2,a1,a2);
  else {
    v1 = a1 - 1U & 0xff;
    if ((v1 <= 8) && (*(int4 *)(v1 * 4 + 0x244784))) {
      _ZN4CCan15HandleKeyDirectEi(); // tail-call
      return;
    }
  }
  return;
}


// Function: CCanBydS6Sr::TimeSet @ 0x194aac
void CCanBydS6Sr::TimeSet(int4 *a0,unsigned int a1) // return-dupe
{
  char v1 [6]; // stack - 0x28
  int2 v2 [2]; // stack - 0x20
  unsigned long long v3;
  char v4; // stack - 0x22
  int2 v5; // stack - 0x1c
  
  v3 = _Z12GetTickCountv(a0,a1);
  if ((uint4)v3 < a0[0x3cc] + 800U)
    return;
  a0[0x3cc] = _Z12GetTickCountv((uint4)v3,(int4)((uint8)v3 >> 0x20));
  memset(v2,0,0x10);
  _Z12GetLocalTimeP11_SYSTEMTIME(v2);
  v1[0] = (char)v2[0] + '0';
  if (100 <= (uint2)(v2[0] - 2000U))
    v1[0] = '\0';
  v4 = (char)v5;
  if (!v5)
    v4 = 7;
  (**(code **)(*a0 + 0x2c))(a0,0x84,v1,7);
  return;
}


// Function: CCanBydS6Sr::DealEPS @ 0x194b3a
void CCanBydS6Sr::DealEPS(void *a0,void *a1) // return-dupe
{
  unsigned short v1; // r3
  int2 v2; // r3
  
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(a0,a1);
  memcpy((void *)((int4)a0 + 0x442),a1,2);
  if (0x21d <= ((int2 *)a0)[0x221]) // branch-flip
    v1 = 0x21c;
  else {
    if (-0x21c <= ((int2 *)a0)[0x221]) goto label_194b7a;
    v1 = 0xfde4;
  }
  ((unsigned short *)a0)[0x221] = v1;
label_194b7a:
  v2 = ((int2 *)a0)[0x221] << 1;
  ((int2 *)a0)[0x221] = v2;
  if (v2 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v2;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanBydS6Sr::HandleCanCmd @ 0x194b9a
unsigned int CCanBydS6Sr::HandleCanCmd(unsigned int a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x7
{
  uint1 v1;
  
  v1 = ((uint1 *)a1)[1];
  if (v1 == 4) {
    _ZN11CCanBydS6Sr12DealBaseInfoEPh(a0,(int4)a1 + 3,a2,4,a3);
    return 0;
  }
  if (4 < v1) {
    if (v1 == 0x26) {
      _ZN11CCanBydS6Sr7DealEPSEPh(a0,(int4)a1 + 3);
      return 0;
    }
    if (v1 != 0x30) {
      if (v1 != 6)
        return 0;
      _ZN11CCanBydS6Sr7DealKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
      return 0;
    }
    _ZN11CCanBydS6Sr7DealVerEPh(a0,(int4)a1 + 3);
    return 0;
  }
  if (v1 == 2) {
    _ZN11CCanBydS6Sr7_DealACEPh(a0,(int4)a1 + 3);
    return 0;
  }
  if (v1 != 3)
    return 0;
  _ZN11CCanBydS6Sr9DealRadarEPh(a0,(int4)a1 + 3);
  return 0;
}


// Function: CCanBydS6Sr::AmpSet @ 0x194bf2
void CCanBydS6Sr::AmpSet(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0x85,&v1,2,a0);
  return;
}


// Function: CCanBydS6Sr::DealAmp @ 0x194c0a
void CCanBydS6Sr::DealAmp(void *a0,unsigned int a1)
{
  unsigned long long v1;
  
  v1 = _Z12GetTickCountv(a0,a1);
  if (((int4 *)a0)[0x3cd] + 0x4b0U <= (uint4)v1) {
    ((unsigned int *)a0)[0x3cd] = _Z12GetTickCountv((uint4)v1,(int4)((uint8)v1 >> 0x20));
    _ZN11CCanBydS6Sr6AmpSetEhh(a0,1,1); // tail-call
    return;
  }
  return;
}


// Function: CCanBydS6Sr::SendSourceInfo @ 0x194c36
unsigned int CCanBydS6Sr::SendSourceInfo(unsigned int a0)
{
  _ZN11CCanBydS6Sr7TimeSetEv(a0);
  _ZN11CCanBydS6Sr7DealAmpEv(a0);
  return 0;
}


// Function: CCanBydS6Sr::Stop @ 0x194c48
unsigned int CCanBydS6Sr::Stop(unsigned int a0)
{
  _ZN11CCanBydS6Sr6AmpSetEhh(a0,1,0);
  _Z5Sleepi(0x32);
  _ZN4CCan10DisconnectEv(a0);
  return 0;
}

