// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanMgZsWc::CarSet @ 0x1a8458
void CCanMgZsWc::CarSet(int4 *a0,unsigned int a1,unsigned int a2)
{
  (**(code **)(*a0 + 0x3c))(a0,0x7e,0xd,0,a1,a2);
  return;
}


// Function: CCanMgZsWc::Query @ 0x1a8442
void CCanMgZsWc::Query(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x38))(a0,0x6a,a1,a2,a3,a1);
  return;
}


// Function: CCanMgZsWc::AvmSet @ 0x1a848c
void CCanMgZsWc::AvmSet(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0xf2,a1,a2,a3);
  return;
}


// Function: CCanMgZsWc::CCanMgZsWc @ 0x1a7d6c
unsigned int * CCanMgZsWc::CCanMgZsWc(unsigned int *a0)
{
  _ZN12CCanType5AA5C2Ev(a0);
  *a0 = 0x24e330;
  _ZN4CCan10SetCanTypeEj(a0,0xfb);
  _ZN4CCan13SetSubTypeMaxEj(a0,1);
  a0[0x10b] = 1;
  *(char *)&a0[1000] = 0;
  memset((void *)((int4)a0 + 0xfa1),0,10);
  a0[0x109] = 1;
  a0[0x3eb] = 0;
  memset(&a0[0x3d5],0,0x34);
  memset(&a0[0x3e2],0,0xc);
  memset(&a0[0x3c8],0,0x34);
  memset(&a0[0x3d5],0,0x34);
  memset(&a0[0x3e5],0,0xc);
  *(char *)&a0[0x3ec] = 0;
  ((char *)a0)[0xfb1] = 0;
  return a0;
}


// Function: CCanMgZsWc::Stop @ 0x1a7d38
unsigned int CCanMgZsWc::Stop(void)
{
  return 0;
}


// Function: CCanMgZsWc::~CCanMgZsWc @ 0x1a7d3c
unsigned int * CCanMgZsWc::~CCanMgZsWc(unsigned int *a0)
{
  *a0 = 0x24e330;
  _ZN12CCanType5AA5D2Ev(a0);
  return a0;
}


