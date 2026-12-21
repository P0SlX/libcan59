// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanCheryTiggoXp::CarSet @ 0x1c0560
void CCanCheryTiggoXp::CarSet(int4 *a0,int4 a1,unsigned int a2)
{
  unsigned int v1; // stack - 0x14
  int4 *v2;
  unsigned short v3; // stack - 0x12
  unsigned int v4; // stack - 0x10
  
  v3 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11((char)a2,(char)a1);
  v2 = a0;
  v4 = a2;
  if (a1 == 0xa4)
    _Z12Can_SaveLangi(a2);
  (**(code **)(*a0 + 0x2c))(a0,0xc6,&v1,2,v2);
  _Z5Sleepi(0x32);
  return;
}


// Function: CCanCheryTiggoXp::Query @ 0x1c05bc
void CCanCheryTiggoXp::Query(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x90,a1,a2,a3);
  return;
}


// Function: CCanCheryTiggoXp::CCanCheryTiggoXp @ 0x1c0044
unsigned int * CCanCheryTiggoXp::CCanCheryTiggoXp(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x24f530;
  _ZN4CCan10SetCanTypeEj(a0,0x12d);
  a0[0x109] = 1;
  a0[0x10b] = 1;
  *(char *)&a0[0x3c6] = 0;
  memset((void *)((int4)a0 + 0xf19),0,8);
  ((char *)a0)[0xf21] = 0;
  a0[0x3c9] = 0;
  memset(&a0[0x3ca],0,8);
  return a0;
}


// Function: CCanCheryTiggoXp::Stop @ 0x1c000e
unsigned int CCanCheryTiggoXp::Stop(void)
{
  return 0;
}


