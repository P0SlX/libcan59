// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanAlsvinV7Wc::CCanAlsvinV7Wc @ 0x166e64
unsigned int * CCanAlsvinV7Wc::CCanAlsvinV7Wc(unsigned int *a0)
{
  _ZN12CCanType5AA5C2Ev(a0);
  *a0 = 0x24b750;
  _ZN4CCan10SetCanTypeEj(a0,0x83);
  a0[0x10b] = 1;
  *(char *)&a0[0x3c8] = 0;
  memset((void *)((int4)a0 + 0xf21),0,8);
  a0[0x3cb] = 0;
  _ZN4CCan13SetSubTypeMaxEj(a0,0x18);
  *(char *)&a0[0x3cc] = 0;
  ((char *)a0)[0xf31] = 0;
  return a0;
}


// Function: CCanAlsvinV7Wc::Start @ 0x166e2a
unsigned int CCanAlsvinV7Wc::Start(void)
{
  return 0;
}


// Function: CCanAlsvinV7Wc::Stop @ 0x166e2e
unsigned int CCanAlsvinV7Wc::Stop(void)
{
  return 0;
}


// Function: CCanAlsvinV7Wc::~CCanAlsvinV7Wc @ 0x166e34
unsigned int * CCanAlsvinV7Wc::~CCanAlsvinV7Wc(unsigned int *a0)
{
  *a0 = 0x24b750;
  _ZN12CCanType5AA5D2Ev(a0);
  return a0;
}


