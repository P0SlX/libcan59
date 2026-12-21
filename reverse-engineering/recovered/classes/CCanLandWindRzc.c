// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanLandWindRzc::AcKey @ 0x174404
void CCanLandWindRzc::AcKey(int4 *a0,unsigned int a1,char a2,char a3,char a4,char a5)
{
  char v1 [3]; // stack - 0x10
  char v2; // stack - 0xd
  undefined3 v3; // stack - 0xb
  unsigned int v4; // stack - 0xc
  
  v1[1] = a2;
  v1[0] = (char)a1;
  v1[2] = a3;
  v2 = a4;
  v3 = (undefined3)((uint4)a1 >> 8);
  v4 = CONCAT31(v3,a5);
  (**(code **)(*a0 + 0x2c))(a0,0x82,v1,5);
  return;
}


// Function: CCanLandWindRzc::Query @ 0x174430
void CCanLandWindRzc::Query(int4 *a0,unsigned int a1)
{
  unsigned int v1; // stack - 0xc
  
  v1 = a1;
  (**(code **)(*a0 + 0x2c))(a0,0x90,&v1,1,a0);
  return;
}


// Function: CCanLandWindRzc::CarSet @ 0x174444
void CCanLandWindRzc::CarSet(int4 *a0,unsigned int a1,char a2,char a3)
{
  unsigned int v1; // stack - 0xc
  char v3; // stack - 0xa
  
  v3._1_1_ = (char)((uint4)a1 >> 0x18);
  v1 = CONCAT11(a2,(char)a1);
  v1 = CONCAT22(CONCAT11(v3._1_1_,a3),v1);
  (**(code **)(*a0 + 0x2c))(a0,0x83,&v1,3,a0);
  return;
}


// Function: CCanLandWindRzc::AvmSet @ 0x17449a
void CCanLandWindRzc::AvmSet(int4 *a0,unsigned int a1)
{
  unsigned int v1; // stack - 0xc
  
  v1 = a1;
  (**(code **)(*a0 + 0x2c))(a0,0x84,&v1,1,a0);
  return;
}


// Function: CCanLandWindRzc::CCanLandWindRzc @ 0x174044
unsigned int * CCanLandWindRzc::CCanLandWindRzc(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x24be10;
  _ZN4CCan10SetCanTypeEj(a0,0x93);
  *(char *)&a0[0x3e3] = 0;
  memset((void *)((int4)a0 + 0xf8d),0,8);
  memset(&a0[0x3c6],0,0x28);
  memset(&a0[0x3d0],0,0x18);
  memset(&a0[0x3d6],0,0x24);
  memset(&a0[0x3df],0,0x10);
  a0[0x3e6] = 0;
  return a0;
}


// Function: CCanLandWindRzc::Stop @ 0x173fe6
unsigned int CCanLandWindRzc::Stop(void)
{
  _ZN4CCan10DisconnectEv();
  return 0;
}


// Function: CCanLandWindRzc::Start @ 0x173ff0
unsigned int CCanLandWindRzc::Start(int4 *a0)
{
  (**(code **)(*a0 + 0x18))();
  _Z17Can_SendCan360Msghhhhhhhh(0x22,1,0x10,0x10,0x10,0x10,0x10,0x10);
  return 0;
}


