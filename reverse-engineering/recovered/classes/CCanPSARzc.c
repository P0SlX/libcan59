// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanPSARzc::MeterSet @ 0x163b3c
void CCanPSARzc::MeterSet(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0x8c,&v1,2,a0);
  return;
}


// Function: CCanPSARzc::CarTypeSet @ 0x163b54
void CCanPSARzc::CarTypeSet(int4 *a0,unsigned int a1,char a2)
{
  uint4 v1; // stack - 0xc
  
  v1._0_2_ = CONCAT11(a2,(char)a1);
  v1 = CONCAT22((int2)((uint4)a1 >> 0x10),(unsigned short)v1) & 0xff00ffff;
  (**(code **)(*a0 + 0x2c))(a0,0xa7,&v1,3,a0);
  return;
}


// Function: CCanPSARzc::Query @ 0x16350c
void CCanPSARzc::Query(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0x8f,&v1,1,a0);
  return;
}


// Function: CCanPSARzc::CarSet @ 0x1634ae
void CCanPSARzc::CarSet(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0x80,&v1,2,a0);
  return;
}


// Function: CCanPSARzc::ClearPage @ 0x1634e6
void CCanPSARzc::ClearPage(int4 *a0,uint4 a1) // ternary
{
  uint1 v1; // r1
  uint4 v2; // stack - 0x10
  uint4 v3; // stack - 0xc
  
  v1 = (a1) ? 0x41 : 0x22; // branch-flip
  v3 = a1 & 0xffff0000;
  v2 = v1;
  (**(code **)(*a0 + 0x2c))(a0,0x82,&v2,3);
  return;
}


// Function: CCanPSARzc::CruiseSpeedSet @ 0x16393a
void CCanPSARzc::CruiseSpeedSet(void)
{
  _ZN10CCanPSARzc12SpeedSetBaseER10PeugMemTabii(); // tail-call
  return;
}


// Function: CCanPSARzc::SpeedLimitSet @ 0x163934
void CCanPSARzc::SpeedLimitSet(void)
{
  _ZN10CCanPSARzc12SpeedSetBaseER10PeugMemTabii(); // tail-call
  return;
}


// Function: CCanPSARzc::ACSet @ 0x163b24
void CCanPSARzc::ACSet(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0x8a,&v1,2,a0);
  return;
}


// Function: CCanPSARzc::SetPage @ 0x163524
void CCanPSARzc::SetPage(int4 *a0,uint4 a1,unsigned int a2) // return-dupe
{
  int4 *v1; // stack - 0x18
  uint4 v2; // stack - 0x14
  unsigned int v3; // stack - 0x10
  
  if (3 <= a1)
    return;
  v2 = a1;
  v3 = a2;
  if (!a0[a1 * 5 + 0x3c9]) {
    v1 = a0;
    _ZN10CCanPSARzc5QueryEhh(a0,a1 + 0x33 & 0xff);
    _Z5Sleepi(5);
  }
  v2 &= 0xffff0000;
  v1 = (int4 *)(a1 & 0xff);
  (**(code **)(*a0 + 0x2c))(a0,0x82,&v1,3);
  return;
}


// Function: CCanPSARzc::MemTabSet @ 0x163568
void CCanPSARzc::MemTabSet(int4 *a0,void *a1,int4 a2)
{
  int4 *v1;
  uint1 v2; // r3
  uint1 v3; // stack - 0x1c
  char v4; // stack - 0x1b
  char v5; // stack - 0x1a
  char v6; // stack - 0x19
  uint4 v7; // stack - 0x18
  int4 v8; // stack - 0x14
  
  v1 = dat_252818;
  v8 = *dat_252818;
  if (a2) // branch-flip
    v2 = 0x80;
  else {
    v2 = (uint1)((((uint4 *)a1)[2] & 1) << 6);
  }
  v3 = v2 | (uint1)((((uint4 *)a1)[7] & 1) << 1) | (uint1)((((uint4 *)a1)[6] & 1) << 2) | (uint1)((((uint4 *)a1)[5] & 1) << 3) | (uint1)((((uint4 *)a1)[4] & 1) << 4) | (uint1)((((uint4 *)a1)[3] & 1) << 5);
  v4 = (char)((unsigned int *)a1)[9];
  v5 = (char)((unsigned int *)a1)[10];
  v6 = (char)((unsigned int *)a1)[0xb];
  v7._0_2_ = CONCAT11((char)((unsigned int *)a1)[0xd],(char)((unsigned int *)a1)[0xc]);
  v7 = (uint4)(uint2)v7;
  (**(code **)(*a0 + 0x2c))(a0,0x88,&v3,6);
  if (v8 != *v1)
    __stack_chk_fail(); // no-return
  return;
}


// Function: CCanPSARzc::SpeedSetBase @ 0x163608
void CCanPSARzc::SpeedSetBase(int4 *a0,void *a1,int4 a2,int4 a3) // ternary x2
{
  uint1 v1;
  unsigned int *v2;
  int4 *v3;
  int4 v4; // r3
  uint1 v5; // r5
  uint4 v6; // stack - 0x1c
  unsigned int v7; // stack - 0x18
  int4 v8; // stack - 0x14
  
  v3 = dat_252818;
  v8 = *dat_252818;
  v7 = 0;
  v5 = (a3) ? 0x40 : 0x80; // branch-flip
  v1 = (a2) ? 0x20 : 0x10; // branch-flip
  v6 = v5 | v1;
  v4 = 0;
  do {
    v4 += 1;
    v2 = &((unsigned int *)a1)[9];
    a1 = &((char *)a1)[4];
    ((char *)&v6)[v4] = (char)*v2;
  } while (v4 != 6);
  (**(code **)(*a0 + 0x2c))(a0,0x89,&v6,7);
  if (v8 != *v3)
    __stack_chk_fail(); // no-return
  return;
}


// Function: CCanPSARzc::QueryCheck @ 0x163b1c
void CCanPSARzc::QueryCheck(unsigned int a0)
{
  _ZN10CCanPSARzc5QueryEhh(a0,0x3a,0); // tail-call
  return;
}


// Function: CCanPSARzc::SetDis @ 0x1634c6
void CCanPSARzc::SetDis(int4 *a0,unsigned int a1)
{
  unsigned int v1; // stack - 0x10
  char v2; // stack - 0xd
  unsigned int v3; // stack - 0xc
  
  v1 = CONCAT11((char)((uint4)a1 >> 8),0x80);
  v2 = (char)((uint4)a0 >> 0x18);
  v1 = CONCAT12((char)a1,v1);
  v3 = a1;
  (**(code **)(*a0 + 0x2c))(a0,0x82,&v1,3);
  return;
}


// Function: CCanPSARzc::AmpSet @ 0x163ca8
void CCanPSARzc::AmpSet(int4 *a0,char a1,char a2,char a3,char a4,char a5,char a6,char a7,char a8)
{
  int4 *v1;
  int4 v10; // stack - 0x14
  char v2; // stack - 0x1c
  char v3; // stack - 0x1b
  char v4; // stack - 0x1a
  char v5; // stack - 0x19
  char v6; // stack - 0x18
  char v7; // stack - 0x17
  char v8; // stack - 0x16
  char v9; // stack - 0x15
  
  v1 = dat_252818;
  v10 = *dat_252818;
  v5 = a4;
  v6 = a5;
  v7 = a6;
  v8 = a7;
  v9 = a8;
  v2 = a1;
  v3 = a2;
  v4 = a3;
  (**(code **)(*a0 + 0x2c))(a0,0xc5,&v2,8);
  if (v10 != *v1)
    __stack_chk_fail(); // no-return
  return;
}


