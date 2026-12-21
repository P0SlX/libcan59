// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanCcH2Wc::Query @ 0x1895bc
void CCanCcH2Wc::Query(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x38))(a0,0x6a,a1,a2,a3,a1);
  return;
}


// Function: CCanCcH2Wc::CameraSet @ 0x1895e4
void CCanCcH2Wc::CameraSet(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0xf2,a1,a2,a3);
  return;
}


// Function: CCanCcH2Wc::AirKey @ 0x1895d2
void CCanCcH2Wc::AirKey(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x3d,a1,a2,a3);
  return;
}


// Function: CCanCcH2Wc::CCanCcH2Wc @ 0x188f64
unsigned int * CCanCcH2Wc::CCanCcH2Wc(unsigned int *a0)
{
  _ZN12CCanType5AA5C2Ev(a0);
  *a0 = 0x24c830;
  _ZN4CCan10SetCanTypeEj(a0,0xae);
  _ZN4CCan13SetSubTypeMaxEj(a0,1);
  a0[0x10b] = 1;
  a0[0x109] = 1;
  *(char *)&a0[0x3cb] = 0;
  ((char *)a0)[0xf2d] = 0;
  ((char *)a0)[0xf2e] = 0;
  memset((void *)((int4)a0 + 0xf2f),0,10);
  ((char *)a0)[0xf39] = 0;
  memset(&a0[0x3c8],0,0xc);
  a0[0x3d0] = 0;
  return a0;
}


// Function: CCanCcH2Wc::Start @ 0x188f2c
unsigned int CCanCcH2Wc::Start(void)
{
  return 0;
}


// Function: CCanCcH2Wc::Stop @ 0x188f30
unsigned int CCanCcH2Wc::Stop(void)
{
  return 0;
}


// Function: CCanCcH2Wc::~CCanCcH2Wc @ 0x188f34
unsigned int * CCanCcH2Wc::~CCanCcH2Wc(unsigned int *a0)
{
  *a0 = 0x24c830;
  _ZN12CCanType5AA5D2Ev(a0);
  return a0;
}


