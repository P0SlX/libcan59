// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanChrOthBase::CCanChrOthBase @ 0x134bf0
unsigned int * CCanChrOthBase::CCanChrOthBase(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x2493e0;
  _ZN4CCan10SetCanTypeEj(a0,0x1d);
  memset(&a0[0x3c6],0,0xb4);
  memset(&a0[0x3f3],0,0x2b8);
  memset(&a0[0x4a1],0,0x14);
  memset(&a0[0x4a6],0,0x28);
  memset(&a0[0x4b0],0,0x244);
  memset(&a0[0x541],0,0xf2);
  memset((void *)((int4)a0 + 0x15f6),0,0x13884);
  memset(&a0[0x539f],0,0x30);
  memset(&a0[0x53ab],0,0xc);
  a0[0x10b] = 1;
  *(char *)&a0[0x53ae] = 0;
  memset((void *)((int4)a0 + 0x14eb9),0,10);
  a0[0x53b1] = 0;
  a0[0x53b2] = 0;
  return a0;
}


// Function: CCanChrOthBase::~CCanChrOthBase @ 0x134bc0
unsigned int * CCanChrOthBase::~CCanChrOthBase(unsigned int *a0)
{
  *a0 = 0x2493e0;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanChrOthBase::~CCanChrOthBase @ 0x134bdc
unsigned int CCanChrOthBase::~CCanChrOthBase(unsigned int a0)
{
  _ZN14CCanChrOthBaseD2Ev(a0);
  operator delete(a0);
  return a0;
}

