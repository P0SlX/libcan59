// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanHyundai::CameraSet @ 0x12b548
void CCanHyundai::CameraSet(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0x84,&v1,2,a0);
  return;
}


// Function: CCanHyundai::CarSet @ 0x12b4f8
void CCanHyundai::CarSet(int4 *a0,char a1,char a2)
{
  int4 *v1;
  uint4 v2; // stack - 0x1c
  unsigned int v3; // stack - 0x18
  int4 v4; // stack - 0x14
  
  v1 = dat_252818;
  v4 = *dat_252818;
  v3 = 0;
  v2._0_2_ = CONCAT11(a2,a1);
  v2 = (uint4)(uint2)v2;
  (**(code **)(*a0 + 0x2c))(a0,0xc6,&v2,8);
  if (v4 != *v1)
    __stack_chk_fail(); // no-return
  return;
}


// Function: CCanHyundai::TypeSet @ 0x12b534
void CCanHyundai::TypeSet(int4 *a0,unsigned int a1)
{
  unsigned int v1; // stack - 0xc
  
  v1 = a1;
  (**(code **)(*a0 + 0x2c))(a0,0xca,&v1,1,a0);
  return;
}


// Function: CCanHyundai::VolSet @ 0x12b83c
void CCanHyundai::VolSet(int4 *a0,unsigned int a1)
{
  unsigned int v1; // stack - 0xc
  
  v1 = a1;
  (**(code **)(*a0 + 0x2c))(a0,0xc4,&v1,1,a0);
  return;
}


// Function: CCanHyundai::EuropaCmd @ 0x12b5e4
void CCanHyundai::EuropaCmd(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0x20,&v1,2,a0);
  _Z5Sleepi(0x32);
  return;
}


