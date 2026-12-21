// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanRwRx5::CarSet @ 0x14eefa
void CCanRwRx5::CarSet(int4 *a0,char a1,char a2,char a3,char a4)
{
  char v1 [3]; // stack - 0xc
  char v2; // stack - 0x9
  
  v1[1] = a2;
  v1[0] = a1;
  v1[2] = a3;
  v2 = a4;
  (**(code **)(*a0 + 0x2c))(a0,0x6f,v1,4,a0);
  return;
}


// Function: CCanRwRx5::CarLangSet @ 0x14ef1e
void CCanRwRx5::CarLangSet(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0x9a,&v1,2,a0);
  return;
}


// Function: CCanRwRx5::Query @ 0x14ef36
void CCanRwRx5::Query(int4 *a0,unsigned int a1,char a2,char a3)
{
  unsigned int v1; // stack - 0xc
  char v3; // stack - 0xa
  
  v3._1_1_ = (char)((uint4)a1 >> 0x18);
  v1 = CONCAT11(a2,(char)a1);
  v1 = CONCAT22(CONCAT11(v3._1_1_,a3),v1);
  (**(code **)(*a0 + 0x2c))(a0,0x6a,&v1,3,a0);
  return;
}


// Function: CCanRwRx5::CCanRwRx5 @ 0x14ea0c
unsigned int * CCanRwRx5::CCanRwRx5(unsigned int *a0)
{
  _ZN12CCanType5AA5C2Ev(a0);
  *a0 = 0x24a600;
  _ZN4CCan10SetCanTypeEj(a0,0x54);
  ((char *)a0)[0xf8d] = 0;
  memset(&a0[0x61],0,0x158);
  a0[0x109] = 1;
  a0[0x10b] = 1;
  a0[0x3e4] = 0;
  memset(&a0[0x3c8],0,0x14);
  memset(&a0[0x3cd],0,0x28);
  memset(&a0[0x3d7],0,0x24);
  return a0;
}


// Function: CCanRwRx5::Start @ 0x14e9d4
unsigned int CCanRwRx5::Start(void)
{
  return 0;
}


// Function: CCanRwRx5::Stop @ 0x14e9d8
unsigned int CCanRwRx5::Stop(void)
{
  return 0;
}


// Function: CCanRwRx5::~CCanRwRx5 @ 0x14e9dc
unsigned int * CCanRwRx5::~CCanRwRx5(unsigned int *a0)
{
  *a0 = 0x24a600;
  _ZN12CCanType5AA5D2Ev(a0);
  return a0;
}


