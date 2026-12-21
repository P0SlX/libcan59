// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanBC_VITO::CCanBC_VITO @ 0x14daf4
unsigned int * CCanBC_VITO::CCanBC_VITO(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x24a4e0;
  _ZN4CCan10SetCanTypeEj(a0,0x51);
  a0[0x10b] = 1;
  a0[0x109] = 1;
  a0[0x108] = 1;
  *(char *)&a0[0x3cc] = 0;
  ((char *)a0)[0xf31] = 0;
  memset(&a0[0x3c6],0,0xc);
  memset(&a0[0x3c9],0,0xc);
  memset((void *)((int4)a0 + 0xf32),0,8);
  *(char *)&a0[0x3d0] = 0;
  a0[0x3cf] = 0;
  return a0;
}


// Function: CCanBC_VITO::Stop @ 0x14da76
unsigned int CCanBC_VITO::Stop(void)
{
  return 0;
}


// Function: CCanBC_VITO::Start @ 0x14da7a
unsigned int CCanBC_VITO::Start(int4 *a0)
{
  _ZN4CCan10DisconnectEv();
  _Z5Sleepi(10);
  (**(code **)(*a0 + 0x18))(a0);
  return 0;
}


// Function: CCanBC_VITO::~CCanBC_VITO @ 0x14da94
unsigned int * CCanBC_VITO::~CCanBC_VITO(unsigned int *a0)
{
  *a0 = 0x24a4e0;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanBC_VITO::~CCanBC_VITO @ 0x14dab0
unsigned int CCanBC_VITO::~CCanBC_VITO(unsigned int a0)
{
  _ZN11CCanBC_VITOD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanBC_VITO::SendSourceInfo @ 0x14dac4
unsigned int CCanBC_VITO::SendSourceInfo(void *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  int4 v1; // r3
  
  if (((int4 *)a0)[0x3cf]) {
    v1 = ((int4 *)a0)[0x3cf] + -1;
    ((int4 *)a0)[0x3cf] = v1;
    if (!v1) {
      ((char *)a0)[0xf40] = 0;
      __android_log_print(3,"[lgb]CanNative","KeySta CLERA",0,a3);
    }
  }
  return 0;
}


// Function: CCanBC_VITO::DealSpeed @ 0x14db60
void CCanBC_VITO::DealSpeed(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x3c6] = 1;
  ((unsigned int *)a0)[0x3c7] = 1;
  ((uint4 *)a0)[0x3c8] = (uint4)*a1;
  return;
}


// Function: CCanBC_VITO::DealFdjSpeed @ 0x14db72
void CCanBC_VITO::DealFdjSpeed(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x3c9] = 1;
  ((unsigned int *)a0)[0x3ca] = 1;
  ((uint4 *)a0)[0x3cb] = (uint4)*a1;
  return;
}


// Function: CCanBC_VITO::DealOutTemp @ 0x14db84
void CCanBC_VITO::DealOutTemp(void *a0,uint1 *a1) // return-dupe
{
  uint1 v1;
  
  memset((void *)((int4)a0 + 0x450),0,0x10);
  ((unsigned int *)a0)[0x114] = 1;
  ((unsigned int *)a0)[0x115] = 1;
  v1 = *a1;
  ((int4 *)a0)[0x116] = (uint4)v1 * 5 - 400;
  if ((uint4)v1 * 5 <= 0x4fb)
    return;
  ((unsigned int *)a0)[0x116] = 0xfffffc18;
  return;
}


// Function: CCanBC_VITO::DealKey @ 0x14dbc4
void CCanBC_VITO::DealKey(void *a0,unsigned int a1,int4 a2) // return-dupe x3
{
  unsigned int v1; // r1
  
  ((unsigned int *)a0)[0x3cf] = 0x16;
  if (a2 != 1) {
    if (!a2)
      ((char *)a0)[0xf40] = 0;
    _ZN4CCan10DealVolKeyEiiii(a0,1,2,a1,a2 == 2,a1,a2);
    return;
  }
  if (!((char *)a0)[0xf40]) {
    ((char *)a0)[0xf40] = 1;
    switch(a1) {
      case 1:
        v1 = 0x10001;
        break;
      case 2:
        v1 = 0x10002;
        break;
      case 3:
        v1 = 0x10000;
        break;
      case 4:
        v1 = 0x10054;
        break;
      default:
        return;
      case 6:
        v1 = 0x10003;
        break;
      case 7:
        v1 = 0x10004;
      
    }
    _ZN4CCan15HandleKeyDirectEi(a0,v1); // tail-call
    return;
  }
  return;
}


