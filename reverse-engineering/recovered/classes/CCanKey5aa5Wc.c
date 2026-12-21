// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanKey5aa5Wc::CCanKey5aa5Wc @ 0x1f88b0
unsigned int * CCanKey5aa5Wc::CCanKey5aa5Wc(unsigned int *a0)
{
  _ZN12CCanType5AA5C2Ev(a0);
  *a0 = 0x252230;
  _ZN4CCan10SetCanTypeEj(a0,0x1a8);
  memset(&a0[0x3c8],0,3);
  return a0;
}


// Function: CCanKey5aa5Wc::Start @ 0x1f8874
unsigned int CCanKey5aa5Wc::Start(void)
{
  return 0;
}


// Function: CCanKey5aa5Wc::Stop @ 0x1f8878
unsigned int CCanKey5aa5Wc::Stop(void)
{
  return 0;
}


// Function: CCanKey5aa5Wc::SendSourceInfo @ 0x1f887c
unsigned int CCanKey5aa5Wc::SendSourceInfo(void)
{
  return 0;
}


// Function: CCanKey5aa5Wc::~CCanKey5aa5Wc @ 0x1f8880
unsigned int * CCanKey5aa5Wc::~CCanKey5aa5Wc(unsigned int *a0)
{
  *a0 = 0x252230;
  _ZN12CCanType5AA5D2Ev(a0);
  return a0;
}


// Function: CCanKey5aa5Wc::~CCanKey5aa5Wc @ 0x1f889c
unsigned int CCanKey5aa5Wc::~CCanKey5aa5Wc(unsigned int a0)
{
  _ZN13CCanKey5aa5WcD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanKey5aa5Wc::DealPanKey @ 0x1f88e0
void CCanKey5aa5Wc::DealPanKey(unsigned int a0,uint1 *a1)
{
  uint4 v1; // r1
  int4 v2; // r3
  
  v2 = 0;
  v1 = (uint4)*a1 - 1 & 0xff;
  if (v1 <= 0x62)
    v2 = *(int4 *)(v1 * 4 + 0x2463a0);
  v1 = a1[1];
  if (((dat_25c130 != v1) && (dat_25c130 = v1, v2)) && (v1 == 1)) {
    if (v2 == 0x10069) {
      _ZN4CCan8HandleACEv(a0); // tail-call
      return;
    }
    _ZN4CCan15HandleKeyDirectEi(a0,v2); // tail-call
    return;
  }
  return;
}


// Function: CCanKey5aa5Wc::DealEcdKey @ 0x1f8930
void CCanKey5aa5Wc::DealEcdKey(void *a0,unsigned int a1,int4 a2,unsigned int a3) // return-dupe
{
  char v1;
  unsigned int v2; // r1
  int4 v3; // r3
  
  v1 = (char)a2;
  switch(a1) {
    case 0:
      ((char *)a0)[0xf20] = 0;
      ((char *)a0)[0xf21] = 0;
      ((char *)a0)[0xf22] = 0;
      return;
    case 1:
      goto label_1f8952;
    case 2:
      v3 = ((char *)a0)[0xf21];
      if (a2 <= v3) { // branch-flip
        if (v3 <= a2) goto label_1f898a;
        v2 = 0x1005a;
      }
      else {
        v2 = 0x10059;
      }
      _ZN4CCan15HandleKeyDirectEi(a0,v2,a2,v3,a3);
label_1f898a:
      ((char *)a0)[0xf21] = v1;
      return;
    case 3:
      v3 = ((char *)a0)[0xf22];
      if (a2 <= v3) { // branch-flip
        if (v3 <= a2) goto label_1f89a8;
        v2 = 0x1005a;
      }
      else {
        v2 = 0x10059;
      }
      _ZN4CCan15HandleKeyDirectEi(a0,v2,a2,v3,a3);
label_1f89a8:
      ((char *)a0)[0xf22] = v1;
      return;
    default:
      return;
    
  }
label_1f8952:
  v3 = ((char *)a0)[0xf20];
  if (a2 <= v3) { // branch-flip
    if (v3 <= a2) goto label_1f896c;
    v2 = 0x10002;
  }
  else {
    v2 = 0x10001;
  }
  _ZN4CCan15HandleKeyDirectEi(a0,v2,a2,v3,a3);
label_1f896c:
  ((char *)a0)[0xf20] = v1;
  return;
}


// Function: CCanKey5aa5Wc::HandleCanCmd @ 0x1f89bc
unsigned int CCanKey5aa5Wc::HandleCanCmd(void *a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x2
{
  ((uint4 *)a0)[0x3bf] = (uint4)((uint1 *)a1)[2];
  if (((char *)a1)[3] == '!') {
    _ZN13CCanKey5aa5Wc10DealPanKeyEPh(a0,(int4)a1 + 4,a2,0x21,a3);
    return 1;
  }
  if (((char *)a1)[3] != '\"')
    return 1;
  _ZN13CCanKey5aa5Wc10DealEcdKeyEha(a0,(uint1)((char *)a1)[4],(int4)((char *)a1)[5]);
  return 1;
}

