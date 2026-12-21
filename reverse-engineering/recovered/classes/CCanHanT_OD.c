// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanHanT_OD::AcSet @ 0x16958c
void CCanHanT_OD::AcSet(int4 *a0,unsigned int a1,char a2,char a3,char a4,char a5,char a6)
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
  (**(code **)(*a0 + 0x2c))(a0,199,v1,6);
  return;
}


// Function: CCanHanT_OD::CarSet @ 0x1695c0
void CCanHanT_OD::CarSet(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,200,&v1,2,a0);
  return;
}


// Function: CCanHanT_OD::Query @ 0x1695d8
void CCanHanT_OD::Query(int4 *a0,unsigned int a1)
{
  unsigned int v1; // stack - 0xc
  
  v1 = a1;
  (**(code **)(*a0 + 0x2c))(a0,0x90,&v1,1,a0);
  return;
}


// Function: CCanHanT_OD::CCanHanT_OD @ 0x168b40
unsigned int * CCanHanT_OD::CCanHanT_OD(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x24b870;
  _ZN4CCan10SetCanTypeEj(a0,0x86);
  _ZN4CCan13SetSubTypeMaxEj(a0,4);
  memset(&a0[0x3eb],0,8);
  memset((void *)((int4)a0 + 0xfb6),0,0xe);
  a0[0x109] = 1;
  a0[0x108] = 1;
  a0[0x10b] = 1;
  *(char *)&a0[0x3ed] = 0;
  ((char *)a0)[0xfb5] = 0;
  *(char *)&a0[0x3f1] = 0;
  a0[0x3f2] = 0;
  memset(&a0[0x3c6],0,0x28);
  memset(&a0[0x3d0],0,0x3c);
  memset(&a0[0x3df],0,0x30);
  a0[0x3f3] = 0;
  *(char *)&a0[0x3f4] = 0;
  return a0;
}


// Function: CCanHanT_OD::Start @ 0x168afa
unsigned int CCanHanT_OD::Start(int4 *a0)
{
  (**(code **)(*a0 + 0x18))();
  return 0;
}


// Function: CCanHanT_OD::Stop @ 0x168b06
unsigned int CCanHanT_OD::Stop(void)
{
  _ZN4CCan10DisconnectEv();
  return 0;
}


