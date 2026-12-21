// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanTypeFD2::CCanTypeFD2 @ 0x162668
unsigned int * CCanTypeFD2::CCanTypeFD2(unsigned int *a0)
{
  _ZN4CCanC2Ev();
  *a0 = 0x24b570;
  return a0;
}


// Function: CCanTypeFD2::Start @ 0x16253c
unsigned int CCanTypeFD2::Start(void)
{
  return 0;
}


// Function: CCanTypeFD2::Stop @ 0x162540
unsigned int CCanTypeFD2::Stop(void)
{
  return 0;
}


// Function: CCanTypeFD2::HandleCanCmd @ 0x162544
unsigned int CCanTypeFD2::HandleCanCmd(void)
{
  return 0;
}


// Function: CCanTypeFD2::SendSourceInfo @ 0x162548
unsigned int CCanTypeFD2::SendSourceInfo(void)
{
  return 0;
}


// Function: CCanTypeFD2::Connect @ 0x16254c
unsigned int CCanTypeFD2::Connect(void)
{
  return 0;
}


// Function: CCanTypeFD2::~CCanTypeFD2 @ 0x162550
unsigned int * CCanTypeFD2::~CCanTypeFD2(unsigned int *a0)
{
  *a0 = 0x24b570;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanTypeFD2::~CCanTypeFD2 @ 0x16256c
unsigned int CCanTypeFD2::~CCanTypeFD2(unsigned int a0)
{
  _ZN11CCanTypeFD2D2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanTypeFD2::CheckCmd @ 0x16257e
int4 CCanTypeFD2::CheckCmd(void *a0,uint1 *a1) // return-dupe
{
  uint1 v1;
  uint1 v2;
  int4 v3; // r2
  uint1 v4; // r3
  uint4 v5; // r3
  
  if (!a1)
    return 0;
  ((uint1 **)a0)[0x3c7] = a1;
  if (*a1 != 0xfd)
    return 0;
  v5 = a1[1];
  if (0x38 < (v5 - 4 & 0xff))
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


// Function: CCanTypeFD2::MakeCmd @ 0x1625d0
unsigned int CCanTypeFD2::MakeCmd(void *a0,char a1,void *a2,uint4 a3,char *a4,uint4 *a5)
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

