// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanDfJyX5Wc::LightSet @ 0x1abdaa
void CCanDfJyX5Wc::LightSet(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x6c,a1,a2,a3);
  return;
}


// Function: CCanDfJyX5Wc::LockSet @ 0x1abd98
void CCanDfJyX5Wc::LockSet(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x6b,a1,a2,a3);
  return;
}


// Function: CCanDfJyX5Wc::Query @ 0x1abd82
void CCanDfJyX5Wc::Query(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x38))(a0,0x6a,a1,a2,a3,a1);
  return;
}


// Function: CCanDfJyX5Wc::CCanDfJyX5Wc @ 0x1ab4b0
unsigned int * CCanDfJyX5Wc::CCanDfJyX5Wc(unsigned int *a0)
{
  _ZN12CCanType5AA5C2Ev(a0);
  *a0 = 0x24e5d0;
  _ZN4CCan10SetCanTypeEj(a0,0x102);
  a0[0x10b] = 1;
  *(char *)&a0[0x3d4] = 0;
  ((char *)a0)[0xf51] = 0;
  ((char *)a0)[0xf52] = 0;
  memset((void *)((int4)a0 + 0xf53),0,8);
  memset(&a0[0x3c8],0,0x18);
  memset(&a0[0x3ce],0,0x18);
  a0[0x109] = 1;
  a0[0x3d7] = 0;
  a0[0x3d8] = 0;
  return a0;
}


// Function: CCanDfJyX5Wc::Start @ 0x1ab476
unsigned int CCanDfJyX5Wc::Start(void)
{
  return 0;
}


// Function: CCanDfJyX5Wc::Stop @ 0x1ab47a
unsigned int CCanDfJyX5Wc::Stop(void)
{
  return 0;
}


// Function: CCanDfJyX5Wc::~CCanDfJyX5Wc @ 0x1ab480
unsigned int * CCanDfJyX5Wc::~CCanDfJyX5Wc(unsigned int *a0)
{
  *a0 = 0x24e5d0;
  _ZN12CCanType5AA5D2Ev(a0);
  return a0;
}


