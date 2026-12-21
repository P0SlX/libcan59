// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanPSA::Query @ 0x1275ec
void CCanPSA::Query(int4 *a0,char a1,char a2)
{
  uint4 v1; // stack - 0xc
  
  v1._0_2_ = CONCAT11(a2,a1);
  v1 = (uint4)(uint2)v1;
  (**(code **)(*a0 + 0x2c))(a0,0x90,&v1,4,a0);
  return;
}


// Function: CCanPSA::CarSet @ 0x127c04
void CCanPSA::CarSet(int4 *a0,int4 a1,unsigned int a2) // return-dupe
{
  unsigned int v1; // stack - 0x1c
  unsigned short v2; // stack - 0x1a
  unsigned int v3; // stack - 0x18
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11((char)a2,(char)a1);
  v3 = a2;
  (**(code **)(*a0 + 0x2c))(a0,0x80,&v1,2,a0);
  if (a1 != 0xb)
    return;
  _ZN7CCanPSA8SaveLangEi(a0,a2);
  return;
}


// Function: CCanPSA::ClearPage @ 0x1275c8
void CCanPSA::ClearPage(int4 *a0,uint4 a1) // ternary
{
  uint1 v1; // r1
  int4 v2; // stack - 0x10
  uint4 v3; // stack - 0xc
  
  v1 = (a1) ? 0x41 : 0x22; // branch-flip
  v3 = a1 & 0xffff0000;
  v2 = (uint4)v1 << 0x18;
  (**(code **)(*a0 + 0x2c))(a0,0x82,&v2,6);
  return;
}


// Function: CCanPSA::CruiseSpeedSet @ 0x12775e
void CCanPSA::CruiseSpeedSet(void)
{
  _ZN7CCanPSA12SpeedSetBaseER10PeugMemTabii(); // tail-call
  return;
}


// Function: CCanPSA::SpeedLimitSet @ 0x127758
void CCanPSA::SpeedLimitSet(void)
{
  _ZN7CCanPSA12SpeedSetBaseER10PeugMemTabii(); // tail-call
  return;
}


// Function: CCanPSA::ACSet @ 0x12784e
void CCanPSA::ACSet(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0x8a,&v1,2,a0);
  return;
}


// Function: CCanPSA::SetPage @ 0x12760e
void CCanPSA::SetPage(int4 *a0,uint4 a1,unsigned int a2) // return-dupe
{
  int4 *v1; // stack - 0x18
  uint4 v2; // stack - 0x14
  unsigned int v3; // stack - 0x10
  
  if (3 <= a1)
    return;
  v2 = a1;
  v3 = a2;
  if (!a0[a1 * 5 + 0x3c7]) {
    v1 = a0;
    _ZN7CCanPSA5QueryEhh(a0,a1 + 0x33 & 0xff);
    _Z5Sleepi(5);
  }
  v2 &= 0xffff0000;
  v1 = (int4 *)(a1 << 0x18);
  (**(code **)(*a0 + 0x2c))(a0,0x82,&v1,6);
  return;
}


// Function: CCanPSA::MemTabSet @ 0x127650
void CCanPSA::MemTabSet(int4 *a0,void *a1,int4 a2)
{
  int4 *v1;
  uint1 v2; // r3
  uint1 v3; // stack - 0x1c
  char v4; // stack - 0x1b
  char v5; // stack - 0x1a
  char v6; // stack - 0x19
  uint4 v7; // stack - 0x18
  int4 v8; // stack - 0x14
  
  v1 = dat_252818;
  v8 = *dat_252818;
  if (a2) // branch-flip
    v2 = 0x80;
  else {
    v2 = (uint1)((((uint4 *)a1)[2] & 1) << 6);
  }
  v3 = v2 | (uint1)((((uint4 *)a1)[7] & 1) << 1) | (uint1)((((uint4 *)a1)[6] & 1) << 2) | (uint1)((((uint4 *)a1)[5] & 1) << 3) | (uint1)((((uint4 *)a1)[4] & 1) << 4) | (uint1)((((uint4 *)a1)[3] & 1) << 5);
  v4 = (char)((unsigned int *)a1)[9];
  v5 = (char)((unsigned int *)a1)[10];
  v6 = (char)((unsigned int *)a1)[0xb];
  v7._0_2_ = CONCAT11((char)((unsigned int *)a1)[0xd],(char)((unsigned int *)a1)[0xc]);
  v7 = (uint4)(uint2)v7;
  (**(code **)(*a0 + 0x2c))(a0,0x88,&v3,6);
  if (v8 != *v1)
    __stack_chk_fail(); // no-return
  return;
}


// Function: CCanPSA::SaveLang @ 0x127bf2
void CCanPSA::SaveLang(int4 a0,int4 a1)
{
  if (*(int4 *)(a0 + 0x1df8)) {
    *(int4 *)(a0 + 0x1df4) = a1;
    _Z12Can_SaveLangi(a1 + 1); // tail-call
    return;
  }
  return;
}


// Function: CCanPSA::SpeedSetBase @ 0x1276f0
void CCanPSA::SpeedSetBase(int4 *a0,void *a1,int4 a2,int4 a3) // ternary x2
{
  uint1 v1;
  unsigned int *v2;
  int4 *v3;
  int4 v4; // r3
  uint1 v5; // r5
  uint4 v6; // stack - 0x1c
  unsigned int v7; // stack - 0x18
  int4 v8; // stack - 0x14
  
  v3 = dat_252818;
  v8 = *dat_252818;
  v7 = 0;
  v5 = (a3) ? 0x40 : 0x80; // branch-flip
  v1 = (a2) ? 0x20 : 0x10; // branch-flip
  v6 = v5 | v1;
  v4 = 0;
  do {
    v4 += 1;
    v2 = &((unsigned int *)a1)[9];
    a1 = &((char *)a1)[4];
    ((char *)&v6)[v4] = (char)*v2;
  } while (v4 != 6);
  (**(code **)(*a0 + 0x2c))(a0,0x89,&v6,7);
  if (v8 != *v3)
    __stack_chk_fail(); // no-return
  return;
}


// Function: CCanPSA::KeySet @ 0x127866
void CCanPSA::KeySet(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x30))(a0,0x8c,a1,*(code **)(*a0 + 0x30),a3);
  return;
}


// Function: CCanPSA::QueryCheck @ 0x12788c
void CCanPSA::QueryCheck(int4 *a0)
{
  (**(code **)(*a0 + 0x34))(a0,0x87,0xfc,0xff);
  return;
}


// Function: CCanPSA::AmpSet @ 0x127874
void CCanPSA::AmpSet(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0x84,&v1,2,a0);
  return;
}


// Function: CCanPSA::SetDis @ 0x1275a4
void CCanPSA::SetDis(int4 *a0,unsigned int a1)
{
  unsigned int v1; // stack - 0x10
  unsigned short v2; // stack - 0xa
  unsigned int v3; // stack - 0xc
  
  v1 = 0x80000000;
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v3 = CONCAT11((char)a1,(char)((uint4)a1 >> 8));
  (**(code **)(*a0 + 0x2c))(a0,0x82,&v1,6);
  return;
}


// Function: CCanPSA::Stop @ 0x1266d8
unsigned int CCanPSA::Stop(void)
{
  return 0;
}


