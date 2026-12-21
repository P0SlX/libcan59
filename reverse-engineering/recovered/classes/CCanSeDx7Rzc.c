// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanSeDx7Rzc::CarSet @ 0x1a4336
void CCanSeDx7Rzc::CarSet(int4 *a0,unsigned int a1,char a2,char a3)
{
  unsigned int v1; // stack - 0xc
  char v3; // stack - 0xa
  
  v3._1_1_ = (char)((uint4)a1 >> 0x18);
  v1 = CONCAT11(a2,(char)a1);
  v1 = CONCAT22(CONCAT11(v3._1_1_,a3),v1);
  (**(code **)(*a0 + 0x2c))(a0,0x82,&v1,3,a0);
  return;
}


// Function: CCanSeDx7Rzc::CarSet2 @ 0x1a4352
void CCanSeDx7Rzc::CarSet2(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0x83,&v1,2,a0);
  return;
}


// Function: CCanSeDx7Rzc::Query @ 0x1a436a
void CCanSeDx7Rzc::Query(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0x90,&v1,2,a0);
  return;
}


// Function: CCanSeDx7Rzc::CCanSeDx7Rzc @ 0x1a3d00
unsigned int * CCanSeDx7Rzc::CCanSeDx7Rzc(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x24df70;
  _ZN4CCan10SetCanTypeEj(a0,0xee);
  a0[0x10b] = 1;
  a0[0x109] = 1;
  a0[0x108] = 1;
  *(char *)&a0[0x3d9] = 0;
  memset(&a0[0x3c6],0,0x18);
  memset(&a0[0x3cc],0,0x14);
  memset(&a0[0x3d1],0,0x20);
  a0[0x3da] = 0;
  return a0;
}


// Function: CCanSeDx7Rzc::Stop @ 0x1a3caa
unsigned int CCanSeDx7Rzc::Stop(void)
{
  return 0;
}


// Function: CCanSeDx7Rzc::Start @ 0x1a3cae
unsigned int CCanSeDx7Rzc::Start(int4 *a0)
{
  _ZN4CCan10DisconnectEv();
  _Z5Sleepi(10);
  (**(code **)(*a0 + 0x18))(a0);
  _Z5Sleepi(10);
  return 0;
}


// Function: CCanSeDx7Rzc::~CCanSeDx7Rzc @ 0x1a3cd0
unsigned int * CCanSeDx7Rzc::~CCanSeDx7Rzc(unsigned int *a0)
{
  *a0 = 0x24df70;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanSeDx7Rzc::~CCanSeDx7Rzc @ 0x1a3cec
unsigned int CCanSeDx7Rzc::~CCanSeDx7Rzc(unsigned int a0)
{
  _ZN12CCanSeDx7RzcD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanSeDx7Rzc::DealKey @ 0x1a3d64
void CCanSeDx7Rzc::DealKey(unsigned int a0,unsigned int a1,int4 a2) // return-dupe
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
      case 0x21:
        v1 = 0x10000;
        break;
      case 7:
        v1 = 0x10005;
        break;
      case 8:
        v1 = 0x10054;
        break;
      case 9:
      case 0xb:
        v1 = 0x10003;
        break;
      case 0xc:
        v1 = 0x10004;
        break;
      case 0x22:
        v1 = 0x1001b;
        break;
      case 0x23:
        v1 = 0x10057;
        break;
      case 0x24:
        v1 = 0x10018;
        break;
      case 0x25:
        v1 = 0x10014;
        break;
      case 0x26:
        v1 = 0x10039;
      
    }
    _ZN4CCan15HandleKeyDirectEi(a0,v1); // tail-call
    return;
  }
  return;
}


// Function: CCanSeDx7Rzc::DealIdriverKey @ 0x1a3e08
void CCanSeDx7Rzc::DealIdriverKey(unsigned int a0,int4 a1,int4 a2) // return-dupe
{
  unsigned int v1; // r1
  int4 v2;
  
  if (a1 != 8) { // branch-flip
    v2 = 0;
    if (a1 != 9) goto label_1a3e32;
    if (!a2) goto label_1a3e30;
    v1 = 0x10001;
  }
  else {
    v1 = 0x10002;
    if (!a2) {
label_1a3e30:
      v2 = a2;
      goto label_1a3e32;
    }
  }
  _ZN4CCan15HandleKeyDirectEi(a0,v1);
  v2 = 1;
label_1a3e32:
  if (v2 || a2 != 1)
    return;
  switch(a1) {
    case 1:
      v1 = 0x10047;
      break;
    case 2:
      v1 = 0x1001b;
      break;
    case 3:
      v1 = 0x10055;
      break;
    case 4:
      v1 = 0x1001c;
      break;
    case 5:
      v1 = 0x10023;
      break;
    case 6:
      v1 = 0x10035;
      break;
    case 7:
      v1 = 0x1002c;
      break;
    default:
      return;
    
  }
  _ZN4CCan15HandleKeyDirectEi(a0,v1); // tail-call
  return;
}


