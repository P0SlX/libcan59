// Pseudocode Kuna, not original or build-validated source. See ../../RAPPORT.md.

// Function: CCanOpelOldXp::CCanOpelOldXp @ 0x1e847c
unsigned int * CCanOpelOldXp::CCanOpelOldXp(unsigned int *a0)
{
  _ZN4CCanC2Ev();
  *a0 = 0x251690;
  _ZN4CCan10SetCanTypeEj(a0,0x188);
  *(char *)&a0[0x3c6] = 0;
  a0[0x3c7] = 0;
  return a0;
}


// Function: CCanOpelOldXp::KeyCtl @ 0x1e88da
void CCanOpelOldXp::KeyCtl(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x84,a1,a2,a3);
  return;
}


// Function: CCanOpelOldXp::~CCanOpelOldXp @ 0x1e844c
unsigned int * CCanOpelOldXp::~CCanOpelOldXp(unsigned int *a0)
{
  *a0 = 0x251690;
  _ZN4CCanD2Ev(a0);
  return a0;
}


// Function: CCanOpelOldXp::~CCanOpelOldXp @ 0x1e8468
unsigned int CCanOpelOldXp::~CCanOpelOldXp(unsigned int a0)
{
  _ZN13CCanOpelOldXpD2Ev(a0);
  operator delete(a0);
  return a0;
}


// Function: CCanOpelOldXp::DealSWKey @ 0x1e84ac
void CCanOpelOldXp::DealSWKey(unsigned int a0,unsigned int a1,int4 a2) // return-dupe
{
  unsigned int v1; // r1
  
  if (a2 != 1) {
    _ZN4CCan10DealVolKeyEiiii(a0,1,2,a1,a2 == 2,a1,a2);
    return;
  }
  switch(a1) {
    case 1:
      v1 = 0x10001;
      break;
    case 2:
      v1 = 0x10002;
      break;
    case 3:
      v1 = 0x10043;
      break;
    case 4:
      v1 = 0x10044;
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
    default:
      return;
    
  }
  _ZN4CCan15HandleKeyDirectEi(a0,v1); // tail-call
  return;
}


// Function: CCanOpelOldXp::DealSpeedInfo @ 0x1e851c
void CCanOpelOldXp::DealSpeedInfo(void *a0,uint1 *a1)
{
  ((unsigned int *)a0)[5] = 1;
  ((unsigned int *)a0)[6] = 1;
  ((int4 *)a0)[10] = (uint4)*a1 + (uint4)a1[1] * 0x100;
  ((int4 *)a0)[0xb] = (uint4)a1[2] + (uint4)a1[3] * 0x100;
  return;
}


// Function: CCanOpelOldXp::DealBaseInfo @ 0x1e8538
void CCanOpelOldXp::DealBaseInfo(void *a0,void *a1)
{
  uint1 v1; // r3
  
  ((char *)a0)[0x438] = 1;
  ((char *)a0)[0x439] = 1;
  ((uint1 *)a0)[0x43b] = (uint1)(((uint4)((uint1 *)a1)[1] << 0x1e) >> 0x1f);
  ((uint1 *)a0)[0x43a] = (uint1)(((uint4)((uint1 *)a1)[1] << 0x1f) >> 0x1f);
  ((uint1 *)a0)[0x43d] = (uint1)(((uint4)((uint1 *)a1)[1] << 0x1c) >> 0x1f);
  ((uint1 *)a0)[0x43c] = (uint1)(((uint4)((uint1 *)a1)[1] << 0x1d) >> 0x1f);
  ((uint1 *)a0)[0x43e] = (uint1)(((uint4)((uint1 *)a1)[1] << 0x1b) >> 0x1f);
  ((uint1 *)a0)[0x43f] = (uint1)(((uint4)((uint1 *)a1)[1] << 0x1a) >> 0x1f);
  v1 = ((uint1 *)a1)[1] & 0x3f;
  if (((uint1 *)a0)[0xf18] != v1) {
    ((uint1 *)a0)[0xf18] = v1;
    _ZN4CCan7GotoWinEi(a0,0x80); // tail-call
    return;
  }
  return;
}


