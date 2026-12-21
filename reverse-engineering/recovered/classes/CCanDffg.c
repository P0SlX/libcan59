// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanDffg::CarSet @ 0x14763e
void CCanDffg::CarSet(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0x97,&v1,2,a0);
  return;
}


// Function: CCanDffg::Query @ 0x147656
void CCanDffg::Query(int4 *a0,unsigned int a1)
{
  unsigned int v1; // stack - 0xc
  
  v1 = a1;
  (**(code **)(*a0 + 0x2c))(a0,0x90,&v1,1,a0);
  return;
}


// Function: CCanDffg::AvmCmd @ 0x1472d0
void CCanDffg::AvmCmd(int4 *a0,unsigned int a1)
{
  unsigned int v1; // stack - 0xc
  
  v1 = a1;
  (**(code **)(*a0 + 0x2c))(a0,0x87,&v1,1,a0);
  return;
}


// Function: CCanDffg::AcCmd @ 0x147602
void CCanDffg::AcCmd(int4 *a0,unsigned int a1,char a2,char a3,char a4,char a5,char a6,char a7)
{
  char v1 [3]; // stack - 0x10
  char v2; // stack - 0xd
  char v3; // stack - 0x9
  unsigned int v4; // stack - 0xc
  
  v1[1] = a2;
  v1[0] = (char)a1;
  v1[2] = a3;
  v2 = a4;
  v4 = CONCAT11(a6,a5);
  v3 = (char)((uint4)a1 >> 0x18);
  v4 = CONCAT12(a7,v4);
  (**(code **)(*a0 + 0x2c))(a0,199,v1,7);
  return;
}


// Function: CCanDffg::CCanDffg @ 0x146a9c
unsigned int * CCanDffg::CCanDffg(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x24a120;
  _ZN4CCan10SetCanTypeEj(a0,0x46);
  _ZN4CCan13SetSubTypeMaxEj(a0,10);
  a0[0x10b] = 1;
  a0[0x109] = 1;
  a0[0x108] = 1;
  *(char *)&a0[0x3e6] = 0;
  memset((void *)((int4)a0 + 0xf99),0,8);
  a0[0x3e9] = 0;
  memset(&a0[0x3c6],0,0xc);
  memset(&a0[0x3c9],0,0x28);
  memset(&a0[0x3d3],0,0x4c);
  return a0;
}


// Function: CCanDffg::Stop @ 0x146a1e
unsigned int CCanDffg::Stop(void)
{
  return 0;
}