// Function: CCanLandWindRzc::~CCanLandWindRzc @ 0x174014
unsigned int * CCanLandWindRzc::~CCanLandWindRzc(unsigned int *a0)
{
  *a0 = 0x24be10;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanLandWindRzc::~CCanLandWindRzc @ 0x174030
unsigned int CCanLandWindRzc::~CCanLandWindRzc(unsigned int a0)
{
  _ZN15CCanLandWindRzcD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanLandWindRzc::_DealKey @ 0x1740b4
int8 CCanLandWindRzc::_DealKey(uint4 a0,int4 a1,int4 a2)
{
  uint4 v1;
  
  if (a2 != 1) { // branch-flip
    v1 = a2 == 2;
    _ZN4CCan10DealVolKeyEiiii(a0,1,2,a1,v1,a1,a2);
    a0 = v1;
  }
  else {
    v1 = a1 - 1U & 0xff;
    if ((v1 <= 7) && (*(int4 *)(v1 * 4 + 0x242dec)))
      _ZN4CCan15HandleKeyDirectEi();
  }
  return (uint8)a0 << 0x20;
}


// Function: CCanLandWindRzc::Temp2Str @ 0x1740f0
void CCanLandWindRzc::Temp2Str(void *a0,int4 a1)
{
  int4 v1; // r0
  unsigned int v2; // r1
  int4 v3; // r2
  float8 v4; // d7
  
  if (a1) { // branch-flip
    v1 = (int4)a0 + 0x1fc;
    v3 = ((int4 *)a0)[0x77];
  }
  else {
    v3 = ((int4 *)a0)[0x78];
    v1 = (int4)a0 + 0x204;
  }
  if (v3 != 1) { // branch-flip
    if (v3 != 0x1f) { // branch-flip
      if ((uint4)(v3 - 1U) < 0x1f) {
        v4 = (float8)(float4)((float8)(int8)v3 * 0.5 + 17.0);
        sprintf(v1,0x22c0bc,SUB84(v4,0),(int4)(((union { double from; unsigned long long to; }){ .from = v4 }).to >> 0x20));
        return;
      }
      v2 = 0x22c0ab;
    }
    else {
      v2 = 0x22c0a8;
    }
  }
  else {
    v2 = 0x22c0a5;
  }
  strcpy(v1,v2);
  return;
}


// Function: CCanLandWindRzc::_DealAC @ 0x174164
unsigned int CCanLandWindRzc::_DealAC(void *a0,uint1 *a1) // return-dupe
{
  uint1 v1;
  
  if (!memcmp(a1,(void *)((int4)a0 + 0xf8d),4))
    return 0;
  memcpy((void *)((int4)a0 + 0xf8d),a1,4);
  memset((void *)((int4)a0 + 0x184),0,0x158);
  ((unsigned int *)a0)[0x61] = 1;
  ((uint4 *)a0)[0x62] = (uint4)(*a1 >> 7);
  ((uint4 *)a0)[99] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[100] = (*a1 & 0x3f) >> 5;
  ((uint4 *)a0)[0x66] = (*a1 & 0xf) >> 3;
  ((uint4 *)a0)[0x6c] = *a1 & 1;
  v1 = a1[1];
  if (v1 != 1) { // branch-flip
    if (v1 != 2) { // branch-flip
      if (v1 != 3) {
        if (v1 != 4) {
          if (v1 == 5)
            ((unsigned int *)a0)[0x6f] = 1;
          goto label_1741fa;
        }
        ((unsigned int *)a0)[0x6f] = 1;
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
label_1741fa:
  v1 = a1[2];
  ((uint4 *)a0)[0x75] = (uint4)v1;
  if (8 <= v1)
    ((unsigned int *)a0)[0x75] = 7;
  ((uint4 *)a0)[0x77] = (uint4)a1[3];
  ((uint4 *)a0)[0x78] = (uint4)a1[3];
  _ZN15CCanLandWindRzc8Temp2StrEi(a0,1);
  _ZN15CCanLandWindRzc8Temp2StrEi(a0,0);
  if (!((int4 *)a0)[0x75])
    return 0;
  _ZN4CCan8HandleACEv(a0);
  return 0;
}


// Function: CCanLandWindRzc::DealBaseInfo @ 0x174236
void CCanLandWindRzc::DealBaseInfo(void *a0,uint1 *a1)
{
  ((char *)a0)[0x438] = 1;
  ((char *)a0)[0x439] = 1;
  ((uint1 *)a0)[0x43b] = (uint1)(((uint4)*a1 << 0x19) >> 0x1f);
  ((uint1 *)a0)[0x43a] = *a1 >> 7;
  ((uint1 *)a0)[0x43d] = (uint1)(((uint4)*a1 << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0x43c] = (uint1)(((uint4)*a1 << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0x43e] = (uint1)(((uint4)*a1 << 0x1c) >> 0x1f);
  if (((uint1 *)a0)[0xf8c] != (*a1 & 0xf8)) {
    ((uint1 *)a0)[0xf8c] = *a1 & 0xf8;
    _ZN4CCan7GotoWinEi(a0,0x80); // tail-call
    return;
  }
  return;
}


// Function: CCanLandWindRzc::DealTpmsData @ 0x17428c
void CCanLandWindRzc::DealTpmsData(void *a0,uint1 *a1)
{
  int4 v1;
  int4 v2; // r3
  
  ((unsigned int *)a0)[0x3c6] = 1;
  ((unsigned int *)a0)[0x3c7] = 1;
  v1 = 0;
  do {
    ((uint4 *)a0)[0x3cc] = (uint4)a1[v1];
    v2 = v1 + 1;
    ((uint4 *)a0)[0x3c8] = (uint4)a1[v1 + 4];
    a0 = &((char *)a0)[4];
    v1 = v2;
  } while (v2 != 4);
  return;
}


// Function: CCanLandWindRzc::DealTpmsWarn @ 0x1742b0
void CCanLandWindRzc::DealTpmsWarn(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x3d0] = 1;
  ((unsigned int *)a0)[0x3d1] = 1;
  ((uint4 *)a0)[0x3d2] = (uint4)*a1;
  ((uint4 *)a0)[0x3d3] = (uint4)a1[1];
  ((uint4 *)a0)[0x3d4] = (uint4)a1[2];
  ((uint4 *)a0)[0x3d5] = (uint4)a1[3];
  return;
}


// Function: CCanLandWindRzc::DealVer @ 0x1742d4
void CCanLandWindRzc::DealVer(void *a0,int4 a1)
{
  int4 v1; // r2
  int4 v2; // r3
  
  memset((void *)((int4)a0 + 0x34c),0,0x50);
  if (0x1f <= ((int4 *)a0)[0x3bf])
    ((unsigned int *)a0)[0x3bf] = 0x1e;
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


// Function: CCanLandWindRzc::DealSetData @ 0x174322
void CCanLandWindRzc::DealSetData(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x3d6] = 1;
  ((unsigned int *)a0)[0x3d7] = 1;
  ((uint4 *)a0)[0x3d8] = (uint4)(*a1 >> 7);
  ((uint4 *)a0)[0x3d9] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[0x3da] = (*a1 & 0x3f) >> 5;
  ((uint4 *)a0)[0x3db] = (*a1 & 0x1f) >> 4;
  ((uint4 *)a0)[0x3dc] = (*a1 & 0xf) >> 3;
  ((uint4 *)a0)[0x3dd] = (*a1 & 7) >> 2;
  ((uint4 *)a0)[0x3de] = (uint4)a1[1];
  return;
}


// Function: CCanLandWindRzc::DealAvmData @ 0x17436e
void CCanLandWindRzc::DealAvmData(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x3df] = 1;
  ((unsigned int *)a0)[0x3e0] = 1;
  ((uint4 *)a0)[0x3e1] = (uint4)(*a1 >> 7);
  ((uint4 *)a0)[0x3e2] = *a1 & 0x7f;
  return;
}


// Function: CCanLandWindRzc::HandleCanCmd @ 0x17438c
unsigned int CCanLandWindRzc::HandleCanCmd(void *a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x10
{
  uint1 v1;
  
  ((uint4 *)a0)[0x3bf] = (uint4)((uint1 *)a1)[2];
  v1 = ((uint1 *)a1)[1];
  if (v1 == 0x24) {
    _ZN15CCanLandWindRzc12DealTpmsDataEPh(a0,(int4)a1 + 3,a2,0x24,a3);
    return 0;
  }
  if (v1 <= 0x24) {
    if (v1 == 0x22) {
      _ZN15CCanLandWindRzc12DealBaseInfoEPh(a0,(int4)a1 + 3);
      return 0;
    }
    if (v1 <= 0x22) {
      if (v1 != 0x21)
        return 0;
      _ZN15CCanLandWindRzc8_DealKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
      return 0;
    }
    _ZN15CCanLandWindRzc7_DealACEPh(a0,(int4)a1 + 3);
    return 0;
  }
  if (v1 == 0x27) {
    _ZN15CCanLandWindRzc11DealSetDataEPh(a0,(int4)a1 + 3);
    return 0;
  }
  if (v1 <= 0x27) {
    if (v1 != 0x25)
      return 0;
    _ZN15CCanLandWindRzc12DealTpmsWarnEPh(a0,(int4)a1 + 3);
    return 0;
  }
  if (v1 == 0x28) {
    _ZN15CCanLandWindRzc11DealAvmDataEPh(a0,(int4)a1 + 3);
    return 0;
  }
  if (v1 != 0x7f)
    return 0;
  _ZN15CCanLandWindRzc7DealVerEPh(a0,(int4)a1 + 3);
  return 0;
}


// Function: CCanLandWindRzc::SendTime @ 0x174460
unsigned long long CCanLandWindRzc::SendTime(int4 a0,unsigned int a1,uint4 a2,unsigned int a3)
{
  uint4 v1; // r0
  int4 v2; // stack - 0x18
  unsigned int v3; // stack - 0x14
  uint4 v4; // stack - 0x10
  unsigned int v5; // stack - 0xc
  
  v2 = a0;
  v3 = a1;
  v4 = a2;
  v5 = a3;
  v1 = _Z12GetTickCountv(a0,a1);
  if (*(int4 *)(a0 + 0xf98) + 500U <= v1) {
    *(uint4 *)(a0 + 0xf98) = v1;
    _Z12GetLocalTimeP11_SYSTEMTIME(&v2);
    _ZN15CCanLandWindRzc6CarSetEhhh(a0,8,v4 & 0xff,(uint1)v4._2_1_);
  }
  return CONCAT44(v3,v2);
}


// Function: CCanLandWindRzc::SendSourceInfo @ 0x174490
unsigned int CCanLandWindRzc::SendSourceInfo(void)
{
  _ZN15CCanLandWindRzc8SendTimeEv();
  return 0;
}

