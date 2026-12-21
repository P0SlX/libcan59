// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanTypeXpAA55::CCanTypeXpAA55 @ 0x138a0c
unsigned int * CCanTypeXpAA55::CCanTypeXpAA55(unsigned int *a0)
{
  _ZN4CCanC2Ev();
  *a0 = 0x249640;
  return a0;
}


// Function: CCanTypeXpAA55::DealCmd @ 0x1388c2
void CCanTypeXpAA55::DealCmd(void)
{
  return;
}


// Function: CCanTypeXpAA55::Start @ 0x1388c4
unsigned int CCanTypeXpAA55::Start(void)
{
  return 0;
}


// Function: CCanTypeXpAA55::Stop @ 0x1388c8
unsigned int CCanTypeXpAA55::Stop(void)
{
  return 0;
}


// Function: CCanTypeXpAA55::HandleCanCmd @ 0x1388cc
unsigned int CCanTypeXpAA55::HandleCanCmd(int4 *a0,void *a1)
{
  (**(code **)(*a0 + 0x54))(a0,((uint1 *)a1)[2] >> 5,(int4)a1 + 3,((uint1 *)a1)[2] & 0x1f);
  return 0;
}


// Function: CCanTypeXpAA55::SendSourceInfo @ 0x1388e4
unsigned int CCanTypeXpAA55::SendSourceInfo(void)
{
  return 0;
}


// Function: CCanTypeXpAA55::~CCanTypeXpAA55 @ 0x1388e8
unsigned int * CCanTypeXpAA55::~CCanTypeXpAA55(unsigned int *a0)
{
  *a0 = 0x249640;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanTypeXpAA55::~CCanTypeXpAA55 @ 0x138904
unsigned int CCanTypeXpAA55::~CCanTypeXpAA55(unsigned int a0)
{
  _ZN14CCanTypeXpAA55D2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanTypeXpAA55::CheckCmd @ 0x138916
int4 CCanTypeXpAA55::CheckCmd(void *a0,char *a1) // return-dupe x2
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
  v1 = a1[v4 + 3];
  v3 = '\0';
  ((unsigned int *)a0)[0x2c8] = 0;
  while (v5 = ((int4 *)a0)[0x2c8], v5 <= (int4)v4) {
    v2 = a1[v5 + 2];
    ((int4 *)a0)[0x2c8] = v5 + 1;
    v3 += v2;
  }
  if ((char)(v3 + '\xff') != v1)
    return 0;
  return (uint1)a1[2] + 4;
}


// Function: CCanTypeXpAA55::MakeCmd @ 0x138970
unsigned int CCanTypeXpAA55::MakeCmd(void *a0,char a1,void *a2,uint4 a3,char *a4,uint4 *a5)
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
      *a4 = 0x55;
      a4[2] = (uint1)a3 | a1 << 5;
      a4[1] = 0xaa;
      memcpy(&a4[3],a2,a3);
      ((unsigned int *)a0)[0x2c8] = 0;
      v6 = '\0';
      while (v5 = ((int4 *)a0)[0x2c8], v5 <= (int4)a3) {
        v1 = v2[v5 + 2];
        ((int4 *)a0)[0x2c8] = v5 + 1;
        v6 += v1;
      }
      v2[a3 + 3] = v6 + '\xff';
      *v3 = (a3 & 0xff) + 4;
      return 1;
    }
    return 0;
  }
  return 0;
}

