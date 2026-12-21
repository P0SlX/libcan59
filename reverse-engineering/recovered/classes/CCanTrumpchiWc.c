// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanTrumpchiWc::AirKey @ 0x181416
void CCanTrumpchiWc::AirKey(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x3d,a1,a2,a3);
  return;
}


// Function: CCanTrumpchiWc::CarSet @ 0x181428
void CCanTrumpchiWc::CarSet(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x9b,a1,a2,a3);
  return;
}


// Function: CCanTrumpchiWc::CameraSet @ 0x18143a
void CCanTrumpchiWc::CameraSet(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0xf2,a1,a2,a3);
  return;
}


// Function: CCanTrumpchiWc::ChairHotSet @ 0x18144c
void CCanTrumpchiWc::ChairHotSet(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x3b,a1,a2,a3);
  return;
}


// Function: CCanTrumpchiWc::ChargSet @ 0x181460
unsigned long long CCanTrumpchiWc::ChargSet(int4 *a0,unsigned int a1,unsigned int a2,char a3,char a4,char a5,char a6)
{
  int4 *v1;
  unsigned int v10; // stack - 0x20
  int4 v11; // stack - 0x1c
  char v2;
  char v3; // stack - 0x28
  char v4; // stack - 0x27
  char v5; // stack - 0x26
  char v6; // stack - 0x25
  char v7; // stack - 0x24
  char v8; // stack - 0x23
  unsigned short v9; // stack - 0x22
  
  v1 = dat_252818;
  v9 = (unsigned short)((uint4)a1 >> 0x10);
  v8 = (char)((uint4)a1 >> 8);
  v7 = (char)a1;
  v2 = v7;
  v6 = (char)((uint4)a0 >> 0x18);
  v5 = (char)((uint4)a0 >> 0x10);
  v4 = (char)((uint4)a0 >> 8);
  v3 = SUB41(a0,0);
  v11 = *dat_252818;
  v10 = a2;
  memset(&v3,0,10);
  v4 = (char)a2;
  v3 = v2;
  v6 = a4;
  v7 = a5;
  v8 = a6;
  v5 = a3;
  (**(code **)(*a0 + 0x2c))(a0,0x6e,&v3,10);
  _Z5Sleepi(10);
  if (v11 != *v1)
    __stack_chk_fail(); // no-return
  return CONCAT26(v9,CONCAT15(v8,CONCAT14(v7,CONCAT13(v6,CONCAT12(v5,CONCAT11(v4,v3))))));
}


// Function: CCanTrumpchiWc::EnergySet @ 0x1814cc
void CCanTrumpchiWc::EnergySet(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x6d,a1,a2,a3);
  return;
}


// Function: CCanTrumpchiWc::CCanTrumpchiWc @ 0x180aa4
unsigned int * CCanTrumpchiWc::CCanTrumpchiWc(unsigned int *a0)
{
  _ZN12CCanType5AA5C2Ev(a0);
  *a0 = 0x24c350;
  _ZN4CCan10SetCanTypeEj(a0,0xa1);
  _ZN4CCan13SetSubTypeMaxEj(a0,7);
  *(char *)&a0[0x407] = 0;
  memset((void *)((int4)a0 + 0x101d),0,8);
  a0[0x109] = 1;
  a0[0x10b] = 1;
  a0[0x108] = 1;
  ((char *)a0)[0x1025] = 0;
  ((char *)a0)[0x1026] = 0;
  memset(&a0[0x3c8],0,0xc);
  memset(&a0[0x3cb],0,0x9c);
  memset(&a0[0x3f2],0,0xc);
  memset(&a0[0x3f5],0,0x10);
  memset(&a0[0x3f9],0,0x14);
  memset(&a0[0x3fe],0,0x24);
  a0[0x40a] = 0;
  a0[0x40b] = 0;
  return a0;
}


// Function: CCanTrumpchiWc::Stop @ 0x180a70
unsigned int CCanTrumpchiWc::Stop(void)
{
  return 0;
}


// Function: CCanTrumpchiWc::~CCanTrumpchiWc @ 0x180a74
unsigned int * CCanTrumpchiWc::~CCanTrumpchiWc(unsigned int *a0)
{
  *a0 = 0x24c350;
  _ZN12CCanType5AA5D2Ev(a0);
  return a0;
}


