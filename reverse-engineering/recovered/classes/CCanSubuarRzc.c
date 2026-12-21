// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanSubuarRzc::CCanSubuarRzc @ 0x1c50e8
unsigned int * CCanSubuarRzc::CCanSubuarRzc(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x24f950;
  _ZN4CCan10SetCanTypeEj(a0,0x139);
  a0[0x10b] = 1;
  a0[0x109] = 1;
  a0[0x108] = 1;
  *(char *)&a0[0x3d6] = 0;
  memset((void *)((int4)a0 + 0xf59),0,10);
  memset(&a0[0x3c6],0,0x18);
  memset(&a0[0x3cc],0,0x28);
  a0[0x3da] = 0;
  memset(&a0[0x3db],0,0x186);
  a0[0x43d] = 0;
  ((unsigned short *)a0)[0x87d] = 0;
  ((char *)a0)[0x10f9] = 0;
  *(char *)&a0[0x43e] = 0;
  a0[0x3d9] = 0;
  ((char *)a0)[0xf63] = 0;
  return a0;
}


// Function: CCanSubuarRzc::AirKey @ 0x1c5bac
void CCanSubuarRzc::AirKey(int4 *a0,char a1,char a2,char a3,char a4,char a5,char a6)
{
  int4 *v1;
  char v2; // stack - 0x1c
  char v3; // stack - 0x1b
  char v4; // stack - 0x1a
  char v5; // stack - 0x19
  char v6; // stack - 0x18
  char v7; // stack - 0x17
  int4 v8; // stack - 0x14
  
  v1 = dat_252818;
  v8 = *dat_252818;
  v5 = a4;
  v6 = a5;
  v7 = a6;
  v2 = a1;
  v3 = a2;
  v4 = a3;
  (**(code **)(*a0 + 0x2c))(a0,0x8a,&v2,6);
  if (v8 != *v1)
    __stack_chk_fail(); // no-return
  return;
}


// Function: CCanSubuarRzc::CarSet @ 0x1c5b84
void CCanSubuarRzc::CarSet(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x38))(a0,0xc6,a1,a2,a3,a1);
  return;
}


// Function: CCanSubuarRzc::AmpCmd @ 0x1c5b9a
void CCanSubuarRzc::AmpCmd(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x84,a1,a2,a3);
  return;
}


// Function: CCanSubuarRzc::VideoCmd @ 0x1c5c00
void CCanSubuarRzc::VideoCmd(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x88,a1,a2,a3);
  return;
}


// Function: CCanSubuarRzc::Query @ 0x1c5b72
void CCanSubuarRzc::Query(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x90,a1,a2,a3);
  return;
}


// Function: CCanSubuarRzc::Stop @ 0x1c5098
unsigned int CCanSubuarRzc::Stop(void)
{
  return 0;
}


// Function: CCanSubuarRzc::Start @ 0x1c509c
unsigned int CCanSubuarRzc::Start(int4 *a0)
{
  (**(code **)(*a0 + 0x18))();
  _Z5Sleepi(10);
  (**(code **)(*a0 + 0x18))(a0);
  return 0;
}


// Function: CCanSubuarRzc::~CCanSubuarRzc @ 0x1c50b8
unsigned int * CCanSubuarRzc::~CCanSubuarRzc(unsigned int *a0)
{
  *a0 = 0x24f950;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanSubuarRzc::~CCanSubuarRzc @ 0x1c50d4
unsigned int CCanSubuarRzc::~CCanSubuarRzc(unsigned int a0)
{
  _ZN13CCanSubuarRzcD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanSubuarRzc::DealSWKey @ 0x1c5174
void CCanSubuarRzc::DealSWKey(unsigned int a0,unsigned int a1,int4 a2) // return-dupe x2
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
      case 5:
        v1 = 0x10035;
        break;
      case 6:
        v1 = 0x10000;
        break;
      case 7:
        v1 = 0x10005;
        break;
      case 8:
        v1 = 0x10054;
        break;
      case 9:
        v1 = 0x10003;
        break;
      case 10:
        v1 = 0x10004;
        break;
      default:
        return;
      case 0x15:
        v1 = 0x10023;
        break;
      case 0x16:
        v1 = 0x10029;
      
    }
    _ZN4CCan15HandleKeyDirectEi(a0,v1); // tail-call
    return;
  }
  _ZN4CCan10DealVolKeyEiiii(a0,1,2,a1,a2 == 2,a1,a2);
  return;
}


