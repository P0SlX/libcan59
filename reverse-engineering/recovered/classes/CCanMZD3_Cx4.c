// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanMZD3_Cx4::Query @ 0x14699a
void CCanMZD3_Cx4::Query(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0x83,&v1,2,a0);
  return;
}


// Function: CCanMZD3_Cx4::CarSet @ 0x146a06
void CCanMZD3_Cx4::CarSet(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0x84,&v1,2,a0);
  return;
}


// Function: CCanMZD3_Cx4::CdCtrl @ 0x1469b2
void CCanMZD3_Cx4::CdCtrl(int4 *a0,int4 a1,unsigned int a2,unsigned int a3) // ternary x3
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


// Function: CCanMZD3_Cx4::CCanMZD3_Cx4 @ 0x146188
unsigned int * CCanMZD3_Cx4::CCanMZD3_Cx4(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x24a0c0;
  _ZN4CCan10SetCanTypeEj(a0,0x45);
  *(char *)&a0[0x42c] = 0;
  a0[0x42d] = 0;
  memset(&a0[0x3c6],0,0x14);
  memset(&a0[0x3cb],0,0x30);
  memset(&a0[0x3d7],0,0x6c);
  memset(&a0[0x3f2],0,0x7c);
  memset(&a0[0x411],0,0x28);
  memset(&a0[0x41b],0,0x44);
  a0[0x109] = 1;
  a0[0x108] = 1;
  a0[0x10b] = 1;
  return a0;
}


// Function: CCanMZD3_Cx4::Stop @ 0x146134
unsigned int CCanMZD3_Cx4::Stop(void)
{
  return 0;
}


// Function: CCanMZD3_Cx4::SendSourceInfo @ 0x146138
unsigned int CCanMZD3_Cx4::SendSourceInfo(void)
{
  return 0;
}


// Function: CCanMZD3_Cx4::Start @ 0x14613c
unsigned int CCanMZD3_Cx4::Start(int4 *a0)
{
  _ZN4CCan10DisconnectEv();
  _Z5Sleepi(10);
  (**(code **)(*a0 + 0x18))(a0);
  return 0;
}


// Function: CCanMZD3_Cx4::~CCanMZD3_Cx4 @ 0x146158
unsigned int * CCanMZD3_Cx4::~CCanMZD3_Cx4(unsigned int *a0)
{
  *a0 = 0x24a0c0;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanMZD3_Cx4::~CCanMZD3_Cx4 @ 0x146174
unsigned int CCanMZD3_Cx4::~CCanMZD3_Cx4(unsigned int a0)
{
  _ZN12CCanMZD3_Cx4D2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanMZD3_Cx4::DealSWKey @ 0x146218
void CCanMZD3_Cx4::DealSWKey(unsigned int a0,unsigned int a1,int4 a2) // return-dupe x6
{
  unsigned int v1; // r1
  
  switch(a1) {
    case 0xf0:
      if (!a2)
        return;
label_146296:
      v1 = 0x10001;
      break;
    case 0xf1:
      if (!a2)
        return;
label_14629c:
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
          goto label_146296;
        case 2:
          goto label_14629c;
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
          v1 = 0x10000;
          break;
        case 9:
        case 0x22:
          v1 = 0x1001b;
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
        case 0x23:
          v1 = 0x1002d;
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
        case 0x29:
          v1 = 0x10012;
          break;
        case 0x2a:
          v1 = 0x10023;
        
      }
    
  }
  _ZN4CCan15HandleKeyDirectEi(a0,v1); // tail-call
  return;
}


// Function: CCanMZD3_Cx4::DealBaseInfo @ 0x146328
void CCanMZD3_Cx4::DealBaseInfo(void *a0,uint1 *a1,unsigned int a2,unsigned int a3)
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
  if (((uint1 *)a0)[0x10b0] != v1) {
    ((uint1 *)a0)[0x10b0] = v1;
    _ZN4CCan7GotoWinEi(a0,0x80,v1,(int4)a0 + 0x1080,a3);
  }
  ((unsigned int *)a0)[5] = 1;
  ((unsigned int *)a0)[6] = 1;
  ((uint4 *)a0)[0x1f] = a1[1] & 1;
  return;
}


