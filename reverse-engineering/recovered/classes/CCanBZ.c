// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanBZ::TpmsSet @ 0x139a1a
void CCanBZ::TpmsSet(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x30))(a0,0xb0,a1,*(code **)(*a0 + 0x30),a3);
  return;
}


// Function: CCanBZ::Query @ 0x1396be
void CCanBZ::Query(int4 *a0,char a1,char a2)
{
  uint4 v1; // stack - 0xc
  
  v1._0_2_ = CONCAT11(a2,a1);
  v1 = (uint4)(uint2)v1;
  (**(code **)(*a0 + 0x2c))(a0,0xf1,&v1,1,a0);
  return;
}


// Function: CCanBZ::CarSet @ 0x139682
void CCanBZ::CarSet(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0x80,&v1,2,a0);
  return;
}


// Function: CCanBZ::ClearPage @ 0x13969a
void CCanBZ::ClearPage(int4 *a0,uint4 a1) // ternary
{
  uint1 v1; // r1
  int4 v2; // stack - 0x10
  uint4 v3; // stack - 0xc
  
  v1 = (a1) ? 0x41 : 0x22; // branch-flip
  v3 = a1 & 0xffff0000;
  v2 = (uint4)v1 << 0x18;
  (**(code **)(*a0 + 0x2c))(a0,0x82,&v2,6);
  return;
}


// Function: CCanBZ::SetPage @ 0x1396e0
void CCanBZ::SetPage(int4 *a0,uint4 a1,unsigned int a2) // return-dupe
{
  int4 *v1; // stack - 0x18
  uint4 v2; // stack - 0x14
  unsigned int v3; // stack - 0x10
  
  if (3 <= a1)
    return;
  v2 = a1;
  v3 = a2;
  if (!a0[a1 * 5 + 0x3c7]) {
    v1 = a0;
    _ZN6CCanBZ5QueryEhh(a0,a1 + 0x33 & 0xff);
    _Z5Sleepi(5);
  }
  v2 &= 0xffff0000;
  v1 = (int4 *)(a1 << 0x18);
  (**(code **)(*a0 + 0x2c))(a0,0x82,&v1,6);
  return;
}


// Function: CCanBZ::StartQueryLog @ 0x1399a6
void CCanBZ::StartQueryLog(int4 a0,int4 a1,char a2)
{
  *(char *)(a0 + 0x8659) = a2;
  *(char *)(a0 + 0x8660) = (char)a1;
  if (a1 == 0x86) {
    memset((void *)(a0 + 0x4690),0,0x42e);
    _ZN6CCanBZ9QueryFuncEh(a0,0); // tail-call
    return;
  }
  if (a1 != 0x87) {
    if (a1 == 0x85) {
      memset((void *)(a0 + 0xf74),0,0x371c);
      _ZN6CCanBZ9QueryWarnEh(a0,0xfc); // tail-call
      return;
    }
    return;
  }
  memset((void *)(a0 + 0x4abe),0,0x39fe);
  _ZN6CCanBZ10QueryCheckEh(a0,0xfc); // tail-call
  return;
}


// Function: CCanBZ::StopQueryLog @ 0x139974
void CCanBZ::StopQueryLog(int4 a0,int4 a1) // return-dupe
{
  if (!*(char *)(a0 + 0x8660))
    return;
  if (a1 != 0x85) { // branch-flip
    if (a1 == 0x87)
      _ZN6CCanBZ10QueryCheckEh(a0,0xfd);
  }
  else {
    _ZN6CCanBZ9QueryWarnEh(a0,0xfe);
  }
  *(char *)(a0 + 0x8660) = 0;
  return;
}


