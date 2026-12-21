// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanLincolnOd::SrcCmd @ 0x1e83b0
void CCanLincolnOd::SrcCmd(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x90,a1,a2,a3);
  return;
}


// Function: CCanLincolnOd::AmpCmd @ 0x1e8374
void CCanLincolnOd::AmpCmd(int4 *a0,unsigned int a1,char a2,char a3,char a4,char a5,char a6,char a7)
{
  char v1 [3]; // stack - 0x10
  char v2; // stack - 0xd
  char v3; // stack - 0x9
  unsigned int v4; // stack - 0xc
  
  v1[1] = a2;
  v1[0] = (char)a1;
  v1[2] = a3;
  v2 = a4;
  v4 = CONCAT11(a6,a5);
  v3 = (char)((uint4)a1 >> 0x18);
  v4 = CONCAT12(a7,v4);
  (**(code **)(*a0 + 0x2c))(a0,0x93,v1,7);
  return;
}


// Function: CCanLincolnOd::AirKey @ 0x1e833e
void CCanLincolnOd::AirKey(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x95,a1,a2,a3);
  return;
}


// Function: CCanLincolnOd::AirRearKey @ 0x1e8350
void CCanLincolnOd::AirRearKey(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x96,a1,a2,a3);
  return;
}


// Function: CCanLincolnOd::CarSet @ 0x1e8362
void CCanLincolnOd::CarSet(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x97,a1,a2,a3);
  return;
}


// Function: CCanLincolnOd::RadioCmd @ 0x1e83c2
void CCanLincolnOd::RadioCmd(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0xa1,a1,a2,a3);
  return;
}


// Function: CCanLincolnOd::CdCmd @ 0x1e83d4
void CCanLincolnOd::CdCmd(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0xa3,a1,a2,a3);
  return;
}


// Function: CCanLincolnOd::ChairCmd @ 0x1e83e6
void CCanLincolnOd::ChairCmd(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0xc0,a1,a2,a3);
  return;
}


// Function: CCanLincolnOd::MimaCmd @ 0x1e83f8
void CCanLincolnOd::MimaCmd(int4 *a0,unsigned int a1,char a2,char a3,char a4,char a5,char a6)
{
  char v1 [3]; // stack - 0x10
  char v2; // stack - 0xd
  unsigned short v3; // stack - 0xa
  unsigned int v4; // stack - 0xc
  
  v1[1] = a2;
  v1[0] = (char)a1;
  v1[2] = a3;
  v2 = a4;
  v3 = (unsigned short)((uint4)a1 >> 0x10);
  v4 = CONCAT11(a6,a5);
  (**(code **)(*a0 + 0x2c))(a0,0xc1,v1,6);
  return;
}


// Function: CCanLincolnOd::ParkCmd @ 0x1e842c
void CCanLincolnOd::ParkCmd(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0xd0,a1,a2,a3);
  return;
}


// Function: CCanLincolnOd::Query @ 0x1e843e
void CCanLincolnOd::Query(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x30))(a0,0xf1,a1,*(code **)(*a0 + 0x30),a3);
  return;
}


// Function: CCanLincolnOd::CCanLincolnOd @ 0x1e776c
unsigned int * CCanLincolnOd::CCanLincolnOd(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x251630;
  _ZN4CCan10SetCanTypeEj(a0,0x187);
  a0[0x10b] = 1;
  a0[0x109] = 1;
  a0[0x108] = 1;
  a0[0x10d] = 1;
  memset(&a0[0x3c6],0,0x18);
  memset(&a0[0x3cc],0,0x14);
  memset(&a0[0x3d1],0,0x88);
  memset(&a0[0x3f3],0,0x24);
  memset(&a0[0x3fc],0,0x44);
  memset(&a0[0x40d],0,0x10);
  memset(&a0[0x411],0,0xc);
  memset(&a0[0x414],0,0x2c);
  memset(&a0[0x41f],0,8);
  a0[0x422] = 0;
  *(char *)&a0[0x421] = 0;
  a0[0x423] = 0;
  return a0;
}


// Function: CCanLincolnOd::Stop @ 0x1e771a
unsigned int CCanLincolnOd::Stop(void)
{
  return 0;
}


// Function: CCanLincolnOd::Start @ 0x1e771e
unsigned int CCanLincolnOd::Start(int4 *a0)
{
  (**(code **)(*a0 + 0x18))();
  _Z5Sleepi(10);
  (**(code **)(*a0 + 0x18))(a0);
  return 0;
}


