// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanInfinitiWc::CCanInfinitiWc @ 0x1c4640
unsigned int * CCanInfinitiWc::CCanInfinitiWc(unsigned int *a0)
{
  _ZN12CCanType5AA5C2Ev(a0);
  *a0 = 0x24f8f0;
  _ZN4CCan10SetCanTypeEj(a0,0x138);
  a0[0x109] = 1;
  a0[0x10b] = 1;
  a0[0x108] = 1;
  memset(&a0[0x3d2],0,0xc);
  memset(&a0[0x3c8],0,0x25);
  memset(&a0[0x3d6],0,0x12);
  ((char *)a0)[0xf6a] = 0;
  ((char *)a0)[0xf6b] = 0;
  a0[0x3d5] = 0;
  ((char *)a0)[0xf47] = 0;
  ((char *)a0)[0xf45] = 0;
  ((char *)a0)[0xf46] = 0;
  return a0;
}


// Function: CCanInfinitiWc::Start @ 0x1c4608
unsigned int CCanInfinitiWc::Start(void)
{
  return 0;
}


// Function: CCanInfinitiWc::Stop @ 0x1c460c
unsigned int CCanInfinitiWc::Stop(void)
{
  return 0;
}


// Function: CCanInfinitiWc::~CCanInfinitiWc @ 0x1c4610
unsigned int * CCanInfinitiWc::~CCanInfinitiWc(unsigned int *a0)
{
  *a0 = 0x24f8f0;
  _ZN12CCanType5AA5D2Ev(a0);
  return a0;
}


