// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanBC_ZMYT::Query @ 0x16bf36
void CCanBC_ZMYT::Query(int4 *a0,unsigned int a1)
{
  unsigned int v1; // stack - 0xc
  
  v1 = a1;
  (**(code **)(*a0 + 0x2c))(a0,0xff,&v1,1,a0);
  return;
}


// Function: CCanBC_ZMYT::SrcSwitch @ 0x16bf8a
void CCanBC_ZMYT::SrcSwitch(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0x82,&v1,2,a0);
  return;
}


// Function: CCanBC_ZMYT::AudioSet @ 0x16bfa2
void CCanBC_ZMYT::AudioSet(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0xa5,&v1,2,a0);
  return;
}


// Function: CCanBC_ZMYT::ReqContrl @ 0x16bfba
void CCanBC_ZMYT::ReqContrl(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0xa6,&v1,2,a0);
  return;
}


// Function: CCanBC_ZMYT::AuxActive @ 0x16bfd2
void CCanBC_ZMYT::AuxActive(int4 *a0,char a1,char a2)
{
  unsigned int v1; // stack - 0xc
  
  v1 = CONCAT12(a1,0x5459);
  v1 = CONCAT13(a2,v1);
  (**(code **)(*a0 + 0x2c))(a0,0xa7,&v1,4,a0);
  return;
}


// Function: CCanBC_ZMYT::KeySend @ 0x16c176
void CCanBC_ZMYT::KeySend(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0xa8,&v1,2,a0);
  return;
}


// Function: CCanBC_ZMYT::IllSet @ 0x16c18e
void CCanBC_ZMYT::IllSet(int4 *a0,unsigned int a1,char a2,char a3)
{
  unsigned int v1; // stack - 0xc
  char v3; // stack - 0xa
  
  v3._1_1_ = (char)((uint4)a1 >> 0x18);
  v1 = CONCAT11(a2,(char)a1);
  v1 = CONCAT22(CONCAT11(v3._1_1_,a3),v1);
  (**(code **)(*a0 + 0x2c))(a0,0xa9,&v1,3,a0);
  return;
}


// Function: CCanBC_ZMYT::AuidoExSet @ 0x16bff6
void CCanBC_ZMYT::AuidoExSet(int4 *a0,char a1,char a2,char a3,char a4)
{
  char v1 [3]; // stack - 0xc
  char v2; // stack - 0x9
  
  v1[1] = a2;
  v1[0] = a1;
  v1[2] = a3;
  v2 = a4;
  (**(code **)(*a0 + 0x2c))(a0,0xb1,v1,4,a0);
  return;
}


// Function: CCanBC_ZMYT::TouchCmd @ 0x16c1aa
void CCanBC_ZMYT::TouchCmd(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  unsigned int v1; // stack - 0x10
  undefined3 v2; // stack - 0xb
  unsigned int v3; // stack - 0xc
  
  v2 = (undefined3)((uint4)a1 >> 8);
  v3 = CONCAT31(v2,(char)a3);
  v1 = CONCAT13((char)((uint4)a3 >> 8),CONCAT12((char)a2,CONCAT11((char)((uint4)a2 >> 8),(char)a1)));
  (**(code **)(*a0 + 0x2c))(a0,0xb8,&v1,5);
  return;
}


// Function: CCanBC_ZMYT::GeetureRecCmd @ 0x16c1d2
void CCanBC_ZMYT::GeetureRecCmd(int4 *a0,unsigned int a1,char a2,char a3)
{
  unsigned int v1; // stack - 0xc
  char v3; // stack - 0xa
  
  v3._1_1_ = (char)((uint4)a1 >> 0x18);
  v1 = CONCAT11(a2,(char)a1);
  v1 = CONCAT22(CONCAT11(v3._1_1_,a3),v1);
  (**(code **)(*a0 + 0x2c))(a0,0xb9,&v1,3,a0);
  return;
}


// Function: CCanBC_ZMYT::AmbientLightCmd @ 0x16c284
void CCanBC_ZMYT::AmbientLightCmd(int4 *a0,char a1,char a2,char a3,char a4,char a5,char a6,char a7,char a8,char a9,char a10)
{
  int4 *v1;
  char v10; // stack - 0x18
  char v11; // stack - 0x17
  int4 v12; // stack - 0x14
  char v2; // stack - 0x20
  char v3; // stack - 0x1f
  char v4; // stack - 0x1e
  char v5; // stack - 0x1d
  char v6; // stack - 0x1c
  char v7; // stack - 0x1b
  char v8; // stack - 0x1a
  char v9; // stack - 0x19
  
  v1 = dat_252818;
  v12 = *dat_252818;
  v5 = a4;
  v6 = a5;
  v7 = a6;
  v8 = a7;
  v9 = a8;
  v10 = a9;
  v11 = a10;
  v2 = a1;
  v3 = a2;
  v4 = a3;
  (**(code **)(*a0 + 0x2c))(a0,0xb9,&v2,10);
  if (v12 != *v1)
    __stack_chk_fail(); // no-return
  return;
}


// Function: CCanBC_ZMYT::ClockSet @ 0x16c2f8
void CCanBC_ZMYT::ClockSet(int4 *a0,char a1,char a2,char a3,char a4) // return-dupe
{
  char v1 [3]; // stack - 0xc
  char v2; // stack - 0x9
  
  if (((char *)a0)[0x1099])
    return;
  v1[1] = a2;
  v1[0] = a1;
  v1[2] = a3;
  v2 = a4;
  (**(code **)(*a0 + 0x2c))(a0,0xa0,v1,4,a0);
  return;
}


