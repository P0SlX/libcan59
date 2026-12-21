// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanCrosstour14::Query @ 0x12e654
void CCanCrosstour14::Query(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0x8d,&v1,2,a0);
  return;
}


// Function: CCanCrosstour14::ConsClear @ 0x12e66c
void CCanCrosstour14::ConsClear(unsigned int a0)
{
  _ZN15CCanCrosstour145QueryEhh(a0,8,3); // tail-call
  return;
}


// Function: CCanCrosstour14::RadioCtrl @ 0x12e628
void CCanCrosstour14::RadioCtrl(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0x83,&v1,2,a0);
  return;
}


// Function: CCanCrosstour14::CamModeSet @ 0x12e640
void CCanCrosstour14::CamModeSet(int4 *a0,undefined3 a1)
{
  (**(code **)(*a0 + 0x2c))(a0,0x8a,&Stackfffffff7,1,a0,CONCAT13((char)a1,a1));
  return;
}


// Function: CCanCrosstour14::CCanCrosstour14 @ 0x12e004
unsigned int * CCanCrosstour14::CCanCrosstour14(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x248d10;
  _ZN4CCan10SetCanTypeEj(a0,0x14);
  memset(&a0[0x3c8],0,0x19c);
  a0[0x449] = 0;
  *(char *)&a0[0x44a] = 0;
  memset(&a0[0x3c6],0,5);
  memset(&a0[0x42f],0,0x38);
  memset(&a0[0x43d],0,0x30);
  ((char *)a0)[0x1129] = 0;
  a0[1099] = 0;
  a0[0x44c] = 0;
  a0[0x10b] = 1;
  a0[0x109] = 1;
  a0[0x108] = 1;
  return a0;
}


// Function: CCanCrosstour14::DealCarInfo @ 0x12e144
void CCanCrosstour14::DealCarInfo(void *a0,uint1 *a1)
{
  uint1 v1;
  unsigned int v2;
  uint4 v3; // r2
  
  v1 = *a1;
  v3 = v1 & 0xfc;
  if (((uint1 *)a0)[0x1128] != v3) {
    ((uint1 *)a0)[0x1128] = (uint1)v3;
    ((char *)a0)[0x438] = 1;
    ((char *)a0)[0x439] = 1;
    ((uint1 *)a0)[0x43a] = (uint1)v3 >> 7;
    ((uint1 *)a0)[0x43b] = (uint1)((v3 << 0x19) >> 0x1f);
    ((uint1 *)a0)[0x43f] = (uint1)((v3 << 0x1d) >> 0x1f);
    ((uint1 *)a0)[0x43c] = (uint1)((v3 << 0x1a) >> 0x1f);
    ((uint1 *)a0)[0x43d] = (uint1)((v3 << 0x1b) >> 0x1f);
    ((uint1 *)a0)[0x43e] = (uint1)((v3 << 0x1c) >> 0x1f);
    if (v1 & 0xfc)
      _ZN4CCan10HandleDoorEv(a0);
  }
  ((char *)a0)[0xf18] = 1;
  ((char *)a0)[0xf19] = 1;
  v1 = a1[1];
  v3 = (v1 & 0x3f) >> 4;
  if ((((uint1 *)a0)[0xf1a] != v3) && (((code **)a0)[0x44c])) {
    if (v3 != 1) // branch-flip
      v2 = 2;
    else {
      v2 = 1;
    }
    (*((code **)a0)[0x44c])(v2);
  }
  ((uint1 *)a0)[0xf1a] = (uint1)(((uint4)v1 << 0x1a) >> 0x1e);
  ((uint1 *)a0)[0xf1b] = a1[1] & 3;
  ((uint1 *)a0)[0xf1c] = a1[2] & 1;
  return;
}