// Function: CCanMgZsWc::~CCanMgZsWc @ 0x1a7d58
unsigned int CCanMgZsWc::~CCanMgZsWc(unsigned int a0)
{
  _ZN10CCanMgZsWcD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanMgZsWc::DealBaseInfo @ 0x1a7e0c
void CCanMgZsWc::DealBaseInfo(void *a0,void *a1) // return-dupe
{
  char v1;
  uint4 v2;
  int4 v3; // r1
  uint4 v4;
  uint4 v5; // r2
  unsigned short v6; // r3
  int2 v7;
  unsigned long long v8;
  
  v3 = 0;
  v4 = (uint4)((uint1 *)a1)[2] - 1 & 0xff;
  if (v4 <= 0x17)
    v3 = *(int4 *)(v4 * 4 + 0x244e48);
  v5 = ((uint1 *)a1)[3];
  v4 = dat_25bf34;
  v2 = dat_25bf34;
  if (((dat_25bf34 != v5) && (v2 = v5, v3)) && (v5 == 1)) {
    dat_25bf34 = v5;
    v8 = _ZN4CCan15HandleKeyDirectEi(a0);
    v3 = (int4)((uint8)v8 >> 0x20);
    v4 = (uint4)v8;
    v2 = dat_25bf34;
  }
  dat_25bf34 = v2;
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(v4,v3);
  v1 = ((char *)a1)[7];
  ((char *)a0)[0x443] = ((char *)a1)[6];
  ((char *)a0)[0x442] = v1;
  v7 = -((int2 *)a0)[0x221];
  ((int2 *)a0)[0x221] = v7;
  if (0x21d <= v7) // branch-flip
    v6 = 0x21c;
  else {
    if (-0x21c <= v7) goto label_1a7e82;
    v6 = 0xfde4;
  }
  ((unsigned short *)a0)[0x221] = v6;
label_1a7e82:
  v7 = ((int2 *)a0)[0x221] << 1;
  ((int2 *)a0)[0x221] = v7;
  if (v7 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v7;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanMgZsWc::DealPanKey @ 0x1a7eac
void CCanMgZsWc::DealPanKey(unsigned int a0,uint1 *a1)
{
  uint4 v1; // r1
  int4 v2; // r3
  
  v2 = 0;
  v1 = (uint4)*a1 - 0x25 & 0xff;
  if (v1 <= 0x21)
    v2 = *(int4 *)(v1 * 4 + 0x244ea8);
  v1 = a1[1];
  if (((dat_25bf38 != v1) && (dat_25bf38 = v1, v2)) && (v1 == 1)) {
    _ZN4CCan15HandleKeyDirectEi(a0,v2); // tail-call
    return;
  }
  return;
}


// Function: CCanMgZsWc::DealEcdKey @ 0x1a7eec
void CCanMgZsWc::DealEcdKey(void *a0,int4 a1,int4 a2,unsigned int a3)
{
  unsigned int v1; // r1
  int4 v2; // r3
  
  if (a1 == 1) {
    v2 = ((char *)a0)[0xfb0];
    if (a2 <= v2) { // branch-flip
      if (v2 <= a2) goto label_1a7f16;
      v1 = 0x10002;
    }
    else {
      v1 = 0x10001;
    }
    _ZN4CCan15HandleKeyDirectEi(a0,v1,a2,v2,a3);
label_1a7f16:
    ((char *)a0)[0xfb0] = (char)a2;
    return;
  }
  if (a1 != 2)
    return;
  v2 = ((char *)a0)[0xfb1];
  if (a2 <= v2) { // branch-flip
    if (v2 <= a2) goto label_1a7f34;
    v1 = 0x1005a;
  }
  else {
    v1 = 0x10059;
  }
  _ZN4CCan15HandleKeyDirectEi(a0,v1,a2,v2,a3);
label_1a7f34:
  ((char *)a0)[0xfb1] = (char)a2;
  return;
}


// Function: CCanMgZsWc::DealCarInfo @ 0x1a7f48
void CCanMgZsWc::DealCarInfo(void *a0,void *a1)
{
  ((unsigned int *)a0)[5] = 1;
  ((unsigned int *)a0)[6] = 1;
  ((unsigned int *)a0)[7] = 1;
  ((uint4 *)a0)[0xb] = (uint4)CONCAT11(((char *)a1)[2],((char *)a1)[3]);
  ((uint4 *)a0)[10] = (uint4)CONCAT11(((char *)a1)[4],((char *)a1)[5]);
  return;
}


// Function: CCanMgZsWc::CalcRadar @ 0x1a7f66
char CCanMgZsWc::CalcRadar(unsigned int a0,int4 a1,unsigned int a2,unsigned int a3)
{
  uint4 v1; // r3
  
  v1 = a1 - 1U & 0xff;
  if (v1 <= 6)
    return __aeabi_idiv(a1 * 10,7,a2,v1,a3);
  return 0;
}


// Function: CCanMgZsWc::DealRadar @ 0x1a7f82
void CCanMgZsWc::DealRadar(void *a0,char *a1)
{
  char v1;
  unsigned int v2; // r0
  
  memset((void *)((int4)a0 + 0x2f8),0,0x1c);
  ((unsigned int *)a0)[0xbe] = 1;
  ((unsigned int *)a0)[0xbf] = 1;
  ((unsigned int *)a0)[0xc4] = _Z12GetTickCountv();
  v1 = *a1;
  ((unsigned int *)a0)[0xc0] = _ZN10CCanMgZsWc9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[1];
  ((unsigned int *)a0)[0xc1] = _ZN10CCanMgZsWc9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[2];
  ((unsigned int *)a0)[0xc2] = _ZN10CCanMgZsWc9CalcRadarEh(a0,(uint1)v1);
  v2 = _ZN10CCanMgZsWc9CalcRadarEh(a0,(uint1)a1[3]);
  ((unsigned int *)a0)[0x3e2] = 1;
  ((unsigned int *)a0)[0x3e3] = 1;
  ((unsigned int *)a0)[0xc3] = v2;
  ((uint4 *)a0)[0x3e4] = (uint4)(uint1)a1[9];
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanMgZsWc::DealDoorInfo @ 0x1a7ff0
void CCanMgZsWc::DealDoorInfo(void *a0,void *a1)
{
  uint1 v1; // r3
  
  ((char *)a0)[0x438] = 1;
  ((char *)a0)[0x439] = 1;
  ((uint1 *)a0)[0x43a] = ((uint1 *)a1)[2] >> 7;
  ((uint1 *)a0)[0x43b] = (uint1)(((uint4)((uint1 *)a1)[2] << 0x19) >> 0x1f);
  ((uint1 *)a0)[0x43c] = (uint1)(((uint4)((uint1 *)a1)[2] << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0x43d] = (uint1)(((uint4)((uint1 *)a1)[2] << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0x43e] = (uint1)(((uint4)((uint1 *)a1)[2] << 0x1c) >> 0x1f);
  ((uint1 *)a0)[0x43f] = (uint1)(((uint4)((uint1 *)a1)[2] << 0x1d) >> 0x1f);
  v1 = ((uint1 *)a1)[2] & 0xfc;
  if (((uint1 *)a0)[4000] != v1) {
    ((uint1 *)a0)[4000] = v1;
    _ZN4CCan7GotoWinEi(a0,0x80); // tail-call
    return;
  }
  return;
}


// Function: CCanMgZsWc::Temp2Str @ 0x1a8050
unsigned int CCanMgZsWc::Temp2Str(void *a0,int4 a1,unsigned int a2,unsigned int a3)
{
  char *v1; // r0
  char *v2; // r1
  int4 v3; // r2
  
  if (a1) { // branch-flip
    v3 = ((int4 *)a0)[0x78];
    v1 = &((char *)a0)[0x204];
  }
  else {
    v1 = &((char *)a0)[0x1fc];
    v3 = ((int4 *)a0)[0x77];
  }
  if (v3 != 1) { // branch-flip
    if (v3 != 0xf) {
      sprintf(v1,"%d℃",v3 + 0x11,a3);
      return 0;
    }
    v2 = "HI";
  }
  else {
    v2 = "LO";
  }
  strcpy(v1,v2);
  return 0;
}


// Function: CCanMgZsWc::DealAC @ 0x1a809c
void CCanMgZsWc::DealAC(void *a0,uint1 *a1)
{
  uint1 v1;
  uint4 v2; // r3
  int4 v3; // r3
  
  memset((void *)((int4)a0 + 0x450),0,0x10);
  ((unsigned int *)a0)[0x114] = 1;
  ((unsigned int *)a0)[0x115] = 1;
  v2 = a1[0xb];
  if (v2 && v2 != 0xff) // branch-flip
    v3 = v2 * 5 + -400;
  else {
    v3 = -1000;
  }
  ((int4 *)a0)[0x116] = v3;
  memset((void *)((int4)a0 + 0x184),0,0x158);
  ((uint1 **)a0)[0x246] = a1;
  ((unsigned int *)a0)[0x61] = 1;
  ((uint4 *)a0)[0x62] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[0x66] = (*a1 & 0xf) >> 3;
  ((uint1 **)a0)[0x246] = &a1[1];
  ((uint4 *)a0)[99] = (a1[1] & 0x7f) >> 6;
  ((uint4 *)a0)[100] = (a1[1] & 0x1f) >> 4;
  ((uint1 **)a0)[0x246] = &a1[2];
  ((uint4 *)a0)[0x69] = (a1[2] & 0x3f) >> 5;
  ((uint4 *)a0)[0x6c] = (a1[2] & 0x1f) >> 4;
  v1 = a1[4];
  if (v1 != 3) { // branch-flip
    if (v1 != 5) { // branch-flip
      if (v1 != 6) {
        if (v1 == 0xc) {
          ((unsigned int *)a0)[0x74] = 1;
          ((unsigned int *)a0)[0x6f] = 1;
        }
        goto label_1a816c;
      }
    }
    else {
      ((unsigned int *)a0)[0x74] = 1;
    }
    ((unsigned int *)a0)[0x73] = 1;
  }
  else {
    ((unsigned int *)a0)[0x74] = 1;
  }
label_1a816c:
  ((uint4 *)a0)[0x75] = a1[5] & 0xf;
  if (_ZNK4CCan13GetCanSubTypeEv(a0) == 1)
    ((unsigned int *)a0)[0x76] = 8;
  ((uint4 *)a0)[0x77] = (uint4)a1[6];
  ((uint4 *)a0)[0x78] = (uint4)a1[6];
  _ZN10CCanMgZsWc8Temp2StrEi(a0,0);
  _ZN10CCanMgZsWc8Temp2StrEi(a0,1);
  if (!memcmp((void *)((int4)a0 + 0xfa1),a1,7))
    return;
  memcpy((void *)((int4)a0 + 0xfa1),a1,7);
  _ZN4CCan8HandleACEv(a0); // tail-call
  return;
}


// Function: CCanMgZsWc::DealCarSet @ 0x1a81d0
void CCanMgZsWc::DealCarSet(void *a0,void *a1)
{
  uint1 v1;
  
  ((unsigned int *)a0)[0x3c8] = 1;
  ((unsigned int *)a0)[0x3c9] = 1;
  ((uint4 *)a0)[0x3d1] = (uint4)(((uint1 *)a1)[2] >> 7);
  ((uint4 *)a0)[0x3d0] = (((uint1 *)a1)[2] & 0x7f) >> 6;
  ((uint4 *)a0)[0x3ca] = (((uint1 *)a1)[2] & 0x3f) >> 5;
  ((uint4 *)a0)[0x3cb] = (((uint1 *)a1)[2] & 0x1f) >> 4;
  ((uint4 *)a0)[0x3cc] = (((uint1 *)a1)[2] & 0xf) >> 3;
  ((uint4 *)a0)[0x3cd] = (((uint1 *)a1)[2] & 7) >> 2;
  ((uint4 *)a0)[0x3ce] = (((uint1 *)a1)[2] & 3) >> 1;
  ((uint4 *)a0)[0x3cf] = ((uint1 *)a1)[2] & 1;
  ((uint4 *)a0)[0x3d3] = (((uint1 *)a1)[3] & 7) >> 2;
  ((uint4 *)a0)[0x3d4] = (((uint1 *)a1)[3] & 3) >> 1;
  v1 = ((uint1 *)a1)[3];
  ((unsigned int *)a0)[0x3d5] = 1;
  ((unsigned int *)a0)[0x3d6] = 1;
  ((uint4 *)a0)[0x3d2] = v1 & 1;
  ((uint4 *)a0)[0x3d7] = (uint4)(((uint1 *)a1)[7] >> 6);
  ((uint4 *)a0)[0x3d8] = (((uint1 *)a1)[7] & 0x3f) >> 5;
  ((uint4 *)a0)[0x3d9] = (((uint1 *)a1)[7] & 0x1f) >> 4;
  ((uint4 *)a0)[0x3da] = (((uint1 *)a1)[7] & 0xf) >> 2;
  ((uint4 *)a0)[0x3db] = (((uint1 *)a1)[7] & 3) >> 1;
  ((uint4 *)a0)[0x3dc] = ((uint1 *)a1)[7] & 1;
  ((uint4 *)a0)[0x3e0] = (((uint1 *)a1)[8] & 0x3f) >> 5;
  ((uint4 *)a0)[0x3e1] = (((uint1 *)a1)[8] & 0x1f) >> 4;
  ((uint4 *)a0)[0x3df] = (((uint1 *)a1)[8] & 0xf) >> 2;
  ((uint4 *)a0)[0x3de] = (((uint1 *)a1)[8] & 3) >> 1;
  ((uint4 *)a0)[0x3dd] = ((uint1 *)a1)[8] & 1;
  return;
}


// Function: CCanMgZsWc::DealPcInfo @ 0x1a82b8
void CCanMgZsWc::DealPcInfo(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[5] = 1;
  ((unsigned int *)a0)[6] = 1;
  ((int4 *)a0)[0x14] = (uint4)a1[2] + ((uint4)a1[1] + (uint4)*a1 * 0x100) * 0x100;
  ((int4 *)a0)[0x16] = (uint4)a1[6] + ((uint4)a1[5] + (uint4)a1[4] * 0x100) * 0x100;
  return;
}


// Function: CCanMgZsWc::DealAvmInfo @ 0x1a82e0
void CCanMgZsWc::DealAvmInfo(void *a0,void *a1)
{
  ((unsigned int *)a0)[0x3e5] = 1;
  ((unsigned int *)a0)[0x3e6] = 1;
  ((uint4 *)a0)[999] = (uint4)((uint1 *)a1)[1];
  return;
}


// Function: CCanMgZsWc::DealVer @ 0x1a82f2
void CCanMgZsWc::DealVer(void *a0,char *a1)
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


// Function: CCanMgZsWc::HandleCanCmd @ 0x1a832a
unsigned int CCanMgZsWc::HandleCanCmd(void *a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x14
{
  uint1 v1;
  int4 v2; // r1
  
  v2 = (int4)a1 + 4;
  ((uint4 *)a0)[0x3bf] = (uint4)((uint1 *)a1)[2];
  v1 = ((uint1 *)a1)[3];
  if (v1 == 0x31) {
    _ZN10CCanMgZsWc6DealACEPh(a0,v2,a1,0x31,a3);
    return 1;
  }
  if (0x31 < v1) {
    if (v1 == 0x78) {
      _ZN10CCanMgZsWc10DealCarSetEPh(a0,v2);
      return 1;
    }
    if (0x78 < v1) {
      if (v1 == 0xe8) {
        _ZN10CCanMgZsWc11DealAvmInfoEPh(a0,v2);
        return 1;
      }
      if (v1 != 0xf0)
        return 1;
      _ZN10CCanMgZsWc7DealVerEPh(a0,v2,0xf0);
      return 1;
    }
    if (v1 == 0x32) {
      _ZN10CCanMgZsWc11DealCarInfoEPh(a0,v2);
      return 1;
    }
    if (v1 != 0x41)
      return 1;
    _ZN10CCanMgZsWc9DealRadarEPh(a0,v2);
    return 1;
  }
  if (v1 == 0x13) {
    _ZN10CCanMgZsWc10DealPcInfoEPh(a0,v2);
    return 1;
  }
  if (0x13 < v1) {
    if (v1 == 0x21) {
      _ZN10CCanMgZsWc10DealPanKeyEPh(a0,v2);
      return 1;
    }
    if (v1 != 0x22)
      return 1;
    _ZN10CCanMgZsWc10DealEcdKeyEha(a0,(uint1)((char *)a1)[4],(int4)((char *)a1)[5]);
    return 1;
  }
  if (v1 == 0x11) {
    _ZN10CCanMgZsWc12DealBaseInfoEPh(a0,v2,0x11);
    return 1;
  }
  if (v1 != 0x12)
    return 1;
  _ZN10CCanMgZsWc12DealDoorInfoEPh(a0,v2);
  return 1;
}


// Function: CCanMgZsWc::SendTime @ 0x1a83bc
bool CCanMgZsWc::SendTime(int4 *a0,unsigned int a1)
{
  int4 *v1;
  uint4 v2; // r0
  char v3 [16];
  char v4 [5];
  bool v5; // tmpcy
  char v6; // stack - 0x23
  int4 v7; // stack - 0x1c
  
  v1 = dat_252818;
  v7 = *dat_252818;
  v2 = _Z12GetTickCountv(a0,a1);
  v5 = a0[0x3eb] + 900U <= v2;
  if (v5) {
    a0[0x3eb] = v2;
    memset(v3,0,0x10);
    _Z12GetLocalTimeP11_SYSTEMTIME(v3);
    memset(v4,0,10);
    v6 = 1;
    (**(code **)(*a0 + 0x2c))(a0,0xcb,v4,10);
  }
  if (v7 == *v1)
    return v5;
  __stack_chk_fail(); // no-return
}


// Function: CCanMgZsWc::SendSourceInfo @ 0x1a8438
unsigned int CCanMgZsWc::SendSourceInfo(unsigned int a0)
{
  _ZN10CCanMgZsWc8SendTimeEv(a0);
  return 0;
}


// Function: CCanMgZsWc::Start @ 0x1a846c
unsigned int CCanMgZsWc::Start(unsigned int a0)
{
  _ZN10CCanMgZsWc6CarSetEhh(a0,4,_ZNK4CCan13GetCanSubTypeEv(a0) != 1);
  return 0;
}

