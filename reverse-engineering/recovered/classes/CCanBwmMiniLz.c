// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanBwmMiniLz::CCanBwmMiniLz @ 0x1d2a78
unsigned int * CCanBwmMiniLz::CCanBwmMiniLz(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x2505b0;
  _ZN4CCan10SetCanTypeEj(a0,0x15a);
  a0[0x10b] = 1;
  a0[0x109] = 1;
  a0[0x108] = 1;
  *(char *)&a0[0x3ea] = 0;
  ((char *)a0)[0xfa9] = 0;
  a0[0x3eb] = 0;
  memset(&a0[0x3c6],0,0x24);
  memset(&a0[0x3cf],0,0x40);
  memset(&a0[0x3df],0,0x18);
  memset(&a0[0x3e5],0,0x14);
  return a0;
}


// Function: CCanBwmMiniLz::CarSet @ 0x1d303c
void CCanBwmMiniLz::CarSet(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0x82,&v1,2,a0);
  return;
}


// Function: CCanBwmMiniLz::CarSet6 @ 0x1d3054
void CCanBwmMiniLz::CarSet6(int4 *a0,unsigned int a1,char a2,char a3,char a4,char a5,char a6)
{
  char v1 [3]; // stack - 0x10
  char v2; // stack - 0xd
  unsigned short v3; // stack - 0xa
  unsigned int v4; // stack - 0xc
  
  v1[1] = a2;
  v1[0] = (char)a1;
  v1[2] = a3;
  v2 = a4;
  v3 = (unsigned short)((uint4)a1 >> 0x10);
  v4 = CONCAT11(a6,a5);
  (**(code **)(*a0 + 0x2c))(a0,0x82,v1,6);
  return;
}


// Function: CCanBwmMiniLz::Query @ 0x1d3088
void CCanBwmMiniLz::Query(int4 *a0,unsigned int a1)
{
  unsigned int v1; // stack - 0xc
  
  v1 = a1;
  (**(code **)(*a0 + 0x2c))(a0,0x90,&v1,1,a0);
  return;
}


// Function: CCanBwmMiniLz::Stop @ 0x1d2a26
unsigned int CCanBwmMiniLz::Stop(void)
{
  return 0;
}


// Function: CCanBwmMiniLz::Start @ 0x1d2a2a
unsigned int CCanBwmMiniLz::Start(int4 *a0)
{
  (**(code **)(*a0 + 0x18))();
  _Z5Sleepi(10);
  (**(code **)(*a0 + 0x18))(a0);
  return 0;
}


