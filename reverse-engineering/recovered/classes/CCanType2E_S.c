// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanType2E_S::CCanType2E_S @ 0x1aa1d8
unsigned int * CCanType2E_S::CCanType2E_S(unsigned int *a0)
{
  _ZN4CCanC2Ev();
  *a0 = 0x24e4b0;
  return a0;
}


// Function: CCanType2E_S::Start @ 0x1aa0a0
unsigned int CCanType2E_S::Start(void)
{
  return 0;
}


// Function: CCanType2E_S::Stop @ 0x1aa0a4
unsigned int CCanType2E_S::Stop(void)
{
  return 0;
}


// Function: CCanType2E_S::HandleCanCmd @ 0x1aa0a8
unsigned int CCanType2E_S::HandleCanCmd(void)
{
  return 0;
}


// Function: CCanType2E_S::SendSourceInfo @ 0x1aa0ac
unsigned int CCanType2E_S::SendSourceInfo(void)
{
  return 0;
}


// Function: CCanType2E_S::~CCanType2E_S @ 0x1aa0b0
unsigned int * CCanType2E_S::~CCanType2E_S(unsigned int *a0)
{
  *a0 = 0x24e4b0;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanType2E_S::~CCanType2E_S @ 0x1aa0cc
unsigned int CCanType2E_S::~CCanType2E_S(unsigned int a0)
{
  _ZN12CCanType2E_SD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanType2E_S::CheckCmd @ 0x1aa0de
int4 CCanType2E_S::CheckCmd(void *a0,char *a1) // return-dupe
{
  char v1;
  char v2;
  int4 v3; // r2
  char v4; // r3
  uint4 v5; // r3
  
  if (!a1)
    return 0;
  ((char **)a0)[0x3c6] = a1;
  if (*a1 != '.')
    return 0;
  v5 = (uint1)a1[2];
  if (0x4e < (v5 - 1 & 0xff))
    return 0;
  ((uint4 *)a0)[0x2c8] = v5;
  v1 = a1[v5 + 3];
  ((unsigned int *)a0)[0x2c8] = 1;
  v4 = '\0';
  while( true ) {
    v3 = ((int4 *)a0)[0x2c8];
    if ((int4)((uint1)a1[2] + 2) < v3) break;
    v2 = a1[v3];
    ((int4 *)a0)[0x2c8] = v3 + 1;
    v4 += v2;
  }
  if (v4 != v1)
    return 0;
  return (uint1)a1[2] + 4;
}


// Function: CCanType2E_S::MakeCmd @ 0x1aa136
unsigned int CCanType2E_S::MakeCmd(void *a0,char a1,void *a2,uint4 a3,char *a4,uint4 *a5) // return-dupe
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
  if (a3) // branch-flip
    v4 &= 1;
  else {
    v4 = 0;
  }
  if (v4)
    return 0;
  if (!a4 || 0x3d <= a3)
    return 0;
  if (a5) {
    if (0x50 <= *a5) {
      a4[1] = a1;
      *a4 = '.';
      a4[2] = (char)a3;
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

