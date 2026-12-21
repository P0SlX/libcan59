// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanDoblo::Query @ 0x1441d6
void CCanDoblo::Query(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3,char a4)
{
  (**(code **)(*a0 + 0x3c))(a0,0x90,a1,a2,a3,(uint1)a4);
  return;
}


// Function: CCanDoblo::CarSet @ 0x1441c4
void CCanDoblo::CarSet(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0xc6,a1,a2,a3);
  return;
}


// Function: CCanDoblo::CCanDoblo @ 0x143dcc
unsigned int * CCanDoblo::CCanDoblo(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x249e80;
  _ZN4CCan10SetCanTypeEj(a0,0x40);
  *(char *)&a0[0x438] = 0;
  a0[0x439] = 0;
  return a0;
}


// Function: CCanDoblo::Stop @ 0x143d7c
unsigned int CCanDoblo::Stop(void)
{
  return 0;
}


// Function: CCanDoblo::Start @ 0x143d80
unsigned int CCanDoblo::Start(int4 *a0)
{
  _ZN4CCan10DisconnectEv();
  _Z5Sleepi(1);
  (**(code **)(*a0 + 0x18))(a0);
  return 0;
}


// Function: CCanDoblo::~CCanDoblo @ 0x143d9c
unsigned int * CCanDoblo::~CCanDoblo(unsigned int *a0)
{
  *a0 = 0x249e80;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanDoblo::~CCanDoblo @ 0x143db8
unsigned int CCanDoblo::~CCanDoblo(unsigned int a0)
{
  _ZN9CCanDobloD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanDoblo::DealSWKey @ 0x143dfc
void CCanDoblo::DealSWKey(unsigned int a0,int4 a1,int4 a2)
{
  uint4 v1; // r1
  
  if (((a2 == 1) && (v1 = a1 - 1U & 0xff, v1 <= 10)) && (*(int4 *)(v1 * 4 + 0x2421d8))) {
    _ZN4CCan15HandleKeyDirectEi(); // tail-call
    return;
  }
  return;
}


// Function: CCanDoblo::DealBaseInfo @ 0x143e1c
void CCanDoblo::DealBaseInfo(void *a0,uint1 *a1)
{
  uint1 v1;
  uint4 v2; // r3
  
  ((char *)a0)[0x438] = 1;
  ((char *)a0)[0x439] = 1;
  ((uint1 *)a0)[0x43b] = *a1 >> 7;
  ((uint1 *)a0)[0x43a] = (uint1)(((uint4)*a1 << 0x19) >> 0x1f);
  ((uint1 *)a0)[0x43d] = (uint1)(((uint4)*a1 << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0x43c] = (uint1)(((uint4)*a1 << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0x43e] = (uint1)(((uint4)*a1 << 0x1c) >> 0x1f);
  v1 = *a1;
  if ((int4)((uint4)v1 << 0x1f) <= -1) {
    v2 = v1 & 0xf8;
    if ((*(uint1 *)((int4)a0 + 0x10e0) != v2) && (*(uint1 *)((int4)a0 + 0x10e0) = (uint1)v2, v1 & 0xf8)) {
      _ZN4CCan7GotoWinEi(a0,0x80); // tail-call
      return;
    }
  }
  return;
}


// Function: CCanDoblo::DealCarSet @ 0x143e78
void CCanDoblo::DealCarSet(void *a0,uint1 *a1) // return-dupe x2
{
  uint1 v1;
  uint4 *v2; // r0
  uint4 v3; // r3
  
  v1 = *a1;
  if (v1 == 0x40) {
    ((unsigned int *)a0)[0x3f8] = 1;
    ((unsigned int *)a0)[0x3f9] = 1;
    ((uint4 *)a0)[0x3fa] = (uint4)a1[1];
    ((uint4 *)a0)[0x3fb] = (uint4)a1[2];
    return;
  }
  if (0x40 < v1) {
    if (v1 == 0x90) {
      ((unsigned int *)a0)[0x409] = 1;
      ((unsigned int *)a0)[0x40a] = 1;
      ((uint4 *)a0)[0x40b] = a1[1] & 1;
      return;
    }
    if (0x91 <= v1) { // branch-flip
      if (v1 == 0xb0) {
        ((unsigned int *)a0)[0x41d] = 1;
        ((unsigned int *)a0)[0x41e] = 1;
        ((uint4 *)a0)[0x41f] = a1[1] & 0xf;
        ((uint4 *)a0)[0x420] = (a1[1] & 0x1f) >> 4;
        ((uint4 *)a0)[0x421] = a1[2] & 0xf;
        return;
      }
      if (v1 == 0xc0) {
        ((unsigned int *)a0)[0x422] = 1;
        ((unsigned int *)a0)[0x423] = 1;
        ((uint4 *)a0)[0x424] = a1[1] & 1;
        ((uint4 *)a0)[0x425] = (a1[1] & 3) >> 1;
        return;
      }
      if (v1 != 0xa0)
        return;
      v2 = &((uint4 *)a0)[0x410];
      ((unsigned int *)a0)[0x40c] = 1;
      ((unsigned int *)a0)[0x40d] = 1;
      ((uint4 *)a0)[0x40e] = a1[1] & 1;
      ((uint4 *)a0)[0x40f] = (a1[1] & 3) >> 1;
      *v2 = (a1[1] & 7) >> 2;
      ((uint4 *)a0)[0x411] = (a1[1] & 0xf) >> 3;
      ((uint4 *)a0)[0x412] = (a1[1] & 0x1f) >> 4;
      ((uint4 *)a0)[0x413] = a1[2] & 3;
      v3 = (a1[2] & 0xf) >> 2;
    }
    else {
      if (v1 != 0x70) {
        if (v1 != 0x80) { // branch-flip
          if (v1 != 0x50)
            return;
          ((unsigned int *)a0)[0x3fd] = 1;
          ((unsigned int *)a0)[0x3fe] = 1;
          ((uint4 *)a0)[0x3ff] = (uint4)(a1[1] >> 4);
          v2 = &((uint4 *)a0)[0x400];
        }
        else {
          v2 = &((uint4 *)a0)[0x408];
          ((unsigned int *)a0)[0x405] = 1;
          ((unsigned int *)a0)[0x406] = 1;
          ((uint4 *)a0)[0x407] = (uint4)(a1[1] >> 4);
        }
        *v2 = a1[1] & 0xf;
        return;
      }
      v2 = &((uint4 *)a0)[0x400];
      ((unsigned int *)a0)[0x401] = 1;
      ((unsigned int *)a0)[0x402] = 1;
      ((uint4 *)a0)[0x403] = a1[1] & 1;
      v3 = (a1[1] & 3) >> 1;
    }
    v2[4] = v3;
    return;
  }
  if (v1 == 3) {
    ((unsigned int *)a0)[0x3d6] = 1;
    ((unsigned int *)a0)[0x3d7] = 1;
    ((uint4 *)a0)[0x3d8] = a1[1] & 1;
    return;
  }
  if (4 <= v1) {
    if (v1 == 0x20) {
      ((unsigned int *)a0)[0x3dc] = 1;
      ((unsigned int *)a0)[0x3dd] = 1;
      ((uint4 *)a0)[0x3de] = (uint4)(a1[1] >> 7);
      ((uint4 *)a0)[0x3df] = a1[1] & 0x7f;
      ((uint4 *)a0)[0x3e0] = (uint4)(a1[2] >> 7);
      ((uint4 *)a0)[0x3e1] = a1[2] & 0x7f;
      ((uint4 *)a0)[0x3e2] = a1[3] & 1;
      ((uint4 *)a0)[0x3e3] = (a1[3] & 3) >> 1;
      ((uint4 *)a0)[0x3e6] = (a1[3] & 0x7f) >> 5;
      ((uint4 *)a0)[999] = (uint4)(a1[3] >> 7);
      return;
    }
    if (v1 != 0x30) {
      if (v1 != 0x10)
        return;
      ((unsigned int *)a0)[0x3d9] = 1;
      ((unsigned int *)a0)[0x3da] = 1;
      ((uint4 *)a0)[0x3db] = a1[1] & 1;
      return;
    }
    ((unsigned int *)a0)[1000] = 1;
    ((unsigned int *)a0)[0x3e9] = 1;
    ((uint4 *)a0)[0x3ea] = a1[1] & 1;
    ((uint4 *)a0)[0x3eb] = (a1[1] & 3) >> 1;
    ((uint4 *)a0)[0x3ec] = (a1[1] & 7) >> 2;
    ((uint4 *)a0)[0x3ed] = (a1[1] & 0x1f) >> 3;
    ((uint4 *)a0)[0x3ee] = a1[2] & 1;
    ((uint4 *)a0)[0x3ef] = (a1[2] & 3) >> 1;
    ((uint4 *)a0)[0x3f0] = (a1[2] & 7) >> 2;
    ((uint4 *)a0)[0x3f6] = a1[3] & 1;
    ((uint4 *)a0)[0x3f7] = (a1[3] & 3) >> 1;
    return;
  }
  if (v1 == 1) {
    ((unsigned int *)a0)[0x3cb] = 1;
    ((unsigned int *)a0)[0x3cc] = 1;
    ((uint4 *)a0)[0x3cd] = a1[1] & 1;
    ((uint4 *)a0)[0x3ce] = (a1[1] & 7) >> 1;
    ((uint4 *)a0)[0x3cf] = (a1[1] & 0xf) >> 3;
    ((uint4 *)a0)[0x3d0] = (a1[1] & 0x1f) >> 4;
    return;
  }
  if (2 <= v1) {
    ((unsigned int *)a0)[0x3d3] = 1;
    ((unsigned int *)a0)[0x3d4] = 1;
    ((uint4 *)a0)[0x3d5] = a1[1] & 1;
    return;
  }
  ((unsigned int *)a0)[0x3c8] = 1;
  ((unsigned int *)a0)[0x3c9] = 1;
  ((uint4 *)a0)[0x3ca] = (uint4)a1[1];
  return;
}


// Function: CCanDoblo::HandleCanCmd @ 0x14411c
unsigned int CCanDoblo::HandleCanCmd(unsigned int a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x3
{
  char v1;
  
  v1 = ((char *)a1)[1];
  if (v1 == '$') {
    _ZN9CCanDoblo12DealBaseInfoEPh(a0,(int4)a1 + 3,a2,0x24,a3);
    return 0;
  }
  if (v1 != '@') {
    if (v1 != ' ')
      return 0;
    _ZN9CCanDoblo9DealSWKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
    return 0;
  }
  _ZN9CCanDoblo10DealCarSetEPh(a0,(int4)a1 + 3);
  return 0;
}


// Function: CCanDoblo::SendTime @ 0x14414a
void CCanDoblo::SendTime(int4 *a0,unsigned int a1) // return-dupe
{
  uint4 v1; // r0
  char v2 [8]; // stack - 0x28
  uint2 v3 [10]; // stack - 0x20
  
  v1 = _Z12GetTickCountv(a0,a1);
  if (v1 <= a0[0x439] + 1000U)
    return;
  a0[0x439] = v1;
  _Z12GetLocalTimeP11_SYSTEMTIME(v3);
  v2[0] = '\x01';
  if (0x7d1 <= v3[0])
    v2[0] = (char)v3[0] + '0';
  (**(code **)(*a0 + 0x2c))(a0,199,v2,6);
  return;
}


// Function: CCanDoblo::SendSourceInfo @ 0x1441ba
unsigned int CCanDoblo::SendSourceInfo(unsigned int a0)
{
  _ZN9CCanDoblo8SendTimeEv(a0);
  return 0;
}

