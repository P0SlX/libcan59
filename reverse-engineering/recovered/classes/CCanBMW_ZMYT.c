// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanBMW_ZMYT::Query @ 0x18a0c0
void CCanBMW_ZMYT::Query(int4 *a0,unsigned int a1)
{
  unsigned int v1; // stack - 0xc
  
  v1 = a1;
  (**(code **)(*a0 + 0x2c))(a0,0x90,&v1,1,a0);
  return;
}


// Function: CCanBMW_ZMYT::HostSet @ 0x18a146
void CCanBMW_ZMYT::HostSet(int4 *a0,char a1,char a2,char a3,char a4)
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


// Function: CCanBMW_ZMYT::CCanBMW_ZMYT @ 0x189980
unsigned int * CCanBMW_ZMYT::CCanBMW_ZMYT(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x24c8f0;
  _ZN4CCan10SetCanTypeEj(a0,0xb0);
  _ZN4CCan13SetSubTypeMaxEj(a0,7);
  a0[0x10b] = 1;
  a0[0x109] = 1;
  a0[7] = 1;
  *(char *)&a0[0x3ce] = 0;
  memset(&a0[0x3c6],0,0x18);
  memset(&a0[0x3cc],0,8);
  ((char *)a0)[0xf39] = 0;
  a0[0x3cf] = 0;
  a0[0x3d0] = 0;
  *(char *)&a0[0x3d1] = 0;
  return a0;
}


// Function: CCanBMW_ZMYT::TouchCmd @ 0x18a2ae
void CCanBMW_ZMYT::TouchCmd(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  unsigned int v1; // stack - 0x10
  undefined3 v2; // stack - 0xb
  unsigned int v3; // stack - 0xc
  
  v2 = (undefined3)((uint4)a1 >> 8);
  v3 = CONCAT31(v2,(char)a3);
  v1 = CONCAT13((char)((uint4)a3 >> 8),CONCAT12((char)a2,CONCAT11((char)((uint4)a2 >> 8),(char)a1)));
  (**(code **)(*a0 + 0x2c))(a0,0xa0,&v1,5);
  return;
}


// Function: CCanBMW_ZMYT::Stop @ 0x18994c
unsigned int CCanBMW_ZMYT::Stop(void)
{
  return 0;
}


