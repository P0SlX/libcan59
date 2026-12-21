// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanFordEdgeExplorerWc::AirKey @ 0x1ccac0
void CCanFordEdgeExplorerWc::AirKey(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x3c,a1,a2,a3);
  return;
}


// Function: CCanFordEdgeExplorerWc::CCanFordEdgeExplorerWc @ 0x1cc614
unsigned int * CCanFordEdgeExplorerWc::CCanFordEdgeExplorerWc(unsigned int *a0)
{
  _ZN14CCanTypeWcAA55C2Ev(a0);
  *a0 = 0x24ffb0;
  _ZN4CCan10SetCanTypeEj(a0,0x14a);
  _ZN4CCan13SetSubTypeMaxEj(a0,1);
  a0[0x109] = 1;
  a0[0x10b] = 1;
  memset(&a0[0x3c6],0,0xf);
  return a0;
}


// Function: CCanFordEdgeExplorerWc::Stop @ 0x1cc5da
unsigned int CCanFordEdgeExplorerWc::Stop(void)
{
  return 0;
}


// Function: CCanFordEdgeExplorerWc::SendSourceInfo @ 0x1cc5de
unsigned int CCanFordEdgeExplorerWc::SendSourceInfo(void)
{
  return 0;
}


// Function: CCanFordEdgeExplorerWc::~CCanFordEdgeExplorerWc @ 0x1cc5e4
unsigned int * CCanFordEdgeExplorerWc::~CCanFordEdgeExplorerWc(unsigned int *a0)
{
  *a0 = 0x24ffb0;
  _ZN14CCanTypeWcAA55D2Ev(a0);
  return a0;
}


// Function: CCanFordEdgeExplorerWc::~CCanFordEdgeExplorerWc @ 0x1cc600
unsigned int CCanFordEdgeExplorerWc::~CCanFordEdgeExplorerWc(unsigned int a0)
{
  _ZN22CCanFordEdgeExplorerWcD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanFordEdgeExplorerWc::DealBaseInfo @ 0x1cc658
void CCanFordEdgeExplorerWc::DealBaseInfo(void *a0,void *a1) // return-dupe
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
    v3 = *(int4 *)(v4 * 4 + 0x245b70);
  v5 = ((uint1 *)a1)[3];
  v4 = dat_25c02c;
  v2 = dat_25c02c;
  if (((dat_25c02c != v5) && (v2 = v5, v3)) && (v5 == 1)) {
    dat_25c02c = v5;
    v8 = _ZN4CCan15HandleKeyDirectEi(a0);
    v3 = (int4)((uint8)v8 >> 0x20);
    v4 = (uint4)v8;
    v2 = dat_25c02c;
  }
  dat_25c02c = v2;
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
    if (-0x21c <= v7) goto label_1cc6ce;
    v6 = 0xfde4;
  }
  ((unsigned short *)a0)[0x221] = v6;
