// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanKaiYi3X::CarCtrl @ 0x151e08
void CCanKaiYi3X::CarCtrl(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0x88,&v1,2,a0);
  return;
}


// Function: CCanKaiYi3X::CCanKaiYi3X @ 0x15168c
unsigned int * CCanKaiYi3X::CCanKaiYi3X(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x24a7e0;
  _ZN4CCan10SetCanTypeEj(a0,0x59);
  a0[0x10b] = 1;
  *(char *)&a0[0x3c9] = 0;
  memset((void *)((int4)a0 + 0xf25),0,0x10);
  ((char *)a0)[0xf35] = 0;
  ((char *)a0)[0xf36] = 0;
  memset(&a0[0x3c6],0,0xb);
  a0[0x3ce] = 0;
  ((char *)a0)[0xf35] = 0xff;
  ((char *)a0)[0xf23] = 0;
  return a0;
}


// Function: CCanKaiYi3X::Stop @ 0x15163a
unsigned int CCanKaiYi3X::Stop(void)
{
  return 0;
}


// Function: CCanKaiYi3X::SendSourceInfo @ 0x15163e
unsigned int CCanKaiYi3X::SendSourceInfo(void)
{
  return 0;
}


// Function: CCanKaiYi3X::Start @ 0x151642
unsigned int CCanKaiYi3X::Start(int4 *a0)
{
  _ZN4CCan10DisconnectEv();
  _Z5Sleepi(10);
  (**(code **)(*a0 + 0x18))(a0);
  return 0;
}


