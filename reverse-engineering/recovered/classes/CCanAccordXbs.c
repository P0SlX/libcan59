// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanAccordXbs::CarSet @ 0x153ee4
void CCanAccordXbs::CarSet(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0x8f,&v1,2,a0);
  return;
}


// Function: CCanAccordXbs::CarRvsSet @ 0x153efc
void CCanAccordXbs::CarRvsSet(int4 *a0,unsigned int a1)
{
  unsigned int v1; // stack - 0xc
  
  v1 = a1;
  (**(code **)(*a0 + 0x2c))(a0,0x8a,&v1,1,a0);
  return;
}


// Function: CCanAccordXbs::RadioCtrl @ 0x15439c
void CCanAccordXbs::RadioCtrl(int4 *a0,int4 a1,int4 a2,unsigned int a3)
{
  bool v1;
  
  if (a1 != 0x50) { // branch-flip
    if ((a1 == 0x51) && (a1 = 0, a2 != a0[0x3e6]))
      a1 = 1;
  }
  else {
    a1 = 1;
  }
  if (a0[0x3ea] != 1) { // branch-flip
    if (a0[0x3eb] != 1) goto label_1543f4;
    (**(code **)(*a0 + 0x34))(a0,0x83,0xc,0);
    v1 = a1 == 0xc;
  }
  else {
    (**(code **)(*a0 + 0x34))(a0,0x83,10,0);
    v1 = a1 == 10;
  }
  if (v1)
    return;
  _Z5Sleepi(0x32);
label_1543f4:
  (**(code **)(*a0 + 0x34))(a0,0x83,a1,a2);
  if (a1 != 0xb)
    return;
  _Z5Sleepi(0x32);
  _ZN13CCanAccordXbs9QueryDataEhh(a0,4,0,a3); // tail-call
  return;
}


// Function: CCanAccordXbs::QueryData @ 0x153e82
void CCanAccordXbs::QueryData(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0x8d,&v1,2,a0);
  return;
}


// Function: CCanAccordXbs::CarBlkSet @ 0x153f10
void CCanAccordXbs::CarBlkSet(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0x8c,&v1,2,a0);
  return;
}


// Function: CCanAccordXbs::CCanAccordXbs @ 0x1542e4
unsigned int * CCanAccordXbs::CCanAccordXbs(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x24aa80;
  memset(&a0[0x3e0],0,0x10);
  memset(&a0[0x3e4],0,0x19c);
  memset(&a0[0x3c6],0,0x38);
  memset(&a0[0x3d4],0,0x30);
  memset(&a0[1099],0,0x7c);
  memset(&a0[0x48f],0,8);
  memset(&a0[0x10e],0,8);
  memset(&a0[0x46a],0,0x7c);
  memset(&a0[0x489],0,0x18);
  _ZN13CCanAccordXbs10SetAdtDataEv(a0);
  a0[0x10b] = 1;
  a0[0x109] = 1;
  _ZN4CCan10SetCanTypeEj(a0,0x60);
  a0[0x491] = 0;
  *(char *)&a0[0x492] = 0;
  return a0;
}


// Function: CCanAccordXbs::Stop @ 0x1539c2
unsigned int CCanAccordXbs::Stop(void)
{
  _ZN4CCan10DisconnectEv();
  return 0;
}


