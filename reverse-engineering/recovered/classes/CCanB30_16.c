// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanB30_16::CCanB30_16 @ 0x133b4c
unsigned int * CCanB30_16::CCanB30_16(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x249140;
  _ZN4CCan10SetCanTypeEj(a0,0x1f);
  *(char *)&a0[0x3c6] = 0;
  a0[0x10b] = 1;
  memset((void *)((int4)a0 + 0xf19),0,8);
  a0[0x3c9] = 0;
  return a0;
}


// Function: CCanB30_16::Stop @ 0x133af8
unsigned int CCanB30_16::Stop(void)
{
  return 0;
}


// Function: CCanB30_16::SendSourceInfo @ 0x133afc
unsigned int CCanB30_16::SendSourceInfo(void)
{
  return 0;
}


// Function: CCanB30_16::Start @ 0x133b00
unsigned int CCanB30_16::Start(int4 *a0)
{
  _ZN4CCan10DisconnectEv();
  _Z5Sleepi(10);
  (**(code **)(*a0 + 0x18))(a0);
  return 0;
}


// Function: CCanB30_16::~CCanB30_16 @ 0x133b1c
unsigned int * CCanB30_16::~CCanB30_16(unsigned int *a0)
{
  *a0 = 0x249140;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanB30_16::~CCanB30_16 @ 0x133b38
unsigned int CCanB30_16::~CCanB30_16(unsigned int a0)
{
  _ZN10CCanB30_16D2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanB30_16::DealEPS @ 0x133b8c
void CCanB30_16::DealEPS(void *a0,void *a1) // return-dupe
{
  int2 v1; // r0
  unsigned short v2; // r3
  
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(a0,a1);
  memcpy((void *)((int4)a0 + 0x442),a1,2);
  if (0x2e01 <= ((int2 *)a0)[0x221]) // branch-flip
    v2 = 0x2e00;
  else {
    if (-0x2e00 <= ((int2 *)a0)[0x221]) goto label_133bcc;
    v2 = 0xd200;
  }
  ((unsigned short *)a0)[0x221] = v2;
label_133bcc:
  v1 = __aeabi_idiv(((int2 *)a0)[0x221] * 0x438,0x2e00);
  ((int2 *)a0)[0x221] = v1;
  if (v1 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v1;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanB30_16::HandleCanCmd @ 0x133bfa
unsigned int CCanB30_16::HandleCanCmd(unsigned int a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe
{
  if (((char *)a1)[1] != '0')
    return 0;
  _ZN10CCanB30_167DealEPSEPh(a0,(int4)a1 + 3,a2,0x30,a3);
  return 0;
}

