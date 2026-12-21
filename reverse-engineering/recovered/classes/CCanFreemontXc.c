// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanFreemontXc::AmpCmd @ 0x1d27d2
void CCanFreemontXc::AmpCmd(int4 *a0,unsigned int a1,char a2,char a3,char a4,char a5,char a6,char a7)
{
  char v1 [3]; // stack - 0x10
  char v2; // stack - 0xd
  char v3; // stack - 0x9
  unsigned int v4; // stack - 0xc
  
  v1[1] = a2;
  v1[0] = (char)a1;
  v1[2] = a3;
  v2 = a4;
  v4 = CONCAT11(a6,a5);
  v3 = (char)((uint4)a1 >> 0x18);
  v4 = CONCAT12(a7,v4);
  (**(code **)(*a0 + 0x2c))(a0,0x93,v1,7);
  return;
}


// Function: CCanFreemontXc::AirKey @ 0x1d279c
void CCanFreemontXc::AirKey(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x95,a1,a2,a3);
  return;
}


// Function: CCanFreemontXc::AirRearKey @ 0x1d27ae
void CCanFreemontXc::AirRearKey(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x96,a1,a2,a3);
  return;
}


// Function: CCanFreemontXc::CarSet @ 0x1d27c0
void CCanFreemontXc::CarSet(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x97,a1,a2,a3);
  return;
}


// Function: CCanFreemontXc::Query @ 0x1d280e
void CCanFreemontXc::Query(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x30))(a0,0xf1,a1,*(code **)(*a0 + 0x30),a3);
  return;
}


// Function: CCanFreemontXc::CCanFreemontXc @ 0x1d1f60
unsigned int * CCanFreemontXc::CCanFreemontXc(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x2504f0;
  _ZN4CCan10SetCanTypeEj(a0,0x158);
  a0[0x10b] = 1;
  memset(&a0[0x3e0],0,8);
  memset(&a0[0x3c6],0,0x30);
  memset(&a0[0x3d2],0,0xc);
  memset(&a0[0x3d5],0,0x2c);
  memset((void *)((int4)a0 + 0xfc5),0,0x28);
  *(char *)&a0[0x3e2] = 0;
  a0[0x3fc] = 0;
  a0[0x3fd] = 0;
  return a0;
}


// Function: CCanFreemontXc::Stop @ 0x1d1f10
unsigned int CCanFreemontXc::Stop(void)
{
  return 0;
}


// Function: CCanFreemontXc::Start @ 0x1d1f14
unsigned int CCanFreemontXc::Start(int4 *a0)
{
  (**(code **)(*a0 + 0x18))();
  _Z5Sleepi(10);
  (**(code **)(*a0 + 0x18))(a0);
  return 0;
}