label_1cc6ce:
  v7 = ((int2 *)a0)[0x221] << 1;
  ((int2 *)a0)[0x221] = v7;
  if (v7 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v7;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanFordEdgeExplorerWc::DealPanKey @ 0x1cc6f8
void CCanFordEdgeExplorerWc::DealPanKey(unsigned int a0,int4 a1,int4 a2)
{
  uint4 v1; // r1
  
  if (((dat_25c030 != a2) && (dat_25c030 = a2, a2 == 1)) && (v1 = a1 - 1U & 0xff, v1 <= 0x3f)) {
    if (*(int4 *)(v1 * 4 + 0x245bcc)) {
      _ZN4CCan15HandleKeyDirectEi(); // tail-call
      return;
    }
  }
  return;
}


// Function: CCanFordEdgeExplorerWc::CalcRadar @ 0x1cc730
char CCanFordEdgeExplorerWc::CalcRadar(unsigned int a0,uint4 a1,unsigned int a2,unsigned int a3)
{
  char v1; // r0
  
  if (a1 <= 7) {
    v1 = __aeabi_idiv(a1 * 10,7,a2,a3,a3);
    if (!v1)
      v1 = '\x01';
    return v1;
  }
  return '\0';
}


// Function: CCanFordEdgeExplorerWc::DealRadar @ 0x1cc74e
void CCanFordEdgeExplorerWc::DealRadar(void *a0,char *a1)
{
  char v1;
  
  memset((void *)((int4)a0 + 0x2f8),0,0x1c);
  ((unsigned int *)a0)[0xbe] = 1;
  ((unsigned int *)a0)[0xbf] = 1;
  ((unsigned int *)a0)[0xc4] = _Z12GetTickCountv();
  v1 = *a1;
  ((unsigned int *)a0)[0xc0] = _ZN22CCanFordEdgeExplorerWc9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[1];
  ((unsigned int *)a0)[0xc1] = _ZN22CCanFordEdgeExplorerWc9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[2];
  ((unsigned int *)a0)[0xc2] = _ZN22CCanFordEdgeExplorerWc9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[3];
  ((unsigned int *)a0)[0xc3] = _ZN22CCanFordEdgeExplorerWc9CalcRadarEh(a0,(uint1)v1);
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanFordEdgeExplorerWc::Temp2Str @ 0x1cc7b0
unsigned int CCanFordEdgeExplorerWc::Temp2Str(void *a0,int4 a1,unsigned int a2,unsigned int a3)
{
  char *v1; // r0
  char *v2; // r1
  int4 v3; // r2
  
  if (a1) { // branch-flip
    if (a1 != 1) {
      v3 = ((int4 *)a0)[0x90];
      v1 = &((char *)a0)[0x244];
      if (v3 != 1) { // branch-flip
        if (v3 != 9) { // branch-flip
          if (v3) {
            sprintf(v1,"Lev %d",a3);
            return 0;
          }
          v2 = "OFF";
        }
        else {
          v2 = "HI";
        }
      }
      else {
        v2 = "LO";
      }
      strcpy(v1,v2); // return-dupe
      return 0;
    }
    v3 = ((int4 *)a0)[0x78];
    v1 = &((char *)a0)[0x204];
  }
  else {
    v1 = &((char *)a0)[0x1fc];
    v3 = ((int4 *)a0)[0x77];
  }
  if (((int4 *)a0)[0x84]) { // branch-flip
    if (v3 != 0x1e) { // branch-flip
      if (v3 != 0x3c) { // branch-flip
        if (v3) {
          v2 = "%.1f℃";
          sprintf(v1,v2,SUB84((float8)(int8)v3 * 0.5,0),(int4)(((union { double from; unsigned long long to; }){ .from = (float8)(int8)v3 * 0.5 }).to >> 0x20),a3); // return-dupe
          return 0;
        }
        v2 = " ";
      }
      else {
        v2 = "HI";
      }
    }
    else {
      v2 = "LO";
    }
  }
  else if (v3 != 0x77) { // branch-flip
    if (v3 != 0xab) { // branch-flip
      if (v3) {
        v2 = "%.1f℉";
        sprintf(v1,v2,SUB84((float8)(int8)v3 * 0.5,0),(int4)(((union { double from; unsigned long long to; }){ .from = (float8)(int8)v3 * 0.5 }).to >> 0x20),a3);
        return 0;
      }
      v2 = " ";
    }
    else {
      v2 = "HI";
    }
  }
  else {
    v2 = "LO";
  }
  strcpy(v1,v2);
  return 0;
}


// Function: CCanFordEdgeExplorerWc::DealAC @ 0x1cc894
void CCanFordEdgeExplorerWc::DealAC(void *a0,uint1 *a1)
{
  uint1 v1;
  
  memset((void *)((int4)a0 + 0x450),0,0x10);
  if (0xc <= ((int4 *)a0)[0x3bf]) {
    ((unsigned int *)a0)[0x114] = 1;
    ((unsigned int *)a0)[0x115] = 1;
    v1 = a1[0xb];
    ((unsigned int *)a0)[0x117] = 0;
    ((int4 *)a0)[0x116] = (uint4)v1 * 5 + -400;
  }
  memset((void *)((int4)a0 + 0x184),0,0x158);
  ((uint1 **)a0)[0x246] = a1;
  ((unsigned int *)a0)[0x61] = 1;
  ((uint4 *)a0)[0x62] = (*a1 & 0x7f) >> 6;
  v1 = *a1;
  ((uint1 **)a0)[0x246] = &a1[1];
  ((int4 *)a0)[0x84] = ((int4)((uint4)v1 << 0x1d) >> 0x1f) + 1;
  ((uint4 *)a0)[0x6b] = (a1[1] & 0x7f) >> 6;
  ((uint4 *)a0)[100] = (a1[1] & 0x1f) >> 4;
  if (a1[1] & 8)
    ((unsigned int *)a0)[0x66] = 1;
  ((uint4 *)a0)[0x67] = (a1[1] & 7) >> 2;
  a1[1] = a1[1] & 0xfd;
  ((uint4 *)a0)[99] = *((uint1 **)a0)[0x246] & 1;
  ((uint1 **)a0)[0x246] = &a1[2];
  ((uint4 *)a0)[0x9d] = (uint4)(a1[2] >> 7);
  ((uint4 *)a0)[0x69] = (a1[2] & 0x3f) >> 5;
  ((uint4 *)a0)[0x6c] = (a1[2] & 0x1f) >> 4;
  ((uint4 *)a0)[0x7a] = (a1[2] & 0xf) >> 2;
  ((uint4 *)a0)[0x79] = a1[2] & 3;
  ((uint4 *)a0)[0x9c] = (a1[3] & 0xf) >> 2;
  ((uint4 *)a0)[0x9b] = a1[3] & 3;
  v1 = a1[4];
  if (v1 != 1) { // branch-flip
    if (v1 != 2) { // branch-flip
      if (v1 != 3) {
        if (v1 == 4) {
          ((unsigned int *)a0)[0x74] = 1;
          ((unsigned int *)a0)[0x6f] = 1;
        }
        goto label_1cc9c0;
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
label_1cc9c0:
  ((uint4 *)a0)[0x75] = a1[5] & 0xf;
  ((uint4 *)a0)[0x77] = (uint4)a1[6];
  ((uint4 *)a0)[0x78] = (uint4)a1[7];
  _ZN22CCanFordEdgeExplorerWc8Temp2StrEi(a0,0);
  _ZN22CCanFordEdgeExplorerWc8Temp2StrEi(a0,1);
  ((uint1 **)a0)[0x246] = &a1[8];
  ((uint4 *)a0)[0x6a] = (uint4)(a1[8] >> 7);
  ((uint4 *)a0)[0x8f] = (a1[8] & 0x7f) >> 6;
  ((uint4 *)a0)[0xa1] = (uint4)a1[9];
  ((uint4 *)a0)[0x90] = (uint4)a1[10];
  _ZN22CCanFordEdgeExplorerWc8Temp2StrEi(a0,2);
  if (memcmp((void *)((int4)a0 + 0xf18),a1,8)) {
    memcpy((void *)((int4)a0 + 0xf18),a1,8);
    _ZN4CCan8HandleACEv(a0); // tail-call
    return;
  }
  return;
}


// Function: CCanFordEdgeExplorerWc::DealVer @ 0x1cca3c
void CCanFordEdgeExplorerWc::DealVer(void *a0,char *a1)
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


// Function: CCanFordEdgeExplorerWc::HandleCanCmd @ 0x1cca74
unsigned int CCanFordEdgeExplorerWc::HandleCanCmd(void *a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x6
{
  uint1 v1;
  int4 v2; // r1
  
  v2 = (int4)a1 + 4;
  ((uint4 *)a0)[0x3bf] = (uint4)((uint1 *)a1)[2];
  v1 = ((uint1 *)a1)[3];
  if (v1 == 0x31) {
    _ZN22CCanFordEdgeExplorerWc6DealACEPh(a0,v2,0x31,a1,a3);
    return 1;
  }
  if (0x31 < v1) {
    if (v1 == 0x41) {
      _ZN22CCanFordEdgeExplorerWc9DealRadarEPh(a0,v2,a1);
      return 1;
    }
    if (v1 != 0xf0)
      return 1;
    _ZN22CCanFordEdgeExplorerWc7DealVerEPh(a0,v2,a1);
    return 1;
  }
  if (v1 == 0x11) {
    _ZN22CCanFordEdgeExplorerWc12DealBaseInfoEPh(a0,v2,a1);
    return 1;
  }
  if (v1 != 0x21)
    return 1;
  _ZN22CCanFordEdgeExplorerWc10DealPanKeyEhh(a0,(uint1)((char *)a1)[4],(uint1)((char *)a1)[5]);
  return 1;
}


// Function: CCanFordEdgeExplorerWc::Start @ 0x1cc5d6
unsigned int CCanFordEdgeExplorerWc::Start(void)
{
  return 0;
}

