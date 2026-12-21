// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanVolkswagen::Stop @ 0xc9d08
unsigned int CCanVolkswagen::Stop(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  *(char *)&a0[0x2f3] = 0;
  (**(code **)(*a0 + 0x2c))(a0,0x81,&a0[0x2f3],1,a3);
  return 0;
}


// Function: CCanVolkswagen::QuerySpeed @ 0xc9d24
void CCanVolkswagen::QuerySpeed(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  uint4 v1; // r0
  
  v1 = _Z12GetTickCountv(a0,a1);
  if (v1 <= a0[0x3be] + 500U)
    return;
  a0[0x3be] = v1;
  (**(code **)(*a0 + 0x34))(a0,0x90,0x16,0,a3);
  return;
}


// Function: CCanVolkswagen::Start @ 0xc9d4c
unsigned int CCanVolkswagen::Start(int4 *a0)
{
  _ZN4CCan10DisconnectEv();
  _Z5Sleepi(5);
  (**(code **)(*a0 + 0x18))(a0);
  return 0;
}


// Function: CCanVolkswagen::~CCanVolkswagen @ 0xc9d68
unsigned int * CCanVolkswagen::~CCanVolkswagen(unsigned int *a0)
{
  *a0 = 0x248650;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanVolkswagen::~CCanVolkswagen @ 0xc9d84
unsigned int CCanVolkswagen::~CCanVolkswagen(unsigned int a0)
{
  _ZN14CCanVolkswagenD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanVolkswagen::CCanVolkswagen @ 0xc9d98
unsigned int * CCanVolkswagen::CCanVolkswagen(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x248650;
  _ZN4CCan10SetCanTypeEj(a0,1);
  memset(&a0[0x3ce],0,0x158);
  memset(&a0[0x10e],0,8);
  memset(&a0[0x3c6],0,8);
  memset(&a0[0x3c8],0,0x14);
  memset(&a0[0x110],0,0x10);
  memset(&a0[0x3cd],0,4);
  ((char *)a0)[0x109d] = 0;
  ((char *)a0)[0x109e] = 0;
  a0[0x109] = 1;
  a0[0x108] = 1;
  *(char *)&a0[0x425] = 0;
  a0[0x426] = 0;
  a0[0x424] = 0;
  a0[0x10b] = 1;
  *(char *)&a0[0x427] = 0;
  a0[7] = 1;
  if (_ZN10CCanHanler10GetFsCanTpEv() == 1) {
    a0[0x10d] = 1;
    _ZN4CCan13SetSubTypeMaxEj(a0,1);
  }
  return a0;
}


// Function: CCanVolkswagen::Temp2Str @ 0xc9e40
unsigned int CCanVolkswagen::Temp2Str(void *a0,int4 a1,int4 a2)
{
  char *v1; // r1
  char *v2; // r4
  int4 v3; // r5
  float8 v4;
  
  if (a1) { // branch-flip
    v2 = &((char *)a0)[0x1fc];
    v3 = ((int4 *)a0)[0x77];
  }
  else {
    v3 = ((int4 *)a0)[0x78];
    v2 = &((char *)a0)[0x204];
  }
  if (v3) { // branch-flip
    if (v3 != 0x1f) { // branch-flip
      if (v3 <= 0x11) {
        if (_Z6GetYw3v()) { // branch-flip
          v1 = "%.1f℉";
          v4 = ((float8)(int8)(v3 + -1) * 0.5 + 18.0) * 1.8 + 32.0;
        }
        else {
          if (a2) {
            sprintf(v2,"%d℉",v3 + 0x3f);
            return 0;
          }
          v1 = "%.1f℃";
          v4 = (float8)(int8)(v3 + -1) * 0.5 + 18.0;
        }
        sprintf(v2,v1,SUB84(v4,0),(int4)(((union { double from; unsigned long long to; }){ .from = v4 }).to >> 0x20));
        return 0;
      }
      v1 = "--";
    }
    else {
      v1 = "HI";
    }
  }
  else {
    v1 = "LO";
  }
  strcpy(v2,v1);
  return 0;
}


// Function: CCanVolkswagen::DealCarInfo @ 0xc9f18
void CCanVolkswagen::DealCarInfo(void *a0,char *a1,unsigned int a2,unsigned int a3) // return-dupe x5
{
  char v1;
  uint1 v2;
  int4 v3; // r0
  unsigned int v4; // r1
  uint1 v5;
  
  ((unsigned int *)a0)[5] = 1;
  ((unsigned int *)a0)[6] = 1;
  v1 = *a1;
  if (v1 == '\x02') {
    ((int4 *)a0)[0xb] = (uint4)(uint1)a1[2] + (uint4)(uint1)a1[1] * 0x100;
    ((unsigned int *)a0)[10] = (int4)(int8)((float8)(int8)(int4)((uint4)(uint1)a1[4] + (uint4)(uint1)a1[3] * 0x100) * 0.01);
    ((int4 *)a0)[0x18] = (uint4)(uint1)a1[6] + (uint4)(uint1)a1[5] * 0x100;
    ((int4 *)a0)[0x16] = (uint4)(uint1)a1[0xb] + ((uint4)(uint1)a1[10] + (uint4)(uint1)a1[9] * 0x100) * 0x100;
    v1 = a1[0xc];
    ((char *)a0)[0xf20] = 1;
    ((char *)a0)[0xf21] = 1;
    ((uint4 *)a0)[0x26] = (uint4)(uint1)v1;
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
    ((int4 *)a0)[0x1b] = 1 - (uint4)((uint1)a1[1] >> 7);
    v1 = a1[1];
    ((char *)a0)[0x438] = 1;
    ((char *)a0)[0x439] = 1;
    ((uint4 *)a0)[0x1f] = ((uint1)v1 & 0x3f) >> 5;
    ((uint1 *)a0)[0x43e] = (uint1)(((uint4)(uint1)a1[1] << 0x1b) >> 0x1f);
    ((uint1 *)a0)[0x43d] = (uint1)(((uint4)(uint1)a1[1] << 0x1c) >> 0x1f);
    ((uint1 *)a0)[0x43c] = (uint1)(((uint4)(uint1)a1[1] << 0x1d) >> 0x1f);
    ((uint1 *)a0)[0x43b] = (uint1)(((uint4)(uint1)a1[1] << 0x1e) >> 0x1f);
    v1 = a1[1];
    ((char *)a0)[0xf18] = 1;
    ((char *)a0)[0xf19] = 1;
    ((uint1 *)a0)[0x43a] = (uint1)(((uint4)(uint1)v1 << 0x1f) >> 0x1f);
    ((uint1 *)a0)[0xf1a] = (uint1)a1[1] >> 7;
    ((uint1 *)a0)[0xf1b] = (uint1)(((uint4)(uint1)a1[1] << 0x19) >> 0x1f);
    ((char *)a0)[0xf1c] = (char)((int4)((uint4)(uint1)a1[1] << 0x1a) >> 0x1f) + '\x01';
    if (((_ZN10CCanHanler10GetFsCanTpEv() == 0xf0) || (_ZN10CCanHanler10GetFsCanTpEv() == 0x67)) || (_ZN10CCanHanler10GetFsCanTpEv() == 0x6f))
      ((uint1 *)a0)[0xf1c] = (uint1)(((uint4)(uint1)a1[1] << 0x1a) >> 0x1f);
    v3 = _ZN10CCanHanler10GetFsCanTpEv();
    v5 = a1[1];
    if (v3 != 1) { // branch-flip
      v5 &= 0x5f;
      if (v5 == ((uint1 *)a0)[0x1094])
        return;
      ((uint1 *)a0)[0x1094] = v5;
      v2 = a1[1] & 0x5f;
    }
    else {
      if (dat_25ae88 != (v5 & 0x1f)) {
        v4 = 0x80;
        dat_25ae88 = v5 & 0x1f;
        _ZN4CCan7GotoWinEi(a0,v4,v5,a3); // return-dupe, tail-call
        return;
      }
      v5 &= 0x40;
      if (v5 == ((uint1 *)a0)[0x1094])
        return;
      ((uint1 *)a0)[0x1094] = v5;
      v2 = a1[1] & 0x40;
    }
    if (!v2)
      return;
  }
  else {
    ((char *)a0)[0xf18] = 1;
    ((char *)a0)[0xf19] = 1;
    ((uint1 *)a0)[0xf1e] = (uint1)a1[1] >> 7;
    ((uint1 *)a0)[0xf1d] = (uint1)(((uint4)(uint1)a1[1] << 0x19) >> 0x1f);
    if (!(((uint4 *)a0)[0x3c7] & 0xffff00)) {
      ((char *)a0)[0x109c] = 0;
      return;
    }
    if (((char *)a0)[0x109c])
      return;
    ((char *)a0)[0x109c] = 1;
    v5 = 0;
  }
  v4 = 0xb8;
  _ZN4CCan7GotoWinEi(a0,v4,v5,a3);
  return;
}


// Function: CCanVolkswagen::QueryEPS @ 0xca110
void CCanVolkswagen::QueryEPS(int4 *a0,unsigned int a1,unsigned int a2)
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
  if ((((v2) || (v5 = _Z16Can_IsAvmCamModev(v3), v3 = (unsigned int)((uint8)v5 >> 0x20), v2 = (int4)v5, v2)) && (v1 = _Z12GetTickCountv(v2,v3), a0[0x112] + 0x46U < v1)) && (a0[0x424] + 0x3cU < v1)) {
    a0[0x424] = v1;
    v4 = CONCAT22(v4._2_2_,0x26);
    (**(code **)(*a0 + 0x2c))(a0,0x90,&v4,2,v6);
  }
  return;
}


// Function: CCanVolkswagen::QueryCarInfo @ 0xca158
void CCanVolkswagen::QueryCarInfo(int4 *a0,unsigned int a1)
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


// Function: CCanVolkswagen::SendCompass @ 0xca198
unsigned int CCanVolkswagen::SendCompass(int4 *a0,unsigned int a1)
{
  int4 *v1;
  char v10; // stack - 0x1e
  char v11; // stack - 0x1d
  char v12; // stack - 0x1c
  char v13; // stack - 0x1b
  char v14; // stack - 0x1a
  char v15; // stack - 0x19
  char v16; // stack - 0x18
  char v17; // stack - 0x17
  char v18; // stack - 0x16
  char v19; // stack - 0x15
  uint4 v2; // r0
  int4 v20; // stack - 0x14
  unsigned int v3; // r0
  uint1 v4; // stack - 0x24
  char v5; // stack - 0x23
  char v6; // stack - 0x22
  char v7; // stack - 0x21
  char v8; // stack - 0x20
  char v9; // stack - 0x1f
  
  v1 = dat_252818;
  v20 = *dat_252818;
  v2 = _Z12GetTickCountv(a0,a1);
  if (v2 <= a0[0x426] + 200U) // branch-flip
    v3 = 0;
  else {
    a0[0x426] = v2;
    _Z15Can_GetNaviInfoR12Can_NaviInfo(&a0[0x1fc]);
    memset(&v4,0,0x10);
    memset(&v4,0,0x10);
    if (a0[0x1fc])
      v4 = 0x80;
    if (a0[0x1fd])
      v4 |= 0x40;
    v4 = (uint1)a0[0x1ff] & 7 | v4 | (uint1)((a0[0x1fe] & 7U) << 3);
    v2 = __aeabi_idiv((a0[0x200] + 0xb) * 2,0x2d);
    v6 = (char)a0[0x201];
    v7 = (char)((uint4)a0[0x201] >> 8);
    v8 = (char)a0[0x202];
    v9 = (char)((uint4)a0[0x202] >> 8);
    v10 = (char)a0[0x203];
    v11 = (char)a0[0x204];
    v12 = (char)a0[0x205];
    v13 = (char)a0[0x206];
    v14 = (char)a0[0x207];
    if (0x10 <= v2)
      v2 = 0;
    v5 = (char)v2;
    v15 = (char)a0[0x208];
    v16 = (char)a0[0x209];
    v17 = (char)a0[0x20a];
    v18 = (char)a0[0x20b];
    v19 = (char)a0[0x20c];
    (**(code **)(*a0 + 0x2c))(a0,0xa2,&v4,8);
    v3 = 1;
  }
  if (v20 != *v1)
    __stack_chk_fail(); // no-return
  return v3;
}


// Function: CCanVolkswagen::SendSourceInfo @ 0xca2c4
unsigned int CCanVolkswagen::SendSourceInfo(int4 *a0,unsigned int a1,unsigned int a2)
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
  
  _ZN14CCanVolkswagen8QueryEPSEv(a0,a1,a2);
  v11 = &a0[0x287];
  memset(v11,0,0x100);
  _ZN4CCan9GetBtInfoEv(a0);
  v3 = dat_25ad98;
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
  v1 = dat_25ad9c;
  v8 = (unsigned int)((uint8)v13 >> 0x20);
  if (v3 != (int4)v13) { // branch-flip
label_ca330:
    v13 = _Z13Can_IsVolShowv(v8);
    if ((int4)v13) {
      v13 = _Z10Can_GetVolv((int4)((uint8)v13 >> 0x20));
      dat_25ad9c = (int4)v13;
      v13 = _Z13Gan_IsVolMutev((int4)((uint8)v13 >> 0x20));
      dat_25ad98 = (int4)v13;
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
    if (v1 != (int4)v13) goto label_ca330;
  }
  _ZN14CCanVolkswagen11SendCompassEv(a0);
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
      goto label_ca454;
    case 2:
      _ZN4CCan12GetMediaInfoEv(a0);
      v2 = 2;
      goto label_ca3fe;
    case 3:
      _ZN4CCan12GetMediaInfoEv(a0);
      v2 = 8;
      goto label_ca3fe;
    case 4:
      _ZN4CCan12GetMediaInfoEv(a0);
      v2 = 9;
label_ca3fe:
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
      goto label_ca454;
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
      goto label_ca450;
    
  }
  *(char *)&a0[0x287] = v2;
  v2 = 0x30;
label_ca450:
  ((char *)a0)[0xa1d] = v2;
label_ca454:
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


// Function: CCanVolkswagen::SendCmd @ 0xca490
void CCanVolkswagen::SendCmd(void)
{
  return;
}


// Function: CCanVolkswagen::DealKey @ 0xca494
void CCanVolkswagen::DealKey(unsigned int a0,int4 a1,int4 a2)
{
  unsigned int v1; // r1
  uint4 v2; // r3
  
  if (a2 != 1) {
    _ZN4CCan10DealVolKeyEiiii(a0,1,2,a1,a2 == 2,a1,a2);
    return;
  }
  v1 = 0;
  v2 = a1 - 1U & 0xff;
  if (v2 <= 0x13)
    v1 = *(unsigned int *)(v2 * 4 + 0x241928);
  _ZN4CCan15HandleKeyDirectEi(a0,v1); // tail-call
  return;
}


// Function: CCanVolkswagen::CalcLtRadar @ 0xca4d4
unsigned int CCanVolkswagen::CalcLtRadar(unsigned int a0,int4 a1) // return-dupe
{
  if (_Z7GetCansh(0x2a) != 1) {
    if ((a1 - 1U & 0xffU) < 2)
      return 1;
    if ((a1 - 3U & 0xffU) < 2)
      return 2;
    if ((a1 - 5U & 0xffU) <= 2)
      return 3;
    if ((a1 - 8U & 0xffU) <= 2)
      return 4;
    return 0;
  }
  if (a1 == 1)
    return 1;
  if (a1 == 2)
    return 2;
  if ((a1 - 3U & 0xffU) <= 1)
    return 3;
  if (2 <= (a1 - 5U & 0xffU)) {
    if ((a1 - 7U & 0xffU) <= 1)
      return 5;
    if ((a1 - 9U & 0xffU) <= 1)
      return 6;
    return 0;
  }
  return 4;
}


// Function: CCanVolkswagen::DealLrRadar @ 0xca54c
void CCanVolkswagen::DealLrRadar(void *a0,char *a1,int4 a2)
{
  char v1;
  unsigned int *v2; // r6
  unsigned long long v3;
  
  v3 = _ZN10CCanHanler10GetFsCanTpEv();
  if ((int4)v3 != 1)
    return;
  if (a2 != 1) // branch-flip
    v2 = &((unsigned int *)a0)[0xcc];
  else {
    v2 = &((unsigned int *)a0)[0xc5];
  }
  *v2 = 1;
  v2[1] = 1;
  v2[6] = _Z12GetTickCountv(1,(int4)((uint8)v3 >> 0x20));
  v1 = *a1;
  v2[2] = _ZN14CCanVolkswagen11CalcLtRadarEh(a0,(uint1)v1);
  v1 = a1[1];
  v2[3] = _ZN14CCanVolkswagen11CalcLtRadarEh(a0,(uint1)v1);
  v1 = a1[2];
  v2[4] = _ZN14CCanVolkswagen11CalcLtRadarEh(a0,(uint1)v1);
  v1 = a1[3];
  v2[5] = _ZN14CCanVolkswagen11CalcLtRadarEh(a0,(uint1)v1);
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanVolkswagen::HandleCanCmd @ 0xca5aa
unsigned int CCanVolkswagen::HandleCanCmd(void *a0,void *a1) // ternary x2
{
  uint1 v1;
  int2 v2; // r0
  int4 v3; // r0
  uint4 v4; // r2
  unsigned int v5; // r2
  uint4 v6; // r6
  uint4 v7; // r1
  unsigned int *v8; // r6
  bool v9; // tmpzr
  
  v1 = ((uint1 *)a1)[1];
  if (v1 != 0x25) { // branch-flip
    if (0x26 <= v1) { // branch-flip
      if (v1 != 0x30) { // branch-flip
        if (0x31 <= v1) { // branch-flip
          if (v1 != 0x33) { // branch-flip
            if (v1 == 0x41) {
              _ZN14CCanVolkswagen11DealCarInfoEPhh(a0,(int4)a1 + 3,(uint1)((char *)a1)[2]);
              return 1;
            }
            if (v1 != 0x32)
              return 1;
            v5 = 1;
          }
          else {
            v5 = 0;
          }
          _ZN14CCanVolkswagen11DealLrRadarEPhi(a0,(int4)a1 + 3,v5);
        }
        else if (v1 != 0x26) { // branch-flip
          if (((v1 == 0x28) && (_ZN10CCanHanler10GetFsCanTpEv() == 1)) && (_ZNK4CCan13GetCanSubTypeEv(a0) == 1)) {
            v1 = ((uint1 *)a1)[3];
            v7 = (v1 & 0x3f) >> 3;
            ((uint4 *)a0)[0x79] = v7;
            v4 = ((uint1 *)a1)[3] & 7;
            ((uint4 *)a0)[0x7a] = v4;
            if ((((uint1 *)a0)[0x109d] != v7) || (((uint1 *)a0)[0x109e] != v4)) {
              ((uint1 *)a0)[0x109d] = (uint1)(((uint4)v1 << 0x1a) >> 0x1d);
              ((char *)a0)[0x109e] = (char)v4;
              _ZN4CCan8HandleACEv(a0);
            }
          }
        }
        else {
          ((char *)a0)[0x441] = 1;
          ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(a0,a1);
          memcpy((void *)((int4)a0 + 0x442),(void *)((int4)a1 + 3),2);
          v3 = _ZN10CCanHanler10GetFsCanTpEv();
          v3 = (v3 != 0xf0) ? 500 : 11000; // branch-flip
          if (((int2 *)a0)[0x221] <= v3) { // branch-flip
            if ((int4)((int2 *)a0)[0x221] < -v3)
              ((unsigned short *)a0)[0x221] = (int2)-v3;
          }
          else {
            ((unsigned short *)a0)[0x221] = (int2)v3;
          }
          v2 = __aeabi_idiv(((int2 *)a0)[0x221] * 0x438);
          ((int2 *)a0)[0x221] = v2;
          if (v2 != ((int2 *)a0)[0x222]) {
            ((int2 *)a0)[0x222] = v2;
            ((char *)a0)[0x440] = 1;
          }
        }
      }
      else {
        memset((void *)((int4)a0 + 0x34c),0,0x50);
        ((unsigned int *)a0)[0xd3] = 1;
        ((unsigned int *)a0)[0xd4] = 1;
        for (v3 = 0; v3 < (int4)((uint1 *)a1)[2]; v3 = v3 + 1) {
          ((char *)a0)[v3 + 0x354] = ((char *)a1)[v3 + 3];
        }
      }
    }
    else if (v1 != 0x21) { // branch-flip
      if (0x22 <= v1) { // branch-flip
        if (0x24 <= v1) { // branch-flip
          if (2 <= ((uint1 *)a1)[2]) {
            if ((uint4)((uint1 *)a0)[0xf1f] != (((uint1 *)a1)[3] & 3) >> 1) {
              ((uint1 *)a0)[0xf1f] = (uint1)(((uint4)((uint1 *)a1)[3] << 0x1e) >> 0x1f);
              ((char *)a0)[0xf18] = 1;
            }
            ((char *)a0)[0x438] = 1;
            ((char *)a0)[0x439] = 1;
            ((uint1 *)a0)[0x43f] = (uint1)(((uint4)((uint1 *)a1)[4] << 0x1a) >> 0x1f);
            ((uint1 *)a0)[0x43e] = (uint1)(((uint4)((uint1 *)a1)[4] << 0x1b) >> 0x1f);
            ((uint1 *)a0)[0x43d] = (uint1)(((uint4)((uint1 *)a1)[4] << 0x1c) >> 0x1f);
            ((uint1 *)a0)[0x43c] = (uint1)(((uint4)((uint1 *)a1)[4] << 0x1d) >> 0x1f);
            ((uint1 *)a0)[0x43b] = (uint1)(((uint4)((uint1 *)a1)[4] << 0x1e) >> 0x1f);
            ((uint1 *)a0)[0x43a] = (uint1)(((uint4)((uint1 *)a1)[4] << 0x1f) >> 0x1f);
            if ((((uint1 *)a1)[4] & 0x1f) && (((code **)a0)[0x2cc]))
              (*((code **)a0)[0x2cc])(0x80);
          }
        }
        else {
          if (v1 != 0x22) // branch-flip
            v8 = &((unsigned int *)a0)[0xb7];
          else {
            v8 = &((unsigned int *)a0)[0xbe];
          }
          v8[1] = 1;
          *v8 = 1;
          v8[2] = (uint4)((uint1 *)a1)[3];
          v8[3] = (uint4)((uint1 *)a1)[4];
          v8[4] = (uint4)((uint1 *)a1)[5];
          v8[5] = (uint4)((uint1 *)a1)[6];
          v8[6] = _Z12GetTickCountv(a0,a1);
          _ZN4CCan11HandleRadarEi(a0,0);
        }
      }
      else if (v1 != 0x16) { // branch-flip
        if (v1 == 0x20)
          _ZN14CCanVolkswagen7DealKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
      }
      else {
        ((unsigned int *)a0)[1] = 1;
        ((unsigned int *)a0)[2] = 1;
        ((int4 *)a0)[4] = (int4)*(uint2 *)((int4)a1 + 3) >> 4;
      }
    }
    else {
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
      if ((_ZN10CCanHanler10GetFsCanTpEv() != 1) || (_ZNK4CCan13GetCanSubTypeEv(a0) != 1)) {
        ((uint4 *)a0)[0x79] = (*((uint1 **)a0)[0x246] & 0x3f) >> 4;
        ((uint4 *)a0)[0x7a] = *((uint1 **)a0)[0x246] & 3;
      }
      v9 = _ZN10CCanHanler10GetFsCanTpEv() == 0xf0;
      if (v9)
        v6 = *((uint1 **)a0)[0x246];
      if (v9)
        v7 = (v6 & 0x7f) >> 6;
      else {
        v7 = 0;
      }
      ((uint4 *)a0)[0x6a] = (*((uint1 **)a0)[0x246] & 0xf) >> 3;
      ((uint4 *)a0)[0x6b] = (*((uint1 **)a0)[0x246] & 7) >> 2;
      _ZN14CCanVolkswagen8Temp2StrEih(a0,1,v7);
      _ZN14CCanVolkswagen8Temp2StrEih(a0,0,v7);
      if (((((((((int4 *)a0)[0x3d0] != ((int4 *)a0)[99]) || (((int4 *)a0)[0x3d1] != ((int4 *)a0)[100])) || (((int4 *)a0)[0x3d3] != ((int4 *)a0)[0x66])) || ((((int4 *)a0)[0x3d4] != ((int4 *)a0)[0x67] || (((int4 *)a0)[0x3d5] != ((int4 *)a0)[0x68])))) || (((((int4 *)a0)[0x3d6] != ((int4 *)a0)[0x69] || ((((int4 *)a0)[0x3df] != ((int4 *)a0)[0x72] || (((int4 *)a0)[0x3e1] != ((int4 *)a0)[0x74])))) || (((int4 *)a0)[0x3e0] != ((int4 *)a0)[0x73])))) || ((((((int4 *)a0)[0x3e2] != ((int4 *)a0)[0x75] || (((int4 *)a0)[0x3e4] != ((int4 *)a0)[0x77])) || (((int4 *)a0)[0x3e5] != ((int4 *)a0)[0x78])) || (((((int4 *)a0)[0x3d2] != ((int4 *)a0)[0x65] || (((int4 *)a0)[0x3e6] != ((int4 *)a0)[0x79])) || ((((int4 *)a0)[999] != ((int4 *)a0)[0x7a] || ((((int4 *)a0)[0x3d8] != ((int4 *)a0)[0x6b] || (((int4 *)a0)[0x3d7] != ((int4 *)a0)[0x6a])))))))))) && (((uint1 *)a1)[4] & 0x10))
        _ZN4CCan8HandleACEv(a0);
      memcpy((void *)((int4)a0 + 0xf38),(void *)((int4)a0 + 0x184),0x158);
    }
  }
  else {
    ((char *)a0)[0xf34] = 1;
    ((char *)a0)[0xf35] = 1;
    ((uint1 *)a0)[0xf36] = ((uint1 *)a1)[3] & 1;
    ((uint1 *)a0)[0xf37] = (uint1)(((uint4)((uint1 *)a1)[3] << 0x1e) >> 0x1f);
  }
  return 1;
}


// Function: CCanVolkswagen::CarSet @ 0xca9fa
void CCanVolkswagen::CarSet(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0xc6,a1,a2,a3);
  return;
}

