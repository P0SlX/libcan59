// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanNissanXfy::Query @ 0x1a7d18
void CCanNissanXfy::Query(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x90,a1,a2,a3);
  return;
}


// Function: CCanNissanXfy::AcKey @ 0x1a7cde
void CCanNissanXfy::AcKey(int4 *a0,char a1)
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


// Function: CCanNissanXfy::AvmCmd @ 0x1a7d2a
void CCanNissanXfy::AvmCmd(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x30))(a0,199,1,*(code **)(*a0 + 0x30),a3);
  return;
}


// Function: CCanNissanXfy::CCanNissanXfy @ 0x1a76c0
unsigned int * CCanNissanXfy::CCanNissanXfy(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x24e2d0;
  _ZN4CCan10SetCanTypeEj(a0,0xfa);
  memset(&a0[0x3c6],0,8);
  a0[0x109] = 1;
  a0[0x108] = 1;
  a0[0x10b] = 1;
  *(char *)&a0[0x3c8] = 0;
  ((char *)a0)[0xf21] = 0;
  a0[0x3c9] = 0;
  return a0;
}


// Function: CCanNissanXfy::Start @ 0x1a7688
unsigned int CCanNissanXfy::Start(void)
{
  return 0;
}


// Function: CCanNissanXfy::Stop @ 0x1a768c
unsigned int CCanNissanXfy::Stop(void)
{
  return 0;
}


