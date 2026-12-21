// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanToyotaRzc::CarSet @ 0x1659c8
void CCanToyotaRzc::CarSet(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x83,a1,a2,a3);
  return;
}


// Function: CCanToyotaRzc::AmpSet @ 0x1659ee
void CCanToyotaRzc::AmpSet(int4 *a0,int4 a1,int4 a2,unsigned int a3) // ternary
{
  if (a1 == 3) {
    a2 = (a2) ? 8 : 1; // branch-flip
  }
  (**(code **)(*a0 + 0x34))(a0,0x84,a1,a2,a3);
  return;
}


// Function: CCanToyotaRzc::Query @ 0x1659dc
void CCanToyotaRzc::Query(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x90,a1,a2,a3);
  return;
}


// Function: CCanToyotaRzc::SetCurPage @ 0x165b1e
void CCanToyotaRzc::SetCurPage(int4 a0,unsigned int a1)
{
  *(unsigned int *)(a0 + 0x13fc) = a1;
  return;
}


// Function: CCanToyotaRzc::AirCmd @ 0x165c76
void CCanToyotaRzc::AirCmd(int4 *a0,unsigned int a1,char a2,char a3,char a4,char a5,char a6)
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
  (**(code **)(*a0 + 0x2c))(a0,199,v1,6);
  return;
}


// Function: CCanToyotaRzc::TouchCmd @ 0x165caa
void CCanToyotaRzc::TouchCmd(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  unsigned int v1; // stack - 0x10
  uint4 v2; // stack - 0xc
  
  v2 = CONCAT31((undefined3)((uint4)a1 >> 8),(char)a3) & 0xffff00ff;
  v1 = CONCAT13((char)((uint4)a3 >> 8),CONCAT12((char)a2,CONCAT11((char)((uint4)a2 >> 8),(char)a1)));
  (**(code **)(*a0 + 0x2c))(a0,0x98,&v1,6);
  return;
}


// Function: CCanToyotaRzc::CdCtl @ 0x165cd8
void CCanToyotaRzc::CdCtl(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0x85,&v1,2,a0);
  return;
}


// Function: CCanToyotaRzc::CCanToyotaRzc @ 0x164a5c
unsigned int * CCanToyotaRzc::CCanToyotaRzc(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x24b630;
  _ZN4CCan10SetCanTypeEj(a0,0x80);
  _ZN4CCan13SetSubTypeMaxEj(a0,0x11);
  memset(&a0[0x3c6],0,0x94);
  memset(&a0[0x3eb],0,0x30);
  memset(&a0[0x3f7],0,0x84);
  memset(&a0[0x422],0,0x20);
  memset(&a0[0x418],0,0x28);
  memset(&a0[0x42a],0,0x2c);
  memset(&a0[0x435],0,0x6c);
  memset(&a0[0x450],0,0x28);
  memset(&a0[0x45b],0,7);
  memset((void *)((int4)a0 + 0x1173),0,0xe);
  memset(&a0[0x461],0,0x20);
  memset(&a0[0x469],0,0xd8);
  memset(&a0[0x4a2],0,0x158);
  memset(&a0[0x511],0,8);
  memset(&a0[0x517],0,0x21);
  a0[0x4f8] = 0;
  *(char *)&a0[0x4f9] = 0;
  ((char *)a0)[0x13e5] = 0;
  *(char *)&a0[0x50d] = 0;
  a0[0x50e] = 0;
  a0[0x109] = 1;
  a0[0x10b] = 1;
  a0[0x108] = 1;
  a0[0x4fa] = 0;
  a0[0x4fb] = 0;
  a0[0x4fc] = 0;
  a0[0x4fd] = 0;
  a0[0x49f] = 0;
  a0[0x4ff] = 0;
  a0[0x4fe] = 0;
  a0[0x50b] = 0;
  a0[0x500] = 0xffffffff;
  a0[0x45a] = 0;
  a0[0x50c] = 0;
  _ZN13CCanToyotaRzc12AdaptiveInitEv(a0);
  *(char *)&a0[0x50f] = 0;
  a0[0x510] = 0;
  a0[0x513] = 0;
  a0[0x515] = 0;
  a0[0x516] = 0;
  return a0;
}


// Function: CCanToyotaRzc::AirVCmd @ 0x165d24
void CCanToyotaRzc::AirVCmd(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0xe0,&v1,2,a0);
  return;
}


// Function: CCanToyotaRzc::SpeakCmd @ 0x165d0c
void CCanToyotaRzc::SpeakCmd(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0x87,&v1,2,a0);
  return;
}


// Function: CCanToyotaRzc::AdaptiveInit @ 0x164a1c
void CCanToyotaRzc::AdaptiveInit(int4 a0)
{
  *(unsigned int *)(a0 + 0x10d4) = 1;
  *(unsigned int *)(a0 + 0x10d8) = 1;
  *(unsigned int *)(a0 + 0x10dc) = 1;
  *(unsigned int *)(a0 + 0x10e0) = 1;
  *(unsigned int *)(a0 + 0x10e4) = 1;
  *(unsigned int *)(a0 + 0x10e8) = 1;
  *(unsigned int *)(a0 + 0x10ec) = 1;
  *(unsigned int *)(a0 + 0x10f0) = 1;
  *(unsigned int *)(a0 + 0x10f4) = 1;
  *(unsigned int *)(a0 + 0x10f8) = 1;
  *(unsigned int *)(a0 + 0x10fc) = 1;
  *(unsigned int *)(a0 + 0x1100) = 1;
  *(unsigned int *)(a0 + 0x1104) = 1;
  *(unsigned int *)(a0 + 0x1108) = 1;
  *(unsigned int *)(a0 + 0x110c) = 1;
  *(unsigned int *)(a0 + 0x1110) = 1;
  *(unsigned int *)(a0 + 0x1114) = 1;
  *(unsigned int *)(a0 + 0x1118) = 1;
  *(unsigned int *)(a0 + 0x111c) = 1;
  *(unsigned int *)(a0 + 0x1130) = 1;
  *(unsigned int *)(a0 + 0x1134) = 1;
  *(unsigned int *)(a0 + 0x1138) = 1;
  *(unsigned int *)(a0 + 0x113c) = 1;
  return;
}


// Function: CCanToyotaRzc::Stop @ 0x163d24
unsigned int CCanToyotaRzc::Stop(int4 a0)
{
  _ZN4CCan10DisconnectEv();
  *(unsigned int *)(a0 + 0x1400) = 0xffffffff;
  return 0;
}


