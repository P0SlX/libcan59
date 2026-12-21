// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanGeelyEC7::CarSet @ 0x1495a4
void CCanGeelyEC7::CarSet(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0x80,&v1,2,a0);
  _Z5Sleepi(0x14);
  return;
}


// Function: CCanGeelyEC7::CarAcSet @ 0x1495c2
void CCanGeelyEC7::CarAcSet(int4 *a0,unsigned int a1,char a2,char a3,char a4,char a5,char a6)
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
  (**(code **)(*a0 + 0x2c))(a0,0x8a,v1,6);
  _Z5Sleepi(0x14);
  return;
}


// Function: CCanGeelyEC7::Query @ 0x1495fc
void CCanGeelyEC7::Query(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0x90,&v1,2,a0);
  _Z5Sleepi(0x14);
  return;
}


// Function: CCanGeelyEC7::CarCameraSet @ 0x1492b0
void CCanGeelyEC7::CarCameraSet(int4 *a0,unsigned int a1)
{
  unsigned int v1; // stack - 0xc
  
  v1 = a1;
  (**(code **)(*a0 + 0x2c))(a0,0x82,&v1,1,a0);
  _Z5Sleepi(0x32);
  return;
}


// Function: CCanGeelyEC7::TouchKey @ 0x149680
void CCanGeelyEC7::TouchKey(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0x84,&v1,2,a0);
  return;
}


// Function: CCanGeelyEC7::CCanGeelyEC7 @ 0x1481a8
unsigned int * CCanGeelyEC7::CCanGeelyEC7(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x24a1e0;
  _ZN4CCan10SetCanTypeEj(a0,0x48);
  _ZN4CCan13SetSubTypeMaxEj(a0,0x18);
  a0[0x10b] = 1;
  a0[0x109] = 1;
  a0[0x108] = 1;
  *(char *)&a0[0x3f5] = 0;
  memset((void *)((int4)a0 + 0xfd5),0,0xf);
  memset(&a0[0x3c6],0,0xb);
  memset((void *)((int4)a0 + 0xf23),0,0x2c);
  memset(&a0[0x3d4],0,0x10);
  memset(&a0[0x3d8],0,0x34);
  memset(&a0[0x3e5],0,3);
  memset((void *)((int4)a0 + 0xf97),0,0x11);
  memset(&a0[0x3fa],0,8);
  memset(&a0[0x3ea],0,8);
  memset(&a0[0x3ec],0,0x18);
  memset(&a0[0x3f2],0,3);
  memset((void *)((int4)a0 + 0xfcb),0,4);
  a0[0x3f9] = 0;
  *(char *)&a0[0x3fc] = 0;
  ((char *)a0)[0xff2] = 0;
  ((char *)a0)[0xff1] = 0;
  a0[0x3fd] = 0;
  a0[0x3f4] = 0;
  return a0;
}


// Function: CCanGeelyEC7::Stop @ 0x14811a
unsigned int CCanGeelyEC7::Stop(void)
{
  return 0;
}


// Function: CCanGeelyEC7::Start @ 0x14811e
unsigned int CCanGeelyEC7::Start(int4 *a0,unsigned int a1,unsigned int a2) // return-dupe
{
  _ZN4CCan10DisconnectEv(a0,a1,a2);
  _Z5Sleepi(10);
  (**(code **)(*a0 + 0x18))(a0);
  if ((((_ZNK4CCan13GetCanSubTypeEv(a0) != 1) && (_ZNK4CCan13GetCanSubTypeEv(a0) != 5)) && (_ZNK4CCan13GetCanSubTypeEv(a0) != 10)) && (_ZNK4CCan13GetCanSubTypeEv(a0) != 0x12))
    return 0;
  _Z17Can_SendCan360Msghhhhhhhh(0x40,0,1,1,1,1,1,1);
  return 0;
}


