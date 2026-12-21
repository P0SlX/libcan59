// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanT3Fl::Query @ 0x1bf54c
void CCanT3Fl::Query(int4 *a0,unsigned int a1)
{
  unsigned int v1; // stack - 0xc
  
  v1 = a1;
  (**(code **)(*a0 + 0x2c))(a0,0x25,&v1,1,a0);
  return;
}


// Function: CCanT3Fl::PowerSet @ 0x1bf500
void CCanT3Fl::PowerSet(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0x20,&v1,2,a0);
  return;
}


// Function: CCanT3Fl::LedSet @ 0x1bf518
void CCanT3Fl::LedSet(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0x22,&v1,2,a0);
  return;
}


// Function: CCanT3Fl::SensorSet @ 0x1bf530
void CCanT3Fl::SensorSet(int4 *a0,unsigned int a1,char a2,char a3)
{
  unsigned int v1; // stack - 0xc
  char v3; // stack - 0xa
  
  v3._1_1_ = (char)((uint4)a1 >> 0x18);
  v1 = CONCAT11(a2,(char)a1);
  v1 = CONCAT22(CONCAT11(v3._1_1_,a3),v1);
  (**(code **)(*a0 + 0x2c))(a0,0x23,&v1,3,a0);
  return;
}


// Function: CCanT3Fl::Cmd @ 0x1bf560
void CCanT3Fl::Cmd(int4 *a0,unsigned int a1,char a2,char a3,char a4,char a5)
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
  (**(code **)(*a0 + 0x2c))(a0,0x24,v1,5);
  return;
}


// Function: CCanT3Fl::AirCmd @ 0x1bf5ba
void CCanT3Fl::AirCmd(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0x29,&v1,2,a0);
  return;
}


// Function: CCanT3Fl::CCanT3Fl @ 0x1bed9c
unsigned int * CCanT3Fl::CCanT3Fl(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x24f470;
  _ZN4CCan10SetCanTypeEj(a0,299);
  _ZN4CCan13SetSubTypeMaxEj(a0,0xb);
  memset(&a0[0x3c6],0,0xd);
  memset((void *)((int4)a0 + 0xf25),0,5);
  memset((void *)((int4)a0 + 0xf2a),0,3);
  memset(&a0[0x3cc],0,0x48);
  memset(&a0[0x3de],0,0x48);
  memset(&a0[0x3f0],0,0x48);
  memset(&a0[0x402],0,0x48);
  memset(&a0[0x414],0,0x48);
  memset(&a0[0x426],0,0xc);
  memset(&a0[0x429],0,200);
  memset(&a0[0x45b],0,0x68);
  memset(&a0[0x475],0,0x94);
  memset(&a0[0x49a],0,8);
  memset((void *)((int4)a0 + 0x1285),0,8);
  a0[0x49e] = 0;
  return a0;
}


// Function: CCanT3Fl::Stop @ 0x1bed68
unsigned int CCanT3Fl::Stop(void)
{
  return 0;
}


