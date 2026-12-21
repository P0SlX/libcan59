// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanType5AA5::CCanType5AA5 @ 0x145a70
unsigned int * CCanType5AA5::CCanType5AA5(unsigned int *a0)
{
  _ZN4CCanC2Ev();
  *a0 = 0x249fa0;
  return a0;
}


// Function: CCanType5AA5::Start @ 0x145936
unsigned int CCanType5AA5::Start(void)
{
  return 0;
}


// Function: CCanType5AA5::Stop @ 0x14593a
unsigned int CCanType5AA5::Stop(void)
{
  return 0;
}


// Function: CCanType5AA5::Connect @ 0x14593e
unsigned int CCanType5AA5::Connect(void)
{
  return 0;
}


// Function: CCanType5AA5::HandleCanCmd @ 0x145942
unsigned int CCanType5AA5::HandleCanCmd(void)
{
  return 0;
}


// Function: CCanType5AA5::SendSourceInfo @ 0x145946
unsigned int CCanType5AA5::SendSourceInfo(void)
{
  return 0;
}


// Function: CCanType5AA5::~CCanType5AA5 @ 0x14594c
unsigned int * CCanType5AA5::~CCanType5AA5(unsigned int *a0)
{
  *a0 = 0x249fa0;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanType5AA5::~CCanType5AA5 @ 0x145968
unsigned int CCanType5AA5::~CCanType5AA5(unsigned int a0)
{
  _ZN12CCanType5AA5D2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanType5AA5::CheckCmd @ 0x14597a
int4 CCanType5AA5::CheckCmd(void *a0,char *a1) // return-dupe x2
{
  char v1;
  char v2;
  char v3; // r2
  uint4 v4; // r3
  int4 v5; // r4
  
  if (!a1)
    return 0;
  if (*a1 != 'Z')
    return 0;
  if (a1[1] != '\xa5')
    return 0;
  v4 = (uint1)a1[2];
  if (0x40 <= (v4 - 1 & 0xff))
    return 0;
  ((uint4 *)a0)[0x2c8] = v4;
  v1 = a1[v4 + 4];
  v3 = '\0';
  ((unsigned int *)a0)[0x2c8] = 0;
  while (v5 = ((int4 *)a0)[0x2c8], v5 <= (int4)(v4 + 1)) {
    v2 = a1[v5 + 2];
    ((int4 *)a0)[0x2c8] = v5 + 1;
    v3 += v2;
  }
  if ((char)(v3 + '\xff') != v1)
    return 0;
  return v4 + 5;
}


// Function: CCanType5AA5::MakeCmd @ 0x1459d4
unsigned int CCanType5AA5::MakeCmd(void *a0,char a1,void *a2,uint4 a3,char *a4,uint4 *a5)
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
      a4[3] = a1;
      *a4 = 0x5a;
      a4[1] = 0xa5;
      a4[2] = (char)a3;
      memcpy(&a4[4],a2,a3);
      ((unsigned int *)a0)[0x2c8] = 0;
      v6 = '\0';
      while (v5 = ((int4 *)a0)[0x2c8], v5 <= (int4)(a3 + 1)) {
        v1 = v2[v5 + 2];
        ((int4 *)a0)[0x2c8] = v5 + 1;
        v6 += v1;
      }
      v2[a3 + 4] = v6 + '\xff';
      *v3 = (a3 & 0xff) + 5;
      return 1;
    }
    return 0;
  }
  return 0;
}

