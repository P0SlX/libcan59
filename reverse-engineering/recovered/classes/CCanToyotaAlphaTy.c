// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanToyotaAlphaTy::CCanToyotaAlphaTy @ 0x1e1ab0
unsigned int * CCanToyotaAlphaTy::CCanToyotaAlphaTy(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x251210;
  _ZN4CCan10SetCanTypeEj(a0,0x17c);
  a0[0x109] = 1;
  a0[0x108] = 1;
  a0[0x10b] = 1;
  memset((void *)((int4)a0 + 0xf22),0,8);
  ((char *)a0)[0xf2a] = 0;
  a0[0x3cb] = 0;
  memset(&a0[0x3c6],0,10);
  *(char *)&a0[0x3ce] = 0;
  ((char *)a0)[0xf39] = 0;
  return a0;
}


// Function: CCanToyotaAlphaTy::CarSet @ 0x1e22c0
void CCanToyotaAlphaTy::CarSet(int4 *a0,unsigned int a1,char a2,char a3)
{
  unsigned int v1; // stack - 0xc
  char v3; // stack - 0xa
  
  v3._1_1_ = (char)((uint4)a1 >> 0x18);
  v1 = CONCAT11(a2,(char)a1);
  v1 = CONCAT22(CONCAT11(v3._1_1_,a3),v1);
  (**(code **)(*a0 + 0x2c))(a0,0x92,&v1,3,a0);
  return;
}


// Function: CCanToyotaAlphaTy::WindowCmd @ 0x1e22dc
void CCanToyotaAlphaTy::WindowCmd(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0xa1,&v1,2,a0);
  return;
}


// Function: CCanToyotaAlphaTy::TouchCmd @ 0x1e218c
void CCanToyotaAlphaTy::TouchCmd(int4 *a0,unsigned int a1,unsigned int a2,char a3)
{
  int4 *v1;
  char v2; // stack - 0x1c
  char v3; // stack - 0x1b
  char v4; // stack - 0x1a
  char v5; // stack - 0x19
  char v6; // stack - 0x18
  int4 v7; // stack - 0x14
  
  v1 = dat_252818;
  v3 = (char)a1;
  v7 = *dat_252818;
  v5 = (char)a2;
  v2 = (char)((uint4)a1 >> 8);
  v4 = (char)((uint4)a2 >> 8);
  v6 = a3;
  (**(code **)(*a0 + 0x2c))(a0,0x85,&v2,5);
  if (v7 != *v1)
    __stack_chk_fail(); // no-return
  return;
}


// Function: CCanToyotaAlphaTy::SpeakCmd @ 0x1e22f4
void CCanToyotaAlphaTy::SpeakCmd(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0xa2,&v1,2,a0);
  return;
}


// Function: CCanToyotaAlphaTy::Query @ 0x1e21d4
void CCanToyotaAlphaTy::Query(int4 *a0,unsigned int a1)
{
  unsigned int v1; // stack - 0xc
  
  v1 = a1;
  (**(code **)(*a0 + 0x2c))(a0,0xff,&v1,1,a0);
  return;
}


// Function: CCanToyotaAlphaTy::Stop @ 0x1e1a7c
unsigned int CCanToyotaAlphaTy::Stop(void)
{
  return 0;
}


