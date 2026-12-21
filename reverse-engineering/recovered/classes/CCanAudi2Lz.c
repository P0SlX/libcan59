// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanAudi2Lz::CCanAudi2Lz @ 0x1e2340
unsigned int * CCanAudi2Lz::CCanAudi2Lz(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x251270;
  _ZN4CCan10SetCanTypeEj(a0,0x17d);
  _ZN4CCan13SetSubTypeMaxEj(a0,1);
  memset(&a0[0x3c6],0,0xbc);
  memset(&a0[0x3f5],0,0x14);
  a0[0x109] = 1;
  a0[0x108] = 1;
  a0[0x10b] = 1;
  memset(&a0[0x3fa],0,8);
  a0[7] = 1;
  *(char *)&a0[0x3fc] = 0;
  a0[0x3fd] = 0;
  return a0;
}


// Function: CCanAudi2Lz::TimeSet @ 0x1e2dc0
void CCanAudi2Lz::TimeSet(int4 *a0,unsigned int a1,char a2,char a3,char a4,char a5,char a6)
{
  char v1 [3]; // stack - 0x10
  char v2; // stack - 0xd
  unsigned short v3; // stack - 0xa
  unsigned int v4; // stack - 0xc
  
  v1[1] = a2;
  v1[0] = (char)a1;
  v1[2] = a3;
  v2 = a4;
  v3 = (unsigned short)((uint4)a1 >> 0x10);
  v4 = CONCAT11(a6,a5);
  (**(code **)(*a0 + 0x2c))(a0,0xc0,v1,6);
  return;
}


// Function: CCanAudi2Lz::CarSet @ 0x1e2df4
void CCanAudi2Lz::CarSet(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0xc0,&v1,2,a0);
  return;
}


// Function: CCanAudi2Lz::Query @ 0x1e2d3a
void CCanAudi2Lz::Query(int4 *a0,unsigned int a1)
{
  unsigned int v1; // stack - 0xc
  
  v1 = a1;
  (**(code **)(*a0 + 0x2c))(a0,0xff,&v1,1,a0);
  return;
}


// Function: CCanAudi2Lz::Stop @ 0x1e230c
unsigned int CCanAudi2Lz::Stop(void)
{
  return 0;
}


