// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanBzC200Lz::CCanBzC200Lz @ 0x1dded8
unsigned int * CCanBzC200Lz::CCanBzC200Lz(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x250eb0;
  _ZN4CCan10SetCanTypeEj(a0,0x173);
  _ZN4CCan13SetSubTypeMaxEj(a0,1);
  memset(&a0[0x10e],0,8);
  memset((void *)((int4)a0 + 0xf1d),0,8);
  a0[0x3c6] = 0;
  *(char *)&a0[0x3c7] = 0;
  a0[0x109] = 1;
  a0[0x108] = 1;
  a0[0x10b] = 1;
  return a0;
}


// Function: CCanBzC200Lz::LangSet @ 0x1de640
void CCanBzC200Lz::LangSet(int4 *a0,unsigned int a1)
{
  unsigned int v1; // stack - 0xc
  
  v1 = a1;
  (**(code **)(*a0 + 0x2c))(a0,0x88,&v1,1,a0);
  return;
}


// Function: CCanBzC200Lz::TimeSet @ 0x1de34e
void CCanBzC200Lz::TimeSet(int4 *a0,unsigned int a1,char a2,char a3,char a4,char a5,char a6)
{
  char v1 [3]; // stack - 0x10
  char v2; // stack - 0xd
  unsigned short v3; // stack - 0xa
  unsigned int v4; // stack - 0xc
  
  v1[1] = a2;
  v1[0] = (char)a1;
  v1[2] = a3;
  v2 = a4;
  v3 = (unsigned short)((uint4)a1 >> 0x10);
  v4 = CONCAT11(a6,a5);
  (**(code **)(*a0 + 0x2c))(a0,0x87,v1,6);
  return;
}


// Function: CCanBzC200Lz::Query @ 0x1de382
void CCanBzC200Lz::Query(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0x90,&v1,2,a0);
  return;
}


// Function: CCanBzC200Lz::Stop @ 0x1dde3c
unsigned int CCanBzC200Lz::Stop(int4 *a0,undefined3 a1)
{
  a0[0x3c6] = 1;
  (**(code **)(*a0 + 0x2c))(a0,0x82,&Stackffffffe7,1,a0,(uint4)a1);
  _Z5Sleepi(0x32);
  (**(code **)(*a0 + 0x2c))(a0,0x82,&Stackffffffe7,1);
  _Z5Sleepi(0x32);
  (**(code **)(*a0 + 0x2c))(a0,0x82,&Stackffffffe7,1);
  return 0;
}


// Function: CCanBzC200Lz::Start @ 0x1dde8c
unsigned int CCanBzC200Lz::Start(int4 *a0)
{
  _ZN4CCan10DisconnectEv();
  _Z5Sleepi(0x32);
  (**(code **)(*a0 + 0x18))(a0);
  return 0;
}


