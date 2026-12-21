// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanNissanInfiniti2Lz::CCanNissanInfiniti2Lz @ 0x1ef4e4
unsigned int * CCanNissanInfiniti2Lz::CCanNissanInfiniti2Lz(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x251c30;
  _ZN4CCan10SetCanTypeEj(a0,0x197);
  memset((void *)((int4)a0 + 0xf91),0,8);
  memset(&a0[0x3c6],0,0x14);
  memset(&a0[0x3cb],0,0x40);
  memset(&a0[0x3db],0,0x24);
  a0[0x10b] = 1;
  a0[0x108] = 1;
  a0[0x109] = 1;
  *(char *)&a0[0x3e4] = 0;
  return a0;
}


// Function: CCanNissanInfiniti2Lz::AirKey @ 0x1effba
void CCanNissanInfiniti2Lz::AirKey(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0xc5,a1,a2,a3);
  return;
}


// Function: CCanNissanInfiniti2Lz::CarSet @ 0x1effcc
void CCanNissanInfiniti2Lz::CarSet(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x38))(a0,0xc6,a1,a2,a3,a1);
  return;
}


// Function: CCanNissanInfiniti2Lz::TouchCmd @ 0x1eff92
void CCanNissanInfiniti2Lz::TouchCmd(int4 *a0,unsigned int a1,undefined3 a2,unsigned int a3)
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


// Function: CCanNissanInfiniti2Lz::Query @ 0x1eff40
void CCanNissanInfiniti2Lz::Query(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x90,a1,a2,a3);
  return;
}


// Function: CCanNissanInfiniti2Lz::Stop @ 0x1ef47c
unsigned int CCanNissanInfiniti2Lz::Stop(void)
{
  return 0;
}


// Function: CCanNissanInfiniti2Lz::Start @ 0x1ef480
unsigned int CCanNissanInfiniti2Lz::Start(int4 *a0)
{
  (**(code **)(*a0 + 0x18))();
  _Z5Sleepi(10);
  (**(code **)(*a0 + 0x18))(a0);
  _Z17Can_SendCan360Msghhhhhhhh(0x24,1,0x40,0x40,0x40,0x40,0x40,0x40);
  return 0;
}


