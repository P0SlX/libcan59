// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanAlfaRomeoLz::CCanAlfaRomeoLz @ 0x1ede54
unsigned int * CCanAlfaRomeoLz::CCanAlfaRomeoLz(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x251b10;
  _ZN4CCan10SetCanTypeEj(a0,0x194);
  a0[0x109] = 1;
  a0[0x108] = 1;
  a0[0x10b] = 1;
  memset(&a0[0x3c6],0,0x18);
  memset(&a0[0x3ee],0,0x12);
  memset(&a0[0x3cc],0,0x1c);
  memset(&a0[0x3d3],0,0xc);
  memset(&a0[0x3d6],0,0x60);
  ((char *)a0)[0xfca] = 0;
  a0[0x3f3] = 0;
  a0[0x3f4] = 0;
  return a0;
}


// Function: CCanAlfaRomeoLz::CarSet @ 0x1ee7aa
void CCanAlfaRomeoLz::CarSet(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0xc6,a1,a2,a3);
  return;
}


// Function: CCanAlfaRomeoLz::Query @ 0x1ee74c
void CCanAlfaRomeoLz::Query(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x90,a1,a2,a3);
  return;
}


// Function: CCanAlfaRomeoLz::Stop @ 0x1ede02
unsigned int CCanAlfaRomeoLz::Stop(void)
{
  return 0;
}


// Function: CCanAlfaRomeoLz::Start @ 0x1ede06
unsigned int CCanAlfaRomeoLz::Start(int4 *a0)
{
  (**(code **)(*a0 + 0x18))();
  _Z5Sleepi(0x32);
  (**(code **)(*a0 + 0x18))(a0);
  return 0;
}


