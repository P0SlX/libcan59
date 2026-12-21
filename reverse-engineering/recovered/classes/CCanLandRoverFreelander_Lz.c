// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanLandRoverFreelander_Lz::CCanLandRoverFreelander_Lz @ 0x1e1180
unsigned int * CCanLandRoverFreelander_Lz::CCanLandRoverFreelander_Lz(unsigned int *a0)
{
  _ZN4CCanC2Ev();
  *a0 = 0x251150;
  _ZN4CCan10SetCanTypeEj(a0,0x17a);
  *(char *)&a0[0x3c6] = 0;
  a0[0x109] = 1;
  a0[0x108] = 1;
  a0[0x10b] = 1;
  return a0;
}


// Function: CCanLandRoverFreelander_Lz::TimeSet @ 0x1e15f6
void CCanLandRoverFreelander_Lz::TimeSet(int4 *a0,unsigned int a1,char a2,char a3,char a4,char a5,char a6)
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
  (**(code **)(*a0 + 0x2c))(a0,0xc6,v1,6);
  return;
}


// Function: CCanLandRoverFreelander_Lz::CarSet @ 0x1e15de
void CCanLandRoverFreelander_Lz::CarSet(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0xc6,&v1,2,a0);
  return;
}


// Function: CCanLandRoverFreelander_Lz::Query @ 0x1e158c
void CCanLandRoverFreelander_Lz::Query(int4 *a0,unsigned int a1)
{
  unsigned int v1; // stack - 0xc
  
  v1 = a1;
  (**(code **)(*a0 + 0x2c))(a0,0xff,&v1,1,a0);
  return;
}


// Function: CCanLandRoverFreelander_Lz::Stop @ 0x1e1130
unsigned int CCanLandRoverFreelander_Lz::Stop(void)
{
  return 0;
}


// Function: CCanLandRoverFreelander_Lz::Start @ 0x1e1134
unsigned int CCanLandRoverFreelander_Lz::Start(int4 *a0)
{
  (**(code **)(*a0 + 0x18))();
  _Z5Sleepi(0x32);
  (**(code **)(*a0 + 0x18))(a0);
  return 0;
}


