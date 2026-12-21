// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanInfinitiRzc::CCanInfinitiRzc @ 0x1f8e8c
unsigned int * CCanInfinitiRzc::CCanInfinitiRzc(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x2522f0;
  _ZN4CCan10SetCanTypeEj(a0,0x1aa);
  _ZN4CCan13SetSubTypeMaxEj(a0,3);
  memset((void *)((int4)a0 + 0xf81),0,0xc);
  *(char *)&a0[0x3e0] = 0;
  memset(&a0[0x61],0,0x158);
  a0[0x109] = 1;
  a0[0x108] = 1;
  a0[0x10b] = 1;
  a0[0x3e4] = 0;
  memset(&a0[0x3c6],0,0x14);
  memset(&a0[0x3cb],0,0x10);
  memset(&a0[0x3cf],0,0x20);
  memset(&a0[0x3d7],0,0x24);
  return a0;
}


// Function: CCanInfinitiRzc::AirKey @ 0x1f9a2a
void CCanInfinitiRzc::AirKey(int4 *a0,unsigned int a1,char a2,char a3,char a4,char a5)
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
  (**(code **)(*a0 + 0x2c))(a0,0xe1,v1,5);
  return;
}


// Function: CCanInfinitiRzc::CarSet @ 0x1f99fe
void CCanInfinitiRzc::CarSet(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0x83,&v1,2,a0);
  return;
}


// Function: CCanInfinitiRzc::AvmCmd @ 0x1f9a16
void CCanInfinitiRzc::AvmCmd(int4 *a0,unsigned int a1)
{
  unsigned int v1; // stack - 0xc
  
  v1 = a1;
  (**(code **)(*a0 + 0x2c))(a0,199,&v1,1,a0);
  return;
}


// Function: CCanInfinitiRzc::Query @ 0x1f999e
void CCanInfinitiRzc::Query(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0x90,&v1,2,a0);
  return;
}


// Function: CCanInfinitiRzc::Start @ 0x1f8e46
unsigned int CCanInfinitiRzc::Start(int4 *a0)
{
  (**(code **)(*a0 + 0x18))();
  return 0;
}


// Function: CCanInfinitiRzc::Stop @ 0x1f8e52
unsigned int CCanInfinitiRzc::Stop(void)
{
  _ZN4CCan10DisconnectEv();
  return 0;
}