// Function: CCanToyotaAlphaTy::~CCanToyotaAlphaTy @ 0x1e1a80
unsigned int * CCanToyotaAlphaTy::~CCanToyotaAlphaTy(unsigned int *a0)
{
  *a0 = 0x251210;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanToyotaAlphaTy::~CCanToyotaAlphaTy @ 0x1e1a9c
unsigned int CCanToyotaAlphaTy::~CCanToyotaAlphaTy(unsigned int a0)
{
  _ZN17CCanToyotaAlphaTyD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanToyotaAlphaTy::DealKey @ 0x1e1b10
void CCanToyotaAlphaTy::DealKey(unsigned int a0,unsigned int a1,int4 a2) // return-dupe
{
  unsigned int v1; // r1
  
  if (a2 == 1) {
    switch(a1) {
      case 1:
        v1 = 0x10005;
        break;
      case 2:
      case 0x18:
      case 0x22:
      case 0x38:
        v1 = 0x10043;
        break;
      case 3:
      case 0x19:
      case 0x1d:
      case 0x23:
      case 0x39:
        v1 = 0x10044;
        break;
      case 4:
      case 0x3a:
        v1 = 0x10055;
        break;
      case 5:
      case 0x17:
        v1 = 0x10003;
        break;
      case 6:
      case 0x1f:
        v1 = 0x10029;
        break;
      case 7:
      case 0x12:
        v1 = 0x10000;
        break;
      case 8:
        v1 = 0x10054;
        break;
      case 9:
      case 0x15:
        v1 = 0x1001b;
        break;
      default:
        return;
      case 0x13:
        v1 = 0x10001;
        break;
      case 0x14:
        v1 = 0x10002;
        break;
      case 0x16:
        v1 = 0x10016;
        break;
      case 0x1a:
        _Z14Can_TurnToModei(0x13); // tail-call
        return;
      case 0x1b:
        v1 = 0x1002d;
        break;
      case 0x1c:
        v1 = 0x10023;
        break;
      case 0x1e:
      case 0x24:
        v1 = 0x10047;
        break;
      case 0x20:
        v1 = 0x1005a;
        break;
      case 0x21:
        v1 = 0x10059;
        break;
      case 0x36:
        v1 = 0x1003f;
        break;
      case 0x37:
        v1 = 0x1003e;
      
    }
    _ZN4CCan15HandleKeyDirectEi(a0,v1); // tail-call
    return;
  }
  return;
}


// Function: CCanToyotaAlphaTy::DealDoor @ 0x1e1bf8
void CCanToyotaAlphaTy::DealDoor(void *a0,uint1 *a1,unsigned int a2,unsigned int a3)
{
  uint1 v1;
  uint1 v2;
  uint1 v3; // r3
  
  memset((void *)((int4)a0 + 0x438),0,8);
  ((char *)a0)[0x439] = 1;
  ((char *)a0)[0x438] = 1;
  v2 = ((uint1 *)a0)[0xf2a];
  ((uint1 *)a0)[0x43a] = (uint1)(((uint4)*a1 << 0x19) >> 0x1f);
  ((uint1 *)a0)[0x43b] = *a1 >> 7;
  ((uint1 *)a0)[0x43c] = (uint1)(((uint4)*a1 << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0x43d] = (uint1)(((uint4)*a1 << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0x43e] = (uint1)(((uint4)*a1 << 0x1c) >> 0x1f);
  ((uint1 *)a0)[0x43f] = (uint1)(((uint4)*a1 << 0x1d) >> 0x1f);
  v1 = *a1;
  v3 = v1 & 0xfc;
  if ((v2 != v3) && (((uint1 *)a0)[0xf2a] = v3, v1 & 0xfc)) {
    _ZN4CCan7GotoWinEi(a0,0x80,v2,a3); // tail-call
    return;
  }
  return;
}


// Function: CCanToyotaAlphaTy::_Temp2Str @ 0x1e1c78
unsigned int CCanToyotaAlphaTy::_Temp2Str(void *a0,int4 a1,unsigned int a2,unsigned int a3)
{
  char *v1; // r1
  char *v2; // r4
  int4 v3; // r5
  float8 v4; // d4
  float8 v5; // d6
  float8 v6; // d7
  
  if (a1) { // branch-flip
    v2 = &((char *)a0)[0x1fc];
    v3 = ((int4 *)a0)[0x77];
  }
  else {
    v3 = ((int4 *)a0)[0x78];
    v2 = &((char *)a0)[0x204];
  }
  if (v3 != 0x2f) { // branch-flip
    if (v3 != 0x7f) { // branch-flip
      if (v3) { // branch-flip
        if (v3 <= 0x21) {
          v5 = 0.5;
          v4 = (float8)(int8)v3;
          v6 = 15.5;
          if (_Z6GetYw3v()) { // branch-flip
            v6 = 32.0;
            v1 = "%.1f℉";
            v4 = v4 * 0.5 + 15.5;
            v5 = 1.8;
          }
          else {
            v1 = "%.1f℃";
          }
          v6 = v6 + v4 * v5;
          sprintf(v2,v1,SUB84(v6,0),(int4)(((union { double from; unsigned long long to; }){ .from = v6 }).to >> 0x20),a3);
          return 0;
        }
        v1 = "--";
      }
      else {
        v1 = "LO";
      }
    }
    else {
      v1 = " ";
    }
  }
  else {
    v1 = "HI";
  }
  strcpy(v2,v1);
  return 0;
}


// Function: CCanToyotaAlphaTy::DealAC @ 0x1e1d28
unsigned int CCanToyotaAlphaTy::DealAC(void *a0,uint1 *a1) // return-dupe
{
  if (!memcmp(a1,(void *)((int4)a0 + 0xf22),4))
    return 0;
  memcpy((void *)((int4)a0 + 0xf22),a1,4);
  memset((void *)((int4)a0 + 0x184),0,0x158);
  ((unsigned int *)a0)[0x61] = 1;
  ((uint4 *)a0)[0x62] = (uint4)(*a1 >> 7);
  ((uint4 *)a0)[99] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[100] = (*a1 & 0x3f) >> 5;
  ((uint4 *)a0)[0x66] = (*a1 & 0x1f) >> 4;
  ((uint4 *)a0)[0x67] = (*a1 & 7) >> 2;
  ((uint4 *)a0)[0x68] = (*a1 & 3) >> 1;
  ((uint4 *)a0)[0x69] = *a1 & 1;
  ((uint4 *)a0)[0x6f] = (uint4)(a1[1] >> 7);
  ((uint4 *)a0)[0x73] = (a1[1] & 0x7f) >> 6;
  ((uint4 *)a0)[0x74] = (a1[1] & 0x3f) >> 5;
  ((uint4 *)a0)[0x75] = a1[1] & 0xf;
  ((uint4 *)a0)[0x77] = (uint4)a1[2];
  ((uint4 *)a0)[0x78] = (uint4)a1[3];
  _ZN17CCanToyotaAlphaTy9_Temp2StrEi(a0);
  _ZN17CCanToyotaAlphaTy9_Temp2StrEi(a0,0);
  _ZN4CCan8HandleACEv(a0);
  return 0;
}


// Function: CCanToyotaAlphaTy::DealEPS @ 0x1e1dec
void CCanToyotaAlphaTy::DealEPS(void *a0,uint1 *a1,unsigned int a2,unsigned int a3) // return-dupe
{
  uint1 v1;
  int2 v2; // r0
  unsigned short v3; // r3
  
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(a0,a1);
  v1 = a1[2];
  ((uint1 *)a0)[0x443] = a1[1];
  ((uint1 *)a0)[0x442] = v1;
  if ((int4)((uint4)*a1 << 0x1f) <= -1)
    ((int2 *)a0)[0x221] = -((int2 *)a0)[0x221];
  if (0x419 <= ((int2 *)a0)[0x221]) // branch-flip
    v3 = 0x418;
  else {
    if (-0x418 <= ((int2 *)a0)[0x221]) goto label_1e1e3a;
    v3 = 0xfbe8;
  }
  ((unsigned short *)a0)[0x221] = v3;
label_1e1e3a:
  v2 = __aeabi_idiv(((int2 *)a0)[0x221] * 0x438,0x418,v1,0x438,a3);
  ((int2 *)a0)[0x221] = v2;
  if (v2 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v2;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanToyotaAlphaTy::CalcRadar @ 0x1e1e68
uint4 CCanToyotaAlphaTy::CalcRadar(unsigned int a0,uint4 a1) // return-dupe
{
  if (a1 < 5)
    return a1;
  if (a1 == 5)
    return 6;
  if (a1 == 6)
    return 8;
  if (a1 != 7)
    return 0;
  return 10;
}


// Function: CCanToyotaAlphaTy::DealRadar @ 0x1e1e8a
void CCanToyotaAlphaTy::DealRadar(void *a0,char *a1)
{
  char v1;
  char v2;
  unsigned int v3; // r0
  
  memset((void *)((int4)a0 + 0x2f8),0,0x1c);
  ((unsigned int *)a0)[0xbf] = 1;
  ((unsigned int *)a0)[0xbe] = 1;
  ((unsigned int *)a0)[0xc4] = _Z12GetTickCountv();
  v1 = *a1;
  ((unsigned int *)a0)[0xc0] = _ZN17CCanToyotaAlphaTy9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[1];
  ((unsigned int *)a0)[0xc1] = _ZN17CCanToyotaAlphaTy9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[2];
  ((unsigned int *)a0)[0xc2] = _ZN17CCanToyotaAlphaTy9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[3];
  ((unsigned int *)a0)[0xc3] = _ZN17CCanToyotaAlphaTy9CalcRadarEh(a0,(uint1)v1);
  memset((void *)((int4)a0 + 0x2dc),0,0x1c);
  ((unsigned int *)a0)[0xb8] = 1;
  ((unsigned int *)a0)[0xb7] = 1;
  ((unsigned int *)a0)[0xbd] = _Z12GetTickCountv();
  v1 = a1[4];
  ((unsigned int *)a0)[0xb9] = _ZN17CCanToyotaAlphaTy9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[5];
  ((unsigned int *)a0)[0xba] = _ZN17CCanToyotaAlphaTy9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[6];
  ((unsigned int *)a0)[0xbb] = _ZN17CCanToyotaAlphaTy9CalcRadarEh(a0,(uint1)v1);
  v3 = _ZN17CCanToyotaAlphaTy9CalcRadarEh(a0,(uint1)a1[7]);
  ((char *)a0)[0xf38] = 0;
  ((unsigned int *)a0)[0xbc] = v3;
  if (_Z7GetCansh(0x4d) == 1) {
    if ((((((int4 *)a0)[0xb9]) || (((int4 *)a0)[0xba])) || (((int4 *)a0)[0xbb])) || (((int4 *)a0)[0xbc]))
      ((char *)a0)[0xf38] = 1;
    v2 = ((char *)a0)[0xf38];
    if (((char *)a0)[0xf39] != v2) {
      ((char *)a0)[0xf39] = v2;
      v3 = 0x1c;
      if (!v2)
        v3 = 0x1d;
      _Z14Can_TurnToModei(v3);
    }
  }
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanToyotaAlphaTy::DealOutTemp @ 0x1e1f7c
void CCanToyotaAlphaTy::DealOutTemp(void *a0,uint1 *a1)
{
  uint4 v1; // r2
  
  ((unsigned int *)a0)[0x114] = 1;
  ((unsigned int *)a0)[0x115] = 1;
  ((uint4 *)a0)[0x117] = *a1 & 1;
  v1 = (int2)((uint2)a1[2] + (uint2)a1[1] * 0x100);
  ((int4 *)a0)[0x116] = v1;
  if (0x8f3 <= v1 + 0x244U)
    ((unsigned int *)a0)[0x116] = 0xfffffc18;
  __android_log_print(3,"[lgb]CanNative","m_OutTemp.Val = %d",((unsigned int *)a0)[0x116]);
  return;
}


// Function: CCanToyotaAlphaTy::DealWarnMsg @ 0x1e1fd4
void CCanToyotaAlphaTy::DealWarnMsg(void *a0,uint1 *a1)
{
  int4 v1; // r4
  int4 v2; // r5
  
  ((unsigned int *)a0)[5] = 1;
  ((unsigned int *)a0)[6] = 1;
  ((uint4 *)a0)[0x1b] = (*a1 & 0x1f) >> 4;
  ((uint4 *)a0)[0x1f] = (*a1 & 0xf) >> 3;
  ((uint4 *)a0)[0x18] = (uint4)a1[1];
  v2 = -((int4)((uint4)a1[2] << 0x1c) >> 0x1f);
  ((int4 *)a0)[0x19] = v2;
  v1 = -((int4)((uint4)a1[2] << 0x1d) >> 0x1f);
  ((int4 *)a0)[0x1a] = v1;
  if ((v2) && (v1)) {
    ((unsigned int *)a0)[0x22] = 1;
    ((unsigned int *)a0)[0x19] = 0;
    ((unsigned int *)a0)[0x1a] = 0;
  }
  else {
    ((unsigned int *)a0)[0x22] = 0;
  }
  ((uint4 *)a0)[0x21] = (a1[3] & 0x3f) >> 5;
  ((uint4 *)a0)[0x1e] = (a1[3] & 0x1f) >> 4;
  return;
}


// Function: CCanToyotaAlphaTy::DealMeterMsg @ 0x1e2028
void CCanToyotaAlphaTy::DealMeterMsg(void *a0,void *a1)
{
  uint1 v1;
  uint1 v2;
  
  ((unsigned int *)a0)[5] = 1;
  ((unsigned int *)a0)[6] = 1;
  ((int4 *)a0)[0xb] = (uint4)((uint1 *)a1)[2] + (uint4)((uint1 *)a1)[1] * 0x100;
  ((int4 *)a0)[0x16] = (uint4)((uint1 *)a1)[5] + ((uint4)((uint1 *)a1)[4] + (uint4)((uint1 *)a1)[3] * 0x100) * 0x100;
  ((int4 *)a0)[10] = (uint4)((uint1 *)a1)[7] + (uint4)((uint1 *)a1)[6] * 0x100;
  v1 = ((uint1 *)a1)[8];
  v2 = ((uint1 *)a1)[9];
  ((unsigned int *)a0)[0x15] = __aeabi_idiv((uint4)v2 + (uint4)v1 * 0x100,10);
  return;
}


// Function: CCanToyotaAlphaTy::DealSet @ 0x1e2068
void CCanToyotaAlphaTy::DealSet(void *a0,char *a1)
{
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
  return;
}


// Function: CCanToyotaAlphaTy::DealVer @ 0x1e20a4
void CCanToyotaAlphaTy::DealVer(void *a0,int4 a1)
{
  int4 v1; // r2
  int4 v2; // r3
  
  memset((void *)((int4)a0 + 0x34c),0,0x50);
  if (0x32 <= ((int4 *)a0)[0x3bf])
    ((unsigned int *)a0)[0x3bf] = 0x31;
  v1 = ((int4 *)a0)[0x3bf];
  ((unsigned int *)a0)[0x2c8] = 0;
  while (v2 = ((int4 *)a0)[0x2c8], v2 < v1) {
    ((char *)a0)[v2 + 0x354] = *(char *)(a1 + v2);
    ((int4 *)a0)[0x2c8] = v2 + 1;
  }
  ((unsigned int *)a0)[0xd3] = 1;
  ((unsigned int *)a0)[0xd4] = 1;
  ((char *)a0)[0xf30] = 1;
  return;
}


// Function: CCanToyotaAlphaTy::HandleCanCmd @ 0x1e20f6
unsigned int CCanToyotaAlphaTy::HandleCanCmd(void *a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x13
{
  uint1 v1;
  
  ((uint4 *)a0)[0x3bf] = (uint4)((uint1 *)a1)[2];
  v1 = ((uint1 *)a1)[1];
  if (v1 == 8) {
    _ZN17CCanToyotaAlphaTy8DealDoorEPh(a0,(int4)a1 + 3,a2,8,a3);
    return 0;
  }
  if (8 < v1) {
    if (v1 == 0x7d) {
      _ZN17CCanToyotaAlphaTy11DealWarnMsgEPh(a0,(int4)a1 + 3);
      return 0;
    }
    if (0x7d < v1) {
      if (v1 == 0x7e) {
        _ZN17CCanToyotaAlphaTy12DealMeterMsgEPh(a0,(int4)a1 + 3);
        return 0;
      }
      if (v1 != 0x7f)
        return 0;
      _ZN17CCanToyotaAlphaTy7DealVerEPh(a0,(int4)a1 + 3);
      return 0;
    }
    if (v1 == 9) {
      _ZN17CCanToyotaAlphaTy11DealOutTempEPh(a0,(int4)a1 + 3);
      return 0;
    }
    if (v1 != 0x10)
      return 0;
    _ZN17CCanToyotaAlphaTy7DealSetEPh(a0,(int4)a1 + 3);
    return 0;
  }
  if (v1 == 3) {
    _ZN17CCanToyotaAlphaTy6DealACEPh(a0,(int4)a1 + 3);
    return 0;
  }
  if (v1 <= 3) {
    if (v1 != 2)
      return 0;
    _ZN17CCanToyotaAlphaTy7DealKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
    return 0;
  }
  if (v1 == 4) {
    _ZN17CCanToyotaAlphaTy9DealRadarEPh(a0,(int4)a1 + 3);
    return 0;
  }
  if (v1 != 5)
    return 0;
  _ZN17CCanToyotaAlphaTy7DealEPSEPh(a0,(int4)a1 + 3);
  return 0;
}


// Function: CCanToyotaAlphaTy::QueryVer @ 0x1e21e8
void CCanToyotaAlphaTy::QueryVer(void *a0,unsigned int a1)
{
  uint4 v1; // r0
  
  v1 = _Z12GetTickCountv(a0,a1);
  if (((int4 *)a0)[0x3cd] + 3000U < v1) {
    ((uint4 *)a0)[0x3cd] = v1;
    if (!((char *)a0)[0xf30]) {
      _ZN17CCanToyotaAlphaTy5QueryEh(a0,0x7f); // tail-call
      return;
    }
  }
  return;
}


// Function: CCanToyotaAlphaTy::QueryOutTemp @ 0x1e2216
void CCanToyotaAlphaTy::QueryOutTemp(void *a0,unsigned int a1)
{
  uint4 v1; // r0
  
  v1 = _Z12GetTickCountv(a0,a1);
  if (((int4 *)a0)[0x3cb] + 2000U < v1) {
    ((uint4 *)a0)[0x3cb] = v1;
    _ZN17CCanToyotaAlphaTy5QueryEh(a0,9); // tail-call
    return;
  }
  return;
}


// Function: CCanToyotaAlphaTy::QueryEps @ 0x1e223c
void CCanToyotaAlphaTy::QueryEps(void *a0)
{
  uint4 v1; // r0
  unsigned long long v2;
  
  v2 = _Z16Can_IsAvmCamModev();
  if ((((int4)v2) && (v1 = _Z12GetTickCountv((int4)v2,(int4)((uint8)v2 >> 0x20)), ((int4 *)a0)[0x112] + 0x82U < v1)) && (((int4 *)a0)[0x113] + 100U < v1)) {
    ((uint4 *)a0)[0x113] = v1;
    _ZN17CCanToyotaAlphaTy5QueryEh(a0,5); // tail-call
    return;
  }
  return;
}


// Function: CCanToyotaAlphaTy::SendSourceInfo @ 0x1e2270
unsigned int CCanToyotaAlphaTy::SendSourceInfo(unsigned int a0)
{
  _ZN17CCanToyotaAlphaTy8QueryEpsEv(a0);
  _ZN17CCanToyotaAlphaTy12QueryOutTempEv(a0);
  _ZN17CCanToyotaAlphaTy8QueryVerEv(a0);
  return 0;
}


// Function: CCanToyotaAlphaTy::Start @ 0x1e2288
void CCanToyotaAlphaTy::Start(int4 *a0)
{
  (**(code **)(*a0 + 0x18))();
  _Z5Sleepi(0x32);
  (**(code **)(*a0 + 0x18))(a0);
  _Z5Sleepi(10);
  _ZN17CCanToyotaAlphaTy5QueryEh(a0,9);
  _Z5Sleepi(10);
  *(char *)&a0[0x3cc] = 0;
  a0[0x3cd] = 0;
  return;
}

