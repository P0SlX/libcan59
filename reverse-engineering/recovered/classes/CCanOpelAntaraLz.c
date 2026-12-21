// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanOpelAntaraLz::Cmd @ 0x1d035a
void CCanOpelAntaraLz::Cmd(int4 *a0,unsigned int a1)
{
  unsigned int v1; // stack - 0xc
  
  v1 = a1;
  (**(code **)(*a0 + 0x2c))(a0,0x82,&v1,1,a0);
  return;
}


// Function: CCanOpelAntaraLz::Query @ 0x1d036e
void CCanOpelAntaraLz::Query(int4 *a0,unsigned int a1)
{
  unsigned int v1; // stack - 0xc
  
  v1 = a1;
  (**(code **)(*a0 + 0x2c))(a0,0x90,&v1,1,a0);
  return;
}


// Function: CCanOpelAntaraLz::CCanOpelAntaraLz @ 0x1cfd18
unsigned int * CCanOpelAntaraLz::CCanOpelAntaraLz(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x250310;
  _ZN4CCan10SetCanTypeEj(a0,0x153);
  memset(&a0[0x3c6],0,5);
  memset((void *)((int4)a0 + 0xf1d),0,0x20);
  memset((void *)((int4)a0 + 0xf3d),0,0x21);
  memset(&a0[0x3d8],0,0x1c);
  memset(&a0[0x3df],0,0x14);
  memset(&a0[0x3e4],0,0x14);
  a0[0x10b] = 1;
  memset(&a0[0x3e9],0,8);
  *(char *)&a0[0x3eb] = 0;
  return a0;
}


// Function: CCanOpelAntaraLz::Stop @ 0x1cfcc2
unsigned int CCanOpelAntaraLz::Stop(void)
{
  return 0;
}


// Function: CCanOpelAntaraLz::SendSourceInfo @ 0x1cfcc6
unsigned int CCanOpelAntaraLz::SendSourceInfo(void)
{
  return 0;
}


// Function: CCanOpelAntaraLz::Start @ 0x1cfcca
unsigned int CCanOpelAntaraLz::Start(int4 *a0)
{
  (**(code **)(*a0 + 0x18))();
  _Z5Sleepi(1);
  (**(code **)(*a0 + 0x18))(a0);
  return 0;
}


