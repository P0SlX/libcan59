// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanToyotaRdw::CarSet @ 0x1d9bae
void CCanToyotaRdw::CarSet(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x83,a1,a2,a3);
  return;
}


// Function: CCanToyotaRdw::AmpSet @ 0x1d9d1e
void CCanToyotaRdw::AmpSet(int4 *a0,int4 a1,int4 a2,unsigned int a3) // ternary
{
  if (a1 == 3) {
    a2 = (a2) ? 8 : 1; // branch-flip
  }
  (**(code **)(*a0 + 0x34))(a0,0x84,a1,a2,a3);
  return;
}


// Function: CCanToyotaRdw::Query @ 0x1d9bdc
void CCanToyotaRdw::Query(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x90,a1,a2,a3);
  return;
}


// Function: CCanToyotaRdw::AirKey @ 0x1d9bc0
void CCanToyotaRdw::AirKey(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3,char a4)
{
  (**(code **)(*a0 + 0x3c))(a0,0x33,a1,a2,a3,(uint1)a4);
  return;
}


// Function: CCanToyotaRdw::CCanToyotaRdw @ 0x1d8e78
unsigned int * CCanToyotaRdw::CCanToyotaRdw(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x250af0;
  _ZN4CCan10SetCanTypeEj(a0,0x168);
  *(char *)&a0[0x43f] = 0;
  memset((void *)((int4)a0 + 0x10fd),0,0xc);
  memset(&a0[0x3c6],0,0x94);
  memset(&a0[0x3f3],0,0x30);
  memset(&a0[0x3ff],0,0x84);
  memset(&a0[0x3eb],0,0x20);
  memset(&a0[0x420],0,0x28);
  memset(&a0[0x42a],0,0x28);
  memset(&a0[0x434],0,0x2c);
  a0[0x109] = 1;
  a0[0x10b] = 1;
  a0[0x108] = 1;
  a0[0x443] = 0;
  a0[0x444] = 0;
  a0[0x445] = 0;
  a0[0x446] = 0;
  a0[0x447] = 0;
  a0[0x448] = 0;
  return a0;
}


// Function: CCanToyotaRdw::TouchCmd @ 0x1d9d3c
void CCanToyotaRdw::TouchCmd(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  unsigned int v1; // stack - 0x10
  undefined3 v2; // stack - 0xb
  unsigned int v3; // stack - 0xc
  
  v2 = (undefined3)((uint4)a1 >> 8);
  v3 = CONCAT31(v2,(char)a3);
  v1 = CONCAT13((char)((uint4)a3 >> 8),CONCAT12((char)a2,CONCAT11((char)((uint4)a2 >> 8),(char)a1)));
  (**(code **)(*a0 + 0x2c))(a0,0xe3,&v1,5);
  return;
}


// Function: CCanToyotaRdw::SpeakCmd @ 0x1d9d64
void CCanToyotaRdw::SpeakCmd(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x99,a1,a2,a3);
  return;
}


// Function: CCanToyotaRdw::Stop @ 0x1d8e3e
unsigned int CCanToyotaRdw::Stop(void)
{
  _ZN4CCan10DisconnectEv();
  return 0;
}


