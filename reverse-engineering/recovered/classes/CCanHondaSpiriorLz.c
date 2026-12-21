// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanHondaSpiriorLz::CCanHondaSpiriorLz @ 0x1dbc30
unsigned int * CCanHondaSpiriorLz::CCanHondaSpiriorLz(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x250cd0;
  _ZN4CCan10SetCanTypeEj(a0,0x16e);
  *(char *)&a0[0x3c9] = 0;
  ((char *)a0)[0xf25] = 0;
  a0[0x3ca] = 0;
  memset(&a0[0x3c6],0,0xc);
  memset(&a0[0x3cb],0,8);
  a0[0x109] = 1;
  a0[0x10b] = 1;
  a0[0x108] = 1;
  return a0;
}


// Function: CCanHondaSpiriorLz::Start @ 0x1dbbda
unsigned int CCanHondaSpiriorLz::Start(int4 *a0)
{
  (**(code **)(*a0 + 0x18))();
  _Z5Sleepi(10);
  (**(code **)(*a0 + 0x18))(a0);
  return 0;
}


// Function: CCanHondaSpiriorLz::Stop @ 0x1dbbf6
unsigned int CCanHondaSpiriorLz::Stop(void)
{
  _ZN4CCan10DisconnectEv();
  return 0;
}


