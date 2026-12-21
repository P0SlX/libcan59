// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanVwWc::AssistSet @ 0x16f952
void CCanVwWc::AssistSet(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0x4c,&v1,2,a0);
  return;
}


// Function: CCanVwWc::CCanVwWc @ 0x16efdc
unsigned int * CCanVwWc::CCanVwWc(unsigned int *a0)
{
  _ZN14CCanTypeWcAA55C2Ev(a0);
  *a0 = 0x24bc30;
  _ZN4CCan10SetCanTypeEj(a0,0x8f);
  a0[0x109] = 1;
  a0[0x108] = 1;
  a0[0x10b] = 1;
  memset(&a0[0x3c6],0,5);
  memset(&a0[0x3c8],0,0x18);
  memset(&a0[0x3ce],0,0xc);
  memset(&a0[0x3d1],0,0x24);
  *(char *)&a0[0x3dc] = 0;
  memset((void *)((int4)a0 + 0xf71),0,8);
  memset(&a0[0x3da],0,8);
  ((char *)a0)[0xf79] = 0;
  memset((void *)((int4)a0 + 0xf7a),0,3);
  return a0;
}


// Function: CCanVwWc::Start @ 0x16efa4
unsigned int CCanVwWc::Start(void)
{
  return 0;
}


// Function: CCanVwWc::Stop @ 0x16efa8
unsigned int CCanVwWc::Stop(void)
{
  return 0;
}


// Function: CCanVwWc::~CCanVwWc @ 0x16efac
unsigned int * CCanVwWc::~CCanVwWc(unsigned int *a0)
{
  *a0 = 0x24bc30;
  _ZN14CCanTypeWcAA55D2Ev(a0);
  return a0;
}


