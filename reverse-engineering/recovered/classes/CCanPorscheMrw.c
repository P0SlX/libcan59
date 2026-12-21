// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanPorscheMrw::CCanPorscheMrw @ 0x1e8e50
unsigned int * CCanPorscheMrw::CCanPorscheMrw(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x2517b0;
  _ZN4CCan10SetCanTypeEj(a0,0x18b);
  _ZN4CCan13SetSubTypeMaxEj(a0,1);
  a0[0x109] = 1;
  a0[0x108] = 1;
  a0[0x10b] = 1;
  memset(&a0[0x3d1],0,8);
  *(char *)&a0[0x3d3] = 0;
  a0[0x3d4] = 0;
  memset(&a0[0x3c6],0,0x24);
  memset(&a0[0x3cf],0,8);
  memset(&a0[0x3d8],0,0x18);
  memset(&a0[0x3de],0,0x18);
  a0[0x3d7] = 0;
  *(char *)&a0[0x3e4] = 0xff;
  ((char *)a0)[0xf91] = 0xff;
  a0[0x3e5] = 0;
  a0[8] = 1;
  return a0;
}


// Function: CCanPorscheMrw::CarSet2 @ 0x1e9a8c
void CCanPorscheMrw::CarSet2(int4 *a0,unsigned int a1,char a2,char a3)
{
  unsigned int v1; // stack - 0xc
  char v3; // stack - 0xa
  
  v3._1_1_ = (char)((uint4)a1 >> 0x18);
  v1 = CONCAT11(a2,(char)a1);
  v1 = CONCAT22(CONCAT11(v3._1_1_,a3),v1);
  (**(code **)(*a0 + 0x2c))(a0,0x96,&v1,3,a0);
  return;
}


// Function: CCanPorscheMrw::CarSet @ 0x1e9a50
void CCanPorscheMrw::CarSet(int4 *a0,char a1,char a2,char a3,char a4)
{
  char v1 [3]; // stack - 0xc
  char v2; // stack - 0x9
  
  v1[1] = a2;
  v1[0] = a1;
  v1[2] = a3;
  v2 = a4;
  (**(code **)(*a0 + 0x2c))(a0,0x90,v1,4,a0);
  return;
}


// Function: CCanPorscheMrw::AvmCmd @ 0x1e9a74
void CCanPorscheMrw::AvmCmd(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0x95,&v1,2,a0);
  return;
}


// Function: CCanPorscheMrw::Query @ 0x1e994c
void CCanPorscheMrw::Query(int4 *a0,unsigned int a1)
{
  unsigned int v1; // stack - 0xc
  
  v1 = a1;
  (**(code **)(*a0 + 0x2c))(a0,0xff,&v1,1,a0);
  return;
}


// Function: CCanPorscheMrw::Stop @ 0x1e8e1a
unsigned int CCanPorscheMrw::Stop(void)
{
  return 0;
}


// Function: CCanPorscheMrw::~CCanPorscheMrw @ 0x1e8e20
unsigned int * CCanPorscheMrw::~CCanPorscheMrw(unsigned int *a0)
{
  *a0 = 0x2517b0;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanPorscheMrw::~CCanPorscheMrw @ 0x1e8e3c
unsigned int CCanPorscheMrw::~CCanPorscheMrw(unsigned int a0)
{
  _ZN14CCanPorscheMrwD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanPorscheMrw::DealKey @ 0x1e8ef4
void CCanPorscheMrw::DealKey(unsigned int a0,unsigned int a1,int4 a2) // return-dupe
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
      case 0xf:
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
      case 0x10:
        v1 = 0x10004;
        break;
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
      case 0x36:
        v1 = 0x1003f;
        break;
      case 0x21:
      case 0x37:
        v1 = 0x1003e;
      
    }
    _ZN4CCan15HandleKeyDirectEi(a0,v1); // tail-call
    return;
  }
  return;
}