// Function: CCanAudi2Lz::~CCanAudi2Lz @ 0x1e2310
unsigned int * CCanAudi2Lz::~CCanAudi2Lz(unsigned int *a0)
{
  *a0 = 0x251270;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanAudi2Lz::~CCanAudi2Lz @ 0x1e232c
unsigned int CCanAudi2Lz::~CCanAudi2Lz(unsigned int a0)
{
  _ZN11CCanAudi2LzD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanAudi2Lz::DealKey @ 0x1e23b0
void CCanAudi2Lz::DealKey(unsigned int a0,uint4 a1,int4 a2) // ternary x2
{
  unsigned int v1;
  bool v2;
  
  if (a1 != 0x82) { // branch-flip
    if (0x82 < a1) {
      if (a1 == 0x91) {
        v1 = 0x10001;
        goto label_1e23dc;
      }
      if (a1 != 0x92) goto label_1e23fe;
      if (!a2)
        return;
      v1 = 0x10002;
      goto label_1e23f6;
    }
    if (a1 == 0x81) {
      v1 = 0x10059;
      goto label_1e23dc;
    }
label_1e23fe:
    v2 = 0;
  }
  else {
    v1 = 0x1005a;
label_1e23dc:
    if (!a2)
      return;
label_1e23f6:
    _ZN4CCan15HandleKeyDirectEi(a0,v1);
    v2 = 1;
  }
  if (a2 != 1)
    return;
  if (v2)
    return;
  if (a1 != 0x23) {
    if (a1 <= 0x23) {
      if (a1 == 7) {
        v1 = 0x10000;
        _ZN4CCan15HandleKeyDirectEi(a0,v1); // return-dupe, tail-call
        return;
      }
      if (8 <= a1) { // branch-flip
        if (a1 == 0xb) {
          v1 = 0x10002;
          _ZN4CCan15HandleKeyDirectEi(a0,v1);
          return;
        }
        if (a1 <= 0xb) {
          if (a1 != 9) {
            v1 = (10 <= a1) ? 0x10001 : 0x10054; // branch-flip
            _ZN4CCan15HandleKeyDirectEi(a0,v1);
            return;
          }
          v1 = 0x1001b; // return-dupe
          _ZN4CCan15HandleKeyDirectEi(a0,v1);
          return;
        }
        if (a1 == 0x21) {
          v1 = 0x10029; // return-dupe
          _ZN4CCan15HandleKeyDirectEi(a0,v1);
          return;
        }
        if (a1 <= 0x21) {
          v2 = a1 == 0xc;
          goto label_1e2466;
        }
      }
      else {
        if (a1 == 3) {
          v1 = 0x10044; // return-dupe
          _ZN4CCan15HandleKeyDirectEi(a0,v1);
          return;
        }
        if (a1 <= 3) {
          if (a1 == 1) {
            v1 = 0x10005;
            _ZN4CCan15HandleKeyDirectEi(a0,v1);
            return;
          }
          if (a1 != 2)
            return;
          v1 = 0x10043; // return-dupe
          _ZN4CCan15HandleKeyDirectEi(a0,v1);
          return;
        }
        if (a1 == 5) {
          v1 = 0x10003; // return-dupe
          _ZN4CCan15HandleKeyDirectEi(a0,v1);
          return;
        }
        if (5 < a1) {
          v1 = 0x10029;
          _ZN4CCan15HandleKeyDirectEi(a0,v1);
          return;
        }
      }
      v1 = 0x10055;
      _ZN4CCan15HandleKeyDirectEi(a0,v1);
      return;
    }
    if (a1 == 0x2f) {
      v1 = 0x10023;
      _ZN4CCan15HandleKeyDirectEi(a0,v1);
      return;
    }
    if (0x2f < a1) {
      if (a1 == 0x71) {
        v1 = 0x10043;
        _ZN4CCan15HandleKeyDirectEi(a0,v1);
        return;
      }
      if (a1 <= 0x71) {
        if (a1 != 0x38) { // branch-flip
          if (a1 != 0x58) { // branch-flip
            if (a1 != 0x30)
              return;
            v1 = 0x1003e;
          }
          else {
            v1 = 0x10014;
          }
        }
        else {
          v1 = 0x10016;
        }
        _ZN4CCan15HandleKeyDirectEi(a0,v1);
        return;
      }
      if (a1 != 0x75) {
        if (a1 != 0x77) { // branch-flip
          if (a1 != 0x73)
            return;
          v1 = 0x10011;
        }
        else {
          v1 = 0x10010;
        }
        _ZN4CCan15HandleKeyDirectEi(a0,v1);
        return;
      }
      v1 = 0x10044;
      _ZN4CCan15HandleKeyDirectEi(a0,v1);
      return;
    }
    if (a1 != 0x26) {
      if (0x27 <= a1) { // branch-flip
        if (a1 == 0x28) {
          v1 = (_ZNK4CCan13GetCanSubTypeEv(a0) != 1) ? 0x10047 : 0x10035; // branch-flip
          _ZN4CCan15HandleKeyDirectEi(a0,v1);
          return;
        }
        if (0x28 <= a1) {
          if (a1 != 0x2c)
            return;
          v1 = 0x1003f;
          _ZN4CCan15HandleKeyDirectEi(a0,v1);
          return;
        }
        if (_ZNK4CCan13GetCanSubTypeEv(a0) == 1) {
          v1 = 0x10063; // return-dupe
          _ZN4CCan15HandleKeyDirectEi(a0,v1);
          return;
        }
      }
      else {
        if (a1 != 0x24) {
          v2 = a1 == 0x25;
label_1e2466:
          if (!v2)
            return;
          v1 = 0x1001b;
          _ZN4CCan15HandleKeyDirectEi(a0,v1);
          return;
        }
        if (_ZNK4CCan13GetCanSubTypeEv(a0) != 1) {
          v1 = 0x10063;
          _ZN4CCan15HandleKeyDirectEi(a0,v1);
          return;
        }
      }
      v1 = 0x10003;
      _ZN4CCan15HandleKeyDirectEi(a0,v1);
      return;
    }
  }
  v1 = 0x1001c;
  _ZN4CCan15HandleKeyDirectEi(a0,v1);
  return;
}


// Function: CCanAudi2Lz::DealDoor @ 0x1e2598
void CCanAudi2Lz::DealDoor(void *a0,uint1 *a1,unsigned int a2,unsigned int a3)
{
  uint1 v1;
  uint1 v2;
  uint1 v3; // r3
  
  memset((void *)((int4)a0 + 0x438),0,8);
  ((char *)a0)[0x439] = 1;
  ((char *)a0)[0x438] = 1;
  v2 = ((uint1 *)a0)[0xff0];
  ((uint1 *)a0)[0x43a] = (uint1)(((uint4)*a1 << 0x19) >> 0x1f);
  ((uint1 *)a0)[0x43b] = *a1 >> 7;
  ((uint1 *)a0)[0x43c] = (uint1)(((uint4)*a1 << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0x43d] = (uint1)(((uint4)*a1 << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0x43e] = (uint1)(((uint4)*a1 << 0x1c) >> 0x1f);
  ((uint1 *)a0)[0x43f] = (uint1)(((uint4)*a1 << 0x1d) >> 0x1f);
  v1 = *a1;
  v3 = v1 & 0xfe;
  if ((v2 != v3) && (((uint1 *)a0)[0xff0] = v3, v1 & 0xfe)) {
    _ZN4CCan7GotoWinEi(a0,0x80,v2,a3); // tail-call
    return;
  }
  return;
}


// Function: CCanAudi2Lz::_Temp2Str @ 0x1e2614
unsigned int CCanAudi2Lz::_Temp2Str(void *a0,int4 a1,int4 a2)
{
  char *v1; // r0
  char *v2; // r1
  int4 v3; // r4
  float8 v4; // d7
  
  if (a1) { // branch-flip
    v1 = &((char *)a0)[0x1fc];
    v3 = ((int4 *)a0)[0x77];
  }
  else {
    v3 = ((int4 *)a0)[0x78];
    v1 = &((char *)a0)[0x204];
  }
  if (v3) { // branch-flip
    if (v3 != 0x1f) { // branch-flip
      if (v3 <= 0x1c) {
        if (!a2) {
          v4 = (float8)(int8)v3 * 0.5 + 15.5;
          sprintf(v1,"%.1f℃",SUB84(v4,0),(int4)(((union { double from; unsigned long long to; }){ .from = v4 }).to >> 0x20));
          return 0;
        }
        sprintf(v1,"%.d℉",v3 + 0x3b);
        return 0;
      }
      v2 = "--";
    }
    else {
      v2 = "HI";
    }
  }
  else {
    v2 = "LO";
  }
  strcpy(v1,v2);
  return 0;
}


// Function: CCanAudi2Lz::DealAC @ 0x1e2698
unsigned int CCanAudi2Lz::DealAC(void *a0,uint1 *a1) // return-dupe
{
  uint1 v1;
  
  if (!memcmp(a1,(void *)((int4)a0 + 0xfe8),7))
    return 0;
  memcpy((void *)((int4)a0 + 0xfe8),a1,7);
  memset((void *)((int4)a0 + 0x184),0,0x158);
  ((unsigned int *)a0)[0x61] = 1;
  ((uint4 *)a0)[0x62] = (uint4)(*a1 >> 7);
  ((uint4 *)a0)[0x6f] = (uint4)(a1[1] >> 7);
  ((uint4 *)a0)[0x73] = (a1[1] & 0x7f) >> 6;
  ((uint4 *)a0)[0x74] = (a1[1] & 0x3f) >> 5;
  v1 = a1[1];
  ((uint4 *)a0)[0x75] = v1 & 0xf;
  ((uint4 *)a0)[0x9f] = v1 & 0xf;
  ((unsigned int *)a0)[0x76] = 0xc;
  ((uint4 *)a0)[0x77] = (uint4)a1[2];
  ((uint4 *)a0)[0x78] = (uint4)a1[3];
  _ZN11CCanAudi2Lz9_Temp2StrEii(a0,1,a1[4] & 1);
  _ZN11CCanAudi2Lz9_Temp2StrEii(a0,0,a1[4] & 1);
  ((uint4 *)a0)[0x79] = (a1[5] & 0x7f) >> 4;
  ((uint4 *)a0)[0x7a] = a1[5] & 7;
  ((uint4 *)a0)[0x9e] = (uint4)(a1[6] >> 7);
  ((uint4 *)a0)[0x97] = (a1[6] & 0x7f) >> 6;
  v1 = a1[6];
  ((unsigned int *)a0)[0x99] = 1;
  ((uint4 *)a0)[0x98] = (v1 & 0x3f) >> 5;
  _ZN4CCan8HandleACEv(a0);
  return 0;
}


// Function: CCanAudi2Lz::DealEPS @ 0x1e276c
void CCanAudi2Lz::DealEPS(void *a0,char *a1,unsigned int a2,unsigned int a3) // return-dupe x2
{
  int2 v1;
  int4 v2; // r2
  unsigned short v3; // r3
  
  if ('\0' <= *a1)
    return;
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(a0,a1);
  memcpy((void *)((int4)a0 + 0x442),&a1[1],2);
  v1 = ((int2 *)a0)[0x221];
  v3 = 0x14ff;
  ((int2 *)a0)[0x221] = -v1;
  v2 = -v1;
  if ((0x14ff < v2) || (v3 = 0xeb01, v2 <= -0x1500))
    ((unsigned short *)a0)[0x221] = v3;
  v1 = __aeabi_idiv(((int2 *)a0)[0x221] * 0x438,0x14ff,v2,0x438,a3);
  ((int2 *)a0)[0x221] = v1;
  if (v1 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v1;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanAudi2Lz::CalcRadar @ 0x1e27e8
uint4 CCanAudi2Lz::CalcRadar(unsigned int a0,uint4 a1)
{
  if (0xb <= a1)
    a1 = 0;
  return a1;
}


// Function: CCanAudi2Lz::DealRadar @ 0x1e27f2
void CCanAudi2Lz::DealRadar(void *a0,char *a1)
{
  char v1;
  
  memset((void *)((int4)a0 + 0x2f8),0,0x1c);
  ((unsigned int *)a0)[0xbf] = 1;
  ((unsigned int *)a0)[0xbe] = 1;
  ((unsigned int *)a0)[0xc4] = _Z12GetTickCountv();
  v1 = *a1;
  ((unsigned int *)a0)[0xc0] = _ZN11CCanAudi2Lz9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[1];
  ((unsigned int *)a0)[0xc1] = _ZN11CCanAudi2Lz9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[2];
  ((unsigned int *)a0)[0xc2] = _ZN11CCanAudi2Lz9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[3];
  ((unsigned int *)a0)[0xc3] = _ZN11CCanAudi2Lz9CalcRadarEh(a0,(uint1)v1);
  memset((void *)((int4)a0 + 0x2dc),0,0x1c);
  ((unsigned int *)a0)[0xb8] = 1;
  ((unsigned int *)a0)[0xb7] = 1;
  ((unsigned int *)a0)[0xbd] = _Z12GetTickCountv();
  v1 = a1[4];
  ((unsigned int *)a0)[0xb9] = _ZN11CCanAudi2Lz9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[5];
  ((unsigned int *)a0)[0xba] = _ZN11CCanAudi2Lz9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[6];
  ((unsigned int *)a0)[0xbb] = _ZN11CCanAudi2Lz9CalcRadarEh(a0,(uint1)v1);
  v1 = a1[7];
  ((unsigned int *)a0)[0xbc] = _ZN11CCanAudi2Lz9CalcRadarEh(a0,(uint1)v1);
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanAudi2Lz::DealOutTemp @ 0x1e28a0
void CCanAudi2Lz::DealOutTemp(void *a0,uint1 *a1)
{
  uint4 v1; // r2
  
  ((unsigned int *)a0)[0x114] = 1;
  ((unsigned int *)a0)[0x115] = 1;
  ((uint4 *)a0)[0x117] = *a1 & 1;
  v1 = (int2)((uint2)a1[1] + (uint2)a1[2] * 0x100);
  ((int4 *)a0)[0x116] = v1;
  if (0x8f3 <= v1 + 0x244U)
    ((unsigned int *)a0)[0x116] = 0xfffffc18;
  __android_log_print(3,"[lgb]CanNative","m_OutTemp.Val = %d",((unsigned int *)a0)[0x116]);
  return;
}


// Function: CCanAudi2Lz::DealWarnMsg @ 0x1e28f8
void CCanAudi2Lz::DealWarnMsg(void *a0,uint1 *a1)
{
  int4 v1; // r4
  int4 v2; // r5
  
  ((unsigned int *)a0)[5] = 1;
  ((unsigned int *)a0)[6] = 1;
  ((uint4 *)a0)[0x1b] = (*a1 & 0x1f) >> 4;
  ((uint4 *)a0)[0x1f] = (*a1 & 0xf) >> 3;
  ((uint4 *)a0)[0x2c] = (*a1 & 7) >> 2;
  ((uint4 *)a0)[0x2b] = *a1 & 1;
  ((uint4 *)a0)[0x18] = (uint4)a1[1];
  ((uint4 *)a0)[0x1c] = (uint4)(a1[2] >> 7);
  ((uint4 *)a0)[0x1d] = (a1[2] & 0x7f) >> 6;
  ((uint4 *)a0)[0x23] = (a1[2] & 0x3f) >> 5;
  ((uint4 *)a0)[0x24] = (a1[2] & 0x1f) >> 4;
  v2 = -((int4)((uint4)a1[2] << 0x1c) >> 0x1f);
  ((int4 *)a0)[0x19] = v2;
  v1 = -((int4)((uint4)a1[2] << 0x1d) >> 0x1f);
  ((int4 *)a0)[0x1a] = v1;
  if ((v2) && (v1)) {
    ((unsigned int *)a0)[0x22] = 1;
    ((unsigned int *)a0)[0x19] = 0;
    ((unsigned int *)a0)[0x1a] = 0;
  }
  else {
    ((unsigned int *)a0)[0x22] = 0;
  }
  ((uint4 *)a0)[0x21] = (a1[3] & 0x3f) >> 5;
  return;
}


// Function: CCanAudi2Lz::DealMeterMsg @ 0x1e2978
void CCanAudi2Lz::DealMeterMsg(void *a0,void *a1)
{
  ((unsigned int *)a0)[5] = 1;
  ((unsigned int *)a0)[6] = 1;
  ((int4 *)a0)[0xb] = (uint4)((uint1 *)a1)[2] + (uint4)((uint1 *)a1)[1] * 0x100;
  ((int4 *)a0)[0x16] = (uint4)((uint1 *)a1)[5] + ((uint4)((uint1 *)a1)[4] + (uint4)((uint1 *)a1)[3] * 0x100) * 0x100;
  ((int4 *)a0)[10] = (uint4)((uint1 *)a1)[7] + (uint4)((uint1 *)a1)[6] * 0x100;
  ((int4 *)a0)[0x15] = (uint4)((uint1 *)a1)[9] + (uint4)((uint1 *)a1)[8] * 0x100;
  return;
}


// Function: CCanAudi2Lz::DealSet @ 0x1e29ae
void CCanAudi2Lz::DealSet(void *a0,uint1 *a1)
{
  ((char *)a0)[0xf18] = 1;
  ((char *)a0)[0xf19] = 1;
  ((uint4 *)a0)[0x3c7] = (uint4)(*a1 >> 7);
  ((uint4 *)a0)[0x3c8] = (*a1 & 0x7f) >> 4;
  ((uint4 *)a0)[0x3c9] = (*a1 & 0xf) >> 3;
  ((uint4 *)a0)[0x3ca] = (*a1 & 7) >> 2;
  ((uint4 *)a0)[0x3cb] = (*a1 & 3) >> 1;
  ((uint4 *)a0)[0x3cc] = *a1 & 1;
  ((uint4 *)a0)[0x3cd] = (uint4)(a1[1] >> 7);
  ((uint4 *)a0)[0x3ce] = (a1[1] & 0x7f) >> 6;
  ((uint4 *)a0)[0x3cf] = (a1[1] & 0x3f) >> 5;
  ((uint4 *)a0)[0x3d0] = (a1[1] & 0x1f) >> 4;
  ((uint4 *)a0)[0x3d1] = (a1[1] & 0xf) >> 3;
  ((uint4 *)a0)[0x3d2] = (a1[1] & 7) >> 2;
  ((uint4 *)a0)[0x3d3] = (a1[1] & 3) >> 1;
  ((uint4 *)a0)[0x3d4] = a1[1] & 1;
  ((uint4 *)a0)[0x3d5] = (uint4)a1[2];
  ((uint4 *)a0)[0x3d6] = (uint4)(a1[3] >> 4);
  ((uint4 *)a0)[0x3d7] = a1[3] & 0xf;
  ((uint4 *)a0)[0x3d8] = (uint4)(a1[4] >> 4);
  ((uint4 *)a0)[0x3d9] = a1[4] & 0xf;
  ((uint4 *)a0)[0x3da] = (uint4)(a1[5] >> 7);
  ((uint4 *)a0)[0x3db] = (a1[5] & 0x7f) >> 6;
  ((uint4 *)a0)[0x3dc] = (a1[5] & 0x3f) >> 5;
  ((uint4 *)a0)[0x3dd] = (a1[5] & 0x1f) >> 4;
  ((uint4 *)a0)[0x3de] = (a1[5] & 0xf) >> 2;
  ((uint4 *)a0)[0x3df] = a1[5] & 3;
  ((uint4 *)a0)[0x3e0] = (uint4)a1[6];
  ((uint4 *)a0)[0x3e1] = (uint4)(a1[7] >> 6);
  ((uint4 *)a0)[0x3e2] = (a1[7] & 0x3f) >> 5;
  ((uint4 *)a0)[0x3e3] = (a1[7] & 0x1f) >> 4;
  ((uint4 *)a0)[0x3e4] = (a1[7] & 0xf) >> 3;
  ((uint4 *)a0)[0x3e5] = (a1[7] & 7) >> 2;
  ((uint4 *)a0)[0x3e6] = (a1[7] & 3) >> 1;
  ((uint4 *)a0)[999] = a1[7] & 1;
  ((uint4 *)a0)[1000] = (uint4)(a1[8] >> 7);
  ((uint4 *)a0)[0x3e9] = (a1[8] & 0x7f) >> 6;
  ((uint4 *)a0)[0x3ea] = (a1[8] & 0x3f) >> 5;
  ((uint4 *)a0)[0x3eb] = a1[8] & 0x1f;
  ((uint4 *)a0)[0x3ec] = (uint4)(a1[9] >> 7);
  ((uint4 *)a0)[0x3ed] = (a1[9] & 0x7f) >> 6;
  ((uint4 *)a0)[0x3ee] = (a1[9] & 0x3f) >> 5;
  ((uint4 *)a0)[0x3ef] = (a1[9] & 0x1f) >> 4;
  ((uint4 *)a0)[0x3f0] = (a1[9] & 0xf) >> 3;
  ((uint4 *)a0)[0x3f1] = (a1[9] & 7) >> 2;
  ((uint4 *)a0)[0x3f2] = (a1[9] & 3) >> 1;
  ((uint4 *)a0)[0x3f3] = a1[9] & 1;
  ((uint4 *)a0)[0x3f4] = (uint4)(a1[10] >> 5);
  return;
}


// Function: CCanAudi2Lz::DealVer @ 0x1e2b6c
void CCanAudi2Lz::DealVer(void *a0,int4 a1)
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


// Function: CCanAudi2Lz::DealMaintenanceInfo @ 0x1e2bba
void CCanAudi2Lz::DealMaintenanceInfo(void *a0,uint1 *a1)
{
  ((char *)a0)[0xfd4] = 1;
  ((char *)a0)[0xfd5] = 1;
  ((int4 *)a0)[0x3f6] = (uint4)a1[1] + (uint4)*a1 * 0x100;
  ((int4 *)a0)[0x3f7] = (uint4)a1[3] + (uint4)a1[2] * 0x100;
  ((int4 *)a0)[0x3f8] = (uint4)a1[5] + (uint4)a1[4] * 0x100;
  ((int4 *)a0)[0x3f9] = (uint4)a1[7] + (uint4)a1[6] * 0x100;
  return;
}


// Function: CCanAudi2Lz::HandleCanCmd @ 0x1e2bf6
unsigned int CCanAudi2Lz::HandleCanCmd(void *a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x14
{
  uint1 v1;
  
  ((uint4 *)a0)[0x3bf] = (uint4)((uint1 *)a1)[2];
  v1 = ((uint1 *)a1)[1];
  if (v1 == 9) {
    _ZN11CCanAudi2Lz11DealOutTempEPh(a0,(int4)a1 + 3,a2,9,a3);
    return 0;
  }
  if (9 < v1) {
    if (v1 == 0x7d) {
      _ZN11CCanAudi2Lz11DealWarnMsgEPh(a0,(int4)a1 + 3);
      return 0;
    }
    if (0x7d < v1) {
      if (v1 == 0x7e) {
        _ZN11CCanAudi2Lz12DealMeterMsgEPh(a0,(int4)a1 + 3);
        return 0;
      }
      if (v1 != 0x7f)
        return 0;
      _ZN11CCanAudi2Lz7DealVerEPh(a0,(int4)a1 + 3);
      return 0;
    }
    if (v1 == 0xd) {
      _ZN11CCanAudi2Lz7DealSetEPh(a0,(int4)a1 + 3);
      return 0;
    }
    if (v1 != 0xe)
      return 0;
    _ZN11CCanAudi2Lz19DealMaintenanceInfoEPh(a0,(int4)a1 + 3);
    return 0;
  }
  if (v1 == 4) {
    _ZN11CCanAudi2Lz9DealRadarEPh(a0,(int4)a1 + 3);
    return 0;
  }
  if (4 < v1) {
    if (v1 == 5) {
      _ZN11CCanAudi2Lz7DealEPSEPh(a0,(int4)a1 + 3);
      return 0;
    }
    if (v1 != 8)
      return 0;
    _ZN11CCanAudi2Lz8DealDoorEPh(a0,(int4)a1 + 3);
    return 0;
  }
  if (v1 == 2) {
    _ZN11CCanAudi2Lz7DealKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
    return 0;
  }
  if (v1 != 3)
    return 0;
  _ZN11CCanAudi2Lz6DealACEPh(a0,(int4)a1 + 3);
  return 0;
}


// Function: CCanAudi2Lz::SendSrc @ 0x1e2c98
void CCanAudi2Lz::SendSrc(int4 *a0,uint4 a1,unsigned int a2) // return-dupe, ternary
{
  unsigned int v1; // r0
  char v2; // r3
  int4 *v3; // stack - 0x18
  unsigned long long v4;
  uint4 v5; // stack - 0x14
  unsigned int v6; // stack - 0x10
  
  v3 = a0;
  v5 = a1;
  v6 = a2;
  v4 = _Z12GetTickCountv(a0,a1);
  if ((uint4)v4 <= a0[0x3fd] + 400U)
    return;
  a0[0x3fd] = (uint4)v4;
  v3 = NULL;
  v5 &= 0xffffff00;
  v1 = _Z13Can_GetUIModev((int4)((uint8)v4 >> 0x20));
  switch(v1) {
    case 1:
      v3 = (unsigned int)CONCAT31(v3._1_3_,1);
      _ZN4CCan12GetRadioInfoEv(a0);
      v2 = (4 <= *(uint1 *)&a0[0x32a]) ? 0x10 : 0; // branch-flip
      v3._0_2_ = CONCAT11(v2,(char)v3);
      v3._0_3_ = CONCAT12((char)((uint4)a0[0x32b] >> 8),(unsigned short)v3);
      v3 = (unsigned int)CONCAT13((char)a0[0x32b],(undefined3)v3);
      v5 = CONCAT31(v5._1_3_,((char *)a0)[0xca9]);
      (**(code **)(*a0 + 0x2c))(a0,0xc1,&v3,5); // return-dupe
      return;
    case 2:
      v2 = 2;
      break;
    case 3:
    case 4:
      v2 = 8;
      break;
    default:
      v3 = (unsigned int)CONCAT31(v3._1_3_,7);
      (**(code **)(*a0 + 0x2c))(a0,0xc1,&v3,5);
      return;
    
  }
  v3 = (unsigned int)CONCAT31(v3._1_3_,v2);
  _ZN4CCan12GetMediaInfoEv(a0);
  if ((*(char *)&a0[0x1ee]) && (a0[0x1ef]))
    v3._0_2_ = CONCAT11((char)*(unsigned short *)&a0[0x1f0],(char)v3);
  (**(code **)(*a0 + 0x2c))(a0,0xc1,&v3,5);
  return;
}


// Function: CCanAudi2Lz::QueryEps @ 0x1e2d4e
void CCanAudi2Lz::QueryEps(void *a0)
{
  uint4 v1; // r0
  unsigned long long v2;
  
  v2 = _Z16Can_IsAvmCamModev();
  if ((((int4)v2) && (v1 = _Z12GetTickCountv((int4)v2,(int4)((uint8)v2 >> 0x20)), ((int4 *)a0)[0x112] + 400U < v1)) && (((int4 *)a0)[0x113] + 300U < v1)) {
    ((uint4 *)a0)[0x113] = v1;
    _ZN11CCanAudi2Lz5QueryEh(a0,5); // tail-call
    return;
  }
  return;
}


// Function: CCanAudi2Lz::SendSourceInfo @ 0x1e2d86
unsigned int CCanAudi2Lz::SendSourceInfo(unsigned int a0)
{
  _ZN11CCanAudi2Lz8QueryEpsEv(a0);
  _ZN11CCanAudi2Lz7SendSrcEv(a0);
  return 0;
}


// Function: CCanAudi2Lz::Start @ 0x1e2d98
unsigned int CCanAudi2Lz::Start(int4 *a0)
{
  _ZN4CCan10DisconnectEv();
  _Z5Sleepi(0x32);
  (**(code **)(*a0 + 0x18))(a0);
  _Z5Sleepi(0x14);
  _ZN11CCanAudi2Lz5QueryEh(a0,0x7f);
  return 0;
}

