// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanBMWHc::Query @ 0x138646
void CCanBMWHc::Query(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x90,a1,a2,a3);
  return;
}


// Function: CCanBMWHc::CarSet @ 0x13869a
void CCanBMWHc::CarSet(void *a0,unsigned int a1,unsigned int a2) // return-dupe x2
{
  char v1;
  unsigned int v2; // r1
  unsigned int v3; // stack - 0x18
  char v4 [2]; // stack - 0x14
  unsigned short v5; // stack - 0x12
  char v6; // stack - 0x11
  unsigned int v7; // stack - 0x10
  
  if (!((char *)a0)[0xf2d])
    return;
  v2 = ((unsigned int *)a0)[0x3cc];
  v3 = ((unsigned int *)a0)[0x3cb];
  v6 = (char)((uint4)a1 >> 0x18);
  v4._0_3_ = (undefined3)v2;
  v1 = (char)a2;
  switch(a1) {
    case 0:
      v3._3_1_ = (char)((uint4)v3 >> 0x18);
      v3._0_3_ = CONCAT12(v1,(unsigned short)v3);
      break;
    case 1:
      v3 = CONCAT13(v1,(undefined3)v3);
      break;
    case 2:
      v4[0] = v1;
      break;
    case 3:
      v4[0] = (char)v2;
      v4[1] = v1;
      break;
    case 4:
      v5 = v1;
      v4._0_2_ = (char[2])(int2)v2;
      break;
    default:
      return;
    
  }
  v7 = a2;
  _ZN9CCanBMWHc6CarSetER12BMW_Settings(a0,&v3);
  return;
}


// Function: CCanBMWHc::KeySend @ 0x138772
void CCanBMWHc::KeySend(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0x85,&v1,2,a0);
  return;
}


// Function: CCanBMWHc::CarSet @ 0x138658
void CCanBMWHc::CarSet(int4 *a0,void *a1)
{
  uint4 v1; // stack - 0x10
  uint4 v2; // stack - 0xc
  
  v1 = *(uint4 *)((int4)a1 + 2) & 0x1030701;
  v2._1_3_ = (undefined3)((uint4)a1 >> 8);
  v2 = CONCAT31(v2._1_3_,((char *)a1)[6]) & 0xffffff01;
  (**(code **)(*a0 + 0x2c))(a0,0x82,&v1,5);
  return;
}


// Function: CCanBMWHc::CCanBMWHc @ 0x13839c
unsigned int * CCanBMWHc::CCanBMWHc(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x2495e0;
  _ZN4CCan10SetCanTypeEj(a0,0x2a);
  memset(&a0[0x3c8],0,0xc);
  memset(&a0[0x3c6],0,8);
  memset(&a0[0x3cb],0,7);
  memset((void *)((int4)a0 + 0xf33),0,5);
  memset(&a0[0x3ce],0,4);
  a0[0x109] = 1;
  a0[0x108] = 1;
  a0[0x10b] = 1;
  *(char *)&a0[0x3cf] = 0;
  a0[0x3d0] = 0;
  return a0;
}


// Function: CCanBMWHc::Stop @ 0x13834c
unsigned int CCanBMWHc::Stop(void)
{
  return 0;
}


// Function: CCanBMWHc::Start @ 0x138350
unsigned int CCanBMWHc::Start(int4 *a0)
{
  _ZN4CCan10DisconnectEv();
  _Z5Sleepi(0x14);
  (**(code **)(*a0 + 0x18))(a0);
  return 0;
}


// Function: CCanBMWHc::~CCanBMWHc @ 0x13836c
unsigned int * CCanBMWHc::~CCanBMWHc(unsigned int *a0)
{
  *a0 = 0x2495e0;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanBMWHc::~CCanBMWHc @ 0x138388
unsigned int CCanBMWHc::~CCanBMWHc(unsigned int a0)
{
  _ZN9CCanBMWHcD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanBMWHc::DealTime @ 0x138418
void CCanBMWHc::DealTime(void *a0,uint1 *a1)
{
  ((char *)a0)[0xf20] = 1;
  ((char *)a0)[0xf21] = 1;
  ((uint2 *)a0)[0x791] = (uint2)*a1;
  ((uint2 *)a0)[0x792] = (uint2)a1[1];
  ((uint2 *)a0)[0x795] = (uint2)a1[2];
  ((uint2 *)a0)[0x794] = (uint2)a1[3];
  ((uint2 *)a0)[0x793] = (uint2)a1[4];
  return;
}


// Function: CCanBMWHc::DealSWKey @ 0x138444
void CCanBMWHc::DealSWKey(unsigned int a0,unsigned int a1,int4 a2) // return-dupe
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
        v1 = 0x10005;
        break;
      default:
        return;
      case 5:
        v1 = 0x10044;
        break;
      case 6:
        v1 = 0x10043;
        break;
      case 7:
        v1 = 0x10054;
        break;
      case 8:
        v1 = 0x10003;
      
    }
    _ZN4CCan15HandleKeyDirectEi(a0,v1); // tail-call
    return;
  }
  return;
}


