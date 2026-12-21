// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanChryslerOne::CCanChryslerOne @ 0x14ff14
unsigned int * CCanChryslerOne::CCanChryslerOne(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x24a720;
  _ZN4CCan10SetCanTypeEj(a0,0x57);
  a0[0x3c6] = 0;
  memset(&a0[0x3c7],0,4);
  memset(&a0[0x3c8],0,4);
  memset(&a0[0x3ca],0,4);
  memset(&a0[0x3cc],0,4);
  memset(&a0[0x3cb],0,4);
  memset(&a0[0x3c9],0,4);
  memset(&a0[0x3cd],0,8);
  ((char *)a0)[0xf3d] = 0;
  *(char *)&a0[0x3cf] = 1;
  a0[0x10b] = 1;
  return a0;
}


// Function: CCanChryslerOne::Stop @ 0x14fec4
unsigned int CCanChryslerOne::Stop(void)
{
  return 0;
}


// Function: CCanChryslerOne::Start @ 0x14fec8
unsigned int CCanChryslerOne::Start(int4 *a0)
{
  _ZN4CCan10DisconnectEv();
  _Z5Sleepi(10);
  (**(code **)(*a0 + 0x18))(a0);
  return 0;
}


// Function: CCanChryslerOne::~CCanChryslerOne @ 0x14fee4
unsigned int * CCanChryslerOne::~CCanChryslerOne(unsigned int *a0)
{
  *a0 = 0x24a720;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanChryslerOne::~CCanChryslerOne @ 0x14ff00
unsigned int CCanChryslerOne::~CCanChryslerOne(unsigned int a0)
{
  _ZN15CCanChryslerOneD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanChryslerOne::DealSpeed @ 0x14ffa4
void CCanChryslerOne::DealSpeed(void *a0,void *a1)
{
  ((bool *)a0)[0xf3c] = ((char *)a1)[2] != '\0';
  return;
}


// Function: CCanChryslerOne::DealEPS @ 0x14ffb2
void CCanChryslerOne::DealEPS(void *a0,uint1 *a1,unsigned int a2,unsigned int a3) // return-dupe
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
    if (-0x7f <= ((int2 *)a0)[0x221]) goto label_14fff4;
    v4 = 0xff81;
  }
  ((unsigned short *)a0)[0x221] = v4;
label_14fff4:
  v3 = __aeabi_idiv(((int2 *)a0)[0x221] * 0x438,0x7f,v2,0x438,a3);
  ((int2 *)a0)[0x221] = v3;
  if (v3 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v3;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanChryslerOne::DealBaseInfo @ 0x150020
void CCanChryslerOne::DealBaseInfo(void *a0,uint1 *a1)
{
  ((char *)a0)[0x438] = 1;
  ((char *)a0)[0x439] = 1;
  ((uint1 *)a0)[0x43b] = (uint1)(((uint4)*a1 << 0x19) >> 0x1f);
  ((uint1 *)a0)[0x43a] = *a1 >> 7;
  ((uint1 *)a0)[0x43d] = (uint1)(((uint4)*a1 << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0x43c] = (uint1)(((uint4)*a1 << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0x43e] = (uint1)(((uint4)*a1 << 0x1c) >> 0x1f);
  ((uint1 *)a0)[0x43f] = (uint1)(((uint4)*a1 << 0x1d) >> 0x1f);
  if (((uint1 *)a0)[0xf3d] != (*a1 & 0xfc)) {
    ((uint1 *)a0)[0xf3d] = *a1 & 0xfc;
    _ZN4CCan7GotoWinEi(a0,0x80); // tail-call
    return;
  }
  return;
}


// Function: CCanChryslerOne::DealSWKey @ 0x150080
void CCanChryslerOne::DealSWKey(unsigned int a0,unsigned int a1)
{
  unsigned int v1; // r1
  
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
    case 5:
      v1 = 0x10005;
      break;
    case 6:
      v1 = 0x10058;
      break;
    case 7:
      v1 = 0x10000;
      break;
    case 8:
      v1 = 0x10003;
      break;
    default:
      return;
    
  }
  _ZN4CCan15HandleKeyDirectEi(a0,v1); // tail-call
  return;
}


// Function: CCanChryslerOne::HandleCanCmd @ 0x1500d4
unsigned int CCanChryslerOne::HandleCanCmd(unsigned int a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x5
{
  switch(((uint1 *)a1)[1]) {
    case 1:
      _ZN15CCanChryslerOne9DealSWKeyEh(a0,(uint1)((char *)a1)[3]);
      return 0;
    default:
      return 0;
    case 3:
      _ZN15CCanChryslerOne9DealSpeedEPh(a0,(int4)a1 + 3);
      return 0;
    case 5:
      _ZN15CCanChryslerOne7DealEPSEPh();
      return 0;
    case 6:
      _ZN15CCanChryslerOne12DealBaseInfoEPh(a0,(int4)a1 + 3,(uint4)((uint1 *)a1)[1] - 1,a1,a3);
      return 0;
    
  }
}


// Function: CCanChryslerOne::SendRadioInfo @ 0x150108
void CCanChryslerOne::SendRadioInfo(int4 *a0,unsigned int a1,unsigned int a2) // return-dupe
{
  int2 v1; // r0
  int4 v2; // r0
  unsigned int v3; // r1
  unsigned int v4; // r2
  uint4 v5; // r3
  unsigned int v6; // stack - 0x14
  int4 *v7;
  unsigned int v8; // stack - 0x10
  
  v7 = a0;
  v6 = a1;
  v8 = a2;
  _ZN4CCan12GetRadioInfoEv(a0,a1);
  v5 = a0[0x32b];
  if (4 <= *(uint1 *)&a0[0x32a]) { // branch-flip
    v1 = 1;
    v4 = 0x209;
    v6 = CONCAT31(v6._1_3_,1);
    if (v5 < 0x20a) goto label_150154;
    v3 = 9;
    v2 = v5 - 0x20a;
  }
  else {
    v1 = 1;
    v6 = (uint4)v6._1_3_ << 8;
    v4 = 0x222d;
    if (v5 < 0x222e) goto label_150154;
    v3 = 10;
    v2 = v5 - 0x222e;
  }
  v1 = __aeabi_uidiv(v2,v3,v4,v5,v7) + 1;
label_150154:
  v6._0_2_ = CONCAT11((char)((uint2)v1 >> 8),(char)v6);
  v6._0_3_ = CONCAT12((char)v1,(unsigned short)v6);
  v6 = CONCAT13(((char *)a0)[0xca9],(undefined3)v6);
  if (memcmp(&a0[0x3c9],&v6,4)) {
    memcpy(&a0[0x3c9],&v6,4);
    a0[0x3ca] = 0;
  }
  if (3 <= (uint4)a0[0x3ca])
    return;
  a0[0x3ca] = a0[0x3ca] + 1;
  (**(code **)(*a0 + 0x2c))(a0,0x91,&v6,4);
  return;
}


// Function: CCanChryslerOne::SendDiscInfo @ 0x1501a6
void CCanChryslerOne::SendDiscInfo(int4 *a0,unsigned int a1,unsigned int a2) // return-dupe
{
  unsigned int v1; // stack - 0x14
  int4 *v2;
  unsigned int v3; // stack - 0x10
  
  v1 = 0;
  v2 = a0;
  v3 = a2;
  _ZN4CCan12GetMediaInfoEv();
  if (a0[0x1ef])
    v1 = CONCAT31(v1._1_3_,(char)*(unsigned short *)&a0[0x1f0]);
  if (a0[0x1f1]) {
    v1._0_2_ = CONCAT11(((char *)a0)[0x7c9],(char)v1);
    v1._0_3_ = CONCAT12(((char *)a0)[0x7ca],(unsigned short)v1);
  }
  if (memcmp(&a0[0x3cb],&v1,3)) {
    memcpy(&a0[0x3cb],&v1,3);
    a0[0x3cc] = 0;
  }
  if (3 <= (uint4)a0[0x3cc])
    return;
  a0[0x3cc] = a0[0x3cc] + 1;
  (**(code **)(*a0 + 0x2c))(a0,0x92,&v1,3,v2);
  return;
}


// Function: CCanChryslerOne::SendSRC @ 0x150216
void CCanChryslerOne::SendSRC(int4 *a0) // return-dupe x2
{
  int4 v1; // r0
  int4 v2; // stack - 0x14
  int4 *v3;
  
  v2 = 0;
  v3 = a0;
  v1 = _Z13Can_GetUIModev();
  if (v1 != 2) {
    if (v1 == 0x11) {
      v2 = 0;
      goto label_15023c;
    }
    if (v1 != 1) {
      v2 = 3;
      goto label_15023c;
    }
  }
  v2 = v1;
label_15023c:
  if (a0[0x3c7] != v2) {
    a0[0x3c7] = v2;
    a0[0x3c8] = 0;
    a0[0x3ca] = 0;
    a0[0x3cc] = 0;
  }
  if ((uint4)a0[0x3c8] <= 2) {
    a0[0x3c8] = a0[0x3c8] + 1;
    (**(code **)(*a0 + 0x2c))(a0,0x90,&v2,1,v3);
  }
  if (v1 != 1) {
    if (v1 != 2)
      return;
    _ZN15CCanChryslerOne12SendDiscInfoEv(a0);
    return;
  }
  _ZN15CCanChryslerOne13SendRadioInfoEv(a0);
  return;
}


// Function: CCanChryslerOne::SendAMP @ 0x150290
unsigned long long CCanChryslerOne::SendAMP(int4 *a0,unsigned int a1,unsigned int a2)
{
  int4 *v1;
  uint4 v2; // r0
  char v3; // stack - 0x1c
  char v4; // stack - 0x1b
  char v5; // stack - 0x1a
  char v6; // stack - 0x19
  unsigned int v7; // stack - 0x18
  int4 v8; // stack - 0x14
  
  v1 = dat_252818;
  v6 = (char)((uint4)a1 >> 0x18);
  v5 = (char)((uint4)a1 >> 0x10);
  v4 = (char)((uint4)a1 >> 8);
  v3 = (char)a1;
  v8 = *dat_252818;
  v7 = a2;
  if (*(char *)&a0[0x3cf]) {
    v6 = 0;
    v5 = 0;
    v4 = 0;
    v3 = 0;
    v7 = 0;
    v2 = _Z12GetTickCountv(a0,a1);
    if (a0[0x3c6] + 1000U < v2) {
      v3 = 0x13;
      v4 = 10;
      v5 = 10;
      v6 = 10;
      v7 = CONCAT22(v7._2_2_,0xa0a);
      a0[0x3c6] = v2;
      (**(code **)(*a0 + 0x2c))(a0,0x93,&v3,6);
      _Z5Sleepi(5);
    }
  }
  if (v8 != *v1)
    __stack_chk_fail(); // no-return
  return CONCAT17(v6,CONCAT16(v5,CONCAT15(v4,CONCAT14(v3,a0))));
}


// Function: CCanChryslerOne::SendSourceInfo @ 0x150300
unsigned int CCanChryslerOne::SendSourceInfo(unsigned int a0)
{
  _ZN15CCanChryslerOne7SendSRCEv();
  _ZN15CCanChryslerOne7SendAMPEv(a0);
  return 0;
}

