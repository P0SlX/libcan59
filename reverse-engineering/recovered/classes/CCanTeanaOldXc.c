// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanTeanaOldXc::CarSet @ 0x1bd282
void CCanTeanaOldXc::CarSet(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x97,a1,a2,a3);
  return;
}


// Function: CCanTeanaOldXc::DvdCmd @ 0x1bd294
void CCanTeanaOldXc::DvdCmd(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0xa2,a1,a2,a3);
  return;
}


// Function: CCanTeanaOldXc::AmpCmd @ 0x1bd2a6
void CCanTeanaOldXc::AmpCmd(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0xa3,a1,a2,a3);
  return;
}


// Function: CCanTeanaOldXc::Query @ 0x1bd2b8
void CCanTeanaOldXc::Query(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x30))(a0,0xf1,a1,*(code **)(*a0 + 0x30),a3);
  return;
}


// Function: CCanTeanaOldXc::AirKey @ 0x1bd270
void CCanTeanaOldXc::AirKey(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x95,a1,a2,a3);
  return;
}


// Function: CCanTeanaOldXc::CCanTeanaOldXc @ 0x1bcd1c
unsigned int * CCanTeanaOldXc::CCanTeanaOldXc(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x24f290;
  _ZN4CCan10SetCanTypeEj(a0,0x126);
  *(char *)&a0[0x3de] = 0;
  memset((void *)((int4)a0 + 0xf79),0,8);
  a0[0x10b] = 1;
  memset(&a0[0x3c6],0,0x1c);
  memset(&a0[0x3cd],0,0x28);
  memset(&a0[0x3d7],0,0x1c);
  return a0;
}


// Function: CCanTeanaOldXc::Stop @ 0x1bccc6
unsigned int CCanTeanaOldXc::Stop(void)
{
  return 0;
}


// Function: CCanTeanaOldXc::SendSourceInfo @ 0x1bccca
unsigned int CCanTeanaOldXc::SendSourceInfo(void)
{
  return 0;
}


// Function: CCanTeanaOldXc::Start @ 0x1bccce
unsigned int CCanTeanaOldXc::Start(int4 *a0)
{
  (**(code **)(*a0 + 0x18))();
  _Z5Sleepi(10);
  (**(code **)(*a0 + 0x18))(a0);
  return 0;
}


