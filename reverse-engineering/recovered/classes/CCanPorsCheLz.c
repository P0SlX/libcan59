// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanPorsCheLz::CarSet @ 0x19f202
void CCanPorsCheLz::CarSet(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0xc6,a1,a2,a3);
  return;
}


// Function: CCanPorsCheLz::Query @ 0x19f108
void CCanPorsCheLz::Query(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x30))(a0,0xff,a1,*(code **)(*a0 + 0x30),a3);
  return;
}


// Function: CCanPorsCheLz::AvmSet @ 0x19f214
void CCanPorsCheLz::AvmSet(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x30))(a0,0xc9,a1,*(code **)(*a0 + 0x30),a3);
  return;
}


// Function: CCanPorsCheLz::CCanPorsCheLz @ 0x19ea38
unsigned int * CCanPorsCheLz::CCanPorsCheLz(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x24d970;
  _ZN4CCan10SetCanTypeEj(a0,0xdd);
  _ZN4CCan13SetSubTypeMaxEj(a0,1);
  a0[0x10b] = 1;
  a0[0x108] = 1;
  a0[0x109] = 1;
  *(char *)&a0[0x3d9] = 0;
  a0[0x3da] = 0;
  memset(&a0[0x3c6],0,0x3c);
  memset(&a0[0x3db],0,0x16);
  memset(&a0[0x3d5],0,0x10);
  return a0;
}


// Function: CCanPorsCheLz::Stop @ 0x19ea04
unsigned int CCanPorsCheLz::Stop(void)
{
  return 0;
}


