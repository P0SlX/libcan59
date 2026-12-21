// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanFengshenAX7_Od::AvmSet @ 0x1b0eb6
void CCanFengshenAX7_Od::AvmSet(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x8b,a1,a2,a3);
  return;
}


// Function: CCanFengshenAX7_Od::CameraKey @ 0x1b0d1c
void CCanFengshenAX7_Od::CameraKey(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x30))(a0,0x8c,a1,*(code **)(*a0 + 0x30),a3);
  return;
}


// Function: CCanFengshenAX7_Od::CCanFengshenAX7_Od @ 0x1b085c
unsigned int * CCanFengshenAX7_Od::CCanFengshenAX7_Od(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x24e8d0;
  _ZN4CCan10SetCanTypeEj(a0,0x10b);
  a0[0x109] = 1;
  a0[0x10b] = 1;
  *(char *)&a0[0x3c9] = 0;
  memset(&a0[0x3c7],0,8);
  memset(&a0[0x3c6],0,4);
  ((char *)a0)[0xf25] = 0;
  return a0;
}


// Function: CCanFengshenAX7_Od::Stop @ 0x1b080c
unsigned int CCanFengshenAX7_Od::Stop(void)
{
  return 0;
}


// Function: CCanFengshenAX7_Od::Start @ 0x1b0810
unsigned int CCanFengshenAX7_Od::Start(int4 *a0)
{
  (**(code **)(*a0 + 0x18))();
  _Z5Sleepi(10);
  (**(code **)(*a0 + 0x18))(a0);
  return 0;
}


