// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanMZD_CX7::SendKey @ 0x14bd64
void CCanMZD_CX7::SendKey(int4 *a0,undefined3 a1)
{
  (**(code **)(*a0 + 0x2c))(a0,0x26,&Stackfffffff7,1,a0,CONCAT13((char)a1,a1));
  return;
}


// Function: CCanMZD_CX7::CCanMZD_CX7 @ 0x14bd34
unsigned int * CCanMZD_CX7::CCanMZD_CX7(unsigned int *a0)
{
  _ZN7CCanMZDC1Ev();
  *a0 = 0x24a3c0;
  _ZN4CCan10SetCanTypeEj(a0,0x4d);
  memset((void *)((int4)a0 + 0xf3d),0,8);
  return a0;
}


// Function: CCanMZD_CX7::~CCanMZD_CX7 @ 0x14bd04
unsigned int * CCanMZD_CX7::~CCanMZD_CX7(unsigned int *a0)
{
  *a0 = 0x24a3c0;
  _ZN7CCanMZDD2Ev(a0);
  return a0;
}


// Function: CCanMZD_CX7::~CCanMZD_CX7 @ 0x14bd20
unsigned int CCanMZD_CX7::~CCanMZD_CX7(unsigned int a0)
{
  _ZN11CCanMZD_CX7D2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanMZD_CX7::AmpSet @ 0x14bd78
void CCanMZD_CX7::AmpSet(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0x84,&v1,2,a0);
  return;
}


// Function: CCanMZD_CX7::Resume @ 0x14bd90
void CCanMZD_CX7::Resume(void *a0)
{
  ((char *)a0)[0xf3f] = 0x10;
  ((char *)a0)[0xf40] = 0x10;
  ((char *)a0)[0xf42] = 0x10;
  ((char *)a0)[0xf41] = 0x10;
  ((char *)a0)[0xf43] = 0x20;
  ((char *)a0)[0xf44] = 1;
  return;
}


// Function: CCanMZD_CX7::InitData @ 0x14bdb0
void CCanMZD_CX7::InitData(void *a0)
{
  _ZN11CCanMZD_CX76AmpSetEhh(a0,1,(uint1)((char *)a0)[0xf3f]);
  _Z5Sleepi(5);
  _ZN11CCanMZD_CX76AmpSetEhh(a0,2,(uint1)((char *)a0)[0xf40]);
  _Z5Sleepi(5);
  _ZN11CCanMZD_CX76AmpSetEhh(a0,4,(uint1)((char *)a0)[0xf42]);
  _Z5Sleepi(5);
  _ZN11CCanMZD_CX76AmpSetEhh(a0,5,(uint1)((char *)a0)[0xf41]);
  _Z5Sleepi(5);
  _ZN11CCanMZD_CX76AmpSetEhh(a0,0xb,(uint1)((char *)a0)[0xf44]);
  _Z5Sleepi(5);
  _ZN11CCanMZD_CX76AmpSetEhh(a0,7,0x1e); // tail-call
  return;
}


// Function: CCanMZD_CX7::Start @ 0x14be1a
unsigned int CCanMZD_CX7::Start(unsigned int a0)
{
  _ZN7CCanMZD5StartEv();
  _ZN11CCanMZD_CX76ResumeEv(a0);
  _ZN11CCanMZD_CX78InitDataEv(a0);
  return 0;
}

