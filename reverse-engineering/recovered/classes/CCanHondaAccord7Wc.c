// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanHondaAccord7Wc::AirKey @ 0x1e5164
void CCanHondaAccord7Wc::AirKey(int4 *a0,unsigned int a1,unsigned int a2) // ternary
{
  char v1; // r3
  uint4 v2; // stack - 0x18
  unsigned int v3; // stack - 0x10
  unsigned int v4; // stack - 0x14
  
  v1 = (dat_25c0d0) ? 0xcc : 0x22;
  dat_25c0d0 = dat_25c0d0 == '\0';
  v2._0_3_ = CONCAT12(0x25,CONCAT11(v1,(char)a1));
  v2 = (uint4)(undefined3)v2;
  v4 = CONCAT31((undefined3)((uint4)a1 >> 8),0xaa);
  v3 = a2;
  (**(code **)(*a0 + 0x2c))(a0,0x33,&v2,5);
  _Z5Sleepi(10);
  (**(code **)(*a0 + 0x2c))(a0,0x33,&v2,5);
  _Z5Sleepi(10);
  (**(code **)(*a0 + 0x2c))(a0,0x33,&v2,5);
  return;
}


// Function: CCanHondaAccord7Wc::CCanHondaAccord7Wc @ 0x1e4c5c
unsigned int * CCanHondaAccord7Wc::CCanHondaAccord7Wc(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x2513f0;
  _ZN4CCan10SetCanTypeEj(a0,0x181);
  memset(&a0[0x3c6],0,8);
  ((char *)a0)[0xf21] = 0;
  ((char *)a0)[0xf22] = 0;
  *(char *)&a0[0x3c8] = 0;
  a0[0x10b] = 1;
  a0[0x109] = 1;
  a0[0x108] = 1;
  return a0;
}


// Function: CCanHondaAccord7Wc::Start @ 0x1e4c20
unsigned int CCanHondaAccord7Wc::Start(void)
{
  return 0;
}


// Function: CCanHondaAccord7Wc::Stop @ 0x1e4c24
unsigned int CCanHondaAccord7Wc::Stop(void)
{
  return 0;
}


// Function: CCanHondaAccord7Wc::SendSourceInfo @ 0x1e4c28
unsigned int CCanHondaAccord7Wc::SendSourceInfo(void)
{
  return 0;
}


