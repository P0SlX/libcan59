// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanNissanRzc::CarSet @ 0x194222
void CCanNissanRzc::CarSet(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0x83,&v1,2,a0);
  _Z5Sleepi(0x32);
  return;
}


// Function: CCanNissanRzc::Query @ 0x194294
void CCanNissanRzc::Query(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0x90,&v1,2,a0);
  _Z5Sleepi(0x32);
  return;
}


// Function: CCanNissanRzc::SendCameraKey @ 0x193cac
void CCanNissanRzc::SendCameraKey(int4 *a0,unsigned int a1)
{
  unsigned int v1; // stack - 0xc
  undefined3 v2; // stack - 0xb
  
  v2 = (undefined3)((uint4)a1 >> 8);
  v1 = CONCAT31(v2,1);
  (**(code **)(*a0 + 0x2c))(a0,199,&v1,1,a0);
  return;
}


// Function: CCanNissanRzc::AirKey @ 0x1945fa
void CCanNissanRzc::AirKey(int4 *a0,unsigned int a1,char a2,char a3,char a4,char a5,char a6)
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
  (**(code **)(*a0 + 0x2c))(a0,0xe1,v1,6);
  _Z5Sleepi(0x32);
  return;
}


// Function: CCanNissanRzc::AuxCmd @ 0x194646
void CCanNissanRzc::AuxCmd(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x30))(a0,0x8b,a1,*(code **)(*a0 + 0x30),a3);
  return;
}


// Function: CCanNissanRzc::TouchCmd @ 0x194654
void CCanNissanRzc::TouchCmd(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  unsigned int v1; // stack - 0x10
  undefined3 v2; // stack - 0xb
  unsigned int v3; // stack - 0xc
  
  v2 = (undefined3)((uint4)a1 >> 8);
  v3 = CONCAT31(v2,(char)a3);
  v1 = CONCAT13((char)((uint4)a3 >> 8),CONCAT12((char)a2,CONCAT11((char)((uint4)a2 >> 8),(char)a1)));
  (**(code **)(*a0 + 0x2c))(a0,0x8c,&v1,5);
  return;
}


// Function: CCanNissanRzc::CCanNissanRzc @ 0x192d68
unsigned int * CCanNissanRzc::CCanNissanRzc(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x24d190;
  _ZN4CCan10SetCanTypeEj(a0,199);
  _ZN4CCan13SetSubTypeMaxEj(a0,0x12);
  memset(&a0[0x413],0,8);
  memset(&a0[0x415],0,8);
  a0[0x109] = 1;
  a0[0x108] = 1;
  a0[0x10b] = 1;
  *(char *)&a0[0x417] = 0;
  ((char *)a0)[0x105d] = 0;
  memset(&a0[0x3c6],0,0x30);
  memset(&a0[0x3d2],0,0x2c);
  memset(&a0[0x3dd],0,0x4c);
  memset(&a0[0x3f0],0,6);
  memset((void *)((int4)a0 + 0xfc6),0,7);
  memset((void *)((int4)a0 + 0xfce),0,8);
  memset((void *)((int4)a0 + 0xfd6),0,0x22);
  memset(&a0[0x3fe],0,0x10);
  memset(&a0[0x402],0,7);
  memset((void *)((int4)a0 + 0x100f),0,0x22);
  memset((void *)((int4)a0 + 0x1031),0,4);
  memset((void *)((int4)a0 + 0x1035),0,4);
  memset((void *)((int4)a0 + 0x1039),0,4);
  memset(&a0[0x410],0,0xc);
  memset((void *)((int4)a0 + 0x105e),0,0x40);
  a0[0x428] = 0;
  a0[0x429] = 0;
  a0[0x42a] = 0;
  *(char *)&a0[0x42b] = 0;
  ((char *)a0)[0x10ad] = 0;
  a0[0x42c] = 0;
  *(char *)&a0[0x490] = 0;
  ((char *)a0)[0x1241] = 0;
  ((unsigned short *)a0)[0x921] = 0;
  memset(&a0[0x42d],0,0x186);
  a0[0x1b2] = 0;
  a0[0x491] = 0;
  return a0;
}


// Function: CCanNissanRzc::AirType @ 0x194634
void CCanNissanRzc::AirType(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0xe2,a1,a2,a3);
  return;
}


// Function: CCanNissanRzc::Stop @ 0x192d2e
unsigned int CCanNissanRzc::Stop(void)
{
  _ZN4CCan10DisconnectEv();
  return 0;
}