// Function: CCanInfinitiWc::~CCanInfinitiWc @ 0x1c462c
unsigned int CCanInfinitiWc::~CCanInfinitiWc(unsigned int a0)
{
  _ZN14CCanInfinitiWcD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanInfinitiWc::DealEcdKey @ 0x1c46b4
void CCanInfinitiWc::DealEcdKey(void *a0,int4 a1,int4 a2,unsigned int a3)
{
  unsigned int v1; // r1
  int4 v2; // r3
  
  if (a1 == 1) {
    v2 = ((char *)a0)[0xf6a];
    if (a2 <= v2) { // branch-flip
      if (v2 <= a2) goto label_1c46de;
      v1 = 0x10002;
    }
    else {
      v1 = 0x10001;
    }
    _ZN4CCan15HandleKeyDirectEi(a0,v1,a2,v2,a3);
label_1c46de:
    ((char *)a0)[0xf6a] = (char)a2;
    return;
  }
  if (a1 != 2)
    return;
  v2 = ((char *)a0)[0xf6b];
  if (a2 <= v2) { // branch-flip
    if (v2 <= a2) goto label_1c46fc;
    v1 = 0x1005a;
  }
  else {
    v1 = 0x10059;
  }
  _ZN4CCan15HandleKeyDirectEi(a0,v1,a2,v2,a3);
label_1c46fc:
  ((char *)a0)[0xf6b] = (char)a2;
  return;
}


// Function: CCanInfinitiWc::DealPanKey @ 0x1c4710
void CCanInfinitiWc::DealPanKey(unsigned int a0,int4 a1,int4 a2) // return-dupe
{
  uint4 v1; // r1
  int4 v2; // r1
  
  v1 = a1 - 1U & 0xff;
  if (0x62 <= v1) // branch-flip
    v2 = 0;
  else {
    v2 = *(int4 *)(v1 * 4 + 0x2456d0);
  }
  if (dat_25bfcc != a2) {
    if (v2 && a2 == 1) {
      dat_25bfcc = a2;
      _ZN4CCan15HandleKeyDirectEi(); // tail-call
      return;
    }
    dat_25bfcc = a2;
    return;
  }
  return;
}


// Function: CCanInfinitiWc::CalcKeyCnt @ 0x1c475c
void CCanInfinitiWc::CalcKeyCnt(void *a0)
{
  unsigned int v1; // r1
  uint1 v2; // r3
  
  if (((uint1)(((char *)a0)[0xf45] - 1U) <= 0xfd) && (v2 = ((char *)a0)[0xf45] + 1, ((uint1 *)a0)[0xf45] = v2, 4 <= v2)) {
    ((char *)a0)[0xf45] = 0xff;
    if (((char *)a0)[0xf46] != '\b') { // branch-flip
      if (((char *)a0)[0xf46] != '\t')
        return;
      v1 = 0x1003e;
    }
    else {
      v1 = 0x1003f;
    }
    _ZN4CCan15HandleKeyDirectEi(a0,v1); // tail-call
    return;
  }
  return;
}


// Function: CCanInfinitiWc::DealBaseInfo @ 0x1c479c
void CCanInfinitiWc::DealBaseInfo(void *a0,void *a1) // return-dupe, ternary
{
  void *v1;
  unsigned int v2; // r1
  uint4 v3;
  char v4;
  int2 v5;
  uint4 v6;
  int4 v7; // r5
  unsigned long long v8;
  
  v1 = a0;
  switch(((char *)a1)[2]) {
    case 1:
      v7 = 0x10001;
      break;
    case 2:
      v7 = 0x10002;
      break;
    default:
      goto label_1c47e2;
    case 4:
      v1 = (void *)_ZN4CCan9GetBtInfoEv();
      v7 = (2 <= ((uint1 *)a0)[0xbd0]) ? 0x10003 : 0x10054; // branch-flip
      break;
    case 5:
      v7 = 0x10003;
      break;
    case 8:
      v4 = 8;
      goto label_1c47de;
    case 9:
      v4 = 9;
label_1c47de:
      ((char *)a0)[0xf46] = v4;
label_1c47e2:
      v7 = 0;
      break;
    case 0xc:
      v7 = 0x10005;
      break;
    case 0xf:
      v7 = 0x1002c;
      break;
    case 0x10:
      v7 = 0x10023;
    
  }
  v6 = ((uint1 *)a1)[3];
  v3 = dat_25bfd0;
  if (dat_25bfd0 == v6) goto label_1c485c;
  if ((((char *)a0)[0xf46]) && (v6 == 1))
    ((uint1 *)a0)[0xf45] = ((uint1 *)a1)[3];
  if (!((char *)a1)[3]) {
    if ((uint1)(((char *)a0)[0xf45] - 1U) <= 0xfd) {
      if (((char *)a0)[0xf46] != '\b') { // branch-flip
        if (((char *)a0)[0xf46] != '\t') goto label_1c4842;
        v2 = 0x10044;
      }
      else {
        v2 = 0x10043;
      }
      dat_25bfd0 = v6;
      v8 = _ZN4CCan15HandleKeyDirectEi(a0,v2);
      v3 = (uint4)((uint8)v8 >> 0x20);
      v1 = (void *)v8;
      v6 = dat_25bfd0;
    }
label_1c4842:
    dat_25bfd0 = v6;
    ((char *)a0)[0xf45] = 0;
    ((char *)a0)[0xf46] = 0;
    v6 = dat_25bfd0;
  }
  dat_25bfd0 = v6;
  if ((v7) && (((char *)a1)[3] == '\x01')) {
    v8 = _ZN4CCan15HandleKeyDirectEi(a0,v7);
    v3 = (uint4)((uint8)v8 >> 0x20);
    v1 = (void *)v8;
  }
label_1c485c:
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(v1,v3);
  v4 = ((char *)a1)[7];
  ((char *)a0)[0x443] = ((char *)a1)[6];
  ((char *)a0)[0x442] = v4;
  v5 = -((int2 *)a0)[0x221];
  ((int2 *)a0)[0x221] = v5;
  if (0x21d <= v5) // branch-flip
    ((unsigned short *)a0)[0x221] = 0x21c;
  else if (v5 <= -0x21d)
    ((unsigned short *)a0)[0x221] = 0xfde4;
  v5 = ((int2 *)a0)[0x221] << 1;
  ((int2 *)a0)[0x221] = v5;
  if (v5 != ((int2 *)a0)[0x222]) {
    ((int2 *)a0)[0x222] = v5;
    ((char *)a0)[0x440] = 1;
    return;
  }
  return;
}


// Function: CCanInfinitiWc::CalcRadar @ 0x1c48e8
char CCanInfinitiWc::CalcRadar(unsigned int a0,int4 a1)
{
  uint4 v1; // r2
  
  v1 = a1 - 1U & 0xff;
  if (v1 <= 3)
    return *(char *)(v1 + 0x245858);
  return 0;
}


// Function: CCanInfinitiWc::DealRadar @ 0x1c4904
void CCanInfinitiWc::DealRadar(void *a0,char *a1)
{
  char v1;
  
  memset((void *)((int4)a0 + 0x2f8),0,0x1c);
  ((unsigned int *)a0)[0xbe] = 1;
  ((unsigned int *)a0)[0xbf] = 1;
  ((unsigned int *)a0)[0xc4] = _Z12GetTickCountv();
  if (a1[10]) {
    v1 = *a1;
    ((unsigned int *)a0)[0xc0] = _ZN14CCanInfinitiWc9CalcRadarEh(a0,(uint1)v1);
    v1 = a1[1];
    ((unsigned int *)a0)[0xc1] = _ZN14CCanInfinitiWc9CalcRadarEh(a0,(uint1)v1);
    v1 = a1[2];
    ((unsigned int *)a0)[0xc2] = _ZN14CCanInfinitiWc9CalcRadarEh(a0,(uint1)v1);
    v1 = a1[3];
    ((unsigned int *)a0)[0xc3] = _ZN14CCanInfinitiWc9CalcRadarEh(a0,(uint1)v1);
  }
  memset((void *)((int4)a0 + 0x2dc),0,0x1c);
  ((unsigned int *)a0)[0xb7] = 1;
  ((unsigned int *)a0)[0xb8] = 1;
  ((unsigned int *)a0)[0xbd] = _Z12GetTickCountv();
  if (a1[10]) {
    v1 = a1[4];
    ((unsigned int *)a0)[0xb9] = _ZN14CCanInfinitiWc9CalcRadarEh(a0,(uint1)v1);
    v1 = a1[5];
    ((unsigned int *)a0)[0xba] = _ZN14CCanInfinitiWc9CalcRadarEh(a0,(uint1)v1);
    v1 = a1[6];
    ((unsigned int *)a0)[0xbb] = _ZN14CCanInfinitiWc9CalcRadarEh(a0,(uint1)v1);
    v1 = a1[7];
    ((unsigned int *)a0)[0xbc] = _ZN14CCanInfinitiWc9CalcRadarEh(a0,(uint1)v1);
  }
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanInfinitiWc::DealCarInfo @ 0x1c49ba
void CCanInfinitiWc::DealCarInfo(void *a0,void *a1)
{
  uint1 v1; // r3
  
  ((char *)a0)[0x438] = 1;
  ((char *)a0)[0x439] = 1;
  ((uint1 *)a0)[0x43a] = ((uint1 *)a1)[2] >> 7;
  ((uint1 *)a0)[0x43b] = (uint1)(((uint4)((uint1 *)a1)[2] << 0x19) >> 0x1f);
  ((uint1 *)a0)[0x43c] = (uint1)(((uint4)((uint1 *)a1)[2] << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0x43d] = (uint1)(((uint4)((uint1 *)a1)[2] << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0x43e] = (uint1)(((uint4)((uint1 *)a1)[2] << 0x1c) >> 0x1f);
  v1 = ((uint1 *)a1)[2] & 0xf8;
  if (((uint1 *)a0)[0xf47] != v1) {
    ((uint1 *)a0)[0xf47] = v1;
    _ZN4CCan7GotoWinEi(a0,0x80); // tail-call
    return;
  }
  return;
}


// Function: CCanInfinitiWc::DealSetInfo @ 0x1c4a10
void CCanInfinitiWc::DealSetInfo(void *a0,uint1 *a1)
{
  ((char *)a0)[0xf20] = 1;
  ((char *)a0)[0xf21] = 1;
  ((uint1 *)a0)[0xf22] = *a1 >> 7;
  ((uint1 *)a0)[0xf23] = (uint1)(((uint4)*a1 << 0x19) >> 0x1d);
  ((uint1 *)a0)[0xf24] = (uint1)(((uint4)*a1 << 0x1c) >> 0x1d);
  ((uint1 *)a0)[0xf25] = (uint1)(((uint4)*a1 << 0x1f) >> 0x1f);
  ((uint1 *)a0)[0xf26] = a1[1] >> 7;
  ((uint1 *)a0)[0xf27] = (uint1)(((uint4)a1[1] << 0x19) >> 0x1d);
  ((uint1 *)a0)[0xf28] = (uint1)(((uint4)a1[1] << 0x1c) >> 0x1d);
  ((uint1 *)a0)[0xf29] = (uint1)(((uint4)a1[1] << 0x1f) >> 0x1f);
  ((uint1 *)a0)[0xf2a] = a1[2] >> 7;
  ((uint1 *)a0)[0xf2b] = (uint1)(((uint4)a1[2] << 0x19) >> 0x1f);
  ((uint1 *)a0)[0xf2c] = (uint1)(((uint4)a1[2] << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0xf2d] = (uint1)(((uint4)a1[2] << 0x1b) >> 0x1e);
  ((uint1 *)a0)[0xf2e] = (uint1)(((uint4)a1[2] << 0x1d) >> 0x1f);
  ((uint1 *)a0)[0xf2f] = (uint1)(((uint4)a1[2] << 0x1e) >> 0x1f);
  ((uint1 *)a0)[0xf30] = (uint1)(((uint4)a1[2] << 0x1f) >> 0x1f);
  ((uint1 *)a0)[0xf31] = a1[3] >> 6;
  ((uint1 *)a0)[0xf32] = (uint1)(((uint4)a1[3] << 0x1a) >> 0x1e);
  ((uint1 *)a0)[0xf33] = (uint1)(((uint4)a1[3] << 0x1c) >> 0x1e);
  ((uint1 *)a0)[0xf34] = a1[3] & 3;
  ((uint1 *)a0)[0xf35] = a1[4] >> 7;
  ((uint1 *)a0)[0xf36] = (uint1)(((uint4)a1[4] << 0x19) >> 0x1e);
  ((uint1 *)a0)[0xf37] = (uint1)(((uint4)a1[4] << 0x1b) >> 0x1e);
  ((uint1 *)a0)[0xf38] = (uint1)(((uint4)a1[4] << 0x1d) >> 0x1f);
  ((uint1 *)a0)[0xf39] = (uint1)(((uint4)a1[4] << 0x1e) >> 0x1f);
  ((uint1 *)a0)[0xf3a] = (uint1)(((uint4)a1[4] << 0x1f) >> 0x1f);
  ((uint1 *)a0)[0xf3b] = a1[5] >> 7;
  ((uint1 *)a0)[0xf3c] = (uint1)(((uint4)a1[5] << 0x19) >> 0x1f);
  ((uint1 *)a0)[0xf3d] = (uint1)(((uint4)a1[5] << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0xf3e] = (uint1)(((uint4)a1[5] << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0xf3f] = (uint1)(((uint4)a1[5] << 0x1c) >> 0x1e);
  ((uint1 *)a0)[0xf40] = a1[5] & 3;
  ((uint1 *)a0)[0xf41] = (uint1)(((uint4)a1[6] << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0xf42] = (uint1)(((uint4)a1[6] << 0x1c) >> 0x1f);
  ((uint1 *)a0)[0xf43] = (uint1)(((uint4)a1[6] << 0x1d) >> 0x1f);
  ((uint1 *)a0)[0xf44] = a1[6] & 3;
  return;
}


// Function: CCanInfinitiWc::Temp2Str @ 0x1c4b78
unsigned int CCanInfinitiWc::Temp2Str(void *a0,int4 a1,unsigned int a2,unsigned int a3)
{
  char *v1; // r0
  char *v2; // r1
  int4 v3; // r2
  
  if (a1) { // branch-flip
    if (a1 != 1) { // branch-flip
      v1 = &((char *)a0)[0x244];
      v3 = ((int4 *)a0)[0x90];
    }
    else {
      v3 = ((int4 *)a0)[0x78];
      v1 = &((char *)a0)[0x204];
    }
  }
  else {
    v1 = &((char *)a0)[0x1fc];
    v3 = ((int4 *)a0)[0x77];
  }
  if (v3 != 0xfe) { // branch-flip
    if (v3 != 0xff) {
      sprintf(v1,"%.1f℃",SUB84((float8)(int8)v3 * 0.5,0),(int4)(((union { double from; unsigned long long to; }){ .from = (float8)(int8)v3 * 0.5 }).to >> 0x20),a3);
      return 0;
    }
    v2 = "HI";
  }
  else {
    v2 = "LO";
  }
  strcpy(v1,v2);
  return 0;
}


// Function: CCanInfinitiWc::DealAC @ 0x1c4be4
void CCanInfinitiWc::DealAC(void *a0,uint1 *a1)
{
  uint4 v1; // r2
  uint1 v2;
  uint1 *v3; // r3
  
  memset((void *)((int4)a0 + 0x184),0,0x158);
  ((uint1 **)a0)[0x246] = a1;
  ((unsigned int *)a0)[0x61] = 1;
  ((uint4 *)a0)[0x62] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[0x8f] = (*a1 & 0x1f) >> 4;
  *a1 = *a1 & 0xef;
  if (*((uint1 **)a0)[0x246] & 8)
    ((unsigned int *)a0)[0x66] = 1;
  ((uint4 *)a0)[0x7a] = *a1 & 7;
  ((uint1 **)a0)[0x246] = &a1[1];
  a1[1] = a1[1] & 0x7f;
  v3 = ((uint1 **)a0)[0x246];
  ((uint4 *)a0)[99] = (*v3 & 0x7f) >> 6;
  v1 = (a1[1] & 0x1f) >> 3;
  if (v1 != 1) { // branch-flip
    if (v1 == 2)
      ((unsigned int *)a0)[0x65] = 1;
  }
  else {
    ((unsigned int *)a0)[100] = 1;
  }
  ((uint4 *)a0)[0x67] = (*v3 & 7) >> 2;
  ((uint4 *)a0)[0x6a] = (*v3 & 3) >> 1;
  ((uint4 *)a0)[0xa0] = *v3 & 1;
  *v3 = *v3 & 0xfe;
  ((uint1 **)a0)[0x246] = &a1[2];
  a1[2] = a1[2] & 0x7f;
  *((uint1 **)a0)[0x246] = *((uint1 **)a0)[0x246] & 0xbf;
  ((uint4 *)a0)[0x69] = (*((uint1 **)a0)[0x246] & 0x3f) >> 5;
  ((uint4 *)a0)[0x6c] = (*((uint1 **)a0)[0x246] & 0x1f) >> 4;
  ((uint4 *)a0)[0x79] = a1[2] & 7;
  v2 = a1[3];
  if ((dat_25bfd4 != v2) && (dat_25bfd4 = v2, v2))
    _ZN4CCan7GotoWinEi(a0,0xd1);
  v2 = a1[4];
  a1[3] = 0;
  ((unsigned int *)a0)[0x99] = 1;
  v2 >>= 4;
  if (v2 != 3) { // branch-flip
    if (v2 == 5) {
      ((unsigned int *)a0)[0x97] = 1;
      goto label_1c4d06;
    }
    if (v2 != 6) { // branch-flip
      if (v2 == 0xc) {
        ((unsigned int *)a0)[0x98] = 1;
        ((unsigned int *)a0)[0x9e] = 1;
      }
    }
    else {
      ((unsigned int *)a0)[0x97] = 1;
    }
  }
  else {
label_1c4d06:
    ((unsigned int *)a0)[0x98] = 1;
  }
  v2 = a1[4] & 0xf;
  if (v2 != 3) {
    if (v2 != 5) {
      if (v2 != 6) { // branch-flip
        if (v2 == 0xc) {
          ((unsigned int *)a0)[0x74] = 1;
          ((unsigned int *)a0)[0x6f] = 1;
        }
      }
      else {
        ((unsigned int *)a0)[0x73] = 1;
      }
      goto label_1c4d5a;
    }
    ((unsigned int *)a0)[0x73] = 1;
  }
  ((unsigned int *)a0)[0x74] = 1;
label_1c4d5a:
  ((uint4 *)a0)[0x75] = a1[5] & 7;
  ((uint4 *)a0)[0x77] = (uint4)a1[6];
  ((uint4 *)a0)[0x78] = (uint4)a1[7];
  _ZN14CCanInfinitiWc8Temp2StrEi(a0,0);
  _ZN14CCanInfinitiWc8Temp2StrEi(a0,1);
  if (memcmp((void *)((int4)a0 + 0xf48),a1,8)) {
    memcpy((void *)((int4)a0 + 0xf48),a1,8);
    _ZN4CCan8HandleACEv(a0); // tail-call
    return;
  }
  return;
}


// Function: CCanInfinitiWc::SendSrcInfo @ 0x1c4db0
unsigned int CCanInfinitiWc::SendSrcInfo(int4 *a0,unsigned int a1)
{
  int4 *v1;
  int4 v10; // stack - 0x1c
  uint4 v2; // r0
  unsigned int v3; // r0
  char *v4; // r0
  int4 v5; // r0
  char v6 [20]; // stack - 0xfc
  char v7 [8];
  uint1 v8 [204]; // stack - 0xe8
  float8 v9; // d7
  
  v1 = dat_252818;
  v10 = *dat_252818;
  v2 = _Z12GetTickCountv(a0,a1);
  if (v2 < a0[0x3d5] + 800U) {
    v3 = 0;
    goto label_1c4f56;
  }
  v5 = 0;
  a0[0x3d5] = v2;
  do {
    v6[v5] = ' ';
    v5 += 1;
  } while (v5 != 0x14);
  memcpy(v7,&dat_24585c,7);
  v5 = _Z13Can_GetUIModev();
  switch(v5) {
    case 1:
      _ZN4CCan12GetRadioInfoEv(a0);
      v6[0] = v7[*(uint1 *)&a0[0x32a] & 7];
      v6[1] = 0x30;
      if (((char *)a0)[0xca9]) // branch-flip
        v6[2] = ((char *)a0)[0xca9] + '0';
      else {
        v6[2] = '0';
      }
      if (4 <= *(uint1 *)&a0[0x32a]) // branch-flip
        sprintf(&v6[4],"%d");
      else {
        if (10000 <= (uint4)a0[0x32b]) // branch-flip
          v4 = &v6[4];
        else {
          v4 = &v6[5];
        }
        v9 = (float8)(uint4)a0[0x32b] / 100.0;
        sprintf(v4,"%.1f",SUB84(v9,0),(int4)(((union { double from; unsigned long long to; }){ .from = v9 }).to >> 0x20));
      }
      goto label_1c4efa;
    case 2:
    case 3:
    case 4:
      v6[0] = '\r';
      if ((v5 != 3) && (v6[0] = '\a', v5 == 4))
        v6[0] = '\x0e';
      _Z16Can_GetMediaInfoR13Can_MediaInfo(&a0[0x1ee]);
      if (!a0[0x1ef]) {
        v4 = "        ";
        break;
      }
      sprintf(&v6[1],"%03d %02d%02d",(uint4)*(uint2 *)&a0[0x1f0],(uint4)((uint1 *)a0)[0x7c9],(uint4)((uint1 *)a0)[0x7ca]);
      goto label_1c4efa;
    default:
      v6[0] = '\f';
      v4 = "            ";
      break;
    case 6:
    case 10:
      v6[0] = '\b';
      v4 = "            ";
      break;
    case 9:
      v6[0] = '\v';
      v4 = "            ";
    
  }
  strcpy(&v6[1],v4);
label_1c4efa:
  memset(v8,0,0xcc);
  _Z13Can_GetBtInfoR9CanBTInfo(v8);
  if (2 <= v8[0]) {
    v5 = 0;
    do {
      v6[v5] = ' ';
      v5 += 1;
    } while (v5 != 0x14);
    v6[0] = '\n';
  }
  if (memcmp(&a0[0x3d6],v6,0xd)) {
    memcpy(&a0[0x3d6],v6,0xd);
    (**(code **)(*a0 + 0x2c))(a0,0x91,v6,0xd);
  }
  v3 = 1;
label_1c4f56:
  if (v10 != *v1)
    __stack_chk_fail(); // no-return
  return v3;
}


// Function: CCanInfinitiWc::SendSourceInfo @ 0x1c4fa0
unsigned int CCanInfinitiWc::SendSourceInfo(unsigned int a0)
{
  _ZN14CCanInfinitiWc10CalcKeyCntEv(a0);
  _ZN14CCanInfinitiWc11SendSrcInfoEv(a0);
  return 0;
}


// Function: CCanInfinitiWc::DealVer @ 0x1c4fb2
void CCanInfinitiWc::DealVer(void *a0,char *a1)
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


// Function: CCanInfinitiWc::HandleCanCmd @ 0x1c4fe0
unsigned int CCanInfinitiWc::HandleCanCmd(void *a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x10
{
  uint1 v1;
  int4 v2; // r1
  
  v2 = (int4)a1 + 4;
  ((uint4 *)a0)[0x3bf] = (uint4)((uint1 *)a1)[2];
  v1 = ((uint1 *)a1)[3];
  if (v1 == 0x22) {
    _ZN14CCanInfinitiWc10DealEcdKeyEha(a0,(uint1)((char *)a1)[4],(int4)((char *)a1)[5],0x22,a3);
    return 1;
  }
  if (v1 <= 0x22) {
    if (v1 == 0x12) {
      _ZN14CCanInfinitiWc11DealCarInfoEPh(a0,v2);
      return 1;
    }
    if (v1 != 0x21) {
      if (v1 != 0x11)
        return 1;
      _ZN14CCanInfinitiWc12DealBaseInfoEPh(a0,v2);
      return 1;
    }
    _ZN14CCanInfinitiWc10DealPanKeyEhh(a0,(uint1)((char *)a1)[4],(uint1)((char *)a1)[5]);
    return 1;
  }
  if (v1 == 0x41) {
    _ZN14CCanInfinitiWc9DealRadarEPh(a0,v2);
    return 1;
  }
  if (v1 <= 0x41) {
    if (v1 != 0x31)
      return 1;
    _ZN14CCanInfinitiWc6DealACEPh(a0,v2);
    return 1;
  }
  if (v1 == 0x61) {
    _ZN14CCanInfinitiWc11DealSetInfoEPh(a0,v2);
    return 1;
  }
  if (v1 != 0xf0)
    return 1;
  _ZN14CCanInfinitiWc7DealVerEPh(a0,v2,0xf0);
  return 1;
}


// Function: CCanInfinitiWc::AirKey @ 0x1c5054
void CCanInfinitiWc::AirKey(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x3d,a1,a2,a3);
  return;
}


// Function: CCanInfinitiWc::CarSet @ 0x1c5066
void CCanInfinitiWc::CarSet(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3,char a4)
{
  (**(code **)(*a0 + 0x3c))(a0,0x6f,a1,a2,a3,(uint1)a4);
  return;
}


// Function: CCanInfinitiWc::Query @ 0x1c5082
void CCanInfinitiWc::Query(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x38))(a0,0x6a,a1,a2,a3,a1);
  return;
}

