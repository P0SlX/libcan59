// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanBencRzc::CarSet @ 0x19b7ee
void CCanBencRzc::CarSet(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0x83,&v1,2,a0);
  return;
}


// Function: CCanBencRzc::CarSet2 @ 0x19b882
void CCanBencRzc::CarSet2(int4 *a0,unsigned int a1,char a2,char a3)
{
  unsigned int v1; // stack - 0xc
  char v3; // stack - 0xa
  
  v3._1_1_ = (char)((uint4)a1 >> 0x18);
  v1 = CONCAT11(a2,(char)a1);
  v1 = CONCAT22(CONCAT11(v3._1_1_,a3),v1);
  (**(code **)(*a0 + 0x2c))(a0,199,&v1,3,a0);
  return;
}


// Function: CCanBencRzc::Query @ 0x19b7a0
void CCanBencRzc::Query(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0x90,&v1,2,a0);
  return;
}


// Function: CCanBencRzc::CCanBencRzc @ 0x19a8dc
unsigned int * CCanBencRzc::CCanBencRzc(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x24d670;
  _ZN4CCan10SetCanTypeEj(a0,0xd5);
  _ZN4CCan13SetSubTypeMaxEj(a0,10);
  memset((void *)((int4)a0 + 0xfa5),0,8);
  *(char *)&a0[0x3e9] = 0;
  memset(&a0[0x61],0,0x158);
  a0[0x109] = 1;
  a0[0x108] = 1;
  a0[0x10b] = 1;
  a0[0x3ec] = 0;
  a0[0x3ed] = 0;
  a0[0x3f0] = 0;
  memset(&a0[0x3ca],0,0x7c);
  memset(&a0[0x185],0,0x10);
  memset(&a0[0x3c6],0,0x10);
  memset(&a0[0x3ca],0,0x7c);
  memset(&a0[0x3ee],0,5);
  *(char *)&a0[0x3f1] = 0;
  return a0;
}


// Function: CCanBencRzc::Start @ 0x19a894
unsigned int CCanBencRzc::Start(int4 *a0)
{
  (**(code **)(*a0 + 0x18))();
  return 0;
}


// Function: CCanBencRzc::Stop @ 0x19a8a0
unsigned int CCanBencRzc::Stop(void)
{
  _ZN4CCan10DisconnectEv();
  return 0;
}


