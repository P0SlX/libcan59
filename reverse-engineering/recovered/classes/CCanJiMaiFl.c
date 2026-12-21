// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanJiMaiFl::CCanJiMaiFl @ 0x1d7218
unsigned int * CCanJiMaiFl::CCanJiMaiFl(unsigned int *a0,unsigned int a1,unsigned int a2)
{
  _ZN4CCanC2Ev(a0,a1,a2);
  *a0 = 0x250970;
  _ZN4CCan10SetCanTypeEj(a0,0x164);
  _ZN4CCan13SetSubTypeMaxEj(a0,3);
  a0[0x10b] = 1;
  memset(&a0[0x3c6],0,0x38);
  memset(&a0[0x3d4],0,0x24);
  memset(&a0[0x3e2],0,0x20);
  memset(&a0[0x3ea],0,0x14);
  memset(&a0[0x3ef],0,0x3c);
  memset(&a0[0x3fe],0,0xc);
  memset(&a0[0x3dd],0,0x14);
  memset((void *)((int4)a0 + 0x1022),0,8);
  memset(&a0[0x401],0,0x18);
  *(char *)&a0[0x407] = 0;
  ((char *)a0)[0x101d] = 0;
  ((char *)a0)[0x101e] = 0;
  ((char *)a0)[0x101f] = 0;
  *(char *)&a0[0x408] = 0;
  ((char *)a0)[0x1021] = 0;
  return a0;
}


// Function: CCanJiMaiFl::CarSet @ 0x1d7a22
void CCanJiMaiFl::CarSet(int4 *a0,unsigned int a1,char a2,char a3)
{
  unsigned int v1; // stack - 0xc
  char v3; // stack - 0xa
  
  v3._1_1_ = (char)((uint4)a1 >> 0x18);
  v1 = CONCAT11(a2,(char)a1);
  v1 = CONCAT22(CONCAT11(v3._1_1_,a3),v1);
  (**(code **)(*a0 + 0x2c))(a0,0x82,&v1,3,a0);
  return;
}


// Function: CCanJiMaiFl::CarSet2 @ 0x1d7a84
void CCanJiMaiFl::CarSet2(int4 *a0,unsigned int a1,char a2,char a3)
{
  unsigned int v1; // stack - 0xc
  char v3; // stack - 0xa
  
  v3._1_1_ = (char)((uint4)a1 >> 0x18);
  v1 = CONCAT11(a2,(char)a1);
  v1 = CONCAT22(CONCAT11(v3._1_1_,a3),v1);
  (**(code **)(*a0 + 0x2c))(a0,0x92,&v1,3,a0);
  return;
}


// Function: CCanJiMaiFl::Query @ 0x1d7a3e
void CCanJiMaiFl::Query(int4 *a0,unsigned int a1)
{
  unsigned int v1; // stack - 0xc
  
  v1 = a1;
  (**(code **)(*a0 + 0x2c))(a0,0x90,&v1,1,a0);
  return;
}


// Function: CCanJiMaiFl::Stop @ 0x1d71de
unsigned int CCanJiMaiFl::Stop(void)
{
  return 0;
}


// Function: CCanJiMaiFl::SendSourceInfo @ 0x1d71e2
unsigned int CCanJiMaiFl::SendSourceInfo(void)
{
  return 0;
}


