// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanDfFg580::CCanDfFg580 @ 0x145ac4
unsigned int * CCanDfFg580::CCanDfFg580(unsigned int *a0)
{
  _ZN12CCanType5AA5C2Ev(a0);
  *a0 = 0x24a000;
  _ZN4CCan10SetCanTypeEj(a0,0x43);
  _ZN4CCan13SetSubTypeMaxEj(a0,1);
  ((char *)a0)[0xf2d] = 0;
  memset(&a0[0x61],0,0x158);
  ((char *)a0)[0xf2e] = 0;
  a0[0x109] = 1;
  a0[0x108] = 1;
  a0[0x10b] = 1;
  ((char *)a0)[0xf2f] = 0;
  return a0;
}


// Function: CCanDfFg580::Stop @ 0x145a8c
unsigned int CCanDfFg580::Stop(void)
{
  return 0;
}


// Function: CCanDfFg580::SendSourceInfo @ 0x145a90
unsigned int CCanDfFg580::SendSourceInfo(void)
{
  return 0;
}


// Function: CCanDfFg580::~CCanDfFg580 @ 0x145a94
unsigned int * CCanDfFg580::~CCanDfFg580(unsigned int *a0)
{
  *a0 = 0x24a000;
  _ZN12CCanType5AA5D2Ev(a0);
  return a0;
}