// Function: CCanHondaAccord7Wc::~CCanHondaAccord7Wc @ 0x1e4c2c
unsigned int * CCanHondaAccord7Wc::~CCanHondaAccord7Wc(unsigned int *a0)
{
  *a0 = 0x2513f0;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanHondaAccord7Wc::~CCanHondaAccord7Wc @ 0x1e4c48
unsigned int CCanHondaAccord7Wc::~CCanHondaAccord7Wc(unsigned int a0)
{
  _ZN18CCanHondaAccord7WcD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanHondaAccord7Wc::DealPanKey @ 0x1e4cac
void CCanHondaAccord7Wc::DealPanKey(unsigned int a0,int4 a1,int4 a2)
{
  uint4 v1; // r1
  
  if ((((dat_25c0cc != a2) && (dat_25c0cc = a2, a2 == 1)) && (v1 = a1 - 1U & 0xff, v1 <= 0x62)) && (*(int4 *)(v1 * 4 + 0x245fa4))) {
    _ZN4CCan15HandleKeyDirectEi(); // tail-call
    return;
  }
  return;
}


// Function: CCanHondaAccord7Wc::DealEcdKey @ 0x1e4ce4
void CCanHondaAccord7Wc::DealEcdKey(void *a0,int4 a1,int4 a2,unsigned int a3)
{
  unsigned int v1; // r1
  int4 v2; // r3
  
  if (a1 == 1) {
    v2 = ((char *)a0)[0xf21];
    if (a2 <= v2) { // branch-flip
      if (v2 <= a2) goto label_1e4d0e;
      v1 = 0x10002;
    }
    else {
      v1 = 0x10001;
    }
    _ZN4CCan15HandleKeyDirectEi(a0,v1,a2,v2,a3);
label_1e4d0e:
    ((char *)a0)[0xf21] = (char)a2;
    return;
  }
  if (a1 != 2)
    return;
  v2 = ((char *)a0)[0xf22];
  if (a2 <= v2) { // branch-flip
    if (v2 <= a2) goto label_1e4d2c;
    v1 = 0x1005a;
  }
  else {
    v1 = 0x10059;
  }
  _ZN4CCan15HandleKeyDirectEi(a0,v1,a2,v2,a3);
label_1e4d2c:
  ((char *)a0)[0xf22] = (char)a2;
  return;
}


// Function: CCanHondaAccord7Wc::Temp2Str @ 0x1e4d40
void CCanHondaAccord7Wc::Temp2Str(void *a0,int4 a1)
{
  int4 v1;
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
  if (v3 <= 9) {
    strcpy(v2,0x22c0ab);
    return;
  }
  if (_Z6GetYw3v()) { // branch-flip
    v1 = 0x1e4d8c;
    v4 = (float8)(int8)v3 * 0.5 * 1.8 + 32.0;
  }
  else {
    v4 = (float8)(int8)v3 * 0.5;
    v1 = 0x1e4d9a;
  }
  sprintf(v2,&((char *)0x47322)[v1],SUB84(v4,0),(int4)(((union { double from; unsigned long long to; }){ .from = v4 }).to >> 0x20));
  return;
}


// Function: CCanHondaAccord7Wc::_DealAC @ 0x1e4dc8
unsigned int CCanHondaAccord7Wc::_DealAC(void *a0,uint1 *a1) // return-dupe
{
  uint1 v1;
  int4 v2; // r3
  
  memset((void *)((int4)a0 + 0x450),0,0x10);
  ((unsigned int *)a0)[0x114] = 1;
  ((unsigned int *)a0)[0x115] = 1;
  v1 = a1[7];
  ((int4 *)a0)[0x116] = (int4)(char)v1;
  if (0x5b <= a1[7]) // branch-flip
    v2 = -1000;
  else {
    v2 = (char)v1 * 10 + -400;
  }
  ((int4 *)a0)[0x116] = v2;
  memset((void *)((int4)a0 + 0x184),0,0x158);
  ((unsigned int *)a0)[0x61] = 1;
  ((uint4 *)a0)[0x77] = (uint4)*a1;
  ((uint4 *)a0)[0x78] = (uint4)a1[1];
  _ZN18CCanHondaAccord7Wc8Temp2StrEi(a0,1);
  _ZN18CCanHondaAccord7Wc8Temp2StrEi(a0,0);
  ((uint4 *)a0)[0x75] = a1[2] & 0xf;
  v1 = a1[2] >> 4;
  if (v1 != 1) { // branch-flip
    if (v1 != 2) { // branch-flip
      if (v1 != 3) {
        if (v1 != 4) {
          if (v1 == 6)
            ((unsigned int *)a0)[0x6f] = 1;
          goto label_1e4e6e;
        }
        ((unsigned int *)a0)[0x6f] = 1;
      }
    }
    else {
      ((unsigned int *)a0)[0x73] = 1;
    }
    ((unsigned int *)a0)[0x74] = 1;
  }
  else {
    ((unsigned int *)a0)[0x73] = 1;
  }
label_1e4e6e:
  ((uint4 *)a0)[0x79] = a1[3] & 3;
  ((uint4 *)a0)[0x9b] = (a1[3] & 0xf) >> 2;
  ((uint4 *)a0)[0x7a] = (a1[3] & 0x3f) >> 4;
  ((uint4 *)a0)[0x9c] = (uint4)(a1[3] >> 6);
  ((uint4 *)a0)[0x66] = a1[4] & 1;
  ((uint4 *)a0)[99] = (a1[4] & 3) >> 1;
  ((int4 *)a0)[0x67] = ((int4)((uint4)a1[4] << 0x1d) >> 0x1f) + 1;
  ((uint4 *)a0)[0x6c] = (a1[4] & 0x3f) >> 5;
  ((uint4 *)a0)[0x69] = (a1[4] & 0x7f) >> 6;
  if ((a1[5] & 3) == 1)
    ((unsigned int *)a0)[100] = 1;
  ((uint4 *)a0)[0x88] = (a1[5] & 7) >> 2;
  ((uint4 *)a0)[0x6a] = (a1[5] & 0xf) >> 3;
  if (!memcmp(a1,(void *)((int4)a0 + 0xf18),6))
    return 0;
  memcpy((void *)((int4)a0 + 0xf18),a1,6);
  _ZN4CCan8HandleACEv(a0);
  return 0;
}


// Function: CCanHondaAccord7Wc::DealBaseInfo @ 0x1e4f18
void CCanHondaAccord7Wc::DealBaseInfo(void *a0,uint1 *a1)
{
  ((char *)a0)[0x438] = 1;
  ((char *)a0)[0x439] = 1;
  ((uint1 *)a0)[0x43b] = (uint1)(((uint4)*a1 << 0x1e) >> 0x1f);
  ((uint1 *)a0)[0x43a] = (uint1)(((uint4)*a1 << 0x1f) >> 0x1f);
  ((uint1 *)a0)[0x43d] = (uint1)(((uint4)*a1 << 0x1c) >> 0x1f);
  ((uint1 *)a0)[0x43c] = (uint1)(((uint4)*a1 << 0x1d) >> 0x1f);
  ((uint1 *)a0)[0x43e] = (uint1)(((uint4)*a1 << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0x43f] = (uint1)(((uint4)*a1 << 0x1a) >> 0x1f);
  if (((uint1 *)a0)[0xf20] != (*a1 & 0x3f)) {
    ((uint1 *)a0)[0xf20] = *a1 & 0x3f;
    _ZN4CCan7GotoWinEi(a0,0x80); // tail-call
    return;
  }
  return;
}


// Function: CCanHondaAccord7Wc::DealEPS @ 0x1e4f78
void CCanHondaAccord7Wc::DealEPS(void *a0,char *a1,unsigned int a2,unsigned int a3) // return-dupe
{
  char v1;
  uint1 v2;
  int2 v3; // r0
  unsigned short v4; // r3
  
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(a0,a1);
  v1 = *a1;
  v2 = a1[1];
  ((char *)a0)[0x442] = v1;
  ((uint1 *)a0)[0x443] = v2 & 7;
  if ((int4)((uint4)(uint1)a1[1] << 0x1c) <= -1)
    ((int2 *)a0)[0x221] = -((int2 *)a0)[0x221];
  if (0x17d <= ((int2 *)a0)[0x221]) // branch-flip
    v4 = 0x17c;
  else {
    if (-0x17c <= ((int2 *)a0)[0x221]) goto label_1e4fca;
    v4 = 0xfe84;
  }
  ((unsigned short *)a0)[0x221] = v4;
label_1e4fca:
  v3 = __aeabi_idiv(((int2 *)a0)[0x221] * 0x438,0x17c,(uint1)v1,0x438,a3);
  ((int2 *)a0)[0x221] = v3;
  if (v3 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v3;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanHondaAccord7Wc::CalcRadar @ 0x1e4ff8
char CCanHondaAccord7Wc::CalcRadar(unsigned int a0,int4 a1)
{
  uint4 v1; // r2
  
  v1 = a1 - 1U & 0xff;
  if (v1 <= 3)
    return *(char *)(v1 + 0x246130);
  return 0;
}


// Function: CCanHondaAccord7Wc::DealRadar @ 0x1e5014
void CCanHondaAccord7Wc::DealRadar(void *a0,char *a1)
{
  char v1;
  
  memset((void *)((int4)a0 + 0x2f8),0,0x1c);
  ((unsigned int *)a0)[0xbf] = 1;
  ((unsigned int *)a0)[0xbe] = 1;
  ((unsigned int *)a0)[0xc4] = _Z12GetTickCountv();
  v1 = a1[4];
  ((unsigned int *)a0)[0xc0] = _ZN18CCanHondaAccord7Wc9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[5];
  ((unsigned int *)a0)[0xc1] = _ZN18CCanHondaAccord7Wc9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[6];
  ((unsigned int *)a0)[0xc2] = _ZN18CCanHondaAccord7Wc9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[7];
  ((unsigned int *)a0)[0xc3] = _ZN18CCanHondaAccord7Wc9CalcRadarEh(a0,(uint1)v1);
  memset((void *)((int4)a0 + 0x2dc),0,0x1c);
  ((unsigned int *)a0)[0xb8] = 1;
  ((unsigned int *)a0)[0xb7] = 1;
  ((unsigned int *)a0)[0xbd] = _Z12GetTickCountv();
  v1 = *a1;
  ((unsigned int *)a0)[0xb9] = _ZN18CCanHondaAccord7Wc9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[1];
  ((unsigned int *)a0)[0xba] = _ZN18CCanHondaAccord7Wc9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[2];
  ((unsigned int *)a0)[0xbb] = _ZN18CCanHondaAccord7Wc9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[3];
  ((unsigned int *)a0)[0xbc] = _ZN18CCanHondaAccord7Wc9CalcRadarEh(a0,(uint1)v1);
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanHondaAccord7Wc::DealVer @ 0x1e50c2
void CCanHondaAccord7Wc::DealVer(void *a0,char *a1)
{
  int4 v1; // r3
  int4 v2; // r3
  
  memset((void *)((int4)a0 + 0x34c),0,0x50);
  v1 = 0;
  while( true ) {
    ((int4 *)a0)[0x2c8] = v1;
    v2 = ((int4 *)a0)[0x2c8];
    if (6 <= v2) break;
    v1 = v2 + 1;
    ((char *)a0)[v2 + 0x354] = a1[v2];
  }
  ((unsigned int *)a0)[0xd3] = 1;
  ((unsigned int *)a0)[0xd4] = 1;
  return;
}


// Function: CCanHondaAccord7Wc::HandleCanCmd @ 0x1e50fa
unsigned int CCanHondaAccord7Wc::HandleCanCmd(unsigned int a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x8
{
  uint1 v1;
  
  v1 = ((uint1 *)a1)[1];
  if (v1 == 0x24) {
    _ZN18CCanHondaAccord7Wc12DealBaseInfoEPh(a0,(int4)a1 + 3,0x24,a1,a3);
    return 0;
  }
  if (0x24 < v1) {
    if (v1 == 0x55) {
      _ZN18CCanHondaAccord7Wc7_DealACEPh(a0,(int4)a1 + 3);
      return 0;
    }
    if (v1 != 0x57) {
      if (v1 != 0x26)
        return 0;
      _ZN18CCanHondaAccord7Wc7DealEPSEPh(a0,(int4)a1 + 3);
      return 0;
    }
    _ZN18CCanHondaAccord7Wc7DealVerEPh(a0,(int4)a1 + 3);
    return 0;
  }
  if (v1 == 0x21) {
    _ZN18CCanHondaAccord7Wc10DealPanKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
    return 0;
  }
  if (v1 != 0x22) {
    if (v1 != 3)
      return 0;
    _ZN18CCanHondaAccord7Wc9DealRadarEPh(a0,(int4)a1 + 3);
    return 0;
  }
  _ZN18CCanHondaAccord7Wc10DealEcdKeyEha(a0,(uint1)((char *)a1)[3],(int4)((char *)a1)[4]);
  return 0;
}

