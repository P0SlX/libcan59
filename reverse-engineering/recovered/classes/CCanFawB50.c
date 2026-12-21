// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanFawB50::CCanFawB50 @ 0x153638
unsigned int * CCanFawB50::CCanFawB50(unsigned int *a0)
{
  _ZN4CCanC2Ev();
  *a0 = 0x24a9c0;
  _ZN4CCan10SetCanTypeEj(a0,0x5e);
  a0[0x3c7] = 0xffffffff;
  a0[0x3c8] = 0xffffffff;
  return a0;
}


// Function: CCanFawB50::Start @ 0x1535cc
unsigned int CCanFawB50::Start(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  *(char *)&a0[0x2f3] = 1;
  (**(code **)(*a0 + 0x2c))(a0,0x81,&a0[0x2f3],1,a3);
  return 1;
}


// Function: CCanFawB50::Stop @ 0x1535e8
unsigned int CCanFawB50::Stop(int4 *a0)
{
  *(char *)&a0[0x2f3] = 0;
  (**(code **)(*a0 + 0x2c))(a0,0x81,&a0[0x2f3],1);
  return 1;
}


// Function: CCanFawB50::SendSourceInfo @ 0x153604
unsigned int CCanFawB50::SendSourceInfo(void)
{
  return 1;
}


// Function: CCanFawB50::~CCanFawB50 @ 0x153608
unsigned int * CCanFawB50::~CCanFawB50(unsigned int *a0)
{
  *a0 = 0x24a9c0;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanFawB50::~CCanFawB50 @ 0x153624
unsigned int CCanFawB50::~CCanFawB50(unsigned int a0)
{
  _ZN10CCanFawB50D2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanFawB50::Temp2Str @ 0x153668
unsigned int CCanFawB50::Temp2Str(void *a0,int4 a1,unsigned int a2,unsigned int a3) // return-dupe
{
  char *v1; // r0
  int4 v2; // r2
  float8 v3; // d7
  
  if (a1) { // branch-flip
    v1 = &((char *)a0)[0x1fc];
    v2 = ((int4 *)a0)[0x77];
  }
  else {
    v2 = ((int4 *)a0)[0x78];
    v1 = &((char *)a0)[0x204];
  }
  if ((uint4)(v2 - 1U) <= 0x1c) {
    v3 = (float8)(int8)(v2 - 1U) * 0.5 + 18.0;
    sprintf(v1,"%.1f℃",SUB84(v3,0),(int4)(((union { double from; unsigned long long to; }){ .from = v3 }).to >> 0x20),a3);
    return 1;
  }
  strcpy(v1,"--");
  return 1;
}


// Function: CCanFawB50::HandleCanCmd @ 0x1536bc
unsigned int CCanFawB50::HandleCanCmd(void *a0,void *a1) // return-dupe x2
{
  int4 v1; // r3
  void *v2; // r6
  
  ((void **)a0)[0x3c6] = a1;
  if ((((char *)a1)[1] != '!') && (((char *)a1)[1] != 'Q'))
    return 0;
  memset((void *)((int4)a0 + 0x184),0,0x158);
  ((unsigned int *)a0)[0x61] = 1;
  v1 = ((int4 *)a0)[0x3c6];
  ((int4 *)a0)[0x246] = v1 + 3;
  ((uint4 *)a0)[0x62] = (uint4)(*(uint1 *)(v1 + 3) >> 7);
  ((uint4 *)a0)[99] = (*(uint1 *)(v1 + 3) & 0x7f) >> 6;
  ((uint4 *)a0)[100] = (*(uint1 *)(v1 + 3) & 0x3f) >> 5;
  ((uint4 *)a0)[0x6d] = (*(uint1 *)(v1 + 3) & 0x1f) >> 4;
  ((uint4 *)a0)[0x66] = (*(uint1 *)(v1 + 3) & 0xf) >> 3;
  if (*(char *)(v1 + 1) == 'Q')
    ((uint4 *)a0)[0x69] = (*(uint1 *)(v1 + 3) & 7) >> 2;
  ((int4 *)a0)[0x246] = v1 + 4;
  ((uint4 *)a0)[0x6c] = (uint4)(*(uint1 *)(v1 + 4) >> 7);
  ((uint4 *)a0)[0x73] = (*(uint1 *)(v1 + 4) & 0x7f) >> 6;
  ((uint4 *)a0)[0x74] = (*(uint1 *)(v1 + 4) & 0x3f) >> 5;
  ((uint4 *)a0)[0x75] = *(uint1 *)(v1 + 4) & 7;
  ((uint4 *)a0)[0x77] = (uint4)*(uint1 *)(v1 + 5);
  ((uint4 *)a0)[0x78] = (uint4)*(uint1 *)(v1 + 6);
  ((unsigned int *)a0)[0x117] = 0;
  ((unsigned int *)a0)[0x114] = 1;
  ((unsigned int *)a0)[0x115] = 1;
  v1 = *(char *)(v1 + 7);
  ((int4 *)a0)[0x116] = v1;
  if (0x79 <= v1 + 0x28U) // branch-flip
    v1 = -1000;
  else {
    v1 *= 10;
  }
  ((int4 *)a0)[0x116] = v1;
  __android_log_print(3,"[lgb]CanNative","m_OutTemp.Val = %d",((unsigned int *)a0)[0x116]);
  _ZN10CCanFawB508Temp2StrEi(a0,1);
  _ZN10CCanFawB508Temp2StrEi(a0,0);
  v2 = (void *)(((int4 *)a0)[0x3c6] + 3);
  if (!memcmp(&dat_25bca8,v2,4))
    return 0;
  memcpy(&dat_25bca8,v2,4);
  _ZN4CCan8HandleACEv(a0);
  return 0;
}

