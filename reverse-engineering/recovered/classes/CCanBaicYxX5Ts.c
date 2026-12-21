// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanBaicYxX5Ts::CCanBaicYxX5Ts @ 0x1ee80c
unsigned int * CCanBaicYxX5Ts::CCanBaicYxX5Ts(unsigned int *a0)
{
  _ZN4CCanC2Ev();
  *a0 = 0x251b70;
  _ZN4CCan10SetCanTypeEj(a0,0x195);
  a0[0x10b] = 1;
  *(char *)&a0[0x3c6] = 0;
  ((char *)a0)[0xf19] = 0;
  a0[0x3c7] = 0;
  return a0;
}


// Function: CCanBaicYxX5Ts::CarSet @ 0x1eebf8
void CCanBaicYxX5Ts::CarSet(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0x82,&v1,2,a0);
  return;
}


// Function: CCanBaicYxX5Ts::Query @ 0x1eec10
void CCanBaicYxX5Ts::Query(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0x90,&v1,2,a0);
  return;
}


// Function: CCanBaicYxX5Ts::Stop @ 0x1ee7bc
unsigned int CCanBaicYxX5Ts::Stop(void)
{
  return 0;
}


// Function: CCanBaicYxX5Ts::Start @ 0x1ee7c0
unsigned int CCanBaicYxX5Ts::Start(int4 *a0)
{
  _ZN4CCan10DisconnectEv();
  _Z5Sleepi(1);
  (**(code **)(*a0 + 0x18))(a0);
  return 0;
}


