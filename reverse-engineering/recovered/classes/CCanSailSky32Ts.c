// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanSailSky32Ts::CCanSailSky32Ts @ 0x1e894c
unsigned int * CCanSailSky32Ts::CCanSailSky32Ts(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x2516f0;
  _ZN4CCan10SetCanTypeEj(a0,0x189);
  *(char *)&a0[0x3ce] = 0;
  memset(&a0[0x3c6],0,0x20);
  a0[0x3cf] = 0;
  a0[0x3d0] = 0;
  return a0;
}


// Function: CCanSailSky32Ts::CarSet @ 0x1e8c7e
void CCanSailSky32Ts::CarSet(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0xc6,&v1,2,a0);
  return;
}


// Function: CCanSailSky32Ts::Query @ 0x1e8c96
void CCanSailSky32Ts::Query(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0x90,&v1,2,a0);
  return;
}


// Function: CCanSailSky32Ts::Stop @ 0x1e88fe
unsigned int CCanSailSky32Ts::Stop(void)
{
  return 0;
}


// Function: CCanSailSky32Ts::Start @ 0x1e8902
unsigned int CCanSailSky32Ts::Start(int4 *a0)
{
  _ZN4CCan10DisconnectEv();
  _Z5Sleepi(10);
  (**(code **)(*a0 + 0x18))(a0);
  return 0;
}