// Function: CCanBMWHc::DealControlInfo @ 0x138494
void CCanBMWHc::DealControlInfo(void *a0,uint1 *a1)
{
  ((char *)a0)[0xf33] = 1;
  ((char *)a0)[0xf34] = 1;
  ((uint1 *)a0)[0xf35] = (uint1)(((uint4)*a1 << 0x1a) >> 0x1e);
  ((uint1 *)a0)[0xf36] = *a1 & 3;
  ((uint1 *)a0)[0xf37] = a1[1] & 1;
  return;
}


// Function: CCanBMWHc::DealDoor @ 0x1384be
void CCanBMWHc::DealDoor(void *a0,uint1 *a1) // return-dupe
{
  uint1 v1;
  uint1 v2; // r3
  
  v1 = *a1;
  v2 = v1 & 0xf8;
  if (((uint1 *)a0)[0xf3c] == v2)
    return;
  ((uint1 *)a0)[0xf3c] = v2;
  ((char *)a0)[0x438] = 1;
  ((char *)a0)[0x439] = 1;
  ((uint1 *)a0)[0x43a] = *a1 >> 7;
  ((uint1 *)a0)[0x43b] = (uint1)(((uint4)*a1 << 0x19) >> 0x1f);
  ((uint1 *)a0)[0x43c] = (uint1)(((uint4)*a1 << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0x43d] = (uint1)(((uint4)*a1 << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0x43e] = (uint1)(((uint4)*a1 << 0x1c) >> 0x1f);
  if (!(v1 & 0xf8))
    return;
  _ZN4CCan7GotoWinEi(a0,0x80); // tail-call
  return;
}


// Function: CCanBMWHc::DealEPS @ 0x138516
void CCanBMWHc::DealEPS(void *a0,uint1 *a1,unsigned int a2,unsigned int a3) // return-dupe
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
    if (-0x32 <= ((int2 *)a0)[0x221]) goto label_138554;
    v4 = 0xffce;
  }
  ((unsigned short *)a0)[0x221] = v4;
label_138554:
  v2 = __aeabi_idiv(((int2 *)a0)[0x221] * 0x438,0x32,v3,0x438,a3);
  ((int2 *)a0)[0x221] = v2;
  if (v2 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v2;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanBMWHc::CalcRadar @ 0x138580
char CCanBMWHc::CalcRadar(unsigned int a0,char a1)
{
  if (10 <= (uint1)(a1 - 1U)) // branch-flip
    a1 = '\0';
  else {
    a1 = 0xb - a1;
  }
  return a1;
}


// Function: CCanBMWHc::DealRadar @ 0x138592
void CCanBMWHc::DealRadar(void *a0,char *a1)
{
  char v1;
  unsigned int v2; // r0
  unsigned long long v3;
  
  memset((void *)((int4)a0 + 0x2f8),0,0x1c);
  ((unsigned int *)a0)[0xbe] = 1;
  ((unsigned int *)a0)[0xbf] = 1;
  v1 = *a1;
  ((unsigned int *)a0)[0xc0] = _ZN9CCanBMWHc9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[1];
  ((unsigned int *)a0)[0xc1] = _ZN9CCanBMWHc9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[2];
  ((unsigned int *)a0)[0xc2] = _ZN9CCanBMWHc9CalcRadarEh(a0,(uint1)v1);
  v3 = _ZN9CCanBMWHc9CalcRadarEh(a0,(uint1)a1[3]);
  ((unsigned int *)a0)[0xc3] = (int4)v3;
  v2 = _Z12GetTickCountv((int4)v3,(int4)((uint8)v3 >> 0x20));
  ((unsigned int *)a0)[0xc4] = v2;
  if (8 <= ((int4 *)a0)[0x3bf]) {
    memset((void *)((int4)a0 + 0x2dc),0,0x1c);
    ((unsigned int *)a0)[0xb7] = 1;
    ((unsigned int *)a0)[0xb8] = 1;
    v1 = a1[4];
    ((unsigned int *)a0)[0xb9] = _ZN9CCanBMWHc9CalcRadarEh(a0,(uint1)v1);
    v1 = a1[5];
    ((unsigned int *)a0)[0xba] = _ZN9CCanBMWHc9CalcRadarEh(a0,(uint1)v1);
    v1 = a1[6];
    ((unsigned int *)a0)[0xbb] = _ZN9CCanBMWHc9CalcRadarEh(a0,(uint1)v1);
    v3 = _ZN9CCanBMWHc9CalcRadarEh(a0,(uint1)a1[7]);
    ((unsigned int *)a0)[0xbc] = (int4)v3;
    ((unsigned int *)a0)[0xbd] = _Z12GetTickCountv((int4)v3,(int4)((uint8)v3 >> 0x20));
  }
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanBMWHc::TimeSet @ 0x1386f2
void CCanBMWHc::TimeSet(int4 *a0,unsigned int a1) // return-dupe
{
  char v1 [4];
  int2 v2 [10]; // stack - 0x20
  unsigned long long v3;
  char v4; // stack - 0x24
  
  v3 = _Z12GetTickCountv(a0,a1);
  if ((uint4)v3 < a0[0x3d0] + 800U)
    return;
  a0[0x3d0] = _Z12GetTickCountv((uint4)v3,(int4)((uint8)v3 >> 0x20));
  memset(v2,0,0x10);
  _Z12GetLocalTimeP11_SYSTEMTIME(v2);
  v4 = (char)v2[0] + '0';
  if (100 <= (uint2)(v2[0] - 2000U))
    v4 = '\0';
  (**(code **)(*a0 + 0x2c))(a0,0x83,v1,5);
  return;
}


// Function: CCanBMWHc::SendSourceInfo @ 0x138768
unsigned int CCanBMWHc::SendSourceInfo(unsigned int a0)
{
  _ZN9CCanBMWHc7TimeSetEv(a0);
  return 0;
}


// Function: CCanBMWHc::CalcTemp @ 0x13878c
void CCanBMWHc::CalcTemp(void *a0)
{
  int4 v1;
  
  ((unsigned int *)a0)[0x114] = 1;
  ((unsigned int *)a0)[0x115] = 1;
  ((uint4 *)a0)[0x117] = (uint4)((uint1 *)a0)[0xf31];
  if ((((uint1 *)a0)[0xf31])) // branch-flip
    v1 = ((int2 *)a0)[0x79d] * 10;
  else {
    v1 = ((int2 *)a0)[0x79d] * 5;
  }
  ((int4 *)a0)[0x116] = v1;
  __android_log_print(3,"[lgb]CanNative","m_OutTemp.Val = %d",((unsigned int *)a0)[0x116]);
  return;
}


// Function: CCanBMWHc::DealSettings @ 0x1387d4
void CCanBMWHc::DealSettings(void *a0,char *a1)
{
  ((char *)a0)[0xf2c] = 1;
  ((char *)a0)[0xf2d] = 1;
  ((char *)a0)[0xf2e] = *a1;
  ((char *)a0)[0xf2f] = a1[1];
  ((char *)a0)[0xf30] = a1[2];
  ((char *)a0)[0xf31] = a1[3];
  ((char *)a0)[0xf32] = a1[4];
  if (((char *)a0)[0xf39]) {
    _ZN9CCanBMWHc8CalcTempEv(a0); // tail-call
    return;
  }
  return;
}


// Function: CCanBMWHc::DealECU @ 0x138808
void CCanBMWHc::DealECU(void *a0,uint1 *a1)
{
  ((char *)a0)[0xf38] = 1;
  ((char *)a0)[0xf39] = 1;
  ((int2 *)a0)[0x79d] = (uint2)a1[1] + (uint2)*a1 * 0x100;
  if (((char *)a0)[0xf2d])
    _ZN9CCanBMWHc8CalcTempEv(a0);
  ((char *)a0)[0xf18] = 1;
  ((char *)a0)[0xf19] = 1;
  ((int2 *)a0)[0x78f] = (uint2)a1[3] + (uint2)a1[2] * 0x100;
  ((int2 *)a0)[0x78e] = (uint2)a1[5] + (uint2)a1[4] * 0x100;
  ((int2 *)a0)[0x78d] = (uint2)a1[7] + (uint2)a1[6] * 0x100;
  return;
}


// Function: CCanBMWHc::HandleCanCmd @ 0x13885c
unsigned int CCanBMWHc::HandleCanCmd(void *a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x9
{
  uint1 v1;
  int4 v2; // r1
  
  v2 = (int4)a1 + 3;
  ((uint4 *)a0)[0x3bf] = (uint4)((uint1 *)a1)[2];
  v1 = ((uint1 *)a1)[1];
  if (v1 == 6) {
    _ZN9CCanBMWHc9DealSWKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4],6,a3);
    return 0;
  }
  if (v1 <= 6) {
    if (v1 == 4) {
      _ZN9CCanBMWHc12DealSettingsEPh(a0,v2);
      return 0;
    }
    if (v1 <= 4) {
      if (v1 != 3)
        return 0;
      _ZN9CCanBMWHc7DealECUEPh(a0,v2);
      return 0;
    }
    _ZN9CCanBMWHc8DealTimeEPh(a0,v2);
    return 0;
  }
  if (v1 == 8) {
    _ZN9CCanBMWHc8DealDoorEPh(a0,v2);
    return 0;
  }
  if (v1 <= 7) {
    _ZN9CCanBMWHc15DealControlInfoEPh(a0,v2);
    return 0;
  }
  if (v1 == 0x1c) {
    _ZN9CCanBMWHc9DealRadarEPh(a0,v2);
    return 0;
  }
  if (v1 != 0x24)
    return 0;
  _ZN9CCanBMWHc7DealEPSEPh();
  return 0;
}

