// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanToyotaTs::CCanToyotaTs @ 0x1f11ec
unsigned int * CCanToyotaTs::CCanToyotaTs(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x251d50;
  _ZN4CCan10SetCanTypeEj(a0,0x19a);
  memset(&a0[0x3c6],0,0x94);
  memset(&a0[0x3eb],0,0xf);
  memset((void *)((int4)a0 + 0xfbb),0,0x28);
  memset((void *)((int4)a0 + 0xfe3),0,0x28);
  memset((void *)((int4)a0 + 0x100b),0,6);
  memset((void *)((int4)a0 + 0x1011),0,0x18);
  memset((void *)((int4)a0 + 0x1029),0,0x1d);
  memset((void *)((int4)a0 + 0x1046),0,0x1d);
  memset((void *)((int4)a0 + 0x1063),0,0x1e);
  memset((void *)((int4)a0 + 0x1081),0,0x1e);
  memset((void *)((int4)a0 + 0x109f),0,10);
  memset((void *)((int4)a0 + 0x10a9),0,10);
  memset(&a0[0x42d],0,0x34);
  memset(&a0[0x43a],0,0x2c);
  memset(&a0[0x445],0,0x38);
  memset(&a0[0x453],0,0x11);
  memset((void *)((int4)a0 + 0x115d),0,5);
  memset(&a0[0x468],0,0x158);
  memset(&a0[0x463],0,10);
  memset((void *)((int4)a0 + 0x1162),0,0xf);
  a0[0x45d] = 0;
  a0[0x45f] = 0;
  a0[0x460] = 0;
  *(char *)&a0[0x461] = 0;
  *(char *)&a0[0x45e] = 0;
  a0[0x462] = 0;
  a0[0x10b] = 1;
  a0[0x4be] = 0;
  memset(&a0[0x4bf],0,0x186);
  a0[0x521] = 0;
  ((unsigned short *)a0)[0xa45] = 0;
  ((char *)a0)[0x1489] = 0;
  *(char *)&a0[0x522] = 0;
  a0[0x523] = 0;
  *(char *)&a0[0x524] = 0;
  a0[0x525] = 0;
  a0[0x526] = 0;
  ((char *)a0)[0x1196] = 0;
  a0[0x466] = 0;
  *(char *)&a0[0x467] = 0;
  *(char *)&a0[0x527] = 0;
  a0[8] = 1;
  return a0;
}


// Function: CCanToyotaTs::AirKey @ 0x1f2eec
void CCanToyotaTs::AirKey(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,199,a1,a2,a3);
  return;
}


// Function: CCanToyotaTs::CarSet @ 0x1f2e8c
void CCanToyotaTs::CarSet(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x83,a1,a2,a3);
  return;
}


// Function: CCanToyotaTs::CarSet2 @ 0x1f2e9e
void CCanToyotaTs::CarSet2(int4 *a0,int4 a1,unsigned int a2)
{
  (**(code **)(*a0 + 0x34))(a0,0x84,a1,a2);
  if (!a1) {
    _ZN12CCanToyotaTs8SaveLangEi(a0,a2); // tail-call
    return;
  }
  return;
}


// Function: CCanToyotaTs::SpeakCmd @ 0x1f3156
void CCanToyotaTs::SpeakCmd(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x85,a1,a2,a3);
  return;
}


// Function: CCanToyotaTs::TouchCmd @ 0x1f3168
void CCanToyotaTs::TouchCmd(int4 *a0,unsigned int a1,unsigned int a2,char a3)
{
  int4 *v1;
  char v2; // stack - 0x1c
  char v3; // stack - 0x1b
  char v4; // stack - 0x1a
  char v5; // stack - 0x19
  char v6; // stack - 0x18
  int4 v7; // stack - 0x14
  
  v1 = dat_252818;
  v3 = (char)a1;
  v7 = *dat_252818;
  v5 = (char)a2;
  v2 = (char)((uint4)a1 >> 8);
  v4 = (char)((uint4)a2 >> 8);
  v6 = a3;
  (**(code **)(*a0 + 0x2c))(a0,0x86,&v2,5);
  if (v7 != *v1)
    __stack_chk_fail(); // no-return
  return;
}


// Function: CCanToyotaTs::SaveLang @ 0x1f2948
void CCanToyotaTs::SaveLang(int4 a0,int4 a1)
{
  *(int4 *)(a0 + 0x1188) = a1;
  _Z12Can_SaveLangi(a1 + 1); // tail-call
  return;
}


// Function: CCanToyotaTs::Query @ 0x1f2efe
void CCanToyotaTs::Query(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x90,a1,a2,a3);
  return;
}


// Function: CCanToyotaTs::Stop @ 0x1f1192
unsigned int CCanToyotaTs::Stop(void)
{
  _ZN4CCan10DisconnectEv();
  return 0;
}


// Function: CCanToyotaTs::Start @ 0x1f119c
unsigned int CCanToyotaTs::Start(int4 *a0)
{
  _ZN4CCan10DisconnectEv();
  _Z5Sleepi(5);
  (**(code **)(*a0 + 0x18))(a0);
  _Z5Sleepi(5);
  return 0;
}


