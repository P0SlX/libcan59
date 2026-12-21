// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanRenaultWc::AirCmd @ 0x19d46a
void CCanRenaultWc::AirCmd(int4 *a0,char a1,char a2)
{
  (**(code **)(*a0 + 0x34))(a0,0x3d,(uint1)a1,(uint1)a2);
  return;
}


// Function: CCanRenaultWc::CarSet @ 0x19d43a
void CCanRenaultWc::CarSet(int4 *a0,char a1,uint4 a2,char a3,char a4)
{
  (**(code **)(*a0 + 0x3c))(a0,0x6f,(uint1)a1,a2 & 0xff,(uint1)a3,(uint1)a4,a2);
  return;
}


// Function: CCanRenaultWc::LangCmd @ 0x19d458
void CCanRenaultWc::LangCmd(int4 *a0,char a1,char a2)
{
  (**(code **)(*a0 + 0x34))(a0,0x9a,(uint1)a1,(uint1)a2);
  return;
}


// Function: CCanRenaultWc::AvmCmd @ 0x19d47c
void CCanRenaultWc::AvmCmd(int4 *a0,char a1,char a2)
{
  (**(code **)(*a0 + 0x34))(a0,0xf2,(uint1)a1,(uint1)a2);
  return;
}


// Function: CCanRenaultWc::PcSet @ 0x19d41c
void CCanRenaultWc::PcSet(int4 *a0,char a1,uint4 a2,char a3,char a4)
{
  (**(code **)(*a0 + 0x3c))(a0,0x1b,(uint1)a1,a2 & 0xff,(uint1)a3,(uint1)a4,a2);
  return;
}


// Function: CCanRenaultWc::AirPanelCmd @ 0x19d48e
void CCanRenaultWc::AirPanelCmd(int4 *a0,char a1,char a2)
{
  (**(code **)(*a0 + 0x34))(a0,0x2a,(uint1)a1,(uint1)a2);
  return;
}


// Function: CCanRenaultWc::CCanRenaultWc @ 0x19c52c
unsigned int * CCanRenaultWc::CCanRenaultWc(unsigned int *a0)
{
  _ZN12CCanType5AA5C2Ev(a0);
  *a0 = 0x24d790;
  _ZN4CCan10SetCanTypeEj(a0,0xd8);
  _ZN4CCan13SetSubTypeMaxEj(a0,0xe);
  *(char *)&a0[0x431] = 0;
  memset((void *)((int4)a0 + 0x10c5),0,8);
  a0[0x10b] = 1;
  a0[0x108] = 1;
  a0[0x109] = 1;
  memset(&a0[0x3c8],0,0x10);
  memset(&a0[0x3cc],0,0x24);
  memset(&a0[0x3d5],0,0x10);
  memset(&a0[0x410],0,0xc);
  memset(&a0[0x3d9],0,0xdc);
  memset(&a0[0x413],0,0x78);
  a0[0x49a] = 0;
  a0[0x499] = 0;
  *(char *)&a0[0x497] = 0;
  ((char *)a0)[0x125d] = 0;
  ((unsigned short *)a0)[0x92f] = 0;
  a0[0x498] = 0;
  ((char *)a0)[0x10cd] = 0;
  ((char *)a0)[0x10ce] = 0;
  return a0;
}


// Function: CCanRenaultWc::Stop @ 0x19c4f6
unsigned int CCanRenaultWc::Stop(void)
{
  return 0;
}


// Function: CCanRenaultWc::~CCanRenaultWc @ 0x19c4fc
unsigned int * CCanRenaultWc::~CCanRenaultWc(unsigned int *a0)
{
  *a0 = 0x24d790;
  _ZN12CCanType5AA5D2Ev(a0);
  return a0;
}


