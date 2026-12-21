// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanChrysler::~CCanChrysler @ 0x12b850
unsigned int * CCanChrysler::~CCanChrysler(unsigned int *a0)
{
  *a0 = 0x248b30;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanChrysler::~CCanChrysler @ 0x12b86c
unsigned int CCanChrysler::~CCanChrysler(unsigned int a0)
{
  _ZN12CCanChryslerD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanChrysler::CCanChrysler @ 0x12b880
unsigned int * CCanChrysler::CCanChrysler(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x248b30;
  _ZN4CCan10SetCanTypeEj(a0,0xf);
  *(char *)&a0[0x3ca] = 0;
  a0[0x10b] = 1;
  *(char *)&a0[0x3c6] = 0;
  memset((void *)((int4)a0 + 0xf19),0,8);
  a0[0x3c9] = 0;
  return a0;
}


// Function: CCanChrysler::DealSWKey @ 0x12b8c4
void CCanChrysler::DealSWKey(unsigned int a0,unsigned int a1,int4 a2) // return-dupe x2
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
      case 0xb:
        v1 = 0x10044;
        break;
      case 4:
      case 0xc:
        v1 = 0x10043;
        break;
      case 5:
        v1 = 0x10000;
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
      
    }
    _ZN4CCan15HandleKeyDirectEi(a0,v1); // tail-call
    return;
  }
  _ZN4CCan10DealVolKeyEiiii(a0,1,2,a1,a2 == 2,a1,a2);
  return;
}


// Function: CCanChrysler::DealRadar @ 0x12b948
void CCanChrysler::DealRadar(void)
{
  return;
}