// Function: CCanSeDx7Rzc::CalcRadar @ 0x1a3eac
char CCanSeDx7Rzc::CalcRadar(unsigned int a0,int4 a1)
{
  uint4 v1; // r1
  
  v1 = a1 - 1U & 0xff;
  if (v1 <= 3)
    return *(char *)(v1 + 0x244ccc);
  return 0;
}


// Function: CCanSeDx7Rzc::DealRadar @ 0x1a3ec4
void CCanSeDx7Rzc::DealRadar(void *a0,char *a1,int4 a2)
{
  char v1;
  unsigned int *v2; // r6
  unsigned long long v3;
  
  v2 = &((unsigned int *)a0)[0xbe];
  if (a2)
    v2 = &((unsigned int *)a0)[0xb7];
  v2[1] = 1;
  *v2 = 1;
  v1 = *a1;
  v2[2] = _ZN12CCanSeDx7Rzc9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[1];
  v2[3] = _ZN12CCanSeDx7Rzc9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[2];
  v2[4] = _ZN12CCanSeDx7Rzc9CalcRadarEh(a0,(uint1)v1);
  v3 = _ZN12CCanSeDx7Rzc9CalcRadarEh(a0,(uint1)a1[3]);
  v2[5] = (int4)v3;
  v2[6] = _Z12GetTickCountv((int4)v3,(int4)((uint8)v3 >> 0x20));
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanSeDx7Rzc::DealBaseInfo @ 0x1a3f14
void CCanSeDx7Rzc::DealBaseInfo(void *a0,uint1 *a1)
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
  if ((((uint1 *)a0)[0xf64] != v2) && (((uint1 *)a0)[0xf64] = v2, v1 & 0xfc)) {
    _ZN4CCan7GotoWinEi(a0,0x80); // tail-call
    return;
  }
  return;
}


// Function: CCanSeDx7Rzc::DealTpmsInfo @ 0x1a3f76
void CCanSeDx7Rzc::DealTpmsInfo(void *a0,uint1 *a1)
{
  int4 v1;
  int4 v2; // r3
  
  ((unsigned int *)a0)[0x3c6] = 1;
  ((unsigned int *)a0)[0x3c7] = 1;
  v1 = 0;
  do {
    v2 = v1 + 2;
    ((int4 *)a0)[0x3c8] = (uint4)a1[v1 + 1] + (uint4)a1[v1] * 0x100;
    a0 = &((char *)a0)[4];
    v1 = v2;
  } while (v2 != 8);
  return;
}


