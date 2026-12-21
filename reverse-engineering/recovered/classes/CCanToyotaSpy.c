// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanToyotaSpy::QueryCarInfo @ 0x15a9d8
void CCanToyotaSpy::QueryCarInfo(int4 *a0,unsigned int a1)
{
  unsigned int v1; // stack - 0x14
  int4 *v2;
  
  v1._1_3_ = (undefined3)((uint4)a1 >> 8);
  v1 = CONCAT31(v1._1_3_,0x41);
  v2 = a0;
  if (!((char *)a0)[0xf19]) {
    v1._2_2_ = (unsigned short)((uint4)a1 >> 0x10);
    v1 = CONCAT22(v1._2_2_,0x141);
    (**(code **)(*a0 + 0x2c))(a0,0x90,&v1,2,a0);
    _Z5Sleepi(0x32);
  }
  v1._0_2_ = CONCAT11(2,(char)v1);
  (**(code **)(*a0 + 0x2c))(a0,0x90,&v1,2,v2);
  return;
}


// Function: CCanToyotaSpy::CarSet @ 0x15b084
void CCanToyotaSpy::CarSet(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0xe6,a1,a2,a3);
  return;
}


// Function: CCanToyotaSpy::SetCurPage @ 0x15a71e
void CCanToyotaSpy::SetCurPage(int4 a0,unsigned int a1)
{
  *(unsigned int *)(a0 + 0x115c) = a1;
  return;
}


// Function: CCanToyotaSpy::CCanToyotaSpy @ 0x15a52c
unsigned int * CCanToyotaSpy::CCanToyotaSpy(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x24b080;
  _ZN4CCan10SetCanTypeEj(a0,0x71);
  memset(&a0[0x3fd],0,0x158);
  memset(&a0[0x10e],0,8);
  memset(&a0[0x3c6],0,8);
  memset(&a0[0x3c8],0,0x14);
  memset(&a0[0x110],0,0x10);
  memset(&a0[0x3cd],0,4);
  a0[0x109] = 1;
  a0[0x108] = 1;
  *(char *)&a0[0x454] = 0;
  a0[0x455] = 0;
  a0[0x453] = 0;
  a0[0x10b] = 1;
  memset(&a0[0x3ce],0,0x28);
  memset(&a0[0x3d8],0,0x94);
  a0[0x457] = 0;
  a0[0x456] = 0;
  a0[0x458] = 0xffffffff;
  a0[0x463] = 0;
  return a0;
}


// Function: CCanToyotaSpy::Stop @ 0x15a49e
unsigned int CCanToyotaSpy::Stop(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  *(char *)&a0[0x2f3] = 0;
  (**(code **)(*a0 + 0x2c))(a0,0x81,&a0[0x2f3],1,a3);
  return 0;
}


// Function: CCanToyotaSpy::QuerySpeed @ 0x15a4ba
void CCanToyotaSpy::QuerySpeed(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  uint4 v1; // r0
  
  v1 = _Z12GetTickCountv(a0,a1);
  if (v1 <= a0[0x3be] + 500U)
    return;
  a0[0x3be] = v1;
  (**(code **)(*a0 + 0x34))(a0,0x90,0x16,0,a3);
  return;
}


// Function: CCanToyotaSpy::Start @ 0x15a4e2
unsigned int CCanToyotaSpy::Start(int4 *a0)
{
  _ZN4CCan10DisconnectEv();
  _Z5Sleepi(5);
  (**(code **)(*a0 + 0x18))(a0);
  return 0;
}


