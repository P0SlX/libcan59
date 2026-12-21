// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanTeanaOld5Xc::AirKey @ 0x1c80a8
void CCanTeanaOld5Xc::AirKey(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x71,a1,a2,a3);
  return;
}


// Function: CCanTeanaOld5Xc::MediaKey @ 0x1c80ba
void CCanTeanaOld5Xc::MediaKey(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x74,a1,a2,a3);
  return;
}


// Function: CCanTeanaOld5Xc::MediaCmd @ 0x1c80cc
void CCanTeanaOld5Xc::MediaCmd(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x8a,a1,a2,a3);
  return;
}


// Function: CCanTeanaOld5Xc::HostCmd @ 0x1c80de
void CCanTeanaOld5Xc::HostCmd(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x38))(a0,0x8f,a1,a2,a3,a1);
  return;
}


// Function: CCanTeanaOld5Xc::Query @ 0x1c8152
void CCanTeanaOld5Xc::Query(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x90,a1,a2,a3);
  return;
}


// Function: CCanTeanaOld5Xc::CCanTeanaOld5Xc @ 0x1c7ac8
unsigned int * CCanTeanaOld5Xc::CCanTeanaOld5Xc(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x24fbf0;
  _ZN4CCan10SetCanTypeEj(a0,0x140);
  memset(&a0[0x3c6],0,0x50);
  memset(&a0[0x3da],0,0x48);
  memset(&a0[0x3ec],0,0x20);
  *(char *)&a0[0x3f4] = 0;
  memset((void *)((int4)a0 + 0xfd1),0,8);
  a0[0x10b] = 1;
  return a0;
}


// Function: CCanTeanaOld5Xc::Stop @ 0x1c7a76
unsigned int CCanTeanaOld5Xc::Stop(void)
{
  return 0;
}


// Function: CCanTeanaOld5Xc::Start @ 0x1c7a7a
unsigned int CCanTeanaOld5Xc::Start(int4 *a0)
{
  (**(code **)(*a0 + 0x18))();
  _Z5Sleepi(10);
  (**(code **)(*a0 + 0x18))(a0);
  return 0;
}


