// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanHondaOldSysWc::MediaCmd @ 0x1870a6
void CCanHondaOldSysWc::MediaCmd(int4 *a0,int4 a1,int4 a2)
{
  char v1;
  unsigned int v2; // stack - 0xc
  unsigned short v3; // stack - 0xa
  
  v3 = (unsigned short)((uint4)a1 >> 0x10);
  if (a1 != 7) // branch-flip
    v1 = (char)a2;
  else {
    v1 = a2 == 0;
  }
  v2 = CONCAT22(v3,CONCAT11(v1,(char)a1));
  (**(code **)(*a0 + 0x2c))(a0,0xac,&v2,2,a0);
  return;
}


// Function: CCanHondaOldSysWc::CCanHondaOldSysWc @ 0x186a00
unsigned int * CCanHondaOldSysWc::CCanHondaOldSysWc(unsigned int *a0)
{
  _ZN14CCanTypeWcAA55C2Ev(a0);
  *a0 = 0x24c710;
  _ZN4CCan10SetCanTypeEj(a0,0xab);
  a0[0x10b] = 1;
  *(char *)&a0[0x3cd] = 0;
  ((char *)a0)[0xf35] = 0;
  memset(&a0[0x3c6],0,0x1c);
  a0[0x3d0] = 0;
  *(char *)&a0[0x434] = 0;
  ((char *)a0)[0x10d1] = 0;
  ((unsigned short *)a0)[0x869] = 0;
  a0[0x435] = 0;
  memset(&a0[0x436],0,0x14);
  return a0;
}


// Function: CCanHondaOldSysWc::~CCanHondaOldSysWc @ 0x1869d0
unsigned int * CCanHondaOldSysWc::~CCanHondaOldSysWc(unsigned int *a0)
{
  *a0 = 0x24c710;
  _ZN14CCanTypeWcAA55D2Ev(a0);
  return a0;
}