// Function: CCanChrysler::DealBaseInfo @ 0x12b94a
void CCanChrysler::DealBaseInfo(void *a0,uint1 *a1)
{
  uint4 v1; // r3
  
  ((char *)a0)[0x438] = 1;
  ((char *)a0)[0x439] = 1;
  ((uint1 *)a0)[0x43b] = *a1 >> 7;
  ((uint1 *)a0)[0x43a] = (uint1)(((uint4)*a1 << 0x19) >> 0x1f);
  ((uint1 *)a0)[0x43d] = (uint1)(((uint4)*a1 << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0x43c] = (uint1)(((uint4)*a1 << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0x43e] = (uint1)(((uint4)*a1 << 0x1c) >> 0x1f);
  if ((int4)((uint4)*a1 << 0x1f) <= -1) {
    v1 = *a1 & 0xf8;
    if (((uint1 *)a0)[0xf18] != v1) {
      ((char *)a0)[0xf18] = (char)v1;
      _ZN4CCan7GotoWinEi(a0,0x80); // tail-call
      return;
    }
  }
  return;
}


// Function: CCanChrysler::DealEPS @ 0x12b9a4
void CCanChrysler::DealEPS(void *a0,void *a1) // return-dupe
{
  int2 v1;
  unsigned short v2; // r3
  
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(a0,a1);
  memcpy((void *)((int4)a0 + 0x442),a1,2);
  v1 = -((int2 *)a0)[0x221];
  ((int2 *)a0)[0x221] = v1;
  if (0x3e1 <= v1) // branch-flip
    v2 = 0x3e0;
  else {
    if (-0x3e0 <= v1) goto label_12b9ee;
    v2 = 0xfc20;
  }
  ((unsigned short *)a0)[0x221] = v2;
label_12b9ee:
  v1 = __aeabi_idiv(((int2 *)a0)[0x221] * 0x438,0x3e0);
  ((int2 *)a0)[0x221] = v1;
  if (v1 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v1;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanChrysler::Temp2Str @ 0x12ba1c
void CCanChrysler::Temp2Str(void *a0,int4 a1)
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
    if (v3 != 0xff) { // branch-flip
      if (v3 <= 0xf) {
        sprintf(v1,0x240246);
        return;
      }
      v2 = 0x22c0ab;
    }
    else {
      v2 = 0x22c0a8;
    }
  }
  else {
    v2 = 0x22c0a5;
  }
  strcpy(v1,v2);
  return;
}


// Function: CCanChrysler::DealAC @ 0x12ba6c
void CCanChrysler::DealAC(void *a0,uint1 *a1)
{
  uint1 v1;
  int4 *v2;
  unsigned int v3; // stack - 0x24
  unsigned int v4; // stack - 0x20
  int4 v5; // stack - 0x1c
  
  v2 = dat_252818;
  v5 = *dat_252818;
  memset((void *)((int4)a0 + 0x184),0,0x158);
  ((unsigned int *)a0)[0x61] = 1;
  ((uint4 *)a0)[0x62] = (uint4)(*a1 >> 7);
  ((uint4 *)a0)[99] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[100] = (*a1 & 0x3f) >> 5;
  ((uint4 *)a0)[0x66] = (*a1 & 0xf) >> 3;
  ((uint4 *)a0)[0x72] = (uint4)(a1[1] >> 7);
  ((uint4 *)a0)[0x73] = (a1[1] & 0x7f) >> 6;
  ((uint4 *)a0)[0x74] = (a1[1] & 0x3f) >> 5;
  v1 = a1[1];
  ((uint4 *)a0)[0x75] = v1 & 7;
  ((uint4 *)a0)[0x77] = (uint4)a1[2];
  ((uint4 *)a0)[0x78] = (uint4)a1[3];
  ((uint4 *)a0)[0x6c] = (uint4)(a1[4] >> 7);
  ((uint4 *)a0)[0x69] = (a1[4] & 0x7f) >> 6;
  ((uint4 *)a0)[0x6d] = (a1[4] & 0x1f) >> 4;
  if (a1[5] & 0x80)
    ((unsigned int *)a0)[0x7a] = 3;
  if (a1[5] & 0x40)
    ((unsigned int *)a0)[0x79] = 3;
  _ZN12CCanChrysler8Temp2StrEi(a0,1);
  _ZN12CCanChrysler8Temp2StrEi(a0,0);
  v3 = 0;
  v4 = 0;
  memcpy(&v3,a1,6);
  if (((memcmp((void *)((int4)a0 + 0xf19),&v3,6)) && (memcpy((void *)((int4)a0 + 0xf19),&v3,6), (int4)((uint4)v1 << 0x1b) <= -1)) && (((int4 *)a0)[0x62])) {
    if (v5 == *v2) {
      _ZN4CCan8HandleACEv(a0); // tail-call
      return;
    }
  }
  else if (v5 == *v2)
    return;
  __stack_chk_fail(); // no-return
}


// Function: CCanChrysler::CalcRadar @ 0x12bb98
unsigned int CCanChrysler::CalcRadar(void)
{
  return 0;
}


// Function: CCanChrysler::SendSrc @ 0x12bb9c
unsigned long long CCanChrysler::SendSrc(int4 *a0) // ternary
{
  int4 *v1;
  int4 v2; // r0
  char v3; // stack - 0x1c
  char v4; // stack - 0x1b
  char v5; // stack - 0x1a
  char v6; // stack - 0x19
  unsigned int v7; // stack - 0x18
  int4 v8; // stack - 0x14
  
  v1 = dat_252818;
  v8 = *dat_252818;
  v6 = 0;
  v5 = 0;
  v4 = 0;
  v3 = 0;
  v7 = 0;
  v2 = _Z13Can_GetUIModev();
  if (v2 != 2) { // branch-flip
    if ((v2 != 0x11) && (v2 == 1)) {
      v3 = 1;
      _ZN4CCan12GetRadioInfoEv(a0);
      v5 = (4 <= *(uint1 *)&a0[0x32a]) ? 0x10 : 0; // branch-flip
      v6 = (char)a0[0x32b];
      v7._0_2_ = CONCAT11(((char *)a0)[0xca9],(char)((uint4)a0[0x32b] >> 8));
    }
    else {
      v3 = 7;
    }
  }
  else {
    v3 = 0x10;
    _ZN4CCan12GetMediaInfoEv(a0);
    if (a0[0x1ef]) {
      v5 = 1;
      v6 = (char)*(unsigned short *)&a0[0x1f0];
    }
  }
  (**(code **)(*a0 + 0x2c))(a0,0xc0,&v3,8);
  if (v8 == *v1)
    return CONCAT17(v6,CONCAT16(v5,CONCAT15(v4,CONCAT14(v3,a0))));
  __stack_chk_fail(); // no-return
}


// Function: CCanChrysler::AmpScrSet @ 0x12bc3c
void CCanChrysler::AmpScrSet(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x84,a1,a2,a3);
  return;
}


// Function: CCanChrysler::SendAmpSta @ 0x12bc4e
void CCanChrysler::SendAmpSta(void *a0,unsigned int a1)
{
  unsigned long long v1;
  
  v1 = _ZN12CCanChrysler9AmpScrSetEhh(a0,1,a1);
  ((unsigned int *)a0)[0x3c9] = _Z12GetTickCountv((int4)v1,(int4)((uint8)v1 >> 0x20));
  return;
}


// Function: CCanChrysler::SendAmpTimer @ 0x12bc64
void CCanChrysler::SendAmpTimer(void *a0,unsigned int a1)
{
  uint4 v1; // r0
  
  v1 = _Z12GetTickCountv(a0,a1);
  if (((int4 *)a0)[0x3c9] + 1000U < v1) {
    ((uint4 *)a0)[0x3c9] = v1;
    _ZN12CCanChrysler10SendAmpStaEh(a0,1); // tail-call
    return;
  }
  return;
}


// Function: CCanChrysler::Stop @ 0x12bc8a
unsigned int CCanChrysler::Stop(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  _ZN12CCanChrysler10SendAmpStaEh(a0,0,a2,a3,a3);
  return 0;
}


// Function: CCanChrysler::Start @ 0x12bc96
unsigned int CCanChrysler::Start(int4 *a0)
{
  (**(code **)(*a0 + 0x18))();
  _Z5Sleepi(5);
  (**(code **)(*a0 + 0x18))(a0);
  _ZN12CCanChrysler10SendAmpStaEh(a0,1);
  return 0;
}


// Function: CCanChrysler::DealAmp @ 0x12bcba
void CCanChrysler::DealAmp(void *a0,uint1 *a1)
{
  uint1 v1;
  
  v1 = *a1;
  if (((uint4)((uint1 *)a0)[0xf28] != (v1 & 1)) && (((uint1 *)a0)[0xf28] = (uint1)(((uint4)v1 << 0x1f) >> 0x1f), v1 & 1)) {
    _ZN12CCanChrysler9AmpScrSetEhh(a0,8,0xaa); // tail-call
    return;
  }
  return;
}


// Function: CCanChrysler::HandleCanCmd @ 0x12bcda
unsigned int CCanChrysler::HandleCanCmd(unsigned int a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x5
{
  uint1 v1;
  
  v1 = ((uint1 *)a1)[1];
  if (v1 == 0x20) {
    _ZN12CCanChrysler9DealSWKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4],a1,a3);
    return 0;
  }
  if (v1 <= 0x20) {
    if (v1 != 0x17)
      return 0;
    _ZN12CCanChrysler7DealAmpEPh(a0,(int4)a1 + 3);
    return 0;
  }
  if (v1 == 0x24) {
    _ZN12CCanChrysler12DealBaseInfoEPh(a0,(int4)a1 + 3);
    return 0;
  }
  if (v1 != 0x29)
    return 0;
  _ZN12CCanChrysler7DealEPSEPh();
  return 0;
}


// Function: CCanChrysler::Query @ 0x12bd16
void CCanChrysler::Query(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x90,a1,a2,a3);
  return;
}


// Function: CCanChrysler::QueryEPS @ 0x12bd28
void CCanChrysler::QueryEPS(void *a0)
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
    _ZN12CCanChrysler5QueryEhh(a0,0x29,0); // tail-call
    return;
  }
  return;
}


// Function: CCanChrysler::SendSourceInfo @ 0x12bd68
unsigned int CCanChrysler::SendSourceInfo(unsigned int a0)
{
  _ZN12CCanChrysler7SendSrcEv();
  _ZN12CCanChrysler12SendAmpTimerEv(a0);
  _ZN12CCanChrysler8QueryEPSEv(a0);
  return 0;
}

