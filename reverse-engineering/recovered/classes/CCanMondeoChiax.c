// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanMondeoChiax::CCanMondeoChiax @ 0x13ce78
unsigned int * CCanMondeoChiax::CCanMondeoChiax(unsigned int *a0)
{
  _ZN14CCanVolkswagenC1Ev();
  *a0 = 0x249a00;
  _ZN4CCan10SetCanTypeEj(a0,0x33);
  a0[0x108] = 1;
  a0[0x109] = 1;
  memset(&a0[0x42a],0,8);
  return a0;
}


// Function: CCanMondeoChiax::~CCanMondeoChiax @ 0x13ce48
unsigned int * CCanMondeoChiax::~CCanMondeoChiax(unsigned int *a0)
{
  *a0 = 0x249a00;
  _ZN14CCanVolkswagenD2Ev(a0);
  return a0;
}


// Function: CCanMondeoChiax::~CCanMondeoChiax @ 0x13ce64
unsigned int CCanMondeoChiax::~CCanMondeoChiax(unsigned int a0)
{
  _ZN15CCanMondeoChiaxD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanMondeoChiax::Temp2Str @ 0x13ceb4
unsigned int CCanMondeoChiax::Temp2Str(void *a0,int4 a1,unsigned int a2,unsigned int a3)
{
  char *v1; // r0
  char *v2; // r1
  int4 v3; // r2
  
  if (a1) { // branch-flip
    v1 = &((char *)a0)[0x1fc];
    v3 = ((int4 *)a0)[0x77];
  }
  else {
    v3 = ((int4 *)a0)[0x78];
    v1 = &((char *)a0)[0x204];
  }
  if (v3 != 0x1f) { // branch-flip
    if (v3 != 0x39) { // branch-flip
      if ((uint4)(v3 - 0x1fU) < 0x1b) {
        sprintf(v1,"%.1f℃",SUB84((float8)(int8)v3 * 0.5,0),(int4)(((union { double from; unsigned long long to; }){ .from = (float8)(int8)v3 * 0.5 }).to >> 0x20),a3);
        return 0;
      }
      v2 = "--";
    }
    else {
      v2 = "HI";
    }
  }
  else {
    v2 = "LO";
  }
  strcpy(v1,v2);
  return 0;
}


// Function: CCanMondeoChiax::DealAC @ 0x13cf24
void CCanMondeoChiax::DealAC(void *a0,uint1 *a1)
{
  uint1 v1;
  
  memset((void *)((int4)a0 + 0x184),0,0x158);
  ((unsigned int *)a0)[0x61] = 1;
  ((uint4 *)a0)[0x62] = (uint4)(*a1 >> 7);
  ((uint4 *)a0)[99] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[100] = (*a1 & 0x3f) >> 5;
  ((uint4 *)a0)[0x66] = (*a1 & 0xf) >> 3;
  ((uint4 *)a0)[0x67] = (*a1 & 7) >> 2;
  ((uint4 *)a0)[0x68] = (*a1 & 3) >> 1;
  ((uint4 *)a0)[0x72] = (uint4)(a1[1] >> 7);
  ((uint4 *)a0)[0x73] = (a1[1] & 0x7f) >> 6;
  ((uint4 *)a0)[0x74] = (a1[1] & 0x3f) >> 5;
  v1 = a1[1];
  ((uint4 *)a0)[0x75] = v1 & 7;
  ((uint4 *)a0)[0x77] = (uint4)a1[2];
  ((uint4 *)a0)[0x78] = (uint4)a1[3];
  _ZN15CCanMondeoChiax8Temp2StrEi(a0);
  _ZN15CCanMondeoChiax8Temp2StrEi(a0,0);
  if ((memcmp((void *)((int4)a0 + 0x10a8),a1,4)) && (memcpy((void *)((int4)a0 + 0x10a8),a1,4), (int4)((uint4)v1 << 0x1b) <= -1)) {
    _ZN4CCan8HandleACEv(a0); // tail-call
    return;
  }
  return;
}


// Function: CCanMondeoChiax::HandleCanCmd @ 0x13cfe8
unsigned int CCanMondeoChiax::HandleCanCmd(int4 a0,void *a1) // return-dupe x2
{
  unsigned int v1; // r1
  uint4 v2; // r4
  
  if (!a1)
    return 0;
  *(void **)(a0 + 0x10a0) = a1;
  if (((char *)a1)[1] == '!') {
    _ZN15CCanMondeoChiax6DealACEPh(a0,(int4)a1 + 3);
    return 1;
  }
  if (((char *)a1)[1] != '@') {
    _ZN14CCanVolkswagen12HandleCanCmdEPh(a0,a1);
    return 1;
  }
  v2 = ((uint1 *)a1)[3];
  *(uint4 *)(a0 + 0x10a4) = v2;
  if (v2 != 1) {
    if (v2) { // branch-flip
      if (v2 != 2)
        return 1;
      v1 = 0x10017;
    }
    else {
      v1 = 0x10016;
    }
    _ZN4CCan15HandleKeyDirectEi(a0,v1);
    return 1;
  }
  _ZN4CCan15HandleKeyDirectEi(a0,0x10015);
  return 1;
}

