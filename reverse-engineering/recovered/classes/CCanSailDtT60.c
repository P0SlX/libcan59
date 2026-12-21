// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanSailDtT60::CarSet @ 0x15961e
void CCanSailDtT60::CarSet(int4 *a0,unsigned int a1,char a2,char a3)
{
  unsigned int v1; // stack - 0xc
  char v3; // stack - 0xa
  
  v3._1_1_ = (char)((uint4)a1 >> 0x18);
  v1 = CONCAT11(a2,(char)a1);
  v1 = CONCAT22(CONCAT11(v3._1_1_,a3),v1);
  (**(code **)(*a0 + 0x2c))(a0,0xc6,&v1,3,a0);
  return;
}


// Function: CCanSailDtT60::Query @ 0x15963a
void CCanSailDtT60::Query(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0x90,&v1,2,a0);
  return;
}


// Function: CCanSailDtT60::CCanSailDtT60 @ 0x159378
unsigned int * CCanSailDtT60::CCanSailDtT60(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x24af60;
  _ZN4CCan10SetCanTypeEj(a0,0x6d);
  a0[0x109] = 1;
  a0[0x10b] = 1;
  *(char *)&a0[0x3c8] = 0;
  memset(&a0[0x3c6],0,8);
  return a0;
}


// Function: CCanSailDtT60::Stop @ 0x159324
unsigned int CCanSailDtT60::Stop(void)
{
  return 0;
}


// Function: CCanSailDtT60::SendSourceInfo @ 0x159328
unsigned int CCanSailDtT60::SendSourceInfo(void)
{
  return 0;
}


// Function: CCanSailDtT60::Start @ 0x15932c
unsigned int CCanSailDtT60::Start(int4 *a0)
{
  _ZN4CCan10DisconnectEv();
  _Z5Sleepi(10);
  (**(code **)(*a0 + 0x18))(a0);
  return 0;
}