// Function: CCanToyotaTs::~CCanToyotaTs @ 0x1f11bc
unsigned int * CCanToyotaTs::~CCanToyotaTs(unsigned int *a0)
{
  *a0 = 0x251d50;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanToyotaTs::~CCanToyotaTs @ 0x1f11d8
unsigned int CCanToyotaTs::~CCanToyotaTs(unsigned int a0)
{
  _ZN12CCanToyotaTsD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanToyotaTs::DealSWKey @ 0x1f1378
void CCanToyotaTs::DealSWKey(int4 a0,uint4 a1,int4 a2,unsigned int a3) // return-dupe x8
{
  unsigned int v1; // r1
  bool v2;
  
  if (a2 != 1) {
    if (!a2) {
      if ((uint1)(*(char *)(a0 + 0x119c) - 1U) <= 0xfd) {
        *(unsigned int *)(a0 + 0x1198) = 0x14;
        _ZN4CCan15HandleKeyDirectEi(a0,0x10005,0x14,a0 + 0x1180,a0,a1);
      }
      *(char *)(a0 + 0x119c) = 0;
    }
    _ZN4CCan10DealVolKeyEiiii(a0,1,2,a1,a2 == 2);
    return;
  }
  if (a1 == 0x14) {
    *(unsigned int *)(a0 + 0x1198) = 0x14;
    v1 = 0x10044; // return-dupe
    _ZN4CCan15HandleKeyDirectEi(a0,v1); // return-dupe, tail-call
    return;
  }
  if (0x15 <= a1) { // branch-flip
    if (a1 == 0x83) {
      v1 = 0x1003e;
      *(unsigned int *)(a0 + 0x1198) = 0x14;
      _ZN4CCan15HandleKeyDirectEi(a0,v1);
      return;
    }
    if (a1 <= 0x83) {
      if (a1 == 0x16) {
        v1 = 0x1002c;
        _ZN4CCan15HandleKeyDirectEi(a0,v1);
        return;
      }
      if (a1 <= 0x15) {
        v1 = 0x10023;
        _ZN4CCan15HandleKeyDirectEi(a0,v1);
        return;
      }
      if (a1 == 0x81) {
        v1 = 0x10001; // return-dupe
        _ZN4CCan15HandleKeyDirectEi(a0,v1);
        return;
      }
      if (a1 != 0x82)
        return;
      v1 = 0x10002; // return-dupe
      _ZN4CCan15HandleKeyDirectEi(a0,v1);
      return;
    }
    if (a1 != 0x86) {
      if (0x87 <= a1) { // branch-flip
        if (a1 != 0x87) { // branch-flip
          if (a1 != 0x88)
            return;
          v1 = 0x10005;
          *(unsigned int *)(a0 + 0x1198) = 0x14;
        }
        else {
          v1 = 0x10014;
        }
      }
      else {
        if (a1 != 0x84) {
          if (a1 != 0x85)
            return;
          _ZN4CCan15HandleKeyDirectEi(a0,0x10044,1,a3,a0,0x85);
          *(unsigned int *)(a0 + 0x1198) = 0x14;
          return;
        }
        v1 = 0x1003f;
        *(unsigned int *)(a0 + 0x1198) = 0x14;
      }
      _ZN4CCan15HandleKeyDirectEi(a0,v1);
      return;
    }
  }
  else {
    if (a1 == 7) {
      if (*(char *)(a0 + 0x119c))
        return;
      *(char *)(a0 + 0x119c) = 1;
      return;
    }
    if (8 <= a1) { // branch-flip
      if (a1 == 9) {
        v1 = 0x10003;
        _ZN4CCan15HandleKeyDirectEi(a0,v1);
        return;
      }
      if (a1 <= 8) {
        v1 = 0x10054;
        _ZN4CCan15HandleKeyDirectEi(a0,v1);
        return;
      }
      if (a1 == 10) {
        v1 = 0x10004;
        _ZN4CCan15HandleKeyDirectEi(a0,v1);
        return;
      }
      v2 = a1 == 0x13;
    }
    else {
      if (a1 == 2) {
        v1 = 0x10002;
        _ZN4CCan15HandleKeyDirectEi(a0,v1);
        return;
      }
      if (a1 <= 2) {
        if (a1 != 1)
          return;
        v1 = 0x10001;
        _ZN4CCan15HandleKeyDirectEi(a0,v1);
        return;
      }
      if (a1 == 3) {
        *(unsigned int *)(a0 + 0x1198) = 0x14;
        v1 = 0x10044;
        _ZN4CCan15HandleKeyDirectEi(a0,v1);
        return;
      }
      v2 = a1 == 4;
    }
    if (!v2)
      return;
  }
  v1 = 0x10043;
  *(unsigned int *)(a0 + 0x1198) = 0x14;
  _ZN4CCan15HandleKeyDirectEi(a0,v1);
  return;
}


// Function: CCanToyotaTs::DealMediaCrl @ 0x1f14f0
void CCanToyotaTs::DealMediaCrl(void *a0,char *a1) // return-dupe x2
{
  unsigned int v1; // r1
  
  switch(*a1) {
    case 1:
      v1 = 0x10020;
      break;
    case 2:
      v1 = 0x1001f;
      break;
    case 3:
      v1 = 0x10015;
      break;
    case 4:
      v1 = 0x10017;
      break;
    case 5:
      v1 = 0x10018;
      break;
    default:
      return;
    case 8:
      v1 = 0x1005b;
      break;
    case 9:
      v1 = 0x1005c;
      break;
    case 10:
      v1 = 0x10057;
      break;
    case 0x11:
    case 0x16:
      _ZN4CCan9GetBtInfoEv();
      if (((char *)a0)[0xbd0] != '\x02')
        return;
      v1 = 0x10003; // return-dupe
      _ZN4CCan15HandleKeyDirectEi(a0,v1); // tail-call
      return;
    case 7:
      v1 = 0x10003;
      break;
    case 0x12:
    case 0x15:
      _ZN4CCan9GetBtInfoEv();
      if (((uint1 *)a0)[0xbd0] <= 1)
        return;
      v1 = 0x10004;
      break;
    case 0x13:
      v1 = 0x10043;
      break;
    case 0x14:
      v1 = 0x10044;
    
  }
  _ZN4CCan15HandleKeyDirectEi(a0,v1);
  return;
}


// Function: CCanToyotaTs::DealTimeInfo @ 0x1f159c
void CCanToyotaTs::DealTimeInfo(int4 a0,char *a1)
{
  *(char *)(a0 + 0x115d) = 1;
  *(char *)(a0 + 0x115e) = 1;
  *(char *)(a0 + 0x115f) = *a1;
  *(char *)(a0 + 0x1160) = a1[1];
  *(uint1 *)(a0 + 0x1161) = a1[2] & 1;
  return;
}


// Function: CCanToyotaTs::CalcKeyCnt @ 0x1f15c0
void CCanToyotaTs::CalcKeyCnt(int4 a0)
{
  uint1 v1; // r2
  
  if (((uint1)(*(char *)(a0 + 0x1196) - 1U) <= 0xfd) && (v1 = *(char *)(a0 + 0x1196) + 1, *(uint1 *)(a0 + 0x1196) = v1, 6 <= v1)) {
    *(char *)(a0 + 0x1196) = 0xff;
    _ZN4CCan15HandleKeyDirectEi(a0,0x1005e);
  }
  if (((uint1)(*(char *)(a0 + 0x119c) - 1U) <= 0xfd) && (v1 = *(char *)(a0 + 0x119c) + 1, *(uint1 *)(a0 + 0x119c) = v1, 6 <= v1)) {
    *(char *)(a0 + 0x119c) = 0xff;
    _ZN4CCan15HandleKeyDirectEi(a0,0x10000); // tail-call
    return;
  }
  return;
}


// Function: CCanToyotaTs::DealPanKey @ 0x1f1618
void CCanToyotaTs::DealPanKey(int4 a0,unsigned int a1,int4 a2) // return-dupe x4, ternary
{
  unsigned int v1;
  char v2; // r3
  
  if (a2 != 1) {
    _ZN4CCan10DealVolKeyEiiii(a0,1,2,a1,a2 == 2,a1,a2);
    if (a2)
      return;
    if ((uint1)(*(char *)(a0 + 0x1196) - 1U) <= 0xfd) {
      v1 = (_ZN4CCan11CurrenPowerEv(a0) != 3) ? 0x10000 : 0x1005d; // branch-flip
      _ZN4CCan15HandleKeyDirectEi(a0,v1);
    }
    v2 = 0;
label_1f16b4:
    *(char *)(a0 + 0x1196) = v2;
    return;
  }
  switch(a1) {
    case 1:
      v1 = 0x10001;
      break;
    case 2:
      v1 = 0x10002;
      break;
    case 3:
      if (*(char *)(a0 + 0x1196))
        return;
      v2 = 1;
      goto label_1f16b4;
    case 4:
      v1 = 0x10043;
      break;
    case 5:
      v1 = 0x10044;
      break;
    case 6:
      v1 = 0x1003f;
      break;
    case 7:
      v1 = 0x1003e;
      break;
    case 8:
    case 0x21:
      v1 = 0x1002c;
      break;
    case 9:
      v1 = 0x10023;
      break;
    case 10:
      v1 = 0x10034;
      break;
    case 0xb:
    case 0x1a:
    case 0x1b:
      v1 = 0x10047;
      break;
    case 0xc:
      v1 = 0x10015;
      break;
    case 0xd:
      v1 = 0x10026;
      break;
    case 0xe:
      v1 = 0x10057;
      break;
    case 0xf:
      v1 = 0x1001b;
      break;
    case 0x10:
      v1 = 0x1001c;
      break;
    case 0x11:
      v1 = 0xb0;
      _ZN4CCan7GotoWinEi(a0,v1); // return-dupe, tail-call
      return;
    case 0x12:
      v1 = 0x1004a;
      break;
    case 0x13:
      v1 = 0x1004b;
      break;
    case 0x14:
      v1 = 0x10035;
      break;
    case 0x15:
      v1 = 0x10054;
      break;
    case 0x16:
      v1 = 0x10005;
      break;
    case 0x17:
      v1 = 0x10003;
      break;
    case 0x18:
      v1 = 0x10004;
      break;
    case 0x19:
      v1 = 0x10000;
      break;
    default:
      return;
    case 0x20:
      v1 = 0xd9;
      _ZN4CCan7GotoWinEi(a0,v1);
      return;
    case 0x22:
      v1 = 199;
      _ZN4CCan7GotoWinEi(a0,v1);
      return;
    case 0x23:
      _ZN4CCan8HandleACEv(a0); // tail-call
      return;
    
  }
  _ZN4CCan15HandleKeyDirectEi(a0,v1); // tail-call
  return;
}


// Function: CCanToyotaTs::DealTripPerMin @ 0x1f1788
void CCanToyotaTs::DealTripPerMin(void *a0,char *a1)
{
  ((unsigned int *)a0)[0x3c6] = 1;
  ((unsigned int *)a0)[0x3c7] = 1;
  ((uint4 *)a0)[0x3c9] = (uint4)CONCAT11(*a1,a1[1]);
  ((uint4 *)a0)[0x3ca] = (uint4)CONCAT11(a1[2],a1[3]);
  ((uint4 *)a0)[0x3cb] = (uint4)CONCAT11(a1[4],a1[5]);
  ((uint4 *)a0)[0x3c8] = (uint4)(uint1)a1[6];
  return;
}


// Function: CCanToyotaTs::DealTripCurrent @ 0x1f17be
void CCanToyotaTs::DealTripCurrent(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x3cc] = 1;
  ((unsigned int *)a0)[0x3cd] = 1;
  ((uint4 *)a0)[0x3ce] = (uint4)*a1;
  ((uint4 *)a0)[0x3cf] = (uint4)CONCAT11(a1[1],a1[2]);
  return;
}


// Function: CCanToyotaTs::DealTripHistory @ 0x1f17dc
void CCanToyotaTs::DealTripHistory(int4 *a0,uint1 *a1)
{
  int4 v1; // r3
  int4 v2; // r3
  
  v1 = 1;
  a0[0x3d0] = 1;
  a0[0x3d1] = 1;
  a0[0x3d2] = (uint4)*a1;
  while( true ) {
    a0[0x2c8] = v1;
    v2 = a0[0x2c8];
    if (0xc <= v2) break;
    v1 = v2 + 2;
    a0[v2 / 2 + 0x3d3] = (uint4)CONCAT11(a1[v2],a1[v2 + 1]);
  }
  return;
}


// Function: CCanToyotaTs::DealBaseInfo @ 0x1f1818
void CCanToyotaTs::DealBaseInfo(void *a0,uint1 *a1,unsigned int a2,unsigned int a3)
{
  uint1 v1;
  uint1 v2;
  int4 v3; // r3
  uint4 v4; // r5
  
  v4 = *a1 & 0xf0;
  if (*a1 & 0xc)
    v4 |= 8;
  if ((char)a1[1] <= '\xff')
    v4 |= 4;
  if (((uint1 *)a0)[0x1178] != v4) {
    ((uint1 *)a0)[0x1178] = (uint1)v4;
    memset((void *)((int4)a0 + 0x438),0,8);
    ((char *)a0)[0x438] = 1;
    ((char *)a0)[0x439] = 1;
    ((uint1 *)a0)[0x43b] = (uint1)v4 >> 7;
    ((uint1 *)a0)[0x43a] = (uint1)((v4 << 0x19) >> 0x1f);
    ((uint1 *)a0)[0x43d] = (uint1)((v4 << 0x1a) >> 0x1f);
    ((uint1 *)a0)[0x43c] = (uint1)((v4 << 0x1b) >> 0x1f);
    ((uint1 *)a0)[0x43e] = (uint1)((v4 << 0x1c) >> 0x1f);
    ((uint1 *)a0)[0x43f] = (uint1)((v4 << 0x1d) >> 0x1f);
    if (((char *)a0)[0x1178])
      _ZN4CCan10HandleDoorEv(a0);
  }
  ((char *)a0)[0x100b] = 1;
  ((char *)a0)[0x100c] = 1;
  ((uint1 *)a0)[0x100f] = (uint1)(((uint4)a1[1] << 0x1e) >> 0x1f);
  ((char *)a0)[0x1184] = 1;
  ((uint4 *)a0)[0x19] = (a1[1] & 0xf) >> 3;
  ((uint4 *)a0)[0x1a] = (a1[1] & 0x1f) >> 4;
  v3 = -((int4)((uint4)a1[1] << 0x1a) >> 0x1f);
  ((int4 *)a0)[0x22] = v3;
  if (v3) {
    ((unsigned int *)a0)[0x19] = 0;
    ((unsigned int *)a0)[0x1a] = 0;
  }
  v1 = a1[3];
  v2 = a1[4];
  ((unsigned int *)a0)[10] = __aeabi_idiv((uint4)v2 + (uint4)v1 * 0x100,100,(int4)a0 + 0x1180,(uint4)v2,a3);
  return;
}


// Function: CCanToyotaTs::DealTPMS @ 0x1f18e8
void CCanToyotaTs::DealTPMS(void *a0,uint1 *a1) // return-dupe x2
{
  uint1 v1;
  uint1 v2;
  uint1 v3;
  uint1 v4;
  uint1 v5;
  uint1 v6;
  
  ((uint1 **)a0)[0x246] = a1;
  ((char *)a0)[0x10b4] = 1;
  ((char *)a0)[0x10b5] = 1;
  ((uint1 *)a0)[0x10b6] = *a1 >> 7;
  ((uint1 *)a0)[0x10b7] = (uint1)(((uint4)*a1 << 0x19) >> 0x1f);
  v1 = *a1;
  ((uint1 *)a0)[0x10b8] = (uint1)(((uint4)v1 << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0x10e4] = (uint1)(((uint4)*a1 << 0x1b) >> 0x1e);
  ((uint1 *)a0)[0x10b9] = *a1 & 3;
  ((uint1 **)a0)[0x246] = &a1[1];
  ((uint1 *)a0)[0x10ba] = a1[1] & 0x1f;
  ((uint1 *)a0)[0x10e5] = a1[1] >> 6;
  ((uint1 *)a0)[0x10e6] = (uint1)(((uint4)a1[1] << 0x1a) >> 0x1f);
  ((uint4 *)a0)[0x42f] = (uint4)(a1[2] >> 1);
  ((uint4 *)a0)[0x430] = (uint4)(a1[3] >> 1);
  ((uint4 *)a0)[0x431] = (uint4)(a1[4] >> 1);
  ((uint4 *)a0)[0x432] = (uint4)(a1[5] >> 1);
  ((uint4 *)a0)[0x433] = (uint4)(a1[6] >> 1);
  v2 = a1[2];
  ((uint4 *)a0)[0x434] = v2 & 1;
  v3 = a1[3];
  ((uint4 *)a0)[0x435] = v3 & 1;
  v4 = a1[4];
  ((uint4 *)a0)[0x436] = v4 & 1;
  v5 = a1[5];
  ((uint4 *)a0)[0x437] = v5 & 1;
  v6 = a1[6];
  ((uint4 *)a0)[0x438] = v6 & 1;
  if ((((!(v2 & 1)) && (!(v3 & 1))) && (!(v4 & 1))) && ((!(v5 & 1) && ((!(v6 & 1) || (!((v1 & 0x3f) >> 5))))))) {
    ((unsigned int *)a0)[0x45d] = 0;
    return;
  }
  if (((int4 *)a0)[0x45d])
    return;
  ((unsigned int *)a0)[0x45d] = 1;
  if (!((code **)a0)[0x2cc])
    return;
  (*((code **)a0)[0x2cc])(3);
  return;
}


// Function: CCanToyotaTs::DealTpmsZsqy @ 0x1f19d0
void CCanToyotaTs::DealTpmsZsqy(void *a0,uint1 *a1)
{
  uint1 *v1;
  int4 v2; // r3
  int4 v3;
  
  ((uint1 **)a0)[0x246] = a1;
  ((char *)a0)[0x1114] = 1;
  ((char *)a0)[0x1115] = 1;
  ((uint1 *)a0)[0x1116] = (uint1)(((uint4)*a1 << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0x1117] = (uint1)(((uint4)*a1 << 0x1c) >> 0x1f);
  ((uint1 *)a0)[0x1118] = *a1 & 3;
  v1 = a1;
  v3 = 0;
  do {
    v1 = &v1[1];
    v2 = v3 + 4;
    *(uint4 *)((int4)a0 + v3 + 0x111c) = (uint4)*v1;
    v3 = v2;
  } while (v2 != 0x18);
  v3 = 0;
  do {
    v2 = v3 + 1;
    *(uint4 *)((int4)a0 + v3 * 4 + 0x1134) = (uint4)a1[v3 + 9];
    v3 = v2;
  } while (v2 != 6);
  return;
}


// Function: CCanToyotaTs::DealJsmsInfo @ 0x1f1a26
void CCanToyotaTs::DealJsmsInfo(void *a0,uint1 *a1) // return-dupe
{
  ((uint1 **)a0)[0x246] = a1;
  ((char *)a0)[0x114c] = 1;
  ((char *)a0)[0x114d] = 1;
  ((uint1 *)a0)[0x114e] = *a1 >> 7;
  ((uint1 *)a0)[0x114f] = (uint1)(((uint4)*a1 << 0x19) >> 0x1d);
  ((uint1 *)a0)[0x1150] = *a1 & 7;
  if (((int4 *)a0)[0x3bf] <= 1)
    return;
  ((uint1 **)a0)[0x246] = &a1[1];
  ((uint1 *)a0)[0x1151] = a1[1] >> 7;
  ((uint1 *)a0)[0x1152] = (uint1)(((uint4)a1[1] << 0x19) >> 0x1d);
  ((uint1 *)a0)[0x1153] = a1[1] & 3;
  ((uint1 **)a0)[0x246] = &a1[2];
  ((uint1 *)a0)[0x1154] = a1[2] >> 7;
  ((uint1 *)a0)[0x1155] = (uint1)(((uint4)a1[2] << 0x19) >> 0x1d);
  ((uint1 *)a0)[0x1156] = a1[2] & 3;
  ((uint1 **)a0)[0x246] = &a1[3];
  ((uint1 *)a0)[0x1157] = (uint1)(((uint4)a1[3] << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0x1158] = a1[3] & 7;
  ((uint1 *)a0)[0x1159] = a1[4] & 0xf;
  ((uint1 **)a0)[0x246] = &a1[5];
  ((uint1 *)a0)[0x115a] = a1[5] >> 7;
  ((uint1 *)a0)[0x115b] = (uint1)(((uint4)a1[5] << 0x19) >> 0x1d);
  ((uint1 *)a0)[0x115c] = a1[5] & 3;
  return;
}


// Function: CCanToyotaTs::DealTrip15Min @ 0x1f1ace
void CCanToyotaTs::DealTrip15Min(void *a0,uint1 *a1)
{
  uint4 v1; // r2
  uint4 v2; // r2
  int4 v3; // r3
  
  ((unsigned int *)a0)[0x3d9] = 1;
  ((unsigned int *)a0)[0x3da] = 1;
  ((uint4 *)a0)[0x3db] = (uint4)*a1;
  ((unsigned int *)a0)[0x2c8] = 0;
  while (v3 = ((int4 *)a0)[0x2c8], v3 <= 0xe) {
    v1 = v3 * -2 + 0x1d;
    v2 = v1 & 0xff;
    ((char *)a0)[0xbcc] = (char)v1;
    *(uint4 *)((int4)a0 + v3 * 4 + 0xf70) = (uint4)CONCAT11(a1[v2],a1[v2 + 1]);
    ((int4 *)a0)[0x2c8] = v3 + 1;
  }
  return;
}


// Function: CCanToyotaTs::DealAcAdt @ 0x1f1b1a
void CCanToyotaTs::DealAcAdt(void *a0,uint1 *a1)
{
  ((uint1 **)a0)[0x246] = a1;
  ((char *)a0)[0xfbb] = 1;
  ((char *)a0)[0xfbc] = 1;
  ((uint1 *)a0)[0xfbd] = *a1 >> 7;
  ((uint1 *)a0)[0xfbe] = (uint1)(((uint4)*a1 << 0x19) >> 0x1f);
  ((uint1 *)a0)[0xfbf] = (uint1)(((uint4)*a1 << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0xfc0] = (uint1)(((uint4)*a1 << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0xfc1] = (uint1)(((uint4)*a1 << 0x1c) >> 0x1f);
  ((uint1 *)a0)[0xfc2] = (uint1)(((uint4)*a1 << 0x1d) >> 0x1f);
  ((uint1 *)a0)[0xfc3] = (uint1)(((uint4)*a1 << 0x1e) >> 0x1f);
  ((uint1 *)a0)[0xfc4] = (uint1)(((uint4)*a1 << 0x1f) >> 0x1f);
  ((uint1 **)a0)[0x246] = &a1[1];
  ((uint1 *)a0)[0xfc5] = a1[1] >> 7;
  ((uint1 *)a0)[0xfc6] = (uint1)(((uint4)a1[1] << 0x19) >> 0x1f);
  ((uint1 *)a0)[0xfdf] = (uint1)(((uint4)a1[1] << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0xfc8] = (uint1)(((uint4)a1[1] << 0x1c) >> 0x1e);
  ((uint1 *)a0)[0xfc9] = (uint1)(((uint4)a1[1] << 0x1e) >> 0x1f);
  ((uint1 *)a0)[0xfca] = (uint1)(((uint4)a1[1] << 0x1f) >> 0x1f);
  ((uint1 **)a0)[0x246] = &a1[2];
  ((uint1 *)a0)[0xfcb] = a1[2] >> 7;
  ((uint1 *)a0)[0xfcc] = (uint1)(((uint4)a1[2] << 0x19) >> 0x1f);
  ((uint1 *)a0)[0xfcd] = (uint1)(((uint4)a1[2] << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0xfce] = (uint1)(((uint4)a1[2] << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0xfcf] = (uint1)(((uint4)a1[2] << 0x1c) >> 0x1f);
  ((uint1 *)a0)[0xfd0] = (uint1)(((uint4)a1[2] << 0x1d) >> 0x1f);
  ((uint1 *)a0)[0xfd1] = (uint1)(((uint4)a1[2] << 0x1e) >> 0x1f);
  ((uint1 *)a0)[0xfd2] = (uint1)(((uint4)a1[2] << 0x1f) >> 0x1f);
  ((uint1 **)a0)[0x246] = &a1[3];
  ((uint1 *)a0)[0xfd3] = a1[3] >> 7;
  ((uint1 *)a0)[0xfd4] = (uint1)(((uint4)a1[3] << 0x19) >> 0x1f);
  ((uint1 *)a0)[0xfd5] = (uint1)(((uint4)a1[3] << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0xfd6] = (uint1)(((uint4)a1[3] << 0x1b) >> 0x1e);
  ((uint1 *)a0)[0xfdb] = (uint1)(((uint4)a1[3] << 0x1d) >> 0x1f);
  ((uint1 *)a0)[0xfdd] = (uint1)(((uint4)a1[3] << 0x1e) >> 0x1f);
  ((uint1 *)a0)[0xfde] = (uint1)(((uint4)a1[3] << 0x1f) >> 0x1f);
  ((uint1 *)a0)[0xfc7] = a1[4] >> 5;
  ((uint1 *)a0)[0xfe1] = (uint1)(((uint4)a1[4] << 0x1b) >> 0x1d);
  ((uint1 *)a0)[0xfe2] = a1[4] & 3;
  return;
}


// Function: CCanToyotaTs::DealDriveMode @ 0x1f1c7c
void CCanToyotaTs::DealDriveMode(void *a0,uint1 *a1)
{
  ((char *)a0)[0x1011] = 1;
  ((char *)a0)[0x1012] = 1;
  ((uint1 **)a0)[0x246] = a1;
  ((uint1 *)a0)[0x1013] = *a1 >> 7;
  ((uint1 *)a0)[0x1014] = (uint1)(((uint4)*a1 << 0x19) >> 0x1f);
  ((uint1 *)a0)[0x1015] = (uint1)(((uint4)*a1 << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0x1016] = (uint1)(((uint4)*a1 << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0x1017] = (uint1)(((uint4)*a1 << 0x1c) >> 0x1f);
  ((uint1 *)a0)[0x1018] = (uint1)(((uint4)*a1 << 0x1d) >> 0x1f);
  ((uint1 *)a0)[0x1019] = (uint1)(((uint4)*a1 << 0x1e) >> 0x1f);
  ((uint1 *)a0)[0x101a] = (uint1)(((uint4)*a1 << 0x1f) >> 0x1f);
  ((uint1 **)a0)[0x246] = &a1[1];
  ((uint1 *)a0)[0x101b] = a1[1] >> 7;
  ((uint1 *)a0)[0x101c] = (uint1)(((uint4)a1[1] << 0x19) >> 0x1f);
  ((uint1 *)a0)[0x101d] = (uint1)(((uint4)a1[1] << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0x101e] = (uint1)(((uint4)a1[1] << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0x101f] = (uint1)(((uint4)a1[1] << 0x1c) >> 0x1f);
  ((uint1 *)a0)[0x1020] = (uint1)(((uint4)a1[1] << 0x1d) >> 0x1f);
  ((uint1 *)a0)[0x1021] = (uint1)(((uint4)a1[1] << 0x1e) >> 0x1f);
  ((uint1 *)a0)[0x1022] = (uint1)(((uint4)a1[1] << 0x1f) >> 0x1f);
  ((uint1 *)a0)[0x1023] = (uint1)(((uint4)a1[2] << 0x19) >> 0x1d);
  ((uint1 *)a0)[0x1024] = a1[2] & 7;
  ((uint1 *)a0)[0x1025] = (uint1)(((uint4)a1[3] << 0x19) >> 0x1d);
  ((uint1 *)a0)[0x1026] = a1[3] & 7;
  ((uint1 **)a0)[0x246] = &a1[4];
  ((uint1 *)a0)[0x1027] = a1[4] >> 7;
  ((uint1 *)a0)[0x1028] = (uint1)(((uint4)a1[4] << 0x19) >> 0x1f);
  return;
}


// Function: CCanToyotaTs::DealExtSet @ 0x1f1d60
void CCanToyotaTs::DealExtSet(void *a0,uint1 *a1)
{
  ((char *)a0)[0x1046] = 1;
  ((char *)a0)[0x1047] = 1;
  ((char *)a0)[0x1029] = 1;
  ((char *)a0)[0x102a] = 1;
  ((uint1 **)a0)[0x246] = a1;
  ((uint1 *)a0)[0x102b] = *a1 >> 7;
  ((uint1 *)a0)[0x1048] = (uint1)(((uint4)*a1 << 0x19) >> 0x1f);
  ((uint1 *)a0)[0x102c] = (uint1)(((uint4)*a1 << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0x1049] = (uint1)(((uint4)*a1 << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0x102d] = (uint1)(((uint4)*a1 << 0x1c) >> 0x1f);
  ((uint1 *)a0)[0x104a] = (uint1)(((uint4)*a1 << 0x1d) >> 0x1f);
  ((uint1 *)a0)[0x102e] = (uint1)(((uint4)*a1 << 0x1e) >> 0x1f);
  ((uint1 *)a0)[0x104b] = (uint1)(((uint4)*a1 << 0x1f) >> 0x1f);
  ((uint1 **)a0)[0x246] = &a1[1];
  ((uint1 *)a0)[0x102f] = a1[1] >> 7;
  ((uint1 *)a0)[0x104c] = (uint1)(((uint4)a1[1] << 0x19) >> 0x1e);
  ((uint1 *)a0)[0x1030] = (uint1)(((uint4)a1[1] << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0x104d] = (uint1)(((uint4)a1[1] << 0x1c) >> 0x1e);
  ((uint1 *)a0)[0x1031] = (uint1)(((uint4)a1[1] << 0x1e) >> 0x1f);
  ((uint1 *)a0)[0x104e] = (uint1)(((uint4)a1[1] << 0x1f) >> 0x1f);
  ((uint1 **)a0)[0x246] = &a1[2];
  ((uint1 *)a0)[0x1032] = a1[2] >> 7;
  ((uint1 *)a0)[0x104f] = (uint1)(((uint4)a1[2] << 0x19) >> 0x1f);
  ((uint1 *)a0)[0x1033] = (uint1)(((uint4)a1[2] << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0x1050] = (uint1)(((uint4)a1[2] << 0x1b) >> 0x1d);
  ((uint1 **)a0)[0x246] = &a1[3];
  ((uint1 *)a0)[0x1035] = a1[3] >> 7;
  ((uint1 *)a0)[0x1052] = (uint1)(((uint4)a1[3] << 0x19) >> 0x1d);
  ((uint1 *)a0)[0x1034] = (uint1)(((uint4)a1[3] << 0x1c) >> 0x1f);
  ((uint1 *)a0)[0x1051] = (uint1)(((uint4)a1[3] << 0x1d) >> 0x1e);
  ((uint1 **)a0)[0x246] = &a1[4];
  ((uint1 *)a0)[0x1036] = a1[4] >> 7;
  ((uint1 *)a0)[0x1053] = (uint1)(((uint4)a1[4] << 0x19) >> 0x1f);
  ((uint1 *)a0)[0x1037] = (uint1)(((uint4)a1[4] << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0x1054] = (uint1)(((uint4)a1[4] << 0x1b) >> 0x1f);
  ((uint1 **)a0)[0x246] = &a1[5];
  ((uint1 *)a0)[0x1038] = a1[5] >> 7;
  ((uint1 *)a0)[0x1055] = (uint1)(((uint4)a1[5] << 0x19) >> 0x1d);
  ((uint1 *)a0)[0x1039] = (uint1)(((uint4)a1[5] << 0x1c) >> 0x1f);
  ((uint1 *)a0)[0x1056] = (uint1)(((uint4)a1[5] << 0x1d) >> 0x1e);
  ((uint1 **)a0)[0x246] = &a1[6];
  ((uint1 *)a0)[0x103a] = a1[6] >> 7;
  ((uint1 *)a0)[0x1057] = (uint1)(((uint4)a1[6] << 0x19) >> 0x1f);
  ((uint1 *)a0)[0x103b] = (uint1)(((uint4)a1[6] << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0x1058] = (uint1)(((uint4)a1[6] << 0x1b) >> 0x1e);
  ((uint1 *)a0)[0x103c] = (uint1)(((uint4)a1[6] << 0x1d) >> 0x1f);
  ((uint1 *)a0)[0x1059] = a1[6] & 3;
  ((uint1 **)a0)[0x246] = &a1[7];
  ((uint1 *)a0)[0x103d] = a1[7] >> 7;
  ((uint1 *)a0)[0x105a] = (uint1)(((uint4)a1[7] << 0x19) >> 0x1d);
  ((uint1 *)a0)[0x103e] = (uint1)(((uint4)a1[7] << 0x1c) >> 0x1f);
  ((uint1 *)a0)[0x105b] = (uint1)(((uint4)a1[7] << 0x1d) >> 0x1f);
  ((uint1 *)a0)[0x103f] = (uint1)(((uint4)a1[7] << 0x1e) >> 0x1f);
  ((uint1 *)a0)[0x105c] = (uint1)(((uint4)a1[7] << 0x1f) >> 0x1f);
  ((uint1 **)a0)[0x246] = &a1[8];
  ((uint1 *)a0)[0x1040] = a1[8] >> 7;
  ((uint1 *)a0)[0x105d] = (uint1)(((uint4)a1[8] << 0x19) >> 0x1e);
  ((uint1 **)a0)[0x246] = &a1[9];
  ((uint1 *)a0)[0x1041] = a1[9] >> 7;
  ((uint1 *)a0)[0x105e] = (uint1)(((uint4)a1[9] << 0x19) >> 0x1f);
  ((uint1 *)a0)[0x1042] = (uint1)(((uint4)a1[9] << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0x105f] = (uint1)(((uint4)a1[9] << 0x1b) >> 0x1e);
  ((uint1 **)a0)[0x246] = &a1[10];
  ((uint1 *)a0)[0x1043] = a1[10] >> 7;
  ((uint1 *)a0)[0x1060] = (uint1)(((uint4)a1[10] << 0x19) >> 0x1e);
  ((uint1 *)a0)[0x1044] = (uint1)(((uint4)a1[10] << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0x1061] = (uint1)(((uint4)a1[10] << 0x1c) >> 0x1f);
  ((uint1 *)a0)[0x1045] = (uint1)(((uint4)a1[10] << 0x1d) >> 0x1f);
  ((uint1 *)a0)[0x1062] = (uint1)(((uint4)a1[10] << 0x1e) >> 0x1f);
  return;
}


// Function: CCanToyotaTs::DealInSet @ 0x1f1fa4
void CCanToyotaTs::DealInSet(void *a0,uint1 *a1) // return-dupe
{
  uint1 v1;
  
  ((char *)a0)[0x1081] = 1;
  ((char *)a0)[0x1082] = 1;
  ((char *)a0)[0x1063] = 1;
  ((char *)a0)[0x1064] = 1;
  ((uint1 **)a0)[0x246] = a1;
  ((uint1 *)a0)[0x1065] = *a1 >> 7;
  ((uint1 *)a0)[0x1083] = (uint1)(((uint4)*a1 << 0x19) >> 0x1d);
  ((uint1 *)a0)[0x1066] = (uint1)(((uint4)*a1 << 0x1c) >> 0x1f);
  ((uint1 *)a0)[0x1084] = (uint1)(((uint4)*a1 << 0x1d) >> 0x1e);
  ((uint1 **)a0)[0x246] = &a1[1];
  ((uint1 *)a0)[0x1067] = a1[1] >> 7;
  ((uint1 *)a0)[0x1085] = (uint1)(((uint4)a1[1] << 0x19) >> 0x1e);
  ((uint1 *)a0)[0x1068] = (uint1)(((uint4)a1[1] << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0x1086] = (uint1)(((uint4)a1[1] << 0x1c) >> 0x1f);
  ((uint1 *)a0)[0x1069] = (uint1)(((uint4)a1[1] << 0x1d) >> 0x1f);
  ((uint1 *)a0)[0x1087] = (uint1)(((uint4)a1[1] << 0x1e) >> 0x1f);
  ((uint1 **)a0)[0x246] = &a1[2];
  ((uint1 *)a0)[0x106a] = a1[2] >> 7;
  ((uint1 *)a0)[0x1088] = (uint1)(((uint4)a1[2] << 0x19) >> 0x1d);
  ((uint1 *)a0)[0x106b] = (uint1)(((uint4)a1[2] << 0x1c) >> 0x1f);
  ((uint1 *)a0)[0x1089] = a1[2] & 7;
  ((uint1 **)a0)[0x246] = &a1[3];
  ((uint1 *)a0)[0x106c] = a1[3] >> 7;
  ((uint1 *)a0)[0x108a] = (uint1)(((uint4)a1[3] << 0x19) >> 0x1f);
  ((uint1 *)a0)[0x106d] = (uint1)(((uint4)a1[3] << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0x108b] = (uint1)(((uint4)a1[3] << 0x1b) >> 0x1d);
  ((uint1 **)a0)[0x246] = &a1[4];
  ((uint1 *)a0)[0x106e] = a1[4] >> 7;
  ((uint1 *)a0)[0x108c] = (uint1)(((uint4)a1[4] << 0x19) >> 0x1e);
  ((uint1 *)a0)[0x106f] = (uint1)(((uint4)a1[4] << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0x108d] = (uint1)(((uint4)a1[4] << 0x1c) >> 0x1f);
  ((uint1 *)a0)[0x1070] = (uint1)(((uint4)a1[4] << 0x1d) >> 0x1f);
  ((uint1 *)a0)[0x108e] = (uint1)(((uint4)a1[4] << 0x1e) >> 0x1f);
  ((uint1 **)a0)[0x246] = &a1[5];
  ((uint1 *)a0)[0x1071] = a1[5] >> 7;
  ((uint1 *)a0)[0x108f] = (uint1)(((uint4)a1[5] << 0x19) >> 0x1f);
  ((uint1 *)a0)[0x1072] = (uint1)(((uint4)a1[5] << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0x1090] = (uint1)(((uint4)a1[5] << 0x1b) >> 0x1e);
  ((uint1 *)a0)[0x1073] = (uint1)(((uint4)a1[5] << 0x1d) >> 0x1f);
  ((uint1 *)a0)[0x1091] = a1[5] & 3;
  ((uint1 **)a0)[0x246] = &a1[6];
  ((uint1 *)a0)[0x1074] = a1[6] >> 7;
  ((uint1 *)a0)[0x1092] = (uint1)(((uint4)a1[6] << 0x19) >> 0x1b);
  ((uint1 *)a0)[0x107c] = (uint1)(((uint4)a1[6] << 0x1e) >> 0x1f);
  ((uint1 *)a0)[0x109a] = (uint1)(((uint4)a1[6] << 0x1f) >> 0x1f);
  ((uint1 **)a0)[0x246] = &a1[7];
  ((uint1 *)a0)[0x1075] = a1[7] >> 7;
  ((uint1 *)a0)[0x1093] = (uint1)(((uint4)a1[7] << 0x19) >> 0x1f);
  ((uint1 *)a0)[0x1076] = (uint1)(((uint4)a1[7] << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0x1094] = (uint1)(((uint4)a1[7] << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0x1077] = (uint1)(((uint4)a1[7] << 0x1c) >> 0x1f);
  ((uint1 *)a0)[0x1095] = (uint1)(((uint4)a1[7] << 0x1d) >> 0x1e);
  ((uint1 *)a0)[0x1078] = (uint1)(((uint4)a1[7] << 0x1f) >> 0x1f);
  ((uint1 **)a0)[0x246] = &a1[8];
  ((uint1 *)a0)[0x1079] = a1[8] >> 7;
  ((uint1 *)a0)[0x1097] = (uint1)(((uint4)a1[8] << 0x19) >> 0x1b);
  ((uint1 **)a0)[0x246] = &a1[9];
  ((uint1 *)a0)[0x107a] = a1[9] >> 7;
  ((uint1 *)a0)[0x1098] = (uint1)(((uint4)a1[9] << 0x19) >> 0x1d);
  ((uint1 *)a0)[0x107b] = (uint1)(((uint4)a1[9] << 0x1c) >> 0x1f);
  ((uint1 *)a0)[0x1099] = a1[9] & 7;
  ((uint1 *)a0)[0x109b] = a1[10] & 0x3f;
  if (((int4 *)a0)[0x3bf] <= 0xb)
    return;
  ((uint1 **)a0)[0x246] = &a1[0xb];
  ((uint1 *)a0)[0x107e] = a1[0xb] >> 7;
  ((uint1 *)a0)[0x109d] = (uint1)(((uint4)a1[0xb] << 0x19) >> 0x1d);
  v1 = a1[0xb];
  ((uint1 *)a0)[0x109e] = v1 & 0xf;
  ((uint1 *)a0)[0x1010] = v1 & 0xf;
  return;
}


// Function: CCanToyotaTs::DealOtherSet @ 0x1f21de
void CCanToyotaTs::DealOtherSet(void *a0,uint1 *a1)
{
  ((char *)a0)[0x109f] = 1;
  ((char *)a0)[0x10a0] = 1;
  ((char *)a0)[0x10a9] = 1;
  ((char *)a0)[0x10aa] = 1;
  ((uint1 **)a0)[0x246] = a1;
  ((uint1 *)a0)[0x10a1] = *a1 >> 7;
  ((uint1 *)a0)[0x10a2] = (uint1)(((uint4)*a1 << 0x19) >> 0x1f);
  ((uint1 **)a0)[0x246] = &a1[2];
  ((uint1 *)a0)[0x10a3] = a1[2] >> 7;
  ((uint1 *)a0)[0x10ad] = (uint1)(((uint4)a1[2] << 0x19) >> 0x1e);
  ((uint1 *)a0)[0x10a4] = (uint1)(((uint4)a1[2] << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0x10ae] = (uint1)(((uint4)a1[2] << 0x1c) >> 0x1d);
  ((uint1 *)a0)[0x10a5] = (uint1)(((uint4)a1[2] << 0x1f) >> 0x1f);
  ((uint1 **)a0)[0x246] = &a1[3];
  ((uint1 *)a0)[0x10af] = a1[3] >> 6;
  ((uint1 **)a0)[0x246] = &a1[4];
  ((uint1 *)a0)[0x10a6] = (uint1)(((uint4)a1[4] << 0x1d) >> 0x1f);
  ((uint1 *)a0)[0x10b0] = (uint1)(((uint4)a1[4] << 0x1e) >> 0x1f);
  ((uint1 *)a0)[0x10b1] = (uint1)(((uint4)a1[4] << 0x1f) >> 0x1f);
  ((uint1 *)a0)[0x10b2] = a1[5] & 7;
  return;
}


// Function: CCanToyotaTs::DealEPS @ 0x1f2286
void CCanToyotaTs::DealEPS(void *a0,void *a1) // return-dupe
{
  uint2 v1;
  int2 v2; // r0
  unsigned short v3; // r3
  
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(a0,a1);
  memcpy((void *)((int4)a0 + 0x442),a1,2);
  v1 = ((uint2 *)a0)[0x221] & 0xfff;
  ((uint2 *)a0)[0x221] = v1;
  if ((int4)((uint4)v1 << 0x14) <= -1)
    ((uint2 *)a0)[0x221] = ~(0xfff - v1);
  if (0x171 <= ((int2 *)a0)[0x221]) // branch-flip
    v3 = 0x170;
  else {
    if (-0x170 <= ((int2 *)a0)[0x221]) goto label_1f22e4;
    v3 = 0xfe90;
  }
  ((unsigned short *)a0)[0x221] = v3;
label_1f22e4:
  v2 = __aeabi_idiv(((int2 *)a0)[0x221] * 0x438,0x170);
  ((int2 *)a0)[0x221] = v2;
  if (v2 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v2;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanToyotaTs::DealVer @ 0x1f2312
void CCanToyotaTs::DealVer(void *a0,char *a1)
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


// Function: CCanToyotaTs::DealHybrid @ 0x1f234a
void CCanToyotaTs::DealHybrid(void *a0,uint1 *a1)
{
  ((char *)a0)[0xfac] = 1;
  ((char *)a0)[0xfad] = 1;
  ((uint1 *)a0)[0xfae] = *a1 >> 7;
  ((uint1 *)a0)[0xfaf] = (uint1)(((uint4)*a1 << 0x19) >> 0x1f);
  ((uint1 *)a0)[0xfb0] = *a1 & 0xf;
  ((uint1 *)a0)[0xfb1] = (uint1)(((uint4)a1[1] << 0x1c) >> 0x1e);
  ((uint1 *)a0)[0xfb2] = (uint1)(((uint4)a1[1] << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0xfb3] = (uint1)(((uint4)a1[1] << 0x19) >> 0x1e);
  ((uint1 *)a0)[0xfb4] = a1[1] >> 7;
  ((uint1 *)a0)[0xfb5] = (uint1)(((uint4)a1[2] << 0x1c) >> 0x1e);
  ((uint1 *)a0)[0xfb6] = (uint1)(((uint4)a1[2] << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0xfb7] = (uint1)(((uint4)a1[2] << 0x19) >> 0x1e);
  ((uint1 *)a0)[0xfb8] = a1[2] >> 7;
  ((uint1 *)a0)[0xfb9] = a1[3] & 3;
  ((uint1 *)a0)[0xfba] = (uint1)(((uint4)a1[3] << 0x1d) >> 0x1f);
  return;
}


// Function: CCanToyotaTs::CalcRadar @ 0x1f23d8
char CCanToyotaTs::CalcRadar(unsigned int a0,int4 a1)
{
  uint4 v1; // r1
  
  v1 = a1 - 1U & 0xff;
  if (v1 <= 4)
    return *(char *)(v1 + 0x2461af);
  return 0;
}


// Function: CCanToyotaTs::DealRadar @ 0x1f23f0
void CCanToyotaTs::DealRadar(void *a0,char *a1,int4 a2)
{
  char v1;
  unsigned int *v2; // r6
  
  v2 = &((unsigned int *)a0)[0xbe];
  if (!a2)
    v2 = &((unsigned int *)a0)[0xb7];
  memset(v2,0,0x1c);
  *v2 = 1;
  v2[1] = 1;
  v2[6] = _Z12GetTickCountv();
  v1 = *a1;
  v2[2] = _ZN12CCanToyotaTs9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[1];
  v2[3] = _ZN12CCanToyotaTs9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[2];
  v2[4] = _ZN12CCanToyotaTs9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[3];
  v2[5] = _ZN12CCanToyotaTs9CalcRadarEh(a0,(uint1)v1);
  if (a2) {
    memset((void *)((int4)a0 + 0x10e8),0,0x2c);
    ((unsigned int *)a0)[0x43a] = 1;
    ((unsigned int *)a0)[0x43b] = 1;
    ((uint4 *)a0)[0x43e] = (uint4)((uint1)a1[4] >> 7);
    ((uint4 *)a0)[0x443] = ((uint1)a1[4] & 0x7f) >> 6;
    ((uint4 *)a0)[0x43c] = ((uint1)a1[4] & 0x3f) >> 5;
    ((uint4 *)a0)[0x444] = ((uint1)a1[4] & 0x1f) >> 4;
    ((uint4 *)a0)[0x43d] = (uint1)a1[4] & 7;
  }
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanToyotaTs::Temp2Str @ 0x1f2494
unsigned int CCanToyotaTs::Temp2Str(void *a0,int4 a1,unsigned int a2,unsigned int a3)
{
  char *v1; // r0
  char *v2; // r1
  int4 v3; // r2
  float8 v4; // d7
  
  if (a1 != 2) { // branch-flip
    if (a1 != 3) { // branch-flip
      if (a1) { // branch-flip
        v1 = &((char *)a0)[0x1fc];
        v3 = ((int4 *)a0)[0x77];
      }
      else {
        v3 = ((int4 *)a0)[0x78];
        v1 = &((char *)a0)[0x204];
      }
    }
    else {
      v1 = &((char *)a0)[0x2a8];
      v3 = ((int4 *)a0)[0xa9];
    }
  }
  else {
    v3 = ((int4 *)a0)[0x90];
    v1 = &((char *)a0)[0x244];
  }
  if (0 <= v3) {
    if (v3 <= 4) {
      v2 = "LO";
      strcpy(v1,v2); // return-dupe
      return 0;
    }
    if (v3 == 0x37) {
      v2 = "HI";
      strcpy(v1,v2);
      return 0;
    }
  }
  if ((uint4)(v3 - 5U) <= 0x1c) {
    v4 = (float8)(int8)(v3 - 5U) * 0.5 + 18.0;
    sprintf(v1,"%.1f℃",SUB84(v4,0),(int4)(((union { double from; unsigned long long to; }){ .from = v4 }).to >> 0x20),a3);
    return 0;
  }
  v2 = "--";
  strcpy(v1,v2);
  return 0;
}


// Function: CCanToyotaTs::DealAC @ 0x1f2528
void CCanToyotaTs::DealAC(void *a0,uint1 *a1) // ternary
{
  uint1 v1;
  uint1 *v2; // r2
  unsigned int v3; // r3
  
  ((char *)a0)[0x149c] = 1;
  memset((void *)((int4)a0 + 0x184),0,0x158);
  ((uint1 **)a0)[0x246] = a1;
  ((unsigned int *)a0)[0x61] = 1;
  ((uint4 *)a0)[99] = (uint4)(*a1 >> 7);
  ((uint4 *)a0)[0x6c] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[0x66] = (*a1 & 0x3f) >> 5;
  ((uint4 *)a0)[0x73] = (*a1 & 7) >> 2;
  ((uint4 *)a0)[0x74] = (*a1 & 3) >> 1;
  v1 = *a1;
  ((char *)a0)[0xfe3] = 1;
  ((char *)a0)[0xfe4] = 1;
  ((uint4 *)a0)[0x6f] = v1 & 1;
  ((uint1 *)a0)[0xfe7] = (uint1)(((uint4)*a1 << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0xfeb] = (uint1)(((uint4)*a1 << 0x1c) >> 0x1f);
  *a1 = *a1 & 0xef;
  *((uint1 **)a0)[0x246] = *((uint1 **)a0)[0x246] & 0xf7;
  ((uint1 **)a0)[0x246] = &a1[1];
  ((uint4 *)a0)[0x75] = a1[1] & 0xf;
  if (((char *)a0)[0xfbd]) // branch-flip
    v3 = 7;
  else {
    v3 = (((char *)a0)[0xfbc]) ? 5 : 7; // branch-flip
  }
  ((unsigned int *)a0)[0x76] = v3;
  ((uint4 *)a0)[0x97] = (a1[1] & 0x1f) >> 4;
  ((uint4 *)a0)[0x98] = (a1[1] & 0x3f) >> 5;
  ((uint1 *)a0)[0xff1] = a1[1] >> 7;
  a1[1] = a1[1] & 0x7f;
  ((uint1 **)a0)[0x246] = &a1[2];
  ((uint1 *)a0)[0xfee] = a1[2] >> 7;
  ((uint1 *)a0)[0xfec] = (uint1)(((uint4)a1[2] << 0x19) >> 0x1f);
  ((uint1 *)a0)[0xfe8] = (uint1)(((uint4)a1[2] << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0xfe9] = (uint1)(((uint4)a1[2] << 0x1b) >> 0x1e);
  ((uint1 *)a0)[0xfea] = (uint1)(((uint4)a1[2] << 0x1d) >> 0x1f);
  ((uint4 *)a0)[0x62] = (a1[2] & 3) >> 1;
  a1[2] = a1[2] & 2;
  ((char *)a0)[0x100b] = 1;
  ((char *)a0)[0x100c] = 1;
  v2 = ((uint1 **)a0)[0x246];
  ((uint1 *)a0)[0x100d] = (uint1)(((uint4)*v2 << 0x1f) >> 0x1f);
  *v2 = *v2 & 0xfe;
  ((uint1 **)a0)[0x246] = &a1[3];
  ((uint1 *)a0)[0x100e] = a1[3] >> 7;
  ((uint1 *)a0)[0xff2] = (uint1)(((uint4)a1[3] << 0x19) >> 0x1e);
  ((uint1 *)a0)[0xffe] = (uint1)(((uint4)a1[3] << 0x1b) >> 0x1e);
  ((uint1 *)a0)[0x1004] = (uint1)(((uint4)a1[3] << 0x1d) >> 0x1f);
  ((uint1 *)a0)[0x1005] = (uint1)(((uint4)a1[3] << 0x1e) >> 0x1f);
  ((uint1 *)a0)[0x1006] = (uint1)(((uint4)a1[3] << 0x1f) >> 0x1f);
  a1[3] = 0;
  ((uint4 *)a0)[0x77] = (uint4)a1[4];
  ((uint4 *)a0)[0x78] = (uint4)a1[5];
  ((uint1 **)a0)[0x246] = &a1[6];
  ((uint4 *)a0)[0xa3] = (uint4)(a1[6] >> 7);
  ((uint4 *)a0)[0xa4] = (a1[6] & 0x7f) >> 6;
  ((uint4 *)a0)[0xb3] = (a1[6] & 0x3f) >> 5;
  ((uint4 *)a0)[0xb4] = (a1[6] & 0x1f) >> 4;
  ((uint1 *)a0)[0x1007] = a1[6] & 7;
  a1[6] = a1[6] & 0xf8;
  ((uint4 *)a0)[0x90] = (uint4)a1[7];
  ((uint4 *)a0)[0xa9] = (uint4)a1[8];
  ((uint4 *)a0)[0xaf] = a1[9] & 3;
  ((uint4 *)a0)[0xb1] = (a1[9] & 0xf) >> 2;
  ((uint4 *)a0)[0xae] = (a1[9] & 0x3f) >> 4;
  ((uint4 *)a0)[0xb0] = (uint4)(a1[9] >> 6);
  ((uint4 *)a0)[0x79] = a1[10] & 3;
  ((uint4 *)a0)[0x9b] = (a1[10] & 0xf) >> 2;
  ((uint4 *)a0)[0x7a] = (a1[10] & 0x3f) >> 4;
  ((uint4 *)a0)[0x9c] = (uint4)(a1[10] >> 6);
  ((uint1 **)a0)[0x246] = &a1[0xb];
  ((uint1 *)a0)[0xfff] = a1[0xb] >> 7;
  ((uint1 *)a0)[0x1000] = (uint1)(((uint4)a1[0xb] << 0x19) >> 0x1f);
  ((uint1 *)a0)[0x1001] = (uint1)(((uint4)a1[0xb] << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0x1002] = (uint1)(((uint4)a1[0xb] << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0xffd] = (uint1)(((uint4)a1[0xb] << 0x1c) >> 0x1f);
  ((uint1 *)a0)[0x1003] = (uint1)(((uint4)a1[0xb] << 0x1d) >> 0x1f);
  ((uint1 *)a0)[0x1008] = (uint1)(((uint4)a1[0xb] << 0x1e) >> 0x1f);
  ((uint1 **)a0)[0x246] = &a1[0xc];
  ((uint4 *)a0)[0x67] = (uint4)(a1[0xc] >> 7);
  ((uint4 *)a0)[100] = (a1[0xc] & 0x7f) >> 6;
  ((uint4 *)a0)[0x71] = (a1[0xc] & 0x3f) >> 5;
  _ZN12CCanToyotaTs8Temp2StrEh(a0);
  _ZN12CCanToyotaTs8Temp2StrEh(a0,0);
  _ZN12CCanToyotaTs8Temp2StrEh(a0,2);
  _ZN12CCanToyotaTs8Temp2StrEh(a0,3);
  if ((((int4 *)a0)[0x71]) && ((((((((int4 *)a0)[0x66] != ((int4 *)a0)[0x46d] || (((int4 *)a0)[0x6f] != ((int4 *)a0)[0x476])) || (((int4 *)a0)[0x73] != ((int4 *)a0)[0x47a])) || ((((int4 *)a0)[0x74] != ((int4 *)a0)[0x47b] || (((int4 *)a0)[0x75] != ((int4 *)a0)[0x47c])))) || ((((int4 *)a0)[0x77] != ((int4 *)a0)[0x47e] || ((((int4 *)a0)[0x78] != ((int4 *)a0)[0x47f] || (((int4 *)a0)[0x6c] != ((int4 *)a0)[0x473])))))) || ((((int4 *)a0)[0x97] != ((int4 *)a0)[0x49e] || (((int4 *)a0)[0x98] != ((int4 *)a0)[0x49f]))))))
    _ZN4CCan8HandleACEv(a0);
  memcpy((void *)((int4)a0 + 0x11a0),(void *)((int4)a0 + 0x184),0x158);
  return;
}


// Function: CCanToyotaTs::HandleCanCmd @ 0x1f2862
unsigned int CCanToyotaTs::HandleCanCmd(void *a0,void *a1,unsigned int a2,unsigned int a3)
{
  int4 v1; // r1
  unsigned int v2; // r2
  
  v1 = (int4)a1 + 3;
  ((uint4 *)a0)[0x3bf] = (uint4)((uint1 *)a1)[2];
  switch(((uint1 *)a1)[1]) {
    case 0x1d:
      v2 = 0;
      _ZN12CCanToyotaTs9DealRadarEPhh(a0,v1,v2); // return-dupe
      return 1;
    case 0x1e:
      v2 = 1;
      _ZN12CCanToyotaTs9DealRadarEPhh(a0,v1,v2);
      break;
    case 0x1f:
      _ZN12CCanToyotaTs10DealHybridEPh(a0,v1);
      break;
    case 0x20:
      _ZN12CCanToyotaTs9DealSWKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
      break;
    case 0x21:
      _ZN12CCanToyotaTs14DealTripPerMinEPh(a0,v1);
      break;
    case 0x22:
      _ZN12CCanToyotaTs15DealTripCurrentEPh(a0,v1);
      break;
    case 0x23:
      _ZN12CCanToyotaTs15DealTripHistoryEPh(a0,v1);
      break;
    case 0x24:
      _ZN12CCanToyotaTs12DealBaseInfoEPh(a0,v1,a1);
      break;
    case 0x25:
      _ZN12CCanToyotaTs8DealTPMSEPh(a0,v1,a1);
      break;
    case 0x26:
      _ZN12CCanToyotaTs13DealDriveModeEPh(a0,v1);
      break;
    case 0x27:
      _ZN12CCanToyotaTs13DealTrip15MinEPh(a0,v1);
      break;
    case 0x28:
      _ZN12CCanToyotaTs6DealACEPh(a0,v1);
      break;
    case 0x29:
      _ZN12CCanToyotaTs7DealEPSEPh();
      break;
    case 0x2a:
      _ZN12CCanToyotaTs10DealPanKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
      break;
    case 0x2f:
      _ZN12CCanToyotaTs12DealMediaCrlEPh(a0,v1);
      break;
    case 0x30:
      _ZN12CCanToyotaTs7DealVerEPh(a0,v1,a1);
      break;
    case 0x50:
      _ZN12CCanToyotaTs10DealExtSetEPh();
      break;
    case 0x51:
      _ZN12CCanToyotaTs9DealInSetEPh(a0,v1);
      break;
    case 0x52:
      _ZN12CCanToyotaTs12DealOtherSetEPh(a0,v1);
      break;
    case 0x53:
      _ZN12CCanToyotaTs9DealAcAdtEPh(a0,v1);
      break;
    case 0x54:
      _ZN12CCanToyotaTs12DealTpmsZsqyEPh(a0,v1);
      break;
    case 0x55:
      _ZN12CCanToyotaTs12DealJsmsInfoEPh(a0,v1);
      break;
    case 0x56:
      _ZN12CCanToyotaTs12DealTimeInfoEPh(a0,v1,(uint4)((uint1 *)a1)[1] - 0x1d,a1,a3);
    
  }
  return 1;
}


// Function: CCanToyotaTs::SendID3 @ 0x1f2954
unsigned int CCanToyotaTs::SendID3(int4 *a0,char a1,void *a2)
{
  int4 *v1;
  uint4 v2; // r5
  char v3; // stack - 0xac
  char v4 [72];
  char v5 [70];
  char v6; // stack - 0xab
  int4 v7; // stack - 0x1c
  
  v1 = dat_252818;
  v7 = *dat_252818;
  memset(&v3,0,0x46);
  memset(v4,0,0x46);
  memset(&v3,0,0x46);
  memset(v4,0,0x46);
  v3 = 0x10;
  v6 = a1;
  v2 = _Z6ucslenPKt(a2) << 1;
  if (v2) {
    if (0x32 <= v2)
      v2 = 0x32;
    memcpy(v5,a2,v2);
  }
  (**(code **)(*a0 + 0x2c))(a0,200,&v3,v2 + 7);
  if (v7 != *v1)
    __stack_chk_fail(); // no-return
  return 0;
}


// Function: CCanToyotaTs::SendID3Info @ 0x1f29dc
unsigned int CCanToyotaTs::SendID3Info(void *a0)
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
  if (((int4 *)a0)[0x521] != v1) {
    ((int4 *)a0)[0x521] = v1;
    ((char *)a0)[0x1488] = 0;
    ((char *)a0)[0x1489] = 0;
  }
  if (3 <= (uint4)(v1 - 2U))
    return 0;
  v10 = _ZN4CCan12GetMediaInfoEv(a0);
  v2 = _Z12GetTickCountv((int4)v10,(int4)((uint8)v10 >> 0x20));
  if (v2 < ((int4 *)a0)[0x4be] + 300U)
    return 0;
  ((uint4 *)a0)[0x4be] = v2;
  memset(v6,0,0x28);
  memset(v7,0,0x186);
  memset(v7,0,0x186);
  (*((code **)a0)[0x2d1])(v7);
  if ((memcmp((void *)((int4)a0 + 0x12fc),v7,0x186)) || (((int2 *)a0)[0x3e0] != ((int2 *)a0)[0xa45])) {
    memcpy((void *)((int4)a0 + 0x12fc),v7,0x186);
    ((char *)a0)[0x1489] = 0;
    ((char *)a0)[0x1488] = 0;
    ((unsigned short *)a0)[0xa45] = ((unsigned short *)a0)[0x3e0];
  }
  if (2 <= ((uint1 *)a0)[0x1489])
    return 0;
  __aeabi_uidivmod((uint1)((char *)a0)[0x1488],3);
  if (v3 != '\x01') { // branch-flip
    if (v3 == '\x02') {
      _ZN12CCanToyotaTs7SendID3EhPKt(a0,5,v9);
      ((char *)a0)[0x1489] = ((char *)a0)[0x1489] + '\x01';
      goto label_1f2ac6;
    }
    v4 = 3;
    v5 = v7;
  }
  else {
    v4 = 4;
    v5 = v8;
  }
  _ZN12CCanToyotaTs7SendID3EhPKt(a0,v4,v5);
label_1f2ac6:
  ((char *)a0)[0x1488] = ((char *)a0)[0x1488] + '\x01';
  return 1;
}


// Function: CCanToyotaTs::SendPhoneNo @ 0x1f2adc
void CCanToyotaTs::SendPhoneNo(int4 *a0)
{
  int4 *v1;
  int4 v2; // r0
  int4 v3;
  char v4 [72]; // stack - 0x64
  int4 v5; // stack - 0x1c
  
  v1 = dat_252818;
  v5 = *dat_252818;
  memset(v4,0,0x46);
  v4[0] = 0x10;
  v4[1] = 1;
  v2 = strlen((char *)&a0[0x2f6]);
  v3 = 0;
  if (0x1c <= v2)
    v2 = 0x1c;
  for (; v3 < v2; v3 = v3 + 1) {
    v4[(v3 + 1) * 2] = ((char *)a0)[v3 + 0xbd8];
  }
  (**(code **)(*a0 + 0x2c))(a0,200,v4,0x21);
  if (v5 == *v1)
    return;
  __stack_chk_fail(); // no-return
}


// Function: CCanToyotaTs::SendPhoneName @ 0x1f2b4c
void CCanToyotaTs::SendPhoneName(int4 *a0)
{
  int4 *v1;
  uint4 v2; // r2
  char v3 [72];
  char v4 [72];
  char v5; // stack - 0xec
  char v6 [70];
  char v7; // stack - 0xeb
  int4 v8; // stack - 0x14
  
  v1 = dat_252818;
  v8 = *dat_252818;
  memset(v3,0,0x46);
  memset(v4,0,0x46);
  memset(v4,0,0x46);
  memset(v3,0,0x46);
  memset(&v5,0,0x46);
  v5 = 0x10;
  v7 = 2;
  v2 = _Z6ucslenPKt(&a0[0x317]) << 1;
  if (0x1c <= v2)
    v2 = 0x1c;
  memcpy(v6,&a0[0x317],v2);
  (**(code **)(*a0 + 0x2c))(a0,200,&v5,0x21);
  if (v8 != *v1)
    __stack_chk_fail(); // no-return
  return;
}


// Function: CCanToyotaTs::SendSrcInfo @ 0x1f2bdc
unsigned long long CCanToyotaTs::SendSrcInfo(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  uint1 v1;
  char v2; // r3
  char v3; // stack - 0x1c
  char v4; // stack - 0x1b
  char v5; // stack - 0x1a
  char v6; // stack - 0x19
  unsigned int v7; // stack - 0x18
  unsigned int v8; // stack - 0x14
  
  v6 = (char)((uint4)a1 >> 0x18);
  v5 = (char)((uint4)a1 >> 0x10);
  v4 = (char)((uint4)a1 >> 8);
  v3 = (char)a1;
  v7 = a2;
  v8 = a3;
  memset(&v3,0,9);
  switch(_Z13Can_GetUIModev()) {
    case 1:
      v3 = 1;
      v4 = 1;
      _ZN4CCan12GetRadioInfoEv(a0);
      if (4 <= *(uint1 *)&a0[0x32a]) // branch-flip
        v5 = 0x10;
      else if (*(uint1 *)&a0[0x32a]) // branch-flip
        v5 = 2;
      else {
        v5 = 1;
      }
      v6 = (char)a0[0x32b];
      v7._0_2_ = CONCAT11(((char *)a0)[0xca9],(char)((uint4)a0[0x32b] >> 8));
      goto label_1f2c92;
    case 2:
      v3 = 2;
      goto label_1f2c4e;
    case 3:
      v3 = 8;
      goto label_1f2c4e;
    case 4:
      v3 = 9;
label_1f2c4e:
      v4 = 0x13;
      _ZN4CCan12GetMediaInfoEv(a0);
      if ((*(char *)&a0[0x1ee]) && (a0[0x1ef])) {
        v5 = (char)*(unsigned short *)&a0[0x1f0];
        v6 = (char)((uint2)*(unsigned short *)&a0[0x1f0] >> 8);
      }
      goto label_1f2c92;
    case 5:
      v3 = 0xb;
      break;
    default:
      v3 = 0xc;
      break;
    case 7:
    case 8:
      v3 = 7;
      break;
    case 9:
      v3 = 6;
    
  }
  v4 = 0x30;
label_1f2c92:
  _ZN4CCan9GetBtInfoEv(a0);
  v1 = *(uint1 *)&a0[0x2f4];
  if (v1 <= 1) goto label_1f2cd0;
  memset(&v3,0,9);
  v3 = 5;
  v4 = 0x40;
  v2 = 1;
  if (v1 != 2) {
    if (v1 == 3) {
      v5 = 3;
      goto label_1f2cd0;
    }
    if (v1 != 4) goto label_1f2cd0;
    v2 = 2;
  }
  v5 = v2;
label_1f2cd0:
  if (*(uint1 *)&a0[0x524] != v1) {
    *(uint1 *)&a0[0x524] = v1;
    _ZN12CCanToyotaTs11SendPhoneNoEv(a0);
    _ZN12CCanToyotaTs13SendPhoneNameEv(a0);
  }
  if (memcmp(&a0[0x463],&v3,8)) {
    if (a0[0x466])
      v8 = CONCAT31(v8._1_3_,1);
    memcpy(&a0[0x463],&v3,8);
    (**(code **)(*a0 + 0x2c))(a0,0xc0,&v3,9);
  }
  return CONCAT17(v6,CONCAT16(v5,CONCAT15(v4,CONCAT14(v3,a0))));
}


// Function: CCanToyotaTs::SendCompass @ 0x1f2d20
unsigned long long CCanToyotaTs::SendCompass(int4 *a0,unsigned int a1,unsigned int a2)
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
  if (v2 > a0[0x523] + 0x5dcU) {
    a0[0x523] = v2;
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


// Function: CCanToyotaTs::SendVolInfo @ 0x1f2dd8
void CCanToyotaTs::SendVolInfo(int4 *a0)
{
  unsigned int v1; // r1
  unsigned long long v2;
  
  v2 = _Z13Can_IsVolShowv();
  if ((int4)v2) {
    *(char *)&a0[0x2f3] = _Z10Can_GetVolv((int4)((uint8)v2 >> 0x20));
    _Z13Gan_IsVolMutev(v1);
    (**(code **)(*a0 + 0x2c))(a0,0xc4,&a0[0x2f3],1);
    _Z5Sleepi(2); // tail-call
    return;
  }
  return;
}


// Function: CCanToyotaTs::TimeSet @ 0x1f2e0c
void CCanToyotaTs::TimeSet(int4 *a0,unsigned int a1) // return-dupe
{
  char v1 [8]; // stack - 0x28
  int2 v2 [10]; // stack - 0x20
  unsigned long long v3;
  
  v3 = _Z12GetTickCountv(a0,a1);
  if ((uint4)v3 < a0[0x526] + 0x5dcU)
    return;
  a0[0x526] = _Z12GetTickCountv((uint4)v3,(int4)((uint8)v3 >> 0x20));
  memset(v2,0,0x10);
  _Z12GetLocalTimeP11_SYSTEMTIME(v2);
  v1[0] = (char)v2[0] + '0';
  if (100 <= (uint2)(v2[0] - 2000U))
    v1[0] = '\0';
  (**(code **)(*a0 + 0x2c))(a0,0x9d,v1,6);
  return;
}


// Function: CCanToyotaTs::GetLang @ 0x1f2ec2
void CCanToyotaTs::GetLang(int4 a0)
{
  int4 v1; // r0
  uint4 v2; // r2
  
  v1 = _Z11Can_GetLangv();
  v2 = v1 - 1;
  *(int4 *)(a0 + 0x1188) = v1;
  if (v2 <= 1) {
    *(uint4 *)(a0 + 0x1188) = v2;
    _ZN12CCanToyotaTs7CarSet2Ehh(a0,0,v2 & 0xff); // tail-call
    return;
  }
  *(unsigned int *)(a0 + 0x1188) = 0xff;
  return;
}


// Function: CCanToyotaTs::QueryEps @ 0x1f2f10
void CCanToyotaTs::QueryEps(void *a0)
{
  uint4 v1; // r0
  int4 v2; // r0
  unsigned int v3; // r1
  unsigned long long v4;
  
  v4 = _Z16Can_IsAvmCamModev();
  v3 = (unsigned int)((uint8)v4 >> 0x20);
  v2 = (int4)v4;
  if ((((v2) || (v4 = _Z13Can_IsCamModev(v3), v3 = (unsigned int)((uint8)v4 >> 0x20), v2 = (int4)v4, v2)) && (v1 = _Z12GetTickCountv(v2,v3), ((int4 *)a0)[0x112] + 0x82U < v1)) && (((int4 *)a0)[0x113] + 100U < v1)) {
    ((uint4 *)a0)[0x113] = v1;
    _ZN12CCanToyotaTs5QueryEhh(a0,0x29,0); // tail-call
    return;
  }
  return;
}


// Function: CCanToyotaTs::Timer @ 0x1f2f4c
void CCanToyotaTs::Timer(void *a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe x3
{
  char v1;
  unsigned int *v2; // r3
  
  v2 = &((unsigned int *)a0)[0x460];
  switch(*v2) {
    case 0:
      if (!((char *)a0)[0xfad]) {
        _ZN12CCanToyotaTs5QueryEhh(a0,0x1f,0,v2,a3);
        ((int4 *)a0)[0x45f] = ((int4 *)a0)[0x45f] + 1;
      }
      v1 = ((char *)a0)[0xfad];
      break;
    case 1:
      if (!((char *)a0)[0x1184]) {
        _ZN12CCanToyotaTs5QueryEhh(a0,0x24,0,v2,a3);
        ((int4 *)a0)[0x45f] = ((int4 *)a0)[0x45f] + 1;
      }
      v1 = ((char *)a0)[0x1184];
      break;
    case 2:
      if (!((char *)a0)[0x1012]) {
        _ZN12CCanToyotaTs5QueryEhh(a0,0x26,0,(int4)a0 + 0x1000,a3);
        ((int4 *)a0)[0x45f] = ((int4 *)a0)[0x45f] + 1;
      }
      v1 = ((char *)a0)[0x1012];
      break;
    case 3:
      if (!((char *)a0)[0x1047]) {
        _ZN12CCanToyotaTs5QueryEhh(a0,0x50,0,(int4)a0 + 0x1040,a3);
        ((int4 *)a0)[0x45f] = ((int4 *)a0)[0x45f] + 1;
      }
      v1 = ((char *)a0)[0x1047];
      break;
    case 4:
      if (!((char *)a0)[0x1082]) {
        _ZN12CCanToyotaTs5QueryEhh(a0,0x51,0,(int4)a0 + 0x1080,a3);
        ((int4 *)a0)[0x45f] = ((int4 *)a0)[0x45f] + 1;
      }
      v1 = ((char *)a0)[0x1082];
      break;
    case 5:
      if (!((char *)a0)[0x10aa]) {
        _ZN12CCanToyotaTs5QueryEhh(a0,0x52,0,(int4)a0 + 0x1080,a3);
        ((int4 *)a0)[0x45f] = ((int4 *)a0)[0x45f] + 1;
      }
      v1 = ((char *)a0)[0x10aa];
      break;
    case 6:
      if (!((char *)a0)[0xfbc]) {
        _ZN12CCanToyotaTs5QueryEhh(a0,0x53,0,v2,a3);
        ((int4 *)a0)[0x45f] = ((int4 *)a0)[0x45f] + 1;
      }
      v1 = ((char *)a0)[0xfbc];
      break;
    case 7:
      if (!((char *)a0)[0x10b5]) {
        _ZN12CCanToyotaTs5QueryEhh(a0,0x25,0,(int4)a0 + 0x1080,a3);
        ((int4 *)a0)[0x45f] = ((int4 *)a0)[0x45f] + 1;
      }
      v1 = ((char *)a0)[0x10b5];
      break;
    case 8:
      if (!((char *)a0)[0x1115]) {
        _ZN12CCanToyotaTs5QueryEhh(a0,0x54,0,(int4)a0 + 0x1100,a3);
        ((int4 *)a0)[0x45f] = ((int4 *)a0)[0x45f] + 1;
      }
      v1 = ((char *)a0)[0x1115];
      break;
    case 9:
      if (!((char *)a0)[0x114d]) {
        _ZN12CCanToyotaTs5QueryEhh(a0,0x55,0,v2,a3);
        ((int4 *)a0)[0x45f] = ((int4 *)a0)[0x45f] + 1;
      }
      if (((char *)a0)[0x114d]) goto label_1f30c4;
      goto label_1f30be;
    case 10:
      if (!((char *)a0)[0x149c]) {
        _ZN12CCanToyotaTs5QueryEhh(a0,0x28,0,(int4)a0 + 0x1480,a3);
        ((int4 *)a0)[0x45f] = ((int4 *)a0)[0x45f] + 1;
      }
      if ((!((char *)a0)[0x149c]) && (((uint4 *)a0)[0x45f] <= 3))
        return;
      ((unsigned int *)a0)[0x460] = 0;
      ((unsigned int *)a0)[0x45f] = 0;
      return;
    default:
      return;
    
  }
  if (!v1) {
label_1f30be:
    if (((uint4 *)a0)[0x45f] < 4)
      return;
  }
label_1f30c4:
  *(int4 *)((int4)a0 + 0x1180) = *(int4 *)((int4)a0 + 0x1180) + 1;
  ((unsigned int *)a0)[0x45f] = 0;
  return;
}


// Function: CCanToyotaTs::SendSourceInfo @ 0x1f3114
unsigned int CCanToyotaTs::SendSourceInfo(int4 a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  _ZN12CCanToyotaTs5TimerEv(a0,a3);
  _ZN12CCanToyotaTs11SendSrcInfoEv(a0);
  _ZN12CCanToyotaTs11SendID3InfoEv(a0);
  _ZN12CCanToyotaTs11SendCompassEv(a0);
  _ZN12CCanToyotaTs11SendVolInfoEv(a0);
  _ZN12CCanToyotaTs7TimeSetEv(a0);
  _ZN12CCanToyotaTs10CalcKeyCntEv(a0);
  _ZN12CCanToyotaTs8QueryEpsEv(a0);
  if (!*(int4 *)(a0 + 0x1198))
    return 0;
  *(int4 *)(a0 + 0x1198) = *(int4 *)(a0 + 0x1198) + -1;
  return 0;
}

