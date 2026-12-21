// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanCytS6::CCanCytS6 @ 0x14e81c
unsigned int * CCanCytS6::CCanCytS6(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x24a5a0;
  _ZN4CCan10SetCanTypeEj(a0,0x53);
  memset(&a0[0x3c6],0,8);
  return a0;
}


// Function: CCanCytS6::Start @ 0x14e7c8
unsigned int CCanCytS6::Start(void)
{
  return 0;
}


// Function: CCanCytS6::Stop @ 0x14e7cc
unsigned int CCanCytS6::Stop(void)
{
  return 0;
}


// Function: CCanCytS6::CheckCmd @ 0x14e7d0
bool CCanCytS6::CheckCmd(unsigned int a0,char *a1)
{
  if (*a1 == 'U')
    return a1[7] == '\xaa';
  return 0;
}


// Function: CCanCytS6::SendSourceInfo @ 0x14e7e8
unsigned int CCanCytS6::SendSourceInfo(void)
{
  return 0;
}


// Function: CCanCytS6::~CCanCytS6 @ 0x14e7ec
unsigned int * CCanCytS6::~CCanCytS6(unsigned int *a0)
{
  *a0 = 0x24a5a0;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanCytS6::~CCanCytS6 @ 0x14e808
unsigned int CCanCytS6::~CCanCytS6(unsigned int a0)
{
  _ZN9CCanCytS6D2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanCytS6::Temp2Str @ 0x14e84c
void CCanCytS6::Temp2Str(void *a0,int4 a1)
{
  char *v1; // r0
  char *v2; // r1
  int4 v3; // r2
  
  if (a1) { // branch-flip
    v1 = &((char *)a0)[0x1fc];
    v3 = ((int4 *)a0)[0x77];
  }
  else {
    v3 = ((int4 *)a0)[0x78];
    v1 = &((char *)a0)[0x204];
  }
  if (v3 == 0x42) {
    v2 = "HI";
    strcpy(v1,v2); // return-dupe
    return;
  }
  if (v3 <= 0x42) {
    if (!v3) {
      v2 = "--";
      strcpy(v1,v2);
      return;
    }
    if (v3 == 0x22) {
      v2 = "LO";
      strcpy(v1,v2);
      return;
    }
  }
  if ((uint4)(v3 - 0x22U) < 0x21) {
    sprintf(v1,"%.1f℃",SUB84((float8)(int8)v3 * 0.5,0),(int4)(((union { double from; unsigned long long to; }){ .from = (float8)(int8)v3 * 0.5 }).to >> 0x20));
    return;
  }
  v2 = "--";
  strcpy(v1,v2);
  return;
}


// Function: CCanCytS6::HandleCanCmd @ 0x14e8c4
unsigned int CCanCytS6::HandleCanCmd(void *a0,void *a1) // return-dupe
{
  uint1 v1;
  int4 v2; // r3
  
  memset((void *)((int4)a0 + 0x184),0,0x158);
  ((unsigned int *)a0)[0x61] = 1;
  ((uint4 *)a0)[0x77] = (uint4)((uint1 *)a1)[1];
  ((uint4 *)a0)[0x78] = (uint4)((uint1 *)a1)[2];
  ((uint4 *)a0)[0x75] = ((uint1 *)a1)[3] & 7;
  switch(((uint1 *)a1)[4] & 7) {
    case 1:
      ((unsigned int *)a0)[0x73] = 1;
      break;
    case 2:
      ((unsigned int *)a0)[0x73] = 1;
      goto label_14e912;
    case 3:
label_14e912:
      ((unsigned int *)a0)[0x74] = 1;
      break;
    case 4:
      ((unsigned int *)a0)[0x74] = 1;
      ((unsigned int *)a0)[0x6f] = 1;
    
  }
  ((uint4 *)a0)[0x66] = ((uint1 *)a1)[5] & 1;
  ((uint4 *)a0)[99] = (((uint1 *)a1)[5] & 3) >> 1;
  ((uint4 *)a0)[100] = (((uint1 *)a1)[5] & 0xf) >> 3;
  ((uint4 *)a0)[0x67] = (((uint1 *)a1)[5] & 0x1f) >> 4;
  ((uint4 *)a0)[0x6c] = (((uint1 *)a1)[5] & 0x3f) >> 5;
  ((uint4 *)a0)[0x69] = (((uint1 *)a1)[5] & 0x7f) >> 6;
  ((uint4 *)a0)[0x6b] = (uint4)(((uint1 *)a1)[5] >> 7);
  memset((void *)((int4)a0 + 0x450),0,0x10);
  ((unsigned int *)a0)[0x114] = 1;
  ((unsigned int *)a0)[0x115] = 1;
  v1 = ((uint1 *)a1)[6];
  v2 = (uint4)v1 - 0x80;
  ((int4 *)a0)[0x116] = v2;
  if (0x79 <= (uint4)v1 - 0x58) // branch-flip
    v2 = -1000;
  else {
    v2 *= 10;
  }
  ((int4 *)a0)[0x116] = v2;
  _ZN9CCanCytS68Temp2StrEi(a0,1);
  _ZN9CCanCytS68Temp2StrEi(a0,0);
  if (!memcmp((void *)((int4)a0 + 0xf18),(void *)((int4)a1 + 1),5))
    return 0;
  memcpy((void *)((int4)a0 + 0xf18),(void *)((int4)a1 + 1),5);
  _ZN4CCan8HandleACEv(a0);
  return 0;
}

