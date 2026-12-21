// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanSuzukiOd::CCanSuzukiOd @ 0x1c790c
unsigned int * CCanSuzukiOd::CCanSuzukiOd(unsigned int *a0)
{
  _ZN4CCanC2Ev();
  *a0 = 0x24fb90;
  _ZN4CCan10SetCanTypeEj(a0,0x13f);
  a0[0x10b] = 1;
  *(char *)&a0[0x3c6] = 0;
  return a0;
}


// Function: CCanSuzukiOd::Stop @ 0x1c78b6
unsigned int CCanSuzukiOd::Stop(void)
{
  return 0;
}


// Function: CCanSuzukiOd::SendSourceInfo @ 0x1c78ba
unsigned int CCanSuzukiOd::SendSourceInfo(void)
{
  return 0;
}


// Function: CCanSuzukiOd::Start @ 0x1c78be
unsigned int CCanSuzukiOd::Start(int4 *a0)
{
  (**(code **)(*a0 + 0x18))();
  _Z5Sleepi(10);
  (**(code **)(*a0 + 0x18))(a0);
  return 0;
}


// Function: CCanSuzukiOd::~CCanSuzukiOd @ 0x1c78dc
unsigned int * CCanSuzukiOd::~CCanSuzukiOd(unsigned int *a0)
{
  *a0 = 0x24fb90;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanSuzukiOd::~CCanSuzukiOd @ 0x1c78f8
unsigned int CCanSuzukiOd::~CCanSuzukiOd(unsigned int a0)
{
  _ZN12CCanSuzukiOdD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanSuzukiOd::DealKey @ 0x1c793c
void CCanSuzukiOd::DealKey(unsigned int a0,int4 a1,int4 a2)
{
  unsigned int v1; // r1
  uint4 v2; // r3
  
  if (a2 != 1) {
    _ZN4CCan10DealVolKeyEiiii(a0,1,2,a1,a2 == 2,a1,a2);
    return;
  }
  v1 = 0;
  v2 = a1 - 1U & 0xff;
  if (v2 <= 7)
    v1 = *(unsigned int *)(v2 * 4 + 0x2459e4);
  _ZN4CCan15HandleKeyDirectEi(a0,v1); // tail-call
  return;
}


// Function: CCanSuzukiOd::DealCarInfo @ 0x1c797c
void CCanSuzukiOd::DealCarInfo(void *a0,char *a1) // return-dupe
{
  if (*a1 != '\x01')
    return;
  ((char *)a0)[0x438] = 1;
  ((char *)a0)[0x439] = 1;
  ((uint1 *)a0)[0x43e] = (uint1)(((uint4)(uint1)a1[1] << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0x43d] = (uint1)(((uint4)(uint1)a1[1] << 0x1c) >> 0x1f);
  ((uint1 *)a0)[0x43c] = (uint1)(((uint4)(uint1)a1[1] << 0x1d) >> 0x1f);
  ((uint1 *)a0)[0x43b] = (uint1)(((uint4)(uint1)a1[1] << 0x1e) >> 0x1f);
  ((uint1 *)a0)[0x43a] = (uint1)(((uint4)(uint1)a1[1] << 0x1f) >> 0x1f);
  if (((uint1 *)a0)[0xf18] == (a1[1] & 0x1fU))
    return;
  ((uint1 *)a0)[0xf18] = a1[1] & 0x1fU;
  _ZN4CCan7GotoWinEi(a0,0x80); // tail-call
  return;
}


// Function: CCanSuzukiOd::DealEPS @ 0x1c79d6
void CCanSuzukiOd::DealEPS(void *a0,void *a1) // return-dupe
{
  int2 v1; // r0
  unsigned short v2; // r3
  
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(a0,a1);
  memcpy((void *)((int4)a0 + 0x442),a1,2);
  if (0x1f5 <= ((int2 *)a0)[0x221]) // branch-flip
    v2 = 500;
  else {
    if (-500 <= ((int2 *)a0)[0x221]) goto label_1c7a16;
    v2 = 0xfe0c;
  }
  ((unsigned short *)a0)[0x221] = v2;
label_1c7a16:
  v1 = __aeabi_idiv(((int2 *)a0)[0x221] * 0x438,500);
  ((int2 *)a0)[0x221] = v1;
  if (v1 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v1;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanSuzukiOd::HandleCanCmd @ 0x1c7a44
unsigned int CCanSuzukiOd::HandleCanCmd(void *a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x3
{
  char v1;
  
  ((uint4 *)a0)[0x3bf] = (uint4)((uint1 *)a1)[2];
  v1 = ((char *)a1)[1];
  if (v1 == '&') {
    _ZN12CCanSuzukiOd7DealEPSEPh(a0,(int4)a1 + 3,0x26,a1,a3);
    return 0;
  }
  if (v1 != 'A') {
    if (v1 != ' ')
      return 0;
    _ZN12CCanSuzukiOd7DealKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
    return 0;
  }
  _ZN12CCanSuzukiOd11DealCarInfoEPh(a0,(int4)a1 + 3);
  return 0;
}

