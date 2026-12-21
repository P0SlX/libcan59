// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanVenucia::CamChange @ 0x13ace8
void CCanVenucia::CamChange(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x30))(a0,0x82,a1,*(code **)(*a0 + 0x30),a3);
  return;
}


// Function: CCanVenucia::CamSwitch @ 0x13acda
void CCanVenucia::CamSwitch(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x30))(a0,0x82,1,*(code **)(*a0 + 0x30),a3);
  return;
}


// Function: CCanVenucia::CamSet @ 0x13acc8
void CCanVenucia::CamSet(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x83,a1,a2,a3);
  return;
}


// Function: CCanVenucia::Query @ 0x13ad08
void CCanVenucia::Query(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x90,a1,a2,a3);
  return;
}


// Function: CCanVenucia::AcSet @ 0x13acf6
void CCanVenucia::AcSet(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0xa8,a1,a2,a3);
  return;
}


// Function: CCanVenucia::CCanVenucia @ 0x13a720
unsigned int * CCanVenucia::CCanVenucia(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x249820;
  _ZN4CCan10SetCanTypeEj(a0,0x2f);
  _ZN4CCan13SetSubTypeMaxEj(a0,7);
  memset(&a0[0x3c6],0,9);
  memset((void *)((int4)a0 + 0xf21),0,4);
  ((char *)a0)[0xf25] = 0;
  memset((void *)((int4)a0 + 0xf26),0,8);
  a0[0x3cc] = 0;
  return a0;
}


// Function: CCanVenucia::Stop @ 0x13a6d0
unsigned int CCanVenucia::Stop(void)
{
  return 0;
}


// Function: CCanVenucia::Start @ 0x13a6d4
unsigned int CCanVenucia::Start(int4 *a0)
{
  _ZN4CCan10DisconnectEv();
  _Z5Sleepi(10);
  (**(code **)(*a0 + 0x18))(a0);
  return 0;
}


