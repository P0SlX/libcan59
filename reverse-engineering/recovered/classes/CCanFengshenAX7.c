// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanFengshenAX7::Query @ 0x13d9ea
void CCanFengshenAX7::Query(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x30))(a0,0x90,a1,*(code **)(*a0 + 0x30),a3);
  return;
}


// Function: CCanFengshenAX7::CarSet @ 0x13da48
void CCanFengshenAX7::CarSet(int4 *a0,int4 a1,int4 a2,unsigned int a3) // ternary x2
{
  uint1 v1; // r2
  
  if (a1) { // branch-flip
    if (a1 != 1) // branch-flip
      v1 = 0;
    else {
      v1 = a2 != 0;
      if (((char *)a0)[0xf1a])
        v1 |= 2;
    }
  }
  else {
    v1 = (a2) ? 2 : 0; // branch-flip
    if (((char *)a0)[0xf1b]) {
      v1 = (v1) ? 3 : 1; // branch-flip
    }
  }
  (**(code **)(*a0 + 0x30))(a0,0x87,v1,*(code **)(*a0 + 0x30),a3);
  return;
}


// Function: CCanFengshenAX7::CameraKey @ 0x13d9f8
void CCanFengshenAX7::CameraKey(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x30))(a0,0x86,a1,*(code **)(*a0 + 0x30),a3);
  return;
}


// Function: CCanFengshenAX7::AvmCmd @ 0x13da06
void CCanFengshenAX7::AvmCmd(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x30))(a0,0x88,a1,*(code **)(*a0 + 0x30),a3);
  return;
}


// Function: CCanFengshenAX7::AirCmd @ 0x13da14
void CCanFengshenAX7::AirCmd(int4 *a0,unsigned int a1,char a2,char a3,char a4,char a5,char a6)
{
  char v1 [3]; // stack - 0x10
  char v2; // stack - 0xd
  unsigned short v3; // stack - 0xa
  unsigned int v4; // stack - 0xc
  
  v1[1] = a2;
  v1[0] = (char)a1;
  v1[2] = a3;
  v2 = a4;
  v3 = (unsigned short)((uint4)a1 >> 0x10);
  v4 = CONCAT11(a6,a5);
  (**(code **)(*a0 + 0x2c))(a0,199,v1,6);
  return;
}


// Function: CCanFengshenAX7::CarSet2 @ 0x13da8a
void CCanFengshenAX7::CarSet2(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x89,a1,a2,a3);
  return;
}


// Function: CCanFengshenAX7::CCanFengshenAX7 @ 0x13d0bc
unsigned int * CCanFengshenAX7::CCanFengshenAX7(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x249a60;
  _ZN4CCan10SetCanTypeEj(a0,0x34);
  a0[0x109] = 1;
  a0[0x10b] = 1;
  a0[0x108] = 1;
  ((char *)a0)[0xf4a] = 0;
  memset((void *)((int4)a0 + 0xf4b),0,8);
  _ZN4CCan13SetSubTypeMaxEj(a0,7);
  memset(&a0[0x3c6],0,4);
  memset(&a0[0x3c7],0,0x2b);
  memset((void *)((int4)a0 + 0xf47),0,3);
  a0[0x3d5] = 0;
  return a0;
}


// Function: CCanFengshenAX7::Stop @ 0x13d04c
unsigned int CCanFengshenAX7::Stop(void)
{
  return 0;
}


