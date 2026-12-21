// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanChryslerTxb::AmpScrSet @ 0x1a638c
void CCanChryslerTxb::AmpScrSet(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x84,a1,a2,a3);
  return;
}


// Function: CCanChryslerTxb::CCanChryslerTxb @ 0x1a60f0
unsigned int * CCanChryslerTxb::CCanChryslerTxb(unsigned int *a0)
{
  _ZN4CCanC2Ev();
  *a0 = 0x24e150;
  _ZN4CCan10SetCanTypeEj(a0,0xf6);
  a0[0x10b] = 1;
  *(char *)&a0[0x3c6] = 0;
  a0[0x3c7] = 0;
  return a0;
}


// Function: CCanChryslerTxb::Start @ 0x1a63f8
unsigned int CCanChryslerTxb::Start(int4 *a0)
{
  _ZN4CCan10DisconnectEv();
  _Z5Sleepi(1);
  (**(code **)(*a0 + 0x18))(a0);
  _ZN15CCanChryslerTxb10SendAmpStaEh(a0,1);
  return 0;
}


// Function: CCanChryslerTxb::~CCanChryslerTxb @ 0x1a60c0
unsigned int * CCanChryslerTxb::~CCanChryslerTxb(unsigned int *a0)
{
  *a0 = 0x24e150;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanChryslerTxb::~CCanChryslerTxb @ 0x1a60dc
unsigned int CCanChryslerTxb::~CCanChryslerTxb(unsigned int a0)
{
  _ZN15CCanChryslerTxbD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanChryslerTxb::DealSWKey @ 0x1a6124
void CCanChryslerTxb::DealSWKey(unsigned int a0,unsigned int a1,int4 a2) // return-dupe x2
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


// Function: CCanChryslerTxb::DealBaseInfo @ 0x1a61a8
void CCanChryslerTxb::DealBaseInfo(void *a0,uint1 *a1)
{
  ((char *)a0)[0x438] = 1;
  ((char *)a0)[0x439] = 1;
  ((uint1 *)a0)[0x43b] = *a1 >> 7;
  ((uint1 *)a0)[0x43a] = (uint1)(((uint4)*a1 << 0x19) >> 0x1f);
  ((uint1 *)a0)[0x43d] = (uint1)(((uint4)*a1 << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0x43c] = (uint1)(((uint4)*a1 << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0x43e] = (uint1)(((uint4)*a1 << 0x1c) >> 0x1f);
  if (((uint1 *)a0)[0xf18] != (*a1 & 0xf8)) {
    ((uint1 *)a0)[0xf18] = *a1 & 0xf8;
    _ZN4CCan7GotoWinEi(a0,0x80); // tail-call
    return;
  }
  return;
}


// Function: CCanChryslerTxb::DealEPS @ 0x1a61fe
void CCanChryslerTxb::DealEPS(void *a0,void *a1) // return-dupe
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
    if (-0x3e0 <= v1) goto label_1a6248;
    v2 = 0xfc20;
  }
  ((unsigned short *)a0)[0x221] = v2;
label_1a6248:
  v1 = __aeabi_idiv(((int2 *)a0)[0x221] * 0x438,0x3e0);
  ((int2 *)a0)[0x221] = v1;
  if (v1 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v1;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanChryslerTxb::SendSrc @ 0x1a6278
unsigned long long CCanChryslerTxb::SendSrc(int4 *a0) // ternary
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


// Function: CCanChryslerTxb::DealVer @ 0x1a6318
void CCanChryslerTxb::DealVer(void *a0,char *a1)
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


// Function: CCanChryslerTxb::HandleCanCmd @ 0x1a6350
unsigned int CCanChryslerTxb::HandleCanCmd(unsigned int a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x5
{
  uint1 v1;
  int4 v2; // r1
  
  v1 = ((uint1 *)a1)[1];
  v2 = (int4)a1 + 3;
  if (v1 == 0x29) {
    _ZN15CCanChryslerTxb7DealEPSEPh(a0,v2,0x29,a1,a3);
    return 0;
  }
  if (0x29 < v1) {
    if (v1 != 0x30)
      return 0;
    _ZN15CCanChryslerTxb7DealVerEPh(a0,v2,a1);
    return 0;
  }
  if (v1 == 0x20) {
    _ZN15CCanChryslerTxb9DealSWKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
    return 0;
  }
  if (v1 != 0x24)
    return 0;
  _ZN15CCanChryslerTxb12DealBaseInfoEPh(a0,v2);
  return 0;
}


// Function: CCanChryslerTxb::SendAmpSta @ 0x1a639e
void CCanChryslerTxb::SendAmpSta(void *a0,unsigned int a1)
{
  unsigned long long v1;
  
  v1 = _ZN15CCanChryslerTxb9AmpScrSetEhh(a0,1,a1);
  ((unsigned int *)a0)[0x3c7] = _Z12GetTickCountv((int4)v1,(int4)((uint8)v1 >> 0x20));
  return;
}


// Function: CCanChryslerTxb::SendAmpTimer @ 0x1a63b4
void CCanChryslerTxb::SendAmpTimer(void *a0,unsigned int a1)
{
  uint4 v1; // r0
  
  v1 = _Z12GetTickCountv(a0,a1);
  if (((int4 *)a0)[0x3c7] + 1000U < v1) {
    ((uint4 *)a0)[0x3c7] = v1;
    _ZN15CCanChryslerTxb10SendAmpStaEh(a0,1); // tail-call
    return;
  }
  return;
}


// Function: CCanChryslerTxb::SendSourceInfo @ 0x1a63da
unsigned int CCanChryslerTxb::SendSourceInfo(unsigned int a0)
{
  _ZN15CCanChryslerTxb7SendSrcEv();
  _ZN15CCanChryslerTxb12SendAmpTimerEv(a0);
  return 0;
}


// Function: CCanChryslerTxb::Stop @ 0x1a63ec
unsigned int CCanChryslerTxb::Stop(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  _ZN15CCanChryslerTxb10SendAmpStaEh(a0,0,a2,a3,a3);
  return 0;
}

