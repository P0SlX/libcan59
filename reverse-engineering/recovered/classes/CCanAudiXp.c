// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanAudiXp::CCanAudiXp @ 0x1deeb8
unsigned int * CCanAudiXp::CCanAudiXp(unsigned int *a0)
{
  _ZN4CCanC2Ev();
  *a0 = 0x250f70;
  _ZN4CCan10SetCanTypeEj(a0,0x175);
  a0[0x10b] = 1;
  *(char *)&a0[0x3c6] = 0;
  return a0;
}


// Function: CCanAudiXp::Start @ 0x1dee62
unsigned int CCanAudiXp::Start(int4 *a0)
{
  (**(code **)(*a0 + 0x18))();
  _Z5Sleepi(0x32);
  (**(code **)(*a0 + 0x18))(a0);
  return 0;
}


// Function: CCanAudiXp::Stop @ 0x1dee7e
unsigned int CCanAudiXp::Stop(void)
{
  _ZN4CCan10DisconnectEv();
  return 0;
}


// Function: CCanAudiXp::~CCanAudiXp @ 0x1dee88
unsigned int * CCanAudiXp::~CCanAudiXp(unsigned int *a0)
{
  *a0 = 0x250f70;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanAudiXp::~CCanAudiXp @ 0x1deea4
unsigned int CCanAudiXp::~CCanAudiXp(unsigned int a0)
{
  _ZN10CCanAudiXpD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanAudiXp::DealBaseInfo @ 0x1deee8
void CCanAudiXp::DealBaseInfo(void *a0,void *a1)
{
  uint1 v1; // r3
  
  ((char *)a0)[0x438] = 1;
  ((char *)a0)[0x439] = 1;
  ((uint1 *)a0)[0x43f] = (uint1)(((uint4)((uint1 *)a1)[1] << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0x43e] = (uint1)(((uint4)((uint1 *)a1)[1] << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0x43d] = (uint1)(((uint4)((uint1 *)a1)[1] << 0x1c) >> 0x1f);
  ((uint1 *)a0)[0x43c] = (uint1)(((uint4)((uint1 *)a1)[1] << 0x1d) >> 0x1f);
  ((uint1 *)a0)[0x43b] = (uint1)(((uint4)((uint1 *)a1)[1] << 0x1e) >> 0x1f);
  ((uint1 *)a0)[0x43a] = (uint1)(((uint4)((uint1 *)a1)[1] << 0x1f) >> 0x1f);
  v1 = ((uint1 *)a1)[1] & 0x3f;
  if (((uint1 *)a0)[0xf18] != v1) {
    ((uint1 *)a0)[0xf18] = v1;
    _ZN4CCan7GotoWinEi(a0,0x80); // tail-call
    return;
  }
  return;
}


// Function: CCanAudiXp::DealSWKey @ 0x1def48
void CCanAudiXp::DealSWKey(unsigned int a0,unsigned int a1,int4 a2) // return-dupe
{
  unsigned int v1; // r1
  
  if (a2 == 1) {
    switch(a1) {
      case 1:
        v1 = 0x10001;
        break;
      case 2:
        v1 = 0x10002;
        break;
      case 3:
        v1 = 0x1003e;
        break;
      case 4:
        v1 = 0x1003f;
        break;
      case 5:
        v1 = 0x10003;
        break;
      case 6:
        v1 = 0x10000;
        break;
      case 7:
        v1 = 0x10005;
        break;
      case 8:
        v1 = 0x10054;
        break;
      default:
        return;
      case 0x13:
        v1 = 0x10044;
        break;
      case 0x14:
        v1 = 0x10043;
        break;
      case 0x16:
        v1 = 0x10061;
      
    }
    _ZN4CCan15HandleKeyDirectEi(a0,v1); // tail-call
    return;
  }
  return;
}


// Function: CCanAudiXp::Deal_Ver @ 0x1defc4
void CCanAudiXp::Deal_Ver(void *a0,char *a1,int4 a2)
{
  int4 v1; // r3
  
  if (0x10 <= a2)
    a2 = 0x10;
  memset((void *)((int4)a0 + 0x34c),0,0x50);
  ((unsigned int *)a0)[0xd3] = 1;
  ((unsigned int *)a0)[0xd4] = 1;
  for (v1 = 0; (v1 < a2 && (a1[v1])); v1 = v1 + 1) {
    ((char *)a0)[v1 + 0x354] = a1[v1];
  }
  return;
}


// Function: CCanAudiXp::DealEPS @ 0x1df000
void CCanAudiXp::DealEPS(void *a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int2 v1; // r0
  int4 v2; // r2
  unsigned short v3; // r3
  
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(a0,a1);
  memcpy((void *)((int4)a0 + 0x442),a1,2);
  v2 = ((int2 *)a0)[0x221];
  v3 = 12000;
  if ((12000 < v2) || (v3 = 0xd120, v2 <= -0x2ee1))
    ((unsigned short *)a0)[0x221] = v3;
  v1 = __aeabi_idiv(((int2 *)a0)[0x221] * 0x438,12000,v2,0x438,a3);
  ((int2 *)a0)[0x221] = v1;
  if (v1 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v1;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanAudiXp::HandleCanCmd @ 0x1df06c
unsigned int CCanAudiXp::HandleCanCmd(void *a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x5
{
  uint1 v1;
  int4 v2; // r1
  
  v2 = (int4)a1 + 3;
  ((uint4 *)a0)[0x3bf] = (uint4)((uint1 *)a1)[2];
  v1 = ((uint1 *)a1)[1];
  if (v1 == 0x26) {
    _ZN10CCanAudiXp7DealEPSEPh(a0,v2,0x26,a1,a3);
    return 1;
  }
  if (0x26 < v1) {
    if (v1 != 0x30)
      return 1;
    _ZN10CCanAudiXp8Deal_VerEPhi(a0,v2,(uint1)((char *)a1)[2]);
    return 1;
  }
  if (v1 == 0x20) {
    _ZN10CCanAudiXp9DealSWKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
    return 1;
  }
  if (v1 != 0x24)
    return 1;
  _ZN10CCanAudiXp12DealBaseInfoEPh(a0,v2);
  return 1;
}


// Function: CCanAudiXp::SendVolInfo @ 0x1df0b0
void CCanAudiXp::SendVolInfo(int4 *a0)
{
  unsigned int v1; // r1
  unsigned long long v2;
  
  v2 = _Z13Can_IsVolShowv();
  if ((int4)v2) {
    *(char *)&a0[0x2f3] = _Z10Can_GetVolv((int4)((uint8)v2 >> 0x20));
    if (_Z13Gan_IsVolMutev(v1))
      *(uint1 *)&a0[0x2f3] = *(uint1 *)&a0[0x2f3] | 0x80;
    (**(code **)(*a0 + 0x2c))(a0,0xc4,&a0[0x2f3],1);
    _Z5Sleepi(2); // tail-call
    return;
  }
  return;
}


// Function: CCanAudiXp::SendHostInfo @ 0x1df0f4
void CCanAudiXp::SendHostInfo(int4 *a0,unsigned int a1) // ternary
{
  int4 *v1;
  unsigned int v2; // r0
  uint1 v3;
  char v4; // r3
  uint4 v5; // stack - 0xe8
  uint1 v6 [204]; // stack - 0xe0
  unsigned long long v7;
  unsigned int v8; // stack - 0xe4
  int4 v9; // stack - 0x14
  
  v1 = dat_252818;
  v9 = *dat_252818;
  v7 = _Z12GetTickCountv(a0,a1);
  if ((uint4)v7 <= 599) goto label_1df220;
  v5 = 0;
  v8 = 0;
  v2 = _Z13Can_GetUIModev((int4)((uint8)v7 >> 0x20));
  switch(v2) {
    case 1:
      v5 = CONCAT22(v5._2_2_,0x101);
      _ZN4CCan12GetRadioInfoEv(a0);
      v3 = *(uint1 *)&a0[0x32a];
      if (4 <= v3) // branch-flip
        v3 += 0xd;
      else if (v3 != 3)
        v3 += 1;
      v5._0_3_ = CONCAT12(v3,(unsigned short)v5);
      v5 = CONCAT13((char)a0[0x32b],(undefined3)v5);
      v8._0_2_ = CONCAT11(((char *)a0)[0xca9],(char)((uint4)a0[0x32b] >> 8));
      goto label_1df1ce;
    case 2:
      v4 = 2;
      goto label_1df170;
    case 3:
    case 4:
      v4 = 9;
label_1df170:
      v5._0_2_ = CONCAT11(0x13,v4);
      _ZN4CCan12GetMediaInfoEv(a0);
      if (*(char *)&a0[0x1ee]) {
        if (a0[0x1ef]) {
          v5._0_3_ = CONCAT12((char)*(unsigned short *)&a0[0x1f0],(unsigned short)v5);
          v5 = CONCAT13((char)((uint2)*(unsigned short *)&a0[0x1f0] >> 8),(undefined3)v5);
        }
        if (a0[0x1f1]) {
          v8._0_2_ = CONCAT11(*(char *)&a0[0x1f2],(char)v8);
          v8._0_3_ = CONCAT12(((char *)a0)[0x7c9],(unsigned short)v8);
          v8 = CONCAT13(((char *)a0)[0x7ca],(undefined3)v8);
        }
      }
      goto label_1df1ce;
    case 5:
      v4 = 0xb;
      break;
    default:
      v4 = 7;
      break;
    case 9:
      v4 = 6;
    
  }
  v5._0_2_ = CONCAT11(0x30,v4);
label_1df1ce:
  memset(v6,0,0xcc);
  _Z13Can_GetBtInfoR9CanBTInfo(v6);
  if (2 <= v6[0]) {
    v8 = 0;
    if ((v6[0] != 3) && (v6[0] != 4)) {
      v4 = (v6[0] != 2) ? 4 : 1; // branch-flip
    }
    else {
      v4 = 2;
    }
    v5._0_3_ = CONCAT12(v4,0x4005);
    v5 = (uint4)(undefined3)v5;
  }
  (**(code **)(*a0 + 0x2c))(a0,0xc0,&v5,8);
label_1df220:
  if (v9 != *v1)
    __stack_chk_fail(); // no-return
  return;
}


// Function: CCanAudiXp::SendSourceInfo @ 0x1df234
unsigned int CCanAudiXp::SendSourceInfo(unsigned int a0)
{
  _ZN10CCanAudiXp12SendHostInfoEv(a0);
  _ZN10CCanAudiXp11SendVolInfoEv(a0);
  return 1;
}


// Function: CCanAudiXp::Query @ 0x1df246
void CCanAudiXp::Query(int4 *a0,unsigned int a1,char a2)
{
  unsigned int v1; // stack - 0xc
  unsigned short v2; // stack - 0xa
  
  v2 = (unsigned short)((uint4)a1 >> 0x10);
  v1 = CONCAT11(a2,(char)a1);
  (**(code **)(*a0 + 0x2c))(a0,0x90,&v1,2,a0);
  return;
}

