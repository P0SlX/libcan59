// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanFordEdgeXfy::Query @ 0x1a6950
void CCanFordEdgeXfy::Query(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x90,a1,a2,a3);
  return;
}


// Function: CCanFordEdgeXfy::AcKey @ 0x1a6916
void CCanFordEdgeXfy::AcKey(int4 *a0,char a1)
{
  char v1; // r3
  uint4 v2; // stack - 0xc
  
  if (((char *)a0)[0xf21]) { // branch-flip
    ((char *)a0)[0xf21] = 0;
    v1 = 0xcc;
  }
  else {
    ((char *)a0)[0xf21] = 1;
    v1 = 0x22;
  }
  v2._0_2_ = CONCAT11(v1,a1);
  v2 = (uint4)(uint2)v2;
  (**(code **)(*a0 + 0x2c))(a0,0x33,&v2,4,a0);
  return;
}


// Function: CCanFordEdgeXfy::CCanFordEdgeXfy @ 0x1a646c
unsigned int * CCanFordEdgeXfy::CCanFordEdgeXfy(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x24e1b0;
  _ZN4CCan10SetCanTypeEj(a0,0xf7);
  memset(&a0[0x3c6],0,8);
  a0[0x109] = 1;
  a0[0x108] = 1;
  a0[0x10b] = 1;
  *(char *)&a0[0x3c8] = 0;
  ((char *)a0)[0xf21] = 0;
  return a0;
}


// Function: CCanFordEdgeXfy::Stop @ 0x1a641a
unsigned int CCanFordEdgeXfy::Stop(void)
{
  return 0;
}


// Function: CCanFordEdgeXfy::SendSourceInfo @ 0x1a641e
unsigned int CCanFordEdgeXfy::SendSourceInfo(void)
{
  return 0;
}


// Function: CCanFordEdgeXfy::Start @ 0x1a6422
unsigned int CCanFordEdgeXfy::Start(int4 *a0)
{
  _ZN4CCan10DisconnectEv();
  _Z5Sleepi(1);
  (**(code **)(*a0 + 0x18))(a0);
  return 0;
}


