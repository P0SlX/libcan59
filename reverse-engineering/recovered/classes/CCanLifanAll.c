// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanLifanAll::RadarCtrl @ 0x14b52a
void CCanLifanAll::RadarCtrl(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x30))(a0,0x84,a1,*(code **)(*a0 + 0x30),a3);
  return;
}


// Function: CCanLifanAll::WarnVoiceCtrl @ 0x14b538
void CCanLifanAll::WarnVoiceCtrl(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x30))(a0,0x88,a1,*(code **)(*a0 + 0x30),a3);
  return;
}


// Function: CCanLifanAll::CamModeCtrl @ 0x14b546
void CCanLifanAll::CamModeCtrl(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x30))(a0,0x89,a1,*(code **)(*a0 + 0x30),a3);
  return;
}


// Function: CCanLifanAll::CCanLifanAll @ 0x14af4c
unsigned int * CCanLifanAll::CCanLifanAll(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x24a2a0;
  _ZN4CCan10SetCanTypeEj(a0,0x4a);
  a0[0x109] = 1;
  a0[0x10b] = 1;
  ((char *)a0)[0xf21] = 0;
  memset((void *)((int4)a0 + 0xf22),0,8);
  a0[0x3cb] = 0;
  memset((void *)((int4)a0 + 0xf1b),0,3);
  memset(&a0[0x3c6],0,3);
  memset((void *)((int4)a0 + 0xf1e),0,3);
  return a0;
}


// Function: CCanLifanAll::Stop @ 0x14aef8
unsigned int CCanLifanAll::Stop(void)
{
  return 0;
}


// Function: CCanLifanAll::SendSourceInfo @ 0x14aefc
unsigned int CCanLifanAll::SendSourceInfo(void)
{
  return 0;
}


// Function: CCanLifanAll::Start @ 0x14af00
unsigned int CCanLifanAll::Start(int4 *a0)
{
  _ZN4CCan10DisconnectEv();
  _Z5Sleepi(10);
  (**(code **)(*a0 + 0x18))(a0);
  return 0;
}


