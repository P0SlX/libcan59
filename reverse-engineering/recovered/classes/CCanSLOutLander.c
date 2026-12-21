// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanSLOutLander::Query @ 0x14049e
void CCanSLOutLander::Query(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x90,a1,a2,a3);
  return;
}


// Function: CCanSLOutLander::AMP_Set @ 0x14050e
void CCanSLOutLander::AMP_Set(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x84,a1,a2,a3);
  return;
}


// Function: CCanSLOutLander::Car_Set @ 0x140520
void CCanSLOutLander::Car_Set(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0xc6,a1,a2,a3);
  return;
}


// Function: CCanSLOutLander::CarType_Set @ 0x140532
void CCanSLOutLander::CarType_Set(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x30))(a0,0xca,a1,*(code **)(*a0 + 0x30),a3);
  return;
}


// Function: CCanSLOutLander::CCanSLOutLander @ 0x13f95c
unsigned int * CCanSLOutLander::CCanSLOutLander(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x249be0;
  _ZN4CCan10SetCanTypeEj(a0,0x38);
  *(char *)&a0[0x3d1] = 0;
  memset(&a0[0x43a],0,10);
  memset((void *)((int4)a0 + 0xf45),0,8);
  memset(&a0[0x3ca],0,0x1c);
  a0[0x3d4] = 0;
  a0[0x109] = 1;
  a0[0x108] = 1;
  a0[0x10b] = 1;
  a0[0x3d5] = 0;
  memset(&a0[0x3d6],0,0x186);
  a0[0x438] = 0;
  ((unsigned short *)a0)[0x873] = 0;
  ((char *)a0)[0x10e5] = 0;
  *(char *)&a0[0x439] = 0;
  ((char *)a0)[0x10f2] = 0;
  return a0;
}


// Function: CCanSLOutLander::Stop @ 0x13f8f0
unsigned int CCanSLOutLander::Stop(void)
{
  return 0;
}


// Function: CCanSLOutLander::Start @ 0x13f8f4
unsigned int CCanSLOutLander::Start(int4 *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCan10DisconnectEv(a0,a1,a2);
  _Z5Sleepi(10);
  (**(code **)(*a0 + 0x18))(a0);
  _Z5Sleepi(10);
  _Z17Can_SendCan360Msghhhhhhhh(0x24,1,0x80,0x80,0x80,0x80,0x80,0x80);
  return 0;
}


