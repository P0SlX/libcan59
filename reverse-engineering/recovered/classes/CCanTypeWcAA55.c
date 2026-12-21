// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanTypeWcAA55::CCanTypeWcAA55 @ 0x16aa24
unsigned int * CCanTypeWcAA55::CCanTypeWcAA55(unsigned int *a0)
{
  _ZN4CCanC2Ev();
  *a0 = 0x24ba50;
  return a0;
}


// Function: CCanTypeWcAA55::Start @ 0x16a8e6
unsigned int CCanTypeWcAA55::Start(void)
{
  return 0;
}


// Function: CCanTypeWcAA55::Stop @ 0x16a8ea
unsigned int CCanTypeWcAA55::Stop(void)
{
  return 0;
}


// Function: CCanTypeWcAA55::Connect @ 0x16a8ee
unsigned int CCanTypeWcAA55::Connect(void)
{
  return 0;
}


// Function: CCanTypeWcAA55::HandleCanCmd @ 0x16a8f2
unsigned int CCanTypeWcAA55::HandleCanCmd(void)
{
  return 0;
}


// Function: CCanTypeWcAA55::SendSourceInfo @ 0x16a8f6
unsigned int CCanTypeWcAA55::SendSourceInfo(void)
{
  return 0;
}


// Function: CCanTypeWcAA55::~CCanTypeWcAA55 @ 0x16a8fc
unsigned int * CCanTypeWcAA55::~CCanTypeWcAA55(unsigned int *a0)
{
  *a0 = 0x24ba50;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanTypeWcAA55::~CCanTypeWcAA55 @ 0x16a918
unsigned int CCanTypeWcAA55::~CCanTypeWcAA55(unsigned int a0)
{
  _ZN14CCanTypeWcAA55D2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanTypeWcAA55::CheckCmd @ 0x16a92a
int4 CCanTypeWcAA55::CheckCmd(void *a0,char *a1) // return-dupe x2
{
  char v1;
  char v2;
  char v3; // r2
  uint4 v4; // r3
  int4 v5; // r4
  
  if (!a1)
    return 0;
  if (*a1 != '\xaa')
    return 0;
  if (a1[1] != 'U')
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
  return (uint1)a1[2] + 5;
}


// Function: CCanTypeWcAA55::MakeCmd @ 0x16a986
unsigned int CCanTypeWcAA55::MakeCmd(void *a0,char a1,void *a2,uint4 a3,char *a4,uint4 *a5)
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
      *a4 = 0xaa;
      a4[1] = 0x55;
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

