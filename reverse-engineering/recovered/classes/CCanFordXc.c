// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanFordXc::SrcCmd @ 0x1c96ea
void CCanFordXc::SrcCmd(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x90,a1,a2,a3);
  return;
}


// Function: CCanFordXc::AmpCmd @ 0x1c96ae
void CCanFordXc::AmpCmd(int4 *a0,unsigned int a1,char a2,char a3,char a4,char a5,char a6,char a7)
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


// Function: CCanFordXc::AirKey @ 0x1c9678
void CCanFordXc::AirKey(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x95,a1,a2,a3);
  return;
}


// Function: CCanFordXc::AirRearKey @ 0x1c968a
void CCanFordXc::AirRearKey(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x96,a1,a2,a3);
  return;
}


// Function: CCanFordXc::CarSet @ 0x1c969c
void CCanFordXc::CarSet(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x97,a1,a2,a3);
  return;
}


// Function: CCanFordXc::RadioCmd @ 0x1c96fc
void CCanFordXc::RadioCmd(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0xa1,a1,a2,a3);
  return;
}


// Function: CCanFordXc::CdCmd @ 0x1c970e
void CCanFordXc::CdCmd(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0xa3,a1,a2,a3);
  return;
}


// Function: CCanFordXc::ChairCmd @ 0x1c9720
void CCanFordXc::ChairCmd(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0xc0,a1,a2,a3);
  return;
}


// Function: CCanFordXc::MimaCmd @ 0x1c9732
void CCanFordXc::MimaCmd(int4 *a0,unsigned int a1,char a2,char a3,char a4,char a5,char a6)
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


// Function: CCanFordXc::ParkCmd @ 0x1c9766
void CCanFordXc::ParkCmd(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0xd0,a1,a2,a3);
  return;
}


// Function: CCanFordXc::Query @ 0x1c9778
void CCanFordXc::Query(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x30))(a0,0xf1,a1,*(code **)(*a0 + 0x30),a3);
  return;
}


// Function: CCanFordXc::CCanFordXc @ 0x1c8a3c
unsigned int * CCanFordXc::CCanFordXc(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x24fcb0;
  _ZN4CCan10SetCanTypeEj(a0,0x142);
  a0[0x10b] = 1;
  a0[0x109] = 1;
  a0[0x108] = 1;
  a0[0x10d] = 1;
  memset(&a0[0x3c6],0,0x24);
  memset(&a0[0x3cf],0,0x14);
  memset(&a0[0x3d4],0,0x88);
  memset(&a0[0x3f6],0,0x24);
  memset(&a0[0x3ff],0,0x44);
  memset(&a0[0x410],0,0x10);
  memset(&a0[0x414],0,0xc);
  memset(&a0[0x417],0,0x2c);
  memset(&a0[0x422],0,0x70);
  memset(&a0[0x43e],0,8);
  a0[0x441] = 0;
  *(char *)&a0[0x440] = 0;
  a0[0x442] = 0;
  return a0;
}


// Function: CCanFordXc::Stop @ 0x1c89ec
unsigned int CCanFordXc::Stop(void)
{
  return 0;
}


// Function: CCanFordXc::Start @ 0x1c89f0
unsigned int CCanFordXc::Start(int4 *a0)
{
  (**(code **)(*a0 + 0x18))();
  _Z5Sleepi(10);
  (**(code **)(*a0 + 0x18))(a0);
  return 0;
}


