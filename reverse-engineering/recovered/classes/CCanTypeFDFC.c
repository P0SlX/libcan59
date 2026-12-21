// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanTypeFDFC::CCanTypeFDFC @ 0x171224
unsigned int * CCanTypeFDFC::CCanTypeFDFC(unsigned int *a0)
{
  _ZN4CCanC2Ev();
  *a0 = 0x24bcf0;
  return a0;
}


// Function: CCanTypeFDFC::Start @ 0x1710bc
unsigned int CCanTypeFDFC::Start(void)
{
  return 0;
}


// Function: CCanTypeFDFC::Stop @ 0x1710c0
unsigned int CCanTypeFDFC::Stop(void)
{
  return 0;
}


// Function: CCanTypeFDFC::HandleCanCmd @ 0x1710c4
unsigned int CCanTypeFDFC::HandleCanCmd(void)
{
  return 0;
}


// Function: CCanTypeFDFC::SendSourceInfo @ 0x1710c8
unsigned int CCanTypeFDFC::SendSourceInfo(void)
{
  return 0;
}


// Function: CCanTypeFDFC::Connect @ 0x1710cc
unsigned int CCanTypeFDFC::Connect(void)
{
  return 0;
}


// Function: CCanTypeFDFC::CheckCmd @ 0x1710d0
int4 CCanTypeFDFC::CheckCmd(void *a0,uint1 *a1) // return-dupe x2
{
  uint1 v1;
  uint1 v2;
  int4 v3; // r2
  uint1 v4; // r3
  uint4 v5; // r3
  
  if (!a1)
    return 0;
  ((uint1 **)a0)[0x3c9] = a1;
  if (*a1 != 0xfc) {
    ((uint1 **)a0)[0x3c8] = a1;
    if (*a1 != 0xfd)
      return 1;
    v1 = a1[5];
    ((unsigned int *)a0)[0x2c8] = 1;
    v4 = 0;
    while (v3 = ((int4 *)a0)[0x2c8], v3 <= 4) {
      v2 = a1[v3];
      ((int4 *)a0)[0x2c8] = v3 + 1;
      v4 += v2;
    }
    if (v4 != v1)
      return 0;
    return 6;
  }
  v5 = a1[1];
  if (0x2d <= (v5 - 4 & 0xff))
    return 0;
  ((uint4 *)a0)[0x2c8] = v5;
  v1 = a1[v5];
  ((unsigned int *)a0)[0x2c8] = 1;
  v4 = 0;
  while( true ) {
    v3 = ((int4 *)a0)[0x2c8];
    if ((int4)a1[1] <= v3) break;
    v2 = a1[v3];
    ((int4 *)a0)[0x2c8] = v3 + 1;
    v4 += v2;
  }
  if (v4 != v1)
    return 0;
  return a1[1] + 1;
}


// Function: CCanTypeFDFC::~CCanTypeFDFC @ 0x171160
unsigned int * CCanTypeFDFC::~CCanTypeFDFC(unsigned int *a0)
{
  *a0 = 0x24bcf0;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanTypeFDFC::~CCanTypeFDFC @ 0x17117c
unsigned int CCanTypeFDFC::~CCanTypeFDFC(unsigned int a0)
{
  _ZN12CCanTypeFDFCD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanTypeFDFC::MakeCmd @ 0x17118e
unsigned int CCanTypeFDFC::MakeCmd(void *a0,char a1,void *a2,uint4 a3,char *a4,uint4 *a5)
{
  char v1;
  char *v2;
  uint4 *v3;
  uint4 v4; // r0
  int4 v5; // r3
  char v6;
  
  v3 = a5;
  v2 = a4;
  v4 = 1 - (int4)a2;
  if ((void *)0x2 <= a2)
    v4 = 0;
  if (0x3d <= a3)
    v4 |= 1;
  if (!v4) {
    v4 = 1 - (int4)a4;
    if ((char *)0x2 <= a4)
      v4 = 0;
    if (!a5)
      v4 |= 1;
    if ((!v4) && (0x50 <= *a5)) {
      a4[2] = a1;
      *a4 = 0xfd;
      a4[1] = (char)a3 + '\x03';
      memcpy(&a4[3],a2,a3);
      ((unsigned int *)a0)[0x2c8] = 1;
      v6 = '\0';
      while (v5 = ((int4 *)a0)[0x2c8], v5 < (int4)(a3 + 3)) {
        v1 = v2[v5];
        ((int4 *)a0)[0x2c8] = v5 + 1;
        v6 += v1;
      }
      v2[a3 + 3] = v6;
      *v3 = (a3 & 0xff) + 4;
      return 1;
    }
    return 0;
  }
  return 0;
}

