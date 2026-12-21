// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanAccord_Bnr::QueryData @ 0x1b2068
void CCanAccord_Bnr::QueryData(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0x90,&v1,2,a0);
  return;
}


// Function: CCanAccord_Bnr::CarSet @ 0x1b20a8
void CCanAccord_Bnr::CarSet(int4 *a0,int4 a1,uint4 a2)
{
  int4 v1; // r3
  uint4 v2; // r3
  char v3 [3]; // stack - 0x14
  char v4; // stack - 0x11
  
  v1 = 0;
  v3[0] = (uint1)a1;
  v3[1] = (char)a2;
  v4 = (char)((uint4)a1 >> 0x18);
  v3[2] = 0;
  if (a2 != 0xff) goto label_1b211a;
  v1 = a1 + -1;
  switch(a1) {
    case 1:
      v2 = a0[0x3e5];
      break;
    default:
      goto label_1b211a;
    case 9:
      v2 = a0[0x3ea];
      break;
    case 10:
      v2 = a0[0x3e9];
      break;
    case 0xc:
      v2 = a0[0x3ee];
      break;
    case 0xd:
      v2 = a0[0x3ef];
      break;
    case 0xe:
    case 0xf:
    case 0x11:
      v3[1] = 0;
      goto label_1b211a;
    case 0x12:
      v3[1] = (char)a0[0x3f0];
      goto label_1b2114;
    case 0x13:
      v3[1] = (char)a0[0x3f1];
      goto label_1b2114;
    
  }
  v3[1] = 1 - (char)v2;
  if (2 <= v2)
    v3[1] = '\0';
label_1b2114:
  (**(code **)(*a0 + 0x2c))(a0,0xc6,v3,3); // return-dupe
  return;
label_1b211a:
  if (a1 == 0x42) {
    if (3 <= a2)
      a2 = 0;
    _ZN14CCanAccord_Bnr12ScrLightSaveEi(a0,a2,a2,v1,a0);
  }
  (**(code **)(*a0 + 0x2c))(a0,0xc6,v3,3);
  return;
}


// Function: CCanAccord_Bnr::RadioCtrl @ 0x1b28bc
void CCanAccord_Bnr::RadioCtrl(int4 *a0,int4 a1,unsigned int a2) // return-dupe, ternary x2
{
  int4 v1;
  unsigned int v2;
  bool v3;
  
  if (a1 != 0x50) { // branch-flip
    v1 = a1;
    v2 = a2;
    if (a1 == 0x51) {
      v2 = (a0[0x40a]) ? 2 : 1; // branch-flip
      v1 = 0x38; // crossjump-dupe
    }
  }
  else {
    v2 = (a0[0x40a]) ? 1 : 2; // branch-flip
    v1 = 0x38;
  }
  if (a0[0x40d] != 1) { // branch-flip
    if (a0[0x40d] != 2) goto label_1b2926;
    (**(code **)(*a0 + 0x38))(a0,0xc6,0x34,2,0,a1,a2);
    v3 = v1 == 0x34;
  }
  else {
    (**(code **)(*a0 + 0x38))(a0,0xc6,0x31,2,0,a1,a2);
    v3 = v1 == 0x31;
  }
  if (v3)
    return;
  _Z5Sleepi(0x32);
label_1b2926:
  (**(code **)(*a0 + 0x38))(a0,0xc6,v1,v2,0,a1,a2);
  if (v1 != 0x32)
    return;
  _Z5Sleepi(0x32);
  _ZN14CCanAccord_Bnr9QueryDataEhh(a0,0xd1,2); // tail-call
  return;
}


// Function: CCanAccord_Bnr::ScrLightSave @ 0x1b2080
void CCanAccord_Bnr::ScrLightSave(int4 a0,uint4 a1)
{
  char v1 [16]; // q12
  
  if (3 <= a1)
    a1 = 0;
  *(uint4 *)(a0 + 0x11d4) = a1;
  *(unsigned int *)(a0 + 0x11cc) = 1;
  *(unsigned int *)(a0 + 0x11d0) = 1;
  switch(0x1ff500) {
    case 0x1ff500:
      VectorShiftLeft(v1,0xc,0x20,1);
      __gnu_unwind_execute(3,"[lgb]CanNative","ScrLightSave",1,"ScrLightSave",&Stack00000000); // tail-call
      return;
    
  }
}


// Function: CCanAccord_Bnr::CCanAccord_Bnr @ 0x1b27a8
unsigned int * CCanAccord_Bnr::CCanAccord_Bnr(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x24e9f0;
  memset(&a0[0x10e],0,8);
  memset(&a0[0x49c],0,8);
  memset(&a0[0x3e0],0,0x7c);
  memset(&a0[0x3ff],0,0x14);
  memset(&a0[0x404],0,0x10);
  memset(&a0[0x3c6],0,0x38);
  memset(&a0[0x3d4],0,0x30);
  _ZN4CCan10SetCanTypeEj(a0,0x10e);
  memset(&a0[0x408],0,0x19c);
  memset(&a0[0x46f],0,0x10);
  memset(&a0[0x473],0,0x10);
  *(char *)&a0[0x49e] = 0;
  ((char *)a0)[0x1279] = 0;
  ((unsigned short *)a0)[0x93d] = 0;
  memset(&a0[0x49f],0,0x186);
  a0[0x501] = 0;
  *(unsigned short *)&a0[0x503] = 0;
  a0[0x502] = 0;
  ((char *)a0)[0x140e] = 0;
  ((char *)a0)[0x140f] = 0;
  *(char *)&a0[0x504] = 0;
  ((char *)a0)[0x1411] = 0;
  a0[0x505] = 0;
  *(char *)&a0[0x507] = 0;
  _ZN4CCan13SetSubTypeMaxEj(a0,3);
  memset(&a0[0x477],0,0x7c);
  if (_ZNK4CCan13GetCanSubTypeEv(a0) != 2) {
    a0[0x109] = 1;
    a0[0x10b] = 1;
  }
  _ZN14CCanAccord_Bnr10SetAdtDataEv(a0);
  return a0;
}