// Function: CCanRenaultWc::~CCanRenaultWc @ 0x19c518
unsigned int CCanRenaultWc::~CCanRenaultWc(unsigned int a0)
{
  _ZN13CCanRenaultWcD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanRenaultWc::SendID3 @ 0x19c5e0
unsigned int CCanRenaultWc::SendID3(int4 *a0,int4 a1,unsigned int a2)
{
  int4 *v1;
  char v2 [72];
  int4 v3; // stack - 0x1c
  
  v1 = dat_252818;
  v3 = *dat_252818;
  memset(v2,0,0x46);
  memset(v2,0,0x46);
  _Z8ucsncpyhPcPKtj(v2,a2,0x10);
  if (!a1)
    (**(code **)(*a0 + 0x2c))(a0,0xe4,v2,0x20);
  if (v3 != *v1)
    __stack_chk_fail(); // no-return
  return 0;
}


// Function: CCanRenaultWc::SendID3Info @ 0x19c638
unsigned int CCanRenaultWc::SendID3Info(void *a0)
{
  uint4 v1; // r0
  unsigned long long v10;
  uint4 v2; // r0
  char v3; // r1
  char v4;
  char *v5;
  char v6 [40];
  char v7 [130];
  char v8 [130];
  char v9 [136];
  
  if (!((int4 *)a0)[0x2d1])
    return 0;
  v1 = _Z13Can_GetUIModev();
  if (((int4 *)a0)[0x496] != v1) {
    ((int4 *)a0)[0x496] = v1;
    ((char *)a0)[0x125c] = 0;
    ((char *)a0)[0x125d] = 0;
  }
  if (3 <= (uint4)(v1 - 2U))
    return 0;
  v10 = _ZN4CCan12GetMediaInfoEv(a0);
  v2 = _Z12GetTickCountv((int4)v10,(int4)((uint8)v10 >> 0x20));
  if (v2 < *(uint4 *)((int4)a0 + 0x1260) + 300)
    return 0;
  *(uint4 *)((int4)a0 + 0x1260) = v2;
  memset(v6,0,0x28);
  memset(v7,0,0x186);
  memset(v7,0,0x186);
  (*((code **)a0)[0x2d1])(v7);
  if ((memcmp((void *)((int4)a0 + 0x10d0),v7,0x186)) || (((int2 *)a0)[0x3e0] != ((int2 *)a0)[0x92f])) {
    memcpy((void *)((int4)a0 + 0x10d0),v7,0x186);
    ((char *)a0)[0x125d] = 0;
    ((char *)a0)[0x125c] = 0;
    ((unsigned short *)a0)[0x92f] = ((unsigned short *)a0)[0x3e0];
  }
  if (3 <= ((uint1 *)a0)[0x125d])
    return 0;
  __aeabi_uidivmod((uint1)((char *)a0)[0x125c],3);
  if (v3 != '\x01') { // branch-flip
    if (v3 == '\x02') {
      _ZN13CCanRenaultWc7SendID3EhPKt(a0,2,v9);
      ((char *)a0)[0x125d] = ((char *)a0)[0x125d] + '\x01';
      goto label_19c722;
    }
    v4 = 0;
    v5 = v7;
  }
  else {
    v5 = v8;
    v4 = 1;
  }
  _ZN13CCanRenaultWc7SendID3EhPKt(a0,(uint1)v4,v5);
label_19c722:
  ((char *)a0)[0x125c] = ((char *)a0)[0x125c] + '\x01';
  return 1;
}


// Function: CCanRenaultWc::SendBtInfo @ 0x19c738
unsigned int CCanRenaultWc::SendBtInfo(int4 *a0,unsigned int a1)
{
  int4 *v1;
  uint1 v10 [7]; // stack - 0xe0
  char v11 [196];
  char v12;
  char v13 [36];
  int4 v14; // stack - 0x14
  uint4 v2; // r0
  unsigned int v3; // r0
  char *v4;
  uint1 v5; // r2
  char *v6; // r2
  char *v7;
  uint4 v8; // r3
  uint1 v9 [4]; // stack - 0x108
  
  v1 = dat_252818;
  v14 = *dat_252818;
  v2 = _Z12GetTickCountv(a0,a1);
  if (v2 < a0[0x499] + 800U) {
    v3 = 0;
    goto label_19c7f4;
  }
  a0[0x499] = v2;
  memset(v9,0,0x28);
  memset(v9,0,0x28);
  memset(v10,0,0xcc);
  _Z13Can_GetBtInfoR9CanBTInfo(v10);
  v2 = strlen(v11);
  v5 = 6;
  if (v10[0]) { // branch-flip
    if (v10[0] == 1) {
      v5 = 0;
      goto label_19c794;
    }
    v5 = 1;
    if ((v10[0] == 2) || (v5 = 2, v10[0] == 3)) goto label_19c794;
    if (v10[0] == 4)
      v9[0] = v10[0];
  }
  else {
label_19c794:
    v9[0] = v5;
  }
  if (v2 && 2 <= v10[0]) {
    v8 = 0;
    v4 = &v12;
    v7 = v13;
    if (v2 < 0xd) {
      while (v6 = &v7[2], v8 != v2) {
        v4 = &v4[1];
        *v7 = *v4;
        v8 += 1;
        v7 = v6;
      }
    }
  }
  (**(code **)(*a0 + 0x2c))(a0,0xcd,v9,0x1b);
  v3 = 1;
label_19c7f4:
  if (v14 == *v1)
    return v3;
  __stack_chk_fail(); // no-return
}


// Function: CCanRenaultWc::SendSrcInfo @ 0x19c808
unsigned int CCanRenaultWc::SendSrcInfo(int4 *a0,unsigned int a1) // ternary
{
  char *v1;
  int4 v10; // r3
  char v11 [20]; // stack - 0x104
  char v12 [4]; // stack - 0xf0
  char v13 [8];
  unsigned long long v14;
  unsigned int v15; // stack - 0xec
  int4 v16; // stack - 0x24
  int4 *v2;
  uint1 v3; // r0
  uint4 v4; // r0
  char *v5; // r0
  unsigned int v6; // r0
  unsigned int v7; // r1
  unsigned int v8; // r1
  char *v9; // r1
  
  v2 = dat_252818;
  v16 = *dat_252818;
  v4 = _Z12GetTickCountv(a0,a1);
  if (v4 < a0[0x49a] + 800U) {
    v6 = 0;
    goto label_19c994;
  }
  a0[0x49a] = v4;
  v10 = 0;
  do {
    v11[v10] = ' ';
    v10 += 1;
  } while (v10 != 0x14);
  memset(v12,0,0xcc);
  _Z13Can_GetBtInfoR9CanBTInfo(v12);
  if (v12[0] != '\x04') { // branch-flip
    v14 = _Z13Can_IsVolShowv(v7);
    if ((int4)v14) { // branch-flip
      v11[0] = ' ';
      v4 = _Z10Can_GetVolv((int4)((uint8)v14 >> 0x20));
      v9 = "VOL %02d";
      v5 = &v11[1];
label_19c93e:
      sprintf(v5,v9,v4);
    }
    else {
      memcpy(v13,&dat_244948,7);
      switch(_Z13Can_GetUIModev()) {
        case 1:
          _ZN4CCan12GetRadioInfoEv(a0);
          v11[0] = v13[*(uint1 *)&a0[0x32a] & 7];
          v11[1] = 0x30;
          v11[2] = '0';
          if (((char *)a0)[0xca9])
            v11[2] = ((char *)a0)[0xca9] + '0';
          v4 = a0[0x32b];
          if (3 < *(uint1 *)&a0[0x32a]) {
            v5 = &v11[4];
            v9 = (1000 <= v4) ? "%d" : "%d"; // branch-flip
            goto label_19c93e;
          }
          if (10000 <= v4) // branch-flip
            v1 = &Stackfffffff8;
          else {
            v1 = &Stackfffffff9;
          }
          sprintf(&v1[-0xf8],"%.1f",SUB84((float8)v4 / 100.0,0),(int4)(((union { double from; unsigned long long to; }){ .from = (float8)v4 / 100.0 }).to >> 0x20));
          break;
        case 2:
        case 3:
        case 4:
          v11[0] = '\r';
          _ZN4CCan12GetMediaInfoEv(a0);
          if ((*(char *)&a0[0x1ee]) && (a0[0x1f1]))
            sprintf(&v11[1],"%03d %02d%02d",(uint4)*(uint2 *)&a0[0x1f0],(uint4)((uint1 *)a0)[0x7c9],(uint4)((uint1 *)a0)[0x7ca]);
          break;
        case 5:
          v11[0] = '\x85';
          break;
        default:
          v11[0] = '\0';
        
      }
    }
  }
  else {
    v11[0] = '\n';
    v3 = __aeabi_idiv(v15,0x3c);
    __aeabi_idivmod(v15,0x3c);
    sprintf(&v11[5],"%02d%02d",(uint4)v3,v8);
  }
  (**(code **)(*a0 + 0x2c))(a0,0xe1,v11,0xd);
  v6 = 1;
label_19c994:
  if (v16 != *v2)
    __stack_chk_fail(); // no-return
  return v6;
}


// Function: CCanRenaultWc::SendSourceInfo @ 0x19c9d8
unsigned int CCanRenaultWc::SendSourceInfo(unsigned int a0)
{
  _ZN13CCanRenaultWc11SendSrcInfoEv(a0);
  _ZN13CCanRenaultWc11SendID3InfoEv(a0);
  _ZN13CCanRenaultWc10SendBtInfoEv(a0);
  return 0;
}


// Function: CCanRenaultWc::DealBaseInfo @ 0x19c9f0
void CCanRenaultWc::DealBaseInfo(void *a0,uint1 *a1) // return-dupe, ternary x2
{
  uint1 v1;
  uint4 v2;
  int2 v3; // r0
  uint4 v4;
  int4 v5; // r1
  uint4 v6; // r2
  unsigned short v7; // r3
  unsigned long long v8;
  
  if ((_ZNK4CCan13GetCanSubTypeEv(a0) == 0xe) && (v4 = *a1 >> 7, dat_25beec != v4)) {
    dat_25beec = v4;
    _Z11Can_MuteSeth(v4 != 0);
  }
  switch(a1[2]) {
    case 1:
      v5 = 0x10001;
      break;
    case 2:
      v5 = 0x10002;
      break;
    case 3:
      _ZN4CCan9GetBtInfoEv(a0);
      v5 = (2 <= ((uint1 *)a0)[0xbd0]) ? 0x10003 : 0x10000; // branch-flip
      break;
    case 4:
      v5 = 0x1001b;
      break;
    default:
      v5 = 0;
      break;
    case 7:
    case 0x18:
      v5 = 0x10054;
      break;
    case 8:
      v5 = 0x1003e;
      break;
    case 9:
      v5 = 0x1003f;
      break;
    case 0xd:
      v5 = 0x10043;
      break;
    case 0xe:
      v5 = 0x10044;
      break;
    case 0xf:
      v5 = 0x1003a;
      break;
    case 0x10:
      _ZN4CCan9GetBtInfoEv(a0);
      v5 = (2 <= ((uint1 *)a0)[0xbd0]) ? 0x10003 : 0x10016; // branch-flip
      break;
    case 0x11:
      v5 = 0x10005;
    
  }
  v6 = a1[3];
  v4 = dat_25bef0;
  v2 = dat_25bef0;
  if (((dat_25bef0 != v6) && (v2 = v6, v5)) && (v6 == 1)) {
    dat_25bef0 = v6;
    v8 = _ZN4CCan15HandleKeyDirectEi(a0);
    v5 = (int4)((uint8)v8 >> 0x20);
    v4 = (uint4)v8;
    v2 = dat_25bef0;
  }
  dat_25bef0 = v2;
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(v4,v5);
  v1 = a1[6];
  ((uint1 *)a0)[0x442] = a1[7];
  ((uint1 *)a0)[0x443] = v1 & 0x7f;
  if ((char)a1[6] <= '\xff')
    ((int2 *)a0)[0x221] = -((int2 *)a0)[0x221];
  v7 = 0x1518;
  if ((0x1518 < ((int2 *)a0)[0x221]) || (v7 = 0xeae8, ((int2 *)a0)[0x221] <= -0x1519))
    ((unsigned short *)a0)[0x221] = v7;
  v3 = __aeabi_idiv((int4)((int2 *)a0)[0x221],5);
  ((int2 *)a0)[0x221] = v3;
  if (v3 != ((int2 *)a0)[0x222]) {
    ((int2 *)a0)[0x222] = v3;
    ((char *)a0)[0x440] = 1;
    return;
  }
  return;
}


// Function: CCanRenaultWc::DealEcdKey @ 0x19cb54
void CCanRenaultWc::DealEcdKey(int4 a0,int4 a1,int4 a2,unsigned int a3)
{
  char v1;
  unsigned int v2; // r1
  int4 v3; // r3
  
  v1 = (char)a2;
  if (a1 != 2) {
    if (a1 != 3) {
      if (a1 != 1)
        return;
      v3 = *(char *)(a0 + 0x10cd);
      if (a2 <= v3) { // branch-flip
        if (v3 <= a2) goto label_19cb7e;
        v2 = 0x10002;
      }
      else {
        v2 = 0x10001;
      }
      _ZN4CCan15HandleKeyDirectEi(a0,v2,a2,v3,a3);
label_19cb7e:
      *(char *)(a0 + 0x10cd) = v1;
      return;
    }
    v3 = *(char *)(a0 + 0x10cf);
    if (a2 <= v3) { // branch-flip
      if (v3 <= a2) goto label_19cbb6;
      v2 = 0x10049;
    }
    else {
      v2 = 0x10048;
    }
    _ZN4CCan15HandleKeyDirectEi(a0,v2,a2,v3,a3);
label_19cbb6:
    *(char *)(a0 + 0x10cf) = v1;
    return;
  }
  v3 = *(char *)(a0 + 0x10ce);
  if (a2 <= v3) { // branch-flip
    if (v3 <= a2) goto label_19cb9a;
    v2 = 0x10043;
  }
  else {
    v2 = 0x10044;
  }
  _ZN4CCan15HandleKeyDirectEi(a0,v2,a2,v3,a3);
label_19cb9a:
  *(char *)(a0 + 0x10ce) = v1;
  return;
}


// Function: CCanRenaultWc::DealDoorInfo @ 0x19cbd0
void CCanRenaultWc::DealDoorInfo(void *a0,void *a1)
{
  uint1 v1; // r2
  
  ((char *)a0)[0x438] = 1;
  ((char *)a0)[0x439] = 1;
  ((uint1 *)a0)[0x43a] = ((uint1 *)a1)[2] >> 7;
  ((uint1 *)a0)[0x43b] = (uint1)(((uint4)((uint1 *)a1)[2] << 0x19) >> 0x1f);
  ((uint1 *)a0)[0x43c] = (uint1)(((uint4)((uint1 *)a1)[2] << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0x43d] = (uint1)(((uint4)((uint1 *)a1)[2] << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0x43e] = (uint1)(((uint4)((uint1 *)a1)[2] << 0x1c) >> 0x1f);
  v1 = ((uint1 *)a1)[2] & 0xf8;
  if (((uint1 *)a0)[0x10c4] != v1) {
    ((uint1 *)a0)[0x10c4] = v1;
    _ZN4CCan7GotoWinEi(a0,0x80); // tail-call
    return;
  }
  return;
}


// Function: CCanRenaultWc::CalcRadar @ 0x19cc28
char CCanRenaultWc::CalcRadar(unsigned int a0,int4 a1)
{
  uint4 v1; // r2
  
  v1 = a1 - 1U & 0xff;
  if (v1 <= 3)
    return *(char *)(v1 + 0x24494f);
  return 0;
}


// Function: CCanRenaultWc::DealRadar @ 0x19cc44
void CCanRenaultWc::DealRadar(void *a0,char *a1)
{
  char v1;
  
  memset((void *)((int4)a0 + 0x2f8),0,0x1c);
  ((unsigned int *)a0)[0xbe] = 1;
  ((unsigned int *)a0)[0xbf] = 1;
  ((unsigned int *)a0)[0xc4] = _Z12GetTickCountv();
  v1 = *a1;
  ((unsigned int *)a0)[0xc0] = _ZN13CCanRenaultWc9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[1];
  ((unsigned int *)a0)[0xc1] = _ZN13CCanRenaultWc9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[2];
  ((unsigned int *)a0)[0xc2] = _ZN13CCanRenaultWc9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[3];
  ((unsigned int *)a0)[0xc3] = _ZN13CCanRenaultWc9CalcRadarEh(a0,(uint1)v1);
  memset((void *)((int4)a0 + 0x2dc),0,0x1c);
  ((unsigned int *)a0)[0xb7] = 1;
  ((unsigned int *)a0)[0xb8] = 1;
  ((unsigned int *)a0)[0xbd] = _Z12GetTickCountv();
  v1 = a1[4];
  ((unsigned int *)a0)[0xb9] = _ZN13CCanRenaultWc9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[5];
  ((unsigned int *)a0)[0xba] = _ZN13CCanRenaultWc9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[6];
  ((unsigned int *)a0)[0xbb] = _ZN13CCanRenaultWc9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[7];
  ((unsigned int *)a0)[0xbc] = _ZN13CCanRenaultWc9CalcRadarEh(a0,(uint1)v1);
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanRenaultWc::DealTpmsInfo @ 0x19ccf2
void CCanRenaultWc::DealTpmsInfo(void *a0,void *a1)
{
  uint1 *v1;
  uint1 *v2;
  int4 v3;
  int4 v4; // r3
  
  ((unsigned int *)a0)[0x1d9] = 1;
  ((unsigned int *)a0)[0x1da] = 1;
  v3 = 0;
  do {
    v1 = &((uint1 *)a1)[2];
    v4 = v3 + 4;
    v2 = &((uint1 *)a1)[3];
    a1 = &((char *)a1)[2];
    *(uint4 *)((int4)a0 + v3 + 0x770) = (uint4)*v2 + (uint4)*v1 * 0x100;
    v3 = v4;
  } while (v4 != 0x10);
  return;
}


// Function: CCanRenaultWc::DealCarSet @ 0x19cd18
void CCanRenaultWc::DealCarSet(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x3d9] = 1;
  ((unsigned int *)a0)[0x3da] = 1;
  ((uint4 *)a0)[0x3db] = (uint4)(*a1 >> 5);
  ((uint4 *)a0)[0x3dc] = *a1 & 0x1f;
  ((uint4 *)a0)[0x3dd] = (uint4)(a1[1] >> 7);
  ((uint4 *)a0)[0x3de] = (a1[1] & 0x7f) >> 6;
  ((uint4 *)a0)[0x3df] = (a1[1] & 0x3f) >> 5;
  ((uint4 *)a0)[0x3e0] = (a1[1] & 0x1f) >> 4;
  ((uint4 *)a0)[0x407] = a1[1] & 7;
  ((uint4 *)a0)[0x3e1] = (uint4)(a1[2] >> 5);
  ((uint4 *)a0)[0x3e2] = (a1[2] & 0x1f) >> 3;
  ((uint4 *)a0)[0x3e3] = a1[2] & 7;
  ((uint4 *)a0)[0x3e4] = (uint4)(a1[3] >> 5);
  ((uint4 *)a0)[0x3e5] = (a1[3] & 0x1f) >> 2;
  ((uint4 *)a0)[0x408] = a1[3] & 3;
  ((uint4 *)a0)[0x3e6] = (uint4)(a1[4] >> 6);
  ((uint4 *)a0)[999] = (a1[4] & 0x3f) >> 3;
  ((uint4 *)a0)[1000] = a1[4] & 7;
  ((uint4 *)a0)[0x3e9] = (uint4)(a1[5] >> 7);
  ((uint4 *)a0)[0x409] = (a1[5] & 0x7f) >> 6;
  ((uint4 *)a0)[0x40a] = (a1[5] & 0x3f) >> 3;
  ((uint4 *)a0)[0x40b] = a1[5] & 7;
  ((uint4 *)a0)[0x3ea] = (uint4)(a1[6] >> 7);
  ((uint4 *)a0)[0x3eb] = (a1[6] & 0x7f) >> 6;
  ((uint4 *)a0)[0x3ec] = (a1[6] & 0x3f) >> 5;
  ((uint4 *)a0)[0x3ed] = (a1[6] & 0x1f) >> 4;
  ((uint4 *)a0)[0x3ef] = (a1[6] & 3) >> 1;
  ((uint4 *)a0)[0x3f0] = a1[6] & 1;
  ((uint4 *)a0)[0x3ee] = (a1[6] & 0xf) >> 2;
  ((uint4 *)a0)[0x3f1] = (uint4)(a1[7] >> 7);
  ((uint4 *)a0)[0x40c] = (a1[7] & 0x7f) >> 5;
  ((uint4 *)a0)[0x3f2] = a1[7] & 0x1f;
  ((uint4 *)a0)[0x3f3] = (uint4)(a1[8] >> 7);
  ((uint4 *)a0)[0x3f4] = (a1[8] & 0x7f) >> 5;
  ((uint4 *)a0)[0x3f5] = a1[8] & 0x1f;
  ((uint4 *)a0)[0x3f6] = (uint4)(a1[9] >> 7);
  ((uint4 *)a0)[0x3f7] = (a1[9] & 0x7f) >> 6;
  ((uint4 *)a0)[0x3f8] = (a1[9] & 0x3f) >> 4;
  ((uint4 *)a0)[0x3f9] = (a1[9] & 0xf) >> 2;
  ((uint4 *)a0)[0x3fa] = (a1[9] & 3) >> 1;
  ((uint4 *)a0)[0x3fb] = a1[9] & 1;
  ((uint4 *)a0)[0x3fc] = (uint4)(a1[10] >> 6);
  ((uint4 *)a0)[0x3fd] = (a1[10] & 0x3f) >> 5;
  ((uint4 *)a0)[0x3fe] = (a1[10] & 0x1f) >> 4;
  ((uint4 *)a0)[0x3ff] = (a1[10] & 0xf) >> 3;
  ((uint4 *)a0)[0x400] = (a1[10] & 7) >> 2;
  ((uint4 *)a0)[0x401] = (a1[10] & 3) >> 1;
  ((uint4 *)a0)[0x402] = a1[10] & 1;
  ((uint4 *)a0)[0x403] = (uint4)(a1[0xb] >> 7);
  ((uint4 *)a0)[0x404] = (a1[0xb] & 0x7f) >> 6;
  ((uint4 *)a0)[0x405] = (a1[0xb] & 0x3f) >> 5;
  ((uint4 *)a0)[0x406] = (a1[0xb] & 0x1f) >> 4;
  ((uint4 *)a0)[0x40d] = (a1[0xb] & 0xf) >> 3;
  ((uint4 *)a0)[0x40e] = (a1[0xb] & 7) >> 2;
  ((uint4 *)a0)[0x40f] = a1[0xb] & 3;
  return;
}


// Function: CCanRenaultWc::DealCarSet2 @ 0x19cf08
void CCanRenaultWc::DealCarSet2(int4 a0,uint1 *a1)
{
  *(unsigned int *)(a0 + 0x104c) = 1;
  *(unsigned int *)(a0 + 0x1050) = 1;
  *(uint4 *)(a0 + 0x1054) = (uint4)(*a1 >> 7);
  *(uint4 *)(a0 + 0x1058) = (*a1 & 0x7f) >> 6;
  *(uint4 *)(a0 + 0x105c) = (*a1 & 0x3f) >> 5;
  *(uint4 *)(a0 + 0x1060) = (*a1 & 0x1f) >> 4;
  *(uint4 *)(a0 + 0x1064) = (*a1 & 0xf) >> 3;
  *(uint4 *)(a0 + 0x1068) = (*a1 & 7) >> 2;
  *(uint4 *)(a0 + 0x106c) = (*a1 & 3) >> 1;
  *(uint4 *)(a0 + 0x1070) = *a1 & 1;
  *(uint4 *)(a0 + 0x1074) = (uint4)a1[1];
  *(uint4 *)(a0 + 0x1078) = (uint4)a1[3] + (uint4)a1[2] * 0x100;
  *(uint4 *)(a0 + 0x107c) = (uint4)(a1[4] >> 7);
  *(uint4 *)(a0 + 0x1080) = (a1[4] & 0x7f) >> 4;
  *(uint4 *)(a0 + 0x1084) = (uint4)(a1[5] >> 7);
  *(uint4 *)(a0 + 0x1088) = (a1[5] & 0x7f) >> 6;
  *(uint4 *)(a0 + 0x108c) = a1[5] & 0x1f;
  *(uint4 *)(a0 + 0x1090) = a1[6] & 0x1f;
  *(uint4 *)(a0 + 0x1094) = (uint4)a1[7];
  *(uint4 *)(a0 + 0x1098) = (a1[8] & 0x3f) >> 5;
  *(uint4 *)(a0 + 0x109c) = (a1[8] & 0x1f) >> 3;
  *(uint4 *)(a0 + 0x10a0) = a1[8] & 7;
  *(uint4 *)(a0 + 0x10a4) = (uint4)(a1[9] >> 7);
  *(uint4 *)(a0 + 0x10a8) = (a1[9] & 0x7f) >> 6;
  *(uint4 *)(a0 + 0x10ac) = (a1[9] & 0x3f) >> 5;
  *(uint4 *)(a0 + 0x10b0) = (a1[9] & 0x1f) >> 4;
  *(uint4 *)(a0 + 0x10b4) = (a1[9] & 0xf) >> 3;
  *(uint4 *)(a0 + 0x10b8) = (a1[9] & 7) >> 2;
  *(uint4 *)(a0 + 0x10bc) = a1[9] & 3;
  *(uint4 *)(a0 + 0x10c0) = (uint4)(a1[10] >> 6);
  return;
}


// Function: CCanRenaultWc::Temp2Str @ 0x19cff8
unsigned int CCanRenaultWc::Temp2Str(void *a0,int4 a1,unsigned int a2,unsigned int a3)
{
  char *v1; // r0
  char *v2; // r1
  int4 v3; // r2
  
  if (a1) { // branch-flip
    v3 = ((int4 *)a0)[0x78];
    v1 = &((char *)a0)[0x204];
  }
  else {
    v1 = &((char *)a0)[0x1fc];
    v3 = ((int4 *)a0)[0x77];
  }
  if (v3 != 0xfe) { // branch-flip
    if (v3 != 0xff) { // branch-flip
      if (v3) {
        sprintf(v1,"%.1f℃",SUB84((float8)(int8)v3 * 0.5,0),(int4)(((union { double from; unsigned long long to; }){ .from = (float8)(int8)v3 * 0.5 }).to >> 0x20),a3);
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


// Function: CCanRenaultWc::DealAC @ 0x19d064
void CCanRenaultWc::DealAC(void *a0,uint1 *a1)
{
  uint1 v1;
  uint4 v2; // r3
  int4 v3; // r3
  
  memset((void *)((int4)a0 + 0x450),0,0x10);
  ((unsigned int *)a0)[0x114] = 1;
  ((unsigned int *)a0)[0x115] = 1;
  v2 = a1[0xb];
  if (v2 && v2 != 0xff) // branch-flip
    v3 = v2 * 5 + -400;
  else {
    v3 = -1000;
  }
  ((int4 *)a0)[0x116] = v3;
  memset((void *)((int4)a0 + 0x184),0,0x158);
  ((uint1 **)a0)[0x246] = a1;
  ((unsigned int *)a0)[0x61] = 1;
  ((uint4 *)a0)[0x62] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[0x6a] = (*a1 & 0x1f) >> 4;
  if (*a1 & 8)
    ((unsigned int *)a0)[0x66] = 1;
  ((uint4 *)a0)[0x67] = (*a1 & 7) >> 2;
  ((uint4 *)a0)[99] = *a1 & 1;
  ((uint1 **)a0)[0x246] = &a1[1];
  ((uint4 *)a0)[100] = (a1[1] & 0x1f) >> 4;
  ((uint4 *)a0)[0x65] = (a1[1] & 0xf) >> 3;
  ((uint1 **)a0)[0x246] = &a1[2];
  ((uint4 *)a0)[0x69] = (a1[2] & 0x3f) >> 5;
  ((uint4 *)a0)[0x6c] = (a1[2] & 0x1f) >> 4;
  ((uint1 **)a0)[0x246] = &a1[3];
  ((uint4 *)a0)[0x6d] = (a1[3] & 0xf) >> 3;
  ((uint4 *)a0)[0x8b] = (a1[3] & 3) >> 1;
  ((uint4 *)a0)[0x8a] = a1[3] & 1;
  v1 = a1[4];
  if (v1 == 1) {
    ((unsigned int *)a0)[0x95] = 1;
    goto label_19d1b8;
  }
  if (v1 == 2) {
    ((unsigned int *)a0)[0x6c] = 1;
    goto label_19d1b8;
  }
  if (v1 != 3) {
    if (v1 != 5) {
      if (v1 != 6) {
        if (v1 == 0xb) {
          ((unsigned int *)a0)[0x6f] = 1;
          goto label_19d1b8;
        }
        if (v1 == 0xc) {
          ((unsigned int *)a0)[0x6f] = 1;
          goto label_19d1b4;
        }
        if (v1 != 0xd) {
          if (v1 != 0xe) goto label_19d1b8;
          ((unsigned int *)a0)[0x6f] = 1;
          goto label_19d1b0;
        }
        ((unsigned int *)a0)[0x6f] = 1;
      }
      ((unsigned int *)a0)[0x73] = 1;
      goto label_19d1b8;
    }
label_19d1b0:
    ((unsigned int *)a0)[0x73] = 1;
  }
label_19d1b4:
  ((unsigned int *)a0)[0x74] = 1;
label_19d1b8:
  v1 = a1[5];
  ((unsigned int *)a0)[0x76] = 8;
  ((uint4 *)a0)[0x75] = (uint4)v1;
  ((uint4 *)a0)[0x77] = (uint4)a1[6];
  ((uint4 *)a0)[0x78] = (uint4)a1[7];
  _ZN13CCanRenaultWc8Temp2StrEi(a0,0);
  _ZN13CCanRenaultWc8Temp2StrEi(a0,1);
  if (!memcmp((void *)((int4)a0 + 0x10c5),a1,8))
    return;
  memcpy((void *)((int4)a0 + 0x10c5),a1,8);
  _ZN4CCan8HandleACEv(a0); // tail-call
  return;
}


// Function: CCanRenaultWc::DealVer @ 0x19d20c
void CCanRenaultWc::DealVer(void *a0,char *a1)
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


// Function: CCanRenaultWc::DealDrivePage0 @ 0x19d244
void CCanRenaultWc::DealDrivePage0(void *a0,void *a1)
{
  ((unsigned int *)a0)[0x3c8] = 1;
  ((unsigned int *)a0)[0x3c9] = 1;
  ((uint4 *)a0)[0x3ca] = (uint4)((uint1 *)a1)[8];
  ((uint4 *)a0)[0x3cb] = (uint4)((uint1 *)a1)[9];
  return;
}


// Function: CCanRenaultWc::DealDrivePage1 @ 0x19d25c
void CCanRenaultWc::DealDrivePage1(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x3cc] = 1;
  ((unsigned int *)a0)[0x3cd] = 1;
  ((int4 *)a0)[0x3ce] = (uint4)a1[1] + (uint4)*a1 * 0x100;
  ((int4 *)a0)[0x3cf] = (uint4)a1[3] + (uint4)a1[2] * 0x100;
  ((int4 *)a0)[0x3d0] = (uint4)a1[6] + ((uint4)a1[5] + (uint4)a1[4] * 0x100) * 0x100;
  ((uint4 *)a0)[0x3d1] = (uint4)a1[7];
  ((int4 *)a0)[0x3d2] = (uint4)a1[9] + (uint4)a1[8] * 0x100;
  ((int4 *)a0)[0x3d3] = (uint4)a1[0xb] + (uint4)a1[10] * 0x100;
  ((int4 *)a0)[0x3d4] = (uint4)a1[0xd] + (uint4)a1[0xc] * 0x100;
  return;
}


// Function: CCanRenaultWc::DealPanelInfo @ 0x19d2bc
void CCanRenaultWc::DealPanelInfo(unsigned int a0,int4 a1,int4 a2) // return-dupe
{
  uint4 v1; // r1
  int4 v2; // r1
  
  v1 = a1 - 1U & 0xff;
  if (99 <= v1) // branch-flip
    v2 = 0;
  else {
    v2 = *(int4 *)(v1 * 4 + 0x244954);
  }
  if (dat_25bef4 != a2) {
    if (v2 && a2 == 1) {
      dat_25bef4 = a2;
      _ZN4CCan15HandleKeyDirectEi(); // tail-call
      return;
    }
    dat_25bef4 = a2;
    return;
  }
  return;
}


// Function: CCanRenaultWc::DealAvmInfo @ 0x19d30c
void CCanRenaultWc::DealAvmInfo(void *a0,void *a1)
{
  ((unsigned int *)a0)[0x3d5] = 1;
  ((unsigned int *)a0)[0x3d6] = 1;
  ((uint4 *)a0)[0x3d7] = (uint4)((uint1 *)a1)[1];
  ((uint4 *)a0)[0x3d8] = (uint4)((uint1 *)a1)[3];
  return;
}


// Function: CCanRenaultWc::DealAirPanelInfo @ 0x19d324
void CCanRenaultWc::DealAirPanelInfo(int4 a0,uint1 *a1)
{
  *(unsigned int *)(a0 + 0x1040) = 1;
  *(unsigned int *)(a0 + 0x1044) = 1;
  *(uint4 *)(a0 + 0x1048) = (uint4)*a1;
  return;
}


// Function: CCanRenaultWc::HandleCanCmd @ 0x19d334
unsigned int CCanRenaultWc::HandleCanCmd(void *a0,void *a1,unsigned int a2,unsigned int a3)
{
  uint1 v1;
  int4 v2; // r1
  
  v2 = (int4)a1 + 4;
  ((uint4 *)a0)[0x3bf] = (uint4)((uint1 *)a1)[2];
  v1 = ((uint1 *)a1)[3];
  if (v1 != 0x23) { // branch-flip
    if (0x24 <= v1) { // branch-flip
      if (v1 != 0x61) { // branch-flip
        if (0x62 <= v1) { // branch-flip
          if (v1 != 0xe8) { // branch-flip
            if (v1 != 0xf0) { // branch-flip
              if (v1 == 0x62)
                _ZN13CCanRenaultWc11DealCarSet2EPh(a0,v2);
            }
            else {
              _ZN13CCanRenaultWc7DealVerEPh(a0,v2,0xf0);
            }
          }
          else {
            _ZN13CCanRenaultWc11DealAvmInfoEPh(a0,v2);
          }
        }
        else if (v1 != 0x41) { // branch-flip
          if (v1 != 0x48) { // branch-flip
            if (v1 == 0x31)
              _ZN13CCanRenaultWc6DealACEPh(a0,v2,0x31);
          }
          else {
            _ZN13CCanRenaultWc12DealTpmsInfoEPh(a0,v2);
          }
        }
        else {
          _ZN13CCanRenaultWc9DealRadarEPh(a0,v2,0x41);
        }
      }
      else {
        _ZN13CCanRenaultWc10DealCarSetEPh(a0,v2);
      }
    }
    else if (v1 != 0x13) { // branch-flip
      if (0x14 <= v1) { // branch-flip
        if (v1 != 0x21) { // branch-flip
          if (0x22 <= v1) // branch-flip
            _ZN13CCanRenaultWc10DealEcdKeyEha(a0,(uint1)((char *)a1)[4],(int4)((char *)a1)[5]);
          else if (v1 == 0x14)
            _ZN13CCanRenaultWc14DealDrivePage1EPh(a0,v2);
        }
        else {
          _ZN13CCanRenaultWc13DealPanelInfoEhh(a0,(uint1)((char *)a1)[4],(uint1)((char *)a1)[5]);
        }
      }
      else if (v1 != 0x11) { // branch-flip
        if (v1 == 0x12)
          _ZN13CCanRenaultWc12DealDoorInfoEPh(a0,v2);
      }
      else {
        _ZN13CCanRenaultWc12DealBaseInfoEPh();
      }
    }
    else {
      _ZN13CCanRenaultWc14DealDrivePage0EPh(a0,v2);
    }
  }
  else {
    _ZN13CCanRenaultWc16DealAirPanelInfoEPh(a0,v2,a1,0x23,a3);
  }
  return 1;
}


// Function: CCanRenaultWc::CarTypeSet @ 0x19d3e6
void CCanRenaultWc::CarTypeSet(int4 *a0,unsigned int a1,unsigned int a2)
{
  char v1;
  unsigned int v2; // stack - 0x14
  int4 *v3;
  unsigned int v4; // stack - 0x10
  
  v3 = a0;
  v2 = a1;
  v4 = a2;
  v1 = '\0';
  if (_ZNK4CCan13GetCanSubTypeEv(a0))
    v1 = _ZNK4CCan13GetCanSubTypeEv(a0) + '\x10';
  v2 = CONCAT22(v2._2_2_,0x3100);
  v2 = CONCAT31(v2._1_3_,v1);
  (**(code **)(*a0 + 0x2c))(a0,0x24,&v2,2,v3);
  return;
}


// Function: CCanRenaultWc::Start @ 0x19d412
unsigned int CCanRenaultWc::Start(void)
{
  _ZN13CCanRenaultWc10CarTypeSetEv();
  return 0;
}

