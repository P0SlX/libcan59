// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanVolvoXc60Lz::Query @ 0x1ab432
void CCanVolvoXc60Lz::Query(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x82,a1,a2,a3);
  return;
}


// Function: CCanVolvoXc60Lz::Restor @ 0x1ab456
void CCanVolvoXc60Lz::Restor(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x30))(a0,0x93,a1,*(code **)(*a0 + 0x30),a3);
  return;
}


// Function: CCanVolvoXc60Lz::CarSet @ 0x1ab444
void CCanVolvoXc60Lz::CarSet(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x91,a1,a2,a3);
  return;
}


// Function: CCanVolvoXc60Lz::AmpSet @ 0x1ab464
void CCanVolvoXc60Lz::AmpSet(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x94,a1,a2,a3);
  return;
}


// Function: CCanVolvoXc60Lz::CCanVolvoXc60Lz @ 0x1aabf8
unsigned int * CCanVolvoXc60Lz::CCanVolvoXc60Lz(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x24e570;
  _ZN4CCan10SetCanTypeEj(a0,0x101);
  a0[0x109] = 1;
  a0[0x10b] = 1;
  a0[0x108] = 1;
  *(char *)&a0[0x3f8] = 0;
  memset((void *)((int4)a0 + 0xfe1),0,8);
  memset(&a0[0x3c6],0,0x4c);
  memset(&a0[0x3d9],0,0x60);
  memset(&a0[0x3f1],0,0x1c);
  return a0;
}


// Function: CCanVolvoXc60Lz::Stop @ 0x1aabaa
unsigned int CCanVolvoXc60Lz::Stop(void)
{
  return 0;
}


// Function: CCanVolvoXc60Lz::Start @ 0x1aabae
unsigned int CCanVolvoXc60Lz::Start(int4 *a0)
{
  _ZN4CCan10DisconnectEv();
  _Z5Sleepi(0x32);
  (**(code **)(*a0 + 0x18))(a0);
  return 0;
}


