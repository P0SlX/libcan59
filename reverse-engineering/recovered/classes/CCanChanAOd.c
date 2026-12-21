// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanChanAOd::CarSet @ 0x1b1b88
void CCanChanAOd::CarSet(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0x83,&v1,2,a0);
  return;
}


// Function: CCanChanAOd::CarTrackSet @ 0x1b1774
void CCanChanAOd::CarTrackSet(int4 *a0,int4 a1)
{
  char v1;
  char v2;
  uint4 v3; // stack - 0xc
  
  if (a1) // branch-flip
    v2 = (char)a1;
  else {
    v1 = *(char *)&a0[0x3d8];
    *(uint1 *)&a0[0x3d8] = v1 + 1U;
    if (4 <= (uint1)(v1 + 1U))
      *(char *)&a0[0x3d8] = 1;
    v2 = *(char *)&a0[0x3d8];
  }
  v3 = CONCAT31((undefined3)((uint4)a1 >> 8),v2) & 0xffff00ff;
  (**(code **)(*a0 + 0x2c))(a0,0x85,&v3,2,a0);
  return;
}


// Function: CCanChanAOd::Query @ 0x1b1ba0
void CCanChanAOd::Query(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0x90,&v1,2,a0);
  return;
}


// Function: CCanChanAOd::CCanChanAOd @ 0x1b1618
unsigned int * CCanChanAOd::CCanChanAOd(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x24e990;
  _ZN4CCan10SetCanTypeEj(a0,0x10d);
  _ZN4CCan13SetSubTypeMaxEj(a0,1);
  a0[0x109] = 1;
  a0[0x108] = 1;
  a0[0x10b] = 1;
  a0[0x3d5] = 0;
  *(char *)&a0[0x3d6] = 0;
  *(char *)&a0[0x3d8] = 0;
  a0[0x3d7] = 0;
  memset(&a0[0x3d3],0,8);
  memset(&a0[0x3c6],0,0xc);
  memset(&a0[0x3c9],0,0x28);
  return a0;
}


// Function: CCanChanAOd::Stop @ 0x1b15d0
unsigned int CCanChanAOd::Stop(void)
{
  return 0;
}


// Function: CCanChanAOd::Start @ 0x1b15d4
unsigned int CCanChanAOd::Start(int4 *a0)
{
  (**(code **)(*a0 + 0x18))();
  _Z5Sleepi(10);
  return 0;
}


