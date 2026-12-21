// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanTeanaOldDj::AudioSet @ 0x1a0ad2
void CCanTeanaOldDj::AudioSet(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x30))(a0,0xca,a1,*(code **)(*a0 + 0x30),a3);
  return;
}


// Function: CCanTeanaOldDj::AirSet @ 0x1a0ae0
void CCanTeanaOldDj::AirSet(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0xda,a1,a2,a3);
  return;
}


// Function: CCanTeanaOldDj::Query @ 0x1a0cde
void CCanTeanaOldDj::Query(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x30))(a0,0x90,a1,*(code **)(*a0 + 0x30),a3);
  return;
}


// Function: CCanTeanaOldDj::CCanTeanaOldDj @ 0x1a06c0
unsigned int * CCanTeanaOldDj::CCanTeanaOldDj(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x24dbb0;
  _ZN4CCan10SetCanTypeEj(a0,0xe4);
  _ZN4CCan13SetSubTypeMaxEj(a0,1);
  memset(&a0[0x3c6],0,0x30);
  memset(&a0[0x3d2],0,0x20);
  memset(&a0[0x3da],0,8);
  *(char *)&a0[0x3dc] = 0;
  return a0;
}


// Function: CCanTeanaOldDj::Stop @ 0x1a0688
unsigned int CCanTeanaOldDj::Stop(void)
{
  return 0;
}


// Function: CCanTeanaOldDj::SendSourceInfo @ 0x1a068c
unsigned int CCanTeanaOldDj::SendSourceInfo(void)
{
  return 0;
}


