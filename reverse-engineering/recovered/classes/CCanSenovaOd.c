// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanSenovaOd::CameraSet @ 0x19f8e0
void CCanSenovaOd::CameraSet(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0xc1,&v1,2,a0);
  return;
}


// Function: CCanSenovaOd::Query @ 0x19f8f8
void CCanSenovaOd::Query(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0x90,&v1,2,a0);
  return;
}


// Function: CCanSenovaOd::AcSet @ 0x19f8c8
void CCanSenovaOd::AcSet(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0xa8,&v1,2,a0);
  return;
}


// Function: CCanSenovaOd::CCanSenovaOd @ 0x19f2b4
unsigned int * CCanSenovaOd::CCanSenovaOd(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x24d9d0;
  _ZN4CCan10SetCanTypeEj(a0,0xde);
  _ZN4CCan13SetSubTypeMaxEj(a0,8);
  memset((void *)((int4)a0 + 0xf25),0,8);
  a0[0x10b] = 1;
  *(char *)&a0[0x3c9] = 0;
  a0[0x109] = 1;
  a0[0x108] = 1;
  memset(&a0[0x3c6],0,0xc);
  return a0;
}


// Function: CCanSenovaOd::CalcRadar @ 0x19f4d0
char CCanSenovaOd::CalcRadar(unsigned int a0,int4 a1)
{
  uint4 v1; // r1
  
  v1 = a1 - 1U & 0xff;
  if (v1 <= 3)
    return *(char *)(v1 + 0x244b2c);
  return 0;
}