// Function: CCanAccord_Bnr::SetAdtData @ 0x1b274a
void CCanAccord_Bnr::SetAdtData(int4 a0)
{
  uint4 v1;
  
  v1 = _ZNK4CCan13GetCanSubTypeEv(a0) == 1;
  *(unsigned int *)(a0 + 0x11dc) = 1;
  *(unsigned int *)(a0 + 0x11e0) = 1;
  *(unsigned int *)(a0 + 0x11f0) = 1;
  *(unsigned int *)(a0 + 0x11f8) = 1;
  *(unsigned int *)(a0 + 0x11e4) = 1;
  *(unsigned int *)(a0 + 0x11e8) = 1;
  *(unsigned int *)(a0 + 0x11ec) = 1;
  *(uint4 *)(a0 + 0x11f4) = v1;
  *(unsigned int *)(a0 + 0x11fc) = 1;
  *(unsigned int *)(a0 + 0x1200) = 1;
  *(uint4 *)(a0 + 0x1204) = v1;
  *(unsigned int *)(a0 + 0x1208) = 1;
  *(uint4 *)(a0 + 0x120c) = v1;
  *(uint4 *)(a0 + 0x1210) = v1;
  *(uint4 *)(a0 + 0x1214) = v1;
  *(uint4 *)(a0 + 0x1218) = v1;
  *(uint4 *)(a0 + 0x121c) = v1;
  *(uint4 *)(a0 + 0x1220) = v1;
  *(unsigned int *)(a0 + 0x1230) = 1;
  *(unsigned int *)(a0 + 0x1238) = 1;
  *(unsigned int *)(a0 + 0x1240) = 1;
  *(unsigned int *)(a0 + 0x1244) = 1;
  *(unsigned int *)(a0 + 0x1248) = 1;
  *(unsigned int *)(a0 + 0x124c) = 1;
  *(unsigned int *)(a0 + 0x1254) = 1;
  return;
}


// Function: CCanAccord_Bnr::Stop @ 0x1b1c16
unsigned int CCanAccord_Bnr::Stop(void)
{
  _ZN4CCan10DisconnectEv();
  return 0;
}