// Function: CCanTeanaOldDj::~CCanTeanaOldDj @ 0x1a0690
unsigned int * CCanTeanaOldDj::~CCanTeanaOldDj(unsigned int *a0)
{
  *a0 = 0x24dbb0;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanTeanaOldDj::~CCanTeanaOldDj @ 0x1a06ac
unsigned int CCanTeanaOldDj::~CCanTeanaOldDj(unsigned int a0)
{
  _ZN14CCanTeanaOldDjD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanTeanaOldDj::DealMediaInfo @ 0x1a071c
void CCanTeanaOldDj::DealMediaInfo(void *a0,uint1 *a1) // return-dupe
{
  uint4 v1; // r3
  
  ((unsigned int *)a0)[0x3c6] = 1;
  ((unsigned int *)a0)[0x3c7] = 1;
  v1 = *a1;
  ((uint4 *)a0)[0x3c8] = v1;
  if (v1 == 1) {
    ((uint4 *)a0)[0x3c9] = (uint4)a1[2];
    ((int4 *)a0)[0x3ca] = (uint4)a1[4] + (uint4)a1[3] * 0x100;
    ((uint4 *)a0)[0x3cb] = (uint4)a1[5];
    return;
  }
  if (v1 != 2)
    return;
  ((uint4 *)a0)[0x3d1] = (uint4)a1[2];
  ((uint4 *)a0)[0x3cc] = (uint4)a1[3];
  ((uint4 *)a0)[0x3cd] = a1[4] & 1;
  ((uint4 *)a0)[0x3ce] = (a1[4] & 3) >> 1;
  ((uint4 *)a0)[0x3cf] = (uint4)a1[6];
  ((uint4 *)a0)[0x3d0] = (uint4)a1[7];
  return;
}


// Function: CCanTeanaOldDj::DealBaseInfo @ 0x1a077c
void CCanTeanaOldDj::DealBaseInfo(void *a0,uint1 *a1)
{
  ((char *)a0)[0x438] = 1;
  ((char *)a0)[0x439] = 1;
  ((uint1 *)a0)[0x43b] = *a1 >> 7;
  ((uint1 *)a0)[0x43a] = (uint1)(((uint4)*a1 << 0x19) >> 0x1f);
  ((uint1 *)a0)[0x43d] = (uint1)(((uint4)*a1 << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0x43c] = (uint1)(((uint4)*a1 << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0x43e] = (uint1)(((uint4)*a1 << 0x1c) >> 0x1f);
  ((uint1 *)a0)[0x43f] = (uint1)(((uint4)*a1 << 0x1d) >> 0x1f);
  if (((uint1 *)a0)[0xf70] != (*a1 & 0xfc)) {
    ((uint1 *)a0)[0xf70] = *a1 & 0xfc;
    _ZN4CCan7GotoWinEi(a0,0x80); // tail-call
    return;
  }
  return;
}


// Function: CCanTeanaOldDj::Temp2Str @ 0x1a07dc
void CCanTeanaOldDj::Temp2Str(void *a0,int4 a1)
{
  int4 v1; // r0
  unsigned int v2; // r1
  int4 v3; // r2
  
  if (a1) { // branch-flip
    v1 = (int4)a0 + 0x1fc;
    v3 = ((int4 *)a0)[0x77];
  }
  else {
    v3 = ((int4 *)a0)[0x78];
    v1 = (int4)a0 + 0x204;
  }
  if (v3 != 0xfe) { // branch-flip
    if (v3 != 0xff) {
      sprintf(v1,0x22c0bc,SUB84((float8)(int8)v3 * 0.5,0),(int4)(((union { double from; unsigned long long to; }){ .from = (float8)(int8)v3 * 0.5 }).to >> 0x20));
      return;
    }
    v2 = 0x22c0a8;
  }
  else {
    v2 = 0x22c0a5;
  }
  strcpy(v1,v2);
  return;
}


// Function: CCanTeanaOldDj::DealAC @ 0x1a0834
void CCanTeanaOldDj::DealAC(void *a0,uint1 *a1)
{
  uint1 v1;
  
  memset((void *)((int4)a0 + 0x184),0,0x158);
  ((unsigned int *)a0)[0x61] = 1;
  ((uint4 *)a0)[0x62] = (uint4)(*a1 >> 7);
  ((uint4 *)a0)[99] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[100] = (*a1 & 0x3f) >> 5;
  ((uint4 *)a0)[0x66] = (*a1 & 0x1f) >> 4;
  ((uint4 *)a0)[0x67] = (*a1 & 7) >> 2;
  ((uint4 *)a0)[0x68] = (*a1 & 3) >> 1;
  ((uint4 *)a0)[0x69] = *a1 & 1;
  ((uint4 *)a0)[0x72] = (uint4)(a1[1] >> 7);
  ((uint4 *)a0)[0x73] = (a1[1] & 0x7f) >> 6;
  ((uint4 *)a0)[0x74] = (a1[1] & 0x3f) >> 5;
  v1 = a1[1];
  a1[1] = v1 & 0xef;
  ((uint4 *)a0)[0x75] = v1 & 0xf;
  ((uint4 *)a0)[0x77] = (uint4)a1[2];
  ((uint4 *)a0)[0x78] = (uint4)a1[3];
  _ZN14CCanTeanaOldDj8Temp2StrEi(a0,1);
  _ZN14CCanTeanaOldDj8Temp2StrEi(a0,0);
  ((uint4 *)a0)[0x79] = (a1[4] & 0x3f) >> 4;
  ((uint4 *)a0)[0x7a] = a1[4] & 3;
  if (memcmp((void *)((int4)a0 + 0xf68),a1,5)) {
    memcpy((void *)((int4)a0 + 0xf68),a1,5);
    _ZN4CCan8HandleACEv(a0); // tail-call
    return;
  }
  return;
}


// Function: CCanTeanaOldDj::DealVer @ 0x1a0912
void CCanTeanaOldDj::DealVer(void *a0,char *a1)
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


// Function: CCanTeanaOldDj::DealAmpData @ 0x1a094a
void CCanTeanaOldDj::DealAmpData(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x3d2] = 1;
  ((unsigned int *)a0)[0x3d3] = 1;
  ((uint4 *)a0)[0x3d4] = (uint4)(*a1 >> 4);
  ((uint4 *)a0)[0x3d5] = *a1 & 0xf;
  ((uint4 *)a0)[0x3d6] = (uint4)(a1[1] >> 4);
  ((uint4 *)a0)[0x3d7] = a1[1] & 0xf;
  ((uint4 *)a0)[0x3d8] = (uint4)a1[3];
  ((uint4 *)a0)[0x3d9] = (uint4)(a1[5] >> 7);
  return;
}


// Function: CCanTeanaOldDj::DealSWKey @ 0x1a0988
void CCanTeanaOldDj::DealSWKey(unsigned int a0,uint4 a1,int4 a2)
{
  unsigned int v1; // r1
  
  if (a2 != 1) {
    _ZN4CCan10DealVolKeyEiiii(a0,1,2,a1,a2 == 2,a1,a2);
    return;
  }
  if (a1 != 7) { // branch-flip
    if (8 <= a1) { // branch-flip
      if (a1 != 0x15) { // branch-flip
        if (0x16 <= a1) { // branch-flip
          if (a1 != 0x16) { // branch-flip
            if (a1 != 0x87)
              return;
            v1 = 0x10012;
          }
          else {
            v1 = 0x1002c;
          }
        }
        else if (a1 != 9) { // branch-flip
          if (a1 != 10)
            return;
          v1 = 0x10004;
        }
        else {
          v1 = 0x10003;
        }
      }
      else {
        v1 = 0x10023;
      }
    }
    else if (a1 != 2) { // branch-flip
      if (3 <= a1) { // branch-flip
        if (a1 != 3) { // branch-flip
          if (a1 != 4)
            return;
          v1 = 0x10044;
        }
        else {
          v1 = 0x10043;
        }
      }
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
    v1 = 0x10005;
  }
  _ZN4CCan15HandleKeyDirectEi(a0,v1,1,a1); // tail-call
  return;
}


// Function: CCanTeanaOldDj::DealCarType @ 0x1a0a38
unsigned long long CCanTeanaOldDj::DealCarType(int4 *a0,unsigned int a1,unsigned int a2)
{
  int4 *v1;
  unsigned int v10; // stack - 0x18
  int4 v11; // stack - 0x14
  char v2; // stack - 0x20
  char v3; // stack - 0x1f
  char v4; // stack - 0x1e
  char v5; // stack - 0x1d
  char v6; // stack - 0x1c
  char v7; // stack - 0x1b
  char v8; // stack - 0x1a
  char v9; // stack - 0x19
  
  v1 = dat_252818;
  v9 = (char)((uint4)a1 >> 0x18);
  v8 = (char)((uint4)a1 >> 0x10);
  v7 = (char)((uint4)a1 >> 8);
  v6 = (char)a1;
  v5 = (char)((uint4)a0 >> 0x18);
  v4 = (char)((uint4)a0 >> 0x10);
  v11 = *dat_252818;
  v2 = 7;
  v3 = 3;
  v10 = a2;
  if (_ZNK4CCan13GetCanSubTypeEv(a0) != 1) { // branch-flip
    v4 = 2;
    v9 = 0xf7;
  }
  else {
    v4 = 1;
    v9 = 0xfb;
  }
  v5 = 1;
  v6 = 3;
  v7 = 0xe3;
  v8 = 0xf3;
  v10 = CONCAT31(v10._1_3_,0xfb);
  (**(code **)(*a0 + 0x2c))(a0,0x72,&v2,9);
  if (v11 != *v1)
    __stack_chk_fail(); // no-return
  return CONCAT17(v9,CONCAT16(v8,CONCAT15(v7,CONCAT14(v6,CONCAT13(v5,CONCAT12(v4,CONCAT11(v3,v2)))))));
}


// Function: CCanTeanaOldDj::Start @ 0x1a0aac
unsigned int CCanTeanaOldDj::Start(int4 *a0)
{
  _ZN4CCan10DisconnectEv();
  _Z5Sleepi(10);
  (**(code **)(*a0 + 0x18))(a0);
  _Z5Sleepi(10);
  _ZN14CCanTeanaOldDj11DealCarTypeEv(a0);
  return 0;
}


// Function: CCanTeanaOldDj::MKeySet @ 0x1a0af2
void CCanTeanaOldDj::MKeySet(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x74,a1,a2,a3);
  return;
}


// Function: CCanTeanaOldDj::DealMediaKey @ 0x1a0b04
void CCanTeanaOldDj::DealMediaKey(unsigned int a0,unsigned int a1,uint4 a2)
{
  uint4 v1;
  unsigned int v2;
  bool v3; // tmpcy
  
  v3 = _Z13Can_GetUIModev() == 0xc;
  switch(a1) {
    case 1:
    case 6:
    case 0x19:
    case 0x20:
    case 0x21:
    case 0x22:
label_1a0b62:
      v2 = a1;
label_1a0b80:
      _ZN14CCanTeanaOldDj7MKeySetEhh(a0,v2,a2);
      goto label_1a0be6;
    case 2:
      v1 = 0;
      if (a2 && !v3) {
        v2 = 0x10001;
label_1a0bc2:
        _ZN4CCan15HandleKeyDirectEi(a0,v2);
        goto label_1a0be2;
      }
      break;
    case 3:
      v1 = 0;
      if (a2 && !v3) {
        v2 = 0x10002;
        goto label_1a0bc2;
      }
      break;
    case 4:
    case 5:
    case 7:
      _ZN14CCanTeanaOldDj7MKeySetEhh(a0,a1,a2);
      v2 = 0xd1;
      if (a2 != 1) goto label_1a0be6;
label_1a0bda:
      _ZN4CCan7GotoWinEi(a0,v2);
      v1 = a2;
      break;
    case 8:
    case 9:
    case 0x13:
    case 0x14:
    case 0x15:
    case 0x16:
    case 0x17:
    case 0x18:
      v1 = 0;
      if (v3) goto label_1a0b62;
      break;
    default:
label_1a0be2:
      v1 = 0;
      break;
    case 0x11:
      if (v3) {
        v2 = 0x11;
        goto label_1a0b80;
      }
      v2 = 0x10044;
      if (a2)
        _ZN4CCan15HandleKeyDirectEi(a0,v2); // crossjump-dupe
      goto label_1a0be6;
    case 0x12:
      if (v3) {
        v2 = 0x12;
        goto label_1a0b80;
      }
      if (a2) {
        v2 = 0x10043;
        _ZN4CCan15HandleKeyDirectEi(a0,v2);
      }
      goto label_1a0be6;
    case 0x23:
      _ZN14CCanTeanaOldDj7MKeySetEhh(a0,0x23,a2);
      if (a2 == 1) {
        v2 = 0xd5;
        goto label_1a0bda;
      }
label_1a0be6:
      v1 = 1;
    
  }
  if (((dat_25bf0c != a2) && (dat_25bf0c = (uint1)a2, a2 == 1)) && (v1 != 1)) {
    switch(a1) {
      case 8:
        v2 = 0x10059;
        break;
      case 9:
        v2 = 0x1005a;
        break;
      default:
        goto label_1a0c56;
      case 0x10:
        v2 = 0x10000;
        break;
      case 0x13:
        v2 = 0x10043;
        break;
      case 0x14:
        v2 = 0x1003f;
        break;
      case 0x15:
        v2 = 0x10042;
        break;
      case 0x16:
        v2 = 0x10044;
        break;
      case 0x17:
        v2 = 0x1003e;
        break;
      case 0x18:
        v2 = 0x10041;
      
    }
    _ZN4CCan15HandleKeyDirectEi(a0,v2); // tail-call
    return;
  }
label_1a0c56:
  return;
}


// Function: CCanTeanaOldDj::HandleCanCmd @ 0x1a0c80
unsigned int CCanTeanaOldDj::HandleCanCmd(unsigned int a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x8
{
  uint1 v1;
  int4 v2; // r1
  
  v2 = (int4)a1 + 3;
  v1 = ((uint1 *)a1)[1];
  if (v1 == 0x24) {
    _ZN14CCanTeanaOldDj12DealBaseInfoEPh(a0,v2,a1,0x24,a3);
    return 0;
  }
  if (0x24 < v1) {
    if (v1 == 0x30) {
      _ZN14CCanTeanaOldDj7DealVerEPh(a0,v2,0x30);
      return 0;
    }
    if (v1 != 0x31) {
      if (v1 != 0x2a)
        return 0;
      _ZN14CCanTeanaOldDj6DealACEPh(a0,v2);
      return 0;
    }
    _ZN14CCanTeanaOldDj11DealAmpDataEPh(a0,v2);
    return 0;
  }
  if (v1 == 0x1c) {
    _ZN14CCanTeanaOldDj13DealMediaInfoEPh(a0,v2);
    return 0;
  }
  if (v1 != 0x20) {
    if (v1 != 0x11)
      return 0;
    _ZN14CCanTeanaOldDj12DealMediaKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
    return 0;
  }
  _ZN14CCanTeanaOldDj9DealSWKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
  return 0;
}

