// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanBydF6::CCanBydF6 @ 0x151e6c
unsigned int * CCanBydF6::CCanBydF6(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x24a840;
  _ZN4CCan10SetCanTypeEj(a0,0x5a);
  memset(&a0[0x3c6],0,8);
  return a0;
}


// Function: CCanBydF6::Start @ 0x151e20
unsigned int CCanBydF6::Start(int4 *a0)
{
  (**(code **)(*a0 + 0x18))();
  return 0;
}


// Function: CCanBydF6::SendSourceInfo @ 0x151e2c
unsigned int CCanBydF6::SendSourceInfo(void)
{
  return 0;
}


// Function: CCanBydF6::Stop @ 0x151e30
unsigned int CCanBydF6::Stop(void)
{
  _ZN4CCan10DisconnectEv();
  return 0;
}


// Function: CCanBydF6::~CCanBydF6 @ 0x151e3c
unsigned int * CCanBydF6::~CCanBydF6(unsigned int *a0)
{
  *a0 = 0x24a840;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanBydF6::~CCanBydF6 @ 0x151e58
unsigned int CCanBydF6::~CCanBydF6(unsigned int a0)
{
  _ZN9CCanBydF6D2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanBydF6::Temp2Str @ 0x151e9c
void CCanBydF6::Temp2Str(void *a0,int4 a1)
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
  if (v3 != 1) { // branch-flip
    if (v3 != 0xf) { // branch-flip
      if (v3 && v3 <= 0xf) {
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


// Function: CCanBydF6::_DealAC @ 0x151efc
unsigned int CCanBydF6::_DealAC(void *a0,char *a1,unsigned int a2,unsigned int a3) // return-dupe
{
  uint1 v1;
  uint4 v2; // r2
  uint4 v3; // r3
  
  memset((void *)((int4)a0 + 0x450),0,0x10);
  ((unsigned int *)a0)[0x114] = 1;
  ((unsigned int *)a0)[0x115] = 1;
  v3 = *a1;
  ((int4 *)a0)[0x116] = v3;
  if (0x7e <= v3 + 0x28U) // branch-flip
    v3 = -1000;
  else {
    v3 *= 10;
  }
  ((int4 *)a0)[0x116] = v3;
  if (!memcmp(&a1[1],(void *)((int4)a0 + 0xf18),3))
    return 0;
  memcpy((void *)((int4)a0 + 0xf18),&a1[1],3);
  memset((void *)((int4)a0 + 0x184),0,0x158);
  ((unsigned int *)a0)[0x61] = 1;
  ((uint4 *)a0)[0x75] = (uint1)a1[1] & 7;
  v2 = ((uint1)a1[1] & 0x3f) >> 3;
  if (v2 != 1) { // branch-flip
    if (v2 != 2) { // branch-flip
      if (v2 != 3) {
        if (v2 != 4) { // branch-flip
          if (v2 != 5) goto label_151fa8;
        }
        else {
          ((unsigned int *)a0)[0x74] = 1;
        }
        ((unsigned int *)a0)[0x6f] = 1;
        goto label_151fa8;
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
label_151fa8:
  ((uint4 *)a0)[0x66] = ((uint1)a1[1] & 0x7f) >> 6;
  ((uint4 *)a0)[0x77] = (uint1)a1[2] & 0xf;
  v1 = a1[2];
  ((uint4 *)a0)[0x78] = (uint4)(v1 >> 4);
  _ZN9CCanBydF68Temp2StrEi(a0,1,v2,(uint4)(v1 >> 4),a3);
  _ZN9CCanBydF68Temp2StrEi(a0,0);
  ((uint4 *)a0)[99] = (uint4)(2 <= (a1[3] & 3U));
  ((uint4 *)a0)[100] = ((uint1)a1[3] & 7) >> 2;
  ((uint4 *)a0)[0x67] = ((uint1)a1[3] & 0xf) >> 3;
  ((uint4 *)a0)[0x6c] = ((uint1)a1[3] & 0x1f) >> 4;
  ((uint4 *)a0)[0x69] = ((uint1)a1[3] & 0x3f) >> 5;
  ((uint4 *)a0)[0x87] = (uint4)((uint1)a1[3] >> 7);
  _ZN4CCan8HandleACEv(a0);
  return 0;
}


// Function: CCanBydF6::HandleCanCmd @ 0x152024
unsigned int CCanBydF6::HandleCanCmd(unsigned int a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe
{
  if (((char *)a1)[1] != '\x01')
    return 0;
  _ZN9CCanBydF67_DealACEPh(a0,(int4)a1 + 3,a2,1,a3);
  return 0;
}

