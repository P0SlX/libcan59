// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanVolvoRzc::CCanVolvoRzc @ 0x1c2310
unsigned int * CCanVolvoRzc::CCanVolvoRzc(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x24f6b0;
  _ZN4CCan10SetCanTypeEj(a0,0x131);
  *(char *)&a0[0x3c6] = 0;
  a0[0x10b] = 1;
  a0[0x109] = 1;
  a0[0x108] = 1;
  memset((void *)((int4)a0 + 0xf19),0,8);
  a0[0x3c9] = 0;
  return a0;
}


// Function: CCanVolvoRzc::Stop @ 0x1c22be
unsigned int CCanVolvoRzc::Stop(void)
{
  return 0;
}


// Function: CCanVolvoRzc::Start @ 0x1c22c2
unsigned int CCanVolvoRzc::Start(int4 *a0)
{
  (**(code **)(*a0 + 0x18))();
  _Z5Sleepi(0x32);
  (**(code **)(*a0 + 0x18))(a0);
  return 0;
}


// Function: CCanVolvoRzc::~CCanVolvoRzc @ 0x1c22e0
unsigned int * CCanVolvoRzc::~CCanVolvoRzc(unsigned int *a0)
{
  *a0 = 0x24f6b0;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanVolvoRzc::~CCanVolvoRzc @ 0x1c22fc
unsigned int CCanVolvoRzc::~CCanVolvoRzc(unsigned int a0)
{
  _ZN12CCanVolvoRzcD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanVolvoRzc::DealSWKey @ 0x1c235c
void CCanVolvoRzc::DealSWKey(void *a0,unsigned int a1,int4 a2) // return-dupe, ternary
{
  unsigned int v1; // r1
  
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
      v1 = 0x10044;
      break;
    case 4:
      v1 = 0x10043;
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
    case 9:
    case 0xb:
      _ZN4CCan9GetBtInfoEv();
      if (((uint1 *)a0)[0xbd0] <= 1) {
        v1 = 0x1002c;
        break;
      }
      v1 = 0x10003; // return-dupe
      _ZN4CCan15HandleKeyDirectEi(a0,v1); // tail-call
      return;
    case 5:
      v1 = 0x10003;
      break;
    case 10:
    case 0xc:
      _ZN4CCan9GetBtInfoEv();
      v1 = (2 <= ((uint1 *)a0)[0xbd0]) ? 0x10004 : 0x10023; // branch-flip
      break;
    case 0xd:
      v1 = 0x1005a;
      break;
    case 0xe:
      v1 = 0x10059;
      break;
    default:
      return;
    
  }
  _ZN4CCan15HandleKeyDirectEi(a0,v1);
  return;
}


// Function: CCanVolvoRzc::CalcRadar @ 0x1c2420
char CCanVolvoRzc::CalcRadar(unsigned int a0,int4 a1)
{
  uint4 v1; // r1
  
  v1 = a1 - 1U & 0xff;
  if (v1 <= 3)
    return *(char *)(v1 + 0x2456c0);
  return 0;
}


// Function: CCanVolvoRzc::DealRadar @ 0x1c2438
void CCanVolvoRzc::DealRadar(void *a0,char *a1,int4 a2)
{
  char v1;
  unsigned int *v2; // r4
  
  v2 = &((unsigned int *)a0)[0xbe];
  if (!a2)
    v2 = &((unsigned int *)a0)[0xb7];
  memset(v2,0,0x1c);
  *v2 = 1;
  v2[1] = 1;
  v2[6] = _Z12GetTickCountv();
  v1 = *a1;
  v2[2] = _ZN12CCanVolvoRzc9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[1];
  v2[3] = _ZN12CCanVolvoRzc9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[2];
  v2[4] = _ZN12CCanVolvoRzc9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[3];
  v2[5] = _ZN12CCanVolvoRzc9CalcRadarEh(a0,(uint1)v1);
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanVolvoRzc::DealPKey @ 0x1c2494
void CCanVolvoRzc::DealPKey(unsigned int a0,uint4 a1,int4 a2) // return-dupe x6, ternary
{
  int4 v1; // r1
  
  if (a2 != 1) {
    _ZN4CCan10DealVolKeyEiiii(a0,0x1d,0x1c,a1,a2 == 2,a1,a2);
    return;
  }
  if (a1 == 0x18) {
    v1 = 0x10012;
    _ZN4CCan15HandleKeyDirectEi(a0,v1); // return-dupe, tail-call
    return;
  }
  if (0x19 <= a1) { // branch-flip
    if (a1 == 0x1f) {
      v1 = 0x10059;
      _ZN4CCan15HandleKeyDirectEi(a0,v1);
      return;
    }
    if (0x20 <= a1) { // branch-flip
      if (a1 == 0x22) {
        v1 = 0x10044; // return-dupe
        _ZN4CCan15HandleKeyDirectEi(a0,v1);
        return;
      }
      if (a1 <= 0x22) {
        if (a1 == 0x20) {
          _Z14Can_TurnToModei(0x14); // tail-call
          return;
        }
        if (a1 != 0x21)
          return;
        v1 = 0x10043; // return-dupe
        _ZN4CCan15HandleKeyDirectEi(a0,v1);
        return;
      }
      if (a1 != 0x24) {
        if (0x24 <= a1) { // branch-flip
          if (a1 != 0x80)
            return;
          v1 = 0x10017;
        }
        else {
          v1 = 0x10029;
        }
        _ZN4CCan15HandleKeyDirectEi(a0,v1);
        return;
      }
    }
    else if (a1 != 0x1b) {
      if (0x1c <= a1) { // branch-flip
        if (a1 != 0x1d) { // branch-flip
          v1 = (0x1e <= a1) ? 0x1005a : 0x10002; // branch-flip
        }
        else {
          v1 = 0x10001;
        }
      }
      else if (a1 != 0x19) { // branch-flip
        if (a1 != 0x1a)
          return;
        v1 = 0x1001b;
      }
      else {
        v1 = 0x1001c;
      }
      _ZN4CCan15HandleKeyDirectEi(a0,v1);
      return;
    }
    v1 = 0x10047;
  }
  else {
    if (a1 == 0x11) {
      v1 = 0x10055;
      _ZN4CCan15HandleKeyDirectEi(a0,v1);
      return;
    }
    if (a1 <= 0x11) {
      if (a1 != 10) { // branch-flip
        if (0xb <= a1) { // branch-flip
          if (a1 != 0xc) { // branch-flip
            if (0xc <= a1) { // branch-flip
              if (a1 != 0x10)
                return;
              v1 = 0x10034;
            }
            else {
              v1 = 0x10011;
            }
          }
          else {
            v1 = 0x10010;
          }
        }
        else {
          if (!a1)
            return;
          v1 = a1 + 0x10006;
        }
      }
      else {
        v1 = 0x10006;
      }
      _ZN4CCan15HandleKeyDirectEi(a0,v1);
      return;
    }
    if (a1 == 0x14) {
      v1 = 0x10043;
      _ZN4CCan15HandleKeyDirectEi(a0,v1);
      return;
    }
    if (a1 <= 0x14) {
      if (a1 != 0x12) { // branch-flip
        if (a1 != 0x13)
          return;
        v1 = 0x10005;
      }
      else {
        v1 = 0x10003;
      }
      _ZN4CCan15HandleKeyDirectEi(a0,v1);
      return;
    }
    if (a1 == 0x16) {
      v1 = 0x1002c;
      _ZN4CCan15HandleKeyDirectEi(a0,v1);
      return;
    }
    if (0x17 <= a1) {
      v1 = 0x10023;
      _ZN4CCan15HandleKeyDirectEi(a0,v1);
      return;
    }
    v1 = 0x10044;
  }
  _ZN4CCan15HandleKeyDirectEi(a0,v1);
  return;
}


// Function: CCanVolvoRzc::Temp2Str @ 0x1c25f0
void CCanVolvoRzc::Temp2Str(void *a0,int4 a1)
{
  int4 v1; // r0
  unsigned int v2; // r1
  int4 v3; // r2
  float8 v4;
  
  if (a1) { // branch-flip
    v1 = (int4)a0 + 0x1fc;
    v3 = ((int4 *)a0)[0x77];
  }
  else {
    v3 = ((int4 *)a0)[0x78];
    v1 = (int4)a0 + 0x204;
  }
  if (v3) { // branch-flip
    if (v3 != 0xfe) {
      v4 = ((union { unsigned long long from; double to; }){ .from = CONCAT44(v3 - 0x3cU,v3) }).to;
      if (0x1c <= (uint4)(v3 - 0x3cU)) { // branch-flip
        v2 = 0x22c0bc;
        v4 = (float8)(int8)v3 * 0.5 + 15.5;
      }
      else {
        v2 = 0x22c0b6;
      }
      sprintf(v1,v2,SUB84(v4,0),(int4)(((union { double from; unsigned long long to; }){ .from = v4 }).to >> 0x20));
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


// Function: CCanVolvoRzc::DealAC @ 0x1c265c
void CCanVolvoRzc::DealAC(void *a0,uint1 *a1)
{
  uint1 v1;
  
  memset((void *)((int4)a0 + 0x184),0,0x158);
  ((unsigned int *)a0)[0x61] = 1;
  ((uint4 *)a0)[0x62] = (uint4)(*a1 >> 7);
  ((uint4 *)a0)[99] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[100] = (*a1 & 0x3f) >> 5;
  ((uint4 *)a0)[0x66] = (*a1 & 0x1f) >> 4;
  ((uint4 *)a0)[0x67] = (*a1 & 0xf) >> 3;
  ((uint4 *)a0)[0x6c] = (*a1 & 7) >> 2;
  ((uint4 *)a0)[0x69] = (*a1 & 3) >> 1;
  ((uint4 *)a0)[0x72] = (uint4)(a1[1] >> 7);
  ((uint4 *)a0)[0x73] = (a1[1] & 0x7f) >> 6;
  ((uint4 *)a0)[0x74] = (a1[1] & 0x3f) >> 5;
  v1 = a1[1];
  ((unsigned int *)a0)[0x76] = 0x12;
  if (0x13 <= (v1 & 0x1f)) { // branch-flip
    ((unsigned int *)a0)[0x87] = 1;
    ((unsigned int *)a0)[0x75] = 0x12;
  }
  else {
    ((uint4 *)a0)[0x75] = v1 & 0x1f;
  }
  ((uint4 *)a0)[0x77] = (uint4)a1[2];
  ((uint4 *)a0)[0x78] = (uint4)a1[3];
  _ZN12CCanVolvoRzc8Temp2StrEi(a0,1);
  _ZN12CCanVolvoRzc8Temp2StrEi(a0,0);
  ((uint4 *)a0)[0x79] = a1[4] & 3;
  ((uint4 *)a0)[0x7a] = (a1[4] & 0xf) >> 2;
  if (!memcmp((void *)((int4)a0 + 0xf19),a1,5))
    return;
  memcpy((void *)((int4)a0 + 0xf19),a1,5);
  _ZN4CCan8HandleACEv(a0); // tail-call
  return;
}


// Function: CCanVolvoRzc::DealBaseInfo @ 0x1c274c
void CCanVolvoRzc::DealBaseInfo(void *a0,char *a1,unsigned int a2,unsigned int a3) // return-dupe
{
  uint1 v1;
  unsigned short v2; // r3
  int2 v3;
  
  if (*a1 == '\x05') {
    ((char *)a0)[0x438] = 1;
    ((char *)a0)[0x439] = 1;
    v1 = ((uint1 *)a0)[0xf18];
    ((uint1 *)a0)[0x43b] = (uint1)a1[1] >> 7;
    ((uint1 *)a0)[0x43a] = (uint1)(((uint4)(uint1)a1[1] << 0x19) >> 0x1f);
    ((uint1 *)a0)[0x43d] = (uint1)(((uint4)(uint1)a1[1] << 0x1a) >> 0x1f);
    ((uint1 *)a0)[0x43c] = (uint1)(((uint4)(uint1)a1[1] << 0x1b) >> 0x1f);
    ((uint1 *)a0)[0x43e] = (uint1)(((uint4)(uint1)a1[1] << 0x1c) >> 0x1f);
    ((uint1 *)a0)[0x43f] = (uint1)(((uint4)(uint1)a1[1] << 0x1d) >> 0x1f);
    if (v1 == (a1[1] & 0xfcU))
      return;
    ((uint1 *)a0)[0xf18] = a1[1] & 0xfcU;
    _ZN4CCan7GotoWinEi(a0,0x80,v1,a3); // tail-call
    return;
  }
  if (*a1 != '\b')
    return;
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(a0,a1);
  memcpy((void *)((int4)a0 + 0x442),&a1[1],2);
  v3 = -((int2 *)a0)[0x221];
  ((int2 *)a0)[0x221] = v3;
  if (0x21d <= v3) // branch-flip
    v2 = 0x21c;
  else {
    if (-0x21c <= v3) goto label_1c2804;
    v2 = 0xfde4;
  }
  ((unsigned short *)a0)[0x221] = v2;
label_1c2804:
  v3 = ((int2 *)a0)[0x221] << 1;
  ((int2 *)a0)[0x221] = v3;
  if (v3 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v3;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanVolvoRzc::DealVer @ 0x1c2824
void CCanVolvoRzc::DealVer(void *a0,char *a1)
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


// Function: CCanVolvoRzc::HandleCanCmd @ 0x1c285c
unsigned int CCanVolvoRzc::HandleCanCmd(unsigned int a0,void *a1,unsigned int a2,unsigned int a3)
{
  uint1 v1;
  int4 v2; // r1
  unsigned int v3; // r2
  
  v1 = ((uint1 *)a1)[1];
  v2 = (int4)a1 + 3;
  if (v1 != 0x23) { // branch-flip
    if (0x23 < v1) {
      if (v1 == 0x30) {
        _ZN12CCanVolvoRzc7DealVerEPh(a0,v2,0x30,a1,a3);
        return 0;
      }
      if (v1 != 0x7d) {
        if (v1 != 0x25)
          return 0;
        _ZN12CCanVolvoRzc6DealACEPh(a0,v2);
        return 0;
      }
      _ZN12CCanVolvoRzc12DealBaseInfoEPh();
      return 0;
    }
    if (v1 == 0x21) {
      _ZN12CCanVolvoRzc8DealPKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
      return 0;
    }
    if (v1 <= 0x21) {
      if (v1 != 0x20)
        return 0;
      _ZN12CCanVolvoRzc9DealSWKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
      return 0;
    }
    v3 = 1;
  }
  else {
    v3 = 0;
  }
  _ZN12CCanVolvoRzc9DealRadarEPhh(a0,v2,v3);
  return 0;
}


// Function: CCanVolvoRzc::SendSrcInfo @ 0x1c28b8
unsigned long long CCanVolvoRzc::SendSrcInfo(int4 *a0,uint4 a1,unsigned int a2) // ternary
{
  char v1; // r0
  unsigned int v2; // r0
  uint4 v3; // r0
  uint4 v4; // stack - 0x14
  unsigned long long v5;
  unsigned int v6; // stack - 0x10
  
  v4 = a1;
  v6 = a2;
  v5 = _Z12GetTickCountv(a0,a1);
  if (a0[0x3c9] + 800U <= (uint4)v5) { // branch-flip
    a0[0x3c9] = (uint4)v5;
    v3 = _Z13Can_GetUIModev((int4)((uint8)v5 >> 0x20));
    v1 = (2 <= (uint4)(v3 - 7U)) ? 0xc : 7; // branch-flip
    v4 = CONCAT31((undefined3)(v4 >> 8),v1) & 0xffff00ff;
    v2 = (**(code **)(*a0 + 0x2c))(a0,0xc0,&v4,2);
  }
  else {
    v2 = 0;
  }
  return CONCAT44(a0,v2);
}


// Function: CCanVolvoRzc::SendSourceInfo @ 0x1c28fc
unsigned int CCanVolvoRzc::SendSourceInfo(void)
{
  _ZN12CCanVolvoRzc11SendSrcInfoEv();
  return 0;
}


// Function: CCanVolvoRzc::Query @ 0x1c2906
void CCanVolvoRzc::Query(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x90,a1,a2,a3);
  return;
}


// Function: CCanVolvoRzc::AudioChg @ 0x1c2918
void CCanVolvoRzc::AudioChg(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x30))(a0,0x82,a1,*(code **)(*a0 + 0x30),a3);
  return;
}

