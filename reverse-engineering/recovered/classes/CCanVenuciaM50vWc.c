// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanVenuciaM50vWc::CameraSet @ 0x19dd18
void CCanVenuciaM50vWc::CameraSet(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0xfd,a1,a2,a3);
  return;
}


// Function: CCanVenuciaM50vWc::Query @ 0x19dcf2
void CCanVenuciaM50vWc::Query(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x38))(a0,0x6a,a1,a2,a3,a1);
  return;
}


// Function: CCanVenuciaM50vWc::CCanVenuciaM50vWc @ 0x19db90
unsigned int * CCanVenuciaM50vWc::CCanVenuciaM50vWc(unsigned int *a0)
{
  _ZN12CCanType5AA5C2Ev(a0);
  *a0 = 0x24d850;
  _ZN4CCan10SetCanTypeEj(a0,0xda);
  memset(&a0[0x3c8],0,0xc);
  memset(&a0[0x3cb],0,0x10);
  *(char *)&a0[0x3cf] = 0;
  return a0;
}


// Function: CCanVenuciaM50vWc::Stop @ 0x19db5c
unsigned int CCanVenuciaM50vWc::Stop(void)
{
  return 0;
}


// Function: CCanVenuciaM50vWc::~CCanVenuciaM50vWc @ 0x19db60
unsigned int * CCanVenuciaM50vWc::~CCanVenuciaM50vWc(unsigned int *a0)
{
  *a0 = 0x24d850;
  _ZN12CCanType5AA5D2Ev(a0);
  return a0;
}


// Function: CCanVenuciaM50vWc::~CCanVenuciaM50vWc @ 0x19db7c
unsigned int CCanVenuciaM50vWc::~CCanVenuciaM50vWc(unsigned int a0)
{
  _ZN17CCanVenuciaM50vWcD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanVenuciaM50vWc::DealBaseInfo @ 0x19dbd4
void CCanVenuciaM50vWc::DealBaseInfo(void *a0,uint1 *a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1;
  uint4 v2; // r2
  
  ((unsigned int *)a0)[0x3c8] = 1;
  ((unsigned int *)a0)[0x3c9] = 1;
  ((uint4 *)a0)[0x3ca] = (*a1 & 7) >> 2;
  switch(a1[2]) {
    case 1:
      v1 = 0x10001;
      break;
    case 2:
      v1 = 0x10002;
      break;
    case 8:
      if (!((char *)a0)[0xf3c]) {
        ((char *)a0)[0xf3c] = 1;
        v1 = 0;
        break;
      }
      goto label_19dc24;
    default:
label_19dc24:
      v1 = 0;
      break;
    case 9:
      v1 = 0x10044;
      break;
    case 0xb:
      v1 = 0x10005;
    
  }
  v2 = a1[3];
  if (dat_25bef8 == v2)
    return;
  dat_25bef8 = v2;
  if (!v2) {
    if ((uint1)(((char *)a0)[0xf3c] - 1U) <= 0xfd)
      _ZN4CCan15HandleKeyDirectEi(a0,0x10043);
    ((char *)a0)[0xf3c] = 0;
    return;
  }
  if (v1) {
    _ZN4CCan15HandleKeyDirectEi(a0,v1,v2,a3); // tail-call
    return;
  }
  return;
}


// Function: CCanVenuciaM50vWc::DealCameraSta @ 0x19dc74
void CCanVenuciaM50vWc::DealCameraSta(void *a0,void *a1)
{
  ((unsigned int *)a0)[0x3cb] = 1;
  ((unsigned int *)a0)[0x3cc] = 1;
  ((uint4 *)a0)[0x3cd] = (uint4)((uint1 *)a1)[1];
  ((uint4 *)a0)[0x3ce] = (uint4)((uint1 *)a1)[3];
  return;
}


// Function: CCanVenuciaM50vWc::DealVer @ 0x19dc8c
void CCanVenuciaM50vWc::DealVer(void *a0,char *a1)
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


// Function: CCanVenuciaM50vWc::HandleCanCmd @ 0x19dcc4
unsigned int CCanVenuciaM50vWc::HandleCanCmd(void *a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x3
{
  uint1 v1;
  char v2;
  int4 v3; // r1
  
  v1 = ((uint1 *)a1)[2];
  v3 = (int4)a1 + 4;
  ((uint4 *)a0)[0x3bf] = (uint4)v1;
  v2 = ((char *)a1)[3];
  if (v2 == '\xe8') {
    _ZN17CCanVenuciaM50vWc13DealCameraStaEPh(a0,v3,(uint4)v1,0xe8,a3);
    return 1;
  }
  if (v2 != '\xf0') {
    if (v2 != '\x11')
      return 1;
    _ZN17CCanVenuciaM50vWc12DealBaseInfoEPh(a0,v3,0x11);
    return 1;
  }
  _ZN17CCanVenuciaM50vWc7DealVerEPh(a0,v3,0xf0);
  return 1;
}


// Function: CCanVenuciaM50vWc::Start @ 0x19dd08
unsigned int CCanVenuciaM50vWc::Start(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  _ZN17CCanVenuciaM50vWc5QueryEhhh(a0,5,1,0,a3);
  return 0;
}


// Function: CCanVenuciaM50vWc::CalcKeyCnt @ 0x19dd2a
void CCanVenuciaM50vWc::CalcKeyCnt(void *a0) // ternary
{
  unsigned int v1; // r2
  uint1 v2; // r3
  
  if (((uint1)(((char *)a0)[0xf3c] - 1U) <= 0xfd) && (v2 = ((char *)a0)[0xf3c] + 1, ((uint1 *)a0)[0xf3c] = v2, 0xb <= v2)) {
    ((char *)a0)[0xf3c] = 0xff;
    v1 = (_Z13Can_IsCamModev()) ? 2 : 1; // branch-flip
    _ZN17CCanVenuciaM50vWc9CameraSetEhh(a0,4,v1); // tail-call
    return;
  }
  return;
}


// Function: CCanVenuciaM50vWc::SendSourceInfo @ 0x19dd6a
unsigned int CCanVenuciaM50vWc::SendSourceInfo(unsigned int a0)
{
  _ZN17CCanVenuciaM50vWc10CalcKeyCntEv(a0);
  return 0;
}

