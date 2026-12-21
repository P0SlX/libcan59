// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanB50OldWc::CCanB50OldWc @ 0x18ab4c
unsigned int * CCanB50OldWc::CCanB50OldWc(unsigned int *a0)
{
  _ZN14CCanTypeWcAA55C2Ev(a0);
  *a0 = 0x24c9b0;
  _ZN4CCan10SetCanTypeEj(a0,0xb2);
  memset(&a0[0x3c6],0,8);
  *(char *)&a0[0x3c8] = 0;
  return a0;
}


// Function: CCanB50OldWc::Start @ 0x18ab10
unsigned int CCanB50OldWc::Start(void)
{
  return 0;
}


// Function: CCanB50OldWc::Stop @ 0x18ab14
unsigned int CCanB50OldWc::Stop(void)
{
  return 0;
}


// Function: CCanB50OldWc::SendSourceInfo @ 0x18ab18
unsigned int CCanB50OldWc::SendSourceInfo(void)
{
  return 0;
}


// Function: CCanB50OldWc::~CCanB50OldWc @ 0x18ab1c
unsigned int * CCanB50OldWc::~CCanB50OldWc(unsigned int *a0)
{
  *a0 = 0x24c9b0;
  _ZN14CCanTypeWcAA55D2Ev(a0);
  return a0;
}


// Function: CCanB50OldWc::~CCanB50OldWc @ 0x18ab38
unsigned int CCanB50OldWc::~CCanB50OldWc(unsigned int a0)
{
  _ZN12CCanB50OldWcD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanB50OldWc::DealBaseInfo @ 0x18ab84
void CCanB50OldWc::DealBaseInfo(void *a0,void *a1)
{
  char v1;
  int4 v2; // r1
  
  v1 = ((char *)a1)[2];
  if (10 <= (uint1)(v1 - 1)) // branch-flip
    v2 = 0;
  else {
    v2 = *(int4 *)((uint4)(uint1)(v1 - 1) * 4 + 0x243f08);
  }
  if ((((char *)a0)[0xf20] != v1) && (((char *)a0)[0xf20] = v1, v2)) {
    _ZN4CCan15HandleKeyDirectEi(); // tail-call
    return;
  }
  return;
}


// Function: CCanB50OldWc::Temp2Str @ 0x18abb4
unsigned int CCanB50OldWc::Temp2Str(void *a0,int4 a1,unsigned int a2,unsigned int a3)
{
  char *v1; // r0
  char *v2; // r1
  uint4 v3; // r2
  
  if (a1) { // branch-flip
    v1 = &((char *)a0)[0x1fc];
    v3 = ((int4 *)a0)[0x77];
  }
  else {
    v3 = ((int4 *)a0)[0x78];
    v1 = &((char *)a0)[0x204];
  }
  if (v3 != 1) { // branch-flip
    if (v3 != 0xff) {
      if ((uint4)(v3 - 0x12U) <= 8) {
        sprintf(v1,"%d℃",a3);
        return 1;
      }
      strcpy(v1," ");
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


// Function: CCanB50OldWc::DealAC @ 0x18ac18
void CCanB50OldWc::DealAC(void *a0,uint1 *a1)
{
  uint4 v1; // r3
  
  memset((void *)((int4)a0 + 0x450),0,0x10);
  ((unsigned int *)a0)[0x114] = 1;
  ((unsigned int *)a0)[0x115] = 1;
  ((int4 *)a0)[0x116] = (uint4)a1[6] * 5 + -400;
  memset((void *)((int4)a0 + 0x184),0,0x158);
  ((unsigned int *)a0)[0x61] = 1;
  ((uint4 *)a0)[0x62] = (*a1 & 0x7f) >> 6;
  v1 = (*a1 & 0x3f) >> 4;
  if ((v1) && (v1 != 1)) {
    if (v1 == 3)
      ((unsigned int *)a0)[0x65] = 1;
  }
  else {
    ((uint4 *)a0)[100] = v1;
  }
  ((uint4 *)a0)[0x66] = (*a1 & 0xf) >> 3;
  ((uint4 *)a0)[99] = (a1[1] & 0x7f) >> 6;
  ((uint4 *)a0)[0x69] = (a1[1] & 0x3f) >> 5;
  ((uint4 *)a0)[0x6c] = (a1[1] & 0x1f) >> 4;
  ((uint4 *)a0)[0x77] = (uint4)a1[2];
  ((uint4 *)a0)[0x78] = (uint4)a1[3];
  _ZN12CCanB50OldWc8Temp2StrEi(a0,1);
  _ZN12CCanB50OldWc8Temp2StrEi(a0,0);
  ((uint4 *)a0)[0x74] = (a1[4] & 0x7f) >> 6;
  ((uint4 *)a0)[0x73] = (a1[4] & 0x3f) >> 5;
  ((uint4 *)a0)[0x6f] = (a1[4] & 0x1f) >> 4;
  ((uint4 *)a0)[0x75] = a1[4] & 7;
  if (memcmp((void *)((int4)a0 + 0xf18),a1,5)) {
    memcpy((void *)((int4)a0 + 0xf18),a1,6);
    _ZN4CCan8HandleACEv(a0); // tail-call
    return;
  }
  return;
}


// Function: CCanB50OldWc::DealVer @ 0x18ad0c
void CCanB50OldWc::DealVer(void *a0,char *a1)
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


// Function: CCanB50OldWc::HandleCanCmd @ 0x18ad3a
unsigned int CCanB50OldWc::HandleCanCmd(unsigned int a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x3
{
  char v1;
  int4 v2; // r1
  
  v1 = ((char *)a1)[3];
  v2 = (int4)a1 + 4;
  if (v1 == 's') {
    _ZN12CCanB50OldWc6DealACEPh(a0,v2,a2,0x73,a3);
    return 0;
  }
  if (v1 != '\xf0') {
    if (v1 != 'r')
      return 0;
    _ZN12CCanB50OldWc12DealBaseInfoEPh(a0,v2);
    return 0;
  }
  _ZN12CCanB50OldWc7DealVerEPh(a0,v2,0xf0);
  return 0;
}