// Function: CCanNissanInfiniti2Lz::~CCanNissanInfiniti2Lz @ 0x1ef4b4
unsigned int * CCanNissanInfiniti2Lz::~CCanNissanInfiniti2Lz(unsigned int *a0)
{
  *a0 = 0x251c30;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanNissanInfiniti2Lz::~CCanNissanInfiniti2Lz @ 0x1ef4d0
unsigned int CCanNissanInfiniti2Lz::~CCanNissanInfiniti2Lz(unsigned int a0)
{
  _ZN21CCanNissanInfiniti2LzD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanNissanInfiniti2Lz::DealSWKey @ 0x1ef554
void CCanNissanInfiniti2Lz::DealSWKey(unsigned int a0,uint4 a1,int4 a2,unsigned int a3) // return-dupe x2
{
  unsigned int v1;
  int4 v2; // r1
  
  if (a1 != 0x18) { // branch-flip
    if (0x18 < a1) {
      if (a1 == 0x3d) goto label_1ef57a;
      if ((a1 != 0x3e) && (a1 != 0x19)) goto label_1ef59a;
      v1 = 0x1005a;
      goto label_1ef57e;
    }
    if (a1 == 0x15) {
      v1 = 0x10001;
      goto label_1ef57e;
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
label_1ef57a:
    v1 = 0x10059;
label_1ef57e:
    if (!a2) {
      _ZN4CCan10DealVolKeyEiiii(a0,1,2,a1,a2 == 2);
      return;
    }
    _ZN4CCan15HandleKeyDirectEi(a0,v1,a2,a3,a0,a1);
  }
label_1ef59a:
  if (a2 == 1) {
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
        v2 = 0x10044;
        break;
      case 4:
      case 0xe:
      case 0x1c:
        v2 = 0x10043;
        break;
      default:
        return;
      case 6:
      case 0x20:
        v2 = 0x10054;
        break;
      case 7:
      case 0x2e:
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
        v2 = 0x10015;
        break;
      case 0x23:
        v2 = 0x10017;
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
        v2 = 0x10061;
        break;
      case 0x2b:
        v2 = 0x10023;
        break;
      case 0x2c:
        v2 = 0x10047;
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
      case 0x48:
        v2 = 0x10039;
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
      
    }
    _ZN4CCan15HandleKeyDirectEi(a0,v2); // tail-call
    return;
  }
  _ZN4CCan10DealVolKeyEiiii(a0,1,2,a1,a2 == 2);
  return;
}


// Function: CCanNissanInfiniti2Lz::Temp2Str @ 0x1ef848
void CCanNissanInfiniti2Lz::Temp2Str(void *a0,int4 a1)
{
  unsigned int v1; // r1
  int4 v2; // r4
  int4 v3; // r5
  float8 v4; // d4
  float8 v5; // d6
  float8 v6;
  
  if (a1) { // branch-flip
    v2 = (int4)a0 + 0x1fc;
    v3 = ((int4 *)a0)[0x77];
  }
  else {
    v3 = ((int4 *)a0)[0x78];
    v2 = (int4)a0 + 0x204;
  }
  if (v3) { // branch-flip
    if (v3 != 0x20) {
      if (((int4 *)a0)[0x84]) { // branch-flip
        v5 = 0.5;
        v6 = 17.5;
        v4 = (float8)(int8)v3;
        if (_Z6GetYw3v()) { // branch-flip
          v6 = 32.0;
          v1 = 0x22c0ae;
          v4 = v4 * 0.5 + 17.5;
          v5 = 1.8;
        }
        else {
          v1 = 0x22c0bc;
        }
        v6 = v6 + v4 * v5;
      }
      else {
        v6 = ((union { unsigned long long from; double to; }){ .from = (uint8)(v3 + 0x3b) }).to;
        v1 = 0x22c0b6;
      }
      sprintf(v2,v1,SUB84(v6,0),(int4)(((union { double from; unsigned long long to; }){ .from = v6 }).to >> 0x20));
      return;
    }
    v1 = 0x22c0a8;
  }
  else {
    v1 = 0x22c0a5;
  }
  strcpy(v2,v1);
  return;
}


// Function: CCanNissanInfiniti2Lz::TempR2Str @ 0x1ef908
void CCanNissanInfiniti2Lz::TempR2Str(void *a0)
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


// Function: CCanNissanInfiniti2Lz::DealAC @ 0x1ef9c0
void CCanNissanInfiniti2Lz::DealAC(void *a0,uint1 *a1)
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
  if ((dat_25c0f1 != v3) && (dat_25c0f1 = v2, v1 & 1))
    _ZN4CCan7GotoWinEi(a0,0xdc);
  a1[1] = a1[1] & 0xe0;
  ((uint4 *)a0)[0x77] = (uint4)a1[2];
  ((uint4 *)a0)[0x78] = (uint4)a1[3];
  ((uint4 *)a0)[0x6c] = (uint4)(a1[4] >> 7);
  ((uint4 *)a0)[0x69] = (a1[4] & 0x7f) >> 6;
  ((uint4 *)a0)[0xa1] = (a1[4] & 0xf) >> 1;
  ((int4 *)a0)[0x84] = 1 - (a1[4] & 1);
  a1[4] = a1[4] & 0xf0;
  ((uint4 *)a0)[0x90] = (uint4)a1[5];
  a1[5] = 0;
  v1 = a1[6];
  ((uint4 *)a0)[0x75] = v1 & 0xf;
  if (8 <= (v1 & 0xf))
    ((unsigned int *)a0)[0x75] = 7;
  _ZN21CCanNissanInfiniti2Lz8Temp2StrEi(a0,1);
  _ZN21CCanNissanInfiniti2Lz8Temp2StrEi(a0,0);
  _ZN21CCanNissanInfiniti2Lz9TempR2StrEv(a0);
  if (memcmp((void *)((int4)a0 + 0xf91),a1,7)) {
    memcpy((void *)((int4)a0 + 0xf91),a1,7);
    _ZN4CCan8HandleACEv(a0); // tail-call
    return;
  }
  return;
}


// Function: CCanNissanInfiniti2Lz::CalcRadar @ 0x1efb34
char CCanNissanInfiniti2Lz::CalcRadar(unsigned int a0,int4 a1)
{
  uint4 v1; // r1
  
  v1 = a1 - 1U & 0xff;
  if (v1 <= 3)
    return *(char *)(v1 + 0x2461a8);
  return 0;
}


// Function: CCanNissanInfiniti2Lz::DealRadar @ 0x1efb4c
void CCanNissanInfiniti2Lz::DealRadar(void *a0,char *a1,int4 a2)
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
  v2[2] = _ZN21CCanNissanInfiniti2Lz9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[1];
  v2[3] = _ZN21CCanNissanInfiniti2Lz9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[2];
  v2[4] = _ZN21CCanNissanInfiniti2Lz9CalcRadarEh(a0,(uint1)v1);
  v3 = _ZN21CCanNissanInfiniti2Lz9CalcRadarEh(a0,(uint1)a1[3]);
  v2[5] = (int4)v3;
  v2[6] = _Z12GetTickCountv((int4)v3,(int4)((uint8)v3 >> 0x20));
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanNissanInfiniti2Lz::DealMeterInfo @ 0x1efb9c
void CCanNissanInfiniti2Lz::DealMeterInfo(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[5] = 1;
  ((unsigned int *)a0)[6] = 1;
  ((uint4 *)a0)[0x27] = (uint4)*a1;
  ((uint4 *)a0)[10] = (uint4)a1[1];
  ((int4 *)a0)[0x15] = (uint4)a1[3] + (uint4)a1[2] * 0x100;
  ((int4 *)a0)[0xb] = (uint4)a1[5] + (uint4)a1[4] * 0x100;
  ((uint4 *)a0)[0x17] = (a1[10] & 0x7f) >> 6;
  return;
}


// Function: CCanNissanInfiniti2Lz::DealTpmsInfo @ 0x1efbca
void CCanNissanInfiniti2Lz::DealTpmsInfo(void *a0,uint1 *a1) // return-dupe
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


// Function: CCanNissanInfiniti2Lz::DealGravityInfo @ 0x1efc50
void CCanNissanInfiniti2Lz::DealGravityInfo(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x3c6] = 1;
  ((unsigned int *)a0)[0x3c7] = 1;
  ((uint4 *)a0)[0x3c8] = (uint4)*a1;
  ((uint4 *)a0)[0x3c9] = (uint4)a1[1];
  ((uint4 *)a0)[0x3ca] = (uint4)a1[2];
  return;
}