// Function: CCanToyotaRdw::~CCanToyotaRdw @ 0x1d8e48
unsigned int * CCanToyotaRdw::~CCanToyotaRdw(unsigned int *a0)
{
  *a0 = 0x250af0;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanToyotaRdw::~CCanToyotaRdw @ 0x1d8e64
unsigned int CCanToyotaRdw::~CCanToyotaRdw(unsigned int a0)
{
  _ZN13CCanToyotaRdwD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanToyotaRdw::DealSWKey @ 0x1d8f38
void CCanToyotaRdw::DealSWKey(unsigned int a0,uint4 a1,int4 a2) // return-dupe x6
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


// Function: CCanToyotaRdw::DealTripPerMin @ 0x1d9058
void CCanToyotaRdw::DealTripPerMin(void *a0,char *a1)
{
  ((unsigned int *)a0)[0x3c6] = 1;
  ((unsigned int *)a0)[0x3c7] = 1;
  ((uint4 *)a0)[0x3c9] = (uint4)CONCAT11(*a1,a1[1]);
  ((uint4 *)a0)[0x3ca] = (uint4)CONCAT11(a1[2],a1[3]);
  ((uint4 *)a0)[0x3cb] = (uint4)CONCAT11(a1[4],a1[5]);
  ((uint4 *)a0)[0x3c8] = (uint4)(uint1)a1[6];
  return;
}


// Function: CCanToyotaRdw::DealTripCurrent @ 0x1d908e
void CCanToyotaRdw::DealTripCurrent(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x3cc] = 1;
  ((unsigned int *)a0)[0x3cd] = 1;
  ((uint4 *)a0)[0x3ce] = (uint4)*a1;
  ((uint4 *)a0)[0x3cf] = (uint4)CONCAT11(a1[1],a1[2]);
  return;
}


// Function: CCanToyotaRdw::DealTripHistory @ 0x1d90ac
void CCanToyotaRdw::DealTripHistory(int4 *a0,uint1 *a1)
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


// Function: CCanToyotaRdw::DealBaseInfo @ 0x1d90e8
void CCanToyotaRdw::DealBaseInfo(void *a0,uint1 *a1) // return-dupe
{
  uint4 v1; // r5
  
  v1 = *a1 & 0xf0;
  if (*a1 & 0xc)
    v1 |= 8;
  if (((uint1 *)a0)[0x10fc] == v1)
    return;
  ((uint1 *)a0)[0x10fc] = (uint1)v1;
  memset((void *)((int4)a0 + 0x438),0,8);
  ((char *)a0)[0x438] = 1;
  ((char *)a0)[0x439] = 1;
  ((uint1 *)a0)[0x43b] = (uint1)v1 >> 7;
  ((uint1 *)a0)[0x43a] = (uint1)((v1 << 0x19) >> 0x1f);
  ((uint1 *)a0)[0x43d] = (uint1)((v1 << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0x43c] = (uint1)((v1 << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0x43e] = (uint1)((v1 << 0x1c) >> 0x1f);
  if (!((char *)a0)[0x10fc])
    return;
  _ZN4CCan10HandleDoorEv(a0); // tail-call
  return;
}


// Function: CCanToyotaRdw::DealTPMS @ 0x1d915c
void CCanToyotaRdw::DealTPMS(void *a0,uint1 *a1)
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
  if (((((int4 *)a0)[0x443] != v1) && (((int4 *)a0)[0x443] = v1, v1)) && (((code **)a0)[0x2cc]))
    (*((code **)a0)[0x2cc])(3);
  return;
}


// Function: CCanToyotaRdw::DealSet @ 0x1d91d4
void CCanToyotaRdw::DealSet(void *a0,uint1 *a1)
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
  ((uint4 *)a0)[0x41b] = (a1[1] & 0xf) >> 3;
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
  ((uint4 *)a0)[0x41c] = (a1[3] & 0x3f) >> 4;
  ((uint4 *)a0)[0x413] = (a1[3] & 0xf) >> 2;
  ((uint4 *)a0)[0x40a] = a1[3] & 3;
  ((uint1 **)a0)[0x246] = &a1[4];
  ((uint4 *)a0)[0x414] = (uint4)(a1[4] >> 6);
  ((uint4 *)a0)[0x410] = (a1[4] & 0x3f) >> 3;
  ((uint4 *)a0)[0x419] = (a1[4] & 7) >> 2;
  ((uint4 *)a0)[0x41d] = a1[4] & 3;
  ((uint1 **)a0)[0x246] = &a1[5];
  ((uint4 *)a0)[0x415] = (uint4)(a1[5] >> 6);
  return;
}


// Function: CCanToyotaRdw::DealSet2 @ 0x1d92dc
void CCanToyotaRdw::DealSet2(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x3ff] = 1;
  ((unsigned int *)a0)[0x400] = 1;
  ((uint4 *)a0)[0x41a] = *a1 & 3;
  return;
}


