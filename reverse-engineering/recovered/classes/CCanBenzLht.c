// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanBenzLht::TouchCmd @ 0x1cfc6c
void CCanBenzLht::TouchCmd(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  unsigned int v1; // stack - 0x10
  undefined3 v2; // stack - 0xb
  unsigned int v3; // stack - 0xc
  
  v2 = (undefined3)((uint4)a1 >> 8);
  v3 = CONCAT31(v2,(char)a3);
  v1 = CONCAT13((char)((uint4)a3 >> 8),CONCAT12((char)a2,CONCAT11((char)((uint4)a2 >> 8),(char)a1)));
  (**(code **)(*a0 + 0x2c))(a0,0x88,&v1,5);
  return;
}


// Function: CCanBenzLht::KeyCmd @ 0x1cfc94
void CCanBenzLht::KeyCmd(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x30))(a0,0x8f,a1,*(code **)(*a0 + 0x30),a3);
  return;
}


// Function: CCanBenzLht::CarSet @ 0x1cfca2
void CCanBenzLht::CarSet(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x86,a1,a2,a3);
  return;
}


// Function: CCanBenzLht::AvmCmd @ 0x1cfcb4
void CCanBenzLht::AvmCmd(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x30))(a0,0x9e,a1,*(code **)(*a0 + 0x30),a3);
  return;
}


// Function: CCanBenzLht::CCanBenzLht @ 0x1cf48c
unsigned int * CCanBenzLht::CCanBenzLht(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x2502b0;
  _ZN4CCan10SetCanTypeEj(a0,0x152);
  _ZN4CCan13SetSubTypeMaxEj(a0,1);
  memset(&a0[0x3c6],0,0xc);
  memset(&a0[0x3c9],0,0xc);
  memset(&a0[0x3cc],0,0xc);
  memset(&a0[0x3cf],0,0xc);
  memset(&a0[0x3d2],0,0xc);
  a0[0x109] = 1;
  *(char *)&a0[0x3d5] = 0;
  a0[0x108] = 1;
  a0[0x10b] = 1;
  ((char *)a0)[0xf55] = 0;
  return a0;
}


// Function: CCanBenzLht::Start @ 0x1cf44a
unsigned int CCanBenzLht::Start(int4 *a0)
{
  (**(code **)(*a0 + 0x18))();
  return 0;
}


// Function: CCanBenzLht::Stop @ 0x1cf456
unsigned int CCanBenzLht::Stop(void)
{
  return 0;
}


// Function: CCanBenzLht::~CCanBenzLht @ 0x1cf45c
unsigned int * CCanBenzLht::~CCanBenzLht(unsigned int *a0)
{
  *a0 = 0x2502b0;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanBenzLht::~CCanBenzLht @ 0x1cf478
unsigned int CCanBenzLht::~CCanBenzLht(unsigned int a0)
{
  _ZN11CCanBenzLhtD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanBenzLht::CalcKeyCnt @ 0x1cf514
void CCanBenzLht::CalcKeyCnt(void *a0)
{
  uint1 v1; // r3
  
  if (((uint1)(((char *)a0)[0xf55] - 1U) <= 0xfd) && (v1 = ((char *)a0)[0xf55] + 1, ((uint1 *)a0)[0xf55] = v1, 4 <= v1)) {
    ((char *)a0)[0xf55] = 0xff;
    _Z14Can_TurnToModei(0x50); // tail-call
    return;
  }
  return;
}


// Function: CCanBenzLht::SendSourceInfo @ 0x1cf53a
unsigned int CCanBenzLht::SendSourceInfo(void)
{
  _ZN11CCanBenzLht10CalcKeyCntEv();
  return 0;
}


// Function: CCanBenzLht::DealIapSta @ 0x1cf544
void CCanBenzLht::DealIapSta(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x3c9] = 1;
  ((unsigned int *)a0)[0x3ca] = 1;
  ((uint4 *)a0)[0x3cb] = (uint4)*a1;
  return;
}


// Function: CCanBenzLht::DealIapDataSta @ 0x1cf556
void CCanBenzLht::DealIapDataSta(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x3cc] = 1;
  ((unsigned int *)a0)[0x3cd] = 1;
  ((uint4 *)a0)[0x3ce] = (uint4)*a1;
  return;
}


