// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanRoewe::CarSet @ 0x12d7dc
void CCanRoewe::CarSet(int4 *a0,char a1,char a2,char a3,char a4)
{
  char v1 [3]; // stack - 0xc
  char v2; // stack - 0x9
  
  v1[1] = a2;
  v1[0] = a1;
  v1[2] = a3;
  v2 = a4;
  (**(code **)(*a0 + 0x2c))(a0,0x99,v1,4,a0);
  return;
}


// Function: CCanRoewe::CCanRoewe @ 0x12d748
unsigned int * CCanRoewe::CCanRoewe(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x248c50;
  _ZN4CCan10SetCanTypeEj(a0,0x13);
  a0[0x3ca] = 0xff;
  *(unsigned short *)&a0[0x3cb] = 0xff;
  a0[0x3c9] = 0;
  a0[0x3cc] = 0;
  _ZN4CCan13SetSubTypeMaxEj(a0,2);
  *(char *)&a0[0x3cd] = 0;
  memset(&a0[0x3c6],0,0xc);
  _ZN9CCanRoewe7InitAdtEv(a0);
  memset((void *)((int4)a0 + 0xf35),0,8);
  memset((void *)((int4)a0 + 0xf3d),0,8);
  if ((!_ZNK4CCan13GetCanSubTypeEv(a0)) || (_ZNK4CCan13GetCanSubTypeEv(a0) == 1)) {
    a0[0x108] = 1;
    a0[0x109] = 1;
  }
  ((char *)a0)[0xf45] = 0;
  return a0;
}


// Function: CCanRoewe::InitAdt @ 0x12d71e
void CCanRoewe::InitAdt(void *a0) // return-dupe
{
  uint4 v1; // r0
  
  ((unsigned int *)a0)[0x3c6] = 1;
  ((unsigned int *)a0)[0x3c7] = 1;
  v1 = _ZNK4CCan13GetCanSubTypeEv(a0);
  if (v1 <= 1) {
    ((unsigned int *)a0)[0x3c8] = 1;
    return;
  }
  if (v1 != 2)
    return;
  ((unsigned int *)a0)[0x10b] = 1;
  return;
}


// Function: CCanRoewe::Stop @ 0x12d618
unsigned int CCanRoewe::Stop(void)
{
  return 0;
}


// Function: CCanRoewe::Start @ 0x12d61c
unsigned int CCanRoewe::Start(int4 *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCan10DisconnectEv(a0,a1,a2);
  _Z5Sleepi(10);
  (**(code **)(*a0 + 0x18))(a0);
  memset((void *)((int4)a0 + 0xf3d),0,8);
  return 0;
}


