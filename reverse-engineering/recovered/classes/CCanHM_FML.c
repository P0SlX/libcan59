// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanHM_FML::CarSet1 @ 0x14e79c
void CCanHM_FML::CarSet1(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0x80,&v1,2,a0);
  return;
}


// Function: CCanHM_FML::Query @ 0x14e7b4
void CCanHM_FML::Query(int4 *a0,unsigned int a1)
{
  unsigned int v1; // stack - 0xc
  
  v1 = a1;
  (**(code **)(*a0 + 0x2c))(a0,0x90,&v1,1,a0);
  return;
}


// Function: CCanHM_FML::CarSet @ 0x14e5f6
void CCanHM_FML::CarSet(int4 *a0,unsigned int a1)
{
  unsigned int v1; // stack - 0xc
  
  v1 = a1;
  (**(code **)(*a0 + 0x2c))(a0,0x8b,&v1,1,a0);
  return;
}


// Function: CCanHM_FML::CCanHM_FML @ 0x14e004
unsigned int * CCanHM_FML::CCanHM_FML(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x24a540;
  _ZN4CCan10SetCanTypeEj(a0,0x52);
  a0[0x10b] = 1;
  *(char *)&a0[0x3d1] = 0;
  memset((void *)((int4)a0 + 0xf45),0,8);
  memset(&a0[0x3c6],0,0x14);
  _ZN4CCan13SetSubTypeMaxEj(a0,3);
  ((char *)a0)[0xf4d] = 0;
  memset(&a0[0x3cb],0,0x18);
  return a0;
}


// Function: CCanHM_FML::Stop @ 0x14dfd0
unsigned int CCanHM_FML::Stop(void)
{
  return 0;
}


