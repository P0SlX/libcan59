// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanMaserati04_12Lz::CCanMaserati04_12Lz @ 0x1e39b4
unsigned int * CCanMaserati04_12Lz::CCanMaserati04_12Lz(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x251330;
  _ZN4CCan10SetCanTypeEj(a0,0x17f);
  a0[0x10b] = 1;
  a0[0x108] = 1;
  a0[0x109] = 1;
  memset(&a0[0x3d4],0,8);
  *(char *)&a0[0x3d6] = 0;
  memset(&a0[0x3c6],0,0x10);
  memset(&a0[0x3ca],0,0x1c);
  memset(&a0[0x3d1],0,0xc);
  a0[0x3d7] = 0;
  a0[0x3d8] = 0;
  return a0;
}


// Function: CCanMaserati04_12Lz::CarSet @ 0x1e42f0
void CCanMaserati04_12Lz::CarSet(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0xc6,a1,a2,a3);
  return;
}


// Function: CCanMaserati04_12Lz::Query @ 0x1e4118
void CCanMaserati04_12Lz::Query(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x30))(a0,0xff,a1,*(code **)(*a0 + 0x30),a3);
  return;
}


// Function: CCanMaserati04_12Lz::Stop @ 0x1e397e
unsigned int CCanMaserati04_12Lz::Stop(void)
{
  return 0;
}