// Function: CCanKaiYi3X::~CCanKaiYi3X @ 0x15165c
unsigned int * CCanKaiYi3X::~CCanKaiYi3X(unsigned int *a0)
{
  *a0 = 0x24a7e0;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanKaiYi3X::~CCanKaiYi3X @ 0x151678
unsigned int CCanKaiYi3X::~CCanKaiYi3X(unsigned int a0)
{
  _ZN11CCanKaiYi3XD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanKaiYi3X::DealSWKey @ 0x1516f0
void CCanKaiYi3X::DealSWKey(void *a0,uint4 a1,int4 a2)
{
  int4 v1;
  int4 v2; // r3
  bool v3; // tmpcy
  
  switch(a1) {
    case 0x68:
      v1 = 0x10001;
      break;
    case 0x69:
      v1 = 0x10002;
      break;
    case 0x6a:
      v1 = 0x10044;
      break;
    case 0x6b:
      v1 = 0x10043;
      break;
    default:
      if (a2 != 1) {
        _ZN4CCan10DealVolKeyEiiii(a0,1,2,a1,a2 == 2,a1);
        return;
      }
      v3 = _Z13Can_GetUIModev() == 1;
      _ZN4CCan9GetBtInfoEv(a0);
      if (a1 != 0x72) { // branch-flip
        if (0x73 <= a1) { // branch-flip
          if (a1 == 0x93) {
            v1 = 0x10017;
            _ZN4CCan15HandleKeyDirectEi(a0,v1); // return-dupe, tail-call
            return;
          }
          if (a1 <= 0x93) {
            if (0x7c < a1) {
              if (a1 != 0x90) { // branch-flip
                if (0x91 <= a1) { // branch-flip
                  if (a1 != 0x91) { // branch-flip
                    if (a1 != 0x92)
                      return;
                    v1 = 0x1002c;
                  }
                  else {
                    v1 = 0x10019;
                  }
                }
                else if (a1 != 0x80) { // branch-flip
                  if (a1 != 0x81)
                    return;
                  if (2 <= ((uint1 *)a0)[0xbd0]) // branch-flip
                    v1 = 0x10004;
                  else {
                    v1 = 0x10044;
                  }
                }
                else if (((char *)a0)[0xbd0] != '\x02') // branch-flip
                  v1 = 0x10043;
                else {
                  v1 = 0x10003;
                }
              }
              else {
                v1 = 0x10014;
              }
              _ZN4CCan15HandleKeyDirectEi(a0,v1);
              return;
            }
            if (0x77 <= a1) {
              v1 = a1 + 0xff90;
              _ZN4CCan15HandleKeyDirectEi(a0,v1);
              return;
            }
            if (a1 != 0x74) { // branch-flip
              if (0x74 <= a1) { // branch-flip
                if (a1 != 0x75) { // branch-flip
                  if (a1 != 0x76)
                    return;
                  v1 = 0x1000c;
                }
                else {
                  v1 = 0x1000b;
                }
              }
              else {
                if (2 <= ((uint1 *)a0)[0xbd0]) {
                  v1 = 0x10004; // return-dupe
                  _ZN4CCan15HandleKeyDirectEi(a0,v1);
                  return;
                }
                v1 = 0x10009;
              }
            }
            else {
              if (((char *)a0)[0xbd0] == '\x02') {
                v1 = 0x10003;
                _ZN4CCan15HandleKeyDirectEi(a0,v1);
                return;
              }
              v1 = 0x1000a;
            }
            if (!v3)
              return;
            _ZN4CCan15HandleKeyDirectEi(a0,v1);
            return;
          }
          if (a1 == 0x99) {
            v1 = 0x10041;
            _ZN4CCan15HandleKeyDirectEi(a0,v1);
            return;
          }
          if (a1 <= 0x99) {
            if (a1 != 0x96) { // branch-flip
              if (0x97 <= a1) { // branch-flip
                if (a1 != 0x97) { // branch-flip
                  if (a1 != 0x98)
                    return;
                  v1 = 0x10057;
                }
                else {
                  v1 = 0x10018;
                }
              }
              else if (a1 != 0x94) { // branch-flip
                if (a1 != 0x95)
                  return;
                v1 = 0x1001f;
              }
              else {
                v1 = 0x10055;
              }
            }
            else {
              v1 = 0x10020;
            }
            _ZN4CCan15HandleKeyDirectEi(a0,v1);
            return;
          }
          if (a1 == 0x9c) {
            v1 = 0x10042;
            _ZN4CCan15HandleKeyDirectEi(a0,v1);
            return;
          }
          if (0x9c < a1) {
            if (a1 != 0x9d) { // branch-flip
              if (a1 != 0x9e)
                return;
              v1 = 0x10049;
            }
            else {
              v1 = 0x10048;
            }
            _ZN4CCan15HandleKeyDirectEi(a0,v1);
            return;
          }
          if (a1 != 0x9a) {
            if (a1 != 0x9b)
              return;
            v1 = 0x1003c;
            _ZN4CCan15HandleKeyDirectEi(a0,v1);
            return;
          }
        }
        else {
          if (a1 == 0x18) {
            v1 = 0x10046;
            _ZN4CCan15HandleKeyDirectEi(a0,v1);
            return;
          }
          if (a1 <= 0x18) {
            if (a1 != 6) {
              if (6 < a1) {
                if (a1 <= 9) {
                  v1 = 0x10003;
                  if (a1 <= 7)
                    v1 = 0x10005;
                  _ZN4CCan15HandleKeyDirectEi(a0,v1);
                  return;
                }
                if (a1 != 10) {
                  if (a1 != 0x17)
                    return;
                  v1 = 0x10047;
                  _ZN4CCan15HandleKeyDirectEi(a0,v1);
                  return;
                }
                v1 = 0x10004;
                _ZN4CCan15HandleKeyDirectEi(a0,v1);
                return;
              }
              if (a1 == 3) {
                v1 = 0x10044;
                _ZN4CCan15HandleKeyDirectEi(a0,v1);
                return;
              }
              if (a1 <= 3) {
                if (a1 != 1) { // branch-flip
                  if (a1 != 2)
                    return;
                  v1 = 0x10002;
                }
                else {
                  v1 = 0x10001;
                }
                _ZN4CCan15HandleKeyDirectEi(a0,v1);
                return;
              }
              if (a1 == 4) {
                v1 = 0x10043;
                _ZN4CCan15HandleKeyDirectEi(a0,v1);
                return;
              }
              if (a1 != 5)
                return;
            }
            v1 = 0x10000;
            _ZN4CCan15HandleKeyDirectEi(a0,v1);
            return;
          }
          if (a1 != 99) {
            if (a1 <= 99) {
              if (a1 != 0x60) { // branch-flip
                if (0x61 <= a1) { // branch-flip
                  if (a1 != 0x61) { // branch-flip
                    if (a1 != 0x62)
                      return;
                    v1 = 0x1001c;
                  }
                  else {
                    v1 = 0x1002d;
                  }
                }
                else if (a1 != 0x30) { // branch-flip
                  if (a1 != 0x50)
                    return;
                  v1 = 0x1001e;
                }
                else {
                  v1 = 0x10015;
                }
              }
              else {
                v1 = 0x10034;
              }
              _ZN4CCan15HandleKeyDirectEi(a0,v1);
              return;
            }
            if (a1 == 0x66) {
              v1 = 0x1003f;
              _ZN4CCan15HandleKeyDirectEi(a0,v1);
              return;
            }
            if (a1 <= 0x66) {
              if (a1 != 100) { // branch-flip
                if (a1 != 0x65)
                  return;
                v1 = 0x1003e;
              }
              else {
                v1 = 0x1001b;
              }
              _ZN4CCan15HandleKeyDirectEi(a0,v1);
              return;
            }
            if (a1 == 0x67) {
              v1 = 0x10035;
              _ZN4CCan15HandleKeyDirectEi(a0,v1);
              return;
            }
            if (a1 != 0x71)
              return;
            v2 = 0x10007;
            v1 = 0x10042;
            goto label_1518da;
          }
        }
        v1 = 0x10040;
      }
      else {
        v2 = 0x10008;
        v1 = 0x10041;
label_1518da:
        if (v3)
          v1 = v2;
      }
      _ZN4CCan15HandleKeyDirectEi(a0,v1);
      return;
    
  }
  if (!a2)
    return;
  _ZN4CCan15HandleKeyDirectEi(a0,v1);
  return;
}


// Function: CCanKaiYi3X::DealPanKey @ 0x151a4c
void CCanKaiYi3X::DealPanKey(unsigned int a0,int4 a1,int4 a2)
{
  uint4 v1; // r1
  unsigned int v2; // r1
  
  if (a2 == 1) {
    v1 = a1 - 1U & 0xff;
    if (0x36 <= v1) // branch-flip
      v2 = 0;
    else {
      v2 = *(unsigned int *)(v1 * 4 + 0x242314);
    }
    _ZN4CCan15HandleKeyDirectEi(a0,v2); // tail-call
    return;
  }
  return;
}


// Function: CCanKaiYi3X::Temp2Str @ 0x151a70
void CCanKaiYi3X::Temp2Str(void *a0,int4 a1)
{
  int4 v1; // r0
  unsigned int v2; // r1
  uint4 v3; // r2
  
  if (a1) { // branch-flip
    v1 = (int4)a0 + 0x1fc;
    v3 = ((uint4 *)a0)[0x77];
  }
  else {
    v3 = ((uint4 *)a0)[0x78];
    v1 = (int4)a0 + 0x204;
  }
  if (2 <= v3) { // branch-flip
    if (v3 != 0xd) {
      sprintf(v1,0x23ebb3);
      return;
    }
    v2 = 0x22c0a8;
  }
  else {
    v2 = 0x22c0a5;
  }
  strcpy(v1,v2);
  return;
}


// Function: CCanKaiYi3X::DealAC @ 0x151ab0
void CCanKaiYi3X::DealAC(void *a0,uint1 *a1)
{
  uint1 v1;
  uint1 v2;
  uint4 v3; // r6
  
  memset((void *)((int4)a0 + 0x184),0,0x158);
  ((unsigned int *)a0)[0x61] = 1;
  ((uint4 *)a0)[0x62] = (uint4)(*a1 >> 7);
  ((uint4 *)a0)[99] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[100] = (*a1 & 0x3f) >> 5;
  ((uint4 *)a0)[0x86] = (uint4)((*a1 & 0x10) == 0);
  ((uint4 *)a0)[0x66] = (*a1 & 0xf) >> 3;
  ((uint4 *)a0)[0x67] = (*a1 & 7) >> 2;
  ((uint4 *)a0)[0x68] = (*a1 & 3) >> 1;
  ((uint4 *)a0)[0x69] = *a1 & 1;
  v1 = a1[1];
  ((uint4 *)a0)[0x72] = (uint4)(v1 >> 7);
  ((uint4 *)a0)[0x73] = (a1[1] & 0x7f) >> 6;
  ((uint4 *)a0)[0x74] = (a1[1] & 0x3f) >> 5;
  v2 = a1[1];
  ((uint4 *)a0)[0x75] = v2 & 0xf;
  if (8 <= (v2 & 0xf))
    ((unsigned int *)a0)[0x75] = 7;
  ((uint4 *)a0)[0x77] = (uint4)a1[2];
  ((uint4 *)a0)[0x78] = (uint4)a1[3];
  ((uint4 *)a0)[0x6c] = (uint4)(a1[4] >> 7);
  ((uint4 *)a0)[0x6d] = (a1[4] & 0x3f) >> 5;
  ((uint4 *)a0)[0x6a] = (a1[4] & 0x1f) >> 4;
  ((uint4 *)a0)[0x6b] = (a1[4] & 0xf) >> 3;
  ((uint4 *)a0)[0x65] = (a1[4] & 7) >> 2;
  ((uint4 *)a0)[0x6e] = (a1[4] & 3) >> 1;
  ((uint4 *)a0)[0x84] = a1[4] & 1 ^ 1;
  if (a1[4] & 0x40) {
    ((uint4 *)a0)[0x6f] = (uint4)(v1 >> 7);
    ((unsigned int *)a0)[0x72] = 0;
  }
  if (6 <= ((int4 *)a0)[0x3bf]) {
    ((uint4 *)a0)[0x79] = (a1[5] & 0xf) >> 2;
    ((uint4 *)a0)[0x7a] = a1[5] & 3;
  }
  _ZN11CCanKaiYi3X8Temp2StrEi(a0,1);
  _ZN11CCanKaiYi3X8Temp2StrEi(a0,0);
  v3 = ((uint4 *)a0)[0x3bf] & 0xf;
  ((uint4 *)a0)[0x3bf] = v3;
  if (7 <= v3)
    ((uint4 *)a0)[0x88] = (uint4)(a1[6] >> 7);
  if ((memcmp((void *)((int4)a0 + 0xf25),a1,v3)) && (memcpy((void *)((int4)a0 + 0xf25),a1,v3), ((int4 *)a0)[0x75])) {
    _ZN4CCan8HandleACEv(a0); // tail-call
    return;
  }
  return;
}


// Function: CCanKaiYi3X::DealOutTemp @ 0x151c28
void CCanKaiYi3X::DealOutTemp(void *a0,uint1 *a1)
{
  uint1 v1;
  
  memset((void *)((int4)a0 + 0x450),0,0x10);
  ((unsigned int *)a0)[0x114] = 1;
  ((unsigned int *)a0)[0x115] = 1;
  v1 = *a1;
  ((uint4 *)a0)[0x116] = v1 & 0x7f;
  if ((char)*a1 <= '\xff')
    ((int4 *)a0)[0x116] = -(v1 & 0x7f);
  ((int4 *)a0)[0x116] = ((int4 *)a0)[0x116] * 10;
  return;
}


// Function: CCanKaiYi3X::DealPhone @ 0x151c6a
void CCanKaiYi3X::DealPhone(void *a0,char *a1)
{
  if (((char *)a0)[0xf23] != *a1) {
    ((char *)a0)[0xf23] = *a1;
    _ZN4CCan7GotoWinEi(a0,0xc6); // tail-call
    return;
  }
  return;
}


// Function: CCanKaiYi3X::DealRadar @ 0x151c80
void CCanKaiYi3X::DealRadar(void)
{
  return;
}


// Function: CCanKaiYi3X::DealBaseInfo @ 0x151c82
void CCanKaiYi3X::DealBaseInfo(void *a0,uint1 *a1)
{
  ((char *)a0)[0x438] = 1;
  ((char *)a0)[0x439] = 1;
  ((uint1 *)a0)[0x43b] = *a1 >> 7;
  ((uint1 *)a0)[0x43a] = (uint1)(((uint4)*a1 << 0x19) >> 0x1f);
  ((uint1 *)a0)[0x43d] = (uint1)(((uint4)*a1 << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0x43c] = (uint1)(((uint4)*a1 << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0x43e] = (uint1)(((uint4)*a1 << 0x1c) >> 0x1f);
  ((uint1 *)a0)[0x43f] = (uint1)(((uint4)*a1 << 0x1d) >> 0x1f);
  if (((uint1 *)a0)[0xf24] != (*a1 & 0xfc)) {
    ((uint1 *)a0)[0xf24] = *a1 & 0xfc;
    _ZN4CCan7GotoWinEi(a0,0x80); // tail-call
    return;
  }
  return;
}


// Function: CCanKaiYi3X::DealEPS @ 0x151ce2
void CCanKaiYi3X::DealEPS(void *a0,uint1 *a1,unsigned int a2,unsigned int a3) // return-dupe
{
  uint1 v1;
  int2 v2; // r0
  unsigned int v3; // r2
  uint2 v4; // r3
  unsigned short v5; // r3
  
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(a0,a1);
  v1 = *a1;
  v4 = v1;
  if (0x81 <= v1)
    v4 = (uint2)v1 - 0xff;
  ((uint2 *)a0)[0x221] = v4;
  if (0x24 <= ((int2 *)a0)[0x221]) // branch-flip
    v5 = 0x23;
  else {
    if (-0x23 <= ((int2 *)a0)[0x221]) goto label_151d1a;
    v5 = 0xffdd;
  }
  ((unsigned short *)a0)[0x221] = v5;
label_151d1a:
  v2 = __aeabi_idiv(((int2 *)a0)[0x221] * 0x438,0x23,v3,0x438,a3);
  ((int2 *)a0)[0x221] = v2;
  if (v2 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v2;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanKaiYi3X::CalcRadar @ 0x151d46
unsigned int CCanKaiYi3X::CalcRadar(void)
{
  return 0;
}


// Function: CCanKaiYi3X::DealSetInfo @ 0x151d4a
void CCanKaiYi3X::DealSetInfo(void *a0,uint1 *a1)
{
  ((char *)a0)[0xf18] = 1;
  ((char *)a0)[0xf19] = 1;
  ((uint1 *)a0)[0xf1a] = *a1 >> 7;
  ((uint1 *)a0)[0xf1b] = (uint1)(((uint4)*a1 << 0x19) >> 0x1f);
  ((uint1 *)a0)[0xf1c] = (uint1)(((uint4)*a1 << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0xf1d] = (uint1)(((uint4)*a1 << 0x1b) >> 0x1e);
  ((uint1 *)a0)[0xf1e] = (uint1)(((uint4)*a1 << 0x1d) >> 0x1f);
  ((uint1 *)a0)[0xf1f] = *a1 & 3;
  ((uint1 *)a0)[0xf20] = a1[1];
  ((uint1 *)a0)[0xf21] = a1[2];
  ((uint1 *)a0)[0xf22] = a1[3] & 7;
  return;
}


// Function: CCanKaiYi3X::HandleCanCmd @ 0x151da8
unsigned int CCanKaiYi3X::HandleCanCmd(void *a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x9
{
  int4 v1; // r1
  
  v1 = (int4)a1 + 3;
  ((uint4 *)a0)[0x3bf] = (uint4)((uint1 *)a1)[2];
  switch(((uint1 *)a1)[1]) {
    case 0x20:
      _ZN11CCanKaiYi3X9DealSWKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
      return 0;
    case 0x21:
      _ZN11CCanKaiYi3X6DealACEPh(a0,v1,a1);
      return 0;
    case 0x22:
      _ZN11CCanKaiYi3X11DealSetInfoEPh(a0,v1);
      return 0;
    case 0x23:
      _ZN11CCanKaiYi3X9DealPhoneEPh(a0,v1);
      return 0;
    case 0x24:
      _ZN11CCanKaiYi3X12DealBaseInfoEPh(a0,v1);
      return 0;
    default:
      return 0;
    case 0x26:
      _ZN11CCanKaiYi3X9DealRadarEPh();
      return 0;
    case 0x30:
      _ZN11CCanKaiYi3X7DealEPSEPh();
      return 0;
    case 0x31:
      _ZN11CCanKaiYi3X11DealOutTempEPh(a0,v1,(uint4)((uint1 *)a1)[1] - 0x20,a1,a3);
      return 0;
    
  }
}