// Function: CCanBenzLht::DealCarSta @ 0x1cf568
void CCanBenzLht::DealCarSta(void *a0,void *a1)
{
  ((unsigned int *)a0)[0x3cf] = 1;
  ((unsigned int *)a0)[0x3d0] = 1;
  ((uint4 *)a0)[0x3d1] = (((uint1 *)a1)[4] & 0x7f) >> 6;
  return;
}


// Function: CCanBenzLht::Temp2Str @ 0x1cf580
void CCanBenzLht::Temp2Str(void *a0,int4 a1)
{
  char *v1; // r0
  char *v2; // r1
  int4 v3; // r2
  
  if (a1) { // branch-flip
    v1 = &((char *)a0)[0x1fc];
    v3 = ((int4 *)a0)[0x77];
  }
  else {
    v3 = ((int4 *)a0)[0x78];
    v1 = &((char *)a0)[0x204];
  }
  if (v3 != 0xfd) {
    if (0xfd < v3) {
      if (v3 != 0xfe) { // branch-flip
        if (v3 != 0xff) {
          sprintf(v1,"%.1f℃",SUB84((float8)(int8)v3 * 0.5,0),(int4)(((union { double from; unsigned long long to; }){ .from = (float8)(int8)v3 * 0.5 }).to >> 0x20)); // return-dupe
          return;
        }
        v2 = "HI";
      }
      else {
        v2 = "LO";
      }
      strcpy(v1,v2); // return-dupe
      return;
    }
    if (v3) {
      sprintf(v1,"%.1f℃",SUB84((float8)(int8)v3 * 0.5,0),(int4)(((union { double from; unsigned long long to; }){ .from = (float8)(int8)v3 * 0.5 }).to >> 0x20));
      return;
    }
  }
  v2 = " ";
  strcpy(v1,v2);
  return;
}