// Function: CCanNissanInfiniti2Lz::DealSetInfo @ 0x1efc6e
void CCanNissanInfiniti2Lz::DealSetInfo(void *a0,void *a1)
{
  ((unsigned int *)a0)[0x3cb] = 1;
  ((unsigned int *)a0)[0x3cc] = 1;
  ((uint4 *)a0)[0x3cd] = (uint4)((uint1 *)a1)[2];
  ((uint4 *)a0)[0x3ce] = (uint4)((uint1 *)a1)[6];
  ((uint4 *)a0)[0x3cf] = (uint4)((uint1 *)a1)[7];
  ((uint4 *)a0)[0x3d0] = (uint4)((uint1 *)a1)[8];
  ((uint4 *)a0)[0x3d1] = (uint4)(((uint1 *)a1)[0xb] >> 7);
  ((uint4 *)a0)[0x3d2] = (((uint1 *)a1)[0xb] & 0x7f) >> 6;
  ((uint4 *)a0)[0x3d3] = (((uint1 *)a1)[0xb] & 0x3f) >> 5;
  ((uint4 *)a0)[0x3d4] = (((uint1 *)a1)[0xb] & 0x1f) >> 4;
  ((uint4 *)a0)[0x3d5] = (((uint1 *)a1)[0xb] & 0xf) >> 3;
  ((uint4 *)a0)[0x3d6] = (((uint1 *)a1)[0xb] & 7) >> 2;
  ((uint4 *)a0)[0x3d7] = (((uint1 *)a1)[0xb] & 3) >> 1;
  ((uint4 *)a0)[0x3d8] = (uint4)(((uint1 *)a1)[0xc] >> 6);
  ((uint4 *)a0)[0x3d9] = (((uint1 *)a1)[0xc] & 0xf) >> 2;
  ((uint4 *)a0)[0x3da] = ((uint1 *)a1)[0xc] & 3;
  return;
}