// Function: CCanGeelyEC7::~CCanGeelyEC7 @ 0x148178
unsigned int * CCanGeelyEC7::~CCanGeelyEC7(unsigned int *a0)
{
  *a0 = 0x24a1e0;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanGeelyEC7::~CCanGeelyEC7 @ 0x148194
unsigned int CCanGeelyEC7::~CCanGeelyEC7(unsigned int a0)
{
  _ZN12CCanGeelyEC7D2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanGeelyEC7::SetSlideCam @ 0x1482a8
void CCanGeelyEC7::SetSlideCam(void *a0,unsigned int a1)
{
  ((unsigned int *)a0)[0x3f4] = a1;
  return;
}


// Function: CCanGeelyEC7::CallSlideCam @ 0x1482ae
void CCanGeelyEC7::CallSlideCam(void *a0,unsigned int a1) // return-dupe
{
  if (!((code **)a0)[0x3f4])
    return;
  (*((code **)a0)[0x3f4])(a1);
  return;
}


// Function: CCanGeelyEC7::DealBaseInfo @ 0x1482bc
void CCanGeelyEC7::DealBaseInfo(void *a0,uint1 *a1)
{
  uint1 v1;
  uint1 v2; // r3
  
  ((char *)a0)[0x438] = 1;
  ((char *)a0)[0x439] = 1;
  ((uint1 *)a0)[0x43b] = *a1 >> 7;
  ((uint1 *)a0)[0x43a] = (uint1)(((uint4)*a1 << 0x19) >> 0x1f);
  ((uint1 *)a0)[0x43d] = (uint1)(((uint4)*a1 << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0x43c] = (uint1)(((uint4)*a1 << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0x43e] = (uint1)(((uint4)*a1 << 0x1c) >> 0x1f);
  ((uint1 *)a0)[0x43f] = (uint1)(((uint4)*a1 << 0x1d) >> 0x1f);
  v1 = *a1;
  v2 = v1 & 0xfc;
  if ((((uint1 *)a0)[0xfd4] != v2) && (((uint1 *)a0)[0xfd4] = v2, v1 & 0xfc)) {
    _ZN4CCan7GotoWinEi(a0,0x80); // tail-call
    return;
  }
  return;
}


// Function: CCanGeelyEC7::DealEPS @ 0x14831e
void CCanGeelyEC7::DealEPS(void *a0,char *a1,unsigned int a2,unsigned int a3) // return-dupe
{
  char v1;
  int2 v2; // r0
  unsigned short v3; // r3
  
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(a0,a1);
  v1 = a1[1];
  ((char *)a0)[0x443] = *a1;
  ((char *)a0)[0x442] = v1;
  if (0x1541 <= ((int2 *)a0)[0x221]) // branch-flip
    v3 = 0x1540;
  else {
    if (-0x1540 <= ((int2 *)a0)[0x221]) goto label_14835c;
    v3 = 0xeac0;
  }
  ((unsigned short *)a0)[0x221] = v3;
label_14835c:
  v2 = __aeabi_idiv(((int2 *)a0)[0x221] * 0x438,0x1540,(uint1)v1,0x438,a3);
  ((int2 *)a0)[0x221] = v2;
  if (v2 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v2;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanGeelyEC7::Temp2Str @ 0x14838c
void CCanGeelyEC7::Temp2Str(void *a0,int4 a1)
{
  int4 v1; // r0
  unsigned int v2;
  unsigned int v3; // r1
  int4 v4; // r2
  int4 v5; // r5
  float8 v6; // d7
  
  if (a1) { // branch-flip
    v5 = (int4)a0 + 0x1fc;
    v4 = ((int4 *)a0)[0x77];
  }
  else {
    v4 = ((int4 *)a0)[0x78];
    v5 = (int4)a0 + 0x204;
  }
  v1 = _ZNK4CCan13GetCanSubTypeEv(a0);
  if ((v1 != 2) && (v1 != 8)) {
    if (v4) { // branch-flip
      if (v4 != 0x7f) {
        if (3 <= (uint4)(v4 - 0x20U)) { // branch-flip
          if (0x1d < (uint4)(v4 - 1U)) {
            v2 = 0x22c0ab;
            strcpy(v5,v2); // return-dupe
            return;
          }
          v6 = (float8)(int8)v4 * 0.5 + 17.0;
        }
        else {
          v6 = (float8)(int8)v4 * 0.5;
        }
        v3 = 0x22c0bc;
        v2 = (unsigned int)(((union { double from; unsigned long long to; }){ .from = v6 }).to >> 0x20);
        v4 = SUB84(v6,0);
        sprintf(v5,v3,v4,v2); // return-dupe
        return;
      }
      v2 = 0x22c0a8;
    }
    else {
      v2 = 0x22c0a5;
    }
  }
  else if (v4 != 1) { // branch-flip
    if (v4 != 0x11) { // branch-flip
      if (v4 && v4 <= 0x11) {
        v4 += 0xf;
        v3 = 0x240246;
        v2 = 0;
        sprintf(v5,v3,v4,v2);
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
  strcpy(v5,v2);
  return;
}


// Function: CCanGeelyEC7::DealAC2 @ 0x148478
void CCanGeelyEC7::DealAC2(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x61] = 1;
  ((uint4 *)a0)[0x6d] = (uint4)(*a1 >> 7);
  if (((uint1 *)a0)[0xff2] != *a1) {
    ((uint1 *)a0)[0xff2] = *a1;
    _ZN4CCan8HandleACEv(a0); // tail-call
    return;
  }
  return;
}


// Function: CCanGeelyEC7::DealAC @ 0x14849a
void CCanGeelyEC7::DealAC(void *a0,uint1 *a1)
{
  uint1 v1;
  uint4 v2; // r6
  
  ((unsigned int *)a0)[0x61] = 1;
  ((uint4 *)a0)[0x62] = (uint4)(*a1 >> 7);
  ((uint4 *)a0)[99] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[100] = (*a1 & 0x3f) >> 5;
  ((uint4 *)a0)[0x6b] = (*a1 & 0x1f) >> 4;
  ((uint4 *)a0)[0x66] = (*a1 & 0xf) >> 3;
  ((uint4 *)a0)[0x67] = (*a1 & 7) >> 2;
  ((uint4 *)a0)[0x69] = (*a1 & 3) >> 1;
  ((uint4 *)a0)[0x6c] = *a1 & 1;
  switch(a1[1]) {
    case 1:
      ((unsigned int *)a0)[0x73] = 1;
      break;
    case 2:
      ((unsigned int *)a0)[0x73] = 1;
      goto label_148514;
    case 3:
label_148514:
      ((unsigned int *)a0)[0x74] = 1;
      break;
    case 4:
      ((unsigned int *)a0)[0x72] = 1;
      goto label_148514;
    case 5:
      ((unsigned int *)a0)[0x72] = 1;
    
  }
  v1 = a1[2];
  ((uint4 *)a0)[0x75] = v1 & 0xf;
  if (9 <= (v1 & 0xf))
    ((unsigned int *)a0)[0x75] = 8;
  if (_ZNK4CCan13GetCanSubTypeEv(a0) == 2)
    ((unsigned int *)a0)[0x76] = 8;
  if (_ZNK4CCan13GetCanSubTypeEv(a0) != 2) {
    if (_ZNK4CCan13GetCanSubTypeEv(a0) != 8) {
      ((uint4 *)a0)[0x77] = (uint4)a1[4];
      v1 = a1[5];
      goto label_148568;
    }
  }
  ((uint4 *)a0)[0x77] = (uint4)a1[3];
  v1 = a1[3];
label_148568:
  ((uint4 *)a0)[0x78] = (uint4)v1;
  _ZN12CCanGeelyEC78Temp2StrEi(a0,1);
  _ZN12CCanGeelyEC78Temp2StrEi(a0,0);
  if (7 <= ((int4 *)a0)[0x3bf]) {
    ((uint4 *)a0)[0x65] = (uint4)(a1[6] >> 7);
    ((uint4 *)a0)[0x3d7] = (a1[6] & 0x7f) >> 6;
    v1 = a1[6];
    a1[6] = v1 & 0xbf;
    ((uint4 *)a0)[0x9a] = (v1 & 0x3f) >> 4;
    ((uint4 *)a0)[0x79] = (a1[6] & 0xf) >> 2;
    ((uint4 *)a0)[0x7a] = a1[6] & 3;
    ((char *)a0)[0xf50] = 1;
    ((char *)a0)[0xf51] = 1;
    ((int4 *)a0)[0x3d5] = (uint4)a1[8] + (uint4)a1[7] * 0x100;
    ((int4 *)a0)[0x3d6] = (uint4)a1[10] + (uint4)a1[9] * 0x100;
  }
  a1[7] = 0;
  a1[8] = 0;
  a1[9] = 0;
  a1[10] = 0;
  if (0xc <= ((int4 *)a0)[0x3bf])
    ((unsigned int *)a0)[0x3bf] = 0xb;
  v2 = ((uint4 *)a0)[0x3bf];
  if ((memcmp((void *)((int4)a0 + 0xfd5),a1,v2)) && (memcpy((void *)((int4)a0 + 0xfd5),a1,v2), ((int4 *)a0)[0x62])) {
    _ZN4CCan8HandleACEv(a0); // tail-call
    return;
  }
  return;
}


// Function: CCanGeelyEC7::CalcRadar @ 0x148626
char CCanGeelyEC7::CalcRadar(unsigned int a0,uint4 a1,unsigned int a2,unsigned int a3)
{
  if (a1 <= 7)
    return __aeabi_idiv(a1 * 10,7,a2,a3,a3);
  return 0;
}


// Function: CCanGeelyEC7::DealRadar @ 0x14863e
void CCanGeelyEC7::DealRadar(void *a0,char *a1,int4 a2)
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
  v2[2] = _ZN12CCanGeelyEC79CalcRadarEh(a0,(uint1)v1);
  v1 = a1[1];
  v2[3] = _ZN12CCanGeelyEC79CalcRadarEh(a0,(uint1)v1);
  v1 = a1[2];
  v2[4] = _ZN12CCanGeelyEC79CalcRadarEh(a0,(uint1)v1);
  v1 = a1[3];
  v2[5] = _ZN12CCanGeelyEC79CalcRadarEh(a0,(uint1)v1);
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanGeelyEC7::DealCarSet @ 0x14869c
void CCanGeelyEC7::DealCarSet(void *a0,uint1 *a1)
{
  ((char *)a0)[0xf23] = 1;
  ((char *)a0)[0xf24] = 1;
  ((uint1 *)a0)[0xf25] = *a1 >> 7;
  ((uint1 *)a0)[0xf26] = (uint1)(((uint4)*a1 << 0x19) >> 0x1f);
  ((uint1 *)a0)[0xf27] = (uint1)(((uint4)*a1 << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0xf28] = (uint1)(((uint4)*a1 << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0xf29] = (uint1)(((uint4)*a1 << 0x1c) >> 0x1f);
  ((uint1 *)a0)[0xf2a] = a1[1] >> 7;
  ((uint1 *)a0)[0xf2b] = (uint1)(((uint4)a1[1] << 0x19) >> 0x1f);
  ((uint1 *)a0)[0xf2c] = a1[2] >> 7;
  ((uint1 *)a0)[0xf2d] = (uint1)(((uint4)a1[2] << 0x19) >> 0x1f);
  ((uint1 *)a0)[0xf2e] = (uint1)(((uint4)a1[2] << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0xf2f] = (uint1)(((uint4)a1[2] << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0xf30] = (uint1)(((uint4)a1[2] << 0x1c) >> 0x1f);
  ((uint1 *)a0)[0xf31] = (uint1)(((uint4)a1[2] << 0x1d) >> 0x1f);
  ((uint1 *)a0)[0xf32] = a1[3] >> 7;
  ((uint1 *)a0)[0xf47] = (uint1)(((uint4)a1[3] << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0xf48] = (uint1)(((uint4)a1[3] << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0xf49] = (uint1)(((uint4)a1[3] << 0x1c) >> 0x1f);
  ((uint1 *)a0)[0xf4a] = (uint1)(((uint4)a1[3] << 0x1d) >> 0x1f);
  ((uint1 *)a0)[0xf4b] = (uint1)(((uint4)a1[3] << 0x1e) >> 0x1f);
  ((uint1 *)a0)[0xf4c] = (uint1)(((uint4)a1[3] << 0x1f) >> 0x1f);
  ((uint1 *)a0)[0xf33] = a1[4] >> 7;
  ((uint1 *)a0)[0xf34] = (uint1)(((uint4)a1[4] << 0x19) >> 0x1f);
  ((uint1 *)a0)[0xf35] = (uint1)(((uint4)a1[4] << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0xf36] = (uint1)(((uint4)a1[4] << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0xf37] = (uint1)(((uint4)a1[4] << 0x1c) >> 0x1f);
  ((uint1 *)a0)[0xf38] = (uint1)(((uint4)a1[4] << 0x1d) >> 0x1f);
  ((uint1 *)a0)[0xf4d] = (uint1)(((uint4)a1[4] << 0x1e) >> 0x1f);
  ((uint1 *)a0)[0xf39] = a1[5] >> 7;
  ((uint1 *)a0)[0xf3a] = (uint1)(((uint4)a1[5] << 0x19) >> 0x1f);
  ((uint1 *)a0)[0xf3b] = (uint1)(((uint4)a1[5] << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0xf3c] = (uint1)(((uint4)a1[5] << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0xf3d] = (uint1)(((uint4)a1[5] << 0x1c) >> 0x1e);
  ((uint1 *)a0)[0xf3e] = (uint1)(((uint4)a1[5] << 0x1e) >> 0x1f);
  ((uint1 *)a0)[0xf3f] = (uint1)(((uint4)a1[5] << 0x1f) >> 0x1f);
  ((uint1 *)a0)[0xf40] = a1[6] >> 7;
  ((uint1 *)a0)[0xf41] = (uint1)(((uint4)a1[6] << 0x19) >> 0x1f);
  ((uint1 *)a0)[0xf42] = (uint1)(((uint4)a1[6] << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0xf43] = (uint1)(((uint4)a1[6] << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0xf44] = (uint1)(((uint4)a1[6] << 0x1c) >> 0x1f);
  ((uint1 *)a0)[0xf45] = (uint1)(((uint4)a1[6] << 0x1d) >> 0x1f);
  ((uint1 *)a0)[0xf46] = (uint1)(((uint4)a1[6] << 0x1e) >> 0x1f);
  ((uint1 *)a0)[0xf4e] = (uint1)(((uint4)a1[6] << 0x1f) >> 0x1f);
  return;
}


// Function: CCanGeelyEC7::DealTpms @ 0x14884c
void CCanGeelyEC7::DealTpms(void *a0,uint1 *a1) // return-dupe
{
  uint1 v1;
  uint1 v2;
  uint1 v3;
  uint1 v4;
  uint4 v5; // r2
  
  ((char *)a0)[0xf60] = 1;
  ((char *)a0)[0xf61] = 1;
  v1 = *a1;
  ((uint4 *)a0)[0x3d9] = (uint4)(v1 >> 4);
  v2 = *a1;
  ((uint4 *)a0)[0x3da] = v2 & 0xf;
  v3 = a1[1];
  ((uint4 *)a0)[0x3db] = (uint4)(v3 >> 4);
  v4 = a1[1];
  v5 = v4 & 0xf;
  ((uint4 *)a0)[0x3dc] = v5;
  ((uint4 *)a0)[0x3dd] = (uint4)a1[2];
  ((uint4 *)a0)[0x3de] = (uint4)a1[3];
  ((uint4 *)a0)[0x3df] = (uint4)a1[4];
  ((uint4 *)a0)[0x3e0] = (uint4)a1[5];
  ((uint4 *)a0)[0x3e1] = (uint4)a1[6];
  ((uint4 *)a0)[0x3e2] = (uint4)a1[7];
  ((uint4 *)a0)[0x3e3] = (uint4)a1[8];
  ((uint4 *)a0)[0x3e4] = (uint4)a1[9];
  if ((((!(v1 >> 4)) && (!(v2 & 0xf))) && (!(v3 >> 4))) && (!(v4 & 0xf))) {
    dat_25bc74 = (char)v5;
    return;
  }
  if (dat_25bc74)
    return;
  dat_25bc74 = 1;
  _ZN4CCan7GotoWinEi(a0,3); // tail-call
  return;
}


// Function: CCanGeelyEC7::DealLang @ 0x1488dc
void CCanGeelyEC7::DealLang(void *a0,char *a1)
{
  ((char *)a0)[0xf94] = 1;
  ((char *)a0)[0xf95] = 1;
  ((char *)a0)[0xf96] = *a1;
  return;
}


// Function: CCanGeelyEC7::DealSet @ 0x1488ee
void CCanGeelyEC7::DealSet(void *a0,uint1 *a1)
{
  ((char *)a0)[0xf97] = 1;
  ((char *)a0)[0xf98] = 1;
  ((uint1 *)a0)[0xf99] = *a1 >> 6;
  ((uint1 *)a0)[0xf9a] = (uint1)(((uint4)*a1 << 0x1a) >> 0x1e);
  ((uint1 *)a0)[0xf9b] = (uint1)(((uint4)*a1 << 0x1c) >> 0x1e);
  ((uint1 *)a0)[0xf9c] = (uint1)(((uint4)*a1 << 0x1e) >> 0x1f);
  ((uint1 *)a0)[0xf9d] = (uint1)(((uint4)*a1 << 0x1f) >> 0x1f);
  ((uint1 *)a0)[0xf9e] = a1[1] >> 7;
  ((uint1 *)a0)[3999] = (uint1)(((uint4)a1[1] << 0x19) >> 0x1f);
  ((uint1 *)a0)[4000] = (uint1)(((uint4)a1[1] << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0xfa1] = (uint1)(((uint4)a1[1] << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0xfa2] = (uint1)(((uint4)a1[1] << 0x1c) >> 0x1f);
  ((uint1 *)a0)[0xfa3] = (uint1)(((uint4)a1[1] << 0x1d) >> 0x1f);
  ((uint1 *)a0)[0xfa4] = (uint1)(((uint4)a1[1] << 0x1e) >> 0x1f);
  ((uint1 *)a0)[0xfa5] = (uint1)(((uint4)a1[1] << 0x1f) >> 0x1f);
  ((uint1 *)a0)[0xfa6] = a1[2] >> 7;
  ((uint1 *)a0)[0xfa7] = a1[2] & 0x7f;
  return;
}


// Function: CCanGeelyEC7::DealSet2 @ 0x14898e
void CCanGeelyEC7::DealSet2(void *a0,uint1 *a1) // return-dupe x7
{
  uint1 v1;
  
  ((char *)a0)[0xfb0] = 1;
  ((char *)a0)[0xfb1] = 1;
  v1 = *a1;
  if (v1 == 0x21) {
    ((uint1 *)a0)[0xfb6] = a1[1];
    return;
  }
  if (0x21 < v1) {
    if (v1 == 0x2c) {
      ((uint1 *)a0)[0xfc3] = a1[1];
      return;
    }
    if (0x2c < v1) {
      if (v1 == 0x2f) {
        ((uint1 *)a0)[0xfc6] = a1[1];
        return;
      }
      if (0x2f < v1) {
        if (v1 == 0x30) {
          ((uint1 *)a0)[0xfc7] = a1[1];
          return;
        }
        if (v1 != 0x80)
          return;
        ((uint1 *)a0)[0xfbf] = a1[1];
        return;
      }
      if (v1 == 0x2d) {
        ((uint1 *)a0)[0xfc4] = a1[1];
        return;
      }
      if (v1 != 0x2e)
        return;
      ((uint1 *)a0)[0xfc5] = a1[1];
      return;
    }
    if (v1 == 0x29) {
      ((uint1 *)a0)[0xfbc] = a1[1];
      return;
    }
    if (0x29 < v1) {
      if (v1 == 0x2a) {
        ((uint1 *)a0)[0xfbd] = a1[1];
        return;
      }
      if (v1 != 0x2b)
        return;
      ((uint1 *)a0)[0xfbe] = a1[1];
      return;
    }
    if (v1 == 0x27) {
      ((uint1 *)a0)[0xfba] = a1[1];
      return;
    }
    if (v1 != 0x28)
      return;
    ((uint1 *)a0)[0xfbb] = a1[1];
    return;
  }
  if (v1 == 0x11) {
    ((uint1 *)a0)[0xfb7] = a1[1];
    return;
  }
  if (0x11 < v1) {
    if (v1 == 0x1b) {
      ((uint1 *)a0)[0xfc2] = a1[1];
      return;
    }
    if (0x1b < v1) {
      if (v1 == 0x1f) {
        ((uint1 *)a0)[0xfc0] = a1[1];
        return;
      }
      if (v1 != 0x20)
        return;
      ((uint1 *)a0)[0xfc1] = a1[1];
      return;
    }
    if (v1 == 0x13) {
      ((uint1 *)a0)[0xfb8] = a1[1];
      return;
    }
    if (v1 != 0x14)
      return;
    ((uint1 *)a0)[0xfb9] = a1[1];
    return;
  }
  if (v1 == 1) {
    ((uint1 *)a0)[0xfb3] = a1[1];
    return;
  }
  if (!v1) {
    ((uint1 *)a0)[0xfb2] = a1[1];
    return;
  }
  if (v1 == 3) {
    ((uint1 *)a0)[0xfb4] = a1[1];
    return;
  }
  if (v1 != 8)
    return;
  ((uint1 *)a0)[0xfb5] = a1[1];
  return;
}


// Function: CCanGeelyEC7::DealMainTain @ 0x148abc
void CCanGeelyEC7::DealMainTain(void *a0,uint1 *a1)
{
  ((char *)a0)[0xfa8] = 1;
  ((char *)a0)[0xfa9] = 1;
  ((int4 *)a0)[0x3eb] = (uint4)a1[1] + (uint4)*a1 * 0x100;
  return;
}


// Function: CCanGeelyEC7::DealCharge @ 0x148ad4
void CCanGeelyEC7::DealCharge(void *a0,char *a1)
{
  ((char *)a0)[0xfc8] = 1;
  ((char *)a0)[0xfc9] = 1;
  ((char *)a0)[0xfca] = *a1;
  return;
}


// Function: CCanGeelyEC7::DealXsms @ 0x148ae6
void CCanGeelyEC7::DealXsms(void *a0,char *a1)
{
  char v1;
  
  ((char *)a0)[0xfcb] = 1;
  ((char *)a0)[0xfcc] = 1;
  ((char *)a0)[0xfcd] = *a1;
  v1 = a1[1];
  ((char *)a0)[0xfce] = v1;
  if (((char *)a0)[0xff1] != v1) {
    ((char *)a0)[0xff1] = v1;
    _ZN4CCan7GotoWinEi(a0,0xdb); // tail-call
    return;
  }
  return;
}


// Function: CCanGeelyEC7::DealTurnInfo @ 0x148b10
void CCanGeelyEC7::DealTurnInfo(unsigned int a0,uint1 *a1,unsigned int a2,unsigned int a3) // ternary
{
  unsigned int v1; // r1
  unsigned int v2; // r2
  
  if (_ZNK4CCan13GetCanSubTypeEv(a0) == 0x16) {
    v1 = (0 <= (int4)((uint4)*a1 << 0x19)) ? 2 : 1; // branch-flip
    _ZN12CCanGeelyEC712CallSlideCamEi(a0,v1,v2,a3); // tail-call
    return;
  }
  return;
}


// Function: CCanGeelyEC7::DealOutTemp @ 0x148b38
void CCanGeelyEC7::DealOutTemp(void *a0,uint1 *a1)
{
  uint1 v1;
  int4 v2; // r3
  
  memset((void *)((int4)a0 + 0x450),0,0x10);
  ((unsigned int *)a0)[0x114] = 1;
  ((unsigned int *)a0)[0x115] = 1;
  v1 = *a1;
  ((uint4 *)a0)[0x116] = v1 & 0x7f;
  if ((char)*a1 <= '\xff')
    ((int4 *)a0)[0x116] = -(v1 & 0x7f);
  if (0x7e <= ((int4 *)a0)[0x116] + 0x27U) // branch-flip
    v2 = -1000;
  else {
    ((unsigned int *)a0)[0x117] = 0;
    v2 = ((int4 *)a0)[0x116] * 10;
  }
  ((int4 *)a0)[0x116] = v2;
  return;
}


// Function: CCanGeelyEC7::DealInfoRzcUser @ 0x148b90
void CCanGeelyEC7::DealInfoRzcUser(void *a0)
{
  int4 v1; // r3
  
  if (((int4 *)a0)[0x3fd]) {
    v1 = ((int4 *)a0)[0x3fd] + -1;
    ((int4 *)a0)[0x3fd] = v1;
    if (!v1) {
      ((unsigned int *)a0)[0x1a] = 0;
      ((unsigned int *)a0)[5] = 1;
      ((unsigned int *)a0)[6] = 1;
      ((unsigned int *)a0)[0x19] = 0;
      ((unsigned int *)a0)[0x22] = 0;
    }
  }
  return;
}


// Function: CCanGeelyEC7::DealInfoRzc @ 0x148bae
void CCanGeelyEC7::DealInfoRzc(void *a0,char *a1) // return-dupe x3
{
  uint1 v1;
  uint1 v2;
  int4 v3; // r0
  int4 v4; // r0
  
  switch(*a1) {
    case 1:
      goto label_148bd6;
    default:
      return;
    case 3:
      ((unsigned int *)a0)[5] = 1;
      ((unsigned int *)a0)[6] = 1;
      v1 = a1[2];
      v2 = a1[1];
      ((unsigned int *)a0)[10] = __aeabi_idiv((uint4)v2 + (uint4)v1 * 0x100,100);
      ((uint4 *)a0)[9] = (uint4)(uint1)a1[5];
      return;
    case 4:
      v4 = ((int4 *)a0)[0x3bf];
      ((unsigned int *)a0)[5] = 1;
      ((unsigned int *)a0)[6] = 1;
      if (4 <= v4) // branch-flip
        v3 = (uint4)(uint1)a1[1] + ((uint4)(uint1)a1[2] + (uint4)(uint1)a1[3] * 0x100) * 0x100;
      else {
        v3 = 0xffffff;
      }
      ((int4 *)a0)[0x16] = v3;
      v3 = (uint4)(uint1)a1[4] + (uint4)(uint1)a1[5] * 0x100;
      if (v3 != 0xffff && 6 <= v4) // branch-flip
        ((unsigned int *)a0)[0x15] = __aeabi_idiv(v3,10);
      else {
        ((unsigned int *)a0)[0x15] = 0xffffff;
      }
      v3 = (uint4)(uint1)a1[6] + ((uint4)(uint1)a1[7] + (uint4)(uint1)a1[8] * 0x100) * 0x100;
      if (v3 != 0xffffff && 9 <= v4) // branch-flip
        ((unsigned int *)a0)[0x30] = __aeabi_idiv(v3,10);
      else {
        ((unsigned int *)a0)[0x30] = 0xffffff;
      }
      v3 = (uint4)(uint1)a1[9] + ((uint4)(uint1)a1[10] + (uint4)(uint1)a1[0xb] * 0x100) * 0x100;
      if (v3 == 0xffffff || v4 <= 0xb) {
        ((unsigned int *)a0)[0x31] = 0xffffff;
        return;
      }
      ((unsigned int *)a0)[0x31] = __aeabi_idiv(v3,10);
      return;
    case 6:
      ((unsigned int *)a0)[5] = 1;
      ((unsigned int *)a0)[6] = 1;
      ((int4 *)a0)[0x1b] = ((int4)((uint4)(uint1)a1[1] << 0x1a) >> 0x1f) + 1;
      ((int4 *)a0)[0x2c] = ((int4)((uint4)(uint1)a1[1] << 0x1b) >> 0x1f) + 1;
      ((uint4 *)a0)[0x1f] = (uint1)a1[1] & 1;
      return;
    case 10:
      ((unsigned int *)a0)[5] = 1;
      ((unsigned int *)a0)[6] = 1;
      ((int4 *)a0)[0xb] = (int4)((uint4)(uint1)a1[1] + (uint4)(uint1)a1[2] * 0x100) >> 2;
      return;
    
  }
label_148bd6:
  if (!(a1[1] & 0x18)) {
    if (!((int4 *)a0)[0x3fd]) {
      ((unsigned int *)a0)[0x3fd] = 10;
      return;
    }
    return;
  }
  ((unsigned int *)a0)[0x3fd] = 0;
  ((unsigned int *)a0)[5] = 1;
  ((unsigned int *)a0)[6] = 1;
  v4 = -((int4)((uint4)(uint1)a1[1] << 0x1c) >> 0x1f);
  ((int4 *)a0)[0x1a] = v4;
  v3 = -((int4)((uint4)(uint1)a1[1] << 0x1b) >> 0x1f);
  ((int4 *)a0)[0x19] = v3;
  if ((v4) && (v3)) {
    ((unsigned int *)a0)[0x22] = 1;
    ((unsigned int *)a0)[0x19] = 0;
    ((unsigned int *)a0)[0x1a] = 0;
    return;
  }
  ((unsigned int *)a0)[0x22] = 0;
  return;
}


// Function: CCanGeelyEC7::SendTime @ 0x148d40
void CCanGeelyEC7::SendTime(int4 *a0,unsigned int a1)
{
  int4 *v1;
  uint4 v2; // r0
  int2 v3 [8]; // stack - 0x30
  char v4 [12]; // stack - 0x20
  int4 v5; // stack - 0x14
  
  v1 = dat_252818;
  v5 = *dat_252818;
  v2 = _Z12GetTickCountv(a0,a1);
  if (a0[0x3f9] + 800U < v2) {
    a0[0x3f9] = v2;
    _Z12GetLocalTimeP11_SYSTEMTIME(v3);
    memset(v4,0,10);
    if ((uint2)(v3[0] - 2000U) <= 99)
      v4[0] = (char)v3[0] + '0';
    (**(code **)(*a0 + 0x2c))(a0,0xa6,v4,5);
  }
  if (v5 != *v1)
    __stack_chk_fail(); // no-return
  return;
}


// Function: CCanGeelyEC7::SendSRC @ 0x148dcc
void CCanGeelyEC7::SendSRC(int4 *a0,unsigned int a1) // ternary
{
  int4 *v1;
  char v10; // stack - 0xf3
  int4 v11; // stack - 0x14
  uint4 v2; // r0
  char v3; // stack - 0xf4
  uint1 v4 [204]; // stack - 0xe0
  char v5; // stack - 0xfc
  char v6; // stack - 0xfb
  char v7; // stack - 0xfa
  char v8; // stack - 0xf9
  char v9; // stack - 0xf8
  
  v1 = dat_252818;
  v11 = *dat_252818;
  v2 = _Z12GetTickCountv(a0,a1);
  if (v2 < dat_25bc78 + 300) goto label_148ee6;
  dat_25bc78 = v2;
  memset(&v3,0,0x14);
  memset(v4,0,0xcc);
  _Z13Can_GetBtInfoR9CanBTInfo(v4);
  if (2 <= v4[0]) {
    v3 = 5;
    v10 = 0x40;
    (**(code **)(*a0 + 0x2c))(a0,0xc0,&v3,2);
    goto label_148ee6;
  }
  memset(&v5,0xff,8);
  switch(_Z13Can_GetUIModev()) {
    case 1:
      _ZN4CCan12GetRadioInfoEv(a0);
      v5 = 1;
      v6 = 1;
      v7 = (4 <= *(uint1 *)&a0[0x32a]) ? 0x10 : 0; // branch-flip
      v8 = (char)a0[0x32b];
      v9 = (char)((uint4)a0[0x32b] >> 8);
      goto label_148e9e;
    default:
      v5 = 0xc;
      v6 = 0x30;
      goto label_148e9e;
    case 3:
    case 4:
      v5 = 8;
      break;
    case 5:
      v5 = 0xb;
      break;
    case 9:
      v5 = 6;
    
  }
  v6 = 0x13;
label_148e9e:
  if (memcmp(&a0[0x3fa],&v5,8)) {
    memcpy(&a0[0x3fa],&v5,8);
    *(char *)&a0[0x3fc] = 0;
  }
  if (*(uint1 *)&a0[0x3fc] <= 2) {
    (**(code **)(*a0 + 0x2c))(a0,0xc0,&v5,8);
    *(char *)&a0[0x3fc] = *(char *)&a0[0x3fc] + '\x01';
    _Z5Sleepi(10);
  }
label_148ee6:
  if (v11 != *v1)
    __stack_chk_fail(); // no-return
  return;
}


// Function: CCanGeelyEC7::SendNaviInfo @ 0x148f00
unsigned int CCanGeelyEC7::SendNaviInfo(int4 *a0,unsigned int a1)
{
  int4 *v1;
  char v10; // stack - 0x2f
  char v11; // stack - 0x2e
  char v12; // stack - 0x2d
  char v13; // stack - 0x2c
  char v14; // stack - 0x2b
  char v15; // stack - 0x2a
  char v16; // stack - 0x29
  char v17; // stack - 0x28
  char v18; // stack - 0x27
  int4 v19; // stack - 0x14
  int2 v2; // r0
  unsigned short v3; // r0
  uint4 v4; // r0
  unsigned int v5; // r0
  int4 v6; // r0
  unsigned int v7; // r1
  char v8; // r2
  uint1 v9; // stack - 0x30
  
  v1 = dat_252818;
  v19 = *dat_252818;
  v4 = _Z12GetTickCountv(a0,a1);
  if (v4 < dat_25bc7c + 1000) {
    v5 = 0;
    goto label_14906c;
  }
  dat_25bc7c = v4;
  _Z15Can_GetNaviInfoR12Can_NaviInfo(&a0[0x1fc]);
  memset(&v9,0,0x1a);
  if (a0[0x1fd])
    v9 = 0x80;
  v6 = a0[0x231];
  if (1000 <= v6) { // branch-flip
    v9 |= 0x40;
    v2 = __aeabi_idiv(v6,100);
  }
  else {
    v2 = (int2)v6 * 10;
  }
  v10 = (char)v2;
  v11 = (char)((uint2)v2 >> 8);
  v6 = a0[0x232];
  if (1000 <= v6) { // branch-flip
    v2 = __aeabi_idiv(v6,100);
    v9 |= 0x20;
  }
  else {
    v2 = (int2)v6 * 10;
  }
  v6 = a0[0x20f];
  v12 = (char)v2;
  v13 = (char)((uint2)v2 >> 8);
  v3 = __aeabi_idiv(v6,0xe10);
  v14 = (char)v3;
  v15 = (char)((uint2)v3 >> 8);
  __aeabi_idivmod(v6,0xe10);
  v16 = __aeabi_idiv(v7,0x3c);
  v6 = a0[0x233];
  if (v6 != 0x14 && v6 != 9) {
    v8 = 1;
    if (((v6 != 5) && (v8 = 2, v6 != 3)) && (v8 = 3, v6 != 7)) {
      if (v6 != 0x13 && v6 != 8) { // branch-flip
        v8 = 5;
        if ((v6 != 6) && (v8 = 6, v6 != 2)) {
          if (v6 != 4) goto label_149026;
          v8 = 7;
        }
      }
      else {
        v8 = 4;
      }
    }
    v17 = v8;
  }
label_149026:
  if ((2 <= (uint4)(v6 - 0xbU) && v6 != 0x11) && (v6 != 0x12)) {
    if (v6 != 0xf) { // branch-flip
      if (v6 == 1)
        v18 = 0;
    }
    else {
      v18 = 2;
    }
  }
  else {
    v18 = 1;
  }
  v5 = (**(code **)(*a0 + 0x2c))(a0,0xb0,&v9,10);
label_14906c:
  if (v19 == *v1)
    return v5;
  __stack_chk_fail(); // no-return
}


// Function: CCanGeelyEC7::SendBT @ 0x149084
void CCanGeelyEC7::SendBT(int4 *a0,unsigned int a1)
{
  int4 *v1;
  uint1 v2;
  uint4 v3; // r0
  uint1 v4; // stack - 0xf4
  uint1 v5 [72]; // stack - 0xe0
  uint1 v6; // stack - 0xf3
  int4 v7; // stack - 0x98
  int4 v8; // stack - 0x14
  
  v1 = dat_252818;
  v8 = *dat_252818;
  v3 = _Z12GetTickCountv(a0,a1);
  if (v3 < dat_25bc80 + 1000) goto label_14912c;
  dat_25bc80 = v3;
  memset(&v4,0,0x14);
  memset(v5,0,0xcc);
  _Z13Can_GetBtInfoR9CanBTInfo(v5);
  if (2 <= v5[0]) { // branch-flip
    v2 = 1;
    dat_25bc84 = '\x01';
    if ((v5[0] == 2) || (v2 = 2, v5[0] == 3)) goto label_1490f4;
    if (v5[0] == 4)
      v6 = v5[0];
  }
  else {
    if (dat_25bc84) { // branch-flip
      dat_25bc84 = '\0';
      v2 = 5;
    }
    else {
      v2 = 0;
      if (v5[0] != 1)
        v2 = 6;
    }
label_1490f4:
    v6 = v2;
  }
  v4 = 0;
  if (v5[0]) {
    v2 = __aeabi_idiv(v7 << 2,5);
    v6 |= 0x10;
    v4 = v2 | 0x40;
  }
  (**(code **)(*a0 + 0x2c))(a0,0xc5,&v4,2);
label_14912c:
  if (v8 == *v1)
    return;
  __stack_chk_fail(); // no-return
}


// Function: CCanGeelyEC7::SendCarType @ 0x149144
void CCanGeelyEC7::SendCarType(int4 *a0,unsigned int a1,unsigned int a2)
{
  uint4 v1; // r0
  int4 v2; // r0
  char v3; // r3
  unsigned int v4; // stack - 0x14
  int4 *v5;
  unsigned int v6; // stack - 0x10
  
  v5 = a0;
  v4 = a1;
  v6 = a2;
  v1 = _Z12GetTickCountv(a0,a1);
  if (v1 < dat_25bc88 + 1000)
    return;
  v4._1_3_ = (undefined3)((uint4)v4 >> 8) & 0xffff00;
  v4 = CONCAT31(v4._1_3_,0x70);
  dat_25bc88 = v1;
  v3 = 1;
  if (_ZNK4CCan13GetCanSubTypeEv(a0)) {
    if (_ZNK4CCan13GetCanSubTypeEv(a0) == 4) {
      v4._0_2_ = (uint2)(uint1)v4;
      (**(code **)(*a0 + 0x2c))(a0,0xee,&v4,2,v5); // return-dupe
      return;
    }
    if (_ZNK4CCan13GetCanSubTypeEv(a0) != 7) { // branch-flip
      v3 = 3;
      if (_ZNK4CCan13GetCanSubTypeEv(a0) != 6) {
        v3 = 4;
        if (_ZNK4CCan13GetCanSubTypeEv(a0) != 1) {
          v2 = _ZNK4CCan13GetCanSubTypeEv(a0);
          if (v2 == 5) {
            v4._0_2_ = CONCAT11((char)v2,(char)v4); // return-dupe
            (**(code **)(*a0 + 0x2c))(a0,0xee,&v4,2,v5);
            return;
          }
          v3 = 6;
          if (_ZNK4CCan13GetCanSubTypeEv(a0) != 8) {
            v3 = 7;
            if (_ZNK4CCan13GetCanSubTypeEv(a0) != 9) {
              v3 = 8;
              if (_ZNK4CCan13GetCanSubTypeEv(a0) != 0xb) {
                v3 = 9;
                if (_ZNK4CCan13GetCanSubTypeEv(a0) != 0xc) {
                  v3 = 10;
                  if (_ZNK4CCan13GetCanSubTypeEv(a0) != 0xd) {
                    v3 = 0xb;
                    if (_ZNK4CCan13GetCanSubTypeEv(a0) != 0xe) {
                      if ((uint4)_ZNK4CCan13GetCanSubTypeEv(a0) < 0xf)
                        return;
                      v2 = _ZNK4CCan13GetCanSubTypeEv(a0) + -3;
                      v4._0_2_ = CONCAT11((char)v2,(char)v4);
                      (**(code **)(*a0 + 0x2c))(a0,0xee,&v4,2,v5);
                      return;
                    }
                  }
                }
              }
            }
          }
        }
      }
    }
    else {
      v3 = 2;
    }
  }
  v4._0_2_ = CONCAT11(v3,(char)v4);
  (**(code **)(*a0 + 0x2c))(a0,0xee,&v4,2,v5);
  return;
}


// Function: CCanGeelyEC7::Deal_Ver @ 0x149228
void CCanGeelyEC7::Deal_Ver(void *a0,char *a1)
{
  int4 v1;
  int4 v2; // r3
  
  memset((void *)((int4)a0 + 0x34c),0,0x50);
  ((unsigned int *)a0)[0xd3] = 1;
  ((unsigned int *)a0)[0xd4] = 1;
  v1 = 0;
  do {
    v2 = v1 + 1;
    ((char *)a0)[v1 + 0x354] = a1[v1];
    v1 = v2;
  } while (v2 != 0x10);
  return;
}


// Function: CCanGeelyEC7::DealCameraSta @ 0x149256
void CCanGeelyEC7::DealCameraSta(void *a0,char *a1)
{
  ((char *)a0)[0xf18] = 1;
  ((char *)a0)[0xf19] = 1;
  ((char *)a0)[0xf1a] = *a1;
  ((char *)a0)[0xf1b] = a1[1];
  ((char *)a0)[0xf1c] = a1[2];
  ((uint1 *)a0)[0xf1d] = (uint1)a1[3] >> 7;
  ((uint1 *)a0)[0xf1e] = (uint1)(((uint4)(uint1)a1[3] << 0x19) >> 0x1f);
  ((uint1 *)a0)[0xf1f] = (uint1)(((uint4)(uint1)a1[3] << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0xf20] = (uint1)(((uint4)(uint1)a1[3] << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0xf21] = (uint1)(((uint4)(uint1)a1[3] << 0x1c) >> 0x1f);
  ((uint1 *)a0)[0xf22] = (uint1)(((uint4)(uint1)a1[3] << 0x1d) >> 0x1f);
  return;
}


// Function: CCanGeelyEC7::DealKey @ 0x1492cc
void CCanGeelyEC7::DealKey(unsigned int a0,uint4 a1,int4 a2)
{
  unsigned int v1;
  uint1 v2; // r2
  bool v3;
  unsigned long long v4;
  uint4 v5;
  
  v5 = a1;
  v4 = _ZNK4CCan13GetCanSubTypeEv(a0);
  v1 = (unsigned int)((uint8)v4 >> 0x20);
  if ((int4)v4 != 1) { // branch-flip
    v4 = _ZNK4CCan13GetCanSubTypeEv(a0);
    v1 = (unsigned int)((uint8)v4 >> 0x20);
    if ((int4)v4 == 5) goto label_1492f0;
    v4 = _ZNK4CCan13GetCanSubTypeEv(a0);
    v1 = (unsigned int)((uint8)v4 >> 0x20);
    if ((int4)v4 == 10) goto label_1492f0;
label_149356:
    if (a2 != 1) {
      _ZN4CCan10DealVolKeyEiiii(a0,1,2,a1,a2 == 2,v5); // return-dupe
      return;
    }
    if (a1 == 10) {
      v1 = 0x10004;
      _ZN4CCan15HandleKeyDirectEi(a0,v1); // return-dupe, tail-call
      return;
    }
    if (0xb <= a1) { // branch-flip
      if (a1 != 0xf) {
        if (a1 <= 0xf) {
          if (a1 != 0xc) { // branch-flip
            if (0xc <= a1) { // branch-flip
              if (a1 != 0xd) { // branch-flip
                if (a1 != 0xe)
                  return;
                v1 = 0x1002c;
              }
              else {
                v1 = 0x10047;
              }
            }
            else {
              v1 = 0x1003e;
            }
          }
          else {
            v1 = 0x1003f;
          }
          _ZN4CCan15HandleKeyDirectEi(a0,v1);
          return;
        }
        if (a1 == 0x40) {
          if (_ZNK4CCan13GetCanSubTypeEv(a0) != 0x16)
            return;
          _ZN12CCanGeelyEC712CallSlideCamEi(a0,0); // tail-call
          return;
        }
        if (0x40 < a1) {
          if (a1 != 0x80) {
            if (a1 != 0xb0)
              return;
            _ZN4CCan7GotoWinEi(a0,0xdf); // tail-call
            return;
          }
          v1 = 0x10014;
          _ZN4CCan15HandleKeyDirectEi(a0,v1);
          return;
        }
        v3 = a1 == 0x10;
label_1493cc:
        if (!v3)
          return;
        v1 = 0x10003; // return-dupe
        _ZN4CCan15HandleKeyDirectEi(a0,v1);
        return;
      }
    }
    else {
      if (a1 == 4) {
        v1 = 0x10043;
        _ZN4CCan15HandleKeyDirectEi(a0,v1);
        return;
      }
      if (a1 <= 4) {
        if (a1 != 2) { // branch-flip
          if (3 <= a1) // branch-flip
            v1 = 0x10044;
          else {
            if (a1 != 1)
              return;
            v1 = 0x10001;
          }
        }
        else {
          v1 = 0x10002;
        }
        _ZN4CCan15HandleKeyDirectEi(a0,v1);
        return;
      }
      if (a1 != 7) {
        if (a1 <= 7) {
          if (a1 != 6)
            return;
          v1 = 0x10000;
          _ZN4CCan15HandleKeyDirectEi(a0,v1);
          return;
        }
        if (a1 != 8) {
          v3 = a1 == 9;
          goto label_1493cc;
        }
        v1 = 0x10003;
        _ZN4CCan15HandleKeyDirectEi(a0,v1);
        return;
      }
      if (_ZNK4CCan13GetCanSubTypeEv(a0) == 1)
        return;
      if (_ZNK4CCan13GetCanSubTypeEv(a0) == 5)
        return;
      if (_ZNK4CCan13GetCanSubTypeEv(a0) == 10)
        return;
    }
  }
  else {
label_1492f0:
    if (a1 == 7) {
      if (a2 == 1) {
        dat_25bc8c = (char)a2;
        return;
      }
      if (a2 != 2)
        return;
      if (dat_25bc8c != '\xff')
        dat_25bc8c += '\x01';
      if (0xf0 <= (uint1)(dat_25bc8c - 0xfU))
        return;
      dat_25bc8c = 0xff;
      _ZN12CCanGeelyEC712CarCameraSetEh(a0,_Z13Can_IsCamModev(v1) == 0); // tail-call
      return;
    }
    if (a2) goto label_149356;
    v2 = dat_25bc8c - 1;
    dat_25bc8c = '\0';
    if (0xe <= v2) {
      _ZN4CCan10DealVolKeyEiiii(a0,1,2,a1,a2 == 2,v5);
      return;
    }
    dat_25bc8c = '\0';
  }
  v1 = 0x10005;
  _ZN4CCan15HandleKeyDirectEi(a0,v1);
  return;
}


// Function: CCanGeelyEC7::HandleCanCmd @ 0x1494b0
unsigned int CCanGeelyEC7::HandleCanCmd(void *a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x15
{
  uint1 v1;
  int4 v2; // r1
  unsigned int v3; // r2
  
  v2 = (int4)a1 + 3;
  ((uint4 *)a0)[0x3bf] = (uint4)((uint1 *)a1)[2];
  v1 = ((uint1 *)a1)[1];
  if (v1 == 0x3f) {
    _ZN12CCanGeelyEC712DealTurnInfoEPh(a0,v2,a1,0x3f,a3);
    return 0;
  }
  if (v1 <= 0x3f) {
    if (v1 != 0x25) { // branch-flip
      if (v1 <= 0x25) {
        if (v1 == 0x22) {
          _ZN12CCanGeelyEC77DealAC2EPh(a0,v2);
          return 0;
        }
        if (v1 <= 0x22) {
          if (v1 != 0x20)
            return 0;
          _ZN12CCanGeelyEC77DealKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
          return 0;
        }
        if (v1 == 0x23) {
          _ZN12CCanGeelyEC76DealACEPh(a0,v2,0x23);
          return 0;
        }
        if (v1 != 0x24)
          return 0;
        _ZN12CCanGeelyEC712DealBaseInfoEPh(a0,v2);
        return 0;
      }
      if (v1 == 0x27) {
        _ZN12CCanGeelyEC78DealLangEPh(a0,v2);
        return 0;
      }
      if (0x27 <= v1) {
        if (v1 == 0x28) {
          _ZN12CCanGeelyEC711DealOutTempEPh(a0,v2,0x28);
          return 0;
        }
        if (v1 != 0x30)
          return 0;
        _ZN12CCanGeelyEC77DealEPSEPh();
        return 0;
      }
      v3 = 1;
    }
    else {
      v3 = 0;
    }
    _ZN12CCanGeelyEC79DealRadarEPhi(a0,v2,v3);
    return 0;
  }
  if (v1 == 0x52) {
    _ZN12CCanGeelyEC78DealTpmsEPh(a0,v2);
    return 0;
  }
  if (0x52 < v1) {
    if (v1 == 0x60) {
      _ZN12CCanGeelyEC710DealChargeEPh(a0,v2);
      return 0;
    }
    if (0x60 < v1) {
      if (v1 == 0x7d) {
        _ZN12CCanGeelyEC711DealInfoRzcEPh(a0,v2);
        return 0;
      }
      if (v1 != 0x7f)
        return 0;
      _ZN12CCanGeelyEC78Deal_VerEPh(a0,v2,0x7f);
      return 0;
    }
    if (v1 == 0x53) {
      _ZN12CCanGeelyEC712DealMainTainEPh(a0,v2);
      return 0;
    }
    if (v1 != 0x54)
      return 0;
    _ZN12CCanGeelyEC78DealXsmsEPh(a0,v2);
    return 0;
  }
  if (v1 == 0x4e) {
    _ZN12CCanGeelyEC78DealSet2EPh(a0,v2);
    return 0;
  }
  if (v1 <= 0x4e) {
    if (v1 != 0x40)
      return 0;
    _ZN12CCanGeelyEC713DealCameraStaEPh(a0,v2);
    return 0;
  }
  if (v1 == 0x4f) {
    _ZN12CCanGeelyEC77DealSetEPh(a0,v2);
    return 0;
  }
  if (v1 != 0x50)
    return 0;
  _ZN12CCanGeelyEC710DealCarSetEPh(a0,v2);
  return 0;
}


// Function: CCanGeelyEC7::QueryEps @ 0x14961a
void CCanGeelyEC7::QueryEps(void *a0)
{
  uint4 v1; // r0
  unsigned long long v2;
  
  v2 = _Z16Can_IsAvmCamModev();
  if ((((int4)v2) && (v1 = _Z12GetTickCountv((int4)v2,(int4)((uint8)v2 >> 0x20)), ((int4 *)a0)[0x112] + 0x82U < v1)) && (((int4 *)a0)[0x113] + 100U < v1)) {
    ((uint4 *)a0)[0x113] = v1;
    _ZN12CCanGeelyEC75QueryEhh(a0,0x30,0); // tail-call
    return;
  }
  return;
}


// Function: CCanGeelyEC7::SendSourceInfo @ 0x149650
unsigned int CCanGeelyEC7::SendSourceInfo(unsigned int a0)
{
  _ZN12CCanGeelyEC78SendTimeEv(a0);
  _ZN12CCanGeelyEC77SendSRCEv(a0);
  _ZN12CCanGeelyEC76SendBTEv(a0);
  _ZN12CCanGeelyEC712SendNaviInfoEv(a0);
  _ZN12CCanGeelyEC711SendCarTypeEv(a0);
  _ZN12CCanGeelyEC715DealInfoRzcUserEv(a0);
  _ZN12CCanGeelyEC78QueryEpsEv(a0);
  return 0;
}

