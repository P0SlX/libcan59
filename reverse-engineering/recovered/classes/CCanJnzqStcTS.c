// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanJnzqStcTS::CCanJnzqStcTS @ 0x1eb078
unsigned int * CCanJnzqStcTS::CCanJnzqStcTS(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x2518d0;
  _ZN4CCan10SetCanTypeEj(a0,0x18e);
  _ZN4CCan13SetSubTypeMaxEj(a0,2);
  memset(&a0[0x3c6],0,0x20);
  a0[0x3ce] = 0;
  return a0;
}


// Function: CCanJnzqStcTS::CarSet @ 0x1eb1de
void CCanJnzqStcTS::CarSet(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0x82,&v1,2,a0);
  return;
}


// Function: CCanJnzqStcTS::Stop @ 0x1eb002
unsigned int CCanJnzqStcTS::Stop(void)
{
  return 0;
}


// Function: CCanJnzqStcTS::Start @ 0x1eb006
int8 CCanJnzqStcTS::Start(int4 *a0,unsigned int a1,unsigned int a2)
{
  char v1; // r0
  unsigned int v2; // stack - 0x14
  unsigned int v3; // stack - 0x10
  
  v2 = a1;
  v3 = a2;
  _ZN4CCan10DisconnectEv(a0,a1,a2);
  _Z5Sleepi(10);
  (**(code **)(*a0 + 0x18))(a0);
  v1 = _ZNK4CCan13GetCanSubTypeEv(a0);
  v2._0_1_ = v1;
  if (_ZNK4CCan13GetCanSubTypeEv(a0) == 2)
    v2._0_1_ = 1;
  (**(code **)(*a0 + 0x2c))(a0,0x83,&v2,1);
  return ZEXT48(a0) << 0x20;
}


// Function: CCanJnzqStcTS::~CCanJnzqStcTS @ 0x1eb048
unsigned int * CCanJnzqStcTS::~CCanJnzqStcTS(unsigned int *a0)
{
  *a0 = 0x2518d0;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanJnzqStcTS::~CCanJnzqStcTS @ 0x1eb064
unsigned int CCanJnzqStcTS::~CCanJnzqStcTS(unsigned int a0)
{
  _ZN13CCanJnzqStcTSD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanJnzqStcTS::DealBaseInfo @ 0x1eb0b8
void CCanJnzqStcTS::DealBaseInfo(void *a0,char *a1)
{
  ((char *)a0)[0xf18] = 1;
  ((char *)a0)[0xf19] = 1;
  ((char *)a0)[0xf1a] = *a1;
  ((uint1 *)a0)[0xf1b] = a1[1] & 0xf;
  ((uint1 *)a0)[0xf1c] = (uint1)a1[1] >> 4;
  ((char *)a0)[0xf1d] = a1[2];
  ((int4 *)a0)[0x3c8] = (uint4)(uint1)a1[3] + ((uint4)(uint1)a1[4] + (uint4)((uint1)a1[5] >> 5) * 0x100) * 0x100;
  ((uint1 *)a0)[0xf24] = a1[5] & 0x1f;
  ((char *)a0)[0xf25] = a1[6];
  ((char *)a0)[0xf26] = a1[7];
  ((uint1 *)a0)[0xf27] = (uint1)(((uint4)(uint1)a1[8] << 0x1f) >> 0x1f);
  ((uint1 *)a0)[0xf28] = (uint1)(((uint4)(uint1)a1[8] << 0x1e) >> 0x1f);
  ((uint1 *)a0)[0xf29] = (uint1)(((uint4)(uint1)a1[8] << 0x1d) >> 0x1f);
  ((uint1 *)a0)[0xf2a] = (uint1)(((uint4)(uint1)a1[8] << 0x1c) >> 0x1f);
  ((uint1 *)a0)[0xf2b] = (uint1)(((uint4)(uint1)a1[8] << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0xf35] = (uint1)(((uint4)(uint1)a1[8] << 0x1a) >> 0x1f);
  ((int4 *)a0)[0x3cb] = (uint4)(uint1)a1[9] + ((uint4)(uint1)a1[10] + (uint4)(uint1)a1[0xb] * 0x100) * 0x100;
  ((char *)a0)[0xf30] = a1[0xc];
  ((char *)a0)[0xf31] = a1[0xd];
  ((char *)a0)[0xf32] = a1[0xe];
  ((char *)a0)[0xf33] = a1[0xf];
  ((char *)a0)[0xf34] = a1[0x10];
  return;
}


// Function: CCanJnzqStcTS::HandleCanCmd @ 0x1eb17a
unsigned int CCanJnzqStcTS::HandleCanCmd(void *a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe
{
  ((uint4 *)a0)[0x3bf] = (uint4)((uint1 *)a1)[2];
  if (((char *)a1)[1] != '\t')
    return 0;
  _ZN13CCanJnzqStcTS12DealBaseInfoEPh(a0,(int4)a1 + 3,a2,9,a3);
  return 0;
}


// Function: CCanJnzqStcTS::DealCarType @ 0x1eb192
void CCanJnzqStcTS::DealCarType(int4 *a0,unsigned int a1,unsigned int a2) // return-dupe
{
  char v1; // r0
  uint4 v2; // r0
  unsigned int v3; // stack - 0x14
  int4 *v4;
  unsigned int v5; // stack - 0x10
  
  v4 = a0;
  v3 = a1;
  v5 = a2;
  v2 = _Z12GetTickCountv(a0,a1);
  if (v2 <= a0[0x3ce] + 1000U)
    return;
  a0[0x3ce] = v2;
  v1 = _ZNK4CCan13GetCanSubTypeEv(a0);
  v3._0_1_ = v1;
  if (_ZNK4CCan13GetCanSubTypeEv(a0) == 2)
    v3._0_1_ = 1;
  (**(code **)(*a0 + 0x2c))(a0,0x83,&v3,1,v4);
  return;
}


// Function: CCanJnzqStcTS::SendSourceInfo @ 0x1eb1d4
unsigned int CCanJnzqStcTS::SendSourceInfo(void)
{
  _ZN13CCanJnzqStcTS11DealCarTypeEv();
  return 0;
}