// Function: CCanBzC200Lz::~CCanBzC200Lz @ 0x1ddea8
unsigned int * CCanBzC200Lz::~CCanBzC200Lz(unsigned int *a0)
{
  *a0 = 0x250eb0;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanBzC200Lz::~CCanBzC200Lz @ 0x1ddec4
unsigned int CCanBzC200Lz::~CCanBzC200Lz(unsigned int a0)
{
  _ZN12CCanBzC200LzD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanBzC200Lz::dealKey @ 0x1ddf38
void CCanBzC200Lz::dealKey(unsigned int a0,int4 a1)
{
  uint4 v1; // r1
  
  v1 = a1 - 0x12U & 0xff;
  if ((v1 <= 0x3f) && (*(int4 *)(v1 * 4 + 0x245e6c))) {
    _ZN4CCan15HandleKeyDirectEi(); // tail-call
    return;
  }
  return;
}


// Function: CCanBzC200Lz::dealDoor @ 0x1ddf54
void CCanBzC200Lz::dealDoor(void *a0,uint1 *a1)
{
  memset((void *)((int4)a0 + 0x438),0,8);
  ((char *)a0)[0x439] = 1;
  ((char *)a0)[0x438] = 1;
  ((uint1 *)a0)[0x43a] = *a1 >> 7;
  ((uint1 *)a0)[0x43b] = (uint1)(((uint4)*a1 << 0x19) >> 0x1f);
  ((uint1 *)a0)[0x43c] = (uint1)(((uint4)*a1 << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0x43d] = (uint1)(((uint4)*a1 << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0x43e] = (uint1)(((uint4)*a1 << 0x1c) >> 0x1f);
  if (*a1 & 0xf8) {
    _ZN4CCan7GotoWinEi(a0,0x80); // tail-call
    return;
  }
  return;
}


// Function: CCanBzC200Lz::_Temp2Str @ 0x1ddfb8
unsigned int CCanBzC200Lz::_Temp2Str(void *a0,int4 a1,unsigned int a2,unsigned int a3)
{
  char *v1; // r0
  char *v2; // r1
  int4 v3; // r2
  
  if (a1) { // branch-flip
    v1 = &((char *)a0)[0x1fc];
    v3 = ((int4 *)a0)[0x77];
  }
  else {
    v3 = ((int4 *)a0)[0x78];
    v1 = &((char *)a0)[0x204];
  }
  if (v3) { // branch-flip
    if (v3 != 0xe) { // branch-flip
      if (v3 <= 0xe) {
        sprintf(v1,"%d℃",v3 + 0xf,a3);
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


// Function: CCanBzC200Lz::DealAC @ 0x1de010
unsigned int CCanBzC200Lz::DealAC(void *a0,uint1 *a1) // return-dupe
{
  uint1 v1;
  
  if (!memcmp(a1,(void *)((int4)a0 + 0xf1d),4))
    return 0;
  memcpy((void *)((int4)a0 + 0xf1d),a1,4);
  memset((void *)((int4)a0 + 0x184),0,0x158);
  ((unsigned int *)a0)[0x61] = 1;
  ((uint4 *)a0)[0x62] = (uint4)(*a1 >> 7);
  ((uint4 *)a0)[0x66] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[100] = (*a1 & 0x3f) >> 5;
  ((uint4 *)a0)[0x69] = (*a1 & 0x1f) >> 4;
  ((uint4 *)a0)[0x6d] = (*a1 & 0xf) >> 3;
  ((uint4 *)a0)[0x6b] = (*a1 & 7) >> 2;
  ((uint4 *)a0)[99] = (*a1 & 3) >> 1;
  v1 = a1[1] >> 4;
  if (v1) { // branch-flip
    if (v1 == 1) {
      ((unsigned int *)a0)[0x73] = 1;
      ((unsigned int *)a0)[0x72] = 1;
      ((unsigned int *)a0)[0x74] = 1;
      goto label_1de0d8;
    }
    if (v1 != 2) { // branch-flip
      if (v1 != 3) {
        if (v1 != 4) {
          if (v1 == 5) {
            ((unsigned int *)a0)[0x73] = 1;
            goto label_1de0d8;
          }
          if (v1 != 6) goto label_1de0d8;
          goto label_1de0d4;
        }
        ((unsigned int *)a0)[0x73] = 1;
      }
    }
    else {
      ((unsigned int *)a0)[0x72] = 1;
    }
    ((unsigned int *)a0)[0x74] = 1;
  }
  else {
    ((unsigned int *)a0)[0x73] = 1;
label_1de0d4:
    ((unsigned int *)a0)[0x72] = 1;
  }
label_1de0d8:
  ((uint4 *)a0)[0x75] = a1[1] & 7;
  if (_ZNK4CCan13GetCanSubTypeEv(a0) == 1) {
    ((uint4 *)a0)[0x75] = a1[1] & 0xf;
    ((unsigned int *)a0)[0x76] = 0xc;
  }
  ((uint4 *)a0)[0x77] = (uint4)a1[2];
  ((uint4 *)a0)[0x78] = (uint4)a1[3];
  _ZN12CCanBzC200Lz9_Temp2StrEi(a0,1);
  _ZN12CCanBzC200Lz9_Temp2StrEi(a0,0);
  if (!((int4 *)a0)[0x62])
    return 0;
  _ZN4CCan8HandleACEv(a0);
  return 0;
}


// Function: CCanBzC200Lz::DealOutTemp @ 0x1de128
void CCanBzC200Lz::DealOutTemp(void *a0,uint1 *a1)
{
  int4 v1; // r2
  
  ((unsigned int *)a0)[0x114] = 1;
  ((unsigned int *)a0)[0x115] = 1;
  if (0xfe <= ((uint4)*a1 - 1 & 0xff)) // branch-flip
    v1 = -1000;
  else {
    v1 = (uint4)*a1 * 5 + -400;
  }
  ((int4 *)a0)[0x116] = v1;
  __android_log_print(3,"[lgb]CanNative","m_OutTemp.Val = %d",((unsigned int *)a0)[0x116]);
  return;
}


// Function: CCanBzC200Lz::DealSeatHot @ 0x1de16c
void CCanBzC200Lz::DealSeatHot(void *a0,uint1 *a1)
{
  if (((uint1 *)a0)[0xf1c] != *a1) {
    ((uint1 *)a0)[0xf1c] = *a1;
    ((unsigned int *)a0)[0x61] = 1;
    ((uint4 *)a0)[0x79] = (uint4)(*a1 >> 4);
    ((uint4 *)a0)[0x7a] = *a1 & 0xf;
    _ZN4CCan8HandleACEv(a0); // tail-call
    return;
  }
  return;
}


// Function: CCanBzC200Lz::DealEPS @ 0x1de198
void CCanBzC200Lz::DealEPS(void *a0,uint1 *a1,unsigned int a2,unsigned int a3) // return-dupe
{
  uint1 v1;
  unsigned int v2; // r2
  int2 v3; // r0
  unsigned short v4; // r3
  
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(a0,a1);
  v1 = *a1;
  ((uint2 *)a0)[0x221] = (uint2)v1;
  if (0x80 <= v1) // branch-flip
    v3 = 0x80 - (uint2)v1;
  else {
    v3 = 0x7f - (uint2)v1;
  }
  ((int2 *)a0)[0x221] = v3;
  if (0x80 <= ((int2 *)a0)[0x221]) // branch-flip
    v4 = 0x7f;
  else {
    if (-0x7f <= ((int2 *)a0)[0x221]) goto label_1de1da;
    v4 = 0xff81;
  }
  ((unsigned short *)a0)[0x221] = v4;
label_1de1da:
  v3 = __aeabi_idiv(((int2 *)a0)[0x221] * 0x438,0x7f,v2,0x438,a3);
  ((int2 *)a0)[0x221] = v3;
  if (v3 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v3;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanBzC200Lz::CalcRadar @ 0x1de206
char CCanBzC200Lz::CalcRadar(unsigned int a0,int4 a1,unsigned int a2,unsigned int a3)
{
  uint4 v1; // r3
  
  v1 = a1 - 1U & 0xff;
  if (v1 <= 6)
    return __aeabi_idiv(a1 * -10 + 0x50,7,a2,v1,a3);
  return 0;
}


// Function: CCanBzC200Lz::DealRadar @ 0x1de228
void CCanBzC200Lz::DealRadar(void *a0,char *a1)
{
  unsigned int v1; // r0
  unsigned long long v2;
  
  memset((void *)((int4)a0 + 0x2dc),0,0x1c);
  ((unsigned int *)a0)[0xb7] = 1;
  ((unsigned int *)a0)[0xb8] = 1;
  v1 = _ZN12CCanBzC200Lz9CalcRadarEh(a0,(uint1)*a1);
  ((unsigned int *)a0)[0xb9] = v1;
  ((unsigned int *)a0)[0xba] = v1;
  v2 = _ZN12CCanBzC200Lz9CalcRadarEh(a0,(uint1)a1[1]);
  v1 = (unsigned int)v2;
  ((unsigned int *)a0)[0xbb] = v1;
  ((unsigned int *)a0)[0xbc] = v1;
  ((unsigned int *)a0)[0xbd] = _Z12GetTickCountv(v1,(int4)((uint8)v2 >> 0x20));
  memset((void *)((int4)a0 + 0x2f8),0,0x1c);
  ((unsigned int *)a0)[0xbe] = 1;
  ((unsigned int *)a0)[0xbf] = 1;
  v1 = _ZN12CCanBzC200Lz9CalcRadarEh(a0,(uint1)a1[2]);
  ((unsigned int *)a0)[0xc0] = v1;
  ((unsigned int *)a0)[0xc1] = v1;
  v2 = _ZN12CCanBzC200Lz9CalcRadarEh(a0,(uint1)a1[3]);
  v1 = (unsigned int)v2;
  ((unsigned int *)a0)[0xc2] = v1;
  ((unsigned int *)a0)[0xc3] = v1;
  ((unsigned int *)a0)[0xc4] = _Z12GetTickCountv(v1,(int4)((uint8)v2 >> 0x20));
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanBzC200Lz::DealVer @ 0x1de2b6
void CCanBzC200Lz::DealVer(void *a0,char *a1)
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


// Function: CCanBzC200Lz::HandleCanCmd @ 0x1de2ee
unsigned int CCanBzC200Lz::HandleCanCmd(unsigned int a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x8
{
  uint1 v1;
  
  v1 = ((uint1 *)a1)[1];
  if (v1 == 5) {
    _ZN12CCanBzC200Lz11DealOutTempEPh(a0,(int4)a1 + 3,a2,5,a3);
    return 0;
  }
  if (5 < v1) {
    if (v1 == 0xe) {
      _ZN12CCanBzC200Lz9DealRadarEPh(a0,(int4)a1 + 3);
      return 0;
    }
    if (v1 != 0x30) {
      if (v1 != 0xd)
        return 0;
      _ZN12CCanBzC200Lz7DealEPSEPh(a0,(int4)a1 + 3);
      return 0;
    }
    _ZN12CCanBzC200Lz7DealVerEPh(a0,(int4)a1 + 3);
    return 0;
  }
  if (v1 == 2) {
    _ZN12CCanBzC200Lz8dealDoorEPh(a0,(int4)a1 + 3);
    return 0;
  }
  if (v1 != 3) {
    if (v1 != 1)
      return 0;
    _ZN12CCanBzC200Lz7dealKeyEh(a0,(uint1)((char *)a1)[3]);
    return 0;
  }
  _ZN12CCanBzC200Lz6DealACEPh(a0,(int4)a1 + 3);
  return 0;
}


// Function: CCanBzC200Lz::QueryEps @ 0x1de39a
void CCanBzC200Lz::QueryEps(void *a0)
{
  uint4 v1; // r0
  unsigned long long v2;
  
  v2 = _Z16Can_IsAvmCamModev();
  if ((((int4)v2) && (v1 = _Z12GetTickCountv((int4)v2,(int4)((uint8)v2 >> 0x20)), ((int4 *)a0)[0x112] + 400U < v1)) && (((int4 *)a0)[0x113] + 300U < v1)) {
    ((uint4 *)a0)[0x113] = v1;
    _ZN12CCanBzC200Lz5QueryEhh(a0,0xd,0); // tail-call
    return;
  }
  return;
}


// Function: CCanBzC200Lz::SendSourceInfo @ 0x1de3d4
unsigned int CCanBzC200Lz::SendSourceInfo(int4 *a0)
{
  int4 *v1;
  char v10; // stack - 0x56
  char v11; // stack - 0x59
  char v12; // stack - 0x44
  uint1 v13; // stack - 0x43
  char v14; // stack - 0x57
  char v15; // stack - 0x55
  int4 v16; // stack - 0x24
  uint4 v2; // r0
  unsigned int v3; // r1
  uint1 *v4;
  unsigned short v5;
  int4 v6; // r3
  uint4 v7; // r5
  unsigned int v8; // r6
  char v9; // stack - 0x58
  
  v1 = dat_252818;
  v16 = *dat_252818;
  if (a0[0x3c6]) goto label_1de608;
  _ZN12CCanBzC200Lz8QueryEpsEv(a0);
  switch(_Z13Can_GetUIModev(v3)) {
    case 1:
      v11 = '\x01';
      _ZN4CCan12GetRadioInfoEv(a0);
      v9 = 4 <= *(uint1 *)&a0[0x32a];
      v8 = 0x83;
      v14 = ((char *)a0)[0xca9];
      v7 = 4;
      v15 = (char)a0[0x32b];
      v10 = (char)((uint4)a0[0x32b] >> 8);
      break;
    case 2:
      v11 = '\x02';
      _ZN4CCan12GetMediaInfoEv(a0);
      memset(&v9,0,0x14);
      if (a0[0x1ef]) {
        v14 = (char)*(unsigned short *)&a0[0x1f0];
        v9 = (char)((uint2)*(unsigned short *)&a0[0x1f0] >> 8);
      }
      v8 = 0x84;
      if (!a0[0x1f1]) goto label_1de4cc;
      v8 = 0x84;
      sprintf(&v10,"%02d:%02d:%02d",(uint4)*(uint1 *)&a0[0x1f2],(uint4)((uint1 *)a0)[0x7c9],(uint4)((uint1 *)a0)[0x7ca]);
      v7 = 10;
      break;
    case 3:
    case 4:
      v11 = '\x03';
      _ZN4CCan12GetMediaInfoEv(a0);
      if (a0[0x1ef]) { // branch-flip
        v5 = *(unsigned short *)&a0[0x1f0];
        v9 = (char)((uint2)v5 >> 8);
      }
      else {
        v9 = 0;
        v5 = 0;
      }
      v14 = (char)v5;
      v8 = 0x86;
label_1de4cc:
      v7 = 2;
      break;
    default:
      v8 = 0;
      v11 = '\a';
      v7 = 0;
    
  }
  if (dat_25c080 != v11) {
    dat_25c080 = v11;
    dat_25c084 = 0;
  }
  if (dat_25c088 != v7) {
    dat_25c088 = (uint1)v7;
    dat_25c084 = 0;
  }
  if ((v7) && (memcmp(&v9,&dat_25c089,v7))) {
    memcpy(&dat_25c089,&v9,v7);
    dat_25c084 = 0;
  }
  if (dat_25c084 <= 2) {
    dat_25c084 += 1;
    (**(code **)(*a0 + 0x2c))(a0,0x82,&v11,1);
    _Z5Sleepi(0x32);
    if (v7) {
      (**(code **)(*a0 + 0x2c))(a0,v8,&v9,v7);
      _Z5Sleepi(0x32);
    }
  }
  memset(&v12,0,0x20);
  _ZN4CCan9GetBtInfoEv(a0);
  if ((2 <= *(uint1 *)&a0[0x2f4]) && (*(char *)&a0[0x2f6])) {
    v12 = 1;
    v2 = strlen((char *)&a0[0x2f6]) & 0xff;
    if (0x1f <= v2) { // branch-flip
      v2 = 0x1e;
label_1de58e:
      v13 = (char)v2 - 0xfU | 0xf0;
    }
    else {
      v13 = (uint1)(v2 << 4);
      if (0x10 <= v2) goto label_1de58e;
    }
    v4 = &v13;
    v7 = v2 + 2 & 0xff;
    for (v6 = 0; v6 < (int4)v2; v6 = v6 + 1) {
      v4 = &v4[1];
      *v4 = ((uint1 *)a0)[v6 + 0xbd8];
    }
  }
  else {
    v7 = 1;
    v12 = 0;
  }
  if (memcmp(&v12,&dat_25c09d,v7)) {
    memcpy(&dat_25c09d,&v12,v7);
    dat_25c0bd = 0;
  }
  if (dat_25c0bd <= 2) {
    (**(code **)(*a0 + 0x2c))(a0,0x85,&v12,v7);
    dat_25c0bd += 1;
  }
label_1de608:
  if (v16 == *v1)
    return 0;
  __stack_chk_fail(); // no-return
}

