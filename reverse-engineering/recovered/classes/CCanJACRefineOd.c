// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanJACRefineOd::CarSet @ 0x178522
void CCanJACRefineOd::CarSet(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0xa7,&v1,2,a0);
  return;
}


// Function: CCanJACRefineOd::CCanJACRefineOd @ 0x177d54
unsigned int * CCanJACRefineOd::CCanJACRefineOd(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x24bf30;
  _ZN4CCan10SetCanTypeEj(a0,0x96);
  _ZN4CCan13SetSubTypeMaxEj(a0,2);
  a0[0x109] = 1;
  a0[0x108] = 1;
  a0[0x10b] = 1;
  *(char *)&a0[0x3de] = 0;
  memset((void *)((int4)a0 + 0xf79),0,8);
  memset((void *)((int4)a0 + 0xf81),0,8);
  ((char *)a0)[0xf81] = 0xff;
  a0[0x3e3] = 0;
  memset(&a0[0x3c6],0,0x28);
  memset(&a0[0x3d0],0,0x18);
  memset(&a0[0x3d6],0,0x20);
  return a0;
}


// Function: CCanJACRefineOd::Stop @ 0x177d04
unsigned int CCanJACRefineOd::Stop(void)
{
  return 0;
}


// Function: CCanJACRefineOd::Start @ 0x177d08
unsigned int CCanJACRefineOd::Start(int4 *a0)
{
  _ZN4CCan10DisconnectEv();
  _Z5Sleepi(10);
  (**(code **)(*a0 + 0x18))(a0);
  return 0;
}


