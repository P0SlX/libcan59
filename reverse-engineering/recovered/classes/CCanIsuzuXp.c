// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanIsuzuXp::Query @ 0x1bc2d4
void CCanIsuzuXp::Query(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x90,a1,a2,a3);
  return;
}


// Function: CCanIsuzuXp::CCanIsuzuXp @ 0x1bc114
unsigned int * CCanIsuzuXp::CCanIsuzuXp(unsigned int *a0)
{
  _ZN4CCanC2Ev();
  *a0 = 0x24f170;
  _ZN4CCan10SetCanTypeEj(a0,0x123);
  a0[0x10b] = 1;
  *(char *)&a0[0x3c6] = 0;
  return a0;
}


// Function: CCanIsuzuXp::DealVer @ 0x1bc260
void CCanIsuzuXp::DealVer(void *a0,char *a1)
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


// Function: CCanIsuzuXp::HandleCanCmd @ 0x1bc298
unsigned int CCanIsuzuXp::HandleCanCmd(unsigned int a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x5
{
  uint1 v1;
  int4 v2; // r1
  
  v1 = ((uint1 *)a1)[1];
  v2 = (int4)a1 + 3;
  if (v1 == 0x29) {
    _ZN11CCanIsuzuXp7DealEPSEPh(a0,v2,0x29,a1,a3);
    return 0;
  }
  if (0x29 < v1) {
    if (v1 != 0x30)
      return 0;
    _ZN11CCanIsuzuXp7DealVerEPh(a0,v2,a1);
    return 0;
  }
  if (v1 == 0x20) {
    _ZN11CCanIsuzuXp9DealSWKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
    return 0;
  }
  if (v1 != 0x24)
    return 0;
  _ZN11CCanIsuzuXp12DealBaseInfoEPh(a0,v2);
  return 0;
}


// Function: CCanIsuzuXp::SendSourceInfo @ 0x1bc0ca
unsigned int CCanIsuzuXp::SendSourceInfo(void)
{
  return 0;
}


// Function: CCanIsuzuXp::Start @ 0x1bc0ce
unsigned int CCanIsuzuXp::Start(int4 *a0)
{
  (**(code **)(*a0 + 0x18))();
  return 1;
}


// Function: CCanIsuzuXp::Stop @ 0x1bc0da
unsigned int CCanIsuzuXp::Stop(void)
{
  _ZN4CCan10DisconnectEv();
  return 1;
}


// Function: CCanIsuzuXp::~CCanIsuzuXp @ 0x1bc0e4
unsigned int * CCanIsuzuXp::~CCanIsuzuXp(unsigned int *a0)
{
  *a0 = 0x24f170;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanIsuzuXp::~CCanIsuzuXp @ 0x1bc100
unsigned int CCanIsuzuXp::~CCanIsuzuXp(unsigned int a0)
{
  _ZN11CCanIsuzuXpD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanIsuzuXp::DealSWKey @ 0x1bc144
void CCanIsuzuXp::DealSWKey(unsigned int a0,int4 a1,int4 a2)
{
  uint4 v1; // r3
  
  if (a2 != 1) // branch-flip
    _ZN4CCan10DealVolKeyEiiii(a0,1,2,a1,a2 == 2,a1,a2);
  else {
    v1 = a1 - 1U & 0xff;
    if ((v1 <= 9) && (*(int4 *)(v1 * 4 + 0x2454f0))) {
      _ZN4CCan15HandleKeyDirectEi(); // tail-call
      return;
    }
  }
  return;
}


// Function: CCanIsuzuXp::DealEPS @ 0x1bc188
void CCanIsuzuXp::DealEPS(void *a0,void *a1) // return-dupe
{
  int2 v1;
  unsigned short v2; // r3
  
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(a0,a1);
  memcpy((void *)((int4)a0 + 0x442),a1,2);
  v1 = -((int2 *)a0)[0x221];
  ((int2 *)a0)[0x221] = v1;
  if (0x2e01 <= v1) // branch-flip
    v2 = 0x2e00;
  else {
    if (-0x2e00 <= v1) goto label_1bc1d2;
    v2 = 0xd200;
  }
  ((unsigned short *)a0)[0x221] = v2;
label_1bc1d2:
  v1 = __aeabi_idiv(((int2 *)a0)[0x221] * 0x438,0x2e00);
  ((int2 *)a0)[0x221] = v1;
  if (v1 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v1;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanIsuzuXp::DealBaseInfo @ 0x1bc200
void CCanIsuzuXp::DealBaseInfo(void *a0,uint1 *a1)
{
  ((char *)a0)[0x438] = 1;
  ((char *)a0)[0x439] = 1;
  ((uint1 *)a0)[0x43b] = *a1 >> 7;
  ((uint1 *)a0)[0x43a] = (uint1)(((uint4)*a1 << 0x19) >> 0x1f);
  ((uint1 *)a0)[0x43d] = (uint1)(((uint4)*a1 << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0x43c] = (uint1)(((uint4)*a1 << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0x43e] = (uint1)(((uint4)*a1 << 0x1c) >> 0x1f);
  ((uint1 *)a0)[0x43f] = (uint1)(((uint4)*a1 << 0x1d) >> 0x1f);
  if (((uint1 *)a0)[0xf18] != (*a1 & 0xfc)) {
    ((uint1 *)a0)[0xf18] = *a1 & 0xfc;
    _ZN4CCan7GotoWinEi(a0,0x80); // tail-call
    return;
  }
  return;
}