// Function: CCanAccordXbs::~CCanAccordXbs @ 0x1539cc
unsigned int * CCanAccordXbs::~CCanAccordXbs(unsigned int *a0)
{
  *a0 = 0x24aa80;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanAccordXbs::~CCanAccordXbs @ 0x1539e8
unsigned int CCanAccordXbs::~CCanAccordXbs(unsigned int a0)
{
  _ZN13CCanAccordXbsD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanAccordXbs::SendTime @ 0x1539fc
void CCanAccordXbs::SendTime(int4 *a0,unsigned int a1)
{
  int4 *v1;
  uint4 v2; // r0
  uint2 v3 [8]; // stack - 0x2c
  char v4 [3]; // stack - 0x1c
  char v5; // stack - 0x19
  int4 v6; // stack - 0x14
  
  v1 = dat_252818;
  v6 = *dat_252818;
  v2 = _Z12GetTickCountv(a0,a1);
  if (a0[0x491] + 1000U < v2) {
    a0[0x491] = v2;
    _Z12GetLocalTimeP11_SYSTEMTIME(v3);
    if (2000 <= v3[0]) // branch-flip
      v4[0] = (char)v3[0] + '0';
    else {
      v4[0] = '\0';
    }
    v5 = 0;
    (**(code **)(*a0 + 0x2c))(a0,0x88,v4,6);
  }
  if (v6 != *v1)
    __stack_chk_fail(); // no-return
  return;
}


// Function: CCanAccordXbs::DealSWKey @ 0x153a84
void CCanAccordXbs::DealSWKey(unsigned int a0,int4 a1,int4 a2)
{
  unsigned int v1; // r1
  
  if (a2 != 1) { // branch-flip
    if (!a2) {
      dat_25bcb0 = 0;
      return;
    }
    if (a1 != 1) { // branch-flip
      if (a1 != 2) {
        dat_25bcb0 = 0;
        return;
      }
      dat_25bcb0 += 1;
      if (dat_25bcb0 <= 5)
        return;
      if ((int4)(dat_25bcb0 * -0x80000000) <= -1)
        return;
      v1 = 0x10002;
    }
    else {
      dat_25bcb0 += 1;
      if (dat_25bcb0 < 6)
        return;
      if ((int4)(dat_25bcb0 * -0x80000000) <= -1)
        return;
      v1 = 0x10001;
    }
  }
  else {
    dat_25bcb0 = 0;
    dat_25bcb0 = _Z12GetTickCountv();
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
        v1 = 0x10054;
        break;
      case 7:
        v1 = 0x10003;
        break;
      case 8:
        v1 = 0x10004;
        break;
      default:
        return;
      case 0x17:
        v1 = 0x10047;
        break;
      case 0x18:
        _ZN4CCan7GotoWinEi(a0,0xb0); // tail-call
        return;
      
    }
  }
  _ZN4CCan15HandleKeyDirectEi(a0,v1); // tail-call
  return;
}


// Function: CCanAccordXbs::Temp2Str @ 0x153b80
void CCanAccordXbs::Temp2Str(void *a0,int4 a1,int4 a2)
{
  int4 v1; // r0
  unsigned int v2; // r1
  int4 v3; // r3
  float8 v4;
  
  if (a1) { // branch-flip
    v1 = (int4)a0 + 0x1fc;
    v3 = ((int4 *)a0)[0x77];
  }
  else {
    v3 = ((int4 *)a0)[0x78];
    v1 = (int4)a0 + 0x204;
  }
  v4 = ((union { unsigned long long from; double to; }){ .from = CONCAT44(v3,v3) }).to;
  if (v3) { // branch-flip
    if (v3 != 0x7f) {
      if (a2) // branch-flip
        v2 = 0x22c0b6;
      else {
        v2 = 0x22c0bc;
        v4 = (float8)(int8)v3 * 0.5;
      }
      sprintf(v1,v2,SUB84(v4,0),(int4)(((union { double from; unsigned long long to; }){ .from = v4 }).to >> 0x20));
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


// Function: CCanAccordXbs::DealAC @ 0x153bf0
void CCanAccordXbs::DealAC(void *a0,uint1 *a1)
{
  uint1 v1;
  
  ((uint1 *)a0)[0x123c] = ((uint1 *)a0)[0x123c] & 0x7f | *a1 & 0x80;
  ((uint1 *)a0)[0x123d] = ((uint1 *)a0)[0x123d] & 0xef | a1[1] & 0x10;
  if ((memcmp((void *)((int4)a0 + 0x123c),a1,5)) && (a1[1] & 0x10)) {
    memcpy((void *)((int4)a0 + 0x123c),a1,5);
    memset((void *)((int4)a0 + 0x184),0,0x158);
    ((unsigned int *)a0)[0x61] = 1;
    ((uint4 *)a0)[99] = (*a1 & 0x7f) >> 6;
    ((uint4 *)a0)[100] = (*a1 & 0x3f) >> 5;
    ((uint4 *)a0)[0x66] = (*a1 & 0xf) >> 3;
    ((uint4 *)a0)[0x67] = (*a1 & 7) >> 2;
    ((uint4 *)a0)[0x69] = *a1 & 1;
    ((uint4 *)a0)[0x72] = (uint4)(a1[1] >> 7);
    ((uint4 *)a0)[0x73] = (a1[1] & 0x7f) >> 6;
    ((uint4 *)a0)[0x74] = (a1[1] & 0x3f) >> 5;
    v1 = a1[1];
    ((uint4 *)a0)[0x75] = v1 & 0xf;
    if (8 <= (v1 & 0xf))
      ((unsigned int *)a0)[0x75] = 7;
    ((uint4 *)a0)[0x77] = (uint4)a1[2];
    ((uint4 *)a0)[0x78] = (uint4)a1[3];
    ((uint4 *)a0)[0x6c] = (uint4)(a1[4] >> 7);
    v1 = a1[4];
    _ZN13CCanAccordXbs8Temp2StrEihh(a0,1,v1 & 1,1);
    _ZN13CCanAccordXbs8Temp2StrEihh(a0,0,v1 & 1,1);
    _ZN4CCan8HandleACEv(a0); // tail-call
    return;
  }
  return;
}


// Function: CCanAccordXbs::DealBaseInfo @ 0x153cf8
void CCanAccordXbs::DealBaseInfo(void *a0,uint1 *a1,unsigned int a2,unsigned int a3)
{
  uint1 v1; // r2
  
  ((char *)a0)[0x438] = 1;
  ((char *)a0)[0x439] = 1;
  ((uint1 *)a0)[0x43b] = (uint1)(((uint4)*a1 << 0x19) >> 0x1f);
  ((uint1 *)a0)[0x43a] = *a1 >> 7;
  ((uint1 *)a0)[0x43d] = (uint1)(((uint4)*a1 << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0x43c] = (uint1)(((uint4)*a1 << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0x43e] = (uint1)(((uint4)*a1 << 0x1c) >> 0x1f);
  ((uint1 *)a0)[0x43f] = (uint1)(((uint4)*a1 << 0x1d) >> 0x1f);
  v1 = *a1 & 0xfc;
  if (((uint1 *)a0)[0x1248] != v1) {
    ((uint1 *)a0)[0x1248] = v1;
    _ZN4CCan7GotoWinEi(a0,0x80,v1,(int4)a0 + 0x1240,a3);
  }
  ((unsigned int *)a0)[0x3e0] = 1;
  ((unsigned int *)a0)[0x3e1] = 1;
  ((uint4 *)a0)[0x3e2] = (uint4)(a1[1] >> 4);
  ((uint4 *)a0)[0x3e3] = a1[1] & 0xf;
  return;
}


// Function: CCanAccordXbs::DealCarSet @ 0x153d7a
void CCanAccordXbs::DealCarSet(int4 a0,uint1 *a1)
{
  memset((void *)(a0 + 0x112c),0,0x7c);
  *(unsigned int *)(a0 + 0x112c) = 1;
  *(unsigned int *)(a0 + 0x1130) = 1;
  *(uint4 *)(a0 + 0x1134) = (uint4)(*a1 >> 6);
  *(uint4 *)(a0 + 0x1138) = (*a1 & 0x3f) >> 4;
  *(uint4 *)(a0 + 0x113c) = *a1 & 0xf;
  *(uint4 *)(a0 + 0x1140) = (uint4)(a1[1] >> 7);
  *(uint4 *)(a0 + 0x1144) = (a1[1] & 0x7f) >> 4;
  *(uint4 *)(a0 + 0x1148) = (a1[1] & 0xf) >> 2;
  *(uint4 *)(a0 + 0x114c) = a1[1] & 3;
  *(uint4 *)(a0 + 0x1150) = (uint4)(a1[2] >> 7);
  *(uint4 *)(a0 + 0x1154) = (a1[2] & 0x7f) >> 6;
  *(uint4 *)(a0 + 0x1158) = (a1[2] & 0x3f) >> 4;
  *(uint4 *)(a0 + 0x115c) = (a1[2] & 0xf) >> 2;
  *(uint4 *)(a0 + 0x1160) = a1[2] & 3;
  *(uint4 *)(a0 + 0x1164) = (uint4)(a1[3] >> 7);
  *(uint4 *)(a0 + 0x1174) = (a1[3] & 0x7f) >> 6;
  *(uint4 *)(a0 + 0x1178) = (a1[3] & 0x3f) >> 5;
  *(uint4 *)(a0 + 0x117c) = (a1[3] & 0x1f) >> 4;
  *(uint4 *)(a0 + 0x1180) = (a1[3] & 0xf) >> 3;
  *(uint4 *)(a0 + 0x1184) = (a1[3] & 7) >> 2;
  *(uint4 *)(a0 + 0x1188) = a1[3] & 3;
  *(uint4 *)(a0 + 0x118c) = (uint4)(a1[4] >> 7);
  *(uint4 *)(a0 + 0x1190) = (a1[4] & 0x7f) >> 6;
  *(uint4 *)(a0 + 0x1194) = (a1[4] & 0x3f) >> 4;
  *(uint4 *)(a0 + 0x1198) = (a1[4] & 0xf) >> 3;
  *(uint4 *)(a0 + 0x119c) = (a1[4] & 7) >> 2;
  *(uint4 *)(a0 + 0x11a0) = (a1[4] & 3) >> 1;
  return;
}


// Function: CCanAccordXbs::DealMfdLightInfo @ 0x153e66
void CCanAccordXbs::DealMfdLightInfo(int4 a0,uint1 *a1)
{
  *(unsigned int *)(a0 + 0x1224) = 1;
  *(unsigned int *)(a0 + 0x1228) = 1;
  *(uint4 *)(a0 + 0x122c) = (uint4)*a1;
  *(uint4 *)(a0 + 0x1230) = (uint4)a1[1];
  *(uint4 *)(a0 + 0x1234) = (uint4)a1[2];
  *(uint4 *)(a0 + 0x1238) = (uint4)a1[3];
  return;
}


// Function: CCanAccordXbs::Start @ 0x153e9a
unsigned int CCanAccordXbs::Start(int4 *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCan10DisconnectEv(a0,a1,a2);
  _Z5Sleepi(10);
  (**(code **)(*a0 + 0x18))(a0);
  _Z5Sleepi(10);
  _ZN13CCanAccordXbs9QueryDataEhh(a0,8,1);
  _Z5Sleepi(10);
  _ZN13CCanAccordXbs9QueryDataEhh(a0,8,2);
  _Z5Sleepi(10);
  _ZN13CCanAccordXbs9QueryDataEhh(a0,10,0);
  return 0;
}


// Function: CCanAccordXbs::CalcYhlc @ 0x153f28
unsigned int CCanAccordXbs::CalcYhlc(unsigned int a0,uint4 a1)
{
  if (a1 <= 0xb)
    return *(unsigned int *)(a1 * 4 + 0x242524);
  return 100;
}


// Function: CCanAccordXbs::DealTripInfo @ 0x153f40
void CCanAccordXbs::DealTripInfo(void *a0,char *a1) // return-dupe
{
  char v1;
  
  if (*a1 == '\x01') {
    memset((void *)((int4)a0 + 0xf18),0,0x38);
    ((unsigned int *)a0)[0x3c6] = 1;
    ((unsigned int *)a0)[0x3c7] = 1;
    ((uint4 *)a0)[0x3c8] = (uint4)(uint1)a1[1];
    ((int4 *)a0)[0x3c9] = (uint4)(uint1)a1[3] + (uint4)(uint1)a1[2] * 0x100;
    ((int4 *)a0)[0x3ca] = (uint4)(uint1)a1[5] + (uint4)(uint1)a1[4] * 0x100;
    ((int4 *)a0)[0x3cb] = (uint4)(uint1)a1[7] + (uint4)(uint1)a1[6] * 0x100;
    ((int4 *)a0)[0x3cc] = (uint4)(uint1)a1[10] + ((uint4)(uint1)a1[9] + (uint4)(uint1)a1[8] * 0x100) * 0x100;
    ((int4 *)a0)[0x3cd] = (uint4)(uint1)a1[0xc] + (uint4)(uint1)a1[0xb] * 0x100;
    v1 = a1[0xe];
    ((unsigned int *)a0)[0x3ce] = _ZN13CCanAccordXbs8CalcYhlcEj(a0,(uint1)v1);
    ((uint4 *)a0)[0x3cf] = (uint1)a1[0xd] & 3;
    ((uint4 *)a0)[0x3d0] = ((uint1)a1[0xd] & 0xf) >> 2;
    ((uint4 *)a0)[0x3d1] = ((uint1)a1[0xd] & 0x3f) >> 4;
    ((uint4 *)a0)[0x3d2] = ((uint1)a1[0xd] & 0x7f) >> 6;
    ((uint4 *)a0)[0x3d3] = (uint4)((uint1)a1[0xd] >> 7);
    return;
  }
  if (*a1 != '\x02')
    return;
  memset((void *)((int4)a0 + 0xf50),0,0x30);
  ((unsigned int *)a0)[0x3d4] = 1;
  ((unsigned int *)a0)[0x3d5] = 1;
  ((int4 *)a0)[0x3d6] = (uint4)(uint1)a1[3] + ((uint4)(uint1)a1[2] + (uint4)(uint1)a1[1] * 0x100) * 0x100;
  ((int4 *)a0)[0x3d7] = (uint4)(uint1)a1[5] + (uint4)(uint1)a1[4] * 0x100;
  ((int4 *)a0)[0x3d8] = (uint4)(uint1)a1[8] + ((uint4)(uint1)a1[7] + (uint4)(uint1)a1[6] * 0x100) * 0x100;
  ((int4 *)a0)[0x3d9] = (uint4)(uint1)a1[10] + (uint4)(uint1)a1[9] * 0x100;
  ((int4 *)a0)[0x3da] = (uint4)(uint1)a1[0xd] + ((uint4)(uint1)a1[0xc] + (uint4)(uint1)a1[0xb] * 0x100) * 0x100;
  ((int4 *)a0)[0x3db] = (uint4)(uint1)a1[0xf] + (uint4)(uint1)a1[0xe] * 0x100;
  v1 = a1[0x11];
  ((unsigned int *)a0)[0x3dc] = _ZN13CCanAccordXbs8CalcYhlcEj(a0,(uint1)v1);
  ((uint4 *)a0)[0x3de] = ((uint1)a1[0x10] & 0x7f) >> 6;
  ((uint4 *)a0)[0x3dd] = ((uint1)a1[0x10] & 0x3f) >> 4;
  ((uint4 *)a0)[0x3df] = (uint4)((uint1)a1[0x10] >> 7);
  return;
}


// Function: CCanAccordXbs::CalcRadar @ 0x154088
char CCanAccordXbs::CalcRadar(unsigned int a0,int4 a1)
{
  uint4 v1; // r2
  
  v1 = a1 - 1U & 0xff;
  if (v1 <= 3)
    return *(char *)(v1 + 0x242554);
  return 0;
}


// Function: CCanAccordXbs::DealRadar @ 0x1540a4
void CCanAccordXbs::DealRadar(void *a0,void *a1)
{
  char v1;
  unsigned int v2; // r0
  unsigned long long v3;
  
  memset((void *)((int4)a0 + 0x2dc),0,0x1c);
  ((unsigned int *)a0)[0xb7] = 1;
  ((unsigned int *)a0)[0xb8] = 1;
  v1 = ((char *)a1)[1];
  ((unsigned int *)a0)[0xb9] = _ZN13CCanAccordXbs9CalcRadarEh(a0,(uint1)v1);
  v2 = _ZN13CCanAccordXbs9CalcRadarEh(a0,(uint1)((char *)a1)[2]);
  ((unsigned int *)a0)[0xba] = v2;
  ((unsigned int *)a0)[0xbb] = v2;
  v3 = _ZN13CCanAccordXbs9CalcRadarEh(a0,(uint1)((char *)a1)[3]);
  ((unsigned int *)a0)[0xbc] = (int4)v3;
  ((unsigned int *)a0)[0xbd] = _Z12GetTickCountv((int4)v3,(int4)((uint8)v3 >> 0x20));
  memset((void *)((int4)a0 + 0x2f8),0,0x1c);
  ((unsigned int *)a0)[0xbe] = 1;
  ((unsigned int *)a0)[0xbf] = 1;
  v1 = ((char *)a1)[4];
  ((unsigned int *)a0)[0xc0] = _ZN13CCanAccordXbs9CalcRadarEh(a0,(uint1)v1);
  v2 = _ZN13CCanAccordXbs9CalcRadarEh(a0,(uint1)((char *)a1)[5]);
  ((unsigned int *)a0)[0xc1] = v2;
  ((unsigned int *)a0)[0xc2] = v2;
  v3 = _ZN13CCanAccordXbs9CalcRadarEh(a0,(uint1)((char *)a1)[6]);
  ((unsigned int *)a0)[0xc3] = (int4)v3;
  ((unsigned int *)a0)[0xc4] = _Z12GetTickCountv((int4)v3,(int4)((uint8)v3 >> 0x20));
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanAccordXbs::DealRadioInfo @ 0x154142
void CCanAccordXbs::DealRadioInfo(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x3e4] = 1;
  ((unsigned int *)a0)[0x3e5] = 1;
  ((uint4 *)a0)[0x3e6] = (uint4)(*a1 >> 7);
  ((uint4 *)a0)[0x3ec] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[0x3ea] = (*a1 & 0x3f) >> 5;
  ((uint4 *)a0)[0x3eb] = (*a1 & 0x1f) >> 4;
  ((uint4 *)a0)[999] = *a1 & 0xf;
  ((uint4 *)a0)[1000] = (uint4)CONCAT11(a1[1],a1[2]);
  return;
}


// Function: CCanAccordXbs::DealRadioPreInfo @ 0x15418c
void CCanAccordXbs::DealRadioPreInfo(void *a0,uint1 *a1)
{
  uint1 *v1;
  unsigned int *v2;
  unsigned int *v3; // r0
  int4 v4; // r2
  int4 v5; // r3
  
  if (*a1 & 0x80) { // branch-flip
    v4 = 6;
    v2 = &((unsigned int *)a0)[0x3fb];
  }
  else {
    v4 = 0xc;
    v2 = &((unsigned int *)a0)[0x3ed];
  }
  *v2 = 1;
  v2[1] = 1;
  v5 = 0;
  while (v3 = &v2[1], v5 < v4) {
    v1 = &a1[1];
    a1 = &a1[2];
    v2[2] = (uint4)*a1 + (uint4)*v1 * 0x100;
    v5 += 1;
    v2 = v3;
  }
  return;
}


// Function: CCanAccordXbs::DealRadioListInfo @ 0x1541ca
void CCanAccordXbs::DealRadioListInfo(uint4 *a0,uint1 *a1) // return-dupe
{
  uint1 v1;
  uint1 v2;
  uint1 v3;
  uint4 v4; // r2
  
  if (*a1 & 0x80) // branch-flip
    a0 = &a0[0x42a];
  else {
    a0 = &a0[0x409];
  }
  v1 = a1[1];
  if (!a1[2])
    return;
  v2 = a1[3];
  v3 = a1[4];
  v4 = (uint1)(a1[2] - 1);
  if (v4 <= 0x1d) {
    *a0 = 1;
    a0[1] = 1;
    a0[v4 + 2] = (uint4)CONCAT11(v2,v3);
  }
  if (0x1f <= v1) {
    a0[0x20] = 0x1e;
    return;
  }
  a0[0x20] = (uint4)v1;
  return;
}


// Function: CCanAccordXbs::SendSrcInfo @ 0x15421a
void CCanAccordXbs::SendSrcInfo(int4 *a0,unsigned int a1,unsigned int a2)
{
  char v1; // r3
  int4 *v2; // stack - 0x18
  unsigned int v3; // stack - 0x14
  unsigned int v4; // stack - 0x10
  
  v2 = a0;
  v3 = a1;
  v4 = a2;
  memset(&v2,0,7);
  switch(_Z13Can_GetUIModev()) {
    case 1:
    case 0xc:
      v1 = 1;
      break;
    case 2:
      v1 = 2;
      break;
    case 3:
      v1 = 4;
      break;
    default:
      v1 = 3;
      break;
    case 5:
      v1 = 6;
      break;
    case 9:
      v1 = 7;
      break;
    case 0x11:
      v1 = 0;
    
  }
  v2._0_1_ = v1;
  _ZN4CCan9GetBtInfoEv(a0);
  if (2 <= *(uint1 *)&a0[0x2f4]) {
    memset(&v2,0,7);
    v2._0_1_ = 5;
  }
  (**(code **)(*a0 + 0x2c))(a0,0x82,&v2,1);
  return;
}


// Function: CCanAccordXbs::SendHostInfo @ 0x154294
void CCanAccordXbs::SendHostInfo(void)
{
  _ZN13CCanAccordXbs11SendSrcInfoEv(); // tail-call
  return;
}


// Function: CCanAccordXbs::DealEPS @ 0x15441c
void CCanAccordXbs::DealEPS(void *a0,void *a1) // return-dupe
{
  int2 v1;
  unsigned short v2; // r3
  
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(a0,a1);
  memcpy((void *)((int4)a0 + 0x442),a1,2);
  v1 = -((int2 *)a0)[0x221];
  ((int2 *)a0)[0x221] = v1;
  if (0x1301 <= v1) // branch-flip
    v2 = 0x1300;
  else {
    if (-0x1300 <= v1) goto label_154466;
    v2 = 0xed00;
  }
  ((unsigned short *)a0)[0x221] = v2;
label_154466:
  v1 = __aeabi_idiv(((int2 *)a0)[0x221] * 0x438,0x1300);
  ((int2 *)a0)[0x221] = v1;
  if (v1 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v1;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanAccordXbs::HandleCanCmd @ 0x154494
unsigned int CCanAccordXbs::HandleCanCmd(unsigned int a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x12
{
  int4 v1; // r1
  
  v1 = (int4)a1 + 3;
  switch(((uint1 *)a1)[1]) {
    case 1:
      _ZN13CCanAccordXbs9DealSWKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
      return 0;
    case 2:
      _ZN13CCanAccordXbs12DealBaseInfoEPh(a0,v1,a1);
      return 0;
    case 3:
      _ZN13CCanAccordXbs13DealRadioInfoEPh(a0,v1);
      return 0;
    case 4:
      _ZN13CCanAccordXbs16DealRadioPreInfoEPh(a0,v1);
      return 0;
    case 5:
      _ZN13CCanAccordXbs7DealEPSEPh();
      return 0;
    case 6:
      _ZN13CCanAccordXbs9DealRadarEPh(a0,v1,a1);
      return 0;
    case 7:
      _ZN13CCanAccordXbs17DealRadioListInfoEPh(a0,v1);
      return 0;
    case 8:
      _ZN13CCanAccordXbs12DealTripInfoEPh(a0,v1);
      return 0;
    default:
      return 0;
    case 10:
      _ZN13CCanAccordXbs10DealCarSetEPh(a0,v1);
      return 0;
    case 0xb:
      _ZN13CCanAccordXbs16DealMfdLightInfoEPh(a0,v1);
      return 0;
    case 0xc:
      _ZN13CCanAccordXbs6DealACEPh(a0,v1,(uint4)((uint1 *)a1)[1] - 1,a1,a3);
      return 0;
    
  }
}


// Function: CCanAccordXbs::QueryEPS @ 0x1544fa
void CCanAccordXbs::QueryEPS(int4 *a0,unsigned int a1,unsigned int a2)
{
  uint4 v1; // r0
  int4 v2; // r0
  unsigned int v3; // r1
  unsigned int v4; // stack - 0x14
  unsigned long long v5;
  int4 *v6;
  unsigned int v7; // stack - 0x10
  
  v6 = a0;
  v4 = a1;
  v7 = a2;
  v5 = _Z13Can_IsCamModev();
  v3 = (unsigned int)((uint8)v5 >> 0x20);
  v2 = (int4)v5;
  if ((((v2) || (v5 = _Z16Can_IsAvmCamModev(v3), v3 = (unsigned int)((uint8)v5 >> 0x20), v2 = (int4)v5, v2)) && (v1 = _Z12GetTickCountv(v2,v3), a0[0x112] + 400U < v1)) && (a0[0x113] + 300U < v1)) {
    v4 = CONCAT22(v4._2_2_,5);
    a0[0x113] = v1;
    (**(code **)(*a0 + 0x2c))(a0,0x8d,&v4,2,v6);
  }
  return;
}


// Function: CCanAccordXbs::SendSourceInfo @ 0x154546
unsigned int CCanAccordXbs::SendSourceInfo(unsigned int a0)
{
  _ZN13CCanAccordXbs12SendHostInfoEv();
  _ZN13CCanAccordXbs8QueryEPSEv(a0);
  _ZN13CCanAccordXbs8SendTimeEv(a0);
  return 0;
}


// Function: CCanAccordXbs::SetAdtData @ 0x154298
void CCanAccordXbs::SetAdtData(int4 a0)
{
  *(unsigned int *)(a0 + 0x11b0) = 1;
  *(unsigned int *)(a0 + 0x11bc) = 0;
  *(unsigned int *)(a0 + 0x11b4) = 1;
  *(unsigned int *)(a0 + 0x11b8) = 1;
  *(unsigned int *)(a0 + 0x11a8) = 1;
  *(unsigned int *)(a0 + 0x11ac) = 1;
  *(unsigned int *)(a0 + 0x11d0) = 0;
  *(unsigned int *)(a0 + 0x11d8) = 0;
  *(unsigned int *)(a0 + 0x11dc) = 0;
  *(unsigned int *)(a0 + 0x11c0) = 1;
  *(unsigned int *)(a0 + 0x11c4) = 1;
  *(unsigned int *)(a0 + 0x11c8) = 1;
  *(unsigned int *)(a0 + 0x11cc) = 1;
  *(unsigned int *)(a0 + 0x11d4) = 1;
  *(unsigned int *)(a0 + 0x11e0) = 1;
  *(unsigned int *)(a0 + 0x11f0) = 1;
  *(unsigned int *)(a0 + 0x11f4) = 1;
  *(unsigned int *)(a0 + 0x11f8) = 1;
  *(unsigned int *)(a0 + 0x11fc) = 1;
  *(unsigned int *)(a0 + 0x1200) = 1;
  *(unsigned int *)(a0 + 0x1204) = 1;
  *(unsigned int *)(a0 + 0x1208) = 1;
  *(unsigned int *)(a0 + 0x120c) = 1;
  *(unsigned int *)(a0 + 0x1210) = 1;
  *(unsigned int *)(a0 + 0x1214) = 1;
  *(unsigned int *)(a0 + 0x1218) = 1;
  *(unsigned int *)(a0 + 0x121c) = 1;
  return;
}

