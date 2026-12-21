// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanFiatDj::CCanFiatDj @ 0x1da5f0
unsigned int * CCanFiatDj::CCanFiatDj(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x250bb0;
  _ZN4CCan10SetCanTypeEj(a0,0x16a);
  _ZN4CCan13SetSubTypeMaxEj(a0,3);
  memset(&a0[0x3dd],0,8);
  *(char *)&a0[0x3df] = 0;
  a0[0x10b] = 1;
  memset(&a0[0x3c6],0,0x5c);
  a0[0x3e0] = 0;
  return a0;
}


// Function: CCanFiatDj::AirKey @ 0x1dae54
void CCanFiatDj::AirKey(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0x71,&v1,2,a0);
  return;
}


// Function: CCanFiatDj::RearAirKey @ 0x1dae6c
void CCanFiatDj::RearAirKey(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0x77,&v1,2,a0);
  return;
}


// Function: CCanFiatDj::CarSet @ 0x1dae28
void CCanFiatDj::CarSet(int4 *a0,unsigned int a1,char a2,char a3,char a4,char a5)
{
  char v1 [3]; // stack - 0x10
  char v2; // stack - 0xd
  undefined3 v3; // stack - 0xb
  unsigned int v4; // stack - 0xc
  
  v1[1] = a2;
  v1[0] = (char)a1;
  v1[2] = a3;
  v2 = a4;
  v3 = (undefined3)((uint4)a1 >> 8);
  v4 = CONCAT31(v3,a5);
  (**(code **)(*a0 + 0x2c))(a0,0xc6,v1,5);
  return;
}


// Function: CCanFiatDj::Stop @ 0x1da5b4
unsigned int CCanFiatDj::Stop(void)
{
  _ZN4CCan10DisconnectEv();
  return 0;
}


