// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanSubuarXp::AmpSet @ 0x1b8a78
void CCanSubuarXp::AmpSet(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0x84,&v1,2,a0);
  _Z5Sleepi(0x32);
  return;
}


// Function: CCanSubuarXp::Query @ 0x1b89e2
void CCanSubuarXp::Query(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0x90,&v1,2,a0);
  _Z5Sleepi(0x32);
  return;
}


// Function: CCanSubuarXp::CarSet @ 0x1b89c0
void CCanSubuarXp::CarSet(int4 *a0,unsigned int a1,char a2,char a3)
{
  unsigned int v1; // stack - 0xc
  char v3; // stack - 0xa
  
  v3._1_1_ = (char)((uint4)a1 >> 0x18);
  v1 = CONCAT11(a2,(char)a1);
  v1 = CONCAT22(CONCAT11(v3._1_1_,a3),v1);
  (**(code **)(*a0 + 0x2c))(a0,0xc6,&v1,2,a0);
  _Z5Sleepi(0x32);
  return;
}


// Function: CCanSubuarXp::CCanSubuarXp @ 0x1b7ff8
unsigned int * CCanSubuarXp::CCanSubuarXp(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x24ef30;
  _ZN4CCan10SetCanTypeEj(a0,0x11d);
  a0[0x109] = 1;
  a0[0x10b] = 1;
  memset(&a0[0x3e0],0,8);
  *(char *)&a0[0x3e2] = 0;
  memset(&a0[0x3c6],0,0x18);
  memset(&a0[0x3cc],0,0x28);
  memset(&a0[0x3d6],0,0x28);
  ((char *)a0)[0xf89] = 0;
  a0[0x3e3] = 0;
  a0[0x3e4] = 0;
  a0[0x3e5] = 0;
  memset(&a0[999],0,0x186);
  a0[0x449] = 0;
  ((unsigned short *)a0)[0x895] = 0;
  a0[0x3e6] = 0;
  ((char *)a0)[0x1129] = 0;
  *(char *)&a0[0x44a] = 0;
  return a0;
}


// Function: CCanSubuarXp::SendID3 @ 0x1b864c
unsigned int CCanSubuarXp::SendID3(int4 *a0,char a1,void *a2)
{
  int4 *v1;
  uint4 v2; // r2
  char v3; // stack - 0x6c
  char v4 [40];
  char v5 [38];
  char v6; // stack - 0x6b
  int4 v7; // stack - 0x1c
  
  v1 = dat_252818;
  v7 = *dat_252818;
  memset(&v3,0,0x28);
  memset(v4,0,0x28);
  memset(&v3,0,0x28);
  memset(v4,0,0x28);
  v3 = 0x10;
  v6 = a1;
  v2 = _Z6ucslenPKt(a2) << 1;
  if (v2) {
    if (0x20 <= v2)
      v2 = 0x20;
    memcpy(v5,a2,v2);
  }
  (**(code **)(*a0 + 0x2c))(a0,200,&v3,0x21);
  if (v7 != *v1)
    __stack_chk_fail(); // no-return
  return 0;
}


