// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanMahinddaRzc::CCanMahinddaRzc @ 0x1f3904
unsigned int * CCanMahinddaRzc::CCanMahinddaRzc(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x251e70;
  _ZN4CCan10SetCanTypeEj(a0,0x19e);
  *(char *)&a0[0x3d2] = 0;
  a0[0x3d5] = 0;
  memset((void *)((int4)a0 + 0xf49),0,8);
  memset(&a0[0x3c6],0,10);
  memset(&a0[0x3c9],0,0x24);
  a0[0x109] = 1;
  a0[0x108] = 1;
  a0[0x10b] = 1;
  return a0;
}


// Function: CCanMahinddaRzc::CarSet @ 0x1f3fa4
void CCanMahinddaRzc::CarSet(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0x80,&v1,2,a0);
  return;
}


// Function: CCanMahinddaRzc::Query @ 0x1f3ef8
void CCanMahinddaRzc::Query(int4 *a0,unsigned int a1)
{
  unsigned int v1; // stack - 0xc
  
  v1 = a1;
  (**(code **)(*a0 + 0x2c))(a0,0x90,&v1,1,a0);
  return;
}


// Function: CCanMahinddaRzc::Stop @ 0x1f38b4
unsigned int CCanMahinddaRzc::Stop(void)
{
  return 0;
}


// Function: CCanMahinddaRzc::Start @ 0x1f38b8
unsigned int CCanMahinddaRzc::Start(int4 *a0)
{
  (**(code **)(*a0 + 0x18))();
  _Z5Sleepi(10);
  (**(code **)(*a0 + 0x18))(a0);
  return 0;
}