// Function: CCanToyotaRdw::DealTrip15Min @ 0x1d92f6
void CCanToyotaRdw::DealTrip15Min(void *a0,uint1 *a1)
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


// Function: CCanToyotaRdw::DealEPS @ 0x1d9342
void CCanToyotaRdw::DealEPS(void *a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe
{
  uint2 v1;
  int2 v2; // r0
  unsigned short v3; // r3
  
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(a0,a1);
  memcpy((void *)((int4)a0 + 0x442),a1,2);
  v1 = ((uint2 *)a0)[0x221] & 0xfff;
  ((uint2 *)a0)[0x221] = v1;
  if ((int4)((uint4)v1 << 0x14) <= -1)
    ((uint2 *)a0)[0x221] = ~(0xfff - v1);
  if (0x171 <= ((int2 *)a0)[0x221]) // branch-flip
    v3 = 0x170;
  else {
    if (-0x170 <= ((int2 *)a0)[0x221]) goto label_1d93a0;
    v3 = 0xfe90;
  }
  ((unsigned short *)a0)[0x221] = v3;
label_1d93a0:
  v2 = __aeabi_idiv(((int2 *)a0)[0x221] * 0x438,0x170,(uint4)v1 << 0x14,0x438,a3);
  ((int2 *)a0)[0x221] = v2;
  if (v2 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v2;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanToyotaRdw::DealVer @ 0x1d93ce
void CCanToyotaRdw::DealVer(void *a0,char *a1)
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


// Function: CCanToyotaRdw::DealAMP @ 0x1d9406
void CCanToyotaRdw::DealAMP(int4 a0,uint1 *a1)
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


// Function: CCanToyotaRdw::DealSysInfo @ 0x1d9458
void CCanToyotaRdw::DealSysInfo(void *a0,uint1 *a1)
{
  ((uint4 *)a0)[0x3ed] = *a1 & 1;
  ((uint4 *)a0)[0x3ee] = (*a1 & 3) >> 1;
  ((uint4 *)a0)[0x3ef] = (*a1 & 7) >> 2;
  ((uint4 *)a0)[0x3f0] = (*a1 & 0xf) >> 3;
  ((uint4 *)a0)[0x3f1] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[0x3f2] = (uint4)(*a1 >> 7);
  ((unsigned int *)a0)[0x3eb] = 1;
  ((unsigned int *)a0)[0x3ec] = 1;
  return;
}


// Function: CCanToyotaRdw::DealCarOdoInfo @ 0x1d949e
void CCanToyotaRdw::DealCarOdoInfo(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[5] = 1;
  ((unsigned int *)a0)[6] = 1;
  ((int4 *)a0)[0xb] = (uint4)a1[1] + (uint4)*a1 * 0x100;
  ((uint4 *)a0)[10] = (uint4)a1[2];
  return;
}


// Function: CCanToyotaRdw::DealCarDisInfo @ 0x1d94b4
void CCanToyotaRdw::DealCarDisInfo(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[5] = 1;
  ((unsigned int *)a0)[6] = 1;
  ((int4 *)a0)[0x16] = (uint4)a1[2] + ((uint4)a1[1] + (uint4)*a1 * 0x100) * 0x100;
  return;
}


// Function: CCanToyotaRdw::DealCarInfo @ 0x1d94cc
void CCanToyotaRdw::DealCarInfo(void *a0,char *a1) // return-dupe x3
{
  int4 v1; // r2
  int4 *v2; // r4
  
  if (*a1 != '\x01')
    return;
  v2 = &((int4 *)a0)[0x448];
  if (!(a1[5] & 0x38U)) {
    if (*v2)
      return;
    *v2 = 10;
    return;
  }
  *v2 = 0;
  ((unsigned int *)a0)[5] = 1;
  ((unsigned int *)a0)[6] = 1;
  ((uint4 *)a0)[0x1a] = ((uint1)a1[5] & 0x3f) >> 5;
  ((uint4 *)a0)[0x19] = ((uint1)a1[5] & 0x1f) >> 4;
  v1 = -((int4)((uint4)(uint1)a1[5] << 0x1c) >> 0x1f);
  ((int4 *)a0)[0x22] = v1;
  if (!v1)
    return;
  ((unsigned int *)a0)[0x1a] = 0;
  ((unsigned int *)a0)[0x19] = 0;
  return;
}


// Function: CCanToyotaRdw::DealHybrid @ 0x1d9514
void CCanToyotaRdw::DealHybrid(int4 a0,uint1 *a1)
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


// Function: CCanToyotaRdw::CalcRadar @ 0x1d9564
char CCanToyotaRdw::CalcRadar(unsigned int a0,int4 a1)
{
  uint4 v1; // r1
  
  v1 = a1 - 1U & 0xff;
  if (v1 <= 3)
    return *(char *)(v1 + 0x245d70);
  return 0;
}


// Function: CCanToyotaRdw::DealRadar @ 0x1d957c
void CCanToyotaRdw::DealRadar(void *a0,char *a1,int4 a2)
{
  char v1;
  unsigned int *v2; // r6
  
  v2 = &((unsigned int *)a0)[0xbe];
  if (!a2)
    v2 = &((unsigned int *)a0)[0xb7];
  memset(v2,0,0x1c);
  *v2 = 1;
  v2[1] = 1;
  v2[6] = _Z12GetTickCountv();
  v1 = *a1;
  v2[2] = _ZN13CCanToyotaRdw9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[1];
  v2[3] = _ZN13CCanToyotaRdw9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[2];
  v2[4] = _ZN13CCanToyotaRdw9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[3];
  v2[5] = _ZN13CCanToyotaRdw9CalcRadarEh(a0,(uint1)v1);
  if (a2) {
    memset((void *)((int4)a0 + 0x10d0),0,0x2c);
    ((unsigned int *)a0)[0x434] = 1;
    ((unsigned int *)a0)[0x435] = 1;
    ((uint4 *)a0)[0x438] = (uint4)((uint1)a1[4] >> 7);
    ((uint4 *)a0)[0x43d] = ((uint1)a1[4] & 0x7f) >> 6;
    ((uint4 *)a0)[0x436] = ((uint1)a1[4] & 0x3f) >> 5;
    ((uint4 *)a0)[0x43c] = ((uint1)a1[4] & 0x1f) >> 4;
    ((uint4 *)a0)[0x437] = (uint1)a1[4] & 7;
  }
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanToyotaRdw::Temp2Str @ 0x1d9620
unsigned int CCanToyotaRdw::Temp2Str(void *a0,int4 a1,unsigned int a2,unsigned int a3)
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
      if ((uint4)(v3 - 0x1eU) <= 0x22) {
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


// Function: CCanToyotaRdw::DealAC @ 0x1d9690
void CCanToyotaRdw::DealAC(void *a0,uint1 *a1)
{
  uint1 v1;
  int4 v2; // r2
  
  ((unsigned int *)a0)[0x61] = 1;
  ((uint4 *)a0)[0x77] = (uint4)*a1;
  ((uint4 *)a0)[0x78] = (uint4)a1[1];
  _ZN13CCanToyotaRdw8Temp2StrEi(a0,1);
  _ZN13CCanToyotaRdw8Temp2StrEi(a0,0);
  ((uint4 *)a0)[0x75] = a1[2] & 0xf;
  v1 = a1[2];
  ((unsigned int *)a0)[0x73] = 0;
  ((unsigned int *)a0)[0x74] = 0;
  v1 >>= 4;
  ((unsigned int *)a0)[0x6f] = 0;
  if (v1 == 1) {
    ((unsigned int *)a0)[0x73] = 1;
    goto label_1d9712;
  }
  if (v1 != 2) { // branch-flip
    if (v1 != 3) {
      if (v1 != 4) { // branch-flip
        if (v1 != 5) {
          if (v1 == 6) goto label_1d970e;
          if (v1 != 7) goto label_1d9712;
          ((unsigned int *)a0)[0x74] = 1;
        }
        ((unsigned int *)a0)[0x73] = 1;
      }
      else {
        ((unsigned int *)a0)[0x74] = 1;
      }
label_1d970e:
      ((unsigned int *)a0)[0x6f] = 1;
      goto label_1d9712;
    }
  }
  else {
    ((unsigned int *)a0)[0x73] = 1;
  }
  ((unsigned int *)a0)[0x74] = 1;
label_1d9712:
  ((uint4 *)a0)[0x79] = a1[3] & 3;
  ((uint4 *)a0)[0x6a] = (a1[3] & 7) >> 2;
  ((uint4 *)a0)[0x7a] = (a1[3] & 0x3f) >> 4;
  ((uint4 *)a0)[0x66] = a1[4] & 1;
  ((uint4 *)a0)[99] = (a1[4] & 3) >> 1;
  ((uint4 *)a0)[0x67] = (a1[4] & 7) >> 2;
  ((uint4 *)a0)[100] = (a1[4] & 0xf) >> 3;
  ((uint4 *)a0)[0x6b] = (a1[4] & 0x1f) >> 4;
  ((uint4 *)a0)[0x6c] = (a1[4] & 0x3f) >> 5;
  ((uint4 *)a0)[0x69] = (a1[4] & 0x7f) >> 6;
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
  a1[6] = 0;
  ((uint4 *)a0)[0x9b] = a1[7] & 3;
  ((uint4 *)a0)[0x9c] = (a1[7] & 0x3f) >> 4;
  if (!memcmp((void *)((int4)a0 + 0x10fd),a1,8))
    return;
  memcpy((void *)((int4)a0 + 0x10fd),a1,8);
  _ZN4CCan8HandleACEv(a0); // tail-call
  return;
}


// Function: CCanToyotaRdw::TempR2Str @ 0x1d97ec
unsigned int CCanToyotaRdw::TempR2Str(void *a0,int4 a1,unsigned int a2,unsigned int a3)
{
  char *v1; // r0
  char *v2; // r1
  int4 v3; // r3
  
  if (a1) { // branch-flip
    v1 = &((char *)a0)[0x244];
    v3 = ((int4 *)a0)[0x90];
  }
  else {
    v3 = ((int4 *)a0)[0xa9];
    v1 = &((char *)a0)[0x2a8];
  }
  if (v3 != 0x10) { // branch-flip
    if (v3 != 0x50) { // branch-flip
      if ((uint4)(v3 - 0x1eU) <= 0x22) {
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


// Function: CCanToyotaRdw::DealRearAC @ 0x1d985c
void CCanToyotaRdw::DealRearAC(void *a0,uint1 *a1)
{
  uint1 v1;
  
  ((unsigned int *)a0)[0x61] = 1;
  ((uint4 *)a0)[0x90] = (uint4)*a1;
  ((uint4 *)a0)[0xa9] = (uint4)a1[1];
  _ZN13CCanToyotaRdw9TempR2StrEi(a0,1);
  _ZN13CCanToyotaRdw9TempR2StrEi(a0,0);
  ((uint4 *)a0)[0xa1] = a1[2] & 0xf;
  ((unsigned int *)a0)[0xa3] = 0;
  ((unsigned int *)a0)[0xa2] = 0;
  ((unsigned int *)a0)[0xa4] = 0;
  v1 = a1[2] >> 4;
  if (v1 != 1) { // branch-flip
    if (v1 != 2) { // branch-flip
      if (v1 != 3) {
        if (v1 != 4) { // branch-flip
          if (v1 != 5) { // branch-flip
            if (v1 != 6) {
              if (v1 == 7) {
                ((unsigned int *)a0)[0xa4] = 1;
                ((unsigned int *)a0)[0xa3] = 1;
                ((unsigned int *)a0)[0x6f] = 1;
              }
              goto label_1d98ea;
            }
          }
          else {
            ((unsigned int *)a0)[0xa3] = 1;
          }
        }
        else {
          ((unsigned int *)a0)[0xa4] = 1;
        }
        ((unsigned int *)a0)[0xa2] = 1;
        goto label_1d98ea;
      }
    }
    else {
      ((unsigned int *)a0)[0xa3] = 1;
    }
    ((unsigned int *)a0)[0xa4] = 1;
  }
  else {
    ((unsigned int *)a0)[0xa3] = 1;
  }
label_1d98ea:
  ((uint4 *)a0)[0xae] = a1[3] & 3;
  ((uint4 *)a0)[0xaf] = (a1[3] & 0x3f) >> 4;
  ((uint4 *)a0)[0xa0] = a1[4] & 1;
  ((uint4 *)a0)[0xb0] = a1[7] & 3;
  ((uint4 *)a0)[0xb1] = (a1[7] & 0x3f) >> 4;
  return;
}


// Function: CCanToyotaRdw::HandleCanCmd @ 0x1d991e
unsigned int CCanToyotaRdw::HandleCanCmd(void *a0,void *a1,unsigned int a2,unsigned int a3)
{
  int4 v1; // r1
  unsigned int v2; // r2
  
  v1 = (int4)a1 + 3;
  ((uint4 *)a0)[0x3bf] = (uint4)((uint1 *)a1)[2];
  switch(((uint1 *)a1)[1]) {
    case 0x1d:
      v2 = 0;
      _ZN13CCanToyotaRdw9DealRadarEPhh(a0,v1,v2); // return-dupe
      return 1;
    case 0x1e:
      v2 = 1;
      _ZN13CCanToyotaRdw9DealRadarEPhh(a0,v1,v2);
      break;
    case 0x1f:
      _ZN13CCanToyotaRdw10DealHybridEPh(a0,v1);
      break;
    case 0x20:
      _ZN13CCanToyotaRdw9DealSWKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
      break;
    case 0x21:
      _ZN13CCanToyotaRdw14DealTripPerMinEPh(a0,v1);
      break;
    case 0x22:
      _ZN13CCanToyotaRdw15DealTripCurrentEPh(a0,v1);
      break;
    case 0x23:
      _ZN13CCanToyotaRdw15DealTripHistoryEPh(a0,v1);
      break;
    case 0x24:
      _ZN13CCanToyotaRdw12DealBaseInfoEPh(a0,v1);
      break;
    case 0x25:
      _ZN13CCanToyotaRdw8DealTPMSEPh(a0,v1,a1);
      break;
    case 0x26:
      _ZN13CCanToyotaRdw7DealSetEPh(a0,v1);
      break;
    case 0x27:
      _ZN13CCanToyotaRdw13DealTrip15MinEPh(a0,v1);
      break;
    case 0x29:
      _ZN13CCanToyotaRdw7DealEPSEPh();
      break;
    case 0x30:
      _ZN13CCanToyotaRdw7DealVerEPh(a0,v1,a1);
      break;
    case 0x31:
      _ZN13CCanToyotaRdw7DealAMPEPh(a0,v1);
      break;
    case 0x32:
      _ZN13CCanToyotaRdw11DealSysInfoEPh(a0,v1);
      break;
    case 0x34:
      _ZN13CCanToyotaRdw14DealCarDisInfoEPh(a0,v1);
      break;
    case 0x35:
      _ZN13CCanToyotaRdw14DealCarOdoInfoEPh(a0,v1);
      break;
    case 0x41:
      _ZN13CCanToyotaRdw11DealCarInfoEPh(a0,v1);
      break;
    case 0x50:
      _ZN13CCanToyotaRdw8DealSet2EPh(a0,v1);
      break;
    case 0x55:
      _ZN13CCanToyotaRdw6DealACEPh(a0,v1);
      break;
    case 0x56:
      _ZN13CCanToyotaRdw10DealRearACEPh(a0,v1,(uint4)((uint1 *)a1)[1] - 0x1d,a1,a3);
    
  }
  return 1;
}


// Function: CCanToyotaRdw::SendSrcInfo @ 0x1d99f4
void CCanToyotaRdw::SendSrcInfo(int4 *a0,unsigned int a1,unsigned int a2) // return-dupe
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
  if ((uint4)v4 < a0[0x446] + 300U)
    return;
  v4 = _Z12GetTickCountv((uint4)v4,(int4)((uint8)v4 >> 0x20));
  v3 = NULL;
  v5 = 0;
  a0[0x446] = (int4)v4;
  v1 = _Z13Can_GetUIModev((int4)((uint8)v4 >> 0x20));
  switch(v1) {
    case 1:
      v3 = (unsigned int)CONCAT22(v3._2_2_,0x101);
      _ZN4CCan12GetRadioInfoEv(a0);
      if (4 <= *(uint1 *)&a0[0x32a]) { // branch-flip
        v2 = 0x10;
label_1d9a54:
        v3._0_3_ = CONCAT12(v2,(unsigned short)v3);
      }
      else {
        if (*(uint1 *)&a0[0x32a]) {
          v2 = 2;
          goto label_1d9a54;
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


// Function: CCanToyotaRdw::SendCompass @ 0x1d9ae0
unsigned long long CCanToyotaRdw::SendCompass(int4 *a0,uint4 a1,unsigned int a2)
{
  int4 *v1;
  uint4 v2; // r0
  uint1 v3; // r3
  uint4 v4; // stack - 0x1c
  unsigned int v5; // stack - 0x18
  int4 v6; // stack - 0x14
  
  v1 = dat_252818;
  v6 = *dat_252818;
  v4 = a1;
  v5 = a2;
  v2 = _Z12GetTickCountv(a0,a1);
  if (v2 <= a0[0x447] + 900U) goto label_1d9b7c;
  a0[0x447] = v2;
  _Z15Can_GetNaviInfoR12Can_NaviInfo(&a0[0x1fc]);
  v2 = a0[0x200];
  v4 = 0;
  v5 = 0;
  if (0x10 <= v2) {
    if (0x3c <= v2 - 0x10) { // branch-flip
      if (0x1e <= v2 - 0x4c) { // branch-flip
        if (0x3c <= v2 - 0x6a) { // branch-flip
          if (0x1e <= v2 - 0xa6) { // branch-flip
            if (0x3c <= v2 - 0xc4) { // branch-flip
              if (0x1e <= v2 - 0x100) { // branch-flip
                if (0x3b < v2 - 0x11e) goto label_1d9b6e;
                v3 = 7;
              }
              else {
                v3 = 6;
              }
            }
            else {
              v3 = 5;
            }
          }
          else {
            v3 = 4;
          }
        }
        else {
          v3 = 3;
        }
      }
      else {
        v3 = 2;
      }
    }
    else {
      v3 = 1;
    }
    v4 = v3;
  }
label_1d9b6e:
  (**(code **)(*a0 + 0x2c))(a0,0x7e,&v4,4);
label_1d9b7c:
  if (v6 != *v1)
    __stack_chk_fail(); // no-return
  return CONCAT44(v4,a0);
}


// Function: CCanToyotaRdw::DealInfoUser @ 0x1d9b90
void CCanToyotaRdw::DealInfoUser(void *a0)
{
  int4 v1; // r3
  
  v1 = *(int4 *)((int4)a0 + 0x1120);
  if (v1) {
    v1 -= 1;
    *(int4 *)((int4)a0 + 0x1120) = v1;
    if (!v1) {
      ((unsigned int *)a0)[0x1a] = 0;
      ((unsigned int *)a0)[5] = 1;
      ((unsigned int *)a0)[6] = 1;
      ((unsigned int *)a0)[0x19] = 0;
      ((unsigned int *)a0)[0x22] = 0;
    }
  }
  return;
}


// Function: CCanToyotaRdw::QueryEps @ 0x1d9bee
void CCanToyotaRdw::QueryEps(void *a0)
{
  uint4 v1; // r0
  unsigned long long v2;
  
  v2 = _Z16Can_IsAvmCamModev();
  if ((((int4)v2) && (v1 = _Z12GetTickCountv((int4)v2,(int4)((uint8)v2 >> 0x20)), ((int4 *)a0)[0x112] + 400U < v1)) && (((int4 *)a0)[0x113] + 300U < v1)) {
    ((uint4 *)a0)[0x113] = v1;
    _ZN13CCanToyotaRdw5QueryEhh(a0,0x29,0); // tail-call
    return;
  }
  return;
}


// Function: CCanToyotaRdw::Timer @ 0x1d9c28
void CCanToyotaRdw::Timer(int4 a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe x3
{
  int4 v1; // r3
  
  v1 = *(int4 *)(a0 + 0x1114);
  if (v1 == 1) {
    if (!*(int4 *)(a0 + 0x10ac)) {
      _ZN13CCanToyotaRdw5QueryEhh(a0,0x1f,0,a0 + 0x1080,a3);
      *(int4 *)(a0 + 0x1110) = *(int4 *)(a0 + 0x1110) + 1;
    }
    if ((!*(int4 *)(a0 + 0x10ac)) && (*(uint4 *)(a0 + 0x1110) <= 3))
      return;
    *(int4 *)(a0 + 0x1114) = *(int4 *)(a0 + 0x1114) + 1;
    *(unsigned int *)(a0 + 0x1110) = 0;
    return;
  }
  if (!v1) {
    *(unsigned int *)(a0 + 0x1114) = 1;
    return;
  }
  if (v1 != 2)
    return;
  if (!*(int4 *)(a0 + 0x1000)) {
    _ZN13CCanToyotaRdw5QueryEhh(a0,0x26,0,(int4 *)(a0 + 0x1000),a3);
    *(int4 *)(a0 + 0x1110) = *(int4 *)(a0 + 0x1110) + 1;
  }
  if ((!*(int4 *)(a0 + 0x1000)) && (*(uint4 *)(a0 + 0x1110) <= 3))
    return;
  *(int4 *)(a0 + 0x1114) = *(int4 *)(a0 + 0x1114) + 1;
  *(unsigned int *)(a0 + 0x1110) = 0;
  return;
}


// Function: CCanToyotaRdw::SendSourceInfo @ 0x1d9cb0
unsigned int CCanToyotaRdw::SendSourceInfo(unsigned int a0)
{
  _ZN13CCanToyotaRdw5TimerEv();
  _ZN13CCanToyotaRdw11SendSrcInfoEv(a0);
  _ZN13CCanToyotaRdw11SendCompassEv(a0);
  _ZN13CCanToyotaRdw8QueryEpsEv(a0);
  _ZN13CCanToyotaRdw12DealInfoUserEv(a0);
  return 0;
}


// Function: CCanToyotaRdw::Start @ 0x1d9cd4
unsigned int CCanToyotaRdw::Start(int4 *a0)
{
  (**(code **)(*a0 + 0x18))();
  _Z5Sleepi(5);
  _ZN13CCanToyotaRdw5QueryEhh(a0,0x32,0);
  _Z5Sleepi(5);
  _ZN13CCanToyotaRdw5QueryEhh(a0,0x41,1);
  _Z5Sleepi(5);
  _Z17Can_SendCan360Msghhhhhhhh(0x32,0,0xc,0xc,0xc,0xc,0xc,0xc);
  return 0;
}

