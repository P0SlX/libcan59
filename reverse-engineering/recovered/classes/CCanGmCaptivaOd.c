// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanGmCaptivaOd::Query @ 0x1a474e
void CCanGmCaptivaOd::Query(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0x82,&v1,2,a0);
  return;
}


// Function: CCanGmCaptivaOd::CCanGmCaptivaOd @ 0x1a43d4
unsigned int * CCanGmCaptivaOd::CCanGmCaptivaOd(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x24dfd0;
  _ZN4CCan10SetCanTypeEj(a0,0xef);
  memset(&a0[0x3ca],0,8);
  memset(&a0[0x3c6],0,0x10);
  *(char *)&a0[0x3cc] = 0;
  return a0;
}


// Function: CCanGmCaptivaOd::Stop @ 0x1a4382
unsigned int CCanGmCaptivaOd::Stop(void)
{
  return 0;
}


// Function: CCanGmCaptivaOd::SendSourceInfo @ 0x1a4386
unsigned int CCanGmCaptivaOd::SendSourceInfo(void)
{
  return 0;
}


// Function: CCanGmCaptivaOd::Start @ 0x1a438a
unsigned int CCanGmCaptivaOd::Start(int4 *a0)
{
  _ZN4CCan10DisconnectEv();
  _Z5Sleepi(10);
  (**(code **)(*a0 + 0x18))(a0);
  return 0;
}


