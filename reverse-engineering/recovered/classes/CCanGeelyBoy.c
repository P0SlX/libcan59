// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanGeelyBoy::CarSet @ 0x1525c2
void CCanGeelyBoy::CarSet(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0xc6,&v1,2,a0);
  _Z5Sleepi(0x32);
  return;
}


// Function: CCanGeelyBoy::CarCameraSet @ 0x1526ea
void CCanGeelyBoy::CarCameraSet(int4 *a0,unsigned int a1)
{
  unsigned int v1; // stack - 0xc
  
  v1 = a1;
  (**(code **)(*a0 + 0x2c))(a0,0xa7,&v1,1,a0);
  _Z5Sleepi(0x32);
  return;
}


// Function: CCanGeelyBoy::CarAcSet @ 0x152704
void CCanGeelyBoy::CarAcSet(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0xa8,&v1,2,a0);
  _Z5Sleepi(0x32);
  return;
}


// Function: CCanGeelyBoy::Query @ 0x152722
void CCanGeelyBoy::Query(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0x90,&v1,2,a0);
  _Z5Sleepi(0x32);
  return;
}


// Function: CCanGeelyBoy::CCanGeelyBoy @ 0x152084
unsigned int * CCanGeelyBoy::CCanGeelyBoy(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x24a8a0;
  _ZN4CCan10SetCanTypeEj(a0,0x5b);
  ((char *)a0)[0xf27] = 0;
  memset(&a0[0x3ca],0,8);
  *(char *)&a0[0x3cc] = 0;
  a0[0x3cd] = 0;
  memset(&a0[0x3ce],0,8);
  memset(&a0[0x3c6],0,0xf);
  return a0;
}


// Function: CCanGeelyBoy::Stop @ 0x152036
unsigned int CCanGeelyBoy::Stop(void)
{
  return 0;
}


// Function: CCanGeelyBoy::Start @ 0x15203a
unsigned int CCanGeelyBoy::Start(int4 *a0)
{
  _ZN4CCan10DisconnectEv();
  _Z5Sleepi(10);
  (**(code **)(*a0 + 0x18))(a0);
  return 0;
}


