// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanHondaOldSys::PlayControl @ 0x12062c
void CCanHondaOldSys::PlayControl(int4 *a0,uint4 a1) // return-dupe
{
  uint4 v1; // stack - 0xc
  
  if (5 <= a1)
    return;
  v1 = a1 & 0xffff00ff;
  (**(code **)(*a0 + 0x2c))(a0,0xc5,&v1,2,a0);
  return;
}


// Function: CCanHondaOldSys::TimeCtrl @ 0x1206b0
void CCanHondaOldSys::TimeCtrl(int4 *a0,char a1,char a2,unsigned int a3)
{
  unsigned long long v1;
  
  ((char *)a0)[0xa1d] = (char)a3;
  ((char *)a0)[0xa1f] = a2;
  *(char *)&a0[0x287] = 0;
  ((char *)a0)[0xa1e] = a1;
  v1 = (**(code **)(*a0 + 0x2c))(a0,200,&a0[0x287],4,a3);
  a0[0x3da] = _Z12GetTickCountv((int4)v1,(int4)((uint8)v1 >> 0x20));
  return;
}


// Function: CCanHondaOldSys::CompassCtrl @ 0x1206e2
void CCanHondaOldSys::CompassCtrl(int4 *a0,char a1,char a2)
{
  ((char *)a0)[0xa1d] = a2;
  *(char *)&a0[0x287] = a1;
  (**(code **)(*a0 + 0x2c))(a0,0xc9,&a0[0x287],2);
  return;
}


// Function: CCanHondaOldSys::SetCallBack @ 0x120552
void CCanHondaOldSys::SetCallBack(void *a0,unsigned int a1,int4 a2)
{
  if (a2 == 0xc0) {
    ((unsigned int *)a0)[0x3d8] = a1;
    return;
  }
  _ZN4CCan11SetCallBackEPFimEi(); // tail-call
  return;
}


// Function: CCanHondaOldSys::Stop @ 0x120560
unsigned int CCanHondaOldSys::Stop(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  *(char *)&a0[0x287] = 0;
  ((char *)a0)[0xa1d] = 0;
  (**(code **)(*a0 + 0x2c))(a0,0xc0,&a0[0x287],2,a3);
  _ZN4CCan10DisconnectEv(a0);
  return 1;
}


// Function: CCanHondaOldSys::Start @ 0x120588
unsigned int CCanHondaOldSys::Start(int4 *a0)
{
  _ZN4CCan10DisconnectEv();
  _Z5Sleepi(1);
  (**(code **)(*a0 + 0x18))(a0);
  return 1;
}


