// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanRenaulKoleos::AcSet @ 0x168a94
void CCanRenaulKoleos::AcSet(int4 *a0,char a1,char a2)
{
  (**(code **)(*a0 + 0x34))(a0,0x82,(uint1)a1,(uint1)a2);
  return;
}


// Function: CCanRenaulKoleos::AcModeSet @ 0x168aa6
void CCanRenaulKoleos::AcModeSet(int4 *a0,char a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x30))(a0,0x83,(uint1)a1,*(code **)(*a0 + 0x30),a3);
  return;
}


// Function: CCanRenaulKoleos::Query @ 0x168a82
void CCanRenaulKoleos::Query(int4 *a0,char a1,char a2)
{
  (**(code **)(*a0 + 0x34))(a0,0x90,(uint1)a1,(uint1)a2);
  return;
}


// Function: CCanRenaulKoleos::CCanRenaulKoleos @ 0x167f60
unsigned int * CCanRenaulKoleos::CCanRenaulKoleos(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x24b810;
  _ZN4CCan10SetCanTypeEj(a0,0x85);
  a0[0x109] = 1;
  a0[0x10b] = 1;
  a0[0x108] = 1;
  *(char *)&a0[0x3fe] = 0;
  memset((void *)((int4)a0 + 0xff9),0,8);
  a0[0x401] = 0;
  a0[0x402] = 0;
  memset(&a0[0x403],0,0x186);
  a0[0x465] = 0;
  ((unsigned short *)a0)[0x8cd] = 0;
  ((char *)a0)[0x1199] = 0;
  *(char *)&a0[0x466] = 0;
  _ZN4CCan13SetSubTypeMaxEj(a0,1);
  memset(&a0[0x3c6],0,0x94);
  memset(&a0[0x3eb],0,0x38);
  memset(&a0[0x3f9],0,0x14);
  return a0;
}


// Function: CCanRenaulKoleos::CarSet @ 0x168ae2
void CCanRenaulKoleos::CarSet(int4 *a0,uint4 a1,uint4 a2,char a3)
{
  (**(code **)(*a0 + 0x38))(a0,0xc6,a1 & 0xff,a2 & 0xff,(uint1)a3,a1,a2);
  return;
}


// Function: CCanRenaulKoleos::SendID3 @ 0x168860
unsigned int CCanRenaulKoleos::SendID3(int4 *a0,char a1,unsigned int a2)
{
  int4 *v1;
  uint4 v2; // r2
  char v3; // stack - 0x6c
  char v4 [40];
  char v5 [39];
  int4 v6; // stack - 0x1c
  
  v1 = dat_252818;
  v6 = *dat_252818;
  memset(&v3,0,0x28);
  memset(v4,0,0x28);
  memset(&v3,0,0x28);
  memset(v4,0,0x28);
  _Z8ucsncpyhPcPKtj(v4,a2,0xf);
  v3 = a1;
  v2 = _Z6ucslenPKt(a2) << 1;
  if (v2) {
    if (0x20 <= v2)
      v2 = 0x20;
    memcpy(v5,v4,v2);
  }
  (**(code **)(*a0 + 0x2c))(a0,0xcb,&v3,0x21);
  if (v6 != *v1)
    __stack_chk_fail(); // no-return
  return 0;
}