// Function: CCanSubuarXp::SendID3Info @ 0x1b86d0
unsigned int CCanSubuarXp::SendID3Info(void *a0)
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
  if (((int4 *)a0)[0x449] != v1) {
    ((int4 *)a0)[0x449] = v1;
    ((char *)a0)[0x1128] = 0;
    ((char *)a0)[0x1129] = 0;
  }
  if (3 <= (uint4)(v1 - 2U))
    return 0;
  v10 = _ZN4CCan12GetMediaInfoEv(a0);
  v2 = _Z12GetTickCountv((int4)v10,(int4)((uint8)v10 >> 0x20));
  if (v2 < ((int4 *)a0)[0x3e6] + 300U)
    return 0;
  ((uint4 *)a0)[0x3e6] = v2;
  memset(v6,0,0x28);
  memset(v7,0,0x186);
  memset(v7,0,0x186);
  (*((code **)a0)[0x2d1])(v7);
  if ((memcmp((void *)((int4)a0 + 0xf9c),v7,0x186)) || (((int2 *)a0)[0x3e0] != ((int2 *)a0)[0x895])) {
    memcpy((void *)((int4)a0 + 0xf9c),v7,0x186);
    ((char *)a0)[0x1129] = 0;
    ((char *)a0)[0x1128] = 0;
    ((unsigned short *)a0)[0x895] = ((unsigned short *)a0)[0x3e0];
  }
  if (3 <= ((uint1 *)a0)[0x1129])
    return 0;
  __aeabi_uidivmod((uint1)((char *)a0)[0x1128],3);
  if (v3 != '\x01') { // branch-flip
    if (v3 == '\x02') {
      _ZN12CCanSubuarXp7SendID3EhPKt(a0,5,v9);
      ((char *)a0)[0x1129] = ((char *)a0)[0x1129] + '\x01';
      goto label_1b87d0;
    }
    v4 = 3;
    v5 = v7;
  }
  else {
    v4 = 4;
    v5 = v8;
  }
  _ZN12CCanSubuarXp7SendID3EhPKt(a0,v4,v5);
label_1b87d0:
  ((char *)a0)[0x1128] = ((char *)a0)[0x1128] + '\x01';
  return 1;
}


// Function: CCanSubuarXp::SendPhoneNo @ 0x1b87e8
void CCanSubuarXp::SendPhoneNo(int4 *a0)
{
  int4 *v1;
  int4 v2; // r0
  int4 v3; // r3
  int4 v4;
  char v5 [72]; // stack - 0x64
  int4 v6; // stack - 0x1c
  
  v1 = dat_252818;
  v6 = *dat_252818;
  memset(v5,0,0x46);
  v5[0] = 0x10;
  v5[1] = 1;
  v2 = strlen((char *)&a0[0x2f6]);
  if (0x1d <= v2) // branch-flip
    v2 = 0x1c;
  else if (v2 <= 0) goto label_1b8846;
  v4 = 0;
  do {
    v3 = v4 + 1;
    v5[v3 * 2] = ((char *)a0)[v4 + 0xbd8];
    v4 = v3;
  } while (v3 < v2);
  (**(code **)(*a0 + 0x2c))(a0,200,v5,0x21);
label_1b8846:
  if (v6 == *v1)
    return;
  __stack_chk_fail(); // no-return
}


// Function: CCanSubuarXp::SendCompass @ 0x1b885c
unsigned long long CCanSubuarXp::SendCompass(int4 *a0,unsigned int a1,unsigned int a2)
{
  int4 *v1;
  uint4 v2; // r0
  char v3; // stack - 0x1c
  char v4; // stack - 0x1b
  unsigned short v5; // stack - 0x1a
  unsigned int v6; // stack - 0x18
  int4 v7; // stack - 0x14
  
  v1 = dat_252818;
  v5 = (unsigned short)((uint4)a1 >> 0x10);
  v4 = (char)((uint4)a1 >> 8);
  v3 = (char)a1;
  v7 = *dat_252818;
  v6 = a2;
  v2 = _Z12GetTickCountv(a0,a1);
  if (v2 > a0[0x3e3] + 900U) {
    a0[0x3e3] = v2;
    _Z15Can_GetNaviInfoR12Can_NaviInfo(&a0[0x1fc]);
    v2 = a0[0x200];
    v5 = 0;
    v3 = 0;
    v6 = 0;
    if (0x10 <= v2) {
      if (0x3c <= v2 - 0x10) { // branch-flip
        if (0x1e <= v2 - 0x4c) { // branch-flip
          if (0x3c <= v2 - 0x6a) { // branch-flip
            if (0x1e <= v2 - 0xa6) { // branch-flip
              if (0x3c <= v2 - 0xc4) { // branch-flip
                if (0x1e <= v2 - 0x100) { // branch-flip
                  if (0x3b >= v2 - 0x11e)
                    v3 = 0x38;
                }
                else {
                  v3 = 0x30;
                }
              }
              else {
                v3 = 0x28;
              }
            }
            else {
              v3 = 0x20;
            }
          }
          else {
            v3 = 0x18;
          }
        }
        else {
          v3 = 0x10;
        }
      }
      else {
        v3 = 8;
      }
    }
    v4 = 0;
    (**(code **)(*a0 + 0x2c))(a0,0xc9,&v3,2);
  }
  if (v7 == *v1)
    return CONCAT26(v5,CONCAT15(v4,CONCAT14(v3,a0)));
  __stack_chk_fail(); // no-return
}


