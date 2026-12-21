// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanToyotaDj::AirKey @ 0x1b0560
void CCanToyotaDj::AirKey(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x71,a1,a2,a3);
  return;
}


// Function: CCanToyotaDj::MKeySet @ 0x1b0572
void CCanToyotaDj::MKeySet(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x74,a1,a2,a3);
  return;
}


// Function: CCanToyotaDj::AmpSet @ 0x1b04d8
void CCanToyotaDj::AmpSet(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x84,a1,a2,a3);
  return;
}


// Function: CCanToyotaDj::MediaCmd @ 0x1b04ea
void CCanToyotaDj::MediaCmd(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x8a,a1,a2,a3);
  return;
}


// Function: CCanToyotaDj::RearSystemSet @ 0x1b04fc
void CCanToyotaDj::RearSystemSet(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x8b,a1,a2,a3);
  return;
}


// Function: CCanToyotaDj::AudioSet @ 0x1b0510
void CCanToyotaDj::AudioSet(int4 *a0,char a1)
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
  v3 = 0;
  v4 = 0;
  v5 = 0;
  v6 = 0;
  v7 = 0;
  v8 = 0;
  v9 = 0;
  v2 = a1;
  (**(code **)(*a0 + 0x2c))(a0,0xca,&v2,8);
  if (v10 != *v1)
    __stack_chk_fail(); // no-return
  return;
}


// Function: CCanToyotaDj::Query @ 0x1b0738
void CCanToyotaDj::Query(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x90,a1,a2,a3);
  return;
}


// Function: CCanToyotaDj::CarSet @ 0x1b04c6
void CCanToyotaDj::CarSet(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x83,a1,a2,a3);
  return;
}


// Function: CCanToyotaDj::CCanToyotaDj @ 0x1afd68
unsigned int * CCanToyotaDj::CCanToyotaDj(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x24e870;
  _ZN4CCan10SetCanTypeEj(a0,0x10a);
  _ZN4CCan13SetSubTypeMaxEj(a0,2);
  a0[0x109] = 1;
  a0[0x10b] = 1;
  a0[0x108] = 1;
  memset(&a0[0x3c6],0,0x54);
  memset(&a0[0x3db],0,0x60);
  memset(&a0[0x3f3],0,0x20);
  memset(&a0[0x3fb],0,0x2c);
  memset(&a0[0x406],0,0x18);
  memset(&a0[0x40c],0,0x10);
  memset(&a0[0x410],0,0x28);
  memset((void *)((int4)a0 + 0x1069),0,8);
  *(char *)&a0[0x41a] = 0;
  ((char *)a0)[0x1071] = 0;
  ((char *)a0)[0x1072] = 0;
  return a0;
}


// Function: CCanToyotaDj::HandleCanCmd @ 0x1b0674
unsigned int CCanToyotaDj::HandleCanCmd(void *a0,void *a1,unsigned int a2,unsigned int a3)
{
  uint1 v1;
  int4 v2; // r1
  unsigned int v3; // r2
  
  v2 = (int4)a1 + 3;
  ((uint4 *)a0)[0x3bf] = (uint4)((uint1 *)a1)[2];
  v1 = ((uint1 *)a1)[1];
  if (v1 != 0x1e) { // branch-flip
    if (0x1e < v1) {
      if (v1 == 0x29) {
        _ZN12CCanToyotaDj7DealEPSEPh(a0,v2,a1,0x29,a3);
        return 1;
      }
      if (v1 <= 0x29) {
        if (v1 == 0x24) {
          _ZN12CCanToyotaDj12DealBaseInfoEPh(a0,v2);
          return 1;
        }
        if (v1 != 0x28) {
          if (v1 != 0x20)
            return 1;
          _ZN12CCanToyotaDj9DealSWKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
          return 1;
        }
        _ZN12CCanToyotaDj6DealACEPh(a0,v2);
        return 1;
      }
      if (v1 == 0x31) {
        _ZN12CCanToyotaDj7DealAMPEPh(a0,v2);
        return 1;
      }
      if (v1 <= 0x31) {
        if (v1 != 0x30)
          return 1;
        _ZN12CCanToyotaDj7DealVerEPh(a0,v2,0x30);
        return 1;
      }
      if (v1 == 0x65) {
        _ZN12CCanToyotaDj11DealCarInfoEPh(a0,v2);
        return 1;
      }
      if (v1 != 0x6a)
        return 1;
      _ZN12CCanToyotaDj14DealRearSystemEPh(a0,v2);
      return 1;
    }
    if (v1 == 0x1a) {
      _ZN12CCanToyotaDj12DealAirAssitEPh(a0,v2,0x1a);
      return 1;
    }
    if (v1 <= 0x1a) {
      if (v1 == 0x11) {
        _ZN12CCanToyotaDj12DealMediaKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
        return 1;
      }
      if (v1 != 0x12) {
        if (v1 != 0x10)
          return 1;
        _ZN12CCanToyotaDj13DealRadioInfoEPh(a0,v2);
        return 1;
      }
      _ZN12CCanToyotaDj12DealDiscInfoEPh(a0,v2);
      return 1;
    }
    if (v1 == 0x1c) {
      _ZN12CCanToyotaDj14DealSourceInfoEPh(a0,v2);
      return 1;
    }
    if (v1 <= 0x1c) {
      _ZN12CCanToyotaDj11DealRearAirEPh(a0,v2);
      return 1;
    }
    v3 = 0;
  }
  else {
    v3 = 1;
  }
  _ZN12CCanToyotaDj9DealRadarEPhh(a0,v2,v3);
  return 1;
}


