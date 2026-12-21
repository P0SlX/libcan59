// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanHT_X7::AcKey @ 0x14fe74
void CCanHT_X7::AcKey(int4 *a0,char a1,char a2,char a3,char a4)
{
  char v1 [3]; // stack - 0xc
  char v2; // stack - 0x9
  
  v1[1] = a2;
  v1[0] = a1;
  v1[2] = a3;
  v2 = a4;
  (**(code **)(*a0 + 0x2c))(a0,199,v1,4,a0);
  return;
}


// Function: CCanHT_X7::Query @ 0x14fe98
void CCanHT_X7::Query(int4 *a0,unsigned int a1)
{
  unsigned int v1; // stack - 0xc
  
  v1 = a1;
  (**(code **)(*a0 + 0x2c))(a0,0x90,&v1,1,a0);
  return;
}


// Function: CCanHT_X7::CarSet @ 0x14feac
void CCanHT_X7::CarSet(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,200,&v1,2,a0);
  return;
}


// Function: CCanHT_X7::CCanHT_X7 @ 0x14f440
unsigned int * CCanHT_X7::CCanHT_X7(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x24a6c0;
  _ZN4CCan10SetCanTypeEj(a0,0x56);
  _ZN4CCan13SetSubTypeMaxEj(a0,2);
  memset(&a0[0x3d9],0,8);
  memset((void *)((int4)a0 + 0xf6e),0,0xe);
  *(char *)&a0[0x3db] = 0;
  a0[0x109] = 1;
  a0[0x108] = 1;
  a0[0x10b] = 1;
  ((char *)a0)[0xf6d] = 0;
  *(char *)&a0[0x3df] = 0;
  a0[0x3e0] = 0;
  memset(&a0[0x3c6],0,0x4c);
  *(char *)&a0[0x3e1] = 0;
  a0[0x3e2] = 0;
  return a0;
}


// Function: CCanHT_X7::Start @ 0x14f3f8
unsigned int CCanHT_X7::Start(int4 *a0)
{
  (**(code **)(*a0 + 0x18))();
  return 0;
}


// Function: CCanHT_X7::Stop @ 0x14f404
unsigned int CCanHT_X7::Stop(void)
{
  _ZN4CCan10DisconnectEv();
  return 0;
}


