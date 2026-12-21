// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanWingle6_Od::AirKey @ 0x1d1eec
void CCanWingle6_Od::AirKey(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x84,a1,a2,a3);
  return;
}


// Function: CCanWingle6_Od::Query @ 0x1d1efe
void CCanWingle6_Od::Query(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x90,a1,a2,a3);
  return;
}


// Function: CCanWingle6_Od::CCanWingle6_Od @ 0x1d19b0
unsigned int * CCanWingle6_Od::CCanWingle6_Od(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x250490;
  _ZN4CCan10SetCanTypeEj(a0,0x157);
  a0[0x10b] = 1;
  a0[0x109] = 1;
  a0[0x108] = 1;
  *(char *)&a0[0x3c6] = 0;
  memset((void *)((int4)a0 + 0xf19),0,8);
  return a0;
}


// Function: CCanWingle6_Od::Stop @ 0x1d195a
unsigned int CCanWingle6_Od::Stop(void)
{
  return 0;
}


// Function: CCanWingle6_Od::SendSourceInfo @ 0x1d195e
unsigned int CCanWingle6_Od::SendSourceInfo(void)
{
  return 0;
}


// Function: CCanWingle6_Od::Start @ 0x1d1962
unsigned int CCanWingle6_Od::Start(int4 *a0)
{
  (**(code **)(*a0 + 0x18))();
  _Z5Sleepi(10);
  (**(code **)(*a0 + 0x18))(a0);
  return 0;
}