// Function: CCanBZ::SetC4LMemTable @ 0x139b0c
unsigned int CCanBZ::SetC4LMemTable(int4 *a0,void *a1)
{
  int4 *v1;
  uint1 v2; // stack - 0x1c
  char v3; // stack - 0x1b
  char v4; // stack - 0x1a
  char v5; // stack - 0x19
  uint4 v6; // stack - 0x18
  int4 v7; // stack - 0x14
  
  v1 = dat_252818;
  v7 = *dat_252818;
  v2 = (uint1)((((uint4 *)a1)[2] & 1) << 7) | (uint1)((((uint4 *)a1)[3] & 1) << 4) | (uint1)((((uint4 *)a1)[4] & 1) << 3) | (uint1)((((uint4 *)a1)[5] & 1) << 2) | (uint1)((((uint4 *)a1)[6] & 1) << 1) | (uint1)((unsigned int *)a1)[7] & 1;
  v3 = (char)((unsigned int *)a1)[8];
  v4 = (char)((unsigned int *)a1)[9];
  v5 = (char)((unsigned int *)a1)[10];
  v6._0_2_ = CONCAT11((char)((unsigned int *)a1)[0xc],(char)((unsigned int *)a1)[0xb]);
  v6 = (uint4)(uint2)v6;
  (**(code **)(*a0 + 0x2c))(a0,0x8a,&v2,6);
  if (v7 != *v1)
    __stack_chk_fail(); // no-return
  return 1;
}


// Function: CCanBZ::QueryWarn @ 0x1398fc
void CCanBZ::QueryWarn(int4 *a0,unsigned int a1)
{
  (**(code **)(*a0 + 0x34))(a0,0x85,a1,(uint1)((char *)a0)[0x8659]);
  return;
}


// Function: CCanBZ::QueryFunc @ 0x139912
void CCanBZ::QueryFunc(int4 *a0,unsigned int a1)
{
  (**(code **)(*a0 + 0x34))(a0,0x86,a1,(uint1)((char *)a0)[0x8659]);
  return;
}


// Function: CCanBZ::QueryCheck @ 0x139928
void CCanBZ::QueryCheck(int4 *a0,unsigned int a1)
{
  (**(code **)(*a0 + 0x34))(a0,0x87,a1,(uint1)((char *)a0)[0x8659]);
  return;
}


// Function: CCanBZ::CCanBZ @ 0x138d24
unsigned int * CCanBZ::CCanBZ(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x249700;
  _ZN4CCan10SetCanTypeEj(a0,0x2c);
  a0[0x109] = 1;
  memset((void *)((int4)a0 + 0x4abe),0,0x39fe);
  memset(&a0[0x3c6],0,0x5c);
  memset(&a0[0x11a4],0,0x42e);
  memset(&a0[0x3dd],0,0x371c);
  memset(&a0[0x212f],0,0xbc);
  memset(&a0[0x215e],0,0x34);
  memset(&a0[0x216b],0,0x4c);
  memset(&a0[0x217e],0,0x50);
  memset(&a0[0x2192],0,0xc);
  a0[0x2195] = 0;
  *(char *)&a0[0x2196] = 0;
  ((char *)a0)[0x8659] = 0;
  ((char *)a0)[0x865a] = 0;
  a0[0x2197] = 0;
  _ZN4CCan13SetSubTypeMaxEj(a0,6);
  switch(_ZNK4CCan13GetCanSubTypeEv(a0)) {
    case 0:
    case 3:
      a0[0x2194] = 1;
      a0[0x2193] = 1;
      goto label_138dfc;
    case 4:
label_138dfc:
      a0[0x2192] = 1;
      break;
    case 1:
    case 2:
      a0[0x2194] = 1;
    
  }
  *(char *)&a0[0x2198] = 0;
  return a0;
}


// Function: CCanBZ::Stop @ 0x138cf0
unsigned int CCanBZ::Stop(void)
{
  return 0;
}