// Function: CCanFordXc::~CCanFordXc @ 0x1c8a0c
unsigned int * CCanFordXc::~CCanFordXc(unsigned int *a0)
{
  *a0 = 0x24fcb0;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanFordXc::~CCanFordXc @ 0x1c8a28
unsigned int CCanFordXc::~CCanFordXc(unsigned int a0)
{
  _ZN10CCanFordXcD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanFordXc::Temp2Str @ 0x1c8b08
void CCanFordXc::Temp2Str(void *a0,int4 a1)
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


// Function: CCanFordXc::DealAC @ 0x1c8bb4
void CCanFordXc::DealAC(void *a0,uint1 *a1) // ternary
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
  ((uint4 *)a0)[0xa7] = (a1[2] & 0xf) >> 3;
  ((int4 *)a0)[0x84] = 1 - (a1[2] & 1);
  ((uint4 *)a0)[0x77] = (uint4)a1[3];
  ((uint4 *)a0)[0x78] = (uint4)a1[4];
  _ZN10CCanFordXc8Temp2StrEi(a0,1);
  _ZN10CCanFordXc8Temp2StrEi(a0,0);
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
  if (!memcmp((void *)((int4)a0 + 0x10f8),a1,6))
    return;
  memcpy((void *)((int4)a0 + 0x10f8),a1,6);
  _ZN4CCan8HandleACEv(a0); // tail-call
  return;
}


// Function: CCanFordXc::DealDealAC @ 0x1c8d40
void CCanFordXc::DealDealAC(void *a0,uint1 *a1)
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


// Function: CCanFordXc::DealSWKey @ 0x1c8d80
void CCanFordXc::DealSWKey(void *a0,unsigned int a1,int4 a2) // return-dupe x2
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
      goto label_1c8dd6;
    case 4:
      _ZN4CCan9GetBtInfoEv();
      v1 = ((uint1 *)a0)[0xbd0];
      v3 = 0x10003;
      v2 = 0x10044;
label_1c8dd6:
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
    case 8:
      v2 = 0x10003;
      break;
    case 9:
      v2 = 0x10043;
      break;
    case 10:
      v2 = 0x10044;
      break;
    case 0xb:
      v2 = 0x1003f;
      break;
    case 0xc:
      v2 = 0x1003e;
      break;
    case 0xd:
      v2 = 0x10029;
      break;
    default:
      return;
    case 0x10:
      v2 = 0x10023;
      break;
    case 0x11:
      v2 = 0x10047;
    
  }
  _ZN4CCan15HandleKeyDirectEi(a0,v2); // tail-call
  return;
}