// Function: CCanHyundai::~CCanHyundai @ 0x12a4a8
unsigned int * CCanHyundai::~CCanHyundai(unsigned int *a0)
{
  *a0 = 0x248ad0;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanHyundai::~CCanHyundai @ 0x12a4c4
unsigned int CCanHyundai::~CCanHyundai(unsigned int a0)
{
  _ZN11CCanHyundaiD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanHyundai::CCanHyundai @ 0x12a4d8
unsigned int * CCanHyundai::CCanHyundai(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x248ad0;
  _ZN4CCan10SetCanTypeEj(a0,0xe);
  memset(&a0[0x3d6],0,8);
  *(char *)&a0[0x3d8] = 0;
  ((char *)a0)[0xf61] = 0;
  ((char *)a0)[0xf62] = 0;
  a0[0x108] = 1;
  a0[0x109] = 1;
  a0[0x3d9] = 0;
  a0[0x3dc] = 0;
  _ZN4CCan13SetSubTypeMaxEj(a0,0x10);
  memset(&a0[0x3c6],0,8);
  memset(&a0[0x3dd],0,0x22);
  memset(&a0[0x3c8],0,0xc);
  memset(&a0[0x3cb],0,0x10);
  memset(&a0[0x3cf],0,0xc);
  memset(&a0[0x3d2],0,0x10);
  a0[0x10b] = 1;
  a0[0x3e6] = 0;
  *(char *)&a0[999] = 0;
  a0[1000] = 0;
  return a0;
}


// Function: CCanHyundai::GetEQ @ 0x12a5a0
unsigned int CCanHyundai::GetEQ(unsigned int a0,void *a1)
{
  ((char *)a1)[1] = 10;
  ((char *)a1)[2] = 10;
  ((char *)a1)[3] = 10;
  ((char *)a1)[4] = 10;
  ((char *)a1)[5] = 10;
  return 1;
}


// Function: CCanHyundai::SendEQ @ 0x12a5b0
unsigned long long CCanHyundai::SendEQ(int4 *a0,int4 a1,unsigned int a2)
{
  unsigned int v1;
  int4 *v2; // r6
  int4 *v3; // stack - 0x20
  int4 v4; // stack - 0x1c
  unsigned int v5; // stack - 0x18
  
  v3 = a0;
  if ((((char *)a0)[0xf61]) && (v1 = 0, !*(char *)&a0[0x3d8])) {
    return CONCAT44(v3,v1);
  }
  v2 = &a0[0x3da];
  v4 = a1; // branch-flip
  v5 = a2;
  if (a1) {
    _ZN11CCanHyundai5GetEQER9HyundaiEQ(a0,v2);
    *(char *)&a0[0x3da] = (char)a2;
    (**(code **)(*a0 + 0x2c))(a0,199,v2,6); // return-dupe
  }
  else {
    _ZN11CCanHyundai5GetEQER9HyundaiEQ(a0,&v3);
    v3 = (int4 *)CONCAT31(v3._1_3_,(char)a2);
    if (memcmp(&v3,v2,6)) {
      a0[0x3da] = (int4)v3;
      *(int2 *)&a0[0x3db] = (int2)v4;
      (**(code **)(*a0 + 0x2c))(a0,199,v2,6);
      v1 = 1;
      return CONCAT44(v3,v1);
    }
  }
  v1 = 1;
  return CONCAT44(v3,v1);
}


// Function: CCanHyundai::Stop @ 0x12a610
int8 CCanHyundai::Stop(int4 *a0,unsigned int a1,unsigned int a2)
{
  int4 *v1; // stack - 0x18
  unsigned int v2; // stack - 0x14
  unsigned int v3; // stack - 0x10
  
  v1 = a0;
  v2 = a1;
  v3 = a2;
  if (_ZNK4CCan13GetCanSubTypeEv(a0) != 3) {
    v1 = NULL;
    v2 = 0;
    (**(code **)(*a0 + 0x2c))(a0,0xc0,&v1,8);
    (**(code **)(*a0 + 0x2c))(a0,0xc0,&v1,8);
  }
  _Z5Sleepi(1);
  _ZN11CCanHyundai6SendEQEih(a0,1,1);
  return ZEXT48(v1) << 0x20;
}


// Function: CCanHyundai::Start @ 0x12a652
void CCanHyundai::Start(int4 *a0,unsigned int a1,unsigned int a2)
{
  char v1 [8]; // stack - 0x14
  
  _ZN4CCan10DisconnectEv(a0,a1,a2);
  _Z5Sleepi(1);
  (**(code **)(*a0 + 0x18))(a0);
  _Z5Sleepi(1);
  _ZN11CCanHyundai6SendEQEih(a0,1,0);
  if ((_ZNK4CCan13GetCanSubTypeEv(a0) == 4) && (0 <= (int4)(_Z7GetCansh(0) << 0x18))) {
    v1[0] = 0x21;
    (**(code **)(*a0 + 0x2c))(a0,0xc4,v1,1);
  }
  _Z17Can_SendCan360Msghhhhhhhh(0x50,0,0xc0,0x40,0x80,0x80,0x80,0x80);
  a0[1000] = 0;
  return;
}


// Function: CCanHyundai::DealSWKey @ 0x12a6c4
void CCanHyundai::DealSWKey(void *a0,uint4 a1,int4 a2) // return-dupe x15, ternary x2
{
  int4 v1;
  unsigned int v2;
  uint4 v3; // r2
  unsigned int v4; // r3
  bool v5;
  bool v6;
  unsigned long long v7;
  void *v8;
  uint4 v9;
  
  v8 = a0;
  v9 = a1;
  v1 = a2;
  if (_ZNK4CCan13GetCanSubTypeEv(a0,a1) != 9) { // branch-flip
    if ((((_ZNK4CCan13GetCanSubTypeEv(a0) != 10) && (_ZNK4CCan13GetCanSubTypeEv(a0) != 0xb)) && (_ZNK4CCan13GetCanSubTypeEv(a0) != 0xc)) && (_ZNK4CCan13GetCanSubTypeEv(a0) != 0xe)) {
      v6 = 1;
      goto label_12a7da;
    }
    if (!a2) {
      if ((uint1)(((char *)a0)[0xf9c] - 1U) <= 0xfd) {
        v2 = (_ZN4CCan11CurrenPowerEv(a0) != 3) ? 0x10000 : 0x1005d; // branch-flip
        _ZN4CCan15HandleKeyDirectEi(a0,v2);
      }
      ((char *)a0)[0xf9c] = 0;
      _ZN4CCan10DealVolKeyEiiii(a0,1,2,a1,a2 == 2); // return-dupe
      return;
    }
    v6 = 1;
label_12a7e2:
    if (a1 == 0x3f) {
      v2 = 0x1003f;
      goto label_12a820;
    }
    if (0x3f < a1) {
      if (a1 != 0x82) {
        if (a1 <= 0x82) {
          v5 = a1 == 0x81;
          goto label_12a800;
        }
        if (a1 == 0x8a) goto label_12a80e;
        if (a1 != 0x8b) goto label_12a82a;
      }
label_12a81c:
      v2 = 0x10002;
label_12a820:
      _ZN4CCan15HandleKeyDirectEi(a0,v2);
      goto label_12a824;
    }
    if (a1 == 0x3d) goto label_12a81c;
    if (0x3e <= a1) {
      v2 = 0x1003e;
      goto label_12a820;
    }
    v5 = a1 == 0x3c;
label_12a800:
    if (v5) {
label_12a80e:
      v2 = 0x10001;
      goto label_12a820;
    }
  }
  else {
    if (a2 != 1) // branch-flip
      v6 = 1;
    else {
      if (a1 == 0xe0) {
        if (_ZN4CCan11CurrenPowerEv(a0) != 3)
          return;
        v2 = 0x1005d;
        _ZN4CCan15HandleKeyDirectEi(a0,v2); // return-dupe, tail-call
        return;
      }
      if (0xe1 <= a1) { // branch-flip
        if (a1 == 0xe1) {
          if (_ZN4CCan11CurrenPowerEv(a0) == 3)
            return;
          v2 = 0x1005e;
          _ZN4CCan15HandleKeyDirectEi(a0,v2);
          return;
        }
      }
      else if (a1 - 0x23 <= 3) {
        a1 -= 0x22;
        ((unsigned int *)a0)[0x3c8] = 1;
        ((unsigned int *)a0)[0x3c9] = 1;
        ((uint4 *)a0)[0x3ca] = a1;
        v3 = (uint4)dat_25adcc;
        if (v3 == a1)
          return;
        dat_25adcc = (char)a1;
        _ZN4CCan7GotoWinEi(a0,0xdb,v3,0x25adcc,v8,v9,v1);
        _Z11Can_MuteSeth(((int4 *)a0)[0x3ca] == 3 || ((int4 *)a0)[0x3ca] == 1); // tail-call
        return;
      }
      v6 = 0;
    }
    if (((int4 *)a0)[0x3ca] == 3 || ((int4 *)a0)[0x3ca] == 1)
      return;
label_12a7da:
    if (a2) goto label_12a7e2;
label_12a824:
    if (v6)
      return;
  }
label_12a82a:
  if (a2 != 1) {
    _ZN4CCan10DealVolKeyEiiii(a0,1,2,a1,a2 == 2);
    return;
  }
  if (a1 == 0x32) {
    if ((_ZNK4CCan13GetCanSubTypeEv(a0) == 1) || (_ZNK4CCan13GetCanSubTypeEv(a0) == 2)) {
      v2 = 0x10039; // return-dupe
      _ZN4CCan15HandleKeyDirectEi(a0,v2);
      return;
    }
    if ((_ZNK4CCan13GetCanSubTypeEv(a0) == 5) || (_ZNK4CCan13GetCanSubTypeEv(a0) == 7)) {
      v2 = 0x1002c;
      _ZN4CCan15HandleKeyDirectEi(a0,v2);
      return;
    }
    if (((_ZNK4CCan13GetCanSubTypeEv(a0) != 6) && (_ZNK4CCan13GetCanSubTypeEv(a0) != 10)) && (_ZNK4CCan13GetCanSubTypeEv(a0) != 0xd)) {
      v1 = _ZNK4CCan13GetCanSubTypeEv(a0);
      v4 = 0x10044;
      v2 = 0x1001b;
      goto label_12ac4a;
    }
    v2 = 0x10003; // return-dupe
    _ZN4CCan15HandleKeyDirectEi(a0,v2);
    return;
  }
  if (a1 <= 0x32) {
    if (a1 != 10) { // branch-flip
      if (0xb <= a1) { // branch-flip
        if (a1 == 0xf) {
          v2 = 0x10014; // return-dupe
          _ZN4CCan15HandleKeyDirectEi(a0,v2);
          return;
        }
        if (a1 <= 0xf) {
          if (a1 == 0xc) {
            v2 = 0x10023; // return-dupe
            _ZN4CCan15HandleKeyDirectEi(a0,v2);
            return;
          }
          if (0xc <= a1) {
            if (a1 == 0xd) {
              v2 = 0x10044; // return-dupe
              _ZN4CCan15HandleKeyDirectEi(a0,v2);
              return;
            }
            v6 = a1 == 0xe;
            goto label_12a91c;
          }
          v2 = 0x10026; // return-dupe
          _ZN4CCan15HandleKeyDirectEi(a0,v2);
          return;
        }
        if (a1 == 0x12) {
          v2 = 0x10054; // return-dupe
          _ZN4CCan15HandleKeyDirectEi(a0,v2);
          return;
        }
        if (a1 <= 0x12) {
          if (a1 != 0x10)
            return;
          v2 = 0x10004;
          _ZN4CCan15HandleKeyDirectEi(a0,v2);
          return;
        }
        if (a1 == 0x30) {
          v2 = 0x10039;
          _ZN4CCan15HandleKeyDirectEi(a0,v2);
          return;
        }
        if (a1 != 0x31)
          return;
        if ((_ZNK4CCan13GetCanSubTypeEv(a0) == 1) || (_ZNK4CCan13GetCanSubTypeEv(a0) == 0xb)) {
          v2 = 0x10055; // return-dupe
          _ZN4CCan15HandleKeyDirectEi(a0,v2);
          return;
        }
        if ((_ZNK4CCan13GetCanSubTypeEv(a0) != 6) && (_ZNK4CCan13GetCanSubTypeEv(a0) != 0xc)) {
          v2 = (_ZNK4CCan13GetCanSubTypeEv(a0) != 10) ? 0x1001b : 0x10047; // branch-flip
          _ZN4CCan15HandleKeyDirectEi(a0,v2);
          return;
        }
      }
      else {
        if (a1 == 5) {
          v2 = 0x10003;
          _ZN4CCan15HandleKeyDirectEi(a0,v2);
          return;
        }
        if (5 < a1) {
          if (a1 == 7) {
            v2 = 0x10005; // return-dupe
            _ZN4CCan15HandleKeyDirectEi(a0,v2);
            return;
          }
          if (a1 <= 6) {
            v2 = 0x10000; // return-dupe
            _ZN4CCan15HandleKeyDirectEi(a0,v2);
            return;
          }
          if (a1 != 8) {
            if (a1 != 9)
              return;
            v2 = 0x10039;
            _ZN4CCan15HandleKeyDirectEi(a0,v2);
            return;
          }
          v2 = 0x10054;
          _ZN4CCan15HandleKeyDirectEi(a0,v2);
          return;
        }
        if (a1 == 2) {
          v2 = 0x10002;
          _ZN4CCan15HandleKeyDirectEi(a0,v2);
          return;
        }
        if (a1 <= 2) {
          if (a1 != 1)
            return;
          v2 = 0x10001;
          _ZN4CCan15HandleKeyDirectEi(a0,v2);
          return;
        }
        if (a1 == 3) {
          v2 = 0x10044;
          _ZN4CCan15HandleKeyDirectEi(a0,v2);
          return;
        }
        v6 = a1 == 4;
label_12a91c:
        if (!v6)
          return;
      }
      v2 = 0x10043; // return-dupe
    }
    else {
      v2 = 0x10026;
    }
    _ZN4CCan15HandleKeyDirectEi(a0,v2);
    return;
  }
  if (a1 == 0x40) {
    v2 = 0x10012;
    _ZN4CCan15HandleKeyDirectEi(a0,v2);
    return;
  }
  if (0x40 < a1) {
    if (a1 == 0x85) {
      v2 = 0x1003e;
      _ZN4CCan15HandleKeyDirectEi(a0,v2);
      return;
    }
    if (0x86 <= a1) { // branch-flip
      if (a1 == 0x87) {
        v2 = 0x10014;
        _ZN4CCan15HandleKeyDirectEi(a0,v2);
        return;
      }
      if (0x87 <= a1) {
        if (a1 != 0x88) {
          if (a1 != 0x89)
            return;
          v2 = 0x10000;
          _ZN4CCan15HandleKeyDirectEi(a0,v2);
          return;
        }
        v2 = 0x10005;
        _ZN4CCan15HandleKeyDirectEi(a0,v2);
        return;
      }
    }
    else if (a1 != 0x42) {
      if (a1 <= 0x41) {
        v1 = _ZNK4CCan13GetCanSubTypeEv(a0);
        v4 = 0x10035;
        v2 = 0x1003e;
        goto label_12ac4a;
      }
      if (a1 != 0x83) {
        v6 = a1 == 0x84;
        goto label_12a91c;
      }
      v2 = 0x10044;
      _ZN4CCan15HandleKeyDirectEi(a0,v2);
      return;
    }
    v2 = 0x1003f;
    _ZN4CCan15HandleKeyDirectEi(a0,v2);
    return;
  }
  if (a1 == 0x37) {
    if ((_ZNK4CCan13GetCanSubTypeEv(a0) == 1) || (_ZNK4CCan13GetCanSubTypeEv(a0) == 0xe)) {
      v2 = 0x10034; // return-dupe
      _ZN4CCan15HandleKeyDirectEi(a0,v2);
      return;
    }
    if (_ZNK4CCan13GetCanSubTypeEv(a0) == 6) {
      v2 = 0x10020;
      _ZN4CCan15HandleKeyDirectEi(a0,v2);
      return;
    }
    if (_ZNK4CCan13GetCanSubTypeEv(a0) != 7) {
      v1 = _ZNK4CCan13GetCanSubTypeEv(a0);
      v4 = 0x10003;
      v2 = 0x10055;
label_12aa96:
      if (v1 == 0xb)
        v2 = v4;
      _ZN4CCan15HandleKeyDirectEi(a0,v2);
      return;
    }
    v2 = 0x10003;
    _ZN4CCan15HandleKeyDirectEi(a0,v2);
    return;
  }
  if (0x38 <= a1) { // branch-flip
    if (a1 != 0x39) {
      if (0x39 <= a1) { // branch-flip
        if (a1 != 0x3a) {
          if (a1 != 0x3b)
            return;
          if (_ZNK4CCan13GetCanSubTypeEv(a0) != 7) {
            if ((((_ZNK4CCan13GetCanSubTypeEv(a0) == 10) || (_ZNK4CCan13GetCanSubTypeEv(a0) == 0xb)) || (_ZNK4CCan13GetCanSubTypeEv(a0) == 0xc)) || (_ZNK4CCan13GetCanSubTypeEv(a0) == 0xe)) {
              if (((char *)a0)[0xf9c])
                return;
              ((char *)a0)[0xf9c] = 1;
              return;
            }
            v2 = 0x10014;
            _ZN4CCan15HandleKeyDirectEi(a0,v2);
            return;
          }
          v2 = 0x10034;
          _ZN4CCan15HandleKeyDirectEi(a0,v2);
          return;
        }
        if (_ZNK4CCan13GetCanSubTypeEv(a0) != 7) {
          if ((_ZNK4CCan13GetCanSubTypeEv(a0) == 0xb) || (_ZNK4CCan13GetCanSubTypeEv(a0) == 0xd)) {
            v2 = 0x10043;
            _ZN4CCan15HandleKeyDirectEi(a0,v2);
            return;
          }
          v1 = _ZNK4CCan13GetCanSubTypeEv(a0);
          v4 = 0x10055;
          v2 = 0x10044;
          goto label_12ac4a;
        }
      }
      else {
        if (_ZNK4CCan13GetCanSubTypeEv(a0) == 6) {
          v2 = 0x10055;
          _ZN4CCan15HandleKeyDirectEi(a0,v2);
          return;
        }
        if (_ZNK4CCan13GetCanSubTypeEv(a0) == 7) {
          v2 = 0x10023;
          _ZN4CCan15HandleKeyDirectEi(a0,v2);
          return;
        }
        v7 = _ZNK4CCan13GetCanSubTypeEv(a0);
        if ((int4)v7 == 10) {
          v2 = 0x1001b;
          _ZN4CCan15HandleKeyDirectEi(a0,v2);
          return;
        }
        if (_ZNK4CCan13GetCanSubTypeEv(a0,(int4)((uint8)v7 >> 0x20)) != 0xb) {
          if (_ZNK4CCan13GetCanSubTypeEv(a0) != 0xd) // branch-flip
            v2 = 0x10003;
          else {
            v2 = 0x10039;
          }
          _ZN4CCan15HandleKeyDirectEi(a0,v2);
          return;
        }
      }
      v2 = 0x10035; // return-dupe
      _ZN4CCan15HandleKeyDirectEi(a0,v2);
      return;
    }
    if (_ZNK4CCan13GetCanSubTypeEv(a0) == 7) {
      v2 = 0x10047; // return-dupe
      _ZN4CCan15HandleKeyDirectEi(a0,v2);
      return;
    }
    v7 = _ZNK4CCan13GetCanSubTypeEv(a0);
    if ((int4)v7 == 10) {
      v2 = 0x1002d;
      _ZN4CCan15HandleKeyDirectEi(a0,v2);
      return;
    }
    v7 = _ZNK4CCan13GetCanSubTypeEv(a0,(int4)((uint8)v7 >> 0x20));
    if ((int4)v7 == 0xb) {
      v2 = 0x10016;
      _ZN4CCan15HandleKeyDirectEi(a0,v2);
      return;
    }
    if (_ZNK4CCan13GetCanSubTypeEv(a0,(int4)((uint8)v7 >> 0x20)) != 0xd) {
      v1 = _ZNK4CCan13GetCanSubTypeEv(a0);
      v4 = 0x10039;
      v2 = 0x10043;
      goto label_12ac4a;
    }
  }
  else {
    if (a1 != 0x34) {
      if (0x34 <= a1) {
        if (a1 == 0x35) {
          v2 = 0x1001c;
          _ZN4CCan15HandleKeyDirectEi(a0,v2);
          return;
        }
        if (a1 != 0x36)
          return;
        if (_ZNK4CCan13GetCanSubTypeEv(a0) != 1) {
          v7 = _ZNK4CCan13GetCanSubTypeEv(a0);
          if ((int4)v7 == 6) {
            v2 = 0x1001f;
            _ZN4CCan15HandleKeyDirectEi(a0,v2);
            return;
          }
          if (_ZNK4CCan13GetCanSubTypeEv(a0,(int4)((uint8)v7 >> 0x20)) != 7) {
            v1 = _ZNK4CCan13GetCanSubTypeEv(a0);
            v4 = 0x1001b;
            v2 = 0x10034;
            goto label_12aa96;
          }
          v2 = 0x10055;
          _ZN4CCan15HandleKeyDirectEi(a0,v2);
          return;
        }
        v2 = 0x10047;
        _ZN4CCan15HandleKeyDirectEi(a0,v2);
        return;
      }
      if (((_ZNK4CCan13GetCanSubTypeEv(a0) != 2) && (_ZNK4CCan13GetCanSubTypeEv(a0) != 10)) && (_ZNK4CCan13GetCanSubTypeEv(a0) != 0xd)) {
        if ((_ZNK4CCan13GetCanSubTypeEv(a0) != 6) && (_ZNK4CCan13GetCanSubTypeEv(a0) != 0xc)) {
          if (_ZNK4CCan13GetCanSubTypeEv(a0) != 7) // branch-flip
            v2 = 0x1001b;
          else {
            v2 = 0x10043;
          }
          _ZN4CCan15HandleKeyDirectEi(a0,v2);
          return;
        }
        v2 = 0x10039;
        _ZN4CCan15HandleKeyDirectEi(a0,v2);
        return;
      }
      v2 = 0x10035;
      _ZN4CCan15HandleKeyDirectEi(a0,v2);
      return;
    }
    if ((_ZNK4CCan13GetCanSubTypeEv(a0) != 7) && (_ZNK4CCan13GetCanSubTypeEv(a0) != 0xb)) {
      v1 = _ZNK4CCan13GetCanSubTypeEv(a0);
      v4 = 0x10043;
      v2 = 0x10035;
label_12ac4a:
      if (v1 == 0xe)
        v2 = v4;
      _ZN4CCan15HandleKeyDirectEi(a0,v2);
      return;
    }
  }
  v2 = 0x10044;
  _ZN4CCan15HandleKeyDirectEi(a0,v2);
  return;
}


// Function: CCanHyundai::Temp2Str @ 0x12ace0
unsigned int CCanHyundai::Temp2Str(void *a0,int4 a1) // return-dupe
{
  char *v1; // r1
  char *v2; // r5
  int4 v3; // r6
  float8 v4; // d4
  float8 v5; // d6
  float8 v6; // d7
  
  if (a1 != 1) { // branch-flip
    if (a1 != 2) { // branch-flip
      v2 = &((char *)a0)[0x204];
      v3 = ((int4 *)a0)[0x78];
    }
    else {
      v2 = &((char *)a0)[0x244];
      v3 = ((int4 *)a0)[0x90];
    }
  }
  else {
    v2 = &((char *)a0)[0x1fc];
    v3 = ((int4 *)a0)[0x77];
  }
  if (_ZNK4CCan13GetCanSubTypeEv(a0) != 9) { // branch-flip
    if (_ZNK4CCan13GetCanSubTypeEv(a0) != 0x10) { // branch-flip
      if (!v3) {
        v1 = "LO";
        strcpy(v2,v1); // return-dupe
        return 0;
      }
      if (v3 == 0x1e) {
        v1 = "HI";
        strcpy(v2,v1);
        return 0;
      }
      if (0x1d <= (uint4)(v3 - 1U)) {
        v1 = "--";
        strcpy(v2,v1);
        return 0;
      }
      v5 = 0.5;
      v6 = 17.5;
      v4 = (float8)(int8)(v3 - 1U);
      if (_Z6GetYw3v()) goto label_12add6;
      v1 = "%.1f℃";
    }
    else {
      if (!v3) {
        v1 = "LO";
        strcpy(v2,v1);
        return 0;
      }
      if (v3 == 0x22) {
        v1 = "HI";
        strcpy(v2,v1);
        return 0;
      }
      if (0x21 <= (uint4)(v3 - 1U)) {
        v1 = "--";
        strcpy(v2,v1);
        return 0;
      }
      v5 = 0.5;
      v4 = (float8)(int8)(v3 - 1U);
      v6 = 15.5;
      if (_Z6GetYw3v()) {
label_12add6:
        v4 = v6 + v4 * 0.5;
        goto label_12ade2;
      }
      v1 = "%.1f℃";
    }
  }
  else {
    if (!v3) {
      v1 = "LO";
      strcpy(v2,v1);
      return 0;
    }
    if (v3 == 0xff) {
      v1 = "HI";
      strcpy(v2,v1);
      return 0;
    }
    if (!_Z6GetYw3v()) {
      v6 = (float8)(int8)v3 * 0.5;
      v1 = "%.1f℃";
      sprintf(v2,v1,SUB84(v6,0),(int4)(((union { double from; unsigned long long to; }){ .from = v6 }).to >> 0x20)); // return-dupe
      return 0;
    }
    v4 = (float8)(int8)v3 * 0.5;
label_12ade2:
    v1 = "%.1f℉";
    v6 = 32.0;
    v5 = 1.8;
  }
  v6 = v6 + v4 * v5;
  sprintf(v2,v1,SUB84(v6,0),(int4)(((union { double from; unsigned long long to; }){ .from = v6 }).to >> 0x20));
  return 0;
}


// Function: CCanHyundai::DealAc @ 0x12ae58
void CCanHyundai::DealAc(void *a0,uint1 *a1)
{
  uint1 v1;
  uint4 v2; // r6
  
  memset((void *)((int4)a0 + 0x184),0,0x158);
  ((unsigned int *)a0)[0x61] = 1;
  ((uint4 *)a0)[0x62] = (uint4)(*a1 >> 7);
  ((uint4 *)a0)[99] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[100] = (*a1 & 0x3f) >> 5;
  ((uint4 *)a0)[0x66] = (*a1 & 0xf) >> 3;
  ((uint4 *)a0)[0x67] = (*a1 & 7) >> 2;
  ((uint4 *)a0)[0x68] = (*a1 & 3) >> 1;
  ((uint4 *)a0)[0x6c] = *a1 & 1;
  ((uint4 *)a0)[0x72] = (uint4)(a1[1] >> 7);
  ((uint4 *)a0)[0x73] = (a1[1] & 0x7f) >> 6;
  ((uint4 *)a0)[0x74] = (a1[1] & 0x3f) >> 5;
  ((uint4 *)a0)[0x75] = a1[1] & 0xf;
  ((unsigned int *)a0)[0x76] = 8;
  v1 = a1[1];
  a1[1] = v1 & 0xef;
  ((uint4 *)a0)[0x77] = (uint4)a1[2];
  ((uint4 *)a0)[0x78] = (uint4)a1[3];
  _ZN11CCanHyundai8Temp2StrEi(a0,1);
  _ZN11CCanHyundai8Temp2StrEi(a0,0);
  ((uint4 *)a0)[0x6a] = (uint4)(a1[5] >> 7);
  ((uint4 *)a0)[0xa1] = a1[5] & 0xf;
  ((uint4 *)a0)[0x90] = (uint4)a1[6];
  _ZN11CCanHyundai8Temp2StrEi(a0,2);
  if (8 <= ((int4 *)a0)[0x3bf])
    ((unsigned int *)a0)[0x3bf] = 7;
  if ((_ZNK4CCan13GetCanSubTypeEv(a0) != 0xf) && (_ZNK4CCan13GetCanSubTypeEv(a0) != 0x10)) {
    a1[5] = 0;
    a1[6] = 0;
  }
  v2 = ((uint4 *)a0)[0x3bf];
  if ((memcmp((void *)((int4)a0 + 0xf58),a1,v2)) && (memcpy((void *)((int4)a0 + 0xf58),a1,v2), (int4)((uint4)v1 << 0x1b) <= -1)) {
    _ZN4CCan8HandleACEv(a0); // tail-call
    return;
  }
  return;
}


// Function: CCanHyundai::CalcRadar @ 0x12af84
int4 CCanHyundai::CalcRadar(unsigned int a0,int4 a1)
{
  uint4 v1; // r1
  
  v1 = a1 - 1U & 0xff;
  if (v1 <= 2)
    return *(char *)(v1 + 0x241bd8);
  return 0;
}


// Function: CCanHyundai::DealRadar @ 0x12af9c
void CCanHyundai::DealRadar(void *a0,char *a1,int4 a2)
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
  v2[2] = _ZN11CCanHyundai9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[1];
  v2[3] = _ZN11CCanHyundai9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[2];
  v2[4] = _ZN11CCanHyundai9CalcRadarEh(a0,(uint1)v1);
  v3 = _ZN11CCanHyundai9CalcRadarEh(a0,(uint1)a1[3]);
  v2[5] = (int4)v3;
  v2[6] = _Z12GetTickCountv((int4)v3,(int4)((uint8)v3 >> 0x20));
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanHyundai::DealBaseInfo @ 0x12afec
void CCanHyundai::DealBaseInfo(void *a0,uint1 *a1,unsigned int a2,unsigned int a3)
{
  uint1 v1;
  uint1 v2;
  unsigned int v3; // r0
  uint4 v4; // r1
  
  v4 = (*a1 & 0xf) >> 3;
  if (dat_25bbc0 != v4) {
    v3 = 0x1c;
    if (!v4)
      v3 = 0x1d;
    dat_25bbc0 = (uint1)(((uint4)*a1 << 0x1c) >> 0x1f);
    _Z14Can_TurnToModei(v3);
  }
  v1 = a1[1];
  v4 = v1;
  ((char *)a0)[0x438] = 1;
  ((char *)a0)[0x439] = 1;
  ((uint1 *)a0)[0x43f] = (uint1)((v4 << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0x43e] = (uint1)((v4 << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0x43d] = (uint1)((v4 << 0x1c) >> 0x1f);
  ((uint1 *)a0)[0x43c] = (uint1)((v4 << 0x1d) >> 0x1f);
  ((uint1 *)a0)[0x43b] = (uint1)((v4 << 0x1e) >> 0x1f);
  ((uint1 *)a0)[0x43a] = (uint1)((v4 << 0x1f) >> 0x1f);
  v2 = ((uint1 *)a0)[0xf62];
  if (((uint4)v2 != (v4 & 0x3f)) && (((char *)a0)[0xf62] = (char)(v4 & 0x3f), v1 & 0x3f)) {
    _ZN4CCan7GotoWinEi(a0,0x80,(uint4)v2,a3); // tail-call
    return;
  }
  return;
}


// Function: CCanHyundai::DealOutTemp @ 0x12b070
void CCanHyundai::DealOutTemp(void)
{
  return;
}


// Function: CCanHyundai::DealAmp @ 0x12b072
void CCanHyundai::DealAmp(void *a0,uint1 *a1)
{
  uint1 v1;
  
  ((char *)a0)[0xf61] = 1;
  v1 = *a1;
  ((uint1 *)a0)[0xf60] = v1 & 1;
  if (v1 & 1) {
    _ZN11CCanHyundai6SendEQEih(a0,1,0); // tail-call
    return;
  }
  return;
}


// Function: CCanHyundai::DealBlueLink @ 0x12b08c
void CCanHyundai::DealBlueLink(void)
{
  return;
}


// Function: CCanHyundai::DealTpms @ 0x12b08e
void CCanHyundai::DealTpms(void)
{
  return;
}


// Function: CCanHyundai::DealCameraInfo @ 0x12b090
void CCanHyundai::DealCameraInfo(void *a0,uint1 *a1)
{
  ((char *)a0)[0xf18] = 1;
  ((char *)a0)[0xf19] = 1;
  ((uint1 *)a0)[0xf1a] = *a1 >> 6;
  ((uint1 *)a0)[0xf1b] = *a1 & 0xf;
  ((uint1 *)a0)[0xf1c] = a1[1] >> 7;
  ((uint1 *)a0)[0xf1d] = (uint1)(((uint4)a1[1] << 0x19) >> 0x1f);
  ((uint1 *)a0)[0xf1e] = (uint1)(((uint4)a1[1] << 0x1b) >> 0x1e);
  ((uint1 *)a0)[0xf1f] = a1[1] & 3;
  return;
}


// Function: CCanHyundai::DealAssistInfo @ 0x12b0d6
void CCanHyundai::DealAssistInfo(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x3cb] = 1;
  ((unsigned int *)a0)[0x3cc] = 1;
  ((uint4 *)a0)[0x3cd] = (*a1 & 0xf) >> 3;
  ((uint4 *)a0)[0x3ce] = (*a1 & 7) >> 2;
  return;
}


// Function: CCanHyundai::DealCarSet @ 0x12b0f6
void CCanHyundai::DealCarSet(void *a0,uint1 *a1)
{
  uint1 v1;
  
  ((unsigned int *)a0)[0x3cf] = 1;
  ((unsigned int *)a0)[0x3d0] = 1;
  v1 = *a1;
  ((unsigned int *)a0)[0x3d2] = 1;
  ((unsigned int *)a0)[0x3d3] = 1;
  ((uint4 *)a0)[0x3d1] = v1 & 3;
  ((uint4 *)a0)[0x3d4] = (uint4)(a1[1] >> 7);
  ((uint4 *)a0)[0x3d5] = (a1[1] & 0x7f) >> 6;
  return;
}


// Function: CCanHyundai::DealEPSBnr @ 0x12b126
void CCanHyundai::DealEPSBnr(void *a0,char *a1,unsigned int a2,unsigned int a3) // return-dupe
{
  char v1;
  int2 v2; // r0
  unsigned int v3; // r2
  unsigned short v4; // r3
  
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(a0,a1);
  v1 = *a1;
  ((int2 *)a0)[0x221] = (int2)v1;
  if ('e' <= v1) // branch-flip
    v4 = 100;
  else {
    if ('\x9c' <= v1) goto label_12b156;
    v4 = 0xff9c;
  }
  ((unsigned short *)a0)[0x221] = v4;
label_12b156:
  v2 = __aeabi_idiv(((int2 *)a0)[0x221] * 0x438,100,v3,0x438,a3);
  ((int2 *)a0)[0x221] = v2;
  if (v2 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v2;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanHyundai::DealEPS @ 0x12b182
void CCanHyundai::DealEPS(void *a0,void *a1) // return-dupe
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
    if (-0x1200 <= v1) goto label_12b1cc;
    v2 = 0xee00;
  }
  ((unsigned short *)a0)[0x221] = v2;
label_12b1cc:
  v1 = __aeabi_idiv(((int2 *)a0)[0x221] * 0x438,0x1200);
  ((int2 *)a0)[0x221] = v1;
  if (v1 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v1;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanHyundai::HandleCanCmd @ 0x12b1fa
unsigned int CCanHyundai::HandleCanCmd(void *a0,void *a1) // return-dupe x7
{
  uint1 v1;
  int4 v2; // r1
  unsigned int v3; // r2
  
  v2 = (int4)a1 + 3;
  ((uint4 *)a0)[0x3bf] = (uint4)((uint1 *)a1)[2];
  v1 = ((uint1 *)a1)[1];
  if (v1 == 0x29) {
    _ZN11CCanHyundai7DealAmpEPh(a0,v2);
    return 0;
  }
  if (0x29 < v1) {
    if (v1 == 0x41) {
      _ZN11CCanHyundai10DealCarSetEPh(a0,v2);
      return 0;
    }
    if (0x41 < v1) {
      if (v1 != 0x50)
        return 0;
      _ZN11CCanHyundai14DealCameraInfoEPh(a0,v2);
      return 0;
    }
    if (v1 == 0x32) {
      _ZN11CCanHyundai12DealBlueLinkEPh();
      return 0;
    }
    if (v1 != 0x40)
      return 0;
    _ZN11CCanHyundai8DealTpmsEPh();
    return 0;
  }
  if (v1 != 0x23) { // branch-flip
    if (0x23 < v1) {
      if (v1 == 0x25) {
        _ZN11CCanHyundai14DealAssistInfoEPh(a0,v2);
        return 0;
      }
      if (v1 <= 0x24) {
        _ZN11CCanHyundai12DealBaseInfoEPh(a0,v2,v1);
        return 0;
      }
      if (v1 != 0x26)
        return 0;
      if (_ZNK4CCan13GetCanSubTypeEv(a0) == 8) {
        _ZN11CCanHyundai10DealEPSBnrEPh();
        return 0;
      }
      _ZN11CCanHyundai7DealEPSEPh(a0,v2);
      return 0;
    }
    if (v1 == 0x21) {
      _ZN11CCanHyundai6DealAcEPh(a0,v2);
      return 0;
    }
    if (v1 <= 0x21) {
      if (v1 != 0x20)
        return 0;
      _ZN11CCanHyundai9DealSWKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
      return 0;
    }
    v3 = 0;
  }
  else {
    v3 = 1;
  }
  _ZN11CCanHyundai9DealRadarEPhi(a0,v2,v3,v1,a0,a1);
  return 0;
}


// Function: CCanHyundai::CalcKeyCnt @ 0x12b2a8
void CCanHyundai::CalcKeyCnt(void *a0)
{
  uint1 v1; // r3
  
  if ((((_ZNK4CCan13GetCanSubTypeEv(a0) == 10) || (_ZNK4CCan13GetCanSubTypeEv(a0) == 0xb)) || (_ZNK4CCan13GetCanSubTypeEv(a0) == 0xc)) || (_ZNK4CCan13GetCanSubTypeEv(a0) == 0xe)) {
    if (((uint1)(((char *)a0)[0xf9c] - 1U) <= 0xfd) && (v1 = ((char *)a0)[0xf9c] + 1, ((uint1 *)a0)[0xf9c] = v1, 9 <= v1)) {
      ((char *)a0)[0xf9c] = 0xff;
      _ZN4CCan15HandleKeyDirectEi(a0,0x10014); // tail-call
      return;
    }
  }
  return;
}


// Function: CCanHyundai::SendListInfo @ 0x12b308
bool CCanHyundai::SendListInfo(int4 *a0)
{
  bool v1;
  char v10;
  char v11 [76];
  char v12 [128];
  char v13 [29];
  char v14; // stack - 0x11f
  int4 v15; // stack - 0x14
  int4 *v2;
  char *v3;
  int4 v4;
  int4 v5; // r3
  code *v6; // r6
  char v7 [392];
  char v8; // stack - 0x120
  char v9 [32];
  
  v2 = dat_252818;
  v3 = v7;
  v15 = *dat_252818;
  memset(&v8,0,0x20);
  memset(v9,0,0x20);
  switch(_Z13Can_GetUIModev()) {
    case 1:
      _ZN4CCan12GetRadioInfoEv(a0);
      v8 = 0x10;
      v14 = 1;
      if (4 <= *(uint1 *)&a0[0x32a]) // branch-flip
        sprintf(v9,"%dKhz",a0[0x32b]);
      else {
        sprintf(v9,"%.2fMhz",SUB84((float8)(uint4)a0[0x32b] / 100.0,0),(int4)(((union { double from; unsigned long long to; }){ .from = (float8)(uint4)a0[0x32b] / 100.0 }).to >> 0x20));
      }
      v3 = &v10;
      v4 = 0;
      do {
        v3 = &v3[1];
        v5 = v4 + 2;
        v13[v4] = *v3;
        v4 = v5;
      } while (v5 != 0x12);
      goto label_12b404;
    default:
      goto label_12b404;
    case 3:
    case 4:
      v6 = (code *)a0[0x2d1];
      if (!v6) goto label_12b404;
      v8 = 0x10;
      v14 = 1;
      memset(v7,0,0x186);
      memset(v7,0,0x186);
      (*v6)(v7);
      break;
    case 5:
      memset(v11,0,0xcc);
      _Z13Can_GetBtInfoR9CanBTInfo(v11);
      v3 = v12;
      v8 = 0x10;
      v14 = 1;
    
  }
  memcpy(v13,v3,0x1d);
label_12b404:
  v1 = memcmp(&a0[0x3dd],&v8,0x1f) != 0;
  if (v1) {
    memcpy(&a0[0x3dd],&v8,0x1f);
    (**(code **)(*a0 + 0x2c))(a0,0xcb,&v8,0x1f);
  }
  if (v15 != *v2)
    __stack_chk_fail(); // no-return
  return v1;
}


// Function: CCanHyundai::Query @ 0x12b460
void CCanHyundai::Query(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x30))(a0,0x90,a1,*(code **)(*a0 + 0x30),a3);
  return;
}


// Function: CCanHyundai::QueryEPS @ 0x12b46e
void CCanHyundai::QueryEPS(void *a0)
{
  uint4 v1; // r0
  int4 v2; // r0
  unsigned int v3; // r1
  unsigned long long v4;
  
  v4 = _ZNK4CCan13GetCanSubTypeEv(a0);
  if ((((int4)v4 == 8) && (((v4 = _Z13Can_IsCamModev((int4)((uint8)v4 >> 0x20)), v3 = (unsigned int)((uint8)v4 >> 0x20), v2 = (int4)v4, v2 || (v4 = _Z16Can_IsAvmCamModev(v3), v3 = (unsigned int)((uint8)v4 >> 0x20), v2 = (int4)v4, v2)) && (v1 = _Z12GetTickCountv(v2,v3), ((int4 *)a0)[0x112] + 400U < v1)))) && (((int4 *)a0)[0x113] + 300U < v1)) {
    ((uint4 *)a0)[0x113] = v1;
    _ZN11CCanHyundai5QueryEhh(a0,0x26,0); // tail-call
    return;
  }
  return;
}


// Function: CCanHyundai::LangSet @ 0x12b4b8
void CCanHyundai::LangSet(int4 *a0,char a1)
{
  int4 *v1;
  uint4 v2; // stack - 0x1c
  unsigned int v3; // stack - 0x18
  int4 v4; // stack - 0x14
  
  v1 = dat_252818;
  v4 = *dat_252818;
  v3 = 0;
  v2._0_2_ = CONCAT11(a1,2);
  v2 = (uint4)(uint2)v2;
  (**(code **)(*a0 + 0x2c))(a0,0xc6,&v2,8);
  if (v4 != *v1)
    __stack_chk_fail(); // no-return
  return;
}


// Function: CCanHyundai::SendTime @ 0x12b560
void CCanHyundai::SendTime(int4 *a0)
{
  int4 *v1;
  int4 v10; // stack - 0x14
  uint2 v2; // stack - 0x2c
  unsigned int v3; // stack - 0x1c
  char v4; // stack - 0x2a
  char v5; // stack - 0x26
  char v6; // stack - 0x24
  char v7; // stack - 0x22
  char v8; // stack - 0x20
  unsigned int v9; // stack - 0x18
  
  v1 = dat_252818;
  v3 = 0;
  v10 = *dat_252818;
  v9 = 0;
  memset(&v2,0,0x10);
  _Z12GetLocalTimeP11_SYSTEMTIME(&v2);
  v3 = CONCAT31(v3._1_3_,1);
  if (0x7d1 <= v2)
    v3._0_2_ = CONCAT11((char)v2 + '0',1);
  v3._0_3_ = CONCAT12(v4,(unsigned short)v3);
  v3 = CONCAT13(v5,(undefined3)v3);
  v9._0_2_ = CONCAT11(v7,v6);
  v9._0_3_ = CONCAT12(v8,(unsigned short)v9);
  (**(code **)(*a0 + 0x2c))(a0,0xc6,&v3,8);
  if (v10 != *v1)
    __stack_chk_fail(); // no-return
  return;
}


// Function: CCanHyundai::SendPowMode @ 0x12b602
void CCanHyundai::SendPowMode(void *a0) // ternary
{
  uint4 v1; // r0
  unsigned int v2; // r1
  unsigned long long v3;
  
  v3 = _ZNK4CCan13GetCanSubTypeEv(a0);
  if ((int4)v3 == 9) {
    v1 = _Z12GetTickCountv(9,(int4)((uint8)v3 >> 0x20));
    if (((int4 *)a0)[0x3e6] + 800U < v1) {
      ((uint4 *)a0)[0x3e6] = v1;
      v2 = (_ZN4CCan11CurrenPowerEv(a0) != 3) ? 0xe2 : 0xe3; // branch-flip
      _ZN11CCanHyundai9EuropaCmdEhh(a0,v2,0); // tail-call
      return;
    }
  }
  return;
}


// Function: CCanHyundai::SendSourceInfo @ 0x12b640
unsigned int CCanHyundai::SendSourceInfo(int4 *a0,uint4 a1,unsigned int a2,unsigned int a3) // return-dupe, ternary
{
  uint1 v1;
  unsigned int v10; // stack - 0x18
  unsigned long long v11;
  int4 *v12;
  unsigned int v13; // stack - 0x14
  int4 v2;
  unsigned int v3;
  char v4; // r0
  int4 v5;
  unsigned int v6;
  unsigned int v7; // r1
  unsigned int v8; // r1
  uint4 v9; // stack - 0x1c
  
  v12 = a0;
  v9 = a1;
  v10 = a2;
  v13 = a3;
  _ZN11CCanHyundai11SendPowModeEv(a0);
  _ZN11CCanHyundai10CalcKeyCntEv(a0);
  if (0 <= (int4)(_Z7GetCansh(0) << 0x18)) { // branch-flip
    v11 = _ZNK4CCan13GetCanSubTypeEv(a0);
    v5 = dat_25add0;
    if ((int4)v11 != 4) {
      v11 = _Z13Gan_IsVolMutev((int4)((uint8)v11 >> 0x20));
      v2 = dat_25add4;
      v6 = (unsigned int)((uint8)v11 >> 0x20);
      if (v5 == (int4)v11) {
        v11 = _Z10Can_GetVolv(v6);
        v6 = (unsigned int)((uint8)v11 >> 0x20);
        if (v2 == (int4)v11) goto label_12b6f8;
      }
      v11 = _Z13Can_IsVolShowv(v6);
      if ((int4)v11) {
        v11 = _Z10Can_GetVolv((int4)((uint8)v11 >> 0x20));
        dat_25add4 = (int4)v11;
        v11 = _Z13Gan_IsVolMutev((int4)((uint8)v11 >> 0x20));
        dat_25add0 = (int4)v11;
        *(char *)&a0[0x2f3] = _Z10Can_GetVolv((int4)((uint8)v11 >> 0x20));
        if (_Z13Gan_IsVolMutev(v7))
          *(uint1 *)&a0[0x2f3] = *(uint1 *)&a0[0x2f3] | 0x80;
        (**(code **)(*a0 + 0x2c))(a0,0xc4,&a0[0x2f3],1);
        _Z5Sleepi(2);
      }
    }
  }
  else {
    if (a0[1000])
      a0[1000] = a0[1000] + -1;
    if (!a0[1000]) {
      a0[1000] = 10;
      v4 = _Z7GetCansh(0);
      v9 = CONCAT31(v9._1_3_,v4) & 0xffffff7f;
      (**(code **)(*a0 + 0x2c))(a0,0xc4,&v9,1,v12);
    }
  }
label_12b6f8:
  v10 = 0;
  v13 = 0;
  v11 = _ZNK4CCan13GetCanSubTypeEv(a0);
  v6 = (unsigned int)((uint8)v11 >> 0x20);
  v5 = (int4)v11;
  if (v5 != 3) {
    v11 = _ZN4CCan9GetBtInfoEv(a0);
    v3 = v10;
    v6 = (unsigned int)((uint8)v11 >> 0x20);
    v5 = (int4)v11;
    v1 = *(uint1 *)&a0[0x2f4];
    if (2 <= v1) {
      v10 = CONCAT22(v10._2_2_,0x4005);
      if (v1 != 3) { // branch-flip
        if (v1 != 4) {
          if (v1 != 2) {
            (**(code **)(*a0 + 0x2c))(a0,0xc0,&v10,8); // return-dupe
            return 0;
          }
          v4 = 1; // return-dupe
          v10._3_1_ = SUB41(v3,3);
          v10._0_3_ = CONCAT12(v4,0x4005);
          (**(code **)(*a0 + 0x2c))(a0,0xc0,&v10,8);
          return 0;
        }
        v4 = 2;
      }
      else {
        v4 = 1;
      }
      v10._3_1_ = SUB41(v3,3);
      v10._0_3_ = CONCAT12(v4,0x4005);
      (**(code **)(*a0 + 0x2c))(a0,0xc0,&v10,8);
      return 0;
    }
  }
  v11 = _Z12GetTickCountv(v5,v6);
  v6 = (unsigned int)((uint8)v11 >> 0x20);
  if (a0[0x3d9] + 1000U < (uint4)v11) {
    a0[0x3d9] = (uint4)v11;
    _ZN11CCanHyundai8SendTimeEv(a0);
    v6 = v8;
  }
  v6 = _Z13Can_GetUIModev(v6);
  switch(v6) {
    case 1:
      v10 = CONCAT22(v10._2_2_,0x101);
      _ZN4CCan12GetRadioInfoEv(a0);
      v4 = (4 <= *(uint1 *)&a0[0x32a]) ? 0x10 : 0; // branch-flip
      v10._0_3_ = CONCAT12(v4,(unsigned short)v10);
      v10 = CONCAT13((char)a0[0x32b],(undefined3)v10);
      v13._0_2_ = CONCAT11(((char *)a0)[0xca9],(char)((uint4)a0[0x32b] >> 8));
      goto label_12b80e;
    case 2:
      _ZN4CCan12GetMediaInfoEv(a0);
      v4 = 2;
      break;
    case 3:
      _ZN4CCan12GetMediaInfoEv(a0);
      v4 = 8;
      break;
    default:
      v4 = 7;
      goto label_12b804;
    case 5:
      v4 = 0xb;
label_12b804:
      v10._0_2_ = CONCAT11(0x30,v4);
      goto label_12b80e;
    
  }
  v6 = v10;
  v10._0_2_ = CONCAT11(0x13,v4);
  if (*(char *)&a0[0x1ee]) {
    if (a0[0x1ef]) {
      v10._3_1_ = SUB41(v6,3);
      v10._0_3_ = CONCAT12((char)*(unsigned short *)&a0[0x1f0],(unsigned short)v10);
    }
    if (a0[0x1f1]) {
      v13._0_2_ = CONCAT11(*(char *)&a0[0x1f2],(char)v13);
      v13._0_3_ = CONCAT12(((char *)a0)[0x7c9],(unsigned short)v13);
      v13 = CONCAT13(((char *)a0)[0x7ca],(undefined3)v13);
    }
  }
label_12b80e:
  if (_ZNK4CCan13GetCanSubTypeEv(a0) != 3)
    (**(code **)(*a0 + 0x2c))(a0,0xc0,&v10,8);
  _ZN11CCanHyundai12SendListInfoEv(a0);
  return 0;
}