// Function: CCanMZD3_Cx4::DealObdBaseInfo1 @ 0x1463a0
void CCanMZD3_Cx4::DealObdBaseInfo1(void *a0,uint1 *a1)
{
  uint1 v1;
  uint1 v2;
  char v3 [16]; // q12
  
  if (_ZN10CCanHanler10GetFsCanTpEv() != 0xf3)
    return;
  ((unsigned int *)a0)[5] = 1;
  ((unsigned int *)a0)[6] = 1;
  ((int4 *)a0)[0xb] = (uint4)*a1 + (uint4)a1[1] * 0x100;
  ((uint4 *)a0)[10] = (uint4)a1[2];
  ((uint4 *)a0)[0xc] = (uint4)a1[3];
  v1 = a1[5];
  v2 = a1[4];
  ((unsigned int *)a0)[0x114] = 1;
  ((unsigned int *)a0)[0x115] = 1;
  ((int4 *)a0)[0x18] = (uint4)v2 + (uint4)v1 * 0x100;
  ((unsigned int *)a0)[0x117] = 0;
  v1 = a1[6];
  ((int4 *)a0)[0x116] = (char)v1 * 10;
  if (0x4b0 <= (char)v1 * 10 + 399U)
    ((unsigned int *)a0)[0x116] = 0xfffffc18;
  switch(0x1ff500) {
    case 0x1ff500:
      VectorShiftLeft(v3,0xc,0x20,1);
      __gnu_unwind_execute(3,"[lgb]CanNative","m_OutTemp.Val = %d",((unsigned int *)a0)[0x116],"m_OutTemp.Val = %d",&Stack00000000); // tail-call
      return;
    
  }
}


// Function: CCanMZD3_Cx4::DealObdBaseInfo2 @ 0x146424
void CCanMZD3_Cx4::DealObdBaseInfo2(void *a0,uint1 *a1) // return-dupe
{
  if (_ZN10CCanHanler10GetFsCanTpEv() != 0xf3)
    return;
  ((unsigned int *)a0)[5] = 1;
  ((unsigned int *)a0)[6] = 1;
  ((uint4 *)a0)[0x14] = (uint4)*a1;
  ((uint4 *)a0)[0x2a] = (uint4)a1[1];
  return;
}


// Function: CCanMZD3_Cx4::DealCdSta @ 0x146444
void CCanMZD3_Cx4::DealCdSta(void *a0,uint1 *a1,unsigned int a2,unsigned int a3)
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


// Function: CCanMZD3_Cx4::DealCdPlayInfo @ 0x14648c
void CCanMZD3_Cx4::DealCdPlayInfo(void *a0,void *a1,unsigned int a2,unsigned int a3)
{
  uint1 v1;
  uint1 v2;
  
  memset((void *)((int4)a0 + 0xf2c),0,0x30);
  ((unsigned int *)a0)[0x3cb] = 1;
  ((unsigned int *)a0)[0x3cc] = 1;
  ((uint4 *)a0)[0x3cd] = (uint4)((uint1 *)a1)[1];
  ((uint4 *)a0)[0x3ce] = (uint4)(((uint1 *)a1)[2] >> 4);
  ((uint4 *)a0)[0x3cf] = ((uint1 *)a1)[2] & 0xf;
  if (_ZN10CCanHanler10GetFsCanTpEv() != 0xf3) { // branch-flip
    ((int4 *)a0)[0x3d0] = (uint4)((uint1 *)a1)[4] + (uint4)((uint1 *)a1)[3] * 0x100;
    ((int4 *)a0)[0x3d1] = (uint4)((uint1 *)a1)[6] + (uint4)((uint1 *)a1)[5] * 0x100;
    ((int4 *)a0)[0x3d2] = (uint4)((uint1 *)a1)[8] + (uint4)((uint1 *)a1)[7] * 0x100;
    v1 = ((uint1 *)a1)[9];
    v2 = ((uint1 *)a1)[10];
  }
  else {
    ((int4 *)a0)[0x3d0] = (uint4)((uint1 *)a1)[8] + (uint4)((uint1 *)a1)[7] * 0x100;
    ((int4 *)a0)[0x3d1] = (uint4)((uint1 *)a1)[10] + (uint4)((uint1 *)a1)[9] * 0x100;
    ((int4 *)a0)[0x3d2] = (uint4)((uint1 *)a1)[0xc] + (uint4)((uint1 *)a1)[0xb] * 0x100;
    v1 = ((uint1 *)a1)[0xd];
    v2 = ((uint1 *)a1)[0xe];
  }
  ((int4 *)a0)[0x3d3] = (uint4)v2 + (uint4)v1 * 0x100;
  _ZN4CCan7GotoWinEi(a0,199,(uint4)v1,a3); // tail-call
  return;
}


