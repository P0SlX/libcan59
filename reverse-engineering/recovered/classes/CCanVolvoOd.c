// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanVolvoOd::CCanVolvoOd @ 0x1c98e4
unsigned int * CCanVolvoOd::CCanVolvoOd(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x24fd70;
  _ZN4CCan10SetCanTypeEj(a0,0x144);
  memset((void *)((int4)a0 + 0xf19),0,8);
  a0[0x109] = 1;
  ((char *)a0)[0xf21] = 0;
  a0[0x10b] = 1;
  a0[0x108] = 1;
  *(char *)&a0[0x3c6] = 0;
  return a0;
}


// Function: CCanVolvoOd::Stop @ 0x1c9890
unsigned int CCanVolvoOd::Stop(void)
{
  return 0;
}


// Function: CCanVolvoOd::SendSourceInfo @ 0x1c9894
unsigned int CCanVolvoOd::SendSourceInfo(void)
{
  return 0;
}


// Function: CCanVolvoOd::Start @ 0x1c9898
unsigned int CCanVolvoOd::Start(int4 *a0)
{
  (**(code **)(*a0 + 0x18))();
  _Z5Sleepi(0x32);
  (**(code **)(*a0 + 0x18))(a0);
  return 0;
}


// Function: CCanVolvoOd::~CCanVolvoOd @ 0x1c98b4
unsigned int * CCanVolvoOd::~CCanVolvoOd(unsigned int *a0)
{
  *a0 = 0x24fd70;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanVolvoOd::~CCanVolvoOd @ 0x1c98d0
unsigned int CCanVolvoOd::~CCanVolvoOd(unsigned int a0)
{
  _ZN11CCanVolvoOdD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanVolvoOd::DealSWKey @ 0x1c9930
void CCanVolvoOd::DealSWKey(void *a0,int4 a1,int4 a2) // return-dupe x2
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
    case 0xf:
    case 0x4c:
      a1 = 0x10044; // return-dupe
      _ZN4CCan15HandleKeyDirectEi(a0,a1); // tail-call
      return;
    case 4:
    case 0xe:
    case 0x4b:
      a1 = 0x10043; // return-dupe
      _ZN4CCan15HandleKeyDirectEi(a0,a1);
      return;
    case 5:
    case 0x39:
      a1 = 0x10003; // return-dupe
      break;
    case 6:
      a1 = 0x10000;
      break;
    case 7:
      a1 = 0x10005;
      break;
    default:
      return;
    case 0x10:
    case 0x49:
      a1 = 0x1003f;
      break;
    case 0x11:
    case 0x4a:
      a1 = 0x1003e;
      break;
    case 0x12:
    case 0x48:
      a1 = 0x1002c;
      break;
    case 0x20:
    case 0x21:
    case 0x22:
    case 0x23:
    case 0x24:
    case 0x25:
    case 0x26:
    case 0x27:
    case 0x28:
    case 0x29:
    case 0x2a:
    case 0x2b:
      a1 += 0xffe6;
      break;
    case 0x34:
      a1 = 0x10016;
      break;
    case 0x35:
      a1 = 0x10015;
      break;
    case 0x36:
      a1 = 0x10017;
      break;
    case 0x37:
      a1 = 0x10047;
      break;
    case 0x38:
      a1 = 0x1001c;
      break;
    case 0x3d:
      a1 = 0x10026;
      break;
    case 0x3f:
      a1 = 0x10012;
      break;
    case 0x52:
      _ZN4CCan9GetBtInfoEv(a0);
      if (2 <= ((uint1 *)a0)[0xbd0]) {
        a1 = 0x10003;
        _ZN4CCan15HandleKeyDirectEi(a0,a1);
        return;
      }
      a1 = 0x10043;
      break;
    case 0x53:
      _ZN4CCan9GetBtInfoEv(a0);
      if (2 <= ((uint1 *)a0)[0xbd0]) {
        a1 = 0x10004;
        break;
      }
      a1 = 0x10044;
      break;
    case 0x5a:
      a1 = 0x10023;
    
  }
  _ZN4CCan15HandleKeyDirectEi(a0,a1);
  return;
}


// Function: CCanVolvoOd::DealBaseInfo @ 0x1c9b08
void CCanVolvoOd::DealBaseInfo(void *a0,uint1 *a1)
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