// Function: CCanFengshenAX7::~CCanFengshenAX7 @ 0x13d050
unsigned int * CCanFengshenAX7::~CCanFengshenAX7(unsigned int *a0)
{
  *a0 = 0x249a60;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanFengshenAX7::~CCanFengshenAX7 @ 0x13d06c
unsigned int CCanFengshenAX7::~CCanFengshenAX7(unsigned int a0)
{
  _ZN15CCanFengshenAX7D2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanFengshenAX7::Start @ 0x13d07e
unsigned int CCanFengshenAX7::Start(int4 *a0,unsigned int a1,unsigned int a2) // return-dupe
{
  _ZN4CCan10DisconnectEv(a0,a1,a2);
  _Z5Sleepi(10);
  (**(code **)(*a0 + 0x18))(a0);
  if (_ZNK4CCan13GetCanSubTypeEv(a0) != 5)
    return 0;
  _Z17Can_SendCan360Msghhhhhhhh(0x37,0,0xf,1,2,3,4,5);
  return 0;
}


// Function: CCanFengshenAX7::DealPKey @ 0x13d134
void CCanFengshenAX7::DealPKey(unsigned int a0,int4 a1,int4 a2) // return-dupe x2
{
  unsigned int v1; // r1
  unsigned long long v2;
  
  if (a1 == 0x2b) {
    if (!a2) {
      _ZN4CCan10DealVolKeyEiiii(a0,1,2,a1,a2 == 2,a1); // return-dupe
      return;
    }
label_13d1a6:
    v1 = 0x10001;
    _ZN4CCan15HandleKeyDirectEi(a0,v1); // return-dupe, tail-call
    return;
  }
  if (a1 == 0x2c) {
label_13d1ae:
    v1 = 0x10002;
    _ZN4CCan15HandleKeyDirectEi(a0,v1);
    return;
  }
  if (a2 != 1) {
    _ZN4CCan10DealVolKeyEiiii(a0,1,2,a1,a2 == 2,a1);
    return;
  }
  switch(a1) {
    case 1:
      goto label_13d1a6;
    case 2:
      goto label_13d1ae;
    default:
      return;
    case 6:
      v1 = 0x10000;
      break;
    case 7:
      v1 = 0x10005;
      break;
    case 9:
      if (((_ZNK4CCan13GetCanSubTypeEv(a0,a1) != 1) && (_ZNK4CCan13GetCanSubTypeEv(a0) != 2)) && ((_ZNK4CCan13GetCanSubTypeEv(a0) != 3 && (_ZNK4CCan13GetCanSubTypeEv(a0) != 4)))) {
        v1 = 0x10003; // return-dupe
        _ZN4CCan15HandleKeyDirectEi(a0,v1);
        return;
      }
      v1 = 0x10039; // return-dupe
      _ZN4CCan15HandleKeyDirectEi(a0,v1);
      return;
    case 0x36:
      v1 = 0x10054;
      break;
    case 10:
      v2 = _ZNK4CCan13GetCanSubTypeEv(a0,a1);
      if ((int4)v2 == 1) {
        v1 = 0x1002c;
        break;
      }
      if (((_ZNK4CCan13GetCanSubTypeEv(a0,(int4)((uint8)v2 >> 0x20)) != 2) && (_ZNK4CCan13GetCanSubTypeEv(a0) != 3)) && (_ZNK4CCan13GetCanSubTypeEv(a0) != 4)) {
        v1 = 0x10004;
        break;
      }
      v1 = 0x10003;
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
    case 0x38:
      v1 = 0x10017;
      break;
    case 0x39:
      v1 = 0x10039;
    
  }
label_13d25a:
  _ZN4CCan15HandleKeyDirectEi(a0,v1);
  return;
}


// Function: CCanFengshenAX7::DealSWKey @ 0x13d2b8
void CCanFengshenAX7::DealSWKey(void *a0,unsigned int a1,int4 a2) // return-dupe x2, ternary x2
{
  unsigned int v1; // r1
  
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
      case 8:
        v1 = 0x10023;
        break;
      case 0xb:
        _ZN4CCan9GetBtInfoEv();
        v1 = (((char *)a0)[0xbd0] != '\x02') ? 0x10043 : 0x10003; // branch-flip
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
  _ZN4CCan10DealVolKeyEiiii(a0,1,2,a1,a2 == 2,a1);
  return;
}


// Function: CCanFengshenAX7::Temp2Str @ 0x13d364
void CCanFengshenAX7::Temp2Str(void *a0,int4 a1)
{
  int4 v1; // r0
  unsigned int v2; // r1
  uint4 v3; // r2
  uint4 v4; // r3
  float8 v5; // d7
  
  if (a1) { // branch-flip
    v1 = (int4)a0 + 0x1fc;
    v3 = ((uint4 *)a0)[0x77];
  }
  else {
    v3 = ((uint4 *)a0)[0x78];
    v1 = (int4)a0 + 0x204;
  }
  v4 = 1 - v3;
  if (2 <= v3)
    v4 = 0;
  if (v3 == 0x40)
    v4 |= 1;
  if (v4) // branch-flip
    v2 = 0x22c0a5;
  else if (v3 != 0x60 && v3 != 0x10) { // branch-flip
    if ((int4)v3 <= 0x60) {
      if (v3 - 0x41 <= 0x1e) {
        v5 = (float8)(int8)(int4)(v3 - 0x40) * 0.5 + 16.0;
        sprintf_veneer(v1,0x22c0bc,SUB84(v5,0),(int4)(((union { double from; unsigned long long to; }){ .from = v5 }).to >> 0x20)); // tail-call
        return;
      }
      sprintf_veneer(v1,0x240246,v3 + 0x10); // tail-call
      return;
    }
    v2 = 0x22c0ab;
  }
  else {
    v2 = 0x22c0a8;
  }
  strcpy_veneer(v1,v2); // tail-call
  return;
}


// Function: CCanFengshenAX7::DealAC @ 0x13d404
void CCanFengshenAX7::DealAC(void *a0,uint1 *a1)
{
  uint1 v1;
  
  memset((void *)((int4)a0 + 0x184),0,0x158);
  ((unsigned int *)a0)[0x61] = 1;
  ((uint4 *)a0)[0x62] = (uint4)(*a1 >> 7);
  ((uint4 *)a0)[99] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[100] = (*a1 & 0x3f) >> 5;
  ((uint4 *)a0)[0x69] = (*a1 & 3) >> 1;
  ((uint4 *)a0)[0x66] = (*a1 & 0xf) >> 3;
  v1 = a1[1];
  if (v1 != 1) { // branch-flip
    if (v1 != 2) { // branch-flip
      if (v1 != 3) {
        if (v1 != 4) { // branch-flip
          if (v1 != 5) goto label_13d480;
        }
        else {
          ((unsigned int *)a0)[0x74] = 1;
        }
        ((unsigned int *)a0)[0x6c] = 1;
        goto label_13d480;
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
label_13d480:
  v1 = a1[2];
  ((uint4 *)a0)[0x75] = v1 & 0xf;
  if (9 <= (v1 & 0xf))
    ((unsigned int *)a0)[0x75] = 8;
  ((uint4 *)a0)[0x77] = (uint4)a1[3];
  ((uint4 *)a0)[0x78] = (uint4)a1[3];
  _ZN15CCanFengshenAX78Temp2StrEi(a0,1);
  _ZN15CCanFengshenAX78Temp2StrEi(a0,0);
  ((uint4 *)a0)[0xa8] = (uint4)a1[4];
  a1[4] = 0;
  if ((memcmp((void *)((int4)a0 + 0xf4b),a1,4)) && (memcpy((void *)((int4)a0 + 0xf4b),a1,4), ((int4 *)a0)[0x62])) {
    _ZN4CCan8HandleACEv(a0); // tail-call
    return;
  }
  return;
}


// Function: CCanFengshenAX7::CalcRadar @ 0x13d4e8
char CCanFengshenAX7::CalcRadar(unsigned int a0,uint4 a1)
{
  if (a1 <= 5)
    return *(char *)(a1 + 0x242034);
  return 0;
}


// Function: CCanFengshenAX7::DealRadar @ 0x13d4fc
void CCanFengshenAX7::DealRadar(void *a0,char *a1)
{
  char v1;
  unsigned int v2; // r0
  
  memset((void *)((int4)a0 + 0x2f8),0,0x1c);
  ((unsigned int *)a0)[0xbe] = 1;
  ((unsigned int *)a0)[0xbf] = 1;
  ((unsigned int *)a0)[0xc4] = _Z12GetTickCountv();
  v1 = *a1;
  ((unsigned int *)a0)[0xc0] = _ZN15CCanFengshenAX79CalcRadarEh(a0,(uint1)v1);
  v2 = _ZN15CCanFengshenAX79CalcRadarEh(a0,(uint1)a1[1]);
  ((unsigned int *)a0)[0xc1] = v2;
  ((unsigned int *)a0)[0xc2] = v2;
  v1 = a1[2];
  ((unsigned int *)a0)[0xc3] = _ZN15CCanFengshenAX79CalcRadarEh(a0,(uint1)v1);
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanFengshenAX7::CalcRadar2 @ 0x13d554
char CCanFengshenAX7::CalcRadar2(unsigned int a0,int4 a1)
{
  uint4 v1; // r2
  
  v1 = a1 - 1U & 0xff;
  if (v1 <= 4)
    return *(char *)(v1 + 0x24203a);
  return 0;
}


// Function: CCanFengshenAX7::DealRadar2 @ 0x13d570
void CCanFengshenAX7::DealRadar2(void *a0,char *a1,int4 a2)
{
  char v1;
  
  if (a2) { // branch-flip
    memset((void *)((int4)a0 + 0x2f8),0,0x1c);
    ((unsigned int *)a0)[0xbe] = 1;
    ((unsigned int *)a0)[0xbf] = 1;
    ((unsigned int *)a0)[0xc4] = _Z12GetTickCountv();
    v1 = *a1;
    ((unsigned int *)a0)[0xc0] = _ZN15CCanFengshenAX710CalcRadar2Eh(a0,(uint1)v1);
    v1 = a1[1];
    ((unsigned int *)a0)[0xc1] = _ZN15CCanFengshenAX710CalcRadar2Eh(a0,(uint1)v1);
    v1 = a1[2];
    ((unsigned int *)a0)[0xc2] = _ZN15CCanFengshenAX710CalcRadar2Eh(a0,(uint1)v1);
    v1 = a1[3];
    ((unsigned int *)a0)[0xc3] = _ZN15CCanFengshenAX710CalcRadar2Eh(a0,(uint1)v1);
  }
  else {
    ((unsigned int *)a0)[0xb7] = 1;
    ((unsigned int *)a0)[0xb8] = 1;
    ((unsigned int *)a0)[0xbd] = _Z12GetTickCountv();
    v1 = *a1;
    ((unsigned int *)a0)[0xb9] = _ZN15CCanFengshenAX710CalcRadar2Eh(a0,(uint1)v1);
    v1 = a1[1];
    ((unsigned int *)a0)[0xba] = _ZN15CCanFengshenAX710CalcRadar2Eh(a0,(uint1)v1);
    v1 = a1[2];
    ((unsigned int *)a0)[0xbb] = _ZN15CCanFengshenAX710CalcRadar2Eh(a0,(uint1)v1);
    v1 = a1[3];
    ((unsigned int *)a0)[0xbc] = _ZN15CCanFengshenAX710CalcRadar2Eh(a0,(uint1)v1);
  }
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanFengshenAX7::DealOutTemp @ 0x13d616
void CCanFengshenAX7::DealOutTemp(void *a0,uint1 *a1)
{
  uint1 v1;
  
  memset((void *)((int4)a0 + 0x450),0,0x10);
  ((unsigned int *)a0)[0x114] = 1;
  ((unsigned int *)a0)[0x115] = 1;
  v1 = *a1;
  ((uint4 *)a0)[0x116] = v1 & 0x7f;
  if ((char)*a1 <= '\xff')
    ((int4 *)a0)[0x116] = -(v1 & 0x7f);
  ((int4 *)a0)[0x116] = ((int4 *)a0)[0x116] * 10;
  return;
}


// Function: CCanFengshenAX7::DealEPS @ 0x13d658
void CCanFengshenAX7::DealEPS(void *a0,void *a1) // return-dupe
{
  int2 v1; // r0
  unsigned short v2; // r3
  
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(a0,a1);
  memcpy((void *)((int4)a0 + 0x442),a1,2);
  if (0x15e1 <= ((int2 *)a0)[0x221]) // branch-flip
    v2 = 0x15e0;
  else {
    if (-0x15e0 <= ((int2 *)a0)[0x221]) goto label_13d698;
    v2 = 0xea20;
  }
  ((unsigned short *)a0)[0x221] = v2;
label_13d698:
  v1 = __aeabi_idiv(((int2 *)a0)[0x221] * 0x438,0x15e0);
  ((int2 *)a0)[0x221] = v1;
  if (v1 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v1;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanFengshenAX7::DealBaseInfo @ 0x13d6c6
void CCanFengshenAX7::DealBaseInfo(void *a0,uint1 *a1,unsigned int a2,unsigned int a3)
{
  uint1 v1;
  uint1 v2; // r3
  
  ((char *)a0)[0x438] = 1;
  ((char *)a0)[0x439] = 1;
  v1 = ((uint1 *)a0)[0xf4a];
  ((uint1 *)a0)[0x43b] = *a1 >> 7;
  ((uint1 *)a0)[0x43a] = (uint1)(((uint4)*a1 << 0x19) >> 0x1f);
  ((uint1 *)a0)[0x43d] = (uint1)(((uint4)*a1 << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0x43c] = (uint1)(((uint4)*a1 << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0x43e] = (uint1)(((uint4)*a1 << 0x1c) >> 0x1f);
  v2 = *a1 & 0xf8;
  if (v1 != v2) {
    ((uint1 *)a0)[0xf4a] = v2;
    _ZN4CCan7GotoWinEi(a0,0x80,v1,v2,a3);
  }
  ((unsigned int *)a0)[5] = 1;
  ((unsigned int *)a0)[6] = 1;
  ((uint4 *)a0)[0x2a] = (uint4)a1[1];
  return;
}


// Function: CCanFengshenAX7::DealCarSet @ 0x13d72e
void CCanFengshenAX7::DealCarSet(void *a0,uint1 *a1)
{
  ((char *)a0)[0xf18] = 1;
  ((char *)a0)[0xf19] = 1;
  ((uint1 *)a0)[0xf1a] = (uint1)(((uint4)*a1 << 0x1e) >> 0x1f);
  ((uint1 *)a0)[0xf1b] = (uint1)(((uint4)*a1 << 0x1f) >> 0x1f);
  return;
}


// Function: CCanFengshenAX7::DealCarSet2 @ 0x13d74e
void CCanFengshenAX7::DealCarSet2(void *a0,uint1 *a1)
{
  ((char *)a0)[0xf1c] = 1;
  ((char *)a0)[0xf1d] = 1;
  ((uint1 *)a0)[0xf1e] = *a1 >> 6;
  ((uint1 *)a0)[0xf1f] = (uint1)(((uint4)*a1 << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0xf20] = (uint1)(((uint4)*a1 << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0xf21] = (uint1)(((uint4)*a1 << 0x1c) >> 0x1f);
  ((uint1 *)a0)[0xf22] = (uint1)(((uint4)*a1 << 0x1d) >> 0x1f);
  ((uint1 *)a0)[0xf23] = (uint1)(((uint4)*a1 << 0x1e) >> 0x1f);
  ((uint1 *)a0)[0xf24] = (uint1)(((uint4)*a1 << 0x1f) >> 0x1f);
  ((uint1 *)a0)[0xf25] = a1[1] >> 7;
  ((uint1 *)a0)[0xf26] = (uint1)(((uint4)a1[1] << 0x19) >> 0x1f);
  ((uint1 *)a0)[0xf27] = (uint1)(((uint4)a1[1] << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0xf28] = (uint1)(((uint4)a1[1] << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0xf29] = (uint1)(((uint4)a1[1] << 0x1c) >> 0x1f);
  ((uint1 *)a0)[0xf2a] = a1[2] >> 7;
  ((uint1 *)a0)[0xf2b] = (uint1)(((uint4)a1[2] << 0x19) >> 0x1f);
  ((uint1 *)a0)[0xf2c] = (uint1)(((uint4)a1[2] << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0xf2d] = (uint1)(((uint4)a1[2] << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0xf2e] = (uint1)(((uint4)a1[2] << 0x1c) >> 0x1f);
  ((uint1 *)a0)[0xf2f] = (uint1)(((uint4)a1[2] << 0x1d) >> 0x1f);
  ((uint1 *)a0)[0xf30] = (uint1)(((uint4)a1[2] << 0x1e) >> 0x1f);
  ((uint1 *)a0)[0xf31] = a1[3] >> 4;
  ((uint1 *)a0)[0xf32] = a1[3] & 0xf;
  ((uint1 *)a0)[0xf33] = a1[4] >> 5;
  ((uint1 *)a0)[0xf34] = (uint1)(((uint4)a1[4] << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0xf35] = a1[4] & 0xf;
  ((uint1 *)a0)[0xf36] = a1[5] >> 4;
  ((uint1 *)a0)[0xf37] = a1[6] >> 7;
  ((uint1 *)a0)[0xf38] = (uint1)(((uint4)a1[6] << 0x19) >> 0x1f);
  ((uint1 *)a0)[0xf39] = (uint1)(((uint4)a1[6] << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0xf3a] = (uint1)(((uint4)a1[6] << 0x1b) >> 0x1d);
  ((uint1 *)a0)[0xf3b] = (uint1)(((uint4)a1[6] << 0x1e) >> 0x1f);
  ((uint1 *)a0)[0xf3c] = a1[7] >> 6;
  ((uint1 *)a0)[0xf3d] = (uint1)(((uint4)a1[7] << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0xf3e] = (uint1)(((uint4)a1[7] << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0xf3f] = (uint1)(((uint4)a1[7] << 0x1c) >> 0x1f);
  ((uint1 *)a0)[0xf40] = a1[8] >> 5;
  ((uint1 *)a0)[0xf41] = (uint1)(((uint4)a1[8] << 0x1b) >> 0x1d);
  ((uint1 *)a0)[0xf42] = a1[8] & 3;
  ((uint1 *)a0)[0xf43] = a1[9] >> 7;
  ((uint1 *)a0)[0xf44] = (uint1)(((uint4)a1[9] << 0x19) >> 0x1f);
  ((uint1 *)a0)[0xf45] = (uint1)(((uint4)a1[9] << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0xf46] = (uint1)(((uint4)a1[9] << 0x1b) >> 0x1f);
  return;
}


// Function: CCanFengshenAX7::DealAvmInfo @ 0x13d8e8
void CCanFengshenAX7::DealAvmInfo(void *a0,char *a1)
{
  ((char *)a0)[0xf47] = 1;
  ((char *)a0)[0xf48] = 1;
  ((char *)a0)[0xf49] = *a1;
  return;
}


// Function: CCanFengshenAX7::HandleCanCmd @ 0x13d8fa
unsigned int CCanFengshenAX7::HandleCanCmd(unsigned int a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x12
{
  int4 v1; // r1
  unsigned int v2; // r2
  
  v1 = (int4)a1 + 3;
  switch(((uint1 *)a1)[1]) {
    case 0x20:
      _ZN15CCanFengshenAX79DealSWKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
      return 0;
    case 0x21:
      _ZN15CCanFengshenAX78DealPKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
      return 0;
    default:
      return 0;
    case 0x23:
      _ZN15CCanFengshenAX76DealACEPh(a0,v1);
      return 0;
    case 0x24:
      _ZN15CCanFengshenAX79DealRadarEPh(a0,v1,a1);
      return 0;
    case 0x25:
      v2 = 1;
      break;
    case 0x26:
      v2 = 0;
      break;
    case 0x27:
      _ZN15CCanFengshenAX710DealCarSetEPh(a0,v1);
      return 0;
    case 0x28:
      _ZN15CCanFengshenAX712DealBaseInfoEPh(a0,v1,a1);
      return 0;
    case 0x29:
      _ZN15CCanFengshenAX711DealCarSet2EPh(a0,v1);
      return 0;
    case 0x30:
      _ZN15CCanFengshenAX77DealEPSEPh();
      return 0;
    case 0x36:
      _ZN15CCanFengshenAX711DealOutTempEPh(a0,v1,a1);
      return 0;
    case 0x37:
      _ZN15CCanFengshenAX711DealAvmInfoEPh(a0,v1,(uint4)((uint1 *)a1)[1] - 0x20,a1,a3);
      return 0;
    
  }
  _ZN15CCanFengshenAX710DealRadar2EPhh(a0,v1,v2);
  return 0;
}


// Function: CCanFengshenAX7::DealCarType @ 0x13d976
void CCanFengshenAX7::DealCarType(int4 *a0,unsigned int a1,unsigned int a2) // return-dupe
{
  uint4 v1; // r0
  char v2; // r3
  unsigned int v3; // stack - 0x14
  int4 *v4;
  unsigned int v5; // stack - 0x10
  
  v4 = a0;
  v3 = a1;
  v5 = a2;
  v1 = _Z12GetTickCountv(a0,a1);
  if (v1 <= a0[0x3d5] + 1000U)
    return;
  a0[0x3d5] = v1;
  v2 = 1;
  if (_ZNK4CCan13GetCanSubTypeEv(a0) != 3) {
    v2 = 2;
    if (_ZNK4CCan13GetCanSubTypeEv(a0) != 4) {
      v2 = 4;
      if (_ZNK4CCan13GetCanSubTypeEv(a0) != 5) {
        v2 = 8;
        if (_ZNK4CCan13GetCanSubTypeEv(a0) != 6) {
          v2 = 9;
          if (_ZNK4CCan13GetCanSubTypeEv(a0) != 7)
            v2 = 0;
        }
      }
    }
  }
  v3 = CONCAT31(v3._1_3_,v2);
  (**(code **)(*a0 + 0x2c))(a0,0x85,&v3,1,v4);
  return;
}


// Function: CCanFengshenAX7::SendSourceInfo @ 0x13d9e0
unsigned int CCanFengshenAX7::SendSourceInfo(void)
{
  _ZN15CCanFengshenAX711DealCarTypeEv();
  return 0;
}