// Function: CCanDffg::~CCanDffg @ 0x146a24
unsigned int * CCanDffg::~CCanDffg(unsigned int *a0)
{
  *a0 = 0x24a120;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanDffg::~CCanDffg @ 0x146a40
unsigned int CCanDffg::~CCanDffg(unsigned int a0)
{
  _ZN8CCanDffgD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanDffg::Start @ 0x146a52
unsigned int CCanDffg::Start(int4 *a0,unsigned int a1,unsigned int a2) // return-dupe
{
  _ZN4CCan10DisconnectEv(a0,a1,a2);
  _Z5Sleepi(10);
  (**(code **)(*a0 + 0x18))(a0);
  if ((_ZNK4CCan13GetCanSubTypeEv(a0) != 1) && (_ZNK4CCan13GetCanSubTypeEv(a0) != 9))
    return 0;
  _Z17Can_SendCan360Msghhhhhhhh(0x37,0,0xff,5,6,7,8,8);
  return 0;
}


// Function: CCanDffg::DealOutTemp @ 0x146b18
void CCanDffg::DealOutTemp(void *a0,uint1 *a1)
{
  uint1 v1;
  int4 v2; // r2
  
  ((unsigned int *)a0)[0x117] = 0;
  ((unsigned int *)a0)[0x114] = 1;
  ((unsigned int *)a0)[0x115] = 1;
  v1 = *a1;
  ((uint4 *)a0)[0x116] = v1 & 0x7f;
  if ((char)*a1 <= '\xff')
    ((int4 *)a0)[0x116] = -(v1 & 0x7f);
  if (0xa1 <= ((int4 *)a0)[0x116] + 0x28U) // branch-flip
    v2 = -1000;
  else {
    v2 = ((int4 *)a0)[0x116] * 10;
  }
  ((int4 *)a0)[0x116] = v2;
  __android_log_print(3,"[lgb]CanNative","m_OutTemp.Val = %d",((unsigned int *)a0)[0x116]);
  return;
}


// Function: CCanDffg::CalcRadar @ 0x146b78
uint4 CCanDffg::CalcRadar(unsigned int a0,uint4 a1,int4 a2,unsigned int a3)
{
  if (a2) {
    if (a1 <= 9)
      return a1 + 1 & 0xff;
    return 0;
  }
  if (a1 != 0xff)
    return __aeabi_uidiv(a1,0x1a,0,a3,a3) + 1 & 0xff;
  return 0;
}


// Function: CCanDffg::DealRadar @ 0x146ba0
void CCanDffg::DealRadar(void *a0,char *a1,int4 a2)
{
  char v1;
  unsigned int v2; // r0
  unsigned long long v3;
  
  if (a2) { // branch-flip
    memset((void *)((int4)a0 + 0x2f8),0,0x1c);
    ((unsigned int *)a0)[0xbe] = 1;
    ((unsigned int *)a0)[0xbf] = 1;
    v1 = *a1;
    ((unsigned int *)a0)[0xc0] = _ZN8CCanDffg9CalcRadarEhh(a0,(uint1)v1,1);
    v1 = a1[1];
    ((unsigned int *)a0)[0xc1] = _ZN8CCanDffg9CalcRadarEhh(a0,(uint1)v1,1);
    v1 = a1[2];
    ((unsigned int *)a0)[0xc2] = _ZN8CCanDffg9CalcRadarEhh(a0,(uint1)v1,1);
    v3 = _ZN8CCanDffg9CalcRadarEhh(a0,(uint1)a1[3],1);
    ((unsigned int *)a0)[0xc3] = (int4)v3;
    ((unsigned int *)a0)[0xc4] = _Z12GetTickCountv((int4)v3,(int4)((uint8)v3 >> 0x20));
  }
  else {
    memset((void *)((int4)a0 + 0x2f8),0,0x1c);
    ((unsigned int *)a0)[0xbe] = 1;
    ((unsigned int *)a0)[0xbf] = 1;
    v2 = _ZN8CCanDffg9CalcRadarEhh(a0,(uint1)*a1,0);
    ((unsigned int *)a0)[0xc0] = v2;
    ((unsigned int *)a0)[0xc1] = v2;
    v3 = _ZN8CCanDffg9CalcRadarEhh(a0,(uint1)a1[1],0);
    v2 = (unsigned int)v3;
    ((unsigned int *)a0)[0xc2] = v2;
    ((unsigned int *)a0)[0xc3] = v2;
    ((unsigned int *)a0)[0xc4] = _Z12GetTickCountv(v2,(int4)((uint8)v3 >> 0x20));
  }
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanDffg::DealForeRadar @ 0x146c50
void CCanDffg::DealForeRadar(void *a0,char *a1)
{
  char v1;
  unsigned long long v2;
  
  memset((void *)((int4)a0 + 0x2dc),0,0x1c);
  ((unsigned int *)a0)[0xb7] = 1;
  ((unsigned int *)a0)[0xb8] = 1;
  v1 = *a1;
  ((unsigned int *)a0)[0xb9] = _ZN8CCanDffg9CalcRadarEhh(a0,(uint1)v1,0);
  v1 = a1[1];
  ((unsigned int *)a0)[0xba] = _ZN8CCanDffg9CalcRadarEhh(a0,(uint1)v1,0);
  v1 = a1[2];
  ((unsigned int *)a0)[0xbb] = _ZN8CCanDffg9CalcRadarEhh(a0,(uint1)v1,0);
  v2 = _ZN8CCanDffg9CalcRadarEhh(a0,(uint1)a1[3],0);
  ((unsigned int *)a0)[0xbc] = (int4)v2;
  ((unsigned int *)a0)[0xbd] = _Z12GetTickCountv((int4)v2,(int4)((uint8)v2 >> 0x20));
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanDffg::DealBaseInfo @ 0x146cb8
void CCanDffg::DealBaseInfo(void *a0,uint1 *a1)
{
  ((char *)a0)[0x438] = 1;
  ((char *)a0)[0x439] = 1;
  ((uint1 *)a0)[0x43b] = *a1 >> 7;
  ((uint1 *)a0)[0x43a] = (uint1)(((uint4)*a1 << 0x19) >> 0x1f);
  ((uint1 *)a0)[0x43d] = (uint1)(((uint4)*a1 << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0x43c] = (uint1)(((uint4)*a1 << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0x43e] = (uint1)(((uint4)*a1 << 0x1c) >> 0x1f);
  ((uint1 *)a0)[0x43f] = (uint1)(((uint4)*a1 << 0x1d) >> 0x1f);
  if (((uint1 *)a0)[0xf98] != (*a1 & 0xfc)) {
    ((uint1 *)a0)[0xf98] = *a1 & 0xfc;
    _ZN4CCan7GotoWinEi(a0,0x80); // tail-call
    return;
  }
  return;
}


// Function: CCanDffg::DealAvmInfo @ 0x146d18
void CCanDffg::DealAvmInfo(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x3c6] = 1;
  ((unsigned int *)a0)[0x3c7] = 1;
  ((uint4 *)a0)[0x3c8] = (uint4)*a1;
  return;
}


// Function: CCanDffg::DealCarSet @ 0x146d2a
void CCanDffg::DealCarSet(void *a0,char *a1) // return-dupe x2
{
  ((unsigned int *)a0)[0x3c9] = 1;
  ((unsigned int *)a0)[0x3ca] = 1;
  switch(*a1) {
    case 1:
      ((uint4 *)a0)[0x3cb] = (uint4)(uint1)a1[1];
      return;
    case 2:
      ((uint4 *)a0)[0x3cc] = (uint4)(uint1)a1[1];
      return;
    case 3:
      ((uint4 *)a0)[0x3cd] = (uint4)(uint1)a1[1];
      return;
    case 4:
      ((uint4 *)a0)[0x3ce] = (uint4)(uint1)a1[1];
      return;
    case 5:
      ((uint4 *)a0)[0x3cf] = (uint4)(uint1)a1[1];
      return;
    default:
      return;
    case 7:
      ((uint4 *)a0)[0x3d0] = (uint4)(uint1)a1[1];
      return;
    case 8:
      ((uint4 *)a0)[0x3d1] = (uint4)(uint1)a1[1];
      return;
    case 9:
      ((uint4 *)a0)[0x3d2] = (uint4)(uint1)a1[1];
      return;
    
  }
}


// Function: CCanDffg::DealCarInfo @ 0x146d8c
void CCanDffg::DealCarInfo(void *a0,char *a1) // return-dupe
{
  char v1;
  
  v1 = *a1;
  if (v1 == '\x02') {
    ((unsigned int *)a0)[0x3d7] = 1;
    ((unsigned int *)a0)[0x3d8] = 1;
    ((int4 *)a0)[0x3d9] = (uint4)(uint1)a1[2] + (uint4)(uint1)a1[1] * 0x100;
    ((int4 *)a0)[0x3da] = (uint4)(uint1)a1[4] + (uint4)(uint1)a1[3] * 0x100;
    ((uint4 *)a0)[0x3db] = (uint4)(uint1)a1[5];
    ((uint4 *)a0)[0x3dc] = (uint4)(uint1)a1[6];
    ((uint4 *)a0)[0x3dd] = (uint4)(uint1)a1[7];
    ((uint4 *)a0)[0x3de] = (uint4)(uint1)a1[8];
    ((uint4 *)a0)[0x3df] = (uint4)(uint1)a1[9];
    ((uint4 *)a0)[0x3e0] = (uint4)(uint1)a1[10];
    ((uint4 *)a0)[0x3e1] = (uint4)(uint1)a1[0xb];
    return;
  }
  if (v1 != '\x03') {
    if (v1 != '\x01')
      return;
    ((unsigned int *)a0)[0x3d3] = 1;
    ((unsigned int *)a0)[0x3d4] = 1;
    ((uint4 *)a0)[0x3d5] = (uint4)(uint1)a1[1];
    ((uint4 *)a0)[0x3d6] = (uint4)(uint1)a1[2];
    return;
  }
  ((unsigned int *)a0)[0x3e2] = 1;
  ((unsigned int *)a0)[0x3e3] = 1;
  ((uint4 *)a0)[0x3e4] = (uint4)(uint1)a1[1];
  ((uint4 *)a0)[0x3e5] = (uint4)(uint1)a1[2];
  return;
}


// Function: CCanDffg::DealEPS @ 0x146e16
void CCanDffg::DealEPS(void *a0,char *a1)
{
  char v1;
  int2 v2; // r0
  int4 v3; // r1
  
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(a0,a1);
  v1 = *a1;
  ((char *)a0)[0x442] = a1[1];
  ((char *)a0)[0x443] = v1;
  if (((_ZNK4CCan13GetCanSubTypeEv(a0) != 3) && (_ZNK4CCan13GetCanSubTypeEv(a0) != 9)) && (_ZNK4CCan13GetCanSubTypeEv(a0) != 10)) {
    v3 = 0x1568;
    ((int2 *)a0)[0x221] = ((int2 *)a0)[0x221] + -0x1568;
  }
  else {
    v3 = 0x176c;
    ((int2 *)a0)[0x221] = ((int2 *)a0)[0x221] + -0x1e8a;
  }
  if (((int2 *)a0)[0x221] <= v3) { // branch-flip
    if ((int4)((int2 *)a0)[0x221] < -v3)
      ((unsigned short *)a0)[0x221] = (int2)-v3;
  }
  else {
    ((unsigned short *)a0)[0x221] = (int2)v3;
  }
  v2 = __aeabi_idiv(((int2 *)a0)[0x221] * 0x438);
  ((int2 *)a0)[0x221] = v2;
  if (v2 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v2;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanDffg::Temp2Str @ 0x146ec0
void CCanDffg::Temp2Str(void *a0,int4 a1)
{
  unsigned int v1; // r1
  unsigned int v2; // r3
  int4 v3; // r5
  int4 v4; // r6
  float8 v5;
  
  if (a1) { // branch-flip
    v4 = (int4)a0 + 0x1fc;
    v3 = ((int4 *)a0)[0x77];
  }
  else {
    v3 = ((int4 *)a0)[0x78];
    v4 = (int4)a0 + 0x204;
  }
  if ((((_ZNK4CCan13GetCanSubTypeEv(a0) != 2) && (_ZNK4CCan13GetCanSubTypeEv(a0) != 4)) && (_ZNK4CCan13GetCanSubTypeEv(a0) != 7)) && (((_ZNK4CCan13GetCanSubTypeEv(a0) != 3 && (_ZNK4CCan13GetCanSubTypeEv(a0) != 9)) && (_ZNK4CCan13GetCanSubTypeEv(a0) != 10)))) {
    if (v3) { // branch-flip
      if (v3 != 0xff) { // branch-flip
        if (v3 <= 0x20) {
          v5 = ((union { unsigned long long from; double to; }){ .from = CONCAT44(v2,v3) }).to;
          v1 = 0x240246;
          sprintf(v4,v1,SUB84(v5,0),(int4)(((union { double from; unsigned long long to; }){ .from = v5 }).to >> 0x20)); // return-dupe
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
  }
  else if (v3) { // branch-flip
    if (v3 != 0xff) { // branch-flip
      if ((uint4)(v3 - 0x7cU) < 0x21) {
        v1 = 0x22c0bc;
        v5 = (float8)(int8)(v3 - 0x7cU) * 0.5 + 16.0;
        sprintf(v4,v1,SUB84(v5,0),(int4)(((union { double from; unsigned long long to; }){ .from = v5 }).to >> 0x20));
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
  strcpy(v4,v1);
  return;
}


// Function: CCanDffg::DealAC @ 0x146fb4
void CCanDffg::DealAC(void *a0,uint1 *a1) // ternary
{
  uint1 v1;
  int4 *v2;
  uint4 v3; // r3
  unsigned int v4; // stack - 0x24
  unsigned int v5; // stack - 0x20
  int4 v6; // stack - 0x1c
  
  v2 = dat_252818;
  v6 = *dat_252818;
  memset((void *)((int4)a0 + 0x184),0,0x158);
  ((unsigned int *)a0)[0x61] = 1;
  ((uint4 *)a0)[0x62] = (uint4)(*a1 >> 7);
  ((uint4 *)a0)[99] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[100] = (*a1 & 0x3f) >> 5;
  ((uint4 *)a0)[0x88] = (*a1 & 0x1f) >> 4;
  ((uint4 *)a0)[0x66] = (*a1 & 0xf) >> 3;
  ((uint4 *)a0)[0x6a] = (*a1 & 7) >> 2;
  ((uint4 *)a0)[0x69] = (*a1 & 3) >> 1;
  ((uint4 *)a0)[0x6c] = *a1 & 1;
  ((unsigned int *)a0)[0x73] = 0;
  ((unsigned int *)a0)[0x72] = 0;
  ((unsigned int *)a0)[0x74] = 0;
  v1 = a1[1];
  if (v1 != 1) { // branch-flip
    if (v1 != 2) { // branch-flip
      if (v1 != 3) {
        if (v1 != 4) {
          if (v1 == 5)
            ((unsigned int *)a0)[0x6f] = 1;
          goto label_147064;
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
label_147064:
  v3 = a1[2];
  if (8 <= v3)
    v3 = 8;
  ((uint4 *)a0)[0x75] = v3;
  ((unsigned int *)a0)[0x76] = 8;
  ((uint4 *)a0)[0x77] = (uint4)a1[3];
  ((uint4 *)a0)[0x78] = (uint4)a1[3];
  _ZN8CCanDffg8Temp2StrEi(a0,1);
  _ZN8CCanDffg8Temp2StrEi(a0,0);
  v3 = (5 <= ((int4 *)a0)[0x3bf]) ? 5 : 4; // branch-flip
  ((uint4 *)a0)[0x6b] = (a1[4] & 0xf) >> 3;
  v4 = 0;
  v5 = 0;
  memcpy(&v4,a1,v3);
  if (memcmp((void *)((int4)a0 + 0xf99),&v4,v3)) { // branch-flip
    memcpy((void *)((int4)a0 + 0xf99),&v4,v3);
    if (v6 == *v2) {
      _ZN4CCan8HandleACEv(a0); // tail-call
      return;
    }
  }
  else if (v6 == *v2)
    return;
  __stack_chk_fail(); // no-return
}


// Function: CCanDffg::DealVer @ 0x1470fc
void CCanDffg::DealVer(void *a0,int4 a1)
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


// Function: CCanDffg::SendVol @ 0x14714c
void CCanDffg::SendVol(int4 *a0,unsigned int a1) // return-dupe
{
  int4 v1; // r0
  unsigned long long v2;
  
  v2 = _Z12GetTickCountv(a0,a1);
  if ((uint4)v2 <= dat_25bc68 + 1000)
    return;
  dat_25bc68 = (unsigned short)v2;
  v1 = _Z13Gan_IsVolMutev((int4)((uint8)v2 >> 0x20));
  if (!v1) {
    (**(code **)(*a0 + 0x30))(a0,0x99);
    return;
  }
  (**(code **)(*a0 + 0x30))(a0,0x99,1);
  return;
}


// Function: CCanDffg::SendTime @ 0x147184
void CCanDffg::SendTime(int4 *a0,unsigned int a1)
{
  int4 *v1;
  char v10; // stack - 0x1f
  char v11; // stack - 0x1e
  char v12; // stack - 0x1d
  char v13; // stack - 0x1c
  char v14; // stack - 0x1b
  int4 v15; // stack - 0x14
  uint4 v2; // r0
  int2 v3; // stack - 0x30
  char v4; // stack - 0x20
  char v5; // stack - 0x2e
  char v6; // stack - 0x2a
  char v7; // stack - 0x28
  char v8; // stack - 0x26
  char v9; // stack - 0x24
  
  v1 = dat_252818;
  v15 = *dat_252818;
  v2 = _Z12GetTickCountv(a0,a1);
  if (dat_25bc6c + 500 < v2) {
    dat_25bc6c = v2;
    _Z12GetLocalTimeP11_SYSTEMTIME(&v3);
    memset(&v4,0,10);
    v4 = v9 << 2;
    v10 = v8 << 2;
    v11 = v7 << 3;
    v12 = v6 << 3;
    v13 = v5 << 4;
    if ((uint2)(v3 - 2000U) <= 99)
      v14 = ((char)v3 + '0') * '\x04';
    (**(code **)(*a0 + 0x2c))(a0,0xb2,&v4,6);
  }
  if (v15 != *v1)
    __stack_chk_fail(); // no-return
  return;
}


// Function: CCanDffg::SendCarType @ 0x147228
void CCanDffg::SendCarType(int4 *a0,uint4 a1,unsigned int a2)
{
  char v1; // r0
  uint4 v2; // r0
  char v3; // r3
  uint4 v4; // stack - 0x14
  int4 *v5;
  unsigned int v6; // stack - 0x10
  
  v5 = a0;
  v4 = a1;
  v6 = a2;
  v2 = _Z12GetTickCountv(a0,a1);
  if (v2 < dat_25bc70 + 1000)
    return;
  v4 &= 0xffff0000;
  dat_25bc70 = v2;
  if (_ZNK4CCan13GetCanSubTypeEv(a0) != 8) { // branch-flip
    if (_ZNK4CCan13GetCanSubTypeEv(a0) != 9) { // branch-flip
      if (_ZNK4CCan13GetCanSubTypeEv(a0) != 10) {
        if ((uint4)_ZNK4CCan13GetCanSubTypeEv(a0) < 4)
          return;
        v4 = CONCAT31(v4._1_3_,0xa0);
        v1 = _ZNK4CCan13GetCanSubTypeEv(a0);
        v4._0_2_ = CONCAT11(v1 + '\xfc',(char)v4);
        (**(code **)(*a0 + 0x2c))(a0,0xee,&v4,2,v5); // return-dupe
        return;
      }
      v4 = CONCAT31(v4._1_3_,0xa1);
      v3 = 3;
    }
    else {
      v4 = CONCAT31(v4._1_3_,0xa1);
      v3 = 2;
    }
  }
  else {
    v4 = CONCAT31(v4._1_3_,0xa1);
    v3 = 1;
  }
  v4._0_2_ = CONCAT11(v3,(char)v4);
  (**(code **)(*a0 + 0x2c))(a0,0xee,&v4,2,v5);
  return;
}


// Function: CCanDffg::SendSourceInfo @ 0x1472b8
unsigned int CCanDffg::SendSourceInfo(unsigned int a0)
{
  _ZN8CCanDffg7SendVolEv(a0);
  _ZN8CCanDffg8SendTimeEv(a0);
  _ZN8CCanDffg11SendCarTypeEv(a0);
  return 0;
}


// Function: CCanDffg::DealSWKey @ 0x1472e4
void CCanDffg::DealSWKey(void *a0,uint4 a1,int4 a2) // return-dupe x6, ternary
{
  unsigned int v1;
  int4 v2; // r3
  
  switch(a1) {
    case 0xf1:
      v1 = 0x10002;
      break;
    case 0xf2:
      v1 = 0x10001;
      break;
    case 0xf3:
      v1 = 0x1005a;
      break;
    case 0xf4:
      if (!a2) {
        _ZN4CCan10DealVolKeyEiiii(a0,1,2,a1,a2 == 2); // return-dupe
        return;
      }
      v1 = 0x10059;
      _ZN4CCan15HandleKeyDirectEi(a0,v1,a2,a1 - 0xf1,a0,a1); // crossjump-dupe
    default:
      goto label_147318;
    
  }
  if (!a2) {
    _ZN4CCan10DealVolKeyEiiii(a0,1,2,a1,a2 == 2);
    return;
  }
  _ZN4CCan15HandleKeyDirectEi(a0,v1,a2,a1 - 0xf1,a0,a1);
label_147318:
  if (a2 != 1) {
    _ZN4CCan10DealVolKeyEiiii(a0,1,2,a1,a2 == 2);
    return;
  }
  if (a1 != 0x88) { // branch-flip
    if (0x89 <= a1) { // branch-flip
      if (a1 != 0x91) {
        if (0x92 <= a1) { // branch-flip
          if (a1 == 0x95) {
            v1 = 0x10059;
            _ZN4CCan15HandleKeyDirectEi(a0,v1); // return-dupe, tail-call
            return;
          }
          if (a1 <= 0x95) {
            if (a1 != 0x93) { // branch-flip
              v1 = (0x94 <= a1) ? 0x1005a : 0x1003e; // branch-flip
            }
            else {
              v1 = 0x1003f;
            }
            _ZN4CCan15HandleKeyDirectEi(a0,v1);
            return;
          }
          if (a1 == 0x97) {
            v1 = 0x10000; // return-dupe
            _ZN4CCan15HandleKeyDirectEi(a0,v1);
            return;
          }
          if (0x97 <= a1) {
            if (a1 != 0x98) {
              if (a1 != 0x99)
                return;
              v1 = 0x1002c;
              _ZN4CCan15HandleKeyDirectEi(a0,v1);
              return;
            }
            v1 = 0x10039; // return-dupe
            _ZN4CCan15HandleKeyDirectEi(a0,v1);
            return;
          }
        }
        else if (a1 != 0x8c) {
          if (0x8c < a1) {
            if (a1 == 0x8e) {
              if (_Z13Can_IsCamModev()) { // branch-flip
                v2 = ((int4 *)a0)[0x3c8];
                v1 = 6;
                if (((v2 != 5) && (v1 = 7, v2 != 6)) && (v1 = 8, v2 != 7))
                  v1 = 5;
              }
              else {
                v1 = 1;
              }
              _ZN8CCanDffg6AvmCmdEh(a0,v1); // tail-call
              return;
            }
            if (0x8e <= a1) { // branch-flip
              if (a1 != 0x8f) { // branch-flip
                if (a1 != 0x90)
                  return;
                v1 = 0x10055;
              }
              else {
                v1 = 0x1002d;
              }
            }
            else {
              v1 = 0x1001c;
            }
            _ZN4CCan15HandleKeyDirectEi(a0,v1);
            return;
          }
          if (a1 == 0x8a) {
            v1 = 0x10018;
            _ZN4CCan15HandleKeyDirectEi(a0,v1);
            return;
          }
          if (a1 <= 0x8a) {
            v1 = 0x10020;
            _ZN4CCan15HandleKeyDirectEi(a0,v1);
            return;
          }
          v1 = 0x10003; // return-dupe
          _ZN4CCan15HandleKeyDirectEi(a0,v1);
          return;
        }
        v1 = 0x10035;
        _ZN4CCan15HandleKeyDirectEi(a0,v1);
        return;
      }
    }
    else {
      if (a1 == 0xc) {
        v1 = 0x10044; // return-dupe
        _ZN4CCan15HandleKeyDirectEi(a0,v1);
        return;
      }
      if (a1 <= 0xc) {
        if (a1 == 4) {
          v1 = 0x10004; // return-dupe
          _ZN4CCan15HandleKeyDirectEi(a0,v1);
          return;
        }
        if (a1 <= 4) {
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
          v1 = 0x10003;
          _ZN4CCan15HandleKeyDirectEi(a0,v1);
          return;
        }
        if (a1 == 6) {
          v1 = 0x10000;
          _ZN4CCan15HandleKeyDirectEi(a0,v1);
          return;
        }
        if (6 <= a1) {
          if (a1 == 7) {
            v1 = 0x10005;
            _ZN4CCan15HandleKeyDirectEi(a0,v1);
            return;
          }
          if (a1 != 0xb)
            return;
          v1 = 0x10043; // return-dupe
          _ZN4CCan15HandleKeyDirectEi(a0,v1);
          return;
        }
        if (_ZNK4CCan13GetCanSubTypeEv(a0) != 3) { // branch-flip
          if (_ZNK4CCan13GetCanSubTypeEv(a0) == 1) {
            _ZN4CCan9GetBtInfoEv(a0);
            if (3 <= ((uint1 *)a0)[0xbd0]) {
              v1 = 0x10004;
              _ZN4CCan15HandleKeyDirectEi(a0,v1);
              return;
            }
            v1 = 0x10054; // return-dupe
            _ZN4CCan15HandleKeyDirectEi(a0,v1);
            return;
          }
        }
        else {
          _ZN4CCan9GetBtInfoEv(a0);
          if (((uint1 *)a0)[0xbd0] < 3) {
            v1 = 0x10054;
            _ZN4CCan15HandleKeyDirectEi(a0,v1);
            return;
          }
        }
        v1 = 0x10003;
        _ZN4CCan15HandleKeyDirectEi(a0,v1);
        return;
      }
      if (a1 == 0x83) {
        v1 = 0x10057;
        _ZN4CCan15HandleKeyDirectEi(a0,v1);
        return;
      }
      if (0x83 < a1) {
        if (a1 != 0x85) {
          if (0x85 <= a1) {
            if (a1 != 0x86) { // branch-flip
              if (a1 != 0x87)
                return;
              v1 = 0x10012;
            }
            else {
              v1 = 0x1001f;
            }
            _ZN4CCan15HandleKeyDirectEi(a0,v1);
            return;
          }
          v1 = 0x10039;
          _ZN4CCan15HandleKeyDirectEi(a0,v1);
          return;
        }
        v1 = 0x10043;
        _ZN4CCan15HandleKeyDirectEi(a0,v1);
        return;
      }
      if (a1 != 0x81) {
        if (0x82 <= a1) // branch-flip
          v1 = 0x10023;
        else {
          if (a1 != 0x32)
            return;
          v1 = 0x1001b;
        }
        _ZN4CCan15HandleKeyDirectEi(a0,v1);
        return;
      }
    }
    v1 = 0x10047;
  }
  else {
    v1 = 0x10044;
  }
  _ZN4CCan15HandleKeyDirectEi(a0,v1);
  return;
}


// Function: CCanDffg::HandleCanCmd @ 0x147568
unsigned int CCanDffg::HandleCanCmd(void *a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x9
{
  uint1 v1;
  int4 v2; // r1
  unsigned int v3; // r2
  
  v2 = (int4)a1 + 3;
  ((uint4 *)a0)[0x3bf] = (uint4)((uint1 *)a1)[2];
  v1 = ((uint1 *)a1)[1];
  if (v1 == 0x27) {
    _ZN8CCanDffg11DealCarInfoEPh(a0,v2,a1,0x27,a3);
    return 0;
  }
  if (v1 <= 0x27) {
    if (v1 != 0x24) { // branch-flip
      if (v1 <= 0x24) {
        if (v1 == 0x21) {
          _ZN8CCanDffg9DealSWKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
          return 0;
        }
        if (v1 != 0x23)
          return 0;
        _ZN8CCanDffg6DealACEPh(a0,v2);
        return 0;
      }
      if (v1 != 0x25) {
        if (v1 != 0x26)
          return 0;
        _ZN8CCanDffg13DealForeRadarEPh(a0,v2,0x26);
        return 0;
      }
      v3 = 1;
    }
    else {
      v3 = 0;
    }
    _ZN8CCanDffg9DealRadarEPhh(a0,v2,v3);
    return 0;
  }
  if (v1 == 0x30) {
    _ZN8CCanDffg7DealEPSEPh();
    return 0;
  }
  if (0x30 < v1) {
    if (v1 == 0x37) {
      _ZN8CCanDffg11DealAvmInfoEPh(a0,v2);
      return 0;
    }
    if (v1 != 0x7f) {
      if (v1 != 0x36)
        return 0;
      _ZN8CCanDffg11DealOutTempEPh(a0,v2);
      return 0;
    }
    _ZN8CCanDffg7DealVerEPh(a0,v2,0x7f);
    return 0;
  }
  if (v1 == 0x28) {
    _ZN8CCanDffg12DealBaseInfoEPh(a0,v2);
    return 0;
  }
  if (v1 != 0x29)
    return 0;
  _ZN8CCanDffg10DealCarSetEPh(a0,v2);
  return 0;
}

