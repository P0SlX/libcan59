// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanDfJyX5::CarSet @ 0x152fe4
void CCanDfJyX5::CarSet(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0x80,&v1,2,a0);
  return;
}


// Function: CCanDfJyX5::Query @ 0x152ffc
void CCanDfJyX5::Query(int4 *a0,unsigned int a1)
{
  unsigned int v1; // stack - 0xc
  
  v1 = a1;
  (**(code **)(*a0 + 0x2c))(a0,0x90,&v1,1,a0);
  return;
}


// Function: CCanDfJyX5::RecordCmd @ 0x153010
void CCanDfJyX5::RecordCmd(int4 *a0,unsigned int a1,uint1 a2,unsigned int a3,unsigned int a4)
{
  char v1 [3]; // stack - 0x10
  char v2; // stack - 0xd
  unsigned short v3; // stack - 0xa
  unsigned int v4; // stack - 0xc
  
  v1._0_3_ = (char[3])((undefined3)a2 << 8);
  v2 = (char)a3;
  v1[0] = (char)a1;
  v1[2] = (char)((uint4)a3 >> 8);
  v3 = (unsigned short)((uint4)a1 >> 0x10);
  v4 = CONCAT11((char)a4,(char)((uint4)a4 >> 8));
  (**(code **)(*a0 + 0x2c))(a0,0x83,v1,6);
  return;
}


// Function: CCanDfJyX5::CCanDfJyX5 @ 0x152780
unsigned int * CCanDfJyX5::CCanDfJyX5(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x24a900;
  _ZN4CCan10SetCanTypeEj(a0,0x5c);
  _ZN4CCan13SetSubTypeMaxEj(a0,4);
  ((char *)a0)[0xf49] = 0;
  memset(&a0[0x61],0,0x158);
  a0[0x109] = 1;
  a0[0x10b] = 1;
  memset(&a0[0x3c6],0,0x24);
  a0[0x3d3] = 0;
  a0[0x3d4] = 0;
  return a0;
}


// Function: CCanDfJyX5::Start @ 0x152740
unsigned int CCanDfJyX5::Start(int4 *a0)
{
  (**(code **)(*a0 + 0x18))();
  return 0;
}


// Function: CCanDfJyX5::Stop @ 0x15274c
unsigned int CCanDfJyX5::Stop(void)
{
  return 0;
}


// Function: CCanDfJyX5::~CCanDfJyX5 @ 0x152750
unsigned int * CCanDfJyX5::~CCanDfJyX5(unsigned int *a0)
{
  *a0 = 0x24a900;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanDfJyX5::~CCanDfJyX5 @ 0x15276c
unsigned int CCanDfJyX5::~CCanDfJyX5(unsigned int a0)
{
  _ZN10CCanDfJyX5D2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanDfJyX5::DealSWKey @ 0x1527e0
void CCanDfJyX5::DealSWKey(unsigned int a0,unsigned int a1,int4 a2) // return-dupe x2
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
        v1 = 0x10043;
        break;
      case 4:
        v1 = 0x10044;
        break;
      default:
        return;
      case 8:
        v1 = 0x10054;
        break;
      case 9:
        v1 = 0x10003;
      
    }
    _ZN4CCan15HandleKeyDirectEi(a0,v1); // tail-call
    return;
  }
  _ZN4CCan10DealVolKeyEiiii(a0,1,2,a1,a2 == 2,a1,a2);
  return;
}