// Function: CCanAccord_Bnr::~CCanAccord_Bnr @ 0x1b1c20
unsigned int * CCanAccord_Bnr::~CCanAccord_Bnr(unsigned int *a0)
{
  *a0 = 0x24e9f0;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanAccord_Bnr::~CCanAccord_Bnr @ 0x1b1c3c
unsigned int CCanAccord_Bnr::~CCanAccord_Bnr(unsigned int a0)
{
  _ZN14CCanAccord_BnrD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanAccord_Bnr::SendTime @ 0x1b1c4e
void CCanAccord_Bnr::SendTime(int4 *a0,unsigned int a1) // return-dupe x2
{
  uint4 v1; // r0
  char v2 [8];
  char v3; // stack - 0x24
  char v4; // stack - 0x23
  uint2 v5; // stack - 0x18
  uint2 v6; // stack - 0x16
  
  v1 = _Z12GetTickCountv(a0,a1);
  if (v1 <= a0[0x505] + 800U)
    return;
  a0[0x505] = v1;
  _Z12GetLocalTimeP11_SYSTEMTIME(v2);
  if ((*(uint1 *)&a0[0x504] == v5) && (v6 == ((uint1 *)a0)[0x1411]))
    return;
  v3 = (char)v5;
  *(char *)&a0[0x504] = v3;
  ((char *)a0)[0x1411] = (char)v6;
  v4 = (char)v6;
  (**(code **)(*a0 + 0x2c))(a0,0x89,&v3,2);
  _Z5Sleepi(10);
  return;
}


// Function: CCanAccord_Bnr::DealSWKey @ 0x1b1cb0
void CCanAccord_Bnr::DealSWKey(unsigned int a0,int4 a1,int4 a2)
{
  int4 v1; // r1
  uint4 v2; // r5
  
  if (a2 != 1) { // branch-flip
    if (!a2) {
      dat_25bf74 = 0;
      return;
    }
    if (a1 != 1) { // branch-flip
      if (a1 != 2) {
        dat_25bf74 = 0;
        return;
      }
      dat_25bf74 += 1;
      if ((6 <= dat_25bf74) && (0 <= (int4)(dat_25bf74 * -0x80000000))) {
        v1 = 0x10002;
        _ZN4CCan15HandleKeyDirectEi(a0,v1); // return-dupe, tail-call
        return;
      }
    }
    else {
      dat_25bf74 += 1;
      if ((6 <= dat_25bf74) && (0 <= (int4)(dat_25bf74 * -0x80000000))) {
        v1 = 0x10001;
        _ZN4CCan15HandleKeyDirectEi(a0,v1);
        return;
      }
    }
  }
  else {
    v2 = a1 - 1U & 0xff;
    dat_25bf74 = 0;
    dat_25bf74 = _Z12GetTickCountv();
    if ((v2 <= 0x16) && (v1 = *(int4 *)(v2 * 4 + 0x245100), v1)) {
      _ZN4CCan15HandleKeyDirectEi(a0,v1);
      return;
    }
  }
  return;
}


// Function: CCanAccord_Bnr::Temp2Str @ 0x1b1d54
void CCanAccord_Bnr::Temp2Str(void *a0,int4 a1,int4 a2)
{
  int4 v1; // r0
  unsigned int v2; // r1
  int4 v3; // r3
  float8 v4;
  
  if (a1) { // branch-flip
    v1 = (int4)a0 + 0x1fc;
    v3 = ((int4 *)a0)[0x77];
  }
  else {
    v3 = ((int4 *)a0)[0x78];
    v1 = (int4)a0 + 0x204;
  }
  v4 = ((union { unsigned long long from; double to; }){ .from = CONCAT44(v3,v3) }).to;
  if (v3) { // branch-flip
    if (v3 != 0xff) {
      if (a2) // branch-flip
        v2 = 0x22c0b6;
      else {
        v2 = 0x22c0bc;
        v4 = (float8)(int8)v3 * 0.5;
      }
      sprintf(v1,v2,SUB84(v4,0),(int4)(((union { double from; unsigned long long to; }){ .from = v4 }).to >> 0x20));
      return;
    }
    v2 = 0x22c0a8;
  }
  else {
    v2 = 0x22c0a5;
  }
  strcpy(v1,v2);
  return;
}


// Function: CCanAccord_Bnr::DealAC @ 0x1b1dc4
void CCanAccord_Bnr::DealAC(void *a0,uint1 *a1)
{
  uint1 v1;
  uint1 v2;
  
  ((uint1 *)a0)[0x1270] = ((uint1 *)a0)[0x1270] & 0x7f | *a1 & 0x80;
  ((uint1 *)a0)[0x1271] = ((uint1 *)a0)[0x1271] & 0xef | a1[1] & 0x10;
  if ((memcmp((void *)((int4)a0 + 0x1270),a1,5)) && (a1[1] & 0x10)) {
    memcpy((void *)((int4)a0 + 0x1270),a1,5);
    memset((void *)((int4)a0 + 0x184),0,0x158);
    ((unsigned int *)a0)[0x61] = 1;
    ((uint4 *)a0)[99] = (*a1 & 0x7f) >> 6;
    ((uint4 *)a0)[100] = (*a1 & 0x3f) >> 5;
    ((uint4 *)a0)[0x66] = (*a1 & 0xf) >> 3;
    ((uint4 *)a0)[0x67] = (*a1 & 7) >> 2;
    ((uint4 *)a0)[0x69] = (*a1 & 3) >> 1;
    ((uint4 *)a0)[0x6a] = *a1 & 1;
    ((uint4 *)a0)[0x72] = (uint4)(a1[1] >> 7);
    ((uint4 *)a0)[0x73] = (a1[1] & 0x7f) >> 6;
    ((uint4 *)a0)[0x74] = (a1[1] & 0x3f) >> 5;
    v1 = a1[1];
    ((uint4 *)a0)[0x75] = v1 & 0xf;
    if (8 <= (v1 & 0xf))
      ((unsigned int *)a0)[0x75] = 7;
    ((uint4 *)a0)[0x77] = (uint4)a1[2];
    ((uint4 *)a0)[0x78] = (uint4)a1[3];
    ((uint4 *)a0)[0x6c] = (uint4)(a1[4] >> 7);
    v1 = a1[4];
    v2 = a1[5];
    _ZN14CCanAccord_Bnr8Temp2StrEihh(a0,1,v1 & 1,v2 >> 7);
    _ZN14CCanAccord_Bnr8Temp2StrEihh(a0,0,v1 & 1,v2 >> 7);
    _ZN4CCan8HandleACEv(a0); // tail-call
    return;
  }
  return;
}


// Function: CCanAccord_Bnr::DealBaseInfo @ 0x1b1eda
void CCanAccord_Bnr::DealBaseInfo(void *a0,uint1 *a1)
{
  ((char *)a0)[0x438] = 1;
  ((char *)a0)[0x439] = 1;
  ((uint1 *)a0)[0x43b] = *a1 >> 7;
  ((uint1 *)a0)[0x43a] = (uint1)(((uint4)*a1 << 0x19) >> 0x1f);
  ((uint1 *)a0)[0x43d] = (uint1)(((uint4)*a1 << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0x43c] = (uint1)(((uint4)*a1 << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0x43e] = (uint1)(((uint4)*a1 << 0x1c) >> 0x1f);
  ((uint1 *)a0)[0x43f] = (uint1)(((uint4)*a1 << 0x1d) >> 0x1f);
  if (((uint1 *)a0)[0x141c] != (*a1 & 0xfc)) {
    ((uint1 *)a0)[0x141c] = *a1 & 0xfc;
    _ZN4CCan7GotoWinEi(a0,0x80); // tail-call
    return;
  }
  return;
}


// Function: CCanAccord_Bnr::DealCarSet @ 0x1b1f3a
void CCanAccord_Bnr::DealCarSet(void *a0,uint1 *a1)
{
  memset((void *)((int4)a0 + 0xf80),0,0x7c);
  ((unsigned int *)a0)[0x3e0] = 1;
  ((unsigned int *)a0)[0x3e1] = 1;
  ((uint4 *)a0)[0x3e2] = (uint4)(*a1 >> 6);
  ((uint4 *)a0)[0x3e3] = (*a1 & 0x3f) >> 4;
  ((uint4 *)a0)[0x3e4] = *a1 & 0xf;
  ((uint4 *)a0)[0x3e5] = (uint4)(a1[1] >> 7);
  ((uint4 *)a0)[0x3e6] = (a1[1] & 0x7f) >> 4;
  ((uint4 *)a0)[999] = (a1[1] & 0xf) >> 2;
  ((uint4 *)a0)[1000] = a1[1] & 3;
  ((uint4 *)a0)[0x3e9] = (uint4)(a1[2] >> 7);
  ((uint4 *)a0)[0x3ea] = (a1[2] & 0x7f) >> 6;
  ((uint4 *)a0)[0x3eb] = (a1[2] & 0x3f) >> 4;
  ((uint4 *)a0)[0x3ec] = (a1[2] & 0xf) >> 2;
  ((uint4 *)a0)[0x3ed] = a1[2] & 3;
  ((uint4 *)a0)[0x3ee] = (uint4)(a1[3] >> 7);
  ((uint4 *)a0)[0x3ef] = (a1[3] & 0x7f) >> 6;
  ((uint4 *)a0)[0x3f0] = (a1[3] & 0x3f) >> 5;
  ((uint4 *)a0)[0x3f1] = (a1[3] & 0x1f) >> 4;
  ((uint4 *)a0)[0x3fc] = (a1[3] & 0xf) >> 3;
  ((uint4 *)a0)[0x3fe] = (uint4)(a1[5] >> 7);
  ((uint4 *)a0)[0x3f5] = (a1[5] & 0x7f) >> 6;
  ((uint4 *)a0)[0x3f9] = (a1[5] & 0x3f) >> 5;
  ((uint4 *)a0)[0x3fb] = (a1[5] & 0x1f) >> 4;
  ((uint4 *)a0)[0x3f7] = (a1[5] & 0xf) >> 2;
  ((uint4 *)a0)[0x3fa] = a1[5] & 3;
  return;
}


// Function: CCanAccord_Bnr::DealCompass @ 0x1b2034
void CCanAccord_Bnr::DealCompass(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x3ff] = 1;
  ((unsigned int *)a0)[0x400] = 1;
  ((uint4 *)a0)[0x401] = (uint4)(*a1 >> 7);
  ((uint4 *)a0)[0x402] = *a1 & 0xf;
  ((uint4 *)a0)[0x403] = (uint4)a1[1];
  return;
}


// Function: CCanAccord_Bnr::DealSetFb @ 0x1b2054
void CCanAccord_Bnr::DealSetFb(int4 a0,uint1 *a1)
{
  *(unsigned int *)(a0 + 0x1010) = 1;
  *(unsigned int *)(a0 + 0x1014) = 1;
  *(uint4 *)(a0 + 0x1018) = (uint4)*a1;
  *(uint4 *)(a0 + 0x101c) = (uint4)a1[1];
  return;
}


// Function: CCanAccord_Bnr::Start @ 0x1b213c
int8 CCanAccord_Bnr::Start(int4 *a0,unsigned int a1,unsigned int a2)
{
  unsigned int v1; // r1
  unsigned int v2; // r1
  int4 *v3;
  
  v3 = a0;
  _ZN4CCan10DisconnectEv(a0,a1,a2);
  _Z5Sleepi(10);
  (**(code **)(*a0 + 0x18))(a0);
  if (_ZNK4CCan13GetCanSubTypeEv(a0) != 2) { // branch-flip
    _Z5Sleepi(10);
    _ZN14CCanAccord_Bnr9QueryDataEhh(a0,0x33,1);
    _Z5Sleepi(10);
    _ZN14CCanAccord_Bnr9QueryDataEhh(a0,0x33,2);
    _Z5Sleepi(10);
    _ZN14CCanAccord_Bnr9QueryDataEhh(a0,0x32,0);
  }
  else {
    _ZN14CCanAccord_Bnr6CarSetEhh(a0,0x42,(uint1)*(char *)&a0[0x475],&a0[0x470],v3,a1);
    _Z5Sleepi(10);
    _Z10Can_GetVolv(v1);
    _Z13Gan_IsVolMutev(v2);
    (**(code **)(*a0 + 0x2c))(a0,0xc4,&Stackffffffef,1);
  }
  return ZEXT48(v3) << 0x20;
}


// Function: CCanAccord_Bnr::CalcYhlc @ 0x1b21d0
unsigned int CCanAccord_Bnr::CalcYhlc(unsigned int a0,uint4 a1)
{
  if (a1 <= 0xb)
    return *(unsigned int *)(a1 * 4 + 0x24515c);
  return 100;
}


// Function: CCanAccord_Bnr::DealTripInfo @ 0x1b21e8
void CCanAccord_Bnr::DealTripInfo(void *a0,char *a1) // return-dupe
{
  char v1;
  
  if (*a1 == '\x01') {
    memset((void *)((int4)a0 + 0xf18),0,0x38);
    ((unsigned int *)a0)[0x3c6] = 1;
    ((unsigned int *)a0)[0x3c7] = 1;
    ((uint4 *)a0)[0x3c8] = (uint4)(uint1)a1[1];
    ((int4 *)a0)[0x3c9] = (uint4)(uint1)a1[3] + (uint4)(uint1)a1[2] * 0x100;
    ((int4 *)a0)[0x3ca] = (uint4)(uint1)a1[5] + (uint4)(uint1)a1[4] * 0x100;
    ((int4 *)a0)[0x3cb] = (uint4)(uint1)a1[7] + (uint4)(uint1)a1[6] * 0x100;
    ((int4 *)a0)[0x3cc] = (uint4)(uint1)a1[10] + ((uint4)(uint1)a1[9] + (uint4)(uint1)a1[8] * 0x100) * 0x100;
    ((int4 *)a0)[0x3cd] = (uint4)(uint1)a1[0xc] + (uint4)(uint1)a1[0xb] * 0x100;
    v1 = a1[0xe];
    ((unsigned int *)a0)[0x3ce] = _ZN14CCanAccord_Bnr8CalcYhlcEj(a0,(uint1)v1);
    ((uint4 *)a0)[0x3cf] = (uint1)a1[0xd] & 3;
    ((uint4 *)a0)[0x3d0] = ((uint1)a1[0xd] & 0xf) >> 2;
    ((uint4 *)a0)[0x3d1] = ((uint1)a1[0xd] & 0x3f) >> 4;
    ((uint4 *)a0)[0x3d2] = ((uint1)a1[0xd] & 0x7f) >> 6;
    ((uint4 *)a0)[0x3d3] = (uint4)((uint1)a1[0xd] >> 7);
    return;
  }
  if (*a1 != '\x02')
    return;
  memset((void *)((int4)a0 + 0xf50),0,0x30);
  ((unsigned int *)a0)[0x3d4] = 1;
  ((unsigned int *)a0)[0x3d5] = 1;
  ((int4 *)a0)[0x3d6] = (uint4)(uint1)a1[3] + ((uint4)(uint1)a1[2] + (uint4)(uint1)a1[1] * 0x100) * 0x100;
  ((int4 *)a0)[0x3d7] = (uint4)(uint1)a1[5] + (uint4)(uint1)a1[4] * 0x100;
  ((int4 *)a0)[0x3d8] = (uint4)(uint1)a1[8] + ((uint4)(uint1)a1[7] + (uint4)(uint1)a1[6] * 0x100) * 0x100;
  ((int4 *)a0)[0x3d9] = (uint4)(uint1)a1[10] + (uint4)(uint1)a1[9] * 0x100;
  ((int4 *)a0)[0x3da] = (uint4)(uint1)a1[0xd] + ((uint4)(uint1)a1[0xc] + (uint4)(uint1)a1[0xb] * 0x100) * 0x100;
  ((int4 *)a0)[0x3db] = (uint4)(uint1)a1[0xf] + (uint4)(uint1)a1[0xe] * 0x100;
  v1 = a1[0x11];
  ((unsigned int *)a0)[0x3dc] = _ZN14CCanAccord_Bnr8CalcYhlcEj(a0,(uint1)v1);
  ((uint4 *)a0)[0x3de] = ((uint1)a1[0x10] & 0x7f) >> 6;
  ((uint4 *)a0)[0x3dd] = ((uint1)a1[0x10] & 0x3f) >> 4;
  ((uint4 *)a0)[0x3df] = (uint4)((uint1)a1[0x10] >> 7);
  return;
}


// Function: CCanAccord_Bnr::CalcRadar @ 0x1b2330
char CCanAccord_Bnr::CalcRadar(unsigned int a0,int4 a1)
{
  uint4 v1; // r2
  
  v1 = a1 - 1U & 0xff;
  if (v1 <= 3)
    return *(char *)(v1 + 0x24518c);
  return 0;
}


// Function: CCanAccord_Bnr::DealRadar @ 0x1b234c
void CCanAccord_Bnr::DealRadar(void *a0,char *a1,int4 a2)
{
  char v1;
  unsigned int *v2; // r6
  unsigned long long v3;
  
  v2 = &((unsigned int *)a0)[0xbe];
  if (a2)
    v2 = &((unsigned int *)a0)[0xb7];
  v2[1] = 1;
  *v2 = 1;
  v1 = *a1;
  v2[2] = _ZN14CCanAccord_Bnr9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[1];
  v2[3] = _ZN14CCanAccord_Bnr9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[2];
  v2[4] = _ZN14CCanAccord_Bnr9CalcRadarEh(a0,(uint1)v1);
  v3 = _ZN14CCanAccord_Bnr9CalcRadarEh(a0,(uint1)a1[3]);
  v2[5] = (int4)v3;
  v2[6] = _Z12GetTickCountv((int4)v3,(int4)((uint8)v3 >> 0x20));
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanAccord_Bnr::DealRadioInfo @ 0x1b239c
void CCanAccord_Bnr::DealRadioInfo(uint4 *a0,char *a1) // return-dupe x2
{
  char v1;
  char v2;
  int4 v3; // r2
  uint4 v4; // r2
  uint4 v5; // r3
  
  a0[0x408] = 1;
  a0[0x409] = 1;
  a0[0x410] = (uint4)((uint1)a1[4] >> 7);
  v3 = -((int4)((uint4)(uint1)a1[4] << 0x1a) >> 0x1f);
  a0[0x40d] = v3;
  if ((!v3) && (a1[4] & 0x10U))
    a0[0x40d] = 2;
  a0[0x40b] = (uint1)a1[4] & 0xf;
  v5 = (uint1)a1[5];
  v1 = *a1;
  v2 = a1[6];
  v4 = *(uint2 *)&a1[2];
  if (v1 == '\x02') {
    if (a1[1] != '\x10') // branch-flip
      a0 = &a0[0x42d];
    else {
      a0 = &a0[0x44e];
    }
    if (v5 <= 0x1d) {
      *a0 = 1;
      a0[1] = 1;
      a0[v5 + 2] = v4;
    }
    if (0x1f <= (uint1)v2) {
      a0[0x20] = 0x1e;
      return;
    }
    a0[0x20] = (uint4)(uint1)v2;
    return;
  }
  if (v1 != '\x03') {
    if (v1 != '\x01')
      return;
    v1 = a1[1];
    a0[0x40c] = v4;
    a0[0x40a] = (uint4)(v1 == '\x10');
    return;
  }
  if (a1[1] != '\x10') // branch-flip
    a0 = &a0[0x411];
  else {
    a0 = &a0[0x41f];
  }
  if (0xc <= v5)
    return;
  *a0 = 1;
  a0[1] = 1;
  a0[v5 + 2] = v4;
  return;
}


// Function: CCanAccord_Bnr::DealCamMode @ 0x1b2458
void CCanAccord_Bnr::DealCamMode(int4 a0,uint1 *a1)
{
  int4 v1; // r0
  uint4 v2; // r3
  
  *(unsigned int *)(a0 + 0x11bc) = 1;
  *(unsigned int *)(a0 + 0x11c0) = 1;
  v1 = _ZNK4CCan13GetCanSubTypeEv(a0);
  if (v1 == 3) {
    *(uint4 *)(a0 + 0x11c4) = *a1 & 3;
    return;
  }
  *(uint4 *)(a0 + 0x11c4) = (*a1 & 0x7f) >> 5;
  v2 = *a1 >> 7;
  if (((v2 != *(uint4 *)(a0 + 0x11c8)) && (*(uint4 *)(a0 + 0x11c8) = v2, v2)) && (_ZNK4CCan13GetCanSubTypeEv(a0) == 2)) {
    _ZN4CCan7GotoWinEi(a0,0xb9); // tail-call
    return;
  }
  return;
}


// Function: CCanAccord_Bnr::DealScrSta @ 0x1b24aa
void CCanAccord_Bnr::DealScrSta(int4 a0,uint1 *a1)
{
  *(unsigned int *)(a0 + 0x11cc) = 1;
  *(unsigned int *)(a0 + 0x11d0) = 1;
  *(uint4 *)(a0 + 0x11d4) = (uint4)*a1;
  return;
}


// Function: CCanAccord_Bnr::SendVolInfo @ 0x1b24ba
void CCanAccord_Bnr::SendVolInfo(int4 *a0)
{
  unsigned int v1; // r1
  unsigned long long v2;
  
  v2 = _Z13Can_IsVolShowv();
  if ((int4)v2) {
    *(char *)&a0[0x2f3] = _Z10Can_GetVolv((int4)((uint8)v2 >> 0x20));
    if (_Z13Gan_IsVolMutev(v1))
      *(uint1 *)&a0[0x2f3] = *(uint1 *)&a0[0x2f3] | 0x80;
    (**(code **)(*a0 + 0x2c))(a0,0xc4,&a0[0x2f3],1);
    _Z5Sleepi(2); // tail-call
    return;
  }
  return;
}


// Function: CCanAccord_Bnr::SendPhoneInfo @ 0x1b24fc
bool CCanAccord_Bnr::SendPhoneInfo(int4 *a0,uint4 a1)
{
  bool v1;
  char v2;
  char v3;
  unsigned short v4;
  uint1 v5;
  uint4 v6; // stack - 0x14
  int4 *v7;
  
  v6 = a1 & 0xffff0000;
  v7 = a0;
  if (_ZN4CCan10IsDevExistEi(a0,0))
    v6 |= 0x4000;
  if (_ZN4CCan10IsDevExistEi(a0,1))
    v6 |= 0x800;
  v2 = *(char *)&a0[0x2f4];
  if (v2) {
    v5 = v6._1_1_;
    v4 = v6._2_2_;
    v3 = (char)v6;
    v6 |= 0x1000;
    if (v2 != '\x03') { // branch-flip
      if (v2 != '\x04') { // branch-flip
        if (v2 != '\x02') goto label_1b2570;
        v5 |= 0x11;
      }
      else {
        v5 = v6._1_1_ | 4;
      }
    }
    else {
      v5 = v6._1_1_ | 2;
    }
    v6._0_2_ = CONCAT11(v5,v3);
    v6 = CONCAT22(v4,(unsigned short)v6);
  }
label_1b2570:
  if (memcmp(&a0[0x49e],&v6,2)) {
    memcpy(&a0[0x49e],&v6,2);
    ((unsigned short *)a0)[0x93d] = 0;
  }
  v1 = ((uint2 *)a0)[0x93d] <= 2;
  if (v1) {
    (**(code **)(*a0 + 0x2c))(a0,0xc5,&v6,2,v7);
    ((int2 *)a0)[0x93d] = ((int2 *)a0)[0x93d] + 1;
  }
  return v1;
}


// Function: CCanAccord_Bnr::SendSrcInfo @ 0x1b25b6
void CCanAccord_Bnr::SendSrcInfo(int4 *a0,unsigned int a1,unsigned int a2)
{
  undefined3 v1;
  char v2; // r0
  unsigned int v3; // r0
  char v4; // r1
  int4 v5; // r4
  unsigned int v6; // stack - 0x18
  unsigned int v7; // stack - 0x14
  unsigned int v8; // stack - 0x10
  
  v6 = 0;
  v7 = 0;
  v8 = a2;
  v3 = _Z13Can_GetUIModev();
  v1 = v6._1_3_;
  switch(v3) {
    case 2:
      v6 = CONCAT22(v6._2_2_,0x1002);
      _ZN4CCan12GetMediaInfoEv(a0);
      if (!*(char *)&a0[0x1ee]) goto label_1b2682;
      if (a0[0x1ef]) {
        v6 = CONCAT13((char)*(unsigned short *)&a0[0x1f0],(undefined3)v6);
        v7 = CONCAT31(v7._1_3_,(char)((unsigned short *)a0)[0x3e1]);
      }
      goto label_1b263c;
    case 3:
      v6 = CONCAT22(v6._2_2_,0x1108);
      _ZN4CCan12GetMediaInfoEv(a0);
      if (!*(char *)&a0[0x1ee]) goto label_1b2682;
      if (a0[0x1ef]) {
        v6._0_3_ = CONCAT12((char)*(unsigned short *)&a0[0x1f0],(unsigned short)v6);
        v6 = CONCAT13((char)((uint2)*(unsigned short *)&a0[0x1f0] >> 8),(undefined3)v6);
      }
label_1b263c:
      if (a0[0x1f1]) {
        v7._0_2_ = CONCAT11(*(char *)&a0[0x1f2],(char)v7);
        v7._0_3_ = CONCAT12(((char *)a0)[0x7c9],(unsigned short)v7);
        v7 = CONCAT13(((char *)a0)[0x7ca],(undefined3)v7);
      }
      goto label_1b2682;
    default:
      v2 = 7;
      break;
    case 5:
      v2 = 0xb;
      break;
    case 9:
      v2 = 6;
      break;
    case 0xc:
      v6 = CONCAT31(v1,0x22);
      goto label_1b2670;
    case 0x11:
      v6 = (uint4)v1 << 8;
label_1b2670:
      v6._0_2_ = (uint2)(uint1)v6;
      goto label_1b2682;
    
  }
  v6._0_2_ = CONCAT11(0x30,v2);
label_1b2682:
  if (2 <= *(uint1 *)&a0[0x2f4]) {
    v7 = 0;
    v6 = 0x4005;
    if (*(uint1 *)&a0[0x2f4] == 4) {
      v5 = a0[0x2f5];
      v2 = __aeabi_idiv(v5,0x3c);
      v6 = CONCAT13(v2,(undefined3)v6);
      __aeabi_idivmod(v5,0x3c);
      v7 = CONCAT31(v7._1_3_,v4);
    }
  }
  (**(code **)(*a0 + 0x2c))(a0,0xc0,&v6,8);
  return;
}


// Function: CCanAccord_Bnr::SendPhoneNo @ 0x1b26cc
void CCanAccord_Bnr::SendPhoneNo(int4 *a0)
{
  int4 *v1;
  int4 v2; // r0
  char *v3;
  int4 v4;
  int4 v5; // r3
  char v6; // stack - 0x44
  char v7; // stack - 0x43
  char v8 [46];
  int4 v9; // stack - 0x14
  
  v1 = dat_252818;
  v9 = *dat_252818;
  memset(&v6,0,0x30);
  v6 = 1;
  v7 = 1;
  v2 = strlen((char *)&a0[0x2f6]);
  if (0x1d <= v2) // branch-flip
    v2 = 0x1c;
  else if (v2 <= 0) goto label_1b2734;
  v3 = &v7;
  v4 = 0;
  do {
    v5 = v4 + 1;
    v3 = &v3[1];
    *v3 = ((char *)a0)[v4 + 0xbd8];
    v4 = v5;
  } while (v5 < v2);
  v8[v2] = 0xff;
  (**(code **)(*a0 + 0x2c))(a0,0xcb,&v6,0x22);
label_1b2734:
  if (v9 == *v1)
    return;
  __stack_chk_fail(); // no-return
}


// Function: CCanAccord_Bnr::AjustUnicode @ 0x1b2748
void CCanAccord_Bnr::AjustUnicode(void)
{
  return;
}


// Function: CCanAccord_Bnr::SendID3Info @ 0x1b2956
unsigned int CCanAccord_Bnr::SendID3Info(int4 *a0)
{
  uint4 v1; // r0
  char v10 [136];
  unsigned long long v11;
  char v12; // stack - 0x1c7
  unsigned short v13; // stack - 0x1c4
  unsigned short v14; // stack - 0x1c2
  unsigned short v15; // stack - 0x1c0
  unsigned short v16; // stack - 0x1be
  uint4 v2; // r0
  unsigned int v3; // r1
  char *v4;
  uint1 v5; // r2
  char v6; // stack - 0x1c8
  char v7 [130];
  char v8 [130];
  unsigned short v9; // stack - 0x1c6
  
  if (!a0[0x2d1])
    return 0;
  v1 = _Z13Can_GetUIModev();
  if (a0[0x501] != v1) {
    if (a0[0x501] == 0xc) {
      if (a0[0x40d] != 1) { // branch-flip
        if (a0[0x40d] != 2) goto label_1b2998;
        v3 = 0x34;
      }
      else {
        v3 = 0x31;
      }
      _ZN14CCanAccord_Bnr9RadioCtrlEhh(a0,v3,2);
    }
label_1b2998:
    a0[0x501] = v1;
    ((char *)a0)[0x140f] = 0;
    ((char *)a0)[0x140e] = 0;
  }
  if (3 <= (uint4)(v1 - 2U))
    return 0;
  v11 = _ZN4CCan12GetMediaInfoEv(a0);
  v2 = _Z12GetTickCountv((int4)v11,(int4)((uint8)v11 >> 0x20));
  if (v2 < a0[0x502] + 300U)
    return 0;
  a0[0x502] = v2;
  memset(&v6,0,0x28);
  memset(v7,0,0x186);
  memset(v7,0,0x186);
  (*(code *)a0[0x2d1])(v7);
  if ((memcmp(&a0[0x49f],v7,0x186)) || (*(int2 *)&a0[0x1f0] != *(int2 *)&a0[0x503])) {
    memcpy(&a0[0x49f],v7,0x186);
    ((char *)a0)[0x140e] = 0;
    ((char *)a0)[0x140f] = 0;
    *(unsigned short *)&a0[0x503] = *(unsigned short *)&a0[0x1f0];
  }
  if (4 <= ((uint1 *)a0)[0x140e])
    return 0;
  v12 = 2;
  v5 = ((uint1 *)a0)[0x140f] & 3;
  if (v5 != 2) { // branch-flip
    if (v5 == 3) {
      v6 = 5;
      if (v1 != 3) { // branch-flip
        if (v1 == 4) {
          v9 = 0x53;
          v13 = 0x44;
          v14 = 0;
          goto label_1b2ab6;
        }
        v9 = 0x44;
        v13 = 0x49;
        v14 = 0x53;
        v15 = 0x43;
        v16 = 0;
      }
      else {
        v9 = 0x55;
        v13 = 0x53;
        v14 = 0x42;
label_1b2ab6:
        v15 = 0;
      }
      ((char *)a0)[0x140e] = ((uint1 *)a0)[0x140e] + 1;
      goto label_1b2ae2;
    }
    v4 = v7;
    if (v5 != 1) // branch-flip
      v6 = 2;
    else {
      v4 = v8;
      v6 = 3;
    }
  }
  else {
    v6 = 4;
    v4 = v10;
  }
  _Z7ucsncpyPtPKtj(&v9,v4,0xf);
label_1b2ae2:
  ((char *)a0)[0x140f] = ((char *)a0)[0x140f] + '\x01';
  (**(code **)(*a0 + 0x2c))(a0,0xcb,&v6,0x22);
  return 1;
}


// Function: CCanAccord_Bnr::SendHostInfo @ 0x1b2b04
void CCanAccord_Bnr::SendHostInfo(void *a0)
{
  _ZN4CCan9GetBtInfoEv();
  _ZN14CCanAccord_Bnr11SendVolInfoEv(a0);
  _ZN14CCanAccord_Bnr11SendSrcInfoEv(a0);
  if (2 <= ((uint1 *)a0)[0xbd0]) // branch-flip
    _ZN14CCanAccord_Bnr11SendPhoneNoEv(a0);
  else {
    _ZN14CCanAccord_Bnr11SendID3InfoEv(a0);
  }
  _ZN14CCanAccord_Bnr13SendPhoneInfoEv(a0); // tail-call
  return;
}


// Function: CCanAccord_Bnr::DealVer @ 0x1b2b36
void CCanAccord_Bnr::DealVer(void *a0,char *a1)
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


// Function: CCanAccord_Bnr::DealEPS @ 0x1b2b6e
void CCanAccord_Bnr::DealEPS(void *a0,void *a1) // return-dupe
{
  int2 v1;
  unsigned short v2; // r3
  
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(a0,a1);
  memcpy((void *)((int4)a0 + 0x442),a1,2);
  v1 = -((int2 *)a0)[0x221];
  ((int2 *)a0)[0x221] = v1;
  if (0x1201 <= v1) // branch-flip
    v2 = 0x1200;
  else {
    if (-0x1200 <= v1) goto label_1b2bb8;
    v2 = 0xee00;
  }
  ((unsigned short *)a0)[0x221] = v2;
label_1b2bb8:
  v1 = __aeabi_idiv(((int2 *)a0)[0x221] * 0x438,0x1200);
  ((int2 *)a0)[0x221] = v1;
  if (v1 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v1;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanAccord_Bnr::SetRtCamCallBack @ 0x1b2be6
void CCanAccord_Bnr::SetRtCamCallBack(int4 a0,unsigned int a1)
{
  *(unsigned int *)(a0 + 0x1418) = a1;
  return;
}


// Function: CCanAccord_Bnr::CallRCamer @ 0x1b2bee
void CCanAccord_Bnr::CallRCamer(int4 a0,unsigned int a1) // return-dupe
{
  if (!*(code **)(a0 + 0x1418))
    return;
  (**(code **)(a0 + 0x1418))(a1);
  return;
}


// Function: CCanAccord_Bnr::DealCameraSta @ 0x1b2bfe
void CCanAccord_Bnr::DealCameraSta(int4 a0,void *a1,unsigned int a2,unsigned int a3)
{
  unsigned int v1; // r1
  unsigned int v2; // r2
  uint4 v3; // r3
  uint4 v4; // r5
  uint4 v5; // r6
  
  v3 = *(uint4 *)(a0 + 0x1268);
  v5 = ((uint1 *)a1)[1] >> 7;
  v4 = -((int4)((uint4)((uint1 *)a1)[1] << 0x19) >> 0x1f);
  if (v4 != v3) { // branch-flip
    v1 = 0;
    if (!v4) goto label_1b2c32;
  }
  else {
    if ((!_Z7GetLgb4v()) || (v3 = *(uint4 *)(a0 + 0x1264), v3 == v5)) goto label_1b2c32;
    v1 = 1;
    a2 = v2;
    if (!v5)
      v1 = 2;
  }
  _ZN14CCanAccord_Bnr10CallRCamerEi(a0,v1,a2,v3,a3);
label_1b2c32:
  *(uint4 *)(a0 + 0x1264) = v5;
  *(unsigned int *)(a0 + 0x1258) = 1;
  *(unsigned int *)(a0 + 0x125c) = 1;
  *(uint4 *)(a0 + 0x1268) = v4;
  return;
}


// Function: CCanAccord_Bnr::HandleCanCmd @ 0x1b2c42
unsigned int CCanAccord_Bnr::HandleCanCmd(unsigned int a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x10
{
  uint1 v1;
  int4 v2; // r1
  unsigned int v3; // r2
  
  v2 = (int4)a1 + 3;
  v1 = ((uint1 *)a1)[1];
  if (v1 == 0x30) {
    _ZN14CCanAccord_Bnr7DealVerEPh(a0,v2,a1,0x30,a3);
    return 0;
  }
  if (0x30 < v1) {
    if (v1 == 0xd0) {
      _ZN14CCanAccord_Bnr9DealSetFbEPh(a0,v2);
      return 0;
    }
    if (0xd0 < v1) {
      if (v1 == 0xd2) {
        _ZN14CCanAccord_Bnr11DealCamModeEPh(a0,v2);
        return 0;
      }
      if (0xd2 <= v1) {
        if (v1 != 0xd3)
          return 0;
        _ZN14CCanAccord_Bnr10DealScrStaEPh(a0,v2);
        return 0;
      }
      _ZN14CCanAccord_Bnr13DealRadioInfoEPh(a0,v2);
      return 0;
    }
    if (v1 == 0x33) {
      _ZN14CCanAccord_Bnr12DealTripInfoEPh(a0,v2);
      return 0;
    }
    if (v1 != 0x70) {
      if (v1 != 0x32)
        return 0;
      _ZN14CCanAccord_Bnr10DealCarSetEPh(a0,v2,0x32);
      return 0;
    }
    _ZN14CCanAccord_Bnr13DealCameraStaEPh();
    return 0;
  }
  if (v1 != 0x22) { // branch-flip
    if (v1 <= 0x22) {
      if (v1 == 0x20) {
        _ZN14CCanAccord_Bnr9DealSWKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
        return 0;
      }
      if (v1 != 0x21)
        return 0;
      _ZN14CCanAccord_Bnr6DealACEPh(a0,v2);
      return 0;
    }
    if (v1 == 0x24) {
      _ZN14CCanAccord_Bnr12DealBaseInfoEPh(a0,v2);
      return 0;
    }
    if (0x24 <= v1) {
      if (v1 != 0x29)
        return 0;
      _ZN14CCanAccord_Bnr7DealEPSEPh();
      return 0;
    }
    v3 = 1;
  }
  else {
    v3 = 0;
  }
  _ZN14CCanAccord_Bnr9DealRadarEPhi(a0,v2,v3);
  return 0;
}


// Function: CCanAccord_Bnr::QueryEPS @ 0x1b2ce6
void CCanAccord_Bnr::QueryEPS(int4 *a0,unsigned int a1,unsigned int a2)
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
  if ((((v2) || (v5 = _Z16Can_IsAvmCamModev(v3), v3 = (unsigned int)((uint8)v5 >> 0x20), v2 = (int4)v5, v2)) && (v1 = _Z12GetTickCountv(v2,v3), a0[0x112] + 400U < v1)) && (a0[0x113] + 300U < v1)) {
    v4 = CONCAT22(v4._2_2_,0x29);
    a0[0x113] = v1;
    (**(code **)(*a0 + 0x2c))(a0,0x90,&v4,2,v6);
  }
  return;
}


// Function: CCanAccord_Bnr::SendSourceInfo @ 0x1b2d32
unsigned int CCanAccord_Bnr::SendSourceInfo(unsigned int a0)
{
  if (_ZNK4CCan13GetCanSubTypeEv(a0) != 2) // branch-flip
    _ZN14CCanAccord_Bnr8QueryEPSEv(a0);
  else {
    _ZN14CCanAccord_Bnr12SendHostInfoEv(a0);
  }
  _ZN14CCanAccord_Bnr8SendTimeEv(a0);
  return 0;
}

