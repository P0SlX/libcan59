// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanLuxgen_Od::RecordCmd @ 0x19db20
void CCanLuxgen_Od::RecordCmd(int4 *a0,unsigned int a1,unsigned int a2)
{
  char v1 [3]; // stack - 0xc
  char v2; // stack - 0x9
  
  v1[1] = (char)a1;
  v1[0] = (char)((uint4)a1 >> 8);
  v1[2] = (char)((uint4)a2 >> 8);
  v2 = (char)a2;
  (**(code **)(*a0 + 0x2c))(a0,0x83,v1,4,a0);
  return;
}


// Function: CCanLuxgen_Od::CarSet @ 0x19db44
void CCanLuxgen_Od::CarSet(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0x86,&v1,2,a0);
  return;
}


// Function: CCanLuxgen_Od::CCanLuxgen_Od @ 0x19d4f4
unsigned int * CCanLuxgen_Od::CCanLuxgen_Od(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x24d7f0;
  _ZN4CCan10SetCanTypeEj(a0,0xd9);
  memset((void *)((int4)a0 + 0xf29),0,8);
  a0[0x10b] = 1;
  a0[0x108] = 1;
  a0[0x109] = 1;
  *(char *)&a0[0x3ca] = 0;
  memset(&a0[0x3c6],0,0x10);
  return a0;
}


// Function: CCanLuxgen_Od::Stop @ 0x19d4a0
unsigned int CCanLuxgen_Od::Stop(void)
{
  return 0;
}


// Function: CCanLuxgen_Od::SendSourceInfo @ 0x19d4a4
unsigned int CCanLuxgen_Od::SendSourceInfo(void)
{
  return 0;
}


// Function: CCanLuxgen_Od::Start @ 0x19d4a8
unsigned int CCanLuxgen_Od::Start(int4 *a0)
{
  _ZN4CCan10DisconnectEv();
  _Z5Sleepi(10);
  (**(code **)(*a0 + 0x18))(a0);
  return 0;
}


