// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanVolvoLz::CCanVolvoLz @ 0x189690
unsigned int * CCanVolvoLz::CCanVolvoLz(unsigned int *a0)
{
  _ZN4CCanC2Ev();
  *a0 = 0x24c890;
  _ZN4CCan10SetCanTypeEj(a0,0xaf);
  a0[0x10b] = 1;
  *(char *)&a0[0x3c6] = 0;
  return a0;
}


// Function: CCanVolvoLz::Stop @ 0x189640
unsigned int CCanVolvoLz::Stop(void)
{
  return 0;
}


// Function: CCanVolvoLz::Start @ 0x189644
unsigned int CCanVolvoLz::Start(int4 *a0)
{
  _ZN4CCan10DisconnectEv();
  _Z5Sleepi(10);
  (**(code **)(*a0 + 0x18))(a0);
  return 0;
}


// Function: CCanVolvoLz::~CCanVolvoLz @ 0x189660
unsigned int * CCanVolvoLz::~CCanVolvoLz(unsigned int *a0)
{
  *a0 = 0x24c890;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanVolvoLz::~CCanVolvoLz @ 0x18967c
unsigned int CCanVolvoLz::~CCanVolvoLz(unsigned int a0)
{
  _ZN11CCanVolvoLzD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanVolvoLz::DealSWKey @ 0x1896c0
void CCanVolvoLz::DealSWKey(unsigned int a0,unsigned int a1,int4 a2) // return-dupe x2
{
  unsigned int v1; // r1
  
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
      case 5:
        v1 = 0x10005;
        break;
      case 6:
        v1 = 0x10000;
        break;
      case 7:
      case 8:
        v1 = 0x10003;
        break;
      case 9:
        v1 = 0x10004;
        break;
      case 10:
        v1 = 0x1003f;
        break;
      case 0xb:
        v1 = 0x1003e;
        break;
      default:
        return;
      case 0xd:
        v1 = 0x1002c;
        break;
      case 0x19:
        v1 = 0x10054;
      
    }
    _ZN4CCan15HandleKeyDirectEi(a0,v1); // tail-call
    return;
  }
  _ZN4CCan10DealVolKeyEiiii(a0,1,2,a1,a2 == 2,a1,a2);
  return;
}


// Function: CCanVolvoLz::DealMeterInfo @ 0x18976c
void CCanVolvoLz::DealMeterInfo(void *a0,void *a1)
{
  ((unsigned int *)a0)[5] = 1;
  ((unsigned int *)a0)[6] = 1;
  ((uint4 *)a0)[10] = (uint4)((uint1 *)a1)[1];
  ((int4 *)a0)[0xb] = (uint4)((uint1 *)a1)[5] + (uint4)((uint1 *)a1)[4] * 0x100;
  ((int4 *)a0)[0x16] = (uint4)((uint1 *)a1)[10] + ((uint4)((uint1 *)a1)[9] + ((uint4)((uint1 *)a1)[8] + (uint4)((uint1 *)a1)[7] * 0x100) * 0x100) * 0x100;
  return;
}


// Function: CCanVolvoLz::DealBaseInfo @ 0x189798
void CCanVolvoLz::DealBaseInfo(void)
{
  return;
}


