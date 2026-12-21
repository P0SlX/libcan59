// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanBmwX1Wc::PcSet @ 0x1830de
void CCanBmwX1Wc::PcSet(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x38))(a0,0x7c,a1,a2,a3,a1);
  return;
}


// Function: CCanBmwX1Wc::TfzcSet @ 0x1830c8
void CCanBmwX1Wc::TfzcSet(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x38))(a0,0xcd,a1,a2,a3,a1);
  return;
}


// Function: CCanBmwX1Wc::CCanBmwX1Wc @ 0x1828cc
unsigned int * CCanBmwX1Wc::CCanBmwX1Wc(unsigned int *a0)
{
  _ZN14CCanTypeWcAA55C2Ev(a0);
  *a0 = 0x24c410;
  _ZN4CCan10SetCanTypeEj(a0,0xa3);
  _ZN4CCan13SetSubTypeMaxEj(a0,3);
  a0[0x109] = 1;
  a0[0x10b] = 1;
  a0[0x108] = 1;
  *(char *)&a0[0x3d4] = 0;
  *(char *)&a0[0x3d2] = 0;
  memset(&a0[0x3c6],0,0x10);
  memset(&a0[0x3ca],0,0x1c);
  memset(&a0[0x3d1],0,4);
  a0[0x3d3] = 0;
  a0[0x3d5] = 0;
  memset((void *)((int4)a0 + 0xf51),0,3);
  memset(&a0[0x3d6],0,8);
  return a0;
}


// Function: CCanBmwX1Wc::Stop @ 0x182898
unsigned int CCanBmwX1Wc::Stop(void)
{
  return 0;
}


// Function: CCanBmwX1Wc::~CCanBmwX1Wc @ 0x18289c
unsigned int * CCanBmwX1Wc::~CCanBmwX1Wc(unsigned int *a0)
{
  *a0 = 0x24c410;
  _ZN14CCanTypeWcAA55D2Ev(a0);
  return a0;
}