// Function: CCanHanT_OD::~CCanHanT_OD @ 0x168b10
unsigned int * CCanHanT_OD::~CCanHanT_OD(unsigned int *a0)
{
  *a0 = 0x24b870;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanHanT_OD::~CCanHanT_OD @ 0x168b2c
unsigned int CCanHanT_OD::~CCanHanT_OD(unsigned int a0)
{
  _ZN11CCanHanT_ODD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanHanT_OD::_DealKey @ 0x168bd8
unsigned int CCanHanT_OD::_DealKey(unsigned int a0,unsigned int a1,int4 a2) // return-dupe x3
{
  unsigned int v1; // r1
  
  if (a2 == 1) {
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
        if ((_ZNK4CCan13GetCanSubTypeEv(a0) != 2) && (_ZNK4CCan13GetCanSubTypeEv(a0) != 3))
          v1 = 0x10004;
        else {
          v1 = 0x10054;
        }
      
    }
    _ZN4CCan15HandleKeyDirectEi(a0,v1);
    return 0;
  }
  _ZN4CCan10DealVolKeyEiiii(a0,1,2,a1,a2 == 2,a1);
  return 0;
}


// Function: CCanHanT_OD::Temp2Str @ 0x168c6c
void CCanHanT_OD::Temp2Str(void *a0,int4 a1,int4 a2)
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


// Function: CCanHanT_OD::_DealAC @ 0x168d28
unsigned int CCanHanT_OD::_DealAC(void *a0,uint1 *a1) // return-dupe
{
  uint1 v1;
  uint1 v2;
  int4 v3; // r0
  unsigned int v4; // r2
  uint4 v5; // r3
  
  if (!memcmp(a1,(void *)((int4)a0 + 0xfac),7))
    return 0;
  memcpy((void *)((int4)a0 + 0xfac),a1,7);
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
        if (v2 != 4) goto label_168dce;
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
label_168dce:
  if (0 <= (int4)((uint4)a1[3] << 0x18)) { // branch-flip
    if (0 <= (int4)((uint4)a1[6] << 0x18)) goto label_168e14;
    ((uint4 *)a0)[0x77] = (uint4)a1[6];
    ((uint4 *)a0)[0x78] = (uint4)a1[6];
    _ZN11CCanHanT_OD8Temp2StrEii(a0,1,1);
    v4 = 1;
  }
  else {
    ((uint4 *)a0)[0x77] = (uint4)a1[3];
    ((uint4 *)a0)[0x78] = (uint4)a1[4];
    _ZN11CCanHanT_OD8Temp2StrEii(a0,1,0);
    v4 = 0;
  }
  _ZN11CCanHanT_OD8Temp2StrEii(a0,0,v4);
label_168e14:
  v3 = _ZNK4CCan13GetCanSubTypeEv(a0);
  if (v3 != 4) { // branch-flip
    ((uint4 *)a0)[0x75] = a1[2] & 7;
    ((int4 *)a0)[0x79] = (int4)a1[5] >> 4;
    ((uint4 *)a0)[0x7a] = a1[5] & 0xf;
    v4 = 0;
  }
  else {
    v5 = a1[2] & 0xf;
    ((uint4 *)a0)[0x75] = v5;
    ((unsigned int *)a0)[0x76] = 8;
    if (v5 == 0xe)
      ((unsigned int *)a0)[0x75] = 0xff;
    ((int4 *)a0)[0x67] = 1 - ((int4 *)a0)[0x67];
    v4 = 1;
  }
  ((unsigned int *)a0)[0xb2] = v4;
  v5 = (v1 & 0x1f) >> 4 ^ 1;
  if (!((int4 *)a0)[0x75])
    v5 = 1;
  if (v5)
    return 0;
  _ZN4CCan8HandleACEv(a0);
  return 0;
}


// Function: CCanHanT_OD::CalcRadar @ 0x168e84
char CCanHanT_OD::CalcRadar(unsigned int a0,int4 a1)
{
  uint4 v1; // r1
  
  v1 = a1 - 1U & 0xff;
  if (v1 <= 3)
    return *(char *)(v1 + 0x2429b0);
  return 0;
}


// Function: CCanHanT_OD::DealForeRadar @ 0x168e9c
void CCanHanT_OD::DealForeRadar(void *a0,char *a1)
{
  char v1;
  
  memset((void *)((int4)a0 + 0x2dc),0,0x1c);
  ((unsigned int *)a0)[0xb7] = 1;
  ((unsigned int *)a0)[0xb8] = 1;
  ((unsigned int *)a0)[0xbd] = _Z12GetTickCountv();
  v1 = *a1;
  ((unsigned int *)a0)[0xb9] = _ZN11CCanHanT_OD9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[1];
  ((unsigned int *)a0)[0xba] = _ZN11CCanHanT_OD9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[2];
  ((unsigned int *)a0)[0xbb] = _ZN11CCanHanT_OD9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[3];
  ((unsigned int *)a0)[0xbc] = _ZN11CCanHanT_OD9CalcRadarEh(a0,(uint1)v1);
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanHanT_OD::DealRearRadar @ 0x168efc
void CCanHanT_OD::DealRearRadar(void *a0,char *a1)
{
  char v1;
  
  memset((void *)((int4)a0 + 0x2f8),0,0x1c);
  ((unsigned int *)a0)[0xbe] = 1;
  ((unsigned int *)a0)[0xbf] = 1;
  ((unsigned int *)a0)[0xc4] = _Z12GetTickCountv();
  v1 = *a1;
  ((unsigned int *)a0)[0xc0] = _ZN11CCanHanT_OD9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[1];
  ((unsigned int *)a0)[0xc1] = _ZN11CCanHanT_OD9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[2];
  ((unsigned int *)a0)[0xc2] = _ZN11CCanHanT_OD9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[3];
  ((unsigned int *)a0)[0xc3] = _ZN11CCanHanT_OD9CalcRadarEh(a0,(uint1)v1);
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanHanT_OD::_DealPanKey @ 0x168f5c
unsigned int CCanHanT_OD::_DealPanKey(unsigned int a0,unsigned int a1,int4 a2)
{
  unsigned int v1; // r1
  
  if (a2 != 1) {
    _ZN4CCan10DealVolKeyEiiii(a0,7,6,a1,a2 == 2,a1);
    a0 = 0;
label_169076:
    return a0;
  }
  switch(a1) {
    case 1:
      v1 = 0x10043;
      break;
    case 2:
      v1 = 0x10044;
      break;
    case 3:
      v1 = 0x10005;
      break;
    case 4:
      if ((_ZNK4CCan13GetCanSubTypeEv(a0) != 1) && (_ZNK4CCan13GetCanSubTypeEv(a0) != 2)) {
        v1 = 0x10055;
        break;
      }
      v1 = 0x10035; // return-dupe
      return _ZN4CCan15HandleKeyDirectEi(a0,v1); // tail-call
    case 5:
      v1 = 0x10000;
      break;
    case 6:
      v1 = 0x10002;
      break;
    case 7:
      v1 = 0x10001;
      break;
    case 8:
      v1 = 0x10014;
      break;
    case 9:
      if ((_ZNK4CCan13GetCanSubTypeEv(a0) != 1) && (_ZNK4CCan13GetCanSubTypeEv(a0) != 2))
        v1 = 0x10047;
      else {
        v1 = 0x10007;
      }
      break;
    case 10:
      if ((_ZNK4CCan13GetCanSubTypeEv(a0) != 1) && (_ZNK4CCan13GetCanSubTypeEv(a0) != 2))
        v1 = 0x10023;
      else {
        v1 = 0x10008;
      }
      break;
    case 0xb:
      if ((_ZNK4CCan13GetCanSubTypeEv(a0) == 1) || (_ZNK4CCan13GetCanSubTypeEv(a0) == 2)) {
        v1 = 0x10009;
        break;
      }
      v1 = 0x10035;
      break;
    case 0xc:
      if ((_ZNK4CCan13GetCanSubTypeEv(a0) != 1) && (_ZNK4CCan13GetCanSubTypeEv(a0) != 2))
        v1 = 0x10003;
      else {
        v1 = 0x1000a;
      }
      break;
    case 0xd:
      if ((_ZNK4CCan13GetCanSubTypeEv(a0) != 1) && (_ZNK4CCan13GetCanSubTypeEv(a0) != 2))
        v1 = 0x1001b;
      else {
        v1 = 0x1000b;
      }
      break;
    case 0xe:
      if ((_ZNK4CCan13GetCanSubTypeEv(a0) != 1) && (_ZNK4CCan13GetCanSubTypeEv(a0) != 2))
        v1 = 0x10016;
      else {
        v1 = 0x1000c;
      }
      break;
    default:
      goto label_169076;
    
  }
  return _ZN4CCan15HandleKeyDirectEi(a0,v1);
}


// Function: CCanHanT_OD::DealBaseInfo @ 0x1690c4
void CCanHanT_OD::DealBaseInfo(void *a0,uint1 *a1)
{
  ((char *)a0)[0x438] = 1;
  ((char *)a0)[0x439] = 1;
  ((uint1 *)a0)[0x43b] = *a1 >> 7;
  ((uint1 *)a0)[0x43a] = (uint1)(((uint4)*a1 << 0x19) >> 0x1f);
  ((uint1 *)a0)[0x43d] = (uint1)(((uint4)*a1 << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0x43c] = (uint1)(((uint4)*a1 << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0x43e] = (uint1)(((uint4)*a1 << 0x1c) >> 0x1f);
  ((uint1 *)a0)[0x43f] = (uint1)(((uint4)*a1 << 0x1d) >> 0x1f);
  if (((uint1 *)a0)[0xfb4] != (*a1 & 0xfc)) {
    ((uint1 *)a0)[0xfb4] = *a1 & 0xfc;
    _ZN4CCan7GotoWinEi(a0,0x80); // tail-call
    return;
  }
  return;
}


// Function: CCanHanT_OD::DealOutTemp @ 0x169124
void CCanHanT_OD::DealOutTemp(void *a0,uint1 *a1)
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


// Function: CCanHanT_OD::DealEPS @ 0x169170
void CCanHanT_OD::DealEPS(void *a0,char *a1,unsigned int a2,unsigned int a3) // return-dupe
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


// Function: CCanHanT_OD::DealTpmsData @ 0x1691d8
void CCanHanT_OD::DealTpmsData(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x3c6] = 1;
  ((unsigned int *)a0)[0x3c7] = 1;
  ((uint4 *)a0)[0x3c8] = (uint4)*a1;
  ((uint4 *)a0)[0x3c9] = (uint4)a1[1];
  ((uint4 *)a0)[0x3ca] = (uint4)a1[2];
  ((uint4 *)a0)[0x3cb] = (uint4)a1[3];
  ((uint4 *)a0)[0x3cc] = (uint4)a1[4];
  ((uint4 *)a0)[0x3cd] = (uint4)a1[5];
  ((uint4 *)a0)[0x3ce] = (uint4)a1[6];
  ((uint4 *)a0)[0x3cf] = (uint4)a1[7];
  return;
}


// Function: CCanHanT_OD::DealTpmsWarn @ 0x169214
void CCanHanT_OD::DealTpmsWarn(void *a0,uint1 *a1)
{
  uint1 v1;
  
  ((unsigned int *)a0)[0x3d0] = 1;
  ((unsigned int *)a0)[0x3d1] = 1;
  ((uint4 *)a0)[0x3d2] = (uint4)(*a1 >> 7);
  ((uint4 *)a0)[0x3d3] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[0x3d4] = (*a1 & 0x3f) >> 5;
  ((uint4 *)a0)[0x3d5] = (*a1 & 0x1f) >> 4;
  ((uint4 *)a0)[0x3d6] = (*a1 & 0xf) >> 3;
  ((uint4 *)a0)[0x3d7] = (*a1 & 7) >> 2;
  ((uint4 *)a0)[0x3db] = (uint4)(a1[1] >> 7);
  ((uint4 *)a0)[0x3dc] = (a1[1] & 0x7f) >> 6;
  ((uint4 *)a0)[0x3dd] = (a1[1] & 0x3f) >> 5;
  ((uint4 *)a0)[0x3d8] = (a1[1] & 0x1f) >> 4;
  ((uint4 *)a0)[0x3d9] = (a1[1] & 0xf) >> 3;
  ((uint4 *)a0)[0x3da] = (a1[1] & 7) >> 2;
  ((uint4 *)a0)[0x3de] = a1[1] & 1;
  v1 = *a1;
  if ((((uint1 *)a0)[0xfd0] != v1) && (((uint1 *)a0)[0xfd0] = v1, v1)) {
    _ZN4CCan7GotoWinEi(a0,3); // tail-call
    return;
  }
  return;
}


// Function: CCanHanT_OD::DealCarSet @ 0x1692b4
void CCanHanT_OD::DealCarSet(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x3df] = 1;
  ((unsigned int *)a0)[0x3e0] = 1;
  ((uint4 *)a0)[0x3e1] = (uint4)(*a1 >> 4);
  ((uint4 *)a0)[0x3e2] = (*a1 & 0xf) >> 3;
  ((uint4 *)a0)[0x3e3] = (*a1 & 7) >> 2;
  ((uint4 *)a0)[0x3e4] = (uint4)a1[1];
  ((uint4 *)a0)[0x3e5] = (uint4)a1[2];
  ((uint4 *)a0)[0x3e6] = (uint4)a1[3];
  ((uint4 *)a0)[999] = (uint4)a1[4];
  ((uint4 *)a0)[1000] = (uint4)a1[5];
  ((uint4 *)a0)[0x3e9] = (uint4)a1[6];
  ((uint4 *)a0)[0x3ea] = (uint4)a1[7];
  return;
}


// Function: CCanHanT_OD::HandleCanCmd @ 0x169306
unsigned int CCanHanT_OD::HandleCanCmd(unsigned int a0,void *a1) // return-dupe x12
{
  switch(((char *)a1)[1]) {
    case 0x20:
      _ZN11CCanHanT_OD8_DealKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
      return 0;
    case 0x21:
      _ZN11CCanHanT_OD11_DealPanKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
      return 0;
    case 0x22:
      _ZN11CCanHanT_OD13DealRearRadarEPh(a0,(int4)a1 + 3);
      return 0;
    case 0x23:
      _ZN11CCanHanT_OD13DealForeRadarEPh(a0,(int4)a1 + 3);
      return 0;
    case 0x24:
      _ZN11CCanHanT_OD7_DealACEPh(a0,(int4)a1 + 3);
      return 0;
    default:
      return 0;
    case 0x28:
      _ZN11CCanHanT_OD12DealBaseInfoEPh(a0,(int4)a1 + 3);
      return 0;
    case 0x29:
      _ZN11CCanHanT_OD7DealEPSEPh(a0,(int4)a1 + 3);
      return 0;
    case 0x36:
      _ZN11CCanHanT_OD11DealOutTempEPh(a0,(int4)a1 + 3);
      return 0;
    case 0x38:
      _ZN11CCanHanT_OD12DealTpmsDataEPh(a0,(int4)a1 + 3);
      return 0;
    case 0x39:
      _ZN11CCanHanT_OD12DealTpmsWarnEPh(a0,(int4)a1 + 3);
      return 0;
    case 0x41:
      _ZN11CCanHanT_OD10DealCarSetEPh(a0,(int4)a1 + 3);
      return 0;
    
  }
}


// Function: CCanHanT_OD::SendVolInfo @ 0x169396
void CCanHanT_OD::SendVolInfo(int4 *a0,unsigned int a1)
{
  unsigned int v1; // r1
  unsigned long long v2;
  
  v2 = _Z12GetTickCountv(a0,a1);
  if (a0[0x3f2] + 800U < (uint4)v2) {
    a0[0x3f2] = (uint4)v2;
    *(char *)&a0[0x2f3] = _Z10Can_GetVolv((int4)((uint8)v2 >> 0x20));
    if (_Z13Gan_IsVolMutev(v1))
      *(char *)&a0[0x2f3] = 0;
    (**(code **)(*a0 + 0x2c))(a0,0xc4,&a0[0x2f3],1);
    _Z5Sleepi(2); // tail-call
    return;
  }
  return;
}


// Function: CCanHanT_OD::TimeSet @ 0x1693e0
void CCanHanT_OD::TimeSet(int4 *a0,unsigned int a1) // return-dupe
{
  char v1 [2];
  char v2 [20];
  unsigned long long v3;
  char v4; // stack - 0x26
  
  v3 = _Z12GetTickCountv(a0,a1);
  if ((uint4)v3 < a0[0x3f3] + 0x578U)
    return;
  a0[0x3f3] = _Z12GetTickCountv((uint4)v3,(int4)((uint8)v3 >> 0x20));
  memset(v2,0,0x10);
  _Z12GetLocalTimeP11_SYSTEMTIME(v2);
  v4 = 1;
  (**(code **)(*a0 + 0x2c))(a0,0xc9,v1,3);
  return;
}


// Function: CCanHanT_OD::SendSRC @ 0x169438
void CCanHanT_OD::SendSRC(int4 *a0)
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
      goto label_169518;
    case 4:
      v3 = 3;
      _ZN4CCan12GetMediaInfoEv(a0);
      if ((!*(char *)&a0[0x1ee]) || (!a0[0x1ef])) break;
      v2 = *(uint2 *)&a0[0x1f0];
      v4 = (uint1)(*(uint2 *)&a0[0x1f0] >> 8);
label_169518:
      v5 = (char)v2;
      break;
    case 5:
      v3 = 4;
      break;
    case 9:
      v3 = 5;
    
  }
  if (memcmp((void *)((int4)a0 + 0xfb6),&v3,0xe)) {
    memcpy((void *)((int4)a0 + 0xfb6),&v3,0xe);
    *(char *)&a0[0x3f1] = 0;
  }
  if (*(uint1 *)&a0[0x3f1] <= 2) {
    (**(code **)(*a0 + 0x2c))(a0,0xc6,&v3,0xe);
    *(char *)&a0[0x3f1] = *(char *)&a0[0x3f1] + '\x01';
    _Z5Sleepi(10);
  }
  if (v17 != *v1)
    __stack_chk_fail(); // no-return
  return;
}


// Function: CCanHanT_OD::QueryEps @ 0x1695ec
void CCanHanT_OD::QueryEps(void *a0)
{
  uint4 v1; // r0
  unsigned long long v2;
  
  v2 = _Z16Can_IsAvmCamModev();
  if ((((int4)v2) && (v1 = _Z12GetTickCountv((int4)v2,(int4)((uint8)v2 >> 0x20)), ((int4 *)a0)[0x112] + 0x46U < v1)) && (((int4 *)a0)[0x113] + 0x3cU < v1)) {
    ((uint4 *)a0)[0x113] = v1;
    _ZN11CCanHanT_OD5QueryEh(a0,0x29); // tail-call
    return;
  }
  return;
}


// Function: CCanHanT_OD::SendSourceInfo @ 0x169620
unsigned int CCanHanT_OD::SendSourceInfo(unsigned int a0)
{
  _ZN11CCanHanT_OD11SendVolInfoEv();
  _ZN11CCanHanT_OD7SendSRCEv(a0);
  _ZN11CCanHanT_OD7TimeSetEv(a0);
  _ZN11CCanHanT_OD8QueryEpsEv(a0);
  return 0;
}