// Function: CCanSailSky32Ts::~CCanSailSky32Ts @ 0x1e891c
unsigned int * CCanSailSky32Ts::~CCanSailSky32Ts(unsigned int *a0)
{
  *a0 = 0x2516f0;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanSailSky32Ts::~CCanSailSky32Ts @ 0x1e8938
unsigned int CCanSailSky32Ts::~CCanSailSky32Ts(unsigned int a0)
{
  _ZN15CCanSailSky32TsD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanSailSky32Ts::DealSpeedInfo @ 0x1e898c
void CCanSailSky32Ts::DealSpeedInfo(void *a0,void *a1)
{
  uint4 v1; // r3
  
  ((unsigned int *)a0)[5] = 1;
  ((unsigned int *)a0)[6] = 1;
  v1 = ((uint1 *)a1)[5] >> 7;
  ((uint4 *)a0)[0x22] = v1;
  if (v1) { // branch-flip
    v1 = 0;
    ((unsigned int *)a0)[0x19] = 0;
  }
  else {
    ((uint4 *)a0)[0x19] = (((uint1 *)a1)[5] & 0x7f) >> 6;
    v1 = (((uint1 *)a1)[5] & 0x3f) >> 5;
  }
  ((uint4 *)a0)[0x1a] = v1;
  return;
}


// Function: CCanSailSky32Ts::DealSetInfo @ 0x1e89b4
void CCanSailSky32Ts::DealSetInfo(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x3c6] = 1;
  ((unsigned int *)a0)[0x3c7] = 1;
  ((uint4 *)a0)[0x3c8] = (uint4)(*a1 >> 7);
  ((uint4 *)a0)[0x3c9] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[0x3ca] = (*a1 & 0x3f) >> 5;
  ((uint4 *)a0)[0x3cb] = (*a1 & 0x1f) >> 4;
  ((uint4 *)a0)[0x3cc] = (*a1 & 0xf) >> 3;
  ((uint4 *)a0)[0x3cd] = (*a1 & 7) >> 2;
  return;
}


// Function: CCanSailSky32Ts::DealBaseInfo @ 0x1e89fa
void CCanSailSky32Ts::DealBaseInfo(void *a0,uint1 *a1)
{
  ((char *)a0)[0x438] = 1;
  ((char *)a0)[0x439] = 1;
  ((uint1 *)a0)[0x43b] = (uint1)(((uint4)*a1 << 0x1e) >> 0x1f);
  ((uint1 *)a0)[0x43a] = (uint1)(((uint4)*a1 << 0x1f) >> 0x1f);
  ((uint1 *)a0)[0x43d] = (uint1)(((uint4)*a1 << 0x1c) >> 0x1f);
  ((uint1 *)a0)[0x43c] = (uint1)(((uint4)*a1 << 0x1d) >> 0x1f);
  ((uint1 *)a0)[0x43e] = (uint1)(((uint4)*a1 << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0x43f] = (uint1)(((uint4)*a1 << 0x1a) >> 0x1f);
  if (((uint1 *)a0)[0xf38] != (*a1 & 0x3f)) {
    ((uint1 *)a0)[0xf38] = *a1 & 0x3f;
    _ZN4CCan7GotoWinEi(a0,0x80); // tail-call
    return;
  }
  return;
}


// Function: CCanSailSky32Ts::SendSrcInfo @ 0x1e8a5c
unsigned int CCanSailSky32Ts::SendSrcInfo(int4 *a0,unsigned int a1) // ternary x3
{
  int4 *v1;
  char v10; // stack - 0xf3
  char v11; // stack - 0xf2
  char v12; // stack - 0xf1
  uint1 v13; // stack - 0xf0
  char v14; // stack - 0xef
  int4 v15; // stack - 0x14
  uint4 v2; // r0
  int4 v3; // r0
  unsigned int v4;
  unsigned int v5; // r1
  unsigned int v6; // r1
  char v7; // stack - 0xf4
  char v8 [204]; // stack - 0xe0
  unsigned long long v9;
  
  v1 = dat_252818;
  v15 = *dat_252818;
  v2 = _Z12GetTickCountv(a0,a1);
  if (v2 < a0[0x3cf] + 800U) {
    v4 = 0;
    goto label_1e8b6c;
  }
  a0[0x3cf] = v2;
  memset(&v7,0,0x14);
  v9 = _Z13Can_GetUIModev();
  v4 = (unsigned int)((uint8)v9 >> 0x20);
  v3 = (int4)v9;
  if (v3 != 1) { // branch-flip
    if ((1 <= v3) && (v3 <= 4)) {
      v7 = 5;
      if ((v3 != 2) && (v7 = 2, v3 != 3))
        v7 = 3;
      _ZN4CCan12GetMediaInfoEv(a0);
      v4 = v6;
      if ((*(char *)&a0[0x1ee]) && (a0[0x1f1])) {
        v10 = (a0[0x1f6]) ? 2 : 1; // branch-flip
        v2 = *(uint2 *)&a0[0x1f0];
        v11 = (char)(*(uint2 *)&a0[0x1f0] >> 8);
        v12 = (char)v2; // crossjump-dupe
      }
    }
    else {
      v7 = 4;
    }
  }
  else {
    _ZN4CCan12GetRadioInfoEv(a0);
    v7 = 0;
    v10 = (4 <= *(uint1 *)&a0[0x32a]) ? 0x10 : 0; // branch-flip
    v2 = a0[0x32b];
    v11 = (char)(v2 >> 8);
    v4 = v5;
    v12 = (char)v2;
  }
  v13 = _Z10Can_GetVolv(v4) & 0x7f;
  if (_Z13Gan_IsVolMutev())
    v13 |= 0x80;
  memset(v8,0,0xcc);
  _Z13Can_GetBtInfoR9CanBTInfo(v8);
  if (v8[0] != '\x04') { // branch-flip
    if (v8[0] != '\x03') { // branch-flip
      v14 = (v8[0] != '\x02') ? 3 : 0; // branch-flip
    }
    else {
      v14 = 2;
    }
  }
  else {
    v14 = 1;
  }
  (**(code **)(*a0 + 0x2c))(a0,0x82,&v7,7);
  v4 = 1;
label_1e8b6c:
  if (v15 == *v1)
    return v4;
  __stack_chk_fail(); // no-return
}


// Function: CCanSailSky32Ts::TimeSet @ 0x1e8b80
void CCanSailSky32Ts::TimeSet(int4 *a0,unsigned int a1) // return-dupe
{
  char v1 [8]; // stack - 0x28
  uint2 v2 [10]; // stack - 0x20
  unsigned long long v3;
  
  v3 = _Z12GetTickCountv(a0,a1);
  if ((uint4)v3 < a0[0x3d0] + 800U)
    return;
  a0[0x3d0] = _Z12GetTickCountv((uint4)v3,(int4)((uint8)v3 >> 0x20));
  memset(v2,0,0x10);
  _Z12GetLocalTimeP11_SYSTEMTIME(v2);
  if (0x7c1 <= v2[0]) // branch-flip
    v1[0] = (char)v2[0] + '?';
  else {
    v1[0] = '\0';
  }
  (**(code **)(*a0 + 0x2c))(a0,0xc6,v1,6);
  return;
}


// Function: CCanSailSky32Ts::SendSourceInfo @ 0x1e8bfc
unsigned int CCanSailSky32Ts::SendSourceInfo(unsigned int a0)
{
  _ZN15CCanSailSky32Ts11SendSrcInfoEv(a0);
  _ZN15CCanSailSky32Ts7TimeSetEv(a0);
  return 0;
}


// Function: CCanSailSky32Ts::DealVer @ 0x1e8c0e
void CCanSailSky32Ts::DealVer(void *a0,char *a1)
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


// Function: CCanSailSky32Ts::HandleCanCmd @ 0x1e8c46
unsigned int CCanSailSky32Ts::HandleCanCmd(unsigned int a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x5
{
  uint1 v1;
  int4 v2; // r1
  
  v1 = ((uint1 *)a1)[1];
  v2 = (int4)a1 + 3;
  if (v1 == 0x30) {
    _ZN15CCanSailSky32Ts7DealVerEPh(a0,v2,a2,0x30,a3);
    return 0;
  }
  if (0x30 < v1) {
    if (v1 != 0x38)
      return 0;
    _ZN15CCanSailSky32Ts11DealSetInfoEPh(a0,v2);
    return 0;
  }
  if (v1 == 0x22) {
    _ZN15CCanSailSky32Ts12DealBaseInfoEPh(a0,v2);
    return 0;
  }
  if (v1 != 0x26)
    return 0;
  _ZN15CCanSailSky32Ts13DealSpeedInfoEPh(a0,v2);
  return 0;
}

