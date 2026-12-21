// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanToyotaXfy::CarSet @ 0x1cd550
void CCanToyotaXfy::CarSet(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x83,a1,a2,a3);
  return;
}


// Function: CCanToyotaXfy::AmpSet @ 0x1cd654
void CCanToyotaXfy::AmpSet(int4 *a0,int4 a1,int4 a2,unsigned int a3) // ternary
{
  if (a1 == 3) {
    a2 = (a2) ? 8 : 1; // branch-flip
  }
  (**(code **)(*a0 + 0x34))(a0,0x84,a1,a2,a3);
  return;
}


// Function: CCanToyotaXfy::Query @ 0x1cd57e
void CCanToyotaXfy::Query(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x90,a1,a2,a3);
  return;
}


// Function: CCanToyotaXfy::AirKey @ 0x1cd562
void CCanToyotaXfy::AirKey(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3,char a4)
{
  (**(code **)(*a0 + 0x3c))(a0,0x33,a1,a2,a3,(uint1)a4);
  return;
}


// Function: CCanToyotaXfy::XdpSet @ 0x1cd672
void CCanToyotaXfy::XdpSet(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x85,a1,a2,a3);
  return;
}


// Function: CCanToyotaXfy::CCanToyotaXfy @ 0x1ccb0c
unsigned int * CCanToyotaXfy::CCanToyotaXfy(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x250010;
  _ZN4CCan10SetCanTypeEj(a0,0x14b);
  *(char *)&a0[0x435] = 0;
  memset((void *)((int4)a0 + 0x10d5),0,0xc);
  memset(&a0[0x3c6],0,0x94);
  memset(&a0[0x3f3],0,0x30);
  memset(&a0[0x3ff],0,0x84);
  memset(&a0[0x3eb],0,0x20);
  memset(&a0[0x420],0,0x28);
  memset(&a0[0x42a],0,0x28);
  memset(&a0[0x434],0,4);
  a0[0x109] = 1;
  a0[0x10b] = 1;
  a0[0x108] = 1;
  a0[0x439] = 0;
  a0[0x43a] = 0;
  a0[0x43b] = 0;
  a0[0x43c] = 0;
  return a0;
}


// Function: CCanToyotaXfy::Stop @ 0x1ccad2
unsigned int CCanToyotaXfy::Stop(void)
{
  _ZN4CCan10DisconnectEv();
  return 0;
}


