// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanX40Wc::CCanX40Wc @ 0x18e354
unsigned int * CCanX40Wc::CCanX40Wc(unsigned int *a0)
{
  _ZN12CCanType5AA5C2Ev(a0);
  *a0 = 0x24cd70;
  _ZN4CCan10SetCanTypeEj(a0,0xbc);
  *(char *)&a0[0x3c8] = 0;
  ((char *)a0)[0xf21] = 0;
  return a0;
}


// Function: CCanX40Wc::~CCanX40Wc @ 0x18e324
unsigned int * CCanX40Wc::~CCanX40Wc(unsigned int *a0)
{
  *a0 = 0x24cd70;
  _ZN12CCanType5AA5D2Ev(a0);
  return a0;
}


// Function: CCanX40Wc::~CCanX40Wc @ 0x18e340
unsigned int CCanX40Wc::~CCanX40Wc(unsigned int a0)
{
  _ZN9CCanX40WcD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanX40Wc::DealBaseInfo @ 0x18e380
void CCanX40Wc::DealBaseInfo(unsigned int a0,void *a1)
{
  uint4 v1; // r1
  int4 v2; // r3
  
  v2 = 0;
  v1 = (uint4)((uint1 *)a1)[2] - 1 & 0xff;
  if (v1 <= 0xd)
    v2 = *(int4 *)(v1 * 4 + 0x244200);
  v1 = ((uint1 *)a1)[3];
  if (((dat_25be68 != v1) && (dat_25be68 = v1, v2)) && (v1 == 1)) {
    _ZN4CCan15HandleKeyDirectEi(a0,v2); // tail-call
    return;
  }
  return;
}


// Function: CCanX40Wc::DealPanKey @ 0x18e3c0
void CCanX40Wc::DealPanKey(unsigned int a0,uint1 *a1)
{
  uint4 v1; // r1
  int4 v2; // r3
  
  v2 = 0;
  v1 = (uint4)*a1 - 1 & 0xff;
  if (v1 <= 0x3d)
    v2 = *(int4 *)(v1 * 4 + 0x244238);
  v1 = a1[1];
  if (((dat_25be6c != v1) && (dat_25be6c = v1, v2)) && (v1 == 1)) {
    _ZN4CCan15HandleKeyDirectEi(a0,v2); // tail-call
    return;
  }
  return;
}


// Function: CCanX40Wc::DealEcdKey @ 0x18e400
void CCanX40Wc::DealEcdKey(void *a0,int4 a1,int4 a2,unsigned int a3)
{
  unsigned int v1; // r1
  int4 v2; // r3
  
  if (a1 == 1) {
    v2 = ((char *)a0)[0xf20];
    if (a2 <= v2) { // branch-flip
      if (v2 <= a2) goto label_18e42a;
      v1 = 0x10002;
    }
    else {
      v1 = 0x10001;
    }
    _ZN4CCan15HandleKeyDirectEi(a0,v1,a2,v2,a3);
label_18e42a:
    ((char *)a0)[0xf20] = (char)a2;
    return;
  }
  if (a1 != 2)
    return;
  v2 = ((char *)a0)[0xf21];
  if (a2 <= v2) { // branch-flip
    if (v2 <= a2) goto label_18e448;
    v1 = 0x10043;
  }
  else {
    v1 = 0x10044;
  }
  _ZN4CCan15HandleKeyDirectEi(a0,v1,a2,v2,a3);
label_18e448:
  ((char *)a0)[0xf21] = (char)a2;
  return;
}


// Function: CCanX40Wc::DealVer @ 0x18e45c
void CCanX40Wc::DealVer(void *a0,char *a1)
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


// Function: CCanX40Wc::HandleCanCmd @ 0x18e494
unsigned int CCanX40Wc::HandleCanCmd(void *a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x5
{
  uint1 v1;
  int4 v2; // r1
  
  v2 = (int4)a1 + 4;
  ((uint4 *)a0)[0x3bf] = (uint4)((uint1 *)a1)[2];
  v1 = ((uint1 *)a1)[3];
  if (v1 == 0x21) {
    _ZN9CCanX40Wc10DealPanKeyEPh(a0,v2,0x21,a1,a3);
    return 1;
  }
  if (v1 <= 0x21) {
    if (v1 != 0x11)
      return 1;
    _ZN9CCanX40Wc12DealBaseInfoEPh(a0,v2);
    return 1;
  }
  if (v1 == 0x22) {
    _ZN9CCanX40Wc10DealEcdKeyEha(a0,(uint1)((char *)a1)[4],(int4)((char *)a1)[5]);
    return 1;
  }
  if (v1 != 0xf0)
    return 1;
  _ZN9CCanX40Wc7DealVerEPh(a0,v2,a1);
  return 1;
}


// Function: CCanX40Wc::Query @ 0x18e4d8
void CCanX40Wc::Query(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x38))(a0,0x6a,a1,a2,a3,a1);
  return;
}


// Function: CCanX40Wc::CarTypeSet @ 0x18e4ee
void CCanX40Wc::CarTypeSet(int4 *a0,unsigned int a1)
{
  (**(code **)(*a0 + 0x34))(a0,0x24,a1,0xf);
  return;
}


// Function: CCanX40Wc::Start @ 0x18e4fe
unsigned int CCanX40Wc::Start(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  _ZN9CCanX40Wc10CarTypeSetEh(a0,10,a2,a3,a3);
  return 0;
}


// Function: CCanX40Wc::Stop @ 0x18e31a
unsigned int CCanX40Wc::Stop(void)
{
  return 0;
}


// Function: CCanX40Wc::SendSourceInfo @ 0x18e31e
unsigned int CCanX40Wc::SendSourceInfo(void)
{
  return 0;
}