// Function: CCanToyotaSpy::~CCanToyotaSpy @ 0x15a4fc
unsigned int * CCanToyotaSpy::~CCanToyotaSpy(unsigned int *a0)
{
  *a0 = 0x24b080;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanToyotaSpy::~CCanToyotaSpy @ 0x15a518
unsigned int CCanToyotaSpy::~CCanToyotaSpy(unsigned int a0)
{
  _ZN13CCanToyotaSpyD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanToyotaSpy::DealHybrid @ 0x15a5e8
void CCanToyotaSpy::DealHybrid(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x3ce] = 1;
  ((unsigned int *)a0)[0x3cf] = 1;
  ((uint4 *)a0)[0x3d0] = *a1 & 0xf;
  ((uint4 *)a0)[0x3d1] = (uint4)(*a1 >> 7);
  ((uint4 *)a0)[0x3d2] = a1[1] & 1;
  ((uint4 *)a0)[0x3d3] = (a1[1] & 3) >> 1;
  ((uint4 *)a0)[0x3d4] = (a1[1] & 7) >> 2;
  ((uint4 *)a0)[0x3d5] = (a1[1] & 0xf) >> 3;
  ((uint4 *)a0)[0x3d6] = (a1[1] & 0x1f) >> 4;
  ((uint4 *)a0)[0x3d7] = (a1[1] & 0x3f) >> 5;
  return;
}


// Function: CCanToyotaSpy::DealTripPerMin @ 0x15a642
void CCanToyotaSpy::DealTripPerMin(void *a0,char *a1)
{
  ((unsigned int *)a0)[0x3d8] = 1;
  ((unsigned int *)a0)[0x3d9] = 1;
  ((uint4 *)a0)[0x3db] = (uint4)CONCAT11(*a1,a1[1]);
  ((uint4 *)a0)[0x3dc] = (uint4)CONCAT11(a1[2],a1[3]);
  ((uint4 *)a0)[0x3dd] = (uint4)CONCAT11(a1[4],a1[5]);
  ((uint4 *)a0)[0x3da] = (uint4)(uint1)a1[6];
  return;
}


// Function: CCanToyotaSpy::DealTripCurrent @ 0x15a678
void CCanToyotaSpy::DealTripCurrent(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x3de] = 1;
  ((unsigned int *)a0)[0x3df] = 1;
  ((uint4 *)a0)[0x3e0] = (uint4)*a1;
  ((uint4 *)a0)[0x3e1] = (uint4)CONCAT11(a1[1],a1[2]);
  return;
}


// Function: CCanToyotaSpy::DealTripHistory @ 0x15a696
void CCanToyotaSpy::DealTripHistory(int4 *a0,uint1 *a1)
{
  int4 v1; // r3
  int4 v2; // r3
  
  v1 = 1;
  a0[0x3e2] = 1;
  a0[0x3e3] = 1;
  a0[0x3e4] = (uint4)*a1;
  while( true ) {
    a0[0x2c8] = v1;
    v2 = a0[0x2c8];
    if (0xc <= v2) break;
    v1 = v2 + 2;
    a0[v2 / 2 + 0x3e5] = (uint4)CONCAT11(a1[v2],a1[v2 + 1]);
  }
  return;
}


// Function: CCanToyotaSpy::DealTrip15Min @ 0x15a6d2
void CCanToyotaSpy::DealTrip15Min(void *a0,uint1 *a1)
{
  uint4 v1; // r2
  uint4 v2; // r2
  int4 v3; // r3
  
  ((unsigned int *)a0)[0x3eb] = 1;
  ((unsigned int *)a0)[0x3ec] = 1;
  ((uint4 *)a0)[0x3ed] = (uint4)*a1;
  ((unsigned int *)a0)[0x2c8] = 0;
  while (v3 = ((int4 *)a0)[0x2c8], v3 <= 0xe) {
    v1 = v3 * -2 + 0x1d;
    v2 = v1 & 0xff;
    ((char *)a0)[0xbcc] = (char)v1;
    *(uint4 *)((int4)a0 + v3 * 4 + 0xfb8) = (uint4)CONCAT11(a1[v2],a1[v2 + 1]);
    ((int4 *)a0)[0x2c8] = v3 + 1;
  }
  return;
}


