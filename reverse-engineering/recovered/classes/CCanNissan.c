// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanNissan::CarSet @ 0x1232d0
void CCanNissan::CarSet(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0x83,&v1,2,a0);
  _Z5Sleepi(0x32);
  return;
}


// Function: CCanNissan::AirCmd @ 0x1235fc
void CCanNissan::AirCmd(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0x82,&v1,2,a0);
  _Z5Sleepi(0x32);
  return;
}


// Function: CCanNissan::Query @ 0x1232ee
void CCanNissan::Query(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0x90,&v1,2,a0);
  _Z5Sleepi(0x32);
  return;
}


// Function: CCanNissan::SendCameraKey @ 0x122d24
void CCanNissan::SendCameraKey(int4 *a0,unsigned int a1,unsigned int a2) // return-dupe
{
  uint4 v1; // r0
  unsigned int v2; // stack - 0x1c
  int4 *v3;
  unsigned int v4; // stack - 0x18
  
  v3 = a0;
  v2 = a1;
  v4 = a2;
  v1 = _ZNK4CCan13GetCanSubTypeEv(a0);
  if (10 <= v1)
    return;
  v1 = 1 << (v1 & 0xff);
  if (v1 & 0x220) // branch-flip
    (**(code **)(*a0 + 0x34))(a0,0xc6,2,a1,v3);
  else if (!(v1 & 0x44)) {
    if (!(v1 & 0x182))
      return;
    (**(code **)(*a0 + 0x34))(a0,0xc6,2,a1,v3);
    return;
  }
  v2 = CONCAT31(v2._1_3_,1);
  (**(code **)(*a0 + 0x2c))(a0,199,&v2,1,v3);
  return;
}


// Function: CCanNissan::EuropaCmd @ 0x123346
void CCanNissan::EuropaCmd(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0x20,&v1,2,a0);
  _Z5Sleepi(0x32);
  return;
}


// Function: CCanNissan::Stop @ 0x12266e
unsigned int CCanNissan::Stop(void)
{
  _ZN4CCan10DisconnectEv();
  return 0;
}


// Function: CCanNissan::Start @ 0x122678
int8 CCanNissan::Start(int4 *a0,unsigned int a1,unsigned int a2)
{
  char v1; // r0
  unsigned int v2; // r1
  unsigned int v3; // r1
  int4 *v4; // stack - 0x18
  unsigned int v5; // stack - 0x14
  unsigned int v6; // stack - 0x10
  
  v4 = a0;
  v5 = a1;
  v6 = a2;
  _ZN4CCan10DisconnectEv(a0,a1,a2);
  _Z5Sleepi(5);
  (**(code **)(*a0 + 0x18))(a0);
  v1 = _Z10Can_GetVolv(v2);
  v4 = (uint4)CONCAT13(v1,(undefined3)v4);
  if (_Z13Gan_IsVolMutev(v3))
    v4 = (uint4)((uint4)v4 | 0x80000000);
  (**(code **)(*a0 + 0x2c))(a0,0xc4,(int4)&v4 + 3,1);
  _Z5Sleepi(10);
  if (((_ZNK4CCan13GetCanSubTypeEv(a0) != 8) && (_ZNK4CCan13GetCanSubTypeEv(a0) != 9)) && (_ZNK4CCan13GetCanSubTypeEv(a0) != 10)) {
    return (uint8)v4 << 0x20;
  }
  if (_ZNK4CCan13GetCanSubTypeEv(a0) != 8) { // branch-flip
    v1 = 1;
    if (_ZNK4CCan13GetCanSubTypeEv(a0) == 9) {
      v1 = 0; // return-dupe
      v5 = CONCAT31(v5._1_3_,v1);
      (**(code **)(*a0 + 0x2c))(a0,0xca,&v5,1);
      _Z5Sleepi(0x14);
      return (uint8)v4 << 0x20;
    }
  }
  else {
    v1 = 0;
  }
  v5 = CONCAT31(v5._1_3_,v1);
  (**(code **)(*a0 + 0x2c))(a0,0xca,&v5,1);
  _Z5Sleepi(0x14);
  return (uint8)v4 << 0x20;
}