// Function: CCanGmCaptivaOd::~CCanGmCaptivaOd @ 0x1a43a4
unsigned int * CCanGmCaptivaOd::~CCanGmCaptivaOd(unsigned int *a0)
{
  *a0 = 0x24dfd0;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanGmCaptivaOd::~CCanGmCaptivaOd @ 0x1a43c0
unsigned int CCanGmCaptivaOd::~CCanGmCaptivaOd(unsigned int a0)
{
  _ZN15CCanGmCaptivaOdD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanGmCaptivaOd::Temp2Str @ 0x1a4418
void CCanGmCaptivaOd::Temp2Str(void *a0,int4 a1)
{
  int4 v1; // r0
  unsigned int v2; // r1
  int4 v3; // r2
  float8 v4; // d7
  
  v1 = (int4)a0 + 0x1fc;
  if (a1) { // branch-flip
label_1a442c:
    v3 = ((int4 *)a0)[0x77];
  }
  else {
    v3 = ((int4 *)a0)[0x78];
    v1 = (int4)a0 + 0x204;
    if (v3 == 0xff) goto label_1a442c;
  }
  if (v3 == 0x1f) {
    v2 = 0x23ebd8;
    strcpy(v1,v2); // return-dupe
    return;
  }
  if (0x20 <= v3) { // branch-flip
    if (v3 == 0x21) {
      v2 = 0x23ebf8;
      strcpy(v1,v2);
      return;
    }
    if (v3 < 0x21) {
      v2 = 0x23ebe8;
      strcpy(v1,v2);
      return;
    }
    if (v3 == 0x22) {
      v2 = 0x23ec08;
      strcpy(v1,v2);
      return;
    }
    if (v3 == 0xff) {
      v2 = 0x22c0ab;
      strcpy(v1,v2);
      return;
    }
  }
  else {
    if (v3 == 0x1d) {
      v2 = 0x23ebc8;
      strcpy(v1,v2);
      return;
    }
    if (0x1d < v3) {
      v2 = 0x22c0a8;
      strcpy(v1,v2);
      return;
    }
    if (!v3) {
      v2 = 0x22c0a5;
      strcpy(v1,v2);
      return;
    }
  }
  if ((uint4)(v3 - 1U) < 0x1c) {
    v4 = (float8)(int8)(v3 - 1U) * 0.5 + 17.0;
    sprintf(v1,0x22c0bc,SUB84(v4,0),(int4)(((union { double from; unsigned long long to; }){ .from = v4 }).to >> 0x20));
    return;
  }
  v2 = 0x22c0ab;
  strcpy(v1,v2);
  return;
}


// Function: CCanGmCaptivaOd::DealAC @ 0x1a44d8
void CCanGmCaptivaOd::DealAC(void *a0,uint1 *a1)
{
  int4 v1; // r3
  
  memset((void *)((int4)a0 + 0x184),0,0x158);
  ((unsigned int *)a0)[0x61] = 1;
  ((uint4 *)a0)[0x62] = (uint4)(*a1 >> 7);
  ((uint4 *)a0)[99] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[100] = (*a1 & 0x3f) >> 5;
  ((uint4 *)a0)[0x69] = (*a1 & 0x1f) >> 4;
  ((uint4 *)a0)[0x65] = (*a1 & 0xf) >> 3;
  ((uint4 *)a0)[0x75] = *a1 & 7;
  ((uint4 *)a0)[0x67] = (a1[1] & 0x3f) >> 5;
  if (a1[1] & 0x10) {
    ((unsigned int *)a0)[0x75] = 8;
    ((unsigned int *)a0)[0x76] = 8;
  }
  switch(a1[1] & 0xf) {
    case 1:
      ((unsigned int *)a0)[0x95] = 1;
      break;
    case 2:
    case 7:
      ((unsigned int *)a0)[0x6f] = 1;
      break;
    case 3:
      goto label_1a458a;
    case 4:
      goto label_1a4586;
    case 5:
      goto label_1a4570;
    case 6:
      ((unsigned int *)a0)[0x6f] = 1;
label_1a4570:
      ((unsigned int *)a0)[0x73] = 1;
      break;
    case 8:
      ((unsigned int *)a0)[0x6f] = 1;
      goto label_1a458a;
    case 9:
      ((unsigned int *)a0)[0x6f] = 1;
label_1a4586:
      ((unsigned int *)a0)[0x73] = 1;
label_1a458a:
      ((unsigned int *)a0)[0x74] = 1;
    
  }
  ((uint4 *)a0)[0x77] = (uint4)a1[2];
  ((uint4 *)a0)[0x78] = (uint4)a1[3];
  _ZN15CCanGmCaptivaOd8Temp2StrEi(a0,1);
  _ZN15CCanGmCaptivaOd8Temp2StrEi(a0,0);
  ((uint4 *)a0)[0x79] = (uint4)(a1[4] >> 4);
  ((uint4 *)a0)[0x7a] = a1[4] & 0xf;
  ((unsigned int *)a0)[0x117] = 0;
  ((unsigned int *)a0)[0x114] = 1;
  ((unsigned int *)a0)[0x115] = 1;
  if (0x58 <= (char)a1[5]) // branch-flip
    v1 = -1000;
  else {
    v1 = (char)a1[5] * 10;
  }
  ((int4 *)a0)[0x116] = v1;
  __android_log_print(3,"[lgb]CanNative","m_OutTemp.Val = %d",((unsigned int *)a0)[0x116]);
  a1[5] = 0;
  ((uint4 *)a0)[0x66] = (a1[6] & 3) >> 1;
  ((uint4 *)a0)[0x87] = a1[6] & 1;
  if (memcmp((void *)((int4)a0 + 0xf28),a1,7)) {
    memcpy((void *)((int4)a0 + 0xf28),a1,7);
    _ZN4CCan8HandleACEv(a0); // tail-call
    return;
  }
  return;
}


// Function: CCanGmCaptivaOd::DealBaseInfo @ 0x1a4640
void CCanGmCaptivaOd::DealBaseInfo(void *a0,uint1 *a1)
{
  ((char *)a0)[0x438] = 1;
  ((char *)a0)[0x439] = 1;
  ((uint1 *)a0)[0x43b] = *a1 >> 7;
  ((uint1 *)a0)[0x43a] = (uint1)(((uint4)*a1 << 0x19) >> 0x1f);
  ((uint1 *)a0)[0x43d] = (uint1)(((uint4)*a1 << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0x43c] = (uint1)(((uint4)*a1 << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0x43e] = (uint1)(((uint4)*a1 << 0x1c) >> 0x1f);
  if (((uint1 *)a0)[0xf30] != (*a1 & 0xf8)) {
    ((uint1 *)a0)[0xf30] = *a1 & 0xf8;
    _ZN4CCan7GotoWinEi(a0,0x80); // tail-call
    return;
  }
  return;
}


// Function: CCanGmCaptivaOd::DealPcInfo @ 0x1a4696
void CCanGmCaptivaOd::DealPcInfo(void *a0,char *a1) // return-dupe
{
  if (*a1 != '\x01')
    return;
  ((char *)a0)[0xf18] = 1;
  ((char *)a0)[0xf19] = 1;
  ((int4 *)a0)[0x3c7] = (uint4)(uint1)a1[2] + (uint4)(uint1)a1[1] * 0x100;
  ((int4 *)a0)[0x3c8] = (uint4)(uint1)a1[4] + (uint4)(uint1)a1[3] * 0x100;
  ((uint1 *)a0)[0xf24] = (uint1)(((uint4)(uint1)a1[5] << 0x1a) >> 0x1e);
  ((uint1 *)a0)[0xf25] = (uint1)a1[5] >> 7;
  ((char *)a0)[0xf26] = a1[6];
  return;
}


// Function: CCanGmCaptivaOd::DealVer @ 0x1a46d8
void CCanGmCaptivaOd::DealVer(void *a0,char *a1)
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


// Function: CCanGmCaptivaOd::HandleCanCmd @ 0x1a4710
unsigned int CCanGmCaptivaOd::HandleCanCmd(void *a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x5
{
  uint1 v1;
  uint1 v2;
  int4 v3; // r1
  
  v1 = ((uint1 *)a1)[2];
  v3 = (int4)a1 + 3;
  ((uint4 *)a0)[0x3bf] = (uint4)v1;
  v2 = ((uint1 *)a1)[1];
  if (v2 == 0x24) {
    _ZN15CCanGmCaptivaOd12DealBaseInfoEPh(a0,v3,(uint4)v1,0x24,a3);
    return 0;
  }
  if (v2 <= 0x24) {
    if (v2 != 3)
      return 0;
    _ZN15CCanGmCaptivaOd6DealACEPh(a0,v3);
    return 0;
  }
  if (v2 == 0x30) {
    _ZN15CCanGmCaptivaOd7DealVerEPh(a0,v3,0x30);
    return 0;
  }
  if (v2 != 0x33)
    return 0;
  _ZN15CCanGmCaptivaOd10DealPcInfoEPh(a0,v3);
  return 0;
}