// Function: CCanToyotaXfy::~CCanToyotaXfy @ 0x1ccadc
unsigned int * CCanToyotaXfy::~CCanToyotaXfy(unsigned int *a0)
{
  *a0 = 0x250010;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanToyotaXfy::~CCanToyotaXfy @ 0x1ccaf8
unsigned int CCanToyotaXfy::~CCanToyotaXfy(unsigned int a0)
{
  _ZN13CCanToyotaXfyD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanToyotaXfy::DealSWKey @ 0x1ccbc0
void CCanToyotaXfy::DealSWKey(unsigned int a0,uint4 a1,int4 a2) // return-dupe x6
{
  unsigned int v1; // r1
  
  _ZN4CCan16DealLongPressKeyEiiiii(a0,a1,7,0x10000,0x10005,a2,a2);
  if (a2 != 1) {
    _ZN4CCan10DealVolKeyEiiii(a0,1,2,a1,a2 == 2);
    return;
  }
  if (a1 == 0x15) {
    v1 = 0x10023;
    _ZN4CCan15HandleKeyDirectEi(a0,v1); // return-dupe, tail-call
    return;
  }
  if (0x16 <= a1) { // branch-flip
    if (a1 != 0x84) {
      if (a1 <= 0x84) {
        if (a1 == 0x81) {
          v1 = 0x10001; // return-dupe
          _ZN4CCan15HandleKeyDirectEi(a0,v1);
          return;
        }
        if (a1 <= 0x81) {
          if (a1 != 0x16)
            return;
          v1 = 0x1002c;
          _ZN4CCan15HandleKeyDirectEi(a0,v1);
          return;
        }
        if (a1 != 0x82) {
          if (a1 != 0x83)
            return;
          v1 = 0x1003e; // return-dupe
          _ZN4CCan15HandleKeyDirectEi(a0,v1);
          return;
        }
        v1 = 0x10002; // return-dupe
        _ZN4CCan15HandleKeyDirectEi(a0,v1);
        return;
      }
      if (a1 == 0x86) {
        v1 = 0x10043; // return-dupe
        _ZN4CCan15HandleKeyDirectEi(a0,v1);
        return;
      }
      if (0x86 <= a1) {
        if (a1 != 0x87) { // branch-flip
          if (a1 != 0x88)
            return;
          v1 = 0x10005;
        }
        else {
          v1 = 0x10014;
        }
        _ZN4CCan15HandleKeyDirectEi(a0,v1);
        return;
      }
      v1 = 0x10044; // return-dupe
      _ZN4CCan15HandleKeyDirectEi(a0,v1);
      return;
    }
  }
  else {
    if (a1 == 8) {
      v1 = 0x10054;
      _ZN4CCan15HandleKeyDirectEi(a0,v1);
      return;
    }
    if (8 < a1) {
      if (a1 == 10) {
        v1 = 0x10004;
        _ZN4CCan15HandleKeyDirectEi(a0,v1);
        return;
      }
      if (a1 <= 9) {
        v1 = 0x10003;
        _ZN4CCan15HandleKeyDirectEi(a0,v1);
        return;
      }
      if (a1 == 0x13) {
        v1 = 0x10043;
        _ZN4CCan15HandleKeyDirectEi(a0,v1);
        return;
      }
      if (a1 != 0x14)
        return;
      v1 = 0x10044;
      _ZN4CCan15HandleKeyDirectEi(a0,v1);
      return;
    }
    if (a1 == 2) {
      v1 = 0x10002;
      _ZN4CCan15HandleKeyDirectEi(a0,v1);
      return;
    }
    if (a1 <= 2) {
      if (a1 != 1)
        return;
      v1 = 0x10001;
      _ZN4CCan15HandleKeyDirectEi(a0,v1);
      return;
    }
    if (a1 == 3) {
      v1 = 0x1003e;
      _ZN4CCan15HandleKeyDirectEi(a0,v1);
      return;
    }
    if (a1 != 4)
      return;
  }
  v1 = 0x1003f;
  _ZN4CCan15HandleKeyDirectEi(a0,v1);
  return;
}


// Function: CCanToyotaXfy::DealTripPerMin @ 0x1ccce0
void CCanToyotaXfy::DealTripPerMin(void *a0,char *a1)
{
  ((unsigned int *)a0)[0x3c6] = 1;
  ((unsigned int *)a0)[0x3c7] = 1;
  ((uint4 *)a0)[0x3c9] = (uint4)CONCAT11(*a1,a1[1]);
  ((uint4 *)a0)[0x3ca] = (uint4)CONCAT11(a1[2],a1[3]);
  ((uint4 *)a0)[0x3cb] = (uint4)CONCAT11(a1[4],a1[5]);
  ((uint4 *)a0)[0x3c8] = (uint4)(uint1)a1[6];
  return;
}


// Function: CCanToyotaXfy::DealTripCurrent @ 0x1ccd16
void CCanToyotaXfy::DealTripCurrent(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x3cc] = 1;
  ((unsigned int *)a0)[0x3cd] = 1;
  ((uint4 *)a0)[0x3ce] = (uint4)*a1;
  ((uint4 *)a0)[0x3cf] = (uint4)CONCAT11(a1[1],a1[2]);
  return;
}


// Function: CCanToyotaXfy::DealTripHistory @ 0x1ccd34
void CCanToyotaXfy::DealTripHistory(int4 *a0,uint1 *a1)
{
  int4 v1; // r3
  int4 v2; // r3
  
  v1 = 1;
  a0[0x3d0] = 1;
  a0[0x3d1] = 1;
  a0[0x3d2] = (uint4)*a1;
  while( true ) {
    a0[0x2c8] = v1;
    v2 = a0[0x2c8];
    if (0xc <= v2) break;
    v1 = v2 + 2;
    a0[v2 / 2 + 0x3d3] = (uint4)CONCAT11(a1[v2],a1[v2 + 1]);
  }
  return;
}


// Function: CCanToyotaXfy::DealBaseInfo @ 0x1ccd70
void CCanToyotaXfy::DealBaseInfo(void *a0,uint1 *a1) // return-dupe
{
  uint4 v1; // r5
  
  v1 = *a1 & 0xf0;
  if (*a1 & 0xc)
    v1 |= 8;
  if (((uint1 *)a0)[0x10d4] == v1)
    return;
  ((uint1 *)a0)[0x10d4] = (uint1)v1;
  memset((void *)((int4)a0 + 0x438),0,8);
  ((char *)a0)[0x438] = 1;
  ((char *)a0)[0x439] = 1;
  ((uint1 *)a0)[0x43b] = (uint1)v1 >> 7;
  ((uint1 *)a0)[0x43a] = (uint1)((v1 << 0x19) >> 0x1f);
  ((uint1 *)a0)[0x43d] = (uint1)((v1 << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0x43c] = (uint1)((v1 << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0x43e] = (uint1)((v1 << 0x1c) >> 0x1f);
  if (!((char *)a0)[0x10d4])
    return;
  _ZN4CCan10HandleDoorEv(a0); // tail-call
  return;
}


// Function: CCanToyotaXfy::DealTPMS @ 0x1ccdde
void CCanToyotaXfy::DealTPMS(void *a0,uint1 *a1)
{
  int4 v1; // r3
  
  ((uint1 **)a0)[0x246] = a1;
  ((unsigned int *)a0)[0x3f3] = 1;
  ((unsigned int *)a0)[0x3f4] = 1;
  ((uint4 *)a0)[0x3f5] = (uint4)(*a1 >> 7);
  v1 = -((int4)((uint4)*a1 << 0x19) >> 0x1f);
  ((int4 *)a0)[0x3f6] = v1;
  ((uint4 *)a0)[0x3f7] = (*a1 & 0x3f) >> 5;
  ((uint4 *)a0)[0x3f9] = (*a1 & 7) >> 2;
  ((uint4 *)a0)[0x3f8] = *a1 & 3;
  ((uint4 *)a0)[0x3fa] = (uint4)a1[1];
  ((uint4 *)a0)[0x3fb] = (uint4)a1[2];
  ((uint4 *)a0)[0x3fc] = (uint4)a1[3];
  ((uint4 *)a0)[0x3fd] = (uint4)a1[4];
  ((uint4 *)a0)[0x3fe] = (uint4)a1[5];
  if (((((int4 *)a0)[0x439] != v1) && (((int4 *)a0)[0x439] = v1, v1)) && (((code **)a0)[0x2cc]))
    (*((code **)a0)[0x2cc])(3);
  return;
}


// Function: CCanToyotaXfy::DealSet @ 0x1cce56
void CCanToyotaXfy::DealSet(void *a0,uint1 *a1)
{
  uint4 v1; // r2
  
  ((unsigned int *)a0)[0x3ff] = 1;
  ((unsigned int *)a0)[0x400] = 1;
  ((uint1 **)a0)[0x246] = a1;
  ((uint4 *)a0)[0x401] = (uint4)(*a1 >> 7);
  v1 = *a1;
  ((uint4 *)a0)[0x402] = (v1 & 0x1f) >> 4 | ((v1 & 0x3f) >> 5) << 1 | ((v1 & 0x7f) >> 6) << 2;
  ((uint4 *)a0)[0x403] = (*a1 & 0xf) >> 2;
  ((uint4 *)a0)[0x404] = *a1 & 3;
  ((uint1 **)a0)[0x246] = &a1[1];
  ((uint4 *)a0)[0x405] = (uint4)(a1[1] >> 7);
  ((uint4 *)a0)[0x406] = (a1[1] & 0x7f) >> 6;
  ((uint4 *)a0)[0x407] = (a1[1] & 0x3f) >> 5;
  ((uint4 *)a0)[0x408] = (a1[1] & 0x1f) >> 4;
  ((uint4 *)a0)[0x409] = a1[1] & 7;
  ((uint1 **)a0)[0x246] = &a1[2];
  ((uint4 *)a0)[0x40b] = (uint4)(a1[2] >> 7);
  ((uint4 *)a0)[0x40c] = (a1[2] & 0x7f) >> 6;
  ((uint4 *)a0)[0x40d] = (a1[2] & 0x3f) >> 5;
  ((uint4 *)a0)[0x40e] = (a1[2] & 0x1f) >> 4;
  ((uint4 *)a0)[0x40f] = (a1[2] & 0xf) >> 3;
  ((uint1 **)a0)[0x246] = &a1[3];
  ((uint4 *)a0)[0x411] = (uint4)(a1[3] >> 7);
  ((uint4 *)a0)[0x412] = (a1[3] & 0x7f) >> 6;
  ((uint4 *)a0)[0x40a] = a1[3] & 3;
  ((uint1 **)a0)[0x246] = &a1[4];
  ((uint4 *)a0)[0x413] = (uint4)(a1[4] >> 6);
  return;
}


// Function: CCanToyotaXfy::DealTrip15Min @ 0x1ccf22
void CCanToyotaXfy::DealTrip15Min(void *a0,uint1 *a1)
{
  uint4 v1; // r2
  uint4 v2; // r2
  int4 v3; // r3
  
  ((unsigned int *)a0)[0x3d9] = 1;
  ((unsigned int *)a0)[0x3da] = 1;
  ((uint4 *)a0)[0x3db] = (uint4)*a1;
  ((unsigned int *)a0)[0x2c8] = 0;
  while (v3 = ((int4 *)a0)[0x2c8], v3 <= 0xe) {
    v1 = v3 * -2 + 0x1d;
    v2 = v1 & 0xff;
    ((char *)a0)[0xbcc] = (char)v1;
    *(uint4 *)((int4)a0 + v3 * 4 + 0xf70) = (uint4)CONCAT11(a1[v2],a1[v2 + 1]);
    ((int4 *)a0)[0x2c8] = v3 + 1;
  }
  return;
}


// Function: CCanToyotaXfy::DealEPS @ 0x1ccf6e
void CCanToyotaXfy::DealEPS(void *a0,void *a1) // return-dupe
{
  uint2 v1;
  uint2 v2; // r3
  unsigned short v3; // r3
  int2 v4; // r3
  
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(a0,a1);
  memcpy((void *)((int4)a0 + 0x442),a1,2);
  v1 = ((uint2 *)a0)[0x221];
  v2 = v1 & 0x7fff;
  ((uint2 *)a0)[0x221] = v2;
  if (('\0' <= ((char *)a1)[1]) && (v1 & 0x7fff))
    ((int2 *)a0)[0x221] = v2 - 0x1000;
  if (0x169 <= ((int2 *)a0)[0x221]) // branch-flip
    v3 = 0x168;
  else {
    if (-0x168 <= ((int2 *)a0)[0x221]) goto label_1ccfcc;
    v3 = 0xfe98;
  }
  ((unsigned short *)a0)[0x221] = v3;
label_1ccfcc:
  v4 = ((int2 *)a0)[0x221] * 3;
  ((int2 *)a0)[0x221] = v4;
  if (v4 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v4;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanToyotaXfy::DealVer @ 0x1ccfee
void CCanToyotaXfy::DealVer(void *a0,char *a1)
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


// Function: CCanToyotaXfy::DealAMP @ 0x1cd026
void CCanToyotaXfy::DealAMP(int4 a0,uint1 *a1)
{
  *(unsigned int *)(a0 + 0x1080) = 1;
  *(unsigned int *)(a0 + 0x1084) = 1;
  *(uint4 *)(a0 + 0x1088) = (uint4)(*a1 >> 4);
  *(uint4 *)(a0 + 0x108c) = *a1 & 0xf;
  *(uint4 *)(a0 + 0x1090) = (uint4)(a1[1] >> 4);
  *(uint4 *)(a0 + 0x1094) = a1[1] & 0xf;
  *(uint4 *)(a0 + 0x1098) = (uint4)(a1[2] >> 4);
  *(uint4 *)(a0 + 0x10a0) = (uint4)((a1[2] & 0xf) == 8);
  *(uint4 *)(a0 + 0x109c) = (uint4)a1[3];
  *(uint4 *)(a0 + 0x10a4) = a1[4] & 1;
  return;
}


// Function: CCanToyotaXfy::DealSysInfo @ 0x1cd078
void CCanToyotaXfy::DealSysInfo(void *a0,uint1 *a1)
{
  ((uint4 *)a0)[0x3f1] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[0x3f2] = (uint4)(*a1 >> 7);
  ((unsigned int *)a0)[0x3eb] = 1;
  ((unsigned int *)a0)[0x3ec] = 1;
  return;
}


// Function: CCanToyotaXfy::DealCarInfo @ 0x1cd096
void CCanToyotaXfy::DealCarInfo(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[5] = 1;
  ((unsigned int *)a0)[6] = 1;
  ((int4 *)a0)[0xb] = (uint4)a1[1] + (uint4)*a1 * 0x100;
  ((uint4 *)a0)[10] = (uint4)a1[2];
  return;
}


// Function: CCanToyotaXfy::DealCarDisInfo @ 0x1cd0ac
void CCanToyotaXfy::DealCarDisInfo(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[5] = 1;
  ((unsigned int *)a0)[6] = 1;
  ((int4 *)a0)[0x16] = (uint4)a1[2] + ((uint4)a1[1] + (uint4)*a1 * 0x100) * 0x100;
  return;
}


// Function: CCanToyotaXfy::DealXdpInfo @ 0x1cd0c4
void CCanToyotaXfy::DealXdpInfo(int4 a0,uint1 *a1)
{
  *(char *)(a0 + 0x10d0) = 1;
  *(char *)(a0 + 0x10d1) = 1;
  *(uint1 *)(a0 + 0x10d2) = (uint1)(((uint4)*a1 << 0x1f) >> 0x1f);
  *(uint1 *)(a0 + 0x10d3) = (uint1)(((uint4)*a1 << 0x1e) >> 0x1f);
  return;
}


// Function: CCanToyotaXfy::DealHybrid @ 0x1cd0e0
void CCanToyotaXfy::DealHybrid(int4 a0,uint1 *a1)
{
  *(unsigned int *)(a0 + 0x10a8) = 1;
  *(unsigned int *)(a0 + 0x10ac) = 1;
  *(uint4 *)(a0 + 0x10b0) = *a1 & 0xf;
  *(uint4 *)(a0 + 0x10b4) = (uint4)(*a1 >> 7);
  *(uint4 *)(a0 + 0x10b8) = a1[1] & 1;
  *(uint4 *)(a0 + 0x10bc) = (a1[1] & 3) >> 1;
  *(uint4 *)(a0 + 0x10c0) = (a1[1] & 7) >> 2;
  *(uint4 *)(a0 + 0x10c4) = (a1[1] & 0xf) >> 3;
  *(uint4 *)(a0 + 0x10c8) = (a1[1] & 0x1f) >> 4;
  *(uint4 *)(a0 + 0x10cc) = (a1[1] & 0x3f) >> 5;
  return;
}


// Function: CCanToyotaXfy::DealMediaCrl @ 0x1cd130
void CCanToyotaXfy::DealMediaCrl(unsigned int a0,uint1 *a1)
{
  if ((*a1 <= 6) && (*(int4 *)((uint4)*a1 * 4 + 0x245ccc))) {
    _ZN4CCan15HandleKeyDirectEi(); // tail-call
    return;
  }
  return;
}


// Function: CCanToyotaXfy::CalcRadar @ 0x1cd14c
char CCanToyotaXfy::CalcRadar(unsigned int a0,int4 a1)
{
  uint4 v1; // r2
  
  v1 = a1 - 1U & 0xff;
  if (v1 <= 3)
    return *(char *)(v1 + 0x245ce8);
  return 0;
}


// Function: CCanToyotaXfy::DealRadar @ 0x1cd168
void CCanToyotaXfy::DealRadar(void *a0,char *a1,int4 a2)
{
  char v1;
  unsigned int *v2; // r4
  
  v2 = &((unsigned int *)a0)[0xbe];
  if (!a2)
    v2 = &((unsigned int *)a0)[0xb7];
  memset(v2,0,0x1c);
  *v2 = 1;
  v2[1] = 1;
  v2[6] = _Z12GetTickCountv();
  v1 = *a1;
  v2[2] = _ZN13CCanToyotaXfy9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[1];
  v2[3] = _ZN13CCanToyotaXfy9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[2];
  v2[4] = _ZN13CCanToyotaXfy9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[3];
  v2[5] = _ZN13CCanToyotaXfy9CalcRadarEh(a0,(uint1)v1);
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanToyotaXfy::Temp2Str @ 0x1cd1c4
unsigned int CCanToyotaXfy::Temp2Str(void *a0,int4 a1,unsigned int a2,unsigned int a3)
{
  char *v1; // r0
  char *v2; // r1
  int4 v3; // r3
  
  if (a1) { // branch-flip
    v1 = &((char *)a0)[0x1fc];
    v3 = ((int4 *)a0)[0x77];
  }
  else {
    v3 = ((int4 *)a0)[0x78];
    v1 = &((char *)a0)[0x204];
  }
  if (v3 != 0x10) { // branch-flip
    if (v3 != 0x50) { // branch-flip
      if ((uint4)(v3 - 0x20U) <= 0x20) {
        sprintf(v1,"%.1f℃",SUB84((float8)(int8)v3 * 0.5,0),(int4)(((union { double from; unsigned long long to; }){ .from = (float8)(int8)v3 * 0.5 }).to >> 0x20),a3);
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


// Function: CCanToyotaXfy::DealAC @ 0x1cd234
void CCanToyotaXfy::DealAC(void *a0,uint1 *a1)
{
  uint1 v1;
  int4 v2; // r2
  
  memset((void *)((int4)a0 + 0x184),0,0x158);
  ((unsigned int *)a0)[0x61] = 1;
  ((uint4 *)a0)[0x77] = (uint4)*a1;
  ((uint4 *)a0)[0x78] = (uint4)a1[1];
  _ZN13CCanToyotaXfy8Temp2StrEi(a0,1);
  _ZN13CCanToyotaXfy8Temp2StrEi(a0,0);
  ((uint4 *)a0)[0x75] = a1[2] & 0xf;
  v1 = a1[2] >> 4;
  if (v1 != 1) { // branch-flip
    if (v1 != 2) { // branch-flip
      if (v1 != 3) {
        if (v1 != 4) { // branch-flip
          if (v1 != 5) {
            if (v1 == 6) goto label_1cd2b4;
            if (v1 != 7) goto label_1cd2b8;
            ((unsigned int *)a0)[0x74] = 1;
          }
          ((unsigned int *)a0)[0x73] = 1;
        }
        else {
          ((unsigned int *)a0)[0x74] = 1;
        }
label_1cd2b4:
        ((unsigned int *)a0)[0x6f] = 1;
        goto label_1cd2b8;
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
label_1cd2b8:
  ((uint4 *)a0)[0x79] = a1[3] & 3;
  ((uint4 *)a0)[0x6a] = (a1[3] & 7) >> 2;
  ((uint4 *)a0)[0x6c] = (a1[3] & 0xf) >> 3;
  ((uint4 *)a0)[0x7a] = (a1[3] & 0x3f) >> 4;
  ((uint4 *)a0)[0x66] = a1[4] & 1;
  ((uint4 *)a0)[99] = (a1[4] & 3) >> 1;
  ((uint4 *)a0)[0x67] = (a1[4] & 7) >> 2;
  ((uint4 *)a0)[100] = (a1[4] & 0xf) >> 3;
  v1 = a1[4];
  a1[4] = v1 & 0xef;
  ((uint4 *)a0)[0x69] = (v1 & 0x6f) >> 6;
  v1 = a1[4];
  ((unsigned int *)a0)[0x114] = 1;
  ((unsigned int *)a0)[0x115] = 1;
  ((uint4 *)a0)[0x68] = (uint4)(v1 >> 7);
  ((unsigned int *)a0)[0x117] = 0;
  v1 = a1[5];
  v2 = (uint4)v1 * 10 + -400;
  ((int4 *)a0)[0x116] = v2;
  if (v2 == -400)
    ((int4 *)a0)[0x116] = (uint4)v1 * 10 + -1000;
  a1[5] = 0;
  v1 = a1[6] >> 4;
  if (v1 != 1) { // branch-flip
    if (v1 != 2) { // branch-flip
      if (v1 != 3) goto label_1cd372;
    }
    else {
      ((unsigned int *)a0)[0x97] = 1;
    }
    ((unsigned int *)a0)[0x98] = 1;
  }
  else {
    ((unsigned int *)a0)[0x97] = 1;
  }
label_1cd372:
  if (memcmp((void *)((int4)a0 + 0x10d5),a1,7)) {
    memcpy((void *)((int4)a0 + 0x10d5),a1,7);
    _ZN4CCan8HandleACEv(a0); // tail-call
    return;
  }
  return;
}


// Function: CCanToyotaXfy::HandleCanCmd @ 0x1cd39a
unsigned int CCanToyotaXfy::HandleCanCmd(void *a0,void *a1,unsigned int a2,unsigned int a3)
{
  int4 v1; // r1
  unsigned int v2; // r2
  
  v1 = (int4)a1 + 3;
  ((uint4 *)a0)[0x3bf] = (uint4)((uint1 *)a1)[2];
  switch(((uint1 *)a1)[1]) {
    case 0x1d:
      v2 = 0;
      _ZN13CCanToyotaXfy9DealRadarEPhh(a0,v1,v2); // return-dupe
      return 1;
    case 0x1e:
      v2 = 1;
      _ZN13CCanToyotaXfy9DealRadarEPhh(a0,v1,v2);
      break;
    case 0x1f:
      _ZN13CCanToyotaXfy10DealHybridEPh(a0,v1);
      break;
    case 0x20:
      _ZN13CCanToyotaXfy9DealSWKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
      break;
    case 0x21:
      _ZN13CCanToyotaXfy14DealTripPerMinEPh(a0,v1);
      break;
    case 0x22:
      _ZN13CCanToyotaXfy15DealTripCurrentEPh(a0,v1);
      break;
    case 0x23:
      _ZN13CCanToyotaXfy15DealTripHistoryEPh(a0,v1);
      break;
    case 0x24:
      _ZN13CCanToyotaXfy12DealBaseInfoEPh(a0,v1);
      break;
    case 0x26:
      _ZN13CCanToyotaXfy7DealSetEPh(a0,v1);
      break;
    case 0x27:
      _ZN13CCanToyotaXfy13DealTrip15MinEPh(a0,v1);
      break;
    case 0x29:
      _ZN13CCanToyotaXfy7DealEPSEPh();
      break;
    case 0x30:
      _ZN13CCanToyotaXfy7DealVerEPh(a0,v1,a1);
      break;
    case 0x31:
      _ZN13CCanToyotaXfy7DealAMPEPh(a0,v1);
      break;
    case 0x32:
      _ZN13CCanToyotaXfy11DealSysInfoEPh(a0,v1);
      break;
    case 0x34:
      _ZN13CCanToyotaXfy14DealCarDisInfoEPh(a0,v1);
      break;
    case 0x35:
      _ZN13CCanToyotaXfy11DealCarInfoEPh(a0,v1);
      break;
    case 0x36:
      _ZN13CCanToyotaXfy12DealMediaCrlEPh(a0,v1);
      break;
    case 0x37:
      _ZN13CCanToyotaXfy11DealXdpInfoEPh(a0,v1);
      break;
    case 0x55:
      _ZN13CCanToyotaXfy6DealACEPh(a0,v1,(uint4)((uint1 *)a1)[1] - 0x1d,a1,a3);
    
  }
  return 1;
}


// Function: CCanToyotaXfy::SendSrcInfo @ 0x1cd464
void CCanToyotaXfy::SendSrcInfo(int4 *a0,unsigned int a1,unsigned int a2) // return-dupe
{
  unsigned int v1; // r0
  char v2; // r3
  int4 *v3; // stack - 0x18
  unsigned long long v4;
  unsigned int v5; // stack - 0x14
  unsigned int v6; // stack - 0x10
  
  v3 = a0;
  v5 = a1;
  v6 = a2;
  v4 = _Z12GetTickCountv(a0,a1);
  if ((uint4)v4 < a0[0x43c] + 300U)
    return;
  v4 = _Z12GetTickCountv((uint4)v4,(int4)((uint8)v4 >> 0x20));
  v3 = NULL;
  v5 = 0;
  a0[0x43c] = (int4)v4;
  v1 = _Z13Can_GetUIModev((int4)((uint8)v4 >> 0x20));
  switch(v1) {
    case 1:
      v3 = (unsigned int)CONCAT22(v3._2_2_,0x101);
      _ZN4CCan12GetRadioInfoEv(a0);
      if (4 <= *(uint1 *)&a0[0x32a]) { // branch-flip
        v2 = 0x10;
label_1cd4c4:
        v3._0_3_ = CONCAT12(v2,(unsigned short)v3);
      }
      else {
        if (*(uint1 *)&a0[0x32a]) {
          v2 = 2;
          goto label_1cd4c4;
        }
        v3._0_3_ = CONCAT12(1,(unsigned short)v3);
      }
      v3 = (unsigned int)CONCAT13((char)a0[0x32b],(undefined3)v3);
      v5._0_2_ = CONCAT11(((char *)a0)[0xca9],(char)((uint4)a0[0x32b] >> 8));
      (**(code **)(*a0 + 0x2c))(a0,0xc0,&v3,8); // return-dupe
      return;
    case 2:
    case 3:
    case 4:
      v3 = (unsigned int)CONCAT22(v3._2_2_,0x1308);
      _ZN4CCan12GetMediaInfoEv(a0);
      if (*(char *)&a0[0x1ee]) {
        if (a0[0x1ef]) {
          v3._0_3_ = CONCAT12((char)*(unsigned short *)&a0[0x1f0],(unsigned short)v3);
          v3 = (unsigned int)CONCAT13((char)((uint2)*(unsigned short *)&a0[0x1f0] >> 8),(undefined3)v3);
        }
        if (a0[0x1f1]) {
          v5._0_2_ = CONCAT11(*(char *)&a0[0x1f2],(char)v5);
          v5._0_3_ = CONCAT12(((char *)a0)[0x7c9],(unsigned short)v5);
          v5 = CONCAT13(((char *)a0)[0x7ca],(undefined3)v5);
        }
      }
      (**(code **)(*a0 + 0x2c))(a0,0xc0,&v3,8);
      return;
    case 5:
      v2 = 0xb;
      break;
    default:
      v2 = 7;
      break;
    case 9:
      v2 = 6;
    
  }
  v3._0_2_ = CONCAT11(0x30,v2);
  (**(code **)(*a0 + 0x2c))(a0,0xc0,&v3,8);
  return;
}


// Function: CCanToyotaXfy::Timer @ 0x1cd590
void CCanToyotaXfy::Timer(int4 a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe x3
{
  int4 v1; // r3
  
  v1 = *(int4 *)(a0 + 0x10ec);
  if (v1 == 1) {
    if (!*(int4 *)(a0 + 0x10ac)) {
      _ZN13CCanToyotaXfy5QueryEhh(a0,0x1f,0,a0 + 0x1080,a3);
      *(int4 *)(a0 + 0x10e8) = *(int4 *)(a0 + 0x10e8) + 1;
    }
    if ((!*(int4 *)(a0 + 0x10ac)) && (*(uint4 *)(a0 + 0x10e8) <= 3))
      return;
    *(int4 *)(a0 + 0x10ec) = *(int4 *)(a0 + 0x10ec) + 1;
    *(unsigned int *)(a0 + 0x10e8) = 0;
    return;
  }
  if (!v1) {
    *(unsigned int *)(a0 + 0x10ec) = 1;
    return;
  }
  if (v1 != 2)
    return;
  if (!*(int4 *)(a0 + 0x1000)) {
    _ZN13CCanToyotaXfy5QueryEhh(a0,0x26,0,(int4 *)(a0 + 0x1000),a3);
    *(int4 *)(a0 + 0x10e8) = *(int4 *)(a0 + 0x10e8) + 1;
  }
  if ((!*(int4 *)(a0 + 0x1000)) && (*(uint4 *)(a0 + 0x10e8) <= 3))
    return;
  *(int4 *)(a0 + 0x10ec) = *(int4 *)(a0 + 0x10ec) + 1;
  *(unsigned int *)(a0 + 0x10e8) = 0;
  return;
}


// Function: CCanToyotaXfy::SendSourceInfo @ 0x1cd618
unsigned int CCanToyotaXfy::SendSourceInfo(unsigned int a0)
{
  _ZN13CCanToyotaXfy5TimerEv();
  _ZN13CCanToyotaXfy11SendSrcInfoEv(a0);
  return 0;
}


// Function: CCanToyotaXfy::Start @ 0x1cd62a
unsigned int CCanToyotaXfy::Start(int4 *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCan10DisconnectEv(a0,a1,a2);
  _Z5Sleepi(5);
  (**(code **)(*a0 + 0x18))(a0);
  _Z5Sleepi(5);
  _ZN13CCanToyotaXfy5QueryEhh(a0,0x32,0);
  return 0;
}

