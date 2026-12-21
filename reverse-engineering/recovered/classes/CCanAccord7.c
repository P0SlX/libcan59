// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanAccord7::AirCmd @ 0x14b8b8
void CCanAccord7::AirCmd(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0x71,&v1,2,a0);
  return;
}


// Function: CCanAccord7::CCanAccord7 @ 0x14b594
unsigned int * CCanAccord7::CCanAccord7(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x24a300;
  _ZN4CCan10SetCanTypeEj(a0,0x4b);
  _ZN4CCan13SetSubTypeMaxEj(a0,1);
  memset(&a0[0x3c6],0,8);
  *(char *)&a0[0x3c8] = 0;
  return a0;
}


// Function: CCanAccord7::SendSourceInfo @ 0x14b554
unsigned int CCanAccord7::SendSourceInfo(void)
{
  return 0;
}


// Function: CCanAccord7::Stop @ 0x14b558
unsigned int CCanAccord7::Stop(void)
{
  _ZN4CCan10DisconnectEv();
  return 0;
}


// Function: CCanAccord7::~CCanAccord7 @ 0x14b564
unsigned int * CCanAccord7::~CCanAccord7(unsigned int *a0)
{
  *a0 = 0x24a300;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanAccord7::~CCanAccord7 @ 0x14b580
unsigned int CCanAccord7::~CCanAccord7(unsigned int a0)
{
  _ZN11CCanAccord7D2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanAccord7::Temp2Str @ 0x14b5d8
void CCanAccord7::Temp2Str(void *a0,int4 a1)
{
  unsigned int v1; // r1
  unsigned int v2; // r3
  int4 v3; // r4
  int4 v4; // r5
  float8 v5;
  
  if (a1) { // branch-flip
    v3 = (int4)a0 + 0x1fc;
    v4 = ((int4 *)a0)[0x77];
  }
  else {
    v4 = ((int4 *)a0)[0x78];
    v3 = (int4)a0 + 0x204;
  }
  if (v4 != 1) { // branch-flip
    if (v4 != 0xf) { // branch-flip
      if (v4 && v4 <= 0xf) {
        if (_Z6GetYw3v()) { // branch-flip
          v1 = 0x22c0ae;
          v5 = ((float8)(int8)v4 + 17.0) * 1.8 + 32.0;
        }
        else {
          v5 = ((union { unsigned long long from; double to; }){ .from = CONCAT44(v2,v4 + 0x11) }).to;
          v1 = 0x240246;
        }
        sprintf(v3,v1,SUB84(v5,0),(int4)(((union { double from; unsigned long long to; }){ .from = v5 }).to >> 0x20));
        return;
      }
      v1 = 0x22c0ab;
    }
    else {
      v1 = 0x22c0a8;
    }
  }
  else {
    v1 = 0x22c0a5;
  }
  strcpy(v3,v1);
  return;
}


// Function: CCanAccord7::_DealAC @ 0x14b690
unsigned int CCanAccord7::_DealAC(void *a0,char *a1) // return-dupe
{
  char v1;
  uint4 v2; // r2
  int4 v3; // r0
  
  memset((void *)((int4)a0 + 0x450),0,0x10);
  ((unsigned int *)a0)[0x114] = 1;
  ((unsigned int *)a0)[0x115] = 1;
  v1 = *a1;
  ((int4 *)a0)[0x116] = (int4)v1;
  if (0x7e <= (int4)v1 + 0x28U) // branch-flip
    v3 = -1000;
  else {
    v3 = _Z6GetYw3v();
    if (v3) { // branch-flip
      ((unsigned int *)a0)[0x117] = 1;
      v3 = ((int4 *)a0)[0x116] * 0x12 + 0x140;
    }
    else {
      v3 = ((int4 *)a0)[0x116] * 10;
    }
  }
  ((int4 *)a0)[0x116] = v3;
  memset((void *)((int4)a0 + 0x184),0,0x158);
  ((unsigned int *)a0)[0x61] = 1;
  ((uint4 *)a0)[0x75] = (uint1)a1[1] & 7;
  v2 = ((uint1)a1[1] & 0x3f) >> 3;
  if (v2 != 1) { // branch-flip
    if (v2 != 2) { // branch-flip
      if (v2 != 3) {
        if (v2 != 4) {
          if (v2 == 5)
            ((unsigned int *)a0)[0x72] = 1;
          goto label_14b730;
        }
        ((unsigned int *)a0)[0x72] = 1;
      }
    }
    else {
      ((unsigned int *)a0)[0x73] = 1;
    }
    ((unsigned int *)a0)[0x74] = 1;
  }
  else {
    ((unsigned int *)a0)[0x73] = 1;
  }
label_14b730:
  ((uint4 *)a0)[0x66] = ((uint1)a1[1] & 0x7f) >> 6;
  a1[1] = a1[1] & 0x7f;
  ((uint4 *)a0)[0x77] = (uint1)a1[2] & 0xf;
  ((uint4 *)a0)[0x78] = (uint4)((uint1)a1[2] >> 4);
  _ZN11CCanAccord78Temp2StrEi(a0,1);
  _ZN11CCanAccord78Temp2StrEi(a0,0);
  ((uint4 *)a0)[99] = (uint4)(2 <= (a1[3] & 3U));
  ((uint4 *)a0)[100] = ((uint1)a1[3] & 7) >> 2;
  ((uint4 *)a0)[0x67] = ((uint1)a1[3] & 0xf) >> 3;
  ((uint4 *)a0)[0x6c] = ((uint1)a1[3] & 0x1f) >> 4;
  ((uint4 *)a0)[0x69] = ((uint1)a1[3] & 0x3f) >> 5;
  ((uint4 *)a0)[0x95] = ((uint1)a1[3] & 0x7f) >> 6;
  ((uint4 *)a0)[0x87] = (uint4)((uint1)a1[3] >> 7);
  ((uint4 *)a0)[0x6b] = (uint1)a1[4] & 1;
  if (!memcmp(&a1[1],(void *)((int4)a0 + 0xf18),7))
    return 0;
  memcpy((void *)((int4)a0 + 0xf18),&a1[1],7);
  _ZN4CCan8HandleACEv(a0);
  return 0;
}


// Function: CCanAccord7::DealBaseInfo @ 0x14b7e8
void CCanAccord7::DealBaseInfo(void *a0,uint1 *a1)
{
  ((char *)a0)[0x438] = 1;
  ((char *)a0)[0x439] = 1;
  ((uint1 *)a0)[0x43b] = *a1 >> 7;
  ((uint1 *)a0)[0x43a] = (uint1)(((uint4)*a1 << 0x19) >> 0x1f);
  ((uint1 *)a0)[0x43d] = (uint1)(((uint4)*a1 << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0x43c] = (uint1)(((uint4)*a1 << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0x43e] = (uint1)(((uint4)*a1 << 0x1c) >> 0x1f);
  ((uint1 *)a0)[0x43f] = (uint1)(((uint4)*a1 << 0x1d) >> 0x1f);
  if (((uint1 *)a0)[0xf20] != (*a1 & 0xfc)) {
    ((uint1 *)a0)[0xf20] = *a1 & 0xfc;
    _ZN4CCan7GotoWinEi(a0,0x80); // tail-call
    return;
  }
  return;
}


// Function: CCanAccord7::HandleCanCmd @ 0x14b848
unsigned int CCanAccord7::HandleCanCmd(unsigned int a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x2
{
  if (((char *)a1)[1] == '\x01') {
    _ZN11CCanAccord77_DealACEPh(a0,(int4)a1 + 3,a2,1,a3);
    return 0;
  }
  if (((char *)a1)[1] != '$')
    return 0;
  _ZN11CCanAccord712DealBaseInfoEPh(a0,(int4)a1 + 3);
  return 0;
}


// Function: CCanAccord7::CarTypeSet @ 0x14b868
void CCanAccord7::CarTypeSet(int4 *a0,int4 a1)
{
  unsigned int v1; // stack - 0xc
  
  v1 = 0x20204;
  if (a1 == 1)
    v1 = 0x10204;
  v1 = CONCAT13(1,v1);
  (**(code **)(*a0 + 0x2c))(a0,0x72,&v1,4,a0);
  return;
}


// Function: CCanAccord7::Start @ 0x14b896
unsigned int CCanAccord7::Start(int4 *a0)
{
  (**(code **)(*a0 + 0x18))();
  _Z5Sleepi(10);
  _ZN11CCanAccord710CarTypeSetEh(a0,(uint1)_ZNK4CCan13GetCanSubTypeEv(a0));
  return 0;
}