// Function: CCanBaicYxX5Ts::~CCanBaicYxX5Ts @ 0x1ee7dc
unsigned int * CCanBaicYxX5Ts::~CCanBaicYxX5Ts(unsigned int *a0)
{
  *a0 = 0x251b70;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanBaicYxX5Ts::~CCanBaicYxX5Ts @ 0x1ee7f8
unsigned int CCanBaicYxX5Ts::~CCanBaicYxX5Ts(unsigned int a0)
{
  _ZN14CCanBaicYxX5TsD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanBaicYxX5Ts::CalcKeyCnt @ 0x1ee844
void CCanBaicYxX5Ts::CalcKeyCnt(void *a0)
{
  uint1 v1; // r3
  
  if (((uint1)(((char *)a0)[0xf19] - 1U) <= 0xfd) && (v1 = ((char *)a0)[0xf19] + 1, ((uint1 *)a0)[0xf19] = v1, 6 <= v1)) {
    ((char *)a0)[0xf19] = 0xff;
    _ZN4CCan15HandleKeyDirectEi(a0,0x1005e); // tail-call
    return;
  }
  return;
}


// Function: CCanBaicYxX5Ts::DealSWKey @ 0x1ee870
void CCanBaicYxX5Ts::DealSWKey(unsigned int a0,unsigned int a1,int4 a2) // return-dupe
{
  unsigned int v1; // r1
  
  if (a2 != 1) {
    _ZN4CCan10DealVolKeyEiiii(a0,1,2,a1,a2 == 2,a1,a2);
    return;
  }
  switch(a1) {
    case 1:
      v1 = 0x10001;
      break;
    case 2:
      v1 = 0x10002;
      break;
    case 3:
      v1 = 0x10003;
      break;
    case 4:
      v1 = 0x10004;
      break;
    case 5:
      v1 = 0x10000;
      break;
    case 6:
      v1 = 0x10054;
      break;
    default:
      return;
    
  }
  _ZN4CCan15HandleKeyDirectEi(a0,v1); // tail-call
  return;
}


// Function: CCanBaicYxX5Ts::DealPKey @ 0x1ee8d8
void CCanBaicYxX5Ts::DealPKey(void *a0,int4 a1,int4 a2) // return-dupe x2, ternary
{
  unsigned int v1; // r1
  bool v2; // r3
  char v3; // r3
  
  if (a1 != 0x80) { // branch-flip
    v2 = 0;
    if (a1 == 0x81) {
      if (a2) {
        v1 = 0x1005a;
        _ZN4CCan15HandleKeyDirectEi(a0,v1); // crossjump-dupe
      }
      v2 = 1; // crossjump-dupe
    }
  }
  else {
    v1 = 0x10059;
    if (a2)
      _ZN4CCan15HandleKeyDirectEi(a0,v1);
    v2 = 1;
  }
  if (a2 != 1)
    v2 = 1;
  if (v2) {
    if (a2)
      return;
    if ((uint1)(((char *)a0)[0xf19] - 1U) <= 0xfd) {
      v1 = (_ZN4CCan11CurrenPowerEv(a0) != 3) ? 0x10000 : 0x1005d; // branch-flip
      _ZN4CCan15HandleKeyDirectEi(a0,v1);
    }
    v3 = 0;
label_1ee954:
    ((char *)a0)[0xf19] = v3;
    return;
  }
  switch(a1) {
    case 1:
      v1 = 0x1006a;
      break;
    case 2:
      if (((char *)a0)[0xf19])
        return;
      v3 = 1;
      goto label_1ee954;
    case 3:
      v1 = 0x10023;
      break;
    case 4:
      v1 = 0x10047;
      break;
    case 5:
      v1 = 0x1001b;
      break;
    case 6:
      v1 = 0x10043;
      break;
    case 7:
      v1 = 0x10044;
      break;
    case 8:
      v1 = 0x10010;
      break;
    case 9:
      v1 = 0x10011;
      break;
    case 10:
      v1 = 0x10029;
      break;
    default:
      return;
    
  }
  _ZN4CCan15HandleKeyDirectEi(a0,v1); // tail-call
  return;
}


// Function: CCanBaicYxX5Ts::DealBaseInfo @ 0x1ee9c4
void CCanBaicYxX5Ts::DealBaseInfo(void *a0,uint1 *a1,unsigned int a2,unsigned int a3) // return-dupe
{
  uint1 v1;
  uint1 v2; // r3
  int4 v3; // r3
  
  ((char *)a0)[0x438] = 1;
  ((char *)a0)[0x439] = 1;
  v1 = ((uint1 *)a0)[0xf18];
  ((uint1 *)a0)[0x43b] = *a1 >> 7;
  ((uint1 *)a0)[0x43a] = (uint1)(((uint4)*a1 << 0x19) >> 0x1f);
  ((uint1 *)a0)[0x43d] = (uint1)(((uint4)*a1 << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0x43c] = (uint1)(((uint4)*a1 << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0x43e] = (uint1)(((uint4)*a1 << 0x1c) >> 0x1f);
  ((uint1 *)a0)[0x43f] = (uint1)(((uint4)*a1 << 0x1d) >> 0x1f);
  v2 = *a1 & 0xfc;
  if (v1 != v2) {
    ((uint1 *)a0)[0xf18] = v2;
    _ZN4CCan7GotoWinEi(a0,0x80,v1,v2,a3);
  }
  ((unsigned int *)a0)[5] = 1;
  ((unsigned int *)a0)[6] = 1;
  ((uint4 *)a0)[0x1a] = a1[1] & 1;
  ((uint4 *)a0)[0x19] = (a1[1] & 3) >> 1;
  v3 = -((int4)((uint4)a1[1] << 0x1d) >> 0x1f);
  ((int4 *)a0)[0x22] = v3;
  if (!v3)
    return;
  ((unsigned int *)a0)[0x1a] = 0;
  ((unsigned int *)a0)[0x19] = 0;
  return;
}


// Function: CCanBaicYxX5Ts::DealEPS @ 0x1eea52
void CCanBaicYxX5Ts::DealEPS(void *a0,void *a1) // return-dupe
{
  int2 v1;
  unsigned short v2; // r3
  
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(a0,a1);
  memcpy((void *)((int4)a0 + 0x442),a1,2);
  v1 = ((int2 *)a0)[0x221] + -0x1e00;
  ((int2 *)a0)[0x221] = v1;
  if (0x1501 <= v1) // branch-flip
    v2 = 0x1500;
  else {
    if (-0x1500 <= v1) goto label_1eea9e;
    v2 = 0xeb00;
  }
  ((unsigned short *)a0)[0x221] = v2;
label_1eea9e:
  v1 = __aeabi_idiv(((int2 *)a0)[0x221] * 0x438,0x1500);
  ((int2 *)a0)[0x221] = v1;
  if (v1 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v1;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanBaicYxX5Ts::DealVer @ 0x1eeacc
void CCanBaicYxX5Ts::DealVer(void *a0,int4 a1)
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


// Function: CCanBaicYxX5Ts::HandleCanCmd @ 0x1eeb1a
unsigned int CCanBaicYxX5Ts::HandleCanCmd(void *a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x6
{
  uint1 v1;
  
  ((uint4 *)a0)[0x3bf] = (uint4)((uint1 *)a1)[2];
  v1 = ((uint1 *)a1)[1];
  if (v1 == 0x24) {
    _ZN14CCanBaicYxX5Ts12DealBaseInfoEPh(a0,(int4)a1 + 3,0x24,a1,a3);
    return 0;
  }
  if (0x24 < v1) {
    if (v1 == 0x29) {
      _ZN14CCanBaicYxX5Ts7DealEPSEPh();
      return 0;
    }
    if (v1 != 0x7f)
      return 0;
    _ZN14CCanBaicYxX5Ts7DealVerEPh(a0,(int4)a1 + 3,a1);
    return 0;
  }
  if (v1 == 0x20) {
    _ZN14CCanBaicYxX5Ts9DealSWKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
    return 0;
  }
  if (v1 != 0x21)
    return 0;
  _ZN14CCanBaicYxX5Ts8DealPKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
  return 0;
}


// Function: CCanBaicYxX5Ts::TimeSet @ 0x1eeb6a
void CCanBaicYxX5Ts::TimeSet(int4 *a0,unsigned int a1) // return-dupe
{
  uint4 v1; // r0
  unsigned int v2; // r1
  char v3 [6]; // stack - 0x28
  int2 v4 [10]; // stack - 0x20
  unsigned long long v5;
  char v6; // stack - 0x22
  
  v5 = _Z12GetTickCountv(a0,a1);
  if ((uint4)v5 < a0[0x3c7] + 800U)
    return;
  a0[0x3c7] = _Z12GetTickCountv((uint4)v5,(int4)((uint8)v5 >> 0x20));
  memset(v4,0,0x10);
  _Z12GetLocalTimeP11_SYSTEMTIME(v4);
  v3[0] = (char)v4[0] + '0';
  if (100 <= (uint2)(v4[0] - 2000U))
    v3[0] = '\0';
  v1 = _Z14Can_TimeFormatv(v2);
  v6 = 1 - (char)v1;
  if (2 <= v1)
    v6 = '\0';
  (**(code **)(*a0 + 0x2c))(a0,0x85,v3,7);
  return;
}


// Function: CCanBaicYxX5Ts::QueryEps @ 0x1eec28
void CCanBaicYxX5Ts::QueryEps(void *a0)
{
  uint4 v1; // r0
  unsigned long long v2;
  
  v2 = _Z16Can_IsAvmCamModev();
  if ((((int4)v2) && (v1 = _Z12GetTickCountv((int4)v2,(int4)((uint8)v2 >> 0x20)), ((int4 *)a0)[0x112] + 0x82U < v1)) && (((int4 *)a0)[0x113] + 100U < v1)) {
    ((uint4 *)a0)[0x113] = v1;
    _ZN14CCanBaicYxX5Ts5QueryEhh(a0,0x29,0); // tail-call
    return;
  }
  return;
}


// Function: CCanBaicYxX5Ts::SendSourceInfo @ 0x1eec5e
unsigned int CCanBaicYxX5Ts::SendSourceInfo(unsigned int a0)
{
  _ZN14CCanBaicYxX5Ts8QueryEpsEv(a0);
  _ZN14CCanBaicYxX5Ts10CalcKeyCntEv(a0);
  _ZN14CCanBaicYxX5Ts7TimeSetEv(a0);
  return 0;
}

