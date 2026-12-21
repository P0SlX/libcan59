// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanZHV3::CarSet @ 0x1420b8
void CCanZHV3::CarSet(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0xc6,&v1,2,a0);
  return;
}


// Function: CCanZHV3::Query @ 0x14204e
void CCanZHV3::Query(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x30))(a0,0xff,a1,*(code **)(*a0 + 0x30),a3);
  return;
}


// Function: CCanZHV3::AirCmd @ 0x1420d0
void CCanZHV3::AirCmd(int4 *a0,unsigned int a1,char a2,char a3,char a4,char a5,char a6)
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


// Function: CCanZHV3::CCanZHV3 @ 0x1418bc
unsigned int * CCanZHV3::CCanZHV3(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x249ca0;
  _ZN4CCan10SetCanTypeEj(a0,0x3b);
  _ZN4CCan13SetSubTypeMaxEj(a0,1);
  a0[0x109] = 1;
  a0[0x10b] = 1;
  *(char *)&a0[0x3d8] = 0;
  memset((void *)((int4)a0 + 0xf61),0,8);
  memset((void *)((int4)a0 + 0xf69),0,8);
  memset((void *)((int4)a0 + 0xf71),0,8);
  memset((void *)((int4)a0 + 0xf79),0xff,4);
  a0[0x3e0] = 0;
  memset(&a0[0x3c6],0,0x48);
  return a0;
}


// Function: CCanZHV3::Stop @ 0x14186c
unsigned int CCanZHV3::Stop(void)
{
  return 0;
}


// Function: CCanZHV3::Start @ 0x141870
unsigned int CCanZHV3::Start(int4 *a0)
{
  _ZN4CCan10DisconnectEv();
  _Z5Sleepi(10);
  (**(code **)(*a0 + 0x18))(a0);
  return 0;
}