// Function: CCanVolvoXc60Lz::~CCanVolvoXc60Lz @ 0x1aabc8
unsigned int * CCanVolvoXc60Lz::~CCanVolvoXc60Lz(unsigned int *a0)
{
  *a0 = 0x24e570;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanVolvoXc60Lz::~CCanVolvoXc60Lz @ 0x1aabe4
unsigned int CCanVolvoXc60Lz::~CCanVolvoXc60Lz(unsigned int a0)
{
  _ZN15CCanVolvoXc60LzD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanVolvoXc60Lz::DealSWKey @ 0x1aac68
void CCanVolvoXc60Lz::DealSWKey(unsigned int a0,int4 a1,int4 a2,unsigned int a3) // return-dupe x2
{
  unsigned int v1; // r1
  
  if (a1 != 0x13) { // branch-flip
    if (a1 == 0x14) {
      if (!a2) {
        _ZN4CCan10DealVolKeyEiiii(a0,1,2,a1,a2 == 2); // return-dupe
        return;
      }
      v1 = 0x10059;
      _ZN4CCan15HandleKeyDirectEi(a0,v1,a2,a3,a0,a1); // crossjump-dupe
    }
  }
  else {
    v1 = 0x1005a;
    if (!a2) {
      _ZN4CCan10DealVolKeyEiiii(a0,1,2,a1,a2 == 2);
      return;
    }
    _ZN4CCan15HandleKeyDirectEi(a0,v1,a2,a3,a0,a1);
  }
  if (a2 == 1) {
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
      default:
        return;
      case 6:
        v1 = 0x10054;
        break;
      case 7:
        v1 = 0x10023;
        break;
      case 0x15:
        v1 = 0x1002c;
      
    }
    _ZN4CCan15HandleKeyDirectEi(a0,v1); // tail-call
    return;
  }
  _ZN4CCan10DealVolKeyEiiii(a0,1,2,a1,a2 == 2);
  return;
}


// Function: CCanVolvoXc60Lz::DealBaseInfo @ 0x1aad20
void CCanVolvoXc60Lz::DealBaseInfo(void *a0,uint1 *a1)
{
  ((char *)a0)[0x438] = 1;
  ((char *)a0)[0x439] = 1;
  ((uint1 *)a0)[0x43b] = *a1 >> 7;
  ((uint1 *)a0)[0x43a] = (uint1)(((uint4)*a1 << 0x19) >> 0x1f);
  ((uint1 *)a0)[0x43d] = (uint1)(((uint4)*a1 << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0x43c] = (uint1)(((uint4)*a1 << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0x43e] = (uint1)(((uint4)*a1 << 0x1c) >> 0x1f);
  ((uint1 *)a0)[0x43f] = (uint1)(((uint4)*a1 << 0x1d) >> 0x1f);
  if (((uint1 *)a0)[0xfe0] != (*a1 & 0xfc)) {
    ((uint1 *)a0)[0xfe0] = *a1 & 0xfc;
    _ZN4CCan7GotoWinEi(a0,0x80); // tail-call
    return;
  }
  return;
}


// Function: CCanVolvoXc60Lz::DealEPS @ 0x1aad80
void CCanVolvoXc60Lz::DealEPS(void *a0,char *a1) // return-dupe
{
  char v1;
  unsigned short v2; // r3
  int2 v3;
  
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(a0,a1);
  v1 = *a1;
  ((char *)a0)[0x443] = a1[1];
  ((char *)a0)[0x442] = v1;
  v3 = -((int2 *)a0)[0x221];
  ((int2 *)a0)[0x221] = v3;
  if (0x21d <= v3) // branch-flip
    v2 = 0x21c;
  else {
    if (-0x21c <= v3) goto label_1aadc8;
    v2 = 0xfde4;
  }
  ((unsigned short *)a0)[0x221] = v2;
label_1aadc8:
  v3 = ((int2 *)a0)[0x221] << 1;
  ((int2 *)a0)[0x221] = v3;
  if (v3 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v3;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanVolvoXc60Lz::CalcRadar @ 0x1aade8
char CCanVolvoXc60Lz::CalcRadar(unsigned int a0,int4 a1)
{
  uint4 v1; // r1
  
  v1 = a1 - 1U & 0xff;
  if (v1 <= 3)
    return *(char *)(v1 + 0x244f3e);
  return 0;
}


// Function: CCanVolvoXc60Lz::DealRadar @ 0x1aae00
void CCanVolvoXc60Lz::DealRadar(void *a0,char *a1,int4 a2)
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
  v2[2] = _ZN15CCanVolvoXc60Lz9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[1];
  v2[3] = _ZN15CCanVolvoXc60Lz9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[2];
  v2[4] = _ZN15CCanVolvoXc60Lz9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[3];
  v2[5] = _ZN15CCanVolvoXc60Lz9CalcRadarEh(a0,(uint1)v1);
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanVolvoXc60Lz::DealPKey @ 0x1aae5c
void CCanVolvoXc60Lz::DealPKey(unsigned int a0,uint4 a1,int4 a2) // return-dupe x8
{
  unsigned int v1; // r1
  int4 v2; // r1
  
  switch(a1) {
    case 0xe:
      v1 = 0x10002;
      if (!a2)
        return;
      break;
    case 0xf:
      v1 = 0x10001;
      if (!a2)
        return;
      break;
    case 0x10:
      v1 = 0x1005a;
      if (!a2)
        return;
      break;
    case 0x11:
      if (!a2)
        return;
      v1 = 0x10059;
      break;
    default:
      goto label_1aae98;
    
  }
  _ZN4CCan15HandleKeyDirectEi(a0,v1);
label_1aae98:
  if (a2 != 1)
    return;
  if (a1 != 9) { // branch-flip
    if (10 <= a1) { // branch-flip
      if (a1 != 0x30) { // branch-flip
        if (0x31 <= a1) { // branch-flip
          if (a1 != 0x3a) { // branch-flip
            if (0x3a <= a1) { // branch-flip
              if (a1 != 0x3b)
                return;
              v2 = 0x10011;
            }
            else {
              v2 = a1 + 0xffd6;
            }
          }
          else {
            v2 = 0x10010;
          }
        }
        else if (a1 != 0xb) { // branch-flip
          if (0xb <= a1) { // branch-flip
            if (a1 != 0xc) { // branch-flip
              if (a1 != 0xd)
                return;
              v2 = 0x10054;
            }
            else {
              v2 = 0x1001b;
            }
          }
          else {
            v2 = 0x10012;
          }
        }
        else {
          v2 = 0x1001c;
        }
      }
      else {
        v2 = 0x10006;
      }
    }
    else if (a1 != 4) { // branch-flip
      if (5 <= a1) { // branch-flip
        if (a1 != 6) { // branch-flip
          if (6 <= a1) { // branch-flip
            if (a1 != 7) { // branch-flip
              if (a1 != 8)
                return;
              v2 = 0x10047;
            }
            else {
              v2 = 0x10044;
            }
          }
          else {
            v2 = 0x10019;
          }
        }
        else {
          v2 = 0x10043;
        }
      }
      else if (a1 != 2) { // branch-flip
        if (3 <= a1) // branch-flip
          v2 = 0x10003;
        else {
          if (a1 != 1)
            return;
          v2 = 0x10034;
        }
      }
      else {
        v2 = 0x10055;
      }
    }
    else {
      v2 = 0x10005;
    }
  }
  else {
    v2 = 0x10023;
  }
  _ZN4CCan15HandleKeyDirectEi(a0,v2); // tail-call
  return;
}


// Function: CCanVolvoXc60Lz::Temp2Str @ 0x1aafa8
void CCanVolvoXc60Lz::Temp2Str(void *a0,int4 a1)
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
    if (v3 != 0x1f) {
      if (((int4 *)a0)[0x84]) { // branch-flip
        v4 = ((union { unsigned long long from; double to; }){ .from = CONCAT44(((int4 *)a0)[0x84],v3 + 0x3b) }).to;
        v2 = 0x22c0b6;
      }
      else {
        v2 = 0x22c0bc;
        v4 = (float8)(int8)v3 * 0.5 + 15.5;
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


// Function: CCanVolvoXc60Lz::DealAC @ 0x1ab014
void CCanVolvoXc60Lz::DealAC(void *a0,uint1 *a1)
{
  memset((void *)((int4)a0 + 0x184),0,0x158);
  ((unsigned int *)a0)[0x61] = 1;
  ((uint4 *)a0)[0x62] = (uint4)(*a1 >> 7);
  ((uint4 *)a0)[99] = (*a1 & 0x7f) >> 6;
  ((int4 *)a0)[100] = ((int4)((uint4)*a1 << 0x1a) >> 0x1f) + 1;
  ((uint4 *)a0)[0x66] = (*a1 & 0xf) >> 3;
  ((uint4 *)a0)[0x67] = (*a1 & 7) >> 2;
  ((uint4 *)a0)[0x72] = (uint4)(a1[1] >> 7);
  ((uint4 *)a0)[0x73] = (a1[1] & 0x7f) >> 6;
  ((uint4 *)a0)[0x74] = (a1[1] & 0x3f) >> 5;
  ((uint4 *)a0)[0x77] = (uint4)a1[2];
  ((uint4 *)a0)[0x78] = (uint4)a1[3];
  ((uint4 *)a0)[0x6c] = (uint4)(a1[4] >> 7);
  ((uint4 *)a0)[0x69] = (a1[4] & 0x7f) >> 6;
  ((uint4 *)a0)[0x84] = a1[4] & 1;
  ((uint4 *)a0)[0x79] = (a1[5] & 0x7f) >> 4;
  ((uint4 *)a0)[0x7a] = a1[5] & 7;
  ((uint4 *)a0)[0x75] = (uint4)a1[6];
  ((unsigned int *)a0)[0x76] = 0x12;
  _ZN15CCanVolvoXc60Lz8Temp2StrEi(a0,1);
  _ZN15CCanVolvoXc60Lz8Temp2StrEi(a0,0);
  if (memcmp((void *)((int4)a0 + 0xfe1),a1,7)) {
    memcpy((void *)((int4)a0 + 0xfe1),a1,7);
    _ZN4CCan8HandleACEv(a0); // tail-call
    return;
  }
  return;
}


// Function: CCanVolvoXc60Lz::DealVinInfo @ 0x1ab0f8
void CCanVolvoXc60Lz::DealVinInfo(void *a0,uint1 *a1)
{
  uint1 *v1;
  int4 v2; // r3
  
  ((unsigned int *)a0)[0x3c6] = 1;
  ((unsigned int *)a0)[0x3c7] = 1;
  v2 = 0;
  do {
    v1 = &a1[v2];
    v2 += 1;
    ((uint4 *)a0)[0x3c8] = (uint4)*v1;
    a0 = &((char *)a0)[4];
  } while (v2 != 0x11);
  return;
}


// Function: CCanVolvoXc60Lz::DealSetInfo @ 0x1ab114
void CCanVolvoXc60Lz::DealSetInfo(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x3d9] = 1;
  ((unsigned int *)a0)[0x3da] = 1;
  ((uint4 *)a0)[0x3db] = (uint4)*a1;
  ((uint4 *)a0)[0x3dc] = (uint4)(a1[1] >> 7);
  ((uint4 *)a0)[0x3dd] = (a1[1] & 0x7f) >> 6;
  ((uint4 *)a0)[0x3de] = (uint4)(a1[2] >> 7);
  ((uint4 *)a0)[0x3df] = (a1[2] & 0x7f) >> 6;
  ((uint4 *)a0)[0x3e0] = (a1[2] & 0x3f) >> 5;
  ((uint4 *)a0)[0x3e1] = (uint4)(a1[3] >> 7);
  ((uint4 *)a0)[0x3e2] = (a1[3] & 0x7f) >> 6;
  ((uint4 *)a0)[0x3e3] = (a1[3] & 0x3f) >> 4;
  ((uint4 *)a0)[0x3e4] = (a1[3] & 0xf) >> 2;
  ((uint4 *)a0)[0x3e5] = (a1[3] & 3) >> 1;
  ((uint4 *)a0)[0x3e6] = a1[3] & 1;
  ((uint4 *)a0)[999] = (uint4)(a1[4] >> 7);
  ((uint4 *)a0)[1000] = (uint4)a1[5];
  ((uint4 *)a0)[0x3e9] = (uint4)(a1[6] >> 7);
  ((uint4 *)a0)[0x3ea] = (a1[6] & 0x7f) >> 6;
  ((uint4 *)a0)[0x3eb] = (uint4)(a1[7] >> 7);
  ((uint4 *)a0)[0x3ec] = (a1[7] & 0x7f) >> 6;
  ((uint4 *)a0)[0x3ed] = (a1[7] & 0x3f) >> 5;
  ((uint4 *)a0)[0x3ee] = (uint4)(a1[8] >> 6);
  ((uint4 *)a0)[0x3ef] = (a1[8] & 0x3f) >> 5;
  ((uint4 *)a0)[0x3f0] = (a1[8] & 0x1f) >> 4;
  return;
}


// Function: CCanVolvoXc60Lz::DealCarStatus @ 0x1ab1e6
void CCanVolvoXc60Lz::DealCarStatus(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[5] = 1;
  ((unsigned int *)a0)[6] = 1;
  ((uint4 *)a0)[0x2c] = (*a1 & 0x3f) >> 5;
  ((uint4 *)a0)[0x1b] = (*a1 & 0x1f) >> 4;
  ((uint4 *)a0)[0x1f] = (*a1 & 0xf) >> 3;
  ((uint4 *)a0)[0x1c] = (uint4)(a1[2] >> 7);
  ((uint4 *)a0)[0x1d] = (a1[2] & 0x7f) >> 6;
  ((uint4 *)a0)[0x23] = (a1[2] & 0x3f) >> 5;
  ((uint4 *)a0)[0x24] = (a1[2] & 0x1f) >> 4;
  ((uint4 *)a0)[0x19] = (a1[2] & 0xf) >> 3;
  ((uint4 *)a0)[0x1a] = (a1[2] & 7) >> 2;
  ((uint4 *)a0)[0x21] = (a1[3] & 0x3f) >> 5;
  return;
}


// Function: CCanVolvoXc60Lz::DealMeterInfo @ 0x1ab244
void CCanVolvoXc60Lz::DealMeterInfo(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[5] = 1;
  ((unsigned int *)a0)[6] = 1;
  ((uint4 *)a0)[0x13] = (uint4)*a1;
  ((int4 *)a0)[0xb] = (uint4)a1[2] + (uint4)a1[1] * 0x100;
  ((int4 *)a0)[0x16] = (uint4)a1[5] + ((uint4)a1[4] + (uint4)a1[3] * 0x100) * 0x100;
  ((int4 *)a0)[10] = (uint4)a1[7] + (uint4)a1[6] * 0x100;
  ((int4 *)a0)[0x15] = (uint4)a1[9] + (uint4)a1[8] * 0x100;
  ((uint4 *)a0)[0x2f] = (uint4)a1[10];
  ((int4 *)a0)[0x30] = (uint4)a1[0xc] + (uint4)a1[0xb] * 0x100;
  ((int4 *)a0)[0x31] = (uint4)a1[0xe] + (uint4)a1[0xd] * 0x100;
  return;
}


// Function: CCanVolvoXc60Lz::DealAmpInfo @ 0x1ab29c
void CCanVolvoXc60Lz::DealAmpInfo(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x3f1] = 1;
  ((unsigned int *)a0)[0x3f2] = 1;
  ((uint4 *)a0)[0x3f3] = (uint4)*a1;
  ((uint4 *)a0)[0x3f4] = (uint4)a1[1];
  ((uint4 *)a0)[0x3f5] = (uint4)a1[2];
  ((uint4 *)a0)[0x3f6] = (uint4)a1[3];
  ((uint4 *)a0)[0x3f7] = (uint4)a1[4];
  return;
}


// Function: CCanVolvoXc60Lz::DealVer @ 0x1ab2c6
void CCanVolvoXc60Lz::DealVer(void *a0,char *a1)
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


// Function: CCanVolvoXc60Lz::HandleCanCmd @ 0x1ab2fe
unsigned int CCanVolvoXc60Lz::HandleCanCmd(unsigned int a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x9
{
  uint1 v1;
  int4 v2; // r1
  unsigned int v3; // r2
  
  v2 = (int4)a1 + 3;
  v1 = ((uint1 *)a1)[1];
  if (v1 == 0x30) {
    _ZN15CCanVolvoXc60Lz7DealEPSEPh(a0,v2,a1,0x30,a3);
    return 0;
  }
  if (0x30 < v1) {
    if (v1 == 0x7c) {
      _ZN15CCanVolvoXc60Lz11DealSetInfoEPh(a0,v2);
      return 0;
    }
    if (0x7c < v1) {
      if (v1 == 0x7e) {
        _ZN15CCanVolvoXc60Lz13DealMeterInfoEPh(a0,v2);
        return 0;
      }
      if (0x7e <= v1) {
        if (v1 != 0x7f)
          return 0;
        _ZN15CCanVolvoXc60Lz7DealVerEPh(a0,v2,0x7f);
        return 0;
      }
      _ZN15CCanVolvoXc60Lz13DealCarStatusEPh(a0,v2);
      return 0;
    }
    if (v1 == 0x7a) {
      _ZN15CCanVolvoXc60Lz11DealAmpInfoEPh(a0,v2);
      return 0;
    }
    if (v1 != 0x7b)
      return 0;
    _ZN15CCanVolvoXc60Lz11DealVinInfoEPh(a0,v2);
    return 0;
  }
  if (v1 != 0x23) { // branch-flip
    if (0x23 < v1) {
      if (v1 == 0x28) {
        _ZN15CCanVolvoXc60Lz12DealBaseInfoEPh(a0,v2);
        return 0;
      }
      if (v1 != 0x29) {
        if (v1 != 0x25)
          return 0;
        _ZN15CCanVolvoXc60Lz6DealACEPh(a0,v2);
        return 0;
      }
      _ZN15CCanVolvoXc60Lz8DealPKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
      return 0;
    }
    if (v1 == 0x21) {
      _ZN15CCanVolvoXc60Lz9DealSWKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
      return 0;
    }
    if (v1 != 0x22)
      return 0;
    v3 = 1;
  }
  else {
    v3 = 0;
  }
  _ZN15CCanVolvoXc60Lz9DealRadarEPhh(a0,v2,v3);
  return 0;
}


// Function: CCanVolvoXc60Lz::TimeSet @ 0x1ab3a0
void CCanVolvoXc60Lz::TimeSet(int4 *a0,unsigned int a1)
{
  int4 *v1;
  char v2 [16];
  char v3; // stack - 0x20
  unsigned long long v4;
  char v5; // stack - 0x1f
  char v6; // stack - 0x1e
  char v7; // stack - 0x1d
  char v8; // stack - 0x1a
  int4 v9; // stack - 0x14
  
  v1 = dat_252818;
  v9 = *dat_252818;
  v4 = _Z12GetTickCountv(a0,a1);
  if (dat_25bf4c + 800U <= (uint4)v4) {
    dat_25bf4c = _Z12GetTickCountv((uint4)v4,(int4)((uint8)v4 >> 0x20));
    memset(v2,0,0x10);
    _Z12GetLocalTimeP11_SYSTEMTIME(v2);
    v3 = 0;
    v5 = 0;
    v6 = 0;
    v7 = 0;
    v8 = 1;
    (**(code **)(*a0 + 0x2c))(a0,0x92,&v3,7);
  }
  if (v9 != *v1)
    __stack_chk_fail(); // no-return
  return;
}


// Function: CCanVolvoXc60Lz::SendSourceInfo @ 0x1ab428
unsigned int CCanVolvoXc60Lz::SendSourceInfo(unsigned int a0)
{
  _ZN15CCanVolvoXc60Lz7TimeSetEv(a0);
  return 0;
}