// Function: CCanHondaOldSys::~CCanHondaOldSys @ 0x1205a4
unsigned int * CCanHondaOldSys::~CCanHondaOldSys(unsigned int *a0)
{
  *a0 = 0x248770;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanHondaOldSys::~CCanHondaOldSys @ 0x1205c0
unsigned int CCanHondaOldSys::~CCanHondaOldSys(unsigned int a0)
{
  _ZN15CCanHondaOldSysD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanHondaOldSys::CCanHondaOldSys @ 0x1205d4
unsigned int * CCanHondaOldSys::CCanHondaOldSys(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x248770;
  _ZN4CCan10SetCanTypeEj(a0,4);
  memset(&a0[0x3c6],0,0x30);
  memset(&a0[0x3d2],0,0x14);
  a0[0x3db] = 0;
  a0[0x3da] = 0;
  *(char *)&a0[0x3e0] = 0;
  a0[0x10b] = 1;
  a0[0x3e1] = 0;
  return a0;
}


// Function: CCanHondaOldSys::SendID3 @ 0x12064c
unsigned int CCanHondaOldSys::SendID3(int4 *a0,char a1,void *a2)
{
  int4 *v1;
  uint4 v2; // r5
  char v3; // stack - 0x44
  char v4 [39];
  int4 v5; // stack - 0x1c
  
  v1 = dat_252818;
  v5 = *dat_252818;
  memset(&v3,0,0x28);
  v3 = a1;
  v2 = _Z6ucslenPKt(a2) << 1;
  if (v2) {
    if (0x20 <= v2)
      v2 = 0x20;
    memcpy(v4,a2,v2);
  }
  (**(code **)(*a0 + 0x2c))(a0,0xcb,&v3,v2 + 1);
  if (v5 != *v1)
    __stack_chk_fail(); // no-return
  return 0;
}


// Function: CCanHondaOldSys::DealSWKey @ 0x120700
void CCanHondaOldSys::DealSWKey(unsigned int a0,unsigned int a1,int4 a2) // return-dupe x2
{
  unsigned int v1; // r1
  
  if (a2 != 1) {
    _ZN4CCan10DealVolKeyEiiii(a0,1,2,a1,a2 == 2,a1);
    return;
  }
  switch(a1) {
    case 1:
      v1 = 0x10001;
      break;
    case 2:
      v1 = 0x10002;
      break;
    case 3:
      if (_Z13Can_GetUIModev() == 0xc) {
        v1 = 4;
        _ZN15CCanHondaOldSys11PlayControlEh(a0,v1); // return-dupe, tail-call
        return;
      }
      v1 = 0x10044;
      break;
    case 4:
      if (_Z13Can_GetUIModev() == 0xc) {
        v1 = 3;
        _ZN15CCanHondaOldSys11PlayControlEh(a0,v1);
        return;
      }
      v1 = 0x10043;
      break;
    default:
      return;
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
    
  }
  _ZN4CCan15HandleKeyDirectEi(a0,v1); // tail-call
  return;
}


// Function: CCanHondaOldSys::DealDevSta @ 0x1207a4
void CCanHondaOldSys::DealDevSta(void *a0,uint1 *a1)
{
  uint1 v1;
  uint4 v2; // r3
  
  memset((void *)((int4)a0 + 0xf18),0,0x30);
  ((unsigned int *)a0)[0x3c6] = 1;
  ((unsigned int *)a0)[0x3c7] = 1;
  v1 = *a1;
  ((uint4 *)a0)[0x3c8] = v1 & 7;
  if ((v1 & 7) == 7)
    ((unsigned int *)a0)[0x3c8] = 6;
  ((uint1 **)a0)[0x246] = a1;
  v2 = (*a1 & 0x3f) >> 4;
  ((uint4 *)a0)[0x3c9] = v2;
  if (3 <= v2)
    ((unsigned int *)a0)[0x3c9] = 0;
  if (((uint4)(((int4 *)a0)[0x3c9] - 1U) <= 1) && (4 <= ((int4 *)a0)[0x3c8])) {
    ((uint4 *)a0)[0x3cb] = (uint4)a1[2];
    ((uint4 *)a0)[0x3cc] = (uint4)a1[3];
    ((uint4 *)a0)[0x3cd] = (uint4)CONCAT11(a1[4],a1[5]);
    ((uint4 *)a0)[0x3ce] = (uint4)CONCAT11(a1[6],a1[7]);
    ((uint4 *)a0)[0x3cf] = (uint4)a1[8];
    ((uint4 *)a0)[0x3d0] = (uint4)a1[9];
  }
  ((unsigned int *)a0)[0x3d1] = _Z12GetTickCountv();
  return;
}


// Function: CCanHondaOldSys::DealBaseInfo @ 0x12083a
void CCanHondaOldSys::DealBaseInfo(void *a0,uint1 *a1) // return-dupe
{
  uint4 v1; // r3
  
  v1 = *a1 & 0xf8;
  if ((char)a1[1] <= '\xff')
    v1 |= 4;
  if (((uint1 *)a0)[0xf80] == v1)
    return;
  ((uint1 *)a0)[0xf80] = (uint1)v1;
  ((char *)a0)[0x438] = 1;
  ((char *)a0)[0x439] = 1;
  ((uint1 *)a0)[0x43b] = (uint1)v1 >> 7;
  ((uint1 *)a0)[0x43a] = (uint1)((v1 << 0x19) >> 0x1f);
  ((uint1 *)a0)[0x43d] = (uint1)((v1 << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0x43c] = (uint1)((v1 << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0x43e] = (uint1)((v1 << 0x1c) >> 0x1f);
  ((uint1 *)a0)[0x43f] = (uint1)((v1 << 0x1d) >> 0x1f);
  if (!v1)
    return;
  _ZN4CCan7GotoWinEi(a0,0x80); // tail-call
  return;
}


// Function: CCanHondaOldSys::DealTimeSet @ 0x12089c
void CCanHondaOldSys::DealTimeSet(void *a0,char *a1)
{
  if (*a1 == '\x02') {
    ((unsigned int *)a0)[0x3db] = 0;
    return;
  }
  if ((*a1 == '\x01') && (!a1[1]))
    ((unsigned int *)a0)[0x3db] = 1;
  return;
}


// Function: CCanHondaOldSys::DealCompass @ 0x1208b8
void CCanHondaOldSys::DealCompass(void *a0,uint1 *a1)
{
  ((uint1 **)a0)[0x246] = a1;
  ((unsigned int *)a0)[0x3d2] = 1;
  ((unsigned int *)a0)[0x3d3] = 1;
  ((uint4 *)a0)[0x3d4] = (uint4)(*a1 >> 7);
  ((uint4 *)a0)[0x3d5] = *(uint1 *)(((int4 *)a0)[0x3d7] + 3) & 0xf;
  ((uint4 *)a0)[0x3d6] = (uint4)*(uint1 *)(((int4 *)a0)[0x3d7] + 4);
  return;
}


// Function: CCanHondaOldSys::DealEPS @ 0x1208e4
void CCanHondaOldSys::DealEPS(void *a0,void *a1) // return-dupe
{
  int2 v1;
  unsigned short v2; // r3
  
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(a0,a1);
  memcpy((void *)((int4)a0 + 0x442),a1,2);
  v1 = -((int2 *)a0)[0x221];
  ((int2 *)a0)[0x221] = v1;
  if (0x1401 <= v1) // branch-flip
    v2 = 0x1400;
  else {
    if (-0x1400 <= v1) goto label_12092e;
    v2 = 0xec00;
  }
  ((unsigned short *)a0)[0x221] = v2;
label_12092e:
  v1 = __aeabi_idiv(((int2 *)a0)[0x221] * 0x438,0x1400);
  ((int2 *)a0)[0x221] = v1;
  if (v1 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v1;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanHondaOldSys::HandleCanCmd @ 0x12095c
unsigned int CCanHondaOldSys::HandleCanCmd(void *a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x5
{
  uint1 v1;
  int4 v2; // r1
  
  if (!a1)
    return 0;
  ((void **)a0)[0x3d7] = a1;
  v2 = (int4)a1 + 3;
  v1 = ((uint1 *)a1)[1];
  if (v1 == 0x24) {
    _ZN15CCanHondaOldSys12DealBaseInfoEPh(a0,v2,0x24,a1,a3);
    return 1;
  }
  if (v1 <= 0x24) {
    if (v1 == 0x20) {
      _ZN15CCanHondaOldSys9DealSWKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
      return 1;
    }
    if (v1 == 0x21) {
      _ZN15CCanHondaOldSys10DealDevStaEPh(a0,v2,a1);
      return 1;
    }
    return 1;
  }
  if (v1 == 0xd1) {
    _ZN15CCanHondaOldSys11DealTimeSetEPh(a0,v2);
    return 1;
  }
  if (v1 != 0xd2) {
    if (v1 == 0x29) {
      _ZN15CCanHondaOldSys7DealEPSEPh();
      return 1;
    }
    return 1;
  }
  _ZN15CCanHondaOldSys11DealCompassEPh(a0,v2);
  return 1;
}


// Function: CCanHondaOldSys::Query @ 0x1209bc
void CCanHondaOldSys::Query(int4 *a0,char a1,char a2)
{
  ((char *)a0)[0xa1d] = a2;
  *(char *)&a0[0x287] = a1;
  (**(code **)(*a0 + 0x2c))(a0,0x90,&a0[0x287],2);
  return;
}


// Function: CCanHondaOldSys::QueryEPS @ 0x1209d8
void CCanHondaOldSys::QueryEPS(void *a0)
{
  uint4 v1; // r0
  int4 v2; // r0
  unsigned int v3; // r1
  unsigned long long v4;
  
  v4 = _Z13Can_IsCamModev();
  v3 = (unsigned int)((uint8)v4 >> 0x20);
  v2 = (int4)v4;
  if ((((v2) || (v4 = _Z16Can_IsAvmCamModev(v3), v3 = (unsigned int)((uint8)v4 >> 0x20), v2 = (int4)v4, v2)) && (v1 = _Z12GetTickCountv(v2,v3), ((int4 *)a0)[0x112] + 0x46U < v1)) && (((int4 *)a0)[0x3e1] + 0x3cU < v1)) {
    ((uint4 *)a0)[0x3e1] = v1;
    _ZN15CCanHondaOldSys5QueryEhh(a0,0x29,0); // tail-call
    return;
  }
  return;
}


// Function: CCanHondaOldSys::SendSourceInfo @ 0x120a14
unsigned int CCanHondaOldSys::SendSourceInfo(int4 *a0) // return-dupe x6, return-dupe, ternary
{
  bool v1;
  code *v10; // r5
  uint4 v11;
  char v12 [4]; // stack - 0x28
  unsigned long long v13;
  uint4 v14; // stack - 0x24
  uint4 v15; // stack - 0x20
  uint4 v2; // r0
  int4 v3;
  unsigned int v4; // r1
  unsigned int v5; // r1
  char v6;
  int4 *v7; // r2
  unsigned int v8; // r3
  int4 *v9; // r5
  
  v13 = _ZN15CCanHondaOldSys8QueryEPSEv(a0);
  v2 = _Z12GetTickCountv((int4)v13,(int4)((uint8)v13 >> 0x20));
  v9 = &a0[0x287];
  v7 = &a0[0x28b];
  a0[0x3d9] = v2;
  if (a0[0x3da] + 1000U < v2) {
    a0[0x3da] = v2;
    _Z12GetLocalTimeP11_SYSTEMTIME(v12);
    _ZN15CCanHondaOldSys8TimeCtrlEhhhh(a0,v15 & 0xff,(uint1)v15._2_1_,0,0);
  }
  memset(v9,0,0x100);
  _ZN4CCan9GetBtInfoEv(a0);
  v3 = dat_25ada0;
  if (2 <= *(uint1 *)&a0[0x2f4]) {
    *(char *)&a0[0x287] = 5;
    ((char *)a0)[0xa1d] = 0x40;
    goto label_120e26;
  }
  v13 = _Z13Gan_IsVolMutev(v4);
  v11 = dat_25ada4;
  v5 = (unsigned int)((uint8)v13 >> 0x20);
  if (v3 != (int4)v13) {
label_120aa2:
    v13 = _Z10Can_GetVolv(v5);
    dat_25ada4 = (int4)v13;
    v13 = _Z13Gan_IsVolMutev((int4)((uint8)v13 >> 0x20));
    dat_25ada0 = (int4)v13;
    v13 = _Z13Gan_IsVolMutev((int4)((uint8)v13 >> 0x20));
    if ((int4)v13) // branch-flip
      *(char *)&a0[0x2f3] = 0;
    else {
      *(char *)&a0[0x2f3] = _Z10Can_GetVolv((int4)((uint8)v13 >> 0x20));
    }
    v7 = &a0[0x2f3];
    v5 = 0xc4;
    v10 = *(code **)(*a0 + 0x2c);
    v8 = 1;
    (*v10)(a0,v5,v7,v8); // return-dupe
    return 0;
  }
  v13 = _Z10Can_GetVolv(v5);
  v5 = (unsigned int)((uint8)v13 >> 0x20);
  if (v11 != (int4)v13) goto label_120aa2;
  v13 = _Z13Can_GetUIModev(v5);
  dat_25ada8 = (int4)v13;
  if (dat_25ada8 != dat_25adac) { // branch-flip
    if (dat_25ada8 != 0xc) { // branch-flip
      v1 = 0;
      if (dat_25adac == 0xc) {
        v5 = 2;
        _ZN15CCanHondaOldSys11PlayControlEh(a0,v5); // crossjump-dupe
        v1 = 1;
      }
    }
    else {
      v5 = 1;
      _ZN15CCanHondaOldSys11PlayControlEh(a0,v5);
      v1 = 1;
    }
    v3 = dat_25ada8;
    if ((uint4)(dat_25ada8 - 2U) <= 2) {
      dat_25ba24 = 0;
      dat_25ba28 = 0;
      memset(&dat_25ba2c,0,0x186);
    }
    dat_25adac = v3;
    if (v1)
      return 0;
  }
  else {
    v2 = a0[0x3c8];
    if ((dat_25adb0 != v2) && (dat_25adb0 = (uint1)v2, v2 == 3)) {
      if (_Z13Can_GetUIModev((int4)((uint8)v13 >> 0x20)) != 0xc) { // branch-flip
        if ((code *)a0[0x2cc])
          (*(code *)a0[0x2cc])(0x31);
      }
      else {
        _ZN15CCanHondaOldSys11PlayControlEh(a0,1);
      }
    }
  }
  v13 = _Z13Can_GetUIModev();
  v3 = (int4)v13 + -1;
  switch(v3) {
    case 0:
      *(char *)&a0[0x287] = 1;
      ((char *)a0)[0xa1d] = 1;
      _ZN4CCan12GetRadioInfoEv(a0);
      ((char *)a0)[0xa2f] = ((char *)a0)[0xca9];
      v6 = (4 <= *(uint1 *)&a0[0x32a]) ? 0x10 : 0; // branch-flip
      *(char *)&a0[0x28b] = v6;
      ((char *)a0)[0xa2d] = (char)a0[0x32b];
      ((char *)a0)[0xa2e] = (char)((uint4)a0[0x32b] >> 8);
      break;
    case 1:
      _ZN4CCan12GetMediaInfoEv(a0);
      v6 = 2;
      goto label_120c2a;
    case 2:
      _ZN4CCan12GetMediaInfoEv(a0);
      *(char *)&a0[0x287] = 8;
      ((char *)a0)[0xa1d] = 0x13;
      if (a0[0x1f1]) {
        if (a0[0x1f5]) { // branch-flip
          v3 = a0[500];
          ((char *)a0)[0xa2d] = __aeabi_idiv(v3 * 100);
        }
        else {
          ((char *)a0)[0xa2d] = 0;
        }
        *(char *)&a0[0x28c] = ((char *)a0)[0x7c9];
        ((char *)a0)[0xa31] = ((char *)a0)[0x7ca];
      }
      if (a0[0x1ef]) {
        ((char *)a0)[0xa2e] = (char)*(unsigned short *)&a0[0x1f0];
        ((char *)a0)[0xa2f] = (char)((uint2)*(unsigned short *)&a0[0x1f0] >> 8);
      }
      break;
    case 3:
      _ZN4CCan12GetMediaInfoEv(a0);
      v6 = 9;
label_120c2a:
      *(char *)&a0[0x287] = v6;
      ((char *)a0)[0xa1d] = 0x10;
      if (*(char *)&a0[0x1ee]) {
        if (a0[0x1ef])
          ((char *)a0)[0xa2d] = (char)*(unsigned short *)&a0[0x1f0];
        if (a0[0x1f1]) {
          *(char *)&a0[0x28c] = ((char *)a0)[0x7c9];
          v6 = ((char *)a0)[0x7ca];
label_120d24:
          ((char *)a0)[0xa31] = v6;
        }
      }
      break;
    case 4:
      v6 = 0xb;
      goto label_120d5a;
    case 5:
      v6 = 10;
      goto label_120d5a;
    case 6:
      v6 = 7;
      goto label_120d5a;
    default:
      v6 = 0xc;
label_120d5a:
      *(char *)&a0[0x287] = v6;
      v6 = 0x30;
label_120d60:
      ((char *)a0)[0xa1d] = v6;
      break;
    case 8:
      _Z15Can_GetIpodInfoR11CanIpodInfo(v12);
      *(char *)&a0[0x287] = 6;
      ((char *)a0)[0xa1d] = 0x12;
      *(char *)&a0[0x28b] = (char)v12._0_2_;
      ((char *)a0)[0xa2d] = SUB21(v12._0_2_,1);
      ((char *)a0)[0xa2e] = (char)v12._2_2_;
      ((char *)a0)[0xa2f] = SUB21(v12._2_2_,1);
      if (((1 <= (int4)v14) && (1 <= (int4)v15)) && ((int4)v14 <= (int4)v15))
        *(char *)&a0[0x28c] = __aeabi_idiv((v14 & 0xffff) * 100);
      break;
    case 0xb:
      if (a0[0x3c9] != 2) { // branch-flip
        *(char *)&a0[0x287] = 6;
        v6 = 0x12;
      }
      else {
        *(char *)&a0[0x287] = 8;
        v6 = 0x13;
      }
      ((char *)a0)[0xa1d] = v6;
      v11 = a0[0x3d1];
      if ((v11 + 1000U <= (uint4)_Z12GetTickCountv(v3,(int4)((uint8)v13 >> 0x20))) || (1 < (uint4)(a0[0x3c9] - 1U))) goto label_120d64;
      if (a0[0x3c9] != 2) {
        *(char *)&a0[0x28b] = (char)a0[0x3cd];
        ((char *)a0)[0xa2d] = (char)((uint4)a0[0x3cd] >> 8);
        ((char *)a0)[0xa2e] = (char)a0[0x3ce];
        ((char *)a0)[0xa2f] = (char)((uint4)a0[0x3ce] >> 8);
        *(char *)&a0[0x28c] = (char)a0[0x3d0];
        goto label_120d64;
      }
      *(char *)&a0[0x28b] = (char)a0[0x3cf];
      ((char *)a0)[0xa2d] = (char)a0[0x3d0];
      ((char *)a0)[0xa2e] = (char)a0[0x3cd];
      ((char *)a0)[0xa2f] = (char)((uint4)a0[0x3cd] >> 8);
      *(char *)&a0[0x28c] = (char)a0[0x3cb];
      v6 = (char)a0[0x3cc];
      goto label_120d24;
    case 0x10:
      v6 = 0;
      *(char *)&a0[0x287] = 0;
      goto label_120d60;
    
  }
label_120d64:
  v3 = _Z13Can_GetUIModev();
  if (v3 != 1) { // branch-flip
    if ((1 <= v3) && (v3 <= 4)) {
      switch(dat_25ba24) {
        case 0:
          goto label_120da2;
        case 1:
          _ZN15CCanHondaOldSys7SendID3EhPKt(a0,2,0x25ba2c);
          dat_25ba24 = 2;
          return 0;
        case 2:
          _ZN15CCanHondaOldSys7SendID3EhPKt(a0,3,0x25baae);
          dat_25ba24 = 3;
          return 0;
        case 3:
          _ZN15CCanHondaOldSys7SendID3EhPKt(a0,4,0x25bb30);
          dat_25ba24 = 0;
          dat_25ba28 = 0;
          return 0;
        default:
          return 0;
        
      }
    }
label_120e26:
    (**(code **)(*a0 + 0x2c))(a0,0xc0,v9,2);
    v5 = 0xc3;
    v10 = *(code **)(*a0 + 0x2c);
    v8 = 6;
  }
  else {
    (**(code **)(*a0 + 0x2c))(a0,0xc0,v9,2);
    v5 = 0xc2;
    v10 = *(code **)(*a0 + 0x2c);
    v8 = 4;
  }
  (*v10)(a0,v5,v7,v8);
  return 0;
label_120da2:
  (**(code **)(*a0 + 0x2c))(a0,0xc0,v9,2);
  (**(code **)(*a0 + 0x2c))(a0,0xc3,v7,6);
  if ((!dat_25ba28) && ((code *)a0[0x2d1]))
    dat_25ba28 = (*(code *)a0[0x2d1])(0x25ba2c);
  if (!dat_25ba28)
    return 0;
  dat_25ba24 = 1;
  return 0;
}

