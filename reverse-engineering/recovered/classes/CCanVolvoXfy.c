// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanVolvoXfy::AudioChg @ 0x1a127c
void CCanVolvoXfy::AudioChg(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x82,a1,a2,a3);
  return;
}


// Function: CCanVolvoXfy::Query @ 0x1a126a
void CCanVolvoXfy::Query(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x90,a1,a2,a3);
  return;
}


// Function: CCanVolvoXfy::CCanVolvoXfy @ 0x1a0d24
unsigned int * CCanVolvoXfy::CCanVolvoXfy(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x24dc10;
  _ZN4CCan10SetCanTypeEj(a0,0xe5);
  _ZN4CCan13SetSubTypeMaxEj(a0,1);
  a0[0x109] = 1;
  a0[0x10b] = 1;
  a0[0x108] = 1;
  *(char *)&a0[0x3c6] = 0;
  memset((void *)((int4)a0 + 0xf19),0,8);
  return a0;
}


// Function: CCanVolvoXfy::Stop @ 0x1a0cec
unsigned int CCanVolvoXfy::Stop(void)
{
  return 0;
}


// Function: CCanVolvoXfy::SendSourceInfo @ 0x1a0cf0
unsigned int CCanVolvoXfy::SendSourceInfo(void)
{
  return 0;
}