// Function: CCanFreemontXc::~CCanFreemontXc @ 0x1d1f30
unsigned int * CCanFreemontXc::~CCanFreemontXc(unsigned int *a0)
{
  *a0 = 0x2504f0;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanFreemontXc::~CCanFreemontXc @ 0x1d1f4c
unsigned int CCanFreemontXc::~CCanFreemontXc(unsigned int a0)
{
  _ZN14CCanFreemontXcD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanFreemontXc::Temp2Str @ 0x1d1fdc
void CCanFreemontXc::Temp2Str(void *a0,int4 a1)
{
  int4 v1; // r0
  unsigned int v2; // r1
  uint4 v3; // r2
  
  if (a1 != 2) { // branch-flip
    if (a1 != 1) { // branch-flip
      v1 = (int4)a0 + 0x204;
      v3 = ((int4 *)a0)[0x78];
    }
    else {
      v1 = (int4)a0 + 0x1fc;
      v3 = ((int4 *)a0)[0x77];
    }
  }
  else {
    v1 = (int4)a0 + 0x244;
    v3 = ((int4 *)a0)[0x90];
  }
  if (v3) { // branch-flip
    if (v3 != 0x7f) {
      if (0x11 <= (uint4)(v3 - 0xeU)) { // branch-flip
        if (0x18 < (uint4)(v3 - 0x3cU)) {
          v2 = 0x22c0ab;
          strcpy(v1,v2); // return-dupe
          return;
        }
        v2 = 0x22c0b6;
      }
      else {
        v2 = 0x240246;
      }
      sprintf(v1,v2);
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


// Function: CCanFreemontXc::DealAC @ 0x1d2050
void CCanFreemontXc::DealAC(void *a0,uint1 *a1)
{
  uint1 v1;
  
  ((unsigned int *)a0)[0x61] = 1;
  ((uint4 *)a0)[0x62] = (uint4)(*a1 >> 7);
  ((uint4 *)a0)[99] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[0x66] = (*a1 & 0x1f) >> 4;
  ((uint4 *)a0)[100] = (*a1 & 7) >> 2;
  ((uint4 *)a0)[0x69] = (*a1 & 3) >> 1;
  ((uint4 *)a0)[0x6c] = *a1 & 1;
  ((uint4 *)a0)[0x67] = (a1[1] & 0x7f) >> 6;
  ((uint4 *)a0)[0x75] = a1[1] & 0xf;
  ((uint4 *)a0)[0x72] = (a1[2] & 0x7f) >> 6;
  ((uint4 *)a0)[0x74] = (a1[2] & 0x3f) >> 5;
  ((uint4 *)a0)[0x73] = (a1[2] & 0x1f) >> 4;
  ((uint4 *)a0)[0x77] = (uint4)a1[3];
  ((uint4 *)a0)[0x78] = (uint4)a1[4];
  _ZN14CCanFreemontXc8Temp2StrEi(a0,1);
  _ZN14CCanFreemontXc8Temp2StrEi(a0,0);
  ((uint4 *)a0)[0x79] = (uint4)(a1[5] >> 6);
  ((uint4 *)a0)[0x9b] = (a1[5] & 0x3f) >> 4;
  ((uint4 *)a0)[0x7a] = (a1[5] & 0xf) >> 2;
  ((uint4 *)a0)[0x9c] = a1[5] & 3;
  v1 = a1[6];
  ((unsigned int *)a0)[0x114] = 1;
  ((unsigned int *)a0)[0x115] = 1;
  ((uint4 *)a0)[0x9d] = (uint4)(v1 >> 7);
  ((unsigned int *)a0)[0x117] = 0;
  ((int4 *)a0)[0x116] = (char)a1[7] * 10 + -400;
  __android_log_print(3,"[lgb]CanNative","m_OutTemp.Val = %d");
  if (memcmp((void *)((int4)a0 + 0xf80),a1,7)) {
    memcpy((void *)((int4)a0 + 0xf80),a1,7);
    _ZN4CCan8HandleACEv(a0); // tail-call
    return;
  }
  return;
}


// Function: CCanFreemontXc::DealDealAC @ 0x1d2168
void CCanFreemontXc::DealDealAC(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x61] = 1;
  ((uint4 *)a0)[0x8f] = (uint4)(*a1 >> 7);
  ((uint4 *)a0)[0xa0] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[0x6a] = (*a1 & 0x3f) >> 5;
  ((uint4 *)a0)[0xa1] = *a1 & 0xf;
  ((uint4 *)a0)[0xa4] = (uint4)(a1[1] >> 7);
  ((uint4 *)a0)[0xa3] = (a1[1] & 0x7f) >> 6;
  ((uint4 *)a0)[0x90] = (uint4)a1[2];
  _ZN14CCanFreemontXc8Temp2StrEi(a0,2); // tail-call
  return;
}


// Function: CCanFreemontXc::DealSWKey @ 0x1d21b4
void CCanFreemontXc::DealSWKey(unsigned int a0,int4 a1,int4 a2)
{
  uint4 v1; // r3
  
  if (a2 != 1) // branch-flip
    _ZN4CCan10DealVolKeyEiiii(a0,1,2,a1,a2 == 2,a1,a2);
  else {
    v1 = a1 - 1U & 0xff;
    if ((v1 <= 7) && (*(int4 *)(v1 * 4 + 0x245cf8))) {
      _ZN4CCan15HandleKeyDirectEi(); // tail-call
      return;
    }
  }
  return;
}


// Function: CCanFreemontXc::DealPKey @ 0x1d21f8
void CCanFreemontXc::DealPKey(unsigned int a0,int4 a1,int4 a2)
{
  unsigned int v1;
  uint4 v2; // r5
  
  switch(a1) {
    case 5:
      v1 = 0x10002;
      break;
    case 6:
      v1 = 0x10001;
      break;
    case 7:
      v1 = 0x1005a;
      break;
    case 8:
      if (!a2)
        return;
      v1 = 0x10059;
      _ZN4CCan15HandleKeyDirectEi(a0,v1); // crossjump-dupe
    default:
      goto label_1d222a;
    
  }
  if (a2) {
    _ZN4CCan15HandleKeyDirectEi(a0,v1);
label_1d222a:
    if (((a2 == 1) && (v2 = a1 - 1U & 0xff, v2 <= 8)) && (*(int4 *)(v2 * 4 + 0x245d18))) {
      _ZN4CCan15HandleKeyDirectEi(a0); // tail-call
      return;
    }
  }
  return;
}


// Function: CCanFreemontXc::DealSpeedInfo @ 0x1d2260
void CCanFreemontXc::DealSpeedInfo(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[5] = 1;
  ((unsigned int *)a0)[6] = 1;
  ((int4 *)a0)[10] = (uint4)a1[1] + (uint4)*a1 * 0x100;
  return;
}


// Function: CCanFreemontXc::DealCompassInfo @ 0x1d2272
void CCanFreemontXc::DealCompassInfo(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x3d2] = 1;
  ((unsigned int *)a0)[0x3d3] = 1;
  ((uint4 *)a0)[0x3d4] = (uint4)*a1;
  return;
}


// Function: CCanFreemontXc::DealAmpInfo @ 0x1d2284
void CCanFreemontXc::DealAmpInfo(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x3d5] = 1;
  ((unsigned int *)a0)[0x3d6] = 1;
  ((uint4 *)a0)[0x3d7] = *a1 & 0x7f;
  ((uint4 *)a0)[0x3d8] = (uint4)a1[1];
  ((uint4 *)a0)[0x3d9] = (uint4)a1[2];
  ((uint4 *)a0)[0x3da] = (uint4)a1[3];
  ((uint4 *)a0)[0x3db] = (uint4)a1[4];
  ((uint4 *)a0)[0x3dc] = (uint4)a1[5];
  ((uint4 *)a0)[0x3dd] = (a1[6] & 7) >> 1;
  ((uint4 *)a0)[0x3de] = (uint4)a1[7];
  ((uint4 *)a0)[0x3df] = (uint4)a1[8];
  return;
}


// Function: CCanFreemontXc::DealBaseInfo @ 0x1d22ce
void CCanFreemontXc::DealBaseInfo(void *a0,void *a1)
{
  uint1 v1; // r3
  
  ((char *)a0)[0x438] = 1;
  ((char *)a0)[0x439] = 1;
  ((uint1 *)a0)[0x43a] = ((uint1 *)a1)[1] >> 7;
  ((uint1 *)a0)[0x43b] = (uint1)(((uint4)((uint1 *)a1)[1] << 0x19) >> 0x1f);
  ((uint1 *)a0)[0x43c] = (uint1)(((uint4)((uint1 *)a1)[1] << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0x43d] = (uint1)(((uint4)((uint1 *)a1)[1] << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0x43e] = (uint1)(((uint4)((uint1 *)a1)[1] << 0x1c) >> 0x1f);
  v1 = ((uint1 *)a1)[1] & 0xf8;
  if (((uint1 *)a0)[0xf88] != v1) {
    ((uint1 *)a0)[0xf88] = v1;
    _ZN4CCan7GotoWinEi(a0,0x80); // tail-call
    return;
  }
  return;
}


// Function: CCanFreemontXc::DealEPS @ 0x1d2324
void CCanFreemontXc::DealEPS(void *a0,uint1 *a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int2 v1;
  unsigned int v2; // r2
  unsigned short v3; // r3
  
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(a0,a1);
  v1 = 0x80 - (uint2)*a1;
  ((int2 *)a0)[0x221] = v1;
  if (0x80 <= v1) // branch-flip
    v3 = 0x7f;
  else {
    if (-0x7f <= v1) goto label_1d235a;
    v3 = 0xff81;
  }
  ((unsigned short *)a0)[0x221] = v3;
label_1d235a:
  v1 = __aeabi_idiv(((int2 *)a0)[0x221] * 0x438,0x7f,v2,0x438,a3);
  ((int2 *)a0)[0x221] = v1;
  if (v1 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v1;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanFreemontXc::DealSetInfo @ 0x1d2386
void CCanFreemontXc::DealSetInfo(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x3c6] = 1;
  ((unsigned int *)a0)[0x3c7] = 1;
  ((uint4 *)a0)[0x3c8] = (uint4)(*a1 >> 6);
  ((uint4 *)a0)[0x3c9] = a1[1] & 1;
  ((uint4 *)a0)[0x3ca] = (uint4)(a1[2] >> 6);
  ((uint4 *)a0)[0x3cb] = (a1[2] & 0x3f) >> 4;
  ((uint4 *)a0)[0x3cc] = (a1[2] & 0xf) >> 3;
  ((uint4 *)a0)[0x3cd] = (a1[2] & 3) >> 1;
  ((uint4 *)a0)[0x3ce] = (a1[3] & 0x7f) >> 6;
  ((uint4 *)a0)[0x3cf] = (a1[3] & 0xf) >> 3;
  ((uint4 *)a0)[0x3d0] = (a1[3] & 7) >> 2;
  ((uint4 *)a0)[0x3d1] = (a1[4] & 0x7f) >> 5;
  return;
}


// Function: CCanFreemontXc::Deal_Ver @ 0x1d23f2
void CCanFreemontXc::Deal_Ver(void *a0,char *a1)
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


// Function: CCanFreemontXc::HandleCanCmd @ 0x1d2420
unsigned int CCanFreemontXc::HandleCanCmd(unsigned int a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x14
{
  uint1 v1;
  int4 v2; // r1
  
  v2 = (int4)a1 + 3;
  v1 = ((uint1 *)a1)[1];
  if (v1 == 7) {
    _ZN14CCanFreemontXc11DealSetInfoEPh(a0,v2,a1,7,a3);
    return 0;
  }
  if (7 < v1) {
    if (v1 == 0xb) {
      _ZN14CCanFreemontXc15DealCompassInfoEPh(a0,v2);
      return 0;
    }
    if (0xb < v1) {
      if (v1 == 0x70) {
        _ZN14CCanFreemontXc11DealAmpInfoEPh(a0,v2);
        return 0;
      }
      if (v1 != 0x71)
        return 0;
      _ZN14CCanFreemontXc8Deal_VerEPh(a0,v2,0x71);
      return 0;
    }
    if (v1 == 9) {
      _ZN14CCanFreemontXc7DealEPSEPh();
      return 0;
    }
    if (v1 != 10)
      return 0;
    _ZN14CCanFreemontXc12DealBaseInfoEPh(a0,v2);
    return 0;
  }
  if (v1 == 4) {
    _ZN14CCanFreemontXc8DealPKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
    return 0;
  }
  if (4 < v1) {
    if (v1 == 5) {
      _ZN14CCanFreemontXc6DealACEPh(a0,v2);
      return 0;
    }
    if (v1 != 6)
      return 0;
    _ZN14CCanFreemontXc10DealDealACEPh(a0,v2);
    return 0;
  }
  if (v1 == 1) {
    _ZN14CCanFreemontXc9DealSWKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
    return 0;
  }
  if (v1 != 3)
    return 0;
  _ZN14CCanFreemontXc13DealSpeedInfoEPh(a0,v2);
  return 0;
}


// Function: CCanFreemontXc::SendTime @ 0x1d24ae
void CCanFreemontXc::SendTime(int4 *a0,unsigned int a1) // return-dupe
{
  uint4 v1; // r0
  char v2 [8]; // stack - 0x28
  char v3 [20];
  
  v1 = _Z12GetTickCountv(a0,a1);
  if (v1 < a0[0x3fc] + 1000U)
    return;
  a0[0x3fc] = v1;
  _Z12GetLocalTimeP11_SYSTEMTIME(v3);
  v2[0] = 1;
  (**(code **)(*a0 + 0x2c))(a0,0x98,v2,4);
  return;
}


// Function: CCanFreemontXc::SendCompass @ 0x1d24fe
void CCanFreemontXc::SendCompass(int4 *a0,unsigned int a1) // return-dupe, ternary
{
  uint4 v1; // r0
  uint4 v2; // r2
  unsigned int v3; // r2
  
  v1 = _Z12GetTickCountv(a0,a1);
  if (v1 <= a0[0x3fd] + 0x5dcU)
    return;
  a0[0x3fd] = v1;
  _Z15Can_GetNaviInfoR12Can_NaviInfo(&a0[0x1fc]);
  v2 = a0[0x200];
  if (0x13a <= (uint4)(v2 - 0x18U)) // branch-flip
    v3 = 0;
  else if (0x2e <= (uint4)(v2 - 0x17U)) { // branch-flip
    if (0x2e <= (uint4)(v2 - 0x44U)) { // branch-flip
      if (0x2e <= (uint4)(v2 - 0x71U)) { // branch-flip
        if (0x2e <= (uint4)(v2 - 0x9eU)) { // branch-flip
          if (0x2e <= (uint4)(v2 - 0xcbU)) { // branch-flip
            v3 = (0x2e <= (uint4)(v2 - 0xf8U)) ? 7 : 6; // branch-flip
          }
          else {
            v3 = 5;
          }
        }
        else {
          v3 = 4;
        }
      }
      else {
        v3 = 3;
      }
    }
    else {
      v3 = 2;
    }
  }
  else {
    v3 = 1;
  }
  (**(code **)(*a0 + 0x30))(a0,0x99,v3);
  return;
}


// Function: CCanFreemontXc::SendSrc @ 0x1d2584
void CCanFreemontXc::SendSrc(int4 *a0) // return-dupe
{
  int4 v1;
  uint4 v10; // r8
  int4 v11; // r9
  char v12; // stack - 0x30
  int4 v2; // r0
  int4 v3; // r1
  char *v4; // r1
  unsigned int v5; // r2
  int4 *v6; // r2
  int4 *v7;
  char *v8; // r5
  void *v9; // r6
  
  v8 = &((char *)a0)[0xf89];
  v9 = &((char *)a0)[0xf9d];
  memset(v8,0,0x14);
  memset(v9,0,0x28);
  v1 = _Z13Can_GetUIModev();
  switch(v1) {
    case 1:
      _ZN4CCan12GetRadioInfoEv(a0);
      v10 = *(uint1 *)&a0[0x32a];
      v2 = ((uint1 *)a0)[0xca9];
      if (4 <= v10) { // branch-flip
        v12 = 2;
        if (!v2) {
          sprintf(v8,"%s     %d",*(unsigned int *)(v10 * 4 + 0x248564),a0[0x32b]);
          goto label_1d26ec;
        }
        v1 = a0[0x32b];
        v4 = "%s CH%d %d";
        v5 = *(unsigned int *)(v10 * 4 + 0x248564);
        v12 = 2;
      }
      else {
        v11 = a0[0x32b];
        if (v2) { // branch-flip
          v1 = __aeabi_idiv(v11,100);
          v4 = "%s CH%d %d.%02d";
          __aeabi_uidivmod(v11,100);
        }
        else {
          v2 = __aeabi_idiv(v11,100);
          v4 = "%s     %d.%02d";
          __aeabi_uidivmod(v11,100);
          v1 = v3;
        }
        v5 = *(unsigned int *)(v10 * 4 + 0x248564);
        v12 = 1;
      }
      sprintf(v8,v4,v5,v2,v1);
      goto label_1d26ec;
    case 2:
    case 3:
    case 4:
      _ZN4CCan12GetMediaInfoEv(a0);
      if (v1 != 3) { // branch-flip
        if (v1 != 4) { // branch-flip
          v12 = 3;
          if (a0[0x1ef]) {
            v4 = "DISC TRACK%d";
label_1d26be:
            sprintf(v8,v4,(uint4)*(uint2 *)&a0[0x1f0]);
            goto label_1d26ec;
          }
          v4 = "DISC";
        }
        else {
          v12 = 6;
          if (a0[0x1ef]) {
            v4 = "SD TRACK%d";
            goto label_1d26be;
          }
          v4 = "SD";
        }
      }
      else {
        v12 = 4;
        if (a0[0x1ef]) {
          v4 = "USB TRACK%d";
          goto label_1d26be;
        }
        v4 = "USB";
      }
      break;
    case 5:
      v12 = 5;
      v4 = "A2DP";
      break;
    default:
      v12 = 7;
      v4 = "AUX";
    
  }
  strcpy(v8,v4);
label_1d26ec:
  v2 = strlen(v8);
  ((char *)a0)[0xf9d] = v12;
  v1 = 0;
  v7 = a0;
  while (v6 = (int4 *)((int4)v7 + 2), v1 < v2) {
    ((char *)v7)[3999] = ((char *)a0)[v1 + 0xf89];
    v1 += 1;
    v7 = v6;
  }
  if (!memcmp((void *)((int4)a0 + 0xfc5),v9,0x1f))
    return;
  memcpy((void *)((int4)a0 + 0xfc5),v9,0x1f);
  (**(code **)(*a0 + 0x2c))(a0,0x90,v9,0x1f);
  return;
}


// Function: CCanFreemontXc::SendSourceInfo @ 0x1d2784
unsigned int CCanFreemontXc::SendSourceInfo(unsigned int a0)
{
  _ZN14CCanFreemontXc8SendTimeEv(a0);
  _ZN14CCanFreemontXc11SendCompassEv(a0);
  _ZN14CCanFreemontXc7SendSrcEv(a0);
  return 0;
}