// Function: CCanLandRoverFreelander_Lz::~CCanLandRoverFreelander_Lz @ 0x1e1150
unsigned int * CCanLandRoverFreelander_Lz::~CCanLandRoverFreelander_Lz(unsigned int *a0)
{
  *a0 = 0x251150;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanLandRoverFreelander_Lz::~CCanLandRoverFreelander_Lz @ 0x1e116c
unsigned int CCanLandRoverFreelander_Lz::~CCanLandRoverFreelander_Lz(unsigned int a0)
{
  _ZN26CCanLandRoverFreelander_LzD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanLandRoverFreelander_Lz::DealKey @ 0x1e11b8
void CCanLandRoverFreelander_Lz::DealKey(unsigned int a0,unsigned int a1,int4 a2) // return-dupe x3
{
  unsigned int v1; // r1
  
  if (!a2)
    return;
  switch(a1) {
    case 0x11:
label_1e121a:
      v1 = 0x10001;
      break;
    case 0x12:
label_1e1220:
      v1 = 0x10002;
      break;
    case 0x13:
      v1 = 0x10059;
      break;
    case 0x14:
      v1 = 0x1005a;
      break;
    default:
      if (a2 != 1) {
        _ZN4CCan10DealVolKeyEiiii(a0,1,2,a1,a2 == 2,a1,a2);
        return;
      }
      switch(a1) {
        case 1:
          goto label_1e121a;
        case 2:
          goto label_1e1220;
        case 3:
          v1 = 0x10044;
          break;
        case 4:
          v1 = 0x10043;
          break;
        case 5:
          v1 = 0x10005;
          break;
        case 6:
          v1 = 0x10000;
          break;
        case 7:
        case 8:
          v1 = 0x10003;
          break;
        case 9:
          v1 = 0x10004;
          break;
        case 10:
          v1 = 0x1003f;
          break;
        case 0xb:
          v1 = 0x1003e;
          break;
        default:
          return;
        case 0xd:
          v1 = 0x10029;
          break;
        case 0x16:
          v1 = 0x1001b;
          break;
        case 0x17:
          v1 = 0x10055;
          break;
        case 0x18:
          v1 = 0x10014;
          break;
        case 0x19:
          v1 = 0x10054;
          break;
        case 0x1b:
          v1 = 0x10047;
          break;
        case 0x20:
          v1 = 0x10035;
          break;
        case 0x21:
          v1 = 0x1001c;
          break;
        case 0x22:
          v1 = 0x10019;
        
      }
    
  }
  _ZN4CCan15HandleKeyDirectEi(a0,v1); // tail-call
  return;
}


// Function: CCanLandRoverFreelander_Lz::calcRadar @ 0x1e12c8
unsigned int CCanLandRoverFreelander_Lz::calcRadar(unsigned int a0,uint4 a1) // return-dupe
{
  if (0x1e < (a1 - 1 & 0xff))
    return 0;
  if (0x1c < a1)
    return 1;
  if (0x19 < a1)
    return 2;
  if (0x16 < a1)
    return 3;
  if (0x13 < a1)
    return 4;
  if (0x10 < a1)
    return 5;
  if (0xd < a1)
    return 6;
  if (a1 <= 10) {
    if (8 <= a1)
      return 8;
    if (5 <= a1)
      return 9;
    return 10;
  }
  return 7;
}


// Function: CCanLandRoverFreelander_Lz::dealRadar @ 0x1e131e
void CCanLandRoverFreelander_Lz::dealRadar(void *a0,char *a1,int4 a2)
{
  char v1;
  unsigned int *v2; // r4
  unsigned long long v3;
  
  v2 = &((unsigned int *)a0)[0xb7];
  if (!a2)
    v2 = &((unsigned int *)a0)[0xbe];
  memset(v2,0,0x1c);
  v2[1] = 1;
  *v2 = 1;
  v1 = *a1;
  v2[2] = _ZN26CCanLandRoverFreelander_Lz9calcRadarEh(a0,(uint1)v1);
  v1 = a1[1];
  v2[3] = _ZN26CCanLandRoverFreelander_Lz9calcRadarEh(a0,(uint1)v1);
  v1 = a1[2];
  v2[4] = _ZN26CCanLandRoverFreelander_Lz9calcRadarEh(a0,(uint1)v1);
  v3 = _ZN26CCanLandRoverFreelander_Lz9calcRadarEh(a0,(uint1)a1[3]);
  v2[5] = (int4)v3;
  v2[6] = _Z12GetTickCountv((int4)v3,(int4)((uint8)v3 >> 0x20));
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanLandRoverFreelander_Lz::DealDoorInfo @ 0x1e1378
void CCanLandRoverFreelander_Lz::DealDoorInfo(void *a0,uint1 *a1,unsigned int a2,unsigned int a3)
{
  uint1 v1;
  uint1 v2;
  uint1 v3; // r3
  
  memset((void *)((int4)a0 + 0x438),0,8);
  ((char *)a0)[0x439] = 1;
  ((char *)a0)[0x438] = 1;
  v2 = ((uint1 *)a0)[0xf18];
  ((uint1 *)a0)[0x43a] = (uint1)(((uint4)*a1 << 0x19) >> 0x1f);
  ((uint1 *)a0)[0x43b] = *a1 >> 7;
  ((uint1 *)a0)[0x43c] = (uint1)(((uint4)*a1 << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0x43d] = (uint1)(((uint4)*a1 << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0x43e] = (uint1)(((uint4)*a1 << 0x1c) >> 0x1f);
  v1 = *a1;
  v3 = v1 & 0xf8;
  if ((v2 != v3) && (((uint1 *)a0)[0xf18] = v3, v1 & 0xf8)) {
    _ZN4CCan7GotoWinEi(a0,0x80,v2,a3); // tail-call
    return;
  }
  return;
}


// Function: CCanLandRoverFreelander_Lz::DealEPS @ 0x1e13e8
void CCanLandRoverFreelander_Lz::DealEPS(void *a0,uint1 *a1) // return-dupe
{
  int2 v1; // r0
  unsigned short v2; // r3
  
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(a0,a1);
  memcpy((void *)((int4)a0 + 0x442),&a1[1],2);
  if (0 <= (int4)((uint4)*a1 << 0x1f))
    ((int2 *)a0)[0x221] = -((int2 *)a0)[0x221];
  if (0x1e1 <= ((int2 *)a0)[0x221]) // branch-flip
    v2 = 0x1e0;
  else {
    if (-0x1e0 <= ((int2 *)a0)[0x221]) goto label_1e1438;
    v2 = 0xfe20;
  }
  ((unsigned short *)a0)[0x221] = v2;
label_1e1438:
  v1 = __aeabi_idiv(((int2 *)a0)[0x221] * 0x438,0x1e0);
  ((int2 *)a0)[0x221] = v1;
  if (v1 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v1;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanLandRoverFreelander_Lz::DealMeterInfo @ 0x1e1466
void CCanLandRoverFreelander_Lz::DealMeterInfo(void *a0,uint1 *a1) // return-dupe
{
  int4 v1; // r4
  int4 v2; // r5
  
  ((unsigned int *)a0)[5] = 1;
  ((unsigned int *)a0)[6] = 1;
  v2 = -((int4)((uint4)*a1 << 0x1b) >> 0x1f);
  ((int4 *)a0)[0x19] = v2;
  v1 = -((int4)((uint4)*a1 << 0x1a) >> 0x1f);
  ((int4 *)a0)[0x1a] = v1;
  if ((v2) && (v1)) {
    ((unsigned int *)a0)[0x22] = 1;
    ((unsigned int *)a0)[0x19] = 0;
    ((unsigned int *)a0)[0x1a] = 0;
  }
  else {
    ((unsigned int *)a0)[0x22] = 0;
  }
  ((uint4 *)a0)[10] = (uint4)a1[1];
  ((int4 *)a0)[0x15] = (uint4)a1[3] + (uint4)a1[2] * 0x100;
  ((int4 *)a0)[0xb] = (uint4)a1[5] + (uint4)a1[4] * 0x100;
  ((int4 *)a0)[0x16] = (uint4)a1[10] + ((uint4)a1[9] + ((uint4)a1[8] + (uint4)a1[7] * 0x100) * 0x100) * 0x100;
  ((unsigned int *)a0)[0x117] = 0;
  ((unsigned int *)a0)[0x114] = 1;
  ((unsigned int *)a0)[0x115] = 1;
  ((int4 *)a0)[0x116] = (uint4)a1[6] * 5 + -400;
  if (a1[6])
    return;
  ((unsigned int *)a0)[0x116] = 0xfffffc18;
  return;
}


// Function: CCanLandRoverFreelander_Lz::DealVer @ 0x1e14ec
void CCanLandRoverFreelander_Lz::DealVer(void *a0,char *a1)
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


// Function: CCanLandRoverFreelander_Lz::HandleCanCmd @ 0x1e1524
unsigned int CCanLandRoverFreelander_Lz::HandleCanCmd(void *a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x5
{
  uint1 v1;
  unsigned int v2; // r2
  
  ((uint4 *)a0)[0x3bf] = (uint4)((uint1 *)a1)[2];
  v1 = ((uint1 *)a1)[1];
  if (v1 == 6) {
    _ZN26CCanLandRoverFreelander_Lz12DealDoorInfoEPh(a0,(int4)a1 + 3,a2,6,a3);
    return 0;
  }
  if (v1 <= 6) {
    if (v1 != 4) { // branch-flip
      if (v1 <= 4) {
        if (v1 != 2)
          return 0;
        _ZN26CCanLandRoverFreelander_Lz7DealKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
        return 0;
      }
      v2 = 1;
    }
    else {
      v2 = 0;
    }
    _ZN26CCanLandRoverFreelander_Lz9dealRadarEPhi(a0,(int4)a1 + 3,v2);
    return 0;
  }
  if (v1 == 0x35) {
    _ZN26CCanLandRoverFreelander_Lz13DealMeterInfoEPh(a0,(int4)a1 + 3);
    return 0;
  }
  if (v1 != 0x7f) {
    if (v1 != 10)
      return 0;
    _ZN26CCanLandRoverFreelander_Lz7DealEPSEPh(a0,(int4)a1 + 3);
    return 0;
  }
  _ZN26CCanLandRoverFreelander_Lz7DealVerEPh(a0,(int4)a1 + 3);
  return 0;
}


// Function: CCanLandRoverFreelander_Lz::QueryEps @ 0x1e15a0
void CCanLandRoverFreelander_Lz::QueryEps(void *a0)
{
  uint4 v1; // r0
  unsigned long long v2;
  
  v2 = _Z16Can_IsAvmCamModev();
  if ((((int4)v2) && (v1 = _Z12GetTickCountv((int4)v2,(int4)((uint8)v2 >> 0x20)), ((int4 *)a0)[0x112] + 0x82U < v1)) && (((int4 *)a0)[0x113] + 100U < v1)) {
    ((uint4 *)a0)[0x113] = v1;
    _ZN26CCanLandRoverFreelander_Lz5QueryEh(a0,10); // tail-call
    return;
  }
  return;
}


// Function: CCanLandRoverFreelander_Lz::SendSourceInfo @ 0x1e15d4
unsigned int CCanLandRoverFreelander_Lz::SendSourceInfo(unsigned int a0)
{
  _ZN26CCanLandRoverFreelander_Lz8QueryEpsEv(a0);
  return 0;
}