// Function: CCanRwRx5::~CCanRwRx5 @ 0x14e9f8
unsigned int CCanRwRx5::~CCanRwRx5(unsigned int a0)
{
  _ZN9CCanRwRx5D2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanRwRx5::TimeSet @ 0x14ea78
void CCanRwRx5::TimeSet(int4 *a0,unsigned int a1)
{
  int4 *v1;
  char v10; // stack - 0x18
  char v11; // stack - 0x17
  int4 v12; // stack - 0x14
  char v2 [16];
  char v3 [3]; // stack - 0x20
  unsigned long long v4;
  char v5; // stack - 0x1d
  char v6; // stack - 0x1c
  char v7; // stack - 0x1b
  char v8; // stack - 0x1a
  char v9; // stack - 0x19
  
  v1 = dat_252818;
  v12 = *dat_252818;
  v4 = _Z12GetTickCountv(a0,a1);
  if (a0[0x3e4] + 800U <= (uint4)v4) {
    a0[0x3e4] = _Z12GetTickCountv((uint4)v4,(int4)((uint8)v4 >> 0x20));
    memset(v2,0,0x10);
    _Z12GetLocalTimeP11_SYSTEMTIME(v2);
    v3[0] = 0;
    v5 = 0;
    v6 = 0;
    v8 = 0;
    v9 = 0;
    v10 = 0;
    v11 = 0;
    v7 = 1;
    (**(code **)(*a0 + 0x2c))(a0,0xcb,v3,10);
  }
  if (v12 != *v1)
    __stack_chk_fail(); // no-return
  return;
}


// Function: CCanRwRx5::SendSourceInfo @ 0x14eb08
unsigned int CCanRwRx5::SendSourceInfo(unsigned int a0)
{
  _ZN9CCanRwRx57TimeSetEv(a0);
  return 0;
}


// Function: CCanRwRx5::DealBaseInfo @ 0x14eb14
void CCanRwRx5::DealBaseInfo(void *a0,void *a1) // return-dupe
{
  char v1;
  void *v2;
  void *v3;
  uint4 v4; // r2
  unsigned short v5; // r3
  int2 v6;
  unsigned long long v7;
  
  v4 = (uint4)((uint1 *)a1)[2] - 1 & 0xff;
  v2 = a0;
  v3 = a1;
  if (((v4 <= 10) && (v3 = *(void **)(v4 * 4 + 0x2422a4), v3)) && (((char *)a1)[3] == '\x01')) {
    v7 = _ZN4CCan15HandleKeyDirectEi();
    v3 = (void *)((uint8)v7 >> 0x20);
    v2 = (void *)v7;
  }
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(v2,v3);
  v1 = ((char *)a1)[7];
  ((char *)a0)[0x443] = ((char *)a1)[6];
  ((char *)a0)[0x442] = v1;
  v6 = -((int2 *)a0)[0x221];
  ((int2 *)a0)[0x221] = v6;
  if (0x21d <= v6) // branch-flip
    v5 = 0x21c;
  else {
    if (-0x21c <= v6) goto label_14eb7a;
    v5 = 0xfde4;
  }
  ((unsigned short *)a0)[0x221] = v5;
label_14eb7a:
  v6 = ((int2 *)a0)[0x221] << 1;
  ((int2 *)a0)[0x221] = v6;
  if (v6 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v6;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanRwRx5::DealCarInfo @ 0x14eba0
void CCanRwRx5::DealCarInfo(void *a0,void *a1)
{
  uint1 v1;
  
  ((char *)a0)[0x438] = 1;
  ((char *)a0)[0x439] = 1;
  ((uint1 *)a0)[0x43b] = (uint1)(((uint4)((uint1 *)a1)[2] << 0x19) >> 0x1f);
  ((uint1 *)a0)[0x43a] = ((uint1 *)a1)[2] >> 7;
  ((uint1 *)a0)[0x43d] = (uint1)(((uint4)((uint1 *)a1)[2] << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0x43c] = (uint1)(((uint4)((uint1 *)a1)[2] << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0x43e] = (uint1)(((uint4)((uint1 *)a1)[2] << 0x1c) >> 0x1f);
  v1 = ((uint1 *)a1)[2];
  ((char *)a0)[0x460] = 1;
  ((char *)a0)[0x461] = 1;
  ((uint1 *)a0)[0x43f] = (uint1)(((uint4)v1 << 0x1d) >> 0x1f);
  ((char *)a0)[0x462] = (char)((int4)((uint4)((uint1 *)a1)[2] << 0x1e) >> 0x1f) + '\x01';
  ((char *)a0)[0x463] = (char)((int4)((uint4)((uint1 *)a1)[2] << 0x1f) >> 0x1f) + '\x01';
  if (((char *)a0)[0xf8d] != ((char *)a1)[2]) {
    ((char *)a0)[0xf8d] = ((char *)a1)[2];
    _ZN4CCan7GotoWinEi(a0,0x80); // tail-call
    return;
  }
  return;
}


// Function: CCanRwRx5::DealCarInfo1 @ 0x14ec20
void CCanRwRx5::DealCarInfo1(void *a0,void *a1)
{
  ((unsigned int *)a0)[0x3c8] = 1;
  ((unsigned int *)a0)[0x3c9] = 1;
  ((int4 *)a0)[0x3ca] = (uint4)((uint1 *)a1)[3] + (uint4)((uint1 *)a1)[2] * 0x100;
  ((int4 *)a0)[0x3cb] = (uint4)((uint1 *)a1)[5] + (uint4)((uint1 *)a1)[4] * 0x100;
  ((uint4 *)a0)[0x3cc] = (uint4)((uint1 *)a1)[6];
  return;
}


// Function: CCanRwRx5::DealCarInfo2 @ 0x14ec4a
void CCanRwRx5::DealCarInfo2(void *a0,uint1 *a1)
{
  uint1 v1;
  
  ((unsigned int *)a0)[0x3cd] = 1;
  ((unsigned int *)a0)[0x3ce] = 1;
  ((uint4 *)a0)[0x3cf] = (uint4)(*a1 >> 7);
  ((uint4 *)a0)[0x3d0] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[0x3d1] = (*a1 & 0x3f) >> 5;
  ((uint4 *)a0)[0x3d2] = (*a1 & 0x1f) >> 4;
  ((uint4 *)a0)[0x3d3] = (*a1 & 0xf) >> 3;
  ((uint4 *)a0)[0x3d4] = (*a1 & 7) >> 2;
  ((uint4 *)a0)[0x3d5] = (*a1 & 3) >> 1;
  v1 = *a1;
  ((unsigned int *)a0)[0x3d7] = 1;
  ((unsigned int *)a0)[0x3d8] = 1;
  ((uint4 *)a0)[0x3d6] = v1 & 1;
  ((uint4 *)a0)[0x3d9] = (a1[2] & 0x7f) >> 6;
  ((uint4 *)a0)[0x3da] = (uint4)(a1[2] >> 7);
  ((uint4 *)a0)[0x3db] = (a1[2] & 0x3f) >> 5;
  ((uint4 *)a0)[0x3dc] = (a1[2] & 0x1f) >> 4;
  ((uint4 *)a0)[0x3dd] = (a1[2] & 0xf) >> 3;
  ((uint4 *)a0)[0x3de] = (a1[2] & 7) >> 2;
  ((uint4 *)a0)[0x3df] = (a1[2] & 3) >> 1;
  return;
}


// Function: CCanRwRx5::Temp2Str @ 0x14ecf0
void CCanRwRx5::Temp2Str(void *a0,int4 a1)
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


// Function: CCanRwRx5::DealAC @ 0x14ed44
void CCanRwRx5::DealAC(void *a0,uint1 *a1)
{
  uint1 v1;
  
  memset((void *)((int4)a0 + 0x184),0,0x158);
  ((unsigned int *)a0)[0x61] = 1;
  ((uint4 *)a0)[0x62] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[99] = (a1[1] & 0x7f) >> 6;
  ((uint4 *)a0)[100] = (a1[1] & 0x1f) >> 4;
  ((uint4 *)a0)[0x69] = (a1[2] & 0x3f) >> 5;
  ((uint4 *)a0)[0x6c] = (a1[2] & 0x1f) >> 4;
  ((unsigned int *)a0)[0x74] = 0;
  ((unsigned int *)a0)[0x73] = 0;
  ((unsigned int *)a0)[0x6f] = 0;
  switch(a1[4]) {
    case 3:
      break;
    default:
      goto label_14edc8;
    case 5:
      ((unsigned int *)a0)[0x73] = 1;
      break;
    case 6:
      ((unsigned int *)a0)[0x73] = 1;
      goto label_14edc8;
    case 0xc:
      ((unsigned int *)a0)[0x6f] = 1;
    
  }
  ((unsigned int *)a0)[0x74] = 1;
label_14edc8:
  v1 = a1[5];
  ((uint4 *)a0)[0x75] = v1 & 0xf;
  if (8 <= (v1 & 0xf))
    ((unsigned int *)a0)[0x75] = 7;
  ((unsigned int *)a0)[0x76] = 6;
  ((uint4 *)a0)[0x77] = (uint4)a1[6];
  ((uint4 *)a0)[0x78] = (uint4)a1[6];
  _ZN9CCanRwRx58Temp2StrEi(a0,1);
  _ZN9CCanRwRx58Temp2StrEi(a0,0);
  if ((memcmp((void *)((int4)a0 + 0xf80),a1,0xc)) && (memcpy((void *)((int4)a0 + 0xf80),a1,0xc), ((int4 *)a0)[0x62])) {
    _ZN4CCan8HandleACEv(a0); // tail-call
    return;
  }
  return;
}


// Function: CCanRwRx5::CalcRadar @ 0x14ee2a
char CCanRwRx5::CalcRadar(unsigned int a0,int4 a1,unsigned int a2,unsigned int a3)
{
  uint4 v1; // r3
  
  v1 = a1 - 1U & 0xff;
  if (v1 <= 6)
    return __aeabi_idiv(a1 * 10,7,a2,v1,a3);
  return 0;
}


// Function: CCanRwRx5::DealRadar @ 0x14ee46
void CCanRwRx5::DealRadar(void *a0,char *a1)
{
  char v1;
  
  if (a1[10]) {
    memset((void *)((int4)a0 + 0x2f8),0,0x1c);
    ((unsigned int *)a0)[0xbe] = 1;
    ((unsigned int *)a0)[0xbf] = 1;
    ((unsigned int *)a0)[0xc4] = _Z12GetTickCountv();
    v1 = *a1;
    ((unsigned int *)a0)[0xc0] = _ZN9CCanRwRx59CalcRadarEh(a0,(uint1)v1);
    v1 = a1[1];
    ((unsigned int *)a0)[0xc1] = _ZN9CCanRwRx59CalcRadarEh(a0,(uint1)v1);
    v1 = a1[2];
    ((unsigned int *)a0)[0xc2] = _ZN9CCanRwRx59CalcRadarEh(a0,(uint1)v1);
    v1 = a1[3];
    ((unsigned int *)a0)[0xc3] = _ZN9CCanRwRx59CalcRadarEh(a0,(uint1)v1);
    _ZN4CCan11HandleRadarEi(a0,0); // tail-call
    return;
  }
  return;
}


// Function: CCanRwRx5::HandleCanCmd @ 0x14eeae
unsigned int CCanRwRx5::HandleCanCmd(unsigned int a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x7
{
  uint1 v1;
  int4 v2; // r1
  
  v1 = ((uint1 *)a1)[3];
  v2 = (int4)a1 + 4;
  if (v1 == 0x31) {
    _ZN9CCanRwRx56DealACEPh(a0,v2,a2,0x31,a3);
    return 0;
  }
  if (0x31 < v1) {
    if (v1 == 0x41) {
      _ZN9CCanRwRx59DealRadarEPh();
      return 0;
    }
    if (v1 != 0x66) {
      if (v1 != 0x32)
        return 0;
      _ZN9CCanRwRx512DealCarInfo1EPh(a0,v2);
      return 0;
    }
    _ZN9CCanRwRx512DealCarInfo2EPh(a0,v2);
    return 0;
  }
  if (v1 == 0x11) {
    _ZN9CCanRwRx512DealBaseInfoEPh(a0,v2,0x11);
    return 0;
  }
  if (v1 != 0x12)
    return 0;
  _ZN9CCanRwRx511DealCarInfoEPh(a0,v2);
  return 0;
}