// Function: CCanDfFg580::~CCanDfFg580 @ 0x145ab0
unsigned int CCanDfFg580::~CCanDfFg580(unsigned int a0)
{
  _ZN11CCanDfFg580D2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanDfFg580::DealBaseInfo @ 0x145b18
void CCanDfFg580::DealBaseInfo(void *a0,void *a1) // return-dupe
{
  char v1;
  uint4 v2;
  int4 v3; // r1
  uint4 v4;
  uint4 v5; // r2
  unsigned short v6; // r3
  int2 v7;
  unsigned long long v8;
  
  v3 = 0;
  v4 = (uint4)((uint1 *)a1)[2] - 1 & 0xff;
  if (v4 <= 0x16)
    v3 = *(int4 *)(v4 * 4 + 0x242204);
  v5 = ((uint1 *)a1)[3];
  v4 = dat_25bc60;
  v2 = dat_25bc60;
  if (((dat_25bc60 != v5) && (v2 = v5, v3)) && (v5 == 1)) {
    dat_25bc60 = v5;
    v8 = _ZN4CCan15HandleKeyDirectEi(a0);
    v3 = (int4)((uint8)v8 >> 0x20);
    v4 = (uint4)v8;
    v2 = dat_25bc60;
  }
  dat_25bc60 = v2;
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(v4,v3);
  v1 = ((char *)a1)[7];
  ((char *)a0)[0x443] = ((char *)a1)[6];
  ((char *)a0)[0x442] = v1;
  v7 = -((int2 *)a0)[0x221];
  ((int2 *)a0)[0x221] = v7;
  if (0x21d <= v7) // branch-flip
    v6 = 0x21c;
  else {
    if (-0x21c <= v7) goto label_145b8e;
    v6 = 0xfde4;
  }
  ((unsigned short *)a0)[0x221] = v6;
label_145b8e:
  v7 = ((int2 *)a0)[0x221] << 1;
  ((int2 *)a0)[0x221] = v7;
  if (v7 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v7;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanDfFg580::DealPanKey @ 0x145bb8
void CCanDfFg580::DealPanKey(unsigned int a0,uint1 *a1)
{
  uint1 v1;
  uint4 v2; // r1
  int4 v3; // r3
  
  v1 = *a1;
  if (v1 == 0x24) {
    v3 = 0x10055;
    goto label_145c14;
  }
  if (0x25 <= v1) { // branch-flip
    if (v1 == 0x33) {
      v3 = 0x10034;
      goto label_145c14;
    }
    if (0x34 <= v1) { // branch-flip
      if (v1 == 0x5d) {
        v3 = 0x10039;
        goto label_145c14;
      }
      if (v1 == 0x5e) {
        v3 = 0x1002d;
        goto label_145c14;
      }
    }
    else if (v1 == 0x2b) {
      v3 = 0x10047;
      goto label_145c14;
    }
  }
  else {
    if (v1 == 3) {
      v3 = 0x10044;
      goto label_145c14;
    }
    if (4 <= v1) { // branch-flip
      if (v1 == 9) {
        v3 = 0x10000;
        goto label_145c14;
      }
      if (v1 == 0x10) {
        v3 = 0x1002c;
        goto label_145c14;
      }
    }
    else if (v1 == 2) {
      v3 = 0x10043;
      goto label_145c14;
    }
  }
  v3 = 0;
label_145c14:
  v2 = a1[1];
  if (((dat_25bc64 != v2) && (dat_25bc64 = v2, v3)) && (v2 == 1)) {
    _ZN4CCan15HandleKeyDirectEi(a0,v3); // tail-call
    return;
  }
  return;
}


// Function: CCanDfFg580::DealEcdKey @ 0x145c58
void CCanDfFg580::DealEcdKey(void *a0,int4 a1,int4 a2,unsigned int a3)
{
  unsigned int v1; // r1
  int4 v2; // r3
  
  if (a1 == 1) {
    v2 = ((char *)a0)[0xf2e];
    if (a2 <= v2) { // branch-flip
      if (v2 <= a2) goto label_145c82;
      v1 = 0x10002;
    }
    else {
      v1 = 0x10001;
    }
    _ZN4CCan15HandleKeyDirectEi(a0,v1,a2,v2,a3);
label_145c82:
    ((char *)a0)[0xf2e] = (char)a2;
    return;
  }
  if (a1 != 2)
    return;
  v2 = ((char *)a0)[0xf2f];
  if (a2 <= v2) { // branch-flip
    if (v2 <= a2) goto label_145ca0;
    v1 = 0x1005a;
  }
  else {
    v1 = 0x10059;
  }
  _ZN4CCan15HandleKeyDirectEi(a0,v1,a2,v2,a3);
label_145ca0:
  ((char *)a0)[0xf2f] = (char)a2;
  return;
}


// Function: CCanDfFg580::DealCarInfo @ 0x145cb4
void CCanDfFg580::DealCarInfo(void *a0,void *a1)
{
  uint1 v1;
  
  ((char *)a0)[0x438] = 1;
  ((char *)a0)[0x439] = 1;
  ((uint1 *)a0)[0x43b] = (uint1)(((uint4)((uint1 *)a1)[2] << 0x19) >> 0x1f);
  ((uint1 *)a0)[0x43a] = ((uint1 *)a1)[2] >> 7;
  ((uint1 *)a0)[0x43d] = (uint1)(((uint4)((uint1 *)a1)[2] << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0x43c] = (uint1)(((uint4)((uint1 *)a1)[2] << 0x1a) >> 0x1f);
  v1 = ((uint1 *)a1)[2];
  ((char *)a0)[0x460] = 1;
  ((char *)a0)[0x461] = 1;
  ((uint1 *)a0)[0x43e] = (uint1)(((uint4)v1 << 0x1c) >> 0x1f);
  ((char *)a0)[0x462] = (char)((int4)((uint4)((uint1 *)a1)[2] << 0x1d) >> 0x1f) + '\x01';
  v1 = ((uint1 *)a1)[2] & 0xfc;
  if (((uint1 *)a0)[0xf2d] != v1) {
    ((uint1 *)a0)[0xf2d] = v1;
    _ZN4CCan7GotoWinEi(a0,0x80); // tail-call
    return;
  }
  return;
}


// Function: CCanDfFg580::Temp2Str @ 0x145d20
void CCanDfFg580::Temp2Str(void *a0,int4 a1)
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
  if (v3 != 0xfe) { // branch-flip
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


// Function: CCanDfFg580::DealAC @ 0x145d74
void CCanDfFg580::DealAC(void *a0,uint1 *a1)
{
  uint4 v1; // r3
  
  memset((void *)((int4)a0 + 0x184),0,0x158);
  ((unsigned int *)a0)[0x61] = 1;
  ((uint4 *)a0)[0x62] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[0x6a] = (*a1 & 0x1f) >> 4;
  ((uint4 *)a0)[99] = (a1[1] & 0x7f) >> 6;
  ((uint4 *)a0)[100] = (a1[1] & 0x1f) >> 4;
  ((uint4 *)a0)[0x69] = (a1[2] & 0x3f) >> 5;
  ((uint4 *)a0)[0x6c] = (a1[2] & 0x1f) >> 4;
  ((uint4 *)a0)[0x78] = (a1[2] & 0xf) >> 2;
  ((uint4 *)a0)[0x77] = a1[2] & 3;
  ((unsigned int *)a0)[0x74] = 0;
  ((unsigned int *)a0)[0x73] = 0;
  ((unsigned int *)a0)[0x72] = 0;
  switch(a1[4]) {
    case 3:
      break;
    default:
      goto label_145e16;
    case 5:
      ((unsigned int *)a0)[0x73] = 1;
      break;
    case 6:
      ((unsigned int *)a0)[0x73] = 1;
      goto label_145e16;
    case 0xc:
      ((unsigned int *)a0)[0x72] = 1;
    
  }
  ((unsigned int *)a0)[0x74] = 1;
label_145e16:
  v1 = a1[5] & 0xf;
  if (8 <= v1)
    v1 = 8;
  ((uint4 *)a0)[0x75] = v1;
  ((unsigned int *)a0)[0x76] = 8;
  ((uint4 *)a0)[0x77] = (uint4)a1[6];
  ((uint4 *)a0)[0x78] = (uint4)a1[6];
  _ZN11CCanDfFg5808Temp2StrEi(a0,1);
  _ZN11CCanDfFg5808Temp2StrEi(a0,0);
  if ((memcmp((void *)((int4)a0 + 0xf20),a1,7)) && (memcpy((void *)((int4)a0 + 0xf20),a1,7), ((int4 *)a0)[0x62])) {
    _ZN4CCan8HandleACEv(a0); // tail-call
    return;
  }
  return;
}


// Function: CCanDfFg580::CalcRadar @ 0x145e74
char CCanDfFg580::CalcRadar(unsigned int a0,uint4 a1,uint4 a2,unsigned int a3)
{
  char v1;
  
  v1 = 0;
  if (a1 <= a2 && a1)
    v1 = __aeabi_idiv(a1 * 10,a2,a2,a3,a3);
  return v1;
}


// Function: CCanDfFg580::DealRadar @ 0x145e96
void CCanDfFg580::DealRadar(void *a0,char *a1)
{
  char v1;
  
  if (a1[10]) {
    memset((void *)((int4)a0 + 0x2f8),0,0x1c);
    ((unsigned int *)a0)[0xbe] = 1;
    ((unsigned int *)a0)[0xbf] = 1;
    ((unsigned int *)a0)[0xc4] = _Z12GetTickCountv();
    v1 = *a1;
    ((unsigned int *)a0)[0xc0] = _ZN11CCanDfFg5809CalcRadarEhh(a0,(uint1)v1,8);
    v1 = a1[1];
    ((unsigned int *)a0)[0xc1] = _ZN11CCanDfFg5809CalcRadarEhh(a0,(uint1)v1,8);
    v1 = a1[2];
    ((unsigned int *)a0)[0xc2] = _ZN11CCanDfFg5809CalcRadarEhh(a0,(uint1)v1,8);
    v1 = a1[3];
    ((unsigned int *)a0)[0xc3] = _ZN11CCanDfFg5809CalcRadarEhh(a0,(uint1)v1,8);
    memset((void *)((int4)a0 + 0x2dc),0,0x1c);
    ((unsigned int *)a0)[0xb7] = 1;
    ((unsigned int *)a0)[0xb8] = 1;
    ((unsigned int *)a0)[0xbd] = _Z12GetTickCountv();
    v1 = a1[4];
    ((unsigned int *)a0)[0xb9] = _ZN11CCanDfFg5809CalcRadarEhh(a0,(uint1)v1,2);
    v1 = a1[7];
    ((unsigned int *)a0)[0xbc] = _ZN11CCanDfFg5809CalcRadarEhh(a0,(uint1)v1,2);
    _ZN4CCan11HandleRadarEi(a0,0); // tail-call
    return;
  }
  return;
}


// Function: CCanDfFg580::DealVer @ 0x145f3e
void CCanDfFg580::DealVer(void *a0,char *a1)
{
  int4 v1; // r3
  int4 v2; // r3
  
  memset((void *)((int4)a0 + 0x34c),0,0x50);
  v1 = 0;
  while( true ) {
    ((int4 *)a0)[0x2c8] = v1;
    v2 = ((int4 *)a0)[0x2c8];
    if (0x11 <= v2) break;
    v1 = v2 + 1;
    ((char *)a0)[v2 + 0x354] = a1[v2];
  }
  ((unsigned int *)a0)[0xd3] = 1;
  ((unsigned int *)a0)[0xd4] = 1;
  return;
}


// Function: CCanDfFg580::HandleCanCmd @ 0x145f76
unsigned int CCanDfFg580::HandleCanCmd(unsigned int a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x8
{
  uint1 v1;
  int4 v2; // r1
  
  v2 = (int4)a1 + 4;
  v1 = ((uint1 *)a1)[3];
  if (v1 == 0x22) {
    _ZN11CCanDfFg58010DealEcdKeyEha(a0,(uint1)((char *)a1)[4],(int4)((char *)a1)[5],0x22,a3);
    return 0;
  }
  if (0x22 < v1) {
    if (v1 == 0x41) {
      _ZN11CCanDfFg5809DealRadarEPh(a0,v2);
      return 0;
    }
    if (v1 != 0xf0) {
      if (v1 != 0x31)
        return 0;
      _ZN11CCanDfFg5806DealACEPh(a0,v2);
      return 0;
    }
    _ZN11CCanDfFg5807DealVerEPh(a0,v2,0xf0);
    return 0;
  }
  if (v1 == 0x12) {
    _ZN11CCanDfFg58011DealCarInfoEPh(a0,v2);
    return 0;
  }
  if (v1 != 0x21) {
    if (v1 != 0x11)
      return 0;
    _ZN11CCanDfFg58012DealBaseInfoEPh(a0,v2,0x11);
    return 0;
  }
  _ZN11CCanDfFg58010DealPanKeyEPh(a0,v2);
  return 0;
}


// Function: CCanDfFg580::CarType @ 0x145fd2
void CCanDfFg580::CarType(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x24,a1,a2,a3);
  return;
}


// Function: CCanDfFg580::CarTypeSet @ 0x145fe4
void CCanDfFg580::CarTypeSet(unsigned int a0) // ternary
{
  unsigned int v1; // r1
  
  v1 = (_ZNK4CCan13GetCanSubTypeEv(a0)) ? 9 : 2; // branch-flip
  _ZN11CCanDfFg5807CarTypeEhh(a0,v1,0x26); // tail-call
  return;
}


// Function: CCanDfFg580::Start @ 0x146002
unsigned int CCanDfFg580::Start(unsigned int a0)
{
  _ZN11CCanDfFg58010CarTypeSetEv(a0);
  return 0;
}