// Function: CCanLuxgen_Od::~CCanLuxgen_Od @ 0x19d4c4
unsigned int * CCanLuxgen_Od::~CCanLuxgen_Od(unsigned int *a0)
{
  *a0 = 0x24d7f0;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanLuxgen_Od::~CCanLuxgen_Od @ 0x19d4e0
unsigned int CCanLuxgen_Od::~CCanLuxgen_Od(unsigned int a0)
{
  _ZN13CCanLuxgen_OdD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanLuxgen_Od::DealSWKey @ 0x19d544
void CCanLuxgen_Od::DealSWKey(unsigned int a0,uint4 a1,int4 a2) // return-dupe x8, ternary
{
  unsigned int v1;
  
  switch(a1) {
    case 0x30:
      v1 = 0x10001;
      break;
    case 0x31:
      v1 = 0x10002;
      break;
    case 0x32:
      v1 = 0x10043;
      break;
    case 0x33:
      if (!a2) {
        _ZN4CCan10DealVolKeyEiiii(a0,1,2,a1,a2 == 2); // return-dupe
        return;
      }
      v1 = 0x10044;
      _ZN4CCan15HandleKeyDirectEi(a0,v1,a2,a1 - 0x30,a0,a1); // crossjump-dupe
    default:
      goto label_19d578;
    
  }
  if (!a2) {
    _ZN4CCan10DealVolKeyEiiii(a0,1,2,a1,a2 == 2);
    return;
  }
  _ZN4CCan15HandleKeyDirectEi(a0,v1,a2,a1 - 0x30,a0,a1);
label_19d578:
  if (a2 != 1) {
    _ZN4CCan10DealVolKeyEiiii(a0,1,2,a1,a2 == 2);
    return;
  }
  if (a1 == 0x42) {
    v1 = 0x10009;
    _ZN4CCan15HandleKeyDirectEi(a0,v1); // return-dupe, tail-call
    return;
  }
  if (0x43 <= a1) { // branch-flip
    if (a1 == 0x81) {
      v1 = 0x10034;
      _ZN4CCan15HandleKeyDirectEi(a0,v1);
      return;
    }
    if (a1 <= 0x81) {
      if (a1 != 0x46) { // branch-flip
        if (0x47 <= a1) { // branch-flip
          if (a1 != 0x48) { // branch-flip
            if (0x48 <= a1) { // branch-flip
              if (a1 != 0x49) { // branch-flip
                if (a1 != 0x80)
                  return;
                v1 = 0x10012;
              }
              else {
                v1 = 0x10020;
              }
            }
            else {
              v1 = 0x10018;
            }
          }
          else {
            v1 = 0x1001f;
          }
        }
        else if (a1 != 0x44) { // branch-flip
          v1 = (0x45 <= a1) ? 0x1000c : 0x1000a; // branch-flip
        }
        else {
          v1 = 0x1000b;
        }
      }
      else {
        v1 = 0x10057;
      }
      _ZN4CCan15HandleKeyDirectEi(a0,v1);
      return;
    }
    if (a1 == 0x87) {
      v1 = 0x10055;
      _ZN4CCan15HandleKeyDirectEi(a0,v1);
      return;
    }
    if (0x87 < a1) {
      if (a1 != 0x8b) { // branch-flip
        if (0x8c <= a1) { // branch-flip
          if (a1 != 0x8c) { // branch-flip
            if (a1 != 0x8e)
              return;
            v1 = 0x10047;
          }
          else {
            v1 = 0x1002c;
          }
        }
        else {
          if (a1 != 0x88)
            return;
          v1 = 0x10035;
        }
      }
      else {
        v1 = 0x1001c;
      }
      _ZN4CCan15HandleKeyDirectEi(a0,v1);
      return;
    }
    if (a1 != 0x85) {
      if (0x86 <= a1) // branch-flip
        v1 = 0x1001b;
      else {
        if (a1 != 0x84)
          return;
        v1 = 0x10023;
      }
      _ZN4CCan15HandleKeyDirectEi(a0,v1);
      return;
    }
    v1 = 0x10003; // return-dupe
  }
  else {
    if (a1 != 0xc) {
      if (a1 <= 0xc) {
        if (a1 == 7) {
          v1 = 0x10005;
          _ZN4CCan15HandleKeyDirectEi(a0,v1);
          return;
        }
        if (a1 <= 7) {
          if (a1 != 2) { // branch-flip
            if (a1 != 6) { // branch-flip
              if (a1 != 1)
                return;
              v1 = 0x10001;
            }
            else {
              v1 = 0x10000;
            }
          }
          else {
            v1 = 0x10002;
          }
          _ZN4CCan15HandleKeyDirectEi(a0,v1);
          return;
        }
        if (a1 == 10) {
          v1 = 0x10004;
          _ZN4CCan15HandleKeyDirectEi(a0,v1);
          return;
        }
        if (10 < a1) {
          v1 = 0x10043; // return-dupe
          _ZN4CCan15HandleKeyDirectEi(a0,v1);
          return;
        }
        if (a1 != 9)
          return;
        v1 = 0x10003;
        _ZN4CCan15HandleKeyDirectEi(a0,v1);
        return;
      }
      if (a1 == 0x36) {
        v1 = 0x1003f;
        _ZN4CCan15HandleKeyDirectEi(a0,v1);
        return;
      }
      if (0x36 < a1) {
        if (a1 != 0x38) { // branch-flip
          if (0x38 <= a1) { // branch-flip
            if (a1 != 0x40) { // branch-flip
              if (a1 != 0x41)
                return;
              v1 = 0x10008;
            }
            else {
              v1 = 0x10007;
            }
          }
          else {
            v1 = 0x1003e;
          }
        }
        else {
          v1 = 0x10039;
        }
        _ZN4CCan15HandleKeyDirectEi(a0,v1);
        return;
      }
      if (a1 == 0x34) {
        v1 = 0x10043;
        _ZN4CCan15HandleKeyDirectEi(a0,v1);
        return;
      }
      if (a1 <= 0x34) {
        if (a1 != 0x12)
          return;
        v1 = 0x10054;
        _ZN4CCan15HandleKeyDirectEi(a0,v1);
        return;
      }
    }
    v1 = 0x10044;
  }
  _ZN4CCan15HandleKeyDirectEi(a0,v1);
  return;
}


// Function: CCanLuxgen_Od::DealSetData @ 0x19d77c
void CCanLuxgen_Od::DealSetData(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x3c6] = 1;
  ((unsigned int *)a0)[0x3c7] = 1;
  ((uint4 *)a0)[0x3c8] = (*a1 & 3) >> 1;
  ((uint4 *)a0)[0x3c9] = *a1 & 1;
  return;
}


// Function: CCanLuxgen_Od::CalcRadar @ 0x19d79c
char CCanLuxgen_Od::CalcRadar(unsigned int a0,int4 a1)
{
  char v1;
  uint4 v2; // r1
  
  v1 = 0;
  v2 = a1 - 1U & 0xff;
  if (v2 <= 3)
    v1 = *(char *)(v2 + 0x244ae0);
  return v1;
}


// Function: CCanLuxgen_Od::DealRadar @ 0x19d7b4
void CCanLuxgen_Od::DealRadar(void *a0,char *a1,int4 a2)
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
  v2[2] = _ZN13CCanLuxgen_Od9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[1];
  v2[3] = _ZN13CCanLuxgen_Od9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[2];
  v2[4] = _ZN13CCanLuxgen_Od9CalcRadarEh(a0,(uint1)v1);
  v3 = _ZN13CCanLuxgen_Od9CalcRadarEh(a0,(uint1)a1[3]);
  v2[5] = (int4)v3;
  v2[6] = _Z12GetTickCountv((int4)v3,(int4)((uint8)v3 >> 0x20));
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanLuxgen_Od::DealBaseInfo @ 0x19d804
void CCanLuxgen_Od::DealBaseInfo(void *a0,uint1 *a1)
{
  ((char *)a0)[0x438] = 1;
  ((char *)a0)[0x439] = 1;
  ((uint1 *)a0)[0x43b] = *a1 >> 7;
  ((uint1 *)a0)[0x43a] = (uint1)(((uint4)*a1 << 0x19) >> 0x1f);
  ((uint1 *)a0)[0x43d] = (uint1)(((uint4)*a1 << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0x43c] = (uint1)(((uint4)*a1 << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0x43e] = (uint1)(((uint4)*a1 << 0x1c) >> 0x1f);
  ((uint1 *)a0)[0x43f] = (uint1)(((uint4)*a1 << 0x1d) >> 0x1f);
  if (((uint1 *)a0)[0xf28] != (*a1 & 0xfc)) {
    ((uint1 *)a0)[0xf28] = *a1 & 0xfc;
    _ZN4CCan7GotoWinEi(a0,0x80); // tail-call
    return;
  }
  return;
}


// Function: CCanLuxgen_Od::DealEPS @ 0x19d864
void CCanLuxgen_Od::DealEPS(void *a0,uint1 *a1,unsigned int a2,unsigned int a3) // return-dupe
{
  uint1 v1;
  int2 v2; // r0
  int4 v3; // r2
  unsigned short v4; // r3
  
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(a0,a1);
  v1 = *a1;
  ((uint1 *)a0)[0x442] = a1[1];
  ((uint1 *)a0)[0x443] = v1 & 0x7f;
  if ((char)*a1 <= '\xff')
    ((int2 *)a0)[0x221] = -((int2 *)a0)[0x221];
  v3 = ((int2 *)a0)[0x221];
  v4 = 12000;
  if ((12000 < v3) || (v4 = 0xd120, v3 <= -0x2ee1))
    ((unsigned short *)a0)[0x221] = v4;
  v2 = __aeabi_idiv(((int2 *)a0)[0x221] * 0x438,12000,v3,0x438,a3);
  ((int2 *)a0)[0x221] = v2;
  if (v2 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v2;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanLuxgen_Od::Temp2Str @ 0x19d8e4
void CCanLuxgen_Od::Temp2Str(void *a0,int4 a1)
{
  int4 v1; // r0
  unsigned int v2; // r1
  int4 v3; // r2
  float8 v4; // d7
  
  if (a1) { // branch-flip
    v1 = (int4)a0 + 0x1fc;
    v3 = ((int4 *)a0)[0x77];
  }
  else {
    v3 = ((int4 *)a0)[0x78];
    v1 = (int4)a0 + 0x204;
  }
  if (v3) { // branch-flip
    if (v3 != 0x1e) { // branch-flip
      if (v3 <= 0x1e) {
        v4 = (float8)(int8)v3 * 0.5 + 17.0;
        sprintf(v1,0x22c0bc,SUB84(v4,0),(int4)(((union { double from; unsigned long long to; }){ .from = v4 }).to >> 0x20));
        return;
      }
      v2 = 0x22c0ab;
    }
    else {
      v2 = 0x22c0a8;
    }
  }
  else {
    v2 = 0x22c0a5;
  }
  strcpy(v1,v2);
  return;
}


// Function: CCanLuxgen_Od::DealAC @ 0x19d948
void CCanLuxgen_Od::DealAC(void *a0,uint1 *a1)
{
  uint1 v1;
  uint4 v2; // r3
  int4 v3; // r3
  
  ((unsigned int *)a0)[0x117] = 0;
  ((unsigned int *)a0)[0x114] = 1;
  ((unsigned int *)a0)[0x115] = 1;
  v2 = a1[5];
  ((uint4 *)a0)[0x116] = v2;
  if (2 <= v2 - 0xfe) // branch-flip
    v3 = v2 * 10 + -400;
  else {
    v3 = -1000;
  }
  ((int4 *)a0)[0x116] = v3;
  __android_log_print(3,"[lgb]CanNative","m_OutTemp.Val = %d",((unsigned int *)a0)[0x116]);
  memset((void *)((int4)a0 + 0x184),0,0x158);
  ((unsigned int *)a0)[0x61] = 1;
  ((uint4 *)a0)[99] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[100] = (*a1 & 0x1f) >> 4;
  ((uint4 *)a0)[0x66] = (*a1 & 0xf) >> 3;
  ((uint4 *)a0)[0x69] = (*a1 & 3) >> 1;
  ((uint4 *)a0)[0x6c] = *a1 & 1;
  v1 = a1[1];
  if (v1 != 1) { // branch-flip
    if (v1 != 2) { // branch-flip
      if (v1 != 3) {
        if (v1 != 4) {
          if (v1 == 5)
            ((unsigned int *)a0)[0x6f] = 1;
          goto label_19da02;
        }
        ((unsigned int *)a0)[0x6f] = 1;
      }
    }
    else {
      ((unsigned int *)a0)[0x73] = 1;
    }
    ((unsigned int *)a0)[0x74] = 1;
  }
  else {
    ((unsigned int *)a0)[0x73] = 1;
  }
label_19da02:
  v1 = a1[2];
  ((uint4 *)a0)[0x75] = (uint4)v1;
  if (8 <= v1)
    ((unsigned int *)a0)[0x75] = 7;
  ((uint4 *)a0)[0x77] = (uint4)a1[3];
  ((uint4 *)a0)[0x78] = (uint4)a1[4];
  _ZN13CCanLuxgen_Od8Temp2StrEi(a0,1);
  _ZN13CCanLuxgen_Od8Temp2StrEi(a0,0);
  if (!memcmp((void *)((int4)a0 + 0xf29),a1,5))
    return;
  memcpy((void *)((int4)a0 + 0xf29),a1,5);
  _ZN4CCan8HandleACEv(a0); // tail-call
  return;
}


// Function: CCanLuxgen_Od::DealVer @ 0x19da64
void CCanLuxgen_Od::DealVer(void *a0,int4 a1)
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


// Function: CCanLuxgen_Od::HandleCanCmd @ 0x19dab2
unsigned int CCanLuxgen_Od::HandleCanCmd(void *a0,void *a1,unsigned int a2,unsigned int a3)
{
  uint1 v1;
  int4 v2; // r1
  unsigned int v3; // r2
  
  v2 = (int4)a1 + 3;
  ((uint4 *)a0)[0x3bf] = (uint4)((uint1 *)a1)[2];
  v1 = ((uint1 *)a1)[1];
  if (v1 != 0x23) { // branch-flip
    if (0x23 < v1) {
      if (v1 == 0x30) {
        _ZN13CCanLuxgen_Od7DealEPSEPh(a0,v2,0x30,a1,a3);
        return 0;
      }
      if (v1 <= 0x30) {
        if (v1 != 0x28)
          return 0;
        _ZN13CCanLuxgen_Od12DealBaseInfoEPh(a0,v2);
        return 0;
      }
      if (v1 == 0x41) {
        _ZN13CCanLuxgen_Od11DealSetDataEPh(a0,v2);
        return 0;
      }
      if (v1 != 0x7f)
        return 0;
      _ZN13CCanLuxgen_Od7DealVerEPh(a0,a1);
      return 0;
    }
    if (v1 == 0x21) {
      _ZN13CCanLuxgen_Od9DealSWKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
      return 0;
    }
    if (v1 <= 0x21) {
      if (v1 != 0x11)
        return 0;
      _ZN13CCanLuxgen_Od6DealACEPh(a0,v2);
      return 0;
    }
    v3 = 0;
  }
  else {
    v3 = 1;
  }
  _ZN13CCanLuxgen_Od9DealRadarEPhi(a0,v2,v3);
  return 0;
}