// Function: CCanHondaOldSysWc::~CCanHondaOldSysWc @ 0x1869ec
unsigned int CCanHondaOldSysWc::~CCanHondaOldSysWc(unsigned int a0)
{
  _ZN17CCanHondaOldSysWcD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanHondaOldSysWc::DealBaseInfo2 @ 0x186a5c
void CCanHondaOldSysWc::DealBaseInfo2(void *a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe
{
  uint1 v1;
  int2 v2; // r0
  int4 v3; // r2
  unsigned short v4; // r3
  
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(a0,a1);
  v1 = ((uint1 *)a1)[6];
  ((char *)a0)[0x442] = ((char *)a1)[7];
  ((uint1 *)a0)[0x443] = v1 & 0x7f;
  if ('\0' <= ((char *)a1)[6])
    ((int2 *)a0)[0x221] = -((int2 *)a0)[0x221];
  v3 = ((int2 *)a0)[0x221];
  v4 = 0x1450;
  if ((0x1450 < v3) || (v4 = 0xebb0, v3 <= -0x1451))
    ((unsigned short *)a0)[0x221] = v4;
  v2 = __aeabi_idiv(((int2 *)a0)[0x221] * 0x438,0x1450,v3,0x438,a3);
  ((int2 *)a0)[0x221] = v2;
  if (v2 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v2;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanHondaOldSysWc::DealMediaInfo @ 0x186adc
void CCanHondaOldSysWc::DealMediaInfo(void *a0,uint1 *a1)
{
  ((char *)a0)[0xf18] = 1;
  ((char *)a0)[0xf19] = 1;
  ((uint1 *)a0)[0xf1a] = *a1 & 0xf;
  ((uint1 *)a0)[0xf1b] = (uint1)(((uint4)a1[1] << 0x19) >> 0x1f);
  ((int4 *)a0)[0x3c7] = (uint4)a1[3] + (uint4)a1[4] * 0x100;
  ((int4 *)a0)[0x3c8] = (uint4)a1[5] + (uint4)a1[6] * 0x100;
  ((uint4 *)a0)[0x3c9] = (uint4)a1[7];
  ((uint4 *)a0)[0x3ca] = (uint4)a1[8];
  ((uint4 *)a0)[0x3cb] = (uint4)a1[9];
  ((uint4 *)a0)[0x3cc] = (uint4)a1[10];
  return;
}


// Function: CCanHondaOldSysWc::DealDoorInfo @ 0x186b2c
void CCanHondaOldSysWc::DealDoorInfo(void *a0,void *a1)
{
  uint1 v1; // r3
  
  ((char *)a0)[0x438] = 1;
  ((char *)a0)[0x439] = 1;
  ((uint1 *)a0)[0x43a] = ((uint1 *)a1)[2] >> 7;
  ((uint1 *)a0)[0x43b] = (uint1)(((uint4)((uint1 *)a1)[2] << 0x19) >> 0x1f);
  ((uint1 *)a0)[0x43c] = (uint1)(((uint4)((uint1 *)a1)[2] << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0x43d] = (uint1)(((uint4)((uint1 *)a1)[2] << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0x43e] = (uint1)(((uint4)((uint1 *)a1)[2] << 0x1c) >> 0x1f);
  ((uint1 *)a0)[0x43f] = (uint1)(((uint4)((uint1 *)a1)[2] << 0x1d) >> 0x1f);
  v1 = ((uint1 *)a1)[2] & 0xfc;
  if (((uint1 *)a0)[0xf35] != v1) {
    ((uint1 *)a0)[0xf35] = v1;
    _ZN4CCan7GotoWinEi(a0,0x80); // tail-call
    return;
  }
  return;
}


// Function: CCanHondaOldSysWc::DealVer @ 0x186b8c
void CCanHondaOldSysWc::DealVer(void *a0,char *a1)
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
  } while (v2 != 0x11);
  return;
}


// Function: CCanHondaOldSysWc::SendHostInfo @ 0x186bc0
unsigned int CCanHondaOldSysWc::SendHostInfo(int4 *a0) // ternary
{
  char *v1;
  float8 v10; // d7
  unsigned int v11; // stack - 0xec
  int4 v12; // stack - 0x24
  int4 *v2;
  uint1 v3; // r0
  unsigned int v4; // r0
  unsigned int v5; // r1
  int4 v6; // r3
  char v7 [8];
  char v8 [28]; // stack - 0x10c
  uint1 v9 [4]; // stack - 0xf0
  
  v2 = dat_252818;
  v12 = *dat_252818;
  memcpy(v7,&dat_243c5c,7);
  v4 = _Z13Can_GetUIModev();
  memset(v9,0,0xcc);
  _Z13Can_GetBtInfoR9CanBTInfo(v9);
  v6 = 0;
  do {
    v8[v6] = ' ';
    v6 += 1;
  } while (v6 != 0x1a);
  if (2 <= v9[0]) { // branch-flip
    v8[0] = '\n';
    v3 = __aeabi_idiv(v11,0x3c);
    __aeabi_idivmod(v11,0x3c);
    sprintf(&v8[5],"%2d%2d",(uint4)v3,v5);
  }
  else {
    switch(v4) {
      case 1:
        _ZN4CCan12GetRadioInfoEv(a0);
        v8[0] = v7[*(uint1 *)&a0[0x32a] & 7];
        if (((char *)a0)[0xca9])
          v8[2] = ((char *)a0)[0xca9] + '0';
        if (4 <= *(uint1 *)&a0[0x32a]) // branch-flip
          sprintf(&v8[4],"%d");
        else {
          if (10000 <= (uint4)a0[0x32b]) // branch-flip
            v1 = &Stackfffffff8;
          else {
            v1 = &Stackfffffff9;
          }
          v10 = (float8)(uint4)a0[0x32b] / 100.0;
          sprintf(&v1[-0x100],"%.1f",SUB84(v10,0),(int4)(((union { double from; unsigned long long to; }){ .from = v10 }).to >> 0x20));
        }
        break;
      case 2:
      case 3:
      case 4:
        v8[0] = '\r';
        _Z16Can_GetMediaInfoR13Can_MediaInfo(&a0[0x1ee]);
        if (a0[0x1ef])
          sprintf(&v8[1],"%03d %2d%2d",(uint4)*(uint2 *)&a0[0x1f0],(uint4)((uint1 *)a0)[0x7c9],(uint4)((uint1 *)a0)[0x7ca]);
        break;
      default:
        v8[0] = '\f';
        break;
      case 6:
      case 10:
        v8[0] = '\b';
        break;
      case 9:
        v8[0] = '\v';
        break;
      case 0xc:
        v8[0] = (((char *)a0)[0xf1a] != '\x0e') ? '\x15' : '\x16'; // branch-flip
      
    }
  }
  if (memcmp(&a0[0x436],v8,0xd)) {
    memcpy(&a0[0x436],v8,0xd);
    (**(code **)(*a0 + 0x2c))(a0,0xe1,v8,0xd);
  }
  if (v12 == *v2)
    return 0;
  __stack_chk_fail(); // no-return
}


// Function: CCanHondaOldSysWc::SendTime @ 0x186d80
unsigned int CCanHondaOldSysWc::SendTime(int4 *a0,unsigned int a1)
{
  int4 *v1;
  uint4 v2; // r0
  unsigned int v3; // r0
  int2 v4 [8]; // stack - 0x30
  char v5 [5];
  char v6; // stack - 0x1b
  char v7; // stack - 0x1a
  int4 v8; // stack - 0x14
  
  v1 = dat_252818;
  v8 = *dat_252818;
  v2 = _Z12GetTickCountv(a0,a1);
  if (a0[0x3d0] + 0x5dcU <= v2) { // branch-flip
    a0[0x3d0] = v2;
    memset(v4,0,0x10);
    _Z12GetLocalTimeP11_SYSTEMTIME(v4);
    memset(v5,0,10);
    (**(code **)(*a0 + 0x2c))(a0,0xb5,v5,3);
    memset(v5,0,10);
    v6 = 1;
    if ((uint2)(v4[0] - 2000U) <= 99)
      v7 = (char)v4[0] + '0';
    (**(code **)(*a0 + 0x2c))(a0,0xcb,v5,10);
    v3 = 1;
  }
  else {
    v3 = 0;
  }
  if (v8 != *v1)
    __stack_chk_fail(); // no-return
  return v3;
}


// Function: CCanHondaOldSysWc::SendID3 @ 0x186e54
unsigned int CCanHondaOldSysWc::SendID3(int4 *a0,int4 a1,unsigned int a2)
{
  int4 *v1;
  unsigned int v2; // r1
  code *v3; // r5
  char v4 [72];
  int4 v5; // stack - 0x1c
  
  v1 = dat_252818;
  v5 = *dat_252818;
  memset(v4,0,0x46);
  memset(v4,0,0x46);
  _Z8ucsncpyhPcPKtj(v4,a2,0x10);
  if (a1) { // branch-flip
    if (a1 != 1) { // branch-flip
      if (a1 != 2) goto label_186eb2;
      v2 = 0xe4;
      v3 = *(code **)(*a0 + 0x2c);
    }
    else {
      v2 = 0xe3;
      v3 = *(code **)(*a0 + 0x2c);
    }
  }
  else {
    v2 = 0xe2;
    v3 = *(code **)(*a0 + 0x2c);
  }
  (*v3)(a0,v2,v4,0x20);
label_186eb2:
  if (v5 != *v1)
    __stack_chk_fail(); // no-return
  return 0;
}


// Function: CCanHondaOldSysWc::SendID3Info @ 0x186ec8
unsigned int CCanHondaOldSysWc::SendID3Info(void *a0)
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
  char v9 [132];
  
  if (!((int4 *)a0)[0x2d1])
    return 0;
  v1 = _Z13Can_GetUIModev();
  if (((int4 *)a0)[0x433] != v1) {
    ((int4 *)a0)[0x433] = v1;
    ((char *)a0)[0x10d0] = 0;
    ((char *)a0)[0x10d1] = 0;
  }
  if (3 <= (uint4)(v1 - 2U))
    return 0;
  v10 = _ZN4CCan12GetMediaInfoEv(a0);
  v2 = _Z12GetTickCountv((int4)v10,(int4)((uint8)v10 >> 0x20));
  if (v2 < ((int4 *)a0)[0x435] + 300U)
    return 0;
  ((uint4 *)a0)[0x435] = v2;
  memset(v6,0,0x28);
  memset(v7,0,0x186);
  memset(v7,0,0x186);
  (*((code **)a0)[0x2d1])(v7);
  if ((memcmp((void *)((int4)a0 + 0xf44),v7,0x186)) || (((int2 *)a0)[0x3e0] != ((int2 *)a0)[0x869])) {
    memcpy((void *)((int4)a0 + 0xf44),v7,0x186);
    ((char *)a0)[0x10d1] = 0;
    ((char *)a0)[0x10d0] = 0;
    ((unsigned short *)a0)[0x869] = ((unsigned short *)a0)[0x3e0];
  }
  if (3 <= ((uint1 *)a0)[0x10d1])
    return 0;
  __aeabi_uidivmod((uint1)((char *)a0)[0x10d0],3);
  if (v3 != '\x01') { // branch-flip
    if (v3 == '\x02') {
      _ZN17CCanHondaOldSysWc7SendID3EhPKt(a0,2,v9);
      ((char *)a0)[0x10d1] = ((char *)a0)[0x10d1] + '\x01';
      goto label_186fae;
    }
    v4 = 0;
    v5 = v7;
  }
  else {
    v5 = v8;
    v4 = 1;
  }
  _ZN17CCanHondaOldSysWc7SendID3EhPKt(a0,(uint1)v4,v5);
label_186fae:
  ((char *)a0)[0x10d0] = ((char *)a0)[0x10d0] + '\x01';
  return 1;
}


// Function: CCanHondaOldSysWc::SendCompassInfo @ 0x186fc4
unsigned int CCanHondaOldSysWc::SendCompassInfo(int4 *a0,unsigned int a1)
{
  int4 *v1;
  uint4 v2; // r0
  unsigned int v3; // r0
  char v4 [28]; // stack - 0x30
  int4 v5; // stack - 0x14
  
  v1 = dat_252818;
  v5 = *dat_252818;
  v2 = _Z12GetTickCountv(a0,a1);
  if (v2 < dat_25be14 + 1000) {
    v3 = 0;
    goto label_18706e;
  }
  dat_25be14 = v2;
  _Z15Can_GetNaviInfoR12Can_NaviInfo(&a0[0x1fc]);
  memset(v4,0,0x1a);
  v2 = a0[0x200];
  if (0x10 <= v2) { // branch-flip
    if (0x3c <= v2 - 0x10) { // branch-flip
      if (0x1e <= v2 - 0x4c) { // branch-flip
        if (0x3c <= v2 - 0x6a) { // branch-flip
          if (0x1e <= v2 - 0xa6) { // branch-flip
            if (0x3c <= v2 - 0xc4) { // branch-flip
              if (0x1e <= v2 - 0x100) { // branch-flip
                if (0x3b < v2 - 0x11e) goto label_18705a;
                v4[0] = 8;
              }
              else {
                v4[0] = 7;
              }
            }
            else {
              v4[0] = 6;
            }
          }
          else {
            v4[0] = 5;
          }
        }
        else {
          v4[0] = 4;
        }
      }
      else {
        v4[0] = 3;
      }
    }
    else {
      v4[0] = 2;
    }
  }
  else {
label_18705a:
    v4[0] = 1;
  }
  v3 = (**(code **)(*a0 + 0x2c))(a0,0xb6,v4,1);
label_18706e:
  if (v5 != *v1)
    __stack_chk_fail(); // no-return
  return v3;
}


// Function: CCanHondaOldSysWc::SendSourceInfo @ 0x187088
unsigned int CCanHondaOldSysWc::SendSourceInfo(unsigned int a0)
{
  _ZN17CCanHondaOldSysWc12SendHostInfoEv(a0);
  _ZN17CCanHondaOldSysWc8SendTimeEv(a0);
  _ZN17CCanHondaOldSysWc11SendID3InfoEv(a0);
  _ZN17CCanHondaOldSysWc15SendCompassInfoEv(a0);
  return 0;
}


// Function: CCanHondaOldSysWc::DealBaseInfo @ 0x1870d0
void CCanHondaOldSysWc::DealBaseInfo(void *a0,void *a1,unsigned int a2,unsigned int a3)
{
  char v1;
  int4 v2; // r0
  int4 v3; // r1
  unsigned int v4;
  
  ((unsigned int *)a0)[5] = 1;
  ((unsigned int *)a0)[6] = 1;
  ((uint4 *)a0)[10] = (uint4)((uint1 *)a1)[1];
  v2 = _Z13Can_GetUIModev();
  v1 = ((char *)a1)[2];
  if (0xb <= (uint1)(v1 - 1)) // branch-flip
    v3 = 0;
  else {
    v3 = *(int4 *)((uint4)(uint1)(v1 - 1) * 4 + 0x243c64);
  }
  if ((((char *)a0)[0xf34] != v1) && (((char *)a0)[0xf34] = v1, v3)) {
    if (v3 != 0x10043 || v2 != 0xc) {
      if (v3 != 0x10044 || v2 != 0xc) {
        _ZN4CCan15HandleKeyDirectEi(a0,v3,0,a3); // tail-call
        return;
      }
      v4 = 0;
    }
    else {
      v4 = 1;
    }
    _ZN17CCanHondaOldSysWc8MediaCmdEhh(a0,7,v4,a3); // tail-call
    return;
  }
  return;
}


// Function: CCanHondaOldSysWc::HandleCanCmd @ 0x187160
unsigned int CCanHondaOldSysWc::HandleCanCmd(unsigned int a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x6
{
  uint1 v1;
  int4 v2; // r1
  
  v1 = ((uint1 *)a1)[3];
  v2 = (int4)a1 + 4;
  if (v1 == 0x72) {
    _ZN17CCanHondaOldSysWc12DealBaseInfoEPh(a0,v2,a2,0x72,a3);
    return 0;
  }
  if (0x72 < v1) {
    if (v1 == 0xa4) {
      _ZN17CCanHondaOldSysWc13DealMediaInfoEPh(a0,v2);
      return 0;
    }
    if (v1 != 0xf0)
      return 0;
    _ZN17CCanHondaOldSysWc7DealVerEPh(a0,v2,0xf0);
    return 0;
  }
  if (v1 == 0x11) {
    _ZN17CCanHondaOldSysWc13DealBaseInfo2EPh();
    return 0;
  }
  if (v1 != 0x12)
    return 0;
  _ZN17CCanHondaOldSysWc12DealDoorInfoEPh(a0,v2);
  return 0;
}


// Function: CCanHondaOldSysWc::Stop @ 0x1871a2
unsigned int CCanHondaOldSysWc::Stop(unsigned int a0)
{
  _ZN17CCanHondaOldSysWc8MediaCmdEhh(a0,2,0);
  _Z5Sleepi(10);
  _ZN17CCanHondaOldSysWc8MediaCmdEhh(a0,2,0);
  return 0;
}


// Function: CCanHondaOldSysWc::Start @ 0x1871c2
unsigned int CCanHondaOldSysWc::Start(unsigned int a0)
{
  _ZN17CCanHondaOldSysWc8MediaCmdEhh(a0,1,0);
  _Z5Sleepi(10);
  _ZN17CCanHondaOldSysWc8MediaCmdEhh(a0,1,0);
  return 0;
}