// Function: CCanVolvoOd::DealEPS @ 0x1c9b68
void CCanVolvoOd::DealEPS(void *a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int2 v1; // r0
  int4 v2; // r2
  unsigned short v3; // r3
  
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(a0,a1);
  memcpy((void *)((int4)a0 + 0x442),a1,2);
  v2 = ((int2 *)a0)[0x221];
  v3 = 10000;
  if ((10000 < v2) || (v3 = 0xd8f0, v2 <= -0x2711))
    ((unsigned short *)a0)[0x221] = v3;
  v1 = __aeabi_idiv(((int2 *)a0)[0x221] * 0x438,10000,v2,0x438,a3);
  ((int2 *)a0)[0x221] = v1;
  if (v1 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v1;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanVolvoOd::CalcRadar @ 0x1c9bd4
char CCanVolvoOd::CalcRadar(unsigned int a0,int4 a1,unsigned int a2,unsigned int a3)
{
  char v1; // r0
  uint4 v2; // r3
  
  v2 = a1 - 1U & 0xff;
  if (v2 <= 0x1e) {
    v1 = __aeabi_idiv(a1 * 10,0x1f,a2,v2,a3);
    if (!v1)
      v1 = '\x01';
    return v1;
  }
  return '\0';
}


// Function: CCanVolvoOd::DealRadar @ 0x1c9bf6
void CCanVolvoOd::DealRadar(void *a0,char *a1,int4 a2)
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
  v2[2] = _ZN11CCanVolvoOd9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[1];
  v2[3] = _ZN11CCanVolvoOd9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[2];
  v2[4] = _ZN11CCanVolvoOd9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[3];
  v2[5] = _ZN11CCanVolvoOd9CalcRadarEh(a0,(uint1)v1);
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanVolvoOd::Temp2Str @ 0x1c9c50
void CCanVolvoOd::Temp2Str(void *a0,int4 a1)
{
  int4 v1; // r0
  unsigned int v2; // r1
  int4 v3; // r3
  
  if (a1) { // branch-flip
    v1 = (int4)a0 + 0x1fc;
    v3 = ((int4 *)a0)[0x77];
  }
  else {
    v3 = ((int4 *)a0)[0x78];
    v1 = (int4)a0 + 0x204;
  }
  if (v3) { // branch-flip
    if (v3 != 0x7f) { // branch-flip
      if ((uint4)(v3 - 0x1fU) < 0x1d) {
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


// Function: CCanVolvoOd::DealAC @ 0x1c9cb4
void CCanVolvoOd::DealAC(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x61] = 1;
  ((uint4 *)a0)[0x62] = (uint4)(*a1 >> 7);
  ((uint4 *)a0)[99] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[100] = (*a1 & 0x3f) >> 5;
  ((uint4 *)a0)[0x66] = (*a1 & 0xf) >> 3;
  ((uint4 *)a0)[0x67] = (*a1 & 7) >> 2;
  ((uint4 *)a0)[0x68] = (*a1 & 3) >> 1;
  ((uint4 *)a0)[0x69] = *a1 & 1;
  ((uint4 *)a0)[0x72] = (uint4)(a1[1] >> 7);
  ((uint4 *)a0)[0x73] = (a1[1] & 0x7f) >> 6;
  ((uint4 *)a0)[0x74] = (a1[1] & 0x3f) >> 5;
  ((uint4 *)a0)[0x75] = a1[1] & 0xf;
  ((uint4 *)a0)[0x77] = (uint4)a1[2];
  ((uint4 *)a0)[0x78] = (uint4)a1[3];
  ((uint4 *)a0)[0x6b] = (a1[4] & 7) >> 2;
  _ZN11CCanVolvoOd8Temp2StrEi(a0,1);
  _ZN11CCanVolvoOd8Temp2StrEi(a0,0);
  if (memcmp((void *)((int4)a0 + 0xf19),a1,5)) {
    memcpy((void *)((int4)a0 + 0xf19),a1,5);
    _ZN4CCan8HandleACEv(a0); // tail-call
    return;
  }
  return;
}


// Function: CCanVolvoOd::DealChairInfo @ 0x1c9d72
void CCanVolvoOd::DealChairInfo(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x61] = 1;
  ((uint4 *)a0)[0x79] = *a1 & 3;
  ((uint4 *)a0)[0x7a] = (*a1 & 0xf) >> 2;
  if (((uint1 *)a0)[0xf21] != *a1) {
    ((uint1 *)a0)[0xf21] = *a1;
    _ZN4CCan8HandleACEv(a0); // tail-call
    return;
  }
  return;
}


// Function: CCanVolvoOd::DealVer @ 0x1c9da0
void CCanVolvoOd::DealVer(void *a0,char *a1)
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


// Function: CCanVolvoOd::HandleCanCmd @ 0x1c9dd8
unsigned int CCanVolvoOd::HandleCanCmd(unsigned int a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x8
{
  uint1 v1;
  int4 v2; // r1
  unsigned int v3; // r2
  
  v2 = (int4)a1 + 3;
  v1 = ((uint1 *)a1)[1];
  if (v1 == 0x24) {
    _ZN11CCanVolvoOd12DealBaseInfoEPh(a0,v2,a1,0x24,a3);
    return 0;
  }
  if (0x24 < v1) {
    if (v1 == 0x30) {
      _ZN11CCanVolvoOd7DealVerEPh(a0,v2,0x30);
      return 0;
    }
    if (v1 != 0x6b) {
      if (v1 != 0x26)
        return 0;
      _ZN11CCanVolvoOd7DealEPSEPh();
      return 0;
    }
    _ZN11CCanVolvoOd13DealChairInfoEPh(a0,v2);
    return 0;
  }
  if (v1 == 0x21) {
    _ZN11CCanVolvoOd6DealACEPh(a0,v2);
    return 0;
  }
  if (v1 <= 0x21) {
    if (v1 != 0x20)
      return 0;
    _ZN11CCanVolvoOd9DealSWKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
    return 0;
  }
  if (v1 != 0x22) { // branch-flip
    if (v1 != 0x23)
      return 0;
    v3 = 0;
  }
  else {
    v3 = 1;
  }
  _ZN11CCanVolvoOd9DealRadarEPhh(a0,v2,v3);
  return 0;
}


// Function: CCanVolvoOd::Query @ 0x1c9e40
void CCanVolvoOd::Query(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x30))(a0,0x90,a1,*(code **)(*a0 + 0x30),a3);
  return;
}