// Function: CCanZHV3::~CCanZHV3 @ 0x14188c
unsigned int * CCanZHV3::~CCanZHV3(unsigned int *a0)
{
  *a0 = 0x249ca0;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanZHV3::~CCanZHV3 @ 0x1418a8
unsigned int CCanZHV3::~CCanZHV3(unsigned int a0)
{
  _ZN8CCanZHV3D2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanZHV3::DealSWKey @ 0x14193c
void CCanZHV3::DealSWKey(unsigned int a0,int4 a1,int4 a2) // return-dupe x3
{
  uint4 v1; // r1
  unsigned int v2; // r1
  
  v1 = a1 - 0x15U & 0xff;
  if (2 <= v1) { // branch-flip
    if (a2 != 1) {
      _ZN4CCan10DealVolKeyEiiii(a0,1,2,a1,a2 == 2,a1,a2);
      return;
    }
    switch(a1) {
      case 1:
        v2 = 0x10001;
        break;
      case 2:
        v2 = 0x10002;
        break;
      case 3:
        v2 = 0x10044;
        break;
      case 4:
        v2 = 0x10043;
        break;
      case 5:
        v2 = 0x10005;
        break;
      case 6:
        v2 = 0x10000;
        break;
      case 7:
      case 10:
      case 0x14:
        v2 = 0x10003;
        break;
      case 8:
        v2 = 0x10004;
        break;
      case 9:
        v2 = 0x10054;
        break;
      default:
        return;
      case 0x10:
        v2 = 0x10047;
        break;
      case 0x11:
        v2 = 0x10055;
        break;
      case 0x12:
        v2 = 0x10014;
        break;
      case 0x13:
        v2 = 0x10016;
      
    }
  }
  else {
    v2 = *(unsigned int *)(v1 * 4 + 0x2420d0);
    if (!a2)
      return;
  }
  _ZN4CCan15HandleKeyDirectEi(a0,v2); // tail-call
  return;
}


// Function: CCanZHV3::CalcRadar @ 0x141a04
unsigned int CCanZHV3::CalcRadar(unsigned int a0,int4 a1) // return-dupe
{
  if (a1 == 1)
    return 3;
  if (a1 != 2) {
    if (a1 != 3)
      return 0;
    return 9;
  }
  return 6;
}


// Function: CCanZHV3::DealRadar @ 0x141a1e
void CCanZHV3::DealRadar(void *a0,char *a1)
{
  char v1;
  
  memset((void *)((int4)a0 + 0x2f8),0,0x1c);
  ((unsigned int *)a0)[0xbe] = 1;
  ((unsigned int *)a0)[0xbf] = 1;
  ((unsigned int *)a0)[0xc4] = _Z12GetTickCountv();
  v1 = *a1;
  ((unsigned int *)a0)[0xc0] = _ZN8CCanZHV39CalcRadarEh(a0,(uint1)v1);
  v1 = a1[1];
  ((unsigned int *)a0)[0xc1] = _ZN8CCanZHV39CalcRadarEh(a0,(uint1)v1);
  v1 = a1[2];
  ((unsigned int *)a0)[0xc2] = _ZN8CCanZHV39CalcRadarEh(a0,(uint1)v1);
  v1 = a1[3];
  ((unsigned int *)a0)[0xc3] = _ZN8CCanZHV39CalcRadarEh(a0,(uint1)v1);
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanZHV3::DealBaseInfo @ 0x141a7e
void CCanZHV3::DealBaseInfo(void *a0,uint1 *a1)
{
  ((char *)a0)[0x438] = 1;
  ((char *)a0)[0x439] = 1;
  ((uint1 *)a0)[0x43b] = *a1 >> 7;
  ((uint1 *)a0)[0x43a] = (uint1)(((uint4)*a1 << 0x19) >> 0x1f);
  ((uint1 *)a0)[0x43d] = (uint1)(((uint4)*a1 << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0x43c] = (uint1)(((uint4)*a1 << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0x43e] = (uint1)(((uint4)*a1 << 0x1c) >> 0x1f);
  ((uint1 *)a0)[0x43f] = (uint1)(((uint4)*a1 << 0x1d) >> 0x1f);
  if (((uint1 *)a0)[0xf60] != (*a1 & 0xfc)) {
    ((uint1 *)a0)[0xf60] = *a1 & 0xfc;
    _ZN4CCan7GotoWinEi(a0,0x80); // tail-call
    return;
  }
  return;
}


// Function: CCanZHV3::DealCarSet @ 0x141ade
void CCanZHV3::DealCarSet(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x3c6] = 1;
  ((unsigned int *)a0)[0x3c7] = 1;
  ((uint4 *)a0)[0x3c8] = (uint4)*a1;
  ((uint4 *)a0)[0x3c9] = a1[1] & 1;
  ((uint4 *)a0)[0x3ca] = (a1[1] & 3) >> 1;
  ((uint4 *)a0)[0x3cb] = (a1[1] & 7) >> 2;
  ((uint4 *)a0)[0x3cc] = (a1[1] & 0xf) >> 3;
  ((uint4 *)a0)[0x3cd] = (a1[1] & 0x1f) >> 4;
  ((uint4 *)a0)[0x3ce] = (a1[1] & 0x3f) >> 5;
  ((uint4 *)a0)[0x3cf] = (a1[1] & 0x7f) >> 6;
  ((uint4 *)a0)[0x3d0] = (uint4)(a1[2] >> 7);
  ((uint4 *)a0)[0x3d1] = a1[2] & 0xf;
  ((uint4 *)a0)[0x3d2] = (uint4)(a1[3] >> 7);
  ((uint4 *)a0)[0x3d3] = (a1[3] & 0x7f) >> 6;
  ((uint4 *)a0)[0x3d4] = (a1[3] & 0x3f) >> 4;
  ((uint4 *)a0)[0x3d5] = (uint4)(a1[4] >> 7);
  ((uint4 *)a0)[0x3d6] = (uint4)a1[5];
  ((uint4 *)a0)[0x3d7] = (uint4)a1[6];
  return;
}


// Function: CCanZHV3::DealEPS @ 0x141b78
void CCanZHV3::DealEPS(void *a0,uint1 *a1) // return-dupe
{
  int2 v1; // r0
  unsigned short v2; // r3
  
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(a0,a1);
  memcpy((void *)((int4)a0 + 0x442),&a1[1],2);
  if (0 <= (int4)((uint4)*a1 << 0x1f))
    ((int2 *)a0)[0x221] = -((int2 *)a0)[0x221];
  if (0x1501 <= ((int2 *)a0)[0x221]) // branch-flip
    v2 = 0x1500;
  else {
    if (-0x1500 <= ((int2 *)a0)[0x221]) goto label_141bc8;
    v2 = 0xeb00;
  }
  ((unsigned short *)a0)[0x221] = v2;
label_141bc8:
  v1 = __aeabi_idiv(((int2 *)a0)[0x221] * 0x438,0x1500);
  ((int2 *)a0)[0x221] = v1;
  if (v1 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v1;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanZHV3::Temp2Str @ 0x141bf8
void CCanZHV3::Temp2Str(void *a0,int4 a1)
{
  unsigned int v1; // r1
  unsigned int v2; // r3
  int4 v3; // r4
  int4 v4; // r5
  float8 v5;
  
  if (a1) { // branch-flip
    v3 = (int4)a0 + 0x1fc;
    v4 = ((int4 *)a0)[0x77];
  }
  else {
    v4 = ((int4 *)a0)[0x78];
    v3 = (int4)a0 + 0x204;
  }
  if (v4) { // branch-flip
    if (v4 != 0xe) { // branch-flip
      if (_ZNK4CCan13GetCanSubTypeEv(a0) != 1) { // branch-flip
        if (v4 <= 0xe) {
          v5 = ((union { unsigned long long from; double to; }){ .from = CONCAT44(v2,v4 + 0x10) }).to;
          v1 = 0x240246;
          sprintf(v3,v1,SUB84(v5,0),(int4)(((union { double from; unsigned long long to; }){ .from = v5 }).to >> 0x20)); // return-dupe
          return;
        }
        v1 = 0x22c0ab;
      }
      else {
        if ((uint4)(v4 - 0x20U) < 0x21) {
          v1 = 0x22c0bc;
          v5 = (float8)(int8)(v4 - 0x20U) * 0.5 + 16.0;
          sprintf(v3,v1,SUB84(v5,0),(int4)(((union { double from; unsigned long long to; }){ .from = v5 }).to >> 0x20));
          return;
        }
        v1 = 0x22c0ab;
      }
    }
    else {
      v1 = 0x22c0a8;
    }
  }
  else {
    v1 = 0x22c0a5;
  }
  strcpy(v3,v1);
  return;
}


// Function: CCanZHV3::DealAC @ 0x141c98
void CCanZHV3::DealAC(void *a0,uint1 *a1)
{
  int4 *v1;
  uint4 v2; // r7
  uint4 v3 [4]; // stack - 0x24
  
  v1 = dat_252818;
  v3[2] = *dat_252818;
  memset((void *)((int4)a0 + 0x184),0,0x158);
  ((unsigned int *)a0)[0x61] = 1;
  ((uint4 *)a0)[0x62] = (uint4)(*a1 >> 7);
  ((uint4 *)a0)[99] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[100] = (*a1 & 0x3f) >> 5;
  ((uint4 *)a0)[0x6c] = (*a1 & 3) >> 1;
  ((uint4 *)a0)[0x69] = *a1 & 1;
  ((uint4 *)a0)[0x72] = (uint4)(a1[1] >> 7);
  ((uint4 *)a0)[0x73] = (a1[1] & 0x7f) >> 6;
  ((uint4 *)a0)[0x74] = (a1[1] & 0x3f) >> 5;
  ((uint4 *)a0)[0x75] = a1[1] & 7;
  ((uint4 *)a0)[0x77] = (uint4)a1[2];
  ((uint4 *)a0)[0x78] = (uint4)a1[3];
  _ZN8CCanZHV38Temp2StrEi(a0,1);
  _ZN8CCanZHV38Temp2StrEi(a0,0);
  ((uint4 *)a0)[0x6b] = (uint4)(a1[5] >> 7);
  if (7 <= ((int4 *)a0)[0x3bf])
    ((unsigned int *)a0)[0x3bf] = 6;
  v2 = ((uint4 *)a0)[0x3bf];
  v3[0] = 0;
  v3[1] = 0;
  memcpy(v3,a1,v2);
  v3[0] &= 0xffffefe3;
  if ((memcmp((void *)((int4)a0 + 0xf61),v3,v2)) && (memcpy((void *)((int4)a0 + 0xf61),v3,v2), ((int4 *)a0)[0x62])) {
    if (v3[2] == *v1) {
      _ZN4CCan8HandleACEv(a0); // tail-call
      return;
    }
  }
  else if (v3[2] == *v1)
    return;
  __stack_chk_fail(); // no-return
}


// Function: CCanZHV3::DealVer @ 0x141db8
void CCanZHV3::DealVer(void *a0,char *a1)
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


// Function: CCanZHV3::HandleCanCmd @ 0x141df0
unsigned int CCanZHV3::HandleCanCmd(void *a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x8
{
  uint1 v1;
  int4 v2; // r1
  
  v2 = (int4)a1 + 3;
  ((uint4 *)a0)[0x3bf] = (uint4)((uint1 *)a1)[2];
  v1 = ((uint1 *)a1)[1];
  if (v1 == 6) {
    _ZN8CCanZHV312DealBaseInfoEPh(a0,v2,a1,6,a3);
    return 0;
  }
  if (6 < v1) {
    if (v1 == 10) {
      _ZN8CCanZHV37DealEPSEPh();
      return 0;
    }
    if (v1 != 0x7f) {
      if (v1 != 7)
        return 0;
      _ZN8CCanZHV39DealRadarEPh(a0,v2,7);
      return 0;
    }
    _ZN8CCanZHV37DealVerEPh(a0,v2,0x7f);
    return 0;
  }
  if (v1 == 3) {
    _ZN8CCanZHV36DealACEPh(a0,v2);
    return 0;
  }
  if (v1 != 4) {
    if (v1 != 2)
      return 0;
    _ZN8CCanZHV39DealSWKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
    return 0;
  }
  _ZN8CCanZHV310DealCarSetEPh(a0,v2);
  return 0;
}


// Function: CCanZHV3::SendSrc @ 0x141e50
void CCanZHV3::SendSrc(int4 *a0)
{
  int4 *v1;
  int4 v10; // stack - 0x1c
  int4 v2; // r0
  uint4 v3; // r0
  unsigned int v4; // r1
  uint1 v5;
  char v6; // r3
  unsigned int v7; // stack - 0x24
  unsigned long long v8;
  unsigned int v9; // stack - 0x20
  
  v1 = dat_252818;
  v7 = 0;
  v9 = 0;
  v10 = *dat_252818;
  v8 = _Z13Can_GetUIModev();
  v4 = (unsigned int)((uint8)v8 >> 0x20);
  v2 = (int4)v8 + -1;
  switch((int4)v8) {
    case 1:
      v7 = CONCAT22(v7._2_2_,0x101);
      v8 = _ZN4CCan12GetRadioInfoEv(a0);
      v4 = (unsigned int)((uint8)v8 >> 0x20);
      v2 = (int4)v8;
      v5 = *(uint1 *)&a0[0x32a];
      if (4 <= v5) // branch-flip
        v5 += 0xd;
      else if (v5 != 3)
        v5 += 1;
      v7._0_3_ = CONCAT12(v5,(unsigned short)v7);
      v7 = CONCAT13((char)a0[0x32b],(undefined3)v7);
      v9._0_2_ = CONCAT11(((char *)a0)[0xca9],(char)((uint4)a0[0x32b] >> 8));
      goto label_141efc;
    case 2:
    case 4:
      v6 = 2;
      break;
    case 3:
      v7 = CONCAT22(v7._2_2_,0x3008);
      v8 = _ZN4CCan12GetMediaInfoEv(a0);
      v4 = (unsigned int)((uint8)v8 >> 0x20);
      v2 = (int4)v8;
      goto label_141efc;
    case 5:
      v6 = 0xb;
      break;
    case 6:
    case 10:
      v6 = 3;
      break;
    default:
      v6 = 7;
      break;
    case 9:
      v6 = 6;
      break;
    case 0x11:
      v7 = (uint4)v7._2_2_ << 0x10;
      goto label_141efc;
    
  }
  v7._0_2_ = CONCAT11(0x30,v6);
label_141efc:
  v3 = _Z12GetTickCountv(v2,v4);
  if (memcmp((void *)((int4)a0 + 0xf71),&v7,8)) // branch-flip
    memcpy((void *)((int4)a0 + 0xf71),&v7,8);
  else if (v3 < a0[0x3e0] + 1000U) goto label_141f3e;
  a0[0x3e0] = v3;
  (**(code **)(*a0 + 0x2c))(a0,0x82,&v7,8);
label_141f3e:
  if (v10 == *v1)
    return;
  __stack_chk_fail(); // no-return
}


// Function: CCanZHV3::SendTime @ 0x141f54
void CCanZHV3::SendTime(int4 *a0)
{
  int4 *v1;
  uint2 v2; // stack - 0x2c
  uint4 v3; // stack - 0x1c
  char v4; // stack - 0x2a
  char v5; // stack - 0x26
  char v6; // stack - 0x24
  char v7; // stack - 0x22
  unsigned int v8; // stack - 0x18
  int4 v9; // stack - 0x14
  
  v1 = dat_252818;
  v9 = *dat_252818;
  v3 = 0;
  v8 = 0;
  _Z12GetLocalTimeP11_SYSTEMTIME(&v2);
  if (2000 <= v2)
    v3 = (uint1)((char)v2 + 0x30);
  v3._0_2_ = CONCAT11(v4,(char)v3);
  v3._0_3_ = CONCAT12(v5,(unsigned short)v3);
  v3 = CONCAT13(v6,(undefined3)v3);
  v8 = CONCAT31(v8._1_3_,v7);
  if (memcmp((void *)((int4)a0 + 0xf69),&v3,7)) {
    memcpy((void *)((int4)a0 + 0xf69),&v3,7);
    (**(code **)(*a0 + 0x2c))(a0,0x85,&v3,7);
  }
  if (v9 != *v1)
    __stack_chk_fail(); // no-return
  return;
}


// Function: CCanZHV3::SendBtSta @ 0x141fe0
void CCanZHV3::SendBtSta(int4 *a0,unsigned int a1,unsigned int a2) // return-dupe
{
  char v1; // r0
  char v2; // r1
  uint1 v3;
  int4 v4; // r4
  unsigned int v5; // stack - 0x14
  unsigned int v6; // stack - 0x10
  
  v5 = a1;
  v6 = a2;
  _ZN4CCan9GetBtInfoEv();
  v5 = 0;
  v3 = *(uint1 *)&a0[0x2f4];
  if (v3 != 3) { // branch-flip
    if (v3 != 4) {
      if (v3 != 2) goto label_142006;
      v3 = 1;
    }
  }
  else {
    v3 = 2;
  }
  v5 = (uint4)v3 << 8;
label_142006:
  v4 = a0[0x2f5];
  v1 = __aeabi_idiv(v4,0x3c);
  v5._0_3_ = CONCAT12(v1,(unsigned short)v5);
  __aeabi_idivmod(v4,0x3c);
  v5 = CONCAT13(v2,(undefined3)v5);
  if (!memcmp((void *)((int4)a0 + 0xf79),&v5,4))
    return;
  memcpy((void *)((int4)a0 + 0xf79),&v5,4);
  (**(code **)(*a0 + 0x2c))(a0,0x88,&v5,4);
  return;
}


// Function: CCanZHV3::QueryEPS @ 0x14205c
void CCanZHV3::QueryEPS(void *a0)
{
  uint4 v1; // r0
  int4 v2; // r0
  unsigned int v3; // r1
  unsigned long long v4;
  
  v4 = _Z13Can_IsCamModev();
  v3 = (unsigned int)((uint8)v4 >> 0x20);
  v2 = (int4)v4;
  if ((((v2) || (v4 = _Z16Can_IsAvmCamModev(v3), v3 = (unsigned int)((uint8)v4 >> 0x20), v2 = (int4)v4, v2)) && (v1 = _Z12GetTickCountv(v2,v3), ((int4 *)a0)[0x112] + 400U < v1)) && (((int4 *)a0)[0x113] + 300U < v1)) {
    ((uint4 *)a0)[0x113] = v1;
    _ZN8CCanZHV35QueryEh(a0,10); // tail-call
    return;
  }
  return;
}


// Function: CCanZHV3::SendSourceInfo @ 0x14209a
unsigned int CCanZHV3::SendSourceInfo(unsigned int a0)
{
  _ZN8CCanZHV37SendSrcEv(a0);
  _ZN8CCanZHV38SendTimeEv(a0);
  _ZN8CCanZHV39SendBtStaEv(a0);
  _ZN8CCanZHV38QueryEPSEv(a0);
  return 0;
}

