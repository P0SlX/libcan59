// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCan_Fl_Common::CCan_Fl_Common @ 0x1f4c68
unsigned int * CCan_Fl_Common::CCan_Fl_Common(unsigned int *a0)
{
  _ZN4CCanC2Ev();
  *a0 = 0x251f90;
  _ZN4CCan10SetCanTypeEj(a0,0x1a1);
  return a0;
}


// Function: CCan_Fl_Common::Start @ 0x1f4c14
unsigned int CCan_Fl_Common::Start(void)
{
  return 0;
}


// Function: CCan_Fl_Common::Stop @ 0x1f4c18
unsigned int CCan_Fl_Common::Stop(void)
{
  return 0;
}


// Function: CCan_Fl_Common::SendSourceInfo @ 0x1f4c1c
unsigned int CCan_Fl_Common::SendSourceInfo(void)
{
  return 0;
}


// Function: CCan_Fl_Common::HandleCanCmd @ 0x1f4c20
unsigned int CCan_Fl_Common::HandleCanCmd(void *a0,void *a1,unsigned int a2,unsigned int a3)
{
  uint1 v1;
  
  v1 = ((uint1 *)a1)[2];
  ((uint4 *)a0)[0x3bf] = (uint4)v1;
  _Z16Can_DataCallBackPhi(a1,v1 + 4,a2,a0,a3);
  return 0;
}


// Function: CCan_Fl_Common::~CCan_Fl_Common @ 0x1f4c38
unsigned int * CCan_Fl_Common::~CCan_Fl_Common(unsigned int *a0)
{
  *a0 = 0x251f90;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCan_Fl_Common::~CCan_Fl_Common @ 0x1f4c54
unsigned int CCan_Fl_Common::~CCan_Fl_Common(unsigned int a0)
{
  _ZN14CCan_Fl_CommonD2Ev(a0);
  operator delete(a0);
  return a0;
}