// Function: CCanBencRzc::~CCanBencRzc @ 0x19a8ac
unsigned int * CCanBencRzc::~CCanBencRzc(unsigned int *a0)
{
  *a0 = 0x24d670;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanBencRzc::~CCanBencRzc @ 0x19a8c8
unsigned int CCanBencRzc::~CCanBencRzc(unsigned int a0)
{
  _ZN11CCanBencRzcD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanBencRzc::_DealKey @ 0x19a994
int8 CCanBencRzc::_DealKey(uint4 a0,int4 a1,int4 a2)
{
  uint4 v1;
  
  if (a2 != 1) { // branch-flip
    v1 = a2 == 2;
    _ZN4CCan10DealVolKeyEiiii(a0,1,2,a1,v1,a1,a2);
    a0 = v1;
  }
  else {
    v1 = a1 - 1U & 0xff;
    if ((v1 <= 0x11) && (*(int4 *)(v1 * 4 + 0x24482c)))
      _ZN4CCan15HandleKeyDirectEi();
  }
  return (uint8)a0 << 0x20;
}


// Function: CCanBencRzc::Temp2Str @ 0x19a9d0
void CCanBencRzc::Temp2Str(void *a0,int4 a1)
{
  int4 v1; // r0
  unsigned int v2; // r1
  int4 v3; // r2
  
  if (a1 != 1) { // branch-flip
    if (a1 != 2) { // branch-flip
      v1 = (int4)a0 + 0x204;
      v3 = ((int4 *)a0)[0x78];
    }
    else {
      v1 = (int4)a0 + 0x244;
      v3 = ((int4 *)a0)[0x90];
    }
  }
  else {
    v1 = (int4)a0 + 0x1fc;
    v3 = ((int4 *)a0)[0x77];
  }
  if (v3) { // branch-flip
    if (v3 != 0xfe) { // branch-flip
      if ((uint4)(v3 - 0x1eU) < 0x23) {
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


// Function: CCanBencRzc::_DealAC @ 0x19aa44
unsigned int CCanBencRzc::_DealAC(void *a0,uint1 *a1) // return-dupe x2
{
  if (!memcmp(a1,(void *)((int4)a0 + 0xfa5),5))
    return 0;
  memcpy((void *)((int4)a0 + 0xfa5),a1,5);
  ((unsigned int *)a0)[0x61] = 1;
  ((uint4 *)a0)[0x6d] = (uint4)(*a1 >> 7);
  ((uint4 *)a0)[99] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[100] = (*a1 & 0x3f) >> 5;
  ((uint4 *)a0)[0x66] = (*a1 & 0x1f) >> 4;
  ((uint4 *)a0)[0x67] = (*a1 & 7) >> 2;
  ((uint4 *)a0)[0x68] = (*a1 & 3) >> 1;
  ((uint4 *)a0)[0x69] = *a1 & 1;
  ((uint4 *)a0)[0x72] = (uint4)(a1[1] >> 7);
  ((uint4 *)a0)[0x73] = (a1[1] & 0x7f) >> 6;
  ((uint4 *)a0)[0x74] = (a1[1] & 0x3f) >> 5;
  ((uint4 *)a0)[0x75] = a1[1] & 7;
  if ((a1[1] & 0xf) == 0xf)
    ((unsigned int *)a0)[0x75] = 0xff;
  ((uint4 *)a0)[0x77] = (uint4)a1[2];
  ((uint4 *)a0)[0x78] = (uint4)a1[3];
  _ZN11CCanBencRzc8Temp2StrEh(a0,1);
  _ZN11CCanBencRzc8Temp2StrEh(a0,0);
  ((uint4 *)a0)[0x7a] = (a1[4] & 0xf) >> 2;
  ((uint4 *)a0)[0x79] = a1[4] & 3;
  if (!((int4 *)a0)[0x75])
    return 0;
  _ZN4CCan8HandleACEv(a0);
  return 0;
}


// Function: CCanBencRzc::DealRearAir @ 0x19ab28
void CCanBencRzc::DealRearAir(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x61] = 1;
  ((uint4 *)a0)[0x8f] = (uint4)(*a1 >> 7);
  ((uint4 *)a0)[0xa1] = a1[1] & 0xf;
  ((uint4 *)a0)[0x90] = (uint4)a1[2];
  _ZN11CCanBencRzc8Temp2StrEh(a0,2); // tail-call
  return;
}


// Function: CCanBencRzc::CalcRadar @ 0x19ab4c
char CCanBencRzc::CalcRadar(unsigned int a0,uint4 a1,unsigned int a2,unsigned int a3)
{
  if (a1 <= 7)
    return __aeabi_idiv(a1 * 10,7,a2,a3,a3);
  return 0;
}


// Function: CCanBencRzc::DealForeRadar @ 0x19ab64
void CCanBencRzc::DealForeRadar(void *a0,char *a1)
{
  char v1;
  
  memset((void *)((int4)a0 + 0x2dc),0,0x1c);
  ((unsigned int *)a0)[0xb7] = 1;
  ((unsigned int *)a0)[0xb8] = 1;
  ((unsigned int *)a0)[0xbd] = _Z12GetTickCountv();
  v1 = *a1;
  ((unsigned int *)a0)[0xb9] = _ZN11CCanBencRzc9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[1];
  ((unsigned int *)a0)[0xba] = _ZN11CCanBencRzc9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[2];
  ((unsigned int *)a0)[0xbb] = _ZN11CCanBencRzc9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[3];
  ((unsigned int *)a0)[0xbc] = _ZN11CCanBencRzc9CalcRadarEh(a0,(uint1)v1);
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanBencRzc::DealRearRadar @ 0x19abc4
void CCanBencRzc::DealRearRadar(void *a0,char *a1)
{
  char v1;
  
  memset((void *)((int4)a0 + 0x2f8),0,0x1c);
  ((unsigned int *)a0)[0xbe] = 1;
  ((unsigned int *)a0)[0xbf] = 1;
  ((unsigned int *)a0)[0xc4] = _Z12GetTickCountv();
  v1 = *a1;
  ((unsigned int *)a0)[0xc0] = _ZN11CCanBencRzc9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[1];
  ((unsigned int *)a0)[0xc1] = _ZN11CCanBencRzc9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[2];
  ((unsigned int *)a0)[0xc2] = _ZN11CCanBencRzc9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[3];
  ((unsigned int *)a0)[0xc3] = _ZN11CCanBencRzc9CalcRadarEh(a0,(uint1)v1);
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanBencRzc::DealParkAssist @ 0x19ac24
void CCanBencRzc::DealParkAssist(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x3c6] = 1;
  ((unsigned int *)a0)[0x3c7] = 1;
  ((uint4 *)a0)[0x3c8] = (*a1 & 3) >> 1;
  ((uint4 *)a0)[0x3c9] = *a1 & 1;
  return;
}


// Function: CCanBencRzc::DealIdriverKey @ 0x19ac44
void CCanBencRzc::DealIdriverKey(unsigned int a0,int4 a1,int4 a2)
{
  int4 v1;
  uint4 v2; // r1
  
  if (a1 != 0x20) { // branch-flip
    if (a1 != 0x21) { // branch-flip
      if (a2 != 1)
        return;
      v2 = a1 - 1U & 0xff;
      if (0xb <= v2)
        return;
      v1 = *(int4 *)(v2 * 4 + 0x244874);
      a2 = v1;
    }
    else {
      v1 = 0x1005a;
    }
  }
  else {
    v1 = 0x10059;
  }
  if (!a2)
    return;
  _ZN4CCan15HandleKeyDirectEi(a0,v1); // tail-call
  return;
}


// Function: CCanBencRzc::DealCarInfo @ 0x19ac84
void CCanBencRzc::DealCarInfo(void *a0,char *a1,unsigned int a2,unsigned int a3) // return-dupe x2
{
  char v1;
  uint1 v2;
  uint4 v3; // r3
  
  v1 = *a1;
  if (v1 == '\x02') {
    ((unsigned int *)a0)[0x114] = 1;
    ((unsigned int *)a0)[0x115] = 1;
    ((unsigned int *)a0)[0x117] = 0;
    v3 = (int2)((uint2)(uint1)a1[2] + (uint2)(uint1)a1[1] * 0x100);
    ((int4 *)a0)[0x116] = v3;
    if (0x4fc <= v3 + 500U)
      ((unsigned int *)a0)[0x116] = 0xfffffc18;
    __android_log_print(3,"[lgb]CanNative","m_OutTemp.Val = %d",((unsigned int *)a0)[0x116]);
    ((int4 *)a0)[0x16] = (uint4)(uint1)a1[5] + ((uint4)(uint1)a1[4] + (uint4)(uint1)a1[3] * 0x100) * 0x100;
    return;
  }
  if (v1 == '\x85') {
    ((unsigned int *)a0)[0x3ca] = 1;
    ((unsigned int *)a0)[0x3cb] = 1;
    ((unsigned int *)a0)[999] = 1;
    ((uint4 *)a0)[1000] = (uint4)(uint1)a1[1];
    return;
  }
  if (v1 != '\x01')
    return;
  ((char *)a0)[0x438] = 1;
  ((char *)a0)[0x439] = 1;
  v2 = ((uint1 *)a0)[0xfa4];
  ((uint1 *)a0)[0x43b] = (uint1)(((uint4)(uint1)a1[1] << 0x1e) >> 0x1f);
  ((uint1 *)a0)[0x43a] = (uint1)(((uint4)(uint1)a1[1] << 0x1f) >> 0x1f);
  ((uint1 *)a0)[0x43d] = (uint1)(((uint4)(uint1)a1[1] << 0x1c) >> 0x1f);
  ((uint1 *)a0)[0x43c] = (uint1)(((uint4)(uint1)a1[1] << 0x1d) >> 0x1f);
  ((uint1 *)a0)[0x43e] = (uint1)(((uint4)(uint1)a1[1] << 0x1b) >> 0x1f);
  if (v2 == (a1[1] & 0x1fU))
    return;
  ((uint1 *)a0)[0xfa4] = a1[1] & 0x1fU;
  _ZN4CCan7GotoWinEi(a0,0x80,v2,a3); // tail-call
  return;
}


// Function: CCanBencRzc::DealSpeed @ 0x19ad68
void CCanBencRzc::DealSpeed(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[5] = 1;
  ((unsigned int *)a0)[6] = 1;
  ((int4 *)a0)[10] = (uint4)a1[1] + (uint4)*a1 * 0x100;
  return;
}


// Function: CCanBencRzc::DealRpm @ 0x19ad7a
void CCanBencRzc::DealRpm(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[5] = 1;
  ((unsigned int *)a0)[6] = 1;
  ((int4 *)a0)[0xb] = (uint4)a1[1] + (uint4)*a1 * 0x100;
  return;
}


// Function: CCanBencRzc::DealEPS @ 0x19ad8c
void CCanBencRzc::DealEPS(void *a0,char *a1) // return-dupe
{
  uint1 v1;
  unsigned short v2; // r3
  int2 v3; // r3
  
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(a0,a1);
  v1 = a1[1];
  ((char *)a0)[0x442] = *a1;
  ((uint1 *)a0)[0x443] = v1 & 0x7f;
  if ((char)a1[1] <= '\xff')
    ((int2 *)a0)[0x221] = -((int2 *)a0)[0x221];
  if (0x21d <= ((int2 *)a0)[0x221]) // branch-flip
    v2 = 0x21c;
  else {
    if (-0x21c <= ((int2 *)a0)[0x221]) goto label_19ade0;
    v2 = 0xfde4;
  }
  ((unsigned short *)a0)[0x221] = v2;
label_19ade0:
  v3 = ((int2 *)a0)[0x221] << 1;
  ((int2 *)a0)[0x221] = v3;
  if (v3 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v3;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanBencRzc::DealVer @ 0x19ae00
void CCanBencRzc::DealVer(void *a0,int4 a1)
{
  int4 v1; // r2
  int4 v2; // r3
  
  memset((void *)((int4)a0 + 0x34c),0,0x50);
  if (0x20 <= ((int4 *)a0)[0x3bf])
    ((unsigned int *)a0)[0x3bf] = 0x1f;
  v1 = ((int4 *)a0)[0x3bf];
  ((unsigned int *)a0)[0x2c8] = 0;
  while (v2 = ((int4 *)a0)[0x2c8], v2 < v1) {
    ((char *)a0)[v2 + 0x354] = *(char *)(a1 + v2);
    ((int4 *)a0)[0x2c8] = v2 + 1;
  }
  ((unsigned int *)a0)[0xd3] = 1;
  ((unsigned int *)a0)[0xd4] = 1;
  return;
}


// Function: CCanBencRzc::DealSetData @ 0x19ae4e
void CCanBencRzc::DealSetData(void *a0,char *a1) // return-dupe x11
{
  char v1;
  
  ((unsigned int *)a0)[0x3ca] = 1;
  ((unsigned int *)a0)[0x3cb] = 1;
  switch(*a1) {
    case 1:
      if (a1[1] != '\x01')
        return;
      ((uint4 *)a0)[0x3cc] = (uint4)(uint1)a1[2];
      return;
    case 2:
      goto label_19ae8c;
    case 3:
      if (a1[1] == '\x01') {
        ((uint4 *)a0)[0x3d0] = (uint4)(uint1)a1[2];
        return;
      }
      if (a1[1] != '\x02')
        return;
      ((uint4 *)a0)[0x3d1] = (uint4)(uint1)a1[2];
      return;
    case 4:
      v1 = a1[1];
      if (v1 == '\x01') {
        ((uint4 *)a0)[0x3d4] = (uint4)(uint1)a1[2];
        return;
      }
      if (v1 == '\x02') {
        ((uint4 *)a0)[0x3d5] = (uint4)(uint1)a1[2];
        return;
      }
      if (v1 == '\x03') {
        ((uint4 *)a0)[0x3d6] = (uint4)(uint1)a1[2];
        return;
      }
      if (v1 != '\x04') {
        if (v1 != '\x05')
          return;
        ((uint4 *)a0)[0x3d8] = (uint4)(uint1)a1[2];
        return;
      }
      ((uint4 *)a0)[0x3d7] = (uint4)(uint1)a1[2];
      return;
    case 5:
      v1 = a1[1];
      if (v1 == '\x01') {
        ((uint4 *)a0)[0x3d9] = (uint4)(uint1)a1[2];
        return;
      }
      if (v1 != '\x02') {
        if (v1 != '\x03')
          return;
        ((uint4 *)a0)[0x3db] = (uint4)(uint1)a1[2];
        return;
      }
      ((uint4 *)a0)[0x3da] = (uint4)(uint1)a1[2];
      return;
    case 6:
      if (a1[1] == '\x01') {
        ((uint4 *)a0)[0x3dc] = (uint4)(uint1)a1[2];
        return;
      }
      if (a1[1] != '\x02')
        return;
      ((uint4 *)a0)[0x3dd] = (uint4)(uint1)a1[2];
      return;
    case 7:
      if (a1[1] != '\x01')
        return;
      ((uint4 *)a0)[0x3de] = (uint4)(uint1)a1[2];
      return;
    case 8:
      if (a1[1] != '\x01')
        return;
      ((uint4 *)a0)[0x3df] = (uint4)(uint1)a1[2];
      return;
    case 9:
      v1 = a1[1];
      if (v1 == '\x01') {
        ((uint4 *)a0)[0x3e0] = (uint4)(uint1)a1[2];
        return;
      }
      if (v1 != '\x02') {
        if (v1 != '\x03')
          return;
        ((uint4 *)a0)[0x3e2] = (uint4)(uint1)a1[2];
        return;
      }
      ((uint4 *)a0)[0x3e1] = (uint4)(uint1)a1[2];
      return;
    case 10:
      v1 = a1[1];
      if (v1 == '\x01') {
        ((uint4 *)a0)[0x3e3] = (uint4)(uint1)a1[2];
        return;
      }
      if (v1 == '\x02') {
        ((uint4 *)a0)[0x3e4] = (uint4)(uint1)a1[2];
        return;
      }
      if (v1 == '\x03') {
        ((uint4 *)a0)[0x3e5] = (uint4)(uint1)a1[2];
        return;
      }
      if (v1 != '\x04')
        return;
      ((uint4 *)a0)[0x3e6] = (uint4)(uint1)a1[2];
      return;
    default:
      return;
    
  }
label_19ae8c:
  v1 = a1[1];
  if (v1 == '\x01') {
    ((uint4 *)a0)[0x3cd] = (uint4)(uint1)a1[2];
    return;
  }
  if (v1 == '\x02') {
    ((uint4 *)a0)[0x3ce] = (uint4)(uint1)a1[2];
    return;
  }
  if (v1 == '\x03') {
    ((uint4 *)a0)[0x3cf] = (uint4)(uint1)a1[2];
    return;
  }
  if (v1 != '\x04') {
    if (v1 != '\x05')
      return;
    ((uint4 *)a0)[0x3d3] = (uint4)(uint1)a1[2];
    return;
  }
  ((uint4 *)a0)[0x3d2] = (uint4)(uint1)a1[2];
  return;
}


// Function: CCanBencRzc::DealAuxMode @ 0x19afd8
void CCanBencRzc::DealAuxMode(unsigned int a0,uint1 *a1)
{
  unsigned int v1; // r1
  uint4 v2; // r2
  
  v2 = *a1;
  if (dat_25bee0 != v2) {
    v1 = 0xd1;
    if (v2)
      v1 = 0xd2;
    dat_25bee0 = v2;
    _ZN4CCan7GotoWinEi(a0,v1); // tail-call
    return;
  }
  return;
}


// Function: CCanBencRzc::DealMouseInfo @ 0x19aff8
void CCanBencRzc::DealMouseInfo(void *a0,char *a1)
{
  char v1;
  int4 v2; // r1
  uint4 v3; // r2
  
  v1 = *a1;
  if (v1 != '\x02') {
    if (v1 != '\x03') { // branch-flip
      if ((((v1 == '\x01') && (a1[2] == '\x01')) && (v3 = (uint4)(uint1)a1[1] - 1 & 0xff, v3 <= 0x17)) && (v2 = *(int4 *)(v3 * 4 + 0x2448a0), v2)) {
        _ZN4CCan15HandleKeyDirectEi(a0,v2); // return-dupe, tail-call
        return;
      }
    }
    else {
      ((char *)a0)[0x614] = 1;
      ((char *)a0)[0x615] = 1;
      ((uint4 *)a0)[0x186] = (uint4)(uint1)a1[1];
      ((int4 *)a0)[0x188] = (uint4)(uint1)a1[3] + (uint4)(uint1)a1[2] * 0x100;
      ((int4 *)a0)[0x187] = (uint4)(uint1)a1[5] + (uint4)(uint1)a1[4] * 0x100;
      if (memcmp((void *)((int4)a0 + 0xfb8),&a1[1],5)) {
        memcpy((void *)((int4)a0 + 0xfb8),&a1[1],5);
        _ZN4CCan7GotoWinEi(a0,0xde); // tail-call
        return;
      }
    }
    return;
  }
  if (0 <= (int4)((uint4)(uint1)a1[1] << 0x18)) { // branch-flip
    v2 = 0x10001;
    if (!a1[1])
      return;
  }
  else {
    v2 = 0x10002;
  }
  _ZN4CCan15HandleKeyDirectEi(a0,v2);
  return;
}


// Function: CCanBencRzc::SendPhoneInfo @ 0x19b0a0
unsigned int CCanBencRzc::SendPhoneInfo(int4 *a0,unsigned int a1)
{
  int4 *v1;
  uint1 v10 [7]; // stack - 0xe0
  uint1 v11 [196];
  uint1 v12;
  int4 v13; // stack - 0x14
  uint4 v2; // r0
  unsigned int v3; // r0
  uint1 *v4;
  uint1 *v5;
  uint4 v6; // r3
  int4 v7; // r3
  code *v8; // r5
  uint1 v9 [20]; // stack - 0xf4
  
  v1 = dat_252818;
  v13 = *dat_252818;
  if (800 <= (uint4)_Z12GetTickCountv(a0,a1)) { // branch-flip
    memset(v9,0,0x14);
    memset(v9,0,0x14);
    memset(v10,0,0xcc);
    _Z13Can_GetBtInfoR9CanBTInfo(v10);
    if (v10[0] != 3) { // branch-flip
      if (v10[0] != 4) { // branch-flip
        v9[0] = 1;
        if (v10[0] != 2)
          v9[0] = 5;
      }
      else {
        v9[0] = v10[0];
      }
    }
    else {
      v9[0] = 2;
    }
    v9[1] = 1;
    v2 = strlen((char *)v11);
    if ((v2 && 2 <= v10[0]) && (v2 <= 0xc)) {
      v4 = &v12;
      v5 = &v9[1];
      v6 = 0;
      do {
        v4 = &v4[1];
        v6 += 1;
        v5 = &v5[1];
        *v5 = *v4;
      } while (v6 < v2);
      v7 = v2 + 2;
      v8 = *(code **)(*a0 + 0x2c);
    }
    else {
      v8 = *(code **)(*a0 + 0x2c);
      v7 = 4;
    }
    (*v8)(a0,0xc6,v9,v7);
    v3 = 1;
  }
  else {
    v3 = 0;
  }
  if (v13 != *v1)
    __stack_chk_fail(); // no-return
  return v3;
}


// Function: CCanBencRzc::SendHostInfo @ 0x19b174
void CCanBencRzc::SendHostInfo(int4 *a0,unsigned int a1)
{
  int4 *v1;
  unsigned long long v10;
  unsigned int v11; // stack - 0xec
  int4 v12; // stack - 0x1c
  int4 v2; // r0
  unsigned int v3; // r1
  char v4; // r3
  unsigned int v5; // r3
  code *v6; // r5
  char v7 [8];
  uint1 v8 [204]; // stack - 0xe8
  unsigned int v9; // stack - 0xf0
  
  v1 = dat_252818;
  v12 = *dat_252818;
  v10 = _Z12GetTickCountv(a0,a1);
  if ((uint4)v10 <= 599) goto label_19b2ce;
  v9 = 0;
  v11 = 0;
  v2 = _Z13Can_GetUIModev((int4)((uint8)v10 >> 0x20));
  switch(v2) {
    case 1:
      v4 = 1;
      v9 = CONCAT31(v9._1_3_,1);
      break;
    case 2:
      v4 = 2;
      goto label_19b1c0;
    case 3:
      v4 = 8;
      goto label_19b1c0;
    case 4:
      v4 = 9;
label_19b1c0:
      v9 = CONCAT31(v9._1_3_,v4);
      v4 = 0x10;
      break;
    case 5:
      v9 = CONCAT31(v9._1_3_,0xb);
      v4 = 0x40;
      break;
    default:
      v9 = CONCAT31(v9._1_3_,0xc);
      v4 = 0x22;
      break;
    case 7:
    case 8:
      v9 = CONCAT31(v9._1_3_,7);
      v4 = 0x30;
    
  }
  v9._0_2_ = CONCAT11(v4,(char)v9);
  memset(v8,0,0xcc);
  _Z13Can_GetBtInfoR9CanBTInfo(v8);
  if (2 <= v8[0])
    v9 = CONCAT22(v9._2_2_,0x4005);
  (**(code **)(*a0 + 0x2c))(a0,0xc0,&v9,2);
  if (((_ZNK4CCan13GetCanSubTypeEv(a0) != 1) && (_ZNK4CCan13GetCanSubTypeEv(a0) != 2)) && (_ZNK4CCan13GetCanSubTypeEv(a0) != 3)) {
    v9 = 0;
    v11 = 0;
    memcpy(v7,&dat_244900,6);
    if (v2 != 1) { // branch-flip
      if (((1 <= v2) && (v2 <= 4)) && (_Z16Can_GetMediaInfoR13Can_MediaInfo(&a0[0x1ee]), a0[0x1f1])) {
        v9._0_2_ = CONCAT11((char)*(unsigned short *)&a0[0x1f0],(char)v9);
        v11 = CONCAT22(v11._2_2_,*(unsigned short *)((int4)a0 + 0x7c9));
      }
      v3 = 0xc3;
      v6 = *(code **)(*a0 + 0x2c);
      v5 = 6;
    }
    else {
      _ZN4CCan12GetRadioInfoEv(a0);
      v3 = 0xc2;
      v9._0_2_ = CONCAT11((char)a0[0x32b],v7[*(uint1 *)&a0[0x32a] & 7]);
      v9._0_3_ = CONCAT12((char)((uint4)a0[0x32b] >> 8),(unsigned short)v9);
      v9 = CONCAT13(((char *)a0)[0xca9],(undefined3)v9);
      v6 = *(code **)(*a0 + 0x2c);
      v5 = 4;
    }
    (*v6)(a0,v3,&v9,v5);
  }
label_19b2ce:
  if (v12 != *v1)
    __stack_chk_fail(); // no-return
  return;
}


// Function: CCanBencRzc::SendMlHostInfo @ 0x19b2e8
void CCanBencRzc::SendMlHostInfo(int4 *a0)
{
  int4 *v1;
  int4 v2; // r3
  char v3 [8];
  char v4; // stack - 0x38
  char v5 [35];
  unsigned long long v6;
  int4 v7; // stack - 0x14
  
  v1 = dat_252818;
  v7 = *dat_252818;
  if ((_ZNK4CCan13GetCanSubTypeEv(a0) == 1) || (_ZNK4CCan13GetCanSubTypeEv(a0) == 2)) goto label_19b44c;
  v6 = _ZNK4CCan13GetCanSubTypeEv(a0);
  if (((int4)v6 == 3) || ((uint4)_Z12GetTickCountv((int4)v6,(int4)((uint8)v6 >> 0x20)) <= 799)) goto label_19b44c;
  memset(&v4,0,0x22);
  memcpy(v3,&dat_244906,6);
  switch(_Z13Can_GetUIModev()) {
    case 1:
      _ZN4CCan12GetRadioInfoEv(a0);
      v4 = v3[*(uint1 *)&a0[0x32a] & 7];
      if (4 <= *(uint1 *)&a0[0x32a]) // branch-flip
        sprintf(v5,"%d Khz",a0[0x32b]);
      else {
        sprintf(v5,"%.1f Mhz",SUB84((float8)(uint4)a0[0x32b] / 100.0,0),(int4)(((union { double from; unsigned long long to; }){ .from = (float8)(uint4)a0[0x32b] / 100.0 }).to >> 0x20));
      }
      break;
    case 2:
      v4 = 6;
      _Z16Can_GetMediaInfoR13Can_MediaInfo(&a0[0x1ee]);
      if (!a0[0x1f1]) goto label_19b420;
      goto label_19b3e2;
    case 3:
      v4 = 9;
      _Z16Can_GetMediaInfoR13Can_MediaInfo(&a0[0x1ee]);
      v2 = a0[0x1f1];
      goto label_19b40c;
    case 4:
      v4 = 10;
      _Z16Can_GetMediaInfoR13Can_MediaInfo(&a0[0x1ee]);
      v2 = a0[0x1f1];
label_19b40c:
      if (v2) { // branch-flip
label_19b3e2:
        sprintf(v5,"%02d:%02d",(uint4)((uint1 *)a0)[0x7c9],(uint4)((uint1 *)a0)[0x7ca]);
      }
      else {
label_19b420:
        strcpy(v5,"00:00");
      }
      break;
    case 5:
      v4 = 0xb;
      break;
    default:
      v4 = 0xc;
    
  }
  (**(code **)(*a0 + 0x2c))(a0,0xc4,&v4,0x22);
label_19b44c:
  if (v7 == *v1)
    return;
  __stack_chk_fail(); // no-return
}


// Function: CCanBencRzc::TimeSet @ 0x19b490
void CCanBencRzc::TimeSet(int4 *a0,unsigned int a1) // return-dupe
{
  char v1; // stack - 0x28
  int2 v2 [10]; // stack - 0x20
  unsigned long long v3;
  char v4; // stack - 0x27
  
  v3 = _Z12GetTickCountv(a0,a1);
  if ((uint4)v3 < a0[0x3ec] + 800U)
    return;
  a0[0x3ec] = _Z12GetTickCountv((uint4)v3,(int4)((uint8)v3 >> 0x20));
  memset(v2,0,0x10);
  _Z12GetLocalTimeP11_SYSTEMTIME(v2);
  v1 = 0;
  if (100 <= (uint2)(v2[0] - 2000U)) // branch-flip
    v4 = '\0';
  else {
    v4 = (char)v2[0] + '0';
  }
  (**(code **)(*a0 + 0x2c))(a0,0xc5,&v1,6);
  return;
}


// Function: CCanBencRzc::DealInfoRzcUser @ 0x19b510
void CCanBencRzc::DealInfoRzcUser(void *a0)
{
  char v1;
  
  v1 = ((char *)a0)[0xfc4];
  if (v1) {
    ((char *)a0)[0xfc4] = v1 + '\xff';
    if (v1 == '\x01') {
      ((unsigned int *)a0)[0x1a] = 0;
      ((unsigned int *)a0)[5] = 1;
      ((unsigned int *)a0)[6] = 1;
      ((unsigned int *)a0)[0x19] = 0;
      ((unsigned int *)a0)[0x22] = 0;
    }
  }
  return;
}


// Function: CCanBencRzc::DealInfoRzc @ 0x19b530
void CCanBencRzc::DealInfoRzc(void *a0,char *a1) // return-dupe x3
{
  uint1 v1;
  uint1 v2;
  int4 v3; // r0
  int4 v4; // r0
  
  switch(*a1) {
    case 1:
      goto label_19b558;
    default:
      return;
    case 3:
      ((unsigned int *)a0)[5] = 1;
      ((unsigned int *)a0)[6] = 1;
      v1 = a1[2];
      v2 = a1[1];
      ((unsigned int *)a0)[10] = __aeabi_idiv((uint4)v2 + (uint4)v1 * 0x100,100);
      ((uint4 *)a0)[9] = (uint4)(uint1)a1[5];
      return;
    case 4:
      v4 = ((int4 *)a0)[0x3bf];
      ((unsigned int *)a0)[5] = 1;
      ((unsigned int *)a0)[6] = 1;
      if (4 <= v4) // branch-flip
        v3 = (uint4)(uint1)a1[1] + ((uint4)(uint1)a1[2] + (uint4)(uint1)a1[3] * 0x100) * 0x100;
      else {
        v3 = 0xffffff;
      }
      ((int4 *)a0)[0x16] = v3;
      v3 = (uint4)(uint1)a1[4] + (uint4)(uint1)a1[5] * 0x100;
      if (v3 != 0xffff && 6 <= v4) // branch-flip
        ((unsigned int *)a0)[0x15] = __aeabi_idiv(v3,10);
      else {
        ((unsigned int *)a0)[0x15] = 0xffffff;
      }
      v3 = (uint4)(uint1)a1[6] + ((uint4)(uint1)a1[7] + (uint4)(uint1)a1[8] * 0x100) * 0x100;
      if (v3 != 0xffffff && 9 <= v4) // branch-flip
        ((unsigned int *)a0)[0x30] = __aeabi_idiv(v3,10);
      else {
        ((unsigned int *)a0)[0x30] = 0xffffff;
      }
      v3 = (uint4)(uint1)a1[9] + ((uint4)(uint1)a1[10] + (uint4)(uint1)a1[0xb] * 0x100) * 0x100;
      if (v3 == 0xffffff || v4 <= 0xb) {
        ((unsigned int *)a0)[0x31] = 0xffffff;
        return;
      }
      ((unsigned int *)a0)[0x31] = __aeabi_idiv(v3,10);
      return;
    case 6:
      ((unsigned int *)a0)[5] = 1;
      ((unsigned int *)a0)[6] = 1;
      ((int4 *)a0)[0x1b] = ((int4)((uint4)(uint1)a1[1] << 0x1a) >> 0x1f) + 1;
      ((int4 *)a0)[0x2c] = ((int4)((uint4)(uint1)a1[1] << 0x1b) >> 0x1f) + 1;
      ((uint4 *)a0)[0x1f] = (uint1)a1[1] & 1;
      return;
    case 10:
      ((unsigned int *)a0)[5] = 1;
      ((unsigned int *)a0)[6] = 1;
      ((int4 *)a0)[0xb] = (int4)((uint4)(uint1)a1[1] + (uint4)(uint1)a1[2] * 0x100) >> 2;
      return;
    
  }
label_19b558:
  if (!(a1[1] & 0x18)) {
    if (!((char *)a0)[0xfc4]) {
      ((char *)a0)[0xfc4] = 10;
      return;
    }
    return;
  }
  ((char *)a0)[0xfc4] = 0;
  ((unsigned int *)a0)[5] = 1;
  ((unsigned int *)a0)[6] = 1;
  v4 = -((int4)((uint4)(uint1)a1[1] << 0x1c) >> 0x1f);
  ((int4 *)a0)[0x1a] = v4;
  v3 = -((int4)((uint4)(uint1)a1[1] << 0x1b) >> 0x1f);
  ((int4 *)a0)[0x19] = v3;
  if ((v4) && (v3)) {
    ((unsigned int *)a0)[0x22] = 1;
    ((unsigned int *)a0)[0x19] = 0;
    ((unsigned int *)a0)[0x1a] = 0;
    return;
  }
  ((unsigned int *)a0)[0x22] = 0;
  return;
}


// Function: CCanBencRzc::HandleCanCmd @ 0x19b6c0
unsigned int CCanBencRzc::HandleCanCmd(void *a0,void *a1,unsigned int a2,unsigned int a3)
{
  uint1 v1;
  
  ((uint4 *)a0)[0x3bf] = (uint4)((uint1 *)a1)[2];
  v1 = ((uint1 *)a1)[1];
  if (v1 != 0x25) { // branch-flip
    if (0x26 <= v1) { // branch-flip
      if (v1 != 0x30) { // branch-flip
        if (0x31 <= v1) { // branch-flip
          if (v1 != 0x40) { // branch-flip
            if (0x41 <= v1) { // branch-flip
              if (v1 != 0x41) { // branch-flip
                if (v1 == 0x7d)
                  _ZN11CCanBencRzc11DealInfoRzcEPh(a0,(int4)a1 + 3);
              }
              else {
                _ZN11CCanBencRzc11DealCarInfoEPh(a0,(int4)a1 + 3);
              }
            }
            else if (v1 == 0x39)
              _ZN11CCanBencRzc11DealSetDataEPh(a0,(int4)a1 + 3);
          }
          else {
            _ZN11CCanBencRzc11DealAuxModeEPh(a0,(int4)a1 + 3);
          }
        }
        else if (v1 != 0x27) { // branch-flip
          if (0x27 <= v1) { // branch-flip
            if (v1 == 0x29)
              _ZN11CCanBencRzc13DealMouseInfoEPh(a0,(int4)a1 + 3);
          }
          else {
            _ZN11CCanBencRzc7DealEPSEPh(a0,(int4)a1 + 3);
          }
        }
        else {
          _ZN11CCanBencRzc14DealIdriverKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
        }
      }
      else {
        _ZN11CCanBencRzc7DealVerEPh(a0,(int4)a1 + 3);
      }
    }
    else if (v1 != 0x20) { // branch-flip
      if (0x21 <= v1) { // branch-flip
        if (v1 != 0x22) { // branch-flip
          if (0x22 <= v1) { // branch-flip
            if (v1 == 0x23)
              _ZN11CCanBencRzc13DealForeRadarEPh(a0,(int4)a1 + 3);
          }
          else {
            _ZN11CCanBencRzc7_DealACEPh(a0,(int4)a1 + 3);
          }
        }
        else {
          _ZN11CCanBencRzc13DealRearRadarEPh(a0,(int4)a1 + 3);
        }
      }
      else if (v1 != 7) { // branch-flip
        if (v1 != 8) { // branch-flip
          if (v1 == 6)
            _ZN11CCanBencRzc11DealRearAirEPh(a0,(int4)a1 + 3);
        }
        else {
          _ZN11CCanBencRzc7DealRpmEPh(a0,(int4)a1 + 3);
        }
      }
      else {
        _ZN11CCanBencRzc9DealSpeedEPh(a0,(int4)a1 + 3);
      }
    }
    else {
      _ZN11CCanBencRzc8_DealKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
    }
  }
  else {
    _ZN11CCanBencRzc14DealParkAssistEPh(a0,(int4)a1 + 3,0x25,a1,a3);
  }
  return 0;
}


// Function: CCanBencRzc::QueryEps @ 0x19b7b8
void CCanBencRzc::QueryEps(void *a0)
{
  uint4 v1; // r0
  unsigned long long v2;
  
  v2 = _Z16Can_IsAvmCamModev();
  if ((((int4)v2) && (v1 = _Z12GetTickCountv((int4)v2,(int4)((uint8)v2 >> 0x20)), ((int4 *)a0)[0x112] + 0x82U < v1)) && (((int4 *)a0)[0x113] + 100U < v1)) {
    ((uint4 *)a0)[0x113] = v1;
    _ZN11CCanBencRzc5QueryEhh(a0,0x26,0); // tail-call
    return;
  }
  return;
}


// Function: CCanBencRzc::DealCarType @ 0x19b806
void CCanBencRzc::DealCarType(int4 *a0,unsigned int a1,unsigned int a2) // return-dupe x2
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
  if (v2 <= a0[0x3f0] + 2000U)
    return;
  a0[0x3f0] = v2;
  if (!_ZNK4CCan13GetCanSubTypeEv(a0))
    return;
  v1 = _ZNK4CCan13GetCanSubTypeEv(a0);
  v3 = CONCAT31(v3._1_3_,v1);
  (**(code **)(*a0 + 0x2c))(a0,0x85,&v3,1,v4);
  _ZN11CCanBencRzc6CarSetEhh(a0,3,_Z7GetCansh(0x2d) + 1 & 0xff);
  return;
}


// Function: CCanBencRzc::SendSourceInfo @ 0x19b852
unsigned int CCanBencRzc::SendSourceInfo(unsigned int a0)
{
  _ZN11CCanBencRzc13SendPhoneInfoEv(a0);
  _ZN11CCanBencRzc12SendHostInfoEv(a0);
  _ZN11CCanBencRzc14SendMlHostInfoEv(a0);
  _ZN11CCanBencRzc7TimeSetEv(a0);
  _ZN11CCanBencRzc11DealCarTypeEv(a0);
  _ZN11CCanBencRzc15DealInfoRzcUserEv(a0);
  _ZN11CCanBencRzc8QueryEpsEv(a0);
  return 0;
}

