// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanGmEnclaveWc::AirSet @ 0x1bffdc
void CCanGmEnclaveWc::AirSet(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x3a,a1,a2,a3);
  return;
}


// Function: CCanGmEnclaveWc::LangSet @ 0x1bfffc
void CCanGmEnclaveWc::LangSet(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x9a,a1,a2,a3);
  return;
}


// Function: CCanGmEnclaveWc::FactorySet @ 0x1bffee
void CCanGmEnclaveWc::FactorySet(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x30))(a0,0x1a,a1,*(code **)(*a0 + 0x30),a3);
  return;
}


// Function: CCanGmEnclaveWc::CCanGmEnclaveWc @ 0x1bf60c
unsigned int * CCanGmEnclaveWc::CCanGmEnclaveWc(unsigned int *a0)
{
  _ZN12CCanType5AA5C2Ev(a0);
  *a0 = 0x24f4d0;
  _ZN4CCan10SetCanTypeEj(a0,300);
  a0[0x109] = 1;
  a0[0x10b] = 1;
  a0[0x108] = 1;
  memset(&a0[0x3f9],0,0xc);
  memset(&a0[0x3fc],0,8);
  memset(&a0[0x3cb],0,0x88);
  memset(&a0[0x3c8],0,0xc);
  memset(&a0[0x402],0,0x12);
  *(char *)&a0[0x3fe] = 0;
  a0[0x3f8] = 0;
  a0[0x3ff] = 0;
  *(char *)&a0[0x400] = 0;
  ((char *)a0)[0xff9] = 0;
  ((char *)a0)[0xffa] = 0;
  ((char *)a0)[0xffb] = 0;
  a0[0x401] = 0;
  return a0;
}


// Function: CCanGmEnclaveWc::Start @ 0x1bf5d2
unsigned int CCanGmEnclaveWc::Start(void)
{
  return 0;
}


// Function: CCanGmEnclaveWc::Stop @ 0x1bf5d6
unsigned int CCanGmEnclaveWc::Stop(void)
{
  return 0;
}


// Function: CCanGmEnclaveWc::~CCanGmEnclaveWc @ 0x1bf5dc
unsigned int * CCanGmEnclaveWc::~CCanGmEnclaveWc(unsigned int *a0)
{
  *a0 = 0x24f4d0;
  _ZN12CCanType5AA5D2Ev(a0);
  return a0;
}