// Function: CCanBC_VITO::DealBaseInfo @ 0x14dc44
void CCanBC_VITO::DealBaseInfo(void *a0,uint1 *a1)
{
  uint1 v1;
  uint1 v2; // r3
  
  ((char *)a0)[0x438] = 1;
  ((char *)a0)[0x439] = 1;
  ((uint1 *)a0)[0x43b] = (uint1)(((uint4)*a1 << 0x19) >> 0x1f);
  ((uint1 *)a0)[0x43a] = *a1 >> 7;
  ((uint1 *)a0)[0x43c] = (uint1)(((uint4)*a1 << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0x43d] = (uint1)(((uint4)*a1 << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0x43e] = (uint1)(((uint4)*a1 << 0x1c) >> 0x1f);
  ((uint1 *)a0)[0x43f] = (uint1)(((uint4)*a1 << 0x1d) >> 0x1f);
  v1 = *a1;
  v2 = v1 & 0xfc;
  if ((((uint1 *)a0)[0xf30] != v2) && (((uint1 *)a0)[0xf30] = v2, v1 & 0xfc)) {
    _ZN4CCan7GotoWinEi(a0,0x80); // tail-call
    return;
  }
  return;
}


// Function: CCanBC_VITO::DealAqdInfo @ 0x14dca6
void CCanBC_VITO::DealAqdInfo(void *a0,uint1 *a1)
{
  uint1 v1;
  uint1 v2; // r3
  
  ((char *)a0)[0x460] = 1;
  ((char *)a0)[0x461] = 1;
  ((uint1 *)a0)[0x462] = *a1 >> 7;
  ((uint1 *)a0)[0x463] = (uint1)(((uint4)*a1 << 0x19) >> 0x1f);
  v1 = *a1;
  v2 = v1 & 0xc0;
  if ((((uint1 *)a0)[0xf31] != v2) && (((uint1 *)a0)[0xf31] = v2, v1 & 0xc0)) {
    _ZN4CCan7GotoWinEi(a0,0x80); // tail-call
    return;
  }
  return;
}


// Function: CCanBC_VITO::DealEPS @ 0x14dce0
void CCanBC_VITO::DealEPS(void *a0,uint1 *a1,unsigned int a2,unsigned int a3) // return-dupe
{
  uint1 v1;
  unsigned int v2; // r2
  int2 v3; // r0
  unsigned short v4; // r3
  
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(a0,a1);
  v1 = *a1;
  ((uint2 *)a0)[0x221] = (uint2)v1;
  if (0x80 <= v1) // branch-flip
    v3 = 0x80 - (uint2)v1;
  else {
    v3 = 0x7f - (uint2)v1;
  }
  ((int2 *)a0)[0x221] = v3;
  if (0x80 <= ((int2 *)a0)[0x221]) // branch-flip
    v4 = 0x7f;
  else {
    if (-0x7f <= ((int2 *)a0)[0x221]) goto label_14dd22;
    v4 = 0xff81;
  }
  ((unsigned short *)a0)[0x221] = v4;
label_14dd22:
  v3 = __aeabi_idiv(((int2 *)a0)[0x221] * 0x438,0x7f,v2,0x438,a3);
  ((int2 *)a0)[0x221] = v3;
  if (v3 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v3;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanBC_VITO::CalcRadar @ 0x14dd4e
uint4 CCanBC_VITO::CalcRadar(unsigned int a0,uint4 a1,unsigned int a2,unsigned int a3)
{
  if (a1 <= 7)
    return __aeabi_idiv(a1 * 9,7,a2,a3,a3) + 1 & 0xff;
  return 0;
}


// Function: CCanBC_VITO::DealRadar @ 0x14dd68
void CCanBC_VITO::DealRadar(void *a0,uint1 *a1)
{
  uint1 v1;
  uint1 v2;
  unsigned long long v3;
  
  v1 = *a1;
  memset((void *)((int4)a0 + 0x2f8),0,0x1c);
  ((unsigned int *)a0)[0xbe] = 1;
  ((unsigned int *)a0)[0xbf] = 1;
  ((unsigned int *)a0)[0xc4] = _Z12GetTickCountv();
  v2 = a1[3];
  ((unsigned int *)a0)[0xc0] = _ZN11CCanBC_VITO9CalcRadarEh(a0,v2);
  v2 = a1[3];
  ((unsigned int *)a0)[0xc1] = _ZN11CCanBC_VITO9CalcRadarEh(a0,v2);
  v2 = a1[4];
  ((unsigned int *)a0)[0xc2] = _ZN11CCanBC_VITO9CalcRadarEh(a0,v2);
  v2 = a1[4];
  ((unsigned int *)a0)[0xc3] = _ZN11CCanBC_VITO9CalcRadarEh(a0,v2);
  memset((void *)((int4)a0 + 0x2dc),0,0x1c);
  ((unsigned int *)a0)[0xb7] = 1;
  ((unsigned int *)a0)[0xb8] = 1;
  v2 = a1[1];
  ((unsigned int *)a0)[0xb9] = _ZN11CCanBC_VITO9CalcRadarEh(a0,v2);
  v2 = a1[1];
  ((unsigned int *)a0)[0xba] = _ZN11CCanBC_VITO9CalcRadarEh(a0,v2);
  v2 = a1[2];
  ((unsigned int *)a0)[0xbb] = _ZN11CCanBC_VITO9CalcRadarEh(a0,v2);
  v3 = _ZN11CCanBC_VITO9CalcRadarEh(a0,a1[2]);
  ((unsigned int *)a0)[0xbc] = (int4)v3;
  ((unsigned int *)a0)[0xbd] = _Z12GetTickCountv((int4)v3,(int4)((uint8)v3 >> 0x20));
  if ((v1 & 1) && (7 <= ((int4 *)a0)[0x3cb])) {
    _ZN4CCan11HandleRadarEi(a0,0); // tail-call
    return;
  }
  return;
}


// Function: CCanBC_VITO::Temp2Str @ 0x14de28
void CCanBC_VITO::Temp2Str(void *a0,int4 a1)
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
    if (v3 != 0xe) { // branch-flip
      if (v3 <= 0xe)
        return;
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


// Function: CCanBC_VITO::DealAC @ 0x14de6c
unsigned int CCanBC_VITO::DealAC(void *a0,uint1 *a1)
{
  uint1 v1;
  
  if (!memcmp(a1,(void *)((int4)a0 + 0xf32),4))
    return 0;
  memcpy((void *)((int4)a0 + 0xf32),a1,4);
  memset((void *)((int4)a0 + 0x184),0,0x158);
  ((unsigned int *)a0)[0x61] = 1;
  ((uint4 *)a0)[0x62] = (uint4)(*a1 >> 7);
  ((uint4 *)a0)[0x66] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[100] = (*a1 & 0x3f) >> 5;
  ((uint4 *)a0)[0x69] = (*a1 & 0x1f) >> 4;
  ((uint4 *)a0)[0x67] = (*a1 & 0xf) >> 3;
  ((uint4 *)a0)[0x6b] = (*a1 & 7) >> 2;
  ((uint4 *)a0)[99] = (*a1 & 3) >> 1;
  v1 = a1[1] >> 4;
  if (v1) { // branch-flip
    if (v1 == 1) {
      ((unsigned int *)a0)[0x74] = 1;
      ((unsigned int *)a0)[0x73] = 1;
      ((unsigned int *)a0)[0x6f] = 1;
      goto label_14df36;
    }
    if (v1 != 2) {
      if (v1 == 3) {
        ((unsigned int *)a0)[0x74] = 1;
        goto label_14df36;
      }
      if (v1 != 4) { // branch-flip
        if (v1 != 5) {
          if (v1 != 6) goto label_14df36;
          goto label_14df32;
        }
      }
      else {
        ((unsigned int *)a0)[0x74] = 1;
      }
      ((unsigned int *)a0)[0x73] = 1;
      goto label_14df36;
    }
    ((unsigned int *)a0)[0x74] = 1;
  }
  else {
    ((unsigned int *)a0)[0x73] = 1;
  }
label_14df32:
  ((unsigned int *)a0)[0x6f] = 1;
label_14df36:
  ((uint4 *)a0)[0x75] = a1[1] & 7;
  ((unsigned int *)a0)[0x76] = 5;
  ((uint4 *)a0)[0x77] = (uint4)a1[2];
  ((uint4 *)a0)[0x78] = (uint4)a1[3];
  _ZN11CCanBC_VITO8Temp2StrEi(a0,1);
  _ZN11CCanBC_VITO8Temp2StrEi(a0,0);
  if ((((int4 *)a0)[0x62]) && (((int4 *)a0)[0x75]))
    _ZN4CCan8HandleACEv(a0);
  return 0;
}


// Function: CCanBC_VITO::HandleCanCmd @ 0x14df78
unsigned int CCanBC_VITO::HandleCanCmd(unsigned int a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x9
{
  int4 v1; // r1
  
  v1 = (int4)a1 + 3;
  switch(((uint1 *)a1)[1]) {
    case 2:
      _ZN11CCanBC_VITO7DealKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
      return 0;
    case 3:
      _ZN11CCanBC_VITO12DealBaseInfoEPh(a0,v1);
      return 0;
    case 4:
      _ZN11CCanBC_VITO7DealEPSEPh();
      return 0;
    case 5:
      _ZN11CCanBC_VITO9DealRadarEPh(a0,v1,a1);
      return 0;
    case 6:
      _ZN11CCanBC_VITO9DealSpeedEPh(a0,v1);
      return 0;
    case 7:
      _ZN11CCanBC_VITO11DealAqdInfoEPh(a0,v1);
      return 0;
    case 8:
      _ZN11CCanBC_VITO12DealFdjSpeedEPh(a0,v1);
      return 0;
    case 9:
      _ZN11CCanBC_VITO6DealACEPh(a0,v1);
      return 0;
    case 10:
      _ZN11CCanBC_VITO11DealOutTempEPh(a0,v1,(uint4)((uint1 *)a1)[1] - 2,a1,a3);
      return 0;
    default:
      return 0;
    
  }
}

