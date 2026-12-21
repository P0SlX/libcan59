// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanTS::Stop @ 0x127fbc
unsigned int CCanTS::Stop(void)
{
  return 0;
}


// Function: CCanTS::SendSourceInfo @ 0x127fc0
unsigned int CCanTS::SendSourceInfo(void)
{
  return 0;
}


// Function: CCanTS::Start @ 0x127fc4
unsigned int CCanTS::Start(int4 *a0)
{
  _ZN4CCan10DisconnectEv();
  _Z5Sleepi(10);
  (**(code **)(*a0 + 0x18))(a0);
  return 0;
}


// Function: CCanTS::~CCanTS @ 0x127fe0
unsigned int * CCanTS::~CCanTS(unsigned int *a0)
{
  *a0 = 0x248a10;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanTS::~CCanTS @ 0x127ffc
unsigned int CCanTS::~CCanTS(unsigned int a0)
{
  _ZN6CCanTSD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanTS::CCanTS @ 0x128010
unsigned int * CCanTS::CCanTS(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x248a10;
  _ZN4CCan10SetCanTypeEj(a0,0xc);
  ((char *)a0)[0xf1a] = 0;
  a0[0x10b] = 1;
  memset((void *)((int4)a0 + 0xf1b),0,0x10);
  *(char *)&a0[0x3cb] = 0;
  ((char *)a0)[0xf2b] = 0xff;
  a0[0x3cc] = 0;
  *(char *)&a0[0x3c6] = 0;
  ((char *)a0)[0xf19] = 0;
  return a0;
}


// Function: CCanTS::DealSWKey @ 0x128064
void CCanTS::DealSWKey(void *a0,uint4 a1,int4 a2)
{
  char v1;
  int4 v2;
  int4 v3; // r3
  bool v4; // tmpcy
  
  switch(a1) {
    case 0x68:
      v2 = 0x10001;
      break;
    case 0x69:
      v2 = 0x10002;
      break;
    case 0x6a:
      v2 = 0x10044;
      break;
    case 0x6b:
      v2 = 0x10043;
      break;
    default:
      if (a2 != 1) {
        _ZN4CCan10DealVolKeyEiiii(a0,1,2,a1,a2 == 2,a1);
        return;
      }
      v4 = _Z13Can_GetUIModev() == 1;
      _ZN4CCan9GetBtInfoEv(a0);
      if (a1 != 0x72) { // branch-flip
        if (0x73 <= a1) { // branch-flip
          if (a1 == 0x91) {
            v2 = 0x10019;
            _ZN4CCan15HandleKeyDirectEi(a0,v2); // return-dupe, tail-call
            return;
          }
          if (a1 <= 0x91) {
            if (0x7c < a1) {
              if (a1 == 0x82) {
                if (2 <= ((uint1 *)a0)[0xbd0]) // branch-flip
                  v2 = 0x10004;
                else {
                  v2 = 0x10000;
                }
                _ZN4CCan15HandleKeyDirectEi(a0,v2);
                return;
              }
              if (0x83 <= a1) { // branch-flip
                if (a1 == 0x84) {
                  if (((char *)a0)[0xbd0] != '\x02') // branch-flip
                    v2 = 0x10000;
                  else {
                    v2 = 0x10003;
                  }
                  _ZN4CCan15HandleKeyDirectEi(a0,v2);
                  return;
                }
                if (0x84 <= a1) {
                  if (a1 != 0x90)
                    return;
                  v2 = 0x10014;
                  _ZN4CCan15HandleKeyDirectEi(a0,v2);
                  return;
                }
                v1 = ((char *)a0)[0xbd0];
                v2 = 0x10054;
              }
              else {
                if (a1 != 0x80) {
                  if (a1 != 0x81)
                    return;
                  if (2 <= ((uint1 *)a0)[0xbd0]) // branch-flip
                    v2 = 0x10004;
                  else {
                    v2 = 0x10044;
                  }
                  _ZN4CCan15HandleKeyDirectEi(a0,v2);
                  return;
                }
                v1 = ((char *)a0)[0xbd0];
                v2 = 0x10043;
              }
              if (v1 == '\x02')
                v2 = 0x10003;
              _ZN4CCan15HandleKeyDirectEi(a0,v2);
              return;
            }
            if (0x77 <= a1) {
              v2 = a1 + 0xff90;
              _ZN4CCan15HandleKeyDirectEi(a0,v2);
              return;
            }
            if (a1 != 0x74) { // branch-flip
              if (0x74 <= a1) {
                if (a1 != 0x75) { // branch-flip
                  if (a1 != 0x76)
                    return;
                  v2 = 0x1000c;
                }
                else {
                  v2 = 0x1000b;
                }
                if (!v4)
                  return;
                _ZN4CCan15HandleKeyDirectEi(a0,v2);
                return;
              }
              if (2 <= ((uint1 *)a0)[0xbd0]) {
                v2 = 0x10004; // return-dupe
                _ZN4CCan15HandleKeyDirectEi(a0,v2);
                return;
              }
              v2 = 0x10009;
            }
            else {
              if (((char *)a0)[0xbd0] == '\x02') {
                v2 = 0x10003;
                _ZN4CCan15HandleKeyDirectEi(a0,v2);
                return;
              }
              v2 = 0x1000a;
            }
            if (!v4)
              return;
            _ZN4CCan15HandleKeyDirectEi(a0,v2);
            return;
          }
          if (a1 == 0x98) {
            v2 = 0x10057;
            _ZN4CCan15HandleKeyDirectEi(a0,v2);
            return;
          }
          if (a1 <= 0x98) {
            if (a1 != 0x94) { // branch-flip
              if (0x95 <= a1) { // branch-flip
                if (a1 != 0x96) { // branch-flip
                  v2 = 0x10018;
                  if (a1 <= 0x96)
                    v2 = 0x1001f;
                }
                else {
                  v2 = 0x10020;
                }
              }
              else if (a1 != 0x92) { // branch-flip
                if (a1 != 0x93)
                  return;
                v2 = 0x10017;
              }
              else {
                v2 = 0x1002c;
              }
            }
            else {
              v2 = 0x10055;
            }
            _ZN4CCan15HandleKeyDirectEi(a0,v2);
            return;
          }
          if (a1 == 0x9b) {
            v2 = 0x1003c;
            _ZN4CCan15HandleKeyDirectEi(a0,v2);
            return;
          }
          if (0x9b < a1) {
            if (a1 != 0x9d) { // branch-flip
              if (0x9d <= a1) { // branch-flip
                if (a1 != 0x9e)
                  return;
                v2 = 0x10049;
              }
              else {
                v2 = 0x10042;
              }
            }
            else {
              v2 = 0x10048;
            }
            _ZN4CCan15HandleKeyDirectEi(a0,v2);
            return;
          }
          if (a1 == 0x99) {
            v2 = 0x10041;
            _ZN4CCan15HandleKeyDirectEi(a0,v2);
            return;
          }
          if (a1 != 0x9a)
            return;
        }
        else {
          if (a1 == 0x17) {
            v2 = 0x10047;
            _ZN4CCan15HandleKeyDirectEi(a0,v2);
            return;
          }
          if (a1 <= 0x17) {
            if (a1 != 6) {
              if (6 < a1) {
                if (a1 <= 9) {
                  v2 = 0x10003;
                  if (a1 <= 7)
                    v2 = 0x10005;
                  _ZN4CCan15HandleKeyDirectEi(a0,v2);
                  return;
                }
                if (a1 == 0xb) {
                  v2 = 0x10039;
                  _ZN4CCan15HandleKeyDirectEi(a0,v2);
                  return;
                }
                if (0xb <= a1) {
                  if (a1 != 0xc)
                    return;
                  v2 = 0x10054;
                  _ZN4CCan15HandleKeyDirectEi(a0,v2);
                  return;
                }
                v2 = 0x10004;
                _ZN4CCan15HandleKeyDirectEi(a0,v2);
                return;
              }
              if (a1 == 3) {
                v2 = 0x10044;
                _ZN4CCan15HandleKeyDirectEi(a0,v2);
                return;
              }
              if (a1 <= 3) {
                if (a1 != 1) { // branch-flip
                  if (a1 != 2)
                    return;
                  v2 = 0x10002;
                }
                else {
                  v2 = 0x10001;
                }
                _ZN4CCan15HandleKeyDirectEi(a0,v2);
                return;
              }
              if (a1 == 4) {
                v2 = 0x10043;
                _ZN4CCan15HandleKeyDirectEi(a0,v2);
                return;
              }
              if (a1 != 5)
                return;
            }
            v2 = 0x10000;
            _ZN4CCan15HandleKeyDirectEi(a0,v2);
            return;
          }
          if (a1 == 0x62) {
            v2 = 0x1001c;
            _ZN4CCan15HandleKeyDirectEi(a0,v2);
            return;
          }
          if (a1 <= 0x62) {
            if (a1 != 0x50) { // branch-flip
              if (0x51 <= a1) { // branch-flip
                if (a1 != 0x60) { // branch-flip
                  if (a1 != 0x61)
                    return;
                  v2 = 0x1002d;
                }
                else {
                  v2 = 0x10034;
                }
              }
              else if (a1 != 0x18) { // branch-flip
                if (a1 != 0x30)
                  return;
                v2 = 0x10015;
              }
              else {
                v2 = 0x10046;
              }
            }
            else {
              v2 = 0x1001e;
            }
            _ZN4CCan15HandleKeyDirectEi(a0,v2);
            return;
          }
          if (a1 == 0x65) {
            v2 = 0x1003e;
            _ZN4CCan15HandleKeyDirectEi(a0,v2);
            return;
          }
          if (0x66 <= a1) {
            if (a1 == 0x67) {
              v2 = 0x10035;
              _ZN4CCan15HandleKeyDirectEi(a0,v2);
              return;
            }
            if (a1 <= 0x66) {
              v2 = 0x1003f;
              _ZN4CCan15HandleKeyDirectEi(a0,v2);
              return;
            }
            if (a1 != 0x71)
              return;
            v3 = 0x10007;
            v2 = 0x10042;
            goto label_128292;
          }
          if (a1 != 99) {
            if (a1 != 100)
              return;
            v2 = 0x1001b;
            _ZN4CCan15HandleKeyDirectEi(a0,v2);
            return;
          }
        }
        v2 = 0x10040;
      }
      else {
        v3 = 0x10008;
        v2 = 0x10041;
label_128292:
        if (v4)
          v2 = v3;
      }
      _ZN4CCan15HandleKeyDirectEi(a0,v2);
      return;
    
  }
  if (!a2)
    return;
  _ZN4CCan15HandleKeyDirectEi(a0,v2);
  return;
}


// Function: CCanTS::DealPanKey @ 0x128430
void CCanTS::DealPanKey(unsigned int a0,int4 a1,int4 a2)
{
  uint4 v1; // r1
  unsigned int v2; // r1
  
  if (a2 == 1) {
    v1 = a1 - 1U & 0xff;
    if (0x36 <= v1) // branch-flip
      v2 = 0;
    else {
      v2 = *(unsigned int *)(v1 * 4 + 0x241a48);
    }
    _ZN4CCan15HandleKeyDirectEi(a0,v2); // tail-call
    return;
  }
  return;
}


// Function: CCanTS::Temp2Str @ 0x128454
void CCanTS::Temp2Str(void *a0,int4 a1)
{
  int4 v1; // r0
  unsigned int v2; // r1
  int4 v3; // r2
  
  if (a1) { // branch-flip
    v1 = (int4)a0 + 0x1fc;
    v3 = ((int4 *)a0)[0x77];
  }
  else {
    v3 = ((int4 *)a0)[0x78];
    v1 = (int4)a0 + 0x204;
  }
  if (v3) { // branch-flip
    if (v3 != 0xff) {
      if (!((int4 *)a0)[0x84]) {
        sprintf_veneer(v1,0x22c0b6); // tail-call
        return;
      }
      sprintf_veneer(v1,0x22c0bc,SUB84((float8)(int8)v3 * 0.5,0),(int4)(((union { double from; unsigned long long to; }){ .from = (float8)(int8)v3 * 0.5 }).to >> 0x20)); // tail-call
      return;
    }
    v2 = 0x22c0a8;
  }
  else {
    v2 = 0x22c0a5;
  }
  strcpy_veneer(v1,v2); // tail-call
  return;
}


// Function: CCanTS::DealAC @ 0x1284b8
void CCanTS::DealAC(void *a0,uint1 *a1)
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
  _ZN6CCanTS8Temp2StrEi(a0,1);
  _ZN6CCanTS8Temp2StrEi(a0,0);
  v3 = ((uint4 *)a0)[0x3bf] & 0xf;
  ((uint4 *)a0)[0x3bf] = v3;
  if (7 <= v3)
    ((uint4 *)a0)[0x88] = (uint4)(a1[6] >> 7);
  if ((memcmp((void *)((int4)a0 + 0xf1b),a1,v3)) && (memcpy((void *)((int4)a0 + 0xf1b),a1,v3), ((int4 *)a0)[0x62])) {
    _ZN4CCan8HandleACEv(a0); // tail-call
    return;
  }
  return;
}


// Function: CCanTS::DealOutTemp @ 0x128630
void CCanTS::DealOutTemp(void *a0,uint1 *a1)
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


// Function: CCanTS::DealPhone @ 0x128672
void CCanTS::DealPhone(void *a0,char *a1)
{
  if (((char *)a0)[0xf18] != *a1) {
    ((char *)a0)[0xf18] = *a1;
    _ZN4CCan7GotoWinEi(a0,0xc6); // tail-call
    return;
  }
  return;
}


// Function: CCanTS::DealVoice @ 0x128688
void CCanTS::DealVoice(void *a0,char *a1)
{
  if (((char *)a0)[0xf19] != *a1) {
    ((char *)a0)[0xf19] = *a1;
    _ZN4CCan7GotoWinEi(a0,0xd5); // tail-call
    return;
  }
  return;
}


// Function: CCanTS::DealRadar @ 0x12869e
void CCanTS::DealRadar(void)
{
  return;
}


// Function: CCanTS::DealBaseInfo @ 0x1286a0
void CCanTS::DealBaseInfo(void *a0,uint1 *a1)
{
  ((char *)a0)[0x438] = 1;
  ((char *)a0)[0x439] = 1;
  ((uint1 *)a0)[0x43b] = *a1 >> 7;
  ((uint1 *)a0)[0x43a] = (uint1)(((uint4)*a1 << 0x19) >> 0x1f);
  ((uint1 *)a0)[0x43d] = (uint1)(((uint4)*a1 << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0x43c] = (uint1)(((uint4)*a1 << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0x43e] = (uint1)(((uint4)*a1 << 0x1c) >> 0x1f);
  ((uint1 *)a0)[0x43f] = (uint1)(((uint4)*a1 << 0x1d) >> 0x1f);
  if (((uint1 *)a0)[0xf1a] != (*a1 & 0xfc)) {
    ((uint1 *)a0)[0xf1a] = *a1 & 0xfc;
    _ZN4CCan7GotoWinEi(a0,0x80); // tail-call
    return;
  }
  return;
}


// Function: CCanTS::DealEPS @ 0x128700
void CCanTS::DealEPS(void *a0,void *a1) // return-dupe
{
  int2 v1; // r0
  unsigned short v2; // r3
  
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(a0,a1);
  memcpy((void *)((int4)a0 + 0x442),a1,2);
  if (0x1301 <= ((int2 *)a0)[0x221]) // branch-flip
    v2 = 0x1300;
  else {
    if (-0x1300 <= ((int2 *)a0)[0x221]) goto label_128740;
    v2 = 0xed00;
  }
  ((unsigned short *)a0)[0x221] = v2;
label_128740:
  v1 = __aeabi_idiv(((int2 *)a0)[0x221] * 0x438,0x1300);
  ((int2 *)a0)[0x221] = v1;
  if (v1 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v1;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanTS::DealCarInfo @ 0x12876e
void CCanTS::DealCarInfo(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[5] = 1;
  ((unsigned int *)a0)[6] = 1;
  ((uint4 *)a0)[0x22] = (*a1 & 7) >> 2;
  ((uint4 *)a0)[0x1a] = (*a1 & 3) >> 1;
  ((uint4 *)a0)[0x19] = *a1 & 1;
  return;
}


// Function: CCanTS::DealVer @ 0x128790
void CCanTS::DealVer(void *a0,int4 a1)
{
  int4 v1; // r2
  int4 v2; // r3
  
  memset((void *)((int4)a0 + 0x34c),0,0x50);
  if (0x32 <= ((int4 *)a0)[0x3bf])
    ((unsigned int *)a0)[0x3bf] = 0x31;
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


// Function: CCanTS::HandleCanCmd @ 0x1287de
unsigned int CCanTS::HandleCanCmd(void *a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x13
{
  uint1 v1;
  int4 v2; // r1
  
  v2 = (int4)a1 + 3;
  ((uint4 *)a0)[0x3bf] = (uint4)((uint1 *)a1)[2];
  v1 = ((uint1 *)a1)[1];
  if (v1 == 0x24) {
    _ZN6CCanTS12DealBaseInfoEPh(a0,v2,a1,0x24,a3);
    return 0;
  }
  if (0x24 < v1) {
    if (v1 == 0x30) {
      _ZN6CCanTS7DealEPSEPh();
      return 0;
    }
    if (0x30 < v1) {
      if (v1 == 0x50) {
        _ZN6CCanTS9DealVoiceEPh(a0,v2);
        return 0;
      }
      if (v1 != 0x7f)
        return 0;
      _ZN6CCanTS7DealVerEPh(a0,v2,0x7f);
      return 0;
    }
    if (v1 == 0x26) {
      _ZN6CCanTS9DealRadarEPh();
      return 0;
    }
    if (v1 != 0x27)
      return 0;
    _ZN6CCanTS11DealCarInfoEPh(a0,v2);
    return 0;
  }
  if (v1 == 0x21) {
    _ZN6CCanTS6DealACEPh(a0,v2,0x21);
    return 0;
  }
  if (v1 <= 0x21) {
    if (v1 != 0x20)
      return 0;
    _ZN6CCanTS9DealSWKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
    return 0;
  }
  if (v1 == 0x22) {
    _ZN6CCanTS11DealOutTempEPh(a0,v2,0x22);
    return 0;
  }
  if (v1 != 0x23)
    return 0;
  _ZN6CCanTS9DealPhoneEPh(a0,v2);
  return 0;
}


// Function: CCanTS::CalcRadar @ 0x128864
unsigned int CCanTS::CalcRadar(void)
{
  return 0;
}

