// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanSwmRzc::CarSet @ 0x1b769c
void CCanSwmRzc::CarSet(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0xc6,&v1,2,a0);
  _Z5Sleepi(0x32);
  return;
}


// Function: CCanSwmRzc::AirCmd @ 0x1b770a
void CCanSwmRzc::AirCmd(int4 *a0,unsigned int a1,char a2,char a3,char a4,char a5,char a6)
{
  char v1 [3]; // stack - 0x10
  char v2; // stack - 0xd
  unsigned short v3; // stack - 0xa
  unsigned int v4; // stack - 0xc
  
  v1[1] = a2;
  v1[0] = (char)a1;
  v1[2] = a3;
  v2 = a4;
  v3 = (unsigned short)((uint4)a1 >> 0x10);
  v4 = CONCAT11(a6,a5);
  (**(code **)(*a0 + 0x2c))(a0,199,v1,6);
  return;
}


// Function: CCanSwmRzc::Query @ 0x1b76f2
void CCanSwmRzc::Query(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0x90,&v1,2,a0);
  return;
}


// Function: CCanSwmRzc::AvmSet @ 0x1b76ba
void CCanSwmRzc::AvmSet(int4 *a0,unsigned int a1)
{
  unsigned int v1; // stack - 0xc
  
  v1 = a1;
  (**(code **)(*a0 + 0x2c))(a0,0xa7,&v1,1,a0);
  _Z5Sleepi(0x32);
  return;
}


// Function: CCanSwmRzc::SpeechCmd @ 0x1b76d4
void CCanSwmRzc::SpeechCmd(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0xa8,&v1,2,a0);
  _Z5Sleepi(0x32);
  return;
}


// Function: CCanSwmRzc::CCanSwmRzc @ 0x1b6d60
unsigned int * CCanSwmRzc::CCanSwmRzc(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x24ee70;
  _ZN4CCan10SetCanTypeEj(a0,0x11a);
  _ZN4CCan13SetSubTypeMaxEj(a0,3);
  memset((void *)((int4)a0 + 0xf81),0,0xf);
  a0[0x10b] = 1;
  a0[0x109] = 1;
  memset(&a0[0x3c6],0,0x5c);
  memset(&a0[0x3dd],0,0xc);
  memset(&a0[0x3e5],0,0xc);
  *(char *)&a0[0x3e0] = 0;
  a0[0x3e4] = 0;
  *(char *)&a0[1000] = 0;
  a0[0x3e9] = 0;
  return a0;
}


// Function: CCanSwmRzc::Stop @ 0x1b6cfc
unsigned int CCanSwmRzc::Stop(void)
{
  return 0;
}


// Function: CCanSwmRzc::Start @ 0x1b6d00
unsigned int CCanSwmRzc::Start(int4 *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCan10DisconnectEv(a0,a1,a2);
  _Z5Sleepi(10);
  (**(code **)(*a0 + 0x18))(a0);
  _Z17Can_SendCan360Msghhhhhhhh(0x42,0,1,1,1,1,1,1);
  return 0;
}


