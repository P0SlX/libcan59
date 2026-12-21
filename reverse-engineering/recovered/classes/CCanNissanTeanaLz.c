// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanNissanTeanaLz::CCanNissanTeanaLz @ 0x1f4cc0
unsigned int * CCanNissanTeanaLz::CCanNissanTeanaLz(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x251ff0;
  _ZN4CCan10SetCanTypeEj(a0,0x1a2);
  _ZN4CCan13SetSubTypeMaxEj(a0,2);
  memset((void *)((int4)a0 + 0x1029),0,8);
  memset(&a0[0x3d3],0,0xdc);
  memset(&a0[0x3c6],0,0x34);
  a0[0x10b] = 1;
  a0[0x108] = 1;
  a0[0x109] = 1;
  *(char *)&a0[0x40a] = 0;
  return a0;
}


// Function: CCanNissanTeanaLz::AirKey @ 0x1f595c
void CCanNissanTeanaLz::AirKey(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0xc5,a1,a2,a3);
  return;
}


// Function: CCanNissanTeanaLz::AmpSet @ 0x1f59c8
void CCanNissanTeanaLz::AmpSet(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0xc9,a1,a2,a3);
  return;
}


// Function: CCanNissanTeanaLz::CarSet @ 0x1f596e
void CCanNissanTeanaLz::CarSet(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x38))(a0,0xc6,a1,a2,a3,a1);
  return;
}


// Function: CCanNissanTeanaLz::TouchCmd @ 0x1f5934
void CCanNissanTeanaLz::TouchCmd(int4 *a0,unsigned int a1,undefined3 a2,unsigned int a3)
{
  char v1 [3]; // stack - 0x10
  char v2; // stack - 0xd
  unsigned int v3; // stack - 0xc
  
  v2 = (char)a3;
  v1._0_3_ = (char[3])((a2 & 0xff) << 8);
  v1[0] = (char)(a2 >> 8);
  v1[2] = (char)((uint4)a3 >> 8);
  v3 = a1;
  (**(code **)(*a0 + 0x2c))(a0,199,v1,5);
  return;
}


// Function: CCanNissanTeanaLz::DevKey @ 0x1f59da
void CCanNissanTeanaLz::DevKey(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x30))(a0,0xca,a1,*(code **)(*a0 + 0x30),a3);
  return;
}


// Function: CCanNissanTeanaLz::Query @ 0x1f58e2
void CCanNissanTeanaLz::Query(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x90,a1,a2,a3);
  return;
}


// Function: CCanNissanTeanaLz::Stop @ 0x1f4c8c
unsigned int CCanNissanTeanaLz::Stop(void)
{
  return 0;
}


