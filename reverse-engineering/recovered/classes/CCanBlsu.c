// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanBlsu::CamSet @ 0x1535ba
void CCanBlsu::CamSet(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x84,a1,a2,a3);
  return;
}


// Function: CCanBlsu::CCanBlsu @ 0x153098
unsigned int * CCanBlsu::CCanBlsu(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x24a960;
  _ZN4CCan10SetCanTypeEj(a0,0x5d);
  _ZN4CCan13SetSubTypeMaxEj(a0,1);
  memset((void *)((int4)a0 + 0xf25),0,8);
  a0[0x109] = 1;
  a0[0x108] = 1;
  a0[0x10b] = 1;
  *(char *)&a0[0x3c9] = 0;
  memset(&a0[0x3c6],0,0xc);
  return a0;
}


// Function: CCanBlsu::DealAC @ 0x153198
void CCanBlsu::DealAC(void *a0,uint1 *a1) // return-dupe
{
  uint1 v1;
  uint4 v2; // r6
  
  v2 = ((uint1 *)a0)[0xefc];
  if (5 <= v2)
    v2 = 5;
  if (!memcmp(a1,(void *)((int4)a0 + 0xf25),v2))
    return;
  memcpy((void *)((int4)a0 + 0xf25),a1,v2);
  memset((void *)((int4)a0 + 0x184),0,0x158);
  ((unsigned int *)a0)[0x61] = 1;
  v1 = *a1;
  ((uint4 *)a0)[0x78] = (uint4)v1;
  ((uint4 *)a0)[0x77] = (uint4)v1;
  ((int4 *)a0)[100] = 1 - (uint4)(a1[1] >> 7);
  ((uint4 *)a0)[0x6c] = (a1[1] & 0x7f) >> 6;
  ((uint4 *)a0)[0x69] = (a1[1] & 0x3f) >> 5;
  ((uint4 *)a0)[0x74] = (a1[1] & 0x1f) >> 4;
  ((uint4 *)a0)[0x73] = (a1[1] & 0xf) >> 3;
  ((uint4 *)a0)[0x66] = (a1[1] & 7) >> 2;
  ((uint4 *)a0)[99] = a1[1] & 1;
  v1 = a1[2];
  ((unsigned int *)a0)[0x85] = 1;
  ((uint4 *)a0)[0x75] = v1 & 7;
  ((uint4 *)a0)[0x6b] = (uint4)(a1[2] >> 7);
  ((uint4 *)a0)[0x67] = (a1[2] & 0x7f) >> 6;
  if ((v2 == 5) && (((!*a1 || (a1[3])) || (a1[4])))) {
    ((unsigned int *)a0)[0x85] = 0;
    ((uint4 *)a0)[0x77] = (uint4)a1[3];
    ((uint4 *)a0)[0x78] = (uint4)a1[4];
    _ZN8CCanBlsu8Temp2StrEi(a0,1);
    _ZN8CCanBlsu8Temp2StrEi(a0,0);
  }
  if (((int4 *)a0)[0x75] <= 0)
    return;
  _ZN4CCan8HandleACEv(a0); // tail-call
  return;
}


// Function: CCanBlsu::DealSWKey @ 0x153290
void CCanBlsu::DealSWKey(unsigned int a0,int4 a1)
{
  uint4 v1; // r1
  
  v1 = a1 - 0x11U & 0xff;
  if ((v1 <= 0x21) && (*(int4 *)(v1 * 4 + 0x242408))) {
    _ZN4CCan15HandleKeyDirectEi(); // tail-call
    return;
  }
  return;
}


