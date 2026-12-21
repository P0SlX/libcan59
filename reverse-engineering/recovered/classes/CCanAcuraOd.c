// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanAcuraOd::Query @ 0x1c65e6
void CCanAcuraOd::Query(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x90,a1,a2,a3);
  return;
}


// Function: CCanAcuraOd::CCanAcuraOd @ 0x1c62b8
unsigned int * CCanAcuraOd::CCanAcuraOd(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x24fa70;
  _ZN4CCan10SetCanTypeEj(a0,0x13c);
  memset(&a0[0x3c6],0,0x94);
  a0[0x10b] = 1;
  ((char *)a0)[0xfad] = 0;
  *(char *)&a0[0x3eb] = 0;
  return a0;
}


// Function: CCanAcuraOd::Stop @ 0x1c6262
unsigned int CCanAcuraOd::Stop(void)
{
  _ZN4CCan10DisconnectEv();
  return 0;
}


// Function: CCanAcuraOd::Start @ 0x1c626c
unsigned int CCanAcuraOd::Start(int4 *a0)
{
  (**(code **)(*a0 + 0x18))();
  _Z5Sleepi(5);
  (**(code **)(*a0 + 0x18))(a0);
  return 0;
}


// Function: CCanAcuraOd::~CCanAcuraOd @ 0x1c6288
unsigned int * CCanAcuraOd::~CCanAcuraOd(unsigned int *a0)
{
  *a0 = 0x24fa70;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanAcuraOd::~CCanAcuraOd @ 0x1c62a4
unsigned int CCanAcuraOd::~CCanAcuraOd(unsigned int a0)
{
  _ZN11CCanAcuraOdD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanAcuraOd::DealKey @ 0x1c62fc
void CCanAcuraOd::DealKey(void *a0)
{
  if (((char *)a0)[0xfac])
    ((char *)a0)[0xfac] = ((char *)a0)[0xfac] + '\x01';
  if (((char *)a0)[0xfac] == '\xff')
    ((char *)a0)[0xfac] = 0;
  if ((uint1)(((char *)a0)[0xfac] - 10U) <= 0xf4) {
    ((char *)a0)[0xfac] = 0xff;
    _ZN4CCan15HandleKeyDirectEi(a0,0x10000); // tail-call
    return;
  }
  return;
}


// Function: CCanAcuraOd::SendSourceInfo @ 0x1c6332
unsigned int CCanAcuraOd::SendSourceInfo(unsigned int a0)
{
  _ZN11CCanAcuraOd7DealKeyEv(a0);
  return 0;
}


// Function: CCanAcuraOd::DealSWKey @ 0x1c633c
void CCanAcuraOd::DealSWKey(void *a0,unsigned int a1,int4 a2) // return-dupe x3
{
  unsigned int v1; // r1
  uint1 v2; // r3
  
  if (a2) { // branch-flip
    if (a2 == 1) {
      switch(a1) {
        case 1:
          v1 = 0x10001;
          break;
        case 2:
          v1 = 0x10002;
          break;
        case 3:
          v1 = 0x1003e;
          break;
        case 4:
          v1 = 0x1003f;
          break;
        default:
          return;
        case 7:
          ((char *)a0)[0xfac] = 1;
          return;
        case 8:
          v1 = 0x10054;
          break;
        case 9:
          v1 = 0x10003;
          break;
        case 10:
          v1 = 0x10004;
        
      }
      _ZN4CCan15HandleKeyDirectEi(a0,v1); // tail-call
      return;
    }
  }
  else {
    v2 = ((char *)a0)[0xfac] - 1;
    if (v2 <= 8)
      _ZN4CCan15HandleKeyDirectEi(a0,0x10005,0,v2,a0,a1);
    ((char *)a0)[0xfac] = 0;
  }
  _ZN4CCan10DealVolKeyEiiii(a0,1,2,a1,a2 == 2);
  return;
}


// Function: CCanAcuraOd::DealTripPerMin @ 0x1c63e0
void CCanAcuraOd::DealTripPerMin(void *a0,char *a1)
{
  ((unsigned int *)a0)[0x3c6] = 1;
  ((unsigned int *)a0)[0x3c7] = 1;
  ((uint4 *)a0)[0x3c9] = (uint4)CONCAT11(*a1,a1[1]);
  ((uint4 *)a0)[0x3ca] = (uint4)CONCAT11(a1[2],a1[3]);
  ((uint4 *)a0)[0x3cb] = (uint4)CONCAT11(a1[4],a1[5]);
  ((uint4 *)a0)[0x3c8] = (uint4)(uint1)a1[6];
  return;
}


// Function: CCanAcuraOd::DealTripCurrent @ 0x1c6416
void CCanAcuraOd::DealTripCurrent(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x3cc] = 1;
  ((unsigned int *)a0)[0x3cd] = 1;
  ((uint4 *)a0)[0x3ce] = (uint4)*a1;
  ((uint4 *)a0)[0x3cf] = (uint4)CONCAT11(a1[1],a1[2]);
  return;
}


// Function: CCanAcuraOd::DealTripHistory @ 0x1c6434
void CCanAcuraOd::DealTripHistory(int4 *a0,uint1 *a1)
{
  int4 v1; // r3
  int4 v2; // r3
  
  v1 = 1;
  a0[0x3d0] = 1;
  a0[0x3d1] = 1;
  a0[0x3d2] = (uint4)*a1;
  while( true ) {
    a0[0x2c8] = v1;
    v2 = a0[0x2c8];
    if (0xc <= v2) break;
    v1 = v2 + 2;
    a0[v2 / 2 + 0x3d3] = (uint4)CONCAT11(a1[v2],a1[v2 + 1]);
  }
  return;
}


// Function: CCanAcuraOd::DealBaseInfo @ 0x1c6470
void CCanAcuraOd::DealBaseInfo(void *a0,uint1 *a1)
{
  uint1 v1;
  uint1 v2; // r3
  
  ((char *)a0)[0x438] = 1;
  ((char *)a0)[0x439] = 1;
  ((uint1 *)a0)[0x43b] = *a1 >> 7;
  ((uint1 *)a0)[0x43a] = (uint1)(((uint4)*a1 << 0x19) >> 0x1f);
  ((uint1 *)a0)[0x43d] = (uint1)(((uint4)*a1 << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0x43c] = (uint1)(((uint4)*a1 << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0x43e] = (uint1)(((uint4)*a1 << 0x1c) >> 0x1f);
  v1 = *a1;
  v2 = v1 & 0xf8;
  if ((((uint1 *)a0)[0xfad] != v2) && (((uint1 *)a0)[0xfad] = v2, v1 & 0xf8)) {
    _ZN4CCan7GotoWinEi(a0,0x80); // tail-call
    return;
  }
  return;
}


// Function: CCanAcuraOd::DealEPS @ 0x1c64c8
void CCanAcuraOd::DealEPS(void *a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe
{
  uint2 v1;
  int2 v2; // r0
  unsigned short v3; // r3
  
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(a0,a1);
  memcpy((void *)((int4)a0 + 0x442),a1,2);
  v1 = ((uint2 *)a0)[0x221] & 0xfff;
  ((uint2 *)a0)[0x221] = v1;
  if ((int4)((uint4)v1 << 0x14) <= -1)
    ((uint2 *)a0)[0x221] = ~(0xfff - v1);
  if (0x171 <= ((int2 *)a0)[0x221]) // branch-flip
    v3 = 0x170;
  else {
    if (-0x170 <= ((int2 *)a0)[0x221]) goto label_1c6526;
    v3 = 0xfe90;
  }
  ((unsigned short *)a0)[0x221] = v3;
label_1c6526:
  v2 = __aeabi_idiv(((int2 *)a0)[0x221] * 0x438,0x170,(uint4)v1 << 0x14,0x438,a3);
  ((int2 *)a0)[0x221] = v2;
  if (v2 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v2;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanAcuraOd::DealVer @ 0x1c6554
void CCanAcuraOd::DealVer(void *a0,char *a1)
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


// Function: CCanAcuraOd::HandleCanCmd @ 0x1c658c
unsigned int CCanAcuraOd::HandleCanCmd(void *a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x8
{
  int4 v1; // r1
  
  v1 = (int4)a1 + 3;
  ((uint4 *)a0)[0x3bf] = (uint4)((uint1 *)a1)[2];
  switch(((uint1 *)a1)[1]) {
    case 0x20:
      _ZN11CCanAcuraOd9DealSWKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
      return 1;
    case 0x21:
      _ZN11CCanAcuraOd14DealTripPerMinEPh(a0,v1);
      return 1;
    case 0x22:
      _ZN11CCanAcuraOd15DealTripCurrentEPh(a0,v1);
      return 1;
    case 0x23:
      _ZN11CCanAcuraOd15DealTripHistoryEPh(a0,v1);
      return 1;
    case 0x24:
      _ZN11CCanAcuraOd12DealBaseInfoEPh(a0,v1);
      return 1;
    default:
      return 1;
    case 0x29:
      _ZN11CCanAcuraOd7DealEPSEPh();
      return 1;
    case 0x30:
      _ZN11CCanAcuraOd7DealVerEPh(a0,v1,(uint4)((uint1 *)a1)[1] - 0x20,a1,a3);
      return 1;
    
  }
}

