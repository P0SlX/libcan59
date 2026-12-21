// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanToyotaXc::CarSet @ 0x1d3e44
void CCanToyotaXc::CarSet(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x83,a1,a2,a3);
  return;
}


// Function: CCanToyotaXc::AmpSet @ 0x1d3e56
void CCanToyotaXc::AmpSet(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x84,a1,a2,a3);
  return;
}


// Function: CCanToyotaXc::Query @ 0x1d3f9a
void CCanToyotaXc::Query(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x90,a1,a2,a3);
  return;
}


// Function: CCanToyotaXc::AirKey @ 0x1d3e7a
void CCanToyotaXc::AirKey(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x71,a1,a2,a3);
  return;
}


// Function: CCanToyotaXc::MKeySet @ 0x1d3e9e
void CCanToyotaXc::MKeySet(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x74,a1,a2,a3);
  return;
}


// Function: CCanToyotaXc::MediaCmd @ 0x1d3e68
void CCanToyotaXc::MediaCmd(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x8a,a1,a2,a3);
  return;
}


// Function: CCanToyotaXc::RearAirKey @ 0x1d3e8c
void CCanToyotaXc::RearAirKey(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x72,a1,a2,a3);
  return;
}


// Function: CCanToyotaXc::CarSet3 @ 0x1d3eb0
void CCanToyotaXc::CarSet3(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x8c,a1,a2,a3);
  return;
}


// Function: CCanToyotaXc::CCanToyotaXc @ 0x1d313c
unsigned int * CCanToyotaXc::CCanToyotaXc(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x250610;
  _ZN4CCan10SetCanTypeEj(a0,0x15b);
  _ZN4CCan13SetSubTypeMaxEj(a0,1);
  a0[0x109] = 1;
  a0[0x10b] = 1;
  a0[0x108] = 1;
  memset(&a0[0x3c6],0,0x60);
  memset(&a0[0x3f3],0,0x2c);
  memset(&a0[0x3fe],0,0x18);
  memset(&a0[0x3de],0,0x54);
  memset(&a0[0x404],0,0x20);
  memset(&a0[0x40c],0,0x94);
  memset(&a0[0x431],0,0x84);
  memset((void *)((int4)a0 + 0x11de),0,8);
  ((char *)a0)[0x11dd] = 0;
  memset(&a0[0x452],0,0x28);
  memset(&a0[0x45c],0,4);
  memset(&a0[0x45d],0,0xe);
  memset(&a0[0x461],0,0x2c);
  memset(&a0[0x46c],0,0x2c);
  *(char *)&a0[0x477] = 0;
  ((char *)a0)[0x11e6] = 0;
  a0[0x47a] = 0;
  return a0;
}


// Function: CCanToyotaXc::NaviCmd @ 0x1d3ec2
void CCanToyotaXc::NaviCmd(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x38))(a0,0x8f,a1,a2,a3,a1);
  return;
}


// Function: CCanToyotaXc::TouchCmd @ 0x1d3f6c
void CCanToyotaXc::TouchCmd(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  unsigned int v1; // stack - 0x10
  unsigned int v2; // stack - 0xc
  unsigned short v3; // stack - 0xa
  
  v3 = (unsigned short)((uint4)a1 >> 0x10);
  v2 = (uint2)(uint1)a3;
  v1 = CONCAT13((char)((uint4)a3 >> 8),CONCAT12((char)a2,CONCAT11((char)((uint4)a2 >> 8),(char)a1)));
  (**(code **)(*a0 + 0x2c))(a0,0x98,&v1,6);
  return;
}


// Function: CCanToyotaXc::Stop @ 0x1d30e6
unsigned int CCanToyotaXc::Stop(void)
{
  _ZN4CCan10DisconnectEv();
  return 0;
}


// Function: CCanToyotaXc::Start @ 0x1d30f0
unsigned int CCanToyotaXc::Start(int4 *a0)
{
  (**(code **)(*a0 + 0x18))();
  _Z5Sleepi(5);
  (**(code **)(*a0 + 0x18))(a0);
  return 0;
}


