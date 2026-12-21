// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanRenaulBg::CCanRenaulBg @ 0x1b306c
unsigned int * CCanRenaulBg::CCanRenaulBg(unsigned int *a0)
{
  _ZN4CCanC2Ev();
  *a0 = 0x24eab0;
  _ZN4CCan10SetCanTypeEj(a0,0x110);
  a0[0x3c6] = 0;
  return a0;
}


// Function: CCanRenaulBg::Stop @ 0x1b301a
unsigned int CCanRenaulBg::Stop(void)
{
  return 0;
}


// Function: CCanRenaulBg::Start @ 0x1b301e
unsigned int CCanRenaulBg::Start(int4 *a0)
{
  (**(code **)(*a0 + 0x18))();
  _Z5Sleepi(10);
  (**(code **)(*a0 + 0x18))(a0);
  return 0;
}


// Function: CCanRenaulBg::~CCanRenaulBg @ 0x1b303c
unsigned int * CCanRenaulBg::~CCanRenaulBg(unsigned int *a0)
{
  *a0 = 0x24eab0;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanRenaulBg::~CCanRenaulBg @ 0x1b3058
unsigned int CCanRenaulBg::~CCanRenaulBg(unsigned int a0)
{
  _ZN12CCanRenaulBgD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanRenaulBg::DealSWKey @ 0x1b3098
void CCanRenaulBg::DealSWKey(unsigned int a0,unsigned int a1,int4 a2) // return-dupe
{
  unsigned int v1; // r1
  
  if (a2 != 1) {
    _ZN4CCan10DealVolKeyEiiii(a0,4,5,a1,a2 == 2,a1,a2);
    return;
  }
  switch(a1) {
    case 1:
      v1 = 0x1001b;
      break;
    case 2:
      v1 = 0x1003f;
      break;
    case 3:
      v1 = 0x1003e;
      break;
    case 4:
      v1 = 0x10001;
      break;
    case 5:
      v1 = 0x10002;
      break;
    case 6:
      v1 = 0x10000;
      break;
    case 7:
      v1 = 0x10044;
      break;
    case 8:
      v1 = 0x10043;
      break;
    default:
      return;
    
  }
  _ZN4CCan15HandleKeyDirectEi(a0,v1); // tail-call
  return;
}


// Function: CCanRenaulBg::HandleCanCmd @ 0x1b3110
unsigned int CCanRenaulBg::HandleCanCmd(unsigned int a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe
{
  if (((char *)a1)[1] != '\x01')
    return 0;
  _ZN12CCanRenaulBg9DealSWKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4],a1,a3);
  return 0;
}


// Function: CCanRenaulBg::SendHost @ 0x1b3128
void CCanRenaulBg::SendHost(int4 *a0,unsigned int a1) // ternary
{
  int4 *v1;
  char v10; // stack - 0x30
  int4 v11; // stack - 0x14
  int4 v2; // r0
  unsigned int v3; // r1
  uint1 v4; // stack - 0x35
  char v5; // stack - 0x34
  unsigned long long v6;
  char v7; // stack - 0x33
  char v8; // stack - 0x32
  char v9; // stack - 0x31
  
  v1 = dat_252818;
  v11 = *dat_252818;
  v6 = _Z12GetTickCountv(a0,a1);
  if ((uint4)v6 < a0[0x3c6] + 800U) goto label_1b3232;
  v6 = _Z12GetTickCountv((uint4)v6,(int4)((uint8)v6 >> 0x20));
  a0[0x3c6] = (int4)v6;
  v4 = _Z10Can_GetVolv((int4)((uint8)v6 >> 0x20));
  if (_Z13Gan_IsVolMutev(v3))
    v4 |= 0x80;
  (**(code **)(*a0 + 0x2c))(a0,0xc4,&v4,1);
  _Z5Sleepi(10);
  memset(&v5,0xff,0x20);
  v6 = _Z13Can_GetUIModev();
  v2 = (int4)v6;
  if (_Z13Can_IsCamModev((int4)((uint8)v6 >> 0x20))) // branch-flip
    v5 = 0xb; // crossjump-dupe
  else if (5 <= v2) { // branch-flip
    v5 = 9;
    if (v2 != 5) {
      if (v2 != 0xbb) goto label_1b321e;
      v5 = 0xb;
    }
  }
  else {
    v5 = (char)v6; // branch-flip
    if (2 <= v2) {
      if ((v2 != 2) && (v5 = 3, v2 != 4))
        v5 = 4;
      _ZN4CCan12GetMediaInfoEv(a0);
      if ((*(char *)&a0[0x1ee]) && (a0[0x1ef])) {
        v9 = (char)*(unsigned short *)&a0[0x1f0];
        v8 = (char)((uint2)*(unsigned short *)&a0[0x1f0] >> 8);
      }
    }
    else if (v2 != 1) { // branch-flip
label_1b321e:
      v5 = 7;
    }
    else {
      _ZN4CCan12GetRadioInfoEv(a0);
      v7 = (4 <= *(uint1 *)&a0[0x32a]) ? 0x20 : 0x10; // branch-flip
      v9 = (char)a0[0x32b];
      v10 = ((char *)a0)[0xca9];
      v8 = (char)((uint4)a0[0x32b] >> 8);
    }
  }
  (**(code **)(*a0 + 0x2c))(a0,0x82,&v5,5);
label_1b3232:
  if (v11 == *v1)
    return;
  __stack_chk_fail(); // no-return
}


// Function: CCanRenaulBg::SendSourceInfo @ 0x1b3248
unsigned int CCanRenaulBg::SendSourceInfo(unsigned int a0)
{
  _ZN12CCanRenaulBg8SendHostEv(a0);
  return 0;
}

