// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanBenzVitoKx::CCanBenzVitoKx @ 0x1cdac8
unsigned int * CCanBenzVitoKx::CCanBenzVitoKx(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x250130;
  _ZN4CCan10SetCanTypeEj(a0,0x14e);
  memset(&a0[0x3c6],0,8);
  *(char *)&a0[0x3c8] = 0;
  a0[0x109] = 1;
  a0[0x108] = 1;
  a0[0x10b] = 1;
  return a0;
}


// Function: CCanBenzVitoKx::Start @ 0x1cda82
unsigned int CCanBenzVitoKx::Start(int4 *a0)
{
  (**(code **)(*a0 + 0x18))();
  return 0;
}


// Function: CCanBenzVitoKx::Stop @ 0x1cda8e
unsigned int CCanBenzVitoKx::Stop(void)
{
  return 0;
}


// Function: CCanBenzVitoKx::SendSourceInfo @ 0x1cda92
unsigned int CCanBenzVitoKx::SendSourceInfo(void)
{
  return 0;
}


// Function: CCanBenzVitoKx::~CCanBenzVitoKx @ 0x1cda98
unsigned int * CCanBenzVitoKx::~CCanBenzVitoKx(unsigned int *a0)
{
  *a0 = 0x250130;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanBenzVitoKx::~CCanBenzVitoKx @ 0x1cdab4
unsigned int CCanBenzVitoKx::~CCanBenzVitoKx(unsigned int a0)
{
  _ZN14CCanBenzVitoKxD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanBenzVitoKx::DealCmd @ 0x1cdb10
void CCanBenzVitoKx::DealCmd(unsigned int a0,uint4 a1)
{
  unsigned int v1; // r1
  
  if (a1 != 0x15) { // branch-flip
    if (0x16 <= a1) { // branch-flip
      if (a1 != 0x17) { // branch-flip
        if (0x17 <= a1) { // branch-flip
          if (a1 != 0x50) { // branch-flip
            if (a1 != 0x51)
              return;
            v1 = 0x10004;
          }
          else {
            v1 = 0x10003;
          }
        }
        else {
          v1 = 0x10000;
        }
      }
      else {
        v1 = 0x10054;
      }
    }
    else if (a1 != 0x13) { // branch-flip
      if (0x14 <= a1) // branch-flip
        v1 = 0x10001;
      else {
        if (a1 != 0x12)
          return;
        v1 = 0x10044;
      }
    }
    else {
      v1 = 0x10043;
    }
  }
  else {
    v1 = 0x10002;
  }
  _ZN4CCan15HandleKeyDirectEi(a0,v1); // tail-call
  return;
}


// Function: CCanBenzVitoKx::DealIdriverKey @ 0x1cdb74
void CCanBenzVitoKx::DealIdriverKey(void *a0,int4 a1,int4 a2) // return-dupe x2, ternary
{
  if (a2 != 1) {
    _ZN4CCan10DealVolKeyEiiii(a0,0x40,0x41,a1,a2 == 2,a1);
    return;
  }
  switch(a1) {
    case 0xb:
    case 0x48:
      a1 = 0x10023;
      break;
    case 0xc:
    case 0x4d:
      a1 = 0x10029;
      break;
    case 0xd:
    case 0x42:
      a1 = 0x10043;
      break;
    case 0xe:
    case 0x43:
    case 0x4a:
      a1 = 0x10044;
      break;
    case 0xf:
    case 0x46:
      a1 = 0x10057;
      break;
    case 0x10:
      a1 = (_Z13Can_GetUIModev() != 1) ? 0x10016 : 0x10015; // branch-flip
      break;
    case 0x11:
      _ZN4CCan9GetBtInfoEv(a0);
      if (1 < ((uint1 *)a0)[0xbd0]) {
        a1 = 0x10003; // return-dupe
        _ZN4CCan15HandleKeyDirectEi(a0,a1); // tail-call
        return;
      }
      a1 = 0x1001b; // return-dupe
      _ZN4CCan15HandleKeyDirectEi(a0,a1);
      return;
    case 0x12:
    case 0x23:
      a1 = 0x10014;
      break;
    case 0x13:
    case 0x21:
      a1 = 0x1003f;
      break;
    case 0x14:
    case 0x22:
      a1 = 0x1003e;
      break;
    default:
      return;
    case 0x1a:
      a1 = 0x10059;
      break;
    case 0x1b:
      a1 = 0x1005a;
      break;
    case 0x1c:
      a1 = 0x10055;
      break;
    case 0x1d:
    case 0x4c:
      a1 = 0x10047;
      break;
    case 0x1e:
    case 0x3c:
      a1 = 0x10003;
      break;
    case 0x1f:
    case 0x45:
      a1 = 0x1001b;
      break;
    case 0x20:
      a1 = 0x1001c;
      break;
    case 0x24:
      a1 = 0x10019;
      break;
    case 0x30:
    case 0x31:
    case 0x32:
    case 0x33:
    case 0x34:
    case 0x35:
    case 0x36:
    case 0x37:
    case 0x38:
    case 0x39:
    case 0x3a:
    case 0x3b:
      a1 += 0xffd6;
      break;
    case 0x3d:
      a1 = 0x10004;
      break;
    case 0x3e:
      a1 = 0x1001d;
      break;
    case 0x40:
      a1 = 0x10001;
      break;
    case 0x41:
      a1 = 0x10002;
      break;
    case 0x44:
      _Z14Can_TurnToModei(0x14); // tail-call
      return;
    
  }
  _ZN4CCan15HandleKeyDirectEi(a0,a1);
  return;
}


// Function: CCanBenzVitoKx::Temp2Str @ 0x1cdd3c
void CCanBenzVitoKx::Temp2Str(void *a0,int4 a1)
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
    if (v3 != 0xff) { // branch-flip
      if (v3 <= 0x40) {
        sprintf(v1,0x22c0bc,SUB84((float8)(int8)v3 * 0.5,0),(int4)(((union { double from; unsigned long long to; }){ .from = (float8)(int8)v3 * 0.5 }).to >> 0x20));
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


// Function: CCanBenzVitoKx::DealAC @ 0x1cdda0
unsigned int CCanBenzVitoKx::DealAC(void *a0,uint1 *a1) // return-dupe x2
{
  uint4 v1; // r6
  
  if (!memcmp(a1,(void *)((int4)a0 + 0xf18),5))
    return 0;
  memcpy((void *)((int4)a0 + 0xf18),a1,5);
  memset((void *)((int4)a0 + 0x184),0,0x158);
  ((unsigned int *)a0)[0x61] = 1;
  ((uint4 *)a0)[0x62] = (uint4)(*a1 >> 7);
  ((uint4 *)a0)[99] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[100] = (*a1 & 0x3f) >> 5;
  ((uint4 *)a0)[0x66] = (*a1 & 0x1f) >> 4;
  ((uint4 *)a0)[0x69] = (*a1 & 0xf) >> 3;
  ((uint4 *)a0)[0x67] = (*a1 & 7) >> 2;
  ((uint4 *)a0)[0x6a] = (*a1 & 3) >> 1;
  ((uint4 *)a0)[0x6c] = *a1 & 1;
  ((uint4 *)a0)[0x72] = (uint4)(a1[1] >> 7);
  ((uint4 *)a0)[0x73] = (a1[1] & 0x7f) >> 6;
  ((uint4 *)a0)[0x74] = (a1[1] & 0x3f) >> 5;
  v1 = (a1[1] & 0x1f) >> 4;
  ((uint4 *)a0)[0x75] = a1[1] & 0xf;
  ((unsigned int *)a0)[0x76] = 9;
  ((uint4 *)a0)[0x77] = (uint4)a1[2];
  ((uint4 *)a0)[0x78] = (uint4)a1[3];
  ((uint4 *)a0)[0x6d] = (uint4)(a1[4] >> 7);
  _ZN14CCanBenzVitoKx8Temp2StrEi(a0,1);
  _ZN14CCanBenzVitoKx8Temp2StrEi(a0,0);
  if (!((int4 *)a0)[0x62])
    v1 = 0;
  if (v1) {
    _ZN4CCan8HandleACEv(a0);
    return 0;
  }
  return 0;
}


// Function: CCanBenzVitoKx::DealBaseInfo @ 0x1cde90
void CCanBenzVitoKx::DealBaseInfo(void *a0,uint1 *a1)
{
  uint1 v1;
  uint1 v2; // r3
  
  ((char *)a0)[0x438] = 1;
  ((char *)a0)[0x439] = 1;
  ((uint1 *)a0)[0x43b] = (uint1)(((uint4)*a1 << 0x1e) >> 0x1f);
  ((uint1 *)a0)[0x43a] = (uint1)(((uint4)*a1 << 0x1f) >> 0x1f);
  ((uint1 *)a0)[0x43c] = (uint1)(((uint4)*a1 << 0x1d) >> 0x1f);
  ((uint1 *)a0)[0x43d] = (uint1)(((uint4)*a1 << 0x1c) >> 0x1f);
  ((uint1 *)a0)[0x43e] = (uint1)(((uint4)*a1 << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0x43f] = (uint1)(((uint4)*a1 << 0x1a) >> 0x1f);
  v1 = *a1;
  v2 = v1 & 0x3f;
  if ((((uint1 *)a0)[0xf20] != v2) && (((uint1 *)a0)[0xf20] = v2, v1 & 0x3f)) {
    _ZN4CCan7GotoWinEi(a0,0x80); // tail-call
    return;
  }
  return;
}


// Function: CCanBenzVitoKx::DealEPS @ 0x1cdef2
void CCanBenzVitoKx::DealEPS(void *a0,uint1 *a1,unsigned int a2,unsigned int a3) // return-dupe
{
  uint1 v1;
  int2 v2; // r0
  unsigned int v3; // r2
  unsigned short v4; // r3
  
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(a0,a1);
  v1 = *a1;
  ((uint2 *)a0)[0x221] = (uint2)v1;
  if (0x80 <= v1)
    ((int2 *)a0)[0x221] = 0x80 - (uint2)v1;
  if (0x33 <= ((int2 *)a0)[0x221]) // branch-flip
    v4 = 0x32;
  else {
    if (-0x32 <= ((int2 *)a0)[0x221]) goto label_1cdf30;
    v4 = 0xffce;
  }
  ((unsigned short *)a0)[0x221] = v4;
label_1cdf30:
  v2 = __aeabi_idiv(((int2 *)a0)[0x221] * 0x438,0x32,v3,0x438,a3);
  ((int2 *)a0)[0x221] = v2;
  if (v2 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v2;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanBenzVitoKx::DealSpeedInfo @ 0x1cdf5c
void CCanBenzVitoKx::DealSpeedInfo(void *a0,uint1 *a1,unsigned int a2,unsigned int a3) // ternary
{
  uint1 v1;
  uint1 v2;
  int4 v3; // r3
  uint4 v4; // r3
  
  ((unsigned int *)a0)[5] = 1;
  ((unsigned int *)a0)[6] = 1;
  ((int4 *)a0)[10] = (uint4)a1[1] + (uint4)*a1 * 0x100;
  v1 = a1[2];
  v2 = a1[3];
  ((unsigned int *)a0)[0x114] = 1;
  ((unsigned int *)a0)[0x115] = 1;
  ((int4 *)a0)[0xb] = (uint4)v2 + (uint4)v1 * 0x100;
  if (a1[4]) { // branch-flip
    ((unsigned int *)a0)[0x117] = 0;
    v3 = (uint4)a1[4] * 5 + -400;
  }
  else {
    v3 = -1000;
  }
  ((int4 *)a0)[0x116] = v3;
  __android_log_print(3,"[lgb]CanNative","m_OutTemp.Val = %d",((unsigned int *)a0)[0x116],a3);
  ((uint4 *)a0)[0x1a] = (a1[5] & 0x7f) >> 6;
  ((uint4 *)a0)[0x19] = (a1[5] & 0x3f) >> 5;
  v4 = a1[5] & 0xf;
  if (v4 != 1) { // branch-flip
    if (v4 != 2) {
      if (v4 != 3) { // branch-flip
        if (v4 != 4) {
          v4 = (v4 != 5) ? 0xff : 6; // branch-flip
        }
      }
      else {
        v4 = 1;
      }
    }
  }
  else {
    v4 = 0;
  }
  ((uint4 *)a0)[0x20] = v4;
  return;
}


// Function: CCanBenzVitoKx::DealCarInfo @ 0x1cdffc
void CCanBenzVitoKx::DealCarInfo(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[5] = 1;
  ((unsigned int *)a0)[6] = 1;
  ((int4 *)a0)[0x1f] = 1 - (uint4)(*a1 >> 7);
  ((int4 *)a0)[0x1b] = ((int4)((uint4)*a1 << 0x1a) >> 0x1f) + 1;
  return;
}


// Function: CCanBenzVitoKx::DealTouchInfo @ 0x1ce01c
void CCanBenzVitoKx::DealTouchInfo(unsigned int a0,uint1 *a1,unsigned int a2,unsigned int a3)
{
  unsigned int v1; // r1
  uint4 v2; // r2
  int4 v3; // r3
  int4 v4;
  
  v2 = *a1;
  if (v2) {
    dat_25c034 = (uint4)a1[2] + (uint4)a1[1] * 0x100;
    dat_25c038 = (uint4)a1[4] + (uint4)a1[3] * 0x100;
  }
  if (dat_25c03c == v2)
    return;
  if (!dat_25c03c) {
    dat_25c040 = (uint4)a1[2] + (uint4)a1[1] * 0x100;
    dat_25c044 = (uint4)a1[4] + (uint4)a1[3] * 0x100;
    dat_25c03c = (uint4)*a1; // return-dupe
    return;
  }
  if (v2) {
    dat_25c03c = (uint4)*a1;
    return;
  }
  v3 = dat_25c040 - dat_25c034;
  if (0xb <= v3) { // branch-flip
    v1 = 0x1005a;
    v4 = v3;
    _ZN4CCan15HandleKeyDirectEi(a0,v1,dat_25c040,v4,a3); // crossjump-dupe
  }
  else {
    v4 = v3 + 10;
    if (v3 <= -0xb) {
      v1 = 0x10059;
      _ZN4CCan15HandleKeyDirectEi(a0,v1,dat_25c040,v4,a3);
    }
  }
  v3 = dat_25c044 - dat_25c038;
  if (0xb <= v3) { // branch-flip
    v1 = 0x10064;
    v4 = v3;
    _ZN4CCan15HandleKeyDirectEi(a0,v1,dat_25c044,v4,a3); // return-dupe
  }
  else {
    v4 = v3 + 10;
    if (v3 <= -0xb) {
      v1 = 0x10065;
      _ZN4CCan15HandleKeyDirectEi(a0,v1,dat_25c044,v4,a3);
      dat_25c044 = 0;
      dat_25c034 = 0;
      dat_25c038 = 0;
      dat_25c040 = 0;
      dat_25c03c = (uint4)*a1;
      return;
    }
  }
  dat_25c044 = 0;
  dat_25c034 = 0;
  dat_25c038 = 0;
  dat_25c040 = 0;
  dat_25c03c = (uint4)*a1;
  return;
}


// Function: CCanBenzVitoKx::CalcRadar @ 0x1ce0dc
char CCanBenzVitoKx::CalcRadar(unsigned int a0,int4 a1,unsigned int a2,unsigned int a3)
{
  return __aeabi_idiv(a1 * 10,7,a2,a3,a3);
}


// Function: CCanBenzVitoKx::DealRadar @ 0x1ce0ec
void CCanBenzVitoKx::DealRadar(void *a0,char *a1,int4 a2)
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
  v2[2] = _ZN14CCanBenzVitoKx9CalcRadarEhi(a0,(uint1)v1,a2);
  v1 = a1[1];
  v2[3] = _ZN14CCanBenzVitoKx9CalcRadarEhi(a0,(uint1)v1,a2);
  v1 = a1[2];
  v2[4] = _ZN14CCanBenzVitoKx9CalcRadarEhi(a0,(uint1)v1,a2);
  v1 = a1[3];
  v2[5] = _ZN14CCanBenzVitoKx9CalcRadarEhi(a0,(uint1)v1,a2);
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanBenzVitoKx::HandleCanCmd @ 0x1ce154
unsigned int CCanBenzVitoKx::HandleCanCmd(unsigned int a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x11
{
  uint1 v1;
  int4 v2; // r1
  unsigned int v3; // r2
  
  v2 = (int4)a1 + 3;
  v1 = ((uint1 *)a1)[1];
  if (v1 == 0x12) {
    _ZN14CCanBenzVitoKx13DealTouchInfoEPh(a0,v2,a1,0x12,a3);
    return 0;
  }
  if (v1 <= 0x12) {
    if (v1 == 2) {
      _ZN14CCanBenzVitoKx14DealIdriverKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
      return 0;
    }
    if (v1 <= 2) {
      if (v1 != 1)
        return 0;
      _ZN14CCanBenzVitoKx7DealCmdEh(a0,(uint1)((char *)a1)[3]);
      return 0;
    }
    if (v1 != 4) { // branch-flip
      if (v1 != 5)
        return 0;
      v3 = 1;
    }
    else {
      v3 = 0;
    }
    _ZN14CCanBenzVitoKx9DealRadarEPhi(a0,v2,v3);
    return 0;
  }
  if (v1 == 0x24) {
    _ZN14CCanBenzVitoKx7DealEPSEPh();
    return 0;
  }
  if (0x24 < v1) {
    if (v1 == 0x26) {
      _ZN14CCanBenzVitoKx13DealSpeedInfoEPh(a0,v2,0x26);
      return 0;
    }
    if (v1 != 0x46)
      return 0;
    _ZN14CCanBenzVitoKx11DealCarInfoEPh(a0,v2);
    return 0;
  }
  if (v1 == 0x21) {
    _ZN14CCanBenzVitoKx6DealACEPh(a0,v2);
    return 0;
  }
  if (v1 != 0x22)
    return 0;
  _ZN14CCanBenzVitoKx12DealBaseInfoEPh(a0,v2);
  return 0;
}

