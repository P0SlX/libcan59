// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanPeroduaRzc::CCanPeroduaRzc @ 0x1f352c
unsigned int * CCanPeroduaRzc::CCanPeroduaRzc(unsigned int *a0)
{
  _ZN4CCanC2Ev();
  *a0 = 0x251e10;
  _ZN4CCan10SetCanTypeEj(a0,0x19d);
  a0[0x109] = 1;
  a0[0x10b] = 1;
  a0[0x108] = 1;
  *(char *)&a0[0x3c6] = 0;
  return a0;
}


// Function: CCanPeroduaRzc::SendSourceInfo @ 0x1f34ec
unsigned int CCanPeroduaRzc::SendSourceInfo(void)
{
  return 0;
}


// Function: CCanPeroduaRzc::Stop @ 0x1f34f0
unsigned int CCanPeroduaRzc::Stop(void)
{
  _ZN4CCan10DisconnectEv();
  return 0;
}


// Function: CCanPeroduaRzc::~CCanPeroduaRzc @ 0x1f34fc
unsigned int * CCanPeroduaRzc::~CCanPeroduaRzc(unsigned int *a0)
{
  *a0 = 0x251e10;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanPeroduaRzc::~CCanPeroduaRzc @ 0x1f3518
unsigned int CCanPeroduaRzc::~CCanPeroduaRzc(unsigned int a0)
{
  _ZN14CCanPeroduaRzcD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanPeroduaRzc::DealSWKey @ 0x1f3564
void CCanPeroduaRzc::DealSWKey(unsigned int a0,uint4 a1,int4 a2) // return-dupe x6
{
  unsigned int v1; // r1
  bool v2;
  
  if (a2 != 1) {
    _ZN4CCan10DealVolKeyEiiii(a0,1,2,a1,a2 == 2,a1,a2);
    return;
  }
  if (a1 != 0x14) { // branch-flip
    if (0x15 <= a1) { // branch-flip
      if (a1 == 0x83) {
        v1 = 0x1003e;
        _ZN4CCan15HandleKeyDirectEi(a0,v1); // return-dupe, tail-call
        return;
      }
      if (a1 <= 0x83) {
        if (a1 == 0x16) {
          v1 = 0x1002c;
          _ZN4CCan15HandleKeyDirectEi(a0,v1);
          return;
        }
        if (a1 <= 0x15) {
          v1 = 0x10023;
          _ZN4CCan15HandleKeyDirectEi(a0,v1);
          return;
        }
        if (a1 == 0x81) {
          v1 = 0x10001; // return-dupe
          _ZN4CCan15HandleKeyDirectEi(a0,v1);
          return;
        }
        if (a1 != 0x82)
          return;
        v1 = 0x10002; // return-dupe
        _ZN4CCan15HandleKeyDirectEi(a0,v1);
        return;
      }
      if (a1 != 0x86) {
        if (0x86 < a1) {
          if (a1 == 0x87) {
            v1 = 0x10014;
            _ZN4CCan15HandleKeyDirectEi(a0,v1);
            return;
          }
          if (a1 != 0x88)
            return;
          v1 = 0x10005; // return-dupe
          _ZN4CCan15HandleKeyDirectEi(a0,v1);
          return;
        }
        if (a1 == 0x84) {
          v1 = 0x1003f;
          _ZN4CCan15HandleKeyDirectEi(a0,v1);
          return;
        }
        if (a1 != 0x85)
          return;
        v1 = 0x10044; // return-dupe
        _ZN4CCan15HandleKeyDirectEi(a0,v1);
        return;
      }
    }
    else {
      if (a1 == 7) {
        v1 = 0x10005;
        _ZN4CCan15HandleKeyDirectEi(a0,v1);
        return;
      }
      if (8 <= a1) { // branch-flip
        if (a1 == 10) {
          v1 = 0x10004;
          _ZN4CCan15HandleKeyDirectEi(a0,v1);
          return;
        }
        if (a1 <= 10) {
          if (a1 != 8) { // branch-flip
            if (a1 != 9)
              return;
            v1 = 0x10003;
          }
          else {
            v1 = 0x10054;
          }
          _ZN4CCan15HandleKeyDirectEi(a0,v1);
          return;
        }
        if (a1 == 0xb) {
          v1 = 0x10055;
          _ZN4CCan15HandleKeyDirectEi(a0,v1);
          return;
        }
        v2 = a1 == 0x13;
      }
      else {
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
          v1 = 0x10044;
          _ZN4CCan15HandleKeyDirectEi(a0,v1);
          return;
        }
        v2 = a1 == 4;
      }
      if (!v2)
        return;
    }
    v1 = 0x10043;
  }
  else {
    v1 = 0x10044;
  }
  _ZN4CCan15HandleKeyDirectEi(a0,v1);
  return;
}


// Function: CCanPeroduaRzc::DealBaseInfo @ 0x1f3668
void CCanPeroduaRzc::DealBaseInfo(void *a0,uint1 *a1) // return-dupe
{
  uint4 v1; // r5
  
  v1 = *a1 & 0xf0;
  if (*a1 & 0xc)
    v1 |= 8;
  if ((char)a1[1] <= '\xff')
    v1 |= 4;
  if (((uint1 *)a0)[0xf18] == v1)
    return;
  ((uint1 *)a0)[0xf18] = (uint1)v1;
  memset((void *)((int4)a0 + 0x438),0,8);
  ((char *)a0)[0x438] = 1;
  ((char *)a0)[0x439] = 1;
  ((uint1 *)a0)[0x43b] = (uint1)v1 >> 7;
  ((uint1 *)a0)[0x43a] = (uint1)((v1 << 0x19) >> 0x1f);
  ((uint1 *)a0)[0x43d] = (uint1)((v1 << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0x43c] = (uint1)((v1 << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0x43e] = (uint1)((v1 << 0x1c) >> 0x1f);
  ((uint1 *)a0)[0x43f] = (uint1)((v1 << 0x1d) >> 0x1f);
  if (!((char *)a0)[0xf18])
    return;
  _ZN4CCan10HandleDoorEv(a0); // tail-call
  return;
}


// Function: CCanPeroduaRzc::DealEPS @ 0x1f36ec
void CCanPeroduaRzc::DealEPS(void *a0,void *a1) // return-dupe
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
    if (-0x170 <= ((int2 *)a0)[0x221]) goto label_1f374a;
    v3 = 0xfe90;
  }
  ((unsigned short *)a0)[0x221] = v3;
label_1f374a:
  v2 = __aeabi_idiv(((int2 *)a0)[0x221] * 0x438,0x170);
  ((int2 *)a0)[0x221] = v2;
  if (v2 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v2;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanPeroduaRzc::DealVer @ 0x1f3778
void CCanPeroduaRzc::DealVer(void *a0,char *a1)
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


// Function: CCanPeroduaRzc::CalcRadar @ 0x1f37b0
char CCanPeroduaRzc::CalcRadar(unsigned int a0,int4 a1)
{
  uint4 v1; // r1
  
  v1 = a1 - 1U & 0xff;
  if (v1 <= 4)
    return *(char *)(v1 + 0x2461b4);
  return 0;
}


// Function: CCanPeroduaRzc::DealRadar @ 0x1f37c8
void CCanPeroduaRzc::DealRadar(void *a0,char *a1,int4 a2)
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
  v2[2] = _ZN14CCanPeroduaRzc9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[1];
  v2[3] = _ZN14CCanPeroduaRzc9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[2];
  v2[4] = _ZN14CCanPeroduaRzc9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[3];
  v2[5] = _ZN14CCanPeroduaRzc9CalcRadarEh(a0,(uint1)v1);
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanPeroduaRzc::HandleCanCmd @ 0x1f3822
unsigned int CCanPeroduaRzc::HandleCanCmd(void *a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x5
{
  uint1 v1;
  int4 v2; // r1
  unsigned int v3; // r2
  
  v2 = (int4)a1 + 3;
  ((uint4 *)a0)[0x3bf] = (uint4)((uint1 *)a1)[2];
  v1 = ((uint1 *)a1)[1];
  if (v1 == 0x20) {
    _ZN14CCanPeroduaRzc9DealSWKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4],0x20,a3);
    return 1;
  }
  if (v1 <= 0x20) {
    if (v1 != 0x1d) { // branch-flip
      if (v1 != 0x1e)
        return 1;
      v3 = 1;
    }
    else {
      v3 = 0;
    }
    _ZN14CCanPeroduaRzc9DealRadarEPhh(a0,v2,v3);
    return 1;
  }
  if (v1 == 0x29) {
    _ZN14CCanPeroduaRzc7DealEPSEPh(a0,v2);
    return 1;
  }
  if (v1 != 0x30) {
    if (v1 != 0x24)
      return 1;
    _ZN14CCanPeroduaRzc12DealBaseInfoEPh();
    return 1;
  }
  _ZN14CCanPeroduaRzc7DealVerEPh(a0,v2,0x30);
  return 1;
}


// Function: CCanPeroduaRzc::CarSet @ 0x1f3878
void CCanPeroduaRzc::CarSet(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x83,a1,a2,a3);
  return;
}


// Function: CCanPeroduaRzc::Start @ 0x1f388a
unsigned int CCanPeroduaRzc::Start(int4 *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCan10DisconnectEv(a0,a1,a2);
  _Z5Sleepi(5);
  (**(code **)(*a0 + 0x18))(a0);
  _Z5Sleepi(5);
  _ZN14CCanPeroduaRzc6CarSetEhh(a0,0x39,1);
  return 0;
}