// Function: CCanBenzLht::DealAC @ 0x1cf5ec
unsigned int CCanBenzLht::DealAC(void *a0,uint1 *a1,unsigned int a2,unsigned int a3) // return-dupe
{
  uint1 v1;
  uint1 v2;
  uint1 v3;
  int4 v4;
  
  memset((void *)((int4)a0 + 0x184),0,0x158);
  ((unsigned int *)a0)[0x61] = 1;
  if ((*a1 & 3) != 1) { // branch-flip
    if ((*a1 & 3) == 2)
      ((unsigned int *)a0)[0x65] = 1;
  }
  else {
    ((unsigned int *)a0)[100] = 1;
  }
  ((uint4 *)a0)[0x9d] = (*a1 & 7) >> 2;
  ((uint4 *)a0)[0x6c] = (*a1 & 0xf) >> 3;
  ((uint4 *)a0)[0x68] = (*a1 & 0x1f) >> 4;
  ((uint4 *)a0)[0x9a] = (*a1 & 0x3f) >> 5;
  v1 = *a1;
  ((uint4 *)a0)[0x62] = (uint4)(a1[1] >> 7);
  ((uint4 *)a0)[0x8f] = (a1[1] & 0x7f) >> 6;
  ((uint4 *)a0)[0x69] = (a1[1] & 0x3f) >> 5;
  ((uint4 *)a0)[0x6b] = (a1[1] & 0x1f) >> 4;
  ((uint4 *)a0)[0x67] = (a1[1] & 0xf) >> 3;
  ((uint4 *)a0)[0x6a] = (a1[1] & 7) >> 2;
  ((uint4 *)a0)[99] = (a1[1] & 3) >> 1;
  ((uint4 *)a0)[0x66] = a1[1] & 1;
  v3 = a1[2] >> 4;
  if (v3 != 1) { // branch-flip
    if (v3 != 2) { // branch-flip
      if (v3 != 3) { // branch-flip
        if (v3 != 4) { // branch-flip
          if (v3 == 5) {
            ((unsigned int *)a0)[0x72] = 1;
            goto label_1cf6e4;
          }
          if (v3 == 6) {
            ((unsigned int *)a0)[0x72] = 1;
            goto label_1cf6d2;
          }
          if (v3 == 7) {
            ((unsigned int *)a0)[0x72] = 1;
            goto label_1cf6e0;
          }
          if (v3 == 8)
            ((unsigned int *)a0)[0x95] = 1;
        }
        else {
          ((unsigned int *)a0)[0x72] = 1;
        }
      }
      else {
label_1cf6e0:
        ((unsigned int *)a0)[0x73] = 1;
label_1cf6e4:
        ((unsigned int *)a0)[0x74] = 1;
      }
    }
    else {
label_1cf6d2:
      ((unsigned int *)a0)[0x73] = 1;
    }
  }
  else {
    ((unsigned int *)a0)[0x74] = 1;
  }
  ((uint4 *)a0)[0x77] = (uint4)a1[3];
  v2 = a1[4];
  ((uint4 *)a0)[0x78] = (uint4)v2;
  _ZN11CCanBenzLht8Temp2StrEi(a0,1,v3,(uint4)v2,a3);
  _ZN11CCanBenzLht8Temp2StrEi(a0,0);
  if (0 <= (int4)((uint4)v1 << 0x19)) // branch-flip
    ((uint4 *)a0)[0x79] = a1[5] & 0xf;
  else {
    ((uint4 *)a0)[0x9b] = a1[5] & 0xf;
  }
  if ('\0' <= (char)v1) // branch-flip
    ((uint4 *)a0)[0x7a] = (uint4)(a1[5] >> 4);
  else {
    ((uint4 *)a0)[0x9c] = (uint4)(a1[5] >> 4);
  }
  ((unsigned int *)a0)[0x114] = 1;
  ((unsigned int *)a0)[0x115] = 1;
  if (0 <= (int4)((uint4)a1[6] << 0x19)) // branch-flip
    v4 = -1000;
  else {
    ((unsigned int *)a0)[0x117] = 0;
    v1 = a1[6];
    ((int4 *)a0)[0x116] = (v1 & 0x3f) * 10;
    if ((char)a1[6] < '\0') goto label_1cf766;
    v4 = (v1 & 0x3f) * -10;
  }
  ((int4 *)a0)[0x116] = v4;
label_1cf766:
  a1[6] = 0;
  __android_log_print(3,"[lgb]CanNative","m_OutTemp.Val = %d",((unsigned int *)a0)[0x116]);
  ((uint4 *)a0)[0xa1] = a1[7] & 0xf;
  ((uint4 *)a0)[0x75] = a1[8] & 0xf;
  ((unsigned int *)a0)[0x76] = 6;
  if (!memcmp(a1,(void *)((int4)a0 + 0xf48),9))
    return 0;
  memcpy((void *)((int4)a0 + 0xf48),a1,9);
  _ZN4CCan8HandleACEv(a0);
  return 0;
}


// Function: CCanBenzLht::DealVer @ 0x1cf7c8
void CCanBenzLht::DealVer(void *a0,char *a1)
{
  int4 v1; // r3
  int4 v2; // r3
  
  memset((void *)((int4)a0 + 0x34c),0,0x50);
  v1 = 0;
  while( true ) {
    ((int4 *)a0)[0x2c8] = v1;
    v2 = ((int4 *)a0)[0x2c8];
    if (0xb <= v2) break;
    v1 = v2 + 1;
    ((char *)a0)[v2 + 0x354] = a1[v2];
  }
  ((unsigned int *)a0)[0xd3] = 1;
  ((unsigned int *)a0)[0xd4] = 1;
  return;
}


