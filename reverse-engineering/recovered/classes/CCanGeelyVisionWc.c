// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanGeelyVisionWc::CCanGeelyVisionWc @ 0x18d87c
unsigned int * CCanGeelyVisionWc::CCanGeelyVisionWc(unsigned int *a0)
{
  _ZN12CCanType5AA5C2Ev(a0);
  *a0 = 0x24cc50;
  _ZN4CCan10SetCanTypeEj(a0,0xb9);
  memset(&a0[0x3c8],0,10);
  return a0;
}


// Function: CCanGeelyVisionWc::Start @ 0x18d83e
unsigned int CCanGeelyVisionWc::Start(void)
{
  return 0;
}


// Function: CCanGeelyVisionWc::Stop @ 0x18d842
unsigned int CCanGeelyVisionWc::Stop(void)
{
  return 0;
}


// Function: CCanGeelyVisionWc::SendSourceInfo @ 0x18d846
unsigned int CCanGeelyVisionWc::SendSourceInfo(void)
{
  return 0;
}


// Function: CCanGeelyVisionWc::~CCanGeelyVisionWc @ 0x18d84c
unsigned int * CCanGeelyVisionWc::~CCanGeelyVisionWc(unsigned int *a0)
{
  *a0 = 0x24cc50;
  _ZN12CCanType5AA5D2Ev(a0);
  return a0;
}


// Function: CCanGeelyVisionWc::~CCanGeelyVisionWc @ 0x18d868
unsigned int CCanGeelyVisionWc::~CCanGeelyVisionWc(unsigned int a0)
{
  _ZN17CCanGeelyVisionWcD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanGeelyVisionWc::DealBaseInfo @ 0x18d8ac
void CCanGeelyVisionWc::DealBaseInfo(void *a0,void *a1,unsigned int a2,unsigned int a3) // ternary
{
  int4 v1; // r1
  uint4 v2; // r2
  
  switch(((char *)a1)[2]) {
    case 1:
      v1 = 0x10001;
      break;
    case 2:
      v1 = 0x10002;
      break;
    case 3:
      v1 = 0x10000;
      break;
    default:
      v1 = 0;
      break;
    case 5:
      v1 = 0x10003;
      break;
    case 6:
      _ZN4CCan9GetBtInfoEv();
      v1 = (3 <= ((uint1 *)a0)[0xbd0]) ? 0x10004 : 0x10054; // branch-flip
      break;
    case 8:
      v1 = 0x10043;
      break;
    case 9:
      v1 = 0x10044;
    
  }
  v2 = ((uint1 *)a1)[3];
  if (((dat_25be60 != v2) && (dat_25be60 = v2, v1)) && (v2 == 1)) {
    _ZN4CCan15HandleKeyDirectEi(a0,v1,1,a3); // tail-call
    return;
  }
  return;
}


// Function: CCanGeelyVisionWc::Temp2Str @ 0x18d938
unsigned int CCanGeelyVisionWc::Temp2Str(void *a0,int4 a1,unsigned int a2,unsigned int a3)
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


// Function: CCanGeelyVisionWc::DealAC @ 0x18d998
void CCanGeelyVisionWc::DealAC(void *a0,uint1 *a1)
{
  uint1 v1;
  
  memset((void *)((int4)a0 + 0x184),0,0x158);
  ((uint1 **)a0)[0x246] = a1;
  ((unsigned int *)a0)[0x61] = 1;
  ((uint4 *)a0)[0x62] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[0x6b] = (*a1 & 0x3f) >> 5;
  ((uint4 *)a0)[0x66] = (*a1 & 0xf) >> 3;
  ((uint1 **)a0)[0x246] = &a1[1];
  ((uint4 *)a0)[99] = (a1[1] & 0x7f) >> 6;
  ((uint4 *)a0)[100] = (a1[1] & 0x1f) >> 4;
  ((uint1 **)a0)[0x246] = &a1[2];
  ((uint4 *)a0)[0x69] = (a1[2] & 0x3f) >> 5;
  ((uint4 *)a0)[0x6c] = (a1[2] & 0x1f) >> 4;
  v1 = a1[4];
  if (v1 != 3) { // branch-flip
    if (v1 != 5) { // branch-flip
      if (v1 != 6) {
        if (v1 != 0xb) {
          if (v1 != 0xc) goto label_18da3a;
          ((unsigned int *)a0)[0x74] = 1;
        }
        ((unsigned int *)a0)[0x6f] = 1;
        goto label_18da3a;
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
label_18da3a:
  ((uint4 *)a0)[0x75] = a1[5] & 0xf;
  ((uint4 *)a0)[0x77] = (uint4)a1[6];
  ((uint4 *)a0)[0x78] = (uint4)a1[6];
  _ZN17CCanGeelyVisionWc8Temp2StrEi(a0,0);
  _ZN17CCanGeelyVisionWc8Temp2StrEi(a0,1);
  if (!memcmp((void *)((int4)a0 + 0xf20),a1,7))
    return;
  memcpy((void *)((int4)a0 + 0xf20),a1,7);
  _ZN4CCan8HandleACEv(a0); // tail-call
  return;
}


// Function: CCanGeelyVisionWc::DealVer @ 0x18da86
void CCanGeelyVisionWc::DealVer(void *a0,char *a1)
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


// Function: CCanGeelyVisionWc::HandleCanCmd @ 0x18dabe
unsigned int CCanGeelyVisionWc::HandleCanCmd(void *a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x3
{
  uint1 v1;
  char v2;
  
  v1 = ((uint1 *)a1)[2];
  ((uint4 *)a0)[0x3bf] = (uint4)v1;
  v2 = ((char *)a1)[3];
  if (v2 == '1') {
    _ZN17CCanGeelyVisionWc6DealACEPh(a0,(int4)a1 + 4,(uint4)v1,0x31,a3);
    return 1;
  }
  if (v2 != '\xf0') {
    if (v2 != '\x11')
      return 1;
    _ZN17CCanGeelyVisionWc12DealBaseInfoEPh();
    return 1;
  }
  _ZN17CCanGeelyVisionWc7DealVerEPh(a0,(int4)a1 + 4,0xf0);
  return 1;
}