// Function: CCanTeanaOldXc::~CCanTeanaOldXc @ 0x1bccec
unsigned int * CCanTeanaOldXc::~CCanTeanaOldXc(unsigned int *a0)
{
  *a0 = 0x24f290;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanTeanaOldXc::~CCanTeanaOldXc @ 0x1bcd08
unsigned int CCanTeanaOldXc::~CCanTeanaOldXc(unsigned int a0)
{
  _ZN14CCanTeanaOldXcD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanTeanaOldXc::Temp2Str @ 0x1bcd88
void CCanTeanaOldXc::Temp2Str(void *a0,int4 a1)
{
  int4 v1; // r0
  int4 v2; // r2
  float8 v3; // d7
  
  if (a1) { // branch-flip
    v1 = (int4)a0 + 0x1fc;
    v2 = ((int4 *)a0)[0x77];
  }
  else {
    v2 = ((int4 *)a0)[0x78];
    v1 = (int4)a0 + 0x204;
  }
  if ((uint4)(v2 - 1U) <= 0x1c) {
    v3 = (float8)(int8)v2 * 0.5 + 17.5;
    sprintf(v1,0x22c0bc,SUB84(v3,0),(int4)(((union { double from; unsigned long long to; }){ .from = v3 }).to >> 0x20));
    return;
  }
  strcpy(v1,0x22c0ab);
  return;
}


// Function: CCanTeanaOldXc::DealAC @ 0x1bcde0
void CCanTeanaOldXc::DealAC(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x114] = 1;
  ((unsigned int *)a0)[0x117] = 0;
  ((unsigned int *)a0)[0x115] = 1;
  ((int4 *)a0)[0x116] = (char)a1[4] * 10;
  __android_log_print(3,"[lgb]CanNative","m_OutTemp.Val = %d");
  memset((void *)((int4)a0 + 0x184),0,0x158);
  ((unsigned int *)a0)[0x61] = 1;
  ((uint4 *)a0)[99] = (uint4)(*a1 >> 7);
  ((uint4 *)a0)[0x66] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[0x67] = (*a1 & 0x3f) >> 5;
  ((uint4 *)a0)[0x6c] = (*a1 & 0x1f) >> 4;
  ((uint4 *)a0)[0x69] = (*a1 & 0xf) >> 3;
  ((uint4 *)a0)[100] = (*a1 & 7) >> 2;
  switch(a1[1] >> 4) {
    case 2:
      ((unsigned int *)a0)[0x74] = 1;
      goto label_1bce74;
    case 1:
label_1bce74:
      ((unsigned int *)a0)[0x73] = 1;
      break;
    case 3:
      ((unsigned int *)a0)[0x74] = 1;
      break;
    case 4:
      ((unsigned int *)a0)[0x74] = 1;
      goto label_1bce84;
    case 5:
label_1bce84:
      ((unsigned int *)a0)[0x6f] = 1;
    
  }
  ((uint4 *)a0)[0x75] = a1[1] & 7;
  ((uint4 *)a0)[0x77] = (uint4)a1[2];
  ((uint4 *)a0)[0x78] = (uint4)a1[3];
  _ZN14CCanTeanaOldXc8Temp2StrEi(a0,1);
  _ZN14CCanTeanaOldXc8Temp2StrEi(a0,0);
  if (!memcmp((void *)((int4)a0 + 0xf79),a1,4))
    return;
  memcpy((void *)((int4)a0 + 0xf79),a1,4);
  _ZN4CCan8HandleACEv(a0); // tail-call
  return;
}


// Function: CCanTeanaOldXc::DealDvdInfo @ 0x1bcee0
void CCanTeanaOldXc::DealDvdInfo(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x3c6] = 1;
  ((unsigned int *)a0)[0x3c7] = 1;
  ((uint4 *)a0)[0x3c8] = (uint4)(*a1 >> 7);
  ((uint4 *)a0)[0x3c9] = (uint4)(a1[1] >> 6);
  ((uint4 *)a0)[0x3ca] = (uint4)a1[2];
  ((uint4 *)a0)[0x3cb] = (uint4)a1[3];
  ((uint4 *)a0)[0x3cc] = (uint4)a1[4];
  return;
}


// Function: CCanTeanaOldXc::DealAmpInfo @ 0x1bcf0e
void CCanTeanaOldXc::DealAmpInfo(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x3cd] = 1;
  ((unsigned int *)a0)[0x3ce] = 1;
  ((uint4 *)a0)[0x3cf] = (uint4)*a1;
  ((uint4 *)a0)[0x3d0] = (uint4)a1[1];
  ((uint4 *)a0)[0x3d1] = (uint4)a1[2];
  ((uint4 *)a0)[0x3d2] = (uint4)a1[3];
  ((uint4 *)a0)[0x3d3] = (uint4)a1[4];
  ((uint4 *)a0)[0x3d4] = (uint4)a1[5];
  ((uint4 *)a0)[0x3d5] = (uint4)(a1[6] >> 7);
  ((uint4 *)a0)[0x3d6] = a1[6] & 7;
  return;
}


// Function: CCanTeanaOldXc::DealSetInfo @ 0x1bcf50
void CCanTeanaOldXc::DealSetInfo(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x3d7] = 1;
  ((unsigned int *)a0)[0x3d8] = 1;
  ((uint4 *)a0)[0x3d9] = (uint4)(*a1 >> 7);
  ((uint4 *)a0)[0x3da] = (*a1 & 0x7f) >> 5;
  ((uint4 *)a0)[0x3db] = (*a1 & 0x1f) >> 4;
  ((uint4 *)a0)[0x3dc] = (*a1 & 0xf) >> 3;
  ((uint4 *)a0)[0x3dd] = a1[1] & 0xf;
  return;
}