// Function: CCanHM_FML::~CCanHM_FML @ 0x14dfd4
unsigned int * CCanHM_FML::~CCanHM_FML(unsigned int *a0)
{
  *a0 = 0x24a540;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanHM_FML::~CCanHM_FML @ 0x14dff0
unsigned int CCanHM_FML::~CCanHM_FML(unsigned int a0)
{
  _ZN10CCanHM_FMLD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanHM_FML::DealBaseInfo @ 0x14e068
void CCanHM_FML::DealBaseInfo(void *a0,uint1 *a1)
{
  uint1 v1;
  uint1 v2; // r3
  
  ((char *)a0)[0x438] = 1;
  ((char *)a0)[0x439] = 1;
  ((uint1 *)a0)[0x43b] = *a1 >> 7;
  ((uint1 *)a0)[0x43a] = (uint1)(((uint4)*a1 << 0x19) >> 0x1f);
  ((uint1 *)a0)[0x43d] = (uint1)(((uint4)*a1 << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0x43c] = (uint1)(((uint4)*a1 << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0x43e] = (uint1)(((uint4)*a1 << 0x1c) >> 0x1f);
  ((uint1 *)a0)[0x43f] = (uint1)(((uint4)*a1 << 0x1d) >> 0x1f);
  v1 = *a1;
  v2 = v1 & 0xfc;
  if ((((uint1 *)a0)[0xf44] != v2) && (((uint1 *)a0)[0xf44] = v2, v1 & 0xfc)) {
    _ZN4CCan7GotoWinEi(a0,0x80); // tail-call
    return;
  }
  return;
}


// Function: CCanHM_FML::DealEPS @ 0x14e0ca
void CCanHM_FML::DealEPS(void *a0,char *a1,unsigned int a2,unsigned int a3) // return-dupe
{
  char v1;
  int2 v2;
  unsigned short v3; // r3
  
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(a0,a1);
  v1 = a1[1];
  ((char *)a0)[0x443] = *a1;
  ((char *)a0)[0x442] = v1;
  v2 = ((int2 *)a0)[0x221] + -0x1e40;
  ((int2 *)a0)[0x221] = v2;
  if (0x1641 <= v2) // branch-flip
    v3 = 0x1640;
  else {
    if (-0x1640 <= v2) goto label_14e114;
    v3 = 0xe9c0;
  }
  ((unsigned short *)a0)[0x221] = v3;
label_14e114:
  v2 = __aeabi_idiv(((int2 *)a0)[0x221] * 0x438,0x1640,(uint1)v1,0x438,a3);
  ((int2 *)a0)[0x221] = v2;
  if (v2 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v2;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanHM_FML::Temp2Str @ 0x14e148
void CCanHM_FML::Temp2Str(void *a0,int4 a1)
{
  unsigned int v1; // r1
  int4 v2; // r5
  int4 v3; // r6
  float8 v4;
  
  if (a1) { // branch-flip
    v3 = (int4)a0 + 0x1fc;
    v2 = ((int4 *)a0)[0x77];
  }
  else {
    v2 = ((int4 *)a0)[0x78];
    v3 = (int4)a0 + 0x204;
  }
  if ((_ZNK4CCan13GetCanSubTypeEv(a0) != 2) && (_ZNK4CCan13GetCanSubTypeEv(a0) != 3)) {
    if (0 <= v2) {
      if (v2 <= 1) {
        v1 = 0x22c0a5;
        strcpy(v3,v1); // return-dupe
        return;
      }
      if (v2 == 0xf) {
        v1 = 0x22c0a8;
        strcpy(v3,v1);
        return;
      }
    }
    if (v2 <= 0xf) {
      if (0xe < (uint4)(v2 - 1U))
        return;
      v4 = ((union { unsigned long long from; double to; }){ .from = CONCAT44(v2 - 1U,v2 + 0x11) }).to;
      v1 = 0x240246;
      sprintf(v3,v1,SUB84(v4,0),(int4)(((union { double from; unsigned long long to; }){ .from = v4 }).to >> 0x20)); // return-dupe
      return;
    }
    v1 = 0x22c0ab;
  }
  else if (v2) { // branch-flip
    if (v2 != 0x1e) { // branch-flip
      if (v2 <= 0x1e) {
        v1 = 0x22c0bc;
        v4 = (float8)(int8)v2 * 0.5 + 17.5;
        sprintf(v3,v1,SUB84(v4,0),(int4)(((union { double from; unsigned long long to; }){ .from = v4 }).to >> 0x20));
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
  strcpy(v3,v1);
  return;
}


// Function: CCanHM_FML::DealAC @ 0x14e228
unsigned int CCanHM_FML::DealAC(void *a0,uint1 *a1)
{
  uint1 v1;
  
  if (9 <= ((uint1 *)a0)[0xf4e])
    ((char *)a0)[0xf4e] = 8;
  v1 = ((uint1 *)a0)[0xf4e];
  if (!memcmp(a1,(void *)((int4)a0 + 0xf45),v1))
    return 0;
  memcpy((void *)((int4)a0 + 0xf45),a1,v1);
  memset((void *)((int4)a0 + 0x184),0,0x158);
  ((unsigned int *)a0)[0x61] = 1;
  ((uint4 *)a0)[0x62] = (uint4)(*a1 >> 7);
  ((uint4 *)a0)[99] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[100] = (*a1 & 0x3f) >> 5;
  ((uint4 *)a0)[0x66] = (*a1 & 0xf) >> 3;
  ((uint4 *)a0)[0x69] = (*a1 & 3) >> 1;
  ((uint4 *)a0)[0x6c] = *a1 & 1;
  v1 = a1[1];
  if (v1 != 1) { // branch-flip
    if (v1 != 2) { // branch-flip
      if (v1 != 3) {
        if (v1 != 4) {
          if (v1 == 5)
            ((unsigned int *)a0)[0x72] = 1;
          goto label_14e2da;
        }
        ((unsigned int *)a0)[0x72] = 1;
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
label_14e2da:
  ((uint4 *)a0)[0x75] = a1[2] & 7;
  ((uint4 *)a0)[0x77] = (uint4)a1[3];
  ((uint4 *)a0)[0x78] = (uint4)a1[3];
  if ((_ZNK4CCan13GetCanSubTypeEv(a0) == 2) || (_ZNK4CCan13GetCanSubTypeEv(a0) == 3)) {
    ((uint4 *)a0)[0x77] = (uint4)a1[4];
    ((uint4 *)a0)[0x78] = (uint4)a1[4];
  }
  _ZN10CCanHM_FML8Temp2StrEi(a0,1);
  _ZN10CCanHM_FML8Temp2StrEi(a0,0);
  if ((((int4 *)a0)[0x62]) && (((int4 *)a0)[0x75]))
    _ZN4CCan8HandleACEv(a0);
  return 0;
}


// Function: CCanHM_FML::DealCarSet @ 0x14e336
void CCanHM_FML::DealCarSet(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x3c6] = 1;
  ((unsigned int *)a0)[0x3c7] = 1;
  ((uint4 *)a0)[0x3c8] = (uint4)(*a1 >> 7);
  ((uint4 *)a0)[0x3c9] = *a1 & 0xf;
  ((uint4 *)a0)[0x3ca] = (a1[1] & 0x7f) >> 6;
  return;
}


// Function: CCanHM_FML::DealCarSet1 @ 0x14e35e
void CCanHM_FML::DealCarSet1(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x3cb] = 1;
  ((unsigned int *)a0)[0x3cc] = 1;
  ((uint4 *)a0)[0x3cd] = (uint4)(*a1 >> 7);
  ((uint4 *)a0)[0x3ce] = *a1 & 0x7f;
  ((uint4 *)a0)[0x3cf] = (uint4)(a1[1] >> 7);
  ((uint4 *)a0)[0x3d0] = (uint4)a1[2];
  return;
}


// Function: CCanHM_FML::DealVer @ 0x14e38a
void CCanHM_FML::DealVer(void *a0,int4 a1)
{
  uint1 v1;
  int4 v2; // r3
  
  memset((void *)((int4)a0 + 0x34c),0,0x50);
  if (0x1f <= ((uint1 *)a0)[0xf4e])
    ((char *)a0)[0xf4e] = 0x1e;
  v1 = ((uint1 *)a0)[0xf4e];
  ((unsigned int *)a0)[0x2c8] = 0;
  while (v2 = ((int4 *)a0)[0x2c8], v2 < (int4)v1) {
    ((char *)a0)[v2 + 0x354] = *(char *)(a1 + v2);
    ((int4 *)a0)[0x2c8] = v2 + 1;
  }
  ((unsigned int *)a0)[0xd3] = 1;
  ((unsigned int *)a0)[0xd4] = 1;
  return;
}


// Function: CCanHM_FML::SendPhoneInfo @ 0x14e3d8
unsigned int CCanHM_FML::SendPhoneInfo(int4 *a0,unsigned int a1)
{
  int4 *v1;
  unsigned int v2; // r0
  char v3; // r1
  char v4; // stack - 0xf4
  char v5 [4]; // stack - 0xe0
  char v6; // stack - 0xf3
  char v7; // stack - 0xf2
  unsigned int v8; // stack - 0xdc
  int4 v9; // stack - 0x14
  
  v1 = dat_252818;
  v9 = *dat_252818;
  if ((uint4)_Z12GetTickCountv(a0,a1) <= 799) {
    v2 = 0;
    goto label_14e466;
  }
  memset(&v4,0,0x14);
  memset(&v4,0,0x14);
  memset(v5,0,0xcc);
  _Z13Can_GetBtInfoR9CanBTInfo(v5);
  if (v5[0] != '\x03') { // branch-flip
    if (v5[0] != '\x04') { // branch-flip
      if (v5[0] == '\x02') goto label_14e426;
      v4 = 0;
    }
    else {
      v4 = 2;
      v6 = __aeabi_idiv(v8,0x3c);
      __aeabi_idivmod(v8,0x3c);
      v7 = v3;
    }
  }
  else {
label_14e426:
    v4 = 1;
  }
  (**(code **)(*a0 + 0x2c))(a0,0xc5,&v4,3);
  v2 = 1;
label_14e466:
  if (v9 == *v1)
    return v2;
  __stack_chk_fail(); // no-return
}


// Function: CCanHM_FML::SendSrcInfo @ 0x14e47c
void CCanHM_FML::SendSrcInfo(int4 *a0) // ternary
{
  int4 *v1;
  char v10;
  int4 v11; // stack - 0x1c
  uint4 v2; // r0
  char *v3;
  char *v4;
  int4 v5; // r3
  uint4 v6; // r3
  uint1 v7 [7]; // stack - 0xe8
  char v8 [20]; // stack - 0xfc
  char v9 [196];
  
  v1 = dat_252818;
  v11 = *dat_252818;
  memset(v7,0,0xcc);
  _Z13Can_GetBtInfoR9CanBTInfo(v7);
  v2 = strlen(v9);
  v5 = 0;
  do {
    v8[v5] = ' ';
    v5 += 1;
  } while (v5 != 0x14);
  if ((v2 && 2 <= v7[0]) && (v2 <= 0xc)) {
    v3 = &v10;
    v4 = &v8[1];
    v8[0] = '\x05';
    v6 = 0;
    v8[1] = 0;
    do {
      v3 = &v3[1];
      v6 += 1;
      v4 = &v4[1];
      *v4 = *v3;
    } while (v6 < v2);
    goto label_14e568;
  }
  switch(_Z13Can_GetUIModev()) {
    case 1:
      _ZN4CCan12GetRadioInfoEv(a0);
      v8[0] = (4 <= *(uint1 *)&a0[0x32a]) ? '\x04' : '\x01'; // branch-flip
      v8[1] = 0;
      v8[3] = (char)a0[0x32b];
      v8[2] = (char)((uint4)a0[0x32b] >> 8);
      goto label_14e568;
    case 2:
    case 3:
    case 4:
      v8[1] = 0;
      v8[0] = '\t';
      _ZN4CCan12GetMediaInfoEv(a0);
      if (a0[0x1ef])
        sprintf(&v8[2],"%2d:%2d",(uint4)((uint1 *)a0)[0x7c9],(uint4)((uint1 *)a0)[0x7ca]);
      goto label_14e568;
    case 5:
      v8[0] = '\v';
      break;
    default:
      v8[0] = '\f';
    
  }
  v8[1] = 0;
label_14e568:
  (**(code **)(*a0 + 0x2c))(a0,0xc4,v8,10);
  if (v11 != *v1)
    __stack_chk_fail(); // no-return
  return;
}


// Function: CCanHM_FML::SendSourceInfo @ 0x14e590
unsigned int CCanHM_FML::SendSourceInfo(unsigned int a0)
{
  _ZN10CCanHM_FML11SendSrcInfoEv(a0);
  _ZN10CCanHM_FML13SendPhoneInfoEv(a0);
  return 0;
}


// Function: CCanHM_FML::CarType @ 0x14e5a2
void CCanHM_FML::CarType(int4 *a0,unsigned int a1)
{
  unsigned int v1; // stack - 0xc
  
  v1 = a1;
  (**(code **)(*a0 + 0x2c))(a0,0x8c,&v1,1,a0);
  return;
}


// Function: CCanHM_FML::Start @ 0x14e5b6
unsigned int CCanHM_FML::Start(int4 *a0)
{
  unsigned int v1; // r1
  
  _ZN4CCan10DisconnectEv();
  _Z5Sleepi(10);
  (**(code **)(*a0 + 0x18))(a0);
  _Z5Sleepi(10);
  if (_ZNK4CCan13GetCanSubTypeEv(a0) != 2) { // branch-flip
    if (_ZNK4CCan13GetCanSubTypeEv(a0) != 3)
      return 0;
    v1 = 0;
  }
  else {
    v1 = 1;
  }
  _ZN10CCanHM_FML7CarTypeEh(a0,v1);
  return 0;
}


// Function: CCanHM_FML::DealKey @ 0x14e60c
void CCanHM_FML::DealKey(void *a0,int4 a1,int4 a2) // return-dupe x5, ternary
{
  char v1;
  unsigned int v2; // r1
  unsigned long long v3;
  int4 v4;
  
  v4 = a1;
  v3 = _ZNK4CCan13GetCanSubTypeEv(a0);
  v2 = (unsigned int)((uint8)v3 >> 0x20);
  if ((int4)v3 != 1) { // branch-flip
    v3 = _ZNK4CCan13GetCanSubTypeEv(a0);
    v2 = (unsigned int)((uint8)v3 >> 0x20);
    if ((int4)v3 == 2) goto label_14e626;
label_14e686:
    if (a2 != 1) {
      _ZN4CCan10DealVolKeyEiiii(a0,1,2,a1,a2 == 2,v4); // return-dupe
      return;
    }
    switch(a1) {
      case 1:
        v2 = 0x10001;
        break;
      case 2:
        v2 = 0x10002;
        break;
      case 3:
        v2 = 0x10043;
        break;
      case 4:
        v2 = 0x10044;
        break;
      default:
        return;
      case 6:
        v2 = 0x10000;
        break;
      case 7:
        goto label_14e6de;
      case 8:
      case 9:
        v2 = 0x10003;
        break;
      case 10:
        v2 = 0x10004;
        break;
      case 0xb:
        v2 = 0x10054;
        break;
      case 0xc:
        v2 = 0x10023;
        break;
      case 0xd:
        v2 = 0x10012;
        break;
      case 0xe:
        v2 = 0x10047;
      
    }
  }
  else {
label_14e626:
    if (a1 == 7) {
      if (a2 == 1) {
        ((char *)a0)[0xf4d] = 1;
        return;
      }
      if (a2 == 2) {
        if (((char *)a0)[0xf4d] != '\xff')
          ((char *)a0)[0xf4d] = ((char *)a0)[0xf4d] + '\x01';
        if ((uint1)(((char *)a0)[0xf4d] - 0xfU) <= 0xef) {
          ((char *)a0)[0xf4d] = 0xff;
          v2 = (_Z13Can_IsCamModev(v2)) ? 2 : 1; // branch-flip
          _ZN10CCanHM_FML6CarSetEh(a0,v2); // tail-call
          return;
        }
        return;
      }
      return;
    }
    if (a2) goto label_14e686;
    v1 = ((char *)a0)[0xf4d];
    ((char *)a0)[0xf4d] = 0;
    if (0xe <= (uint1)(v1 - 1U)) {
      _ZN4CCan10DealVolKeyEiiii(a0,1,2,a1,a2 == 2,v4);
      return;
    }
label_14e6de:
    v2 = 0x10005;
  }
  _ZN4CCan15HandleKeyDirectEi(a0,v2); // tail-call
  return;
}


// Function: CCanHM_FML::HandleCanCmd @ 0x14e73c
unsigned int CCanHM_FML::HandleCanCmd(void *a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x8
{
  uint1 v1;
  int4 v2; // r1
  
  v2 = (int4)a1 + 3;
  ((char *)a0)[0xf4e] = ((char *)a1)[2];
  v1 = ((uint1 *)a1)[1];
  if (v1 == 0x29) {
    _ZN10CCanHM_FML7DealEPSEPh(a0,v2,a1,0x29,a3);
    return 0;
  }
  if (0x29 < v1) {
    if (v1 == 0x50) {
      _ZN10CCanHM_FML10DealCarSetEPh(a0,v2);
      return 0;
    }
    if (v1 != 0x7f) {
      if (v1 != 0x40)
        return 0;
      _ZN10CCanHM_FML11DealCarSet1EPh(a0,v2);
      return 0;
    }
    _ZN10CCanHM_FML7DealVerEPh(a0,v2,0x7f);
    return 0;
  }
  if (v1 == 0x23) {
    _ZN10CCanHM_FML6DealACEPh(a0,v2,0x23);
    return 0;
  }
  if (v1 != 0x28) {
    if (v1 != 0x21)
      return 0;
    _ZN10CCanHM_FML7DealKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
    return 0;
  }
  _ZN10CCanHM_FML12DealBaseInfoEPh(a0,v2);
  return 0;
}

