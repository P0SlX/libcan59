// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanAccord8_Xbs::KeyCtl @ 0x1adeea
void CCanAccord8_Xbs::KeyCtl(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0x82,&v1,2,a0);
  return;
}


// Function: CCanAccord8_Xbs::AuidoCtl @ 0x1adec2
void CCanAccord8_Xbs::AuidoCtl(int4 *a0,unsigned int a1)
{
  unsigned int v1; // stack - 0xc
  
  v1 = a1;
  (**(code **)(*a0 + 0x2c))(a0,0x83,&v1,1,a0);
  return;
}


// Function: CCanAccord8_Xbs::HostSta @ 0x1aded6
void CCanAccord8_Xbs::HostSta(int4 *a0,unsigned int a1)
{
  unsigned int v1; // stack - 0xc
  
  v1 = a1;
  (**(code **)(*a0 + 0x2c))(a0,0x84,&v1,1,a0);
  return;
}


// Function: CCanAccord8_Xbs::Query @ 0x1adeae
void CCanAccord8_Xbs::Query(int4 *a0,unsigned int a1)
{
  unsigned int v1; // stack - 0xc
  
  v1 = a1;
  (**(code **)(*a0 + 0x2c))(a0,0xff,&v1,1,a0);
  return;
}


// Function: CCanAccord8_Xbs::CCanAccord8_Xbs @ 0x1ad60c
unsigned int * CCanAccord8_Xbs::CCanAccord8_Xbs(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x24e6f0;
  _ZN4CCan10SetCanTypeEj(a0,0x105);
  memset(&a0[0x44d],0,8);
  memset(&a0[0x3c6],0,0x14);
  memset(&a0[0x3cb],0,0x1c);
  memset(&a0[0x3d2],0,0x28);
  memset(&a0[0x3dc],0,0x20);
  memset(&a0[0x3e4],0,0xd4);
  memset(&a0[0x419],0,0x3c);
  memset(&a0[0x428],0,0x38);
  memset(&a0[0x436],0,0x14);
  memset(&a0[0x43b],0,0x28);
  memset(&a0[0x445],0,0x10);
  memset(&a0[0x449],0,0x10);
  a0[0x10b] = 1;
  *(char *)&a0[0x44f] = 0;
  ((char *)a0)[0x113d] = 0;
  ((char *)a0)[0x113e] = 0;
  a0[0x450] = 0;
  return a0;
}


// Function: CCanAccord8_Xbs::Start @ 0x1ad5c6
unsigned int CCanAccord8_Xbs::Start(int4 *a0)
{
  (**(code **)(*a0 + 0x18))();
  return 0;
}


// Function: CCanAccord8_Xbs::Stop @ 0x1ad5d2
unsigned int CCanAccord8_Xbs::Stop(void)
{
  _ZN4CCan10DisconnectEv();
  return 0;
}