// Function: CCanBC_ZMYT::DevCmd @ 0x16c324
void CCanBC_ZMYT::DevCmd(int4 *a0,char a1,char a2,char a3,char a4,char a5,char a6,char a7,char a8,char a9,char a10,char a11,char a12,char a13,char a14,char a15,char a16)
{
  int4 *v1;
  char v10; // stack - 0x1c
  char v11; // stack - 0x1b
  char v12; // stack - 0x1a
  char v13; // stack - 0x19
  char v14; // stack - 0x18
  char v15; // stack - 0x17
  char v16; // stack - 0x16
  char v17; // stack - 0x15
  int4 v18; // stack - 0x14
  char v2; // stack - 0x24
  char v3; // stack - 0x23
  char v4; // stack - 0x22
  char v5; // stack - 0x21
  char v6; // stack - 0x20
  char v7; // stack - 0x1f
  char v8; // stack - 0x1e
  char v9; // stack - 0x1d
  
  v1 = dat_252818;
  v18 = *dat_252818;
  v5 = a4;
  v6 = a5;
  v7 = a6;
  v8 = a7;
  v9 = a8;
  v10 = a9;
  v11 = a10;
  v12 = a11;
  v13 = a12;
  v14 = a13;
  v15 = a14;
  v16 = a15;
  v17 = a16;
  v2 = a1;
  v3 = a2;
  v4 = a3;
  (**(code **)(*a0 + 0x2c))(a0,0xc2,&v2,0x10);
  if (v18 != *v1)
    __stack_chk_fail(); // no-return
  return;
}


// Function: CCanBC_ZMYT::CCanBC_ZMYT @ 0x16b0bc
unsigned int * CCanBC_ZMYT::CCanBC_ZMYT(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x24bb10;
  _ZN4CCan10SetCanTypeEj(a0,0x8c);
  _ZN4CCan13SetSubTypeMaxEj(a0,3);
  a0[0x109] = 1;
  a0[0x10b] = 1;
  a0[7] = 1;
  *(char *)&a0[0x422] = 0;
  memset((void *)((int4)a0 + 0x1089),0,8);
  memset(&a0[0x3c6],0,0x10);
  memset(&a0[0x3ca],0,0xc);
  memset(&a0[0x3cd],0,0x18);
  memset(&a0[0x3d3],0,8);
  memset(&a0[0x3d5],0,0x28);
  memset(&a0[0x3df],0,0xc);
  memset(&a0[0x3e2],0,0x50);
  memset(&a0[0x3f6],0,0x14);
  memset(&a0[0x3fb],0,0x1c);
  memset(&a0[0x402],0,0x1c);
  memset(&a0[0x409],0,0x10);
  memset(&a0[0x40d],0,0x34);
  memset(&a0[0x41a],0,0x20);
  *(char *)&a0[0x426] = 0xff;
  a0[0x425] = 0;
  ((char *)a0)[0x1099] = 0;
  a0[0x427] = 0;
  a0[0x428] = 0;
  a0[0x429] = 0;
  *(char *)&a0[0x42a] = 0;
  return a0;
}


// Function: CCanBC_ZMYT::Stop @ 0x16b088
unsigned int CCanBC_ZMYT::Stop(void)
{
  return 0;
}


