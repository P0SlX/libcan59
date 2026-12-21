// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanProscheOd::QueryData @ 0x192b7a
void CCanProscheOd::QueryData(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0x90,&v1,2,a0);
  return;
}


// Function: CCanProscheOd::SendCmd @ 0x192a34
void CCanProscheOd::SendCmd(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0xc6,&v1,2,a0);
  return;
}


// Function: CCanProscheOd::AvmCmd @ 0x192cf2
void CCanProscheOd::AvmCmd(int4 *a0,unsigned int a1,unsigned int a2,char a3)
{
  unsigned int v1; // stack - 0x10
  undefined3 v2; // stack - 0xb
  unsigned int v6; // stack - 0xc
  
  v2 = (undefined3)((uint4)a1 >> 8);
  v6 = CONCAT31(v2,a3);
  v1 = CONCAT11((char)a1,(char)((uint4)a1 >> 8));
  v1 = CONCAT12((char)((uint4)a2 >> 8),v1);
  v1 = CONCAT13((char)a2,v1);
  (**(code **)(*a0 + 0x2c))(a0,0xcb,&v1,5);
  return;
}


// Function: CCanProscheOd::AvmCtl @ 0x192d1a
void CCanProscheOd::AvmCtl(int4 *a0,unsigned int a1)
{
  unsigned int v1; // stack - 0xc
  
  v1 = a1;
  (**(code **)(*a0 + 0x2c))(a0,0xc9,&v1,1,a0);
  return;
}


// Function: CCanProscheOd::CCanProscheOd @ 0x192100
unsigned int * CCanProscheOd::CCanProscheOd(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x24d130;
  _ZN4CCan10SetCanTypeEj(a0,0xc6);
  _ZN4CCan13SetSubTypeMaxEj(a0,1);
  a0[0x109] = 1;
  a0[0x108] = 1;
  a0[0x10b] = 1;
  memset(&a0[0x424],0,8);
  memset(&a0[0x3c6],0,0x124);
  memset(&a0[0x40f],0,0x2c);
  memset(&a0[0x41a],0,0x1c);
  memset(&a0[0x421],0,0xc);
  *(char *)&a0[0x426] = 0;
  a0[0x427] = 0;
  a0[0x429] = 0;
  return a0;
}


// Function: CCanProscheOd::Stop @ 0x1920b0
unsigned int CCanProscheOd::Stop(void)
{
  return 1;
}


// Function: CCanProscheOd::Start @ 0x1920b4
unsigned int CCanProscheOd::Start(int4 *a0)
{
  _ZN4CCan10DisconnectEv();
  _Z5Sleepi(0x32);
  (**(code **)(*a0 + 0x18))(a0);
  return 1;
}