// Function: CCanToyotaDj::SetCarType @ 0x1b074c
unsigned long long CCanToyotaDj::SetCarType(int4 *a0,unsigned int a1,unsigned int a2)
{
  int4 *v1;
  unsigned int v10; // stack - 0x18
  int4 v11; // stack - 0x14
  char v2; // stack - 0x20
  char v3; // stack - 0x1f
  char v4; // stack - 0x1e
  char v5; // stack - 0x1d
  char v6; // stack - 0x1c
  uint1 v7; // stack - 0x1b
  uint1 v8; // stack - 0x1a
  uint1 v9; // stack - 0x19
  
  v1 = dat_252818;
  v9 = (uint1)((uint4)a1 >> 0x18);
  v8 = (uint1)((uint4)a1 >> 0x10);
  v7 = (uint1)((uint4)a1 >> 8);
  v6 = (char)a1;
  v4 = (char)((uint4)a0 >> 0x10);
  v3 = (char)((uint4)a0 >> 8);
  v5 = '\x02';
  v11 = *dat_252818;
  v2 = '\x03';
  v10 = a2;
  if (_ZNK4CCan13GetCanSubTypeEv(a0)) { // branch-flip
    if (_ZNK4CCan13GetCanSubTypeEv(a0) == 1) {
      v4 = '\x12';
      goto label_1b0784;
    }
    if (_ZNK4CCan13GetCanSubTypeEv(a0) == 2) goto label_1b07d8;
  }
  else {
    v4 = '\x11';
label_1b0784:
    v3 = '\x02';
  }
  v6 = 3;
  v7 = ~(v2 << 2);
  v8 = ~(v3 << 2);
  v9 = ~(v4 << 2);
  v10 = CONCAT31(v10._1_3_,~(v5 << 2));
  (**(code **)(*a0 + 0x2c))(a0,0x72,&v2,9);
label_1b07d8:
  if (v11 != *v1)
    __stack_chk_fail(); // no-return
  return CONCAT17(v9,CONCAT16(v8,CONCAT15(v7,CONCAT14(v6,CONCAT13(v5,CONCAT12(v4,CONCAT11(v3,v2)))))));
}


// Function: CCanToyotaDj::Start @ 0x1b07ec
unsigned int CCanToyotaDj::Start(int4 *a0)
{
  (**(code **)(*a0 + 0x18))();
  _Z5Sleepi(5);
  _ZN12CCanToyotaDj10SetCarTypeEv(a0);
  _Z5Sleepi(5);
  return 0;
}


// Function: CCanToyotaDj::SendSourceInfo @ 0x1afd28
unsigned int CCanToyotaDj::SendSourceInfo(void)
{
  return 0;
}


// Function: CCanToyotaDj::Stop @ 0x1afd2c
unsigned int CCanToyotaDj::Stop(void)
{
  _ZN4CCan10DisconnectEv();
  return 0;
}


