// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanB502013Wc::CCanB502013Wc @ 0x18db28
unsigned int * CCanB502013Wc::CCanB502013Wc(unsigned int *a0)
{
  _ZN14CCanTypeWcAA55C2Ev(a0);
  *a0 = 0x24ccb0;
  _ZN4CCan10SetCanTypeEj(a0,0xba);
  ((char *)a0)[0xf21] = 0;
  memset((void *)((int4)a0 + 0xf19),0,8);
  return a0;
}


// Function: CCanB502013Wc::Start @ 0x18daec
unsigned int CCanB502013Wc::Start(void)
{
  return 0;
}


// Function: CCanB502013Wc::Stop @ 0x18daf0
unsigned int CCanB502013Wc::Stop(void)
{
  return 0;
}


// Function: CCanB502013Wc::SendSourceInfo @ 0x18daf4
unsigned int CCanB502013Wc::SendSourceInfo(void)
{
  return 0;
}


// Function: CCanB502013Wc::~CCanB502013Wc @ 0x18daf8
unsigned int * CCanB502013Wc::~CCanB502013Wc(unsigned int *a0)
{
  *a0 = 0x24ccb0;
  _ZN14CCanTypeWcAA55D2Ev(a0);
  return a0;
}


// Function: CCanB502013Wc::~CCanB502013Wc @ 0x18db14
unsigned int CCanB502013Wc::~CCanB502013Wc(unsigned int a0)
{
  _ZN13CCanB502013WcD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanB502013Wc::DealBaseInfo @ 0x18db5c
void CCanB502013Wc::DealBaseInfo(void *a0,void *a1)
{
  char v1;
  int4 v2; // r1
  
  v1 = ((char *)a1)[2];
  if (0xe <= (uint1)(v1 - 1)) // branch-flip
    v2 = 0;
  else {
    v2 = *(int4 *)((uint4)(uint1)(v1 - 1) * 4 + 0x244188);
  }
  if ((((char *)a0)[0xf21] != v1) && (((char *)a0)[0xf21] = v1, v2)) {
    _ZN4CCan15HandleKeyDirectEi(); // tail-call
    return;
  }
  return;
}


// Function: CCanB502013Wc::Temp2Str @ 0x18db8c
unsigned int CCanB502013Wc::Temp2Str(void *a0,int4 a1,unsigned int a2,unsigned int a3)
{
  char *v1; // r0
  char *v2; // r1
  uint4 v3; // r3
  float8 v4; // d7
  
  if (a1) { // branch-flip
    v1 = &((char *)a0)[0x1fc];
    v3 = ((uint4 *)a0)[0x77];
  }
  else {
    v3 = ((uint4 *)a0)[0x78];
    v1 = &((char *)a0)[0x204];
  }
  if (v3 != 1) { // branch-flip
    if (v3 != 0xff) {
      v4 = (float8)(int8)(int4)(v3 & 0x7f) + (float8)(int8)(int4)((v3 & 0xff) >> 7) * 0.5;
      sprintf(v1,"%.1f℃",SUB84(v4,0),(int4)(((union { double from; unsigned long long to; }){ .from = v4 }).to >> 0x20),a3);
      return 1;
    }
    v2 = "HI";
  }
  else {
    v2 = "LO";
  }
  strcpy(v1,v2);
  return 0;
}


// Function: CCanB502013Wc::DealAC @ 0x18dbfc
void CCanB502013Wc::DealAC(void *a0,uint1 *a1)
{
  int4 v1; // r3
  uint4 v2; // r3
  
  memset((void *)((int4)a0 + 0x450),0,0x10);
  ((unsigned int *)a0)[0x114] = 1;
  ((unsigned int *)a0)[0x115] = 1;
  if (0 <= (int4)((uint4)a1[6] << 0x18)) // branch-flip
    v1 = -1000;
  else {
    v1 = (a1[6] & 0x7f) * 10 + -400;
  }
  ((int4 *)a0)[0x116] = v1;
  memset((void *)((int4)a0 + 0x184),0,0x158);
  ((unsigned int *)a0)[0x61] = 1;
  ((uint4 *)a0)[0x62] = (*a1 & 0x7f) >> 6;
  v2 = (*a1 & 0x3f) >> 4;
  if ((v2) && (v2 != 1)) {
    if (v2 == 3)
      ((unsigned int *)a0)[0x65] = 1;
  }
  else {
    ((uint4 *)a0)[100] = v2;
  }
  ((uint4 *)a0)[0x66] = (*a1 & 0xf) >> 3;
  if (a1[1] >> 6 != 1) { // branch-flip
    if (a1[1] >> 6 == 2)
      ((unsigned int *)a0)[0x6d] = 1;
  }
  else {
    ((unsigned int *)a0)[99] = 1;
  }
  ((uint4 *)a0)[0x69] = (a1[1] & 0x3f) >> 5;
  ((uint4 *)a0)[0x6c] = (a1[1] & 0x1f) >> 4;
  ((uint4 *)a0)[0x77] = (uint4)a1[2];
  ((uint4 *)a0)[0x78] = (uint4)a1[2];
  _ZN13CCanB502013Wc8Temp2StrEi(a0,1);
  _ZN13CCanB502013Wc8Temp2StrEi(a0,0);
  ((uint4 *)a0)[0x74] = (a1[4] & 0x7f) >> 6;
  ((uint4 *)a0)[0x73] = (a1[4] & 0x3f) >> 5;
  ((uint4 *)a0)[0x6f] = (a1[4] & 0x1f) >> 4;
  ((uint4 *)a0)[0x75] = a1[4] & 7;
  if (!memcmp((void *)((int4)a0 + 0xf19),a1,5))
    return;
  memcpy((void *)((int4)a0 + 0xf19),a1,5);
  _ZN4CCan8HandleACEv(a0); // tail-call
  return;
}


// Function: CCanB502013Wc::DealVer @ 0x18dd10
void CCanB502013Wc::DealVer(void *a0,char *a1)
{
  int4 v1;
  int4 v2; // r3
  
  memset((void *)((int4)a0 + 0x34c),0,0x50);
  ((unsigned int *)a0)[0xd3] = 1;
  ((unsigned int *)a0)[0xd4] = 1;
  v1 = 0;
  do {
    v2 = v1 + 1;
    ((char *)a0)[v1 + 0x354] = a1[v1];
    v1 = v2;
  } while (v2 != 0x11);
  return;
}


// Function: CCanB502013Wc::HandleCanCmd @ 0x18dd3e
unsigned int CCanB502013Wc::HandleCanCmd(unsigned int a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x3
{
  char v1;
  int4 v2; // r1
  
  v1 = ((char *)a1)[3];
  v2 = (int4)a1 + 4;
  if (v1 == 's') {
    _ZN13CCanB502013Wc6DealACEPh(a0,v2,a2,0x73,a3);
    return 0;
  }
  if (v1 != '\xf0') {
    if (v1 != 'r')
      return 0;
    _ZN13CCanB502013Wc12DealBaseInfoEPh(a0,v2);
    return 0;
  }
  _ZN13CCanB502013Wc7DealVerEPh(a0,v2,0xf0);
  return 0;
}

