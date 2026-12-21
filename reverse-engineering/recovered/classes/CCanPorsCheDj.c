// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanPorsCheDj::CCanPorsCheDj @ 0x1ce214
unsigned int * CCanPorsCheDj::CCanPorsCheDj(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x250190;
  _ZN4CCan10SetCanTypeEj(a0,0x14f);
  memset(&a0[0x3c6],0,8);
  a0[0x10b] = 1;
  return a0;
}


// Function: CCanPorsCheDj::SendSourceInfo @ 0x1ce1d6
unsigned int CCanPorsCheDj::SendSourceInfo(void)
{
  return 0;
}


// Function: CCanPorsCheDj::Stop @ 0x1ce1da
unsigned int CCanPorsCheDj::Stop(void)
{
  _ZN4CCan10DisconnectEv();
  return 0;
}


// Function: CCanPorsCheDj::~CCanPorsCheDj @ 0x1ce1e4
unsigned int * CCanPorsCheDj::~CCanPorsCheDj(unsigned int *a0)
{
  *a0 = 0x250190;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanPorsCheDj::~CCanPorsCheDj @ 0x1ce200
unsigned int CCanPorsCheDj::~CCanPorsCheDj(unsigned int a0)
{
  _ZN13CCanPorsCheDjD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanPorsCheDj::DealSWKey @ 0x1ce24c
void CCanPorsCheDj::DealSWKey(unsigned int a0,uint4 a1,int4 a2)
{
  unsigned int v1; // r1
  
  if (a2 != 1) {
    _ZN4CCan10DealVolKeyEiiii(a0,1,2,a1,a2 == 2,a1,a2);
    return;
  }
  if (a1 != 5) { // branch-flip
    if (6 <= a1) { // branch-flip
      if (a1 != 7) { // branch-flip
        if (7 <= a1) { // branch-flip
          if (a1 != 8) { // branch-flip
            if (a1 != 0x24)
              return;
            v1 = 0x10003;
          }
          else {
            v1 = 0x1001b;
          }
        }
        else {
          v1 = 0x10054;
        }
      }
      else {
        v1 = 0x10000;
      }
    }
    else if (a1 != 2) { // branch-flip
      if (3 <= a1) { // branch-flip
        if (a1 != 3) { // branch-flip
          if (a1 != 4)
            return;
          v1 = 0x10044;
        }
        else {
          v1 = 0x10043;
        }
      }
      else {
        if (a1 != 1)
          return;
        v1 = 0x10001;
      }
    }
    else {
      v1 = 0x10002;
    }
  }
  else {
    v1 = 0x10005;
  }
  _ZN4CCan15HandleKeyDirectEi(a0,v1); // tail-call
  return;
}


// Function: CCanPorsCheDj::DealBaseInfo @ 0x1ce2e8
void CCanPorsCheDj::DealBaseInfo(void *a0,void *a1) // return-dupe
{
  uint1 v1;
  uint4 v2; // r2
  
  ((unsigned int *)a0)[5] = 1;
  ((unsigned int *)a0)[6] = 1;
  v1 = ((uint1 *)a1)[1];
  ((unsigned int *)a0)[0x19] = 0;
  v2 = (v1 & 0x3f) >> 4;
  ((unsigned int *)a0)[0x1a] = 0;
  ((unsigned int *)a0)[0x22] = 0;
  if (v2 == 1) {
    ((unsigned int *)a0)[0x19] = 1;
    return;
  }
  if (v2 != 2) {
    if (v2 != 3)
      return;
    ((unsigned int *)a0)[0x22] = 1;
    return;
  }
  ((unsigned int *)a0)[0x1a] = 1;
  return;
}


// Function: CCanPorsCheDj::DealCarInfo @ 0x1ce318
void CCanPorsCheDj::DealCarInfo(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[5] = 1;
  ((unsigned int *)a0)[6] = 1;
  ((int4 *)a0)[10] = (uint4)*a1 + (uint4)a1[1] * 0x100;
  ((int4 *)a0)[0xb] = (uint4)a1[2] + (uint4)a1[3] * 0x100;
  return;
}


// Function: CCanPorsCheDj::Temp2Str @ 0x1ce338
unsigned int CCanPorsCheDj::Temp2Str(void *a0,int4 a1,unsigned int a2,unsigned int a3)
{
  char *v1; // r1
  char *v2; // r4
  int4 v3; // r5
  float8 v4; // d4
  float8 v5; // d6
  float8 v6; // d7
  
  if (a1) { // branch-flip
    v2 = &((char *)a0)[0x1fc];
    v3 = ((int4 *)a0)[0x77];
  }
  else {
    v3 = ((int4 *)a0)[0x78];
    v2 = &((char *)a0)[0x204];
  }
  if (v3) { // branch-flip
    if (v3 != 0x1f) { // branch-flip
      if ((uint4)(v3 - 1U) <= 0x1b) {
        v5 = 0.5;
        v4 = (float8)(int8)(v3 - 1U);
        v6 = 16.0;
        if (_Z6GetYw3v()) { // branch-flip
          v6 = 32.0;
          v1 = "%.1f℉";
          v4 = v4 * 0.5 + 16.0;
          v5 = 1.8;
        }
        else {
          v1 = "%.1f℃";
        }
        v6 = v6 + v4 * v5;
        sprintf(v2,v1,SUB84(v6,0),(int4)(((union { double from; unsigned long long to; }){ .from = v6 }).to >> 0x20),a3);
        return 0;
      }
      v1 = "--";
    }
    else {
      v1 = "HI";
    }
  }
  else {
    v1 = "LO";
  }
  strcpy(v2,v1);
  return 0;
}


// Function: CCanPorsCheDj::DealAC @ 0x1ce3e8
void CCanPorsCheDj::DealAC(void *a0,uint1 *a1)
{
  uint1 v1;
  
  memset((void *)((int4)a0 + 0x184),0,0x158);
  ((unsigned int *)a0)[0x61] = 1;
  v1 = *a1;
  ((uint1 **)a0)[0x246] = a1;
  ((uint4 *)a0)[0x75] = v1 & 0xf;
  ((uint4 *)a0)[0x69] = (*a1 & 0x1f) >> 4;
  ((uint4 *)a0)[0x6c] = (*a1 & 0x3f) >> 5;
  ((uint4 *)a0)[99] = (*a1 & 0x7f) >> 6;
  v1 = *a1;
  ((uint1 **)a0)[0x246] = &a1[1];
  ((uint4 *)a0)[0x62] = (uint4)(v1 >> 7);
  ((uint4 *)a0)[0x72] = a1[1] & 1;
  ((uint4 *)a0)[0x73] = (a1[1] & 3) >> 1;
  ((uint4 *)a0)[0x74] = (a1[1] & 7) >> 2;
  ((uint4 *)a0)[0x96] = (a1[1] & 0xf) >> 3;
  ((uint4 *)a0)[0x97] = (a1[1] & 0x1f) >> 4;
  ((uint4 *)a0)[0x98] = (a1[1] & 0x3f) >> 5;
  ((uint4 *)a0)[0x6d] = (a1[1] & 0x7f) >> 6;
  ((uint4 *)a0)[0x9a] = (uint4)(a1[1] >> 7);
  ((uint4 *)a0)[0x77] = (uint4)a1[2];
  ((uint4 *)a0)[0x78] = (uint4)a1[3];
  _ZN13CCanPorsCheDj8Temp2StrEi(a0);
  _ZN13CCanPorsCheDj8Temp2StrEi(a0,0);
  ((uint1 **)a0)[0x246] = &a1[4];
  ((uint4 *)a0)[100] = a1[4] & 1;
  ((uint4 *)a0)[0x65] = (a1[4] & 3) >> 1;
  ((uint4 *)a0)[0x67] = (a1[4] & 7) >> 2;
  ((uint4 *)a0)[0xa5] = (a1[4] & 0xf) >> 3;
  ((uint4 *)a0)[0x9f] = (uint4)(a1[4] >> 4);
  ((uint1 **)a0)[0x246] = &a1[6];
  ((uint4 *)a0)[0x66] = (a1[6] & 7) >> 2;
  ((uint4 *)a0)[0x6a] = (a1[6] & 0xf) >> 3;
  if (memcmp((void *)((int4)a0 + 0xf18),a1,7)) {
    memcpy((void *)((int4)a0 + 0xf18),a1,7);
    _ZN4CCan8HandleACEv(a0); // tail-call
    return;
  }
  return;
}


// Function: CCanPorsCheDj::DealEPS @ 0x1ce51c
void CCanPorsCheDj::DealEPS(void *a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int2 v1; // r0
  int4 v2; // r2
  unsigned short v3; // r3
  
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(a0,a1);
  memcpy((void *)((int4)a0 + 0x442),a1,2);
  if (((char *)a1)[1] <= '\xff')
    ((int2 *)a0)[0x221] = 0x8000 - ((int2 *)a0)[0x221];
  v2 = ((int2 *)a0)[0x221];
  v3 = 0x2850;
  if ((0x2850 < v2) || (v3 = 0xd7b0, v2 <= -0x2851))
    ((unsigned short *)a0)[0x221] = v3;
  v1 = __aeabi_idiv(((int2 *)a0)[0x221] * 0x438,0x2850,v2,0x438,a3);
  ((int2 *)a0)[0x221] = v1;
  if (v1 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v1;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanPorsCheDj::DealVer @ 0x1ce5a4
void CCanPorsCheDj::DealVer(void *a0,char *a1)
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


// Function: CCanPorsCheDj::HandleCanCmd @ 0x1ce5dc
unsigned int CCanPorsCheDj::HandleCanCmd(void *a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x7
{
  uint1 v1;
  int4 v2; // r1
  
  v2 = (int4)a1 + 3;
  ((uint4 *)a0)[0x3bf] = (uint4)((uint1 *)a1)[2];
  v1 = ((uint1 *)a1)[1];
  if (v1 == 0x16) {
    _ZN13CCanPorsCheDj11DealCarInfoEPh(a0,v2,a1,0x16,a3);
    return 1;
  }
  if (0x16 < v1) {
    if (v1 == 0x26) {
      _ZN13CCanPorsCheDj7DealEPSEPh();
      return 1;
    }
    if (v1 != 0x30) {
      if (v1 != 0x24)
        return 1;
      _ZN13CCanPorsCheDj12DealBaseInfoEPh(a0,v2);
      return 1;
    }
    _ZN13CCanPorsCheDj7DealVerEPh(a0,v2,0x30);
    return 1;
  }
  if (v1 == 1) {
    _ZN13CCanPorsCheDj9DealSWKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
    return 1;
  }
  if (v1 != 3)
    return 1;
  _ZN13CCanPorsCheDj6DealACEPh(a0,v2);
  return 1;
}


// Function: CCanPorsCheDj::AirKey @ 0x1ce632
void CCanPorsCheDj::AirKey(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x71,a1,a2,a3);
  return;
}


// Function: CCanPorsCheDj::Query @ 0x1ce644
void CCanPorsCheDj::Query(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x30))(a0,0x90,a1,*(code **)(*a0 + 0x30),a3);
  return;
}


// Function: CCanPorsCheDj::SetCarType @ 0x1ce654
void CCanPorsCheDj::SetCarType(int4 *a0)
{
  int4 *v1;
  char v10; // stack - 0x24
  char v11; // stack - 0x23
  char v12; // stack - 0x22
  char v13; // stack - 0x21
  char v14; // stack - 0x20
  char v15; // stack - 0x1f
  char v16; // stack - 0x1e
  char v17; // stack - 0x1d
  char v18; // stack - 0x1c
  char v19; // stack - 0x1b
  char v2; // stack - 0x2c
  char v20; // stack - 0x1a
  char v21; // stack - 0x19
  char v22; // stack - 0x18
  int4 v23; // stack - 0x14
  char v3; // stack - 0x2b
  char v4; // stack - 0x2a
  char v5; // stack - 0x29
  char v6; // stack - 0x28
  char v7; // stack - 0x27
  char v8; // stack - 0x26
  char v9; // stack - 0x25
  
  v1 = dat_252818;
  v3 = 1;
  v5 = 1;
  v23 = *dat_252818;
  v6 = 3;
  v9 = 0xff;
  v2 = 0x23;
  v4 = 0;
  v11 = 0;
  v15 = 0;
  v16 = 0;
  v17 = 0;
  v18 = 0;
  v19 = 0;
  v20 = 0;
  v21 = 0;
  v22 = 0;
  v7 = 0x73;
  v13 = 1;
  v8 = 0xfb;
  v10 = 0xfb;
  v14 = 1;
  v12 = 8;
  (**(code **)(*a0 + 0x2c))(a0,0x72,&v2,0x15);
  if (v23 != *v1)
    __stack_chk_fail(); // no-return
  return;
}


// Function: CCanPorsCheDj::Start @ 0x1ce6e8
unsigned int CCanPorsCheDj::Start(int4 *a0)
{
  (**(code **)(*a0 + 0x18))();
  _Z5Sleepi(5);
  _ZN13CCanPorsCheDj10SetCarTypeEv(a0);
  _Z5Sleepi(5);
  return 0;
}