// Function: CCanSubuarRzc::Temp2Str @ 0x1c5220
void CCanSubuarRzc::Temp2Str(void *a0,int4 a1)
{
  int4 v1;
  unsigned int v2; // r1
  int4 v3; // r4
  int4 v4; // r5
  float8 v5; // d7
  
  if (a1) { // branch-flip
    v3 = (int4)a0 + 0x1fc;
    v4 = ((int4 *)a0)[0x77];
  }
  else {
    v4 = ((int4 *)a0)[0x78];
    v3 = (int4)a0 + 0x204;
  }
  if (v4) { // branch-flip
    if (v4 != 0xff) {
      if (_Z6GetYw3v()) { // branch-flip
        v1 = 0x1c5274;
        v5 = (float8)(int8)v4 * 0.5 * 1.8 + 32.0;
      }
      else {
        v5 = (float8)(int8)v4 * 0.5;
        v1 = 0x1c5282;
      }
      sprintf(v3,&((char *)0x66e3a)[v1],SUB84(v5,0),(int4)(((union { double from; unsigned long long to; }){ .from = v5 }).to >> 0x20));
      return;
    }
    v2 = 0x22c0a8;
  }
  else {
    v2 = 0x22c0a5;
  }
  strcpy(v3,v2);
  return;
}


// Function: CCanSubuarRzc::DealAC @ 0x1c52b0
void CCanSubuarRzc::DealAC(void *a0,uint1 *a1) // ternary
{
  uint1 v1;
  unsigned int v2; // r3
  
  memset((void *)((int4)a0 + 0x184),0,0x158);
  ((unsigned int *)a0)[0x61] = 1;
  ((uint4 *)a0)[0x62] = (uint4)(*a1 >> 7);
  ((uint4 *)a0)[99] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[100] = (*a1 & 0x3f) >> 5;
  if (*a1 & 0x10) // branch-flip
    v2 = 3;
  else {
    v2 = (*a1 & 8) ? 1 : 0; // branch-flip
  }
  ((unsigned int *)a0)[0x66] = v2;
  ((uint4 *)a0)[0x67] = (*a1 & 7) >> 2;
  ((uint4 *)a0)[0x6b] = (*a1 & 3) >> 1;
  ((uint4 *)a0)[0x72] = (uint4)(a1[1] >> 7);
  ((uint4 *)a0)[0x73] = (a1[1] & 0x7f) >> 6;
  ((uint4 *)a0)[0x74] = (a1[1] & 0x3f) >> 5;
  v1 = a1[1];
  a1[1] = v1 & 0xef;
  ((uint4 *)a0)[0x75] = v1 & 0xf;
  ((uint4 *)a0)[0x77] = (uint4)a1[2];
  ((uint4 *)a0)[0x78] = (uint4)a1[3];
  _ZN13CCanSubuarRzc8Temp2StrEi(a0,1);
  _ZN13CCanSubuarRzc8Temp2StrEi(a0,0);
  ((uint4 *)a0)[0x6c] = (uint4)(a1[4] >> 7);
  ((uint4 *)a0)[0x69] = (a1[4] & 0x7f) >> 6;
  a1[4] = a1[4] & 0xfe;
  ((uint4 *)a0)[0x79] = (uint4)(a1[5] >> 4);
  ((uint4 *)a0)[0x7a] = a1[5] & 0xf;
  if (!memcmp((void *)((int4)a0 + 0xf59),a1,6))
    return;
  memcpy((void *)((int4)a0 + 0xf59),a1,6);
  _ZN4CCan8HandleACEv(a0); // tail-call
  return;
}


