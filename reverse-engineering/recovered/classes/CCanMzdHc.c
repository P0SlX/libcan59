// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanMzdHc::KeyCtl @ 0x1b3660
void CCanMzdHc::KeyCtl(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x30))(a0,0x86,a1,*(code **)(*a0 + 0x30),a3);
  return;
}


// Function: CCanMzdHc::CCanMzdHc @ 0x1b3300
unsigned int * CCanMzdHc::CCanMzdHc(unsigned int *a0)
{
  _ZN4CCanC2Ev();
  *a0 = 0x24eb10;
  _ZN4CCan10SetCanTypeEj(a0,0x111);
  _ZN4CCan13SetSubTypeMaxEj(a0,8);
  a0[0x3c6] = 0;
  return a0;
}


// Function: CCanMzdHc::Start @ 0x1b3252
unsigned int CCanMzdHc::Start(int4 *a0)
{
  (**(code **)(*a0 + 0x18))();
  return 0;
}


// Function: CCanMzdHc::Stop @ 0x1b3260
unsigned int CCanMzdHc::Stop(int4 *a0)
{
  int4 *v1;
  char v2 [15];
  char v3; // stack - 0x2c
  int4 v4; // stack - 0x1c
  
  v1 = dat_252818;
  v4 = *dat_252818;
  memset(v2,0xff,10);
  v3 = 0;
  (**(code **)(*a0 + 0x2c))(a0,0x82,&v3,9);
  _Z5Sleepi(0x32);
  (**(code **)(*a0 + 0x2c))(a0,0x82,&v3,9);
  _Z5Sleepi(0x32);
  (**(code **)(*a0 + 0x2c))(a0,0x82,&v3,9);
  if (v4 != *v1)
    __stack_chk_fail(); // no-return
  return 0;
}


