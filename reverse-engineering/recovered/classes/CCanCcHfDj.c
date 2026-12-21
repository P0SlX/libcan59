// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanCcHfDj::CameraSet @ 0x1a1c06
void CCanCcHfDj::CameraSet(int4 *a0,unsigned int a1)
{
  unsigned int v1; // stack - 0xc
  
  v1 = a1;
  (**(code **)(*a0 + 0x2c))(a0,0x85,&v1,1,a0);
  return;
}


// Function: CCanCcHfDj::MediaCmd @ 0x1a1c1a
void CCanCcHfDj::MediaCmd(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0x8a,&v1,2,a0);
  return;
}


// Function: CCanCcHfDj::AcSet @ 0x1a1c32
void CCanCcHfDj::AcSet(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0xe0,&v1,2,a0);
  return;
}


// Function: CCanCcHfDj::MediaKey @ 0x1a1c76
void CCanCcHfDj::MediaKey(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0x74,&v1,2,a0);
  return;
}


// Function: CCanCcHfDj::CarSet @ 0x1a1bee
void CCanCcHfDj::CarSet(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0x82,&v1,2,a0);
  return;
}


// Function: CCanCcHfDj::Query @ 0x1a1c4a
void CCanCcHfDj::Query(int4 *a0,unsigned int a1)
{
  unsigned int v1; // stack - 0xc
  
  v1 = a1;
  (**(code **)(*a0 + 0x2c))(a0,0x90,&v1,1,a0);
  return;
}


// Function: CCanCcHfDj::AmpSet @ 0x1a1c5e
void CCanCcHfDj::AmpSet(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0x84,&v1,2,a0);
  return;
}


// Function: CCanCcHfDj::CCanCcHfDj @ 0x1a1320
unsigned int * CCanCcHfDj::CCanCcHfDj(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x24dc70;
  _ZN4CCan10SetCanTypeEj(a0,0xe6);
  _ZN4CCan13SetSubTypeMaxEj(a0,1);
  a0[0x109] = 1;
  a0[0x108] = 1;
  a0[0x10b] = 1;
  *(char *)&a0[0x3d9] = 0;
  memset((void *)((int4)a0 + 0xf65),0,8);
  memset(&a0[0x3c6],0,0x11);
  memset(&a0[0x3cb],0,0x10);
  memset(&a0[0x3cf],0,8);
  memset(&a0[0x3d1],0,10);
  memset((void *)((int4)a0 + 0xf4e),0,0xc);
  memset((void *)((int4)a0 + 0xf5a),0,10);
  a0[0x3dc] = 0;
  a0[0x3dd] = 0;
  return a0;
}


// Function: CCanCcHfDj::Stop @ 0x1a12d2
unsigned int CCanCcHfDj::Stop(void)
{
  return 0;
}


// Function: CCanCcHfDj::Start @ 0x1a12d6
unsigned int CCanCcHfDj::Start(int4 *a0)
{
  _ZN4CCan10DisconnectEv();
  _Z5Sleepi(10);
  (**(code **)(*a0 + 0x18))(a0);
  return 0;
}


