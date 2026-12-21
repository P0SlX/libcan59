// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanType2D::CCanType2D @ 0x16a1d4
unsigned int * CCanType2D::CCanType2D(unsigned int *a0)
{
  _ZN4CCanC2Ev();
  *a0 = 0x24b990;
  return a0;
}


// Function: CCanType2D::Start @ 0x16a0ea
unsigned int CCanType2D::Start(void)
{
  return 0;
}


// Function: CCanType2D::Stop @ 0x16a0ee
unsigned int CCanType2D::Stop(void)
{
  return 0;
}


// Function: CCanType2D::HandleCanCmd @ 0x16a0f2
unsigned int CCanType2D::HandleCanCmd(void)
{
  return 0;
}


// Function: CCanType2D::SendSourceInfo @ 0x16a0f6
unsigned int CCanType2D::SendSourceInfo(void)
{
  return 0;
}


// Function: CCanType2D::Connect @ 0x16a0fa
unsigned int CCanType2D::Connect(void)
{
  return 0;
}


// Function: CCanType2D::~CCanType2D @ 0x16a100
unsigned int * CCanType2D::~CCanType2D(unsigned int *a0)
{
  *a0 = 0x24b990;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanType2D::~CCanType2D @ 0x16a11c
unsigned int CCanType2D::~CCanType2D(unsigned int a0)
{
  _ZN10CCanType2DD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanType2D::MakeCmd @ 0x16a12e
unsigned int CCanType2D::MakeCmd(void *a0,char a1,void *a2,uint4 a3,char *a4,uint4 *a5) // return-dupe
{
  char v1;
  char *v2;
  uint4 *v3;
  uint4 v4; // r0
  int4 v5; // r3
  uint1 v6;
  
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
      *a4 = '-';
      a4[2] = (char)a3;
      memcpy(&a4[3],a2,a3);
      ((unsigned int *)a0)[0x2c8] = 1;
      v6 = 0;
      while (v5 = ((int4 *)a0)[0x2c8], v5 < (int4)(a3 + 3)) {
        v1 = v2[v5];
        ((int4 *)a0)[0x2c8] = v5 + 1;
        v6 += v1;
      }
      v2[a3 + 3] = ~v6;
      *v3 = (a3 & 0xff) + 4;
      return 1;
    }
    return 0;
  }
  return 0;
}