// Function: CCanJACRefineOd::~CCanJACRefineOd @ 0x177d24
unsigned int * CCanJACRefineOd::~CCanJACRefineOd(unsigned int *a0)
{
  *a0 = 0x24bf30;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanJACRefineOd::~CCanJACRefineOd @ 0x177d40
unsigned int CCanJACRefineOd::~CCanJACRefineOd(unsigned int a0)
{
  _ZN15CCanJACRefineOdD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanJACRefineOd::DealSWKey @ 0x177de4
void CCanJACRefineOd::DealSWKey(void *a0,uint4 a1,int4 a2) // return-dupe x7
{
  unsigned int v1; // r1
  
  if (a2 != 1) {
    _ZN4CCan10DealVolKeyEiiii(a0,1,2,a1,a2 == 2,a1);
    return;
  }
  if (a1 == 0x81) {
    if ((_ZNK4CCan13GetCanSubTypeEv(a0) == 1) || (_ZNK4CCan13GetCanSubTypeEv(a0) == 2)) {
      v1 = 0x10047;
      _ZN4CCan15HandleKeyDirectEi(a0,v1); // return-dupe, tail-call
      return;
    }
    v1 = 0x10034; // return-dupe
    _ZN4CCan15HandleKeyDirectEi(a0,v1);
    return;
  }
  if (0x82 <= a1) { // branch-flip
    if (a1 == 0x86) {
      v1 = 0x1001b;
      _ZN4CCan15HandleKeyDirectEi(a0,v1);
      return;
    }
    if (a1 <= 0x86) {
      if (a1 == 0x83) {
        if ((_ZNK4CCan13GetCanSubTypeEv(a0) == 1) || (_ZNK4CCan13GetCanSubTypeEv(a0) == 2)) {
          v1 = 0x10055; // return-dupe
          _ZN4CCan15HandleKeyDirectEi(a0,v1);
          return;
        }
        v1 = 0x10044; // return-dupe
        _ZN4CCan15HandleKeyDirectEi(a0,v1);
        return;
      }
      if (0x83 <= a1) { // branch-flip
        if (a1 == 0x84) {
          if ((_ZNK4CCan13GetCanSubTypeEv(a0) == 1) || (_ZNK4CCan13GetCanSubTypeEv(a0) == 2)) {
            v1 = 0x10034;
            _ZN4CCan15HandleKeyDirectEi(a0,v1);
            return;
          }
          v1 = 0x10023; // return-dupe
          _ZN4CCan15HandleKeyDirectEi(a0,v1);
          return;
        }
        if (a1 != 0x85)
          return;
        if ((_ZNK4CCan13GetCanSubTypeEv(a0) != 1) && (_ZNK4CCan13GetCanSubTypeEv(a0) != 2)) {
          v1 = 0x10003; // return-dupe
          _ZN4CCan15HandleKeyDirectEi(a0,v1);
          return;
        }
      }
      else if ((_ZNK4CCan13GetCanSubTypeEv(a0) == 1) || (_ZNK4CCan13GetCanSubTypeEv(a0) == 2)) {
        v1 = 0x10023;
        _ZN4CCan15HandleKeyDirectEi(a0,v1);
        return;
      }
      v1 = 0x10043; // return-dupe
      _ZN4CCan15HandleKeyDirectEi(a0,v1);
      return;
    }
    if (a1 != 0x89) {
      if (0x8a <= a1) { // branch-flip
        if (a1 == 0x8a) {
          v1 = 0x10044;
          _ZN4CCan15HandleKeyDirectEi(a0,v1);
          return;
        }
        if (a1 != 0x8b)
          return;
      }
      else {
        if (a1 == 0x87) {
          if ((_ZNK4CCan13GetCanSubTypeEv(a0) == 1) || (_ZNK4CCan13GetCanSubTypeEv(a0) == 2)) {
            v1 = 0x10000; // return-dupe
            _ZN4CCan15HandleKeyDirectEi(a0,v1);
            return;
          }
          v1 = 0x10055;
          _ZN4CCan15HandleKeyDirectEi(a0,v1);
          return;
        }
        if (a1 != 0x88)
          return;
        if ((_ZNK4CCan13GetCanSubTypeEv(a0) == 1) || (_ZNK4CCan13GetCanSubTypeEv(a0) == 2)) {
          v1 = 0x10039;
          _ZN4CCan15HandleKeyDirectEi(a0,v1);
          return;
        }
      }
      v1 = 0x10035;
      _ZN4CCan15HandleKeyDirectEi(a0,v1);
      return;
    }
  }
  else if (a1 != 9) {
    if (10 <= a1) { // branch-flip
      if (a1 == 0xc) {
        v1 = 0x10043;
        _ZN4CCan15HandleKeyDirectEi(a0,v1);
        return;
      }
      if (0xc < a1) {
        if (a1 != 0x12) { // branch-flip
          if (a1 != 0x80)
            return;
          v1 = 0x10012;
        }
        else {
          v1 = 0x10054;
        }
        _ZN4CCan15HandleKeyDirectEi(a0,v1);
        return;
      }
      if (a1 != 10) {
        if (a1 != 0xb)
          return;
        v1 = 0x10044;
        _ZN4CCan15HandleKeyDirectEi(a0,v1);
        return;
      }
      _ZN4CCan9GetBtInfoEv();
      if (2 <= ((uint1 *)a0)[0xbd0]) {
        v1 = 0x10004;
        _ZN4CCan15HandleKeyDirectEi(a0,v1);
        return;
      }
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
      if (a1 != 6) {
        if (a1 != 7)
          return;
        v1 = 0x10005;
        _ZN4CCan15HandleKeyDirectEi(a0,v1);
        return;
      }
    }
    v1 = 0x10000;
    _ZN4CCan15HandleKeyDirectEi(a0,v1);
    return;
  }
  v1 = 0x10003;
  _ZN4CCan15HandleKeyDirectEi(a0,v1);
  return;
}


// Function: CCanJACRefineOd::CalcRadar @ 0x177fbc
char CCanJACRefineOd::CalcRadar(unsigned int a0,int4 a1)
{
  uint4 v1; // r1
  
  v1 = a1 - 1U & 0xff;
  if (v1 <= 3)
    return *(char *)(v1 + 0x242f2a);
  return 0;
}


// Function: CCanJACRefineOd::DealRadar @ 0x177fd4
void CCanJACRefineOd::DealRadar(void *a0,char *a1,int4 a2)
{
  char v1;
  unsigned int *v2; // r6
  unsigned long long v3;
  
  v2 = &((unsigned int *)a0)[0xbe];
  if (a2)
    v2 = &((unsigned int *)a0)[0xb7];
  *v2 = 1;
  v2[1] = 1;
  v1 = *a1;
  v2[2] = _ZN15CCanJACRefineOd9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[1];
  v2[3] = _ZN15CCanJACRefineOd9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[2];
  v2[4] = _ZN15CCanJACRefineOd9CalcRadarEh(a0,(uint1)v1);
  v3 = _ZN15CCanJACRefineOd9CalcRadarEh(a0,(uint1)a1[3]);
  v2[5] = (int4)v3;
  v2[6] = _Z12GetTickCountv((int4)v3,(int4)((uint8)v3 >> 0x20));
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanJACRefineOd::DealBaseInfo @ 0x178024
void CCanJACRefineOd::DealBaseInfo(void *a0,uint1 *a1)
{
  ((char *)a0)[0x438] = 1;
  ((char *)a0)[0x439] = 1;
  ((uint1 *)a0)[0x43b] = *a1 >> 7;
  ((uint1 *)a0)[0x43a] = (uint1)(((uint4)*a1 << 0x19) >> 0x1f);
  ((uint1 *)a0)[0x43d] = (uint1)(((uint4)*a1 << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0x43c] = (uint1)(((uint4)*a1 << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0x43e] = (uint1)(((uint4)*a1 << 0x1c) >> 0x1f);
  if (((uint1 *)a0)[0xf78] != (*a1 & 0xf8)) {
    ((uint1 *)a0)[0xf78] = *a1 & 0xf8;
    _ZN4CCan7GotoWinEi(a0,0x80); // tail-call
    return;
  }
  return;
}


// Function: CCanJACRefineOd::DealEPS @ 0x17807c
void CCanJACRefineOd::DealEPS(void *a0,uint1 *a1,unsigned int a2,unsigned int a3) // return-dupe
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
  v4 = 12000;
  if ((12000 < v3) || (v4 = 0xd120, v3 <= -0x2ee1))
    ((unsigned short *)a0)[0x221] = v4;
  v2 = __aeabi_idiv(((int2 *)a0)[0x221] * 0x438,12000,v3,0x438,a3);
  ((int2 *)a0)[0x221] = v2;
  if (v2 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v2;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanJACRefineOd::Temp2Str @ 0x1780fc
void CCanJACRefineOd::Temp2Str(void *a0,int4 a1)
{
  int4 v1; // r0
  unsigned int v2; // r1
  int4 v3; // r2
  float8 v4; // d7
  
  if (a1) { // branch-flip
    v1 = (int4)a0 + 0x1fc;
    v3 = ((int4 *)a0)[0x77];
  }
  else {
    v3 = ((int4 *)a0)[0x78];
    v1 = (int4)a0 + 0x204;
  }
  if (v3) { // branch-flip
    if (v3 != 0x1e) { // branch-flip
      if (v3 <= 0x1e) {
        v4 = (float8)(int8)v3 * 0.5 + 17.0;
        sprintf(v1,0x22c0bc,SUB84(v4,0),(int4)(((union { double from; unsigned long long to; }){ .from = v4 }).to >> 0x20));
        return;
      }
      v2 = 0x22c0ab;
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


// Function: CCanJACRefineOd::DealAC @ 0x178160
void CCanJACRefineOd::DealAC(void *a0,uint1 *a1)
{
  uint1 v1;
  int4 *v2;
  unsigned int v3;
  unsigned int v4; // stack - 0x24
  unsigned int v5; // stack - 0x20
  int4 v6; // stack - 0x1c
  
  v2 = dat_252818;
  v6 = *dat_252818;
  memset((void *)((int4)a0 + 0x184),0,0x158);
  ((unsigned int *)a0)[0x61] = 1;
  ((uint4 *)a0)[99] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[100] = (*a1 & 0x1f) >> 4;
  ((uint4 *)a0)[0x66] = (*a1 & 0xf) >> 3;
  ((uint4 *)a0)[0x69] = (*a1 & 3) >> 1;
  v1 = a1[1];
  if (v1 != 1) { // branch-flip
    if (v1 != 2) { // branch-flip
      if (v1 != 3) {
        if (v1 != 4) { // branch-flip
          if (v1 != 5) goto label_1781e0;
        }
        else {
          ((unsigned int *)a0)[0x74] = 1;
        }
        ((unsigned int *)a0)[0x6f] = 1;
        goto label_1781e0;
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
label_1781e0:
  ((uint4 *)a0)[0x75] = a1[2] & 0xf;
  ((unsigned int *)a0)[0x76] = 8;
  ((uint4 *)a0)[0x77] = (uint4)a1[3];
  ((uint4 *)a0)[0x78] = (uint4)a1[4];
  _ZN15CCanJACRefineOd8Temp2StrEi(a0,1);
  _ZN15CCanJACRefineOd8Temp2StrEi(a0,0);
  v4 = 0;
  v5 = 0;
  memcpy(&v4,a1,5);
  if ((memcmp((void *)((int4)a0 + 0xf79),&v4,5)) && (memcpy((void *)((int4)a0 + 0xf79),&v4,5), ((int4 *)a0)[0x75]))
    _ZN4CCan8HandleACEv(a0);
  memset((void *)((int4)a0 + 0x450),0,0x10);
  ((unsigned int *)a0)[0x114] = 1;
  ((unsigned int *)a0)[0x115] = 1;
  if (0xfe <= a1[5]) // branch-flip
    v3 = 0xfffffc18;
  else {
    v3 = (unsigned int)(int8)(((float8)(int8)a1[5] - 40.0) * 10.0);
  }
  ((unsigned int *)a0)[0x116] = v3;
  if (v6 == *v2)
    return;
  __stack_chk_fail(); // no-return
}


// Function: CCanJACRefineOd::DealPms @ 0x1782a8
void CCanJACRefineOd::DealPms(void *a0,uint1 *a1)
{
  memset((void *)((int4)a0 + 0xf18),0,0x28);
  ((unsigned int *)a0)[0x3c6] = 1;
  ((unsigned int *)a0)[0x3c7] = 1;
  ((uint4 *)a0)[0x3c8] = (uint4)*a1;
  ((uint4 *)a0)[0x3c9] = (uint4)a1[1];
  ((uint4 *)a0)[0x3ca] = (uint4)a1[2];
  ((uint4 *)a0)[0x3cb] = (uint4)a1[3];
  ((uint4 *)a0)[0x3cc] = (uint4)a1[4];
  ((uint4 *)a0)[0x3cd] = (uint4)a1[5];
  ((uint4 *)a0)[0x3ce] = (uint4)a1[6];
  ((uint4 *)a0)[0x3cf] = (uint4)a1[7];
  return;
}


// Function: CCanJACRefineOd::DealTpmsWarn @ 0x1782f8
void CCanJACRefineOd::DealTpmsWarn(void *a0,uint1 *a1,unsigned int a2,unsigned int a3) // return-dupe
{
  uint1 v1;
  uint1 v2;
  uint1 v3;
  uint1 v4;
  
  memset((void *)((int4)a0 + 0xf40),0,0x18);
  ((unsigned int *)a0)[0x3d0] = 1;
  ((unsigned int *)a0)[0x3d1] = 1;
  v1 = *a1;
  ((uint4 *)a0)[0x3d2] = (uint4)v1;
  v2 = a1[1];
  ((uint4 *)a0)[0x3d3] = (uint4)v2;
  v3 = a1[2];
  ((uint4 *)a0)[0x3d4] = (uint4)v3;
  v4 = a1[3];
  ((uint4 *)a0)[0x3d5] = (uint4)v4;
  if ((((3 <= (uint4)v1 - 1) && (3 <= (uint4)v2 - 1)) && (3 <= (uint4)v3 - 1)) && (3 <= (uint4)v4 - 1)) {
    dat_25bd80 = 0;
    return;
  }
  if (dat_25bd80)
    return;
  dat_25bd80 = 1;
  _ZN4CCan7GotoWinEi(a0,3,1,a3); // tail-call
  return;
}


// Function: CCanJACRefineOd::DealVer @ 0x178370
void CCanJACRefineOd::DealVer(void *a0,int4 a1)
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


// Function: CCanJACRefineOd::DealCarSet @ 0x1783be
void CCanJACRefineOd::DealCarSet(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x3d6] = 1;
  ((unsigned int *)a0)[0x3d7] = 1;
  ((uint4 *)a0)[0x3d8] = (uint4)*a1;
  ((uint4 *)a0)[0x3d9] = (uint4)a1[1];
  ((uint4 *)a0)[0x3da] = (uint4)a1[2];
  ((uint4 *)a0)[0x3db] = (uint4)a1[3];
  ((uint4 *)a0)[0x3dc] = (uint4)a1[4];
  ((uint4 *)a0)[0x3dd] = (uint4)a1[5];
  return;
}


// Function: CCanJACRefineOd::HandleCanCmd @ 0x1783ee
unsigned int CCanJACRefineOd::HandleCanCmd(void *a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x11
{
  uint1 v1;
  int4 v2; // r1
  unsigned int v3; // r2
  
  v2 = (int4)a1 + 3;
  ((uint4 *)a0)[0x3bf] = (uint4)((uint1 *)a1)[2];
  v1 = ((uint1 *)a1)[1];
  if (v1 == 0x28) {
    _ZN15CCanJACRefineOd12DealBaseInfoEPh(a0,v2,a1,0x28,a3);
    return 0;
  }
  if (v1 <= 0x28) {
    if (v1 == 0x21) {
      _ZN15CCanJACRefineOd9DealSWKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
      return 0;
    }
    if (v1 <= 0x21) {
      if (v1 != 0x11)
        return 0;
      _ZN15CCanJACRefineOd6DealACEPh(a0,v2);
      return 0;
    }
    if (v1 != 0x22) { // branch-flip
      if (v1 != 0x23)
        return 0;
      v3 = 1;
    }
    else {
      v3 = 0;
    }
    _ZN15CCanJACRefineOd9DealRadarEPhi(a0,v2,v3);
    return 0;
  }
  if (v1 == 0x39) {
    _ZN15CCanJACRefineOd12DealTpmsWarnEPh(a0,v2,0x39);
    return 0;
  }
  if (0x39 < v1) {
    if (v1 == 0x40) {
      _ZN15CCanJACRefineOd10DealCarSetEPh(a0,v2);
      return 0;
    }
    if (v1 != 0x7f)
      return 0;
    _ZN15CCanJACRefineOd7DealVerEPh(a0,v2,0x7f);
    return 0;
  }
  if (v1 == 0x30) {
    _ZN15CCanJACRefineOd7DealEPSEPh();
    return 0;
  }
  if (v1 != 0x38)
    return 0;
  _ZN15CCanJACRefineOd7DealPmsEPh(a0,v2,0x38);
  return 0;
}


// Function: CCanJACRefineOd::SendTime @ 0x178474
void CCanJACRefineOd::SendTime(int4 *a0,unsigned int a1)
{
  int4 *v1;
  int4 v10; // stack - 0x14
  uint4 v2; // r0
  char v3 [2]; // stack - 0x2c
  unsigned int v4; // stack - 0x1c
  char v5; // stack - 0x2a
  char v6; // stack - 0x26
  char v7; // stack - 0x24
  char v8; // stack - 0x22
  unsigned int v9; // stack - 0x18
  
  v1 = dat_252818;
  v10 = *dat_252818;
  v2 = _Z12GetTickCountv(a0,a1);
  if (a0[0x3e3] + 500U < v2) {
    a0[0x3e3] = v2;
    v4 = 0;
    v9 = 0;
    memset(v3,0,0x10);
    _Z12GetLocalTimeP11_SYSTEMTIME(v3);
    v4._0_2_ = CONCAT11(v5 << 4 | SUB21(v3._0_2_,1),SUB21(v3._0_2_,0));
    v4._0_3_ = CONCAT12(v6,(unsigned short)v4);
    v4 = CONCAT13(v7,(undefined3)v4);
    v9 = CONCAT31(v9._1_3_,v8);
    if (memcmp((void *)((int4)a0 + 0xf81),&v4,5)) {
      memcpy((void *)((int4)a0 + 0xf81),&v4,5);
      (**(code **)(*a0 + 0x2c))(a0,0x82,&v4,6);
    }
  }
  if (v10 != *v1)
    __stack_chk_fail(); // no-return
  return;
}


// Function: CCanJACRefineOd::SendSourceInfo @ 0x178518
unsigned int CCanJACRefineOd::SendSourceInfo(unsigned int a0)
{
  _ZN15CCanJACRefineOd8SendTimeEv(a0);
  return 0;
}

