// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanHondaCivicLz::CCanHondaCivicLz @ 0x1f614c
unsigned int * CCanHondaCivicLz::CCanHondaCivicLz(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x252110;
  _ZN4CCan10SetCanTypeEj(a0,0x1a5);
  _ZN4CCan13SetSubTypeMaxEj(a0,1);
  *(char *)&a0[0x3c8] = 0;
  a0[0x109] = 1;
  a0[0x108] = 1;
  a0[0x10b] = 1;
  memset(&a0[0x3c6],0,8);
  a0[0x3ca] = 0;
  a0[0x3c9] = 0;
  return a0;
}


// Function: CCanHondaCivicLz::PankeyCmd @ 0x1f6926
void CCanHondaCivicLz::PankeyCmd(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x30))(a0,0xc2,a1,*(code **)(*a0 + 0x30),a3);
  return;
}


// Function: CCanHondaCivicLz::Query @ 0x1f68c2
void CCanHondaCivicLz::Query(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x90,a1,a2,a3);
  return;
}


// Function: CCanHondaCivicLz::Stop @ 0x1f6116
unsigned int CCanHondaCivicLz::Stop(void)
{
  return 0;
}


// Function: CCanHondaCivicLz::~CCanHondaCivicLz @ 0x1f611c
unsigned int * CCanHondaCivicLz::~CCanHondaCivicLz(unsigned int *a0)
{
  *a0 = 0x252110;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanHondaCivicLz::~CCanHondaCivicLz @ 0x1f6138
unsigned int CCanHondaCivicLz::~CCanHondaCivicLz(unsigned int a0)
{
  _ZN16CCanHondaCivicLzD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanHondaCivicLz::calcRadar @ 0x1f61a4
char CCanHondaCivicLz::calcRadar(unsigned int a0,int4 a1)
{
  uint4 v1; // r1
  
  v1 = a1 - 1U & 0xff;
  if (v1 <= 3)
    return *(char *)(v1 + 0x246390);
  return 0;
}


// Function: CCanHondaCivicLz::dealRadar @ 0x1f61bc
void CCanHondaCivicLz::dealRadar(void *a0,char *a1,int4 a2)
{
  char v1;
  unsigned int *v2; // r4
  unsigned long long v3;
  
  v2 = &((unsigned int *)a0)[0xb7];
  if (!a2)
    v2 = &((unsigned int *)a0)[0xbe];
  memset(v2,0,0x1c);
  v2[1] = 1;
  *v2 = 1;
  v1 = *a1;
  v2[2] = _ZN16CCanHondaCivicLz9calcRadarEh(a0,(uint1)v1);
  v1 = a1[1];
  v2[3] = _ZN16CCanHondaCivicLz9calcRadarEh(a0,(uint1)v1);
  v1 = a1[2];
  v2[4] = _ZN16CCanHondaCivicLz9calcRadarEh(a0,(uint1)v1);
  v3 = _ZN16CCanHondaCivicLz9calcRadarEh(a0,(uint1)a1[3]);
  v2[5] = (int4)v3;
  v2[6] = _Z12GetTickCountv((int4)v3,(int4)((uint8)v3 >> 0x20));
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanHondaCivicLz::DealSWKey @ 0x1f6218
void CCanHondaCivicLz::DealSWKey(unsigned int a0,uint4 a1,int4 a2)
{
  unsigned int v1; // r1
  
  if (a2 != 1) {
    _ZN4CCan10DealVolKeyEiiii(a0,1,2,a1,a2 == 2,a1,a2);
    return;
  }
  if (a1 != 9) { // branch-flip
    if (10 <= a1) { // branch-flip
      if (a1 != 0x13) { // branch-flip
        if (0x14 <= a1) { // branch-flip
          if (a1 != 0x14) { // branch-flip
            if (a1 != 0x87)
              return;
            v1 = 0x10000;
          }
          else {
            v1 = 0x10044;
          }
        }
        else {
          if (a1 != 10)
            return;
          v1 = 0x10004;
        }
      }
      else {
        v1 = 0x10043;
      }
    }
    else if (a1 != 2) { // branch-flip
      if (3 <= a1) { // branch-flip
        if (a1 != 7) { // branch-flip
          if (a1 != 8)
            return;
          v1 = 0x10054;
        }
        else {
          v1 = 0x10005;
        }
      }
      else {
        if (a1 != 1)
          return;
        v1 = 0x10001;
      }
    }
    else {
      v1 = 0x10002;
    }
  }
  else {
    v1 = 0x10003;
  }
  _ZN4CCan15HandleKeyDirectEi(a0,v1,1,a1); // tail-call
  return;
}


// Function: CCanHondaCivicLz::DealMeterInfo @ 0x1f62b8
void CCanHondaCivicLz::DealMeterInfo(void *a0,uint1 *a1)
{
  uint1 v1;
  int4 v2; // r1
  
  ((unsigned int *)a0)[5] = 1;
  ((unsigned int *)a0)[6] = 1;
  ((int4 *)a0)[0xb] = (uint4)a1[1] + (uint4)*a1 * 0x100;
  ((int4 *)a0)[10] = (uint4)a1[5] + (uint4)a1[4] * 0x100;
  ((int4 *)a0)[0x16] = (uint4)a1[8] + ((uint4)a1[7] + (uint4)a1[6] * 0x100) * 0x100;
  v1 = a1[9];
  ((uint4 *)a0)[0x19] = v1 & 1;
  v2 = -((int4)((uint4)a1[9] << 0x1e) >> 0x1f);
  ((int4 *)a0)[0x1a] = v2;
  if ((v1 & 1) && (v2)) {
    ((unsigned int *)a0)[0x22] = 1;
    ((unsigned int *)a0)[0x19] = 0;
    ((unsigned int *)a0)[0x1a] = 0;
    return;
  }
  ((unsigned int *)a0)[0x22] = 0;
  return;
}


// Function: CCanHondaCivicLz::DealKeyCmd @ 0x1f6308
void CCanHondaCivicLz::DealKeyCmd(unsigned int a0,uint1 *a1)
{
  int4 v1; // r1
  
  switch((uint4)*a1) {
    case 1:
    case 2:
    case 3:
    case 4:
    case 5:
    case 6:
      v1 = *a1 + 0x10006;
      break;
    case 7:
      v1 = 0x1003f;
      break;
    case 8:
      v1 = 0x1003e;
      break;
    default:
      return;
    
  }
  _ZN4CCan15HandleKeyDirectEi(a0,v1); // tail-call
  return;
}


// Function: CCanHondaCivicLz::DealBaseInfo @ 0x1f6340
void CCanHondaCivicLz::DealBaseInfo(void *a0,uint1 *a1)
{
  ((char *)a0)[0x438] = 1;
  ((char *)a0)[0x439] = 1;
  ((uint1 *)a0)[0x43b] = *a1 >> 7;
  ((uint1 *)a0)[0x43a] = (uint1)(((uint4)*a1 << 0x19) >> 0x1f);
  ((uint1 *)a0)[0x43d] = (uint1)(((uint4)*a1 << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0x43c] = (uint1)(((uint4)*a1 << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0x43e] = (uint1)(((uint4)*a1 << 0x1c) >> 0x1f);
  if (((uint1 *)a0)[0xf20] != (*a1 & 0xf8)) {
    ((uint1 *)a0)[0xf20] = *a1 & 0xf8;
    _ZN4CCan7GotoWinEi(a0,0x80); // tail-call
    return;
  }
  return;
}


// Function: CCanHondaCivicLz::Temp2Str @ 0x1f6398
void CCanHondaCivicLz::Temp2Str(void *a0,int4 a1,int4 a2)
{
  unsigned int v1; // r1
  int4 v2; // r4
  uint4 v3; // r5
  float8 v4; // d6
  float8 v5;
  
  if (a1) { // branch-flip
    v3 = ((uint4 *)a0)[0x77];
    v2 = (int4)a0 + 0x1fc;
  }
  else {
    v3 = ((uint4 *)a0)[0x78];
    v2 = (int4)a0 + 0x204;
  }
  v3 &= 0x7f;
  if (v3) { // branch-flip
    if (v3 != 0x1f) {
      if (0x1d <= v3 - 1) { // branch-flip
        v3 -= 0x20;
        if (2 < v3) {
          v1 = 0x22c0ab;
          strcpy(v2,v1); // return-dupe
          return;
        }
        if ((a2) || (_Z6GetYw3v())) {
          v1 = 0x22c0bc;
          v5 = ((float8)(int8)(int4)v3 * 0.5 + 16.0) * 1.8 + 32.0;
        }
        else {
          v1 = 0x22c0bc;
          v5 = (float8)(int8)(int4)v3 * 0.5 + 16.0;
        }
      }
      else {
        if ((a2) || (_Z6GetYw3v())) {
          v5 = 63.5;
          v4 = 0.9;
          v1 = 0x22c0ae;
        }
        else {
          v4 = 0.5;
          v5 = 17.5;
          v1 = 0x22c0bc;
        }
        v5 = v5 + (float8)(int8)(int4)v3 * v4;
      }
      sprintf(v2,v1,SUB84(v5,0),(int4)(((union { double from; unsigned long long to; }){ .from = v5 }).to >> 0x20));
      return;
    }
    v1 = 0x22c0a8;
  }
  else {
    v1 = 0x22c0a5;
  }
  strcpy(v2,v1);
  return;
}


// Function: CCanHondaCivicLz::DealAC @ 0x1f64c0
unsigned int CCanHondaCivicLz::DealAC(void *a0,uint1 *a1) // return-dupe, ternary
{
  uint1 v1;
  unsigned int v2; // r3
  
  memset((void *)((int4)a0 + 0x184),0,0x158);
  ((unsigned int *)a0)[0x61] = 1;
  ((uint4 *)a0)[99] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[100] = (*a1 & 0x3f) >> 5;
  if (*a1 & 0x10) // branch-flip
    v2 = 3;
  else {
    v2 = (*a1 & 8) ? 1 : 0; // branch-flip
  }
  ((unsigned int *)a0)[0x66] = v2;
  ((uint4 *)a0)[0x67] = (*a1 & 7) >> 2;
  ((uint4 *)a0)[0x68] = (*a1 & 3) >> 1;
  ((uint4 *)a0)[0x6f] = (uint4)(a1[1] >> 7);
  ((uint4 *)a0)[0x73] = (a1[1] & 0x7f) >> 6;
  ((uint4 *)a0)[0x74] = (a1[1] & 0x3f) >> 5;
  v1 = a1[1];
  a1[1] = v1 & 0xef;
  ((uint4 *)a0)[0x75] = v1 & 7;
  ((uint4 *)a0)[0x77] = (uint4)a1[2];
  ((uint4 *)a0)[0x78] = (uint4)a1[3];
  ((uint4 *)a0)[0x6c] = (uint4)(a1[4] >> 7);
  _ZN16CCanHondaCivicLz8Temp2StrEii(a0,1,a1[4] & 1);
  _ZN16CCanHondaCivicLz8Temp2StrEii(a0,0,a1[4] & 1);
  if (!memcmp(a1,(void *)((int4)a0 + 0xf18),5))
    return 0;
  memcpy((void *)((int4)a0 + 0xf18),a1,5);
  _ZN4CCan8HandleACEv(a0);
  return 0;
}


// Function: CCanHondaCivicLz::DealEPS @ 0x1f65a4
void CCanHondaCivicLz::DealEPS(void *a0,char *a1,unsigned int a2,unsigned int a3) // return-dupe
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
    if (-0x1200 <= v2) goto label_1f65ec;
    v3 = 0xee00;
  }
  ((unsigned short *)a0)[0x221] = v3;
label_1f65ec:
  v2 = __aeabi_idiv(((int2 *)a0)[0x221] * 0x438,0x1200,(uint1)v1,0x438,a3);
  ((int2 *)a0)[0x221] = v2;
  if (v2 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v2;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanHondaCivicLz::DealVer @ 0x1f661a
void CCanHondaCivicLz::DealVer(void *a0,char *a1)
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


// Function: CCanHondaCivicLz::HandleCanCmd @ 0x1f6652
unsigned int CCanHondaCivicLz::HandleCanCmd(unsigned int a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x9
{
  int4 v1; // r1
  unsigned int v2; // r2
  
  v1 = (int4)a1 + 3;
  switch(((uint1 *)a1)[1]) {
    case 0x1d:
      v2 = 1;
      break;
    case 0x1e:
      v2 = 0;
      break;
    default:
      return 0;
    case 0x20:
      _ZN16CCanHondaCivicLz9DealSWKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
      return 0;
    case 0x24:
      _ZN16CCanHondaCivicLz12DealBaseInfoEPh(a0,v1);
      return 0;
    case 0x28:
      _ZN16CCanHondaCivicLz6DealACEPh(a0,v1);
      return 0;
    case 0x29:
      _ZN16CCanHondaCivicLz7DealEPSEPh();
      return 0;
    case 0x30:
      _ZN16CCanHondaCivicLz7DealVerEPh(a0,v1,a1);
      return 0;
    case 0x35:
      _ZN16CCanHondaCivicLz13DealMeterInfoEPh(a0,v1);
      return 0;
    case 0x36:
      _ZN16CCanHondaCivicLz10DealKeyCmdEPh(a0,v1,(uint4)((uint1 *)a1)[1] - 0x1d,a1,a3);
      return 0;
    
  }
  _ZN16CCanHondaCivicLz9dealRadarEPhi(a0,v1,v2);
  return 0;
}


// Function: CCanHondaCivicLz::DealCarType @ 0x1f66ba
void CCanHondaCivicLz::DealCarType(int4 *a0)
{
  char v1; // r0
  
  v1 = _ZNK4CCan13GetCanSubTypeEv(a0);
  (**(code **)(*a0 + 0x30))(a0,0xe2,(uint1)v1);
  return;
}


// Function: CCanHondaCivicLz::Start @ 0x1f66d0
unsigned int CCanHondaCivicLz::Start(int4 *a0)
{
  (**(code **)(*a0 + 0x18))();
  _Z5Sleepi(10);
  (**(code **)(*a0 + 0x18))(a0);
  _Z5Sleepi(10);
  _ZN16CCanHondaCivicLz11DealCarTypeEv(a0);
  _Z5Sleepi(10);
  return 0;
}


// Function: CCanHondaCivicLz::SendSrc @ 0x1f6700
void CCanHondaCivicLz::SendSrc(int4 *a0,unsigned int a1)
{
  int4 *v1;
  char v10; // stack - 0x22
  char v11; // stack - 0x21
  char v12; // stack - 0x20
  char v13; // stack - 0x1f
  char v14; // stack - 0x1e
  char v15; // stack - 0x1d
  char v16; // stack - 0x1c
  char v17; // stack - 0x1b
  char v18; // stack - 0x1a
  char v19; // stack - 0x19
  uint4 v2; // r0
  int4 v20; // stack - 0x14
  int4 v3; // r0
  char v4; // stack - 0x28
  uint1 v5; // stack - 0x27
  char v6; // stack - 0x26
  char v7; // stack - 0x25
  char v8; // stack - 0x24
  char v9; // stack - 0x23
  
  v1 = dat_252818;
  v20 = *dat_252818;
  v2 = _Z12GetTickCountv(a0,a1);
  if (a0[0x3c9] + 400U < v2) {
    a0[0x3c9] = v2;
    memset(&v4,0,0x14);
    v3 = _Z13Can_GetUIModev();
    if (v3 != 1) { // branch-flip
      if ((1 <= v3) && (v3 <= 4)) {
        v4 = 2;
        _ZN4CCan12GetMediaInfoEv(a0);
        if ((*(char *)&a0[0x1ee]) && (a0[0x1ef])) {
          v6 = (char)*(unsigned short *)&a0[0x1f0];
          v5 = (uint1)((uint2)*(unsigned short *)&a0[0x1f0] >> 8);
        }
      }
      else {
        v4 = 3;
      }
    }
    else {
      v4 = 1;
      _ZN4CCan12GetRadioInfoEv(a0);
      v5 = ((uint1 *)a0)[0xca9];
      if (4 <= *(uint1 *)&a0[0x32a]) // branch-flip
        v5 |= 0x80;
      else {
        v3 = a0[0x32b];
        a0[0x32b] = __aeabi_uidiv(v3,10);
        v3 = a0[0x32c];
        a0[0x32c] = __aeabi_uidiv(v3,10);
        v3 = a0[0x32d];
        a0[0x32d] = __aeabi_uidiv(v3,10);
        v3 = a0[0x32e];
        a0[0x32e] = __aeabi_uidiv(v3,10);
        v3 = a0[0x32f];
        a0[0x32f] = __aeabi_uidiv(v3,10);
        v3 = a0[0x330];
        a0[0x330] = __aeabi_uidiv(v3,10);
        v3 = a0[0x331];
        a0[0x331] = __aeabi_uidiv(v3,10);
      }
      v7 = (char)a0[0x32b];
      v6 = (char)((uint4)a0[0x32b] >> 8);
      v9 = (char)a0[0x32c];
      v8 = (char)((uint4)a0[0x32c] >> 8);
      v11 = (char)a0[0x32d];
      v10 = (char)((uint4)a0[0x32d] >> 8);
      v13 = (char)a0[0x32e];
      v12 = (char)((uint4)a0[0x32e] >> 8);
      v15 = (char)a0[0x32f];
      v14 = (char)((uint4)a0[0x32f] >> 8);
      v17 = (char)a0[0x330];
      v16 = (char)((uint4)a0[0x330] >> 8);
      v19 = (char)a0[0x331];
      v18 = (char)((uint4)a0[0x331] >> 8);
    }
    (**(code **)(*a0 + 0x2c))(a0,0xc0,&v4,0x10);
  }
  if (v20 == *v1)
    return;
  __stack_chk_fail(); // no-return
}


// Function: CCanHondaCivicLz::SendTime @ 0x1f6880
void CCanHondaCivicLz::SendTime(int4 *a0,unsigned int a1) // return-dupe
{
  uint4 v1; // r0
  char v2 [20];
  char v3 [4];
  
  v1 = _Z12GetTickCountv(a0,a1);
  if (v1 <= a0[0x3ca] + 800U)
    return;
  a0[0x3ca] = v1;
  _Z12GetLocalTimeP11_SYSTEMTIME(v2);
  (**(code **)(*a0 + 0x2c))(a0,0xc1,v3,2);
  return;
}


// Function: CCanHondaCivicLz::QueryEps @ 0x1f68d4
void CCanHondaCivicLz::QueryEps(void *a0)
{
  uint4 v1; // r0
  unsigned long long v2;
  
  v2 = _Z16Can_IsAvmCamModev();
  if ((((int4)v2) && (v1 = _Z12GetTickCountv((int4)v2,(int4)((uint8)v2 >> 0x20)), ((int4 *)a0)[0x112] + 400U < v1)) && (((int4 *)a0)[0x113] + 300U < v1)) {
    ((uint4 *)a0)[0x113] = v1;
    _ZN16CCanHondaCivicLz5QueryEhh(a0,0x29,0); // tail-call
    return;
  }
  return;
}


// Function: CCanHondaCivicLz::SendSourceInfo @ 0x1f690e
unsigned int CCanHondaCivicLz::SendSourceInfo(unsigned int a0)
{
  _ZN16CCanHondaCivicLz8QueryEpsEv(a0);
  _ZN16CCanHondaCivicLz7SendSrcEv(a0);
  _ZN16CCanHondaCivicLz8SendTimeEv(a0);
  return 0;
}