// Function: CCanNissanXfy::~CCanNissanXfy @ 0x1a7690
unsigned int * CCanNissanXfy::~CCanNissanXfy(unsigned int *a0)
{
  *a0 = 0x24e2d0;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanNissanXfy::~CCanNissanXfy @ 0x1a76ac
unsigned int CCanNissanXfy::~CCanNissanXfy(unsigned int a0)
{
  _ZN13CCanNissanXfyD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanNissanXfy::DealSWKey @ 0x1a770c
void CCanNissanXfy::DealSWKey(unsigned int a0,uint4 a1,int4 a2)
{
  unsigned int v1; // r1
  
  if (a2 != 1)
    return;
  if (a1 != 6) { // branch-flip
    if (7 <= a1) { // branch-flip
      if (a1 != 10) { // branch-flip
        if (0xb <= a1) { // branch-flip
          if (a1 != 0x15) { // branch-flip
            if (a1 != 0x87)
              return;
            v1 = 0x10014;
          }
          else {
            v1 = 0x10023;
          }
        }
        else if (a1 != 7) { // branch-flip
          if (a1 != 9)
            return;
          v1 = 0x10003;
        }
        else {
          v1 = 0x10005;
        }
      }
      else {
        v1 = 0x10004;
      }
    }
    else if (a1 != 2) { // branch-flip
      if (3 <= a1) { // branch-flip
        if (a1 != 3) { // branch-flip
          if (a1 != 4)
            return;
          v1 = 0x10044;
        }
        else {
          v1 = 0x10043;
        }
      }
      else {
        if (a1 != 1)
          return;
        v1 = 0x10001;
      }
    }
    else {
      v1 = 0x10002;
    }
  }
  else {
    v1 = 0x10054;
  }
  _ZN4CCan15HandleKeyDirectEi(a0,v1); // tail-call
  return;
}


// Function: CCanNissanXfy::DealCKey @ 0x1a7798
void CCanNissanXfy::DealCKey(unsigned int a0,int4 a1,int4 a2)
{
  uint4 v1; // r1
  
  if (((a2 == 1) && (v1 = a1 - 1U & 0xff, v1 <= 10)) && (*(int4 *)(v1 * 4 + 0x244e1c))) {
    _ZN4CCan15HandleKeyDirectEi(); // tail-call
    return;
  }
  return;
}


// Function: CCanNissanXfy::DealBaseInfo @ 0x1a77b8
void CCanNissanXfy::DealBaseInfo(void *a0,uint1 *a1)
{
  ((char *)a0)[0x438] = 1;
  ((char *)a0)[0x439] = 1;
  ((uint1 *)a0)[0x43b] = *a1 >> 7;
  ((uint1 *)a0)[0x43a] = (uint1)(((uint4)*a1 << 0x19) >> 0x1f);
  ((uint1 *)a0)[0x43d] = (uint1)(((uint4)*a1 << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0x43c] = (uint1)(((uint4)*a1 << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0x43e] = (uint1)(((uint4)*a1 << 0x1c) >> 0x1f);
  if (((uint1 *)a0)[0xf20] != (*a1 & 0xf8)) {
    ((uint1 *)a0)[0xf20] = *a1 & 0xf8;
    _ZN4CCan7GotoWinEi(a0,0x80); // tail-call
    return;
  }
  return;
}


// Function: CCanNissanXfy::DealMode @ 0x1a7810
void CCanNissanXfy::DealMode(unsigned int a0,unsigned int a1)
{
  unsigned int v1; // r1
  
  switch(a1) {
    case 0:
      v1 = 0x10020;
      break;
    case 1:
      v1 = 0x1001f;
      break;
    case 2:
      v1 = 0x10015;
      break;
    case 3:
    case 4:
      v1 = 0x10018;
      break;
    case 5:
      v1 = 0x10003;
      break;
    case 6:
      v1 = 0x10017;
      break;
    default:
      return;
    
  }
  _ZN4CCan15HandleKeyDirectEi(a0,v1); // tail-call
  return;
}


// Function: CCanNissanXfy::DealVer @ 0x1a7854
void CCanNissanXfy::DealVer(void *a0,char *a1)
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


// Function: CCanNissanXfy::Temp2Str @ 0x1a788c
void CCanNissanXfy::Temp2Str(void *a0,int4 a1)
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


// Function: CCanNissanXfy::DealAC @ 0x1a78f4
void CCanNissanXfy::DealAC(void *a0,uint1 *a1)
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
  _ZN13CCanNissanXfy8Temp2StrEi(a0,1);
  _ZN13CCanNissanXfy8Temp2StrEi(a0,0);
  v1 = a1[2];
  ((uint4 *)a0)[0x75] = v1 & 0xf;
  if (8 <= (v1 & 0xf))
    ((unsigned int *)a0)[0x75] = 7;
  switch(a1[2] >> 4) {
    case 1:
      ((unsigned int *)a0)[0x73] = 1;
      goto label_1a79c8;
    case 2:
      ((unsigned int *)a0)[0x73] = 1;
      goto label_1a79a4;
    case 3:
label_1a79a4:
      ((unsigned int *)a0)[0x74] = 1;
      goto label_1a79c8;
    case 4:
      ((unsigned int *)a0)[0x74] = 1;
      break;
    case 5:
      goto label_1a79c0;
    case 6:
      break;
    case 7:
      ((unsigned int *)a0)[0x74] = 1;
label_1a79c0:
      ((unsigned int *)a0)[0x73] = 1;
      break;
    default:
      goto label_1a79c8;
    
  }
  ((unsigned int *)a0)[0x6f] = 1;
label_1a79c8:
  ((uint4 *)a0)[0x79] = a1[3] & 3;
  ((uint4 *)a0)[0x7a] = (a1[3] & 0x3f) >> 4;
  ((uint4 *)a0)[0x66] = a1[4] & 1;
  ((uint4 *)a0)[99] = (a1[4] & 3) >> 1;
  ((uint4 *)a0)[0x67] = (a1[4] & 7) >> 2;
  ((uint4 *)a0)[100] = (a1[4] & 0xf) >> 3;
  ((uint4 *)a0)[0x6b] = (a1[4] & 0x1f) >> 4;
  ((uint4 *)a0)[0x69] = (a1[4] & 0x7f) >> 6;
  ((uint4 *)a0)[0x68] = (uint4)(a1[4] >> 7);
  if (memcmp((void *)((int4)a0 + 0xf18),a1,5)) {
    memcpy((void *)((int4)a0 + 0xf18),a1,5);
    _ZN4CCan8HandleACEv(a0); // tail-call
    return;
  }
  return;
}


// Function: CCanNissanXfy::DealEPS @ 0x1a7a54
void CCanNissanXfy::DealEPS(void *a0,void *a1) // return-dupe
{
  int2 v1;
  unsigned short v2; // r3
  
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(a0,a1);
  memcpy((void *)((int4)a0 + 0x442),a1,2);
  v1 = -((int2 *)a0)[0x221];
  ((int2 *)a0)[0x221] = v1;
  if (0x1641 <= v1) // branch-flip
    v2 = 0x1640;
  else {
    if (-0x1640 <= v1) goto label_1a7a9e;
    v2 = 0xe9c0;
  }
  ((unsigned short *)a0)[0x221] = v2;
label_1a7a9e:
  v1 = __aeabi_idiv(((int2 *)a0)[0x221] * 0x438,0x1640);
  ((int2 *)a0)[0x221] = v1;
  if (v1 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v1;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanNissanXfy::calcRadar @ 0x1a7acc
uint4 CCanNissanXfy::calcRadar(unsigned int a0,uint4 a1)
{
  if (a1 <= 8)
    return (a1 * 10 & 0x7ff) >> 3;
  return 0;
}


// Function: CCanNissanXfy::dealRadar @ 0x1a7ade
void CCanNissanXfy::dealRadar(void *a0,int4 a1,char *a2)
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
  v2[2] = _ZN13CCanNissanXfy9calcRadarEh(a0,(uint1)v1);
  v1 = a2[1];
  v2[3] = _ZN13CCanNissanXfy9calcRadarEh(a0,(uint1)v1);
  v1 = a2[2];
  v2[4] = _ZN13CCanNissanXfy9calcRadarEh(a0,(uint1)v1);
  v3 = _ZN13CCanNissanXfy9calcRadarEh(a0,(uint1)a2[3]);
  v2[5] = (int4)v3;
  v2[6] = _Z12GetTickCountv((int4)v3,(int4)((uint8)v3 >> 0x20));
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanNissanXfy::DealRpm @ 0x1a7b2e
void CCanNissanXfy::DealRpm(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[5] = 1;
  ((unsigned int *)a0)[6] = 1;
  ((int4 *)a0)[0xb] = (uint4)a1[1] + (uint4)*a1 * 0x100;
  return;
}


// Function: CCanNissanXfy::DealSpeed @ 0x1a7b40
void CCanNissanXfy::DealSpeed(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[5] = 1;
  ((unsigned int *)a0)[6] = 1;
  ((int4 *)a0)[10] = (uint4)a1[1] + (uint4)*a1 * 0x100;
  return;
}


// Function: CCanNissanXfy::HandleCanCmd @ 0x1a7b52
unsigned int CCanNissanXfy::HandleCanCmd(unsigned int a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x12
{
  uint1 v1;
  unsigned int v2; // r1
  
  v1 = ((uint1 *)a1)[1];
  if (v1 == 0x30) {
    _ZN13CCanNissanXfy7DealVerEPh(a0,(int4)a1 + 3,a1,0x30,a3);
    return 0;
  }
  if (0x30 < v1) {
    if (v1 == 0x55) {
      _ZN13CCanNissanXfy6DealACEPh(a0,(int4)a1 + 3);
      return 0;
    }
    if (0x55 < v1) {
      if (v1 == 0x68) {
        _ZN13CCanNissanXfy7DealRpmEPh(a0,(int4)a1 + 3);
        return 0;
      }
      if (v1 != 0x6a)
        return 0;
      _ZN13CCanNissanXfy9DealSpeedEPh(a0,(int4)a1 + 3);
      return 0;
    }
    if (v1 == 0x31) {
      _ZN13CCanNissanXfy8DealCKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
      return 0;
    }
    if (v1 != 0x32)
      return 0;
    _ZN13CCanNissanXfy8DealModeEh(a0,(uint1)((char *)a1)[3]);
    return 0;
  }
  if (v1 == 0x20) {
    _ZN13CCanNissanXfy9DealSWKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
    return 0;
  }
  if (v1 <= 0x20) {
    if (v1 != 0x1d) { // branch-flip
      if (v1 != 0x1e)
        return 0;
      v2 = 0;
    }
    else {
      v2 = 1;
    }
    _ZN13CCanNissanXfy9dealRadarEiPh(a0,v2,(int4)a1 + 3);
    return 0;
  }
  if (v1 == 0x24) {
    _ZN13CCanNissanXfy12DealBaseInfoEPh(a0,(int4)a1 + 3);
    return 0;
  }
  if (v1 != 0x29)
    return 0;
  _ZN13CCanNissanXfy7DealEPSEPh(a0,(int4)a1 + 3);
  return 0;
}


// Function: CCanNissanXfy::SendSrc @ 0x1a7bf0
int8 CCanNissanXfy::SendSrc(int4 *a0,unsigned int a1,unsigned int a2) // ternary
{
  unsigned int v1; // r0
  char v2; // r3
  int4 *v3; // stack - 0x18
  unsigned long long v4;
  unsigned int v5; // stack - 0x14
  unsigned int v6; // stack - 0x10
  
  v3 = a0;
  v5 = a1;
  v6 = a2;
  v4 = _Z12GetTickCountv(a0,a1);
  if ((uint4)v4 < a0[0x3c9] + 900U) {
    return ZEXT48(v3) << 0x20;
  }
  a0[0x3c9] = (uint4)v4;
  v3 = NULL;
  v5 = 0;
  v1 = _Z13Can_GetUIModev((int4)((uint8)v4 >> 0x20));
  switch(v1) {
    case 1:
      v3 = (unsigned int)CONCAT22(v3._2_2_,0x101);
      _ZN4CCan12GetRadioInfoEv(a0);
      v2 = (4 <= *(uint1 *)&a0[0x32a]) ? 0x10 : 0; // branch-flip
      v3._0_3_ = CONCAT12(v2,(unsigned short)v3);
      v3 = (int4 *)CONCAT13((char)a0[0x32b],(undefined3)v3);
      v5._0_2_ = CONCAT11(((char *)a0)[0xca9],(char)((uint4)a0[0x32b] >> 8));
      goto label_1a7cc2;
    case 2:
    case 3:
    case 4:
      v3 = (int4 *)CONCAT22(v3._2_2_,0x1308);
      _ZN4CCan12GetMediaInfoEv(a0);
      if (*(char *)&a0[0x1ee]) {
        if (a0[0x1ef]) {
          v3._0_3_ = CONCAT12((char)*(unsigned short *)&a0[0x1f0],(unsigned short)v3);
          v3 = (int4 *)CONCAT13((char)((uint2)*(unsigned short *)&a0[0x1f0] >> 8),(undefined3)v3);
        }
        if (a0[0x1f1]) {
          v5._0_2_ = CONCAT11(*(char *)&a0[0x1f2],(char)v5);
          v5._0_3_ = CONCAT12(((char *)a0)[0x7c9],(unsigned short)v5);
          v5 = CONCAT13(((char *)a0)[0x7ca],(undefined3)v5);
        }
      }
      goto label_1a7cc2;
    case 5:
      v2 = 0xb;
      break;
    case 6:
    case 10:
      v2 = 3;
      break;
    default:
      v2 = 7;
      break;
    case 9:
      v2 = 6;
    
  }
  v3._0_2_ = CONCAT11(0x30,v2);
label_1a7cc2:
  (**(code **)(*a0 + 0x2c))(a0,0xc0,&v3,8);
  return ZEXT48(v3) << 0x20;
}


// Function: CCanNissanXfy::SendSourceInfo @ 0x1a7cd4
unsigned int CCanNissanXfy::SendSourceInfo(void)
{
  _ZN13CCanNissanXfy7SendSrcEv();
  return 0;
}

