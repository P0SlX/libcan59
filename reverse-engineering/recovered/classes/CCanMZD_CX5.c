// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanMZD_CX5::Query @ 0x15a452
void CCanMZD_CX5::Query(int4 *a0,unsigned int a1)
{
  unsigned int v1; // stack - 0xc
  
  v1 = a1;
  (**(code **)(*a0 + 0x2c))(a0,0x90,&v1,1,a0);
  return;
}


// Function: CCanMZD_CX5::CarSet @ 0x15a486
void CCanMZD_CX5::CarSet(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0xc6,&v1,2,a0);
  return;
}


// Function: CCanMZD_CX5::CCanMZD_CX5 @ 0x15a16c
unsigned int * CCanMZD_CX5::CCanMZD_CX5(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x24b020;
  _ZN4CCan10SetCanTypeEj(a0,0x70);
  a0[0x109] = 1;
  a0[0x108] = 1;
  ((char *)a0)[0xf26] = 0;
  memset(&a0[0x3c6],0,0xe);
  return a0;
}


// Function: CCanMZD_CX5::Stop @ 0x15a134
unsigned int CCanMZD_CX5::Stop(void)
{
  return 0;
}


// Function: CCanMZD_CX5::SendSourceInfo @ 0x15a138
unsigned int CCanMZD_CX5::SendSourceInfo(void)
{
  return 0;
}


