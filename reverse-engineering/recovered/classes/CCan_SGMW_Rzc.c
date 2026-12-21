// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCan_SGMW_Rzc::CCan_SGMW_Rzc @ 0x1c97dc
unsigned int * CCan_SGMW_Rzc::CCan_SGMW_Rzc(unsigned int *a0)
{
  _ZN4CCanC2Ev();
  *a0 = 0x24fd10;
  _ZN4CCan10SetCanTypeEj(a0,0x143);
  a0[0x10b] = 1;
  return a0;
}


// Function: CCan_SGMW_Rzc::Stop @ 0x1c9786
unsigned int CCan_SGMW_Rzc::Stop(void)
{
  return 0;
}


// Function: CCan_SGMW_Rzc::SendSourceInfo @ 0x1c978a
unsigned int CCan_SGMW_Rzc::SendSourceInfo(void)
{
  return 0;
}


// Function: CCan_SGMW_Rzc::Start @ 0x1c978e
unsigned int CCan_SGMW_Rzc::Start(int4 *a0)
{
  (**(code **)(*a0 + 0x18))();
  _Z5Sleepi(10);
  (**(code **)(*a0 + 0x18))(a0);
  return 0;
}


// Function: CCan_SGMW_Rzc::~CCan_SGMW_Rzc @ 0x1c97ac
unsigned int * CCan_SGMW_Rzc::~CCan_SGMW_Rzc(unsigned int *a0)
{
  *a0 = 0x24fd10;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCan_SGMW_Rzc::~CCan_SGMW_Rzc @ 0x1c97c8
unsigned int CCan_SGMW_Rzc::~CCan_SGMW_Rzc(unsigned int a0)
{
  _ZN13CCan_SGMW_RzcD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCan_SGMW_Rzc::DealCarInfo @ 0x1c9808
void CCan_SGMW_Rzc::DealCarInfo(void *a0,char *a1) // return-dupe
{
  unsigned short v1; // r3
  int2 v2;
  
  if (*a1 != '\b')
    return;
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(a0,a1);
  memcpy((void *)((int4)a0 + 0x442),&a1[1],2);
  v2 = -((int2 *)a0)[0x221];
  ((int2 *)a0)[0x221] = v2;
  if (0x21d <= v2) // branch-flip
    v1 = 0x21c;
  else {
    if (-0x21c <= v2) goto label_1c9858;
    v1 = 0xfde4;
  }
  ((unsigned short *)a0)[0x221] = v1;
label_1c9858:
  v2 = ((int2 *)a0)[0x221] << 1;
  ((int2 *)a0)[0x221] = v2;
  if (v2 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v2;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCan_SGMW_Rzc::HandleCanCmd @ 0x1c9878
unsigned int CCan_SGMW_Rzc::HandleCanCmd(void *a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe
{
  ((uint4 *)a0)[0x3bf] = (uint4)((uint1 *)a1)[2];
  if (((char *)a1)[1] != '}')
    return 0;
  _ZN13CCan_SGMW_Rzc11DealCarInfoEPh(a0,(int4)a1 + 3,a2,0x7d,a3);
  return 0;
}