// Function: CCanGmEnclaveWc::~CCanGmEnclaveWc @ 0x1bf5f8
unsigned int CCanGmEnclaveWc::~CCanGmEnclaveWc(unsigned int a0)
{
  _ZN15CCanGmEnclaveWcD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanGmEnclaveWc::CalcKeyCnt @ 0x1bf6a0
void CCanGmEnclaveWc::CalcKeyCnt(void *a0)
{
  unsigned int v1; // r1
  uint1 v2; // r3
  
  if (((uint1)(((char *)a0)[0xffa] - 1U) <= 0xfd) && (v2 = ((char *)a0)[0xffa] + 1, ((uint1 *)a0)[0xffa] = v2, 4 <= v2)) {
    ((char *)a0)[0xffa] = 0xff;
    if (((char *)a0)[0xffb] != '\b') { // branch-flip
      if (((char *)a0)[0xffb] != '\t')
        return;
      v1 = 0x1003f;
    }
    else {
      v1 = 0x1003e;
    }
    _ZN4CCan15HandleKeyDirectEi(a0,v1); // tail-call
    return;
  }
  return;
}


// Function: CCanGmEnclaveWc::DealBaseInfo @ 0x1bf6e0
void CCanGmEnclaveWc::DealBaseInfo(void *a0,void *a1) // return-dupe, ternary x2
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
    case 3:
      v1 = (void *)_ZN4CCan9GetBtInfoEv();
      v7 = (2 <= ((uint1 *)a0)[0xbd0]) ? 0x10004 : 0x10000; // branch-flip
      break;
    case 4:
      v1 = (void *)_ZN4CCan9GetBtInfoEv();
      v7 = (2 <= ((uint1 *)a0)[0xbd0]) ? 0x10003 : 0x10054; // branch-flip
      break;
    case 5:
      v7 = 0x10003;
      break;
    case 6:
      v7 = 0x10004;
      break;
    default:
      goto label_1bf73e;
    case 8:
      v4 = 8;
      goto label_1bf73a;
    case 9:
      v4 = 9;
label_1bf73a:
      ((char *)a0)[0xffb] = v4;
label_1bf73e:
      v7 = 0;
      break;
    case 10:
      v7 = 0x10005;
      break;
    case 0xb:
      v7 = 0x1003f;
      break;
    case 0xc:
      v7 = 0x1003e;
      break;
    case 0xd:
      v7 = 0x10014;
      break;
    case 0xe:
      v7 = 0x1001b;
    
  }
  v6 = ((uint1 *)a1)[3];
  v3 = dat_25bfb8;
  if (dat_25bfb8 == v6) goto label_1bf7c0;
  if ((((char *)a0)[0xffb]) && (v6 == 1))
    ((uint1 *)a0)[0xffa] = ((uint1 *)a1)[3];
  if (!((char *)a1)[3]) {
    if ((uint1)(((char *)a0)[0xffa] - 1U) <= 0xfd) {
      if (((char *)a0)[0xffb] != '\b') { // branch-flip
        if (((char *)a0)[0xffb] != '\t') goto label_1bf7a6;
        v2 = 0x10043;
      }
      else {
        v2 = 0x10044;
      }
      dat_25bfb8 = v6;
      v8 = _ZN4CCan15HandleKeyDirectEi(a0,v2);
      v3 = (uint4)((uint8)v8 >> 0x20);
      v1 = (void *)v8;
      v6 = dat_25bfb8;
    }
label_1bf7a6:
    dat_25bfb8 = v6;
    ((char *)a0)[0xffa] = 0;
    ((char *)a0)[0xffb] = 0;
    v6 = dat_25bfb8;
  }
  dat_25bfb8 = v6;
  if ((v7) && (((char *)a1)[3] == '\x01')) {
    v8 = _ZN4CCan15HandleKeyDirectEi(a0,v7);
    v3 = (uint4)((uint8)v8 >> 0x20);
    v1 = (void *)v8;
  }
label_1bf7c0:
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


