// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanGmExcelleWc::CCanGmExcelleWc @ 0x1bdf88
unsigned int * CCanGmExcelleWc::CCanGmExcelleWc(unsigned int *a0)
{
  _ZN12CCanType5AA5C2Ev(a0);
  *a0 = 0x24f3b0;
  _ZN4CCan10SetCanTypeEj(a0,0x129);
  ((char *)a0)[0xf21] = 0;
  a0[0x10b] = 1;
  ((char *)a0)[0xf22] = 0;
  *(char *)&a0[0x3c8] = 0;
  memset((void *)((int4)a0 + 0xf23),0,3);
  return a0;
}


// Function: CCanGmExcelleWc::Start @ 0x1bdf4e
unsigned int CCanGmExcelleWc::Start(void)
{
  return 0;
}


// Function: CCanGmExcelleWc::Stop @ 0x1bdf52
unsigned int CCanGmExcelleWc::Stop(void)
{
  return 0;
}


// Function: CCanGmExcelleWc::~CCanGmExcelleWc @ 0x1bdf58
unsigned int * CCanGmExcelleWc::~CCanGmExcelleWc(unsigned int *a0)
{
  *a0 = 0x24f3b0;
  _ZN12CCanType5AA5D2Ev(a0);
  return a0;
}


// Function: CCanGmExcelleWc::~CCanGmExcelleWc @ 0x1bdf74
unsigned int CCanGmExcelleWc::~CCanGmExcelleWc(unsigned int a0)
{
  _ZN15CCanGmExcelleWcD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanGmExcelleWc::CalcKeyCnt @ 0x1bdfcc
void CCanGmExcelleWc::CalcKeyCnt(void *a0)
{
  unsigned int v1; // r1
  uint1 v2; // r3
  
  if (((uint1)(((char *)a0)[0xf21] - 1U) <= 0xfd) && (v2 = ((char *)a0)[0xf21] + 1, ((uint1 *)a0)[0xf21] = v2, 4 <= v2)) {
    ((char *)a0)[0xf21] = 0xff;
    if (((char *)a0)[0xf22] != '\b') { // branch-flip
      if (((char *)a0)[0xf22] != '\t')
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


// Function: CCanGmExcelleWc::SendSourceInfo @ 0x1be00c
unsigned int CCanGmExcelleWc::SendSourceInfo(unsigned int a0)
{
  _ZN15CCanGmExcelleWc10CalcKeyCntEv(a0);
  return 0;
}


// Function: CCanGmExcelleWc::DealBaseInfo @ 0x1be018
void CCanGmExcelleWc::DealBaseInfo(void *a0,void *a1) // return-dupe
{
  void *v1;
  unsigned int v2; // r1
  uint4 v3;
  char v4;
  int2 v5;
  uint4 v6;
  int4 v7; // r5
  unsigned long long v8;
  
  switch(((char *)a1)[2]) {
    case 1:
      v7 = 0x10001;
      break;
    case 2:
      v7 = 0x10002;
      break;
    case 3:
      v7 = 0x10000;
      break;
    case 4:
      v7 = 0x10054;
      break;
    case 5:
      v7 = 0x10003;
      break;
    case 6:
      v7 = 0x10004;
      break;
    default:
      goto label_1be054;
    case 8:
      v4 = 8;
      goto label_1be050;
    case 9:
      v4 = 9;
label_1be050:
      ((char *)a0)[0xf22] = v4;
label_1be054:
      v7 = 0;
      break;
    case 10:
      v7 = 0x10005;
    
  }
  v6 = ((uint1 *)a1)[3];
  v1 = a0;
  v3 = dat_25bfb0;
  if (dat_25bfb0 == v6) goto label_1be0c2;
  if ((((char *)a0)[0xf22]) && (v6 == 1))
    ((uint1 *)a0)[0xf21] = ((uint1 *)a1)[3];
  if (!((char *)a1)[3]) {
    if ((uint1)(((char *)a0)[0xf21] - 1U) <= 0xfd) {
      if (((char *)a0)[0xf22] != '\b') { // branch-flip
        if (((char *)a0)[0xf22] != '\t') goto label_1be0a8;
        v2 = 0x10044;
      }
      else {
        v2 = 0x10043;
      }
      dat_25bfb0 = v6;
      v8 = _ZN4CCan15HandleKeyDirectEi(a0,v2);
      v3 = (uint4)((uint8)v8 >> 0x20);
      v1 = (void *)v8;
      v6 = dat_25bfb0;
    }
label_1be0a8:
    dat_25bfb0 = v6;
    ((char *)a0)[0xf21] = 0;
    ((char *)a0)[0xf22] = 0;
    v6 = dat_25bfb0;
  }
  dat_25bfb0 = v6;
  if ((v7) && (((char *)a1)[3] == '\x01')) {
    v8 = _ZN4CCan15HandleKeyDirectEi(a0,v7);
    v3 = (uint4)((uint8)v8 >> 0x20);
    v1 = (void *)v8;
  }
label_1be0c2:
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


// Function: CCanGmExcelleWc::DealCarInfo @ 0x1be148
void CCanGmExcelleWc::DealCarInfo(void *a0,void *a1)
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
  if (((uint1 *)a0)[0xf20] != v1) {
    ((uint1 *)a0)[0xf20] = v1;
    _ZN4CCan7GotoWinEi(a0,0x80); // tail-call
    return;
  }
  return;
}


// Function: CCanGmExcelleWc::DealPanKey @ 0x1be1a8
void CCanGmExcelleWc::DealPanKey(void *a0,uint4 a1,int4 a2,unsigned int a3) // return-dupe, ternary
{
  int4 v1;
  int4 v2; // r1
  
  if (a1 == 0x2b) {
    v2 = 0x10047;
    goto label_1be276;
  }
  if (0x2c <= a1) { // branch-flip
    if (a1 == 0x39) {
      v2 = 0x10039;
      goto label_1be276;
    }
    if (0x3a <= a1) { // branch-flip
      if (a1 == 0x42) {
        v2 = 0x1001c;
        goto label_1be276;
      }
      if (0x43 <= a1) { // branch-flip
        if (a1 == 0x4b) {
          v2 = 0x10034;
          goto label_1be276;
        }
        if (a1 == 0x5f) {
          v2 = 0x10054;
          goto label_1be276;
        }
      }
      else if (a1 == 0x3b) {
        v2 = 0x10005;
        goto label_1be276;
      }
    }
    else {
      if (a1 == 0x33) {
        v2 = 0x10016;
        goto label_1be276;
      }
      if (0x34 <= a1) { // branch-flip
        if (a1 == 0x34) {
          _ZN4CCan9GetBtInfoEv();
          v2 = (2 <= ((uint1 *)a0)[0xbd0]) ? 0x10003 : 0; // branch-flip
          goto label_1be276;
        }
        if (a1 == 0x35) {
          v2 = 0x10004;
          goto label_1be276;
        }
      }
      else if (a1 == 0x30) {
        v2 = 0x10003;
        goto label_1be276;
      }
    }
  }
  else {
    if (a1 == 9) {
      v2 = 0x10000;
      goto label_1be276;
    }
    if (10 <= a1) { // branch-flip
      if (a1 == 0x20) {
        v2 = 0x1001b;
        goto label_1be276;
      }
      if (0x21 <= a1) { // branch-flip
        if (a1 == 0x24) {
          v2 = 0x10055;
          goto label_1be276;
        }
        if (a1 == 0x2a) {
          v2 = 0x10029;
          goto label_1be276;
        }
      }
      else if (a1 == 0x10) {
        v2 = 0x1002c;
        goto label_1be276;
      }
    }
    else {
      if (a1 == 2) {
        v2 = 0x10043;
        goto label_1be276;
      }
      if (3 <= a1) { // branch-flip
        if (a1 == 3) {
          v2 = 0x10044;
          goto label_1be276;
        }
        if (a1 == 6) {
          v2 = 0x10023;
          goto label_1be276;
        }
      }
      else if (a1 == 1) {
        v2 = 0x10014;
        goto label_1be276;
      }
    }
  }
  v2 = 0;
label_1be276:
  v1 = dat_25bfb4;
  if (dat_25bfb4 == a2)
    return;
  if (v2 && a2 == 1) {
    dat_25bfb4 = a2;
    _ZN4CCan15HandleKeyDirectEi(a0,v2,v1,a3); // tail-call
    return;
  }
  dat_25bfb4 = a2;
  return;
}


// Function: CCanGmExcelleWc::DealEcdKey @ 0x1be2ec
void CCanGmExcelleWc::DealEcdKey(void *a0,int4 a1,int4 a2,unsigned int a3)
{
  unsigned int v1; // r1
  int4 v2; // r3
  
  if (a1 == 1) {
    v2 = ((char *)a0)[0xf23];
    if (a2 <= v2) { // branch-flip
      if (v2 <= a2) goto label_1be316;
      v1 = 0x10002;
    }
    else {
      v1 = 0x10001;
    }
    _ZN4CCan15HandleKeyDirectEi(a0,v1,a2,v2,a3);
label_1be316:
    ((char *)a0)[0xf23] = (char)a2;
    return;
  }
  if (a1 != 2)
    return;
  v2 = ((char *)a0)[0xf24];
  if (a2 <= v2) { // branch-flip
    if (v2 <= a2) goto label_1be334;
    v1 = 0x1005a;
  }
  else {
    v1 = 0x10059;
  }
  _ZN4CCan15HandleKeyDirectEi(a0,v1,a2,v2,a3);
label_1be334:
  ((char *)a0)[0xf24] = (char)a2;
  return;
}


// Function: CCanGmExcelleWc::DealVer @ 0x1be348
void CCanGmExcelleWc::DealVer(void *a0,char *a1)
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


// Function: CCanGmExcelleWc::HandleCanCmd @ 0x1be376
unsigned int CCanGmExcelleWc::HandleCanCmd(void *a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x6
{
  uint1 v1;
  int4 v2; // r1
  
  v2 = (int4)a1 + 4;
  ((uint4 *)a0)[0x3bf] = (uint4)((uint1 *)a1)[2];
  v1 = ((uint1 *)a1)[3];
  if (v1 == 0x21) {
    _ZN15CCanGmExcelleWc10DealPanKeyEhh(a0,(uint1)((char *)a1)[4],(uint1)((char *)a1)[5],a1,a3);
    return 1;
  }
  if (0x21 < v1) {
    if (v1 == 0x22) {
      _ZN15CCanGmExcelleWc10DealEcdKeyEha(a0,(uint1)((char *)a1)[4],(int4)((char *)a1)[5]);
      return 1;
    }
    if (v1 != 0xf0)
      return 1;
    _ZN15CCanGmExcelleWc7DealVerEPh(a0,v2);
    return 1;
  }
  if (v1 == 0x11) {
    _ZN15CCanGmExcelleWc12DealBaseInfoEPh(a0,v2);
    return 1;
  }
  if (v1 != 0x12)
    return 1;
  _ZN15CCanGmExcelleWc11DealCarInfoEPh(a0,v2);
  return 1;
}

