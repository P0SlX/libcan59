// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanCcH1Wc::Query @ 0x18d802
void CCanCcH1Wc::Query(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x38))(a0,0x6a,a1,a2,a3,a1);
  return;
}


// Function: CCanCcH1Wc::CCanCcH1Wc @ 0x18d5b8
unsigned int * CCanCcH1Wc::CCanCcH1Wc(unsigned int *a0)
{
  _ZN12CCanType5AA5C2Ev(a0);
  *a0 = 0x24cbf0;
  _ZN4CCan10SetCanTypeEj(a0,0xb8);
  memset(&a0[0x3c9],0,10);
  return a0;
}


// Function: CCanCcH1Wc::Stop @ 0x18d580
unsigned int CCanCcH1Wc::Stop(void)
{
  return 0;
}


// Function: CCanCcH1Wc::SendSourceInfo @ 0x18d584
unsigned int CCanCcH1Wc::SendSourceInfo(void)
{
  return 0;
}


// Function: CCanCcH1Wc::~CCanCcH1Wc @ 0x18d588
unsigned int * CCanCcH1Wc::~CCanCcH1Wc(unsigned int *a0)
{
  *a0 = 0x24cbf0;
  _ZN12CCanType5AA5D2Ev(a0);
  return a0;
}


// Function: CCanCcH1Wc::~CCanCcH1Wc @ 0x18d5a4
unsigned int CCanCcH1Wc::~CCanCcH1Wc(unsigned int a0)
{
  _ZN10CCanCcH1WcD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanCcH1Wc::Temp2Str @ 0x18d5e8
unsigned int CCanCcH1Wc::Temp2Str(void *a0,int4 a1,unsigned int a2,unsigned int a3)
{
  char *v1; // r0
  char *v2; // r1
  int4 v3; // r2
  
  if (a1) { // branch-flip
    v3 = ((int4 *)a0)[0x78];
    v1 = &((char *)a0)[0x204];
  }
  else {
    v1 = &((char *)a0)[0x1fc];
    v3 = ((int4 *)a0)[0x77];
  }
  if (v3 != 0xfe) { // branch-flip
    if (v3 != 0xff) {
      sprintf(v1,"%.1f℃",SUB84((float8)(int8)v3 * 0.5,0),(int4)(((union { double from; unsigned long long to; }){ .from = (float8)(int8)v3 * 0.5 }).to >> 0x20),a3);
      return 0;
    }
    v2 = "HI";
  }
  else {
    v2 = "LO";
  }
  strcpy(v1,v2);
  return 0;
}


// Function: CCanCcH1Wc::DealAC @ 0x18d648
void CCanCcH1Wc::DealAC(void *a0,uint1 *a1)
{
  uint1 v1;
  
  memset((void *)((int4)a0 + 0x184),0,0x158);
  ((uint1 **)a0)[0x246] = a1;
  ((unsigned int *)a0)[0x61] = 1;
  ((uint4 *)a0)[0x62] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[0x66] = (*a1 & 0xf) >> 3;
  ((uint1 **)a0)[0x246] = &a1[1];
  ((uint4 *)a0)[99] = (a1[1] & 0x7f) >> 6;
  ((uint4 *)a0)[100] = (a1[1] & 0x1f) >> 4;
  ((uint4 *)a0)[0x67] = (a1[1] & 7) >> 2;
  ((uint1 **)a0)[0x246] = &a1[2];
  ((uint4 *)a0)[0x69] = (a1[2] & 0x3f) >> 5;
  ((uint4 *)a0)[0x6c] = (a1[2] & 0x1f) >> 4;
  v1 = a1[4];
  if (v1 != 3) { // branch-flip
    if (v1 != 5) { // branch-flip
      if (v1 != 6) {
        if (v1 == 0xc) {
          ((unsigned int *)a0)[0x74] = 1;
          ((unsigned int *)a0)[0x6f] = 1;
        }
        goto label_18d6e6;
      }
    }
    else {
      ((unsigned int *)a0)[0x74] = 1;
    }
    ((unsigned int *)a0)[0x73] = 1;
  }
  else {
    ((unsigned int *)a0)[0x74] = 1;
  }
label_18d6e6:
  ((uint4 *)a0)[0x75] = a1[5] & 0xf;
  ((unsigned int *)a0)[0x76] = 8;
  ((uint4 *)a0)[0x77] = (uint4)a1[6];
  ((uint4 *)a0)[0x78] = (uint4)a1[6];
  _ZN10CCanCcH1Wc8Temp2StrEi(a0,0);
  _ZN10CCanCcH1Wc8Temp2StrEi(a0,1);
  if (!memcmp((void *)((int4)a0 + 0xf24),a1,7))
    return;
  memcpy((void *)((int4)a0 + 0xf24),a1,7);
  _ZN4CCan8HandleACEv(a0); // tail-call
  return;
}


// Function: CCanCcH1Wc::DealVer @ 0x18d73a
void CCanCcH1Wc::DealVer(void *a0,char *a1)
{
  int4 v1; // r3
  int4 v2; // r3
  
  memset((void *)((int4)a0 + 0x34c),0,0x50);
  v1 = 0;
  while( true ) {
    ((int4 *)a0)[0x2c8] = v1;
    v2 = ((int4 *)a0)[0x2c8];
    if (0x11 <= v2) break;
    v1 = v2 + 1;
    ((char *)a0)[v2 + 0x354] = a1[v2];
  }
  ((unsigned int *)a0)[0xd3] = 1;
  ((unsigned int *)a0)[0xd4] = 1;
  return;
}


// Function: CCanCcH1Wc::SetRtCamCallBack @ 0x18d772
void CCanCcH1Wc::SetRtCamCallBack(void *a0,unsigned int a1)
{
  ((unsigned int *)a0)[0x3c8] = a1;
  return;
}


// Function: CCanCcH1Wc::CallRCamer @ 0x18d778
void CCanCcH1Wc::CallRCamer(void *a0,unsigned int a1) // return-dupe
{
  if (!((code **)a0)[0x3c8])
    return;
  (*((code **)a0)[0x3c8])(a1);
  return;
}


// Function: CCanCcH1Wc::DealBaseInfo @ 0x18d788
void CCanCcH1Wc::DealBaseInfo(unsigned int a0,void *a1)
{
  uint4 v1; // r1
  int4 v2; // r3
  
  v2 = 0;
  v1 = (uint1)(((char *)a1)[2] - 1);
  if (v1 <= 0xd)
    v2 = *(int4 *)(v1 * 4 + 0x244150);
  v1 = ((uint1 *)a1)[3];
  if ((dat_25be5c != v1) && (dat_25be5c = v1, v1 == 1)) {
    if (((char *)a1)[2] == '9') {
      _ZN10CCanCcH1Wc10CallRCamerEi(a0,0); // tail-call
      return;
    }
    if (v2) {
      _ZN4CCan15HandleKeyDirectEi(a0,v2); // tail-call
      return;
    }
  }
  return;
}


// Function: CCanCcH1Wc::HandleCanCmd @ 0x18d7d4
unsigned int CCanCcH1Wc::HandleCanCmd(void *a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x3
{
  uint1 v1;
  char v2;
  int4 v3; // r1
  
  v1 = ((uint1 *)a1)[2];
  v3 = (int4)a1 + 4;
  ((uint4 *)a0)[0x3bf] = (uint4)v1;
  v2 = ((char *)a1)[3];
  if (v2 == '1') {
    _ZN10CCanCcH1Wc6DealACEPh(a0,v3,(uint4)v1,0x31,a3);
    return 1;
  }
  if (v2 != '\xf0') {
    if (v2 != '\x11')
      return 1;
    _ZN10CCanCcH1Wc12DealBaseInfoEPh(a0,v3);
    return 1;
  }
  _ZN10CCanCcH1Wc7DealVerEPh(a0,v3,0xf0);
  return 1;
}


// Function: CCanCcH1Wc::CarType @ 0x18d818
void CCanCcH1Wc::CarType(int4 *a0,unsigned int a1)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT22(v2,0x1100);
  v1 = CONCAT31(v1,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0x24,&v1,2,a0);
  return;
}


// Function: CCanCcH1Wc::Start @ 0x18d832
unsigned int CCanCcH1Wc::Start(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  _ZN10CCanCcH1Wc7CarTypeEh(a0,4,a2,a3,a3);
  return 0;
}