// Function: CCanSailDtT60::~CCanSailDtT60 @ 0x159348
unsigned int * CCanSailDtT60::~CCanSailDtT60(unsigned int *a0)
{
  *a0 = 0x24af60;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanSailDtT60::~CCanSailDtT60 @ 0x159364
unsigned int CCanSailDtT60::~CCanSailDtT60(unsigned int a0)
{
  _ZN13CCanSailDtT60D2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanSailDtT60::DealCarInfo @ 0x1593b8
void CCanSailDtT60::DealCarInfo(void *a0,uint1 *a1)
{
  ((char *)a0)[0xf18] = 1;
  ((char *)a0)[0xf19] = 1;
  ((uint1 *)a0)[0xf1a] = *a1 >> 7;
  ((uint1 *)a0)[0xf1b] = (uint1)(((uint4)*a1 << 0x19) >> 0x1f);
  ((uint1 *)a0)[0xf1c] = *a1 & 0xf;
  ((uint1 *)a0)[0xf1d] = a1[1] >> 7;
  ((uint1 *)a0)[0xf1e] = (uint1)(((uint4)a1[1] << 0x19) >> 0x1f);
  ((uint1 *)a0)[0xf1f] = a1[1] & 0xf;
  return;
}


// Function: CCanSailDtT60::DealSWKey @ 0x159400
void CCanSailDtT60::DealSWKey(unsigned int a0,uint4 a1,int4 a2)
{
  unsigned int v1; // r1
  
  if (a2 != 1)
    return;
  if (a1 != 6) { // branch-flip
    if (7 <= a1) { // branch-flip
      if (a1 != 0x16) { // branch-flip
        if (0x17 <= a1) { // branch-flip
          if (a1 != 0x32) { // branch-flip
            if (a1 != 0x80)
              return;
            v1 = 0x10012;
          }
          else {
            v1 = 0x1001b;
          }
        }
        else if (a1 != 7) { // branch-flip
          if (a1 != 0x13)
            return;
          v1 = 0x10047;
        }
        else {
          v1 = 0x10005;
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
    v1 = 0x10003;
  }
  _ZN4CCan15HandleKeyDirectEi(a0,v1); // tail-call
  return;
}


// Function: CCanSailDtT60::DealBaseInfo @ 0x15948c
void CCanSailDtT60::DealBaseInfo(void *a0,uint1 *a1)
{
  ((char *)a0)[0x438] = 1;
  ((char *)a0)[0x439] = 1;
  ((uint1 *)a0)[0x43a] = (uint1)(((uint4)*a1 << 0x19) >> 0x1f);
  ((uint1 *)a0)[0x43b] = *a1 >> 7;
  ((uint1 *)a0)[0x43c] = (uint1)(((uint4)*a1 << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0x43d] = (uint1)(((uint4)*a1 << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0x43e] = (uint1)(((uint4)*a1 << 0x1c) >> 0x1f);
  if (((uint1 *)a0)[0xf20] != (*a1 & 0xf8)) {
    ((uint1 *)a0)[0xf20] = *a1 & 0xf8;
    _ZN4CCan7GotoWinEi(a0,0x80); // tail-call
    return;
  }
  return;
}


// Function: CCanSailDtT60::CalcRadar @ 0x1594e2
char CCanSailDtT60::CalcRadar(unsigned int a0,uint4 a1,unsigned int a2,unsigned int a3)
{
  if (a1 <= 7)
    return __aeabi_idiv(a1 * 10,7,a2,a3,a3);
  return 0;
}


// Function: CCanSailDtT60::DealRadar @ 0x1594fa
void CCanSailDtT60::DealRadar(void *a0,char *a1)
{
  char v1;
  unsigned long long v2;
  
  memset((void *)((int4)a0 + 0x2f8),0,0x1c);
  ((unsigned int *)a0)[0xbe] = 1;
  ((unsigned int *)a0)[0xbf] = 1;
  ((unsigned int *)a0)[0xc4] = _Z12GetTickCountv();
  v1 = *a1;
  ((unsigned int *)a0)[0xc0] = _ZN13CCanSailDtT609CalcRadarEh(a0,(uint1)v1);
  v1 = a1[1];
  ((unsigned int *)a0)[0xc1] = _ZN13CCanSailDtT609CalcRadarEh(a0,(uint1)v1);
  v1 = a1[2];
  ((unsigned int *)a0)[0xc2] = _ZN13CCanSailDtT609CalcRadarEh(a0,(uint1)v1);
  v2 = _ZN13CCanSailDtT609CalcRadarEh(a0,(uint1)a1[3]);
  ((unsigned int *)a0)[0xc3] = (int4)v2;
  ((unsigned int *)a0)[0xc4] = _Z12GetTickCountv((int4)v2,(int4)((uint8)v2 >> 0x20));
  _ZN4CCan11HandleRadarEi(a0,0); // tail-call
  return;
}


// Function: CCanSailDtT60::DealEPS @ 0x159564
void CCanSailDtT60::DealEPS(void *a0,char *a1,unsigned int a2,unsigned int a3) // return-dupe
{
  char v1;
  int2 v2; // r0
  uint2 v3; // r2
  int4 v4; // r2
  unsigned short v5; // r3
  
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(a0,a1);
  v1 = *a1;
  ((char *)a0)[0x442] = a1[1];
  ((char *)a0)[0x443] = v1;
  v5 = 0x1e53;
  v3 = ((uint2 *)a0)[0x221] ^ 0x8000;
  ((uint2 *)a0)[0x221] = v3;
  v4 = (int2)v3;
  if ((0x1e53 < v4) || (v5 = 0xe1ad, v4 <= -0x1e54))
    ((unsigned short *)a0)[0x221] = v5;
  v2 = __aeabi_idiv(((int2 *)a0)[0x221] * 0x438,0x1e53,v4,0x438,a3);
  ((int2 *)a0)[0x221] = v2;
  if (v2 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v2;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanSailDtT60::HandleCanCmd @ 0x1595d8
unsigned int CCanSailDtT60::HandleCanCmd(unsigned int a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x6
{
  uint1 v1;
  int4 v2; // r1
  
  v2 = (int4)a1 + 3;
  v1 = ((uint1 *)a1)[1];
  if (v1 == 0x24) {
    _ZN13CCanSailDtT6012DealBaseInfoEPh(a0,v2,a1,0x24,a3);
    return 0;
  }
  if (0x24 < v1) {
    if (v1 == 0x29) {
      _ZN13CCanSailDtT607DealEPSEPh();
      return 0;
    }
    if (v1 != 0x43)
      return 0;
    _ZN13CCanSailDtT6011DealCarInfoEPh(a0,v2);
    return 0;
  }
  if (v1 == 0x20) {
    _ZN13CCanSailDtT609DealSWKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
    return 0;
  }
  if (v1 != 0x22)
    return 0;
  _ZN13CCanSailDtT609DealRadarEPh(a0,v2,0x22);
  return 0;
}

