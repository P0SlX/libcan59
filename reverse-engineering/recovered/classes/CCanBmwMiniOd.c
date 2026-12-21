// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanBmwMiniOd::CCanBmwMiniOd @ 0x1d6920
unsigned int * CCanBmwMiniOd::CCanBmwMiniOd(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x2508b0;
  _ZN4CCan10SetCanTypeEj(a0,0x162);
  a0[0x109] = 1;
  a0[0x108] = 1;
  a0[0x10b] = 1;
  memset(&a0[0x3d8],0,8);
  memset(&a0[0x3ce],0,0x28);
  memset(&a0[0x3c6],0,0x20);
  *(char *)&a0[0x3da] = 0;
  return a0;
}


// Function: CCanBmwMiniOd::CarSet @ 0x1d6ff0
void CCanBmwMiniOd::CarSet(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0xc0,&v1,2,a0);
  return;
}


// Function: CCanBmwMiniOd::SystemSet @ 0x1d6f98
void CCanBmwMiniOd::SystemSet(int4 *a0,unsigned int a1,char a2,char a3,char a4,char a5)
{
  char v1 [3]; // stack - 0x10
  char v2; // stack - 0xd
  undefined3 v3; // stack - 0xb
  unsigned int v4; // stack - 0xc
  
  v1[1] = a2;
  v1[0] = (char)a1;
  v1[2] = a3;
  v2 = a4;
  v3 = (undefined3)((uint4)a1 >> 8);
  v4 = CONCAT31(v3,a5);
  (**(code **)(*a0 + 0x2c))(a0,0x82,v1,5);
  return;
}


// Function: CCanBmwMiniOd::QueryData @ 0x1d6e24
void CCanBmwMiniOd::QueryData(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0x90,&v1,2,a0);
  return;
}


// Function: CCanBmwMiniOd::TimeSet @ 0x1d6fc4
void CCanBmwMiniOd::TimeSet(int4 *a0,unsigned int a1,char a2,char a3,char a4,char a5)
{
  char v1 [3]; // stack - 0x10
  char v2; // stack - 0xd
  undefined3 v3; // stack - 0xb
  unsigned int v4; // stack - 0xc
  
  v1[1] = a2;
  v1[0] = (char)a1;
  v1[2] = a3;
  v2 = a4;
  v3 = (undefined3)((uint4)a1 >> 8);
  v4 = CONCAT31(v3,a5);
  (**(code **)(*a0 + 0x2c))(a0,0x83,v1,5);
  return;
}


// Function: CCanBmwMiniOd::Stop @ 0x1d68ea
unsigned int CCanBmwMiniOd::Stop(void)
{
  return 1;
}