// Function: CCanSubuarRzc::DealEPS @ 0x1c53b6
void CCanSubuarRzc::DealEPS(void *a0,char *a1,unsigned int a2,unsigned int a3) // return-dupe
{
  char v1;
  int2 v2;
  unsigned short v3; // r3
  
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(a0,a1);
  v1 = a1[1];
  ((char *)a0)[0x443] = *a1;
  ((char *)a0)[0x442] = v1;
  v2 = -((int2 *)a0)[0x221];
  ((int2 *)a0)[0x221] = v2;
  if (0x1301 <= v2) // branch-flip
    v3 = 0x1300;
  else {
    if (-0x1300 <= v2) goto label_1c53fe;
    v3 = 0xed00;
  }
  ((unsigned short *)a0)[0x221] = v3;
label_1c53fe:
  v2 = __aeabi_idiv(((int2 *)a0)[0x221] * 0x438,0x1300,(uint1)v1,0x438,a3);
  ((int2 *)a0)[0x221] = v2;
  if (v2 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v2;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanSubuarRzc::DealSetInfo @ 0x1c542c
void CCanSubuarRzc::DealSetInfo(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x3cc] = 1;
  ((unsigned int *)a0)[0x3cd] = 1;
  ((uint4 *)a0)[0x3ce] = (uint4)(*a1 >> 6);
  ((uint4 *)a0)[0x3cf] = (*a1 & 0x3f) >> 5;
  ((uint4 *)a0)[0x3d0] = (*a1 & 0x1f) >> 4;
  ((uint4 *)a0)[0x3d1] = (*a1 & 0xf) >> 3;
  ((uint4 *)a0)[0x3d2] = *a1 & 7;
  ((uint4 *)a0)[0x3d3] = (uint4)(a1[1] >> 6);
  ((uint4 *)a0)[0x3d4] = (a1[1] & 0x3f) >> 4;
  ((uint4 *)a0)[0x3d5] = a1[1] & 1;
  return;
}


// Function: CCanSubuarRzc::DealAmpInfo @ 0x1c5484
void CCanSubuarRzc::DealAmpInfo(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x1c9] = 1;
  ((unsigned int *)a0)[0x1ca] = 1;
  ((uint4 *)a0)[0x1cb] = (*a1 & 3) >> 1;
  ((uint4 *)a0)[0x1d5] = *a1 & 1;
  ((uint4 *)a0)[0x1d1] = (uint4)a1[1];
  ((uint4 *)a0)[0x1cc] = (uint4)a1[2];
  ((uint4 *)a0)[0x1cd] = (uint4)a1[3];
  ((uint4 *)a0)[0x1ce] = (uint4)a1[4];
  ((uint4 *)a0)[0x1d0] = (uint4)a1[5];
  ((uint4 *)a0)[0x1cf] = (uint4)a1[6];
  return;
}


// Function: CCanSubuarRzc::DealGlonassInfo @ 0x1c54c8
void CCanSubuarRzc::DealGlonassInfo(void *a0,uint1 *a1)
{
  uint1 v1;
  uint1 v2; // r0
  
  v1 = *a1;
  v2 = v1 & 1;
  if (((uint1 *)a0)[0xf63] != v2) {
    ((uint1 *)a0)[0xf63] = v2;
    if (v1 & 1)
      v2 = 1;
    _Z11Can_MuteSeth(v2); // tail-call
    return;
  }
  return;
}


// Function: CCanSubuarRzc::CalcRadar @ 0x1c54e8
char CCanSubuarRzc::CalcRadar(unsigned int a0,int4 a1)
{
  uint4 v1; // r1
  
  v1 = a1 - 1U & 0xff;
  if (v1 <= 3)
    return *(char *)(v1 + 0x245864);
  return 0;
}