// Function: CCanGeelyBoy::~CCanGeelyBoy @ 0x152054
unsigned int * CCanGeelyBoy::~CCanGeelyBoy(unsigned int *a0)
{
  *a0 = 0x24a8a0;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanGeelyBoy::~CCanGeelyBoy @ 0x152070
unsigned int CCanGeelyBoy::~CCanGeelyBoy(unsigned int a0)
{
  _ZN12CCanGeelyBoyD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanGeelyBoy::DealBaseInfo @ 0x1520e0
void CCanGeelyBoy::DealBaseInfo(void *a0,uint1 *a1)
{
  ((char *)a0)[0x438] = 1;
  ((char *)a0)[0x439] = 1;
  ((uint1 *)a0)[0x43b] = *a1 >> 7;
  ((uint1 *)a0)[0x43a] = (uint1)(((uint4)*a1 << 0x19) >> 0x1f);
  ((uint1 *)a0)[0x43d] = (uint1)(((uint4)*a1 << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0x43c] = (uint1)(((uint4)*a1 << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0x43e] = (uint1)(((uint4)*a1 << 0x1c) >> 0x1f);
  ((uint1 *)a0)[0x43f] = (uint1)(((uint4)*a1 << 0x1d) >> 0x1f);
  if (((uint1 *)a0)[0xf27] != (*a1 & 0xfc)) {
    ((uint1 *)a0)[0xf27] = *a1 & 0xfc;
    _ZN4CCan7GotoWinEi(a0,0x80); // tail-call
    return;
  }
  return;
}


// Function: CCanGeelyBoy::DealCarInfo @ 0x152140
void CCanGeelyBoy::DealCarInfo(void *a0,char *a1)
{
  ((char *)a0)[0xf18] = 1;
  ((char *)a0)[0xf19] = 1;
  ((char *)a0)[0xf1a] = *a1;
  ((uint1 *)a0)[0xf1b] = (uint1)(((uint4)(uint1)a1[1] << 0x1f) >> 0x1f);
  ((uint1 *)a0)[0xf1c] = (uint1)(((uint4)(uint1)a1[1] << 0x1e) >> 0x1f);
  ((uint1 *)a0)[0xf1d] = (uint1)(((uint4)(uint1)a1[1] << 0x1d) >> 0x1f);
  ((uint1 *)a0)[0xf1e] = (uint1)(((uint4)(uint1)a1[1] << 0x1c) >> 0x1f);
  ((uint1 *)a0)[0xf1f] = a1[2] & 0xf;
  ((uint1 *)a0)[0xf20] = (uint1)(((uint4)(uint1)a1[3] << 0x1f) >> 0x1f);
  ((uint1 *)a0)[0xf21] = (uint1)(((uint4)(uint1)a1[3] << 0x1e) >> 0x1f);
  ((uint1 *)a0)[0xf22] = (uint1)(((uint4)(uint1)a1[3] << 0x1d) >> 0x1f);
  ((uint1 *)a0)[0xf23] = (uint1)(((uint4)(uint1)a1[3] << 0x1c) >> 0x1f);
  ((uint1 *)a0)[0xf24] = (uint1)(((uint4)(uint1)a1[3] << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0xf25] = (uint1)(((uint4)(uint1)a1[3] << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0xf26] = (uint1)(((uint4)(uint1)a1[3] << 0x19) >> 0x1f);
  return;
}


// Function: CCanGeelyBoy::CalcRadar @ 0x1521cc
char CCanGeelyBoy::CalcRadar(unsigned int a0,int4 a1)
{
  uint4 v1; // r1
  
  v1 = a1 - 1U & 0xff;
  if (v1 <= 2)
    return *(char *)(v1 + 0x2423ec);
  return 0;
}


// Function: CCanGeelyBoy::DealRadar @ 0x1521e4
void CCanGeelyBoy::DealRadar(void *a0,char *a1)
{
  char v1;
  unsigned int v2; // r0
  
  memset((void *)((int4)a0 + 0x2f8),0,0x1c);
  ((unsigned int *)a0)[0xbe] = 1;
  ((unsigned int *)a0)[0xbf] = 1;
  ((unsigned int *)a0)[0xc4] = _Z12GetTickCountv();
  v1 = *a1;
  ((unsigned int *)a0)[0xc0] = _ZN12CCanGeelyBoy9CalcRadarEh(a0,(uint1)v1);
  v2 = _ZN12CCanGeelyBoy9CalcRadarEh(a0,(uint1)a1[1]);
  ((unsigned int *)a0)[0xc1] = v2;
  ((unsigned int *)a0)[0xc2] = v2;
  v1 = a1[2];
  ((unsigned int *)a0)[0xc3] = _ZN12CCanGeelyBoy9CalcRadarEh(a0,(uint1)v1);
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanGeelyBoy::Temp2Str @ 0x15223c
void CCanGeelyBoy::Temp2Str(void *a0,int4 a1)
{
  int4 v1; // r0
  unsigned int v2; // r1
  int4 v3; // r2
  
  if (a1) { // branch-flip
    v1 = (int4)a0 + 0x1fc;
    v3 = ((int4 *)a0)[0x77];
  }
  else {
    v3 = ((int4 *)a0)[0x78];
    v1 = (int4)a0 + 0x204;
  }
  if (v3) { // branch-flip
    if (v3 != 0x1f) {
      sprintf(v1,0x240246);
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


// Function: CCanGeelyBoy::DealAC @ 0x15227c
void CCanGeelyBoy::DealAC(void *a0,uint1 *a1)
{
  uint1 v1;
  
  memset((void *)((int4)a0 + 0x184),0,0x158);
  ((unsigned int *)a0)[0x61] = 1;
  ((uint4 *)a0)[0x62] = (uint4)(*a1 >> 7);
  ((uint4 *)a0)[99] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[100] = (*a1 & 0x3f) >> 5;
  ((uint4 *)a0)[0x66] = (*a1 & 0xf) >> 3;
  ((uint4 *)a0)[0x67] = (*a1 & 7) >> 2;
  switch(a1[1]) {
    case 1:
      ((unsigned int *)a0)[0x73] = 1;
      break;
    case 2:
      ((unsigned int *)a0)[0x73] = 1;
      goto label_1522e2;
    case 3:
label_1522e2:
      ((unsigned int *)a0)[0x74] = 1;
      break;
    case 4:
      ((unsigned int *)a0)[0x74] = 1;
      goto label_1522ec;
    case 5:
label_1522ec:
      ((unsigned int *)a0)[0x6f] = 1;
    
  }
  v1 = a1[2];
  ((uint4 *)a0)[0x75] = v1 & 0xf;
  if (8 <= (v1 & 0xf))
    ((unsigned int *)a0)[0x75] = 7;
  ((uint4 *)a0)[0x77] = (uint4)a1[3];
  ((uint4 *)a0)[0x78] = (uint4)a1[4];
  ((uint4 *)a0)[0x6c] = (uint4)(a1[5] >> 7);
  ((uint4 *)a0)[0x69] = (a1[5] & 0x7f) >> 6;
  ((uint4 *)a0)[0x6b] = (a1[5] & 0xf) >> 3;
  ((uint4 *)a0)[0x88] = (a1[5] & 7) >> 2;
  _ZN12CCanGeelyBoy8Temp2StrEi(a0,1);
  _ZN12CCanGeelyBoy8Temp2StrEi(a0,0);
  if ((memcmp((void *)((int4)a0 + 0xf28),a1,6)) && (memcpy((void *)((int4)a0 + 0xf28),a1,6), ((int4 *)a0)[0x62])) {
    _ZN4CCan8HandleACEv(a0); // tail-call
    return;
  }
  return;
}


// Function: CCanGeelyBoy::DealOutTemp @ 0x152374
void CCanGeelyBoy::DealOutTemp(void *a0,uint1 *a1)
{
  memset((void *)((int4)a0 + 0x450),0,0x10);
  ((unsigned int *)a0)[0x114] = 1;
  ((unsigned int *)a0)[0x115] = 1;
  ((int4 *)a0)[0x116] = (uint4)*a1 * 5 + -0x226;
  return;
}


// Function: CCanGeelyBoy::DealEPS @ 0x1523a2
void CCanGeelyBoy::DealEPS(void *a0,char *a1) // return-dupe
{
  char v1;
  unsigned short v2; // r3
  int2 v3; // r3
  
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(a0,a1);
  v1 = a1[2];
  ((char *)a0)[0x443] = a1[1];
  ((char *)a0)[0x442] = v1;
  if (*a1 == '\x01')
    ((int2 *)a0)[0x221] = -((int2 *)a0)[0x221];
  if (0x21d <= ((int2 *)a0)[0x221]) // branch-flip
    v2 = 0x21c;
  else {
    if (-0x21c <= ((int2 *)a0)[0x221]) goto label_1523f0;
    v2 = 0xfde4;
  }
  ((unsigned short *)a0)[0x221] = v2;
label_1523f0:
  v3 = ((int2 *)a0)[0x221] << 1;
  ((int2 *)a0)[0x221] = v3;
  if (v3 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v3;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanGeelyBoy::SendSRC @ 0x152410
void CCanGeelyBoy::SendSRC(int4 *a0,unsigned int a1) // ternary
{
  int4 *v1;
  char v10; // stack - 0xfb
  char v11; // stack - 0x104
  char v12; // stack - 0x103
  char v13; // stack - 0x102
  char v14; // stack - 0x101
  char v15; // stack - 0x100
  char v16; // stack - 0xff
  int4 v17; // stack - 0x1c
  uint4 v2; // r0
  char *v3;
  char *v4;
  uint4 v5; // r3
  char v6; // stack - 0xfc
  uint1 v7 [7]; // stack - 0xe8
  char v8 [196];
  char v9;
  
  v1 = dat_252818;
  v17 = *dat_252818;
  v2 = _Z12GetTickCountv(a0,a1);
  if (v2 >= dat_25bc9c + 300) {
    dat_25bc9c = v2;
    memset(&v6,0,0x14);
    memset(v7,0,0xcc);
    _Z13Can_GetBtInfoR9CanBTInfo(v7);
    v2 = strlen(v8);
    if ((v2 && 2 <= v7[0]) && (v2 <= 0xc)) {
      dat_25bca0 = '\x01';
      if (v7[0] != 2) { // branch-flip
        if (v7[0] != 3) { // branch-flip
          if (v7[0] == 4)
            v6 = 3;
        }
        else {
          v6 = 2;
        }
      }
      else {
        v6 = 1;
      }
      v3 = &v9;
      v10 = 1;
      v4 = &v10;
      v5 = 0;
      do {
        v3 = &v3[1];
        v5 += 1;
        v4 = &v4[1];
        *v4 = *v3;
      } while (v5 < v2);
      (**(code **)(*a0 + 0x2c))(a0,0xc5,&v6,v2 + 2);
    }
    else {
      if (dat_25bca0) {
        dat_25bca0 = '\0';
        v6 = 4;
        (**(code **)(*a0 + 0x2c))(a0,0xc5,&v6,1);
        *(char *)&a0[0x3cc] = 0;
      }
      memset(&v11,0xff,8);
      switch(_Z13Can_GetUIModev()) {
        case 1:
          _ZN4CCan12GetRadioInfoEv(a0);
          v11 = 1;
          v12 = 1;
          v13 = (4 <= *(uint1 *)&a0[0x32a]) ? 0x10 : 0; // branch-flip
          v14 = (char)a0[0x32b];
          v15 = (char)((uint4)a0[0x32b] >> 8);
          v16 = ((char *)a0)[0xca9];
          break;
        default:
          v11 = 7;
          break;
        case 3:
          v11 = 8;
          break;
        case 4:
          v11 = 9;
          break;
        case 5:
          v11 = 0xb;
          break;
        case 9:
          v11 = 6;
        
      }
      if (memcmp(&a0[0x3ce],&v11,8)) {
        memcpy(&a0[0x3ce],&v11,8);
        *(char *)&a0[0x3cc] = 0;
      }
      if (*(uint1 *)&a0[0x3cc] <= 2) {
        (**(code **)(*a0 + 0x2c))(a0,0xc0,&v11,8);
        *(char *)&a0[0x3cc] = *(char *)&a0[0x3cc] + '\x01';
        _Z5Sleepi(10);
      }
    }
  }
  if (v17 != *v1)
    __stack_chk_fail(); // no-return
  return;
}


// Function: CCanGeelyBoy::SendSourceInfo @ 0x1525b8
unsigned int CCanGeelyBoy::SendSourceInfo(unsigned int a0)
{
  _ZN12CCanGeelyBoy7SendSRCEv(a0);
  return 0;
}


// Function: CCanGeelyBoy::DealSWKey @ 0x1525e0
void CCanGeelyBoy::DealSWKey(unsigned int a0,int4 a1,int4 a2) // return-dupe x3
{
  uint1 v1; // r0
  int4 v2; // r1
  uint4 v3; // r3
  
  if (a1 == 7) {
    if (a2 == 1) {
      dat_25bca1 = (char)a2;
      return;
    }
    if (a2 != 2)
      return;
    if (dat_25bca1 != '\xff')
      dat_25bca1 += '\x01';
    if (0xf0 <= (uint1)(dat_25bca1 - 0xfU))
      return;
    dat_25bca1 = 0xff;
    _ZN12CCanGeelyBoy6CarSetEhh(a0,0xd,_Z13Can_IsCamModev() == 0); // tail-call
    return;
  }
  if (a2) { // branch-flip
    if (a2 == 1) {
      v3 = a1 - 1U & 0xff;
      if (6 <= v3)
        return;
      v2 = *(int4 *)(v3 * 4 + 0x2423f0);
      if (!v2)
        return;
      _ZN4CCan15HandleKeyDirectEi(a0,v2); // return-dupe, tail-call
      return;
    }
  }
  else {
    v1 = dat_25bca1 - 1;
    dat_25bca1 = '\0';
    if (v1 <= 0xd) {
      v2 = 0x10005;
      dat_25bca1 = '\0';
      _ZN4CCan15HandleKeyDirectEi(a0,v2);
      return;
    }
  }
  _ZN4CCan10DealVolKeyEiiii(a0,1,2,a1,a2 == 2,a1);
  return;
}


// Function: CCanGeelyBoy::HandleCanCmd @ 0x1526a8
unsigned int CCanGeelyBoy::HandleCanCmd(void *a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x5
{
  uint1 v1;
  int4 v2; // r1
  
  v2 = (int4)a1 + 3;
  ((uint4 *)a0)[0x3bf] = (uint4)((uint1 *)a1)[2];
  v1 = ((uint1 *)a1)[1];
  if (v1 == 0x21) {
    _ZN12CCanGeelyBoy6DealACEPh(a0,v2,0x21,a1,a3);
    return 0;
  }
  if (v1 <= 0x21) {
    if (v1 != 0x20)
      return 0;
    _ZN12CCanGeelyBoy9DealSWKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
    return 0;
  }
  if (v1 == 0x24) {
    _ZN12CCanGeelyBoy12DealBaseInfoEPh(a0,v2);
    return 0;
  }
  if (v1 != 0x40)
    return 0;
  _ZN12CCanGeelyBoy11DealCarInfoEPh(a0,v2);
  return 0;
}