// Function: CCanToyotaSpy::SendConfigData @ 0x15a728
void CCanToyotaSpy::SendConfigData(int4 a0)
{
  char v1; // r1
  unsigned int v2; // r2
  char *v3;
  int4 v4; // r2
  unsigned long long v5;
  
  v5 = _Z13Can_IsCamModev();
  if (((int4)v5) || (_Z16Can_IsAvmCamModev((int4)((uint8)v5 >> 0x20))))
    v2 = 3;
  else {
    v2 = *(unsigned int *)(a0 + 0x115c);
  }
  *(unsigned int *)(a0 + 0x1158) = v2;
  if (*(int4 *)(a0 + 0x1158) != *(int4 *)(a0 + 0x1160)) {
    __android_log_print(3,"[lgb]CanNative","SendConfigData update, curpage = %d");
    *(unsigned int *)(a0 + 0x118c) = 0;
    *(int4 *)(a0 + 0x1160) = *(int4 *)(a0 + 0x1158);
  }
  if (3 <= *(int4 *)(a0 + 0x118c))
    return;
  *(int4 *)(a0 + 0x118c) = *(int4 *)(a0 + 0x118c) + 1;
  v1 = '!';
  v3 = (char *)(a0 + 0x1164);
  do {
    *v3 = v1;
    v1 += '\x01';
    v3[1] = '\x05';
    v3 = &v3[2];
  } while (v1 != '+');
  *(char *)(a0 + 0x1169) = 0;
  *(char *)(a0 + 0x1165) = 0;
  *(char *)(a0 + 0x1167) = 0;
  *(char *)(a0 + 0x1171) = 0;
  *(char *)(a0 + 0x1175) = 0;
  v4 = *(int4 *)(a0 + 0x1158);
  if (v4 != 2) { // branch-flip
    if (v4 != 3) { // branch-flip
      if (v4 == 1) {
        *(char *)(a0 + 0x1165) = 5;
        *(char *)(a0 + 0x1167) = 5;
        *(char *)(a0 + 0x1171) = 5;
      }
    }
    else {
      *(char *)(a0 + 0x1175) = 5;
    }
  }
  else {
    *(char *)(a0 + 0x1169) = 5;
  }
  _Z18Can_SendConfigDataPhi((char *)(a0 + 0x1164),10); // tail-call
  return;
}


// Function: CCanToyotaSpy::Temp2Str @ 0x15a7f4
unsigned int CCanToyotaSpy::Temp2Str(void *a0,int4 a1,unsigned int a2,unsigned int a3)
{
  char *v1; // r0
  char *v2; // r1
  int4 v3; // r2
  float8 v4; // d7
  
  if (a1) { // branch-flip
    v1 = &((char *)a0)[0x1fc];
    v3 = ((int4 *)a0)[0x77];
  }
  else {
    v3 = ((int4 *)a0)[0x78];
    v1 = &((char *)a0)[0x204];
  }
  if (v3) { // branch-flip
    if (v3 != 0x1f) { // branch-flip
      if (v3 <= 0x11) {
        v4 = (float8)(int8)(v3 + -1) * 0.5 + 18.0;
        sprintf(v1,"%.1f℃",SUB84(v4,0),(int4)(((union { double from; unsigned long long to; }){ .from = v4 }).to >> 0x20),a3);
        return 0;
      }
      v2 = "--";
    }
    else {
      v2 = "HI";
    }
  }
  else {
    v2 = "LO";
  }
  strcpy(v1,v2);
  return 0;
}


