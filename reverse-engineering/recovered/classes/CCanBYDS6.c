// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanBYDS6::CCanBYDS6 @ 0x195168
unsigned int * CCanBYDS6::CCanBYDS6(unsigned int *a0)
{
  _ZN11CCanTypeFD2C2Ev(a0);
  *a0 = 0x24d2b0;
  memset(&a0[0x3c8],0,8);
  _ZN4CCan10SetCanTypeEj(a0,0xca);
  return a0;
}


// Function: CCanBYDS6::~CCanBYDS6 @ 0x195138
unsigned int * CCanBYDS6::~CCanBYDS6(unsigned int *a0)
{
  *a0 = 0x24d2b0;
  _ZN11CCanTypeFD2D2Ev(a0);
  return a0;
}


// Function: CCanBYDS6::~CCanBYDS6 @ 0x195154
unsigned int CCanBYDS6::~CCanBYDS6(unsigned int a0)
{
  _ZN9CCanBYDS6D2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanBYDS6::DealSWKey @ 0x195198
unsigned int CCanBYDS6::DealSWKey(unsigned int a0,int4 a1)
{
  uint4 v1; // r1
  
  v1 = a1 - 0x10U & 0xff;
  if (v1 <= 7) {
    if (*(int4 *)(v1 * 4 + 0x2447ac) != -1)
      _ZN4CCan15HandleKeyDirectEi();
  }
  return 0;
}


// Function: CCanBYDS6::Temp2Str @ 0x1951bc
unsigned int CCanBYDS6::Temp2Str(void *a0,int4 a1,unsigned int a2,unsigned int a3)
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
  if (v3 != 0xfe) { // branch-flip
    if (v3 != 0xff) { // branch-flip
      if (v3) {
        sprintf(v1,"%d℃",a3);
        return 0;
      }
      v2 = "Low";
    }
    else {
      v2 = "High";
    }
  }
  else {
    v2 = "--";
  }
  strcpy(v1,v2);
  return 0;
}


// Function: CCanBYDS6::OutTemp2Str @ 0x195210
unsigned int CCanBYDS6::OutTemp2Str(void *a0)
{
  int4 v1; // r3
  
  memset((void *)((int4)a0 + 0x450),0,0x10);
  ((unsigned int *)a0)[0x114] = 1;
  ((unsigned int *)a0)[0x115] = 1;
  if (((int4 *)a0)[0x7c] != 0xff) // branch-flip
    v1 = ((int4 *)a0)[0x7c] * 10 + -0x500;
  else {
    v1 = -1000;
  }
  ((int4 *)a0)[0x116] = v1;
  return 0;
}


// Function: CCanBYDS6::HandleCanCmd @ 0x19524c
unsigned int CCanBYDS6::HandleCanCmd(void *a0,void *a1) // return-dupe x3, ternary
{
  uint1 v1;
  int4 v2; // r2
  unsigned int v3; // r3
  
  ((void **)a0)[0x3c6] = a1;
  if (((char *)a1)[2] == '\x01') {
    ((char *)a0)[0xf25] = ((char *)a1)[8];
    if (!memcmp((void *)((int4)a0 + 0xf20),(void *)((int4)a1 + 3),5)) {
      ((uint4 *)a0)[0x7c] = (uint4)((uint1 *)a1)[8];
      _ZN9CCanBYDS611OutTemp2StrEv(a0);
      return 0;
    }
    memcpy((void *)((int4)a0 + 0xf20),(void *)((int4)a1 + 3),5);
    memset((void *)((int4)a0 + 0x184),0,0x158);
    ((unsigned int *)a0)[0x61] = 1;
    v1 = ((uint1 *)a1)[8];
    ((unsigned int *)a0)[0x7b] = 1;
    ((uint4 *)a0)[0x7c] = (uint4)v1;
    ((int4 *)a0)[0x246] = (int4)a1 + 7;
    v2 = -((int4)((uint4)((uint1 *)a1)[7] << 0x1b) >> 0x1f);
    ((int4 *)a0)[0x62] = v2;
    if (v2) { // branch-flip
      ((uint4 *)a0)[0x77] = (uint4)((uint1 *)a1)[3];
      ((uint4 *)a0)[0x78] = (uint4)((uint1 *)a1)[4];
      ((uint4 *)a0)[0x75] = ((uint1 *)a1)[5] & 7;
      ((int4 *)a0)[0x246] = (int4)a1 + 6;
      ((uint4 *)a0)[0x72] = (((uint1 *)a1)[6] & 0x7f) >> 6;
      ((uint4 *)a0)[0x74] = (((uint1 *)a1)[6] & 0x3f) >> 5;
      ((uint4 *)a0)[0x73] = (((uint1 *)a1)[6] & 0x1f) >> 4;
      ((uint4 *)a0)[0x6c] = (((uint1 *)a1)[6] & 0xf) >> 3;
      ((uint4 *)a0)[0x69] = (((uint1 *)a1)[6] & 7) >> 2;
      ((int4 *)a0)[100] = ((int4)((uint4)((uint1 *)a1)[6] << 0x1e) >> 0x1f) + 1;
      v1 = ((uint1 *)a1)[6];
      ((int4 *)a0)[0x246] = (int4)a1 + 7;
      ((uint4 *)a0)[99] = v1 & 1;
      if (((uint1 *)a1)[7] & 0x20) // branch-flip
        v3 = 3;
      else {
        v3 = (((uint1 *)a1)[7] & 0x80) ? 1 : 0; // branch-flip
      }
      ((unsigned int *)a0)[0x66] = v3;
      ((uint4 *)a0)[0x67] = (((uint1 *)a1)[7] & 0x7f) >> 6;
    }
    else {
      ((unsigned int *)a0)[0x77] = 0xfe;
      ((unsigned int *)a0)[0x78] = 0xfe;
      ((int4 *)a0)[0x246] = (int4)a1 + 6;
      ((uint4 *)a0)[0x69] = (((uint1 *)a1)[6] & 7) >> 2;
      ((int4 *)a0)[100] = ((int4)((uint4)((uint1 *)a1)[6] << 0x1e) >> 0x1f) + 1;
    }
    _ZN9CCanBYDS68Temp2StrEi(a0,1);
    _ZN9CCanBYDS68Temp2StrEi(a0,0);
    _ZN9CCanBYDS611OutTemp2StrEv(a0);
    _ZN4CCan8HandleACEv(a0);
    return 0;
  }
  if (((char *)a1)[2] != '\x02')
    return 0;
  _ZN9CCanBYDS69DealSWKeyEh(a0,(uint1)((char *)a1)[3]);
  return 0;
}