// Function: CCanSenovaOd::DealRadar @ 0x19f4e8
void CCanSenovaOd::DealRadar(void *a0,char *a1,int4 a2)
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
  v2[2] = _ZN12CCanSenovaOd9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[1];
  v2[3] = _ZN12CCanSenovaOd9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[2];
  v2[4] = _ZN12CCanSenovaOd9CalcRadarEh(a0,(uint1)v1);
  v3 = _ZN12CCanSenovaOd9CalcRadarEh(a0,(uint1)a1[3]);
  v2[5] = (int4)v3;
  v2[6] = _Z12GetTickCountv((int4)v3,(int4)((uint8)v3 >> 0x20));
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanSenovaOd::DealBaseInfo @ 0x19f538
void CCanSenovaOd::DealBaseInfo(void *a0,uint1 *a1)
{
  ((char *)a0)[0x438] = 1;
  ((char *)a0)[0x439] = 1;
  ((uint1 *)a0)[0x43b] = *a1 >> 7;
  ((uint1 *)a0)[0x43a] = (uint1)(((uint4)*a1 << 0x19) >> 0x1f);
  ((uint1 *)a0)[0x43d] = (uint1)(((uint4)*a1 << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0x43c] = (uint1)(((uint4)*a1 << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0x43e] = (uint1)(((uint4)*a1 << 0x1c) >> 0x1f);
  ((uint1 *)a0)[0x43f] = (uint1)(((uint4)*a1 << 0x1d) >> 0x1f);
  if (((uint1 *)a0)[0xf24] != (*a1 & 0xfc)) {
    ((uint1 *)a0)[0xf24] = *a1 & 0xfc;
    _ZN4CCan7GotoWinEi(a0,0x80); // tail-call
    return;
  }
  return;
}


// Function: CCanSenovaOd::DealEPS @ 0x19f598
void CCanSenovaOd::DealEPS(void *a0,void *a1) // return-dupe
{
  int2 v1; // r0
  unsigned int v2; // r0
  int4 v3; // r1
  
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(a0,a1);
  memcpy((void *)((int4)a0 + 0x442),a1,2);
  v2 = _ZNK4CCan13GetCanSubTypeEv(a0);
  switch(v2) {
    case 0:
    case 3:
      v3 = 0x157c;
      ((int2 *)a0)[0x221] = ((int2 *)a0)[0x221] + -0x1e80;
      break;
    default:
      v3 = 0x1644;
      ((int2 *)a0)[0x221] = ((int2 *)a0)[0x221] + -0x1f00;
    
  }
  if (((int2 *)a0)[0x221] <= v3) { // branch-flip
    if ((int4)((int2 *)a0)[0x221] < -v3)
      ((unsigned short *)a0)[0x221] = (int2)-v3;
  }
  else {
    ((unsigned short *)a0)[0x221] = (int2)v3;
  }
  v1 = __aeabi_idiv(((int2 *)a0)[0x221] * 0x438);
  ((int2 *)a0)[0x221] = v1;
  if (v1 != ((int2 *)a0)[0x222]) {
    ((int2 *)a0)[0x222] = v1;
    ((char *)a0)[0x440] = 1;
    return;
  }
  return;
}


// Function: CCanSenovaOd::Temp2Str @ 0x19f62c
void CCanSenovaOd::Temp2Str(void *a0,int4 a1)
{
  int4 v1; // r0
  unsigned int v2; // r1
  int4 v3; // r2
  float8 v4; // d7
  
  if (a1) { // branch-flip
    v1 = (int4)a0 + 0x1fc;
    v3 = ((int4 *)a0)[0x77];
  }
  else {
    v3 = ((int4 *)a0)[0x78];
    v1 = (int4)a0 + 0x204;
  }
  if (v3) { // branch-flip
    if (v3 != 0x1f) { // branch-flip
      if ((uint4)(v3 - 1U) <= 0x1b) {
        v4 = (float8)(int8)v3 * 0.5 + 15.5;
        sprintf(v1,0x22c0bc,SUB84(v4,0),(int4)(((union { double from; unsigned long long to; }){ .from = v4 }).to >> 0x20));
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


// Function: CCanSenovaOd::DealAC @ 0x19f694
void CCanSenovaOd::DealAC(void *a0,uint1 *a1) // ternary
{
  uint1 v1;
  unsigned int v2; // r3
  
  memset((void *)((int4)a0 + 0x184),0,0x158);
  ((unsigned int *)a0)[0x61] = 1;
  ((uint4 *)a0)[0x62] = (uint4)(*a1 >> 7);
  ((uint4 *)a0)[99] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[100] = (*a1 & 0x3f) >> 5;
  if (*a1 & 0x10) // branch-flip
    v2 = 3;
  else {
    v2 = (*a1 & 8) ? 1 : 0; // branch-flip
  }
  ((unsigned int *)a0)[0x66] = v2;
  ((uint4 *)a0)[0x67] = (*a1 & 7) >> 2;
  ((uint4 *)a0)[0x68] = (*a1 & 3) >> 1;
  ((uint4 *)a0)[0x6a] = *a1 & 1;
  ((uint4 *)a0)[0x6f] = (uint4)(a1[1] >> 7);
  ((uint4 *)a0)[0x73] = (a1[1] & 0x7f) >> 6;
  ((uint4 *)a0)[0x74] = (a1[1] & 0x3f) >> 5;
  v1 = a1[1];
  ((uint4 *)a0)[0x75] = v1 & 0xf;
  if (9 <= (v1 & 0xf))
    ((unsigned int *)a0)[0x75] = 8;
  ((uint4 *)a0)[0x77] = (uint4)a1[3];
  ((uint4 *)a0)[0x78] = (uint4)a1[3];
  ((uint4 *)a0)[0x6c] = (uint4)(a1[4] >> 7);
  ((uint4 *)a0)[0x69] = (a1[4] & 0x7f) >> 6;
  ((uint4 *)a0)[0x65] = (a1[4] & 0x3f) >> 5;
  ((uint4 *)a0)[0x6d] = (a1[4] & 0x1f) >> 4;
  ((uint4 *)a0)[0x6b] = (a1[4] & 0xf) >> 3;
  ((int4 *)a0)[0x84] = 1 - (a1[4] & 1);
  _ZN12CCanSenovaOd8Temp2StrEi(a0,1);
  _ZN12CCanSenovaOd8Temp2StrEi(a0,0);
  ((uint4 *)a0)[0x79] = (a1[5] & 0x7f) >> 4;
  ((uint4 *)a0)[0x7a] = a1[5] & 7;
  if ((memcmp((void *)((int4)a0 + 0xf25),a1,7)) && (memcpy((void *)((int4)a0 + 0xf25),a1,7), ((int4 *)a0)[0x62])) {
    _ZN4CCan8HandleACEv(a0); // tail-call
    return;
  }
  return;
}


// Function: CCanSenovaOd::Deal_Ver @ 0x19f7d4
void CCanSenovaOd::Deal_Ver(void *a0,char *a1)
{
  int4 v1;
  int4 v2; // r3
  
  memset((void *)((int4)a0 + 0x34c),0,0x50);
  ((unsigned int *)a0)[0xd3] = 1;
  ((unsigned int *)a0)[0xd4] = 1;
  v1 = 0;
  do {
    v2 = v1 + 1;
    ((char *)a0)[v1 + 0x354] = a1[v1];
    v1 = v2;
  } while (v2 != 0x10);
  return;
}


// Function: CCanSenovaOd::DealCameraSta @ 0x19f802
void CCanSenovaOd::DealCameraSta(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x3c6] = 1;
  ((unsigned int *)a0)[0x3c7] = 1;
  ((uint4 *)a0)[0x3c8] = (uint4)*a1;
  return;
}


// Function: CCanSenovaOd::HandleCanCmd @ 0x19f814
unsigned int CCanSenovaOd::HandleCanCmd(unsigned int a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x8
{
  int4 v1; // r1
  unsigned int v2; // r2
  
  v1 = (int4)a1 + 3;
  switch(((uint1 *)a1)[1]) {
    case 0x20:
      _ZN12CCanSenovaOd9DealSWKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
      return 0;
    case 0x21:
      _ZN12CCanSenovaOd6DealACEPh(a0,v1);
      return 0;
    case 0x22:
      v2 = 0;
      break;
    case 0x23:
      v2 = 1;
      break;
    case 0x24:
      _ZN12CCanSenovaOd12DealBaseInfoEPh(a0,v1);
      return 0;
    default:
      return 0;
    case 0x29:
      _ZN12CCanSenovaOd7DealEPSEPh();
      return 0;
    case 0x30:
      _ZN12CCanSenovaOd8Deal_VerEPh(a0,v1,a1);
      return 0;
    case 0x33:
      _ZN12CCanSenovaOd13DealCameraStaEPh(a0,v1,(uint4)((uint1 *)a1)[1] - 0x20,a1,a3);
      return 0;
    
  }
  _ZN12CCanSenovaOd9DealRadarEPhi(a0,v1,v2);
  return 0;
}


// Function: CCanSenovaOd::CarTypeSet @ 0x19f870
void CCanSenovaOd::CarTypeSet(int4 *a0,unsigned int a1)
{
  unsigned int v1; // stack - 0xc
  
  v1 = a1;
  (**(code **)(*a0 + 0x2c))(a0,0xc2,&v1,1,a0);
  return;
}


// Function: CCanSenovaOd::Start @ 0x19f884
unsigned int CCanSenovaOd::Start(int4 *a0)
{
  _ZN4CCan10DisconnectEv();
  _Z5Sleepi(1);
  (**(code **)(*a0 + 0x18))(a0);
  _Z5Sleepi(0x14);
  if ((5 <= (uint4)_ZNK4CCan13GetCanSubTypeEv(a0)) && ((uint4)_ZNK4CCan13GetCanSubTypeEv(a0) <= 8))
    _ZN12CCanSenovaOd10CarTypeSetEh(a0,_ZNK4CCan13GetCanSubTypeEv(a0) - 5 & 0xff);
  return 0;
}


// Function: CCanSenovaOd::Stop @ 0x19f27e
unsigned int CCanSenovaOd::Stop(void)
{
  return 0;
}


// Function: CCanSenovaOd::~CCanSenovaOd @ 0x19f284
unsigned int * CCanSenovaOd::~CCanSenovaOd(unsigned int *a0)
{
  *a0 = 0x24d9d0;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanSenovaOd::~CCanSenovaOd @ 0x19f2a0
unsigned int CCanSenovaOd::~CCanSenovaOd(unsigned int a0)
{
  _ZN12CCanSenovaOdD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanSenovaOd::SendSRC @ 0x19f30c
void CCanSenovaOd::SendSRC(int4 *a0) // ternary
{
  char v1; // stack - 0x1c
  char v2; // stack - 0x1b
  char v3; // stack - 0x1a
  char v4; // stack - 0x19
  char v5; // stack - 0x18
  char v6; // stack - 0x17
  
  memset(&v1,0,9);
  if (_Z13Can_GetUIModev() == 1) {
    v1 = 1;
    v2 = 1;
    _ZN4CCan12GetRadioInfoEv(a0);
    v4 = (char)a0[0x32b];
    v5 = (char)((uint4)a0[0x32b] >> 8);
    v3 = (4 <= *(uint1 *)&a0[0x32a]) ? 0x10 : 0; // branch-flip
    v6 = ((char *)a0)[0xca9];
  }
  (**(code **)(*a0 + 0x2c))(a0,0xc0,&v1,8);
  return;
}


// Function: CCanSenovaOd::SendSourceInfo @ 0x19f36a
unsigned int CCanSenovaOd::SendSourceInfo(unsigned int a0)
{
  _ZN12CCanSenovaOd7SendSRCEv(a0);
  return 0;
}


// Function: CCanSenovaOd::DealSWKey @ 0x19f374
void CCanSenovaOd::DealSWKey(void *a0,int4 a1,int4 a2) // return-dupe x7
{
  uint4 v1; // r1
  unsigned int v2; // r1
  
  if (a1 == 8) {
    if (!a2)
      return;
label_19f434:
    v2 = 0x10001;
    _ZN4CCan15HandleKeyDirectEi(a0,v2); // return-dupe, tail-call
    return;
  }
  if (a1 == 9) {
    if (!a2)
      return;
label_19f43c:
    v2 = 0x10002;
    _ZN4CCan15HandleKeyDirectEi(a0,v2);
    return;
  }
  if (a1 == 10) {
    if (a2 == 1) {
      ((unsigned int *)a0)[0x3cc] = 1;
      return;
    }
    if (a2 != 2)
      return;
    if (((int4 *)a0)[0x3cc] != 0xff)
      ((int4 *)a0)[0x3cc] = ((int4 *)a0)[0x3cc] + 1;
    if (((uint4 *)a0)[0x3cc] == 0xff || ((uint4 *)a0)[0x3cc] <= 0xe)
      return;
    ((unsigned int *)a0)[0x3cc] = 0xff;
    v2 = 0x10014;
    _ZN4CCan15HandleKeyDirectEi(a0,v2);
    return;
  }
  if (a2) { // branch-flip
    if (a2 != 1) {
      _ZN4CCan10DealVolKeyEiiii(a0,1,2,a1,a2 == 2,a1); // return-dupe
      return;
    }
    switch(a1) {
      case 1:
        goto label_19f434;
      case 2:
        goto label_19f43c;
      case 3:
        v2 = 0x10044;
        break;
      case 4:
        v2 = 0x10043;
        break;
      case 5:
        v2 = 0x10003;
        break;
      case 6:
        if ((_ZNK4CCan13GetCanSubTypeEv(a0) == 3) || (_ZN4CCan9GetBtInfoEv(a0), 2 <= ((uint1 *)a0)[0xbd0])) {
          v2 = 0x10004;
          break;
        }
        v2 = 0x10000; // return-dupe
        _ZN4CCan15HandleKeyDirectEi(a0,v2);
        return;
      case 7:
        v2 = 0x10005;
        break;
      default:
        return;
      case 0x16:
        goto label_19f46e;
      case 0x17:
        v2 = 0x10047;
        break;
      case 0x18:
        v2 = 0x10023;
        break;
      case 0x19:
        v2 = 0x1001b;
        break;
      case 0x20:
        v2 = 0x10039;
        break;
      case 0x21:
        v2 = 0x10055;
        break;
      case 0x22:
        v2 = 0x10054;
      
    }
  }
  else {
    v1 = ((int4 *)a0)[0x3cc];
    ((unsigned int *)a0)[0x3cc] = 0;
    if (0xe <= (uint4)(v1 - 1U)) {
      _ZN4CCan10DealVolKeyEiiii(a0,1,2,a1,a2 == 2,a1);
      return;
    }
label_19f46e:
    v2 = 0x10000;
  }
label_19f48c:
  _ZN4CCan15HandleKeyDirectEi(a0,v2);
  return;
}