// Function: CCanJiMaiFl::~CCanJiMaiFl @ 0x1d71e8
unsigned int * CCanJiMaiFl::~CCanJiMaiFl(unsigned int *a0)
{
  *a0 = 0x250970;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanJiMaiFl::~CCanJiMaiFl @ 0x1d7204
unsigned int CCanJiMaiFl::~CCanJiMaiFl(unsigned int a0)
{
  _ZN11CCanJiMaiFlD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanJiMaiFl::DealKey @ 0x1d72dc
void CCanJiMaiFl::DealKey(void *a0,unsigned int a1,int4 a2) // return-dupe x2
{
  unsigned int v1; // r1
  
  if (a2 != 1) {
    _ZN4CCan10DealVolKeyEiiii(a0,0x13,0x14,a1,a2 == 2,a1);
    return;
  }
  switch(a1) {
    case 0x10:
      v1 = 0x10005;
      break;
    case 0x11:
      _ZN4CCan9GetBtInfoEv();
      if (((uint1 *)a0)[0xbd0] <= 1) {
        v1 = 0x10000;
        break;
      }
      v1 = 0x10003; // return-dupe
      _ZN4CCan15HandleKeyDirectEi(a0,v1); // tail-call
      return;
    case 0x22:
      v1 = 0x10003;
      break;
    default:
      return;
    case 0x13:
      v1 = 0x10001;
      break;
    case 0x14:
      v1 = 0x10002;
      break;
    case 0x15:
      v1 = 0x10043;
      break;
    case 0x16:
      v1 = 0x10044;
      break;
    case 0x17:
      v1 = 0x10047;
      break;
    case 0x18:
      v1 = 0x10029;
      break;
    case 0x1e:
      v1 = 0x10039;
      break;
    case 0x21:
      if (_ZNK4CCan13GetCanSubTypeEv(a0) == 3) {
        _ZN4CCan7GotoWinEi(a0,0xe7); // tail-call
        return;
      }
      v1 = 0x10054;
    
  }
  _ZN4CCan15HandleKeyDirectEi(a0,v1);
  return;
}


// Function: CCanJiMaiFl::DealBaseInfo @ 0x1d73a0
void CCanJiMaiFl::DealBaseInfo(void *a0,uint1 *a1)
{
  uint4 v1; // r2
  
  ((char *)a0)[0x438] = 1;
  ((char *)a0)[0x439] = 1;
  ((uint1 *)a0)[0x43b] = *a1 >> 7;
  ((uint1 *)a0)[0x43a] = (uint1)(((uint4)*a1 << 0x19) >> 0x1f);
  ((uint1 *)a0)[0x43d] = (uint1)(((uint4)*a1 << 0x1a) >> 0x1f);
  ((uint1 *)a0)[0x43c] = (uint1)(((uint4)*a1 << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0x43e] = (uint1)(((uint4)*a1 << 0x1c) >> 0x1f);
  v1 = *a1 & 0xf8;
  if ((((uint1 *)a0)[0x101c] != v1) && ((int4)((uint4)*a1 << 0x1f) <= -1)) {
    ((char *)a0)[0x101c] = (char)v1;
    _ZN4CCan7GotoWinEi(a0,0x80); // tail-call
    return;
  }
  return;
}


// Function: CCanJiMaiFl::dealAC @ 0x1d7400
void CCanJiMaiFl::dealAC(void *a0,uint1 *a1)
{
  uint4 v1; // r2
  void *v2; // r6
  uint1 *v3;
  
  memset((void *)((int4)a0 + 0x184),0,0x158);
  ((unsigned int *)a0)[0x61] = 1;
  v2 = &((char *)a0)[0x1022];
  if (_ZNK4CCan13GetCanSubTypeEv(a0) != 3) {
    ((uint4 *)a0)[99] = a1[1] & 1;
    ((uint4 *)a0)[0x88] = (uint4)(a1[1] >> 7);
    ((unsigned int *)a0)[0x6f] = 0;
    ((unsigned int *)a0)[0x73] = 0;
    ((unsigned int *)a0)[0x74] = 0;
    if ((a1[2] & 0xf) != 1) { // branch-flip
      if ((a1[2] & 0xf) == 2)
        ((unsigned int *)a0)[0x73] = 1;
    }
    else {
      ((unsigned int *)a0)[0x6f] = 1;
    }
    v3 = &a1[1];
    ((uint4 *)a0)[0x75] = (uint4)(a1[2] >> 4);
    if (_ZNK4CCan13GetCanSubTypeEv(a0) != 1) { // branch-flip
      if (!memcmp(v2,v3,2))
        return;
    }
    else {
      if (!memcmp(v2,v3,2))
        return;
      if (0 <= (int4)((uint4)a1[5] << 0x1f))
        return;
    }
    v1 = 2;
    memcpy(v2,v3,v1); // return-dupe
    _ZN4CCan8HandleACEv(a0); // tail-call
    return;
  }
  ((uint4 *)a0)[99] = (*a1 & 0xf) >> 3;
  ((int4 *)a0)[100] = ((int4)((uint4)*a1 << 0x1e) >> 0x1f) + 1;
  ((uint4 *)a0)[0x88] = (a1[1] & 0x7f) >> 6;
  ((uint4 *)a0)[0x75] = (uint4)(a1[2] >> 4);
  ((unsigned int *)a0)[0x73] = 0;
  ((unsigned int *)a0)[0x6f] = 0;
  ((unsigned int *)a0)[0x74] = 0;
  switch(a1[2] & 0xf) {
    case 0:
      ((unsigned int *)a0)[0x73] = 1;
      break;
    case 1:
    case 6:
      ((unsigned int *)a0)[0x73] = 1;
      goto label_1d74a2;
    case 2:
      goto label_1d74a2;
    case 3:
      ((unsigned int *)a0)[0x6f] = 1;
label_1d74a2:
      ((unsigned int *)a0)[0x74] = 1;
      break;
    case 4:
      goto label_1d7496;
    case 5:
      ((unsigned int *)a0)[0x73] = 1;
label_1d7496:
      ((unsigned int *)a0)[0x6f] = 1;
    
  }
  if (!memcmp(v2,a1,3))
    return;
  v1 = 3;
  v3 = a1;
  memcpy(v2,v3,v1);
  _ZN4CCan8HandleACEv(a0);
  return;
}


// Function: CCanJiMaiFl::DealTpmsInfo @ 0x1d753c
void CCanJiMaiFl::DealTpmsInfo(void *a0,uint1 *a1)
{
  uint1 *v1;
  uint1 *v2;
  int4 v3;
  int4 v4; // r3
  
  ((unsigned int *)a0)[0x3c6] = 1;
  ((unsigned int *)a0)[0x3c7] = 1;
  ((uint4 *)a0)[0x3c8] = *a1 & 0xf;
  ((uint4 *)a0)[0x3c9] = (uint4)(*a1 >> 4);
  ((uint4 *)a0)[0x3ca] = a1[1] & 0xf;
  ((uint4 *)a0)[0x3cb] = (uint4)(a1[1] >> 4);
  ((uint4 *)a0)[0x3cc] = (uint4)a1[2];
  ((uint4 *)a0)[0x3cd] = (uint4)a1[3];
  ((uint4 *)a0)[0x3ce] = (uint4)a1[4];
  ((uint4 *)a0)[0x3cf] = (uint4)a1[5];
  v3 = 0;
  do {
    v1 = &a1[7];
    v4 = v3 + 4;
    v2 = &a1[6];
    a1 = &a1[2];
    *(uint4 *)((int4)a0 + v3 + 0xf40) = (uint4)*v2 + (uint4)*v1 * 0x100;
    v3 = v4;
  } while (v4 != 0x10);
  return;
}


// Function: CCanJiMaiFl::DealCarInfo @ 0x1d759e
void CCanJiMaiFl::DealCarInfo(void *a0,void *a1)
{
  ((unsigned int *)a0)[5] = 1;
  ((unsigned int *)a0)[6] = 1;
  ((uint4 *)a0)[0x20] = ((uint1 *)a1)[1] & 0xf;
  ((int4 *)a0)[0x16] = (uint4)((uint1 *)a1)[2] + ((uint4)((uint1 *)a1)[3] + (uint4)((uint1 *)a1)[4] * 0x100) * 0x100;
  return;
}


// Function: CCanJiMaiFl::DealBmsInfo @ 0x1d75c2
void CCanJiMaiFl::DealBmsInfo(void *a0,uint1 *a1,unsigned int a2,unsigned int a3)
{
  uint1 v1;
  
  ((unsigned int *)a0)[0x3d4] = 1;
  ((unsigned int *)a0)[0x3d5] = 1;
  ((int4 *)a0)[0x3d6] = (uint4)*a1 + (uint4)a1[1] * 0x100;
  ((int4 *)a0)[0x3d7] = (uint4)a1[2] + (uint4)a1[3] * 0x100;
  ((uint4 *)a0)[0x3d8] = (uint4)a1[4];
  v1 = a1[5];
  ((uint4 *)a0)[0x3d9] = (uint4)v1;
  ((uint4 *)a0)[0x3da] = (uint4)a1[6];
  ((uint4 *)a0)[0x3db] = (uint4)a1[8];
  if (0x65 <= v1) { // branch-flip
    if (!((char *)a0)[0x101d]) {
      ((char *)a0)[0x101d] = 1;
      _ZN4CCan7GotoWinEi(a0,0xdb,1,(int4)a0 + 0x1000,a3);
    }
  }
  else {
    ((char *)a0)[0x101d] = 0;
  }
  if (0x14 <= ((int4 *)a0)[0x3d8]) // branch-flip
    ((char *)a0)[0x101e] = 0;
  else if (!((char *)a0)[0x101e]) {
    ((char *)a0)[0x101e] = 1;
    _ZN4CCan7GotoWinEi(a0,0xe2,1,(int4)a0 + 0x1000,a3);
  }
  ((unsigned int *)a0)[5] = 1;
  ((unsigned int *)a0)[6] = 1;
  ((unsigned int *)a0)[0x2a] = ((unsigned int *)a0)[0x3d8];
  ((uint4 *)a0)[0x4e] = (uint4)a1[7];
  ((uint4 *)a0)[0x3dc] = (uint4)a1[7];
  return;
}


// Function: CCanJiMaiFl::DealAbsInfo @ 0x1d765a
void CCanJiMaiFl::DealAbsInfo(void *a0,uint1 *a1,unsigned int a2,unsigned int a3) // return-dupe
{
  int4 v1; // r0
  char *v2; // r3
  
  ((unsigned int *)a0)[5] = 1;
  ((unsigned int *)a0)[6] = 1;
  if (0 <= (int4)((uint4)a1[1] << 0x18)) // branch-flip
    v1 = 0;
  else {
    v1 = (uint4)*a1 + (a1[1] & 0x7f) * 0x100;
  }
  ((int4 *)a0)[10] = v1;
  ((char *)a0)[0x101f] = 0;
  ((char *)a0)[0x1020] = 0;
  ((unsigned int *)a0)[0x3dd] = 1;
  ((unsigned int *)a0)[0x3de] = 1;
  v1 = -((int4)((uint4)a1[2] << 0x1e) >> 0x1f);
  ((int4 *)a0)[0x3df] = v1;
  ((uint4 *)a0)[0x3e0] = a1[2] & 1;
  ((uint4 *)a0)[0x3e1] = (a1[2] & 0xf) >> 2;
  if (v1) {
    ((char *)a0)[0x101f] = 1;
    _ZN4CCan7GotoWinEi(a0,0xe3);
  }
  v2 = &((char *)a0)[0x1020];
  if (((int4 *)a0)[0x3e0]) {
    if (*v2)
      return;
    *v2 = '\x01';
    _ZN4CCan7GotoWinEi(a0,0xe4,1,a3); // tail-call
    return;
  }
  *v2 = '\0';
  return;
}


// Function: CCanJiMaiFl::DealMotorInfo @ 0x1d76da
void CCanJiMaiFl::DealMotorInfo(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x3e2] = 1;
  ((unsigned int *)a0)[0x3e3] = 1;
  ((uint4 *)a0)[0x3e4] = (uint4)*a1;
  ((uint4 *)a0)[0x3e5] = (uint4)a1[1];
  ((int4 *)a0)[0x3e6] = (uint4)a1[2] + (uint4)a1[3] * 0x100;
  ((uint4 *)a0)[999] = (uint4)a1[4];
  ((int4 *)a0)[1000] = (uint4)a1[5] + (uint4)a1[6] * 0x100;
  ((int4 *)a0)[0x3e9] = (uint4)a1[7] + (uint4)a1[8] * 0x100;
  return;
}


// Function: CCanJiMaiFl::DealSetInfo @ 0x1d771c
void CCanJiMaiFl::DealSetInfo(void *a0,uint1 *a1)
{
  uint1 v1;
  uint4 v2; // r3
  
  ((unsigned int *)a0)[0x3ea] = 1;
  ((unsigned int *)a0)[0x3eb] = 1;
  ((uint4 *)a0)[0x3ec] = *a1 & 1;
  ((uint4 *)a0)[0x3ed] = a1[1] & 1;
  v1 = a1[3];
  v2 = v1 & 1;
  ((uint4 *)a0)[0x3ee] = v2;
  if ((((uint1 *)a0)[0x1021] != v2) && (((char *)a0)[0x1021] = (char)v2, v1 & 1)) {
    _ZN4CCan7GotoWinEi(a0,0xe6); // tail-call
    return;
  }
  return;
}


// Function: CCanJiMaiFl::DealVolSpeedInfo @ 0x1d775e
void CCanJiMaiFl::DealVolSpeedInfo(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[0x3fe] = 1;
  ((unsigned int *)a0)[0x3ff] = 1;
  ((uint4 *)a0)[0x400] = (uint4)*a1;
  return;
}


// Function: CCanJiMaiFl::DealEPS @ 0x1d7772
void CCanJiMaiFl::DealEPS(void *a0,void *a1) // return-dupe
{
  int2 v1; // r0
  unsigned short v2; // r3
  
  ((char *)a0)[0x441] = 1;
  ((unsigned int *)a0)[0x112] = _Z12GetTickCountv(a0,a1);
  memcpy((void *)((int4)a0 + 0x442),a1,2);
  if (0x2e5 <= ((int2 *)a0)[0x221]) // branch-flip
    v2 = 0x2e4;
  else {
    if (-0x2e4 <= ((int2 *)a0)[0x221]) goto label_1d77b2;
    v2 = 0xfd1c;
  }
  ((unsigned short *)a0)[0x221] = v2;
label_1d77b2:
  v1 = __aeabi_idiv(((int2 *)a0)[0x221] * 0x438,0x2e4);
  ((int2 *)a0)[0x221] = v1;
  if (v1 == ((int2 *)a0)[0x222])
    return;
  ((int2 *)a0)[0x222] = v1;
  ((char *)a0)[0x440] = 1;
  return;
}


// Function: CCanJiMaiFl::DealVer @ 0x1d77e0
void CCanJiMaiFl::DealVer(void *a0,int4 a1)
{
  int4 v1; // r2
  int4 v2; // r3
  
  memset((void *)((int4)a0 + 0x34c),0,0x50);
  if (0x32 <= ((int4 *)a0)[0x3bf])
    ((unsigned int *)a0)[0x3bf] = 0x31;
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


// Function: CCanJiMaiFl::DealFactoryVer @ 0x1d782e
void CCanJiMaiFl::DealFactoryVer(void *a0,int4 a1)
{
  int4 v1; // r2
  int4 v2; // r3
  
  memset((void *)((int4)a0 + 0xfbc),0,0x3c);
  if (0x32 <= ((int4 *)a0)[0x3bf])
    ((unsigned int *)a0)[0x3bf] = 0x31;
  v1 = ((int4 *)a0)[0x3bf];
  ((unsigned int *)a0)[0x2c8] = 0;
  while (v2 = ((int4 *)a0)[0x2c8], v2 < v1) {
    ((char *)a0)[v2 + 0xfc4] = *(char *)(a1 + v2);
    ((int4 *)a0)[0x2c8] = v2 + 1;
  }
  ((unsigned int *)a0)[0x3ef] = 1;
  ((unsigned int *)a0)[0x3f0] = 1;
  return;
}


// Function: CCanJiMaiFl::DealTimeInfo @ 0x1d787e
void CCanJiMaiFl::DealTimeInfo(unsigned int a0,uint1 *a1) // return-dupe x3
{
  uint2 v1; // r0
  uint2 v10; // stack - 0x1c
  uint4 v2; // r1
  uint4 v3; // r2
  int4 v4; // r2
  uint2 v5; // stack - 0x28
  uint2 v6; // stack - 0x26
  uint2 v7; // stack - 0x22
  uint2 v8; // stack - 0x20
  uint2 v9; // stack - 0x1e
  
  if (_ZNK4CCan13GetCanSubTypeEv(a0) != 1)
    return;
  _Z12GetLocalTimeP11_SYSTEMTIME(&v5);
  v3 = (uint4)v8 * 0xe10 + (uint4)v9 * 0x3c + (uint4)v10;
  v2 = (uint4)a1[4] * 0xe10 + (uint4)a1[5] * 0x3c + (uint4)a1[6];
  if (v3 <= v2) // branch-flip
    v4 = v2 - v3;
  else {
    v4 = v3 - v2;
  }
  v1 = (uint2)*a1 + (uint2)a1[1] * 0x100;
  if (v1 <= 0x7e4)
    return;
  if (((v5 == v1) && (v6 == a1[2])) && (v4 <= 10 && v7 == a1[3]))
    return;
  _Z16Can_SoToArmClockiiiiii(v1,a1[2],a1[3],(uint4)a1[4],(uint4)a1[5],(uint4)a1[6]);
  return;
}


// Function: CCanJiMaiFl::DealCarSta @ 0x1d7910
void CCanJiMaiFl::DealCarSta(void *a0,uint1 *a1,unsigned int a2,unsigned int a3)
{
  uint4 v1; // r2
  
  v1 = *a1 & 3;
  if ((dat_25c074 != v1) && (dat_25c074 = v1, v1 == 1))
    _ZN4CCan7GotoWinEi(a0,0xe5,1,0x25c074,a3);
  ((unsigned int *)a0)[5] = 1;
  ((unsigned int *)a0)[6] = 1;
  ((int4 *)a0)[0x15] = (uint4)a1[2] + (uint4)a1[1] * 0x100;
  ((unsigned int *)a0)[0x401] = 1;
  ((unsigned int *)a0)[0x402] = 1;
  ((uint4 *)a0)[0x403] = (*a1 & 7) >> 2;
  ((uint4 *)a0)[0x404] = (*a1 & 0xf) >> 3;
  ((uint4 *)a0)[0x405] = (*a1 & 0x3f) >> 4;
  ((uint4 *)a0)[0x406] = (uint4)(*a1 >> 6);
  return;
}


// Function: CCanJiMaiFl::HandleCanCmd @ 0x1d7970
unsigned int CCanJiMaiFl::HandleCanCmd(void *a0,void *a1,unsigned int a2,unsigned int a3)
{
  uint1 v1;
  int4 v2; // r1
  
  v2 = (int4)a1 + 3;
  ((uint4 *)a0)[0x3bf] = (uint4)((uint1 *)a1)[2];
  v1 = ((uint1 *)a1)[1];
  if (v1 != 0x32) { // branch-flip
    if (0x33 <= v1) { // branch-flip
      if (v1 != 0x36) { // branch-flip
        if (0x37 <= v1) { // branch-flip
          if (v1 != 0x7e) { // branch-flip
            if (v1 != 0x7f) { // branch-flip
              if (v1 == 0x37)
                _ZN11CCanJiMaiFl10DealCarStaEPh(a0,v2,0x37);
            }
            else {
              _ZN11CCanJiMaiFl7DealVerEPh(a0,v2,0x7f);
            }
          }
          else {
            _ZN11CCanJiMaiFl14DealFactoryVerEPh(a0,v2,0x7e);
          }
        }
        else if (v1 != 0x34) { // branch-flip
          if (0x35 <= v1) // branch-flip
            _ZN11CCanJiMaiFl11DealAbsInfoEPh(a0,v2,v1);
          else {
            _ZN11CCanJiMaiFl12DealTimeInfoEPh();
          }
        }
        else {
          _ZN11CCanJiMaiFl11DealBmsInfoEPh(a0,v2,0x34);
        }
      }
      else {
        _ZN11CCanJiMaiFl13DealMotorInfoEPh(a0,v2);
      }
    }
    else if (v1 != 0x1a) { // branch-flip
      if (0x1b <= v1) { // branch-flip
        if (v1 != 0x29) { // branch-flip
          if (v1 != 0x30) { // branch-flip
            if (v1 == 0x28)
              _ZN11CCanJiMaiFl12DealBaseInfoEPh(a0,v2);
          }
          else {
            _ZN11CCanJiMaiFl7DealEPSEPh();
          }
        }
        else {
          _ZN11CCanJiMaiFl12DealTpmsInfoEPh(a0,v2);
        }
      }
      else if (v1 != 0x16) { // branch-flip
        if (v1 != 0x19) { // branch-flip
          if (v1 == 0x12)
            _ZN11CCanJiMaiFl7DealKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4]);
        }
        else {
          _ZN11CCanJiMaiFl6dealACEPh(a0,v2,0x19);
        }
      }
      else {
        _ZN11CCanJiMaiFl11DealSetInfoEPh(a0,v2);
      }
    }
    else {
      _ZN11CCanJiMaiFl16DealVolSpeedInfoEPh(a0,v2);
    }
  }
  else {
    _ZN11CCanJiMaiFl11DealCarInfoEPh(a0,v2,a1,0x32,a3);
  }
  return 0;
}


// Function: CCanJiMaiFl::Start @ 0x1d7a52
unsigned int CCanJiMaiFl::Start(int4 *a0)
{
  (**(code **)(*a0 + 0x18))();
  _ZN11CCanJiMaiFl5QueryEh(a0,0x7f);
  _Z5Sleepi(10);
  _ZN11CCanJiMaiFl5QueryEh(a0,0x33);
  _Z5Sleepi(10);
  _ZN11CCanJiMaiFl5QueryEh(a0,0x37);
  return 0;
}