// Function: CCanBmwMiniOd::~CCanBmwMiniOd @ 0x1d68f0
unsigned int * CCanBmwMiniOd::~CCanBmwMiniOd(unsigned int *a0)
{
  *a0 = 0x2508b0;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanBmwMiniOd::~CCanBmwMiniOd @ 0x1d690c
unsigned int CCanBmwMiniOd::~CCanBmwMiniOd(unsigned int a0)
{
  _ZN13CCanBmwMiniOdD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanBmwMiniOd::Deal_SWKey @ 0x1d6980
void CCanBmwMiniOd::Deal_SWKey(unsigned int a0,int4 a1,int4 a2,unsigned int a3) // return-dupe x2
{
  unsigned int v1; // r1
  
  if (a1 != 0x29) { // branch-flip
    if (a1 == 0x2a) {
      if (!a2) {
        _ZN4CCan10DealVolKeyEiiii(a0,1,2,a1,a2 == 2); // return-dupe
        return;
      }
      v1 = 0x10059;
      _ZN4CCan15HandleKeyDirectEi(a0,v1,a2,a3,a0,a1); // crossjump-dupe
    }
  }
  else {
    v1 = 0x1005a;
    if (!a2) {
      _ZN4CCan10DealVolKeyEiiii(a0,1,2,a1,a2 == 2);
      return;
    }
    _ZN4CCan15HandleKeyDirectEi(a0,v1,a2,a3,a0,a1);
  }
  if (a2 == 1) {
    switch(a1) {
      case 1:
        a1 = 0x10001;
        break;
      case 2:
        a1 = 0x10002;
        break;
      case 3:
      case 0x2e:
        a1 = 0x10044;
        break;
      case 4:
      case 0x2d:
        a1 = 0x10043;
        break;
      case 5:
      case 0x33:
        a1 = 0x10003;
        break;
      case 6:
        a1 = 0x10000;
        break;
      case 7:
        a1 = 0x10005;
        break;
      case 8:
        a1 = 0x10054;
        break;
      case 9:
      case 0x34:
        a1 = 0x1001b;
        break;
      case 10:
      case 0xb:
      case 0xc:
      case 0xd:
      case 0xe:
      case 0xf:
      case 0x10:
      case 0x11:
        a1 += 0xfffd;
        break;
      default:
        return;
      case 0x2b:
        a1 = 0x1003f;
        break;
      case 0x2c:
        a1 = 0x1003e;
        break;
      case 0x2f:
        a1 = 0x10029;
        break;
      case 0x30:
        a1 = 0x10055;
        break;
      case 0x31:
        a1 = 0x10034;
        break;
      case 0x32:
        a1 = 0x10047;
        break;
      case 0x35:
        a1 = 0x10023;
        break;
      case 0x46:
        a1 = 0x10035;
      
    }
    _ZN4CCan15HandleKeyDirectEi(a0,a1); // tail-call
    return;
  }
  _ZN4CCan10DealVolKeyEiiii(a0,1,2,a1,a2 == 2);
  return;
}


// Function: CCanBmwMiniOd::CalcRadarValue @ 0x1d6ad4
uint4 CCanBmwMiniOd::CalcRadarValue(unsigned int a0,uint4 a1)
{
  if (0xb <= a1)
    a1 = 0;
  return a1;
}


// Function: CCanBmwMiniOd::Deal_Radar @ 0x1d6ade
void CCanBmwMiniOd::Deal_Radar(void *a0,char *a1,int4 a2)
{
  char v1;
  unsigned int *v2; // r6
  unsigned long long v3;
  
  v2 = &((unsigned int *)a0)[0xb7];
  if (!a2)
    v2 = &((unsigned int *)a0)[0xbe];
  *v2 = 1;
  v2[1] = 1;
  v1 = *a1;
  v2[2] = _ZN13CCanBmwMiniOd14CalcRadarValueEh(a0,(uint1)v1);
  v1 = a1[1];
  v2[3] = _ZN13CCanBmwMiniOd14CalcRadarValueEh(a0,(uint1)v1);
  v1 = a1[2];
  v2[4] = _ZN13CCanBmwMiniOd14CalcRadarValueEh(a0,(uint1)v1);
  v3 = _ZN13CCanBmwMiniOd14CalcRadarValueEh(a0,(uint1)a1[3]);
  v2[5] = (int4)v3;
  v2[6] = _Z12GetTickCountv((int4)v3,(int4)((uint8)v3 >> 0x20));
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanBmwMiniOd::Deal_BaseInfo @ 0x1d6b2e
void CCanBmwMiniOd::Deal_BaseInfo(void *a0,uint1 *a1) // return-dupe
{
  if (0 <= (int4)((uint4)*a1 << 0x1f))
    return;
  ((char *)a0)[0x438] = 1;
  ((char *)a0)[0x439] = 1;
  ((uint1 *)a0)[0x43b] = *a1 >> 7;
  ((uint1 *)a0)[0x43a] = (uint1)(((uint4)*a1 << 0x19) >> 0x1f);
  ((uint1 *)a0)[0x43d] = (uint1)(((uint4)*a1 << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0x43c] = (uint1)(((uint4)*a1 << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0x43e] = (uint1)(((uint4)*a1 << 0x1c) >> 0x1f);
  ((uint1 *)a0)[0x43f] = (uint1)(((uint4)*a1 << 0x1d) >> 0x1f);
  if (((uint1 *)a0)[0xf68] == (*a1 & 0xfc))
    return;
  ((uint1 *)a0)[0xf68] = *a1 & 0xfc;
  _ZN4CCan7GotoWinEi(a0,0x80); // tail-call
  return;
}


// Function: CCanBmwMiniOd::Deal_PcInfo @ 0x1d6b98
void CCanBmwMiniOd::Deal_PcInfo(void *a0,uint1 *a1)
{
  int4 v1;
  
  memset((void *)((int4)a0 + 0x450),0,0x10);
  ((unsigned int *)a0)[0x114] = 1;
  ((unsigned int *)a0)[0x115] = 1;
  v1 = (int2)((uint2)a1[1] + (uint2)*a1 * 0x100);
  ((int4 *)a0)[0x116] = v1;
  ((int4 *)a0)[0x117] = ((int4 *)a0)[0x3ca];
  if (((int4 *)a0)[0x3ca]) // branch-flip
    v1 *= 10;
  else {
    v1 *= 5;
  }
  ((int4 *)a0)[0x116] = v1;
  if (0x8f3 <= ((int4 *)a0)[0x116] + 0x244U)
    ((unsigned int *)a0)[0x116] = 0xfffffc18;
  ((unsigned int *)a0)[5] = 1;
  ((unsigned int *)a0)[6] = 1;
  ((int4 *)a0)[0x15] = (uint4)a1[3] + (uint4)a1[2] * 0x100;
  ((int4 *)a0)[0x2f] = (uint4)a1[5] + (uint4)a1[4] * 0x100;
  ((int4 *)a0)[0x13] = (uint4)a1[7] + (uint4)a1[6] * 0x100;
  return;
}


// Function: CCanBmwMiniOd::Deal_Ver @ 0x1d6c20
void CCanBmwMiniOd::Deal_Ver(void *a0,char *a1,int4 a2)
{
  int4 v1; // r3
  
  if (0x10 <= a2)
    a2 = 0x10;
  memset((void *)((int4)a0 + 0x34c),0,0x50);
  ((unsigned int *)a0)[0xd3] = 1;
  ((unsigned int *)a0)[0xd4] = 1;
  for (v1 = 0; v1 < a2; v1 = v1 + 1) {
    ((char *)a0)[v1 + 0x354] = a1[v1];
  }
  return;
}


// Function: CCanBmwMiniOd::Deal_SystemSetInfo @ 0x1d6c58
void CCanBmwMiniOd::Deal_SystemSetInfo(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x3c6] = 1;
  ((unsigned int *)a0)[0x3c7] = 1;
  ((uint4 *)a0)[0x3c8] = (uint4)*a1;
  ((uint4 *)a0)[0x3c9] = (uint4)a1[1];
  ((uint4 *)a0)[0x3ca] = (uint4)a1[2];
  ((uint4 *)a0)[0x3cb] = (uint4)a1[3];
  ((uint4 *)a0)[0x3cc] = (uint4)a1[4];
  ((uint4 *)a0)[0x3cd] = (uint4)a1[5];
  return;
}


// Function: CCanBmwMiniOd::Deal_SetInfo @ 0x1d6c88
void CCanBmwMiniOd::Deal_SetInfo(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x3ce] = 1;
  ((unsigned int *)a0)[0x3cf] = 1;
  ((uint4 *)a0)[0x3d0] = (uint4)*a1;
  ((uint4 *)a0)[0x3d1] = (uint4)a1[1];
  ((uint4 *)a0)[0x3d2] = (uint4)a1[2];
  ((uint4 *)a0)[0x3d3] = (uint4)a1[3];
  ((uint4 *)a0)[0x3d4] = (uint4)a1[4];
  ((uint4 *)a0)[0x3d5] = (uint4)a1[5];
  ((uint4 *)a0)[0x3d6] = (uint4)a1[6];
  ((uint4 *)a0)[0x3d7] = (uint4)a1[7];
  return;
}


// Function: CCanBmwMiniOd::Temp2Str @ 0x1d6cc4
unsigned int CCanBmwMiniOd::Temp2Str(void *a0,int4 a1)
{
  char *v1; // r0
  int4 v2; // r4
  float8 v3; // d7
  
  if (a1) { // branch-flip
    v1 = &((char *)a0)[0x1fc];
    v2 = ((int4 *)a0)[0x77];
  }
  else {
    v2 = ((int4 *)a0)[0x78];
    v1 = &((char *)a0)[0x204];
  }
  if (!v2) {
    strcpy(v1,"LO");
    return 0;
  }
  if (v2 == 0x1f) {
    strcpy(v1,"HI");
    return 0;
  }
  if ((uint4)(v2 - 1U) <= 0x1d) {
    v3 = (float8)(int8)v2 * 0.5 + 15.5;
    sprintf(v1,"%.1f℃",SUB84(v3,0),(int4)(((union { double from; unsigned long long to; }){ .from = v3 }).to >> 0x20));
    return 1;
  }
  strcpy(v1,"--");
  return 1;
}


// Function: CCanBmwMiniOd::Deal_AC @ 0x1d6d40
void CCanBmwMiniOd::Deal_AC(void *a0,uint1 *a1)
{
  memset((void *)((int4)a0 + 0x184),0,0x158);
  ((unsigned int *)a0)[0x61] = 1;
  ((uint4 *)a0)[0x62] = (uint4)(*a1 >> 7);
  ((uint4 *)a0)[99] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[100] = (*a1 & 0x3f) >> 5;
  ((uint4 *)a0)[0x6b] = (*a1 & 0x1f) >> 4;
  if (*a1 & 8)
    ((unsigned int *)a0)[0x66] = 1;
  ((uint4 *)a0)[0x67] = (*a1 & 7) >> 2;
  ((uint4 *)a0)[0x68] = (*a1 & 3) >> 1;
  ((uint4 *)a0)[0x72] = (uint4)(a1[1] >> 7);
  ((uint4 *)a0)[0x73] = (a1[1] & 0x7f) >> 6;
  ((uint4 *)a0)[0x74] = (a1[1] & 0x3f) >> 5;
  ((uint4 *)a0)[0x75] = a1[1] & 0xf;
  ((unsigned int *)a0)[0x76] = 8;
  ((uint4 *)a0)[0x77] = (uint4)a1[3];
  ((uint4 *)a0)[0x78] = (uint4)a1[4];
  _ZN13CCanBmwMiniOd8Temp2StrEi(a0,1);
  _ZN13CCanBmwMiniOd8Temp2StrEi(a0,0);
  ((uint4 *)a0)[0x79] = (a1[5] & 0x7f) >> 4;
  ((uint4 *)a0)[0x7a] = a1[5] & 7;
  if (memcmp((void *)((int4)a0 + 0xf60),a1,6)) {
    memcpy((void *)((int4)a0 + 0xf60),a1,6);
    _ZN4CCan8HandleACEv(a0); // tail-call
    return;
  }
  return;
}


// Function: CCanBmwMiniOd::Start @ 0x1d6e3c
unsigned int CCanBmwMiniOd::Start(int4 *a0)
{
  (**(code **)(*a0 + 0x18))();
  _Z5Sleepi(0x32);
  (**(code **)(*a0 + 0x18))(a0);
  _Z5Sleepi(0x32);
  _ZN13CCanBmwMiniOd9QueryDataEhh(a0,4,0);
  return 1;
}


// Function: CCanBmwMiniOd::Deal_Eps @ 0x1d6e68
void CCanBmwMiniOd::Deal_Eps(void *a0,void *a1) // return-dupe
{
  int2 v1;
  unsigned short v2; // r3
  
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(a0,a1);
  memcpy((void *)((int4)a0 + 0x442),a1,2);
  v1 = ((int2 *)a0)[0x221];
  v2 = 0x1518;
  v1 = -__aeabi_idiv((int4)v1,5);
  ((int2 *)a0)[0x221] = v1;
  if ((0x1518 < v1) || (v2 = 0xeae8, v1 <= -0x1519))
    ((unsigned short *)a0)[0x221] = v2;
  if (((int2 *)a0)[0x221] == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = ((int2 *)a0)[0x221];
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanBmwMiniOd::HandleCanCmd @ 0x1d6ecc
unsigned int CCanBmwMiniOd::HandleCanCmd(unsigned int a0,void *a1,unsigned int a2,unsigned int a3)
{
  uint1 v1;
  int4 v2; // r1
  unsigned int v3; // r2
  
  v2 = (int4)a1 + 3;
  v1 = ((uint1 *)a1)[1];
  if (v1 != 0x22) { // branch-flip
    if (v1 <= 0x22) {
      if (v1 == 4) {
        _ZN13CCanBmwMiniOd18Deal_SystemSetInfoEPh(a0,v2);
        return 1;
      }
      if (v1 <= 4) {
        if (v1 != 3)
          return 1;
        _ZN13CCanBmwMiniOd11Deal_PcInfoEPh(a0,v2,3);
        return 1;
      }
      if (v1 == 0x20) {
        _ZN13CCanBmwMiniOd10Deal_SWKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
        return 1;
      }
      if (v1 != 0x21)
        return 1;
      _ZN13CCanBmwMiniOd7Deal_ACEPh(a0,v2);
      return 1;
    }
    if (v1 == 0x29) {
      _ZN13CCanBmwMiniOd8Deal_EpsEPh(a0,v2,a1,0x29,a3);
      return 1;
    }
    if (0x29 < v1) {
      if (v1 == 0x30) {
        _ZN13CCanBmwMiniOd8Deal_VerEPhi(a0,v2,(uint1)((char *)a1)[2]);
        return 1;
      }
      if (v1 != 0x40)
        return 1;
      _ZN13CCanBmwMiniOd12Deal_SetInfoEPh(a0,v2);
      return 1;
    }
    if (v1 != 0x23) {
      if (v1 != 0x24)
        return 1;
      _ZN13CCanBmwMiniOd13Deal_BaseInfoEPh(a0,v2);
      return 1;
    }
    v3 = 1;
  }
  else {
    v3 = 0;
  }
  _ZN13CCanBmwMiniOd10Deal_RadarEPhi(a0,v2,v3);
  return 1;
}


// Function: CCanBmwMiniOd::QueryEPS @ 0x1d6f4e
void CCanBmwMiniOd::QueryEPS(void *a0)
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
    _ZN13CCanBmwMiniOd9QueryDataEhh(a0,0x29,0); // tail-call
    return;
  }
  return;
}


// Function: CCanBmwMiniOd::SendSourceInfo @ 0x1d6f8e
unsigned int CCanBmwMiniOd::SendSourceInfo(unsigned int a0)
{
  _ZN13CCanBmwMiniOd8QueryEPSEv(a0);
  return 1;
}

