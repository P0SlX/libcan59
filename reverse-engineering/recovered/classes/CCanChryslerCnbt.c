// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanChryslerCnbt::SrcCmd @ 0x1c8986
void CCanChryslerCnbt::SrcCmd(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0xa0,a1,a2,a3);
  return;
}


// Function: CCanChryslerCnbt::AmpCmd @ 0x1c8998
void CCanChryslerCnbt::AmpCmd(int4 *a0,char a1,char a2,char a3,char a4,char a5,char a6)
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
  (**(code **)(*a0 + 0x2c))(a0,0xa3,&v2,6);
  if (v8 != *v1)
    __stack_chk_fail(); // no-return
  return;
}


// Function: CCanChryslerCnbt::CCanChryslerCnbt @ 0x1c819c
unsigned int * CCanChryslerCnbt::CCanChryslerCnbt(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x24fc50;
  _ZN4CCan10SetCanTypeEj(a0,0x141);
  a0[0x10b] = 1;
  *(char *)&a0[0x3c6] = 0;
  a0[0x3c7] = 0;
  memset(&a0[0x3c8],0,0x186);
  a0[0x42a] = 0;
  ((unsigned short *)a0)[0x857] = 0;
  ((char *)a0)[0x10ad] = 0;
  *(char *)&a0[0x42b] = 0;
  memset(&a0[0x42c],0,0x40);
  memset(&a0[0x43c],0,0x40);
  return a0;
}


// Function: CCanChryslerCnbt::Start @ 0x1c8164
unsigned int CCanChryslerCnbt::Start(void)
{
  return 0;
}


// Function: CCanChryslerCnbt::Stop @ 0x1c8168
unsigned int CCanChryslerCnbt::Stop(void)
{
  return 0;
}