// Function: CCanSeDx7Rzc::DealEPS @ 0x1a3f9c
void CCanSeDx7Rzc::DealEPS(void *a0,char *a1,unsigned int a2,unsigned int a3) // return-dupe
{
  char v1;
  int2 v2; // r0
  int4 v3; // r2
  unsigned short v4; // r3
  
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(a0,a1);
  v1 = *a1;
  ((char *)a0)[0x442] = a1[1];
  ((char *)a0)[0x443] = v1;
  v4 = 0x226;
  v3 = ((int2 *)a0)[0x221];
  if ((0x226 < v3) || (v4 = 0xfdda, v3 <= -0x227))
    ((unsigned short *)a0)[0x221] = v4;
  v2 = __aeabi_idiv(((int2 *)a0)[0x221] * 0x438,0x226,v3,0x438,a3);
  ((int2 *)a0)[0x221] = v2;
  if (v2 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v2;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanSeDx7Rzc::DealVer @ 0x1a4004
void CCanSeDx7Rzc::DealVer(void *a0,int4 a1)
{
  int4 v1; // r2
  int4 v2; // r3
  
  memset((void *)((int4)a0 + 0x34c),0,0x50);
  if (0x1f <= ((int4 *)a0)[0x3bf])
    ((unsigned int *)a0)[0x3bf] = 0x1e;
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


// Function: CCanSeDx7Rzc::DealSetInfo @ 0x1a4052
void CCanSeDx7Rzc::DealSetInfo(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x3cc] = 1;
  ((unsigned int *)a0)[0x3cd] = 1;
  ((uint4 *)a0)[0x3ce] = (uint4)*a1;
  ((uint4 *)a0)[0x3cf] = (uint4)a1[1];
  ((uint4 *)a0)[0x3d0] = (uint4)a1[2];
  return;
}


// Function: CCanSeDx7Rzc::DealPcInfo @ 0x1a4070
void CCanSeDx7Rzc::DealPcInfo(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[5] = 1;
  ((unsigned int *)a0)[6] = 1;
  ((int4 *)a0)[0x13] = (uint4)a1[1] + (uint4)*a1 * 0x100;
  ((int4 *)a0)[0x2a] = (uint4)a1[3] + (uint4)a1[2] * 0x100;
  ((int4 *)a0)[0x15] = (uint4)a1[5] + (uint4)a1[4] * 0x100;
  ((int4 *)a0)[0x16] = (uint4)a1[8] + ((uint4)a1[7] + (uint4)a1[6] * 0x100) * 0x100;
  return;
}


// Function: CCanSeDx7Rzc::DealSet2Info @ 0x1a40a8
void CCanSeDx7Rzc::DealSet2Info(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x3d1] = 1;
  ((unsigned int *)a0)[0x3d2] = 1;
  ((uint4 *)a0)[0x3d3] = (uint4)(*a1 >> 7);
  ((uint4 *)a0)[0x3d4] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[0x3d5] = (*a1 & 0x3f) >> 5;
  ((uint4 *)a0)[0x3d6] = (*a1 & 0x1f) >> 4;
  ((uint4 *)a0)[0x3d7] = (*a1 & 0xf) >> 3;
  ((uint4 *)a0)[0x3d8] = (uint4)a1[1];
  return;
}


// Function: CCanSeDx7Rzc::DealSpeedInfo @ 0x1a40ea
void CCanSeDx7Rzc::DealSpeedInfo(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[5] = 1;
  ((unsigned int *)a0)[6] = 1;
  ((uint4 *)a0)[10] = (uint4)*a1;
  return;
}


// Function: CCanSeDx7Rzc::HandleCanCmd @ 0x1a40f6
unsigned int CCanSeDx7Rzc::HandleCanCmd(void *a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x12
{
  int4 v1; // r1
  unsigned int v2; // r2
  
  v1 = (int4)a1 + 3;
  ((uint4 *)a0)[0x3bf] = (uint4)((uint1 *)a1)[2];
  switch(((uint1 *)a1)[1]) {
    case 0x20:
      _ZN12CCanSeDx7Rzc7DealKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
      return 0;
    case 0x21:
      _ZN12CCanSeDx7Rzc14DealIdriverKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
      return 0;
    case 0x22:
      v2 = 0;
      break;
    case 0x23:
      v2 = 1;
      break;
    case 0x24:
      _ZN12CCanSeDx7Rzc12DealBaseInfoEPh(a0,v1);
      return 0;
    case 0x25:
      _ZN12CCanSeDx7Rzc12DealTpmsInfoEPh(a0,v1);
      return 0;
    default:
      return 0;
    case 0x29:
      _ZN12CCanSeDx7Rzc7DealEPSEPh();
      return 0;
    case 0x30:
      _ZN12CCanSeDx7Rzc7DealVerEPh(a0,v1,a1);
      return 0;
    case 0x32:
      _ZN12CCanSeDx7Rzc11DealSetInfoEPh(a0,v1);
      return 0;
    case 0x33:
      _ZN12CCanSeDx7Rzc10DealPcInfoEPh(a0,v1);
      return 0;
    case 0x40:
      _ZN12CCanSeDx7Rzc12DealSet2InfoEPh(a0,v1);
      return 0;
    case 0x41:
      _ZN12CCanSeDx7Rzc13DealSpeedInfoEPh(a0,v1,(uint4)((uint1 *)a1)[1] - 0x20,a1,a3);
      return 0;
    
  }
  _ZN12CCanSeDx7Rzc9DealRadarEPhi(a0,v1,v2);
  return 0;
}


// Function: CCanSeDx7Rzc::SendCompass @ 0x1a4184
unsigned long long CCanSeDx7Rzc::SendCompass(int4 *a0,unsigned int a1,unsigned int a2)
{
  int4 *v1;
  uint4 v2; // r0
  char v3; // stack - 0x1c
  char v4; // stack - 0x1b
  char v5; // stack - 0x1a
  char v6; // stack - 0x19
  unsigned int v7; // stack - 0x18
  int4 v8; // stack - 0x14
  
  v1 = dat_252818;
  v6 = (char)((uint4)a1 >> 0x18);
  v5 = (char)((uint4)a1 >> 0x10);
  v4 = (char)((uint4)a1 >> 8);
  v3 = (char)a1;
  v8 = *dat_252818;
  v7 = a2;
  v2 = _Z12GetTickCountv(a0,a1);
  if (v2 > a0[0x3da] + 900U) {
    a0[0x3da] = v2;
    _Z15Can_GetNaviInfoR12Can_NaviInfo(&a0[0x1fc]);
    v2 = a0[0x200];
    v6 = 0;
    v3 = 0;
    v7 = 0;
    if (0x10 <= v2) {
      if (0x3c <= v2 - 0x10) { // branch-flip
        if (0x1e <= v2 - 0x4c) { // branch-flip
          if (0x3c <= v2 - 0x6a) { // branch-flip
            if (0x1e <= v2 - 0xa6) { // branch-flip
              if (0x3c <= v2 - 0xc4) { // branch-flip
                if (0x1e <= v2 - 0x100) { // branch-flip
                  if (0x3b >= v2 - 0x11e)
                    v3 = 7;
                }
                else {
                  v3 = 6;
                }
              }
              else {
                v3 = 5;
              }
            }
            else {
              v3 = 4;
            }
          }
          else {
            v3 = 3;
          }
        }
        else {
          v3 = 2;
        }
      }
      else {
        v3 = 1;
      }
    }
    v4 = (char)v2;
    v5 = (char)(v2 >> 8);
    (**(code **)(*a0 + 0x2c))(a0,0xa7,&v3,3);
  }
  if (v8 == *v1)
    return CONCAT17(v6,CONCAT16(v5,CONCAT15(v4,CONCAT14(v3,a0))));
  __stack_chk_fail(); // no-return
}


// Function: CCanSeDx7Rzc::SendNaviInfo @ 0x1a423c
unsigned int CCanSeDx7Rzc::SendNaviInfo(int4 *a0,unsigned int a1)
{
  int4 *v1;
  uint4 v2; // r0
  unsigned int v3; // r0
  int4 v4; // r3
  char v5; // stack - 0x30
  char v6; // stack - 0x2f
  char v7; // stack - 0x2e
  int4 v8; // stack - 0x14
  
  v1 = dat_252818;
  v8 = *dat_252818;
  v2 = _Z12GetTickCountv(a0,a1);
  if (v2 < dat_25bf28 + 1000) {
    v3 = 0;
    goto label_1a430a;
  }
  dat_25bf28 = v2;
  _Z15Can_GetNaviInfoR12Can_NaviInfo(&a0[0x1fc]);
  memset(&v5,0,0x1a);
  if (a0[0x1fd]) {
    v4 = a0[0x233];
    if (v4 != 0x14 && v4 != 9) { // branch-flip
      if (v4 == 4) {
        v4 = 2;
        goto label_1a42da;
      }
      if (v4 == 5) {
        v4 = 3;
        goto label_1a42da;
      }
      if (v4 == 2) {
        v4 = 4;
        goto label_1a42da;
      }
      if (v4 == 3) {
        v4 = 5;
        goto label_1a42da;
      }
      if ((v4 == 6) || (v4 == 7)) goto label_1a42da;
      if (v4 == 0x13 || v4 == 8) {
        v4 = 9;
        v5 = (char)v4; // crossjump-dupe
      }
    }
    else {
      v4 = 1;
label_1a42da:
      v5 = (char)v4;
    }
    if (0x2711 <= a0[0x231])
      a0[0x231] = 10000;
    v7 = (char)a0[0x231];
    v6 = (char)((uint4)a0[0x231] >> 8);
  }
  v3 = (**(code **)(*a0 + 0x2c))(a0,0xb1,&v5,3);
label_1a430a:
  if (v8 == *v1)
    return v3;
  __stack_chk_fail(); // no-return
}


// Function: CCanSeDx7Rzc::SendSourceInfo @ 0x1a4324
unsigned int CCanSeDx7Rzc::SendSourceInfo(unsigned int a0)
{
  _ZN12CCanSeDx7Rzc11SendCompassEv();
  _ZN12CCanSeDx7Rzc12SendNaviInfoEv(a0);
  return 0;
}