// Function: CCanCrosstour14::DealRadioInfo @ 0x12e1f0
void CCanCrosstour14::DealRadioInfo(void *a0,uint1 *a1)
{
  memset((void *)((int4)a0 + 0xf20),0,0x24);
  ((unsigned int *)a0)[0x3c8] = 1;
  ((unsigned int *)a0)[0x3c9] = 1;
  ((uint4 *)a0)[0x3ca] = (uint4)(*a1 >> 7);
  ((uint4 *)a0)[0x3d0] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[0x3ce] = (*a1 & 0x3f) >> 5;
  ((uint4 *)a0)[0x3cf] = (*a1 & 0x1f) >> 4;
  ((uint4 *)a0)[0x3cb] = *a1 & 0xf;
  ((int4 *)a0)[0x3cc] = (uint4)a1[2] + (uint4)a1[1] * 0x100;
  return;
}


// Function: CCanCrosstour14::DealRadioPreset @ 0x12e24a
void CCanCrosstour14::DealRadioPreset(void *a0,uint1 *a1)
{
  uint1 *v1;
  int4 v2; // r3
  unsigned int *v3; // r4
  int4 v4; // r6
  
  v3 = &((unsigned int *)a0)[0x3df];
  v4 = 6;
  if ('\0' <= (char)*a1) {
    v4 = 0xc;
    v3 = &((unsigned int *)a0)[0x3d1];
  }
  memset(v3,0,0x38);
  *v3 = 1;
  v3[1] = 1;
  v2 = 0;
  do {
    v1 = &a1[1];
    v2 += 1;
    a1 = &a1[2];
    v3[2] = (uint4)*a1 + (uint4)*v1 * 0x100;
    v3 = &v3[1];
  } while (v2 < v4);
  return;
}


// Function: CCanCrosstour14::DealEps @ 0x12e28e
void CCanCrosstour14::DealEps(void *a0,void *a1) // return-dupe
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
    if (-0x1300 <= v1) goto label_12e2d8;
    v2 = 0xed00;
  }
  ((unsigned short *)a0)[0x221] = v2;
