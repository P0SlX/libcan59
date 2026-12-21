// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanSciDst::TpmsSet @ 0x1959fe
void CCanSciDst::TpmsSet(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0xc6,&v1,2,a0);
  return;
}


// Function: CCanSciDst::CCanSciDst @ 0x195400
unsigned int * CCanSciDst::CCanSciDst(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x24d310;
  _ZN4CCan10SetCanTypeEj(a0,0xcb);
  a0[0x109] = 1;
  a0[0x10b] = 1;
  memset(&a0[0x3ef],0,8);
  *(char *)&a0[0x3f1] = 0;
  memset(&a0[0x3c6],0,0xa4);
  ((char *)a0)[0xfc6] = 0;
  ((char *)a0)[0xfc7] = 0;
  ((char *)a0)[0xfc5] = 0;
  return a0;
}


// Function: CCanSciDst::Stop @ 0x1953ac
unsigned int CCanSciDst::Stop(void)
{
  return 0;
}


// Function: CCanSciDst::SendSourceInfo @ 0x1953b0
unsigned int CCanSciDst::SendSourceInfo(void)
{
  return 0;
}


// Function: CCanSciDst::Start @ 0x1953b4
unsigned int CCanSciDst::Start(int4 *a0)
{
  _ZN4CCan10DisconnectEv();
  _Z5Sleepi(10);
  (**(code **)(*a0 + 0x18))(a0);
  return 0;
}


