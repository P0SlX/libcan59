// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanCCWc::AmpSet @ 0x17b998
void CCanCCWc::AmpSet(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0xad,a1,a2,a3);
  return;
}


// Function: CCanCCWc::LangSet @ 0x17b9aa
void CCanCCWc::LangSet(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x9a,a1,a2,a3);
  return;
}


// Function: CCanCCWc::Query @ 0x17b9ec
void CCanCCWc::Query(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x38))(a0,0x6a,a1,a2,a3,a1);
  return;
}


// Function: CCanCCWc::CarSet @ 0x17ba02
void CCanCCWc::CarSet(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x6f,a1,a2,a3);
  return;
}


// Function: CCanCCWc::CarSet2 @ 0x17ba14
void CCanCCWc::CarSet2(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3,char a4)
{
  (**(code **)(*a0 + 0x3c))(a0,0x6d,a1,a2,a3,(uint1)a4);
  return;
}


// Function: CCanCCWc::CameraSet @ 0x17ba84
void CCanCCWc::CameraSet(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0xfd,a1,a2,a3);
  return;
}


// Function: CCanCCWc::CarType @ 0x17b9bc
void CCanCCWc::CarType(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x24,a1,a2,a3);
  return;
}


// Function: CCanCCWc::CCanCCWc @ 0x17b320
unsigned int * CCanCCWc::CCanCCWc(unsigned int *a0)
{
  _ZN12CCanType5AA5C2Ev(a0);
  *a0 = 0x24c0b0;
  _ZN4CCan10SetCanTypeEj(a0,0x9a);
  a0[0x10b] = 1;
  *(char *)&a0[0x3e5] = 0;
  *(char *)&a0[0x3e3] = 0;
  ((char *)a0)[0xf8d] = 0;
  memset(&a0[0x3c8],0,0x28);
  memset(&a0[0x3d2],0,0xc);
  memset(&a0[0x3d5],0,0x38);
  a0[0x3e4] = 0;
  _ZN4CCan13SetSubTypeMaxEj(a0,1);
  a0[0x109] = 1;
  a0[0x108] = 1;
  a0[0x10b] = 1;
  a0[0x10d] = 1;
  return a0;
}


// Function: CCanCCWc::Stop @ 0x17b2ea
unsigned int CCanCCWc::Stop(void)
{
  return 0;
}


// Function: CCanCCWc::~CCanCCWc @ 0x17b2f0
unsigned int * CCanCCWc::~CCanCCWc(unsigned int *a0)
{
  *a0 = 0x24c0b0;
  _ZN12CCanType5AA5D2Ev(a0);
  return a0;
}


