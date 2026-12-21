// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanBravo::UsbControl @ 0x134644
void CCanBravo::UsbControl(int4 *a0,undefined3 a1)
{
  (**(code **)(*a0 + 0x2c))(a0,0x82,&Stackfffffff7,1,a0,CONCAT13((char)a1,a1));
  return;
}


// Function: CCanBravo::CCanBravo @ 0x1345a8
unsigned int * CCanBravo::CCanBravo(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x2492c0;
  memset(&a0[0x3c6],0,5);
  _ZN4CCan10SetCanTypeEj(a0,0x25);
  return a0;
}


// Function: CCanBravo::SendSourceInfo @ 0x134558
unsigned int CCanBravo::SendSourceInfo(void)
{
  return 0;
}


// Function: CCanBravo::Start @ 0x13455c
unsigned int CCanBravo::Start(int4 *a0)
{
  _ZN4CCan10DisconnectEv();
  _Z5Sleepi(0x32);
  (**(code **)(*a0 + 0x18))(a0);
  return 0;
}


// Function: CCanBravo::~CCanBravo @ 0x134578
unsigned int * CCanBravo::~CCanBravo(unsigned int *a0)
{
  *a0 = 0x2492c0;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanBravo::~CCanBravo @ 0x134594
unsigned int CCanBravo::~CCanBravo(unsigned int a0)
{
  _ZN9CCanBravoD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanBravo::DealSWKey @ 0x1345d8
void CCanBravo::DealSWKey(unsigned int a0,int4 a1,int4 a2)
{
  uint4 v1; // r1
  
  if (((a2 == 1) && (v1 = a1 - 2U & 0xff, v1 <= 7)) && (*(int4 *)(v1 * 4 + 0x241ef4))) {
    _ZN4CCan15HandleKeyDirectEi(); // tail-call
    return;
  }
  return;
}


// Function: CCanBravo::HandleCanCmd @ 0x1345f8
unsigned int CCanBravo::HandleCanCmd(void *a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x2
{
  if (((char *)a1)[1] == '\x01') {
    _ZN9CCanBravo9DealSWKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4],a1,a3);
    return 0;
  }
  if (((char *)a1)[1] != '\x02')
    return 0;
  ((char *)a0)[0xf18] = 1;
  ((char *)a0)[0xf19] = 1;
  ((uint1 *)a0)[0xf1a] = (uint1)(((uint4)((uint1 *)a1)[3] << 0x1c) >> 0x1f);
  ((uint1 *)a0)[0xf1b] = (uint1)(((uint4)((uint1 *)a1)[3] << 0x1d) >> 0x1f);
  ((uint1 *)a0)[0xf1c] = ((uint1 *)a1)[3] & 3;
  _ZN4CCan7GotoWinEi(a0,0xb5);
  return 0;
}


// Function: CCanBravo::Stop @ 0x134658
unsigned int CCanBravo::Stop(unsigned int a0) // return-dupe
{
  if (_Z13Can_GetUIModev() != 0xc)
    return 0;
  _ZN9CCanBravo10UsbControlEh(a0,0x80);
  _Z5Sleepi(0x32);
  return 0;
}

