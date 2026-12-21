// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanSailDtT60Rzc::CarSet @ 0x16250c
void CCanSailDtT60Rzc::CarSet(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0x83,&v1,2,a0);
  return;
}


// Function: CCanSailDtT60Rzc::Query @ 0x162524
void CCanSailDtT60Rzc::Query(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0x90,&v1,2,a0);
  return;
}


// Function: CCanSailDtT60Rzc::CCanSailDtT60Rzc @ 0x161dd8
unsigned int * CCanSailDtT60Rzc::CCanSailDtT60Rzc(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x24b510;
  _ZN4CCan10SetCanTypeEj(a0,0x7e);
  _ZN4CCan13SetSubTypeMaxEj(a0,5);
  a0[0x109] = 1;
  a0[0x108] = 1;
  a0[0x10b] = 1;
  *(char *)&a0[0x3ca] = 0;
  memset(&a0[0x3c6],0,0x10);
  memset((void *)((int4)a0 + 0xf29),0,8);
  a0[0x3cd] = 0;
  a0[0x3ce] = 0;
  return a0;
}


// Function: CCanSailDtT60Rzc::Stop @ 0x161d8a
unsigned int CCanSailDtT60Rzc::Stop(void)
{
  return 0;
}


// Function: CCanSailDtT60Rzc::Start @ 0x161d8e
unsigned int CCanSailDtT60Rzc::Start(int4 *a0)
{
  _ZN4CCan10DisconnectEv();
  _Z5Sleepi(10);
  (**(code **)(*a0 + 0x18))(a0);
  return 0;
}


