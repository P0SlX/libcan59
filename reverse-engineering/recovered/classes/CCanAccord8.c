// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanAccord8::CarCtl @ 0x15d13c
void CCanAccord8::CarCtl(int4 *a0,unsigned int a1)
{
  unsigned int v1; // stack - 0xc
  
  v1 = a1;
  (**(code **)(*a0 + 0x2c))(a0,0x81,&v1,1,a0);
  return;
}


// Function: CCanAccord8::CCanAccord8 @ 0x15c854
unsigned int * CCanAccord8::CCanAccord8(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x24b1b0;
  _ZN4CCan10SetCanTypeEj(a0,0x74);
  memset(&a0[0x449],0,8);
  memset(&a0[0x3c6],0,0x14);
  memset(&a0[0x3cf],0,0x1c);
  memset(&a0[0x3d6],0,0x28);
  memset(&a0[0x3e0],0,0x20);
  memset(&a0[1000],0,0xd4);
  memset(&a0[0x41d],0,0x38);
  memset(&a0[0x42b],0,0x3c);
  memset(&a0[0x43a],0,0x14);
  memset(&a0[0x43f],0,0x28);
  memset(&a0[0x3cb],0,0x10);
  *(char *)&a0[1099] = 0;
  ((char *)a0)[0x112d] = 0;
  if (_ZN10CCanHanler10GetFsCanTpEv() == 0xd0) {
    a0[0x10b] = 1;
    a0[0x109] = 1;
    a0[0x108] = 1;
  }
  ((char *)a0)[0x112e] = 0;
  return a0;
}


// Function: CCanAccord8::Start @ 0x15c80a
unsigned int CCanAccord8::Start(int4 *a0)
{
  (**(code **)(*a0 + 0x18))();
  return 0;
}


// Function: CCanAccord8::SendSourceInfo @ 0x15c816
unsigned int CCanAccord8::SendSourceInfo(void)
{
  return 0;
}


// Function: CCanAccord8::Stop @ 0x15c81a
unsigned int CCanAccord8::Stop(void)
{
  _ZN4CCan10DisconnectEv();
  return 0;
}


