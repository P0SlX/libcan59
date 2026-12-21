// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCan_Iveco2_Rzc::CCan_Iveco2_Rzc @ 0x1bdcb4
unsigned int * CCan_Iveco2_Rzc::CCan_Iveco2_Rzc(unsigned int *a0)
{
  _ZN4CCanC2Ev();
  *a0 = 0x24f350;
  _ZN4CCan10SetCanTypeEj(a0,0x128);
  _ZN4CCan13SetSubTypeMaxEj(a0,1);
  a0[0x3c6] = 0;
  a0[0x3c7] = 0;
  return a0;
}


// Function: CCan_Iveco2_Rzc::Stop @ 0x1bdc60
unsigned int CCan_Iveco2_Rzc::Stop(void)
{
  _ZN4CCan10DisconnectEv();
  return 0;
}


// Function: CCan_Iveco2_Rzc::Start @ 0x1bdc6a
unsigned int CCan_Iveco2_Rzc::Start(int4 *a0)
{
  _ZN4CCan10DisconnectEv();
  _Z5Sleepi(10);
  (**(code **)(*a0 + 0x18))(a0);
  return 0;
}


// Function: CCan_Iveco2_Rzc::~CCan_Iveco2_Rzc @ 0x1bdc84
unsigned int * CCan_Iveco2_Rzc::~CCan_Iveco2_Rzc(unsigned int *a0)
{
  *a0 = 0x24f350;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCan_Iveco2_Rzc::~CCan_Iveco2_Rzc @ 0x1bdca0
unsigned int CCan_Iveco2_Rzc::~CCan_Iveco2_Rzc(unsigned int a0)
{
  _ZN15CCan_Iveco2_RzcD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCan_Iveco2_Rzc::DealVer @ 0x1bdcec
void CCan_Iveco2_Rzc::DealVer(void *a0,int4 a1)
{
  int4 v1; // r2
  int4 v2; // r3
  
  memset((void *)((int4)a0 + 0x34c),0,0x50);
  if (0x20 <= ((int4 *)a0)[0x3bf])
    ((unsigned int *)a0)[0x3bf] = 0x1f;
  v1 = ((int4 *)a0)[0x3bf];
  ((unsigned int *)a0)[0x2c8] = 0;
  while (v2 = ((int4 *)a0)[0x2c8], v2 < v1) {
    ((char *)a0)[v2 + 0x354] = *(char *)(a1 + v2);
    ((int4 *)a0)[0x2c8] = v2 + 1;
  }
  ((unsigned int *)a0)[0xd3] = 1;
  ((unsigned int *)a0)[0xd4] = 1;
  return;
}


// Function: CCan_Iveco2_Rzc::HandleCanCmd @ 0x1bdd3a
unsigned int CCan_Iveco2_Rzc::HandleCanCmd(void *a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe
{
  ((uint4 *)a0)[0x3bf] = (uint4)((uint1 *)a1)[2];
  if (((char *)a1)[1] != '\x7f')
    return 0;
  _ZN15CCan_Iveco2_Rzc7DealVerEPh(a0,(int4)a1 + 3,a2,0x7f,a3);
  return 0;
}


// Function: CCan_Iveco2_Rzc::SendSRC @ 0x1bdd54
void CCan_Iveco2_Rzc::SendSRC(int4 *a0,unsigned int a1) // ternary
{
  int4 *v1;
  char v10; // stack - 0x20
  int4 v11; // stack - 0x14
  uint1 v2;
  uint4 v3; // r0
  int4 v4; // r0
  uint1 v5; // stack - 0x24
  unsigned long long v6;
  char v7; // stack - 0x23
  char v8; // stack - 0x22
  uint1 v9; // stack - 0x21
  
  v1 = dat_252818;
  v11 = *dat_252818;
  v3 = _Z12GetTickCountv(a0,a1);
  if (v3 < a0[0x3c6] + 300U) goto label_1bde2a;
  a0[0x3c6] = v3;
  memset(&v5,0,0xe);
  switch(_Z13Can_GetUIModev()) {
    case 1:
      _ZN4CCan12GetRadioInfoEv(a0);
      v5 = (3 <= *(uint1 *)&a0[0x32a]) ? 0x48 : 0x28; // branch-flip
      v7 = (char)a0[0x32b];
      v8 = (char)((uint4)a0[0x32b] >> 8);
      break;
    case 2:
      v5 = 0xc0;
      goto label_1bddca;
    case 3:
      v5 = 0x60;
      goto label_1bddca;
    case 4:
      v5 = 0x80;
label_1bddca:
      _ZN4CCan12GetMediaInfoEv(a0);
      if (a0[0x1f6]) // branch-flip
        v5 |= 0x10;
      else {
        v5 |= 8;
      }
      break;
    case 5:
      v5 = 0xe8;
      break;
    default:
      v5 = 0xa8;
    
  }
  v6 = _Z13Gan_IsVolMutev();
  if ((int4)v6)
    v9 = 1;
  v2 = v9;
  v9 = v2 | (uint1)(_Z10Can_GetVolv((int4)((uint8)v6 >> 0x20)) << 1);
  v4 = _ZNK4CCan13GetCanSubTypeEv(a0);
  v10 = v4 != 0;
  (**(code **)(*a0 + 0x2c))(a0,0x82,&v5,8);
label_1bde2a:
  if (v11 != *v1)
    __stack_chk_fail(); // no-return
  return;
}


// Function: CCan_Iveco2_Rzc::SendSRC2 @ 0x1bde40
void CCan_Iveco2_Rzc::SendSRC2(int4 *a0,unsigned int a1)
{
  char v1;
  char v10; // stack - 0x1e
  int4 v11; // stack - 0x14
  int4 *v2;
  uint4 v3; // r0
  unsigned int v4; // r1
  char v5 [3]; // stack - 0x24
  unsigned long long v6;
  char v7; // stack - 0x21
  char v8; // stack - 0x20
  uint1 v9; // stack - 0x1f
  
  v2 = dat_252818;
  v11 = *dat_252818;
  v3 = _Z12GetTickCountv(a0,a1);
  if (v3 >= a0[0x3c7] + 300U) {
    a0[0x3c7] = v3;
    memset(v5,0,0xe);
    switch(_Z13Can_GetUIModev()) {
      case 1:
        _ZN4CCan12GetRadioInfoEv(a0);
        if (3 <= *(uint1 *)&a0[0x32a]) { // branch-flip
          v5[0] = 0x20;
          v9 = 7;
        }
        else {
          v5[0] = 0x10;
          v9 = 6;
        }
        v8 = ((char *)a0)[0xca9];
        break;
      case 2:
        v9 = 2;
        break;
      case 3:
      case 4:
        v9 = 10;
        break;
      case 5:
        v9 = 0xc;
        break;
      default:
        v9 = 0xd;
      
    }
    _ZN4CCan9GetBtInfoEv(a0);
    v1 = *(char *)&a0[0x2f4];
    if (v1 != '\x04') { // branch-flip
      if (v1 != '\x02') { // branch-flip
        if (v1 == '\x03')
          v7 = 0x20;
      }
      else {
        v7 = 0x10;
      }
    }
    else {
      v7 = 1;
    }
    v6 = _Z13Gan_IsVolMutev(v4);
    if ((int4)v6)
      v9 |= 0x40;
    v10 = _Z10Can_GetVolv((int4)((uint8)v6 >> 0x20));
    (**(code **)(*a0 + 0x2c))(a0,0x83,v5,8);
  }
  if (v11 != *v2)
    __stack_chk_fail(); // no-return
  return;
}


// Function: CCan_Iveco2_Rzc::SendSourceInfo @ 0x1bdf24
unsigned int CCan_Iveco2_Rzc::SendSourceInfo(unsigned int a0)
{
  _ZN15CCan_Iveco2_Rzc7SendSRCEv(a0);
  _ZN15CCan_Iveco2_Rzc8SendSRC2Ev(a0);
  return 0;
}


// Function: CCan_Iveco2_Rzc::Query @ 0x1bdf36
void CCan_Iveco2_Rzc::Query(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0x90,&v1,2,a0);
  return;
}