// Function: CCanDfJyX5::DealPKey @ 0x15284c
void CCanDfJyX5::DealPKey(unsigned int a0,int4 a1,int4 a2) // return-dupe x5, ternary x5
{
  unsigned int v1;
  int4 v2;
  unsigned long long v3;
  
  if (a1 == 0xc) {
    v1 = 0x1002a;
    if (!a2)
      return;
    _ZN4CCan15HandleKeyDirectEi(a0,v1); // return-dupe, tail-call
    return;
  }
  if (a1 == 0xb) {
    v1 = 0x1002b;
    _ZN4CCan15HandleKeyDirectEi(a0,v1);
    return;
  }
  if (a1 != 0xe) { // branch-flip
    v1 = a0;
    v2 = a1;
    if (a1 == 0xf) {
      v1 = 0x10001;
      if (!a2)
        return;
      v3 = _ZN4CCan15HandleKeyDirectEi(a0,v1); // crossjump-dupe
      v2 = (int4)((uint8)v3 >> 0x20);
      v1 = (unsigned int)v3;
    }
  }
  else {
    if (!a2)
      return;
    v1 = 0x10002;
    v3 = _ZN4CCan15HandleKeyDirectEi(a0,v1);
    v2 = (int4)((uint8)v3 >> 0x20);
    v1 = (unsigned int)v3;
  }
  if (a2 != 1)
    return;
  switch(a1) {
    case 1:
      v1 = 0x10014;
      break;
    case 2:
      v1 = 0x10005;
      break;
    case 3:
      v1 = 0x10000;
      break;
    case 4:
    case 0x15:
      v1 = 0x10003; // return-dupe
      _ZN4CCan15HandleKeyDirectEi(a0,v1);
      return;
    case 5:
      if (_ZNK4CCan13GetCanSubTypeEv(a0) != 1) {
        v1 = 0x10039; // return-dupe
        break;
      }
      v1 = 0x10003;
      _ZN4CCan15HandleKeyDirectEi(a0,v1);
      return;
    case 6:
      v1 = 0x10047;
      break;
    case 7:
      v1 = 0x10023;
      break;
    case 8:
      v1 = 0x10058;
      break;
    case 9:
    case 0x16:
      v1 = 0x10055;
      break;
    case 10:
      v1 = 0x1002c; // return-dupe
      _ZN4CCan15HandleKeyDirectEi(a0,v1);
      return;
    default:
      return;
    case 0xd:
    case 0x19:
      v1 = 0x1001c;
      break;
    case 0x10:
      v1 = 0x10035;
      break;
    case 0x11:
      v1 = 0x10043;
      break;
    case 0x12:
      v1 = 0x10044;
      break;
    case 0x13:
      v1 = 0x1001b;
      break;
    case 0x14:
      if (_ZNK4CCan13GetCanSubTypeEv(a0) == 1) {
        v1 = 0x10039;
        _ZN4CCan15HandleKeyDirectEi(a0,v1);
        return;
      }
      v1 = 0x10003;
      break;
    case 0x17:
      v1 = 0x1002d;
      break;
    case 0x18:
      v1 = 0x10026;
      break;
    case 0x1a:
      if (_Z13Can_GetUIModev(v1,v2) == 1) {
        v1 = 0x10007;
        break;
      }
      v1 = 0x1002c;
      break;
    case 0x1b:
      v1 = (_Z13Can_GetUIModev(v1,v2) != 1) ? 0x10040 : 0x10008; // branch-flip
      break;
    case 0x1c:
      v1 = (_Z13Can_GetUIModev(v1,v2) != 1) ? 0x10041 : 0x10009; // branch-flip
      break;
    case 0x1d:
      v1 = (_Z13Can_GetUIModev(v1,v2) != 1) ? 0x10042 : 0x1000a; // branch-flip
      break;
    case 0x1e:
      v1 = (_Z13Can_GetUIModev(v1,v2) != 1) ? 0x1003f : 0x1000b; // branch-flip
      break;
    case 0x1f:
      v1 = (_Z13Can_GetUIModev(v1,v2) != 1) ? 0x1003e : 0x1000c; // branch-flip
    
  }
label_1529c0:
  _ZN4CCan15HandleKeyDirectEi(a0,v1);
  return;
}