// Function: CCanFordEdgeXfy::~CCanFordEdgeXfy @ 0x1a643c
unsigned int * CCanFordEdgeXfy::~CCanFordEdgeXfy(unsigned int *a0)
{
  *a0 = 0x24e1b0;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanFordEdgeXfy::~CCanFordEdgeXfy @ 0x1a6458
unsigned int CCanFordEdgeXfy::~CCanFordEdgeXfy(unsigned int a0)
{
  _ZN15CCanFordEdgeXfyD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanFordEdgeXfy::DealSWKey @ 0x1a64b4
void CCanFordEdgeXfy::DealSWKey(unsigned int a0,uint4 a1,int4 a2)
{
  unsigned int v1; // r1
  
  if (a2 != 1)
    return;
  if (a1 != 0x14) { // branch-flip
    if (0x15 <= a1) { // branch-flip
      if (a1 != 0x18) { // branch-flip
        if (0x19 <= a1) { // branch-flip
          if (a1 != 0x19) { // branch-flip
            if (a1 != 0x88)
              return;
            v1 = 0x10005;
          }
          else {
            v1 = 0x1003f;
          }
        }
        else if (a1 != 0x16) { // branch-flip
          if (a1 != 0x17)
            return;
          v1 = 0x10000;
        }
        else {
          v1 = 0x1002c;
        }
      }
      else {
        v1 = 0x1003e;
      }
    }
    else if (a1 != 3) { // branch-flip
      if (4 <= a1) { // branch-flip
        if (a1 != 4) { // branch-flip
          if (a1 != 0x13)
            return;
          v1 = 0x1005a;
        }
        else {
          v1 = 0x10043;
        }
      }
      else if (a1 != 1) { // branch-flip
        if (a1 != 2)
          return;
        v1 = 0x10002;
      }
      else {
        v1 = 0x10001;
      }
    }
    else {
      v1 = 0x10044;
    }
  }
  else {
    v1 = 0x10059;
  }
  _ZN4CCan15HandleKeyDirectEi(a0,v1); // tail-call
  return;
}


// Function: CCanFordEdgeXfy::DealBaseInfo @ 0x1a654c
void CCanFordEdgeXfy::DealBaseInfo(void *a0,uint1 *a1)
{
  ((char *)a0)[0x438] = 1;
  ((char *)a0)[0x439] = 1;
  ((uint1 *)a0)[0x43b] = *a1 >> 7;
  ((uint1 *)a0)[0x43a] = (uint1)(((uint4)*a1 << 0x19) >> 0x1f);
  ((uint1 *)a0)[0x43d] = (uint1)(((uint4)*a1 << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0x43c] = (uint1)(((uint4)*a1 << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0x43e] = (uint1)(((uint4)*a1 << 0x1c) >> 0x1f);
  ((uint1 *)a0)[0x43f] = (uint1)(((uint4)*a1 << 0x1f) >> 0x1f);
  if (((uint1 *)a0)[0xf20] != (*a1 & 0xf9)) {
    ((uint1 *)a0)[0xf20] = *a1 & 0xf9;
    _ZN4CCan7GotoWinEi(a0,0x80); // tail-call
    return;
  }
  return;
}


// Function: CCanFordEdgeXfy::DealVer @ 0x1a65ac
void CCanFordEdgeXfy::DealVer(void *a0,char *a1)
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


// Function: CCanFordEdgeXfy::Temp2Str @ 0x1a65e4
void CCanFordEdgeXfy::Temp2Str(void *a0,int4 a1)
{
  int4 v1; // r0
  unsigned int v2; // r1
  int4 v3; // r2
  
  if (a1) { // branch-flip
    v1 = (int4)a0 + 0x1fc;
    v3 = ((int4 *)a0)[0x77];
  }
  else {
    v3 = ((int4 *)a0)[0x78];
    v1 = (int4)a0 + 0x204;
  }
  if (v3 != 0x10) { // branch-flip
    if (v3 != 0x50) { // branch-flip
      if ((uint4)(v3 - 0x10U) < 0x41) {
        sprintf(v1,0x22c0bc,SUB84((float8)(int8)v3 * 0.5,0),(int4)(((union { double from; unsigned long long to; }){ .from = (float8)(int8)v3 * 0.5 }).to >> 0x20));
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


// Function: CCanFordEdgeXfy::DealAC @ 0x1a664c
void CCanFordEdgeXfy::DealAC(void *a0,uint1 *a1)
{
  uint1 v1;
  int4 v2; // r3
  
  ((unsigned int *)a0)[0x117] = 0;
  ((unsigned int *)a0)[0x114] = 1;
  ((unsigned int *)a0)[0x115] = 1;
  v1 = a1[5];
  v2 = (char)v1 + -0x28;
  ((int4 *)a0)[0x116] = v2;
  if (0x5a <= (uint4)((int4)(char)v1 - 1U)) // branch-flip
    v2 = -1000;
  else {
    v2 *= 10;
  }
  ((int4 *)a0)[0x116] = v2;
  __android_log_print(3,"[lgb]CanNative","m_OutTemp.Val = %d",((unsigned int *)a0)[0x116]);
  memset((void *)((int4)a0 + 0x184),0,0x158);
  ((unsigned int *)a0)[0x61] = 1;
  ((uint4 *)a0)[0x77] = (uint4)*a1;
  ((uint4 *)a0)[0x78] = (uint4)a1[1];
  _ZN15CCanFordEdgeXfy8Temp2StrEi(a0,1);
  _ZN15CCanFordEdgeXfy8Temp2StrEi(a0,0);
  v1 = a1[2];
  ((uint4 *)a0)[0x75] = v1 & 0xf;
  if (8 <= (v1 & 0xf))
    ((unsigned int *)a0)[0x75] = 7;
  switch(a1[2] >> 4) {
    case 0:
      ((unsigned int *)a0)[0x95] = 1;
      break;
    case 1:
      ((unsigned int *)a0)[0x73] = 1;
      break;
    case 2:
      ((unsigned int *)a0)[0x73] = 1;
      goto label_1a6702;
    case 3:
label_1a6702:
      ((unsigned int *)a0)[0x74] = 1;
      break;
    case 4:
      ((unsigned int *)a0)[0x74] = 1;
      goto label_1a6722;
    case 5:
      goto label_1a671e;
    case 6:
      goto label_1a6722;
    case 7:
      ((unsigned int *)a0)[0x74] = 1;
label_1a671e:
      ((unsigned int *)a0)[0x73] = 1;
label_1a6722:
      ((unsigned int *)a0)[0x6f] = 1;
    
  }
  ((uint4 *)a0)[0x79] = a1[3] & 3;
  ((uint4 *)a0)[0x7a] = (a1[3] & 0x3f) >> 4;
  ((uint4 *)a0)[0x66] = a1[4] & 1;
  ((uint4 *)a0)[99] = (a1[4] & 3) >> 1;
  ((uint4 *)a0)[0x67] = (a1[4] & 7) >> 2;
  ((uint4 *)a0)[100] = (a1[4] & 0xf) >> 3;
  ((uint4 *)a0)[0x69] = (a1[4] & 0x7f) >> 6;
  ((uint4 *)a0)[0x68] = (uint4)(a1[4] >> 7);
  if (memcmp((void *)((int4)a0 + 0xf18),a1,5)) {
    memcpy((void *)((int4)a0 + 0xf18),a1,5);
    _ZN4CCan8HandleACEv(a0); // tail-call
    return;
  }
  return;
}


// Function: CCanFordEdgeXfy::DealEPS @ 0x1a67a8
void CCanFordEdgeXfy::DealEPS(void *a0,char *a1) // return-dupe
{
  uint1 v1;
  unsigned short v2; // r3
  int2 v3; // r3
  
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(a0,a1);
  v1 = a1[1];
  ((char *)a0)[0x442] = *a1;
  ((uint1 *)a0)[0x443] = v1 & 0xf;
  if (('\0' <= (char)a1[1]) && (((int2 *)a0)[0x221]))
    ((int2 *)a0)[0x221] = ((int2 *)a0)[0x221] + -0x1000;
  if (0x169 <= ((int2 *)a0)[0x221]) // branch-flip
    v2 = 0x168;
  else {
    if (-0x168 <= ((int2 *)a0)[0x221]) goto label_1a6800;
    v2 = 0xfe98;
  }
  ((unsigned short *)a0)[0x221] = v2;
label_1a6800:
  v3 = ((int2 *)a0)[0x221] * 3;
  ((int2 *)a0)[0x221] = v3;
  if (v3 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v3;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanFordEdgeXfy::calcRadar @ 0x1a6824
char CCanFordEdgeXfy::calcRadar(unsigned int a0,int4 a1)
{
  uint4 v1; // r1
  
  v1 = a1 - 1U & 0xff;
  if (v1 <= 2)
    return *(char *)(v1 + 0x244cd4);
  return 0;
}


// Function: CCanFordEdgeXfy::dealRadar @ 0x1a683c
void CCanFordEdgeXfy::dealRadar(void *a0,int4 a1,char *a2)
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
  v2[2] = _ZN15CCanFordEdgeXfy9calcRadarEh(a0,(uint1)v1);
  v1 = a2[1];
  v2[3] = _ZN15CCanFordEdgeXfy9calcRadarEh(a0,(uint1)v1);
  v1 = a2[2];
  v2[4] = _ZN15CCanFordEdgeXfy9calcRadarEh(a0,(uint1)v1);
  v3 = _ZN15CCanFordEdgeXfy9calcRadarEh(a0,(uint1)a2[3]);
  v2[5] = (int4)v3;
  v2[6] = _Z12GetTickCountv((int4)v3,(int4)((uint8)v3 >> 0x20));
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanFordEdgeXfy::DealCarInfo @ 0x1a688c
void CCanFordEdgeXfy::DealCarInfo(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[5] = 1;
  ((unsigned int *)a0)[6] = 1;
  ((int4 *)a0)[0xb] = (uint4)a1[1] + (uint4)*a1 * 0x100;
  ((uint4 *)a0)[10] = (uint4)a1[2];
  return;
}


// Function: CCanFordEdgeXfy::HandleCanCmd @ 0x1a68a2
unsigned int CCanFordEdgeXfy::HandleCanCmd(unsigned int a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x7
{
  uint1 v1;
  unsigned int v2; // r1
  
  v1 = ((uint1 *)a1)[1];
  if (v1 == 0x24) {
    _ZN15CCanFordEdgeXfy12DealBaseInfoEPh(a0,(int4)a1 + 3,a1,0x24,a3);
    return 0;
  }
  if (v1 <= 0x24) {
    if (v1 != 0x1e) { // branch-flip
      if (v1 == 0x20) {
        _ZN15CCanFordEdgeXfy9DealSWKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
        return 0;
      }
      if (v1 != 0x1d)
        return 0;
      v2 = 1;
    }
    else {
      v2 = 0;
    }
    _ZN15CCanFordEdgeXfy9dealRadarEiPh(a0,v2,(int4)a1 + 3);
    return 0;
  }
  if (v1 == 0x30) {
    _ZN15CCanFordEdgeXfy7DealVerEPh(a0,(int4)a1 + 3);
    return 0;
  }
  if (v1 <= 0x30) {
    if (v1 != 0x29)
      return 0;
    _ZN15CCanFordEdgeXfy7DealEPSEPh(a0,(int4)a1 + 3);
    return 0;
  }
  if (v1 == 0x35) {
    _ZN15CCanFordEdgeXfy11DealCarInfoEPh(a0,(int4)a1 + 3);
    return 0;
  }
  if (v1 != 0x55)
    return 0;
  _ZN15CCanFordEdgeXfy6DealACEPh(a0,(int4)a1 + 3);
  return 0;
}

