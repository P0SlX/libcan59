// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanFluence::CCanFluence @ 0x134a6c
unsigned int * CCanFluence::CCanFluence(unsigned int *a0)
{
  _ZN10CCanTypeFDC2Ev(a0);
  *a0 = 0x249380;
  _ZN4CCan10SetCanTypeEj(a0,0x23);
  *(char *)&a0[0x3c8] = 0;
  return a0;
}


// Function: CCanFluence::Start @ 0x134a30
unsigned int CCanFluence::Start(void)
{
  return 0;
}


// Function: CCanFluence::Stop @ 0x134a34
unsigned int CCanFluence::Stop(void)
{
  return 0;
}


// Function: CCanFluence::SendSourceInfo @ 0x134a38
unsigned int CCanFluence::SendSourceInfo(void)
{
  return 0;
}


// Function: CCanFluence::~CCanFluence @ 0x134a3c
unsigned int * CCanFluence::~CCanFluence(unsigned int *a0)
{
  *a0 = 0x249380;
  _ZN10CCanTypeFDD2Ev(a0);
  return a0;
}


// Function: CCanFluence::~CCanFluence @ 0x134a58
unsigned int CCanFluence::~CCanFluence(unsigned int a0)
{
  _ZN11CCanFluenceD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanFluence::DealSWKey @ 0x134a94
void CCanFluence::DealSWKey(unsigned int a0,int4 a1,int4 a2)
{
  uint4 v1; // r3
  
  if (a2 != 1) // branch-flip
    _ZN4CCan10DealVolKeyEiiii(a0,1,2,a1,a2 == 2,a1,a2);
  else {
    v1 = a1 - 1U & 0xff;
    if ((v1 <= 0xc) && (*(int4 *)(v1 * 4 + 0x241f1c))) {
      _ZN4CCan15HandleKeyDirectEi(); // tail-call
      return;
    }
  }
  return;
}


// Function: CCanFluence::HandleCanCmd @ 0x134ad8
unsigned int CCanFluence::HandleCanCmd(void *a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x5
{
  char v1;
  uint1 v2;
  int4 v3; // r3
  
  ((void **)a0)[0x3c6] = a1;
  v1 = ((char *)a1)[2];
  if (v1 == '\xa0') {
    ((unsigned int *)a0)[0x117] = 0;
    ((unsigned int *)a0)[0x114] = 1;
    ((unsigned int *)a0)[0x115] = 1;
    v2 = ((uint1 *)a1)[4];
    ((uint4 *)a0)[0x116] = (uint4)v2;
    if ((int4)((uint4)((uint1 *)a1)[3] << 0x1f) <= -1)
      ((int4 *)a0)[0x116] = -(uint4)v2;
    if (100 <= ((int4 *)a0)[0x116] + 0x28U) // branch-flip
      v3 = -1000;
    else {
      v3 = ((int4 *)a0)[0x116] * 10;
    }
    ((int4 *)a0)[0x116] = v3;
    __android_log_print(3,"[lgb]CanNative","m_OutTemp.Val = %d",((unsigned int *)a0)[0x116],a3);
    return 1;
  }
  if (v1 != '\xd0') {
    if (v1 != ' ')
      return 1;
    _ZN11CCanFluence9DealSWKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
    return 1;
  }
  v2 = ((uint1 *)a1)[3] & 0x1f;
  if (((uint1 *)a0)[0xf20] == v2)
    return 1;
  ((uint1 *)a0)[0xf20] = v2;
  memset((void *)((int4)a0 + 0x438),0,8);
  ((char *)a0)[0x438] = 1;
  ((char *)a0)[0x439] = 1;
  ((uint1 *)a0)[0x43e] = (uint1)(((uint4)((uint1 *)a1)[3] << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0x43d] = (uint1)(((uint4)((uint1 *)a1)[3] << 0x1c) >> 0x1f);
  ((uint1 *)a0)[0x43c] = (uint1)(((uint4)((uint1 *)a1)[3] << 0x1d) >> 0x1f);
  ((uint1 *)a0)[0x43b] = (uint1)(((uint4)((uint1 *)a1)[3] << 0x1e) >> 0x1f);
  ((uint1 *)a0)[0x43a] = (uint1)(((uint4)((uint1 *)a1)[3] << 0x1f) >> 0x1f);
  if (!((char *)a0)[0xf20])
    return 1;
  _ZN4CCan10HandleDoorEv(a0);
  return 1;
}