// Function: CCanAlsvinV7Wc::~CCanAlsvinV7Wc @ 0x166e50
unsigned int CCanAlsvinV7Wc::~CCanAlsvinV7Wc(unsigned int a0)
{
  _ZN14CCanAlsvinV7WcD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanAlsvinV7Wc::DealBaseInfo @ 0x166eb4
void CCanAlsvinV7Wc::DealBaseInfo(void *a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe
{
  char v1;
  uint1 v2;
  uint4 v3;
  int2 v4;
  uint4 v5;
  int4 v6;
  uint4 v7; // r2
  int4 v8; // r3
  unsigned long long v9;
  
  switch(((char *)a1)[2]) {
    case 1:
      v6 = 0x10001;
      break;
    case 2:
      v6 = 0x10002;
      break;
    case 3:
      v6 = 0x10000;
      break;
    default:
      v6 = 0;
      break;
    case 0xc:
      v6 = 0x10005;
      break;
    case 0xd:
      _ZN4CCan9GetBtInfoEv();
      v2 = ((uint1 *)a0)[0xbd0];
      v8 = 0x10003;
      v6 = 0x10043;
      goto label_166f00;
    case 0xe:
      _ZN4CCan9GetBtInfoEv();
      v2 = ((uint1 *)a0)[0xbd0];
      v8 = 0x10004;
      v6 = 0x10044;
label_166f00:
      if (2 <= v2)
        v6 = v8;
    
  }
  v7 = ((uint1 *)a1)[3];
  v5 = dat_25bd1c;
  v3 = dat_25bd1c;
  if (((dat_25bd1c != v7) && (v3 = v7, v6)) && (v7 == 1)) {
    dat_25bd1c = v7;
    v9 = _ZN4CCan15HandleKeyDirectEi(a0);
    v6 = (int4)((uint8)v9 >> 0x20);
    v5 = (uint4)v9;
    v3 = dat_25bd1c;
  }
  dat_25bd1c = v3;
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(v5,v6);
  v1 = ((char *)a1)[7];
  ((char *)a0)[0x443] = ((char *)a1)[6];
  ((char *)a0)[0x442] = v1;
  v4 = -((int2 *)a0)[0x221];
  ((int2 *)a0)[0x221] = v4;
  if (0x21d <= v4) // branch-flip
    ((unsigned short *)a0)[0x221] = 0x21c;
  else if (v4 <= -0x21d)
    ((unsigned short *)a0)[0x221] = 0xfde4;
  v4 = __aeabi_idiv(((int2 *)a0)[0x221] * 0x438,0x1e0,(uint1)v1,0x438,a3);
  ((int2 *)a0)[0x221] = v4;
  if (v4 != ((int2 *)a0)[0x222]) {
    ((int2 *)a0)[0x222] = v4;
    ((char *)a0)[0x440] = 1;
    return;
  }
  return;
}


// Function: CCanAlsvinV7Wc::DealCarInfo @ 0x166fb8
void CCanAlsvinV7Wc::DealCarInfo(void *a0,void *a1)
{
  uint1 v1;
  
  ((char *)a0)[0x438] = 1;
  ((char *)a0)[0x439] = 1;
  ((uint1 *)a0)[0x43b] = (uint1)(((uint4)((uint1 *)a1)[2] << 0x19) >> 0x1f);
  ((uint1 *)a0)[0x43a] = ((uint1 *)a1)[2] >> 7;
  ((uint1 *)a0)[0x43d] = (uint1)(((uint4)((uint1 *)a1)[2] << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0x43c] = (uint1)(((uint4)((uint1 *)a1)[2] << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0x43e] = (uint1)(((uint4)((uint1 *)a1)[2] << 0x1c) >> 0x1f);
  v1 = ((uint1 *)a1)[2];
  ((char *)a0)[0x460] = 1;
  ((char *)a0)[0x461] = 1;
  ((uint1 *)a0)[0x43f] = (uint1)(((uint4)v1 << 0x1d) >> 0x1f);
  ((char *)a0)[0x462] = (char)((int4)((uint4)((uint1 *)a1)[2] << 0x1e) >> 0x1f) + '\x01';
  if (((char *)a0)[0xf20] != ((char *)a1)[2]) {
    ((char *)a0)[0xf20] = ((char *)a1)[2];
    _ZN4CCan7GotoWinEi(a0,0x80); // tail-call
    return;
  }
  return;
}


// Function: CCanAlsvinV7Wc::DealPKey @ 0x16702c
void CCanAlsvinV7Wc::DealPKey(unsigned int a0,int4 a1,int4 a2) // return-dupe
{
  uint4 v1; // r1
  int4 v2; // r1
  
  v1 = a1 - 1U & 0xff;
  if (0x62 <= v1) // branch-flip
    v2 = 0;
  else {
    v2 = *(int4 *)(v1 * 4 + 0x242820);
  }
  if (dat_25bd20 != a2) {
    if (v2 && a2 == 1) {
      dat_25bd20 = a2;
      _ZN4CCan15HandleKeyDirectEi(); // tail-call
      return;
    }
    dat_25bd20 = a2;
    return;
  }
  return;
}


// Function: CCanAlsvinV7Wc::DealEcdKey @ 0x167078
void CCanAlsvinV7Wc::DealEcdKey(void *a0,int4 a1,int4 a2,unsigned int a3)
{
  char v1;
  unsigned int v2; // r1
  int4 v3; // r3
  
  v1 = (char)a2;
  if (a1 != 2) {
    if (a1 != 3) {
      if (a1 != 1)
        return;
      v3 = ((char *)a0)[0xf30];
      if (a2 <= v3) { // branch-flip
        if (v3 <= a2) goto label_1670a4;
        v2 = 0x10002;
      }
      else {
        v2 = 0x10001;
      }
      _ZN4CCan15HandleKeyDirectEi(a0,v2,a2,v3,a3);
label_1670a4:
      ((char *)a0)[0xf30] = v1;
      return;
    }
    v3 = ((char *)a0)[0xf32];
    if (a2 <= v3) { // branch-flip
      if (v3 <= a2) goto label_1670e0;
      v2 = 0x10049;
    }
    else {
      v2 = 0x10048;
    }
    _ZN4CCan15HandleKeyDirectEi(a0,v2,a2,v3,a3);
label_1670e0:
    ((char *)a0)[0xf32] = v1;
    return;
  }
  v3 = ((char *)a0)[0xf31];
  if (a2 <= v3) { // branch-flip
    if (v3 <= a2) goto label_1670c2;
    v2 = 0x10043;
  }
  else {
    v2 = 0x10044;
  }
  _ZN4CCan15HandleKeyDirectEi(a0,v2,a2,v3,a3);
label_1670c2:
  ((char *)a0)[0xf31] = v1;
  return;
}


// Function: CCanAlsvinV7Wc::DealAC @ 0x1670fc
void CCanAlsvinV7Wc::DealAC(void *a0,uint1 *a1)
{
  int4 v1; // r3
  uint4 v2; // r3
  
  memset((void *)((int4)a0 + 0x450),0,0x10);
  ((unsigned int *)a0)[0x114] = 1;
  ((unsigned int *)a0)[0x115] = 1;
  if ((a1[0xb])) // branch-flip
    v1 = (uint4)a1[0xb] * 10 + -400;
  else {
    v1 = -1000;
  }
  ((int4 *)a0)[0x116] = v1;
  memset((void *)((int4)a0 + 0x184),0,0x158);
  ((unsigned int *)a0)[0x61] = 1;
  ((uint4 *)a0)[0x62] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[99] = (a1[1] & 0x7f) >> 6;
  ((uint4 *)a0)[0x69] = (a1[2] & 0x3f) >> 5;
  ((uint4 *)a0)[0x6c] = (a1[2] & 0x1f) >> 4;
  ((unsigned int *)a0)[0x74] = 0;
  ((unsigned int *)a0)[0x73] = 0;
  ((unsigned int *)a0)[0x6f] = 0;
  switch(a1[4]) {
    case 3:
      break;
    default:
      goto label_1671a8;
    case 5:
      ((unsigned int *)a0)[0x73] = 1;
      break;
    case 6:
      ((unsigned int *)a0)[0x73] = 1;
      goto label_1671a8;
    case 0xb:
      ((unsigned int *)a0)[0x6f] = 1;
      goto label_1671a8;
    case 0xc:
      ((unsigned int *)a0)[0x6f] = 1;
    
  }
  ((unsigned int *)a0)[0x74] = 1;
label_1671a8:
  v2 = a1[5] & 0xf;
  if (8 <= v2)
    v2 = 8;
  ((uint4 *)a0)[0x75] = v2;
  ((unsigned int *)a0)[0x76] = 8;
  if ((memcmp((void *)((int4)a0 + 0xf21),a1,6)) && (memcpy((void *)((int4)a0 + 0xf21),a1,6), ((int4 *)a0)[0x62])) {
    _ZN4CCan8HandleACEv(a0); // tail-call
    return;
  }
  return;
}


// Function: CCanAlsvinV7Wc::DealVer @ 0x1671ec
void CCanAlsvinV7Wc::DealVer(void *a0,char *a1)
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


// Function: CCanAlsvinV7Wc::HandleCanCmd @ 0x167224
unsigned int CCanAlsvinV7Wc::HandleCanCmd(unsigned int a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x7
{
  uint1 v1;
  int4 v2; // r1
  
  v1 = ((uint1 *)a1)[3];
  v2 = (int4)a1 + 4;
  if (v1 == 0x21) {
    _ZN14CCanAlsvinV7Wc8DealPKeyEhh(a0,(uint1)((char *)a1)[4],(uint1)((char *)a1)[5],a1,a3);
    return 0;
  }
  if (0x21 < v1) {
    if (v1 == 0x31) {
      _ZN14CCanAlsvinV7Wc6DealACEPh(a0,v2);
      return 0;
    }
    if (v1 != 0xf0) {
      if (v1 != 0x22)
        return 0;
      _ZN14CCanAlsvinV7Wc10DealEcdKeyEha(a0,(uint1)((char *)a1)[4],(int4)((char *)a1)[5]);
      return 0;
    }
    _ZN14CCanAlsvinV7Wc7DealVerEPh(a0,v2,a1);
    return 0;
  }
  if (v1 == 0x11) {
    _ZN14CCanAlsvinV7Wc12DealBaseInfoEPh();
    return 0;
  }
  if (v1 != 0x12)
    return 0;
  _ZN14CCanAlsvinV7Wc11DealCarInfoEPh(a0,v2);
  return 0;
}


// Function: CCanAlsvinV7Wc::DealCarType @ 0x16727a
void CCanAlsvinV7Wc::DealCarType(int4 *a0,unsigned int a1,unsigned int a2) // return-dupe
{
  uint4 v1; // r0
  char v2; // r3
  unsigned int v3; // stack - 0x14
  int4 *v4;
  unsigned int v5; // stack - 0x10
  
  v4 = a0;
  v3 = a1;
  v5 = a2;
  v1 = _Z12GetTickCountv(a0,a1);
  if (v1 <= a0[0x3cb] + 1000U)
    return;
  a0[0x3cb] = v1;
  v2 = 5;
  if (_ZNK4CCan13GetCanSubTypeEv(a0)) {
    v2 = 7;
    if (_ZNK4CCan13GetCanSubTypeEv(a0) != 2)
      v2 = 6;
  }
  v3._0_2_ = CONCAT11(0x13,v2);
  (**(code **)(*a0 + 0x2c))(a0,0x24,&v3,2,v4);
  return;
}


// Function: CCanAlsvinV7Wc::SendSourceInfo @ 0x1672c4
unsigned int CCanAlsvinV7Wc::SendSourceInfo(void)
{
  _ZN14CCanAlsvinV7Wc11DealCarTypeEv();
  return 0;
}