// Function: CCanCCWc::~CCanCCWc @ 0x17b30c
unsigned int CCanCCWc::~CCanCCWc(unsigned int a0)
{
  _ZN8CCanCCWcD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanCCWc::DealBaseInfo @ 0x17b39c
void CCanCCWc::DealBaseInfo(void *a0,void *a1) // return-dupe
{
  uint1 v1;
  char v2;
  uint4 v3;
  uint4 v4;
  int4 v5; // r1
  uint4 v6; // r2
  unsigned short v7; // r3
  int2 v8;
  unsigned long long v9;
  
  v1 = ((uint1 *)a1)[2];
  if (v1 != 6) { // branch-flip
    if (7 <= v1) { // branch-flip
      if (v1 != 9) { // branch-flip
        if (10 <= v1) { // branch-flip
          if (v1 != 10) { // branch-flip
            if (v1 != 0x67) goto label_17b3e4;
            v5 = 0x10054;
          }
          else {
            v5 = 0x10005;
          }
        }
        else if (v1 != 8) { // branch-flip
label_17b3e4:
          v5 = 0;
        }
        else {
          v5 = 0x10043;
        }
      }
      else {
        v5 = 0x10044;
      }
    }
    else if (v1 != 2) { // branch-flip
      if (v1 != 5) { // branch-flip
        if (v1 != 1) goto label_17b3e4;
        v5 = 0x10001;
      }
      else {
        v5 = 0x10003;
      }
    }
    else {
      v5 = 0x10002;
    }
  }
  else {
    v5 = 0x10004;
  }
  v6 = ((uint1 *)a1)[3];
  v4 = dat_25bd9c;
  v3 = dat_25bd9c;
  if (((dat_25bd9c != v6) && (v3 = v6, v5)) && (v6 == 1)) {
    dat_25bd9c = v6;
    v9 = _ZN4CCan15HandleKeyDirectEi(a0);
    v5 = (int4)((uint8)v9 >> 0x20);
    v4 = (uint4)v9;
    v3 = dat_25bd9c;
  }
  dat_25bd9c = v3;
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(v4,v5);
  v2 = ((char *)a1)[7];
  ((char *)a0)[0x443] = ((char *)a1)[6];
  ((char *)a0)[0x442] = v2;
  v8 = -((int2 *)a0)[0x221];
  ((int2 *)a0)[0x221] = v8;
  if (0x21d <= v8) // branch-flip
    v7 = 0x21c;
  else {
    if (-0x21c <= v8) goto label_17b44c;
    v7 = 0xfde4;
  }
  ((unsigned short *)a0)[0x221] = v7;
label_17b44c:
  v8 = ((int2 *)a0)[0x221] << 1;
  ((int2 *)a0)[0x221] = v8;
  if (v8 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v8;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanCCWc::DealPanKey @ 0x17b48c
void CCanCCWc::DealPanKey(unsigned int a0,uint1 *a1)
{
  uint1 v1;
  uint4 v2; // r1
  int4 v3; // r3
  
  v1 = *a1;
  if (v1 == 0x25) {
    v3 = 0x10041;
    goto label_17b4c8;
  }
  if (0x26 <= v1) { // branch-flip
    if (v1 == 0x41) {
      v3 = 0x1001b;
      goto label_17b4c8;
    }
    if (v1 == 0x42) {
      v3 = 0x1001c;
      goto label_17b4c8;
    }
    if (v1 == 0x40) {
      v3 = 0x10005;
      goto label_17b4c8;
    }
  }
  else {
    if (v1 == 6) {
      v3 = 0x10023;
      goto label_17b4c8;
    }
    if (v1 == 9) {
      v3 = 0x10000;
      goto label_17b4c8;
    }
  }
  v3 = 0;
label_17b4c8:
  v2 = a1[1];
  if (((dat_25bda0 != v2) && (dat_25bda0 = v2, v3)) && (v2 == 1)) {
    _ZN4CCan15HandleKeyDirectEi(a0,v3); // tail-call
    return;
  }
  return;
}


// Function: CCanCCWc::DealEcdKey @ 0x17b500
void CCanCCWc::DealEcdKey(void *a0,int4 a1,int4 a2,unsigned int a3)
{
  unsigned int v1; // r1
  int4 v2; // r3
  
  if (a1 != 1)
    return;
  v2 = ((char *)a0)[0xf8c];
  if (a2 <= v2) { // branch-flip
    if (v2 <= a2) goto label_17b524;
    v1 = 0x10002;
  }
  else {
    v1 = 0x10001;
  }
  _ZN4CCan15HandleKeyDirectEi(a0,v1,a2,v2,a3);
label_17b524:
  ((char *)a0)[0xf8c] = (char)a2;
  return;
}


// Function: CCanCCWc::DealAmpInfo @ 0x17b530
void CCanCCWc::DealAmpInfo(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x3c8] = 1;
  ((unsigned int *)a0)[0x3c9] = 1;
  ((uint4 *)a0)[0x3ca] = (uint4)*a1;
  ((uint4 *)a0)[0x3cb] = (uint4)a1[1];
  ((uint4 *)a0)[0x3cc] = (uint4)a1[2];
  ((uint4 *)a0)[0x3cd] = (uint4)a1[3];
  ((uint4 *)a0)[0x3ce] = (uint4)a1[4];
  ((uint4 *)a0)[0x3cf] = (uint4)a1[5];
  ((uint4 *)a0)[0x3d0] = (a1[6] & 0xf) >> 2;
  ((uint4 *)a0)[0x3d1] = a1[6] & 3;
  return;
}


// Function: CCanCCWc::DealCarInfo @ 0x17b574
void CCanCCWc::DealCarInfo(void *a0,void *a1)
{
  ((unsigned int *)a0)[5] = 1;
  ((unsigned int *)a0)[6] = 1;
  ((unsigned int *)a0)[7] = 1;
  ((uint4 *)a0)[0xb] = (uint4)CONCAT11(((char *)a1)[2],((char *)a1)[3]);
  ((uint4 *)a0)[10] = (uint4)CONCAT11(((char *)a1)[4],((char *)a1)[5]);
  return;
}


// Function: CCanCCWc::CalcRadar @ 0x17b594
char CCanCCWc::CalcRadar(unsigned int a0,int4 a1,int4 a2,unsigned int a3)
{
  char v1; // r0
  uint4 v2; // r1
  
  if (a2) {
    if (1 <= (char)a1) {
      v1 = __aeabi_idiv(a1 * 10,0x7f,a2,(int4)(char)a1,a3);
      if (!v1)
        v1 = '\x01';
      return v1;
    }
    return '\0';
  }
  v2 = a1 - 1U & 0xff;
  if (v2 <= 3)
    return *(char *)(v2 + 0x243318);
  return '\0';
}


// Function: CCanCCWc::DealRadar @ 0x17b5d0
void CCanCCWc::DealRadar(void *a0,char *a1)
{
  char v1;
  char v2;
  
  memset((void *)((int4)a0 + 0x2f8),0,0x1c);
  ((unsigned int *)a0)[0xbe] = 1;
  ((unsigned int *)a0)[0xbf] = 1;
  ((unsigned int *)a0)[0xc4] = _Z12GetTickCountv();
  if (a1[10]) {
    v1 = *a1;
    v2 = a1[0xb];
    ((unsigned int *)a0)[0xc0] = _ZN8CCanCCWc9CalcRadarEhh(a0,(uint1)v1,(uint1)v2);
    v1 = a1[1];
    v2 = a1[0xb];
    ((unsigned int *)a0)[0xc1] = _ZN8CCanCCWc9CalcRadarEhh(a0,(uint1)v1,(uint1)v2);
    v1 = a1[2];
    v2 = a1[0xb];
    ((unsigned int *)a0)[0xc2] = _ZN8CCanCCWc9CalcRadarEhh(a0,(uint1)v1,(uint1)v2);
    v1 = a1[3];
    v2 = a1[0xb];
    ((unsigned int *)a0)[0xc3] = _ZN8CCanCCWc9CalcRadarEhh(a0,(uint1)v1,(uint1)v2);
  }
  memset((void *)((int4)a0 + 0x2dc),0,0x1c);
  ((unsigned int *)a0)[0xb7] = 1;
  ((unsigned int *)a0)[0xb8] = 1;
  ((unsigned int *)a0)[0xbd] = _Z12GetTickCountv();
  if (a1[10]) {
    v1 = a1[4];
    v2 = a1[0xb];
    ((unsigned int *)a0)[0xb9] = _ZN8CCanCCWc9CalcRadarEhh(a0,(uint1)v1,(uint1)v2);
    v1 = a1[5];
    v2 = a1[0xb];
    ((unsigned int *)a0)[0xba] = _ZN8CCanCCWc9CalcRadarEhh(a0,(uint1)v1,(uint1)v2);
    v1 = a1[6];
    v2 = a1[0xb];
    ((unsigned int *)a0)[0xbb] = _ZN8CCanCCWc9CalcRadarEhh(a0,(uint1)v1,(uint1)v2);
    v1 = a1[7];
    v2 = a1[0xb];
    ((unsigned int *)a0)[0xbc] = _ZN8CCanCCWc9CalcRadarEhh(a0,(uint1)v1,(uint1)v2);
  }
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanCCWc::CalcLrRadar @ 0x17b698
char CCanCCWc::CalcLrRadar(unsigned int a0,int4 a1)
{
  uint4 v1; // r2
  
  v1 = a1 - 1U & 0xff;
  if (v1 <= 1)
    return *(char *)(v1 + 0x24331c);
  return 0;
}


// Function: CCanCCWc::DealLrRadar @ 0x17b6b4
void CCanCCWc::DealLrRadar(void *a0,char *a1)
{
  char v1;
  
  memset((void *)((int4)a0 + 0x330),0,0x1c);
  ((unsigned int *)a0)[0xcc] = 1;
  ((unsigned int *)a0)[0xcd] = 1;
  ((unsigned int *)a0)[0xd2] = _Z12GetTickCountv();
  if (a1[10]) {
    v1 = *a1;
    ((unsigned int *)a0)[0xce] = _ZN8CCanCCWc11CalcLrRadarEh(a0,(uint1)v1);
    v1 = a1[3];
    ((unsigned int *)a0)[0xd1] = _ZN8CCanCCWc11CalcLrRadarEh(a0,(uint1)v1);
  }
  memset((void *)((int4)a0 + 0x314),0,0x1c);
  ((unsigned int *)a0)[0xc5] = 1;
  ((unsigned int *)a0)[0xc6] = 1;
  ((unsigned int *)a0)[0xcb] = _Z12GetTickCountv();
  if (a1[10]) {
    v1 = a1[4];
    ((unsigned int *)a0)[199] = _ZN8CCanCCWc11CalcLrRadarEh(a0,(uint1)v1);
    v1 = a1[7];
    ((unsigned int *)a0)[0xca] = _ZN8CCanCCWc11CalcLrRadarEh(a0,(uint1)v1);
  }
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanCCWc::DealCarType @ 0x17b73a
void CCanCCWc::DealCarType(void *a0,char *a1) // return-dupe
{
  ((unsigned int *)a0)[0x3d2] = 1;
  ((unsigned int *)a0)[0x3d3] = 1;
  if (*a1 != '\x11')
    return;
  ((uint4 *)a0)[0x3d4] = (uint4)(uint1)a1[1];
  return;
}


// Function: CCanCCWc::DealDoorInfo @ 0x17b752
void CCanCCWc::DealDoorInfo(void *a0,void *a1)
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
  if (((uint1 *)a0)[0xf94] != v1) {
    ((uint1 *)a0)[0xf94] = v1;
    _ZN4CCan7GotoWinEi(a0,0x80); // tail-call
    return;
  }
  return;
}


// Function: CCanCCWc::DealVer @ 0x17b7a8
void CCanCCWc::DealVer(void *a0,char *a1)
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


// Function: CCanCCWc::SendTime @ 0x17b7e0
bool CCanCCWc::SendTime(int4 *a0,unsigned int a1)
{
  int4 *v1;
  uint4 v2; // r0
  char v3 [16];
  char v4 [12];
  bool v5; // tmpcy
  int4 v6; // stack - 0x14
  
  v1 = dat_252818;
  v6 = *dat_252818;
  v2 = _Z12GetTickCountv(a0,a1);
  v5 = a0[0x3e4] + 900U <= v2;
  if (v5) {
    a0[0x3e4] = v2;
    memset(v3,0,0x10);
    _Z12GetLocalTimeP11_SYSTEMTIME(v3);
    memset(v4,0,10);
    (**(code **)(*a0 + 0x2c))(a0,0xcb,v4,10);
  }
  if (v6 == *v1)
    return v5;
  __stack_chk_fail(); // no-return
}


// Function: CCanCCWc::SendSourceInfo @ 0x17b858
unsigned int CCanCCWc::SendSourceInfo(unsigned int a0)
{
  _ZN8CCanCCWc8SendTimeEv(a0);
  return 0;
}


// Function: CCanCCWc::SetRtCamCallBack @ 0x17b862
void CCanCCWc::SetRtCamCallBack(void *a0,unsigned int a1)
{
  ((unsigned int *)a0)[0x3e6] = a1;
  return;
}


// Function: CCanCCWc::CallRCamer @ 0x17b868
void CCanCCWc::CallRCamer(void *a0,unsigned int a1) // return-dupe
{
  if (!((code **)a0)[0x3e6])
    return;
  (*((code **)a0)[0x3e6])(a1);
  return;
}


// Function: CCanCCWc::DealCamera @ 0x17b876
void CCanCCWc::DealCamera(unsigned int a0,void *a1)
{
  char v1;
  
  if (((char *)a1)[2]) { // branch-flip
    v1 = 1;
    if (((char *)a1)[2] != '\x01')
      return;
  }
  else {
    v1 = 2;
  }
  _ZN8CCanCCWc10CallRCamerEi(a0,(uint1)v1); // tail-call
  return;
}


// Function: CCanCCWc::DealCarSet @ 0x17b888
void CCanCCWc::DealCarSet(void *a0,uint1 *a1)
{
  uint1 v1;
  
  ((unsigned int *)a0)[0x3d5] = 1;
  ((unsigned int *)a0)[0x3d6] = 1;
  ((uint4 *)a0)[0x3d7] = (uint4)(*a1 >> 7);
  ((uint4 *)a0)[0x3d8] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[0x3d9] = (*a1 & 0x3f) >> 5;
  ((uint4 *)a0)[0x3da] = (*a1 & 0x1f) >> 4;
  v1 = *a1;
  ((unsigned int *)a0)[0x3dc] = 1;
  ((unsigned int *)a0)[0x3dd] = 1;
  ((uint4 *)a0)[0x3db] = (v1 & 0xf) >> 3;
  ((uint4 *)a0)[0x3de] = (uint4)(a1[4] >> 6);
  ((uint4 *)a0)[0x3df] = (a1[4] & 0x3f) >> 4;
  ((uint4 *)a0)[0x3e0] = (a1[4] & 0xf) >> 2;
  ((uint4 *)a0)[0x3e1] = (a1[4] & 3) >> 1;
  ((uint4 *)a0)[0x3e2] = a1[4] & 1;
  return;
}


// Function: CCanCCWc::HandleCanCmd @ 0x17b8fc
unsigned int CCanCCWc::HandleCanCmd(void *a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x15
{
  uint1 v1;
  int4 v2; // r1
  
  v2 = (int4)a1 + 4;
  ((uint4 *)a0)[0x3bf] = (uint4)((uint1 *)a1)[2];
  v1 = ((uint1 *)a1)[3];
  if (v1 == 0x32) {
    _ZN8CCanCCWc11DealCarInfoEPh(a0,v2,a1,0x32,a3);
    return 1;
  }
  if (0x32 < v1) {
    if (v1 == 0x62) {
      _ZN8CCanCCWc10DealCarSetEPh(a0,v2);
      return 1;
    }
    if (0x62 < v1) {
      if (v1 == 0xe8) {
        _ZN8CCanCCWc10DealCameraEPh();
        return 1;
      }
      if (v1 != 0xf0) {
        if (v1 != 0xa6)
          return 1;
        _ZN8CCanCCWc11DealAmpInfoEPh(a0,v2);
        return 1;
      }
      _ZN8CCanCCWc7DealVerEPh(a0,v2,0xf0);
      return 1;
    }
    if (v1 == 0x41) {
      _ZN8CCanCCWc9DealRadarEPh(a0,v2,0x41);
      return 1;
    }
    if (v1 != 0x42)
      return 1;
    _ZN8CCanCCWc11DealLrRadarEPh(a0,v2,0x42);
    return 1;
  }
  if (v1 == 0x21) {
    _ZN8CCanCCWc10DealPanKeyEPh(a0,v2);
    return 1;
  }
  if (0x21 < v1) {
    if (v1 == 0x22) {
      _ZN8CCanCCWc10DealEcdKeyEha(a0,(uint1)((char *)a1)[4],(int4)((char *)a1)[5]);
      return 1;
    }
    if (v1 != 0x26)
      return 1;
    _ZN8CCanCCWc11DealCarTypeEPh(a0,v2);
    return 1;
  }
  if (v1 == 0x11) {
    _ZN8CCanCCWc12DealBaseInfoEPh(a0,v2,0x11);
    return 1;
  }
  if (v1 != 0x12)
    return 1;
  _ZN8CCanCCWc12DealDoorInfoEPh(a0,v2);
  return 1;
}


// Function: CCanCCWc::CarTypeSet @ 0x17b9ce
void CCanCCWc::CarTypeSet(unsigned int a0) // ternary
{
  unsigned int v1; // r1
  
  v1 = (_ZNK4CCan13GetCanSubTypeEv(a0) != 1) ? 3 : 7; // branch-flip
  _ZN8CCanCCWc7CarTypeEhh(a0,v1,0x11); // tail-call
  return;
}


// Function: CCanCCWc::Start @ 0x17ba30
unsigned int CCanCCWc::Start(unsigned int a0)
{
  _ZN8CCanCCWc10CarTypeSetEv(a0);
  _Z5Sleepi(10);
  if (_ZNK4CCan13GetCanSubTypeEv(a0) == 1)
    _Z17Can_SendCan360Msghhhhhhhh(0xe8,3,1,1,1,1,1,1);
  _Z5Sleepi(10);
  _ZN8CCanCCWc7CarSet2Ehhhh(a0,0,1 <= (int4)_Z7GetLgb5v(),0xff,0xff);
  return 0;
}