// Function: CCanBenzLht::DealBaseInfo @ 0x1cf800
void CCanBenzLht::DealBaseInfo(void *a0,uint1 *a1) // ternary
{
  uint1 v1;
  uint4 v2; // r3
  int4 v3; // r4
  
  ((unsigned int *)a0)[5] = 1;
  ((unsigned int *)a0)[6] = 1;
  v1 = *a1;
  ((uint4 *)a0)[0x1a] = (uint4)(v1 >> 7);
  v3 = -((int4)((uint4)*a1 << 0x19) >> 0x1f);
  ((int4 *)a0)[0x19] = v3;
  if (((v1 >> 7)) && (v3)) {
    ((unsigned int *)a0)[0x1a] = 0;
    ((unsigned int *)a0)[0x19] = 0;
    ((unsigned int *)a0)[0x22] = 1;
  }
  else {
    ((unsigned int *)a0)[0x22] = 0;
  }
  ((uint4 *)a0)[0x1f] = (*a1 & 0x1f) >> 4;
  ((uint4 *)a0)[10] = (uint4)a1[2];
  ((int4 *)a0)[0xb] = (uint4)a1[4] + (uint4)a1[3] * 0x100;
  ((unsigned int *)a0)[0x3c6] = 1;
  ((unsigned int *)a0)[0x3c7] = 1;
  ((uint4 *)a0)[0x3c8] = (uint4)a1[5];
  v2 = a1[6];
  if ((v2) && (v2 != 1)) {
    v2 = (v2 != 3) ? 6 : 4; // branch-flip
  }
  ((uint4 *)a0)[0x20] = v2;
  return;
}