// Function: CCanBC_ZMYT::~CCanBC_ZMYT @ 0x16b08c
unsigned int * CCanBC_ZMYT::~CCanBC_ZMYT(unsigned int *a0)
{
  *a0 = 0x24bb10;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanBC_ZMYT::~CCanBC_ZMYT @ 0x16b0a8
unsigned int CCanBC_ZMYT::~CCanBC_ZMYT(unsigned int a0)
{
  _ZN11CCanBC_ZMYTD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanBC_ZMYT::CalcKeyCnt @ 0x16b1e4
void CCanBC_ZMYT::CalcKeyCnt(int4 a0)
{
  uint1 v1; // r3
  
  if (((uint1)(*(char *)(a0 + 0x10a8) - 1U) <= 0xfd) && (v1 = *(char *)(a0 + 0x10a8) + 1, *(uint1 *)(a0 + 0x10a8) = v1, 6 <= v1)) {
    *(char *)(a0 + 0x10a8) = 0xff;
    _Z14Can_TurnToModei(0x50); // tail-call
    return;
  }
  return;
}


// Function: CCanBC_ZMYT::DealKey @ 0x16b210
void CCanBC_ZMYT::DealKey(void *a0,uint4 a1,int4 a2) // return-dupe x15
{
  bool v1;
  unsigned int v2;
  int4 v3;
  char v4; // r3
  uint4 v5; // r8
  bool v6; // tmpcy
  
  v6 = _Z13Can_GetUIModev() != 0xc;
  v5 = (_Z7GetLgb2v() & 0x3fff) >> 0xc;
  if (a1 <= 0x14) {
    if (0x13 <= a1) {
label_16b29a:
      v1 = 1;
      goto label_16b29c;
    }
    if (a1 != 0x11) {
      if (a1 != 0x12) goto label_16b296;
      if (v5 == 1 && v6) {
        v2 = 0x10002;
        goto label_16b286;
      }
      goto label_16b29a;
    }
    if (v5 != 1 || !v6) goto label_16b29a;
    v2 = 0x10001;
label_16b286:
    if (a2) goto label_16b290;
label_16b2a6:
    if ((uint1)(((char *)a0)[0x10a8] - 1U) <= 0xfd)
      _Z14Can_TurnToModei(0x11);
    v4 = 0;
label_16b500:
    ((char *)a0)[0x10a8] = v4;
    return;
  }
  if (a1 == 0x40) {
    v2 = 0x10059;
    goto label_16b286;
  }
  if (a1 == 0x41) {
    if (!a2) goto label_16b2a6;
    v2 = 0x1005a;
label_16b290:
    _ZN4CCan15HandleKeyDirectEi(a0,v2);
    goto label_16b29a;
  }
label_16b296:
  v1 = 0;
label_16b29c:
  if (a2 != 1) {
    if (a2)
      return;
    goto label_16b2a6;
  }
  if (v1)
    return;
  switch(a1) {
    case 1:
    case 0x50:
    case 0x88:
      v3 = 0x10001;
      goto label_16b45e;
    case 2:
    case 0x51:
    case 0x89:
      v3 = 0x10002;
      goto label_16b45e;
    case 3:
      if (0 <= (int4)(_Z7GetLgb5v() << 0x1e))
        return;
      v3 = 0x10044;
      break;
    case 4:
      if (0 <= (int4)(_Z7GetLgb5v() << 0x1e))
        return;
      v3 = 0x10043;
      break;
    case 6:
    case 0x87:
      v3 = 0x10000;
label_16b45e:
      if (v5 != 1 || !v6)
        return;
      break;
    case 8:
    case 0x58:
      _ZN4CCan9GetBtInfoEv(a0);
      if (((uint1 *)a0)[0xbd0] <= 1)
        return;
      v3 = 0x10003;
      break;
    case 9:
    case 0x59:
      _ZN4CCan9GetBtInfoEv(a0);
      if (((uint1 *)a0)[0xbd0] <= 1)
        return;
      v3 = 0x10004;
      break;
    case 10:
    case 0x81:
    case 0x8b:
      v3 = 0x1003f;
      goto label_16b54e;
    case 0xb:
    case 0x82:
    case 0x8a:
      v3 = 0x1003e;
      goto label_16b54e;
    case 0xc:
      v3 = 0x10047;
      goto label_16b54e;
    case 0xd:
    case 0x85:
      v3 = 0x10029;
      break;
    case 0xe:
    case 0x84:
      v3 = 0x10068;
      break;
    case 0xf:
    case 0x83:
      v3 = 0x10067;
      break;
    case 0x10:
    case 0x86:
label_16b4f2:
      if (((char *)a0)[0x10a8])
        return;
      v4 = 1;
      goto label_16b500;
    default:
      return;
    case 0x19:
      if (0 <= (int4)(_Z7GetLgb5v() << 0x1f))
        return;
      v3 = 0x10054;
      break;
    case 0x1a:
      if (0 <= (int4)(_Z7GetLgb5v() << 0x1e))
        return;
      goto label_16b4f2;
    case 0x1b:
      if (0 <= (int4)(_Z7GetLgb5v() << 0x1e))
        return;
      _Z14Can_TurnToModei(0x12); // tail-call
      return;
    case 0x21:
      if (0 <= (int4)(_Z7GetLgb5v() << 0x1e))
        return;
      _ZN4CCan7GotoWinEi(a0,0xd1); // tail-call, return-dupe
      return;
    case 5:
    case 7:
    case 0x15:
    case 0x16:
    case 0x17:
    case 0x22:
    case 0x23:
    case 0x24:
      _ZN4CCan7GotoWinEi(a0,0xd1);
      return;
    case 0x61:
    case 0x62:
    case 99:
    case 100:
    case 0x65:
    case 0x66:
    case 0x67:
    case 0x68:
    case 0x69:
      if (!v6)
        return;
      v3 = a1 + 0xffa6;
      break;
    case 0x6a:
    case 0x6c:
    case 0x7a:
    case 0x7b:
      v3 = 0x10011;
      goto label_16b54e;
    case 0x6b:
    case 0x70:
      v3 = 0x10006;
label_16b54e:
      if (!v6)
        return;
      break;
    case 0x71:
    case 0x72:
    case 0x73:
    case 0x74:
    case 0x75:
    case 0x76:
    case 0x77:
    case 0x78:
    case 0x79:
      if (!v6)
        return;
      v3 = a1 + 0xff96;
    
  }
  _ZN4CCan15HandleKeyDirectEi(a0,v3); // tail-call
  return;
}


// Function: CCanBC_ZMYT::DealBaseInfo @ 0x16b58c
void CCanBC_ZMYT::DealBaseInfo(void *a0,uint1 *a1)
{
  uint1 v1;
  
  ((unsigned int *)a0)[5] = 1;
  ((unsigned int *)a0)[6] = 1;
  ((uint4 *)a0)[0x21] = (*a1 & 3) >> 1;
  ((uint4 *)a0)[0x50] = *a1 & 1;
  v1 = *a1;
  ((unsigned int *)a0)[0x3d5] = 1;
  ((unsigned int *)a0)[0x3d6] = 1;
  ((uint4 *)a0)[0x20] = (v1 & 7) >> 2;
  ((uint4 *)a0)[0x3d7] = (uint4)(a1[2] >> 7);
  ((uint4 *)a0)[0x3d8] = (a1[2] & 0x7f) >> 6;
  ((uint4 *)a0)[0x3d9] = (a1[2] & 0x3f) >> 5;
  ((uint4 *)a0)[0x3da] = (a1[2] & 0x1f) >> 4;
  ((uint4 *)a0)[0x3db] = (a1[2] & 0xf) >> 3;
  ((uint4 *)a0)[0x3dc] = (uint4)(a1[3] >> 6);
  ((uint4 *)a0)[0x3dd] = (a1[3] & 0x3f) >> 4;
  ((uint4 *)a0)[0x3de] = a1[3] & 3;
  return;
}


// Function: CCanBC_ZMYT::DealDoor @ 0x16b604
void CCanBC_ZMYT::DealDoor(void *a0,uint1 *a1,unsigned int a2,unsigned int a3)
{
  uint1 v1;
  uint1 v2; // r3
  
  memset((void *)((int4)a0 + 0x438),0,8);
  ((char *)a0)[0x439] = 1;
  ((char *)a0)[0x438] = 1;
  ((uint1 *)a0)[0x43a] = (uint1)(((uint4)*a1 << 0x19) >> 0x1f);
  ((uint1 *)a0)[0x43b] = *a1 >> 7;
  ((uint1 *)a0)[0x43c] = (uint1)(((uint4)*a1 << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0x43d] = (uint1)(((uint4)*a1 << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0x43e] = (uint1)(((uint4)*a1 << 0x1c) >> 0x1f);
  v1 = *a1;
  ((unsigned int *)a0)[5] = 1;
  ((unsigned int *)a0)[6] = 1;
  ((uint1 *)a0)[0x43f] = (uint1)(((uint4)v1 << 0x1d) >> 0x1f);
  ((uint4 *)a0)[0x1b] = (*a1 & 3) >> 1;
  v1 = *a1;
  v2 = v1 & 0xfc;
  if ((((uint1 *)a0)[0x1088] != v2) && (((uint1 *)a0)[0x1088] = v2, v1 & 0xfc)) {
    _ZN4CCan7GotoWinEi(a0,0x80,(int4)a0 + 0x1080,a3); // tail-call
    return;
  }
  return;
}


// Function: CCanBC_ZMYT::_Temp2Str @ 0x16b690
unsigned int CCanBC_ZMYT::_Temp2Str(void *a0,int4 a1,unsigned int a2,unsigned int a3)
{
  char *v1; // r1
  char *v2; // r4
  int4 v3; // r5
  float8 v4; // d4
  float8 v5; // d6
  float8 v6; // d7
  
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
      if (v3 <= 0x1e) {
        v5 = 0.5;
        v4 = (float8)(int8)v3;
        v6 = 15.0;
        if (_Z7GetLgb2v() & 0xf00) { // branch-flip
          v6 = 32.0;
          v1 = "%.1f℉";
          v4 = v4 * 0.5 + 15.0;
          v5 = 1.8;
        }
        else {
          v1 = "%.1f℃";
        }
        v6 = v6 + v4 * v5;
        sprintf(v2,v1,SUB84(v6,0),(int4)(((union { double from; unsigned long long to; }){ .from = v6 }).to >> 0x20),a3);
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


// Function: CCanBC_ZMYT::DealAC @ 0x16b740
unsigned int CCanBC_ZMYT::DealAC(void *a0,uint1 *a1) // return-dupe
{
  uint1 v1;
  
  if (!memcmp(a1,(void *)((int4)a0 + 0x1089),6))
    return 0;
  memcpy((void *)((int4)a0 + 0x1089),a1,6);
  memset((void *)((int4)a0 + 0x184),0,0x158);
  ((unsigned int *)a0)[0x61] = 1;
  ((uint4 *)a0)[0x62] = (uint4)(*a1 >> 7);
  ((uint4 *)a0)[99] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[100] = (*a1 & 0x3f) >> 5;
  ((uint4 *)a0)[0x95] = (*a1 & 0x1f) >> 4;
  ((uint4 *)a0)[0x87] = (*a1 & 0xf) >> 3;
  ((uint4 *)a0)[0x66] = (*a1 & 0xf) >> 3;
  ((uint4 *)a0)[0x67] = (*a1 & 7) >> 2;
  ((uint4 *)a0)[0x68] = (*a1 & 3) >> 1;
  ((uint4 *)a0)[0x69] = *a1 & 1;
  ((uint4 *)a0)[0x72] = (uint4)(a1[1] >> 7);
  ((uint4 *)a0)[0x73] = (a1[1] & 0x7f) >> 6;
  ((uint4 *)a0)[0x74] = (a1[1] & 0x3f) >> 5;
  ((int4 *)a0)[0x75] = (a1[1] & 7) * 10 + ((int4)((uint4)a1[1] << 0x1c) >> 0x1f) * -5;
  ((uint4 *)a0)[0x77] = (uint4)a1[2];
  ((uint4 *)a0)[0x78] = (uint4)a1[3];
  _ZN11CCanBC_ZMYT9_Temp2StrEi(a0);
  _ZN11CCanBC_ZMYT9_Temp2StrEi(a0,0);
  v1 = a1[4];
  ((uint4 *)a0)[0xa5] = (v1 & 0x3f) >> 5;
  ((uint4 *)a0)[0xa6] = (a1[4] & 0x1f) >> 4;
  ((uint4 *)a0)[0x6b] = a1[4] & 1;
  ((uint4 *)a0)[0x96] = (uint4)(a1[5] >> 7);
  ((uint4 *)a0)[0x97] = (a1[5] & 0x7f) >> 6;
  ((uint4 *)a0)[0x98] = (a1[5] & 0x3f) >> 5;
  ((int4 *)a0)[0x9f] = (a1[5] & 0xf) * 5;
  if ('\0' <= (char)v1) {
    ((unsigned int *)a0)[0xa5] = ((unsigned int *)a0)[0x95];
    ((unsigned int *)a0)[0x96] = ((unsigned int *)a0)[0x72];
    ((unsigned int *)a0)[0x97] = ((unsigned int *)a0)[0x73];
    ((unsigned int *)a0)[0x98] = ((unsigned int *)a0)[0x74];
  }
  if (0 <= (int4)((uint4)v1 << 0x19)) {
    ((unsigned int *)a0)[0xa6] = ((unsigned int *)a0)[0x87];
    ((unsigned int *)a0)[0x9f] = ((unsigned int *)a0)[0x75];
  }
  _ZN4CCan8HandleACEv(a0);
  return 0;
}


// Function: CCanBC_ZMYT::DealEPS @ 0x16b8aa
void CCanBC_ZMYT::DealEPS(void *a0,uint1 *a1) // return-dupe
{
  int2 v1; // r0
  unsigned short v2; // r3
  
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(a0,a1);
  memcpy((void *)((int4)a0 + 0x442),&a1[1],2);
  if (0 <= (int4)((uint4)*a1 << 0x1f))
    ((int2 *)a0)[0x221] = -((int2 *)a0)[0x221];
  if (0x1081 <= ((int2 *)a0)[0x221]) // branch-flip
    v2 = 0x1080;
  else {
    if (-0x1080 <= ((int2 *)a0)[0x221]) goto label_16b8fa;
    v2 = 0xef80;
  }
  ((unsigned short *)a0)[0x221] = v2;
label_16b8fa:
  v1 = __aeabi_idiv(((int2 *)a0)[0x221] * 0x438,0x1080);
  ((int2 *)a0)[0x221] = v1;
  if (v1 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v1;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanBC_ZMYT::CalcRadar @ 0x16b928
uint4 CCanBC_ZMYT::CalcRadar(unsigned int a0,uint4 a1,int4 a2,unsigned int a3)
{
  unsigned int v1; // r1
  
  if (a2) { // branch-flip
    if (0x5a < a1)
      return 0;
    v1 = 10;
  }
  else {
    if (0x69 < a1)
      return 0;
    a1 *= 9;
    v1 = 0x69;
  }
  return __aeabi_idiv(a1,v1,a2,a3,a3) + 1 & 0xff;
}


// Function: CCanBC_ZMYT::DealRadar @ 0x16b952
void CCanBC_ZMYT::DealRadar(void *a0,char *a1,int4 a2)
{
  char v1;
  unsigned int *v2; // r4
  
  v2 = &((unsigned int *)a0)[0xbe];
  if (a2)
    v2 = &((unsigned int *)a0)[0xb7];
  memset(v2,0,0x1c);
  v2[1] = 1;
  *v2 = 1;
  v2[6] = _Z12GetTickCountv();
  v1 = *a1;
  v2[2] = _ZN11CCanBC_ZMYT9CalcRadarEhi(a0,(uint1)v1,a2);
  v1 = a1[1];
  v2[3] = _ZN11CCanBC_ZMYT9CalcRadarEhi(a0,(uint1)v1,a2);
  v1 = a1[2];
  v2[4] = _ZN11CCanBC_ZMYT9CalcRadarEhi(a0,(uint1)v1,a2);
  v1 = a1[3];
  v2[5] = _ZN11CCanBC_ZMYT9CalcRadarEhi(a0,(uint1)v1,a2);
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanBC_ZMYT::DealAudioReq @ 0x16b9ba
void CCanBC_ZMYT::DealAudioReq(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x3c6] = 1;
  ((unsigned int *)a0)[0x3c7] = 1;
  ((uint4 *)a0)[0x3c8] = (uint4)*a1;
  ((uint4 *)a0)[0x3c9] = (uint4)a1[1];
  return;
}


// Function: CCanBC_ZMYT::DealReportMsg @ 0x16b9d2
void CCanBC_ZMYT::DealReportMsg(void *a0,char *a1)
{
  ((unsigned int *)a0)[0x3ca] = 1;
  ((unsigned int *)a0)[0x3cb] = 1;
  if (*a1 == '\x01') {
    if (((char *)a0)[0x1098] != a1[1]) {
      ((char *)a0)[0x1098] = a1[1];
      ((uint4 *)a0)[0x3cc] = (uint4)(uint1)a1[1];
      _ZN4CCan7GotoWinEi(a0,0xd6); // tail-call
      return;
    }
  }
  return;
}


// Function: CCanBC_ZMYT::DealMeterMsg @ 0x16ba08
void CCanBC_ZMYT::DealMeterMsg(void *a0,uint1 *a1)
{
  uint1 v1;
  uint1 v2;
  uint1 v3;
  uint1 v4;
  int4 v5; // r3
  float4 v6; // s14
  
  ((unsigned int *)a0)[5] = 1;
  ((unsigned int *)a0)[6] = 1;
  ((unsigned int *)a0)[0x3df] = 1;
  ((unsigned int *)a0)[0x3e0] = 1;
  ((uint4 *)a0)[0x1a] = (*a1 & 0x3f) >> 5;
  ((uint4 *)a0)[0x19] = (*a1 & 0x1f) >> 4;
  ((uint4 *)a0)[0x22] = (*a1 & 0xf) >> 3;
  ((uint4 *)a0)[0x1c] = (*a1 & 7) >> 2;
  ((uint4 *)a0)[0x1d] = (*a1 & 3) >> 1;
  ((uint4 *)a0)[0x23] = *a1 & 1;
  ((uint4 *)a0)[0x1f] = a1[1] & 1;
  ((uint4 *)a0)[0x3e1] = (a1[1] & 3) >> 1;
  v1 = a1[2];
  v2 = a1[3];
  ((unsigned int *)a0)[0x114] = 1;
  ((unsigned int *)a0)[0x115] = 1;
  ((int4 *)a0)[0x15] = (uint4)v2 + (uint4)v1 * 0x100;
  if (0xfe <= (uint1)(a1[6] - 1)) // branch-flip
    v5 = -1000;
  else if (_Z7GetLgb2v() & 0xf00) { // branch-flip
    ((unsigned int *)a0)[0x117] = 1;
    v6 = (float4)((float8)(int8)a1[6] * 0.9 - 40.0);
    if (0.0 <= v6)
      v6 = v6 + 0.5;
    else {
      v6 = v6 - 0.5;
    }
    __android_log_print(3,"[lgb]CanNative","temp = %.1f",(uint4)a1[6],(float8)(int8)(int4)(int8)v6);
    v5 = (int4)((float4)(int8)(int4)(int8)v6 * 10.0);
  }
  else {
    ((unsigned int *)a0)[0x117] = 0;
    v5 = (uint4)a1[6] * 5 + -400;
  }
  ((int4 *)a0)[0x116] = v5;
  __android_log_print(3,"[lgb]CanNative","m_OutTemp.Val = %d",((unsigned int *)a0)[0x116]);
  v1 = a1[7];
  v2 = a1[8];
  v3 = a1[9];
  v4 = a1[10];
  ((unsigned int *)a0)[0x16] = __aeabi_idiv((uint4)v4 + ((uint4)v3 + ((uint4)v2 + (uint4)v1 * 0x100) * 0x100) * 0x100,10);
  return;
}


// Function: CCanBC_ZMYT::DealDynmaicMsg @ 0x16bb68
void CCanBC_ZMYT::DealDynmaicMsg(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[5] = 1;
  ((unsigned int *)a0)[6] = 1;
  ((int4 *)a0)[0xb] = (uint4)a1[1] + (uint4)*a1 * 0x100;
  ((uint4 *)a0)[10] = (uint4)a1[2];
  return;
}


// Function: CCanBC_ZMYT::DealCanOperationMsg @ 0x16bb7e
void CCanBC_ZMYT::DealCanOperationMsg(void *a0,char *a1)
{
  int4 v1;
  int4 v2; // r3
  
  ((unsigned int *)a0)[0x3cd] = 1;
  ((unsigned int *)a0)[0x3ce] = 1;
  v1 = 0;
  do {
    v2 = v1 + 1;
    ((char *)a0)[v1 + 0xf3c] = a1[v1];
    v1 = v2;
  } while (v2 != 0x10);
  return;
}


// Function: CCanBC_ZMYT::DealVer @ 0x16bb9c
void CCanBC_ZMYT::DealVer(void *a0,int4 a1)
{
  int4 v1; // r2
  int4 v2; // r3
  
  memset((void *)((int4)a0 + 0x34c),0,0x50);
  if (0x32 <= ((int4 *)a0)[0x3bf])
    ((unsigned int *)a0)[0x3bf] = 0x31;
  v1 = ((int4 *)a0)[0x3bf];
  ((unsigned int *)a0)[0x2c8] = 0;
  while (v2 = ((int4 *)a0)[0x2c8], v2 < v1) {
    ((char *)a0)[v2 + 0x354] = *(char *)(a1 + v2);
    ((int4 *)a0)[0x2c8] = v2 + 1;
  }
  ((unsigned int *)a0)[0xd3] = 1;
  ((unsigned int *)a0)[0xd4] = 1;
  return;
}


// Function: CCanBC_ZMYT::DealUpdateZmyt @ 0x16bbea
void CCanBC_ZMYT::DealUpdateZmyt(void *a0,uint1 *a1)
{
  int4 v1; // r3
  
  ((char *)a0)[0xf4c] = 1;
  ((char *)a0)[0xf4d] = 1;
  v1 = (uint4)*a1 + (uint4)a1[1] * 0x100;
  ((int4 *)a0)[0x3d4] = v1;
  ((bool *)a0)[0x1099] = v1 != 0xfffd && v1 != 0xffff;
  return;
}


// Function: CCanBC_ZMYT::DealDevAdt @ 0x16bc2a
void CCanBC_ZMYT::DealDevAdt(void *a0,char *a1) // return-dupe
{
  if (*a1 != '\x01')
    return;
  ((unsigned int *)a0)[0x3e2] = 1;
  ((unsigned int *)a0)[0x3e3] = 1;
  ((uint4 *)a0)[0x3e4] = (uint4)((uint1)a1[1] >> 7);
  ((uint4 *)a0)[0x3e5] = ((uint1)a1[1] & 0x3f) >> 5;
  ((uint4 *)a0)[0x3e6] = (uint1)a1[1] & 0xf;
  ((uint4 *)a0)[999] = (uint4)((uint1)a1[2] >> 7);
  ((uint4 *)a0)[1000] = ((uint1)a1[2] & 0x3f) >> 5;
  ((uint4 *)a0)[0x3e9] = (uint1)a1[2] & 0xf;
  ((uint4 *)a0)[0x3ea] = (uint4)((uint1)a1[3] >> 7);
  ((uint4 *)a0)[0x3eb] = ((uint1)a1[3] & 0x3f) >> 5;
  ((uint4 *)a0)[0x3ec] = (uint1)a1[3] & 0xf;
  ((uint4 *)a0)[0x3ed] = (uint4)((uint1)a1[4] >> 7);
  ((uint4 *)a0)[0x3ee] = ((uint1)a1[4] & 0x3f) >> 5;
  ((uint4 *)a0)[0x3ef] = (uint1)a1[4] & 0xf;
  ((uint4 *)a0)[0x3f0] = (uint4)((uint1)a1[5] >> 7);
  ((uint4 *)a0)[0x3f1] = ((uint1)a1[5] & 0x3f) >> 5;
  ((uint4 *)a0)[0x3f2] = (uint1)a1[5] & 0xf;
  ((uint4 *)a0)[0x3f3] = (uint4)((uint1)a1[6] >> 7);
  ((uint4 *)a0)[0x3f4] = ((uint1)a1[6] & 0x3f) >> 5;
  ((uint4 *)a0)[0x3f5] = (uint1)a1[6] & 0xf;
  return;
}


// Function: CCanBC_ZMYT::DealDevInfo @ 0x16bce2
void CCanBC_ZMYT::DealDevInfo(void *a0,char *a1) // return-dupe
{
  int4 v1;
  uint4 v2; // r3
  
  switch(*a1) {
    case 1:
      ((unsigned int *)a0)[0x3f6] = 1;
      ((unsigned int *)a0)[0x3f7] = 1;
      ((uint4 *)a0)[0x3f8] = (uint4)(uint1)a1[1];
      ((uint4 *)a0)[0x3f9] = (uint4)(uint1)a1[2];
      ((uint4 *)a0)[0x3fa] = (uint4)(uint1)a1[3];
      return;
    case 2:
      ((unsigned int *)a0)[0x3fb] = 1;
      ((unsigned int *)a0)[0x3fc] = 1;
      ((uint4 *)a0)[0x3fd] = (uint4)(uint1)a1[1];
      ((uint4 *)a0)[0x3fe] = (uint4)(uint1)a1[2];
      ((int4 *)a0)[0x3ff] = (uint4)(uint1)a1[4] + (uint4)(uint1)a1[3] * 0x100;
      v1 = 0x1000;
      v2 = (uint4)(uint1)a1[7] + (uint4)(uint1)a1[6] * 0x100;
      break;
    case 3:
      v1 = 0x1020;
      ((unsigned int *)a0)[0x402] = 1;
      ((unsigned int *)a0)[0x403] = 1;
      ((uint4 *)a0)[0x404] = (uint4)(uint1)a1[1];
      ((uint4 *)a0)[0x405] = (uint4)(uint1)a1[2];
      ((uint4 *)a0)[0x406] = (uint4)((uint1)a1[3] >> 7);
      ((uint4 *)a0)[0x407] = ((uint1)a1[3] & 0xf) >> 3;
      v2 = ((uint1)a1[3] & 3) >> 1;
      break;
    case 4:
      ((unsigned int *)a0)[0x409] = 1;
      ((unsigned int *)a0)[0x40a] = 1;
      ((uint4 *)a0)[0x40b] = (uint4)(uint1)a1[1];
      ((uint4 *)a0)[0x40c] = (uint4)(uint1)a1[2];
      return;
    case 5:
      ((unsigned int *)a0)[0x40d] = 1;
      ((unsigned int *)a0)[0x40e] = 1;
      ((uint4 *)a0)[0x40f] = (uint4)(uint1)a1[1];
      ((uint4 *)a0)[0x410] = (uint4)(uint1)a1[2];
      ((uint4 *)a0)[0x411] = (uint4)(uint1)a1[3];
      ((uint4 *)a0)[0x412] = (uint4)(uint1)a1[4];
      ((uint4 *)a0)[0x413] = (uint4)(uint1)a1[5];
      ((uint4 *)a0)[0x414] = (uint4)(uint1)a1[6];
      ((uint4 *)a0)[0x415] = (uint4)(uint1)a1[7];
      ((uint4 *)a0)[0x416] = (uint4)(uint1)a1[8];
      ((uint4 *)a0)[0x417] = (uint4)(uint1)a1[9];
      ((uint4 *)a0)[0x418] = (uint4)(uint1)a1[10];
      ((uint4 *)a0)[0x419] = (uint4)(uint1)a1[0xb];
      return;
    case 6:
      ((unsigned int *)a0)[0x41a] = 1;
      ((unsigned int *)a0)[0x41b] = 1;
      ((uint4 *)a0)[0x41c] = (uint4)(uint1)a1[1];
      ((uint4 *)a0)[0x41d] = (uint4)(uint1)a1[2];
      ((uint4 *)a0)[0x41e] = (uint4)(uint1)a1[3];
      ((uint4 *)a0)[0x41f] = (uint4)(uint1)a1[4];
      ((uint4 *)a0)[0x420] = (uint4)(uint1)a1[5];
      ((int4 *)a0)[0x421] = (uint4)(uint1)a1[7] + (uint4)(uint1)a1[6] * 0x100;
      return;
    default:
      return;
    
  }
  *(uint4 *)((int4)a0 + v1) = v2;
  return;
}


// Function: CCanBC_ZMYT::DealDevQuery @ 0x16bdf6
void CCanBC_ZMYT::DealDevQuery(unsigned int a0,char *a1)
{
  _Z10Can_SoSynci((uint1)*a1); // tail-call
  return;
}


// Function: CCanBC_ZMYT::IoTestReport @ 0x16bdfc
void CCanBC_ZMYT::IoTestReport(int4 *a0,char *a1)
{
  int4 *v1;
  int4 v2; // r3
  char v3 [8]; // stack - 0x1c
  int4 v4; // stack - 0x14
  
  v1 = dat_252818;
  v4 = *dat_252818;
  v3[0] = 0;
  v2 = 1;
  do {
    a1 = &a1[1];
    v3[v2] = *a1;
    v2 += 1;
  } while (v2 != 8);
  (**(code **)(*a0 + 0x2c))(a0,0xe0);
  if (v4 != *v1)
    __stack_chk_fail(); // no-return
  return;
}


// Function: CCanBC_ZMYT::HandleCanCmd @ 0x16be3c
unsigned int CCanBC_ZMYT::HandleCanCmd(void *a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x14
{
  uint1 v1;
  unsigned int v2; // r2
  
  ((uint4 *)a0)[0x3bf] = (uint4)((uint1 *)a1)[2];
  v1 = ((uint1 *)a1)[1];
  if (v1 == 0x2c) {
    _ZN11CCanBC_ZMYT13DealReportMsgEPh(a0,(int4)a1 + 3,a2,0x2c,a3);
    return 0;
  }
  if (v1 <= 0x2c) {
    if (v1 != 4) { // branch-flip
      if (v1 <= 4) {
        if (v1 == 2) {
          _ZN11CCanBC_ZMYT7DealKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
          return 0;
        }
        if (v1 <= 2) {
          if (v1 != 1)
            return 0;
          _ZN11CCanBC_ZMYT12DealBaseInfoEPh(a0,(int4)a1 + 3);
          return 0;
        }
        _ZN11CCanBC_ZMYT6DealACEPh(a0,(int4)a1 + 3);
        return 0;
      }
      if (v1 == 6) {
        _ZN11CCanBC_ZMYT8DealDoorEPh(a0,(int4)a1 + 3);
        return 0;
      }
      if (6 <= v1) {
        if (v1 == 10) {
          _ZN11CCanBC_ZMYT7DealEPSEPh(a0,(int4)a1 + 3);
          return 0;
        }
        if (v1 != 0x12)
          return 0;
        _ZN11CCanBC_ZMYT12DealAudioReqEPh(a0,(int4)a1 + 3);
        return 0;
      }
      v2 = 1;
    }
    else {
      v2 = 0;
    }
    _ZN11CCanBC_ZMYT9DealRadarEPhi(a0,(int4)a1 + 3,v2);
    return 0;
  }
  if (v1 == 0x42) {
    _ZN11CCanBC_ZMYT12DealDevQueryEPh(a0,(int4)a1 + 3);
    return 0;
  }
  if (0x42 < v1) {
    if (v1 == 0x78) {
      _ZN11CCanBC_ZMYT19DealCanOperationMsgEPh(a0,(int4)a1 + 3);
      return 0;
    }
    if (v1 <= 0x78) {
      if (v1 != 0x77)
        return 0;
      _ZN11CCanBC_ZMYT14DealUpdateZmytEPh(a0,(int4)a1 + 3);
      return 0;
    }
    if (v1 == 0x7e) {
      _ZN11CCanBC_ZMYT12IoTestReportEPh(a0,(int4)a1 + 3);
      return 0;
    }
    if (v1 != 0x7f)
      return 0;
    _ZN11CCanBC_ZMYT7DealVerEPh(a0,(int4)a1 + 3);
    return 0;
  }
  if (v1 == 0x36) {
    _ZN11CCanBC_ZMYT14DealDynmaicMsgEPh(a0,(int4)a1 + 3);
    return 0;
  }
  if (v1 <= 0x36) {
    if (v1 != 0x35)
      return 0;
    _ZN11CCanBC_ZMYT12DealMeterMsgEPh(a0,(int4)a1 + 3);
    return 0;
  }
  if (v1 == 0x40) {
    _ZN11CCanBC_ZMYT10DealDevAdtEPh(a0,(int4)a1 + 3);
    return 0;
  }
  if (v1 != 0x41)
    return 0;
  _ZN11CCanBC_ZMYT11DealDevInfoEPh(a0,(int4)a1 + 3);
  return 0;
}


// Function: CCanBC_ZMYT::QueryEps @ 0x16bf4a
void CCanBC_ZMYT::QueryEps(void *a0)
{
  uint4 v1; // r0
  unsigned long long v2;
  
  if ((((!((char *)a0)[0x1099]) && (v2 = _Z16Can_IsAvmCamModev(), (int4)v2)) && (v1 = _Z12GetTickCountv((int4)v2,(int4)((uint8)v2 >> 0x20)), ((int4 *)a0)[0x112] + 400U < v1)) && (((int4 *)a0)[0x113] + 300U < v1)) {
    ((uint4 *)a0)[0x113] = v1;
    _ZN11CCanBC_ZMYT5QueryEh(a0,10); // tail-call
    return;
  }
  return;
}


// Function: CCanBC_ZMYT::SyncStart @ 0x16c01a
void CCanBC_ZMYT::SyncStart(int4 *a0,unsigned int a1,unsigned int a2)
{
  uint4 v1; // r0
  unsigned int v2; // stack - 0x14
  int4 *v3;
  unsigned int v4; // stack - 0x10
  
  if ((!((char *)a0)[0x1099]) && (v3 = a0, v2 = a1, v4 = a2, v1 = _Z12GetTickCountv(a0,a1), a0[0x425] + 60000U < v1)) {
    a0[0x425] = v1;
    v2 = CONCAT31(v2._1_3_,1);
    (**(code **)(*a0 + 0x2c))(a0,0x81,&v2,1,v3);
  }
  return;
}


// Function: CCanBC_ZMYT::SyncQuery @ 0x16c04c
void CCanBC_ZMYT::SyncQuery(int4 a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  uint4 v1; // r0
  unsigned int v2; // r2
  
  if ((!*(char *)(a0 + 0x1099)) && (v1 = _Z12GetTickCountv(a0,a1), *(int4 *)(a0 + 0x109c) + 10000U < v1)) {
    *(uint4 *)(a0 + 0x109c) = v1;
    _ZN11CCanBC_ZMYT5QueryEh(a0,0x12,v2,a3); // tail-call
    return;
  }
  return;
}


// Function: CCanBC_ZMYT::TimeSet @ 0x16c078
void CCanBC_ZMYT::TimeSet(int4 *a0,unsigned int a1) // return-dupe x2
{
  uint4 v1; // r0
  char v2 [6]; // stack - 0x28
  int2 v3 [10]; // stack - 0x20
  char v4; // stack - 0x22
  
  if (((char *)a0)[0x1099])
    return;
  v1 = _Z12GetTickCountv(a0,a1);
  if (v1 <= a0[0x428] + 5000U)
    return;
  a0[0x428] = v1;
  memset(v3,0,0x10);
  _Z12GetLocalTimeP11_SYSTEMTIME(v3);
  if (0x38 <= (uint2)(v3[0] - 2000U)) // branch-flip
    v2[0] = '\0';
  else {
    v2[0] = (char)v3[0] + '0';
  }
  v4 = 0;
  (**(code **)(*a0 + 0x2c))(a0,0xa1,v2,7);
  return;
}


// Function: CCanBC_ZMYT::CompassSet @ 0x16c108
void CCanBC_ZMYT::CompassSet(int4 *a0,unsigned int a1,unsigned int a2)
{
  uint4 v1; // r0
  unsigned int v2; // stack - 0x14
  int4 *v3;
  unsigned int v4; // stack - 0x10
  
  if (!((char *)a0)[0x1099]) {
    v3 = a0;
    v2 = a1;
    v4 = a2;
    v1 = _Z12GetTickCountv(a0,a1);
    if (a0[0x429] + 5000U < v1) {
      a0[0x429] = v1;
      _Z15Can_GetNaviInfoR12Can_NaviInfo(&a0[0x1fc]);
      v2 = CONCAT31(CONCAT21(v2._2_2_,(char)a0[0x200]),(char)((uint4)a0[0x200] >> 8));
      (**(code **)(*a0 + 0x2c))(a0,0xa2,&v2,2,v3);
    }
  }
  return;
}


// Function: CCanBC_ZMYT::SendSourceInfo @ 0x16c14c
unsigned int CCanBC_ZMYT::SendSourceInfo(unsigned int a0)
{
  _ZN11CCanBC_ZMYT9SyncStartEv();
  _ZN11CCanBC_ZMYT9SyncQueryEv(a0);
  _ZN11CCanBC_ZMYT7TimeSetEv(a0);
  _ZN11CCanBC_ZMYT10CompassSetEv(a0);
  _ZN11CCanBC_ZMYT10CalcKeyCntEv(a0);
  _ZN11CCanBC_ZMYT8QueryEpsEv(a0);
  return 0;
}


// Function: CCanBC_ZMYT::Start @ 0x16c1ee
unsigned int CCanBC_ZMYT::Start(int4 *a0,unsigned int a1,unsigned int a2)
{
  unsigned int v1; // r1
  
  _ZN4CCan10DisconnectEv(a0,a1,a2);
  _Z5Sleepi(0x32);
  (**(code **)(*a0 + 0x18))(a0);
  if (_ZNK4CCan13GetCanSubTypeEv(a0) == 3)
    _Z17Can_SendCan360Msghhhhhhhh(1,0,0x80,0x80,0x80,0x80,0x80,0x80);
  _Z5Sleepi(10);
  _ZN11CCanBC_ZMYT5QueryEh(a0,0x12);
  _Z5Sleepi(0x14);
  if (_Z13Can_GetUIModev(v1) != 0xc)
    _ZN11CCanBC_ZMYT9SrcSwitchEhh(a0,1,7);
  _Z5Sleepi(0x14);
  _ZN11CCanBC_ZMYT13GeetureRecCmdEhhh(a0,1,0x55,(_Z6GetYw5v() & 1) == 0);
  _Z5Sleepi(0x14);
  _ZN11CCanBC_ZMYT13GeetureRecCmdEhhh(a0,0x10,0,0);
  return 0;
}