label_12e2d8:
  v1 = __aeabi_idiv(((int2 *)a0)[0x221] * 0x438,0x1300);
  ((int2 *)a0)[0x221] = v1;
  if (v1 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v1;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanCrosstour14::CalcRadar @ 0x12e308
char CCanCrosstour14::CalcRadar(unsigned int a0,int4 a1)
{
  uint4 v1; // r1
  
  v1 = a1 - 1U & 0xff;
  if (v1 <= 3)
    return *(char *)(v1 + 0x241df0);
  return 0;
}


// Function: CCanCrosstour14::DealRadar @ 0x12e320
void CCanCrosstour14::DealRadar(void *a0,void *a1)
{
  char v1;
  unsigned int v2; // r0
  unsigned long long v3;
  
  ((unsigned int *)a0)[0xbe] = 1;
  ((unsigned int *)a0)[0xbf] = 1;
  v3 = _Z12GetTickCountv(a0,a1);
  ((unsigned int *)a0)[0xb7] = 1;
  ((unsigned int *)a0)[0xb8] = 1;
  ((unsigned int *)a0)[0xc4] = (int4)v3;
  ((unsigned int *)a0)[0xbd] = _Z12GetTickCountv((int4)v3,(int4)((uint8)v3 >> 0x20));
  v1 = ((char *)a1)[1];
  ((unsigned int *)a0)[0xb9] = _ZN15CCanCrosstour149CalcRadarEh(a0,(uint1)v1);
  v2 = _ZN15CCanCrosstour149CalcRadarEh(a0,(uint1)((char *)a1)[2]);
  ((unsigned int *)a0)[0xba] = v2;
  ((unsigned int *)a0)[0xbb] = v2;
  v1 = ((char *)a1)[3];
  ((unsigned int *)a0)[0xbc] = _ZN15CCanCrosstour149CalcRadarEh(a0,(uint1)v1);
  v1 = ((char *)a1)[4];
  ((unsigned int *)a0)[0xc0] = _ZN15CCanCrosstour149CalcRadarEh(a0,(uint1)v1);
  v2 = _ZN15CCanCrosstour149CalcRadarEh(a0,(uint1)((char *)a1)[5]);
  ((unsigned int *)a0)[0xc1] = v2;
  ((unsigned int *)a0)[0xc2] = v2;
  v1 = ((char *)a1)[6];
  ((unsigned int *)a0)[0xc3] = _ZN15CCanCrosstour149CalcRadarEh(a0,(uint1)v1);
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanCrosstour14::DealRadioList @ 0x12e3a4
void CCanCrosstour14::DealRadioList(uint4 *a0,char *a1) // return-dupe
{
  uint1 v1;
  uint4 v2; // r3
  
  if ('\0' <= *a1) // branch-flip
    a0 = &a0[0x3ed];
  else {
    a0 = &a0[0x40e];
  }
  v2 = (uint1)a1[1];
  if (0x1e <= v2)
    v2 = 0x1e;
  a0[0x20] = v2;
  v1 = a1[2];
  *a0 = 1;
  a0[1] = 1;
  if (0x1e <= ((uint4)v1 - 1 & 0xff))
    return;
  a0[v1 + 1] = (uint4)(uint1)a1[4] + (uint4)(uint1)a1[3] * 0x100;
  return;
}


// Function: CCanCrosstour14::CalcYhlc @ 0x12e3e8
char CCanCrosstour14::CalcYhlc(unsigned int a0,uint4 a1)
{
  if (a1 <= 0xb)
    return *(char *)(a1 + 0x241df4);
  return 100;
}


// Function: CCanCrosstour14::DealFuel @ 0x12e400
void CCanCrosstour14::DealFuel(int4 a0,char *a1,unsigned int a2,unsigned int a3) // return-dupe
{
  char v1;
  char v2;
  int4 v3; // r3
  
  if (*a1 == '\x01') {
    memset((void *)(a0 + 0x10bc),0,0x38);
    *(unsigned int *)(a0 + 0x10bc) = 1;
    *(unsigned int *)(a0 + 0x10c0) = 1;
    *(uint4 *)(a0 + 0x10c4) = (uint4)(uint1)a1[1];
    *(uint4 *)(a0 + 0x10c8) = (uint4)(uint1)a1[3] + (uint4)(uint1)a1[2] * 0x100;
    *(uint4 *)(a0 + 0x10cc) = (uint4)(uint1)a1[5] + (uint4)(uint1)a1[4] * 0x100;
    *(uint4 *)(a0 + 0x10d0) = (uint4)(uint1)a1[7] + (uint4)(uint1)a1[6] * 0x100;
    *(uint4 *)(a0 + 0x10d4) = (uint4)(uint1)a1[10] + ((uint4)(uint1)a1[9] + (uint4)(uint1)a1[8] * 0x100) * 0x100;
    v1 = a1[0xb];
    v3 = (uint4)(uint1)a1[0xc] + (uint4)(uint1)v1 * 0x100;
    *(int4 *)(a0 + 0x10d8) = v3;
    v2 = a1[0xe];
    *(unsigned int *)(a0 + 0x10dc) = _ZN15CCanCrosstour148CalcYhlcEj(a0,(uint1)v2,(uint4)(uint1)v1,v3,a3);
    *(uint4 *)(a0 + 0x10e0) = (uint1)a1[0xd] & 3;
    *(uint4 *)(a0 + 0x10e4) = ((uint1)a1[0xd] & 0xf) >> 2;
    *(uint4 *)(a0 + 0x10e8) = ((uint1)a1[0xd] & 0x3f) >> 4;
    *(uint4 *)(a0 + 0x10ec) = ((uint1)a1[0xd] & 0x7f) >> 6;
    *(uint4 *)(a0 + 0x10f0) = (uint4)((uint1)a1[0xd] >> 7);
    return;
  }
  if (*a1 != '\x02')
    return;
  memset((void *)(a0 + 0x10f4),0,0x30);
  *(unsigned int *)(a0 + 0x10f4) = 1;
  *(unsigned int *)(a0 + 0x10f8) = 1;
  *(uint4 *)(a0 + 0x10fc) = (uint4)(uint1)a1[3] + ((uint4)(uint1)a1[2] + (uint4)(uint1)a1[1] * 0x100) * 0x100;
  *(uint4 *)(a0 + 0x1100) = (uint4)(uint1)a1[5] + (uint4)(uint1)a1[4] * 0x100;
  *(uint4 *)(a0 + 0x1104) = (uint4)(uint1)a1[8] + ((uint4)(uint1)a1[7] + (uint4)(uint1)a1[6] * 0x100) * 0x100;
  *(uint4 *)(a0 + 0x1108) = (uint4)(uint1)a1[10] + (uint4)(uint1)a1[9] * 0x100;
  *(uint4 *)(a0 + 0x110c) = (uint4)(uint1)a1[0xd] + ((uint4)(uint1)a1[0xc] + (uint4)(uint1)a1[0xb] * 0x100) * 0x100;
  v1 = a1[0xe];
  v3 = (uint4)(uint1)a1[0xf] + (uint4)(uint1)v1 * 0x100;
  *(int4 *)(a0 + 0x1110) = v3;
  v2 = a1[0x11];
  *(unsigned int *)(a0 + 0x1114) = _ZN15CCanCrosstour148CalcYhlcEj(a0,(uint1)v2,(uint4)(uint1)v1,v3,a3);
  *(uint4 *)(a0 + 0x111c) = ((uint1)a1[0x10] & 0x7f) >> 6;
  *(uint4 *)(a0 + 0x1118) = ((uint1)a1[0x10] & 0x3f) >> 4;
  *(uint4 *)(a0 + 0x1120) = (uint4)((uint1)a1[0x10] >> 7);
  return;
}


// Function: CCanCrosstour14::HandleCanCmd @ 0x12e528
unsigned int CCanCrosstour14::HandleCanCmd(unsigned int a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x8
{
  int4 v1; // r1
  
  v1 = (int4)a1 + 3;
  switch(((uint1 *)a1)[1]) {
    case 1:
      _ZN15CCanCrosstour149DealSWKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
      return 0;
    case 2:
      _ZN15CCanCrosstour1411DealCarInfoEPh(a0,v1);
      return 0;
    case 3:
      _ZN15CCanCrosstour1413DealRadioInfoEPh(a0,v1,a1);
      return 0;
    case 4:
      _ZN15CCanCrosstour1415DealRadioPresetEPh(a0,v1);
      return 0;
    case 5:
      _ZN15CCanCrosstour147DealEpsEPh();
      return 0;
    case 6:
      _ZN15CCanCrosstour149DealRadarEPh(a0,v1);
      return 0;
    case 7:
      _ZN15CCanCrosstour1413DealRadioListEPh(a0,v1);
      return 0;
    case 8:
      _ZN15CCanCrosstour148DealFuelEPh(a0,v1,(uint4)((uint1 *)a1)[1] - 1,a1,a3);
      return 0;
    default:
      return 0;
    
  }
}


// Function: CCanCrosstour14::SendSrc @ 0x12e578
void CCanCrosstour14::SendSrc(int4 *a0,int4 a1) // return-dupe
{
  char v1; // r3
  int4 v2; // stack - 0x14
  unsigned long long v3;
  int4 *v4;
  
  v4 = a0;
  v2 = a1;
  v3 = _Z12GetTickCountv(a0,a1);
  if (a1) { // branch-flip
label_12e5a6:
    v1 = '\0';
  }
  else {
    switch(_Z13Can_GetUIModev((int4)((uint8)v3 >> 0x20))) {
      case 1:
      case 0xc:
        v1 = '\x01';
        break;
      case 2:
        v1 = '\x02';
        break;
      case 3:
        v1 = '\x04';
        break;
      default:
        v1 = '\x03';
        break;
      case 5:
        v1 = '\x06';
        break;
      case 9:
        v1 = '\a';
        break;
      case 0x11:
        goto label_12e5a6;
      
    }
  }
  v2 = CONCAT13(v1,(undefined3)v2);
  if ((((char *)a0)[0x1129] == v1) && ((uint4)v3 <= a0[1099] + 1000U))
    return;
  ((char *)a0)[0x1129] = v1;
  a0[1099] = (uint4)v3;
  (**(code **)(*a0 + 0x2c))(a0,0x82,(int4)&v2 + 3,1,v4);
  _Z5Sleepi(5);
  return;
}


// Function: CCanCrosstour14::SendSourceInfo @ 0x12e600
unsigned int CCanCrosstour14::SendSourceInfo(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  _ZN15CCanCrosstour147SendSrcEi(a0,0,a2,a3,a3);
  return 0;
}


// Function: CCanCrosstour14::Stop @ 0x12e60c
unsigned int CCanCrosstour14::Stop(unsigned int a0)
{
  _ZN15CCanCrosstour147SendSrcEi(a0,1);
  _ZN15CCanCrosstour147SendSrcEi(a0,1);
  _ZN4CCan10DisconnectEv(a0);
  return 0;
}


// Function: CCanCrosstour14::SetRtCamCallBack @ 0x12e674
void CCanCrosstour14::SetRtCamCallBack(int4 a0,unsigned int a1)
{
  *(unsigned int *)(a0 + 0x1130) = a1;
  return;
}


// Function: CCanCrosstour14::Start @ 0x12dfba
unsigned int CCanCrosstour14::Start(int4 *a0)
{
  _ZN4CCan10DisconnectEv();
  _Z5Sleepi(10);
  (**(code **)(*a0 + 0x18))(a0);
  return 0;
}


// Function: CCanCrosstour14::~CCanCrosstour14 @ 0x12dfd4
unsigned int * CCanCrosstour14::~CCanCrosstour14(unsigned int *a0)
{
  *a0 = 0x248d10;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanCrosstour14::~CCanCrosstour14 @ 0x12dff0
unsigned int CCanCrosstour14::~CCanCrosstour14(unsigned int a0)
{
  _ZN15CCanCrosstour14D2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanCrosstour14::DealSWKey @ 0x12e080
void CCanCrosstour14::DealSWKey(int4 a0,uint4 a1,int4 a2)
{
  unsigned int v1; // r1
  
  if (a2 != 1) {
    _ZN4CCan10DealVolKeyEiiii(a0,1,2,a1,a2 == 2,a1,a2);
    return;
  }
  if (a1 != 6) { // branch-flip
    if (7 <= a1) { // branch-flip
      if (a1 != 0x17) { // branch-flip
        if (0x17 < a1) {
          if (a1 != 0x18) {
            if ((a1 == 0x29) && (*(code **)(a0 + 0x1130)))
              (**(code **)(a0 + 0x1130))(0);
            return;
          }
          _ZN4CCan7GotoWinEi(a0,0xb0,1,0x18); // tail-call
          return;
        }
        if (a1 != 7) { // branch-flip
          if (a1 != 8)
            return;
          v1 = 0x10004;
        }
        else {
          v1 = 0x10003;
        }
      }
      else {
        v1 = 0x10047;
      }
    }
    else if (a1 != 3) { // branch-flip
      if (4 <= a1) { // branch-flip
        if (a1 != 4) { // branch-flip
          if (a1 != 5)
            return;
          v1 = 0x10005;
        }
        else {
          v1 = 0x10043;
        }
      }
      else if (a1 != 1) { // branch-flip
        if (a1 != 2)
          return;
        v1 = 0x10002;
      }
      else {
        v1 = 0x10001;
      }
    }
    else {
      v1 = 0x10044;
    }
  }
  else {
    v1 = 0x10054;
  }
  _ZN4CCan15HandleKeyDirectEi(a0,v1); // tail-call
  return;
}