// Function: CCanBlsu::DealBaseInfo @ 0x1532ac
void CCanBlsu::DealBaseInfo(void *a0,uint1 *a1)
{
  ((char *)a0)[0x438] = 1;
  ((char *)a0)[0x439] = 1;
  ((uint1 *)a0)[0x43b] = *a1 >> 7;
  ((uint1 *)a0)[0x43a] = (uint1)(((uint4)*a1 << 0x19) >> 0x1f);
  ((uint1 *)a0)[0x43d] = (uint1)(((uint4)*a1 << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0x43c] = (uint1)(((uint4)*a1 << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0x43e] = (uint1)(((uint4)*a1 << 0x1c) >> 0x1f);
  ((uint1 *)a0)[0x43f] = (uint1)(((uint4)*a1 << 0x1d) >> 0x1f);
  if (((uint1 *)a0)[0xf24] != (*a1 & 0xfc)) {
    ((uint1 *)a0)[0xf24] = *a1 & 0xfc;
    _ZN4CCan7GotoWinEi(a0,0x80); // tail-call
    return;
  }
  return;
}


// Function: CCanBlsu::DealEPS @ 0x15330c
void CCanBlsu::DealEPS(void *a0,char *a1,unsigned int a2,unsigned int a3) // return-dupe
{
  char v1;
  int2 v2; // r0
  int4 v3; // r2
  unsigned short v4; // r3
  
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(a0,a1);
  v1 = *a1;
  ((char *)a0)[0x442] = a1[1];
  ((char *)a0)[0x443] = v1;
  v4 = 0x1670;
  v3 = ((int2 *)a0)[0x221];
  if ((0x1670 < v3) || (v4 = 0xe990, v3 <= -0x1671))
    ((unsigned short *)a0)[0x221] = v4;
  v2 = __aeabi_idiv(((int2 *)a0)[0x221] * 0x438,0x1670,v3,0x438,a3);
  ((int2 *)a0)[0x221] = v2;
  if (v2 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v2;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanBlsu::CalcRadar @ 0x153374
unsigned int CCanBlsu::CalcRadar(unsigned int a0,int4 a1) // return-dupe
{
  if (2 < (a1 - 1U & 0xffU))
    return 0;
  if (a1 != 1) {
    if (a1 == 2)
      return 3;
    return 6;
  }
  return 1;
}


// Function: CCanBlsu::DealRadar @ 0x153392
void CCanBlsu::DealRadar(void *a0,char *a1,int4 a2)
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
  v2[2] = _ZN8CCanBlsu9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[1];
  v2[3] = _ZN8CCanBlsu9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[2];
  v2[4] = _ZN8CCanBlsu9CalcRadarEh(a0,(uint1)v1);
  v3 = _ZN8CCanBlsu9CalcRadarEh(a0,(uint1)a1[3]);
  v2[5] = (int4)v3;
  v2[6] = _Z12GetTickCountv((int4)v3,(int4)((uint8)v3 >> 0x20));
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanBlsu::DealPanKey @ 0x1533ec
void CCanBlsu::DealPanKey(unsigned int a0,int4 a1,int4 a2) // return-dupe
{
  uint4 v1; // r1
  unsigned int v2;
  unsigned int v3; // r3
  bool v4; // tmpcy
  
  v1 = a1 - 0x10U & 0xff;
  if (v1 <= 3) {
    v2 = *(unsigned int *)(v1 * 4 + 0x242490);
    if (!a2)
      return;
    _ZN4CCan15HandleKeyDirectEi(a0,v2); // return-dupe, tail-call
    return;
  }
  if (a2 != 1)
    return;
  v4 = _Z13Can_GetUIModev() != 1;
  switch(a1) {
    case 1:
      v2 = 0x10014;
      break;
    case 2:
      v2 = 0x10019;
      break;
    case 3:
      v2 = 0x10047;
      break;
    case 4:
      v2 = 0x10005;
      break;
    case 5:
      v2 = 0x10034;
      break;
    case 6:
      v2 = 0x10043;
      break;
    case 7:
      v2 = 0x10044;
      break;
    case 8:
      v2 = 0x10035;
      break;
    case 9:
      v2 = 0x10000;
      break;
    case 10:
      v2 = 0x1001b;
      break;
    case 0xb:
    case 0x29:
      v2 = 0x1002c;
      break;
    default:
      v2 = 0;
      break;
    case 0x21:
      v3 = 0x10007;
      v2 = 0x10023;
      goto label_1534a2;
    case 0x22:
      v2 = 0x10008;
      goto label_153496;
    case 0x23:
      v2 = 0x10009;
      goto label_153496;
    case 0x24:
      v2 = 0x1000a;
      goto label_153496;
    case 0x25:
      v2 = 0x1000b;
label_153496:
      if (v4)
        v2 = 0;
      break;
    case 0x26:
      v3 = 0x1000c;
      v2 = 0x10042;
label_1534a2:
      if (!v4)
        v2 = v3;
      break;
    case 0x27:
      v2 = 0x1002d;
      break;
    case 0x28:
      v2 = 0x10040;
      break;
    case 0x2a:
    case 0x2c:
      v2 = 0x10003;
      break;
    case 0x2b:
      v2 = 0x10054;
      break;
    case 0x2d:
      v2 = 0x10004;
    
  }
  _ZN4CCan15HandleKeyDirectEi(a0,v2);
  return;
}


// Function: CCanBlsu::DealCamerSta @ 0x153530
void CCanBlsu::DealCamerSta(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x3c6] = 1;
  ((unsigned int *)a0)[0x3c7] = 1;
  ((uint4 *)a0)[0x3c8] = (uint4)*a1;
  return;
}


// Function: CCanBlsu::HandleCanCmd @ 0x153542
unsigned int CCanBlsu::HandleCanCmd(void *a0,void *a1)
{
  uint1 v1;
  int4 v2; // r1
  unsigned int v3; // r2
  uint4 v4; // r4
  
  v4 = ((uint1 *)a1)[2];
  v2 = (int4)a1 + 3;
  ((uint4 *)a0)[0x3bf] = v4;
  v1 = ((uint1 *)a1)[1];
  if (v1 != 0x31) { // branch-flip
    if (0x32 <= v1) { // branch-flip
      if (v1 != 0x33) { // branch-flip
        if (0x33 <= v1) {
          if (v1 == 0x40) {
            _ZN8CCanBlsu12DealCamerStaEPh(a0,v2);
            return 0;
          }
          if (v1 != 0x50)
            return 0;
          _ZN8CCanBlsu10DealPanKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
          return 0;
        }
        v3 = 0;
      }
      else {
        v3 = 1;
      }
      _ZN8CCanBlsu9DealRadarEPhi(a0,v2,v3);
    }
    else if (v1 != 0x12) { // branch-flip
      if (v1 != 0x24) { // branch-flip
        if (v1 == 0x10)
          _ZN8CCanBlsu6DealACEPh(a0,v2,a1);
      }
      else {
        _ZN8CCanBlsu12DealBaseInfoEPh(a0,v2);
      }
    }
    else if ((v4 == 1) || ((v4 == 2 && (((char *)a1)[4] == '\x01'))))
      _ZN8CCanBlsu9DealSWKeyEh(a0,(uint1)((char *)a1)[3]);
  }
  else {
    _ZN8CCanBlsu7DealEPSEPh(a0,v2);
  }
  return 0;
}


// Function: CCanBlsu::SendSourceInfo @ 0x15303e
unsigned int CCanBlsu::SendSourceInfo(void)
{
  return 0;
}


// Function: CCanBlsu::Stop @ 0x153042
unsigned int CCanBlsu::Stop(void)
{
  _ZN4CCan10DisconnectEv();
  return 0;
}


// Function: CCanBlsu::Start @ 0x15304c
unsigned int CCanBlsu::Start(int4 *a0)
{
  _ZN4CCan10DisconnectEv();
  _Z5Sleepi(5);
  (**(code **)(*a0 + 0x18))(a0);
  return 0;
}


// Function: CCanBlsu::~CCanBlsu @ 0x153068
unsigned int * CCanBlsu::~CCanBlsu(unsigned int *a0)
{
  *a0 = 0x24a960;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanBlsu::~CCanBlsu @ 0x153084
unsigned int CCanBlsu::~CCanBlsu(unsigned int a0)
{
  _ZN8CCanBlsuD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanBlsu::Temp2Str @ 0x1530f0
void CCanBlsu::Temp2Str(void *a0,int4 a1)
{
  unsigned int v1; // r1
  char *v2; // r1
  int4 v3; // r4
  int4 v4; // r5
  float8 v5;
  
  if (a1) { // branch-flip
    v4 = (int4)a0 + 0x1fc;
    v3 = ((int4 *)a0)[0x77];
  }
  else {
    v3 = ((int4 *)a0)[0x78];
    v4 = (int4)a0 + 0x204;
  }
  if (_ZNK4CCan13GetCanSubTypeEv(a0) != 1) { // branch-flip
    if (v3) { // branch-flip
      if (v3 != 0x10) { // branch-flip
        if ((uint4)(v3 - 1U) <= 0xe) {
          v5 = ((union { unsigned long long from; double to; }){ .from = CONCAT44(v3 - 1U,v3) }).to;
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
  else if (v3) { // branch-flip
    if (v3 != 0xff) {
      v2 = "%.1f℃";
      v5 = (float8)(int8)v3 * 0.5;
      sprintf(v4,v2,SUB84(v5,0),(int4)(((union { double from; unsigned long long to; }){ .from = v5 }).to >> 0x20));
      return;
    }
    v1 = 0x22c0a8;
  }
  else {
    v1 = 0x22c0a5;
  }
  strcpy(v4,v1);
  return;
}