// Function: CCanVenucia::~CCanVenucia @ 0x13a6f0
unsigned int * CCanVenucia::~CCanVenucia(unsigned int *a0)
{
  *a0 = 0x249820;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanVenucia::~CCanVenucia @ 0x13a70c
unsigned int CCanVenucia::~CCanVenucia(unsigned int a0)
{
  _ZN11CCanVenuciaD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanVenucia::DealSWKey @ 0x13a77c
void CCanVenucia::DealSWKey(unsigned int a0,int4 a1,int4 a2) // return-dupe x6
{
  unsigned int v1; // r1
  
  if (a1 == 0x20) {
    if (!a2)
      return;
label_13a7fc:
    v1 = 0x10001;
    _ZN4CCan15HandleKeyDirectEi(a0,v1); // return-dupe, tail-call
    return;
  }
  if (a1 != 0x21) { // branch-flip
    if (a1 == 0x14) {
      v1 = 0x10059;
      if (!a2)
        return;
      _ZN4CCan15HandleKeyDirectEi(a0,v1);
      return;
    }
    if (a1 == 0x15) {
      v1 = 0x1005a;
      if (!a2)
        return;
      _ZN4CCan15HandleKeyDirectEi(a0,v1);
      return;
    }
    if (a2 != 1) {
      _ZN4CCan10DealVolKeyEiiii(a0,1,2,a1,a2 == 2,a1,a2);
      return;
    }
    switch(a1) {
      case 1:
        goto label_13a7fc;
      case 2:
        goto label_13a802;
      case 3:
        v1 = 0x10044;
        break;
      case 4:
        v1 = 0x10043;
        break;
      case 5:
      case 8:
        v1 = 0x10003;
        break;
      case 6:
        v1 = 0x10004;
        break;
      case 7:
        v1 = 0x10005;
        break;
      default:
        return;
      case 10:
      case 0x25:
        v1 = 0x10055;
        break;
      case 0xb:
        v1 = 0x1002c;
        break;
      case 0x12:
        v1 = 0x10014;
        break;
      case 0x13:
        v1 = 0x10029;
        break;
      case 0x22:
        v1 = 0x10023;
        break;
      case 0x23:
      case 0x29:
        v1 = 0x10035;
        break;
      case 0x24:
        v1 = 0x10039;
        break;
      case 0x26:
        v1 = 0x10047;
        break;
      case 0x27:
        v1 = 0x1001b;
        break;
      case 0x28:
        v1 = 0x10000;
        break;
      case 0x2a:
        v1 = 0x10040;
        break;
      case 0x2b:
        v1 = 0x10034;
        break;
      case 0x2c:
        v1 = 0x1001c;
      
    }
  }
  else {
    if (!a2)
      return;
label_13a802:
    v1 = 0x10002;
  }
  _ZN4CCan15HandleKeyDirectEi(a0,v1);
  return;
}


// Function: CCanVenucia::DealRadar @ 0x13a8ac
void CCanVenucia::DealRadar(void)
{
  return;
}


// Function: CCanVenucia::DealBaseInfo @ 0x13a8ae
void CCanVenucia::DealBaseInfo(void *a0,uint1 *a1)
{
  ((char *)a0)[0x438] = 1;
  ((char *)a0)[0x439] = 1;
  ((uint1 *)a0)[0x43b] = *a1 >> 7;
  ((uint1 *)a0)[0x43a] = (uint1)(((uint4)*a1 << 0x19) >> 0x1f);
  ((uint1 *)a0)[0x43d] = (uint1)(((uint4)*a1 << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0x43c] = (uint1)(((uint4)*a1 << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0x43e] = (uint1)(((uint4)*a1 << 0x1c) >> 0x1f);
  if (((uint1 *)a0)[0xf25] != (*a1 & 0xf8)) {
    ((uint1 *)a0)[0xf25] = *a1 & 0xf8;
    _ZN4CCan7GotoWinEi(a0,0x80); // tail-call
    return;
  }
  return;
}


// Function: CCanVenucia::DealEPS @ 0x13a904
void CCanVenucia::DealEPS(void *a0,char *a1,unsigned int a2,unsigned int a3) // return-dupe
{
  char v1;
  int2 v2;
  int4 v3; // r2
  unsigned short v4; // r3
  
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(a0,a1);
  v1 = *a1;
  ((char *)a0)[0x442] = a1[1];
  ((char *)a0)[0x443] = v1;
  v4 = 0x157c;
  v2 = ((int2 *)a0)[0x221];
  ((int2 *)a0)[0x221] = -v2;
  v3 = -v2;
  if ((0x157c < v3) || (v4 = 0xea84, v3 <= -0x157d))
    ((unsigned short *)a0)[0x221] = v4;
  v2 = __aeabi_idiv(((int2 *)a0)[0x221] * 0x438,0x157c,v3,0x438,a3);
  ((int2 *)a0)[0x221] = v2;
  if (v2 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v2;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanVenucia::Temp2Str @ 0x13a978
void CCanVenucia::Temp2Str(void *a0,int4 a1)
{
  unsigned int v1; // r1
  char *v2; // r1
  uint4 v3; // r4
  int4 v4; // r5
  float8 v5;
  
  if (a1) { // branch-flip
    v4 = (int4)a0 + 0x1fc;
    v3 = ((uint4 *)a0)[0x77];
  }
  else {
    v3 = ((uint4 *)a0)[0x78];
    v4 = (int4)a0 + 0x204;
  }
  if (_ZNK4CCan13GetCanSubTypeEv(a0) != 7) { // branch-flip
    if (v3 != 1) { // branch-flip
      if (v3 != 0xf) { // branch-flip
        if (v3 && (int4)v3 <= 0xf) {
          v5 = ((union { unsigned long long from; double to; }){ .from = (uint8)v3 }).to;
          v2 = "COOL %d";
          sprintf(v4,v2,SUB84(v5,0),(int4)(((union { double from; unsigned long long to; }){ .from = v5 }).to >> 0x20)); // return-dupe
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
  else if (v3 != 0x20) { // branch-flip
    if (v3 != 0x40) { // branch-flip
      if (v3 - 0x20 < 0x21) {
        v2 = "%.1f℃";
        v5 = (float8)(int8)(int4)v3 * 0.5;
        sprintf(v4,v2,SUB84(v5,0),(int4)(((union { double from; unsigned long long to; }){ .from = v5 }).to >> 0x20));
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


// Function: CCanVenucia::DealAC @ 0x13aa44
void CCanVenucia::DealAC(void *a0,uint1 *a1,unsigned int a2)
{
  uint1 v1;
  int4 *v2;
  uint1 *v3; // stack - 0x1c
  unsigned int v4; // stack - 0x18
  int4 v5; // stack - 0x14
  
  v2 = dat_252818;
  v5 = *dat_252818;
  v3 = a1;
  v4 = a2;
  memset((void *)((int4)a0 + 0x184),0,0x158);
  ((unsigned int *)a0)[0x61] = 1;
  ((uint4 *)a0)[0x6b] = (uint4)(*a1 >> 7);
  ((uint4 *)a0)[99] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[100] = (*a1 & 0x1f) >> 4;
  ((uint4 *)a0)[0x66] = (*a1 & 0xf) >> 3;
  ((uint4 *)a0)[0x67] = (*a1 & 7) >> 2;
  ((uint4 *)a0)[0x69] = (*a1 & 3) >> 1;
  v1 = a1[1];
  if (v1 != 1) { // branch-flip
    if (v1 != 2) { // branch-flip
      if (v1 != 3) {
        if (v1 != 4) {
          if (v1 == 5)
            ((unsigned int *)a0)[0x6f] = 1;
          goto label_13aad2;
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
label_13aad2:
  ((uint4 *)a0)[0x75] = a1[2] & 0xf;
  if (_ZNK4CCan13GetCanSubTypeEv(a0) == 5)
    ((unsigned int *)a0)[0x76] = 0xc;
  ((uint4 *)a0)[0x77] = (uint4)a1[3];
  ((uint4 *)a0)[0x78] = (uint4)a1[4];
  _ZN11CCanVenucia8Temp2StrEi(a0,1);
  _ZN11CCanVenucia8Temp2StrEi(a0,0);
  v3 = NULL;
  v4 = 0;
  memcpy(&v3,a1,5);
  if ((memcmp((void *)((int4)a0 + 0xf26),&v3,5)) && (memcpy((void *)((int4)a0 + 0xf26),&v3,5), ((int4 *)a0)[0x75])) {
    if (v5 == *v2) {
      _ZN4CCan8HandleACEv(a0); // tail-call
      return;
    }
  }
  else if (v5 == *v2)
    return;
  __stack_chk_fail(); // no-return
}


// Function: CCanVenucia::CalcRadar @ 0x13ab64
unsigned int CCanVenucia::CalcRadar(void)
{
  return 0;
}


// Function: CCanVenucia::DealCamSet @ 0x13ab68
void CCanVenucia::DealCamSet(void *a0,uint1 *a1)
{
  ((char *)a0)[0xf18] = 1;
  ((char *)a0)[0xf19] = 1;
  ((uint1 *)a0)[0xf1a] = *a1 >> 7;
  ((uint1 *)a0)[0xf1b] = (uint1)(((uint4)*a1 << 0x19) >> 0x1f);
  ((uint1 *)a0)[0xf1c] = (uint1)(((uint4)*a1 << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0xf1d] = (uint1)(((uint4)*a1 << 0x1c) >> 0x1f);
  ((uint1 *)a0)[0xf1e] = (uint1)(((uint4)*a1 << 0x1d) >> 0x1f);
  ((uint1 *)a0)[0xf1f] = (uint1)(((uint4)*a1 << 0x1e) >> 0x1f);
  ((uint1 *)a0)[0xf20] = (uint1)(((uint4)*a1 << 0x1f) >> 0x1f);
  return;
}


// Function: CCanVenucia::DealCamState @ 0x13abba
void CCanVenucia::DealCamState(void *a0,uint1 *a1)
{
  ((char *)a0)[0xf21] = 1;
  ((char *)a0)[0xf22] = 1;
  ((uint1 *)a0)[0xf23] = *a1 & 0xf;
  ((uint1 *)a0)[0xf24] = a1[1];
  return;
}


// Function: CCanVenucia::HandleCanCmd @ 0x13abd6
unsigned int CCanVenucia::HandleCanCmd(unsigned int a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x5
{
  uint1 v1;
  
  v1 = ((uint1 *)a1)[1];
  if (v1 == 0x60) {
    _ZN11CCanVenucia12DealCamStateEPh(a0,(int4)a1 + 3,0x60,a1,a3);
    return 0;
  }
  if (0x60 < v1) {
    if (v1 != 0x61)
      return 0;
    _ZN11CCanVenucia10DealCamSetEPh(a0,(int4)a1 + 3);
    return 0;
  }
  if (v1 == 0x20) {
    _ZN11CCanVenucia9DealSWKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
    return 0;
  }
  if (v1 != 0x21)
    return 0;
  _ZN11CCanVenucia6DealACEPh();
  return 0;
}


// Function: CCanVenucia::DealCarSelect @ 0x13ac12
void CCanVenucia::DealCarSelect(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  uint4 v1; // r0
  unsigned int v2; // r3
  code *v3; // r4
  
  v1 = _Z12GetTickCountv(a0,a1);
  if (v1 <= a0[0x3cc] + 1000U)
    return;
  a0[0x3cc] = v1;
  if (_ZNK4CCan13GetCanSubTypeEv(a0) != 2) { // branch-flip
    if (_ZNK4CCan13GetCanSubTypeEv(a0) != 3) { // branch-flip
      if (_ZNK4CCan13GetCanSubTypeEv(a0) != 4) { // branch-flip
        if (_ZNK4CCan13GetCanSubTypeEv(a0) != 5) { // branch-flip
          if (_ZNK4CCan13GetCanSubTypeEv(a0) != 6) {
            if (_ZNK4CCan13GetCanSubTypeEv(a0) != 7)
              return;
            (**(code **)(*a0 + 0x34))(a0,0xee,1,5);
            return;
          }
          v3 = *(code **)(*a0 + 0x34);
          v2 = 4;
        }
        else {
          v3 = *(code **)(*a0 + 0x34);
          v2 = 3;
        }
      }
      else {
        v3 = *(code **)(*a0 + 0x34);
        v2 = 2;
      }
    }
    else {
      v3 = *(code **)(*a0 + 0x34);
      v2 = 1;
    }
  }
  else {
    v3 = *(code **)(*a0 + 0x34);
    v2 = 0;
  }
  (*v3)(a0,0xee,1,v2,a3);
  return;
}


// Function: CCanVenucia::SendSourceInfo @ 0x13acbe
unsigned int CCanVenucia::SendSourceInfo(void)
{
  _ZN11CCanVenucia13DealCarSelectEv();
  return 0;
}

