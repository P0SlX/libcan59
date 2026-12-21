// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCan_CCPoer_Lz::CCan_CCPoer_Lz @ 0x1d5bd0
unsigned int * CCan_CCPoer_Lz::CCan_CCPoer_Lz(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x2507f0;
  _ZN4CCan10SetCanTypeEj(a0,0x160);
  a0[0x109] = 1;
  *(char *)&a0[0x3c6] = 0;
  a0[0x108] = 1;
  a0[0x10b] = 1;
  memset((void *)((int4)a0 + 0xf19),0,8);
  return a0;
}


// Function: CCan_CCPoer_Lz::Stop @ 0x1d5b7e
unsigned int CCan_CCPoer_Lz::Stop(void)
{
  return 0;
}


// Function: CCan_CCPoer_Lz::Start @ 0x1d5b82
unsigned int CCan_CCPoer_Lz::Start(int4 *a0)
{
  (**(code **)(*a0 + 0x18))();
  _Z5Sleepi(0x32);
  (**(code **)(*a0 + 0x18))(a0);
  return 0;
}


// Function: CCan_CCPoer_Lz::~CCan_CCPoer_Lz @ 0x1d5ba0
unsigned int * CCan_CCPoer_Lz::~CCan_CCPoer_Lz(unsigned int *a0)
{
  *a0 = 0x2507f0;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCan_CCPoer_Lz::~CCan_CCPoer_Lz @ 0x1d5bbc
unsigned int CCan_CCPoer_Lz::~CCan_CCPoer_Lz(unsigned int a0)
{
  _ZN14CCan_CCPoer_LzD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCan_CCPoer_Lz::DealKey @ 0x1d5c14
void CCan_CCPoer_Lz::DealKey(unsigned int a0,unsigned int a1,int4 a2) // return-dupe x2
{
  unsigned int v1; // r1
  
  if (a2 == 1) {
    switch(a1) {
      case 1:
        v1 = 0x10005;
        break;
      case 2:
      case 0xb:
        v1 = 0x10043;
        break;
      case 3:
      case 0xc:
        v1 = 0x10044;
        break;
      case 4:
        v1 = 0x10003;
        break;
      case 5:
        v1 = 0x10004;
        break;
      default:
        return;
      case 7:
      case 0xf:
        v1 = 0x10001;
        break;
      case 8:
      case 0x10:
        v1 = 0x10002;
        break;
      case 9:
        v1 = 0x1003f;
        break;
      case 10:
        v1 = 0x1003e;
        break;
      case 0xd:
        v1 = 0x10029;
        break;
      case 0xe:
        v1 = 0x10000;
      
    }
    _ZN4CCan15HandleKeyDirectEi(a0,v1); // tail-call
    return;
  }
  _ZN4CCan10DealVolKeyEiiii(a0,7,8,a1,a2 == 2,a1,a2);
  return;
}


// Function: CCan_CCPoer_Lz::CalcRadar @ 0x1d5cac
uint4 CCan_CCPoer_Lz::CalcRadar(unsigned int a0,int4 a1)
{
  return (a1 * 10 & 0x7ffU) >> 3;
}


// Function: CCan_CCPoer_Lz::dealRadar @ 0x1d5cb6
void CCan_CCPoer_Lz::dealRadar(void *a0,char *a1)
{
  char v1;
  unsigned long long v2;
  
  memset((void *)((int4)a0 + 0x2f8),0,0x1c);
  ((unsigned int *)a0)[0xbe] = 1;
  ((unsigned int *)a0)[0xbf] = 1;
  v1 = *a1;
  ((unsigned int *)a0)[0xc0] = _ZN14CCan_CCPoer_Lz9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[1];
  ((unsigned int *)a0)[0xc1] = _ZN14CCan_CCPoer_Lz9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[2];
  ((unsigned int *)a0)[0xc2] = _ZN14CCan_CCPoer_Lz9CalcRadarEh(a0,(uint1)v1);
  v2 = _ZN14CCan_CCPoer_Lz9CalcRadarEh(a0,(uint1)a1[3]);
  ((unsigned int *)a0)[0xc3] = (int4)v2;
  ((unsigned int *)a0)[0xc4] = _Z12GetTickCountv((int4)v2,(int4)((uint8)v2 >> 0x20));
  memset((void *)((int4)a0 + 0x2dc),0,0x1c);
  ((unsigned int *)a0)[0xb7] = 1;
  ((unsigned int *)a0)[0xb8] = 1;
  v1 = a1[4];
  ((unsigned int *)a0)[0xb9] = _ZN14CCan_CCPoer_Lz9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[5];
  ((unsigned int *)a0)[0xba] = _ZN14CCan_CCPoer_Lz9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[6];
  ((unsigned int *)a0)[0xbb] = _ZN14CCan_CCPoer_Lz9CalcRadarEh(a0,(uint1)v1);
  v2 = _ZN14CCan_CCPoer_Lz9CalcRadarEh(a0,(uint1)a1[7]);
  ((unsigned int *)a0)[0xbc] = (int4)v2;
  ((unsigned int *)a0)[0xbd] = _Z12GetTickCountv((int4)v2,(int4)((uint8)v2 >> 0x20));
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCan_CCPoer_Lz::DealDoorInfo @ 0x1d5d64
void CCan_CCPoer_Lz::DealDoorInfo(void *a0,uint1 *a1,unsigned int a2,unsigned int a3)
{
  uint1 v1;
  uint1 v2;
  uint1 v3; // r3
  
  memset((void *)((int4)a0 + 0x438),0,8);
  ((char *)a0)[0x439] = 1;
  ((char *)a0)[0x438] = 1;
  v2 = ((uint1 *)a0)[0xf18];
  ((uint1 *)a0)[0x43a] = *a1 >> 7;
  ((uint1 *)a0)[0x43b] = (uint1)(((uint4)*a1 << 0x19) >> 0x1f);
  ((uint1 *)a0)[0x43c] = (uint1)(((uint4)*a1 << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0x43d] = (uint1)(((uint4)*a1 << 0x1b) >> 0x1f);
  v1 = *a1;
  v3 = v1 & 0xf0;
  if ((v2 != v3) && (((uint1 *)a0)[0xf18] = v3, v1 & 0xf0))
    _ZN4CCan7GotoWinEi(a0,0x80,v2,v3,a3);
  ((unsigned int *)a0)[5] = 1;
  ((unsigned int *)a0)[6] = 1;
  ((uint4 *)a0)[0x19] = (a1[3] & 0xf) >> 3;
  ((uint4 *)a0)[0x1a] = (a1[3] & 7) >> 2;
  return;
}


// Function: CCan_CCPoer_Lz::DealEPS @ 0x1d5ddc
void CCan_CCPoer_Lz::DealEPS(void *a0,uint1 *a1,unsigned int a2,unsigned int a3) // return-dupe
{
  uint1 v1;
  uint1 v2;
  int2 v3; // r0
  unsigned short v4; // r3
  
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(a0,a1);
  v1 = a1[1];
  ((uint2 *)a0)[0x221] = (uint2)v1;
  v2 = *a1;
  if ((int4)((uint4)v2 << 0x1f) <= -1)
    ((int2 *)a0)[0x221] = -(uint2)v1;
  if (0x31 <= ((int2 *)a0)[0x221]) // branch-flip
    v4 = 0x30;
  else {
    if (-0x30 <= ((int2 *)a0)[0x221]) goto label_1d5e1a;
    v4 = 0xffd0;
  }
  ((unsigned short *)a0)[0x221] = v4;
label_1d5e1a:
  v3 = __aeabi_idiv(((int2 *)a0)[0x221] * 0x438,0x30,(uint4)v2,0x438,a3);
  ((int2 *)a0)[0x221] = v3;
  if (v3 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v3;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCan_CCPoer_Lz::Temp2Str @ 0x1d5e48
void CCan_CCPoer_Lz::Temp2Str(void *a0,int4 a1)
{
  int4 v1; // r0
  unsigned int v2; // r1
  uint4 v3; // r2
  
  if (a1) { // branch-flip
    v1 = (int4)a0 + 0x1fc;
    v3 = ((int4 *)a0)[0x77];
  }
  else {
    v3 = ((int4 *)a0)[0x78];
    v1 = (int4)a0 + 0x204;
  }
  if (v3) { // branch-flip
    if (v3 != 0x10) { // branch-flip
      if ((uint4)(v3 - 1U) <= 0xe) {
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


// Function: CCan_CCPoer_Lz::DealAC @ 0x1d5e98
unsigned int CCan_CCPoer_Lz::DealAC(void *a0,uint1 *a1) // return-dupe
{
  int4 v1; // r3
  
  ((unsigned int *)a0)[0x117] = 0;
  ((unsigned int *)a0)[0x114] = 1;
  ((unsigned int *)a0)[0x115] = 1;
  if (a1[5] != 0xff) // branch-flip
    v1 = (uint4)a1[5] * 5 + -400;
  else {
    v1 = -1000;
  }
  ((int4 *)a0)[0x116] = v1;
  __android_log_print(3,"[lgb]CanNative","m_OutTemp.Val = %d",((unsigned int *)a0)[0x116]);
  memset((void *)((int4)a0 + 0x184),0,0x158);
  ((unsigned int *)a0)[0x61] = 1;
  ((uint4 *)a0)[0x62] = (uint4)(*a1 >> 7);
  ((uint4 *)a0)[99] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[100] = (*a1 & 0x3f) >> 5;
  ((uint4 *)a0)[0x6c] = *a1 & 1;
  switch(a1[1]) {
    case 1:
      ((unsigned int *)a0)[0x73] = 1;
      break;
    case 2:
      ((unsigned int *)a0)[0x73] = 1;
      goto label_1d5f2a;
    case 3:
label_1d5f2a:
      ((unsigned int *)a0)[0x74] = 1;
      break;
    case 4:
      ((unsigned int *)a0)[0x74] = 1;
      goto label_1d5f34;
    case 5:
label_1d5f34:
      ((unsigned int *)a0)[0x6f] = 1;
    
  }
  ((uint4 *)a0)[0x75] = a1[2] & 7;
  ((uint4 *)a0)[0x77] = (uint4)a1[3];
  ((uint4 *)a0)[0x78] = (uint4)a1[4];
  _ZN14CCan_CCPoer_Lz8Temp2StrEi(a0,1);
  _ZN14CCan_CCPoer_Lz8Temp2StrEi(a0,0);
  if (!memcmp(a1,(void *)((int4)a0 + 0xf19),5))
    return 0;
  memcpy((void *)((int4)a0 + 0xf19),a1,5);
  _ZN4CCan8HandleACEv(a0);
  return 0;
}


// Function: CCan_CCPoer_Lz::DealVer @ 0x1d5f90
void CCan_CCPoer_Lz::DealVer(void *a0,char *a1)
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


// Function: CCan_CCPoer_Lz::HandleCanCmd @ 0x1d5fc8
unsigned int CCan_CCPoer_Lz::HandleCanCmd(void *a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x7
{
  uint1 v1;
  
  ((uint4 *)a0)[0x3bf] = (uint4)((uint1 *)a1)[2];
  v1 = ((uint1 *)a1)[1];
  if (v1 == 5) {
    _ZN14CCan_CCPoer_Lz7DealEPSEPh(a0,(int4)a1 + 3,a2,5,a3);
    return 0;
  }
  if (5 < v1) {
    if (v1 == 8) {
      _ZN14CCan_CCPoer_Lz6DealACEPh(a0,(int4)a1 + 3);
      return 0;
    }
    if (v1 != 0x7f) {
      if (v1 != 6)
        return 0;
      _ZN14CCan_CCPoer_Lz12DealDoorInfoEPh(a0,(int4)a1 + 3);
      return 0;
    }
    _ZN14CCan_CCPoer_Lz7DealVerEPh(a0,(int4)a1 + 3);
    return 0;
  }
  if (v1 == 2) {
    _ZN14CCan_CCPoer_Lz7DealKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
    return 0;
  }
  if (v1 != 4)
    return 0;
  _ZN14CCan_CCPoer_Lz9dealRadarEPh(a0,(int4)a1 + 3);
  return 0;
}


// Function: CCan_CCPoer_Lz::Query @ 0x1d6026
void CCan_CCPoer_Lz::Query(int4 *a0,unsigned int a1)
{
  unsigned int v1; // stack - 0xc
  
  v1 = a1;
  (**(code **)(*a0 + 0x2c))(a0,0x90,&v1,1,a0);
  return;
}


// Function: CCan_CCPoer_Lz::QueryEps @ 0x1d603a
void CCan_CCPoer_Lz::QueryEps(void *a0)
{
  uint4 v1; // r0
  unsigned long long v2;
  
  v2 = _Z16Can_IsAvmCamModev();
  if ((((int4)v2) && (v1 = _Z12GetTickCountv((int4)v2,(int4)((uint8)v2 >> 0x20)), ((int4 *)a0)[0x112] + 400U < v1)) && (((int4 *)a0)[0x113] + 300U < v1)) {
    ((uint4 *)a0)[0x113] = v1;
    _ZN14CCan_CCPoer_Lz5QueryEh(a0,5); // tail-call
    return;
  }
  return;
}


// Function: CCan_CCPoer_Lz::SendSourceInfo @ 0x1d6072
unsigned int CCan_CCPoer_Lz::SendSourceInfo(unsigned int a0)
{
  _ZN14CCan_CCPoer_Lz8QueryEpsEv(a0);
  return 0;
}

