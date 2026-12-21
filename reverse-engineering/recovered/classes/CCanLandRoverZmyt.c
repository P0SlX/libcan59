// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanLandRoverZmyt::Query @ 0x1bb9a4
void CCanLandRoverZmyt::Query(int4 *a0,unsigned int a1)
{
  unsigned int v1; // stack - 0xc
  
  v1 = a1;
  (**(code **)(*a0 + 0x2c))(a0,0x90,&v1,1,a0);
  return;
}


// Function: CCanLandRoverZmyt::ReqContrl @ 0x1bb9fa
void CCanLandRoverZmyt::ReqContrl(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0x98,&v1,2,a0);
  return;
}


// Function: CCanLandRoverZmyt::KeySend @ 0x1bbb0c
void CCanLandRoverZmyt::KeySend(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0xa5,&v1,2,a0);
  return;
}


// Function: CCanLandRoverZmyt::TouchCmd @ 0x1bbb24
void CCanLandRoverZmyt::TouchCmd(int4 *a0,unsigned int a1,char a2,char a3)
{
  unsigned int v1; // stack - 0xc
  char v3; // stack - 0xa
  
  v3._1_1_ = (char)((uint4)a1 >> 0x18);
  v1 = CONCAT11(a2,(char)a1);
  v1 = CONCAT22(CONCAT11(v3._1_1_,a3),v1);
  (**(code **)(*a0 + 0x2c))(a0,0xa6,&v1,3,a0);
  return;
}


// Function: CCanLandRoverZmyt::CarSet @ 0x1bbb40
void CCanLandRoverZmyt::CarSet(int4 *a0,unsigned int a1,char a2,char a3)
{
  unsigned int v1; // stack - 0xc
  char v3; // stack - 0xa
  
  v3._1_1_ = (char)((uint4)a1 >> 0x18);
  v1 = CONCAT11(a2,(char)a1);
  v1 = CONCAT22(CONCAT11(v3._1_1_,a3),v1);
  (**(code **)(*a0 + 0x2c))(a0,0xb9,&v1,3,a0);
  return;
}


// Function: CCanLandRoverZmyt::TimeSet @ 0x1bba9c
void CCanLandRoverZmyt::TimeSet(int4 *a0,char a1,char a2,char a3,char a4)
{
  char v1 [3]; // stack - 0xc
  char v2; // stack - 0x9
  
  v1[1] = a2;
  v1[0] = a1;
  v1[2] = a3;
  v2 = a4;
  (**(code **)(*a0 + 0x2c))(a0,0x98,v1,4,a0);
  return;
}


// Function: CCanLandRoverZmyt::CCanLandRoverZmyt @ 0x1bac70
unsigned int * CCanLandRoverZmyt::CCanLandRoverZmyt(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x24f0b0;
  _ZN4CCan10SetCanTypeEj(a0,0x121);
  _ZN4CCan13SetSubTypeMaxEj(a0,4);
  a0[0x109] = 1;
  a0[0x10b] = 1;
  a0[7] = 1;
  *(char *)&a0[0x429] = 0;
  memset(&a0[0x3c6],0,0x18);
  memset(&a0[0x3cc],0,0x20);
  memset(&a0[0x3d4],0,0x10);
  memset(&a0[0x3d8],0,8);
  memset(&a0[0x3da],0,8);
  memset(&a0[0x3dc],0,0x74);
  memset(&a0[0x3f9],0,0x14);
  memset(&a0[0x3fe],0,0x14);
  memset(&a0[0x403],0,0x10);
  memset(&a0[0x407],0,0x10);
  memset(&a0[0x40b],0,0xc);
  memset(&a0[0x40e],0,0x6c);
  ((char *)a0)[0x10a5] = 0;
  a0[0x42a] = 0;
  *(char *)&a0[0x42b] = 0;
  ((char *)a0)[0x10ad] = 0;
  return a0;
}


// Function: CCanLandRoverZmyt::Stop @ 0x1bac3c
unsigned int CCanLandRoverZmyt::Stop(void)
{
  return 0;
}