// Function: CCanBwmMiniLz::~CCanBwmMiniLz @ 0x1d2a48
unsigned int * CCanBwmMiniLz::~CCanBwmMiniLz(unsigned int *a0)
{
  *a0 = 0x2505b0;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanBwmMiniLz::~CCanBwmMiniLz @ 0x1d2a64
unsigned int CCanBwmMiniLz::~CCanBwmMiniLz(unsigned int a0)
{
  _ZN13CCanBwmMiniLzD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanBwmMiniLz::CalcRadar @ 0x1d2af0
bool CCanBwmMiniLz::CalcRadar(unsigned int a0,int4 a1)
{
  if (a1 == 1)
    return (bool)9;
  if (a1 == 2)
    return (bool)7;
  if (a1 == 3)
    return (bool)5;
  if (a1 != 4)
    return a1 == 5;
  return (bool)3;
}


// Function: CCanBwmMiniLz::DealRadar @ 0x1d2b1c
void CCanBwmMiniLz::DealRadar(void *a0,char *a1)
{
  char v1;
  
  memset((void *)((int4)a0 + 0x2f8),0,0x1c);
  ((unsigned int *)a0)[0xbe] = 1;
  ((unsigned int *)a0)[0xbf] = 1;
  ((unsigned int *)a0)[0xc4] = _Z12GetTickCountv();
  v1 = *a1;
  ((unsigned int *)a0)[0xc0] = _ZN13CCanBwmMiniLz9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[1];
  ((unsigned int *)a0)[0xc1] = _ZN13CCanBwmMiniLz9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[1];
  ((unsigned int *)a0)[0xc2] = _ZN13CCanBwmMiniLz9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[2];
  ((unsigned int *)a0)[0xc3] = _ZN13CCanBwmMiniLz9CalcRadarEh(a0,(uint1)v1);
  memset((void *)((int4)a0 + 0x2dc),0,0x1c);
  ((unsigned int *)a0)[0xb7] = 1;
  ((unsigned int *)a0)[0xb8] = 1;
  ((unsigned int *)a0)[0xbd] = _Z12GetTickCountv();
  v1 = a1[3];
  ((unsigned int *)a0)[0xb9] = _ZN13CCanBwmMiniLz9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[4];
  ((unsigned int *)a0)[0xba] = _ZN13CCanBwmMiniLz9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[4];
  ((unsigned int *)a0)[0xbb] = _ZN13CCanBwmMiniLz9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[5];
  ((unsigned int *)a0)[0xbc] = _ZN13CCanBwmMiniLz9CalcRadarEh(a0,(uint1)v1);
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanBwmMiniLz::DealEPS @ 0x1d2bca
void CCanBwmMiniLz::DealEPS(void *a0,char *a1) // return-dupe
{
  int2 v1;
  unsigned short v2;
  int4 v3; // r3
  uint4 v4;
  
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(a0,a1);
  v1 = -(int2)*a1;
  ((int2 *)a0)[0x221] = v1;
  if (0x21 <= v1) // branch-flip
    v2 = 0x20;
  else {
    if (-0x20 <= v1) goto label_1d2c00;
    v2 = 0xffe0;
  }
  ((unsigned short *)a0)[0x221] = v2;
label_1d2c00:
  v3 = ((int2 *)a0)[0x221] * 0x438;
  v4 = v3 & ~(v3 >> 0x20);
  if (v3 <= -1)
    v4 = v3 + 0x1f;
  v2 = (unsigned short)((v4 << 0xb) >> 0x10);
  ((unsigned short *)a0)[0x221] = v2;
  if ((v4 & 0x1fffff) >> 5 == (uint4)((uint2 *)a0)[0x222])
    return;
  ((unsigned short *)a0)[0x222] = v2;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanBwmMiniLz::DealBaseInfo @ 0x1d2c34
void CCanBwmMiniLz::DealBaseInfo(void *a0,uint1 *a1)
{
  uint1 v1;
  uint1 v2; // r3
  
  ((char *)a0)[0x438] = 1;
  ((char *)a0)[0x439] = 1;
  ((uint1 *)a0)[0x43b] = *a1 >> 7;
  ((uint1 *)a0)[0x43a] = (uint1)(((uint4)*a1 << 0x19) >> 0x1f);
  ((uint1 *)a0)[0x43d] = (uint1)(((uint4)*a1 << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0x43c] = (uint1)(((uint4)*a1 << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0x43e] = (uint1)(((uint4)*a1 << 0x1c) >> 0x1f);
  ((uint1 *)a0)[0x43f] = (uint1)(((uint4)*a1 << 0x1d) >> 0x1f);
  v1 = *a1;
  v2 = v1 & 0xfc;
  if ((((uint1 *)a0)[0xfa8] != v2) && (((uint1 *)a0)[0xfa8] = v2, v1 & 0xfc)) {
    _ZN4CCan7GotoWinEi(a0,0x80); // tail-call
    return;
  }
  return;
}


// Function: CCanBwmMiniLz::DealDynmicInfo @ 0x1d2c96
void CCanBwmMiniLz::DealDynmicInfo(void *a0,void *a1)
{
  uint4 v1; // r1
  int4 v2; // r4
  
  ((unsigned int *)a0)[5] = 1;
  ((unsigned int *)a0)[6] = 1;
  v2 = -((int4)((uint4)((uint1 *)a1)[3] << 0x19) >> 0x1f);
  ((int4 *)a0)[0x19] = v2;
  v1 = ((uint1 *)a1)[3] >> 7;
  ((uint4 *)a0)[0x1a] = v1;
  if ((v2) && (v1)) {
    ((unsigned int *)a0)[0x22] = 1;
    ((unsigned int *)a0)[0x19] = 0;
    ((unsigned int *)a0)[0x1a] = 0;
    return;
  }
  ((unsigned int *)a0)[0x22] = 0;
  return;
}


// Function: CCanBwmMiniLz::DealPcInfo @ 0x1d2cc2
void CCanBwmMiniLz::DealPcInfo(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x3c6] = 1;
  ((unsigned int *)a0)[0x3c7] = 1;
  ((uint4 *)a0)[0x3c8] = (uint4)*a1;
  ((uint4 *)a0)[0x3c9] = (uint4)a1[1];
  ((int4 *)a0)[0x3ca] = (uint4)a1[3] + (uint4)a1[2] * 0x100;
  ((uint4 *)a0)[0x3cb] = (uint4)a1[4];
  ((int4 *)a0)[0x3cc] = (uint4)a1[6] + (uint4)a1[5] * 0x100;
  ((int4 *)a0)[0x3cd] = (uint4)a1[8] + (uint4)a1[7] * 0x100;
  ((int4 *)a0)[0x3ce] = (uint4)a1[10] + (uint4)a1[9] * 0x100;
  return;
}


// Function: CCanBwmMiniLz::DealPcInfo2 @ 0x1d2d10
void CCanBwmMiniLz::DealPcInfo2(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x3e5] = 1;
  ((unsigned int *)a0)[0x3e6] = 1;
  ((int4 *)a0)[999] = (uint4)a1[1] + (uint4)*a1 * 0x100;
  ((int4 *)a0)[1000] = (uint4)a1[3] + (uint4)a1[2] * 0x100;
  ((int4 *)a0)[0x3e9] = (uint4)a1[5] + (uint4)a1[4] * 0x100;
  return;
}


// Function: CCanBwmMiniLz::DealSetInfo @ 0x1d2d40
void CCanBwmMiniLz::DealSetInfo(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x3cf] = 1;
  ((unsigned int *)a0)[0x3d0] = 1;
  ((uint4 *)a0)[0x3d1] = (uint4)(*a1 >> 7);
  ((uint4 *)a0)[0x3d2] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[0x3d3] = (*a1 & 0x3f) >> 5;
  ((uint4 *)a0)[0x3d4] = (*a1 & 0x1f) >> 4;
  ((uint4 *)a0)[0x3d5] = (*a1 & 0xf) >> 3;
  ((uint4 *)a0)[0x3d6] = (*a1 & 7) >> 2;
  ((uint4 *)a0)[0x3d7] = (*a1 & 3) >> 1;
  ((uint4 *)a0)[0x3d8] = *a1 & 1;
  ((uint4 *)a0)[0x3d9] = (uint4)(a1[1] >> 7);
  ((uint4 *)a0)[0x3da] = (a1[1] & 0x7f) >> 5;
  ((uint4 *)a0)[0x3de] = (a1[1] & 0x1f) >> 4;
  ((uint4 *)a0)[0x3db] = (uint4)a1[2];
  ((int4 *)a0)[0x3dc] = (uint4)a1[4] + (uint4)a1[3] * 0x100;
  ((uint4 *)a0)[0x3dd] = (uint4)a1[5];
  return;
}


// Function: CCanBwmMiniLz::DealTpmsInfo @ 0x1d2dce
void CCanBwmMiniLz::DealTpmsInfo(void *a0,uint1 *a1) // return-dupe
{
  ((unsigned int *)a0)[0x3df] = 1;
  ((unsigned int *)a0)[0x3e0] = 1;
  ((uint4 *)a0)[0x3e1] = (uint4)(*a1 >> 7);
  ((uint4 *)a0)[0x3e2] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[0x3e3] = (*a1 & 0x3f) >> 5;
  ((uint4 *)a0)[0x3e4] = (*a1 & 0x1f) >> 4;
  if (!(*a1 & 0xf0)) {
    ((uint1 *)a0)[0xfa9] = *a1 & 0xf0;
    return;
  }
  if (((char *)a0)[0xfa9])
    return;
  ((char *)a0)[0xfa9] = 1;
  _ZN4CCan7GotoWinEi(a0,3); // tail-call
  return;
}


// Function: CCanBwmMiniLz::DealSWKey @ 0x1d2e20
void CCanBwmMiniLz::DealSWKey(unsigned int a0,int4 a1,int4 a2) // return-dupe x4
{
  unsigned int v1; // r1
  
  if (a1 != 8) { // branch-flip
    if (a1 != 9) { // branch-flip
      if (a2 != 1) {
        _ZN4CCan10DealVolKeyEiiii(a0,1,2,a1,a2 == 2,a1,a2);
        return;
      }
      switch(a1) {
        case 1:
          v1 = 0x10001;
          break;
        case 2:
          v1 = 0x10002;
          break;
        case 3:
        case 0xb:
          v1 = 0x10044;
          break;
        case 4:
        case 10:
          v1 = 0x10043;
          break;
        case 5:
          v1 = 0x10003;
          break;
        case 6:
          v1 = 0x10000;
          break;
        case 7:
          v1 = 0x10005;
          break;
        default:
          return;
        case 0xc:
          v1 = 0x1003f;
          break;
        case 0xd:
          v1 = 0x1003e;
          break;
        case 0xf:
          v1 = 0x10029;
          break;
        case 0x10:
        case 0x11:
          v1 = 0x10047;
        
      }
    }
    else {
      v1 = 0x1005a;
      if (!a2)
        return;
    }
  }
  else {
    v1 = 0x10059;
    if (!a2)
      return;
  }
  _ZN4CCan15HandleKeyDirectEi(a0,v1); // tail-call
  return;
}


// Function: CCanBwmMiniLz::DealVer @ 0x1d2ee0
void CCanBwmMiniLz::DealVer(void *a0,int4 a1)
{
  int4 v1; // r2
  int4 v2; // r3
  
  memset((void *)((int4)a0 + 0x34c),0,0x50);
  if (0x1f <= ((int4 *)a0)[0x3bf])
    ((unsigned int *)a0)[0x3bf] = 0x1e;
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


// Function: CCanBwmMiniLz::HandleCanCmd @ 0x1d2f2e
unsigned int CCanBwmMiniLz::HandleCanCmd(void *a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x13
{
  uint1 v1;
  int4 v2; // r1
  
  v2 = (int4)a1 + 3;
  ((uint4 *)a0)[0x3bf] = (uint4)((uint1 *)a1)[2];
  v1 = ((uint1 *)a1)[1];
  if (v1 == 0x23) {
    _ZN13CCanBwmMiniLz7DealEPSEPh(a0,v2,a1,0x23,a3);
    return 0;
  }
  if (0x23 < v1) {
    if (v1 == 0x35) {
      _ZN13CCanBwmMiniLz11DealPcInfo2EPh(a0,v2);
      return 0;
    }
    if (0x35 < v1) {
      if (v1 == 0x36) {
        _ZN13CCanBwmMiniLz12DealTpmsInfoEPh(a0,v2);
        return 0;
      }
      if (v1 != 0x38)
        return 0;
      _ZN13CCanBwmMiniLz11DealSetInfoEPh(a0,v2);
      return 0;
    }
    if (v1 == 0x24) {
      _ZN13CCanBwmMiniLz12DealBaseInfoEPh(a0,v2);
      return 0;
    }
    if (v1 != 0x34)
      return 0;
    _ZN13CCanBwmMiniLz10DealPcInfoEPh(a0,v2);
    return 0;
  }
  if (v1 == 0x20) {
    _ZN13CCanBwmMiniLz9DealSWKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
    return 0;
  }
  if (v1 <= 0x20) {
    if (v1 != 3)
      return 0;
    _ZN13CCanBwmMiniLz7DealVerEPh(a0,v2,3);
    return 0;
  }
  if (v1 == 0x21) {
    _ZN13CCanBwmMiniLz14DealDynmicInfoEPh(a0,v2);
    return 0;
  }
  if (v1 != 0x22)
    return 0;
  _ZN13CCanBwmMiniLz9DealRadarEPh(a0,v2,0x22);
  return 0;
}


// Function: CCanBwmMiniLz::SendTime @ 0x1d2fb4
void CCanBwmMiniLz::SendTime(int4 *a0,unsigned int a1)
{
  int4 *v1;
  uint4 v2; // r0
  uint2 v3 [8]; // stack - 0x30
  char v4 [5];
  char v5; // stack - 0x1b
  int4 v6; // stack - 0x14
  
  v1 = dat_252818;
  v6 = *dat_252818;
  v2 = _Z12GetTickCountv(a0,a1);
  if (a0[0x3eb] + 1000U < v2) {
    a0[0x3eb] = v2;
    _Z12GetLocalTimeP11_SYSTEMTIME(v3);
    memset(v4,0,10);
    if (0x7d1 <= v3[0])
      v5 = (char)v3[0] + '0';
    (**(code **)(*a0 + 0x2c))(a0,0x82,v4,6);
  }
  if (v6 != *v1)
    __stack_chk_fail(); // no-return
  return;
}


// Function: CCanBwmMiniLz::QueryEps @ 0x1d309c
void CCanBwmMiniLz::QueryEps(void *a0)
{
  uint4 v1; // r0
  unsigned long long v2;
  
  v2 = _Z16Can_IsAvmCamModev();
  if ((((int4)v2) && (v1 = _Z12GetTickCountv((int4)v2,(int4)((uint8)v2 >> 0x20)), ((int4 *)a0)[0x112] + 400U < v1)) && (((int4 *)a0)[0x113] + 300U < v1)) {
    ((uint4 *)a0)[0x113] = v1;
    _ZN13CCanBwmMiniLz5QueryEh(a0,0x23); // tail-call
    return;
  }
  return;
}


// Function: CCanBwmMiniLz::SendSourceInfo @ 0x1d30d4
unsigned int CCanBwmMiniLz::SendSourceInfo(unsigned int a0)
{
  _ZN13CCanBwmMiniLz8SendTimeEv(a0);
  _ZN13CCanBwmMiniLz8QueryEpsEv(a0);
  return 0;
}