// Function: CCanSubuarRzc::DealRadar @ 0x1c5500
void CCanSubuarRzc::DealRadar(void *a0,char *a1,int4 a2)
{
  char v1;
  unsigned int *v2; // r4
  
  v2 = &((unsigned int *)a0)[0xbe];
  if (!a2)
    v2 = &((unsigned int *)a0)[0xb7];
  memset(v2,0,0x1c);
  *v2 = 1;
  v2[1] = 1;
  v2[6] = _Z12GetTickCountv();
  v1 = *a1;
  v2[2] = _ZN13CCanSubuarRzc9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[1];
  v2[3] = _ZN13CCanSubuarRzc9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[2];
  v2[4] = _ZN13CCanSubuarRzc9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[3];
  v2[5] = _ZN13CCanSubuarRzc9CalcRadarEh(a0,(uint1)v1);
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanSubuarRzc::DealBaseInfo @ 0x1c555a
void CCanSubuarRzc::DealBaseInfo(void *a0,uint1 *a1)
{
  ((char *)a0)[0x438] = 1;
  ((char *)a0)[0x439] = 1;
  ((uint1 *)a0)[0x43b] = *a1 >> 7;
  ((uint1 *)a0)[0x43a] = (uint1)(((uint4)*a1 << 0x19) >> 0x1f);
  ((uint1 *)a0)[0x43d] = (uint1)(((uint4)*a1 << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0x43c] = (uint1)(((uint4)*a1 << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0x43e] = (uint1)(((uint4)*a1 << 0x1c) >> 0x1f);
  ((uint1 *)a0)[0x43f] = (uint1)(((uint4)*a1 << 0x1d) >> 0x1f);
  if (((uint1 *)a0)[0xf58] != (*a1 & 0xfc)) {
    ((uint1 *)a0)[0xf58] = *a1 & 0xfc;
    _ZN4CCan7GotoWinEi(a0,0x80); // tail-call
    return;
  }
  return;
}


// Function: CCanSubuarRzc::DealBcfzInfo @ 0x1c55ba
void CCanSubuarRzc::DealBcfzInfo(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x3c6] = 1;
  ((unsigned int *)a0)[0x3c7] = 1;
  ((uint4 *)a0)[0x3c8] = (*a1 & 0xf) >> 3;
  ((uint4 *)a0)[0x3c9] = (*a1 & 7) >> 2;
  ((uint4 *)a0)[0x3ca] = (*a1 & 3) >> 1;
  ((uint4 *)a0)[0x3cb] = *a1 & 1;
  return;
}


// Function: CCanSubuarRzc::DealVer @ 0x1c55ee
void CCanSubuarRzc::DealVer(void *a0,char *a1)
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


// Function: CCanSubuarRzc::HandleCanCmd @ 0x1c5626
unsigned int CCanSubuarRzc::HandleCanCmd(void *a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x8
{
  uint1 v1;
  int4 v2; // r1
  unsigned int v3; // r2
  
  v2 = (int4)a1 + 3;
  ((uint4 *)a0)[0x3bf] = (uint4)((uint1 *)a1)[2];
  v1 = ((uint1 *)a1)[1];
  if (v1 == 0x25) {
    _ZN13CCanSubuarRzc12DealBcfzInfoEPh(a0,v2,a1,0x25,a3);
    return 0;
  }
  if (v1 <= 0x25) {
    if (v1 != 0x22) { // branch-flip
      if (v1 <= 0x22) {
        if (v1 == 0x20) {
          _ZN13CCanSubuarRzc9DealSWKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
          return 0;
        }
        if (v1 != 0x21)
          return 0;
        _ZN13CCanSubuarRzc6DealACEPh(a0,v2);
        return 0;
      }
      if (v1 != 0x23) {
        if (v1 != 0x24)
          return 0;
        _ZN13CCanSubuarRzc12DealBaseInfoEPh(a0,v2);
        return 0;
      }
      v3 = 0;
    }
    else {
      v3 = 1;
    }
    _ZN13CCanSubuarRzc9DealRadarEPhh(a0,v2,v3);
    return 0;
  }
  if (v1 == 0x31) {
    _ZN13CCanSubuarRzc11DealAmpInfoEPh(a0,v2);
    return 0;
  }
  if (0x31 < v1) {
    if (v1 == 0x40) {
      _ZN13CCanSubuarRzc11DealSetInfoEPh(a0,v2);
      return 0;
    }
    if (v1 != 0x95)
      return 0;
    _ZN13CCanSubuarRzc15DealGlonassInfoEPh(a0,v2);
    return 0;
  }
  if (v1 == 0x29) {
    _ZN13CCanSubuarRzc7DealEPSEPh();
    return 0;
  }
  if (v1 != 0x30)
    return 0;
  _ZN13CCanSubuarRzc7DealVerEPh(a0,v2,0x30);
  return 0;
}


// Function: CCanSubuarRzc::SendHostInfo @ 0x1c56b8
void CCanSubuarRzc::SendHostInfo(int4 *a0,unsigned int a1,unsigned int a2) // return-dupe, ternary
{
  unsigned int v1; // r0
  char v2; // r3
  uint1 v3;
  int4 *v4; // stack - 0x18
  unsigned long long v5;
  unsigned int v6; // stack - 0x14
  unsigned int v7; // stack - 0x10
  
  v4 = a0;
  v6 = a1;
  v7 = a2;
  v5 = _Z12GetTickCountv(a0,a1);
  if ((uint4)v5 < dat_25bfd8 + 600)
    return;
  v4 = NULL;
  v6 = 0;
  dat_25bfd8 = (uint4)v5;
  v1 = _Z13Can_GetUIModev((int4)((uint8)v5 >> 0x20));
  switch(v1) {
    case 1:
      v4 = (unsigned int)CONCAT22(v4._2_2_,0x101);
      _ZN4CCan12GetRadioInfoEv(a0);
      v2 = (4 <= *(uint1 *)&a0[0x32a]) ? 0x10 : 0; // branch-flip
      v4._0_3_ = CONCAT12(v2,(unsigned short)v4);
      v4 = (uint4)CONCAT13((char)a0[0x32b],(undefined3)v4);
      v6._0_2_ = CONCAT11(((char *)a0)[0xca9],(char)((uint4)a0[0x32b] >> 8));
      goto label_1c5784;
    case 2:
    case 3:
    case 4:
      v4 = (uint4)CONCAT22(v4._2_2_,0x1008);
      _ZN4CCan12GetMediaInfoEv(a0);
      if (*(char *)&a0[0x1ee]) {
        if (a0[0x1ef]) {
          v4._0_3_ = CONCAT12((char)*(unsigned short *)&a0[0x1f0],(unsigned short)v4);
          v4 = (uint4)CONCAT13((char)((uint2)*(unsigned short *)&a0[0x1f0] >> 8),(undefined3)v4);
        }
        if (a0[0x1f1]) {
          v6._0_2_ = CONCAT11(*(char *)&a0[0x1f2],(char)v6);
          v6._0_3_ = CONCAT12(((char *)a0)[0x7c9],(unsigned short)v6);
          v6 = CONCAT13(((char *)a0)[0x7ca],(undefined3)v6);
        }
      }
      goto label_1c5784;
    case 5:
      v3 = 0xb;
      break;
    default:
      v3 = 7;
      break;
    case 9:
      v3 = 6;
    
  }
  v4._0_2_ = (uint2)v3;
label_1c5784:
  _ZN4CCan9GetBtInfoEv(a0);
  v3 = *(uint1 *)&a0[0x2f4];
  if (2 <= v3) {
    v6 = 0;
    v4 = (int4 *)0x4005;
    if (v3 != 2) { // branch-flip
      if (v3 != 3) {
        if (v3 != 4) {
          (**(code **)(*a0 + 0x2c))(a0,0xc0,&v4,8); // return-dupe
          return;
        }
        v3 = 2;
      }
    }
    else {
      v3 = 1;
    }
    v4._0_3_ = CONCAT12(v3,0x4005);
    v4 = (uint4)(undefined3)v4;
  }
  (**(code **)(*a0 + 0x2c))(a0,0xc0,&v4,8);
  return;
}


// Function: CCanSubuarRzc::SendPhoneName @ 0x1c57d0
void CCanSubuarRzc::SendPhoneName(int4 *a0)
{
  int4 *v1;
  uint4 v2; // r2
  char v3 [72];
  char v4 [72];
  char v5; // stack - 0xec
  char v6 [70];
  char v7; // stack - 0xeb
  int4 v8; // stack - 0x14
  
  v1 = dat_252818;
  v8 = *dat_252818;
  memset(v3,0,0x46);
  memset(v4,0,0x46);
  memset(v4,0,0x46);
  memset(v3,0,0x46);
  memset(&v5,0,0x46);
  v5 = 0x10;
  v7 = 2;
  v2 = _Z6ucslenPKt(&a0[0x317]) << 1;
  if (0x1c <= v2)
    v2 = 0x1c;
  memcpy(v6,&a0[0x317],v2);
  (**(code **)(*a0 + 0x2c))(a0,200,&v5,0x21);
  if (v8 != *v1)
    __stack_chk_fail(); // no-return
  return;
}


// Function: CCanSubuarRzc::SendPhoneNo @ 0x1c5860
void CCanSubuarRzc::SendPhoneNo(int4 *a0,unsigned int a1)
{
  int4 *v1;
  uint4 v2; // r0
  int4 v3; // r3
  int4 v4;
  char v5 [60]; // stack - 0x50
  int4 v6; // stack - 0x14
  
  v1 = dat_252818;
  v6 = *dat_252818;
  v2 = _Z12GetTickCountv(a0,a1);
  if ((v2 < dat_25bfdc + 600) || (dat_25bfdc = v2, _ZN4CCan9GetBtInfoEv(a0), !*(char *)&a0[0x2f4])) goto label_1c58e2;
  memset(v5,0,0x3c);
  v5[0] = 0x10;
  v5[1] = 1;
  v2 = strlen((char *)&a0[0x2f6]);
  if (0x1d <= (int4)v2) { // branch-flip
    v2 = 0x1c;
label_1c58bc:
    v4 = 0;
    do {
      v3 = v4 + 1;
      v5[v3 * 2] = ((char *)a0)[v4 + 0xbd8];
      v4 = v3;
    } while (v3 < (int4)v2);
    (**(code **)(*a0 + 0x2c))(a0,200,v5,0x22);
  }
  else if (1 <= (int4)v2) goto label_1c58bc;
  _ZN13CCanSubuarRzc13SendPhoneNameEv(a0);
label_1c58e2:
  if (v6 == *v1)
    return;
  __stack_chk_fail(); // no-return
}


// Function: CCanSubuarRzc::SendID3 @ 0x1c58fc
unsigned int CCanSubuarRzc::SendID3(int4 *a0,char a1,void *a2)
{
  int4 *v1;
  uint4 v2; // r5
  char v3; // stack - 0xac
  char v4 [72];
  char v5 [70];
  char v6; // stack - 0xab
  int4 v7; // stack - 0x1c
  
  v1 = dat_252818;
  v7 = *dat_252818;
  memset(&v3,0,0x46);
  memset(v4,0,0x46);
  memset(&v3,0,0x46);
  memset(v4,0,0x46);
  v3 = 0x10;
  v6 = a1;
  v2 = _Z6ucslenPKt(a2) << 1;
  if (v2) {
    if (0x32 <= v2)
      v2 = 0x32;
    memcpy(v5,a2,v2);
  }
  (**(code **)(*a0 + 0x2c))(a0,200,&v3,v2 + 7);
  if (v7 != *v1)
    __stack_chk_fail(); // no-return
  return 0;
}


// Function: CCanSubuarRzc::SendID3Info @ 0x1c5984
unsigned int CCanSubuarRzc::SendID3Info(void *a0)
{
  uint4 v1; // r0
  unsigned long long v10;
  uint4 v2; // r0
  char v3; // r1
  unsigned int v4; // r1
  char *v5;
  char v6 [40];
  char v7 [130];
  char v8 [130];
  char v9 [136];
  
  if (!((int4 *)a0)[0x2d1])
    return 0;
  v1 = _Z13Can_GetUIModev();
  if (((int4 *)a0)[0x43d] != v1) {
    ((int4 *)a0)[0x43d] = v1;
    ((char *)a0)[0x10f8] = 0;
    ((char *)a0)[0x10f9] = 0;
  }
  if (3 <= (uint4)(v1 - 2U))
    return 0;
  v10 = _ZN4CCan12GetMediaInfoEv(a0);
  v2 = _Z12GetTickCountv((int4)v10,(int4)((uint8)v10 >> 0x20));
  if (v2 < ((int4 *)a0)[0x3da] + 300U)
    return 0;
  ((uint4 *)a0)[0x3da] = v2;
  memset(v6,0,0x28);
  memset(v7,0,0x186);
  memset(v7,0,0x186);
  (*((code **)a0)[0x2d1])(v7);
  if ((memcmp((void *)((int4)a0 + 0xf6c),v7,0x186)) || (((int2 *)a0)[0x3e0] != ((int2 *)a0)[0x87d])) {
    memcpy((void *)((int4)a0 + 0xf6c),v7,0x186);
    ((char *)a0)[0x10f9] = 0;
    ((char *)a0)[0x10f8] = 0;
    ((unsigned short *)a0)[0x87d] = ((unsigned short *)a0)[0x3e0];
  }
  if (2 <= ((uint1 *)a0)[0x10f9])
    return 0;
  __aeabi_uidivmod((uint1)((char *)a0)[0x10f8],3);
  if (v3 != '\x01') { // branch-flip
    if (v3 == '\x02') {
      _ZN13CCanSubuarRzc7SendID3EhPKt(a0,5,v9);
      ((char *)a0)[0x10f9] = ((char *)a0)[0x10f9] + '\x01';
      goto label_1c5a84;
    }
    v4 = 3;
    v5 = v7;
  }
  else {
    v4 = 4;
    v5 = v8;
  }
  _ZN13CCanSubuarRzc7SendID3EhPKt(a0,v4,v5);
label_1c5a84:
  ((char *)a0)[0x10f8] = ((char *)a0)[0x10f8] + '\x01';
  return 1;
}


// Function: CCanSubuarRzc::SendCompass @ 0x1c5a9c
unsigned long long CCanSubuarRzc::SendCompass(int4 *a0,unsigned int a1,unsigned int a2)
{
  int4 *v1;
  uint4 v2; // r0
  char v3; // stack - 0x1c
  char v4; // stack - 0x1b
  unsigned short v5; // stack - 0x1a
  unsigned int v6; // stack - 0x18
  int4 v7; // stack - 0x14
  
  v1 = dat_252818;
  v5 = (unsigned short)((uint4)a1 >> 0x10);
  v4 = (char)((uint4)a1 >> 8);
  v3 = (char)a1;
  v7 = *dat_252818;
  v6 = a2;
  v2 = _Z12GetTickCountv(a0,a1);
  if (v2 > a0[0x3d9] + 0x5dcU) {
    a0[0x3d9] = v2;
    _Z15Can_GetNaviInfoR12Can_NaviInfo(&a0[0x1fc]);
    v2 = a0[0x200];
    v5 = 0;
    v3 = 0;
    v6 = 0;
    if (0x10 <= v2) {
      if (0x3c <= v2 - 0x10) { // branch-flip
        if (0x1e <= v2 - 0x4c) { // branch-flip
          if (0x3c <= v2 - 0x6a) { // branch-flip
            if (0x1e <= v2 - 0xa6) { // branch-flip
              if (0x3c <= v2 - 0xc4) { // branch-flip
                if (0x1e <= v2 - 0x100) { // branch-flip
                  if (0x3b >= v2 - 0x11e)
                    v3 = 0x38;
                }
                else {
                  v3 = 0x30;
                }
              }
              else {
                v3 = 0x28;
              }
            }
            else {
              v3 = 0x20;
            }
          }
          else {
            v3 = 0x18;
          }
        }
        else {
          v3 = 0x10;
        }
      }
      else {
        v3 = 8;
      }
    }
    v4 = 0;
    (**(code **)(*a0 + 0x2c))(a0,0xc9,&v3,2);
  }
  if (v7 == *v1)
    return CONCAT26(v5,CONCAT15(v4,CONCAT14(v3,a0)));
  __stack_chk_fail(); // no-return
}


// Function: CCanSubuarRzc::SendSourceInfo @ 0x1c5b54
unsigned int CCanSubuarRzc::SendSourceInfo(unsigned int a0)
{
  _ZN13CCanSubuarRzc12SendHostInfoEv();
  _ZN13CCanSubuarRzc11SendPhoneNoEv(a0);
  _ZN13CCanSubuarRzc11SendID3InfoEv(a0);
  _ZN13CCanSubuarRzc11SendCompassEv(a0);
  return 0;
}