// Function: CCanToyotaSpy::DealCarInfo @ 0x15a864
void CCanToyotaSpy::DealCarInfo(void *a0,char *a1) // return-dupe x3
{
  char v1;
  uint1 v2;
  uint4 v3; // r3
  
  v1 = *a1;
  if (v1 == '\x02') {
    ((char *)a0)[0xf20] = 1;
    ((char *)a0)[0xf21] = 1;
    ((int2 *)a0)[0x791] = (uint2)(uint1)a1[2] + (uint2)(uint1)a1[1] * 0x100;
    ((int2 *)a0)[0x792] = (uint2)(uint1)a1[4] + (uint2)(uint1)a1[3] * 0x100;
    ((int2 *)a0)[0x793] = (uint2)(uint1)a1[6] + (uint2)(uint1)a1[5] * 0x100;
    ((int2 *)a0)[0x794] = (uint2)(uint1)a1[8] + (uint2)(uint1)a1[7] * 0x100;
    ((int4 *)a0)[0x3cb] = (uint4)(uint1)a1[0xb] + ((uint4)(uint1)a1[10] + (uint4)(uint1)a1[9] * 0x100) * 0x100;
    ((uint2 *)a0)[0x798] = (uint2)(uint1)a1[0xc];
    return;
  }
  if (v1 != '\x03') { // branch-flip
    if (v1 != '\x01')
      return;
    ((char *)a0)[0x438] = 1;
    ((char *)a0)[0x439] = 1;
    ((uint1 *)a0)[0x43e] = (uint1)(((uint4)(uint1)a1[1] << 0x1b) >> 0x1f);
    ((uint1 *)a0)[0x43d] = (uint1)(((uint4)(uint1)a1[1] << 0x1c) >> 0x1f);
    ((uint1 *)a0)[0x43c] = (uint1)(((uint4)(uint1)a1[1] << 0x1d) >> 0x1f);
    ((uint1 *)a0)[0x43b] = (uint1)(((uint4)(uint1)a1[1] << 0x1e) >> 0x1f);
    v1 = a1[1];
    ((char *)a0)[0xf18] = 1;
    ((char *)a0)[0xf19] = 1;
    ((uint1 *)a0)[0x43a] = (uint1)(((uint4)(uint1)v1 << 0x1f) >> 0x1f);
    v2 = a1[1];
    ((uint1 *)a0)[0xf1a] = v2 >> 7;
    ((uint1 *)a0)[0xf1b] = (uint1)(((uint4)(uint1)a1[1] << 0x19) >> 0x1f);
    v3 = ((uint1)a1[1] & 0x3f) >> 5;
    ((uint1 *)a0)[0xf1c] = (uint1)(((uint4)(uint1)a1[1] << 0x1a) >> 0x1f);
    if (((char *)a0)[0x1150] == a1[1])
      return;
    ((char *)a0)[0x1150] = a1[1];
    if (a1[1] & 0x5fU) {
      _ZN4CCan7GotoWinEi(a0,0xd1); // tail-call, return-dupe
      return;
    }
    if (!((char *)a0)[0xf1f])
      return;
    if ((char)v2 <= '\xff') {
      _ZN4CCan7GotoWinEi(a0,0xd1);
      return;
    }
  }
  else {
    ((char *)a0)[0xf18] = 1;
    ((char *)a0)[0xf19] = 1;
    ((uint1 *)a0)[0xf1e] = (uint1)a1[1] >> 7;
    ((uint1 *)a0)[0xf1d] = (uint1)(((uint4)(uint1)a1[1] << 0x19) >> 0x1f);
    v3 = ((uint4 *)a0)[0x3c7] & 0xffff00;
  }
  if (!v3)
    return;
  _ZN4CCan7GotoWinEi(a0,0xd1);
  return;
}


// Function: CCanToyotaSpy::QueryEPS @ 0x15a990
void CCanToyotaSpy::QueryEPS(int4 *a0,unsigned int a1,unsigned int a2)
{
  uint4 v1; // r0
  int4 v2; // r0
  unsigned int v3; // r1
  unsigned int v4; // stack - 0x14
  unsigned long long v5;
  int4 *v6;
  unsigned int v7; // stack - 0x10
  
  v6 = a0;
  v4 = a1;
  v7 = a2;
  v5 = _Z13Can_IsCamModev();
  v3 = (unsigned int)((uint8)v5 >> 0x20);
  v2 = (int4)v5;
  if ((((v2) || (v5 = _Z16Can_IsAvmCamModev(v3), v3 = (unsigned int)((uint8)v5 >> 0x20), v2 = (int4)v5, v2)) && (v1 = _Z12GetTickCountv(v2,v3), a0[0x112] + 0x46U < v1)) && (a0[0x453] + 0x3cU < v1)) {
    a0[0x453] = v1;
    v4 = CONCAT22(v4._2_2_,0x26);
    (**(code **)(*a0 + 0x2c))(a0,0x90,&v4,2,v6);
  }
  return;
}


// Function: CCanToyotaSpy::SendCompass @ 0x15aa18
unsigned int CCanToyotaSpy::SendCompass(int4 *a0,uint4 a1,unsigned int a2)
{
  int4 *v1;
  uint4 v2; // r0
  unsigned int v3; // r0
  uint4 v4; // stack - 0x1c
  int4 *v5;
  unsigned int v6; // stack - 0x18
  int4 v7; // stack - 0x14
  
  v1 = dat_252818;
  v7 = *dat_252818;
  v5 = a0;
  v4 = a1;
  v6 = a2;
  v2 = _Z12GetTickCountv(a0,a1);
  if (v2 <= a0[0x455] + 200U) // branch-flip
    v3 = 0;
  else {
    a0[0x455] = v2;
    _Z15Can_GetNaviInfoR12Can_NaviInfo(&a0[0x1fc]);
    v2 = __aeabi_uidiv((a0[0x200] + 0xb) * 2,0x2d);
    v6 = 0;
    if (0x10 <= v2)
      v2 = 0;
    v4._0_2_ = CONCAT11((char)v2,0x80);
    v4 = (uint4)(uint2)v4;
    (**(code **)(*a0 + 0x2c))(a0,0xa2,&v4,8,v5);
    v3 = 1;
  }
  if (v7 != *v1)
    __stack_chk_fail(); // no-return
  return v3;
}