// Function: CCanRenaulKoleos::SendID3Info @ 0x1688e8
unsigned int CCanRenaulKoleos::SendID3Info(void *a0)
{
  uint4 v1; // r0
  unsigned long long v10;
  uint4 v2; // r0
  char v3; // r1
  unsigned int v4; // r1
  char *v5;
  char v6 [40];
  char v7 [130];
  char v8 [130];
  char v9 [136];
  
  if (!((int4 *)a0)[0x2d1])
    return 0;
  v1 = _Z13Can_GetUIModev();
  if (((int4 *)a0)[0x465] != v1) {
    ((int4 *)a0)[0x465] = v1;
    ((char *)a0)[0x1198] = 0;
    ((char *)a0)[0x1199] = 0;
  }
  if (3 <= (uint4)(v1 - 2U))
    return 0;
  v10 = _ZN4CCan12GetMediaInfoEv(a0);
  v2 = _Z12GetTickCountv((int4)v10,(int4)((uint8)v10 >> 0x20));
  if (v2 < ((int4 *)a0)[0x402] + 300U)
    return 0;
  ((uint4 *)a0)[0x402] = v2;
  memset(v6,0,0x28);
  memset(v7,0,0x186);
  memset(v7,0,0x186);
  (*((code **)a0)[0x2d1])(v7);
  if ((memcmp((void *)((int4)a0 + 0x100c),v7,0x186)) || (((int2 *)a0)[0x3e0] != ((int2 *)a0)[0x8cd])) {
    memcpy((void *)((int4)a0 + 0x100c),v7,0x186);
    ((char *)a0)[0x1199] = 0;
    ((char *)a0)[0x1198] = 0;
    ((unsigned short *)a0)[0x8cd] = ((unsigned short *)a0)[0x3e0];
  }
  if (3 <= ((uint1 *)a0)[0x1199])
    return 0;
  __aeabi_uidivmod((uint1)((char *)a0)[0x1198],3);
  if (v3 != '\x01') { // branch-flip
    if (v3 == '\x02') {
      _ZN16CCanRenaulKoleos7SendID3EhPKt(a0,4,v9);
      ((char *)a0)[0x1199] = ((char *)a0)[0x1199] + '\x01';
      goto label_1689d2;
    }
    v4 = 2;
    v5 = v7;
  }
  else {
    v4 = 3;
    v5 = v8;
  }
  _ZN16CCanRenaulKoleos7SendID3EhPKt(a0,v4,v5);
label_1689d2:
  ((char *)a0)[0x1198] = ((char *)a0)[0x1198] + '\x01';
  return 1;
}


// Function: CCanRenaulKoleos::SendPhoneNo @ 0x1689e8
void CCanRenaulKoleos::SendPhoneNo(int4 *a0)
{
  int4 *v1;
  uint4 v2; // r0
  int4 v3; // r3
  int4 v4;
  char v5 [48]; // stack - 0x4c
  int4 v6; // stack - 0x1c
  
  v1 = dat_252818;
  v6 = *dat_252818;
  memset(v5,0,0x30);
  v5[0] = 1;
  v2 = strlen((char *)&a0[0x2f6]);
  if (0x1d <= (int4)v2) // branch-flip
    v2 = 0x1c;
  else if ((int4)v2 <= 0) goto label_168a48;
  v4 = 0;
  do {
    v3 = v4 + 1;
    v5[v3] = ((char *)a0)[v4 + 0xbd8];
    v4 = v3;
  } while (v3 < (int4)v2);
  v5[v2 + 1] = 0xff;
  (**(code **)(*a0 + 0x2c))(a0,0xcb,v5,0x21);
label_168a48:
  if (v6 == *v1)
    return;
  __stack_chk_fail(); // no-return
}


// Function: CCanRenaulKoleos::SendSourceInfo @ 0x168a5c
unsigned int CCanRenaulKoleos::SendSourceInfo(void *a0) // return-dupe
{
  _ZN16CCanRenaulKoleos11SendSrcInfoEv();
  _ZN4CCan9GetBtInfoEv(a0);
  if (((uint1 *)a0)[0xbd0] <= 1) {
    _ZN16CCanRenaulKoleos11SendID3InfoEv(a0);
    return 0;
  }
  _ZN16CCanRenaulKoleos11SendPhoneNoEv(a0);
  return 0;
}


// Function: CCanRenaulKoleos::Start @ 0x168ab4
unsigned int CCanRenaulKoleos::Start(int4 *a0)
{
  _ZN4CCan10DisconnectEv();
  _Z5Sleepi(1);
  (**(code **)(*a0 + 0x18))(a0);
  _ZN16CCanRenaulKoleos9AcModeSetEi(a0,_ZNK4CCan13GetCanSubTypeEv(a0) == 1);
  return 0;
}


// Function: CCanRenaulKoleos::Stop @ 0x167f2a
unsigned int CCanRenaulKoleos::Stop(void)
{
  return 0;
}