// Function: CCanSciDst::~CCanSciDst @ 0x1953d0
unsigned int * CCanSciDst::~CCanSciDst(unsigned int *a0)
{
  *a0 = 0x24d310;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanSciDst::~CCanSciDst @ 0x1953ec
unsigned int CCanSciDst::~CCanSciDst(unsigned int a0)
{
  _ZN10CCanSciDstD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanSciDst::DealSWKey @ 0x19545c
void CCanSciDst::DealSWKey(unsigned int a0,unsigned int a1,int4 a2) // return-dupe x2
{
  unsigned int v1; // r1
  
  if (a2 == 1) {
    switch(a1) {
      case 1:
        v1 = 0x10001;
        break;
      case 2:
        v1 = 0x10002;
        break;
      case 3:
        v1 = 0x10044;
        break;
      case 4:
        v1 = 0x10043;
        break;
      case 5:
        v1 = 0x10005;
        break;
      case 6:
        v1 = 0x1001b;
        break;
      case 7:
        v1 = 0x10047;
        break;
      case 8:
        v1 = 0x10054;
        break;
      case 9:
        v1 = 0x10003;
        break;
      case 10:
        v1 = 0x10004;
        break;
      case 0xb:
        v1 = 0x10000;
        break;
      case 0xc:
        v1 = 0x10055;
        break;
      case 0xd:
        v1 = 0x10034;
        break;
      case 0xe:
        v1 = 0x10023;
        break;
      default:
        return;
      case 0x10:
        v1 = 0x10039;
        break;
      case 0x11:
        v1 = 0x10012;
      
    }
    _ZN4CCan15HandleKeyDirectEi(a0,v1); // tail-call
    return;
  }
  _ZN4CCan10DealVolKeyEiiii(a0,1,2,a1,a2 == 2,a1,a2);
  return;
}


// Function: CCanSciDst::Temp2Str @ 0x195520
void CCanSciDst::Temp2Str(void *a0,int4 a1)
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
  if (v3 != 0x1f) { // branch-flip
    if (v3) { // branch-flip
      if (v3 <= 0x11) {
        v4 = (float8)(int8)v3 * 0.5 + 17.5;
        sprintf(v1,0x22c0bc,SUB84(v4,0),(int4)(((union { double from; unsigned long long to; }){ .from = v4 }).to >> 0x20));
        return;
      }
      v2 = 0x22c0ab;
    }
    else {
      v2 = 0x22c0a5;
    }
  }
  else {
    v2 = 0x22c0a8;
  }
  strcpy(v1,v2);
  return;
}


// Function: CCanSciDst::DealAC @ 0x195590
void CCanSciDst::DealAC(void *a0,uint1 *a1)
{
  uint1 v1;
  uint4 v2; // r3
  
  memset((void *)((int4)a0 + 0x184),0,0x158);
  ((unsigned int *)a0)[0x61] = 1;
  ((uint4 *)a0)[0x62] = (uint4)(*a1 >> 7);
  ((uint4 *)a0)[99] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[100] = (*a1 & 0x3f) >> 5;
  if (*a1 & 8)
    ((unsigned int *)a0)[0x66] = 1;
  ((uint4 *)a0)[0x67] = (*a1 & 7) >> 2;
  ((uint4 *)a0)[0x68] = (*a1 & 3) >> 1;
  ((uint4 *)a0)[0x69] = *a1 & 1;
  ((uint4 *)a0)[0x6f] = (uint4)(a1[1] >> 7);
  ((uint4 *)a0)[0x73] = (a1[1] & 0x7f) >> 6;
  ((uint4 *)a0)[0x74] = (a1[1] & 0x3f) >> 5;
  v1 = a1[1];
  a1[1] = v1 & 0xef;
  v2 = v1 & 0xf;
  ((uint4 *)a0)[0x75] = v2;
  if (8 <= v2)
    ((unsigned int *)a0)[0x75] = 7;
  ((uint4 *)a0)[0x77] = (uint4)a1[2];
  ((uint4 *)a0)[0x78] = (uint4)a1[3];
  _ZN10CCanSciDst8Temp2StrEi(a0,1);
  _ZN10CCanSciDst8Temp2StrEi(a0,0);
  ((uint4 *)a0)[0x79] = (a1[4] & 0x3f) >> 4;
  ((uint4 *)a0)[0x7a] = a1[4] & 3;
  if (memcmp((void *)((int4)a0 + 0xfbc),a1,5)) {
    memcpy((void *)((int4)a0 + 0xfbc),a1,5);
    _ZN4CCan8HandleACEv(a0); // tail-call
    return;
  }
  return;
}


// Function: CCanSciDst::CalcRadar @ 0x195680
unsigned int CCanSciDst::CalcRadar(unsigned int a0,int4 a1) // return-dupe
{
  if (a1 == 1)
    return 1;
  if (a1 == 2)
    return 3;
  if (a1 == 3)
    return 6;
  if (a1 != 4)
    return 0;
  return 9;
}


// Function: CCanSciDst::DealRadar @ 0x1956a2
void CCanSciDst::DealRadar(void *a0,char *a1)
{
  char v1;
  
  memset((void *)((int4)a0 + 0x2f8),0,0x1c);
  ((unsigned int *)a0)[0xbf] = 1;
  ((unsigned int *)a0)[0xbe] = 1;
  ((unsigned int *)a0)[0xc4] = _Z12GetTickCountv();
  v1 = *a1;
  ((unsigned int *)a0)[0xc0] = _ZN10CCanSciDst9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[1];
  ((unsigned int *)a0)[0xc1] = _ZN10CCanSciDst9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[2];
  ((unsigned int *)a0)[0xc2] = _ZN10CCanSciDst9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[3];
  ((unsigned int *)a0)[0xc3] = _ZN10CCanSciDst9CalcRadarEh(a0,(uint1)v1);
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanSciDst::DealBaseInfo @ 0x195702
void CCanSciDst::DealBaseInfo(void *a0,char *a1)
{
  uint1 v1;
  uint1 v2;
  unsigned int v3; // r1
  int4 v4; // r2
  uint4 v5; // r3
  
  switch(*a1) {
    case 1:
      ((char *)a0)[0x438] = 1;
      ((char *)a0)[0x439] = 1;
      ((uint1 *)a0)[0x43b] = (uint1)(((uint4)(uint1)a1[1] << 0x1e) >> 0x1f);
      ((uint1 *)a0)[0x43a] = (uint1)(((uint4)(uint1)a1[1] << 0x1f) >> 0x1f);
      ((uint1 *)a0)[0x43d] = (uint1)(((uint4)(uint1)a1[1] << 0x1c) >> 0x1f);
      ((uint1 *)a0)[0x43c] = (uint1)(((uint4)(uint1)a1[1] << 0x1d) >> 0x1f);
      ((uint1 *)a0)[0x43e] = (uint1)(((uint4)(uint1)a1[1] << 0x1b) >> 0x1f);
      ((uint1 *)a0)[0x43f] = (uint1)(((uint4)(uint1)a1[1] << 0x1a) >> 0x1f);
      if (((uint1 *)a0)[0xfc4] != (a1[1] & 0x3f)) {
        ((uint1 *)a0)[0xfc4] = a1[1] & 0x3f;
        v3 = 0x80;
        _ZN4CCan7GotoWinEi(a0,v3); // return-dupe, tail-call
        return;
      }
      break;
    case 2:
      ((unsigned int *)a0)[0x3c6] = 1;
      ((unsigned int *)a0)[0x3c7] = 1;
      ((uint4 *)a0)[0x3c8] = (uint4)((uint1)a1[1] >> 7);
      ((uint4 *)a0)[0x3c9] = ((uint1)a1[1] & 0x7f) >> 6;
      ((uint4 *)a0)[0x3ca] = ((uint1)a1[1] & 0x3f) >> 5;
      ((uint4 *)a0)[0x3cb] = ((uint1)a1[1] & 0x1f) >> 4;
      ((uint4 *)a0)[0x3cc] = ((uint1)a1[1] & 0xf) >> 3;
      ((uint4 *)a0)[0x3cd] = ((uint1)a1[1] & 7) >> 2;
      ((uint4 *)a0)[0x3ce] = ((uint1)a1[1] & 3) >> 1;
      ((uint4 *)a0)[0x3cf] = (uint1)a1[1] & 1;
      return;
    case 3:
      ((unsigned int *)a0)[0x3d0] = 1;
      ((unsigned int *)a0)[0x3d1] = 1;
      ((int4 *)a0)[0x3d2] = (uint4)(uint1)a1[2] + (uint4)(uint1)a1[1] * 0x100;
      ((uint4 *)a0)[0x3d3] = (uint4)(uint1)a1[3];
      ((int4 *)a0)[0x3d4] = (uint4)(uint1)a1[5] + (uint4)(uint1)a1[4] * 0x100;
      ((uint4 *)a0)[0x3d5] = (uint4)(uint1)a1[6];
      ((int4 *)a0)[0x3d6] = (uint4)(uint1)a1[10] + ((uint4)(uint1)a1[9] + (uint4)(uint1)a1[8] * 0x100) * 0x100;
      ((uint4 *)a0)[0x3d7] = (uint4)(uint1)a1[0xb];
      return;
    case 4:
      ((unsigned int *)a0)[0x3d8] = 1;
      ((unsigned int *)a0)[0x3d9] = 1;
      ((int4 *)a0)[0x3da] = (uint4)(uint1)a1[2] + (uint4)(uint1)a1[1] * 0x100;
      ((int4 *)a0)[0x3db] = (uint4)(uint1)a1[5] + ((uint4)(uint1)a1[4] + (uint4)(uint1)a1[3] * 0x100) * 0x100;
      ((int4 *)a0)[0x3dc] = (uint4)(uint1)a1[7] + (uint4)(uint1)a1[6] * 0x100;
      ((uint4 *)a0)[0x3dd] = (uint4)(uint1)a1[8];
      ((uint4 *)a0)[0x3de] = (uint4)(uint1)a1[9];
      ((uint4 *)a0)[0x3df] = (uint4)(uint1)a1[10];
      ((uint4 *)a0)[0x3e0] = (uint4)(uint1)a1[0xb];
      ((uint4 *)a0)[0x3e1] = (uint4)(uint1)a1[0xc];
      return;
    case 5:
      ((unsigned int *)a0)[0x3e2] = 1;
      ((unsigned int *)a0)[0x3e3] = 1;
      v1 = a1[1];
      ((uint4 *)a0)[0x3e4] = (uint4)(v1 >> 7);
      v4 = -((int4)((uint4)(uint1)a1[1] << 0x19) >> 0x1f);
      ((int4 *)a0)[0x3e5] = v4;
      v5 = ((uint1)a1[1] & 0x3f) >> 4;
      ((uint4 *)a0)[0x3e6] = v5;
      if ((((char *)a0)[0xfc5] != a1[1]) && ((((((char *)a0)[0xfc5] = a1[1], (v1 >> 7) || (v4)) || (v5 == 1)) || (v5 == 2)))) {
        v3 = 0xdb;
        _ZN4CCan7GotoWinEi(a0,v3);
        return;
      }
      break;
    case 6:
      ((unsigned int *)a0)[999] = 1;
      ((unsigned int *)a0)[1000] = 1;
      ((uint4 *)a0)[0x3e9] = (uint4)(uint1)a1[1];
      ((uint4 *)a0)[0x3ea] = (uint4)(uint1)a1[2];
      ((uint4 *)a0)[0x3eb] = (uint4)(uint1)a1[3];
      ((uint4 *)a0)[0x3ec] = (uint4)(uint1)a1[4];
      v1 = a1[5];
      ((uint4 *)a0)[0x3ed] = (uint4)v1;
      v2 = a1[6];
      ((uint4 *)a0)[0x3ee] = (uint4)v2;
      if (((uint4)((uint1 *)a0)[0xfc6] != (uint4)v1) || ((uint4)((uint1 *)a0)[0xfc7] != (uint4)v2)) {
        ((uint1 *)a0)[0xfc6] = v1;
        ((uint1 *)a0)[0xfc7] = v2;
        if ((v1 | v2) & 0xee) {
          v3 = 3;
          _ZN4CCan7GotoWinEi(a0,v3);
          return;
        }
      }
    
  }
  return;
}


// Function: CCanSciDst::DealVer @ 0x195910
void CCanSciDst::DealVer(void *a0,char *a1)
{
  int4 v1; // r3
  int4 v2; // r3
  
  memset((void *)((int4)a0 + 0x34c),0,0x50);
  v1 = 0;
  while( true ) {
    ((int4 *)a0)[0x2c8] = v1;
    v2 = ((int4 *)a0)[0x2c8];
    if (0x14 <= v2) break;
    v1 = v2 + 1;
    ((char *)a0)[v2 + 0x354] = a1[v2];
  }
  ((unsigned int *)a0)[0xd3] = 1;
  ((unsigned int *)a0)[0xd4] = 1;
  return;
}


// Function: CCanSciDst::DealEPS @ 0x195948
void CCanSciDst::DealEPS(void *a0,void *a1) // return-dupe
{
  unsigned short v1; // r3
  int2 v2; // r3
  
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(a0,a1);
  memcpy((void *)((int4)a0 + 0x442),a1,2);
  if (0x21d <= ((int2 *)a0)[0x221]) // branch-flip
    v1 = 0x21c;
  else {
    if (-0x21c <= ((int2 *)a0)[0x221]) goto label_195988;
    v1 = 0xfde4;
  }
  ((unsigned short *)a0)[0x221] = v1;
label_195988:
  v2 = ((int2 *)a0)[0x221] << 1;
  ((int2 *)a0)[0x221] = v2;
  if (v2 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v2;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanSciDst::HandleCanCmd @ 0x1959a8
unsigned int CCanSciDst::HandleCanCmd(void *a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x7
{
  uint1 v1;
  int4 v2; // r1
  
  v2 = (int4)a1 + 3;
  ((uint4 *)a0)[0x3bf] = (uint4)((uint1 *)a1)[2];
  v1 = ((uint1 *)a1)[1];
  if (v1 == 0x26) {
    _ZN10CCanSciDst7DealEPSEPh(a0,v2,a1,0x26,a3);
    return 0;
  }
  if (0x26 < v1) {
    if (v1 == 0x30) {
      _ZN10CCanSciDst7DealVerEPh(a0,v2,0x30);
      return 0;
    }
    if (v1 != 0x41)
      return 0;
    _ZN10CCanSciDst12DealBaseInfoEPh();
    return 0;
  }
  if (v1 == 0x21) {
    _ZN10CCanSciDst6DealACEPh(a0,v2);
    return 0;
  }
  if (v1 != 0x22) {
    if (v1 != 0x20)
      return 0;
    _ZN10CCanSciDst9DealSWKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
    return 0;
  }
  _ZN10CCanSciDst9DealRadarEPh(a0,v2,0x22);
  return 0;
}