// Function: CCanSLOutLander::~CCanSLOutLander @ 0x13f92c
unsigned int * CCanSLOutLander::~CCanSLOutLander(unsigned int *a0)
{
  *a0 = 0x249be0;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanSLOutLander::~CCanSLOutLander @ 0x13f948
unsigned int CCanSLOutLander::~CCanSLOutLander(unsigned int a0)
{
  _ZN15CCanSLOutLanderD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanSLOutLander::CalcKeyCnt @ 0x13f9e8
void CCanSLOutLander::CalcKeyCnt(int4 a0)
{
  uint1 v1; // r2
  
  if (((uint1)(*(char *)(a0 + 0x10f2) - 1U) <= 0xfd) && (v1 = *(char *)(a0 + 0x10f2) + 1, *(uint1 *)(a0 + 0x10f2) = v1, 4 <= v1)) {
    *(char *)(a0 + 0x10f2) = 0xff;
    _ZN4CCan15HandleKeyDirectEi(a0,0x10054); // tail-call
    return;
  }
  return;
}


// Function: CCanSLOutLander::Temp2Str @ 0x13fa18
void CCanSLOutLander::Temp2Str(void *a0,int4 a1,int4 a2)
{
  char *v1; // r1
  int4 v2; // r3
  char *v3; // r4
  
  if (a1) { // branch-flip
    v3 = &((char *)a0)[0x1fc];
    v2 = ((int4 *)a0)[0x77];
  }
  else {
    v2 = ((int4 *)a0)[0x78];
    v3 = &((char *)a0)[0x204];
  }
  if (v2) { // branch-flip
    if (v2 != 0xff) {
      sprintf(v3,"%.1f℃",SUB84((float8)(int8)v2 * 0.5,0),(int4)(((union { double from; unsigned long long to; }){ .from = (float8)(int8)v2 * 0.5 }).to >> 0x20));
      goto label_13fa6c;
    }
    v1 = "HI";
  }
  else {
    v1 = "LO";
  }
  strcpy(v3,v1);
label_13fa6c:
  if (a2) {
    strcpy(v3,0x22c0ab);
    return;
  }
  return;
}


// Function: CCanSLOutLander::DealAC @ 0x13fa90
void CCanSLOutLander::DealAC(void *a0,uint1 *a1) // return-dupe
{
  if ('\0' <= (char)*a1)
    return;
  if (!memcmp(a1,(void *)((int4)a0 + 0xf45),5))
    return;
  memcpy((void *)((int4)a0 + 0xf45),a1,5);
  memset((void *)((int4)a0 + 0x184),0,0x158);
  ((unsigned int *)a0)[0x61] = 1;
  ((uint4 *)a0)[99] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[100] = (*a1 & 0x3f) >> 5;
  ((uint4 *)a0)[0x66] = (*a1 & 0xf) >> 3;
  ((uint4 *)a0)[0x67] = (*a1 & 7) >> 2;
  ((uint4 *)a0)[0x6c] = (uint4)(a1[1] >> 7);
  ((uint4 *)a0)[0x73] = (a1[1] & 0x7f) >> 6;
  ((uint4 *)a0)[0x74] = (a1[1] & 0x3f) >> 5;
  ((uint4 *)a0)[0x75] = a1[1] & 0xf;
  ((unsigned int *)a0)[0x76] = 8;
  ((uint4 *)a0)[0x77] = (uint4)a1[2];
  ((uint4 *)a0)[0x78] = (uint4)a1[3];
  ((uint4 *)a0)[0x69] = (a1[4] & 0x7f) >> 6;
  _ZN15CCanSLOutLander8Temp2StrEii(a0,1,(a1[4] & 3) >> 1);
  _ZN15CCanSLOutLander8Temp2StrEii(a0,0,(a1[4] & 3) >> 1);
  _ZN4CCan8HandleACEv(a0); // tail-call
  return;
}


// Function: CCanSLOutLander::calcRadar @ 0x13fb60
char CCanSLOutLander::calcRadar(unsigned int a0,int4 a1)
{
  uint4 v1; // r1
  
  v1 = a1 - 1U & 0xff;
  if (v1 <= 2)
    return *(char *)(v1 + 0x242084);
  return 0;
}


// Function: CCanSLOutLander::DealRadar @ 0x13fb78
void CCanSLOutLander::DealRadar(void *a0,int4 a1,char *a2)
{
  char v1;
  char v2;
  unsigned int *v3; // r5
  char v4;
  char v5;
  unsigned long long v6;
  
  v1 = *a2;
  v3 = &((unsigned int *)a0)[0xbe];
  v2 = a2[3];
  v5 = a2[1];
  v4 = a2[2];
  if (a1) {
    v3 = &((unsigned int *)a0)[0xb7];
    v5 = v1;
    v4 = v2;
  }
  v3[1] = 1;
  *v3 = 1;
  v3[2] = _ZN15CCanSLOutLander9calcRadarEh(a0,(uint1)v1);
  v3[3] = _ZN15CCanSLOutLander9calcRadarEh(a0,(uint1)v5);
  v3[4] = _ZN15CCanSLOutLander9calcRadarEh(a0,(uint1)v4);
  v6 = _ZN15CCanSLOutLander9calcRadarEh(a0,(uint1)v2);
  v3[5] = (int4)v6;
  v3[6] = _Z12GetTickCountv((int4)v6,(int4)((uint8)v6 >> 0x20));
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanSLOutLander::DealEPS @ 0x13fbd8
void CCanSLOutLander::DealEPS(void *a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int2 v1;
  int4 v2; // r2
  unsigned short v3; // r3
  
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(a0,a1);
  memcpy((void *)((int4)a0 + 0x442),a1,2);
  v1 = ((int2 *)a0)[0x221];
  v3 = 0x546;
  ((int2 *)a0)[0x221] = -v1;
  v2 = -v1;
  if ((0x546 < v2) || (v3 = 0xfaba, v2 <= -0x547))
    ((unsigned short *)a0)[0x221] = v3;
  v1 = __aeabi_idiv(((int2 *)a0)[0x221] * 0x438,0x546,v2,0x438,a3);
  ((int2 *)a0)[0x221] = v1;
  if (v1 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v1;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanSLOutLander::DealAMPSta @ 0x13fc4c
void CCanSLOutLander::DealAMPSta(void *a0,char *a1)
{
  memset((void *)((int4)a0 + 0xf18),0,0x10);
  ((char *)a0)[0xf18] = 1;
  ((char *)a0)[0xf19] = 1;
  ((char *)a0)[0xf1a] = *a1;
  ((char *)a0)[0xf1b] = a1[1];
  ((char *)a0)[0xf1c] = a1[2];
  ((char *)a0)[0xf1d] = a1[3];
  ((char *)a0)[0xf1e] = a1[4];
  ((char *)a0)[0xf1f] = a1[5];
  ((char *)a0)[0xf20] = a1[6];
  ((char *)a0)[0xf21] = a1[7];
  ((char *)a0)[0xf22] = a1[8];
  ((char *)a0)[0xf23] = a1[9];
  ((char *)a0)[0xf24] = a1[10];
  ((char *)a0)[0xf25] = a1[0xb];
  ((char *)a0)[0xf26] = a1[0xc];
  ((char *)a0)[0xf27] = a1[0xd];
  return;
}


// Function: CCanSLOutLander::DealSWKey @ 0x13fcc0
void CCanSLOutLander::DealSWKey(int4 a0,int4 a1,int4 a2,unsigned int a3) // return-dupe x5
{
  unsigned int v1; // r1
  
  if (!a2) goto label_13fce4;
  if (a1 != 0x29) { // branch-flip
    if (a1 == 0x2a) {
      v1 = 0x10059;
      _ZN4CCan15HandleKeyDirectEi(a0,v1,a2,a3,a0,a1); // crossjump-dupe
    }
  }
  else {
    v1 = 0x1005a;
    _ZN4CCan15HandleKeyDirectEi(a0,v1,a2,a3,a0,a1);
  }
  if (a2 == 1) {
    switch(a1) {
      case 1:
      case 0x25:
        v1 = 0x10001;
        break;
      case 2:
      case 0x26:
        v1 = 0x10002;
        break;
      case 3:
      case 0xb:
        v1 = 0x10044;
        break;
      case 4:
      case 0xc:
        v1 = 0x10043;
        break;
      default:
        return;
      case 7:
        v1 = 0x10005;
        break;
      case 8:
        if (!*(char *)(a0 + 0x10f2)) {
          *(char *)(a0 + 0x10f2) = 1;
          return;
        }
        return;
      case 9:
        v1 = 0x10003;
        break;
      case 10:
        v1 = 0x10004;
        break;
      case 0x21:
        v1 = 0x10014;
        break;
      case 0x22:
        v1 = 0x10047;
        break;
      case 0x23:
        v1 = 0x10023;
        break;
      case 0x24:
        v1 = 0x1001b;
        break;
      case 0x27:
        v1 = 0x10034;
        break;
      case 0x28:
        v1 = 0x1001c;
      
    }
    _ZN4CCan15HandleKeyDirectEi(a0,v1); // tail-call
    return;
  }
label_13fce4:
  _ZN4CCan10DealVolKeyEiiii(a0,1,2,a1,a2 == 2);
  if (!a2) {
    if ((uint1)(*(char *)(a0 + 0x10f2) - 1U) <= 0xfd)
      _ZN4CCan15HandleKeyDirectEi(a0,0x10000);
    *(char *)(a0 + 0x10f2) = 0;
    return;
  }
  return;
}


// Function: CCanSLOutLander::DealSetInfo @ 0x13fdfc
void CCanSLOutLander::DealSetInfo(void *a0,uint1 *a1)
{
  ((char *)a0)[0xf28] = 1;
  ((char *)a0)[0xf29] = 1;
  ((uint1 *)a0)[0xf2a] = *a1 >> 5;
  ((uint1 *)a0)[0xf2b] = (uint1)(((uint4)*a1 << 0x1c) >> 0x1e);
  ((uint1 *)a0)[0xf2c] = a1[1] >> 6;
  ((uint1 *)a0)[0xf2d] = (uint1)(((uint4)a1[1] << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0xf2e] = (uint1)(((uint4)a1[1] << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0xf2f] = (uint1)(((uint4)a1[1] << 0x1c) >> 0x1e);
  ((uint1 *)a0)[0xf30] = (uint1)(((uint4)a1[1] << 0x1e) >> 0x1f);
  ((uint1 *)a0)[0xf31] = a1[2] >> 7;
  ((uint1 *)a0)[0xf32] = (uint1)(((uint4)a1[2] << 0x19) >> 0x1d);
  ((uint1 *)a0)[0xf33] = (uint1)(((uint4)a1[2] << 0x1c) >> 0x1d);
  ((uint1 *)a0)[0xf34] = a1[3] >> 6;
  ((uint1 *)a0)[0xf35] = (uint1)(((uint4)a1[3] << 0x1a) >> 0x1e);
  ((uint1 *)a0)[0xf36] = a1[3] & 7;
  ((uint1 *)a0)[0xf37] = a1[4] >> 7;
  ((uint1 *)a0)[0xf38] = (uint1)(((uint4)a1[4] << 0x19) >> 0x1f);
  ((uint1 *)a0)[0xf39] = (uint1)(((uint4)a1[4] << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0xf3a] = (uint1)(((uint4)a1[4] << 0x1b) >> 0x1e);
  ((uint1 *)a0)[0xf3b] = (uint1)(((uint4)a1[4] << 0x1d) >> 0x1f);
  ((uint1 *)a0)[0xf3c] = a1[4] & 3;
  ((uint1 *)a0)[0xf3d] = a1[5] >> 7;
  ((uint1 *)a0)[0xf3e] = (uint1)(((uint4)a1[5] << 0x19) >> 0x1f);
  ((uint1 *)a0)[0xf3f] = (uint1)(((uint4)a1[5] << 0x1a) >> 0x1e);
  ((uint1 *)a0)[0xf40] = (uint1)(((uint4)a1[5] << 0x1c) >> 0x1e);
  ((uint1 *)a0)[0xf41] = (uint1)(((uint4)a1[5] << 0x1e) >> 0x1f);
  ((uint1 *)a0)[0xf42] = a1[6] >> 6;
  ((uint1 *)a0)[0xf43] = (uint1)(((uint4)a1[6] << 0x1a) >> 0x1e);
  return;
}


// Function: CCanSLOutLander::DealBaseInfo @ 0x13ff04
void CCanSLOutLander::DealBaseInfo(void *a0,uint1 *a1)
{
  uint4 v1; // r3
  
  ((char *)a0)[0x438] = 1;
  ((char *)a0)[0x439] = 1;
  ((uint1 *)a0)[0x43b] = *a1 >> 7;
  ((uint1 *)a0)[0x43a] = (uint1)(((uint4)*a1 << 0x19) >> 0x1f);
  ((uint1 *)a0)[0x43d] = (uint1)(((uint4)*a1 << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0x43c] = (uint1)(((uint4)*a1 << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0x43e] = (uint1)(((uint4)*a1 << 0x1c) >> 0x1f);
  ((uint1 *)a0)[0x43f] = (uint1)(((uint4)*a1 << 0x1d) >> 0x1f);
  if ((int4)((uint4)*a1 << 0x1f) <= -1) {
    v1 = *a1 & 0xf8;
    if (((uint1 *)a0)[0xf44] != v1) {
      ((char *)a0)[0xf44] = (char)v1;
      _ZN4CCan7GotoWinEi(a0,0x80); // tail-call
      return;
    }
  }
  return;
}


// Function: CCanSLOutLander::DealSetAnswer @ 0x13ff68
void CCanSLOutLander::DealSetAnswer(void)
{
  return;
}


// Function: CCanSLOutLander::DealVer @ 0x13ff6a
void CCanSLOutLander::DealVer(void *a0,char *a1)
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


// Function: CCanSLOutLander::HandleCanCmd @ 0x13ffa2
unsigned int CCanSLOutLander::HandleCanCmd(unsigned int a0,void *a1,unsigned int a2,unsigned int a3)
{
  uint1 v1;
  unsigned int v2; // r1
  int4 v3; // r2
  
  v3 = (int4)a1 + 3;
  v1 = ((uint1 *)a1)[1];
  if (v1 != 0x23) { // branch-flip
    if (0x23 < v1) {
      if (v1 == 0x29) {
        _ZN15CCanSLOutLander7DealEPSEPh(a0,v3,v3,0x29,a3);
        return 0;
      }
      if (v1 <= 0x29) {
        if (v1 != 0x24)
          return 0;
        _ZN15CCanSLOutLander12DealBaseInfoEPh(a0,v3);
        return 0;
      }
      if (v1 == 0x30) {
        _ZN15CCanSLOutLander7DealVerEPh(a0,v3);
        return 0;
      }
      if (v1 != 0x40)
        return 0;
      _ZN15CCanSLOutLander11DealSetInfoEPh(a0,v3);
      return 0;
    }
    if (v1 == 0x20) {
      _ZN15CCanSLOutLander9DealSWKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
      return 0;
    }
    if (v1 <= 0x20) {
      if (v1 != 0x17)
        return 0;
      _ZN15CCanSLOutLander10DealAMPStaEPh(a0,v3);
      return 0;
    }
    if (v1 == 0x21) {
      _ZN15CCanSLOutLander6DealACEPh(a0,v3);
      return 0;
    }
    if (v1 != 0x22)
      return 0;
    v2 = 0;
  }
  else {
    v2 = 1;
  }
  _ZN15CCanSLOutLander9DealRadarEiPh(a0,v2);
  return 0;
}


// Function: CCanSLOutLander::SendTimer @ 0x140024
void CCanSLOutLander::SendTimer(int4 *a0,unsigned int a1) // return-dupe
{
  uint4 v1; // r0
  char v2 [3]; // stack - 0x28
  int2 v3 [4]; // stack - 0x20
  uint1 v4; // stack - 0x25
  uint1 v5; // stack - 0x18
  
  v1 = _Z12GetTickCountv(a0,a1);
  if (v1 < dat_25bc10 + 2000)
    return;
  dat_25bc10 = v1;
  memset(v3,0,0x10);
  _Z12GetLocalTimeP11_SYSTEMTIME(v3);
  v2[0] = (char)v3[0] + '0';
  if (100 <= (uint2)(v3[0] - 2000U))
    v2[0] = '\0';
  v4 = v5 & 0x7f;
  (**(code **)(*a0 + 0x2c))(a0,199,v2,6);
  return;
}


// Function: CCanSLOutLander::SendID3 @ 0x1400a8
unsigned int CCanSLOutLander::SendID3(int4 *a0,char a1,unsigned int a2)
{
  int4 *v1;
  uint4 v2; // r4
  char v3; // stack - 0xfc
  char v4 [112];
  char v5 [110];
  char v6; // stack - 0xfb
  int4 v7; // stack - 0x1c
  
  v1 = dat_252818;
  v7 = *dat_252818;
  memset(&v3,0,0x6e);
  memset(v4,0,0x6e);
  memset(&v3,0,0x6e);
  memset(v4,0,0x6e);
  v3 = 0x11;
  v6 = a1;
  v2 = _Z6ucslenPKt(a2) << 1;
  if (v2) {
    if (0x32 <= v2)
      v2 = 0x32;
    __android_log_print(3,"[lgb]CanNative","sizeLen = %d",v2);
    _Z8ucsncpyhPcPKtj(v4,a2,v2);
    memcpy(v5,v4,v2);
  }
  (**(code **)(*a0 + 0x2c))(a0,200,&v3,v2 + 7);
  if (v7 != *v1)
    __stack_chk_fail(); // no-return
  return 0;
}


// Function: CCanSLOutLander::SendID3Info @ 0x140150
unsigned int CCanSLOutLander::SendID3Info(void *a0)
{
  uint4 v1; // r0
  unsigned long long v10;
  uint4 v2; // r0
  char v3; // r1
  unsigned int v4; // r1
  char *v5;
  char v6 [40];
  char v7 [130];
  char v8 [130];
  char v9 [136];
  
  if (!((int4 *)a0)[0x2d1])
    return 0;
  v1 = _Z13Can_GetUIModev();
  if (*(int4 *)((int4)a0 + 0x10e0) != v1) {
    ((char *)a0)[0x10e4] = 0;
    ((char *)a0)[0x10e5] = 0;
    *(int4 *)((int4)a0 + 0x10e0) = v1;
  }
  if (3 <= (uint4)(v1 - 2U))
    return 0;
  v10 = _ZN4CCan12GetMediaInfoEv(a0);
  v2 = _Z12GetTickCountv((int4)v10,(int4)((uint8)v10 >> 0x20));
  if (v2 < ((int4 *)a0)[0x3d5] + 300U)
    return 0;
  ((uint4 *)a0)[0x3d5] = v2;
  memset(v6,0,0x28);
  memset(v7,0,0x186);
  memset(v7,0,0x186);
  (*((code **)a0)[0x2d1])(v7);
  if ((memcmp((void *)((int4)a0 + 0xf58),v7,0x186)) || (((int2 *)a0)[0x3e0] != ((int2 *)a0)[0x873])) {
    memcpy((void *)((int4)a0 + 0xf58),v7,0x186);
    ((char *)a0)[0x10e5] = 0;
    ((char *)a0)[0x10e4] = 0;
    ((unsigned short *)a0)[0x873] = ((unsigned short *)a0)[0x3e0];
  }
  if (3 <= ((uint1 *)a0)[0x10e5])
    return 0;
  __aeabi_uidivmod((uint1)((char *)a0)[0x10e4],3);
  if (v3 != '\x01') { // branch-flip
    if (v3 == '\x02') {
      _ZN15CCanSLOutLander7SendID3EhPKt(a0,5,v9);
      ((char *)a0)[0x10e5] = ((char *)a0)[0x10e5] + '\x01';
      goto label_140254;
    }
    v4 = 3;
    v5 = v7;
  }
  else {
    v4 = 4;
    v5 = v8;
  }
  _ZN15CCanSLOutLander7SendID3EhPKt(a0,v4,v5);
label_140254:
  ((char *)a0)[0x10e4] = ((char *)a0)[0x10e4] + '\x01';
  return 1;
}


// Function: CCanSLOutLander::SendPhoneNo @ 0x14026c
void CCanSLOutLander::SendPhoneNo(int4 *a0)
{
  int4 *v1;
  int4 v2; // r0
  char *v3;
  int4 v4;
  int4 v5; // r3
  char v6; // stack - 0x5c
  char v7; // stack - 0x5b
  int4 v8; // stack - 0x14
  
  v1 = dat_252818;
  v8 = *dat_252818;
  memset(&v6,0,0x46);
  v6 = 0x11;
  v7 = 1;
  v2 = strlen((char *)&a0[0x2f6]);
  if (0x1d <= v2) // branch-flip
    v2 = 0x1c;
  else if (v2 <= 0) goto label_1402ca;
  v3 = &v6;
  v4 = 0;
  do {
    v5 = v4 + 1;
    v3[3] = ((char *)a0)[v4 + 0xbd8];
    v3 = &v3[2];
    v4 = v5;
  } while (v5 < v2);
  (**(code **)(*a0 + 0x2c))(a0,200,&v6,0x21);
label_1402ca:
  if (v8 == *v1)
    return;
  __stack_chk_fail(); // no-return
}


// Function: CCanSLOutLander::SendPhoneName @ 0x1402e0
void CCanSLOutLander::SendPhoneName(int4 *a0)
{
  int4 *v1;
  uint4 v2; // r5
  char v3 [72];
  char v4; // stack - 0xac
  char v5 [70];
  char v6; // stack - 0xab
  int4 v7; // stack - 0x1c
  
  v1 = dat_252818;
  v7 = *dat_252818;
  memset(v3,0,0x46);
  memset(&v4,0,0x46);
  memset(v3,0,0x46);
  v4 = 0x10;
  v6 = 2;
  v2 = _Z6ucslenPKt(&a0[0x317]) * 2;
  if (0x1d <= v2) // branch-flip
    v2 = 0x1c;
  else if (!v2) goto label_140356;
  _Z8ucsncpyhPcPKtj(v3,&a0[0x317],v2);
  memcpy(v5,v3,v2);
  (**(code **)(*a0 + 0x2c))(a0,200,&v4,0x21);
label_140356:
  if (v7 == *v1)
    return;
  __stack_chk_fail(); // no-return
}


// Function: CCanSLOutLander::SendHostInfo @ 0x14036c
void CCanSLOutLander::SendHostInfo(int4 *a0,unsigned int a1,unsigned int a2) // return-dupe x2, ternary
{
  unsigned int v1; // r0
  uint1 v2;
  char v3; // r3
  int4 *v4; // stack - 0x18
  unsigned long long v5;
  unsigned int v6; // stack - 0x14
  unsigned int v7; // stack - 0x10
  
  v4 = a0;
  v6 = a1;
  v7 = a2;
  v5 = _Z12GetTickCountv(a0,a1);
  if ((uint4)v5 <= 599)
    return;
  v4 = NULL;
  v6 = 0;
  v1 = _Z13Can_GetUIModev((int4)((uint8)v5 >> 0x20));
  switch(v1) {
    case 1:
      v4 = (unsigned int)CONCAT22(v4._2_2_,0x101);
      _ZN4CCan12GetRadioInfoEv(a0);
      v2 = *(uint1 *)&a0[0x32a];
      if (4 <= v2) // branch-flip
        v2 += 0xd;
      else if (v2 != 3)
        v2 += 1;
      v4._0_3_ = CONCAT12(v2,(unsigned short)v4);
      v4 = (uint4)CONCAT13((char)a0[0x32b],(undefined3)v4);
      v6._0_2_ = CONCAT11(((char *)a0)[0xca9],(char)((uint4)a0[0x32b] >> 8));
      goto label_14042c;
    case 2:
    case 3:
    case 4:
      v4 = (uint4)CONCAT22(v4._2_2_,0x1008);
      _ZN4CCan12GetMediaInfoEv(a0);
      if (*(char *)&a0[0x1ee]) {
        if (a0[0x1ef]) {
          v4._0_3_ = CONCAT12((char)*(unsigned short *)&a0[0x1f0],(unsigned short)v4);
          v4 = (uint4)CONCAT13((char)((uint2)*(unsigned short *)&a0[0x1f0] >> 8),(undefined3)v4);
        }
        if (a0[0x1f1]) {
          v6._0_2_ = CONCAT11(*(char *)&a0[0x1f2],(char)v6);
          v6._0_3_ = CONCAT12(((char *)a0)[0x7c9],(unsigned short)v6);
          v6 = CONCAT13(((char *)a0)[0x7ca],(undefined3)v6);
        }
      }
      goto label_14042c;
    case 5:
      v2 = 0xb;
      break;
    default:
      v2 = 7;
    
  }
  v4._0_2_ = (uint2)v2;
label_14042c:
  _ZN4CCan9GetBtInfoEv(a0);
  v2 = *(uint1 *)&a0[0x2f4];
  if (2 <= v2) {
    v6 = 0;
    if ((v2 != 3) && (v2 != 4)) {
      v3 = (v2 != 2) ? 4 : 1; // branch-flip
    }
    else {
      v3 = 2;
    }
    v4._0_3_ = CONCAT12(v3,0x4005);
    v4 = (uint4)(undefined3)v4;
    _ZN15CCanSLOutLander11SendPhoneNoEv(a0);
    _ZN15CCanSLOutLander13SendPhoneNameEv(a0);
  }
  if (!memcmp(&a0[0x43a],&v4,8))
    return;
  memcpy(&a0[0x43a],&v4,8);
  (**(code **)(*a0 + 0x2c))(a0,0xc0,&v4,8);
  return;
}


// Function: CCanSLOutLander::QueryEps @ 0x1404b0
void CCanSLOutLander::QueryEps(void *a0)
{
  uint4 v1; // r0
  unsigned long long v2;
  
  v2 = _Z16Can_IsAvmCamModev();
  if ((((int4)v2) && (v1 = _Z12GetTickCountv((int4)v2,(int4)((uint8)v2 >> 0x20)), ((int4 *)a0)[0x112] + 400U < v1)) && (((int4 *)a0)[0x113] + 300U < v1)) {
    ((uint4 *)a0)[0x113] = v1;
    _ZN15CCanSLOutLander5QueryEhh(a0,0x29,0); // tail-call
    return;
  }
  return;
}


// Function: CCanSLOutLander::SendSourceInfo @ 0x1404ea
unsigned int CCanSLOutLander::SendSourceInfo(unsigned int a0)
{
  _ZN15CCanSLOutLander8QueryEpsEv(a0);
  _ZN15CCanSLOutLander9SendTimerEv(a0);
  _ZN15CCanSLOutLander11SendID3InfoEv(a0);
  _ZN15CCanSLOutLander12SendHostInfoEv(a0);
  _ZN15CCanSLOutLander10CalcKeyCntEv(a0);
  return 0;
}

