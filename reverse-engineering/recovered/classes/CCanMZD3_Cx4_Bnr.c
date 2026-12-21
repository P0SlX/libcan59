// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanMZD3_Cx4_Bnr::Query @ 0x1aaac8
void CCanMZD3_Cx4_Bnr::Query(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0x83,&v1,2,a0);
  return;
}


// Function: CCanMZD3_Cx4_Bnr::CarSet @ 0x1aab34
void CCanMZD3_Cx4_Bnr::CarSet(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0x84,&v1,2,a0);
  return;
}


// Function: CCanMZD3_Cx4_Bnr::CdCtrl @ 0x1aaae0
void CCanMZD3_Cx4_Bnr::CdCtrl(int4 *a0,int4 a1,unsigned int a2,unsigned int a3) // ternary x3
{
  int4 v1; // r3
  code *v2; // r3
  
  if (a1 != 0xbb) { // branch-flip
    v1 = *a0;
    if (a1 != 0xcc) { // branch-flip
      if (a1 != 0xaa) // branch-flip
        v2 = *(code **)(v1 + 0x30);
      else {
        v2 = *(code **)(v1 + 0x30);
        a1 = (a0[0x3cd] != 2) ? 0 : 1; // branch-flip
      }
    }
    else {
      v2 = *(code **)(v1 + 0x30);
      a1 = (a0[0x3ce]) ? 8 : 7; // branch-flip
    }
  }
  else {
    v2 = *(code **)(*a0 + 0x30);
    a1 = (a0[0x3cf]) ? 0xb : 10; // branch-flip
  }
  (*v2)(a0,0x82,a1,v2,a3);
  return;
}


// Function: CCanMZD3_Cx4_Bnr::RpmInit @ 0x1aab4c
void CCanMZD3_Cx4_Bnr::RpmInit(int4 *a0,unsigned int a1)
{
  unsigned int v1; // stack - 0xc
  
  v1 = a1;
  (**(code **)(*a0 + 0x2c))(a0,0x89,&v1,1,a0);
  return;
}


// Function: CCanMZD3_Cx4_Bnr::SpeedInit @ 0x1aab60
void CCanMZD3_Cx4_Bnr::SpeedInit(int4 *a0,unsigned int a1)
{
  unsigned int v1; // stack - 0xc
  
  v1 = a1;
  (**(code **)(*a0 + 0x2c))(a0,0x8a,&v1,1,a0);
  return;
}


// Function: CCanMZD3_Cx4_Bnr::CCanMZD3_Cx4_Bnr @ 0x1aa22c
unsigned int * CCanMZD3_Cx4_Bnr::CCanMZD3_Cx4_Bnr(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x24e510;
  _ZN4CCan10SetCanTypeEj(a0,0x100);
  ((char *)a0)[0x10c1] = 0;
  a0[0x431] = 0;
  memset(&a0[0x3c6],0,0x14);
  memset(&a0[0x3cb],0,0x30);
  memset(&a0[0x3d7],0,0x6c);
  memset(&a0[0x3f2],0,0x7c);
  memset(&a0[0x411],0,0x28);
  memset(&a0[0x41b],0,0x44);
  memset(&a0[0x42c],0,0x11);
  a0[0x109] = 1;
  a0[0x108] = 1;
  a0[0x10b] = 1;
  return a0;
}


// Function: CCanMZD3_Cx4_Bnr::Stop @ 0x1aa1f4
unsigned int CCanMZD3_Cx4_Bnr::Stop(void)
{
  return 0;
}


// Function: CCanMZD3_Cx4_Bnr::SendSourceInfo @ 0x1aa1f8
unsigned int CCanMZD3_Cx4_Bnr::SendSourceInfo(void)
{
  return 0;
}