// Function: CCanCcHfDj::~CCanCcHfDj @ 0x1a12f0
unsigned int * CCanCcHfDj::~CCanCcHfDj(unsigned int *a0)
{
  *a0 = 0x24dc70;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanCcHfDj::~CCanCcHfDj @ 0x1a130c
unsigned int CCanCcHfDj::~CCanCcHfDj(unsigned int a0)
{
  _ZN10CCanCcHfDjD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanCcHfDj::DealSWKey @ 0x1a13c8
void CCanCcHfDj::DealSWKey(unsigned int a0,unsigned int a1,int4 a2) // return-dupe x2
{
  unsigned int v1;
  
  if (a2 == 1) {
    switch(a1) {
      case 1:
        v1 = 0x10001;
        break;
      case 2:
        v1 = 0x10002;
        break;
      case 3:
        v1 = 0x10044;
        break;
      case 4:
        v1 = 0x10043;
        break;
      case 5:
        v1 = 0x10000;
        break;
      default:
        return;
      case 7:
        v1 = 0x10005;
        break;
      case 9:
        v1 = 0x10003;
        break;
      case 10:
        v1 = 0x10004;
        break;
      case 0xb:
        v1 = 0x10054;
        break;
      case 0x10:
      case 0x11:
        _ZN4CCan7GotoWinEi(a0,0xd9); // tail-call
        return;
      
    }
    _ZN4CCan15HandleKeyDirectEi(a0,v1); // tail-call
    return;
  }
  _ZN4CCan10DealVolKeyEiiii(a0,1,2,a1,a2 == 2,a1,a2);
  return;
}


// Function: CCanCcHfDj::DealMediaKey @ 0x1a1460
void CCanCcHfDj::DealMediaKey(unsigned int a0,int4 a1,int4 a2)
{
  uint4 v1; // r1
  int4 v2;
  
  switch(a1) {
    case 1:
      v2 = 0x10001;
      break;
    case 2:
      v2 = 0x10002;
      break;
    case 3:
      v2 = 0x10059;
      break;
    case 4:
      v2 = 0x1005a;
      break;
    default:
      if (a2 != 1)
        return;
      v1 = a1 - 5U & 0xff;
      if (9 <= v1)
        return;
      v2 = *(int4 *)(v1 * 4 + 0x244b34);
      a2 = v2;
    
  }
  if (!a2)
    return;
  _ZN4CCan15HandleKeyDirectEi(a0,v2); // tail-call
  return;
}


// Function: CCanCcHfDj::Temp2Str @ 0x1a14bc
void CCanCcHfDj::Temp2Str(void *a0,int4 a1)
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
  if (v3 != 0x20) { // branch-flip
    if (v3) {
      v4 = (float8)(int8)v3 * 0.5 + 16.0;
      sprintf(v1,0x22c0bc,SUB84(v4,0),(int4)(((union { double from; unsigned long long to; }){ .from = v4 }).to >> 0x20));
      return;
    }
    v2 = 0x22c0a5;
  }
  else {
    v2 = 0x22c0a8;
  }
  strcpy(v1,v2);
  return;
}


// Function: CCanCcHfDj::DealAC @ 0x1a1514
void CCanCcHfDj::DealAC(void *a0,uint1 *a1)
{
  uint1 v1;
  uint4 v2; // r3
  
  memset((void *)((int4)a0 + 0x184),0,0x158);
  ((unsigned int *)a0)[0x61] = 1;
  ((uint4 *)a0)[0x62] = (uint4)(*a1 >> 7);
  ((uint4 *)a0)[99] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[100] = (*a1 & 0x3f) >> 5;
  ((uint4 *)a0)[0x66] = (*a1 & 0xf) >> 3;
  ((uint4 *)a0)[0x67] = (*a1 & 7) >> 2;
  ((uint4 *)a0)[0x6c] = (*a1 & 3) >> 1;
  ((uint4 *)a0)[0x69] = *a1 & 1;
  ((uint4 *)a0)[0x6f] = (uint4)(a1[1] >> 7);
  ((uint4 *)a0)[0x73] = (a1[1] & 0x7f) >> 6;
  ((uint4 *)a0)[0x74] = (a1[1] & 0x3f) >> 5;
  v2 = a1[1] & 0xf;
  if (8 <= v2)
    v2 = 8;
  ((uint4 *)a0)[0x75] = v2;
  ((unsigned int *)a0)[0x76] = 8;
  ((uint4 *)a0)[0x77] = (uint4)a1[2];
  ((uint4 *)a0)[0x78] = (uint4)a1[3];
  _ZN10CCanCcHfDj8Temp2StrEi(a0,1);
  _ZN10CCanCcHfDj8Temp2StrEi(a0,0);
  if (memcmp((void *)((int4)a0 + 0xf65),a1,4)) {
    memcpy((void *)((int4)a0 + 0xf65),a1,4);
    _ZN4CCan8HandleACEv(a0);
  }
  ((unsigned int *)a0)[0x117] = 0;
  ((unsigned int *)a0)[0x114] = 1;
  ((unsigned int *)a0)[0x115] = 1;
  v1 = a1[5];
  ((uint4 *)a0)[0x116] = v1 & 0x7f;
  if ((char)a1[5] <= '\xff')
    ((int4 *)a0)[0x116] = -(v1 & 0x7f);
  ((int4 *)a0)[0x116] = ((int4 *)a0)[0x116] * 10;
  __android_log_print(3,"[lgb]CanNative","m_OutTemp.Val = %d");
  return;
}


// Function: CCanCcHfDj::CalcRadar @ 0x1a162c
unsigned int CCanCcHfDj::CalcRadar(unsigned int a0,int4 a1) // return-dupe
{
  if (a1 == 2)
    return 1;
  if (a1 == 4)
    return 2;
  if (a1 == 6)
    return 3;
  if (a1 != 8) {
    if (a1 == 10)
      return 6;
    if (a1 != 0xc) {
      if (a1 != 0xe)
        return 0;
      return 10;
    }
    return 8;
  }
  return 4;
}


// Function: CCanCcHfDj::DealRadar @ 0x1a1666
void CCanCcHfDj::DealRadar(void *a0,void *a1)
{
  char v1;
  
  memset((void *)((int4)a0 + 0x2dc),0,0x1c);
  ((unsigned int *)a0)[0xb7] = 1;
  ((unsigned int *)a0)[0xb8] = 1;
  ((unsigned int *)a0)[0xbd] = _Z12GetTickCountv();
  v1 = ((char *)a1)[1];
  ((unsigned int *)a0)[0xb9] = _ZN10CCanCcHfDj9CalcRadarEh(a0,(uint1)v1);
  v1 = ((char *)a1)[2];
  ((unsigned int *)a0)[0xba] = _ZN10CCanCcHfDj9CalcRadarEh(a0,(uint1)v1);
  v1 = ((char *)a1)[3];
  ((unsigned int *)a0)[0xbb] = _ZN10CCanCcHfDj9CalcRadarEh(a0,(uint1)v1);
  v1 = ((char *)a1)[4];
  ((unsigned int *)a0)[0xbc] = _ZN10CCanCcHfDj9CalcRadarEh(a0,(uint1)v1);
  memset((void *)((int4)a0 + 0x2f8),0,0x1c);
  ((unsigned int *)a0)[0xbe] = 1;
  ((unsigned int *)a0)[0xbf] = 1;
  ((unsigned int *)a0)[0xc4] = _Z12GetTickCountv();
  v1 = ((char *)a1)[5];
  ((unsigned int *)a0)[0xc0] = _ZN10CCanCcHfDj9CalcRadarEh(a0,(uint1)v1);
  v1 = ((char *)a1)[6];
  ((unsigned int *)a0)[0xc1] = _ZN10CCanCcHfDj9CalcRadarEh(a0,(uint1)v1);
  v1 = ((char *)a1)[7];
  ((unsigned int *)a0)[0xc2] = _ZN10CCanCcHfDj9CalcRadarEh(a0,(uint1)v1);
  v1 = ((char *)a1)[8];
  ((unsigned int *)a0)[0xc3] = _ZN10CCanCcHfDj9CalcRadarEh(a0,(uint1)v1);
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanCcHfDj::DealBaseInfo @ 0x1a1714
void CCanCcHfDj::DealBaseInfo(void *a0,uint1 *a1)
{
  ((char *)a0)[0x438] = 1;
  ((char *)a0)[0x439] = 1;
  ((uint1 *)a0)[0x43b] = *a1 >> 7;
  ((uint1 *)a0)[0x43a] = (uint1)(((uint4)*a1 << 0x19) >> 0x1f);
  ((uint1 *)a0)[0x43d] = (uint1)(((uint4)*a1 << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0x43c] = (uint1)(((uint4)*a1 << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0x43e] = (uint1)(((uint4)*a1 << 0x1c) >> 0x1f);
  ((uint1 *)a0)[0x43f] = (uint1)(((uint4)*a1 << 0x1d) >> 0x1f);
  if (((uint1 *)a0)[0xf64] != (*a1 & 0xfc)) {
    ((uint1 *)a0)[0xf64] = *a1 & 0xfc;
    _ZN4CCan7GotoWinEi(a0,0x80); // tail-call
    return;
  }
  return;
}


// Function: CCanCcHfDj::DealCarInfo @ 0x1a1774
void CCanCcHfDj::DealCarInfo(void *a0,uint1 *a1)
{
  ((char *)a0)[0xf2c] = 1;
  ((char *)a0)[0xf2d] = 1;
  ((int4 *)a0)[0x3cc] = (uint4)a1[1] + (uint4)*a1 * 0x100;
  ((uint1 *)a0)[0xf34] = a1[2];
  ((uint1 *)a0)[0xf35] = a1[3];
  ((uint1 *)a0)[0xf36] = a1[4];
  ((uint1 *)a0)[0xf37] = a1[5];
  ((uint1 *)a0)[0xf38] = a1[6];
  return;
}


// Function: CCanCcHfDj::DealPdInfo @ 0x1a17aa
void CCanCcHfDj::DealPdInfo(void *a0,uint1 *a1)
{
  ((char *)a0)[0xf3c] = 1;
  ((char *)a0)[0xf3d] = 1;
  ((uint1 *)a0)[0xf3e] = *a1 >> 7;
  ((uint1 *)a0)[0xf3f] = *a1 & 0x7f;
  ((uint1 *)a0)[0xf40] = a1[1] >> 7;
  ((uint1 *)a0)[0xf41] = a1[1] & 0x7f;
  ((uint1 *)a0)[0xf42] = a1[2] >> 7;
  ((uint1 *)a0)[0xf43] = a1[2] & 0x7f;
  return;
}


// Function: CCanCcHfDj::DealChairInfo @ 0x1a17f2
void CCanCcHfDj::DealChairInfo(void *a0,uint1 *a1)
{
  ((char *)a0)[0xf44] = 1;
  ((char *)a0)[0xf45] = 1;
  ((uint1 *)a0)[0xf46] = *a1 & 0xf;
  ((uint1 *)a0)[0xf47] = *a1 >> 4;
  ((uint1 *)a0)[0xf48] = a1[1] & 0xf;
  ((uint1 *)a0)[0xf49] = a1[1] >> 4;
  ((uint1 *)a0)[0xf4a] = a1[2] & 0xf;
  ((uint1 *)a0)[0xf4b] = a1[2] >> 4;
  ((uint1 *)a0)[0xf4c] = a1[3] & 0xf;
  ((uint1 *)a0)[0xf4d] = a1[3] >> 4;
  return;
}


// Function: CCanCcHfDj::DealSourceInfo @ 0x1a1846
void CCanCcHfDj::DealSourceInfo(void *a0,char *a1) // return-dupe
{
  char v1;
  
  ((char *)a0)[0xf4e] = 1;
  ((char *)a0)[0xf4f] = 1;
  v1 = *a1;
  ((char *)a0)[0xf50] = v1;
  if (v1 != '\x02')
    return;
  ((char *)a0)[0xf51] = a1[2];
  ((char *)a0)[0xf52] = a1[3];
  ((char *)a0)[0xf53] = a1[4];
  ((uint1 *)a0)[0xf54] = (uint1)(((uint4)(uint1)a1[5] << 0x1f) >> 0x1f);
  ((uint1 *)a0)[0xf55] = (uint1)(((uint4)(uint1)a1[5] << 0x1e) >> 0x1f);
  ((uint1 *)a0)[0xf56] = (uint1)(((uint4)(uint1)a1[5] << 0x1d) >> 0x1f);
  ((uint1 *)a0)[0xf57] = (uint1)(((uint4)(uint1)a1[5] << 0x1c) >> 0x1f);
  ((char *)a0)[0xf58] = a1[6];
  ((char *)a0)[0xf59] = a1[7];
  return;
}


// Function: CCanCcHfDj::DealCarSet @ 0x1a18a2
void CCanCcHfDj::DealCarSet(void *a0,char *a1)
{
  ((char *)a0)[0xf18] = 1;
  ((char *)a0)[0xf19] = 1;
  ((char *)a0)[0xf1a] = *a1;
  ((char *)a0)[0xf1b] = a1[1];
  ((char *)a0)[0xf1c] = a1[2];
  ((uint1 *)a0)[0xf1d] = (uint1)(((uint4)(uint1)a1[3] << 0x1f) >> 0x1f);
  ((uint1 *)a0)[0xf1e] = (uint1)(((uint4)(uint1)a1[3] << 0x1e) >> 0x1f);
  ((uint1 *)a0)[0xf1f] = a1[4] & 3;
  ((uint1 *)a0)[0xf20] = (uint1)(((uint4)(uint1)a1[4] << 0x1d) >> 0x1f);
  ((uint1 *)a0)[0xf21] = (uint1)(((uint4)(uint1)a1[4] << 0x1c) >> 0x1f);
  ((uint1 *)a0)[0xf22] = (uint1)(((uint4)(uint1)a1[4] << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0xf23] = (uint1)(((uint4)(uint1)a1[4] << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0xf24] = (uint1)(((uint4)(uint1)a1[4] << 0x19) >> 0x1f);
  ((uint1 *)a0)[0xf25] = (uint1)(((uint4)(uint1)a1[5] << 0x1f) >> 0x1f);
  ((uint1 *)a0)[0xf26] = (uint1)(((uint4)(uint1)a1[5] << 0x1e) >> 0x1f);
  ((uint1 *)a0)[0xf27] = (uint1)(((uint4)(uint1)a1[5] << 0x1d) >> 0x1f);
  ((uint1 *)a0)[0xf28] = (uint1)(((uint4)(uint1)a1[5] << 0x1c) >> 0x1f);
  return;
}


// Function: CCanCcHfDj::DealVer @ 0x1a1938
void CCanCcHfDj::DealVer(void *a0,int4 a1)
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


// Function: CCanCcHfDj::DealAmpInfo @ 0x1a1986
void CCanCcHfDj::DealAmpInfo(void *a0,char *a1)
{
  ((char *)a0)[0xf5a] = 1;
  ((char *)a0)[0xf5b] = 1;
  ((char *)a0)[0xf5c] = *a1;
  ((char *)a0)[0xf5d] = a1[1];
  ((char *)a0)[0xf5e] = a1[2];
  ((char *)a0)[0xf5f] = a1[3];
  ((char *)a0)[0xf60] = a1[4];
  ((char *)a0)[0xf61] = a1[5];
  ((char *)a0)[0xf62] = a1[6];
  ((char *)a0)[0xf63] = a1[7];
  return;
}


// Function: CCanCcHfDj::DealEPS @ 0x1a19c2
void CCanCcHfDj::DealEPS(void *a0,void *a1) // return-dupe
{
  int2 v1; // r0
  unsigned short v2; // r3
  
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(a0,a1);
  memcpy((void *)((int4)a0 + 0x442),a1,2);
  if (0x1501 <= ((int2 *)a0)[0x221]) // branch-flip
    v2 = 0x1500;
  else {
    if (-0x1500 <= ((int2 *)a0)[0x221]) goto label_1a1a02;
    v2 = 0xeb00;
  }
  ((unsigned short *)a0)[0x221] = v2;
label_1a1a02:
  v1 = __aeabi_idiv(((int2 *)a0)[0x221] * 0x438,0x1500);
  ((int2 *)a0)[0x221] = v1;
  if (v1 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v1;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanCcHfDj::HandleCanCmd @ 0x1a1a30
unsigned int CCanCcHfDj::HandleCanCmd(void *a0,void *a1,unsigned int a2,unsigned int a3)
{
  uint1 v1;
  int4 v2; // r1
  
  v2 = (int4)a1 + 3;
  ((uint4 *)a0)[0x3bf] = (uint4)((uint1 *)a1)[2];
  v1 = ((uint1 *)a1)[1];
  if (v1 != 0x10) { // branch-flip
    if (0x11 <= v1) { // branch-flip
      if (v1 != 0x1c) { // branch-flip
        if (0x1d <= v1) { // branch-flip
          if (v1 != 0x30) { // branch-flip
            if (v1 != 0x31) { // branch-flip
              if (v1 == 0x21)
                _ZN10CCanCcHfDj12DealMediaKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
            }
            else {
              _ZN10CCanCcHfDj11DealAmpInfoEPh(a0,v2);
            }
          }
          else {
            _ZN10CCanCcHfDj7DealVerEPh(a0,v2,0x30);
          }
        }
        else if (v1 != 0x11) { // branch-flip
          if (v1 == 0x13)
            _ZN10CCanCcHfDj13DealChairInfoEPh(a0,v2);
        }
        else {
          _ZN10CCanCcHfDj10DealPdInfoEPh(a0,v2);
        }
      }
      else {
        _ZN10CCanCcHfDj14DealSourceInfoEPh(a0,v2);
      }
    }
    else if (v1 != 3) { // branch-flip
      if (4 <= v1) { // branch-flip
        if (v1 != 6) { // branch-flip
          if (v1 != 9) { // branch-flip
            if (v1 == 4)
              _ZN10CCanCcHfDj10DealCarSetEPh(a0,v2);
          }
          else {
            _ZN10CCanCcHfDj9DealRadarEPh(a0,v2,9);
          }
        }
        else {
          _ZN10CCanCcHfDj7DealEPSEPh();
        }
      }
      else if (v1 != 1) { // branch-flip
        if (v1 == 2)
          _ZN10CCanCcHfDj6DealACEPh(a0,v2);
      }
      else {
        _ZN10CCanCcHfDj9DealSWKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
      }
    }
    else {
      _ZN10CCanCcHfDj12DealBaseInfoEPh(a0,v2);
    }
  }
  else {
    _ZN10CCanCcHfDj11DealCarInfoEPh(a0,v2,a1,0x10,a3);
  }
  return 0;
}


// Function: CCanCcHfDj::SendCompass @ 0x1a1ad8
unsigned long long CCanCcHfDj::SendCompass(int4 *a0,unsigned int a1,unsigned int a2)
{
  int4 *v1;
  uint4 v2; // r0
  char v3; // stack - 0x1c
  char v4; // stack - 0x1b
  char v5; // stack - 0x1a
  char v6; // stack - 0x19
  unsigned int v7; // stack - 0x18
  int4 v8; // stack - 0x14
  
  v1 = dat_252818;
  v6 = (char)((uint4)a1 >> 0x18);
  v5 = (char)((uint4)a1 >> 0x10);
  v4 = (char)((uint4)a1 >> 8);
  v3 = (char)a1;
  v8 = *dat_252818;
  v7 = a2;
  v2 = _Z12GetTickCountv(a0,a1);
  if (v2 <= a0[0x3dc] + 900U) goto label_1a1b7e;
  a0[0x3dc] = v2;
  _Z15Can_GetNaviInfoR12Can_NaviInfo(&a0[0x1fc]);
  v2 = a0[0x200];
  v6 = 0;
  v3 = 0;
  v7 = 0;
  if (0x10 <= v2) { // branch-flip
    if (0x3c <= v2 - 0x10) { // branch-flip
      if (0x1e <= v2 - 0x4c) {
        if (0x3c <= v2 - 0x6a) { // branch-flip
          if (0x1e <= v2 - 0xa6) { // branch-flip
            if (0x3c <= v2 - 0xc4) { // branch-flip
              if (0x1e <= v2 - 0x100) { // branch-flip
                if (0x3b < v2 - 0x11e) goto label_1a1b60;
                v3 = 0x70;
              }
              else {
                v3 = 0x20;
              }
            }
            else {
              v3 = 0x50;
            }
          }
          else {
            v3 = 0x10;
          }
        }
        else {
          v3 = 0x40;
        }
      }
    }
    else {
      v3 = 0x60;
    }
  }
  else {
label_1a1b60:
    v3 = 0x30;
  }
  v4 = 0;
  v5 = 0;
  (**(code **)(*a0 + 0x2c))(a0,0xc9,&v3,3);
label_1a1b7e:
  if (v8 == *v1)
    return CONCAT17(v6,CONCAT16(v5,CONCAT15(v4,CONCAT14(v3,a0))));
  __stack_chk_fail(); // no-return
}


// Function: CCanCcHfDj::SendTime @ 0x1a1b90
void CCanCcHfDj::SendTime(int4 *a0,unsigned int a1) // return-dupe
{
  uint4 v1; // r0
  char v2 [20];
  char v3 [4];
  
  v1 = _Z12GetTickCountv(a0,a1);
  if (v1 <= a0[0x3dd] + 1000U)
    return;
  a0[0x3dd] = v1;
  memset(v2,0,0x10);
  _Z12GetLocalTimeP11_SYSTEMTIME(v2);
  (**(code **)(*a0 + 0x2c))(a0,0xe1,v3,2);
  return;
}


// Function: CCanCcHfDj::SendSourceInfo @ 0x1a1bdc
unsigned int CCanCcHfDj::SendSourceInfo(unsigned int a0)
{
  _ZN10CCanCcHfDj8SendTimeEv(a0);
  _ZN10CCanCcHfDj11SendCompassEv(a0);
  return 0;
}