// Function: CCanFiatDj::~CCanFiatDj @ 0x1da5c0
unsigned int * CCanFiatDj::~CCanFiatDj(unsigned int *a0)
{
  *a0 = 0x250bb0;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanFiatDj::~CCanFiatDj @ 0x1da5dc
unsigned int CCanFiatDj::~CCanFiatDj(unsigned int a0)
{
  _ZN10CCanFiatDjD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanFiatDj::DealKey @ 0x1da648
void CCanFiatDj::DealKey(unsigned int a0,uint4 a1,int4 a2)
{
  unsigned int v1; // r1
  
  if (a2 != 1) {
    _ZN4CCan10DealVolKeyEiiii(a0,1,2,a1,a2 == 2,a1,a2);
    return;
  }
  if (a1 != 4) { // branch-flip
    if (5 <= a1) { // branch-flip
      if (a1 != 6) { // branch-flip
        if (6 <= a1) { // branch-flip
          if (a1 != 0x24) { // branch-flip
            if (a1 != 0x25)
              return;
            v1 = 0x1002d;
          }
          else {
            v1 = 0x10003;
          }
        }
        else {
          v1 = 0x10005;
        }
      }
      else {
        v1 = 0x10054;
      }
    }
    else if (a1 != 2) { // branch-flip
      if (3 <= a1) // branch-flip
        v1 = 0x10043;
      else {
        if (a1 != 1)
          return;
        v1 = 0x10001;
      }
    }
    else {
      v1 = 0x10002;
    }
  }
  else {
    v1 = 0x10044;
  }
  _ZN4CCan15HandleKeyDirectEi(a0,v1); // tail-call
  return;
}


// Function: CCanFiatDj::DealPKey @ 0x1da6d4
void CCanFiatDj::DealPKey(unsigned int a0,int4 a1,int4 a2)
{
  bool v1;
  unsigned int v2;
  uint4 v3; // r5
  
  switch(a1) {
    case 0x17:
      v2 = 0x10001;
      if (!a2) goto label_1da70e;
      goto label_1da704;
    case 0x18:
      v2 = 0x10002;
      break;
    case 0x19:
      v2 = 0x10059;
      break;
    case 0x1a:
      if (a2) {
        v2 = 0x1005a;
        _ZN4CCan15HandleKeyDirectEi(a0,v2); // crossjump-dupe
      }
      goto label_1da70e;
    default:
      v1 = 0;
      goto label_1da710;
    
  }
  if (a2) {
label_1da704:
    _ZN4CCan15HandleKeyDirectEi(a0,v2);
  }
label_1da70e:
  v1 = 1;
label_1da710:
  if (a2 != 1)
    v1 = 1;
  if (((!v1) && (v3 = a1 - 1U & 0xff, v3 <= 0x15)) && (*(int4 *)(v3 * 4 + 0x245d74))) {
    _ZN4CCan15HandleKeyDirectEi(a0); // tail-call
    return;
  }
  return;
}


// Function: CCanFiatDj::Temp2Str @ 0x1da74c
void CCanFiatDj::Temp2Str(void *a0,int4 a1)
{
  int4 v1; // r0
  unsigned int v2; // r1
  uint4 v3; // r2
  
  if (a1) { // branch-flip
    v1 = (int4)a0 + 0x1fc;
    v3 = ((int4 *)a0)[0x77];
  }
  else {
    v3 = ((int4 *)a0)[0x78];
    v1 = (int4)a0 + 0x204;
  }
  if (v3) { // branch-flip
    if (v3 != 0x1f) { // branch-flip
      if ((uint4)(v3 - 1U) <= 0x11) {
        sprintf(v1,0x240246);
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


// Function: CCanFiatDj::_DealAC @ 0x1da7a0
unsigned int CCanFiatDj::_DealAC(void *a0,uint1 *a1) // return-dupe
{
  uint1 v1;
  uint4 v2; // r3
  uint4 v3; // r3
  
  ((unsigned int *)a0)[0x61] = 1;
  ((uint4 *)a0)[0x75] = *a1 & 7;
  ((uint4 *)a0)[0x69] = (*a1 & 0x1f) >> 4;
  ((uint4 *)a0)[100] = (*a1 & 0x3f) >> 5;
  ((uint4 *)a0)[99] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[0x62] = (uint4)(*a1 >> 7);
  v1 = a1[1];
  ((unsigned int *)a0)[0x95] = 0;
  v1 &= 0xf;
  ((unsigned int *)a0)[0x6f] = 0;
  ((unsigned int *)a0)[0x74] = 0;
  ((unsigned int *)a0)[0x73] = 0;
  ((unsigned int *)a0)[0x72] = 0;
  if (v1 != 1) { // branch-flip
    if (v1 != 2) { // branch-flip
      if (v1 != 3) {
        if (v1 != 4) {
          if (v1 != 5) { // branch-flip
            if (v1 != 6) { // branch-flip
              if (v1 != 7) {
                if (v1 == 8) {
                  ((unsigned int *)a0)[0x72] = 1;
                  goto label_1da848;
                }
                if (v1 == 9) {
                  ((unsigned int *)a0)[0x72] = 1;
                  goto label_1da844;
                }
                goto label_1da84c;
              }
            }
            else {
              ((unsigned int *)a0)[0x73] = 1;
            }
            ((unsigned int *)a0)[0x72] = 1;
          }
          else {
            ((unsigned int *)a0)[0x73] = 1;
          }
          goto label_1da84c;
        }
label_1da844:
        ((unsigned int *)a0)[0x73] = 1;
      }
label_1da848:
      ((unsigned int *)a0)[0x74] = 1;
    }
    else {
      ((unsigned int *)a0)[0x6f] = 1;
    }
  }
  else {
    ((unsigned int *)a0)[0x95] = 1;
  }
label_1da84c:
  ((uint4 *)a0)[0x67] = (a1[1] & 0x3f) >> 5;
  ((uint4 *)a0)[0x77] = (uint4)a1[2];
  ((uint4 *)a0)[0x78] = (uint4)a1[3];
  _ZN10CCanFiatDj8Temp2StrEi(a0,1);
  _ZN10CCanFiatDj8Temp2StrEi(a0,0);
  v2 = a1[4] & 0xf;
  if (a1[4] & 0xf) { // branch-flip
    if (4 <= v2) { // branch-flip
      ((int4 *)a0)[0x9c] = 0x10 - v2;
      ((unsigned int *)a0)[0x7a] = 0;
    }
    else {
      ((uint4 *)a0)[0x7a] = v2;
      ((unsigned int *)a0)[0x9c] = 0;
    }
  }
  else {
    ((uint4 *)a0)[0x7a] = v2;
    ((uint4 *)a0)[0x9c] = v2;
  }
  v1 = a1[4];
  v2 = v1 >> 4;
  if (v2) { // branch-flip
    if (3 < v2) {
      ((unsigned int *)a0)[0x79] = 0;
      ((uint4 *)a0)[0x9b] = -((int4)v1 >> 4) & 0xf;
      goto label_1da8d0;
    }
    ((uint4 *)a0)[0x79] = v2;
  }
  else {
    ((unsigned int *)a0)[0x79] = 0;
  }
  ((unsigned int *)a0)[0x9b] = 0;
label_1da8d0:
  memset((void *)((int4)a0 + 0x450),0,0x10);
  ((unsigned int *)a0)[0x114] = 1;
  ((unsigned int *)a0)[0x115] = 1;
  v3 = (char)a1[5];
  ((int4 *)a0)[0x116] = v3;
  if (0x80 <= v3 + 0x28U) // branch-flip
    v3 = -1000;
  else {
    v3 *= 10;
  }
  ((int4 *)a0)[0x116] = v3;
  a1[5] = 0;
  ((uint4 *)a0)[0x66] = (a1[6] & 7) >> 2;
  ((uint4 *)a0)[0x6a] = (a1[6] & 0xf) >> 3;
  if (!memcmp(a1,(void *)((int4)a0 + 0xf74),7))
    return 0;
  memcpy((void *)((int4)a0 + 0xf74),a1,7);
  _ZN4CCan8HandleACEv(a0);
  return 0;
}


// Function: CCanFiatDj::Temp2RStr @ 0x1da944
void CCanFiatDj::Temp2RStr(void *a0)
{
  unsigned int v1; // r1
  uint4 v2; // r2
  
  v2 = ((int4 *)a0)[0x90];
  if (v2) { // branch-flip
    if (v2 != 0x1f) { // branch-flip
      if ((uint4)(v2 - 1U) <= 0x11) {
        sprintf((int4)a0 + 0x244,0x240246);
        return;
      }
      v1 = 0x22c0ab;
    }
    else {
      v1 = 0x22c0a8;
    }
  }
  else {
    v1 = 0x22c0a5;
  }
  strcpy((int4)a0 + 0x244,v1);
  return;
}


// Function: CCanFiatDj::_DealRearAC @ 0x1da98c
unsigned int CCanFiatDj::_DealRearAC(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x61] = 1;
  ((uint4 *)a0)[0x8f] = *a1 & 1;
  ((uint4 *)a0)[0xa4] = (*a1 & 7) >> 2;
  ((uint4 *)a0)[0xa3] = (*a1 & 0xf) >> 3;
  ((uint4 *)a0)[0xa0] = (*a1 & 0x1f) >> 4;
  ((uint4 *)a0)[0x90] = (uint4)a1[1];
  _ZN10CCanFiatDj9Temp2RStrEi(a0);
  ((uint4 *)a0)[0xa1] = a1[2] & 0xf;
  return 0;
}


// Function: CCanFiatDj::DealBaseInfo @ 0x1da9d6
void CCanFiatDj::DealBaseInfo(void *a0,uint1 *a1,unsigned int a2,unsigned int a3) // return-dupe
{
  uint1 v1;
  uint4 v2; // r2
  uint1 v3; // r3
  
  ((char *)a0)[0x438] = 1;
  ((char *)a0)[0x439] = 1;
  v1 = ((uint1 *)a0)[0xf7c];
  ((uint1 *)a0)[0x43b] = *a1 >> 7;
  ((uint1 *)a0)[0x43a] = (uint1)(((uint4)*a1 << 0x19) >> 0x1f);
  ((uint1 *)a0)[0x43d] = (uint1)(((uint4)*a1 << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0x43c] = (uint1)(((uint4)*a1 << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0x43e] = (uint1)(((uint4)*a1 << 0x1c) >> 0x1f);
  v3 = *a1 & 0xf8;
  if (v1 != v3) {
    ((uint1 *)a0)[0xf7c] = v3;
    _ZN4CCan7GotoWinEi(a0,0x80,v1,v3,a3);
  }
  v1 = a1[1];
  ((unsigned int *)a0)[5] = 1;
  v2 = (v1 & 0x3f) >> 4;
  ((unsigned int *)a0)[6] = 1;
  if (v2 != 1) { // branch-flip
    if (v2 != 2) {
      if (v2 != 3)
        return;
      ((unsigned int *)a0)[0x22] = 1;
      ((unsigned int *)a0)[0x1a] = 0;
      ((unsigned int *)a0)[0x19] = 0;
      ((unsigned int *)a0)[0x3e0] = 10;
      return;
    }
    ((unsigned int *)a0)[0x1a] = 1;
    ((unsigned int *)a0)[0x19] = 0;
  }
  else {
    ((unsigned int *)a0)[0x19] = 1;
    ((unsigned int *)a0)[0x1a] = 0;
  }
  ((unsigned int *)a0)[0x3e0] = 10;
  return;
}


// Function: CCanFiatDj::DealSetInfo @ 0x1daa70
void CCanFiatDj::DealSetInfo(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x3c6] = 1;
  ((unsigned int *)a0)[0x3c7] = 1;
  ((uint4 *)a0)[0x3c8] = (uint4)(*a1 >> 6);
  ((uint4 *)a0)[0x3c9] = (*a1 & 0x3f) >> 4;
  ((uint4 *)a0)[0x3ca] = (*a1 & 0xf) >> 2;
  ((uint4 *)a0)[0x3cb] = (*a1 & 3) >> 1;
  ((uint4 *)a0)[0x3cc] = *a1 & 1;
  ((uint4 *)a0)[0x3cd] = (uint4)(a1[1] >> 7);
  ((uint4 *)a0)[0x3ce] = (a1[1] & 0x7f) >> 6;
  ((uint4 *)a0)[0x3cf] = (a1[1] & 0x3f) >> 5;
  ((uint4 *)a0)[0x3d0] = (a1[1] & 0x1f) >> 4;
  ((uint4 *)a0)[0x3d1] = (a1[1] & 0xf) >> 3;
  ((uint4 *)a0)[0x3d2] = (a1[1] & 7) >> 1;
  ((uint4 *)a0)[0x3d3] = a1[1] & 1;
  ((uint4 *)a0)[0x3d4] = (uint4)(a1[2] >> 4);
  ((uint4 *)a0)[0x3d5] = a1[2] & 0xf;
  ((uint4 *)a0)[0x3d6] = (uint4)(a1[3] >> 7);
  ((uint4 *)a0)[0x3d7] = (a1[3] & 0x7f) >> 6;
  ((uint4 *)a0)[0x3d8] = (a1[3] & 0x3f) >> 5;
  ((uint4 *)a0)[0x3d9] = (a1[3] & 0x1f) >> 4;
  ((uint4 *)a0)[0x3da] = (a1[3] & 0xf) >> 3;
  ((uint4 *)a0)[0x3db] = (a1[3] & 7) >> 2;
  ((uint4 *)a0)[0x3dc] = a1[3] & 1;
  return;
}


// Function: CCanFiatDj::DealCarInfo @ 0x1dab46
void CCanFiatDj::DealCarInfo(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[5] = 1;
  ((unsigned int *)a0)[6] = 1;
  ((int4 *)a0)[0xb] = (uint4)a1[1] + (uint4)*a1 * 0x100;
  ((int4 *)a0)[10] = (uint4)a1[3] + (uint4)a1[2] * 0x100;
  return;
}


// Function: CCanFiatDj::DealEPS @ 0x1dab64
void CCanFiatDj::DealEPS(void *a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int2 v1;
  int4 v2; // r2
  unsigned short v3; // r3
  
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(a0,a1);
  memcpy((void *)((int4)a0 + 0x442),a1,2);
  v3 = 0x41f;
  v1 = ((int2 *)a0)[0x221] + -0xff0;
  ((int2 *)a0)[0x221] = v1;
  v2 = v1;
  if ((0x41f < v2) || (v3 = 0xfbe1, v2 <= -0x420))
    ((unsigned short *)a0)[0x221] = v3;
  v1 = __aeabi_idiv(((int2 *)a0)[0x221] * 0x438,0x41f,v2,0x438,a3);
  ((int2 *)a0)[0x221] = v1;
  if (v1 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v1;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanFiatDj::DealVer @ 0x1dabdc
void CCanFiatDj::DealVer(void *a0,char *a1)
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


// Function: CCanFiatDj::HandleCanCmd @ 0x1dac14
unsigned int CCanFiatDj::HandleCanCmd(unsigned int a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x12
{
  uint1 v1;
  
  v1 = ((uint1 *)a1)[1];
  if (v1 == 0x24) {
    _ZN10CCanFiatDj12DealBaseInfoEPh(a0,(int4)a1 + 3,0x24,a1,a3);
    return 0;
  }
  if (0x24 < v1) {
    if (v1 == 0x30) {
      _ZN10CCanFiatDj7DealVerEPh(a0,(int4)a1 + 3);
      return 0;
    }
    if (v1 <= 0x30) {
      if (v1 != 0x26)
        return 0;
      _ZN10CCanFiatDj7DealEPSEPh(a0,(int4)a1 + 3);
      return 0;
    }
    if (v1 == 0x36) {
      _ZN10CCanFiatDj11DealSetInfoEPh(a0,(int4)a1 + 3);
      return 0;
    }
    if (v1 != 0x65)
      return 0;
    _ZN10CCanFiatDj11DealCarInfoEPh(a0,(int4)a1 + 3);
    return 0;
  }
  if (v1 == 2) {
    _ZN10CCanFiatDj8DealPKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
    return 0;
  }
  if (v1 <= 2) {
    if (v1 != 1)
      return 0;
    _ZN10CCanFiatDj7DealKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
    return 0;
  }
  if (v1 == 3) {
    _ZN10CCanFiatDj7_DealACEPh(a0,(int4)a1 + 3);
    return 0;
  }
  if (v1 != 0x1b)
    return 0;
  _ZN10CCanFiatDj11_DealRearACEPh(a0,(int4)a1 + 3);
  return 0;
}


// Function: CCanFiatDj::DealCarType @ 0x1dac9c
void CCanFiatDj::DealCarType(int4 *a0)
{
  int4 *v1;
  char v10; // stack - 0x2c
  char v11; // stack - 0x2b
  char v12; // stack - 0x2a
  char v13; // stack - 0x29
  char v14; // stack - 0x28
  char v15; // stack - 0x27
  char v16; // stack - 0x26
  char v17; // stack - 0x25
  char v18; // stack - 0x24
  char v19; // stack - 0x23
  char v2; // stack - 0x34
  char v20; // stack - 0x22
  char v21; // stack - 0x21
  char v22; // stack - 0x20
  int4 v23; // stack - 0x1c
  char v3; // stack - 0x33
  char v4; // stack - 0x32
  char v5; // stack - 0x31
  char v6; // stack - 0x30
  char v7; // stack - 0x2f
  char v8; // stack - 0x2e
  char v9; // stack - 0x2d
  
  v1 = dat_252818;
  v5 = 1;
  v10 = 0xfb;
  v23 = *dat_252818;
  v2 = 0x25;
  v6 = 3;
  v11 = 0;
  v12 = 0;
  v13 = 0;
  v14 = 0;
  v15 = 0;
  v16 = 0;
  v17 = 0;
  v18 = 0;
  v19 = 0;
  v20 = 0;
  v21 = 0;
  v22 = 0;
  if (_ZNK4CCan13GetCanSubTypeEv(a0)) { // branch-flip
    if (_ZNK4CCan13GetCanSubTypeEv(a0) != 1) { // branch-flip
      if (_ZNK4CCan13GetCanSubTypeEv(a0) != 2) { // branch-flip
        if (_ZNK4CCan13GetCanSubTypeEv(a0) != 3) goto label_1dad76;
        v3 = 0x24;
        v8 = 0x6f;
      }
      else {
        v3 = 1;
        v8 = 0xfb;
      }
    }
    else {
      v3 = 0x14;
      v8 = 0xaf;
    }
    v7 = 0x6b;
    v4 = 1;
    v9 = 0xfb;
  }
  else {
    v3 = 0;
    v7 = 0x6b;
    v4 = 0;
    v8 = 0xff;
    v9 = 0xff;
  }
label_1dad76:
  (**(code **)(*a0 + 0x2c))(a0,0x72,&v2,0x15);
  if (v23 == *v1)
    return;
  __stack_chk_fail(); // no-return
}


// Function: CCanFiatDj::Start @ 0x1dad98
unsigned int CCanFiatDj::Start(int4 *a0)
{
  (**(code **)(*a0 + 0x18))();
  _ZN10CCanFiatDj11DealCarTypeEv(a0);
  return 0;
}


// Function: CCanFiatDj::DealInfoRzcUser @ 0x1dadac
void CCanFiatDj::DealInfoRzcUser(void *a0)
{
  int4 v1; // r3
  
  if (((int4 *)a0)[0x3e0]) {
    v1 = ((int4 *)a0)[0x3e0] + -1;
    ((int4 *)a0)[0x3e0] = v1;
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


// Function: CCanFiatDj::Query @ 0x1dadca
void CCanFiatDj::Query(int4 *a0,unsigned int a1)
{
  unsigned int v1; // stack - 0xc
  
  v1 = a1;
  (**(code **)(*a0 + 0x2c))(a0,0x90,&v1,1,a0);
  return;
}


// Function: CCanFiatDj::QueryEps @ 0x1dadde
void CCanFiatDj::QueryEps(void *a0)
{
  uint4 v1; // r0
  unsigned long long v2;
  
  v2 = _Z16Can_IsAvmCamModev();
  if ((((int4)v2) && (v1 = _Z12GetTickCountv((int4)v2,(int4)((uint8)v2 >> 0x20)), ((int4 *)a0)[0x112] + 400U < v1)) && (((int4 *)a0)[0x113] + 300U < v1)) {
    ((uint4 *)a0)[0x113] = v1;
    _ZN10CCanFiatDj5QueryEh(a0,0x26); // tail-call
    return;
  }
  return;
}


// Function: CCanFiatDj::SendSourceInfo @ 0x1dae16
unsigned int CCanFiatDj::SendSourceInfo(unsigned int a0)
{
  _ZN10CCanFiatDj15DealInfoRzcUserEv(a0);
  _ZN10CCanFiatDj8QueryEpsEv(a0);
  return 0;
}


// Function: CCanFiatDj::TimeSet @ 0x1dae84
void CCanFiatDj::TimeSet(int4 *a0,char a1,char a2,char a3,char a4,char a5,char a6,char a7,char a8)
{
  int4 *v1;
  int4 v10; // stack - 0x14
  char v2; // stack - 0x1c
  char v3; // stack - 0x1b
  char v4; // stack - 0x1a
  char v5; // stack - 0x19
  char v6; // stack - 0x18
  char v7; // stack - 0x17
  char v8; // stack - 0x16
  char v9; // stack - 0x15
  
  v1 = dat_252818;
  v10 = *dat_252818;
  v5 = a4;
  v6 = a5;
  v7 = a6;
  v8 = a7;
  v9 = a8;
  v2 = a1;
  v3 = a2;
  v4 = a3;
  (**(code **)(*a0 + 0x2c))(a0,0x82,&v2,8);
  if (v10 != *v1)
    __stack_chk_fail(); // no-return
  return;
}


// Function: CCanFiatDj::AmpSet @ 0x1daee8
void CCanFiatDj::AmpSet(int4 *a0,char a1,char a2,char a3,char a4,char a5,char a6,char a7,char a8)
{
  int4 *v1;
  int4 v10; // stack - 0x14
  char v2; // stack - 0x1c
  char v3; // stack - 0x1b
  char v4; // stack - 0x1a
  char v5; // stack - 0x19
  char v6; // stack - 0x18
  char v7; // stack - 0x17
  char v8; // stack - 0x16
  char v9; // stack - 0x15
  
  v1 = dat_252818;
  v10 = *dat_252818;
  v5 = a4;
  v6 = a5;
  v7 = a6;
  v8 = a7;
  v9 = a8;
  v2 = a1;
  v3 = a2;
  v4 = a3;
  (**(code **)(*a0 + 0x2c))(a0,0xc4,&v2,8);
  if (v10 != *v1)
    __stack_chk_fail(); // no-return
  return;
}