// Function: CCanOpelOldXp::SendHostInfo @ 0x1e8598
void CCanOpelOldXp::SendHostInfo(int4 *a0,unsigned int a1)
{
  int4 *v1;
  int4 v10; // stack - 0x94
  char v11 [64];
  unsigned long long v12;
  int4 v13; // stack - 0x90
  int4 v14; // stack - 0x2c
  unsigned int v2; // r0
  unsigned int v3; // r1
  char *v4; // r1
  int4 v5; // r0
  int4 v6; // r7
  uint4 v7; // r8
  char v8 [32];
  int4 v9 [2]; // stack - 0x9c
  
  v1 = dat_252818;
  v14 = *dat_252818;
  v12 = _Z12GetTickCountv(a0,a1);
  if ((uint4)v12 < a0[0x3c7] + 300U) goto label_1e87c4;
  a0[0x3c7] = _Z12GetTickCountv((uint4)v12,(int4)((uint8)v12 >> 0x20));
  memset(&a0[0x3c8],0,0x10);
  memset(v8,0,0x20);
  *(char *)&a0[0x3c8] = 0x11;
  v12 = _Z13Can_IsVolShowv();
  v2 = (unsigned int)((uint8)v12 >> 0x20);
  v5 = (int4)v12;
  if (v5) { // branch-flip
    v12 = _Z13Gan_IsVolMutev(v2);
    if ((int4)v12) // branch-flip
      strcpy(&((char *)a0)[0xf21],"MUTE");
    else {
      sprintf(&((char *)a0)[0xf21],"VOL %d",_Z10Can_GetVolv((int4)((uint8)v12 >> 0x20)));
    }
    v5 = 0;
    do {
      v8[v5 * 2] = ((char *)a0)[v5 + 0xf20];
      v5 += 1;
    } while (v5 != 0x10);
  }
  else {
    v9[0] = v5;
    v9[1] = v5;
    v10 = v5;
    v13 = v5;
    v5 = _Z13Can_GetUIModev(v2);
    switch(v5) {
      case 1:
        v9[0] = 0;
        v9[1] = 0;
        v10 = 0;
        v13 = 0;
        _ZN4CCan12GetRadioInfoEv(a0);
        _Z22Can_GetRadioCurFreqStrPc(v9);
        for (v6 = 0; v6 < (int4)strlen((char *)v9); v6 = v6 + 1) {
          ((char *)&v10)[v6] = ((char *)v9)[v6];
        }
        v7 = *(uint1 *)&a0[0x32a];
        if (4 <= v7) // branch-flip
          sprintf(&((char *)a0)[0xf21],"%s%d",*(unsigned int *)(v7 * 4 + 0x24857c),a0[0x32b]);
        else {
          v6 = a0[0x32b];
          v2 = __aeabi_idiv(v6,100);
          __aeabi_uidivmod(v6,100);
          sprintf(&((char *)a0)[0xf21],"%s%d.%d",*(unsigned int *)(v7 * 4 + 0x24857c),v2,v3);
        }
        goto label_1e8762;
      case 2:
        v4 = "DISC";
        break;
      case 3:
        v4 = "USB";
        break;
      case 4:
        v4 = "SD";
        break;
      case 5:
        v4 = "A2DP";
        break;
      case 6:
        v4 = "TV";
        break;
      case 7:
        v4 = "AUX";
        break;
      case 8:
        v4 = "AV-IN";
        break;
      case 9:
        v4 = "IPOD";
        break;
      case 10:
        v4 = "TV";
        break;
      case 0xb:
        v4 = "DVR";
        break;
      default:
        v4 = "Other Mode";
      
    }
    strcpy(&((char *)a0)[0xf21],v4);
label_1e8762:
    if ((((uint4)(v5 - 2U) <= 2) && (_Z16Can_GetMediaInfoR13Can_MediaInfo(&a0[0x1ee]), a0[0x1ef])) && (a0[0x1f1])) {
      memset(v11,0,0x40);
      sprintf(v11," %02d:%02d",(uint4)((uint1 *)a0)[0x7c9],(uint4)((uint1 *)a0)[0x7ca]);
      strcat(&((char *)a0)[0xf21],v11);
    }
    v5 = 0;
    do {
      v8[v5 * 2] = ((char *)a0)[v5 + 0xf20];
      v5 += 1;
    } while (v5 != 0x10);
  }
  (**(code **)(*a0 + 0x2c))(a0,0xcb,v8,0x17);
label_1e87c4:
  if (v14 == *v1)
    return;
  __stack_chk_fail(); // no-return
}