// Function: CCanPSA::~CCanPSA @ 0x1266dc
unsigned int * CCanPSA::~CCanPSA(unsigned int *a0)
{
  *a0 = 0x2489b0;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanPSA::~CCanPSA @ 0x1266f8
unsigned int CCanPSA::~CCanPSA(unsigned int a0)
{
  _ZN7CCanPSAD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanPSA::DealKey @ 0x12670c
void CCanPSA::DealKey(void *a0,uint4 a1,int4 a2) // return-dupe x13, ternary
{
  int4 v1; // r0
  unsigned int v2;
  unsigned int v3; // r2
  
  if (a1 == 0x18) {
    v2 = 0x10043;
    if (!a2)
      return;
    _ZN4CCan15HandleKeyDirectEi(a0,v2); // return-dupe, tail-call
    return;
  }
  if (0x19 <= a1) { // branch-flip
    if (a1 == 0x81) {
      v2 = 0x10001;
      if (!a2)
        return;
      _ZN4CCan15HandleKeyDirectEi(a0,v2);
      return;
    }
    if (a1 == 0x82) {
      v2 = 0x10002;
      if (!a2)
        return;
      _ZN4CCan15HandleKeyDirectEi(a0,v2);
      return;
    }
  }
  else if (a1 == 0x17) {
    v2 = 0x10044;
    if (!a2)
      return;
    _ZN4CCan15HandleKeyDirectEi(a0,v2);
    return;
  }
  if (a2 != 1) {
    v2 = 0x19;
    v3 = 0x1a;
    if (2 <= (a1 - 0x19 & 0xff)) {
      v2 = 0x14;
      v3 = 0x15;
    }
    _ZN4CCan10DealVolKeyEiiii(a0,v2,v3,a1,a2 == 2,a1,a2);
    return;
  }
  _ZN4CCan9GetBtInfoEv(a0);
  if (a1 == 0x98) {
    v2 = 0x10044; // return-dupe
    _ZN4CCan15HandleKeyDirectEi(a0,v2);
    return;
  }
  if (0x99 <= a1) { // branch-flip
    if (a1 != 0xb0) {
      if (0xb0 < a1) {
        if (a1 != 0xb8) {
          if (0xb8 < a1) {
            if (a1 != 0xbc) { // branch-flip
              if (0xbc < a1) {
                if (a1 == 0xbe) {
                  v2 = 0x10048;
                  _ZN4CCan15HandleKeyDirectEi(a0,v2);
                  return;
                }
                if (0xbe <= a1) {
                  if (a1 != 0xbf)
                    return;
                  v2 = 0x10049;
                  _ZN4CCan15HandleKeyDirectEi(a0,v2);
                  return;
                }
                v2 = 0x1002c; // return-dupe
                _ZN4CCan15HandleKeyDirectEi(a0,v2);
                return;
              }
              if (a1 == 0xba) {
                if (_ZNK4CCan13GetCanSubTypeEv(a0) != 8) {
                  v2 = 0x1003e;
                  _ZN4CCan15HandleKeyDirectEi(a0,v2);
                  return;
                }
                goto label_126a0e;
              }
              if (a1 <= 0xba) {
                v2 = 0x1003f;
                _ZN4CCan15HandleKeyDirectEi(a0,v2);
                return;
              }
              v1 = _ZNK4CCan13GetCanSubTypeEv(a0);
              v3 = 0x10055;
              v2 = 0x10043;
            }
            else {
              v1 = _ZNK4CCan13GetCanSubTypeEv(a0);
              v3 = 0x1001b;
              v2 = 0x10044;
            }
label_126a32:
            if (v1 == 8)
              v2 = v3;
            _ZN4CCan15HandleKeyDirectEi(a0,v2);
            return;
          }
          if (a1 == 0xb4) {
            v2 = 0x1002d;
            _ZN4CCan15HandleKeyDirectEi(a0,v2);
            return;
          }
          if (0xb4 < a1) {
            if (a1 != 0xb6) {
              v2 = 0x10035;
              if (a1 <= 0xb6)
                v2 = 0x10034;
              _ZN4CCan15HandleKeyDirectEi(a0,v2);
              return;
            }
            v2 = 0x10055; // return-dupe
            _ZN4CCan15HandleKeyDirectEi(a0,v2);
            return;
          }
          if (a1 != 0xb2) {
            v2 = 0x1001b;
            if (a1 <= 0xb2)
              v2 = 0x10004;
            _ZN4CCan15HandleKeyDirectEi(a0,v2);
            return;
          }
          v2 = 0x10023; // return-dupe
          _ZN4CCan15HandleKeyDirectEi(a0,v2);
          return;
        }
        v2 = 0x10054; // return-dupe
        _ZN4CCan15HandleKeyDirectEi(a0,v2);
        return;
      }
      if (a1 != 0x9f) {
        if (0xa0 <= a1) { // branch-flip
          if (a1 == 0xa3) {
            v2 = 0x10023;
            _ZN4CCan15HandleKeyDirectEi(a0,v2);
            return;
          }
          if (a1 <= 0xa3) {
            if (a1 == 0xa1) {
              v2 = 0x10055;
              _ZN4CCan15HandleKeyDirectEi(a0,v2);
              return;
            }
            if (a1 <= 0xa1) {
label_126960:
              if (2 <= ((uint1 *)a0)[0xbd0]) // branch-flip
                v2 = 0x10003;
              else {
                v2 = 0x10005;
              }
              _ZN4CCan15HandleKeyDirectEi(a0,v2);
              return;
            }
            v1 = _ZNK4CCan13GetCanSubTypeEv(a0);
            v3 = 0x10003;
            v2 = 0x1002c;
            goto label_126a32;
          }
          if (a1 == 0xa5) {
            if (_ZNK4CCan13GetCanSubTypeEv(a0) != 8)
              return;
            _ZN4CCan8HandleACEv(a0); // tail-call
            return;
          }
          if (a1 <= 0xa4) {
            v2 = 0x10000;
            _ZN4CCan15HandleKeyDirectEi(a0,v2);
            return;
          }
          if (a1 != 0xa6)
            return;
        }
        else if (a1 != 0x9b) {
          if (a1 <= 0x9b) {
            if (a1 != 0x99) { // branch-flip
              if (a1 != 0x9a)
                return;
              v2 = 0x10039;
            }
            else {
              v2 = 0x10034;
            }
            _ZN4CCan15HandleKeyDirectEi(a0,v2);
            return;
          }
          if (a1 == 0x9d) {
            v2 = 0x10043; // return-dupe
            _ZN4CCan15HandleKeyDirectEi(a0,v2);
            return;
          }
          if (0x9d < a1) {
            v2 = 0x10005; // return-dupe
            _ZN4CCan15HandleKeyDirectEi(a0,v2);
            return;
          }
          v2 = 0x10044;
          _ZN4CCan15HandleKeyDirectEi(a0,v2);
          return;
        }
        v2 = 0x10047; // return-dupe
        _ZN4CCan15HandleKeyDirectEi(a0,v2);
        return;
      }
    }
  }
  else {
    if (a1 == 0x1f) {
      v2 = 0x10054;
      _ZN4CCan15HandleKeyDirectEi(a0,v2);
      return;
    }
    if (a1 <= 0x1f) {
      if (a1 != 0x11) {
        if (0x11 < a1) {
          if (a1 != 0x15) { // branch-flip
            if (0x16 <= a1) { // branch-flip
              if (a1 != 0x19) {
                if (a1 != 0x1a) {
                  if (a1 != 0x16)
                    return;
                  v2 = (_ZNK4CCan13GetCanSubTypeEv(a0) != 0xb) ? 0x10000 : 0x10012; // branch-flip
                  _ZN4CCan15HandleKeyDirectEi(a0,v2);
                  return;
                }
                v2 = 0x10002; // return-dupe
                _ZN4CCan15HandleKeyDirectEi(a0,v2);
                return;
              }
            }
            else {
              if (a1 == 0x13) {
                v2 = 0x10043;
                _ZN4CCan15HandleKeyDirectEi(a0,v2);
                return;
              }
              if (a1 <= 0x13) {
                v2 = 0x10044;
                _ZN4CCan15HandleKeyDirectEi(a0,v2);
                return;
              }
            }
            v2 = 0x10001;
          }
          else {
            v2 = 0x10002;
          }
          _ZN4CCan15HandleKeyDirectEi(a0,v2);
          return;
        }
        if (a1 == 4) {
          v2 = 0x10043;
          _ZN4CCan15HandleKeyDirectEi(a0,v2);
          return;
        }
        if (a1 <= 4) {
          if (a1 == 2) {
            v2 = 0x10047;
            _ZN4CCan15HandleKeyDirectEi(a0,v2);
            return;
          }
          if (a1 != 3)
            return;
          v2 = 0x10044;
          _ZN4CCan15HandleKeyDirectEi(a0,v2);
          return;
        }
        if (a1 == 8) {
          v2 = 0x10023;
          _ZN4CCan15HandleKeyDirectEi(a0,v2);
          return;
        }
        if (a1 != 0x10) {
          if (a1 != 7)
            return;
          v2 = 0x1002c;
          _ZN4CCan15HandleKeyDirectEi(a0,v2);
          return;
        }
      }
      v2 = 0x10005;
      _ZN4CCan15HandleKeyDirectEi(a0,v2);
      return;
    }
    if (a1 == 0x50) {
      v1 = _ZNK4CCan13GetCanSubTypeEv(a0);
      v3 = 0x10055;
      v2 = 0x10003;
      goto label_126a32;
    }
    if (0x50 < a1) {
      if (a1 != 0x94) { // branch-flip
        if (0x95 <= a1) { // branch-flip
          if (a1 != 0x96) { // branch-flip
            v2 = 0x10043;
            if (a1 <= 0x96)
              v2 = 0x1000b;
          }
          else {
            v2 = 0x1000c;
          }
        }
        else if (a1 != 0x92) { // branch-flip
          if (0x93 <= a1) // branch-flip
            v2 = 0x10009;
          else {
            if (a1 != 0x91)
              return;
            v2 = 0x10007;
          }
        }
        else {
          v2 = 0x10008;
        }
      }
      else {
        v2 = 0x1000a;
      }
      _ZN4CCan15HandleKeyDirectEi(a0,v2);
      return;
    }
    if (a1 != 0x23) {
      if (a1 <= 0x23) {
        if (a1 != 0x21) {
          if (0x22 <= a1) {
            v2 = 0x10019;
            _ZN4CCan15HandleKeyDirectEi(a0,v2);
            return;
          }
label_126a0e:
          v2 = 0xb0;
          _ZN4CCan7GotoWinEi(a0,v2); // return-dupe, tail-call
          return;
        }
        v2 = 0x10047;
        _ZN4CCan15HandleKeyDirectEi(a0,v2);
        return;
      }
      if (a1 == 0x31) {
        v2 = 0x10004;
        _ZN4CCan15HandleKeyDirectEi(a0,v2);
        return;
      }
      if (a1 == 0x40) {
        v2 = 0xc2;
        _ZN4CCan7GotoWinEi(a0,v2);
        return;
      }
      if (a1 != 0x30)
        return;
      if (_ZNK4CCan13GetCanSubTypeEv(a0) != 8) goto label_126960;
    }
  }
  v2 = 0x10003;
  _ZN4CCan15HandleKeyDirectEi(a0,v2);
  return;
}


// Function: CCanPSA::Temp2Str @ 0x126a90
void CCanPSA::Temp2Str(void *a0,int4 a1)
{
  unsigned int v1; // r1
  int4 v2; // r0
  int4 v3; // r2
  int4 v4; // r6
  float8 v5; // d4
  
  if (a1) { // branch-flip
    v4 = (int4)a0 + 0x1fc;
    v3 = ((int4 *)a0)[0x77];
  }
  else {
    v3 = ((int4 *)a0)[0x78];
    v4 = (int4)a0 + 0x204;
  }
  if (!v3) {
    v1 = 0x22c0a5;
    strcpy(v4,v1); // return-dupe
    return;
  }
  if (v3 == 0xff) {
    v1 = 0x22c0a8;
    strcpy(v4,v1);
    return;
  }
  if (!((int4 *)a0)[0x84]) {
    v2 = _Z6GetYw7v() << 0x1c;
    if (v2)
      v3 -= 2;
    v1 = 0x22c0b6;
    sprintf(v4,v1,v3,v2); // return-dupe
    return;
  }
  if (_Z6GetYw7v() & 0xf) { // branch-flip
    v2 = _Z6GetYw3v();
label_126b3c:
    if (v2) { // branch-flip
      v5 = (float8)(int8)v3 * 0.5 - 2.0;
      v1 = 0x22c0ae; // return-dupe
      v5 = v5 * 1.8 + 32.0;
    }
    else {
      v1 = 0x22c0bc;
      v5 = (float8)(int8)v3 * 0.5 - 2.0;
    }
  }
  else {
    if ((_ZNK4CCan13GetCanSubTypeEv(a0) == 9) || (_ZNK4CCan13GetCanSubTypeEv(a0) == 10)) {
      v2 = _Z6GetYw3v();
      goto label_126b3c;
    }
    if (_Z6GetYw3v()) {
      v5 = (float8)(int8)v3 * 0.5;
      v1 = 0x22c0ae;
      v5 = v5 * 1.8 + 32.0;
      v2 = (int4)(((union { double from; unsigned long long to; }){ .from = v5 }).to >> 0x20);
      v3 = SUB84(v5,0);
      sprintf(v4,v1,v3,v2);
      return;
    }
    v1 = 0x22c0bc;
    v5 = (float8)(int8)v3 * 0.5;
  }
  v2 = (int4)(((union { double from; unsigned long long to; }){ .from = v5 }).to >> 0x20);
  v3 = SUB84(v5,0);
  sprintf(v4,v1,v3,v2);
  return;
}


// Function: CCanPSA::DealAC @ 0x126be0
void CCanPSA::DealAC(void *a0,uint1 *a1)
{
  uint1 v1;
  uint4 v2; // r3
  
  memset((void *)((int4)a0 + 0x184),0,0x158);
  ((unsigned int *)a0)[0x61] = 1;
  ((uint4 *)a0)[0x62] = (uint4)(*a1 >> 7);
  ((uint4 *)a0)[99] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[100] = (*a1 & 0x3f) >> 5;
  ((uint4 *)a0)[0x66] = (*a1 & 0xf) >> 3;
  ((uint4 *)a0)[0x67] = (*a1 & 7) >> 2;
  ((uint4 *)a0)[0x69] = *a1 & 1;
  ((uint4 *)a0)[0x72] = (uint4)(a1[1] >> 7);
  ((uint4 *)a0)[0x73] = (a1[1] & 0x7f) >> 6;
  ((uint4 *)a0)[0x74] = (a1[1] & 0x3f) >> 5;
  if (((_ZNK4CCan13GetCanSubTypeEv(a0) != 2) && (_ZNK4CCan13GetCanSubTypeEv(a0) != 8)) && (_ZNK4CCan13GetCanSubTypeEv(a0) != 7)) {
    v1 = a1[1];
    v2 = v1 & 0xf;
    ((uint4 *)a0)[0x75] = v2;
    if (v1 & 0xf) {
      v2 -= 1;
      goto label_126c78;
    }
  }
  else {
    v2 = a1[1] & 0xf;
label_126c78:
    ((uint4 *)a0)[0x75] = v2;
  }
  ((uint4 *)a0)[0x77] = (uint4)a1[2];
  ((uint4 *)a0)[0x78] = (uint4)a1[3];
  ((uint4 *)a0)[0x6c] = (uint4)(a1[4] >> 7);
  ((uint4 *)a0)[0x65] = (a1[4] & 0x3f) >> 5;
  ((uint4 *)a0)[0x6b] = (a1[4] & 0xf) >> 3;
  ((uint4 *)a0)[0x83] = (a1[4] & 3) >> 1;
  ((uint4 *)a0)[0x84] = a1[4] & 1 ^ 1;
  ((int4 *)a0)[0x85] = (int4)a1[6] >> 6;
  _ZN7CCanPSA8Temp2StrEi(a0,1);
  _ZN7CCanPSA8Temp2StrEi(a0,0);
  if (_ZNK4CCan13GetCanSubTypeEv(a0) != 9) {
    v2 = 7;
    if (_ZNK4CCan13GetCanSubTypeEv(a0) != 10) goto label_126d0e;
  }
  ((unsigned int *)a0)[0x99] = 1;
  v2 = 9;
  ((uint4 *)a0)[0x96] = (uint4)(a1[8] >> 7);
  ((uint4 *)a0)[0x97] = (a1[8] & 0x7f) >> 6;
  ((uint4 *)a0)[0x98] = (a1[8] & 0x3f) >> 5;
label_126d0e:
  if ((memcmp((void *)((int4)a0 + 0x193b),a1,v2)) && (memcpy((void *)((int4)a0 + 0x193b),a1,v2), ((int4 *)a0)[0x62])) {
    _ZN4CCan8HandleACEv(a0); // tail-call
    return;
  }
  return;
}


// Function: CCanPSA::DealEPS @ 0x126d4c
void CCanPSA::DealEPS(void *a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int2 v1; // r0
  int4 v2; // r2
  unsigned int v3; // r3
  
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(a0,a1);
  memcpy((void *)((int4)a0 + 0x442),a1,2);
  v2 = ((int2 *)a0)[0x221];
  v3 = 0x1518;
  if ((0x1518 < v2) || (v3 = 0xffffeae8, v2 <= -0x1519))
    ((unsigned short *)a0)[0x221] = (int2)v3;
  v1 = __aeabi_idiv((int4)((int2 *)a0)[0x221],5,v2,v3,a3);
  ((int2 *)a0)[0x221] = v1;
  if (v1 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v1;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanPSA::CalcRadar @ 0x126dac
uint4 CCanPSA::CalcRadar(unsigned int a0,uint4 a1)
{
  if (a1 <= 4)
    return a1 * 2 + 1 & 0xff;
  return 0;
}


// Function: CCanPSA::DealRadar @ 0x126dbc
void CCanPSA::DealRadar(void *a0,uint1 *a1)
{
  uint1 v1;
  void *v2; // r0
  unsigned int v3; // r0
  uint1 *v4;
  int4 v5; // r3
  unsigned long long v6;
  
  memset((void *)((int4)a0 + 0x2dc),0,0x1c);
  v2 = memset((void *)((int4)a0 + 0x2f8),0,0x1c);
  ((unsigned int *)a0)[0x64d] = 0;
  if (1 < (uint1)(*a1 - 1))
    return;
  v5 = 1;
  v4 = a1;
  do {
    v4 = &v4[1];
    v1 = *v4;
    if (v1 <= 4) {
      ((unsigned int *)a0)[0x64d] = 1;
      break;
    }
    v5 += 1;
  } while (v5 != 7);
  ((unsigned int *)a0)[0xbe] = 1;
  ((unsigned int *)a0)[0xbf] = 1;
  v6 = _Z12GetTickCountv(v2,v1);
  ((unsigned int *)a0)[0xb7] = 1;
  ((unsigned int *)a0)[0xb8] = 1;
  ((unsigned int *)a0)[0xc4] = (int4)v6;
  ((unsigned int *)a0)[0xbd] = _Z12GetTickCountv((int4)v6,(int4)((uint8)v6 >> 0x20));
  v1 = a1[1];
  ((unsigned int *)a0)[0xc0] = _ZN7CCanPSA9CalcRadarEh(a0,v1);
  v3 = _ZN7CCanPSA9CalcRadarEh(a0,a1[2]);
  ((unsigned int *)a0)[0xc1] = v3;
  ((unsigned int *)a0)[0xc2] = v3;
  v3 = _ZN7CCanPSA9CalcRadarEh(a0,a1[3]);
  ((unsigned int *)a0)[0xc3] = v3;
  if (((int4 *)a0)[0x108]) {
    v1 = a1[4];
    ((unsigned int *)a0)[0xb9] = _ZN7CCanPSA9CalcRadarEh(a0,v1);
    v3 = _ZN7CCanPSA9CalcRadarEh(a0,a1[5]);
    ((unsigned int *)a0)[0xba] = v3;
    ((unsigned int *)a0)[0xbb] = v3;
    v1 = a1[6];
    ((unsigned int *)a0)[0xbc] = _ZN7CCanPSA9CalcRadarEh(a0,v1);
  }
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanPSA::DealOutTemp @ 0x126e90
void CCanPSA::DealOutTemp(void *a0,uint1 *a1)
{
  uint1 v1;
  int4 v2; // r2
  
  ((unsigned int *)a0)[0x117] = 0;
  ((unsigned int *)a0)[0x114] = 1;
  ((unsigned int *)a0)[0x115] = 1;
  v1 = *a1;
  ((uint4 *)a0)[0x116] = v1 & 0x7f;
  if ((char)*a1 <= '\xff')
    ((int4 *)a0)[0x116] = -(v1 & 0x7f);
  if (0x80 <= ((int4 *)a0)[0x116] + 0x28U) // branch-flip
    v2 = -1000;
  else {
    v2 = ((int4 *)a0)[0x116] * 10;
  }
  ((int4 *)a0)[0x116] = v2;
  __android_log_print(3,"[lgb]CanNative","m_OutTemp.Val = %d",((unsigned int *)a0)[0x116]);
  return;
}


// Function: CCanPSA::AddWarn @ 0x126ef0
void CCanPSA::AddWarn(void *a0,unsigned int a1)
{
  int4 v1; // r3
  
  v1 = ((int4 *)a0)[0x3df];
  ((unsigned int *)a0)[v1 + 0x3e1] = a1;
  ((int4 *)a0)[0x3df] = v1 + 1;
  return;
}


// Function: CCanPSA::DealWarnInfo @ 0x126f04
void CCanPSA::DealWarnInfo(void *a0,uint1 *a1)
{
  uint4 v1; // r6
  int4 v2; // r7
  int4 v3; // r8
  
  memset((void *)((int4)a0 + 0xf74),0,0x330);
  v3 = 0x247810;
  v2 = 0;
  ((unsigned int *)a0)[0x3dd] = 1;
  ((unsigned int *)a0)[0x3de] = 1;
  ((unsigned int *)a0)[0x3e0] = 0xff;
  do {
    v1 = 0;
    do {
      if ((((int4)a1[v2] >> (v1 & 0xff)) << 0x1f <= -1) && (*(int4 *)(v3 + v1 * 4)))
        _ZN7CCanPSA7AddWarnEi(a0,v1 + v2 * 8);
      v1 += 1;
    } while (v1 != 8);
    v2 += 1;
    v3 += 0x20;
  } while (v2 != 0x15);
  if ((memcmp((void *)((int4)a0 + 0x1994),(void *)((int4)a0 + 0xf84),0x2d0)) && (memcpy((void *)((int4)a0 + 0x1994),(void *)((int4)a0 + 0xf84),0x2d0), 1 <= ((int4 *)a0)[0x3df])) {
    _ZN4CCan7GotoWinEi(a0,0xc0); // tail-call
    return;
  }
  return;
}


// Function: CCanPSA::AddFunc @ 0x126fa8
void CCanPSA::AddFunc(int4 a0,int4 a1,int4 a2,unsigned int a3) // return-dupe
{
  int4 v1; // r1
  
  if (a1 != a2)
    return;
  v1 = *(int4 *)(a0 + 0x12ac);
  *(unsigned int *)(a0 + (v1 + 0x4a0) * 4 + 0x34) = a3;
  *(int4 *)(a0 + 0x12ac) = v1 + 1;
  return;
}


// Function: CCanPSA::DealFuncInfo @ 0x126fc4
void CCanPSA::DealFuncInfo(int4 a0,uint1 *a1)
{
  uint1 v1;
  uint4 v2; // r6
  
  memset((void *)(a0 + 0x12a4),0,0x150);
  *(unsigned int *)(a0 + 0x12a4) = 1;
  *(unsigned int *)(a0 + 0x12a8) = 1;
  v1 = *a1;
  _ZN7CCanPSA7AddFuncEiii(a0,v1 & 3,1,0);
  _ZN7CCanPSA7AddFuncEiii(a0,v1 & 3,2,1);
  v2 = (*a1 & 0xf) >> 2;
  _ZN7CCanPSA7AddFuncEiii(a0,v2,1,2);
  _ZN7CCanPSA7AddFuncEiii(a0,v2,2,3);
  v2 = (*a1 & 0x3f) >> 4;
  _ZN7CCanPSA7AddFuncEiii(a0,v2,1,4);
  _ZN7CCanPSA7AddFuncEiii(a0,v2,2,5);
  v1 = *a1;
  _ZN7CCanPSA7AddFuncEiii(a0,v1 >> 6,1,6);
  _ZN7CCanPSA7AddFuncEiii(a0,v1 >> 6,2,7);
  v1 = a1[1];
  _ZN7CCanPSA7AddFuncEiii(a0,v1 & 3,1,8);
  _ZN7CCanPSA7AddFuncEiii(a0,v1 & 3,2,9);
  v2 = (a1[1] & 0xf) >> 2;
  _ZN7CCanPSA7AddFuncEiii(a0,v2,1,10);
  _ZN7CCanPSA7AddFuncEiii(a0,v2,2,0xb);
  v2 = (a1[1] & 0x7f) >> 4;
  _ZN7CCanPSA7AddFuncEiii(a0,v2,1,0xc);
  _ZN7CCanPSA7AddFuncEiii(a0,v2,2,0xd);
  _ZN7CCanPSA7AddFuncEiii(a0,v2,3,0xe);
  _ZN7CCanPSA7AddFuncEiii(a0,v2,4,0xf);
  v1 = a1[2];
  _ZN7CCanPSA7AddFuncEiii(a0,v1 & 3,1,0x10);
  _ZN7CCanPSA7AddFuncEiii(a0,v1 & 3,2,0x11);
  v2 = (a1[2] & 0xf) >> 2;
  _ZN7CCanPSA7AddFuncEiii(a0,v2,1,0x12);
  _ZN7CCanPSA7AddFuncEiii(a0,v2,2,0x13);
  if (memcmp((void *)(a0 + 0x1cb4),(void *)(a0 + 0x12b4),0x118)) {
    memcpy((void *)(a0 + 0x1cb4),(void *)(a0 + 0x12b4),0x118);
    if (1 <= *(int4 *)(a0 + 0x12ac)) {
      _ZN4CCan7GotoWinEi(a0,0xc1); // tail-call
      return;
    }
  }
  return;
}


// Function: CCanPSA::DealMemTab @ 0x127148
void CCanPSA::DealMemTab(int4 a0,uint1 *a1)
{
  uint1 *v1;
  int4 v2; // r3
  int4 v3; // r4
  
  *(unsigned int *)(a0 + 0x1724) = 1;
  *(unsigned int *)(a0 + 0x1728) = 1;
  *(uint4 *)(a0 + 0x172c) = (uint4)(*a1 >> 7);
  *(uint4 *)(a0 + 0x1740) = (*a1 & 7) >> 2;
  *(uint4 *)(a0 + 0x173c) = (*a1 & 0xf) >> 3;
  *(uint4 *)(a0 + 0x1738) = (*a1 & 0x1f) >> 4;
  *(uint4 *)(a0 + 0x1734) = (*a1 & 0x3f) >> 5;
  *(uint4 *)(a0 + 0x1730) = (*a1 & 0x7f) >> 6;
  v2 = 0;
  v1 = a1;
  do {
    v3 = a0 + v2;
    v1 = &v1[1];
    v2 += 4;
    *(uint4 *)(v3 + 0x1748) = (uint4)*v1;
  } while (v2 != 0x14);
  if (*a1 & 2) {
    _ZN4CCan7GotoWinEi(a0,0xc3); // tail-call
    return;
  }
  return;
}


// Function: CCanPSA::DealCruiseLimit @ 0x1271b2
void CCanPSA::DealCruiseLimit(uint4 *a0,uint1 *a1)
{
  int4 v1; // r3
  int4 v2;
  
  memset(&a0[0x5d8],0,0x3c);
  a0[0x5d8] = 1;
  a0[0x5d9] = 1;
  v2 = 0;
  do {
    v1 = v2 + 1;
    a0[v2 + 0x5e1] = (uint4)a1[v2];
    v2 = v1;
  } while (v1 != 6);
  memset(&a0[0x5e7],0,0x3c);
  a0[0x5e7] = 1;
  a0[0x5e8] = 1;
  v2 = 0;
  do {
    v1 = v2 + 1;
    a0[v2 + 0x5f0] = (uint4)a1[v2 + 6];
    v2 = v1;
  } while (v1 != 6);
  return;
}


// Function: CCanPSA::DealAdtInit @ 0x127216
void CCanPSA::DealAdtInit(int4 a0) // return-dupe
{
  if (_ZNK4CCan13GetCanSubTypeEv(a0) == 8) {
    *(unsigned int *)(a0 + 0x18a0) = 1;
    *(unsigned int *)(a0 + 0x18a4) = 1;
    *(unsigned int *)(a0 + 0x18a8) = 1;
    *(unsigned int *)(a0 + 0x18d0) = 1;
    *(unsigned int *)(a0 + 0x18d4) = 1;
    *(unsigned int *)(a0 + 0x18d8) = 1;
    *(unsigned int *)(a0 + 0x18dc) = 1;
    return;
  }
  if (_ZNK4CCan13GetCanSubTypeEv(a0) != 9)
    return;
  *(unsigned int *)(a0 + 0x18a0) = 1;
  *(unsigned int *)(a0 + 0x18a4) = 1;
  *(unsigned int *)(a0 + 0x18a8) = 1;
  *(unsigned int *)(a0 + 0x18b8) = 1;
  *(unsigned int *)(a0 + 0x18e0) = 1;
  *(unsigned int *)(a0 + 0x18e4) = 1;
  *(unsigned int *)(a0 + 0x18e8) = 1;
  *(unsigned int *)(a0 + 0x18ec) = 1;
  return;
}


// Function: CCanPSA::CCanPSA @ 0x127270
unsigned int * CCanPSA::CCanPSA(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x2489b0;
  _ZN4CCan10SetCanTypeEj(a0,0xb);
  a0[0x109] = 1;
  a0[0x108] = 1;
  a0[0x10b] = 1;
  memset(&a0[0x4fd],0,0x330);
  memset(&a0[0x3c6],0,0x5c);
  memset(&a0[0x4a9],0,0x150);
  memset(&a0[0x3dd],0,0x330);
  memset(&a0[0x5c9],0,0x3c);
  memset(&a0[0x5d8],0,0x3c);
  memset(&a0[0x5e7],0,0x3c);
  memset(&a0[0x5f6],0,0xbc);
  memset(&a0[0x625],0,0xc);
  memset(&a0[0x628],0,0x50);
  memset(&a0[0x63c],0,0xc);
  memset(&a0[0x63f],0,0xc);
  memset(&a0[0x642],0,0x2c);
  memset(&a0[0x665],0,800);
  memset(&a0[0x72d],0,0x140);
  a0[0x64d] = 0;
  *(char *)&a0[0x64e] = 0;
  ((char *)a0)[0x1939] = 0;
  ((char *)a0)[0x193a] = 0;
  a0[0x652] = 0;
  *(char *)&a0[0x653] = 0;
  memset((void *)((int4)a0 + 0x194d),0,5);
  memset((void *)((int4)a0 + 0x1952),0,0x40);
  _ZN4CCan13SetSubTypeMaxEj(a0,0xc);
  a0[0x77e] = 0;
  switch(_ZNK4CCan13GetCanSubTypeEv(a0)) {
    case 0:
    case 1:
    case 2:
    case 7:
    case 8:
      a0[0x627] = 1;
      break;
    case 3:
    case 4:
    case 10:
      a0[0x627] = 1;
      a0[0x626] = 1;
      a0[0x625] = 1;
      break;
    case 5:
    case 6:
    case 0xb:
      a0[0x77e] = 1;
      break;
    case 9:
      a0[0x627] = 1;
      a0[0x625] = 1;
      a0[0x109] = 0;
      a0[0x108] = 0;
    
  }
  a0[0x77d] = 0;
  *(char *)&a0[0x77f] = 0;
  _ZN7CCanPSA11DealAdtInitEv(a0);
  return a0;
}


// Function: CCanPSA::DealSelfAdt @ 0x127418
void CCanPSA::DealSelfAdt(int4 a0,uint1 *a1) // return-dupe
{
  uint1 v1;
  
  if (_ZNK4CCan13GetCanSubTypeEv(a0) == 8)
    return;
  if (_ZNK4CCan13GetCanSubTypeEv(a0) != 9) {
    memset((unsigned int *)(a0 + 0x18a0),0,0x50);
    *(unsigned int *)(a0 + 0x18a0) = 1;
    *(unsigned int *)(a0 + 0x18a4) = 1;
    v1 = *a1;
    *(uint4 *)(a0 + 0x18a8) = (uint4)(v1 >> 7);
    if (!(v1 >> 7))
      return;
    *(uint4 *)(a0 + 0x18ac) = (*a1 & 0x7f) >> 6;
    *(uint4 *)(a0 + 0x18b0) = (*a1 & 0x3f) >> 5;
    *(uint4 *)(a0 + 0x18b4) = (*a1 & 0x1f) >> 4;
    *(uint4 *)(a0 + 0x18b8) = (*a1 & 0xf) >> 3;
    *(uint4 *)(a0 + 0x18bc) = (*a1 & 7) >> 2;
    *(uint4 *)(a0 + 0x18c0) = (*a1 & 3) >> 1;
    *(uint4 *)(a0 + 0x18c4) = *a1 & 1;
    *(uint4 *)(a0 + 0x18c8) = (uint4)(a1[1] >> 7);
    *(uint4 *)(a0 + 0x18cc) = (a1[1] & 0x7f) >> 6;
    return;
  }
  return;
}


// Function: CCanPSA::DealRadarVoice @ 0x1274a2
void CCanPSA::DealRadarVoice(int4 a0,uint1 *a1)
{
  *(unsigned int *)(a0 + 0x18f0) = 1;
  *(unsigned int *)(a0 + 0x18f4) = 1;
  *(uint4 *)(a0 + 0x18f8) = (uint4)(*a1 >> 7);
  return;
}


// Function: CCanPSA::AddCheck @ 0x1274b4
void CCanPSA::AddCheck(int4 a0,unsigned int a1)
{
  int4 v1; // r2
  
  v1 = *(int4 *)(a0 + 0x13fc);
  *(unsigned int *)(a0 + (v1 + 0x500) * 4 + 4) = a1;
  *(int4 *)(a0 + 0x13fc) = v1 + 1;
  return;
}


// Function: CCanPSA::DealCheckInfo @ 0x1274cc
void CCanPSA::DealCheckInfo(int4 a0,uint1 *a1)
{
  uint4 v1; // r5
  int4 v2; // r7
  int4 v3; // r8
  
  memset((void *)(a0 + 0x13f4),0,0x330);
  *(unsigned int *)(a0 + 0x13f4) = 1;
  *(unsigned int *)(a0 + 0x13f8) = 1;
  v3 = 0x247b30;
  *(unsigned int *)(a0 + 0x1400) = 0xff;
  v2 = 0;
  do {
    v1 = 0;
    do {
      if ((((int4)a1[v2] >> (v1 & 0xff)) << 0x1f <= -1) && (*(int4 *)(v3 + v1 * 4)))
        _ZN7CCanPSA8AddCheckEi(a0,v1 + v2 * 8);
      v1 += 1;
    } while (v1 != 8);
    v2 += 1;
    v3 += 0x20;
  } while (v2 != 0x15);
  return;
}


// Function: CCanPSA::DealEcoMode @ 0x12753c
void CCanPSA::DealEcoMode(int4 a0,uint1 *a1)
{
  uint4 v1; // r3
  
  *(unsigned int *)(a0 + 0x18fc) = 1;
  *(unsigned int *)(a0 + 0x1900) = 1;
  v1 = *a1;
  if ((*(uint4 *)(a0 + 0x1904) != v1) && (*(uint4 *)(a0 + 0x1904) = v1, v1)) {
    _ZN4CCan7GotoWinEi(a0,0xc5); // tail-call
    return;
  }
  return;
}


// Function: CCanPSA::DealVer @ 0x12755e
void CCanPSA::DealVer(void)
{
  return;
}


// Function: CCanPSA::DealACCMode @ 0x127560
void CCanPSA::DealACCMode(void)
{
  return;
}


// Function: CCanPSA::DealAmpInfo @ 0x127562
void CCanPSA::DealAmpInfo(int4 a0,uint1 *a1)
{
  *(unsigned int *)(a0 + 0x1908) = 1;
  *(unsigned int *)(a0 + 0x190c) = 1;
  *(uint4 *)(a0 + 0x1910) = (uint4)(*a1 >> 7);
  *(uint4 *)(a0 + 0x1914) = (*a1 & 0x3f) >> 5;
  *(uint4 *)(a0 + 0x1918) = (*a1 & 0x1f) >> 4;
  *(uint4 *)(a0 + 0x191c) = *a1 & 0xf;
  *(uint4 *)(a0 + 0x1924) = (uint4)a1[1];
  *(uint4 *)(a0 + 0x1920) = (uint4)a1[2];
  *(uint4 *)(a0 + 0x1928) = (uint4)a1[3];
  *(uint4 *)(a0 + 0x192c) = (uint4)a1[4];
  *(uint4 *)(a0 + 0x1930) = (uint4)a1[5];
  return;
}


// Function: CCanPSA::IsDataValid @ 0x127764
bool CCanPSA::IsDataValid(unsigned int a0,int4 a1,int4 a2,int4 a3)
{
  int4 v1; // r0
  bool v2; // ng
  bool v3; // zr
  bool v4; // ov
  
  if (a1) { // branch-flip
    if ((a1 < 0) || (2 < a1))
      return 0;
    if (a2 == 1) {
      v4 = SBORROW4(a3,0xfa);
      v2 = a3 + -0xfa < 0;
      v3 = a3 == 0xfa;
      return v3 || v2 != v4; // return-dupe
    }
    if (a2 == 2) {
      v1 = 9999;
      v4 = SBORROW4(a3,v1); // return-dupe
      v2 = a3 - v1 < 0;
      v3 = a3 == v1;
      return v3 || v2 != v4;
    }
    if (a2)
      return 0;
  }
  else {
    if (a2 == 1) {
      v4 = SBORROW4(a3,2000);
      v2 = a3 + -2000 < 0;
      v3 = a3 == 2000;
      return v3 || v2 != v4;
    }
    if (a2 == 2) {
      v1 = 6000;
      v4 = SBORROW4(a3,v1);
      v2 = a3 - v1 < 0;
      v3 = a3 == v1;
      return v3 || v2 != v4;
    }
    if (a2)
      return 0;
  }
  v4 = SBORROW4(a3,300);
  v2 = a3 + -300 < 0;
  v3 = a3 == 300;
  return v3 || v2 != v4;
}


// Function: CCanPSA::DealPage @ 0x1277b6
void CCanPSA::DealPage(void *a0,char *a1,int4 a2,unsigned int a3)
{
  int4 v1; // r6
  int4 v2; // r0
  unsigned int *v3;
  unsigned int *v4; // r7
  
  v2 = a2 * 0x14;
  v1 = 0;
  *(unsigned int *)((int4)a0 + v2 + 0xf18) = 1;
  *(unsigned int *)((int4)a0 + v2 + 0xf1c) = 1;
  *(uint4 *)((int4)a0 + v2 + 0xf20) = (uint4)CONCAT11(*a1,a1[1]);
  *(uint4 *)((int4)a0 + v2 + 0xf24) = (uint4)CONCAT11(a1[2],a1[3]);
  *(uint4 *)((int4)a0 + v2 + 0xf28) = (uint4)CONCAT11(a1[4],a1[5]);
  v3 = (unsigned int *)((int4)a0 + v2 + 0xf20);
  do {
    v4 = &v3[1];
    v2 = _ZN7CCanPSA11IsDataValidEiii(a0,a2,v1,*v3,a3);
    if (!v2)
      *v3 = 0xffffffff;
    v1 += 1;
    v3 = v4;
  } while (v1 != 3);
  if ((!a2) && (9 <= ((uint1 *)a0)[0x193a])) {
    ((unsigned int *)a0)[0x3d8] = 1;
    ((unsigned int *)a0)[0x3d9] = 1;
    ((uint4 *)a0)[0x3da] = (uint4)(uint1)a1[6];
    ((uint4 *)a0)[0x3db] = (uint4)(uint1)a1[7];
    ((uint4 *)a0)[0x3dc] = (uint4)(uint1)a1[8];
  }
  return;
}


// Function: CCanPSA::QueryEPS @ 0x12789c
void CCanPSA::QueryEPS(void *a0)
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
    _ZN7CCanPSA5QueryEhh(a0,0x29,0); // tail-call
    return;
  }
  return;
}


// Function: CCanPSA::SendVol @ 0x1278dc
void CCanPSA::SendVol(int4 *a0,undefined3 a1,unsigned int a2) // return-dupe
{
  uint1 v1; // r0
  unsigned int v2; // r1
  uint4 v3; // stack - 0x14
  int4 *v4;
  unsigned int v5; // stack - 0x10
  
  v3 = a1;
  v4 = a0;
  v5 = a2;
  v1 = _Z10Can_GetVolv();
  v3._3_1_ = v1;
  if (_Z13Gan_IsVolMutev(v2))
    v3._3_1_ |= 0x80;
  if (*(uint1 *)&a0[0x653] == v3._3_1_)
    return;
  *(uint1 *)&a0[0x653] = v3._3_1_;
  (**(code **)(*a0 + 0x2c))(a0,0xc4,(int4)&v3 + 3,1,v4);
  return;
}


// Function: CCanPSA::SendPhone @ 0x127924
void CCanPSA::SendPhone(int4 *a0)
{
  uint1 v1;
  uint4 v10; // stack - 0x4c
  char v11; // stack - 0x48
  int4 v12; // stack - 0x1c
  int4 *v2;
  uint4 v3;
  char v4; // r0
  char v5; // r1
  unsigned int v6; // r1
  int4 v7;
  uint4 v8;
  char v9 [40]; // stack - 0x44
  
  v2 = dat_252818;
  v8 = 0;
  v12 = *dat_252818;
  _ZN4CCan9GetBtInfoEv();
  v10 = 0;
  v11 = 0;
  memset(v9,0,0x28);
  v3 = v10;
  v1 = *(uint1 *)&a0[0x2f4];
  if (!v1) {
    v8 = 0;
    goto label_127a00;
  }
  v10 |= 0x1000;
  if (v1 < 2) goto label_127a00;
  v10._0_1_ = (char)v3;
  v10._2_2_ = SUB42(v3,2);
  if (v1 != 3) { // branch-flip
    if (v1 != 4) { // branch-flip
      if (v1 == 2) {
        v4 = 1;
        v10._0_2_ = CONCAT11(v4,(char)v10); // crossjump-dupe
      }
    }
    else {
      v7 = a0[0x2f5];
      v10._0_2_ = CONCAT11(4,(char)v10);
      v4 = __aeabi_idiv(v7,0xe10);
      v10._0_3_ = CONCAT12(v4,(unsigned short)v10);
      __aeabi_idivmod(v7,0xe10);
      v4 = __aeabi_idiv(v6,0x3c);
      v10 = CONCAT13(v4,(undefined3)v10);
      __aeabi_idivmod(v7,0x3c);
      v11 = v5;
    }
  }
  else {
    v4 = 2;
    v10._0_2_ = CONCAT11(v4,(char)v10);
  }
  v10 |= 0x1000;
  v8 = strlen((char *)&a0[0x2f6]);
  v9[0] = 1;
  v7 = 0;
  if (0x14 <= (int4)v8)
    v8 = 0x14;
  for (; v7 < (int4)v8; v7 = v7 + 1) {
    v9[v7 + 1] = ((char *)a0)[v7 + 0xbd8];
  }
  v9[v8 + 1] = 0xff;
label_127a00:
  if (memcmp(&v10,(void *)((int4)a0 + 0x194d),5)) {
    memcpy((void *)((int4)a0 + 0x194d),&v10,5);
    (**(code **)(*a0 + 0x2c))(a0,0xc5,&v10,5);
    _Z5Sleepi(5);
  }
  if (memcmp(v9,(void *)((int4)a0 + 0x1952),0x21)) {
    memcpy((void *)((int4)a0 + 0x1952),v9,0x21);
    (**(code **)(*a0 + 0x2c))(a0,0xcb,v9,v8 + 2);
    _Z5Sleepi(5);
  }
  if (v12 != *v2)
    __stack_chk_fail(); // no-return
  return;
}


// Function: CCanPSA::SendSrc @ 0x127a78
void CCanPSA::SendSrc(int4 *a0) // return-dupe
{
  unsigned int v1;
  unsigned int v2; // r1
  char v3; // r2
  unsigned int v4; // stack - 0x18
  unsigned int v5; // stack - 0x1c
  unsigned int v6; // stack - 0x14
  
  v4 = 0;
  v6 = 0;
  v1 = _Z13Can_GetUIModev();
  v5 = 0;
  switch(v1) {
    case 1:
      v4 = CONCAT22(v4._2_2_,0x101);
      _ZN4CCan12GetRadioInfoEv(a0);
      v1 = v5;
      v5 = (uint4)((uint1 *)a0)[0xca9] << 0x18;
      if (4 <= *(uint1 *)&a0[0x32a]) { // branch-flip
        v3 = 0x10;
label_127ad0:
        v5 = CONCAT31(v5._1_3_,v3);
      }
      else {
        v5._0_1_ = (char)v1;
        if ((char)v5) {
          v3 = 2;
          goto label_127ad0;
        }
        v5 = CONCAT31(v5._1_3_,1);
      }
      v1 = v5;
      v5._0_2_ = CONCAT11((char)a0[0x32b],(char)v5);
      v5._3_1_ = SUB41(v1,3);
      v5._0_3_ = CONCAT12((char)((uint4)a0[0x32b] >> 8),(unsigned short)v5);
      goto label_127b74;
    case 2:
      _ZN4CCan12GetMediaInfoEv(a0);
      v4 = CONCAT22(v4._2_2_,0x1002);
      if (!*(char *)&a0[0x1ee]) goto label_127b74;
      if (a0[0x1ef]) {
        v4._0_3_ = CONCAT12((char)*(unsigned short *)&a0[0x1f0],0x1002);
        v4 = CONCAT13((char)((unsigned short *)a0)[0x3e1],(undefined3)v4);
      }
      break;
    case 3:
    case 4:
      v4 = CONCAT22(v4._2_2_,0x1308);
      _ZN4CCan12GetMediaInfoEv(a0);
      if (!*(char *)&a0[0x1ee]) goto label_127b74;
      if (a0[0x1ef]) {
        v4._0_3_ = CONCAT12((char)*(unsigned short *)&a0[0x1f0],(unsigned short)v4);
        v4 = CONCAT13((char)((uint2)*(unsigned short *)&a0[0x1f0] >> 8),(undefined3)v4);
        v6 = CONCAT22(v6._2_2_,((unsigned short *)a0)[0x3e1]);
      }
      break;
    case 5:
      v3 = 0xb;
      goto label_127b6a;
    default:
      v3 = 7;
label_127b6a:
      v4._0_2_ = CONCAT11(0x30,v3);
      goto label_127b74;
    
  }
  if (a0[0x1f1]) {
    v6._0_3_ = CONCAT12(((char *)a0)[0x7c9],(unsigned short)v6);
    v6 = CONCAT13(((char *)a0)[0x7ca],(undefined3)v6);
  }
label_127b74:
  (**(code **)(*a0 + 0x2c))(a0,0xc0,&v4,8);
  if (_Z13Can_GetUIModev(v2) != 1)
    return;
  (**(code **)(*a0 + 0x2c))(a0,0xc2,&v5,4);
  return;
}


// Function: CCanPSA::SendSrcTimer @ 0x127b9c
void CCanPSA::SendSrcTimer(int4 a0)
{
  uint4 v1; // r0
  
  v1 = _Z12GetTickCountv();
  if (*(int4 *)(a0 + 0x1948) + 300U <= v1) {
    *(uint4 *)(a0 + 0x1948) = v1;
    _ZN7CCanPSA7SendVolEv(a0);
    _ZN7CCanPSA9SendPhoneEv(a0);
    _ZN7CCanPSA7SendSrcEv(a0); // tail-call
    return;
  }
  return;
}


// Function: CCanPSA::SendSourceInfo @ 0x127bcc
unsigned int CCanPSA::SendSourceInfo(unsigned int a0)
{
  _ZN7CCanPSA8QueryEPSEv(a0);
  _ZN7CCanPSA12SendSrcTimerEv(a0);
  return 0;
}


// Function: CCanPSA::DealSetCarCheck @ 0x127bde
void CCanPSA::DealSetCarCheck(int4 *a0,unsigned int a1)
{
  unsigned int v1; // stack - 0xc
  
  v1 = a1;
  (**(code **)(*a0 + 0x2c))(a0,0xca,&v1,1,a0);
  return;
}


// Function: CCanPSA::GetLang @ 0x127c2e
void CCanPSA::GetLang(int4 a0,unsigned int a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1; // r0
  uint4 v2; // r2
  
  if (!*(int4 *)(a0 + 0x1df8))
    return;
  v1 = _Z11Can_GetLangv();
  v2 = v1 - 1;
  *(int4 *)(a0 + 0x1df4) = v1;
  if (0xc <= v2) {
    *(unsigned int *)(a0 + 0x1df4) = 0xff;
    return;
  }
  *(uint4 *)(a0 + 0x1df4) = v2;
  _ZN7CCanPSA6CarSetEhh(a0,0xb,v2 & 0xff,a3); // tail-call
  return;
}


// Function: CCanPSA::Start @ 0x127c5c
unsigned int CCanPSA::Start(int4 *a0,unsigned int a1,unsigned int a2) // ternary
{
  int4 *v1;
  unsigned int v2; // r1
  char v3; // stack - 0x2c
  unsigned long long v4;
  char v5; // stack - 0x2b
  int4 v6; // stack - 0x1c
  
  v1 = dat_252818;
  v6 = *dat_252818;
  _ZN4CCan10DisconnectEv(a0,a1,a2);
  _Z5Sleepi(10);
  (**(code **)(*a0 + 0x18))(a0);
  _ZN7CCanPSA5QueryEhh(a0,0x36,0);
  memset(&v3,0,0x10);
  v3 = 1;
  _ZN4CCan13SendPresetMsgEhhPhhh(a0,0,0x81,&v3,1,1);
  v3 = 0x22;
  v5 = 1;
  _ZN4CCan13SendPresetMsgEhhPhhh(a0,2,0x20,&v3,2,1);
  _Z5Sleepi(5);
  _ZN7CCanPSA7GetLangEv(a0);
  v4 = _ZNK4CCan13GetCanSubTypeEv(a0);
  if ((int4)v4 != 7) { // branch-flip
    v2 = (_ZNK4CCan13GetCanSubTypeEv(a0,(int4)((uint8)v4 >> 0x20)) != 8) ? 0 : 2; // branch-flip
  }
  else {
    v2 = 1;
  }
  _ZN7CCanPSA15DealSetCarCheckEh(a0,v2);
  if (v6 == *v1)
    return 0;
  __stack_chk_fail(); // no-return
}


// Function: CCanPSA::DealLang @ 0x127d08
void CCanPSA::DealLang(int4 a0) // return-dupe
{
  if (!*(int4 *)(a0 + 0x1df8))
    return;
  *(unsigned int *)(a0 + 0x1808) = *(unsigned int *)(a0 + 0x1df4);
  return;
}


// Function: CCanPSA::DealCarSta @ 0x127d1a
void CCanPSA::DealCarSta(void *a0,uint1 *a1,uint4 a2,unsigned int a3) // return-dupe
{
  uint1 v1;
  uint4 v2; // r1
  uint1 v3; // r3
  uint4 v4; // r8
  
  v1 = *a1;
  v3 = v1 & 0xfa;
  if (((uint1 *)a0)[0x1938] != v3) {
    ((uint1 *)a0)[0x1938] = v3;
    ((char *)a0)[0x438] = 1;
    ((char *)a0)[0x439] = 1;
    ((uint1 *)a0)[0x43a] = *a1 >> 7;
    ((uint1 *)a0)[0x43b] = (uint1)(((uint4)*a1 << 0x19) >> 0x1f);
    ((uint1 *)a0)[0x43c] = (uint1)(((uint4)*a1 << 0x1a) >> 0x1f);
    ((uint1 *)a0)[0x43d] = (uint1)(((uint4)*a1 << 0x1b) >> 0x1f);
    ((uint1 *)a0)[0x43e] = (uint1)(((uint4)*a1 << 0x1c) >> 0x1f);
    ((uint1 *)a0)[0x43f] = (uint1)(((uint4)*a1 << 0x1e) >> 0x1f);
    if (v1 & 0xfa)
      _ZN4CCan10HandleDoorEv(a0);
  }
  memset((void *)((int4)a0 + 0x17d8),0,0xbc);
  ((unsigned int *)a0)[0x5f6] = 1;
  ((unsigned int *)a0)[0x5f7] = 1;
  ((uint4 *)a0)[0x5f8] = (uint4)(a1[1] >> 7);
  v4 = (a1[1] & 0x3f) >> 5;
  ((uint4 *)a0)[0x60b] = (a1[1] & 0x1f) >> 4;
  ((uint4 *)a0)[0x60c] = (a1[1] & 0xf) >> 3;
  ((uint4 *)a0)[0x60d] = (a1[1] & 7) >> 2;
  ((uint4 *)a0)[0x60e] = (a1[1] & 3) >> 1;
  ((uint4 *)a0)[0x5fb] = (uint4)(a1[2] >> 5);
  ((uint4 *)a0)[0x5fa] = (a1[2] & 0x1f) >> 4;
  ((uint4 *)a0)[0x5fc] = (a1[2] & 0xf) >> 3;
  ((int4 *)a0)[0x5fd] = (int4)a1[3] >> 6;
  ((uint4 *)a0)[0x5fe] = (a1[3] & 0x3f) >> 4;
  ((uint4 *)a0)[0x5ff] = (a1[3] & 0xf) >> 3;
  ((uint4 *)a0)[0x600] = (a1[3] & 7) >> 1;
  ((uint4 *)a0)[0x601] = a1[3] & 1;
  ((uint4 *)a0)[0x602] = a1[4] & 0xf;
  _ZN7CCanPSA8DealLangEv(a0);
  ((uint4 *)a0)[0x603] = (uint4)(a1[4] >> 7);
  ((uint4 *)a0)[0x604] = (a1[4] & 0x7f) >> 6;
  ((uint4 *)a0)[0x605] = (a1[4] & 0x3f) >> 5;
  ((uint4 *)a0)[0x606] = (a1[4] & 0x1f) >> 4;
  ((uint4 *)a0)[0x601] = (uint4)(a1[5] >> 6);
  ((uint4 *)a0)[0x60a] = (a1[5] & 0x3f) >> 4;
  if (6 <= a2) {
    v1 = a1[5];
    v2 = (v1 & 0xf) >> 3;
    ((uint4 *)a0)[0x60f] = v2;
    if ((v2 != ((uint1 *)a0)[0x1dfc]) && (((uint1 *)a0)[0x1dfc] = (uint1)(((uint4)v1 << 0x1c) >> 0x1f), v2))
      _ZN4CCan7GotoWinEi(a0,3,(int4)a0 + 0x1dc0,v2,a3);
    ((uint4 *)a0)[0x610] = (a1[5] & 7) >> 2;
    ((uint4 *)a0)[0x611] = (a1[5] & 3) >> 1;
    ((uint4 *)a0)[0x61c] = a1[5] & 1;
  }
  ((unsigned int *)a0)[0x3d5] = 1;
  ((unsigned int *)a0)[0x3d6] = 1;
  ((unsigned int *)a0)[0x3d7] = ((unsigned int *)a0)[0x601];
  if (((uint4 *)a0)[0x5f9] == v4)
    return;
  ((uint4 *)a0)[0x5f9] = v4;
  return;
}


// Function: CCanPSA::HandleCanCmd @ 0x127eca
unsigned int CCanPSA::HandleCanCmd(int4 a0,void *a1)
{
  uint1 v1;
  int4 v2; // r1
  unsigned int v3; // r2
  
  v2 = (int4)a1 + 3;
  *(char *)(a0 + 0x193a) = ((char *)a1)[2];
  v1 = ((uint1 *)a1)[1];
  if (v1 != 0x37) { // branch-flip
    if (0x38 <= v1) { // branch-flip
      if (v1 != 0x3d) { // branch-flip
        if (0x3e <= v1) { // branch-flip
          if (v1 != 0x4a) { // branch-flip
            if (0x4b <= v1) { // branch-flip
              if (v1 != 0x71) { // branch-flip
                if (v1 == 0xea)
                  _ZN7CCanPSA11DealACCModeEPh();
              }
              else {
                _ZN7CCanPSA7DealVerEPh();
              }
            }
            else if (v1 != 0x3e) { // branch-flip
              if (v1 == 0x44)
                _ZN7CCanPSA11DealEcoModeEPh(a0,v2);
            }
            else {
              _ZN7CCanPSA14DealRadarVoiceEPh(a0,v2);
            }
          }
          else {
            _ZN7CCanPSA13DealCheckInfoEPh(a0,v2,0x4a);
          }
        }
        else if (v1 != 0x39) { // branch-flip
          if (0x39 <= v1) { // branch-flip
            if (v1 != 0x3b) { // branch-flip
              if (v1 == 0x3c)
                _ZN7CCanPSA11DealSelfAdtEPh(a0,v2);
            }
            else {
              _ZN7CCanPSA10DealMemTabEPh(a0,v2);
            }
          }
          else {
            _ZN7CCanPSA10DealCarStaEPhh(a0,v2,(uint1)((char *)a1)[2]);
          }
        }
        else {
          _ZN7CCanPSA12DealFuncInfoEPh(a0,v2);
        }
      }
      else {
        _ZN7CCanPSA15DealCruiseLimitEPh(a0,v2);
      }
    }
    else if (v1 != 0x32) { // branch-flip
      if (0x33 <= v1) { // branch-flip
        if (v1 != 0x34) { // branch-flip
          if (0x34 <= v1) { // branch-flip
            if (v1 != 0x35) {
              if (v1 != 0x36)
                return 0;
              _ZN7CCanPSA11DealOutTempEPh(a0,v2);
              return 0;
            }
            v3 = 2;
          }
          else {
            v3 = 0;
          }
        }
        else {
          v3 = 1;
        }
        _ZN7CCanPSA8DealPageEPhh(a0,v2,v3);
      }
      else if (v1 != 0x20) { // branch-flip
        if (0x21 <= v1) { // branch-flip
          if (v1 != 0x21) { // branch-flip
            if (v1 == 0x29)
              _ZN7CCanPSA7DealEPSEPh();
          }
          else {
            _ZN7CCanPSA6DealACEPh(a0,v2,0x21);
          }
        }
        else if (v1 == 0x17)
          _ZN7CCanPSA11DealAmpInfoEPh(a0,v2);
      }
      else {
        _ZN7CCanPSA7DealKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
      }
    }
    else {
      _ZN7CCanPSA9DealRadarEPh(a0,v2);
    }
  }
  else {
    _ZN7CCanPSA12DealWarnInfoEPh(a0,v2);
  }
  return 0;
}