// Function: CCanAlfaRomeoLz::~CCanAlfaRomeoLz @ 0x1ede24
unsigned int * CCanAlfaRomeoLz::~CCanAlfaRomeoLz(unsigned int *a0)
{
  *a0 = 0x251b10;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanAlfaRomeoLz::~CCanAlfaRomeoLz @ 0x1ede40
unsigned int CCanAlfaRomeoLz::~CCanAlfaRomeoLz(unsigned int a0)
{
  _ZN15CCanAlfaRomeoLzD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanAlfaRomeoLz::DealKey @ 0x1eded8
void CCanAlfaRomeoLz::DealKey(unsigned int a0,unsigned int a1,int4 a2) // return-dupe x3
{
  unsigned int v1; // r1
  
  if (!a2)
    return;
  switch(a1) {
    case 0x14:
label_1edf34:
      v1 = 0x10001;
      break;
    case 0x15:
label_1edf3a:
      v1 = 0x10002;
      break;
    case 0x16:
      v1 = 0x10059;
      break;
    case 0x17:
      v1 = 0x1005a;
      break;
    default:
      if (a2 != 1) {
        _ZN4CCan10DealVolKeyEiiii(a0,1,2,a1,a2 == 2,a1,a2);
        return;
      }
      switch(a1) {
        case 1:
          goto label_1edf34;
        case 2:
          goto label_1edf3a;
        case 3:
          v1 = 0x10044;
          break;
        case 4:
          v1 = 0x10043;
          break;
        default:
          return;
        case 6:
          v1 = 0x10054;
          break;
        case 7:
          v1 = 0x10005;
          break;
        case 8:
        case 0x1a:
          v1 = 0x10003;
          break;
        case 9:
          v1 = 0x10004;
          break;
        case 10:
          v1 = 0x1001b;
          break;
        case 0xb:
          v1 = 0x10000;
          break;
        case 0xc:
          v1 = 0x10014;
          break;
        case 0xd:
          v1 = 0x10035;
          break;
        case 0xe:
          v1 = 0x10047;
          break;
        case 0xf:
          v1 = 0x10064;
          break;
        case 0x10:
          v1 = 0x10065;
          break;
        case 0x11:
          v1 = 0x10067;
          break;
        case 0x12:
          v1 = 0x10068;
          break;
        case 0x18:
          v1 = 0x10034;
          break;
        case 0x19:
          v1 = 0x10015;
          break;
        case 0x1b:
          v1 = 0x10023;
        
      }
    
  }
  _ZN4CCan15HandleKeyDirectEi(a0,v1); // tail-call
  return;
}


// Function: CCanAlfaRomeoLz::Temp2Str @ 0x1edff0
void CCanAlfaRomeoLz::Temp2Str(void *a0,int4 a1,int4 a2)
{
  unsigned int v1; // r1
  int4 v2; // r4
  int4 v3; // r5
  float8 v4; // d7
  
  if (a1) { // branch-flip
    v2 = (int4)a0 + 0x1fc;
    v3 = ((int4 *)a0)[0x77];
  }
  else {
    v3 = ((int4 *)a0)[0x78];
    v2 = (int4)a0 + 0x204;
  }
  if (v3) { // branch-flip
    if (v3 != 0xff) { // branch-flip
      if ((uint4)(v3 - 0x1eU) <= 0x22) {
        if ((_Z6GetYw3v()) || (!a2)) {
          v1 = 0x22c0ae;
          v4 = (float8)(int8)v3 * 0.5 * 1.8 + 32.0;
        }
        else {
          v4 = (float8)(int8)v3 * 0.5;
          v1 = 0x22c0bc;
        }
        sprintf(v2,v1,SUB84(v4,0),(int4)(((union { double from; unsigned long long to; }){ .from = v4 }).to >> 0x20));
        return;
      }
      v1 = 0x22c0ab;
    }
    else {
      v1 = 0x22c0a8;
    }
  }
  else {
    v1 = 0x22c0a5;
  }
  strcpy(v2,v1);
  return;
}


// Function: CCanAlfaRomeoLz::DealAC @ 0x1ee0a0
unsigned int CCanAlfaRomeoLz::DealAC(void *a0,uint1 *a1) // return-dupe, ternary
{
  unsigned int v1; // r3
  uint4 v2; // r3
  
  memset((void *)((int4)a0 + 0x184),0,0x158);
  ((unsigned int *)a0)[0x61] = 1;
  ((uint4 *)a0)[0x62] = (uint4)(*a1 >> 7);
  ((uint4 *)a0)[99] = (*a1 & 0x7f) >> 6;
  ((int4 *)a0)[100] = ((int4)((uint4)*a1 << 0x1a) >> 0x1f) + 1;
  ((uint4 *)a0)[0x6c] = (*a1 & 3) >> 1;
  ((uint4 *)a0)[0x69] = *a1 & 1;
  ((uint4 *)a0)[0x72] = (uint4)(a1[1] >> 7);
  ((uint4 *)a0)[0x73] = (a1[1] & 0x7f) >> 6;
  ((uint4 *)a0)[0x74] = (a1[1] & 0x3f) >> 5;
  ((uint4 *)a0)[0x96] = (a1[1] & 0xf) >> 3;
  ((uint4 *)a0)[0x97] = (a1[1] & 7) >> 2;
  ((uint4 *)a0)[0x98] = (a1[1] & 3) >> 1;
  if ((a1[1] & 0x11) != 0x11) { // branch-flip
    v1 = (a1[1] & 0x11) ? 1 : 0; // branch-flip
  }
  else {
    v1 = 3;
  }
  ((unsigned int *)a0)[0x99] = 1;
  ((unsigned int *)a0)[0x66] = v1;
  ((uint4 *)a0)[0x77] = (uint4)a1[2];
  ((uint4 *)a0)[0x78] = (uint4)a1[3];
  ((int4 *)a0)[0x84] = 1 - (a1[4] & 1);
  a1[4] = 0;
  v2 = a1[5] & 0xf;
  if (0xd <= v2) // branch-flip
    ((int4 *)a0)[0x9c] = 0x10 - v2;
  else {
    ((uint4 *)a0)[0x7a] = v2;
  }
  v2 = a1[5] >> 4;
  if (0xd <= v2) // branch-flip
    ((int4 *)a0)[0x9b] = 0x10 - v2;
  else {
    ((uint4 *)a0)[0x79] = v2;
  }
  ((uint4 *)a0)[0x75] = a1[6] & 0xf;
  ((unsigned int *)a0)[0x76] = 9;
  _ZN15CCanAlfaRomeoLz8Temp2StrEih(a0,1,(uint1)((char *)a0)[0x210]);
  _ZN15CCanAlfaRomeoLz8Temp2StrEih(a0,0,(uint1)((char *)a0)[0x210]);
  if (!memcmp(a1,(void *)((int4)a0 + 0xfb8),7))
    return 0;
  memcpy((void *)((int4)a0 + 0xfb8),a1,7);
  _ZN4CCan8HandleACEv(a0);
  return 0;
}


// Function: CCanAlfaRomeoLz::calcRadar @ 0x1ee1d8
int4 CCanAlfaRomeoLz::calcRadar(unsigned int a0,int4 a1) // ternary
{
  if ((a1 != 1) && (a1 != 2)) {
    if (a1 != 3) { // branch-flip
      if (a1 != 4) { // branch-flip
        if (a1 != 5) { // branch-flip
          a1 = (a1 != 6) ? 0 : 10; // branch-flip
        }
        else {
          a1 = 8;
        }
      }
      else {
        a1 = 6;
      }
    }
    else {
      a1 = 4;
    }
  }
  return a1;
}


// Function: CCanAlfaRomeoLz::dealRadar @ 0x1ee204
void CCanAlfaRomeoLz::dealRadar(void *a0,char *a1,int4 a2)
{
  char v1;
  unsigned int *v2; // r4
  unsigned long long v3;
  
  v2 = &((unsigned int *)a0)[0xb7];
  if (!a2)
    v2 = &((unsigned int *)a0)[0xbe];
  memset(v2,0,0x1c);
  v2[1] = 1;
  *v2 = 1;
  v1 = *a1;
  v2[2] = _ZN15CCanAlfaRomeoLz9calcRadarEh(a0,(uint1)v1);
  v1 = a1[1];
  v2[3] = _ZN15CCanAlfaRomeoLz9calcRadarEh(a0,(uint1)v1);
  v1 = a1[2];
  v2[4] = _ZN15CCanAlfaRomeoLz9calcRadarEh(a0,(uint1)v1);
  v3 = _ZN15CCanAlfaRomeoLz9calcRadarEh(a0,(uint1)a1[3]);
  v2[5] = (int4)v3;
  v2[6] = _Z12GetTickCountv((int4)v3,(int4)((uint8)v3 >> 0x20));
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanAlfaRomeoLz::DealDoorInfo @ 0x1ee25e
void CCanAlfaRomeoLz::DealDoorInfo(void *a0,uint1 *a1,unsigned int a2,unsigned int a3)
{
  uint1 v1;
  uint1 v2;
  uint4 v3; // r1
  uint1 v4; // r3
  
  memset((void *)((int4)a0 + 0x438),0,8);
  ((char *)a0)[0x439] = 1;
  ((char *)a0)[0x438] = 1;
  v2 = ((uint1 *)a0)[0xfca];
  ((uint1 *)a0)[0x43a] = (uint1)(((uint4)*a1 << 0x19) >> 0x1f);
  ((uint1 *)a0)[0x43b] = *a1 >> 7;
  ((uint1 *)a0)[0x43c] = (uint1)(((uint4)*a1 << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0x43d] = (uint1)(((uint4)*a1 << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0x43e] = (uint1)(((uint4)*a1 << 0x1c) >> 0x1f);
  ((uint1 *)a0)[0x43f] = (uint1)(((uint4)*a1 << 0x1d) >> 0x1f);
  v1 = *a1;
  v4 = v1 & 0xfc;
  if ((v2 != v4) && (((uint1 *)a0)[0xfca] = v4, v1 & 0xfc))
    _ZN4CCan7GotoWinEi(a0,0x80,v2,v4,a3);
  ((unsigned int *)a0)[5] = 1;
  ((unsigned int *)a0)[6] = 1;
  v3 = (a1[1] & 0x3f) >> 4;
  if (v3 != 1) { // branch-flip
    if (v3 != 2) {
      ((unsigned int *)a0)[0x1a] = 0;
      if (v3 != 3) // branch-flip
        ((unsigned int *)a0)[0x22] = 0;
      else {
        ((unsigned int *)a0)[0x22] = 1;
      }
      ((unsigned int *)a0)[0x19] = 0;
      return;
    }
    ((unsigned int *)a0)[0x1a] = 1;
    ((unsigned int *)a0)[0x19] = 0;
  }
  else {
    ((unsigned int *)a0)[0x1a] = 0;
    ((unsigned int *)a0)[0x19] = 1;
  }
  ((unsigned int *)a0)[0x22] = 0;
  return;
}


// Function: CCanAlfaRomeoLz::DealEPS @ 0x1ee30c
void CCanAlfaRomeoLz::DealEPS(void *a0,void *a1) // return-dupe
{
  int2 v1;
  unsigned short v2;
  int4 v3; // r3
  uint4 v4;
  
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(a0,a1);
  memcpy((void *)((int4)a0 + 0x442),a1,2);
  v1 = -((int2 *)a0)[0x221];
  ((int2 *)a0)[0x221] = v1;
  if (0x401 <= v1) // branch-flip
    v2 = 0x400;
  else {
    if (-0x400 <= v1) goto label_1ee356;
    v2 = 0xfc00;
  }
  ((unsigned short *)a0)[0x221] = v2;
label_1ee356:
  v3 = ((int2 *)a0)[0x221] * 0x438;
  v4 = v3 & ~(v3 >> 0x20);
  if (v3 <= -1)
    v4 = v3 + 0x3ff;
  v2 = (unsigned short)((v4 << 6) >> 0x10);
  ((unsigned short *)a0)[0x221] = v2;
  if ((v4 & 0x3ffffff) >> 10 == (uint4)((uint2 *)a0)[0x222])
    return;
  ((unsigned short *)a0)[0x222] = v2;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanAlfaRomeoLz::DealSetInfo @ 0x1ee38c
void CCanAlfaRomeoLz::DealSetInfo(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x3d6] = 1;
  ((unsigned int *)a0)[0x3d7] = 1;
  ((uint4 *)a0)[0x3d8] = (uint4)(*a1 >> 7);
  ((uint4 *)a0)[0x3d9] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[0x3da] = (*a1 & 0x3f) >> 5;
  ((uint4 *)a0)[0x3db] = (*a1 & 0x1f) >> 4;
  ((uint4 *)a0)[0x3dc] = (*a1 & 0xf) >> 2;
  ((uint4 *)a0)[0x3dd] = *a1 & 3;
  ((uint4 *)a0)[0x3de] = (uint4)a1[1];
  ((uint4 *)a0)[0x3df] = (uint4)(a1[2] >> 7);
  ((uint4 *)a0)[0x3e0] = (a1[2] & 0x7f) >> 6;
  ((uint4 *)a0)[0x3e1] = (a1[2] & 0x3f) >> 5;
  ((uint4 *)a0)[0x3e2] = (a1[2] & 0x1f) >> 4;
  ((uint4 *)a0)[0x3e3] = (a1[2] & 0xf) >> 3;
  ((uint4 *)a0)[0x3e4] = (a1[2] & 7) >> 2;
  ((uint4 *)a0)[0x3e5] = a1[2] & 3;
  ((uint4 *)a0)[0x3e6] = (uint4)(a1[3] >> 5);
  ((uint4 *)a0)[999] = (a1[3] & 0x1f) >> 3;
  ((uint4 *)a0)[1000] = a1[3] & 7;
  ((uint4 *)a0)[0x3e9] = (uint4)(a1[4] >> 6);
  ((uint4 *)a0)[0x3ea] = (a1[4] & 0x3f) >> 4;
  ((uint4 *)a0)[0x3eb] = (a1[4] & 0xf) >> 3;
  ((uint4 *)a0)[0x3ec] = (a1[4] & 7) >> 2;
  ((uint4 *)a0)[0x3ed] = (uint4)a1[5];
  return;
}


// Function: CCanAlfaRomeoLz::DealMeterInfo @ 0x1ee464
void CCanAlfaRomeoLz::DealMeterInfo(void *a0,uint1 *a1)
{
  uint1 v1;
  uint1 v2;
  
  ((unsigned int *)a0)[5] = 1;
  ((unsigned int *)a0)[6] = 1;
  ((int4 *)a0)[10] = (uint4)a1[1] + (uint4)*a1 * 0x100;
  ((int4 *)a0)[0x15] = (uint4)a1[3] + (uint4)a1[2] * 0x100;
  v1 = a1[4];
  v2 = a1[5];
  ((unsigned int *)a0)[0x114] = 1;
  ((unsigned int *)a0)[0x115] = 1;
  ((int4 *)a0)[0xb] = (uint4)v2 + (uint4)v1 * 0x100;
  ((unsigned int *)a0)[0x117] = 0;
  ((int4 *)a0)[0x116] = (uint4)a1[6] * 10 + -400;
  if (!a1[6])
    ((unsigned int *)a0)[0x116] = 0xfffffc18;
  ((int4 *)a0)[0x16] = (uint4)a1[9] + ((uint4)a1[8] + (uint4)a1[7] * 0x100) * 0x100;
  ((unsigned int *)a0)[0x3c6] = 1;
  ((unsigned int *)a0)[0x3c7] = 1;
  ((uint4 *)a0)[0x3c8] = (uint4)(a1[10] >> 7);
  ((uint4 *)a0)[0x3c9] = (uint4)(a1[10] >> 7);
  ((uint4 *)a0)[0x3ca] = a1[10] & 0xf;
  ((uint4 *)a0)[0x3cb] = a1[0xb] & 0xf;
  return;
}


// Function: CCanAlfaRomeoLz::DealTpmsInfo @ 0x1ee4f2
void CCanAlfaRomeoLz::DealTpmsInfo(void *a0,uint1 *a1)
{
  uint1 *v1;
  void *v2;
  int4 v3; // r3
  
  ((unsigned int *)a0)[0x3cc] = 1;
  ((unsigned int *)a0)[0x3cd] = 1;
  v3 = 0;
  v2 = a0;
  do {
    v1 = &a1[v3];
    v3 += 1;
    ((uint4 *)v2)[0x3ce] = (uint4)*v1;
    v2 = &((char *)v2)[4];
  } while (v3 != 4);
  ((uint4 *)a0)[0x3d2] = (uint4)a1[4];
  return;
}


// Function: CCanAlfaRomeoLz::DealBrakeInfo @ 0x1ee518
void CCanAlfaRomeoLz::DealBrakeInfo(void *a0,uint1 *a1)
{
  uint1 v1;
  
  ((unsigned int *)a0)[0x3d3] = 1;
  ((unsigned int *)a0)[0x3d4] = 1;
  v1 = *a1;
  ((uint4 *)a0)[0x3d5] = (uint4)v1;
  if ((uint4)v1 != (uint4)dat_25c0f0) {
    dat_25c0f0 = v1;
    _ZN4CCan7GotoWinEi(a0,0xdb); // tail-call
    return;
  }
  return;
}


// Function: CCanAlfaRomeoLz::DealVer @ 0x1ee540
void CCanAlfaRomeoLz::DealVer(void *a0,char *a1)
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


// Function: CCanAlfaRomeoLz::HandleCanCmd @ 0x1ee578
unsigned int CCanAlfaRomeoLz::HandleCanCmd(void *a0,void *a1) // return-dupe x11
{
  unsigned int v1; // r2
  
  ((uint4 *)a0)[0x3bf] = (uint4)((uint1 *)a1)[2];
  switch(((char *)a1)[1]) {
    case 0x20:
      _ZN15CCanAlfaRomeoLz7DealKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
      return 0;
    default:
      return 0;
    case 0x22:
      v1 = 0;
      break;
    case 0x23:
      v1 = 1;
      break;
    case 0x24:
      _ZN15CCanAlfaRomeoLz12DealDoorInfoEPh(a0,(int4)a1 + 3);
      return 0;
    case 0x27:
      _ZN15CCanAlfaRomeoLz6DealACEPh(a0,(int4)a1 + 3);
      return 0;
    case 0x29:
      _ZN15CCanAlfaRomeoLz7DealEPSEPh(a0,(int4)a1 + 3);
      return 0;
    case 0x30:
      _ZN15CCanAlfaRomeoLz7DealVerEPh(a0,(int4)a1 + 3);
      return 0;
    case 0x35:
      _ZN15CCanAlfaRomeoLz13DealMeterInfoEPh(a0,(int4)a1 + 3);
      return 0;
    case 0x36:
      _ZN15CCanAlfaRomeoLz12DealTpmsInfoEPh(a0,(int4)a1 + 3);
      return 0;
    case 0x37:
      _ZN15CCanAlfaRomeoLz13DealBrakeInfoEPh(a0,(int4)a1 + 3);
      return 0;
    case 0x38:
      _ZN15CCanAlfaRomeoLz11DealSetInfoEPh(a0,(int4)a1 + 3);
      return 0;
    
  }
  _ZN15CCanAlfaRomeoLz9dealRadarEPhi(a0,(int4)a1 + 3,v1);
  return 0;
}


// Function: CCanAlfaRomeoLz::SendSrc @ 0x1ee604
void CCanAlfaRomeoLz::SendSrc(int4 *a0,unsigned int a1) // ternary
{
  int4 *v1;
  char v2; // stack - 0x24
  unsigned long long v3;
  char v4; // stack - 0x23
  char v5; // stack - 0x22
  char v6; // stack - 0x21
  char v7; // stack - 0x20
  int4 v8; // stack - 0x14
  
  v1 = dat_252818;
  v8 = *dat_252818;
  v3 = _Z12GetTickCountv(a0,a1);
  if ((uint4)v3 < a0[0x3f3] + 300U) goto label_1ee6ba;
  a0[0x3f3] = _Z12GetTickCountv((uint4)v3,(int4)((uint8)v3 >> 0x20));
  memset(&v2,0,0x10);
  switch(_Z13Can_GetUIModev()) {
    case 1:
      _ZN4CCan12GetRadioInfoEv(a0);
      v2 = 1;
      v4 = (4 <= *(uint1 *)&a0[0x32a]) ? 0x10 : 0; // branch-flip
      v6 = (char)a0[0x32b];
      v7 = ((char *)a0)[0xca9];
      v5 = (char)((uint4)a0[0x32b] >> 8);
      break;
    case 2:
      v2 = 2;
      goto label_1ee686;
    case 3:
    case 4:
      v2 = 8;
label_1ee686:
      _Z16Can_GetMediaInfoR13Can_MediaInfo(&a0[0x1ee]);
      if (a0[0x1ef])
        v4 = (char)*(unsigned short *)&a0[0x1f0];
      break;
    default:
      v2 = 0xc;
      break;
    case 7:
    case 8:
      v2 = 7;
    
  }
  (**(code **)(*a0 + 0x2c))(a0,0xc0,&v2,5);
label_1ee6ba:
  if (v8 != *v1)
    __stack_chk_fail(); // no-return
  return;
}


// Function: CCanAlfaRomeoLz::DealTime @ 0x1ee6d0
void CCanAlfaRomeoLz::DealTime(int4 *a0,unsigned int a1) // return-dupe
{
  char v1; // stack - 0x28
  int2 v2 [10]; // stack - 0x20
  unsigned long long v3;
  char v4; // stack - 0x27
  
  v3 = _Z12GetTickCountv(a0,a1);
  if ((uint4)v3 < a0[0x3f4] + 800U)
    return;
  a0[0x3f4] = _Z12GetTickCountv((uint4)v3,(int4)((uint8)v3 >> 0x20));
  memset(v2,0,0x10);
  _Z12GetLocalTimeP11_SYSTEMTIME(v2);
  v1 = 1;
  v4 = (char)v2[0] + '0';
  if (100 <= (uint2)(v2[0] - 2000U))
    v4 = '\0';
  (**(code **)(*a0 + 0x2c))(a0,0xc6,&v1,6);
  return;
}


// Function: CCanAlfaRomeoLz::QueryEps @ 0x1ee75e
void CCanAlfaRomeoLz::QueryEps(void *a0)
{
  uint4 v1; // r0
  unsigned long long v2;
  
  v2 = _Z16Can_IsAvmCamModev();
  if ((((int4)v2) && (v1 = _Z12GetTickCountv((int4)v2,(int4)((uint8)v2 >> 0x20)), ((int4 *)a0)[0x112] + 400U < v1)) && (((int4 *)a0)[0x113] + 300U < v1)) {
    ((uint4 *)a0)[0x113] = v1;
    _ZN15CCanAlfaRomeoLz5QueryEhh(a0,0x29,0); // tail-call
    return;
  }
  return;
}


// Function: CCanAlfaRomeoLz::SendSourceInfo @ 0x1ee798
unsigned int CCanAlfaRomeoLz::SendSourceInfo(unsigned int a0)
{
  _ZN15CCanAlfaRomeoLz8QueryEpsEv(a0);
  _ZN15CCanAlfaRomeoLz7SendSrcEv(a0);
  return 0;
}

