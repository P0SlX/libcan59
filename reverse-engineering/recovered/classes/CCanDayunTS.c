// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanDayunTS::CCanDayunTS @ 0x1ed214
unsigned int * CCanDayunTS::CCanDayunTS(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x251a50;
  _ZN4CCan10SetCanTypeEj(a0,0x192);
  memset(&a0[0x3c8],0,0x10);
  *(char *)&a0[0x3cc] = 0;
  ((char *)a0)[0xf31] = 0;
  memset(&a0[0x3c6],0,8);
  return a0;
}


// Function: CCanDayunTS::Stop @ 0x1ed1c4
unsigned int CCanDayunTS::Stop(void)
{
  return 0;
}


// Function: CCanDayunTS::Start @ 0x1ed1c8
unsigned int CCanDayunTS::Start(int4 *a0)
{
  _ZN4CCan10DisconnectEv();
  _Z5Sleepi(10);
  (**(code **)(*a0 + 0x18))(a0);
  return 0;
}


// Function: CCanDayunTS::~CCanDayunTS @ 0x1ed1e4
unsigned int * CCanDayunTS::~CCanDayunTS(unsigned int *a0)
{
  *a0 = 0x251a50;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanDayunTS::~CCanDayunTS @ 0x1ed200
unsigned int CCanDayunTS::~CCanDayunTS(unsigned int a0)
{
  _ZN11CCanDayunTSD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanDayunTS::CalcKeyCnt @ 0x1ed25c
void CCanDayunTS::CalcKeyCnt(void *a0)
{
  unsigned int v1; // r1
  uint1 v2; // r3
  
  if (((uint1)(((char *)a0)[0xf30] - 1U) <= 0xfd) && (v2 = ((char *)a0)[0xf30] + 1, ((uint1 *)a0)[0xf30] = v2, 6 <= v2)) {
    ((char *)a0)[0xf30] = 0xff;
    if (((char *)a0)[0xf31] != '\f') { // branch-flip
      if (((char *)a0)[0xf31] != '\x11')
        return;
      v1 = 0x1003e;
    }
    else {
      v1 = 0x1003f;
    }
    _ZN4CCan15HandleKeyDirectEi(a0,v1); // tail-call
    return;
  }
  return;
}


// Function: CCanDayunTS::DealSWKey @ 0x1ed29c
void CCanDayunTS::DealSWKey(void *a0,unsigned int a1,int4 a2) // return-dupe x3
{
  unsigned int v1; // r1
  char v2; // r3
  
  if (a2 == 1) {
    _Z13Can_GetUIModev();
    _ZN4CCan9GetBtInfoEv(a0);
    ((char *)a0)[0xf31] = (char)a1;
    switch(a1) {
      case 1:
        v1 = 0x10039;
        break;
      case 2:
        v1 = 0x10003;
        break;
      case 3:
        v1 = 0x1006b;
        break;
      case 4:
        v1 = 0x10012;
        break;
      case 5:
        v1 = 0x1002d;
        break;
      case 6:
        v1 = 0x10041;
        break;
      case 7:
        v1 = 0x1002c;
        break;
      case 8:
        v1 = 0x10001;
        break;
      case 9:
        v1 = 0x10047;
        break;
      case 10:
        v1 = 0x1001b;
        break;
      case 0xb:
        v1 = 0x10034;
        break;
      case 0xc:
      case 0x11:
        if (((char *)a0)[0xf30])
          return;
        v2 = 1;
        goto label_1ed358;
      case 0xd:
        v1 = 0x10002;
        break;
      case 0xe:
        v1 = 0x10000;
        break;
      case 0xf:
        v1 = 0x10035;
        break;
      case 0x10:
        v1 = 0x10055;
        break;
      default:
        return;
      
    }
    _ZN4CCan15HandleKeyDirectEi(a0,v1); // tail-call
    return;
  }
  _ZN4CCan10DealVolKeyEiiii(a0,8,0xd,a1,a2 == 2,a1);
  if (a2)
    return;
  if ((uint1)(((char *)a0)[0xf30] - 1U) <= 0xfd) {
    if (((char *)a0)[0xf31] != '\f') { // branch-flip
      if (((char *)a0)[0xf31] != '\x11') goto label_1ed2ea;
      v1 = 0x10044;
    }
    else {
      v1 = 0x10043;
    }
    _ZN4CCan15HandleKeyDirectEi(a0,v1);
  }
label_1ed2ea:
  v2 = 0;
label_1ed358:
  ((char *)a0)[0xf30] = v2;
  return;
}


// Function: CCanDayunTS::Temp2Str @ 0x1ed3b0
void CCanDayunTS::Temp2Str(void *a0,int4 a1)
{
  int4 v1;
  unsigned int v2; // r1
  int4 v3; // r4
  int4 v4; // r5
  float8 v5; // d7
  
  if (a1) { // branch-flip
    v3 = (int4)a0 + 0x1fc;
    v4 = ((int4 *)a0)[0x77];
  }
  else {
    v4 = ((int4 *)a0)[0x78];
    v3 = (int4)a0 + 0x204;
  }
  if (0x24 <= v4) { // branch-flip
    if (v4 <= 0x3e) {
      if (_Z6GetYw3v()) { // branch-flip
        v1 = 0x1ed406;
        v5 = (float8)(int8)v4 * 0.5 * 1.8 + 32.0;
      }
      else {
        v5 = (float8)(int8)v4 * 0.5;
        v1 = 0x1ed414;
      }
      sprintf(v3,&((char *)0x3eca8)[v1],SUB84(v5,0),(int4)(((union { double from; unsigned long long to; }){ .from = v5 }).to >> 0x20));
      return;
    }
    v2 = 0x22c0a8;
  }
  else {
    v2 = 0x22c0a5;
  }
  strcpy(v3,v2);
  return;
}


// Function: CCanDayunTS::DealAC @ 0x1ed440
void CCanDayunTS::DealAC(void *a0,uint1 *a1)
{
  uint1 v1;
  uint4 v2; // r3
  
  memset((void *)((int4)a0 + 0x184),0,0x158);
  ((unsigned int *)a0)[0x61] = 1;
  ((uint4 *)a0)[0x77] = (uint4)*a1;
  ((uint4 *)a0)[0x78] = (uint4)*a1;
  _ZN11CCanDayunTS8Temp2StrEi(a0,1);
  _ZN11CCanDayunTS8Temp2StrEi(a0,0);
  a1[1] = 0;
  v1 = a1[2];
  ((unsigned int *)a0)[0x76] = 8;
  ((uint4 *)a0)[0x75] = v1 & 0xf;
  if (v1 & 0xf)
    ((unsigned int *)a0)[0x62] = 1;
  v2 = (a1[2] & 0x7f) >> 4;
  if (v2 == 1) {
    ((unsigned int *)a0)[0x73] = 1;
    goto label_1ed4de;
  }
  if (v2 != 2) { // branch-flip
    if (v2 != 3) {
      if ((v2 != 4) && (v2 != 5)) {
        if (v2 == 6) {
          ((unsigned int *)a0)[0x6f] = 1;
          goto label_1ed4de;
        }
        if (v2 != 7) goto label_1ed4de;
        ((unsigned int *)a0)[0x6f] = 1;
        goto label_1ed4d6;
      }
      ((unsigned int *)a0)[0x6f] = 1;
    }
  }
  else {
label_1ed4d6:
    ((unsigned int *)a0)[0x73] = 1;
  }
  ((unsigned int *)a0)[0x74] = 1;
label_1ed4de:
  v1 = a1[4];
  a1[2] = a1[2] & 0x7f;
  a1[3] = 0;
  a1[4] = v1 & 0xfe;
  ((uint4 *)a0)[99] = (v1 & 2) >> 1;
  v1 = a1[4];
  a1[4] = v1 & 0xe3;
  ((uint4 *)a0)[0x6c] = (v1 & 0x23) >> 5;
  ((uint4 *)a0)[0x69] = (a1[4] & 0x7f) >> 6;
  a1[4] = a1[4] & 0x7f;
  if ((a1[5] & 3) != 1) { // branch-flip
    if ((a1[5] & 3) == 3)
      ((unsigned int *)a0)[0x65] = 1;
  }
  else {
    ((unsigned int *)a0)[100] = 1;
  }
  a1[5] = a1[5] & 3;
  if (memcmp((void *)((int4)a0 + 0xf20),a1,6)) {
    memcpy((void *)((int4)a0 + 0xf20),a1,6);
    _ZN4CCan8HandleACEv(a0); // tail-call
    return;
  }
  return;
}


// Function: CCanDayunTS::DealVer @ 0x1ed568
void CCanDayunTS::DealVer(void *a0,int4 a1)
{
  int4 v1; // r2
  int4 v2; // r3
  
  memset((void *)((int4)a0 + 0x34c),0,0x50);
  if (0x32 <= ((int4 *)a0)[0x3bf])
    ((unsigned int *)a0)[0x3bf] = 0x31;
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


// Function: CCanDayunTS::DealAcVer @ 0x1ed5b6
void CCanDayunTS::DealAcVer(void *a0,int4 a1)
{
  int4 v1; // r2
  int4 v2; // r3
  
  memset((void *)((int4)a0 + 0x39c),0,0x3c);
  if (0x32 <= ((int4 *)a0)[0x3bf])
    ((unsigned int *)a0)[0x3bf] = 0x31;
  v1 = ((int4 *)a0)[0x3bf];
  ((unsigned int *)a0)[0x2c8] = 0;
  while (v2 = ((int4 *)a0)[0x2c8], v2 < v1) {
    ((char *)a0)[v2 + 0x3a4] = *(char *)(a1 + v2);
    ((int4 *)a0)[0x2c8] = v2 + 1;
  }
  ((unsigned int *)a0)[0xe7] = 1;
  ((unsigned int *)a0)[0xe8] = 1;
  return;
}


// Function: CCanDayunTS::DealAcIap @ 0x1ed604
void CCanDayunTS::DealAcIap(void *a0,uint1 *a1)
{
  ((char *)a0)[0xf18] = 1;
  ((char *)a0)[0xf19] = 1;
  ((int4 *)a0)[0x3c7] = (uint4)*a1 + (uint4)a1[1] * 0x100;
  return;
}


// Function: CCanDayunTS::HandleCanCmd @ 0x1ed61c
unsigned int CCanDayunTS::HandleCanCmd(void *a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x6
{
  uint1 v1;
  int4 v2; // r1
  
  v2 = (int4)a1 + 3;
  ((uint4 *)a0)[0x3bf] = (uint4)((uint1 *)a1)[2];
  v1 = ((uint1 *)a1)[1];
  if (v1 == 0x70) {
    _ZN11CCanDayunTS9DealAcVerEPh(a0,v2,0x70,a1,a3);
    return 0;
  }
  if (0x70 < v1) {
    if (v1 == 0x71) {
      _ZN11CCanDayunTS9DealAcIapEPh(a0,v2);
      return 0;
    }
    if (v1 != 0x7f)
      return 0;
    _ZN11CCanDayunTS7DealVerEPh(a0,v2,a1);
    return 0;
  }
  if (v1 == 0x20) {
    _ZN11CCanDayunTS9DealSWKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
    return 0;
  }
  if (v1 != 0x21)
    return 0;
  _ZN11CCanDayunTS6DealACEPh(a0,v2);
  return 0;
}


// Function: CCanDayunTS::SendSrcInfo @ 0x1ed668
void CCanDayunTS::SendSrcInfo(int4 *a0,uint4 a1) // return-dupe
{
  int4 v1;
  uint4 v2; // r0
  int4 v3; // r0
  unsigned int v4; // r1
  uint4 v5; // stack - 0x14
  unsigned long long v6;
  int4 *v7;
  
  v1 = dat_25ae64;
  v7 = a0;
  v5 = a1;
  v6 = _ZN4CCan11CurrenPowerEv(a0);
  v4 = (unsigned int)((uint8)v6 >> 0x20);
  v3 = (int4)v6;
  if (v1 != v3) {
    dat_25ae64 = _ZN4CCan11CurrenPowerEv(a0);
    v5 = CONCAT31((undefined3)(v5 >> 8),_ZN4CCan11CurrenPowerEv(a0) == 3) & 0xffff00ff;
    v6 = (**(code **)(*a0 + 0x2c))(a0,0x82,&v5,2,v7);
    v4 = (unsigned int)((uint8)v6 >> 0x20);
    v3 = (int4)v6;
  }
  v2 = _Z12GetTickCountv(v3,v4);
  if (v2 < dat_25c0ec + 0x4b0)
    return;
  dat_25c0ec = v2;
  v5 = CONCAT31((undefined3)(v5 >> 8),_ZN4CCan11CurrenPowerEv(a0) == 3) & 0xffff00ff;
  (**(code **)(*a0 + 0x2c))(a0,0x82,&v5,2,v7);
  return;
}


// Function: CCanDayunTS::SendSourceInfo @ 0x1ed6f0
unsigned int CCanDayunTS::SendSourceInfo(unsigned int a0)
{
  _ZN11CCanDayunTS11SendSrcInfoEv();
  _ZN11CCanDayunTS10CalcKeyCntEv(a0);
  return 0;
}

