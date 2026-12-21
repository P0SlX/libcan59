// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanGeelyGC7::CCanGeelyGC7 @ 0x1612d4
unsigned int * CCanGeelyGC7::CCanGeelyGC7(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x24b3f0;
  _ZN4CCan10SetCanTypeEj(a0,0x7b);
  *(char *)&a0[0x3c8] = 0;
  ((char *)a0)[0xf21] = 0;
  memset((void *)((int4)a0 + 0xf22),0,5);
  return a0;
}


// Function: CCanGeelyGC7::Start @ 0x161298
unsigned int CCanGeelyGC7::Start(void)
{
  return 0;
}


// Function: CCanGeelyGC7::Stop @ 0x16129c
unsigned int CCanGeelyGC7::Stop(void)
{
  return 0;
}


// Function: CCanGeelyGC7::SendSourceInfo @ 0x1612a0
unsigned int CCanGeelyGC7::SendSourceInfo(void)
{
  return 0;
}


// Function: CCanGeelyGC7::~CCanGeelyGC7 @ 0x1612a4
unsigned int * CCanGeelyGC7::~CCanGeelyGC7(unsigned int *a0)
{
  *a0 = 0x24b3f0;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanGeelyGC7::~CCanGeelyGC7 @ 0x1612c0
unsigned int CCanGeelyGC7::~CCanGeelyGC7(unsigned int a0)
{
  _ZN12CCanGeelyGC7D2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanGeelyGC7::Temp2Str @ 0x16130c
unsigned int CCanGeelyGC7::Temp2Str(void *a0)
{
  char v1;
  char *v2; // r1
  
  v1 = ((char *)a0)[0xf20];
  if ((v1 != '\xfe') && (((uint1 *)a0)[0xf21] <= 9)) {
    if (v1) { // branch-flip
      if (v1 != '\xff') {
        sprintf(&((char *)a0)[0x1fc],"%d.%d");
        strcpy(&((char *)a0)[0x204],&((char *)a0)[0x1fc]); // return-dupe
        return 0;
      }
      v2 = "High";
    }
    else {
      v2 = "Low";
    }
  }
  else {
    v2 = "--";
  }
  strcpy(&((char *)a0)[0x1fc],v2);
  strcpy(&((char *)a0)[0x204],&((char *)a0)[0x1fc]);
  return 0;
}


// Function: CCanGeelyGC7::HandleCanCmd @ 0x16136c
unsigned int CCanGeelyGC7::HandleCanCmd(void *a0,void *a1)
{
  uint1 v1;
  uint4 v2; // r2
  int4 v3; // r3
  
  ((void **)a0)[0x3c6] = a1;
  v1 = ((uint1 *)a1)[1];
  if (v1 == 1) {
    v2 = (uint4)((uint1 *)a1)[3] - 0x11 & 0xff;
    if (0x21 <= v2)
      return 0;
    if (*(int4 *)(v2 * 4 + 0x242708) == 0xffff)
      return 0;
    if (((char *)a1)[4] != '\x01')
      return 0;
    _ZN4CCan15HandleKeyDirectEi();
    return 0;
  }
  if (!v1)
    return 0;
  if (3 < v1)
    return 0;
  if (memcmp((void *)((int4)a0 + 0xf22),(void *)((int4)a1 + 3),5)) {
    memcpy((void *)((int4)a0 + 0xf22),(void *)((int4)a1 + 3),5);
    memset((void *)((int4)a0 + 0x184),0,0x158);
    ((unsigned int *)a0)[0x61] = 1;
    ((char *)a0)[0xf20] = ((char *)a1)[3];
    ((uint1 *)a0)[0xf21] = ((uint1 *)a1)[6] & 0xf;
    ((uint4 *)a0)[0x75] = ((uint1 *)a1)[5] & 7;
    if ((*(char *)(((int4 *)a0)[0x3c6] + 1) == '\x03') && (((char *)a1)[5] <= '\xff'))
      ((unsigned int *)a0)[0x72] = 1;
    ((int4 *)a0)[0x3c7] = (int4)a1 + 7;
    ((int4 *)a0)[0x246] = (int4)a1 + 4;
    if (((uint1 *)a1)[7] & 0x80)
      ((uint4 *)a0)[100] = (uint4)((((uint1 *)a1)[4] & 0x80) == 0);
    if (((uint1 *)a1)[7] & 0x40)
      ((uint4 *)a0)[0x6c] = (*((uint1 **)a0)[0x246] & 0x7f) >> 6;
    if (((uint1 *)a1)[7] & 0x20)
      ((uint4 *)a0)[0x69] = (*((uint1 **)a0)[0x246] & 0x3f) >> 5;
    if (((uint1 *)a1)[7] & 0x10)
      ((uint4 *)a0)[0x74] = (*((uint1 **)a0)[0x246] & 0x1f) >> 4;
    if (((uint1 *)a1)[7] & 8)
      ((uint4 *)a0)[0x73] = (*((uint1 **)a0)[0x246] & 0xf) >> 3;
    if (((uint1 *)a1)[7] & 4)
      ((uint4 *)a0)[0x66] = (uint4)((*((uint1 **)a0)[0x246] & 4) != 0);
    if (((uint1 *)a1)[7] & 2)
      ((uint4 *)a0)[0x6d] = (*((uint1 **)a0)[0x246] & 3) >> 1;
    if ((int4)((uint4)((uint1 *)a1)[7] << 0x1f) <= -1)
      ((uint4 *)a0)[99] = *((uint1 **)a0)[0x246] & 1;
    ((unsigned int *)a0)[0x117] = 0;
    ((unsigned int *)a0)[0x114] = 1;
    ((unsigned int *)a0)[0x115] = 1;
    v2 = ((uint1 *)a1)[8] & 0x7f;
    if (v2 != 0x7f) {
      ((uint4 *)a0)[0x116] = v2;
      if (((char *)a1)[8] <= '\xff')
        ((int4 *)a0)[0x116] = -v2;
      if (((int4 *)a0)[0x116] + 0x28U <= 0x7f) {
        v3 = ((int4 *)a0)[0x116] * 10;
        goto label_16156e;
      }
    }
    v3 = -1000;
label_16156e:
    ((int4 *)a0)[0x116] = v3;
    _ZN12CCanGeelyGC78Temp2StrEv(a0);
    _ZN4CCan8HandleACEv(a0);
    return 0;
  }
  ((unsigned int *)a0)[0x117] = 0;
  ((unsigned int *)a0)[0x114] = 1;
  ((unsigned int *)a0)[0x115] = 1;
  v2 = ((uint1 *)a1)[8] & 0x7f;
  if (v2 != 0x7f) {
    ((uint4 *)a0)[0x116] = v2;
    if (((char *)a1)[8] <= '\xff')
      ((int4 *)a0)[0x116] = -v2;
    if (((int4 *)a0)[0x116] + 0x28U <= 0x7f) {
      v3 = ((int4 *)a0)[0x116] * 10;
      goto label_161406;
    }
  }
  v3 = -1000;
label_161406:
  ((int4 *)a0)[0x116] = v3;
  return 0;
}