// Function: CCanTeanaOldXc::DealSWKey @ 0x1bcf8c
void CCanTeanaOldXc::DealSWKey(unsigned int a0,int4 a1,int4 a2)
{
  uint4 v1; // r3
  
  if (a2 != 1) // branch-flip
    _ZN4CCan10DealVolKeyEiiii(a0,1,2,a1,a2 == 2,a1,a2);
  else {
    v1 = a1 - 1U & 0xff;
    if ((v1 <= 6) && (*(int4 *)(v1 * 4 + 0x24559c))) {
      _ZN4CCan15HandleKeyDirectEi(); // tail-call
      return;
    }
  }
  return;
}


// Function: CCanTeanaOldXc::DealPKey @ 0x1bcfd0
void CCanTeanaOldXc::DealPKey(unsigned int a0,int4 a1,int4 a2) // return-dupe x2
{
  int4 v1; // r1
  uint4 v2; // r5
  
  v1 = 0;
  v2 = a1 - 0x2dU & 0xff;
  if ((7 <= v2) || (v1 = *(int4 *)(v2 * 4 + 0x2455b8), !*(char *)(v2 + 0x2455d4))) {
    if (a2 != 1)
      return;
    switch(a1) {
      case 1:
      case 2:
      case 3:
      case 4:
      case 5:
      case 6:
        v1 = a1 + 0x10006;
        break;
      case 7:
        v1 = 0x10034;
        break;
      case 8:
        v1 = 0x10015;
        break;
      case 9:
        v1 = 0x10017;
        break;
      case 10:
        v1 = 0x10061;
        break;
      case 0xb:
        v1 = 0x10043;
        break;
      case 0xc:
        v1 = 0x10044;
        break;
      case 0xd:
        v1 = 0x1002c;
        break;
      case 0xe:
        v1 = 0x10014;
        break;
      case 0xf:
        v1 = 0x1001c;
        break;
      case 0x10:
        v1 = 0x10019;
        break;
      case 0x11:
        v1 = 0x1001b;
        break;
      default:
        if (!v1)
          return;
        break;
      case 0x20:
        v1 = 0x10029;
        break;
      case 0x21:
        v1 = 0x10048;
        break;
      case 0x22:
        v1 = 0x10049;
        break;
      case 0x23:
        v1 = 0x1003f;
        break;
      case 0x24:
        v1 = 0x1003e;
        break;
      case 0x25:
        v1 = 0x1002d;
        break;
      case 0x26:
        v1 = 0x10047;
        break;
      case 0x27:
        v1 = 0x10035;
        break;
      case 0x28:
        v1 = 0x10039;
        break;
      case 0x29:
        v1 = 0x1004a;
        break;
      case 0x2a:
        v1 = 0x1004b;
        break;
      case 0x2b:
      case 0x2c:
        v1 = 0x10023;
      
    }
  }
  else if (!a2)
    return;
  _ZN4CCan15HandleKeyDirectEi(a0,v1); // tail-call
  return;
}