// Function: CCanPorscheMrw::DealDoor @ 0x1e8fd4
void CCanPorscheMrw::DealDoor(void *a0,uint1 *a1,unsigned int a2,unsigned int a3)
{
  uint1 v1;
  uint1 v2;
  uint1 v3; // r3
  
  memset((void *)((int4)a0 + 0x438),0,8);
  ((char *)a0)[0x439] = 1;
  ((char *)a0)[0x438] = 1;
  v2 = ((uint1 *)a0)[0xf4c];
  ((uint1 *)a0)[0x43a] = (uint1)(((uint4)*a1 << 0x19) >> 0x1f);
  ((uint1 *)a0)[0x43b] = *a1 >> 7;
  ((uint1 *)a0)[0x43c] = (uint1)(((uint4)*a1 << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0x43d] = (uint1)(((uint4)*a1 << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0x43e] = (uint1)(((uint4)*a1 << 0x1c) >> 0x1f);
  ((uint1 *)a0)[0x43f] = (uint1)(((uint4)*a1 << 0x1d) >> 0x1f);
  v1 = *a1;
  v3 = v1 & 0xfc;
  if ((v2 != v3) && (((uint1 *)a0)[0xf4c] = v3, v1 & 0xfc)) {
    _ZN4CCan7GotoWinEi(a0,0x80,v2,a3); // tail-call
    return;
  }
  return;
}


// Function: CCanPorscheMrw::_Temp2Str @ 0x1e9050
unsigned int CCanPorscheMrw::_Temp2Str(void *a0,int4 a1,unsigned int a2,unsigned int a3)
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


// Function: CCanPorscheMrw::DealAC @ 0x1e9100
unsigned int CCanPorscheMrw::DealAC(void *a0,uint1 *a1) // return-dupe
{
  if (!memcmp(a1,(void *)((int4)a0 + 0xf44),4))
    return 0;
  memcpy((void *)((int4)a0 + 0xf44),a1,4);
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
  _ZN14CCanPorscheMrw9_Temp2StrEi(a0);
  _ZN14CCanPorscheMrw9_Temp2StrEi(a0,0);
  _ZN4CCan8HandleACEv(a0);
  return 0;
}


// Function: CCanPorscheMrw::DealEPS @ 0x1e91c4
void CCanPorscheMrw::DealEPS(void *a0,uint1 *a1,unsigned int a2,unsigned int a3) // return-dupe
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
    if (-0x418 <= ((int2 *)a0)[0x221]) goto label_1e9212;
    v3 = 0xfbe8;
  }
  ((unsigned short *)a0)[0x221] = v3;
label_1e9212:
  v2 = __aeabi_idiv(((int2 *)a0)[0x221] * 0x438,0x418,v1,0x438,a3);
  ((int2 *)a0)[0x221] = v2;
  if (v2 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v2;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanPorscheMrw::CalcRadar @ 0x1e9240
uint4 CCanPorscheMrw::CalcRadar(unsigned int a0,uint4 a1) // return-dupe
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


// Function: CCanPorscheMrw::DealRadar @ 0x1e9262
void CCanPorscheMrw::DealRadar(void *a0,char *a1)
{
  char v1;
  
  memset((void *)((int4)a0 + 0x2f8),0,0x1c);
  ((unsigned int *)a0)[0xbf] = 1;
  ((unsigned int *)a0)[0xbe] = 1;
  ((unsigned int *)a0)[0xc4] = _Z12GetTickCountv();
  v1 = *a1;
  ((unsigned int *)a0)[0xc0] = _ZN14CCanPorscheMrw9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[1];
  ((unsigned int *)a0)[0xc1] = _ZN14CCanPorscheMrw9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[2];
  ((unsigned int *)a0)[0xc2] = _ZN14CCanPorscheMrw9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[3];
  ((unsigned int *)a0)[0xc3] = _ZN14CCanPorscheMrw9CalcRadarEh(a0,(uint1)v1);
  memset((void *)((int4)a0 + 0x2dc),0,0x1c);
  ((unsigned int *)a0)[0xb8] = 1;
  ((unsigned int *)a0)[0xb7] = 1;
  ((unsigned int *)a0)[0xbd] = _Z12GetTickCountv();
  v1 = a1[4];
  ((unsigned int *)a0)[0xb9] = _ZN14CCanPorscheMrw9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[5];
  ((unsigned int *)a0)[0xba] = _ZN14CCanPorscheMrw9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[6];
  ((unsigned int *)a0)[0xbb] = _ZN14CCanPorscheMrw9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[7];
  ((unsigned int *)a0)[0xbc] = _ZN14CCanPorscheMrw9CalcRadarEh(a0,(uint1)v1);
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanPorscheMrw::DealOutTemp @ 0x1e9310
void CCanPorscheMrw::DealOutTemp(void *a0,uint1 *a1)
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


// Function: CCanPorscheMrw::DealWarnMsg @ 0x1e9368
void CCanPorscheMrw::DealWarnMsg(void *a0,uint1 *a1)
{
  int4 v1; // r4
  int4 v2; // r5
  
  ((unsigned int *)a0)[5] = 1;
  ((unsigned int *)a0)[6] = 1;
  ((uint4 *)a0)[0x1b] = (*a1 & 0x1f) >> 4;
  ((uint4 *)a0)[0x1f] = (*a1 & 0xf) >> 3;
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


// Function: CCanPorscheMrw::DealMeterMsg @ 0x1e93b8
void CCanPorscheMrw::DealMeterMsg(void *a0,void *a1)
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


// Function: CCanPorscheMrw::DealCarInfo @ 0x1e93f8
void CCanPorscheMrw::DealCarInfo(void *a0,char *a1)
{
  ((char *)a0)[0xf3c] = 1;
  ((char *)a0)[0xf3d] = 1;
  ((char *)a0)[0xf3e] = *a1;
  ((char *)a0)[0xf3f] = a1[1];
  ((char *)a0)[0xf40] = a1[2];
  ((char *)a0)[0xf41] = a1[3];
  ((char *)a0)[0xf42] = a1[4];
  ((char *)a0)[0xf43] = a1[5];
  return;
}


// Function: CCanPorscheMrw::DealSet @ 0x1e9428
void CCanPorscheMrw::DealSet(void *a0,uint1 *a1)
{
  uint1 *v1;
  void *v2;
  int4 v3; // r3
  
  ((char *)a0)[0xf18] = 1;
  ((char *)a0)[0xf19] = 1;
  v3 = 0;
  v2 = a0;
  do {
    v1 = &a1[v3];
    v3 += 1;
    ((uint4 *)v2)[0x3c7] = (uint4)*v1;
    v2 = &((char *)v2)[4];
  } while (v3 != 4);
  ((uint1 *)a0)[0xf2c] = *a1;
  ((uint1 *)a0)[0xf2d] = a1[1] >> 4;
  ((uint1 *)a0)[0xf2e] = (uint1)(((uint4)a1[1] << 0x1c) >> 0x1f);
  ((uint1 *)a0)[0xf2f] = (uint1)(((uint4)a1[1] << 0x1d) >> 0x1f);
  ((uint1 *)a0)[0xf30] = (uint1)(((uint4)a1[1] << 0x1e) >> 0x1f);
  ((uint1 *)a0)[0xf31] = (uint1)(((uint4)a1[1] << 0x1f) >> 0x1f);
  ((uint1 *)a0)[0xf32] = a1[2] >> 7;
  ((uint1 *)a0)[0xf33] = (uint1)(((uint4)a1[2] << 0x19) >> 0x1e);
  ((uint1 *)a0)[0xf34] = (uint1)(((uint4)a1[2] << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0xf35] = (uint1)(((uint4)a1[2] << 0x1c) >> 0x1f);
  ((uint1 *)a0)[0xf36] = (uint1)(((uint4)a1[2] << 0x1d) >> 0x1f);
  ((uint1 *)a0)[0xf37] = a1[2] & 3;
  ((uint1 *)a0)[0xf38] = a1[3];
  return;
}


// Function: CCanPorscheMrw::DealAvmInfo @ 0x1e94c0
void CCanPorscheMrw::DealAvmInfo(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x1eb] = 1;
  ((unsigned int *)a0)[0x1ec] = 1;
  ((uint4 *)a0)[0x1ed] = (uint4)*a1;
  return;
}


// Function: CCanPorscheMrw::DealVer @ 0x1e94d2
void CCanPorscheMrw::DealVer(void *a0,int4 a1)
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
  ((char *)a0)[0xf54] = 1;
  return;
}


// Function: CCanPorscheMrw::HandleCanCmd @ 0x1e9524
unsigned int CCanPorscheMrw::HandleCanCmd(void *a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x15
{
  uint1 v1;
  
  ((uint4 *)a0)[0x3bf] = (uint4)((uint1 *)a1)[2];
  v1 = ((uint1 *)a1)[1];
  if (v1 == 9) {
    _ZN14CCanPorscheMrw11DealOutTempEPh(a0,(int4)a1 + 3,a2,9,a3);
    return 0;
  }
  if (9 < v1) {
    if (v1 == 0x11) {
      _ZN14CCanPorscheMrw11DealCarInfoEPh(a0,(int4)a1 + 3);
      return 0;
    }
    if (0x11 < v1) {
      if (v1 == 0x7e) {
        _ZN14CCanPorscheMrw12DealMeterMsgEPh(a0,(int4)a1 + 3);
        return 0;
      }
      if (v1 != 0x7f) {
        if (v1 != 0x7d)
          return 0;
        _ZN14CCanPorscheMrw11DealWarnMsgEPh(a0,(int4)a1 + 3);
        return 0;
      }
      _ZN14CCanPorscheMrw7DealVerEPh(a0,(int4)a1 + 3);
      return 0;
    }
    if (v1 == 0xf) {
      _ZN14CCanPorscheMrw7DealSetEPh(a0,(int4)a1 + 3);
      return 0;
    }
    if (v1 != 0x10)
      return 0;
    _ZN14CCanPorscheMrw11DealAvmInfoEPh(a0,(int4)a1 + 3);
    return 0;
  }
  if (v1 == 4) {
    _ZN14CCanPorscheMrw9DealRadarEPh(a0,(int4)a1 + 3);
    return 0;
  }
  if (4 < v1) {
    if (v1 == 5) {
      _ZN14CCanPorscheMrw7DealEPSEPh(a0,(int4)a1 + 3);
      return 0;
    }
    if (v1 != 8)
      return 0;
    _ZN14CCanPorscheMrw8DealDoorEPh(a0,(int4)a1 + 3);
    return 0;
  }
  if (v1 == 2) {
    _ZN14CCanPorscheMrw7DealKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
    return 0;
  }
  if (v1 != 3)
    return 0;
  _ZN14CCanPorscheMrw6DealACEPh(a0,(int4)a1 + 3);
  return 0;
}


// Function: CCanPorscheMrw::TimeSet @ 0x1e95d2
void CCanPorscheMrw::TimeSet(int4 *a0,unsigned int a1) // return-dupe x2
{
  char v1 [3]; // stack - 0x28
  int2 v2 [4]; // stack - 0x20
  unsigned long long v3;
  char v4; // stack - 0x25
  char v5; // stack - 0x24
  char v6; // stack - 0x23
  uint2 v7; // stack - 0x18
  uint2 v8; // stack - 0x16
  
  v3 = _Z12GetTickCountv(a0,a1);
  if ((uint4)v3 < a0[0x3d7] + 200U)
    return;
  a0[0x3d7] = _Z12GetTickCountv((uint4)v3,(int4)((uint8)v3 >> 0x20));
  memset(v2,0,0x10);
  _Z12GetLocalTimeP11_SYSTEMTIME(v2);
  v1[0] = (char)v2[0] + '0';
  v4 = (char)v7;
  if (0x100 <= (uint2)(v2[0] - 2000U))
    v1[0] = '\0';
  v6 = 0;
  v5 = (char)v8;
  if ((*(uint1 *)&a0[0x3e4] == v7) && (((uint1 *)a0)[0xf91] == v8))
    return;
  ((char *)a0)[0xf91] = v5;
  *(char *)&a0[0x3e4] = v4;
  (**(code **)(*a0 + 0x2c))(a0,0x88,v1,6);
  return;
}


// Function: CCanPorscheMrw::SendListInfo @ 0x1e9668
bool CCanPorscheMrw::SendListInfo(int4 *a0)
{
  bool v1;
  unsigned int v10; // stack - 0x1ec
  unsigned int v11; // stack - 0x1e8
  unsigned int v12; // stack - 0x1e4
  unsigned int v13; // stack - 0x1e0
  unsigned int v14; // stack - 0x68
  unsigned int v15; // stack - 0x64
  unsigned int v16; // stack - 0x60
  unsigned int v17; // stack - 0x5c
  unsigned int v18; // stack - 0x58
  int4 v19; // stack - 0x1c
  int4 *v2;
  int4 v3; // r0
  uint4 v4; // r2
  code *v5; // r6
  char v6 [52];
  unsigned int v7; // stack - 0x6c
  unsigned int v8; // stack - 0x1f4
  unsigned int v9; // stack - 0x1f0
  
  v2 = dat_252818;
  v19 = *dat_252818;
  memset(v6,0,0x34);
  memset(&v7,0,0x1c);
  v3 = _Z13Can_GetUIModev();
  if (v3 != 1) { // branch-flip
    if (((1 <= v3) && ((uint4)(v3 - 3U) <= 1)) && (v5 = (code *)a0[0x2d1], v5)) {
      memset(&v8,0,0x186);
      memset(&v8,0,0x186);
      (*v5)(&v8);
      v7 = v8;
      v14 = v9;
      v15 = v10;
      v16 = v11;
      v17 = v12;
      v18 = v13;
      _Z13UnicodeToUtf8PcS_h(v6,&v7,0);
    }
  }
  else {
    _ZN4CCan12GetRadioInfoEv(a0);
    v4 = *(uint1 *)&a0[0x32a];
    if (4 <= v4) // branch-flip
      sprintf(v6," %s %dKhz",*(unsigned int *)(v4 * 4 + 0x248594),a0[0x32b]);
    else {
      sprintf(v6," %s %.2fMhz",*(unsigned int *)(v4 * 4 + 0x248594),(float8)(uint4)a0[0x32b] / 100.0);
    }
  }
  v1 = memcmp(&a0[0x3d8],v6,0x18) != 0;
  if (v1) {
    memcpy(&a0[0x3d8],v6,0x18);
    (**(code **)(*a0 + 0x2c))(a0,0x91,v6,0x18);
  }
  if (v19 != *v2)
    __stack_chk_fail(); // no-return
  return v1;
}


// Function: CCanPorscheMrw::SendSrcInfo @ 0x1e9788
unsigned int CCanPorscheMrw::SendSrcInfo(int4 *a0)
{
  int4 *v1;
  unsigned int v2; // r1
  char *v3; // r1
  char v4 [20];
  unsigned long long v5;
  int4 v6; // stack - 0x14
  
  v1 = dat_252818;
  v6 = *dat_252818;
  memset(v4,0,0x12);
  v5 = _Z13Can_IsVolShowv();
  v2 = (unsigned int)((uint8)v5 >> 0x20);
  if ((int4)v5) { // branch-flip
    v5 = _Z13Gan_IsVolMutev(v2);
    if (!(int4)v5) {
      sprintf(v4,"VOL %d",_Z10Can_GetVolv((int4)((uint8)v5 >> 0x20)));
      goto label_1e9842;
    }
    v3 = "MUTE";
  }
  else {
    switch(_Z13Can_GetUIModev(v2)) {
      case 1:
        v3 = "RADIO";
        break;
      case 2:
      case 3:
      case 4:
        _Z16Can_GetMediaInfoR13Can_MediaInfo(&a0[0x1ee]);
        if (a0[0x1f1]) {
          sprintf(v4,"%02d:%02d",(uint4)((uint1 *)a0)[0x7c9],(uint4)((uint1 *)a0)[0x7ca]);
          goto label_1e9842;
        }
        v3 = "00:00";
        break;
      case 5:
        v3 = "A2DP";
        break;
      case 6:
        v3 = "TV";
        break;
      case 7:
        v3 = "AUX";
        break;
      case 8:
        v3 = "AV-IN";
        break;
      case 9:
        v3 = "IPOD";
        break;
      case 10:
        v3 = "TV";
        break;
      case 0xb:
        v3 = "DVR";
        break;
      default:
        v3 = "OTHER";
      
    }
  }
  strcpy(v4,v3);
label_1e9842:
  if (memcmp(&a0[0x3de],v4,0x12)) {
    memcpy(&a0[0x3de],v4,0x12);
    (**(code **)(*a0 + 0x2c))(a0,0x93,v4,0x12);
  }
  if (v6 == *v1)
    return 0;
  __stack_chk_fail(); // no-return
}


// Function: CCanPorscheMrw::SendCompass @ 0x1e98b8
void CCanPorscheMrw::SendCompass(int4 *a0,uint4 a1,unsigned int a2) // return-dupe, ternary
{
  uint4 v1; // r0
  char v2; // r3
  uint4 v3; // r3
  uint4 v4; // stack - 0x14
  int4 *v5;
  unsigned int v6; // stack - 0x10
  
  v5 = a0;
  v4 = a1;
  v6 = a2;
  v1 = _Z12GetTickCountv(a0,a1);
  if (v1 <= a0[0x3e5] + 600U)
    return;
  a0[0x3e5] = v1;
  _Z15Can_GetNaviInfoR12Can_NaviInfo(&a0[0x1fc]);
  v3 = a0[0x200];
  if (0x13a <= (uint4)(v3 - 0x18U)) // branch-flip
    v2 = 1;
  else if (0x2e <= (uint4)(v3 - 0x17U)) { // branch-flip
    if (0x2e <= (uint4)(v3 - 0x44U)) { // branch-flip
      if (0x2e <= (uint4)(v3 - 0x71U)) { // branch-flip
        if (0x2e <= (uint4)(v3 - 0x9eU)) { // branch-flip
          if (0x2e <= (uint4)(v3 - 0xcbU)) { // branch-flip
            v2 = (0x2e <= (uint4)(v3 - 0xf8U)) ? 8 : 7; // branch-flip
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
  v4 = CONCAT31((undefined3)(v4 >> 8),v2) & 0xffff00ff;
  (**(code **)(*a0 + 0x2c))(a0,0x94,&v4,2,v5);
  return;
}


// Function: CCanPorscheMrw::QueryVer @ 0x1e9960
void CCanPorscheMrw::QueryVer(void *a0,unsigned int a1)
{
  uint4 v1; // r0
  
  v1 = _Z12GetTickCountv(a0,a1);
  if (((int4 *)a0)[0x3d6] + 3000U < v1) {
    ((uint4 *)a0)[0x3d6] = v1;
    if (!((char *)a0)[0xf54]) {
      _ZN14CCanPorscheMrw5QueryEh(a0,0x7f); // tail-call
      return;
    }
  }
  return;
}


// Function: CCanPorscheMrw::QueryOutTemp @ 0x1e998e
void CCanPorscheMrw::QueryOutTemp(void *a0,unsigned int a1)
{
  uint4 v1; // r0
  
  v1 = _Z12GetTickCountv(a0,a1);
  if (((int4 *)a0)[0x3d4] + 2000U < v1) {
    ((uint4 *)a0)[0x3d4] = v1;
    _ZN14CCanPorscheMrw5QueryEh(a0,9); // tail-call
    return;
  }
  return;
}


// Function: CCanPorscheMrw::QueryEps @ 0x1e99b4
void CCanPorscheMrw::QueryEps(void *a0)
{
  uint4 v1; // r0
  unsigned long long v2;
  
  v2 = _Z16Can_IsAvmCamModev();
  if ((((int4)v2) && (v1 = _Z12GetTickCountv((int4)v2,(int4)((uint8)v2 >> 0x20)), ((int4 *)a0)[0x112] + 0x82U < v1)) && (((int4 *)a0)[0x113] + 100U < v1)) {
    ((uint4 *)a0)[0x113] = v1;
    _ZN14CCanPorscheMrw5QueryEh(a0,5); // tail-call
    return;
  }
  return;
}


// Function: CCanPorscheMrw::SendSourceInfo @ 0x1e99e8
unsigned int CCanPorscheMrw::SendSourceInfo(unsigned int a0)
{
  _ZN14CCanPorscheMrw8QueryEpsEv(a0);
  _ZN14CCanPorscheMrw12QueryOutTempEv(a0);
  _ZN14CCanPorscheMrw8QueryVerEv(a0);
  _ZN14CCanPorscheMrw7TimeSetEv(a0);
  _ZN14CCanPorscheMrw12SendListInfoEv(a0);
  _ZN14CCanPorscheMrw11SendSrcInfoEv(a0);
  _ZN14CCanPorscheMrw11SendCompassEv(a0);
  return 0;
}


// Function: CCanPorscheMrw::Start @ 0x1e9a18
void CCanPorscheMrw::Start(int4 *a0)
{
  (**(code **)(*a0 + 0x18))();
  _Z5Sleepi(0x32);
  (**(code **)(*a0 + 0x18))(a0);
  _Z5Sleepi(10);
  _ZN14CCanPorscheMrw5QueryEh(a0,9);
  _Z5Sleepi(10);
  *(char *)&a0[0x3d5] = 0;
  a0[0x3d6] = 0;
  return;
}