// Function: CCanAccord8::~CCanAccord8 @ 0x15c824
unsigned int * CCanAccord8::~CCanAccord8(unsigned int *a0)
{
  *a0 = 0x24b1b0;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanAccord8::~CCanAccord8 @ 0x15c840
unsigned int CCanAccord8::~CCanAccord8(unsigned int a0)
{
  _ZN11CCanAccord8D2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanAccord8::DealBaseInfo @ 0x15c938
void CCanAccord8::DealBaseInfo(void *a0,uint1 *a1)
{
  ((char *)a0)[0x438] = 1;
  ((char *)a0)[0x439] = 1;
  ((uint1 *)a0)[0x43a] = *a1 >> 7;
  ((uint1 *)a0)[0x43b] = (uint1)(((uint4)*a1 << 0x19) >> 0x1f);
  ((uint1 *)a0)[0x43c] = (uint1)(((uint4)*a1 << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0x43d] = (uint1)(((uint4)*a1 << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0x43e] = (uint1)(((uint4)*a1 << 0x1c) >> 0x1f);
  if (((uint1 *)a0)[0x112e] != (*a1 & 0xf8)) {
    ((uint1 *)a0)[0x112e] = *a1 & 0xf8;
    _ZN4CCan7GotoWinEi(a0,0x80); // tail-call
    return;
  }
  return;
}


// Function: CCanAccord8::DealPcInfo @ 0x15c992
void CCanAccord8::DealPcInfo(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[5] = 1;
  ((unsigned int *)a0)[6] = 1;
  ((int4 *)a0)[0xb] = (uint4)a1[1] + (uint4)*a1 * 0x100;
  ((int4 *)a0)[10] = (uint4)a1[5] + (uint4)a1[4] * 0x100;
  ((int4 *)a0)[0x16] = (uint4)a1[8] + ((uint4)a1[7] + (uint4)a1[6] * 0x100) * 0x100;
  ((uint4 *)a0)[0x19] = (a1[10] & 7) >> 2;
  ((uint4 *)a0)[0x1a] = (a1[10] & 3) >> 1;
  return;
}


// Function: CCanAccord8::CalcRadar @ 0x15c9d0
char CCanAccord8::CalcRadar(unsigned int a0,int4 a1)
{
  uint4 v1; // r1
  
  v1 = a1 - 1U & 0xff;
  if (v1 <= 3)
    return *(char *)(v1 + 0x242700);
  return 0;
}


// Function: CCanAccord8::DealRadar @ 0x15c9e8
void CCanAccord8::DealRadar(void *a0,void *a1)
{
  char v1;
  
  memset((void *)((int4)a0 + 0x2dc),0,0x1c);
  ((unsigned int *)a0)[0xb7] = 1;
  ((unsigned int *)a0)[0xb8] = 1;
  ((unsigned int *)a0)[0xbd] = _Z12GetTickCountv();
  v1 = ((char *)a1)[1];
  ((unsigned int *)a0)[0xb9] = _ZN11CCanAccord89CalcRadarEh(a0,(uint1)v1);
  v1 = ((char *)a1)[2];
  ((unsigned int *)a0)[0xba] = _ZN11CCanAccord89CalcRadarEh(a0,(uint1)v1);
  v1 = ((char *)a1)[3];
  ((unsigned int *)a0)[0xbb] = _ZN11CCanAccord89CalcRadarEh(a0,(uint1)v1);
  v1 = ((char *)a1)[4];
  ((unsigned int *)a0)[0xbc] = _ZN11CCanAccord89CalcRadarEh(a0,(uint1)v1);
  memset((void *)((int4)a0 + 0x2f8),0,0x1c);
  ((unsigned int *)a0)[0xbe] = 1;
  ((unsigned int *)a0)[0xbf] = 1;
  ((unsigned int *)a0)[0xc4] = _Z12GetTickCountv();
  v1 = ((char *)a1)[5];
  ((unsigned int *)a0)[0xc0] = _ZN11CCanAccord89CalcRadarEh(a0,(uint1)v1);
  v1 = ((char *)a1)[6];
  ((unsigned int *)a0)[0xc1] = _ZN11CCanAccord89CalcRadarEh(a0,(uint1)v1);
  v1 = ((char *)a1)[7];
  ((unsigned int *)a0)[0xc2] = _ZN11CCanAccord89CalcRadarEh(a0,(uint1)v1);
  v1 = ((char *)a1)[8];
  ((unsigned int *)a0)[0xc3] = _ZN11CCanAccord89CalcRadarEh(a0,(uint1)v1);
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanAccord8::DealEPS @ 0x15ca96
void CCanAccord8::DealEPS(void *a0,char *a1,unsigned int a2,unsigned int a3) // return-dupe
{
  char v1;
  int2 v2;
  unsigned short v3; // r3
  
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(a0,a1);
  v1 = a1[1];
  ((char *)a0)[0x443] = *a1;
  ((char *)a0)[0x442] = v1;
  v2 = -((int2 *)a0)[0x221];
  ((int2 *)a0)[0x221] = v2;
  if (0x1201 <= v2) // branch-flip
    v3 = 0x1200;
  else {
    if (-0x1200 <= v2) goto label_15cade;
    v3 = 0xee00;
  }
  ((unsigned short *)a0)[0x221] = v3;
label_15cade:
  v2 = __aeabi_idiv(((int2 *)a0)[0x221] * 0x438,0x1200,(uint1)v1,0x438,a3);
  ((int2 *)a0)[0x221] = v2;
  if (v2 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v2;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanAccord8::DealVer @ 0x15cb0c
void CCanAccord8::DealVer(void *a0,int4 a1)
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


// Function: CCanAccord8::BcdToDec @ 0x15cb5a
uint4 CCanAccord8::BcdToDec(unsigned int a0,uint4 a1)
{
  uint4 v1; // r0
  
  v1 = ((int4)a1 >> 4) * 10;
  if (10 <= (int4)a1 >> 4)
    v1 = 0;
  if ((a1 & 0xf) <= 9)
    v1 = v1 + (a1 & 0xf) & 0xff;
  return v1;
}


// Function: CCanAccord8::DealIconInfo @ 0x15cb74
void CCanAccord8::DealIconInfo(int4 a0,uint1 *a1)
{
  char v1;
  unsigned int v2; // r1
  
  *(unsigned int *)(a0 + 0x10fc) = 1;
  *(unsigned int *)(a0 + 0x1100) = 1;
  *(uint4 *)(a0 + 0x1104) = *a1 & 1;
  *(uint4 *)(a0 + 0x1108) = (*a1 & 3) >> 1;
  *(uint4 *)(a0 + 0x110c) = (*a1 & 7) >> 2;
  *(uint4 *)(a0 + 0x1110) = (*a1 & 0xf) >> 3;
  *(uint4 *)(a0 + 0x1114) = (*a1 & 0x1f) >> 4;
  *(uint4 *)(a0 + 0x1118) = (uint4)(a1[1] >> 7);
  *(uint4 *)(a0 + 0x111c) = (a1[1] & 0x3f) >> 3;
  *(uint4 *)(a0 + 0x1120) = a1[1] & 7;
  v1 = -((char)a1[2] >> 7);
  if ((*(char *)(a0 + 0x112c) != v1) && (*(uint1 *)(a0 + 0x112c) = a1[2] >> 7, v1)) {
    switch(a1[2] & 0x1f) {
      case 0x10:
        v2 = 0x10005;
        break;
      case 0x11:
        v2 = 0x10044;
        break;
      case 0x12:
        v2 = 0x10043;
        break;
      case 0x13:
        v2 = 0x10001;
        break;
      case 0x14:
        v2 = 0x10002;
        break;
      default:
        goto label_15cc0e;
      
    }
    _ZN4CCan15HandleKeyDirectEi(a0,v2); // tail-call
    return;
  }
label_15cc0e:
  return;
}


// Function: CCanAccord8::DealTimeInfo @ 0x15cc20
void CCanAccord8::DealTimeInfo(int4 a0,uint1 *a1)
{
  *(unsigned int *)(a0 + 0x10e8) = 1;
  *(unsigned int *)(a0 + 0x10ec) = 1;
  *(uint4 *)(a0 + 0x10f0) = (uint4)*a1;
  *(uint4 *)(a0 + 0x10f4) = (uint4)a1[1];
  *(uint4 *)(a0 + 0x10f8) = (uint4)a1[2];
  return;
}


// Function: CCanAccord8::DealMenuInfo @ 0x15cc38
void CCanAccord8::DealMenuInfo(int4 a0,uint1 *a1)
{
  uint1 *v1;
  int4 v2; // r2
  int4 v3; // r3
  int4 v4;
  
  *(unsigned int *)(a0 + 0x10ac) = 1;
  *(unsigned int *)(a0 + 0x10b0) = 1;
  *(uint4 *)(a0 + 0x10b4) = (uint4)*a1;
  v3 = 0;
  v1 = a1;
  do {
    v4 = a0 + v3;
    v1 = &v1[1];
    v3 += 1;
    *(uint1 *)(v4 + 0x10b8) = *v1;
  } while (v3 != 0x10);
  v3 = 0;
  do {
    v4 = v3 + 0x11;
    v2 = a0 + v3;
    v3 += 1;
    *(uint1 *)(v2 + 0x10c8) = a1[v4];
  } while (v3 != 0x10);
  v3 = 0;
  do {
    v4 = v3 + 0x21;
    v2 = a0 + v3;
    v3 += 1;
    *(uint1 *)(v2 + 0x10d8) = a1[v4];
  } while (v3 != 0x10);
  return;
}


// Function: CCanAccord8::DealListInfo @ 0x15cc8c
void CCanAccord8::DealListInfo(int4 a0,char *a1) // return-dupe
{
  char *v1;
  int4 v2; // r2
  int4 v3; // r3
  int4 v4;
  
  *(unsigned int *)(a0 + 0x1074) = 1;
  *(unsigned int *)(a0 + 0x1078) = 1;
  if (*a1 != '\x10')
    return;
  v3 = 0;
  v1 = a1;
  do {
    v4 = a0 + v3;
    v1 = &v1[1];
    v3 += 1;
    *(char *)(v4 + 0x107c) = *v1;
  } while (v3 != 0x10);
  v3 = 0;
  do {
    v4 = v3 + 0x11;
    v2 = a0 + v3;
    v3 += 1;
    *(char *)(v2 + 0x108c) = a1[v4];
  } while (v3 != 0x10);
  v3 = 0;
  do {
    v4 = v3 + 0x21;
    v2 = a0 + v3;
    v3 += 1;
    *(char *)(v2 + 0x109c) = a1[v4];
  } while (v3 != 0x10);
  return;
}


// Function: CCanAccord8::DealCdInfo @ 0x15cce2
void CCanAccord8::DealCdInfo(void *a0,uint1 *a1) // return-dupe
{
  int4 v1;
  uint4 v2; // r6
  int4 v3; // r3
  
  ((unsigned int *)a0)[1000] = 1;
  ((unsigned int *)a0)[0x3e9] = 1;
  v2 = *a1;
  ((uint4 *)a0)[0x3ea] = v2;
  if (!v2) {
    memset((void *)((int4)a0 + 0xfb4),0,0x1e);
    ((unsigned int *)a0)[0x3eb] = 1;
    ((unsigned int *)a0)[0x3ec] = 1;
    v1 = 0;
    do {
      a1 = &a1[1];
      v3 = v1 + 1;
      ((uint1 *)a0)[v1 + 0xfb4] = *a1;
      v1 = v3;
    } while (v3 != 0x1e);
    return;
  }
  if (v2 == 1) {
    memset((void *)((int4)a0 + 0xfdc),0,0x1e);
    ((unsigned int *)a0)[0x3f5] = 1;
    ((unsigned int *)a0)[0x3f6] = 1;
    v1 = 0;
    do {
      a1 = &a1[1];
      v3 = v1 + 1;
      ((uint1 *)a0)[v1 + 0xfdc] = *a1;
      v1 = v3;
    } while (v3 != 0x1e);
    return;
  }
  if (v2 == 3) {
    memset((void *)((int4)a0 + 0x1004),0,0x1e);
    ((unsigned int *)a0)[0x3ff] = 1;
    ((unsigned int *)a0)[0x400] = 1;
    v1 = 1;
    do {
      a1 = &a1[1];
      v3 = v1 + 1;
      ((uint1 *)a0)[v1 + 0x1003] = *a1;
      v1 = v3;
    } while (v3 != 0x1f);
    return;
  }
  if (v2 != 4) {
    if (v2 != 5)
      return;
    memset((void *)((int4)a0 + 0x1054),0,0x1e);
    ((unsigned int *)a0)[0x413] = 1;
    ((unsigned int *)a0)[0x414] = 1;
    v1 = 0;
    do {
      a1 = &a1[1];
      v3 = v1 + 1;
      ((uint1 *)a0)[v1 + 0x1054] = *a1;
      v1 = v3;
    } while (v3 != 0x1e);
    return;
  }
  memset((void *)((int4)a0 + 0x102c),0,0x1e);
  ((unsigned int *)a0)[0x409] = 1;
  ((unsigned int *)a0)[0x40a] = 1;
  v1 = 0;
  do {
    a1 = &a1[1];
    v3 = v1 + 1;
    ((uint1 *)a0)[v1 + 0x102c] = *a1;
    v1 = v3;
  } while (v3 != 0x1e);
  return;
}


// Function: CCanAccord8::DealDiscInfo @ 0x15cdda
void CCanAccord8::DealDiscInfo(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x3e0] = 1;
  ((unsigned int *)a0)[0x3e1] = 1;
  ((int4 *)a0)[0x3e2] = (int4)*a1 >> 4;
  ((uint4 *)a0)[0x3e3] = *a1 & 0xf;
  ((int4 *)a0)[0x3e4] = (int4)a1[1] >> 4;
  ((uint4 *)a0)[0x3e5] = a1[1] & 0xf;
  ((int4 *)a0)[0x3e6] = (int4)a1[2] >> 4;
  ((uint4 *)a0)[999] = a1[2] & 0xf;
  return;
}


// Function: CCanAccord8::DealMediaInfo @ 0x15ce1c
void CCanAccord8::DealMediaInfo(void *a0,uint1 *a1)
{
  uint1 v1;
  int4 v2; // r0
  
  ((unsigned int *)a0)[0x3d6] = 1;
  ((unsigned int *)a0)[0x3d7] = 1;
  ((uint4 *)a0)[0x3d8] = (uint4)*a1;
  v2 = _ZN11CCanAccord88BcdToDecEh(a0,a1[1]);
  v1 = a1[7];
  ((int4 *)a0)[0x3d9] = _ZN11CCanAccord88BcdToDecEh(a0,v1) * 100 + v2;
  v1 = a1[2];
  ((unsigned int *)a0)[0x3da] = _ZN11CCanAccord88BcdToDecEh(a0,v1);
  v1 = a1[3];
  ((unsigned int *)a0)[0x3db] = _ZN11CCanAccord88BcdToDecEh(a0,v1);
  ((int4 *)a0)[0x3dc] = (int4)a1[4] >> 4;
  ((uint4 *)a0)[0x3dd] = a1[4] & 0xf;
  ((uint4 *)a0)[0x3de] = (uint4)a1[5];
  v1 = a1[6];
  ((unsigned int *)a0)[0x3df] = _ZN11CCanAccord88BcdToDecEh(a0,v1);
  return;
}


// Function: CCanAccord8::DealRadioInfo @ 0x15ce8a
void CCanAccord8::DealRadioInfo(void *a0,uint1 *a1)
{
  int4 v1; // r3
  
  ((unsigned int *)a0)[0x3cf] = 1;
  ((unsigned int *)a0)[0x3d0] = 1;
  if (*a1 <= 5)
    ((uint4 *)a0)[0x3d1] = (uint4)*a1;
  v1 = (uint4)a1[2] + (uint4)a1[1] * 0x100 + -1;
  if (((int4 *)a0)[0x3d1] != 4) { // branch-flip
    if (3 <= ((int4 *)a0)[0x3d1]) // branch-flip
      v1 = v1 * 9 + 0x213;
    else {
      v1 = v1 * 0x32 + 0x155cc;
    }
  }
  else {
    v1 = v1 * 3 + 0x99;
  }
  ((int4 *)a0)[0x3d2] = v1;
  ((uint4 *)a0)[0x3d3] = (uint4)a1[3];
  ((uint4 *)a0)[0x3d4] = (uint4)(a1[4] >> 7);
  ((uint4 *)a0)[0x3d5] = a1[4] & 0xf;
  return;
}


// Function: CCanAccord8::DealSta @ 0x15cef4
void CCanAccord8::DealSta(void *a0,uint1 *a1,unsigned int a2,unsigned int a3)
{
  uint1 v1;
  uint1 v2;
  uint4 v3; // r3
  
  ((unsigned int *)a0)[0x3c6] = 1;
  ((unsigned int *)a0)[0x3c7] = 1;
  ((uint4 *)a0)[0x3c8] = (uint4)(*a1 >> 7);
  ((uint4 *)a0)[0x3c9] = (*a1 & 0x7f) >> 6;
  v1 = *a1;
  v3 = v1 & 0xf;
  ((uint4 *)a0)[0x3ca] = v3;
  if ((dat_25ae09 != v3) && (dat_25ae09 = (uint1)v3, (!(v1 & 0xf) || v3 == 1) || v3 == 3))
    _ZN4CCan7GotoWinEi(a0,0xd1);
  ((unsigned int *)a0)[0x3cb] = 1;
  ((unsigned int *)a0)[0x3cc] = 1;
  v1 = a1[1];
  v2 = -((char)v1 >> 7);
  ((uint4 *)a0)[0x3cd] = (uint4)v2;
  ((uint4 *)a0)[0x3ce] = a1[1] & 0x7f;
  if (((uint4)((uint1 *)a0)[0x112d] != (uint4)v2) && (((uint1 *)a0)[0x112d] = v1 >> 7, v2)) {
    _ZN4CCan7GotoWinEi(a0,0xd5,(int4)a0 + 0x1100,a3); // tail-call
    return;
  }
  return;
}


// Function: CCanAccord8::Temp2Str @ 0x15cf8c
void CCanAccord8::Temp2Str(void *a0,int4 a1)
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
  if (v3 != 1) { // branch-flip
    if (v3 != 0xff) { // branch-flip
      if (v3) {
        sprintf(v1,0x240246);
        return;
      }
      v2 = 0x24079b;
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


// Function: CCanAccord8::_DealAC @ 0x15cfd8
unsigned int CCanAccord8::_DealAC(void *a0,uint1 *a1)
{
  uint1 v1; // r2
  
  if (!memcmp(a1,(void *)((int4)a0 + 0x1124),4))
    return 0;
  memcpy((void *)((int4)a0 + 0x1124),a1,4);
  memset((void *)((int4)a0 + 0x184),0,0x158);
  ((unsigned int *)a0)[0x61] = 1;
  ((uint4 *)a0)[99] = (uint4)(*a1 >> 7);
  ((uint4 *)a0)[0x75] = (*a1 & 0x3f) >> 3;
  v1 = *a1 & 7;
  if (v1 != 1) { // branch-flip
    if (v1 != 2) { // branch-flip
      if (v1 != 3) {
        if (v1 != 4) goto label_15d04c;
        ((unsigned int *)a0)[0x6f] = 1;
      }
    }
    else {
      ((unsigned int *)a0)[0x73] = 1;
    }
    ((unsigned int *)a0)[0x74] = 1;
  }
  else {
    ((unsigned int *)a0)[0x73] = 1;
  }
label_15d04c:
  ((uint4 *)a0)[0x77] = (uint4)a1[1];
  ((uint4 *)a0)[0x78] = (uint4)a1[2];
  _ZN11CCanAccord88Temp2StrEi(a0,1);
  _ZN11CCanAccord88Temp2StrEi(a0,0);
  ((uint4 *)a0)[0x66] = (uint4)(a1[3] >> 7);
  _ZN4CCan8HandleACEv(a0);
  return 0;
}


// Function: CCanAccord8::HandleCanCmd @ 0x15d07a
unsigned int CCanAccord8::HandleCanCmd(void *a0,void *a1,unsigned int a2,unsigned int a3)
{
  uint1 v1;
  int4 v2; // r1
  
  ((uint4 *)a0)[0x3bf] = (uint4)((uint1 *)a1)[2];
  v1 = ((uint1 *)a1)[1];
  if (v1 != 8) { // branch-flip
    if (9 <= v1) { // branch-flip
      if (v1 != 0x61) { // branch-flip
        if (0x62 <= v1) { // branch-flip
          if (v1 != 100) { // branch-flip
            if (v1 != 0xf8) { // branch-flip
              if (v1 == 99)
                _ZN11CCanAccord89DealRadarEPh(a0,(int4)a1 + 3);
            }
            else {
              _ZN11CCanAccord87DealVerEPh(a0,(int4)a1 + 3);
            }
          }
          else {
            _ZN11CCanAccord87DealEPSEPh(a0,(int4)a1 + 3);
          }
        }
        else if (v1 != 10) { // branch-flip
          if (10 <= v1) { // branch-flip
            if (v1 == 0x60)
              _ZN11CCanAccord812DealBaseInfoEPh(a0,(int4)a1 + 3);
          }
          else {
            _ZN11CCanAccord812DealTimeInfoEPh(a0,(int4)a1 + 3);
          }
        }
        else {
          _ZN11CCanAccord812DealIconInfoEPh(a0,(int4)a1 + 3);
        }
      }
      else {
        _ZN11CCanAccord810DealPcInfoEPh(a0,(int4)a1 + 3);
      }
    }
    else if (v1 != 4) { // branch-flip
      if (5 <= v1) { // branch-flip
        v2 = (int4)a1 + 3;
        if (v1 != 6) { // branch-flip
          if (7 <= v1) // branch-flip
            _ZN11CCanAccord812DealListInfoEPh(a0,v2);
          else {
            _ZN11CCanAccord812DealDiscInfoEPh(a0,v2);
          }
        }
        else {
          _ZN11CCanAccord810DealCdInfoEPh(a0,v2);
        }
      }
      else if (v1 != 2) { // branch-flip
        if (3 <= v1) // branch-flip
          _ZN11CCanAccord813DealRadioInfoEPh(a0,(int4)a1 + 3);
        else if (v1 == 1)
          _ZN11CCanAccord87_DealACEPh(a0,(int4)a1 + 3);
      }
      else {
        _ZN11CCanAccord87DealStaEPh(a0,(int4)a1 + 3);
      }
    }
    else {
      _ZN11CCanAccord813DealMediaInfoEPh(a0,(int4)a1 + 3);
    }
  }
  else {
    _ZN11CCanAccord812DealMenuInfoEPh(a0,(int4)a1 + 3,a2,8,a3);
  }
  return 0;
}