// Function: CCanBMW_ZMYT::~CCanBMW_ZMYT @ 0x189950
unsigned int * CCanBMW_ZMYT::~CCanBMW_ZMYT(unsigned int *a0)
{
  *a0 = 0x24c8f0;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanBMW_ZMYT::~CCanBMW_ZMYT @ 0x18996c
unsigned int CCanBMW_ZMYT::~CCanBMW_ZMYT(unsigned int a0)
{
  _ZN12CCanBMW_ZMYTD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanBMW_ZMYT::CalcKeyCnt @ 0x1899e8
void CCanBMW_ZMYT::CalcKeyCnt(void *a0)
{
  uint1 v1; // r3
  
  if (((uint1)(((char *)a0)[0xf44] - 1U) <= 0xfd) && (v1 = ((char *)a0)[0xf44] + 1, ((uint1 *)a0)[0xf44] = v1, 0xb <= v1)) {
    ((char *)a0)[0xf44] = 0xff;
    _Z14Can_TurnToModei(0x50); // tail-call
    return;
  }
  return;
}


// Function: CCanBMW_ZMYT::DealKey @ 0x189a10
void CCanBMW_ZMYT::DealKey(void *a0,uint4 a1,int4 a2)
{
  uint4 v1;
  unsigned int v2; // r1
  bool v3; // r3
  bool v4; // tmpcy
  
  v4 = _Z13Can_GetUIModev() != 0xc;
  if (a1 != 0x83) { // branch-flip
    v3 = 0;
    if (a1 == 0x84) {
      if (!a2)
        return;
      if (v4) {
        v2 = 0x10043;
        _ZN4CCan15HandleKeyDirectEi(a0,v2); // crossjump-dupe
      }
      v3 = 1; // crossjump-dupe
    }
  }
  else {
    if (!a2)
      return;
    if (v4) {
      v2 = 0x10044;
      _ZN4CCan15HandleKeyDirectEi(a0,v2);
    }
    v3 = 1;
  }
  if ((a2 == 1) && (!v3)) {
    if (a1 != 0x14) { // branch-flip
      if (0x15 <= a1) { // branch-flip
        if (a1 == 0x21) {
          v2 = 0x10043;
          _ZN4CCan15HandleKeyDirectEi(a0,v2); // return-dupe, tail-call
          return;
        }
        if (a1 == 0x22) {
          v2 = 0x10044;
          _ZN4CCan15HandleKeyDirectEi(a0,v2);
          return;
        }
        if (a1 != 0x20)
          return;
        if (_ZNK4CCan13GetCanSubTypeEv(a0) == 1)
          return;
        v1 = _Z7GetLgb5v() & 0x30;
      }
      else {
        if (a1 == 4) {
          if (0 <= (int4)(_Z7GetLgb5v() << 0x1f))
            return;
          v2 = 0x10054;
          _ZN4CCan15HandleKeyDirectEi(a0,v2);
          return;
        }
        if (a1 != 0x13)
          return;
        if (_ZNK4CCan13GetCanSubTypeEv(a0) == 1)
          return;
        v1 = _Z7GetLgb5v() & 0xc;
      }
      if (!v1) {
        _ZN4CCan7GotoWinEi(a0,0xd1); // tail-call
        return;
      }
    }
    else {
      _ZN4CCan9GetBtInfoEv(a0);
      if (2 <= ((uint1 *)a0)[0xbd0]) {
        v2 = 0x10003;
        _ZN4CCan15HandleKeyDirectEi(a0,v2);
        return;
      }
    }
  }
  return;
}


// Function: CCanBMW_ZMYT::DealPKey @ 0x189af0
void CCanBMW_ZMYT::DealPKey(void *a0,uint4 a1,int4 a2) // return-dupe x10
{
  int4 v1; // r0
  unsigned int v2; // r0
  bool v3; // r3
  
  v1 = _Z13Can_GetUIModev();
  if (a1 != 0x83) { // branch-flip
    v3 = 0;
    if (a1 == 0x84) {
      v2 = 0x10059;
      if (!a2) goto label_189b24;
      _ZN4CCan15HandleKeyDirectEi(a0,v2); // crossjump-dupe
      v3 = 1;
    }
  }
  else {
    if (!a2) goto label_189b24;
    v2 = 0x1005a;
    _ZN4CCan15HandleKeyDirectEi(a0,v2);
    v3 = 1;
  }
  if (a2 != 1) {
    if (a2)
      return;
label_189b24:
    if ((uint1)(((char *)a0)[0xf44] - 1U) <= 0xfd)
      _Z14Can_TurnToModei(0x12);
    ((char *)a0)[0xf44] = 0;
    return;
  }
  if (v3)
    return;
  if (a1 == 0x21) {
    if (((char *)a0)[0xf44])
      return;
    ((char *)a0)[0xf44] = 1;
    return;
  }
  if (0x22 <= a1) { // branch-flip
    if (a1 != 0x3a) { // branch-flip
      if (0x3a < a1) {
        if (a1 != 0x40) {
          if (a1 <= 0x40) {
            if (a1 != 0x3b)
              return;
            v1 = 0x10011;
            _ZN4CCan15HandleKeyDirectEi(a0,v1); // return-dupe, tail-call
            return;
          }
          if ((a1 != 0x42) && (a1 != 0x43))
            return;
        }
        _ZN4CCan7GotoWinEi(a0,0xd1); // tail-call, return-dupe
        return;
      }
      if (a1 != 0x31) { // branch-flip
        if (a1 <= 0x31) {
          if (a1 != 0x22)
            return;
          v2 = 0x11;
          _Z14Can_TurnToModei(v2); // return-dupe, tail-call
          return;
        }
        if (v1 == 0xc)
          return;
        v1 = a1 + 0xffd5;
      }
      else {
        v1 = 0x10029;
      }
    }
    else {
      v1 = 0x10010;
    }
  }
  else if (a1 != 9) { // branch-flip
    if (10 <= a1) { // branch-flip
      if ((a1 == 0xb) || (a1 <= 10)) {
        _ZN4CCan7GotoWinEi(a0,0xd1);
        return;
      }
      if (a1 != 0x11) { // branch-flip
        if (a1 != 0x12)
          return;
        v1 = 0x10048;
      }
      else {
        v1 = 0x10049;
      }
    }
    else if (a1 != 3) { // branch-flip
      if (3 < a1) {
        if (a1 != 4) {
          if (a1 != 8)
            return;
          v2 = 0x51;
          _Z14Can_TurnToModei(v2);
          return;
        }
        _ZN4CCan7GotoWinEi(a0,0xd1);
        return;
      }
      if (a1 != 2)
        return;
      v1 = 0x10043;
    }
    else {
      v1 = 0x10044;
    }
  }
  else {
    _ZN4CCan9GetBtInfoEv(a0);
    if (((uint1 *)a0)[0xbd0] <= 1)
      return;
    v1 = 0x10003;
  }
  _ZN4CCan15HandleKeyDirectEi(a0,v1);
  return;
}


// Function: CCanBMW_ZMYT::DealBaseInfo @ 0x189c44
void CCanBMW_ZMYT::DealBaseInfo(void *a0,uint1 *a1,unsigned int a2,unsigned int a3)
{
  uint1 v1;
  uint1 v2;
  int4 v3; // r0
  int4 v4; // r1
  uint1 v5; // r3
  
  ((unsigned int *)a0)[5] = 1;
  ((unsigned int *)a0)[6] = 1;
  ((uint4 *)a0)[0x21] = (uint4)(*a1 >> 7);
  ((uint4 *)a0)[0x1d] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[0x1c] = (*a1 & 0x3f) >> 5;
  ((uint4 *)a0)[0x23] = (*a1 & 0x1f) >> 4;
  ((uint4 *)a0)[0x24] = (*a1 & 0xf) >> 3;
  v3 = -((int4)((uint4)*a1 << 0x1d) >> 0x1f);
  ((int4 *)a0)[0x19] = v3;
  v4 = -((int4)((uint4)*a1 << 0x1e) >> 0x1f);
  ((int4 *)a0)[0x1a] = v4;
  if ((v3) && (v4)) {
    ((unsigned int *)a0)[0x22] = 1;
    ((unsigned int *)a0)[0x19] = 0;
    ((unsigned int *)a0)[0x1a] = 0;
  }
  else {
    ((unsigned int *)a0)[0x22] = 0;
  }
  ((uint4 *)a0)[0x20] = (uint4)a1[1];
  ((uint4 *)a0)[0x1b] = (a1[2] & 7) >> 2;
  ((uint4 *)a0)[0x1e] = (a1[2] & 3) >> 1;
  ((uint4 *)a0)[0x1f] = a1[2] & 1;
  memset((void *)((int4)a0 + 0x438),0,8);
  ((char *)a0)[0x439] = 1;
  ((char *)a0)[0x438] = 1;
  v2 = ((uint1 *)a0)[0xf38];
  ((uint1 *)a0)[0x43a] = a1[3] >> 7;
  ((uint1 *)a0)[0x43b] = (uint1)(((uint4)a1[3] << 0x19) >> 0x1f);
  ((uint1 *)a0)[0x43c] = (uint1)(((uint4)a1[3] << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0x43d] = (uint1)(((uint4)a1[3] << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0x43e] = (uint1)(((uint4)a1[3] << 0x1c) >> 0x1f);
  ((uint1 *)a0)[0x43f] = (uint1)(((uint4)a1[3] << 0x1d) >> 0x1f);
  v1 = a1[3];
  v5 = v1 & 0xfc;
  if ((v2 != v5) && (((uint1 *)a0)[0xf38] = v5, v1 & 0xfc))
    _ZN4CCan7GotoWinEi(a0,0x80,v2,v5,a3);
  ((unsigned int *)a0)[0x114] = 1;
  ((unsigned int *)a0)[0x115] = 1;
  if (a1[5] != 0xff) { // branch-flip
    ((unsigned int *)a0)[0x117] = 0;
    v3 = (uint4)a1[5] * 5 + -400;
  }
  else {
    v3 = -1000;
  }
  ((int4 *)a0)[0x116] = v3;
  __android_log_print(3,"[lgb]CanNative","m_OutTemp.Val = %d",((unsigned int *)a0)[0x116]);
  ((uint4 *)a0)[0x4b] = (uint4)a1[5];
  return;
}


// Function: CCanBMW_ZMYT::CalcRadar @ 0x189d7c
uint4 CCanBMW_ZMYT::CalcRadar(unsigned int a0,uint4 a1,int4 a2,unsigned int a3)
{
  if (a2) { // branch-flip
    if (0xfd <= a1)
      return 0;
  }
  else if (0xfc < a1)
    return 0;
  return __aeabi_idiv(a1,0x1c,a2,a3,a3) + 1 & 0xff;
}


// Function: CCanBMW_ZMYT::DealRadar @ 0x189da0
void CCanBMW_ZMYT::DealRadar(void *a0,uint1 *a1)
{
  unsigned int v1; // r1
  uint1 v2;
  
  memset((void *)((int4)a0 + 0x2f8),0,0x1c);
  ((unsigned int *)a0)[0xbe] = 1;
  ((unsigned int *)a0)[0xbf] = 1;
  ((unsigned int *)a0)[0xc4] = _Z12GetTickCountv();
  if ((char)*a1 <= '\xff') {
    v2 = a1[1];
    ((unsigned int *)a0)[0xc0] = _ZN12CCanBMW_ZMYT9CalcRadarEhi(a0,v2,0);
    v2 = a1[2];
    ((unsigned int *)a0)[0xc1] = _ZN12CCanBMW_ZMYT9CalcRadarEhi(a0,v2,0);
    v2 = a1[3];
    ((unsigned int *)a0)[0xc2] = _ZN12CCanBMW_ZMYT9CalcRadarEhi(a0,v2,0);
    v2 = a1[4];
    ((unsigned int *)a0)[0xc3] = _ZN12CCanBMW_ZMYT9CalcRadarEhi(a0,v2,0);
  }
  memset((void *)((int4)a0 + 0x2dc),0,0x1c);
  ((unsigned int *)a0)[0xb7] = 1;
  ((unsigned int *)a0)[0xb8] = 1;
  ((unsigned int *)a0)[0xbd] = _Z12GetTickCountv();
  if ((char)*a1 <= '\xff') {
    v2 = a1[5];
    ((unsigned int *)a0)[0xb9] = _ZN12CCanBMW_ZMYT9CalcRadarEhi(a0,v2,1);
    v2 = a1[6];
    ((unsigned int *)a0)[0xba] = _ZN12CCanBMW_ZMYT9CalcRadarEhi(a0,v2,1);
    v2 = a1[7];
    ((unsigned int *)a0)[0xbb] = _ZN12CCanBMW_ZMYT9CalcRadarEhi(a0,v2,1);
    v2 = a1[8];
    ((unsigned int *)a0)[0xbc] = _ZN12CCanBMW_ZMYT9CalcRadarEhi(a0,v2,1);
  }
  _ZN4CCan11HandleRadarEi(a0,0);
  v2 = *a1 & 1;
  if (dat_25be38 != v2) {
    v1 = 0xd9;
    if (!(*a1 & 1))
      v1 = 0xda;
    dat_25be38 = v2;
    _ZN4CCan7GotoWinEi(a0,v1); // tail-call
    return;
  }
  return;
}


// Function: CCanBMW_ZMYT::DealCarSta @ 0x189e94
void CCanBMW_ZMYT::DealCarSta(void *a0,char *a1) // return-dupe
{
  if (*a1 == '\a') {
    ((unsigned int *)a0)[0x3c6] = 1;
    ((unsigned int *)a0)[0x3c7] = 1;
    ((uint4 *)a0)[0x3c8] = (uint4)(uint1)a1[1];
    return;
  }
  if (*a1 != '\x10')
    return;
  ((unsigned int *)a0)[0x3c9] = 1;
  ((unsigned int *)a0)[0x3ca] = 1;
  ((uint4 *)a0)[0x3cb] = (uint4)(uint1)a1[1];
  return;
}


// Function: CCanBMW_ZMYT::DealDynmaicMsg @ 0x189ec2
void CCanBMW_ZMYT::DealDynmaicMsg(void *a0,uint1 *a1,unsigned int a2,unsigned int a3)
{
  uint1 v1;
  uint1 v2;
  int2 v3; // r0
  unsigned short v4; // r3
  
  ((unsigned int *)a0)[5] = 1;
  ((unsigned int *)a0)[6] = 1;
  ((int4 *)a0)[10] = (uint4)a1[1] + (uint4)*a1 * 0x100;
  ((uint4 *)a0)[0x26] = (uint4)a1[2];
  v1 = a1[3];
  v2 = a1[4];
  ((char *)a0)[0x441] = 1;
  ((int4 *)a0)[0xb] = (uint4)v2 + (uint4)v1 * 0x100;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(a0,(uint4)v1);
  v1 = a1[5];
  ((uint2 *)a0)[0x221] = v1 & 0x3f;
  v2 = a1[5];
  if ((char)v2 <= -1)
    ((int2 *)a0)[0x221] = -(v1 & 0x3f);
  if (0x35 <= ((int2 *)a0)[0x221]) // branch-flip
    v4 = 0x34;
  else {
    if (-0x34 <= ((int2 *)a0)[0x221]) goto label_189f24;
    v4 = 0xffcc;
  }
  ((unsigned short *)a0)[0x221] = v4;
label_189f24:
  v3 = __aeabi_idiv(((int2 *)a0)[0x221] * 0x438,0x34,(int4)(char)v2,0x438,a3);
  ((int2 *)a0)[0x221] = v3;
  if (v3 != ((int2 *)a0)[0x222]) {
    ((int2 *)a0)[0x222] = v3;
    ((char *)a0)[0x440] = 1;
  }
  ((int4 *)a0)[0x16] = (uint4)a1[8] + ((uint4)a1[7] + (uint4)a1[6] * 0x100) * 0x100;
  ((int4 *)a0)[0x15] = (uint4)a1[10] + (uint4)a1[9] * 0x100;
  return;
}


// Function: CCanBMW_ZMYT::DealVer @ 0x189f6a
void CCanBMW_ZMYT::DealVer(void *a0,int4 a1)
{
  int4 v1; // r2
  int4 v2; // r3
  
  memset((void *)((int4)a0 + 0x34c),0,0x50);
  if (0x45 <= ((int4 *)a0)[0x3bf])
    ((unsigned int *)a0)[0x3bf] = 0x44;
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


// Function: CCanBMW_ZMYT::DealUpdateZmyt @ 0x189fb8
void CCanBMW_ZMYT::DealUpdateZmyt(void *a0,uint1 *a1)
{
  int4 v1; // r3
  
  ((char *)a0)[0xf30] = 1;
  ((char *)a0)[0xf31] = 1;
  v1 = (uint4)*a1 + (uint4)a1[1] * 0x100;
  ((int4 *)a0)[0x3cd] = v1;
  ((bool *)a0)[0xf39] = v1 != 0xfffd && v1 != 0xffff;
  return;
}


// Function: CCanBMW_ZMYT::IoTestReport @ 0x189ff4
void CCanBMW_ZMYT::IoTestReport(int4 *a0,char *a1)
{
  int4 *v1;
  int4 v2; // r3
  char v3 [8]; // stack - 0x1c
  int4 v4; // stack - 0x14
  
  v1 = dat_252818;
  v4 = *dat_252818;
  v3[0] = 0;
  v2 = 1;
  do {
    a1 = &a1[1];
    v3[v2] = *a1;
    v2 += 1;
  } while (v2 != 8);
  (**(code **)(*a0 + 0x2c))(a0,0xe0);
  if (v4 != *v1)
    __stack_chk_fail(); // no-return
  return;
}


// Function: CCanBMW_ZMYT::HandleCanCmd @ 0x18a034
unsigned int CCanBMW_ZMYT::HandleCanCmd(void *a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x12
{
  uint1 v1;
  
  ((uint4 *)a0)[0x3bf] = (uint4)((uint1 *)a1)[2];
  v1 = ((uint1 *)a1)[1];
  if (v1 == 0x26) {
    _ZN12CCanBMW_ZMYT9DealRadarEPh(a0,(int4)a1 + 3,0x26,a1,a3);
    return 0;
  }
  if (0x26 < v1) {
    if (v1 == 0x30) {
      _ZN12CCanBMW_ZMYT7DealVerEPh(a0,(int4)a1 + 3);
      return 0;
    }
    if (v1 <= 0x30) {
      if (v1 != 0x2e)
        return 0;
      _ZN12CCanBMW_ZMYT10DealCarStaEPh(a0,(int4)a1 + 3);
      return 0;
    }
    if (v1 == 0x77) {
      _ZN12CCanBMW_ZMYT14DealUpdateZmytEPh(a0,(int4)a1 + 3);
      return 0;
    }
    if (v1 != 0x7e)
      return 0;
    _ZN12CCanBMW_ZMYT12IoTestReportEPh(a0,(int4)a1 + 3);
    return 0;
  }
  if (v1 == 0x18) {
    _ZN12CCanBMW_ZMYT14DealDynmaicMsgEPh(a0,(int4)a1 + 3);
    return 0;
  }
  if (v1 <= 0x18) {
    if (v1 != 0x12)
      return 0;
    _ZN12CCanBMW_ZMYT12DealBaseInfoEPh(a0,(int4)a1 + 3);
    return 0;
  }
  if (v1 == 0x21) {
    _ZN12CCanBMW_ZMYT7DealKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
    return 0;
  }
  if (v1 != 0x22)
    return 0;
  _ZN12CCanBMW_ZMYT8DealPKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
  return 0;
}


// Function: CCanBMW_ZMYT::QueryEps @ 0x18a0d4
void CCanBMW_ZMYT::QueryEps(void *a0)
{
  uint4 v1; // r0
  unsigned long long v2;
  
  if ((((!((char *)a0)[0xf39]) && (v2 = _Z16Can_IsAvmCamModev(), (int4)v2)) && (v1 = _Z12GetTickCountv((int4)v2,(int4)((uint8)v2 >> 0x20)), ((int4 *)a0)[0x112] + 400U < v1)) && (((int4 *)a0)[0x113] + 300U < v1)) {
    ((uint4 *)a0)[0x113] = v1;
    _ZN12CCanBMW_ZMYT5QueryEh(a0,0x18); // tail-call
    return;
  }
  return;
}


// Function: CCanBMW_ZMYT::SyncStart @ 0x18a112
void CCanBMW_ZMYT::SyncStart(int4 *a0,unsigned int a1,unsigned int a2)
{
  uint4 v1; // r0
  unsigned int v2; // stack - 0x14
  int4 *v3;
  unsigned int v4; // stack - 0x10
  
  if ((!((char *)a0)[0xf39]) && (v3 = a0, v2 = a1, v4 = a2, v1 = _Z12GetTickCountv(a0,a1), a0[0x3cf] + 60000U < v1)) {
    a0[0x3cf] = v1;
    v2 = CONCAT31(v2._1_3_,1);
    (**(code **)(*a0 + 0x2c))(a0,0x81,&v2,1,v3);
  }
  return;
}


// Function: CCanBMW_ZMYT::SyncQuery @ 0x18a16a
void CCanBMW_ZMYT::SyncQuery(void *a0,unsigned int a1,unsigned int a2)
{
  uint4 v1; // r0
  unsigned int v2; // r3
  
  if (!((char *)a0)[0xf39]) {
    v1 = _Z12GetTickCountv(a0,a1);
    if ((((int4 *)a0)[0x3d0] + 10000U < v1) || (((char *)a0)[0xf45])) {
      ((uint4 *)a0)[0x3d0] = v1;
      _ZN12CCanBMW_ZMYT5QueryEh(a0,0x2e);
      ((char *)a0)[0xf45] = 0;
      if (_ZNK4CCan13GetCanSubTypeEv(a0) != 1) { // branch-flip
        if (3 <= (uint4)_ZNK4CCan13GetCanSubTypeEv(a0)) { // branch-flip
          v2 = 0x20;
          v1 = _ZNK4CCan13GetCanSubTypeEv(a0) - 3 & 0xff;
        }
        else {
          v2 = 1;
          v1 = 0;
        }
      }
      else {
        v1 = 0;
        v2 = 0;
      }
      _ZN12CCanBMW_ZMYT7HostSetEhhhh(a0,0xa0,0x57,v2,v1,a1,a2);
    }
  }
  return;
}


// Function: CCanBMW_ZMYT::SendSourceInfo @ 0x18a1e6
unsigned int CCanBMW_ZMYT::SendSourceInfo(unsigned int a0)
{
  _ZN12CCanBMW_ZMYT9SyncStartEv();
  _ZN12CCanBMW_ZMYT9SyncQueryEv(a0);
  _ZN12CCanBMW_ZMYT10CalcKeyCntEv(a0);
  _ZN12CCanBMW_ZMYT8QueryEpsEv(a0);
  return 0;
}


// Function: CCanBMW_ZMYT::Start @ 0x18a204
int8 CCanBMW_ZMYT::Start(int4 *a0,unsigned int a1,unsigned int a2)
{
  unsigned int v1; // r1
  uint4 v2; // stack - 0x18
  
  _ZN4CCan10DisconnectEv(a0,a1,a2);
  _Z5Sleepi(0x32);
  (**(code **)(*a0 + 0x18))(a0);
  _Z5Sleepi(0x32);
  _ZN12CCanBMW_ZMYT7HostSetEhhhh(a0,0x91,0x20,0,0,a1,a2);
  _Z5Sleepi(0x14);
  if (_Z13Can_GetUIModev(v1) != 0xc)
    _ZN12CCanBMW_ZMYT7HostSetEhhhh(a0,0x99,1,0,0);
  _Z5Sleepi(0x14);
  _ZN12CCanBMW_ZMYT7HostSetEhhhh(a0,0x10,0,1,0);
  _ZN12CCanBMW_ZMYT7HostSetEhhhh(a0,0x11,(_Z7GetLgb5v() & 0x3000) == 0,0,0);
  v2 = 0;
  _ZN12CCanBMW_ZMYT7HostSetEhhhh(a0,0x12,_ZNK4CCan13GetCanSubTypeEv(a0) == 2,0);
  ((char *)a0)[0xf45] = 1;
  return (uint8)v2 << 0x20;
}