// Function: CCanNissan::~CCanNissan @ 0x122710
unsigned int * CCanNissan::~CCanNissan(unsigned int *a0)
{
  *a0 = 0x248830;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanNissan::~CCanNissan @ 0x12272c
unsigned int CCanNissan::~CCanNissan(unsigned int a0)
{
  _ZN10CCanNissanD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanNissan::CCanNissan @ 0x122740
unsigned int * CCanNissan::CCanNissan(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x248830;
  _ZN4CCan10SetCanTypeEj(a0,6);
  a0[999] = 0;
  *(char *)&a0[0x3e9] = 0xff;
  ((char *)a0)[0xfa5] = 0xff;
  a0[1000] = 0;
  _ZN4CCan13SetSubTypeMaxEj(a0,0xc);
  memset((void *)((int4)a0 + 0xfa6),0,0x40);
  memset((void *)((int4)a0 + 0xffa),0,8);
  memset(&a0[0x3c6],0,0x4c);
  memset(&a0[0x3e4],0,0xc);
  a0[0x3fa] = 0;
  *(char *)&a0[0x3fb] = 0xff;
  a0[0x3fc] = 0;
  a0[0x3fd] = 0;
  *(char *)&a0[0x3fe] = 0;
  ((char *)a0)[0xff9] = 0;
  ((char *)a0)[0x1002] = 0;
  if ((_ZNK4CCan13GetCanSubTypeEv(a0) != 7) && (_ZNK4CCan13GetCanSubTypeEv(a0) != 0xb)) {
    a0[0x109] = 1;
    a0[0x108] = 1;
    a0[0x10b] = 1;
  }
  a0[0x401] = 0;
  return a0;
}


// Function: CCanNissan::DealMode @ 0x1227fc
void CCanNissan::DealMode(unsigned int a0,int4 a1)
{
  unsigned int v1; // r1
  
  if (a1 != 0x11) { // branch-flip
    if (a1 != 0x12) {
      _Z14Can_TurnToModei(a1); // tail-call
      return;
    }
    v1 = 0x10004;
  }
  else {
    v1 = 0x10003;
  }
  _ZN4CCan15HandleKeyDirectEi(a0,v1); // tail-call
  return;
}


// Function: CCanNissan::DealBaseInfo @ 0x122820
void CCanNissan::DealBaseInfo(void *a0,uint1 *a1)
{
  ((char *)a0)[0x438] = 1;
  ((char *)a0)[0x439] = 1;
  ((uint1 *)a0)[0x43b] = *a1 >> 7;
  ((uint1 *)a0)[0x43a] = (uint1)(((uint4)*a1 << 0x19) >> 0x1f);
  ((uint1 *)a0)[0x43d] = (uint1)(((uint4)*a1 << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0x43c] = (uint1)(((uint4)*a1 << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0x43e] = (uint1)(((uint4)*a1 << 0x1c) >> 0x1f);
  ((uint1 *)a0)[0x43f] = (uint1)(((uint4)*a1 << 0x1d) >> 0x1f);
  if (((uint1 *)a0)[0x1002] != (*a1 & 0xfc)) {
    ((uint1 *)a0)[0x1002] = *a1 & 0xfc;
    _ZN4CCan7GotoWinEi(a0,0x80); // tail-call
    return;
  }
  return;
}


// Function: CCanNissan::DealEPS @ 0x122880
void CCanNissan::DealEPS(void *a0,uint1 *a1,unsigned int a2,unsigned int a3) // return-dupe
{
  uint1 v1;
  int2 v2; // r0
  int4 v3; // r2
  unsigned int v4; // r3
  
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(a0,a1);
  v1 = *a1;
  ((uint1 *)a0)[0x442] = a1[1];
  ((uint1 *)a0)[0x443] = v1 & 0x7f;
  if ((char)*a1 <= '\xff')
    ((int2 *)a0)[0x221] = -((int2 *)a0)[0x221];
  v3 = ((int2 *)a0)[0x221];
  v4 = 0x1518;
  if ((0x1518 < v3) || (v4 = 0xffffeae8, v3 <= -0x1519))
    ((unsigned short *)a0)[0x221] = (int2)v4;
  v2 = __aeabi_idiv((int4)((int2 *)a0)[0x221],5,v3,v4,a3);
  ((int2 *)a0)[0x221] = v2;
  if (v2 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v2;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanNissan::CalcRadar @ 0x1228f4
char CCanNissan::CalcRadar(unsigned int a0,int4 a1)
{
  uint4 v1; // r1
  
  v1 = a1 - 1U & 0xff;
  if (v1 <= 3)
    return *(char *)(v1 + 0x2419b0);
  return 0;
}


// Function: CCanNissan::DealRadar @ 0x12290c
void CCanNissan::DealRadar(void *a0,char *a1,int4 a2)
{
  char v1;
  unsigned int *v2; // r6
  unsigned long long v3;
  
  v2 = &((unsigned int *)a0)[0xbe];
  if (a2)
    v2 = &((unsigned int *)a0)[0xb7];
  *v2 = 1;
  v2[1] = 1;
  v1 = *a1;
  v2[2] = _ZN10CCanNissan9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[1];
  v2[3] = _ZN10CCanNissan9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[2];
  v2[4] = _ZN10CCanNissan9CalcRadarEh(a0,(uint1)v1);
  v3 = _ZN10CCanNissan9CalcRadarEh(a0,(uint1)a1[3]);
  v2[5] = (int4)v3;
  v2[6] = _Z12GetTickCountv((int4)v3,(int4)((uint8)v3 >> 0x20));
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanNissan::Temp2Str @ 0x122960
void CCanNissan::Temp2Str(void *a0,int4 a1)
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
        v1 = 0x1229b6;
        v5 = (float8)(int8)v4 * 0.5 * 1.8 + 32.0;
      }
      else {
        v5 = (float8)(int8)v4 * 0.5;
        v1 = 0x1229c4;
      }
      sprintf(v3,v1 + 0x1096f8,SUB84(v5,0),(int4)(((union { double from; unsigned long long to; }){ .from = v5 }).to >> 0x20));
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


// Function: CCanNissan::DealAC @ 0x1229f0
void CCanNissan::DealAC(void *a0,uint1 *a1)
{
  uint1 v1;
  
  memset((void *)((int4)a0 + 0x184),0,0x158);
  ((unsigned int *)a0)[0x61] = 1;
  ((uint4 *)a0)[0x62] = (uint4)(*a1 >> 7);
  ((uint4 *)a0)[99] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[100] = (*a1 & 0x3f) >> 5;
  ((uint4 *)a0)[0x66] = (*a1 & 0xf) >> 3;
  ((uint4 *)a0)[0x67] = (*a1 & 7) >> 2;
  ((uint4 *)a0)[0x6f] = (uint4)(a1[1] >> 7);
  ((uint4 *)a0)[0x73] = (a1[1] & 0x7f) >> 6;
  ((uint4 *)a0)[0x74] = (a1[1] & 0x3f) >> 5;
  v1 = a1[1];
  ((uint4 *)a0)[0x75] = v1 & 0xf;
  ((unsigned int *)a0)[0x76] = 8;
  ((uint4 *)a0)[0x77] = (uint4)a1[2];
  ((uint4 *)a0)[0x78] = (uint4)a1[3];
  ((uint4 *)a0)[0x6c] = (uint4)(a1[4] >> 7);
  ((uint4 *)a0)[0x69] = (a1[4] & 0x7f) >> 6;
  _ZN10CCanNissan8Temp2StrEi(a0,1);
  _ZN10CCanNissan8Temp2StrEi(a0,0);
  if ((memcmp((void *)((int4)a0 + 0xffa),a1,5)) && (memcpy((void *)((int4)a0 + 0xffa),a1,5), (int4)((uint4)v1 << 0x1b) <= -1)) {
    _ZN4CCan8HandleACEv(a0); // tail-call
    return;
  }
  return;
}


// Function: CCanNissan::DealDriveInfo @ 0x122ac0
void CCanNissan::DealDriveInfo(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[5] = 1;
  ((unsigned int *)a0)[6] = 1;
  ((int4 *)a0)[10] = (uint4)*a1 + (uint4)a1[1] * 0x100;
  ((int4 *)a0)[0xb] = (uint4)a1[2] + (uint4)a1[3] * 0x100;
  return;
}


// Function: CCanNissan::DealAvm @ 0x122adc
void CCanNissan::DealAvm(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x3d9] = 1;
  ((unsigned int *)a0)[0x3da] = 1;
  ((uint4 *)a0)[0x3db] = (uint4)*a1;
  ((uint4 *)a0)[0x3dc] = (uint4)(a1[1] >> 7);
  ((uint4 *)a0)[0x3dd] = (a1[1] & 0x7f) >> 6;
  ((uint4 *)a0)[0x3de] = (a1[1] & 0x3f) >> 5;
  ((uint4 *)a0)[0x3df] = (a1[1] & 0x1f) >> 4;
  ((uint4 *)a0)[0x3e0] = (a1[1] & 0xf) >> 3;
  ((uint4 *)a0)[0x3e1] = (a1[1] & 7) >> 2;
  ((uint4 *)a0)[0x3e2] = (uint4)a1[2];
  ((uint4 *)a0)[0x3e3] = (uint4)(a1[3] >> 7);
  return;
}


// Function: CCanNissan::DealDrivingAids @ 0x122b36
void CCanNissan::DealDrivingAids(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x3c6] = 1;
  ((unsigned int *)a0)[0x3c7] = 1;
  ((uint4 *)a0)[0x3c8] = (uint4)(*a1 >> 7);
  ((uint4 *)a0)[0x3c9] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[0x3ca] = (*a1 & 0x3f) >> 5;
  return;
}


// Function: CCanNissan::DealEraGlonass @ 0x122b5e
void CCanNissan::DealEraGlonass(void *a0,char *a1)
{
  if (((char *)a0)[0xfec] != *a1) {
    ((char *)a0)[0xfec] = *a1;
    _Z11Can_MuteSeth(*a1 == '\x01'); // tail-call
    return;
  }
  return;
}


// Function: CCanNissan::DealVer @ 0x122b7a
void CCanNissan::DealVer(void *a0,char *a1)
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


// Function: CCanNissan::SendTime @ 0x122bb2
unsigned int CCanNissan::SendTime(int4 *a0)
{
  uint4 v1; // r0
  char v10; // stack - 0x21
  char v11; // stack - 0x18
  char v12; // stack - 0x16
  int4 v2; // r0
  unsigned int v3; // r1
  unsigned int v4; // r1
  char v5 [8];
  char v6; // stack - 0x24
  unsigned long long v7;
  uint1 v8; // stack - 0x23
  char v9; // stack - 0x22
  
  v7 = _ZNK4CCan13GetCanSubTypeEv(a0);
  v3 = (unsigned int)((uint8)v7 >> 0x20);
  v2 = (int4)v7;
  if (v2 != 2) {
    v7 = _ZNK4CCan13GetCanSubTypeEv(a0);
    v3 = (unsigned int)((uint8)v7 >> 0x20);
    v2 = (int4)v7;
    if (v2 != 4) {
      v7 = _ZNK4CCan13GetCanSubTypeEv(a0);
      v3 = (unsigned int)((uint8)v7 >> 0x20);
      v2 = (int4)v7;
      if (v2 != 6) {
        v1 = _Z12GetTickCountv(v2,v3);
        if (v1 > a0[999] + 800U) {
          a0[999] = v1;
          _Z12GetLocalTimeP11_SYSTEMTIME(v5);
          *(char *)&a0[0x3e9] = v11;
          ((char *)a0)[0xfa5] = v12;
          v6 = 1;
          v2 = _Z14Can_TimeFormatv(v4);
          v9 = ((char *)a0)[0xfa5];
          v8 = *(uint1 *)&a0[0x3e9];
          if (v2) { // branch-flip
            if (0xc <= v8) { // branch-flip
              if (v8 != 0xc)
                v8 -= 0xc;
              v10 = 0xc0;
            }
            else {
              if (!v8)
                v8 = 0xc;
              v10 = 0x40;
            }
          }
          else {
            v10 = 0;
          }
          (**(code **)(*a0 + 0x2c))(a0,0xc6,&v6,4);
          return 1;
        }
        return 0;
      }
    }
  }
  v1 = _Z12GetTickCountv(v2,v3);
  if (v1 > a0[999] + 800U) {
    a0[999] = v1;
    _Z12GetLocalTimeP11_SYSTEMTIME(v5);
    v9 = 1;
    *(char *)&a0[0x3e9] = v11;
    v8 = v11;
    ((char *)a0)[0xfa5] = v12;
    v6 = v12;
    (**(code **)(*a0 + 0x2c))(a0,200,&v6,3);
    return 1;
  }
  return 0;
}


// Function: CCanNissan::SendCompass @ 0x122cac
unsigned int CCanNissan::SendCompass(int4 *a0,uint4 a1,unsigned int a2)
{
  int4 *v1;
  uint4 v2; // r0
  int4 v3; // r0
  unsigned int v4; // r0
  uint4 v5; // stack - 0x1c
  int4 *v6;
  unsigned int v7; // stack - 0x18
  int4 v8; // stack - 0x14
  
  v1 = dat_252818;
  v8 = *dat_252818;
  v6 = a0;
  v5 = a1;
  v7 = a2;
  v2 = _Z12GetTickCountv(a0,a1);
  if (v2 <= a0[0x401] + 200U) // branch-flip
    v4 = 0;
  else {
    a0[0x401] = v2;
    _Z15Can_GetNaviInfoR12Can_NaviInfo(&a0[0x1fc]);
    v3 = __aeabi_uidiv((a0[0x200] + 0xb) * 2,0x2d);
    v7 = 0;
    v2 = v3 + 1;
    if (0x11 <= v2)
      v2 = 1;
    v5._0_2_ = CONCAT11((char)v2,3);
    v5 = (uint4)(uint2)v5;
    (**(code **)(*a0 + 0x2c))(a0,0xc6,&v5,2,v6);
    v4 = 1;
  }
  if (v8 != *v1)
    __stack_chk_fail(); // no-return
  return v4;
}


// Function: CCanNissan::DealKey @ 0x122d7c
char CCanNissan::DealKey(void *a0,uint4 a1,int4 a2) // return-dupe x6, ternary
{
  char v1; // r0
  unsigned int v2; // r1
  uint4 v3;
  void *v4;
  
  v4 = a0;
  v3 = a1;
  if ((_ZNK4CCan13GetCanSubTypeEv(a0) != 7) && (_ZNK4CCan13GetCanSubTypeEv(a0) != 0xb)) {
    if (a2 == 1) {
label_122f5e:
      if (a1 == 7) {
        v2 = 0x10005;
        _ZN4CCan15HandleKeyDirectEi(a0,v2); // return-dupe
        return 1;
      }
      if (7 < a1) {
        if (a1 == 0x15) {
          v2 = 0x10023;
          _ZN4CCan15HandleKeyDirectEi(a0,v2);
          return 1;
        }
        if (0x15 < a1) {
          if (a1 != 0x16) { // branch-flip
            if (a1 != 0x87)
              return 1;
            v2 = 0x10012;
          }
          else {
            if ((((_ZNK4CCan13GetCanSubTypeEv(a0) == 2) || (_ZNK4CCan13GetCanSubTypeEv(a0) == 1)) || ((_ZNK4CCan13GetCanSubTypeEv(a0) == 6 || ((_ZNK4CCan13GetCanSubTypeEv(a0) == 5 || (_ZNK4CCan13GetCanSubTypeEv(a0) == 7)))))) || ((_ZNK4CCan13GetCanSubTypeEv(a0) == 8 || (_ZNK4CCan13GetCanSubTypeEv(a0) == 9)))) {
              _ZN10CCanNissan13SendCameraKeyEh(a0,1);
              return 1;
            }
            v2 = 0x1002c;
          }
          _ZN4CCan15HandleKeyDirectEi(a0,v2);
          return 1;
        }
        if (a1 != 9) { // branch-flip
          if (a1 != 10)
            return 1;
          if (_ZNK4CCan13GetCanSubTypeEv(a0) != 3) {
            if (_ZNK4CCan13GetCanSubTypeEv(a0) != 0xc) {
              v2 = 0x10004;
              _ZN4CCan15HandleKeyDirectEi(a0,v2);
              return 1;
            }
            goto label_123006;
          }
        }
        else if (_ZNK4CCan13GetCanSubTypeEv(a0) == 0xc)
          return 1;
        v2 = 0x10003;
        _ZN4CCan15HandleKeyDirectEi(a0,v2);
        return 1;
      }
      if (a1 == 2) {
        v2 = 0x10002;
        _ZN4CCan15HandleKeyDirectEi(a0,v2);
        return 1;
      }
      if (a1 <= 2) {
        if (a1 != 1)
          return 1;
        v2 = 0x10001;
        _ZN4CCan15HandleKeyDirectEi(a0,v2);
        return 1;
      }
      if (a1 == 3) {
        v2 = 0x10044;
        _ZN4CCan15HandleKeyDirectEi(a0,v2);
        return 1;
      }
      if (a1 != 4)
        return 1;
      if (((((_ZNK4CCan13GetCanSubTypeEv(a0) != 2) && (_ZNK4CCan13GetCanSubTypeEv(a0) != 1)) && (_ZNK4CCan13GetCanSubTypeEv(a0) != 6)) && ((_ZNK4CCan13GetCanSubTypeEv(a0) != 5 && (_ZNK4CCan13GetCanSubTypeEv(a0) != 8)))) && (_ZNK4CCan13GetCanSubTypeEv(a0) != 9)) {
        v2 = 0x10043;
        _ZN4CCan15HandleKeyDirectEi(a0,v2);
        return 1;
      }
label_123006:
      v1 = 1;
      if (((char *)a0)[0xff8])
        return 1;
      goto label_123010;
    }
  }
  else {
    if (a2 == 1) {
      ((char *)a0)[0xff9] = (char)a1;
      if (0x27 <= a1) { // branch-flip
        if (a1 == 0xe0) {
          if (_ZN4CCan11CurrenPowerEv(a0) != 3)
            return 0;
          v2 = 0x1005d;
          _ZN4CCan15HandleKeyDirectEi(a0,v2); // return-dupe
          return 0;
        }
        if (a1 == 0xe1) {
          if (_ZN4CCan11CurrenPowerEv(a0) == 3)
            return 0;
          v2 = 0x1005e;
          _ZN4CCan15HandleKeyDirectEi(a0,v2);
          return 0;
        }
      }
      else {
        if (0x23 <= a1) {
          a1 -= 0x22;
          ((unsigned int *)a0)[0x3e4] = 1;
          ((unsigned int *)a0)[0x3e5] = 1;
          ((uint4 *)a0)[0x3e6] = a1;
          v3 = (uint4)dat_25adbc;
          if (v3 == a1)
            return 0;
          dat_25adbc = (char)a1;
          _ZN4CCan7GotoWinEi(a0,0xdb,v3,0x25adbc,v4);
          if (((int4 *)a0)[0x3e6] == 3 || ((int4 *)a0)[0x3e6] == 1) {
            _Z11Can_MuteSeth(1);
            return 0;
          }
          _Z11Can_MuteSeth(0);
          return 0;
        }
        if (((a1 == 3) || (a1 == 4)) && (((int4 *)a0)[0x3e6] != 3 && ((int4 *)a0)[0x3e6] != 1)) {
          if (((char *)a0)[0xff8])
            return 0;
          ((char *)a0)[0xff8] = 1;
          return 0;
        }
      }
      if (((int4 *)a0)[0x3e6] == 3 || ((int4 *)a0)[0x3e6] == 1)
        return 0;
      goto label_122f5e;
    }
    if (a2) goto label_122eb4;
    if ((uint1)(((char *)a0)[0xff8] - 1U) <= 0xfd) {
      if (((char *)a0)[0xff9] != '\x03') { // branch-flip
        if (((char *)a0)[0xff9] != '\x04') goto label_122ea8;
        v2 = 0x10043;
      }
      else {
        v2 = 0x10044;
      }
      _ZN4CCan15HandleKeyDirectEi(a0,v2);
    }
label_122ea8:
    ((char *)a0)[0xff8] = 0;
  }
label_122eb4:
  _ZN4CCan10DealVolKeyEiiii(a0,1,2,a1,a2 == 2,v3);
  if ((((_ZNK4CCan13GetCanSubTypeEv(a0) == 2) || (_ZNK4CCan13GetCanSubTypeEv(a0) == 1)) || ((_ZNK4CCan13GetCanSubTypeEv(a0) == 6 || (((_ZNK4CCan13GetCanSubTypeEv(a0) == 5 || (_ZNK4CCan13GetCanSubTypeEv(a0) == 8)) || (_ZNK4CCan13GetCanSubTypeEv(a0) == 9)))))) && (!a2)) {
    if ((uint1)(((char *)a0)[0xff8] - 1U) <= 0xfd)
      _ZN4CCan15HandleKeyDirectEi(a0,0x10043);
    ((char *)a0)[0xff8] = 0;
  }
  if ((_ZNK4CCan13GetCanSubTypeEv(a0) != 0xc) || (a2))
    return 0;
  if ((uint1)(((char *)a0)[0xff8] - 1U) <= 0xfd) {
    _ZN4CCan9GetBtInfoEv(a0);
    v2 = (((char *)a0)[0xbd0] != '\x04') ? 0x10003 : 0x10004; // branch-flip
    _ZN4CCan15HandleKeyDirectEi(a0,v2);
  }
  v1 = 0;
label_123010:
  ((char *)a0)[0xff8] = v1;
  return v1;
}


// Function: CCanNissan::HandleCanCmd @ 0x1230c8
unsigned int CCanNissan::HandleCanCmd(unsigned int a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x10
{
  uint1 v1;
  char v2;
  char v3;
  unsigned int v4; // r2
  
  v1 = ((uint1 *)a1)[1];
  if (v1 == 0x29) {
    _ZN10CCanNissan7DealEPSEPh(a0,(int4)a1 + 3,a2,0x29,a3);
    return 1;
  }
  if (v1 <= 0x29) {
    if (v1 != 0x22) { // branch-flip
      if (v1 <= 0x22) {
        if (v1 == 0x20) {
          v2 = ((char *)a1)[3];
          v3 = ((char *)a1)[4];
          if (_ZN4CCan10SwStudyingEii(a0,(uint1)v2,(uint1)v3))
            return 1;
          _ZN10CCanNissan7DealKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
          return 1;
        }
        if (v1 != 0x21)
          return 1;
        _ZN10CCanNissan6DealACEPh(a0,(int4)a1 + 3);
        return 1;
      }
      if (v1 != 0x23) {
        if (v1 != 0x28)
          return 1;
        _ZN10CCanNissan12DealBaseInfoEPh(a0,(int4)a1 + 3);
        return 1;
      }
      v4 = 1;
    }
    else {
      v4 = 0;
    }
    _ZN10CCanNissan9DealRadarEPhi(a0,(int4)a1 + 3,v4);
    return 1;
  }
  if (v1 == 0x50) {
    _ZN10CCanNissan13DealDriveInfoEPh(a0,(int4)a1 + 3);
    return 1;
  }
  if (v1 <= 0x50) {
    if (v1 == 0x2f) {
      _ZN10CCanNissan8DealModeEh(a0,(uint1)((char *)a1)[3]);
      return 1;
    }
    if (v1 != 0x30)
      return 1;
    _ZN10CCanNissan7DealVerEPh(a0,(int4)a1 + 3);
    return 1;
  }
  if (v1 == 0x94) {
    _ZN10CCanNissan7DealAvmEPh(a0,(int4)a1 + 3);
    return 1;
  }
  if (v1 != 0x95)
    return 1;
  if (_ZNK4CCan13GetCanSubTypeEv(a0) == 4) {
    _ZN10CCanNissan15DealDrivingAidsEPh(a0,(int4)a1 + 3);
    return 1;
  }
  if ((((_ZNK4CCan13GetCanSubTypeEv(a0) != 5) && (_ZNK4CCan13GetCanSubTypeEv(a0) != 7)) && (_ZNK4CCan13GetCanSubTypeEv(a0) != 9)) && (_ZNK4CCan13GetCanSubTypeEv(a0) != 0xb))
    return 1;
  _ZN10CCanNissan14DealEraGlonassEPh(a0,(int4)a1 + 3);
  return 1;
}


// Function: CCanNissan::CalcKeyCnt @ 0x1231b0
void CCanNissan::CalcKeyCnt(void *a0)
{
  unsigned int v1; // r1
  uint1 v2; // r3
  
  if ((_ZNK4CCan13GetCanSubTypeEv(a0) != 7) && (_ZNK4CCan13GetCanSubTypeEv(a0) != 0xb)) {
    if ((((_ZNK4CCan13GetCanSubTypeEv(a0) != 2) && (_ZNK4CCan13GetCanSubTypeEv(a0) != 1)) && (_ZNK4CCan13GetCanSubTypeEv(a0) != 6)) && (((_ZNK4CCan13GetCanSubTypeEv(a0) != 5 && (_ZNK4CCan13GetCanSubTypeEv(a0) != 8)) && (_ZNK4CCan13GetCanSubTypeEv(a0) != 9)))) {
      if (((_ZNK4CCan13GetCanSubTypeEv(a0) == 0xc) && ((uint1)(((char *)a0)[0xff8] - 1U) <= 0xfd)) && (v2 = ((char *)a0)[0xff8] + 1, ((uint1 *)a0)[0xff8] = v2, 9 <= v2)) {
        ((char *)a0)[0xff8] = 0xff;
        _ZN4CCan9GetBtInfoEv(a0);
        if (2 <= ((uint1 *)a0)[0xbd0]) {
          v1 = 0x10004;
          _ZN4CCan15HandleKeyDirectEi(a0,v1); // return-dupe, tail-call
          return;
        }
      }
    }
    else if (((uint1)(((char *)a0)[0xff8] - 1U) <= 0xfd) && (v2 = ((char *)a0)[0xff8] + 1, ((uint1 *)a0)[0xff8] = v2, 9 <= v2)) {
      ((char *)a0)[0xff8] = 0xff;
      _ZN10CCanNissan13SendCameraKeyEh(a0,1); // tail-call
      return;
    }
  }
  else if (((uint1)(((char *)a0)[0xff8] - 1U) <= 0xfd) && (v2 = ((char *)a0)[0xff8] + 1, ((uint1 *)a0)[0xff8] = v2, 0xb <= v2)) {
    ((char *)a0)[0xff8] = 0xff;
    if (((char *)a0)[0xff9] != '\x03') { // branch-flip
      if (((char *)a0)[0xff9] != '\x04')
        return;
      v1 = 0x1003f;
    }
    else {
      v1 = 0x1003e;
    }
    _ZN4CCan15HandleKeyDirectEi(a0,v1);
    return;
  }
  return;
}


// Function: CCanNissan::CarSet2 @ 0x1232b8
void CCanNissan::CarSet2(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0xc6,&v1,2,a0);
  return;
}


// Function: CCanNissan::SendQuery @ 0x12330c
void CCanNissan::SendQuery(void *a0) // return-dupe
{
  uint4 v1; // r0
  int4 v2; // r0
  unsigned int v3; // r1
  unsigned long long v4;
  
  v4 = _ZNK4CCan13GetCanSubTypeEv(a0);
  v3 = (unsigned int)((uint8)v4 >> 0x20);
  v2 = (int4)v4;
  if (v2 != 5) {
    v4 = _ZNK4CCan13GetCanSubTypeEv(a0);
    v3 = (unsigned int)((uint8)v4 >> 0x20);
    v2 = (int4)v4;
    if (v2 != 9)
      return;
  }
  v1 = _Z12GetTickCountv(v2,v3);
  if (v1 <= ((int4 *)a0)[0x3fc] + 800U)
    return;
  ((uint4 *)a0)[0x3fc] = v1;
  _ZN10CCanNissan5QueryEhh(a0,0x94,0); // tail-call
  return;
}


// Function: CCanNissan::SendPowMode @ 0x123364
void CCanNissan::SendPowMode(void *a0) // return-dupe, ternary
{
  uint4 v1; // r0
  int4 v2; // r0
  unsigned int v3; // r1
  unsigned long long v4;
  
  v4 = _ZNK4CCan13GetCanSubTypeEv(a0);
  v3 = (unsigned int)((uint8)v4 >> 0x20);
  v2 = (int4)v4;
  if (v2 != 7) {
    v4 = _ZNK4CCan13GetCanSubTypeEv(a0);
    v3 = (unsigned int)((uint8)v4 >> 0x20);
    v2 = (int4)v4;
    if (v2 != 0xb)
      return;
  }
  v1 = _Z12GetTickCountv(v2,v3);
  if (v1 <= ((int4 *)a0)[0x3fd] + 800U)
    return;
  ((uint4 *)a0)[0x3fd] = v1;
  v3 = (_ZN4CCan11CurrenPowerEv(a0) != 3) ? 0xe2 : 0xe3; // branch-flip
  _ZN10CCanNissan9EuropaCmdEhh(a0,v3,0); // tail-call
  return;
}


// Function: CCanNissan::SendSourceInfo @ 0x1233ac
unsigned int CCanNissan::SendSourceInfo(int4 *a0) // ternary
{
  int4 *v1;
  int4 v10;
  char v11;
  char v12 [48]; // stack - 0x4c
  unsigned int v13; // stack - 0x54
  unsigned long long v14;
  unsigned int v15; // stack - 0x50
  int4 v16; // stack - 0x1c
  int4 v2;
  unsigned int v3; // r0
  unsigned int v4; // r1
  unsigned int v5; // r1
  unsigned int v6; // r1
  uint4 v7;
  char *v8;
  char v9; // r3
  
  v1 = dat_252818;
  v16 = *dat_252818;
  _ZN10CCanNissan10CalcKeyCntEv(a0);
  _ZN10CCanNissan9SendQueryEv(a0);
  _ZN10CCanNissan11SendPowModeEv(a0);
  _ZN10CCanNissan11SendCompassEv(a0);
  v10 = dat_25adc0;
  v14 = _Z13Gan_IsVolMutev(v4);
  v2 = dat_25adc4;
  v3 = (unsigned int)((uint8)v14 >> 0x20);
  if (v10 != (int4)v14) { // branch-flip
label_1233ea:
    v14 = _Z13Can_IsVolShowv(v3);
    if ((int4)v14) {
      v14 = _Z10Can_GetVolv((int4)((uint8)v14 >> 0x20));
      dat_25adc4 = (int4)v14;
      v14 = _Z13Gan_IsVolMutev((int4)((uint8)v14 >> 0x20));
      dat_25adc0 = (int4)v14;
      *(char *)&a0[0x2f3] = _Z10Can_GetVolv((int4)((uint8)v14 >> 0x20));
      if (_Z13Gan_IsVolMutev(v5))
        *(uint1 *)&a0[0x2f3] = *(uint1 *)&a0[0x2f3] | 0x80;
      (**(code **)(*a0 + 0x2c))(a0,0xc4,&a0[0x2f3],1);
      _Z5Sleepi(2);
    }
  }
  else {
    v14 = _Z10Can_GetVolv(v3);
    v3 = (unsigned int)((uint8)v14 >> 0x20);
    if (v2 != (int4)v14) goto label_1233ea;
  }
  v11 = '\0';
  _ZN4CCan9GetBtInfoEv(a0);
  v7 = (uint4)*(uint1 *)&a0[0x2f4] - 2 & 0xff;
  if (v7 <= 2)
    v11 = *(char *)(v7 + 0x2419b4);
  dat_25bbb4 = v11;
  memset(v12,0,0x30);
  memset(v12,0,0x30);
  v12[1] = 1;
  v7 = 0;
  v12[0] = v11;
  if (v11) {
    v7 = strlen((char *)&a0[0x2f6]);
    v8 = &v12[1];
    for (v10 = 0; v10 < (int4)v7; v10 = v10 + 1) {
      v8 = &v8[1];
      *v8 = ((char *)a0)[v10 + 0xbd8];
    }
  }
  if (memcmp((void *)((int4)a0 + 0xfa6),v12,0x30)) {
    memcpy((void *)((int4)a0 + 0xfa6),v12,0x30);
    a0[0x3fa] = 0;
  }
  if (a0[0x3fa] <= 2) {
    a0[0x3fa] = a0[0x3fa] + 1;
    (**(code **)(*a0 + 0x2c))(a0,0xc5,v12,v7 + 2);
  }
  _ZN10CCanNissan8SendTimeEv(a0);
  v13 = 0;
  v15 = 0;
  v3 = _Z13Can_GetUIModev(v6);
  switch(v3) {
    case 1:
      v13 = CONCAT22(v13._2_2_,0x101);
      _ZN4CCan12GetRadioInfoEv(a0);
      v9 = (4 <= *(uint1 *)&a0[0x32a]) ? 0x10 : 0; // branch-flip
      v13._0_3_ = CONCAT12(v9,(unsigned short)v13);
      v13 = CONCAT13((char)a0[0x32b],(undefined3)v13);
      v15._0_2_ = CONCAT11(((char *)a0)[0xca9],(char)((uint4)a0[0x32b] >> 8));
      goto label_1235c8;
    case 2:
      v13 = CONCAT22(v13._2_2_,0x1002);
      _ZN4CCan12GetMediaInfoEv(a0);
      if (!*(char *)&a0[0x1ee]) goto label_1235c8;
      if (a0[0x1ef]) {
        v13 = CONCAT13((char)*(unsigned short *)&a0[0x1f0],(undefined3)v13);
        v15 = CONCAT31(v15._1_3_,(char)((unsigned short *)a0)[0x3e1]);
      }
      goto label_123590;
    case 3:
    case 4:
      v13 = CONCAT22(v13._2_2_,0x1308);
      _ZN4CCan12GetMediaInfoEv(a0);
      if (!*(char *)&a0[0x1ee]) goto label_1235c8;
      if (a0[0x1ef]) {
        v13._0_3_ = CONCAT12((char)*(unsigned short *)&a0[0x1f0],(unsigned short)v13);
        v13 = CONCAT13((char)((uint2)*(unsigned short *)&a0[0x1f0] >> 8),(undefined3)v13);
      }
label_123590:
      if (a0[0x1f1]) {
        v15._0_2_ = CONCAT11(*(char *)&a0[0x1f2],(char)v15);
        v15._0_3_ = CONCAT12(((char *)a0)[0x7c9],(unsigned short)v15);
        v15 = CONCAT13(((char *)a0)[0x7ca],(undefined3)v15);
      }
      goto label_1235c8;
    case 5:
      v9 = 0xb;
      break;
    case 6:
    case 10:
      v9 = 3;
      break;
    default:
      v9 = 7;
      break;
    case 9:
      v9 = 6;
    
  }
  v13._0_2_ = CONCAT11(0x30,v9);
label_1235c8:
  (**(code **)(*a0 + 0x2c))(a0,0xc0,&v13,8);
  if (v16 == *v1)
    return 0;
  __stack_chk_fail(); // no-return
}