// Function: CCanSwmRzc::~CCanSwmRzc @ 0x1b6d30
unsigned int * CCanSwmRzc::~CCanSwmRzc(unsigned int *a0)
{
  *a0 = 0x24ee70;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanSwmRzc::~CCanSwmRzc @ 0x1b6d4c
unsigned int CCanSwmRzc::~CCanSwmRzc(unsigned int a0)
{
  _ZN10CCanSwmRzcD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanSwmRzc::Temp2Str @ 0x1b6de0
void CCanSwmRzc::Temp2Str(void *a0,int4 a1)
{
  unsigned int v1; // r1
  int4 v2; // r4
  int4 v3; // r5
  float8 v4;
  
  if (a1) { // branch-flip
    v2 = (int4)a0 + 0x1fc;
    v3 = ((int4 *)a0)[0x77];
  }
  else {
    v3 = ((int4 *)a0)[0x78];
    v2 = (int4)a0 + 0x204;
  }
  if (_ZNK4CCan13GetCanSubTypeEv(a0) != 2) { // branch-flip
    if (v3 != 1) { // branch-flip
      if (v3 != 0xff) {
        v1 = 0x22c0bc;
        v4 = (float8)(int8)v3 * 0.5;
        sprintf(v2,v1,SUB84(v4,0),(int4)(((union { double from; unsigned long long to; }){ .from = v4 }).to >> 0x20)); // return-dupe
        return;
      }
      v1 = 0x22c0a8;
    }
    else {
      v1 = 0x22c0a5;
    }
  }
  else if (v3 != 0x24) { // branch-flip
    if (v3 != 0x32) { // branch-flip
      if ((uint4)(v3 - 0x24U) < 0xf) {
        v4 = ((union { unsigned long long from; double to; }){ .from = CONCAT44(v3 - 0x24U,v3 + -0x12) }).to;
        v1 = 0x240246;
        sprintf(v2,v1,SUB84(v4,0),(int4)(((union { double from; unsigned long long to; }){ .from = v4 }).to >> 0x20));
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
  strcpy(v2,v1);
  return;
}


// Function: CCanSwmRzc::DealAC @ 0x1b6e90
void CCanSwmRzc::DealAC(void *a0,uint1 *a1)
{
  uint1 v1;
  
  memset((void *)((int4)a0 + 0x184),0,0x158);
  ((unsigned int *)a0)[0x61] = 1;
  v1 = *a1;
  ((uint4 *)a0)[0x75] = (uint4)v1;
  if (8 <= v1)
    ((unsigned int *)a0)[0x75] = 7;
  ((uint4 *)a0)[0x77] = (uint4)a1[1];
  ((uint4 *)a0)[0x78] = (uint4)a1[2];
  _ZN10CCanSwmRzc8Temp2StrEi(a0,1);
  _ZN10CCanSwmRzc8Temp2StrEi(a0,0);
  v1 = a1[3];
  if (v1 != 1) { // branch-flip
    if (v1 != 2) { // branch-flip
      if (v1 != 3) {
        if (v1 != 4) {
          if (v1 == 5)
            ((unsigned int *)a0)[0x6f] = 1;
          goto label_1b6f10;
        }
        ((unsigned int *)a0)[0x6f] = 1;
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
label_1b6f10:
  ((uint4 *)a0)[0x62] = (uint4)(a1[4] >> 7);
  ((uint4 *)a0)[99] = (a1[4] & 0x7f) >> 6;
  ((uint4 *)a0)[100] = (a1[4] & 0x3f) >> 5;
  ((uint4 *)a0)[0x66] = (a1[4] & 0xf) >> 3;
  ((uint4 *)a0)[0x69] = (a1[4] & 3) >> 1;
  ((uint4 *)a0)[0x6c] = a1[4] & 1;
  ((uint4 *)a0)[0x9b] = (uint4)(a1[5] >> 6);
  ((uint4 *)a0)[0x79] = (a1[5] & 0x3f) >> 4;
  ((uint4 *)a0)[0x9c] = (a1[5] & 0xf) >> 2;
  ((uint4 *)a0)[0x7a] = a1[5] & 3;
  if (memcmp((void *)((int4)a0 + 0xf81),a1,6)) {
    memcpy((void *)((int4)a0 + 0xf81),a1,6);
    _ZN4CCan8HandleACEv(a0); // tail-call
    return;
  }
  return;
}


// Function: CCanSwmRzc::DealCarInfo @ 0x1b6f98
void CCanSwmRzc::DealCarInfo(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x3c6] = 1;
  ((unsigned int *)a0)[0x3c7] = 1;
  ((uint4 *)a0)[0x3c8] = (uint4)(*a1 >> 5);
  ((uint4 *)a0)[0x3c9] = (*a1 & 0x1f) >> 4;
  ((uint4 *)a0)[0x3ca] = (*a1 & 0xf) >> 3;
  ((uint4 *)a0)[0x3cb] = (*a1 & 7) >> 2;
  ((uint4 *)a0)[0x3cc] = *a1 & 3;
  ((uint4 *)a0)[0x3cd] = (uint4)(a1[1] >> 7);
  ((uint4 *)a0)[0x3ce] = (a1[1] & 0x7f) >> 5;
  ((uint4 *)a0)[0x3cf] = (a1[1] & 0x1f) >> 3;
  ((uint4 *)a0)[0x3d0] = (a1[1] & 7) >> 2;
  ((uint4 *)a0)[0x3d1] = (a1[1] & 3) >> 1;
  ((uint4 *)a0)[0x3d2] = a1[1] & 1;
  ((uint4 *)a0)[0x3d3] = (uint4)(a1[2] >> 7);
  ((uint4 *)a0)[0x3d4] = (a1[2] & 0x7f) >> 6;
  ((uint4 *)a0)[0x3d5] = (a1[2] & 0x3f) >> 5;
  ((uint4 *)a0)[0x3d6] = (a1[2] & 0x1f) >> 4;
  ((uint4 *)a0)[0x3d7] = (a1[2] & 0xf) >> 3;
  ((uint4 *)a0)[0x3d8] = (a1[2] & 3) >> 1;
  ((uint4 *)a0)[0x3d9] = a1[2] & 1;
  ((uint4 *)a0)[0x3da] = (uint4)a1[3];
  ((uint4 *)a0)[0x3db] = (uint4)a1[4];
  ((uint4 *)a0)[0x3dc] = (uint4)a1[5];
  return;
}


// Function: CCanSwmRzc::DealSWKey @ 0x1b7064
void CCanSwmRzc::DealSWKey(void *a0,uint4 a1,int4 a2) // return-dupe x5, ternary
{
  uint4 v1; // r1
  unsigned int v2; // r1
  
  v1 = a1 + 0x7f & 0xff;
  if (4 <= v1) { // branch-flip
    if (a2 != 1) {
      _ZN4CCan10DealVolKeyEiiii(a0,1,2,a1,a2 == 2,a1);
      return;
    }
    if (a1 != 8) { // branch-flip
      if (9 <= a1) { // branch-flip
        if (a1 == 0xc) {
          v2 = 0x10034;
          _ZN4CCan15HandleKeyDirectEi(a0,v2); // return-dupe, tail-call
          return;
        }
        if (0xc < a1) {
          if (a1 != 0x86) { // branch-flip
            if (a1 != 0x87) { // branch-flip
              if (a1 != 0x85)
                return;
              v2 = 0x10023;
            }
            else {
              v2 = 0x10014;
            }
          }
          else {
            v2 = 0x10047;
          }
          _ZN4CCan15HandleKeyDirectEi(a0,v2);
          return;
        }
        if (a1 == 10) {
          _ZN4CCan9GetBtInfoEv();
          if (((uint1 *)a0)[0xbd0] <= 1)
            return;
          v2 = 0x10004;
          _ZN4CCan15HandleKeyDirectEi(a0,v2);
          return;
        }
        if (a1 <= 10) {
          _ZN4CCan9GetBtInfoEv();
          if (((uint1 *)a0)[0xbd0] <= 1)
            return;
          v2 = 0x10003;
          _ZN4CCan15HandleKeyDirectEi(a0,v2);
          return;
        }
      }
      else {
        if (a1 == 4) {
          v2 = 0x10044;
          _ZN4CCan15HandleKeyDirectEi(a0,v2);
          return;
        }
        if (a1 <= 4) {
          if (a1 != 2) { // branch-flip
            if (3 <= a1) // branch-flip
              v2 = 0x10043;
            else {
              if (a1 != 1)
                return;
              v2 = 0x10001;
            }
          }
          else {
            v2 = 0x10002;
          }
          _ZN4CCan15HandleKeyDirectEi(a0,v2);
          return;
        }
        if (a1 != 6) {
          v2 = (7 <= a1) ? 0x10005 : 0x10003; // branch-flip
          _ZN4CCan15HandleKeyDirectEi(a0,v2);
          return;
        }
      }
      v2 = 0x10000;
    }
    else {
      v2 = 0x10054;
    }
  }
  else {
    v2 = *(unsigned int *)(v1 * 4 + 0x2452e4);
    if (!a2)
      return;
  }
  _ZN4CCan15HandleKeyDirectEi(a0,v2);
  return;
}


// Function: CCanSwmRzc::DealAvmInfo @ 0x1b7174
void CCanSwmRzc::DealAvmInfo(void *a0,void *a1)
{
  ((unsigned int *)a0)[0x3dd] = 1;
  ((unsigned int *)a0)[0x3de] = 1;
  ((uint4 *)a0)[0x3df] = (uint4)((uint1 *)a1)[1];
  return;
}


// Function: CCanSwmRzc::DealOutTemp @ 0x1b7188
void CCanSwmRzc::DealOutTemp(void *a0,char *a1)
{
  ((unsigned int *)a0)[0x117] = 0;
  ((unsigned int *)a0)[0x114] = 1;
  ((unsigned int *)a0)[0x115] = 1;
  ((int4 *)a0)[0x116] = *a1 * 10;
  __android_log_print(3,"[lgb]CanNative","m_OutTemp.Val = %d");
  return;
}


// Function: CCanSwmRzc::DealEPS @ 0x1b71bc
void CCanSwmRzc::DealEPS(void *a0,void *a1) // return-dupe
{
  unsigned short v1; // r3
  int2 v2;
  
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(a0,a1);
  memcpy((void *)((int4)a0 + 0x442),a1,2);
  v2 = -((int2 *)a0)[0x221];
  ((int2 *)a0)[0x221] = v2;
  if (0x21d <= v2) // branch-flip
    v1 = 0x21c;
  else {
    if (-0x21c <= v2) goto label_1b7206;
    v1 = 0xfde4;
  }
  ((unsigned short *)a0)[0x221] = v1;
label_1b7206:
  v2 = ((int2 *)a0)[0x221] << 1;
  ((int2 *)a0)[0x221] = v2;
  if (v2 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v2;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanSwmRzc::DealBaseInfo @ 0x1b7226
void CCanSwmRzc::DealBaseInfo(void *a0,uint1 *a1)
{
  ((char *)a0)[0x438] = 1;
  ((char *)a0)[0x439] = 1;
  ((uint1 *)a0)[0x43b] = *a1 >> 7;
  ((uint1 *)a0)[0x43a] = (uint1)(((uint4)*a1 << 0x19) >> 0x1f);
  ((uint1 *)a0)[0x43d] = (uint1)(((uint4)*a1 << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0x43c] = (uint1)(((uint4)*a1 << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0x43e] = (uint1)(((uint4)*a1 << 0x1c) >> 0x1f);
  ((uint1 *)a0)[0x43f] = (uint1)(((uint4)*a1 << 0x1d) >> 0x1f);
  if (((uint1 *)a0)[4000] != (*a1 & 0xfc)) {
    ((uint1 *)a0)[4000] = *a1 & 0xfc;
    _ZN4CCan7GotoWinEi(a0,0x80); // tail-call
    return;
  }
  return;
}


// Function: CCanSwmRzc::DealVer @ 0x1b7286
void CCanSwmRzc::DealVer(void *a0,char *a1)
{
  int4 v1; // r3
  int4 v2; // r3
  
  memset((void *)((int4)a0 + 0x34c),0,0x50);
  v1 = 0;
  while( true ) {
    ((int4 *)a0)[0x2c8] = v1;
    v2 = ((int4 *)a0)[0x2c8];
    if (0x11 <= v2) break;
    v1 = v2 + 1;
    ((char *)a0)[v2 + 0x354] = a1[v2];
  }
  ((unsigned int *)a0)[0xd3] = 1;
  ((unsigned int *)a0)[0xd4] = 1;
  return;
}


// Function: CCanSwmRzc::CalcRadar @ 0x1b72be
char CCanSwmRzc::CalcRadar(unsigned int a0,uint4 a1,uint4 a2,unsigned int a3)
{
  if (a1 <= a2)
    return __aeabi_idiv(a1 * 10,a2,a2,a3,a3);
  return 0;
}


// Function: CCanSwmRzc::DealRadar @ 0x1b72d6
void CCanSwmRzc::DealRadar(void *a0,char *a1,int4 a2)
{
  char v1;
  char v2;
  unsigned int *v3; // r4
  unsigned long long v4;
  
  v3 = &((unsigned int *)a0)[0xb7];
  if (!a2)
    v3 = &((unsigned int *)a0)[0xbe];
  if (!*a1) {
    memset(v3,0,0x1c);
    v3[1] = 1;
    *v3 = 1;
    v1 = a1[2];
    v2 = a1[1];
    v3[2] = _ZN10CCanSwmRzc9CalcRadarEhh(a0,(uint1)v1,(uint1)v2);
    v1 = a1[3];
    v2 = a1[1];
    v3[3] = _ZN10CCanSwmRzc9CalcRadarEhh(a0,(uint1)v1,(uint1)v2);
    v1 = a1[4];
    v2 = a1[1];
    v3[4] = _ZN10CCanSwmRzc9CalcRadarEhh(a0,(uint1)v1,(uint1)v2);
    v4 = _ZN10CCanSwmRzc9CalcRadarEhh(a0,(uint1)a1[5],(uint1)a1[1]);
    v3[5] = (int4)v4;
    v3[6] = _Z12GetTickCountv((int4)v4,(int4)((uint8)v4 >> 0x20));
    _ZN4CCan11HandleRadarEi(a0,0); // tail-call
    return;
  }
  return;
}


// Function: CCanSwmRzc::HandleCanCmd @ 0x1b7340
unsigned int CCanSwmRzc::HandleCanCmd(void *a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x11
{
  uint1 v1;
  int4 v2; // r1
  
  v2 = (int4)a1 + 3;
  ((uint4 *)a0)[0x3bf] = (uint4)((uint1 *)a1)[2];
  v1 = ((uint1 *)a1)[1];
  if (v1 == 0x29) {
    _ZN10CCanSwmRzc7DealEPSEPh(a0,v2,a1,0x29,a3);
    return 0;
  }
  if (0x29 < v1) {
    if (v1 == 0x41) {
      _ZN10CCanSwmRzc11DealCarInfoEPh(a0,v2);
      return 0;
    }
    if (v1 != 0x42) {
      if (v1 != 0x30)
        return 0;
      _ZN10CCanSwmRzc7DealVerEPh(a0,v2,0x30);
      return 0;
    }
    _ZN10CCanSwmRzc11DealAvmInfoEPh(a0,v2);
    return 0;
  }
  if (v1 == 0x22) {
    _ZN10CCanSwmRzc9DealRadarEPhi(a0,v2,0);
    return 0;
  }
  if (v1 <= 0x22) {
    if (v1 == 0x20) {
      _ZN10CCanSwmRzc9DealSWKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
      return 0;
    }
    if (v1 != 0x21)
      return 0;
    _ZN10CCanSwmRzc6DealACEPh(a0,v2);
    return 0;
  }
  if (v1 == 0x25) {
    _ZN10CCanSwmRzc12DealBaseInfoEPh(a0,v2);
    return 0;
  }
  if (v1 != 0x27)
    return 0;
  _ZN10CCanSwmRzc11DealOutTempEPh(a0,v2);
  return 0;
}


// Function: CCanSwmRzc::TimeSet @ 0x1b73ba
void CCanSwmRzc::TimeSet(int4 *a0,unsigned int a1) // return-dupe
{
  char v1 [6]; // stack - 0x28
  int2 v2 [10]; // stack - 0x20
  unsigned long long v3;
  char v4; // stack - 0x22
  
  v3 = _Z12GetTickCountv(a0,a1);
  if ((uint4)v3 < a0[0x3e4] + 800U)
    return;
  a0[0x3e4] = _Z12GetTickCountv((uint4)v3,(int4)((uint8)v3 >> 0x20));
  memset(v2,0,0x10);
  _Z12GetLocalTimeP11_SYSTEMTIME(v2);
  v1[0] = (char)v2[0] + '0';
  if (100 <= (uint2)(v2[0] - 2000U))
    v1[0] = '\0';
  v4 = 1;
  (**(code **)(*a0 + 0x2c))(a0,0xa6,v1,7);
  return;
}


// Function: CCanSwmRzc::SendSRC @ 0x1b7440
void CCanSwmRzc::SendSRC(int4 *a0,unsigned int a1) // ternary
{
  int4 *v1;
  char v2; // r3
  unsigned int v3; // stack - 0xe8
  char v4 [204]; // stack - 0xe0
  unsigned long long v5;
  unsigned int v6; // stack - 0xe4
  int4 v7; // stack - 0x14
  
  v1 = dat_252818;
  v7 = *dat_252818;
  v5 = _Z12GetTickCountv(a0,a1);
  if ((uint4)v5 < dat_25bf90 + 300) goto label_1b7532;
  v3 = 0;
  v6 = 0;
  dat_25bf90 = (uint4)v5;
  switch(_Z13Can_GetUIModev((int4)((uint8)v5 >> 0x20))) {
    case 1:
      _ZN4CCan12GetRadioInfoEv(a0);
      v2 = (4 <= *(uint1 *)&a0[0x32a]) ? 2 : 1; // branch-flip
      v3._0_2_ = CONCAT11((char)a0[0x32b],v2);
      v3._0_3_ = CONCAT12((char)((uint4)a0[0x32b] >> 8),(unsigned short)v3);
      goto label_1b74bc;
    case 2:
      v2 = 3;
      break;
    case 3:
      v2 = 4;
      break;
    case 4:
      v2 = 7;
      break;
    case 5:
      v2 = 5;
      break;
    default:
      v2 = 8;
    
  }
  v3 = CONCAT31(v3._1_3_,v2);
label_1b74bc:
  memset(v4,0,0xcc);
  _Z13Can_GetBtInfoR9CanBTInfo(v4);
  if (v4[0] != '\x02') { // branch-flip
    if (v4[0] == '\x03') {
      v2 = 0x20;
      goto label_1b74e6;
    }
    if (v4[0] == '\x04') {
      v2 = 0x21;
      v3 = CONCAT31(v3._1_3_,v2); // crossjump-dupe
    }
  }
  else {
    v2 = 0x22;
label_1b74e6:
    v3 = CONCAT31(v3._1_3_,v2);
  }
  if (memcmp(&a0[0x3e5],&v3,8)) {
    memcpy(&a0[0x3e5],&v3,8);
    *(char *)&a0[0x3e0] = 0;
  }
  if (*(uint1 *)&a0[0x3e0] <= 2) {
    (**(code **)(*a0 + 0x2c))(a0,0xa5,&v3,8);
    *(char *)&a0[0x3e0] = *(char *)&a0[0x3e0] + '\x01';
    _Z5Sleepi(10);
  }
label_1b7532:
  if (v7 == *v1)
    return;
  __stack_chk_fail(); // no-return
}


// Function: CCanSwmRzc::SendNaviInfo @ 0x1b754c
unsigned int CCanSwmRzc::SendNaviInfo(int4 *a0,unsigned int a1)
{
  int4 *v1;
  uint4 v2; // r0
  unsigned int v3; // r0
  uint4 v4; // r3
  char v5; // stack - 0x30
  char v6; // stack - 0x2f
  char v7; // stack - 0x2e
  char v8; // stack - 0x2d
  int4 v9; // stack - 0x14
  
  v1 = dat_252818;
  v9 = *dat_252818;
  v2 = _Z12GetTickCountv(a0,a1);
  if (v2 < dat_25bf94 + 1000) {
    v3 = 0;
    goto label_1b7620;
  }
  dat_25bf94 = v2;
  _Z15Can_GetNaviInfoR12Can_NaviInfo(&a0[0x1fc]);
  memset(&v5,0,0x1a);
  if (a0[0x1fc]) {
    v4 = a0[0x233];
    if (v4 != 0x14 && v4 != 9) { // branch-flip
      if ((v4 == 2) || (v4 == 3)) goto label_1b75f2;
      if (v4 == 8 || v4 == 4) {
        v4 = 4;
        goto label_1b75f2;
      }
      if (v4 == 5) goto label_1b75f2;
      if (((uint4)(v4 - 0xbU) <= 1 || v4 == 0x11) || (v4 == 0x12)) {
        v4 = 6;
        goto label_1b75f2;
      }
      if (v4 == 0xe) {
        v4 = 7;
        v5 = (char)v4; // crossjump-dupe
      }
    }
    else {
      v4 = 1;
label_1b75f2:
      v5 = (char)v4;
    }
    v4 = a0[0x231];
    v8 = (char)v4;
    v6 = (char)(v4 >> 0x10);
    v7 = (char)(v4 >> 8);
  }
  v3 = (**(code **)(*a0 + 0x2c))(a0,0x94,&v5,4);
label_1b7620:
  if (v9 != *v1)
    __stack_chk_fail(); // no-return
  return v3;
}


// Function: CCanSwmRzc::DealCarType @ 0x1b7638
void CCanSwmRzc::DealCarType(int4 *a0,unsigned int a1,unsigned int a2) // return-dupe
{
  uint4 v1; // r0
  unsigned int v2; // stack - 0x14
  int4 *v3;
  unsigned int v4; // stack - 0x10
  
  v3 = a0;
  v2 = a1;
  v4 = a2;
  v1 = _Z12GetTickCountv(a0,a1);
  if (v1 <= a0[0x3e9] + 1000U)
    return;
  a0[0x3e9] = v1;
  if (_ZNK4CCan13GetCanSubTypeEv(a0) != 1) { // branch-flip
    if (_ZNK4CCan13GetCanSubTypeEv(a0) != 3)
      return;
    v2 = CONCAT31(v2._1_3_,2);
  }
  else {
    v2 = CONCAT31(v2._1_3_,1);
  }
  (**(code **)(*a0 + 0x2c))(a0,0xee,&v2,1,v3);
  return;
}


// Function: CCanSwmRzc::SendSourceInfo @ 0x1b7680
void CCanSwmRzc::SendSourceInfo(unsigned int a0)
{
  _ZN10CCanSwmRzc7TimeSetEv(a0);
  _ZN10CCanSwmRzc7SendSRCEv(a0);
  _ZN10CCanSwmRzc12SendNaviInfoEv(a0);
  _ZN10CCanSwmRzc11DealCarTypeEv(a0);
  return;
}