// Function: CCanMahinddaRzc::~CCanMahinddaRzc @ 0x1f38d4
unsigned int * CCanMahinddaRzc::~CCanMahinddaRzc(unsigned int *a0)
{
  *a0 = 0x251e70;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanMahinddaRzc::~CCanMahinddaRzc @ 0x1f38f0
unsigned int CCanMahinddaRzc::~CCanMahinddaRzc(unsigned int a0)
{
  _ZN15CCanMahinddaRzcD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanMahinddaRzc::DealSWKey @ 0x1f396c
void CCanMahinddaRzc::DealSWKey(void *a0,uint4 a1,int4 a2,unsigned int a3) // return-dupe x3
{
  unsigned int v1; // r1
  
  if (a1 != 0x41) { // branch-flip
    if (a1 == 0x42) {
      if (!a2) {
        _ZN4CCan10DealVolKeyEiiii(a0,1,2,a1,a2 == 2); // return-dupe
        return;
      }
      v1 = 0x10002;
      _ZN4CCan15HandleKeyDirectEi(a0,v1,a2,a3,a0,a1); // crossjump-dupe
    }
  }
  else {
    v1 = 0x10001;
    if (!a2) {
      _ZN4CCan10DealVolKeyEiiii(a0,1,2,a1,a2 == 2);
      return;
    }
    _ZN4CCan15HandleKeyDirectEi(a0,v1,a2,a3,a0,a1);
  }
  if (a2 != 1) {
    _ZN4CCan10DealVolKeyEiiii(a0,1,2,a1,a2 == 2);
    return;
  }
  if (a1 == 0x32) {
    v1 = 0x1002d;
    _ZN4CCan15HandleKeyDirectEi(a0,v1); // return-dupe, tail-call
    return;
  }
  if (a1 <= 0x32) {
    if (a1 != 7) {
      if (a1 <= 7) {
        if (a1 == 2) {
          v1 = 0x10002;
          _ZN4CCan15HandleKeyDirectEi(a0,v1);
          return;
        }
        if (a1 != 6) {
          if (a1 != 1)
            return;
          v1 = 0x10001;
          _ZN4CCan15HandleKeyDirectEi(a0,v1);
          return;
        }
        _ZN4CCan9GetBtInfoEv(a0);
        if (1 < ((uint1 *)a0)[0xbd0]) {
          v1 = 0x10004; // return-dupe
          _ZN4CCan15HandleKeyDirectEi(a0,v1);
          return;
        }
        v1 = 0x10000; // return-dupe
        _ZN4CCan15HandleKeyDirectEi(a0,v1);
        return;
      }
      if (a1 == 0x30) {
        v1 = 0x10023;
        _ZN4CCan15HandleKeyDirectEi(a0,v1);
        return;
      }
      if (a1 <= 0x30) {
        if (a1 != 8)
          return;
        _ZN4CCan9GetBtInfoEv(a0);
        if (((uint1 *)a0)[0xbd0] <= 1) {
          v1 = 0x10054;
          _ZN4CCan15HandleKeyDirectEi(a0,v1);
          return;
        }
        v1 = 0x10003; // return-dupe
        _ZN4CCan15HandleKeyDirectEi(a0,v1);
        return;
      }
    }
    v1 = 0x10005;
    _ZN4CCan15HandleKeyDirectEi(a0,v1);
    return;
  }
  if (a1 == 0x36) {
    v1 = 0x10003;
    _ZN4CCan15HandleKeyDirectEi(a0,v1);
    return;
  }
  if (0x37 <= a1) { // branch-flip
    if (a1 == 0x52) {
      _ZN4CCan9GetBtInfoEv(a0);
      if (2 <= ((uint1 *)a0)[0xbd0]) {
        v1 = 0x10003;
        _ZN4CCan15HandleKeyDirectEi(a0,v1);
        return;
      }
      v1 = 0x10043; // return-dupe
      _ZN4CCan15HandleKeyDirectEi(a0,v1);
      return;
    }
    if (a1 != 0x53) {
      if (a1 != 0x37)
        return;
      v1 = 0x10000;
      _ZN4CCan15HandleKeyDirectEi(a0,v1);
      return;
    }
    _ZN4CCan9GetBtInfoEv(a0);
    if (2 <= ((uint1 *)a0)[0xbd0]) {
      v1 = 0x10004;
      _ZN4CCan15HandleKeyDirectEi(a0,v1);
      return;
    }
  }
  else if (a1 != 0x34) {
    if (0x35 <= a1) {
      v1 = 0x10047;
      _ZN4CCan15HandleKeyDirectEi(a0,v1);
      return;
    }
    v1 = 0x10043;
    _ZN4CCan15HandleKeyDirectEi(a0,v1);
    return;
  }
  v1 = 0x10044;
  _ZN4CCan15HandleKeyDirectEi(a0,v1);
  return;
}


// Function: CCanMahinddaRzc::dealRadar @ 0x1f3ab0
void CCanMahinddaRzc::dealRadar(void *a0,uint1 *a1,int4 a2)
{
  unsigned int *v1; // r4
  
  v1 = &((unsigned int *)a0)[0xb7];
  if (!a2)
    v1 = &((unsigned int *)a0)[0xbe];
  memset(v1,0,0x1c);
  v1[1] = 1;
  *v1 = 1;
  v1[2] = (uint4)*a1;
  v1[3] = (uint4)a1[1];
  v1[4] = (uint4)a1[2];
  v1[5] = (uint4)a1[3];
  v1[6] = _Z12GetTickCountv();
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanMahinddaRzc::Temp2Str @ 0x1f3af4
void CCanMahinddaRzc::Temp2Str(void *a0,int4 a1)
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
    if (v3 != 0xff) { // branch-flip
      if ((uint4)(v3 - 1U) <= 0x1d) {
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


// Function: CCanMahinddaRzc::DealAC @ 0x1f3b5c
void CCanMahinddaRzc::DealAC(void *a0,uint1 *a1)
{
  memset((void *)((int4)a0 + 0x184),0,0x158);
  ((unsigned int *)a0)[0x61] = 1;
  ((uint4 *)a0)[0x62] = (uint4)(*a1 >> 7);
  ((uint4 *)a0)[99] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[100] = (*a1 & 0x3f) >> 5;
  ((uint4 *)a0)[0x66] = (*a1 & 0xf) >> 3;
  ((uint4 *)a0)[0x6d] = (*a1 & 7) >> 2;
  ((uint4 *)a0)[0x69] = (*a1 & 3) >> 1;
  ((uint4 *)a0)[0x6c] = *a1 & 1;
  switch(a1[1] & 0xf) {
    case 1:
      ((unsigned int *)a0)[0x73] = 1;
      break;
    case 2:
      ((unsigned int *)a0)[0x73] = 1;
      goto label_1f3bd8;
    case 3:
label_1f3bd8:
      ((unsigned int *)a0)[0x74] = 1;
      break;
    case 4:
      ((unsigned int *)a0)[0x74] = 1;
      goto label_1f3be2;
    case 5:
label_1f3be2:
      ((unsigned int *)a0)[0x6f] = 1;
    
  }
  ((uint4 *)a0)[0x75] = a1[2] & 0xf;
  ((unsigned int *)a0)[0x76] = 8;
  ((uint4 *)a0)[0x77] = (uint4)a1[3];
  ((uint4 *)a0)[0x78] = (uint4)a1[3];
  _ZN15CCanMahinddaRzc8Temp2StrEi(a0,1);
  _ZN15CCanMahinddaRzc8Temp2StrEi(a0,0);
  if (!memcmp((void *)((int4)a0 + 0xf49),a1,4))
    return;
  memcpy((void *)((int4)a0 + 0xf49),a1,4);
  _ZN4CCan8HandleACEv(a0); // tail-call
  return;
}


// Function: CCanMahinddaRzc::DealOutTemp @ 0x1f3c3a
void CCanMahinddaRzc::DealOutTemp(void *a0,uint1 *a1)
{
  uint4 v1;
  
  memset((void *)((int4)a0 + 0x450),0,0x10);
  ((unsigned int *)a0)[0x114] = 1;
  ((unsigned int *)a0)[0x115] = 1;
  v1 = *a1 & 0x7f;
  if ((int4)((uint4)*a1 << 0x18) <= -1)
    v1 = -v1;
  ((int4 *)a0)[0x116] = v1 * 10;
  return;
}


// Function: CCanMahinddaRzc::DealTpmsInfo @ 0x1f3c6c
void CCanMahinddaRzc::DealTpmsInfo(void *a0,uint1 *a1)
{
  int4 v1;
  int4 v2; // r3
  
  ((unsigned int *)a0)[0x1d9] = 1;
  ((unsigned int *)a0)[0x1da] = 1;
  v1 = 0;
  do {
    ((uint4 *)a0)[0x1dc] = (uint4)a1[v1];
    v2 = v1 + 1;
    ((uint4 *)a0)[0x1e1] = (uint4)a1[v1 + 4];
    a0 = &((char *)a0)[4];
    v1 = v2;
  } while (v2 != 4);
  return;
}


// Function: CCanMahinddaRzc::DealBaseInfo @ 0x1f3c90
void CCanMahinddaRzc::DealBaseInfo(void *a0,uint1 *a1)
{
  ((char *)a0)[0x438] = 1;
  ((char *)a0)[0x439] = 1;
  ((uint1 *)a0)[0x43b] = *a1 >> 7;
  ((uint1 *)a0)[0x43a] = (uint1)(((uint4)*a1 << 0x19) >> 0x1f);
  ((uint1 *)a0)[0x43d] = (uint1)(((uint4)*a1 << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0x43c] = (uint1)(((uint4)*a1 << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0x43e] = (uint1)(((uint4)*a1 << 0x1c) >> 0x1f);
  if (((uint1 *)a0)[0xf48] != (*a1 & 0xf8)) {
    ((uint1 *)a0)[0xf48] = *a1 & 0xf8;
    _ZN4CCan7GotoWinEi(a0,0x80); // tail-call
    return;
  }
  return;
}


// Function: CCanMahinddaRzc::DealEPS @ 0x1f3ce6
void CCanMahinddaRzc::DealEPS(void *a0,char *a1) // return-dupe
{
  char v1;
  unsigned short v2; // r3
  int2 v3;
  
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(a0,a1);
  v1 = a1[1];
  ((char *)a0)[0x443] = *a1;
  ((char *)a0)[0x442] = v1;
  v3 = -((int2 *)a0)[0x221];
  ((int2 *)a0)[0x221] = v3;
  if (0x21d <= v3) // branch-flip
    v2 = 0x21c;
  else {
    if (-0x21c <= v3) goto label_1f3d2e;
    v2 = 0xfde4;
  }
  ((unsigned short *)a0)[0x221] = v2;
label_1f3d2e:
  v3 = ((int2 *)a0)[0x221] << 1;
  ((int2 *)a0)[0x221] = v3;
  if (v3 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v3;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanMahinddaRzc::DealSetInfo @ 0x1f3d4e
void CCanMahinddaRzc::DealSetInfo(void *a0,uint1 *a1) // return-dupe x3
{
  uint1 v1;
  
  ((char *)a0)[0xf18] = 1;
  ((char *)a0)[0xf19] = 1;
  v1 = *a1;
  if (v1 == 0x21) {
    ((uint1 *)a0)[0xf1d] = a1[1];
    return;
  }
  if (v1 <= 0x21) {
    if (v1 == 0x11) {
      ((uint1 *)a0)[0xf1b] = a1[1];
      return;
    }
    if (v1 != 0x20) {
      if (v1 != 0x10)
        return;
      ((uint1 *)a0)[0xf1a] = a1[1];
      return;
    }
    ((uint1 *)a0)[0xf1c] = a1[1];
    return;
  }
  if (v1 == 0x30) {
    ((uint1 *)a0)[0xf1f] = a1[1];
    return;
  }
  if (v1 <= 0x30) {
    if (v1 != 0x22)
      return;
    ((uint1 *)a0)[0xf1e] = a1[1];
    return;
  }
  if (v1 == 0x31) {
    ((uint1 *)a0)[0xf20] = a1[1];
    return;
  }
  if (v1 != 0x32)
    return;
  ((uint1 *)a0)[0xf21] = a1[1];
  return;
}


// Function: CCanMahinddaRzc::DealVer @ 0x1f3dc4
void CCanMahinddaRzc::DealVer(void *a0,char *a1)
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


// Function: CCanMahinddaRzc::DealCarInfo @ 0x1f3dfc
void CCanMahinddaRzc::DealCarInfo(void *a0,char *a1)
{
  ((char *)a0)[0xf24] = 1;
  ((char *)a0)[0xf25] = 1;
  ((char *)a0)[0xf26] = *a1;
  ((char *)a0)[0xf27] = a1[1];
  ((char *)a0)[0xf28] = a1[3];
  ((int4 *)a0)[0x3cb] = (uint4)(uint1)a1[5] + (uint4)(uint1)a1[4] * 0x100;
  ((int4 *)a0)[0x3cc] = (uint4)(uint1)a1[7] + (uint4)(uint1)a1[6] * 0x100;
  ((char *)a0)[0xf34] = a1[8];
  ((int4 *)a0)[0x3ce] = (uint4)(uint1)a1[10] + (uint4)(uint1)a1[9] * 0x100;
  ((int4 *)a0)[0x3cf] = (uint4)(uint1)a1[0xc] + (uint4)(uint1)a1[0xb] * 0x100;
  ((int4 *)a0)[0x3d0] = (uint4)(uint1)a1[0xe] + (uint4)(uint1)a1[0xd] * 0x100;
  ((int4 *)a0)[0x3d1] = (uint4)(uint1)a1[0x10] + (uint4)(uint1)a1[0xf] * 0x100;
  return;
}


// Function: CCanMahinddaRzc::HandleCanCmd @ 0x1f3e68
unsigned int CCanMahinddaRzc::HandleCanCmd(void *a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x8
{
  uint1 v1;
  int4 v2; // r1
  unsigned int v3; // r2
  
  v2 = (int4)a1 + 3;
  ((uint4 *)a0)[0x3bf] = (uint4)((uint1 *)a1)[2];
  v1 = ((uint1 *)a1)[1];
  if (v1 == 0x28) {
    _ZN15CCanMahinddaRzc11DealOutTempEPh(a0,v2,a1,0x28,a3);
    return 0;
  }
  if (0x28 < v1) {
    if (v1 == 0x52) {
      _ZN15CCanMahinddaRzc12DealTpmsInfoEPh(a0,v2);
      return 0;
    }
    if (0x52 < v1) {
      if (v1 == 0x60) {
        _ZN15CCanMahinddaRzc11DealCarInfoEPh(a0,v2);
        return 0;
      }
      if (v1 != 0x7f)
        return 0;
      _ZN15CCanMahinddaRzc7DealVerEPh(a0,v2,0x7f);
      return 0;
    }
    if (v1 == 0x29) {
      _ZN15CCanMahinddaRzc7DealEPSEPh();
      return 0;
    }
    if (v1 != 0x3f)
      return 0;
    _ZN15CCanMahinddaRzc11DealSetInfoEPh(a0,v2);
    return 0;
  }
  if (v1 != 0x23) { // branch-flip
    if (0x23 < v1) {
      if (v1 == 0x24) {
        _ZN15CCanMahinddaRzc12DealBaseInfoEPh(a0,v2);
        return 0;
      }
      if (v1 != 0x25)
        return 0;
      _ZN15CCanMahinddaRzc6DealACEPh(a0,v2);
      return 0;
    }
    if (v1 == 0x20) {
      _ZN15CCanMahinddaRzc9DealSWKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
      return 0;
    }
    if (v1 != 0x22)
      return 0;
    v3 = 0;
  }
  else {
    v3 = 1;
  }
  _ZN15CCanMahinddaRzc9dealRadarEPhi(a0,v2,v3);
  return 0;
}


// Function: CCanMahinddaRzc::TimeSet @ 0x1f3f0c
void CCanMahinddaRzc::TimeSet(int4 *a0,unsigned int a1) // return-dupe
{
  uint4 v1; // r0
  unsigned int v2; // r1
  char v3 [6]; // stack - 0x28
  int2 v4 [10]; // stack - 0x20
  unsigned long long v5;
  char v6; // stack - 0x22
  
  v5 = _Z12GetTickCountv(a0,a1);
  if ((uint4)v5 < a0[0x3d5] + 800U)
    return;
  a0[0x3d5] = _Z12GetTickCountv((uint4)v5,(int4)((uint8)v5 >> 0x20));
  memset(v4,0,0x10);
  _Z12GetLocalTimeP11_SYSTEMTIME(v4);
  v3[0] = (char)v4[0] + '0';
  if (100 <= (uint2)(v4[0] - 2000U))
    v3[0] = '\0';
  v1 = _Z14Can_TimeFormatv(v2);
  v6 = 1 - (char)v1;
  if (2 <= v1)
    v6 = '\0';
  (**(code **)(*a0 + 0x2c))(a0,0xa6,v3,7);
  return;
}


// Function: CCanMahinddaRzc::SendSourceInfo @ 0x1f3f9a
unsigned int CCanMahinddaRzc::SendSourceInfo(unsigned int a0)
{
  _ZN15CCanMahinddaRzc7TimeSetEv(a0);
  return 0;
}