// Function: CCanTeanaOldXc::DealBaseInfo @ 0x1bd104
void CCanTeanaOldXc::DealBaseInfo(void *a0,void *a1)
{
  uint1 v1; // r3
  
  ((char *)a0)[0x438] = 1;
  ((char *)a0)[0x439] = 1;
  ((uint1 *)a0)[0x43b] = (uint1)(((uint4)((uint1 *)a1)[1] << 0x19) >> 0x1f);
  ((uint1 *)a0)[0x43a] = ((uint1 *)a1)[1] >> 7;
  ((uint1 *)a0)[0x43d] = (uint1)(((uint4)((uint1 *)a1)[1] << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0x43c] = (uint1)(((uint4)((uint1 *)a1)[1] << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0x43e] = (uint1)(((uint4)((uint1 *)a1)[1] << 0x1c) >> 0x1f);
  v1 = ((uint1 *)a1)[1] & 0xf8;
  if (((uint1 *)a0)[0xf78] != v1) {
    ((uint1 *)a0)[0xf78] = v1;
    _ZN4CCan7GotoWinEi(a0,0x80); // tail-call
    return;
  }
  return;
}


// Function: CCanTeanaOldXc::DealEPS @ 0x1bd15a
void CCanTeanaOldXc::DealEPS(void *a0,uint1 *a1,unsigned int a2,unsigned int a3) // return-dupe
{
  uint1 v1;
  unsigned int v2; // r2
  int2 v3; // r0
  unsigned short v4; // r3
  
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(a0,a1);
  v1 = *a1;
  ((uint2 *)a0)[0x221] = (uint2)v1;
  if (0x80 <= v1) // branch-flip
    v3 = 0x80 - (uint2)v1;
  else {
    v3 = 0x7f - (uint2)v1;
  }
  ((int2 *)a0)[0x221] = v3;
  if (0x80 <= ((int2 *)a0)[0x221]) // branch-flip
    v4 = 0x7f;
  else {
    if (-0x7f <= ((int2 *)a0)[0x221]) goto label_1bd19c;
    v4 = 0xff81;
  }
  ((unsigned short *)a0)[0x221] = v4;
label_1bd19c:
  v3 = __aeabi_idiv(((int2 *)a0)[0x221] * 0x438,0x7f,v2,0x438,a3);
  ((int2 *)a0)[0x221] = v3;
  if (v3 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v3;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanTeanaOldXc::Deal_Ver @ 0x1bd1c8
void CCanTeanaOldXc::Deal_Ver(void *a0,char *a1)
{
  int4 v1;
  int4 v2; // r3
  
  memset((void *)((int4)a0 + 0x34c),0,0x50);
  ((unsigned int *)a0)[0xd3] = 1;
  ((unsigned int *)a0)[0xd4] = 1;
  v1 = 0;
  do {
    v2 = v1 + 1;
    ((char *)a0)[v1 + 0x354] = a1[v1];
    v1 = v2;
  } while (v2 != 0xc);
  return;
}


// Function: CCanTeanaOldXc::HandleCanCmd @ 0x1bd1f6
unsigned int CCanTeanaOldXc::HandleCanCmd(unsigned int a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x12
{
  uint1 v1;
  int4 v2; // r1
  
  v2 = (int4)a1 + 3;
  v1 = ((uint1 *)a1)[1];
  if (v1 == 9) {
    _ZN14CCanTeanaOldXc7DealEPSEPh(a0,v2,a1,9,a3);
    return 0;
  }
  if (9 < v1) {
    if (v1 == 0x13) {
      _ZN14CCanTeanaOldXc11DealAmpInfoEPh(a0,v2);
      return 0;
    }
    if (v1 <= 0x13) {
      if (v1 != 0x12)
        return 0;
      _ZN14CCanTeanaOldXc11DealDvdInfoEPh(a0,v2);
      return 0;
    }
    if (v1 == 0x30) {
      _ZN14CCanTeanaOldXc11DealSetInfoEPh(a0,v2);
      return 0;
    }
    if (v1 != 0x71)
      return 0;
    _ZN14CCanTeanaOldXc8Deal_VerEPh(a0,v2,0x71);
    return 0;
  }
  if (v1 == 2) {
    _ZN14CCanTeanaOldXc8DealPKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
    return 0;
  }
  if (v1 <= 2) {
    if (v1 != 1)
      return 0;
    _ZN14CCanTeanaOldXc9DealSWKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
    return 0;
  }
  if (v1 == 4) {
    _ZN14CCanTeanaOldXc12DealBaseInfoEPh(a0,v2);
    return 0;
  }
  if (v1 != 5)
    return 0;
  _ZN14CCanTeanaOldXc6DealACEPh(a0,v2,5);
  return 0;
}

