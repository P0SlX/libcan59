// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanAccordLowXbs::CarSet @ 0x155eaa
void CCanAccordLowXbs::CarSet(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0x82,&v1,2,a0);
  return;
}


// Function: CCanAccordLowXbs::CarRvsSet @ 0x155ec2
void CCanAccordLowXbs::CarRvsSet(int4 *a0,unsigned int a1)
{
  unsigned int v1; // stack - 0xc
  
  v1 = a1;
  (**(code **)(*a0 + 0x2c))(a0,0x84,&v1,1,a0);
  return;
}


// Function: CCanAccordLowXbs::QueryData @ 0x155e48
void CCanAccordLowXbs::QueryData(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0x83,&v1,2,a0);
  return;
}


// Function: CCanAccordLowXbs::CarBlkSet @ 0x155ed6
void CCanAccordLowXbs::CarBlkSet(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0x85,&v1,2,a0);
  return;
}


// Function: CCanAccordLowXbs::CCanAccordLowXbs @ 0x1561d4
unsigned int * CCanAccordLowXbs::CCanAccordLowXbs(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x24ac00;
  memset(&a0[0x3e0],0,0x10);
  memset(&a0[0x3c6],0,0x38);
  memset(&a0[0x3d4],0,0x30);
  memset(&a0[0x3e4],0,0x7c);
  memset(&a0[0x428],0,8);
  memset(&a0[0x10e],0,8);
  memset(&a0[0x403],0,0x7c);
  memset(&a0[0x422],0,0x18);
  _ZN16CCanAccordLowXbs10SetAdtDataEv(a0);
  a0[0x10b] = 1;
  a0[0x109] = 1;
  _ZN4CCan10SetCanTypeEj(a0,100);
  a0[0x42a] = 0;
  *(char *)&a0[0x42b] = 0;
  return a0;
}


// Function: CCanAccordLowXbs::Stop @ 0x155950
unsigned int CCanAccordLowXbs::Stop(void)
{
  _ZN4CCan10DisconnectEv();
  return 0;
}