// Function: CCanT3Fl::~CCanT3Fl @ 0x1bed6c
unsigned int * CCanT3Fl::~CCanT3Fl(unsigned int *a0)
{
  *a0 = 0x24f470;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanT3Fl::~CCanT3Fl @ 0x1bed88
unsigned int CCanT3Fl::~CCanT3Fl(unsigned int a0)
{
  _ZN8CCanT3FlD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanT3Fl::DealKey @ 0x1bee90
unsigned int CCanT3Fl::DealKey(unsigned int a0,unsigned int a1,int4 a2,unsigned int a3) // return-dupe
{
  unsigned int v1; // r1
  
  if (a2 != 1) {
    a0 = 0;
    return a0;
  }
  switch(a1) {
    case 1:
      a0 = 0x90;
      _Z14Can_TurnToModei(a0); // return-dupe
      a0 = 0;
      return a0;
    case 2:
      a0 = 0x91;
      _Z14Can_TurnToModei(a0);
      a0 = 0;
      return a0;
    case 3:
      a0 = 0x92;
      _Z14Can_TurnToModei(a0);
      a0 = 0;
      return a0;
    case 4:
      a0 = 0x93;
      _Z14Can_TurnToModei(a0);
      a0 = 0;
      return a0;
    default:
      a0 = 0;
      return a0;
    case 0x10:
      v1 = 0x10005;
      break;
    case 0x11:
      v1 = 0x10000;
      break;
    case 0x13:
      v1 = 0x10001;
      break;
    case 0x14:
      v1 = 0x10002;
      break;
    case 0x15:
      v1 = 0x10043;
      break;
    case 0x16:
      v1 = 0x10044;
      break;
    case 0x17:
      v1 = 0x10047;
      break;
    case 0x18:
      v1 = 0x1002c;
      break;
    case 0x1d:
      v1 = 0x10029;
      break;
    case 0x1e:
      v1 = 0x10039;
      break;
    case 0x21:
      v1 = 0x10054;
      break;
    case 0x22:
      v1 = 0x10003;
    
  }
  _ZN4CCan15HandleKeyDirectEi(a0,v1,1,a3,a3);
  a0 = 0;
  return a0;
}


// Function: CCanT3Fl::Temp2Str @ 0x1bef38
void CCanT3Fl::Temp2Str(void *a0,int4 a1) // ternary
{
  unsigned int v1; // r1
  int4 v2; // r4
  int4 v3; // r5
  float8 v4; // d5
  
  if (a1) { // branch-flip
    v2 = (int4)a0 + 0x1fc;
    v3 = ((int4 *)a0)[0x77];
  }
  else {
    v3 = ((int4 *)a0)[0x78];
    v2 = (int4)a0 + 0x204;
  }
  if (v3) { // branch-flip
    if (v3 != 0x1e) { // branch-flip
      if ((uint4)(v3 - 1U) <= 0x1c) {
        v4 = (_ZNK4CCan13GetCanSubTypeEv(a0) != 0xb) ? 17.0 : 15.5; // branch-flip
        v4 = v4 + (float8)(int8)v3 * 0.5;
        sprintf(v2,0x22c0bc,SUB84(v4,0),(int4)(((union { double from; unsigned long long to; }){ .from = v4 }).to >> 0x20));
        return;
      }
      v1 = 0x22c0ab;
    }
    else {
      v1 = 0x22c0a8;
    }
  }
  else {
    v1 = 0x22c0a5;
  }
  strcpy(v2,v1);
  return;
}


// Function: CCanT3Fl::DealAC @ 0x1befc0
void CCanT3Fl::DealAC(void *a0,uint1 *a1) // return-dupe
{
  if (((_ZNK4CCan13GetCanSubTypeEv(a0) != 5) && (_ZNK4CCan13GetCanSubTypeEv(a0) != 9)) && (_ZNK4CCan13GetCanSubTypeEv(a0) != 0xb))
    return;
  memset((void *)((int4)a0 + 0x184),0,0x158);
  ((unsigned int *)a0)[0x61] = 1;
  if ((*a1 & 3) == 1)
    ((unsigned int *)a0)[0x62] = 1;
  if ((*a1 & 0xf) >> 2 == 1)
    ((unsigned int *)a0)[100] = 1;
  *a1 = *a1 & 0xcf;
  ((uint4 *)a0)[99] = a1[1] & 1;
  ((uint4 *)a0)[0x67] = (a1[1] & 3) >> 1;
  ((uint4 *)a0)[0x66] = (a1[1] & 7) >> 2;
  ((uint4 *)a0)[0x6c] = (a1[1] & 0xf) >> 3;
  ((uint4 *)a0)[0x69] = (a1[1] & 0x1f) >> 4;
  a1[1] = a1[1] & 0x9f;
  switch(a1[2] & 0xf) {
    case 1:
      ((unsigned int *)a0)[0x72] = 1;
      goto label_1bf094;
    case 2:
      goto label_1bf074;
    case 3:
      break;
    case 4:
      ((unsigned int *)a0)[0x72] = 1;
label_1bf074:
      ((unsigned int *)a0)[0x73] = 1;
      goto label_1bf094;
    case 5:
      ((unsigned int *)a0)[0x72] = 1;
      break;
    case 6:
      goto label_1bf08c;
    case 7:
      ((unsigned int *)a0)[0x72] = 1;
label_1bf08c:
      ((unsigned int *)a0)[0x73] = 1;
      break;
    default:
      goto label_1bf094;
    
  }
  ((unsigned int *)a0)[0x74] = 1;
label_1bf094:
  ((unsigned int *)a0)[0x75] = 8;
  ((uint4 *)a0)[0x75] = (uint4)(a1[2] >> 4);
  ((uint4 *)a0)[0x77] = (uint4)a1[3];
  ((uint4 *)a0)[0x78] = (uint4)a1[4];
  _ZN8CCanT3Fl8Temp2StrEi(a0,1);
  _ZN8CCanT3Fl8Temp2StrEi(a0,0);
  if (!memcmp((void *)((int4)a0 + 0x1285),a1,5))
    return;
  memcpy((void *)((int4)a0 + 0x1285),a1,5);
  _ZN4CCan8HandleACEv(a0); // tail-call
  return;
}


// Function: CCanT3Fl::DealVer @ 0x1bf108
void CCanT3Fl::DealVer(void *a0,int4 a1)
{
  int4 v1; // r2
  int4 v2; // r3
  
  memset((void *)((int4)a0 + 0x34c),0,0x50);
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


// Function: CCanT3Fl::DealDevInfo @ 0x1bf148
void CCanT3Fl::DealDevInfo(void *a0,uint1 *a1)
{
  ((char *)a0)[0xf18] = 1;
  ((char *)a0)[0xf19] = 1;
  ((uint1 *)a0)[0xf1a] = *a1 & 3;
  ((uint1 *)a0)[0xf1b] = (uint1)(((uint4)*a1 << 0x1c) >> 0x1e);
  ((uint1 *)a0)[0xf1c] = (uint1)(((uint4)*a1 << 0x1a) >> 0x1e);
  ((uint1 *)a0)[0xf1d] = *a1 >> 6;
  ((uint1 *)a0)[0xf1e] = a1[1] & 3;
  ((uint1 *)a0)[0xf1f] = (uint1)(((uint4)a1[1] << 0x1c) >> 0x1e);
  ((uint1 *)a0)[0xf20] = (uint1)(((uint4)a1[1] << 0x1a) >> 0x1e);
  ((uint1 *)a0)[0xf21] = a1[1] >> 6;
  ((uint1 *)a0)[0xf22] = a1[2] & 3;
  ((uint1 *)a0)[0xf23] = (uint1)(((uint4)a1[2] << 0x1c) >> 0x1e);
  ((uint1 *)a0)[0xf24] = (uint1)(((uint4)a1[2] << 0x1a) >> 0x1e);
  return;
}


// Function: CCanT3Fl::DealStartTypeInfo @ 0x1bf1be
void CCanT3Fl::DealStartTypeInfo(void *a0,uint1 *a1)
{
  ((char *)a0)[0xf25] = 1;
  ((char *)a0)[0xf26] = 1;
  ((uint1 *)a0)[0xf27] = (uint1)(((uint4)*a1 << 0x1f) >> 0x1f);
  ((uint1 *)a0)[0xf28] = (uint1)(((uint4)*a1 << 0x1e) >> 0x1f);
  ((uint1 *)a0)[0xf29] = (uint1)(((uint4)*a1 << 0x1d) >> 0x1f);
  return;
}


// Function: CCanT3Fl::DealSta @ 0x1bf1e8
void CCanT3Fl::DealSta(void *a0,char *a1)
{
  ((char *)a0)[0xf2a] = 1;
  ((char *)a0)[0xf2b] = 1;
  ((char *)a0)[0xf2c] = *a1;
  return;
}


// Function: CCanT3Fl::DealSpeed @ 0x1bf1fa
void CCanT3Fl::DealSpeed(int4 a0,uint1 *a1)
{
  *(char *)(a0 + 0x1098) = 1;
  *(char *)(a0 + 0x1099) = 1;
  *(uint4 *)(a0 + 0x109c) = (uint4)*a1;
  *(uint4 *)(a0 + 0x10a0) = (uint4)a1[1];
  return;
}


// Function: CCanT3Fl::DealOutTemp @ 0x1bf212
void CCanT3Fl::DealOutTemp(void *a0,uint1 *a1)
{
  uint1 v1;
  
  memset((void *)((int4)a0 + 0x450),0,0x10);
  ((unsigned int *)a0)[0x114] = 1;
  ((unsigned int *)a0)[0x115] = 1;
  v1 = *a1;
  ((uint4 *)a0)[0x116] = v1 & 0x7f;
  if ((char)*a1 <= '\xff')
    ((int4 *)a0)[0x116] = -(v1 & 0x7f);
  ((int4 *)a0)[0x116] = ((int4 *)a0)[0x116] * 5;
  return;
}


// Function: CCanT3Fl::DealCanData @ 0x1bf254
void CCanT3Fl::DealCanData(void *a0,uint1 *a1) // return-dupe x2
{
  int4 v1; // r3
  int4 v2; // r3
  int4 v3;
  
  v1 = (uint4)a1[3] << 0x10 | (uint4)a1[2] << 8 | (uint4)a1[1] | (uint4)a1[4] << 0x18;
  if (v1 == 0x7f2) {
    ((char *)a0)[0xfc0] = 1;
    ((char *)a0)[0xfc1] = 1;
    v3 = 0;
    do {
      v2 = v3 + 1;
      ((uint4 *)a0)[0x3f1] = (uint4)a1[v3 + 5];
      a0 = &((char *)a0)[4];
      v3 = v2;
    } while (v2 != 8);
    return;
  }
  if (0x7f2 < v1) {
    if (v1 == 0x7f3) {
      ((char *)a0)[0x1008] = 1;
      ((char *)a0)[0x1009] = 1;
      v3 = 0;
      do {
        v2 = v3 + 1;
        *(uint4 *)((int4)a0 + v3 * 4 + 0x100c) = (uint4)a1[v3 + 5];
        v3 = v2;
      } while (v2 != 8);
      return;
    }
    if (v1 != 0x7f4)
      return;
    ((char *)a0)[0x1050] = 1;
    ((char *)a0)[0x1051] = 1;
    v3 = 0;
    do {
      v2 = v3 + 1;
      *(uint4 *)((int4)a0 + v3 * 4 + 0x1054) = (uint4)a1[v3 + 5];
      v3 = v2;
    } while (v2 != 8);
    return;
  }
  if (v1 == 0x7e0) {
    ((char *)a0)[0xf30] = 1;
    ((char *)a0)[0xf31] = 1;
    v3 = 0;
    do {
      v2 = v3 + 1;
      ((uint4 *)a0)[0x3cd] = (uint4)a1[v3 + 5];
      a0 = &((char *)a0)[4];
      v3 = v2;
    } while (v2 != 0x11);
    return;
  }
  if (v1 != 0x7f1)
    return;
  ((char *)a0)[0xf78] = 1;
  ((char *)a0)[0xf79] = 1;
  v3 = 0;
  do {
    v2 = v3 + 1;
    ((uint4 *)a0)[0x3df] = (uint4)a1[v3 + 5];
    a0 = &((char *)a0)[4];
    v3 = v2;
  } while (v2 != 8);
  return;
}


// Function: CCanT3Fl::DealTexlInfo @ 0x1bf330
void CCanT3Fl::DealTexlInfo(int4 a0,uint1 *a1) // return-dupe
{
  int4 v1; // r2
  int4 v2; // r3
  
  *(char *)(a0 + 0x10a4) = 1;
  *(char *)(a0 + 0x10a5) = 1;
  switch(*a1) {
    case 1:
      *(uint4 *)(a0 + 0x10a8) = (uint4)a1[1];
      return;
    case 2:
      *(uint4 *)(a0 + 0x10ac) = (uint4)a1[1];
      return;
    case 3:
      *(char *)(a0 + 0x116c) = 1;
      *(char *)(a0 + 0x116d) = 1;
      v2 = 0;
      break;
    case 4:
      *(char *)(a0 + 0x11d4) = 1;
      *(char *)(a0 + 0x11d5) = 1;
      v2 = 0;
      do {
        v1 = a0 + v2;
        a1 = &a1[1];
        v2 += 4;
        *(uint4 *)(v1 + 0x11d8) = (uint4)*a1;
      } while (v2 != 0x8c);
      return;
    case 5:
      *(char *)(a0 + 0x1268) = 1;
      *(char *)(a0 + 0x1269) = 1;
      *(uint4 *)(a0 + 0x126c) = (uint4)a1[1];
      return;
    case 6:
      *(uint4 *)(a0 + 0x10b0) = (uint4)a1[1];
      return;
    case 7:
      *(uint4 *)(a0 + 0x10b4) = (uint4)a1[1];
      return;
    case 8:
      *(uint4 *)(a0 + 0x10b8) = (uint4)a1[1];
      return;
    case 9:
      v2 = 0;
      do {
        v1 = a0 + v2;
        a1 = &a1[1];
        v2 += 4;
        *(uint4 *)(v1 + 0x10bc) = (uint4)*a1;
      } while (v2 != 0xb0);
      return;
    default:
      return;
    
  }
  do {
    v1 = a0 + v2;
    a1 = &a1[1];
    v2 += 4;
    *(uint4 *)(v1 + 0x1170) = (uint4)*a1;
  } while (v2 != 100);
  return;
}


// Function: CCanT3Fl::HandleCanCmd @ 0x1bf3dc
unsigned int CCanT3Fl::HandleCanCmd(void *a0,void *a1) // return-dupe x14
{
  uint1 v1;
  uint1 v2;
  int4 v3; // r1
  
  v3 = (int4)a1 + 3;
  v1 = ((uint1 *)a1)[2];
  ((uint4 *)a0)[0x3bf] = (uint4)v1;
  v2 = ((uint1 *)a1)[1];
  if (v2 == 0x17) {
    _ZN8CCanT3Fl7DealStaEPh(a0,v3);
    return 0;
  }
  if (0x17 < v2) {
    if (v2 == 0x21) {
      _ZN8CCanT3Fl11DealOutTempEPh(a0,v3,0x21);
      return 0;
    }
    if (0x21 < v2) {
      if (v2 == 0x31) {
        _ZN8CCanT3Fl12DealTexlInfoEPh(a0,v3);
        return 0;
      }
      if (v2 != 0x32)
        return 0;
      _Z16Can_DataCallBackPhi(a1,v1 + 4);
      return 0;
    }
    if (v2 == 0x18) {
      _ZN8CCanT3Fl9DealSpeedEPh(a0,v3);
      return 0;
    }
    if (v2 != 0x19)
      return 0;
    _ZN8CCanT3Fl6DealACEPh(a0,v3);
    return 0;
  }
  if (v2 == 0x13) {
    _ZN8CCanT3Fl11DealDevInfoEPh(a0,v3);
    return 0;
  }
  if (0x13 < v2) {
    if (v2 == 0x15) {
      _ZN8CCanT3Fl7DealVerEPh(a0,v3,0x15);
      return 0;
    }
    if (v2 != 0x16)
      return 0;
    _ZN8CCanT3Fl17DealStartTypeInfoEPh(a0,v3);
    return 0;
  }
  if (v2 == 0x10) {
    _ZN8CCanT3Fl7DealKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
    return 0;
  }
  if (v2 != 0x12)
    return 0;
  _ZN8CCanT3Fl11DealCanDataEPh(a0,v3);
  return 0;
}


// Function: CCanT3Fl::SendTimeInfo @ 0x1bf470
void CCanT3Fl::SendTimeInfo(int4 *a0) // return-dupe x2
{
  char v1 [8]; // stack - 0x28
  int2 v2 [10]; // stack - 0x20
  unsigned long long v3;
  
  v3 = _ZNK4CCan13GetCanSubTypeEv(a0);
  if ((int4)v3 != 5)
    return;
  v3 = _Z12GetTickCountv(5,(int4)((uint8)v3 >> 0x20));
  if ((uint4)v3 < a0[0x49e] + 800U)
    return;
  a0[0x49e] = _Z12GetTickCountv((uint4)v3,(int4)((uint8)v3 >> 0x20));
  memset(v2,0,0x10);
  _Z12GetLocalTimeP11_SYSTEMTIME(v2);
  v1[0] = (char)v2[0] + '0';
  if (100 <= (uint2)(v2[0] - 2000U))
    v1[0] = '\0';
  (**(code **)(*a0 + 0x2c))(a0,0x2a,v1,6);
  return;
}


// Function: CCanT3Fl::SendSourceInfo @ 0x1bf4f6
unsigned int CCanT3Fl::SendSourceInfo(unsigned int a0)
{
  _ZN8CCanT3Fl12SendTimeInfoEv(a0);
  return 0;
}


// Function: CCanT3Fl::Start @ 0x1bf58c
int8 CCanT3Fl::Start(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  uint4 v1; // stack - 0x18
  
  _ZN8CCanT3Fl5QueryEh(a0,0x15,a2,a3,a0,a1,a2);
  _Z5Sleepi(10);
  v1 = 0;
  _ZN8CCanT3Fl3CmdEhhhhh(a0,1,_ZNK4CCan13GetCanSubTypeEv(a0) + 1 & 0xff,0,0,0);
  return (uint8)v1 << 0x20;
}