// Function: CCanSubuarXp::TimeSet @ 0x1b8910
void CCanSubuarXp::TimeSet(int4 *a0,unsigned int a1)
{
  int4 *v1;
  unsigned int v2; // r1
  int2 v3 [4]; // stack - 0x30
  char v4 [3]; // stack - 0x20
  unsigned long long v5;
  uint1 v6; // stack - 0x28
  uint1 v7; // stack - 0x1d
  char v8; // stack - 0x1a
  int4 v9; // stack - 0x14
  
  v1 = dat_252818;
  v9 = *dat_252818;
  v5 = _Z12GetTickCountv(a0,a1);
  if (a0[0x3e5] + 800U <= (uint4)v5) {
    a0[0x3e5] = _Z12GetTickCountv((uint4)v5,(int4)((uint8)v5 >> 0x20));
    memset(v3,0,0x10);
    _Z12GetLocalTimeP11_SYSTEMTIME(v3);
    v4[0] = (char)v3[0] + '0';
    if (100 <= (uint2)(v3[0] - 2000U))
      v4[0] = '\0';
    v7 = v6;
    if (_Z14Can_TimeFormatv(v2))
      v7 |= 0x80;
    v8 = 1;
    (**(code **)(*a0 + 0x2c))(a0,0xa6,v4,7);
  }
  if (v9 != *v1)
    __stack_chk_fail(); // no-return
  return;
}


// Function: CCanSubuarXp::QueryEPS @ 0x1b8a00
void CCanSubuarXp::QueryEPS(void *a0)
{
  uint4 v1; // r0
  int4 v2; // r0
  unsigned int v3; // r1
  unsigned long long v4;
  
  v4 = _Z13Can_IsCamModev();
  v3 = (unsigned int)((uint8)v4 >> 0x20);
  v2 = (int4)v4;
  if ((((v2) || (v4 = _Z16Can_IsAvmCamModev(v3), v3 = (unsigned int)((uint8)v4 >> 0x20), v2 = (int4)v4, v2)) && (v1 = _Z12GetTickCountv(v2,v3), ((int4 *)a0)[0x112] + 400U < v1)) && (((int4 *)a0)[0x113] + 300U < v1)) {
    ((uint4 *)a0)[0x113] = v1;
    _ZN12CCanSubuarXp5QueryEhh(a0,0x29,0); // tail-call
    return;
  }
  return;
}


// Function: CCanSubuarXp::SendSourceInfo @ 0x1b8a40
unsigned int CCanSubuarXp::SendSourceInfo(void *a0)
{
  _ZN12CCanSubuarXp8QueryEPSEv(a0);
  _ZN12CCanSubuarXp7SendSrcEv(a0);
  _ZN4CCan9GetBtInfoEv(a0);
  if (2 <= ((uint1 *)a0)[0xbd0]) // branch-flip
    _ZN12CCanSubuarXp11SendPhoneNoEv(a0);
  else {
    _ZN12CCanSubuarXp11SendID3InfoEv(a0);
  }
  _ZN12CCanSubuarXp11SendCompassEv(a0);
  _ZN12CCanSubuarXp7TimeSetEv(a0);
  return 0;
}


// Function: CCanSubuarXp::Stop @ 0x1b7fa4
unsigned int CCanSubuarXp::Stop(void)
{
  _ZN4CCan10DisconnectEv();
  return 0;
}