// Function: CCanMaserati04_12Lz::~CCanMaserati04_12Lz @ 0x1e3984
unsigned int * CCanMaserati04_12Lz::~CCanMaserati04_12Lz(unsigned int *a0)
{
  *a0 = 0x251330;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanMaserati04_12Lz::~CCanMaserati04_12Lz @ 0x1e39a0
unsigned int CCanMaserati04_12Lz::~CCanMaserati04_12Lz(unsigned int a0)
{
  _ZN19CCanMaserati04_12LzD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanMaserati04_12Lz::DealKey @ 0x1e3a2c
void CCanMaserati04_12Lz::DealKey(unsigned int a0,unsigned int a1,int4 a2) // return-dupe x6
{
  unsigned int v1; // r1
  
  switch(a1) {
    case 0x11:
      if (!a2)
        return;
label_1e3a98:
      v1 = 0x10001;
      break;
    case 0x12:
      if (!a2)
        return;
label_1e3a9e:
      v1 = 0x10002;
      break;
    case 0x13:
      v1 = 0x10059;
      if (!a2)
        return;
      break;
    case 0x14:
      v1 = 0x1005a;
      if (!a2)
        return;
      break;
    default:
      if (a2 != 1) {
        _ZN4CCan10DealVolKeyEiiii(a0,1,2,a1,a2 == 2,a1,a2);
        return;
      }
      switch(a1) {
        case 1:
          goto label_1e3a98;
        case 2:
          goto label_1e3a9e;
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
        case 0xc:
          v1 = 0x10047;
          break;
        case 0xd:
          v1 = 0x10029;
          break;
        default:
          return;
        case 0x10:
          v1 = 0x10023;
          break;
        case 0x18:
          v1 = 0x10014;
          break;
        case 0x19:
          v1 = 0x10054;
          break;
        case 0x1c:
          v1 = 0x10019;
        
      }
    
  }
  _ZN4CCan15HandleKeyDirectEi(a0,v1); // tail-call
  return;
}


// Function: CCanMaserati04_12Lz::Temp2Str @ 0x1e3b30
void CCanMaserati04_12Lz::Temp2Str(void *a0,int4 a1)
{
  int4 v1;
  unsigned int v2; // r1
  int4 v3; // r5
  int4 v4; // r6
  float8 v5; // d7
  
  if (a1) { // branch-flip
    v3 = (int4)a0 + 0x1fc;
    v4 = ((int4 *)a0)[0x77];
  }
  else {
    v4 = ((int4 *)a0)[0x78];
    v3 = (int4)a0 + 0x204;
  }
  if (v4 != 0x7f) { // branch-flip
    if (v4 != 0xff) { // branch-flip
      if (v4) {
        if ((_Z6GetYw3v()) || ((((char *)a0)[0xf19] == '\x01' && (((char *)a0)[0xf1c] == '\x01')))) {
          v1 = 0x1e3ba0;
          v5 = (float8)(int8)v4 * 0.5 * 1.8 + 32.0;
        }
        else {
          v5 = (float8)(int8)v4 * 0.5;
          v1 = 0x1e3bae;
        }
        sprintf(v3,&((char *)0x4850e)[v1],SUB84(v5,0),(int4)(((union { double from; unsigned long long to; }){ .from = v5 }).to >> 0x20));
        return;
      }
      v2 = 0x22c0a5;
    }
    else {
      v2 = 0x22c0a8;
    }
  }
  else {
    v2 = 0x24079b;
  }
  strcpy(v3,v2);
  return;
}


// Function: CCanMaserati04_12Lz::DealAC @ 0x1e3be8
unsigned int CCanMaserati04_12Lz::DealAC(void *a0,uint1 *a1) // return-dupe
{
  memset((void *)((int4)a0 + 0x184),0,0x158);
  ((unsigned int *)a0)[0x61] = 1;
  ((uint4 *)a0)[0x62] = (uint4)(*a1 >> 7);
  ((uint4 *)a0)[99] = (*a1 & 0x7f) >> 6;
  ((int4 *)a0)[100] = ((int4)((uint4)*a1 << 0x1a) >> 0x1f) + 1;
  ((uint4 *)a0)[0x6c] = (*a1 & 3) >> 1;
  ((uint4 *)a0)[0x6a] = *a1 & 1;
  ((uint4 *)a0)[0x6f] = (uint4)(a1[1] >> 7);
  ((uint4 *)a0)[0x73] = (a1[1] & 0x7f) >> 6;
  ((uint4 *)a0)[0x74] = (a1[1] & 0x3f) >> 5;
  ((uint4 *)a0)[0x66] = (a1[1] & 0x1f) >> 4;
  ((uint4 *)a0)[0x75] = a1[1] & 0xf;
  ((uint4 *)a0)[0x77] = (uint4)a1[2];
  ((uint4 *)a0)[0x78] = (uint4)a1[3];
  ((uint4 *)a0)[0x8a] = (uint4)(a1[4] >> 7);
  ((uint4 *)a0)[0x8b] = (a1[4] & 0x7f) >> 6;
  ((uint4 *)a0)[0x65] = (a1[4] & 0x3f) >> 5;
  ((uint4 *)a0)[0x69] = (a1[4] & 7) >> 2;
  ((uint4 *)a0)[0x8c] = (a1[4] & 3) >> 1;
  a1[4] = a1[4] & 0xfe;
  ((uint4 *)a0)[0x9e] = (uint4)(a1[6] >> 7);
  ((uint4 *)a0)[0x97] = (a1[6] & 0x7f) >> 6;
  ((uint4 *)a0)[0x98] = (a1[6] & 0x3f) >> 5;
  ((uint4 *)a0)[0xa5] = (a1[6] & 0x1f) >> 4;
  _ZN19CCanMaserati04_12Lz8Temp2StrEii(a0,1,((unsigned int *)a0)[0x84]);
  _ZN19CCanMaserati04_12Lz8Temp2StrEii(a0,0,((unsigned int *)a0)[0x84]);
  if (!memcmp(a1,(void *)((int4)a0 + 0xf50),7))
    return 0;
  memcpy((void *)((int4)a0 + 0xf50),a1,7);
  _ZN4CCan8HandleACEv(a0);
  return 0;
}


// Function: CCanMaserati04_12Lz::CalcRadar @ 0x1e3d08
char CCanMaserati04_12Lz::CalcRadar(unsigned int a0,int4 a1)
{
  uint4 v1; // r1
  
  v1 = a1 - 1U & 0xff;
  if (v1 <= 2)
    return *(char *)(v1 + 0x245fa0);
  return 0;
}


// Function: CCanMaserati04_12Lz::DealRadar @ 0x1e3d20
void CCanMaserati04_12Lz::DealRadar(void *a0,char *a1,int4 a2)
{
  char v1;
  unsigned int *v2; // r6
  unsigned long long v3;
  
  v2 = &((unsigned int *)a0)[0xbe];
  if (a2)
    v2 = &((unsigned int *)a0)[0xb7];
  v2[1] = 1;
  *v2 = 1;
  v1 = *a1;
  v2[2] = _ZN19CCanMaserati04_12Lz9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[1];
  v2[3] = _ZN19CCanMaserati04_12Lz9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[2];
  v2[4] = _ZN19CCanMaserati04_12Lz9CalcRadarEh(a0,(uint1)v1);
  v3 = _ZN19CCanMaserati04_12Lz9CalcRadarEh(a0,(uint1)a1[3]);
  v2[5] = (int4)v3;
  v2[6] = _Z12GetTickCountv((int4)v3,(int4)((uint8)v3 >> 0x20));
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanMaserati04_12Lz::DealDoorInfo @ 0x1e3d70
void CCanMaserati04_12Lz::DealDoorInfo(void *a0,uint1 *a1,unsigned int a2,unsigned int a3)
{
  uint1 v1;
  uint1 v2;
  uint1 v3; // r3
  
  memset((void *)((int4)a0 + 0x438),0,8);
  ((char *)a0)[0x439] = 1;
  ((char *)a0)[0x438] = 1;
  v2 = ((uint1 *)a0)[0xf58];
  ((uint1 *)a0)[0x43a] = (uint1)(((uint4)*a1 << 0x19) >> 0x1f);
  ((uint1 *)a0)[0x43b] = *a1 >> 7;
  ((uint1 *)a0)[0x43c] = (uint1)(((uint4)*a1 << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0x43d] = (uint1)(((uint4)*a1 << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0x43e] = (uint1)(((uint4)*a1 << 0x1c) >> 0x1f);
  ((uint1 *)a0)[0x43f] = (uint1)(((uint4)*a1 << 0x1d) >> 0x1f);
  v1 = *a1;
  v3 = v1 & 0xfc;
  if ((v2 != v3) && (((uint1 *)a0)[0xf58] = v3, v1 & 0xfc)) {
    _ZN4CCan7GotoWinEi(a0,0x80,v2,a3); // tail-call
    return;
  }
  return;
}


// Function: CCanMaserati04_12Lz::DealEPS @ 0x1e3dea
void CCanMaserati04_12Lz::DealEPS(void *a0,uint1 *a1) // return-dupe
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
    if (-0x1e0 <= ((int2 *)a0)[0x221]) goto label_1e3e3a;
    v2 = 0xfe20;
  }
  ((unsigned short *)a0)[0x221] = v2;
label_1e3e3a:
  v1 = __aeabi_idiv(((int2 *)a0)[0x221] * 0x438,0x1e0);
  ((int2 *)a0)[0x221] = v1;
  if (v1 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v1;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanMaserati04_12Lz::DealMaintenInfo @ 0x1e3e68
void CCanMaserati04_12Lz::DealMaintenInfo(void *a0,uint1 *a1)
{
  ((char *)a0)[0xf44] = 1;
  ((char *)a0)[0xf45] = 1;
  ((int4 *)a0)[0x3d2] = (uint4)a1[1] + (uint4)*a1 * 0x100;
  ((uint4 *)a0)[0x3d3] = (uint4)a1[2];
  return;
}


// Function: CCanMaserati04_12Lz::DealMeterInfo @ 0x1e3e86
void CCanMaserati04_12Lz::DealMeterInfo(void *a0,uint1 *a1) // return-dupe
{
  int4 v1; // r4
  int4 v2; // r5
  
  ((unsigned int *)a0)[5] = 1;
  ((unsigned int *)a0)[6] = 1;
  v2 = -((int4)((uint4)*a1 << 0x1a) >> 0x1f);
  ((int4 *)a0)[0x1a] = v2;
  v1 = -((int4)((uint4)*a1 << 0x1b) >> 0x1f);
  ((int4 *)a0)[0x19] = v1;
  if ((v2) && (v1)) {
    ((unsigned int *)a0)[0x22] = 1;
    ((unsigned int *)a0)[0x1a] = 0;
    ((unsigned int *)a0)[0x19] = 0;
  }
  else {
    ((unsigned int *)a0)[0x22] = 0;
  }
  ((uint4 *)a0)[0x1c] = (*a1 & 7) >> 2;
  ((uint4 *)a0)[0x1d] = (*a1 & 3) >> 1;
  ((uint4 *)a0)[10] = (uint4)a1[1];
  ((int4 *)a0)[0x15] = (uint4)a1[3] + (uint4)a1[2] * 0x100;
  ((int4 *)a0)[0xb] = (uint4)a1[5] + (uint4)a1[4] * 0x100;
  ((int4 *)a0)[0x16] = (uint4)a1[10] + ((uint4)a1[9] + ((uint4)a1[8] + (uint4)a1[7] * 0x100) * 0x100) * 0x100;
  ((unsigned int *)a0)[0x117] = 0;
  ((unsigned int *)a0)[0x114] = 1;
  ((unsigned int *)a0)[0x115] = 1;
  ((int4 *)a0)[0x116] = (uint4)a1[6] * 5 + -400;
  if ((((char *)a0)[0xf19] == '\x01') && (((char *)a0)[0xf1c] == '\x01')) {
    ((unsigned int *)a0)[0x117] = 1;
    ((int4 *)a0)[0x116] = (uint4)a1[6] * 9 + -400;
  }
  if (a1[6])
    return;
  ((unsigned int *)a0)[0x116] = 0xfffffc18;
  return;
}


// Function: CCanMaserati04_12Lz::DealTripInfo @ 0x1e3f3e
void CCanMaserati04_12Lz::DealTripInfo(void *a0,char *a1)
{
  ((char *)a0)[0xf28] = 1;
  ((char *)a0)[0xf29] = 1;
  ((char *)a0)[0xf2a] = *a1;
  ((char *)a0)[0xf2b] = a1[1];
  ((char *)a0)[0xf2c] = a1[2];
  ((int4 *)a0)[0x3cc] = (uint4)(uint1)a1[4] + (uint4)(uint1)a1[3] * 0x100;
  ((int4 *)a0)[0x3cd] = (uint4)(uint1)a1[6] + (uint4)(uint1)a1[5] * 0x100;
  ((char *)a0)[0xf38] = a1[7];
  ((char *)a0)[0xf39] = a1[8];
  ((char *)a0)[0xf3a] = a1[9];
  ((int4 *)a0)[0x3cf] = (uint4)(uint1)a1[0xb] + (uint4)(uint1)a1[10] * 0x100;
  ((int4 *)a0)[0x3d0] = (uint4)(uint1)a1[0xd] + (uint4)(uint1)a1[0xc] * 0x100;
  return;
}


// Function: CCanMaserati04_12Lz::DealVer @ 0x1e3f9e
void CCanMaserati04_12Lz::DealVer(void *a0,char *a1)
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


// Function: CCanMaserati04_12Lz::SendSrc @ 0x1e3fd6
void CCanMaserati04_12Lz::SendSrc(int4 *a0,uint4 a1,unsigned int a2) // return-dupe, ternary
{
  unsigned int v1; // r0
  char v2; // r3
  int4 *v3; // stack - 0x18
  unsigned long long v4;
  uint4 v5; // stack - 0x14
  unsigned int v6; // stack - 0x10
  
  v3 = a0;
  v5 = a1;
  v6 = a2;
  v4 = _Z12GetTickCountv(a0,a1);
  if ((uint4)v4 <= a0[0x3d7] + 400U)
    return;
  a0[0x3d7] = (uint4)v4;
  v3 = NULL;
  v5 &= 0xffffff00;
  v1 = _Z13Can_GetUIModev((int4)((uint8)v4 >> 0x20));
  switch(v1) {
    case 1:
      v3 = (unsigned int)CONCAT31(v3._1_3_,1);
      _ZN4CCan12GetRadioInfoEv(a0);
      v2 = (4 <= *(uint1 *)&a0[0x32a]) ? 0x10 : 0; // branch-flip
      v3._0_2_ = CONCAT11(v2,(char)v3);
      v3._0_3_ = CONCAT12((char)((uint4)a0[0x32b] >> 8),(unsigned short)v3);
      v3 = (unsigned int)CONCAT13((char)a0[0x32b],(undefined3)v3);
      v5 = CONCAT31(v5._1_3_,((char *)a0)[0xca9]);
      (**(code **)(*a0 + 0x2c))(a0,0xc0,&v3,5); // return-dupe
      return;
    case 2:
      v2 = 2;
      break;
    case 3:
    case 4:
      v2 = 8;
      break;
    default:
      v3 = (unsigned int)CONCAT31(v3._1_3_,7);
      (**(code **)(*a0 + 0x2c))(a0,0xc0,&v3,5);
      return;
    
  }
  v3 = (unsigned int)CONCAT31(v3._1_3_,v2);
  _ZN4CCan12GetMediaInfoEv(a0);
  if ((*(char *)&a0[0x1ee]) && (a0[0x1ef]))
    v3._0_2_ = CONCAT11((char)*(unsigned short *)&a0[0x1f0],(char)v3);
  (**(code **)(*a0 + 0x2c))(a0,0xc0,&v3,5);
  return;
}


// Function: CCanMaserati04_12Lz::TimeSet @ 0x1e4078
void CCanMaserati04_12Lz::TimeSet(int4 *a0,unsigned int a1) // return-dupe
{
  int4 v1; // r0
  unsigned int v2; // r1
  char v3; // r3
  unsigned int v4; // stack - 0x28
  int2 v5; // stack - 0x20
  unsigned long long v6;
  unsigned short v7; // stack - 0x24
  char v8; // stack - 0x1e
  char v9; // stack - 0x1a
  
  v6 = _Z12GetTickCountv(a0,a1);
  if ((uint4)v6 < a0[0x3d8] + 800U)
    return;
  a0[0x3d8] = _Z12GetTickCountv((uint4)v6,(int4)((uint8)v6 >> 0x20));
  memset(&v5,0,0x10);
  _Z12GetLocalTimeP11_SYSTEMTIME(&v5);
  v3 = (char)v5 + '0';
  if (100 <= (uint2)(v5 - 2000U))
    v3 = '\0';
  v4._0_2_ = CONCAT11(v3,1);
  v4._0_3_ = CONCAT12(v8,(unsigned short)v4);
  v4 = CONCAT13(v9,(undefined3)v4);
  (**(code **)(*a0 + 0x2c))(a0,0xc6,&v4,6);
  v4 = 0;
  v7 = 0;
  v1 = _Z14Can_TimeFormatv(v2);
  v4._0_2_ = CONCAT11(v1 != 0,(char)v4);
  (**(code **)(*a0 + 0x2c))(a0,0xc6,&v4,6);
  return;
}


// Function: CCanMaserati04_12Lz::QueryEps @ 0x1e4126
void CCanMaserati04_12Lz::QueryEps(void *a0)
{
  uint4 v1; // r0
  unsigned long long v2;
  
  v2 = _Z16Can_IsAvmCamModev();
  if ((((int4)v2) && (v1 = _Z12GetTickCountv((int4)v2,(int4)((uint8)v2 >> 0x20)), ((int4 *)a0)[0x112] + 0x82U < v1)) && (((int4 *)a0)[0x113] + 100U < v1)) {
    ((uint4 *)a0)[0x113] = v1;
    _ZN19CCanMaserati04_12Lz5QueryEh(a0,10); // tail-call
    return;
  }
  return;
}


// Function: CCanMaserati04_12Lz::SendSourceInfo @ 0x1e415a
unsigned int CCanMaserati04_12Lz::SendSourceInfo(unsigned int a0)
{
  _ZN19CCanMaserati04_12Lz8QueryEpsEv(a0);
  _ZN19CCanMaserati04_12Lz7SendSrcEv(a0);
  _ZN19CCanMaserati04_12Lz7TimeSetEv(a0);
  return 0;
}


// Function: CCanMaserati04_12Lz::DealSetInfo @ 0x1e4174
void CCanMaserati04_12Lz::DealSetInfo(void *a0,char *a1,unsigned int a2,unsigned int a3)
{
  uint1 v1;
  uint4 v2; // r2
  
  ((char *)a0)[0xf18] = 1;
  ((char *)a0)[0xf19] = 1;
  ((char *)a0)[0xf1a] = *a1;
  ((uint1 *)a0)[0xf1b] = (uint1)a1[1] >> 7;
  v2 = ((uint1)a1[1] & 0x7f) >> 6;
  v1 = (uint1)(((uint4)(uint1)a1[1] << 0x19) >> 0x1f);
  ((uint1 *)a0)[0xf1c] = v1;
  if (dat_25c0c8 != v2) {
    dat_25c0c8 = v1;
    _ZN19CCanMaserati04_12Lz5QueryEh(a0,0x35,v2,0x25c0c8,a3);
  }
  ((uint1 *)a0)[0xf1d] = (uint1)(((uint4)(uint1)a1[1] << 0x1a) >> 0x1e);
  ((uint1 *)a0)[0xf1e] = a1[1] & 0xf;
  ((uint1 *)a0)[0xf1f] = (uint1)a1[2] >> 7;
  ((uint1 *)a0)[0xf20] = (uint1)(((uint4)(uint1)a1[2] << 0x19) >> 0x1f);
  ((uint1 *)a0)[0xf21] = (uint1)(((uint4)(uint1)a1[2] << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0xf23] = (uint1)(((uint4)(uint1)a1[2] << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0xf24] = (uint1)(((uint4)(uint1)a1[2] << 0x1c) >> 0x1f);
  ((uint1 *)a0)[0xf25] = (uint1)(((uint4)(uint1)a1[2] << 0x1d) >> 0x1f);
  ((uint1 *)a0)[0xf27] = (uint1)(((uint4)(uint1)a1[2] << 0x1e) >> 0x1f);
  ((uint1 *)a0)[0xf22] = a1[3] & 0xf;
  ((char *)a0)[0xf26] = a1[4];
  return;
}


// Function: CCanMaserati04_12Lz::HandleCanCmd @ 0x1e4224
unsigned int CCanMaserati04_12Lz::HandleCanCmd(void *a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x8
{
  uint1 v1;
  unsigned int v2; // r2
  
  ((uint4 *)a0)[0x3bf] = (uint4)((uint1 *)a1)[2];
  v1 = ((uint1 *)a1)[1];
  if (v1 == 10) {
    _ZN19CCanMaserati04_12Lz7DealEPSEPh(a0,(int4)a1 + 3,a2,10,a3);
    return 0;
  }
  if (v1 <= 10) {
    if (v1 != 4) { // branch-flip
      if (v1 <= 4) {
        if (v1 == 2) {
          _ZN19CCanMaserati04_12Lz7DealKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
          return 0;
        }
        if (v1 != 3)
          return 0;
        _ZN19CCanMaserati04_12Lz6DealACEPh(a0,(int4)a1 + 3);
        return 0;
      }
      if (v1 != 5) {
        if (v1 != 6)
          return 0;
        _ZN19CCanMaserati04_12Lz12DealDoorInfoEPh(a0,(int4)a1 + 3);
        return 0;
      }
      v2 = 1;
    }
    else {
      v2 = 0;
    }
    _ZN19CCanMaserati04_12Lz9DealRadarEPhi(a0,(int4)a1 + 3,v2);
    return 0;
  }
  if (v1 == 0x38) {
    _ZN19CCanMaserati04_12Lz11DealSetInfoEPh(a0,(int4)a1 + 3);
    return 0;
  }
  if (0x38 < v1) {
    if (v1 == 0x39) {
      _ZN19CCanMaserati04_12Lz15DealMaintenInfoEPh(a0,(int4)a1 + 3);
      return 0;
    }
    if (v1 != 0x7f)
      return 0;
    _ZN19CCanMaserati04_12Lz7DealVerEPh(a0,(int4)a1 + 3);
    return 0;
  }
  if (v1 == 0x35) {
    _ZN19CCanMaserati04_12Lz13DealMeterInfoEPh(a0,(int4)a1 + 3);
    return 0;
  }
  if (v1 != 0x37)
    return 0;
  _ZN19CCanMaserati04_12Lz12DealTripInfoEPh(a0,(int4)a1 + 3);
  return 0;
}


// Function: CCanMaserati04_12Lz::Start @ 0x1e42c6
unsigned int CCanMaserati04_12Lz::Start(int4 *a0)
{
  (**(code **)(*a0 + 0x18))();
  _Z5Sleepi(0x32);
  (**(code **)(*a0 + 0x18))(a0);
  _Z5Sleepi(0x32);
  _ZN19CCanMaserati04_12Lz5QueryEh(a0,0x38);
  return 0;
}