// Function: CCanFordXc::DealPKey @ 0x1c8e58
void CCanFordXc::DealPKey(unsigned int a0,int4 a1,int4 a2)
{
  unsigned int v1; // r1
  uint4 v2; // r5
  
  if (a1 != 0x50) { // branch-flip
    if (a1 != 0x51) goto label_1c8e7a;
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
label_1c8e7a:
  if (((a2 == 1) && (v2 = a1 - 9U & 0xff, v2 <= 0x2a)) && (*(int4 *)(v2 * 4 + 0x245a20))) {
    _ZN4CCan15HandleKeyDirectEi(a0); // tail-call
    return;
  }
  return;
}


// Function: CCanFordXc::DealSpeedInfo @ 0x1c8ea4
void CCanFordXc::DealSpeedInfo(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[5] = 1;
  ((unsigned int *)a0)[6] = 1;
  ((int4 *)a0)[10] = (uint4)a1[1] + (uint4)*a1 * 0x100;
  return;
}


// Function: CCanFordXc::DealBaseInfo @ 0x1c8eb6
void CCanFordXc::DealBaseInfo(void *a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe
{
  uint1 v1; // r2
  uint1 *v2; // r3
  
  ((char *)a0)[0x438] = 1;
  ((char *)a0)[0x439] = 1;
  ((uint1 *)a0)[0x43a] = ((uint1 *)a1)[1] >> 7;
  ((uint1 *)a0)[0x43b] = (uint1)(((uint4)((uint1 *)a1)[1] << 0x19) >> 0x1f);
  ((uint1 *)a0)[0x43c] = (uint1)(((uint4)((uint1 *)a1)[1] << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0x43d] = (uint1)(((uint4)((uint1 *)a1)[1] << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0x43e] = (uint1)(((uint4)((uint1 *)a1)[1] << 0x1c) >> 0x1f);
  ((uint1 *)a0)[0x43f] = (uint1)(((uint4)((uint1 *)a1)[1] << 0x1d) >> 0x1f);
  v2 = &((uint1 *)a0)[0x1100];
  v1 = ((uint1 *)a1)[1] & 0xfc;
  if (*v2 != v1) {
    *v2 = v1;
    _ZN4CCan7GotoWinEi(a0,0x80,v1,v2,a3);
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


// Function: CCanFordXc::DealEPS @ 0x1c8f4a
void CCanFordXc::DealEPS(void *a0,uint1 *a1,unsigned int a2,unsigned int a3) // return-dupe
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
    if (-0x7f <= v1) goto label_1c8f80;
    v3 = 0xff81;
  }
  ((unsigned short *)a0)[0x221] = v3;
label_1c8f80:
  v1 = __aeabi_idiv(((int2 *)a0)[0x221] * 0x438,0x7f,v2,0x438,a3);
  ((int2 *)a0)[0x221] = v1;
  if (v1 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v1;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanFordXc::DealSetInfo @ 0x1c8fac
void CCanFordXc::DealSetInfo(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x3c6] = 1;
  ((unsigned int *)a0)[0x3c7] = 1;
  ((uint4 *)a0)[0x3c8] = (uint4)(*a1 >> 7);
  ((uint4 *)a0)[0x3c9] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[0x3cc] = (*a1 & 0xf) >> 2;
  ((uint4 *)a0)[0x3cd] = *a1 & 3;
  ((uint4 *)a0)[0x3ca] = (uint4)a1[1];
  ((uint4 *)a0)[0x3cb] = a1[2] & 0xf;
  ((uint4 *)a0)[0x3ce] = (uint4)a1[3];
  return;
}


// Function: CCanFordXc::DealSetInfo2 @ 0x1c8ff4
void CCanFordXc::DealSetInfo2(int4 a0,uint1 *a1)
{
  *(unsigned int *)(a0 + 0x1088) = 1;
  *(unsigned int *)(a0 + 0x108c) = 1;
  *(uint4 *)(a0 + 0x1090) = (uint4)(*a1 >> 6);
  *(uint4 *)(a0 + 0x1094) = (*a1 & 0x3f) >> 4;
  *(uint4 *)(a0 + 0x1098) = (*a1 & 0xf) >> 3;
  *(uint4 *)(a0 + 0x109c) = (*a1 & 7) >> 2;
  *(uint4 *)(a0 + 0x10a0) = *a1 & 3;
  *(uint4 *)(a0 + 0x10a4) = (uint4)(a1[1] >> 7);
  *(uint4 *)(a0 + 0x10a8) = (a1[1] & 0x3f) >> 5;
  *(uint4 *)(a0 + 0x10ac) = (a1[1] & 0x1f) >> 4;
  *(uint4 *)(a0 + 0x10b0) = (a1[1] & 0xf) >> 3;
  *(uint4 *)(a0 + 0x10b4) = (a1[1] & 7) >> 2;
  *(uint4 *)(a0 + 0x10b8) = (uint4)(a1[2] >> 7);
  *(uint4 *)(a0 + 0x10bc) = (a1[2] & 0x3f) >> 5;
  *(uint4 *)(a0 + 0x10c0) = (a1[2] & 0x1f) >> 4;
  *(uint4 *)(a0 + 0x10c4) = (a1[2] & 0xf) >> 3;
  *(uint4 *)(a0 + 0x10c8) = (a1[2] & 7) >> 1;
  *(uint4 *)(a0 + 0x10cc) = (uint4)(a1[3] >> 7);
  *(uint4 *)(a0 + 0x10d0) = (a1[3] & 0x7f) >> 6;
  *(uint4 *)(a0 + 0x10d4) = (a1[3] & 0x3f) >> 5;
  *(uint4 *)(a0 + 0x10d8) = (a1[3] & 0x1f) >> 4;
  *(uint4 *)(a0 + 0x10dc) = (a1[3] & 0xf) >> 3;
  *(uint4 *)(a0 + 0x10e0) = (a1[3] & 7) >> 2;
  *(uint4 *)(a0 + 0x10e4) = (uint4)(a1[4] >> 7);
  *(uint4 *)(a0 + 0x10e8) = (a1[4] & 0x7f) >> 6;
  *(uint4 *)(a0 + 0x10ec) = (a1[4] & 0x3f) >> 5;
  *(uint4 *)(a0 + 0x10f0) = (a1[4] & 0x1f) >> 4;
  *(uint4 *)(a0 + 0x10f4) = (a1[4] & 0xf) >> 2;
  return;
}


// Function: CCanFordXc::DealRadioInfo @ 0x1c90d4
void CCanFordXc::DealRadioInfo(void *a0,uint1 *a1)
{
  uint1 v1;
  unsigned int v2;
  
  ((unsigned int *)a0)[0x3cf] = 1;
  ((unsigned int *)a0)[0x3d0] = 1;
  ((uint4 *)a0)[0x3d1] = (uint4)(*a1 >> 7);
  v1 = *a1;
  ((uint4 *)a0)[0x3d2] = v1 & 7;
  ((int4 *)a0)[0x3d3] = (uint4)a1[2] + (uint4)a1[1] * 0x100;
  if (((int4 *)a0)[0x416] == 1) {
    v2 = 1;
    if ((v1 & 7) <= 2)
      v2 = 2;
    _Z7SetCanshh(0x28,v2); // tail-call
    return;
  }
  return;
}


// Function: CCanFordXc::DealRadioMen @ 0x1c911a
void CCanFordXc::DealRadioMen(void *a0,uint1 *a1)
{
  uint1 *v1;
  int4 v2; // r0
  int4 v3; // r3
  
  ((unsigned int *)a0)[0x3d4] = 1;
  ((unsigned int *)a0)[0x3d5] = 1;
  ((uint4 *)a0)[0x3d6] = (uint4)(*a1 >> 7);
  ((uint4 *)a0)[0x3d7] = *a1 & 7;
  v2 = ((int4 *)a0)[0x3d2];
  if (v2 != 1) { // branch-flip
    if (v2 != 2) { // branch-flip
      if (v2 != 3) { // branch-flip
        if (v2 != 4) // branch-flip
          v2 = (int4)a0 + 0xf90;
        else {
          v2 = (int4)a0 + 0xf78;
        }
      }
      else {
        v2 = (int4)a0 + 0xf60;
      }
    }
    else {
      v2 = (int4)a0 + 0xfc0;
    }
  }
  else {
    v2 = (int4)a0 + 0xfa8;
  }
  v3 = 0;
  do {
    v1 = &a1[1];
    a1 = &a1[2];
    *(uint4 *)(v2 + v3) = (uint4)*a1 + (uint4)*v1 * 0x100;
    v3 += 4;
  } while (v3 != 0x18);
  return;
}


// Function: CCanFordXc::DealCdInfo @ 0x1c9180
void CCanFordXc::DealCdInfo(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x3f6] = 1;
  ((unsigned int *)a0)[0x3f7] = 1;
  ((uint4 *)a0)[0x3f8] = (uint4)*a1;
  ((uint4 *)a0)[0x3f9] = (a1[1] & 3) >> 1;
  ((uint4 *)a0)[0x3fa] = a1[1] & 1;
  ((int4 *)a0)[0x3fb] = (uint4)a1[3] + (uint4)a1[2] * 0x100;
  ((int4 *)a0)[0x3fc] = (uint4)a1[5] + (uint4)a1[4] * 0x100;
  ((int4 *)a0)[0x3fd] = (uint4)a1[7] + (uint4)a1[6] * 0x100;
  ((int4 *)a0)[0x3fe] = (uint4)a1[9] + (uint4)a1[8] * 0x100;
  return;
}


// Function: CCanFordXc::CalcRadar @ 0x1c91d6
unsigned int CCanFordXc::CalcRadar(unsigned int a0,uint4 a1,unsigned int a2,unsigned int a3)
{
  if (a1 <= 7)
    return __aeabi_idiv(a1 * 10,7,a2,a3,a3);
  return 0;
}


// Function: CCanFordXc::CalcLtRadar @ 0x1c91ec
int4 CCanFordXc::CalcLtRadar(unsigned int a0,int4 a1) // ternary x2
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


// Function: CCanFordXc::DealRadar @ 0x1c9248
void CCanFordXc::DealRadar(void *a0,char *a1,int4 a2)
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
    ((unsigned int *)a0)[199] = _ZN10CCanFordXc11CalcLtRadarEh(a0,(uint1)v2);
    v2 = *a1;
    ((unsigned int *)a0)[200] = _ZN10CCanFordXc11CalcLtRadarEh(a0,(uint1)v2);
    v2 = a1[5];
    ((unsigned int *)a0)[0xce] = _ZN10CCanFordXc11CalcLtRadarEh(a0,(uint1)v2);
    v2 = a1[4];
    ((unsigned int *)a0)[0xcf] = _ZN10CCanFordXc11CalcLtRadarEh(a0,(uint1)v2);
  }
  else {
    v2 = *a1;
    v1 = 0x2f8;
    ((unsigned int *)a0)[0xc9] = _ZN10CCanFordXc11CalcLtRadarEh(a0,(uint1)v2);
    v2 = a1[1];
    ((unsigned int *)a0)[0xca] = _ZN10CCanFordXc11CalcLtRadarEh(a0,(uint1)v2);
    v2 = a1[4];
    ((unsigned int *)a0)[0xd0] = _ZN10CCanFordXc11CalcLtRadarEh(a0,(uint1)v2);
    v2 = a1[5];
    ((unsigned int *)a0)[0xd1] = _ZN10CCanFordXc11CalcLtRadarEh(a0,(uint1)v2);
  }
  v3 = (unsigned int *)((int4)a0 + v1);
  *v3 = 1;
  v3[1] = 1;
  v2 = a1[2];
  v3[2] = _ZN10CCanFordXc9CalcRadarEh(a0,(uint1)v2);
  v2 = a1[3];
  v3[3] = _ZN10CCanFordXc9CalcRadarEh(a0,(uint1)v2);
  v2 = a1[7];
  v3[4] = _ZN10CCanFordXc9CalcRadarEh(a0,(uint1)v2);
  v4 = _ZN10CCanFordXc9CalcRadarEh(a0,(uint1)a1[6]);
  v3[5] = (int4)v4;
  v3[6] = _Z12GetTickCountv((int4)v4,(int4)((uint8)v4 >> 0x20));
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanFordXc::DealChairInfo @ 0x1c9320
void CCanFordXc::DealChairInfo(void *a0,uint1 *a1)
{
  uint1 v1;
  uint1 *v2;
  uint4 v3; // r2
  int4 v4;
  int4 v5; // r3
  
  ((unsigned int *)a0)[0x3ff] = 1;
  ((unsigned int *)a0)[0x400] = 1;
  ((uint4 *)a0)[0x401] = (uint4)(*a1 >> 6);
  ((uint4 *)a0)[0x402] = (*a1 & 0x3f) >> 4;
  v2 = a1;
  v4 = 0;
  do {
    v2 = &v2[1];
    v5 = v4 + 4;
    *(uint4 *)((int4)a0 + v4 + 0x100c) = (uint4)*v2;
    v4 = v5;
  } while (v5 != 0x18);
  ((uint4 *)a0)[0x409] = (uint4)(a1[7] >> 6);
  ((uint4 *)a0)[0x40a] = (a1[7] & 0xf) >> 2;
  ((uint4 *)a0)[0x40b] = a1[7] & 3;
  ((uint4 *)a0)[0x40c] = (uint4)(a1[8] >> 6);
  ((uint4 *)a0)[0x40d] = (a1[8] & 0xf) >> 2;
  ((uint4 *)a0)[0x40e] = a1[8] & 3;
  v1 = a1[9];
  v3 = v1 & 7;
  ((uint4 *)a0)[0x40f] = v3;
  if ((v3 != dat_25c000) && (dat_25c000 = v3, v1 & 7)) {
    _ZN4CCan7GotoWinEi(a0,0xd9); // tail-call
    return;
  }
  return;
}


// Function: CCanFordXc::DealActivePark @ 0x1c93a8
void CCanFordXc::DealActivePark(int4 a0,uint1 *a1)
{
  uint4 v1; // r2
  
  *(unsigned int *)(a0 + 0x1044) = 1;
  *(unsigned int *)(a0 + 0x1040) = 1;
  *(uint4 *)(a0 + 0x1048) = (uint4)*a1;
  v1 = a1[1];
  *(uint4 *)(a0 + 0x104c) = v1;
  if (dat_25c004 != v1) {
    dat_25c004 = v1;
    _ZN4CCan7GotoWinEi(a0,0x43); // tail-call
    return;
  }
  return;
}


// Function: CCanFordXc::DealModeInfo @ 0x1c93d4
void CCanFordXc::DealModeInfo(void *a0,uint1 *a1)
{
  int4 v1; // r1
  uint4 v2; // r3
  
  ((unsigned int *)a0)[0x414] = 1;
  ((unsigned int *)a0)[0x415] = 1;
  v2 = *a1 & 7;
  ((uint4 *)a0)[0x416] = v2;
  if ((dat_25c008 != v2) && (dat_25c008 = v2, v2 - 1 <= 1))
    _ZN4CCan7GotoWinEi(a0,0xd1);
  v1 = ((int4 *)a0)[0x416];
  if (v1 != 1) { // branch-flip
    if (v1 != 2) { // branch-flip
      if (v1)
        return;
    }
    else {
      v1 = 3;
    }
  }
  else if (((int4 *)a0)[0x3d2] <= 2)
    v1 = 2;
  _Z7SetCanshh(0x28,v1); // tail-call
  return;
}


// Function: CCanFordXc::DealAmpInfo @ 0x1c9438
void CCanFordXc::DealAmpInfo(int4 a0,uint1 *a1)
{
  *(unsigned int *)(a0 + 0x105c) = 1;
  *(unsigned int *)(a0 + 0x1060) = 1;
  *(uint4 *)(a0 + 0x1064) = (uint4)(*a1 >> 7);
  *(uint4 *)(a0 + 0x1068) = *a1 & 0x7f;
  *(uint4 *)(a0 + 0x106c) = (uint4)a1[1];
  *(uint4 *)(a0 + 0x1070) = (uint4)a1[2];
  *(uint4 *)(a0 + 0x1074) = (uint4)a1[3];
  *(uint4 *)(a0 + 0x1078) = (uint4)a1[4];
  *(uint4 *)(a0 + 0x107c) = (uint4)a1[5];
  *(uint4 *)(a0 + 0x1080) = (a1[6] & 0xf) >> 2;
  *(uint4 *)(a0 + 0x1084) = a1[6] & 3;
  return;
}


// Function: CCanFordXc::Deal_Ver @ 0x1c9480
void CCanFordXc::Deal_Ver(void *a0,char *a1)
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


// Function: CCanFordXc::HandleCanCmd @ 0x1c94ae
unsigned int CCanFordXc::HandleCanCmd(unsigned int a0,void *a1,unsigned int a2,unsigned int a3)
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
                  _ZN10CCanFordXc8Deal_VerEPh(a0,v2,0x71);
              }
              else {
                _ZN10CCanFordXc11DealAmpInfoEPh(a0,v2);
              }
            }
            else if (v1 == 0x50)
              _ZN10CCanFordXc14DealActiveParkEPh(a0,v2);
          }
          else {
            _ZN10CCanFordXc12DealModeInfoEPh(a0,v2);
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
            _ZN10CCanFordXc9DealRadarEPhi(a0,v2,v3);
          }
          else {
            _ZN10CCanFordXc12DealRadioMenEPh(a0,v2);
          }
        }
        else {
          _ZN10CCanFordXc10DealCdInfoEPh(a0,v2);
        }
      }
      else {
        _ZN10CCanFordXc13DealChairInfoEPh(a0,v2);
      }
    }
    else if (v1 != 5) { // branch-flip
      if (6 <= v1) { // branch-flip
        if (v1 != 7) { // branch-flip
          if (7 <= v1) { // branch-flip
            if (v1 != 8) { // branch-flip
              if (v1 == 9)
                _ZN10CCanFordXc7DealEPSEPh();
            }
            else {
              _ZN10CCanFordXc12DealSetInfo2EPh(a0,v2);
            }
          }
          else {
            _ZN10CCanFordXc10DealDealACEPh(a0,v2);
          }
        }
        else {
          _ZN10CCanFordXc11DealSetInfoEPh(a0,v2);
        }
      }
      else if (v1 != 2) { // branch-flip
        if (3 <= v1) { // branch-flip
          if (v1 != 3) { // branch-flip
            if (v1 == 4)
              _ZN10CCanFordXc12DealBaseInfoEPh(a0,v2,4);
          }
          else {
            _ZN10CCanFordXc13DealSpeedInfoEPh(a0,v2);
          }
        }
        else if (v1 == 1)
          _ZN10CCanFordXc9DealSWKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
      }
      else {
        _ZN10CCanFordXc8DealPKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
      }
    }
    else {
      _ZN10CCanFordXc6DealACEPh(a0,v2);
    }
  }
  else {
    _ZN10CCanFordXc13DealRadioInfoEPh(a0,v2,a1,0x21,a3);
  }
  return 0;
}


