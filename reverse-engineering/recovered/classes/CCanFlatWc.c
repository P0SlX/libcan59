// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanFlatWc::CCanFlatWc @ 0x1a268c
unsigned int * CCanFlatWc::CCanFlatWc(unsigned int *a0)
{
  _ZN14CCanTypeWcAA55C2Ev(a0);
  *a0 = 0x24dd30;
  _ZN4CCan10SetCanTypeEj(a0,0xe8);
  *(char *)&a0[0x3c6] = 0;
  return a0;
}


// Function: CCanFlatWc::Start @ 0x1a264e
unsigned int CCanFlatWc::Start(void)
{
  return 0;
}


// Function: CCanFlatWc::Stop @ 0x1a2652
unsigned int CCanFlatWc::Stop(void)
{
  return 0;
}


// Function: CCanFlatWc::SendSourceInfo @ 0x1a2656
unsigned int CCanFlatWc::SendSourceInfo(void)
{
  return 0;
}


// Function: CCanFlatWc::~CCanFlatWc @ 0x1a265c
unsigned int * CCanFlatWc::~CCanFlatWc(unsigned int *a0)
{
  *a0 = 0x24dd30;
  _ZN14CCanTypeWcAA55D2Ev(a0);
  return a0;
}


// Function: CCanFlatWc::~CCanFlatWc @ 0x1a2678
unsigned int CCanFlatWc::~CCanFlatWc(unsigned int a0)
{
  _ZN10CCanFlatWcD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanFlatWc::DealBaseInfo @ 0x1a26b4
void CCanFlatWc::DealBaseInfo(void *a0,void *a1)
{
  char v1;
  int4 v2; // r1
  
  v1 = ((char *)a1)[2];
  if (10 <= (uint1)(v1 - 1)) // branch-flip
    v2 = 0;
  else {
    v2 = *(int4 *)((uint4)(uint1)(v1 - 1) * 4 + 0x244b58);
  }
  if ((((char *)a0)[0xf18] != v1) && (((char *)a0)[0xf18] = v1, v2)) {
    _ZN4CCan15HandleKeyDirectEi(); // tail-call
    return;
  }
  return;
}


// Function: CCanFlatWc::HandleCanCmd @ 0x1a26e4
unsigned int CCanFlatWc::HandleCanCmd(unsigned int a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe
{
  if (((char *)a1)[3] != 'r')
    return 0;
  _ZN10CCanFlatWc12DealBaseInfoEPh(a0,(int4)a1 + 4,a2,0x72,a3);
  return 0;
}