// Function: CCanMZD_CX5::~CCanMZD_CX5 @ 0x15a13c
unsigned int * CCanMZD_CX5::~CCanMZD_CX5(unsigned int *a0)
{
  *a0 = 0x24b020;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanMZD_CX5::~CCanMZD_CX5 @ 0x15a158
unsigned int CCanMZD_CX5::~CCanMZD_CX5(unsigned int a0)
{
  _ZN11CCanMZD_CX5D2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanMZD_CX5::dealSWKey @ 0x15a1ac
void CCanMZD_CX5::dealSWKey(unsigned int a0,uint4 a1,int4 a2) // return-dupe x9
{
  unsigned int v1; // r1
  
  if (a1 == 0x84) {
    if (!a2)
      return;
    v1 = 0x10001; // return-dupe
    _ZN4CCan15HandleKeyDirectEi(a0,v1); // tail-call, return-dupe
    return;
  }
  if (a1 == 0x85) {
    if (!a2)
      return;
    v1 = 0x10002; // return-dupe
    _ZN4CCan15HandleKeyDirectEi(a0,v1);
    return;
  }
  if (a2 != 1)
    return;
  if (a1 != 0x10) {
    if (0x10 < a1) {
      if (a1 != 0x15) { // branch-flip
        if (0x16 <= a1) { // branch-flip
          if (a1 == 0x81) {
            v1 = 0x10035;
            _ZN4CCan15HandleKeyDirectEi(a0,v1);
            return;
          }
          if (0x81 < a1) {
            if (a1 != 0x82) { // branch-flip
              if (a1 != 0x83)
                return;
              v1 = 0x10015;
            }
            else {
              v1 = 0x1001b;
            }
            _ZN4CCan15HandleKeyDirectEi(a0,v1);
            return;
          }
          if (a1 != 0x16) {
            if (a1 != 0x17)
              return;
            v1 = 0x10047; // return-dupe
            _ZN4CCan15HandleKeyDirectEi(a0,v1);
            return;
          }
        }
        else if (a1 != 0x12) {
          if (0x12 <= a1) {
            if (a1 != 0x13) { // branch-flip
              if (a1 != 0x14)
                return;
              v1 = 0x1003f;
            }
            else {
              v1 = 0x1003e;
            }
            _ZN4CCan15HandleKeyDirectEi(a0,v1);
            return;
          }
          v1 = 0x10044; // return-dupe
          _ZN4CCan15HandleKeyDirectEi(a0,v1);
          return;
        }
        v1 = 0x1002c;
      }
      else {
        v1 = 0x10047;
      }
      _ZN4CCan15HandleKeyDirectEi(a0,v1);
      return;
    }
    if (a1 == 5) {
      v1 = 0x10003; // return-dupe
      _ZN4CCan15HandleKeyDirectEi(a0,v1);
      return;
    }
    if (5 < a1) {
      if (a1 != 8) {
        if (8 < a1) {
          if (a1 != 9) {
            if (a1 != 10)
              return;
            v1 = 0x10004;
            _ZN4CCan15HandleKeyDirectEi(a0,v1);
            return;
          }
          v1 = 0x10003;
          _ZN4CCan15HandleKeyDirectEi(a0,v1);
          return;
        }
        if (a1 != 6) {
          if (a1 != 7)
            return;
          v1 = 0x10005;
          _ZN4CCan15HandleKeyDirectEi(a0,v1);
          return;
        }
      }
      v1 = 0x10000;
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
    if (a1 == 3) {
      v1 = 0x10044;
      _ZN4CCan15HandleKeyDirectEi(a0,v1);
      return;
    }
    if (a1 != 4)
      return;
  }
  v1 = 0x10043;
  _ZN4CCan15HandleKeyDirectEi(a0,v1);
  return;
}


// Function: CCanMZD_CX5::calcRadar @ 0x15a2a8
char CCanMZD_CX5::calcRadar(unsigned int a0,int4 a1)
{
  uint4 v1; // r1
  
  v1 = a1 - 1U & 0xff;
  if (v1 <= 3)
    return *(char *)(v1 + 0x2426dc);
  return 0;
}


// Function: CCanMZD_CX5::dealRadar @ 0x15a2c0
void CCanMZD_CX5::dealRadar(void *a0,char *a1,int4 a2)
{
  char v1;
  unsigned int *v2; // r4
  unsigned long long v3;
  
  v2 = &((unsigned int *)a0)[0xb7];
  if (!a2)
    v2 = &((unsigned int *)a0)[0xbe];
  memset(v2,0,0x1c);
  v2[1] = 1;
  *v2 = 1;
  v1 = *a1;
  v2[2] = _ZN11CCanMZD_CX59calcRadarEh(a0,(uint1)v1);
  v1 = a1[1];
  v2[3] = _ZN11CCanMZD_CX59calcRadarEh(a0,(uint1)v1);
  v1 = a1[2];
  v2[4] = _ZN11CCanMZD_CX59calcRadarEh(a0,(uint1)v1);
  v3 = _ZN11CCanMZD_CX59calcRadarEh(a0,(uint1)a1[3]);
  v2[5] = (int4)v3;
  v2[6] = _Z12GetTickCountv((int4)v3,(int4)((uint8)v3 >> 0x20));
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanMZD_CX5::dealBaseInfo @ 0x15a31a
void CCanMZD_CX5::dealBaseInfo(void *a0,uint1 *a1) // return-dupe x2
{
  uint1 v1;
  uint1 v2;
  uint4 v3; // r3
  
  v1 = *a1;
  if (0 <= (int4)((uint4)v1 << 0x1f))
    return;
  v3 = v1 & 0xfc;
  v2 = (uint1)v3;
  *a1 = v2;
  if (((uint1 *)a0)[0xf26] == v3)
    return;
  ((uint1 *)a0)[0xf26] = v2;
  ((char *)a0)[0x438] = 1;
  ((char *)a0)[0x439] = 1;
  ((uint1 *)a0)[0x43b] = v2 >> 7;
  ((uint1 *)a0)[0x43a] = (uint1)((v3 << 0x19) >> 0x1f);
  ((uint1 *)a0)[0x43d] = (uint1)((v3 << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0x43c] = (uint1)((v3 << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0x43e] = (uint1)((v3 << 0x1c) >> 0x1f);
  ((uint1 *)a0)[0x43f] = (uint1)((v3 << 0x1d) >> 0x1f);
  if (!(v1 & 0xfc))
    return;
  _ZN4CCan7GotoWinEi(a0,0x80); // tail-call
  return;
}


// Function: CCanMZD_CX5::dealCarInfo @ 0x15a376
void CCanMZD_CX5::dealCarInfo(void *a0,uint1 *a1)
{
  memset((void *)((int4)a0 + 0xf18),0,0xe);
  ((char *)a0)[0xf18] = 1;
  ((char *)a0)[0xf19] = 1;
  ((uint1 *)a0)[0xf1a] = *a1 >> 5;
  ((uint1 *)a0)[0xf1b] = (uint1)(((uint4)*a1 << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0xf1c] = (uint1)(((uint4)*a1 << 0x1c) >> 0x1e);
  ((uint1 *)a0)[0xf1d] = *a1 & 3;
  ((uint1 *)a0)[0xf1e] = a1[1] >> 7;
  ((uint1 *)a0)[0xf1f] = (uint1)(((uint4)a1[1] << 0x19) >> 0x1e);
  ((uint1 *)a0)[0xf20] = (uint1)(((uint4)a1[1] << 0x1b) >> 0x1e);
  ((uint1 *)a0)[0xf21] = a1[1] & 7;
  ((uint1 *)a0)[0xf22] = a1[2] >> 7;
  ((uint1 *)a0)[0xf23] = (uint1)(((uint4)a1[2] << 0x19) >> 0x1d);
  ((uint1 *)a0)[0xf24] = (uint1)(((uint4)a1[2] << 0x1c) >> 0x1f);
  ((uint1 *)a0)[0xf25] = a1[2] & 7;
  return;
}


// Function: CCanMZD_CX5::HandleCanCmd @ 0x15a40c
unsigned int CCanMZD_CX5::HandleCanCmd(unsigned int a0,void *a1,unsigned int a2,unsigned int a3)
{
  uint1 v1;
  int4 v2; // r1
  unsigned int v3; // r2
  
  v2 = (int4)a1 + 3;
  v1 = ((uint1 *)a1)[1];
  if (v1 != 0x23) { // branch-flip
    if (0x23 < v1) {
      if (v1 == 0x24) {
        _ZN11CCanMZD_CX512dealBaseInfoEPh(a0,v2,a1,0x24,a3);
        return 0;
      }
      if (v1 != 0x32)
        return 0;
      _ZN11CCanMZD_CX511dealCarInfoEPh(a0,v2,0x32);
      return 0;
    }
    if (v1 == 0x20) {
      _ZN11CCanMZD_CX59dealSWKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
      return 0;
    }
    if (v1 != 0x22)
      return 0;
    v3 = 0;
  }
  else {
    v3 = 1;
  }
  _ZN11CCanMZD_CX59dealRadarEPhi(a0,v2,v3);
  return 0;
}


// Function: CCanMZD_CX5::QueryCarInfo @ 0x15a466
void CCanMZD_CX5::QueryCarInfo(unsigned int a0)
{
  _ZN11CCanMZD_CX55QueryEh(a0,0x32); // tail-call
  return;
}


// Function: CCanMZD_CX5::Start @ 0x15a46c
unsigned int CCanMZD_CX5::Start(int4 *a0)
{
  (**(code **)(*a0 + 0x18))();
  _Z5Sleepi(0x14);
  _ZN11CCanMZD_CX512QueryCarInfoEv(a0);
  return 0;
}