// Function: CCanHondaSpiriorLz::~CCanHondaSpiriorLz @ 0x1dbc00
unsigned int * CCanHondaSpiriorLz::~CCanHondaSpiriorLz(unsigned int *a0)
{
  *a0 = 0x250cd0;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanHondaSpiriorLz::~CCanHondaSpiriorLz @ 0x1dbc1c
unsigned int CCanHondaSpiriorLz::~CCanHondaSpiriorLz(unsigned int a0)
{
  _ZN18CCanHondaSpiriorLzD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanHondaSpiriorLz::DealSWKey @ 0x1dbc8c
void CCanHondaSpiriorLz::DealSWKey(unsigned int a0,int4 a1,int4 a2)
{
  int4 v1; // r1
  uint4 v2; // r5
  
  if (a2 != 1) { // branch-flip
    if (!a2) {
      dat_25c07c = 0;
      return;
    }
    if (a1 != 1) { // branch-flip
      if (a1 != 2) {
        dat_25c07c = 0;
        return;
      }
      dat_25c07c += 1;
      if ((6 <= dat_25c07c) && (0 <= (int4)(dat_25c07c * -0x80000000))) {
        v1 = 0x10002;
        _ZN4CCan15HandleKeyDirectEi(a0,v1); // return-dupe, tail-call
        return;
      }
    }
    else {
      dat_25c07c += 1;
      if ((6 <= dat_25c07c) && (0 <= (int4)(dat_25c07c * -0x80000000))) {
        v1 = 0x10001;
        _ZN4CCan15HandleKeyDirectEi(a0,v1);
        return;
      }
    }
  }
  else {
    v2 = a1 - 1U & 0xff;
    dat_25c07c = 0;
    dat_25c07c = _Z12GetTickCountv();
    if ((v2 <= 7) && (v1 = *(int4 *)(v2 * 4 + 0x245e3c), v1)) {
      _ZN4CCan15HandleKeyDirectEi(a0,v1);
      return;
    }
  }
  return;
}


// Function: CCanHondaSpiriorLz::Temp2Str @ 0x1dbd30
void CCanHondaSpiriorLz::Temp2Str(void *a0,int4 a1)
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
  if (v3) { // branch-flip
    if (v3 != 0x7f) {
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


// Function: CCanHondaSpiriorLz::DealAC @ 0x1dbd84
void CCanHondaSpiriorLz::DealAC(void *a0,uint1 *a1)
{
  uint1 v1;
  uint1 v2;
  
  ((unsigned int *)a0)[0x114] = 1;
  ((unsigned int *)a0)[0x115] = 1;
  ((int4 *)a0)[0x116] = (int2)((uint2)a1[7] + (uint2)a1[6] * 0x100) * 5;
  memset((void *)((int4)a0 + 0x184),0,0x158);
  ((unsigned int *)a0)[0x61] = 1;
  ((uint4 *)a0)[0x62] = (uint4)(*a1 >> 7);
  ((uint4 *)a0)[99] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[0x66] = (*a1 & 0x3f) >> 5;
  ((uint4 *)a0)[0x6c] = (*a1 & 0xf) >> 3;
  ((uint4 *)a0)[0x69] = (*a1 & 7) >> 2;
  ((int4 *)a0)[100] = 1 - (*a1 & 1);
  ((uint4 *)a0)[0x72] = (uint4)(a1[1] >> 7);
  ((uint4 *)a0)[0x73] = (a1[1] & 0x7f) >> 6;
  ((uint4 *)a0)[0x74] = (a1[1] & 0x3f) >> 5;
  v1 = a1[1];
  a1[1] = v1 & 0xef;
  v2 = a1[2];
  ((uint4 *)a0)[0x75] = v2 & 0xf;
  if (8 <= (v2 & 0xf))
    ((unsigned int *)a0)[0x75] = 7;
  ((uint4 *)a0)[0x77] = (uint4)a1[3];
  ((uint4 *)a0)[0x78] = (uint4)a1[4];
  _ZN18CCanHondaSpiriorLz8Temp2StrEi(a0,1);
  _ZN18CCanHondaSpiriorLz8Temp2StrEi(a0,0);
  if ((memcmp((void *)((int4)a0 + 0xf2c),a1,5)) && (memcpy((void *)((int4)a0 + 0xf2c),a1,5), (int4)((uint4)v1 << 0x1b) <= -1)) {
    _ZN4CCan8HandleACEv(a0); // tail-call
    return;
  }
  return;
}


// Function: CCanHondaSpiriorLz::DealBaseInfo @ 0x1dbe74
void CCanHondaSpiriorLz::DealBaseInfo(void *a0,uint1 *a1)
{
  ((char *)a0)[0x438] = 1;
  ((char *)a0)[0x439] = 1;
  ((uint1 *)a0)[0x43b] = (uint1)(((uint4)*a1 << 0x19) >> 0x1f);
  ((uint1 *)a0)[0x43a] = *a1 >> 7;
  ((uint1 *)a0)[0x43d] = (uint1)(((uint4)*a1 << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0x43c] = (uint1)(((uint4)*a1 << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0x43e] = (uint1)(((uint4)*a1 << 0x1c) >> 0x1f);
  if (((uint1 *)a0)[0xf24] != (*a1 & 0xf8)) {
    ((uint1 *)a0)[0xf24] = *a1 & 0xf8;
    _ZN4CCan7GotoWinEi(a0,0x80); // tail-call
    return;
  }
  return;
}


// Function: CCanHondaSpiriorLz::DealCarSta @ 0x1dbeca
void CCanHondaSpiriorLz::DealCarSta(void *a0,uint1 *a1)
{
  uint4 v1; // r3
  
  ((unsigned int *)a0)[0x3c6] = 1;
  ((unsigned int *)a0)[0x3c7] = 1;
  v1 = *a1 & 1;
  ((uint4 *)a0)[0x3c8] = v1;
  if (v1 != ((uint1 *)a0)[0xf25]) {
    ((char *)a0)[0xf25] = (char)v1;
    _ZN4CCan7GotoWinEi(a0,0xc6); // tail-call
    return;
  }
  return;
}


// Function: CCanHondaSpiriorLz::DealInfoUser @ 0x1dbef2
void CCanHondaSpiriorLz::DealInfoUser(void *a0)
{
  int4 v1; // r3
  
  if (((int4 *)a0)[0x3ca]) {
    v1 = ((int4 *)a0)[0x3ca] + -1;
    ((int4 *)a0)[0x3ca] = v1;
    if (!v1) {
      ((unsigned int *)a0)[0x1a] = 0;
      ((unsigned int *)a0)[5] = 1;
      ((unsigned int *)a0)[6] = 1;
      ((unsigned int *)a0)[0x19] = 0;
      ((unsigned int *)a0)[0x22] = 0;
    }
  }
  return;
}


// Function: CCanHondaSpiriorLz::DealPcInfo @ 0x1dbf10
void CCanHondaSpiriorLz::DealPcInfo(void *a0,uint1 *a1) // return-dupe
{
  int4 v1; // r1
  int4 v2; // r4
  
  ((unsigned int *)a0)[5] = 1;
  ((unsigned int *)a0)[6] = 1;
  ((int4 *)a0)[0xb] = (uint4)a1[1] + (uint4)*a1 * 0x100;
  ((unsigned int *)a0)[10] = (int4)(int8)((float8)(int8)(int4)((uint4)a1[5] + (uint4)a1[4] * 0x100) * 0.1);
  ((int4 *)a0)[0x16] = (uint4)a1[8] + ((uint4)a1[7] + (uint4)a1[6] * 0x100) * 0x100;
  ((uint4 *)a0)[0x1c] = (uint4)(a1[10] >> 7);
  ((uint4 *)a0)[0x1d] = (a1[10] & 0x7f) >> 6;
  ((uint4 *)a0)[0x23] = (a1[10] & 0x3f) >> 5;
  ((uint4 *)a0)[0x24] = (a1[10] & 0x1f) >> 4;
  if (a1[10] & 6) {
    v2 = -((int4)((uint4)a1[10] << 0x1d) >> 0x1f);
    ((int4 *)a0)[0x19] = v2;
    v1 = -((int4)((uint4)a1[10] << 0x1e) >> 0x1f);
    ((int4 *)a0)[0x1a] = v1;
    if ((v2) && (v1)) {
      ((unsigned int *)a0)[0x22] = 1;
      ((unsigned int *)a0)[0x19] = 0;
      ((unsigned int *)a0)[0x1a] = 0;
    }
    else {
      ((unsigned int *)a0)[0x22] = 0;
    }
    ((unsigned int *)a0)[0x3ca] = 0;
    return;
  }
  if (((int4 *)a0)[0x3ca])
    return;
  ((unsigned int *)a0)[0x3ca] = 10;
  return;
}


// Function: CCanHondaSpiriorLz::DealVer @ 0x1dbfc0
void CCanHondaSpiriorLz::DealVer(void *a0,char *a1)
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


// Function: CCanHondaSpiriorLz::QueryData @ 0x1dbff8
void CCanHondaSpiriorLz::QueryData(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0x91,&v1,2,a0);
  return;
}


// Function: CCanHondaSpiriorLz::CalcRadar @ 0x1dc010
char CCanHondaSpiriorLz::CalcRadar(unsigned int a0,int4 a1)
{
  uint4 v1; // r2
  
  v1 = a1 - 1U & 0xff;
  if (v1 <= 3)
    return *(char *)(v1 + 0x245e5c);
  return 0;
}


// Function: CCanHondaSpiriorLz::DealRadar @ 0x1dc02c
void CCanHondaSpiriorLz::DealRadar(void *a0,void *a1)
{
  char v1;
  unsigned long long v2;
  
  memset((void *)((int4)a0 + 0x2dc),0,0x1c);
  ((unsigned int *)a0)[0xb7] = 1;
  ((unsigned int *)a0)[0xb8] = 1;
  v1 = ((char *)a1)[1];
  ((unsigned int *)a0)[0xb9] = _ZN18CCanHondaSpiriorLz9CalcRadarEh(a0,(uint1)v1);
  v1 = ((char *)a1)[2];
  ((unsigned int *)a0)[0xba] = _ZN18CCanHondaSpiriorLz9CalcRadarEh(a0,(uint1)v1);
  v1 = ((char *)a1)[3];
  ((unsigned int *)a0)[0xbb] = _ZN18CCanHondaSpiriorLz9CalcRadarEh(a0,(uint1)v1);
  v2 = _ZN18CCanHondaSpiriorLz9CalcRadarEh(a0,(uint1)((char *)a1)[4]);
  ((unsigned int *)a0)[0xbc] = (int4)v2;
  ((unsigned int *)a0)[0xbd] = _Z12GetTickCountv((int4)v2,(int4)((uint8)v2 >> 0x20));
  memset((void *)((int4)a0 + 0x2f8),0,0x1c);
  ((unsigned int *)a0)[0xbe] = 1;
  ((unsigned int *)a0)[0xbf] = 1;
  v1 = ((char *)a1)[5];
  ((unsigned int *)a0)[0xc0] = _ZN18CCanHondaSpiriorLz9CalcRadarEh(a0,(uint1)v1);
  v1 = ((char *)a1)[6];
  ((unsigned int *)a0)[0xc1] = _ZN18CCanHondaSpiriorLz9CalcRadarEh(a0,(uint1)v1);
  v1 = ((char *)a1)[7];
  ((unsigned int *)a0)[0xc2] = _ZN18CCanHondaSpiriorLz9CalcRadarEh(a0,(uint1)v1);
  v2 = _ZN18CCanHondaSpiriorLz9CalcRadarEh(a0,(uint1)((char *)a1)[8]);
  ((unsigned int *)a0)[0xc3] = (int4)v2;
  ((unsigned int *)a0)[0xc4] = _Z12GetTickCountv((int4)v2,(int4)((uint8)v2 >> 0x20));
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanHondaSpiriorLz::SendVolInfo @ 0x1dc0da
void CCanHondaSpiriorLz::SendVolInfo(int4 *a0)
{
  unsigned int v1; // r1
  unsigned long long v2;
  
  v2 = _Z13Can_IsVolShowv();
  if ((int4)v2) {
    *(char *)&a0[0x2f3] = _Z10Can_GetVolv((int4)((uint8)v2 >> 0x20));
    _Z13Gan_IsVolMutev(v1);
    (**(code **)(*a0 + 0x2c))(a0,0xc4,&a0[0x2f3],1);
    _Z5Sleepi(2); // tail-call
    return;
  }
  return;
}


// Function: CCanHondaSpiriorLz::SendSrcInfo @ 0x1dc110
void CCanHondaSpiriorLz::SendSrcInfo(int4 *a0,unsigned int a1)
{
  int4 *v1;
  unsigned int v10; // stack - 0x20
  int4 v11; // stack - 0x1c
  int4 v2; // r0
  unsigned int v3; // r1
  char v4; // r3
  unsigned int v5; // r3
  code *v6; // r5
  unsigned int v7; // stack - 0x24
  char v8 [8];
  unsigned long long v9;
  
  v1 = dat_252818;
  v11 = *dat_252818;
  v9 = _Z12GetTickCountv(a0,a1);
  if ((uint4)v9 <= 599) goto label_1dc248;
  v7 = 0;
  v10 = 0;
  v2 = _Z13Can_GetUIModev((int4)((uint8)v9 >> 0x20));
  switch(v2) {
    case 1:
      v4 = 1;
      v7 = CONCAT31(v7._1_3_,1);
      goto label_1dc18a;
    case 2:
      v4 = 2;
      break;
    case 3:
      v4 = 8;
      break;
    case 4:
      v4 = 9;
      break;
    case 5:
      v4 = 0xb;
      break;
    case 6:
    case 10:
      v4 = 3;
      break;
    case 7:
    case 8:
      v7 = CONCAT31(v7._1_3_,7);
      v4 = 0x30;
      goto label_1dc18a;
    case 9:
      v7 = CONCAT31(v7._1_3_,6);
      v4 = 0x12;
      goto label_1dc18a;
    default:
      v7 = CONCAT31(v7._1_3_,0xc);
      v4 = 0x22;
      goto label_1dc18a;
    
  }
  v7 = CONCAT31(v7._1_3_,v4);
  v4 = 0x10;
label_1dc18a:
  v7._0_2_ = CONCAT11(v4,(char)v7);
  _ZN4CCan9GetBtInfoEv(a0);
  if (2 <= *(uint1 *)&a0[0x2f4])
    v7._0_2_ = 0x4005;
  (**(code **)(*a0 + 0x2c))(a0,0xc0,&v7,2);
  v7 = 0;
  v10 = 0;
  memcpy(v8,&dat_245e60,6);
  if (v2 != 1) { // branch-flip
    if (((1 <= v2) && (v2 <= 4)) && (_Z16Can_GetMediaInfoR13Can_MediaInfo(&a0[0x1ee]), a0[0x1f1])) {
      v7._0_2_ = CONCAT11((char)*(unsigned short *)&a0[0x1f0],(char)v7);
      v10 = CONCAT22(v10._2_2_,*(unsigned short *)((int4)a0 + 0x7c9));
    }
    v3 = 0xc3;
    v6 = *(code **)(*a0 + 0x2c);
    v5 = 6;
  }
  else {
    _ZN4CCan12GetRadioInfoEv(a0);
    v3 = 0xc2;
    v7._0_2_ = CONCAT11((char)a0[0x32b],v8[*(uint1 *)&a0[0x32a] & 7]);
    v7._0_3_ = CONCAT12((char)((uint4)a0[0x32b] >> 8),(unsigned short)v7);
    v7 = CONCAT13(((char *)a0)[0xca9],(undefined3)v7);
    v6 = *(code **)(*a0 + 0x2c);
    v5 = 4;
  }
  (*v6)(a0,v3,&v7,v5);
label_1dc248:
  if (v11 == *v1)
    return;
  __stack_chk_fail(); // no-return
}


// Function: CCanHondaSpiriorLz::DealEPS @ 0x1dc260
void CCanHondaSpiriorLz::DealEPS(void *a0,char *a1,unsigned int a2,unsigned int a3) // return-dupe
{
  char v1;
  int2 v2;
  unsigned short v3; // r3
  
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(a0,a1);
  v1 = a1[1];
  ((char *)a0)[0x443] = *a1;
  ((char *)a0)[0x442] = v1;
  v2 = -((int2 *)a0)[0x221];
  ((int2 *)a0)[0x221] = v2;
  if (0x1201 <= v2) // branch-flip
    v3 = 0x1200;
  else {
    if (-0x1200 <= v2) goto label_1dc2a8;
    v3 = 0xee00;
  }
  ((unsigned short *)a0)[0x221] = v3;
label_1dc2a8:
  v2 = __aeabi_idiv(((int2 *)a0)[0x221] * 0x438,0x1200,(uint1)v1,0x438,a3);
  ((int2 *)a0)[0x221] = v2;
  if (v2 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v2;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanHondaSpiriorLz::HandleCanCmd @ 0x1dc2d6
unsigned int CCanHondaSpiriorLz::HandleCanCmd(unsigned int a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x10
{
  uint1 v1;
  int4 v2; // r1
  
  v1 = ((uint1 *)a1)[1];
  v2 = (int4)a1 + 3;
  if (v1 == 0xc) {
    _ZN18CCanHondaSpiriorLz10DealCarStaEPh(a0,v2,0xc,a1,a3);
    return 0;
  }
  if (v1 <= 0xc) {
    if (v1 == 6) {
      _ZN18CCanHondaSpiriorLz9DealSWKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
      return 0;
    }
    if (v1 != 8) {
      if (v1 != 3)
        return 0;
      _ZN18CCanHondaSpiriorLz10DealPcInfoEPh(a0,v2);
      return 0;
    }
    _ZN18CCanHondaSpiriorLz12DealBaseInfoEPh(a0,v2);
    return 0;
  }
  if (v1 == 99) {
    _ZN18CCanHondaSpiriorLz9DealRadarEPh(a0,v2,a1);
    return 0;
  }
  if (v1 <= 99) {
    if (v1 != 0x62)
      return 0;
    _ZN18CCanHondaSpiriorLz6DealACEPh(a0,v2,a1);
    return 0;
  }
  if (v1 == 100) {
    _ZN18CCanHondaSpiriorLz7DealEPSEPh();
    return 0;
  }
  if (v1 != 0x71)
    return 0;
  _ZN18CCanHondaSpiriorLz7DealVerEPh(a0,a1);
  return 0;
}


// Function: CCanHondaSpiriorLz::QueryEPS @ 0x1dc340
void CCanHondaSpiriorLz::QueryEPS(int4 *a0,unsigned int a1,unsigned int a2)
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
    v4 = CONCAT22(v4._2_2_,0x6404);
    a0[0x113] = v1;
    (**(code **)(*a0 + 0x2c))(a0,0x91,&v4,2,v6);
  }
  return;
}


// Function: CCanHondaSpiriorLz::SendSourceInfo @ 0x1dc38c
unsigned int CCanHondaSpiriorLz::SendSourceInfo(unsigned int a0)
{
  _ZN18CCanHondaSpiriorLz8QueryEPSEv();
  _ZN18CCanHondaSpiriorLz12DealInfoUserEv(a0);
  _ZN18CCanHondaSpiriorLz11SendVolInfoEv(a0);
  _ZN18CCanHondaSpiriorLz11SendSrcInfoEv(a0);
  return 0;
}