// Function: CCanNissanTeanaLz::~CCanNissanTeanaLz @ 0x1f4c90
unsigned int * CCanNissanTeanaLz::~CCanNissanTeanaLz(unsigned int *a0)
{
  *a0 = 0x251ff0;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanNissanTeanaLz::~CCanNissanTeanaLz @ 0x1f4cac
unsigned int CCanNissanTeanaLz::~CCanNissanTeanaLz(unsigned int a0)
{
  _ZN17CCanNissanTeanaLzD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanNissanTeanaLz::DealSWKey @ 0x1f4d2c
void CCanNissanTeanaLz::DealSWKey(unsigned int a0,uint4 a1,int4 a2,unsigned int a3) // return-dupe x2
{
  unsigned int v1;
  int4 v2; // r1
  
  if (a1 != 0x18) { // branch-flip
    if (0x18 < a1) {
      if (a1 == 0x3d) goto label_1f4d52;
      if ((a1 != 0x3e) && (a1 != 0x19)) goto label_1f4d72;
      v1 = 0x1005a;
      goto label_1f4d56;
    }
    if (a1 == 0x15) {
      v1 = 0x10001;
      goto label_1f4d56;
    }
    if (a1 == 0x16) {
      if (!a2) {
        _ZN4CCan10DealVolKeyEiiii(a0,1,2,a1,a2 == 2); // return-dupe
        return;
      }
      v1 = 0x10002;
      _ZN4CCan15HandleKeyDirectEi(a0,v1,a2,a3,a0,a1); // crossjump-dupe
    }
  }
  else {
label_1f4d52:
    v1 = 0x10059;
label_1f4d56:
    if (!a2) {
      _ZN4CCan10DealVolKeyEiiii(a0,1,2,a1,a2 == 2);
      return;
    }
    _ZN4CCan15HandleKeyDirectEi(a0,v1,a2,a3,a0,a1);
  }
label_1f4d72:
  if (a2 != 1) {
    _ZN4CCan10DealVolKeyEiiii(a0,1,2,a1,a2 == 2);
    return;
  }
  switch(a1) {
    case 1:
      v2 = 0x10001;
      break;
    case 2:
      v2 = 0x10002;
      break;
    case 3:
    case 0x11:
    case 0x1b:
    case 0x53:
    case 0x54:
      v2 = 0x10044;
      break;
    case 4:
    case 0xe:
    case 0x1c:
    case 0x55:
    case 0x56:
      v2 = 0x10043;
      break;
    default:
      return;
    case 6:
    case 0x20:
    case 0x51:
      v2 = 0x10054;
      break;
    case 7:
      v2 = 0x10005;
      break;
    case 8:
    case 0x2d:
      v2 = 0x10003;
      break;
    case 9:
      v2 = 0x10004;
      break;
    case 10:
    case 0x50:
      v2 = 0x1001b;
      break;
    case 0xb:
      v2 = 0x10000;
      break;
    case 0xc:
      v2 = 0x10063;
      break;
    case 0xd:
    case 0x14:
      _ZN4CCan7GotoWinEi(a0,0xb0); // tail-call
      return;
    case 0xf:
      v2 = 0x1003f;
      break;
    case 0x10:
      v2 = 0x10042;
      break;
    case 0x12:
      v2 = 0x1003e;
      break;
    case 0x13:
      v2 = 0x10041;
      break;
    case 0x17:
      v2 = 0x10012;
      break;
    case 0x1a:
      v2 = 0x10029;
      break;
    case 0x1d:
      v2 = 0x1001f;
      break;
    case 0x1e:
      v2 = 0x10020;
      break;
    case 0x21:
      v2 = 0x10034;
      break;
    case 0x22:
      v2 = 0x10015; // return-dupe
      _ZN4CCan15HandleKeyDirectEi(a0,v2); // tail-call
      return;
    case 0x23:
      v2 = 0x10017; // return-dupe
      break;
    case 0x24:
    case 0x25:
    case 0x26:
    case 0x27:
    case 0x28:
    case 0x29:
      v2 = a1 + 0xffe3;
      break;
    case 0x2a:
      v2 = 0x10040;
      break;
    case 0x2b:
      v2 = 0x10023;
      break;
    case 0x2c:
      v2 = 0x10047;
      break;
    case 0x2e:
    case 0x48:
      v2 = 0x10039;
      break;
    case 0x2f:
      v2 = 0x10055;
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
      v2 = a1 + 0xffd6;
      break;
    case 0x3c:
      v2 = 0x1001d;
      break;
    case 0x3f:
      v2 = 0x1001c;
      break;
    case 0x40:
      v2 = 0x10019;
      break;
    case 0x41:
    case 0x42:
      v2 = 0x10026;
      break;
    case 0x43:
      v2 = 0x10035;
      break;
    case 0x44:
      v2 = 0x10064;
      break;
    case 0x45:
      v2 = 0x10065;
      break;
    case 0x46:
      v2 = 0x10067;
      break;
    case 0x47:
      v2 = 0x10068;
      break;
    case 0x49:
      _ZN4CCan8HandleACEv(a0); // tail-call
      return;
    case 0x4a:
      v2 = 0x1002d;
      break;
    case 0x4b:
      v2 = 0x1004a;
      break;
    case 0x4c:
      v2 = 0x1004b;
      break;
    case 0x4d:
      _Z14Can_TurnToModei(0x14); // tail-call
      return;
    case 0x4e:
      v2 = 0x10018;
      break;
    case 0x4f:
      v2 = 0x10057;
      break;
    case 0x52:
      if (_Z13Can_GetUIModev() == 2) {
        v2 = 0x10017;
        _ZN4CCan15HandleKeyDirectEi(a0,v2);
        return;
      }
      v2 = 0x10015;
    
  }
  _ZN4CCan15HandleKeyDirectEi(a0,v2);
  return;
}


// Function: CCanNissanTeanaLz::Temp2Str @ 0x1f5040
void CCanNissanTeanaLz::Temp2Str(void *a0,int4 a1)
{
  unsigned int v1; // r1
  int4 v2; // r4
  int4 v3; // r5
  float8 v4;
  
  if (a1) { // branch-flip
    v3 = (int4)a0 + 0x1fc;
    v2 = ((int4 *)a0)[0x77];
  }
  else {
    v2 = ((int4 *)a0)[0x78];
    v3 = (int4)a0 + 0x204;
  }
  if (v2) { // branch-flip
    if (v2 != 0x20) {
      if (((int4 *)a0)[0x84]) { // branch-flip
        if (_Z6GetYw3v()) { // branch-flip
          if (0x30 <= v2) { // branch-flip
            v2 -= 0x30;
            v4 = 16.0;
          }
          else {
            v4 = 17.5;
          }
          v1 = 0x22c0ae;
          v4 = (v4 + (float8)(int8)v2 * 0.5) * 1.8 + 32.0;
        }
        else {
          if (0x30 <= v2) { // branch-flip
            v2 -= 0x30;
            v4 = 16.0;
          }
          else {
            v4 = 17.5;
          }
          v1 = 0x22c0bc;
          v4 = v4 + (float8)(int8)v2 * 0.5;
        }
      }
      else {
        v4 = ((union { unsigned long long from; double to; }){ .from = (uint8)(v2 + 0x3b) }).to;
        v1 = 0x22c0b6;
      }
      sprintf(v3,v1,SUB84(v4,0),(int4)(((union { double from; unsigned long long to; }){ .from = v4 }).to >> 0x20));
      return;
    }
    v1 = 0x22c0a8;
  }
  else {
    v1 = 0x22c0a5;
  }
  strcpy(v3,v1);
  return;
}


// Function: CCanNissanTeanaLz::TempR2Str @ 0x1f5148
void CCanNissanTeanaLz::TempR2Str(void *a0)
{
  unsigned int v1; // r1
  int4 v2; // r5
  float8 v3; // d4
  float8 v4; // d6
  float8 v5;
  
  v2 = ((int4 *)a0)[0x90];
  if (v2) { // branch-flip
    if (v2 != 0x20) {
      if (((int4 *)a0)[0x84]) { // branch-flip
        v4 = 0.5;
        v5 = 17.5;
        v3 = (float8)(int8)v2;
        if (_Z6GetYw3v()) { // branch-flip
          v5 = 32.0;
          v1 = 0x22c0ae;
          v3 = v3 * 0.5 + 17.5;
          v4 = 1.8;
        }
        else {
          v1 = 0x22c0bc;
        }
        v5 = v5 + v3 * v4;
      }
      else {
        v5 = ((union { unsigned long long from; double to; }){ .from = (uint8)(v2 + 0x3b) }).to;
        v1 = 0x22c0b6;
      }
      sprintf((int4)a0 + 0x244,v1,SUB84(v5,0),(int4)(((union { double from; unsigned long long to; }){ .from = v5 }).to >> 0x20));
      return;
    }
    v1 = 0x22c0a8;
  }
  else {
    v1 = 0x22c0a5;
  }
  strcpy((int4)a0 + 0x244,v1);
  return;
}


// Function: CCanNissanTeanaLz::DealAC @ 0x1f5200
void CCanNissanTeanaLz::DealAC(void *a0,uint1 *a1)
{
  uint1 v1;
  uint1 v2;
  uint4 v3; // r2
  
  memset((void *)((int4)a0 + 0x184),0,0x158);
  ((unsigned int *)a0)[0x61] = 1;
  ((uint4 *)a0)[0x62] = (uint4)(*a1 >> 7);
  ((uint4 *)a0)[99] = (*a1 & 0x7f) >> 6;
  ((int4 *)a0)[100] = ((int4)((uint4)*a1 << 0x1a) >> 0x1f) + 1;
  if (*a1 & 8)
    ((unsigned int *)a0)[0x66] = 3;
  ((uint4 *)a0)[0x67] = (*a1 & 7) >> 2;
  ((uint4 *)a0)[0x6a] = (*a1 & 3) >> 1;
  ((uint4 *)a0)[0x6f] = *a1 & 1;
  ((uint4 *)a0)[0x72] = (uint4)(a1[1] >> 7);
  ((uint4 *)a0)[0x73] = (a1[1] & 0x7f) >> 6;
  ((uint4 *)a0)[0x74] = (a1[1] & 0x3f) >> 5;
  ((uint4 *)a0)[0xa3] = (a1[1] & 0x1f) >> 4;
  ((uint4 *)a0)[0xa4] = (a1[1] & 0xf) >> 3;
  ((uint4 *)a0)[0xa0] = (a1[1] & 7) >> 2;
  ((uint4 *)a0)[0x8f] = (a1[1] & 3) >> 1;
  v1 = a1[1];
  v2 = (uint1)(((uint4)v1 << 0x1f) >> 0x1f);
  v3 = v1 & 1;
  ((uint4 *)a0)[0x6e] = v3;
  if ((dat_25c108 != v3) && (dat_25c108 = v2, v1 & 1))
    _ZN4CCan7GotoWinEi(a0,0xdc);
  a1[1] = a1[1] & 0xe0;
  ((uint4 *)a0)[0x77] = (uint4)a1[2];
  ((uint4 *)a0)[0x78] = (uint4)a1[3];
  ((uint4 *)a0)[0x6c] = (uint4)(a1[4] >> 7);
  ((uint4 *)a0)[0x69] = (a1[4] & 0x7f) >> 6;
  ((uint4 *)a0)[0x9a] = (a1[4] & 0x3f) >> 5;
  ((uint4 *)a0)[0x88] = (a1[4] & 0x1f) >> 4;
  ((uint4 *)a0)[0xa1] = (a1[4] & 0xf) >> 1;
  ((int4 *)a0)[0x84] = 1 - (a1[4] & 1);
  a1[4] = a1[4] & 0xf0;
  ((uint4 *)a0)[0x90] = (uint4)a1[5];
  a1[5] = 0;
  v1 = a1[6];
  ((uint4 *)a0)[0x75] = v1 & 0xf;
  if (8 <= (v1 & 0xf))
    ((unsigned int *)a0)[0x75] = 7;
  _ZN17CCanNissanTeanaLz8Temp2StrEi(a0,1);
  _ZN17CCanNissanTeanaLz8Temp2StrEi(a0,0);
  _ZN17CCanNissanTeanaLz9TempR2StrEv(a0);
  if (8 <= ((int4 *)a0)[0x3bf]) {
    ((uint4 *)a0)[0x96] = (uint4)(a1[7] >> 7);
    ((uint4 *)a0)[0x97] = (a1[7] & 0x7f) >> 6;
    ((uint4 *)a0)[0x98] = (a1[7] & 0x3f) >> 5;
    ((uint4 *)a0)[0xa8] = (a1[7] & 0x1f) >> 4;
    if (((int4 *)a0)[0x3bf] != 8)
      ((unsigned int *)a0)[0x3bf] = 8;
  }
  v3 = ((uint4 *)a0)[0x3bf];
  if (memcmp((void *)((int4)a0 + 0x1029),a1,v3)) {
    memcpy((void *)((int4)a0 + 0x1029),a1,v3);
    _ZN4CCan8HandleACEv(a0); // tail-call
    return;
  }
  return;
}


// Function: CCanNissanTeanaLz::CalcRadar @ 0x1f53c4
char CCanNissanTeanaLz::CalcRadar(unsigned int a0,int4 a1)
{
  uint4 v1; // r1
  
  v1 = a1 - 1U & 0xff;
  if (v1 <= 3)
    return *(char *)(v1 + 0x24638c);
  return 0;
}


// Function: CCanNissanTeanaLz::DealRadar @ 0x1f53dc
void CCanNissanTeanaLz::DealRadar(void *a0,char *a1,int4 a2)
{
  char v1;
  unsigned int *v2; // r6
  unsigned long long v3;
  
  v2 = &((unsigned int *)a0)[0xbe];
  if (a2)
    v2 = &((unsigned int *)a0)[0xb7];
  v2[1] = 1;
  *v2 = 1;
  v1 = *a1;
  v2[2] = _ZN17CCanNissanTeanaLz9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[1];
  v2[3] = _ZN17CCanNissanTeanaLz9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[2];
  v2[4] = _ZN17CCanNissanTeanaLz9CalcRadarEh(a0,(uint1)v1);
  v3 = _ZN17CCanNissanTeanaLz9CalcRadarEh(a0,(uint1)a1[3]);
  v2[5] = (int4)v3;
  v2[6] = _Z12GetTickCountv((int4)v3,(int4)((uint8)v3 >> 0x20));
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanNissanTeanaLz::DealMeterInfo @ 0x1f542c
void CCanNissanTeanaLz::DealMeterInfo(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[5] = 1;
  ((unsigned int *)a0)[6] = 1;
  ((uint4 *)a0)[0x27] = (uint4)*a1;
  ((uint4 *)a0)[10] = (uint4)a1[1];
  ((int4 *)a0)[0x15] = (uint4)a1[3] + (uint4)a1[2] * 0x100;
  ((int4 *)a0)[0xb] = (uint4)a1[5] + (uint4)a1[4] * 0x100;
  ((int4 *)a0)[0x16] = (uint4)a1[9] + ((uint4)a1[8] + (uint4)a1[7] * 0x100) * 0x100;
  ((uint4 *)a0)[0x17] = (a1[10] & 0x7f) >> 6;
  return;
}


// Function: CCanNissanTeanaLz::DealTpmsInfo @ 0x1f546a
void CCanNissanTeanaLz::DealTpmsInfo(void *a0,uint1 *a1) // return-dupe
{
  ((unsigned int *)a0)[0x1d9] = 1;
  ((unsigned int *)a0)[0x1da] = 1;
  ((int4 *)a0)[0x1dc] = (uint4)a1[1] + ((int4)((uint4)a1[4] << 0x1d) >> 0x1f) * -0x100;
  ((int4 *)a0)[0x1dd] = (uint4)*a1 + ((int4)((uint4)a1[4] << 0x1c) >> 0x1f) * -0x100;
  ((int4 *)a0)[0x1de] = (uint4)a1[3] + (a1[4] & 1) * 0x100;
  ((int4 *)a0)[0x1df] = (uint4)a1[2] + ((int4)((uint4)a1[4] << 0x1e) >> 0x1f) * -0x100;
  if (0 <= (int4)((uint4)a1[4] << 0x19))
    ((unsigned int *)a0)[0x1dc] = 0xffff;
  if ('\0' <= (char)a1[4])
    ((unsigned int *)a0)[0x1dd] = 0xffff;
  if (0 <= (int4)((uint4)a1[4] << 0x1b))
    ((unsigned int *)a0)[0x1de] = 0xffff;
  if ((int4)((uint4)a1[4] << 0x1a) <= -1)
    return;
  ((unsigned int *)a0)[0x1df] = 0xffff;
  return;
}


// Function: CCanNissanTeanaLz::DealBaseInfo @ 0x1f54f0
void CCanNissanTeanaLz::DealBaseInfo(void *a0,uint1 *a1,unsigned int a2,unsigned int a3) // return-dupe
{
  uint1 v1;
  uint4 v2; // r2
  
  ((char *)a0)[0x438] = 1;
  ((char *)a0)[0x439] = 1;
  ((uint1 *)a0)[0x43b] = *a1 >> 7;
  ((uint1 *)a0)[0x43a] = (uint1)(((uint4)*a1 << 0x19) >> 0x1f);
  ((uint1 *)a0)[0x43d] = (uint1)(((uint4)*a1 << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0x43c] = (uint1)(((uint4)*a1 << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0x43e] = (uint1)(((uint4)*a1 << 0x1c) >> 0x1f);
  ((uint1 *)a0)[0x43f] = (uint1)(((uint4)*a1 << 0x1d) >> 0x1f);
  v1 = *a1 & 0xfc;
  if (((uint1 *)a0)[0x1028] != v1) {
    ((uint1 *)a0)[0x1028] = v1;
    _ZN4CCan7GotoWinEi(a0,0x80,v1,(int4)a0 + 0x1000,a3);
  }
  ((unsigned int *)a0)[5] = 1;
  ((unsigned int *)a0)[6] = 1;
  v1 = a1[1];
  ((unsigned int *)a0)[0x19] = 0;
  v2 = (v1 & 0x3f) >> 4;
  ((unsigned int *)a0)[0x1a] = 0;
  ((unsigned int *)a0)[0x22] = 0;
  if (v2 == 1) {
    ((unsigned int *)a0)[0x19] = 1;
    return;
  }
  if (v2 == 2) {
    ((unsigned int *)a0)[0x1a] = 1;
    return;
  }
  if (v2 != 3)
    return;
  ((unsigned int *)a0)[0x22] = 1;
  return;
}


// Function: CCanNissanTeanaLz::DealFuelInfo @ 0x1f5588
void CCanNissanTeanaLz::DealFuelInfo(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[5] = 1;
  ((unsigned int *)a0)[6] = 1;
  ((int4 *)a0)[0x13] = (uint4)a1[1] + (uint4)*a1 * 0x100;
  ((int4 *)a0)[0x14] = (uint4)a1[3] + (uint4)a1[2] * 0x100;
  ((int4 *)a0)[0x16] = (uint4)a1[6] + ((uint4)a1[5] + (uint4)a1[4] * 0x100) * 0x100;
  ((int4 *)a0)[0x2f] = (uint4)a1[8] + (uint4)a1[7] * 0x100;
  return;
}


// Function: CCanNissanTeanaLz::DealAmpInfo @ 0x1f55c0
void CCanNissanTeanaLz::DealAmpInfo(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x1c9] = 1;
  ((unsigned int *)a0)[0x1ca] = 1;
  ((uint4 *)a0)[0x1d1] = (uint4)*a1;
  ((uint4 *)a0)[0x1ce] = (uint4)a1[1];
  ((uint4 *)a0)[0x1d0] = (uint4)a1[2];
  ((uint4 *)a0)[0x1cd] = (uint4)a1[3];
  ((uint4 *)a0)[0x1cc] = (uint4)a1[4];
  ((uint4 *)a0)[0x1d4] = (a1[5] & 0x3f) >> 5;
  ((uint4 *)a0)[0x1cb] = (a1[5] & 0x1f) >> 4;
  ((uint4 *)a0)[0x1d2] = a1[5] & 0xf;
  ((uint4 *)a0)[0x1d3] = (uint4)a1[6];
  return;
}


// Function: CCanNissanTeanaLz::DealMediaInfo1 @ 0x1f560e
void CCanNissanTeanaLz::DealMediaInfo1(void *a0,char *a1) // return-dupe
{
  char v1;
  int4 v2; // r3
  int4 v3;
  
  ((char *)a0)[0xf18] = 1;
  ((char *)a0)[0xf19] = 1;
  v1 = *a1;
  ((char *)a0)[0xf1a] = v1;
  if (v1 == '\x01') {
    v3 = 0;
    do {
      a1 = &a1[1];
      v2 = v3 + 1;
      ((char *)a0)[v3 + 0xf1b] = *a1;
      v3 = v2;
    } while (v2 != 0x10);
    return;
  }
  if (v1 != '\x02') {
    if (v1 != '\x03')
      return;
    ((uint4 *)a0)[0x3cf] = (uint4)(uint1)a1[1];
    ((uint4 *)a0)[0x3d0] = (uint4)(uint1)a1[2];
    ((uint4 *)a0)[0x3d1] = (uint4)(uint1)a1[3];
    return;
  }
  v3 = 0;
  do {
    a1 = &a1[1];
    v2 = v3 + 1;
    ((char *)a0)[v3 + 0xf2b] = *a1;
    v3 = v2;
  } while (v2 != 0x10);
  return;
}


// Function: CCanNissanTeanaLz::DealMediaInfo2 @ 0x1f5668
void CCanNissanTeanaLz::DealMediaInfo2(void *a0,uint1 *a1) // return-dupe x3
{
  uint1 *v1;
  uint1 *v2;
  uint1 v3;
  uint4 v4; // r3
  int4 v5; // r3
  int4 v6;
  
  ((unsigned int *)a0)[0x3d3] = 1;
  ((unsigned int *)a0)[0x3d4] = 1;
  v4 = *a1;
  ((uint4 *)a0)[0x3d5] = v4;
  if (v4 != 1) {
    if (v4 != 2)
      return;
    ((uint4 *)a0)[0x403] = (uint4)a1[1];
    ((uint4 *)a0)[0x404] = (uint4)(a1[2] >> 4);
    ((uint4 *)a0)[0x405] = a1[2] & 0xf;
    ((uint4 *)a0)[0x406] = (uint4)a1[3];
    ((int4 *)a0)[0x407] = (uint4)a1[7] + (uint4)a1[6] * 0x100;
    ((uint4 *)a0)[0x408] = (uint4)a1[8];
    ((uint4 *)a0)[0x409] = (uint4)a1[9];
    return;
  }
  if (!a1[1]) {
    ((uint4 *)a0)[0x3d6] = (uint4)a1[2];
    ((uint4 *)a0)[0x3d7] = (uint4)a1[3];
    ((int4 *)a0)[0x3d8] = (uint4)a1[5] + (uint4)a1[4] * 0x100;
    return;
  }
  if (a1[1] != 1)
    return;
  v3 = a1[2];
  v6 = 0;
  if (!v3) {
    do {
      v1 = &a1[3];
      v5 = v6 + 4;
      v2 = &a1[4];
      a1 = &a1[2];
      *(uint4 *)((int4)a0 + v6 + 0xf64) = (uint4)*v2 + (uint4)*v1 * 0x100;
      v6 = v5;
    } while (v5 != 0x18);
    return;
  }
  if (v3 == 1) {
    v6 = 0;
    do {
      v1 = &a1[3];
      v5 = v6 + 4;
      v2 = &a1[4];
      a1 = &a1[2];
      *(uint4 *)((int4)a0 + v6 + 0xf7c) = (uint4)*v2 + (uint4)*v1 * 0x100;
      v6 = v5;
    } while (v5 != 0x18);
    return;
  }
  if (v3 == 2) {
    v6 = 0;
    do {
      v1 = &a1[3];
      v5 = v6 + 4;
      v2 = &a1[4];
      a1 = &a1[2];
      *(uint4 *)((int4)a0 + v6 + 0xf94) = (uint4)*v2 + (uint4)*v1 * 0x100;
      v6 = v5;
    } while (v5 != 0x18);
    return;
  }
  if (v3 == 3) {
    v6 = 0;
    do {
      v1 = &a1[3];
      v5 = v6 + 4;
      v2 = &a1[4];
      a1 = &a1[2];
      *(uint4 *)((int4)a0 + v6 + 0xfac) = (uint4)*v2 + (uint4)*v1 * 0x100;
      v6 = v5;
    } while (v5 != 0x18);
    return;
  }
  if (v3 != 0x10) {
    if (v3 == 0x11) {
      v6 = 0;
      do {
        v1 = &a1[3];
        v5 = v6 + 4;
        v2 = &a1[4];
        a1 = &a1[2];
        *(uint4 *)((int4)a0 + v6 + 0xfdc) = (uint4)*v2 + (uint4)*v1 * 0x100;
        v6 = v5;
      } while (v5 != 0x18);
      return;
    }
    if (v3 != 0x12)
      return;
    v6 = 0;
    do {
      v1 = &a1[3];
      v5 = v6 + 4;
      v2 = &a1[4];
      a1 = &a1[2];
      *(uint4 *)((int4)a0 + v6 + 0xff4) = (uint4)*v2 + (uint4)*v1 * 0x100;
      v6 = v5;
    } while (v5 != 0x18);
    return;
  }
  v6 = 0;
  do {
    v1 = &a1[3];
    v5 = v6 + 4;
    v2 = &a1[4];
    a1 = &a1[2];
    *(uint4 *)((int4)a0 + v6 + 0xfc4) = (uint4)*v2 + (uint4)*v1 * 0x100;
    v6 = v5;
  } while (v5 != 0x18);
  return;
}


// Function: CCanNissanTeanaLz::DealEPS @ 0x1f57a8
void CCanNissanTeanaLz::DealEPS(void *a0,void *a1) // return-dupe
{
  int2 v1;
  unsigned short v2; // r3
  
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(a0,a1);
  memcpy((void *)((int4)a0 + 0x442),a1,2);
  v1 = -((int2 *)a0)[0x221];
  ((int2 *)a0)[0x221] = v1;
  if (0x1201 <= v1) // branch-flip
    v2 = 0x1200;
  else {
    if (-0x1200 <= v1) goto label_1f57f2;
    v2 = 0xee00;
  }
  ((unsigned short *)a0)[0x221] = v2;
label_1f57f2:
  v1 = __aeabi_idiv(((int2 *)a0)[0x221] * 0x438,0x1200);
  ((int2 *)a0)[0x221] = v1;
  if (v1 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v1;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanNissanTeanaLz::DealVer @ 0x1f5820
void CCanNissanTeanaLz::DealVer(void *a0,char *a1)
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


// Function: CCanNissanTeanaLz::HandleCanCmd @ 0x1f5858
unsigned int CCanNissanTeanaLz::HandleCanCmd(void *a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x13
{
  int4 v1; // r1
  unsigned int v2; // r2
  
  v1 = (int4)a1 + 3;
  ((uint4 *)a0)[0x3bf] = (uint4)((uint1 *)a1)[2];
  switch(((uint1 *)a1)[1]) {
    case 0x20:
      _ZN17CCanNissanTeanaLz9DealSWKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
      return 0;
    default:
      return 0;
    case 0x22:
      v2 = 0;
      break;
    case 0x23:
      v2 = 1;
      break;
    case 0x24:
      _ZN17CCanNissanTeanaLz12DealBaseInfoEPh(a0,v1,a1);
      return 0;
    case 0x27:
      _ZN17CCanNissanTeanaLz6DealACEPh(a0,v1,a1);
      return 0;
    case 0x29:
      _ZN17CCanNissanTeanaLz7DealEPSEPh();
      return 0;
    case 0x30:
      _ZN17CCanNissanTeanaLz7DealVerEPh(a0,v1,a1);
      return 0;
    case 0x35:
      _ZN17CCanNissanTeanaLz13DealMeterInfoEPh(a0,v1);
      return 0;
    case 0x36:
      _ZN17CCanNissanTeanaLz12DealTpmsInfoEPh(a0,v1);
      return 0;
    case 0x37:
      _ZN17CCanNissanTeanaLz12DealFuelInfoEPh(a0,v1);
      return 0;
    case 0x3b:
      _ZN17CCanNissanTeanaLz11DealAmpInfoEPh(a0,v1);
      return 0;
    case 0x3c:
      _ZN17CCanNissanTeanaLz14DealMediaInfo1EPh(a0,v1);
      return 0;
    case 0x3d:
      _ZN17CCanNissanTeanaLz14DealMediaInfo2EPh(a0,v1,(uint4)((uint1 *)a1)[1] - 0x20,a1,a3);
      return 0;
    
  }
  _ZN17CCanNissanTeanaLz9DealRadarEPhi(a0,v1,v2);
  return 0;
}


// Function: CCanNissanTeanaLz::QueryEPS @ 0x1f58f4
void CCanNissanTeanaLz::QueryEPS(void *a0)
{
  uint4 v1; // r0
  unsigned long long v2;
  
  v2 = _Z16Can_IsAvmCamModev();
  if ((((int4)v2) && (v1 = _Z12GetTickCountv((int4)v2,(int4)((uint8)v2 >> 0x20)), ((int4 *)a0)[0x112] + 0x46U < v1)) && (((int4 *)a0)[0x113] + 0x3cU < v1)) {
    ((uint4 *)a0)[0x113] = v1;
    _ZN17CCanNissanTeanaLz5QueryEhh(a0,0x29,0); // tail-call
    return;
  }
  return;
}


// Function: CCanNissanTeanaLz::SendSourceInfo @ 0x1f592a
unsigned int CCanNissanTeanaLz::SendSourceInfo(unsigned int a0)
{
  _ZN17CCanNissanTeanaLz8QueryEPSEv(a0);
  return 0;
}


// Function: CCanNissanTeanaLz::Start @ 0x1f5984
unsigned int CCanNissanTeanaLz::Start(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  int4 *v1;
  
  v1 = a0;
  (**(code **)(*a0 + 0x18))();
  _Z5Sleepi(10);
  (**(code **)(*a0 + 0x18))(a0);
  _ZN17CCanNissanTeanaLz6CarSetEhhh(a0,0xe,(uint1)_ZNK4CCan13GetCanSubTypeEv(a0),0,v1,a1,a2,a3);
  _Z17Can_SendCan360Msghhhhhhhh(0x24,1,0x40,0x40,0x40,0x40,0x40,0x40);
  return 0;
}