// Function: CCanCheryTiggoXp::~CCanCheryTiggoXp @ 0x1c0014
unsigned int * CCanCheryTiggoXp::~CCanCheryTiggoXp(unsigned int *a0)
{
  *a0 = 0x24f530;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanCheryTiggoXp::~CCanCheryTiggoXp @ 0x1c0030
unsigned int CCanCheryTiggoXp::~CCanCheryTiggoXp(unsigned int a0)
{
  _ZN16CCanCheryTiggoXpD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanCheryTiggoXp::DealSWKey @ 0x1c00a0
void CCanCheryTiggoXp::DealSWKey(unsigned int a0,int4 a1,int4 a2)
{
  uint4 v1; // r3
  
  if (a2 != 1) // branch-flip
    _ZN4CCan10DealVolKeyEiiii(a0,1,2,a1,a2 == 2,a1,a2);
  else {
    v1 = a1 - 1U & 0xff;
    if ((v1 <= 6) && (*(int4 *)(v1 * 4 + 0x2455ec))) {
      _ZN4CCan15HandleKeyDirectEi(); // tail-call
      return;
    }
  }
  return;
}


// Function: CCanCheryTiggoXp::DealBaseInfo @ 0x1c00e4
void CCanCheryTiggoXp::DealBaseInfo(void *a0,uint1 *a1)
{
  uint4 v1; // r3
  
  ((char *)a0)[0x438] = 1;
  ((char *)a0)[0x439] = 1;
  ((uint1 *)a0)[0x43b] = *a1 >> 7;
  ((uint1 *)a0)[0x43a] = (uint1)(((uint4)*a1 << 0x19) >> 0x1f);
  ((uint1 *)a0)[0x43d] = (uint1)(((uint4)*a1 << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0x43c] = (uint1)(((uint4)*a1 << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0x43e] = (uint1)(((uint4)*a1 << 0x1c) >> 0x1f);
  ((uint1 *)a0)[0x43f] = (uint1)(((uint4)*a1 << 0x1d) >> 0x1f);
  v1 = *a1 & 0xfc;
  if ((((uint1 *)a0)[0xf18] != v1) && ((int4)((uint4)*a1 << 0x1f) <= -1)) {
    ((char *)a0)[0xf18] = (char)v1;
    _ZN4CCan7GotoWinEi(a0,0x80); // tail-call
    return;
  }
  return;
}


// Function: CCanCheryTiggoXp::CalcRadar @ 0x1c0148
unsigned int CCanCheryTiggoXp::CalcRadar(unsigned int a0,unsigned int a1)
{
  return a1;
}


// Function: CCanCheryTiggoXp::DealRadar @ 0x1c014c
void CCanCheryTiggoXp::DealRadar(void *a0,char *a1)
{
  char v1;
  
  memset((void *)((int4)a0 + 0x2f8),0,0x1c);
  ((unsigned int *)a0)[0xbe] = 1;
  ((unsigned int *)a0)[0xbf] = 1;
  ((unsigned int *)a0)[0xc4] = _Z12GetTickCountv();
  v1 = *a1;
  ((unsigned int *)a0)[0xc0] = _ZN16CCanCheryTiggoXp9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[1];
  ((unsigned int *)a0)[0xc1] = _ZN16CCanCheryTiggoXp9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[2];
  ((unsigned int *)a0)[0xc2] = _ZN16CCanCheryTiggoXp9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[3];
  ((unsigned int *)a0)[0xc3] = _ZN16CCanCheryTiggoXp9CalcRadarEh(a0,(uint1)v1);
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanCheryTiggoXp::Temp2Str @ 0x1c01ac
void CCanCheryTiggoXp::Temp2Str(void *a0,int4 a1)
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


// Function: CCanCheryTiggoXp::DealAC @ 0x1c0200
void CCanCheryTiggoXp::DealAC(void *a0,uint1 *a1)
{
  uint1 v1;
  
  memset((void *)((int4)a0 + 0x184),0,0x158);
  ((unsigned int *)a0)[0x61] = 1;
  ((uint4 *)a0)[0x62] = (uint4)(*a1 >> 7);
  ((uint4 *)a0)[99] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[100] = (*a1 & 0x3f) >> 5;
  ((uint4 *)a0)[0x66] = (*a1 & 0xf) >> 3;
  ((uint4 *)a0)[0x67] = (*a1 & 7) >> 2;
  ((uint4 *)a0)[0x68] = (*a1 & 3) >> 1;
  ((uint4 *)a0)[0x6f] = (uint4)(a1[1] >> 7);
  ((uint4 *)a0)[0x73] = (a1[1] & 0x7f) >> 6;
  ((uint4 *)a0)[0x74] = (a1[1] & 0x3f) >> 5;
  v1 = a1[1];
  ((uint4 *)a0)[0x75] = v1 & 0xf;
  if (8 <= (v1 & 0xf))
    ((unsigned int *)a0)[0x75] = 7;
  ((uint4 *)a0)[0x77] = (uint4)a1[2];
  ((uint4 *)a0)[0x78] = (uint4)a1[3];
  _ZN16CCanCheryTiggoXp8Temp2StrEi(a0,1);
  _ZN16CCanCheryTiggoXp8Temp2StrEi(a0,0);
  if (memcmp((void *)((int4)a0 + 0xf19),a1,4)) {
    memcpy((void *)((int4)a0 + 0xf19),a1,4);
    if (((int4 *)a0)[0x62]) {
      _ZN4CCan8HandleACEv(a0); // tail-call
      return;
    }
  }
  return;
}


// Function: CCanCheryTiggoXp::DealOutTemp @ 0x1c02ce
void CCanCheryTiggoXp::DealOutTemp(void)
{
  return;
}


// Function: CCanCheryTiggoXp::DealEPS @ 0x1c02d0
void CCanCheryTiggoXp::DealEPS(void *a0,void *a1) // return-dupe
{
  int2 v1;
  unsigned short v2; // r3
  
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(a0,a1);
  memcpy((void *)((int4)a0 + 0x442),a1,2);
  v1 = -((int2 *)a0)[0x221];
  ((int2 *)a0)[0x221] = v1;
  if (0x2301 <= v1) // branch-flip
    v2 = 0x2300;
  else {
    if (-0x2300 <= v1) goto label_1c031a;
    v2 = 0xdd00;
  }
  ((unsigned short *)a0)[0x221] = v2;
label_1c031a:
  v1 = __aeabi_idiv(((int2 *)a0)[0x221] * 0x438,0x2300);
  ((int2 *)a0)[0x221] = v1;
  if (v1 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v1;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanCheryTiggoXp::DealVer @ 0x1c0348
void CCanCheryTiggoXp::DealVer(void *a0,char *a1)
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


// Function: CCanCheryTiggoXp::HandleCanCmd @ 0x1c0380
unsigned int CCanCheryTiggoXp::HandleCanCmd(void *a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x7
{
  int4 v1; // r1
  
  v1 = (int4)a1 + 3;
  ((uint4 *)a0)[0x3bf] = (uint4)((uint1 *)a1)[2];
  switch(((uint1 *)a1)[1]) {
    case 0x20:
      _ZN16CCanCheryTiggoXp9DealSWKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
      return 0;
    case 0x21:
      _ZN16CCanCheryTiggoXp6DealACEPh(a0,v1);
      return 0;
    case 0x22:
      _ZN16CCanCheryTiggoXp9DealRadarEPh(a0,v1,a1);
      return 0;
    default:
      return 0;
    case 0x24:
      _ZN16CCanCheryTiggoXp12DealBaseInfoEPh(a0,v1);
      return 0;
    case 0x29:
      _ZN16CCanCheryTiggoXp7DealEPSEPh();
      return 0;
    case 0x30:
      _ZN16CCanCheryTiggoXp7DealVerEPh(a0,v1,(uint4)((uint1 *)a1)[1] - 0x20,a1,a3);
      return 0;
    
  }
}


// Function: CCanCheryTiggoXp::TimeSet @ 0x1c03d4
void CCanCheryTiggoXp::TimeSet(int4 *a0,unsigned int a1) // return-dupe
{
  char v1; // stack - 0x28
  char v2 [20];
  unsigned long long v3;
  char v4; // stack - 0x27
  char v5; // stack - 0x26
  
  v3 = _Z12GetTickCountv(a0,a1);
  if ((uint4)v3 < a0[0x3c9] + 800U)
    return;
  a0[0x3c9] = _Z12GetTickCountv((uint4)v3,(int4)((uint8)v3 >> 0x20));
  memset(v2,0,0x10);
  _Z12GetLocalTimeP11_SYSTEMTIME(v2);
  v1 = 0;
  v4 = 0;
  v5 = 0;
  (**(code **)(*a0 + 0x2c))(a0,0xa6,&v1,5);
  return;
}


// Function: CCanCheryTiggoXp::SendSRC @ 0x1c0434
unsigned long long CCanCheryTiggoXp::SendSRC(int4 *a0) // ternary
{
  int4 *v1;
  char v2; // stack - 0x1c
  char v3; // stack - 0x1b
  char v4; // stack - 0x1a
  char v5; // stack - 0x19
  unsigned int v6; // stack - 0x18
  int4 v7; // stack - 0x14
  
  v1 = dat_252818;
  v7 = *dat_252818;
  v5 = 0;
  v4 = 0;
  v3 = 0;
  v2 = 0;
  v6 = 0;
  switch(_Z13Can_GetUIModev()) {
    case 1:
      v2 = 1;
      _ZN4CCan12GetRadioInfoEv(a0);
      v3 = 1;
      v4 = (4 <= *(uint1 *)&a0[0x32a]) ? 0x10 : 0; // branch-flip
      v5 = (char)a0[0x32b];
      v6._0_2_ = CONCAT11(((char *)a0)[0xca9],(char)((uint4)a0[0x32b] >> 8));
      break;
    default:
      v2 = 7;
      break;
    case 3:
      v2 = 8;
      break;
    case 4:
      v2 = 9;
      break;
    case 5:
      v2 = 0xb;
      break;
    case 9:
      v2 = 6;
    
  }
  if (memcmp(&a0[0x3ca],&v2,8)) {
    memcpy(&a0[0x3ca],&v2,8);
    ((char *)a0)[0xf21] = 0;
  }
  if (((uint1 *)a0)[0xf21] <= 2) {
    (**(code **)(*a0 + 0x2c))(a0,0xc0,&v2,8);
    ((char *)a0)[0xf21] = ((char *)a0)[0xf21] + '\x01';
    _Z5Sleepi(10);
  }
  if (v7 != *v1)
    __stack_chk_fail(); // no-return
  return CONCAT17(v5,CONCAT16(v4,CONCAT15(v3,CONCAT14(v2,a0))));
}


// Function: CCanCheryTiggoXp::SendVolInfo @ 0x1c0508
void CCanCheryTiggoXp::SendVolInfo(int4 *a0) // return-dupe
{
  unsigned int v1; // r1
  unsigned long long v2;
  
  v2 = _Z13Can_IsVolShowv();
  if (!(int4)v2)
    return;
  *(char *)&a0[0x2f3] = _Z10Can_GetVolv((int4)((uint8)v2 >> 0x20));
  if (_Z13Gan_IsVolMutev(v1))
    *(uint1 *)&a0[0x2f3] = *(uint1 *)&a0[0x2f3] | 0x80;
  if (dat_25ae44 == *(uint1 *)&a0[0x2f3])
    return;
  dat_25ae44 = (uint4)*(uint1 *)&a0[0x2f3];
  (**(code **)(*a0 + 0x2c))(a0,0xc4,&a0[0x2f3],1);
  _Z5Sleepi(2); // tail-call
  return;
}


// Function: CCanCheryTiggoXp::Start @ 0x1c058c
unsigned int CCanCheryTiggoXp::Start(int4 *a0)
{
  int4 v1; // r0
  
  (**(code **)(*a0 + 0x18))();
  _Z5Sleepi(10);
  (**(code **)(*a0 + 0x18))(a0);
  v1 = _Z11Can_GetLangv();
  if (v1 != 0x1b)
    v1 = 2;
  _ZN16CCanCheryTiggoXp6CarSetEhh(a0,0xa4,v1);
  return 0;
}


// Function: CCanCheryTiggoXp::QueryEPS @ 0x1c05ce
void CCanCheryTiggoXp::QueryEPS(void *a0)
{
  uint4 v1; // r0
  int4 v2; // r0
  unsigned int v3; // r1
  unsigned long long v4;
  
  v4 = _Z13Can_IsCamModev();
  v3 = (unsigned int)((uint8)v4 >> 0x20);
  v2 = (int4)v4;
  if ((((v2) || (v4 = _Z16Can_IsAvmCamModev(v3), v3 = (unsigned int)((uint8)v4 >> 0x20), v2 = (int4)v4, v2)) && (v1 = _Z12GetTickCountv(v2,v3), ((int4 *)a0)[0x112] + 400U < v1)) && (((int4 *)a0)[0x113] + 300U < v1)) {
    ((uint4 *)a0)[0x113] = v1;
    _ZN16CCanCheryTiggoXp5QueryEhh(a0,0x29,0); // tail-call
    return;
  }
  return;
}


// Function: CCanCheryTiggoXp::SendSourceInfo @ 0x1c060e
unsigned int CCanCheryTiggoXp::SendSourceInfo(unsigned int a0)
{
  _ZN16CCanCheryTiggoXp11SendVolInfoEv();
  _ZN16CCanCheryTiggoXp7TimeSetEv(a0);
  _ZN16CCanCheryTiggoXp7SendSRCEv(a0);
  _ZN16CCanCheryTiggoXp8QueryEPSEv(a0);
  return 0;
}