// Function: CCanGmEnclaveWc::DealCarInfo @ 0x1bf858
void CCanGmEnclaveWc::DealCarInfo(void *a0,void *a1)
{
  uint1 v1; // r3
  
  ((char *)a0)[0x438] = 1;
  ((char *)a0)[0x439] = 1;
  ((uint1 *)a0)[0x43a] = ((uint1 *)a1)[2] >> 7;
  ((uint1 *)a0)[0x43b] = (uint1)(((uint4)((uint1 *)a1)[2] << 0x19) >> 0x1f);
  ((uint1 *)a0)[0x43c] = (uint1)(((uint4)((uint1 *)a1)[2] << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0x43d] = (uint1)(((uint4)((uint1 *)a1)[2] << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0x43e] = (uint1)(((uint4)((uint1 *)a1)[2] << 0x1c) >> 0x1f);
  ((uint1 *)a0)[0x43f] = (uint1)(((uint4)((uint1 *)a1)[2] << 0x1d) >> 0x1f);
  v1 = ((uint1 *)a1)[2] & 0xfc;
  if (((uint1 *)a0)[0xff9] != v1) {
    ((uint1 *)a0)[0xff9] = v1;
    _ZN4CCan7GotoWinEi(a0,0x80); // tail-call
    return;
  }
  return;
}


// Function: CCanGmEnclaveWc::DealAcSetInfo @ 0x1bf8b8
void CCanGmEnclaveWc::DealAcSetInfo(void *a0,uint1 *a1)
{
  uint1 v1;
  
  ((unsigned int *)a0)[0x3cb] = 1;
  ((unsigned int *)a0)[0x3cc] = 1;
  ((uint4 *)a0)[0x3cd] = (uint4)(*a1 >> 7);
  ((uint4 *)a0)[0x3ce] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[0x3cf] = (*a1 & 0x3f) >> 5;
  ((uint4 *)a0)[0x3d0] = (*a1 & 0x1f) >> 4;
  ((uint4 *)a0)[0x3d1] = (*a1 & 0xf) >> 3;
  ((uint4 *)a0)[0x3d2] = (*a1 & 7) >> 2;
  ((uint4 *)a0)[0x3d3] = (*a1 & 3) >> 1;
  ((uint4 *)a0)[0x3d4] = *a1 & 1;
  ((uint4 *)a0)[0x3d5] = (uint4)(a1[1] >> 7);
  ((uint4 *)a0)[0x3d6] = (a1[1] & 0x7f) >> 6;
  ((uint4 *)a0)[0x3d7] = (a1[1] & 0x3f) >> 5;
  ((uint4 *)a0)[0x3d8] = (a1[1] & 0x1f) >> 4;
  ((uint4 *)a0)[0x3d9] = (a1[1] & 0xf) >> 3;
  v1 = a1[1];
  ((unsigned int *)a0)[0x3dc] = 1;
  ((unsigned int *)a0)[0x3dd] = 1;
  ((uint4 *)a0)[0x3da] = (v1 & 7) >> 2;
  ((uint4 *)a0)[0x3de] = (uint4)(a1[2] >> 6);
  ((uint4 *)a0)[0x3df] = (a1[2] & 0x3f) >> 4;
  ((uint4 *)a0)[0x3e0] = (a1[2] & 0xf) >> 2;
  ((uint4 *)a0)[0x3e1] = a1[2] & 3;
  ((uint4 *)a0)[0x3e2] = (uint4)(a1[3] >> 7);
  ((uint4 *)a0)[0x3e3] = (a1[3] & 0x7f) >> 6;
  ((uint4 *)a0)[0x3e4] = (a1[3] & 0x3f) >> 5;
  ((uint4 *)a0)[0x3e5] = (a1[3] & 0x1f) >> 4;
  ((uint4 *)a0)[0x3e6] = (a1[3] & 0xf) >> 2;
  ((uint4 *)a0)[999] = (a1[3] & 3) >> 1;
  ((uint4 *)a0)[1000] = a1[3] & 1;
  ((uint4 *)a0)[0x3e9] = (uint4)(a1[4] >> 7);
  ((uint4 *)a0)[0x3ea] = (a1[4] & 0x7f) >> 5;
  ((uint4 *)a0)[0x3eb] = (a1[4] & 0x1f) >> 3;
  return;
}


// Function: CCanGmEnclaveWc::CalcRadar @ 0x1bf9d8
char CCanGmEnclaveWc::CalcRadar(unsigned int a0,int4 a1,unsigned int a2,unsigned int a3)
{
  char v1; // r0
  uint4 v2; // r3
  
  v2 = a1 - 1U & 0xff;
  if (v2 <= 0xb3) {
    v1 = __aeabi_idiv(a1,0x12,a2,v2,a3);
    if (!v1)
      v1 = '\x01';
    return v1;
  }
  return '\0';
}


// Function: CCanGmEnclaveWc::DealRadar @ 0x1bf9f8
void CCanGmEnclaveWc::DealRadar(void *a0,char *a1)
{
  char v1;
  
  memset((void *)((int4)a0 + 0x2f8),0,0x1c);
  ((unsigned int *)a0)[0xbe] = 1;
  ((unsigned int *)a0)[0xbf] = 1;
  ((unsigned int *)a0)[0xc4] = _Z12GetTickCountv();
  v1 = *a1;
  ((unsigned int *)a0)[0xc0] = _ZN15CCanGmEnclaveWc9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[1];
  ((unsigned int *)a0)[0xc1] = _ZN15CCanGmEnclaveWc9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[2];
  ((unsigned int *)a0)[0xc2] = _ZN15CCanGmEnclaveWc9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[3];
  ((unsigned int *)a0)[0xc3] = _ZN15CCanGmEnclaveWc9CalcRadarEh(a0,(uint1)v1);
  memset((void *)((int4)a0 + 0x2dc),0,0x1c);
  ((unsigned int *)a0)[0xb7] = 1;
  ((unsigned int *)a0)[0xb8] = 1;
  ((unsigned int *)a0)[0xbd] = _Z12GetTickCountv();
  v1 = a1[4];
  ((unsigned int *)a0)[0xb9] = _ZN15CCanGmEnclaveWc9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[5];
  ((unsigned int *)a0)[0xba] = _ZN15CCanGmEnclaveWc9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[6];
  ((unsigned int *)a0)[0xbb] = _ZN15CCanGmEnclaveWc9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[7];
  ((unsigned int *)a0)[0xbc] = _ZN15CCanGmEnclaveWc9CalcRadarEh(a0,(uint1)v1);
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanGmEnclaveWc::Temp2Str @ 0x1bfaa8
unsigned int CCanGmEnclaveWc::Temp2Str(void *a0,int4 a1,unsigned int a2,unsigned int a3)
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


// Function: CCanGmEnclaveWc::DealAC @ 0x1bfb14
void CCanGmEnclaveWc::DealAC(void *a0,uint1 *a1)
{
  uint1 v1;
  uint4 v2; // r3
  
  memset((void *)((int4)a0 + 0x450),0,0x10);
  ((unsigned int *)a0)[0x114] = 1;
  ((unsigned int *)a0)[0x115] = 1;
  ((int4 *)a0)[0x116] = (uint4)a1[0xb] * 5 + -400;
  memset((void *)((int4)a0 + 0x184),0,0x158);
  ((uint1 **)a0)[0x246] = a1;
  ((unsigned int *)a0)[0x61] = 1;
  *a1 = *a1 & 0x7f;
  ((uint4 *)a0)[0x62] = (*((uint1 **)a0)[0x246] & 0x7f) >> 6;
  if ((*a1 & 0xf) >> 2 == 1)
    ((unsigned int *)a0)[0x67] = 1;
  if ((*a1 & 3) - 1 <= 1)
    ((unsigned int *)a0)[99] = 1;
  ((uint1 **)a0)[0x246] = &a1[1];
  ((uint4 *)a0)[0x9a] = (a1[1] & 0x3f) >> 5;
  a1[1] = a1[1] & 0xdf;
  ((uint4 *)a0)[100] = (*((uint1 **)a0)[0x246] & 0x1f) >> 4;
  ((uint4 *)a0)[0x65] = (*((uint1 **)a0)[0x246] & 0xf) >> 3;
  ((uint1 **)a0)[0x246] = &a1[2];
  v1 = a1[4];
  a1[2] = a1[2] & 0xbf;
  if (v1 != 1) { // branch-flip
    if (v1 != 2) { // branch-flip
      if (v1 == 3) goto label_1bfc1c;
      if (v1 != 5) { // branch-flip
        if (v1 != 6) {
          if (v1 == 0xb) goto label_1bfbf2;
          if (v1 != 0xc) { // branch-flip
            if (v1 == 0xd) {
              ((unsigned int *)a0)[0x6f] = 1;
              goto label_1bfc0a;
            }
            if (v1 != 0xe) goto label_1bfc20;
            ((unsigned int *)a0)[0x6f] = 1;
            ((unsigned int *)a0)[0x73] = 1;
          }
          else {
            ((unsigned int *)a0)[0x6f] = 1;
          }
label_1bfc1c:
          ((unsigned int *)a0)[0x74] = 1;
          goto label_1bfc20;
        }
      }
      else {
        ((unsigned int *)a0)[0x74] = 1;
      }
label_1bfc0a:
      ((unsigned int *)a0)[0x73] = 1;
    }
    else {
label_1bfbf2:
      ((unsigned int *)a0)[0x6f] = 1;
    }
  }
  else {
    ((unsigned int *)a0)[0x95] = 1;
  }
label_1bfc20:
  ((unsigned int *)a0)[0x76] = 8;
  v2 = a1[5];
  if (9 <= v2) { // branch-flip
    if (v2 == 0x13)
      ((unsigned int *)a0)[0x87] = 1;
  }
  else {
    ((uint4 *)a0)[0x75] = v2;
  }
  if ((((int4 *)a0)[0x95]) || (((int4 *)a0)[0x87]))
    ((unsigned int *)a0)[0x66] = 1;
  ((uint4 *)a0)[0x77] = (uint4)a1[6];
  ((uint4 *)a0)[0x78] = (uint4)a1[7];
  _ZN15CCanGmEnclaveWc8Temp2StrEi(a0,0);
  _ZN15CCanGmEnclaveWc8Temp2StrEi(a0,1);
  if (memcmp((void *)((int4)a0 + 0xfe4),a1,8)) {
    memcpy((void *)((int4)a0 + 0xfe4),a1,8);
    _ZN4CCan8HandleACEv(a0);
  }
  v1 = a1[8];
  if (v1 != 1) { // branch-flip
    if (v1 != 2) { // branch-flip
      if (v1 != 3) { // branch-flip
        if (v1 != 4) goto label_1bfcb8;
      }
      else {
        ((unsigned int *)a0)[0xa4] = 1;
      }
      ((unsigned int *)a0)[0xa3] = 1;
    }
    else {
      ((unsigned int *)a0)[0xa4] = 1;
    }
  }
  else {
    ((unsigned int *)a0)[0xa0] = 1;
  }
label_1bfcb8:
  ((uint4 *)a0)[0xa1] = (uint4)a1[9];
  ((uint4 *)a0)[0x90] = (uint4)a1[10];
  _ZN15CCanGmEnclaveWc8Temp2StrEi(a0,2);
  if ((memcmp((void *)((int4)a0 + 0xff0),&a1[8],3)) && (memcpy((void *)((int4)a0 + 0xff0),&a1[8],3), ((char *)a0)[0xff8] == '\x01'))
    _ZN4CCan7GotoWinEi(a0,0xd0);
  ((char *)a0)[0xff8] = 1;
  return;
}


// Function: CCanGmEnclaveWc::SendSrcInfo @ 0x1bfd00
unsigned int CCanGmEnclaveWc::SendSrcInfo(int4 *a0,unsigned int a1)
{
  int4 *v1;
  int4 v10; // stack - 0x1c
  uint4 v2; // r0
  unsigned int v3; // r0
  char *v4; // r0
  char *v5; // r1
  uint4 v6; // r2
  int4 v7; // r3
  char v8 [8];
  char v9 [20]; // stack - 0x30
  
  v1 = dat_252818;
  v10 = *dat_252818;
  v2 = _Z12GetTickCountv(a0,a1);
  if (v2 < a0[0x3f8] + 800U) {
    v3 = 0;
    goto label_1bfe7c;
  }
  v7 = 0;
  a0[0x3f8] = v2;
  do {
    v9[v7] = '\0';
    v7 += 1;
  } while (v7 != 0x14);
  memcpy(v8,&dat_2455e2,7);
  v2 = _Z13Can_GetUIModev();
  switch(v2) {
    case 1:
      _ZN4CCan12GetRadioInfoEv(a0);
      v9[0] = v8[*(uint1 *)&a0[0x32a] & 7];
      v6 = a0[0x32b];
      if (4 <= *(uint1 *)&a0[0x32a]) { // branch-flip
        if (1000 <= v6) // branch-flip
          v4 = "%dKHZ ";
        else {
          v4 = "%dKHZ  ";
        }
label_1bfdee:
        sprintf(&v9[3],v4,v6);
      }
      else {
        if (10000 <= v6) // branch-flip
          v4 = "%.1fMHZ";
        else {
          v4 = "%.1fMHZ ";
        }
        sprintf(&v9[3],v4,SUB84((float8)v6 / 100.0,0),(int4)(((union { double from; unsigned long long to; }){ .from = (float8)v6 / 100.0 }).to >> 0x20));
      }
      goto label_1bfe20;
    case 2:
    case 3:
    case 4:
      v9[0] = '\r';
      if ((v2 != 3) && (v9[0] = '\a', v2 == 4))
        v9[0] = '\x0e';
      _Z16Can_GetMediaInfoR13Can_MediaInfo(&a0[0x1ee]);
      v4 = &v9[3];
      if (a0[0x1ef]) {
        v6 = *(uint2 *)&a0[0x1f0];
        v4 = "TR%03d   ";
        goto label_1bfdee;
      }
      v5 = "        ";
      break;
    default:
      v4 = &v9[1];
      v9[0] = '\f';
      v5 = "            ";
      break;
    case 6:
    case 10:
      v4 = &v9[1];
      v9[0] = '\b';
      v5 = "            ";
      break;
    case 9:
      v4 = &v9[1];
      v9[0] = '\v';
      v5 = "            ";
    
  }
  strcpy(v4,v5);
label_1bfe20:
  if (*(uint1 *)&a0[0x400] != v2) {
    *(uint1 *)&a0[0x400] = (uint1)v2;
    a0[0x3ff] = 2;
  }
  v9[1] = 0;
  if (a0[0x3ff]) {
    a0[0x3ff] = a0[0x3ff] + -1;
    v9[1] = 2;
  }
  if (memcmp(&a0[0x402],v9,0xd)) {
    memcpy(&a0[0x402],v9,0xd);
    (**(code **)(*a0 + 0x2c))(a0,0x91,v9,0xd);
  }
  v3 = 1;
label_1bfe7c:
  if (v10 != *v1)
    __stack_chk_fail(); // no-return
  return v3;
}


// Function: CCanGmEnclaveWc::SendSourceInfo @ 0x1bfec8
unsigned int CCanGmEnclaveWc::SendSourceInfo(unsigned int a0)
{
  _ZN15CCanGmEnclaveWc10CalcKeyCntEv(a0);
  _ZN15CCanGmEnclaveWc11SendSrcInfoEv(a0);
  return 0;
}


// Function: CCanGmEnclaveWc::DealOnStarSta @ 0x1bfeda
void CCanGmEnclaveWc::DealOnStarSta(void *a0,char *a1) // return-dupe
{
  char v1;
  uint4 v2;
  
  ((unsigned int *)a0)[0x3c9] = 1;
  ((unsigned int *)a0)[0x3c8] = 1;
  v1 = *a1;
  if (v1 != '\x01') { // branch-flip
    if (v1 != '\x02') { // branch-flip
      if (v1 != '\x03') // branch-flip
        v2 = v1 == '\x04';
      else {
        v2 = 4;
      }
    }
    else {
      v2 = 3;
    }
  }
  else {
    v2 = 2;
  }
  if (((uint4 *)a0)[0x3ca] == v2)
    return;
  if ((v2 < 2) || ((v2 == 2 && (!((int4 *)a0)[0x3ef])))) {
    ((char *)a0)[0xfc0] = 0;
    ((unsigned int *)a0)[0x3ed] = 1;
    ((unsigned int *)a0)[0x3ee] = 1;
  }
  if (((code **)a0)[0x401])
    (*((code **)a0)[0x401])(((uint4 *)a0)[0x3ca] | v2 << 8);
  ((uint4 *)a0)[0x3ca] = v2;
  return;
}


// Function: CCanGmEnclaveWc::DealVer @ 0x1bff4a
void CCanGmEnclaveWc::DealVer(void *a0,char *a1)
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


// Function: CCanGmEnclaveWc::HandleCanCmd @ 0x1bff78
unsigned int CCanGmEnclaveWc::HandleCanCmd(void *a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x8
{
  uint1 v1;
  uint1 v2;
  int4 v3; // r1
  
  v1 = ((uint1 *)a1)[2];
  v3 = (int4)a1 + 4;
  ((uint4 *)a0)[0x3bf] = (uint4)v1;
  v2 = ((uint1 *)a1)[3];
  if (v2 == 0x35) {
    _ZN15CCanGmEnclaveWc13DealAcSetInfoEPh(a0,v3,(uint4)v1,0x35,a3);
    return 1;
  }
  if (0x35 < v2) {
    if (v2 == 0xb1) {
      _ZN15CCanGmEnclaveWc13DealOnStarStaEPh();
      return 1;
    }
    if (v2 != 0xf0) {
      if (v2 != 0x41)
        return 1;
      _ZN15CCanGmEnclaveWc9DealRadarEPh(a0,v3,0x41);
      return 1;
    }
    _ZN15CCanGmEnclaveWc7DealVerEPh(a0,v3,0xf0);
    return 1;
  }
  if (v2 == 0x12) {
    _ZN15CCanGmEnclaveWc11DealCarInfoEPh(a0,v3);
    return 1;
  }
  if (v2 != 0x31) {
    if (v2 != 0x11)
      return 1;
    _ZN15CCanGmEnclaveWc12DealBaseInfoEPh(a0,v3);
    return 1;
  }
  _ZN15CCanGmEnclaveWc6DealACEPh(a0,v3);
  return 1;
}


// Function: CCanGmEnclaveWc::SetOnStarCallBack @ 0x1bffd4
void CCanGmEnclaveWc::SetOnStarCallBack(int4 a0,unsigned int a1)
{
  *(unsigned int *)(a0 + 0x1004) = a1;
  return;
}

