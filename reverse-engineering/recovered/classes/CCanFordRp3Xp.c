// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanFordRp3Xp::CarSet @ 0x1e0342
void CCanFordRp3Xp::CarSet(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0xc6,a1,a2,a3);
  return;
}


// Function: CCanFordRp3Xp::Query @ 0x1e0354
void CCanFordRp3Xp::Query(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x90,a1,a2,a3);
  return;
}


// Function: CCanFordRp3Xp::CCanFordRp3Xp @ 0x1df2c8
unsigned int * CCanFordRp3Xp::CCanFordRp3Xp(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x250fd0;
  _ZN4CCan10SetCanTypeEj(a0,0x176);
  a0[0x109] = 1;
  a0[0x108] = 1;
  a0[0x10b] = 1;
  memset(&a0[0x3c6],0,0x14);
  memset(&a0[0x3cb],0,0x18);
  memset(&a0[0x3d1],0,0x10);
  memset(&a0[0x3d5],0,0xb8);
  memset(&a0[0x403],0,0x54);
  memset(&a0[0x418],0,0x10);
  memset(&a0[0x41c],0,0xc);
  memset((void *)((int4)a0 + 0x107d),0,0x10);
  a0[0x425] = 0;
  *(char *)&a0[0x41f] = 0;
  ((char *)a0)[0x108d] = 0;
  ((char *)a0)[0x108e] = 0;
  a0[0x424] = 0;
  a0[0x426] = 0;
  memset(&a0[0x427],0,0x186);
  a0[0x489] = 0;
  ((unsigned short *)a0)[0x915] = 0;
  ((char *)a0)[0x1229] = 0;
  *(char *)&a0[0x48a] = 0;
  a0[0x48b] = 0;
  return a0;
}


// Function: CCanFordRp3Xp::Stop @ 0x1df25e
unsigned int CCanFordRp3Xp::Stop(void)
{
  _ZN4CCan10DisconnectEv();
  return 0;
}


// Function: CCanFordRp3Xp::Start @ 0x1df268
unsigned int CCanFordRp3Xp::Start(int4 *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCan10DisconnectEv(a0,a1,a2);
  _Z5Sleepi(1);
  (**(code **)(*a0 + 0x18))(a0);
  _Z17Can_SendCan360Msghhhhhhhh(0x49,0,1,1,1,1,1,1);
  return 0;
}