// Function: CCanLifanAll::~CCanLifanAll @ 0x14af1c
unsigned int * CCanLifanAll::~CCanLifanAll(unsigned int *a0)
{
  *a0 = 0x24a2a0;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanLifanAll::~CCanLifanAll @ 0x14af38
unsigned int CCanLifanAll::~CCanLifanAll(unsigned int a0)
{
  _ZN12CCanLifanAllD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanLifanAll::DealPKey @ 0x14afbc
void CCanLifanAll::DealPKey(unsigned int a0,int4 a1,int4 a2) // return-dupe x2
{
  if (a1 != 0x17) { // branch-flip
    if (a1 != 0x18) { // branch-flip
      if (a2 != 1)
        return;
      switch(a1) {
        case 1:
          a1 = 0x10012;
          break;
        case 2:
          a1 = 0x10043;
          break;
        case 3:
          a1 = 0x10044;
          break;
        case 4:
          a1 = 0x10035;
          break;
        case 5:
          a1 = 0x1001c;
          break;
        case 6:
        case 0x16:
          a1 = 0x10047;
          break;
        case 7:
          a1 = 0x10016;
          break;
        case 8:
          a1 = 0x10015;
          break;
        case 9:
          a1 = 0x10000;
          break;
        case 10:
        case 0xb:
        case 0xc:
        case 0xd:
        case 0xe:
        case 0xf:
          a1 += 0xfffd;
          break;
        default:
          a1 = 0;
          break;
        case 0x11:
          a1 = 0x10019;
          break;
        case 0x20:
          a1 = 0x1001b;
          break;
        case 0x21:
          a1 = 0x10005;
          break;
        case 0x22:
          a1 = 0x10040;
        
      }
    }
    else {
      a1 = 0x10002;
      if (!a2)
        return;
    }
  }
  else {
    a1 = 0x10001;
    if (!a2)
      return;
  }
  _ZN4CCan15HandleKeyDirectEi(a0,a1); // tail-call
  return;
}


// Function: CCanLifanAll::DealSWKey @ 0x14b08c
void CCanLifanAll::DealSWKey(unsigned int a0,unsigned int a1,int4 a2) // return-dupe x2
{
  unsigned int v1; // r1
  
  if (a2 == 1) {
    switch(a1) {
      case 1:
        v1 = 0x10001;
        break;
      case 2:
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
      case 9:
        v1 = 0x10003;
        break;
      case 10:
        v1 = 0x10004;
      
    }
    _ZN4CCan15HandleKeyDirectEi(a0,v1); // tail-call
    return;
  }
  _ZN4CCan10DealVolKeyEiiii(a0,1,2,a1,a2 == 2,a1,a2);
  return;
}


// Function: CCanLifanAll::DealRadarSta @ 0x14b104
void CCanLifanAll::DealRadarSta(void *a0,uint1 *a1)
{
  ((char *)a0)[0xf1b] = 1;
  ((char *)a0)[0xf1c] = 1;
  ((uint1 *)a0)[0xf1d] = *a1 & 1;
  return;
}


// Function: CCanLifanAll::DealCamMode @ 0x14b11a
void CCanLifanAll::DealCamMode(void *a0,uint1 *a1)
{
  ((char *)a0)[0xf1e] = 1;
  ((char *)a0)[0xf1f] = 1;
  ((uint1 *)a0)[0xf20] = *a1 & 1;
  return;
}


// Function: CCanLifanAll::DealWarnVoice @ 0x14b130
void CCanLifanAll::DealWarnVoice(void *a0,char *a1)
{
  ((char *)a0)[0xf18] = 1;
  ((char *)a0)[0xf19] = 1;
  ((char *)a0)[0xf1a] = *a1;
  return;
}


// Function: CCanLifanAll::DealBaseInfo @ 0x14b142
void CCanLifanAll::DealBaseInfo(void *a0,uint1 *a1)
{
  ((char *)a0)[0x438] = 1;
  ((char *)a0)[0x439] = 1;
  ((uint1 *)a0)[0x43b] = *a1 >> 7;
  ((uint1 *)a0)[0x43a] = (uint1)(((uint4)*a1 << 0x19) >> 0x1f);
  ((uint1 *)a0)[0x43d] = (uint1)(((uint4)*a1 << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0x43c] = (uint1)(((uint4)*a1 << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0x43e] = (uint1)(((uint4)*a1 << 0x1c) >> 0x1f);
  ((uint1 *)a0)[0x43f] = (uint1)(((uint4)*a1 << 0x1d) >> 0x1f);
  if (((uint1 *)a0)[0xf21] != (*a1 & 0xfc)) {
    ((uint1 *)a0)[0xf21] = *a1 & 0xfc;
    _ZN4CCan7GotoWinEi(a0,0x80); // tail-call
    return;
  }
  return;
}


// Function: CCanLifanAll::DealEPS @ 0x14b1a4
void CCanLifanAll::DealEPS(void *a0,char *a1,unsigned int a2,unsigned int a3) // return-dupe
{
  char v1;
  int2 v2;
  int4 v3; // r2
  unsigned int v4; // r3
  
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(a0,a1);
  v1 = *a1;
  ((char *)a0)[0x442] = a1[1];
  ((char *)a0)[0x443] = v1;
  v4 = 0x1518;
  v2 = ((int2 *)a0)[0x221];
  ((int2 *)a0)[0x221] = -v2;
  v3 = -v2;
  if ((0x1518 < v3) || (v4 = 0xffffeae8, v3 <= -0x1519))
    ((unsigned short *)a0)[0x221] = (int2)v4;
  v2 = __aeabi_idiv((int4)((int2 *)a0)[0x221],5,v3,v4,a3);
  ((int2 *)a0)[0x221] = v2;
  if (v2 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v2;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanLifanAll::Temp2Str @ 0x14b210
void CCanLifanAll::Temp2Str(void *a0,int4 a1)
{
  int4 v1; // r0
  char *v2; // r1
  unsigned int v3; // r1
  int4 v4; // r2
  float8 v5;
  
  if (a1) { // branch-flip
    v1 = (int4)a0 + 0x1fc;
    v4 = ((int4 *)a0)[0x77];
  }
  else {
    v4 = ((int4 *)a0)[0x78];
    v1 = (int4)a0 + 0x204;
  }
  v5 = ((union { unsigned long long from; double to; }){ .from = CONCAT44(v4 - 1U,v4) }).to;
  if ((uint4)(v4 - 1U) <= 8) {
    v2 = "Level %d";
    sprintf(v1,v2,SUB84(v5,0),(int4)(((union { double from; unsigned long long to; }){ .from = v5 }).to >> 0x20)); // return-dupe
    return;
  }
  if (v4 != 0x80) { // branch-flip
    if (v4 != 0x9d) { // branch-flip
      if ((uint4)(v4 - 0x81U) <= 0x1b) {
        v2 = "%.1f℃";
        v5 = (float8)(int8)(v4 - 0x81U) * 0.5 + 18.5;
        sprintf(v1,v2,SUB84(v5,0),(int4)(((union { double from; unsigned long long to; }){ .from = v5 }).to >> 0x20));
        return;
      }
      v3 = 0x22c0ab;
    }
    else {
      v3 = 0x22c0a8;
    }
  }
  else {
    v3 = 0x22c0a5;
  }
  strcpy(v1,v3);
  return;
}


// Function: CCanLifanAll::DealAC @ 0x14b298
void CCanLifanAll::DealAC(void *a0,uint1 *a1,unsigned int a2)
{
  uint1 v1;
  int4 *v2;
  int4 v3; // r3
  uint1 *v4; // stack - 0x1c
  void *v5;
  unsigned int v6; // stack - 0x18
  int4 v7; // stack - 0x14
  
  v2 = dat_252818;
  v7 = *dat_252818;
  v5 = a0;
  v4 = a1;
  v6 = a2;
  memset((void *)((int4)a0 + 0x184),0,0x158);
  ((unsigned int *)a0)[0x61] = 1;
  ((uint4 *)a0)[0x62] = (uint4)(*a1 >> 7);
  ((uint4 *)a0)[99] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[100] = (*a1 & 0x3f) >> 5;
  ((uint4 *)a0)[0x69] = (*a1 & 0x1f) >> 4;
  ((uint4 *)a0)[0x66] = (*a1 & 0xf) >> 3;
  ((uint4 *)a0)[0x75] = *a1 & 7;
  if (a1[1] & 0x80)
    ((unsigned int *)a0)[0x75] = 7;
  switch(a1[1] & 0xf) {
    case 1:
      ((unsigned int *)a0)[0x66] = 1;
      break;
    case 2:
    case 7:
      ((unsigned int *)a0)[0x6f] = 1;
      break;
    case 3:
      goto label_14b34a;
    case 4:
      goto label_14b356;
    case 5:
      goto label_14b35a;
    case 6:
      ((unsigned int *)a0)[0x6f] = 1;
      goto label_14b35a;
    case 8:
      ((unsigned int *)a0)[0x6f] = 1;
label_14b34a:
      ((unsigned int *)a0)[0x74] = 1;
      break;
    case 9:
      ((unsigned int *)a0)[0x6f] = 1;
label_14b356:
      ((unsigned int *)a0)[0x74] = 1;
label_14b35a:
      ((unsigned int *)a0)[0x73] = 1;
    
  }
  ((uint4 *)a0)[0x77] = (uint4)a1[2];
  ((uint4 *)a0)[0x78] = (uint4)a1[3];
  ((uint4 *)a0)[0x79] = (a1[4] & 0x3f) >> 4;
  ((uint4 *)a0)[0x7a] = a1[4] & 3;
  if (a1[5] != 0xff) {
    ((unsigned int *)a0)[0x117] = 0;
    ((unsigned int *)a0)[0x114] = 1;
    ((unsigned int *)a0)[0x115] = 1;
    v1 = a1[5];
    ((uint4 *)a0)[0x116] = v1 & 0x7f;
    if ((char)a1[5] <= '\xff')
      ((int4 *)a0)[0x116] = -(v1 & 0x7f);
    if (0x80 <= ((int4 *)a0)[0x116] + 0x28U) // branch-flip
      v3 = -1000;
    else {
      v3 = ((int4 *)a0)[0x116] * 10;
    }
    ((int4 *)a0)[0x116] = v3;
    __android_log_print(3,"[lgb]CanNative","m_OutTemp.Val = %d",((unsigned int *)a0)[0x116],v5);
  }
  _ZN12CCanLifanAll8Temp2StrEi(a0,1);
  _ZN12CCanLifanAll8Temp2StrEi(a0,0);
  v4 = NULL;
  v6 = 0;
  memcpy(&v4,a1,5);
  if ((memcmp((void *)((int4)a0 + 0xf22),&v4,5)) && (memcpy((void *)((int4)a0 + 0xf22),&v4,5), 1 <= ((int4 *)a0)[0x75])) {
    if (v7 == *v2) {
      _ZN4CCan8HandleACEv(a0); // tail-call
      return;
    }
  }
  else if (v7 == *v2)
    return;
  __stack_chk_fail(); // no-return
}


// Function: CCanLifanAll::CalcRadar @ 0x14b450
char CCanLifanAll::CalcRadar(unsigned int a0,int4 a1)
{
  uint4 v1; // r1
  
  v1 = a1 - 1U & 0xff;
  if (v1 <= 2)
    return *(char *)(v1 + 0x24226b);
  return 0;
}


// Function: CCanLifanAll::DealRadar @ 0x14b468
void CCanLifanAll::DealRadar(void *a0,char *a1)
{
  char v1;
  unsigned long long v2;
  
  memset((void *)((int4)a0 + 0x2f8),0,0x1c);
  ((unsigned int *)a0)[0xbe] = 1;
  ((unsigned int *)a0)[0xbf] = 1;
  v1 = *a1;
  ((unsigned int *)a0)[0xc0] = _ZN12CCanLifanAll9CalcRadarEh(a0,(uint1)v1);
  v2 = _ZN12CCanLifanAll9CalcRadarEh(a0,(uint1)a1[1]);
  ((unsigned int *)a0)[0xc3] = (int4)v2;
  ((unsigned int *)a0)[0xc4] = _Z12GetTickCountv((int4)v2,(int4)((uint8)v2 >> 0x20));
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanLifanAll::HandleCanCmd @ 0x14b4b0
unsigned int CCanLifanAll::HandleCanCmd(unsigned int a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x12
{
  uint1 v1;
  int4 v2; // r1
  
  v2 = (int4)a1 + 3;
  v1 = ((uint1 *)a1)[1];
  if (v1 == 0xd) {
    _ZN12CCanLifanAll13DealWarnVoiceEPh(a0,v2,a1,0xd,a3);
    return 0;
  }
  if (0xd < v1) {
    if (v1 == 0x22) {
      _ZN12CCanLifanAll9DealRadarEPh(a0,v2,0x22);
      return 0;
    }
    if (v1 <= 0x22) {
      if (v1 != 0x21)
        return 0;
      _ZN12CCanLifanAll9DealSWKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
      return 0;
    }
    if (v1 == 0x28) {
      _ZN12CCanLifanAll12DealBaseInfoEPh(a0,v2);
      return 0;
    }
    if (v1 != 0x30)
      return 0;
    _ZN12CCanLifanAll7DealEPSEPh();
    return 0;
  }
  if (v1 == 3) {
    _ZN12CCanLifanAll6DealACEPh();
    return 0;
  }
  if (v1 <= 3) {
    if (v1 != 2)
      return 0;
    _ZN12CCanLifanAll8DealPKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
    return 0;
  }
  if (v1 == 7) {
    _ZN12CCanLifanAll12DealRadarStaEPh(a0,v2);
    return 0;
  }
  if (v1 != 9)
    return 0;
  _ZN12CCanLifanAll11DealCamModeEPh(a0,v2);
  return 0;
}