// Function: CCanVolvoXfy::~CCanVolvoXfy @ 0x1a0cf4
unsigned int * CCanVolvoXfy::~CCanVolvoXfy(unsigned int *a0)
{
  *a0 = 0x24dc10;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanVolvoXfy::~CCanVolvoXfy @ 0x1a0d10
unsigned int CCanVolvoXfy::~CCanVolvoXfy(unsigned int a0)
{
  _ZN12CCanVolvoXfyD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanVolvoXfy::DealSWKey @ 0x1a0d70
void CCanVolvoXfy::DealSWKey(unsigned int a0,uint4 a1,int4 a2)
{
  unsigned int v1; // r1
  
  if (a2 != 1) {
    _ZN4CCan10DealVolKeyEiiii(a0,1,2,a1,a2 == 2,a1,a2);
    return;
  }
  if (a1 != 8) { // branch-flip
    if (9 <= a1) { // branch-flip
      if (a1 != 0x16) { // branch-flip
        if (0x17 <= a1) { // branch-flip
          if (a1 != 0x20) { // branch-flip
            if (a1 != 0x21)
              return;
            v1 = 0x10059;
          }
          else {
            v1 = 0x1005a;
          }
        }
        else {
          if (a1 != 0x15)
            return;
          v1 = 0x10023;
        }
      }
      else {
        v1 = 0x1002c;
      }
    }
    else if (a1 != 2) { // branch-flip
      if (3 <= a1) { // branch-flip
        if (a1 != 3) { // branch-flip
          if (a1 != 4)
            return;
          v1 = 0x10043;
        }
        else {
          v1 = 0x10044;
        }
      }
      else {
        if (a1 != 1)
          return;
        v1 = 0x10001;
      }
    }
    else {
      v1 = 0x10002;
    }
  }
  else {
    v1 = 0x10054;
  }
  _ZN4CCan15HandleKeyDirectEi(a0,v1,1,a1); // tail-call
  return;
}


// Function: CCanVolvoXfy::DealBaseInfo @ 0x1a0e14
void CCanVolvoXfy::DealBaseInfo(void *a0,uint1 *a1)
{
  ((char *)a0)[0x438] = 1;
  ((char *)a0)[0x439] = 1;
  ((uint1 *)a0)[0x43b] = *a1 >> 7;
  ((uint1 *)a0)[0x43a] = (uint1)(((uint4)*a1 << 0x19) >> 0x1f);
  ((uint1 *)a0)[0x43d] = (uint1)(((uint4)*a1 << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0x43c] = (uint1)(((uint4)*a1 << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0x43e] = (uint1)(((uint4)*a1 << 0x1c) >> 0x1f);
  ((uint1 *)a0)[0x43f] = (uint1)(((uint4)*a1 << 0x1d) >> 0x1f);
  if (((uint1 *)a0)[0xf18] != (*a1 & 0xfc)) {
    ((uint1 *)a0)[0xf18] = *a1 & 0xfc;
    _ZN4CCan7GotoWinEi(a0,0x80); // tail-call
    return;
  }
  return;
}


// Function: CCanVolvoXfy::DealEPS @ 0x1a0e74
void CCanVolvoXfy::DealEPS(void *a0,char *a1) // return-dupe
{
  uint1 v1;
  unsigned short v2; // r3
  int2 v3; // r3
  
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(a0,a1);
  v1 = a1[1];
  ((char *)a0)[0x442] = *a1;
  ((uint1 *)a0)[0x443] = v1 & 0xf;
  if (('\0' <= (char)a1[1]) && (((int2 *)a0)[0x221]))
    ((int2 *)a0)[0x221] = ((int2 *)a0)[0x221] + -0x1000;
  if (0x169 <= ((int2 *)a0)[0x221]) // branch-flip
    v2 = 0x168;
  else {
    if (-0x168 <= ((int2 *)a0)[0x221]) goto label_1a0ecc;
    v2 = 0xfe98;
  }
  ((unsigned short *)a0)[0x221] = v2;
label_1a0ecc:
  v3 = ((int2 *)a0)[0x221] * 3;
  ((int2 *)a0)[0x221] = v3;
  if (v3 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v3;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanVolvoXfy::CalcRadar @ 0x1a0ef0
char CCanVolvoXfy::CalcRadar(unsigned int a0,int4 a1)
{
  uint4 v1; // r1
  
  v1 = a1 - 1U & 0xff;
  if (v1 <= 3)
    return *(char *)(v1 + 0x244b30);
  return 0;
}


// Function: CCanVolvoXfy::DealRadar @ 0x1a0f08
void CCanVolvoXfy::DealRadar(void *a0,char *a1,int4 a2)
{
  char v1;
  unsigned int *v2; // r4
  
  v2 = &((unsigned int *)a0)[0xbe];
  if (!a2)
    v2 = &((unsigned int *)a0)[0xb7];
  memset(v2,0,0x1c);
  *v2 = 1;
  v2[1] = 1;
  v2[6] = _Z12GetTickCountv();
  v1 = *a1;
  v2[2] = _ZN12CCanVolvoXfy9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[1];
  v2[3] = _ZN12CCanVolvoXfy9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[2];
  v2[4] = _ZN12CCanVolvoXfy9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[3];
  v2[5] = _ZN12CCanVolvoXfy9CalcRadarEh(a0,(uint1)v1);
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanVolvoXfy::DealPKey @ 0x1a0f64
void CCanVolvoXfy::DealPKey(unsigned int a0,int4 a1,int4 a2) // return-dupe
{
  if (a2 != 1) {
    _ZN4CCan10DealVolKeyEiiii(a0,1,2,a1,a2 == 2,a1);
    return;
  }
  switch(a1) {
    case 1:
      a1 = 0x10001;
      break;
    case 2:
      a1 = 0x10002;
      break;
    case 3:
      a1 = 0x10043;
      break;
    case 4:
      a1 = 0x10044;
      break;
    case 5:
      a1 = 0x1003f;
      break;
    case 6:
      a1 = 0x1003e;
      break;
    case 7:
      a1 = 0x10019;
      break;
    case 8:
      a1 = 0x10012;
      break;
    case 9:
      a1 = 0x1001c;
      break;
    case 10:
      a1 = 0x1002c;
      break;
    case 0xb:
      a1 = 0x10023;
      break;
    case 0xc:
      a1 = 0x1001b;
      break;
    case 0xd:
      a1 = 0x10034;
      break;
    case 0xe:
      a1 = 0x10055;
      break;
    case 0xf:
      a1 = 0x10003;
      break;
    case 0x10:
      a1 = 0x10005;
      break;
    case 0x11:
      a1 = 0x10047;
      break;
    case 0x12:
    case 0x13:
    case 0x14:
    case 0x15:
    case 0x16:
    case 0x17:
    case 0x18:
    case 0x19:
    case 0x1a:
      a1 += 0xfff5;
      break;
    case 0x1b:
      a1 = 0x10010;
      break;
    case 0x1c:
      a1 = 0x10006;
      break;
    case 0x1d:
      a1 = 0x10011;
      break;
    default:
      return;
    
  }
  _ZN4CCan15HandleKeyDirectEi(a0,a1); // tail-call
  return;
}


// Function: CCanVolvoXfy::Temp2Str @ 0x1a1060
void CCanVolvoXfy::Temp2Str(void *a0,int4 a1)
{
  int4 v1; // r0
  unsigned int v2; // r1
  int4 v3; // r2
  float8 v4;
  
  if (a1) { // branch-flip
    v1 = (int4)a0 + 0x1fc;
    v3 = ((int4 *)a0)[0x77];
  }
  else {
    v3 = ((int4 *)a0)[0x78];
    v1 = (int4)a0 + 0x204;
  }
  if (v3 != 0x10) { // branch-flip
    if (v3 != 0x50) {
      if (((int4 *)a0)[0x84]) { // branch-flip
        v4 = ((union { unsigned long long from; double to; }){ .from = CONCAT44(((int4 *)a0)[0x84],v3 + 0x1c) }).to;
        v2 = 0x22c0b6;
      }
      else {
        v2 = 0x22c0bc;
        v4 = (float8)(int8)v3 * 0.5;
      }
      sprintf(v1,v2,SUB84(v4,0),(int4)(((union { double from; unsigned long long to; }){ .from = v4 }).to >> 0x20));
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


// Function: CCanVolvoXfy::DealAC @ 0x1a10c8
void CCanVolvoXfy::DealAC(void *a0,uint1 *a1)
{
  uint1 v1;
  uint4 v2; // r3
  
  memset((void *)((int4)a0 + 0x184),0,0x158);
  ((unsigned int *)a0)[0x61] = 1;
  ((uint4 *)a0)[0x77] = (uint4)*a1;
  ((uint4 *)a0)[0x78] = (uint4)a1[1];
  v1 = a1[2];
  ((unsigned int *)a0)[0x76] = 8;
  v2 = v1 & 0x1f;
  ((uint4 *)a0)[0x75] = v2;
  if (v2 != 0x1f) { // branch-flip
    if (0x13 <= v2)
      ((unsigned int *)a0)[0x75] = 0x12;
  }
  else {
    ((unsigned int *)a0)[0x87] = 1;
    ((unsigned int *)a0)[0x75] = 0;
  }
  switch(a1[2] >> 5) {
    case 0:
      ((unsigned int *)a0)[0x95] = 1;
      break;
    case 1:
      ((unsigned int *)a0)[0x72] = 1;
      break;
    case 2:
      ((unsigned int *)a0)[0x73] = 1;
      break;
    case 4:
      ((unsigned int *)a0)[0x74] = 1;
    
  }
  ((uint4 *)a0)[0x79] = a1[3] & 3;
  ((uint4 *)a0)[0x7a] = (a1[3] & 0x3f) >> 4;
  ((uint4 *)a0)[0x66] = a1[4] & 1;
  ((uint4 *)a0)[100] = (a1[4] & 0xf) >> 3;
  ((uint4 *)a0)[0x6c] = (a1[4] & 0x3f) >> 5;
  ((uint4 *)a0)[0x84] = a1[6] & 1;
  ((uint4 *)a0)[0x6d] = (a1[6] & 3) >> 1;
  _ZN12CCanVolvoXfy8Temp2StrEi(a0,1);
  _ZN12CCanVolvoXfy8Temp2StrEi(a0,0);
  if (memcmp((void *)((int4)a0 + 0xf19),a1,7)) {
    memcpy((void *)((int4)a0 + 0xf19),a1,7);
    _ZN4CCan8HandleACEv(a0); // tail-call
    return;
  }
  return;
}


// Function: CCanVolvoXfy::DealVer @ 0x1a11c6
void CCanVolvoXfy::DealVer(void *a0,char *a1)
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


// Function: CCanVolvoXfy::HandleCanCmd @ 0x1a11fe
unsigned int CCanVolvoXfy::HandleCanCmd(unsigned int a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x7
{
  uint1 v1;
  int4 v2; // r1
  unsigned int v3; // r2
  
  v2 = (int4)a1 + 3;
  v1 = ((uint1 *)a1)[1];
  if (v1 == 0x24) {
    _ZN12CCanVolvoXfy12DealBaseInfoEPh(a0,v2,a1,0x24,a3);
    return 0;
  }
  if (v1 <= 0x24) {
    if (v1 != 0x1e) { // branch-flip
      if (v1 == 0x20) {
        _ZN12CCanVolvoXfy9DealSWKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
        return 0;
      }
      if (v1 != 0x1d)
        return 0;
      v3 = 0;
    }
    else {
      v3 = 1;
    }
    _ZN12CCanVolvoXfy9DealRadarEPhh(a0,v2,v3);
    return 0;
  }
  if (v1 == 0x30) {
    _ZN12CCanVolvoXfy7DealVerEPh(a0,v2,0x30);
    return 0;
  }
  if (v1 <= 0x30) {
    if (v1 != 0x29)
      return 0;
    _ZN12CCanVolvoXfy7DealEPSEPh();
    return 0;
  }
  if (v1 == 0x40) {
    _ZN12CCanVolvoXfy8DealPKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
    return 0;
  }
  if (v1 != 0x55)
    return 0;
  _ZN12CCanVolvoXfy6DealACEPh(a0,v2);
  return 0;
}


// Function: CCanVolvoXfy::CarTypeSet @ 0x1a128e
void CCanVolvoXfy::CarTypeSet(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x30))(a0,0x91,a1,*(code **)(*a0 + 0x30),a3);
  return;
}


// Function: CCanVolvoXfy::Start @ 0x1a129c
unsigned int CCanVolvoXfy::Start(int4 *a0)
{
  _ZN4CCan10DisconnectEv();
  _Z5Sleepi(0x32);
  (**(code **)(*a0 + 0x18))(a0);
  _Z5Sleepi(0x32);
  _ZN12CCanVolvoXfy10CarTypeSetEh(a0,0);
  _Z5Sleepi(0x32);
  _ZN12CCanVolvoXfy10CarTypeSetEh(a0,0);
  return 0;
}

