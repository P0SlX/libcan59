// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanHcBZCommon::CCanHcBZCommon @ 0x133ed4
unsigned int * CCanHcBZCommon::CCanHcBZCommon(unsigned int *a0)
{
  _ZN4CCanC2Ev();
  *a0 = 0x249200;
  _ZN4CCan10SetCanTypeEj(a0,0x21);
  a0[0x3c6] = 0;
  return a0;
}


// Function: CCanHcBZCommon::Start @ 0x133e26
unsigned int CCanHcBZCommon::Start(int4 *a0)
{
  (**(code **)(*a0 + 0x18))();
  return 0;
}


// Function: CCanHcBZCommon::Stop @ 0x133e34
unsigned int CCanHcBZCommon::Stop(int4 *a0)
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


// Function: CCanHcBZCommon::~CCanHcBZCommon @ 0x133ea4
unsigned int * CCanHcBZCommon::~CCanHcBZCommon(unsigned int *a0)
{
  *a0 = 0x249200;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanHcBZCommon::~CCanHcBZCommon @ 0x133ec0
unsigned int CCanHcBZCommon::~CCanHcBZCommon(unsigned int a0)
{
  _ZN14CCanHcBZCommonD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanHcBZCommon::DealCmd @ 0x133efc
void CCanHcBZCommon::DealCmd(unsigned int a0,uint4 a1)
{
  unsigned int v1; // r1
  
  if (a1 != 0x14) { // branch-flip
    if (0x15 <= a1) { // branch-flip
      if (a1 != 0x50) { // branch-flip
        if (a1 != 0x51) { // branch-flip
          if (a1 != 0x15)
            return;
          v1 = 0x10002;
        }
        else {
          v1 = 0x10004;
        }
      }
      else {
        v1 = 0x10003;
      }
    }
    else if (a1 != 0x12) { // branch-flip
      if (a1 != 0x13)
        return;
      v1 = 0x10043;
    }
    else {
      v1 = 0x10044;
    }
  }
  else {
    v1 = 0x10001;
  }
  _ZN4CCan15HandleKeyDirectEi(a0,v1); // tail-call
  return;
}


// Function: CCanHcBZCommon::HandleCanCmd @ 0x133f4c
unsigned int CCanHcBZCommon::HandleCanCmd(unsigned int a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe
{
  if (((char *)a1)[1] != '\x01')
    return 0;
  _ZN14CCanHcBZCommon7DealCmdEh(a0,(uint1)((char *)a1)[3],a2,1,a3);
  return 0;
}


// Function: CCanHcBZCommon::SendSrcInfo @ 0x133f60
void CCanHcBZCommon::SendSrcInfo(int4 *a0)
{
  uint1 v1;
  char v10; // stack - 0x1d
  char v11; // stack - 0x1c
  int4 v12; // stack - 0x14
  int4 *v2;
  int4 v3; // r0
  int4 v4;
  char v5; // stack - 0x24
  uint1 v6; // stack - 0x22
  char v7; // stack - 0x21
  char v8; // stack - 0x20
  char v9; // stack - 0x1f
  
  v2 = dat_252818;
  v12 = *dat_252818;
  memset(&v4,0xff,10);
  v3 = _Z13Can_GetUIModev();
  switch(v3) {
    case 1:
      v5 = 1;
      _ZN4CCan12GetRadioInfoEv(a0);
      v1 = *(uint1 *)&a0[0x32a];
      if (4 <= v1) // branch-flip
        v6 = v1 - 3 | 0x20;
      else if (v1 != 3) // branch-flip
        v6 = v1 + 1 | 0x10;
      else {
        v6 = 0x13;
      }
      v8 = (char)a0[0x32b];
      v9 = ((char *)a0)[0xca9];
      v7 = (char)((uint4)a0[0x32b] >> 8);
      break;
    case 2:
    case 3:
    case 4:
      v5 = 4;
      if ((v3 != 3) && (v5 = 2, v3 == 4))
        v5 = 3;
      _ZN4CCan12GetMediaInfoEv(a0);
      if (a0[0x1ef]) {
        v8 = (char)*(unsigned short *)&a0[0x1f0];
        v7 = (char)((uint2)*(unsigned short *)&a0[0x1f0] >> 8);
      }
      if (a0[0x1f1]) { // branch-flip
        v10 = ((char *)a0)[0x7c9];
        v11 = ((char *)a0)[0x7ca];
      }
      else {
        v10 = 0;
        v11 = 0;
      }
      break;
    default:
      v5 = 0xf;
      break;
    case 6:
    case 10:
      v5 = 10;
      break;
    case 7:
    case 8:
      v5 = 7;
      break;
    case 0x11:
      v5 = 0;
    
  }
  (**(code **)(*a0 + 0x2c))(a0,0x82,&v5,9);
  if (v12 == *v2)
    return;
  __stack_chk_fail(); // no-return
}


// Function: CCanHcBZCommon::SendPhoneInfo @ 0x134060
void CCanHcBZCommon::SendPhoneInfo(int4 *a0)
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


// Function: CCanHcBZCommon::SendEQData @ 0x134100
void CCanHcBZCommon::SendEQData(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0x84,&v1,2,a0);
  _Z5Sleepi(0x32);
  return;
}


// Function: CCanHcBZCommon::SendEQInfo @ 0x134120
void CCanHcBZCommon::SendEQInfo(unsigned int a0,unsigned int a1)
{
  uint4 v1; // r0
  uint4 v2; // r0
  uint4 v3; // r0
  uint4 v4; // r0
  unsigned long long v5;
  
  v5 = _Z12GetTickCountv(a0,a1);
  v1 = (uint4)v5;
  v5 = _Z10Can_GetVolv((int4)((uint8)v5 >> 0x20));
  v2 = (uint4)v5;
  v5 = _Z10Can_GetBalv((int4)((uint8)v5 >> 0x20));
  v3 = (uint4)v5;
  v4 = _Z10Can_GetFadv((int4)((uint8)v5 >> 0x20));
  if (dat_25ade0 != v2) {
    dat_25bbe0 = 1;
    dat_25ade0 = v2;
    dat_25bbdc = v1;
    _ZN14CCanHcBZCommon10SendEQDataEhh(a0,1,v2 & 0xff);
  }
  if (dat_25ade4 != v3) {
    dat_25bbe0 = 1;
    dat_25ade4 = v3;
    dat_25bbdc = v1;
    _ZN14CCanHcBZCommon10SendEQDataEhh(a0,4,v3 & 0xff);
  }
  if (dat_25ade8 != v4) {
    dat_25bbe0 = 1;
    dat_25ade8 = v4;
    dat_25bbdc = v1;
    _ZN14CCanHcBZCommon10SendEQDataEhh(a0,5,v4 & 0xff);
  }
  if ((dat_25bbe0) && (dat_25bbdc + 3000 < v1)) {
    dat_25bbe0 = 0;
    _ZN14CCanHcBZCommon10SendEQDataEhh(a0,0,0); // tail-call
    return;
  }
  return;
}


// Function: CCanHcBZCommon::SendSourceInfo @ 0x1341e4
unsigned int CCanHcBZCommon::SendSourceInfo(void *a0)
{
  int4 v1; // r1
  
  __aeabi_uidivmod(((unsigned int *)a0)[0x3c6],3);
  if (v1 != 1) { // branch-flip
    if (v1 != 2) // branch-flip
      _ZN14CCanHcBZCommon11SendSrcInfoEv(a0);
    else {
      _ZN14CCanHcBZCommon10SendEQInfoEv();
    }
  }
  else {
    _ZN14CCanHcBZCommon13SendPhoneInfoEv(a0);
  }
  ((int4 *)a0)[0x3c6] = ((int4 *)a0)[0x3c6] + 1;
  return 0;
}