// Function: CCanOpelAntaraLz::~CCanOpelAntaraLz @ 0x1cfce8
unsigned int * CCanOpelAntaraLz::~CCanOpelAntaraLz(unsigned int *a0)
{
  *a0 = 0x250310;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanOpelAntaraLz::~CCanOpelAntaraLz @ 0x1cfd04
unsigned int CCanOpelAntaraLz::~CCanOpelAntaraLz(unsigned int a0)
{
  _ZN16CCanOpelAntaraLzD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanOpelAntaraLz::DealPKey @ 0x1cfda8
void CCanOpelAntaraLz::DealPKey(unsigned int a0,unsigned int a1,int4 a2) // return-dupe
{
  unsigned int v1; // r1
  
  if (a2 != 1)
    return;
  switch(a1) { // branch-flip
    default:
      return;
    case 1:
      v1 = 0x10047;
      break;
    case 0xb:
      v1 = 0x10029;
      break;
    case 0xe:
      v1 = 0x1005a;
      break;
    case 0xf:
      v1 = 0x10059;
    
  }
  _ZN4CCan15HandleKeyDirectEi(a0,v1); // tail-call
  return;
}


// Function: CCanOpelAntaraLz::DealSWKey @ 0x1cfde8
void CCanOpelAntaraLz::DealSWKey(void *a0,unsigned int a1,int4 a2) // return-dupe, ternary
{
  unsigned int v1; // r1
  
  if (a2 != 1)
    return;
  switch(a1) {
    case 1:
      v1 = 0x10029;
      break;
    case 2:
      v1 = 0x1003e;
      break;
    case 3:
      v1 = 0x1003f;
      break;
    case 4:
      v1 = 0x10001;
      break;
    case 5:
      v1 = 0x10002;
      break;
    case 6:
      v1 = 0x10000;
      break;
    case 7:
      _ZN4CCan9GetBtInfoEv();
      v1 = (2 <= ((uint1 *)a0)[0xbd0]) ? 0x10003 : 0x10005; // branch-flip
      break;
    case 8:
      v1 = 0x10043;
      break;
    case 9:
      v1 = 0x10044;
      break;
    default:
      return;
    
  }
  _ZN4CCan15HandleKeyDirectEi(a0,v1); // tail-call
  return;
}


// Function: CCanOpelAntaraLz::Temp2Str @ 0x1cfe68
void CCanOpelAntaraLz::Temp2Str(void *a0,int4 a1)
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
    if (v3 != 0xff) { // branch-flip
      if (v3 != 0x7f) {
        if (((int4 *)a0)[0x84]) { // branch-flip
          v4 = (float8)(int8)v3 * 0.5;
          v2 = 0x22c0bc;
        }
        else {
          v2 = 0x22c0ae;
          v4 = (float8)(int8)v3 * 0.5 * 1.8 + 32.0;
        }
        sprintf(v1,v2,SUB84(v4,0),(int4)(((union { double from; unsigned long long to; }){ .from = v4 }).to >> 0x20));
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


// Function: CCanOpelAntaraLz::DealAC @ 0x1cff00
void CCanOpelAntaraLz::DealAC(void *a0,uint1 *a1)
{
  uint1 v1;
  
  memset((void *)((int4)a0 + 0x184),0,0x158);
  ((unsigned int *)a0)[0x61] = 1;
  ((uint4 *)a0)[0x62] = (uint4)(*a1 >> 7);
  ((uint4 *)a0)[99] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[100] = (*a1 & 0x3f) >> 5;
  ((uint4 *)a0)[0x6f] = (uint4)(a1[1] >> 7);
  ((uint4 *)a0)[0x73] = (a1[1] & 0x7f) >> 6;
  ((uint4 *)a0)[0x74] = (a1[1] & 0x3f) >> 5;
  v1 = a1[1];
  ((uint4 *)a0)[0x75] = v1 & 0xf;
  if (9 <= (v1 & 0xf))
    ((unsigned int *)a0)[0x75] = 8;
  ((uint4 *)a0)[0x77] = (uint4)a1[2];
  ((uint4 *)a0)[0x78] = (uint4)a1[3];
  ((int4 *)a0)[0x84] = 1 - (a1[4] & 1);
  _ZN16CCanOpelAntaraLz8Temp2StrEi(a0,1);
  _ZN16CCanOpelAntaraLz8Temp2StrEi(a0,0);
  if (memcmp((void *)((int4)a0 + 0xfa4),a1,5)) {
    memcpy((void *)((int4)a0 + 0xfa4),a1,5);
    if (((int4 *)a0)[0x75]) {
      _ZN4CCan8HandleACEv(a0); // tail-call
      return;
    }
  }
  return;
}


// Function: CCanOpelAntaraLz::DealWorkInfo @ 0x1cffbe
void CCanOpelAntaraLz::DealWorkInfo(void *a0,uint1 *a1)
{
  ((char *)a0)[0xf18] = 1;
  ((char *)a0)[0xf19] = 1;
  ((uint1 *)a0)[0xf1a] = *a1 >> 7;
  ((uint1 *)a0)[0xf1b] = (uint1)(((uint4)*a1 << 0x19) >> 0x1d);
  ((uint1 *)a0)[0xf1c] = (uint1)(((uint4)*a1 << 0x1c) >> 0x1f);
  return;
}


// Function: CCanOpelAntaraLz::DealBaseInfo @ 0x1cffe8
void CCanOpelAntaraLz::DealBaseInfo(void *a0,uint1 *a1)
{
  ((char *)a0)[0x438] = 1;
  ((char *)a0)[0x439] = 1;
  ((uint1 *)a0)[0x43b] = *a1 >> 7;
  ((uint1 *)a0)[0x43a] = (uint1)(((uint4)*a1 << 0x19) >> 0x1f);
  ((uint1 *)a0)[0x43d] = (uint1)(((uint4)*a1 << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0x43c] = (uint1)(((uint4)*a1 << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0x43e] = (uint1)(((uint4)*a1 << 0x1c) >> 0x1f);
  ((uint1 *)a0)[0x43f] = (uint1)(((uint4)*a1 << 0x1d) >> 0x1f);
  if (((uint1 *)a0)[0xfac] != (*a1 & 0xfc)) {
    ((uint1 *)a0)[0xfac] = *a1 & 0xfc;
    _ZN4CCan7GotoWinEi(a0,0x80); // tail-call
    return;
  }
  return;
}


// Function: CCanOpelAntaraLz::DealEPS @ 0x1d0048
void CCanOpelAntaraLz::DealEPS(void *a0,uint1 *a1,unsigned int a2,unsigned int a3) // return-dupe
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
  if (0x33 <= ((int2 *)a0)[0x221]) // branch-flip
    v4 = 0x32;
  else {
    if (-0x32 <= ((int2 *)a0)[0x221]) goto label_1d008c;
    v4 = 0xffce;
  }
  ((unsigned short *)a0)[0x221] = v4;
label_1d008c:
  v3 = __aeabi_idiv(((int2 *)a0)[0x221] * 0x438,0x32,(int4)(char)v2,0x438,a3);
  ((int2 *)a0)[0x221] = v3;
  if (v3 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v3;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanOpelAntaraLz::Deal_Ver @ 0x1d00b8
void CCanOpelAntaraLz::Deal_Ver(void *a0,char *a1)
{
  int4 v1;
  int4 v2; // r3
  
  memset((void *)((int4)a0 + 0x34c),0,0x50);
  ((unsigned int *)a0)[0xd3] = 1;
  ((unsigned int *)a0)[0xd4] = 1;
  v1 = 0;
  do {
    v2 = v1 + 1;
    ((char *)a0)[v1 + 0x354] = a1[v1];
    v1 = v2;
  } while (v2 != 9);
  return;
}


// Function: CCanOpelAntaraLz::DealOutTemp @ 0x1d00e8
void CCanOpelAntaraLz::DealOutTemp(void *a0,uint1 *a1)
{
  uint4 v1;
  
  ((unsigned int *)a0)[0x117] = 0;
  ((unsigned int *)a0)[0x114] = 1;
  ((unsigned int *)a0)[0x115] = 1;
  v1 = (int2)((uint2)a1[1] + (uint2)*a1 * 0x100) * 5;
  ((int4 *)a0)[0x116] = v1;
  if (0x44c <= v1 + 399U)
    ((unsigned int *)a0)[0x116] = 0xfffffc18;
  __android_log_print(3,"[lgb]CanNative","m_OutTemp.Val = %d",((unsigned int *)a0)[0x116]);
  return;
}


// Function: CCanOpelAntaraLz::DealPcInfo @ 0x1d0140
void CCanOpelAntaraLz::DealPcInfo(void *a0,uint1 *a1)
{
  ((char *)a0)[0xf60] = 1;
  ((char *)a0)[0xf61] = 1;
  ((int4 *)a0)[0x3d9] = (uint4)a1[1] + (uint4)*a1 * 0x100;
  ((int4 *)a0)[0x3da] = (uint4)a1[3] + (uint4)a1[2] * 0x100;
  ((uint4 *)a0)[0x3db] = (uint4)a1[4];
  ((uint4 *)a0)[0x3dc] = (uint4)a1[5];
  ((uint4 *)a0)[0x3dd] = (uint4)a1[6];
  ((uint4 *)a0)[0x3de] = (uint4)a1[7];
  return;
}


// Function: CCanOpelAntaraLz::DealBc1Info @ 0x1d017c
void CCanOpelAntaraLz::DealBc1Info(void *a0,uint1 *a1)
{
  ((char *)a0)[0xf7c] = 1;
  ((char *)a0)[0xf7d] = 1;
  ((int4 *)a0)[0x3e0] = (uint4)a1[3] + ((uint4)a1[2] + ((uint4)a1[1] + (uint4)*a1 * 0x100) * 0x100) * 0x100;
  ((uint4 *)a0)[0x3e1] = (uint4)a1[4];
  ((int4 *)a0)[0x3e2] = (uint4)a1[8] + ((uint4)a1[7] + ((uint4)a1[6] + (uint4)a1[5] * 0x100) * 0x100) * 0x100;
  ((int4 *)a0)[0x3e3] = (uint4)a1[10] + (uint4)a1[9] * 0x100;
  return;
}


// Function: CCanOpelAntaraLz::DealBc2Info @ 0x1d01cc
void CCanOpelAntaraLz::DealBc2Info(void *a0,uint1 *a1)
{
  ((char *)a0)[0xf90] = 1;
  ((char *)a0)[0xf91] = 1;
  ((int4 *)a0)[0x3e5] = (uint4)a1[3] + ((uint4)a1[2] + ((uint4)a1[1] + (uint4)*a1 * 0x100) * 0x100) * 0x100;
  ((uint4 *)a0)[0x3e6] = (uint4)a1[4];
  ((int4 *)a0)[999] = (uint4)a1[8] + ((uint4)a1[7] + ((uint4)a1[6] + (uint4)a1[5] * 0x100) * 0x100) * 0x100;
  ((int4 *)a0)[1000] = (uint4)a1[10] + (uint4)a1[9] * 0x100;
  return;
}


// Function: CCanOpelAntaraLz::DealMediaInfo @ 0x1d021c
void CCanOpelAntaraLz::DealMediaInfo(void *a0,char *a1)
{
  int4 v1; // r2
  int4 v2; // r3
  
  memset((void *)((int4)a0 + 0xf1d),0,0x20);
  ((char *)a0)[0xf1d] = 1;
  ((char *)a0)[0xf1e] = 1;
  if (0x1f <= ((int4 *)a0)[0x3bf])
    ((unsigned int *)a0)[0x3bf] = 0x1e;
  v1 = ((int4 *)a0)[0x3bf];
  for (v2 = 0; v2 < v1; v2 = v2 + 1) {
    ((char *)a0)[v2 + 0xf1f] = a1[v2];
  }
  return;
}


// Function: CCanOpelAntaraLz::DealMenuInfo @ 0x1d0260
void CCanOpelAntaraLz::DealMenuInfo(void *a0,char *a1) // return-dupe
{
  int4 v1; // r2
  int4 v2; // r3
  int4 v3;
  
  memset((void *)((int4)a0 + 0xf3d),0,0x21);
  ((char *)a0)[0xf3d] = 1;
  ((char *)a0)[0xf3e] = 1;
  ((uint1 *)a0)[0xf3f] = a1[1] & 0xf;
  if (0x21 <= ((int4 *)a0)[0x3bf])
    ((unsigned int *)a0)[0x3bf] = 0x20;
  v1 = ((int4 *)a0)[0x3bf];
  v3 = 1;
  if (v1 <= 2)
    return;
  while (v2 = v3 + 1, v2 != v1) {
    ((char *)a0)[v3 + 0xf3f] = a1[v2];
    v3 = v2;
  }
  return;
}


// Function: CCanOpelAntaraLz::HandleCanCmd @ 0x1d02b2
unsigned int CCanOpelAntaraLz::HandleCanCmd(void *a0,void *a1,unsigned int a2,unsigned int a3)
{
  uint1 v1;
  int4 v2; // r1
  
  v2 = (int4)a1 + 3;
  ((uint4 *)a0)[0x3bf] = (uint4)((uint1 *)a1)[2];
  v1 = ((uint1 *)a1)[1];
  if (v1 != 0x11) { // branch-flip
    if (0x12 <= v1) { // branch-flip
      if (v1 != 0x14) { // branch-flip
        if (0x15 <= v1) { // branch-flip
          if (v1 != 0x25) { // branch-flip
            if (v1 != 0x71) { // branch-flip
              if (v1 == 0x24)
                _ZN16CCanOpelAntaraLz7DealEPSEPh();
            }
            else {
              _ZN16CCanOpelAntaraLz8Deal_VerEPh(a0,v2,0x71);
            }
          }
          else {
            _ZN16CCanOpelAntaraLz12DealBaseInfoEPh(a0,v2);
          }
        }
        else if (v1 != 0x12) { // branch-flip
          if (v1 == 0x13)
            _ZN16CCanOpelAntaraLz11DealBc1InfoEPh(a0,v2);
        }
        else {
          _ZN16CCanOpelAntaraLz10DealPcInfoEPh(a0,v2);
        }
      }
      else {
        _ZN16CCanOpelAntaraLz11DealBc2InfoEPh(a0,v2);
      }
    }
    else if (v1 != 8) { // branch-flip
      if (9 <= v1) { // branch-flip
        if (v1 != 0xe) { // branch-flip
          if (v1 != 0xf) { // branch-flip
            if (v1 == 0xb)
              _ZN16CCanOpelAntaraLz12DealMenuInfoEPh(a0,v2,0xb);
          }
          else {
            _ZN16CCanOpelAntaraLz9DealSWKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
          }
        }
        else {
          _ZN16CCanOpelAntaraLz8DealPKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
        }
      }
      else if (v1 != 1) { // branch-flip
        if (v1 == 7)
          _ZN16CCanOpelAntaraLz13DealMediaInfoEPh(a0,v2,7);
      }
      else {
        _ZN16CCanOpelAntaraLz12DealWorkInfoEPh(a0,v2);
      }
    }
    else {
      _ZN16CCanOpelAntaraLz6DealACEPh(a0,v2);
    }
  }
  else {
    _ZN16CCanOpelAntaraLz11DealOutTempEPh(a0,v2,a1,0x11,a3);
  }
  return 0;
}