// Function: CCanVwWc::~CCanVwWc @ 0x16efc8
unsigned int CCanVwWc::~CCanVwWc(unsigned int a0)
{
  _ZN8CCanVwWcD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanVwWc::CalcRadar @ 0x16f074
char CCanVwWc::CalcRadar(unsigned int a0,int4 a1,unsigned int a2,unsigned int a3)
{
  char v1; // r0
  
  if (1 <= (char)a1) {
    v1 = __aeabi_idiv(a1 * 10,0x7f,a2,(int4)(char)a1,a3);
    if (!v1)
      v1 = '\x01';
    return v1;
  }
  return '\0';
}


// Function: CCanVwWc::DealBaseInfo @ 0x16f094
void CCanVwWc::DealBaseInfo(void *a0,uint1 *a1)
{
  uint1 v1;
  int2 v2; // r0
  void *v3;
  int4 v4; // r1
  uint2 v5; // r3
  unsigned short v6; // r3
  unsigned long long v7;
  
  v1 = *a1;
  ((unsigned int *)a0)[5] = 1;
  v4 = -((int4)((uint4)v1 << 0x1c) >> 0x1f);
  ((unsigned int *)a0)[6] = 1;
  ((int4 *)a0)[0x1f] = v4;
  v1 = a1[1];
  ((uint4 *)a0)[10] = (uint4)v1;
  v3 = a0;
  if ((v4) && (0xb <= v1)) {
    if (!dat_25bd44) {
      dat_25bd44 = '\x01';
      v3 = (void *)_ZN4CCan7GotoWinEi(a0,0xb8);
    }
  }
  else {
    dat_25bd44 = '\0';
  }
  v1 = a1[2];
  if (0xf <= (uint1)(v1 - 1)) // branch-flip
    v4 = 0;
  else {
    v4 = *(int4 *)((uint4)(uint1)(v1 - 1) * 4 + 0x242a88);
  }
  if ((((uint1 *)a0)[0xf79] != v1) && (((uint1 *)a0)[0xf79] = v1, v4)) {
    v7 = _ZN4CCan15HandleKeyDirectEi(a0);
    v4 = (int4)((uint8)v7 >> 0x20);
    v3 = (void *)v7;
  }
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(v3,v4);
  v5 = a1[4];
  if (0xfe <= (uint1)(a1[4] - 1)) {
    v5 = -(uint2)a1[5];
    if (0xfe <= (uint1)(a1[5] - 1))
      v5 = 0;
  }
  ((uint2 *)a0)[0x221] = v5;
  if (0x97 <= ((int2 *)a0)[0x221]) // branch-flip
    v6 = 0x96;
  else {
    if (-0x96 <= ((int2 *)a0)[0x221]) goto label_16f138;
    v6 = 0xff6a;
  }
  ((unsigned short *)a0)[0x221] = v6;
label_16f138:
  v2 = __aeabi_idiv(((int2 *)a0)[0x221] * 0x438,0x96);
  ((int2 *)a0)[0x221] = v2;
  if (v2 != ((int2 *)a0)[0x222]) {
    ((int2 *)a0)[0x222] = v2;
    ((char *)a0)[0x440] = 1;
  }
  memset((void *)((int4)a0 + 0x2f8),0,0x1c);
  ((unsigned int *)a0)[0xbf] = 1;
  ((unsigned int *)a0)[0xbe] = 1;
  ((unsigned int *)a0)[0xc4] = _Z12GetTickCountv();
  v1 = a1[6];
  ((unsigned int *)a0)[0xc0] = _ZN8CCanVwWc9CalcRadarEh(a0,v1);
  v1 = a1[7];
  ((unsigned int *)a0)[0xc1] = _ZN8CCanVwWc9CalcRadarEh(a0,v1);
  v1 = a1[8];
  ((unsigned int *)a0)[0xc2] = _ZN8CCanVwWc9CalcRadarEh(a0,v1);
  v1 = a1[9];
  ((unsigned int *)a0)[0xc3] = _ZN8CCanVwWc9CalcRadarEh(a0,v1);
  memset((void *)((int4)a0 + 0x2dc),0,0x1c);
  ((unsigned int *)a0)[0xb8] = 1;
  ((unsigned int *)a0)[0xb7] = 1;
  ((unsigned int *)a0)[0xbd] = _Z12GetTickCountv();
  v1 = a1[10];
  ((unsigned int *)a0)[0xb9] = _ZN8CCanVwWc9CalcRadarEh(a0,v1);
  v1 = a1[0xb];
  ((unsigned int *)a0)[0xba] = _ZN8CCanVwWc9CalcRadarEh(a0,v1);
  v1 = a1[0xc];
  ((unsigned int *)a0)[0xbb] = _ZN8CCanVwWc9CalcRadarEh(a0,v1);
  v1 = a1[0xd];
  ((unsigned int *)a0)[0xbc] = _ZN8CCanVwWc9CalcRadarEh(a0,v1);
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanVwWc::DealAssistInfo @ 0x16f214
void CCanVwWc::DealAssistInfo(void *a0,void *a1)
{
  ((char *)a0)[0xf18] = 1;
  ((char *)a0)[0xf19] = 1;
  ((uint1 *)a0)[0xf1a] = ((uint1 *)a1)[0xd] >> 7;
  ((uint1 *)a0)[0xf1b] = (uint1)(((uint4)((uint1 *)a1)[0xd] << 0x19) >> 0x1f);
  ((uint1 *)a0)[0xf1c] = (uint1)(((uint4)((uint1 *)a1)[0xd] << 0x1a) >> 0x1f);
  return;
}


// Function: CCanVwWc::DealCarInfo1 @ 0x16f240
void CCanVwWc::DealCarInfo1(void *a0,void *a1) // return-dupe
{
  uint1 v1;
  
  ((char *)a0)[0xf20] = 1;
  ((char *)a0)[0xf21] = 1;
  ((int4 *)a0)[0x3c9] = (uint4)((uint1 *)a1)[3] * 10 + (uint4)((uint1 *)a1)[4];
  ((uint1 *)a0)[0xf28] = ((uint1 *)a1)[6] >> 7;
  ((uint1 *)a0)[0xf29] = (uint1)(((uint4)((uint1 *)a1)[6] << 0x19) >> 0x1f);
  v1 = ((uint1 *)a1)[6];
  ((uint1 *)a0)[0xf2a] = (uint1)(((uint4)v1 << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0xf2b] = (uint1)(((uint4)((uint1 *)a1)[6] << 0x1b) >> 0x1f);
  ((char *)a0)[0xf2c] = ((char *)a1)[7];
  ((uint4 *)a0)[0x3cc] = (uint4)((uint1 *)a1)[8];
  ((uint4 *)a0)[0x3cd] = (uint4)((uint1 *)a1)[9];
  if ((!(((uint4 *)a0)[0x3ca] & 0xff00ffff)) && ((!((v1 & 0x3f) >> 5) || (((int4 *)a0)[10] <= 10)))) {
    dat_25bd45 = 0;
    return;
  }
  if (dat_25bd45)
    return;
  dat_25bd45 = 1;
  _ZN4CCan7GotoWinEi(a0,0xb8); // tail-call
  return;
}


// Function: CCanVwWc::DealCarInfo2 @ 0x16f2d0
void CCanVwWc::DealCarInfo2(void *a0,uint1 *a1)
{
  ((char *)a0)[0xf38] = 1;
  ((char *)a0)[0xf39] = 1;
  ((int4 *)a0)[0x3cf] = (uint4)a1[2] + ((uint4)a1[1] + (uint4)*a1 * 0x100) * 0x100;
  ((int4 *)a0)[0x3d0] = (uint4)a1[9] + (uint4)a1[8] * 0x100;
  return;
}


// Function: CCanVwWc::Temp2Str @ 0x16f2fc
unsigned int CCanVwWc::Temp2Str(void *a0,int4 a1,int4 a2,unsigned int a3)
{
  char *v1; // r0
  char *v2; // r1
  int4 v3; // r3
  
  if (a1) { // branch-flip
    v1 = &((char *)a0)[0x1fc];
    v3 = ((int4 *)a0)[0x77];
  }
  else {
    v3 = ((int4 *)a0)[0x78];
    v1 = &((char *)a0)[0x204];
  }
  if (v3 != 1) { // branch-flip
    if (v3 != 0xff) {
      if (a2) {
        sprintf(v1,"%.1f℃",SUB84((float8)(int8)v3 + 0.5,0),(int4)(((union { double from; unsigned long long to; }){ .from = (float8)(int8)v3 + 0.5 }).to >> 0x20),a3);
        return 1;
      }
      sprintf(v1,"%d℃",v3,a3);
      return 1;
    }
    v2 = "HI";
  }
  else {
    v2 = "LO";
  }
  strcpy(v1,v2);
  return 0;
}


// Function: CCanVwWc::DealAC @ 0x16f370
void CCanVwWc::DealAC(void *a0,uint1 *a1)
{
  uint1 v1;
  int4 v2; // r3
  uint4 v3; // r3
  
  memset((void *)((int4)a0 + 0x450),0,0x10);
  ((unsigned int *)a0)[0x114] = 1;
  ((unsigned int *)a0)[0x115] = 1;
  if ((a1[6])) // branch-flip
    v2 = (uint4)a1[6] * 5 + -400;
  else {
    v2 = -1000;
  }
  ((int4 *)a0)[0x116] = v2;
  ((char *)a0)[0xf68] = 1;
  ((char *)a0)[0xf69] = 1;
  ((uint4 *)a0)[0x3db] = (uint4)a1[6];
  if ((int4)((uint4)a1[7] << 0x1f) <= -1) {
    ((char *)a0)[0x438] = 1;
    ((char *)a0)[0x439] = 1;
    ((uint1 *)a0)[0x43a] = (uint1)(((uint4)a1[7] << 0x19) >> 0x1f);
    ((uint1 *)a0)[0x43b] = a1[7] >> 7;
    ((uint1 *)a0)[0x43c] = (uint1)(((uint4)a1[7] << 0x1a) >> 0x1f);
    ((uint1 *)a0)[0x43d] = (uint1)(((uint4)a1[7] << 0x1b) >> 0x1f);
    ((uint1 *)a0)[0x43e] = (uint1)(((uint4)a1[7] << 0x1c) >> 0x1f);
    ((uint1 *)a0)[0x43f] = (uint1)(((uint4)a1[7] << 0x1d) >> 0x1f);
    if (((uint1 *)a0)[0xf70] != (a1[7] & 0xfc)) {
      ((uint1 *)a0)[0xf70] = a1[7] & 0xfc;
      _ZN4CCan7GotoWinEi(a0,0x80);
    }
  }
  *a1 = *a1 & 0x7f;
  memset((void *)((int4)a0 + 0x184),0,0x158);
  ((unsigned int *)a0)[0x61] = 1;
  ((uint4 *)a0)[0x62] = (*a1 & 0x7f) >> 6;
  v3 = (*a1 & 0x3f) >> 4;
  if ((v3) && (v3 != 1)) {
    if (v3 == 3)
      ((unsigned int *)a0)[0x65] = 1;
  }
  else {
    ((uint4 *)a0)[100] = v3;
  }
  v1 = *a1;
  if (v1 & 8) // branch-flip
    v3 = 3;
  else {
    v3 = v1 & 1;
    if (v1 & 1)
      v3 = 1;
  }
  ((uint4 *)a0)[0x66] = v3;
  ((uint4 *)a0)[0x67] = (*a1 & 7) >> 2;
  ((uint4 *)a0)[0x6b] = (*a1 & 3) >> 1;
  ((uint4 *)a0)[0x6a] = (uint4)(a1[1] >> 7);
  ((uint4 *)a0)[99] = (a1[1] & 0x7f) >> 6;
  ((uint4 *)a0)[0x69] = (a1[1] & 0x3f) >> 5;
  ((uint4 *)a0)[0x6c] = (a1[1] & 0x1f) >> 4;
  ((uint4 *)a0)[0x7a] = (a1[1] & 0xf) >> 2;
  ((uint4 *)a0)[0x79] = a1[1] & 3;
  ((uint4 *)a0)[0x77] = (uint4)a1[2];
  v1 = a1[3];
  ((unsigned int *)a0)[0x99] = 1;
  ((uint4 *)a0)[0x78] = (uint4)v1;
  ((uint4 *)a0)[0x74] = (a1[4] & 0x7f) >> 6;
  ((uint4 *)a0)[0x73] = (a1[4] & 0x3f) >> 5;
  ((uint4 *)a0)[0x6f] = (a1[4] & 0x1f) >> 4;
  ((uint4 *)a0)[0x75] = a1[4] & 7;
  _ZN8CCanVwWc8Temp2StrEii(a0,1,a1[4] >> 7);
  ((uint4 *)a0)[0x98] = (a1[5] & 0x7f) >> 6;
  ((uint4 *)a0)[0x97] = (a1[5] & 0x3f) >> 5;
  ((uint4 *)a0)[0x9e] = (a1[5] & 0x1f) >> 4;
  ((uint4 *)a0)[0x9f] = a1[5] & 7;
  _ZN8CCanVwWc8Temp2StrEii(a0,0,a1[5] >> 7);
  ((unsigned int *)a0)[0x9f] = ((unsigned int *)a0)[0x75];
  if (memcmp((void *)((int4)a0 + 0xf71),a1,6)) {
    memcpy((void *)((int4)a0 + 0xf71),a1,6);
    _ZN4CCan8HandleACEv(a0); // tail-call
    return;
  }
  return;
}


// Function: CCanVwWc::DealPanKey @ 0x16f568
void CCanVwWc::DealPanKey(unsigned int a0,uint1 *a1)
{
  uint4 v1; // r1
  int4 v2; // r3
  
  v2 = 0;
  v1 = (uint4)*a1 - 1 & 0xff;
  if (v1 <= 0x62)
    v2 = *(int4 *)(v1 * 4 + 0x242ac4);
  v1 = a1[1];
  if (((dat_25bd48 != v1) && (dat_25bd48 = v1, v2)) && (v1 == 1)) {
    if (v2 == 0x10069) {
      _ZN4CCan8HandleACEv(a0); // tail-call
      return;
    }
    _ZN4CCan15HandleKeyDirectEi(a0,v2); // tail-call
    return;
  }
  return;
}


// Function: CCanVwWc::DealEcdKey @ 0x16f5bc
void CCanVwWc::DealEcdKey(void *a0,unsigned int a1,int4 a2,unsigned int a3) // return-dupe
{
  char v1;
  unsigned int v2; // r1
  int4 v3; // r3
  
  v1 = (char)a2;
  switch(a1) {
    case 0:
      ((char *)a0)[0xf7a] = 0;
      ((char *)a0)[0xf7b] = 0;
      ((char *)a0)[0xf7c] = 0;
      return;
    case 1:
      goto label_16f5de;
    case 2:
      v3 = ((char *)a0)[0xf7b];
      if (a2 <= v3) { // branch-flip
        if (v3 <= a2) goto label_16f616;
        v2 = 0x1005a;
      }
      else {
        v2 = 0x10059;
      }
      _ZN4CCan15HandleKeyDirectEi(a0,v2,a2,v3,a3);
label_16f616:
      ((char *)a0)[0xf7b] = v1;
      return;
    case 3:
      v3 = ((char *)a0)[0xf7c];
      if (a2 <= v3) { // branch-flip
        if (v3 <= a2) goto label_16f634;
        v2 = 0x1005a;
      }
      else {
        v2 = 0x10059;
      }
      _ZN4CCan15HandleKeyDirectEi(a0,v2,a2,v3,a3);
label_16f634:
      ((char *)a0)[0xf7c] = v1;
      return;
    default:
      return;
    
  }
label_16f5de:
  v3 = ((char *)a0)[0xf7a];
  if (a2 <= v3) { // branch-flip
    if (v3 <= a2) goto label_16f5f8;
    v2 = 0x10002;
  }
  else {
    v2 = 0x10001;
  }
  _ZN4CCan15HandleKeyDirectEi(a0,v2,a2,v3,a3);
label_16f5f8:
  ((char *)a0)[0xf7a] = v1;
  return;
}


// Function: CCanVwWc::DealRadarEx @ 0x16f648
void CCanVwWc::DealRadarEx(void *a0,char *a1,unsigned int a2,unsigned int a3)
{
  char v1;
  unsigned int v2; // r2
  
  ((char *)a0)[0xf44] = 1;
  ((char *)a0)[0xf45] = 1;
  v1 = *a1;
  ((unsigned int *)a0)[0x3d2] = _ZN8CCanVwWc9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[1];
  ((unsigned int *)a0)[0x3d3] = _ZN8CCanVwWc9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[2];
  ((unsigned int *)a0)[0x3d4] = _ZN8CCanVwWc9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[3];
  ((unsigned int *)a0)[0x3d5] = _ZN8CCanVwWc9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[4];
  ((unsigned int *)a0)[0x3d6] = _ZN8CCanVwWc9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[5];
  ((unsigned int *)a0)[0x3d7] = _ZN8CCanVwWc9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[6];
  ((unsigned int *)a0)[0x3d8] = _ZN8CCanVwWc9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[7];
  ((unsigned int *)a0)[0x3d9] = _ZN8CCanVwWc9CalcRadarEh(a0,(uint1)v1);
  _ZN4CCan11HandleRadarEi(a0,0,v2,a3); // tail-call
  return;
}


// Function: CCanVwWc::DealVer @ 0x16f6c2
void CCanVwWc::DealVer(void *a0,char *a1)
{
  int4 v1;
  int4 v2; // r3
  
  memset((void *)((int4)a0 + 0x34c),0,0x50);
  ((unsigned int *)a0)[0xd3] = 1;
  ((unsigned int *)a0)[0xd4] = 1;
  v1 = 0;
  do {
    v2 = v1 + 1;
    ((char *)a0)[v1 + 0x354] = a1[v1];
    v1 = v2;
  } while (v2 != 0x11);
  return;
}


// Function: CCanVwWc::HandleCanCmd @ 0x16f6f0
unsigned int CCanVwWc::HandleCanCmd(unsigned int a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x12
{
  uint1 v1;
  int4 v2; // r1
  
  v2 = (int4)a1 + 4;
  v1 = ((uint1 *)a1)[3];
  if (v1 == 0x42) {
    _ZN8CCanVwWc11DealRadarExEPh(a0,v2,a1,0x42,a3);
    return 0;
  }
  if (0x42 < v1) {
    if (v1 == 0x72) {
      _ZN8CCanVwWc12DealBaseInfoEPh(a0,v2);
      return 0;
    }
    if (v1 <= 0x72) {
      if (v1 != 0x47)
        return 0;
      _ZN8CCanVwWc14DealAssistInfoEPh(a0,v2);
      return 0;
    }
    if (v1 == 0x73) {
      _ZN8CCanVwWc6DealACEPh(a0,v2);
      return 0;
    }
    if (v1 != 0xf0)
      return 0;
    _ZN8CCanVwWc7DealVerEPh(a0,v2,0xf0);
    return 0;
  }
  if (v1 == 0x13) {
    _ZN8CCanVwWc12DealCarInfo2EPh(a0,v2);
    return 0;
  }
  if (v1 <= 0x13) {
    if (v1 != 0x12)
      return 0;
    _ZN8CCanVwWc12DealCarInfo1EPh(a0,v2);
    return 0;
  }
  if (v1 == 0x21) {
    _ZN8CCanVwWc10DealPanKeyEPh(a0,v2);
    return 0;
  }
  if (v1 != 0x22)
    return 0;
  _ZN8CCanVwWc10DealEcdKeyEha(a0,(uint1)((char *)a1)[4],(int4)((char *)a1)[5]);
  return 0;
}


// Function: CCanVwWc::SendHostInfo @ 0x16f768
unsigned int CCanVwWc::SendHostInfo(int4 *a0,unsigned int a1)
{
  int4 *v1;
  uint1 v10 [7]; // stack - 0xe8
  char v11 [196];
  char v12;
  int4 v13; // stack - 0x1c
  uint4 v2; // r0
  int4 v3; // r0
  char *v4;
  char *v5; // r1
  int4 v6; // r3
  uint4 v7; // r3
  char v8 [8];
  char v9 [28]; // stack - 0x104
  
  v1 = dat_252818;
  v13 = *dat_252818;
  v2 = _Z12GetTickCountv(a0,a1);
  if (v2 < dat_25bd4c + 600) goto label_16f8f4;
  dat_25bd4c = v2;
  memcpy(v8,&dat_242c50,7);
  v3 = _Z13Can_GetUIModev();
  memset(v10,0,0xcc);
  _Z13Can_GetBtInfoR9CanBTInfo(v10);
  v2 = strlen(v11);
  v6 = 0;
  do {
    v9[v6] = ' ';
    v6 += 1;
  } while (v6 != 0x1a);
  if ((v2 && 2 <= v10[0]) && (v2 <= 0xc)) {
    v4 = &v12;
    v9[0] = '\n';
    v7 = 0;
    do {
      v7 += 1;
      v4 = &v4[1];
      v9[v7] = *v4;
    } while (v7 < v2);
  }
  else {
    switch(v3) {
      case 1:
        _ZN4CCan12GetRadioInfoEv(a0);
        v9[0] = v8[*(uint1 *)&a0[0x32a] & 7];
        v2 = a0[0x32b];
        if (4 <= *(uint1 *)&a0[0x32a]) { // branch-flip
          if (1000 <= v2) { // branch-flip
            v4 = &v9[2];
            v5 = "%dKHZ ";
          }
          else {
            v4 = &v9[3];
            v5 = "%dKHZ  ";
          }
label_16f8b4:
          sprintf(v4,v5,v2);
        }
        else {
          if (10000 <= v2) { // branch-flip
            v4 = &v9[1];
            v5 = "%.2fMHZ";
          }
          else {
            v4 = &v9[2];
            v5 = "%.2fMHZ ";
          }
          sprintf(v4,v5,SUB84((float8)v2 / 100.0,0),(int4)(((union { double from; unsigned long long to; }){ .from = (float8)v2 / 100.0 }).to >> 0x20));
        }
        goto label_16f8e6;
      case 2:
      case 3:
      case 4:
        v9[0] = '\r';
        if ((v3 != 3) && (v9[0] = '\a', v3 == 4))
          v9[0] = '\x0e';
        _Z16Can_GetMediaInfoR13Can_MediaInfo(&a0[0x1ee]);
        if (a0[0x1ef]) {
          strcpy(&v9[1],"TRA");
          v2 = *(uint2 *)&a0[0x1f0];
          v4 = &v9[7];
          v5 = "%03d";
          goto label_16f8b4;
        }
        break;
      default:
        v9[0] = '\f';
        break;
      case 6:
      case 10:
        v9[0] = '\b';
        break;
      case 9:
        v9[0] = '\v';
      
    }
    strcpy(&v9[1],"        ");
  }
label_16f8e6:
  (**(code **)(*a0 + 0x2c))(a0,0xd2,v9,0xd);
label_16f8f4:
  if (v13 == *v1)
    return 0;
  __stack_chk_fail(); // no-return
}


// Function: CCanVwWc::SendSourceInfo @ 0x16f948
unsigned int CCanVwWc::SendSourceInfo(unsigned int a0)
{
  _ZN8CCanVwWc12SendHostInfoEv(a0);
  return 0;
}