// Function: CCanWingle6_Od::~CCanWingle6_Od @ 0x1d1980
unsigned int * CCanWingle6_Od::~CCanWingle6_Od(unsigned int *a0)
{
  *a0 = 0x250490;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanWingle6_Od::~CCanWingle6_Od @ 0x1d199c
unsigned int CCanWingle6_Od::~CCanWingle6_Od(unsigned int a0)
{
  _ZN14CCanWingle6_OdD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanWingle6_Od::DealSWKey @ 0x1d19f4
void CCanWingle6_Od::DealSWKey(unsigned int a0,int4 a1,int4 a2) // return-dupe x2
{
  unsigned int v1;
  
  switch(a1) {
    case 0x12:
      v1 = 0x10001;
      break;
    case 0x13:
      v1 = 0x10002;
      break;
    default:
      goto label_1d1a2e;
    case 0x1a:
      v1 = 0x1005a;
      break;
    case 0x1b:
      if (!a2) {
        _ZN4CCan10DealVolKeyEiiii(a0,1,2,a1,a2 == 2); // return-dupe
        return;
      }
      v1 = 0x10059;
      goto label_1d1a2a;
    
  }
  if (a2) {
label_1d1a2a:
    _ZN4CCan15HandleKeyDirectEi(a0,v1,a2,a1 + -0x12,a0,a1);
label_1d1a2e:
    if (a2 == 1) {
      switch(a1) {
        case 1:
          v1 = 0x10001;
          break;
        case 2:
          v1 = 0x10002;
          break;
        default:
          return;
        case 7:
          v1 = 0x10005;
          break;
        case 9:
        case 0x14:
          v1 = 0x10003;
          break;
        case 10:
          v1 = 0x10004;
          break;
        case 0xb:
          v1 = 0x10043;
          break;
        case 0xc:
          v1 = 0x10044;
          break;
        case 0xd:
          v1 = 0x10054;
          break;
        case 0xe:
          v1 = 0x10000;
          break;
        case 0x10:
          v1 = 0x10034;
          break;
        case 0x11:
          v1 = 0x10012;
          break;
        case 0x15:
          v1 = 0x1001b;
          break;
        case 0x16:
          v1 = 0x10029;
          break;
        case 0x17:
          v1 = 0x10023;
          break;
        case 0x18:
          v1 = 0x10047;
          break;
        case 0x19:
          v1 = 0x10019;
          break;
        case 0x20:
          _ZN4CCan8HandleACEv(a0); // tail-call
          return;
        
      }
      _ZN4CCan15HandleKeyDirectEi(a0,v1); // tail-call
      return;
    }
  }
  _ZN4CCan10DealVolKeyEiiii(a0,1,2,a1,a2 == 2);
  return;
}


// Function: CCanWingle6_Od::CalcRadar @ 0x1d1b34
unsigned int CCanWingle6_Od::CalcRadar(unsigned int a0,int4 a1) // return-dupe
{
  if (a1 == 1)
    return 8;
  if (a1 == 2)
    return 6;
  if (a1 == 3)
    return 4;
  if (a1 != 4)
    return 0;
  return 2;
}


// Function: CCanWingle6_Od::DealRadar @ 0x1d1b56
void CCanWingle6_Od::DealRadar(void *a0,char *a1,int4 a2)
{
  char v1;
  unsigned int *v2; // r4
  
  v2 = &((unsigned int *)a0)[0xbe];
  if (a2)
    v2 = &((unsigned int *)a0)[0xb7];
  memset(v2,0,0x1c);
  v2[1] = 1;
  *v2 = 1;
  v2[6] = _Z12GetTickCountv();
  v1 = *a1;
  v2[2] = _ZN14CCanWingle6_Od9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[1];
  v2[3] = _ZN14CCanWingle6_Od9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[2];
  v2[4] = _ZN14CCanWingle6_Od9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[3];
  v2[5] = _ZN14CCanWingle6_Od9CalcRadarEh(a0,(uint1)v1);
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanWingle6_Od::DealBaseInfo @ 0x1d1bb4
void CCanWingle6_Od::DealBaseInfo(void *a0,uint1 *a1)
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


// Function: CCanWingle6_Od::DealEPS @ 0x1d1c14
void CCanWingle6_Od::DealEPS(void *a0,char *a1,unsigned int a2,unsigned int a3) // return-dupe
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


// Function: CCanWingle6_Od::Temp2Str @ 0x1d1c88
void CCanWingle6_Od::Temp2Str(void *a0,int4 a1)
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
  if (v3) { // branch-flip
    if (v3 != 0xff) {
      v4 = (float8)(int8)v3 * 0.5 - 42.0;
      sprintf(v1,0x22c0bc,SUB84(v4,0),(int4)(((union { double from; unsigned long long to; }){ .from = v4 }).to >> 0x20));
      return;
    }
    v2 = 0x22c0a8;
  }
  else {
    v2 = 0x22c0a5;
  }
  strcpy(v1,v2);
  return;
}


// Function: CCanWingle6_Od::DealAC @ 0x1d1cf0
void CCanWingle6_Od::DealAC(void *a0,uint1 *a1)
{
  uint1 v1;
  uint4 v2; // r3
  int4 v3; // r3
  
  memset((void *)((int4)a0 + 0x184),0,0x158);
  ((unsigned int *)a0)[0x61] = 1;
  ((uint4 *)a0)[0x62] = (uint4)(*a1 >> 7);
  ((uint4 *)a0)[99] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[100] = (*a1 & 0x3f) >> 5;
  ((uint4 *)a0)[0x95] = (*a1 & 0x1f) >> 4;
  ((uint4 *)a0)[0x66] = (*a1 & 0xf) >> 3;
  ((uint4 *)a0)[0x67] = (*a1 & 7) >> 2;
  ((uint4 *)a0)[0x69] = (*a1 & 3) >> 1;
  ((uint4 *)a0)[0x6c] = *a1 & 1;
  ((unsigned int *)a0)[0x73] = 0;
  ((unsigned int *)a0)[0x6f] = 0;
  ((unsigned int *)a0)[0x74] = 0;
  v1 = a1[1];
  if (v1 != 1) { // branch-flip
    if (v1 != 2) { // branch-flip
      if (v1 != 3) {
        if (v1 != 4) {
          if (v1 != 5) {
            if (v1 != 6) {
              if (v1 != 7) goto label_1d1da4;
              ((unsigned int *)a0)[0x74] = 1;
            }
            ((unsigned int *)a0)[0x73] = 1;
          }
          ((unsigned int *)a0)[0x6f] = 1;
          goto label_1d1da4;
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
label_1d1da4:
  ((uint4 *)a0)[0x75] = (uint4)a1[2];
  ((unsigned int *)a0)[0x76] = 8;
  ((uint4 *)a0)[0x77] = (uint4)a1[3];
  ((uint4 *)a0)[0x78] = (uint4)a1[4];
  _ZN14CCanWingle6_Od8Temp2StrEi(a0,1);
  _ZN14CCanWingle6_Od8Temp2StrEi(a0,0);
  ((unsigned int *)a0)[0x117] = 0;
  ((unsigned int *)a0)[0x114] = 1;
  ((unsigned int *)a0)[0x115] = 1;
  v2 = a1[5];
  ((uint4 *)a0)[0x116] = v2;
  if (v2 != 0xff) // branch-flip
    v3 = v2 * 5 + -400;
  else {
    v3 = -1000;
  }
  ((int4 *)a0)[0x116] = v3;
  __android_log_print(3,"[lgb]CanNative","m_OutTemp.Val = %d",((unsigned int *)a0)[0x116]);
  if (!memcmp((void *)((int4)a0 + 0xf19),a1,5))
    return;
  memcpy((void *)((int4)a0 + 0xf19),a1,5);
  _ZN4CCan8HandleACEv(a0); // tail-call
  return;
}


// Function: CCanWingle6_Od::DealVer @ 0x1d1e3c
void CCanWingle6_Od::DealVer(void *a0,int4 a1)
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


// Function: CCanWingle6_Od::HandleCanCmd @ 0x1d1e8a
unsigned int CCanWingle6_Od::HandleCanCmd(void *a0,void *a1,unsigned int a2,unsigned int a3)
{
  uint1 v1;
  int4 v2; // r1
  unsigned int v3; // r2
  
  v2 = (int4)a1 + 3;
  ((uint4 *)a0)[0x3bf] = (uint4)((uint1 *)a1)[2];
  v1 = ((uint1 *)a1)[1];
  if (v1 != 0x27) { // branch-flip
    if (0x27 < v1) {
      if (v1 == 0x30) {
        _ZN14CCanWingle6_Od7DealEPSEPh(a0,v2,0x30,a1,a3);
        return 0;
      }
      if (v1 != 0x7f) {
        if (v1 != 0x28)
          return 0;
        _ZN14CCanWingle6_Od12DealBaseInfoEPh(a0,v2);
        return 0;
      }
      _ZN14CCanWingle6_Od7DealVerEPh(a0,a1);
      return 0;
    }
    if (v1 == 0x23) {
      _ZN14CCanWingle6_Od6DealACEPh(a0,v2);
      return 0;
    }
    if (v1 != 0x26) {
      if (v1 != 0x21)
        return 0;
      _ZN14CCanWingle6_Od9DealSWKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
      return 0;
    }
    v3 = 0;
  }
  else {
    v3 = 1;
  }
  _ZN14CCanWingle6_Od9DealRadarEPhi(a0,v2,v3);
  return 0;
}