// Function: CCanMZD3_Cx4::DealCdID3 @ 0x146530
void CCanMZD3_Cx4::DealCdID3(void *a0,char *a1,uint4 a2) // return-dupe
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
      if (v1 != '\x03') goto label_14655e;
      v4 = (int4)a0 + 4000;
    }
    else {
      v4 = (int4)a0 + 0xf80;
    }
  }
  v5 = (void *)(v4 + 4);
label_14655e:
  if (v5) // branch-flip
    v2 = (bool)(a1[1] & 1);
  else {
    v2 = 0;
  }
  if (!v2)
    return;
  ((uint4 *)a0)[0x3f1] = (uint4)((uint1)a1[1] >> 4);
  memset(v5,0,0x20);
  if (a2 <= 2)
    return;
  v3 = a2 - 2 & 0xff;
  if (0x1f <= v3)
    v3 = 0x1f;
  memcpy_veneer(v5,&a1[2],v3); // tail-call
  return;
}


// Function: CCanMZD3_Cx4::DealEPS @ 0x146598
void CCanMZD3_Cx4::DealEPS(void *a0,void *a1) // return-dupe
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
    if (-0x1200 <= v1) goto label_1465e2;
    v2 = 0xee00;
  }
  ((unsigned short *)a0)[0x221] = v2;