// Function: CCanCcH2Wc::~CCanCcH2Wc @ 0x188f50
unsigned int CCanCcH2Wc::~CCanCcH2Wc(unsigned int a0)
{
  _ZN10CCanCcH2WcD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanCcH2Wc::DealBaseInfo @ 0x188fc8
void CCanCcH2Wc::DealBaseInfo(void *a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe, ternary
{
  char v1;
  uint4 v2;
  int2 v3;
  uint4 v4;
  int4 v5; // r1
  uint4 v6; // r2
  unsigned short v7; // r3
  unsigned long long v8;
  
  switch(((char *)a1)[2]) {
    case 1:
      v5 = 0x10001;
      break;
    case 2:
      v5 = 0x10002;
      break;
    default:
      v5 = 0;
      break;
    case 5:
      v5 = 0x10003;
      break;
    case 6:
      v5 = (_ZNK4CCan13GetCanSubTypeEv(a0) != 1) ? 0x10004 : 0x10054; // branch-flip
      break;
    case 0xc:
      v5 = 0x10005;
      break;
    case 0xd:
      v5 = 0x10043;
      break;
    case 0xe:
      v5 = 0x10044;
    
  }
  v6 = ((uint1 *)a1)[3];
  v4 = dat_25be30;
  v2 = dat_25be30;
  if (((dat_25be30 != v6) && (v2 = v6, v5)) && (v6 == 1)) {
    dat_25be30 = v6;
    v8 = _ZN4CCan15HandleKeyDirectEi(a0);
    v5 = (int4)((uint8)v8 >> 0x20);
    v4 = (uint4)v8;
    v2 = dat_25be30;
  }
  dat_25be30 = v2;
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(v4,v5);
  v1 = ((char *)a1)[6];
  ((char *)a0)[0x442] = ((char *)a1)[7];
  ((char *)a0)[0x443] = v1;
  v7 = 0x157c;
  v3 = ((int2 *)a0)[0x221];
  ((int2 *)a0)[0x221] = -v3;
  v5 = -v3;
  if ((0x157c < v5) || (v7 = 0xea84, v5 <= -0x157d))
    ((unsigned short *)a0)[0x221] = v7;
  v3 = __aeabi_idiv(((int2 *)a0)[0x221] * 0x438,0x157c,v5,0x438,a3);
  ((int2 *)a0)[0x221] = v3;
  if (v3 != ((int2 *)a0)[0x222]) {
    ((int2 *)a0)[0x222] = v3;
    ((char *)a0)[0x440] = 1;
    return;
  }
  return;
}


// Function: CCanCcH2Wc::DealPanKey @ 0x1890bc
void CCanCcH2Wc::DealPanKey(unsigned int a0,uint1 *a1,unsigned int a2,unsigned int a3) // ternary
{
  uint1 v1;
  int4 v2; // r1
  uint4 v3; // r2
  
  v1 = *a1;
  if (v1 == 0x43) {
    v2 = 0x10000;
    goto label_18913a;
  }
  if (0x44 <= v1) { // branch-flip
    if (v1 == 0x49) {
      v2 = 0x10034;
      goto label_18913a;
    }
    if (0x4a <= v1) { // branch-flip
      if (v1 == 0x4a) {
        v2 = 0x10035;
        goto label_18913a;
      }
      if (v1 == 0x4b) {
        v2 = (_ZNK4CCan13GetCanSubTypeEv(a0) != 1) ? 0x1001b : 0x10003; // branch-flip
        goto label_18913a;
      }
    }
    else {
      if (v1 == 0x47) {
        v2 = 0x10003;
        goto label_18913a;
      }
      if (v1 == 0x48) {
        v2 = 0x10004;
        goto label_18913a;
      }
    }
  }
  else {
    if (v1 == 3) {
      v2 = 0x10044;
      goto label_18913a;
    }
    if (4 <= v1) { // branch-flip
      if (v1 == 0x2c) {
        v2 = 0x10005;
        goto label_18913a;
      }
      if (v1 == 0x3f) {
        v2 = 0x10047;
        goto label_18913a;
      }
    }
    else {
      if (v1 == 1) {
        v2 = 0x10012;
        goto label_18913a;
      }
      if (v1 == 2) {
        v2 = 0x10043;
        goto label_18913a;
      }
    }
  }
  v2 = 0;
label_18913a:
  v3 = a1[1];
  if (((dat_25be34 != v3) && (dat_25be34 = v3, v2)) && (v3 == 1)) {
    _ZN4CCan15HandleKeyDirectEi(a0,v2,1,a3); // tail-call
    return;
  }
  return;
}


// Function: CCanCcH2Wc::DealEcdKey @ 0x189188
void CCanCcH2Wc::DealEcdKey(void *a0,int4 a1,int4 a2,unsigned int a3)
{
  unsigned int v1; // r1
  int4 v2; // r3
  
  if (a1 != 1)
    return;
  v2 = ((char *)a0)[0xf2d];
  if (a2 <= v2) { // branch-flip
    if (v2 <= a2) goto label_1891ac;
    v1 = 0x10002;
  }
  else {
    v1 = 0x10001;
  }
  _ZN4CCan15HandleKeyDirectEi(a0,v1,a2,v2,a3);
label_1891ac:
  ((char *)a0)[0xf2d] = (char)a2;
  return;
}


// Function: CCanCcH2Wc::DealCarInfo @ 0x1891b8
void CCanCcH2Wc::DealCarInfo(void *a0,void *a1)
{
  ((unsigned int *)a0)[5] = 1;
  ((unsigned int *)a0)[6] = 1;
  ((unsigned int *)a0)[7] = 1;
  ((uint4 *)a0)[0x18] = (uint4)((uint1 *)a1)[6];
  ((uint4 *)a0)[0x27] = (uint4)((uint1 *)a1)[9];
  ((uint4 *)a0)[0x2d] = (uint4)((uint1 *)a1)[0xc];
  return;
}


// Function: CCanCcH2Wc::CalcRadar @ 0x1891d2
char CCanCcH2Wc::CalcRadar(unsigned int a0,int4 a1,unsigned int a2,unsigned int a3)
{
  uint4 v1; // r3
  
  v1 = a1 - 1U & 0xff;
  if (v1 <= 6)
    return __aeabi_idiv(a1 * 10,7,a2,v1,a3);
  return 0;
}


// Function: CCanCcH2Wc::DealRadar @ 0x1891ee
void CCanCcH2Wc::DealRadar(void *a0,char *a1)
{
  char v1;
  
  memset((void *)((int4)a0 + 0x2f8),0,0x1c);
  ((unsigned int *)a0)[0xbe] = 1;
  ((unsigned int *)a0)[0xbf] = 1;
  ((unsigned int *)a0)[0xc4] = _Z12GetTickCountv();
  if (a1[10]) {
    v1 = *a1;
    ((unsigned int *)a0)[0xc0] = _ZN10CCanCcH2Wc9CalcRadarEh(a0,(uint1)v1);
    v1 = a1[1];
    ((unsigned int *)a0)[0xc1] = _ZN10CCanCcH2Wc9CalcRadarEh(a0,(uint1)v1);
    v1 = a1[2];
    ((unsigned int *)a0)[0xc2] = _ZN10CCanCcH2Wc9CalcRadarEh(a0,(uint1)v1);
    v1 = a1[3];
    ((unsigned int *)a0)[0xc3] = _ZN10CCanCcH2Wc9CalcRadarEh(a0,(uint1)v1);
  }
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanCcH2Wc::DealDoorInfo @ 0x189252
void CCanCcH2Wc::DealDoorInfo(void *a0,void *a1)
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
  if (((uint1 *)a0)[0xf2c] != v1) {
    ((uint1 *)a0)[0xf2c] = v1;
    _ZN4CCan7GotoWinEi(a0,0x80); // tail-call
    return;
  }
  return;
}


// Function: CCanCcH2Wc::Temp2Str @ 0x1892a8
unsigned int CCanCcH2Wc::Temp2Str(void *a0,int4 a1,unsigned int a2,unsigned int a3)
{
  char *v1; // r0
  char *v2; // r1
  uint4 v3; // r2
  
  if (a1) { // branch-flip
    v3 = ((int4 *)a0)[0x78];
    v1 = &((char *)a0)[0x204];
  }
  else {
    v1 = &((char *)a0)[0x1fc];
    v3 = ((int4 *)a0)[0x77];
  }
  if (v3) { // branch-flip
    if (v3 != 0xff) {
      if (7 <= (uint4)(v3 - 1U)) // branch-flip
        v2 = "%d℃";
      else {
        v2 = "Lev %d";
      }
      sprintf(v1,v2,a3);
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


// Function: CCanCcH2Wc::DealAC @ 0x189300
void CCanCcH2Wc::DealAC(void *a0,uint1 *a1)
{
  uint1 v1;
  int4 v2; // r3
  
  memset((void *)((int4)a0 + 0x450),0,0x10);
  if (0xc <= ((int4 *)a0)[0x3bf]) {
    ((unsigned int *)a0)[0x114] = 1;
    ((unsigned int *)a0)[0x115] = 1;
    if (a1[0xb] != 0xff) // branch-flip
      v2 = (uint4)a1[0xb] * 5 + -400;
    else {
      v2 = -1000;
    }
    ((int4 *)a0)[0x116] = v2;
  }
  memset((void *)((int4)a0 + 0x184),0,0x158);
  ((uint1 **)a0)[0x246] = a1;
  ((unsigned int *)a0)[0x61] = 1;
  ((uint4 *)a0)[0x62] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[0x67] = (*a1 & 7) >> 2;
  ((uint4 *)a0)[99] = *a1 & 1;
  ((uint1 **)a0)[0x246] = &a1[1];
  ((int4 *)a0)[100] = ((int4)((uint4)a1[1] << 0x1b) >> 0x1f) + 1;
  ((uint4 *)a0)[0x66] = (a1[1] & 0xf) >> 3;
  ((uint1 **)a0)[0x246] = &a1[2];
  ((uint4 *)a0)[0x69] = (a1[2] & 0x3f) >> 5;
  ((uint4 *)a0)[0x6c] = (a1[2] & 0x1f) >> 4;
  v1 = a1[4];
  if (v1 != 2) {
    if (v1 == 3) {
      ((unsigned int *)a0)[0x74] = 1;
      goto label_1893e8;
    }
    if (v1 != 4) {
      if (v1 != 5) { // branch-flip
        if (v1 != 6) {
          if (v1 == 7) {
            ((unsigned int *)a0)[0x73] = 1;
            goto label_1893e4;
          }
          if (v1 != 10) goto label_1893e8;
          ((unsigned int *)a0)[0x73] = 1;
          goto label_1893e0;
        }
      }
      else {
        ((unsigned int *)a0)[0x74] = 1;
      }
      ((unsigned int *)a0)[0x73] = 1;
      goto label_1893e8;
    }
label_1893e0:
    ((unsigned int *)a0)[0x74] = 1;
  }
label_1893e4:
  ((unsigned int *)a0)[0x6f] = 1;
label_1893e8:
  v1 = a1[5];
  ((unsigned int *)a0)[0x76] = 8;
  ((uint4 *)a0)[0x75] = v1 & 0xf;
  ((uint4 *)a0)[0x77] = (uint4)a1[6];
  ((uint4 *)a0)[0x78] = (uint4)a1[7];
  _ZN10CCanCcH2Wc8Temp2StrEi(a0,0);
  _ZN10CCanCcH2Wc8Temp2StrEi(a0,1);
  if (!memcmp((void *)((int4)a0 + 0xf2f),a1,8))
    return;
  memcpy((void *)((int4)a0 + 0xf2f),a1,8);
  _ZN4CCan8HandleACEv(a0); // tail-call
  return;
}


// Function: CCanCcH2Wc::DealVer @ 0x189440
void CCanCcH2Wc::DealVer(void *a0,char *a1)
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


// Function: CCanCcH2Wc::SendTime @ 0x189478
bool CCanCcH2Wc::SendTime(int4 *a0,unsigned int a1)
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
  v5 = a0[0x3d0] + 900U <= v2;
  if (v5) {
    a0[0x3d0] = v2;
    memset(v3,0,0x10);
    _Z12GetLocalTimeP11_SYSTEMTIME(v3);
    memset(v4,0,10);
    (**(code **)(*a0 + 0x2c))(a0,0xb5,v4,3);
  }
  if (v6 == *v1)
    return v5;
  __stack_chk_fail(); // no-return
}


// Function: CCanCcH2Wc::SendSourceInfo @ 0x1894f8
unsigned int CCanCcH2Wc::SendSourceInfo(unsigned int a0)
{
  _ZN10CCanCcH2Wc8SendTimeEv(a0);
  return 0;
}


// Function: CCanCcH2Wc::SetRtCamCallBack @ 0x189502
void CCanCcH2Wc::SetRtCamCallBack(void *a0,unsigned int a1)
{
  ((unsigned int *)a0)[0x3cf] = a1;
  return;
}


// Function: CCanCcH2Wc::CallRCamer @ 0x189508
void CCanCcH2Wc::CallRCamer(void *a0,unsigned int a1) // return-dupe
{
  if (!((code **)a0)[0x3cf])
    return;
  (*((code **)a0)[0x3cf])(a1);
  return;
}


// Function: CCanCcH2Wc::DealCamera @ 0x189516
void CCanCcH2Wc::DealCamera(void *a0,char *a1,unsigned int a2,unsigned int a3)
{
  char v1;
  
  if (*a1) { // branch-flip
    v1 = 1;
    if (*a1 != '\x01') goto label_18952c;
  }
  else {
    v1 = 2;
  }
  _ZN10CCanCcH2Wc10CallRCamerEi(a0,(uint1)v1,a2,a3,a3);
label_18952c:
  ((unsigned int *)a0)[0x3c8] = 1;
  ((unsigned int *)a0)[0x3c9] = 1;
  ((uint4 *)a0)[0x3ca] = (uint4)(uint1)a1[1];
  return;
}


// Function: CCanCcH2Wc::HandleCanCmd @ 0x18953e
unsigned int CCanCcH2Wc::HandleCanCmd(void *a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x12
{
  uint1 v1;
  int4 v2; // r1
  
  v2 = (int4)a1 + 4;
  ((uint4 *)a0)[0x3bf] = (uint4)((uint1 *)a1)[2];
  v1 = ((uint1 *)a1)[3];
  if (v1 == 0x31) {
    _ZN10CCanCcH2Wc6DealACEPh(a0,v2,a1,0x31,a3);
    return 1;
  }
  if (0x31 < v1) {
    if (v1 == 0x41) {
      _ZN10CCanCcH2Wc9DealRadarEPh(a0,v2,0x41);
      return 1;
    }
    if (v1 <= 0x41) {
      if (v1 != 0x32)
        return 1;
      _ZN10CCanCcH2Wc11DealCarInfoEPh(a0,v2);
      return 1;
    }
    if (v1 == 0xe8) {
      _ZN10CCanCcH2Wc10DealCameraEPh();
      return 1;
    }
    if (v1 != 0xf0)
      return 1;
    _ZN10CCanCcH2Wc7DealVerEPh(a0,v2,0xf0);
    return 1;
  }
  if (v1 == 0x12) {
    _ZN10CCanCcH2Wc12DealDoorInfoEPh(a0,v2);
    return 1;
  }
  if (v1 <= 0x12) {
    if (v1 != 0x11)
      return 1;
    _ZN10CCanCcH2Wc12DealBaseInfoEPh();
    return 1;
  }
  if (v1 == 0x21) {
    _ZN10CCanCcH2Wc10DealPanKeyEPh();
    return 1;
  }
  if (v1 != 0x22)
    return 1;
  _ZN10CCanCcH2Wc10DealEcdKeyEha(a0,(uint1)((char *)a1)[4],(int4)((char *)a1)[5]);
  return 1;
}


// Function: CCanCcH2Wc::DealKey @ 0x1895f6
unsigned int CCanCcH2Wc::DealKey(void *a0) // return-dupe
{
  if (((char *)a0)[0xf39])
    ((char *)a0)[0xf39] = ((char *)a0)[0xf39] + '\x01';
  if (((char *)a0)[0xf39] == '\xff')
    ((char *)a0)[0xf39] = 0xff;
  if (0xf5 <= (uint1)(((char *)a0)[0xf39] - 10U))
    return 1;
  ((char *)a0)[0xf39] = 0xff;
  _ZN10CCanCcH2Wc9CameraSetEhh(a0,6,_Z13Can_IsCamModev() == 0);
  return 1;
}

