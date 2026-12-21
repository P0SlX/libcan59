// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanB50_2013::CCanB50_2013 @ 0x13ad64
unsigned int * CCanB50_2013::CCanB50_2013(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x249880;
  _ZN4CCan10SetCanTypeEj(a0,0x30);
  memset(&a0[0x3c6],0,8);
  return a0;
}


// Function: CCanB50_2013::Start @ 0x13ad1a
unsigned int CCanB50_2013::Start(int4 *a0)
{
  (**(code **)(*a0 + 0x18))();
  return 0;
}


// Function: CCanB50_2013::SendSourceInfo @ 0x13ad26
unsigned int CCanB50_2013::SendSourceInfo(void)
{
  return 0;
}


// Function: CCanB50_2013::Stop @ 0x13ad2a
unsigned int CCanB50_2013::Stop(void)
{
  _ZN4CCan10DisconnectEv();
  return 0;
}


// Function: CCanB50_2013::~CCanB50_2013 @ 0x13ad34
unsigned int * CCanB50_2013::~CCanB50_2013(unsigned int *a0)
{
  *a0 = 0x249880;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanB50_2013::~CCanB50_2013 @ 0x13ad50
unsigned int CCanB50_2013::~CCanB50_2013(unsigned int a0)
{
  _ZN12CCanB50_2013D2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanB50_2013::_DealBt @ 0x13ad94
unsigned int CCanB50_2013::_DealBt(unsigned int a0,uint1 *a1,unsigned int a2,unsigned int a3)
{
  _ZN4CCan7GotoWinEi(a0,(uint1)((*a1 & 1) + 0xb6),a2,a3,a3);
  return 1;
}


// Function: CCanB50_2013::_DealKey @ 0x13ada8
unsigned int CCanB50_2013::_DealKey(unsigned int a0,int4 a1)
{
  uint4 v1; // r1
  
  v1 = a1 - 0x11U & 0xff;
  if ((v1 <= 0x20) && (*(int4 *)(v1 * 4 + 0x241f5c)))
    _ZN4CCan15HandleKeyDirectEi();
  return 0;
}


// Function: CCanB50_2013::_DealAC @ 0x13adc8
unsigned int CCanB50_2013::_DealAC(void *a0,uint1 *a1) // return-dupe
{
  char *v1; // r1
  uint4 v2; // r2
  
  if (!memcmp(a1,(void *)((int4)a0 + 0xf18),5))
    return 0;
  memcpy((void *)((int4)a0 + 0xf18),a1,5);
  memset((void *)((int4)a0 + 0x184),0,0x158);
  ((unsigned int *)a0)[0x61] = 1;
  v2 = *a1;
  ((uint4 *)a0)[0x78] = v2;
  ((uint4 *)a0)[0x77] = v2;
  ((int4 *)a0)[100] = 1 - (uint4)(a1[1] >> 7);
  ((uint4 *)a0)[0x6c] = (a1[1] & 0x7f) >> 6;
  ((uint4 *)a0)[0x69] = (a1[1] & 0x3f) >> 5;
  ((uint4 *)a0)[0x74] = (a1[1] & 0x1f) >> 4;
  ((uint4 *)a0)[0x73] = (a1[1] & 0xf) >> 3;
  ((uint4 *)a0)[0x66] = (a1[1] & 7) >> 2;
  ((uint4 *)a0)[0x6d] = (a1[1] & 3) >> 1;
  ((uint4 *)a0)[99] = a1[1] & 1;
  ((uint4 *)a0)[0x75] = a1[2] & 7;
  if (v2 != 0xfe) { // branch-flip
    if (0xff <= v2) // branch-flip
      v1 = "HI";
    else if (v2) { // branch-flip
      if (v2 - 0x12 <= 0xe) {
        sprintf(&((char *)a0)[0x1fc],"%d.%d",v2,a1[3] & 5);
        goto label_13aea4;
      }
      v1 = "--";
    }
    else {
      v1 = "LO";
    }
  }
  else {
    v1 = "--";
  }
  strcpy(&((char *)a0)[0x1fc],v1);
label_13aea4:
  strcpy(&((char *)a0)[0x204],&((char *)a0)[0x1fc]);
  if (!((int4 *)a0)[0x75])
    return 0;
  _ZN4CCan8HandleACEv(a0);
  return 0;
}


// Function: CCanB50_2013::HandleCanCmd @ 0x13aed4
unsigned int CCanB50_2013::HandleCanCmd(unsigned int a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x3
{
  char v1;
  
  v1 = ((char *)a1)[1];
  if (v1 == '\x12') {
    _ZN12CCanB50_20138_DealKeyEh(a0,(uint1)((char *)a1)[3],a2,0x12,a3);
    return 0;
  }
  if (v1 != '\x13') {
    if (v1 != '\x11')
      return 0;
    _ZN12CCanB50_20137_DealBtEPh(a0,(int4)a1 + 3);
    return 0;
  }
  _ZN12CCanB50_20137_DealACEPh(a0,(int4)a1 + 3);
  return 0;
}