// Function: CCanRoewe::~CCanRoewe @ 0x12d648
unsigned int * CCanRoewe::~CCanRoewe(unsigned int *a0)
{
  *a0 = 0x248c50;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanRoewe::~CCanRoewe @ 0x12d664
unsigned int CCanRoewe::~CCanRoewe(unsigned int a0)
{
  _ZN9CCanRoeweD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanRoewe::SendTime @ 0x12d678
void CCanRoewe::SendTime(int4 *a0,unsigned int a1)
{
  int4 *v1;
  uint4 v2; // r0
  uint2 v3 [5]; // stack - 0x34
  char v4 [4]; // stack - 0x24
  uint1 v5; // stack - 0x2a
  uint4 v6; // stack - 0x20
  int4 v7; // stack - 0x1c
  
  v1 = dat_252818;
  v7 = *dat_252818;
  v2 = _Z12GetTickCountv(a0,a1);
  if (a0[0x3cc] + 1000U < v2) {
    _Z12GetLocalTimeP11_SYSTEMTIME(v3);
    v4[0] = '\0';
    if (0x7d1 <= v3[0])
      v4[0] = (char)v3[0] + '0';
    v6 = v5;
    if (memcmp((void *)((int4)a0 + 0xf3d),v4,5)) {
      (**(code **)(*a0 + 0x2c))(a0,0xa6,v4,7);
      memcpy((void *)((int4)a0 + 0xf3d),v4,5);
    }
  }
  if (v7 == *v1)
    return;
  __stack_chk_fail(); // no-return
}


// Function: CCanRoewe::SendSourceInfo @ 0x12d714
unsigned int CCanRoewe::SendSourceInfo(unsigned int a0)
{
  _ZN9CCanRoewe8SendTimeEv(a0);
  return 0;
}


// Function: CCanRoewe::DealSWKey @ 0x12d800
void CCanRoewe::DealSWKey(void *a0,uint4 a1,int4 a2) // return-dupe x3, ternary
{
  unsigned int v1; // r1
  bool v2;
  
  if (a2 != 1)
    return;
  if (a1 == 8) {
    v1 = 0x10023;
    _ZN4CCan15HandleKeyDirectEi(a0,v1); // return-dupe, tail-call
    return;
  }
  if (9 <= a1) { // branch-flip
    if (a1 == 0xe) {
      v1 = 0x10044; // return-dupe
      _ZN4CCan15HandleKeyDirectEi(a0,v1);
      return;
    }
    if (0xf <= a1) { // branch-flip
      if (a1 == 0x12) {
        v1 = 0x1001c; // return-dupe
        _ZN4CCan15HandleKeyDirectEi(a0,v1);
        return;
      }
      if (a1 == 0x60) {
        v1 = 0x10054;
        _ZN4CCan15HandleKeyDirectEi(a0,v1);
        return;
      }
      v2 = a1 == 0xf;
    }
    else {
      if (a1 == 10) {
        v1 = 0x10044;
        _ZN4CCan15HandleKeyDirectEi(a0,v1);
        return;
      }
      if (a1 <= 9) {
        v1 = 0x1001c;
        _ZN4CCan15HandleKeyDirectEi(a0,v1);
        return;
      }
      v2 = a1 == 0xb;
    }
    if (!v2)
      return;
    v1 = 0x10043; // return-dupe
  }
  else {
    if (a1 != 3) { // branch-flip
      if (3 < a1) {
        if (a1 == 6) {
          _ZN4CCan9GetBtInfoEv();
          v1 = (2 <= ((uint1 *)a0)[0xbd0]) ? 0x10003 : 0x10000; // branch-flip
          _ZN4CCan15HandleKeyDirectEi(a0,v1);
          return;
        }
        if (7 <= a1) {
          v1 = 0x10005;
          _ZN4CCan15HandleKeyDirectEi(a0,v1);
          return;
        }
        if (a1 != 4)
          return;
        if (_ZNK4CCan13GetCanSubTypeEv(a0) == 1) {
          v1 = 0x10002; // return-dupe
          _ZN4CCan15HandleKeyDirectEi(a0,v1);
          return;
        }
        v1 = 0x10043;
        _ZN4CCan15HandleKeyDirectEi(a0,v1);
        return;
      }
      if (a1 != 1) {
        if (a1 != 2)
          return;
        v1 = 0x10002;
        _ZN4CCan15HandleKeyDirectEi(a0,v1);
        return;
      }
    }
    else if (_ZNK4CCan13GetCanSubTypeEv(a0) != 1) {
      v1 = 0x10044;
      _ZN4CCan15HandleKeyDirectEi(a0,v1);
      return;
    }
    v1 = 0x10001;
  }
  _ZN4CCan15HandleKeyDirectEi(a0,v1);
  return;
}


// Function: CCanRoewe::DealAC @ 0x12d8c8
void CCanRoewe::DealAC(void *a0,uint1 *a1)
{
  uint4 v1;
  
  if (_ZNK4CCan13GetCanSubTypeEv(a0) != 2) { // branch-flip
    memset((void *)((int4)a0 + 0x450),0,0x10);
    v1 = a1[5] & 0x7f;
    if ((int4)((uint4)a1[5] << 0x18) <= -1)
      v1 = -v1;
    if (v1 + 0x28 <= 0x7e) {
      ((unsigned int *)a0)[0x117] = 0;
      ((unsigned int *)a0)[0x114] = 1;
      ((unsigned int *)a0)[0x115] = 1;
      ((int4 *)a0)[0x116] = v1 * 10;
      return;
    }
  }
  else {
    memset((void *)((int4)a0 + 0x184),0,0x158);
    ((uint4 *)a0)[0x62] = (uint4)(*a1 >> 7);
    ((uint4 *)a0)[99] = (*a1 & 0x7f) >> 6;
    ((uint4 *)a0)[100] = (*a1 & 0x3f) >> 5;
    if (a1[1] & 0x80) {
      ((unsigned int *)a0)[0x73] = 1;
      ((unsigned int *)a0)[0x74] = 1;
    }
    if (a1[1] & 0x40)
      ((unsigned int *)a0)[0x73] = 1;
    if (a1[1] & 0x20)
      ((unsigned int *)a0)[0x74] = 1;
    if (a1[1] & 0x10) {
      ((unsigned int *)a0)[0x74] = 1;
      ((unsigned int *)a0)[0x6f] = 1;
    }
    ((uint4 *)a0)[0x75] = a1[1] & 7;
    ((unsigned int *)a0)[0x76] = 4;
    if (!(a1[2] & 0x80)) {
      ((uint4 *)a0)[0x77] = (uint4)a1[2];
      ((uint4 *)a0)[0x78] = (uint4)a1[2];
      sprintf(&((char *)a0)[0x1fc],"Level %d");
      strcpy(&((char *)a0)[0x204],&((char *)a0)[0x1fc]);
    }
    ((uint4 *)a0)[0x6c] = (uint4)(a1[4] >> 7);
    ((uint4 *)a0)[0x69] = (a1[4] & 0x7f) >> 6;
    if (memcmp((void *)((int4)a0 + 0xf35),a1,5)) {
      memcpy((void *)((int4)a0 + 0xf35),a1,5);
      if (((int4 *)a0)[0x62]) {
        _ZN4CCan8HandleACEv(a0); // tail-call
        return;
      }
    }
  }
  return;
}


// Function: CCanRoewe::KingTemp2Str @ 0x12da04
unsigned int CCanRoewe::KingTemp2Str(void *a0,int4 a1,unsigned int a2,unsigned int a3)
{
  char *v1; // r0
  char *v2; // r1
  uint4 v3; // r2
  
  if (a1) { // branch-flip
    v1 = &((char *)a0)[0x1fc];
    v3 = ((int4 *)a0)[0x77];
  }
  else {
    v3 = ((int4 *)a0)[0x78];
    v1 = &((char *)a0)[0x204];
  }
  if (v3 != 0x12) { // branch-flip
    if (v3 != 0x22) { // branch-flip
      if ((uint4)(v3 - 0x12U) < 0x11) {
        sprintf(v1,"%d℃",a3);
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


// Function: CCanRoewe::DealKingAC @ 0x12da60
void CCanRoewe::DealKingAC(void *a0,uint1 *a1)
{
  uint1 v1;
  uint1 v2;
  
  if (_ZNK4CCan13GetCanSubTypeEv(a0) != 2) {
    memset((void *)((int4)a0 + 0x450),0,0x10);
    v2 = a1[5];
    if ((int4)(char)v2 + 0x28U <= 0x7e) {
      ((unsigned int *)a0)[0x117] = 0;
      ((unsigned int *)a0)[0x114] = 1;
      ((unsigned int *)a0)[0x115] = 1;
      ((int4 *)a0)[0x116] = (char)v2 * 10;
    }
  }
  v1 = a1[1];
  memset((void *)((int4)a0 + 0x184),0,0x158);
  ((unsigned int *)a0)[0x61] = 1;
  ((uint4 *)a0)[0x62] = (uint4)(*a1 >> 7);
  ((uint4 *)a0)[99] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[100] = (*a1 & 0x3f) >> 5;
  ((uint4 *)a0)[0x66] = (*a1 & 0x1f) >> 4;
  ((uint4 *)a0)[0x67] = (*a1 & 7) >> 2;
  ((uint4 *)a0)[0x6c] = (*a1 & 3) >> 1;
  ((uint4 *)a0)[0x69] = *a1 & 1;
  ((uint4 *)a0)[0x72] = (uint4)(a1[1] >> 7);
  ((uint4 *)a0)[0x73] = (a1[1] & 0x7f) >> 6;
  ((uint4 *)a0)[0x74] = (a1[1] & 0x3f) >> 5;
  v2 = a1[1];
  ((unsigned int *)a0)[0x76] = 4;
  ((uint4 *)a0)[0x75] = v2 & 7;
  ((uint4 *)a0)[0x77] = (uint4)a1[2];
  ((uint4 *)a0)[0x78] = (uint4)a1[3];
  _ZN9CCanRoewe12KingTemp2StrEi(a0);
  _ZN9CCanRoewe12KingTemp2StrEi(a0,0);
  if ((memcmp((void *)((int4)a0 + 0xf35),a1,4)) && (memcpy((void *)((int4)a0 + 0xf35),a1,4), (int4)((uint4)v1 << 0x1b) <= -1)) {
    _ZN4CCan8HandleACEv(a0); // tail-call
    return;
  }
  return;
}


// Function: CCanRoewe::DealRadar @ 0x12db74
void CCanRoewe::DealRadar(void *a0,uint1 *a1,int4 a2)
{
  unsigned int *v1; // r5
  
  v1 = &((unsigned int *)a0)[0xbe];
  if (a2)
    v1 = &((unsigned int *)a0)[0xb7];
  *v1 = 1;
  v1[1] = 1;
  v1[3] = (uint4)*a1;
  v1[4] = (uint4)*a1;
  v1[6] = _Z12GetTickCountv(a0,a1);
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanRoewe::DealBaseInfo @ 0x12dba2
void CCanRoewe::DealBaseInfo(void *a0,uint1 *a1)
{
  uint1 v1;
  uint1 v2; // r3
  
  v1 = *a1;
  ((char *)a0)[0x438] = 1;
  ((char *)a0)[0x439] = 1;
  v2 = v1 & 0xf8;
  ((uint1 *)a0)[0x43b] = *a1 >> 7;
  ((uint1 *)a0)[0x43a] = (uint1)(((uint4)*a1 << 0x19) >> 0x1f);
  ((uint1 *)a0)[0x43d] = (uint1)(((uint4)*a1 << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0x43c] = (uint1)(((uint4)*a1 << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0x43e] = (uint1)(((uint4)*a1 << 0x1c) >> 0x1f);
  if ((((uint1 *)a0)[0xf34] != v2) && (((uint1 *)a0)[0xf34] = v2, v1 & 0xf8)) {
    _ZN4CCan7GotoWinEi(a0,0x80); // tail-call
    return;
  }
  return;
}


// Function: CCanRoewe::DealRadarSta @ 0x12dbfa
void CCanRoewe::DealRadarSta(void)
{
  return;
}


// Function: CCanRoewe::DealEPS @ 0x12dbfc
void CCanRoewe::DealEPS(void *a0,void *a1) // return-dupe
{
  int2 v1; // r0
  uint2 v2; // r3
  unsigned short v3; // r3
  
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(a0,a1);
  memcpy((void *)((int4)a0 + 0x442),a1,2);
  v2 = ((uint2 *)a0)[0x221] ^ 0x8000;
  ((uint2 *)a0)[0x221] = v2;
  if (0x1f01 <= (int2)v2) // branch-flip
    v3 = 0x1f00;
  else {
    if (-0x1f00 <= (int2)v2) goto label_12dc46;
    v3 = 0xe100;
  }
  ((unsigned short *)a0)[0x221] = v3;
label_12dc46:
  v1 = __aeabi_idiv(((int2 *)a0)[0x221] * 0x438,0x1f00);
  ((int2 *)a0)[0x221] = v1;
  if (v1 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v1;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanRoewe::DealSeatBelt @ 0x12dc74
void CCanRoewe::DealSeatBelt(void *a0,uint1 *a1)
{
  uint1 v1;
  uint1 v2;
  
  ((char *)a0)[0x460] = 1;
  ((char *)a0)[0x461] = 1;
  v1 = *a1;
  ((char *)a0)[0x463] = 2;
  v2 = (uint1)(((uint4)v1 << 0x1f) >> 0x1f);
  ((uint1 *)a0)[0x462] = v2;
  if (((uint4)((uint1 *)a0)[0xf45] != (v1 & 1)) && (((uint1 *)a0)[0xf45] = v2, v1 & 1)) {
    _ZN4CCan10HandleDoorEv(a0); // tail-call
    return;
  }
  return;
}


// Function: CCanRoewe::HandleCanCmd @ 0x12dca4
unsigned int CCanRoewe::HandleCanCmd(unsigned int a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x9
{
  uint1 v1;
  int4 v2; // r1
  unsigned int v3; // r2
  
  v2 = (int4)a1 + 3;
  v1 = ((uint1 *)a1)[1];
  if (v1 == 0x24) {
    _ZN9CCanRoewe12DealBaseInfoEPh(a0,v2,a1,0x24,a3);
    return 0;
  }
  if (0x24 < v1) {
    if (v1 == 0x29) {
      _ZN9CCanRoewe7DealEPSEPh();
      return 0;
    }
    if (v1 != 0x65) {
      if (v1 != 0x25)
        return 0;
      _ZN9CCanRoewe12DealRadarStaEPh();
      return 0;
    }
    _ZN9CCanRoewe12DealSeatBeltEPh(a0,v2);
    return 0;
  }
  if (v1 == 0x21) {
    if ((((char *)a1)[2] == '\a') && (((char *)a1)[9] == '\xff')) {
      _ZN9CCanRoewe10DealKingACEPh(a0,v2);
      return 0;
    }
    _ZN9CCanRoewe6DealACEPh(a0,v2);
    return 0;
  }
  if (0x21 < v1) {
    if (v1 != 0x22) { // branch-flip
      if (v1 != 0x23)
        return 0;
      v3 = 1;
    }
    else {
      v3 = 0;
    }
    _ZN9CCanRoewe9DealRadarEPhi(a0,v2,v3);
    return 0;
  }
  if (v1 != 0x20)
    return 0;
  _ZN9CCanRoewe9DealSWKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
  return 0;
}