// Function: CCanLandRoverZmyt::~CCanLandRoverZmyt @ 0x1bac40
unsigned int * CCanLandRoverZmyt::~CCanLandRoverZmyt(unsigned int *a0)
{
  *a0 = 0x24f0b0;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanLandRoverZmyt::~CCanLandRoverZmyt @ 0x1bac5c
unsigned int CCanLandRoverZmyt::~CCanLandRoverZmyt(unsigned int a0)
{
  _ZN17CCanLandRoverZmytD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanLandRoverZmyt::CalcKeyCnt @ 0x1bad68
void CCanLandRoverZmyt::CalcKeyCnt(int4 a0)
{
  uint1 v1; // r2
  
  if (((uint1)(*(char *)(a0 + 0x10ad) - 1U) <= 0xfd) && (v1 = *(char *)(a0 + 0x10ad) + 1, *(uint1 *)(a0 + 0x10ad) = v1, 6 <= v1)) {
    *(char *)(a0 + 0x10ad) = 0xff;
    _ZN4CCan15HandleKeyDirectEi(a0,0x1005e); // tail-call
    return;
  }
  return;
}


// Function: CCanLandRoverZmyt::DealKey @ 0x1bad98
void CCanLandRoverZmyt::DealKey(void *a0,unsigned int a1,int4 a2) // return-dupe x8
{
  unsigned int v1;
  bool v2; // r3
  
  v1 = a1;
  if ((_ZNK4CCan13GetCanSubTypeEv(a0) != 2) && (_ZNK4CCan13GetCanSubTypeEv(a0) != 3)) {
    v2 = 0;
    if (_ZNK4CCan13GetCanSubTypeEv(a0) != 4) goto label_1badc0;
  }
  v2 = 1;
label_1badc0:
  if (a2 != 1) {
    if (v2) {
      _ZN4CCan10DealVolKeyEiiii(a0,1,2,a1,a2 == 2,v1);
      return;
    }
    return;
  }
  switch(a1) {
    case 1:
      v1 = 0x10001;
      if (!v2)
        return;
      break;
    case 2:
      v1 = 0x10002;
      if (!v2)
        return;
      break;
    default:
      return;
    case 4:
      if ((!v2) && (_ZN4CCan9GetBtInfoEv(a0), ((uint1 *)a0)[0xbd0] < 2))
        return;
      v1 = 0x10003;
      break;
    case 5:
      _ZN4CCan9GetBtInfoEv(a0);
      if (((uint1 *)a0)[0xbd0] <= 1)
        return;
      v1 = 0x10004;
      break;
    case 6:
      if (0 <= (int4)(_Z7GetLgb5v() << 0x1f))
        return;
      v1 = 0x10054;
      break;
    case 8:
      v1 = 0x10043;
      break;
    case 9:
      v1 = 0x10044;
      break;
    case 10:
      v1 = 0x10005;
      if (!v2) {
        _ZN4CCan7GotoWinEi(a0,0xd1); // tail-call
        return;
      }
      break;
    case 0xb:
      v1 = 0x10047;
      if (!v2) {
        _Z14Can_TurnToModei(0x12,0x10047); // tail-call
        return;
      }
      break;
    case 0xc:
      v1 = 0x10029;
    
  }
  _ZN4CCan15HandleKeyDirectEi(a0,v1); // tail-call
  return;
}


// Function: CCanLandRoverZmyt::DealPanKey @ 0x1baeb0
void CCanLandRoverZmyt::DealPanKey(int4 a0,int4 a1,int4 a2) // return-dupe x3, ternary
{
  unsigned int v1; // r1
  bool v2; // r3
  char v3; // r3
  
  if (((_ZNK4CCan13GetCanSubTypeEv(a0) != 2) && (_ZNK4CCan13GetCanSubTypeEv(a0) != 3)) && (_ZNK4CCan13GetCanSubTypeEv(a0) != 4))
    return;
  if (a1 != 0x88) { // branch-flip
    v2 = 0;
    if (a1 == 0x89) {
      if (a2) {
        v1 = 0x10002;
        _ZN4CCan15HandleKeyDirectEi(a0,v1); // crossjump-dupe
      }
      v2 = 1; // crossjump-dupe
    }
  }
  else {
    v1 = 0x10001;
    if (a2)
      _ZN4CCan15HandleKeyDirectEi(a0,v1);
    v2 = 1;
  }
  if (a2 != 1)
    v2 = 1;
  if (v2) {
    if (a2)
      return;
    if ((uint1)(*(char *)(a0 + 0x10ad) - 1U) <= 0xfd) {
      v1 = (_ZN4CCan11CurrenPowerEv(a0) != 3) ? 0x10000 : 0x1005d; // branch-flip
      _ZN4CCan15HandleKeyDirectEi(a0,v1);
    }
    v3 = 0;
label_1baf42:
    *(char *)(a0 + 0x10ad) = v3;
    return;
  }
  switch(a1) {
    case 0x20:
      v1 = 0x10043;
      break;
    case 0x21:
      v1 = 0x10044;
      break;
    case 0x22:
      v1 = 0x10019;
      break;
    case 0x23:
      if (*(char *)(a0 + 0x10ad))
        return;
      v3 = 1;
      goto label_1baf42;
    default:
      return;
    
  }
  _ZN4CCan15HandleKeyDirectEi(a0,v1); // tail-call
  return;
}


// Function: CCanLandRoverZmyt::Temp2Str @ 0x1baf80
unsigned int CCanLandRoverZmyt::Temp2Str(void *a0,int4 a1,unsigned int a2,unsigned int a3)
{
  char *v1; // r0
  char *v2; // r1
  int4 v3; // r2
  
  if (a1) { // branch-flip
    if (a1 != 2) { // branch-flip
      if (a1 != 3) { // branch-flip
        v1 = &((char *)a0)[0x204];
        v3 = ((int4 *)a0)[0x78];
      }
      else {
        v1 = &((char *)a0)[0x2a8];
        v3 = ((int4 *)a0)[0xa9];
      }
    }
    else {
      v3 = ((int4 *)a0)[0x90];
      v1 = &((char *)a0)[0x244];
    }
  }
  else {
    v1 = &((char *)a0)[0x1fc];
    v3 = ((int4 *)a0)[0x77];
  }
  if (v3 != 0x1f) { // branch-flip
    if (v3 != 0x39) { // branch-flip
      if ((uint4)(v3 - 0x20U) <= 0x20) {
        sprintf(v1,"%.1f℃",SUB84((float8)(int8)v3 * 0.5,0),(int4)(((union { double from; unsigned long long to; }){ .from = (float8)(int8)v3 * 0.5 }).to >> 0x20),a3);
        return 0;
      }
      v2 = "--";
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


// Function: CCanLandRoverZmyt::DealAC @ 0x1bb00c
void CCanLandRoverZmyt::DealAC(void *a0,void *a1)
{
  int4 v1; // r0
  int4 v2; // r1
  int4 v3; // r2
  
  memset((void *)((int4)a0 + 0x184),0,0x158);
  ((unsigned int *)a0)[0x61] = 1;
  ((char *)a0)[0xf70] = 1;
  ((char *)a0)[0xf71] = 1;
  ((uint4 *)a0)[0x3dd] = (uint4)(((uint1 *)a1)[1] >> 7);
  ((uint4 *)a0)[0x3de] = (((uint1 *)a1)[1] & 0x7f) >> 6;
  ((uint4 *)a0)[0x3df] = (((uint1 *)a1)[1] & 0x3f) >> 5;
  ((uint4 *)a0)[0x3e0] = (((uint1 *)a1)[1] & 0x1f) >> 4;
  ((uint4 *)a0)[0x77] = (uint4)((uint1 *)a1)[2];
  ((uint4 *)a0)[0x78] = (uint4)((uint1 *)a1)[3];
  ((uint4 *)a0)[0x67] = (uint4)(((uint1 *)a1)[4] >> 7);
  v1 = -((int4)((uint4)((uint1 *)a1)[4] << 0x1b) >> 0x1f);
  ((int4 *)a0)[0x72] = v1;
  v2 = -((int4)((uint4)((uint1 *)a1)[4] << 0x1c) >> 0x1f);
  ((int4 *)a0)[0x73] = v2;
  ((uint4 *)a0)[0x97] = (((uint1 *)a1)[4] & 7) >> 2;
  v3 = -((int4)((uint4)((uint1 *)a1)[4] << 0x1e) >> 0x1f);
  ((int4 *)a0)[0x74] = v3;
  ((uint4 *)a0)[0x98] = ((uint1 *)a1)[4] & 1;
  if (!v1) {
    if ((!v2) && (!v3))
      ((unsigned int *)a0)[0x95] = 1;
    if ((!((int4 *)a0)[0x97]) && (!((int4 *)a0)[0x98]))
      ((unsigned int *)a0)[0xa5] = 1;
  }
  ((uint4 *)a0)[0x87] = (uint4)(((uint1 *)a1)[5] >> 7);
  ((uint4 *)a0)[0x75] = ((uint1 *)a1)[5] & 7;
  ((uint4 *)a0)[0x62] = (uint4)(((uint1 *)a1)[6] >> 7);
  ((uint4 *)a0)[0x68] = (((uint1 *)a1)[6] & 0x7f) >> 6;
  ((uint4 *)a0)[99] = (((uint1 *)a1)[6] & 0x3f) >> 5;
  ((uint4 *)a0)[0x6b] = (((uint1 *)a1)[6] & 0x1f) >> 4;
  ((uint4 *)a0)[0x69] = (((uint1 *)a1)[6] & 0xf) >> 3;
  ((uint4 *)a0)[0x6c] = (((uint1 *)a1)[6] & 7) >> 2;
  if ((((uint1 *)a1)[6] & 3) == 3)
    ((unsigned int *)a0)[100] = 1;
  ((uint4 *)a0)[0x3e5] = (uint4)(((uint1 *)a1)[7] >> 6);
  ((uint4 *)a0)[0x3e6] = (((uint1 *)a1)[7] & 0x3f) >> 4;
  ((uint4 *)a0)[0x3e1] = (((uint1 *)a1)[7] & 3) >> 1;
  ((uint4 *)a0)[0x3e2] = ((uint1 *)a1)[7] & 1;
  ((uint4 *)a0)[999] = (uint4)(((uint1 *)a1)[8] >> 6);
  ((uint4 *)a0)[1000] = (((uint1 *)a1)[8] & 0x3f) >> 4;
  ((uint4 *)a0)[0x3e3] = (((uint1 *)a1)[8] & 3) >> 1;
  ((uint4 *)a0)[0x3e4] = ((uint1 *)a1)[8] & 1;
  ((uint4 *)a0)[0x90] = (uint4)((uint1 *)a1)[9];
  ((uint4 *)a0)[0xa9] = (uint4)((uint1 *)a1)[10];
  _ZN17CCanLandRoverZmyt8Temp2StrEi(a0,0);
  _ZN17CCanLandRoverZmyt8Temp2StrEi(a0,1);
  _ZN17CCanLandRoverZmyt8Temp2StrEi(a0,2);
  _ZN17CCanLandRoverZmyt8Temp2StrEi(a0,3);
  ((uint4 *)a0)[0xac] = (((uint1 *)a1)[0xb] & 0x7f) >> 6;
  ((uint4 *)a0)[0xa3] = (((uint1 *)a1)[0xb] & 7) >> 2;
  ((uint4 *)a0)[0xa4] = ((uint1 *)a1)[0xb] & 1;
  ((uint4 *)a0)[0xad] = (uint4)(((uint1 *)a1)[0xc] >> 7);
  ((uint4 *)a0)[0xa1] = ((uint1 *)a1)[0xc] & 7;
  ((uint4 *)a0)[0x8f] = (uint4)(((uint1 *)a1)[0xd] >> 7);
  ((uint4 *)a0)[0x6a] = ((uint1 *)a1)[0xd] & 1;
  ((uint4 *)a0)[0x3e9] = (uint4)(((uint1 *)a1)[0xe] >> 6);
  ((uint4 *)a0)[0x3ea] = (((uint1 *)a1)[0xe] & 0x3f) >> 4;
  ((uint4 *)a0)[0x3eb] = (((uint1 *)a1)[0xe] & 0xf) >> 2;
  ((uint4 *)a0)[0x3ec] = ((uint1 *)a1)[0xe] & 3;
  if (((int4 *)a0)[0x3bf] <= 0xf)
    return;
  ((uint4 *)a0)[0x3ed] = (((uint1 *)a1)[0xf] & 0x3f) >> 4;
  ((uint4 *)a0)[0x3ee] = ((uint1 *)a1)[0xf] & 3;
  ((uint4 *)a0)[0x3ef] = (uint4)(((uint1 *)a1)[0x10] >> 7);
  ((uint4 *)a0)[0x3f0] = (((uint1 *)a1)[0x10] & 0x7f) >> 4;
  ((uint4 *)a0)[0x3f1] = ((uint1 *)a1)[0x10] & 7;
  ((uint4 *)a0)[0x3f2] = (uint4)(((uint1 *)a1)[0x11] >> 7);
  ((uint4 *)a0)[0x3f3] = (((uint1 *)a1)[0x11] & 0x7f) >> 4;
  ((uint4 *)a0)[0x3f4] = ((uint1 *)a1)[0x11] & 7;
  ((uint4 *)a0)[0x3f5] = (uint4)(((uint1 *)a1)[0x12] >> 7);
  ((uint4 *)a0)[0x3f6] = ((uint1 *)a1)[0x12] & 3;
  ((uint4 *)a0)[0x3f7] = (uint4)(((uint1 *)a1)[0x13] >> 7);
  ((uint4 *)a0)[0x3f8] = ((uint1 *)a1)[0x13] & 3;
  return;
}


// Function: CCanLandRoverZmyt::DealAcSet @ 0x1bb27c
void CCanLandRoverZmyt::DealAcSet(void *a0,uint1 *a1)
{
  ((char *)a0)[0xfe4] = 1;
  ((char *)a0)[0xfe5] = 1;
  ((uint4 *)a0)[0x3fa] = *a1 & 3;
  ((uint4 *)a0)[0x3fb] = a1[1] & 3;
  ((uint4 *)a0)[0x3fc] = (a1[2] & 3) >> 1;
  ((uint4 *)a0)[0x3fd] = a1[2] & 1;
  return;
}


// Function: CCanLandRoverZmyt::DealLightSet @ 0x1bb2b0
void CCanLandRoverZmyt::DealLightSet(void *a0,uint1 *a1)
{
  ((char *)a0)[0xff8] = 1;
  ((char *)a0)[0xff9] = 1;
  ((uint4 *)a0)[0x3ff] = (uint4)*a1;
  ((uint4 *)a0)[0x400] = (uint4)a1[1];
  ((uint4 *)a0)[0x401] = (uint4)a1[2];
  ((uint4 *)a0)[0x402] = (uint4)a1[3];
  return;
}


// Function: CCanLandRoverZmyt::DealDateInfo @ 0x1bb2d2
void CCanLandRoverZmyt::DealDateInfo(int4 a0,uint1 *a1)
{
  *(char *)(a0 + 0x100c) = 1;
  *(char *)(a0 + 0x100d) = 1;
  *(uint4 *)(a0 + 0x1010) = (uint4)*a1;
  *(uint4 *)(a0 + 0x1014) = (uint4)a1[1];
  *(uint4 *)(a0 + 0x1018) = (uint4)a1[2];
  return;
}


// Function: CCanLandRoverZmyt::DealTimeInfo @ 0x1bb2ea
void CCanLandRoverZmyt::DealTimeInfo(int4 a0,uint1 *a1)
{
  *(char *)(a0 + 0x101c) = 1;
  *(char *)(a0 + 0x101d) = 1;
  *(uint4 *)(a0 + 0x1020) = (uint4)*a1;
  *(uint4 *)(a0 + 0x1024) = (uint4)a1[1];
  *(uint4 *)(a0 + 0x1028) = (uint4)a1[2];
  return;
}


// Function: CCanLandRoverZmyt::DealRemoteChairInfo @ 0x1bb306
void CCanLandRoverZmyt::DealRemoteChairInfo(int4 a0,uint1 *a1)
{
  *(char *)(a0 + 0x102c) = 1;
  *(char *)(a0 + 0x102d) = 1;
  *(uint4 *)(a0 + 0x1030) = (uint4)*a1;
  *(uint4 *)(a0 + 0x1034) = (uint4)a1[1];
  return;
}


// Function: CCanLandRoverZmyt::DealDriveModeInfo @ 0x1bb31e
void CCanLandRoverZmyt::DealDriveModeInfo(int4 a0,uint1 *a1)
{
  *(char *)(a0 + 0x1038) = 1;
  *(char *)(a0 + 0x1039) = 1;
  *(uint4 *)(a0 + 0x103c) = *a1 & 7;
  *(uint4 *)(a0 + 0x1040) = (uint4)(a1[1] >> 7);
  *(uint4 *)(a0 + 0x1044) = (a1[1] & 0x3f) >> 4;
  *(uint4 *)(a0 + 0x1048) = (a1[1] & 0xf) >> 2;
  *(uint4 *)(a0 + 0x104c) = a1[1] & 3;
  *(uint4 *)(a0 + 0x1050) = (a1[2] & 0x3f) >> 4;
  *(uint4 *)(a0 + 0x1054) = (a1[2] & 0xf) >> 3;
  *(uint4 *)(a0 + 0x1058) = (uint4)(a1[3] >> 7);
  *(uint4 *)(a0 + 0x105c) = (a1[3] & 0x3f) >> 5;
  *(uint4 *)(a0 + 0x1060) = (a1[3] & 0xf) >> 3;
  *(uint4 *)(a0 + 0x1064) = (a1[3] & 3) >> 1;
  *(uint4 *)(a0 + 0x1068) = (uint4)(a1[4] >> 7);
  *(uint4 *)(a0 + 0x106c) = (a1[4] & 0x7f) >> 6;
  *(uint4 *)(a0 + 0x1070) = (a1[4] & 0xf) >> 3;
  *(uint4 *)(a0 + 0x1074) = a1[4] & 7;
  *(uint4 *)(a0 + 0x1078) = (uint4)a1[5];
  *(uint4 *)(a0 + 0x107c) = (uint4)a1[6];
  *(uint4 *)(a0 + 0x1080) = (uint4)a1[7];
  *(uint4 *)(a0 + 0x1084) = (uint4)a1[8];
  *(uint4 *)(a0 + 0x1088) = (uint4)(a1[9] >> 6);
  *(uint4 *)(a0 + 0x108c) = (a1[9] & 0x3f) >> 4;
  *(uint4 *)(a0 + 0x1090) = (a1[9] & 0xf) >> 2;
  *(uint4 *)(a0 + 0x1094) = a1[9] & 3;
  *(uint4 *)(a0 + 0x1098) = (a1[10] & 0x7f) >> 4;
  *(uint4 *)(a0 + 0x109c) = a1[10] & 0xf;
  *(uint4 *)(a0 + 0x10a0) = a1[0xb] & 0xf;
  return;
}


// Function: CCanLandRoverZmyt::DealBaseInfo @ 0x1bb3f8
void CCanLandRoverZmyt::DealBaseInfo(void *a0,uint1 *a1)
{
  uint1 v1;
  uint1 v2; // r3
  
  ((unsigned int *)a0)[5] = 1;
  ((unsigned int *)a0)[6] = 1;
  ((uint4 *)a0)[0x21] = (*a1 & 0x3f) >> 5;
  ((uint4 *)a0)[0x1f] = (*a1 & 0x1f) >> 4;
  memset((void *)((int4)a0 + 0x438),0,8);
  ((char *)a0)[0x439] = 1;
  ((char *)a0)[0x438] = 1;
  ((uint1 *)a0)[0x43a] = a1[1] >> 7;
  ((uint1 *)a0)[0x43b] = (uint1)(((uint4)a1[1] << 0x19) >> 0x1f);
  ((uint1 *)a0)[0x43c] = (uint1)(((uint4)a1[1] << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0x43d] = (uint1)(((uint4)a1[1] << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0x43e] = (uint1)(((uint4)a1[1] << 0x1c) >> 0x1f);
  ((uint1 *)a0)[0x43f] = (uint1)(((uint4)a1[1] << 0x1d) >> 0x1f);
  v1 = a1[1];
  v2 = v1 & 0xfc;
  if ((((uint1 *)a0)[0x10a4] != v2) && (((uint1 *)a0)[0x10a4] = v2, v1 & 0xfc))
    _ZN4CCan7GotoWinEi(a0,0x80);
  ((uint4 *)a0)[0x1b] = (uint4)(a1[2] >> 7);
  return;
}


// Function: CCanLandRoverZmyt::DealEPS @ 0x1bb48e
void CCanLandRoverZmyt::DealEPS(void *a0,uint1 *a1,unsigned int a2,unsigned int a3) // return-dupe
{
  uint1 v1;
  uint1 v2;
  int2 v3; // r0
  unsigned short v4; // r3
  
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(a0,a1);
  v1 = *a1;
  ((uint2 *)a0)[0x221] = v1 & 0x7f;
  v2 = *a1;
  if ((char)v2 <= -1)
    ((int2 *)a0)[0x221] = -(v1 & 0x7f);
  if (0x42 <= ((int2 *)a0)[0x221]) // branch-flip
    v4 = 0x41;
  else {
    if (-0x41 <= ((int2 *)a0)[0x221]) goto label_1bb4d2;
    v4 = 0xffbf;
  }
  ((unsigned short *)a0)[0x221] = v4;
label_1bb4d2:
  v3 = __aeabi_idiv(((int2 *)a0)[0x221] * 0x438,0x41,(int4)(char)v2,0x438,a3);
  ((int2 *)a0)[0x221] = v3;
  if (v3 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v3;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanLandRoverZmyt::CalcRadar @ 0x1bb4fe
uint4 CCanLandRoverZmyt::CalcRadar(unsigned int a0,uint4 a1,unsigned int a2,unsigned int a3)
{
  if (a1 <= 0xfc)
    return __aeabi_idiv(a1,0x1c,a2,a3,a3) + 1 & 0xff;
  return 0;
}


// Function: CCanLandRoverZmyt::DealRadar @ 0x1bb516
void CCanLandRoverZmyt::DealRadar(void *a0,uint1 *a1)
{
  uint1 v1;
  
  ((char *)a0)[0xf68] = 1;
  ((char *)a0)[0xf69] = 1;
  ((uint4 *)a0)[0x3db] = (uint4)(*a1 >> 7);
  memset((void *)((int4)a0 + 0x2dc),0,0x1c);
  ((unsigned int *)a0)[0xb8] = 1;
  ((unsigned int *)a0)[0xb7] = 1;
  ((unsigned int *)a0)[0xbd] = _Z12GetTickCountv();
  v1 = a1[1];
  ((unsigned int *)a0)[0xb9] = _ZN17CCanLandRoverZmyt9CalcRadarEh(a0,v1);
  v1 = a1[2];
  ((unsigned int *)a0)[0xba] = _ZN17CCanLandRoverZmyt9CalcRadarEh(a0,v1);
  v1 = a1[3];
  ((unsigned int *)a0)[0xbb] = _ZN17CCanLandRoverZmyt9CalcRadarEh(a0,v1);
  v1 = a1[4];
  ((unsigned int *)a0)[0xbc] = _ZN17CCanLandRoverZmyt9CalcRadarEh(a0,v1);
  memset((void *)((int4)a0 + 0x2f8),0,0x1c);
  ((unsigned int *)a0)[0xbf] = 1;
  ((unsigned int *)a0)[0xbe] = 1;
  ((unsigned int *)a0)[0xc4] = _Z12GetTickCountv();
  v1 = a1[5];
  ((unsigned int *)a0)[0xc0] = _ZN17CCanLandRoverZmyt9CalcRadarEh(a0,v1);
  v1 = a1[6];
  ((unsigned int *)a0)[0xc1] = _ZN17CCanLandRoverZmyt9CalcRadarEh(a0,v1);
  v1 = a1[7];
  ((unsigned int *)a0)[0xc2] = _ZN17CCanLandRoverZmyt9CalcRadarEh(a0,v1);
  v1 = a1[8];
  ((unsigned int *)a0)[0xc3] = _ZN17CCanLandRoverZmyt9CalcRadarEh(a0,v1);
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanLandRoverZmyt::DealWorkMode @ 0x1bb5d4
void CCanLandRoverZmyt::DealWorkMode(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x3d4] = 1;
  ((unsigned int *)a0)[0x3d5] = 1;
  ((uint4 *)a0)[0x3d6] = (uint4)*a1;
  ((uint4 *)a0)[0x3d7] = (uint4)a1[1];
  return;
}


// Function: CCanLandRoverZmyt::DealVedioEven @ 0x1bb5ec
void CCanLandRoverZmyt::DealVedioEven(unsigned int a0,char *a1,unsigned int a2,unsigned int a3) // return-dupe
{
  unsigned int v1; // r1
  unsigned int v2; // r2
  unsigned int v3; // r2
  unsigned int v4; // r2
  unsigned int v5;
  unsigned long long v6;
  
  v6 = _ZNK4CCan13GetCanSubTypeEv(a0);
  v1 = (unsigned int)((uint8)v6 >> 0x20);
  v5 = v2;
  if ((int4)v6 != 2) {
    v6 = _ZNK4CCan13GetCanSubTypeEv(a0);
    v1 = (unsigned int)((uint8)v6 >> 0x20);
    v5 = v3;
    if ((int4)v6 != 3) {
      v6 = _ZNK4CCan13GetCanSubTypeEv(a0);
      v1 = (unsigned int)((uint8)v6 >> 0x20);
      v5 = v4;
      if ((int4)v6 != 4) {
        if (*a1 != '0')
          return;
        v1 = 0xd1;
        _ZN4CCan7GotoWinEi(a0,v1,v5,a3); // return-dupe, tail-call
        return;
      }
    }
  }
  if (*a1 == '0') {
    _ZN4CCan8HandleACEv(a0,v1,v5,a3); // tail-call
    return;
  }
  v1 = 0xd9;
  if (*a1 != '1')
    return;
  _ZN4CCan7GotoWinEi(a0,v1,v5,a3);
  return;
}


// Function: CCanLandRoverZmyt::DealStatus @ 0x1bb63c
void CCanLandRoverZmyt::DealStatus(void *a0,uint1 *a1)
{
  uint1 v1;
  int4 v2; // r2
  
  ((unsigned int *)a0)[0x3c6] = 1;
  ((unsigned int *)a0)[0x3c7] = 1;
  ((uint4 *)a0)[0x3c8] = (uint4)(*a1 >> 7);
  ((uint4 *)a0)[0x3c9] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[0x3ca] = (uint4)(a1[1] >> 7);
  v1 = a1[1];
  ((unsigned int *)a0)[0x114] = 1;
  ((unsigned int *)a0)[0x115] = 1;
  ((uint4 *)a0)[0x3cb] = (v1 & 0x7f) >> 6;
  if (a1[3] != 0xff) { // branch-flip
    ((unsigned int *)a0)[0x117] = 0;
    v1 = a1[3];
    ((uint4 *)a0)[0x116] = v1 & 0x7f;
    if ((char)a1[3] <= '\xff')
      ((int4 *)a0)[0x116] = -(v1 & 0x7f);
    v2 = ((int4 *)a0)[0x116] * 5;
  }
  else {
    v2 = -1000;
  }
  ((int4 *)a0)[0x116] = v2;
  __android_log_print(3,"[lgb]CanNative","m_OutTemp.Val = %d",((unsigned int *)a0)[0x116]);
  return;
}


// Function: CCanLandRoverZmyt::DealConfigData @ 0x1bb6c8
void CCanLandRoverZmyt::DealConfigData(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x3cc] = 1;
  ((unsigned int *)a0)[0x3cd] = 1;
  ((uint4 *)a0)[0x3ce] = (uint4)(*a1 >> 6);
  ((uint4 *)a0)[0x3cf] = (a1[1] & 7) >> 2;
  ((uint4 *)a0)[0x3d0] = (a1[1] & 3) >> 1;
  ((uint4 *)a0)[0x3d1] = a1[1] & 1;
  ((uint4 *)a0)[0x3d2] = (a1[2] & 0xf) >> 3;
  ((uint4 *)a0)[0x3d3] = (uint4)a1[3];
  return;
}


// Function: CCanLandRoverZmyt::DealMeterMsg @ 0x1bb70a
void CCanLandRoverZmyt::DealMeterMsg(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[5] = 1;
  ((unsigned int *)a0)[6] = 1;
  ((int4 *)a0)[0x16] = (uint4)a1[2] + ((uint4)a1[1] + (uint4)*a1 * 0x100) * 0x100;
  ((int4 *)a0)[0x15] = (uint4)a1[4] + (uint4)a1[3] * 0x100;
  return;
}


// Function: CCanLandRoverZmyt::DealMeterMsg2 @ 0x1bb72c
void CCanLandRoverZmyt::DealMeterMsg2(void *a0,void *a1)
{
  uint1 v1;
  int4 v2; // r5
  
  ((unsigned int *)a0)[5] = 1;
  ((unsigned int *)a0)[6] = 1;
  ((uint4 *)a0)[0x20] = (uint4)(((uint1 *)a1)[1] >> 4);
  v2 = -((int4)((uint4)((uint1 *)a1)[3] << 0x1e) >> 0x1f);
  ((int4 *)a0)[0x1a] = v2;
  v1 = ((uint1 *)a1)[3];
  ((uint4 *)a0)[0x19] = v1 & 1;
  if ((v2) && (v1 & 1)) {
    ((unsigned int *)a0)[0x22] = 1;
    ((unsigned int *)a0)[0x19] = 0;
    ((unsigned int *)a0)[0x1a] = 0;
  }
  else {
    ((unsigned int *)a0)[0x22] = 0;
  }
  ((uint4 *)a0)[0x1e] = ((uint1 *)a1)[4] & 1;
  return;
}


// Function: CCanLandRoverZmyt::DealDynmaicMsg @ 0x1bb768
void CCanLandRoverZmyt::DealDynmaicMsg(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[5] = 1;
  ((unsigned int *)a0)[6] = 1;
  ((int4 *)a0)[0xb] = (uint4)a1[1] + (uint4)*a1 * 0x100;
  ((int4 *)a0)[10] = (uint4)a1[3] + (uint4)a1[2] * 0x100;
  return;
}


// Function: CCanLandRoverZmyt::DealVer @ 0x1bb784
void CCanLandRoverZmyt::DealVer(void *a0,int4 a1)
{
  int4 v1; // r2
  int4 v2; // r3
  
  memset((void *)((int4)a0 + 0x34c),0,0x50);
  if (0x32 <= ((int4 *)a0)[0x3bf])
    ((unsigned int *)a0)[0x3bf] = 0x31;
  v1 = ((int4 *)a0)[0x3bf];
  ((unsigned int *)a0)[0x2c8] = 0;
  while (v2 = ((int4 *)a0)[0x2c8], v2 < v1) {
    ((char *)a0)[v2 + 0x354] = *(char *)(a1 + v2);
    ((int4 *)a0)[0x2c8] = v2 + 1;
  }
  ((unsigned int *)a0)[0xd3] = 1;
  ((unsigned int *)a0)[0xd4] = 1;
  return;
}


// Function: CCanLandRoverZmyt::DealUpdateZmyt @ 0x1bb7d2
void CCanLandRoverZmyt::DealUpdateZmyt(void *a0,uint1 *a1)
{
  int4 v1; // r3
  
  ((char *)a0)[0xf60] = 1;
  ((char *)a0)[0xf61] = 1;
  v1 = (uint4)*a1 + (uint4)a1[1] * 0x100;
  ((int4 *)a0)[0x3d9] = v1;
  ((bool *)a0)[0x10a5] = v1 != 0xfffd && v1 != 0xffff;
  return;
}


// Function: CCanLandRoverZmyt::IoTestReport @ 0x1bb810
void CCanLandRoverZmyt::IoTestReport(int4 *a0,char *a1)
{
  int4 *v1;
  int4 v10; // stack - 0x14
  char v2; // stack - 0x1c
  char v3; // stack - 0x1b
  char v4; // stack - 0x1a
  char v5; // stack - 0x19
  char v6; // stack - 0x18
  char v7; // stack - 0x17
  char v8; // stack - 0x16
  char v9; // stack - 0x15
  
  v1 = dat_252818;
  v10 = *dat_252818;
  v2 = *a1;
  v3 = 0;
  v4 = 0;
  v5 = 0;
  v6 = 0;
  v7 = 0;
  v8 = 0;
  v9 = 0;
  (**(code **)(*a0 + 0x2c))(a0,0xe0,&v2,8);
  if (v10 != *v1)
    __stack_chk_fail(); // no-return
  return;
}


// Function: CCanLandRoverZmyt::HandleCanCmd @ 0x1bb864
unsigned int CCanLandRoverZmyt::HandleCanCmd(void *a0,void *a1,unsigned int a2,unsigned int a3)
{
  uint1 v1;
  
  ((uint4 *)a0)[0x3bf] = (uint4)((uint1 *)a1)[2];
  v1 = ((uint1 *)a1)[1];
  if (v1 != 0x1d) { // branch-flip
    if (0x1e <= v1) { // branch-flip
      if (v1 != 0x2c) { // branch-flip
        if (0x2d <= v1) { // branch-flip
          if (v1 != 0x41) { // branch-flip
            if (0x42 <= v1) { // branch-flip
              if (v1 != 0x77) { // branch-flip
                if (v1 == 0x7e)
                  _ZN17CCanLandRoverZmyt12IoTestReportEPh(a0,(int4)a1 + 3);
              }
              else {
                _ZN17CCanLandRoverZmyt14DealUpdateZmytEPh(a0,(int4)a1 + 3);
              }
            }
            else if (v1 != 0x30) { // branch-flip
              if (v1 == 0x40)
                _ZN17CCanLandRoverZmyt12DealMeterMsgEPh(a0,(int4)a1 + 3);
            }
            else {
              _ZN17CCanLandRoverZmyt7DealVerEPh(a0,(int4)a1 + 3);
            }
          }
          else {
            _ZN17CCanLandRoverZmyt13DealMeterMsg2EPh(a0,(int4)a1 + 3);
          }
        }
        else if (v1 != 0x28) { // branch-flip
          if (0x29 <= v1) { // branch-flip
            if (v1 != 0x29) { // branch-flip
              if (v1 == 0x2a)
                _ZN17CCanLandRoverZmyt12DealWorkModeEPh(a0,(int4)a1 + 3);
            }
            else {
              _ZN17CCanLandRoverZmyt10DealPanKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
            }
          }
          else if (v1 != 0x21) { // branch-flip
            if (v1 == 0x24)
              _ZN17CCanLandRoverZmyt7DealEPSEPh(a0,(int4)a1 + 3);
          }
          else {
            _ZN17CCanLandRoverZmyt7DealKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
          }
        }
        else {
          _ZN17CCanLandRoverZmyt9DealRadarEPh(a0,(int4)a1 + 3);
        }
      }
      else {
        _ZN17CCanLandRoverZmyt13DealVedioEvenEPh(a0,(int4)a1 + 3);
      }
    }
    else if (v1 != 6) { // branch-flip
      if (7 <= v1) { // branch-flip
        if (v1 != 0x12) { // branch-flip
          if (0x13 <= v1) { // branch-flip
            if (v1 != 0x18) { // branch-flip
              if (v1 == 0x1c)
                _ZN17CCanLandRoverZmyt12DealDateInfoEPh(a0,(int4)a1 + 3);
            }
            else {
              _ZN17CCanLandRoverZmyt14DealConfigDataEPh(a0,(int4)a1 + 3);
            }
          }
          else if (v1 != 0x10) { // branch-flip
            if (v1 == 0x11)
              _ZN17CCanLandRoverZmyt14DealDynmaicMsgEPh(a0,(int4)a1 + 3);
          }
          else {
            _ZN17CCanLandRoverZmyt12DealBaseInfoEPh(a0,(int4)a1 + 3);
          }
        }
        else {
          _ZN17CCanLandRoverZmyt10DealStatusEPh(a0,(int4)a1 + 3);
        }
      }
      else if (v1 != 3) { // branch-flip
        if (4 <= v1) { // branch-flip
          if (v1 != 4) { // branch-flip
            if (v1 == 5)
              _ZN17CCanLandRoverZmyt19DealRemoteChairInfoEPh(a0,(int4)a1 + 3);
          }
          else {
            _ZN17CCanLandRoverZmyt12DealLightSetEPh(a0,(int4)a1 + 3);
          }
        }
        else if (v1 == 2)
          _ZN17CCanLandRoverZmyt6DealACEPh(a0,(int4)a1 + 3);
      }
      else {
        _ZN17CCanLandRoverZmyt9DealAcSetEPh(a0,(int4)a1 + 3);
      }
    }
    else {
      _ZN17CCanLandRoverZmyt17DealDriveModeInfoEPh(a0,(int4)a1 + 3);
    }
  }
  else {
    _ZN17CCanLandRoverZmyt12DealTimeInfoEPh(a0,(int4)a1 + 3,0x1d,a1,a3);
  }
  return 0;
}


// Function: CCanLandRoverZmyt::QueryEps @ 0x1bb9b8
void CCanLandRoverZmyt::QueryEps(void *a0)
{
  uint4 v1; // r0
  unsigned long long v2;
  
  if ((((!((char *)a0)[0x10a5]) && (v2 = _Z16Can_IsAvmCamModev(), (int4)v2)) && (v1 = _Z12GetTickCountv((int4)v2,(int4)((uint8)v2 >> 0x20)), ((int4 *)a0)[0x112] + 400U < v1)) && (((int4 *)a0)[0x113] + 300U < v1)) {
    ((uint4 *)a0)[0x113] = v1;
    _ZN17CCanLandRoverZmyt5QueryEh(a0,0x24); // tail-call
    return;
  }
  return;
}


// Function: CCanLandRoverZmyt::Start @ 0x1bba12
unsigned int CCanLandRoverZmyt::Start(int4 *a0,unsigned int a1,unsigned int a2) // return-dupe
{
  unsigned int v1; // r1
  unsigned int v2; // r2
  
  _ZN4CCan10DisconnectEv(a0,a1,a2);
  _Z5Sleepi(0x32);
  (**(code **)(*a0 + 0x18))(a0);
  if ((_ZNK4CCan13GetCanSubTypeEv(a0) != 1) && (_ZNK4CCan13GetCanSubTypeEv(a0) != 3))
    v2 = 1;
  else {
    v2 = 3;
  }
  _ZN17CCanLandRoverZmyt9ReqContrlEhh(a0,0x40,v2);
  _Z5Sleepi(10);
  _ZN17CCanLandRoverZmyt5QueryEh(a0,0x12);
  _Z5Sleepi(10);
  _ZN17CCanLandRoverZmyt5QueryEh(a0,0x18);
  _Z5Sleepi(10);
  _ZN17CCanLandRoverZmyt5QueryEh(a0,0x28);
  _Z5Sleepi(10);
  _ZN17CCanLandRoverZmyt5QueryEh(a0,4);
  if (_Z13Can_GetUIModev(v1) == 0xc)
    return 0;
  _ZN17CCanLandRoverZmyt9ReqContrlEhh(a0,0x11,1);
  return 0;
}


// Function: CCanLandRoverZmyt::SyncStart @ 0x1bbac0
void CCanLandRoverZmyt::SyncStart(int4 *a0,unsigned int a1,unsigned int a2)
{
  uint4 v1; // r0
  unsigned int v2; // stack - 0x14
  int4 *v3;
  unsigned int v4; // stack - 0x10
  
  if ((!((char *)a0)[0x10a5]) && (v3 = a0, v2 = a1, v4 = a2, v1 = _Z12GetTickCountv(a0,a1), a0[0x42a] + 60000U < v1)) {
    a0[0x42a] = v1;
    v2 = CONCAT31(v2._1_3_,1);
    (**(code **)(*a0 + 0x2c))(a0,0x81,&v2,1,v3);
  }
  return;
}


// Function: CCanLandRoverZmyt::SendSourceInfo @ 0x1bbaf4
unsigned int CCanLandRoverZmyt::SendSourceInfo(unsigned int a0)
{
  _ZN17CCanLandRoverZmyt9SyncStartEv();
  _ZN17CCanLandRoverZmyt8QueryEpsEv(a0);
  _ZN17CCanLandRoverZmyt10CalcKeyCntEv(a0);
  return 0;
}

