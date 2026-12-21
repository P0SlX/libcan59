// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanDffg_Od::CCanDffg_Od @ 0x19bf40
unsigned int * CCanDffg_Od::CCanDffg_Od(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x24d730;
  _ZN4CCan10SetCanTypeEj(a0,0xd7);
  *(char *)&a0[0x3c6] = 0;
  a0[0x109] = 1;
  memset((void *)((int4)a0 + 0xf19),0,8);
  a0[0x3c9] = 0;
  return a0;
}


// Function: CCanDffg_Od::Stop @ 0x19beee
unsigned int CCanDffg_Od::Stop(void)
{
  return 0;
}


// Function: CCanDffg_Od::SendSourceInfo @ 0x19bef2
unsigned int CCanDffg_Od::SendSourceInfo(void)
{
  return 0;
}


// Function: CCanDffg_Od::Start @ 0x19bef6
unsigned int CCanDffg_Od::Start(int4 *a0)
{
  _ZN4CCan10DisconnectEv();
  _Z5Sleepi(10);
  (**(code **)(*a0 + 0x18))(a0);
  return 0;
}


// Function: CCanDffg_Od::~CCanDffg_Od @ 0x19bf10
unsigned int * CCanDffg_Od::~CCanDffg_Od(unsigned int *a0)
{
  *a0 = 0x24d730;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanDffg_Od::~CCanDffg_Od @ 0x19bf2c
unsigned int CCanDffg_Od::~CCanDffg_Od(unsigned int a0)
{
  _ZN11CCanDffg_OdD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanDffg_Od::DealSWKey @ 0x19bf80
void CCanDffg_Od::DealSWKey(unsigned int a0,int4 a1,int4 a2,unsigned int a3) // return-dupe x2
{
  unsigned int v1; // r1
  
  if (a1 != 0x22) { // branch-flip
    if (a1 == 0x23) {
      if (!a2) {
        _ZN4CCan10DealVolKeyEiiii(a0,1,2,a1,a2 == 2); // return-dupe
        return;
      }
      v1 = 0x10001;
      _ZN4CCan15HandleKeyDirectEi(a0,v1,a2,a3,a0,a1); // crossjump-dupe
    }
  }
  else {
    v1 = 0x10002;
    if (!a2) {
      _ZN4CCan10DealVolKeyEiiii(a0,1,2,a1,a2 == 2);
      return;
    }
    _ZN4CCan15HandleKeyDirectEi(a0,v1,a2,a3,a0,a1);
  }
  if (a2 == 1) {
    switch(a1) {
      case 1:
        v1 = 0x10001;
        break;
      case 2:
        v1 = 0x10002;
        break;
      case 3:
      case 0xc:
      case 0x15:
      case 0x1e:
        v1 = 0x10044;
        break;
      case 4:
      case 0xb:
      case 0x14:
      case 0x1d:
        v1 = 0x10043;
        break;
      case 5:
      case 0x1a:
        v1 = 0x10003;
        break;
      case 6:
        v1 = 0x10000;
        break;
      case 7:
        v1 = 0x10005;
        break;
      default:
        return;
      case 0x10:
        v1 = 0x10047;
        break;
      case 0x11:
        v1 = 0x10023;
        break;
      case 0x12:
        v1 = 0x10057;
        break;
      case 0x13:
      case 0x1c:
        v1 = 0x1001c;
        break;
      case 0x16:
        v1 = 0x1001f;
        break;
      case 0x17:
        v1 = 0x10012;
        break;
      case 0x18:
        v1 = 0x10020;
        break;
      case 0x19:
        v1 = 0x10018;
        break;
      case 0x1b:
        v1 = 0x10035;
        break;
      case 0x1f:
        v1 = 0x1003f;
        break;
      case 0x20:
        v1 = 0x1003e;
        break;
      case 0x21:
        v1 = 0x1002c;
        break;
      case 0x32:
        v1 = 0x1001b;
      
    }
    _ZN4CCan15HandleKeyDirectEi(a0,v1); // tail-call
    return;
  }
  _ZN4CCan10DealVolKeyEiiii(a0,1,2,a1,a2 == 2);
  return;
}


// Function: CCanDffg_Od::DealOutTemp @ 0x19c0cc
void CCanDffg_Od::DealOutTemp(void *a0,uint1 *a1)
{
  uint1 v1;
  int4 v2; // r2
  
  ((unsigned int *)a0)[0x117] = 0;
  ((unsigned int *)a0)[0x114] = 1;
  ((unsigned int *)a0)[0x115] = 1;
  v1 = *a1;
  ((uint4 *)a0)[0x116] = v1 & 0x7f;
  if ((char)*a1 <= '\xff')
    ((int4 *)a0)[0x116] = -(v1 & 0x7f);
  if (0xa1 <= ((int4 *)a0)[0x116] + 0x28U) // branch-flip
    v2 = -1000;
  else {
    v2 = ((int4 *)a0)[0x116] * 10;
  }
  ((int4 *)a0)[0x116] = v2;
  __android_log_print(3,"[lgb]CanNative","m_OutTemp.Val = %d",((unsigned int *)a0)[0x116]);
  return;
}


// Function: CCanDffg_Od::CalcRadar @ 0x19c12c
uint4 CCanDffg_Od::CalcRadar(unsigned int a0,uint4 a1,int4 a2,unsigned int a3)
{
  if (a2) {
    if (a1 <= 9)
      return a1 + 1 & 0xff;
    return 0;
  }
  if (a1 != 0xff)
    return __aeabi_uidiv(a1,0x1a,0,a3,a3) + 1 & 0xff;
  return 0;
}


// Function: CCanDffg_Od::DealRadar @ 0x19c154
void CCanDffg_Od::DealRadar(void *a0,char *a1,int4 a2)
{
  char v1;
  unsigned int v2; // r0
  unsigned long long v3;
  
  if (a2) { // branch-flip
    memset((void *)((int4)a0 + 0x2f8),0,0x1c);
    ((unsigned int *)a0)[0xbe] = 1;
    ((unsigned int *)a0)[0xbf] = 1;
    v1 = *a1;
    ((unsigned int *)a0)[0xc0] = _ZN11CCanDffg_Od9CalcRadarEhh(a0,(uint1)v1,1);
    v1 = a1[1];
    ((unsigned int *)a0)[0xc1] = _ZN11CCanDffg_Od9CalcRadarEhh(a0,(uint1)v1,1);
    v1 = a1[2];
    ((unsigned int *)a0)[0xc2] = _ZN11CCanDffg_Od9CalcRadarEhh(a0,(uint1)v1,1);
    v3 = _ZN11CCanDffg_Od9CalcRadarEhh(a0,(uint1)a1[3],1);
    ((unsigned int *)a0)[0xc3] = (int4)v3;
    ((unsigned int *)a0)[0xc4] = _Z12GetTickCountv((int4)v3,(int4)((uint8)v3 >> 0x20));
  }
  else {
    memset((void *)((int4)a0 + 0x2f8),0,0x1c);
    ((unsigned int *)a0)[0xbe] = 1;
    ((unsigned int *)a0)[0xbf] = 1;
    v2 = _ZN11CCanDffg_Od9CalcRadarEhh(a0,(uint1)*a1,0);
    ((unsigned int *)a0)[0xc0] = v2;
    ((unsigned int *)a0)[0xc1] = v2;
    v3 = _ZN11CCanDffg_Od9CalcRadarEhh(a0,(uint1)a1[1],0);
    v2 = (unsigned int)v3;
    ((unsigned int *)a0)[0xc2] = v2;
    ((unsigned int *)a0)[0xc3] = v2;
    ((unsigned int *)a0)[0xc4] = _Z12GetTickCountv(v2,(int4)((uint8)v3 >> 0x20));
  }
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanDffg_Od::DealBaseInfo @ 0x19c204
void CCanDffg_Od::DealBaseInfo(void *a0,uint1 *a1)
{
  ((char *)a0)[0x438] = 1;
  ((char *)a0)[0x439] = 1;
  ((uint1 *)a0)[0x43b] = *a1 >> 7;
  ((uint1 *)a0)[0x43a] = (uint1)(((uint4)*a1 << 0x19) >> 0x1f);
  ((uint1 *)a0)[0x43d] = (uint1)(((uint4)*a1 << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0x43c] = (uint1)(((uint4)*a1 << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0x43e] = (uint1)(((uint4)*a1 << 0x1c) >> 0x1f);
  ((uint1 *)a0)[0x43f] = (uint1)(((uint4)*a1 << 0x1d) >> 0x1f);
  if (((uint1 *)a0)[0xf18] != (*a1 & 0xfc)) {
    ((uint1 *)a0)[0xf18] = *a1 & 0xfc;
    _ZN4CCan7GotoWinEi(a0,0x80); // tail-call
    return;
  }
  return;
}


// Function: CCanDffg_Od::DealEPS @ 0x19c264
void CCanDffg_Od::DealEPS(void *a0,char *a1,unsigned int a2,unsigned int a3) // return-dupe
{
  char v1;
  int2 v2;
  int4 v3; // r2
  unsigned short v4; // r3
  
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(a0,a1);
  v1 = *a1;
  ((char *)a0)[0x442] = a1[1];
  ((char *)a0)[0x443] = v1;
  v4 = 0x157c;
  v2 = ((int2 *)a0)[0x221];
  ((int2 *)a0)[0x221] = -v2;
  v3 = -v2;
  if ((0x157c < v3) || (v4 = 0xea84, v3 <= -0x157d))
    ((unsigned short *)a0)[0x221] = v4;
  v2 = __aeabi_idiv(((int2 *)a0)[0x221] * 0x438,0x157c,v3,0x438,a3);
  ((int2 *)a0)[0x221] = v2;
  if (v2 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v2;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanDffg_Od::Temp2Str @ 0x19c2d8
void CCanDffg_Od::Temp2Str(void *a0,int4 a1)
{
  int4 v1; // r0
  unsigned int v2; // r1
  int4 v3; // r2
  
  if (a1) { // branch-flip
    v1 = (int4)a0 + 0x1fc;
    v3 = ((int4 *)a0)[0x77];
  }
  else {
    v3 = ((int4 *)a0)[0x78];
    v1 = (int4)a0 + 0x204;
  }
  if (v3 != 0x11) { // branch-flip
    if (v3 != 0x20) { // branch-flip
      if (v3 <= 0x20) {
        sprintf(v1,0x240246);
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


// Function: CCanDffg_Od::DealAC @ 0x19c328
void CCanDffg_Od::DealAC(void *a0,uint1 *a1,unsigned int a2)
{
  uint1 v1;
  uint1 v2;
  int4 *v3;
  uint1 *v4; // stack - 0x1c
  void *v5;
  unsigned int v6; // stack - 0x18
  int4 v7; // stack - 0x14
  
  v3 = dat_252818;
  v7 = *dat_252818;
  v5 = a0;
  v4 = a1;
  v6 = a2;
  memset((void *)((int4)a0 + 0x184),0,0x158);
  ((unsigned int *)a0)[0x61] = 1;
  ((uint4 *)a0)[0x62] = (uint4)(*a1 >> 7);
  ((uint4 *)a0)[99] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[100] = (*a1 & 0x3f) >> 5;
  ((uint4 *)a0)[0x66] = (*a1 & 0xf) >> 3;
  ((uint4 *)a0)[0x6a] = (*a1 & 7) >> 2;
  ((uint4 *)a0)[0x69] = (*a1 & 3) >> 1;
  ((uint4 *)a0)[0x6c] = *a1 & 1;
  ((unsigned int *)a0)[0x73] = 0;
  ((unsigned int *)a0)[0x72] = 0;
  ((unsigned int *)a0)[0x74] = 0;
  v1 = a1[1];
  if (v1 != 1) { // branch-flip
    if (v1 != 2) { // branch-flip
      if (v1 != 3) {
        if (v1 != 4) {
          if (v1 == 5)
            ((unsigned int *)a0)[0x6f] = 1;
          goto label_19c3cc;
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
label_19c3cc:
  ((uint4 *)a0)[0x75] = (uint4)a1[2];
  ((unsigned int *)a0)[0x76] = 8;
  ((uint4 *)a0)[0x77] = (uint4)a1[3];
  v2 = a1[3];
  ((uint4 *)a0)[0x78] = (uint4)v2;
  _ZN11CCanDffg_Od8Temp2StrEi(a0,1,v1,(uint4)v2,v5);
  _ZN11CCanDffg_Od8Temp2StrEi(a0,0);
  v4 = NULL;
  v6 = 0;
  memcpy(&v4,a1,4);
  if (memcmp((void *)((int4)a0 + 0xf19),&v4,4)) { // branch-flip
    memcpy((void *)((int4)a0 + 0xf19),&v4,4);
    if (v7 == *v3) {
      _ZN4CCan8HandleACEv(a0); // tail-call
      return;
    }
  }
  else if (v7 == *v3)
    return;
  __stack_chk_fail(); // no-return
}


// Function: CCanDffg_Od::DealVer @ 0x19c448
void CCanDffg_Od::DealVer(void *a0,int4 a1)
{
  int4 v1; // r2
  int4 v2; // r3
  
  memset((void *)((int4)a0 + 0x34c),0,0x50);
  if (0x20 <= ((int4 *)a0)[0x3bf])
    ((unsigned int *)a0)[0x3bf] = 0x1f;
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


// Function: CCanDffg_Od::HandleCanCmd @ 0x19c496
unsigned int CCanDffg_Od::HandleCanCmd(void *a0,void *a1,unsigned int a2,unsigned int a3)
{
  uint1 v1;
  int4 v2; // r1
  unsigned int v3; // r2
  
  v2 = (int4)a1 + 3;
  ((uint4 *)a0)[0x3bf] = (uint4)((uint1 *)a1)[2];
  v1 = ((uint1 *)a1)[1];
  if (v1 != 0x25) { // branch-flip
    if (0x25 < v1) {
      if (v1 == 0x36) {
        _ZN11CCanDffg_Od11DealOutTempEPh(a0,v2,0x36,a1,a3);
        return 0;
      }
      if (v1 != 0x7f) {
        if (v1 != 0x28)
          return 0;
        _ZN11CCanDffg_Od12DealBaseInfoEPh(a0,v2);
        return 0;
      }
      _ZN11CCanDffg_Od7DealVerEPh(a0,a1);
      return 0;
    }
    if (v1 == 0x23) {
      _ZN11CCanDffg_Od6DealACEPh();
      return 0;
    }
    if (v1 <= 0x23) {
      if (v1 != 0x21)
        return 0;
      _ZN11CCanDffg_Od9DealSWKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
      return 0;
    }
    v3 = 0;
  }
  else {
    v3 = 1;
  }
  _ZN11CCanDffg_Od9DealRadarEPhh(a0,v2,v3);
  return 0;
}

