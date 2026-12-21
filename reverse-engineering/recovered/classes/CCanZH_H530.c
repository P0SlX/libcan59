// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanZH_H530::CCanZH_H530 @ 0x19fce4
unsigned int * CCanZH_H530::CCanZH_H530(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x24da90;
  _ZN4CCan10SetCanTypeEj(a0,0xe0);
  memset(&a0[0x3c6],0,8);
  return a0;
}


// Function: CCanZH_H530::Stop @ 0x19fc92
unsigned int CCanZH_H530::Stop(void)
{
  return 0;
}


// Function: CCanZH_H530::SendSourceInfo @ 0x19fc96
unsigned int CCanZH_H530::SendSourceInfo(void)
{
  return 0;
}


// Function: CCanZH_H530::Start @ 0x19fc9a
unsigned int CCanZH_H530::Start(int4 *a0)
{
  _ZN4CCan10DisconnectEv();
  _Z5Sleepi(10);
  (**(code **)(*a0 + 0x18))(a0);
  return 0;
}


// Function: CCanZH_H530::~CCanZH_H530 @ 0x19fcb4
unsigned int * CCanZH_H530::~CCanZH_H530(unsigned int *a0)
{
  *a0 = 0x24da90;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanZH_H530::~CCanZH_H530 @ 0x19fcd0
unsigned int CCanZH_H530::~CCanZH_H530(unsigned int a0)
{
  _ZN11CCanZH_H530D2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanZH_H530::Temp2Str @ 0x19fd14
void CCanZH_H530::Temp2Str(void *a0,int4 a1)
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
    if (v3 != 0xe) { // branch-flip
      if (v3 && v3 <= 0xe) {
        sprintf(v1,"Lev %d");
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


// Function: CCanZH_H530::DealAC @ 0x19fd74
void CCanZH_H530::DealAC(void *a0,uint1 *a1) // ternary
{
  uint1 v1;
  uint1 v2;
  uint1 v3;
  unsigned int v4; // r2
  
  memset((void *)((int4)a0 + 0x184),0,0x158);
  ((unsigned int *)a0)[0x61] = 1;
  ((uint4 *)a0)[0x62] = (uint4)(*a1 >> 7);
  ((uint4 *)a0)[99] = (*a1 & 0x7f) >> 6;
  ((uint4 *)a0)[100] = (*a1 & 0x3f) >> 5;
  ((uint4 *)a0)[0x69] = (*a1 & 0x1f) >> 4;
  v1 = *a1;
  v4 = (0 <= (int4)((uint4)v1 << 0x1c)) ? 4 : 7; // branch-flip
  ((unsigned int *)a0)[0x76] = v4;
  v2 = *a1;
  v3 = a1[1] >> 4;
  if (v3 != 1) { // branch-flip
    if (v3 != 2) { // branch-flip
      if (v3 != 3) {
        if (v3 != 4) {
          if (v3 == 5)
            ((unsigned int *)a0)[0x6c] = 1;
          goto label_19fdfc;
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
label_19fdfc:
  ((uint4 *)a0)[0x75] = a1[1] & 7;
  if ((int4)((uint4)v1 << 0x1c) <= -1) {
    ((uint4 *)a0)[0x77] = (uint4)a1[2];
    ((uint4 *)a0)[0x78] = (uint4)a1[2];
  }
  _ZN11CCanZH_H5308Temp2StrEi(a0,1);
  _ZN11CCanZH_H5308Temp2StrEi(a0,0);
  if ((memcmp((void *)((int4)a0 + 0xf18),a1,3)) && (memcpy((void *)((int4)a0 + 0xf18),a1,3), v2 & 1)) {
    _ZN4CCan8HandleACEv(a0); // tail-call
    return;
  }
  return;
}


// Function: CCanZH_H530::HandleCanCmd @ 0x19fe4e
unsigned int CCanZH_H530::HandleCanCmd(unsigned int a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe
{
  if (((char *)a1)[1] != '\x01')
    return 0;
  _ZN11CCanZH_H5306DealACEPh(a0,(int4)a1 + 3,a2,1,a3);
  return 0;
}