// Function: CCanNissanRzc::~CCanNissanRzc @ 0x192d38
unsigned int * CCanNissanRzc::~CCanNissanRzc(unsigned int *a0)
{
  *a0 = 0x24d190;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanNissanRzc::~CCanNissanRzc @ 0x192d54
unsigned int CCanNissanRzc::~CCanNissanRzc(unsigned int a0)
{
  _ZN13CCanNissanRzcD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanNissanRzc::DealInfoRzc @ 0x192ec8
void CCanNissanRzc::DealInfoRzc(void *a0,char *a1) // return-dupe x7
{
  uint1 v1;
  uint1 v2;
  int2 v3;
  int4 v4; // r0
  int4 v5; // r0
  
  switch(*a1) {
    case 1:
      goto label_192ef0;
    default:
      return;
    case 3:
      ((unsigned int *)a0)[5] = 1;
      ((unsigned int *)a0)[6] = 1;
      v1 = a1[2];
      v2 = a1[1];
      ((unsigned int *)a0)[10] = __aeabi_idiv((uint4)v2 + (uint4)v1 * 0x100,100);
      ((uint4 *)a0)[9] = (uint4)(uint1)a1[5];
      return;
    case 4:
      v5 = ((int4 *)a0)[0x3bf];
      ((unsigned int *)a0)[5] = 1;
      ((unsigned int *)a0)[6] = 1;
      if (4 <= v5) // branch-flip
        v4 = (uint4)(uint1)a1[1] + ((uint4)(uint1)a1[2] + (uint4)(uint1)a1[3] * 0x100) * 0x100;
      else {
        v4 = 0xffffff;
      }
      ((int4 *)a0)[0x16] = v4;
      v4 = (uint4)(uint1)a1[4] + (uint4)(uint1)a1[5] * 0x100;
      if (v4 != 0xffff && 6 <= v5) // branch-flip
        ((unsigned int *)a0)[0x15] = __aeabi_idiv(v4,10);
      else {
        ((unsigned int *)a0)[0x15] = 0xffffff;
      }
      v4 = (uint4)(uint1)a1[6] + ((uint4)(uint1)a1[7] + (uint4)(uint1)a1[8] * 0x100) * 0x100;
      if (v4 != 0xffffff && 9 <= v5) // branch-flip
        ((unsigned int *)a0)[0x30] = __aeabi_idiv(v4,10);
      else {
        ((unsigned int *)a0)[0x30] = 0xffffff;
      }
      v4 = (uint4)(uint1)a1[9] + ((uint4)(uint1)a1[10] + (uint4)(uint1)a1[0xb] * 0x100) * 0x100;
      if (v4 == 0xffffff || v5 <= 0xb) {
        ((unsigned int *)a0)[0x31] = 0xffffff;
        return;
      }
      ((unsigned int *)a0)[0x31] = __aeabi_idiv(v4,10);
      return;
    case 5:
      if (((int4 *)a0)[0x1b0])
        return;
      ((char *)a0)[0x438] = 1;
      ((char *)a0)[0x439] = 1;
      ((uint1 *)a0)[0x43b] = (uint1)a1[1] >> 7;
      ((uint1 *)a0)[0x43a] = (uint1)(((uint4)(uint1)a1[1] << 0x19) >> 0x1f);
      ((uint1 *)a0)[0x43d] = (uint1)(((uint4)(uint1)a1[1] << 0x1a) >> 0x1f);
      ((uint1 *)a0)[0x43c] = (uint1)(((uint4)(uint1)a1[1] << 0x1b) >> 0x1f);
      ((uint1 *)a0)[0x43e] = (uint1)(((uint4)(uint1)a1[1] << 0x1c) >> 0x1f);
      ((uint1 *)a0)[0x43f] = (uint1)(((uint4)(uint1)a1[1] << 0x1d) >> 0x1f);
      if (((uint1 *)a0)[0x105c] != (a1[1] & 0xfc)) {
        ((uint1 *)a0)[0x105c] = a1[1] & 0xfc;
        _ZN4CCan7GotoWinEi(a0,0x80); // tail-call
        return;
      }
      return;
    case 6:
      ((unsigned int *)a0)[5] = 1;
      ((unsigned int *)a0)[6] = 1;
      ((int4 *)a0)[0x1b] = ((int4)((uint4)(uint1)a1[1] << 0x1a) >> 0x1f) + 1;
      ((int4 *)a0)[0x2c] = ((int4)((uint4)(uint1)a1[1] << 0x1b) >> 0x1f) + 1;
      ((uint4 *)a0)[0x1f] = (uint1)a1[1] & 1;
      return;
    case 8:
      if (((int4 *)a0)[0x1b1])
        return;
      ((char *)a0)[0x441] = 1;
      ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(a0,a1);
      memcpy((void *)((int4)a0 + 0x442),&a1[1],2);
      v3 = -((int2 *)a0)[0x221];
      ((int2 *)a0)[0x221] = v3;
      if (0x21d <= v3) // branch-flip
        ((unsigned short *)a0)[0x221] = 0x21c;
      else if (v3 <= -0x21d)
        ((unsigned short *)a0)[0x221] = 0xfde4;
      v3 = ((int2 *)a0)[0x221] << 1;
      ((int2 *)a0)[0x221] = v3;
      if (v3 != ((int2 *)a0)[0x222]) {
        ((int2 *)a0)[0x222] = v3;
        ((char *)a0)[0x440] = 1;
        return;
      }
      return;
    case 10:
      ((unsigned int *)a0)[5] = 1;
      ((unsigned int *)a0)[6] = 1;
      ((int4 *)a0)[0xb] = (int4)((uint4)(uint1)a1[1] + (uint4)(uint1)a1[2] * 0x100) >> 2;
      return;
    
  }
label_192ef0:
  if (!(a1[1] & 0x18)) {
    if (!((int4 *)a0)[0x1b2]) {
      ((unsigned int *)a0)[0x1b2] = 10;
      return;
    }
    return;
  }
  ((unsigned int *)a0)[0x1b2] = 0;
  ((unsigned int *)a0)[5] = 1;
  ((unsigned int *)a0)[6] = 1;
  v5 = -((int4)((uint4)(uint1)a1[1] << 0x1c) >> 0x1f);
  ((int4 *)a0)[0x1a] = v5;
  v4 = -((int4)((uint4)(uint1)a1[1] << 0x1b) >> 0x1f);
  ((int4 *)a0)[0x19] = v4;
  if ((v5) && (v4)) {
    ((unsigned int *)a0)[0x22] = 1;
    ((unsigned int *)a0)[0x19] = 0;
    ((unsigned int *)a0)[0x1a] = 0;
    return;
  }
  ((unsigned int *)a0)[0x22] = 0;
  return;
}


// Function: CCanNissanRzc::Temp2Str @ 0x193130
void CCanNissanRzc::Temp2Str(void *a0,int4 a1)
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
  if (v3) { // branch-flip
    if (((int4 *)a0)[0x84]) { // branch-flip
      if (0xf <= (uint4)(v3 - 1U)) { // branch-flip
        if (0xe < (uint4)(v3 - 0x31U)) {
          v2 = 0x22c0bc;
          v4 = ((float8)(int8)v3 - 16.0) * 0.5 + 16.0;
          sprintf(v1,v2,SUB84(v4,0),(int4)(((union { double from; unsigned long long to; }){ .from = v4 }).to >> 0x20)); // return-dupe
          return;
        }
        v2 = 0x22c0a8;
      }
      else {
        v2 = 0x22c0a5;
      }
    }
    else if (v3 != 1) { // branch-flip
      if (v3 != 0xff) {
        v4 = ((union { unsigned long long from; double to; }){ .from = (uint8)(v3 + 0x2c) }).to;
        v2 = 0x22c0b6;
        sprintf(v1,v2,SUB84(v4,0),(int4)(((union { double from; unsigned long long to; }){ .from = v4 }).to >> 0x20));
        return;
      }
      v2 = 0x22c0a8;
    }
    else {
      v2 = 0x22c0a5;
    }
  }
  else {
    v2 = 0x24079b;
  }
  strcpy(v1,v2);
  return;
}


// Function: CCanNissanRzc::DealAC @ 0x1931d0
void CCanNissanRzc::DealAC(void *a0,uint1 *a1)
{
  uint1 v1;
  int4 v2; // r3
  
  ((unsigned int *)a0)[0x73] = 0;
  ((unsigned int *)a0)[0x61] = 1;
  ((unsigned int *)a0)[0x74] = 0;
  ((unsigned int *)a0)[0x6f] = 0;
  v1 = *a1 >> 5;
  if (v1 == 1) {
    ((unsigned int *)a0)[0x73] = 1;
    goto label_19322c;
  }
  if (v1 != 2) { // branch-flip
    if (v1 != 3) {
      if (v1 != 4) {
        if (v1 != 5) {
          if (v1 != 6) {
            if (v1 != 7) goto label_19322c;
            ((unsigned int *)a0)[0x73] = 1;
            goto label_193224;
          }
          ((unsigned int *)a0)[0x73] = 1;
        }
        ((unsigned int *)a0)[0x6f] = 1;
        goto label_19322c;
      }
label_193224:
      ((unsigned int *)a0)[0x6f] = 1;
    }
  }
  else {
    ((unsigned int *)a0)[0x73] = 1;
  }
  ((unsigned int *)a0)[0x74] = 1;
label_19322c:
  ((uint4 *)a0)[0x66] = (*a1 & 0x1f) >> 4;
  ((uint4 *)a0)[100] = (*a1 & 7) >> 2;
  ((uint4 *)a0)[99] = (*a1 & 3) >> 1;
  ((uint4 *)a0)[0x62] = *a1 & 1;
  ((uint4 *)a0)[0x75] = (uint4)(a1[1] >> 4);
  ((uint4 *)a0)[0x6c] = (a1[1] & 7) >> 2;
  ((uint4 *)a0)[0x69] = (a1[1] & 3) >> 1;
  ((uint4 *)a0)[0x67] = a1[1] & 1;
  v1 = a1[2];
  a1[2] = v1 & 0xfe;
  ((uint4 *)a0)[0x8a] = (v1 & 2) >> 1;
  if ((_ZNK4CCan13GetCanSubTypeEv(a0) != 0xe) && (_ZNK4CCan13GetCanSubTypeEv(a0) != 0xf)) {
    if (_ZNK4CCan13GetCanSubTypeEv(a0) != 0x10)
      a1[2] = a1[2] & 0xfd;
  }
  ((uint4 *)a0)[0x77] = (uint4)(a1[2] >> 2);
  ((uint4 *)a0)[0x78] = (uint4)(a1[3] >> 2);
  ((int4 *)a0)[0x84] = ((int4)((uint4)a1[3] << 0x1e) >> 0x1f) + 1;
  _ZN13CCanNissanRzc8Temp2StrEi(a0,1);
  _ZN13CCanNissanRzc8Temp2StrEi(a0,0);
  if (memcmp((void *)((int4)a0 + 0x104c),a1,4)) {
    memcpy((void *)((int4)a0 + 0x104c),a1,4);
    _ZN4CCan8HandleACEv(a0);
  }
  memset((void *)((int4)a0 + 0x450),0,0x10);
  ((unsigned int *)a0)[0x114] = 1;
  ((unsigned int *)a0)[0x115] = 1;
  if (0xfe <= ((uint4)a1[4] - 1 & 0xff)) // branch-flip
    v2 = -1000;
  else {
    v2 = (uint4)a1[4] * 5 + -400;
  }
  ((int4 *)a0)[0x116] = v2;
  return;
}


// Function: CCanNissanRzc::TempR2Str @ 0x193338
void CCanNissanRzc::TempR2Str(void *a0)
{
  unsigned int v1; // r1
  int4 v2; // r3
  float8 v3; // d7
  
  v2 = ((int4 *)a0)[0x90];
  if (v2) { // branch-flip
    if (0xf <= (uint4)(v2 - 1U)) { // branch-flip
      if (0xe < (uint4)(v2 - 0x31U)) {
        v3 = ((float8)(int8)v2 - 16.0) * 0.5 + 16.0;
        sprintf((int4)a0 + 0x244,0x22c0bc,SUB84(v3,0),(int4)(((union { double from; unsigned long long to; }){ .from = v3 }).to >> 0x20));
        return;
      }
      v1 = 0x22c0a8;
    }
    else {
      v1 = 0x22c0a5;
    }
  }
  else {
    v1 = 0x24079b;
  }
  strcpy((int4)a0 + 0x244,v1);
  return;
}


// Function: CCanNissanRzc::DealRearAC @ 0x19339c
void CCanNissanRzc::DealRearAC(void *a0,uint1 *a1)
{
  uint1 v1;
  
  ((unsigned int *)a0)[0xa3] = 0;
  ((unsigned int *)a0)[0x61] = 1;
  ((unsigned int *)a0)[0xa4] = 0;
  v1 = *a1 >> 6;
  if (v1 != 1) { // branch-flip
    if (v1 != 2) { // branch-flip
      if (v1 != 3) goto label_1933cc;
    }
    else {
      ((unsigned int *)a0)[0xa3] = 1;
    }
    ((unsigned int *)a0)[0xa4] = 1;
  }
  else {
    ((unsigned int *)a0)[0xa3] = 1;
  }
label_1933cc:
  ((uint4 *)a0)[0x6a] = (*a1 & 0x3f) >> 5;
  ((uint4 *)a0)[0xa0] = (*a1 & 0x1f) >> 4;
  ((uint4 *)a0)[0xa1] = *a1 & 0xf;
  ((uint4 *)a0)[0x90] = a1[1] & 0x3f;
  _ZN13CCanNissanRzc9TempR2StrEi(a0,1); // tail-call
  return;
}


// Function: CCanNissanRzc::CalcRadar @ 0x1933fc
char CCanNissanRzc::CalcRadar(unsigned int a0,int4 a1)
{
  uint4 v1; // r1
  
  v1 = a1 - 1U & 0xff;
  if (v1 <= 3)
    return *(char *)(v1 + 0x24477c);
  return 0;
}


// Function: CCanNissanRzc::DealRadar @ 0x193414
void CCanNissanRzc::DealRadar(void *a0,char *a1,int4 a2)
{
  char v1;
  unsigned int *v2; // r6
  unsigned long long v3;
  
  v2 = &((unsigned int *)a0)[0xbe];
  if (a2)
    v2 = &((unsigned int *)a0)[0xb7];
  *v2 = 1;
  v2[1] = 1;
  v1 = *a1;
  v2[2] = _ZN13CCanNissanRzc9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[1];
  v2[3] = _ZN13CCanNissanRzc9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[2];
  v2[4] = _ZN13CCanNissanRzc9CalcRadarEh(a0,(uint1)v1);
  v3 = _ZN13CCanNissanRzc9CalcRadarEh(a0,(uint1)a1[3]);
  v2[5] = (int4)v3;
  v2[6] = _Z12GetTickCountv((int4)v3,(int4)((uint8)v3 >> 0x20));
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanNissanRzc::DealBaseInfo @ 0x193464
void CCanNissanRzc::DealBaseInfo(void *a0,uint1 *a1)
{
  ((char *)a0)[0x438] = 1;
  ((char *)a0)[0x439] = 1;
  ((uint1 *)a0)[0x43b] = *a1 >> 7;
  ((uint1 *)a0)[0x43a] = (uint1)(((uint4)*a1 << 0x19) >> 0x1f);
  ((uint1 *)a0)[0x43d] = (uint1)(((uint4)*a1 << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0x43c] = (uint1)(((uint4)*a1 << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0x43e] = (uint1)(((uint4)*a1 << 0x1c) >> 0x1f);
  ((uint1 *)a0)[0x43f] = (uint1)(((uint4)*a1 << 0x1d) >> 0x1f);
  if (((uint1 *)a0)[0x105c] != (*a1 & 0xfc)) {
    ((uint1 *)a0)[0x105c] = *a1 & 0xfc;
    _ZN4CCan7GotoWinEi(a0,0x80);
  }
  ((unsigned int *)a0)[0x1b0] = 1;
  return;
}


// Function: CCanNissanRzc::DealEPS @ 0x1934ce
void CCanNissanRzc::DealEPS(void *a0,uint1 *a1)
{
  uint1 v1;
  int2 v2; // r0
  int4 v3; // r1
  
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(a0,a1);
  if (_ZNK4CCan13GetCanSubTypeEv(a0) != 6) { // branch-flip
    v1 = *a1;
    ((uint1 *)a0)[0x442] = a1[1];
    ((uint1 *)a0)[0x443] = v1 & 0x7f;
    if ((char)*a1 <= '\xff')
      ((int2 *)a0)[0x221] = -((int2 *)a0)[0x221];
    v3 = 0x1518;
  }
  else {
    memcpy((void *)((int4)a0 + 0x442),a1,2);
    v3 = 0x6b0;
    ((int2 *)a0)[0x221] = -((int2 *)a0)[0x221];
  }
  if (((int2 *)a0)[0x221] <= v3) { // branch-flip
    if ((int4)((int2 *)a0)[0x221] < -v3)
      ((unsigned short *)a0)[0x221] = (int2)-v3;
  }
  else {
    ((unsigned short *)a0)[0x221] = (int2)v3;
  }
  v2 = __aeabi_idiv(((int2 *)a0)[0x221] * 0x438);
  ((int2 *)a0)[0x221] = v2;
  if (v2 != ((int2 *)a0)[0x222]) {
    ((int2 *)a0)[0x222] = v2;
    ((char *)a0)[0x440] = 1;
  }
  ((unsigned int *)a0)[0x1b1] = 1;
  return;
}


// Function: CCanNissanRzc::DealMode @ 0x193578
void CCanNissanRzc::DealMode(int4 a0,char *a1) // return-dupe
{
  unsigned int v1; // r0
  
  if (*(char *)(a0 + 0x105d) == *a1)
    return;
  *(char *)(a0 + 0x105d) = *a1;
  switch(*a1) {
    case 1:
      v1 = 1;
      break;
    case 2:
      v1 = 2;
      break;
    case 3:
      v1 = 3;
      break;
    case 4:
      v1 = 4;
      break;
    case 5:
      v1 = 5;
      break;
    case 6:
      v1 = 6;
      break;
    case 7:
      v1 = 7;
      break;
    case 8:
      v1 = 8;
      break;
    case 9:
      v1 = 9;
      break;
    case 10:
      v1 = 10;
      break;
    default:
      return;
    
  }
  _Z14Can_TurnToModei(v1); // tail-call
  return;
}


// Function: CCanNissanRzc::DealBtKey @ 0x1935c8
void CCanNissanRzc::DealBtKey(unsigned int a0,uint4 a1)
{
  unsigned int v1; // r1
  
  if (a1 != 1) { // branch-flip
    if ((!a1) || (3 < a1))
      return;
    v1 = 0x10004;
  }
  else {
    v1 = 0x10003;
  }
  _ZN4CCan15HandleKeyDirectEi(a0,v1); // tail-call
  return;
}


// Function: CCanNissanRzc::DealAmp @ 0x1935e8
void CCanNissanRzc::DealAmp(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x3c6] = 1;
  ((unsigned int *)a0)[0x3c7] = 1;
  ((uint4 *)a0)[0x3c8] = (uint4)*a1;
  ((uint4 *)a0)[0x3cb] = (uint4)a1[1];
  ((uint4 *)a0)[0x3cd] = (uint4)a1[2];
  ((uint4 *)a0)[0x3c9] = (uint4)a1[3];
  ((uint4 *)a0)[0x3ca] = (uint4)a1[4];
  ((uint4 *)a0)[0x3d0] = (uint4)a1[5];
  ((uint4 *)a0)[0x3cf] = (uint4)a1[6];
  ((uint4 *)a0)[0x3d1] = (uint4)a1[7];
  ((uint4 *)a0)[0x3ce] = (uint4)a1[8];
  return;
}


// Function: CCanNissanRzc::DealTpms @ 0x19362a
void CCanNissanRzc::DealTpms(void *a0,uint1 *a1)
{
  int4 v1;
  int4 v2; // r3
  
  ((unsigned int *)a0)[0x1d9] = 1;
  ((unsigned int *)a0)[0x1da] = 1;
  v1 = 0;
  do {
    ((uint4 *)a0)[0x1e1] = (uint4)a1[v1];
    v2 = v1 + 1;
    ((uint4 *)a0)[0x1dc] = (uint4)a1[v1 + 4];
    a0 = &((char *)a0)[4];
    v1 = v2;
  } while (v2 != 4);
  return;
}


// Function: CCanNissanRzc::DealAvm @ 0x19364e
void CCanNissanRzc::DealAvm(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x3d2] = 1;
  ((unsigned int *)a0)[0x3d3] = 1;
  ((uint4 *)a0)[0x3d4] = (uint4)*a1;
  ((uint4 *)a0)[0x3d5] = (uint4)(a1[1] >> 7);
  ((uint4 *)a0)[0x3d6] = (a1[1] & 0x7f) >> 6;
  ((uint4 *)a0)[0x3d7] = (a1[1] & 0x3f) >> 5;
  ((uint4 *)a0)[0x3d8] = (a1[1] & 0x1f) >> 4;
  ((uint4 *)a0)[0x3d9] = (a1[1] & 0xf) >> 3;
  ((uint4 *)a0)[0x3da] = (a1[1] & 7) >> 2;
  ((uint4 *)a0)[0x3db] = (uint4)a1[2];
  ((uint4 *)a0)[0x3dc] = (uint4)(a1[3] >> 7);
  return;
}


// Function: CCanNissanRzc::DealDrivingAids @ 0x1936a8
void CCanNissanRzc::DealDrivingAids(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x3dd] = 1;
  ((unsigned int *)a0)[0x3de] = 1;
  ((uint4 *)a0)[0x3df] = (uint4)(*a1 >> 7);
  ((uint4 *)a0)[0x3e0] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[0x3e1] = (*a1 & 0x3f) >> 5;
  ((uint4 *)a0)[0x3e2] = (uint4)(a1[1] >> 7);
  ((uint4 *)a0)[0x3e3] = (a1[1] & 0x7f) >> 5;
  ((uint4 *)a0)[0x3e4] = (a1[1] & 0x1f) >> 4;
  ((uint4 *)a0)[0x3e5] = a1[1] & 0xf;
  ((uint4 *)a0)[0x3e6] = (uint4)(a1[2] >> 7);
  ((uint4 *)a0)[999] = (a1[2] & 0x7f) >> 6;
  ((uint4 *)a0)[1000] = (a1[2] & 0x3f) >> 5;
  ((uint4 *)a0)[0x3e9] = (uint4)(a1[3] >> 7);
  ((uint4 *)a0)[0x3ea] = (a1[3] & 0x7f) >> 6;
  ((uint4 *)a0)[0x3eb] = (a1[3] & 0x3f) >> 5;
  ((uint4 *)a0)[0x3ec] = (uint4)(a1[4] >> 7);
  ((uint4 *)a0)[0x3ed] = (a1[4] & 0x7f) >> 5;
  ((uint4 *)a0)[0x3ee] = (a1[4] & 0x1f) >> 4;
  ((uint4 *)a0)[0x3ef] = (a1[4] & 0xf) >> 3;
  return;
}


// Function: CCanNissanRzc::DealVer @ 0x193754
void CCanNissanRzc::DealVer(void *a0,int4 a1)
{
  int4 v1; // r2
  int4 v2; // r3
  
  memset((void *)((int4)a0 + 0x34c),0,0x50);
  if (0x20 <= ((int4 *)a0)[0x3bf])
    ((unsigned int *)a0)[0x3bf] = 0x1f;
  v1 = ((int4 *)a0)[0x3bf];
  ((unsigned int *)a0)[0x2c8] = 0;
  while (v2 = ((int4 *)a0)[0x2c8], v2 < v1) {
    ((char *)a0)[v2 + 0x354] = *(char *)(a1 + v2);
    ((int4 *)a0)[0x2c8] = v2 + 1;
  }
  ((unsigned int *)a0)[0xd3] = 1;
  ((unsigned int *)a0)[0xd4] = 1;
  return;
}


// Function: CCanNissanRzc::BcdToDec @ 0x1937a2
uint4 CCanNissanRzc::BcdToDec(unsigned int a0,uint4 a1)
{
  uint4 v1; // r0
  
  v1 = ((int4)a1 >> 4) * 10;
  if (10 <= (int4)a1 >> 4)
    v1 = 0;
  if ((a1 & 0xf) <= 9)
    v1 = v1 + (a1 & 0xf) & 0xff;
  return v1;
}


// Function: CCanNissanRzc::DealTimeData @ 0x1937bc
void CCanNissanRzc::DealTimeData(void *a0,char *a1,unsigned int a2,unsigned int a3)
{
  char v1;
  
  ((char *)a0)[0xfc0] = 1;
  ((char *)a0)[0xfc1] = 1;
  v1 = *a1;
  ((char *)a0)[0xfc2] = _ZN13CCanNissanRzc8BcdToDecEh(a0,(uint1)v1,a2,1,a3);
  v1 = a1[1];
  ((char *)a0)[0xfc3] = _ZN13CCanNissanRzc8BcdToDecEh(a0,(uint1)v1);
  ((uint1 *)a0)[0xfc4] = (uint1)(((uint4)(uint1)a1[2] << 0x1e) >> 0x1f);
  ((uint1 *)a0)[0xfc5] = (uint1)(((uint4)(uint1)a1[2] << 0x1f) >> 0x1f);
  return;
}


// Function: CCanNissanRzc::DealRadioSta @ 0x1937f8
void CCanNissanRzc::DealRadioSta(void *a0,uint1 *a1)
{
  ((char *)a0)[0xfc6] = 1;
  ((char *)a0)[0xfc7] = 1;
  ((uint1 *)a0)[0xfc8] = *a1 >> 7;
  ((uint1 *)a0)[0xfc9] = (uint1)(((uint4)*a1 << 0x19) >> 0x1f);
  ((uint1 *)a0)[0xfca] = (uint1)(((uint4)*a1 << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0xfcb] = (uint1)(((uint4)*a1 << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0xfcc] = (uint1)(((uint4)*a1 << 0x1c) >> 0x1f);
  return;
}


// Function: CCanNissanRzc::DealRadioInfo @ 0x193836
void CCanNissanRzc::DealRadioInfo(void *a0,char *a1)
{
  ((char *)a0)[0xfce] = 1;
  ((char *)a0)[0xfcf] = 1;
  ((char *)a0)[0xfd0] = *a1;
  ((char *)a0)[0xfd1] = a1[1];
  ((int2 *)a0)[0x7e9] = (uint2)(uint1)a1[3] + ((uint1)a1[2] & 1) * 0x100;
  ((uint1 *)a0)[0xfd4] = (uint1)a1[2] >> 7;
  return;
}


// Function: CCanNissanRzc::DealRadioText @ 0x193868
void CCanNissanRzc::DealRadioText(char *a0,char *a1)
{
  int4 v1;
  int4 v2; // r3
  
  memset(&a0[0xfd6],0,0x22);
  a0[0xfd6] = '\x01';
  a0[0xfd7] = '\x01';
  v1 = 0;
  do {
    v2 = v1 + 1;
    a0[v1 + 0xfd8] = a1[v1];
    v1 = v2;
  } while (v2 != 0x10);
  return;
}


// Function: CCanNissanRzc::DealCdSta @ 0x193898
void CCanNissanRzc::DealCdSta(void *a0,uint1 *a1)
{
  memset((void *)((int4)a0 + 0xff8),0,0x10);
  ((char *)a0)[0xff8] = 1;
  ((char *)a0)[0xff9] = 1;
  ((uint1 *)a0)[0xffa] = *a1 >> 7;
  ((uint1 *)a0)[0xffb] = (uint1)(((uint4)*a1 << 0x19) >> 0x1f);
  ((uint1 *)a0)[0xffc] = (uint1)(((uint4)*a1 << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0xffd] = (uint1)(((uint4)*a1 << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0xffe] = (uint1)(((uint4)*a1 << 0x1c) >> 0x1f);
  ((uint1 *)a0)[0xfff] = *a1 & 7;
  ((uint1 *)a0)[0x1000] = a1[1] >> 6;
  ((uint1 *)a0)[0x1001] = (uint1)(((uint4)a1[1] << 0x1a) >> 0x1e);
  ((uint1 *)a0)[0x1002] = (uint1)(((uint4)a1[1] << 0x1c) >> 0x1e);
  ((uint1 *)a0)[0x1003] = a1[1] & 3;
  ((uint1 *)a0)[0x1004] = a1[2] >> 6;
  ((uint1 *)a0)[0x1005] = (uint1)(((uint4)a1[2] << 0x1a) >> 0x1e);
  return;
}


// Function: CCanNissanRzc::DealCdInfo @ 0x193924
void CCanNissanRzc::DealCdInfo(int4 a0,char *a1)
{
  char v1;
  
  *(char *)(a0 + 0x1008) = 1;
  *(char *)(a0 + 0x1009) = 1;
  *(char *)(a0 + 0x100a) = *a1;
  v1 = a1[1];
  *(char *)(a0 + 0x100b) = _ZN13CCanNissanRzc8BcdToDecEh(a0,(uint1)v1);
  v1 = a1[2];
  *(char *)(a0 + 0x100c) = _ZN13CCanNissanRzc8BcdToDecEh(a0,(uint1)v1);
  v1 = a1[3];
  *(char *)(a0 + 0x100d) = _ZN13CCanNissanRzc8BcdToDecEh(a0,(uint1)v1);
  *(char *)(a0 + 0x100e) = a1[4];
  return;
}


// Function: CCanNissanRzc::DealCdText @ 0x19395a
void CCanNissanRzc::DealCdText(char *a0,char *a1)
{
  int4 v1;
  int4 v2; // r3
  
  a0[0x100f] = '\x01';
  a0[0x1010] = '\x01';
  v1 = 0;
  do {
    v2 = v1 + 1;
    a0[v1 + 0x1011] = a1[v1];
    v1 = v2;
  } while (v2 != 0x10);
  return;
}


// Function: CCanNissanRzc::DealEQ @ 0x19397a
void CCanNissanRzc::DealEQ(int4 a0,uint1 *a1)
{
  *(char *)(a0 + 0x1031) = 1;
  *(char *)(a0 + 0x1032) = 1;
  *(uint1 *)(a0 + 0x1033) = *a1 >> 5;
  *(uint1 *)(a0 + 0x1034) = *a1 & 0xf;
  return;
}


// Function: CCanNissanRzc::DealVol @ 0x19399c
void CCanNissanRzc::DealVol(int4 a0,uint1 *a1)
{
  uint1 v1;
  
  *(char *)(a0 + 0x1035) = 1;
  *(char *)(a0 + 0x1036) = 1;
  *(uint1 *)(a0 + 0x1037) = *a1 >> 7;
  v1 = *a1;
  *(char *)(a0 + 0x1038) = _ZN13CCanNissanRzc8BcdToDecEh(a0,v1 & 0x3f);
  return;
}


// Function: CCanNissanRzc::DealCarMode @ 0x1939c6
void CCanNissanRzc::DealCarMode(int4 a0,uint1 *a1,unsigned int a2,unsigned int a3) // return-dupe
{
  uint1 v1;
  uint1 v2; // r4
  
  v1 = *a1;
  v2 = v1 & 7;
  if ((*(uint1 *)(a0 + 0x103b) == v1 >> 7) && (*(uint1 *)(a0 + 0x103c) == v2))
    return;
  *(char *)(a0 + 0x1039) = 1;
  *(char *)(a0 + 0x103a) = 1;
  *(uint1 *)(a0 + 0x103b) = v1 >> 7;
  if ((v2 != 7 && v2 != 3) && (*(char *)(a0 + 0x103c) != '\a'))
    _ZN4CCan7GotoWinEi(a0,0xd1,1,(uint1)*(char *)(a0 + 0x103c),a3);
  *(uint1 *)(a0 + 0x103c) = v2;
  return;
}


// Function: CCanNissanRzc::DealMeterInfo @ 0x193a24
void CCanNissanRzc::DealMeterInfo(int4 a0,char *a1) // return-dupe
{
  *(unsigned int *)(a0 + 0x1040) = 1;
  *(unsigned int *)(a0 + 0x1044) = 1;
  if (*a1 != '0')
    return;
  *(uint4 *)(a0 + 0x1048) = (uint4)(uint1)a1[1];
  return;
}


// Function: CCanNissanRzc::DealEraGlonass @ 0x193a3a
void CCanNissanRzc::DealEraGlonass(int4 a0,char *a1)
{
  if (*(char *)(a0 + 0x10ac) != *a1) {
    *(char *)(a0 + 0x10ac) = *a1;
    _Z11Can_MuteSeth(*a1 == '\x01'); // tail-call
    return;
  }
  return;
}


// Function: CCanNissanRzc::SendID3 @ 0x193a5c
unsigned int CCanNissanRzc::SendID3(int4 *a0,int4 a1,void *a2)
{
  int4 *v1;
  unsigned int v2; // r1
  code *v3; // r5
  char v4; // stack - 0x64
  char v5 [71];
  int4 v6; // stack - 0x1c
  
  v1 = dat_252818;
  v6 = *dat_252818;
  memset(&v4,0,0x46);
  memset(&v4,0,0x46);
  memcpy(v5,a2,0x20);
  v4 = 0x11;
  if (a1) { // branch-flip
    if ((a1 == 1) || (a1 != 2)) goto label_193ab8;
    v2 = 0x71;
    v3 = *(code **)(*a0 + 0x2c);
  }
  else {
    v2 = 0x70;
    v3 = *(code **)(*a0 + 0x2c);
  }
  (*v3)(a0,v2,&v4,0x20);
label_193ab8:
  if (v6 != *v1)
    __stack_chk_fail(); // no-return
  return 0;
}


// Function: CCanNissanRzc::SendID3Info @ 0x193ad0
unsigned int CCanNissanRzc::SendID3Info(void *a0) // return-dupe, return-dupe x2
{
  uint4 v1; // r0
  uint4 v2; // r0
  char v3; // r1
  char v4 [40];
  char v5 [260];
  char v6 [136];
  unsigned long long v7;
  
  if (!((int4 *)a0)[0x2d1])
    return 0;
  v1 = _Z13Can_GetUIModev();
  if (((int4 *)a0)[0x48f] != v1) {
    ((char *)a0)[0x1240] = 0;
    ((char *)a0)[0x1241] = 0;
    ((int4 *)a0)[0x48f] = v1;
  }
  if (3 <= (uint4)(v1 - 2U))
    return 0;
  v7 = _ZN4CCan12GetMediaInfoEv(a0);
  v2 = _Z12GetTickCountv((int4)v7,(int4)((uint8)v7 >> 0x20));
  if (v2 < ((int4 *)a0)[0x42c] + 300U)
    return 0;
  ((uint4 *)a0)[0x42c] = v2;
  memset(v4,0,0x28);
  memset(v5,0,0x186);
  memset(v5,0,0x186);
  (*((code **)a0)[0x2d1])(v5);
  if ((memcmp((void *)((int4)a0 + 0x10b4),v5,0x186)) || (((int2 *)a0)[0x3e0] != ((int2 *)a0)[0x921])) {
    memcpy((void *)((int4)a0 + 0x10b4),v5,0x186);
    ((char *)a0)[0x1241] = 0;
    ((char *)a0)[0x1240] = 0;
    ((unsigned short *)a0)[0x921] = ((unsigned short *)a0)[0x3e0];
  }
  if (((char *)a0)[0x1241])
    return 0;
  __aeabi_uidivmod((uint1)((char *)a0)[0x1240],3);
  if (v3) { // branch-flip
    if (v3 == '\x02') {
      _ZN13CCanNissanRzc7SendID3EhPKt(a0,2,v6);
      ((char *)a0)[0x1241] = ((char *)a0)[0x1241] + '\x01';
    }
  }
  else {
    _ZN13CCanNissanRzc7SendID3EhPKt(a0,0,v5);
  }
  *(char *)((int4)a0 + 0x1240) = *(char *)((int4)a0 + 0x1240) + '\x01';
  return 1;
}


// Function: CCanNissanRzc::DealInfoRzcUser @ 0x193bc2
void CCanNissanRzc::DealInfoRzcUser(void *a0)
{
  int4 v1; // r3
  
  if (1 <= ((int4 *)a0)[0x1b2]) {
    v1 = ((int4 *)a0)[0x1b2] + -1;
    ((int4 *)a0)[0x1b2] = v1;
    if (!v1) {
      ((unsigned int *)a0)[0x1a] = 0;
      ((unsigned int *)a0)[5] = 1;
      ((unsigned int *)a0)[6] = 1;
      ((unsigned int *)a0)[0x19] = 0;
      ((unsigned int *)a0)[0x22] = 0;
    }
  }
  return;
}


// Function: CCanNissanRzc::SendTime @ 0x193be2
unsigned int CCanNissanRzc::SendTime(int4 *a0,unsigned int a1) // return-dupe
{
  uint4 v1; // r0
  unsigned int v2; // r1
  char v3 [20];
  char v4 [2];
  char v5; // stack - 0x22
  char v6; // stack - 0x21
  
  v1 = _Z12GetTickCountv(a0,a1);
  if (a0[0x42a] + 800U < v1) {
    a0[0x42a] = v1;
    _Z12GetLocalTimeP11_SYSTEMTIME(v3);
    v1 = _Z14Can_TimeFormatv(v2);
    v5 = 1 - (char)v1;
    if (2 <= v1)
      v5 = '\0';
    v6 = _ZNK4CCan13GetCanSubTypeEv(a0) == 8;
    (**(code **)(*a0 + 0x2c))(a0,200,v4,4);
    return 1;
  }
  return 0;
}


// Function: CCanNissanRzc::DealCarType @ 0x193c4e
void CCanNissanRzc::DealCarType(int4 *a0,unsigned int a1,unsigned int a2)
{
  char v1; // r3
  unsigned int v2; // stack - 0x14
  int4 *v3;
  undefined3 v4; // stack - 0x13
  unsigned int v5; // stack - 0x10
  
  v4 = (undefined3)((uint4)a1 >> 8);
  v2 = CONCAT31(v4,0x59);
  v3 = a0;
  v5 = a2;
  v1 = 1;
  if (_ZNK4CCan13GetCanSubTypeEv(a0) != 0xe) {
    v1 = 2;
    if (_ZNK4CCan13GetCanSubTypeEv(a0) != 0xf) {
      v1 = 3;
      if (_ZNK4CCan13GetCanSubTypeEv(a0) != 0x10) {
        if (_ZNK4CCan13GetCanSubTypeEv(a0) == 0x11) {
          v2 = CONCAT11(0x11,v2);
          (**(code **)(*a0 + 0x2c))(a0,0xee,&v2,2,v3); // return-dupe
          return;
        }
        v1 = 0x10;
        if (_ZNK4CCan13GetCanSubTypeEv(a0) != 0x12)
          v1 = 0;
      }
    }
  }
  v2 = CONCAT11(v1,v2);
  (**(code **)(*a0 + 0x2c))(a0,0xee,&v2,2,v3);
  return;
}


// Function: CCanNissanRzc::CalcKeyCnt @ 0x193cc0
void CCanNissanRzc::CalcKeyCnt(int4 a0)
{
  uint1 v1; // r2
  
  if (((uint1)(*(char *)(a0 + 0x10ad) - 1U) <= 0xfd) && (v1 = *(char *)(a0 + 0x10ad) + 1, *(uint1 *)(a0 + 0x10ad) = v1, 0xb <= v1)) {
    *(char *)(a0 + 0x10ad) = 0xff;
    _ZN13CCanNissanRzc13SendCameraKeyEh(a0,1); // tail-call
    return;
  }
  return;
}


// Function: CCanNissanRzc::DealKey @ 0x193cec
unsigned long long CCanNissanRzc::DealKey(uint4 a0,uint4 a1,int4 a2) // ternary
{
  int4 v1; // r0
  unsigned int v2;
  unsigned int v3; // r3
  bool v4;
  unsigned long long v5;
  uint4 v6;
  uint4 v7;
  int4 v8;
  
  v6 = a0;
  v7 = a1;
  v8 = a2;
  v1 = _Z13Can_GetUIModev();
  if (a1 == 0x30) {
    if (a2) {
      v2 = 0x10048;
label_193d32:
      _ZN4CCan15HandleKeyDirectEi(a0,v2);
      goto label_193d36;
    }
label_193d3a:
    v6 = a2 == 2;
    _ZN4CCan10DealVolKeyEiiii(a0,1,2,a1,v6,v7,v8);
    v2 = 0;
    if (!a2) {
      if ((uint1)(*(char *)(a0 + 0x10ad) - 1U) <= 0xfd)
        _ZN4CCan15HandleKeyDirectEi(a0,0x10043);
      v2 = 0;
      *(char *)(a0 + 0x10ad) = 0;
    }
    return CONCAT44(v6,v2); // return-dupe
  }
  if (a1 <= 0x30) {
    if (a1 == 0x2e) goto label_193d1a;
    if (a1 <= 0x2e) {
      v4 = a1 == 0x2d;
      goto label_193d10;
    }
    v2 = 0x10049;
label_193d20:
    if (a2) goto label_193d32;
    goto label_193d3a;
  }
  if (a1 == 0x74) {
label_193d1a:
    v2 = 0x10001;
    goto label_193d20;
  }
  v4 = a1 == 0x75;
label_193d10:
  if (v4) {
    v2 = 0x10002;
    goto label_193d20;
  }
label_193d36:
  if (a2 != 1) goto label_193d3a;
  switch(a1) {
    case 1:
      v2 = 0x10001;
      break;
    case 2:
      v2 = 0x10002;
      break;
    case 3:
    case 0x32:
    case 0x62:
    case 0x92:
      v2 = 0x10044;
      break;
    case 4:
      v2 = 1;
      if (!*(char *)(a0 + 0x10ad))
        *(char *)(a0 + 0x10ad) = 1;
      return CONCAT44(v6,v2);
    default:
      goto label_194004;
    case 7:
      v2 = 0x10005;
      break;
    case 9:
      _ZN4CCan9GetBtInfoEv(a0);
      v2 = (2 <= *(uint1 *)(a0 + 0xbd0)) ? 0x10003 : 0x10054; // branch-flip
      break;
    case 10:
      if (_ZNK4CCan13GetCanSubTypeEv(a0) != 1) { // branch-flip
        v5 = _ZNK4CCan13GetCanSubTypeEv(a0);
        if ((int4)v5 != 6) // branch-flip
          v2 = 0x10004;
        else {
          _ZN4CCan9GetBtInfoEv(a0,(int4)((uint8)v5 >> 0x20));
          if (*(uint1 *)(a0 + 0xbd0) <= 1) goto label_194016;
          v2 = 0x10004;
        }
      }
      else {
        v2 = 0x10003;
      }
      break;
    case 0x15:
    case 0x71:
      v2 = 0x10023;
      break;
    case 0x16:
      if (_ZNK4CCan13GetCanSubTypeEv(a0) != 3) goto label_19401a;
      _ZN13CCanNissanRzc13SendCameraKeyEh(a0,1);
      goto label_194004;
    case 0x20:
    case 0x4c:
      v2 = 0x10039;
      break;
    case 0x21:
    case 0x44:
      v2 = 0x10026;
      break;
    case 0x22:
      v2 = 0x10057;
      break;
    case 0x23:
    case 0x49:
      v2 = 0x10055;
      break;
    case 0x24:
      v2 = 0x1001f;
      break;
    case 0x25:
    case 0x43:
    case 0x54:
      v2 = 0x10015;
      break;
    case 0x26:
      v2 = 0x10020;
      break;
    case 0x27:
      v3 = 0x10007;
      v2 = 0x10043;
      goto label_193f9a;
    case 0x28:
      v3 = 0x10008;
      v2 = 0x1003f;
      goto label_193f9a;
    case 0x29:
      v3 = 0x10009;
      v2 = 0x10042;
      goto label_193f9a;
    case 0x2a:
      v3 = 0x1000a;
      v2 = 0x10044;
      goto label_193f9a;
    case 0x2b:
      v3 = 0x1000b;
      v2 = 0x1003e;
      goto label_193f9a;
    case 0x2c:
      v3 = 0x1000c;
      v2 = 0x10041;
label_193f9a:
      if (v1 == 1)
        v2 = v3;
      break;
    case 0x31:
    case 0x66:
    case 0x93:
      v2 = 0x10043;
      break;
    case 0x33:
    case 0x50:
      v2 = 0x10000;
      break;
    case 0x40:
      v2 = 0x10017;
      break;
    case 0x41:
      v2 = 0x1002d;
      break;
    case 0x42:
      v2 = 0x10061;
      break;
    case 0x45:
    case 0x53:
    case 0x72:
      v2 = 0x1001b;
      break;
    case 0x46:
      v2 = 0x10059;
      break;
    case 0x47:
    case 0x73:
      v2 = 0x10047;
      break;
    case 0x48:
      v2 = 0x1005a;
      break;
    case 0x4a:
      v2 = 0x1004a;
      break;
    case 0x4b:
      v2 = 0x1001c;
      break;
    case 0x4d:
    case 0x56:
      v2 = 0x10035;
      break;
    case 0x4e:
      v2 = 0x1004b;
      break;
    case 0x4f:
label_194016:
      v2 = 0x10054;
      break;
    case 0x51:
      v2 = 0x10019;
      break;
    case 0x52:
      v2 = 0x1003c;
      break;
    case 0x55:
      v2 = 0x10041;
      break;
    case 0x60:
    case 0x95:
      v2 = 0x1003f;
      break;
    case 100:
    case 0x96:
      v2 = 0x1003e;
      break;
    case 0x70:
    case 0x91:
label_19401a:
      v2 = 0x1002c;
      break;
    case 0x87:
      v2 = 0x10012;
      break;
    case 0x94:
      v2 = 0x10060;
    
  }
  _ZN4CCan15HandleKeyDirectEi(a0,v2);
label_194004:
  v2 = 1;
  return CONCAT44(v6,v2);
}


// Function: CCanNissanRzc::HandleCanCmd @ 0x1940b0
unsigned int CCanNissanRzc::HandleCanCmd(void *a0,void *a1,unsigned int a2,unsigned int a3)
{
  uint1 v1;
  unsigned int v2; // r2
  
  ((uint4 *)a0)[0x3bf] = (uint4)((uint1 *)a1)[2];
  v1 = ((uint1 *)a1)[1];
  if (v1 != 0x21) { // branch-flip
    if (0x22 <= v1) { // branch-flip
      if (v1 != 0x50) { // branch-flip
        if (0x51 <= v1) { // branch-flip
          if (v1 != 0x92) { // branch-flip
            if (0x93 <= v1) { // branch-flip
              if (v1 != 0x94) { // branch-flip
                if (0x94 <= v1) { // branch-flip
                  if (v1 == 0x95)
                    _ZN13CCanNissanRzc15DealDrivingAidsEPh(a0,(int4)a1 + 3);
                }
                else {
                  _ZN13CCanNissanRzc7DealAmpEPh(a0,(int4)a1 + 3);
                }
              }
              else {
                _ZN13CCanNissanRzc7DealAvmEPh(a0,(int4)a1 + 3);
              }
            }
            else if (v1 != 0x60) { // branch-flip
              if (v1 == 0x7d)
                _ZN13CCanNissanRzc11DealInfoRzcEPh(a0,(int4)a1 + 3);
            }
            else {
              _ZN13CCanNissanRzc13DealMeterInfoEPh(a0,(int4)a1 + 3);
            }
          }
          else {
            _ZN13CCanNissanRzc8DealTpmsEPh(a0,(int4)a1 + 3);
          }
        }
        else if (v1 != 0x28) { // branch-flip
          if (0x29 <= v1) { // branch-flip
            if (v1 != 0x30) { // branch-flip
              if (v1 != 0x40) { // branch-flip
                if (v1 == 0x29)
                  _ZN13CCanNissanRzc7DealEPSEPh(a0,(int4)a1 + 3);
              }
              else {
                _ZN13CCanNissanRzc8DealModeEPh(a0,(int4)a1 + 3);
              }
            }
            else {
              _ZN13CCanNissanRzc7DealVerEPh(a0,(int4)a1 + 3);
            }
          }
          else {
            if (v1 != 0x22) { // branch-flip
              if (v1 != 0x23)
                return 1;
              v2 = 1;
            }
            else {
              v2 = 0;
            }
            _ZN13CCanNissanRzc9DealRadarEPhi(a0,(int4)a1 + 3,v2);
          }
        }
        else {
          _ZN13CCanNissanRzc12DealBaseInfoEPh(a0,(int4)a1 + 3);
        }
      }
      else {
        _ZN13CCanNissanRzc9DealBtKeyEh(a0,(uint1)((char *)a1)[3]);
      }
    }
    else if (v1 != 7) { // branch-flip
      if (8 <= v1) { // branch-flip
        if (v1 != 10) { // branch-flip
          if (0xb <= v1) { // branch-flip
            if (v1 != 0x11) { // branch-flip
              if (v1 != 0x20) { // branch-flip
                if (v1 == 0x10)
                  _ZN13CCanNissanRzc11DealCarModeEPh(a0,(int4)a1 + 3);
              }
              else {
                _ZN13CCanNissanRzc7DealKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
              }
            }
            else {
              _ZN13CCanNissanRzc10DealRearACEPh(a0,(int4)a1 + 3);
            }
          }
          else if (v1 != 8) { // branch-flip
            if (v1 == 9)
              _ZN13CCanNissanRzc6DealEQEPh(a0,(int4)a1 + 3);
          }
          else {
            _ZN13CCanNissanRzc10DealCdTextEPh(a0,(int4)a1 + 3);
          }
        }
        else {
          _ZN13CCanNissanRzc7DealVolEPh(a0,(int4)a1 + 3);
        }
      }
      else if (v1 != 4) { // branch-flip
        if (5 <= v1) { // branch-flip
          if (v1 != 5) { // branch-flip
            if (v1 == 6)
              _ZN13CCanNissanRzc9DealCdStaEPh(a0,(int4)a1 + 3);
          }
          else {
            _ZN13CCanNissanRzc13DealRadioTextEPh(a0,(int4)a1 + 3);
          }
        }
        else if (v1 != 1) { // branch-flip
          if (v1 == 3)
            _ZN13CCanNissanRzc12DealRadioStaEPh(a0,(int4)a1 + 3);
        }
        else {
          _ZN13CCanNissanRzc12DealTimeDataEPh(a0,(int4)a1 + 3);
        }
      }
      else {
        _ZN13CCanNissanRzc13DealRadioInfoEPh(a0,(int4)a1 + 3);
      }
    }
    else {
      _ZN13CCanNissanRzc10DealCdInfoEPh(a0,(int4)a1 + 3);
    }
  }
  else {
    _ZN13CCanNissanRzc6DealACEPh(a0,(int4)a1 + 3,a2,0x21,a3);
  }
  return 1;
}


// Function: CCanNissanRzc::AmpConfig @ 0x194240
void CCanNissanRzc::AmpConfig(int4 *a0,unsigned int a1)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11((char)a1,0x2f);
  (**(code **)(*a0 + 0x2c))(a0,0x83,&v1,2,a0);
  return;
}


// Function: CCanNissanRzc::AmpConfigTask @ 0x19425a
void CCanNissanRzc::AmpConfigTask(int4 a0,unsigned int a1)
{
  unsigned int v1; // r1
  uint4 v2; // r2
  unsigned long long v3;
  
  v2 = *(int4 *)(a0 + 0x1244) + 1;
  *(uint4 *)(a0 + 0x1244) = v2;
  if (v2 <= 5)
    return;
  *(unsigned int *)(a0 + 0x1244) = 0;
  v3 = _ZNK4CCan13GetCanSubTypeEv(a0,a1);
  if ((int4)v3 != 0xb) { // branch-flip
    if (_ZNK4CCan13GetCanSubTypeEv(a0,(int4)((uint8)v3 >> 0x20)) != 0xc)
      return;
    v1 = 1;
  }
  else {
    v1 = 0;
  }
  _ZN13CCanNissanRzc9AmpConfigEh(a0,v1); // tail-call
  return;
}


// Function: CCanNissanRzc::SendQuery @ 0x1942b2
void CCanNissanRzc::SendQuery(int4 a0,unsigned int a1)
{
  uint4 v1; // r0
  
  v1 = _Z12GetTickCountv(a0,a1);
  if (*(int4 *)(a0 + 0x10a4) + 800U < v1) {
    *(uint4 *)(a0 + 0x10a4) = v1;
    _ZN13CCanNissanRzc5QueryEhh(a0,0x94,0); // tail-call
    return;
  }
  return;
}


// Function: CCanNissanRzc::QueryEps @ 0x1942da
void CCanNissanRzc::QueryEps(void *a0)
{
  uint4 v1; // r0
  unsigned long long v2;
  
  v2 = _Z16Can_IsAvmCamModev();
  if ((((int4)v2) && (v1 = _Z12GetTickCountv((int4)v2,(int4)((uint8)v2 >> 0x20)), ((int4 *)a0)[0x112] + 400U < v1)) && (((int4 *)a0)[0x113] + 300U < v1)) {
    ((uint4 *)a0)[0x113] = v1;
    _ZN13CCanNissanRzc5QueryEhh(a0,0x29,0); // tail-call
    return;
  }
  return;
}


// Function: CCanNissanRzc::SendSourceInfo @ 0x194314
unsigned int CCanNissanRzc::SendSourceInfo(int4 *a0) // ternary
{
  int4 *v1;
  char v10; // r3
  int4 v11;
  char v12;
  char v13 [48]; // stack - 0x4c
  unsigned int v14; // stack - 0x54
  unsigned long long v15;
  unsigned int v16; // stack - 0x50
  int4 v17; // stack - 0x1c
  int4 v2;
  undefined3 v3;
  unsigned int v4; // r0
  unsigned int v5; // r1
  unsigned int v6; // r1
  unsigned int v7; // r1
  uint4 v8;
  char *v9;
  
  v1 = dat_252818;
  v17 = *dat_252818;
  _ZN13CCanNissanRzc15DealInfoRzcUserEv(a0);
  _ZN13CCanNissanRzc8QueryEpsEv(a0);
  _ZN13CCanNissanRzc11SendID3InfoEv(a0);
  _ZN13CCanNissanRzc9SendQueryEv(a0);
  _ZN13CCanNissanRzc10CalcKeyCntEv(a0);
  _ZN13CCanNissanRzc13AmpConfigTaskEv(a0);
  v11 = dat_25ae2c;
  v15 = _Z13Gan_IsVolMutev(v5);
  v2 = dat_25ae30;
  v4 = (unsigned int)((uint8)v15 >> 0x20);
  if (v11 != (int4)v15) { // branch-flip
label_19435e:
    v15 = _Z13Can_IsVolShowv(v4);
    if ((int4)v15) {
      v15 = _Z10Can_GetVolv((int4)((uint8)v15 >> 0x20));
      dat_25ae30 = (int4)v15;
      v15 = _Z13Gan_IsVolMutev((int4)((uint8)v15 >> 0x20));
      dat_25ae2c = (int4)v15;
      *(char *)&a0[0x2f3] = _Z10Can_GetVolv((int4)((uint8)v15 >> 0x20));
      if (_Z13Gan_IsVolMutev(v6))
        *(uint1 *)&a0[0x2f3] = *(uint1 *)&a0[0x2f3] | 0x80;
      (**(code **)(*a0 + 0x2c))(a0,0xc4,&a0[0x2f3],1);
      _Z5Sleepi(2);
    }
  }
  else {
    v15 = _Z10Can_GetVolv(v4);
    v4 = (unsigned int)((uint8)v15 >> 0x20);
    if (v2 != (int4)v15) goto label_19435e;
  }
  v12 = '\0';
  _ZN4CCan9GetBtInfoEv(a0);
  v8 = (uint4)*(uint1 *)&a0[0x2f4] - 2 & 0xff;
  if (v8 <= 2)
    v12 = *(char *)(v8 + 0x244780);
  dat_25bed0 = v12;
  memset(v13,0,0x30);
  memset(v13,0,0x30);
  v13[1] = 1;
  v8 = 0;
  v13[0] = v12;
  if (v12) {
    v8 = strlen((char *)&a0[0x2f6]);
    v9 = &v13[1];
    for (v11 = 0; v11 < (int4)v8; v11 = v11 + 1) {
      v9 = &v9[1];
      *v9 = ((char *)a0)[v11 + 0xbd8];
    }
  }
  if (memcmp((void *)((int4)a0 + 0x105e),v13,0x30)) {
    memcpy((void *)((int4)a0 + 0x105e),v13,0x30);
    a0[0x428] = 0;
  }
  v11 = a0[0x428];
  if (v11 <= 2) {
    a0[0x428] = v11 + 1;
    (**(code **)(*a0 + 0x2c))(a0,0xc5,v13,v8 + 2);
  }
  _ZN13CCanNissanRzc8SendTimeEv(a0);
  v14 = 0;
  v16 = 0;
  v4 = _Z13Can_GetUIModev(v7);
  v3 = v14._1_3_;
  switch(v4) {
    case 1:
      v14 = CONCAT22(v14._2_2_,0x101);
      _ZN4CCan12GetRadioInfoEv(a0);
      v10 = (4 <= *(uint1 *)&a0[0x32a]) ? 0x10 : 0; // branch-flip
      v14._0_3_ = CONCAT12(v10,(unsigned short)v14);
      v14 = CONCAT13((char)a0[0x32b],(undefined3)v14);
      v16._0_2_ = CONCAT11(((char *)a0)[0xca9],(char)((uint4)a0[0x32b] >> 8));
      goto label_194556;
    case 2:
      v14 = CONCAT22(v14._2_2_,0x1002);
      _ZN4CCan12GetMediaInfoEv(a0);
      if (!*(char *)&a0[0x1ee]) goto label_194556;
      if (a0[0x1ef]) goto label_1944e6;
      goto label_19451e;
    case 3:
    case 4:
      v14 = CONCAT31(v3,8);
      v11 = _ZNK4CCan13GetCanSubTypeEv(a0);
      if (v11 != 10) { // branch-flip
        v14._0_2_ = CONCAT11(0x13,(char)v14);
        _ZN4CCan12GetMediaInfoEv(a0);
        if (!*(char *)&a0[0x1ee]) goto label_194556;
        if (a0[0x1ef]) {
          v14._0_3_ = CONCAT12((char)*(unsigned short *)&a0[0x1f0],(unsigned short)v14);
          v14 = CONCAT13((char)((uint2)*(unsigned short *)&a0[0x1f0] >> 8),(undefined3)v14);
        }
      }
      else {
        v14._0_2_ = CONCAT11(0x10,(char)v14);
        _ZN4CCan12GetMediaInfoEv(a0);
label_1944e6:
        v14 = CONCAT13((char)*(unsigned short *)&a0[0x1f0],(undefined3)v14);
        v16 = CONCAT31(v16._1_3_,(char)((unsigned short *)a0)[0x3e1]);
      }
label_19451e:
      if (a0[0x1f1]) {
        v16._0_2_ = CONCAT11(*(char *)&a0[0x1f2],(char)v16);
        v16._0_3_ = CONCAT12(((char *)a0)[0x7c9],(unsigned short)v16);
        v16 = CONCAT13(((char *)a0)[0x7ca],(undefined3)v16);
      }
      goto label_194556;
    case 5:
      v10 = 0xb;
      break;
    case 6:
    case 10:
      v10 = 3;
      break;
    default:
      v10 = 7;
      break;
    case 9:
      v10 = 6;
    
  }
  v14._0_2_ = CONCAT11(0x30,v10);
label_194556:
  (**(code **)(*a0 + 0x2c))(a0,0xc0,&v14,8);
  if (v17 == *v1)
    return 0;
  __stack_chk_fail(); // no-return
}


// Function: CCanNissanRzc::Start @ 0x19458c
unsigned int CCanNissanRzc::Start(int4 *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCan10DisconnectEv(a0,a1,a2);
  _Z5Sleepi(5);
  (**(code **)(*a0 + 0x18))(a0);
  _ZN13CCanNissanRzc11DealCarTypeEv(a0);
  if (_ZNK4CCan13GetCanSubTypeEv(a0) == 7)
    _Z17Can_SendCan360Msghhhhhhhh(0x10,0,7,7,7,7,7,7);
  _ZN13CCanNissanRzc5QueryEhh(a0,0x22,3 - _Z7GetCansh(0x4f) & 0xff);
  _Z5Sleepi(5);
  _ZN13CCanNissanRzc5QueryEhh(a0,0x23,3 - _Z7GetCansh(0x4e) & 0xff);
  return 0;
}

