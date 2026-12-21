// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanRW550::Roewe550Set @ 0x12ddda
void CCanRW550::Roewe550Set(int4 *a0,char a1,char a2,char a3,char a4)
{
  char v1 [3]; // stack - 0xc
  char v2; // stack - 0x9
  
  v1[1] = a2;
  v1[0] = a1;
  v1[2] = a3;
  v2 = a4;
  (**(code **)(*a0 + 0x2c))(a0,0x99,v1,4,a0);
  return;
}


// Function: CCanRW550::CCanRW550 @ 0x12dd7c
unsigned int * CCanRW550::CCanRW550(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x248cb0;
  _ZN4CCan10SetCanTypeEj(a0,0x12);
  a0[0x3c7] = 0xff;
  *(unsigned short *)&a0[0x3c8] = 0xff;
  a0[0x3c6] = 0;
  a0[0x3c9] = 0;
  _ZN4CCan13SetSubTypeMaxEj(a0,1);
  memset(&a0[0x3ca],0,8);
  return a0;
}


// Function: CCanRW550::Stop @ 0x12dd1e
unsigned int CCanRW550::Stop(void)
{
  return 0;
}


// Function: CCanRW550::Start @ 0x12dd22
unsigned int CCanRW550::Start(int4 *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCan10DisconnectEv(a0,a1,a2);
  _Z5Sleepi(10);
  (**(code **)(*a0 + 0x18))(a0);
  memset(&a0[0x3ca],0,8);
  return 0;
}


// Function: CCanRW550::~CCanRW550 @ 0x12dd4c
unsigned int * CCanRW550::~CCanRW550(unsigned int *a0)
{
  *a0 = 0x248cb0;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanRW550::~CCanRW550 @ 0x12dd68
unsigned int CCanRW550::~CCanRW550(unsigned int a0)
{
  _ZN9CCanRW550D2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanRW550::SetLangCallBack @ 0x12ddc8
void CCanRW550::SetLangCallBack(void *a0,unsigned int a1)
{
  ((unsigned int *)a0)[0x3c6] = a1;
  return;
}


// Function: CCanRW550::GetLang @ 0x12ddce
void CCanRW550::GetLang(void *a0) // return-dupe
{
  if (!((code **)a0)[0x3c6])
    return;
  (*((code **)a0)[0x3c6])();
  return;
}


// Function: CCanRW550::SendSourceInfo @ 0x12de00
unsigned int CCanRW550::SendSourceInfo(void *a0)
{
  int4 *v1;
  char v10; // stack - 0x34
  uint1 v11; // stack - 0x32
  char v12; // stack - 0x2b
  char v13; // stack - 0x2a
  uint4 v14; // stack - 0x28
  int4 v15; // stack - 0x24
  unsigned int v2; // r1
  uint2 v3; // r2
  uint4 v4; // r0
  uint2 v5; // stack - 0x3c
  char v6; // stack - 0x2c
  unsigned long long v7;
  char v8; // stack - 0x3a
  char v9; // stack - 0x36
  
  v1 = dat_252818;
  v15 = *dat_252818;
  v7 = _ZN9CCanRW5507GetLangEv();
  v4 = (uint4)v7;
  if (((uint4 *)a0)[0x3c7] != v4) { // branch-flip
    ((uint4 *)a0)[0x3c7] = v4;
    v4 &= 0xff;
    v10 = 0;
    v11 = 0;
    v2 = 2;
  }
  else {
    v4 = _Z12GetTickCountv(v4,(int4)((uint8)v7 >> 0x20));
    if (v4 <= ((int4 *)a0)[0x3c9] + 1000U) goto label_12ded4;
    ((uint4 *)a0)[0x3c9] = v4;
    _Z12GetLocalTimeP11_SYSTEMTIME(&v5);
    v6 = '\0';
    if (0x7d1 <= v5)
      v6 = (char)v5 + '0';
    v12 = v8;
    v13 = v9;
    v14 = v11;
    if (!memcmp((void *)((int4)a0 + 0xf28),&v6,5)) goto label_12ded4;
    memcpy((void *)((int4)a0 + 0xf28),&v6,5);
    v3 = 0;
    if (0x7d1 <= v5)
      v3 = v5 + 0x30 & 0xff;
    _ZN9CCanRW55011Roewe550SetEhhhh(a0,4,v3,(uint1)v8,(uint1)v9);
    _Z5Sleepi(0x14);
    v2 = 3;
    v4 = 0;
  }
  _ZN9CCanRW55011Roewe550SetEhhhh(a0,v2,v4,(uint1)v10,v11);
label_12ded4:
  if (v15 == *v1)
    return 0;
  __stack_chk_fail(); // no-return
}


// Function: CCanRW550::DealKeyType1 @ 0x12deec
void CCanRW550::DealKeyType1(unsigned int a0,int4 a1)
{
  uint4 v1; // r1
  unsigned int v2; // r1
  
  v1 = a1 - 0x11U & 0xff;
  if (0x2f <= v1) // branch-flip
    v2 = 0;
  else {
    v2 = *(unsigned int *)(v1 * 4 + 0x241c78);
  }
  _ZN4CCan15HandleKeyDirectEi(a0,v2); // tail-call
  return;
}


// Function: CCanRW550::DealKeyType2 @ 0x12df08
void CCanRW550::DealKeyType2(unsigned int a0,int4 a1)
{
  unsigned int v1; // r1
  uint4 v2; // r2
  
  v1 = 0;
  v2 = a1 - 0x11U & 0xff;
  if (v2 <= 0x2e)
    v1 = *(unsigned int *)(v2 * 4 + 0x241d34);
  _ZN4CCan15HandleKeyDirectEi(a0,v1); // tail-call
  return;
}


// Function: CCanRW550::DealOutTemp @ 0x12df28
void CCanRW550::DealOutTemp(void *a0,uint1 *a1) // return-dupe
{
  uint1 v1;
  uint1 v2;
  
  v1 = *a1;
  v2 = v1 & 0x7f;
  if (((int4)((uint4)v1 << 0x18) <= -1) && (v2 = -(v1 & 0x7f), 0xb2 <= v1)) {
    if (0xcf <= v1) // branch-flip
      v2 = v1;
    else {
      v2 = 0;
    }
  }
  memset((void *)((int4)a0 + 0x450),0,0x10);
  if (0x7f <= (uint1)(v2 + 0x28))
    return;
  ((unsigned int *)a0)[0x117] = 0;
  ((unsigned int *)a0)[0x114] = 1;
  ((unsigned int *)a0)[0x115] = 1;
  ((int4 *)a0)[0x116] = (char)v2 * 10;
  return;
}


// Function: CCanRW550::HandleCanCmd @ 0x12df7a
unsigned int CCanRW550::HandleCanCmd(unsigned int a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x4
{
  if (((char *)a1)[1] != '\x02') {
    if (((char *)a1)[1] != '6')
      return 0;
    _ZN9CCanRW55011DealOutTempEPh(a0,(int4)a1 + 3,a2,0x36,a3);
    return 0;
  }
  if (!_ZNK4CCan13GetCanSubTypeEv(a0)) {
    _ZN9CCanRW55012DealKeyType1Eh(a0,(uint1)((char *)a1)[3]);
    return 0;
  }
  if (_ZNK4CCan13GetCanSubTypeEv(a0) != 1)
    return 0;
  _ZN9CCanRW55012DealKeyType2Eh(a0,(uint1)((char *)a1)[3]);
  return 0;
}

