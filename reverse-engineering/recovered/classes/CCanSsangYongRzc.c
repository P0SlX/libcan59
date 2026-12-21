// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanSsangYongRzc::CCanSsangYongRzc @ 0x1d7064
unsigned int * CCanSsangYongRzc::CCanSsangYongRzc(unsigned int *a0)
{
  _ZN4CCanC2Ev();
  *a0 = 0x250910;
  _ZN4CCan10SetCanTypeEj(a0,0x163);
  a0[0x10b] = 1;
  return a0;
}


// Function: CCanSsangYongRzc::SendSourceInfo @ 0x1d7008
unsigned int CCanSsangYongRzc::SendSourceInfo(void)
{
  return 0;
}


// Function: CCanSsangYongRzc::Stop @ 0x1d700c
unsigned int CCanSsangYongRzc::Stop(void)
{
  _ZN4CCan10DisconnectEv();
  return 0;
}


// Function: CCanSsangYongRzc::Start @ 0x1d7016
unsigned int CCanSsangYongRzc::Start(int4 *a0)
{
  (**(code **)(*a0 + 0x18))();
  _Z5Sleepi(10);
  (**(code **)(*a0 + 0x18))(a0);
  return 0;
}


// Function: CCanSsangYongRzc::~CCanSsangYongRzc @ 0x1d7034
unsigned int * CCanSsangYongRzc::~CCanSsangYongRzc(unsigned int *a0)
{
  *a0 = 0x250910;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanSsangYongRzc::~CCanSsangYongRzc @ 0x1d7050
unsigned int CCanSsangYongRzc::~CCanSsangYongRzc(unsigned int a0)
{
  _ZN16CCanSsangYongRzcD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanSsangYongRzc::DealSWKey @ 0x1d7090
void CCanSsangYongRzc::DealSWKey(unsigned int a0,unsigned int a1,int4 a2) // return-dupe
{
  unsigned int v1; // r1
  
  if (a2 != 1) {
    _ZN4CCan10DealVolKeyEiiii(a0,1,2,a1,a2 == 2,a1,a2);
    return;
  }
  switch(a1) {
    case 1:
      v1 = 0x10001;
      break;
    case 2:
      v1 = 0x10002;
      break;
    case 3:
      v1 = 0x10043;
      break;
    case 4:
      v1 = 0x10044;
      break;
    case 5:
    case 9:
      v1 = 0x10003;
      break;
    case 6:
      v1 = 0x10000;
      break;
    case 7:
      v1 = 0x10005;
      break;
    case 8:
      v1 = 0x10054;
      break;
    case 10:
      v1 = 0x10004;
      break;
    default:
      return;
    
  }
  _ZN4CCan15HandleKeyDirectEi(a0,v1); // tail-call
  return;
}


// Function: CCanSsangYongRzc::DealEPS @ 0x1d7114
void CCanSsangYongRzc::DealEPS(void *a0,void *a1) // return-dupe
{
  unsigned short v1; // r3
  int2 v2; // r3
  
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(a0,a1);
  memcpy((void *)((int4)a0 + 0x442),a1,2);
  if (0x21d <= ((int2 *)a0)[0x221]) // branch-flip
    v1 = 0x21c;
  else {
    if (-0x21c <= ((int2 *)a0)[0x221]) goto label_1d7154;
    v1 = 0xfde4;
  }
  ((unsigned short *)a0)[0x221] = v1;
label_1d7154:
  v2 = ((int2 *)a0)[0x221] << 1;
  ((int2 *)a0)[0x221] = v2;
  if (v2 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v2;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanSsangYongRzc::DealVer @ 0x1d7174
void CCanSsangYongRzc::DealVer(void *a0,char *a1)
{
  int4 v1; // r3
  int4 v2; // r3
  
  memset((void *)((int4)a0 + 0x34c),0,0x50);
  v1 = 0;
  while( true ) {
    ((int4 *)a0)[0x2c8] = v1;
    v2 = ((int4 *)a0)[0x2c8];
    if (0x10 <= v2) break;
    v1 = v2 + 1;
    ((char *)a0)[v2 + 0x354] = a1[v2];
  }
  ((unsigned int *)a0)[0xd3] = 1;
  ((unsigned int *)a0)[0xd4] = 1;
  return;
}


// Function: CCanSsangYongRzc::HandleCanCmd @ 0x1d71ac
unsigned int CCanSsangYongRzc::HandleCanCmd(void *a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x3
{
  char v1;
  
  ((uint4 *)a0)[0x3bf] = (uint4)((uint1 *)a1)[2];
  v1 = ((char *)a1)[1];
  if (v1 == '&') {
    _ZN16CCanSsangYongRzc7DealEPSEPh(a0,(int4)a1 + 3,0x26,a1,a3);
    return 0;
  }
  if (v1 != '0') {
    if (v1 != ' ')
      return 0;
    _ZN16CCanSsangYongRzc9DealSWKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
    return 0;
  }
  _ZN16CCanSsangYongRzc7DealVerEPh(a0,(int4)a1 + 3,a1);
  return 0;
}