// Function: CCanChanAOd::~CCanChanAOd @ 0x1b15e8
unsigned int * CCanChanAOd::~CCanChanAOd(unsigned int *a0)
{
  *a0 = 0x24e990;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanChanAOd::~CCanChanAOd @ 0x1b1604
unsigned int CCanChanAOd::~CCanChanAOd(unsigned int a0)
{
  _ZN11CCanChanAOdD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanChanAOd::dealCarInfo @ 0x1b1690
void CCanChanAOd::dealCarInfo(void *a0,uint1 *a1)
{
  uint1 v1;
  uint1 v2; // r3
  
  ((char *)a0)[0x438] = 1;
  ((char *)a0)[0x439] = 1;
  ((uint1 *)a0)[0x43a] = (uint1)(((uint4)*a1 << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0x43b] = (uint1)(((uint4)*a1 << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0x43c] = (uint1)(((uint4)*a1 << 0x1c) >> 0x1f);
  ((uint1 *)a0)[0x43d] = (uint1)(((uint4)*a1 << 0x1d) >> 0x1f);
  ((uint1 *)a0)[0x43e] = (uint1)(((uint4)*a1 << 0x1e) >> 0x1f);
  ((uint1 *)a0)[0x43f] = (uint1)(((uint4)*a1 << 0x1f) >> 0x1f);
  v1 = *a1;
  v2 = v1 & 0x3f;
  if ((((uint1 *)a0)[0xf58] != v2) && (((uint1 *)a0)[0xf58] = v2, v1 & 0x3f))
    _ZN4CCan10HandleDoorEv(a0);
  ((unsigned int *)a0)[0x3c6] = 1;
  ((unsigned int *)a0)[0x3c7] = 1;
  ((int4 *)a0)[0x3c8] = (uint4)a1[2] + (uint4)a1[1] * 0x100;
  return;
}


// Function: CCanChanAOd::calcRadar @ 0x1b170c
char CCanChanAOd::calcRadar(unsigned int a0,int4 a1)
{
  uint4 v1; // r1
  
  v1 = a1 - 1U & 0xff;
  if (v1 <= 2)
    return *(char *)(v1 + 0x2450fa);
  return 0;
}


// Function: CCanChanAOd::dealRadar @ 0x1b1724
void CCanChanAOd::dealRadar(void *a0,int4 a1,char *a2)
{
  char v1;
  unsigned int *v2; // r5
  unsigned long long v3;
  
  v2 = &((unsigned int *)a0)[0xb7];
  if (!a1)
    v2 = &((unsigned int *)a0)[0xbe];
  v2[1] = 1;
  *v2 = 1;
  v1 = *a2;
  v2[2] = _ZN11CCanChanAOd9calcRadarEh(a0,(uint1)v1);
  v1 = a2[1];
  v2[3] = _ZN11CCanChanAOd9calcRadarEh(a0,(uint1)v1);
  v1 = a2[2];
  v2[4] = _ZN11CCanChanAOd9calcRadarEh(a0,(uint1)v1);
  v3 = _ZN11CCanChanAOd9calcRadarEh(a0,(uint1)a2[3]);
  v2[5] = (int4)v3;
  v2[6] = _Z12GetTickCountv((int4)v3,(int4)((uint8)v3 >> 0x20));
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanChanAOd::dealSWKey @ 0x1b17b0
void CCanChanAOd::dealSWKey(void *a0,unsigned int a1,int4 a2) // ternary x2
{
  unsigned int v1; // r1
  
  if (a2 == 1) {
    switch(a1) {
      case 1:
      case 0x11:
        v1 = 0x10001;
        break;
      case 2:
      case 0x12:
        v1 = 0x10002;
        break;
      case 3:
        _ZN4CCan9GetBtInfoEv();
        v1 = (((char *)a0)[0xbd0] != '\x02') ? 0x10043 : 0x10003; // branch-flip
        break;
      case 4:
        _ZN4CCan9GetBtInfoEv();
        v1 = (2 <= ((uint1 *)a0)[0xbd0]) ? 0x10004 : 0x10044; // branch-flip
        break;
      case 5:
        v1 = 0x10000;
        break;
      case 6:
        v1 = 0x10005;
        break;
      default:
        v1 = 0;
        break;
      case 10:
        v1 = 0x10014;
        break;
      case 0x13:
        v1 = 0x10047;
        break;
      case 0x15:
        v1 = 0x10044;
        break;
      case 0x16:
        v1 = 0x10043;
        break;
      case 0x17:
        v1 = 0x10039;
      
    }
    _ZN4CCan15HandleKeyDirectEi(a0,v1); // tail-call
    return;
  }
  return;
}


// Function: CCanChanAOd::Temp2Str @ 0x1b1860
void CCanChanAOd::Temp2Str(void *a0,int4 a1)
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
      if (v3 <= 0x1e) {
        v4 = (float8)(int8)(v3 + -1) * 0.5 + 18.0;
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


// Function: CCanChanAOd::dealAC @ 0x1b18c8
void CCanChanAOd::dealAC(void *a0,uint1 *a1)
{
  uint1 v1;
  uint4 v2; // r3
  
  memset((void *)((int4)a0 + 0x184),0,0x158);
  ((unsigned int *)a0)[0x61] = 1;
  ((uint4 *)a0)[0x6b] = (*a1 & 0x3f) >> 5;
  ((uint4 *)a0)[0x66] = (*a1 & 0x1f) >> 4;
  ((uint4 *)a0)[99] = (*a1 & 0xf) >> 3;
  ((uint4 *)a0)[100] = (*a1 & 7) >> 2;
  ((uint4 *)a0)[0x6c] = (*a1 & 3) >> 1;
  ((uint4 *)a0)[0x69] = *a1 & 1;
  v1 = a1[1];
  ((unsigned int *)a0)[0x76] = 8;
  v2 = v1 & 0xf;
  if (8 <= v2)
    v2 = 8;
  ((uint4 *)a0)[0x75] = v2;
  ((uint4 *)a0)[0x62] = (uint4)(v2 != 0);
  switch(a1[2]) {
    case 0:
      ((unsigned int *)a0)[0x73] = 1;
      goto label_1b1974;
    case 1:
      ((unsigned int *)a0)[0x73] = 1;
      break;
    case 2:
      break;
    case 3:
      goto label_1b1970;
    case 4:
      ((unsigned int *)a0)[0x74] = 1;
label_1b1970:
      ((unsigned int *)a0)[0x6f] = 1;
      goto label_1b1974;
    default:
      goto label_1b1974;
    
  }
  ((unsigned int *)a0)[0x74] = 1;
label_1b1974:
  ((uint4 *)a0)[0x77] = (uint4)a1[3];
  ((uint4 *)a0)[0x78] = (uint4)a1[3];
  _ZN11CCanChanAOd8Temp2StrEi(a0,1);
  _ZN11CCanChanAOd8Temp2StrEi(a0,0);
  if ((memcmp((void *)((int4)a0 + 0xf4c),a1,4)) && (memcpy((void *)((int4)a0 + 0xf4c),a1,4), ((int4 *)a0)[0x62])) {
    _ZN4CCan8HandleACEv(a0); // tail-call
    return;
  }
  return;
}


// Function: CCanChanAOd::DealCarInfo1 @ 0x1b19be
void CCanChanAOd::DealCarInfo1(void *a0,char *a1) // return-dupe x2
{
  ((unsigned int *)a0)[0x3c9] = 1;
  ((unsigned int *)a0)[0x3ca] = 1;
  switch(*a1) {
    case 4:
      ((uint4 *)a0)[0x3cb] = (uint4)(uint1)a1[1];
      return;
    default:
      return;
    case 7:
      ((uint4 *)a0)[0x3cc] = (uint4)(uint1)a1[1];
      return;
    case 8:
      ((uint4 *)a0)[0x3cd] = (uint4)(uint1)a1[1];
      return;
    case 9:
      ((uint4 *)a0)[0x3ce] = (uint4)(uint1)a1[1];
      return;
    case 10:
      ((uint4 *)a0)[0x3cf] = (uint4)(uint1)a1[1];
      return;
    case 0xb:
      ((uint4 *)a0)[0x3d0] = (uint4)(uint1)a1[1];
      return;
    case 0x10:
      ((uint4 *)a0)[0x3d1] = (uint4)(uint1)a1[1];
      return;
    case 0x17:
      ((uint4 *)a0)[0x3d2] = (uint4)(uint1)a1[1];
      return;
    
  }
}


// Function: CCanChanAOd::DealEPS @ 0x1b1a2c
void CCanChanAOd::DealEPS(void *a0,char *a1,unsigned int a2,unsigned int a3) // return-dupe
{
  char v1;
  int2 v2; // r0
  int4 v3; // r2
  unsigned short v4; // r3
  
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(a0,a1);
  v1 = *a1;
  ((char *)a0)[0x442] = a1[1];
  ((char *)a0)[0x443] = v1;
  v4 = 0x1570;
  v3 = ((int2 *)a0)[0x221];
  if ((0x1570 < v3) || (v4 = 0xea90, v3 <= -0x1571))
    ((unsigned short *)a0)[0x221] = v4;
  v2 = __aeabi_idiv(((int2 *)a0)[0x221] * 0x438,0x1570,v3,0x438,a3);
  ((int2 *)a0)[0x221] = v2;
  if (v2 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v2;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanChanAOd::DealVer @ 0x1b1a94
void CCanChanAOd::DealVer(void *a0,int4 a1)
{
  int4 v1; // r2
  int4 v2; // r3
  
  memset((void *)((int4)a0 + 0x34c),0,0x50);
  if (0x21 <= ((int4 *)a0)[0x3bf])
    ((unsigned int *)a0)[0x3bf] = 0x20;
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


// Function: CCanChanAOd::SetRtCamCallBack @ 0x1b1ae2
void CCanChanAOd::SetRtCamCallBack(void *a0,unsigned int a1)
{
  ((unsigned int *)a0)[0x3d5] = a1;
  return;
}


// Function: CCanChanAOd::CallSlideCam @ 0x1b1ae8
void CCanChanAOd::CallSlideCam(void *a0,unsigned int a1) // return-dupe
{
  if (!((code **)a0)[0x3d5])
    return;
  (*((code **)a0)[0x3d5])(a1);
  return;
}


// Function: CCanChanAOd::HandleCanCmd @ 0x1b1af6
unsigned int CCanChanAOd::HandleCanCmd(void *a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x10
{
  uint1 v1;
  unsigned int v2; // r1
  int4 v3; // r2
  
  v3 = (int4)a1 + 3;
  ((uint4 *)a0)[0x3bf] = (uint4)((uint1 *)a1)[2];
  v1 = ((uint1 *)a1)[1];
  if (v1 == 0x29) {
    _ZN11CCanChanAOd7DealEPSEPh(a0,v3,v3,0x29,a3);
    return 0;
  }
  if (v1 <= 0x29) {
    if (v1 == 0x21) {
      _ZN11CCanChanAOd6dealACEPh(a0,v3);
      return 0;
    }
    if (v1 <= 0x21) {
      if (v1 != 0x20)
        return 0;
      _ZN11CCanChanAOd9dealSWKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
      return 0;
    }
    if (v1 != 0x22) { // branch-flip
      if (v1 != 0x23)
        return 0;
      v2 = 1;
    }
    else {
      v2 = 0;
    }
    _ZN11CCanChanAOd9dealRadarEiPh(a0,v2);
    return 0;
  }
  if (v1 == 0x3a) {
    _ZN11CCanChanAOd11dealCarInfoEPh(a0,v3);
    return 0;
  }
  if (v1 <= 0x3a) {
    if (v1 != 0x30)
      return 0;
    v2 = 1;
    if ('\0' <= ((char *)a1)[3])
      v2 = 2;
    _ZN11CCanChanAOd12CallSlideCamEi(a0,v2);
    return 0;
  }
  if (v1 == 0x52) {
    _ZN11CCanChanAOd12DealCarInfo1EPh(a0,v3);
    return 0;
  }
  if (v1 != 0xff)
    return 0;
  _ZN11CCanChanAOd7DealVerEPh(a0,v3);
  return 0;
}


// Function: CCanChanAOd::CarType @ 0x1b1bb8
void CCanChanAOd::CarType(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0xee,&v1,2,a0);
  return;
}


// Function: CCanChanAOd::CarTypeSet @ 0x1b1bd0
void CCanChanAOd::CarTypeSet(void *a0,unsigned int a1)
{
  uint4 v1; // r0
  unsigned int v2;
  
  v1 = _Z12GetTickCountv(a0,a1);
  if (v1 <= ((int4 *)a0)[0x3d7] + 1000U)
    return;
  ((uint4 *)a0)[0x3d7] = v1;
  v2 = 0;
  if (_ZNK4CCan13GetCanSubTypeEv(a0)) {
    if (_ZNK4CCan13GetCanSubTypeEv(a0) != 1)
      return;
    v2 = 1;
  }
  _ZN11CCanChanAOd7CarTypeEhh(a0,3,v2); // tail-call
  return;
}


// Function: CCanChanAOd::SendSourceInfo @ 0x1b1c0c
unsigned int CCanChanAOd::SendSourceInfo(unsigned int a0)
{
  _ZN11CCanChanAOd10CarTypeSetEv(a0);
  return 0;
}