// Function: CCanDfJyX5::DealBaseInfo @ 0x152a44
void CCanDfJyX5::DealBaseInfo(void *a0,uint1 *a1)
{
  uint4 v1; // r3
  
  ((char *)a0)[0x438] = 1;
  ((char *)a0)[0x439] = 1;
  ((uint1 *)a0)[0x43b] = *a1 >> 7;
  ((uint1 *)a0)[0x43a] = (uint1)(((uint4)*a1 << 0x19) >> 0x1f);
  ((uint1 *)a0)[0x43d] = (uint1)(((uint4)*a1 << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0x43c] = (uint1)(((uint4)*a1 << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0x43e] = (uint1)(((uint4)*a1 << 0x1c) >> 0x1f);
  v1 = *a1 & 0xf8;
  if ((((uint1 *)a0)[0xf49] != v1) && ((int4)((uint4)*a1 << 0x1f) <= -1)) {
    ((char *)a0)[0xf49] = (char)v1;
    _ZN4CCan7GotoWinEi(a0,0x80); // tail-call
    return;
  }
  return;
}


// Function: CCanDfJyX5::Temp2Str @ 0x152aa0
void CCanDfJyX5::Temp2Str(void *a0,int4 a1)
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
  if (v3) { // branch-flip
    if (v3 != 0xff) { // branch-flip
      if (v3 != 0xfe) {
        sprintf(v1,0x240246);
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


// Function: CCanDfJyX5::DealAC @ 0x152aec
void CCanDfJyX5::DealAC(void *a0,uint1 *a1)
{
  uint1 v1;
  uint4 v2; // r3
  
  memset((void *)((int4)a0 + 0x184),0,0x158);
  ((unsigned int *)a0)[0x61] = 1;
  ((uint4 *)a0)[0x62] = (uint4)(*a1 >> 7);
  ((uint4 *)a0)[99] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[100] = (*a1 & 0x3f) >> 5;
  ((uint4 *)a0)[0x66] = (*a1 & 0xf) >> 3;
  ((uint4 *)a0)[0x67] = (*a1 & 7) >> 2;
  ((uint4 *)a0)[0x69] = (*a1 & 3) >> 1;
  ((uint4 *)a0)[0x6c] = *a1 & 1;
  v1 = a1[1];
  if (v1) { // branch-flip
    if (v1 != 1) { // branch-flip
      if (v1 != 2) { // branch-flip
        if (v1 != 3) { // branch-flip
          if (v1 != 4) goto label_152b7c;
        }
        else {
          ((unsigned int *)a0)[0x74] = 1;
        }
        ((unsigned int *)a0)[0x6f] = 1;
      }
      else {
        ((unsigned int *)a0)[0x74] = 1;
      }
    }
    else {
      ((unsigned int *)a0)[0x73] = 1;
      ((unsigned int *)a0)[0x74] = 1;
    }
  }
  else {
    ((unsigned int *)a0)[0x73] = 1;
  }
label_152b7c:
  ((unsigned int *)a0)[0x76] = 8;
  v2 = a1[2] & 0xf;
  if (8 <= v2)
    v2 = 8;
  ((uint4 *)a0)[0x75] = v2;
  ((uint4 *)a0)[0x77] = (uint4)a1[3];
  ((uint4 *)a0)[0x78] = (uint4)a1[4];
  _ZN10CCanDfJyX58Temp2StrEi(a0,1);
  _ZN10CCanDfJyX58Temp2StrEi(a0,0);
  if ((memcmp((void *)((int4)a0 + 0xf3c),a1,5)) && (memcpy((void *)((int4)a0 + 0xf3c),a1,5), ((int4 *)a0)[0x62])) {
    _ZN4CCan8HandleACEv(a0); // tail-call
    return;
  }
  return;
}


// Function: CCanDfJyX5::CalcRadar @ 0x152bdc
uint4 CCanDfJyX5::CalcRadar(unsigned int a0,int4 a1)
{
  if ((a1 - 1U & 0xffU) <= 3)
    return (a1 * 10 & 0x3ffU) >> 2;
  return 0;
}


// Function: CCanDfJyX5::DealRadar @ 0x152bf2
void CCanDfJyX5::DealRadar(void *a0,char *a1)
{
  char v1;
  
  memset((void *)((int4)a0 + 0x2f8),0,0x1c);
  ((unsigned int *)a0)[0xbe] = 1;
  ((unsigned int *)a0)[0xbf] = 1;
  ((unsigned int *)a0)[0xc4] = _Z12GetTickCountv();
  v1 = *a1;
  ((unsigned int *)a0)[0xc0] = _ZN10CCanDfJyX59CalcRadarEh(a0,(uint1)v1);
  v1 = a1[1];
  ((unsigned int *)a0)[0xc1] = _ZN10CCanDfJyX59CalcRadarEh(a0,(uint1)v1);
  v1 = a1[2];
  ((unsigned int *)a0)[0xc2] = _ZN10CCanDfJyX59CalcRadarEh(a0,(uint1)v1);
  v1 = a1[3];
  ((unsigned int *)a0)[0xc3] = _ZN10CCanDfJyX59CalcRadarEh(a0,(uint1)v1);
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanDfJyX5::DealFrontRadar @ 0x152c52
void CCanDfJyX5::DealFrontRadar(void *a0,char *a1)
{
  char v1;
  
  memset((void *)((int4)a0 + 0x2dc),0,0x1c);
  ((unsigned int *)a0)[0xb7] = 1;
  ((unsigned int *)a0)[0xb8] = 1;
  ((unsigned int *)a0)[0xbd] = _Z12GetTickCountv();
  v1 = *a1;
  ((unsigned int *)a0)[0xb9] = _ZN10CCanDfJyX59CalcRadarEh(a0,(uint1)v1);
  v1 = a1[1];
  ((unsigned int *)a0)[0xba] = _ZN10CCanDfJyX59CalcRadarEh(a0,(uint1)v1);
  v1 = a1[2];
  ((unsigned int *)a0)[0xbb] = _ZN10CCanDfJyX59CalcRadarEh(a0,(uint1)v1);
  v1 = a1[3];
  ((unsigned int *)a0)[0xbc] = _ZN10CCanDfJyX59CalcRadarEh(a0,(uint1)v1);
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanDfJyX5::DealEPS @ 0x152cb4
void CCanDfJyX5::DealEPS(void *a0,char *a1,unsigned int a2,unsigned int a3) // return-dupe
{
  char v1;
  int2 v2;
  unsigned int v3; // r2
  
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(a0,a1);
  v1 = *a1;
  ((char *)a0)[0x442] = a1[1];
  v3 = 0x1737;
  ((char *)a0)[0x443] = v1;
  v2 = ((int2 *)a0)[0x221] + -0x1e68;
  ((int2 *)a0)[0x221] = v2;
  if ((0x1737 < v2) || (v3 = 0xffffe8c9, v2 <= -0x1738))
    ((unsigned short *)a0)[0x221] = (int2)v3;
  v2 = __aeabi_idiv(((int2 *)a0)[0x221] * 0x438,0x1737,v3,0x438,a3);
  ((int2 *)a0)[0x221] = v2;
  if (v2 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v2;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanDfJyX5::DealOutTemp @ 0x152d2c
void CCanDfJyX5::DealOutTemp(void *a0,uint1 *a1)
{
  uint1 v1;
  
  memset((void *)((int4)a0 + 0x450),0,0x10);
  ((unsigned int *)a0)[0x114] = 1;
  ((unsigned int *)a0)[0x115] = 1;
  v1 = *a1;
  ((uint4 *)a0)[0x116] = v1 & 0x7f;
  if ((char)*a1 <= '\xff')
    ((int4 *)a0)[0x116] = -(v1 & 0x7f);
  ((int4 *)a0)[0x116] = ((int4 *)a0)[0x116] * 10;
  return;
}


// Function: CCanDfJyX5::DealCarInfo @ 0x152d6e
void CCanDfJyX5::DealCarInfo(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x3c6] = 1;
  ((unsigned int *)a0)[0x3c7] = 1;
  ((uint4 *)a0)[0x3c8] = (uint4)(*a1 >> 6);
  ((uint4 *)a0)[0x3c9] = (*a1 & 0x3f) >> 4;
  ((uint4 *)a0)[0x3ca] = (uint4)(a1[1] >> 7);
  ((uint4 *)a0)[0x3cb] = (a1[1] & 0x7f) >> 6;
  ((uint4 *)a0)[0x3cc] = (a1[1] & 0x3f) >> 5;
  ((uint4 *)a0)[0x3cd] = (a1[1] & 0x1f) >> 4;
  ((uint4 *)a0)[0x3ce] = (a1[1] & 0xf) >> 3;
  return;
}


// Function: CCanDfJyX5::DealVer @ 0x152dbc
void CCanDfJyX5::DealVer(void *a0,char *a1)
{
  int4 v1; // r3
  int4 v2; // r3
  
  memset((void *)((int4)a0 + 0x34c),0,0x50);
  v1 = 0;
  while( true ) {
    ((int4 *)a0)[0x2c8] = v1;
    v2 = ((int4 *)a0)[0x2c8];
    if (0x11 <= v2) break;
    v1 = v2 + 1;
    ((char *)a0)[v2 + 0x354] = a1[v2];
  }
  ((unsigned int *)a0)[0xd3] = 1;
  ((unsigned int *)a0)[0xd4] = 1;
  return;
}


// Function: CCanDfJyX5::HandleCanCmd @ 0x152df4
unsigned int CCanDfJyX5::HandleCanCmd(unsigned int a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x13
{
  uint1 v1;
  int4 v2; // r1
  
  v2 = (int4)a1 + 3;
  v1 = ((uint1 *)a1)[1];
  if (v1 == 0x25) {
    _ZN10CCanDfJyX514DealFrontRadarEPh(a0,v2,a1,0x25,a3);
    return 0;
  }
  if (0x25 < v1) {
    if (v1 == 0x36) {
      _ZN10CCanDfJyX511DealOutTempEPh(a0,v2,0x36);
      return 0;
    }
    if (0x36 < v1) {
      if (v1 == 0x40) {
        _ZN10CCanDfJyX511DealCarInfoEPh(a0,v2);
        return 0;
      }
      if (v1 != 0x7f)
        return 0;
      _ZN10CCanDfJyX57DealVerEPh(a0,v2,0x7f);
      return 0;
    }
    if (v1 == 0x28) {
      _ZN10CCanDfJyX512DealBaseInfoEPh(a0,v2);
      return 0;
    }
    if (v1 != 0x30)
      return 0;
    _ZN10CCanDfJyX57DealEPSEPh();
    return 0;
  }
  if (v1 == 0x22) {
    _ZN10CCanDfJyX58DealPKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
    return 0;
  }
  if (v1 <= 0x22) {
    if (v1 != 0x21)
      return 0;
    _ZN10CCanDfJyX59DealSWKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
    return 0;
  }
  if (v1 == 0x23) {
    _ZN10CCanDfJyX56DealACEPh(a0,v2);
    return 0;
  }
  if (v1 != 0x24)
    return 0;
  _ZN10CCanDfJyX59DealRadarEPh(a0,v2,0x24);
  return 0;
}


// Function: CCanDfJyX5::SendSrc @ 0x152e78
unsigned long long CCanDfJyX5::SendSrc(int4 *a0,unsigned int a1,unsigned int a2) // ternary
{
  int4 *v1;
  int4 v10; // stack - 0x14
  char v2; // r0
  int4 v3; // r0
  char v4; // stack - 0x1c
  unsigned long long v5;
  char v6; // stack - 0x1b
  char v7; // stack - 0x1a
  char v8; // stack - 0x19
  unsigned int v9; // stack - 0x18
  
  v1 = dat_252818;
  v8 = (char)((uint4)a1 >> 0x18);
  v7 = (char)((uint4)a1 >> 0x10);
  v6 = (char)((uint4)a1 >> 8);
  v4 = (char)a1;
  v10 = *dat_252818;
  v9 = a2;
  v5 = _Z12GetTickCountv(a0,a1);
  if ((uint4)v5 >= dat_25bca4 + 600) {
    v8 = 0;
    v7 = 0;
    v6 = 0;
    v4 = 0;
    v9 = 0;
    dat_25bca4 = (uint4)v5;
    v3 = _Z13Can_GetUIModev((int4)((uint8)v5 >> 0x20));
    switch(v3) {
      case 1:
        v4 = 1;
        _ZN4CCan12GetRadioInfoEv(a0);
        v3 = a0[0x32b];
        if (4 <= *(uint1 *)&a0[0x32a]) // branch-flip
          v6 = 3;
        else {
          v3 = __aeabi_uidiv(v3,10);
          v6 = 1;
        }
        v8 = (char)v3;
        v7 = (char)((uint4)v3 >> 8);
        break;
      case 2:
      case 3:
      case 4:
        v4 = 4;
        if (v3 == 3)
          v4 = 3;
        break;
      case 5:
        v4 = 6;
        break;
      default:
        v4 = 5;
      
    }
    v3 = _Z13Gan_IsVolMutev();
    v2 = (v3) ? 2 : 1; // branch-flip
    v9 = CONCAT13(v2,(undefined3)v9);
    (**(code **)(*a0 + 0x2c))(a0,0x75,&v4,8);
  }
  if (v10 == *v1)
    return CONCAT17(v8,CONCAT16(v7,CONCAT15(v6,CONCAT14(v4,a0))));
  __stack_chk_fail(); // no-return
}


// Function: CCanDfJyX5::TimeSet @ 0x152f38
void CCanDfJyX5::TimeSet(int4 *a0,unsigned int a1) // return-dupe
{
  char v1 [20];
  char v2 [4];
  unsigned long long v3;
  
  v3 = _Z12GetTickCountv(a0,a1);
  if ((uint4)v3 < a0[0x3d3] + 200U)
    return;
  a0[0x3d3] = _Z12GetTickCountv((uint4)v3,(int4)((uint8)v3 >> 0x20));
  memset(v1,0,0x10);
  _Z12GetLocalTimeP11_SYSTEMTIME(v1);
  (**(code **)(*a0 + 0x2c))(a0,0x76,v2,3);
  return;
}


// Function: CCanDfJyX5::DealCarType @ 0x152f8e
void CCanDfJyX5::DealCarType(int4 *a0,unsigned int a1,unsigned int a2) // return-dupe x2
{
  char v1; // r0
  uint4 v2; // r0
  unsigned int v3; // stack - 0x14
  int4 *v4;
  unsigned int v5; // stack - 0x10
  
  v4 = a0;
  v3 = a1;
  v5 = a2;
  v2 = _Z12GetTickCountv(a0,a1);
  if (v2 <= a0[0x3d4] + 2000U)
    return;
  a0[0x3d4] = v2;
  if ((uint4)_ZNK4CCan13GetCanSubTypeEv(a0) <= 1)
    return;
  v1 = _ZNK4CCan13GetCanSubTypeEv(a0);
  v3 = CONCAT31(v3._1_3_,v1 + '\xff');
  (**(code **)(*a0 + 0x2c))(a0,0xee,&v3,1,v4);
  return;
}


// Function: CCanDfJyX5::SendSourceInfo @ 0x152fcc
unsigned int CCanDfJyX5::SendSourceInfo(unsigned int a0)
{
  _ZN10CCanDfJyX57SendSrcEv();
  _ZN10CCanDfJyX57TimeSetEv(a0);
  _ZN10CCanDfJyX511DealCarTypeEv(a0);
  return 0;
}