// Function: CCanBmwX1Wc::~CCanBmwX1Wc @ 0x1828b8
unsigned int CCanBmwX1Wc::~CCanBmwX1Wc(unsigned int a0)
{
  _ZN11CCanBmwX1WcD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanBmwX1Wc::DealPanKey @ 0x182958
void CCanBmwX1Wc::DealPanKey(unsigned int a0,uint1 *a1)
{
  uint4 v1; // r1
  int4 v2; // r3
  
  v2 = 0;
  v1 = (uint4)*a1 - 1 & 0xff;
  if (v1 <= 0x62)
    v2 = *(int4 *)(v1 * 4 + 0x243510);
  v1 = a1[1];
  if (((dat_25bde4 != v1) && (dat_25bde4 = v1, v2)) && (v1 == 1)) {
    if (v2 == 0x10069) {
      _ZN4CCan8HandleACEv(a0); // tail-call
      return;
    }
    _ZN4CCan15HandleKeyDirectEi(a0,v2); // tail-call
    return;
  }
  return;
}


// Function: CCanBmwX1Wc::DealEcdKey @ 0x1829a8
void CCanBmwX1Wc::DealEcdKey(void *a0,unsigned int a1,int4 a2,unsigned int a3) // return-dupe
{
  char v1;
  unsigned int v2; // r1
  int4 v3; // r3
  
  v1 = (char)a2;
  switch(a1) {
    case 0:
      ((char *)a0)[0xf51] = 0;
      ((char *)a0)[0xf52] = 0;
      ((char *)a0)[0xf53] = 0;
      return;
    case 1:
      goto label_1829ca;
    case 2:
      v3 = ((char *)a0)[0xf52];
      if (a2 <= v3) { // branch-flip
        if (v3 <= a2) goto label_182a02;
        v2 = 0x1005a;
      }
      else {
        v2 = 0x10059;
      }
      _ZN4CCan15HandleKeyDirectEi(a0,v2,a2,v3,a3);
label_182a02:
      ((char *)a0)[0xf52] = v1;
      return;
    case 3:
      v3 = ((char *)a0)[0xf53];
      if (a2 <= v3) { // branch-flip
        if (v3 <= a2) goto label_182a20;
        v2 = 0x1005a;
      }
      else {
        v2 = 0x10059;
      }
      _ZN4CCan15HandleKeyDirectEi(a0,v2,a2,v3,a3);
label_182a20:
      ((char *)a0)[0xf53] = v1;
      return;
    default:
      return;
    
  }
label_1829ca:
  v3 = ((char *)a0)[0xf51];
  if (a2 <= v3) { // branch-flip
    if (v3 <= a2) goto label_1829e4;
    v2 = 0x10002;
  }
  else {
    v2 = 0x10001;
  }
  _ZN4CCan15HandleKeyDirectEi(a0,v2,a2,v3,a3);
label_1829e4:
  ((char *)a0)[0xf51] = v1;
  return;
}


// Function: CCanBmwX1Wc::CalcRadar @ 0x182a34
char CCanBmwX1Wc::CalcRadar(unsigned int a0,int4 a1,unsigned int a2,unsigned int a3)
{
  char v1; // r0
  
  if (0 <= a1 << 0x18) {
    v1 = __aeabi_idiv(a1 * 10,0x7f,a2,a1 << 0x18,a3);
    if (!v1)
      v1 = '\x01';
    return v1;
  }
  return '\0';
}


// Function: CCanBmwX1Wc::DealBaseInfo @ 0x182a54
void CCanBmwX1Wc::DealBaseInfo(void *a0,void *a1)
{
  char v1;
  char v2;
  int2 v3; // r0
  void *v4;
  int4 v5; // r1
  uint2 v6; // r3
  unsigned short v7; // r3
  unsigned long long v8;
  
  v1 = ((char *)a1)[2];
  if (10 <= (uint1)(v1 - 1)) // branch-flip
    v5 = 0;
  else {
    v5 = *(int4 *)((uint4)(uint1)(v1 - 1) * 4 + 0x24369c);
  }
  v4 = a0;
  if ((((char *)a0)[0xf50] != v1) && (((char *)a0)[0xf50] = v1, v5)) {
    v8 = _ZN4CCan15HandleKeyDirectEi(a0);
    v5 = (int4)((uint8)v8 >> 0x20);
    v4 = (void *)v8;
  }
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(v4,v5);
  v6 = ((uint1 *)a1)[4];
  if (0xfe <= (uint1)(((uint1 *)a1)[4] - 1)) {
    v6 = -(uint2)((uint1 *)a1)[5];
    if (0xfe <= (uint1)(((uint1 *)a1)[5] - 1))
      v6 = 0;
  }
  ((uint2 *)a0)[0x221] = v6;
  if (0x8d <= ((int2 *)a0)[0x221]) // branch-flip
    v7 = 0x8c;
  else {
    if (-0x8c <= ((int2 *)a0)[0x221]) goto label_182aca;
    v7 = 0xff74;
  }
  ((unsigned short *)a0)[0x221] = v7;
label_182aca:
  v3 = __aeabi_idiv(((int2 *)a0)[0x221] * 0x438,0x8c);
  ((int2 *)a0)[0x221] = v3;
  if (v3 != ((int2 *)a0)[0x222]) {
    ((int2 *)a0)[0x222] = v3;
    ((char *)a0)[0x440] = 1;
  }
  memset((void *)((int4)a0 + 0x2f8),0,0x1c);
  ((unsigned int *)a0)[0xbf] = 1;
  ((unsigned int *)a0)[0xbe] = 1;
  ((unsigned int *)a0)[0xc4] = _Z12GetTickCountv();
  v2 = ((char *)a1)[6];
  ((unsigned int *)a0)[0xc0] = _ZN11CCanBmwX1Wc9CalcRadarEh(a0,(uint1)v2);
  v2 = ((char *)a1)[7];
  ((unsigned int *)a0)[0xc1] = _ZN11CCanBmwX1Wc9CalcRadarEh(a0,(uint1)v2);
  v2 = ((char *)a1)[8];
  ((unsigned int *)a0)[0xc2] = _ZN11CCanBmwX1Wc9CalcRadarEh(a0,(uint1)v2);
  v2 = ((char *)a1)[9];
  ((unsigned int *)a0)[0xc3] = _ZN11CCanBmwX1Wc9CalcRadarEh(a0,(uint1)v2);
  memset((void *)((int4)a0 + 0x2dc),0,0x1c);
  ((unsigned int *)a0)[0xb8] = 1;
  ((unsigned int *)a0)[0xb7] = 1;
  ((unsigned int *)a0)[0xbd] = _Z12GetTickCountv();
  v2 = ((char *)a1)[10];
  ((unsigned int *)a0)[0xb9] = _ZN11CCanBmwX1Wc9CalcRadarEh(a0,(uint1)v2);
  v2 = ((char *)a1)[0xb];
  ((unsigned int *)a0)[0xba] = _ZN11CCanBmwX1Wc9CalcRadarEh(a0,(uint1)v2);
  v2 = ((char *)a1)[0xc];
  ((unsigned int *)a0)[0xbb] = _ZN11CCanBmwX1Wc9CalcRadarEh(a0,(uint1)v2);
  v2 = ((char *)a1)[0xd];
  ((unsigned int *)a0)[0xbc] = _ZN11CCanBmwX1Wc9CalcRadarEh(a0,(uint1)v2);
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanBmwX1Wc::Temp2Str @ 0x182ba0
unsigned int CCanBmwX1Wc::Temp2Str(void *a0,int4 a1,unsigned int a2,unsigned int a3)
{
  char *v1; // r0
  char *v2; // r1
  int4 v3; // r2
  
  if (a1) { // branch-flip
    v3 = ((int4 *)a0)[0x78];
    v1 = &((char *)a0)[0x204];
  }
  else {
    v1 = &((char *)a0)[0x1fc];
    v3 = ((int4 *)a0)[0x77];
  }
  if (v3 != 1) { // branch-flip
    if (v3 != 0xff) { // branch-flip
      if (v3) {
        sprintf(v1,"%.1f℃",SUB84((float8)(int8)v3 * 0.5,0),(int4)(((union { double from; unsigned long long to; }){ .from = (float8)(int8)v3 * 0.5 }).to >> 0x20),a3);
        return 0;
      }
      v2 = " ";
    }
    else {
      v2 = "HI";
    }
  }
  else {
    v2 = "LO";
  }
  strcpy(v1,v2);
  return 0;
}


// Function: CCanBmwX1Wc::DealAC @ 0x182c08
void CCanBmwX1Wc::DealAC(void *a0,uint1 *a1)
{
  uint1 v1;
  uint4 v2; // r3
  
  ((char *)a0)[0xf44] = 1;
  ((char *)a0)[0xf45] = 1;
  ((uint1 *)a0)[0xf46] = (uint1)(((uint4)a1[1] << 0x1c) >> 0x1e);
  ((uint1 *)a0)[0xf47] = a1[1] & 3;
  memset((void *)((int4)a0 + 0x450),0,0x10);
  ((unsigned int *)a0)[0x114] = 1;
  ((unsigned int *)a0)[0x115] = 1;
  v1 = a1[6];
  ((char *)a0)[0x438] = 1;
  ((char *)a0)[0x439] = 1;
  ((int4 *)a0)[0x116] = (uint4)v1 * 5 + -400;
  ((uint1 *)a0)[0x43a] = (uint1)(((uint4)a1[7] << 0x19) >> 0x1f);
  ((uint1 *)a0)[0x43b] = a1[7] >> 7;
  ((uint1 *)a0)[0x43c] = (uint1)(((uint4)a1[7] << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0x43d] = (uint1)(((uint4)a1[7] << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0x43e] = (uint1)(((uint4)a1[7] << 0x1c) >> 0x1f);
  ((uint1 *)a0)[0x43f] = (uint1)(((uint4)a1[7] << 0x1d) >> 0x1f);
  if (((uint1 *)a0)[0xf48] != (a1[7] & 0xfc)) {
    ((uint1 *)a0)[0xf48] = a1[7] & 0xfc;
    _ZN4CCan7GotoWinEi(a0,0x80);
  }
  memset((void *)((int4)a0 + 0x184),0,0x158);
  ((uint1 **)a0)[0x246] = a1;
  ((unsigned int *)a0)[0x61] = 1;
  v1 = *a1;
  ((uint4 *)a0)[0x62] = (v1 & 0x7f) >> 6;
  v2 = (*a1 & 0x3f) >> 4;
  if (v2 != 1) { // branch-flip
    if (v2 != 3) { // branch-flip
      ((unsigned int *)a0)[100] = 0;
      ((unsigned int *)a0)[0x65] = 0;
    }
    else {
      ((unsigned int *)a0)[0x65] = 1;
    }
  }
  else {
    ((unsigned int *)a0)[100] = 1;
  }
  ((uint4 *)a0)[0x66] = (*a1 & 0xf) >> 3;
  ((uint4 *)a0)[0x67] = (*a1 & 7) >> 2;
  ((uint1 **)a0)[0x246] = &a1[1];
  ((uint4 *)a0)[0x6a] = (uint4)(a1[1] >> 7);
  ((uint4 *)a0)[99] = (a1[1] & 0x7f) >> 6;
  ((uint4 *)a0)[0x69] = (a1[1] & 0x3f) >> 5;
  ((uint4 *)a0)[0x6c] = (a1[1] & 0x1f) >> 4;
  a1[1] = a1[1] & 0xf0;
  ((uint4 *)a0)[0x77] = (uint4)a1[2];
  ((uint4 *)a0)[0x78] = (uint4)a1[3];
  _ZN11CCanBmwX1Wc8Temp2StrEi(a0,0);
  _ZN11CCanBmwX1Wc8Temp2StrEi(a0,1);
  ((uint1 **)a0)[0x246] = &a1[4];
  ((uint4 *)a0)[0x74] = (a1[4] & 0x7f) >> 6;
  ((uint4 *)a0)[0x73] = (a1[4] & 0x3f) >> 5;
  ((uint4 *)a0)[0x6f] = (a1[4] & 0x1f) >> 4;
  ((uint4 *)a0)[0x75] = a1[4] & 0xf;
  if ((memcmp((void *)((int4)a0 + 0xf58),a1,5)) && (memcpy((void *)((int4)a0 + 0xf58),a1,5), (char)v1 <= '\xff')) {
    _ZN4CCan8HandleACEv(a0); // tail-call
    return;
  }
  return;
}


// Function: CCanBmwX1Wc::DealPC @ 0x182db2
void CCanBmwX1Wc::DealPC(void *a0,uint1 *a1)
{
  ((char *)a0)[0xf18] = 1;
  ((char *)a0)[0xf19] = 1;
  ((int4 *)a0)[0x3c7] = (uint4)a1[1] + (uint4)*a1 * 0x100;
  ((int4 *)a0)[0x3c8] = (uint4)a1[3] + (uint4)a1[2] * 0x100;
  ((int4 *)a0)[0x3c9] = (uint4)a1[9] + (uint4)a1[8] * 0x100;
  return;
}


// Function: CCanBmwX1Wc::DealZctf @ 0x182de2
void CCanBmwX1Wc::DealZctf(void *a0,uint1 *a1)
{
  ((char *)a0)[0xf28] = 1;
  ((char *)a0)[0xf29] = 1;
  ((uint4 *)a0)[0x3cb] = (uint4)*a1;
  ((uint4 *)a0)[0x3cc] = (uint4)a1[1];
  ((uint4 *)a0)[0x3cd] = (uint4)a1[2];
  ((uint4 *)a0)[0x3ce] = (uint4)a1[3];
  ((uint4 *)a0)[0x3cf] = (uint4)a1[4];
  ((uint4 *)a0)[0x3d0] = (uint4)a1[5];
  return;
}


// Function: CCanBmwX1Wc::DealVer @ 0x182e12
void CCanBmwX1Wc::DealVer(void *a0,char *a1)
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


// Function: CCanBmwX1Wc::HandleCanCmd @ 0x182e4a
unsigned int CCanBmwX1Wc::HandleCanCmd(void *a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x8
{
  uint1 v1;
  int4 v2; // r1
  
  v2 = (int4)a1 + 4;
  ((uint4 *)a0)[0x3bf] = (uint4)((uint1 *)a1)[2];
  v1 = ((uint1 *)a1)[3];
  if (v1 == 0x72) {
    _ZN11CCanBmwX1Wc12DealBaseInfoEPh(a0,v2,a1,0x72,a3);
    return 1;
  }
  if (0x72 < v1) {
    if (v1 == 0xcc) {
      _ZN11CCanBmwX1Wc8DealZctfEPh(a0,v2);
      return 1;
    }
    if (v1 != 0xf0) {
      if (v1 != 0x73)
        return 1;
      _ZN11CCanBmwX1Wc6DealACEPh(a0,v2,0x73);
      return 1;
    }
    _ZN11CCanBmwX1Wc7DealVerEPh(a0,v2,0xf0);
    return 1;
  }
  if (v1 == 0x21) {
    _ZN11CCanBmwX1Wc10DealPanKeyEPh(a0,v2);
    return 1;
  }
  if (v1 != 0x22) {
    if (v1 != 0x15)
      return 1;
    _ZN11CCanBmwX1Wc6DealPCEPh(a0,v2);
    return 1;
  }
  _ZN11CCanBmwX1Wc10DealEcdKeyEha(a0,(uint1)((char *)a1)[4],(int4)((char *)a1)[5]);
  return 1;
}


// Function: CCanBmwX1Wc::TimeSet @ 0x182eac
void CCanBmwX1Wc::TimeSet(int4 *a0,unsigned int a1)
{
  int4 *v1;
  int4 v10; // stack - 0x14
  int2 v2 [8]; // stack - 0x30
  char v3 [3]; // stack - 0x20
  unsigned long long v4;
  char v5; // stack - 0x1d
  char v6; // stack - 0x1c
  char v7; // stack - 0x1b
  char v8; // stack - 0x1a
  char v9; // stack - 0x17
  
  v1 = dat_252818;
  v10 = *dat_252818;
  v4 = _Z12GetTickCountv(a0,a1);
  if (a0[0x3d3] + 800U <= (uint4)v4) {
    a0[0x3d3] = _Z12GetTickCountv((uint4)v4,(int4)((uint8)v4 >> 0x20));
    memset(v2,0,0x10);
    _Z12GetLocalTimeP11_SYSTEMTIME(v2);
    v3[0] = 0;
    v5 = 0;
    v6 = 0;
    v7 = 0;
    if (100 <= (uint2)(v2[0] - 2000U)) // branch-flip
      v8 = '\0';
    else {
      v8 = (char)v2[0] + '0';
    }
    v9 = 0;
    (**(code **)(*a0 + 0x2c))(a0,0xcb,v3,10);
  }
  if (v10 == *v1)
    return;
  __stack_chk_fail(); // no-return
}


// Function: CCanBmwX1Wc::SendSrcInfo @ 0x182f58
unsigned int CCanBmwX1Wc::SendSrcInfo(int4 *a0,unsigned int a1)
{
  int4 *v1;
  uint4 v2; // r0
  char *v3; // r0
  unsigned int v4; // r0
  int4 v5; // r3
  char v6 [8];
  char v7 [20]; // stack - 0x30
  int4 v8; // stack - 0x1c
  
  v1 = dat_252818;
  v8 = *dat_252818;
  v2 = _Z12GetTickCountv(a0,a1);
  if (a0[0x3d5] + 800U <= v2) { // branch-flip
    v5 = 0;
    a0[0x3d5] = v2;
    do {
      v7[v5] = ' ';
      v5 += 1;
    } while (v5 != 0x14);
    memcpy(v6,&dat_2436c4,7);
    switch(_Z13Can_GetUIModev()) {
      case 1:
        _ZN4CCan12GetRadioInfoEv(a0);
        v7[0] = v6[*(uint1 *)&a0[0x32a] & 7];
        v7[1] = 0x30;
        v7[2] = '0';
        if (((char *)a0)[0xca9])
          v7[2] = ((char *)a0)[0xca9] + '0';
        v2 = a0[0x32b];
        if (4 <= *(uint1 *)&a0[0x32a]) { // branch-flip
          if (1000 <= v2) // branch-flip
            v3 = &v7[4];
          else {
            v3 = &v7[5];
            v7[4] = 0x30;
          }
          sprintf(v3,"%d     ");
        }
        else {
          if (10000 <= v2) // branch-flip
            v3 = &v7[4];
          else {
            v3 = &v7[5];
          }
          sprintf(v3,"%.1f    ",SUB84((float8)v2 / 100.0,0),(int4)(((union { double from; unsigned long long to; }){ .from = (float8)v2 / 100.0 }).to >> 0x20));
        }
        break;
      default:
        v7[0] = '\x06';
        break;
      case 7:
      case 8:
        v7[0] = '\f';
      
    }
    (**(code **)(*a0 + 0x2c))(a0,0x91,v7,0xd);
    v4 = 1;
  }
  else {
    v4 = 0;
  }
  if (v8 == *v1)
    return v4;
  __stack_chk_fail(); // no-return
}


// Function: CCanBmwX1Wc::SendSourceInfo @ 0x183088
unsigned int CCanBmwX1Wc::SendSourceInfo(unsigned int a0)
{
  _ZN11CCanBmwX1Wc7TimeSetEv(a0);
  _ZN11CCanBmwX1Wc11SendSrcInfoEv(a0);
  return 0;
}


// Function: CCanBmwX1Wc::CarTypeSet @ 0x18309a
void CCanBmwX1Wc::CarTypeSet(int4 *a0,unsigned int a1,unsigned int a2)
{
  char v1; // r0
  unsigned int v2; // stack - 0x14
  int4 *v3;
  unsigned int v4; // stack - 0x10
  
  v3 = a0;
  v2 = a1;
  v4 = a2;
  v1 = _ZNK4CCan13GetCanSubTypeEv(a0);
  v2 = CONCAT22(v2._2_2_,0x800);
  v2 = CONCAT31(v2._1_3_,v1 + '\x06');
  (**(code **)(*a0 + 0x2c))(a0,0x24,&v2,2,v3);
  return;
}


// Function: CCanBmwX1Wc::Start @ 0x1830be
unsigned int CCanBmwX1Wc::Start(void)
{
  _ZN11CCanBmwX1Wc10CarTypeSetEv();
  return 0;
}