// Function: CCanPorsCheLz::~CCanPorsCheLz @ 0x19ea08
unsigned int * CCanPorsCheLz::~CCanPorsCheLz(unsigned int *a0)
{
  *a0 = 0x24d970;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanPorsCheLz::~CCanPorsCheLz @ 0x19ea24
unsigned int CCanPorsCheLz::~CCanPorsCheLz(unsigned int a0)
{
  _ZN13CCanPorsCheLzD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanPorsCheLz::DealSWKey @ 0x19eaa4
void CCanPorsCheLz::DealSWKey(unsigned int a0,unsigned int a1,int4 a2) // return-dupe x4
{
  unsigned int v1; // r1
  
  if (a2 != 1) {
    _ZN4CCan10DealVolKeyEiiii(a0,1,2,a1,a2 == 2,a1);
    return;
  }
  switch(a1) {
    case 1:
      v1 = 0x10001;
      break;
    case 2:
      v1 = 0x10002;
      break;
    case 3:
      if ((int4)(_Z7GetLgb5v() << 0x1e) <= -1)
        return;
      v1 = 0x10044;
      break;
    case 4:
      if ((int4)(_Z7GetLgb5v() << 0x1e) <= -1)
        return;
      v1 = 0x10043;
      break;
    case 5:
      v1 = 0x10005;
      break;
    case 6:
      v1 = 0x10000;
      break;
    case 7:
    case 8:
      v1 = 0x10003;
      break;
    case 9:
      v1 = 0x10004;
      break;
    case 10:
      v1 = 0x1003f;
      break;
    case 0xb:
      v1 = 0x1003e;
      break;
    default:
      return;
    case 0xd:
      v1 = 0x1002c;
      break;
    case 0x10:
      v1 = 0x10023;
      break;
    case 0x19:
      v1 = 0x10054;
    
  }
  _ZN4CCan15HandleKeyDirectEi(a0,v1); // tail-call
  return;
}


// Function: CCanPorsCheLz::CalcRadar @ 0x19eb70
char CCanPorsCheLz::CalcRadar(unsigned int a0,int4 a1)
{
  uint4 v1; // r1
  
  v1 = a1 - 1U & 0xff;
  if (v1 <= 3)
    return *(char *)(v1 + 0x244b28);
  return 0;
}


// Function: CCanPorsCheLz::DealRadar @ 0x19eb88
void CCanPorsCheLz::DealRadar(void *a0,char *a1,int4 a2)
{
  char v1;
  unsigned int *v2; // r6
  unsigned long long v3;
  
  v2 = &((unsigned int *)a0)[0xbe];
  if (a2)
    v2 = &((unsigned int *)a0)[0xb7];
  v2[1] = 1;
  *v2 = 1;
  v1 = *a1;
  v2[2] = _ZN13CCanPorsCheLz9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[1];
  v2[3] = _ZN13CCanPorsCheLz9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[2];
  v2[4] = _ZN13CCanPorsCheLz9CalcRadarEh(a0,(uint1)v1);
  v3 = _ZN13CCanPorsCheLz9CalcRadarEh(a0,(uint1)a1[3]);
  v2[5] = (int4)v3;
  v2[6] = _Z12GetTickCountv((int4)v3,(int4)((uint8)v3 >> 0x20));
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanPorsCheLz::DealMeterInfo @ 0x19ebd8
void CCanPorsCheLz::DealMeterInfo(void *a0,uint1 *a1)
{
  int4 v1; // r0
  uint4 v2; // r1
  uint4 v3; // r2
  int4 v4; // r4
  
  ((unsigned int *)a0)[5] = 1;
  ((unsigned int *)a0)[6] = 1;
  ((uint4 *)a0)[0x23] = *a1 & 1;
  ((uint4 *)a0)[0x1d] = (*a1 & 3) >> 1;
  ((uint4 *)a0)[0x1c] = (*a1 & 7) >> 2;
  ((uint4 *)a0)[0x24] = (*a1 & 0xf) >> 3;
  v4 = -((int4)((uint4)*a1 << 0x1b) >> 0x1f);
  ((int4 *)a0)[0x19] = v4;
  v1 = -((int4)((uint4)*a1 << 0x1a) >> 0x1f);
  ((int4 *)a0)[0x1a] = v1;
  if ((v4) && (v1)) {
    ((int4 *)a0)[0x22] = v1;
    ((unsigned int *)a0)[0x19] = 0;
    ((unsigned int *)a0)[0x1a] = 0;
  }
  else {
    ((unsigned int *)a0)[0x22] = 0;
  }
  ((uint4 *)a0)[10] = (uint4)a1[1];
  ((int4 *)a0)[0x15] = (uint4)a1[3] + (uint4)a1[2] * 0x100;
  ((int4 *)a0)[0xb] = (uint4)a1[5] + (uint4)a1[4] * 0x100;
  ((int4 *)a0)[0x16] = (uint4)a1[10] + ((uint4)a1[9] + ((uint4)a1[8] + (uint4)a1[7] * 0x100) * 0x100) * 0x100;
  ((unsigned int *)a0)[0x117] = 0;
  ((unsigned int *)a0)[0x114] = 1;
  ((unsigned int *)a0)[0x115] = 1;
  v3 = a1[6];
  v2 = 1 - v3;
  ((uint4 *)a0)[0x116] = v3;
  if (2 <= v3)
    v2 = 0;
  if (v3 == 0xff)
    v2 |= 1;
  if (v2) // branch-flip
    v1 = -1000;
  else {
    v1 = v3 * 5 + -400;
  }
  ((int4 *)a0)[0x116] = v1;
  __android_log_print(3,"[lgb]CanNative","m_OutTemp.Val = %d",((unsigned int *)a0)[0x116]);
  return;
}


// Function: CCanPorsCheLz::DealCarSet @ 0x19ecb4
void CCanPorsCheLz::DealCarSet(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x3c6] = 1;
  ((unsigned int *)a0)[0x3c7] = 1;
  ((uint4 *)a0)[0x3c8] = (uint4)*a1;
  ((uint4 *)a0)[0x3c9] = (uint4)(a1[1] >> 4);
  ((uint4 *)a0)[0x3ca] = (a1[1] & 0xf) >> 3;
  ((uint4 *)a0)[0x3cb] = (a1[1] & 7) >> 2;
  ((uint4 *)a0)[0x3cc] = (a1[1] & 3) >> 1;
  ((uint4 *)a0)[0x3cd] = a1[1] & 1;
  ((uint4 *)a0)[0x3ce] = (uint4)(a1[2] >> 7);
  ((uint4 *)a0)[0x3cf] = (a1[2] & 0x7f) >> 5;
  ((uint4 *)a0)[0x3d0] = (a1[2] & 0x1f) >> 4;
  ((uint4 *)a0)[0x3d1] = (a1[2] & 0xf) >> 3;
  ((uint4 *)a0)[0x3d2] = (a1[2] & 7) >> 2;
  ((uint4 *)a0)[0x3d3] = a1[2] & 3;
  ((uint4 *)a0)[0x3d4] = (uint4)a1[3];
  return;
}


// Function: CCanPorsCheLz::DealBaseInfo @ 0x19ed36
void CCanPorsCheLz::DealBaseInfo(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[5] = 1;
  ((unsigned int *)a0)[6] = 1;
  ((uint4 *)a0)[0x1f] = (*a1 & 0xf) >> 3;
  return;
}


// Function: CCanPorsCheLz::DealDoor @ 0x19ed46
void CCanPorsCheLz::DealDoor(void *a0,uint1 *a1)
{
  uint1 v1;
  
  ((char *)a0)[0x438] = 1;
  ((char *)a0)[0x439] = 1;
  ((uint1 *)a0)[0x43b] = *a1 >> 7;
  ((uint1 *)a0)[0x43a] = (uint1)(((uint4)*a1 << 0x19) >> 0x1f);
  ((uint1 *)a0)[0x43d] = (uint1)(((uint4)*a1 << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0x43c] = (uint1)(((uint4)*a1 << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0x43e] = (uint1)(((uint4)*a1 << 0x1c) >> 0x1f);
  v1 = *a1;
  ((unsigned int *)a0)[5] = 1;
  ((unsigned int *)a0)[6] = 1;
  ((uint1 *)a0)[0x43f] = (uint1)(((uint4)v1 << 0x1d) >> 0x1f);
  ((uint4 *)a0)[0x1b] = *a1 & 1;
  if (((uint1 *)a0)[0xf64] != (*a1 & 0xfc)) {
    ((uint1 *)a0)[0xf64] = *a1 & 0xfc;
    _ZN4CCan7GotoWinEi(a0,0x80); // tail-call
    return;
  }
  return;
}


// Function: CCanPorsCheLz::DealEPS @ 0x19edb2
void CCanPorsCheLz::DealEPS(void *a0,uint1 *a1) // return-dupe
{
  int2 v1; // r0
  unsigned short v2; // r3
  
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(a0,a1);
  memcpy((void *)((int4)a0 + 0x442),&a1[1],2);
  if (0 <= (int4)((uint4)*a1 << 0x1f))
    ((int2 *)a0)[0x221] = -((int2 *)a0)[0x221];
  if (0x1e1 <= ((int2 *)a0)[0x221]) // branch-flip
    v2 = 0x1e0;
  else {
    if (-0x1e0 <= ((int2 *)a0)[0x221]) goto label_19ee02;
    v2 = 0xfe20;
  }
  ((unsigned short *)a0)[0x221] = v2;
label_19ee02:
  v1 = __aeabi_idiv(((int2 *)a0)[0x221] * 0x438,0x1e0);
  ((int2 *)a0)[0x221] = v1;
  if (v1 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v1;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanPorsCheLz::DealListInfo @ 0x19ee30
void CCanPorsCheLz::DealListInfo(unsigned int a0,char *a1)
{
  unsigned int v1; // r1
  
  if (*a1)
    return;
  if (a1[1] != '\x06') { // branch-flip
    if (a1[1] != '\a')
      return;
    v1 = 0x10044;
  }
  else {
    v1 = 0x10043;
  }
  _ZN4CCan15HandleKeyDirectEi(a0,v1); // tail-call
  return;
}


// Function: CCanPorsCheLz::DealAvmInfo @ 0x19ee54
void CCanPorsCheLz::DealAvmInfo(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x3d5] = 1;
  ((unsigned int *)a0)[0x3d6] = 1;
  ((uint4 *)a0)[0x3d7] = (uint4)(*a1 >> 4);
  ((uint4 *)a0)[0x3d8] = *a1 & 0xf;
  return;
}


// Function: CCanPorsCheLz::DealVer @ 0x19ee72
void CCanPorsCheLz::DealVer(void *a0,char *a1)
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


// Function: CCanPorsCheLz::HandleCanCmd @ 0x19eeaa
unsigned int CCanPorsCheLz::HandleCanCmd(unsigned int a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x8
{
  uint1 v1;
  int4 v2; // r1
  unsigned int v3; // r2
  
  v2 = (int4)a1 + 3;
  v1 = ((uint1 *)a1)[1];
  if (v1 == 10) {
    _ZN13CCanPorsCheLz7DealEPSEPh(a0,v2,a1,10,a3);
    return 0;
  }
  if (v1 <= 10) {
    if (v1 != 4) { // branch-flip
      if (v1 <= 4) {
        if (v1 == 1) {
          _ZN13CCanPorsCheLz12DealBaseInfoEPh(a0,v2);
          return 0;
        }
        if (v1 != 2)
          return 0;
        _ZN13CCanPorsCheLz9DealSWKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
        return 0;
      }
      if (v1 != 5) {
        if (v1 != 6)
          return 0;
        _ZN13CCanPorsCheLz8DealDoorEPh(a0,v2);
        return 0;
      }
      v3 = 1;
    }
    else {
      v3 = 0;
    }
    _ZN13CCanPorsCheLz9DealRadarEPhi(a0,v2,v3);
    return 0;
  }
  if (v1 == 0x40) {
    _ZN13CCanPorsCheLz12DealListInfoEPh(a0,v2);
    return 0;
  }
  if (0x40 < v1) {
    if (v1 == 0x41) {
      _ZN13CCanPorsCheLz11DealAvmInfoEPh(a0,v2);
      return 0;
    }
    if (v1 != 0x7f)
      return 0;
    _ZN13CCanPorsCheLz7DealVerEPh(a0,v2,0x7f);
    return 0;
  }
  if (v1 == 0x35) {
    _ZN13CCanPorsCheLz13DealMeterInfoEPh(a0,v2);
    return 0;
  }
  if (v1 != 0x38)
    return 0;
  _ZN13CCanPorsCheLz10DealCarSetEPh(a0,v2);
  return 0;
}


// Function: CCanPorsCheLz::SendSrcInfo @ 0x19ef34
unsigned int CCanPorsCheLz::SendSrcInfo(int4 *a0) // ternary x2
{
  int4 *v1;
  int4 v2; // r0
  char v3; // stack - 0x24
  char v4; // stack - 0x23
  char v5; // stack - 0x22
  char v6; // stack - 0x21
  char v7; // stack - 0x20
  int4 v8; // stack - 0x14
  
  v1 = dat_252818;
  v8 = *dat_252818;
  memset(&v3,0,0x10);
  v2 = _Z13Can_GetUIModev();
  switch(v2) {
    case 1:
      _ZN4CCan12GetRadioInfoEv(a0);
      v3 = 1;
      v4 = (4 <= *(uint1 *)&a0[0x32a]) ? 0x10 : 0; // branch-flip
      v6 = (char)a0[0x32b];
      v7 = ((char *)a0)[0xca9];
      v5 = (char)((uint4)a0[0x32b] >> 8);
      break;
    case 2:
    case 3:
    case 4:
      v3 = (v2 != 2) ? 8 : 2; // branch-flip
      _Z16Can_GetMediaInfoR13Can_MediaInfo(&a0[0x1ee]);
      if (a0[0x1ef])
        v4 = (char)*(unsigned short *)&a0[0x1f0];
      break;
    default:
      v3 = 0xc;
      break;
    case 7:
    case 8:
      v3 = 7;
    
  }
  (**(code **)(*a0 + 0x2c))(a0,0xc0,&v3,5);
  if (v8 != *v1)
    __stack_chk_fail(); // no-return
  return 0;
}


// Function: CCanPorsCheLz::SendListInfo @ 0x19eff0
bool CCanPorsCheLz::SendListInfo(int4 *a0)
{
  char *v1;
  char v10 [19];
  int4 v11; // stack - 0x14
  bool v2;
  int4 *v3;
  int4 v4; // r0
  char *v5;
  code *v6; // r5
  char v7 [20];
  char v8; // stack - 0x3c
  char v9 [392];
  
  v3 = dat_252818;
  v11 = *dat_252818;
  memset(&v8,0,0x14);
  memset(v7,0,0x14);
  v4 = _Z13Can_GetUIModev();
  if (v4 != 1) { // branch-flip
    if (((1 <= v4) && ((uint4)(v4 - 3U) <= 1)) && (v6 = (code *)a0[0x2d1], v6)) {
      v8 = 0x11;
      memset(v9,0,0x186);
      memset(v9,0,0x186);
      (*v6)(v9);
      memcpy(v10,v9,0x12);
    }
  }
  else {
    _ZN4CCan12GetRadioInfoEv(a0);
    v8 = 0x11;
    if (4 <= *(uint1 *)&a0[0x32a]) // branch-flip
      sprintf(v7,"%dKhz",a0[0x32b]);
    else {
      sprintf(v7,"%.2fMhz",SUB84((float8)(uint4)a0[0x32b] / 100.0,0),(int4)(((union { double from; unsigned long long to; }){ .from = (float8)(uint4)a0[0x32b] / 100.0 }).to >> 0x20));
    }
    v5 = &v8;
    v4 = 0;
    do {
      v1 = &v7[v4];
      v4 += 1;
      v5[1] = *v1;
      v5 = &v5[2];
    } while (v4 != 9);
  }
  v2 = memcmp(&a0[0x3db],&v8,0x13) != 0;
  if (v2) {
    memcpy(&a0[0x3db],&v8,0x13);
    (**(code **)(*a0 + 0x2c))(a0,200,&v8,0x13);
  }
  if (v11 == *v3)
    return v2;
  __stack_chk_fail(); // no-return
}


// Function: CCanPorsCheLz::Start @ 0x19f116
unsigned int CCanPorsCheLz::Start(int4 *a0)
{
  (**(code **)(*a0 + 0x18))();
  _Z5Sleepi(10);
  if (_ZNK4CCan13GetCanSubTypeEv(a0) == 1)
    _Z17Can_SendCan360Msghhhhhhhh(0x41,1,0x80,0x80,0x80,0x80,0x80,0x80);
  _ZN13CCanPorsCheLz5QueryEh(a0,0x35);
  _Z5Sleepi(10);
  _ZN13CCanPorsCheLz5QueryEh(a0,6);
  _Z5Sleepi(10);
  return 0;
}


// Function: CCanPorsCheLz::CompassSet @ 0x19f166
void CCanPorsCheLz::CompassSet(int4 *a0,unsigned int a1)
{
  (**(code **)(*a0 + 0x34))(a0,0xc6,0x10,a1);
  return;
}


// Function: CCanPorsCheLz::SendCompass @ 0x19f176
void CCanPorsCheLz::SendCompass(void *a0,unsigned int a1) // ternary
{
  uint4 v1; // r0
  unsigned int v2; // r1
  
  v1 = _Z12GetTickCountv(a0,a1);
  if (((int4 *)a0)[0x3da] + 900U < v1) {
    ((uint4 *)a0)[0x3da] = v1;
    _Z15Can_GetNaviInfoR12Can_NaviInfo((int4)a0 + 0x7f0);
    v1 = ((uint4 *)a0)[0x200];
    if (0x10 <= v1) { // branch-flip
      if (0x3c <= v1 - 0x10) { // branch-flip
        if (0x1e <= v1 - 0x4c) { // branch-flip
          if (0x3c <= v1 - 0x6a) { // branch-flip
            if (0x1e <= v1 - 0xa6) { // branch-flip
              if (0x3c <= v1 - 0xc4) { // branch-flip
                if (0x1e <= v1 - 0x100) { // branch-flip
                  v2 = (0x3c <= v1 - 0x11e) ? 1 : 8; // branch-flip
                }
                else {
                  v2 = 7;
                }
              }
              else {
                v2 = 6;
              }
            }
            else {
              v2 = 5;
            }
          }
          else {
            v2 = 4;
          }
        }
        else {
          v2 = 3;
        }
      }
      else {
        v2 = 2;
      }
    }
    else {
      v2 = 1;
    }
    _ZN13CCanPorsCheLz10CompassSetEh(a0,v2); // tail-call
    return;
  }
  return;
}


// Function: CCanPorsCheLz::QueryEPS @ 0x19f222
void CCanPorsCheLz::QueryEPS(void *a0)
{
  uint4 v1; // r0
  int4 v2; // r0
  unsigned int v3; // r1
  unsigned long long v4;
  
  v4 = _Z13Can_IsCamModev();
  v3 = (unsigned int)((uint8)v4 >> 0x20);
  v2 = (int4)v4;
  if ((((v2) || (v4 = _Z16Can_IsAvmCamModev(v3), v3 = (unsigned int)((uint8)v4 >> 0x20), v2 = (int4)v4, v2)) && (v1 = _Z12GetTickCountv(v2,v3), ((int4 *)a0)[0x112] + 400U < v1)) && (((int4 *)a0)[0x113] + 300U < v1)) {
    ((uint4 *)a0)[0x113] = v1;
    _ZN13CCanPorsCheLz5QueryEh(a0,10); // tail-call
    return;
  }
  return;
}


// Function: CCanPorsCheLz::SendSourceInfo @ 0x19f260
unsigned int CCanPorsCheLz::SendSourceInfo(unsigned int a0)
{
  _ZN13CCanPorsCheLz8QueryEPSEv(a0);
  _ZN13CCanPorsCheLz11SendSrcInfoEv(a0);
  _ZN13CCanPorsCheLz11SendCompassEv(a0);
  _ZN13CCanPorsCheLz12SendListInfoEv(a0);
  return 0;
}