// Function: CCanToyotaDj::~CCanToyotaDj @ 0x1afd38
unsigned int * CCanToyotaDj::~CCanToyotaDj(unsigned int *a0)
{
  *a0 = 0x24e870;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanToyotaDj::~CCanToyotaDj @ 0x1afd54
unsigned int CCanToyotaDj::~CCanToyotaDj(unsigned int a0)
{
  _ZN12CCanToyotaDjD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanToyotaDj::DealSWKey @ 0x1afe20
void CCanToyotaDj::DealSWKey(unsigned int a0,uint4 a1,int4 a2) // return-dupe x6
{
  unsigned int v1; // r1
  
  _ZN4CCan16DealLongPressKeyEiiiii(a0,a1,7,0x10000,0x10005,a2,a2);
  if (a2 != 1) {
    _ZN4CCan10DealVolKeyEiiii(a0,1,2,a1,a2 == 2);
    return;
  }
  if (a1 == 0x15) {
    v1 = 0x10023;
    _ZN4CCan15HandleKeyDirectEi(a0,v1); // return-dupe, tail-call
    return;
  }
  if (0x16 <= a1) { // branch-flip
    if (a1 != 0x84) {
      if (a1 <= 0x84) {
        if (a1 == 0x81) {
          v1 = 0x10001; // return-dupe
          _ZN4CCan15HandleKeyDirectEi(a0,v1);
          return;
        }
        if (a1 <= 0x81) {
          if (a1 != 0x16)
            return;
          v1 = 0x1002c;
          _ZN4CCan15HandleKeyDirectEi(a0,v1);
          return;
        }
        if (a1 != 0x82) {
          if (a1 != 0x83)
            return;
          v1 = 0x1003e; // return-dupe
          _ZN4CCan15HandleKeyDirectEi(a0,v1);
          return;
        }
        v1 = 0x10002; // return-dupe
        _ZN4CCan15HandleKeyDirectEi(a0,v1);
        return;
      }
      if (a1 == 0x86) {
        v1 = 0x10043; // return-dupe
        _ZN4CCan15HandleKeyDirectEi(a0,v1);
        return;
      }
      if (0x86 <= a1) {
        if (a1 != 0x87) { // branch-flip
          if (a1 != 0x88)
            return;
          v1 = 0x10005;
        }
        else {
          v1 = 0x10014;
        }
        _ZN4CCan15HandleKeyDirectEi(a0,v1);
        return;
      }
      v1 = 0x10044; // return-dupe
      _ZN4CCan15HandleKeyDirectEi(a0,v1);
      return;
    }
  }
  else {
    if (a1 == 8) {
      v1 = 0x10054;
      _ZN4CCan15HandleKeyDirectEi(a0,v1);
      return;
    }
    if (8 < a1) {
      if (a1 == 10) {
        v1 = 0x10004;
        _ZN4CCan15HandleKeyDirectEi(a0,v1);
        return;
      }
      if (a1 <= 9) {
        v1 = 0x10003;
        _ZN4CCan15HandleKeyDirectEi(a0,v1);
        return;
      }
      if (a1 == 0x13) {
        v1 = 0x10043;
        _ZN4CCan15HandleKeyDirectEi(a0,v1);
        return;
      }
      if (a1 != 0x14)
        return;
      v1 = 0x10044;
      _ZN4CCan15HandleKeyDirectEi(a0,v1);
      return;
    }
    if (a1 == 2) {
      v1 = 0x10002;
      _ZN4CCan15HandleKeyDirectEi(a0,v1);
      return;
    }
    if (a1 <= 2) {
      if (a1 != 1)
        return;
      v1 = 0x10001;
      _ZN4CCan15HandleKeyDirectEi(a0,v1);
      return;
    }
    if (a1 == 3) {
      v1 = 0x1003e;
      _ZN4CCan15HandleKeyDirectEi(a0,v1);
      return;
    }
    if (a1 != 4)
      return;
  }
  v1 = 0x1003f;
  _ZN4CCan15HandleKeyDirectEi(a0,v1);
  return;
}


// Function: CCanToyotaDj::DealSourceInfo @ 0x1aff40
void CCanToyotaDj::DealSourceInfo(void *a0,uint1 *a1) // return-dupe
{
  uint4 v1; // r3
  
  ((unsigned int *)a0)[0x3c6] = 1;
  ((unsigned int *)a0)[0x3c7] = 1;
  v1 = *a1;
  ((uint4 *)a0)[0x3c8] = v1;
  if (v1 == 1) {
    ((unsigned int *)a0)[0x3c9] = 1;
    ((unsigned int *)a0)[0x3ca] = 1;
    ((uint4 *)a0)[0x3cb] = (uint4)a1[2];
    ((int4 *)a0)[0x3cc] = (uint4)a1[4] + (uint4)a1[3] * 0x100;
    ((uint4 *)a0)[0x3cd] = (uint4)a1[5];
    ((uint4 *)a0)[0x3ce] = (uint4)a1[6];
    return;
  }
  if (v1 != 2)
    return;
  ((unsigned int *)a0)[0x3cf] = 1;
  ((unsigned int *)a0)[0x3d0] = 1;
  ((uint4 *)a0)[0x3d1] = (uint4)a1[2];
  ((uint4 *)a0)[0x3d2] = (uint4)a1[3];
  ((uint4 *)a0)[0x3d3] = (uint4)a1[4];
  ((uint4 *)a0)[0x3d4] = a1[5] & 1;
  ((uint4 *)a0)[0x3d5] = (a1[5] & 3) >> 1;
  ((uint4 *)a0)[0x3d6] = (a1[5] & 7) >> 2;
  ((uint4 *)a0)[0x3d7] = (a1[5] & 0x1f) >> 4;
  ((uint4 *)a0)[0x3d8] = (a1[5] & 0x3f) >> 5;
  ((uint4 *)a0)[0x3d9] = (uint4)a1[6];
  ((uint4 *)a0)[0x3da] = (uint4)a1[7];
  return;
}


// Function: CCanToyotaDj::DealRadioInfo @ 0x1affdc
void CCanToyotaDj::DealRadioInfo(void *a0,char *a1) // return-dupe
{
  char *v1;
  char v2;
  int4 v3;
  int4 v4; // r3
  
  v2 = *a1;
  if (v2 == '\x02') {
    ((unsigned int *)a0)[0x3e3] = 1;
    ((unsigned int *)a0)[0x3e4] = 1;
    v3 = 0;
    do {
      v1 = &a1[1];
      v4 = v3 + 4;
      a1 = &a1[2];
      *(uint4 *)((int4)a0 + v3 + 0xf94) = (uint4)(uint1)*a1 + (uint4)(uint1)*v1 * 0x100;
      v3 = v4;
    } while (v4 != 0x18);
    return;
  }
  if (v2 != '\x03') {
    if (v2 != '\x01')
      return;
    ((unsigned int *)a0)[0x3db] = 1;
    ((unsigned int *)a0)[0x3dc] = 1;
    v3 = 0;
    do {
      v1 = &a1[1];
      v4 = v3 + 4;
      a1 = &a1[2];
      *(uint4 *)((int4)a0 + v3 + 0xf74) = (uint4)(uint1)*a1 + (uint4)(uint1)*v1 * 0x100;
      v3 = v4;
    } while (v4 != 0x18);
    return;
  }
  ((unsigned int *)a0)[0x3eb] = 1;
  ((unsigned int *)a0)[0x3ec] = 1;
  v3 = 0;
  do {
    v1 = &a1[1];
    v4 = v3 + 4;
    a1 = &a1[2];
    *(uint4 *)((int4)a0 + v3 + 0xfb4) = (uint4)(uint1)*a1 + (uint4)(uint1)*v1 * 0x100;
    v3 = v4;
  } while (v4 != 0x18);
  return;
}


// Function: CCanToyotaDj::DealDiscInfo @ 0x1b0056
void CCanToyotaDj::DealDiscInfo(void *a0,uint1 *a1)
{
  uint1 *v1;
  int4 v2; // r3
  
  ((unsigned int *)a0)[0x3f3] = 1;
  ((unsigned int *)a0)[0x3f4] = 1;
  v2 = 0;
  do {
    v1 = &a1[v2];
    v2 += 1;
    ((uint4 *)a0)[0x3f5] = (uint4)*v1;
    a0 = &((char *)a0)[4];
  } while (v2 != 6);
  return;
}


// Function: CCanToyotaDj::DealRearAir @ 0x1b0072
void CCanToyotaDj::DealRearAir(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x3fb] = 1;
  ((unsigned int *)a0)[0x3fc] = 1;
  ((uint4 *)a0)[0x3fd] = (*a1 & 0x1f) >> 4;
  ((uint4 *)a0)[0x3fe] = (*a1 & 0x3f) >> 5;
  ((uint4 *)a0)[0x3ff] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[0x400] = (uint4)(*a1 >> 7);
  ((uint4 *)a0)[0x401] = (uint4)a1[1];
  return;
}


// Function: CCanToyotaDj::DealAirAssit @ 0x1b00ac
void CCanToyotaDj::DealAirAssit(void *a0,uint1 *a1)
{
  uint4 v1; // r3
  
  ((unsigned int *)a0)[0x406] = 1;
  ((unsigned int *)a0)[0x407] = 1;
  ((uint4 *)a0)[0x408] = *a1 & 1;
  ((uint4 *)a0)[0x409] = (*a1 & 3) >> 1;
  ((uint4 *)a0)[0x40a] = (*a1 & 7) >> 2;
  ((uint4 *)a0)[0x40b] = (*a1 & 0xf) >> 3;
  if (((uint1 *)a0)[0x1072] != *a1) {
    ((uint1 *)a0)[0x1072] = *a1;
    _ZN4CCan8HandleACEv(a0);
  }
  ((unsigned int *)a0)[0x117] = 0;
  ((unsigned int *)a0)[0x114] = 1;
  ((unsigned int *)a0)[0x115] = 1;
  v1 = (char)a1[1];
  ((int4 *)a0)[0x116] = v1;
  if (0x7f <= v1 + 0x27U) // branch-flip
    v1 = -1000;
  else {
    v1 *= 10;
  }
  ((int4 *)a0)[0x116] = v1;
  return;
}


// Function: CCanToyotaDj::DealRearSystem @ 0x1b0128
void CCanToyotaDj::DealRearSystem(int4 a0,uint1 *a1)
{
  *(unsigned int *)(a0 + 0x1030) = 1;
  *(unsigned int *)(a0 + 0x1034) = 1;
  *(uint4 *)(a0 + 0x1038) = *a1 & 1;
  *(uint4 *)(a0 + 0x103c) = (*a1 & 3) >> 1;
  return;
}


// Function: CCanToyotaDj::DealBaseInfo @ 0x1b0144
void CCanToyotaDj::DealBaseInfo(void *a0,uint1 *a1)
{
  ((char *)a0)[0x438] = 1;
  ((char *)a0)[0x439] = 1;
  ((uint1 *)a0)[0x43b] = *a1 >> 7;
  ((uint1 *)a0)[0x43a] = (uint1)(((uint4)*a1 << 0x19) >> 0x1f);
  ((uint1 *)a0)[0x43d] = (uint1)(((uint4)*a1 << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0x43c] = (uint1)(((uint4)*a1 << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0x43e] = (uint1)(((uint4)*a1 << 0x1c) >> 0x1f);
  if (((uint1 *)a0)[0x1068] != (*a1 & 0xf8)) {
    ((uint1 *)a0)[0x1068] = *a1 & 0xf8;
    _ZN4CCan7GotoWinEi(a0,0x80); // tail-call
    return;
  }
  return;
}


// Function: CCanToyotaDj::DealCarInfo @ 0x1b019e
void CCanToyotaDj::DealCarInfo(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[5] = 1;
  ((unsigned int *)a0)[6] = 1;
  ((int4 *)a0)[0xb] = (uint4)a1[1] + (uint4)*a1 * 0x100;
  ((int4 *)a0)[10] = (uint4)a1[3] + (uint4)a1[2] * 0x100;
  return;
}


// Function: CCanToyotaDj::DealEPS @ 0x1b01ba
void CCanToyotaDj::DealEPS(void *a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe
{
  uint2 v1;
  uint2 v2;
  int2 v3; // r0
  int4 v4; // r2
  unsigned short v5; // r3
  
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(a0,a1);
  memcpy((void *)((int4)a0 + 0x442),a1,2);
  v1 = ((uint2 *)a0)[0x221];
  v2 = v1 & 0xfff;
  ((uint2 *)a0)[0x221] = v2;
  v4 = (uint4)v2 << 0x14;
  if (v4 <= -1)
    ((int2 *)a0)[0x221] = -(v1 & 0x7ff);
  if (0x171 <= ((int2 *)a0)[0x221]) // branch-flip
    v5 = 0x170;
  else {
    if (-0x170 <= ((int2 *)a0)[0x221]) goto label_1b0216;
    v5 = 0xfe90;
  }
  ((unsigned short *)a0)[0x221] = v5;
label_1b0216:
  v3 = __aeabi_idiv(((int2 *)a0)[0x221] * 0x438,0x170,v4,0x438,a3);
  ((int2 *)a0)[0x221] = v3;
  if (v3 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v3;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanToyotaDj::DealVer @ 0x1b0244
void CCanToyotaDj::DealVer(void *a0,char *a1)
{
  int4 v1; // r3
  int4 v2; // r3
  
  memset((void *)((int4)a0 + 0x34c),0,0x50);
  v1 = 0;
  while( true ) {
    ((int4 *)a0)[0x2c8] = v1;
    v2 = ((int4 *)a0)[0x2c8];
    if (0x20 <= v2) break;
    v1 = v2 + 1;
    ((char *)a0)[v2 + 0x354] = a1[v2];
  }
  ((unsigned int *)a0)[0xd3] = 1;
  ((unsigned int *)a0)[0xd4] = 1;
  return;
}


// Function: CCanToyotaDj::DealAMP @ 0x1b027c
void CCanToyotaDj::DealAMP(int4 a0,uint1 *a1)
{
  *(unsigned int *)(a0 + 0x1040) = 1;
  *(unsigned int *)(a0 + 0x1044) = 1;
  *(uint4 *)(a0 + 0x1048) = (uint4)(*a1 >> 4);
  *(uint4 *)(a0 + 0x104c) = *a1 & 0xf;
  *(uint4 *)(a0 + 0x1050) = (uint4)(a1[1] >> 4);
  *(uint4 *)(a0 + 0x1054) = a1[1] & 0xf;
  *(uint4 *)(a0 + 0x1058) = (uint4)(a1[2] >> 4);
  *(uint4 *)(a0 + 0x105c) = (uint4)a1[3];
  return;
}


// Function: CCanToyotaDj::CalcRadar @ 0x1b02b0
char CCanToyotaDj::CalcRadar(unsigned int a0,int4 a1)
{
  uint4 v1; // r1
  
  v1 = a1 - 1U & 0xff;
  if (v1 <= 3)
    return *(char *)(v1 + 0x2450ec);
  return 0;
}


// Function: CCanToyotaDj::DealRadar @ 0x1b02c8
void CCanToyotaDj::DealRadar(void *a0,char *a1,int4 a2)
{
  char v1;
  unsigned int *v2; // r4
  
  v2 = &((unsigned int *)a0)[0xbe];
  if (!a2)
    v2 = &((unsigned int *)a0)[0xb7];
  memset(v2,0,0x1c);
  *v2 = 1;
  v2[1] = 1;
  v2[6] = _Z12GetTickCountv();
  v1 = *a1;
  v2[2] = _ZN12CCanToyotaDj9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[1];
  v2[3] = _ZN12CCanToyotaDj9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[2];
  v2[4] = _ZN12CCanToyotaDj9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[3];
  v2[5] = _ZN12CCanToyotaDj9CalcRadarEh(a0,(uint1)v1);
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanToyotaDj::Temp2Str @ 0x1b0324
unsigned int CCanToyotaDj::Temp2Str(void *a0,int4 a1,unsigned int a2,unsigned int a3)
{
  char *v1; // r0
  char *v2; // r1
  int4 v3; // r2
  uint4 v4; // r2
  float8 v5; // d7
  
  if (a1) { // branch-flip
    v1 = &((char *)a0)[0x1fc];
    v3 = ((int4 *)a0)[0x77];
  }
  else {
    v3 = ((int4 *)a0)[0x78];
    v1 = &((char *)a0)[0x204];
  }
  if (v3) { // branch-flip
    if (v3 != 0x1f) {
      v4 = v3 - 1;
      if (0x1d <= v4) { // branch-flip
        v4 = v3 - 0x20;
        if (3 < v4) {
          v2 = "--";
          strcpy(v1,v2); // return-dupe
          return 0;
        }
        v5 = 16.0;
      }
      else {
        v5 = 18.0;
      }
      v5 = v5 + (float8)(int8)(int4)v4 * 0.5;
      sprintf(v1,"%.1f℃",SUB84(v5,0),(int4)(((union { double from; unsigned long long to; }){ .from = v5 }).to >> 0x20),a3);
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


// Function: CCanToyotaDj::DealAC @ 0x1b03b0
void CCanToyotaDj::DealAC(void *a0,uint1 *a1) // ternary
{
  unsigned int v1; // r3
  
  memset((void *)((int4)a0 + 0x184),0,0x158);
  ((uint1 **)a0)[0x246] = a1;
  ((unsigned int *)a0)[0x61] = 1;
  ((uint4 *)a0)[0x62] = (uint4)(*a1 >> 7);
  ((uint4 *)a0)[99] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[100] = (*a1 & 0x3f) >> 5;
  if (*a1 & 0x10) // branch-flip
    v1 = 3;
  else {
    v1 = (*a1 & 8) ? 1 : 0; // branch-flip
  }
  ((unsigned int *)a0)[0x66] = v1;
  ((uint4 *)a0)[0x67] = (*a1 & 7) >> 2;
  ((uint4 *)a0)[0x68] = (*a1 & 3) >> 1;
  ((uint4 *)a0)[0x6a] = *a1 & 1;
  ((uint1 **)a0)[0x246] = &a1[1];
  ((uint4 *)a0)[0x72] = (uint4)(a1[1] >> 7);
  ((uint4 *)a0)[0x73] = (a1[1] & 0x7f) >> 6;
  ((uint4 *)a0)[0x74] = (a1[1] & 0x3f) >> 5;
  ((uint4 *)a0)[0x75] = a1[1] & 7;
  ((uint4 *)a0)[0x77] = (uint4)a1[2];
  ((uint4 *)a0)[0x78] = (uint4)a1[3];
  ((uint1 **)a0)[0x246] = &a1[4];
  ((uint4 *)a0)[0x6c] = (uint4)(a1[4] >> 7);
  ((uint4 *)a0)[0x69] = (a1[4] & 0x7f) >> 6;
  a1[4] = a1[4] & 0xfb;
  *((uint1 **)a0)[0x246] = *((uint1 **)a0)[0x246] & 0xfd;
  _ZN12CCanToyotaDj8Temp2StrEi(a0,1);
  _ZN12CCanToyotaDj8Temp2StrEi(a0,0);
  if (!memcmp((void *)((int4)a0 + 0x1069),a1,5))
    return;
  memcpy((void *)((int4)a0 + 0x1069),a1,5);
  _ZN4CCan8HandleACEv(a0); // tail-call
  return;
}


// Function: CCanToyotaDj::DealMediaKey @ 0x1b0584
void CCanToyotaDj::DealMediaKey(unsigned int a0,unsigned int a1,uint4 a2)
{
  bool v1;
  unsigned int v2; // r1
  bool v3; // tmpcy
  
  v3 = _Z13Can_GetUIModev() == 0xc;
  switch(a1) {
    case 1:
    case 6:
    case 0x12:
label_1b05d2:
      _ZN12CCanToyotaDj7MKeySetEhh(a0,a1,a2);
label_1b0612:
      v1 = 1;
      break;
    case 2:
      v1 = 0;
      if (a2 && !v3) {
        v2 = 0x10001;
label_1b060a:
        _ZN4CCan15HandleKeyDirectEi(a0,v2);
        goto label_1b060e;
      }
      break;
    case 3:
      v1 = 0;
      if (a2 && !v3) {
        v2 = 0x10002;
        goto label_1b060a;
      }
      break;
    case 4:
    case 5:
    case 7:
      _ZN12CCanToyotaDj7MKeySetEhh(a0,a1,a2);
      if (a2 != 1) goto label_1b0612;
      _ZN4CCan7GotoWinEi(a0,0xd1);
      v1 = 1;
      break;
    case 8:
    case 9:
    case 0x10:
    case 0x11:
      v1 = 0;
      if (v3) goto label_1b05d2;
      break;
    default:
label_1b060e:
      v1 = 0;
    
  }
  if (((dat_25bf70 != a2) && (dat_25bf70 = (uint1)a2, a2 == 1)) && (!v1)) {
    switch(a1) {
      case 8:
        v2 = 0x10059;
        break;
      case 9:
        v2 = 0x1005a;
        break;
      default:
        goto label_1b065a;
      case 0x10:
        v2 = 0x10044;
        break;
      case 0x11:
        v2 = 0x10043;
      
    }
    _ZN4CCan15HandleKeyDirectEi(a0,v2); // tail-call
    return;
  }
label_1b065a:
  return;
}