// Function: CCanTeanaOld5Xc::~CCanTeanaOld5Xc @ 0x1c7a98
unsigned int * CCanTeanaOld5Xc::~CCanTeanaOld5Xc(unsigned int *a0)
{
  *a0 = 0x24fbf0;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanTeanaOld5Xc::~CCanTeanaOld5Xc @ 0x1c7ab4
unsigned int CCanTeanaOld5Xc::~CCanTeanaOld5Xc(unsigned int a0)
{
  _ZN15CCanTeanaOld5XcD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanTeanaOld5Xc::Temp2Str @ 0x1c7b30
void CCanTeanaOld5Xc::Temp2Str(void *a0,int4 a1)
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
    if (v3 != 0x1f) { // branch-flip
      if ((uint4)(v3 - 1U) <= 0x1c) {
        v4 = (float8)(int8)v3 * 0.5 + 17.5;
        sprintf(v1,0x22c0bc,SUB84(v4,0),(int4)(((union { double from; unsigned long long to; }){ .from = v4 }).to >> 0x20));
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


// Function: CCanTeanaOld5Xc::DealAC @ 0x1c7ba0
void CCanTeanaOld5Xc::DealAC(void *a0,uint1 *a1)
{
  memset((void *)((int4)a0 + 0x184),0,0x158);
  ((unsigned int *)a0)[0x61] = 1;
  ((uint4 *)a0)[0x62] = (uint4)(*a1 >> 7);
  ((uint4 *)a0)[99] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[100] = (*a1 & 0x3f) >> 5;
  ((uint4 *)a0)[0x66] = (*a1 & 0x1f) >> 4;
  ((uint4 *)a0)[0x67] = (*a1 & 7) >> 2;
  ((uint4 *)a0)[0x68] = (*a1 & 3) >> 1;
  ((uint4 *)a0)[0x6a] = *a1 & 1;
  ((uint4 *)a0)[0x72] = (uint4)(a1[1] >> 7);
  ((uint4 *)a0)[0x73] = (a1[1] & 0x7f) >> 6;
  ((uint4 *)a0)[0x74] = (a1[1] & 0x3f) >> 5;
  ((uint4 *)a0)[0x75] = a1[1] & 7;
  ((uint4 *)a0)[0x77] = (uint4)a1[2];
  ((uint4 *)a0)[0x78] = (uint4)a1[3];
  _ZN15CCanTeanaOld5Xc8Temp2StrEi(a0,1);
  _ZN15CCanTeanaOld5Xc8Temp2StrEi(a0,0);
  ((uint4 *)a0)[0x6c] = (uint4)(a1[4] >> 7);
  ((uint4 *)a0)[0x69] = (a1[4] & 0x7f) >> 6;
  if (memcmp((void *)((int4)a0 + 0xfd1),a1,5)) {
    memcpy((void *)((int4)a0 + 0xfd1),a1,5);
    _ZN4CCan8HandleACEv(a0); // tail-call
    return;
  }
  return;
}


// Function: CCanTeanaOld5Xc::DealDistanceInfo @ 0x1c7c76
void CCanTeanaOld5Xc::DealDistanceInfo(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[5] = 1;
  ((unsigned int *)a0)[6] = 1;
  ((int4 *)a0)[0x15] = (uint4)a1[1] + (uint4)*a1 * 0x100;
  return;
}


// Function: CCanTeanaOld5Xc::DealSrcInfo @ 0x1c7c88
void CCanTeanaOld5Xc::DealSrcInfo(void *a0,uint1 *a1)
{
  unsigned int v1; // r1
  uint4 v2; // r2
  
  ((unsigned int *)a0)[0x3da] = 1;
  ((unsigned int *)a0)[0x3db] = 1;
  v2 = *a1;
  ((uint4 *)a0)[0x3dc] = v2;
  if (v2 != 1) { // branch-flip
    if (v2 != 2) { // branch-flip
      if (v2 == 1) goto label_1c7d22;
      v1 = 1;
      if (v2 != 2) {
        _Z7SetCanshh(5,v1); // tail-call, return-dupe
        return;
      }
    }
    else {
      ((uint4 *)a0)[0x3e1] = (uint4)a1[2];
      ((uint4 *)a0)[0x3e2] = (uint4)a1[3];
      ((uint4 *)a0)[0x3e3] = (uint4)a1[4];
      ((uint4 *)a0)[0x3e4] = (a1[5] & 0x7f) >> 6;
      ((uint4 *)a0)[0x3e5] = (a1[5] & 0x3f) >> 5;
      ((uint4 *)a0)[0x3e6] = (a1[5] & 0x1f) >> 4;
      ((uint4 *)a0)[999] = (a1[5] & 7) >> 2;
      ((uint4 *)a0)[1000] = (a1[5] & 3) >> 1;
      ((uint4 *)a0)[0x3e9] = a1[5] & 1;
      ((uint4 *)a0)[0x3ea] = (uint4)a1[6];
      ((uint4 *)a0)[0x3eb] = (uint4)a1[7];
    }
    v1 = 4;
  }
  else {
    ((uint4 *)a0)[0x3dd] = (uint4)a1[2];
    ((int4 *)a0)[0x3de] = (uint4)a1[4] + (uint4)a1[3] * 0x100;
    ((uint4 *)a0)[0x3df] = (uint4)a1[5];
    ((uint4 *)a0)[0x3e0] = (uint4)a1[6];
label_1c7d22:
    v1 = 2;
    if (3 <= ((int4 *)a0)[0x3dd])
      v1 = 3;
  }
  _Z7SetCanshh(5,v1);
  return;
}


// Function: CCanTeanaOld5Xc::DealDiscInfo @ 0x1c7d42
void CCanTeanaOld5Xc::DealDiscInfo(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x3ec] = 1;
  ((unsigned int *)a0)[0x3ed] = 1;
  ((uint4 *)a0)[0x3ee] = (uint4)(*a1 >> 6);
  ((uint4 *)a0)[0x3ef] = (*a1 & 0x3f) >> 4;
  ((uint4 *)a0)[0x3f0] = (*a1 & 0xf) >> 2;
  ((uint4 *)a0)[0x3f1] = *a1 & 3;
  ((uint4 *)a0)[0x3f2] = (uint4)(a1[1] >> 6);
  ((uint4 *)a0)[0x3f3] = (a1[1] & 0x3f) >> 4;
  return;
}


// Function: CCanTeanaOld5Xc::DealRadioMenInfo @ 0x1c7d86
void CCanTeanaOld5Xc::DealRadioMenInfo(void *a0,char *a1)
{
  char *v1;
  char v2;
  int4 v3; // r0
  int4 v4; // r3
  
  ((unsigned int *)a0)[0x3c6] = 1;
  ((unsigned int *)a0)[0x3c7] = 1;
  v2 = *a1;
  if (v2 != '\x01') { // branch-flip
    if (v2 != '\x02') { // branch-flip
      if (v2 != '\x03')
        return;
      v3 = (int4)a0 + 0xf50;
    }
    else {
      v3 = (int4)a0 + 0xf38;
    }
  }
  else {
    v3 = (int4)a0 + 0xf20;
  }
  v4 = 0;
  do {
    v1 = &a1[1];
    a1 = &a1[2];
    *(uint4 *)(v3 + v4) = (uint4)(uint1)*a1 + (uint4)(uint1)*v1 * 0x100;
    v4 += 4;
  } while (v4 != 0x18);
  return;
}


// Function: CCanTeanaOld5Xc::DealSWKey @ 0x1c7dc8
void CCanTeanaOld5Xc::DealSWKey(unsigned int a0,int4 a1,int4 a2)
{
  uint4 v1; // r3
  
  if (a2 != 1) // branch-flip
    _ZN4CCan10DealVolKeyEiiii(a0,1,2,a1,a2 == 2,a1,a2);
  else {
    v1 = a1 - 1U & 0xff;
    if ((v1 <= 6) && (*(int4 *)(v1 * 4 + 0x245a04))) {
      _ZN4CCan15HandleKeyDirectEi(); // tail-call
      return;
    }
  }
  return;
}


// Function: CCanTeanaOld5Xc::DealPKey @ 0x1c7e0c
void CCanTeanaOld5Xc::DealPKey(unsigned int a0,unsigned int a1,int4 a2) // return-dupe
{
  unsigned int v1; // r1
  
  if (a2 == 1) {
    switch(a1) {
      case 1:
        v1 = 0x10014;
        break;
      case 2:
        v1 = 0x10001;
        break;
      case 3:
        v1 = 0x10002;
        break;
      case 4:
      case 5:
      case 7:
        _ZN4CCan7GotoWinEi(a0,0xd1); // tail-call
        return;
      case 6:
        v1 = 0x10005;
        break;
      case 8:
        v1 = 0x10059;
        break;
      case 9:
        v1 = 0x1005a;
        break;
      default:
        return;
      case 0x10:
        v1 = 0x10044;
        break;
      case 0x11:
        v1 = 0x10043;
        break;
      case 0x12:
        v1 = 0x10061;
        break;
      case 0x20:
        v1 = 0x10047;
        break;
      case 0x21:
        v1 = 0x1001b;
      
    }
    _ZN4CCan15HandleKeyDirectEi(a0,v1); // tail-call
    return;
  }
  return;
}


// Function: CCanTeanaOld5Xc::DealAcInfo2 @ 0x1c7e9c
void CCanTeanaOld5Xc::DealAcInfo2(void *a0,void *a1)
{
  uint4 v1; // r2
  
  ((unsigned int *)a0)[0x114] = 1;
  ((unsigned int *)a0)[0x115] = 1;
  ((unsigned int *)a0)[0x117] = 0;
  v1 = ((char *)a1)[1] * 10;
  ((int4 *)a0)[0x116] = v1;
  if (0x4f6 <= v1 + 399U)
    ((unsigned int *)a0)[0x116] = 0xfffffc18;
  __android_log_print(3,"[lgb]CanNative","m_OutTemp.Val = %d",((unsigned int *)a0)[0x116]);
  return;
}


// Function: CCanTeanaOld5Xc::DealBaseInfo @ 0x1c7ef0
void CCanTeanaOld5Xc::DealBaseInfo(void *a0,uint1 *a1)
{
  ((char *)a0)[0x438] = 1;
  ((char *)a0)[0x439] = 1;
  ((uint1 *)a0)[0x43b] = *a1 >> 7;
  ((uint1 *)a0)[0x43a] = (uint1)(((uint4)*a1 << 0x19) >> 0x1f);
  ((uint1 *)a0)[0x43d] = (uint1)(((uint4)*a1 << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0x43c] = (uint1)(((uint4)*a1 << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0x43e] = (uint1)(((uint4)*a1 << 0x1c) >> 0x1f);
  if (((uint1 *)a0)[0xfd0] != (*a1 & 0xf8)) {
    ((uint1 *)a0)[0xfd0] = *a1 & 0xf8;
    _ZN4CCan7GotoWinEi(a0,0x80); // tail-call
    return;
  }
  return;
}


// Function: CCanTeanaOld5Xc::DealEPS @ 0x1c7f46
void CCanTeanaOld5Xc::DealEPS(void *a0,char *a1,unsigned int a2,unsigned int a3) // return-dupe
{
  char v1;
  uint1 v2;
  int2 v3; // r0
  unsigned short v4; // r3
  
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(a0,a1);
  v1 = *a1;
  v2 = a1[1];
  ((char *)a0)[0x442] = v1;
  ((uint1 *)a0)[0x443] = v2 & 3;
  if ((int4)((uint4)(uint1)a1[1] << 0x1c) <= -1)
    ((int2 *)a0)[0x221] = -((int2 *)a0)[0x221];
  if (0x17d <= ((int2 *)a0)[0x221]) // branch-flip
    v4 = 0x17c;
  else {
    if (-0x17c <= ((int2 *)a0)[0x221]) goto label_1c7f98;
    v4 = 0xfe84;
  }
  ((unsigned short *)a0)[0x221] = v4;
label_1c7f98:
  v3 = __aeabi_idiv(((int2 *)a0)[0x221] * 0x438,0x17c,(uint1)v1,0x438,a3);
  ((int2 *)a0)[0x221] = v3;
  if (v3 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v3;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanTeanaOld5Xc::DealRpmInfo @ 0x1c7fc6
void CCanTeanaOld5Xc::DealRpmInfo(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[5] = 1;
  ((unsigned int *)a0)[6] = 1;
  ((int4 *)a0)[0xb] = (uint4)a1[1] + (uint4)*a1 * 0x100;
  ((int4 *)a0)[10] = (uint4)a1[3] + (uint4)a1[2] * 0x100;
  return;
}


// Function: CCanTeanaOld5Xc::Deal_Ver @ 0x1c7fe2
void CCanTeanaOld5Xc::Deal_Ver(void *a0,char *a1)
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
  } while (v2 != 0x20);
  return;
}


// Function: CCanTeanaOld5Xc::HandleCanCmd @ 0x1c8010
unsigned int CCanTeanaOld5Xc::HandleCanCmd(unsigned int a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x15
{
  uint1 v1;
  int4 v2; // r1
  
  v2 = (int4)a1 + 3;
  v1 = ((uint1 *)a1)[1];
  if (v1 == 0x1c) {
    _ZN15CCanTeanaOld5Xc11DealSrcInfoEPh(a0,v2,a1,0x1c,a3);
    return 0;
  }
  if (0x1c < v1) {
    if (v1 == 0x28) {
      _ZN15CCanTeanaOld5Xc6DealACEPh(a0,v2);
      return 0;
    }
    if (0x28 < v1) {
      if (v1 == 0x30) {
        _ZN15CCanTeanaOld5Xc8Deal_VerEPh(a0,v2,0x30);
        return 0;
      }
      if (v1 != 0x65) {
        if (v1 != 0x29)
          return 0;
        _ZN15CCanTeanaOld5Xc7DealEPSEPh();
        return 0;
      }
      _ZN15CCanTeanaOld5Xc11DealRpmInfoEPh(a0,v2);
      return 0;
    }
    if (v1 == 0x1d) {
      _ZN15CCanTeanaOld5Xc12DealDiscInfoEPh(a0,v2);
      return 0;
    }
    if (v1 != 0x24)
      return 0;
    _ZN15CCanTeanaOld5Xc12DealBaseInfoEPh(a0,v2);
    return 0;
  }
  if (v1 == 0x10) {
    _ZN15CCanTeanaOld5Xc16DealRadioMenInfoEPh(a0,v2);
    return 0;
  }
  if (0x10 < v1) {
    if (v1 == 0x11) {
      _ZN15CCanTeanaOld5Xc8DealPKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
      return 0;
    }
    if (v1 != 0x1a)
      return 0;
    _ZN15CCanTeanaOld5Xc11DealAcInfo2EPh(a0,v2);
    return 0;
  }
  if (v1 == 1) {
    _ZN15CCanTeanaOld5Xc9DealSWKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
    return 0;
  }
  if (v1 != 6)
    return 0;
  _ZN15CCanTeanaOld5Xc16DealDistanceInfoEPh(a0,v2);
  return 0;
}


// Function: CCanTeanaOld5Xc::DealVol @ 0x1c80f4
void CCanTeanaOld5Xc::DealVol(unsigned int a0) // return-dupe
{
  int4 v1;
  int4 v2;
  unsigned int v3; // r1
  unsigned long long v4;
  
  v1 = dat_25ae48;
  v4 = _Z13Gan_IsVolMutev();
  v2 = dat_25ae4c;
  v3 = (unsigned int)((uint8)v4 >> 0x20);
  if (v1 == (int4)v4) {
    v4 = _Z10Can_GetVolv(v3);
    v3 = (unsigned int)((uint8)v4 >> 0x20);
    if (v2 == (int4)v4)
      return;
  }
  v4 = _Z13Can_IsVolShowv(v3);
  if (!(int4)v4)
    return;
  v4 = _Z10Can_GetVolv((int4)((uint8)v4 >> 0x20));
  dat_25ae4c = (uint4)v4;
  dat_25ae48 = _Z13Gan_IsVolMutev((int4)((uint8)v4 >> 0x20));
  _ZN15CCanTeanaOld5Xc7HostCmdEhhh(a0,1,dat_25ae4c & 0xff,0);
  _Z5Sleepi(2); // tail-call
  return;
}


// Function: CCanTeanaOld5Xc::SendSourceInfo @ 0x1c8148
unsigned int CCanTeanaOld5Xc::SendSourceInfo(unsigned int a0)
{
  _ZN15CCanTeanaOld5Xc7DealVolEv(a0);
  return 0;
}