// Function: CCanAccord8_Xbs::~CCanAccord8_Xbs @ 0x1ad5dc
unsigned int * CCanAccord8_Xbs::~CCanAccord8_Xbs(unsigned int *a0)
{
  *a0 = 0x24e6f0;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanAccord8_Xbs::~CCanAccord8_Xbs @ 0x1ad5f8
unsigned int CCanAccord8_Xbs::~CCanAccord8_Xbs(unsigned int a0)
{
  _ZN15CCanAccord8_XbsD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanAccord8_Xbs::DealSWKey @ 0x1ad6f8
void CCanAccord8_Xbs::DealSWKey(unsigned int a0,int4 a1,int4 a2)
{
  uint4 v1; // r3
  
  if (a2 != 1) // branch-flip
    _ZN4CCan10DealVolKeyEiiii(a0,1,2,a1,a2 == 2,a1,a2);
  else {
    v1 = a1 - 1U & 0xff;
    if ((v1 <= 9) && (*(int4 *)(v1 * 4 + 0x244f74))) {
      _ZN4CCan15HandleKeyDirectEi(); // tail-call
      return;
    }
  }
  return;
}


// Function: CCanAccord8_Xbs::DealBaseInfo @ 0x1ad73c
void CCanAccord8_Xbs::DealBaseInfo(void *a0,uint1 *a1)
{
  ((char *)a0)[0x438] = 1;
  ((char *)a0)[0x439] = 1;
  ((uint1 *)a0)[0x43a] = (uint1)(((uint4)*a1 << 0x19) >> 0x1f);
  ((uint1 *)a0)[0x43b] = *a1 >> 7;
  ((uint1 *)a0)[0x43c] = (uint1)(((uint4)*a1 << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0x43d] = (uint1)(((uint4)*a1 << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0x43e] = (uint1)(((uint4)*a1 << 0x1c) >> 0x1f);
  ((uint1 *)a0)[0x43f] = (uint1)(((uint4)*a1 << 0x1d) >> 0x1f);
  if (((uint1 *)a0)[0x113e] != (*a1 & 0xfc)) {
    ((uint1 *)a0)[0x113e] = *a1 & 0xfc;
    _ZN4CCan7GotoWinEi(a0,0x80); // tail-call
    return;
  }
  return;
}


// Function: CCanAccord8_Xbs::DealPcInfo @ 0x1ad7a0
void CCanAccord8_Xbs::DealPcInfo(void *a0,uint1 *a1,unsigned int a2,unsigned int a3)
{
  uint1 v1;
  uint1 v2;
  
  ((unsigned int *)a0)[5] = 1;
  ((unsigned int *)a0)[6] = 1;
  ((uint4 *)a0)[0x14] = (uint4)*a1;
  v1 = a1[2];
  v2 = a1[1];
  ((unsigned int *)a0)[0x13] = __aeabi_idiv((uint4)v2 + (uint4)v1 * 0x100,10,a2,(uint4)v2,a3);
  ((uint4 *)a0)[10] = (uint4)a1[7];
  ((int4 *)a0)[0x15] = (uint4)a1[8] + (uint4)a1[9] * 0x100;
  ((int4 *)a0)[0x16] = (uint4)a1[10] + ((uint4)a1[0xb] + (uint4)a1[0xc] * 0x100) * 0x100;
  return;
}


// Function: CCanAccord8_Xbs::DealEPS @ 0x1ad7e0
void CCanAccord8_Xbs::DealEPS(void *a0,void *a1) // return-dupe
{
  int2 v1; // r0
  unsigned short v2; // r3
  
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(a0,a1);
  memcpy((void *)((int4)a0 + 0x442),a1,2);
  if (0x1d1 <= ((int2 *)a0)[0x221]) // branch-flip
    v2 = 0x1d0;
  else {
    if (-0x1d0 <= ((int2 *)a0)[0x221]) goto label_1ad820;
    v2 = 0xfe30;
  }
  ((unsigned short *)a0)[0x221] = v2;
label_1ad820:
  v1 = __aeabi_idiv(((int2 *)a0)[0x221] * 0x438,0x1d0);
  ((int2 *)a0)[0x221] = v1;
  if (v1 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v1;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanAccord8_Xbs::DealVer @ 0x1ad84e
void CCanAccord8_Xbs::DealVer(void *a0,int4 a1)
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


// Function: CCanAccord8_Xbs::BcdToDec @ 0x1ad89c
uint4 CCanAccord8_Xbs::BcdToDec(unsigned int a0,uint4 a1)
{
  uint4 v1; // r0
  
  v1 = ((int4)a1 >> 4) * 10;
  if (10 <= (int4)a1 >> 4)
    v1 = 0;
  if ((a1 & 0xf) <= 9)
    v1 = v1 + (a1 & 0xf) & 0xff;
  return v1;
}


// Function: CCanAccord8_Xbs::DealIconInfo @ 0x1ad8b6
void CCanAccord8_Xbs::DealIconInfo(int4 a0,uint1 *a1)
{
  *(unsigned int *)(a0 + 0x10ec) = 1;
  *(unsigned int *)(a0 + 0x10f0) = 1;
  *(uint4 *)(a0 + 0x10f4) = *a1 & 1;
  *(uint4 *)(a0 + 0x10f8) = (*a1 & 3) >> 1;
  *(uint4 *)(a0 + 0x10fc) = (*a1 & 7) >> 2;
  *(uint4 *)(a0 + 0x1100) = (*a1 & 0xf) >> 3;
  *(uint4 *)(a0 + 0x1104) = (*a1 & 0x1f) >> 4;
  *(uint4 *)(a0 + 0x1108) = (uint4)(a1[1] >> 7);
  *(uint4 *)(a0 + 0x110c) = (a1[1] & 0x3f) >> 3;
  *(uint4 *)(a0 + 0x1110) = a1[1] & 7;
  return;
}


// Function: CCanAccord8_Xbs::DealTimeInfo @ 0x1ad904
void CCanAccord8_Xbs::DealTimeInfo(int4 a0,uint1 *a1)
{
  *(unsigned int *)(a0 + 0x10d8) = 1;
  *(unsigned int *)(a0 + 0x10dc) = 1;
  *(uint4 *)(a0 + 0x10e0) = (uint4)*a1;
  *(uint4 *)(a0 + 0x10e4) = (uint4)a1[1];
  *(uint4 *)(a0 + 0x10e8) = (uint4)a1[2];
  return;
}


// Function: CCanAccord8_Xbs::DealMenuInfo @ 0x1ad920
void CCanAccord8_Xbs::DealMenuInfo(int4 a0,uint1 *a1)
{
  uint1 *v1;
  int4 v2; // r2
  int4 v3; // r3
  int4 v4;
  
  *(unsigned int *)(a0 + 0x1064) = 1;
  *(unsigned int *)(a0 + 0x1068) = 1;
  *(uint4 *)(a0 + 0x106c) = (uint4)*a1;
  v3 = 0;
  v1 = a1;
  do {
    v4 = a0 + v3;
    v1 = &v1[1];
    v3 += 1;
    *(uint1 *)(v4 + 0x1070) = *v1;
  } while (v3 != 0x10);
  v3 = 0;
  do {
    v4 = v3 + 0x11;
    v2 = a0 + v3;
    v3 += 1;
    *(uint1 *)(v2 + 0x1080) = a1[v4];
  } while (v3 != 0x10);
  v3 = 0;
  do {
    v4 = v3 + 0x21;
    v2 = a0 + v3;
    v3 += 1;
    *(uint1 *)(v2 + 0x1090) = a1[v4];
  } while (v3 != 0x10);
  return;
}


// Function: CCanAccord8_Xbs::DealListInfo @ 0x1ad974
void CCanAccord8_Xbs::DealListInfo(int4 a0,char *a1) // return-dupe
{
  char *v1;
  int4 v2; // r2
  int4 v3; // r3
  int4 v4;
  
  *(unsigned int *)(a0 + 0x10a0) = 1;
  *(unsigned int *)(a0 + 0x10a4) = 1;
  if (*a1 != '\x10')
    return;
  v3 = 0;
  v1 = a1;
  do {
    v4 = a0 + v3;
    v1 = &v1[1];
    v3 += 1;
    *(char *)(v4 + 0x10a8) = *v1;
  } while (v3 != 0x10);
  v3 = 0;
  do {
    v4 = v3 + 0x11;
    v2 = a0 + v3;
    v3 += 1;
    *(char *)(v2 + 0x10b8) = a1[v4];
  } while (v3 != 0x10);
  v3 = 0;
  do {
    v4 = v3 + 0x21;
    v2 = a0 + v3;
    v3 += 1;
    *(char *)(v2 + 0x10c8) = a1[v4];
  } while (v3 != 0x10);
  return;
}


// Function: CCanAccord8_Xbs::DealCdInfo @ 0x1ad9d0
void CCanAccord8_Xbs::DealCdInfo(void *a0,uint1 *a1) // return-dupe
{
  int4 v1;
  uint4 v2; // r6
  int4 v3; // r3
  
  ((unsigned int *)a0)[0x3e4] = 1;
  ((unsigned int *)a0)[0x3e5] = 1;
  v2 = *a1;
  ((uint4 *)a0)[0x3e6] = v2;
  if (!v2) {
    memset((void *)((int4)a0 + 0xfa4),0,0x1e);
    ((unsigned int *)a0)[999] = 1;
    ((unsigned int *)a0)[1000] = 1;
    v1 = 0;
    do {
      a1 = &a1[1];
      v3 = v1 + 1;
      ((uint1 *)a0)[v1 + 0xfa4] = *a1;
      v1 = v3;
    } while (v3 != 0x1e);
    return;
  }
  if (v2 == 1) {
    memset((void *)((int4)a0 + 0xfcc),0,0x1e);
    ((unsigned int *)a0)[0x3f1] = 1;
    ((unsigned int *)a0)[0x3f2] = 1;
    v1 = 0;
    do {
      a1 = &a1[1];
      v3 = v1 + 1;
      ((uint1 *)a0)[v1 + 0xfcc] = *a1;
      v1 = v3;
    } while (v3 != 0x1e);
    return;
  }
  if (v2 == 3) {
    memset((void *)((int4)a0 + 0xff4),0,0x1e);
    ((unsigned int *)a0)[0x3fb] = 1;
    ((unsigned int *)a0)[0x3fc] = 1;
    v1 = 0;
    do {
      a1 = &a1[1];
      v3 = v1 + 1;
      ((uint1 *)a0)[v1 + 0xff4] = *a1;
      v1 = v3;
    } while (v3 != 0x1e);
    return;
  }
  if (v2 != 4) {
    if (v2 != 5)
      return;
    memset((void *)((int4)a0 + 0x1044),0,0x1e);
    ((unsigned int *)a0)[0x40f] = 1;
    ((unsigned int *)a0)[0x410] = 1;
    v1 = 0;
    do {
      a1 = &a1[1];
      v3 = v1 + 1;
      ((uint1 *)a0)[v1 + 0x1044] = *a1;
      v1 = v3;
    } while (v3 != 0x1e);
    return;
  }
  memset((void *)((int4)a0 + 0x101c),0,0x1e);
  ((unsigned int *)a0)[0x405] = 1;
  ((unsigned int *)a0)[0x406] = 1;
  v1 = 0;
  do {
    a1 = &a1[1];
    v3 = v1 + 1;
    ((uint1 *)a0)[v1 + 0x101c] = *a1;
    v1 = v3;
  } while (v3 != 0x1e);
  return;
}


// Function: CCanAccord8_Xbs::DealDiscInfo @ 0x1adaca
void CCanAccord8_Xbs::DealDiscInfo(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x3dc] = 1;
  ((unsigned int *)a0)[0x3dd] = 1;
  ((int4 *)a0)[0x3de] = (int4)*a1 >> 4;
  ((uint4 *)a0)[0x3df] = *a1 & 0xf;
  ((int4 *)a0)[0x3e0] = (int4)a1[1] >> 4;
  ((uint4 *)a0)[0x3e1] = a1[1] & 0xf;
  ((int4 *)a0)[0x3e2] = (int4)a1[2] >> 4;
  ((uint4 *)a0)[0x3e3] = a1[2] & 0xf;
  return;
}


// Function: CCanAccord8_Xbs::DealMediaInfo @ 0x1adb0c
void CCanAccord8_Xbs::DealMediaInfo(void *a0,uint1 *a1)
{
  uint1 v1;
  int4 v2; // r0
  
  ((unsigned int *)a0)[0x3d2] = 1;
  ((unsigned int *)a0)[0x3d3] = 1;
  ((uint4 *)a0)[0x3d4] = (uint4)*a1;
  ((uint4 *)a0)[0x3d8] = (uint4)(a1[1] >> 4);
  ((uint4 *)a0)[0x3d9] = a1[1] & 0xf;
  ((uint4 *)a0)[0x3da] = (uint4)a1[2];
  v1 = a1[3];
  ((unsigned int *)a0)[0x3db] = _ZN15CCanAccord8_Xbs8BcdToDecEh(a0,v1);
  v2 = _ZN15CCanAccord8_Xbs8BcdToDecEh(a0,a1[5]);
  v1 = a1[4];
  ((int4 *)a0)[0x3d5] = _ZN15CCanAccord8_Xbs8BcdToDecEh(a0,v1) * 100 + v2;
  v1 = a1[6];
  ((unsigned int *)a0)[0x3d6] = _ZN15CCanAccord8_Xbs8BcdToDecEh(a0,v1);
  v1 = a1[7];
  ((unsigned int *)a0)[0x3d7] = _ZN15CCanAccord8_Xbs8BcdToDecEh(a0,v1);
  return;
}


// Function: CCanAccord8_Xbs::DealRadioInfo @ 0x1adb7a
void CCanAccord8_Xbs::DealRadioInfo(void *a0,uint1 *a1)
{
  int4 v1; // r3
  
  ((unsigned int *)a0)[0x3cb] = 1;
  ((unsigned int *)a0)[0x3cc] = 1;
  if (*a1 <= 5)
    ((uint4 *)a0)[0x3cd] = (uint4)*a1;
  v1 = (uint4)a1[2] + (uint4)a1[1] * 0x100 + -1;
  if (((int4 *)a0)[0x3cd] != 4) { // branch-flip
    if (3 <= ((int4 *)a0)[0x3cd]) // branch-flip
      v1 = v1 * 9 + 0x213;
    else {
      v1 = v1 * 0x32 + 0x155cc;
    }
  }
  else {
    v1 = v1 * 3 + 0x99;
  }
  ((int4 *)a0)[0x3ce] = v1;
  ((uint4 *)a0)[0x3cf] = (uint4)a1[3];
  ((uint4 *)a0)[0x3d0] = (uint4)(a1[4] >> 7);
  ((uint4 *)a0)[0x3d1] = a1[4] & 0xf;
  return;
}


// Function: CCanAccord8_Xbs::DealAudioInfo @ 0x1adbe4
void CCanAccord8_Xbs::DealAudioInfo(int4 a0,uint1 *a1)
{
  *(unsigned int *)(a0 + 0x1124) = 1;
  *(unsigned int *)(a0 + 0x1128) = 1;
  *(uint4 *)(a0 + 0x112c) = (uint4)(*a1 >> 5);
  *(uint4 *)(a0 + 0x1130) = *a1 & 0x1f;
  return;
}


// Function: CCanAccord8_Xbs::DealSta @ 0x1adc00
void CCanAccord8_Xbs::DealSta(void *a0,uint1 *a1,unsigned int a2,unsigned int a3)
{
  uint1 v1;
  uint4 v2; // r2
  
  ((unsigned int *)a0)[0x3c6] = 1;
  ((unsigned int *)a0)[0x3c7] = 1;
  ((uint4 *)a0)[0x3c8] = (uint4)(*a1 >> 7);
  ((uint4 *)a0)[0x3c9] = (*a1 & 0x7f) >> 6;
  v1 = *a1;
  v2 = v1 & 0xf;
  ((uint4 *)a0)[0x3ca] = v2;
  if ((dat_25ae34 != v2) && (dat_25ae34 = (uint1)v2, (!(v1 & 0xf) || v2 == 1) || v2 == 3))
    _ZN4CCan7GotoWinEi(a0,0xd1);
  ((unsigned int *)a0)[0x445] = 1;
  ((unsigned int *)a0)[0x446] = 1;
  v1 = a1[1];
  v2 = v1 >> 7;
  ((uint4 *)a0)[0x447] = v2;
  ((uint4 *)a0)[0x448] = a1[1] & 0x7f;
  if (((uint1 *)a0)[0x113c] == v2)
    return;
  ((uint1 *)a0)[0x113c] = v1 >> 7;
  _ZN4CCan7GotoWinEi(a0,0xd5,v2,a3); // tail-call
  return;
}


// Function: CCanAccord8_Xbs::Temp2Str @ 0x1adc94
void CCanAccord8_Xbs::Temp2Str(void *a0,int4 a1)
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
        sprintf(v1,0x22c0bc,SUB84((float8)(int8)v3 * 0.5,0),(int4)(((union { double from; unsigned long long to; }){ .from = (float8)(int8)v3 * 0.5 }).to >> 0x20));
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


// Function: CCanAccord8_Xbs::_DealAC @ 0x1adcf4
unsigned int CCanAccord8_Xbs::_DealAC(void *a0,uint1 *a1) // return-dupe
{
  uint1 v1;
  
  memset((void *)((int4)a0 + 0x184),0,0x158);
  ((unsigned int *)a0)[0x61] = 1;
  ((uint4 *)a0)[0x62] = (uint4)(*a1 >> 7);
  ((uint4 *)a0)[99] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[100] = (*a1 & 0x3f) >> 5;
  ((uint4 *)a0)[0x66] = (*a1 & 0xf) >> 3;
  ((uint4 *)a0)[0x6f] = (uint4)(a1[1] >> 7);
  ((uint4 *)a0)[0x73] = (a1[1] & 0x7f) >> 6;
  ((uint4 *)a0)[0x74] = (a1[1] & 0x3f) >> 5;
  v1 = a1[1];
  a1[1] = v1 & 0xef;
  ((uint4 *)a0)[0x75] = v1 & 7;
  ((uint4 *)a0)[0x77] = (uint4)a1[2];
  ((uint4 *)a0)[0x78] = (uint4)a1[3];
  _ZN15CCanAccord8_Xbs8Temp2StrEi(a0,1);
  _ZN15CCanAccord8_Xbs8Temp2StrEi(a0,0);
  if (!memcmp(a1,(void *)((int4)a0 + 0x1134),4))
    return 0;
  memcpy((void *)((int4)a0 + 0x1134),a1,4);
  _ZN4CCan8HandleACEv(a0);
  return 0;
}


// Function: CCanAccord8_Xbs::HandleCanCmd @ 0x1adda0
unsigned int CCanAccord8_Xbs::HandleCanCmd(void *a0,void *a1,unsigned int a2,unsigned int a3)
{
  uint1 v1;
  
  ((uint4 *)a0)[0x3bf] = (uint4)((uint1 *)a1)[2];
  v1 = ((uint1 *)a1)[1];
  if (v1 != 8) { // branch-flip
    if (9 <= v1) { // branch-flip
      if (v1 != 0xe) { // branch-flip
        if (0xf <= v1) { // branch-flip
          if (v1 != 0x10) { // branch-flip
            if (0x10 <= v1) { // branch-flip
              if (v1 != 0x11) { // branch-flip
                if (v1 == 0x7f)
                  _ZN15CCanAccord8_Xbs7DealVerEPh(a0,(int4)a1 + 3);
              }
              else {
                _ZN15CCanAccord8_Xbs12DealBaseInfoEPh(a0,(int4)a1 + 3);
              }
            }
            else {
              _ZN15CCanAccord8_Xbs7DealEPSEPh(a0,(int4)a1 + 3);
            }
          }
          else {
            _ZN15CCanAccord8_Xbs13DealAudioInfoEPh(a0,(int4)a1 + 3);
          }
        }
        else if (v1 != 10) { // branch-flip
          if (10 <= v1) { // branch-flip
            if (v1 == 0xb)
              _ZN15CCanAccord8_Xbs12DealIconInfoEPh(a0,(int4)a1 + 3);
          }
          else {
            _ZN15CCanAccord8_Xbs12DealMenuInfoEPh(a0,(int4)a1 + 3);
          }
        }
        else {
          _ZN15CCanAccord8_Xbs12DealTimeInfoEPh(a0,(int4)a1 + 3);
        }
      }
      else {
        _ZN15CCanAccord8_Xbs10DealPcInfoEPh(a0,(int4)a1 + 3);
      }
    }
    else if (v1 != 4) { // branch-flip
      if (5 <= v1) { // branch-flip
        if (v1 != 6) { // branch-flip
          if (7 <= v1) // branch-flip
            _ZN15CCanAccord8_Xbs10DealCdInfoEPh();
          else {
            _ZN15CCanAccord8_Xbs13DealMediaInfoEPh(a0,(int4)a1 + 3);
          }
        }
        else {
          _ZN15CCanAccord8_Xbs12DealDiscInfoEPh(a0,(int4)a1 + 3);
        }
      }
      else if (v1 != 2) { // branch-flip
        if (3 <= v1) // branch-flip
          _ZN15CCanAccord8_Xbs7DealStaEPh(a0,(int4)a1 + 3);
        else if (v1 == 1)
          _ZN15CCanAccord8_Xbs9DealSWKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
      }
      else {
        _ZN15CCanAccord8_Xbs7_DealACEPh(a0,(int4)a1 + 3);
      }
    }
    else {
      _ZN15CCanAccord8_Xbs13DealRadioInfoEPh(a0,(int4)a1 + 3);
    }
  }
  else {
    _ZN15CCanAccord8_Xbs12DealListInfoEPh(a0,(int4)a1 + 3,a2,8,a3);
  }
  return 0;
}


// Function: CCanAccord8_Xbs::VolSet @ 0x1ade70
void CCanAccord8_Xbs::VolSet(int4 *a0,unsigned int a1,unsigned int a2) // return-dupe
{
  char v1; // r0
  unsigned int v2; // stack - 0x14
  unsigned long long v3;
  int4 *v4;
  unsigned int v5; // stack - 0x10
  
  v4 = a0;
  v2 = a1;
  v5 = a2;
  v3 = _Z12GetTickCountv(a0,a1);
  if ((uint4)v3 < a0[0x450] + 800U)
    return;
  v3 = _Z12GetTickCountv((uint4)v3,(int4)((uint8)v3 >> 0x20));
  a0[0x450] = (int4)v3;
  v1 = _Z10Can_GetVolv((int4)((uint8)v3 >> 0x20));
  v2 = CONCAT13(v1,(undefined3)v2);
  (**(code **)(*a0 + 0x2c))(a0,0x85,(int4)&v2 + 3,1,v4);
  return;
}


// Function: CCanAccord8_Xbs::SendSourceInfo @ 0x1adea4
unsigned int CCanAccord8_Xbs::SendSourceInfo(void)
{
  _ZN15CCanAccord8_Xbs6VolSetEv();
  return 0;
}