// Function: CCanToyotaSpy::SendSourceInfo @ 0x15aa8c
unsigned int CCanToyotaSpy::SendSourceInfo(int4 *a0,unsigned int a1,unsigned int a2)
{
  int4 v1;
  unsigned int v10; // r3
  int4 *v11; // r6
  code *v12; // r6
  unsigned long long v13;
  char v2; // r0
  int4 v3;
  unsigned int v4; // r1
  unsigned int v5; // r1
  unsigned int v6; // r1
  unsigned int v7; // r1
  unsigned int v8; // r1
  uint1 v9;
  
  _ZN13CCanToyotaSpy8QueryEPSEv(a0,a1,a2);
  v11 = &a0[0x287];
  memset(v11,0,0x100);
  _ZN4CCan9GetBtInfoEv(a0);
  v3 = dat_25ae00;
  if (2 <= *(uint1 *)&a0[0x2f4]) {
    *(char *)&a0[0x287] = 5;
    ((char *)a0)[0xa1d] = 0x40;
    (**(code **)(*a0 + 0x2c))(a0,0xc0,v11,2);
    v12 = *(code **)(*a0 + 0x2c);
    v8 = 0xc3; // return-dupe
    v10 = 6;
    (*v12)(a0,v8,&a0[0x28b],v10);
    return 0;
  }
  v13 = _Z13Gan_IsVolMutev(v4);
  v1 = dat_25ae04;
  v8 = (unsigned int)((uint8)v13 >> 0x20);
  if (v3 != (int4)v13) { // branch-flip
label_15aaf8:
    v13 = _Z13Can_IsVolShowv(v8);
    if ((int4)v13) {
      v13 = _Z10Can_GetVolv((int4)((uint8)v13 >> 0x20));
      dat_25ae04 = (int4)v13;
      v13 = _Z13Gan_IsVolMutev((int4)((uint8)v13 >> 0x20));
      dat_25ae00 = (int4)v13;
      v2 = _Z10Can_GetVolv((int4)((uint8)v13 >> 0x20));
      a0[0x246] = (int4)&a0[0x2f3];
      *(char *)&a0[0x2f3] = v2;
      if (_Z13Gan_IsVolMutev(v5))
        *(uint1 *)a0[0x246] = *(uint1 *)a0[0x246] | 0x80;
      (**(code **)(*a0 + 0x2c))(a0,0xc4,&a0[0x2f3],1);
      _Z5Sleepi(2);
    }
  }
  else {
    v13 = _Z10Can_GetVolv(v8);
    v8 = (unsigned int)((uint8)v13 >> 0x20);
    if (v1 != (int4)v13) goto label_15aaf8;
  }
  _ZN13CCanToyotaSpy11SendCompassEv(a0);
  switch(_Z13Can_GetUIModev(v6)) {
    case 1:
      *(char *)&a0[0x287] = 1;
      ((char *)a0)[0xa1d] = 1;
      _ZN4CCan12GetRadioInfoEv(a0);
      ((char *)a0)[0xa2f] = ((char *)a0)[0xca9];
      v9 = *(uint1 *)&a0[0x32a];
      if (4 <= v9) // branch-flip
        v9 += 0xd;
      else if (v9 != 3)
        v9 += 1;
      ((char *)a0)[0xa2d] = (char)a0[0x32b];
      *(uint1 *)&a0[0x28b] = v9;
      ((char *)a0)[0xa2e] = (char)((uint4)a0[0x32b] >> 8);
      goto label_15ac1c;
    case 2:
      _ZN4CCan12GetMediaInfoEv(a0);
      v2 = 2;
      goto label_15abc6;
    case 3:
      _ZN4CCan12GetMediaInfoEv(a0);
      v2 = 8;
      goto label_15abc6;
    case 4:
      _ZN4CCan12GetMediaInfoEv(a0);
      v2 = 9;
label_15abc6:
      *(char *)&a0[0x287] = v2;
      ((char *)a0)[0xa1d] = 0x10;
      if (*(char *)&a0[0x1ee]) {
        if (a0[0x1ef])
          ((char *)a0)[0xa2d] = (char)*(unsigned short *)&a0[0x1f0];
        if (a0[0x1f1]) {
          *(char *)&a0[0x28c] = ((char *)a0)[0x7c9];
          ((char *)a0)[0xa31] = ((char *)a0)[0x7ca];
        }
      }
      goto label_15ac1c;
    case 5:
      v2 = 0xb;
      break;
    case 6:
      v2 = 10;
      break;
    case 7:
      v2 = 7;
      break;
    default:
      v2 = 0xc;
      break;
    case 0x11:
      v2 = 0;
      *(char *)&a0[0x287] = 0;
      goto label_15ac18;
    
  }
  *(char *)&a0[0x287] = v2;
  v2 = 0x30;
label_15ac18:
  ((char *)a0)[0xa1d] = v2;
label_15ac1c:
  (**(code **)(*a0 + 0x2c))(a0,0xc0,v11,2);
  v3 = _Z13Can_GetUIModev(v7);
  v12 = *(code **)(*a0 + 0x2c);
  if (v3 != 1) { // branch-flip
    v8 = 0xc3;
    v10 = 6;
  }
  else {
    v8 = 0xc2;
    v10 = 4;
  }
  (*v12)(a0,v8,&a0[0x28b],v10);
  return 0;
}