// Function: CCanChryslerCnbt::~CCanChryslerCnbt @ 0x1c816c
unsigned int * CCanChryslerCnbt::~CCanChryslerCnbt(unsigned int *a0)
{
  *a0 = 0x24fc50;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanChryslerCnbt::~CCanChryslerCnbt @ 0x1c8188
unsigned int CCanChryslerCnbt::~CCanChryslerCnbt(unsigned int a0)
{
  _ZN16CCanChryslerCnbtD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanChryslerCnbt::DealSWKey @ 0x1c8208
void CCanChryslerCnbt::DealSWKey(unsigned int a0,unsigned int a1,int4 a2) // return-dupe x2
{
  unsigned int v1; // r1
  
  if (a2 == 1) {
    switch(a1) {
      case 0x11:
        v1 = 0x10001;
        break;
      case 0x12:
        v1 = 0x10002;
        break;
      case 0x13:
        v1 = 0x10043;
        break;
      case 0x14:
        v1 = 0x10044;
        break;
      default:
        return;
      case 0x17:
        v1 = 0x10003;
        break;
      case 0x19:
        v1 = 0x10000;
      
    }
    _ZN4CCan15HandleKeyDirectEi(a0,v1); // tail-call
    return;
  }
  _ZN4CCan10DealVolKeyEiiii(a0,0x11,0x12,a1,a2 == 2,a1,a2);
  return;
}


// Function: CCanChryslerCnbt::DealBaseInfo @ 0x1c8274
void CCanChryslerCnbt::DealBaseInfo(void *a0,void *a1)
{
  uint1 v1; // r3
  
  ((char *)a0)[0x438] = 1;
  ((char *)a0)[0x439] = 1;
  ((uint1 *)a0)[0x43a] = ((uint1 *)a1)[2] >> 7;
  ((uint1 *)a0)[0x43b] = (uint1)(((uint4)((uint1 *)a1)[2] << 0x19) >> 0x1f);
  ((uint1 *)a0)[0x43c] = (uint1)(((uint4)((uint1 *)a1)[2] << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0x43d] = (uint1)(((uint4)((uint1 *)a1)[2] << 0x1b) >> 0x1f);
  v1 = ((uint1 *)a1)[2] & 0xf0;
  if (((uint1 *)a0)[0xf18] != v1) {
    ((uint1 *)a0)[0xf18] = v1;
    _ZN4CCan7GotoWinEi(a0,0x80); // tail-call
    return;
  }
  return;
}


// Function: CCanChryslerCnbt::DealEPS @ 0x1c82c0
void CCanChryslerCnbt::DealEPS(void *a0,uint1 *a1) // return-dupe
{
  unsigned short v1; // r3
  int2 v2;
  
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(a0,a1);
  memcpy((void *)((int4)a0 + 0x442),a1,2);
  v2 = 0x80 - (uint2)*a1;
  ((int2 *)a0)[0x221] = v2;
  if (0x2e <= v2) // branch-flip
    v1 = 0x2d;
  else {
    if (-0x2d <= v2) goto label_1c8304;
    v1 = 0xffd3;
  }
  ((unsigned short *)a0)[0x221] = v1;
label_1c8304:
  v2 = ((int2 *)a0)[0x221] * 0x18;
  ((int2 *)a0)[0x221] = v2;
  if (v2 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v2;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanChryslerCnbt::HandleCanCmd @ 0x1c8326
unsigned int CCanChryslerCnbt::HandleCanCmd(unsigned int a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x3
{
  char v1;
  
  v1 = ((char *)a1)[1];
  if (v1 == '\t') {
    _ZN16CCanChryslerCnbt12DealBaseInfoEPh(a0,(int4)a1 + 3,9,a1,a3);
    return 0;
  }
  if (v1 != '\x17') {
    if (v1 != '\x01')
      return 0;
    _ZN16CCanChryslerCnbt9DealSWKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
    return 0;
  }
  _ZN16CCanChryslerCnbt7DealEPSEPh();
  return 0;
}


// Function: CCanChryslerCnbt::SendID3 @ 0x1c8354
unsigned int CCanChryslerCnbt::SendID3(int4 *a0,char a1,void *a2)
{
  int4 *v1;
  uint4 v2; // r5
  char v3 [72];
  char v4; // stack - 0x78
  char v5 [91];
  int4 v6; // stack - 0x1c
  
  v1 = dat_252818;
  v6 = *dat_252818;
  memset(&v4,0,0x5b);
  memset(v3,0,0x46);
  memset(v3,0,0x46);
  memset(&v4,0,0x5b);
  v4 = a1;
  v2 = _Z6ucslenPKt(a2) << 1;
  if (v2) {
    if (0x3c <= v2)
      v2 = 0x3c;
    memcpy(v3,a2,v2);
    _Z13UnicodeToUtf8PcS_h(v5,v3,0);
  }
  (**(code **)(*a0 + 0x2c))(a0,0xa0,&v4,v2 + 6);
  if (v6 != *v1)
    __stack_chk_fail(); // no-return
  return 0;
}


// Function: CCanChryslerCnbt::SendID3Info @ 0x1c83e0
unsigned int CCanChryslerCnbt::SendID3Info(void *a0)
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
  if (((int4 *)a0)[0x42a] != v1) {
    ((int4 *)a0)[0x42a] = v1;
    ((char *)a0)[0x10ac] = 0;
    ((char *)a0)[0x10ad] = 0;
  }
  if (3 <= (uint4)(v1 - 2U))
    return 0;
  v10 = _ZN4CCan12GetMediaInfoEv(a0);
  v2 = _Z12GetTickCountv((int4)v10,(int4)((uint8)v10 >> 0x20));
  if (v2 < ((int4 *)a0)[0x3c7] + 300U)
    return 0;
  ((uint4 *)a0)[0x3c7] = v2;
  memset(v6,0,0x28);
  memset(v7,0,0x186);
  memset(v7,0,0x186);
  (*((code **)a0)[0x2d1])(v7);
  if ((memcmp((void *)((int4)a0 + 0xf20),v7,0x186)) || (((int2 *)a0)[0x3e0] != ((int2 *)a0)[0x857])) {
    memcpy((void *)((int4)a0 + 0xf20),v7,0x186);
    ((char *)a0)[0x10ad] = 0;
    ((char *)a0)[0x10ac] = 0;
    ((unsigned short *)a0)[0x857] = ((unsigned short *)a0)[0x3e0];
  }
  if (3 <= ((uint1 *)a0)[0x10ad])
    return 0;
  __aeabi_uidivmod((uint1)((char *)a0)[0x10ac],3);
  if (v3 != '\x01') { // branch-flip
    if (v3 == '\x02') {
      _ZN16CCanChryslerCnbt7SendID3EhPKt(a0,1,v9);
      ((char *)a0)[0x10ad] = ((char *)a0)[0x10ad] + '\x01';
      goto label_1c84de;
    }
    v4 = 2;
    v5 = v7;
  }
  else {
    v4 = 4;
    v5 = v8;
  }
  _ZN16CCanChryslerCnbt7SendID3EhPKt(a0,v4,v5);
label_1c84de:
  ((char *)a0)[0x10ac] = ((char *)a0)[0x10ac] + '\x01';
  return 1;
}


// Function: CCanChryslerCnbt::SendNaviInfo @ 0x1c84f8
unsigned int CCanChryslerCnbt::SendNaviInfo(int4 *a0,unsigned int a1) // ternary x2
{
  int4 *v1;
  char v10; // stack - 0x3c
  int4 v11; // stack - 0x24
  uint4 v2; // r0
  unsigned int v3; // r0
  char *v4; // r1
  char v5; // stack - 0x40
  char v6; // stack - 0x3e
  float8 v7; // d7
  char v8; // stack - 0x3f
  char v9; // stack - 0x3d
  
  v1 = dat_252818;
  v11 = *dat_252818;
  v2 = _Z12GetTickCountv(a0,a1);
  if (dat_25bff0 + 2000 <= v2) { // branch-flip
    dat_25bff0 = v2;
    _Z15Can_GetNaviInfoR12Can_NaviInfo(&a0[0x1fc]);
    memset(&v5,0,0x1a);
    v8 = 1;
    v5 = '\x06';
    v6 = (char)a0[0x233];
    (**(code **)(*a0 + 0x2c))(a0,0xa0,&v5,3);
    memset(&v5,0,0x1a);
    v5 = '\x06';
    v8 = 3;
    sprintf(&v6,"%d",a0[0x232]);
    v2 = strlen(&v5);
    (**(code **)(*a0 + 0x2c))(a0,0xa0,&v5,v2);
    memset(&v5,0,0x1a);
    v5 = '\x06';
    v8 = 7;
    if (0x3e9 <= a0[0x231]) { // branch-flip
      v7 = (float8)(int8)a0[0x231] / 1000.0;
      sprintf(&v6,"%.1f",SUB84(v7,0),(int4)(((union { double from; unsigned long long to; }){ .from = v7 }).to >> 0x20));
    }
    else {
      sprintf(&v6,"%d");
    }
    v2 = strlen(&v5);
    (**(code **)(*a0 + 0x2c))(a0,0xa0,&v5,v2);
    memset(&v5,0,0x1a);
    v5 = '\x06';
    v8 = 8;
    v4 = (0x3e9 <= a0[0x231]) ? "Km" : "M"; // branch-flip
    strcpy(&v6,v4);
    v2 = strlen(&v5);
    (**(code **)(*a0 + 0x2c))(a0,0xa0,&v5,v2);
    memset(&v5,0,0x1a);
    v5 = '\t';
    v6 = (char)a0[0x200];
    v8 = (char)((uint4)a0[0x200] >> 8);
    v10 = (char)a0[0x234];
    v9 = (char)((uint4)a0[0x234] >> 8);
    (**(code **)(*a0 + 0x2c))(a0,0xa0,&v5,5);
    memset(&v5,0,0x1a);
    v5 = '\x06';
    v8 = 10;
    v6 = (a0[0x1fd]) ? '\a' : '\b'; // branch-flip
    v3 = (**(code **)(*a0 + 0x2c))(a0,0xa0,&v5,3);
  }
  else {
    v3 = 0;
  }
  if (v11 == *v1)
    return v3;
  __stack_chk_fail(); // no-return
}


// Function: CCanChryslerCnbt::SendNaviNameInfo @ 0x1c86e0
unsigned int CCanChryslerCnbt::SendNaviNameInfo(int4 *a0,unsigned int a1)
{
  int4 *v1;
  uint4 v2; // r0
  unsigned int v3;
  int4 *v4; // r5
  char v5; // stack - 0x64
  char v6 [70];
  char v7; // stack - 0x63
  int4 v8; // stack - 0x1c
  
  v1 = dat_252818;
  v8 = *dat_252818;
  v2 = _Z12GetTickCountv(a0,a1);
  if (dat_25bff4 + 800 <= v2) { // branch-flip
    v4 = (int4 *)((int4)a0 + 0x881);
    dat_25bff4 = v2;
    _Z15Can_GetNaviInfoR12Can_NaviInfo(&a0[0x1fc]);
    memset(&v5,0,0x46);
    if (memcmp(&a0[0x42c],v4,0x32)) { // branch-flip
      memcpy(&a0[0x42c],v4,0x32);
      v7 = 6;
    }
    else {
      v4 = &a0[0x235];
      memset(&v5,0,0x46);
      v3 = 0;
      if (!memcmp(&a0[0x43c],v4,0x32)) goto label_1c8798;
      memcpy(&a0[0x43c],v4,0x32);
      v7 = 5;
    }
    v5 = 6;
    memcpy(v6,v4,0x32);
    (**(code **)(*a0 + 0x2c))(a0,0xa0,&v5,0x33);
    v3 = 1;
  }
  else {
    v3 = 0;
  }
label_1c8798:
  if (v8 != *v1)
    __stack_chk_fail(); // no-return
  return v3;
}


// Function: CCanChryslerCnbt::SendTime @ 0x1c87b0
void CCanChryslerCnbt::SendTime(int4 *a0,unsigned int a1)
{
  int4 *v1;
  uint2 v10; // stack - 0x30
  char v11; // stack - 0x2b
  int4 v12; // stack - 0x14
  uint4 v2; // r0
  uint2 v3; // stack - 0x3c
  char v4 [22];
  char v5; // stack - 0x2c
  uint2 v6; // stack - 0x3a
  uint2 v7; // stack - 0x36
  uint2 v8; // stack - 0x34
  uint2 v9; // stack - 0x32
  
  v1 = dat_252818;
  v12 = *dat_252818;
  v2 = _Z12GetTickCountv(a0,a1);
  if (dat_25bff8 + 1000 < v2) {
    dat_25bff8 = v2;
    _Z12GetLocalTimeP11_SYSTEMTIME(&v3);
    v5 = 6;
    v11 = 9;
    sprintf(v4,"%04d-%02d-%02d %02d:%02d:%02d",(uint4)v3,(uint4)v6,(uint4)v7,(uint4)v8,(uint4)v9,(uint4)v10);
    (**(code **)(*a0 + 0x2c))(a0,0xa0,&v5,0x15);
  }
  if (v12 != *v1)
    __stack_chk_fail(); // no-return
  return;
}


// Function: CCanChryslerCnbt::SendSrc @ 0x1c883c
unsigned long long CCanChryslerCnbt::SendSrc(int4 *a0,unsigned int a1,unsigned int a2) // ternary
{
  int4 *v1;
  int4 v10; // stack - 0x14
  unsigned int v2; // r3
  code *v3; // r6
  char v4; // stack - 0x1c
  unsigned long long v5;
  uint1 v6; // stack - 0x1b
  char v7; // stack - 0x1a
  char v8; // stack - 0x19
  unsigned int v9; // stack - 0x18
  
  v1 = dat_252818;
  v8 = (char)((uint4)a1 >> 0x18);
  v7 = (char)((uint4)a1 >> 0x10);
  v6 = (uint1)((uint4)a1 >> 8);
  v4 = (char)a1;
  v10 = *dat_252818;
  v9 = a2;
  v5 = _Z12GetTickCountv(a0,a1);
  if (dat_25bffc + 800 <= (uint4)v5) {
    v8 = 0;
    v7 = 0;
    v6 = 0;
    v4 = 0;
    v9 = 0;
    dat_25bffc = (uint4)v5;
    switch(_Z13Can_GetUIModev((int4)((uint8)v5 >> 0x20))) {
      case 1:
        v4 = 0xb;
        _ZN4CCan12GetRadioInfoEv(a0);
        v6 = *(uint1 *)&a0[0x32a];
        if (3 <= v6) { // branch-flip
          if (v6 != 3)
            v6 += 0xd;
        }
        else {
          v6 += 1;
        }
        v8 = (char)a0[0x32b];
        v7 = (char)((uint4)a0[0x32b] >> 8);
        (**(code **)(*a0 + 0x2c))(a0,0xa0,&v4,4);
        v2 = 2;
        v3 = *(code **)(*a0 + 0x2c);
        v6 = 2;
        break;
      case 2:
      case 3:
      case 4:
        _ZN4CCan12GetMediaInfoEv(a0);
        if (a0[0x1ef]) {
          v4 = 8;
          v6 = *(uint1 *)&a0[499];
          v7 = ((char *)a0)[0x7cd];
          v8 = ((char *)a0)[0x7c9];
          v9 = CONCAT31(v9._1_3_,((char *)a0)[0x7ca]);
          (**(code **)(*a0 + 0x2c))(a0,0xa0,&v4,5);
        }
        v6 = 1;
        v7 = (a0[0x1f6]) ? 2 : 1; // branch-flip
        v3 = *(code **)(*a0 + 0x2c);
        v2 = 3;
        break;
      case 5:
        v6 = 3;
        v3 = *(code **)(*a0 + 0x2c);
        v2 = 2;
        break;
      default:
        goto label_1c8952;
      
    }
    v4 = 10;
    (*v3)(a0,0xa0,&v4,v2);
  }
label_1c8952:
  if (v10 != *v1)
    __stack_chk_fail(); // no-return
  return CONCAT17(v8,CONCAT16(v7,CONCAT15(v6,CONCAT14(v4,a0))));
}


// Function: CCanChryslerCnbt::SendSourceInfo @ 0x1c8968
unsigned int CCanChryslerCnbt::SendSourceInfo(unsigned int a0)
{
  _ZN16CCanChryslerCnbt11SendID3InfoEv(a0);
  _ZN16CCanChryslerCnbt7SendSrcEv(a0);
  _ZN16CCanChryslerCnbt12SendNaviInfoEv(a0);
  _ZN16CCanChryslerCnbt16SendNaviNameInfoEv(a0);
  return 0;
}