// Function: CCanPSARzc::AvmSet @ 0x163c92
void CCanPSARzc::AvmSet(int4 *a0,unsigned int a1)
{
  unsigned int v1; // stack - 0xc
  
  v1 = a1;
  (**(code **)(*a0 + 0x2c))(a0,0xa8,&v1,1,a0);
  return;
}


// Function: CCanPSARzc::CCanPSARzc @ 0x1626b8
unsigned int * CCanPSARzc::CCanPSARzc(unsigned int *a0)
{
  _ZN11CCanTypeFD2C2Ev(a0);
  *a0 = 0x24b5d0;
  _ZN4CCan10SetCanTypeEj(a0,0x7f);
  a0[0x109] = 1;
  a0[0x108] = 1;
  a0[0x10b] = 1;
  memset(&a0[0x4ff],0,0x330);
  memset(&a0[0x3c8],0,0x5c);
  memset(&a0[0x4ab],0,0x150);
  memset(&a0[0x3df],0,0x330);
  memset(&a0[0x5cb],0,0x3c);
  memset(&a0[0x5da],0,0x3c);
  memset(&a0[0x5e9],0,0x3c);
  memset(&a0[0x5f8],0,0xbc);
  memset(&a0[0x627],0,0xc);
  memset(&a0[0x62b],0,3);
  memset((void *)((int4)a0 + 0x18af),0,10);
  memset((void *)((int4)a0 + 0x18b9),0,10);
  memset(&a0[0x636],0,800);
  memset(&a0[0x6fe],0,0x140);
  a0[0x631] = 0;
  *(char *)&a0[0x632] = 0;
  ((char *)a0)[0x18c9] = 0;
  _ZN4CCan13SetSubTypeMaxEj(a0,8);
  a0[0x629] = 1;
  a0[0x628] = 1;
  a0[0x627] = 1;
  a0[0x635] = 0;
  a0[0x74e] = 0;
  memset(&a0[0x74f],0,0x186);
  a0[0x7b1] = 0;
  ((unsigned short *)a0)[0xf65] = 0;
  ((char *)a0)[0x1ec9] = 0;
  *(char *)&a0[0x7b2] = 0;
  return a0;
}


// Function: CCanPSARzc::MsjSet @ 0x163d0c
void CCanPSARzc::MsjSet(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0x84,&v1,2,a0);
  return;
}


// Function: CCanPSARzc::Stop @ 0x162684
unsigned int CCanPSARzc::Stop(void)
{
  return 0;
}


// Function: CCanPSARzc::~CCanPSARzc @ 0x162688
unsigned int * CCanPSARzc::~CCanPSARzc(unsigned int *a0)
{
  *a0 = 0x24b5d0;
  _ZN11CCanTypeFD2D2Ev(a0);
  return a0;
}