// Function: CCanBenzLht::DealEPS @ 0x1cf868
void CCanBenzLht::DealEPS(void *a0,uint1 *a1) // return-dupe
{
  uint1 v1;
  unsigned short v2; // r3
  int2 v3; // r3
  
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(a0,a1);
  v1 = *a1;
  ((uint2 *)a0)[0x221] = v1 & 0x7f;
  if ('\0' <= (char)*a1)
    ((int2 *)a0)[0x221] = -(v1 & 0x7f);
  if (0x29 <= ((int2 *)a0)[0x221]) // branch-flip
    v2 = 0x28;
  else {
    if (-0x28 <= ((int2 *)a0)[0x221]) goto label_1cf8ac;
    v2 = 0xffd8;
  }
  ((unsigned short *)a0)[0x221] = v2;
label_1cf8ac:
  v3 = ((int2 *)a0)[0x221] * 0x1b;
  ((int2 *)a0)[0x221] = v3;
  if (v3 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v3;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanBenzLht::DealDoorInfo @ 0x1cf8ce
void CCanBenzLht::DealDoorInfo(void *a0,uint1 *a1)
{
  uint1 v1;
  uint1 v2; // r3
  
  ((char *)a0)[0x438] = 1;
  ((char *)a0)[0x439] = 1;
  ((uint1 *)a0)[0x43b] = (uint1)(((uint4)*a1 << 0x1c) >> 0x1f);
  ((uint1 *)a0)[0x43a] = (uint1)(((uint4)*a1 << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0x43c] = (uint1)(((uint4)*a1 << 0x1d) >> 0x1f);
  ((uint1 *)a0)[0x43d] = (uint1)(((uint4)*a1 << 0x1e) >> 0x1f);
  ((uint1 *)a0)[0x43e] = (uint1)(((uint4)*a1 << 0x1f) >> 0x1f);
  v1 = *a1;
  v2 = v1 & 0x1f;
  if ((((uint1 *)a0)[0xf54] != v2) && (((uint1 *)a0)[0xf54] = v2, v1 & 0x1f)) {
    _ZN4CCan7GotoWinEi(a0,0x80); // tail-call
    return;
  }
  return;
}


// Function: CCanBenzLht::DealKey @ 0x1cf928
void CCanBenzLht::DealKey(void *a0,uint1 *a1)
{
  uint1 v1;
  unsigned int v2; // r0
  uint4 v3; // r1
  int4 v4;
  
  v1 = *a1;
  v3 = v1;
  if (dat_25c04d == v3)
    return;
  dat_25c04d = v1;
  switch(v3) {
    case 0:
      if ((_ZNK4CCan13GetCanSubTypeEv(a0) == 1) && ((uint1)(((char *)a0)[0xf55] - 1U) <= 0xfd))
        _Z14Can_TurnToModei(0x12);
      ((char *)a0)[0xf55] = 0;
      return;
    case 1:
    case 0x32:
      v4 = 0x10043;
      break;
    case 2:
    case 0x33:
      v4 = 0x10044;
      break;
    case 3:
    case 7:
      v4 = 0x1003f;
      break;
    case 4:
    case 6:
      v4 = 0x1003e;
      break;
    case 5:
      v4 = 0x10029;
      break;
    case 8:
      if (_ZNK4CCan13GetCanSubTypeEv(a0) == 1) {
        if (((char *)a0)[0xf55])
          return;
        ((char *)a0)[0xf55] = 1;
        return;
      }
      v4 = 0x10047;
      break;
    case 9:
      v4 = 0x1001c;
      break;
    case 10:
      v4 = 0x10026;
      break;
    default:
      return;
    case 0xd:
    case 0x1d:
      v4 = 0x10003;
      break;
    case 0xe:
      v4 = 0x10004;
      break;
    case 0x10:
    case 0x11:
    case 0x12:
    case 0x13:
    case 0x14:
    case 0x15:
    case 0x16:
    case 0x17:
    case 0x18:
    case 0x19:
    case 0x1a:
    case 0x1b:
      v4 = v3 + 0xfff6;
      break;
    case 0x1e:
      v4 = 0x10002;
      break;
    case 0x1f:
      v4 = 0x10001;
      break;
    case 0x20:
      v4 = 0x10000;
      break;
    case 0x21:
    case 0x24:
      v4 = 0x10005;
      break;
    case 0x22:
      v4 = 0x10054;
      break;
    case 0x23:
      v4 = 0x10061;
      break;
    case 0x25:
      v4 = 0x10023;
      break;
    case 0x26:
      v4 = 0x10016;
      break;
    case 0x2a:
      if (_Z7GetCansh(0x43))
        return;
      v2 = 0x1e;
      _Z14Can_TurnToModei(v2); // return-dupe, tail-call
      return;
    case 0x2b:
      if (_Z7GetCansh(0x43))
        return;
      v4 = 0x10055; // return-dupe
      _ZN4CCan15HandleKeyDirectEi(a0,v4); // tail-call
      return;
    case 0xf:
      v4 = 0x10055;
      break;
    case 0x2c:
      if (_Z7GetCansh(0x43))
        return;
      v4 = 0x10035; // return-dupe
      _ZN4CCan15HandleKeyDirectEi(a0,v4);
      return;
    case 0x1c:
      v4 = 0x10035;
      break;
    case 0x2d:
      v4 = 0x10014;
      break;
    case 0x2e:
      v4 = 0x1001b;
      break;
    case 0x2f:
      v4 = 0x10057;
      break;
    case 0x30:
      v2 = 0x14;
      _Z14Can_TurnToModei(v2);
      return;
    case 0x31:
      v4 = 0x10034;
      break;
    case 0x34:
      v4 = 0x1005a;
      break;
    case 0x35:
      v4 = 0x10059;
      break;
    case 0x36:
      v2 = 0x1f;
      _Z14Can_TurnToModei(v2);
      return;
    case 0x37:
      v2 = 0x20;
      _Z14Can_TurnToModei(v2);
      return;
    
  }
  _ZN4CCan15HandleKeyDirectEi(a0,v4);
  return;
}


// Function: CCanBenzLht::CalcRadar @ 0x1cfb0c
unsigned int CCanBenzLht::CalcRadar(unsigned int a0,int4 a1) // return-dupe
{
  if (!a1)
    return 1;
  if (a1 == 1)
    return 2;
  if (a1 == 2)
    return 3;
  if (a1 != 3) {
    if (a1 == 4)
      return 6;
    if (a1 != 5) {
      if (a1 != 6)
        return 0;
      return 10;
    }
    return 8;
  }
  return 4;
}


// Function: CCanBenzLht::DealRadar @ 0x1cfb44
void CCanBenzLht::DealRadar(void *a0,void *a1)
{
  char v1;
  
  memset((void *)((int4)a0 + 0x2dc),0,0x1c);
  ((unsigned int *)a0)[0xb8] = 1;
  ((unsigned int *)a0)[0xb7] = 1;
  ((unsigned int *)a0)[0xbd] = _Z12GetTickCountv();
  v1 = ((char *)a1)[1];
  ((unsigned int *)a0)[0xb9] = _ZN11CCanBenzLht9CalcRadarEh(a0,(uint1)v1);
  v1 = ((char *)a1)[2];
  ((unsigned int *)a0)[0xba] = _ZN11CCanBenzLht9CalcRadarEh(a0,(uint1)v1);
  v1 = ((char *)a1)[3];
  ((unsigned int *)a0)[0xbb] = _ZN11CCanBenzLht9CalcRadarEh(a0,(uint1)v1);
  v1 = ((char *)a1)[4];
  ((unsigned int *)a0)[0xbc] = _ZN11CCanBenzLht9CalcRadarEh(a0,(uint1)v1);
  memset((void *)((int4)a0 + 0x2f8),0,0x1c);
  ((unsigned int *)a0)[0xbf] = 1;
  ((unsigned int *)a0)[0xbe] = 1;
  ((unsigned int *)a0)[0xc4] = _Z12GetTickCountv();
  v1 = ((char *)a1)[5];
  ((unsigned int *)a0)[0xc0] = _ZN11CCanBenzLht9CalcRadarEh(a0,(uint1)v1);
  v1 = ((char *)a1)[6];
  ((unsigned int *)a0)[0xc1] = _ZN11CCanBenzLht9CalcRadarEh(a0,(uint1)v1);
  v1 = ((char *)a1)[7];
  ((unsigned int *)a0)[0xc2] = _ZN11CCanBenzLht9CalcRadarEh(a0,(uint1)v1);
  v1 = ((char *)a1)[8];
  ((unsigned int *)a0)[0xc3] = _ZN11CCanBenzLht9CalcRadarEh(a0,(uint1)v1);
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanBenzLht::HandleCanCmd @ 0x1cfbf2
unsigned int CCanBenzLht::HandleCanCmd(unsigned int a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x13
{
  uint1 v1;
  int4 v2; // r1
  
  v1 = ((uint1 *)a1)[1];
  v2 = (int4)a1 + 3;
  if (v1 == 0x21) {
    _ZN11CCanBenzLht7DealKeyEPh(a0,v2,a2,0x21,a3);
    return 0;
  }
  if (0x21 < v1) {
    if (v1 == 0x38) {
      _ZN11CCanBenzLht10DealCarStaEPh(a0,v2);
      return 0;
    }
    if (0x38 < v1) {
      if (v1 == 0x50) {
        _ZN11CCanBenzLht10DealIapStaEPh(a0,v2);
        return 0;
      }
      if (v1 != 0x51)
        return 0;
      _ZN11CCanBenzLht14DealIapDataStaEPh(a0,v2);
      return 0;
    }
    if (v1 == 0x22) {
      _ZN11CCanBenzLht7DealVerEPh(a0,v2,0x22);
      return 0;
    }
    if (v1 != 0x29)
      return 0;
    _ZN11CCanBenzLht7DealEPSEPh();
    return 0;
  }
  if (v1 == 0x13) {
    _ZN11CCanBenzLht6DealACEPh(a0,v2,0x13);
    return 0;
  }
  if (v1 <= 0x13) {
    if (v1)
      return 0;
    _ZN11CCanBenzLht12DealBaseInfoEPh(a0,v2);
    return 0;
  }
  if (v1 == 0x15) {
    _ZN11CCanBenzLht9DealRadarEPh(a0,v2,0x15);
    return 0;
  }
  if (v1 != 0x20)
    return 0;
  _ZN11CCanBenzLht12DealDoorInfoEPh(a0,v2);
  return 0;
}

