// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCan_Iveco_Rzc::CCan_Iveco_Rzc @ 0x1b6670
unsigned int * CCan_Iveco_Rzc::CCan_Iveco_Rzc(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x24ee10;
  _ZN4CCan10SetCanTypeEj(a0,0x119);
  _ZN4CCan13SetSubTypeMaxEj(a0,1);
  *(char *)&a0[0x3ef] = 0;
  a0[0x3f0] = 0;
  memset(&a0[0x3f1],0,0xe);
  ((char *)a0)[0xfd2] = 0;
  a0[0x3f5] = 0;
  memset(&a0[0x3f6],0,8);
  memset(&a0[0x3c6],0,0xa4);
  memset(&a0[0x3d7],0xff,0x18);
  memset(&a0[0x3dd],0xff,0x18);
  memset(&a0[0x3e3],0xff,0x18);
  memset(&a0[0x3e9],0xff,0x18);
  return a0;
}


// Function: CCan_Iveco_Rzc::AirCmd @ 0x1b6c34
void CCan_Iveco_Rzc::AirCmd(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0x8a,&v1,2,a0);
  return;
}


// Function: CCan_Iveco_Rzc::SpeechCmd @ 0x1b6c4c
void CCan_Iveco_Rzc::SpeechCmd(int4 *a0,unsigned int a1,char a2,char a3)
{
  unsigned int v1; // stack - 0xc
  char v3; // stack - 0xa
  
  v3._1_1_ = (char)((uint4)a1 >> 0x18);
  v1 = CONCAT11(a2,(char)a1);
  v1 = CONCAT22(CONCAT11(v3._1_1_,a3),v1);
  (**(code **)(*a0 + 0x2c))(a0,0x8b,&v1,3,a0);
  return;
}


// Function: CCan_Iveco_Rzc::Query @ 0x1b6c1c
void CCan_Iveco_Rzc::Query(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0x90,&v1,2,a0);
  return;
}


// Function: CCan_Iveco_Rzc::Stop @ 0x1b661c
unsigned int CCan_Iveco_Rzc::Stop(void)
{
  _ZN4CCan10DisconnectEv();
  return 0;
}


// Function: CCan_Iveco_Rzc::Start @ 0x1b6626
unsigned int CCan_Iveco_Rzc::Start(int4 *a0)
{
  _ZN4CCan10DisconnectEv();
  _Z5Sleepi(10);
  (**(code **)(*a0 + 0x18))(a0);
  return 0;
}


