// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanSailWc::Stop @ 0x12647c
unsigned int CCanSailWc::Stop(void)
{
  return 0;
}


// Function: CCanSailWc::Start @ 0x126480
unsigned int CCanSailWc::Start(int4 *a0)
{
  _ZN4CCan10DisconnectEv();
  _Z5Sleepi(10);
  (**(code **)(*a0 + 0x18))(a0);
  return 0;
}


// Function: CCanSailWc::~CCanSailWc @ 0x12649c
unsigned int * CCanSailWc::~CCanSailWc(unsigned int *a0)
{
  *a0 = 0x248950;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanSailWc::~CCanSailWc @ 0x1264b8
unsigned int CCanSailWc::~CCanSailWc(unsigned int a0)
{
  _ZN10CCanSailWcD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanSailWc::SendSourceInfo @ 0x1264ca
unsigned int CCanSailWc::SendSourceInfo(void *a0,unsigned int a1) // return-dupe
{
  if (!((char *)a0)[0xf19])
    return 0;
  ((unsigned int *)a0)[0xc4] = _Z12GetTickCountv(a0,a1);
  _ZN4CCan11HandleRadarEi(a0,0);
  return 0;
}


// Function: CCanSailWc::CCanSailWc @ 0x1264e8
unsigned int * CCanSailWc::CCanSailWc(unsigned int *a0)
{
  _ZN4CCanC2Ev();
  *a0 = 0x248950;
  _ZN4CCan10SetCanTypeEj(a0,10);
  a0[0x109] = 1;
  *(char *)&a0[0x3c6] = 0;
  ((char *)a0)[0xf19] = 0;
  ((char *)a0)[0xf1a] = 0;
  ((char *)a0)[0xf1b] = 0;
  return a0;
}


// Function: CCanSailWc::DealSWKey @ 0x126524
void CCanSailWc::DealSWKey(void *a0,unsigned int a1,int4 a2) // return-dupe, ternary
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
      default:
        return;
      case 5:
        v1 = 0x10003;
        break;
      case 6:
        _ZN4CCan9GetBtInfoEv();
        v1 = (2 <= ((uint1 *)a0)[0xbd0]) ? 0x10004 : 0x10000; // branch-flip
        break;
      case 8:
        v1 = 0x10043;
        break;
      case 9:
        v1 = 0x10044;
        break;
      case 10:
        v1 = 0x10005;
      
    }
    _ZN4CCan15HandleKeyDirectEi(a0,v1); // tail-call
    return;
  }
  return;
}


// Function: CCanSailWc::DealCarInfo @ 0x126590
void CCanSailWc::DealCarInfo(void *a0,void *a1)
{
  char v1;
  
  v1 = ((char *)a1)[2];
  if ((((char *)a0)[0xf1a] == v1) && (((char *)a0)[0xf1b] == ((char *)a1)[3]))
    return;
  ((char *)a0)[0xf1a] = v1;
  ((char *)a0)[0xf1b] = ((char *)a1)[3];
  _ZN10CCanSailWc9DealSWKeyEhh(a0,(uint1)v1); // tail-call
  return;
}


// Function: CCanSailWc::DealBaseInfo @ 0x1265bc
void CCanSailWc::DealBaseInfo(void *a0,void *a1)
{
  uint1 v1; // r3
  
  ((char *)a0)[0x438] = 1;
  ((char *)a0)[0x439] = 1;
  ((uint1 *)a0)[0x43a] = ((uint1 *)a1)[2] >> 7;
  ((uint1 *)a0)[0x43b] = (uint1)(((uint4)((uint1 *)a1)[2] << 0x19) >> 0x1f);
  ((uint1 *)a0)[0x43c] = (uint1)(((uint4)((uint1 *)a1)[2] << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0x43d] = (uint1)(((uint4)((uint1 *)a1)[2] << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0x43e] = (uint1)(((uint4)((uint1 *)a1)[2] << 0x1c) >> 0x1f);
  ((uint1 *)a0)[0x43f] = (uint1)(((uint4)((uint1 *)a1)[2] << 0x1d) >> 0x1f);
  v1 = ((uint1 *)a1)[2] & 0xfc;
  if (((uint1 *)a0)[0xf18] != v1) {
    ((uint1 *)a0)[0xf18] = v1;
    _ZN4CCan7GotoWinEi(a0,0x80); // tail-call
    return;
  }
  return;
}


// Function: CCanSailWc::CalcRadar @ 0x12661c
char CCanSailWc::CalcRadar(unsigned int a0,uint4 a1,unsigned int a2,unsigned int a3)
{
  if (a1 <= 6)
    return __aeabi_idiv((a1 + 1) * 10,7,a2,a3,a3);
  return 0;
}


// Function: CCanSailWc::DealRadar @ 0x126636
void CCanSailWc::DealRadar(void *a0,uint1 *a1)
{
  uint1 v1;
  bool v2;
  
  if (((7 <= *a1) && (7 <= a1[1])) && (7 <= a1[2]))
    v2 = a1[3] <= 6;
  else {
    v2 = 1;
  }
  ((bool *)a0)[0xf19] = v2;
  memset((void *)((int4)a0 + 0x2f8),0,0x1c);
  ((unsigned int *)a0)[0xbe] = 1;
  ((unsigned int *)a0)[0xbf] = 1;
  ((unsigned int *)a0)[0xc4] = _Z12GetTickCountv();
  v1 = *a1;
  ((unsigned int *)a0)[0xc0] = _ZN10CCanSailWc9CalcRadarEh(a0,v1);
  v1 = a1[1];
  ((unsigned int *)a0)[0xc1] = _ZN10CCanSailWc9CalcRadarEh(a0,v1);
  v1 = a1[2];
  ((unsigned int *)a0)[0xc2] = _ZN10CCanSailWc9CalcRadarEh(a0,v1);
  v1 = a1[3];
  ((unsigned int *)a0)[0xc3] = _ZN10CCanSailWc9CalcRadarEh(a0,v1);
  return;
}


// Function: CCanSailWc::HandleCanCmd @ 0x1266b0
unsigned int CCanSailWc::HandleCanCmd(unsigned int a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x3
{
  char v1;
  int4 v2; // r1
  
  v1 = ((char *)a1)[1];
  v2 = (int4)a1 + 3;
  if (v1 == '\x12') {
    _ZN10CCanSailWc12DealBaseInfoEPh(a0,v2,a2,0x12,a3);
    return 0;
  }
  if (v1 != 'A') {
    if (v1 != '\x11')
      return 0;
    _ZN10CCanSailWc11DealCarInfoEPh(a0,v2);
    return 0;
  }
  _ZN10CCanSailWc9DealRadarEPh(a0,v2,0x41);
  return 0;
}