// Function: CCanInfinitiRzc::~CCanInfinitiRzc @ 0x1f8e5c
unsigned int * CCanInfinitiRzc::~CCanInfinitiRzc(unsigned int *a0)
{
  *a0 = 0x2522f0;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanInfinitiRzc::~CCanInfinitiRzc @ 0x1f8e78
unsigned int CCanInfinitiRzc::~CCanInfinitiRzc(unsigned int a0)
{
  _ZN15CCanInfinitiRzcD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanInfinitiRzc::_DealKey @ 0x1f8f24
unsigned int CCanInfinitiRzc::_DealKey(unsigned int a0,int4 a1,int4 a2) // return-dupe x3
{
  int4 v1; // r0
  int4 v2;
  int4 v3;
  int4 v4; // r3
  unsigned int v5;
  
  if (a2 != 1) {
    _ZN4CCan10DealVolKeyEiiii(a0,1,2,a1,a2 == 2);
    return 0;
  }
  v4 = a1 + -1;
  v3 = 1;
  v5 = a0;
  switch(a1) {
    case 1:
      v2 = 0x10001;
      break;
    case 2:
      v2 = 0x10002;
      break;
    case 3:
      v2 = 0x10043;
      break;
    case 4:
      v2 = 0x10044;
      break;
    default:
      return 0;
    case 7:
      v2 = 0x10005;
      break;
    case 9:
      v1 = _ZNK4CCan13GetCanSubTypeEv(a0);
      v4 = 0x10004;
      v3 = 0x10003;
      goto label_1f8f86;
    case 10:
      v2 = 0x10004;
      break;
    case 0x12:
      v1 = _ZNK4CCan13GetCanSubTypeEv(a0);
      v4 = 0x10003;
      v3 = 0x10054;
label_1f8f86:
      v2 = v3;
      if (v1 == 1)
        v2 = v4;
      break;
    case 0x15:
      v2 = 0x10023;
      break;
    case 0x16:
      v2 = 0x10029;
    
  }
  _ZN4CCan15HandleKeyDirectEi(a0,v2,v3,v4,v5,a1);
  return 0;
}


// Function: CCanInfinitiRzc::Temp2Str @ 0x1f8fd0
void CCanInfinitiRzc::Temp2Str(void *a0,int4 a1)
{
  int4 v1;
  int4 v2; // r4
  int4 v3; // r5
  float8 v4; // d7
  
  if (a1 != 1) { // branch-flip
    if (a1 != 2) { // branch-flip
      v2 = (int4)a0 + 0x204;
      v3 = ((int4 *)a0)[0x78];
    }
    else {
      v2 = (int4)a0 + 0x244;
      v3 = ((int4 *)a0)[0x90];
    }
  }
  else {
    v2 = (int4)a0 + 0x1fc;
    v3 = ((int4 *)a0)[0x77];
  }
  if (v3) {
    if (_Z6GetYw3v()) { // branch-flip
      v1 = 0x1f9028;
      v4 = (float8)(int8)v3 * 0.5 * 1.8 + 32.0;
    }
    else {
      v4 = (float8)(int8)v3 * 0.5;
      v1 = 0x1f9036;
    }
    sprintf(v2,v1 + 0x33086,SUB84(v4,0),(int4)(((union { double from; unsigned long long to; }){ .from = v4 }).to >> 0x20));
    return;
  }
  strcpy(v2,0x24079b);
  return;
}


// Function: CCanInfinitiRzc::_DealAC @ 0x1f9068
unsigned int CCanInfinitiRzc::_DealAC(void *a0,uint1 *a1,unsigned int a2,unsigned int a3)
{
  uint1 v1;
  uint1 v2;
  uint4 v3; // r3
  
  memset((void *)((int4)a0 + 0x184),0,0x158);
  ((unsigned int *)a0)[0x61] = 1;
  ((uint4 *)a0)[0x8a] = (uint4)(*a1 >> 7);
  ((uint4 *)a0)[99] = (*a1 & 0x7f) >> 6;
  v3 = (*a1 & 0x3f) >> 4;
  if (v3 != 1) { // branch-flip
    if (v3 == 2)
      ((unsigned int *)a0)[0x65] = 1;
  }
  else {
    ((unsigned int *)a0)[100] = 1;
  }
  ((uint4 *)a0)[0x66] = (*a1 & 0xf) >> 3;
  ((uint4 *)a0)[0x67] = (*a1 & 7) >> 2;
  ((uint4 *)a0)[0x69] = (*a1 & 3) >> 1;
  ((uint4 *)a0)[0x8b] = *a1 & 1;
  ((unsigned int *)a0)[0x99] = 1;
  v1 = a1[1] >> 4;
  if (v1 != 1) { // branch-flip
    if (v1 != 2) { // branch-flip
      if (v1 != 3) {
        if (v1 != 4) {
          if (v1 == 5)
            ((unsigned int *)a0)[0x9e] = 1;
          goto label_1f910c;
        }
        ((unsigned int *)a0)[0x9e] = 1;
      }
    }
    else {
      ((unsigned int *)a0)[0x97] = 1;
    }
    ((unsigned int *)a0)[0x98] = 1;
  }
  else {
    ((unsigned int *)a0)[0x97] = 1;
  }
label_1f910c:
  v2 = a1[1] & 0xf;
  if (v2 != 1) { // branch-flip
    if (v2 != 2) { // branch-flip
      if (v2 != 3) {
        if (v2 != 4) {
          if (v2 == 5)
            ((unsigned int *)a0)[0x6f] = 1;
          goto label_1f914a;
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
label_1f914a:
  ((uint4 *)a0)[0x75] = a1[2] & 7;
  ((uint4 *)a0)[0x77] = (uint4)a1[3];
  v2 = a1[4];
  ((uint4 *)a0)[0x78] = (uint4)v2;
  _ZN15CCanInfinitiRzc8Temp2StrEh(a0,1,v1,(uint4)v2,a3);
  _ZN15CCanInfinitiRzc8Temp2StrEh(a0,0);
  ((uint4 *)a0)[0x8c] = (a1[5] & 7) >> 2;
  ((uint4 *)a0)[0xa0] = (a1[5] & 3) >> 1;
  ((uint4 *)a0)[0x6a] = a1[5] & 1;
  v1 = a1[6] >> 4;
  if (v1 != 1) { // branch-flip
    if (v1 != 2) { // branch-flip
      if (v1 != 3) {
        if (v1 == 4)
          ((unsigned int *)a0)[0xac] = 1;
        goto label_1f91be;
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
label_1f91be:
  ((uint4 *)a0)[0xa1] = a1[6] & 7;
  ((uint4 *)a0)[0x90] = (uint4)a1[7];
  _ZN15CCanInfinitiRzc8Temp2StrEh(a0,2);
  ((uint4 *)a0)[0x7a] = a1[8] & 0xf;
  ((uint4 *)a0)[0x79] = (uint4)(a1[8] >> 4);
  a1[5] = 0;
  a1[6] = 0;
  a1[7] = 0;
  if (10 <= ((int4 *)a0)[0x3bf])
    ((unsigned int *)a0)[0x3bf] = 9;
  v3 = ((uint4 *)a0)[0x3bf];
  if ((memcmp(a1,(void *)((int4)a0 + 0xf81),v3)) && (memcpy((void *)((int4)a0 + 0xf81),a1,v3), ((int4 *)a0)[0x75]))
    _ZN4CCan8HandleACEv(a0);
  return 0;
}


// Function: CCanInfinitiRzc::CalcRadar @ 0x1f922e
unsigned int CCanInfinitiRzc::CalcRadar(unsigned int a0,int4 a1) // return-dupe
{
  if (a1 == 4)
    return 2;
  if (a1 == 3)
    return 4;
  if (a1 == 2)
    return 6;
  if (a1 != 1)
    return 0;
  return 8;
}


// Function: CCanInfinitiRzc::DealForeRadar @ 0x1f9250
void CCanInfinitiRzc::DealForeRadar(void *a0,char *a1)
{
  char v1;
  
  memset((void *)((int4)a0 + 0x2dc),0,0x1c);
  ((unsigned int *)a0)[0xb7] = 1;
  ((unsigned int *)a0)[0xb8] = 1;
  ((unsigned int *)a0)[0xbd] = _Z12GetTickCountv();
  v1 = *a1;
  ((unsigned int *)a0)[0xb9] = _ZN15CCanInfinitiRzc9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[1];
  ((unsigned int *)a0)[0xba] = _ZN15CCanInfinitiRzc9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[2];
  ((unsigned int *)a0)[0xbb] = _ZN15CCanInfinitiRzc9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[3];
  ((unsigned int *)a0)[0xbc] = _ZN15CCanInfinitiRzc9CalcRadarEh(a0,(uint1)v1);
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanInfinitiRzc::DealRearRadar @ 0x1f92b0
void CCanInfinitiRzc::DealRearRadar(void *a0,char *a1)
{
  char v1;
  
  memset((void *)((int4)a0 + 0x2f8),0,0x1c);
  ((unsigned int *)a0)[0xbe] = 1;
  ((unsigned int *)a0)[0xbf] = 1;
  ((unsigned int *)a0)[0xc4] = _Z12GetTickCountv();
  v1 = *a1;
  ((unsigned int *)a0)[0xc0] = _ZN15CCanInfinitiRzc9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[1];
  ((unsigned int *)a0)[0xc1] = _ZN15CCanInfinitiRzc9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[2];
  ((unsigned int *)a0)[0xc2] = _ZN15CCanInfinitiRzc9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[3];
  ((unsigned int *)a0)[0xc3] = _ZN15CCanInfinitiRzc9CalcRadarEh(a0,(uint1)v1);
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanInfinitiRzc::DealBaseInfo @ 0x1f9310
void CCanInfinitiRzc::DealBaseInfo(void *a0,uint1 *a1)
{
  ((char *)a0)[0x438] = 1;
  ((char *)a0)[0x439] = 1;
  ((uint1 *)a0)[0x43b] = *a1 >> 7;
  ((uint1 *)a0)[0x43a] = (uint1)(((uint4)*a1 << 0x19) >> 0x1f);
  ((uint1 *)a0)[0x43d] = (uint1)(((uint4)*a1 << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0x43c] = (uint1)(((uint4)*a1 << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0x43e] = (uint1)(((uint4)*a1 << 0x1c) >> 0x1f);
  ((uint1 *)a0)[0x43f] = (uint1)(((uint4)*a1 << 0x1d) >> 0x1f);
  if (((uint1 *)a0)[0xf80] != (*a1 & 0xfc)) {
    ((uint1 *)a0)[0xf80] = *a1 & 0xfc;
    _ZN4CCan7GotoWinEi(a0,0x80); // tail-call
    return;
  }
  return;
}


// Function: CCanInfinitiRzc::DealPanelKey @ 0x1f9370
void CCanInfinitiRzc::DealPanelKey(unsigned int a0,uint4 a1,int4 a2) // return-dupe x6
{
  int4 v1; // r1
  
  if (a1 != 9) { // branch-flip
    if (10 <= a1) { // branch-flip
      if (a1 == 0x74) goto label_1f9394;
      if ((a1 == 0x75) || (a1 == 10)) {
        v1 = 0x1005a;
        if (!a2)
          return;
        _ZN4CCan15HandleKeyDirectEi(a0,v1); // return-dupe, tail-call
        return;
      }
    }
    else {
      if (a1 == 2) {
        v1 = 0x10001;
        if (!a2)
          return;
        _ZN4CCan15HandleKeyDirectEi(a0,v1);
        return;
      }
      if (a1 == 3) {
        v1 = 0x10002;
        if (!a2)
          return;
        _ZN4CCan15HandleKeyDirectEi(a0,v1);
        return;
      }
    }
    if (a2 != 1)
      return;
    switch(a1) {
      case 1:
        v1 = 0x10012;
        break;
      default:
        return;
      case 4:
      case 0x41:
      case 0x5d:
        v1 = 0x1002d;
        break;
      case 5:
      case 0x42:
        v1 = 0x10040;
        break;
      case 6:
      case 0x66:
        v1 = 0x1003f;
        break;
      case 7:
      case 0x62:
        v1 = 0x1003e;
        break;
      case 8:
      case 0x50:
        v1 = 0x1001c;
        break;
      case 0xb:
      case 0xc:
      case 0xd:
      case 0xe:
      case 0xf:
      case 0x10:
        v1 = a1 + 0xfffc;
        break;
      case 0x40:
        v1 = 0x10017;
        break;
      case 0x43:
      case 0x54:
        v1 = 0x10015;
        break;
      case 0x44:
      case 0x4c:
        v1 = 0x10039;
        break;
      case 0x45:
      case 0x5c:
        v1 = 0x1001a;
        break;
      case 0x46:
        v1 = 0x1001f;
        break;
      case 0x47:
      case 0x72:
        v1 = 0x1001b;
        break;
      case 0x48:
        v1 = 0x10020;
        break;
      case 0x49:
      case 0x56:
        v1 = 0x10026;
        break;
      case 0x4a:
        v1 = 0x1004a;
        break;
      case 0x4b:
      case 0x4d:
        v1 = 0x10035;
        break;
      case 0x4e:
        v1 = 0x1004b;
        break;
      case 0x4f:
        v1 = 0x10054;
        break;
      case 0x51:
        v1 = 0x10019;
        break;
      case 0x52:
        v1 = 0x10016;
        break;
      case 0x53:
        v1 = 0x10018;
        break;
      case 0x55:
        v1 = 0x10041;
        break;
      case 0x57:
        v1 = 0x10003;
        break;
      case 0x58:
        v1 = 0x10055;
        break;
      case 0x59:
        v1 = 0x10034;
        break;
      case 0x5a:
        v1 = 0x10000;
        break;
      case 0x5b:
        v1 = 0x1004d;
        break;
      case 0x5f:
        _ZN4CCan8HandleACEv(a0); // tail-call
        return;
      case 0x60:
        v1 = 0x10043;
        break;
      case 100:
        v1 = 0x10044;
        break;
      case 0x70:
        v1 = 0x1003a;
        break;
      case 0x71:
        v1 = 0x10023;
        break;
      case 0x73:
        v1 = 0x10047;
      
    }
  }
  else {
label_1f9394:
    v1 = 0x10059;
    if (!a2)
      return;
  }
  _ZN4CCan15HandleKeyDirectEi(a0,v1);
  return;
}


// Function: CCanInfinitiRzc::DealSet1Info @ 0x1f95dc
void CCanInfinitiRzc::DealSet1Info(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x3c6] = 1;
  ((unsigned int *)a0)[0x3c7] = 1;
  ((uint4 *)a0)[0x3c8] = (uint4)*a1;
  ((uint4 *)a0)[0x3c9] = (uint4)a1[1];
  ((uint4 *)a0)[0x3ca] = (uint4)a1[2];
  return;
}


// Function: CCanInfinitiRzc::DealSet2Info @ 0x1f95fa
void CCanInfinitiRzc::DealSet2Info(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x3cb] = 1;
  ((unsigned int *)a0)[0x3cc] = 1;
  ((uint4 *)a0)[0x3cd] = (uint4)*a1;
  ((uint4 *)a0)[0x3ce] = (uint4)a1[1];
  return;
}


// Function: CCanInfinitiRzc::DealSet3Info @ 0x1f9612
void CCanInfinitiRzc::DealSet3Info(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x3cf] = 1;
  ((unsigned int *)a0)[0x3d0] = 1;
  ((uint4 *)a0)[0x3d1] = (uint4)*a1;
  ((uint4 *)a0)[0x3d2] = (uint4)a1[1];
  ((uint4 *)a0)[0x3d3] = (uint4)a1[2];
  ((uint4 *)a0)[0x3d4] = (a1[3] & 7) >> 2;
  ((uint4 *)a0)[0x3d5] = (a1[3] & 3) >> 1;
  ((uint4 *)a0)[0x3d6] = a1[3] & 1;
  return;
}


// Function: CCanInfinitiRzc::DealAvmInfo @ 0x1f964e
void CCanInfinitiRzc::DealAvmInfo(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x3d7] = 1;
  ((unsigned int *)a0)[0x3d8] = 1;
  ((uint4 *)a0)[0x3d9] = (*a1 & 0x3f) >> 4;
  ((uint4 *)a0)[0x3da] = (*a1 & 0xf) >> 2;
  ((uint4 *)a0)[0x3db] = *a1 & 3;
  ((uint4 *)a0)[0x3dc] = (uint4)(a1[1] >> 6);
  ((uint4 *)a0)[0x3dd] = (a1[2] & 0x3f) >> 4;
  ((uint4 *)a0)[0x3de] = a1[3] & 3;
  ((uint4 *)a0)[0x3df] = (uint4)a1[4];
  return;
}


// Function: CCanInfinitiRzc::DealAmpInfo @ 0x1f969a
void CCanInfinitiRzc::DealAmpInfo(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x1c9] = 1;
  ((unsigned int *)a0)[0x1ca] = 1;
  ((uint4 *)a0)[0x1d1] = (uint4)*a1;
  ((uint4 *)a0)[0x1ce] = (uint4)a1[1];
  ((uint4 *)a0)[0x1d0] = (uint4)a1[2];
  ((uint4 *)a0)[0x1cd] = (uint4)a1[3];
  ((uint4 *)a0)[0x1cc] = (uint4)a1[4];
  ((uint4 *)a0)[0x1d2] = (uint4)a1[5];
  ((uint4 *)a0)[0x1d4] = (uint4)a1[6];
  ((uint4 *)a0)[0x1d6] = (uint4)a1[7];
  ((uint4 *)a0)[0x1d3] = (uint4)a1[8];
  ((uint4 *)a0)[0x1d7] = (uint4)a1[9];
  ((uint4 *)a0)[0x1d8] = (uint4)a1[10];
  return;
}


// Function: CCanInfinitiRzc::DealTpmsInfo @ 0x1f96e8
void CCanInfinitiRzc::DealTpmsInfo(void *a0,uint1 *a1)
{
  memset((void *)((int4)a0 + 0x764),0,0x48);
  ((unsigned int *)a0)[0x1d9] = 1;
  ((unsigned int *)a0)[0x1da] = 1;
  if (*a1 & 0x40)
    ((uint4 *)a0)[0x1e6] = ((uint4 *)a0)[0x1e6] | 1;
  if (*a1 & 4)
    ((uint4 *)a0)[0x1e6] = ((uint4 *)a0)[0x1e6] | 2;
  if (*a1 & 0x80)
    ((uint4 *)a0)[0x1e7] = ((uint4 *)a0)[0x1e7] | 1;
  if (*a1 & 8)
    ((uint4 *)a0)[0x1e7] = ((uint4 *)a0)[0x1e7] | 2;
  if (*a1 & 0x10)
    ((uint4 *)a0)[0x1e8] = ((uint4 *)a0)[0x1e8] | 1;
  if ((int4)((uint4)*a1 << 0x1f) <= -1)
    ((uint4 *)a0)[0x1e8] = ((uint4 *)a0)[0x1e8] | 2;
  if (*a1 & 0x20)
    ((uint4 *)a0)[0x1e9] = ((uint4 *)a0)[0x1e9] | 1;
  if (*a1 & 2)
    ((uint4 *)a0)[0x1e9] = ((uint4 *)a0)[0x1e9] | 2;
  ((uint4 *)a0)[0x1dc] = (uint4)a1[3];
  ((uint4 *)a0)[0x1dd] = (uint4)a1[2];
  ((uint4 *)a0)[0x1de] = (uint4)a1[5];
  ((uint4 *)a0)[0x1df] = (uint4)a1[4];
  return;
}


// Function: CCanInfinitiRzc::DealEPS @ 0x1f97cc
void CCanInfinitiRzc::DealEPS(void *a0,uint1 *a1) // return-dupe
{
  uint1 v1;
  unsigned short v2; // r3
  int2 v3; // r3
  
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(a0,a1);
  v1 = *a1;
  ((uint1 *)a0)[0x442] = a1[1];
  ((uint1 *)a0)[0x443] = v1 & 0x7f;
  if ((char)*a1 <= '\xff')
    ((int2 *)a0)[0x221] = -((int2 *)a0)[0x221];
  if (0x21d <= ((int2 *)a0)[0x221]) // branch-flip
    v2 = 0x21c;
  else {
    if (-0x21c <= ((int2 *)a0)[0x221]) goto label_1f9820;
    v2 = 0xfde4;
  }
  ((unsigned short *)a0)[0x221] = v2;
label_1f9820:
  v3 = ((int2 *)a0)[0x221] << 1;
  ((int2 *)a0)[0x221] = v3;
  if (v3 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v3;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanInfinitiRzc::DealVer @ 0x1f9840
void CCanInfinitiRzc::DealVer(void *a0,int4 a1)
{
  int4 v1; // r2
  int4 v2; // r3
  
  memset((void *)((int4)a0 + 0x34c),0,0x50);
  if (0x20 <= ((int4 *)a0)[0x3bf])
    ((unsigned int *)a0)[0x3bf] = 0x1f;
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


// Function: CCanInfinitiRzc::HandleCanCmd @ 0x1f988e
unsigned int CCanInfinitiRzc::HandleCanCmd(void *a0,void *a1,unsigned int a2,unsigned int a3)
{
  uint1 v1;
  
  ((uint4 *)a0)[0x3bf] = (uint4)((uint1 *)a1)[2];
  v1 = ((uint1 *)a1)[1];
  if (v1 != 0x30) { // branch-flip
    if (0x31 <= v1) { // branch-flip
      if (v1 != 0x73) { // branch-flip
        if (0x74 <= v1) { // branch-flip
          if (v1 != 0x7f) { // branch-flip
            if (v1 != 0x93) { // branch-flip
              if (v1 == 0x74)
                _ZN15CCanInfinitiRzc11DealAvmInfoEPh(a0,(int4)a1 + 3);
            }
            else {
              _ZN15CCanInfinitiRzc11DealAmpInfoEPh(a0,(int4)a1 + 3);
            }
          }
          else {
            _ZN15CCanInfinitiRzc7DealVerEPh(a0,(int4)a1 + 3);
          }
        }
        else if (v1 != 0x71) { // branch-flip
          if (0x72 <= v1) // branch-flip
            _ZN15CCanInfinitiRzc12DealSet2InfoEPh(a0,(int4)a1 + 3);
          else if (v1 == 0x40)
            _ZN15CCanInfinitiRzc12DealTpmsInfoEPh(a0,(int4)a1 + 3);
        }
        else {
          _ZN15CCanInfinitiRzc12DealSet1InfoEPh(a0,(int4)a1 + 3);
        }
      }
      else {
        _ZN15CCanInfinitiRzc12DealSet3InfoEPh(a0,(int4)a1 + 3);
      }
    }
    else if (v1 != 0x22) { // branch-flip
      if (0x23 <= v1) { // branch-flip
        if (v1 != 0x24) { // branch-flip
          if (0x24 <= v1) { // branch-flip
            if (v1 == 0x28)
              _ZN15CCanInfinitiRzc12DealBaseInfoEPh(a0,(int4)a1 + 3);
          }
          else {
            _ZN15CCanInfinitiRzc13DealForeRadarEPh(a0,(int4)a1 + 3);
          }
        }
        else {
          _ZN15CCanInfinitiRzc12DealPanelKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
        }
      }
      else if (v1 != 0x20) { // branch-flip
        if (v1 == 0x21)
          _ZN15CCanInfinitiRzc7_DealACEPh(a0,(int4)a1 + 3);
      }
      else {
        _ZN15CCanInfinitiRzc8_DealKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
      }
    }
    else {
      _ZN15CCanInfinitiRzc13DealRearRadarEPh(a0,(int4)a1 + 3);
    }
  }
  else {
    _ZN15CCanInfinitiRzc7DealEPSEPh(a0,(int4)a1 + 3,0x30,a1,a3);
  }
  return 0;
}


// Function: CCanInfinitiRzc::DealCarType @ 0x1f9952
void CCanInfinitiRzc::DealCarType(int4 *a0,unsigned int a1,unsigned int a2) // return-dupe
{
  char v1; // r0
  uint4 v2; // r0
  unsigned int v3; // stack - 0x14
  int4 *v4;
  unsigned int v5; // stack - 0x10
  
  v4 = a0;
  v3 = a1;
  v5 = a2;
  v2 = _Z12GetTickCountv(a0,a1);
  if (v2 <= a0[0x3e4] + 2000U)
    return;
  a0[0x3e4] = v2;
  v3 = CONCAT31(v3._1_3_,0x58);
  if (2 <= (uint4)_ZNK4CCan13GetCanSubTypeEv(a0)) { // branch-flip
    v1 = _ZNK4CCan13GetCanSubTypeEv(a0);
    v3._0_2_ = CONCAT11(v1 + '\xff',(char)v3);
  }
  else {
    v3._0_2_ = (uint2)(uint1)v3;
  }
  (**(code **)(*a0 + 0x2c))(a0,0xee,&v3,2,v4);
  return;
}


// Function: CCanInfinitiRzc::QueryEps @ 0x1f99b6
void CCanInfinitiRzc::QueryEps(void *a0)
{
  uint4 v1; // r0
  unsigned long long v2;
  
  v2 = _Z16Can_IsAvmCamModev();
  if ((((int4)v2) && (v1 = _Z12GetTickCountv((int4)v2,(int4)((uint8)v2 >> 0x20)), ((int4 *)a0)[0x112] + 0x82U < v1)) && (((int4 *)a0)[0x113] + 100U < v1)) {
    ((uint4 *)a0)[0x113] = v1;
    _ZN15CCanInfinitiRzc5QueryEhh(a0,0x30,0); // tail-call
    return;
  }
  return;
}


// Function: CCanInfinitiRzc::SendSourceInfo @ 0x1f99ec
unsigned int CCanInfinitiRzc::SendSourceInfo(unsigned int a0)
{
  _ZN15CCanInfinitiRzc11DealCarTypeEv();
  _ZN15CCanInfinitiRzc8QueryEpsEv(a0);
  return 0;
}