// Function: CCanToyotaXc::~CCanToyotaXc @ 0x1d310c
unsigned int * CCanToyotaXc::~CCanToyotaXc(unsigned int *a0)
{
  *a0 = 0x250610;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanToyotaXc::~CCanToyotaXc @ 0x1d3128
unsigned int CCanToyotaXc::~CCanToyotaXc(unsigned int a0)
{
  _ZN12CCanToyotaXcD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanToyotaXc::DealSWKey @ 0x1d3240
void CCanToyotaXc::DealSWKey(unsigned int a0,unsigned int a1,int4 a2) // return-dupe x2
{
  unsigned int v1; // r1
  
  _ZN4CCan16DealLongPressKeyEiiiii(a0,a1,5,0x10000,0x10005,a2);
  if (a2 == 1) {
    switch(a1) {
      case 1:
        v1 = 0x10001;
        break;
      case 2:
        v1 = 0x10002;
        break;
      case 3:
        v1 = 0x1003e;
        break;
      case 4:
        v1 = 0x1003f;
        break;
      default:
        return;
      case 6:
        v1 = 0x10003;
        break;
      case 7:
        v1 = 0x10004;
      
    }
    _ZN4CCan15HandleKeyDirectEi(a0,v1); // tail-call
    return;
  }
  _ZN4CCan10DealVolKeyEiiii(a0,1,2,a1,a2 == 2);
  return;
}


// Function: CCanToyotaXc::DealMediaKey @ 0x1d32d4
void CCanToyotaXc::DealMediaKey(unsigned int a0,int4 a1,uint4 a2)
{
  unsigned int v1; // r1
  
  _Z13Can_GetUIModev();
  if (a1 != 2) { // branch-flip
    if ((a1 == 3) && (a2)) {
      v1 = 0x10002;
label_1d32fa:
      _ZN4CCan15HandleKeyDirectEi(a0,v1);
    }
  }
  else {
    v1 = 0x10001;
    if (a2) goto label_1d32fa;
  }
  if ((dat_25c05c != a2) && (dat_25c05c = (uint1)a2, a2 == 1)) {
    switch(a1) {
      case 1:
        v1 = 0x10014;
        break;
      default:
        goto label_1d33a6;
      case 4:
        if (_Z14IsDevIconExistv()) {
          _ZN4CCan7GotoWinEi(a0,0xd1); // return-dupe, tail-call
          return;
        }
        v1 = 0x10020;
        break;
      case 5:
        if (_Z14IsDevIconExistv()) {
          _ZN4CCan7GotoWinEi(a0,0xd1);
          return;
        }
        v1 = 0x1001f;
        break;
      case 6:
        v1 = 0x10005;
        break;
      case 7:
        if (_Z14IsDevIconExistv()) {
          _ZN4CCan7GotoWinEi(a0,0xd1);
          return;
        }
        v1 = 0x10015;
        break;
      case 8:
        v1 = 0x10059;
        break;
      case 9:
        v1 = 0x1005a;
        break;
      case 0x10:
        v1 = 0x10044;
        break;
      case 0x11:
        v1 = 0x10043;
        break;
      case 0x12:
        v1 = 0x10061;
        break;
      case 0x20:
        v1 = 0x10047;
        break;
      case 0x21:
        v1 = 0x1001b;
      
    }
    _ZN4CCan15HandleKeyDirectEi(a0,v1); // tail-call
    return;
  }
label_1d33a6:
  return;
}


// Function: CCanToyotaXc::DealSourceInfo @ 0x1d33e0
void CCanToyotaXc::DealSourceInfo(void *a0,uint1 *a1) // return-dupe
{
  uint4 v1; // r3
  
  ((unsigned int *)a0)[0x3de] = 1;
  ((unsigned int *)a0)[0x3df] = 1;
  v1 = *a1;
  ((uint4 *)a0)[0x3e0] = v1;
  if (v1 == 1) {
    ((unsigned int *)a0)[0x3e1] = 1;
    ((unsigned int *)a0)[0x3e2] = 1;
    ((uint4 *)a0)[0x3e3] = (uint4)a1[2];
    ((int4 *)a0)[0x3e4] = (uint4)a1[4] + (uint4)a1[3] * 0x100;
    ((uint4 *)a0)[0x3e5] = (uint4)a1[5];
    ((uint4 *)a0)[0x3e6] = (uint4)a1[6];
    return;
  }
  if (v1 != 2)
    return;
  ((unsigned int *)a0)[999] = 1;
  ((unsigned int *)a0)[1000] = 1;
  ((uint4 *)a0)[0x3e9] = (uint4)a1[2];
  ((uint4 *)a0)[0x3ea] = (uint4)a1[3];
  ((uint4 *)a0)[0x3eb] = (uint4)a1[4];
  ((uint4 *)a0)[0x3ec] = a1[5] & 1;
  ((uint4 *)a0)[0x3ed] = (a1[5] & 3) >> 1;
  ((uint4 *)a0)[0x3ee] = (a1[5] & 7) >> 2;
  ((uint4 *)a0)[0x3ef] = (a1[5] & 0x1f) >> 4;
  ((uint4 *)a0)[0x3f0] = (a1[5] & 0x3f) >> 5;
  ((uint4 *)a0)[0x3f1] = (uint4)a1[6];
  ((uint4 *)a0)[0x3f2] = (uint4)a1[7];
  return;
}


// Function: CCanToyotaXc::DealRadioInfo @ 0x1d347c
void CCanToyotaXc::DealRadioInfo(void *a0,char *a1) // return-dupe
{
  char *v1;
  char v2;
  int4 v3;
  int4 v4; // r3
  
  v2 = *a1;
  if (v2 == '\x02') {
    ((unsigned int *)a0)[0x3ce] = 1;
    ((unsigned int *)a0)[0x3cf] = 1;
    v3 = 0;
    do {
      v1 = &a1[1];
      v4 = v3 + 4;
      a1 = &a1[2];
      *(uint4 *)((int4)a0 + v3 + 0xf40) = (uint4)(uint1)*a1 + (uint4)(uint1)*v1 * 0x100;
      v3 = v4;
    } while (v4 != 0x18);
    return;
  }
  if (v2 != '\x03') {
    if (v2 != '\x01')
      return;
    ((unsigned int *)a0)[0x3c6] = 1;
    ((unsigned int *)a0)[0x3c7] = 1;
    v3 = 0;
    do {
      v1 = &a1[1];
      v4 = v3 + 4;
      a1 = &a1[2];
      *(uint4 *)((int4)a0 + v3 + 0xf20) = (uint4)(uint1)*a1 + (uint4)(uint1)*v1 * 0x100;
      v3 = v4;
    } while (v4 != 0x18);
    return;
  }
  ((unsigned int *)a0)[0x3d6] = 1;
  ((unsigned int *)a0)[0x3d7] = 1;
  v3 = 0;
  do {
    v1 = &a1[1];
    v4 = v3 + 4;
    a1 = &a1[2];
    *(uint4 *)((int4)a0 + v3 + 0xf60) = (uint4)(uint1)*a1 + (uint4)(uint1)*v1 * 0x100;
    v3 = v4;
  } while (v4 != 0x18);
  return;
}


// Function: CCanToyotaXc::DealDiscInfo @ 0x1d34f6
void CCanToyotaXc::DealDiscInfo(int4 a0,uint1 *a1)
{
  *(unsigned int *)(a0 + 0x1010) = 1;
  *(unsigned int *)(a0 + 0x1014) = 1;
  *(uint4 *)(a0 + 0x1018) = (uint4)(*a1 >> 6);
  *(uint4 *)(a0 + 0x101c) = (*a1 & 0x3f) >> 4;
  *(uint4 *)(a0 + 0x1020) = (*a1 & 0xf) >> 2;
  *(uint4 *)(a0 + 0x1024) = *a1 & 3;
  *(uint4 *)(a0 + 0x1028) = (uint4)(a1[1] >> 6);
  *(uint4 *)(a0 + 0x102c) = (a1[1] & 0x3f) >> 4;
  return;
}


// Function: CCanToyotaXc::DealRearAir @ 0x1d3532
void CCanToyotaXc::DealRearAir(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x3f3] = 1;
  ((unsigned int *)a0)[0x3f4] = 1;
  ((uint4 *)a0)[0x3f5] = (*a1 & 0x1f) >> 4;
  ((uint4 *)a0)[0x3f6] = (*a1 & 0x3f) >> 5;
  ((uint4 *)a0)[0x3f7] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[0x3f8] = (uint4)(*a1 >> 7);
  ((uint4 *)a0)[0x3f9] = (uint4)a1[1];
  ((uint4 *)a0)[0x3fc] = (a1[2] & 0x3f) >> 5;
  ((uint4 *)a0)[0x3fb] = (a1[2] & 0x7f) >> 6;
  ((uint4 *)a0)[0x3fa] = (uint4)(a1[2] >> 7);
  ((uint4 *)a0)[0x3fd] = a1[2] & 0xf;
  return;
}


// Function: CCanToyotaXc::DealAirAssit @ 0x1d3590
void CCanToyotaXc::DealAirAssit(void *a0,uint1 *a1)
{
  uint4 v1; // r3
  
  ((unsigned int *)a0)[0x3fe] = 1;
  ((unsigned int *)a0)[0x3ff] = 1;
  ((uint4 *)a0)[0x400] = *a1 & 1;
  ((uint4 *)a0)[0x401] = (*a1 & 3) >> 1;
  ((uint4 *)a0)[0x402] = (*a1 & 7) >> 2;
  ((uint4 *)a0)[0x403] = (*a1 & 0xf) >> 3;
  if (((uint1 *)a0)[0x11dc] != *a1) {
    ((uint1 *)a0)[0x11dc] = *a1;
    _ZN4CCan8HandleACEv(a0);
  }
  ((unsigned int *)a0)[0x117] = 0;
  ((unsigned int *)a0)[0x114] = 1;
  ((unsigned int *)a0)[0x115] = 1;
  v1 = (char)a1[1];
  ((int4 *)a0)[0x116] = v1;
  if (0x7f <= v1 + 0x27U) // branch-flip
    v1 = -1000;
  else {
    v1 *= 10;
  }
  ((int4 *)a0)[0x116] = v1;
  return;
}


// Function: CCanToyotaXc::DealBaseInfo @ 0x1d3608
void CCanToyotaXc::DealBaseInfo(void *a0,uint1 *a1)
{
  ((char *)a0)[0x438] = 1;
  ((char *)a0)[0x439] = 1;
  ((uint1 *)a0)[0x43b] = *a1 >> 7;
  ((uint1 *)a0)[0x43a] = (uint1)(((uint4)*a1 << 0x19) >> 0x1f);
  ((uint1 *)a0)[0x43d] = (uint1)(((uint4)*a1 << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0x43c] = (uint1)(((uint4)*a1 << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0x43e] = (uint1)(((uint4)*a1 << 0x1c) >> 0x1f);
  if (((uint1 *)a0)[0x11dd] != (*a1 & 0xf8)) {
    ((uint1 *)a0)[0x11dd] = *a1 & 0xf8;
    _ZN4CCan7GotoWinEi(a0,0x80); // tail-call
    return;
  }
  return;
}


// Function: CCanToyotaXc::DealCarInfo @ 0x1d365e
void CCanToyotaXc::DealCarInfo(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[5] = 1;
  ((unsigned int *)a0)[6] = 1;
  ((int4 *)a0)[0xb] = (uint4)a1[1] + (uint4)*a1 * 0x100;
  ((int4 *)a0)[10] = (uint4)a1[3] + (uint4)a1[2] * 0x100;
  return;
}


// Function: CCanToyotaXc::DealEPS @ 0x1d367a
void CCanToyotaXc::DealEPS(void *a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe
{
  uint2 v1;
  uint2 v2;
  int2 v3; // r0
  int4 v4; // r2
  unsigned short v5; // r3
  
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(a0,a1);
  memcpy((void *)((int4)a0 + 0x442),a1,2);
  v1 = ((uint2 *)a0)[0x221];
  v2 = v1 & 0xfff;
  ((uint2 *)a0)[0x221] = v2;
  v4 = (uint4)v2 << 0x14;
  if (v4 <= -1)
    ((int2 *)a0)[0x221] = -(v1 & 0x7ff);
  if (0x171 <= ((int2 *)a0)[0x221]) // branch-flip
    v5 = 0x170;
  else {
    if (-0x170 <= ((int2 *)a0)[0x221]) goto label_1d36d6;
    v5 = 0xfe90;
  }
  ((unsigned short *)a0)[0x221] = v5;
label_1d36d6:
  v3 = __aeabi_idiv(((int2 *)a0)[0x221] * 0x438,0x170,v4,0x438,a3);
  ((int2 *)a0)[0x221] = v3;
  if (v3 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v3;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanToyotaXc::DealVer @ 0x1d3704
void CCanToyotaXc::DealVer(void *a0,char *a1)
{
  int4 v1; // r3
  int4 v2; // r3
  
  memset((void *)((int4)a0 + 0x34c),0,0x50);
  v1 = 0;
  while( true ) {
    ((int4 *)a0)[0x2c8] = v1;
    v2 = ((int4 *)a0)[0x2c8];
    if (0x20 <= v2) break;
    v1 = v2 + 1;
    ((char *)a0)[v2 + 0x354] = a1[v2];
  }
  ((unsigned int *)a0)[0xd3] = 1;
  ((unsigned int *)a0)[0xd4] = 1;
  return;
}


// Function: CCanToyotaXc::DealAMP @ 0x1d373c
void CCanToyotaXc::DealAMP(int4 a0,uint1 *a1)
{
  *(unsigned int *)(a0 + 0x1148) = 1;
  *(unsigned int *)(a0 + 0x114c) = 1;
  *(uint4 *)(a0 + 0x1150) = (uint4)(*a1 >> 4);
  *(uint4 *)(a0 + 0x1154) = *a1 & 0xf;
  *(uint4 *)(a0 + 0x1158) = (uint4)(a1[1] >> 4);
  *(uint4 *)(a0 + 0x115c) = a1[1] & 0xf;
  *(uint4 *)(a0 + 0x1160) = (uint4)(a1[2] >> 4);
  *(uint4 *)(a0 + 0x1164) = (uint4)a1[3];
  *(uint4 *)(a0 + 0x1168) = a1[4] & 1;
  return;
}


// Function: CCanToyotaXc::DealEQ @ 0x1d377a
void CCanToyotaXc::DealEQ(int4 a0,char *a1)
{
  *(char *)(a0 + 0x1170) = 1;
  *(char *)(a0 + 0x1171) = 1;
  *(char *)(a0 + 0x1172) = *a1;
  *(char *)(a0 + 0x1173) = a1[1];
  return;
}


// Function: CCanToyotaXc::CalcRadar @ 0x1d3798
char CCanToyotaXc::CalcRadar(unsigned int a0,int4 a1)
{
  uint4 v1; // r1
  
  v1 = a1 - 1U & 0xff;
  if (v1 <= 3)
    return *(char *)(v1 + 0x245d68);
  return 0;
}


// Function: CCanToyotaXc::DealRadar @ 0x1d37b0
void CCanToyotaXc::DealRadar(void *a0,char *a1,int4 a2)
{
  char v1;
  unsigned int *v2; // r5
  
  v2 = &((unsigned int *)a0)[0xbe];
  if (!a2)
    v2 = &((unsigned int *)a0)[0xb7];
  memset(v2,0,0x1c);
  *v2 = 1;
  v2[1] = 1;
  v2[6] = _Z12GetTickCountv();
  v1 = *a1;
  v2[2] = _ZN12CCanToyotaXc9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[1];
  v2[3] = _ZN12CCanToyotaXc9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[2];
  v2[4] = _ZN12CCanToyotaXc9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[3];
  v2[5] = _ZN12CCanToyotaXc9CalcRadarEh(a0,(uint1)v1);
  if (a2) {
    memset((void *)((int4)a0 + 0x11b0),0,0x2c);
    ((unsigned int *)a0)[0x46c] = 1;
    ((unsigned int *)a0)[0x46d] = 1;
    ((uint4 *)a0)[0x470] = (uint4)((uint1)a1[4] >> 7);
    ((uint4 *)a0)[0x475] = ((uint1)a1[4] & 0x7f) >> 6;
    ((uint4 *)a0)[0x46e] = ((uint1)a1[4] & 0x3f) >> 5;
    ((uint4 *)a0)[0x46f] = (uint1)a1[4] & 7;
  }
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanToyotaXc::Temp2Str @ 0x1d384c
unsigned int CCanToyotaXc::Temp2Str(void *a0,int4 a1,unsigned int a2,unsigned int a3)
{
  char *v1; // r0
  char *v2; // r1
  int4 v3; // r2
  uint4 v4; // r2
  float8 v5; // d7
  
  if (a1) { // branch-flip
    v1 = &((char *)a0)[0x1fc];
    v3 = ((int4 *)a0)[0x77];
  }
  else {
    v3 = ((int4 *)a0)[0x78];
    v1 = &((char *)a0)[0x204];
  }
  if (v3) { // branch-flip
    if (v3 != 0x1f) {
      v4 = v3 - 1;
      if (0x1d <= v4) { // branch-flip
        v4 = v3 - 0x20;
        if (3 < v4) {
          v2 = "--";
          strcpy(v1,v2); // return-dupe
          return 0;
        }
        v5 = 16.0;
      }
      else {
        v5 = 18.0;
      }
      v5 = v5 + (float8)(int8)(int4)v4 * 0.5;
      sprintf(v1,"%.1f℃",SUB84(v5,0),(int4)(((union { double from; unsigned long long to; }){ .from = v5 }).to >> 0x20),a3);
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


// Function: CCanToyotaXc::DealAC @ 0x1d38d8
void CCanToyotaXc::DealAC(void *a0,uint1 *a1) // ternary
{
  unsigned int v1; // r3
  
  memset((void *)((int4)a0 + 0x184),0,0x158);
  ((uint1 **)a0)[0x246] = a1;
  ((unsigned int *)a0)[0x61] = 1;
  ((uint4 *)a0)[0x62] = (uint4)(*a1 >> 7);
  ((uint4 *)a0)[99] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[100] = (*a1 & 0x3f) >> 5;
  if (*a1 & 0x10) // branch-flip
    v1 = 3;
  else {
    v1 = (*a1 & 8) ? 1 : 0; // branch-flip
  }
  ((unsigned int *)a0)[0x66] = v1;
  ((uint4 *)a0)[0x67] = (*a1 & 7) >> 2;
  ((uint4 *)a0)[0x68] = (*a1 & 3) >> 1;
  ((uint4 *)a0)[0x6a] = *a1 & 1;
  *a1 = *a1 & 0xef;
  ((uint1 **)a0)[0x246] = &a1[1];
  ((uint4 *)a0)[0x72] = (uint4)(a1[1] >> 7);
  ((uint4 *)a0)[0x73] = (a1[1] & 0x7f) >> 6;
  ((uint4 *)a0)[0x74] = (a1[1] & 0x3f) >> 5;
  ((uint4 *)a0)[0x75] = a1[1] & 7;
  ((uint4 *)a0)[0x77] = (uint4)a1[2];
  ((uint4 *)a0)[0x78] = (uint4)a1[3];
  ((uint1 **)a0)[0x246] = &a1[4];
  ((uint4 *)a0)[0x6c] = (uint4)(a1[4] >> 7);
  ((uint4 *)a0)[0x69] = (a1[4] & 0x7f) >> 6;
  a1[4] = a1[4] & 0xfb;
  *((uint1 **)a0)[0x246] = *((uint1 **)a0)[0x246] & 0xfd;
  _ZN12CCanToyotaXc8Temp2StrEi(a0,1);
  _ZN12CCanToyotaXc8Temp2StrEi(a0,0);
  if (!memcmp((void *)((int4)a0 + 0x11de),a1,5))
    return;
  memcpy((void *)((int4)a0 + 0x11de),a1,5);
  _ZN4CCan8HandleACEv(a0); // tail-call
  return;
}


// Function: CCanToyotaXc::DealTripPerMin @ 0x1d39f6
void CCanToyotaXc::DealTripPerMin(int4 a0,char *a1)
{
  *(unsigned int *)(a0 + 0x1030) = 1;
  *(unsigned int *)(a0 + 0x1034) = 1;
  *(uint4 *)(a0 + 0x103c) = (uint4)CONCAT11(*a1,a1[1]);
  *(uint4 *)(a0 + 0x1040) = (uint4)CONCAT11(a1[2],a1[3]);
  *(uint4 *)(a0 + 0x1044) = (uint4)CONCAT11(a1[4],a1[5]);
  *(uint4 *)(a0 + 0x1038) = (uint4)(uint1)a1[6];
  return;
}


// Function: CCanToyotaXc::DealTripCurrent @ 0x1d3a2a
void CCanToyotaXc::DealTripCurrent(int4 a0,uint1 *a1)
{
  *(unsigned int *)(a0 + 0x1048) = 1;
  *(unsigned int *)(a0 + 0x104c) = 1;
  *(uint4 *)(a0 + 0x1050) = (uint4)*a1;
  *(uint4 *)(a0 + 0x1054) = (uint4)CONCAT11(a1[1],a1[2]);
  return;
}


// Function: CCanToyotaXc::DealTripHistory @ 0x1d3a44
void CCanToyotaXc::DealTripHistory(int4 *a0,uint1 *a1)
{
  int4 v1; // r3
  int4 v2; // r3
  
  v1 = 1;
  a0[0x416] = 1;
  a0[0x417] = 1;
  a0[0x418] = (uint4)*a1;
  while( true ) {
    a0[0x2c8] = v1;
    v2 = a0[0x2c8];
    if (0xc <= v2) break;
    v1 = v2 + 2;
    a0[v2 / 2 + 0x419] = (uint4)CONCAT11(a1[v2],a1[v2 + 1]);
  }
  return;
}


// Function: CCanToyotaXc::DealTrip15Min @ 0x1d3a84
void CCanToyotaXc::DealTrip15Min(void *a0,uint1 *a1)
{
  uint4 v1; // r2
  uint4 v2; // r2
  int4 v3; // r3
  
  ((unsigned int *)a0)[0x41f] = 1;
  ((unsigned int *)a0)[0x420] = 1;
  ((uint4 *)a0)[0x421] = (uint4)*a1;
  ((unsigned int *)a0)[0x2c8] = 0;
  while (v3 = ((int4 *)a0)[0x2c8], v3 <= 0xe) {
    v1 = v3 * -2 + 0x1d;
    v2 = v1 & 0xff;
    ((char *)a0)[0xbcc] = (char)v1;
    *(uint4 *)((int4)a0 + (v3 + 0x420) * 4 + 8) = (uint4)CONCAT11(a1[v2],a1[v2 + 1]);
    ((int4 *)a0)[0x2c8] = v3 + 1;
  }
  return;
}


// Function: CCanToyotaXc::DealSet @ 0x1d3ad4
void CCanToyotaXc::DealSet(void *a0,uint1 *a1)
{
  uint4 v1; // r2
  
  ((unsigned int *)a0)[0x431] = 1;
  ((unsigned int *)a0)[0x432] = 1;
  ((uint1 **)a0)[0x246] = a1;
  ((uint4 *)a0)[0x433] = (uint4)(*a1 >> 7);
  v1 = *a1;
  ((uint4 *)a0)[0x434] = (v1 & 0x1f) >> 4 | ((v1 & 0x3f) >> 5) << 1 | ((v1 & 0x7f) >> 6) << 2;
  ((uint4 *)a0)[0x435] = (*a1 & 0xf) >> 2;
  ((uint4 *)a0)[0x436] = *a1 & 3;
  ((uint1 **)a0)[0x246] = &a1[1];
  ((uint4 *)a0)[0x437] = (uint4)(a1[1] >> 7);
  ((uint4 *)a0)[0x438] = (a1[1] & 0x7f) >> 6;
  ((uint4 *)a0)[0x439] = (a1[1] & 0x3f) >> 5;
  ((uint4 *)a0)[0x43a] = (a1[1] & 0x1f) >> 4;
  ((uint4 *)a0)[0x43b] = a1[1] & 7;
  ((uint1 **)a0)[0x246] = &a1[2];
  ((uint4 *)a0)[0x43d] = (uint4)(a1[2] >> 7);
  ((uint4 *)a0)[0x43e] = (a1[2] & 0x7f) >> 6;
  ((uint4 *)a0)[0x43f] = (a1[2] & 0x3f) >> 5;
  ((uint4 *)a0)[0x440] = (a1[2] & 0x1f) >> 4;
  ((uint4 *)a0)[0x441] = (a1[2] & 0xf) >> 3;
  ((uint4 *)a0)[0x442] = a1[2] & 7;
  ((uint1 **)a0)[0x246] = &a1[3];
  ((uint4 *)a0)[0x443] = (uint4)(a1[3] >> 7);
  ((uint4 *)a0)[0x444] = (a1[3] & 0x7f) >> 6;
  ((uint4 *)a0)[0x445] = (a1[3] & 0xf) >> 2;
  ((uint4 *)a0)[0x43c] = a1[3] & 3;
  return;
}


// Function: CCanToyotaXc::DealSet2 @ 0x1d3ba2
void CCanToyotaXc::DealSet2(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x431] = 1;
  ((unsigned int *)a0)[0x432] = 1;
  ((uint1 **)a0)[0x246] = a1;
  ((uint4 *)a0)[0x44c] = *a1 & 3;
  ((uint4 *)a0)[0x447] = (*a1 & 0xf) >> 2;
  ((uint4 *)a0)[0x44f] = (*a1 & 0x3f) >> 4;
  ((uint4 *)a0)[1099] = (uint4)a1[1];
  return;
}


// Function: CCanToyotaXc::DealSet3Info @ 0x1d3bd2
void CCanToyotaXc::DealSet3Info(int4 a0,uint1 *a1)
{
  *(char *)(a0 + 0x1174) = 1;
  *(char *)(a0 + 0x1175) = 1;
  *(uint1 *)(a0 + 0x1176) = *a1 >> 7;
  *(uint1 *)(a0 + 0x1177) = a1[1] >> 7;
  *(uint1 *)(a0 + 0x117b) = a1[2] & 7;
  return;
}


// Function: CCanToyotaXc::DealPcInfo @ 0x1d3c00
void CCanToyotaXc::DealPcInfo(int4 a0,uint1 *a1)
{
  *(char *)(a0 + 0x1184) = 1;
  *(char *)(a0 + 0x1185) = 1;
  *(uint4 *)(a0 + 0x1188) = (uint4)a1[1] + (uint4)*a1 * 0x100;
  *(uint4 *)(a0 + 0x118c) = (uint4)a1[3] + (uint4)a1[2] * 0x100;
  *(uint4 *)(a0 + 0x1190) = (uint4)a1[5] + (uint4)a1[4] * 0x100;
  *(uint4 *)(a0 + 0x1194) = (uint4)a1[7] + (uint4)a1[6] * 0x100;
  *(uint4 *)(a0 + 0x1198) = (uint4)a1[9] + (uint4)a1[8] * 0x100;
  *(uint4 *)(a0 + 0x119c) = (uint4)(a1[10] >> 6);
  *(uint4 *)(a0 + 0x11a0) = (a1[10] & 0x3f) >> 4;
  *(uint4 *)(a0 + 0x11a4) = (*a1 & 0xf) >> 3;
  *(uint4 *)(a0 + 0x11a8) = (*a1 & 7) >> 2;
  *(uint4 *)(a0 + 0x11ac) = (*a1 & 3) >> 1;
  return;
}


// Function: CCanToyotaXc::HandleCanCmd @ 0x1d3c6a
unsigned int CCanToyotaXc::HandleCanCmd(void *a0,void *a1,unsigned int a2,unsigned int a3)
{
  uint1 v1;
  int4 v2; // r1
  unsigned int v3; // r2
  
  v2 = (int4)a1 + 3;
  ((uint4 *)a0)[0x3bf] = (uint4)((uint1 *)a1)[2];
  v1 = ((uint1 *)a1)[1];
  if (v1 != 0x23) { // branch-flip
    if (0x24 <= v1) { // branch-flip
      if (v1 != 0x30) { // branch-flip
        if (0x31 <= v1) { // branch-flip
          if (v1 != 0x50) { // branch-flip
            if (0x51 <= v1) { // branch-flip
              if (v1 != 0x5a) { // branch-flip
                if (v1 != 0x65) { // branch-flip
                  if (v1 == 0x52)
                    _ZN12CCanToyotaXc12DealSet3InfoEPh(a0,v2);
                }
                else {
                  _ZN12CCanToyotaXc11DealCarInfoEPh(a0,v2);
                }
              }
              else {
                _ZN12CCanToyotaXc10DealPcInfoEPh(a0,v2);
              }
            }
            else if (v1 != 0x31) { // branch-flip
              if (v1 == 0x32)
                _ZN12CCanToyotaXc6DealEQEPh(a0,v2);
            }
            else {
              _ZN12CCanToyotaXc7DealAMPEPh(a0,v2);
            }
          }
          else {
            _ZN12CCanToyotaXc8DealSet2EPh(a0,v2);
          }
        }
        else if (v1 != 0x27) { // branch-flip
          if (0x28 <= v1) { // branch-flip
            if (v1 != 0x28) { // branch-flip
              if (v1 == 0x29)
                _ZN12CCanToyotaXc7DealEPSEPh();
            }
            else {
              _ZN12CCanToyotaXc6DealACEPh(a0,v2);
            }
          }
          else if (v1 != 0x24) { // branch-flip
            if (v1 == 0x26)
              _ZN12CCanToyotaXc7DealSetEPh(a0,v2);
          }
          else {
            _ZN12CCanToyotaXc12DealBaseInfoEPh(a0,v2);
          }
        }
        else {
          _ZN12CCanToyotaXc13DealTrip15MinEPh(a0,v2);
        }
      }
      else {
        _ZN12CCanToyotaXc7DealVerEPh(a0,v2,0x30);
      }
    }
    else if (v1 != 0x1b) { // branch-flip
      if (0x1c <= v1) { // branch-flip
        if (v1 != 0x1e) {
          if (0x1e < v1) {
            if (v1 == 0x21) {
              _ZN12CCanToyotaXc14DealTripPerMinEPh(a0,v2);
              return 1;
            }
            if (v1 != 0x22)
              return 1;
            _ZN12CCanToyotaXc15DealTripCurrentEPh(a0,v2);
            return 1;
          }
          if (v1 == 0x1c) {
            _ZN12CCanToyotaXc14DealSourceInfoEPh(a0,v2);
            return 1;
          }
          if (v1 != 0x1d)
            return 1;
          _ZN12CCanToyotaXc12DealDiscInfoEPh(a0,v2);
          return 1;
        }
        v3 = 1;
      }
      else {
        if (v1 == 0x11) {
          _ZN12CCanToyotaXc12DealMediaKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
          return 1;
        }
        if (v1 <= 0x11) {
          if (v1 == 1) {
            _ZN12CCanToyotaXc9DealSWKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
            return 1;
          }
          if (v1 != 0x10)
            return 1;
          _ZN12CCanToyotaXc13DealRadioInfoEPh(a0,v2);
          return 1;
        }
        if (v1 != 0x19) {
          if (v1 != 0x1a)
            return 1;
          _ZN12CCanToyotaXc12DealAirAssitEPh(a0,v2,0x1a);
          return 1;
        }
        v3 = 0;
      }
      _ZN12CCanToyotaXc9DealRadarEPhh(a0,v2,v3);
    }
    else {
      _ZN12CCanToyotaXc11DealRearAirEPh(a0,v2);
    }
  }
  else {
    _ZN12CCanToyotaXc15DealTripHistoryEPh(a0,v2,a1,0x23,a3);
  }
  return 1;
}


// Function: CCanToyotaXc::SendCompass @ 0x1d3d90
unsigned long long CCanToyotaXc::SendCompass(int4 *a0,unsigned int a1,unsigned int a2)
{
  int4 *v1;
  uint4 v2; // r0
  char v3; // stack - 0x1c
  char v4; // stack - 0x1b
  unsigned short v5; // stack - 0x1a
  unsigned int v6; // stack - 0x18
  int4 v7; // stack - 0x14
  
  v1 = dat_252818;
  v5 = (unsigned short)((uint4)a1 >> 0x10);
  v4 = (char)((uint4)a1 >> 8);
  v3 = (char)a1;
  v7 = *dat_252818;
  v6 = a2;
  v2 = _Z12GetTickCountv(a0,a1);
  if (v2 <= a0[0x47a] + 900U) goto label_1d3e32;
  a0[0x47a] = v2;
  _Z15Can_GetNaviInfoR12Can_NaviInfo(&a0[0x1fc]);
  v2 = a0[0x200];
  v5 = 0;
  v4 = 0;
  v6 = 0;
  v3 = 0x30;
  if (0x10 <= v2) { // branch-flip
    if (0x3c <= v2 - 0x10) { // branch-flip
      if (0x1e <= v2 - 0x4c) { // branch-flip
        if (0x3c <= v2 - 0x6a) { // branch-flip
          if (0x1e <= v2 - 0xa6) {
            if (0x3c <= v2 - 0xc4) { // branch-flip
              if (0x1e <= v2 - 0x100) { // branch-flip
                if (0x3b < v2 - 0x11e) goto label_1d3e1e;
                v4 = 3;
              }
              else {
                v4 = 2;
              }
            }
            else {
              v4 = 1;
            }
          }
        }
        else {
          v4 = 7;
        }
      }
      else {
        v4 = 6;
      }
    }
    else {
      v4 = 5;
    }
  }
  else {
label_1d3e1e:
    v4 = 4;
  }
  (**(code **)(*a0 + 0x2c))(a0,0x83,&v3,2);
label_1d3e32:
  if (v7 == *v1)
    return CONCAT26(v5,CONCAT15(v4,CONCAT14(v3,a0)));
  __stack_chk_fail(); // no-return
}


// Function: CCanToyotaXc::BtSend @ 0x1d3ed8
void CCanToyotaXc::BtSend(void *a0)
{
  unsigned int v1; // r2
  
  _ZN4CCan9GetBtInfoEv();
  if (dat_25c060 == ((uint1 *)a0)[0xbd0])
    return;
  if (2 <= ((uint1 *)a0)[0xbd0]) // branch-flip
    v1 = 5;
  else {
    if ((int4)dat_25c060 <= 1) {
      dat_25c060 = (uint4)((uint1 *)a0)[0xbd0];
      return;
    }
    v1 = 6;
  }
  _ZN12CCanToyotaXc7NaviCmdEhhh(a0,2,v1,0);
  dat_25c060 = (uint4)((uint1 *)a0)[0xbd0];
  return;
}


// Function: CCanToyotaXc::VolSend @ 0x1d3f20
void CCanToyotaXc::VolSend(unsigned int a0)
{
  int4 v1;
  unsigned long long v2;
  
  v1 = dat_25ae58;
  v2 = _Z10Can_GetVolv();
  if (v1 != (int4)v2) {
    v2 = _Z10Can_GetVolv((int4)((uint8)v2 >> 0x20));
    dat_25ae58 = (unsigned int)v2;
    _ZN12CCanToyotaXc7NaviCmdEhhh(a0,1,(uint1)_Z10Can_GetVolv((int4)((uint8)v2 >> 0x20)),0); // tail-call
    return;
  }
  return;
}


// Function: CCanToyotaXc::SendSourceInfo @ 0x1d3f54
unsigned int CCanToyotaXc::SendSourceInfo(unsigned int a0)
{
  _ZN12CCanToyotaXc11SendCompassEv();
  _ZN12CCanToyotaXc7VolSendEv(a0);
  _ZN12CCanToyotaXc6BtSendEv(a0);
  return 0;
}