// Function: CCanFordRp3Xp::~CCanFordRp3Xp @ 0x1df298
unsigned int * CCanFordRp3Xp::~CCanFordRp3Xp(unsigned int *a0)
{
  *a0 = 0x250fd0;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanFordRp3Xp::~CCanFordRp3Xp @ 0x1df2b4
unsigned int CCanFordRp3Xp::~CCanFordRp3Xp(unsigned int a0)
{
  _ZN13CCanFordRp3XpD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanFordRp3Xp::SendTime @ 0x1df39c
void CCanFordRp3Xp::SendTime(int4 *a0,unsigned int a1) // return-dupe x2
{
  uint4 v1; // r0
  char v2 [8];
  char v3; // stack - 0x24
  char v4; // stack - 0x23
  char v5; // stack - 0x22
  uint2 v6; // stack - 0x18
  uint2 v7; // stack - 0x16
  
  v1 = _Z12GetTickCountv(a0,a1);
  if (v1 < a0[0x424] + 500U)
    return;
  a0[0x424] = v1;
  _Z12GetLocalTimeP11_SYSTEMTIME(v2);
  if ((((uint1 *)a0)[0x108d] == v6) && (v7 == ((uint1 *)a0)[0x108e]))
    return;
  v3 = (char)v6;
  ((char *)a0)[0x108d] = v3;
  ((char *)a0)[0x108e] = (char)v7;
  v5 = 0;
  v4 = (char)v7;
  (**(code **)(*a0 + 0x2c))(a0,200,&v3,3);
  return;
}


// Function: CCanFordRp3Xp::SendHostInfo @ 0x1df400
void CCanFordRp3Xp::SendHostInfo(int4 *a0,unsigned int a1) // ternary
{
  int4 *v1;
  unsigned int v10; // stack - 0xdc
  int4 v11; // stack - 0x14
  char v2; // r0
  unsigned int v3; // r0
  char v4; // r1
  uint1 v5;
  unsigned int v6; // stack - 0xe8
  uint1 v7 [4]; // stack - 0xe0
  unsigned long long v8;
  unsigned int v9; // stack - 0xe4
  
  v1 = dat_252818;
  v11 = *dat_252818;
  v8 = _Z12GetTickCountv(a0,a1);
  if ((uint4)v8 <= 599) goto label_1df54c;
  v6 = 0;
  v9 = 0;
  v3 = _Z13Can_GetUIModev((int4)((uint8)v8 >> 0x20));
  switch(v3) {
    case 1:
      v6 = CONCAT22(v6._2_2_,0x101);
      _ZN4CCan12GetRadioInfoEv(a0);
      v5 = *(uint1 *)&a0[0x32a];
      if (4 <= v5) // branch-flip
        v5 += 0xd;
      else if (v5 != 3)
        v5 += 1;
      v6._0_3_ = CONCAT12(v5,(unsigned short)v6);
      v6 = CONCAT13((char)a0[0x32b],(undefined3)v6);
      v9._0_2_ = CONCAT11(((char *)a0)[0xca9],(char)((uint4)a0[0x32b] >> 8));
      goto label_1df4e0;
    case 2:
      v2 = 2;
      goto label_1df47c;
    case 3:
    case 4:
      v2 = 8;
label_1df47c:
      v6._0_2_ = CONCAT11(0x10,v2);
      _ZN4CCan12GetMediaInfoEv(a0);
      if (*(char *)&a0[0x1ee]) {
        if (a0[0x1ef]) {
          v6._0_3_ = CONCAT12((char)*(unsigned short *)&a0[0x1f0],(unsigned short)v6);
          v6 = CONCAT13((char)((uint2)*(unsigned short *)&a0[0x1f0] >> 8),(undefined3)v6);
          v9 = CONCAT22(v9._2_2_,((unsigned short *)a0)[0x3e1]);
        }
        if (a0[0x1f1]) {
          v9._0_3_ = CONCAT12(((char *)a0)[0x7c9],(unsigned short)v9);
          v9 = CONCAT13(((char *)a0)[0x7ca],(undefined3)v9);
        }
      }
      goto label_1df4e0;
    case 5:
      v2 = 0xb;
      break;
    default:
      v2 = 7;
      break;
    case 9:
      v2 = 6;
    
  }
  v6._0_2_ = CONCAT11(0x30,v2);
label_1df4e0:
  memset(v7,0,0xcc);
  _Z13Can_GetBtInfoR9CanBTInfo(v7);
  if (2 <= v7[0]) {
    v9 = 0;
    if (v7[0] != 3) {
      if (v7[0] != 4) { // branch-flip
        v7[0] = (v7[0] != 2) ? 4 : 1; // branch-flip
      }
      else {
        v7[0] = 2;
      }
    }
    v6 = CONCAT13(v7[0],0x4005);
    v2 = __aeabi_idiv(v10,0x3c);
    v9 = CONCAT31(v9._1_3_,v2);
    __aeabi_idivmod(v10,0x3c);
    v9._0_2_ = CONCAT11(v4,(char)v9);
  }
  (**(code **)(*a0 + 0x2c))(a0,0xc0,&v6,8);
label_1df54c:
  if (v11 != *v1)
    __stack_chk_fail(); // no-return
  return;
}


// Function: CCanFordRp3Xp::DealMeterCmd @ 0x1df560
void CCanFordRp3Xp::DealMeterCmd(unsigned int a0,unsigned int a1) // return-dupe
{
  unsigned int v1; // r1
  
  switch(a1) {
    case 1:
      if (_Z13Can_GetUIModev() != 1)
        _ZN4CCan15HandleKeyDirectEi(a0,0x10016);
      v1 = 2;
      _Z14Can_SoToArmCmdiii(2,v1,0); // return-dupe, tail-call
      return;
    case 2:
    case 5:
      v1 = 0x1002d;
      break;
    case 3:
      if (_Z13Can_GetUIModev() != 1)
        _ZN4CCan15HandleKeyDirectEi(a0,0x10016);
      v1 = 0;
      _Z14Can_SoToArmCmdiii(2,v1,0);
      return;
    case 4:
      if (_Z13Can_GetUIModev() != 1)
        _ZN4CCan15HandleKeyDirectEi(a0,0x10016);
      v1 = 1;
      _Z14Can_SoToArmCmdiii(2,v1,0);
      return;
    case 6:
      v1 = 0x10015;
      break;
    case 7:
      _Z14Can_TurnToModei(0x15); // tail-call
      return;
    case 8:
      v1 = 0x10057;
      break;
    default:
      return;
    case 0x11:
      v1 = 0x10003;
      break;
    case 0x12:
      v1 = 0x10004;
      break;
    case 0x13:
      v1 = 0x10043;
      break;
    case 0x14:
      v1 = 0x10044;
    
  }
  _ZN4CCan15HandleKeyDirectEi(a0,v1); // tail-call
  return;
}


// Function: CCanFordRp3Xp::DealPKey @ 0x1df61c
void CCanFordRp3Xp::DealPKey(void *a0,uint4 a1,uint4 a2) // return-dupe x15, ternary x2
{
  int4 v1; // r1
  
  if (a2 != 1) {
    if (a2 < 2)
      return;
    if (a1 != 0xf0) { // branch-flip
      if (a1 != 0xf1) { // branch-flip
        if (a1 != 0x60) { // branch-flip
          if (a1 != 0x61)
            return;
          v1 = 0x1005a;
        }
        else {
          v1 = 0x10059;
        }
      }
      else {
        v1 = 0x10002;
      }
    }
    else {
      v1 = 0x10001;
    }
    _ZN4CCan15HandleKeyDirectEi(a0,v1); // return-dupe, tail-call
    return;
  }
  if (a1 == 0x56) {
    v1 = 0x1001a;
    _ZN4CCan15HandleKeyDirectEi(a0,v1);
    return;
  }
  if (0x57 <= a1) { // branch-flip
    if (a1 == 0x61) {
      v1 = 0x1005a;
      _ZN4CCan15HandleKeyDirectEi(a0,v1);
      return;
    }
    if (a1 <= 0x61) {
      if (a1 != 0x5c) {
        if (0x5c < a1) {
          if (a1 != 0x5e) {
            if (0x5e <= a1) {
              if (a1 != 0x5f) {
                if (a1 != 0x60)
                  return;
                v1 = 0x10059;
                _ZN4CCan15HandleKeyDirectEi(a0,v1);
                return;
              }
              v1 = 0x1003e; // return-dupe
              _ZN4CCan15HandleKeyDirectEi(a0,v1);
              return;
            }
            v1 = 0x10043; // return-dupe
            _ZN4CCan15HandleKeyDirectEi(a0,v1);
            return;
          }
          v1 = 0x10044; // return-dupe
          _ZN4CCan15HandleKeyDirectEi(a0,v1);
          return;
        }
        if (a1 != 0x59) {
          if (a1 <= 0x59) {
            if (a1 != 0x57)
              return;
            v1 = 0x1001b; // return-dupe
            _ZN4CCan15HandleKeyDirectEi(a0,v1);
            return;
          }
          if (a1 == 0x5a) {
            v1 = 0x10000;
            _ZN4CCan15HandleKeyDirectEi(a0,v1);
            return;
          }
          if (a1 != 0x5b)
            return;
        }
        v1 = 0x10039;
        _ZN4CCan15HandleKeyDirectEi(a0,v1);
        return;
      }
      v1 = 0x1003f; // return-dupe
      _ZN4CCan15HandleKeyDirectEi(a0,v1);
      return;
    }
    if (a1 != 0x70) {
      if (a1 <= 0x70) {
        if (a1 == 0x68) {
          v1 = 0x10023;
          _ZN4CCan15HandleKeyDirectEi(a0,v1);
          return;
        }
        if (0x68 < a1) {
          if (a1 != 0x6a) { // branch-flip
            if (a1 != 0x6f)
              return;
            v1 = 0x10055;
          }
          else {
            v1 = 0x10035;
          }
          _ZN4CCan15HandleKeyDirectEi(a0,v1);
          return;
        }
        if (a1 != 0x62)
          return;
        v1 = 0x1002c; // return-dupe
        _ZN4CCan15HandleKeyDirectEi(a0,v1);
        return;
      }
      if (a1 != 0x73) {
        if (0x74 <= a1) { // branch-flip
          if (a1 != 0xf0) { // branch-flip
            if (a1 != 0xf1)
              return;
            v1 = 0x10002;
          }
          else {
            v1 = 0x10001;
          }
        }
        else if (a1 != 0x71) { // branch-flip
          if (a1 != 0x72)
            return;
          v1 = 0x10049;
        }
        else {
          v1 = 0x10048;
        }
        _ZN4CCan15HandleKeyDirectEi(a0,v1);
        return;
      }
      v1 = 0x1001b;
      _ZN4CCan15HandleKeyDirectEi(a0,v1);
      return;
    }
  }
  else {
    if (a1 == 0x39) {
      v1 = 0x10003;
      _ZN4CCan15HandleKeyDirectEi(a0,v1);
      return;
    }
    if (0x39 < a1) {
      if (a1 == 0x4a) {
        v1 = 0x10044;
        _ZN4CCan15HandleKeyDirectEi(a0,v1);
        return;
      }
      if (a1 <= 0x4a) {
        if (a1 == 0x3f) {
          v1 = 0x10012;
          _ZN4CCan15HandleKeyDirectEi(a0,v1);
          return;
        }
        if (a1 <= 0x3f) {
          if (a1 != 0x3d)
            return;
          v1 = 0x10026;
          _ZN4CCan15HandleKeyDirectEi(a0,v1);
          return;
        }
        if (a1 != 0x48) {
          if (a1 != 0x49)
            return;
          v1 = 0x10043;
          _ZN4CCan15HandleKeyDirectEi(a0,v1);
          return;
        }
        v1 = 0x1002c;
        _ZN4CCan15HandleKeyDirectEi(a0,v1);
        return;
      }
      if (a1 == 0x52) {
        _ZN4CCan9GetBtInfoEv();
        v1 = (((char *)a0)[0xbd0] != '\x02') ? 0x10043 : 0x10003; // branch-flip
        _ZN4CCan15HandleKeyDirectEi(a0,v1);
        return;
      }
      if (0x52 < a1) {
        if (a1 != 0x53) { // branch-flip
          if (a1 != 0x54)
            return;
          v1 = 0x10019;
        }
        else {
          _ZN4CCan9GetBtInfoEv();
          v1 = (2 <= ((uint1 *)a0)[0xbd0]) ? 0x10004 : 0x10044; // branch-flip
        }
        _ZN4CCan15HandleKeyDirectEi(a0,v1);
        return;
      }
      if (a1 != 0x4b) {
        if (a1 != 0x4c)
          return;
        v1 = 0x1003e;
        _ZN4CCan15HandleKeyDirectEi(a0,v1);
        return;
      }
      v1 = 0x1003f;
      _ZN4CCan15HandleKeyDirectEi(a0,v1);
      return;
    }
    if (a1 == 0x34) {
      v1 = 0x10034;
      _ZN4CCan15HandleKeyDirectEi(a0,v1);
      return;
    }
    if (a1 <= 0x34) {
      if (a1 != 0x2a) { // branch-flip
        if (0x2b <= a1) { // branch-flip
          if (a1 != 0x2b)
            return;
          v1 = 0x10011;
        }
        else {
          if (a1 <= 0x1f)
            return;
          v1 = a1 + 0xffe6;
        }
      }
      else {
        v1 = 0x10010;
      }
      _ZN4CCan15HandleKeyDirectEi(a0,v1);
      return;
    }
    if (a1 == 0x36) {
      v1 = 0x10017;
      _ZN4CCan15HandleKeyDirectEi(a0,v1);
      return;
    }
    if (a1 <= 0x35) {
      v1 = 0x10015;
      _ZN4CCan15HandleKeyDirectEi(a0,v1);
      return;
    }
    if (a1 != 0x37) {
      if (a1 != 0x38)
        return;
      v1 = 0x1001c;
      _ZN4CCan15HandleKeyDirectEi(a0,v1);
      return;
    }
  }
  v1 = 0x10047;
  _ZN4CCan15HandleKeyDirectEi(a0,v1);
  return;
}


// Function: CCanFordRp3Xp::DealSWKey @ 0x1df870
void CCanFordRp3Xp::DealSWKey(void *a0,uint4 a1,int4 a2) // return-dupe x2
{
  unsigned int v1; // r1
  
  if (0x20 <= a1) {
    _ZN13CCanFordRp3Xp8DealPKeyEhh(); // tail-call
    return;
  }
  if (a2 != 1) {
    _ZN4CCan10DealVolKeyEiiii(a0,1,2,a1,a2 == 2,a1);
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
      _ZN4CCan9GetBtInfoEv();
      if (((char *)a0)[0xbd0] != '\x04') {
        v1 = 0x10044; // return-dupe
        _ZN4CCan15HandleKeyDirectEi(a0,v1); // tail-call
        return;
      }
      v1 = 0x10004; // return-dupe
      _ZN4CCan15HandleKeyDirectEi(a0,v1);
      return;
    case 10:
      v1 = 0x10004;
      break;
    case 4:
      _ZN4CCan9GetBtInfoEv();
      if (((char *)a0)[0xbd0] != '\x02') {
        v1 = 0x10043; // return-dupe
        _ZN4CCan15HandleKeyDirectEi(a0,v1);
        return;
      }
      v1 = 0x10003; // return-dupe
      _ZN4CCan15HandleKeyDirectEi(a0,v1);
      return;
    case 5:
    case 9:
      v1 = 0x10003;
      break;
    case 6:
      v1 = 0x10000;
      break;
    case 7:
      v1 = 0x10005;
      break;
    case 8:
      v1 = 0x10054;
      break;
    default:
      return;
    case 0xe:
      v1 = 0x1003f;
      break;
    case 0xf:
      v1 = 0x1003e;
      break;
    case 0x10:
      v1 = 0x10043;
      break;
    case 0x11:
      v1 = 0x10044;
      break;
    case 0x12:
      v1 = 0x1002c;
    
  }
  _ZN4CCan15HandleKeyDirectEi(a0,v1);
  return;
}


// Function: CCanFordRp3Xp::DealRadar @ 0x1df944
void CCanFordRp3Xp::DealRadar(void *a0,uint1 *a1,int4 a2)
{
  unsigned int *v1; // r5
  
  v1 = &((unsigned int *)a0)[0xbe];
  if (a2) {
    ((unsigned int *)a0)[0x3cc] = 1;
    ((unsigned int *)a0)[0x3cb] = 1;
    v1 = &((unsigned int *)a0)[0xb7];
    ((uint4 *)a0)[0x3ce] = (uint4)a1[4];
    ((uint4 *)a0)[0x3cd] = (uint4)a1[5];
  }
  *v1 = 1;
  v1[1] = 1;
  v1[2] = (uint4)*a1;
  v1[3] = (uint4)a1[1];
  v1[4] = (uint4)a1[2];
  v1[5] = (uint4)a1[3];
  v1[6] = _Z12GetTickCountv(a0,a1);
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanFordRp3Xp::DealBaseInfo @ 0x1df990
void CCanFordRp3Xp::DealBaseInfo(void *a0,uint1 *a1,unsigned int a2,unsigned int a3)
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
  if ((((uint1 *)a0)[0x107c] != v2) && (((uint1 *)a0)[0x107c] = v2, v1 & 0xfc))
    _ZN4CCan7GotoWinEi(a0,0x80,(int4)a0 + 0x1040,v2,a3);
  ((uint4 *)a0)[0x3d7] = a1[1] & 1;
  ((uint4 *)a0)[0x3d8] = (a1[1] & 0xf) >> 3;
  ((uint4 *)a0)[0x3d9] = (a1[1] & 0x3f) >> 5;
  ((uint4 *)a0)[0x3da] = (a1[1] & 0x7f) >> 6;
  ((uint4 *)a0)[0x3db] = (uint4)(a1[1] >> 7);
  ((unsigned int *)a0)[0x3d5] = 1;
  ((unsigned int *)a0)[0x3d6] = 1;
  ((uint4 *)a0)[0x3e0] = (uint4)(a1[2] >> 7);
  ((uint4 *)a0)[0x3e3] = (a1[3] & 0x7f) >> 6;
  return;
}


// Function: CCanFordRp3Xp::DealSpeedInfo @ 0x1dfa48
void CCanFordRp3Xp::DealSpeedInfo(void *a0,uint1 *a1,unsigned int a2,unsigned int a3)
{
  uint1 v1;
  uint1 v2;
  
  ((unsigned int *)a0)[5] = 1;
  ((unsigned int *)a0)[6] = 1;
  v1 = a1[1];
  v2 = *a1;
  ((unsigned int *)a0)[10] = __aeabi_idiv((uint4)v2 + (uint4)v1 * 0x100,100,a2,(uint4)v2,a3);
  ((int4 *)a0)[0xb] = (uint4)a1[2] + (uint4)a1[3] * 0x100;
  return;
}


// Function: CCanFordRp3Xp::DealRadarSta @ 0x1dfa70
void CCanFordRp3Xp::DealRadarSta(void *a0,uint1 *a1)
{
  ((uint1 **)a0)[0x246] = a1;
  ((unsigned int *)a0)[0x3c6] = 1;
  ((unsigned int *)a0)[0x3c7] = 1;
  ((uint4 *)a0)[0x3c8] = (*a1 & 7) >> 2;
  ((uint4 *)a0)[0x3c9] = (*a1 & 0xf) >> 3;
  ((uint4 *)a0)[0x3ca] = (uint4)(*a1 >> 7);
  return;
}


// Function: CCanFordRp3Xp::DealLang @ 0x1dfa9c
void CCanFordRp3Xp::DealLang(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x3d1] = 1;
  ((unsigned int *)a0)[0x3d2] = 1;
  ((uint4 *)a0)[0x3d3] = (uint4)*a1;
  return;
}


// Function: CCanFordRp3Xp::DealCarInfo @ 0x1dfaae
void CCanFordRp3Xp::DealCarInfo(void *a0,char *a1) // return-dupe
{
  int4 v1; // r3
  
  if (*a1 != '\x01')
    return;
  ((unsigned int *)a0)[5] = 1;
  ((unsigned int *)a0)[6] = 1;
  ((char **)a0)[0x246] = &a1[4];
  ((uint4 *)a0)[0x1d] = (uint4)((uint1)a1[4] >> 7);
  ((uint4 *)a0)[0x1c] = ((uint1)a1[4] & 0x7f) >> 6;
  ((uint4 *)a0)[0x43] = ((uint1)a1[4] & 0x3f) >> 5;
  ((char **)a0)[0x246] = &a1[5];
  ((uint4 *)a0)[0x1a] = ((uint1)a1[5] & 0x3f) >> 5;
  ((uint4 *)a0)[0x19] = ((uint1)a1[5] & 0x1f) >> 4;
  v1 = -((int4)((uint4)(uint1)a1[5] << 0x1c) >> 0x1f);
  ((int4 *)a0)[0x22] = v1;
  if (v1) {
    ((unsigned int *)a0)[0x1a] = 0;
    ((unsigned int *)a0)[0x19] = 0;
  }
  ((uint4 *)a0)[0x24] = ((uint1)a1[5] & 7) >> 2;
  ((uint4 *)a0)[0x23] = ((uint1)a1[5] & 3) >> 1;
  return;
}


// Function: CCanFordRp3Xp::DealVer @ 0x1dfb14
void CCanFordRp3Xp::DealVer(void *a0,int4 a1)
{
  int4 v1; // r2
  int4 v2; // r3
  
  memset((void *)((int4)a0 + 0x34c),0,0x50);
  if (0x20 <= ((int4 *)a0)[0x3bf])
    ((unsigned int *)a0)[0x3bf] = 0x1f;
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


// Function: CCanFordRp3Xp::Temp2Str @ 0x1dfb68
void CCanFordRp3Xp::Temp2Str(void *a0,int4 a1)
{
  unsigned int v1; // r1
  int4 v2; // r4
  int4 v3; // r5
  float8 v4; // d4
  float8 v5; // d6
  float8 v6;
  
  if (a1) { // branch-flip
    v2 = (int4)a0 + 0x1fc;
    v3 = ((int4 *)a0)[0x77];
  }
  else {
    v3 = ((int4 *)a0)[0x78];
    v2 = (int4)a0 + 0x204;
  }
  if (0x1f <= (uint4)(v3 - 0x1eU)) { // branch-flip
    if (0x35 <= (uint4)(v3 - 0x77U)) // branch-flip
      v1 = 0x22c0ab;
    else if (v3 != 0x77) { // branch-flip
      if (v3 != 0xab) {
        v1 = 0x22c0b6;
        v6 = ((union { unsigned long long from; double to; }){ .from = CONCAT44(v3 - 0x77U,(v3 + -0x78) / 2 + 0x3c) }).to;
        sprintf(v2,v1,SUB84(v6,0),(int4)(((union { double from; unsigned long long to; }){ .from = v6 }).to >> 0x20)); // return-dupe
        return;
      }
      v1 = 0x22c0a8;
    }
    else {
      v1 = 0x22c0a5;
    }
  }
  else if (v3 != 0x1e) { // branch-flip
    if (v3 != 0x3c) {
      v5 = 0.5;
      v6 = 15.5;
      if (_Z6GetYw3v()) { // branch-flip
        v1 = 0x22c0ae;
        v6 = 32.0;
        v4 = (float8)(int8)(v3 + -0x1f) * 0.5 + 15.5;
        v5 = 1.8;
      }
      else {
        v4 = (float8)(int8)(v3 + -0x1f);
        v1 = 0x22c0bc;
      }
      v6 = v6 + v4 * v5;
      sprintf(v2,v1,SUB84(v6,0),(int4)(((union { double from; unsigned long long to; }){ .from = v6 }).to >> 0x20));
      return;
    }
    v1 = 0x22c0a8;
  }
  else {
    v1 = 0x22c0a5;
  }
  strcpy(v2,v1);
  return;
}


// Function: CCanFordRp3Xp::Temp2RStr @ 0x1dfc60
void CCanFordRp3Xp::Temp2RStr(void *a0)
{
  unsigned int v1; // r1
  int4 v2; // r2
  
  v2 = ((int4 *)a0)[0x90];
  if (v2) { // branch-flip
    if (v2 != 8) { // branch-flip
      if (v2 <= 8) {
        sprintf((int4)a0 + 0x244,0x23ebb3);
        return;
      }
      v1 = 0x24079b;
    }
    else {
      v1 = 0x22c0a8;
    }
  }
  else {
    v1 = 0x22c0a5;
  }
  strcpy((int4)a0 + 0x244,v1);
  return;
}


// Function: CCanFordRp3Xp::DealAC @ 0x1dfca0
void CCanFordRp3Xp::DealAC(void *a0,uint1 *a1)
{
  uint1 v1;
  uint4 v2; // r3
  
  memset((void *)((int4)a0 + 0x184),0,0x158);
  ((uint1 **)a0)[0x246] = a1;
  ((unsigned int *)a0)[0x61] = 1;
  ((uint4 *)a0)[0x62] = (uint4)(*a1 >> 7);
  ((uint4 *)a0)[99] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[100] = (*a1 & 0x3f) >> 5;
  ((uint4 *)a0)[0x8a] = (*a1 & 0x1f) >> 4;
  ((uint4 *)a0)[0x66] = (*a1 & 0xf) >> 3;
  ((uint4 *)a0)[0x67] = (*a1 & 7) >> 2;
  ((uint4 *)a0)[0x68] = (*a1 & 3) >> 1;
  ((uint4 *)a0)[0x69] = *a1 & 1;
  ((uint1 **)a0)[0x246] = &a1[1];
  ((uint4 *)a0)[0x72] = (uint4)(a1[1] >> 7);
  ((uint4 *)a0)[0x73] = (a1[1] & 0x7f) >> 6;
  ((uint4 *)a0)[0x74] = (a1[1] & 0x3f) >> 5;
  v1 = a1[1];
  a1[1] = v1 & 0xef;
  ((uint4 *)a0)[0x75] = v1 & 7;
  ((uint4 *)a0)[0x77] = (uint4)a1[2];
  ((uint1 **)a0)[0x246] = &a1[3];
  ((uint4 *)a0)[0x90] = a1[3] & 0xf;
  ((uint4 *)a0)[0xa1] = (a1[3] & 0x7f) >> 4;
  ((uint4 *)a0)[0x8f] = (uint4)(a1[3] >> 7);
  ((uint1 **)a0)[0x246] = &a1[4];
  ((uint4 *)a0)[0x6a] = a1[4] & 1;
  ((uint4 *)a0)[0x6c] = (a1[4] & 3) >> 1;
  ((uint4 *)a0)[0x6b] = (a1[4] & 7) >> 2;
  ((uint4 *)a0)[0x83] = (a1[4] & 0xf) >> 3;
  ((uint4 *)a0)[0x87] = (a1[4] & 0x1f) >> 4;
  ((uint4 *)a0)[0x95] = (a1[4] & 0x3f) >> 5;
  ((int4 *)a0)[0x84] = ((int4)((uint4)a1[4] << 0x19) >> 0x1f) + 1;
  ((uint4 *)a0)[0x9d] = (uint4)(a1[4] >> 7);
  memset((void *)((int4)a0 + 0x450),0,0x10);
  ((unsigned int *)a0)[0x114] = 1;
  ((unsigned int *)a0)[0x115] = 1;
  v2 = (char)a1[5];
  ((int4 *)a0)[0x116] = v2;
  if (0x7e <= v2 + 0x27U) // branch-flip
    v2 = -1000;
  else {
    v2 *= 10;
  }
  ((int4 *)a0)[0x116] = v2;
  ((uint4 *)a0)[0x78] = (uint4)a1[6];
  ((uint4 *)a0)[0x79] = a1[7] & 3;
  ((uint4 *)a0)[0x7a] = (a1[7] & 0xf) >> 2;
  ((uint4 *)a0)[0x9b] = (a1[7] & 0x3f) >> 4;
  ((uint4 *)a0)[0x9c] = (uint4)(a1[7] >> 6);
  _ZN13CCanFordRp3Xp8Temp2StrEi(a0,1);
  _ZN13CCanFordRp3Xp8Temp2StrEi(a0,0);
  _ZN13CCanFordRp3Xp9Temp2RStrEv(a0);
  if (!memcmp((void *)((int4)a0 + 0x107d),a1,8))
    return;
  memcpy((void *)((int4)a0 + 0x107d),a1,8);
  _ZN4CCan8HandleACEv(a0); // tail-call
  return;
}


// Function: CCanFordRp3Xp::DealCarSet @ 0x1dfe58
void CCanFordRp3Xp::DealCarSet(int4 a0,uint1 *a1)
{
  *(unsigned int *)(a0 + 0x100c) = 1;
  *(unsigned int *)(a0 + 0x1010) = 1;
  *(uint4 *)(a0 + 0x1014) = *a1 & 0xf;
  *(uint4 *)(a0 + 0x1018) = (uint4)(a1[1] >> 6);
  *(uint4 *)(a0 + 0x101c) = (a1[1] & 0x3f) >> 4;
  *(uint4 *)(a0 + 0x1020) = a1[1] & 0xf;
  *(uint4 *)(a0 + 0x1024) = (uint4)(a1[2] >> 4);
  *(uint4 *)(a0 + 0x1028) = a1[2] & 0xf;
  *(uint4 *)(a0 + 0x102c) = (uint4)(a1[3] >> 6);
  *(uint4 *)(a0 + 0x1030) = (a1[3] & 0x3f) >> 4;
  *(uint4 *)(a0 + 0x1034) = a1[3] & 0xf;
  *(uint4 *)(a0 + 0x1038) = (uint4)(a1[4] >> 4);
  *(uint4 *)(a0 + 0x103c) = a1[4] & 0xf;
  *(uint4 *)(a0 + 0x1040) = (uint4)(a1[5] >> 4);
  *(uint4 *)(a0 + 0x1044) = a1[5] & 0xf;
  *(uint4 *)(a0 + 0x1048) = a1[6] & 0xf;
  *(uint4 *)(a0 + 0x104c) = (uint4)(a1[7] >> 4);
  *(uint4 *)(a0 + 0x1050) = a1[7] & 0xf;
  *(uint4 *)(a0 + 0x1054) = (uint4)(a1[8] >> 6);
  *(uint4 *)(a0 + 0x1058) = a1[8] & 1;
  *(uint4 *)(a0 + 0x105c) = (uint4)a1[9];
  return;
}


// Function: CCanFordRp3Xp::DealAirType @ 0x1dfef4
void CCanFordRp3Xp::DealAirType(int4 a0,uint1 *a1)
{
  *(unsigned int *)(a0 + 0x1070) = 1;
  *(unsigned int *)(a0 + 0x1074) = 1;
  *(uint4 *)(a0 + 0x1078) = (uint4)*a1;
  return;
}


// Function: CCanFordRp3Xp::SendCompass @ 0x1dff04
void CCanFordRp3Xp::SendCompass(int4 *a0,uint4 a1,unsigned int a2)
{
  uint4 v1; // r0
  char v2; // r3
  uint4 v3; // stack - 0x14
  int4 *v4;
  unsigned int v5; // stack - 0x10
  
  v4 = a0;
  v3 = a1;
  v5 = a2;
  v1 = _Z12GetTickCountv(a0,a1);
  if (v1 <= a0[0x425] + 900U)
    return;
  a0[0x425] = v1;
  _Z15Can_GetNaviInfoR12Can_NaviInfo(&a0[0x1fc]);
  v1 = a0[0x200];
  v3 &= 0xffff0000;
  if (0x10 <= v1) {
    if (0x3c <= v1 - 0x10) { // branch-flip
      if (0x1e <= v1 - 0x4c) { // branch-flip
        if (0x3c <= v1 - 0x6a) { // branch-flip
          if (0x1e <= v1 - 0xa6) { // branch-flip
            if (0x3c <= v1 - 0xc4) { // branch-flip
              if (0x1e <= v1 - 0x100) { // branch-flip
                if (0x3b < v1 - 0x11e) {
                  (**(code **)(*a0 + 0x2c))(a0,0xc9,&v3,2,v4); // return-dupe
                  return;
                }
                v2 = 0x38;
              }
              else {
                v2 = 0x30;
              }
            }
            else {
              v2 = 0x28;
            }
          }
          else {
            v2 = 0x20;
          }
        }
        else {
          v2 = 0x18;
        }
      }
      else {
        v2 = 0x10;
      }
    }
    else {
      v2 = 8;
    }
    v3 = CONCAT31(v3._1_3_,v2);
  }
  (**(code **)(*a0 + 0x2c))(a0,0xc9,&v3,2,v4);
  return;
}


// Function: CCanFordRp3Xp::SendPhoneInfo @ 0x1dff98
unsigned int CCanFordRp3Xp::SendPhoneInfo(int4 *a0,unsigned int a1)
{
  int4 *v1;
  uint1 v10 [7]; // stack - 0xe0
  char v11 [196];
  char v12;
  char v13; // stack - 0xf3
  int4 v14; // stack - 0x14
  uint4 v2; // r0
  unsigned int v3; // r0
  char *v4;
  char *v5;
  uint4 v6; // r3
  int4 v7; // r3
  code *v8; // r5
  char v9; // stack - 0xf4
  
  v1 = dat_252818;
  v14 = *dat_252818;
  if (800 <= (uint4)_Z12GetTickCountv(a0,a1)) { // branch-flip
    memset(&v9,0,0x14);
    memset(&v9,0,0x14);
    memset(v10,0,0xcc);
    _Z13Can_GetBtInfoR9CanBTInfo(v10);
    v2 = strlen(v11);
    v9 = 1;
    v13 = 1;
    if ((v2 && 2 <= v10[0]) && (v2 <= 0xc)) {
      v4 = &v12;
      v5 = &v13;
      v6 = 0;
      do {
        v4 = &v4[1];
        v6 += 1;
        v5 = &v5[1];
        *v5 = *v4;
      } while (v6 < v2);
      v7 = v2 + 2;
      v8 = *(code **)(*a0 + 0x2c);
    }
    else {
      v8 = *(code **)(*a0 + 0x2c);
      v7 = 5;
    }
    (*v8)(a0,0xcb,&v9,v7);
    v3 = 1;
  }
  else {
    v3 = 0;
  }
  if (v14 == *v1)
    return v3;
  __stack_chk_fail(); // no-return
}


// Function: CCanFordRp3Xp::SendID3 @ 0x1e0050
unsigned int CCanFordRp3Xp::SendID3(int4 *a0,int4 a1,void *a2)
{
  int4 *v1;
  char v2; // r3
  char v3; // stack - 0x64
  char v4 [70];
  char v5; // stack - 0x63
  int4 v6; // stack - 0x1c
  
  v1 = dat_252818;
  v6 = *dat_252818;
  memset(&v3,0,0x46);
  memset(&v3,0,0x46);
  v3 = 0x11;
  memcpy(v4,a2,0x20);
  v2 = 3;
  if (a1) {
    if ((a1 == 1) || (a1 != 2)) goto label_1e00aa;
    v2 = 5;
  }
  v5 = v2;
  (**(code **)(*a0 + 0x2c))(a0,0xcb,&v3,0x20);
label_1e00aa:
  if (v6 != *v1)
    __stack_chk_fail(); // no-return
  return 0;
}


// Function: CCanFordRp3Xp::SendID3Info @ 0x1e00c0
unsigned int CCanFordRp3Xp::SendID3Info(void *a0) // return-dupe, return-dupe x2
{
  uint4 v1; // r0
  uint4 v2; // r0
  char v3; // r1
  char v4 [40];
  char v5 [260];
  char v6 [136];
  unsigned long long v7;
  
  if (!((int4 *)a0)[0x2d1])
    return 0;
  v1 = _Z13Can_GetUIModev();
  if (((int4 *)a0)[0x489] != v1) {
    ((int4 *)a0)[0x489] = v1;
    ((char *)a0)[0x1228] = 0;
    ((char *)a0)[0x1229] = 0;
  }
  if (3 <= (uint4)(v1 - 2U))
    return 0;
  v7 = _ZN4CCan12GetMediaInfoEv(a0);
  v2 = _Z12GetTickCountv((int4)v7,(int4)((uint8)v7 >> 0x20));
  if (v2 < ((int4 *)a0)[0x426] + 300U)
    return 0;
  ((uint4 *)a0)[0x426] = v2;
  memset(v4,0,0x28);
  memset(v5,0,0x186);
  memset(v5,0,0x186);
  (*((code **)a0)[0x2d1])(v5);
  if ((memcmp((void *)((int4)a0 + 0x109c),v5,0x186)) || (((int2 *)a0)[0x3e0] != ((int2 *)a0)[0x915])) {
    memcpy((void *)((int4)a0 + 0x109c),v5,0x186);
    ((char *)a0)[0x1229] = 0;
    ((char *)a0)[0x1228] = 0;
    ((unsigned short *)a0)[0x915] = ((unsigned short *)a0)[0x3e0];
  }
  if (3 <= ((uint1 *)a0)[0x1229])
    return 0;
  __aeabi_uidivmod((uint1)((char *)a0)[0x1228],3);
  if (v3) { // branch-flip
    if (v3 == '\x02') {
      _ZN13CCanFordRp3Xp7SendID3EhPKt(a0,2,v6);
      ((char *)a0)[0x1229] = ((char *)a0)[0x1229] + '\x01';
    }
  }
  else {
    _ZN13CCanFordRp3Xp7SendID3EhPKt(a0,0,v5);
  }
  ((char *)a0)[0x1228] = ((char *)a0)[0x1228] + '\x01';
  return 1;
}


// Function: CCanFordRp3Xp::DealEPS @ 0x1e01c4
void CCanFordRp3Xp::DealEPS(void *a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int2 v1; // r0
  int4 v2; // r2
  unsigned short v3; // r3
  
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(a0,a1);
  memcpy((void *)((int4)a0 + 0x442),a1,2);
  v2 = ((int2 *)a0)[0x221];
  v3 = 0x1194;
  if ((0x1194 < v2) || (v3 = 0xee6c, v2 <= -0x1195))
    ((unsigned short *)a0)[0x221] = v3;
  v1 = __aeabi_idiv(((int2 *)a0)[0x221] * 0x438,0x1194,v2,0x438,a3);
  ((int2 *)a0)[0x221] = v1;
  if (v1 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v1;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanFordRp3Xp::SetRtCamCallBack @ 0x1e0230
void CCanFordRp3Xp::SetRtCamCallBack(int4 a0,unsigned int a1)
{
  *(unsigned int *)(a0 + 0x122c) = a1;
  return;
}


// Function: CCanFordRp3Xp::CallRCamer @ 0x1e0238
void CCanFordRp3Xp::CallRCamer(int4 a0,unsigned int a1) // return-dupe
{
  if (!*(code **)(a0 + 0x122c))
    return;
  (**(code **)(a0 + 0x122c))(a1);
  return;
}


// Function: CCanFordRp3Xp::DealFrontCameraInfo @ 0x1e0248
void CCanFordRp3Xp::DealFrontCameraInfo(int4 a0,uint1 *a1)
{
  uint1 v1;
  uint1 v2;
  unsigned int v3; // r1
  uint4 v4; // r5
  
  *(unsigned int *)(a0 + 0x1060) = 1;
  *(unsigned int *)(a0 + 0x1064) = 1;
  v1 = *a1;
  *(uint4 *)(a0 + 0x1068) = (uint4)(v1 >> 7);
  v2 = *a1;
  v4 = (v2 & 0x1f) >> 4;
  *(uint4 *)(a0 + 0x106c) = v4;
  if (dat_25c0c1 != v4) {
    if ((!v4) || (v3 = 1, !(v1 >> 7)))
      v3 = 2;
    dat_25c0c1 = (uint1)(((uint4)v2 << 0x1b) >> 0x1f);
    _ZN13CCanFordRp3Xp10CallRCamerEi(a0,v3); // tail-call
    return;
  }
  return;
}


// Function: CCanFordRp3Xp::HandleCanCmd @ 0x1e028c
unsigned int CCanFordRp3Xp::HandleCanCmd(void *a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x10
{
  uint1 v1;
  int4 v2; // r1
  unsigned int v3; // r2
  
  v2 = (int4)a1 + 3;
  ((uint4 *)a0)[0x3bf] = (uint4)((uint1 *)a1)[2];
  v1 = ((uint1 *)a1)[1];
  if (v1 == 0x27) {
    _ZN13CCanFordRp3Xp8DealLangEPh(a0,v2,a1,0x27,a3);
    return 0;
  }
  if (0x27 < v1) {
    if (v1 == 0x41) {
      _ZN13CCanFordRp3Xp11DealCarInfoEPh(a0,v2);
      return 0;
    }
    if (0x41 < v1) {
      if (v1 == 0x4a) {
        _ZN13CCanFordRp3Xp19DealFrontCameraInfoEPh(a0,v2);
        return 0;
      }
      if (v1 != 0x4b) {
        if (v1 != 0x48)
          return 0;
        _ZN13CCanFordRp3Xp10DealCarSetEPh(a0,v2);
        return 0;
      }
      _ZN13CCanFordRp3Xp11DealAirTypeEPh(a0,v2);
      return 0;
    }
    if (v1 == 0x2f) {
      _ZN13CCanFordRp3Xp12DealMeterCmdEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
      return 0;
    }
    if (v1 != 0x30) {
      if (v1 != 0x29)
        return 0;
      _ZN13CCanFordRp3Xp6DealACEPh(a0,v2);
      return 0;
    }
    _ZN13CCanFordRp3Xp7DealVerEPh(a0,v2,0x30);
    return 0;
  }
  if (v1 != 0x23) { // branch-flip
    if (0x23 < v1) {
      if (v1 == 0x25) {
        _ZN13CCanFordRp3Xp12DealRadarStaEPh(a0,v2);
        return 0;
      }
      if (v1 <= 0x25) {
        _ZN13CCanFordRp3Xp12DealBaseInfoEPh(a0,v2,v1);
        return 0;
      }
      _ZN13CCanFordRp3Xp7DealEPSEPh();
      return 0;
    }
    if (v1 == 0x20) {
      _ZN13CCanFordRp3Xp9DealSWKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
      return 0;
    }
    if (v1 != 0x22) {
      if (v1 != 0x16)
        return 0;
      _ZN13CCanFordRp3Xp13DealSpeedInfoEPh();
      return 0;
    }
    v3 = 0;
  }
  else {
    v3 = 1;
  }
  _ZN13CCanFordRp3Xp9DealRadarEPhi(a0,v2,v3);
  return 0;
}


// Function: CCanFordRp3Xp::QueryEPS @ 0x1e0366
void CCanFordRp3Xp::QueryEPS(void *a0)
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
    _ZN13CCanFordRp3Xp5QueryEhh(a0,0x26,0); // tail-call
    return;
  }
  return;
}


// Function: CCanFordRp3Xp::SendSourceInfo @ 0x1e03a6
unsigned int CCanFordRp3Xp::SendSourceInfo(unsigned int a0)
{
  _ZN13CCanFordRp3Xp8SendTimeEv(a0);
  _ZN13CCanFordRp3Xp8QueryEPSEv(a0);
  _ZN13CCanFordRp3Xp11SendCompassEv(a0);
  _ZN13CCanFordRp3Xp13SendPhoneInfoEv(a0);
  _ZN13CCanFordRp3Xp11SendID3InfoEv(a0);
  _ZN13CCanFordRp3Xp12SendHostInfoEv(a0);
  return 0;
}