// Function: CCan_Iveco_Rzc::~CCan_Iveco_Rzc @ 0x1b6640
unsigned int * CCan_Iveco_Rzc::~CCan_Iveco_Rzc(unsigned int *a0)
{
  *a0 = 0x24ee10;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCan_Iveco_Rzc::~CCan_Iveco_Rzc @ 0x1b665c
unsigned int CCan_Iveco_Rzc::~CCan_Iveco_Rzc(unsigned int a0)
{
  _ZN14CCan_Iveco_RzcD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCan_Iveco_Rzc::DealSWKey @ 0x1b6710
void CCan_Iveco_Rzc::DealSWKey(unsigned int a0,unsigned int a1,int4 a2) // return-dupe
{
  unsigned int v1; // r1
  
  if (a2 != 1) {
    _ZN4CCan10DealVolKeyEiiii(a0,1,2,a1,a2 == 2,a1,a2);
    return;
  }
  switch(a1) {
    case 1:
      v1 = 0x10001;
      break;
    case 2:
      v1 = 0x10002;
      break;
    case 3:
      v1 = 0x10043;
      break;
    case 4:
      v1 = 0x10044;
      break;
    case 5:
    case 9:
      v1 = 0x10003;
      break;
    case 6:
      v1 = 0x10000;
      break;
    case 7:
      v1 = 0x10005;
      break;
    case 8:
    case 0xb:
      v1 = 0x10054;
      break;
    case 10:
      v1 = 0x10004;
      break;
    default:
      return;
    
  }
  _ZN4CCan15HandleKeyDirectEi(a0,v1); // tail-call
  return;
}


// Function: CCan_Iveco_Rzc::Temp2Str @ 0x1b6794
void CCan_Iveco_Rzc::Temp2Str(void *a0,int4 a1)
{
  int4 v1; // r0
  unsigned int v2; // r1
  uint4 v3; // r2
  
  if (a1) { // branch-flip
    v1 = (int4)a0 + 0x1fc;
    v3 = ((int4 *)a0)[0x77];
  }
  else {
    v3 = ((int4 *)a0)[0x78];
    v1 = (int4)a0 + 0x204;
  }
  if (v3) { // branch-flip
    if (v3 != 0xff) { // branch-flip
      if ((uint4)(v3 - 0x10U) < 0x10) {
        sprintf(v1,0x240246);
        return;
      }
      v2 = 0x22c0ab;
    }
    else {
      v2 = 0x22c0a8;
    }
  }
  else {
    v2 = 0x22c0a5;
  }
  strcpy(v1,v2);
  return;
}


// Function: CCan_Iveco_Rzc::dealAC @ 0x1b67e8
void CCan_Iveco_Rzc::dealAC(void *a0,uint1 *a1)
{
  uint4 v1; // r2
  
  memset((void *)((int4)a0 + 0x184),0,0x158);
  ((unsigned int *)a0)[0x61] = 1;
  v1 = *a1 & 0xf;
  if (7 <= v1)
    v1 = 7;
  ((uint4 *)a0)[0x75] = v1;
  ((unsigned int *)a0)[0x76] = 7;
  if (*a1 == 0xff)
    ((unsigned int *)a0)[0x87] = 1;
  ((uint4 *)a0)[0x77] = (uint4)a1[1];
  ((uint4 *)a0)[0x78] = (uint4)a1[2];
  _ZN14CCan_Iveco_Rzc8Temp2StrEi(a0,1);
  _ZN14CCan_Iveco_Rzc8Temp2StrEi(a0,0);
  switch(a1[3]) {
    case 1:
      ((unsigned int *)a0)[0x73] = 1;
      goto label_1b686c;
    case 2:
      ((unsigned int *)a0)[0x73] = 1;
      break;
    case 3:
      break;
    case 4:
      ((unsigned int *)a0)[0x6f] = 1;
      break;
    default:
      goto label_1b686c;
    
  }
  ((unsigned int *)a0)[0x74] = 1;
label_1b686c:
  ((uint4 *)a0)[0x62] = (uint4)(a1[4] >> 7);
  ((uint4 *)a0)[99] = (a1[4] & 0x7f) >> 6;
  ((uint4 *)a0)[0x66] = (a1[4] & 0x3f) >> 5;
  ((uint4 *)a0)[0x6c] = (a1[4] & 0x1f) >> 4;
  ((int4 *)a0)[100] = ((int4)((uint4)a1[4] << 0x1c) >> 0x1f) + 1;
  if ((memcmp((void *)((int4)a0 + 0xfd8),a1,5)) && (memcpy((void *)((int4)a0 + 0xfd8),a1,5), ((int4 *)a0)[0x62])) {
    _ZN4CCan8HandleACEv(a0); // tail-call
    return;
  }
  return;
}


// Function: CCan_Iveco_Rzc::DealSpeedInfo @ 0x1b68ce
void CCan_Iveco_Rzc::DealSpeedInfo(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[5] = 1;
  ((unsigned int *)a0)[6] = 1;
  ((int4 *)a0)[10] = (uint4)a1[1] + (uint4)*a1 * 0x100;
  return;
}


// Function: CCan_Iveco_Rzc::DealBaseInfo @ 0x1b68e0
void CCan_Iveco_Rzc::DealBaseInfo(void *a0,uint1 *a1)
{
  ((char *)a0)[0x438] = 1;
  ((char *)a0)[0x439] = 1;
  ((uint1 *)a0)[0x43b] = *a1 >> 7;
  ((uint1 *)a0)[0x43a] = (uint1)(((uint4)*a1 << 0x19) >> 0x1f);
  ((uint1 *)a0)[0x43d] = (uint1)(((uint4)*a1 << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0x43c] = (uint1)(((uint4)*a1 << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0x43e] = (uint1)(((uint4)*a1 << 0x1c) >> 0x1f);
  if (((uint1 *)a0)[0xfbc] != (*a1 & 0xf8)) {
    ((uint1 *)a0)[0xfbc] = *a1 & 0xf8;
    _ZN4CCan7GotoWinEi(a0,0x80); // tail-call
    return;
  }
  return;
}


// Function: CCan_Iveco_Rzc::DealTpmsInfo @ 0x1b6938
void CCan_Iveco_Rzc::DealTpmsInfo(int4 *a0,uint1 *a1) // ternary x2
{
  uint1 v1;
  uint1 v2;
  uint4 v3; // r2
  uint4 v4; // r3
  uint4 v5; // r4
  uint4 v6; // r6
  
  a0[0x3c6] = 1;
  a0[0x3c7] = 1;
  a0[0x3c8] = 1;
  a0[0x3ca] = (uint4)*a1;
  v4 = *a1;
  if ((v4) && (v4 != 1)) {
    if (v4 != 0x10) { // branch-flip
      if (v4 != 0x11) { // branch-flip
        if (v4 != 0x12) { // branch-flip
          if (v4 != 0x13) {
            if (v4 != 0xff)
              return;
            a0[0x3c8] = 0;
            return;
          }
          a0[0x3c9] = 1;
          v4 = 5;
        }
        else {
          a0[0x3c9] = 1;
          v4 = 3;
        }
      }
      else {
        v4 = (1 <= a0[0x3c9]) ? 2 : 3; // branch-flip
      }
    }
    else {
      v4 = (1 <= a0[0x3c9]) ? 4 : 2; // branch-flip
    }
  }
  a0[v4 + 0x3cb] = (uint4)a1[1];
  a0[v4 + 0x3d1] = (uint4)a1[3] + (uint4)a1[2] * 0x100;
  v6 = (a1[4] & 0x3f) >> 4;
  a0[v4 + 0x3d7] = v6;
  v5 = (a1[4] & 0xf) >> 2;
  a0[v4 + 0x3dd] = v5;
  v1 = a1[4];
  a0[v4 + 0x3e3] = v1 & 3;
  v2 = a1[7];
  v3 = v2 & 7;
  a0[v4 + 0x3e9] = v3;
  if (((((v6 - 1 < 2) || (v5 == 1)) || (v5 == 2)) || (((!(v1 & 3) || (!(v2 & 7))) || ((v3 == 1 || (v3 == 4)))))) && (!dat_25bf8c)) {
    dat_25bf8c = 1;
    _ZN4CCan7GotoWinEi(a0,3); // tail-call
    return;
  }
  return;
}


// Function: CCan_Iveco_Rzc::DealVer @ 0x1b6a20
void CCan_Iveco_Rzc::DealVer(void *a0,int4 a1)
{
  int4 v1; // r2
  int4 v2; // r3
  
  memset((void *)((int4)a0 + 0x34c),0,0x50);
  if (0x20 <= ((int4 *)a0)[0x3bf])
    ((unsigned int *)a0)[0x3bf] = 0x1f;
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


// Function: CCan_Iveco_Rzc::HandleCanCmd @ 0x1b6a6e
unsigned int CCan_Iveco_Rzc::HandleCanCmd(void *a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x7
{
  uint1 v1;
  int4 v2; // r1
  
  v2 = (int4)a1 + 3;
  ((uint4 *)a0)[0x3bf] = (uint4)((uint1 *)a1)[2];
  v1 = ((uint1 *)a1)[1];
  if (v1 == 0x21) {
    _ZN14CCan_Iveco_Rzc6dealACEPh(a0,v2,a1,0x21,a3);
    return 0;
  }
  if (0x21 < v1) {
    if (v1 == 0x68) {
      _ZN14CCan_Iveco_Rzc12DealTpmsInfoEPh(a0,v2);
      return 0;
    }
    if (v1 != 0x7f) {
      if (v1 != 0x24)
        return 0;
      _ZN14CCan_Iveco_Rzc12DealBaseInfoEPh(a0,v2);
      return 0;
    }
    _ZN14CCan_Iveco_Rzc7DealVerEPh(a0,v2,0x7f);
    return 0;
  }
  if (v1 == 0x16) {
    _ZN14CCan_Iveco_Rzc13DealSpeedInfoEPh(a0,v2);
    return 0;
  }
  if (v1 != 0x20)
    return 0;
  _ZN14CCan_Iveco_Rzc9DealSWKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
  return 0;
}


// Function: CCan_Iveco_Rzc::SendSRC @ 0x1b6ac4
void CCan_Iveco_Rzc::SendSRC(int4 *a0,unsigned int a1) // ternary
{
  int4 *v1;
  char v10; // stack - 0x22
  char v11; // stack - 0x21
  char v12; // stack - 0x20
  uint1 v13; // stack - 0x1f
  char v14; // stack - 0x1e
  char v15; // stack - 0x1d
  int4 v16; // stack - 0x14
  uint4 v2; // r0
  unsigned int v3; // r0
  int4 v4; // r0
  unsigned int v5; // r1
  char v6; // r3
  char v7; // stack - 0x24
  unsigned long long v8;
  uint1 v9; // stack - 0x23
  
  v1 = dat_252818;
  v16 = *dat_252818;
  v2 = _Z12GetTickCountv(a0,a1);
  if (v2 < a0[0x3f5] + 300U) goto label_1b6c08;
  a0[0x3f5] = v2;
  memset(&v7,0,0xe);
  v3 = _Z13Can_GetUIModev();
  v10 = 0x80;
  switch(v3) {
    case 1:
      v7 = 1;
      _ZN4CCan12GetRadioInfoEv(a0);
      v9 = *(uint1 *)&a0[0x32a];
      if (3 <= v9) {
        v9 = (2 <= (uint1)(v9 - 3)) ? 0x11 : 0x10; // branch-flip
      }
      v12 = (char)a0[0x32b];
      v15 = ((char *)a0)[0xca9];
      v11 = (char)((uint4)a0[0x32b] >> 8);
      break;
    case 2:
    case 3:
      v7 = 8;
      goto label_1b6b5e;
    case 4:
      v7 = 9;
label_1b6b5e:
      _ZN4CCan12GetMediaInfoEv(a0);
      if (a0[0x1f6])
        v10 = 0;
      break;
    case 5:
      v7 = 0xb;
      break;
    default:
      v7 = 10;
      break;
    case 9:
      v7 = 6;
    
  }
  _ZN4CCan9GetBtInfoEv(a0);
  if (2 <= *(uint1 *)&a0[0x2f4])
    v7 = 5;
  v8 = _Z13Gan_IsVolMutev(v5);
  if ((int4)v8)
    v13 = 0x80;
  v8 = _Z10Can_GetVolv((int4)((uint8)v8 >> 0x20));
  v6 = 1;
  if (6 <= (int4)v8) { // branch-flip
    v8 = _Z10Can_GetVolv((int4)((uint8)v8 >> 0x20));
    v6 = 0x11;
    if ((int4)v8 <= 10) goto label_1b6bd8;
    v8 = _Z10Can_GetVolv((int4)((uint8)v8 >> 0x20));
    v6 = 0x22;
    if ((int4)v8 <= 0xf) goto label_1b6bd8;
    v8 = _Z10Can_GetVolv((int4)((uint8)v8 >> 0x20));
    v6 = 0x33;
    if ((int4)v8 <= 0x14) goto label_1b6bd8;
    v8 = _Z10Can_GetVolv((int4)((uint8)v8 >> 0x20));
    v6 = 0x43;
    if ((int4)v8 <= 0x19) goto label_1b6bd8;
    if ((int4)_Z10Can_GetVolv((int4)((uint8)v8 >> 0x20)) <= 0x1e) {
      v6 = 0x54;
      goto label_1b6bd8;
    }
  }
  else {
label_1b6bd8:
    *(char *)&a0[0x2f3] = v6;
  }
  v13 |= *(uint1 *)&a0[0x2f3];
  v4 = _ZNK4CCan13GetCanSubTypeEv(a0);
  v14 = v4 != 0;
  (**(code **)(*a0 + 0x2c))(a0,0xc0,&v7,8);
label_1b6c08:
  if (v16 == *v1)
    return;
  __stack_chk_fail(); // no-return
}


// Function: CCan_Iveco_Rzc::SendTime @ 0x1b6c68
void CCan_Iveco_Rzc::SendTime(int4 *a0,unsigned int a1) // return-dupe
{
  uint4 v1; // r0
  char v2 [8]; // stack - 0x28
  int2 v3 [10]; // stack - 0x20
  
  v1 = _Z12GetTickCountv(a0,a1);
  if (v1 < a0[0x3f0] + 800U)
    return;
  a0[0x3f0] = v1;
  memset(v3,0,0x10);
  _Z12GetLocalTimeP11_SYSTEMTIME(v3);
  if (0x73 <= (uint2)(v3[0] - 0x7c1U)) // branch-flip
    v2[0] = '\0';
  else {
    v2[0] = (char)v3[0] + '?';
  }
  (**(code **)(*a0 + 0x2c))(a0,0xa6,v2,6);
  return;
}


// Function: CCan_Iveco_Rzc::SendSourceInfo @ 0x1b6cea
unsigned int CCan_Iveco_Rzc::SendSourceInfo(unsigned int a0)
{
  _ZN14CCan_Iveco_Rzc8SendTimeEv(a0);
  _ZN14CCan_Iveco_Rzc7SendSRCEv(a0);
  return 0;
}