// Function: CCanTrumpchiWc::~CCanTrumpchiWc @ 0x180a90
unsigned int CCanTrumpchiWc::~CCanTrumpchiWc(unsigned int a0)
{
  _ZN14CCanTrumpchiWcD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanTrumpchiWc::DealBaseInfo @ 0x180b54
void CCanTrumpchiWc::DealBaseInfo(void *a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe
{
  uint1 v1;
  char v2;
  uint4 v3;
  int2 v4;
  uint4 v5;
  int4 v6; // r1
  uint4 v7; // r2
  unsigned short v8; // r3
  unsigned long long v9;
  
  v1 = ((uint1 *)a1)[2];
  if (v1 == 5) {
    v6 = 0x10003;
    goto label_180bbe;
  }
  if (6 <= v1) { // branch-flip
    if (v1 == 9) {
      v6 = 0x10044;
      goto label_180bbe;
    }
    if (10 <= v1) { // branch-flip
      if (v1 == 10) {
        v6 = 0x10005;
        goto label_180bbe;
      }
      if (v1 == 0x67) {
        v6 = 0x1001b;
        goto label_180bbe;
      }
    }
    else {
      if (v1 == 6) {
        v6 = 0x10004;
        goto label_180bbe;
      }
      if (v1 == 8) {
        v6 = 0x10043;
        goto label_180bbe;
      }
    }
  }
  else {
    if (v1 == 2) {
      v6 = 0x10002;
      goto label_180bbe;
    }
    if (3 <= v1) { // branch-flip
      if (v1 == 3) {
        v6 = 0x10000;
        goto label_180bbe;
      }
      if (v1 == 4) {
        v6 = 0x10054;
        goto label_180bbe;
      }
    }
    else if (v1 == 1) {
      v6 = 0x10001;
      goto label_180bbe;
    }
  }
  v6 = 0;
label_180bbe:
  v7 = ((uint1 *)a1)[3];
  v5 = dat_25bdd4;
  v3 = dat_25bdd4;
  if (((dat_25bdd4 != v7) && (v3 = v7, v6)) && (v7 == 1)) {
    dat_25bdd4 = v7;
    v9 = _ZN4CCan15HandleKeyDirectEi(a0);
    v6 = (int4)((uint8)v9 >> 0x20);
    v5 = (uint4)v9;
    v3 = dat_25bdd4;
  }
  dat_25bdd4 = v3;
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(v5,v6);
  v2 = ((char *)a1)[6];
  ((char *)a0)[0x442] = ((char *)a1)[7];
  ((char *)a0)[0x443] = v2;
  v8 = 0x157c;
  v4 = ((int2 *)a0)[0x221];
  ((int2 *)a0)[0x221] = -v4;
  v6 = -v4;
  if ((0x157c < v6) || (v8 = 0xea84, v6 <= -0x157d))
    ((unsigned short *)a0)[0x221] = v8;
  v4 = __aeabi_idiv(((int2 *)a0)[0x221] * 0x438,0x157c,v6,0x438,a3);
  ((int2 *)a0)[0x221] = v4;
  if (v4 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v4;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanTrumpchiWc::DealDoorInfo @ 0x180c68
void CCanTrumpchiWc::DealDoorInfo(void *a0,void *a1)
{
  uint1 v1; // r2
  
  ((char *)a0)[0x438] = 1;
  ((char *)a0)[0x439] = 1;
  ((uint1 *)a0)[0x43a] = ((uint1 *)a1)[2] >> 7;
  ((uint1 *)a0)[0x43b] = (uint1)(((uint4)((uint1 *)a1)[2] << 0x19) >> 0x1f);
  ((uint1 *)a0)[0x43c] = (uint1)(((uint4)((uint1 *)a1)[2] << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0x43d] = (uint1)(((uint4)((uint1 *)a1)[2] << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0x43e] = (uint1)(((uint4)((uint1 *)a1)[2] << 0x1c) >> 0x1f);
  ((uint1 *)a0)[0x43f] = (uint1)(((uint4)((uint1 *)a1)[2] << 0x1d) >> 0x1f);
  v1 = ((uint1 *)a1)[2] & 0xfc;
  if (((uint1 *)a0)[0x101c] != v1) {
    ((uint1 *)a0)[0x101c] = v1;
    _ZN4CCan7GotoWinEi(a0,0x80); // tail-call
    return;
  }
  return;
}


// Function: CCanTrumpchiWc::DealPanKey @ 0x180cc8
void CCanTrumpchiWc::DealPanKey(unsigned int a0,int4 a1,int4 a2) // return-dupe
{
  uint4 v1; // r1
  int4 v2; // r1
  
  v1 = a1 - 1U & 0xff;
  if (0x3f <= v1) // branch-flip
    v2 = 0;
  else {
    v2 = *(int4 *)(v1 * 4 + 0x243414);
  }
  if (dat_25bdd8 != a2) {
    if (v2 && a2 == 1) {
      dat_25bdd8 = a2;
      _ZN4CCan15HandleKeyDirectEi(); // tail-call
      return;
    }
    dat_25bdd8 = a2;
    return;
  }
  return;
}


// Function: CCanTrumpchiWc::DealEcdKey @ 0x180d14
void CCanTrumpchiWc::DealEcdKey(int4 a0,int4 a1,int4 a2,unsigned int a3)
{
  unsigned int v1; // r1
  int4 v2; // r3
  
  if (a1 == 1) {
    v2 = *(char *)(a0 + 0x1025);
    if (a2 <= v2) { // branch-flip
      if (v2 <= a2) goto label_180d3c;
      v1 = 0x10002;
    }
    else {
      v1 = 0x10001;
    }
    _ZN4CCan15HandleKeyDirectEi(a0,v1,a2,v2,a3);
label_180d3c:
    *(char *)(a0 + 0x1025) = (char)a2;
    return;
  }
  if (a1 != 2)
    return;
  v2 = *(char *)(a0 + 0x1026);
  if (a2 <= v2) { // branch-flip
    if (v2 <= a2) goto label_180d5a;
    v1 = 0x10043;
  }
  else {
    v1 = 0x10044;
  }
  _ZN4CCan15HandleKeyDirectEi(a0,v1,a2,v2,a3);
label_180d5a:
  *(char *)(a0 + 0x1026) = (char)a2;
  return;
}


// Function: CCanTrumpchiWc::CalcRadar @ 0x180d6c
char CCanTrumpchiWc::CalcRadar(unsigned int a0,int4 a1,unsigned int a2,unsigned int a3)
{
  char v1; // r0
  
  if (0 <= a1 << 0x18) {
    v1 = __aeabi_idiv(a1 * 10,0x7f,a1 << 0x18,a3,a3);
    if (!v1)
      v1 = '\x01';
    return v1;
  }
  return '\0';
}


// Function: CCanTrumpchiWc::DealRadar @ 0x180d8a
void CCanTrumpchiWc::DealRadar(void *a0,char *a1)
{
  char v1;
  
  memset((void *)((int4)a0 + 0x2f8),0,0x1c);
  ((unsigned int *)a0)[0xbe] = 1;
  ((unsigned int *)a0)[0xbf] = 1;
  ((unsigned int *)a0)[0xc4] = _Z12GetTickCountv();
  v1 = *a1;
  ((unsigned int *)a0)[0xc0] = _ZN14CCanTrumpchiWc9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[1];
  ((unsigned int *)a0)[0xc1] = _ZN14CCanTrumpchiWc9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[2];
  ((unsigned int *)a0)[0xc2] = _ZN14CCanTrumpchiWc9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[3];
  ((unsigned int *)a0)[0xc3] = _ZN14CCanTrumpchiWc9CalcRadarEh(a0,(uint1)v1);
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanTrumpchiWc::DealCameraSta @ 0x180dea
void CCanTrumpchiWc::DealCameraSta(void *a0,void *a1)
{
  ((unsigned int *)a0)[0x3f2] = 1;
  ((unsigned int *)a0)[0x3f3] = 1;
  ((uint4 *)a0)[0x3f4] = (uint4)((uint1 *)a1)[1];
  return;
}


// Function: CCanTrumpchiWc::DealCarSet @ 0x180dfc
void CCanTrumpchiWc::DealCarSet(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x3cb] = 1;
  ((unsigned int *)a0)[0x3cc] = 1;
  ((uint4 *)a0)[0x3cd] = (uint4)*a1;
  ((uint4 *)a0)[0x3ce] = (uint4)(a1[1] >> 7);
  ((uint4 *)a0)[0x3cf] = (a1[1] & 0x7f) >> 6;
  ((uint4 *)a0)[0x3d0] = (a1[1] & 0x3f) >> 4;
  ((uint4 *)a0)[0x3d1] = (a1[1] & 0xf) >> 3;
  ((uint4 *)a0)[1000] = (a1[1] & 7) >> 2;
  ((uint4 *)a0)[0x3e9] = a1[1] & 3;
  ((uint4 *)a0)[0x3d2] = (uint4)(a1[2] >> 7);
  ((uint4 *)a0)[0x3d3] = (a1[2] & 0x7f) >> 6;
  ((uint4 *)a0)[0x3d4] = (a1[2] & 0x3f) >> 5;
  ((uint4 *)a0)[0x3d5] = (a1[2] & 0x1f) >> 4;
  ((uint4 *)a0)[0x3d6] = (uint4)a1[3];
  ((uint4 *)a0)[0x3d7] = (uint4)a1[4];
  ((uint4 *)a0)[0x3d8] = (uint4)a1[5];
  ((uint4 *)a0)[0x3d9] = (uint4)a1[6];
  ((uint4 *)a0)[0x3da] = (uint4)a1[7];
  ((uint4 *)a0)[0x3db] = (uint4)(a1[8] >> 7);
  ((uint4 *)a0)[0x3dc] = (a1[8] & 0x7f) >> 6;
  ((uint4 *)a0)[0x3dd] = (a1[8] & 0x3f) >> 5;
  ((uint4 *)a0)[0x3de] = (a1[8] & 0x1f) >> 4;
  ((uint4 *)a0)[0x3df] = (a1[8] & 0xf) >> 3;
  ((uint4 *)a0)[0x3e0] = (a1[8] & 7) >> 2;
  ((uint4 *)a0)[0x3e1] = (a1[8] & 3) >> 1;
  ((uint4 *)a0)[0x3e2] = (uint4)(a1[9] >> 6);
  ((uint4 *)a0)[0x3e3] = (a1[9] & 0x3f) >> 5;
  ((uint4 *)a0)[0x3e4] = (a1[9] & 0x1f) >> 4;
  ((uint4 *)a0)[0x3e5] = (a1[9] & 0xf) >> 2;
  ((uint4 *)a0)[0x3e6] = (a1[9] & 3) >> 1;
  ((uint4 *)a0)[0x3ea] = a1[9] & 1;
  ((uint4 *)a0)[0x3eb] = (uint4)(a1[10] >> 6);
  ((uint4 *)a0)[0x3ec] = (a1[10] & 0x3f) >> 4;
  ((uint4 *)a0)[999] = a1[10] & 1;
  ((uint4 *)a0)[0x3ed] = (uint4)(a1[0xb] >> 7);
  ((uint4 *)a0)[0x3ee] = (a1[0xb] & 0x7f) >> 6;
  ((uint4 *)a0)[0x3ef] = (a1[0xb] & 0x3f) >> 5;
  ((uint4 *)a0)[0x3f0] = (a1[0xb] & 0x1f) >> 4;
  ((uint4 *)a0)[0x3f1] = a1[0xb] & 0xf;
  return;
}


// Function: CCanTrumpchiWc::Temp2Str @ 0x180f58
unsigned int CCanTrumpchiWc::Temp2Str(void *a0,int4 a1,unsigned int a2,unsigned int a3)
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
    if (v3 != 0xff) {
      sprintf(v1,"%.1f℃",SUB84((float8)(int8)v3 * 0.5,0),(int4)(((union { double from; unsigned long long to; }){ .from = (float8)(int8)v3 * 0.5 }).to >> 0x20),a3);
      return 0;
    }
    v2 = "HI";
  }
  else {
    v2 = "LO";
  }
  strcpy(v1,v2);
  return 0;
}


// Function: CCanTrumpchiWc::DealAC @ 0x180fb8
void CCanTrumpchiWc::DealAC(void *a0,uint1 *a1)
{
  uint1 v1;
  uint4 v2; // r2
  
  memset((void *)((int4)a0 + 0x184),0,0x158);
  ((uint1 **)a0)[0x246] = a1;
  ((unsigned int *)a0)[0x61] = 1;
  ((uint4 *)a0)[0x62] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[0x6b] = (*a1 & 0x3f) >> 5;
  ((uint4 *)a0)[0x67] = (*a1 & 7) >> 2;
  ((uint4 *)a0)[99] = *a1 & 1;
  ((uint1 **)a0)[0x246] = &a1[1];
  ((uint4 *)a0)[0x9a] = (uint4)(a1[1] >> 7);
  v2 = (a1[1] & 0x3f) >> 4;
  if (v2) { // branch-flip
    if (v2 == 2)
      ((unsigned int *)a0)[0x65] = 1;
  }
  else {
    ((unsigned int *)a0)[100] = 1;
  }
  ((int4 *)a0)[100] = ((int4)((uint4)a1[1] << 0x1b) >> 0x1f) + 1;
  if (a1[1] & 8)
    ((unsigned int *)a0)[0x66] = 1;
  ((uint1 **)a0)[0x246] = &a1[2];
  ((uint4 *)a0)[0x69] = (a1[2] & 0x3f) >> 5;
  ((uint4 *)a0)[0x6c] = (a1[2] & 0x1f) >> 4;
  ((unsigned int *)a0)[0x3f5] = 1;
  ((unsigned int *)a0)[0x3f6] = 1;
  ((uint4 *)a0)[0x3f7] = (a1[2] & 0xf) >> 2;
  ((uint4 *)a0)[0x3f8] = a1[2] & 3;
  a1[2] = a1[2] & 0xf0;
  v1 = a1[4];
  if (v1 == 1) {
    ((unsigned int *)a0)[0x95] = 1;
    goto label_1810ca;
  }
  if (v1 != 3) {
    if (v1 != 5) {
      if (v1 != 6) {
        if (v1 == 0xb) {
          ((unsigned int *)a0)[0x6f] = 1;
          goto label_1810ca;
        }
        if (v1 == 0xc) {
          ((unsigned int *)a0)[0x6f] = 1;
          goto label_1810c6;
        }
        if (v1 != 0xd) {
          if (v1 != 0xe) goto label_1810ca;
          ((unsigned int *)a0)[0x6f] = 1;
          goto label_1810c2;
        }
        ((unsigned int *)a0)[0x6f] = 1;
      }
      ((unsigned int *)a0)[0x73] = 1;
      goto label_1810ca;
    }
label_1810c2:
    ((unsigned int *)a0)[0x73] = 1;
  }
label_1810c6:
  ((unsigned int *)a0)[0x74] = 1;
label_1810ca:
  ((uint4 *)a0)[0x75] = (uint4)a1[5];
  ((uint4 *)a0)[0x77] = (uint4)a1[6];
  ((uint4 *)a0)[0x78] = (uint4)a1[7];
  _ZN14CCanTrumpchiWc8Temp2StrEi(a0,0);
  _ZN14CCanTrumpchiWc8Temp2StrEi(a0,1);
  if (!memcmp((void *)((int4)a0 + 0x101d),a1,8))
    return;
  memcpy((void *)((int4)a0 + 0x101d),a1,8);
  _ZN4CCan8HandleACEv(a0); // tail-call
  return;
}


// Function: CCanTrumpchiWc::DealVer @ 0x181114
void CCanTrumpchiWc::DealVer(void *a0,char *a1)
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


// Function: CCanTrumpchiWc::DealLink @ 0x18114c
void CCanTrumpchiWc::DealLink(void *a0,unsigned int a1)
{
  ((unsigned int *)a0)[0x3ca] = a1;
  ((unsigned int *)a0)[0x3c8] = 1;
  ((unsigned int *)a0)[0x3c9] = 1;
  _ZN4CCan7GotoWinEi(a0,0xc6); // tail-call
  return;
}


// Function: CCanTrumpchiWc::DealSpeedInfo @ 0x181160
void CCanTrumpchiWc::DealSpeedInfo(void *a0,void *a1)
{
  ((unsigned int *)a0)[5] = 1;
  ((unsigned int *)a0)[6] = 1;
  ((int4 *)a0)[0xb] = (uint4)((uint1 *)a1)[3] + (uint4)((uint1 *)a1)[2] * 0x100;
  ((int4 *)a0)[10] = (uint4)((uint1 *)a1)[5] + (uint4)((uint1 *)a1)[4] * 0x100;
  return;
}


// Function: CCanTrumpchiWc::DealEnergyInfo @ 0x18117c
void CCanTrumpchiWc::DealEnergyInfo(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x3f9] = 1;
  ((unsigned int *)a0)[0x3fa] = 1;
  ((int4 *)a0)[0x3fc] = (uint4)a1[2] + ((uint4)a1[1] + (uint4)*a1 * 0x100) * 0x100;
  ((int4 *)a0)[0x3fd] = (uint4)a1[4] + (uint4)a1[3] * 0x100;
  ((uint4 *)a0)[0x3fb] = (uint4)a1[6];
  return;
}


// Function: CCanTrumpchiWc::DealChargInfo @ 0x1811ac
void CCanTrumpchiWc::DealChargInfo(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x3fe] = 1;
  ((unsigned int *)a0)[0x3ff] = 1;
  ((uint4 *)a0)[0x400] = (uint4)*a1;
  ((uint4 *)a0)[0x401] = (uint4)a1[1];
  ((uint4 *)a0)[0x402] = (uint4)a1[2];
  ((uint4 *)a0)[0x403] = (uint4)a1[3];
  ((uint4 *)a0)[0x404] = (uint4)a1[4];
  ((uint4 *)a0)[0x405] = (uint4)(a1[5] >> 7);
  ((uint4 *)a0)[0x406] = a1[5] & 0x7f;
  return;
}


// Function: CCanTrumpchiWc::HandleCanCmd @ 0x1811de
unsigned int CCanTrumpchiWc::HandleCanCmd(void *a0,void *a1,unsigned int a2,unsigned int a3)
{
  uint1 v1;
  int4 v2; // r1
  
  v2 = (int4)a1 + 4;
  ((uint4 *)a0)[0x3bf] = (uint4)((uint1 *)a1)[2];
  v1 = ((uint1 *)a1)[3];
  if (v1 != 0x32) { // branch-flip
    if (0x33 <= v1) { // branch-flip
      if (v1 != 0x67) { // branch-flip
        if (0x68 <= v1) { // branch-flip
          if (v1 != 0xe8) { // branch-flip
            if (v1 != 0xf0) { // branch-flip
              if (v1 == 0x96)
                _ZN14CCanTrumpchiWc10DealCarSetEPh(a0,v2);
            }
            else {
              _ZN14CCanTrumpchiWc7DealVerEPh(a0,v2,0xf0);
            }
          }
          else {
            _ZN14CCanTrumpchiWc13DealCameraStaEPh(a0,v2);
          }
        }
        else if (v1 != 0x3e) { // branch-flip
          if (v1 == 0x41)
            _ZN14CCanTrumpchiWc9DealRadarEPh(a0,v2,0x41);
        }
        else {
          _ZN14CCanTrumpchiWc14DealEnergyInfoEPh(a0,v2);
        }
      }
      else {
        _ZN14CCanTrumpchiWc13DealChargInfoEPh(a0,v2);
      }
    }
    else if (v1 != 0x21) { // branch-flip
      if (0x22 <= v1) { // branch-flip
        if (v1 != 0x25) { // branch-flip
          if (v1 != 0x31) { // branch-flip
            if (v1 == 0x22)
              _ZN14CCanTrumpchiWc10DealEcdKeyEha(a0,(uint1)((char *)a1)[4],(int4)((char *)a1)[5]);
          }
          else {
            _ZN14CCanTrumpchiWc6DealACEPh(a0,v2);
          }
        }
        else {
          _ZN14CCanTrumpchiWc8DealLinkEh(a0,(uint1)((char *)a1)[4]);
        }
      }
      else if (v1 != 0x11) { // branch-flip
        if (v1 == 0x12)
          _ZN14CCanTrumpchiWc12DealDoorInfoEPh(a0,v2);
      }
      else {
        _ZN14CCanTrumpchiWc12DealBaseInfoEPh(a0,v2,0x11);
      }
    }
    else {
      _ZN14CCanTrumpchiWc10DealPanKeyEhh(a0,(uint1)((char *)a1)[4],(uint1)((char *)a1)[5]);
    }
  }
  else {
    _ZN14CCanTrumpchiWc13DealSpeedInfoEPh(a0,v2,a1,0x32,a3);
  }
  return 1;
}


// Function: CCanTrumpchiWc::SendCompass @ 0x18128c
unsigned long long CCanTrumpchiWc::SendCompass(int4 *a0,unsigned int a1,unsigned int a2)
{
  int4 *v1;
  uint4 v2; // r0
  unsigned short v3; // stack - 0x1c
  char v4; // stack - 0x1a
  char v5; // stack - 0x19
  unsigned int v6; // stack - 0x18
  int4 v7; // stack - 0x14
  
  v1 = dat_252818;
  v5 = (char)((uint4)a1 >> 0x18);
  v4 = (char)((uint4)a1 >> 0x10);
  v3 = (unsigned short)a1;
  v7 = *dat_252818;
  v6 = a2;
  v2 = _Z12GetTickCountv(a0,a1);
  if (a0[0x40a] + 900U < v2) {
    a0[0x40a] = v2;
    _Z15Can_GetNaviInfoR12Can_NaviInfo(&a0[0x1fc]);
    v3 = 0;
    v6 = 0;
    v5 = (char)a0[0x200];
    v4 = (char)((uint4)a0[0x200] >> 8);
    (**(code **)(*a0 + 0x2c))(a0,0xe4,&v3,5);
  }
  if (v7 != *v1)
    __stack_chk_fail(); // no-return
  return CONCAT17(v5,CONCAT16(v4,CONCAT24(v3,a0)));
}


// Function: CCanTrumpchiWc::SendTime @ 0x1812ec
void CCanTrumpchiWc::SendTime(int4 *a0,unsigned int a1)
{
  int4 *v1;
  uint4 v2; // r0
  uint2 v3 [8]; // stack - 0x30
  char v4 [5];
  char v5; // stack - 0x1b
  char v6; // stack - 0x1a
  int4 v7; // stack - 0x14
  
  v1 = dat_252818;
  v7 = *dat_252818;
  v2 = _Z12GetTickCountv(a0,a1);
  if (a0[0x40b] + 1000U < v2) {
    a0[0x40b] = v2;
    _Z12GetLocalTimeP11_SYSTEMTIME(v3);
    memset(v4,0,10);
    v5 = 1;
    if (0x7d1 <= v3[0])
      v6 = (char)v3[0] + '0';
    (**(code **)(*a0 + 0x2c))(a0,0xcb,v4,10);
    _Z5Sleepi(5);
  }
  if (v7 != *v1)
    __stack_chk_fail(); // no-return
  return;
}


// Function: CCanTrumpchiWc::SendSourceInfo @ 0x181380
unsigned int CCanTrumpchiWc::SendSourceInfo(unsigned int a0)
{
  _ZN14CCanTrumpchiWc11SendCompassEv();
  _ZN14CCanTrumpchiWc8SendTimeEv(a0);
  return 0;
}


// Function: CCanTrumpchiWc::DealCarType @ 0x181392
void CCanTrumpchiWc::DealCarType(int4 *a0,unsigned int a1,unsigned int a2)
{
  char v1; // r0
  unsigned int v2; // stack - 0x14
  int4 *v3;
  unsigned int v4; // stack - 0x10
  
  v3 = a0;
  v2 = a1;
  v4 = a2;
  if (4 <= (uint4)_ZNK4CCan13GetCanSubTypeEv(a0)) { // branch-flip
    if ((uint4)_ZNK4CCan13GetCanSubTypeEv(a0) < 4) {
      v2 = CONCAT31(v2._1_3_,1);
      v2._0_2_ = CONCAT11(0xe,(char)v2); // return-dupe
      (**(code **)(*a0 + 0x2c))(a0,0x24,&v2,2,v3);
      return;
    }
    v1 = _ZNK4CCan13GetCanSubTypeEv(a0) + '\x02';
  }
  else {
    v1 = _ZNK4CCan13GetCanSubTypeEv(a0) + '\x01';
  }
  v2 = CONCAT31(v2._1_3_,v1);
  v2._0_2_ = CONCAT11(0xe,(char)v2);
  (**(code **)(*a0 + 0x2c))(a0,0x24,&v2,2,v3);
  return;
}


// Function: CCanTrumpchiWc::Start @ 0x1813da
unsigned int CCanTrumpchiWc::Start(unsigned int a0,unsigned int a1,unsigned int a2) // return-dupe
{
  _ZN14CCanTrumpchiWc11DealCarTypeEv(a0,a1,a2);
  _Z5Sleepi(10);
  if ((_ZNK4CCan13GetCanSubTypeEv(a0) != 2) && (_ZNK4CCan13GetCanSubTypeEv(a0) != 4))
    return 0;
  _Z17Can_SendCan360Msghhhhhhhh(0xe8,0,0xff,1,1,1,1,1);
  return 0;
}