// Function: CCanSubuarXp::Start @ 0x1b7fae
unsigned int CCanSubuarXp::Start(int4 *a0)
{
  _ZN4CCan10DisconnectEv();
  _Z5Sleepi(5);
  (**(code **)(*a0 + 0x18))(a0);
  return 0;
}


// Function: CCanSubuarXp::~CCanSubuarXp @ 0x1b7fc8
unsigned int * CCanSubuarXp::~CCanSubuarXp(unsigned int *a0)
{
  *a0 = 0x24ef30;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanSubuarXp::~CCanSubuarXp @ 0x1b7fe4
unsigned int CCanSubuarXp::~CCanSubuarXp(unsigned int a0)
{
  _ZN12CCanSubuarXpD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanSubuarXp::DealKey @ 0x1b8098
unsigned int CCanSubuarXp::DealKey(unsigned int a0,int4 a1,int4 a2)
{
  uint4 v1; // r3
  unsigned int v2;
  
  if (a2 != 1) { // branch-flip
    _ZN4CCan10DealVolKeyEiiii(a0,1,2,a1,a2 == 2,a1);
    v2 = 0;
  }
  else {
    v1 = a1 - 1U & 0xff;
    v2 = 1;
    if ((v1 <= 0x15) && (*(int4 *)(v1 * 4 + 0x2452f8)))
      _ZN4CCan15HandleKeyDirectEi();
  }
  return v2;
}


// Function: CCanSubuarXp::DealBaseInfo @ 0x1b80d8
void CCanSubuarXp::DealBaseInfo(void *a0,uint1 *a1)
{
  ((char *)a0)[0x438] = 1;
  ((char *)a0)[0x439] = 1;
  ((uint1 *)a0)[0x43b] = *a1 >> 7;
  ((uint1 *)a0)[0x43a] = (uint1)(((uint4)*a1 << 0x19) >> 0x1f);
  ((uint1 *)a0)[0x43d] = (uint1)(((uint4)*a1 << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0x43c] = (uint1)(((uint4)*a1 << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0x43e] = (uint1)(((uint4)*a1 << 0x1c) >> 0x1f);
  ((uint1 *)a0)[0x43f] = (uint1)(((uint4)*a1 << 0x1d) >> 0x1f);
  if (((uint1 *)a0)[0xf88] != (*a1 & 0xfc)) {
    ((uint1 *)a0)[0xf88] = *a1 & 0xfc;
    _ZN4CCan7GotoWinEi(a0,0x80); // tail-call
    return;
  }
  return;
}


// Function: CCanSubuarXp::DealEPS @ 0x1b8138
void CCanSubuarXp::DealEPS(void *a0,void *a1) // return-dupe
{
  int2 v1;
  unsigned short v2; // r3
  
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(a0,a1);
  memcpy((void *)((int4)a0 + 0x442),a1,2);
  v1 = -((int2 *)a0)[0x221];
  ((int2 *)a0)[0x221] = v1;
  if (0x1301 <= v1) // branch-flip
    v2 = 0x1300;
  else {
    if (-0x1300 <= v1) goto label_1b8182;
    v2 = 0xed00;
  }
  ((unsigned short *)a0)[0x221] = v2;
label_1b8182:
  v1 = __aeabi_idiv(((int2 *)a0)[0x221] * 0x438,0x1300);
  ((int2 *)a0)[0x221] = v1;
  if (v1 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v1;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanSubuarXp::CalcRadar @ 0x1b81b0
char CCanSubuarXp::CalcRadar(unsigned int a0,int4 a1)
{
  uint4 v1; // r2
  
  v1 = a1 - 1U & 0xff;
  if (v1 <= 3)
    return *(char *)(v1 + 0x245350);
  return 0;
}


// Function: CCanSubuarXp::DealRadar @ 0x1b81cc
void CCanSubuarXp::DealRadar(void *a0,char *a1,int4 a2)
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
  v2[2] = _ZN12CCanSubuarXp9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[1];
  v2[3] = _ZN12CCanSubuarXp9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[2];
  v2[4] = _ZN12CCanSubuarXp9CalcRadarEh(a0,(uint1)v1);
  v3 = _ZN12CCanSubuarXp9CalcRadarEh(a0,(uint1)a1[3]);
  v2[5] = (int4)v3;
  v2[6] = _Z12GetTickCountv((int4)v3,(int4)((uint8)v3 >> 0x20));
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanSubuarXp::Temp2Str @ 0x1b821c
void CCanSubuarXp::Temp2Str(void *a0,int4 a1)
{
  int4 v1; // r0
  unsigned int v2; // r1
  int4 v3; // r2
  float8 v4;
  
  if (a1) { // branch-flip
    v1 = (int4)a0 + 0x1fc;
    v3 = ((int4 *)a0)[0x77];
  }
  else {
    v3 = ((int4 *)a0)[0x78];
    v1 = (int4)a0 + 0x204;
  }
  if (v3) { // branch-flip
    if (v3 != 0xff) {
      v4 = ((union { unsigned long long from; double to; }){ .from = CONCAT44(((int4 *)a0)[0x84],v3) }).to;
      if (((int4 *)a0)[0x84]) { // branch-flip
        v2 = 0x22c0bc;
        v4 = (float8)(int8)v3 * 0.5;
      }
      else {
        v2 = 0x22c0b6;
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


// Function: CCanSubuarXp::DealAC @ 0x1b8284
void CCanSubuarXp::DealAC(void *a0,uint1 *a1) // ternary
{
  uint1 v1;
  unsigned int v2; // r3
  
  memset((void *)((int4)a0 + 0x184),0,0x158);
  ((unsigned int *)a0)[0x61] = 1;
  ((uint4 *)a0)[0x62] = (uint4)(*a1 >> 7);
  ((uint4 *)a0)[99] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[100] = (*a1 & 0x3f) >> 5;
  if (*a1 & 0x10) // branch-flip
    v2 = 3;
  else {
    v2 = (*a1 & 8) ? 1 : 0; // branch-flip
  }
  ((unsigned int *)a0)[0x66] = v2;
  ((uint4 *)a0)[0x67] = (*a1 & 7) >> 2;
  ((uint4 *)a0)[0x6b] = (*a1 & 3) >> 1;
  ((uint4 *)a0)[0x72] = (uint4)(a1[1] >> 7);
  ((uint4 *)a0)[0x73] = (a1[1] & 0x7f) >> 6;
  ((uint4 *)a0)[0x74] = (a1[1] & 0x3f) >> 5;
  v1 = a1[1];
  ((uint4 *)a0)[0x75] = v1 & 0xf;
  ((uint4 *)a0)[0x77] = (uint4)a1[2];
  ((uint4 *)a0)[0x78] = (uint4)a1[3];
  ((uint4 *)a0)[0x6c] = (uint4)(a1[4] >> 7);
  ((uint4 *)a0)[0x69] = (a1[4] & 0x7f) >> 6;
  ((int4 *)a0)[0x84] = 1 - (a1[4] & 1);
  _ZN12CCanSubuarXp8Temp2StrEi(a0,1);
  _ZN12CCanSubuarXp8Temp2StrEi(a0,0);
  if ((memcmp((void *)((int4)a0 + 0xf80),a1,5)) && (memcpy((void *)((int4)a0 + 0xf80),a1,5), (int4)((uint4)v1 << 0x1b) <= -1)) {
    _ZN4CCan8HandleACEv(a0); // tail-call
    return;
  }
  return;
}


// Function: CCanSubuarXp::DealSetInfo @ 0x1b837c
void CCanSubuarXp::DealSetInfo(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x3cc] = 1;
  ((unsigned int *)a0)[0x3cd] = 1;
  ((uint4 *)a0)[0x3ce] = (uint4)(*a1 >> 6);
  ((uint4 *)a0)[0x3cf] = (*a1 & 0x3f) >> 5;
  ((uint4 *)a0)[0x3d0] = (*a1 & 0x1f) >> 4;
  ((uint4 *)a0)[0x3d1] = (*a1 & 0xf) >> 3;
  ((uint4 *)a0)[0x3d2] = *a1 & 7;
  ((uint4 *)a0)[0x3d3] = (uint4)(a1[1] >> 6);
  ((uint4 *)a0)[0x3d4] = (a1[1] & 0x3f) >> 4;
  ((uint4 *)a0)[0x3d5] = a1[1] & 1;
  return;
}


// Function: CCanSubuarXp::DealAmpInfo @ 0x1b83d4
void CCanSubuarXp::DealAmpInfo(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x3d6] = 1;
  ((unsigned int *)a0)[0x3d7] = 1;
  ((uint4 *)a0)[0x3d8] = (*a1 & 3) >> 1;
  ((uint4 *)a0)[0x3d9] = *a1 & 1;
  ((uint4 *)a0)[0x3da] = (uint4)a1[1];
  ((uint4 *)a0)[0x3db] = (uint4)a1[2];
  ((uint4 *)a0)[0x3dc] = (uint4)a1[3];
  ((uint4 *)a0)[0x3dd] = (uint4)a1[4];
  ((uint4 *)a0)[0x3de] = (uint4)a1[5];
  ((uint4 *)a0)[0x3df] = (uint4)a1[6];
  return;
}


// Function: CCanSubuarXp::DealDrivingAids @ 0x1b8418
void CCanSubuarXp::DealDrivingAids(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x3c6] = 1;
  ((unsigned int *)a0)[0x3c7] = 1;
  ((uint4 *)a0)[0x3c8] = (*a1 & 0xf) >> 3;
  ((uint4 *)a0)[0x3c9] = (*a1 & 7) >> 2;
  ((uint4 *)a0)[0x3ca] = (*a1 & 3) >> 1;
  ((uint4 *)a0)[0x3cb] = *a1 & 1;
  return;
}


// Function: CCanSubuarXp::DealVer @ 0x1b844c
void CCanSubuarXp::DealVer(void *a0,char *a1)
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


// Function: CCanSubuarXp::DealEraGlonass @ 0x1b8484
void CCanSubuarXp::DealEraGlonass(void *a0,char *a1)
{
  if (((char *)a0)[0xf89] != *a1) {
    ((char *)a0)[0xf89] = *a1;
    _Z11Can_MuteSeth(*a1 == '\x01'); // tail-call
    return;
  }
  return;
}


// Function: CCanSubuarXp::HandleCanCmd @ 0x1b84a0
unsigned int CCanSubuarXp::HandleCanCmd(unsigned int a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x13
{
  uint1 v1;
  
  v1 = ((uint1 *)a1)[1];
  if (v1 == 0x25) {
    _ZN12CCanSubuarXp15DealDrivingAidsEPh(a0,(int4)a1 + 3,a2,0x25,a3);
    return 1;
  }
  if (0x25 < v1) {
    if (v1 == 0x31) {
      _ZN12CCanSubuarXp11DealAmpInfoEPh(a0,(int4)a1 + 3);
      return 1;
    }
    if (0x31 < v1) {
      if (v1 == 0x40) {
        _ZN12CCanSubuarXp11DealSetInfoEPh(a0,(int4)a1 + 3);
        return 1;
      }
      if (v1 != 0x95)
        return 1;
      _ZN12CCanSubuarXp14DealEraGlonassEPh(a0,(int4)a1 + 3);
      return 1;
    }
    if (v1 == 0x29) {
      _ZN12CCanSubuarXp7DealEPSEPh(a0,(int4)a1 + 3);
      return 1;
    }
    if (v1 != 0x30)
      return 1;
    _ZN12CCanSubuarXp7DealVerEPh(a0,(int4)a1 + 3);
    return 1;
  }
  if (v1 == 0x21) {
    _ZN12CCanSubuarXp6DealACEPh(a0,(int4)a1 + 3);
    return 1;
  }
  if (v1 <= 0x21) {
    if (v1 != 0x20)
      return 1;
    _ZN12CCanSubuarXp7DealKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
    return 1;
  }
  if (v1 == 0x22) {
    _ZN12CCanSubuarXp9DealRadarEPhi(a0,(int4)a1 + 3,0);
    return 1;
  }
  if (v1 != 0x24)
    return 1;
  _ZN12CCanSubuarXp12DealBaseInfoEPh(a0,(int4)a1 + 3);
  return 1;
}


// Function: CCanSubuarXp::SendSrc @ 0x1b8532
int8 CCanSubuarXp::SendSrc(int4 *a0,unsigned int a1,unsigned int a2) // ternary x2
{
  unsigned int v1; // r0
  char v2; // r3
  uint1 v3;
  int4 *v4; // stack - 0x18
  unsigned long long v5;
  unsigned int v6; // stack - 0x14
  unsigned int v7; // stack - 0x10
  
  v4 = a0;
  v6 = a1;
  v7 = a2;
  v5 = _Z12GetTickCountv(a0,a1);
  if ((uint4)v5 < a0[0x3e4] + 800U) {
    return ZEXT48(v4) << 0x20;
  }
  a0[0x3e4] = (uint4)v5;
  v4 = NULL;
  v6 = 0;
  v1 = _Z13Can_GetUIModev((int4)((uint8)v5 >> 0x20));
  switch(v1) {
    case 1:
      v4 = (unsigned int)CONCAT22(v4._2_2_,0x101);
      _ZN4CCan12GetRadioInfoEv(a0);
      v2 = (4 <= *(uint1 *)&a0[0x32a]) ? 0x10 : 0; // branch-flip
      v4._0_3_ = CONCAT12(v2,(unsigned short)v4);
      v4 = (int4 *)CONCAT13((char)a0[0x32b],(undefined3)v4);
      v6._0_2_ = CONCAT11(((char *)a0)[0xca9],(char)((uint4)a0[0x32b] >> 8));
      goto label_1b8604;
    case 2:
      v2 = 2;
      goto label_1b85a6;
    case 3:
    case 4:
      v2 = 8;
label_1b85a6:
      v4._0_2_ = CONCAT11(0x13,v2);
      _ZN4CCan12GetMediaInfoEv(a0);
      if (*(char *)&a0[0x1ee]) {
        if (a0[0x1ef]) {
          v4._0_3_ = CONCAT12((char)*(unsigned short *)&a0[0x1f0],(unsigned short)v4);
          v4 = (int4 *)CONCAT13((char)((uint2)*(unsigned short *)&a0[0x1f0] >> 8),(undefined3)v4);
        }
        if (a0[0x1f1]) {
          v6._0_2_ = CONCAT11(*(char *)&a0[0x1f2],(char)v6);
          v6._0_3_ = CONCAT12(((char *)a0)[0x7c9],(unsigned short)v6);
          v6 = CONCAT13(((char *)a0)[0x7ca],(undefined3)v6);
        }
      }
      goto label_1b8604;
    case 5:
      v2 = 0xb;
      break;
    default:
      v2 = 7;
      break;
    case 9:
      v2 = 6;
    
  }
  v4._0_2_ = CONCAT11(0x10,v2);
label_1b8604:
  _ZN4CCan9GetBtInfoEv(a0);
  v3 = *(uint1 *)&a0[0x2f4];
  if (2 <= v3) {
    if (v3 != 3) {
      if (v3 != 4) { // branch-flip
        v3 = (v3 != 2) ? 4 : 1; // branch-flip
      }
      else {
        v3 = 2;
      }
    }
    v4._0_3_ = CONCAT12(v3,0x4005);
  }
  (**(code **)(*a0 + 0x2c))(a0,0xc0,&v4,8);
  return ZEXT48(v4) << 0x20;
}

