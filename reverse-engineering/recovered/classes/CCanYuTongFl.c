// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanYuTongFl::CCanYuTongFl @ 0x1dd29c
unsigned int * CCanYuTongFl::CCanYuTongFl(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x250d90;
  _ZN4CCan10SetCanTypeEj(a0,0x170);
  memset(&a0[0x1b3],0,0x58);
  memset(&a0[0x3c6],0,8);
  return a0;
}


// Function: CCanYuTongFl::Start @ 0x1dd258
unsigned int CCanYuTongFl::Start(int4 *a0)
{
  (**(code **)(*a0 + 0x18))();
  return 0;
}


// Function: CCanYuTongFl::Stop @ 0x1dd264
unsigned int CCanYuTongFl::Stop(void)
{
  return 0;
}


// Function: CCanYuTongFl::SendSourceInfo @ 0x1dd268
unsigned int CCanYuTongFl::SendSourceInfo(void)
{
  return 0;
}


// Function: CCanYuTongFl::~CCanYuTongFl @ 0x1dd26c
unsigned int * CCanYuTongFl::~CCanYuTongFl(unsigned int *a0)
{
  *a0 = 0x250d90;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanYuTongFl::~CCanYuTongFl @ 0x1dd288
unsigned int CCanYuTongFl::~CCanYuTongFl(unsigned int a0)
{
  _ZN12CCanYuTongFlD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanYuTongFl::Temp2Str @ 0x1dd2dc
void CCanYuTongFl::Temp2Str(void *a0,int4 a1)
{
  int4 v1; // r0
  unsigned int v2; // r1
  uint4 v3; // r2
  
  if (a1) { // branch-flip
    v1 = (int4)a0 + 0x1fc;
    v3 = ((int4 *)a0)[0x77];
  }
  else {
    v3 = ((int4 *)a0)[0x78];
    v1 = (int4)a0 + 0x204;
  }
  if (v3) { // branch-flip
    if (v3 != 0xff) { // branch-flip
      if ((uint4)(v3 - 0x10U) < 0x10) {
        sprintf(v1,0x240246);
        return;
      }
      v2 = 0x22c0ab;
    }
    else {
      v2 = 0x22c0a8;
    }
  }
  else {
    v2 = 0x22c0a5;
  }
  strcpy(v1,v2);
  return;
}


// Function: CCanYuTongFl::dealAC @ 0x1dd330
void CCanYuTongFl::dealAC(void *a0,uint1 *a1)
{
  uint4 v1; // r2
  
  memset((void *)((int4)a0 + 0x184),0,0x158);
  ((unsigned int *)a0)[0x61] = 1;
  v1 = *a1 & 0xf;
  if (7 <= v1)
    v1 = 7;
  ((uint4 *)a0)[0x75] = v1;
  ((unsigned int *)a0)[0x76] = 7;
  if (*a1 == 0xff)
    ((unsigned int *)a0)[0x87] = 1;
  ((uint4 *)a0)[0x77] = (uint4)a1[1];
  ((uint4 *)a0)[0x78] = (uint4)a1[2];
  _ZN12CCanYuTongFl8Temp2StrEi(a0,1);
  _ZN12CCanYuTongFl8Temp2StrEi(a0,0);
  switch(a1[3]) {
    case 1:
      ((unsigned int *)a0)[0x73] = 1;
      goto label_1dd3be;
    case 2:
      ((unsigned int *)a0)[0x73] = 1;
      break;
    case 3:
      break;
    case 4:
      ((unsigned int *)a0)[0x6f] = 1;
      break;
    case 5:
      ((unsigned int *)a0)[0x6f] = 1;
      goto label_1dd3be;
    default:
      goto label_1dd3be;
    
  }
  ((unsigned int *)a0)[0x74] = 1;
label_1dd3be:
  ((uint4 *)a0)[0x62] = (uint4)(a1[4] >> 7);
  ((uint4 *)a0)[99] = (a1[4] & 0x7f) >> 6;
  ((uint4 *)a0)[0x66] = (a1[4] & 0x3f) >> 5;
  ((uint4 *)a0)[0x6c] = (a1[4] & 0x1f) >> 4;
  ((int4 *)a0)[100] = ((int4)((uint4)a1[4] << 0x1c) >> 0x1f) + 1;
  if ((memcmp((void *)((int4)a0 + 0xf18),a1,5)) && (memcpy((void *)((int4)a0 + 0xf18),a1,5), ((int4 *)a0)[0x62])) {
    _ZN4CCan8HandleACEv(a0); // tail-call
    return;
  }
  return;
}


// Function: CCanYuTongFl::DealBaseInfo @ 0x1dd420
void CCanYuTongFl::DealBaseInfo(int4 *a0,uint1 *a1)
{
  int4 v1; // r2
  int4 v2; // r3
  
  if (0x15 <= a0[0x3bf])
    a0[0x3bf] = 0x14;
  v1 = a0[0x3bf];
  a0[0x2c8] = 0;
  while (v2 = a0[0x2c8], v2 < v1) {
    a0[v2 + 0x1b5] = (uint4)a1[v2];
    a0[0x2c8] = v2 + 1;
  }
  a0[0x1b3] = 1;
  a0[0x1b4] = 1;
  return;
}


// Function: CCanYuTongFl::DealVer @ 0x1dd460
void CCanYuTongFl::DealVer(void *a0,int4 a1)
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


// Function: CCanYuTongFl::HandleCanCmd @ 0x1dd4ae
unsigned int CCanYuTongFl::HandleCanCmd(void *a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x3
{
  uint1 v1;
  char v2;
  int4 v3; // r1
  
  v1 = ((uint1 *)a1)[2];
  v3 = (int4)a1 + 3;
  ((uint4 *)a0)[0x3bf] = (uint4)v1;
  v2 = ((char *)a1)[1];
  if (v2 == '@') {
    _ZN12CCanYuTongFl12DealBaseInfoEPh(a0,v3,(uint4)v1,0x40,a3);
    return 0;
  }
  if (v2 != '\x7f') {
    if (v2 != '!')
      return 0;
    _ZN12CCanYuTongFl6dealACEPh(a0,v3);
    return 0;
  }
  _ZN12CCanYuTongFl7DealVerEPh(a0,v3,0x7f);
  return 0;
}