// Function: CCanDfJyX5Wc::~CCanDfJyX5Wc @ 0x1ab49c
unsigned int CCanDfJyX5Wc::~CCanDfJyX5Wc(unsigned int a0)
{
  _ZN12CCanDfJyX5WcD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanDfJyX5Wc::DealBaseInfo @ 0x1ab524
void CCanDfJyX5Wc::DealBaseInfo(void *a0,void *a1) // return-dupe
{
  char v1;
  uint4 v2;
  int4 v3; // r1
  uint4 v4;
  uint4 v5; // r2
  unsigned short v6; // r3
  int2 v7;
  unsigned long long v8;
  
  v3 = 0;
  v4 = (uint4)((uint1 *)a1)[2] - 1 & 0xff;
  if (v4 <= 8)
    v3 = *(int4 *)(v4 * 4 + 0x244f44);
  v5 = ((uint1 *)a1)[3];
  v4 = dat_25bf50;
  v2 = dat_25bf50;
  if (((dat_25bf50 != v5) && (v2 = v5, v3)) && (v5 == 1)) {
    dat_25bf50 = v5;
    v8 = _ZN4CCan15HandleKeyDirectEi(a0);
    v3 = (int4)((uint8)v8 >> 0x20);
    v4 = (uint4)v8;
    v2 = dat_25bf50;
  }
  dat_25bf50 = v2;
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(v4,v3);
  v1 = ((char *)a1)[7];
  ((char *)a0)[0x443] = ((char *)a1)[6];
  ((char *)a0)[0x442] = v1;
  v7 = -((int2 *)a0)[0x221];
  ((int2 *)a0)[0x221] = v7;
  if (0x21d <= v7) // branch-flip
    v6 = 0x21c;
  else {
    if (-0x21c <= v7) goto label_1ab59a;
    v6 = 0xfde4;
  }
  ((unsigned short *)a0)[0x221] = v6;
label_1ab59a:
  v7 = ((int2 *)a0)[0x221] << 1;
  ((int2 *)a0)[0x221] = v7;
  if (v7 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v7;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanDfJyX5Wc::DealDoorInfo @ 0x1ab5c4
void CCanDfJyX5Wc::DealDoorInfo(void *a0,void *a1)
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
  if (((uint1 *)a0)[0xf50] != v1) {
    ((uint1 *)a0)[0xf50] = v1;
    _ZN4CCan7GotoWinEi(a0,0x80); // tail-call
    return;
  }
  return;
}


// Function: CCanDfJyX5Wc::DealPanKey @ 0x1ab61c
void CCanDfJyX5Wc::DealPanKey(unsigned int a0,uint4 a1,int4 a2)
{
  unsigned int v1; // r1
  
  if (dat_25bf54 == a2)
    return;
  if (a2 != 1) {
    dat_25bf54 = a2;
    return;
  }
  if (a1 == 0x2f) {
    v1 = 0x10047;
    dat_25bf54 = a2; // return-dupe
    _ZN4CCan15HandleKeyDirectEi(a0,v1); // tail-call
    return;
  }
  if (a1 <= 0x2f) {
    if (a1 != 0x13) { // branch-flip
      if (0x14 <= a1) { // branch-flip
        if (a1 != 0x24) { // branch-flip
          if (0x25 <= a1) { // branch-flip
            if (a1 == 0x28) {
              v1 = 0x10003;
              dat_25bf54 = a2;
              _ZN4CCan15HandleKeyDirectEi(a0,v1);
              return;
            }
            if (a1 != 0x2a) {
              if (a1 != 0x25) {
                dat_25bf54 = a2;
                return;
              }
              v1 = 0x10041;
              dat_25bf54 = a2;
              _ZN4CCan15HandleKeyDirectEi(a0,v1);
              return;
            }
          }
          else if (a1 != 0x16) {
            if (a1 != 0x20) {
              dat_25bf54 = a2;
              return;
            }
            v1 = 0x1001b;
            dat_25bf54 = a2;
            _ZN4CCan15HandleKeyDirectEi(a0,v1);
            return;
          }
          v1 = 0x10029;
        }
        else {
          v1 = 0x10055;
        }
      }
      else if (a1 != 3) { // branch-flip
        if (4 <= a1) { // branch-flip
          if (a1 != 9) { // branch-flip
            if (a1 != 0x10) { // branch-flip
              if (a1 != 6) {
                dat_25bf54 = a2;
                return;
              }
              v1 = 0x10023;
            }
            else {
              v1 = 0x1002c;
            }
          }
          else {
            v1 = 0x10000;
          }
        }
        else if (a1 != 1) { // branch-flip
          if (a1 != 2) {
            dat_25bf54 = a2;
            return;
          }
          v1 = 0x10043;
        }
        else {
          v1 = 0x10014;
        }
      }
      else {
        v1 = 0x10044;
      }
    }
    else {
      v1 = 0x10026;
    }
    dat_25bf54 = a2;
    _ZN4CCan15HandleKeyDirectEi(a0,v1);
    return;
  }
  if (a1 == 0x42) {
    v1 = 0x1001c;
    dat_25bf54 = a2;
    _ZN4CCan15HandleKeyDirectEi(a0,v1);
    return;
  }
  if (0x43 <= a1) { // branch-flip
    if (a1 != 0x4b) {
      if (0x4c <= a1) { // branch-flip
        if (a1 != 0x4e) { // branch-flip
          if (a1 != 0x5e) { // branch-flip
            if (a1 != 0x4d) {
              dat_25bf54 = a2;
              return;
            }
            v1 = 0x1003e;
          }
          else {
            v1 = 0x1002d;
          }
        }
        else {
          v1 = 0x1003f;
        }
      }
      else if (a1 != 0x45) { // branch-flip
        if (a1 != 0x46) { // branch-flip
          if (a1 != 0x43) {
            dat_25bf54 = a2;
            return;
          }
          v1 = 0x10040;
        }
        else {
          v1 = 0x10002;
        }
      }
      else {
        v1 = 0x10001;
      }
      dat_25bf54 = a2;
      _ZN4CCan15HandleKeyDirectEi(a0,v1);
      return;
    }
  }
  else {
    if (a1 == 0x39) {
      v1 = 0x10039;
      dat_25bf54 = a2;
      _ZN4CCan15HandleKeyDirectEi(a0,v1);
      return;
    }
    if (0x39 < a1) {
      if (a1 != 0x3d) { // branch-flip
        if (a1 != 0x3e) { // branch-flip
          if (a1 != 0x3c) {
            dat_25bf54 = a2;
            return;
          }
          v1 = 0x10042;
        }
        else {
          v1 = 0x10054;
        }
      }
      else {
        v1 = 0x10018;
      }
      dat_25bf54 = a2;
      _ZN4CCan15HandleKeyDirectEi(a0,v1);
      return;
    }
    if (a1 != 0x33) {
      if (a1 != 0x37) {
        dat_25bf54 = a2;
        return;
      }
      v1 = 0x10035;
      dat_25bf54 = a2;
      _ZN4CCan15HandleKeyDirectEi(a0,v1);
      return;
    }
  }
  v1 = 0x10034;
  dat_25bf54 = a2;
  _ZN4CCan15HandleKeyDirectEi(a0,v1);
  return;
}


// Function: CCanDfJyX5Wc::DealEcdKey @ 0x1ab798
void CCanDfJyX5Wc::DealEcdKey(void *a0,int4 a1,int4 a2,unsigned int a3)
{
  unsigned int v1; // r1
  int4 v2; // r3
  
  if (a1 == 1) {
    v2 = ((char *)a0)[0xf51];
    if (a2 <= v2) { // branch-flip
      if (v2 <= a2) goto label_1ab7c2;
      v1 = 0x10002;
    }
    else {
      v1 = 0x10001;
    }
    _ZN4CCan15HandleKeyDirectEi(a0,v1,a2,v2,a3);
label_1ab7c2:
    ((char *)a0)[0xf51] = (char)a2;
    return;
  }
  if (a1 != 2)
    return;
  v2 = ((char *)a0)[0xf52];
  if (a2 <= v2) { // branch-flip
    if (v2 <= a2) goto label_1ab7e0;
    v1 = 0x1005a;
  }
  else {
    v1 = 0x10059;
  }
  _ZN4CCan15HandleKeyDirectEi(a0,v1,a2,v2,a3);
label_1ab7e0:
  ((char *)a0)[0xf52] = (char)a2;
  return;
}


// Function: CCanDfJyX5Wc::CalcRadar @ 0x1ab7f4
char CCanDfJyX5Wc::CalcRadar(unsigned int a0,int4 a1,unsigned int a2,unsigned int a3)
{
  uint4 v1; // r3
  
  v1 = a1 - 1U & 0xff;
  if (v1 <= 2)
    return __aeabi_idiv(a1 * 10,3,a2,v1,a3);
  return 0;
}


// Function: CCanDfJyX5Wc::DealRadar @ 0x1ab810
void CCanDfJyX5Wc::DealRadar(void *a0,char *a1)
{
  char v1;
  
  memset((void *)((int4)a0 + 0x2f8),0,0x1c);
  ((unsigned int *)a0)[0xbe] = 1;
  ((unsigned int *)a0)[0xbf] = 1;
  ((unsigned int *)a0)[0xc4] = _Z12GetTickCountv();
  v1 = *a1;
  ((unsigned int *)a0)[0xc0] = _ZN12CCanDfJyX5Wc9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[1];
  ((unsigned int *)a0)[0xc1] = _ZN12CCanDfJyX5Wc9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[2];
  ((unsigned int *)a0)[0xc2] = _ZN12CCanDfJyX5Wc9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[3];
  ((unsigned int *)a0)[0xc3] = _ZN12CCanDfJyX5Wc9CalcRadarEh(a0,(uint1)v1);
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanDfJyX5Wc::Temp2Str @ 0x1ab870
unsigned int CCanDfJyX5Wc::Temp2Str(void *a0,int4 a1,unsigned int a2,unsigned int a3)
{
  char *v1; // r0
  char *v2; // r1
  int4 v3; // r2
  
  if (a1) { // branch-flip
    if (a1 != 1) { // branch-flip
      v1 = &((char *)a0)[0x244];
      v3 = ((int4 *)a0)[0x90];
    }
    else {
      v3 = ((int4 *)a0)[0x78];
      v1 = &((char *)a0)[0x204];
    }
  }
  else {
    v1 = &((char *)a0)[0x1fc];
    v3 = ((int4 *)a0)[0x77];
  }
  if (v3 != 0xfe) { // branch-flip
    if (v3 != 0xff) {
      sprintf(v1,"%.1f℃",SUB84((float8)(int8)v3 * 0.5,0),(int4)(((union { double from; unsigned long long to; }){ .from = (float8)(int8)v3 * 0.5 }).to >> 0x20),a3);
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


// Function: CCanDfJyX5Wc::DealAC @ 0x1ab8dc
void CCanDfJyX5Wc::DealAC(void *a0,uint1 *a1)
{
  uint1 v1;
  int4 v2; // r3
  
  memset((void *)((int4)a0 + 0x450),0,0x10);
  ((unsigned int *)a0)[0x114] = 1;
  ((unsigned int *)a0)[0x115] = 1;
  if ((a1[0xb])) // branch-flip
    v2 = (uint4)a1[0xb] * 5 + -400;
  else {
    v2 = -1000;
  }
  ((int4 *)a0)[0x116] = v2;
  memset((void *)((int4)a0 + 0x184),0,0x158);
  ((uint1 **)a0)[0x246] = a1;
  ((unsigned int *)a0)[0x61] = 1;
  ((uint4 *)a0)[0x62] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[0x66] = (*a1 & 0xf) >> 3;
  ((uint1 **)a0)[0x246] = &a1[1];
  ((uint4 *)a0)[99] = (a1[1] & 0x7f) >> 6;
  ((uint4 *)a0)[100] = (a1[1] & 0x1f) >> 4;
  ((uint1 **)a0)[0x246] = &a1[2];
  ((uint4 *)a0)[0x69] = (a1[2] & 0x3f) >> 5;
  ((uint4 *)a0)[0x6c] = (a1[2] & 0x1f) >> 4;
  v1 = a1[4];
  if (v1 != 1) { // branch-flip
    if (v1 != 3) { // branch-flip
      if (v1 != 5) { // branch-flip
        if (v1 != 6) {
          if (v1 != 0xb) {
            if (v1 != 0xc) goto label_1ab9aa;
            ((unsigned int *)a0)[0x74] = 1;
          }
          ((unsigned int *)a0)[0x6f] = 1;
          goto label_1ab9aa;
        }
      }
      else {
        ((unsigned int *)a0)[0x74] = 1;
      }
      ((unsigned int *)a0)[0x73] = 1;
    }
    else {
      ((unsigned int *)a0)[0x74] = 1;
    }
  }
  else {
    ((unsigned int *)a0)[0x95] = 1;
  }
label_1ab9aa:
  ((uint4 *)a0)[0x75] = a1[5] & 0xf;
  ((unsigned int *)a0)[0x76] = 8;
  ((uint4 *)a0)[0x77] = (uint4)a1[6];
  ((uint4 *)a0)[0x78] = (uint4)a1[6];
  _ZN12CCanDfJyX5Wc8Temp2StrEi(a0,0);
  _ZN12CCanDfJyX5Wc8Temp2StrEi(a0,1);
  if (!memcmp((void *)((int4)a0 + 0xf53),a1,7))
    return;
  memcpy((void *)((int4)a0 + 0xf53),a1,7);
  _ZN4CCan8HandleACEv(a0); // tail-call
  return;
}


// Function: CCanDfJyX5Wc::DealMeterInfo @ 0x1ab9fe
void CCanDfJyX5Wc::DealMeterInfo(void *a0,void *a1)
{
  uint1 v1;
  uint1 v2;
  uint1 v3;
  
  ((unsigned int *)a0)[5] = 1;
  ((unsigned int *)a0)[6] = 1;
  v1 = ((uint1 *)a1)[4];
  v2 = ((uint1 *)a1)[5];
  v3 = ((uint1 *)a1)[6];
  ((unsigned int *)a0)[0x16] = __aeabi_idiv((uint4)v3 + ((uint4)v2 + (uint4)v1 * 0x100) * 0x100,10);
  return;
}


// Function: CCanDfJyX5Wc::DealLockInfo @ 0x1aba20
void CCanDfJyX5Wc::DealLockInfo(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x3c8] = 1;
  ((unsigned int *)a0)[0x3c9] = 1;
  ((uint4 *)a0)[0x3ca] = (*a1 & 3) >> 1;
  ((uint4 *)a0)[0x3cb] = *a1 & 1;
  ((uint4 *)a0)[0x3cc] = (a1[1] & 3) >> 1;
  ((uint4 *)a0)[0x3cd] = a1[1] & 1;
  return;
}


// Function: CCanDfJyX5Wc::DealLightInfo @ 0x1aba54
void CCanDfJyX5Wc::DealLightInfo(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x3ce] = 1;
  ((unsigned int *)a0)[0x3cf] = 1;
  ((uint4 *)a0)[0x3d0] = (*a1 & 3) >> 1;
  ((uint4 *)a0)[0x3d1] = *a1 & 1;
  ((uint4 *)a0)[0x3d2] = (a1[1] & 0xf) >> 2;
  ((uint4 *)a0)[0x3d3] = a1[1] & 3;
  return;
}


// Function: CCanDfJyX5Wc::DealVer @ 0x1aba88
void CCanDfJyX5Wc::DealVer(void *a0,char *a1)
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


// Function: CCanDfJyX5Wc::HandleCanCmd @ 0x1abac0
unsigned int CCanDfJyX5Wc::HandleCanCmd(void *a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x13
{
  uint1 v1;
  int4 v2; // r1
  
  v2 = (int4)a1 + 4;
  ((uint4 *)a0)[0x3bf] = (uint4)((uint1 *)a1)[2];
  v1 = ((uint1 *)a1)[3];
  if (v1 == 0x31) {
    _ZN12CCanDfJyX5Wc6DealACEPh(a0,v2,a1,0x31,a3);
    return 1;
  }
  if (0x31 < v1) {
    if (v1 == 0x66) {
      _ZN12CCanDfJyX5Wc12DealLockInfoEPh(a0,v2);
      return 1;
    }
    if (0x66 < v1) {
      if (v1 == 0x67) {
        _ZN12CCanDfJyX5Wc13DealLightInfoEPh(a0,v2);
        return 1;
      }
      if (v1 != 0xf0)
        return 1;
      _ZN12CCanDfJyX5Wc7DealVerEPh(a0,v2,0xf0);
      return 1;
    }
    if (v1 == 0x34) {
      _ZN12CCanDfJyX5Wc13DealMeterInfoEPh(a0,v2);
      return 1;
    }
    if (v1 != 0x41)
      return 1;
    _ZN12CCanDfJyX5Wc9DealRadarEPh(a0,v2,0x41);
    return 1;
  }
  if (v1 == 0x12) {
    _ZN12CCanDfJyX5Wc12DealDoorInfoEPh(a0,v2);
    return 1;
  }
  if (v1 <= 0x12) {
    if (v1 != 0x11)
      return 1;
    _ZN12CCanDfJyX5Wc12DealBaseInfoEPh(a0,v2,0x11);
    return 1;
  }
  if (v1 == 0x21) {
    _ZN12CCanDfJyX5Wc10DealPanKeyEhh(a0,(uint1)((char *)a1)[4],(uint1)((char *)a1)[5]);
    return 1;
  }
  if (v1 != 0x22)
    return 1;
  _ZN12CCanDfJyX5Wc10DealEcdKeyEha(a0,(uint1)((char *)a1)[4],(int4)((char *)a1)[5]);
  return 1;
}


// Function: CCanDfJyX5Wc::SendTime @ 0x1abb4c
void CCanDfJyX5Wc::SendTime(int4 *a0,unsigned int a1)
{
  int4 *v1;
  char v10; // stack - 0x18
  char v11; // stack - 0x17
  int4 v12; // stack - 0x14
  uint4 v2; // r0
  char v3 [16];
  char v4 [3]; // stack - 0x20
  char v5; // stack - 0x1d
  char v6; // stack - 0x1c
  char v7; // stack - 0x1b
  char v8; // stack - 0x1a
  char v9; // stack - 0x19
  
  v1 = dat_252818;
  v12 = *dat_252818;
  v2 = _Z12GetTickCountv(a0,a1);
  if (a0[0x3d7] + 1000U < v2) {
    a0[0x3d7] = v2;
    _Z12GetLocalTimeP11_SYSTEMTIME(v3);
    v4[0] = 0;
    v5 = 0;
    v6 = 0;
    v8 = 0;
    v9 = 0;
    v10 = 0;
    v11 = 0;
    v7 = 1;
    (**(code **)(*a0 + 0x2c))(a0,0xcb,v4,10);
  }
  if (v12 != *v1)
    __stack_chk_fail(); // no-return
  return;
}


// Function: CCanDfJyX5Wc::SendSrcInfo @ 0x1abbd0
unsigned int CCanDfJyX5Wc::SendSrcInfo(int4 *a0,unsigned int a1)
{
  int4 *v1;
  uint4 v2; // r0
  char *v3; // r0
  unsigned int v4; // r0
  int4 v5; // r0
  char v6 [20]; // stack - 0x30
  char v7 [8];
  unsigned long long v8;
  int4 v9; // stack - 0x1c
  
  v1 = dat_252818;
  v9 = *dat_252818;
  v2 = _Z12GetTickCountv(a0,a1);
  if (a0[0x3d8] + 300U <= v2) { // branch-flip
    v5 = 0;
    a0[0x3d8] = v2;
    do {
      v6[v5] = ' ';
      v5 += 1;
    } while (v5 != 0x14);
    memcpy(v7,&dat_244f68,7);
    v5 = _Z13Can_GetUIModev();
    switch(v5) {
      case 1:
        _ZN4CCan12GetRadioInfoEv(a0);
        v6[0] = v7[*(uint1 *)&a0[0x32a] & 7];
        v6[1] = 0x30;
        v6[2] = 0x30;
        v2 = a0[0x32b];
        if (4 <= *(uint1 *)&a0[0x32a]) { // branch-flip
          if (1000 <= v2) // branch-flip
            v3 = &v6[2];
          else {
            v3 = &v6[3];
          }
          sprintf(v3,"%dKHZ ");
        }
        else {
          if (10000 <= v2) // branch-flip
            v3 = &v6[1];
          else {
            v3 = &v6[2];
          }
          sprintf(v3,"%.2fMHZ",SUB84((float8)v2 / 100.0,0),(int4)(((union { double from; unsigned long long to; }){ .from = (float8)v2 / 100.0 }).to >> 0x20));
        }
        v6[10] = '0';
        if (((char *)a0)[0xca9])
          v6[10] = ((char *)a0)[0xca9] + '0';
        break;
      case 2:
      case 3:
      case 4:
        v6[0] = '\r';
        if ((v5 != 3) && (v6[0] = '\a', v5 == 4))
          v6[0] = '\x0e';
        _ZN4CCan12GetMediaInfoEv(a0);
        if ((*(char *)&a0[0x1ee]) && (a0[0x1f1]))
          sprintf(&v6[1],"%d%02d%02d%04d   ",(uint4)*(uint1 *)&a0[0x1f2],(uint4)((uint1 *)a0)[0x7c9],(uint4)((uint1 *)a0)[0x7ca],(uint4)*(uint2 *)&a0[0x1f0]);
        break;
      case 5:
        v6[0] = '\x15';
        break;
      case 6:
      case 10:
        v6[0] = '\b';
        break;
      default:
        v6[0] = '\f';
        break;
      case 9:
        v6[0] = '\v';
      
    }
    v8 = _Z13Can_IsVolShowv();
    if ((int4)v8) {
      v6[0] = ' ';
      sprintf(&v6[1],"%02d",_Z10Can_GetVolv((int4)((uint8)v8 >> 0x20)));
    }
    (**(code **)(*a0 + 0x2c))(a0,0x91,v6,0xd);
    v4 = 1;
  }
  else {
    v4 = 0;
  }
  if (v9 == *v1)
    return v4;
  __stack_chk_fail(); // no-return
}


// Function: CCanDfJyX5Wc::SendSourceInfo @ 0x1abd70
unsigned int CCanDfJyX5Wc::SendSourceInfo(unsigned int a0)
{
  _ZN12CCanDfJyX5Wc8SendTimeEv(a0);
  _ZN12CCanDfJyX5Wc11SendSrcInfoEv(a0);
  return 0;
}

