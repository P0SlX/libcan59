// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanTypeFD::CCanTypeFD @ 0x12e7b8
unsigned int * CCanTypeFD::CCanTypeFD(unsigned int *a0)
{
  _ZN4CCanC2Ev();
  *a0 = 0x248d70;
  return a0;
}


// Function: CCanTypeFD::Start @ 0x12e67c
unsigned int CCanTypeFD::Start(void)
{
  return 0;
}


// Function: CCanTypeFD::Stop @ 0x12e680
unsigned int CCanTypeFD::Stop(void)
{
  return 0;
}


// Function: CCanTypeFD::HandleCanCmd @ 0x12e684
unsigned int CCanTypeFD::HandleCanCmd(void)
{
  return 0;
}


// Function: CCanTypeFD::SendSourceInfo @ 0x12e688
unsigned int CCanTypeFD::SendSourceInfo(void)
{
  return 0;
}


// Function: CCanTypeFD::Connect @ 0x12e68c
unsigned int CCanTypeFD::Connect(void)
{
  return 0;
}


// Function: CCanTypeFD::~CCanTypeFD @ 0x12e690
unsigned int * CCanTypeFD::~CCanTypeFD(unsigned int *a0)
{
  *a0 = 0x248d70;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanTypeFD::~CCanTypeFD @ 0x12e6ac
unsigned int CCanTypeFD::~CCanTypeFD(unsigned int a0)
{
  _ZN10CCanTypeFDD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanTypeFD::CheckCmd @ 0x12e6be
int4 CCanTypeFD::CheckCmd(void *a0,uint1 *a1) // return-dupe
{
  uint1 v1;
  uint1 v2;
  uint1 v3;
  int4 v4; // r2
  int2 v5; // r3
  uint4 v6; // r3
  
  if (!a1)
    return 0;
  ((uint1 **)a0)[0x3c7] = a1;
  if (*a1 != 0xfd)
    return 0;
  v6 = a1[1];
  if (0x2b < (v6 - 5 & 0xff))
    return 0;
  ((uint4 *)a0)[0x2c8] = v6;
  v1 = a1[v6];
  v3 = a1[v6 - 1];
  ((unsigned int *)a0)[0x2c8] = 1;
  v5 = 0;
  while( true ) {
    v4 = ((int4 *)a0)[0x2c8];
    if ((int4)((uint4)a1[1] - 1) <= v4) break;
    v2 = a1[v4];
    ((int4 *)a0)[0x2c8] = v4 + 1;
    v5 += (uint2)v2;
  }
  if (v5 != CONCAT11(v3,v1))
    return 0;
  return a1[1] + 1;
}


// Function: CCanTypeFD::MakeCmd @ 0x12e71c
unsigned int CCanTypeFD::MakeCmd(void *a0,char a1,void *a2,uint4 a3,char *a4,uint4 *a5)
{
  uint1 v1;
  char *v2;
  uint4 *v3;
  uint4 v4;
  int4 v5; // r3
  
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
      a4[1] = (char)a3 + '\x04';
      memcpy(&a4[3],a2,a3);
      ((unsigned int *)a0)[0x2c8] = 1;
      v4 = 0;
      while (v5 = ((int4 *)a0)[0x2c8], v5 < (int4)(a3 + 3)) {
        v1 = v2[v5];
        ((int4 *)a0)[0x2c8] = v5 + 1;
        v4 = v4 + v1 & 0xffff;
      }
      v2[a3 + 3] = (char)(v4 >> 8);
      v2[a3 + 4] = (char)v4;
      *v3 = (a3 & 0xff) + 5;
      return 1;
    }
    return 0;
  }
  return 0;
}

