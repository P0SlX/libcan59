// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanNissanQrvLz::CCanNissanQrvLz @ 0x1db9b4
unsigned int * CCanNissanQrvLz::CCanNissanQrvLz(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x250c70;
  _ZN4CCan10SetCanTypeEj(a0,0x16d);
  memset(&a0[0x3c6],0,8);
  return a0;
}


// Function: CCanNissanQrvLz::SendSourceInfo @ 0x1db95a
unsigned int CCanNissanQrvLz::SendSourceInfo(void)
{
  return 0;
}


// Function: CCanNissanQrvLz::Stop @ 0x1db95e
unsigned int CCanNissanQrvLz::Stop(void)
{
  _ZN4CCan10DisconnectEv();
  return 0;
}


// Function: CCanNissanQrvLz::Start @ 0x1db968
unsigned int CCanNissanQrvLz::Start(int4 *a0)
{
  (**(code **)(*a0 + 0x18))();
  _Z5Sleepi(5);
  (**(code **)(*a0 + 0x18))(a0);
  return 0;
}


// Function: CCanNissanQrvLz::~CCanNissanQrvLz @ 0x1db984
unsigned int * CCanNissanQrvLz::~CCanNissanQrvLz(unsigned int *a0)
{
  *a0 = 0x250c70;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanNissanQrvLz::~CCanNissanQrvLz @ 0x1db9a0
unsigned int CCanNissanQrvLz::~CCanNissanQrvLz(unsigned int a0)
{
  _ZN15CCanNissanQrvLzD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanNissanQrvLz::DealKey @ 0x1db9e8
unsigned int CCanNissanQrvLz::DealKey(unsigned int a0,int4 a1,int4 a2)
{
  uint4 v1; // r3
  unsigned int v2;
  
  if (a2 != 1) { // branch-flip
    _ZN4CCan10DealVolKeyEiiii(a0,9,10,a1,a2 == 2,a1);
    v2 = 0;
  }
  else {
    v1 = a1 - 1U & 0xff;
    v2 = 1;
    if ((v1 <= 0x1a) && (*(int4 *)(v1 * 4 + 0x245dd0)))
      _ZN4CCan15HandleKeyDirectEi();
  }
  return v2;
}


// Function: CCanNissanQrvLz::Temp2Str @ 0x1dba28
void CCanNissanQrvLz::Temp2Str(void *a0,int4 a1)
{
  int4 v1; // r0
  unsigned int v2; // r1
  int4 v3; // r2
  
  if (a1) { // branch-flip
    v1 = (int4)a0 + 0x1fc;
    v3 = ((int4 *)a0)[0x77];
  }
  else {
    v3 = ((int4 *)a0)[0x78];
    v1 = (int4)a0 + 0x204;
  }
  if (v3) { // branch-flip
    if (v3 != 0xff) {
      sprintf(v1,0x22c0bc,SUB84((float8)(int8)v3 * 0.5,0),(int4)(((union { double from; unsigned long long to; }){ .from = (float8)(int8)v3 * 0.5 }).to >> 0x20));
      return;
    }
    v2 = 0x22c0a8;
  }
  else {
    v2 = 0x22c0a5;
  }
  strcpy(v1,v2);
  return;
}


// Function: CCanNissanQrvLz::DealAC @ 0x1dba7c
void CCanNissanQrvLz::DealAC(void *a0,char *a1)
{
  char v1;
  uint1 v2;
  
  memset((void *)((int4)a0 + 0x184),0,0x158);
  ((unsigned int *)a0)[0x61] = 1;
  v1 = *a1;
  if (v1 != '\x01') { // branch-flip
    if (v1 != '\x02') {
      if (v1 != '\x03') { // branch-flip
        if (v1 == '\x04')
          ((unsigned int *)a0)[0x6d] = 1;
      }
      else {
        ((unsigned int *)a0)[99] = 1;
      }
    }
  }
  else {
    ((unsigned int *)a0)[0x66] = 1;
  }
  ((uint4 *)a0)[0x72] = (uint4)((uint1)a1[1] >> 7);
  ((uint4 *)a0)[0x73] = ((uint1)a1[1] & 0x7f) >> 6;
  ((uint4 *)a0)[0x74] = ((uint1)a1[1] & 0x3f) >> 5;
  ((uint4 *)a0)[100] = ((uint1)a1[1] & 0x1f) >> 4;
  ((uint4 *)a0)[0x75] = (uint1)a1[1] & 0xf;
  ((unsigned int *)a0)[0x76] = 4;
  ((uint4 *)a0)[0x77] = (uint4)(uint1)a1[2];
  ((uint4 *)a0)[0x78] = (uint4)(uint1)a1[3];
  _ZN15CCanNissanQrvLz8Temp2StrEi(a0,1);
  _ZN15CCanNissanQrvLz8Temp2StrEi(a0,0);
  ((uint4 *)a0)[0x6c] = (uint4)((uint1)a1[4] >> 7);
  ((uint4 *)a0)[0x69] = ((uint1)a1[4] & 0x7f) >> 6;
  v2 = a1[5];
  ((uint4 *)a0)[0x6a] = (uint4)(v2 >> 7);
  if ((v2 >> 7))
    ((uint4 *)a0)[0x75] = (uint1)a1[5] & 0xf;
  if (!memcmp((void *)((int4)a0 + 0xf18),a1,6))
    return;
  memcpy((void *)((int4)a0 + 0xf18),a1,6);
  _ZN4CCan8HandleACEv(a0); // tail-call
  return;
}


// Function: CCanNissanQrvLz::DealVer @ 0x1dbb58
void CCanNissanQrvLz::DealVer(void *a0,int4 a1)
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


// Function: CCanNissanQrvLz::HandleCanCmd @ 0x1dbba6
unsigned int CCanNissanQrvLz::HandleCanCmd(void *a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x3
{
  char v1;
  
  ((uint4 *)a0)[0x3bf] = (uint4)((uint1 *)a1)[2];
  v1 = ((char *)a1)[1];
  if (v1 == '\x03') {
    _ZN15CCanNissanQrvLz6DealACEPh(a0,(int4)a1 + 3,a2,3,a3);
    return 1;
  }
  if (v1 != '\x7f') {
    if (v1 != '\x02')
      return 1;
    _ZN15CCanNissanQrvLz7DealKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
    return 1;
  }
  _ZN15CCanNissanQrvLz7DealVerEPh(a0,(int4)a1 + 3);
  return 1;
}