// Function: CCanPSARzc::~CCanPSARzc @ 0x1626a4
unsigned int CCanPSARzc::~CCanPSARzc(unsigned int a0)
{
  _ZN10CCanPSARzcD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanPSARzc::DealKey @ 0x1627fc
void CCanPSARzc::DealKey(void *a0,unsigned int a1) // return-dupe x2, ternary
{
  unsigned int v1; // r1
  
  _ZN4CCan9GetBtInfoEv();
  switch(a1) {
    case 2:
    case 0x21:
      v1 = 0x10047;
      break;
    case 3:
    case 0x13:
    case 0x17:
    case 0x40:
    case 0x57:
      v1 = 0x10043;
      break;
    case 4:
    case 0x12:
    case 0x18:
    case 0x41:
    case 0x56:
      v1 = 0x10044;
      break;
    default:
      return;
    case 7:
      v1 = 0x1002c;
      break;
    case 8:
      v1 = 0x10023;
      break;
    case 0x10:
    case 0x2c:
    case 0x4a:
    case 0x61:
      v1 = 0x10005;
      break;
    case 0x11:
      v1 = (2 <= ((uint1 *)a0)[0xbd0]) ? 0x10003 : 0x10005; // branch-flip
      break;
    case 0x14:
      v1 = 0x10001;
      break;
    case 0x15:
      v1 = 0x10002;
      break;
    case 0x16:
      v1 = 0x10000;
      break;
    case 0x20:
      if (_ZNK4CCan13GetCanSubTypeEv(a0) == 5)
        return;
      v1 = 0xb0; // return-dupe
      _ZN4CCan7GotoWinEi(a0,v1); // return-dupe, tail-call
      return;
    case 0x22:
      v1 = 0xc3;
      _ZN4CCan7GotoWinEi(a0,v1);
      return;
    case 0x23:
    case 0x2d:
    case 0x30:
    case 0x51:
    case 0x62:
      v1 = 0x10003;
      break;
    case 0x29:
      v1 = 0x10054;
      break;
    case 0x2a:
    case 0x34:
      v1 = 0x10035;
      break;
    case 0x2b:
    case 0x32:
      v1 = 0x1001b;
      break;
    case 0x2e:
    case 0x36:
      v1 = 0x10055;
      break;
    case 0x2f:
      _ZN4CCan8HandleACEv(a0); // tail-call
      return;
    case 0x31:
      v1 = 0x10004;
      break;
    case 0x33:
    case 0x50:
      v1 = 0x10034;
      break;
    case 0x35:
      v1 = 0x10040;
      break;
    case 0x37:
      v1 = 0x1002d;
      break;
    case 0x38:
    case 0x58:
      v1 = 0x1003f;
      break;
    case 0x39:
    case 0x59:
      v1 = 0x1003e;
      break;
    case 0x42:
      v1 = 0x10048;
      break;
    case 0x43:
      v1 = 0x10049;
      break;
    case 0x44:
      v1 = 0x10007;
      break;
    case 0x45:
      v1 = 0x10008;
      break;
    case 0x46:
      v1 = 0x10009;
      break;
    case 0x47:
      v1 = 0x1000a;
      break;
    case 0x48:
      v1 = 0x1000b;
      break;
    case 0x49:
      v1 = 0x1000c;
      break;
    case 0x52:
      v1 = 0x1001c;
      break;
    case 0x53:
      v1 = 0xb0;
      _ZN4CCan7GotoWinEi(a0,v1);
      return;
    case 0x54:
      v1 = 0x10039;
      break;
    case 0x55:
      v1 = 0x10019;
      break;
    case 0x60:
      v1 = 0xc2;
      _ZN4CCan7GotoWinEi(a0,v1);
      return;
    case 0x80:
      v1 = 0x10012;
    
  }
  _ZN4CCan15HandleKeyDirectEi(a0,v1); // tail-call
  return;
}


// Function: CCanPSARzc::Temp2Str @ 0x162a58
void CCanPSARzc::Temp2Str(void *a0,int4 a1)
{
  unsigned int v1; // r1
  int4 v2; // r3
  int4 v3; // r2
  int4 v4; // r5
  float8 v5; // d5
  
  if (a1) { // branch-flip
    v4 = (int4)a0 + 0x1fc;
    v3 = ((int4 *)a0)[0x77];
  }
  else {
    v3 = ((int4 *)a0)[0x78];
    v4 = (int4)a0 + 0x204;
  }
  if (!v3) {
    v1 = 0x22c0a5;
    strcpy(v4,v1); // return-dupe
    return;
  }
  if (v3 == 0xff) {
    v1 = 0x22c0a8;
    strcpy(v4,v1);
    return;
  }
  if (!((int4 *)a0)[0x84]) {
    v2 = _Z6GetYw7v() << 0x1c;
    if (v2)
      v3 -= 2;
    v1 = 0x22c0b6;
    sprintf(v4,v1,v3,v2); // return-dupe
    return;
  }
  v5 = (float8)(int8)v3;
  if (_Z6GetYw7v() & 0xf) { // branch-flip
    if (_Z6GetYw3v()) { // branch-flip
      v5 = v5 * 0.5 - 2.0;
      v1 = 0x22c0ae; // return-dupe
      v5 = v5 * 1.8 + 32.0;
    }
    else {
      v5 = v5 * 0.5 - 2.0;
      v1 = 0x22c0bc;
    }
  }
  else {
    if (_Z6GetYw3v()) {
      v5 = v5 * 0.5;
      v1 = 0x22c0ae;
      v5 = v5 * 1.8 + 32.0;
      v2 = (int4)(((union { double from; unsigned long long to; }){ .from = v5 }).to >> 0x20);
      v3 = SUB84(v5,0);
      sprintf(v4,v1,v3,v2);
      return;
    }
    v5 = v5 * 0.5;
    v1 = 0x22c0bc;
  }
  v2 = (int4)(((union { double from; unsigned long long to; }){ .from = v5 }).to >> 0x20);
  v3 = SUB84(v5,0);
  sprintf(v4,v1,v3,v2);
  return;
}


// Function: CCanPSARzc::DealAC @ 0x162b60
void CCanPSARzc::DealAC(void *a0,uint1 *a1) // return-dupe
{
  memset((void *)((int4)a0 + 0x184),0,0x158);
  ((unsigned int *)a0)[0x61] = 1;
  ((uint4 *)a0)[0x62] = (uint4)(*a1 >> 7);
  ((uint4 *)a0)[99] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[100] = (*a1 & 0x3f) >> 5;
  ((uint4 *)a0)[0x65] = (*a1 & 0x1f) >> 4;
  ((uint4 *)a0)[0x66] = (*a1 & 0xf) >> 3;
  ((uint4 *)a0)[0x67] = (*a1 & 7) >> 2;
  ((uint4 *)a0)[0x69] = *a1 & 1;
  ((uint4 *)a0)[0x72] = (uint4)(a1[1] >> 7);
  ((uint4 *)a0)[0x73] = (a1[1] & 0x7f) >> 6;
  ((uint4 *)a0)[0x74] = (a1[1] & 0x3f) >> 5;
  ((uint4 *)a0)[0x75] = a1[1] & 0xf;
  ((uint4 *)a0)[0x77] = (uint4)a1[2];
  ((uint4 *)a0)[0x78] = (uint4)a1[3];
  ((uint4 *)a0)[0x6c] = (uint4)(a1[4] >> 7);
  ((uint4 *)a0)[0x6b] = (a1[4] & 0xf) >> 3;
  ((uint4 *)a0)[0x84] = a1[4] & 1 ^ 1;
  ((int4 *)a0)[0x85] = (int4)a1[6] >> 6;
  _ZN10CCanPSARzc8Temp2StrEi(a0,1);
  _ZN10CCanPSARzc8Temp2StrEi(a0,0);
  ((uint4 *)a0)[0x8f] = (uint4)(a1[5] >> 7);
  if (!memcmp((void *)((int4)a0 + 0x18ca),a1,7))
    return;
  if (_ZNK4CCan13GetCanSubTypeEv(a0) != 5) {
    memcpy((void *)((int4)a0 + 0x18ca),a1,7);
    if (!((int4 *)a0)[0x62])
      return;
    _ZN4CCan8HandleACEv(a0); // tail-call
    return;
  }
  return;
}


// Function: CCanPSARzc::DealLang @ 0x162c64
void CCanPSARzc::DealLang(int4 a0,char *a1)
{
  *(char *)(a0 + 0x18ac) = 1;
  *(char *)(a0 + 0x18ad) = 1;
  *(char *)(a0 + 0x18ae) = *a1;
  return;
}


// Function: CCanPSARzc::DealEPS @ 0x162c7c
void CCanPSARzc::DealEPS(void *a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int2 v1; // r0
  int4 v2; // r2
  unsigned int v3; // r3
  
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(a0,a1);
  memcpy((void *)((int4)a0 + 0x442),a1,2);
  v2 = ((int2 *)a0)[0x221];
  v3 = 0x1518;
  if ((0x1518 < v2) || (v3 = 0xffffeae8, v2 <= -0x1519))
    ((unsigned short *)a0)[0x221] = (int2)v3;
  v1 = __aeabi_idiv((int4)((int2 *)a0)[0x221],5,v2,v3,a3);
  ((int2 *)a0)[0x221] = v1;
  if (v1 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v1;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanPSARzc::CalcRadar @ 0x162cdc
uint4 CCanPSARzc::CalcRadar(unsigned int a0,uint4 a1)
{
  if (a1 <= 4)
    return a1 * 2 + 1 & 0xff;
  return 0;
}


// Function: CCanPSARzc::DealRadar @ 0x162cec
void CCanPSARzc::DealRadar(void *a0,uint1 *a1)
{
  uint1 v1;
  void *v2; // r0
  unsigned int v3; // r0
  uint1 *v4;
  int4 v5; // r3
  unsigned long long v6;
  
  memset((void *)((int4)a0 + 0x2dc),0,0x1c);
  v2 = memset((void *)((int4)a0 + 0x2f8),0,0x1c);
  ((unsigned int *)a0)[0x631] = 0;
  v5 = 1;
  v4 = a1;
  do {
    v4 = &v4[1];
    v1 = *v4;
    if (v1 <= 4) {
      ((unsigned int *)a0)[0x631] = 1;
      break;
    }
    v5 += 1;
  } while (v5 != 7);
  ((unsigned int *)a0)[0xbe] = 1;
  ((unsigned int *)a0)[0xbf] = 1;
  v6 = _Z12GetTickCountv(v2,v1);
  ((unsigned int *)a0)[0xb7] = 1;
  ((unsigned int *)a0)[0xb8] = 1;
  ((unsigned int *)a0)[0xc4] = (int4)v6;
  ((unsigned int *)a0)[0xbd] = _Z12GetTickCountv((int4)v6,(int4)((uint8)v6 >> 0x20));
  v1 = a1[1];
  ((unsigned int *)a0)[0xc0] = _ZN10CCanPSARzc9CalcRadarEh(a0,v1);
  v3 = _ZN10CCanPSARzc9CalcRadarEh(a0,a1[2]);
  ((unsigned int *)a0)[0xc1] = v3;
  ((unsigned int *)a0)[0xc2] = v3;
  v3 = _ZN10CCanPSARzc9CalcRadarEh(a0,a1[3]);
  ((unsigned int *)a0)[0xc3] = v3;
  if (((int4 *)a0)[0x108]) {
    v1 = a1[4];
    ((unsigned int *)a0)[0xb9] = _ZN10CCanPSARzc9CalcRadarEh(a0,v1);
    v3 = _ZN10CCanPSARzc9CalcRadarEh(a0,a1[5]);
    ((unsigned int *)a0)[0xba] = v3;
    ((unsigned int *)a0)[0xbb] = v3;
    v1 = a1[6];
    ((unsigned int *)a0)[0xbc] = _ZN10CCanPSARzc9CalcRadarEh(a0,v1);
  }
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanPSARzc::DealOutTemp @ 0x162db4
void CCanPSARzc::DealOutTemp(void *a0,uint1 *a1)
{
  uint1 v1;
  int4 v2; // r2
  
  ((unsigned int *)a0)[0x117] = 0;
  ((unsigned int *)a0)[0x114] = 1;
  ((unsigned int *)a0)[0x115] = 1;
  v1 = *a1;
  ((uint4 *)a0)[0x116] = v1 & 0x7f;
  if ((char)*a1 <= '\xff')
    ((int4 *)a0)[0x116] = -(v1 & 0x7f);
  if (0x80 <= ((int4 *)a0)[0x116] + 0x28U) // branch-flip
    v2 = -1000;
  else {
    v2 = ((int4 *)a0)[0x116] * 10;
  }
  ((int4 *)a0)[0x116] = v2;
  __android_log_print(3,"[lgb]CanNative","m_OutTemp.Val = %d",((unsigned int *)a0)[0x116]);
  return;
}


// Function: CCanPSARzc::AddWarn @ 0x162e14
void CCanPSARzc::AddWarn(void *a0,unsigned int a1)
{
  int4 v1; // r3
  
  v1 = ((int4 *)a0)[0x3e1];
  ((unsigned int *)a0)[v1 + 0x3e3] = a1;
  ((int4 *)a0)[0x3e1] = v1 + 1;
  return;
}


// Function: CCanPSARzc::DealWarnInfo @ 0x162e28
void CCanPSARzc::DealWarnInfo(void *a0,uint1 *a1)
{
  uint4 v1; // r6
  int4 v2; // r7
  int4 v3; // r8
  
  memset((void *)((int4)a0 + 0xf7c),0,0x330);
  v3 = 0x247eb0;
  v2 = 0;
  ((unsigned int *)a0)[0x3df] = 1;
  ((unsigned int *)a0)[0x3e0] = 1;
  ((unsigned int *)a0)[0x3e2] = 0xff;
  do {
    v1 = 0;
    do {
      if ((((int4)a1[v2] >> (v1 & 0xff)) << 0x1f <= -1) && (*(int4 *)(v3 + v1 * 4)))
        _ZN10CCanPSARzc7AddWarnEi(a0,v1 + v2 * 8);
      v1 += 1;
    } while (v1 != 8);
    v2 += 1;
    v3 += 0x20;
  } while (v2 != 0x15);
  if ((memcmp((void *)((int4)a0 + 0x18d8),(void *)((int4)a0 + 0xf8c),0x2d0)) && (memcpy((void *)((int4)a0 + 0x18d8),(void *)((int4)a0 + 0xf8c),0x2d0), 1 <= ((int4 *)a0)[0x3e1])) {
    _ZN4CCan7GotoWinEi(a0,0xc0); // tail-call
    return;
  }
  return;
}


// Function: CCanPSARzc::DealCarSta @ 0x162ecc
void CCanPSARzc::DealCarSta(void *a0,uint1 *a1)
{
  uint1 v1;
  uint1 v2; // r3
  uint4 v3; // r6
  
  v1 = *a1;
  v2 = v1 & 0xf8;
  if (((uint1 *)a0)[0x18c8] != v2) {
    ((uint1 *)a0)[0x18c8] = v2;
    ((char *)a0)[0x438] = 1;
    ((char *)a0)[0x439] = 1;
    ((uint1 *)a0)[0x43a] = *a1 >> 7;
    ((uint1 *)a0)[0x43b] = (uint1)(((uint4)*a1 << 0x19) >> 0x1f);
    ((uint1 *)a0)[0x43c] = (uint1)(((uint4)*a1 << 0x1a) >> 0x1f);
    ((uint1 *)a0)[0x43d] = (uint1)(((uint4)*a1 << 0x1b) >> 0x1f);
    ((uint1 *)a0)[0x43e] = (uint1)(((uint4)*a1 << 0x1c) >> 0x1f);
    if (v1 & 0xf8)
      _ZN4CCan10HandleDoorEv(a0);
  }
  memset((unsigned int *)((int4)a0 + 0x17e0),0,0xbc);
  *(unsigned int *)((int4)a0 + 0x17e0) = 1;
  ((unsigned int *)a0)[0x5f9] = 1;
  ((uint4 *)a0)[0x623] = *a1 & 1;
  ((uint4 *)a0)[0x5fa] = (uint4)(a1[1] >> 7);
  ((uint4 *)a0)[0x60a] = (a1[1] & 0x7f) >> 6;
  ((uint4 *)a0)[0x616] = (a1[1] & 0x3f) >> 5;
  ((uint4 *)a0)[0x614] = (a1[1] & 0x1f) >> 4;
  ((uint4 *)a0)[0x5fc] = (a1[1] & 0xf) >> 3;
  ((uint4 *)a0)[0x615] = (a1[1] & 7) >> 2;
  ((uint4 *)a0)[0x601] = (uint4)(a1[2] >> 7);
  ((uint4 *)a0)[0x619] = (a1[2] & 0x7f) >> 6;
  ((uint4 *)a0)[0x61a] = (a1[2] & 0x3f) >> 5;
  v3 = (a1[2] & 0x1f) >> 3;
  ((uint4 *)a0)[0x603] = v3;
  ((uint4 *)a0)[0x617] = (a1[2] & 7) >> 1;
  ((uint4 *)a0)[0x60b] = a1[2] & 1;
  ((uint4 *)a0)[0x5fd] = (uint4)(a1[3] >> 5);
  ((uint4 *)a0)[0x60d] = (a1[3] & 0x1f) >> 4;
  ((uint4 *)a0)[0x5fe] = (a1[3] & 0xf) >> 3;
  ((uint4 *)a0)[0x5ff] = (uint4)(a1[4] >> 6);
  ((uint4 *)a0)[0x600] = (a1[4] & 0x3f) >> 4;
  ((uint4 *)a0)[0x61b] = (a1[4] & 0xf) >> 3;
  ((uint4 *)a0)[0x602] = (a1[4] & 7) >> 1;
  ((uint4 *)a0)[0x618] = a1[4] & 1;
  ((uint4 *)a0)[0x605] = (uint4)(a1[5] >> 7);
  ((uint4 *)a0)[0x606] = (a1[5] & 0x7f) >> 6;
  ((uint4 *)a0)[0x607] = (a1[5] & 0x3f) >> 5;
  ((uint4 *)a0)[0x608] = (a1[5] & 0x1f) >> 4;
  ((uint4 *)a0)[0x604] = a1[5] & 0xf;
  ((uint4 *)a0)[0x60f] = (uint4)(a1[6] >> 7);
  ((uint4 *)a0)[0x60e] = (a1[6] & 0x7f) >> 6;
  ((uint4 *)a0)[0x610] = (a1[6] & 0x3f) >> 2;
  ((uint4 *)a0)[0x61c] = (a1[6] & 3) >> 1;
  ((uint4 *)a0)[0x61d] = a1[6] & 1;
  ((uint4 *)a0)[0x609] = (uint4)(a1[7] >> 7);
  ((uint4 *)a0)[0x61f] = (a1[7] & 0x7f) >> 6;
  ((uint4 *)a0)[0x620] = (a1[7] & 0x3f) >> 5;
  ((uint4 *)a0)[0x621] = (a1[7] & 0x1f) >> 4;
  ((uint4 *)a0)[0x61e] = (a1[7] & 0xf) >> 3;
  ((uint4 *)a0)[0x613] = (a1[7] & 7) >> 2;
  ((uint4 *)a0)[0x622] = (a1[7] & 3) >> 1;
  ((uint4 *)a0)[0x624] = a1[7] & 1;
  ((uint4 *)a0)[0x625] = (uint4)(a1[8] >> 7);
  ((uint4 *)a0)[0x626] = (a1[8] & 0x7f) >> 6;
  ((unsigned int *)a0)[0x3d7] = 1;
  ((unsigned int *)a0)[0x3d8] = 1;
  ((uint4 *)a0)[0x3d9] = v3;
  return;
}


// Function: CCanPSARzc::AddFunc @ 0x1630b6
void CCanPSARzc::AddFunc(int4 a0,int4 a1,int4 a2,unsigned int a3) // return-dupe
{
  int4 v1; // r1
  
  if (a1 != a2)
    return;
  v1 = *(int4 *)(a0 + 0x12b4);
  *(unsigned int *)(a0 + (v1 + 0x4a0) * 4 + 0x3c) = a3;
  *(int4 *)(a0 + 0x12b4) = v1 + 1;
  return;
}


// Function: CCanPSARzc::DealFuncInfo @ 0x1630d2
void CCanPSARzc::DealFuncInfo(int4 a0,uint1 *a1)
{
  uint1 v1;
  uint4 v2; // r6
  
  memset((void *)(a0 + 0x12ac),0,0x150);
  *(unsigned int *)(a0 + 0x12ac) = 1;
  *(unsigned int *)(a0 + 0x12b0) = 1;
  v1 = *a1;
  _ZN10CCanPSARzc7AddFuncEiii(a0,v1 & 3,1,0);
  _ZN10CCanPSARzc7AddFuncEiii(a0,v1 & 3,2,1);
  v2 = (*a1 & 0xf) >> 2;
  _ZN10CCanPSARzc7AddFuncEiii(a0,v2,1,2);
  _ZN10CCanPSARzc7AddFuncEiii(a0,v2,2,3);
  v2 = (*a1 & 0x3f) >> 4;
  _ZN10CCanPSARzc7AddFuncEiii(a0,v2,1,4);
  _ZN10CCanPSARzc7AddFuncEiii(a0,v2,2,5);
  v1 = *a1;
  _ZN10CCanPSARzc7AddFuncEiii(a0,v1 >> 6,1,6);
  _ZN10CCanPSARzc7AddFuncEiii(a0,v1 >> 6,2,7);
  v1 = a1[1];
  _ZN10CCanPSARzc7AddFuncEiii(a0,v1 & 3,1,8);
  _ZN10CCanPSARzc7AddFuncEiii(a0,v1 & 3,2,9);
  v2 = (a1[1] & 0xf) >> 2;
  _ZN10CCanPSARzc7AddFuncEiii(a0,v2,1,10);
  _ZN10CCanPSARzc7AddFuncEiii(a0,v2,2,0xb);
  v2 = (a1[1] & 0x7f) >> 4;
  _ZN10CCanPSARzc7AddFuncEiii(a0,v2,1,0xc);
  _ZN10CCanPSARzc7AddFuncEiii(a0,v2,2,0xd);
  _ZN10CCanPSARzc7AddFuncEiii(a0,v2,3,0xe);
  _ZN10CCanPSARzc7AddFuncEiii(a0,v2,4,0xf);
  v1 = a1[2];
  _ZN10CCanPSARzc7AddFuncEiii(a0,v1 & 3,1,0x10);
  _ZN10CCanPSARzc7AddFuncEiii(a0,v1 & 3,2,0x11);
  v2 = (a1[2] & 0xf) >> 2;
  _ZN10CCanPSARzc7AddFuncEiii(a0,v2,1,0x12);
  _ZN10CCanPSARzc7AddFuncEiii(a0,v2,2,0x13);
  if (memcmp((void *)(a0 + 0x1bf8),(void *)(a0 + 0x12bc),0x118)) {
    memcpy((void *)(a0 + 0x1bf8),(void *)(a0 + 0x12bc),0x118);
    if (1 <= *(int4 *)(a0 + 0x12b4)) {
      _ZN4CCan7GotoWinEi(a0,0xc1); // tail-call
      return;
    }
  }
  return;
}


// Function: CCanPSARzc::DealMemTab @ 0x163256
void CCanPSARzc::DealMemTab(int4 a0,uint1 *a1)
{
  int4 v1; // r2
  int4 v2; // r3
  
  *(unsigned int *)(a0 + 0x172c) = 1;
  *(unsigned int *)(a0 + 0x1730) = 1;
  *(uint4 *)(a0 + 0x1734) = (uint4)(*a1 >> 7);
  *(uint4 *)(a0 + 0x1748) = (*a1 & 7) >> 2;
  *(uint4 *)(a0 + 0x1744) = (*a1 & 0xf) >> 3;
  *(uint4 *)(a0 + 0x1740) = (*a1 & 0x1f) >> 4;
  *(uint4 *)(a0 + 0x173c) = (*a1 & 0x3f) >> 5;
  *(uint4 *)(a0 + 0x1738) = (*a1 & 0x7f) >> 6;
  v2 = 0;
  do {
    v1 = a0 + v2;
    a1 = &a1[1];
    v2 += 4;
    *(uint4 *)(v1 + 0x1750) = (uint4)*a1;
  } while (v2 != 0x14);
  return;
}


// Function: CCanPSARzc::DealCruiseLimit @ 0x1632aa
void CCanPSARzc::DealCruiseLimit(uint4 *a0,uint1 *a1)
{
  int4 v1; // r3
  int4 v2;
  
  memset(&a0[0x5da],0,0x3c);
  a0[0x5da] = 1;
  a0[0x5db] = 1;
  v2 = 0;
  do {
    v1 = v2 + 1;
    a0[v2 + 0x5e3] = (uint4)a1[v2];
    v2 = v1;
  } while (v1 != 6);
  memset(&a0[0x5e9],0,0x3c);
  a0[0x5e9] = 1;
  a0[0x5ea] = 1;
  v2 = 0;
  do {
    v1 = v2 + 1;
    a0[v2 + 0x5f2] = (uint4)a1[v2 + 6];
    v2 = v1;
  } while (v1 != 6);
  return;
}


// Function: CCanPSARzc::DealCruiseDisp @ 0x163308
void CCanPSARzc::DealCruiseDisp(unsigned int a0,uint1 *a1,unsigned int a2,unsigned int a3)
{
  int4 v1; // r0
  uint4 v2; // r0
  
  if (dat_25bcfc != *a1 >> 7) {
    dat_25bcfc = -((char)*a1 >> 7);
    if (dat_25bcfc)
      _ZN4CCan7GotoWinEi(a0,0xcb);
  }
  v1 = (uint4)*a1 << 0x19;
  v2 = -(v1 >> 0x1f);
  if ((v2 != dat_25bcfd) && (dat_25bcfd = (uint1)((uint4)v1 >> 0x1f), v2)) {
    _ZN4CCan7GotoWinEi(a0,0xca,(uint4)*a1,a3); // tail-call
    return;
  }
  return;
}


// Function: CCanPSARzc::AddCheck @ 0x163354
void CCanPSARzc::AddCheck(int4 a0,unsigned int a1)
{
  int4 v1; // r2
  
  v1 = *(int4 *)(a0 + 0x1404);
  *(unsigned int *)(a0 + (v1 + 0x500) * 4 + 0xc) = a1;
  *(int4 *)(a0 + 0x1404) = v1 + 1;
  return;
}


// Function: CCanPSARzc::DealCheckInfo @ 0x16336c
void CCanPSARzc::DealCheckInfo(int4 a0,uint1 *a1) // return-dupe
{
  uint4 v1; // r3
  int4 v2; // r7
  
  memset((void *)(a0 + 0x13fc),0,0x330);
  *(unsigned int *)(a0 + 0x13fc) = 1;
  *(unsigned int *)(a0 + 0x1400) = 1;
  *(unsigned int *)(a0 + 0x1408) = 0xff;
  v1 = *a1;
  if (!v1)
    return;
  if (0x28 <= v1)
    v1 = 0x28;
  v2 = 0;
  do {
    a1 = &a1[1];
    if (*(int4 *)((uint4)*a1 * 4 + 0x2481d0))
      _ZN10CCanPSARzc8AddCheckEi(a0);
    v2 += 1;
  } while (v2 < (int4)v1);
  return;
}


// Function: CCanPSARzc::DealVer @ 0x1633cc
void CCanPSARzc::DealVer(void)
{
  return;
}


// Function: CCanPSARzc::DealAvmInfo @ 0x1633ce
void CCanPSARzc::DealAvmInfo(int4 a0,uint1 *a1)
{
  *(char *)(a0 + 0x18a8) = 1;
  *(char *)(a0 + 0x18a9) = 1;
  *(uint1 *)(a0 + 0x18aa) = *a1 >> 7;
  *(uint1 *)(a0 + 0x18ab) = *a1 & 0xf;
  return;
}


// Function: CCanPSARzc::DealSet2Info @ 0x1633f0
void CCanPSARzc::DealSet2Info(int4 a0,uint1 *a1)
{
  *(char *)(a0 + 0x18af) = 1;
  *(char *)(a0 + 0x18b0) = 1;
  *(uint1 *)(a0 + 0x18b1) = *a1 >> 7;
  *(uint1 *)(a0 + 0x18b2) = (uint1)(((uint4)*a1 << 0x19) >> 0x1f);
  *(uint1 *)(a0 + 0x18b3) = (uint1)(((uint4)*a1 << 0x1a) >> 0x1f);
  *(uint1 *)(a0 + 0x18b4) = (uint1)(((uint4)*a1 << 0x1b) >> 0x1f);
  *(uint1 *)(a0 + 0x18b5) = (uint1)(((uint4)*a1 << 0x1c) >> 0x1f);
  *(uint1 *)(a0 + 0x18b6) = (uint1)(((uint4)*a1 << 0x1d) >> 0x1f);
  *(uint1 *)(a0 + 0x18b7) = (uint1)(((uint4)*a1 << 0x1e) >> 0x1f);
  *(uint1 *)(a0 + 0x18b8) = (uint1)(((uint4)*a1 << 0x1f) >> 0x1f);
  return;
}


// Function: CCanPSARzc::DealMsjInfo @ 0x163450
void CCanPSARzc::DealMsjInfo(int4 a0,uint1 *a1)
{
  *(char *)(a0 + 0x18b9) = 1;
  *(char *)(a0 + 0x18ba) = 1;
  *(uint1 *)(a0 + 0x18bb) = *a1 >> 7;
  *(uint1 *)(a0 + 0x18bc) = (uint1)(((uint4)*a1 << 0x19) >> 0x1f);
  *(uint1 *)(a0 + 0x18bd) = (uint1)(((uint4)*a1 << 0x1a) >> 0x1e);
  *(uint1 *)(a0 + 0x18be) = *a1 & 0xf;
  *(uint1 *)(a0 + 0x18bf) = a1[1] >> 7;
  *(uint1 *)(a0 + 0x18c0) = (uint1)(((uint4)a1[1] << 0x19) >> 0x1f);
  *(uint1 *)(a0 + 0x18c1) = (uint1)(((uint4)a1[1] << 0x1a) >> 0x1e);
  *(uint1 *)(a0 + 0x18c2) = a1[1] & 0xf;
  return;
}


// Function: CCanPSARzc::SendSrcInfo @ 0x163670
void CCanPSARzc::SendSrcInfo(int4 *a0) // ternary
{
  int4 *v1;
  int4 v10; // stack - 0x14
  uint2 v2;
  char v3; // stack - 0xec
  uint1 v4 [204]; // stack - 0xe0
  char v5; // stack - 0xeb
  char v6; // stack - 0xea
  char v7; // stack - 0xe9
  char v8; // stack - 0xe8
  char v9; // stack - 0xe7
  
  v1 = dat_252818;
  v10 = *dat_252818;
  memset(&v3,0,0xc);
  switch(_Z13Can_GetUIModev()) {
    case 1:
      v3 = 1;
      v5 = 1;
      _ZN4CCan12GetRadioInfoEv(a0);
      v6 = (4 <= *(uint1 *)&a0[0x32a]) ? 0x10 : 0; // branch-flip
      v8 = (char)a0[0x32b];
      v7 = (char)((uint4)a0[0x32b] >> 8);
      v2 = ((uint1 *)a0)[0xca9];
      goto label_16370a;
    case 2:
      v3 = 2;
      goto label_1636d8;
    case 3:
    case 4:
      v3 = 8;
label_1636d8:
      v5 = 1;
      _ZN4CCan12GetMediaInfoEv(a0);
      if ((*(char *)&a0[0x1ee]) && (a0[0x1ef])) {
        v7 = (char)((unsigned short *)a0)[0x3e1];
        v2 = *(uint2 *)&a0[0x1f0];
        v6 = (char)((uint2)((unsigned short *)a0)[0x3e1] >> 8);
        v8 = (char)(v2 >> 8);
label_16370a:
        v9 = (char)v2;
      }
      goto label_163726;
    case 5:
      v3 = 0xb;
      break;
    default:
      v3 = 7;
      break;
    case 9:
      v3 = 6;
    
  }
  v5 = 1;
label_163726:
  memset(v4,0,0xcc);
  _Z13Can_GetBtInfoR9CanBTInfo(v4);
  if (2 <= v4[0]) {
    memset(&v3,0,0xc);
    v3 = 5;
    v5 = 1;
  }
  (**(code **)(*a0 + 0x2c))(a0,0xc0,&v3,0xc);
  if (v10 == *v1)
    return;
  __stack_chk_fail(); // no-return
}


// Function: CCanPSARzc::SendVol @ 0x163778
void CCanPSARzc::SendVol(int4 *a0,undefined3 a1,unsigned int a2) // return-dupe
{
  uint1 v1; // r0
  unsigned int v2; // r1
  uint4 v3; // stack - 0x14
  int4 *v4;
  unsigned int v5; // stack - 0x10
  
  v3 = a1;
  v4 = a0;
  v5 = a2;
  v1 = _Z10Can_GetVolv();
  v3._3_1_ = v1;
  if (_Z13Gan_IsVolMutev(v2))
    v3._3_1_ |= 0x80;
  if (dat_25ae0a == v3._3_1_)
    return;
  dat_25ae0a = v3._3_1_;
  (**(code **)(*a0 + 0x2c))(a0,0xc4,(int4)&v3 + 3,1,v4);
  return;
}


// Function: CCanPSARzc::SendID3 @ 0x1637c4
unsigned int CCanPSARzc::SendID3(int4 *a0,char a1,void *a2)
{
  int4 *v1;
  uint4 v2; // r2
  char v3; // stack - 0xac
  char v4 [72];
  char v5 [71];
  int4 v6; // stack - 0x1c
  
  v1 = dat_252818;
  v6 = *dat_252818;
  memset(&v3,0,0x46);
  memset(v4,0,0x46);
  memset(v4,0,0x46);
  memset(&v3,0,0x46);
  v3 = a1;
  v2 = _Z6ucslenPKt(a2) << 1;
  if (v2) {
    if (0x1f <= v2)
      v2 = 0x1f;
    memcpy(v4,a2,v2);
    _Z13UnicodeToUtf8PcS_h(v5,v4,0);
  }
  (**(code **)(*a0 + 0x2c))(a0,0xc3,&v3,0x3c);
  if (v6 != *v1)
    __stack_chk_fail(); // no-return
  return 0;
}


// Function: CCanPSARzc::SendID3Info @ 0x16384c
unsigned int CCanPSARzc::SendID3Info(void *a0) // return-dupe x2
{
  uint1 v1;
  uint4 v2; // r0
  uint4 v3; // r0
  char v4; // r1
  char v5 [40];
  char v6 [392];
  unsigned long long v7;
  
  if (!((int4 *)a0)[0x2d1])
    return 0;
  v2 = _Z13Can_GetUIModev();
  if (((int4 *)a0)[0x7b1] != v2) {
    ((int4 *)a0)[0x7b1] = v2;
    ((char *)a0)[0x1ec8] = 0;
    ((char *)a0)[0x1ec9] = 0;
  }
  if (3 <= (uint4)(v2 - 2U))
    return 0;
  v7 = _ZN4CCan12GetMediaInfoEv(a0);
  v3 = _Z12GetTickCountv((int4)v7,(int4)((uint8)v7 >> 0x20));
  if (v3 < ((int4 *)a0)[0x74e] + 300U)
    return 0;
  ((uint4 *)a0)[0x74e] = v3;
  memset(v5,0,0x28);
  memset(v6,0,0x186);
  memset(v6,0,0x186);
  (*((code **)a0)[0x2d1])(v6);
  if ((memcmp((void *)((int4)a0 + 0x1d3c),v6,0x186)) || (((int2 *)a0)[0x3e0] != ((int2 *)a0)[0xf65])) {
    memcpy((void *)((int4)a0 + 0x1d3c),v6,0x186);
    ((char *)a0)[0x1ec9] = 0;
    ((char *)a0)[0x1ec8] = 0;
    ((unsigned short *)a0)[0xf65] = ((unsigned short *)a0)[0x3e0];
  }
  v1 = ((uint1 *)a0)[0x1ec9];
  if (3 <= v1)
    return 0;
  __aeabi_uidivmod((uint1)((char *)a0)[0x1ec8],3);
  if (v4) { // branch-flip
    if (v4 == '\x02')
      ((char *)a0)[0x1ec9] = v1 + 1;
  }
  else {
    _ZN10CCanPSARzc7SendID3EhPKt(a0,3,v6);
  }
  ((char *)a0)[0x1ec8] = ((char *)a0)[0x1ec8] + '\x01';
  return 1;
}


// Function: CCanPSARzc::IsDataValid @ 0x163940
bool CCanPSARzc::IsDataValid(unsigned int a0,int4 a1,int4 a2,int4 a3)
{
  int4 v1; // r0
  bool v2; // ng
  bool v3; // zr
  bool v4; // ov
  
  if (a1) { // branch-flip
    if ((a1 < 0) || (2 < a1))
      return 0;
    if (a2 == 1) {
      v4 = SBORROW4(a3,0xfa);
      v2 = a3 + -0xfa < 0;
      v3 = a3 == 0xfa;
      return v3 || v2 != v4; // return-dupe
    }
    if (a2 == 2) {
      v1 = 9999;
      v4 = SBORROW4(a3,v1); // return-dupe
      v2 = a3 - v1 < 0;
      v3 = a3 == v1;
      return v3 || v2 != v4;
    }
    if (a2)
      return 0;
  }
  else {
    if (a2 == 1) {
      v4 = SBORROW4(a3,2000);
      v2 = a3 + -2000 < 0;
      v3 = a3 == 2000;
      return v3 || v2 != v4;
    }
    if (a2 == 2) {
      v1 = 6000;
      v4 = SBORROW4(a3,v1);
      v2 = a3 - v1 < 0;
      v3 = a3 == v1;
      return v3 || v2 != v4;
    }
    if (a2)
      return 0;
  }
  v4 = SBORROW4(a3,300);
  v2 = a3 + -300 < 0;
  v3 = a3 == 300;
  return v3 || v2 != v4;
}


// Function: CCanPSARzc::DealPage @ 0x163992
void CCanPSARzc::DealPage(void *a0,char *a1,int4 a2,unsigned int a3)
{
  int4 v1; // r6
  int4 v2; // r0
  unsigned int *v3;
  unsigned int *v4; // r7
  
  v2 = a2 * 0x14;
  v1 = 0;
  *(unsigned int *)((int4)a0 + v2 + 0xf20) = 1;
  *(unsigned int *)((int4)a0 + v2 + 0xf24) = 1;
  *(uint4 *)((int4)a0 + v2 + 0xf28) = (uint4)CONCAT11(*a1,a1[1]);
  *(uint4 *)((int4)a0 + v2 + 0xf2c) = (uint4)CONCAT11(a1[2],a1[3]);
  *(uint4 *)((int4)a0 + v2 + 0xf30) = (uint4)CONCAT11(a1[4],a1[5]);
  v3 = (unsigned int *)((int4)a0 + v2 + 0xf28);
  do {
    v4 = &v3[1];
    v2 = _ZN10CCanPSARzc11IsDataValidEiii(a0,a2,v1,*v3,a3);
    if (!v2)
      *v3 = 0xffffffff;
    v1 += 1;
    v3 = v4;
  } while (v1 != 3);
  if ((!a2) && (9 <= ((uint1 *)a0)[0x18c9])) {
    ((unsigned int *)a0)[0x3da] = 1;
    ((unsigned int *)a0)[0x3db] = 1;
    ((uint4 *)a0)[0x3dc] = (uint4)(uint1)a1[6];
    ((uint4 *)a0)[0x3dd] = (uint4)(uint1)a1[7];
    ((uint4 *)a0)[0x3de] = (uint4)(uint1)a1[8];
  }
  return;
}


// Function: CCanPSARzc::HandleCanCmd @ 0x163a2a
unsigned int CCanPSARzc::HandleCanCmd(void *a0,void *a1)
{
  uint1 v1;
  int4 v2; // r1
  unsigned int v3; // r2
  
  ((void **)a0)[0x3c6] = a1;
  v2 = (int4)a1 + 3;
  ((char *)a0)[0x18c9] = ((char *)a1)[1];
  v1 = ((uint1 *)a1)[2];
  if (v1 != 0x37) { // branch-flip
    if (0x38 <= v1) { // branch-flip
      if (v1 != 0x3d) { // branch-flip
        if (0x3e <= v1) { // branch-flip
          if (v1 != 0x41) { // branch-flip
            if (0x42 <= v1) { // branch-flip
              if (v1 != 0x43) { // branch-flip
                if (v1 == 0x7f)
                  _ZN10CCanPSARzc7DealVerEPh();
              }
              else {
                _ZN10CCanPSARzc11DealMsjInfoEPh(a0,v2);
              }
            }
            else if (v1 != 0x3f) { // branch-flip
              if (v1 == 0x40)
                _ZN10CCanPSARzc11DealAvmInfoEPh(a0,v2);
            }
            else {
              _ZN10CCanPSARzc14DealCruiseDispEPh(a0,v2,0x3f);
            }
          }
          else {
            _ZN10CCanPSARzc12DealSet2InfoEPh(a0,v2);
          }
        }
        else if (v1 != 0x39) { // branch-flip
          if (0x39 <= v1) { // branch-flip
            if (v1 != 0x3a) { // branch-flip
              if (v1 == 0x3b)
                _ZN10CCanPSARzc10DealMemTabEPh(a0,v2);
            }
            else {
              _ZN10CCanPSARzc13DealCheckInfoEPh(a0,v2);
            }
          }
          else {
            _ZN10CCanPSARzc10DealCarStaEPhh(a0,v2,v1);
          }
        }
        else {
          _ZN10CCanPSARzc12DealFuncInfoEPh(a0,v2);
        }
      }
      else {
        _ZN10CCanPSARzc15DealCruiseLimitEPh(a0,v2);
      }
    }
    else if (v1 != 0x32) { // branch-flip
      if (0x33 <= v1) { // branch-flip
        if (v1 != 0x34) { // branch-flip
          if (0x34 <= v1) { // branch-flip
            if (v1 != 0x35) {
              if (v1 != 0x36)
                return 0;
              _ZN10CCanPSARzc11DealOutTempEPh(a0,v2);
              return 0;
            }
            v3 = 2;
          }
          else {
            v3 = 0;
          }
        }
        else {
          v3 = 1;
        }
        _ZN10CCanPSARzc8DealPageEPhh(a0,v2,v3);
      }
      else if (v1 != 0x21) { // branch-flip
        if (0x22 <= v1) { // branch-flip
          if (v1 != 0x27) { // branch-flip
            if (v1 == 0x29)
              _ZN10CCanPSARzc7DealEPSEPh();
          }
          else {
            _ZN10CCanPSARzc8DealLangEPh(a0,v2);
          }
        }
        else if (v1 == 2)
          _ZN10CCanPSARzc7DealKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
      }
      else {
        _ZN10CCanPSARzc6DealACEPh(a0,v2);
      }
    }
    else {
      _ZN10CCanPSARzc9DealRadarEPh(a0,v2);
    }
  }
  else {
    _ZN10CCanPSARzc12DealWarnInfoEPh(a0,v2);
  }
  return 0;
}


// Function: CCanPSARzc::Start @ 0x163b72
unsigned int CCanPSARzc::Start(int4 *a0,unsigned int a1,unsigned int a2)
{
  int4 v1;
  
  _ZN4CCan10DisconnectEv(a0,a1,a2);
  _Z5Sleepi(10);
  (**(code **)(*a0 + 0x18))(a0);
  if (_ZNK4CCan13GetCanSubTypeEv(a0) != 3) { // branch-flip
    if (_ZNK4CCan13GetCanSubTypeEv(a0) != 4) { // branch-flip
      v1 = _ZNK4CCan13GetCanSubTypeEv(a0);
      if ((v1 != 6) && (v1 = _ZNK4CCan13GetCanSubTypeEv(a0), v1 != 7)) {
        if (_ZNK4CCan13GetCanSubTypeEv(a0) != 8) goto label_163bd0;
        v1 = 8;
      }
    }
    else {
      v1 = 5;
    }
  }
  else {
    v1 = 4;
  }
  _ZN10CCanPSARzc10CarTypeSetEhh(a0,v1,1);
label_163bd0:
  if (_ZNK4CCan13GetCanSubTypeEv(a0) == 2)
    _Z17Can_SendCan360Msghhhhhhhh(0x40,0,0x80,0x80,0x80,0x80,0x80,0x80);
  _ZN10CCanPSARzc5QueryEhh(a0,0x36,0);
  return 0;
}


// Function: CCanPSARzc::SendSrcTimer @ 0x163bfe
void CCanPSARzc::SendSrcTimer(int4 *a0,unsigned int a1) // return-dupe
{
  char v1 [8]; // stack - 0x28
  int2 v2 [10]; // stack - 0x20
  unsigned long long v3;
  
  v3 = _Z12GetTickCountv(a0,a1);
  if ((uint4)v3 < a0[0x635] + 800U)
    return;
  a0[0x635] = _Z12GetTickCountv((uint4)v3,(int4)((uint8)v3 >> 0x20));
  memset(v2,0,0x10);
  _Z12GetLocalTimeP11_SYSTEMTIME(v2);
  v1[0] = (char)v2[0] + '0';
  if (100 <= (uint2)(v2[0] - 2000U))
    v1[0] = '\0';
  (**(code **)(*a0 + 0x2c))(a0,0xa6,v1,5);
  return;
}


// Function: CCanPSARzc::SendSourceInfo @ 0x163c74
unsigned int CCanPSARzc::SendSourceInfo(unsigned int a0)
{
  _ZN10CCanPSARzc12SendSrcTimerEv(a0);
  _ZN10CCanPSARzc11SendSrcInfoEv(a0);
  _ZN10CCanPSARzc11SendID3InfoEv(a0);
  _ZN10CCanPSARzc7SendVolEv(a0);
  return 0;
}