// Function: CCanLincolnOd::~CCanLincolnOd @ 0x1e773c
unsigned int * CCanLincolnOd::~CCanLincolnOd(unsigned int *a0)
{
  *a0 = 0x251630;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanLincolnOd::~CCanLincolnOd @ 0x1e7758
unsigned int CCanLincolnOd::~CCanLincolnOd(unsigned int a0)
{
  _ZN13CCanLincolnOdD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanLincolnOd::Temp2Str @ 0x1e7824
void CCanLincolnOd::Temp2Str(void *a0,int4 a1)
{
  char *v1; // r0
  char *v2; // r1
  int4 v3; // r2
  float8 v4;
  
  if (a1) { // branch-flip
    v1 = &((char *)a0)[0x1fc];
    v3 = ((int4 *)a0)[0x77];
  }
  else {
    v3 = ((int4 *)a0)[0x78];
    v1 = &((char *)a0)[0x204];
  }
  if (v3 == 0xfd) {
    v2 = "HI";
    strcpy(v1,v2); // return-dupe
    return;
  }
  if (0xfe <= v3) { // branch-flip
    if (v3 == 0xfe) {
      v2 = "OFF";
      strcpy(v1,v2);
      return;
    }
    if (v3 == 0xff) {
      v2 = " ";
      strcpy(v1,v2);
      return;
    }
  }
  else if (!v3) {
    v2 = "LO";
    strcpy(v1,v2);
    return;
  }
  if (((int4 *)a0)[0x84]) { // branch-flip
    if (0x24 < (uint4)(v3 - 0x1cU)) {
      v2 = "--";
      strcpy(v1,v2);
      return;
    }
    v2 = "%.1f℃";
    v4 = (float8)(int8)v3 * 0.5;
  }
  else {
    v4 = ((union { unsigned long long from; double to; }){ .from = CONCAT44(v3 - 0x39U,v3) }).to;
    if (0x21 < (uint4)(v3 - 0x39U)) {
      v2 = "--";
      strcpy(v1,v2);
      return;
    }
    v2 = "%d℉";
  }
  sprintf(v1,v2,SUB84(v4,0),(int4)(((union { double from; unsigned long long to; }){ .from = v4 }).to >> 0x20));
  return;
}


// Function: CCanLincolnOd::DealAC @ 0x1e78d0
void CCanLincolnOd::DealAC(void *a0,uint1 *a1) // ternary
{
  uint1 v1;
  int4 v2; // r2
  uint4 v3; // r3
  bool v4; // tmpzr
  
  ((unsigned int *)a0)[0x61] = 1;
  ((uint4 *)a0)[0x62] = (uint4)(*a1 >> 7);
  ((uint4 *)a0)[99] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[0x67] = (*a1 & 0x3f) >> 5;
  ((uint4 *)a0)[0x66] = (*a1 & 0x1f) >> 4;
  ((uint4 *)a0)[100] = (*a1 & 7) >> 2;
  ((uint4 *)a0)[0x69] = (*a1 & 3) >> 1;
  ((uint4 *)a0)[0x6c] = *a1 & 1;
  ((uint4 *)a0)[0x68] = (uint4)(a1[1] >> 7);
  ((uint4 *)a0)[0x6b] = (a1[1] & 0x7f) >> 6;
  ((uint4 *)a0)[0x9d] = (a1[1] & 0x3f) >> 5;
  ((uint4 *)a0)[0x87] = (a1[1] & 0x1f) >> 4;
  ((uint4 *)a0)[0x75] = a1[1] & 0xf;
  ((unsigned int *)a0)[0x76] = 8;
  ((uint4 *)a0)[0x95] = (uint4)(a1[2] >> 7);
  ((uint4 *)a0)[0x72] = (a1[2] & 0x7f) >> 6;
  ((uint4 *)a0)[0x74] = (a1[2] & 0x3f) >> 5;
  ((uint4 *)a0)[0x73] = (a1[2] & 0x1f) >> 4;
  ((int4 *)a0)[0x84] = 1 - (a1[2] & 1);
  ((uint4 *)a0)[0x77] = (uint4)a1[3];
  ((uint4 *)a0)[0x78] = (uint4)a1[4];
  _ZN13CCanLincolnOd8Temp2StrEi(a0,1);
  _ZN13CCanLincolnOd8Temp2StrEi(a0,0);
  v1 = a1[5];
  if (v1 & 2) { // branch-flip
    ((uint4 *)a0)[0x9b] = (uint4)(v1 >> 5);
    ((unsigned int *)a0)[0x79] = 0;
  }
  else {
    ((uint4 *)a0)[0x79] = (uint4)(v1 >> 5);
    ((uint4 *)a0)[0x9b] = v1 & 2;
  }
  v1 = a1[5];
  v4 = (v1 & 1) == 0;
  if (v4)
    ((uint4 *)a0)[0x9c] = v1 & 1;
  v3 = (int4)v1 >> 2 & 7;
  if (v4)
    ((uint4 *)a0)[0x7a] = v3;
  else {
    ((uint4 *)a0)[0x9c] = v3;
    ((unsigned int *)a0)[0x7a] = 0;
  }
  ((unsigned int *)a0)[0x114] = 1;
  v2 = 1 - ((int4 *)a0)[0x84];
  ((unsigned int *)a0)[0x115] = 1;
  ((int4 *)a0)[0x117] = v2;
  v1 = a1[6];
  ((int4 *)a0)[0x116] = (int4)(char)v1;
  v2 = (v2) ? 10 : 5; // branch-flip
  ((int4 *)a0)[0x116] = v2 * (char)v1 + -400;
  __android_log_print(3,"[lgb]CanNative","m_OutTemp.Val = %d",((unsigned int *)a0)[0x116]);
  if (!memcmp((void *)((int4)a0 + 0x107c),a1,6))
    return;
  memcpy((void *)((int4)a0 + 0x107c),a1,6);
  _ZN4CCan8HandleACEv(a0); // tail-call
  return;
}


// Function: CCanLincolnOd::DealDealAC @ 0x1e7a54
void CCanLincolnOd::DealDealAC(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x61] = 1;
  ((uint4 *)a0)[0x8f] = (uint4)(*a1 >> 7);
  ((uint4 *)a0)[0x6a] = (*a1 & 0x3f) >> 5;
  ((uint4 *)a0)[0xa1] = *a1 & 0xf;
  ((uint4 *)a0)[0xa4] = (uint4)(a1[1] >> 7);
  ((uint4 *)a0)[0xa3] = (a1[1] & 0x7f) >> 6;
  ((uint4 *)a0)[0x90] = a1[2] & 0xf;
  return;
}


// Function: CCanLincolnOd::DealSWKey @ 0x1e7a94
void CCanLincolnOd::DealSWKey(void *a0,unsigned int a1,int4 a2) // return-dupe
{
  uint1 v1;
  unsigned int v2;
  unsigned int v3; // r3
  
  if (a2 != 1) {
    _ZN4CCan10DealVolKeyEiiii(a0,1,2,a1,a2 == 2,a1);
    return;
  }
  switch(a1) {
    case 1:
      v2 = 0x10001;
      break;
    case 2:
      v2 = 0x10002;
      break;
    case 3:
      _ZN4CCan9GetBtInfoEv();
      v1 = ((uint1 *)a0)[0xbd0];
      v3 = 0x10004;
      v2 = 0x10043;
      goto label_1e7ae0;
    case 4:
      _ZN4CCan9GetBtInfoEv();
      v1 = ((uint1 *)a0)[0xbd0];
      v3 = 0x10003;
      v2 = 0x10044;
label_1e7ae0:
      if (4 <= v1)
        v2 = v3;
      break;
    case 5:
      v2 = 0x10005;
      break;
    case 6:
      v2 = 0x10054;
      break;
    case 7:
      v2 = 0x10000;
      break;
    default:
      return;
    
  }
  _ZN4CCan15HandleKeyDirectEi(a0,v2); // tail-call
  return;
}


// Function: CCanLincolnOd::DealPKey @ 0x1e7b2c
void CCanLincolnOd::DealPKey(unsigned int a0,int4 a1,int4 a2) // return-dupe
{
  unsigned int v1; // r1
  
  if (a1 != 0x50) { // branch-flip
    if (a1 != 0x51) goto label_1e7b52;
    if (!a2)
      return;
    v1 = 0x10002;
  }
  else {
    v1 = 0x10001;
    if (!a2)
      return;
  }
  _ZN4CCan15HandleKeyDirectEi(a0,v1);
label_1e7b52:
  if (a2 == 1) {
    switch(a1) {
      case 9:
        v1 = 0x10014;
        break;
      case 10:
      case 0x3b:
        v1 = 0x10005;
        break;
      default:
        return;
      case 0xe:
        v1 = 0x1003f;
        break;
      case 0xf:
        v1 = 0x1003e;
        break;
      case 0x2f:
        v1 = 0x10039;
        break;
      case 0x30:
        v1 = 0x1001c;
        break;
      case 0x31:
        v1 = 0x10059;
        break;
      case 0x32:
        v1 = 0x1005a;
        break;
      case 0x33:
        v1 = 0x10019;
        break;
      case 0x34:
        v1 = 0x10034;
        break;
      case 0x35:
      case 0x3a:
        v1 = 0x1001b;
        break;
      case 0x36:
        v1 = 0x10047;
        break;
      case 0x38:
        v1 = 0x10035;
        break;
      case 0x39:
        _ZN4CCan8HandleACEv(a0); // tail-call
        return;
      case 0x3c:
        v1 = 0x10055;
        break;
      case 0x3d:
        v1 = 0x10003;
        break;
      case 0x3e:
        v1 = 0x1002d;
        break;
      case 0x41:
        v1 = 0x10007;
        break;
      case 0x42:
        v1 = 0x10008;
        break;
      case 0x43:
        v1 = 0x10009;
        break;
      case 0x44:
        v1 = 0x1000a;
        break;
      case 0x45:
        v1 = 0x1000b;
        break;
      case 0x46:
        v1 = 0x1000c;
      
    }
    _ZN4CCan15HandleKeyDirectEi(a0,v1); // tail-call
    return;
  }
  return;
}


// Function: CCanLincolnOd::DealSpeedInfo @ 0x1e7c68
void CCanLincolnOd::DealSpeedInfo(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[5] = 1;
  ((unsigned int *)a0)[6] = 1;
  ((int4 *)a0)[10] = (uint4)a1[1] + (uint4)*a1 * 0x100;
  return;
}


// Function: CCanLincolnOd::DealBaseInfo @ 0x1e7c7a
void CCanLincolnOd::DealBaseInfo(void *a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe
{
  uint1 v1; // r2
  
  ((char *)a0)[0x438] = 1;
  ((char *)a0)[0x439] = 1;
  ((uint1 *)a0)[0x43a] = ((uint1 *)a1)[1] >> 7;
  ((uint1 *)a0)[0x43b] = (uint1)(((uint4)((uint1 *)a1)[1] << 0x19) >> 0x1f);
  ((uint1 *)a0)[0x43c] = (uint1)(((uint4)((uint1 *)a1)[1] << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0x43d] = (uint1)(((uint4)((uint1 *)a1)[1] << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0x43e] = (uint1)(((uint4)((uint1 *)a1)[1] << 0x1c) >> 0x1f);
  ((uint1 *)a0)[0x43f] = (uint1)(((uint4)((uint1 *)a1)[1] << 0x1d) >> 0x1f);
  v1 = ((uint1 *)a1)[1] & 0xfc;
  if (((uint1 *)a0)[0x1084] != v1) {
    ((uint1 *)a0)[0x1084] = v1;
    _ZN4CCan7GotoWinEi(a0,0x80,v1,(int4)a0 + 0x1080,a3);
  }
  ((unsigned int *)a0)[0x19] = 0;
  ((unsigned int *)a0)[5] = 1;
  ((unsigned int *)a0)[6] = 1;
  ((unsigned int *)a0)[0x1a] = 0;
  ((unsigned int *)a0)[0x22] = 0;
  v1 = ((uint1 *)a1)[2] & 3;
  if (v1 == 1) {
    ((unsigned int *)a0)[0x19] = 1;
    return;
  }
  if (v1 == 2) {
    ((unsigned int *)a0)[0x1a] = 1;
    return;
  }
  if (v1 != 3)
    return;
  ((unsigned int *)a0)[0x22] = 1;
  return;
}


// Function: CCanLincolnOd::DealEPS @ 0x1e7d0e
void CCanLincolnOd::DealEPS(void *a0,uint1 *a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int2 v1;
  unsigned int v2; // r2
  unsigned short v3; // r3
  
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(a0,a1);
  v1 = 0x80 - (uint2)*a1;
  ((int2 *)a0)[0x221] = v1;
  if (0x80 <= v1) // branch-flip
    v3 = 0x7f;
  else {
    if (-0x7f <= v1) goto label_1e7d44;
    v3 = 0xff81;
  }
  ((unsigned short *)a0)[0x221] = v3;
label_1e7d44:
  v1 = __aeabi_idiv(((int2 *)a0)[0x221] * 0x438,0x7f,v2,0x438,a3);
  ((int2 *)a0)[0x221] = v1;
  if (v1 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v1;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanLincolnOd::DealSetInfo @ 0x1e7d70
void CCanLincolnOd::DealSetInfo(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x3c6] = 1;
  ((unsigned int *)a0)[0x3c7] = 1;
  ((uint4 *)a0)[0x3c8] = (uint4)(*a1 >> 7);
  ((uint4 *)a0)[0x3c9] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[0x3ca] = (uint4)a1[1];
  ((uint4 *)a0)[0x3cb] = a1[2] & 0xf;
  return;
}


// Function: CCanLincolnOd::DealRadioInfo @ 0x1e7d9e
void CCanLincolnOd::DealRadioInfo(void *a0,uint1 *a1)
{
  uint1 v1;
  unsigned int v2;
  
  ((unsigned int *)a0)[0x3cc] = 1;
  ((unsigned int *)a0)[0x3cd] = 1;
  ((uint4 *)a0)[0x3ce] = (uint4)(*a1 >> 7);
  v1 = *a1;
  ((uint4 *)a0)[0x3cf] = v1 & 7;
  ((int4 *)a0)[0x3d0] = (uint4)a1[2] + (uint4)a1[1] * 0x100;
  if (((int4 *)a0)[0x413] == 1) {
    v2 = 1;
    if ((v1 & 7) <= 2)
      v2 = 2;
    _Z7SetCanshh(0x28,v2); // tail-call
    return;
  }
  return;
}


// Function: CCanLincolnOd::DealRadioMen @ 0x1e7de4
void CCanLincolnOd::DealRadioMen(void *a0,uint1 *a1)
{
  uint1 *v1;
  int4 v2; // r0
  int4 v3; // r3
  
  ((unsigned int *)a0)[0x3d1] = 1;
  ((unsigned int *)a0)[0x3d2] = 1;
  ((uint4 *)a0)[0x3d3] = (uint4)(*a1 >> 7);
  ((uint4 *)a0)[0x3d4] = *a1 & 7;
  v2 = ((int4 *)a0)[0x3cf];
  if (v2 != 1) { // branch-flip
    if (v2 != 2) { // branch-flip
      if (v2 != 3) {
        if (v2 != 4) // branch-flip
          v2 = (int4)a0 + 0xf84;
        else {
          v2 = (int4)a0 + 0xf6c;
        }
        goto label_1e7e3a;
      }
      v2 = (int4)a0 + 0xf40;
    }
    else {
      v2 = (int4)a0 + 4000;
    }
    v2 += 0x14;
  }
  else {
    v2 = (int4)a0 + 0xf9c;
  }
label_1e7e3a:
  v3 = 0;
  do {
    v1 = &a1[1];
    a1 = &a1[2];
    *(uint4 *)(v2 + v3) = (uint4)*a1 + (uint4)*v1 * 0x100;
    v3 += 4;
  } while (v3 != 0x18);
  return;
}


// Function: CCanLincolnOd::DealCdInfo @ 0x1e7e50
void CCanLincolnOd::DealCdInfo(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x3f3] = 1;
  ((unsigned int *)a0)[0x3f4] = 1;
  ((uint4 *)a0)[0x3f5] = (uint4)*a1;
  ((uint4 *)a0)[0x3f6] = (a1[1] & 3) >> 1;
  ((uint4 *)a0)[0x3f7] = a1[1] & 1;
  ((int4 *)a0)[0x3f8] = (uint4)a1[3] + (uint4)a1[2] * 0x100;
  ((int4 *)a0)[0x3f9] = (uint4)a1[5] + (uint4)a1[4] * 0x100;
  ((int4 *)a0)[0x3fa] = (uint4)a1[7] + (uint4)a1[6] * 0x100;
  ((int4 *)a0)[0x3fb] = (uint4)a1[9] + (uint4)a1[8] * 0x100;
  return;
}


// Function: CCanLincolnOd::CalcRadar @ 0x1e7ea6
unsigned int CCanLincolnOd::CalcRadar(unsigned int a0,uint4 a1,unsigned int a2,unsigned int a3)
{
  if (a1 <= 7)
    return __aeabi_idiv(a1 * 10,7,a2,a3,a3);
  return 0;
}


// Function: CCanLincolnOd::CalcLtRadar @ 0x1e7ebc
int4 CCanLincolnOd::CalcLtRadar(unsigned int a0,int4 a1) // ternary x2
{
  if (_Z7GetCansh(0x2a) != 1) { // branch-flip
    if (a1 != 1) {
      if (2 <= (a1 - 2U & 0xffU)) { // branch-flip
        if (2 <= (a1 - 4U & 0xffU)) { // branch-flip
          a1 = (2 <= (a1 - 6U & 0xffU)) ? 0 : 4; // branch-flip
        }
        else {
          a1 = 3;
        }
      }
      else {
        a1 = 2;
      }
    }
  }
  else if ((((a1 != 1) && (a1 != 2)) && (a1 != 3)) && ((a1 != 4 && (a1 != 5)))) {
    a1 = (2 <= (a1 - 6U & 0xffU)) ? 0 : 6; // branch-flip
  }
  return a1;
}


// Function: CCanLincolnOd::DealRadar @ 0x1e7f18
void CCanLincolnOd::DealRadar(void *a0,char *a1,int4 a2)
{
  int4 v1;
  char v2;
  unsigned int *v3; // r6
  unsigned long long v4;
  
  ((unsigned int *)a0)[0xcc] = 1;
  ((unsigned int *)a0)[0xcd] = 1;
  v4 = _Z12GetTickCountv(a0,a1);
  ((unsigned int *)a0)[0xc5] = 1;
  ((unsigned int *)a0)[0xc6] = 1;
  ((unsigned int *)a0)[0xd2] = (int4)v4;
  ((unsigned int *)a0)[0xcb] = _Z12GetTickCountv((int4)v4,(int4)((uint8)v4 >> 0x20));
  if (a2) { // branch-flip
    v2 = a1[1];
    v1 = 0x2dc;
    ((unsigned int *)a0)[199] = _ZN13CCanLincolnOd11CalcLtRadarEh(a0,(uint1)v2);
    v2 = *a1;
    ((unsigned int *)a0)[200] = _ZN13CCanLincolnOd11CalcLtRadarEh(a0,(uint1)v2);
    v2 = a1[5];
    ((unsigned int *)a0)[0xce] = _ZN13CCanLincolnOd11CalcLtRadarEh(a0,(uint1)v2);
    v2 = a1[4];
    ((unsigned int *)a0)[0xcf] = _ZN13CCanLincolnOd11CalcLtRadarEh(a0,(uint1)v2);
  }
  else {
    v2 = *a1;
    v1 = 0x2f8;
    ((unsigned int *)a0)[0xc9] = _ZN13CCanLincolnOd11CalcLtRadarEh(a0,(uint1)v2);
    v2 = a1[1];
    ((unsigned int *)a0)[0xca] = _ZN13CCanLincolnOd11CalcLtRadarEh(a0,(uint1)v2);
    v2 = a1[4];
    ((unsigned int *)a0)[0xd0] = _ZN13CCanLincolnOd11CalcLtRadarEh(a0,(uint1)v2);
    v2 = a1[5];
    ((unsigned int *)a0)[0xd1] = _ZN13CCanLincolnOd11CalcLtRadarEh(a0,(uint1)v2);
  }
  v3 = (unsigned int *)((int4)a0 + v1);
  *v3 = 1;
  v3[1] = 1;
  v2 = a1[2];
  v3[2] = _ZN13CCanLincolnOd9CalcRadarEh(a0,(uint1)v2);
  v2 = a1[3];
  v3[3] = _ZN13CCanLincolnOd9CalcRadarEh(a0,(uint1)v2);
  v2 = a1[7];
  v3[4] = _ZN13CCanLincolnOd9CalcRadarEh(a0,(uint1)v2);
  v4 = _ZN13CCanLincolnOd9CalcRadarEh(a0,(uint1)a1[6]);
  v3[5] = (int4)v4;
  v3[6] = _Z12GetTickCountv((int4)v4,(int4)((uint8)v4 >> 0x20));
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanLincolnOd::DealChairInfo @ 0x1e7ff0
void CCanLincolnOd::DealChairInfo(void *a0,uint1 *a1)
{
  uint1 v1;
  uint1 *v2;
  uint4 v3; // r2
  int4 v4;
  int4 v5; // r3
  
  ((unsigned int *)a0)[0x3fc] = 1;
  ((unsigned int *)a0)[0x3fd] = 1;
  ((uint4 *)a0)[0x3fe] = (uint4)(*a1 >> 6);
  ((uint4 *)a0)[0x3ff] = (*a1 & 0x3f) >> 4;
  v2 = a1;
  v4 = 0;
  do {
    v2 = &v2[1];
    v5 = v4 + 4;
    *(uint4 *)((int4)a0 + v4 + 0x1000) = (uint4)*v2;
    v4 = v5;
  } while (v5 != 0x18);
  ((uint4 *)a0)[0x406] = (uint4)(a1[7] >> 6);
  ((uint4 *)a0)[0x407] = (a1[7] & 0xf) >> 2;
  ((uint4 *)a0)[0x408] = a1[7] & 3;
  ((uint4 *)a0)[0x409] = (uint4)(a1[8] >> 6);
  ((uint4 *)a0)[0x40a] = (a1[8] & 0xf) >> 2;
  ((uint4 *)a0)[0x40b] = a1[8] & 3;
  v1 = a1[9];
  v3 = v1 & 7;
  ((uint4 *)a0)[0x40c] = v3;
  if ((v3 != dat_25c0d4) && (dat_25c0d4 = v3, v1 & 7)) {
    _ZN4CCan7GotoWinEi(a0,0xd9); // tail-call
    return;
  }
  return;
}


// Function: CCanLincolnOd::DealActivePark @ 0x1e8080
void CCanLincolnOd::DealActivePark(int4 a0,uint1 *a1)
{
  uint4 v1; // r2
  
  *(unsigned int *)(a0 + 0x1034) = 1;
  *(unsigned int *)(a0 + 0x1038) = 1;
  *(uint4 *)(a0 + 0x103c) = (uint4)*a1;
  v1 = a1[1];
  *(uint4 *)(a0 + 0x1040) = v1;
  if (dat_25c0d8 != v1) {
    dat_25c0d8 = v1;
    _ZN4CCan7GotoWinEi(a0,0x43); // tail-call
    return;
  }
  return;
}


// Function: CCanLincolnOd::DealModeInfo @ 0x1e80b0
void CCanLincolnOd::DealModeInfo(void *a0,uint1 *a1)
{
  int4 v1; // r1
  uint4 v2; // r3
  
  ((unsigned int *)a0)[0x412] = 1;
  ((unsigned int *)a0)[0x411] = 1;
  v2 = *a1 & 7;
  ((uint4 *)a0)[0x413] = v2;
  if ((dat_25c0dc != v2) && (dat_25c0dc = v2, v2 - 1 <= 1))
    _ZN4CCan7GotoWinEi(a0,0xd1);
  v1 = ((int4 *)a0)[0x413];
  if (v1 != 1) { // branch-flip
    if (v1 != 2) { // branch-flip
      if (v1)
        return;
    }
    else {
      v1 = 3;
    }
  }
  else if (((int4 *)a0)[0x3cf] <= 2)
    v1 = 2;
  _Z7SetCanshh(0x28,v1); // tail-call
  return;
}


// Function: CCanLincolnOd::DealAmpInfo @ 0x1e8114
void CCanLincolnOd::DealAmpInfo(int4 a0,uint1 *a1)
{
  *(unsigned int *)(a0 + 0x1050) = 1;
  *(unsigned int *)(a0 + 0x1054) = 1;
  *(uint4 *)(a0 + 0x1058) = (uint4)(*a1 >> 7);
  *(uint4 *)(a0 + 0x105c) = *a1 & 0x7f;
  *(uint4 *)(a0 + 0x1060) = (uint4)a1[1];
  *(uint4 *)(a0 + 0x1064) = (uint4)a1[2];
  *(uint4 *)(a0 + 0x1068) = (uint4)a1[3];
  *(uint4 *)(a0 + 0x106c) = (uint4)a1[4];
  *(uint4 *)(a0 + 0x1070) = (uint4)a1[5];
  *(uint4 *)(a0 + 0x1074) = (a1[6] & 0xf) >> 2;
  *(uint4 *)(a0 + 0x1078) = a1[6] & 3;
  return;
}


// Function: CCanLincolnOd::Deal_Ver @ 0x1e8156
void CCanLincolnOd::Deal_Ver(void *a0,char *a1)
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
  } while (v2 != 0xc);
  return;
}


// Function: CCanLincolnOd::HandleCanCmd @ 0x1e8184
unsigned int CCanLincolnOd::HandleCanCmd(unsigned int a0,void *a1,unsigned int a2,unsigned int a3)
{
  uint1 v1;
  int4 v2; // r1
  unsigned int v3; // r2
  
  v2 = (int4)a1 + 3;
  v1 = ((uint1 *)a1)[1];
  if (v1 != 0x21) { // branch-flip
    if (0x22 <= v1) { // branch-flip
      if (v1 != 0x40) { // branch-flip
        if (0x41 <= v1) { // branch-flip
          if (v1 != 0x60) { // branch-flip
            if (0x61 <= v1) { // branch-flip
              if (v1 != 0x70) { // branch-flip
                if (v1 == 0x71)
                  _ZN13CCanLincolnOd8Deal_VerEPh(a0,v2,0x71);
              }
              else {
                _ZN13CCanLincolnOd11DealAmpInfoEPh(a0,v2);
              }
            }
            else if (v1 == 0x50)
              _ZN13CCanLincolnOd14DealActiveParkEPh(a0,v2);
          }
          else {
            _ZN13CCanLincolnOd12DealModeInfoEPh(a0,v2);
          }
        }
        else if (v1 != 0x23) { // branch-flip
          if (0x23 <= v1) { // branch-flip
            if (v1 != 0x2a) { // branch-flip
              if (v1 != 0x2b)
                return 0;
              v3 = 1;
            }
            else {
              v3 = 0;
            }
            _ZN13CCanLincolnOd9DealRadarEPhi(a0,v2,v3);
          }
          else {
            _ZN13CCanLincolnOd12DealRadioMenEPh(a0,v2);
          }
        }
        else {
          _ZN13CCanLincolnOd10DealCdInfoEPh(a0,v2);
        }
      }
      else {
        _ZN13CCanLincolnOd13DealChairInfoEPh(a0,v2);
      }
    }
    else if (v1 != 4) { // branch-flip
      if (5 <= v1) { // branch-flip
        if (v1 != 6) { // branch-flip
          if (6 <= v1) { // branch-flip
            if (v1 != 7) { // branch-flip
              if (v1 == 9)
                _ZN13CCanLincolnOd7DealEPSEPh();
            }
            else {
              _ZN13CCanLincolnOd11DealSetInfoEPh(a0,v2);
            }
          }
          else {
            _ZN13CCanLincolnOd6DealACEPh(a0,v2);
          }
        }
        else {
          _ZN13CCanLincolnOd10DealDealACEPh(a0,v2);
        }
      }
      else if (v1 != 2) { // branch-flip
        if (3 <= v1) // branch-flip
          _ZN13CCanLincolnOd13DealSpeedInfoEPh(a0,v2);
        else if (v1 == 1)
          _ZN13CCanLincolnOd9DealSWKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
      }
      else {
        _ZN13CCanLincolnOd8DealPKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
      }
    }
    else {
      _ZN13CCanLincolnOd12DealBaseInfoEPh(a0,v2,4);
    }
  }
  else {
    _ZN13CCanLincolnOd13DealRadioInfoEPh(a0,v2,a1,0x21,a3);
  }
  return 0;
}


// Function: CCanLincolnOd::SendTime @ 0x1e8256
void CCanLincolnOd::SendTime(int4 *a0,unsigned int a1) // return-dupe
{
  uint4 v1; // r0
  char v2 [8]; // stack - 0x28
  char v3 [20];
  
  v1 = _Z12GetTickCountv(a0,a1);
  if (v1 < a0[0x422] + 1000U)
    return;
  a0[0x422] = v1;
  _Z12GetLocalTimeP11_SYSTEMTIME(v3);
  v2[0] = 1;
  (**(code **)(*a0 + 0x2c))(a0,0x98,v2,4);
  return;
}


// Function: CCanLincolnOd::SendCompass @ 0x1e82a6
void CCanLincolnOd::SendCompass(int4 *a0,unsigned int a1) // return-dupe, ternary
{
  uint4 v1; // r0
  uint4 v2; // r2
  unsigned int v3; // r2
  
  v1 = _Z12GetTickCountv(a0,a1);
  if (v1 <= a0[0x423] + 0x5dcU)
    return;
  a0[0x423] = v1;
  _Z15Can_GetNaviInfoR12Can_NaviInfo(&a0[0x1fc]);
  v2 = a0[0x200];
  if (0x13a <= (uint4)(v2 - 0x18U)) // branch-flip
    v3 = 0;
  else if (0x2e <= (uint4)(v2 - 0x17U)) { // branch-flip
    if (0x2e <= (uint4)(v2 - 0x44U)) { // branch-flip
      if (0x2e <= (uint4)(v2 - 0x71U)) { // branch-flip
        if (0x2e <= (uint4)(v2 - 0x9eU)) { // branch-flip
          if (0x2e <= (uint4)(v2 - 0xcbU)) { // branch-flip
            v3 = (0x2e <= (uint4)(v2 - 0xf8U)) ? 7 : 6; // branch-flip
          }
          else {
            v3 = 5;
          }
        }
        else {
          v3 = 4;
        }
      }
      else {
        v3 = 3;
      }
    }
    else {
      v3 = 2;
    }
  }
  else {
    v3 = 1;
  }
  (**(code **)(*a0 + 0x30))(a0,0x9b,v3);
  return;
}


// Function: CCanLincolnOd::SendSourceInfo @ 0x1e832c
unsigned int CCanLincolnOd::SendSourceInfo(unsigned int a0)
{
  _ZN13CCanLincolnOd8SendTimeEv(a0);
  _ZN13CCanLincolnOd11SendCompassEv(a0);
  return 0;
}