// Function: CCanBZ::~CCanBZ @ 0x138cf4
unsigned int * CCanBZ::~CCanBZ(unsigned int *a0)
{
  *a0 = 0x249700;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanBZ::~CCanBZ @ 0x138d10
unsigned int CCanBZ::~CCanBZ(unsigned int a0)
{
  _ZN6CCanBZD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanBZ::DealKey @ 0x138e10
void CCanBZ::DealKey(void *a0,uint4 a1,int4 a2) // return-dupe x7, ternary
{
  int4 v1; // r1
  unsigned int v2; // r1
  unsigned int v3; // r2
  
  if (((char *)a0)[0x865a] == '\x01')
    a2 = 1;
  if (a1 == 0x18) {
    v1 = 0x10043;
    if (!a2)
      return;
    _ZN4CCan15HandleKeyDirectEi(a0,v1); // return-dupe, tail-call
    return;
  }
  if (0x19 <= a1) { // branch-flip
    if (a1 == 0x81) {
      v1 = 0x10001;
      if (!a2)
        return;
      _ZN4CCan15HandleKeyDirectEi(a0,v1);
      return;
    }
    if (a1 == 0x82) {
      v1 = 0x10002;
      if (!a2)
        return;
      _ZN4CCan15HandleKeyDirectEi(a0,v1);
      return;
    }
  }
  else if (a1 == 0x17) {
    v1 = 0x10044;
    if (!a2)
      return;
    _ZN4CCan15HandleKeyDirectEi(a0,v1);
    return;
  }
  if (2 <= (a1 - 0x14 & 0xff)) { // branch-flip
    if (((a1 - 0x75 & 0xff) <= 1) && (a2 != 1)) {
      v2 = 0x75;
      v3 = 0x76;
      _ZN4CCan10DealVolKeyEiiii(a0,v2,v3,a1,a2 == 2,a1); // return-dupe
      return;
    }
  }
  else if (a2 != 1) {
    v2 = 0x14;
    v3 = 0x15;
    _ZN4CCan10DealVolKeyEiiii(a0,v2,v3,a1,a2 == 2,a1);
    return;
  }
  _ZN4CCan16DealLongPressKeyEiiiii(a0,a1,0x1a,0x10000,0x10005,a2);
  if (a2 != 1)
    return;
  _ZN4CCan9GetBtInfoEv(a0);
  switch(a1) {
    case 2:
    case 0x21:
    case 0x6c:
      v1 = 0x10047;
      break;
    case 3:
    case 0x12:
    case 0x72:
      v1 = 0x10044;
      break;
    case 4:
    case 0x13:
    case 0x73:
      v1 = 0x10043;
      break;
    default:
      return;
    case 7:
    case 0x19:
      v1 = 0x1001c;
      break;
    case 8:
    case 0x68:
      v1 = 0x10023;
      break;
    case 0x10:
    case 0x11:
      v1 = 0x10005;
      break;
    case 0x14:
    case 0x75:
      v1 = 0x10001;
      break;
    case 0x15:
    case 0x76:
      v1 = 0x10002;
      break;
    case 0x16:
    case 0x6a:
      v1 = 0x10000;
      break;
    case 0x20:
    case 0x69:
      v2 = 0xb0;
      _ZN4CCan7GotoWinEi(a0,v2); // return-dupe, tail-call
      return;
    case 0x22:
    case 0x67:
      v1 = 0x10019;
      break;
    case 0x23:
    case 0x30:
    case 0x50:
    case 0x6d:
      v1 = 0x10003;
      break;
    case 0x31:
      v1 = 0x10004;
      break;
    case 0x40:
      v2 = 0xc2;
      _ZN4CCan7GotoWinEi(a0,v2);
      return;
    case 0x52:
      v2 = 0xc3;
      _ZN4CCan7GotoWinEi(a0,v2);
      return;
    case 0x60:
      v1 = 0x10012;
      break;
    case 0x61:
    case 0x62:
    case 99:
    case 100:
    case 0x65:
    case 0x66:
      v1 = a1 + 0xffa6;
      break;
    case 0x6b:
      v1 = (2 <= ((uint1 *)a0)[0xbd0]) ? 0x10003 : 0x10005; // branch-flip
      break;
    case 0x6e:
      v1 = 0x10055;
      break;
    case 0x6f:
      v1 = 0x10034;
      break;
    case 0x70:
      v1 = 0x1003f;
      break;
    case 0x71:
      v1 = 0x1003e;
      break;
    case 0x74:
      v1 = 0x1002c;
    
  }
  _ZN4CCan15HandleKeyDirectEi(a0,v1);
  return;
}


// Function: CCanBZ::CalcRadar @ 0x139098
uint4 CCanBZ::CalcRadar(unsigned int a0,uint4 a1)
{
  if (a1 <= 4)
    return a1 * 2 + 1 & 0xff;
  return 0;
}


// Function: CCanBZ::DealRadar @ 0x1390a8
void CCanBZ::DealRadar(void *a0,char *a1)
{
  char v1;
  unsigned int v2; // r0
  unsigned long long v3;
  
  memset((void *)((int4)a0 + 0x2dc),0,0x1c);
  memset((void *)((int4)a0 + 0x2f8),0,0x1c);
  ((unsigned int *)a0)[0x2195] = 0;
  if (*a1 == '\x02') {
    ((unsigned int *)a0)[0x2195] = 1;
    ((unsigned int *)a0)[0xbe] = 1;
    ((unsigned int *)a0)[0xbf] = 1;
    ((unsigned int *)a0)[0xc4] = _Z12GetTickCountv();
    v1 = a1[1];
    ((unsigned int *)a0)[0xc0] = _ZN6CCanBZ9CalcRadarEh(a0,(uint1)v1);
    v2 = _ZN6CCanBZ9CalcRadarEh(a0,(uint1)a1[2]);
    ((unsigned int *)a0)[0xc1] = v2;
    ((unsigned int *)a0)[0xc2] = v2;
    v1 = a1[3];
    ((unsigned int *)a0)[0xc3] = _ZN6CCanBZ9CalcRadarEh(a0,(uint1)v1);
    v3 = _ZNK4CCan13GetCanSubTypeEv(a0);
    if (((int4)v3 == 4) && (((char *)a0)[0x865a] == '\a')) {
      ((unsigned int *)a0)[0xb7] = 1;
      ((unsigned int *)a0)[0xb8] = 1;
      ((unsigned int *)a0)[0xbd] = _Z12GetTickCountv(4,(int4)((uint8)v3 >> 0x20));
      v1 = a1[4];
      ((unsigned int *)a0)[0xb9] = _ZN6CCanBZ9CalcRadarEh(a0,(uint1)v1);
      v2 = _ZN6CCanBZ9CalcRadarEh(a0,(uint1)a1[5]);
      ((unsigned int *)a0)[0xba] = v2;
      ((unsigned int *)a0)[0xbb] = v2;
      v1 = a1[6];
      ((unsigned int *)a0)[0xbc] = _ZN6CCanBZ9CalcRadarEh(a0,(uint1)v1);
    }
    _ZN4CCan11HandleRadarEi(a0,0); // tail-call
    return;
  }
  return;
}


// Function: CCanBZ::DealOutTemp @ 0x139168
void CCanBZ::DealOutTemp(void *a0,uint1 *a1)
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


// Function: CCanBZ::DealWarnInfo @ 0x1391c8
void CCanBZ::DealWarnInfo(void *a0,uint1 *a1)
{
  uint1 v1;
  uint1 v2;
  uint4 v3; // r8
  int4 v4; // r8
  
  if (*a1 <= 0xa8) {
    v2 = a1[1];
    v3 = v2;
    ((char *)a0)[0xf74] = 1;
    ((char *)a0)[0xf75] = 1;
    v1 = *a1;
    ((uint1 *)a0)[0xf77] = v2;
    ((uint1 *)a0)[0xf76] = v1;
    if ((2 <= v3 - 0xfc) && (v3 <= 0xa7)) {
      v4 = v3 * 0x52;
      memset((void *)((int4)a0 + v4 + 0xf78),0,0x52);
      ((char *)a0)[v4 + 0xf78] = 1;
      ((char *)a0)[v4 + 0xf79] = 1;
      if (((uint4)((uint1 *)a0)[0x865a] - 3 & 0xff) <= 0x3e) {
        memcpy((int4)a0 + v4 + 0xf7a,&a1[2],(uint4)((uint1 *)a0)[0x865a] - 2);
        return;
      }
    }
  }
  return;
}


// Function: CCanBZ::DealCarSta @ 0x139240
void CCanBZ::DealCarSta(void *a0,uint1 *a1) // return-dupe
{
  uint1 v1;
  int4 v2; // r0
  uint1 v3; // r2
  uint4 v4; // r3
  
  if (((uint1 *)a0)[0x865a] <= 3)
    return;
  v1 = *a1;
  v3 = v1 & 0xf8;
  if (((uint1 *)a0)[0x8658] != v3) {
    ((uint1 *)a0)[0x8658] = v3;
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
  memset((void *)((int4)a0 + 0x84bc),0,0xbc);
  ((unsigned int *)a0)[0x212f] = 1;
  ((unsigned int *)a0)[0x2130] = 1;
  ((uint4 *)a0)[0x2131] = (uint4)(a1[1] >> 7);
  ((uint4 *)a0)[0x2140] = (a1[1] & 0x7f) >> 6;
  ((uint4 *)a0)[0x2137] = (a1[1] & 0xf) >> 2;
  ((uint4 *)a0)[0x2142] = (a1[1] & 3) >> 1;
  ((uint4 *)a0)[0x2133] = (uint4)(a1[2] >> 7);
  ((uint4 *)a0)[0x2136] = (a1[2] & 0x7f) >> 5;
  v2 = _ZNK4CCan13GetCanSubTypeEv(a0);
  if (v2 != 4) // branch-flip
    v4 = a1[2] & 1;
  else {
    v4 = (a1[2] & 0x1f) >> 4;
  }
  ((uint4 *)a0)[0x2138] = v4;
  ((uint4 *)a0)[0x213a] = (a1[2] & 0xf) >> 2;
  ((uint4 *)a0)[0x213f] = (uint4)(a1[3] >> 7);
  ((uint4 *)a0)[0x2141] = (a1[3] & 0x7f) >> 6;
  ((uint4 *)a0)[0x213b] = a1[3] & 0xf;
  return;
}


// Function: CCanBZ::DealFuncInfo @ 0x13933e
void CCanBZ::DealFuncInfo(int4 a0,uint1 *a1) // return-dupe x2
{
  uint1 v1;
  uint1 v2;
  int4 v3; // r7
  int4 v4; // r8
  
  if (10 <= *a1)
    return;
  v2 = a1[1];
  *(char *)(a0 + 0x4690) = 1;
  *(char *)(a0 + 0x4691) = 1;
  v1 = *a1;
  *(uint1 *)(a0 + 0x4693) = v2;
  *(uint1 *)(a0 + 0x4692) = v1;
  if (v2 <= 8) {
    v3 = (uint4)v2 * 0x52;
    v4 = v3 + a0;
    v3 = a0 + v3 + 0x4690;
    memset((void *)(v3 + 4),0,0x52);
    *(char *)(v4 + 0x4694) = 1;
    *(char *)(v4 + 0x4695) = 1;
    if (((uint4)*(uint1 *)(a0 + 0x865a) - 3 & 0xff) <= 0x3e) {
      memcpy(v3 + 6,&a1[2],(uint4)*(uint1 *)(a0 + 0x865a) - 2);
      return;
    }
    return;
  }
  return;
}


// Function: CCanBZ::DealCheckInfo @ 0x1393b8
void CCanBZ::DealCheckInfo(int4 a0,uint1 *a1)
{
  uint1 v1;
  uint1 v2;
  int4 v3; // r7
  uint4 v4; // r8
  int4 v5; // r8
  
  if (*a1 <= 0xb1) {
    v2 = a1[1];
    v4 = v2;
    *(char *)(a0 + 0x4abe) = 1;
    *(char *)(a0 + 0x4abf) = 1;
    v1 = *a1;
    *(uint1 *)(a0 + 0x4ac1) = v2;
    *(uint1 *)(a0 + 0x4ac0) = v1;
    if ((2 <= v4 - 0xfc) && (v4 <= 0xb0)) {
      v5 = v4 * 0x52 + a0;
      v3 = a0 + v4 * 0x52 + 0x4ab8;
      memset((void *)(v3 + 10),0,0x52);
      *(char *)(v5 + 0x4ac2) = 1;
      *(char *)(v5 + 0x4ac3) = 1;
      if (((uint4)*(uint1 *)(a0 + 0x865a) - 3 & 0xff) <= 0x3e) {
        memcpy(v3 + 0xc,&a1[2],(uint4)*(uint1 *)(a0 + 0x865a) - 2);
        return;
      }
    }
  }
  return;
}


// Function: CCanBZ::Temp2Str @ 0x139440
void CCanBZ::Temp2Str(void *a0,int4 a1)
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
    if (v3 != 0x1e) { // branch-flip
      if ((uint4)(v3 - 1U) < 0x1d) {
        v4 = (float8)(int8)(v3 - 1U) * 0.5 + 14.0;
        sprintf(v1,0x22c0bc,SUB84(v4,0),(int4)(((union { double from; unsigned long long to; }){ .from = v4 }).to >> 0x20));
        return;
      }
      v2 = 0x22c0ab;
    }
    else {
      v2 = 0x2403e6;
    }
  }
  else {
    v2 = 0x2403e2;
  }
  strcpy(v1,v2);
  return;
}


// Function: CCanBZ::DealAC @ 0x1394a8
void CCanBZ::DealAC(void *a0,uint1 *a1)
{
  uint1 v1;
  unsigned int v2;
  
  if ((!(*a1 & 0x80)) || (!memcmp(&dat_25bbf0,a1,5)))
    return;
  memcpy(&dat_25bbf0,a1,5);
  memset((void *)((int4)a0 + 0x184),0,0x158);
  ((unsigned int *)a0)[0x61] = 1;
  ((uint4 *)a0)[99] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[0x66] = (*a1 & 0x3f) >> 4;
  ((uint4 *)a0)[0x6c] = (*a1 & 0xf) >> 3;
  ((uint4 *)a0)[0x69] = (*a1 & 7) >> 2;
  v1 = *a1 & 3;
  v2 = 1;
  if (v1 != 1) { // branch-flip
    if (v1 == 2) {
      v2 = 0;
      goto label_13952c;
    }
    if (!(*a1 & 3)) {
      ((unsigned int *)a0)[100] = 1;
      ((unsigned int *)a0)[0x65] = 1;
    }
  }
  else {
label_13952c:
    ((unsigned int *)a0)[100] = v2;
  }
  switch((int4)a1[1] >> 4) {
    case 2:
      break;
    case 3:
      goto label_13956c;
    case 4:
      ((unsigned int *)a0)[0x72] = 1;
      goto label_139580;
    case 5:
      ((unsigned int *)a0)[0x74] = 1;
      goto label_13956c;
    case 6:
      ((unsigned int *)a0)[0x72] = 1;
      break;
    case 7:
      ((unsigned int *)a0)[0x72] = 1;
label_13956c:
      ((unsigned int *)a0)[0x73] = 1;
      goto label_139580;
    case 8:
      ((unsigned int *)a0)[0x72] = 1;
      ((unsigned int *)a0)[0x73] = 1;
      break;
    default:
      goto label_139580;
    
  }
  ((unsigned int *)a0)[0x74] = 1;
label_139580:
  v1 = a1[2];
  ((uint4 *)a0)[0x75] = (uint4)v1;
  if (8 <= v1)
    ((unsigned int *)a0)[0x75] = 7;
  ((uint4 *)a0)[0x77] = (uint4)a1[3];
  ((uint4 *)a0)[0x78] = (uint4)a1[4];
  _ZN6CCanBZ8Temp2StrEi(a0,1);
  _ZN6CCanBZ8Temp2StrEi(a0,0);
  _ZN4CCan8HandleACEv(a0); // tail-call
  return;
}


// Function: CCanBZ::DealMemTab @ 0x1395bc
void CCanBZ::DealMemTab(int4 a0,uint1 *a1)
{
  int4 v1; // r2
  int4 v2; // r3
  
  *(unsigned int *)(a0 + 0x8578) = 1;
  *(unsigned int *)(a0 + 0x857c) = 1;
  *(uint4 *)(a0 + 0x8580) = (uint4)(*a1 >> 7);
  *(uint4 *)(a0 + 0x8594) = *a1 & 1;
  *(uint4 *)(a0 + 0x8590) = (*a1 & 3) >> 1;
  *(uint4 *)(a0 + 0x858c) = (*a1 & 7) >> 2;
  *(uint4 *)(a0 + 0x8588) = (*a1 & 0xf) >> 3;
  *(uint4 *)(a0 + 0x8584) = (*a1 & 0x1f) >> 4;
  v2 = 0;
  do {
    v1 = a0 + v2;
    a1 = &a1[1];
    v2 += 4;
    *(uint4 *)(v1 + 0x8598) = (uint4)*a1;
  } while (v2 != 0x14);
  return;
}


// Function: CCanBZ::DealWarnOpen @ 0x139620
void CCanBZ::DealWarnOpen(int4 a0,char *a1,uint4 a2)
{
  int4 *v1;
  char v2 [128];
  int4 v3; // stack - 0x1c
  
  v1 = dat_252818;
  v3 = *dat_252818;
  *(char *)(a0 + 0x85ac) = 1;
  *(char *)(a0 + 0x85ad) = 1;
  *(char *)(a0 + 0x85ae) = *a1;
  memset((char *)(a0 + 0x85b0),0,0x48);
  if (2 <= a2) {
    memcpy(v2,&a1[1],a2 - 1);
    strcpy((char *)(a0 + 0x85b0),v2);
  }
  if (v3 != *v1)
    __stack_chk_fail(); // no-return
  return;
}


// Function: CCanBZ::DealVer @ 0x139680
void CCanBZ::DealVer(void)
{
  return;
}


// Function: CCanBZ::Start @ 0x139724
unsigned int CCanBZ::Start(int4 *a0,unsigned int a1,unsigned int a2)
{
  int4 *v1;
  char v2; // stack - 0x24
  char v3; // stack - 0x23
  int4 v4; // stack - 0x14
  
  v1 = dat_252818;
  v4 = *dat_252818;
  _ZN4CCan10DisconnectEv(a0,a1,a2);
  _Z5Sleepi(10);
  (**(code **)(*a0 + 0x18))(a0);
  _ZN6CCanBZ5QueryEhh(a0,0x36,0);
  memset(&v2,0,0x10);
  v2 = 1;
  _ZN4CCan13SendPresetMsgEhhPhhh(a0,0,0x81,&v2,1,1);
  v2 = 0x22;
  v3 = 1;
  _ZN4CCan13SendPresetMsgEhhPhhh(a0,2,2,&v2,2,1);
  if (v4 != *v1)
    __stack_chk_fail(); // no-return
  return 0;
}


// Function: CCanBZ::IsDataValid @ 0x1397a0
bool CCanBZ::IsDataValid(unsigned int a0,int4 a1,int4 a2,int4 a3)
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


// Function: CCanBZ::DealPage @ 0x1397f2
void CCanBZ::DealPage(int4 a0,char *a1,int4 a2)
{
  int4 v1; // r3
  unsigned int v2; // r3
  int4 v3; // r4
  unsigned int *v4;
  unsigned int *v5; // r5
  
  v1 = a0 + a2 * 0x14;
  *(unsigned int *)(v1 + 0xf18) = 1;
  *(unsigned int *)(v1 + 0xf1c) = 1;
  v3 = 0;
  *(uint4 *)(v1 + 0xf20) = (uint4)CONCAT11(*a1,a1[1]);
  *(uint4 *)(v1 + 0xf24) = (uint4)CONCAT11(a1[2],a1[3]);
  *(uint4 *)(v1 + 0xf28) = (uint4)CONCAT11(a1[4],a1[5]);
  v4 = (unsigned int *)(a0 + a2 * 0x14 + 0xf20);
  do {
    v5 = &v4[1];
    v2 = *v4;
    if (!_ZN6CCanBZ11IsDataValidEiii(a0,a2,v3,v2))
      *v4 = 0xffffffff;
    v3 += 1;
    v4 = v5;
  } while (v3 != 3);
  return;
}


// Function: CCanBZ::HandleCanCmd @ 0x139858
unsigned int CCanBZ::HandleCanCmd(int4 a0,void *a1) // return-dupe x9
{
  uint1 v1;
  int4 v2; // r1
  unsigned int v3; // r2
  
  v2 = (int4)a1 + 3;
  *(char *)(a0 + 0x865a) = ((char *)a1)[2];
  v1 = ((uint1 *)a1)[1];
  if (v1 == 0x37) {
    _ZN6CCanBZ12DealWarnInfoEPh(a0,v2);
    return 0;
  }
  if (v1 <= 0x37) {
    if (v1 != 0x33) { // branch-flip
      if (v1 <= 0x33) {
        if (v1 == 2) {
          _ZN6CCanBZ7DealKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
          return 0;
        }
        if (v1 != 0x32)
          return 0;
        _ZN6CCanBZ9DealRadarEPh(a0,v2,0x32);
        return 0;
      }
      if (v1 != 0x35) { // branch-flip
        if (0x35 < v1) {
          _ZN6CCanBZ11DealOutTempEPh(a0,v2);
          return 0;
        }
        v3 = 1;
      }
      else {
        v3 = 2;
      }
    }
    else {
      v3 = 0;
    }
    _ZN6CCanBZ8DealPageEPhh(a0,v2,v3);
    return 0;
  }
  if (v1 == 0x3a) {
    _ZN6CCanBZ13DealCheckInfoEPh(a0,v2);
    return 0;
  }
  if (0x3a < v1) {
    if (v1 == 0x41) {
      _ZN6CCanBZ6DealACEPh(a0,v2);
      return 0;
    }
    if (v1 != 0x43) {
      if (v1 != 0x3b)
        return 0;
      _ZN6CCanBZ12DealWarnOpenEPhh(a0,v2,(uint1)((char *)a1)[2]);
      return 0;
    }
    _ZN6CCanBZ10DealMemTabEPh(a0,v2);
    return 0;
  }
  if (v1 == 0x38) {
    _ZN6CCanBZ10DealCarStaEPhh(a0,v2,(uint1)((char *)a1)[2]);
    return 0;
  }
  if (v1 != 0x39)
    return 0;
  _ZN6CCanBZ12DealFuncInfoEPh(a0,v2);
  return 0;
}


// Function: CCanBZ::QueryLog @ 0x13993e
void CCanBZ::QueryLog(int4 a0,int4 a1,unsigned int a2,char a3)
{
  *(char *)(a0 + 0x8659) = a3;
  if (a1 == 0x86) {
    _ZN6CCanBZ9QueryFuncEh(a0,a2); // tail-call
    return;
  }
  if (a1 != 0x87) {
    if (a1 == 0x85) {
      _ZN6CCanBZ9QueryWarnEh(a0,a2); // tail-call
      return;
    }
    return;
  }
  _ZN6CCanBZ10QueryCheckEh(a0,a2); // tail-call
  return;
}


// Function: CCanBZ::QueryLogTimer @ 0x139a28
void CCanBZ::QueryLogTimer(void *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  char v1;
  uint1 v2;
  uint4 v3; // r1
  uint1 v4;
  uint4 v5; // r2
  uint4 v6; // r5
  
  v1 = ((char *)a0)[0x8660];
  if (v1 != '\x86') { // branch-flip
    if (v1 != '\x87') { // branch-flip
      if ((v1 == '\x85') && (((char *)a0)[0xf75])) {
        v5 = ((uint1 *)a0)[0xf76];
        v3 = ((uint1 *)a0)[0xf77] + 1;
        if (v3 < v5) {
          v3 &= 0xff;
          _ZN6CCanBZ9QueryWarnEh(a0,v3,a2,a3); // return-dupe, tail-call
          return;
        }
        if (((uint1 *)a0)[0xf77] != 0xfc) { // branch-flip
          v4 = 0;
          v2 = 0;
          if (v3 != v5) goto label_139ad0;
        }
        else {
          v3 = 0;
          v2 = ((uint1 *)a0)[0xf76];
          if (v5) {
            _ZN6CCanBZ9QueryWarnEh(a0,v3,a2,a3);
            return;
          }
        }
        v4 = v2;
        _ZN6CCanBZ9QueryWarnEh(a0,0xfd);
label_139ad0:
        ((uint1 *)a0)[0x8660] = v4;
        return;
      }
    }
    else if (((char *)a0)[0x4abf]) {
      v5 = ((uint1 *)a0)[0x4ac1];
      v4 = ((uint1 *)a0)[0x4ac0];
      v6 = v4;
      v3 = v5 + 1;
      if (v3 < v6) {
        v3 &= 0xff;
        _ZN6CCanBZ10QueryCheckEh(a0,v3,v5,a3); // return-dupe, tail-call
        return;
      }
      if (v5 != 0xfc) { // branch-flip
        v4 = 0;
        if (v3 != v6) {
          ((char *)a0)[0x8660] = 0;
          return;
        }
      }
      else {
        v3 = 0;
        if (v6) {
          _ZN6CCanBZ10QueryCheckEh(a0,v3,v5,a3);
          return;
        }
      }
      _ZN6CCanBZ10QueryCheckEh(a0,0xfd);
      goto label_139ad0;
    }
  }
  else if (((char *)a0)[0x4691]) {
    v3 = ((uint1 *)a0)[0x4693] + 1;
    if (v3 < ((uint1 *)a0)[0x4692]) {
      _ZN6CCanBZ9QueryFuncEh(a0,v3 & 0xff,(uint1)((char *)a0)[0x4691],a3); // tail-call
      return;
    }
    ((char *)a0)[0x8660] = 0;
    return;
  }
  return;
}


// Function: CCanBZ::SendSourceInfo @ 0x139aee
unsigned int CCanBZ::SendSourceInfo(int4 a0) // return-dupe
{
  _ZN6CCanBZ13QueryLogTimerEv();
  if (!*(int4 *)(a0 + 0x8654))
    return 0;
  _ZN4CCan11HandleRadarEi(a0,0);
  return 0;
}