// Function: CCanRenaulKoleos::~CCanRenaulKoleos @ 0x167f30
unsigned int * CCanRenaulKoleos::~CCanRenaulKoleos(unsigned int *a0)
{
  *a0 = 0x24b810;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanRenaulKoleos::~CCanRenaulKoleos @ 0x167f4c
unsigned int CCanRenaulKoleos::~CCanRenaulKoleos(unsigned int a0)
{
  _ZN16CCanRenaulKoleosD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanRenaulKoleos::DealSWKey @ 0x167ff4
void CCanRenaulKoleos::DealSWKey(unsigned int a0,unsigned int a1,int4 a2) // return-dupe x2
{
  unsigned int v1; // r1
  
  if (a2 == 1) {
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
      default:
        return;
      case 6:
        v1 = 0x10000;
        break;
      case 7:
        v1 = 0x10005;
        break;
      case 9:
      case 10:
        v1 = 0x10003;
        break;
      case 0xb:
        v1 = 0x10054;
        break;
      case 0x15:
        v1 = 0x10023;
        break;
      case 0x16:
        v1 = 0x1002c;
      
    }
    _ZN4CCan15HandleKeyDirectEi(a0,v1); // tail-call
    return;
  }
  _ZN4CCan10DealVolKeyEiiii(a0,1,2,a1,a2 == 2,a1,a2);
  return;
}


// Function: CCanRenaulKoleos::DealBaseInfo @ 0x16808c
void CCanRenaulKoleos::DealBaseInfo(void *a0,uint1 *a1) // return-dupe
{
  ((char *)a0)[0x438] = 1;
  ((char *)a0)[0x439] = 1;
  if (0 <= (int4)((uint4)*a1 << 0x1f))
    return;
  ((uint1 *)a0)[0x43b] = *a1 >> 7;
  ((uint1 *)a0)[0x43a] = (uint1)(((uint4)*a1 << 0x19) >> 0x1f);
  ((uint1 *)a0)[0x43d] = (uint1)(((uint4)*a1 << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0x43c] = (uint1)(((uint4)*a1 << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0x43e] = (uint1)(((uint4)*a1 << 0x1c) >> 0x1f);
  ((uint1 *)a0)[0x43f] = (uint1)(((uint4)*a1 << 0x1d) >> 0x1f);
  if (((uint1 *)a0)[0xff8] == (*a1 & 0xfc))
    return;
  ((uint1 *)a0)[0xff8] = *a1 & 0xfc;
  _ZN4CCan7GotoWinEi(a0,0x80); // tail-call
  return;
}


// Function: CCanRenaulKoleos::DealOutTemp @ 0x1680f0
void CCanRenaulKoleos::DealOutTemp(void *a0,uint1 *a1)
{
  int4 v1; // r2
  
  ((unsigned int *)a0)[0x117] = 0;
  ((unsigned int *)a0)[0x114] = 1;
  ((unsigned int *)a0)[0x115] = 1;
  if ((*a1)) // branch-flip
    v1 = (uint4)*a1 * 5 + -0x18b;
  else {
    v1 = -1000;
  }
  ((int4 *)a0)[0x116] = v1;
  __android_log_print(3,"[lgb]CanNative","m_OutTemp.Val = %d",((unsigned int *)a0)[0x116]);
  return;
}


// Function: CCanRenaulKoleos::DealEPS @ 0x168134
void CCanRenaulKoleos::DealEPS(void *a0,void *a1) // return-dupe
{
  int2 v1;
  unsigned short v2; // r3
  
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(a0,a1);
  memcpy((void *)((int4)a0 + 0x442),a1,2);
  v1 = -((int2 *)a0)[0x221];
  ((int2 *)a0)[0x221] = v1;
  if (0x1501 <= v1) // branch-flip
    v2 = 0x1500;
  else {
    if (-0x1500 <= v1) goto label_16817e;
    v2 = 0xeb00;
  }
  ((unsigned short *)a0)[0x221] = v2;
label_16817e:
  v1 = __aeabi_idiv(((int2 *)a0)[0x221] * 0x438,0x1500);
  ((int2 *)a0)[0x221] = v1;
  if (v1 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v1;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanRenaulKoleos::DealCarSet @ 0x1681ac
void CCanRenaulKoleos::DealCarSet(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[5] = 1;
  ((unsigned int *)a0)[6] = 1;
  ((unsigned int *)a0)[7] = 1;
  ((int4 *)a0)[10] = (uint4)*a1 + (uint4)a1[1] * 0x100;
  ((int4 *)a0)[0xb] = (uint4)a1[2] + (uint4)a1[3] * 0x100;
  return;
}


// Function: CCanRenaulKoleos::DealCarSet2 @ 0x1681ca
void CCanRenaulKoleos::DealCarSet2(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x3c6] = 1;
  ((unsigned int *)a0)[0x3c7] = 1;
  ((uint4 *)a0)[0x3c8] = (uint4)*a1;
  ((uint4 *)a0)[0x3c9] = (uint4)(a1[1] >> 6);
  ((uint4 *)a0)[0x3ca] = (a1[1] & 0x3f) >> 5;
  ((uint4 *)a0)[0x3cb] = (a1[1] & 0x1f) >> 4;
  ((uint4 *)a0)[0x3cc] = (a1[1] & 0xf) >> 3;
  ((uint4 *)a0)[0x3cd] = (a1[1] & 7) >> 2;
  ((uint4 *)a0)[0x3ce] = (a1[1] & 3) >> 1;
  ((uint4 *)a0)[0x3cf] = a1[1] & 1;
  ((uint4 *)a0)[0x3d0] = (uint4)(a1[2] >> 6);
  ((uint4 *)a0)[0x3d1] = (a1[2] & 0x3f) >> 4;
  ((uint4 *)a0)[0x3d2] = (a1[2] & 0xf) >> 3;
  ((uint4 *)a0)[0x3d3] = (a1[2] & 7) >> 2;
  ((uint4 *)a0)[0x3d4] = (a1[2] & 3) >> 1;
  ((uint4 *)a0)[0x3d5] = a1[2] & 1;
  ((uint4 *)a0)[0x3d6] = (uint4)(a1[3] >> 7);
  ((uint4 *)a0)[0x3d7] = (a1[3] & 0x7f) >> 6;
  ((uint4 *)a0)[0x3d8] = (a1[3] & 0x3f) >> 5;
  ((uint4 *)a0)[0x3d9] = (a1[3] & 0x1f) >> 4;
  ((uint4 *)a0)[0x3da] = (a1[3] & 0xf) >> 3;
  ((uint4 *)a0)[0x3db] = (a1[3] & 7) >> 2;
  ((uint4 *)a0)[0x3dc] = (a1[3] & 3) >> 1;
  ((uint4 *)a0)[0x3dd] = a1[3] & 1;
  ((uint4 *)a0)[0x3de] = (uint4)(a1[4] >> 7);
  ((uint4 *)a0)[0x3df] = (a1[4] & 0x7f) >> 6;
  ((uint4 *)a0)[0x3e0] = (a1[4] & 0x3f) >> 5;
  ((uint4 *)a0)[0x3e1] = (a1[4] & 0x1f) >> 4;
  ((uint4 *)a0)[0x3e2] = (a1[4] & 0xf) >> 2;
  ((uint4 *)a0)[0x3e3] = (a1[4] & 3) >> 1;
  ((uint4 *)a0)[0x3e4] = a1[4] & 1;
  ((uint4 *)a0)[0x3e5] = (uint4)(a1[5] >> 7);
  ((uint4 *)a0)[0x3e6] = (a1[5] & 0x7f) >> 6;
  ((uint4 *)a0)[999] = (a1[5] & 0x3f) >> 5;
  ((uint4 *)a0)[1000] = (a1[5] & 0x1f) >> 4;
  ((uint4 *)a0)[0x3e9] = (a1[5] & 7) >> 1;
  ((uint4 *)a0)[0x3ea] = a1[5] & 1;
  return;
}


// Function: CCanRenaulKoleos::DealMultiSense @ 0x168328
void CCanRenaulKoleos::DealMultiSense(void *a0,uint1 *a1)
{
  uint1 v1;
  uint1 v2;
  uint4 v3; // r2
  
  ((unsigned int *)a0)[0x3eb] = 1;
  ((unsigned int *)a0)[0x3ec] = 1;
  ((uint4 *)a0)[0x3ed] = (uint4)*a1;
  ((uint4 *)a0)[0x3ee] = (uint4)(a1[1] >> 6);
  ((uint4 *)a0)[0x3ef] = (a1[1] & 0x3f) >> 4;
  ((uint4 *)a0)[0x3f0] = (a1[1] & 0xf) >> 2;
  ((uint4 *)a0)[0x3f1] = a1[1] & 3;
  ((uint4 *)a0)[0x3f2] = (uint4)(a1[2] >> 4);
  ((uint4 *)a0)[0x3f3] = (a1[2] & 0xf) >> 3;
  ((uint4 *)a0)[0x3f4] = (a1[2] & 7) >> 2;
  ((uint4 *)a0)[0x3f5] = (a1[2] & 3) >> 1;
  ((uint4 *)a0)[0x3f6] = (uint4)a1[3];
  ((uint4 *)a0)[0x3f7] = (uint4)(a1[4] >> 6);
  v1 = a1[4];
  v2 = (uint1)(((uint4)v1 << 0x1f) >> 0x1f);
  v3 = v1 & 1;
  ((uint4 *)a0)[0x3f8] = v3;
  if ((v3 != dat_25bd24) && (dat_25bd24 = v2, v1 & 1)) {
    _ZN4CCan7GotoWinEi(a0,0xd1); // tail-call
    return;
  }
  return;
}


// Function: CCanRenaulKoleos::DealSos @ 0x1683c0
void CCanRenaulKoleos::DealSos(unsigned int a0,char *a1)
{
  char v1;
  
  v1 = *a1;
  if (dat_25ae10 != v1) {
    dat_25ae10 = v1;
    _Z11Can_MuteSeth(v1 == '\x01'); // tail-call
    return;
  }
  return;
}


// Function: CCanRenaulKoleos::DealDriveInfo @ 0x1683e0
void CCanRenaulKoleos::DealDriveInfo(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x3f9] = 1;
  ((unsigned int *)a0)[0x3fa] = 1;
  ((int4 *)a0)[0x3fb] = (uint4)a1[1] + (uint4)*a1 * 0x100;
  ((int4 *)a0)[0x3fc] = (uint4)a1[3] + (uint4)a1[2] * 0x100;
  ((int4 *)a0)[0x3fd] = (uint4)a1[6] + ((uint4)a1[5] + (uint4)a1[4] * 0x100) * 0x100;
  return;
}


// Function: CCanRenaulKoleos::DealVer @ 0x168416
void CCanRenaulKoleos::DealVer(void *a0,int4 a1)
{
  int4 v1; // r2
  int4 v2; // r3
  
  memset((void *)((int4)a0 + 0x34c),0,0x50);
  if (0x11 <= ((int4 *)a0)[0x3bf])
    ((unsigned int *)a0)[0x3bf] = 0x10;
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


// Function: CCanRenaulKoleos::Temp2Str @ 0x168468
void CCanRenaulKoleos::Temp2Str(void *a0,int4 a1,int4 a2)
{
  int4 v1;
  unsigned int v2; // r1
  char *v3; // r1
  uint4 v4;
  int4 v5; // r2
  int4 v6; // r5
  float8 v7; // d7
  
  if (a1) { // branch-flip
    v6 = (int4)a0 + 0x1fc;
    v5 = ((int4 *)a0)[0x77];
  }
  else {
    v5 = ((int4 *)a0)[0x78];
    v6 = (int4)a0 + 0x204;
  }
  if (v5) { // branch-flip
    if (v5 != 0xff) {
      if (a2 != 1) { // branch-flip
        if (_Z6GetYw3v()) { // branch-flip
          v1 = 0x16851a;
          v7 = (float8)(int8)v5 * 0.5 * 1.8 + 32.0;
        }
        else {
          v7 = (float8)(int8)v5 * 0.5;
          v1 = 0x168528;
        }
        v3 = (char *)(v1 + 0xc3b94);
        v4 = (uint4)(((union { double from; unsigned long long to; }){ .from = v7 }).to >> 0x20);
        v5 = SUB84(v7,0);
      }
      else {
        v4 = v5 == 0x26;
        if (v5 == 0x28)
          v4 = 1;
        if ((v4) || (v5 == 0x2a)) {
          v5 = 0x2a - v5;
          v3 = "COOL %d";
        }
        else {
          v4 = v5 == 0x2c;
          if (v5 == 0x2e)
            v4 = 1;
          if ((!v4) && (v5 != 0x30)) {
            v2 = 0x22c0ab;
            strcpy(v6,v2); // return-dupe
            return;
          }
          v5 -= 0x2c;
          v3 = "HOT %d";
        }
        v5 = v5 / 2 + 1;
      }
      sprintf(v6,v3,v5,v4);
      return;
    }
    v2 = 0x22c0a8;
  }
  else {
    v2 = 0x22c0a5;
  }
  strcpy(v6,v2);
  return;
}


// Function: CCanRenaulKoleos::DealAC @ 0x168568
void CCanRenaulKoleos::DealAC(void *a0,uint1 *a1)
{
  memset((void *)((int4)a0 + 0x184),0,0x158);
  ((unsigned int *)a0)[0x61] = 1;
  ((uint4 *)a0)[0x62] = (uint4)(*a1 >> 7);
  ((uint4 *)a0)[99] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[100] = (*a1 & 0x3f) >> 5;
  ((uint4 *)a0)[0x66] = (*a1 & 0xf) >> 3;
  ((uint4 *)a0)[0x67] = (*a1 & 7) >> 2;
  ((uint4 *)a0)[0x68] = (*a1 & 3) >> 1;
  ((uint4 *)a0)[0x6f] = (uint4)(a1[1] >> 7);
  ((uint4 *)a0)[0x73] = (a1[1] & 0x7f) >> 6;
  ((uint4 *)a0)[0x74] = (a1[1] & 0x3f) >> 5;
  ((uint4 *)a0)[0x75] = a1[1] & 0xf;
  ((uint4 *)a0)[0x77] = (uint4)a1[2];
  ((uint4 *)a0)[0x78] = (uint4)a1[3];
  ((uint4 *)a0)[0x69] = (a1[4] & 0x7f) >> 6;
  ((uint4 *)a0)[0x85] = (a1[4] & 0xf) >> 2;
  ((uint4 *)a0)[0x65] = (a1[4] & 3) >> 1;
  _ZN16CCanRenaulKoleos8Temp2StrEii(a0,1,a1[4] & 1);
  _ZN16CCanRenaulKoleos8Temp2StrEii(a0,0,a1[4] & 1);
  if (memcmp((void *)((int4)a0 + 0xff9),a1,5)) {
    memcpy((void *)((int4)a0 + 0xff9),a1,5);
    _ZN4CCan8HandleACEv(a0); // tail-call
    return;
  }
  return;
}


// Function: CCanRenaulKoleos::CalcRadar @ 0x16864c
char CCanRenaulKoleos::CalcRadar(unsigned int a0,int4 a1)
{
  uint4 v1; // r1
  
  v1 = a1 - 1U & 0xff;
  if (v1 <= 3)
    return *(char *)(v1 + 0x2429ac);
  return 0;
}


// Function: CCanRenaulKoleos::DealRadar @ 0x168664
void CCanRenaulKoleos::DealRadar(void *a0,char *a1,int4 a2)
{
  char v1;
  unsigned int *v2; // r4
  unsigned long long v3;
  
  v2 = &((unsigned int *)a0)[0xb7];
  if (!a2)
    v2 = &((unsigned int *)a0)[0xbe];
  memset(v2,0,0x1c);
  v2[1] = 1;
  *v2 = 1;
  v1 = *a1;
  v2[2] = _ZN16CCanRenaulKoleos9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[1];
  v2[3] = _ZN16CCanRenaulKoleos9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[2];
  v2[4] = _ZN16CCanRenaulKoleos9CalcRadarEh(a0,(uint1)v1);
  v3 = _ZN16CCanRenaulKoleos9CalcRadarEh(a0,(uint1)a1[3]);
  v2[5] = (int4)v3;
  v2[6] = _Z12GetTickCountv((int4)v3,(int4)((uint8)v3 >> 0x20));
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanRenaulKoleos::HandleCanCmd @ 0x1686be
unsigned int CCanRenaulKoleos::HandleCanCmd(unsigned int a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x9
{
  uint1 v1;
  int4 v2; // r1
  unsigned int v3; // r2
  
  v2 = (int4)a1 + 3;
  v1 = ((uint1 *)a1)[1];
  if (v1 == 0x28) {
    _ZN16CCanRenaulKoleos10DealCarSetEPh(a0,v2,a1,0x28,a3);
    return 0;
  }
  if (0x28 < v1) {
    if (v1 == 0x33) {
      _ZN16CCanRenaulKoleos13DealDriveInfoEPh(a0,v2);
      return 0;
    }
    if (0x33 < v1) {
      if (v1 == 0x60) {
        _ZN16CCanRenaulKoleos14DealMultiSenseEPh(a0,v2);
        return 0;
      }
      if (v1 != 0x95) {
        if (v1 != 0x40)
          return 0;
        _ZN16CCanRenaulKoleos11DealCarSet2EPh(a0,v2);
        return 0;
      }
      _ZN16CCanRenaulKoleos7DealSosEPh();
      return 0;
    }
    if (v1 == 0x29) {
      _ZN16CCanRenaulKoleos7DealEPSEPh();
      return 0;
    }
    if (v1 != 0x30)
      return 0;
    _ZN16CCanRenaulKoleos7DealVerEPh(a0,v2,0x30);
    return 0;
  }
  if (v1 != 0x22) { // branch-flip
    if (v1 <= 0x22) {
      if (v1 == 0x20) {
        _ZN16CCanRenaulKoleos9DealSWKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
        return 0;
      }
      if (v1 != 0x21)
        return 0;
      _ZN16CCanRenaulKoleos6DealACEPh(a0,v2);
      return 0;
    }
    if (v1 == 0x24) {
      _ZN16CCanRenaulKoleos12DealBaseInfoEPh(a0,v2);
      return 0;
    }
    if (0x24 <= v1) {
      if (v1 != 0x27)
        return 0;
      _ZN16CCanRenaulKoleos11DealOutTempEPh(a0,v2);
      return 0;
    }
    v3 = 1;
  }
  else {
    v3 = 0;
  }
  _ZN16CCanRenaulKoleos9DealRadarEPhi(a0,v2,v3);
  return 0;
}


// Function: CCanRenaulKoleos::SendSrcInfo @ 0x16875a
void CCanRenaulKoleos::SendSrcInfo(int4 *a0,unsigned int a1,unsigned int a2)
{
  unsigned int v1; // r0
  char v2; // r3
  uint1 v3;
  unsigned int v4; // stack - 0x18
  unsigned int v5; // stack - 0x14
  unsigned int v6; // stack - 0x10
  
  v4 = 0;
  v5 = 0;
  v6 = a2;
  v1 = _Z13Can_GetUIModev();
  switch(v1) {
    case 1:
      v4 = CONCAT22(v4._2_2_,0x101);
      _ZN4CCan12GetRadioInfoEv(a0);
      if (4 <= *(uint1 *)&a0[0x32a]) { // branch-flip
        v2 = 0x10;
label_1687a2:
        v4._0_3_ = CONCAT12(v2,(unsigned short)v4);
      }
      else {
        if (*(uint1 *)&a0[0x32a]) {
          v2 = 2;
          goto label_1687a2;
        }
        v4._0_3_ = CONCAT12(1,(unsigned short)v4);
      }
      v4 = CONCAT13((char)a0[0x32b],(undefined3)v4);
      v5._0_2_ = CONCAT11(((char *)a0)[0xca9],(char)((uint4)a0[0x32b] >> 8));
      goto label_16881e;
    case 2:
    case 3:
    case 4:
      v4 = CONCAT22(v4._2_2_,0x1308);
      _ZN4CCan12GetMediaInfoEv(a0);
      if (*(char *)&a0[0x1ee]) {
        if (a0[0x1ef]) {
          v4._0_3_ = CONCAT12((char)*(unsigned short *)&a0[0x1f0],(unsigned short)v4);
          v4 = CONCAT13((char)((uint2)*(unsigned short *)&a0[0x1f0] >> 8),(undefined3)v4);
        }
        if (a0[0x1f1]) {
          v5._0_2_ = CONCAT11(*(char *)&a0[0x1f2],(char)v5);
          v5._0_3_ = CONCAT12(((char *)a0)[0x7c9],(unsigned short)v5);
          v5 = CONCAT13(((char *)a0)[0x7ca],(undefined3)v5);
        }
      }
      goto label_16881e;
    case 5:
      v2 = 0xb;
      break;
    default:
      v2 = 7;
      break;
    case 9:
      v2 = 6;
    
  }
  v4._0_2_ = CONCAT11(0x30,v2);
label_16881e:
  v3 = *(uint1 *)&a0[0x2f4];
  if (2 <= v3) {
    v5 = 0;
    v4 = 0x4005;
    if (v3 != 2) { // branch-flip
      if (v3 != 3) {
        if (v3 != 4) {
          (**(code **)(*a0 + 0x2c))(a0,0xc0,&v4,8); // return-dupe
          return;
        }
        v3 = 2;
      }
    }
    else {
      v3 = 1;
    }
    v4._0_3_ = CONCAT12(v3,0x4005);
    v4 = (uint4)(undefined3)v4;
  }
  (**(code **)(*a0 + 0x2c))(a0,0xc0,&v4,8);
  return;
}