// Function: CCanSailDtT60Rzc::~CCanSailDtT60Rzc @ 0x161da8
unsigned int * CCanSailDtT60Rzc::~CCanSailDtT60Rzc(unsigned int *a0)
{
  *a0 = 0x24b510;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanSailDtT60Rzc::~CCanSailDtT60Rzc @ 0x161dc4
unsigned int CCanSailDtT60Rzc::~CCanSailDtT60Rzc(unsigned int a0)
{
  _ZN16CCanSailDtT60RzcD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanSailDtT60Rzc::Temp2Str @ 0x161e3c
void CCanSailDtT60Rzc::Temp2Str(void *a0,int4 a1)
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
  if (v3) { // branch-flip
    if (v3 != 0x12) { // branch-flip
      if (v3 <= 0x13) {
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


// Function: CCanSailDtT60Rzc::DealAC @ 0x161e8c
void CCanSailDtT60Rzc::DealAC(void *a0,uint1 *a1)
{
  uint1 v1;
  
  memset((void *)((int4)a0 + 0x184),0,0x158);
  ((unsigned int *)a0)[0x61] = 1;
  ((uint4 *)a0)[0x62] = (uint4)(*a1 >> 7);
  ((uint4 *)a0)[99] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[100] = (*a1 & 0x3f) >> 5;
  ((uint4 *)a0)[0x66] = (*a1 & 0xf) >> 3;
  ((uint4 *)a0)[0x69] = (*a1 & 3) >> 1;
  ((uint4 *)a0)[0x6c] = *a1 & 1;
  switch(a1[1]) {
    case 1:
      ((unsigned int *)a0)[0x73] = 1;
      break;
    case 2:
      ((unsigned int *)a0)[0x73] = 1;
      goto label_161f00;
    case 3:
label_161f00:
      ((unsigned int *)a0)[0x74] = 1;
      break;
    case 4:
      ((unsigned int *)a0)[0x72] = 1;
      goto label_161f00;
    case 5:
      ((unsigned int *)a0)[0x72] = 1;
      break;
    case 6:
      ((unsigned int *)a0)[0x95] = 1;
    
  }
  v1 = a1[2];
  ((unsigned int *)a0)[0x76] = 8;
  ((uint4 *)a0)[0x75] = (uint4)v1;
  if (9 <= v1) {
    ((unsigned int *)a0)[0x75] = 8;
    ((unsigned int *)a0)[0x87] = 1;
  }
  ((uint4 *)a0)[0x77] = (uint4)a1[3];
  ((uint4 *)a0)[0x78] = (uint4)a1[3];
  _ZN16CCanSailDtT60Rzc8Temp2StrEi(a0,1);
  _ZN16CCanSailDtT60Rzc8Temp2StrEi(a0,0);
  if ((memcmp((void *)((int4)a0 + 0xf29),a1,4)) && (memcpy((void *)((int4)a0 + 0xf29),a1,4), ((int4 *)a0)[0x75])) {
    _ZN4CCan8HandleACEv(a0); // tail-call
    return;
  }
  return;
}


// Function: CCanSailDtT60Rzc::DealOutTemp @ 0x161f74
void CCanSailDtT60Rzc::DealOutTemp(void *a0,uint1 *a1) // return-dupe
{
  uint1 v1;
  
  v1 = *a1 & 0x7f;
  if ((int4)((uint4)*a1 << 0x18) <= -1)
    v1 = -v1;
  memset((void *)((int4)a0 + 0x450),0,0x10);
  if (0x7f <= (uint1)(v1 + 0x28))
    return;
  ((unsigned int *)a0)[0x117] = 0;
  ((unsigned int *)a0)[0x114] = 1;
  ((unsigned int *)a0)[0x115] = 1;
  ((int4 *)a0)[0x116] = (char)v1 * 10;
  return;
}


// Function: CCanSailDtT60Rzc::DealCarInfo @ 0x161fb8
void CCanSailDtT60Rzc::DealCarInfo(void *a0,uint1 *a1)
{
  ((char *)a0)[0xf18] = 1;
  ((char *)a0)[0xf19] = 1;
  ((uint1 *)a0)[0xf1a] = *a1 >> 7;
  ((uint1 *)a0)[0xf1c] = (uint1)(((uint4)*a1 << 0x19) >> 0x1e);
  ((uint1 *)a0)[0xf1f] = (uint1)(((uint4)*a1 << 0x1b) >> 0x1e);
  ((uint1 *)a0)[0xf1d] = (uint1)(((uint4)*a1 << 0x1d) >> 0x1f);
  ((uint1 *)a0)[0xf1e] = (uint1)(((uint4)*a1 << 0x1e) >> 0x1f);
  ((uint1 *)a0)[0xf1b] = (uint1)(((uint4)*a1 << 0x1f) >> 0x1f);
  ((uint1 *)a0)[0xf20] = a1[1] >> 7;
  ((uint1 *)a0)[0xf21] = (uint1)(((uint4)a1[1] << 0x19) >> 0x1f);
  ((uint1 *)a0)[0xf22] = (uint1)(((uint4)a1[1] << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0xf23] = (uint1)(((uint4)a1[1] << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0xf24] = a1[2];
  ((uint1 *)a0)[0xf25] = a1[3] >> 7;
  ((uint1 *)a0)[0xf26] = (uint1)(((uint4)a1[3] << 0x19) >> 0x1f);
  ((uint1 *)a0)[0xf27] = (uint1)(((uint4)a1[3] << 0x1a) >> 0x1e);
  return;
}


// Function: CCanSailDtT60Rzc::DealSWKey @ 0x16204c
void CCanSailDtT60Rzc::DealSWKey(void *a0,uint4 a1,int4 a2) // return-dupe x5, ternary
{
  unsigned int v1; // r1
  
  if (a2 != 1) {
    _ZN4CCan10DealVolKeyEiiii(a0,1,2,a1,a2 == 2,a1);
    return;
  }
  if (a1 != 0x21) {
    if (a1 <= 0x21) {
      if (10 <= a1) { // branch-flip
        if (a1 == 0x11) {
          v1 = 0x1001b; // return-dupe
          _ZN4CCan15HandleKeyDirectEi(a0,v1); // return-dupe, tail-call
          return;
        }
        if (0x12 <= a1) { // branch-flip
          if (a1 == 0x13) {
            _ZN4CCan9GetBtInfoEv();
            if (2 <= ((uint1 *)a0)[0xbd0]) {
              v1 = 0x10003; // return-dupe
              _ZN4CCan15HandleKeyDirectEi(a0,v1);
              return;
            }
            v1 = 0x10005; // return-dupe
            _ZN4CCan15HandleKeyDirectEi(a0,v1);
            return;
          }
          if (0x13 <= a1) {
            if (a1 != 0x20)
              return;
            v1 = 0x10047; // return-dupe
            _ZN4CCan15HandleKeyDirectEi(a0,v1);
            return;
          }
          _ZN4CCan9GetBtInfoEv();
          if (((uint1 *)a0)[0xbd0] < 2) {
            v1 = 0x10000; // return-dupe
            _ZN4CCan15HandleKeyDirectEi(a0,v1);
            return;
          }
        }
        else if (a1 != 10) {
          if (a1 != 0x10)
            return;
          v1 = 0x10054;
          _ZN4CCan15HandleKeyDirectEi(a0,v1);
          return;
        }
        v1 = 0x10004;
      }
      else {
        if (8 <= a1) {
          v1 = 0x10003;
          _ZN4CCan15HandleKeyDirectEi(a0,v1);
          return;
        }
        if (a1 == 3) {
          v1 = 0x10044;
          _ZN4CCan15HandleKeyDirectEi(a0,v1);
          return;
        }
        if (a1 <= 3) {
          if (a1 != 1) { // branch-flip
            if (a1 != 2)
              return;
            v1 = 0x10002;
          }
          else {
            v1 = 0x10001;
          }
          _ZN4CCan15HandleKeyDirectEi(a0,v1);
          return;
        }
        if (a1 == 6) {
          v1 = 0x10000;
          _ZN4CCan15HandleKeyDirectEi(a0,v1);
          return;
        }
        if (a1 <= 6) {
          if (a1 != 4)
            return;
          v1 = 0x10043;
          _ZN4CCan15HandleKeyDirectEi(a0,v1);
          return;
        }
        v1 = 0x10005;
      }
      _ZN4CCan15HandleKeyDirectEi(a0,v1);
      return;
    }
    if (a1 == 0x29) {
      v1 = 0x10035;
      _ZN4CCan15HandleKeyDirectEi(a0,v1);
      return;
    }
    if (a1 <= 0x29) {
      if (a1 == 0x25) {
        v1 = 0x10017;
        _ZN4CCan15HandleKeyDirectEi(a0,v1);
        return;
      }
      if (a1 <= 0x25) {
        if ((a1 != 0x23) && (0x24 <= a1))
          v1 = 0x10018;
        else {
          v1 = 0x10055;
        }
        _ZN4CCan15HandleKeyDirectEi(a0,v1);
        return;
      }
      if (a1 == 0x27) {
        v1 = 0x10023;
        _ZN4CCan15HandleKeyDirectEi(a0,v1);
        return;
      }
      if (a1 <= 0x27) {
        v1 = 0x10034;
        _ZN4CCan15HandleKeyDirectEi(a0,v1);
        return;
      }
      v1 = 0x10047;
      _ZN4CCan15HandleKeyDirectEi(a0,v1);
      return;
    }
    if (a1 == 0x2d) {
      v1 = 0x1001b;
      _ZN4CCan15HandleKeyDirectEi(a0,v1);
      return;
    }
    if (a1 <= 0x2d) {
      if (a1 != 0x2b) { // branch-flip
        v1 = (0x2c <= a1) ? 0x1003e : 0x1002c; // branch-flip
      }
      else {
        v1 = 0x1003f;
      }
      _ZN4CCan15HandleKeyDirectEi(a0,v1);
      return;
    }
    if (a1 == 0x2f) {
      v1 = 0x10049;
      _ZN4CCan15HandleKeyDirectEi(a0,v1);
      return;
    }
    if (a1 <= 0x2e) {
      v1 = 0x10048;
      _ZN4CCan15HandleKeyDirectEi(a0,v1);
      return;
    }
    if (a1 != 0x80)
      return;
  }
  v1 = 0x10012;
  _ZN4CCan15HandleKeyDirectEi(a0,v1);
  return;
}


// Function: CCanSailDtT60Rzc::DealTpmsInfo @ 0x1621f4
void CCanSailDtT60Rzc::DealTpmsInfo(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[5] = 1;
  ((unsigned int *)a0)[6] = 1;
  ((uint4 *)a0)[0xe] = (uint4)*a1;
  ((uint4 *)a0)[0xf] = (uint4)a1[1];
  ((uint4 *)a0)[0x10] = (uint4)a1[3];
  ((uint4 *)a0)[0x11] = (uint4)a1[2];
  return;
}


// Function: CCanSailDtT60Rzc::DealBaseInfo @ 0x16220c
void CCanSailDtT60Rzc::DealBaseInfo(void *a0,uint1 *a1)
{
  ((char *)a0)[0x438] = 1;
  ((char *)a0)[0x439] = 1;
  ((uint1 *)a0)[0x43b] = *a1 >> 7;
  ((uint1 *)a0)[0x43a] = (uint1)(((uint4)*a1 << 0x19) >> 0x1f);
  ((uint1 *)a0)[0x43d] = (uint1)(((uint4)*a1 << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0x43c] = (uint1)(((uint4)*a1 << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0x43e] = (uint1)(((uint4)*a1 << 0x1c) >> 0x1f);
  ((uint1 *)a0)[0x43f] = (uint1)(((uint4)*a1 << 0x1d) >> 0x1f);
  if (((uint1 *)a0)[0xf28] != (*a1 & 0xfc)) {
    ((uint1 *)a0)[0xf28] = *a1 & 0xfc;
    _ZN4CCan7GotoWinEi(a0,0x80); // tail-call
    return;
  }
  return;
}


// Function: CCanSailDtT60Rzc::CalcRadar @ 0x16226c
bool CCanSailDtT60Rzc::CalcRadar(unsigned int a0,int4 a1)
{
  if (a1 == 1)
    return (bool)10;
  if (a1 == 2)
    return (bool)9;
  if (a1 == 3)
    return (bool)7;
  if (a1 != 4) {
    if (a1 != 5)
      return a1 == 6;
    return (bool)3;
  }
  return (bool)5;
}


// Function: CCanSailDtT60Rzc::DealRadar @ 0x1622a2
void CCanSailDtT60Rzc::DealRadar(void *a0,char *a1,int4 a2)
{
  char v1;
  unsigned int *v2; // r4
  unsigned long long v3;
  
  v2 = &((unsigned int *)a0)[0xb7];
  if (!a2)
    v2 = &((unsigned int *)a0)[0xbe];
  memset(v2,0,0x1c);
  v2[1] = 1;
  *v2 = 1;
  v1 = *a1;
  v2[2] = _ZN16CCanSailDtT60Rzc9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[1];
  v2[3] = _ZN16CCanSailDtT60Rzc9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[2];
  v2[4] = _ZN16CCanSailDtT60Rzc9CalcRadarEh(a0,(uint1)v1);
  v3 = _ZN16CCanSailDtT60Rzc9CalcRadarEh(a0,(uint1)a1[3]);
  v2[5] = (int4)v3;
  v2[6] = _Z12GetTickCountv((int4)v3,(int4)((uint8)v3 >> 0x20));
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanSailDtT60Rzc::DealVer @ 0x1622fc
void CCanSailDtT60Rzc::DealVer(void *a0,char *a1)
{
  int4 v1; // r3
  int4 v2; // r3
  
  memset((void *)((int4)a0 + 0x34c),0,0x50);
  v1 = 0;
  while( true ) {
    ((int4 *)a0)[0x2c8] = v1;
    v2 = ((int4 *)a0)[0x2c8];
    if (0x10 <= v2) break;
    v1 = v2 + 1;
    ((char *)a0)[v2 + 0x354] = a1[v2];
  }
  ((unsigned int *)a0)[0xd3] = 1;
  ((unsigned int *)a0)[0xd4] = 1;
  return;
}


// Function: CCanSailDtT60Rzc::TimeSet @ 0x162334
void CCanSailDtT60Rzc::TimeSet(int4 *a0,unsigned int a1)
{
  int4 *v1;
  int2 v2 [8]; // stack - 0x30
  char v3 [12]; // stack - 0x20
  unsigned long long v4;
  int4 v5; // stack - 0x14
  
  v1 = dat_252818;
  v5 = *dat_252818;
  v4 = _Z12GetTickCountv(a0,a1);
  if (a0[0x3cd] + 800U <= (uint4)v4) {
    a0[0x3cd] = _Z12GetTickCountv((uint4)v4,(int4)((uint8)v4 >> 0x20));
    memset(v2,0,0x10);
    _Z12GetLocalTimeP11_SYSTEMTIME(v2);
    v3[0] = (char)v2[0] + '0';
    if (100 <= (uint2)(v2[0] - 2000U))
      v3[0] = '\0';
    (**(code **)(*a0 + 0x2c))(a0,0xa6,v3,6);
  }
  if (v5 != *v1)
    __stack_chk_fail(); // no-return
  return;
}


// Function: CCanSailDtT60Rzc::DealEPS @ 0x1623cc
void CCanSailDtT60Rzc::DealEPS(void *a0,char *a1,unsigned int a2,unsigned int a3) // return-dupe
{
  char v1;
  int2 v2; // r0
  unsigned short v3; // r3
  
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(a0,a1);
  v1 = a1[1];
  ((char *)a0)[0x443] = *a1;
  ((char *)a0)[0x442] = v1;
  if (0x1901 <= ((int2 *)a0)[0x221]) // branch-flip
    v3 = 0x1900;
  else {
    if (-0x1900 <= ((int2 *)a0)[0x221]) goto label_16240a;
    v3 = 0xe700;
  }
  ((unsigned short *)a0)[0x221] = v3;
label_16240a:
  v2 = __aeabi_idiv(((int2 *)a0)[0x221] * 0x438,0x1900,(uint1)v1,0x438,a3);
  ((int2 *)a0)[0x221] = v2;
  if (v2 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v2;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanSailDtT60Rzc::HandleCanCmd @ 0x162438
unsigned int CCanSailDtT60Rzc::HandleCanCmd(unsigned int a0,void *a1,unsigned int a2,unsigned int a3)
{
  uint1 v1;
  int4 v2; // r1
  unsigned int v3; // r2
  
  v2 = (int4)a1 + 3;
  v1 = ((uint1 *)a1)[1];
  if (v1 != 0x26) { // branch-flip
    if (v1 <= 0x26) {
      if (v1 == 0x23) {
        _ZN16CCanSailDtT60Rzc6DealACEPh(a0,v2);
        return 0;
      }
      if (v1 <= 0x23) {
        if (v1 != 0x20)
          return 0;
        _ZN16CCanSailDtT60Rzc9DealSWKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
        return 0;
      }
      if (v1 == 0x24) {
        _ZN16CCanSailDtT60Rzc12DealBaseInfoEPh(a0,v2);
        return 0;
      }
      if (v1 != 0x25)
        return 0;
      _ZN16CCanSailDtT60Rzc12DealTpmsInfoEPh(a0,v2);
      return 0;
    }
    if (v1 == 0x36) {
      _ZN16CCanSailDtT60Rzc11DealOutTempEPh(a0,v2,a1,0x36,a3);
      return 0;
    }
    if (0x36 < v1) {
      if (v1 == 0x51) {
        _ZN16CCanSailDtT60Rzc11DealCarInfoEPh(a0,v2);
        return 0;
      }
      if (v1 != 0x7f)
        return 0;
      _ZN16CCanSailDtT60Rzc7DealVerEPh(a0,v2,0x7f);
      return 0;
    }
    if (v1 != 0x27) {
      if (v1 != 0x30)
        return 0;
      _ZN16CCanSailDtT60Rzc7DealEPSEPh();
      return 0;
    }
    v3 = 0;
  }
  else {
    v3 = 1;
  }
  _ZN16CCanSailDtT60Rzc9DealRadarEPhi(a0,v2,v3);
  return 0;
}


// Function: CCanSailDtT60Rzc::DealCarType @ 0x1624b8
void CCanSailDtT60Rzc::DealCarType(int4 *a0,unsigned int a1,unsigned int a2) // return-dupe x2
{
  char v1; // r0
  uint4 v2; // r0
  unsigned int v3; // stack - 0x14
  int4 *v4;
  unsigned int v5; // stack - 0x10
  
  v4 = a0;
  v3 = a1;
  v5 = a2;
  v2 = _Z12GetTickCountv(a0,a1);
  if (v2 <= a0[0x3ce] + 1000U)
    return;
  a0[0x3ce] = v2;
  v3 = CONCAT31(v3._1_3_,0x52);
  if (!_ZNK4CCan13GetCanSubTypeEv(a0))
    return;
  v1 = _ZNK4CCan13GetCanSubTypeEv(a0);
  v3._0_2_ = CONCAT11(v1 + '\xff',(char)v3);
  (**(code **)(*a0 + 0x2c))(a0,0xee,&v3,2,v4);
  return;
}


// Function: CCanSailDtT60Rzc::SendSourceInfo @ 0x1624fa
unsigned int CCanSailDtT60Rzc::SendSourceInfo(unsigned int a0)
{
  _ZN16CCanSailDtT60Rzc7TimeSetEv(a0);
  _ZN16CCanSailDtT60Rzc11DealCarTypeEv(a0);
  return 0;
}