// Function: CCanToyotaRzc::~CCanToyotaRzc @ 0x163d3c
unsigned int * CCanToyotaRzc::~CCanToyotaRzc(unsigned int *a0)
{
  *a0 = 0x24b630;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanToyotaRzc::~CCanToyotaRzc @ 0x163d58
unsigned int CCanToyotaRzc::~CCanToyotaRzc(unsigned int a0)
{
  _ZN13CCanToyotaRzcD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanToyotaRzc::DealKey @ 0x163d6a
void CCanToyotaRzc::DealKey(int4 a0)
{
  if (*(char *)(a0 + 0x143c))
    *(char *)(a0 + 0x143c) = *(char *)(a0 + 0x143c) + '\x01';
  if (*(char *)(a0 + 0x143c) == '\xff')
    *(char *)(a0 + 0x143c) = 0;
  if ((uint1)(*(char *)(a0 + 0x143c) - 10U) <= 0xf4) {
    *(char *)(a0 + 0x143c) = 0xff;
    _ZN4CCan15HandleKeyDirectEi(a0,0x10000); // tail-call
    return;
  }
  return;
}


// Function: CCanToyotaRzc::DealSWKey @ 0x163da8
void CCanToyotaRzc::DealSWKey(int4 a0,uint4 a1,int4 a2) // return-dupe x8
{
  unsigned int v1; // r1
  uint1 v2; // r3
  
  if (!a2) {
    v2 = *(char *)(a0 + 0x143c) - 1;
    if (v2 <= 8)
      _ZN4CCan15HandleKeyDirectEi(a0,0x10005,0,v2,a0,a1,0);
    *(char *)(a0 + 0x143c) = 0;
    _ZN4CCan10DealVolKeyEiiii(a0,1,2,a1,a2 == 2); // return-dupe
    return;
  }
  if (a2 != 1) {
    _ZN4CCan10DealVolKeyEiiii(a0,1,2,a1,a2 == 2);
    return;
  }
  if (a1 == 0x14) {
    v1 = 0x10044; // return-dupe
    _ZN4CCan15HandleKeyDirectEi(a0,v1); // return-dupe, tail-call
    return;
  }
  if (0x15 <= a1) { // branch-flip
    if (a1 != 0x83) {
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
        if (0x86 < a1) {
          if (a1 != 0x87) { // branch-flip
            if (a1 != 0x88)
              return;
            v1 = 0x10005;
          }
          else {
            v1 = 0x10014;
          }
          _ZN4CCan15HandleKeyDirectEi(a0,v1);
          return;
        }
        if (a1 == 0x84) {
          v1 = 0x1003f; // return-dupe
          _ZN4CCan15HandleKeyDirectEi(a0,v1);
          return;
        }
        if (a1 != 0x85)
          return;
        v1 = 0x10044;
        _ZN4CCan15HandleKeyDirectEi(a0,v1);
        return;
      }
      v1 = 0x10043; // return-dupe
      _ZN4CCan15HandleKeyDirectEi(a0,v1);
      return;
    }
  }
  else {
    if (a1 == 7) {
      *(char *)(a0 + 0x143c) = 1;
      return;
    }
    if (7 < a1) {
      if (a1 == 10) {
        v1 = 0x10004;
        _ZN4CCan15HandleKeyDirectEi(a0,v1);
        return;
      }
      if (a1 <= 10) {
        if (a1 != 8) { // branch-flip
          if (a1 != 9)
            return;
          v1 = 0x10003;
        }
        else {
          v1 = 0x10054;
        }
        _ZN4CCan15HandleKeyDirectEi(a0,v1);
        return;
      }
      if (a1 == 0xb) {
        v1 = 0x10055;
        _ZN4CCan15HandleKeyDirectEi(a0,v1);
        return;
      }
      if (a1 != 0x13)
        return;
      v1 = 0x10043;
      _ZN4CCan15HandleKeyDirectEi(a0,v1);
      return;
    }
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
    if (a1 != 3) {
      if (a1 != 4)
        return;
      v1 = 0x1003f;
      _ZN4CCan15HandleKeyDirectEi(a0,v1);
      return;
    }
  }
  v1 = 0x1003e;
  _ZN4CCan15HandleKeyDirectEi(a0,v1);
  return;
}


// Function: CCanToyotaRzc::DealPanKey @ 0x163eec
void CCanToyotaRzc::DealPanKey(unsigned int a0,int4 a1,int4 a2) // return-dupe x5
{
  unsigned int v1; // r1
  
  switch(a1) {
    case 0x81:
      v1 = 0x10001;
      if (!a2)
        return;
      break;
    case 0x82:
      v1 = 0x10002;
      if (!a2)
        return;
      break;
    default:
      if (a2 != 1)
        return;
      if (a1 != 0x16) { // branch-flip
        if (a1 != 0x87)
          return;
        v1 = 0x10014;
      }
      else {
        v1 = 0x1002c;
      }
      break;
    case 0x85:
      v1 = 0x10059;
      if (!a2)
        return;
      break;
    case 0x86:
      v1 = 0x1005a;
      if (!a2)
        return;
    
  }
  _ZN4CCan15HandleKeyDirectEi(a0,v1); // tail-call
  return;
}


// Function: CCanToyotaRzc::DealPan2Key @ 0x163f4c
void CCanToyotaRzc::DealPan2Key(unsigned int a0,unsigned int a1,int4 a2) // return-dupe
{
  unsigned int v1; // r1
  
  if (a2 != 1)
    return;
  switch(a1) {
    case 1:
      v1 = 0x10001;
      break;
    case 2:
      v1 = 0x10002;
      break;
    case 3:
      v1 = 0x10014;
      break;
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
      _ZN4CCan7GotoWinEi(a0,v1); // tail-call, return-dupe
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
    case 0x24:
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


// Function: CCanToyotaRzc::DealSW2Key @ 0x164050
void CCanToyotaRzc::DealSW2Key(unsigned int a0,uint4 a1,int4 a2) // return-dupe x3
{
  unsigned int v1; // r1
  bool v2;
  
  if (a2 != 1)
    return;
  if (a1 == 0x11) {
    v1 = 0x10020;
    _ZN4CCan15HandleKeyDirectEi(a0,v1); // tail-call, return-dupe
    return;
  }
  if (0x12 <= a1) { // branch-flip
    if (a1 == 0x14) {
      v1 = 0x10057;
      _ZN4CCan15HandleKeyDirectEi(a0,v1);
      return;
    }
    if (0x14 < a1) {
      if (a1 != 0x15) { // branch-flip
        if (a1 != 0x20)
          return;
        v1 = 0x10023;
      }
      else {
        v1 = 0x10017;
      }
      _ZN4CCan15HandleKeyDirectEi(a0,v1);
      return;
    }
    if (a1 == 0x12) {
      v1 = 0x1001f;
      _ZN4CCan15HandleKeyDirectEi(a0,v1);
      return;
    }
    v2 = a1 == 0x13;
label_16407a:
    if (!v2)
      return;
  }
  else {
    if (a1 == 2) {
      v1 = 0x10004; // return-dupe
      _ZN4CCan15HandleKeyDirectEi(a0,v1);
      return;
    }
    if (a1 <= 2) {
      v2 = a1 == 1;
      goto label_16407a;
    }
    if (a1 != 3) {
      if (a1 != 4)
        return;
      v1 = 0x10004;
      _ZN4CCan15HandleKeyDirectEi(a0,v1);
      return;
    }
  }
  v1 = 0x10003;
  _ZN4CCan15HandleKeyDirectEi(a0,v1);
  return;
}


// Function: CCanToyotaRzc::DealTripPerMin @ 0x1640c4
void CCanToyotaRzc::DealTripPerMin(void *a0,char *a1)
{
  ((unsigned int *)a0)[0x3c6] = 1;
  ((unsigned int *)a0)[0x3c7] = 1;
  ((uint4 *)a0)[0x3c9] = (uint4)CONCAT11(*a1,a1[1]);
  ((uint4 *)a0)[0x3ca] = (uint4)CONCAT11(a1[2],a1[3]);
  ((uint4 *)a0)[0x3cb] = (uint4)CONCAT11(a1[4],a1[5]);
  ((uint4 *)a0)[0x3c8] = (uint4)(uint1)a1[6];
  return;
}


// Function: CCanToyotaRzc::DealTripCurrent @ 0x1640fa
void CCanToyotaRzc::DealTripCurrent(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x3cc] = 1;
  ((unsigned int *)a0)[0x3cd] = 1;
  ((uint4 *)a0)[0x3ce] = (uint4)*a1;
  ((uint4 *)a0)[0x3cf] = (uint4)CONCAT11(a1[1],a1[2]);
  return;
}


// Function: CCanToyotaRzc::DealTripHistory @ 0x164118
void CCanToyotaRzc::DealTripHistory(int4 *a0,uint1 *a1)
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


// Function: CCanToyotaRzc::DealBaseInfo @ 0x164154
void CCanToyotaRzc::DealBaseInfo(void *a0,uint1 *a1)
{
  uint4 v1; // r5
  
  v1 = *a1 & 0xf0;
  if (*a1 & 0xc)
    v1 |= 8;
  if ((char)a1[1] <= '\xff')
    v1 |= 4;
  if (((uint1 *)a0)[0x13e5] != v1) {
    ((uint1 *)a0)[0x13e5] = (uint1)v1;
    memset((void *)((int4)a0 + 0x438),0,8);
    ((char *)a0)[0x438] = 1;
    ((char *)a0)[0x439] = 1;
    ((uint1 *)a0)[0x43b] = (uint1)v1 >> 7;
    ((uint1 *)a0)[0x43a] = (uint1)((v1 << 0x19) >> 0x1f);
    ((uint1 *)a0)[0x43d] = (uint1)((v1 << 0x1a) >> 0x1f);
    ((uint1 *)a0)[0x43c] = (uint1)((v1 << 0x1b) >> 0x1f);
    ((uint1 *)a0)[0x43e] = (uint1)((v1 << 0x1c) >> 0x1f);
    ((uint1 *)a0)[0x43f] = (uint1)((v1 << 0x1d) >> 0x1f);
    if (((char *)a0)[0x13e5])
      _ZN4CCan10HandleDoorEv(a0);
  }
  ((uint4 *)a0)[0x49f] = (a1[1] & 3) >> 1;
  return;
}


// Function: CCanToyotaRzc::DealTPMS @ 0x1641e6
void CCanToyotaRzc::DealTPMS(void *a0,uint1 *a1)
{
  int4 v1; // r3
  
  ((uint1 **)a0)[0x246] = a1;
  ((unsigned int *)a0)[0x3eb] = 1;
  ((unsigned int *)a0)[0x3ec] = 1;
  ((uint4 *)a0)[0x3ed] = (uint4)(*a1 >> 7);
  v1 = -((int4)((uint4)*a1 << 0x19) >> 0x1f);
  ((int4 *)a0)[0x3ee] = v1;
  ((uint4 *)a0)[0x3ef] = (*a1 & 0x3f) >> 5;
  ((uint4 *)a0)[0x3f1] = (*a1 & 7) >> 2;
  ((uint4 *)a0)[0x3f0] = *a1 & 3;
  ((uint4 *)a0)[0x3f2] = (uint4)a1[1];
  ((uint4 *)a0)[0x3f3] = (uint4)a1[2];
  ((uint4 *)a0)[0x3f4] = (uint4)a1[3];
  ((uint4 *)a0)[0x3f5] = (uint4)a1[4];
  ((uint4 *)a0)[0x3f6] = (uint4)a1[5];
  if (((*(int4 *)((int4)a0 + 0x13e0) != v1) && (*(int4 *)((int4)a0 + 0x13e0) = v1, v1)) && (((code **)a0)[0x2cc]))
    (*((code **)a0)[0x2cc])(3);
  return;
}


// Function: CCanToyotaRzc::DealSet @ 0x16425e
void CCanToyotaRzc::DealSet(void *a0,uint1 *a1)
{
  uint4 v1; // r3
  
  ((uint1 **)a0)[0x246] = a1;
  ((unsigned int *)a0)[0x3f7] = 1;
  ((unsigned int *)a0)[0x3f8] = 1;
  ((uint4 *)a0)[0x3f9] = (uint4)(*a1 >> 7);
  v1 = *a1;
  ((uint4 *)a0)[0x3fa] = (v1 & 0x1f) >> 4 | ((v1 & 0x3f) >> 5) << 1 | ((v1 & 0x7f) >> 6) << 2;
  ((uint4 *)a0)[0x3fb] = (*a1 & 0xf) >> 2;
  ((uint4 *)a0)[0x3fc] = *a1 & 3;
  ((uint1 **)a0)[0x246] = &a1[1];
  ((uint4 *)a0)[0x3fd] = (uint4)(a1[1] >> 7);
  ((uint4 *)a0)[0x3fe] = (a1[1] & 0x7f) >> 6;
  ((uint4 *)a0)[0x3ff] = (a1[1] & 0x3f) >> 5;
  ((uint4 *)a0)[0x400] = (a1[1] & 0x1f) >> 4;
  ((uint4 *)a0)[0x401] = a1[1] & 0xf;
  ((uint1 **)a0)[0x246] = &a1[2];
  ((uint4 *)a0)[0x403] = (uint4)(a1[2] >> 7);
  ((uint4 *)a0)[0x404] = (a1[2] & 0x7f) >> 6;
  ((uint4 *)a0)[0x405] = (a1[2] & 0x3f) >> 5;
  ((uint4 *)a0)[0x406] = (a1[2] & 0x1f) >> 4;
  ((uint4 *)a0)[0x407] = (a1[2] & 0xf) >> 3;
  ((uint4 *)a0)[0x408] = a1[2] & 7;
  ((uint1 **)a0)[0x246] = &a1[3];
  ((uint4 *)a0)[0x409] = (uint4)(a1[3] >> 7);
  ((uint4 *)a0)[0x40a] = (a1[3] & 0x7f) >> 6;
  ((uint4 *)a0)[0x40b] = (a1[3] & 0xf) >> 2;
  ((uint4 *)a0)[0x402] = a1[3] & 3;
  return;
}


// Function: CCanToyotaRzc::DealSet2 @ 0x16433a
void CCanToyotaRzc::DealSet2(void *a0,uint1 *a1)
{
  ((uint1 **)a0)[0x246] = a1;
  ((unsigned int *)a0)[0x3f7] = 1;
  ((unsigned int *)a0)[0x3f8] = 1;
  ((uint4 *)a0)[0x412] = *a1 & 3;
  ((uint4 *)a0)[0x40d] = (*a1 & 0xf) >> 2;
  ((uint4 *)a0)[0x411] = (uint4)a1[1];
  return;
}


// Function: CCanToyotaRzc::DealTrip15Min @ 0x164366
void CCanToyotaRzc::DealTrip15Min(void *a0,uint1 *a1)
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


// Function: CCanToyotaRzc::DealAc2Info @ 0x1643b2
void CCanToyotaRzc::DealAc2Info(void *a0,uint1 *a1) // return-dupe
{
  uint1 v1;
  
  if ((((_ZNK4CCan13GetCanSubTypeEv(a0) != 4) && (_ZNK4CCan13GetCanSubTypeEv(a0) != 5)) && (_ZNK4CCan13GetCanSubTypeEv(a0) != 9)) && (_ZNK4CCan13GetCanSubTypeEv(a0) != 10))
    return;
  ((unsigned int *)a0)[0x61] = 1;
  ((uint4 *)a0)[0x79] = (uint4)(*a1 >> 4);
  v1 = *a1;
  ((uint1 **)a0)[0x246] = a1;
  ((unsigned int *)a0)[0x99] = 1;
  ((uint4 *)a0)[0x7a] = v1 & 0xf;
  ((uint4 *)a0)[0x96] = (uint4)(*a1 >> 7);
  ((uint4 *)a0)[0x97] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[0x98] = (*a1 & 0x3f) >> 5;
  *a1 = *a1 & 0xef;
  ((uint4 *)a0)[0x9f] = a1[1] & 0xf;
  ((uint4 *)a0)[0x9b] = (uint4)(a1[2] >> 4);
  ((uint4 *)a0)[0x9c] = a1[2] & 0xf;
  ((uint1 **)a0)[0x246] = &a1[3];
  ((uint4 *)a0)[0x9a] = (uint4)(a1[3] >> 7);
  ((uint4 *)a0)[0x8a] = (a1[3] & 0x7f) >> 6;
  ((uint4 *)a0)[0x8b] = (a1[3] & 0x3f) >> 5;
  ((uint4 *)a0)[0xa7] = (a1[3] & 0x1f) >> 4;
  ((uint4 *)a0)[0x8f] = (a1[3] & 0xf) >> 3;
  ((uint4 *)a0)[0x93] = (a1[3] & 7) >> 2;
  if (!memcmp((void *)((int4)a0 + 0x1444),a1,4))
    return;
  memcpy((void *)((int4)a0 + 0x1444),a1,4);
  _ZN4CCan8HandleACEv(a0); // tail-call
  return;
}


// Function: CCanToyotaRzc::DealDiscInfo @ 0x1644aa
void CCanToyotaRzc::DealDiscInfo(void *a0,uint1 *a1)
{
  ((char *)a0)[0x1184] = 1;
  ((char *)a0)[0x1185] = 1;
  ((uint1 **)a0)[0x246] = a1;
  ((uint4 *)a0)[0x467] = (*a1 & 0x3f) >> 5;
  ((uint4 *)a0)[0x466] = (*a1 & 0x1f) >> 4;
  ((uint4 *)a0)[0x465] = (*a1 & 0xf) >> 3;
  ((uint4 *)a0)[0x464] = (*a1 & 7) >> 2;
  ((uint4 *)a0)[0x463] = (*a1 & 3) >> 1;
  ((uint4 *)a0)[0x462] = *a1 & 1;
  ((uint1 *)a0)[0x11a0] = a1[1] >> 4;
  ((uint1 *)a0)[0x11a1] = a1[1] & 0xf;
  ((uint1 *)a0)[0x11a2] = a1[2] & 0xf;
  return;
}


// Function: CCanToyotaRzc::DealMediaInfo @ 0x164508
void CCanToyotaRzc::DealMediaInfo(void *a0,uint1 *a1)
{
  uint1 *v1;
  uint1 *v2;
  uint1 v3;
  int4 v4; // r2
  uint4 v5; // r3
  int4 v6; // r3
  int4 v7;
  
  ((char *)a0)[0x11a4] = 1;
  ((char *)a0)[0x11a5] = 1;
  v5 = *a1;
  ((uint1 *)a0)[0x11a6] = *a1;
  if ((dat_25bd00 != v5) && ((((dat_25bd00 = v5, v5 == 2 || v5 == 0x81 || (v5 == 4)) || (v5 == 0x88)) || (v5 == 0x89))))
    _ZN4CCan7GotoWinEi(a0,199);
  ((uint1 **)a0)[0x246] = a1;
  v3 = ((uint1 *)a0)[0x11a6];
  if (v3 != 0x81) { // branch-flip
    if (0x82 <= v3) { // branch-flip
      if (v3 != 0x88) { // branch-flip
        if (((v3 == 0x89) && (2 <= ((int4 *)a0)[0x3bf])) && (!a1[1])) {
          ((char *)a0)[0x126b] = 1;
          ((char *)a0)[0x126c] = 1;
          ((uint1 *)a0)[0x126d] = a1[2] >> 7;
          ((uint1 *)a0)[0x126e] = a1[2] & 0xf;
          ((uint1 *)a0)[0x126f] = a1[3] >> 7;
          ((uint1 *)a0)[0x1270] = (uint1)(((uint4)a1[3] << 0x19) >> 0x1d);
          ((uint1 *)a0)[0x1271] = a1[3] & 7;
          ((int4 *)a0)[0x49d] = (uint4)a1[6] + (uint4)a1[7] * 0x100;
          ((uint1 *)a0)[0x1278] = a1[0xb];
          ((uint1 *)a0)[0x1279] = a1[0xc];
          ((uint1 *)a0)[0x127a] = a1[0xd];
        }
      }
      else if ((2 <= ((int4 *)a0)[0x3bf]) && (!a1[1])) {
        ((char *)a0)[0x125c] = 1;
        ((char *)a0)[0x125d] = 1;
        ((uint1 *)a0)[0x125e] = a1[2] >> 7;
        ((uint1 *)a0)[0x125f] = a1[2] & 0xf;
        ((uint1 *)a0)[0x1260] = a1[3] >> 7;
        ((uint1 *)a0)[0x1261] = (uint1)(((uint4)a1[3] << 0x19) >> 0x1d);
        ((uint1 *)a0)[0x1262] = a1[3] & 7;
        ((int4 *)a0)[0x499] = (uint4)a1[6] + (uint4)a1[7] * 0x100;
        ((uint1 *)a0)[0x1268] = a1[0xb];
        ((uint1 *)a0)[0x1269] = a1[0xc];
        ((uint1 *)a0)[0x126a] = a1[0xd];
        return;
      }
    }
    else if (v3 != 2) { // branch-flip
      if (((v3 == 4) && (2 <= ((int4 *)a0)[0x3bf])) && (!a1[1])) {
        ((char *)a0)[0x124f] = 1;
        ((char *)a0)[0x1250] = 1;
        ((uint1 *)a0)[0x1251] = a1[2] & 0xf;
        ((uint1 *)a0)[0x1252] = a1[3] >> 4;
        ((uint1 *)a0)[0x1253] = a1[3] & 0xf;
        ((int4 *)a0)[0x495] = (uint4)a1[6] + (uint4)a1[7] * 0x100;
        ((uint1 *)a0)[0x1258] = a1[9];
        ((uint1 *)a0)[0x1259] = a1[10];
        ((uint1 *)a0)[0x125a] = a1[0xc];
        ((uint1 *)a0)[0x125b] = a1[0xd];
        return;
      }
    }
    else if (2 <= ((int4 *)a0)[0x3bf]) {
      v3 = a1[1];
      if (!v3) {
        ((char *)a0)[0x1200] = 1;
        ((char *)a0)[0x1201] = 1;
        ((uint1 *)a0)[0x1202] = a1[2] >> 7;
        ((uint1 *)a0)[0x1203] = a1[2] & 0xf;
        ((uint1 *)a0)[0x1204] = a1[3] >> 4;
        ((uint1 *)a0)[0x1205] = a1[3] & 0xf;
        ((int4 *)a0)[0x482] = (uint4)a1[6] + (uint4)a1[7] * 0x100;
        ((uint1 *)a0)[0x120c] = a1[0xb];
        ((uint1 *)a0)[0x120d] = a1[0xc];
        ((uint1 *)a0)[0x120e] = a1[0xd];
        return;
      }
      if (v3 != 1) { // branch-flip
        if (v3 == 2) {
          ((char *)a0)[0x122f] = 1;
          ((char *)a0)[0x1230] = 1;
          memset((void *)((int4)a0 + 0x1231),0,0x1e);
          if (0x1f <= ((int4 *)a0)[0x3bf])
            ((unsigned int *)a0)[0x3bf] = 0x1e;
          v4 = ((int4 *)a0)[0x3bf];
          v7 = 1;
          if (2 < v4) {
            while (v6 = v7 + 1, v6 != v4) {
              ((uint1 *)a0)[v7 + 0x1230] = a1[v6];
              v7 = v6;
            }
            return;
          }
        }
      }
      else {
        ((char *)a0)[0x120f] = 1;
        ((char *)a0)[0x1210] = 1;
        memset((void *)((int4)a0 + 0x1211),0,0x1e);
        if (0x1f <= ((int4 *)a0)[0x3bf])
          ((unsigned int *)a0)[0x3bf] = 0x1e;
        v4 = ((int4 *)a0)[0x3bf];
        v7 = 1;
        if (2 < v4) {
          while (v6 = v7 + 1, v6 != v4) {
            ((uint1 *)a0)[v7 + 0x1210] = a1[v6];
            v7 = v6;
          }
          return;
        }
      }
    }
  }
  else if (2 <= ((int4 *)a0)[0x3bf]) {
    if (!a1[1]) {
      ((char *)a0)[0x11a7] = 1;
      ((char *)a0)[0x11a8] = 1;
      ((uint1 *)a0)[0x11a9] = a1[2];
      ((uint1 **)a0)[0x246] = &a1[3];
      ((uint1 *)a0)[0x11aa] = a1[3] >> 7;
      ((uint1 *)a0)[0x11ab] = (uint1)(((uint4)a1[3] << 0x1a) >> 0x1f);
      ((uint1 *)a0)[0x11ac] = a1[3] & 0xf;
      ((int4 *)a0)[0x46c] = (uint4)a1[4] + (uint4)a1[5] * 0x100;
      return;
    }
    if (a1[1] == 1) {
      ((char *)a0)[0x11b4] = 1;
      ((char *)a0)[0x11b5] = 1;
      v3 = a1[2];
      if (v3 == 1) {
        v7 = 0;
        do {
          v1 = &a1[4];
          v4 = v7 + 4;
          v2 = &a1[3];
          a1 = &a1[2];
          *(uint4 *)((int4)a0 + v7 + 0x11b8) = (uint4)*v2 + (uint4)*v1 * 0x100;
          v7 = v4;
        } while (v4 != 0x18);
        return;
      }
      if (v3 == 2) {
        v7 = 0;
        do {
          v1 = &a1[4];
          v4 = v7 + 4;
          v2 = &a1[3];
          a1 = &a1[2];
          *(uint4 *)((int4)a0 + v7 + 0x11d0) = (uint4)*v2 + (uint4)*v1 * 0x100;
          v7 = v4;
        } while (v4 != 0x18);
        return;
      }
      if (v3 == 0x10) {
        v7 = 0;
        do {
          v1 = &a1[4];
          v4 = v7 + 4;
          v2 = &a1[3];
          a1 = &a1[2];
          *(uint4 *)((int4)a0 + v7 + 0x11e8) = (uint4)*v2 + (uint4)*v1 * 0x100;
          v7 = v4;
        } while (v4 != 0x18);
        return;
      }
    }
  }
  return;
}


// Function: CCanToyotaRzc::DealEPS @ 0x164838
void CCanToyotaRzc::DealEPS(void *a0,void *a1) // return-dupe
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
  if (0x1f5 <= ((int2 *)a0)[0x221]) // branch-flip
    v3 = 500;
  else {
    if (-500 <= ((int2 *)a0)[0x221]) goto label_164896;
    v3 = 0xfe0c;
  }
  ((unsigned short *)a0)[0x221] = v3;
label_164896:
  v2 = __aeabi_idiv(((int2 *)a0)[0x221] * 0x438,500);
  ((int2 *)a0)[0x221] = v2;
  if (v2 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v2;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanToyotaRzc::DealVer @ 0x1648c4
void CCanToyotaRzc::DealVer(void *a0,char *a1)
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


// Function: CCanToyotaRzc::DealAMP @ 0x1648fc
void CCanToyotaRzc::DealAMP(int4 a0,uint1 *a1)
{
  *(unsigned int *)(a0 + 0x1060) = 1;
  *(unsigned int *)(a0 + 0x1064) = 1;
  *(uint4 *)(a0 + 0x1068) = (uint4)(*a1 >> 4);
  *(uint4 *)(a0 + 0x106c) = *a1 & 0xf;
  *(uint4 *)(a0 + 0x1070) = (uint4)(a1[1] >> 4);
  *(uint4 *)(a0 + 0x1074) = a1[1] & 0xf;
  *(uint4 *)(a0 + 0x1078) = (uint4)(a1[2] >> 4);
  *(uint4 *)(a0 + 0x1080) = (uint4)((a1[2] & 0xf) == 8);
  *(uint4 *)(a0 + 0x107c) = (uint4)a1[3];
  *(uint4 *)(a0 + 0x1084) = a1[4] & 1;
  return;
}


// Function: CCanToyotaRzc::SetRtCamCallBack @ 0x164952
void CCanToyotaRzc::SetRtCamCallBack(int4 a0,unsigned int a1)
{
  *(unsigned int *)(a0 + 0x1450) = a1;
  return;
}


// Function: CCanToyotaRzc::CallRCamer @ 0x16495a
void CCanToyotaRzc::CallRCamer(int4 a0,unsigned int a1) // return-dupe
{
  if (!*(code **)(a0 + 0x1450))
    return;
  (**(code **)(a0 + 0x1450))(a1);
  return;
}


// Function: CCanToyotaRzc::DealSysInfo @ 0x16496c
void CCanToyotaRzc::DealSysInfo(int4 a0,uint1 *a1)
{
  unsigned int v1; // r1
  uint4 v2; // r2
  unsigned long long v3;
  
  *(uint4 *)(a0 + 0x1090) = *a1 & 1;
  *(uint4 *)(a0 + 0x1094) = (*a1 & 3) >> 1;
  *(uint4 *)(a0 + 0x1098) = (*a1 & 7) >> 2;
  *(uint4 *)(a0 + 0x109c) = (*a1 & 0xf) >> 3;
  *(uint4 *)(a0 + 0x10a0) = (*a1 & 0x7f) >> 6;
  *(uint4 *)(a0 + 0x10a4) = (uint4)(*a1 >> 7);
  *(int4 *)(a0 + 0x1168) = ((int4)((uint4)*a1 << 0x1c) >> 0x1f) + 1;
  if (_ZNK4CCan13GetCanSubTypeEv(a0) == 5) {
    v1 = 1;
    if (!(*a1 & 0x10))
      v1 = 2;
    _ZN13CCanToyotaRzc10CallRCamerEi(a0,v1);
  }
  if (((_ZNK4CCan13GetCanSubTypeEv(a0) == 10) && (v3 = _Z7GetCansh(0x47), (int4)v3 == 1)) && (_Z11Can_CoreVerv((int4)((uint8)v3 >> 0x20)) == 3)) {
    v2 = *(uint4 *)(a0 + 0x109c);
    if ((dat_25bd04 != v2) && (dat_25bd04 = (uint1)v2, v2))
      _Z14Can_TurnToModei(0x22);
  }
  *(unsigned int *)(a0 + 0x1088) = 1;
  *(unsigned int *)(a0 + 0x108c) = 1;
  return;
}


// Function: CCanToyotaRzc::DealHybrid @ 0x164bbc
void CCanToyotaRzc::DealHybrid(int4 a0,uint1 *a1)
{
  *(unsigned int *)(a0 + 0x1140) = 1;
  *(unsigned int *)(a0 + 0x1144) = 1;
  *(uint4 *)(a0 + 0x1148) = *a1 & 0xf;
  *(uint4 *)(a0 + 0x114c) = (uint4)(*a1 >> 7);
  *(uint4 *)(a0 + 0x1150) = a1[1] & 1;
  *(uint4 *)(a0 + 0x1154) = (a1[1] & 3) >> 1;
  *(uint4 *)(a0 + 0x1158) = (a1[1] & 7) >> 2;
  *(uint4 *)(a0 + 0x115c) = (a1[1] & 0xf) >> 3;
  *(uint4 *)(a0 + 0x1160) = (a1[1] & 0x1f) >> 4;
  *(uint4 *)(a0 + 0x1164) = (a1[1] & 0x3f) >> 5;
  return;
}


// Function: CCanToyotaRzc::DealXdpData @ 0x164c0a
void CCanToyotaRzc::DealXdpData(int4 a0,char *a1)
{
  *(char *)(a0 + 0x116c) = 1;
  *(char *)(a0 + 0x116d) = 1;
  *(char *)(a0 + 0x116e) = *a1;
  *(uint1 *)(a0 + 0x116f) = (uint1)a1[1] >> 4;
  *(uint1 *)(a0 + 0x1170) = a1[1] & 0xf;
  *(uint1 *)(a0 + 0x1171) = (uint1)a1[2] >> 7;
  *(uint1 *)(a0 + 0x1172) = (uint1)(((uint4)(uint1)a1[2] << 0x19) >> 0x1f);
  return;
}


// Function: CCanToyotaRzc::DealTouchCmd @ 0x164c48
void CCanToyotaRzc::DealTouchCmd(unsigned int a0,uint1 *a1) // return-dupe
{
  unsigned int v1; // r1
  uint4 v2; // r2
  
  v2 = *a1;
  if (dat_25bd08 == v2)
    return;
  switch(v2) {
    case 1:
      v1 = 0x10043;
      break;
    case 2:
      v1 = 0x10044;
      break;
    case 3:
      v1 = 0x1005a;
      break;
    case 4:
      v1 = 0x10059;
      break;
    case 5:
      v1 = 0x10029;
      break;
    default:
      dat_25bd08 = v2;
      return;
    
  }
  dat_25bd08 = v2;
  _ZN4CCan15HandleKeyDirectEi(a0,v1); // tail-call
  return;
}


// Function: CCanToyotaRzc::DealSet3Info @ 0x164c98
void CCanToyotaRzc::DealSet3Info(int4 a0,uint1 *a1)
{
  *(char *)(a0 + 0x1173) = 1;
  *(char *)(a0 + 0x1174) = 1;
  *(uint1 *)(a0 + 0x1175) = *a1 >> 7;
  *(uint1 *)(a0 + 0x117d) = (uint1)(((uint4)*a1 << 0x19) >> 0x1d);
  *(uint1 *)(a0 + 0x1176) = a1[1] >> 7;
  *(uint1 *)(a0 + 0x1177) = (uint1)(((uint4)a1[1] << 0x19) >> 0x1d);
  *(uint1 *)(a0 + 0x1178) = a1[1] & 0xf;
  *(uint1 *)(a0 + 0x1179) = a1[2] >> 4;
  *(uint1 *)(a0 + 0x117a) = a1[2] & 7;
  *(uint1 *)(a0 + 0x117b) = a1[3] >> 4;
  *(uint1 *)(a0 + 0x117c) = a1[3] & 0xf;
  *(uint1 *)(a0 + 0x117e) = (uint1)(((uint4)a1[4] << 0x1b) >> 0x1f);
  *(uint1 *)(a0 + 0x117f) = (uint1)(((uint4)a1[4] << 0x1c) >> 0x1e);
  *(uint1 *)(a0 + 0x1180) = a1[4] & 3;
  return;
}


// Function: CCanToyotaRzc::CalcRadar @ 0x164d20
char CCanToyotaRzc::CalcRadar(unsigned int a0,int4 a1)
{
  uint4 v1; // r1
  
  v1 = a1 - 1U & 0xff;
  if (v1 <= 4)
    return *(char *)(v1 + 0x2427e0);
  return 0;
}


// Function: CCanToyotaRzc::DealRadar @ 0x164d38
void CCanToyotaRzc::DealRadar(void *a0,char *a1,int4 a2)
{
  char v1;
  unsigned int *v2; // r5
  
  v2 = &((unsigned int *)a0)[0xbe];
  if (!a2)
    v2 = &((unsigned int *)a0)[0xb7];
  memset(v2,0,0x1c);
  *v2 = 1;
  v2[1] = 1;
  v2[6] = _Z12GetTickCountv();
  v1 = *a1;
  v2[2] = _ZN13CCanToyotaRzc9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[1];
  v2[3] = _ZN13CCanToyotaRzc9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[2];
  v2[4] = _ZN13CCanToyotaRzc9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[3];
  v2[5] = _ZN13CCanToyotaRzc9CalcRadarEh(a0,(uint1)v1);
  if (a2) {
    memset((void *)((int4)a0 + 0x10a8),0,0x2c);
    ((unsigned int *)a0)[0x42a] = 1;
    ((unsigned int *)a0)[0x42b] = 1;
    ((uint4 *)a0)[0x42e] = (uint4)((uint1)a1[4] >> 7);
    ((uint4 *)a0)[0x433] = ((uint1)a1[4] & 0x7f) >> 6;
    ((uint4 *)a0)[0x42c] = ((uint1)a1[4] & 0x3f) >> 5;
    ((uint4 *)a0)[0x42d] = (uint1)a1[4] & 7;
  }
  if (((int4 *)a0)[0x42c]) {
    _ZN4CCan11HandleRadarEi(a0,0); // tail-call
    return;
  }
  return;
}


// Function: CCanToyotaRzc::Temp2Str @ 0x164de0
unsigned int CCanToyotaRzc::Temp2Str(void *a0,int4 a1,int4 a2)
{
  char *v1; // r0
  char *v2; // r1
  int4 v3; // r2
  float8 v4; // d5
  float8 v5; // d7
  
  if (a1) { // branch-flip
    v1 = &((char *)a0)[0x1fc];
    v3 = ((int4 *)a0)[0x77];
  }
  else {
    v3 = ((int4 *)a0)[0x78];
    v1 = &((char *)a0)[0x204];
  }
  if (a2) { // branch-flip
    if (v3) { // branch-flip
      if (v3 != 0xff) {
        sprintf(v1,"%d℉");
        return 0;
      }
      v2 = "HI";
    }
    else {
      v2 = "LO";
    }
  }
  else if (v3) { // branch-flip
    if (v3 != 0x1f) {
      if (0x1d <= (uint4)(v3 - 1U)) { // branch-flip
        if (4 <= (uint4)(v3 - 0x20U)) { // branch-flip
          if (1 < (uint4)(v3 - 0x24U)) {
            v2 = "--";
            strcpy(v1,v2); // return-dupe
            return 0;
          }
          v4 = (float8)(int8)(v3 - 0x24U);
          v5 = 15.0;
        }
        else {
          v4 = (float8)(int8)(v3 - 0x20U);
          v5 = 16.0;
        }
      }
      else {
        v4 = (float8)(int8)(v3 - 1U);
        v5 = 18.0;
      }
      v5 = v5 + v4 * 0.5;
      sprintf(v1,"%.1f℃",SUB84(v5,0),(int4)(((union { double from; unsigned long long to; }){ .from = v5 }).to >> 0x20));
      return 0;
    }
    v2 = "HI";
  }
  else {
    v2 = "LO";
  }
  strcpy(v1,v2);
  return 0;
}


// Function: CCanToyotaRzc::TempR2Str @ 0x164eb8
unsigned int CCanToyotaRzc::TempR2Str(void *a0,int4 a1,int4 a2)
{
  char *v1; // r0
  char *v2; // r1
  uint4 v3; // r3
  uint4 v4; // r2
  float8 v5; // d7
  
  if (a1) { // branch-flip
    v1 = &((char *)a0)[0x244];
    v4 = ((int4 *)a0)[0x90];
  }
  else {
    v4 = ((int4 *)a0)[0xa9];
    v1 = &((char *)a0)[0x2a8];
  }
  if (a2) { // branch-flip
    if (v4) { // branch-flip
      if (v4 != 0x1f) {
        if (0x1d <= (uint4)(v4 - 1U)) { // branch-flip
          if (5 < (uint4)(v4 - 0x21U)) {
            v2 = "--";
            strcpy(v1,v2); // return-dupe
            return 0;
          }
          v4 += 0x1a;
        }
        else {
          v4 += 0x40;
        }
        sprintf(v1,"%d℉",v4);
        return 0;
      }
      v2 = "HI";
    }
    else {
      v2 = "LO";
    }
  }
  else if (v4) { // branch-flip
    if (v4 != 0x1f) {
      v3 = v4 - 1;
      if (0x1d <= v3) { // branch-flip
        v3 = v4 - 0x21;
        if (5 < v3) {
          v2 = "--";
          strcpy(v1,v2);
          return 0;
        }
        v5 = 15.0;
      }
      else {
        v5 = 18.0;
      }
      v5 = v5 + (float8)(int8)(int4)v3 * 0.5;
      sprintf(v1,"%.1f℃",SUB84(v5,0),(int4)(((union { double from; unsigned long long to; }){ .from = v5 }).to >> 0x20));
      return 0;
    }
    v2 = "HI";
  }
  else {
    v2 = "LO";
  }
  strcpy(v1,v2);
  return 0;
}


// Function: CCanToyotaRzc::DealAC @ 0x164f9c
void CCanToyotaRzc::DealAC(void *a0,uint1 *a1) // ternary
{
  unsigned int v1; // r3
  uint1 v2; // r6
  
  ((unsigned int *)a0)[0x61] = 1;
  ((uint1 **)a0)[0x246] = a1;
  ((uint4 *)a0)[0x62] = (uint4)(*a1 >> 7);
  ((uint4 *)a0)[99] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[100] = (*a1 & 0x3f) >> 5;
  if (*a1 & 0x10) // branch-flip
    v1 = 3;
  else {
    v1 = (*a1 & 8) ? 1 : 0; // branch-flip
  }
  ((unsigned int *)a0)[0x66] = v1;
  v2 = 0;
  ((uint4 *)a0)[0x67] = (*a1 & 7) >> 2;
  ((uint4 *)a0)[0x68] = (*a1 & 3) >> 1;
  ((uint1 **)a0)[0x246] = &a1[1];
  ((uint4 *)a0)[0x71] = (a1[1] & 0x1f) >> 4;
  ((uint4 *)a0)[0x72] = (uint4)(a1[1] >> 7);
  ((uint4 *)a0)[0x73] = (a1[1] & 0x7f) >> 6;
  ((uint4 *)a0)[0x74] = (a1[1] & 0x3f) >> 5;
  ((uint4 *)a0)[0x75] = a1[1] & 7;
  ((uint4 *)a0)[0x77] = (uint4)a1[2];
  ((uint4 *)a0)[0x78] = (uint4)a1[3];
  if (5 <= ((int4 *)a0)[0x3bf]) {
    ((uint1 **)a0)[0x246] = &a1[4];
    ((uint4 *)a0)[0x6c] = (uint4)(a1[4] >> 7);
    ((uint4 *)a0)[0x69] = (a1[4] & 0x7f) >> 6;
    ((uint4 *)a0)[0x65] = (a1[4] & 0x3f) >> 5;
    ((uint4 *)a0)[0x6d] = (a1[4] & 0x1f) >> 4;
    ((uint4 *)a0)[0x6b] = (a1[4] & 0xf) >> 3;
    ((uint4 *)a0)[0x6a] = (a1[4] & 7) >> 2;
    v2 = a1[4] & 1;
  }
  __android_log_print(3,"[lgb]CanNative",0x23eb87);
  _ZN13CCanToyotaRzc8Temp2StrEih(a0,1,v2);
  _ZN13CCanToyotaRzc8Temp2StrEih(a0,0,v2);
  ((uint4 *)a0)[0x90] = (uint4)a1[6];
  ((uint1 **)a0)[0x246] = &a1[7];
  ((uint4 *)a0)[0x94] = (uint4)(a1[7] >> 7);
  ((uint4 *)a0)[0xa3] = (a1[7] & 0x7f) >> 6;
  ((uint4 *)a0)[0xa4] = (a1[7] & 0x3f) >> 5;
  ((uint4 *)a0)[0xa0] = (a1[7] & 0x1f) >> 4;
  ((uint4 *)a0)[0xa1] = a1[7] & 0xf;
  ((uint4 *)a0)[0xa9] = (uint4)a1[8];
  _ZN13CCanToyotaRzc9TempR2StrEih(a0,1,v2);
  _ZN13CCanToyotaRzc9TempR2StrEih(a0,0,v2);
  if ((_ZNK4CCan13GetCanSubTypeEv(a0) == 2) || (_ZNK4CCan13GetCanSubTypeEv(a0) == 8))
    ((unsigned int *)a0)[0x71] = 1;
  if ((((int4 *)a0)[0x71]) && (((((((((int4 *)a0)[0x4b2] != ((int4 *)a0)[0x71] || (((int4 *)a0)[99] != ((int4 *)a0)[0x4a4])) || (((int4 *)a0)[0x66] != ((int4 *)a0)[0x4a7])) || ((((int4 *)a0)[0x72] != ((int4 *)a0)[0x4b3] || (((int4 *)a0)[0x73] != ((int4 *)a0)[0x4b4])))) || ((((int4 *)a0)[0x74] != ((int4 *)a0)[0x4b5] || ((((int4 *)a0)[0x75] != ((int4 *)a0)[0x4b6] || (((int4 *)a0)[0x77] != ((int4 *)a0)[0x4b8])))))) || (((int4 *)a0)[0x78] != ((int4 *)a0)[0x4b9])) || (((((((int4 *)a0)[0x6c] != ((int4 *)a0)[0x4ad] || (((int4 *)a0)[0x69] != ((int4 *)a0)[0x4aa])) || (((int4 *)a0)[0x6b] != ((int4 *)a0)[0x4ac])) || (((((int4 *)a0)[0x67] != ((int4 *)a0)[0x4a8] || (((int4 *)a0)[100] != ((int4 *)a0)[0x4a5])) || ((((int4 *)a0)[0x68] != ((int4 *)a0)[0x4a9] || ((((int4 *)a0)[0x65] != ((int4 *)a0)[0x4a6] || (((int4 *)a0)[0x6d] != ((int4 *)a0)[0x4ae])))))))) || (((int4 *)a0)[0x6a] != ((int4 *)a0)[0x4ab]))))))
    _ZN4CCan8HandleACEv(a0);
  ((unsigned int *)a0)[0x70] = ((unsigned int *)a0)[0x71];
  memcpy((void *)((int4)a0 + 0x1288),(void *)((int4)a0 + 0x184),0x158);
  __android_log_print(3,"[lgb]CanNative",0x23eb8b);
  return;
}


// Function: CCanToyotaRzc::DealInfoRzcUser @ 0x165230
void CCanToyotaRzc::DealInfoRzcUser(void *a0)
{
  int4 v1; // r3
  
  if (((int4 *)a0)[0x515]) {
    v1 = ((int4 *)a0)[0x515] + -1;
    ((int4 *)a0)[0x515] = v1;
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


// Function: CCanToyotaRzc::DealInfoRzc @ 0x16524e
void CCanToyotaRzc::DealInfoRzc(void *a0,char *a1) // return-dupe x3
{
  uint1 v1;
  uint1 v2;
  int4 v3; // r0
  int4 v4; // r0
  
  switch(*a1) {
    case 1:
      goto label_165276;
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
label_165276:
  if (!(a1[1] & 0x18)) {
    if (!((int4 *)a0)[0x515]) {
      ((unsigned int *)a0)[0x515] = 10;
      return;
    }
    return;
  }
  ((unsigned int *)a0)[0x515] = 0;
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


// Function: CCanToyotaRzc::HandleCanCmd @ 0x1653dc
unsigned int CCanToyotaRzc::HandleCanCmd(void *a0,void *a1,unsigned int a2,unsigned int a3)
{
  uint1 v1;
  int4 v2; // r1
  unsigned int v3; // r2
  
  v2 = (int4)a1 + 3;
  ((uint4 *)a0)[0x3bf] = (uint4)((uint1 *)a1)[2];
  v1 = ((uint1 *)a1)[1];
  if (v1 != 0x2a) { // branch-flip
    if (0x2b <= v1) { // branch-flip
      if (v1 != 0x51) { // branch-flip
        if (0x52 <= v1) { // branch-flip
          if (v1 != 0x61) { // branch-flip
            if (0x62 <= v1) { // branch-flip
              if (v1 != 0x66) { // branch-flip
                if (v1 != 0x7d) { // branch-flip
                  if (v1 == 0x62)
                    _ZN13CCanToyotaRzc13DealMediaInfoEPh();
                }
                else {
                  _ZN13CCanToyotaRzc11DealInfoRzcEPh(a0,v2);
                }
              }
              else {
                _ZN13CCanToyotaRzc11DealXdpDataEPh(a0,v2);
              }
            }
            else if (v1 != 0x52) { // branch-flip
              if (v1 == 0x58)
                _ZN13CCanToyotaRzc11DealAc2InfoEPh(a0,v2);
            }
            else {
              _ZN13CCanToyotaRzc12DealSet3InfoEPh(a0,v2);
            }
          }
          else {
            _ZN13CCanToyotaRzc12DealDiscInfoEPh(a0,v2);
          }
        }
        else if (v1 != 0x31) { // branch-flip
          if (0x32 <= v1) { // branch-flip
            if (v1 != 0x33) { // branch-flip
              if (0x33 <= v1) { // branch-flip
                if (v1 == 0x50)
                  _ZN13CCanToyotaRzc8DealSet2EPh(a0,v2);
              }
              else {
                _ZN13CCanToyotaRzc11DealSysInfoEPh(a0,v2,v1);
              }
            }
            else {
              _ZN13CCanToyotaRzc12DealTouchCmdEPh();
            }
          }
          else if (v1 != 0x2f) { // branch-flip
            if (v1 == 0x30)
              _ZN13CCanToyotaRzc7DealVerEPh(a0,v2,0x30);
          }
          else {
            _ZN13CCanToyotaRzc10DealSW2KeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
          }
        }
        else {
          _ZN13CCanToyotaRzc7DealAMPEPh(a0,v2);
        }
      }
      else {
        _ZN13CCanToyotaRzc10DealPanKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
      }
    }
    else if (v1 != 0x23) { // branch-flip
      if (0x24 <= v1) { // branch-flip
        if (v1 != 0x26) { // branch-flip
          if (0x27 <= v1) { // branch-flip
            if (v1 != 0x28) { // branch-flip
              if (0x29 <= v1) // branch-flip
                _ZN13CCanToyotaRzc7DealEPSEPh();
              else {
                _ZN13CCanToyotaRzc13DealTrip15MinEPh(a0,v2);
              }
            }
            else {
              _ZN13CCanToyotaRzc6DealACEPh(a0,v2);
            }
          }
          else if (v1 != 0x24) { // branch-flip
            if (v1 == 0x25)
              _ZN13CCanToyotaRzc8DealTPMSEPh(a0,v2,0x25);
          }
          else {
            _ZN13CCanToyotaRzc12DealBaseInfoEPh();
          }
        }
        else {
          _ZN13CCanToyotaRzc7DealSetEPh(a0,v2);
        }
      }
      else if (v1 != 0x1f) { // branch-flip
        if (0x20 <= v1) { // branch-flip
          if (v1 != 0x21) { // branch-flip
            if (0x22 <= v1) // branch-flip
              _ZN13CCanToyotaRzc15DealTripCurrentEPh(a0,v2);
            else {
              _ZN13CCanToyotaRzc9DealSWKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
            }
          }
          else {
            _ZN13CCanToyotaRzc14DealTripPerMinEPh(a0,v2);
          }
        }
        else {
          if (v1 != 0x1d) { // branch-flip
            if (v1 != 0x1e)
              return 1;
            v3 = 1;
          }
          else {
            v3 = 0;
          }
          _ZN13CCanToyotaRzc9DealRadarEPhh(a0,v2,v3);
        }
      }
      else {
        _ZN13CCanToyotaRzc10DealHybridEPh(a0,v2);
      }
    }
    else {
      _ZN13CCanToyotaRzc15DealTripHistoryEPh(a0,v2);
    }
  }
  else {
    _ZN13CCanToyotaRzc11DealPan2KeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4],0x2a,a3);
  }
  return 1;
}


// Function: CCanToyotaRzc::SendSrcInfo @ 0x165520
void CCanToyotaRzc::SendSrcInfo(int4 *a0,unsigned int a1)
{
  char *v1;
  int4 *v2;
  int4 v3; // r0
  char *v4;
  char v5 [36];
  char v6; // stack - 0x64
  int4 v7; // stack - 0x1c
  
  v2 = dat_252818;
  v7 = *dat_252818;
  if (600 <= (uint4)_Z12GetTickCountv(a0,a1)) {
    memset(&v6,0,0x21);
    memset(v5,0,0x21);
    v3 = _Z13Can_GetUIModev();
    if (v3 != 1) { // branch-flip
      if ((1 <= v3) && (v3 <= 4)) {
        v6 = 3;
        _ZN4CCan12GetMediaInfoEv(a0);
        if ((*(char *)&a0[0x1ee]) && (a0[0x1ef]))
          sprintf(v5,"%2d:%2d",(uint4)((uint1 *)a0)[0x7c9],(uint4)((uint1 *)a0)[0x7ca]);
      }
      else {
        v6 = 7;
      }
    }
    else {
      _ZN4CCan12GetRadioInfoEv(a0);
      if (4 <= *(uint1 *)&a0[0x32a]) { // branch-flip
        v6 = 2;
        sprintf(v5,"%d Khz",a0[0x32b]);
      }
      else {
        v6 = 1;
        sprintf(v5,"%.1f Mhz",SUB84((float8)(uint4)a0[0x32b] / 100.0,0),(int4)(((union { double from; unsigned long long to; }){ .from = (float8)(uint4)a0[0x32b] / 100.0 }).to >> 0x20));
      }
    }
    v4 = &v6;
    v3 = 0;
    do {
      v1 = &v5[v3];
      v3 += 1;
      v4[1] = *v1;
      v4 = &v4[2];
    } while (v3 != 0x10);
    if (memcmp(&v6,&a0[0x517],0x21)) {
      memcpy(&a0[0x517],&v6,0x21);
      (**(code **)(*a0 + 0x2c))(a0,0x99,&v6,0x21);
    }
  }
  if (v7 != *v2)
    __stack_chk_fail(); // no-return
  return;
}


// Function: CCanToyotaRzc::SendBtInfo @ 0x165648
unsigned int CCanToyotaRzc::SendBtInfo(int4 *a0,unsigned int a1)
{
  int4 *v1;
  uint1 v10 [7]; // stack - 0xe8
  char v11 [196];
  char v12;
  char v13 [39];
  int4 v14; // stack - 0x1c
  uint4 v2; // r0
  unsigned int v3; // r0
  char *v4;
  char v5;
  char *v6; // r2
  char *v7;
  uint4 v8; // r3
  char v9; // stack - 0x110
  
  v1 = dat_252818;
  v14 = *dat_252818;
  v2 = _Z12GetTickCountv(a0,a1);
  if (v2 < dat_25bd0c + 300) {
    v3 = 0;
    goto label_165730;
  }
  dat_25bd0c = v2;
  memset(&v9,0,0x28);
  memset(&v9,0,0x28);
  memset(v10,0,0xcc);
  _Z13Can_GetBtInfoR9CanBTInfo(v10);
  v2 = strlen(v11);
  v5 = 5;
  if (v10[0]) { // branch-flip
    if (v10[0] == 1) {
      v5 = 6;
      goto label_1656a4;
    }
    v5 = 1;
    if ((v10[0] != 2) && (v5 = 2, v10[0] != 3)) {
      if (v10[0] == 4) {
        v5 = 3;
        goto label_1656bc;
      }
      if (2 <= v10[0]) goto label_1656c6;
      goto label_1656d0;
    }
label_1656bc:
    v9 = v5;
label_1656c6:
    dat_25bd10 = '\x01';
  }
  else {
label_1656a4:
    v9 = v5;
label_1656d0:
    if (dat_25bd10) {
      dat_25bd10 = '\0';
      v9 = 4;
    }
  }
  if ((v2 && 2 <= v10[0]) && (v2 <= 0xc)) {
    v4 = &v12;
    v8 = 0;
    v7 = v13;
    while (v6 = &v7[2], v8 != v2) {
      v4 = &v4[1];
      v5 = *v4;
      v7[1] = 0;
      *v7 = v5;
      v8 += 1;
      v7 = v6;
    }
  }
  (**(code **)(*a0 + 0x2c))(a0,0x9b,&v9,0x19);
  v3 = 1;
label_165730:
  if (v14 == *v1)
    return v3;
  __stack_chk_fail(); // no-return
}


// Function: CCanToyotaRzc::SendCompass @ 0x165750
unsigned long long CCanToyotaRzc::SendCompass(int4 *a0,unsigned int a1,unsigned int a2)
{
  int4 *v1;
  uint4 v2; // r0
  char v3; // stack - 0x1c
  uint8 v4;
  char v5; // stack - 0x1b
  unsigned short v6; // stack - 0x1a
  unsigned int v7; // stack - 0x18
  int4 v8; // stack - 0x14
  
  v1 = dat_252818;
  v6 = (unsigned short)((uint4)a1 >> 0x10);
  v5 = (char)((uint4)a1 >> 8);
  v3 = (char)a1;
  v8 = *dat_252818;
  v7 = a2;
  v4 = _Z6GetYw2v();
  if (!(v4 & 0xf0)) goto label_1657fc;
  v2 = _Z12GetTickCountv((int4)v4,(int4)(v4 >> 0x20));
  if (v2 <= a0[0x510] + 900U) goto label_1657fc;
  a0[0x510] = v2;
  _Z15Can_GetNaviInfoR12Can_NaviInfo(&a0[0x1fc]);
  v2 = a0[0x200];
  v6 = 0;
  v5 = 0;
  v7 = 0;
  v3 = 0x30;
  if (0x10 <= v2) { // branch-flip
    if (0x3c <= v2 - 0x10) { // branch-flip
      if (0x1e <= v2 - 0x4c) { // branch-flip
        if (0x3c <= v2 - 0x6a) { // branch-flip
          if (0x1e <= v2 - 0xa6) {
            if (0x3c <= v2 - 0xc4) { // branch-flip
              if (0x1e <= v2 - 0x100) { // branch-flip
                if (0x3b < v2 - 0x11e) goto label_1657e8;
                v5 = 3;
              }
              else {
                v5 = 2;
              }
            }
            else {
              v5 = 1;
            }
          }
        }
        else {
          v5 = 7;
        }
      }
      else {
        v5 = 6;
      }
    }
    else {
      v5 = 5;
    }
  }
  else {
label_1657e8:
    v5 = 4;
  }
  (**(code **)(*a0 + 0x2c))(a0,0x83,&v3,2);
label_1657fc:
  if (v8 == *v1)
    return CONCAT26(v6,CONCAT15(v5,CONCAT14(v3,a0)));
  __stack_chk_fail(); // no-return
}


// Function: CCanToyotaRzc::SendNaviInfo @ 0x165810
unsigned int CCanToyotaRzc::SendNaviInfo(int4 *a0,unsigned int a1)
{
  int4 *v1;
  char v10; // stack - 0x2d
  char v11; // stack - 0x2c
  char v12; // stack - 0x21
  int4 v13; // stack - 0x14
  unsigned short v2; // r0
  uint4 v3; // r0
  unsigned int v4; // r0
  unsigned int v5; // r1
  int4 v6; // r0
  char v7; // stack - 0x30
  char v8; // stack - 0x2f
  char v9; // stack - 0x2e
  
  v1 = dat_252818;
  v13 = *dat_252818;
  v3 = _Z12GetTickCountv(a0,a1);
  if (v3 < dat_25bd14 + 1000) {
    v4 = 0;
    goto label_16590a;
  }
  dat_25bd14 = v3;
  _Z15Can_GetNaviInfoR12Can_NaviInfo(&a0[0x1fc]);
  memset(&v7,0,0x1a);
  if (a0[0x1fc])
    v7 = 0x80;
  if (1 <= a0[0x1fd]) {
    __aeabi_idivmod(a0[0x20f],0xe10);
    v12 = __aeabi_idiv(v5,0x3c);
    v6 = a0[0x233];
    if (v6 != 0x14 && v6 != 9) { // branch-flip
      if (v6 == 4) {
        v6 = 2;
        goto label_1658c4;
      }
      if (v6 == 5) {
        v6 = 3;
        goto label_1658c4;
      }
      if (v6 == 2) {
        v6 = 4;
        goto label_1658c4;
      }
      if (v6 == 3) {
        v6 = 5;
        goto label_1658c4;
      }
      if (((v6 == 6) || (v6 == 7)) || (v6 == 8)) goto label_1658c4;
      if (v6 == 0x13) {
        v6 = 9;
        v7 = (char)v6; // crossjump-dupe
      }
    }
    else {
      v6 = 1;
label_1658c4:
      v7 = (char)v6;
    }
    v6 = a0[0x231];
    v8 = 0;
    if (0x95 < v6) {
      v2 = __aeabi_idiv(v6,100);
      v9 = (char)((uint2)v2 >> 8);
      v10 = (char)v2;
    }
    else {
      v10 = (char)(v6 * 10);
      v9 = (char)((uint4)(v6 * 10) >> 8);
    }
    v11 = 0x95 < v6;
  }
  v4 = (**(code **)(*a0 + 0x2c))(a0,0x9c,&v7,0x16);
label_16590a:
  if (v13 != *v1)
    __stack_chk_fail(); // no-return
  return v4;
}


// Function: CCanToyotaRzc::DealCarType @ 0x165924
void CCanToyotaRzc::DealCarType(int4 *a0,unsigned int a1,unsigned int a2) // return-dupe
{
  uint4 v1; // r0
  char v2; // r3
  unsigned int v3; // stack - 0x14
  int4 *v4;
  unsigned int v5; // stack - 0x10
  
  v4 = a0;
  v3 = a1;
  v5 = a2;
  v1 = _Z12GetTickCountv(a0,a1);
  if (v1 <= a0[0x513] + 1000U)
    return;
  a0[0x513] = v1;
  v2 = 0x80;
  if (_ZNK4CCan13GetCanSubTypeEv(a0) != 6) {
    v2 = 0x81;
    if (_ZNK4CCan13GetCanSubTypeEv(a0) != 7) {
      v2 = 0x82;
      if (_ZNK4CCan13GetCanSubTypeEv(a0) != 9) {
        v2 = 0x83;
        if (_ZNK4CCan13GetCanSubTypeEv(a0) != 10) {
          v2 = 0x84;
          if (_ZNK4CCan13GetCanSubTypeEv(a0) != 0xd) {
            v2 = 0x85;
            if (_ZNK4CCan13GetCanSubTypeEv(a0) != 0x11) {
              v2 = 5;
              if (_ZNK4CCan13GetCanSubTypeEv(a0) != 0xb) {
                v2 = 0x90;
                if (_ZNK4CCan13GetCanSubTypeEv(a0) != 0xe) {
                  v2 = 0x91;
                  if (_ZNK4CCan13GetCanSubTypeEv(a0) != 0xf) {
                    if (_ZNK4CCan13GetCanSubTypeEv(a0) != 0x10)
                      return;
                    v2 = 0x92;
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  v3 = CONCAT31(v3._1_3_,v2);
  (**(code **)(*a0 + 0x2c))(a0,0xe2,&v3,1,v4);
  return;
}


// Function: CCanToyotaRzc::VolSet @ 0x1659da
void CCanToyotaRzc::VolSet(void)
{
  return;
}


// Function: CCanToyotaRzc::AmpDetect @ 0x165a0c
void CCanToyotaRzc::AmpDetect(int4 a0)
{
  unsigned int v1; // r1
  
  if (*(int4 *)(a0 + 0x1068) != 7) // branch-flip
    v1 = 1;
  else if (*(int4 *)(a0 + 0x106c) != 7) // branch-flip
    v1 = 2;
  else if (*(int4 *)(a0 + 0x1070) != 7) // branch-flip
    v1 = 4;
  else if (*(int4 *)(a0 + 0x1074) != 7) // branch-flip
    v1 = 5;
  else {
    if (*(int4 *)(a0 + 0x1078) == 7)
      return;
    v1 = 6;
  }
  _ZN13CCanToyotaRzc6AmpSetEhh(a0,v1,7); // tail-call
  return;
}


// Function: CCanToyotaRzc::AmpSend @ 0x165a4c
void CCanToyotaRzc::AmpSend(int4 a0,unsigned int a1) // return-dupe x2
{
  int4 v1;
  uint4 v2; // r0
  unsigned long long v3;
  
  v2 = _Z12GetTickCountv(a0,a1);
  v3 = _ZNK4CCan13GetCanSubTypeEv(a0);
  v1 = dat_25ae0c;
  if ((int4)v3 != 3) {
    if (v2 <= *(int4 *)(a0 + 0x13e8) + 3000U)
      return;
    _ZN13CCanToyotaRzc6AmpSetEhh(a0,7,0x32);
    *(uint4 *)(a0 + 0x13e8) = v2;
    return;
  }
  v3 = _Z10Can_GetVolv((int4)((uint8)v3 >> 0x20));
  if (v1 == (int4)v3)
    return;
  v3 = _Z10Can_GetVolv((int4)((uint8)v3 >> 0x20));
  dat_25ae0c = (unsigned int)v3;
  _ZN13CCanToyotaRzc6AmpSetEhh(a0,7,(uint1)_Z10Can_GetVolv((int4)((uint8)v3 >> 0x20))); // tail-call
  return;
}


// Function: CCanToyotaRzc::Start @ 0x165aa8
unsigned int CCanToyotaRzc::Start(int4 *a0,unsigned int a1,unsigned int a2)
{
  unsigned long long v1;
  
  _ZN4CCan10DisconnectEv(a0,a1,a2);
  _Z5Sleepi(5);
  (**(code **)(*a0 + 0x18))(a0);
  _ZN13CCanToyotaRzc5QueryEhh(a0,0x32,0);
  if (_ZNK4CCan13GetCanSubTypeEv(a0) != 3)
    _ZN13CCanToyotaRzc6AmpSetEhh(a0,7,0x32);
  if (((_ZNK4CCan13GetCanSubTypeEv(a0) != 10) || (v1 = _Z7GetCansh(0x47), (int4)v1 != 1)) || (_Z11Can_CoreVerv((int4)((uint8)v1 >> 0x20)) != 3))
    _Z17Can_SendCan360Msghhhhhhhh(0x32,0,0xc,0xc,0xc,0xc,0xc,0xc);
  _ZN13CCanToyotaRzc6CarSetEhh(a0,0x32,1);
  return 0;
}


// Function: CCanToyotaRzc::SendConfigData @ 0x165b28
void CCanToyotaRzc::SendConfigData(int4 a0)
{
  char v1; // r1
  int4 v2; // r1
  unsigned int v3; // r2
  char *v4;
  unsigned long long v5;
  
  v5 = _Z13Can_IsCamModev();
  if (((int4)v5) || (_Z16Can_IsAvmCamModev((int4)((uint8)v5 >> 0x20))))
    v3 = 3;
  else {
    v3 = *(unsigned int *)(a0 + 0x13fc);
  }
  *(unsigned int *)(a0 + 0x13f8) = v3;
  if (*(int4 *)(a0 + 0x13f8) != *(int4 *)(a0 + 0x1400)) {
    __android_log_print(3,"[lgb]CanNative","SendConfigData update, curpage = %d");
    *(unsigned int *)(a0 + 0x142c) = 0;
    *(int4 *)(a0 + 0x1400) = *(int4 *)(a0 + 0x13f8);
  }
  if (3 <= *(int4 *)(a0 + 0x142c))
    return;
  *(int4 *)(a0 + 0x142c) = *(int4 *)(a0 + 0x142c) + 1;
  v1 = '!';
  v4 = (char *)(a0 + 0x1404);
  do {
    *v4 = v1;
    v1 += '\x01';
    v4[1] = '\x05';
    v4 = &v4[2];
  } while (v1 != '+');
  *(char *)(a0 + 0x1409) = 0;
  *(char *)(a0 + 0x1405) = 0;
  *(char *)(a0 + 0x1407) = 0;
  *(char *)(a0 + 0x1411) = 0;
  *(char *)(a0 + 0x1415) = 0;
  v2 = *(int4 *)(a0 + 0x13f8);
  if (v2 != 2) { // branch-flip
    if (v2 != 3) { // branch-flip
      if (v2 == 1) {
        *(char *)(a0 + 0x1405) = 5;
        *(char *)(a0 + 0x1407) = 5;
        *(char *)(a0 + 0x1411) = 5;
      }
    }
    else {
      *(char *)(a0 + 0x1415) = 5;
    }
  }
  else {
    *(char *)(a0 + 0x1409) = 5;
  }
  _Z18Can_SendConfigDataPhi((char *)(a0 + 0x1404),10); // tail-call
  return;
}


// Function: CCanToyotaRzc::TimeSet @ 0x165bdc
void CCanToyotaRzc::TimeSet(int4 *a0,unsigned int a1) // return-dupe
{
  char v1 [2];
  char v2 [20];
  unsigned long long v3;
  char v4; // stack - 0x26
  
  v3 = _Z12GetTickCountv(a0,a1);
  if ((uint4)v3 < a0[0x516] + 0x5dcU)
    return;
  a0[0x516] = _Z12GetTickCountv((uint4)v3,(int4)((uint8)v3 >> 0x20));
  memset(v2,0,0x10);
  _Z12GetLocalTimeP11_SYSTEMTIME(v2);
  v4 = 0;
  (**(code **)(*a0 + 0x2c))(a0,0x9d,v1,3);
  return;
}


// Function: CCanToyotaRzc::SendSourceInfo @ 0x165c34
unsigned int CCanToyotaRzc::SendSourceInfo(unsigned int a0)
{
  _ZN13CCanToyotaRzc14SendConfigDataEv(a0);
  _ZN13CCanToyotaRzc7AmpSendEv(a0);
  _ZN13CCanToyotaRzc11SendSrcInfoEv(a0);
  _ZN13CCanToyotaRzc10SendBtInfoEv(a0);
  _ZN13CCanToyotaRzc7DealKeyEv(a0);
  _ZN13CCanToyotaRzc11SendCompassEv(a0);
  _ZN13CCanToyotaRzc12SendNaviInfoEv(a0);
  _ZN13CCanToyotaRzc11DealCarTypeEv(a0);
  _ZN13CCanToyotaRzc15DealInfoRzcUserEv(a0);
  _ZN13CCanToyotaRzc7TimeSetEv(a0);
  return 0;
}


// Function: CCanToyotaRzc::TimeSet @ 0x165cf0
void CCanToyotaRzc::TimeSet(int4 *a0,unsigned int a1,char a2,char a3)
{
  unsigned int v1; // stack - 0xc
  char v3; // stack - 0xa
  
  v3._1_1_ = (char)((uint4)a1 >> 0x18);
  v1 = CONCAT11(a2,(char)a1);
  v1 = CONCAT22(CONCAT11(v3._1_1_,a3),v1);
  (**(code **)(*a0 + 0x2c))(a0,0x9d,&v1,3,a0);
  return;
}