label_1465e2:
  v1 = __aeabi_idiv(((int2 *)a0)[0x221] * 0x438,0x1200);
  ((int2 *)a0)[0x221] = v1;
  if (v1 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v1;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanMZD3_Cx4::CalcRadar @ 0x146610
char CCanMZD3_Cx4::CalcRadar(unsigned int a0,int4 a1)
{
  uint4 v1; // r1
  
  v1 = a1 - 1U & 0xff;
  if (v1 <= 3)
    return *(char *)(v1 + 0x242260);
  return 0;
}


// Function: CCanMZD3_Cx4::DealRadar @ 0x146628
void CCanMZD3_Cx4::DealRadar(void *a0,void *a1)
{
  char v1;
  unsigned int v2; // r0
  unsigned long long v3;
  
  memset((void *)((int4)a0 + 0x2dc),0,0x1c);
  ((unsigned int *)a0)[0xb7] = 1;
  ((unsigned int *)a0)[0xb8] = 1;
  v1 = ((char *)a1)[1];
  ((unsigned int *)a0)[0xb9] = _ZN12CCanMZD3_Cx49CalcRadarEh(a0,(uint1)v1);
  v2 = _ZN12CCanMZD3_Cx49CalcRadarEh(a0,(uint1)((char *)a1)[2]);
  ((unsigned int *)a0)[0xba] = v2;
  ((unsigned int *)a0)[0xbb] = v2;
  v3 = _ZN12CCanMZD3_Cx49CalcRadarEh(a0,(uint1)((char *)a1)[3]);
  ((unsigned int *)a0)[0xbc] = (int4)v3;
  ((unsigned int *)a0)[0xbd] = _Z12GetTickCountv((int4)v3,(int4)((uint8)v3 >> 0x20));
  memset((void *)((int4)a0 + 0x2f8),0,0x1c);
  ((unsigned int *)a0)[0xbe] = 1;
  ((unsigned int *)a0)[0xbf] = 1;
  v1 = ((char *)a1)[4];
  ((unsigned int *)a0)[0xc0] = _ZN12CCanMZD3_Cx49CalcRadarEh(a0,(uint1)v1);
  v2 = _ZN12CCanMZD3_Cx49CalcRadarEh(a0,(uint1)((char *)a1)[5]);
  ((unsigned int *)a0)[0xc1] = v2;
  ((unsigned int *)a0)[0xc2] = v2;
  v3 = _ZN12CCanMZD3_Cx49CalcRadarEh(a0,(uint1)((char *)a1)[6]);
  ((unsigned int *)a0)[0xc3] = (int4)v3;
  ((unsigned int *)a0)[0xc4] = _Z12GetTickCountv((int4)v3,(int4)((uint8)v3 >> 0x20));
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanMZD3_Cx4::DealSetInfo @ 0x1466c6
void CCanMZD3_Cx4::DealSetInfo(void *a0,uint1 *a1) // return-dupe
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
  ((uint4 *)a0)[0x40b] = (uint4)(a1[7] >> 7);
  return;
}


// Function: CCanMZD3_Cx4::DealAveOilHis @ 0x1467a6
void CCanMZD3_Cx4::DealAveOilHis(void *a0,uint1 *a1)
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


// Function: CCanMZD3_Cx4::DealMinOilInfo @ 0x146816
void CCanMZD3_Cx4::DealMinOilInfo(int4 a0,uint1 *a1)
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


// Function: CCanMZD3_Cx4::DealVer @ 0x1468c2
void CCanMZD3_Cx4::DealVer(void *a0,char *a1)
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


// Function: CCanMZD3_Cx4::HandleCanCmd @ 0x1468fa
unsigned int CCanMZD3_Cx4::HandleCanCmd(void *a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x15
{
  uint1 v1;
  int4 v2; // r1
  
  v2 = (int4)a1 + 3;
  ((uint4 *)a0)[0x3bf] = (uint4)((uint1 *)a1)[2];
  v1 = ((uint1 *)a1)[1];
  if (v1 == 8) {
    _ZN12CCanMZD3_Cx49DealRadarEPh(a0,v2,a1,8,a3);
    return 0;
  }
  if (8 < v1) {
    if (v1 == 0xc) {
      _ZN12CCanMZD3_Cx414DealMinOilInfoEPh(a0,v2);
      return 0;
    }
    if (0xc < v1) {
      if (v1 == 0x31) {
        _ZN12CCanMZD3_Cx416DealObdBaseInfo2EPh();
        return 0;
      }
      if (v1 != 0x7f) {
        if (v1 != 0x30)
          return 0;
        _ZN12CCanMZD3_Cx416DealObdBaseInfo1EPh(a0,v2);
        return 0;
      }
      _ZN12CCanMZD3_Cx47DealVerEPh(a0,v2,0x7f);
      return 0;
    }
    if (v1 == 9) {
      _ZN12CCanMZD3_Cx411DealSetInfoEPh(a0,v2);
      return 0;
    }
    if (v1 != 0xb)
      return 0;
    _ZN12CCanMZD3_Cx413DealAveOilHisEPh(a0,v2);
    return 0;
  }
  if (v1 == 4) {
    _ZN12CCanMZD3_Cx49DealCdStaEPh(a0,v2,4);
    return 0;
  }
  if (4 < v1) {
    if (v1 == 6) {
      _ZN12CCanMZD3_Cx49DealCdID3EPhh(a0,v2,(uint1)((char *)a1)[2]);
      return 0;
    }
    if (v1 <= 6) {
      _ZN12CCanMZD3_Cx414DealCdPlayInfoEPh(a0,v2,v1);
      return 0;
    }
    _ZN12CCanMZD3_Cx47DealEPSEPh();
    return 0;
  }
  if (v1 == 1) {
    _ZN12CCanMZD3_Cx49DealSWKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
    return 0;
  }
  if (v1 != 2)
    return 0;
  _ZN12CCanMZD3_Cx412DealBaseInfoEPh(a0,v2,2);
  return 0;
}