// Function: CCanProscheOd::~CCanProscheOd @ 0x1920d0
unsigned int * CCanProscheOd::~CCanProscheOd(unsigned int *a0)
{
  *a0 = 0x24d130;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanProscheOd::~CCanProscheOd @ 0x1920ec
unsigned int CCanProscheOd::~CCanProscheOd(unsigned int a0)
{
  _ZN13CCanProscheOdD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanProscheOd::Deal_Speed @ 0x192188
void CCanProscheOd::Deal_Speed(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[5] = 1;
  ((unsigned int *)a0)[6] = 1;
  ((int4 *)a0)[10] = (int4)((uint4)*a1 + (uint4)a1[1] * 0x100) >> 4;
  ((uint4 *)a0)[9] = (uint4)a1[1];
  return;
}


// Function: CCanProscheOd::Deal_SWKey @ 0x1921a0
void CCanProscheOd::Deal_SWKey(unsigned int a0,unsigned int a1,int4 a2) // return-dupe
{
  unsigned int v1; // r1
  
  if (a2 != 1)
    return;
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
      v1 = 0x10003;
      break;
    case 6:
      v1 = 0x10000;
      break;
    case 7:
      v1 = 0x10005;
      break;
    case 8:
      v1 = 0x10054;
      break;
    case 9:
      v1 = 0x10004;
      break;
    default:
      return;
    
  }
  _ZN4CCan15HandleKeyDirectEi(a0,v1); // tail-call
  return;
}


// Function: CCanProscheOd::Deal_Tpms @ 0x192200
void CCanProscheOd::Deal_Tpms(int4 a0,char *a1)
{
  *(unsigned int *)(a0 + 0x103c) = 1;
  *(unsigned int *)(a0 + 0x1040) = 1;
  if (*a1) { // branch-flip
    *(uint4 *)(a0 + 0x1054) = (uint4)(uint1)a1[1];
    *(uint4 *)(a0 + 0x1058) = (uint4)(uint1)a1[2];
    *(uint4 *)(a0 + 0x105c) = (uint4)(uint1)a1[3];
    *(uint4 *)(a0 + 0x1060) = (uint4)(uint1)a1[4];
  }
  else {
    *(uint4 *)(a0 + 0x1044) = (uint4)(uint1)a1[1];
    *(uint4 *)(a0 + 0x1048) = (uint4)(uint1)a1[2];
    *(uint4 *)(a0 + 0x104c) = (uint4)(uint1)a1[3];
    *(uint4 *)(a0 + 0x1050) = (uint4)(uint1)a1[4];
  }
  *(uint4 *)(a0 + 0x1064) = (uint4)(uint1)a1[5];
  return;
}


// Function: CCanProscheOd::Deal_TpmsWarn @ 0x192242
void CCanProscheOd::Deal_TpmsWarn(int4 a0,uint1 *a1)
{
  uint4 v1; // r3
  
  *(unsigned int *)(a0 + 0x1068) = 1;
  *(unsigned int *)(a0 + 0x106c) = 1;
  *(uint4 *)(a0 + 0x1070) = *a1 & 1;
  *(uint4 *)(a0 + 0x1074) = (*a1 & 3) >> 1;
  *(uint4 *)(a0 + 0x1078) = (*a1 & 7) >> 2;
  *(uint4 *)(a0 + 0x107c) = (*a1 & 0xf) >> 3;
  v1 = a1[1];
  if (v1 != *(uint4 *)(a0 + 0x1080)) {
    *(uint4 *)(a0 + 0x1080) = v1;
    if (v1 - 2 <= 2) {
      _ZN4CCan7GotoWinEi(a0,3); // tail-call
      return;
    }
  }
  return;
}


// Function: CCanProscheOd::Deal_AvmInfo @ 0x192288
void CCanProscheOd::Deal_AvmInfo(int4 a0,uint1 *a1)
{
  *(unsigned int *)(a0 + 0x1084) = 1;
  *(unsigned int *)(a0 + 0x1088) = 1;
  *(uint4 *)(a0 + 0x108c) = (uint4)*a1;
  return;
}


// Function: CCanProscheOd::CalcRadarValue @ 0x192298
char CCanProscheOd::CalcRadarValue(unsigned int a0,uint4 a1,uint4 a2,unsigned int a3)
{
  char v1; // r0
  
  if (a2 < a1)
    return '\0';
  if (a1) {
    v1 = __aeabi_idiv(a1 + 0xe,0xf,a2,a3,a3);
    if (v1 == '\v')
      v1 = '\n';
    return v1;
  }
  return '\x01';
}


// Function: CCanProscheOd::Deal_Radar @ 0x1922bc
void CCanProscheOd::Deal_Radar(void *a0,char *a1,int4 a2)
{
  char v1;
  unsigned int *v2; // r4
  unsigned int v3; // r7
  unsigned long long v4;
  
  v2 = &((unsigned int *)a0)[0xb7];
  v3 = 0x78;
  if (!a2) {
    v2 = &((unsigned int *)a0)[0xbe];
    v3 = 0xa5;
  }
  *v2 = 1;
  v2[1] = 1;
  v1 = *a1;
  v2[2] = _ZN13CCanProscheOd14CalcRadarValueEhh(a0,(uint1)v1,0x3c);
  v1 = a1[1];
  v2[3] = _ZN13CCanProscheOd14CalcRadarValueEhh(a0,(uint1)v1,v3);
  v1 = a1[2];
  v2[4] = _ZN13CCanProscheOd14CalcRadarValueEhh(a0,(uint1)v1,v3);
  v4 = _ZN13CCanProscheOd14CalcRadarValueEhh(a0,(uint1)a1[3],0x3c);
  v2[5] = (int4)v4;
  v2[6] = _Z12GetTickCountv((int4)v4,(int4)((uint8)v4 >> 0x20));
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanProscheOd::Deal_BaseInfo @ 0x192318
void CCanProscheOd::Deal_BaseInfo(void *a0,uint1 *a1,unsigned int a2,unsigned int a3)
{
  uint1 v1; // r2
  int4 v2; // r3
  
  if ((int4)((uint4)*a1 << 0x1f) <= -1) {
    ((char *)a0)[0x438] = 1;
    ((char *)a0)[0x439] = 1;
    ((uint1 *)a0)[0x43b] = *a1 >> 7;
    ((uint1 *)a0)[0x43a] = (uint1)(((uint4)*a1 << 0x19) >> 0x1f);
    ((uint1 *)a0)[0x43d] = (uint1)(((uint4)*a1 << 0x1a) >> 0x1f);
    ((uint1 *)a0)[0x43c] = (uint1)(((uint4)*a1 << 0x1b) >> 0x1f);
    ((uint1 *)a0)[0x43e] = (uint1)(((uint4)*a1 << 0x1c) >> 0x1f);
    ((uint1 *)a0)[0x43f] = (uint1)(((uint4)*a1 << 0x1d) >> 0x1f);
    if (((uint1 *)a0)[0x1098] != (*a1 & 0xfc)) {
      v1 = *a1 & 0xfc;
      ((uint1 *)a0)[0x1098] = v1;
      _ZN4CCan7GotoWinEi(a0,0x80,v1,(int4)a0 + 0x1080,a3);
    }
  }
  ((unsigned int *)a0)[5] = 1;
  ((unsigned int *)a0)[6] = 1;
  ((uint4 *)a0)[0x19] = (a1[1] & 0x7f) >> 6;
  ((uint4 *)a0)[0x1a] = (a1[1] & 0x3f) >> 5;
  v2 = -((int4)((uint4)a1[1] << 0x1b) >> 0x1f);
  ((int4 *)a0)[0x22] = v2;
  if (v2) {
    ((unsigned int *)a0)[0x19] = 0;
    ((unsigned int *)a0)[0x1a] = 0;
  }
  ((int4 *)a0)[0x1b] = ((int4)((uint4)a1[1] << 0x1c) >> 0x1f) + 1;
  ((uint4 *)a0)[0x1f] = (a1[1] & 3) >> 1;
  return;
}


// Function: CCanProscheOd::Deal_OutTemp @ 0x1923c8
void CCanProscheOd::Deal_OutTemp(void *a0,uint1 *a1) // return-dupe
{
  uint4 v1; // r3
  
  memset((void *)((int4)a0 + 0x450),0,0x10);
  ((unsigned int *)a0)[0x114] = 1;
  ((unsigned int *)a0)[0x115] = 1;
  v1 = (int2)((uint2)a1[1] + (uint2)a1[2] * 0x100);
  ((int4 *)a0)[0x116] = v1;
  ((uint4 *)a0)[0x117] = *a1 & 1;
  if (v1 + 0x244U <= 0x8f2)
    return;
  ((unsigned int *)a0)[0x116] = 0xfffffc18;
  return;
}


// Function: CCanProscheOd::Deal_Ver @ 0x192414
void CCanProscheOd::Deal_Ver(void *a0,char *a1,int4 a2)
{
  int4 v1; // r3
  
  if (0x10 <= a2)
    a2 = 0x10;
  memset((void *)((int4)a0 + 0x34c),0,0x50);
  ((unsigned int *)a0)[0xd3] = 1;
  ((unsigned int *)a0)[0xd4] = 1;
  for (v1 = 0; (v1 < a2 && (a1[v1])); v1 = v1 + 1) {
    ((char *)a0)[v1 + 0x354] = a1[v1];
  }
  return;
}


// Function: CCanProscheOd::Deal_CarStatus @ 0x19244e
void CCanProscheOd::Deal_CarStatus(void *a0,char *a1) // return-dupe
{
  switch(*a1) {
    case 1:
      ((unsigned int *)a0)[0x406] = 1;
      ((unsigned int *)a0)[0x407] = 1;
      ((uint4 *)a0)[0x408] = (uint4)(uint1)a1[1];
      ((unsigned int *)a0)[5] = 1;
      ((unsigned int *)a0)[6] = 1;
      ((uint4 *)a0)[10] = (uint4)(uint1)a1[1];
      return;
    case 2:
      ((unsigned int *)a0)[0x409] = 1;
      ((unsigned int *)a0)[0x40a] = 1;
      ((int4 *)a0)[0x40b] = (uint4)(uint1)a1[2] + (uint4)(uint1)a1[1] * 0x100;
      ((unsigned int *)a0)[5] = 1;
      ((unsigned int *)a0)[6] = 1;
      ((int4 *)a0)[0x15] = (uint4)(uint1)a1[2] + (uint4)(uint1)a1[1] * 0x100;
      return;
    case 3:
      ((unsigned int *)a0)[0x40c] = 1;
      ((unsigned int *)a0)[0x40d] = 1;
      ((int4 *)a0)[0x40e] = (uint4)(uint1)a1[2] + (uint4)(uint1)a1[1] * 0x100;
      ((unsigned int *)a0)[5] = 1;
      ((unsigned int *)a0)[6] = 1;
      ((int4 *)a0)[0xb] = (uint4)(uint1)a1[2] + (uint4)(uint1)a1[1] * 0x100;
      return;
    case 4:
      ((unsigned int *)a0)[0x3cd] = 1;
      ((unsigned int *)a0)[0x3ce] = 1;
      ((int4 *)a0)[0x3cf] = (uint4)(uint1)a1[3] + ((uint4)(uint1)a1[2] + (uint4)(uint1)a1[1] * 0x100) * 0x100;
      return;
    case 5:
      ((unsigned int *)a0)[0x3d6] = 1;
      ((unsigned int *)a0)[0x3d7] = 1;
      ((uint4 *)a0)[0x3d8] = (uint4)(uint1)a1[1];
      return;
    case 6:
      ((unsigned int *)a0)[0x3d9] = 1;
      ((unsigned int *)a0)[0x3da] = 1;
      ((uint4 *)a0)[0x3db] = (uint4)(uint1)a1[1];
      return;
    case 7:
      ((unsigned int *)a0)[0x3dc] = 1;
      ((unsigned int *)a0)[0x3dd] = 1;
      ((uint4 *)a0)[0x3de] = (uint4)(uint1)a1[1];
      return;
    case 8:
      ((unsigned int *)a0)[0x3df] = 1;
      ((unsigned int *)a0)[0x3e0] = 1;
      ((uint4 *)a0)[0x3e1] = (uint4)(uint1)a1[1];
      return;
    case 9:
      ((unsigned int *)a0)[0x3e2] = 1;
      ((unsigned int *)a0)[0x3e3] = 1;
      ((uint4 *)a0)[0x3e4] = (uint4)(uint1)a1[1];
      return;
    case 10:
      ((unsigned int *)a0)[0x3e5] = 1;
      ((unsigned int *)a0)[0x3e6] = 1;
      ((uint4 *)a0)[999] = (uint4)(uint1)a1[1];
      return;
    case 0xb:
      ((unsigned int *)a0)[1000] = 1;
      ((unsigned int *)a0)[0x3e9] = 1;
      ((uint4 *)a0)[0x3ea] = (uint4)(uint1)a1[1];
      return;
    case 0xc:
      ((unsigned int *)a0)[0x3eb] = 1;
      ((unsigned int *)a0)[0x3ec] = 1;
      ((uint4 *)a0)[0x3ed] = (uint4)(uint1)a1[1];
      return;
    case 0xd:
      ((unsigned int *)a0)[0x3ee] = 1;
      ((unsigned int *)a0)[0x3ef] = 1;
      ((uint4 *)a0)[0x3f0] = (uint4)(uint1)a1[1];
      return;
    case 0xe:
      ((unsigned int *)a0)[0x3f1] = 1;
      ((unsigned int *)a0)[0x3f2] = 1;
      ((uint4 *)a0)[0x3f3] = (uint4)(uint1)a1[1];
      return;
    case 0xf:
      ((unsigned int *)a0)[0x3f4] = 1;
      ((unsigned int *)a0)[0x3f5] = 1;
      ((uint4 *)a0)[0x3f6] = (uint4)(uint1)a1[1];
      return;
    case 0x10:
      ((unsigned int *)a0)[0x3f7] = 1;
      ((unsigned int *)a0)[0x3f8] = 1;
      ((uint4 *)a0)[0x3f9] = (uint4)(uint1)a1[1];
      return;
    case 0x11:
      ((unsigned int *)a0)[0x3fa] = 1;
      ((unsigned int *)a0)[0x3fb] = 1;
      ((uint4 *)a0)[0x3fc] = (uint4)(uint1)a1[1];
      return;
    case 0x12:
      ((unsigned int *)a0)[0x3fd] = 1;
      ((unsigned int *)a0)[0x3fe] = 1;
      ((uint4 *)a0)[0x3ff] = (uint4)(uint1)a1[1];
      return;
    case 0x13:
      ((unsigned int *)a0)[0x400] = 1;
      ((unsigned int *)a0)[0x401] = 1;
      ((uint4 *)a0)[0x402] = (uint4)(uint1)a1[1];
      return;
    case 0x14:
      ((unsigned int *)a0)[0x403] = 1;
      ((unsigned int *)a0)[0x404] = 1;
      ((uint4 *)a0)[0x405] = (uint4)(uint1)a1[1];
      return;
    default:
      return;
    
  }
}


// Function: CCanProscheOd::Temp2Str @ 0x192624
unsigned int CCanProscheOd::Temp2Str(void *a0,int4 a1,int4 a2) // return-dupe x2
{
  char *v1; // r0
  int4 v2; // r4
  float8 v3; // d7
  
  if (a1) { // branch-flip
    v1 = &((char *)a0)[0x1fc];
    v2 = ((int4 *)a0)[0x77];
  }
  else {
    v2 = ((int4 *)a0)[0x78];
    v1 = &((char *)a0)[0x204];
  }
  if (!v2) {
    strcpy(v1,"LO");
    return 0;
  }
  if (v2 == 0x1f) {
    strcpy(v1,"HI");
    return 0;
  }
  if (a2) {
    if ((uint4)(v2 - 1U) <= 0x1b) {
      sprintf(v1,"%d℉",v2 + 0x3b);
      return 1;
    }
    strcpy(v1,"--");
    return 1;
  }
  if ((uint4)(v2 - 1U) <= 0x1b) {
    v3 = (float8)(int8)v2 * 0.5 + 15.5;
    sprintf(v1,"%.1f℃",SUB84(v3,0),(int4)(((union { double from; unsigned long long to; }){ .from = v3 }).to >> 0x20));
    return 1;
  }
  strcpy(v1,"--");
  return 1;
}


// Function: CCanProscheOd::Deal_AC @ 0x1926c8
void CCanProscheOd::Deal_AC(void *a0,uint1 *a1) // ternary
{
  uint1 v1;
  uint1 v2;
  unsigned int v3; // r3
  
  v1 = a1[1];
  a1[1] = v1 & 0xef;
  memset((void *)((int4)a0 + 0x184),0,0x158);
  ((unsigned int *)a0)[0x61] = 1;
  ((uint4 *)a0)[0x62] = (uint4)(*a1 >> 7);
  ((uint4 *)a0)[99] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[100] = (*a1 & 0x3f) >> 5;
  if (*a1 & 0x10) // branch-flip
    v3 = 3;
  else {
    v3 = (*a1 & 8) ? 1 : 0; // branch-flip
  }
  ((unsigned int *)a0)[0x66] = v3;
  ((uint4 *)a0)[0x67] = (*a1 & 7) >> 2;
  ((uint4 *)a0)[0x68] = (*a1 & 3) >> 1;
  ((uint4 *)a0)[0x6a] = *a1 & 1;
  ((uint4 *)a0)[0x72] = (uint4)(a1[1] >> 7);
  ((uint4 *)a0)[0x73] = (a1[1] & 0x7f) >> 6;
  ((uint4 *)a0)[0x74] = (a1[1] & 0x3f) >> 5;
  ((uint4 *)a0)[0x75] = a1[1] & 7;
  ((uint4 *)a0)[0x77] = (uint4)a1[2];
  ((uint4 *)a0)[0x78] = (uint4)a1[3];
  ((uint4 *)a0)[0x6c] = (uint4)(a1[4] >> 7);
  ((uint4 *)a0)[0x69] = (a1[4] & 0x7f) >> 6;
  ((uint4 *)a0)[0x6b] = (a1[4] & 0xf) >> 3;
  v2 = a1[4];
  _ZN13CCanProscheOd8Temp2StrEih(a0,1,v2 & 1);
  _ZN13CCanProscheOd8Temp2StrEih(a0,0,v2 & 1);
  if ((memcmp((void *)((int4)a0 + 0x1090),a1,5)) && (memcpy((void *)((int4)a0 + 0x1090),a1,5), (int4)((uint4)v1 << 0x1b) <= -1)) {
    _ZN4CCan8HandleACEv(a0); // tail-call
    return;
  }
  return;
}


// Function: CCanProscheOd::SendHostInfo @ 0x1927dc
void CCanProscheOd::SendHostInfo(int4 *a0,unsigned int a1) // return-dupe, ternary x2
{
  undefined3 v1;
  unsigned long long v10;
  unsigned int v11; // stack - 0x1c
  unsigned int v2; // r1
  uint1 v3;
  char v4; // r0
  int4 v5; // r0
  int4 v6;
  char *v7;
  uint1 v8 [5]; // stack - 0x25
  unsigned int v9; // stack - 0x20
  
  v10 = _Z12GetTickCountv(a0,a1);
  if ((uint4)v10 < dat_25bea8 + 300)
    return;
  v8[0] = 0;
  dat_25bea8 = (uint4)v10;
  v8[0] = _Z10Can_GetVolv((int4)((uint8)v10 >> 0x20));
  if (_Z13Gan_IsVolMutev(v2))
    v8[0] |= 0x80;
  if (dat_25beac != v8[0]) {
    dat_25beac = v8[0];
    (**(code **)(*a0 + 0x2c))(a0,0xc4,v8,1);
    _Z5Sleepi(0x32);
  }
  v6 = 0;
  _ZN4CCan9GetBtInfoEv(a0);
  v3 = *(uint1 *)&a0[0x2f4];
  v8[1] = 0;
  v8[2] = 0;
  if (v3) { // branch-flip
    v8[2] = 0x10;
    if (2 <= v3) {
      if (v3 != 3) { // branch-flip
        if (v3 == 4) goto label_192872;
        if (v3 == 2) {
          v3 = 1;
          v8[2] = v3; // crossjump-dupe
        }
      }
      else {
        v3 = 2;
label_192872:
        v8[2] = v3;
      }
      v8[2] |= 0x10;
      v6 = strlen((char *)&a0[0x2f6]);
      memset(&dat_25bead,0,0x10);
      if (0xb <= v6)
        v6 = 0xb;
      dat_25bead = 3;
      v7 = &dat_25beae;
      dat_25beae = 1;
      for (v5 = 0; v5 < v6; v5 = v5 + 1) {
        v7 = &v7[1];
        *v7 = ((char *)a0)[v5 + 0xbd8];
      }
    }
  }
  else {
    v6 = 0;
  }
  if (memcmp(&v8[1],&dat_25bebd,2)) {
    memcpy(&dat_25bebd,&v8[1],2);
    (**(code **)(*a0 + 0x2c))(a0,0xc5,&v8[1],2);
    _Z5Sleepi(0x32);
  }
  if (memcmp(&dat_25bead,&dat_25bebf,0xd)) {
    memcpy(&dat_25bebf,&dat_25bead,0xd);
    (**(code **)(*a0 + 0x2c))(a0,0xca,0x25bead,v6 + 2);
    _Z5Sleepi(0x32);
  }
  v9 = 0;
  v11 = 0;
  v5 = _Z13Can_GetUIModev();
  v1 = v9._1_3_;
  switch(v5) {
    case 1:
      v9 = CONCAT22(v9._2_2_,0x101);
      _ZN4CCan12GetRadioInfoEv(a0);
      v4 = (4 <= *(uint1 *)&a0[0x32a]) ? 0x10 : 0; // branch-flip
      v9._0_3_ = CONCAT12(v4,(unsigned short)v9);
      v9 = CONCAT13((char)a0[0x32b],(undefined3)v9);
      v11._0_2_ = CONCAT11(((char *)a0)[0xca9],(char)((uint4)a0[0x32b] >> 8));
      (**(code **)(*a0 + 0x2c))(a0,0xc0,&v9,8); // return-dupe
      return;
    case 2:
      _ZN4CCan12GetMediaInfoEv(a0);
      v9 = CONCAT22(v9._2_2_,0x1002);
      break;
    case 3:
    case 4:
      v4 = (v5 != 4) ? 8 : 9; // branch-flip
      v9._0_2_ = CONCAT11(0x10,v4);
      _ZN4CCan12GetMediaInfoEv(a0);
      break;
    case 5:
      v4 = 0xb;
      v9._0_2_ = CONCAT11(0x30,v4); // return-dupe
      (**(code **)(*a0 + 0x2c))(a0,0xc0,&v9,8);
      return;
    default:
      v4 = 7;
      v9._0_2_ = CONCAT11(0x30,v4);
      (**(code **)(*a0 + 0x2c))(a0,0xc0,&v9,8);
      return;
    case 10:
      v9 = CONCAT31(v1,3);
      v9._0_2_ = (uint2)(uint1)v9; // return-dupe
      (**(code **)(*a0 + 0x2c))(a0,0xc0,&v9,8);
      return;
    case 0x11:
      v9 = (uint4)v1 << 8;
      v9._0_2_ = (uint2)(uint1)v9;
      (**(code **)(*a0 + 0x2c))(a0,0xc0,&v9,8);
      return;
    
  }
  if (*(char *)&a0[0x1ee]) {
    if (a0[0x1ef]) {
      v9 = CONCAT13((char)*(unsigned short *)&a0[0x1f0],(undefined3)v9);
      v11 = CONCAT31(v11._1_3_,(char)((unsigned short *)a0)[0x3e1]);
    }
    if (a0[0x1f1]) {
      v11._0_2_ = CONCAT11(*(char *)&a0[0x1f2],(char)v11);
      v11._0_3_ = CONCAT12(((char *)a0)[0x7c9],(unsigned short)v11);
      v11 = CONCAT13(((char *)a0)[0x7ca],(undefined3)v11);
    }
  }
  (**(code **)(*a0 + 0x2c))(a0,0xc0,&v9,8);
  return;
}


// Function: CCanProscheOd::TimeSet @ 0x192a4c
void CCanProscheOd::TimeSet(int4 *a0,unsigned int a1)
{
  int4 *v1;
  int2 v2 [8]; // stack - 0x30
  char v3 [6]; // stack - 0x20
  unsigned long long v4;
  char v5; // stack - 0x1a
  int4 v6; // stack - 0x14
  
  v1 = dat_252818;
  v6 = *dat_252818;
  v4 = _Z12GetTickCountv(a0,a1);
  if (a0[0x427] + 800U <= (uint4)v4) {
    a0[0x427] = _Z12GetTickCountv((uint4)v4,(int4)((uint8)v4 >> 0x20));
    memset(v2,0,0x10);
    _Z12GetLocalTimeP11_SYSTEMTIME(v2);
    v3[0] = (char)v2[0] + '0';
    if (100 <= (uint2)(v2[0] - 2000U))
      v3[0] = '\0';
    v5 = 1;
    (**(code **)(*a0 + 0x2c))(a0,0xa6,v3,7);
  }
  if (v6 != *v1)
    __stack_chk_fail(); // no-return
  return;
}


// Function: CCanProscheOd::SendCompass @ 0x192aec
void CCanProscheOd::SendCompass(void *a0,unsigned int a1) // ternary
{
  uint4 v1; // r0
  unsigned int v2; // r2
  
  v1 = _Z12GetTickCountv(a0,a1);
  if (((int4 *)a0)[0x429] + 900U < v1) {
    ((uint4 *)a0)[0x429] = v1;
    _Z15Can_GetNaviInfoR12Can_NaviInfo((int4)a0 + 0x7f0);
    v1 = ((uint4 *)a0)[0x200];
    if (0x10 <= v1) { // branch-flip
      if (0x3c <= v1 - 0x10) { // branch-flip
        if (0x1e <= v1 - 0x4c) { // branch-flip
          if (0x3c <= v1 - 0x6a) { // branch-flip
            if (0x1e <= v1 - 0xa6) { // branch-flip
              if (0x3c <= v1 - 0xc4) { // branch-flip
                if (0x1e <= v1 - 0x100) { // branch-flip
                  v2 = (0x3c <= v1 - 0x11e) ? 1 : 8; // branch-flip
                }
                else {
                  v2 = 7;
                }
              }
              else {
                v2 = 6;
              }
            }
            else {
              v2 = 5;
            }
          }
          else {
            v2 = 4;
          }
        }
        else {
          v2 = 3;
        }
      }
      else {
        v2 = 2;
      }
    }
    else {
      v2 = 1;
    }
    _ZN13CCanProscheOd7SendCmdEhh(a0,0x15,v2); // tail-call
    return;
  }
  return;
}


// Function: CCanProscheOd::Deal_Eps @ 0x192b92
void CCanProscheOd::Deal_Eps(void *a0,void *a1) // return-dupe
{
  unsigned short v1;
  int4 v2; // r0
  
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(a0,a1);
  memcpy((void *)((int4)a0 + 0x442),a1,2);
  v2 = __aeabi_idiv(((int2 *)a0)[0x221] * 0x438,0x4d00);
  v1 = (unsigned short)-v2;
  ((unsigned short *)a0)[0x221] = v1;
  if ((-v2 & 0xffffU) == (uint4)((uint2 *)a0)[0x222])
    return;
  ((unsigned short *)a0)[0x222] = v1;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanProscheOd::HandleCanCmd @ 0x192be2
unsigned int CCanProscheOd::HandleCanCmd(int4 a0,void *a1) // return-dupe x13
{
  uint1 v1;
  int4 v2; // r1
  unsigned int v3; // r2
  
  v2 = (int4)a1 + 3;
  *(char *)(a0 + 0x10a0) = ((char *)a1)[2];
  v1 = ((uint1 *)a1)[1];
  if (v1 == 0x27) {
    _ZN13CCanProscheOd12Deal_OutTempEPh(a0,v2);
    return 1;
  }
  if (0x27 < v1) {
    if (v1 == 0x40) {
      _ZN13CCanProscheOd14Deal_CarStatusEPh();
      return 1;
    }
    if (0x40 < v1) {
      if (v1 == 0x66) {
        _ZN13CCanProscheOd9Deal_TpmsEPh(a0,v2);
        return 1;
      }
      if (v1 != 0x68) {
        if (v1 != 0x41)
          return 1;
        _ZN13CCanProscheOd12Deal_AvmInfoEPh(a0,v2);
        return 1;
      }
      _ZN13CCanProscheOd13Deal_TpmsWarnEPh(a0,v2);
      return 1;
    }
    if (v1 == 0x29) {
      _ZN13CCanProscheOd8Deal_EpsEPh(a0,v2);
      return 1;
    }
    if (v1 != 0x30)
      return 1;
    _ZN13CCanProscheOd8Deal_VerEPhi(a0,v2,(uint1)((char *)a1)[2]);
    return 1;
  }
  if (v1 == 0x21) {
    _ZN13CCanProscheOd7Deal_ACEPh(a0,v2,0x21);
    return 1;
  }
  if (0x21 < v1) {
    if (v1 != 0x23) { // branch-flip
      if (0x23 <= v1) {
        if (v1 != 0x24)
          return 1;
        _ZN13CCanProscheOd13Deal_BaseInfoEPh();
        return 1;
      }
      v3 = 0;
    }
    else {
      v3 = 1;
    }
    _ZN13CCanProscheOd10Deal_RadarEPhi(a0,v2,v3);
    return 1;
  }
  if (v1 == 0x16) {
    _ZN13CCanProscheOd10Deal_SpeedEPh(a0,v2);
    return 1;
  }
  if (v1 != 0x20)
    return 1;
  _ZN13CCanProscheOd10Deal_SWKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
  return 1;
}


// Function: CCanProscheOd::QueryEPS @ 0x192c88
void CCanProscheOd::QueryEPS(int4 *a0,unsigned int a1,unsigned int a2)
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
    v4 = CONCAT22(v4._2_2_,0x29);
    a0[0x113] = v1;
    (**(code **)(*a0 + 0x2c))(a0,0x90,&v4,2,v6);
  }
  return;
}


// Function: CCanProscheOd::SendSourceInfo @ 0x192cd4
unsigned int CCanProscheOd::SendSourceInfo(unsigned int a0)
{
  _ZN13CCanProscheOd12SendHostInfoEv(a0);
  _ZN13CCanProscheOd8QueryEPSEv(a0);
  _ZN13CCanProscheOd7TimeSetEv(a0);
  _ZN13CCanProscheOd11SendCompassEv(a0);
  return 1;
}