// Function: CCanMZD3_Cx4_Bnr::~CCanMZD3_Cx4_Bnr @ 0x1aa1fc
unsigned int * CCanMZD3_Cx4_Bnr::~CCanMZD3_Cx4_Bnr(unsigned int *a0)
{
  *a0 = 0x24e510;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanMZD3_Cx4_Bnr::~CCanMZD3_Cx4_Bnr @ 0x1aa218
unsigned int CCanMZD3_Cx4_Bnr::~CCanMZD3_Cx4_Bnr(unsigned int a0)
{
  _ZN16CCanMZD3_Cx4_BnrD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanMZD3_Cx4_Bnr::DealSWKey @ 0x1aa2c8
void CCanMZD3_Cx4_Bnr::DealSWKey(unsigned int a0,unsigned int a1,int4 a2) // return-dupe x6
{
  unsigned int v1; // r1
  
  switch(a1) {
    case 0xf0:
      if (!a2)
        return;
label_1aa346:
      v1 = 0x10001;
      break;
    case 0xf1:
      if (!a2)
        return;
label_1aa34c:
      v1 = 0x10002;
      break;
    case 0xf2:
      v1 = 0x10059;
      if (!a2)
        return;
      break;
    case 0xf3:
      v1 = 0x1005a;
      if (!a2)
        return;
      break;
    default:
      if (a2 != 1) {
        _ZN4CCan10DealVolKeyEiiii(a0,1,2,a1,a2 == 2,a1,a2);
        return;
      }
      switch(a1) {
        case 1:
          goto label_1aa346;
        case 2:
          goto label_1aa34c;
        case 3:
        case 0x27:
          v1 = 0x10044;
          break;
        case 4:
        case 0x26:
          v1 = 0x10043;
          break;
        default:
          return;
        case 8:
        case 0x29:
          v1 = 0x10000;
          break;
        case 9:
          v1 = 0x10054;
          break;
        case 10:
          v1 = 0x10003;
          break;
        case 0xb:
          v1 = 0x10004;
          break;
        case 0x20:
          v1 = 0x10055;
          break;
        case 0x21:
          v1 = 0x10047;
          break;
        case 0x22:
          v1 = 0x1001b;
          break;
        case 0x23:
          v1 = 0x10039;
          break;
        case 0x24:
          v1 = 0x10049;
          break;
        case 0x25:
          v1 = 0x10048;
          break;
        case 0x28:
          v1 = 0x10029;
          break;
        case 0x2a:
          v1 = 0x10023;
        
      }
    
  }
  _ZN4CCan15HandleKeyDirectEi(a0,v1); // tail-call
  return;
}


// Function: CCanMZD3_Cx4_Bnr::DealBaseInfo @ 0x1aa3d8
void CCanMZD3_Cx4_Bnr::DealBaseInfo(void *a0,uint1 *a1,unsigned int a2,unsigned int a3)
{
  uint1 v1; // r2
  
  ((char *)a0)[0x438] = 1;
  ((char *)a0)[0x439] = 1;
  ((uint1 *)a0)[0x43b] = (uint1)(((uint4)*a1 << 0x19) >> 0x1f);
  ((uint1 *)a0)[0x43a] = *a1 >> 7;
  ((uint1 *)a0)[0x43d] = (uint1)(((uint4)*a1 << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0x43c] = (uint1)(((uint4)*a1 << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0x43e] = (uint1)(((uint4)*a1 << 0x1c) >> 0x1f);
  ((uint1 *)a0)[0x43f] = (uint1)(((uint4)*a1 << 0x1d) >> 0x1f);
  v1 = *a1 & 0xfc;
  if (((uint1 *)a0)[0x10c1] != v1) {
    ((uint1 *)a0)[0x10c1] = v1;
    _ZN4CCan7GotoWinEi(a0,0x80,v1,(int4)a0 + 0x10c0,a3);
  }
  ((unsigned int *)a0)[5] = 1;
  ((unsigned int *)a0)[6] = 1;
  ((uint4 *)a0)[0x1b] = (a1[1] & 0x3f) >> 5;
  ((uint4 *)a0)[0x2c] = (a1[1] & 0x1f) >> 4;
  ((uint4 *)a0)[0x1f] = (a1[1] & 0xf) >> 3;
  return;
}


// Function: CCanMZD3_Cx4_Bnr::DealDis @ 0x1aa45e
void CCanMZD3_Cx4_Bnr::DealDis(void *a0,uint1 *a1)
{
  int4 v1; // r3
  
  ((unsigned int *)a0)[5] = 1;
  ((unsigned int *)a0)[6] = 1;
  if (0 <= (int4)((uint4)*a1 << 0x1f)) // branch-flip
    v1 = 0xffffff;
  else {
    v1 = (uint4)a1[3] + ((uint4)a1[2] + (uint4)a1[1] * 0x100) * 0x100;
  }
  ((int4 *)a0)[0x16] = v1;
  return;
}


// Function: CCanMZD3_Cx4_Bnr::DealRpm @ 0x1aa482
void CCanMZD3_Cx4_Bnr::DealRpm(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[5] = 1;
  ((unsigned int *)a0)[6] = 1;
  ((int4 *)a0)[0xb] = (uint4)*a1 + (uint4)a1[1] * 0x100;
  return;
}


// Function: CCanMZD3_Cx4_Bnr::DealSpeed @ 0x1aa494
void CCanMZD3_Cx4_Bnr::DealSpeed(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[5] = 1;
  ((unsigned int *)a0)[6] = 1;
  ((int4 *)a0)[10] = (uint4)*a1 + (uint4)a1[1] * 0x100;
  return;
}


// Function: CCanMZD3_Cx4_Bnr::DealWaterTemp @ 0x1aa4a6
void CCanMZD3_Cx4_Bnr::DealWaterTemp(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[5] = 1;
  ((unsigned int *)a0)[6] = 1;
  ((uint4 *)a0)[0xc] = (uint4)*a1;
  return;
}


// Function: CCanMZD3_Cx4_Bnr::DealCdSta @ 0x1aa4b2
void CCanMZD3_Cx4_Bnr::DealCdSta(void *a0,uint1 *a1,unsigned int a2,unsigned int a3)
{
  uint1 v1;
  
  memset((void *)((int4)a0 + 0xf18),0,0x14);
  ((unsigned int *)a0)[0x3c6] = 1;
  ((unsigned int *)a0)[0x3c7] = 1;
  ((uint4 *)a0)[0x3c8] = (uint4)(*a1 >> 7);
  ((uint4 *)a0)[0x3c9] = *a1 & 0xf;
  v1 = a1[3];
  ((int4 *)a0)[0x3ca] = (uint4)a1[4] + (uint4)v1 * 0x100;
  _ZN4CCan7GotoWinEi(a0,199,(uint4)v1,a3); // tail-call
  return;
}


// Function: CCanMZD3_Cx4_Bnr::DealCdPlayInfo @ 0x1aa4fa
void CCanMZD3_Cx4_Bnr::DealCdPlayInfo(void *a0,void *a1,unsigned int a2,unsigned int a3)
{
  uint1 v1;
  
  memset((void *)((int4)a0 + 0xf2c),0,0x30);
  ((unsigned int *)a0)[0x3cb] = 1;
  ((unsigned int *)a0)[0x3cc] = 1;
  ((uint4 *)a0)[0x3cd] = (uint4)((uint1 *)a1)[1];
  ((uint4 *)a0)[0x3ce] = (uint4)(((uint1 *)a1)[2] >> 4);
  ((uint4 *)a0)[0x3cf] = ((uint1 *)a1)[2] & 0xf;
  ((int4 *)a0)[0x3d0] = (uint4)((uint1 *)a1)[4] + (uint4)((uint1 *)a1)[3] * 0x100;
  ((int4 *)a0)[0x3d1] = (uint4)((uint1 *)a1)[6] + (uint4)((uint1 *)a1)[5] * 0x100;
  ((int4 *)a0)[0x3d2] = (uint4)((uint1 *)a1)[8] + (uint4)((uint1 *)a1)[7] * 0x100;
  v1 = ((uint1 *)a1)[9];
  ((int4 *)a0)[0x3d3] = (uint4)((uint1 *)a1)[10] + (uint4)v1 * 0x100;
  _ZN4CCan7GotoWinEi(a0,199,(uint4)v1,a3); // tail-call
  return;
}


// Function: CCanMZD3_Cx4_Bnr::DealCdID3 @ 0x1aa56c
void CCanMZD3_Cx4_Bnr::DealCdID3(void *a0,char *a1,uint4 a2) // return-dupe
{
  char v1;
  bool v2; // r2
  uint4 v3; // r2
  int4 v4; // r4
  void *v5; // r4
  
  ((unsigned int *)a0)[0x3d7] = 1;
  ((unsigned int *)a0)[0x3d8] = 1;
  v1 = *a1;
  v4 = (int4)a0 + 0xf60;
  if (v1) {
    if (v1 != '\x02') { // branch-flip
      v5 = NULL;
      if (v1 != '\x03') goto label_1aa59a;
      v4 = (int4)a0 + 4000;
    }
    else {
      v4 = (int4)a0 + 0xf80;
    }
  }
  v5 = (void *)(v4 + 4);
label_1aa59a:
  if (v5) // branch-flip
    v2 = (bool)(a1[1] & 1);
  else {
    v2 = 0;
  }
  if (v2) {
    ((uint4 *)a0)[0x3f1] = (uint4)((uint1)a1[1] >> 4);
    memset(v5,0,0x20);
    if (3 <= a2) {
      v3 = a2 - 2 & 0xff;
      if (0x1f <= v3)
        v3 = 0x1f;
      memcpy(v5,&a1[2],v3);
      return;
    }
    return;
  }
  return;
}


// Function: CCanMZD3_Cx4_Bnr::DealEPS @ 0x1aa5d4
void CCanMZD3_Cx4_Bnr::DealEPS(void *a0,void *a1) // return-dupe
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
    if (-0x1200 <= v1) goto label_1aa61e;
    v2 = 0xee00;
  }
  ((unsigned short *)a0)[0x221] = v2;
label_1aa61e:
  v1 = __aeabi_idiv(((int2 *)a0)[0x221] * 0x438,0x1200);
  ((int2 *)a0)[0x221] = v1;
  if (v1 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v1;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanMZD3_Cx4_Bnr::CalcRadar @ 0x1aa64c
char CCanMZD3_Cx4_Bnr::CalcRadar(unsigned int a0,int4 a1)
{
  uint4 v1; // r1
  
  v1 = a1 - 1U & 0xff;
  if (v1 <= 3)
    return *(char *)(v1 + 0x244f3a);
  return 0;
}


// Function: CCanMZD3_Cx4_Bnr::DealRadar @ 0x1aa664
void CCanMZD3_Cx4_Bnr::DealRadar(void *a0,void *a1)
{
  char v1;
  unsigned int v2; // r0
  unsigned long long v3;
  
  memset((void *)((int4)a0 + 0x2dc),0,0x1c);
  ((unsigned int *)a0)[0xb7] = 1;
  ((unsigned int *)a0)[0xb8] = 1;
  v1 = ((char *)a1)[1];
  ((unsigned int *)a0)[0xb9] = _ZN16CCanMZD3_Cx4_Bnr9CalcRadarEh(a0,(uint1)v1);
  v2 = _ZN16CCanMZD3_Cx4_Bnr9CalcRadarEh(a0,(uint1)((char *)a1)[2]);
  ((unsigned int *)a0)[0xba] = v2;
  ((unsigned int *)a0)[0xbb] = v2;
  v3 = _ZN16CCanMZD3_Cx4_Bnr9CalcRadarEh(a0,(uint1)((char *)a1)[3]);
  ((unsigned int *)a0)[0xbc] = (int4)v3;
  ((unsigned int *)a0)[0xbd] = _Z12GetTickCountv((int4)v3,(int4)((uint8)v3 >> 0x20));
  memset((void *)((int4)a0 + 0x2f8),0,0x1c);
  ((unsigned int *)a0)[0xbe] = 1;
  ((unsigned int *)a0)[0xbf] = 1;
  v1 = ((char *)a1)[4];
  ((unsigned int *)a0)[0xc0] = _ZN16CCanMZD3_Cx4_Bnr9CalcRadarEh(a0,(uint1)v1);
  v2 = _ZN16CCanMZD3_Cx4_Bnr9CalcRadarEh(a0,(uint1)((char *)a1)[5]);
  ((unsigned int *)a0)[0xc1] = v2;
  ((unsigned int *)a0)[0xc2] = v2;
  v3 = _ZN16CCanMZD3_Cx4_Bnr9CalcRadarEh(a0,(uint1)((char *)a1)[6]);
  ((unsigned int *)a0)[0xc3] = (int4)v3;
  ((unsigned int *)a0)[0xc4] = _Z12GetTickCountv((int4)v3,(int4)((uint8)v3 >> 0x20));
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanMZD3_Cx4_Bnr::DealSetInfo @ 0x1aa702
void CCanMZD3_Cx4_Bnr::DealSetInfo(void *a0,uint1 *a1) // return-dupe
{
  ((unsigned int *)a0)[0x3f2] = 1;
  ((unsigned int *)a0)[0x3f3] = 1;
  ((uint4 *)a0)[0x3f4] = (uint4)(*a1 >> 7);
  ((uint4 *)a0)[0x3f5] = (*a1 & 0x7f) >> 4;
  ((uint4 *)a0)[0x3f6] = (*a1 & 0xf) >> 2;
  ((uint4 *)a0)[0x3f7] = *a1 & 3;
  ((uint4 *)a0)[0x3f8] = (uint4)(a1[1] >> 7);
  ((uint4 *)a0)[0x3f9] = (a1[1] & 0x7f) >> 6;
  ((uint4 *)a0)[0x3fa] = (a1[1] & 0x3f) >> 5;
  ((uint4 *)a0)[0x3fb] = (a1[1] & 0x1f) >> 4;
  ((uint4 *)a0)[0x3fc] = (a1[1] & 0xf) >> 2;
  ((uint4 *)a0)[0x3fd] = a1[1] & 3;
  ((uint4 *)a0)[0x3fe] = (uint4)(a1[2] >> 7);
  ((uint4 *)a0)[0x3ff] = (a1[2] & 0x7f) >> 6;
  ((uint4 *)a0)[0x400] = (a1[2] & 0x3f) >> 5;
  ((uint4 *)a0)[0x401] = (a1[2] & 0x1f) >> 4;
  ((uint4 *)a0)[0x402] = (a1[2] & 0xf) >> 3;
  ((uint4 *)a0)[0x403] = (a1[2] & 7) >> 2;
  ((uint4 *)a0)[0x404] = a1[2] & 3;
  ((uint4 *)a0)[0x405] = (uint4)(a1[3] >> 6);
  ((uint4 *)a0)[0x406] = (a1[3] & 0x3f) >> 3;
  ((uint4 *)a0)[0x407] = a1[3] & 7;
  ((uint4 *)a0)[0x408] = (uint4)a1[4];
  ((uint4 *)a0)[0x409] = (uint4)a1[5];
  ((uint4 *)a0)[0x40a] = (uint4)a1[6];
  if (((int4 *)a0)[0x3bf] <= 7)
    return;
  ((uint4 *)a0)[0x40c] = (uint4)(a1[7] >> 7);
  ((uint4 *)a0)[0x40d] = (a1[7] & 0x7f) >> 6;
  ((uint4 *)a0)[0x40e] = (a1[7] & 0x3f) >> 4;
  ((uint4 *)a0)[0x40f] = (a1[7] & 0xf) >> 3;
  ((uint4 *)a0)[0x40c] = (uint4)(a1[7] >> 7);
  ((uint4 *)a0)[0x410] = (a1[7] & 7) >> 1;
  return;
}


// Function: CCanMZD3_Cx4_Bnr::DealAveOilHis @ 0x1aa80c
void CCanMZD3_Cx4_Bnr::DealAveOilHis(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x411] = 1;
  ((unsigned int *)a0)[0x412] = 1;
  ((int4 *)a0)[0x413] = (uint4)a1[1] + (uint4)*a1 * 0x100;
  ((int4 *)a0)[0x414] = (uint4)a1[3] + (uint4)a1[2] * 0x100;
  ((int4 *)a0)[0x415] = (uint4)a1[5] + (uint4)a1[4] * 0x100;
  ((int4 *)a0)[0x416] = (uint4)a1[7] + (uint4)a1[6] * 0x100;
  ((int4 *)a0)[0x417] = (uint4)a1[9] + (uint4)a1[8] * 0x100;
  ((int4 *)a0)[0x418] = (uint4)a1[0xb] + (uint4)a1[10] * 0x100;
  ((int4 *)a0)[0x419] = (uint4)a1[0xd] + (uint4)a1[0xc] * 0x100;
  ((int4 *)a0)[0x41a] = (uint4)a1[0xf] + (uint4)a1[0xe] * 0x100;
  ((unsigned int *)a0)[5] = 1;
  ((unsigned int *)a0)[6] = 1;
  ((int4 *)a0)[0x13] = (uint4)a1[1] + (uint4)*a1 * 0x100;
  return;
}


// Function: CCanMZD3_Cx4_Bnr::DealMinOilInfo @ 0x1aa87c
void CCanMZD3_Cx4_Bnr::DealMinOilInfo(int4 a0,uint1 *a1)
{
  *(unsigned int *)(a0 + 0x106c) = 1;
  *(unsigned int *)(a0 + 0x1070) = 1;
  *(uint4 *)(a0 + 0x1074) = (uint4)a1[1] + (uint4)*a1 * 0x100;
  *(uint4 *)(a0 + 0x1078) = (uint4)a1[3] + (uint4)a1[2] * 0x100;
  *(uint4 *)(a0 + 0x107c) = (uint4)a1[5] + (uint4)a1[4] * 0x100;
  *(uint4 *)(a0 + 0x1080) = (uint4)a1[7] + (uint4)a1[6] * 0x100;
  *(uint4 *)(a0 + 0x1084) = (uint4)a1[9] + (uint4)a1[8] * 0x100;
  *(uint4 *)(a0 + 0x1088) = (uint4)a1[0xb] + (uint4)a1[10] * 0x100;
  *(uint4 *)(a0 + 0x108c) = (uint4)a1[0xd] + (uint4)a1[0xc] * 0x100;
  *(uint4 *)(a0 + 0x1090) = (uint4)a1[0xf] + (uint4)a1[0xe] * 0x100;
  *(uint4 *)(a0 + 0x1094) = (uint4)a1[0x11] + (uint4)a1[0x10] * 0x100;
  *(uint4 *)(a0 + 0x1098) = (uint4)a1[0x13] + (uint4)a1[0x12] * 0x100;
  *(uint4 *)(a0 + 0x109c) = (uint4)a1[0x15] + (uint4)a1[0x14] * 0x100;
  *(uint4 *)(a0 + 0x10a0) = (uint4)a1[0x17] + (uint4)a1[0x16] * 0x100;
  *(uint4 *)(a0 + 0x10a4) = (uint4)a1[0x19] + (uint4)a1[0x18] * 0x100;
  *(uint4 *)(a0 + 0x10a8) = (uint4)a1[0x1b] + (uint4)a1[0x1a] * 0x100;
  *(uint4 *)(a0 + 0x10ac) = (uint4)a1[0x1d] + (uint4)a1[0x1c] * 0x100;
  return;
}


// Function: CCanMZD3_Cx4_Bnr::DealSet2 @ 0x1aa928
void CCanMZD3_Cx4_Bnr::DealSet2(int4 a0,uint1 *a1)
{
  *(char *)(a0 + 0x10b0) = 1;
  *(char *)(a0 + 0x10b1) = 1;
  *(uint1 *)(a0 + 0x10b2) = *a1 >> 7;
  *(uint1 *)(a0 + 0x10b3) = (uint1)(((uint4)*a1 << 0x19) >> 0x1f);
  *(uint1 *)(a0 + 0x10b4) = (uint1)(((uint4)*a1 << 0x1a) >> 0x1d);
  *(uint1 *)(a0 + 0x10b5) = (uint1)(((uint4)*a1 << 0x1d) >> 0x1f);
  *(uint1 *)(a0 + 0x10b6) = (uint1)(((uint4)*a1 << 0x1e) >> 0x1f);
  *(uint1 *)(a0 + 0x10b7) = (uint1)(((uint4)*a1 << 0x1f) >> 0x1f);
  *(uint1 *)(a0 + 0x10b8) = a1[1] >> 6;
  *(uint1 *)(a0 + 0x10b9) = (uint1)(((uint4)a1[1] << 0x1a) >> 0x1f);
  *(uint1 *)(a0 + 0x10ba) = (uint1)(((uint4)a1[1] << 0x1b) >> 0x1e);
  *(uint1 *)(a0 + 0x10bb) = (uint1)(((uint4)a1[1] << 0x1d) >> 0x1e);
  *(uint1 *)(a0 + 0x10bc) = a1[2] >> 7;
  *(uint1 *)(a0 + 0x10bd) = (uint1)(((uint4)a1[2] << 0x19) >> 0x1e);
  *(uint1 *)(a0 + 0x10be) = (uint1)(((uint4)a1[2] << 0x1b) >> 0x1e);
  *(uint1 *)(a0 + 0x10bf) = (uint1)(((uint4)a1[2] << 0x1d) >> 0x1f);
  *(uint1 *)(a0 + 0x10c0) = (uint1)(((uint4)a1[2] << 0x1e) >> 0x1f);
  return;
}


// Function: CCanMZD3_Cx4_Bnr::DealVer @ 0x1aa9ce
void CCanMZD3_Cx4_Bnr::DealVer(void *a0,char *a1)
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


// Function: CCanMZD3_Cx4_Bnr::HandleCanCmd @ 0x1aaa06
unsigned int CCanMZD3_Cx4_Bnr::HandleCanCmd(void *a0,void *a1,unsigned int a2,unsigned int a3)
{
  uint1 v1;
  int4 v2; // r1
  
  v2 = (int4)a1 + 3;
  ((uint4 *)a0)[0x3bf] = (uint4)((uint1 *)a1)[2];
  v1 = ((uint1 *)a1)[1];
  if (v1 != 9) { // branch-flip
    if (10 <= v1) { // branch-flip
      if (v1 != 0x10) { // branch-flip
        if (0x11 <= v1) { // branch-flip
          if (v1 != 0x68) { // branch-flip
            if (0x69 <= v1) { // branch-flip
              if (v1 != 0x6a) { // branch-flip
                if (v1 == 0x7f)
                  _ZN16CCanMZD3_Cx4_Bnr7DealVerEPh(a0,v2,0x7f);
              }
              else {
                _ZN16CCanMZD3_Cx4_Bnr9DealSpeedEPh(a0,v2);
              }
            }
            else if (v1 == 0x11)
              _ZN16CCanMZD3_Cx4_Bnr13DealWaterTempEPh(a0,v2);
          }
          else {
            _ZN16CCanMZD3_Cx4_Bnr7DealRpmEPh(a0,v2);
          }
        }
        else if (v1 != 0xc) { // branch-flip
          if (v1 != 0xd) { // branch-flip
            if (v1 == 0xb)
              _ZN16CCanMZD3_Cx4_Bnr13DealAveOilHisEPh(a0,v2);
          }
          else {
            _ZN16CCanMZD3_Cx4_Bnr8DealSet2EPh(a0,v2);
          }
        }
        else {
          _ZN16CCanMZD3_Cx4_Bnr14DealMinOilInfoEPh(a0,v2);
        }
      }
      else {
        _ZN16CCanMZD3_Cx4_Bnr7DealDisEPh(a0,v2);
      }
    }
    else if (v1 != 5) { // branch-flip
      if (6 <= v1) { // branch-flip
        if (v1 != 7) { // branch-flip
          if (8 <= v1) // branch-flip
            _ZN16CCanMZD3_Cx4_Bnr9DealRadarEPh(a0,v2,v1);
          else {
            _ZN16CCanMZD3_Cx4_Bnr9DealCdID3EPhh(a0,v2,(uint1)((char *)a1)[2]);
          }
        }
        else {
          _ZN16CCanMZD3_Cx4_Bnr7DealEPSEPh();
        }
      }
      else if (v1 != 2) { // branch-flip
        if (v1 != 4) { // branch-flip
          if (v1 == 1)
            _ZN16CCanMZD3_Cx4_Bnr9DealSWKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
        }
        else {
          _ZN16CCanMZD3_Cx4_Bnr9DealCdStaEPh(a0,v2,4);
        }
      }
      else {
        _ZN16CCanMZD3_Cx4_Bnr12DealBaseInfoEPh(a0,v2,2);
      }
    }
    else {
      _ZN16CCanMZD3_Cx4_Bnr14DealCdPlayInfoEPh(a0,v2,5);
    }
  }
  else {
    _ZN16CCanMZD3_Cx4_Bnr11DealSetInfoEPh(a0,v2,a1,9,a3);
  }
  return 0;
}


// Function: CCanMZD3_Cx4_Bnr::Start @ 0x1aab74
unsigned int CCanMZD3_Cx4_Bnr::Start(int4 *a0)
{
  _ZN4CCan10DisconnectEv();
  _Z5Sleepi(10);
  (**(code **)(*a0 + 0x18))(a0);
  _Z5Sleepi(10);
  _ZN16CCanMZD3_Cx4_Bnr7RpmInitEh(a0,0);
  _Z5Sleepi(10);
  _ZN16CCanMZD3_Cx4_Bnr9SpeedInitEh(a0,0);
  return 0;
}