// Function: CCanAccordLowXbs::~CCanAccordLowXbs @ 0x15595c
unsigned int * CCanAccordLowXbs::~CCanAccordLowXbs(unsigned int *a0)
{
  *a0 = 0x24ac00;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanAccordLowXbs::~CCanAccordLowXbs @ 0x155978
unsigned int CCanAccordLowXbs::~CCanAccordLowXbs(unsigned int a0)
{
  _ZN16CCanAccordLowXbsD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanAccordLowXbs::SendTime @ 0x15598c
void CCanAccordLowXbs::SendTime(int4 *a0,unsigned int a1)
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
  if (a0[0x42a] + 1000U < v2) {
    a0[0x42a] = v2;
    _Z12GetLocalTimeP11_SYSTEMTIME(v3);
    if (2000 <= v3[0]) // branch-flip
      v4[0] = (char)v3[0] + '0';
    else {
      v4[0] = '\0';
    }
    v5 = 0;
    (**(code **)(*a0 + 0x2c))(a0,0x87,v4,6);
  }
  if (v6 != *v1)
    __stack_chk_fail(); // no-return
  return;
}


// Function: CCanAccordLowXbs::DealSWKey @ 0x155a14
void CCanAccordLowXbs::DealSWKey(unsigned int a0,int4 a1,int4 a2)
{
  unsigned int v1; // r1
  
  if (a2 != 1) { // branch-flip
    if (!a2) {
      dat_25bcb4 = 0;
      return;
    }
    if (a1 != 1) { // branch-flip
      if (a1 != 2) {
        dat_25bcb4 = 0;
        return;
      }
      dat_25bcb4 += 1;
      if (dat_25bcb4 <= 5)
        return;
      if ((int4)(dat_25bcb4 * -0x80000000) <= -1)
        return;
      v1 = 0x10002;
    }
    else {
      dat_25bcb4 += 1;
      if (dat_25bcb4 < 6)
        return;
      if ((int4)(dat_25bcb4 * -0x80000000) <= -1)
        return;
      v1 = 0x10001;
    }
  }
  else {
    dat_25bcb4 = 0;
    dat_25bcb4 = _Z12GetTickCountv();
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
      default:
        return;
      case 7:
        v1 = 0x10005;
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
        v1 = 0x1001b;
        break;
      case 0xd:
        v1 = 0x10023;
        break;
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


// Function: CCanAccordLowXbs::Temp2Str @ 0x155b24
void CCanAccordLowXbs::Temp2Str(void *a0,int4 a1,int4 a2)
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


// Function: CCanAccordLowXbs::DealAC @ 0x155b94
void CCanAccordLowXbs::DealAC(void *a0,uint1 *a1)
{
  uint1 v1;
  uint1 *v2; // r6
  
  v2 = &((uint1 *)a0)[0x10a0];
  *v2 = *v2 & 0x7f | *a1 & 0x80;
  ((uint1 *)a0)[0x10a1] = ((uint1 *)a0)[0x10a1] & 0xef | a1[1] & 0x10;
  if ((memcmp(v2,a1,5)) && (a1[1] & 0x10)) {
    memcpy(v2,a1,5);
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
    _ZN16CCanAccordLowXbs8Temp2StrEihh(a0,1,v1 & 1,1);
    _ZN16CCanAccordLowXbs8Temp2StrEihh(a0,0,v1 & 1,1);
    _ZN4CCan8HandleACEv(a0); // tail-call
    return;
  }
  return;
}


// Function: CCanAccordLowXbs::DealBaseInfo @ 0x155c98
void CCanAccordLowXbs::DealBaseInfo(void *a0,uint1 *a1,unsigned int a2,unsigned int a3)
{
  uint1 v1; // r2
  
  ((char *)a0)[0x438] = 1;
  ((char *)a0)[0x439] = 1;
  ((uint1 *)a0)[0x43b] = *a1 >> 7;
  ((uint1 *)a0)[0x43a] = (uint1)(((uint4)*a1 << 0x19) >> 0x1f);
  ((uint1 *)a0)[0x43d] = (uint1)(((uint4)*a1 << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0x43c] = (uint1)(((uint4)*a1 << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0x43e] = (uint1)(((uint4)*a1 << 0x1c) >> 0x1f);
  ((uint1 *)a0)[0x43f] = (uint1)(((uint4)*a1 << 0x1d) >> 0x1f);
  v1 = *a1 & 0xfc;
  if (((uint1 *)a0)[0x10ac] != v1) {
    ((uint1 *)a0)[0x10ac] = v1;
    _ZN4CCan7GotoWinEi(a0,0x80,v1,(int4)a0 + 0x1080,a3);
  }
  ((unsigned int *)a0)[0x3e0] = 1;
  ((unsigned int *)a0)[0x3e1] = 1;
  ((uint4 *)a0)[0x3e2] = (uint4)(a1[1] >> 4);
  ((uint4 *)a0)[0x3e3] = a1[1] & 0xf;
  return;
}


// Function: CCanAccordLowXbs::DealCarSet @ 0x155d1e
void CCanAccordLowXbs::DealCarSet(void *a0,uint1 *a1)
{
  memset((void *)((int4)a0 + 0xf90),0,0x7c);
  ((unsigned int *)a0)[0x3e4] = 1;
  ((unsigned int *)a0)[0x3e5] = 1;
  ((uint4 *)a0)[0x3e6] = (uint4)(*a1 >> 6);
  ((uint4 *)a0)[999] = (*a1 & 0x3f) >> 4;
  ((uint4 *)a0)[1000] = *a1 & 0xf;
  ((uint4 *)a0)[0x3e9] = (uint4)(a1[1] >> 7);
  ((uint4 *)a0)[0x3ea] = (a1[1] & 0x7f) >> 4;
  ((uint4 *)a0)[0x3eb] = (a1[1] & 0xf) >> 2;
  ((uint4 *)a0)[0x3ec] = a1[1] & 3;
  ((uint4 *)a0)[0x3ed] = (uint4)(a1[2] >> 7);
  ((uint4 *)a0)[0x3ee] = (a1[2] & 0x7f) >> 6;
  ((uint4 *)a0)[0x3ef] = (a1[2] & 0x3f) >> 4;
  ((uint4 *)a0)[0x3f0] = (a1[2] & 0xf) >> 2;
  ((uint4 *)a0)[0x3f1] = a1[2] & 3;
  ((uint4 *)a0)[0x3f2] = (uint4)(a1[3] >> 7);
  ((uint4 *)a0)[0x3f6] = (a1[3] & 0x7f) >> 6;
  ((uint4 *)a0)[0x3f7] = (a1[3] & 0x3f) >> 5;
  ((uint4 *)a0)[0x3f8] = (a1[3] & 0x1f) >> 4;
  ((uint4 *)a0)[0x3f9] = (a1[3] & 0xf) >> 3;
  ((uint4 *)a0)[0x3fa] = (a1[3] & 7) >> 2;
  ((uint4 *)a0)[0x3fb] = a1[3] & 3;
  ((uint4 *)a0)[0x3fc] = (uint4)(a1[4] >> 7);
  ((uint4 *)a0)[0x3fd] = (a1[4] & 0x7f) >> 6;
  ((uint4 *)a0)[0x3fe] = (a1[4] & 0x3f) >> 4;
  ((uint4 *)a0)[0x3ff] = (a1[4] & 0xf) >> 3;
  ((uint4 *)a0)[0x400] = (a1[4] & 7) >> 2;
  ((uint4 *)a0)[0x401] = (a1[4] & 3) >> 1;
  return;
}


// Function: CCanAccordLowXbs::DealMfdLightInfo @ 0x155e2c
void CCanAccordLowXbs::DealMfdLightInfo(int4 a0,uint1 *a1)
{
  *(unsigned int *)(a0 + 0x1088) = 1;
  *(unsigned int *)(a0 + 0x108c) = 1;
  *(uint4 *)(a0 + 0x1090) = (uint4)*a1;
  *(uint4 *)(a0 + 0x1094) = (uint4)a1[1];
  *(uint4 *)(a0 + 0x1098) = (uint4)a1[2];
  *(uint4 *)(a0 + 0x109c) = (uint4)a1[3];
  return;
}


// Function: CCanAccordLowXbs::Start @ 0x155e60
unsigned int CCanAccordLowXbs::Start(int4 *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCan10DisconnectEv(a0,a1,a2);
  _Z5Sleepi(10);
  (**(code **)(*a0 + 0x18))(a0);
  _Z5Sleepi(10);
  _ZN16CCanAccordLowXbs9QueryDataEhh(a0,5,1);
  _Z5Sleepi(10);
  _ZN16CCanAccordLowXbs9QueryDataEhh(a0,5,2);
  _Z5Sleepi(10);
  _ZN16CCanAccordLowXbs9QueryDataEhh(a0,4,0);
  return 0;
}


// Function: CCanAccordLowXbs::CalcYhlc @ 0x155ef0
unsigned int CCanAccordLowXbs::CalcYhlc(unsigned int a0,uint4 a1)
{
  if (a1 <= 0xb)
    return *(unsigned int *)(a1 * 4 + 0x242564);
  return 100;
}


// Function: CCanAccordLowXbs::DealTripInfo @ 0x155f08
void CCanAccordLowXbs::DealTripInfo(void *a0,char *a1) // return-dupe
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
    ((unsigned int *)a0)[0x3ce] = _ZN16CCanAccordLowXbs8CalcYhlcEj(a0,(uint1)v1);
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
  ((unsigned int *)a0)[0x3dc] = _ZN16CCanAccordLowXbs8CalcYhlcEj(a0,(uint1)v1);
  ((uint4 *)a0)[0x3de] = ((uint1)a1[0x10] & 0x7f) >> 6;
  ((uint4 *)a0)[0x3dd] = ((uint1)a1[0x10] & 0x3f) >> 4;
  ((uint4 *)a0)[0x3df] = (uint4)((uint1)a1[0x10] >> 7);
  return;
}


// Function: CCanAccordLowXbs::CalcRadar @ 0x156050
char CCanAccordLowXbs::CalcRadar(unsigned int a0,int4 a1)
{
  uint4 v1; // r2
  
  v1 = a1 - 1U & 0xff;
  if (v1 <= 3)
    return *(char *)(v1 + 0x242594);
  return 0;
}


// Function: CCanAccordLowXbs::DealRadar @ 0x15606c
void CCanAccordLowXbs::DealRadar(void *a0,void *a1,int4 a2)
{
  char v1;
  unsigned int v2; // r0
  unsigned long long v3;
  
  if (a2) { // branch-flip
    memset((void *)((int4)a0 + 0x2dc),0,0x1c);
    ((unsigned int *)a0)[0xb7] = 1;
    ((unsigned int *)a0)[0xb8] = 1;
    v1 = ((char *)a1)[1];
    ((unsigned int *)a0)[0xb9] = _ZN16CCanAccordLowXbs9CalcRadarEh(a0,(uint1)v1);
    v2 = _ZN16CCanAccordLowXbs9CalcRadarEh(a0,(uint1)((char *)a1)[2]);
    ((unsigned int *)a0)[0xba] = v2;
    ((unsigned int *)a0)[0xbb] = v2;
    v3 = _ZN16CCanAccordLowXbs9CalcRadarEh(a0,(uint1)((char *)a1)[3]);
    ((unsigned int *)a0)[0xbc] = (int4)v3;
    ((unsigned int *)a0)[0xbd] = _Z12GetTickCountv((int4)v3,(int4)((uint8)v3 >> 0x20));
  }
  else {
    memset((void *)((int4)a0 + 0x2f8),0,0x1c);
    ((unsigned int *)a0)[0xbe] = 1;
    ((unsigned int *)a0)[0xbf] = 1;
    v1 = ((char *)a1)[1];
    ((unsigned int *)a0)[0xc0] = _ZN16CCanAccordLowXbs9CalcRadarEh(a0,(uint1)v1);
    v2 = _ZN16CCanAccordLowXbs9CalcRadarEh(a0,(uint1)((char *)a1)[2]);
    ((unsigned int *)a0)[0xc1] = v2;
    ((unsigned int *)a0)[0xc2] = v2;
    v3 = _ZN16CCanAccordLowXbs9CalcRadarEh(a0,(uint1)((char *)a1)[3]);
    ((unsigned int *)a0)[0xc3] = (int4)v3;
    ((unsigned int *)a0)[0xc4] = _Z12GetTickCountv((int4)v3,(int4)((uint8)v3 >> 0x20));
  }
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanAccordLowXbs::SendSrcInfo @ 0x15610e
void CCanAccordLowXbs::SendSrcInfo(int4 *a0,unsigned int a1,unsigned int a2)
{
  int4 v1; // r0
  int4 *v2; // stack - 0x18
  unsigned int v3; // stack - 0x14
  unsigned int v4; // stack - 0x10
  
  v2 = a0;
  v3 = a1;
  v4 = a2;
  memset(&v2,0,7);
  v1 = _Z13Can_GetUIModev();
  if (v1 == 3) {
    v2._0_1_ = 4;
    goto label_156150;
  }
  if (4 <= v1) { // branch-flip
    v2._0_1_ = 6;
    if (v1 == 5) goto label_156150;
    if (v1 == 0x11) {
      v2._0_1_ = 0;
      goto label_156150;
    }
  }
  else if ((v1 == 1) || (v1 == 2)) {
    v2._0_1_ = (char)v1;
    goto label_156150;
  }
  v2._0_1_ = 3;
label_156150:
  _ZN4CCan9GetBtInfoEv(a0);
  if (2 <= *(uint1 *)&a0[0x2f4]) {
    memset(&v2,0,7);
    v2._0_1_ = 5;
  }
  (**(code **)(*a0 + 0x2c))(a0,0x86,&v2,1);
  return;
}


// Function: CCanAccordLowXbs::SendHostInfo @ 0x15617e
void CCanAccordLowXbs::SendHostInfo(void)
{
  _ZN16CCanAccordLowXbs11SendSrcInfoEv(); // tail-call
  return;
}


// Function: CCanAccordLowXbs::DealEPS @ 0x156278
void CCanAccordLowXbs::DealEPS(void *a0,void *a1) // return-dupe
{
  int2 v1;
  unsigned short v2; // r3
  
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(a0,a1);
  memcpy((void *)((int4)a0 + 0x442),a1,2);
  v1 = -((int2 *)a0)[0x221];
  ((int2 *)a0)[0x221] = v1;
  if (0x1201 <= v1) // branch-flip
    v2 = 0x1200;
  else {
    if (-0x1200 <= v1) goto label_1562c2;
    v2 = 0xee00;
  }
  ((unsigned short *)a0)[0x221] = v2;
label_1562c2:
  v1 = __aeabi_idiv(((int2 *)a0)[0x221] * 0x438,0x1200);
  ((int2 *)a0)[0x221] = v1;
  if (v1 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v1;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanAccordLowXbs::HandleCanCmd @ 0x1562f0
unsigned int CCanAccordLowXbs::HandleCanCmd(unsigned int a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x9
{
  int4 v1; // r1
  unsigned int v2; // r2
  
  v1 = (int4)a1 + 3;
  switch(((uint1 *)a1)[1]) {
    case 1:
      _ZN16CCanAccordLowXbs9DealSWKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
      return 0;
    case 2:
      _ZN16CCanAccordLowXbs6DealACEPh(a0,v1);
      return 0;
    case 3:
      _ZN16CCanAccordLowXbs12DealBaseInfoEPh(a0,v1,a1);
      return 0;
    case 4:
      _ZN16CCanAccordLowXbs10DealCarSetEPh(a0,v1,a1);
      return 0;
    case 5:
      _ZN16CCanAccordLowXbs12DealTripInfoEPh(a0,v1);
      return 0;
    case 6:
      _ZN16CCanAccordLowXbs7DealEPSEPh();
      return 0;
    default:
      return 0;
    case 9:
      v2 = 0;
      break;
    case 0xb:
      _ZN16CCanAccordLowXbs16DealMfdLightInfoEPh(a0,v1,(uint4)((uint1 *)a1)[1] - 1,a1,a3);
      return 0;
    case 0xc:
      v2 = 1;
    
  }
  _ZN16CCanAccordLowXbs9DealRadarEPhh(a0,v1,v2);
  return 0;
}


// Function: CCanAccordLowXbs::QueryEPS @ 0x15634a
void CCanAccordLowXbs::QueryEPS(int4 *a0,unsigned int a1,unsigned int a2)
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
    v4 = CONCAT22(v4._2_2_,6);
    a0[0x113] = v1;
    (**(code **)(*a0 + 0x2c))(a0,0x83,&v4,2,v6);
  }
  return;
}


// Function: CCanAccordLowXbs::SendSourceInfo @ 0x156396
unsigned int CCanAccordLowXbs::SendSourceInfo(unsigned int a0)
{
  _ZN16CCanAccordLowXbs12SendHostInfoEv();
  _ZN16CCanAccordLowXbs8QueryEPSEv(a0);
  _ZN16CCanAccordLowXbs8SendTimeEv(a0);
  return 0;
}


// Function: CCanAccordLowXbs::SetAdtData @ 0x156182
void CCanAccordLowXbs::SetAdtData(int4 a0)
{
  *(unsigned int *)(a0 + 0x1014) = 1;
  *(unsigned int *)(a0 + 0x1018) = 1;
  *(unsigned int *)(a0 + 0x101c) = 1;
  *(unsigned int *)(a0 + 0x100c) = 1;
  *(unsigned int *)(a0 + 0x1010) = 1;
  *(unsigned int *)(a0 + 0x1020) = 1;
  *(unsigned int *)(a0 + 0x1024) = 1;
  *(unsigned int *)(a0 + 0x1028) = 1;
  *(unsigned int *)(a0 + 0x102c) = 1;
  *(unsigned int *)(a0 + 0x1030) = 1;
  *(unsigned int *)(a0 + 0x1034) = 0;
  *(unsigned int *)(a0 + 0x1038) = 1;
  *(unsigned int *)(a0 + 0x103c) = 0;
  *(unsigned int *)(a0 + 0x1040) = 0;
  *(unsigned int *)(a0 + 0x1044) = 0;
  *(unsigned int *)(a0 + 0x1054) = 0;
  *(unsigned int *)(a0 + 0x1058) = 1;
  *(unsigned int *)(a0 + 0x105c) = 0;
  *(unsigned int *)(a0 + 0x1060) = 1;
  *(unsigned int *)(a0 + 0x1064) = 1;
  *(unsigned int *)(a0 + 0x1068) = 1;
  *(unsigned int *)(a0 + 0x106c) = 1;
  *(unsigned int *)(a0 + 0x1070) = 1;
  *(unsigned int *)(a0 + 0x1074) = 1;
  *(unsigned int *)(a0 + 0x1078) = 1;
  *(unsigned int *)(a0 + 0x107c) = 0;
  *(unsigned int *)(a0 + 0x1080) = 0;
  return;
}