// Function: CCanOpelOldXp::SendSourceInfo @ 0x1e8824
unsigned int CCanOpelOldXp::SendSourceInfo(unsigned int a0)
{
  _ZN13CCanOpelOldXp12SendHostInfoEv(a0);
  return 0;
}


// Function: CCanOpelOldXp::DealVer @ 0x1e882e
void CCanOpelOldXp::DealVer(void *a0,char *a1)
{
  int4 v1; // r3
  int4 v2; // r3
  
  memset((void *)((int4)a0 + 0x34c),0,0x50);
  v1 = 0;
  while( true ) {
    ((int4 *)a0)[0x2c8] = v1;
    v2 = ((int4 *)a0)[0x2c8];
    if (0x10 <= v2) break;
    v1 = v2 + 1;
    ((char *)a0)[v2 + 0x354] = a1[v2];
  }
  ((unsigned int *)a0)[0xd3] = 1;
  ((unsigned int *)a0)[0xd4] = 1;
  return;
}


// Function: CCanOpelOldXp::HandleCanCmd @ 0x1e8866
unsigned int CCanOpelOldXp::HandleCanCmd(unsigned int a0,void *a1,unsigned int a2,unsigned int a3) // return-dupe x5
{
  uint1 v1;
  int4 v2; // r1
  
  v1 = ((uint1 *)a1)[1];
  v2 = (int4)a1 + 3;
  if (v1 == 0x20) {
    _ZN13CCanOpelOldXp9DealSWKeyEhh(a0,(uint1)((char *)a1)[3],(uint1)((char *)a1)[4],a1,a3);
    return 0;
  }
  if (v1 <= 0x20) {
    if (v1 != 0x16)
      return 0;
    _ZN13CCanOpelOldXp13DealSpeedInfoEPh(a0,v2);
    return 0;
  }
  if (v1 == 0x24) {
    _ZN13CCanOpelOldXp12DealBaseInfoEPh(a0,v2);
    return 0;
  }
  if (v1 != 0x30)
    return 0;
  _ZN13CCanOpelOldXp7DealVerEPh(a0,v2,a1);
  return 0;
}


// Function: CCanOpelOldXp::PowSta @ 0x1e88a2
void CCanOpelOldXp::PowSta(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x30))(a0,0x85,a1,*(code **)(*a0 + 0x30),a3);
  return;
}


// Function: CCanOpelOldXp::Stop @ 0x1e88b0
unsigned int CCanOpelOldXp::Stop(unsigned int a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  _ZN13CCanOpelOldXp6PowStaEh(a0,0,a2,a3,a3);
  return 0;
}


// Function: CCanOpelOldXp::Start @ 0x1e88bc
unsigned int CCanOpelOldXp::Start(int4 *a0)
{
  (**(code **)(*a0 + 0x18))();
  _ZN13CCanOpelOldXp6PowStaEh(a0,1);
  _ZN13CCanOpelOldXp6PowStaEh(a0,1);
  return 0;
}


// Function: CCanOpelOldXp::Query @ 0x1e88ec
void CCanOpelOldXp::Query(int4 *a0,unsigned int a1,unsigned int a2,unsigned int a3)
{
  (**(code **)(*a0 + 0x34))(a0,0x90,a1,a2,a3);
  return;
}

