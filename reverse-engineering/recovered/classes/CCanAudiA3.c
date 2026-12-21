// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanAudiA3::CCanAudiA3 @ 0x138c60
unsigned int * CCanAudiA3::CCanAudiA3(unsigned int *a0)
{
  _ZN14CCanTypeXpAA55C2Ev(a0);
  *a0 = 0x2496a0;
  _ZN4CCan10SetCanTypeEj(a0,0x2b);
  *(char *)&a0[0x3c6] = 0;
  return a0;
}


// Function: CCanAudiA3::Start @ 0x138a28
unsigned int CCanAudiA3::Start(void)
{
  return 0;
}


// Function: CCanAudiA3::SendSourceInfo @ 0x138a30
unsigned int CCanAudiA3::SendSourceInfo(int4 *a0)
{
  int4 *v1;
  unsigned long long v10;
  char v11; // stack - 0x23
  char v12; // stack - 0x22
  int4 v13; // stack - 0x14
  int4 v2; // r0
  unsigned int v3; // r1
  unsigned int v4;
  char *v5; // r1
  uint4 v6; // r2
  char v7; // stack - 0x24
  char v8 [8];
  char v9 [13];
  
  v1 = dat_252818;
  v13 = *dat_252818;
  memset(&v7,0,0x10);
  memcpy(v8,&dat_241f54,7);
  v12 = 8;
  v10 = _Z13Gan_IsVolMutev();
  v4 = (unsigned int)((uint8)v10 >> 0x20);
  if ((int4)v10) // branch-flip
    v11 = 0;
  else {
    v11 = _Z10Can_GetVolv(v4);
    v4 = v3;
  }
  v2 = _Z13Can_GetUIModev(v4);
  switch(v2) {
    case 1:
      _ZN4CCan12GetRadioInfoEv(a0);
      v7 = v8[*(uint1 *)&a0[0x32a] & 7];
      v6 = a0[0x32b];
      if (*(uint1 *)&a0[0x32a] <= 3) {
        if (10000 <= v6) // branch-flip
          v5 = "%.1fMHZ";
        else {
          v5 = "%.1fMHZ ";
        }
        sprintf(v9,v5,SUB84((float8)v6 / 100.0,0),(int4)(((union { double from; unsigned long long to; }){ .from = (float8)v6 / 100.0 }).to >> 0x20));
        goto label_138b68;
      }
      if (1000 <= v6) // branch-flip
        v5 = "%dKHZ ";
      else {
        v5 = "%dKHZ  ";
      }
      goto label_138b30;
    case 2:
    case 3:
    case 4:
      v7 = 0x54;
      if ((v2 != 3) && (v7 = 0x20, v2 == 4))
        v7 = 0x55;
      _Z16Can_GetMediaInfoR13Can_MediaInfo(&a0[0x1ee]);
      if (!a0[0x1ef]) break;
      v6 = *(uint2 *)&a0[0x1f0];
      v5 = "TR%03d   ";
label_138b30:
      sprintf(v9,v5,v6);
      goto label_138b68;
    default:
      v7 = 0x53;
      break;
    case 6:
    case 10:
      v7 = 0x51;
      break;
    case 9:
      v7 = 0x52;
    
  }
  strcpy(v9,"        ");
label_138b68:
  (**(code **)(*a0 + 0x2c))(a0,0,&v7,0xc);
  if (v13 != *v1)
    __stack_chk_fail(); // no-return
  return 0;
}


// Function: CCanAudiA3::Stop @ 0x138bc0
unsigned int CCanAudiA3::Stop(int4 *a0) // ternary
{
  int4 *v1;
  int4 v2;
  char v3 [8];
  unsigned long long v4;
  char v5; // stack - 0x2b
  char v6; // stack - 0x2a
  char v7; // stack - 0x21
  int4 v8; // stack - 0x1c
  
  v1 = dat_252818;
  v8 = *dat_252818;
  memset(&v2,0,0x10);
  v4 = _Z13Gan_IsVolMutev();
  v5 = ((int4)v4) ? 0 : _Z10Can_GetVolv((int4)((uint8)v4 >> 0x20)); // branch-flip
  v6 = 8;
  v7 = 0;
  strcpy(v3,"        ");
  (**(code **)(*a0 + 0x2c))(a0,0,&v2,0xc);
  if (v8 != *v1)
    __stack_chk_fail(); // no-return
  return 0;
}


// Function: CCanAudiA3::~CCanAudiA3 @ 0x138c30
unsigned int * CCanAudiA3::~CCanAudiA3(unsigned int *a0)
{
  *a0 = 0x2496a0;
  _ZN14CCanTypeXpAA55D2Ev(a0);
  return a0;
}


// Function: CCanAudiA3::~CCanAudiA3 @ 0x138c4c
unsigned int CCanAudiA3::~CCanAudiA3(unsigned int a0)
{
  _ZN10CCanAudiA3D2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanAudiA3::DealKey @ 0x138c88
void CCanAudiA3::DealKey(void *a0,uint4 a1) // return-dupe
{
  unsigned int v1; // r1
  
  if (((uint1 *)a0)[0xf18] == a1)
    return;
  ((char *)a0)[0xf18] = (char)a1;
  switch(a1) {
    case 1:
      v1 = 0x10001;
      break;
    case 2:
      v1 = 0x10002;
      break;
    case 3:
      v1 = 0x10003;
      break;
    case 4:
      v1 = 0x10000;
      break;
    case 5:
      v1 = 0x10043;
      break;
    case 6:
      v1 = 0x10044;
      break;
    case 7:
      v1 = 0x10005;
      break;
    default:
      return;
    
  }
  _ZN4CCan15HandleKeyDirectEi(a0,v1); // tail-call
  return;
}


// Function: CCanAudiA3::DealBaseInfo @ 0x138ce0
void CCanAudiA3::DealBaseInfo(unsigned int a0,void *a1)
{
  _ZN10CCanAudiA37DealKeyEh(a0,(uint1)((char *)a1)[2]); // tail-call
  return;
}


// Function: CCanAudiA3::DealCmd @ 0x138ce6
void CCanAudiA3::DealCmd(unsigned int a0,int4 a1,unsigned int a2)
{
  if (!a1) {
    _ZN10CCanAudiA312DealBaseInfoEPh(a0,a2); // tail-call
    return;
  }
  return;
}

