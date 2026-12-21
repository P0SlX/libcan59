// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanLuxgen_Rzc::CarSet @ 0x1cd96c
void CCanLuxgen_Rzc::CarSet(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0x83,&v1,2,a0);
  return;
}


// Function: CCanLuxgen_Rzc::Query @ 0x1cd95a
void CCanLuxgen_Rzc::Query(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x90,a1,a2,a3);
  return;
}


// Function: CCanLuxgen_Rzc::CCanLuxgen_Rzc @ 0x1cd6d4
unsigned int * CCanLuxgen_Rzc::CCanLuxgen_Rzc(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x250070;
  _ZN4CCan10SetCanTypeEj(a0,0x14c);
  *(char *)&a0[0x3c9] = 0;
  a0[0x10b] = 1;
  a0[0x3ca] = 0;
  memset(&a0[0x3c6],0,0xc);
  return a0;
}


// Function: CCanLuxgen_Rzc::Stop @ 0x1cd684
unsigned int CCanLuxgen_Rzc::Stop(void)
{
  return 0;
}


// Function: CCanLuxgen_Rzc::Start @ 0x1cd688
unsigned int CCanLuxgen_Rzc::Start(int4 *a0)
{
  _ZN4CCan10DisconnectEv();
  _Z5Sleepi(10);
  (**(code **)(*a0 + 0x18))(a0);
  return 0;
}


// Function: CCanLuxgen_Rzc::~CCanLuxgen_Rzc @ 0x1cd6a4
unsigned int * CCanLuxgen_Rzc::~CCanLuxgen_Rzc(unsigned int *a0)
{
  *a0 = 0x250070;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanLuxgen_Rzc::~CCanLuxgen_Rzc @ 0x1cd6c0
unsigned int CCanLuxgen_Rzc::~CCanLuxgen_Rzc(unsigned int a0)
{
  _ZN14CCanLuxgen_RzcD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanLuxgen_Rzc::DealSWKey @ 0x1cd714
void CCanLuxgen_Rzc::DealSWKey(unsigned int a0,unsigned int a1,int4 a2) // return-dupe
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
      v1 = 0x10000;
      break;
    case 6:
      v1 = 0x10005;
      break;
    case 7:
      v1 = 0x10003;
      break;
    case 8:
      v1 = 0x10004;
      break;
    case 9:
      v1 = 0x10054;
      break;
    default:
      return;
    
  }
  _ZN4CCan15HandleKeyDirectEi(a0,v1); // tail-call
  return;
}


// Function: CCanLuxgen_Rzc::DealInfoRzc @ 0x1cd798
void CCanLuxgen_Rzc::DealInfoRzc(void *a0,char *a1,unsigned int a2,unsigned int a3) // return-dupe
{
  char v1;
  uint1 v2;
  unsigned short v3; // r3
  int2 v4;
  
  v1 = *a1;
  if (v1 == '\x05') {
    ((char *)a0)[0x438] = 1;
    ((char *)a0)[0x439] = 1;
    v2 = ((uint1 *)a0)[0xf24];
    ((uint1 *)a0)[0x43b] = (uint1)a1[1] >> 7;
    ((uint1 *)a0)[0x43a] = (uint1)(((uint4)(uint1)a1[1] << 0x19) >> 0x1f);
    ((uint1 *)a0)[0x43d] = (uint1)(((uint4)(uint1)a1[1] << 0x1a) >> 0x1f);
    ((uint1 *)a0)[0x43c] = (uint1)(((uint4)(uint1)a1[1] << 0x1b) >> 0x1f);
    ((uint1 *)a0)[0x43e] = (uint1)(((uint4)(uint1)a1[1] << 0x1c) >> 0x1f);
    ((uint1 *)a0)[0x43f] = (uint1)(((uint4)(uint1)a1[1] << 0x1d) >> 0x1f);
    if (v2 == (a1[1] & 0xfcU))
      return;
    ((uint1 *)a0)[0xf24] = a1[1] & 0xfcU;
    _ZN4CCan7GotoWinEi(a0,0x80,v2,a3); // tail-call
    return;
  }
  if (v1 != '\b') {
    if (v1 != '\x01')
      return;
    if (!_Z7GetYw10v())
      return;
    if (!(a1[1] & 0x18U))
      return;
    _Z14Can_TurnToModei(0x1c);
    ((unsigned int *)a0)[0x3ca] = 0xf;
    return;
  }
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(a0,a1);
  memcpy((void *)((int4)a0 + 0x442),&a1[1],2);
  v4 = -((int2 *)a0)[0x221];
  ((int2 *)a0)[0x221] = v4;
  if (0x21d <= v4) // branch-flip
    v3 = 0x21c;
  else {
    if (-0x21c <= v4) goto label_1cd870;
    v3 = 0xfde4;
  }
  ((unsigned short *)a0)[0x221] = v3;
label_1cd870:
  v4 = ((int2 *)a0)[0x221] << 1;
  ((int2 *)a0)[0x221] = v4;
  if (v4 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v4;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanLuxgen_Rzc::DealInfoRzcUser @ 0x1cd890
void CCanLuxgen_Rzc::DealInfoRzcUser(void *a0)
{
  int4 v1; // r3
  
  if (((int4 *)a0)[0x3ca]) {
    v1 = ((int4 *)a0)[0x3ca] + -1;
    ((int4 *)a0)[0x3ca] = v1;
    if (!v1) {
      _Z14Can_TurnToModei(0x1d); // tail-call
      return;
    }
  }
  return;
}


// Function: CCanLuxgen_Rzc::SendSourceInfo @ 0x1cd8a6
unsigned int CCanLuxgen_Rzc::SendSourceInfo(void)
{
  _ZN14CCanLuxgen_Rzc15DealInfoRzcUserEv();
  return 0;
}


// Function: CCanLuxgen_Rzc::DealSetData @ 0x1cd8b0
void CCanLuxgen_Rzc::DealSetData(void *a0,char *a1) // return-dupe
{
  ((unsigned int *)a0)[0x3c6] = 1;
  ((unsigned int *)a0)[0x3c7] = 1;
  if (*a1 != '\x02')
    return;
  ((uint4 *)a0)[0x3c8] = (uint4)(uint1)a1[1];
  return;
}


// Function: CCanLuxgen_Rzc::DealVer @ 0x1cd8c8
void CCanLuxgen_Rzc::DealVer(void *a0,int4 a1)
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


// Function: CCanLuxgen_Rzc::HandleCanCmd @ 0x1cd916
unsigned int CCanLuxgen_Rzc::HandleCanCmd(void *a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x5
{
  uint1 v1;
  
  ((uint4 *)a0)[0x3bf] = (uint4)((uint1 *)a1)[2];
  v1 = ((uint1 *)a1)[1];
  if (v1 == 0x53) {
    _ZN14CCanLuxgen_Rzc11DealSetDataEPh(a0,(int4)a1 + 3,0x53,a1,a3);
    return 0;
  }
  if (v1 <= 0x53) {
    if (v1 != 0x20)
      return 0;
    _ZN14CCanLuxgen_Rzc9DealSWKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
    return 0;
  }
  if (v1 == 0x7d) {
    _ZN14CCanLuxgen_Rzc11DealInfoRzcEPh();
    return 0;
  }
  if (v1 != 0xff)
    return 0;
  _ZN14CCanLuxgen_Rzc7DealVerEPh(a0,a1);
  return 0;
}

