// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanBenzVito::CCanBenzVito @ 0x143c34
unsigned int * CCanBenzVito::CCanBenzVito(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x249e20;
  _ZN4CCan10SetCanTypeEj(a0,0x3f);
  *(char *)&a0[0x3c6] = 0;
  memset((void *)((int4)a0 + 0xf19),0,8);
  a0[0x3c9] = 0;
  return a0;
}


// Function: CCanBenzVito::Stop @ 0x143be0
unsigned int CCanBenzVito::Stop(void)
{
  return 0;
}


// Function: CCanBenzVito::SendSourceInfo @ 0x143be4
unsigned int CCanBenzVito::SendSourceInfo(void)
{
  return 0;
}


// Function: CCanBenzVito::Start @ 0x143be8
unsigned int CCanBenzVito::Start(int4 *a0)
{
  _ZN4CCan10DisconnectEv();
  _Z5Sleepi(10);
  (**(code **)(*a0 + 0x18))(a0);
  return 0;
}


// Function: CCanBenzVito::~CCanBenzVito @ 0x143c04
unsigned int * CCanBenzVito::~CCanBenzVito(unsigned int *a0)
{
  *a0 = 0x249e20;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanBenzVito::~CCanBenzVito @ 0x143c20
unsigned int CCanBenzVito::~CCanBenzVito(unsigned int a0)
{
  _ZN12CCanBenzVitoD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanBenzVito::DealSWKey @ 0x143c70
void CCanBenzVito::DealSWKey(unsigned int a0,unsigned int a1,int4 a2) // return-dupe x2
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
      case 0xb:
        v1 = 0x10044;
        break;
      case 4:
      case 0xc:
        v1 = 0x10043;
        break;
      default:
        return;
      case 6:
        v1 = 0x10000;
        break;
      case 7:
        v1 = 0x10005;
        break;
      case 8:
        v1 = 0x1001b;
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
  _ZN4CCan10DealVolKeyEiiii(a0,1,2,a1,a2 == 2,a1,a2);
  return;
}


// Function: CCanBenzVito::DealBaseInfo @ 0x143cf4
void CCanBenzVito::DealBaseInfo(void *a0,uint1 *a1)
{
  uint4 v1; // r3
  
  ((char *)a0)[0x438] = 1;
  ((char *)a0)[0x439] = 1;
  ((uint1 *)a0)[0x43b] = *a1 >> 7;
  ((uint1 *)a0)[0x43a] = (uint1)(((uint4)*a1 << 0x19) >> 0x1f);
  ((uint1 *)a0)[0x43d] = (uint1)(((uint4)*a1 << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0x43c] = (uint1)(((uint4)*a1 << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0x43e] = (uint1)(((uint4)*a1 << 0x1c) >> 0x1f);
  ((uint1 *)a0)[0x43f] = (uint1)(((uint4)*a1 << 0x1d) >> 0x1f);
  if ((int4)((uint4)*a1 << 0x1f) <= -1) {
    v1 = *a1 & 0xfc;
    if (((uint1 *)a0)[0xf18] != v1) {
      ((char *)a0)[0xf18] = (char)v1;
      _ZN4CCan7GotoWinEi(a0,0x80); // tail-call
      return;
    }
  }
  return;
}


// Function: CCanBenzVito::HandleCanCmd @ 0x143d58
unsigned int CCanBenzVito::HandleCanCmd(unsigned int a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x2
{
  if (((char *)a1)[1] == ' ') {
    _ZN12CCanBenzVito9DealSWKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4],(uint1)((char *)a1)[3],a3);
    return 0;
  }
  if (((char *)a1)[1] != '$')
    return 0;
  _ZN12CCanBenzVito12DealBaseInfoEPh(a0,(int4)a1 + 3);
  return 0;
}