// Function: CCanFordXc::SendTime @ 0x1c9590
void CCanFordXc::SendTime(int4 *a0,unsigned int a1) // return-dupe
{
  uint4 v1; // r0
  char v2 [8]; // stack - 0x28
  char v3 [20];
  
  v1 = _Z12GetTickCountv(a0,a1);
  if (v1 < a0[0x441] + 1000U)
    return;
  a0[0x441] = v1;
  _Z12GetLocalTimeP11_SYSTEMTIME(v3);
  v2[0] = 1;
  (**(code **)(*a0 + 0x2c))(a0,0x98,v2,4);
  return;
}


// Function: CCanFordXc::SendCompass @ 0x1c95e0
void CCanFordXc::SendCompass(int4 *a0,unsigned int a1) // return-dupe, ternary
{
  uint4 v1; // r0
  uint4 v2; // r2
  unsigned int v3; // r2
  
  v1 = _Z12GetTickCountv(a0,a1);
  if (v1 <= a0[0x442] + 0x5dcU)
    return;
  a0[0x442] = v1;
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


// Function: CCanFordXc::SendSourceInfo @ 0x1c9666
unsigned int CCanFordXc::SendSourceInfo(unsigned int a0)
{
  _ZN10CCanFordXc8SendTimeEv(a0);
  _ZN10CCanFordXc11SendCompassEv(a0);
  return 0;
}