// Function: CCanToyotaSpy::SendCmd @ 0x15ac58
void CCanToyotaSpy::SendCmd(void)
{
  return;
}


// Function: CCanToyotaSpy::DealKey @ 0x15ac5c
void CCanToyotaSpy::DealKey(unsigned int a0,int4 a1,int4 a2)
{
  unsigned int v1; // r1
  uint4 v2; // r3
  
  if (a2 != 1) {
    _ZN4CCan10DealVolKeyEiiii(a0,1,2,a1,a2 == 2,a1,a2);
    return;
  }
  v1 = 0;
  v2 = a1 - 1U & 0xff;
  if (v2 <= 7)
    v1 = *(unsigned int *)(v2 * 4 + 0x2426e0);
  _ZN4CCan15HandleKeyDirectEi(a0,v1); // tail-call
  return;
}


// Function: CCanToyotaSpy::HandleCanCmd @ 0x15ac9c
unsigned int CCanToyotaSpy::HandleCanCmd(void *a0,void *a1) // return-dupe, ternary
{
  uint1 v1;
  int2 v2; // r0
  uint4 v3; // r2
  unsigned short v4; // r3
  unsigned int v5; // r3
  int4 v6; // r3
  unsigned int *v7; // r6
  
  v1 = ((uint1 *)a1)[1];
  if (v1 != 0x26) {
    if (0x26 < v1) {
      if (v1 == 0x71) {
        _ZN13CCanToyotaSpy14DealTripPerMinEPh(a0,(int4)a1 + 3);
        return 1;
      }
      if (0x71 < v1) {
        if (v1 == 0x73) {
          _ZN13CCanToyotaSpy15DealTripHistoryEPh(a0,(int4)a1 + 3);
          return 1;
        }
        if (0x73 <= v1) {
          if (v1 != 0x74)
            return 1;
          _ZN13CCanToyotaSpy13DealTrip15MinEPh(a0,(int4)a1 + 3);
          return 1;
        }
        _ZN13CCanToyotaSpy15DealTripCurrentEPh(a0,(int4)a1 + 3);
        return 1;
      }
      if (v1 == 0x41) {
        _ZN13CCanToyotaSpy11DealCarInfoEPhh(a0,(int4)a1 + 3,(uint1)((char *)a1)[2]);
        return 1;
      }
      if (v1 != 0x70) {
        if (v1 != 0x30)
          return 1;
        memset((void *)((int4)a0 + 0x34c),0,0x50);
        ((unsigned int *)a0)[0xd3] = 1;
        ((unsigned int *)a0)[0xd4] = 1;
        for (v6 = 0; v6 < (int4)((uint1 *)a1)[2]; v6 = v6 + 1) {
          ((char *)a0)[v6 + 0x354] = ((char *)a1)[v6 + 3];
        }
        return 1;
      }
      _ZN13CCanToyotaSpy10DealHybridEPh(a0,(int4)a1 + 3);
      return 1;
    }
    if (0x23 < v1) {
      if (v1 != 0x24) {
        if (v1 != 0x25)
          return 1;
        ((char *)a0)[0xf34] = 1;
        ((char *)a0)[0xf35] = 1;
        ((uint1 *)a0)[0xf36] = ((uint1 *)a1)[3] & 1;
        return 1;
      }
      if (((uint1 *)a1)[2] <= 1)
        return 1;
      v3 = (((uint1 *)a1)[3] & 3) >> 1;
      if (((uint1 *)a0)[0xf1f] != v3) {
        ((uint1 *)a0)[0xf1f] = (uint1)(((uint4)((uint1 *)a1)[3] << 0x1e) >> 0x1f);
        ((char *)a0)[0xf18] = 1;
        if (((((char *)a0)[0xf1a]) || (((char *)a0)[0xf1c])) && (v3))
          _ZN4CCan7GotoWinEi(a0,0xd1);
      }
      ((char *)a0)[0x438] = 1;
      ((char *)a0)[0x439] = 1;
      ((uint1 *)a0)[0x43f] = (uint1)(((uint4)((uint1 *)a1)[4] << 0x1a) >> 0x1f);
      ((uint1 *)a0)[0x43e] = (uint1)(((uint4)((uint1 *)a1)[4] << 0x1b) >> 0x1f);
      ((uint1 *)a0)[0x43d] = (uint1)(((uint4)((uint1 *)a1)[4] << 0x1c) >> 0x1f);
      ((uint1 *)a0)[0x43c] = (uint1)(((uint4)((uint1 *)a1)[4] << 0x1d) >> 0x1f);
      ((uint1 *)a0)[0x43b] = (uint1)(((uint4)((uint1 *)a1)[4] << 0x1e) >> 0x1f);
      ((uint1 *)a0)[0x43a] = (uint1)(((uint4)((uint1 *)a1)[4] << 0x1f) >> 0x1f);
      if (!(((uint1 *)a1)[4] & 0x1f))
        return 1;
      if (!((code **)a0)[0x2cc])
        return 1;
      (*((code **)a0)[0x2cc])(0x80);
      return 1;
    }
    if (0x22 <= v1) {
      if (v1 != 0x22) // branch-flip
        v7 = &((unsigned int *)a0)[0xb7];
      else {
        v7 = &((unsigned int *)a0)[0xbe];
      }
      v7[1] = 1;
      *v7 = 1;
      v7[2] = (uint4)((uint1 *)a1)[3];
      v7[3] = (uint4)((uint1 *)a1)[4];
      v7[4] = (uint4)((uint1 *)a1)[5];
      v7[5] = (uint4)((uint1 *)a1)[6];
      v7[6] = _Z12GetTickCountv(a0,a1);
      _ZN4CCan11HandleRadarEi(a0,0);
      return 1;
    }
    if (v1 != 0x20) {
      if (0x21 <= v1) {
        ((unsigned int *)a0)[0x61] = 1;
        ((int4 *)a0)[0x246] = (int4)a1 + 3;
        ((uint4 *)a0)[0x62] = (uint4)(((uint1 *)a1)[3] >> 7);
        ((uint4 *)a0)[99] = (((uint1 *)a1)[3] & 0x7f) >> 6;
        ((uint4 *)a0)[100] = (((uint1 *)a1)[3] & 0x3f) >> 5;
        if (((uint1 *)a1)[3] & 0x10) // branch-flip
          v5 = 3;
        else {
          v5 = (((uint1 *)a1)[3] & 8) ? 1 : 0; // branch-flip
        }
        ((unsigned int *)a0)[0x66] = v5;
        ((uint4 *)a0)[0x67] = (((uint1 *)a1)[3] & 7) >> 2;
        ((uint4 *)a0)[0x68] = (((uint1 *)a1)[3] & 3) >> 1;
        ((uint4 *)a0)[0x69] = ((uint1 *)a1)[3] & 1;
        ((int4 *)a0)[0x246] = (int4)a1 + 4;
        ((uint4 *)a0)[0x72] = (uint4)(((uint1 *)a1)[4] >> 7);
        ((uint4 *)a0)[0x73] = (((uint1 *)a1)[4] & 0x7f) >> 6;
        ((uint4 *)a0)[0x74] = (((uint1 *)a1)[4] & 0x3f) >> 5;
        ((uint4 *)a0)[0x75] = ((uint1 *)a1)[4] & 7;
        ((uint4 *)a0)[0x77] = (uint4)((uint1 *)a1)[5];
        ((uint4 *)a0)[0x78] = (uint4)((uint1 *)a1)[6];
        ((int4 *)a0)[0x246] = (int4)a1 + 7;
        ((uint4 *)a0)[0x65] = (uint4)(((uint1 *)a1)[7] >> 7);
        ((uint4 *)a0)[0x79] = (((uint1 *)a1)[7] & 0x3f) >> 4;
        ((uint4 *)a0)[0x6a] = (((uint1 *)a1)[7] & 0xf) >> 3;
        ((uint4 *)a0)[0x6b] = (((uint1 *)a1)[7] & 7) >> 2;
        ((uint4 *)a0)[0x7a] = ((uint1 *)a1)[7] & 3;
        _ZN13CCanToyotaSpy8Temp2StrEi(a0,1);
        _ZN13CCanToyotaSpy8Temp2StrEi(a0,0);
        if ((((((((int4 *)a0)[0x3ff] != ((int4 *)a0)[99]) || (((int4 *)a0)[0x400] != ((int4 *)a0)[100])) || ((((int4 *)a0)[0x402] != ((int4 *)a0)[0x66] || ((((int4 *)a0)[0x403] != ((int4 *)a0)[0x67] || (((int4 *)a0)[0x404] != ((int4 *)a0)[0x68])))))) || ((((int4 *)a0)[0x405] != ((int4 *)a0)[0x69] || ((((((((int4 *)a0)[0x40e] != ((int4 *)a0)[0x72] || (((int4 *)a0)[0x410] != ((int4 *)a0)[0x74])) || (((int4 *)a0)[0x40f] != ((int4 *)a0)[0x73])) || ((((int4 *)a0)[0x411] != ((int4 *)a0)[0x75] || (((int4 *)a0)[0x413] != ((int4 *)a0)[0x77])))) || ((((int4 *)a0)[0x414] != ((int4 *)a0)[0x78] || ((((int4 *)a0)[0x401] != ((int4 *)a0)[0x65] || (((int4 *)a0)[0x415] != ((int4 *)a0)[0x79])))))) || (((int4 *)a0)[0x416] != ((int4 *)a0)[0x7a])))))) || ((((int4 *)a0)[0x407] != ((int4 *)a0)[0x6b] || (((int4 *)a0)[0x406] != ((int4 *)a0)[0x6a])))) && (((uint1 *)a1)[4] & 0x10))
          _ZN4CCan8HandleACEv(a0);
        memcpy((void *)((int4)a0 + 0xff4),(void *)((int4)a0 + 0x184),0x158);
        return 1;
      }
      if (v1 != 0x16)
        return 1;
      ((unsigned int *)a0)[1] = 1;
      ((unsigned int *)a0)[2] = 1;
      ((int4 *)a0)[4] = (int4)*(uint2 *)((int4)a1 + 3) >> 4;
      return 1;
    }
    _ZN13CCanToyotaSpy7DealKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
    return 1;
  }
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(a0,a1);
  memcpy((void *)((int4)a0 + 0x442),(void *)((int4)a1 + 3),2);
  if (0x1f5 <= ((int2 *)a0)[0x221]) // branch-flip
    v4 = 500;
  else {
    if (-500 <= ((int2 *)a0)[0x221]) goto label_15b00c;
    v4 = 0xfe0c;
  }
  ((unsigned short *)a0)[0x221] = v4;
label_15b00c:
  v2 = __aeabi_idiv(((int2 *)a0)[0x221] * 0x438,500);
  ((int2 *)a0)[0x221] = v2;
  if (v2 == ((int2 *)a0)[0x222])
    return 1;
  ((int2 *)a0)[0x222] = v2;
  ((char *)a0)[0x440] = 1;
  return 1;
}