// Function: CCanVolvoLz::DealDoor @ 0x18979a
void CCanVolvoLz::DealDoor(void *a0,uint1 *a1)
{
  ((char *)a0)[0x438] = 1;
  ((char *)a0)[0x439] = 1;
  ((uint1 *)a0)[0x43b] = *a1 >> 7;
  ((uint1 *)a0)[0x43a] = (uint1)(((uint4)*a1 << 0x19) >> 0x1f);
  ((uint1 *)a0)[0x43d] = (uint1)(((uint4)*a1 << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0x43c] = (uint1)(((uint4)*a1 << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0x43e] = (uint1)(((uint4)*a1 << 0x1c) >> 0x1f);
  if (((uint1 *)a0)[0xf18] != (*a1 & 0xf8)) {
    ((uint1 *)a0)[0xf18] = *a1 & 0xf8;
    _ZN4CCan7GotoWinEi(a0,0x80); // tail-call
    return;
  }
  return;
}


// Function: CCanVolvoLz::DealEPS @ 0x1897f0
void CCanVolvoLz::DealEPS(void *a0,uint1 *a1) // return-dupe
{
  int2 v1; // r0
  unsigned short v2; // r3
  
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(a0,a1);
  memcpy((void *)((int4)a0 + 0x442),&a1[1],2);
  if (0 <= (int4)((uint4)*a1 << 0x1f))
    ((int2 *)a0)[0x221] = -((int2 *)a0)[0x221];
  if (0x1e1 <= ((int2 *)a0)[0x221]) // branch-flip
    v2 = 0x1e0;
  else {
    if (-0x1e0 <= ((int2 *)a0)[0x221]) goto label_189840;
    v2 = 0xfe20;
  }
  ((unsigned short *)a0)[0x221] = v2;
label_189840:
  v1 = __aeabi_idiv(((int2 *)a0)[0x221] * 0x438,0x1e0);
  ((int2 *)a0)[0x221] = v1;
  if (v1 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v1;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanVolvoLz::DealVer @ 0x18986e
void CCanVolvoLz::DealVer(void *a0,char *a1)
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


// Function: CCanVolvoLz::HandleCanCmd @ 0x1898a6
unsigned int CCanVolvoLz::HandleCanCmd(unsigned int a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x7
{
  uint1 v1;
  int4 v2; // r1
  
  v2 = (int4)a1 + 3;
  v1 = ((uint1 *)a1)[1];
  if (v1 == 6) {
    _ZN11CCanVolvoLz8DealDoorEPh(a0,v2,a1,6,a3);
    return 0;
  }
  if (6 < v1) {
    if (v1 == 0x35) {
      _ZN11CCanVolvoLz13DealMeterInfoEPh(a0,v2);
      return 0;
    }
    if (v1 != 0x7f) {
      if (v1 != 10)
        return 0;
      _ZN11CCanVolvoLz7DealEPSEPh();
      return 0;
    }
    _ZN11CCanVolvoLz7DealVerEPh(a0,v2,0x7f);
    return 0;
  }
  if (v1 == 1) {
    _ZN11CCanVolvoLz12DealBaseInfoEPh();
    return 0;
  }
  if (v1 != 2)
    return 0;
  _ZN11CCanVolvoLz9DealSWKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
  return 0;
}


// Function: CCanVolvoLz::Query @ 0x1898f6
void CCanVolvoLz::Query(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x30))(a0,0xff,a1,*(code **)(*a0 + 0x30),a3);
  return;
}


// Function: CCanVolvoLz::QueryEPS @ 0x189904
void CCanVolvoLz::QueryEPS(void *a0)
{
  uint4 v1; // r0
  int4 v2; // r0
  unsigned int v3; // r1
  unsigned long long v4;
  
  v4 = _Z13Can_IsCamModev();
  v3 = (unsigned int)((uint8)v4 >> 0x20);
  v2 = (int4)v4;
  if ((((v2) || (v4 = _Z16Can_IsAvmCamModev(v3), v3 = (unsigned int)((uint8)v4 >> 0x20), v2 = (int4)v4, v2)) && (v1 = _Z12GetTickCountv(v2,v3), ((int4 *)a0)[0x112] + 400U < v1)) && (((int4 *)a0)[0x113] + 300U < v1)) {
    ((uint4 *)a0)[0x113] = v1;
    _ZN11CCanVolvoLz5QueryEh(a0,10); // tail-call
    return;
  }
  return;
}


// Function: CCanVolvoLz::SendSourceInfo @ 0x189942
unsigned int CCanVolvoLz::SendSourceInfo(unsigned int a0)
{
  _ZN11CCanVolvoLz8QueryEPSEv(a0);
  return 0;
}