// Function: CCanFengshenAX7_Od::~CCanFengshenAX7_Od @ 0x1b082c
unsigned int * CCanFengshenAX7_Od::~CCanFengshenAX7_Od(unsigned int *a0)
{
  *a0 = 0x24e8d0;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanFengshenAX7_Od::~CCanFengshenAX7_Od @ 0x1b0848
unsigned int CCanFengshenAX7_Od::~CCanFengshenAX7_Od(unsigned int a0)
{
  _ZN18CCanFengshenAX7_OdD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanFengshenAX7_Od::DealPKey @ 0x1b08b0
void CCanFengshenAX7_Od::DealPKey(unsigned int a0,int4 a1,int4 a2,unsigned int a3) // return-dupe x2
{
  unsigned int v1; // r1
  
  if (a1 != 0x2b) { // branch-flip
    if (a1 == 0x2c) {
      if (!a2) {
        _ZN4CCan10DealVolKeyEiiii(a0,1,2,a1,a2 == 2); // return-dupe
        return;
      }
      v1 = 0x10002;
      _ZN4CCan15HandleKeyDirectEi(a0,v1,a2,a3,a0,a1); // crossjump-dupe
    }
  }
  else {
    v1 = 0x10001;
    if (!a2) {
      _ZN4CCan10DealVolKeyEiiii(a0,1,2,a1,a2 == 2);
      return;
    }
    _ZN4CCan15HandleKeyDirectEi(a0,v1,a2,a3,a0,a1);
  }
  if (a2 == 1) {
    switch(a1) {
      case 1:
        v1 = 0x10001;
        break;
      case 2:
        v1 = 0x10002;
        break;
      default:
        return;
      case 6:
        v1 = 0x10000;
        break;
      case 7:
        v1 = 0x10005;
        break;
      case 9:
        v1 = 0x10003;
        break;
      case 10:
        v1 = 0x10004;
        break;
      case 0x20:
        v1 = 0x10040;
        break;
      case 0x21:
        v1 = 0x10058;
        break;
      case 0x22:
        v1 = 0x1002d;
        break;
      case 0x23:
        v1 = 0x10043;
        break;
      case 0x24:
        v1 = 0x10044;
        break;
      case 0x2d:
        v1 = 0x10012;
        break;
      case 0x2f:
        v1 = 0x1001c;
        break;
      case 0x30:
        v1 = 0x10035;
        break;
      case 0x32:
      case 0x37:
        v1 = 0x1001b;
        break;
      case 0x33:
        v1 = 0x10055;
        break;
      case 0x34:
        v1 = 0x10023;
        break;
      case 0x35:
        v1 = 0x10047;
        break;
      case 0x36:
        v1 = 0x10054;
        break;
      case 0x38:
        v1 = 0x10017;
      
    }
    _ZN4CCan15HandleKeyDirectEi(a0,v1); // tail-call
    return;
  }
  _ZN4CCan10DealVolKeyEiiii(a0,1,2,a1,a2 == 2);
  return;
}


// Function: CCanFengshenAX7_Od::Temp2Str @ 0x1b0a00
void CCanFengshenAX7_Od::Temp2Str(void *a0,int4 a1)
{
  int4 v1; // r0
  unsigned int v2; // r1
  int4 v3; // r2
  
  if (a1) { // branch-flip
    v1 = (int4)a0 + 0x1fc;
    v3 = ((int4 *)a0)[0x77];
  }
  else {
    v3 = ((int4 *)a0)[0x78];
    v1 = (int4)a0 + 0x204;
  }
  if (v3 != 1) { // branch-flip
    if (v3 != 10) { // branch-flip
      if (v3 && v3 <= 10) {
        sprintf(v1,"Lev %d");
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


// Function: CCanFengshenAX7_Od::DealAC @ 0x1b0a5c
void CCanFengshenAX7_Od::DealAC(void *a0,uint1 *a1)
{
  uint1 v1;
  uint4 v2; // r3
  
  memset((void *)((int4)a0 + 0x184),0,0x158);
  ((unsigned int *)a0)[0x61] = 1;
  ((uint4 *)a0)[0x62] = (uint4)(*a1 >> 7);
  ((uint4 *)a0)[99] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[100] = (*a1 & 0x3f) >> 5;
  ((uint4 *)a0)[0x69] = (*a1 & 3) >> 1;
  ((uint4 *)a0)[0x66] = (*a1 & 0xf) >> 3;
  ((uint4 *)a0)[0x6b] = *a1 & 1;
  v1 = a1[1];
  if (v1 != 1) { // branch-flip
    if (v1 != 2) { // branch-flip
      if (v1 != 3) {
        if (v1 != 4) { // branch-flip
          if (v1 != 5) goto label_1b0ae0;
        }
        else {
          ((unsigned int *)a0)[0x74] = 1;
        }
        ((unsigned int *)a0)[0x6c] = 1;
        goto label_1b0ae0;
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
label_1b0ae0:
  v2 = a1[2] & 0xf;
  if (8 <= v2)
    v2 = 8;
  ((uint4 *)a0)[0x75] = v2;
  ((unsigned int *)a0)[0x76] = 8;
  ((uint4 *)a0)[0x77] = (uint4)a1[3];
  ((uint4 *)a0)[0x78] = (uint4)a1[3];
  _ZN18CCanFengshenAX7_Od8Temp2StrEi(a0,1);
  _ZN18CCanFengshenAX7_Od8Temp2StrEi(a0,0);
  if ((memcmp((void *)((int4)a0 + 0xf1c),a1,4)) && (memcpy((void *)((int4)a0 + 0xf1c),a1,4), ((int4 *)a0)[0x62])) {
    _ZN4CCan8HandleACEv(a0); // tail-call
    return;
  }
  return;
}


// Function: CCanFengshenAX7_Od::CalcRadar @ 0x1b0b40
char CCanFengshenAX7_Od::CalcRadar(unsigned int a0,uint4 a1)
{
  if (a1 <= 5)
    return *(char *)(a1 + 0x2450f0);
  return 0;
}


// Function: CCanFengshenAX7_Od::DealRadar @ 0x1b0b54
void CCanFengshenAX7_Od::DealRadar(void *a0,char *a1)
{
  char v1;
  unsigned int v2; // r0
  
  memset((void *)((int4)a0 + 0x2f8),0,0x1c);
  ((unsigned int *)a0)[0xbe] = 1;
  ((unsigned int *)a0)[0xbf] = 1;
  ((unsigned int *)a0)[0xc4] = _Z12GetTickCountv();
  v1 = *a1;
  ((unsigned int *)a0)[0xc0] = _ZN18CCanFengshenAX7_Od9CalcRadarEh(a0,(uint1)v1);
  v2 = _ZN18CCanFengshenAX7_Od9CalcRadarEh(a0,(uint1)a1[1]);
  ((unsigned int *)a0)[0xc1] = v2;
  ((unsigned int *)a0)[0xc2] = v2;
  v1 = a1[2];
  ((unsigned int *)a0)[0xc3] = _ZN18CCanFengshenAX7_Od9CalcRadarEh(a0,(uint1)v1);
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanFengshenAX7_Od::DealOutTemp @ 0x1b0bac
void CCanFengshenAX7_Od::DealOutTemp(void *a0,uint1 *a1)
{
  uint1 v1;
  int4 v2; // r3
  
  memset((void *)((int4)a0 + 0x450),0,0x10);
  ((unsigned int *)a0)[0x114] = 1;
  ((unsigned int *)a0)[0x115] = 1;
  v1 = *a1;
  ((uint4 *)a0)[0x116] = v1 & 0x7f;
  if ((char)*a1 <= '\xff')
    ((int4 *)a0)[0x116] = -(v1 & 0x7f);
  if (0xa0 <= ((int4 *)a0)[0x116] + 0x27U) // branch-flip
    v2 = -1000;
  else {
    v2 = ((int4 *)a0)[0x116] * 10;
  }
  ((int4 *)a0)[0x116] = v2;
  return;
}


// Function: CCanFengshenAX7_Od::DealEPS @ 0x1b0c00
void CCanFengshenAX7_Od::DealEPS(void *a0,void *a1) // return-dupe
{
  int2 v1; // r0
  unsigned short v2; // r3
  
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(a0,a1);
  memcpy((void *)((int4)a0 + 0x442),a1,2);
  if (0x15e1 <= ((int2 *)a0)[0x221]) // branch-flip
    v2 = 0x15e0;
  else {
    if (-0x15e0 <= ((int2 *)a0)[0x221]) goto label_1b0c40;
    v2 = 0xea20;
  }
  ((unsigned short *)a0)[0x221] = v2;
label_1b0c40:
  v1 = __aeabi_idiv(((int2 *)a0)[0x221] * 0x438,0x15e0);
  ((int2 *)a0)[0x221] = v1;
  if (v1 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v1;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanFengshenAX7_Od::DealBaseInfo @ 0x1b0c6e
void CCanFengshenAX7_Od::DealBaseInfo(void *a0,uint1 *a1)
{
  ((char *)a0)[0x438] = 1;
  ((char *)a0)[0x439] = 1;
  ((uint1 *)a0)[0x43b] = *a1 >> 7;
  ((uint1 *)a0)[0x43a] = (uint1)(((uint4)*a1 << 0x19) >> 0x1f);
  ((uint1 *)a0)[0x43d] = (uint1)(((uint4)*a1 << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0x43c] = (uint1)(((uint4)*a1 << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0x43e] = (uint1)(((uint4)*a1 << 0x1c) >> 0x1f);
  if (((uint1 *)a0)[0xf24] != (*a1 & 0xf8)) {
    ((uint1 *)a0)[0xf24] = *a1 & 0xf8;
    _ZN4CCan7GotoWinEi(a0,0x80); // tail-call
    return;
  }
  return;
}


// Function: CCanFengshenAX7_Od::DealVer @ 0x1b0cc4
void CCanFengshenAX7_Od::DealVer(void *a0,char *a1)
{
  int4 v1; // r3
  int4 v2; // r3
  
  memset((void *)((int4)a0 + 0x34c),0,0x50);
  v1 = 0;
  while( true ) {
    ((int4 *)a0)[0x2c8] = v1;
    v2 = ((int4 *)a0)[0x2c8];
    if (0x11 <= v2) break;
    v1 = v2 + 1;
    ((char *)a0)[v2 + 0x354] = a1[v2];
  }
  ((unsigned int *)a0)[0xd3] = 1;
  ((unsigned int *)a0)[0xd4] = 1;
  return;
}


// Function: CCanFengshenAX7_Od::DealAvmSet @ 0x1b0cfc
void CCanFengshenAX7_Od::DealAvmSet(void *a0,uint1 *a1)
{
  ((char *)a0)[0xf18] = 1;
  ((char *)a0)[0xf19] = 1;
  ((uint1 *)a0)[0xf1a] = (uint1)(((uint4)*a1 << 0x1f) >> 0x1f);
  ((uint1 *)a0)[0xf1b] = (uint1)(((uint4)a1[1] << 0x1f) >> 0x1f);
  return;
}


// Function: CCanFengshenAX7_Od::DealSWKey @ 0x1b0d2c
void CCanFengshenAX7_Od::DealSWKey(void *a0,unsigned int a1,int4 a2) // return-dupe x4, ternary
{
  unsigned int v1; // r1
  char v2; // r3
  
  if (a2 != 1) {
    _ZN4CCan10DealVolKeyEiiii(a0,1,2,a1,a2 == 2,a1,a2);
    if (a2)
      return;
    if (0xfe <= (uint1)(((char *)a0)[0xf25] - 1U)) { // branch-flip
      if (((char *)a0)[0xf25] == '\xff')
        _ZN18CCanFengshenAX7_Od9CameraKeyEh(a0,0);
    }
    else {
      _ZN4CCan15HandleKeyDirectEi(a0,0x10043);
    }
    v2 = 0;
label_1b0dc0:
    ((char *)a0)[0xf25] = v2;
    return;
  }
  switch(a1) {
    case 1:
      v1 = 0x10001;
      break;
    case 2:
      v1 = 0x10002;
      break;
    default:
      return;
    case 6:
      v1 = 0x10000;
      break;
    case 7:
      v1 = 0x10005;
      break;
    case 8:
      v1 = 0x10023;
      break;
    case 0xb:
      _ZN4CCan9GetBtInfoEv();
      if (((char *)a0)[0xbd0] != '\x02') {
        if (((char *)a0)[0xf25])
          return;
        v2 = 1;
        goto label_1b0dc0;
      }
      v1 = 0x10003;
      break;
    case 0xc:
      _ZN4CCan9GetBtInfoEv();
      v1 = (2 <= ((uint1 *)a0)[0xbd0]) ? 0x10004 : 0x10044; // branch-flip
      break;
    case 0xd:
      v1 = 0x10054;
    
  }
  _ZN4CCan15HandleKeyDirectEi(a0,v1); // tail-call
  return;
}


// Function: CCanFengshenAX7_Od::HandleCanCmd @ 0x1b0e0c
unsigned int CCanFengshenAX7_Od::HandleCanCmd(unsigned int a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x12
{
  uint1 v1;
  int4 v2; // r1
  
  v2 = (int4)a1 + 3;
  v1 = ((uint1 *)a1)[1];
  if (v1 == 0x28) {
    _ZN18CCanFengshenAX7_Od12DealBaseInfoEPh(a0,v2,a1,0x28,a3);
    return 0;
  }
  if (0x28 < v1) {
    if (v1 == 0x36) {
      _ZN18CCanFengshenAX7_Od11DealOutTempEPh(a0,v2,0x36);
      return 0;
    }
    if (v1 <= 0x36) {
      if (v1 != 0x30)
        return 0;
      _ZN18CCanFengshenAX7_Od7DealEPSEPh();
      return 0;
    }
    if (v1 == 0x6b) {
      _ZN18CCanFengshenAX7_Od10DealAvmSetEPh(a0,v2);
      return 0;
    }
    if (v1 != 0x7f)
      return 0;
    _ZN18CCanFengshenAX7_Od7DealVerEPh(a0,v2,0x7f);
    return 0;
  }
  if (v1 == 0x21) {
    _ZN18CCanFengshenAX7_Od8DealPKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
    return 0;
  }
  if (v1 <= 0x21) {
    if (v1 != 0x20)
      return 0;
    _ZN18CCanFengshenAX7_Od9DealSWKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
    return 0;
  }
  if (v1 == 0x23) {
    _ZN18CCanFengshenAX7_Od6DealACEPh(a0,v2);
    return 0;
  }
  if (v1 != 0x24)
    return 0;
  _ZN18CCanFengshenAX7_Od9DealRadarEPh(a0,v2,0x24);
  return 0;
}


// Function: CCanFengshenAX7_Od::CalcKeyCnt @ 0x1b0e86
void CCanFengshenAX7_Od::CalcKeyCnt(void *a0)
{
  uint1 v1; // r3
  
  if (((uint1)(((char *)a0)[0xf25] - 1U) <= 0xfd) && (v1 = ((char *)a0)[0xf25] + 1, ((uint1 *)a0)[0xf25] = v1, 6 <= v1)) {
    ((char *)a0)[0xf25] = 0xff;
    _ZN18CCanFengshenAX7_Od9CameraKeyEh(a0,1); // tail-call
    return;
  }
  return;
}


// Function: CCanFengshenAX7_Od::SendSourceInfo @ 0x1b0eac
unsigned int CCanFengshenAX7_Od::SendSourceInfo(unsigned int a0)
{
  _ZN18CCanFengshenAX7_Od10CalcKeyCntEv(a0);
  return 0;
}