// Function: CCanHT_X7::~CCanHT_X7 @ 0x14f410
unsigned int * CCanHT_X7::~CCanHT_X7(unsigned int *a0)
{
  *a0 = 0x24a6c0;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanHT_X7::~CCanHT_X7 @ 0x14f42c
unsigned int CCanHT_X7::~CCanHT_X7(unsigned int a0)
{
  _ZN9CCanHT_X7D2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanHT_X7::_DealKey @ 0x14f4bc
unsigned int CCanHT_X7::_DealKey(unsigned int a0,int4 a1,int4 a2) // return-dupe x3, ternary
{
  unsigned int v1; // r1
  unsigned int v2;
  int4 v3; // r3
  unsigned int v4;
  
  if (a2 == 1) {
    v3 = a1 + -1;
    v2 = 1;
    v4 = a0;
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
      default:
        return 0;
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
        v3 = 0x10054;
        v2 = 0x10004;
        v1 = (_ZNK4CCan13GetCanSubTypeEv(a0) != 2) ? 0x10004 : 0x10054; // branch-flip
      
    }
    _ZN4CCan15HandleKeyDirectEi(a0,v1,v2,v3,v4,a1);
    return 0;
  }
  _ZN4CCan10DealVolKeyEiiii(a0,1,2,a1,a2 == 2);
  return 0;
}


// Function: CCanHT_X7::Temp2Str @ 0x14f548
void CCanHT_X7::Temp2Str(void *a0,int4 a1,int4 a2)
{
  int4 v1; // r0
  unsigned int v2; // r1
  char *v3; // r1
  uint4 v4; // r2
  
  if (a1) { // branch-flip
    v4 = ((uint4 *)a0)[0x77];
    v1 = (int4)a0 + 0x1fc;
  }
  else {
    v4 = ((uint4 *)a0)[0x78];
    v1 = (int4)a0 + 0x204;
  }
  v4 &= 0x7f;
  if (a2) { // branch-flip
    if (v4 != 1) { // branch-flip
      if (v4 != 0xf) { // branch-flip
        if (v4 <= 0xf) {
          v3 = "Level%d";
          sprintf(v1,v3,v4,a0); // return-dupe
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
  }
  else if (v4 != 0x24) { // branch-flip
    if (v4 != 0x40) { // branch-flip
      if (v4 - 0x24 < 0x1d) {
        v3 = "%.1f℃";
        a0 = (void *)(((union { double from; unsigned long long to; }){ .from = (float8)(int8)(int4)v4 * 0.5 }).to >> 0x20);
        v4 = SUB84((float8)(int8)(int4)v4 * 0.5,0);
        sprintf(v1,v3,v4,a0);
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


// Function: CCanHT_X7::_DealAC @ 0x14f604
unsigned int CCanHT_X7::_DealAC(void *a0,uint1 *a1,unsigned int a2,unsigned int a3) // return-dupe
{
  uint1 v1;
  uint1 v2;
  unsigned int v3; // r2
  uint4 v4; // r6
  
  v4 = ((uint1 *)a0)[0xefc];
  if (8 <= v4)
    v4 = 8;
  if (!memcmp(a1,(void *)((int4)a0 + 0xf64),v4))
    return 0;
  memcpy((void *)((int4)a0 + 0xf64),a1,v4);
  memset((void *)((int4)a0 + 0x184),0,0x158);
  ((unsigned int *)a0)[0x61] = 1;
  ((uint4 *)a0)[0x62] = (uint4)(*a1 >> 7);
  ((uint4 *)a0)[99] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[100] = (*a1 & 0x3f) >> 5;
  v1 = *a1;
  ((uint4 *)a0)[0x66] = (v1 & 0xf) >> 3;
  ((uint4 *)a0)[0x67] = (*a1 & 7) >> 2;
  ((uint4 *)a0)[0x69] = (*a1 & 3) >> 1;
  ((uint4 *)a0)[0x6c] = *a1 & 1;
  v2 = a1[1];
  if (v2 != 1) { // branch-flip
    if (v2 != 2) { // branch-flip
      if (v2 != 3) {
        if (v2 != 4) goto label_14f6b4;
        ((unsigned int *)a0)[0x6f] = 1;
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
label_14f6b4:
  ((uint4 *)a0)[0x75] = a1[2] & 7;
  if (0 <= (int4)((uint4)a1[3] << 0x18)) { // branch-flip
    if (0 <= (int4)((uint4)a1[6] << 0x18)) goto label_14f704;
    ((uint4 *)a0)[0x77] = (uint4)a1[6];
    v2 = a1[6];
    ((uint4 *)a0)[0x78] = (uint4)v2;
    _ZN9CCanHT_X78Temp2StrEii(a0,1,1,(uint4)v2,a3);
    v3 = 1;
  }
  else {
    ((uint4 *)a0)[0x77] = (uint4)a1[3];
    v2 = a1[4];
    ((uint4 *)a0)[0x78] = (uint4)v2;
    _ZN9CCanHT_X78Temp2StrEii(a0,1,0,(uint4)v2,a3);
    v3 = 0;
  }
  _ZN9CCanHT_X78Temp2StrEii(a0,0,v3);
label_14f704:
  ((int4 *)a0)[0x79] = (int4)a1[5] >> 4;
  ((uint4 *)a0)[0x7a] = a1[5] & 0xf;
  if (v4 == 8)
    ((uint4 *)a0)[0x6b] = (uint4)(a1[7] >> 7);
  v4 = (v1 & 0x1f) >> 4 ^ 1;
  if (!((int4 *)a0)[0x75])
    v4 = 1;
  if (v4)
    return 0;
  _ZN4CCan8HandleACEv(a0);
  return 0;
}


// Function: CCanHT_X7::CalcRadar @ 0x14f740
char CCanHT_X7::CalcRadar(unsigned int a0,int4 a1)
{
  uint4 v1; // r1
  
  v1 = a1 - 1U & 0xff;
  if (v1 <= 3)
    return *(char *)(v1 + 0x2422f8);
  return 0;
}


// Function: CCanHT_X7::DealForeRadar @ 0x14f758
void CCanHT_X7::DealForeRadar(void *a0,char *a1)
{
  char v1;
  
  memset((void *)((int4)a0 + 0x2dc),0,0x1c);
  ((unsigned int *)a0)[0xb7] = 1;
  ((unsigned int *)a0)[0xb8] = 1;
  ((unsigned int *)a0)[0xbd] = _Z12GetTickCountv();
  v1 = *a1;
  ((unsigned int *)a0)[0xb9] = _ZN9CCanHT_X79CalcRadarEh(a0,(uint1)v1);
  v1 = a1[1];
  ((unsigned int *)a0)[0xba] = _ZN9CCanHT_X79CalcRadarEh(a0,(uint1)v1);
  v1 = a1[2];
  ((unsigned int *)a0)[0xbb] = _ZN9CCanHT_X79CalcRadarEh(a0,(uint1)v1);
  v1 = a1[3];
  ((unsigned int *)a0)[0xbc] = _ZN9CCanHT_X79CalcRadarEh(a0,(uint1)v1);
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanHT_X7::DealRearRadar @ 0x14f7b8
void CCanHT_X7::DealRearRadar(void *a0,char *a1)
{
  char v1;
  
  memset((void *)((int4)a0 + 0x2f8),0,0x1c);
  ((unsigned int *)a0)[0xbe] = 1;
  ((unsigned int *)a0)[0xbf] = 1;
  ((unsigned int *)a0)[0xc4] = _Z12GetTickCountv();
  v1 = *a1;
  ((unsigned int *)a0)[0xc0] = _ZN9CCanHT_X79CalcRadarEh(a0,(uint1)v1);
  v1 = a1[1];
  ((unsigned int *)a0)[0xc1] = _ZN9CCanHT_X79CalcRadarEh(a0,(uint1)v1);
  v1 = a1[2];
  ((unsigned int *)a0)[0xc2] = _ZN9CCanHT_X79CalcRadarEh(a0,(uint1)v1);
  v1 = a1[3];
  ((unsigned int *)a0)[0xc3] = _ZN9CCanHT_X79CalcRadarEh(a0,(uint1)v1);
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanHT_X7::_DealPanKey @ 0x14f818
void * CCanHT_X7::_DealPanKey(void *a0,int4 a1,int4 a2)
{
  char v1;
  int4 v2; // r0
  unsigned int v3;
  unsigned int v4; // r3
  
  if (a1 == 8) {
    if (a2 == 1) {
      ((char *)a0)[0xf6d] = 1;
      return NULL;
    }
    if (a2 != 2)
      return NULL;
    if (((char *)a0)[0xf6d] != '\xff')
      ((char *)a0)[0xf6d] = ((char *)a0)[0xf6d] + '\x01';
    if (0xf0 <= (uint1)(((char *)a0)[0xf6d] - 0xfU))
      return NULL;
    a1 = 0xff;
    ((char *)a0)[0xf6d] = 0xff;
    v3 = 0x10014;
    _ZN4CCan15HandleKeyDirectEi(a0,v3,a2,a1,a0); // return-dupe
    return NULL;
  }
  if (!a2) {
    v1 = ((char *)a0)[0xf6d];
    ((char *)a0)[0xf6d] = 0;
    if ((uint1)(v1 - 1U) <= 0xd) {
      v3 = 0x10000;
      _ZN4CCan15HandleKeyDirectEi(a0,v3,a2,a1,a0);
      return NULL;
    }
    _ZN4CCan10DealVolKeyEiiii(a0,7,6,a1,a2 == 2,a1); // return-dupe
    return NULL;
  }
  if (a2 != 1) {
    _ZN4CCan10DealVolKeyEiiii(a0,7,6,a1,a2 == 2,a1);
    return NULL;
  }
  switch(a1) {
    case 1:
      v3 = 0x10043;
      return (void *)_ZN4CCan15HandleKeyDirectEi(a0,v3); // return-dupe, tail-call
    case 2:
      v3 = 0x10044;
      return (void *)_ZN4CCan15HandleKeyDirectEi(a0,v3);
    case 3:
      v3 = 0x10005;
      return (void *)_ZN4CCan15HandleKeyDirectEi(a0,v3);
    case 4:
      v2 = _ZNK4CCan13GetCanSubTypeEv(a0);
      v4 = 0x10035;
      v3 = 0x10055;
      break;
    case 5:
      v3 = 0x10000;
      return (void *)_ZN4CCan15HandleKeyDirectEi(a0,v3);
    case 6:
      v3 = 0x10002;
      return (void *)_ZN4CCan15HandleKeyDirectEi(a0,v3);
    case 7:
      v3 = 0x10001;
      return (void *)_ZN4CCan15HandleKeyDirectEi(a0,v3);
    default:
      return a0;
    case 9:
      v2 = _ZNK4CCan13GetCanSubTypeEv(a0);
      v4 = 0x10007;
      v3 = 0x10047;
      break;
    case 10:
      v2 = _ZNK4CCan13GetCanSubTypeEv(a0);
      v4 = 0x10008;
      v3 = 0x10023;
      break;
    case 0xb:
      v2 = _ZNK4CCan13GetCanSubTypeEv(a0);
      v4 = 0x10009;
      v3 = 0x10035;
      break;
    case 0xc:
      v2 = _ZNK4CCan13GetCanSubTypeEv(a0);
      v4 = 0x1000a;
      v3 = 0x10003;
      break;
    case 0xd:
      v2 = _ZNK4CCan13GetCanSubTypeEv(a0);
      v4 = 0x1000b;
      v3 = 0x1001b;
      break;
    case 0xe:
      v2 = _ZNK4CCan13GetCanSubTypeEv(a0);
      v4 = 0x1000c;
      v3 = 0x10016;
      break;
    case 0xf:
      v3 = 0x10018;
      return (void *)_ZN4CCan15HandleKeyDirectEi(a0,v3);
    case 0x11:
      v2 = _Z13Can_GetUIModev();
      v4 = 0x10007;
      v3 = 0x1002c;
      break;
    case 0x12:
      v3 = 0x10008;
      return (void *)_ZN4CCan15HandleKeyDirectEi(a0,v3);
    case 0x13:
      v2 = _Z13Can_GetUIModev();
      v4 = 0x10009;
      v3 = 0x10041;
      break;
    case 0x14:
      v2 = _Z13Can_GetUIModev();
      v4 = 0x1000a;
      v3 = 0x10042;
      break;
    case 0x15:
      v3 = 0x1000b;
      return (void *)_ZN4CCan15HandleKeyDirectEi(a0,v3);
    case 0x16:
      v3 = 0x1000c;
      return (void *)_ZN4CCan15HandleKeyDirectEi(a0,v3);
    
  }
  if (v2 == 1)
    v3 = v4;
  return (void *)_ZN4CCan15HandleKeyDirectEi(a0,v3);
}


// Function: CCanHT_X7::DealBaseInfo @ 0x14f9b8
void CCanHT_X7::DealBaseInfo(void *a0,uint1 *a1)
{
  ((char *)a0)[0x438] = 1;
  ((char *)a0)[0x439] = 1;
  ((uint1 *)a0)[0x43b] = *a1 >> 7;
  ((uint1 *)a0)[0x43a] = (uint1)(((uint4)*a1 << 0x19) >> 0x1f);
  ((uint1 *)a0)[0x43d] = (uint1)(((uint4)*a1 << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0x43c] = (uint1)(((uint4)*a1 << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0x43e] = (uint1)(((uint4)*a1 << 0x1c) >> 0x1f);
  ((uint1 *)a0)[0x43f] = (uint1)(((uint4)*a1 << 0x1d) >> 0x1f);
  if (((uint1 *)a0)[0xf6c] != (*a1 & 0xfc)) {
    ((uint1 *)a0)[0xf6c] = *a1 & 0xfc;
    _ZN4CCan7GotoWinEi(a0,0x80); // tail-call
    return;
  }
  return;
}


// Function: CCanHT_X7::DealOutTemp @ 0x14fa18
void CCanHT_X7::DealOutTemp(void *a0,uint1 *a1)
{
  uint1 v1;
  
  v1 = *a1;
  ((uint4 *)a0)[0x116] = v1 & 0x7f;
  if ((char)*a1 <= '\xff')
    ((int4 *)a0)[0x116] = -(v1 & 0x7f);
  ((unsigned int *)a0)[0x117] = 0;
  ((unsigned int *)a0)[0x114] = 1;
  ((unsigned int *)a0)[0x115] = 1;
  ((int4 *)a0)[0x116] = ((int4 *)a0)[0x116] * 10;
  __android_log_print(3,"[lgb]CanNative","m_OutTemp.Val = %d");
  return;
}


// Function: CCanHT_X7::DealEPS @ 0x14fa64
void CCanHT_X7::DealEPS(void *a0,char *a1,unsigned int a2,unsigned int a3) // return-dupe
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
  v4 = 0x15c2;
  v3 = ((int2 *)a0)[0x221];
  if ((0x15c2 < v3) || (v4 = 0xea3e, v3 <= -0x15c3))
    ((unsigned short *)a0)[0x221] = v4;
  v2 = __aeabi_idiv(((int2 *)a0)[0x221] * 0x438,0x15c2,v3,0x438,a3);
  ((int2 *)a0)[0x221] = v2;
  if (v2 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v2;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanHT_X7::DealTpmsData @ 0x14facc
void CCanHT_X7::DealTpmsData(void *a0,uint1 *a1) // return-dupe x2
{
  uint1 v1;
  uint1 v2;
  uint1 v3;
  uint1 v4;
  uint1 v5;
  uint4 v6; // r3
  
  ((unsigned int *)a0)[0x3c6] = 1;
  ((unsigned int *)a0)[0x3c7] = 1;
  v1 = *a1;
  ((uint4 *)a0)[0x3c8] = (uint4)(v1 >> 7);
  v2 = a1[1];
  ((uint4 *)a0)[0x3ca] = (uint4)(v2 >> 4);
  v3 = a1[1];
  ((uint4 *)a0)[0x3cc] = v3 & 0xf;
  v4 = a1[2];
  ((uint4 *)a0)[0x3ce] = (uint4)(v4 >> 4);
  v5 = a1[2];
  v6 = v5 & 0xf;
  ((uint4 *)a0)[0x3d0] = v6;
  ((uint4 *)a0)[0x3d5] = (uint4)a1[3];
  ((uint4 *)a0)[0x3d6] = (uint4)a1[4];
  ((uint4 *)a0)[0x3d7] = (uint4)a1[5];
  ((uint4 *)a0)[0x3d8] = (uint4)a1[6];
  ((uint4 *)a0)[0x3d1] = (uint4)a1[7];
  ((uint4 *)a0)[0x3d2] = (uint4)a1[8];
  ((uint4 *)a0)[0x3d3] = (uint4)a1[9];
  ((uint4 *)a0)[0x3d4] = (uint4)a1[10];
  if (!(v1 >> 7))
    return;
  if ((((!(v2 >> 4)) && (!(v3 & 0xf))) && (!(v4 >> 4))) && (!(v5 & 0xf))) {
    ((char *)a0)[0xf84] = (char)v6;
    return;
  }
  if (((char *)a0)[0xf84])
    return;
  ((char *)a0)[0xf84] = 1;
  _ZN4CCan7GotoWinEi(a0,3); // tail-call
  return;
}


// Function: CCanHT_X7::DealVer @ 0x14fb5a
void CCanHT_X7::DealVer(void *a0,int4 a1)
{
  int4 v1; // r2
  int4 v2; // r3
  
  memset((void *)((int4)a0 + 0x34c),0,0x50);
  if (0x1f <= ((int4 *)a0)[0x3bf])
    ((unsigned int *)a0)[0x3bf] = 0x1e;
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


// Function: CCanHT_X7::HandleCanCmd @ 0x14fba8
unsigned int CCanHT_X7::HandleCanCmd(void *a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x13
{
  uint1 v1;
  
  ((uint4 *)a0)[0x3bf] = (uint4)((uint1 *)a1)[2];
  v1 = ((uint1 *)a1)[1];
  if (v1 == 0x24) {
    _ZN9CCanHT_X77_DealACEPh(a0,(int4)a1 + 3,0x24,a1,a3);
    return 0;
  }
  if (0x24 < v1) {
    if (v1 == 0x36) {
      _ZN9CCanHT_X711DealOutTempEPh(a0,(int4)a1 + 3);
      return 0;
    }
    if (0x36 < v1) {
      if (v1 == 0x60) {
        _ZN9CCanHT_X712DealTpmsDataEPh(a0,(int4)a1 + 3);
        return 0;
      }
      if (v1 != 0x7f)
        return 0;
      _ZN9CCanHT_X77DealVerEPh(a0,(int4)a1 + 3);
      return 0;
    }
    if (v1 == 0x28) {
      _ZN9CCanHT_X712DealBaseInfoEPh(a0,(int4)a1 + 3);
      return 0;
    }
    if (v1 != 0x29)
      return 0;
    _ZN9CCanHT_X77DealEPSEPh(a0,(int4)a1 + 3);
    return 0;
  }
  if (v1 == 0x21) {
    _ZN9CCanHT_X711_DealPanKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
    return 0;
  }
  if (v1 <= 0x21) {
    if (v1 != 0x20)
      return 0;
    _ZN9CCanHT_X78_DealKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
    return 0;
  }
  if (v1 == 0x22) {
    _ZN9CCanHT_X713DealRearRadarEPh(a0,(int4)a1 + 3);
    return 0;
  }
  if (v1 != 0x23)
    return 0;
  _ZN9CCanHT_X713DealForeRadarEPh(a0,(int4)a1 + 3);
  return 0;
}


// Function: CCanHT_X7::SendVolInfo @ 0x14fc40
void CCanHT_X7::SendVolInfo(int4 *a0,unsigned int a1)
{
  unsigned int v1; // r1
  unsigned long long v2;
  
  v2 = _Z12GetTickCountv(a0,a1);
  if (a0[0x3e0] + 800U < (uint4)v2) {
    a0[0x3e0] = (uint4)v2;
    *(char *)&a0[0x2f3] = _Z10Can_GetVolv((int4)((uint8)v2 >> 0x20));
    if (_Z13Gan_IsVolMutev(v1))
      *(char *)&a0[0x2f3] = 0;
    (**(code **)(*a0 + 0x2c))(a0,0xc4,&a0[0x2f3],1);
    _Z5Sleepi(2); // tail-call
    return;
  }
  return;
}


// Function: CCanHT_X7::SendTimeInfo @ 0x14fc8a
void CCanHT_X7::SendTimeInfo(int4 *a0,unsigned int a1) // return-dupe
{
  char v1 [8]; // stack - 0x28
  int2 v2 [10]; // stack - 0x20
  unsigned long long v3;
  
  v3 = _Z12GetTickCountv(a0,a1);
  if ((uint4)v3 < a0[0x3e2] + 800U)
    return;
  a0[0x3e2] = _Z12GetTickCountv((uint4)v3,(int4)((uint8)v3 >> 0x20));
  memset(v2,0,0x10);
  _Z12GetLocalTimeP11_SYSTEMTIME(v2);
  v1[0] = (char)v2[0] + '0';
  if (100 <= (uint2)(v2[0] - 2000U))
    v1[0] = '\0';
  (**(code **)(*a0 + 0x2c))(a0,0xa6,v1,6);
  return;
}


// Function: CCanHT_X7::SendSRC @ 0x14fd08
void CCanHT_X7::SendSRC(int4 *a0)
{
  int4 *v1;
  char v10; // stack - 0x1d
  char v11; // stack - 0x1c
  char v12; // stack - 0x1b
  char v13; // stack - 0x1a
  char v14; // stack - 0x19
  char v15; // stack - 0x18
  char v16; // stack - 0x17
  int4 v17; // stack - 0x14
  uint4 v2; // r3
  char v3; // stack - 0x24
  uint1 v4; // stack - 0x23
  char v5; // stack - 0x22
  char v6; // stack - 0x21
  char v7; // stack - 0x20
  char v8; // stack - 0x1f
  char v9; // stack - 0x1e
  
  v1 = dat_252818;
  v17 = *dat_252818;
  memset(&v3,0,0xe);
  switch(_Z13Can_GetUIModev()) {
    case 1:
      _ZN4CCan12GetRadioInfoEv(a0);
      v3 = 4 <= *(uint1 *)&a0[0x32a];
      v5 = (char)a0[0x32c];
      v4 = (uint1)((uint4)a0[0x32c] >> 8);
      v7 = (char)a0[0x32d];
      v6 = (char)((uint4)a0[0x32d] >> 8);
      v9 = (char)a0[0x32e];
      v8 = (char)((uint4)a0[0x32e] >> 8);
      v10 = (char)((uint4)a0[0x32f] >> 8);
      v13 = 1;
      v11 = (char)a0[0x32f];
      v12 = 0;
      v15 = (char)a0[0x32b];
      v14 = (char)((uint4)a0[0x32b] >> 8);
      v16 = 0;
      break;
    default:
      v3 = 7;
      break;
    case 3:
      v3 = 2;
      _ZN4CCan12GetMediaInfoEv(a0);
      if ((!*(char *)&a0[0x1ee]) || (!a0[0x1ef])) break;
      v2 = *(uint2 *)&a0[0x1f0];
      v4 = (uint1)((v2 << 0x11) >> 0x19);
      goto label_14fde8;
    case 4:
      v3 = 3;
      _ZN4CCan12GetMediaInfoEv(a0);
      if ((!*(char *)&a0[0x1ee]) || (!a0[0x1ef])) break;
      v2 = *(uint2 *)&a0[0x1f0];
      v4 = (uint1)(*(uint2 *)&a0[0x1f0] >> 8);
label_14fde8:
      v5 = (char)v2;
      break;
    case 5:
      v3 = 4;
      break;
    case 9:
      v3 = 5;
    
  }
  if (memcmp((void *)((int4)a0 + 0xf6e),&v3,0xe)) {
    memcpy((void *)((int4)a0 + 0xf6e),&v3,0xe);
    *(char *)&a0[0x3df] = 0;
  }
  if (*(uint1 *)&a0[0x3df] <= 2) {
    (**(code **)(*a0 + 0x2c))(a0,0xc6,&v3,0xe);
    *(char *)&a0[0x3df] = *(char *)&a0[0x3df] + '\x01';
    _Z5Sleepi(10);
  }
  if (v17 != *v1)
    __stack_chk_fail(); // no-return
  return;
}


// Function: CCanHT_X7::SendSourceInfo @ 0x14fe5c
unsigned int CCanHT_X7::SendSourceInfo(unsigned int a0)
{
  _ZN9CCanHT_X711SendVolInfoEv();
  _ZN9CCanHT_X77SendSRCEv(a0);
  _ZN9CCanHT_X712SendTimeInfoEv(a0);
  return 0;
}

