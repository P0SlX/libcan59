// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCan_Iveco_Import_Od::CCan_Iveco_Import_Od @ 0x1e8d08
unsigned int * CCan_Iveco_Import_Od::CCan_Iveco_Import_Od(unsigned int *a0)
{
  _ZN4CCanC2Ev();
  *a0 = 0x251750;
  _ZN4CCan10SetCanTypeEj(a0,0x18a);
  return a0;
}


// Function: CCan_Iveco_Import_Od::SendSourceInfo @ 0x1e8cae
unsigned int CCan_Iveco_Import_Od::SendSourceInfo(void)
{
  return 0;
}


// Function: CCan_Iveco_Import_Od::Stop @ 0x1e8cb2
unsigned int CCan_Iveco_Import_Od::Stop(void)
{
  _ZN4CCan10DisconnectEv();
  return 0;
}


// Function: CCan_Iveco_Import_Od::Start @ 0x1e8cbc
unsigned int CCan_Iveco_Import_Od::Start(int4 *a0)
{
  _ZN4CCan10DisconnectEv();
  _Z5Sleepi(10);
  (**(code **)(*a0 + 0x18))(a0);
  return 0;
}


// Function: CCan_Iveco_Import_Od::~CCan_Iveco_Import_Od @ 0x1e8cd8
unsigned int * CCan_Iveco_Import_Od::~CCan_Iveco_Import_Od(unsigned int *a0)
{
  *a0 = 0x251750;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCan_Iveco_Import_Od::~CCan_Iveco_Import_Od @ 0x1e8cf4
unsigned int CCan_Iveco_Import_Od::~CCan_Iveco_Import_Od(unsigned int a0)
{
  _ZN20CCan_Iveco_Import_OdD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCan_Iveco_Import_Od::DealSWKey @ 0x1e8d2c
void CCan_Iveco_Import_Od::DealSWKey(unsigned int a0,unsigned int a1,int4 a2) // return-dupe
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
      v1 = 0x10003;
      break;
    case 6:
      v1 = 0x10000;
      break;
    case 7:
      v1 = 0x10005;
      break;
    case 8:
      v1 = 0x10004;
      break;
    default:
      return;
    
  }
  _ZN4CCan15HandleKeyDirectEi(a0,v1); // tail-call
  return;
}


// Function: CCan_Iveco_Import_Od::DealVer @ 0x1e8da4
void CCan_Iveco_Import_Od::DealVer(void *a0,int4 a1)
{
  int4 v1; // r2
  int4 v2; // r3
  
  memset((void *)((int4)a0 + 0x34c),0,0x50);
  if (0x20 <= ((int4 *)a0)[0x3bf])
    ((unsigned int *)a0)[0x3bf] = 0x1f;
  v1 = ((int4 *)a0)[0x3bf];
  ((unsigned int *)a0)[0x2c8] = 0;
  while (v2 = ((int4 *)a0)[0x2c8], v2 < v1) {
    ((char *)a0)[v2 + 0x354] = *(char *)(a1 + v2);
    ((int4 *)a0)[0x2c8] = v2 + 1;
  }
  ((unsigned int *)a0)[0xd3] = 1;
  ((unsigned int *)a0)[0xd4] = 1;
  return;
}


// Function: CCan_Iveco_Import_Od::HandleCanCmd @ 0x1e8df2
unsigned int CCan_Iveco_Import_Od::HandleCanCmd(void *a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x2
{
  ((uint4 *)a0)[0x3bf] = (uint4)((uint1 *)a1)[2];
  if (((char *)a1)[1] == ' ') {
    _ZN20CCan_Iveco_Import_Od9DealSWKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4],(uint1)((char *)a1)[3],a3);
    return 0;
  }
  if (((char *)a1)[1] != '0')
    return 0;
  _ZN20CCan_Iveco_Import_Od7DealVerEPh(a0,(int4)a1 + 3);
  return 0;
}