// Function: CCanNissanInfiniti2Lz::DealHybridInfo @ 0x1efcf2
void CCanNissanInfiniti2Lz::DealHybridInfo(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x3db] = 1;
  ((unsigned int *)a0)[0x3dc] = 1;
  ((uint4 *)a0)[0x3dd] = *a1 & 0xf;
  ((uint4 *)a0)[0x3de] = (uint4)(*a1 >> 7);
  ((uint4 *)a0)[0x3df] = a1[1] & 1;
  ((uint4 *)a0)[0x3e0] = (a1[1] & 3) >> 1;
  ((uint4 *)a0)[0x3e1] = (a1[1] & 7) >> 2;
  ((uint4 *)a0)[0x3e2] = (a1[1] & 0xf) >> 3;
  ((uint4 *)a0)[0x3e3] = (a1[1] & 0x1f) >> 4;
  return;
}


// Function: CCanNissanInfiniti2Lz::DealBaseInfo @ 0x1efd42
void CCanNissanInfiniti2Lz::DealBaseInfo(void *a0,uint1 *a1,unsigned int a2,unsigned int a3) // return-dupe
{
  uint1 v1;
  uint4 v2; // r2
  uint1 v3; // r3
  
  ((char *)a0)[0x438] = 1;
  ((char *)a0)[0x439] = 1;
  v1 = ((uint1 *)a0)[0xf90];
  ((uint1 *)a0)[0x43b] = *a1 >> 7;
  ((uint1 *)a0)[0x43a] = (uint1)(((uint4)*a1 << 0x19) >> 0x1f);
  ((uint1 *)a0)[0x43d] = (uint1)(((uint4)*a1 << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0x43c] = (uint1)(((uint4)*a1 << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0x43e] = (uint1)(((uint4)*a1 << 0x1c) >> 0x1f);
  ((uint1 *)a0)[0x43f] = (uint1)(((uint4)*a1 << 0x1d) >> 0x1f);
  v3 = *a1 & 0xfc;
  if (v1 != v3) {
    ((uint1 *)a0)[0xf90] = v3;
    _ZN4CCan7GotoWinEi(a0,0x80,v1,v3,a3);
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


// Function: CCanNissanInfiniti2Lz::DealFuelInfo @ 0x1efdd6
void CCanNissanInfiniti2Lz::DealFuelInfo(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[5] = 1;
  ((unsigned int *)a0)[6] = 1;
  ((int4 *)a0)[0x13] = (uint4)a1[1] + (uint4)*a1 * 0x100;
  ((int4 *)a0)[0x14] = (uint4)a1[3] + (uint4)a1[2] * 0x100;
  ((int4 *)a0)[0x16] = (uint4)a1[6] + ((uint4)a1[5] + (uint4)a1[4] * 0x100) * 0x100;
  ((int4 *)a0)[0x2f] = (uint4)a1[8] + (uint4)a1[7] * 0x100;
  return;
}


// Function: CCanNissanInfiniti2Lz::DealEPS @ 0x1efe0e
void CCanNissanInfiniti2Lz::DealEPS(void *a0,void *a1) // return-dupe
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
    if (-0x1200 <= v1) goto label_1efe58;
    v2 = 0xee00;
  }
  ((unsigned short *)a0)[0x221] = v2;
label_1efe58:
  v1 = __aeabi_idiv(((int2 *)a0)[0x221] * 0x438,0x1200);
  ((int2 *)a0)[0x221] = v1;
  if (v1 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v1;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanNissanInfiniti2Lz::DealVer @ 0x1efe86
void CCanNissanInfiniti2Lz::DealVer(void *a0,char *a1)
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


// Function: CCanNissanInfiniti2Lz::HandleCanCmd @ 0x1efebe
unsigned int CCanNissanInfiniti2Lz::HandleCanCmd(unsigned int a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x13
{
  int4 v1; // r1
  unsigned int v2; // r2
  
  v1 = (int4)a1 + 3;
  switch(((uint1 *)a1)[1]) {
    case 0x20:
      _ZN21CCanNissanInfiniti2Lz9DealSWKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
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
      _ZN21CCanNissanInfiniti2Lz12DealBaseInfoEPh(a0,v1,a1);
      return 0;
    case 0x27:
      _ZN21CCanNissanInfiniti2Lz6DealACEPh(a0,v1);
      return 0;
    case 0x29:
      _ZN21CCanNissanInfiniti2Lz7DealEPSEPh();
      return 0;
    case 0x30:
      _ZN21CCanNissanInfiniti2Lz7DealVerEPh(a0,v1,a1);
      return 0;
    case 0x33:
      _ZN21CCanNissanInfiniti2Lz15DealGravityInfoEPh(a0,v1);
      return 0;
    case 0x35:
      _ZN21CCanNissanInfiniti2Lz13DealMeterInfoEPh(a0,v1);
      return 0;
    case 0x36:
      _ZN21CCanNissanInfiniti2Lz12DealTpmsInfoEPh(a0,v1);
      return 0;
    case 0x37:
      _ZN21CCanNissanInfiniti2Lz12DealFuelInfoEPh(a0,v1);
      return 0;
    case 0x38:
      _ZN21CCanNissanInfiniti2Lz11DealSetInfoEPh(a0,v1);
      return 0;
    case 0x3a:
      _ZN21CCanNissanInfiniti2Lz14DealHybridInfoEPh(a0,v1,(uint4)((uint1 *)a1)[1] - 0x20,a1,a3);
      return 0;
    
  }
  _ZN21CCanNissanInfiniti2Lz9DealRadarEPhi(a0,v1,v2);
  return 0;
}


// Function: CCanNissanInfiniti2Lz::QueryEPS @ 0x1eff52
void CCanNissanInfiniti2Lz::QueryEPS(void *a0)
{
  uint4 v1; // r0
  unsigned long long v2;
  
  v2 = _Z16Can_IsAvmCamModev();
  if ((((int4)v2) && (v1 = _Z12GetTickCountv((int4)v2,(int4)((uint8)v2 >> 0x20)), ((int4 *)a0)[0x112] + 0x46U < v1)) && (((int4 *)a0)[0x113] + 0x3cU < v1)) {
    ((uint4 *)a0)[0x113] = v1;
    _ZN21CCanNissanInfiniti2Lz5QueryEhh(a0,0x29,0); // tail-call
    return;
  }
  return;
}


// Function: CCanNissanInfiniti2Lz::SendSourceInfo @ 0x1eff88
unsigned int CCanNissanInfiniti2Lz::SendSourceInfo(unsigned int a0)
{
  _ZN21CCanNissanInfiniti2Lz8QueryEPSEv(a0);
  return 0;
}