// Function: CCanMzdHc::~CCanMzdHc @ 0x1b32d0
unsigned int * CCanMzdHc::~CCanMzdHc(unsigned int *a0)
{
  *a0 = 0x24eb10;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanMzdHc::~CCanMzdHc @ 0x1b32ec
unsigned int CCanMzdHc::~CCanMzdHc(unsigned int a0)
{
  _ZN9CCanMzdHcD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanMzdHc::DealCmd @ 0x1b3334
void CCanMzdHc::DealCmd(unsigned int a0,unsigned int a1) // return-dupe
{
  unsigned int v1; // r1
  
  switch(a1) {
    case 0x12:
    case 0x33:
      v1 = 0x10044;
      break;
    case 0x13:
    case 0x34:
      v1 = 0x10043;
      break;
    case 0x14:
      v1 = 0x10001;
      break;
    case 0x15:
      v1 = 0x10002;
      break;
    case 0x16:
      v1 = 0x10000;
      break;
    default:
      return;
    case 0x20:
      v1 = 0x1003e;
      break;
    case 0x21:
      v1 = 0x1003f;
      break;
    case 0x31:
    case 0x32:
      v1 = 0x10005;
      break;
    case 0x35:
    case 0x36:
      v1 = 0x1001c;
      break;
    case 0x37:
      v1 = 0x10059;
      break;
    case 0x38:
      v1 = 0x1005a;
    
  }
  _ZN4CCan15HandleKeyDirectEi(a0,v1); // tail-call
  return;
}


// Function: CCanMzdHc::SendSrcInfo @ 0x1b33c0
void CCanMzdHc::SendSrcInfo(int4 *a0)
{
  int4 *v1;
  unsigned long long v10;
  uint1 v11; // stack - 0x22
  char v12; // stack - 0x21
  char v13; // stack - 0x20
  char v14; // stack - 0x1f
  char v15; // stack - 0x1d
  char v16; // stack - 0x1c
  int4 v17; // stack - 0x14
  int4 v2; // r0
  unsigned int v3; // r1
  unsigned int v4; // r1
  unsigned int v5;
  uint1 v6;
  int4 v7;
  char v8; // stack - 0x1e
  char v9; // stack - 0x24
  
  v1 = dat_252818;
  v17 = *dat_252818;
  memset(&v7,0xff,10);
  v10 = _Z13Can_GetUIModev();
  v5 = (unsigned int)((uint8)v10 >> 0x20);
  v2 = (int4)v10;
  switch(v2) {
    case 1:
      v9 = 1;
      _ZN4CCan12GetRadioInfoEv(a0);
      v6 = *(uint1 *)&a0[0x32a];
      if (4 <= v6) // branch-flip
        v11 = v6 - 3 | 0x20;
      else if (v6 != 3) // branch-flip
        v11 = v6 + 1 | 0x10;
      else {
        v11 = 0x13;
      }
      v13 = (char)a0[0x32b];
      v14 = ((char *)a0)[0xca9];
      v12 = (char)((uint4)a0[0x32b] >> 8);
      v5 = v3;
      break;
    case 2:
    case 3:
    case 4:
      v9 = 4;
      if ((v2 != 3) && (v9 = 2, v2 == 4))
        v9 = 3;
      _ZN4CCan12GetMediaInfoEv(a0);
      if (a0[0x1ef]) {
        v13 = (char)*(unsigned short *)&a0[0x1f0];
        v12 = (char)((uint2)*(unsigned short *)&a0[0x1f0] >> 8);
      }
      if (a0[0x1f1]) { // branch-flip
        v15 = ((char *)a0)[0x7c9];
        v16 = ((char *)a0)[0x7ca];
      }
      else {
        v15 = 0;
        v16 = 0;
      }
      v5 = v4;
      break;
    default:
      v9 = 7;
      break;
    case 6:
    case 10:
      v9 = 10;
    
  }
  v8 = 0;
  a0[0x246] = (int4)&v8;
  v2 = _Z13Gan_IsVolMutev(v5);
  v6 = *(uint1 *)a0[0x246];
  if (v2) // branch-flip
    v6 |= 8;
  else {
    v6 &= 0xf7;
  }
  *(uint1 *)a0[0x246] = v6;
  (**(code **)(*a0 + 0x2c))(a0,0x82,&v9,9);
  if (v17 == *v1)
    return;
  __stack_chk_fail(); // no-return
}


// Function: CCanMzdHc::SendPhoneInfo @ 0x1b34d4
void CCanMzdHc::SendPhoneInfo(int4 *a0)
{
  int4 *v1;
  uint1 v10;
  int4 v11; // stack - 0x1c
  uint4 v2; // r0
  uint1 *v3;
  uint4 v4; // r3
  int4 v5; // r3
  code *v6; // r5
  uint1 v7 [20]; // stack - 0xfc
  uint1 v8 [7]; // stack - 0xe8
  uint1 v9 [196];
  
  v1 = dat_252818;
  v11 = *dat_252818;
  memset(v7,0,0x14);
  memset(v8,0,0xcc);
  _Z13Can_GetBtInfoR9CanBTInfo(v8);
  v2 = strlen((char *)v9);
  if ((v2 && 2 <= v8[0]) && (v2 <= 0xc)) {
    v7[0] = (uint1)v2 | 0x10;
    v3 = &v10;
    v4 = 0;
    do {
      v4 += 1;
      v3 = &v3[1];
      v7[v4] = *v3;
    } while (v4 < v2);
    v5 = v2 + 1;
    v6 = *(code **)(*a0 + 0x2c);
  }
  else {
    v7[0] = 0;
    v6 = *(code **)(*a0 + 0x2c);
    v5 = 1;
  }
  (*v6)(a0,0x83,v7,v5);
  if (v11 == *v1)
    return;
  __stack_chk_fail(); // no-return
}


// Function: CCanMzdHc::DealVer @ 0x1b3574
void CCanMzdHc::DealVer(void *a0,char *a1)
{
  int4 v1; // r3
  int4 v2; // r3
  
  memset((void *)((int4)a0 + 0x34c),0,0x50);
  v1 = 0;
  while( true ) {
    ((int4 *)a0)[0x2c8] = v1;
    v2 = ((int4 *)a0)[0x2c8];
    if (9 <= v2) break;
    v1 = v2 + 1;
    ((char *)a0)[v2 + 0x354] = a1[v2];
  }
  ((unsigned int *)a0)[0xd3] = 1;
  ((unsigned int *)a0)[0xd4] = 1;
  return;
}


// Function: CCanMzdHc::HandleCanCmd @ 0x1b35ac
unsigned int CCanMzdHc::HandleCanCmd(unsigned int a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x2
{
  if (((char *)a1)[1] == '\x01') {
    _ZN9CCanMzdHc7DealCmdEh(a0,(uint1)((char *)a1)[3],a2,1,a3);
    return 0;
  }
  if (((char *)a1)[1] != 'q')
    return 0;
  _ZN9CCanMzdHc7DealVerEPh(a0,(int4)a1 + 3);
  return 0;
}


// Function: CCanMzdHc::SendAmpInfo @ 0x1b35cc
void CCanMzdHc::SendAmpInfo(int4 *a0)
{
  int4 *v1;
  unsigned int v2; // stack - 0x1c
  unsigned int v3; // stack - 0x18
  int4 v4; // stack - 0x14
  
  v1 = dat_252818;
  v4 = *dat_252818;
  v2 = 0x20;
  v3 = 0x100;
  (**(code **)(*a0 + 0x2c))(a0,0x85,&v2,8);
  if (v4 != *v1)
    __stack_chk_fail(); // no-return
  return;
}


// Function: CCanMzdHc::SendCarType @ 0x1b360c
void CCanMzdHc::SendCarType(int4 *a0)
{
  code *v1; // r4
  
  v1 = *(code **)(*a0 + 0x30);
  (*v1)(a0,0x7f,_ZNK4CCan13GetCanSubTypeEv(a0) + 1 & 0xff);
  return;
}


// Function: CCanMzdHc::SendSourceInfo @ 0x1b3624
unsigned int CCanMzdHc::SendSourceInfo(void *a0)
{
  uint4 v1; // r3
  
  v1 = ((uint4 *)a0)[0x3c6] & 3;
  if (v1 != 2) { // branch-flip
    if (v1 != 3) { // branch-flip
      if (v1 != 1) // branch-flip
        _ZN9CCanMzdHc11SendSrcInfoEv(a0);
      else {
        _ZN9CCanMzdHc13SendPhoneInfoEv(a0);
      }
    }
    else {
      _ZN9CCanMzdHc11SendCarTypeEv();
    }
  }
  else {
    _ZN9CCanMzdHc11SendAmpInfoEv(a0);
  }
  ((int4 *)a0)[0x3c6] = ((int4 *)a0)[0x3c6] + 1;
  return 0;
}

