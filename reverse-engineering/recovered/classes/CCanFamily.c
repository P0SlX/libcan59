// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanFamily::CCanFamily @ 0x15382c
unsigned int * CCanFamily::CCanFamily(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x24aa20;
  _ZN4CCan10SetCanTypeEj(a0,0x5f);
  memset(&a0[0x3c6],0,8);
  return a0;
}


// Function: CCanFamily::Start @ 0x1537f0
unsigned int CCanFamily::Start(void)
{
  return 0;
}


// Function: CCanFamily::Stop @ 0x1537f4
unsigned int CCanFamily::Stop(void)
{
  return 0;
}


// Function: CCanFamily::SendSourceInfo @ 0x1537f8
unsigned int CCanFamily::SendSourceInfo(void)
{
  return 0;
}


// Function: CCanFamily::~CCanFamily @ 0x1537fc
unsigned int * CCanFamily::~CCanFamily(unsigned int *a0)
{
  *a0 = 0x24aa20;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanFamily::~CCanFamily @ 0x153818
unsigned int CCanFamily::~CCanFamily(unsigned int a0)
{
  _ZN10CCanFamilyD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanFamily::Temp2Str @ 0x15385c
unsigned int CCanFamily::Temp2Str(void *a0,int4 a1,unsigned int a2,unsigned int a3) // return-dupe
{
  char *v1; // r0
  uint4 v2; // r2
  float8 v3; // d7
  
  if (a1) { // branch-flip
    v1 = &((char *)a0)[0x1fc];
    v2 = ((uint4 *)a0)[0x77];
  }
  else {
    v2 = ((uint4 *)a0)[0x78];
    v1 = &((char *)a0)[0x204];
  }
  if (v2 <= 0x1c) {
    v3 = (float8)(int8)(int4)v2 * 0.5 + 18.0;
    sprintf(v1,"%.1f℃",SUB84(v3,0),(int4)(((union { double from; unsigned long long to; }){ .from = v3 }).to >> 0x20),a3);
    return 0;
  }
  strcpy(v1,"--");
  return 0;
}


// Function: CCanFamily::_DealKey @ 0x1538b0
unsigned int CCanFamily::_DealKey(unsigned int a0,int4 a1)
{
  uint4 v1; // r1
  
  v1 = a1 - 0x11U & 0xff;
  if ((v1 <= 0x20) && (*(int4 *)(v1 * 4 + 0x2424a0)))
    _ZN4CCan15HandleKeyDirectEi();
  return 0;
}


// Function: CCanFamily::HandleCanCmd @ 0x1538d0
unsigned int CCanFamily::HandleCanCmd(void *a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe
{
  char v1;
  void *v2; // r6
  
  v1 = ((char *)a1)[1];
  if (v1 != '!') {
    if (v1 != '\"') {
      if (v1 != '\x12')
        return 0;
      _ZN10CCanFamily8_DealKeyEh(a0,(uint1)((char *)a1)[3],a2,0x12,a3);
      return 0;
    }
    if (((char *)a1)[2] != '\x05')
      return 0;
  }
  v2 = &((char *)a1)[3];
  if (!memcmp((void *)((int4)a0 + 0xf18),v2,4))
    return 0;
  memcpy((void *)((int4)a0 + 0xf18),v2,4);
  memset((void *)((int4)a0 + 0x184),0,0x158);
  ((void **)a0)[0x246] = v2;
  ((unsigned int *)a0)[0x61] = 1;
  ((uint4 *)a0)[0x62] = (uint4)(((uint1 *)a1)[3] >> 7);
  if (((char *)a1)[1] == '\"')
    ((uint4 *)a0)[99] = ((uint1 *)a1)[3] & 1;
  ((uint4 *)a0)[0x66] = (((uint1 *)a1)[3] & 0xf) >> 3;
  ((int4 *)a0)[0x246] = (int4)a1 + 4;
  ((uint4 *)a0)[0x72] = (uint4)(((uint1 *)a1)[4] >> 7);
  ((uint4 *)a0)[0x73] = (((uint1 *)a1)[4] & 0x7f) >> 6;
  ((uint4 *)a0)[0x74] = (((uint1 *)a1)[4] & 0x3f) >> 5;
  ((uint4 *)a0)[0x75] = ((uint1 *)a1)[4] & 7;
  ((uint4 *)a0)[0x77] = (uint4)((uint1 *)a1)[5];
  ((uint4 *)a0)[0x78] = (uint4)((uint1 *)a1)[5];
  ((int4 *)a0)[0x246] = (int4)a1 + 6;
  ((uint4 *)a0)[0x69] = ((uint1 *)a1)[6] & 1;
  ((uint4 *)a0)[100] = (((uint1 *)a1)[6] & 3) >> 1;
  ((uint4 *)a0)[0x6d] = (((uint1 *)a1)[6] & 7) >> 2;
  _ZN10CCanFamily8Temp2StrEi(a0,1);
  _ZN10CCanFamily8Temp2StrEi(a0,0);
  _ZN4CCan8HandleACEv(a0);
  return 0;
}

